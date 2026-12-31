#include "game.hpp"
// light 10470
Value f77(Value cast2_8047, Value most_8048) { 
double k_8049 = Jmin(1.0, (num(most_8048) / num(get(cast2_8047, NM(59), SITE(604))))); double x_8050 = (num(get(cast2_8047, NM(7), SITE(605))) * k_8049); double z_8051 = (num(get(cast2_8047, NM(138), SITE(606))) * k_8049); double l_8052 = ({ const double t763 = Jhypot(x_8050, z_8051); truthy(t763) ? t763 : 1.0; });
return made(SHAPE(16), {Value(x_8050), Value(z_8051), Value(l_8052), Value(((-z_8051) / l_8052)), Value((x_8050 / l_8052)), Value(((Jround((std::atan2(x_8050, z_8051) * 20.0)) * 1000.0) + Jround((l_8052 * 4.0))))});
}
// function 10739
Value w101(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8142 = c.fn->held_()[0]; const Value sh3_8137 = c.fn->held_()[1]; const Value out10_8140 = c.fn->held_()[2]; const double s2_8138 = num(c.fn->held_()[3]);  Value l_8253 = c[0]; Value n3_8254 = c[1]; 
const Value t1049 = listOf(({ const Value t1048[] = {listed({l_8253})}; call(G.box_438, undefined, t1048, uint32_t(1)); })); Value a2_8255 = element(t1049, 0.0); Value b_8256 = element(t1049, 1.0); Value d_8257 = element(t1049, 2.0); Value e_8258 = element(t1049, 3.0); double k_8259 = Jmax(6.0, Jround(((num(b_8256) - num(a2_8255)) / 0.05))); Value T5_8260 = Value(array()); Value U2_8261 = Value(array());
{ double i_8263 = 0.0;
for (; (i_8263 <= k_8259); (i_8263 = (i_8263 + 1.0))) {
{
Value x_8264 = ({ const Value t1051[] = {a2_8255, b_8256, Value((0.03 + ((0.94 * i_8263) / k_8259)))}; call(G.mix3_256, undefined, t1051, uint32_t(3)); }); Value g_8265 = ({ const Value t1052[] = {listed({l_8253}), x_8264, Value(0.0)}; call(G.span2_439, undefined, t1052, uint32_t(3)); });
if (truthy(({ const Value t1054 = g_8265; !truthy(t1054) ? t1054 : Value(({ Value t1053 = element(g_8265, 1.0); less(t1053, add(low9_8142, Value(0.12)), 1); })); }))) {
{
double v_8266 = ({ Value t1056 = element(g_8265, 0.0); double t1057 = ({ Value t1055 = element(g_8265, 1.0); (num(t1055) - ((num(e_8258) - num(d_8257)) * 0.9)); }); Jmax(Jmax(num(t1056), t1057), num((truthy(get(sh3_8137, NM(228), SITE(751))) ? Value(0.0) : add(low9_8142, Value(0.1))))); });
(void)({ const Value t1058 = T5_8260; ({ const Value t1059[] = {listed({x_8264, element(g_8265, 1.0), Value((num(element(g_8265, 1.0)) - v_8266))})}; invoke(t1058, NM(2), SITE(752), t1059, uint32_t(1)); }); });
(void)({ const Value t1060 = U2_8261; ({ const Value t1061[] = {listed({x_8264, Value(v_8266)})}; invoke(t1060, NM(2), SITE(753), t1061, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T5_8260, SITE(754)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8262 = ({ const Value t1062 = U2_8261; ({ const Value t1063[] = {Value(function(w102, "", 2, {}, 2))}; invoke(t1062, NM(16), SITE(755), t1063, uint32_t(1)); }); });
{ Value i_8269 = lengthOf(U2_8261, SITE(756));
for (; truthy(({ const double t1065 = num(i_8269); i_8269 = Value((t1065 - 1.0)); t1065; })); ) {
(void)({ const Value t1066 = dark5_8262; ({ const Value t1067[] = {listed({element(element(U2_8261, i_8269), 0.0), ({ Value t1071 = element(element(U2_8261, i_8269), 1.0); add(t1071, Value(({ double t1070 = ({ Value t1068 = element(element(T5_8260, i_8269), 2.0); (num(t1068) * (truthy(double(i32(num(i_8269)) & i32(1.0))) ? 0.46 : 0.28)); }); (t1070 * (0.8 + (0.4 * num(f94(({ double t1069 = (num(n3_8254) * 40.0); add(Value(t1069), i_8269); }), 4.0, s2_8138))))); }))); })})}; invoke(t1066, NM(2), SITE(757), t1067, uint32_t(1)); }); });
} }
(void)({ const Value t1072 = get(out10_8140, NM(223), SITE(758)); ({ const Value t1073[] = {dark5_8262}; invoke(t1072, NM(2), SITE(759), t1073, uint32_t(1)); }); });
for (Walk t1074(listed({Value(0.0), Value(1.0)})); t1074.next();) { Value o_8270 = t1074.now();
{
double from3_8271 = (truthy(o_8270) ? std::floor((num(lengthOf(T5_8260, SITE(760))) * 0.3)) : 0.0); Value to_8272 = (truthy(o_8270) ? lengthOf(T5_8260, SITE(761)) : Value(std::ceil((num(lengthOf(T5_8260, SITE(762))) * 0.7)))); Value q2_8273 = ({ const Value t1075 = T5_8260; ({ const Value t1076[] = {Value(from3_8271), to_8272}; invoke(t1075, NM(231), SITE(763), t1076, uint32_t(2)); }); }); Value l2_8274 = ({ const Value t1077 = q2_8273; ({ const Value t1078[] = {Value(function(w103, "", 1, {}, 2))}; invoke(t1077, NM(16), SITE(764), t1078, uint32_t(1)); }); });
{ Value i_8276 = lengthOf(q2_8273, SITE(765));
for (; truthy(({ const double t1080 = num(i_8276); i_8276 = Value((t1080 - 1.0)); t1080; })); ) {
(void)({ const Value t1081 = l2_8274; ({ const Value t1082[] = {listed({element(element(q2_8273, i_8276), 0.0), Value(({ Value t1086 = element(element(q2_8273, i_8276), 1.0); (num(t1086) - ({ Value t1085 = element(element(q2_8273, i_8276), 2.0); (num(t1085) * (truthy(({ const Value t1084 = i_8276; !truthy(t1084) ? t1084 : Value(({ Value t1083 = i_8276; less(t1083, Value((num(lengthOf(q2_8273, SITE(766))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8276)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t1081, NM(2), SITE(767), t1082, uint32_t(1)); }); });
} }
(void)({ const Value t1087 = element(get(out10_8140, NM(224), SITE(768)), o_8270); ({ const Value t1088[] = {l2_8274}; invoke(t1087, NM(2), SITE(769), t1088, uint32_t(1)); }); });
}
}
{ double i_8277 = 0.0;
for (; (i_8277 < (k_8259 * 1.5)); (i_8277 = (i_8277 + 1.0))) {
{
Value x_8278 = ({ const Value t1090[] = {a2_8255, b_8256, f94(Value(({ double t1091 = (num(n3_8254) * 60.0); (t1091 + i_8277); })), 5.0, s2_8138)}; call(G.mix3_256, undefined, t1090, uint32_t(3)); }); Value y_8279 = ({ const Value t1092[] = {d_8257, e_8258, f94(Value(({ double t1093 = (num(n3_8254) * 60.0); (t1093 + i_8277); })), 6.0, s2_8138)}; call(G.mix3_256, undefined, t1092, uint32_t(3)); }); double q2_8280 = (0.012 + (0.01 * num(f94(Value(i_8277), 7.0, s2_8138))));
if (truthy(({ const Value t1095 = ({ const Value t1094[] = {l_8253, x_8278, y_8279}; call(G.inside2_437, undefined, t1094, uint32_t(3)); }); !truthy(t1095) ? t1095 : Value(less(y_8279, low9_8142, 1)); }))) {
{
Value v_8281 = listed({listed({Value((num(x_8278) - q2_8280)), Value((num(y_8279) - (q2_8280 * 0.6)))}), listed({add(x_8278, Value((q2_8280 * 0.2))), add(y_8279, Value((q2_8280 * 0.9)))}), listed({add(x_8278, Value(q2_8280)), Value((num(y_8279) - (q2_8280 * 0.3)))})});
if (truthy(double(i32(i_8277) & i32(1.0)))) { (void)({ const Value t1096 = get(out10_8140, NM(223), SITE(770)); ({ const Value t1097[] = {v_8281}; invoke(t1096, NM(2), SITE(771), t1097, uint32_t(1)); }); });
 } else { (void)({ const Value t1098 = element(get(out10_8140, NM(225), SITE(772)), 0.0); ({ const Value t1099[] = {v_8281}; invoke(t1098, NM(2), SITE(773), t1099, uint32_t(1)); }); });
(void)({ const Value t1100 = element(get(out10_8140, NM(225), SITE(774)), 1.0); ({ const Value t1101[] = {v_8281}; invoke(t1100, NM(2), SITE(775), t1101, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// wire 10942
Value w118(const Call& c) { (void)c;   Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8353 = c.fn->held_()[1]; const Value Y_8352 = c.fn->held_()[2]; const Value X_8351 = c.fn->held_()[3]; const Value out10_8354 = c.fn->held_()[4];  Value c2_8382 = c[0]; Value l_8383 = c[1]; 
(void)(M7_8356->v = null);
if (truthy(({ const Value t1175 = only2_8353; !truthy(t1175) ? t1175 : Value(!equal(c2_8382, only2_8353)); }))) {
return undefined;
}
Value H6_8384 = ({ const Value t1176 = l_8383; ({ const Value t1177[] = {Value(function(w119, "", 1, {Y_8352, c2_8382, Value(reinterpret_cast<uint64_t>(M7_8356), 0)}, 2))}; invoke(t1176, NM(16), SITE(822), t1177, uint32_t(1)); }); });
if ((({ Value t1182 = ({ const Value t1178 = global(NM(14), SITE(823)); ({ Arr* t1179 = array(1); spread(t1179, H6_8384); const Value t1179r = invoke(t1178, NM(250), SITE(824), t1179->a, uint32_t(t1179->n)); keep(t1179); t1179r; }); }); (num(t1182) - num(({ const Value t1180 = global(NM(14), SITE(825)); ({ Arr* t1181 = array(1); spread(t1181, H6_8384); const Value t1181r = invoke(t1180, NM(251), SITE(826), t1181->a, uint32_t(t1181->n)); keep(t1181); t1181r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_8386 = 1.0;
for (; ({ double t1184 = i_8386; less(Value(t1184), lengthOf(l_8383, SITE(827)), 0); }); (i_8386 = (i_8386 + 1.0))) {
{
Value p_8387 = ({ Value t1185 = element(element(l_8383, (i_8386 - 1.0)), 0.0); f115(c2_8382, t1185, element(element(l_8383, (i_8386 - 1.0)), 1.0), M7_8356); }); Value q2_8388 = ({ Value t1186 = element(element(l_8383, i_8386), 0.0); f115(c2_8382, t1186, element(element(l_8383, i_8386), 1.0), M7_8356); }); Value a2_8389 = ({ const Value t1187[] = {element(p_8387, 0.0)}; call(X_8351, undefined, t1187, uint32_t(1)); }); Value b_8390 = ({ const Value t1188[] = {element(q2_8388, 0.0)}; call(X_8351, undefined, t1188, uint32_t(1)); }); Value y_8391 = ({ const Value t1189[] = {element(p_8387, 1.0)}; call(Y_8352, undefined, t1189, uint32_t(1)); });
if (((std::fabs((num(b_8390) - num(a2_8389))) > 2.0) && (std::fabs((num(({ const Value t1190[] = {element(q2_8388, 1.0)}; call(Y_8352, undefined, t1190, uint32_t(1)); })) - num(y_8391))) < 0.05))) {
(void)({ const Value t1193 = ({ const Value t1192 = out10_8354; Value t1191 = get(t1192, NM(252), SITE(828)); if (!truthy(t1191)) { t1191 = Value(array()); set(t1192, NM(252), t1191, SITE(829)); } t1191; }); ({ const Value t1194[] = {listed({Value(Jmin(num(a2_8389), num(b_8390))), Value(Jmax(num(a2_8389), num(b_8390))), y_8391})}; invoke(t1193, NM(2), SITE(830), t1194, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// gable 11195
Value w155(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8498 = num(c.fn->held_()[1]);  Value a2_8569 = c[0]; Value b_8570 = c[1]; Value w_8571 = c[2]; Value h4_8572 = c[3]; Value rise_8573 = c[4]; Value wall5_8574 = c[5]; Value roof5_8575 = c[6]; Value t1421 = c[7]; if (t1421.undef()) t1421 = Value(0.4); Value ov4_8576 = t1421; 
(void)({ const Value t1422 = P15_8511->v; ({ const Value t1423[] = {listed({listed({a2_8569, b_8570}), listed({a2_8569, add(b_8570, h4_8572)}), listed({add(a2_8569, Value((num(w_8571) / 2.0))), add(add(b_8570, h4_8572), rise_8573)}), listed({add(a2_8569, w_8571), add(b_8570, h4_8572)}), listed({add(a2_8569, w_8571), b_8570})}), wall5_8574}; invoke(t1422, NM(274), SITE(958), t1423, uint32_t(2)); }); });
double k_8577 = (num(rise_8573) / (num(w_8571) / 2.0)); double t_8578 = Jmax(0.32, (0.9 / m3_8498));
(void)({ const Value t1424 = P15_8511->v; ({ const Value t1425[] = {listed({listed({Value((num(a2_8569) - num(ov4_8576))), Value(({ Value t1426 = add(b_8570, h4_8572); (num(t1426) - (num(ov4_8576) * k_8577)); }))}), listed({add(a2_8569, Value((num(w_8571) / 2.0))), add(add(b_8570, h4_8572), rise_8573)}), listed({add(add(a2_8569, w_8571), ov4_8576), Value(({ Value t1427 = add(b_8570, h4_8572); (num(t1427) - (num(ov4_8576) * k_8577)); }))}), listed({add(add(a2_8569, w_8571), ov4_8576), Value((({ Value t1428 = add(b_8570, h4_8572); (num(t1428) - (num(ov4_8576) * k_8577)); }) + t_8578))}), listed({add(a2_8569, Value((num(w_8571) / 2.0))), add(add(add(b_8570, h4_8572), rise_8573), Value((t_8578 * 1.3)))}), listed({Value((num(a2_8569) - num(ov4_8576))), Value((({ Value t1429 = add(b_8570, h4_8572); (num(t1429) - (num(ov4_8576) * k_8577)); }) + t_8578))})}), ({ const Value t1430 = P15_8511->v; ({ const Value t1431[] = {roof5_8575}; invoke(t1430, NM(278), SITE(959), t1431, uint32_t(1)); }); })}; invoke(t1424, NM(274), SITE(960), t1425, uint32_t(2)); }); });
return undefined;
}
// path4 12195
Value f196(Value c2_8980, Value P15_9002) { 
(void)({ const Value t2383 = c2_8980; invoke(t2383, NM(179), SITE(1614), nullptr, uint32_t(0)); });
(void)({ const Value t2384 = P15_9002; ({ const Value t2385[] = {Value(function(w197, "", 2, {c2_8980}, 2))}; invoke(t2384, NM(21), SITE(1615), t2385, uint32_t(1)); }); });
{ Value i_9041 = lengthOf(P15_9002, SITE(1616));
for (; truthy(({ const double t2387 = num(i_9041); i_9041 = Value((t2387 - 1.0)); t2387; })); ) {
(void)({ const Value t2388 = c2_8980; ({ const Value t2389[] = {element(element(P15_9002, i_9041), 0.0), element(element(P15_9002, i_9041), 1.0)}; invoke(t2388, NM(185), SITE(1617), t2389, uint32_t(2)); }); });
} }
(void)({ const Value t2390 = c2_8980; invoke(t2390, NM(184), SITE(1618), nullptr, uint32_t(0)); });
return undefined;
}
// function 12197
Value w197(const Call& c) { (void)c;   const Value c2_8980 = c.fn->held_()[0];  Value p_9039 = c[0]; Value i_9040 = c[1]; 
return ({ const Value t2391 = c2_8980; const Value t2392 = element(t2391, (truthy(i_9040) ? TX(116) : TX(117))); ({ const Value t2393[] = {element(p_9039, 2.0), element(p_9039, 3.0)}; call(t2392, t2391, t2393, uint32_t(2)); }); });
}
// r 18502
Value f316(Value n3_10014, Value sd_9987, Box* g_9991, Box* e_10001) { Globals& G = *now_; 
return ({ const Value t4517[] = {sd_9987, add(Value(1745.0), n3_10014), ({ double t4518 = (num(g_9991->v) * 9.0); add(Value(t4518), e_10001->v); })}; call(G.hash_259, undefined, t4517, uint32_t(3)); });
}
Value w316(const Call& c) { (void)c; const Value sd_9987 = c.fn->held_()[0]; Box* g_9991 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_10001 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f316(c[0], sd_9987, g_9991, e_10001)); }
// function 20633
Value w364(const Call& c) { (void)c;   const Value was_10151 = c.fn->held_()[0];  Value q2_10342 = c[0]; 
return Value(!truthy(({ const Value t5209 = was_10151; ({ const Value t5210[] = {element(q2_10342, 0.0)}; invoke(t5209, NM(305), SITE(3297), t5210, uint32_t(1)); }); })));
}
// function 20744
Value w388(const Call& c) { (void)c;     Value i_10414 = c[0]; 
return Value((equal(get(i_10414, NM(57), SITE(3340)), TX(204)) && equal(get(i_10414, NM(115), SITE(3341)), TX(229))));
}
// drawn2 20377
Value f427(Value j_10528, Value key7_10529, Box* seed2_10028, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032) { Globals& G = *now_; 
if (truthy(({ const Value t5435 = ({ const Value t5432 = G.ONE_429; ({ const Value t5433[] = {key7_10529}; invoke(t5432, NM(58), SITE(3483), t5433, uint32_t(1)); }); }); !truthy(t5435) ? t5435 : Value(Jmod((Jmod(num(add(j_10528, Value(std::floor((num(({ const Value t5434[] = {seed2_10028->v, Value(61.0), f421(key7_10529)}; call(G.hash_259, undefined, t5434, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_10530 = f424(j_10528, key7_10529, REG_10031, journeys9_10038, JOURNEYS_10032, seed2_10028);
return (truthy(lengthOf(l_10530, SITE(3485))) ? element(l_10530, std::floor(({ Value t5437 = ({ const Value t5436[] = {seed2_10028->v, Value(62.0), j_10528, f421(key7_10529)}; call(G.hash_259, undefined, t5436, uint32_t(4)); }); (num(t5437) * num(lengthOf(l_10530, SITE(3484)))); }))) : null);
}
// chapter2 20763
Value f435(double id_10544, Box* chapters_10040, Box* build9_10064) { 
return f394(chapters_10040->v, Value(id_10544), build9_10064->v, 40.0);
}
// lanesEach 20969
Value w474(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10076 = c.fn->held_()[0]; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10688 = c[0]; 
return ({ const Value t5635[] = {f442(s2_10688, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064, land2_10030, REG_10031), Value(1.0)}; call(G.lanesOf_275, undefined, t5635, uint32_t(2)); });
}
// heading 20972
Value w477(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10693 = c[0]; 
Value c2_10694 = f436(s2_10693, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double u_10695 = ({ double t5639 = (num(s2_10693) - num(get(c2_10694, NM(128), SITE(3668)))); (t5639 / num(get(c2_10694, NM(191), SITE(3669)))); });
return ({ const Value t5640[] = {Value(f434(c2_10694, seed2_10028)), Value(f434(f406(c2_10694, journeys9_10038, JOURNEYS_10032, seed2_10028), seed2_10028)), ({ const Value t5641[] = {Value(u_10695)}; call(G.S2_257, undefined, t5641, uint32_t(1)); })}; call(G.mix3_256, undefined, t5640, uint32_t(3)); });
}
// box10 21393
Value f496(double a0_10887, double b0_10888, double z0_10889, double a1_10890, double b1_10891, double z1_10892, Value pic4_10893, double a2_10894, Value put7_10862, Value uv_10869) { if (missing(a2_10894)) a2_10894 = 0.0; 
double X_10895 = ((a0_10887 + a1_10890) / 2.0); double Z6_10896 = ((z0_10889 + z1_10892) / 2.0); double s2_10897 = std::sin(a2_10894); double c2_10898 = std::cos(a2_10894);
(void)({ Value t5921 = element(pic4_10893, 0.0); Value t5922 = listed({f497(a0_10887, b0_10888, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b0_10888, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b1_10891, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b1_10891, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897)}); f495(t5921, t5922, f498(0.0, (-1.0), c2_10898, s2_10897), MISSING, MISSING, put7_10862, uv_10869); });
(void)({ Value t5923 = element(pic4_10893, 0.0); Value t5924 = listed({f497(a1_10890, b0_10888, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b0_10888, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b1_10891, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b1_10891, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897)}); f495(t5923, t5924, f498(0.0, 1.0, c2_10898, s2_10897), MISSING, MISSING, put7_10862, uv_10869); });
(void)({ Value t5925 = element(pic4_10893, 1.0); Value t5926 = listed({f497(a1_10890, b0_10888, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b0_10888, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b1_10891, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b1_10891, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897)}); f495(t5925, t5926, f498(1.0, 0.0, c2_10898, s2_10897), MISSING, MISSING, put7_10862, uv_10869); });
(void)({ Value t5927 = element(pic4_10893, 1.0); Value t5928 = listed({f497(a0_10887, b0_10888, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b0_10888, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b1_10891, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b1_10891, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897)}); f495(t5927, t5928, f498((-1.0), 0.0, c2_10898, s2_10897), MISSING, MISSING, put7_10862, uv_10869); });
(void)({ Value t5929 = element(pic4_10893, 2.0); Value t5930 = listed({f497(a0_10887, b1_10891, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b1_10891, z0_10889, X_10895, c2_10898, Z6_10896, s2_10897), f497(a1_10890, b1_10891, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897), f497(a0_10887, b1_10891, z1_10892, X_10895, c2_10898, Z6_10896, s2_10897)}); f495(t5929, t5930, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_10862, uv_10869); });
return undefined;
}
// shine2 22127
Value f535(Value c2_11205, Value x_11206, Value y_11207, double r_11208, Value rgb11_11209) { 
Value g_11210 = ({ const Value t6520 = c2_11205; ({ const Value t6521[] = {x_11206, y_11207, Value(0.0), x_11206, y_11207, Value(r_11208)}; invoke(t6520, NM(44), SITE(4220), t6521, uint32_t(6)); }); });
for (Walk t6522(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t6522.next();) { const Value t6523 = listOf(t6522.now()); Value q2_11211 = element(t6523, 0.0); Value a2_11212 = element(t6523, 1.0);
(void)({ const Value t6524 = g_11210; ({ const Value t6525[] = {q2_11211, glue({TX(94), rgb11_11209, TX(1), a2_11212, TX(22)})}; invoke(t6524, NM(45), SITE(4221), t6525, uint32_t(2)); }); });
}
(void)({ const Value t6526 = g_11210; set(c2_11205, NM(27), t6526, SITE(4222)); t6526; });
(void)({ const Value t6527 = c2_11205; ({ const Value t6528[] = {Value((num(x_11206) - r_11208)), Value((num(y_11207) - r_11208)), Value((2.0 * r_11208)), Value((2.0 * r_11208))}; invoke(t6527, NM(46), SITE(4223), t6528, uint32_t(4)); }); });
return undefined;
}
// massif 26652
Value f574(Value K_11547, double n3_11548, Value z_11549, Value row7_11550, double i0_11551, double N8_11552, Value x02_11553, double SP_11554, Value Y_11555, Value bot_11556) { Globals& G = *now_; 
const Value t7396 = K_11547; needObject(t7396); Value c2_11557 = get(t7396, NM(159), SITE(5030)); Value css12_11558 = get(t7396, NM(262), SITE(5031)); Value mixc17_11559 = get(t7396, NM(263), SITE(5032)); Value L3_11560 = get(t7396, NM(191), SITE(5033)); Value world_11561 = get(t7396, NM(149), SITE(5034)); Value M7_11562 = get(get(world_11561, NM(79), SITE(5035)), NM(654), SITE(5036)); Value R4_11563 = get(row7_11550, NM(120), SITE(5037)); double g_11564 = ({ double t7398 = ({ Value t7397 = get(R4_11563, NM(265), SITE(5038)); (num(t7397) * num(get(K_11547, NM(201), SITE(5039)))); }); (t7398 / num(add(z_11549, get(K_11547, NM(313), SITE(5040))))); }); Value sd_11565 = get(world_11561, NM(136), SITE(5041)); Value air_11568 = ({ const Value t7399[] = {Value(({ double t7407 = (num(({ const Value t7400 = K_11547; ({ const Value t7401[] = {Value(({ double t7404 = (num(z_11549) * num(({ const Value t7402 = get(M7_11562, NM(198), SITE(5042)); truthy(t7402) ? t7402 : Value(0.5); }))); (t7404 * (1.0 - (0.55 * num(({ const Value t7403[] = {get(get(K_11547, NM(150), SITE(5043)), NM(42), SITE(5044)), Value(1100.0), Value(2100.0)}; call(G.ease_258, undefined, t7403, uint32_t(3)); }))))); }))}; invoke(t7400, NM(318), SITE(5045), t7401, uint32_t(1)); }); })) * 0.9); (t7407 + ({ double t7406 = (0.08 + (0.1 * num(get(L3_11560, NM(292), SITE(5046))))); (t7406 * num(({ const Value t7405[] = {z_11549, Value(1000.0), Value(20000.0)}; call(G.ease_258, undefined, t7405, uint32_t(3)); }))); })); }))}; call(G.clamp4_255, undefined, t7399, uint32_t(1)); });
Value snow2_11571 = get(K_11547, NM(272), SITE(5047)); double cap4_11572 = Jmin(num(snow2_11571), num(({ const Value t7408 = get(get(world_11561, NM(79), SITE(5048)), NM(658), SITE(5049)); truthy(t7408) ? t7408 : Value(9000000000.0); }))); Value rockc_11573 = (truthy(get(M7_11562, NM(364), SITE(5052))) ? ({ const Value t7409 = M7_11562; ({ const Value t7410[] = {({ const Value t7411[] = {sd_11565, Value(1300.0), Value(std::floor((num(get(K_11547, NM(78), SITE(5050))) / 30000.0)))}; call(G.hash_259, undefined, t7411, uint32_t(3)); })}; invoke(t7409, NM(364), SITE(5051), t7410, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_11574 = ({ const Value t7412[] = {({ const Value t7413[] = {get(L3_11560, NM(79), SITE(5053)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t7414 = (0.22 + (0.16 * num(get(L3_11560, NM(350), SITE(5054))))); (t7414 + (0.62 * num(get(L3_11560, NM(292), SITE(5055))))); }))}; call(mixc17_11559, undefined, t7413, uint32_t(3)); }), get(L3_11560, NM(362), SITE(5056)), Value((num(air_11568) * 0.8))}; call(mixc17_11559, undefined, t7412, uint32_t(3)); }); double low9_11575 = (num(get(get(get(K_11547, NM(346), SITE(5057)), NM(291), SITE(5058)), NM(349), SITE(5059))) / 0.01745); double glow4_11576 = ({ Value t7424 = get(L3_11560, NM(659), SITE(5060)); (num(t7424) * num(({ const Value t7415[] = {Value(0.64), Value(1.0), ({ const Value t7416[] = {Value(std::fabs(({ double t7423 = std::sin((({ Value t7419 = get(get(get(K_11547, NM(346), SITE(5061)), NM(291), SITE(5062)), NM(352), SITE(5063)); (num(t7419) - num(({ const Value t7417 = world_11561; ({ const Value t7418[] = {get(K_11547, NM(78), SITE(5064))}; invoke(t7417, NM(437), SITE(5065), t7418, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t7423, std::cos((({ Value t7422 = get(get(get(K_11547, NM(346), SITE(5066)), NM(291), SITE(5067)), NM(352), SITE(5068)); (num(t7422) - num(({ const Value t7420 = world_11561; ({ const Value t7421[] = {get(K_11547, NM(78), SITE(5069))}; invoke(t7420, NM(437), SITE(5070), t7421, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_258, undefined, t7416, uint32_t(3)); })}; call(G.mix3_256, undefined, t7415, uint32_t(3)); }))); }); double rimG_11577 = (num(get(L3_11560, NM(659), SITE(5071))) - glow4_11576); Value fire4_11578 = get(L3_11560, NM(660), SITE(5072)); Value line8_11579 = ({ const Value t7425[] = {Value((num(get(M7_11562, NM(290), SITE(5073))) - 900.0)), add(get(R4_11563, NM(454), SITE(5074)), Value(250.0)), ({ const Value t7426[] = {Value((-low9_11575)), Value((-4.5)), Value(4.4)}; call(G.ease_258, undefined, t7426, uint32_t(3)); })}; call(G.mix3_256, undefined, t7425, uint32_t(3)); });
(void)f578(c2_11557, Y_11555, N8_11552, bot_11556, x02_11553, SP_11554);
(void)({ const Value t7428 = ({ const Value t7427[] = {f577(rockc_11573, mixc17_11559, L3_11560, air_11568)}; call(css12_11558, undefined, t7427, uint32_t(1)); }); set(c2_11557, NM(27), t7428, SITE(5075)); t7428; });
(void)({ const Value t7429 = c2_11557; invoke(t7429, NM(181), SITE(5076), nullptr, uint32_t(0)); });

if (less(snow2_11571, Value(900.0), 1)) {
{
if (!equal(get(M7_11562, NM(661), SITE(5077)), Value(false))) {
(void)({ Value t7430 = add(get(M7_11562, NM(290), SITE(5078)), Value(420.0)); f580(t7430, 190.0, 1320.0, f577(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc17_11559, L3_11560, air_11568), MISSING, bot_11556, K_11547, c2_11557, N8_11552, i0_11551, sd_11565, n3_11548, Y_11555, SP_11554, css12_11558, g_11564, x02_11553); });
}
(void)({ Value t7432 = add(get(M7_11562, NM(290), SITE(5079)), Value(190.0)); f580(t7432, 170.0, 1350.0, f577(({ const Value t7431 = get(M7_11562, NM(662), SITE(5080)); truthy(t7431) ? t7431 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc17_11559, L3_11560, air_11568), MISSING, bot_11556, K_11547, c2_11557, N8_11552, i0_11551, sd_11565, n3_11548, Y_11555, SP_11554, css12_11558, g_11564, x02_11553); });
}
}
if (less(get(R4_11563, NM(454), SITE(5081)), Value((cap4_11572 - 200.0)), 1)) {
{
(void)({ const Value t7433 = c2_11557; invoke(t7433, NM(179), SITE(5082), nullptr, uint32_t(0)); });
(void)({ const Value t7434 = c2_11557; ({ const Value t7435[] = {f576(0.0, x02_11553, SP_11554), element(Y_11555, 0.0)}; invoke(t7434, NM(186), SITE(5083), t7435, uint32_t(2)); }); });
{ double i_11617 = 1.0;
for (; (i_11617 < N8_11552); (i_11617 = (i_11617 + 1.0))) {
(void)({ const Value t7437 = c2_11557; ({ const Value t7438[] = {f576(i_11617, x02_11553, SP_11554), element(Y_11555, i_11617)}; invoke(t7437, NM(185), SITE(5084), t7438, uint32_t(2)); }); });
} }
bool deep4_11616 = less(snow2_11571, Value(1700.0), 0);
{ double i_11618 = (N8_11552 - 1.0);
for (; (i_11618 >= 0.0); (i_11618 = (i_11618 - 1.0))) {
{
double j_11619 = (i0_11551 + i_11618); double l_11620 = f575(Value(({ double t7442 = (cap4_11572 + (170.0 * num(({ const Value t7440[] = {sd_11565, Value((1380.0 + n3_11548)), Value((j_11619 / 5.1))}; call(G.noise_260, undefined, t7440, uint32_t(3)); })))); (t7442 + ((num(({ const Value t7441[] = {sd_11565, Value((1400.0 + n3_11548)), Value(j_11619)}; call(G.hash_259, undefined, t7441, uint32_t(3)); })) - 0.55) * (deep4_11616 ? 160.0 : 420.0))); })), K_11547, g_11564);
(void)({ const Value t7443 = c2_11557; ({ const Value t7444[] = {f576(i_11618, x02_11553, SP_11554), Value(({ Value t7445 = element(Y_11555, i_11618); Jmax(num(t7445), (deep4_11616 ? l_11620 : Jmin(l_11620, num(add(element(Y_11555, i_11618), Value(30.0)))))); }))}; invoke(t7443, NM(185), SITE(5085), t7444, uint32_t(2)); }); });
}
} }
(void)({ const Value t7446 = c2_11557; invoke(t7446, NM(184), SITE(5086), nullptr, uint32_t(0)); });
(void)({ const Value t7453 = ({ const Value t7447[] = {({ const Value t7448[] = {({ const Value t7449[] = {white2_11574, ({ const Value t7450[] = {({ const Value t7451 = L3_11560; ({ const Value t7452[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t7451, NM(340), SITE(5087), t7452, uint32_t(1)); }); }), get(L3_11560, NM(362), SITE(5088)), air_11568}; call(mixc17_11559, undefined, t7450, uint32_t(3)); }), Value((0.5 * num(get(L3_11560, NM(663), SITE(5089)))))}; call(mixc17_11559, undefined, t7449, uint32_t(3)); }), get(L3_11560, NM(302), SITE(5090)), Value((0.2 * num(get(L3_11560, NM(663), SITE(5091)))))}; call(mixc17_11559, undefined, t7448, uint32_t(3)); }), Value(0.96)}; call(css12_11558, undefined, t7447, uint32_t(2)); }); set(c2_11557, NM(27), t7453, SITE(5092)); t7453; });
(void)({ const Value t7454 = c2_11557; invoke(t7454, NM(181), SITE(5093), nullptr, uint32_t(0)); });
if ((glow4_11576 > 0.002)) {
{
(void)({ const Value t7455 = f579(((0.8 * glow4_11576) * (1.0 - (0.45 * num(air_11568)))), undefined, fire4_11578, line8_11579, c2_11557, css12_11558, K_11547, g_11564); set(c2_11557, NM(27), t7455, SITE(5094)); t7455; });
(void)({ const Value t7456 = c2_11557; invoke(t7456, NM(181), SITE(5095), nullptr, uint32_t(0)); });
}
}
if ((rimG_11577 > 0.01)) {
{
Value q2_11621 = ({ const Value t7457 = c2_11557; ({ const Value t7458[] = {get(get(K_11547, NM(112), SITE(5096)), NM(7), SITE(5097)), Value(0.0), get(K_11547, NM(326), SITE(5098)), Value(0.0)}; invoke(t7457, NM(294), SITE(5099), t7458, uint32_t(4)); }); }); Value col_11622 = ({ const Value t7459[] = {({ const Value t7460 = L3_11560; ({ const Value t7461[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t7460, NM(340), SITE(5100), t7461, uint32_t(1)); }); }), get(L3_11560, NM(362), SITE(5101)), Value((0.25 + (0.5 * num(air_11568))))}; call(mixc17_11559, undefined, t7459, uint32_t(3)); });
{ double i_11623 = 0.0;
for (; (i_11623 <= 8.0); (i_11623 = (i_11623 + 1.0))) {
{
double d2_11624 = (({ double t7466 = ({ Value t7464 = ({ const Value t7463[] = {get(get(K_11547, NM(112), SITE(5102)), NM(7), SITE(5103)), get(K_11547, NM(326), SITE(5104)), Value((i_11623 / 8.0))}; call(G.mix3_256, undefined, t7463, uint32_t(3)); }); (num(t7464) - num(get(K_11547, NM(664), SITE(5105)))); }); (t7466 / ({ Value t7465 = get(K_11547, NM(326), SITE(5106)); (num(t7465) - num(get(get(K_11547, NM(112), SITE(5107)), NM(7), SITE(5108)))); })); }) / 0.26);
(void)({ const Value t7467 = q2_11621; ({ const Value t7468[] = {Value((i_11623 / 8.0)), ({ const Value t7469[] = {col_11622, Value((Jmin(0.62, (1.9 * rimG_11577)) * std::exp(((-d2_11624) * d2_11624))))}; call(css12_11558, undefined, t7469, uint32_t(2)); })}; invoke(t7467, NM(45), SITE(5109), t7468, uint32_t(2)); }); });
}
} }
(void)({ const Value t7470 = q2_11621; set(c2_11557, NM(27), t7470, SITE(5110)); t7470; });
(void)({ const Value t7471 = c2_11557; invoke(t7471, NM(181), SITE(5111), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_11576 > 0.002)) {
{
(void)f578(c2_11557, Y_11555, N8_11552, bot_11556, x02_11553, SP_11554);
(void)({ const Value t7472 = f579(((glow4_11576 * 0.27) * (1.0 - (0.5 * num(air_11568)))), undefined, fire4_11578, line8_11579, c2_11557, css12_11558, K_11547, g_11564); set(c2_11557, NM(27), t7472, SITE(5112)); t7472; });
(void)({ const Value t7473 = c2_11557; invoke(t7473, NM(181), SITE(5113), nullptr, uint32_t(0)); });
}
}
double d_11582 = ({ Value t7476 = get(get(get(K_11547, NM(346), SITE(5114)), NM(291), SITE(5115)), NM(352), SITE(5116)); (num(t7476) - (num(({ const Value t7474 = world_11561; ({ const Value t7475[] = {get(K_11547, NM(78), SITE(5117))}; invoke(t7474, NM(437), SITE(5118), t7475, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_11583 = ((std::sin(d_11582) >= 0.0) ? (-1.0) : 1.0); double hard_11584 = ({ double t7478 = ({ double t7477 = (0.22 + ((0.78 * num(get(L3_11560, NM(291), SITE(5119)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_11582)))))); (t7477 * (0.25 + (0.75 * num(get(L3_11560, NM(292), SITE(5120)))))); }); Jmax(t7478, (0.95 * num(get(L3_11560, NM(659), SITE(5121))))); }); Value dark5_11585 = ({ const Value t7479[] = {({ const Value t7480[] = {get(L3_11560, NM(79), SITE(5122)), get(L3_11560, NM(13), SITE(5123)), Value(0.35)}; call(mixc17_11559, undefined, t7480, uint32_t(3)); }), get(L3_11560, NM(362), SITE(5124)), air_11568}; call(mixc17_11559, undefined, t7479, uint32_t(3)); }); Value S110_11586 = Value(array()); Value G17_11587 = get(R4_11563, NM(329), SITE(5125)); double a2_11588 = (std::floor(((i0_11551 * num(get(row7_11550, NM(266), SITE(5126)))) / num(G17_11587))) - 1.0); double b_11589 = (std::ceil((((i0_11551 + N8_11552) * num(get(row7_11550, NM(266), SITE(5127)))) / num(G17_11587))) + 1.0);
(void)({ const Value t7481 = c2_11557; invoke(t7481, NM(179), SITE(5128), nullptr, uint32_t(0)); });
{ double e_11625 = a2_11588;
for (; (e_11625 <= b_11589); (e_11625 = (e_11625 + 1.0))) {
{
Value p_11626 = ({ const Value t7483 = row7_11550; ({ const Value t7484[] = {Value(e_11625)}; invoke(t7483, NM(446), SITE(5129), t7484, uint32_t(1)); }); }); double j_11627 = (Jround(({ Value t7485 = get(p_11626, NM(113), SITE(5130)); (num(t7485) / num(get(row7_11550, NM(266), SITE(5131)))); })) - i0_11551);
if (((j_11627 < 1.0) || (j_11627 > (N8_11552 - 2.0)))) {
{
if (((j_11627 < (-14.0)) || (j_11627 > (N8_11552 + 14.0)))) {
continue;
}
}
}
Value px3_11628 = f576(j_11627, x02_11553, SP_11554); double py2_11629 = ({ Value t7489 = get(K_11547, NM(656), SITE(5132)); (num(t7489) - (({ Value t7488 = ({ const Value t7486 = row7_11550; ({ const Value t7487[] = {Value((i0_11551 + j_11627))}; invoke(t7486, NM(54), SITE(5133), t7487, uint32_t(1)); }); }); (num(t7488) - num(get(K_11547, NM(657), SITE(5134)))); }) * g_11564)); }); double len2_11630 = Jmax(9.0, ({ double t7491 = ((({ Value t7490 = get(p_11626, NM(202), SITE(5135)); (num(t7490) - num(get(R4_11563, NM(208), SITE(5136)))); }) * g_11564) * 0.8); Jmin(t7491, (num(bot_11556) - py2_11629)); })); double w_11631 = (({ Value t7492 = ((side7_11583 < 0.0) ? get(p_11626, NM(203), SITE(5137)) : get(p_11626, NM(157), SITE(5138))); (num(t7492) / num(get(row7_11550, NM(266), SITE(5139)))); }) * SP_11554);
double end_11632 = 1.0;
double reach7_11633 = Jmax(2.0, Jround(((w_11631 * 0.62) / SP_11554)));
(void)({ const Value t7493 = c2_11557; ({ const Value t7494[] = {px3_11628, Value(py2_11629)}; invoke(t7493, NM(186), SITE(5140), t7494, uint32_t(2)); }); });
while (((end_11632 < reach7_11633) && ({ double t7495 = f581((end_11632 + 1.0), K_11547, row7_11550, i0_11551, j_11627, side7_11583, g_11564); (t7495 >= (f581(end_11632, K_11547, row7_11550, i0_11551, j_11627, side7_11583, g_11564) - 1.2)); }))) {
{
(void)({ const Value t7496 = c2_11557; ({ const Value t7497[] = {add(px3_11628, Value(((side7_11583 * end_11632) * SP_11554))), Value(f581(end_11632, K_11547, row7_11550, i0_11551, j_11627, side7_11583, g_11564))}; invoke(t7496, NM(185), SITE(5141), t7497, uint32_t(2)); }); });
(end_11632 = (end_11632 + 1.0));
}
}
(void)({ const Value t7498 = c2_11557; ({ const Value t7499[] = {add(px3_11628, Value(((side7_11583 * end_11632) * SP_11554))), Value(f581(end_11632, K_11547, row7_11550, i0_11551, j_11627, side7_11583, g_11564))}; invoke(t7498, NM(185), SITE(5142), t7499, uint32_t(2)); }); });
(void)({ const Value t7500 = c2_11557; ({ const Value t7501[] = {add(px3_11628, Value((((side7_11583 * end_11632) * SP_11554) * 0.86))), Value((f581(end_11632, K_11547, row7_11550, i0_11551, j_11627, side7_11583, g_11564) + (len2_11630 * 0.34)))}; invoke(t7500, NM(185), SITE(5143), t7501, uint32_t(2)); }); });
double lean5_11635 = (((num(({ const Value t7502[] = {sd_11565, Value((1420.0 + n3_11548)), Value(e_11625)}; call(G.hash_259, undefined, t7502, uint32_t(3)); })) - 0.5) * w_11631) * 0.34);
{ double q2_11637 = 5.0;
for (; (q2_11637 >= 1.0); (q2_11637 = (q2_11637 - 1.0))) {
{
double u_11638 = (q2_11637 / 5.0);
(void)({ const Value t7504 = c2_11557; ({ const Value t7505[] = {add(({ Value t7506 = add(px3_11628, Value((lean5_11635 * u_11638))); add(t7506, Value((((side7_11583 * (truthy(double(i32(q2_11637) & i32(1.0))) ? 0.05 : (-0.03))) * w_11631) * (1.2 - u_11638)))); }), Value((((side7_11583 * w_11631) * 0.1) * u_11638))), Value((py2_11629 + ((len2_11630 * u_11638) * (0.93 + (0.1 * num(({ const Value t7507[] = {sd_11565, Value((1430.0 + q2_11637)), Value(e_11625)}; call(G.hash_259, undefined, t7507, uint32_t(3)); })))))))}; invoke(t7504, NM(185), SITE(5144), t7505, uint32_t(2)); }); });
}
} }
(void)({ const Value t7508 = c2_11557; invoke(t7508, NM(184), SITE(5145), nullptr, uint32_t(0)); });
(void)({ const Value t7509 = S110_11586; ({ const Value t7510[] = {px3_11628, Value(py2_11629), Value(len2_11630), Value(w_11631), Value(lean5_11635), Value(e_11625), Value(f581(2.0, K_11547, row7_11550, i0_11551, j_11627, side7_11583, g_11564))}; invoke(t7509, NM(2), SITE(5146), t7510, uint32_t(7)); }); });
}
} }
(void)({ const Value t7512 = ({ const Value t7511[] = {dark5_11585, Value((0.62 * hard_11584))}; call(css12_11558, undefined, t7511, uint32_t(2)); }); set(c2_11557, NM(27), t7512, SITE(5147)); t7512; });
(void)({ const Value t7513 = c2_11557; invoke(t7513, NM(181), SITE(5148), nullptr, uint32_t(0)); });
if (less(z_11549, Value(20000.0), 0)) {
{
(void)({ const Value t7514 = c2_11557; invoke(t7514, NM(179), SITE(5149), nullptr, uint32_t(0)); });
{ double i_11639 = 0.0;
for (; ({ double t7516 = i_11639; less(Value(t7516), lengthOf(S110_11586, SITE(5150)), 0); }); (void)(i_11639 = (i_11639 + 7.0))) {
{
const Value t7519 = listOf(({ const Value t7517 = S110_11586; ({ const Value t7518[] = {Value(i_11639), Value((i_11639 + 7.0))}; invoke(t7517, NM(231), SITE(5151), t7518, uint32_t(2)); }); })); Value px3_11640 = element(t7519, 0.0); Value py2_11641 = element(t7519, 1.0); Value len2_11642 = element(t7519, 2.0); Value w_11643 = element(t7519, 3.0); Value lean5_11644 = element(t7519, 4.0); Value e_11645 = element(t7519, 5.0);
{ double q2_11646 = 0.0;
for (; (q2_11646 < 5.0); (q2_11646 = (q2_11646 + 1.0))) {
{
Value r_11647 = ({ const Value t7521[] = {sd_11565, Value((1440.0 + q2_11646)), e_11645, Value(n3_11548)}; call(G.hash_259, undefined, t7521, uint32_t(4)); }); double o_11648 = ({ double t7522 = (((q2_11646 - 2.0) * num(w_11643)) * 0.17); (t7522 + (((num(r_11647) - 0.5) * num(w_11643)) * 0.08)); }); double k_11649 = Jround(((num(add(px3_11640, Value(o_11648))) - num(x02_11553)) / SP_11554));
if ((((k_11649 < 1.0) || (k_11649 > (N8_11552 - 2.0))) || !truthy(q2_11646))) {
continue;
}
double Y02_11650 = ({ double t7523 = (Jmax(num(element(Y_11555, k_11649)), num(py2_11641)) + 1.0); (t7523 + (3.0 * num(r_11647))); }); double l_11651 = (num(len2_11642) * (0.22 + (0.3 * num(r_11647)))); double s1_11652 = ((Jsign((o_11648 + 0.01)) * 0.16) * l_11651);
(void)({ const Value t7524 = c2_11557; ({ const Value t7525[] = {add(px3_11640, Value(o_11648)), Value(Y02_11650)}; invoke(t7524, NM(186), SITE(5152), t7525, uint32_t(2)); }); });
(void)({ const Value t7526 = c2_11557; ({ const Value t7527[] = {add(add(add(px3_11640, Value(o_11648)), Value(s1_11652)), Value(((l_11651 * 0.1) * side7_11583))), Value((Y02_11650 + (l_11651 * 0.55)))}; invoke(t7526, NM(185), SITE(5153), t7527, uint32_t(2)); }); });
(void)({ const Value t7528 = c2_11557; ({ const Value t7529[] = {add(add(px3_11640, Value(o_11648)), Value((s1_11652 * 1.6))), Value((Y02_11650 + l_11651))}; invoke(t7528, NM(185), SITE(5154), t7529, uint32_t(2)); }); });
(void)({ const Value t7530 = c2_11557; ({ const Value t7531[] = {add(add(add(px3_11640, Value(o_11648)), Value((s1_11652 * 1.1))), Value(((side7_11583 * l_11651) * 0.3))), Value((Y02_11650 + (l_11651 * 0.62)))}; invoke(t7530, NM(185), SITE(5155), t7531, uint32_t(2)); }); });
(void)({ const Value t7532 = c2_11557; invoke(t7532, NM(184), SITE(5156), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7534 = ({ const Value t7533[] = {dark5_11585, Value((0.42 * hard_11584))}; call(css12_11558, undefined, t7533, uint32_t(2)); }); set(c2_11557, NM(27), t7534, SITE(5157)); t7534; });
(void)({ const Value t7535 = c2_11557; invoke(t7535, NM(181), SITE(5158), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_11571, Value(2400.0), 0) && less(z_11549, Value(20000.0), 0))) {
{
(void)({ const Value t7536 = c2_11557; invoke(t7536, NM(179), SITE(5159), nullptr, uint32_t(0)); });
{ double i_11653 = 0.0;
for (; ({ double t7538 = i_11653; less(Value(t7538), lengthOf(S110_11586, SITE(5160)), 0); }); (void)(i_11653 = (i_11653 + 7.0))) {
{
const Value t7541 = listOf(({ const Value t7539 = S110_11586; ({ const Value t7540[] = {Value(i_11653), Value((i_11653 + 7.0))}; invoke(t7539, NM(231), SITE(5161), t7540, uint32_t(2)); }); })); Value px3_11654 = element(t7541, 0.0); Value py2_11655 = element(t7541, 1.0); Value len2_11656 = element(t7541, 2.0); Value w_11657 = element(t7541, 3.0); Value e_11658 = element(t7541, 5.0);
{ double q2_11659 = 0.0;
for (; (q2_11659 < 7.0); (q2_11659 = (q2_11659 + 1.0))) {
{
Value r_11660 = ({ const Value t7543[] = {sd_11565, Value((1460.0 + q2_11659)), e_11658, Value(n3_11548)}; call(G.hash_259, undefined, t7543, uint32_t(4)); }); double o_11661 = ({ double t7544 = ((((num(r_11660) - 0.42) * num(w_11657)) * 0.5) * side7_11583); (t7544 + (((q2_11659 - 3.0) * num(w_11657)) * 0.1)); }); double k_11662 = Jround(((num(add(px3_11654, Value(o_11661))) - num(x02_11553)) / SP_11554));
if (((k_11662 < 1.0) || (k_11662 > (N8_11552 - 2.0)))) {
continue;
}
Value h22_11663 = ({ const Value t7545[] = {sd_11565, Value((1470.0 + q2_11659)), e_11658, Value(n3_11548)}; call(G.hash_259, undefined, t7545, uint32_t(4)); }); double Y02_11664 = ({ double t7546 = Jmax(num(element(Y_11555, k_11662)), num(py2_11655)); (t7546 + (num(len2_11656) * (0.05 + (0.3 * num(h22_11663))))); }); double l_11665 = (num(len2_11656) * (0.16 + (0.26 * num(r_11660)))); double a3_11666 = (Jsign((o_11661 + 0.01)) * (0.25 + (0.5 * num(h22_11663)))); double b2_11667 = (0.8 + (1.5 * num(({ const Value t7547[] = {sd_11565, Value((1475.0 + q2_11659)), e_11658, Value(n3_11548)}; call(G.hash_259, undefined, t7547, uint32_t(4)); })))); Value x_11668 = add(px3_11654, Value(o_11661));
(void)({ const Value t7548 = c2_11557; ({ const Value t7549[] = {x_11668, Value(Y02_11664)}; invoke(t7548, NM(186), SITE(5162), t7549, uint32_t(2)); }); });
(void)({ const Value t7550 = c2_11557; ({ const Value t7551[] = {add(add(x_11668, Value(((a3_11666 * l_11665) * 0.45))), Value(b2_11667)), Value((Y02_11664 + (l_11665 * 0.4)))}; invoke(t7550, NM(185), SITE(5163), t7551, uint32_t(2)); }); });
(void)({ const Value t7552 = c2_11557; ({ const Value t7553[] = {add(add(x_11668, Value(((a3_11666 * l_11665) * 0.5))), Value((b2_11667 * 0.3))), Value((Y02_11664 + (l_11665 * 0.62)))}; invoke(t7552, NM(185), SITE(5164), t7553, uint32_t(2)); }); });
(void)({ const Value t7554 = c2_11557; ({ const Value t7555[] = {add(add(x_11668, Value(((a3_11666 * l_11665) * 0.95))), Value((b2_11667 * 0.6))), Value((Y02_11664 + l_11665))}; invoke(t7554, NM(185), SITE(5165), t7555, uint32_t(2)); }); });
(void)({ const Value t7556 = c2_11557; ({ const Value t7557[] = {Value((num(add(x_11668, Value(((a3_11666 * l_11665) * 0.42)))) - (b2_11667 * 0.5))), Value((Y02_11664 + (l_11665 * 0.72)))}; invoke(t7556, NM(185), SITE(5166), t7557, uint32_t(2)); }); });
(void)({ const Value t7558 = c2_11557; ({ const Value t7559[] = {Value((num(add(x_11668, Value(((a3_11666 * l_11665) * 0.2)))) - (b2_11667 * 0.4))), Value((Y02_11664 + (l_11665 * 0.35)))}; invoke(t7558, NM(185), SITE(5167), t7559, uint32_t(2)); }); });
(void)({ const Value t7560 = c2_11557; invoke(t7560, NM(184), SITE(5168), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7562 = ({ const Value t7561[] = {f577(rockc_11573, mixc17_11559, L3_11560, air_11568), Value(0.8)}; call(css12_11558, undefined, t7561, uint32_t(2)); }); set(c2_11557, NM(27), t7562, SITE(5169)); t7562; });
(void)({ const Value t7563 = c2_11557; invoke(t7563, NM(181), SITE(5170), nullptr, uint32_t(0)); });
}
}
if (less(z_11549, Value(12000.0), 0)) {
{
Value w_11669 = ({ const Value t7564 = get(M7_11562, NM(665), SITE(5171)); truthy(t7564) ? t7564 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t7566 = get(M7_11562, NM(290), SITE(5172)); f580(t7566, 150.0, 1500.0, f577((less(snow2_11571, Value(1500.0), 0) ? ({ const Value t7565[] = {w_11669, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc17_11559, undefined, t7565, uint32_t(3)); }) : w_11669), mixc17_11559, L3_11560, air_11568), 0.42, bot_11556, K_11547, c2_11557, N8_11552, i0_11551, sd_11565, n3_11548, Y_11555, SP_11554, css12_11558, g_11564, x02_11553); });
}
}
(void)({ const Value t7567 = c2_11557; invoke(t7567, NM(179), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t7568 = c2_11557; ({ const Value t7569[] = {f576(0.0, x02_11553, SP_11554), element(Y_11555, 0.0)}; invoke(t7568, NM(186), SITE(5174), t7569, uint32_t(2)); }); });
{ double i_11670 = 1.0;
for (; (i_11670 < N8_11552); (i_11670 = (i_11670 + 1.0))) {
(void)({ const Value t7571 = c2_11557; ({ const Value t7572[] = {f576(i_11670, x02_11553, SP_11554), element(Y_11555, i_11670)}; invoke(t7571, NM(185), SITE(5175), t7572, uint32_t(2)); }); });
} }
(void)({ const Value t7575 = ({ const Value t7573[] = {({ const Value t7574[] = {get(K_11547, NM(49), SITE(5176)), get(L3_11560, NM(362), SITE(5177)), Value(Jmin(0.9, num(add(air_11568, Value(0.08)))))}; call(mixc17_11559, undefined, t7574, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_11560, NM(223), SITE(5178))))))}; call(css12_11558, undefined, t7573, uint32_t(2)); }); set(c2_11557, NM(178), t7575, SITE(5179)); t7575; });
(void)({ const double t7576 = 0.8; set(c2_11557, NM(182), Value(t7576), SITE(5180)); t7576; });
(void)({ const Value t7577 = c2_11557; invoke(t7577, NM(183), SITE(5181), nullptr, uint32_t(0)); });
if (((rimG_11577 > 0.01) && less(get(R4_11563, NM(454), SITE(5182)), Value((cap4_11572 - 200.0)), 1))) {
{
Value q2_11671 = ({ const Value t7578 = c2_11557; ({ const Value t7579[] = {get(get(K_11547, NM(112), SITE(5183)), NM(7), SITE(5184)), Value(0.0), get(K_11547, NM(326), SITE(5185)), Value(0.0)}; invoke(t7578, NM(294), SITE(5186), t7579, uint32_t(4)); }); });
{ double i_11672 = 0.0;
for (; (i_11672 <= 6.0); (i_11672 = (i_11672 + 1.0))) {
{
double d2_11673 = (({ double t7584 = ({ Value t7582 = ({ const Value t7581[] = {get(get(K_11547, NM(112), SITE(5187)), NM(7), SITE(5188)), get(K_11547, NM(326), SITE(5189)), Value((i_11672 / 6.0))}; call(G.mix3_256, undefined, t7581, uint32_t(3)); }); (num(t7582) - num(get(K_11547, NM(664), SITE(5190)))); }); (t7584 / ({ Value t7583 = get(K_11547, NM(326), SITE(5191)); (num(t7583) - num(get(get(K_11547, NM(112), SITE(5192)), NM(7), SITE(5193)))); })); }) / 0.38);
(void)({ const Value t7585 = q2_11671; ({ const Value t7586[] = {Value((i_11672 / 6.0)), ({ const Value t7587[] = {({ const Value t7588[] = {fire4_11578, get(L3_11560, NM(261), SITE(5194)), Value(0.6)}; call(mixc17_11559, undefined, t7588, uint32_t(3)); }), Value((((2.0 * rimG_11577) * (1.0 - (0.4 * num(air_11568)))) * (0.12 + (0.88 * std::exp(((-d2_11673) * d2_11673))))))}; call(css12_11558, undefined, t7587, uint32_t(2)); })}; invoke(t7585, NM(45), SITE(5195), t7586, uint32_t(2)); }); });
}
} }
(void)({ const Value t7589 = q2_11671; set(c2_11557, NM(178), t7589, SITE(5196)); t7589; });
(void)({ const double t7590 = 1.2; set(c2_11557, NM(182), Value(t7590), SITE(5197)); t7590; });
(void)({ const Value t7591 = c2_11557; invoke(t7591, NM(183), SITE(5198), nullptr, uint32_t(0)); });
}
}
{
double y02_11674 = Jmin(num(bot_11556), ({ double t7592 = f575(Value((num(get(M7_11562, NM(290), SITE(5199))) - 300.0)), K_11547, g_11564); Jmax(t7592, (num(get(K_11547, NM(656), SITE(5200))) - 14.0)); })); double y12_11675 = Jmax((y02_11674 + 10.0), num(add(get(K_11547, NM(656), SITE(5201)), Value(6.0)))); Value q2_11676 = ({ const Value t7593 = c2_11557; ({ const Value t7594[] = {Value(0.0), Value(y02_11674), Value(0.0), Value(y12_11675)}; invoke(t7593, NM(294), SITE(5202), t7594, uint32_t(4)); }); }); double a3_11677 = ({ Value t7597 = ({ const Value t7595[] = {Value(({ double t7596 = (0.1 + (0.5 * num(air_11568))); (t7596 + (0.4 * num(get(get(K_11547, NM(150), SITE(5203)), NM(392), SITE(5204))))); }))}; call(G.clamp4_255, undefined, t7595, uint32_t(1)); }); (num(t7597) * (less(z_11549, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t7598 = q2_11676; ({ const Value t7599[] = {Value(0.0), ({ const Value t7600[] = {get(L3_11560, NM(362), SITE(5205)), Value(0.0)}; call(css12_11558, undefined, t7600, uint32_t(2)); })}; invoke(t7598, NM(45), SITE(5206), t7599, uint32_t(2)); }); });
(void)({ const Value t7601 = q2_11676; ({ const Value t7602[] = {Value(1.0), ({ const Value t7603[] = {get(L3_11560, NM(362), SITE(5207)), Value(a3_11677)}; call(css12_11558, undefined, t7603, uint32_t(2)); })}; invoke(t7601, NM(45), SITE(5208), t7602, uint32_t(2)); }); });
(void)f578(c2_11557, Y_11555, N8_11552, bot_11556, x02_11553, SP_11554);
(void)({ const Value t7604 = q2_11676; set(c2_11557, NM(27), t7604, SITE(5209)); t7604; });
(void)({ const Value t7605 = c2_11557; invoke(t7605, NM(181), SITE(5210), nullptr, uint32_t(0)); });
}
double day17_11590 = std::floor(num(({ Value t7606 = get(world_11561, NM(376), SITE(5211)); add(t7606, Value((num(get(get(K_11547, NM(151), SITE(5212)), NM(152), SITE(5213))) / 24.0))); }))); bool calm2_11591 = (({ Value t7608 = ({ const Value t7607[] = {sd_11565, Value(1520.0), Value(day17_11590)}; call(G.hash_259, undefined, t7607, uint32_t(3)); }); less(t7608, Value((less(snow2_11571, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_11547, NM(150), SITE(5214)), NM(206), SITE(5215)), Value(0.55), 0));
if (((calm2_11591 && less(get(get(K_11547, NM(150), SITE(5216)), NM(42), SITE(5217)), Value(1500.0), 1)) && less(z_11549, Value(20000.0), 0))) {
{
double l_11678 = f575(Value(1180.0), K_11547, g_11564); Value f3_11679 = ({ const Value t7609[] = {get(get(K_11547, NM(150), SITE(5218)), NM(42), SITE(5219)), Value(1500.0), Value(1720.0)}; call(G.ease_258, undefined, t7609, uint32_t(3)); });
if (less(Value(l_11678), bot_11556, 0)) {
{
(void)({ const Value t7610 = c2_11557; invoke(t7610, NM(179), SITE(5220), nullptr, uint32_t(0)); });
(void)({ const Value t7611 = c2_11557; ({ const Value t7612[] = {f576(0.0, x02_11553, SP_11554), bot_11556}; invoke(t7611, NM(186), SITE(5221), t7612, uint32_t(2)); }); });
{ double i_11680 = 0.0;
for (; (i_11680 < N8_11552); (i_11680 = (i_11680 + 1.0))) {
{
double j_11681 = (i0_11551 + i_11680);
(void)({ const Value t7614 = c2_11557; ({ const Value t7615[] = {f576(i_11680, x02_11553, SP_11554), Value(({ double t7618 = (l_11678 - (1.6 * num(({ const Value t7616[] = {sd_11565, Value((1530.0 + n3_11548)), Value((j_11681 / 3.7))}; call(G.noise_260, undefined, t7616, uint32_t(3)); })))); (t7618 - (2.4 * num(({ const Value t7617[] = {sd_11565, Value((1534.0 + n3_11548)), Value((j_11681 / 13.0))}; call(G.noise_260, undefined, t7617, uint32_t(3)); })))); }))}; invoke(t7614, NM(185), SITE(5222), t7615, uint32_t(2)); }); });
}
} }
(void)({ const Value t7619 = c2_11557; ({ const Value t7620[] = {f576((N8_11552 - 1.0), x02_11553, SP_11554), bot_11556}; invoke(t7619, NM(185), SITE(5223), t7620, uint32_t(2)); }); });
(void)({ const Value t7621 = c2_11557; invoke(t7621, NM(184), SITE(5224), nullptr, uint32_t(0)); });
(void)({ const Value t7625 = ({ const Value t7622[] = {({ const Value t7623[] = {get(L3_11560, NM(362), SITE(5225)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t7624 = (0.18 + (0.5 * num(get(L3_11560, NM(292), SITE(5226))))); (t7624 + (0.1 * num(get(L3_11560, NM(350), SITE(5227))))); }))}; call(mixc17_11559, undefined, t7623, uint32_t(3)); }), Value((0.8 * num(f3_11679)))}; call(css12_11558, undefined, t7622, uint32_t(2)); }); set(c2_11557, NM(27), t7625, SITE(5228)); t7625; });
(void)({ const Value t7626 = c2_11557; invoke(t7626, NM(181), SITE(5229), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_11560, NM(377), SITE(5230)), Value(1.0), 0) && less(z_11549, Value(12000.0), 0))) {
{
{ double e_11682 = a2_11588;
for (; (e_11682 <= b_11589); (e_11682 = (e_11682 + 1.0))) {
if (less(({ const Value t7628[] = {sd_11565, Value((1540.0 + n3_11548)), Value(e_11682)}; call(G.hash_259, undefined, t7628, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_11683 = (std::floor(({ double t7632 = ({ double t7630 = (num(({ const Value t7629[] = {sd_11565, Value((1541.0 + n3_11548)), Value(e_11682)}; call(G.hash_259, undefined, t7629, uint32_t(3)); })) * num(G17_11587)); (t7630 / num(get(row7_11550, NM(266), SITE(5231)))); }); (t7632 + ({ double t7631 = (e_11682 * num(G17_11587)); (t7631 / num(get(row7_11550, NM(266), SITE(5232)))); })); })) - i0_11551);
if (((j_11683 < 1.0) || (j_11683 > (N8_11552 - 2.0)))) {
continue;
}
Value q2_11684 = ({ Value t7634 = add(element(Y_11555, j_11683), Value(4.0)); add(t7634, Value((9.0 * num(({ const Value t7633[] = {sd_11565, Value((1542.0 + n3_11548)), Value(e_11682)}; call(G.hash_259, undefined, t7633, uint32_t(3)); }))))); });
if (less(q2_11684, add(get(K_11547, NM(656), SITE(5233)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t7639 = ({ const Value t7635[] = {get(K_11547, NM(666), SITE(5234)), Value((0.8 * num(({ const Value t7636 = L3_11560; ({ const Value t7637[] = {({ const Value t7638[] = {sd_11565, Value((1545.0 + n3_11548)), Value(e_11682)}; call(G.hash_259, undefined, t7638, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t7636, NM(131), SITE(5235), t7637, uint32_t(4)); }); }))))}; call(css12_11558, undefined, t7635, uint32_t(2)); }); set(c2_11557, NM(27), t7639, SITE(5236)); t7639; });
(void)({ const Value t7640 = c2_11557; ({ const Value t7641[] = {f576(j_11683, x02_11553, SP_11554), q2_11684, Value(1.3), Value(1.3)}; invoke(t7640, NM(46), SITE(5237), t7641, uint32_t(4)); }); });
if ((less(snow2_11571, Value(1500.0), 0) && less(({ const Value t7642[] = {sd_11565, Value(1543.0), Value(e_11682), Value(n3_11548)}; call(G.hash_259, undefined, t7642, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_11685 = Jmod(num(({ double t7644 = (num(get(K_11547, NM(153), SITE(5238))) * 0.012); add(Value(t7644), ({ const Value t7643[] = {sd_11565, Value(1544.0), Value(e_11682)}; call(G.hash_259, undefined, t7643, uint32_t(3)); })); })), 1.0); double v_11686 = ((u_11685 < 0.5) ? (u_11685 * 2.0) : (2.0 - (u_11685 * 2.0)));
(void)({ const Value t7646 = ({ const Value t7645[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_11560, NM(351), SITE(5239)))))}; call(css12_11558, undefined, t7645, uint32_t(2)); }); set(c2_11557, NM(27), t7646, SITE(5240)); t7646; });
(void)({ const Value t7647 = c2_11557; ({ const Value t7648[] = {add(add(f576(j_11683, x02_11553, SP_11554), Value(12.0)), Value((16.0 * v_11686))), Value((num(add(q2_11684, Value(8.0))) - (9.0 * v_11686))), Value(1.8), Value(1.3)}; invoke(t7647, NM(46), SITE(5241), t7648, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// put7 27212
Value f590(Value got_11774, Value c2_11747, bool big3_11760, double w_11754, Value line8_11757) { Globals& G = *now_; 
if (!truthy(lengthOf(got_11774, SITE(5488)))) {
return undefined;
}
Value l_11808 = ({ const Value t8027 = got_11774; ({ const Value t8028[] = {Value(0.0)}; invoke(t8027, NM(343), SITE(5489), t8028, uint32_t(1)); }); }); Value cols2_11809 = ({ const Value t8034 = ({ Arr* t8029 = array(1); spread(t8029, ({ const Value t8030[] = {({ const Value t8033 = ({ const Value t8031 = l_11808; ({ const Value t8032[] = {Value(function(w592, "", 1, {}, 2))}; invoke(t8031, NM(16), SITE(5490), t8032, uint32_t(1)); }); }); invoke(t8033, NM(221), SITE(5491), nullptr, uint32_t(0)); })}; construct(global(NM(482), SITE(5492)), t8030, uint32_t(1)); })); Value{t8029}; }); invoke(t8034, NM(221), SITE(5493), nullptr, uint32_t(0)); });
(void)({ const Value t8035[] = {Value(function(w593, "", 0, {Value(big3_11760), l_11808, Value(w_11754), line8_11757, c2_11747, cols2_11809}, 2))}; call(G.plain_505, undefined, t8035, uint32_t(1)); });
return undefined;
}
// shovel 27803
Value w648(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3]; const Value line8_11916 = c.fn->held_()[4]; const Value c2_11912 = c.fn->held_()[5]; const Value w_11913 = c.fn->held_()[6];   
(void)({ Value t8619 = listed({listed({Value((num(x_11923) - 0.06)), add(y_11924, Value(0.5))}), listed({add(x_11923, Value(0.18)), Value(0.22)})}); f619(t8619, 0.032, ({ const Value t8618[] = {TX(465)}; call(tint4_11915, undefined, t8618, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8620[] = {listed({listed({add(x_11923, Value(0.1)), Value(0.24)}), listed({add(x_11923, Value(0.25)), Value(0.26)}), listed({add(x_11923, Value(0.29)), Value(0.06)}), listed({add(x_11923, Value(0.2)), Value(0.0)}), listed({add(x_11923, Value(0.11)), Value(0.05)})}), ({ const Value t8621[] = {TX(90)}; call(tint4_11915, undefined, t8621, uint32_t(1)); })}; call(area5_11918, undefined, t8620, uint32_t(2)); });
return undefined;
}
// on 29994
Value w770(const Call& c) { (void)c;   Box* c2_12543 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_12561 = c[0]; 
(void)(c2_12543->v = x2_12561);
return undefined;
}
// function 31690
Value w830(const Call& c) { (void)c;     Value u2_13086 = c[0]; 
return Value(equal(get(u2_13086, NM(163), SITE(8299)), TX(182)));
}
// function 32804
Value w888(const Call& c) { (void)c;   const Value c2_13437 = c.fn->held_()[0]; const Value PX_13440 = c.fn->held_()[1]; const Value X_13449 = c.fn->held_()[2]; const Value z_13447 = c.fn->held_()[3]; const Value PY_13441 = c.fn->held_()[4]; const Value world_13438 = c.fn->held_()[5];  const Value t13746 = listOf(c[0]); Value a2_13453 = element(t13746, 0.0); Value b_13454 = element(t13746, 1.0); Value q2_13455 = c[1]; 
return ({ const Value t13747 = c2_13437; const Value t13748 = element(t13747, (truthy(q2_13455) ? TX(116) : TX(117))); ({ Arr* t13749 = array(1); spread(t13749, f887(a2_13453, b_13454, PX_13440, X_13449, z_13447, PY_13441, world_13438)); const Value t13749r = call(t13748, t13747, t13749->a, uint32_t(t13749->n)); keep(t13749); t13749r; }); });
}
// function 32915
Value w911(const Call& c) { (void)c;   const Value K_13533 = c.fn->held_()[0]; const Value i_13534 = c.fn->held_()[1]; const Value B13_13559 = c.fn->held_()[2]; const Value T5_13551 = c.fn->held_()[3]; const Value look7_13548 = c.fn->held_()[4]; const Value me_13535 = c.fn->held_()[5];   
return f914(K_13533, i_13534, B13_13559, T5_13551, look7_13548, me_13535);
}
// trace3 33537
Value f926(Value z_13659, Value back5_13660, double n3_13642, Value XS_13641, Value c2_13629, Value PX_13634, Value PY_13635, Value world_13630) { 
{ double q2_13661 = 0.0;
for (; (q2_13661 <= n3_13642); (q2_13661 = (q2_13661 + 1.0))) {
{
Value X_13662 = element(XS_13641, (truthy(back5_13660) ? (n3_13642 - q2_13661) : q2_13661));
(void)({ const Value t14231 = c2_13629; ({ Arr* t14232 = array(1); spread(t14232, f925(X_13662, ({ const Value t14233[] = {X_13662}; call(z_13659, undefined, t14233, uint32_t(1)); }), PX_13634, PY_13635, world_13630)); const Value t14232r = invoke(t14231, NM(185), SITE(9225), t14232->a, uint32_t(t14232->n)); keep(t14232); t14232r; }); });
}
} }
return undefined;
}
// function 33615
Value w938(const Call& c) { (void)c;   const Value draw4_13714 = c.fn->held_()[0];  Value K2_13719 = c[0]; Value B14_13720 = c[1]; 
return ({ const Value t14315[] = {K2_13719, B14_13720}; call(draw4_13714, undefined, t14315, uint32_t(2)); });
}
// dark5 33694
Value f962(Value q2_13808, Value mixc17_13787, Value L3_13788) { 
return ({ const Value t14528[] = {q2_13808, get(L3_13788, NM(79), SITE(9414)), Value((0.5 * (1.0 - num(get(L3_13788, NM(292), SITE(9415))))))}; call(mixc17_13787, undefined, t14528, uint32_t(3)); });
}
// function 34810
Value w1104(const Call& c) { (void)c;     Value a2_14174 = c[0]; 
return ({ const Value t16488 = ({ 0.0; undefined; }); set(a2_14174, NM(58), t16488, SITE(10607)); t16488; });
}
// function 35148
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_13913 = c.fn->held_()[0]; Value S37_14298 = c[0]; 
Value l_14299 = ({ const Value t17248 = listed({Value(0.0), Value(1.0)}); ({ const Value t17249[] = {Value(function(w1163, "", 1, {S37_14298, KIMONO_13913}, 2))}; invoke(t17248, NM(16), SITE(11129), t17249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17250 = S37_14298; ({ const Value t17251[] = {({ const Value t17252 = element(l_14299, 0.0); ({ const Value t17253[] = {add(get(S37_14298, NM(7), SITE(11130)), Value(0.5)), get(S37_14298, NM(138), SITE(11131))}; invoke(t17252, NM(958), SITE(11132), t17253, uint32_t(2)); }); }), ({ const Value t17254 = element(l_14299, 1.0); ({ const Value t17255[] = {Value((num(get(S37_14298, NM(7), SITE(11133))) - 0.5)), get(S37_14298, NM(138), SITE(11134))}; invoke(t17254, NM(958), SITE(11135), t17255, uint32_t(2)); }); })}; invoke(t17250, NM(299), SITE(11136), t17251, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = element(l_14299, 0.0); ({ const Value t17257[] = {TX(714), Value(3.0)}; invoke(t17256, NM(962), SITE(11137), t17257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17258 = S37_14298; ({ const Value t17259[] = {({ const Value t17260 = element(l_14299, 0.0); ({ const Value t17261[] = {TX(1095), Value(4.0)}; invoke(t17260, NM(962), SITE(11138), t17261, uint32_t(2)); }); }), ({ const Value t17262 = element(l_14299, 1.0); ({ const Value t17263[] = {TX(1063), Value(4.0)}; invoke(t17262, NM(962), SITE(11139), t17263, uint32_t(2)); }); })}; invoke(t17258, NM(299), SITE(11140), t17259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17264[] = {S37_14298, element(l_14299, 0.0), element(l_14299, 1.0), Value(8.0)}; call(G.chat_6537, undefined, t17264, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17265 = S37_14298; ({ const Value t17266[] = {({ const Value t17267 = element(l_14299, 0.0); ({ const Value t17268[] = {Value(1.0)}; invoke(t17267, NM(964), SITE(11141), t17268, uint32_t(1)); }); }), ({ const Value t17269 = element(l_14299, 1.0); ({ const Value t17270[] = {Value(1.0)}; invoke(t17269, NM(964), SITE(11142), t17270, uint32_t(1)); }); })}; invoke(t17265, NM(299), SITE(11143), t17266, uint32_t(2)); }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36510
Value w1327(const Call& c) { (void)c;   const Value S37_14655 = c.fn->held_()[0]; const Value t0_14670 = c.fn->held_()[1]; const Value secs2_14668 = c.fn->held_()[2];   
return ({ const Value t20182 = get(S37_14655, NM(576), SITE(13148)); truthy(t20182) ? t20182 : Value(less(Value((num(get(S37_14655, NM(152), SITE(13149))) - num(t0_14670))), secs2_14668, 1)); });
}
// function 37113
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14852 = c[0]; 
Value l_14853 = ({ const Value t21362 = global(NM(174), SITE(13878)); ({ const Value t21363[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1390, "", 2, {S37_14852}, 2))}; invoke(t21362, NM(130), SITE(13879), t21363, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21364 = S37_14852; ({ Arr* t21365 = array(1); spread(t21365, ({ const Value t21366 = l_14853; ({ const Value t21367[] = {Value(function(w1391, "", 1, {S37_14852}, 2))}; invoke(t21366, NM(16), SITE(13880), t21367, uint32_t(1)); }); })); const Value t21365r = invoke(t21364, NM(299), SITE(13881), t21365->a, uint32_t(t21365->n)); keep(t21365); t21365r; }); })});
Value c2_14854 = ({ const Value t21368 = S37_14852; ({ const Value t21369[] = {TX(1017), TX(9)}; invoke(t21368, NM(960), SITE(13882), t21369, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21370 = c2_14854; ({ const Value t21371[] = {add(get(S37_14852, NM(7), SITE(13883)), Value(3.2)), get(S37_14852, NM(138), SITE(13884))}; invoke(t21370, NM(958), SITE(13885), t21371, uint32_t(2)); }); })});
(void)({ const double t21372 = (-1.0); set(c2_14854, NM(144), Value(t21372), SITE(13886)); t21372; });
(void)({ const Value t21373 = TX(838); set(element(l_14853, 2.0), NM(58), t21373, SITE(13887)); t21373; });
Value off3_14855 = ({ const Value t21374 = S37_14852; ({ const Value t21375[] = {TX(838), element(l_14853, 2.0), Value((-16.0))}; invoke(t21374, NM(977), SITE(13888), t21375, uint32_t(3)); }); });
(void)({ const Value t21376 = l_14853; ({ const Value t21377[] = {Value(function(w1392, "", 2, {}, 2))}; invoke(t21376, NM(21), SITE(13889), t21377, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21378 = c2_14854; ({ const Value t21379[] = {TX(67), ({ const Value t21380 = S37_14852; ({ const Value t21381[] = {Value(18.0), Value(30.0)}; invoke(t21380, NM(145), SITE(13890), t21381, uint32_t(2)); }); })}; invoke(t21378, NM(962), SITE(13891), t21379, uint32_t(2)); }); })});
(void)call(off3_14855, undefined, nullptr, uint32_t(0));
(void)({ const Value t21382 = l_14853; ({ const Value t21383[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21382, NM(21), SITE(13892), t21383, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21384 = S37_14852; ({ Arr* t21385 = array(2); t21385->push(({ const Value t21386 = c2_14854; ({ const Value t21387[] = {TX(1078), Value(3.0)}; invoke(t21386, NM(962), SITE(13893), t21387, uint32_t(2)); }); })); spread(t21385, ({ const Value t21388 = l_14853; ({ const Value t21389[] = {Value(function(w1394, "", 1, {}, 2))}; invoke(t21388, NM(16), SITE(13894), t21389, uint32_t(1)); }); })); const Value t21385r = invoke(t21384, NM(299), SITE(13895), t21385->a, uint32_t(t21385->n)); keep(t21385); t21385r; }); })});
(void)(co_await Each{({ const Value t21390 = S37_14852; ({ Arr* t21391 = array(2); t21391->push(({ const Value t21392 = c2_14854; ({ const Value t21393[] = {Value(1.0)}; invoke(t21392, NM(964), SITE(13896), t21393, uint32_t(1)); }); })); spread(t21391, ({ const Value t21394 = l_14853; ({ const Value t21395[] = {Value(function(w1395, "", 1, {}, 2))}; invoke(t21394, NM(16), SITE(13897), t21395, uint32_t(1)); }); })); const Value t21391r = invoke(t21390, NM(299), SITE(13898), t21391->a, uint32_t(t21391->n)); keep(t21391); t21391r; }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37181
Value w1400(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14871 = c.fn->held_()[0]; const Value k_14872 = c.fn->held_()[1];  Value __14876 = c[0]; Value i_14877 = c[1]; 
return ({ const Value t21523 = S37_14871; ({ const Value t21524[] = {k_14872, null, made(SHAPE(225), {Value(Jmax((-60.0), ({ double t21525 = (num(element(get(S37_14871, NM(347), SITE(13984)), 0.0)) - 1.5); (t21525 - (num(i_14877) * 0.8)); }))), ({ Value t21526 = get(G.Z_1366, NM(576), SITE(13985)); add(t21526, Value(((Jmod(num(i_14877), 3.0) - 1.0) * 0.35))); })})}; invoke(t21523, NM(961), SITE(13986), t21524, uint32_t(3)); }); });
}
// poo 37720
static Sleeper g1458(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15062 = c[0]; Value d_15063 = c[1]; Value t22639 = c[2]; if (t22639.undef()) t22639 = Value(1.0); Value big3_15064 = t22639; 
(void)({ const bool t22640 = true; set(d_15063, NM(963), Value(t22640), SITE(14689)); t22640; });
(void)({ const double t22641 = 1.0; set(d_15063, NM(805), Value(t22641), SITE(14690)); t22641; });
(void)(co_await Each{({ const Value t22642 = S37_15062; ({ const Value t22643[] = {({ const Value t22644 = S37_15062; ({ const Value t22645[] = {Value(3.0), Value(5.5)}; invoke(t22644, NM(145), SITE(14691), t22645, uint32_t(2)); }); })}; invoke(t22642, NM(894), SITE(14692), t22643, uint32_t(1)); }); })});
Value p_15065 = ({ const Value t22646 = S37_15062; ({ const Value t22647[] = {TX(29), Value(({ Value t22648 = get(d_15063, NM(7), SITE(14693)); (num(t22648) - ((num(get(d_15063, NM(144), SITE(14694))) * 0.28) * num(big3_15064))); })), add(get(d_15063, NM(138), SITE(14695)), Value(0.05)), Value(150.0), made(SHAPE(224), {big3_15064})}; invoke(t22646, NM(973), SITE(14696), t22647, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22649 = S37_15062; ({ const Value t22650[] = {Value(1.0)}; invoke(t22649, NM(894), SITE(14697), t22650, uint32_t(1)); }); })});
(void)({ const double t22651 = 0.0; set(d_15063, NM(805), Value(t22651), SITE(14698)); t22651; });
(void)(co_await Each{({ const Value t22652 = d_15063; ({ const Value t22653[] = {({ Value t22654 = get(d_15063, NM(7), SITE(14699)); add(t22654, Value((num(get(d_15063, NM(144), SITE(14700))) * 0.5))); })}; invoke(t22652, NM(958), SITE(14701), t22653, uint32_t(1)); }); })});
(void)({ const bool t22655 = false; set(d_15063, NM(963), Value(t22655), SITE(14702)); t22655; });
co_return p_15065;
}
Value w1458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42265
Value w1598(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15564 = c.fn->held_()[0]; const Value C6_15573 = c.fn->held_()[1]; const Value q2_15570 = c.fn->held_()[2]; const Value o_15569 = c.fn->held_()[3];   
(void)({ const Value t24982 = c2_15564; invoke(t24982, NM(35), SITE(16438), nullptr, uint32_t(0)); });
(void)({ const Value t24983 = c2_15564; invoke(t24983, NM(179), SITE(16439), nullptr, uint32_t(0)); });
(void)({ const Value t24984 = get(C6_15573, NM(304), SITE(16440)); set(c2_15564, NM(178), t24984, SITE(16441)); t24984; });
double L3_15675 = ({ Value t24985 = get(q2_15570, NM(1042), SITE(16442)); (num(t24985) - num(element(get(q2_15570, NM(253), SITE(16443)), 1.0))); }); Value e_15676 = ({ const bool t24986 = less(get(o_15569, NM(804), SITE(16444)), Value(0.5), 1); !t24986 ? Value(t24986) : get(q2_15570, NM(369), SITE(16445)); }); const Value t24987 = listOf((truthy(e_15676) ? listed({Value(0.32), Value(((-num(element(get(q2_15570, NM(253), SITE(16446)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_15570, NM(369), SITE(16447))) ? 0.14 : 0.16)), Value((truthy(get(q2_15570, NM(369), SITE(16448))) ? (L3_15675 * 0.88) : (L3_15675 * 0.96)))}))); Value hx7_15677 = element(t24987, 0.0); Value hy2_15678 = element(t24987, 1.0);
(void)({ const Value t24988 = get(C6_15573, NM(304), SITE(16449)); set(c2_15564, NM(27), t24988, SITE(16450)); t24988; });
(void)({ const Value t24989 = c2_15564; ({ const Value t24990[] = {add(hx7_15677, Value(0.04)), hy2_15678, Value((truthy(get(q2_15570, NM(369), SITE(16451))) ? 0.07 : 0.1)), Value((truthy(get(q2_15570, NM(369), SITE(16452))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1437)}; invoke(t24989, NM(180), SITE(16453), t24990, uint32_t(7)); }); });
(void)({ const Value t24991 = c2_15564; invoke(t24991, NM(181), SITE(16454), nullptr, uint32_t(0)); });
(void)({ const Value t24992 = c2_15564; invoke(t24992, NM(179), SITE(16455), nullptr, uint32_t(0)); });
if (truthy(get(q2_15570, NM(369), SITE(16456)))) {
{
(void)({ const Value t24993 = c2_15564; ({ const Value t24994[] = {add(hx7_15677, Value(0.08)), add(hy2_15678, Value(0.03))}; invoke(t24993, NM(186), SITE(16457), t24994, uint32_t(2)); }); });
(void)({ const Value t24995 = c2_15564; ({ const Value t24996[] = {add(hx7_15677, Value(0.2)), Value((num(hy2_15678) - 0.06))}; invoke(t24995, NM(185), SITE(16458), t24996, uint32_t(2)); }); });
(void)({ const Value t24997 = c2_15564; ({ const Value t24998[] = {add(hx7_15677, Value(0.08)), Value((num(hy2_15678) - 0.04))}; invoke(t24997, NM(185), SITE(16459), t24998, uint32_t(2)); }); });
(void)({ const Value t24999 = get(C6_15573, NM(247), SITE(16460)); set(c2_15564, NM(27), t24999, SITE(16461)); t24999; });
}
} else {
{
(void)({ const Value t25000 = c2_15564; ({ const Value t25001[] = {add(hx7_15677, Value(0.1)), add(hy2_15678, Value(0.03))}; invoke(t25000, NM(186), SITE(16462), t25001, uint32_t(2)); }); });
(void)({ const Value t25002 = c2_15564; ({ const Value t25003[] = {add(hx7_15677, Value(0.27)), Value((num(hy2_15678) - 0.01))}; invoke(t25002, NM(185), SITE(16463), t25003, uint32_t(2)); }); });
(void)({ const Value t25004 = c2_15564; ({ const Value t25005[] = {add(hx7_15677, Value(0.1)), Value((num(hy2_15678) - 0.05))}; invoke(t25004, NM(185), SITE(16464), t25005, uint32_t(2)); }); });
(void)({ const Value t25006 = get(C6_15573, NM(1049), SITE(16465)); set(c2_15564, NM(27), t25006, SITE(16466)); t25006; });
}
}
(void)({ const Value t25007 = c2_15564; invoke(t25007, NM(181), SITE(16467), nullptr, uint32_t(0)); });
(void)({ const Value t25008 = c2_15564; invoke(t25008, NM(40), SITE(16468), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 47210
Value w1689(const Call& c) { (void)c;   const Value o_16524 = c.fn->held_()[0];   
return ({ const Value t26744 = o_16524; invoke(t26744, NM(184), SITE(17602), nullptr, uint32_t(0)); });
}
// at15 47430
Value f1700(double i_16633, Value P15_16625, Value n3_16626) { 
return element(P15_16625, Jmax(0.0, Jmin((num(n3_16626) - 1.0), i_16633)));
}
// function 47525
Value w1723(const Call& c) { (void)c;     Value w_16712 = c[0]; 
return f1694(get(w_16712, NM(22), SITE(17798)));
}
// pane9 47872
Value f1750(Value q2_16891, Value P15_16730, Value lv_16726, double W9_16738, Value ctx_16713, Value d_16720, Value o_16718, Value tone3_16731, Value base10_16741, double fin2_16728, Value p_16721, Value a2_16719, Value rgb11_16751, double fin_16727, Value edge5_16746, Value grey2_16752, Value ink2_16732, double u_16739, Value i_16714) { Globals& G = *now_; 
if (!truthy(P15_16730)) {
return ({ Value t27646 = G.GLASS4_1533; double t27647 = (truthy(lv_16726) ? (W9_16738 * 0.75) : (W9_16738 * 0.8)); f1727(q2_16891, t27646, Value(t27647), Value((truthy(lv_16726) ? 0.8 : 0.75)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739); });
}
if (!truthy(q2_16891)) {
return undefined;
}
Value g_16892 = ({ const Value t27648 = ctx_16713; ({ const Value t27649[] = {Value(0.0), get(d_16720, NM(454), SITE(18325)), Value(0.0), Value((num(get(d_16720, NM(454), SITE(18326))) * 0.5))}; invoke(t27648, NM(294), SITE(18327), t27649, uint32_t(4)); }); });
for (Walk t27650((truthy(get(o_16718, NM(1077), SITE(18328))) ? listed({listed({Value(0.0), TX(1606)}), listed({Value(0.22), TX(1607)}), listed({Value(0.42), TX(1608)}), listed({Value(0.5), TX(1609)}), listed({Value(0.62), TX(1610)}), listed({Value(1.0), TX(1611)})}) : listed({listed({Value(0.0), TX(1612)}), listed({Value(0.4), TX(1613)}), listed({Value(1.0), TX(1614)})}))); t27650.next();) { const Value t27651 = listOf(t27650.now()); Value t_16893 = element(t27651, 0.0); Value h4_16894 = element(t27651, 1.0);
(void)({ const Value t27652 = g_16892; ({ const Value t27653[] = {t_16893, ({ const Value t27654[] = {h4_16894}; call(tone3_16731, undefined, t27654, uint32_t(1)); })}; invoke(t27652, NM(45), SITE(18329), t27653, uint32_t(2)); }); });
}
(void)({ const Value t27655 = base10_16741; set(ctx_16713, NM(30), t27655, SITE(18330)); t27655; });
(void)({ const Value t27656 = g_16892; set(ctx_16713, NM(27), t27656, SITE(18331)); t27656; });
(void)({ const Value t27657 = ctx_16713; ({ const Value t27658[] = {q2_16891}; invoke(t27657, NM(181), SITE(18332), t27658, uint32_t(1)); }); });
if (equal(lv_16726, Value(2.0))) {
{
(void)({ const Value t27659 = ctx_16713; invoke(t27659, NM(35), SITE(18333), nullptr, uint32_t(0)); });
(void)({ const Value t27660 = ctx_16713; ({ const Value t27661[] = {q2_16891}; invoke(t27660, NM(316), SITE(18334), t27661, uint32_t(1)); }); });
(void)({ const Value t27662 = ctx_16713; invoke(t27662, NM(35), SITE(18335), nullptr, uint32_t(0)); });
(void)({ const Value t27663 = ctx_16713; ({ const Value t27664[] = {Value(0.0), Value((-0.8))}; invoke(t27663, NM(200), SITE(18336), t27664, uint32_t(2)); }); });
(void)({ const Value t27665 = TX(1615); set(ctx_16713, NM(178), t27665, SITE(18337)); t27665; });
(void)({ const double t27666 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t27666), SITE(18338)); t27666; });
(void)({ const double t27667 = 4.2; set(ctx_16713, NM(182), Value(t27667), SITE(18339)); t27667; });
(void)({ const Value t27668 = ctx_16713; ({ const Value t27669[] = {q2_16891}; invoke(t27668, NM(183), SITE(18340), t27669, uint32_t(1)); }); });
(void)({ const Value t27670 = ctx_16713; invoke(t27670, NM(40), SITE(18341), nullptr, uint32_t(0)); });
if (truthy(get(p_16721, NM(457), SITE(18342)))) {
{
(void)({ const Value t27671 = TX(1616); set(ctx_16713, NM(27), t27671, SITE(18343)); t27671; });
(void)({ const Value t27672 = ctx_16713; ({ const Value t27673[] = {get(p_16721, NM(457), SITE(18344))}; invoke(t27672, NM(181), SITE(18345), t27673, uint32_t(1)); }); });
(void)f1726(Value(0.6), Value((0.22 * fin2_16728)), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27675 = ({ const Value t27674[] = {TX(1617)}; call(tone3_16731, undefined, t27674, uint32_t(1)); }); set(ctx_16713, NM(178), t27675, SITE(18346)); t27675; });
(void)({ const Value t27676 = ctx_16713; ({ const Value t27677[] = {get(p_16721, NM(457), SITE(18347))}; invoke(t27676, NM(183), SITE(18348), t27677, uint32_t(1)); }); });
}
}
(void)f1747(fin2_16728, o_16718, a2_16719, i_16714, d_16720, tone3_16731, grey2_16752, base10_16741, ctx_16713, W9_16738, u_16739);
Value H6_16895 = get(d_16720, NM(454), SITE(18349)); double m3_16896 = (num(get(a2_16719, NM(1153), SITE(18350))) * 50.0);
(void)({ const Value t27678 = (truthy(P15_16730) ? glue({TX(94), rgb11_16751, TX(1), Value((truthy(get(o_16718, NM(1077), SITE(18351))) ? 0.09 : 0.035)), TX(22)}) : TX(1618)); set(ctx_16713, NM(27), t27678, SITE(18352)); t27678; });
(void)({ const double t27679 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t27679), SITE(18353)); t27679; });
(void)({ const Value t27680 = ctx_16713; invoke(t27680, NM(179), SITE(18354), nullptr, uint32_t(0)); });
for (Walk t27681(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t27681.next();) { const Value t27682 = listOf(t27681.now()); Value e_16897 = element(t27682, 0.0); Value w_16898 = element(t27682, 1.0);
{
(void)({ const Value t27683 = ctx_16713; ({ const Value t27684[] = {add(Value(m3_16896), e_16897), Value((num(H6_16895) * 0.4))}; invoke(t27683, NM(186), SITE(18355), t27684, uint32_t(2)); }); });
(void)({ const Value t27685 = ctx_16713; ({ const Value t27686[] = {({ Value t27687 = add(Value(m3_16896), e_16897); add(t27687, Value((num(H6_16895) * 0.42))); }), H6_16895}; invoke(t27685, NM(185), SITE(18356), t27686, uint32_t(2)); }); });
(void)({ const Value t27688 = ctx_16713; ({ const Value t27689[] = {add(({ Value t27690 = add(Value(m3_16896), e_16897); add(t27690, Value((num(H6_16895) * 0.42))); }), w_16898), H6_16895}; invoke(t27688, NM(185), SITE(18357), t27689, uint32_t(2)); }); });
(void)({ const Value t27691 = ctx_16713; ({ const Value t27692[] = {add(add(Value(m3_16896), e_16897), w_16898), Value((num(H6_16895) * 0.4))}; invoke(t27691, NM(185), SITE(18358), t27692, uint32_t(2)); }); });
(void)({ const Value t27693 = ctx_16713; invoke(t27693, NM(184), SITE(18359), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27694 = ctx_16713; invoke(t27694, NM(181), SITE(18360), nullptr, uint32_t(0)); });
(void)({ const Value t27695 = ctx_16713; invoke(t27695, NM(40), SITE(18361), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27696 = lv_16726; !truthy(t27696) ? t27696 : get(o_16718, NM(1141), SITE(18362)); }))) {
{
(void)({ const Value t27697 = ctx_16713; invoke(t27697, NM(35), SITE(18363), nullptr, uint32_t(0)); });
(void)({ const Value t27698 = ctx_16713; ({ const Value t27699[] = {q2_16891}; invoke(t27698, NM(316), SITE(18364), t27699, uint32_t(1)); }); });
(void)f1747(fin_16727, o_16718, a2_16719, i_16714, d_16720, tone3_16731, grey2_16752, base10_16741, ctx_16713, W9_16738, u_16739);
(void)({ const Value t27700 = ctx_16713; invoke(t27700, NM(40), SITE(18365), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t27701 = (truthy(lv_16726) ? (W9_16738 * 0.75) : (W9_16738 * 0.8)); f1726(Value(t27701), Value((truthy(lv_16726) ? 0.8 : 0.75)), u_16739, ctx_16713, base10_16741); });
(void)({ const Value t27702 = (truthy(get(o_16718, NM(1077), SITE(18366))) ? TX(1619) : edge5_16746); set(ctx_16713, NM(178), t27702, SITE(18367)); t27702; });
(void)({ const Value t27703 = ctx_16713; ({ const Value t27704[] = {q2_16891}; invoke(t27703, NM(183), SITE(18368), t27704, uint32_t(1)); }); });
return undefined;
}
// polish 48047
Value f1755(double turn6_16915, double bright3_16916, Value ctx_16713) { Globals& G = *now_; 
Value g_16917 = ({ const Value t27835 = ctx_16713; ({ const Value t27836[] = {Value(turn6_16915), Value(0.0), Value(0.0)}; invoke(t27835, NM(1158), SITE(18512), t27836, uint32_t(3)); }); }); double a3_16918 = (0.18 + (0.42 * bright3_16916));
{ double n3_16919 = 0.0;
for (; (n3_16919 <= 12.0); (n3_16919 = (n3_16919 + 1.0))) {
{
double v_16920 = ({ double t27840 = (std::cos(((({ double t27838 = (n3_16919 / 12.0); (t27838 * G.TAU23_1530); }) * 2.0) - 2.2)) * 0.75); (t27840 + (0.25 * std::cos((({ double t27839 = (n3_16919 / 12.0); (t27839 * G.TAU23_1530); }) - 1.6)))); });
(void)({ const Value t27841 = g_16917; ({ const Value t27842[] = {Value((n3_16919 / 12.0)), ((v_16920 > 0.0) ? glue({TX(1628), ({ const Value t27843 = Value((v_16920 * a3_16918)); ({ const Value t27844[] = {Value(3.0)}; invoke(t27843, NM(194), SITE(18513), t27844, uint32_t(1)); }); }), TX(22)}) : glue({TX(1629), ({ const Value t27845 = Value(((-v_16920) * 0.55)); ({ const Value t27846[] = {Value(3.0)}; invoke(t27845, NM(194), SITE(18514), t27846, uint32_t(1)); }); }), TX(22)}))}; invoke(t27841, NM(45), SITE(18515), t27842, uint32_t(2)); }); });
}
} }
return g_16917;
}
// fetchLive 51968
static Sleeper g1838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_18074 = c[0]; Value t30230 = c[1]; if (t30230.undef()) t30230 = get(global(NM(1150), SITE(19835)), NM(1244), SITE(19836)); Value get_18075 = t30230; 
{ bool t30233 = false; Value t30232; try {
Value u_18076 = glue({TX(1704), get(place9_18074, NM(420), SITE(19837)), TX(1705), get(place9_18074, NM(1245), SITE(19838)), TX(1706)}); Value stop2_18077 = construct(global(NM(1246), SITE(19839)), nullptr, uint32_t(0)); Value k_18078 = ({ const Value t30234[] = {Value(function(w1839, "", 0, {stop2_18077}, 2)), Value(8000.0)}; call(global(NM(1073), SITE(19840)), undefined, t30234, uint32_t(2)); }); Value r_18079 = (co_await Wait{({ const Value t30235[] = {u_18076, made(SHAPE(352), {get(stop2_18077, NM(1247), SITE(19841)), TX(1707), TX(1708)})}; call(get_18075, undefined, t30235, uint32_t(2)); })});
(void)({ const Value t30236[] = {k_18078}; call(global(NM(1250), SITE(19842)), undefined, t30236, uint32_t(1)); });
if (!truthy(get(r_18079, NM(1251), SITE(19843)))) {
co_return null;
}
Value d_18080 = (co_await Wait{({ const Value t30237 = r_18079; invoke(t30237, NM(1252), SITE(19844), nullptr, uint32_t(0)); })});
co_return f1841(d_18080);
}
 catch (Thrown& t30231) { t30233 = true; t30232 = t30231.v; } if (t30233) { 
co_return null;
} }
}
Value w1838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// liveAt 51980
Value f1840(Value place9_18081, Value done2_18082, Value get_18083, Value now4_18084) { Globals& G = *now_; if (missing(now4_18084)) now4_18084 = ({ const Value t30239 = global(NM(540), SITE(19846)); invoke(t30239, NM(979), SITE(19847), nullptr, uint32_t(0)); }); 
Value q2_18085 = ({ const Value t30240 = G.asked2_1714; ({ const Value t30241[] = {get(place9_18081, NM(65), SITE(19848))}; invoke(t30240, NM(196), SITE(19849), t30241, uint32_t(1)); }); });
if ((!truthy(q2_18085) || ({ double t30242 = (num(now4_18084) - num(get(q2_18085, NM(54), SITE(19850)))); (t30242 >= G.EVERY4_1698); }))) {
(void)({ const Value t30243 = G.asked2_1714; ({ const Value t30244[] = {get(place9_18081, NM(65), SITE(19851)), (q2_18085 = made(SHAPE(353), {now4_18084, ({ const Value t30245[] = {place9_18081, get_18083}; call(G.fetchLive_6609, undefined, t30245, uint32_t(2)); })}))}; invoke(t30243, NM(199), SITE(19852), t30244, uint32_t(2)); }); });
}
(void)({ const Value t30246 = get(q2_18085, NM(1254), SITE(19853)); ({ const Value t30247[] = {done2_18082}; invoke(t30246, NM(1255), SITE(19854), t30247, uint32_t(1)); }); });
return undefined;
}
// function 55859
Value w1936(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_18701 = c.fn->held_()[0]; const Value world_18686 = c.fn->held_()[1];  Value X_18717 = c[0]; 
return Value(({ Value t31604 = f1931(X_18717, world_18686); (num(t31604) - G.OURS_264); }));
}
// die2 56555
Value f2036(double k_19338, Value seed2_19228, Value t_19227) { Globals& G = *now_; 
return ({ const Value t32813[] = {seed2_19228, Value((2100.0 + k_19338)), Value((((num(t_19227) / 24.0) * 2.0) + 0.5))}; call(G.noise_260, undefined, t32813, uint32_t(3)); });
}
// tab 56565
Value f2037(Value T5_19346, double n3_19347, double m3_19348, Value el2_19225, Value wa_19249) { Globals& G = *now_; 
Value at15_19349 = ({ const Value t32814[] = {G.SE_1867, el2_19225, G.W4_1890}; call(G.near4_1889, undefined, t32814, uint32_t(3)); }); Value o_19350 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_19351 = 0.0;
for (; (a2_19351 < 3.0); (a2_19351 = (a2_19351 + 1.0))) {
if (less(element(wa_19249, a2_19351), Value(0.001), 1)) {
{ double k_19352 = 0.0;
for (; (k_19352 < 4.0); (k_19352 = (k_19352 + 1.0))) {
{
double g_19353 = ({ Value t32818 = ({ Value t32817 = G.W4_1890; element(t32817, k_19352); }); (num(t32818) * num(element(wa_19249, a2_19351))); });
if (truthy(g_19353)) {
{
double j_19354 = (((({ double t32820 = (num(add(Value(({ double t32819 = a2_19351; (t32819 * num(G.NS_1879)); })), at15_19349)) - 1.0); (t32820 + k_19352); }) * n3_19347) + m3_19348) * 3.0);
(void)({ const Value t32821 = o_19350; const Value t32822 = Value(0.0); const Value t32823 = element(t32821, t32822); const Value t32824 = add(t32823, Value((g_19353 * num(element(T5_19346, j_19354))))); put(t32821, t32822, t32824); t32824; });
(void)({ const Value t32825 = o_19350; const Value t32826 = Value(1.0); const Value t32827 = element(t32825, t32826); const Value t32828 = add(t32827, Value((g_19353 * num(element(T5_19346, (j_19354 + 1.0)))))); put(t32825, t32826, t32828); t32828; });
(void)({ const Value t32829 = o_19350; const Value t32830 = Value(2.0); const Value t32831 = element(t32829, t32830); const Value t32832 = add(t32831, Value((g_19353 * num(element(T5_19346, (j_19354 + 2.0)))))); put(t32829, t32830, t32832); t32832; });
}
}
}
} }
}
} }
return o_19350;
}
// cone 57216
Value f2066(Value K_19680, Value x_19681, double y02_19682, double y12_19683, double w0_19684, double w1_19685, Value col_19686, double a2_19687) { 
if ((a2_19687 < 0.008)) {
return undefined;
}
const Value t33193 = K_19680; needObject(t33193); Value c2_19688 = get(t33193, NM(159), SITE(21400)); Value css12_19689 = get(t33193, NM(262), SITE(21401)); Value g_19690 = ({ const Value t33194 = c2_19688; ({ const Value t33195[] = {Value(0.0), Value(y02_19682), Value(0.0), Value(y12_19683)}; invoke(t33194, NM(294), SITE(21402), t33195, uint32_t(4)); }); });
double q2_19691 = ((a2_19687 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t33196 = g_19690; ({ const Value t33197[] = {Value(0.0), ({ const Value t33198[] = {col_19686, Value(((a2_19687 * 0.42) * q2_19691))}; call(css12_19689, undefined, t33198, uint32_t(2)); })}; invoke(t33196, NM(45), SITE(21403), t33197, uint32_t(2)); }); });
(void)({ const Value t33199 = g_19690; ({ const Value t33200[] = {Value(0.45), ({ const Value t33201[] = {col_19686, Value(((a2_19687 * 0.26) * q2_19691))}; call(css12_19689, undefined, t33201, uint32_t(2)); })}; invoke(t33199, NM(45), SITE(21404), t33200, uint32_t(2)); }); });
(void)({ const Value t33202 = g_19690; ({ const Value t33203[] = {Value(1.0), ({ const Value t33204[] = {col_19686, Value(((a2_19687 * 0.14) * q2_19691))}; call(css12_19689, undefined, t33204, uint32_t(2)); })}; invoke(t33202, NM(45), SITE(21405), t33203, uint32_t(2)); }); });
(void)({ const Value t33205 = g_19690; set(c2_19688, NM(27), t33205, SITE(21406)); t33205; });
double n3_19692 = ((a2_19687 > 0.04) ? 7.0 : 3.0);
{ double i_19693 = 1.0;
for (; (i_19693 <= n3_19692); (i_19693 = (i_19693 + 1.0))) {
{
double e_19694 = (i_19693 / n3_19692);
(void)({ const Value t33207 = c2_19688; invoke(t33207, NM(179), SITE(21407), nullptr, uint32_t(0)); });
(void)({ const Value t33208 = c2_19688; ({ const Value t33209[] = {Value((num(x_19681) - w0_19684)), Value(y02_19682)}; invoke(t33208, NM(186), SITE(21408), t33209, uint32_t(2)); }); });
(void)({ const Value t33210 = c2_19688; ({ const Value t33211[] = {add(x_19681, Value(w0_19684)), Value(y02_19682)}; invoke(t33210, NM(185), SITE(21409), t33211, uint32_t(2)); }); });
(void)({ const Value t33212 = c2_19688; ({ const Value t33213[] = {add(x_19681, Value((w1_19685 * e_19694))), Value(y12_19683)}; invoke(t33212, NM(185), SITE(21410), t33213, uint32_t(2)); }); });
(void)({ const Value t33214 = c2_19688; ({ const Value t33215[] = {Value((num(x_19681) - (w1_19685 * e_19694))), Value(y12_19683)}; invoke(t33214, NM(185), SITE(21411), t33215, uint32_t(2)); }); });
(void)({ const Value t33216 = c2_19688; invoke(t33216, NM(181), SITE(21412), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// end 59416
Value f2148(Value q2_20639, double mid5_20614, Box* land2_19773, Value b_20612, Box* PX_19791, Box* PY_19792, Value world_19757, Value FRONT3_19898, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
Value z_20640 = f2145(q2_20639, FRONT3_19898); Value lz_20641 = (less(q2_20639, lengthOf(G.Z3_1944, SITE(23154)), 0) ? z_20640 : Value(30.0)); Value X_20642 = add(Value(mid5_20614), ({ const Value t36005 = land2_19773->v; ({ const Value t36006[] = {b_20612, lz_20641, Value(0.0)}; invoke(t36005, NM(683), SITE(23155), t36006, uint32_t(3)); }); }));
return (({ Value t36016 = ({ const Value t36014 = land2_19773->v; ({ const Value t36015[] = {X_20642, lz_20641}; invoke(t36014, NM(332), SITE(23159), t36015, uint32_t(2)); }); }); less(t36016, Value((num(get(b_20612, NM(479), SITE(23160))) * 0.45)), 0); }) ? null : listed({f2357(X_20642, z_20640, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add((equal(lz_20641, z_20640) ? element(({ const Value t36007 = land2_19773->v; ({ const Value t36008[] = {X_20642, z_20640, add(Value(700.0), q2_20639)}; invoke(t36007, NM(42), SITE(23156), t36008, uint32_t(3)); }); }), 0.0) : Value(({ Value t36013 = ({ const Value t36009 = world_19757; ({ const Value t36010[] = {X_20642}; invoke(t36009, NM(42), SITE(23157), t36010, uint32_t(1)); }); }); (num(t36013) - num(({ const Value t36011 = land2_19773->v; ({ const Value t36012[] = {X_20642, Value(30.0)}; invoke(t36011, NM(332), SITE(23158), t36012, uint32_t(2)); }); }))); }))), Value(0.5)), z_20640, yh_19788, H0_19785, f3_19776, dz_19768))}));
}
// function 60476
Value w2219(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21041 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_21191 = num(c.fn->held_()[2]); const double m3_21040 = num(c.fn->held_()[3]); Box* y_21042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T6_21192 = num(c.fn->held_()[5]);  const Value t37580 = listOf(c[0]); Value a2_21194 = element(t37580, 0.0); Value b_21195 = element(t37580, 1.0); Value j_21196 = c[1]; 
return ({ const Value t37581 = c2_19755->v; const Value t37582 = element(t37581, (truthy(j_21196) ? TX(116) : TX(117))); ({ const Value t37583[] = {({ Value t37584 = X_21041->v; add(t37584, Value((((num(a2_21194) * W9_21191) * 0.5) * m3_21040))); }), Value(({ Value t37585 = y_21042->v; (num(t37585) - ((num(b_21195) * T6_21192) * m3_21040)); }))}; call(t37582, t37581, t37583, uint32_t(2)); }); });
}
// littles13 60531
Value f2223(Box* s2_19778, Value world_19757, Box* RG_19769, Box* land2_19773, Box* motor_19886, Box* PX_19791, Value box10_19756, Box* f3_19776, Box* dz_19768, Box* right_19790, Box* clearOf_19906, Box* L3_19812, Box* white2_19806, Box* here3_19783, Box* bare6_19803, Box* autumn2_19802, Box* sunEl_19795, Box* doy_19801, Value rested_19960, Box* carX_19786, Box* near13_19899, Value cuts2_19907, Value rill_19836, Box* seaNow_19880) { Globals& G = *now_; 
double G17_21215 = 210.0; Value out11_21216 = Value(array());
{ Box* i_21217 = box(Value(std::floor(((num(s2_19778->v) - 640.0) / G17_21215))));
for (bool t37645 = false;; t37645 = true) { if (t37645) { i_21217 = box(i_21217->v); (i_21217->v = Value((num(i_21217->v) + 1.0)));
 } if (!({ Value t37646 = i_21217->v; less(t37646, Value(std::floor((num(add(s2_19778->v, Value(960.0))) / G17_21215))), 2); })) break;
{
if ((({ Value t37649 = ({ const Value t37647[] = {get(world_19757, NM(136), SITE(24107)), Value(960.0), i_21217->v}; call(G.hash_259, undefined, t37647, uint32_t(3)); }); less(t37649, ({ const Value t37648 = get(get(world_19757, NM(79), SITE(24108)), NM(963), SITE(24109)); truthy(t37648) ? t37648 : Value(0.74); }), 1); }) && ({ double t37651 = Jmod(num(i_21217->v), 37.0); !(t37651 == double(i32((num(({ const Value t37650[] = {get(world_19757, NM(136), SITE(24110)), Value(965.0), Value(std::floor((num(i_21217->v) / 37.0)))}; call(G.hash_259, undefined, t37650, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_21218 = (num(({ Value t37653 = add(i_21217->v, Value(0.15)); add(t37653, Value((0.7 * num(({ const Value t37652[] = {get(world_19757, NM(136), SITE(24111)), Value(961.0), i_21217->v}; call(G.hash_259, undefined, t37652, uint32_t(3)); }))))); })) * G17_21215); Value RR_21219 = element(RG_19769->v, get(({ const Value t37654 = world_19757; ({ const Value t37655[] = {Value(X_21218), Value(12.0)}; invoke(t37654, NM(54), SITE(24112), t37655, uint32_t(2)); }); }), NM(403), SITE(24113))); Value l_21220 = get(RR_21219, NM(92), SITE(24114)); Value rare4_21221 = ({ const Value t37658 = get(RR_21219, NM(1466), SITE(24115)); !truthy(t37658) ? t37658 : Value(({ double t37657 = Jmod(num(i_21217->v), 37.0); (t37657 == double(i32((num(({ const Value t37656[] = {get(world_19757, NM(136), SITE(24116)), Value(965.0), Value(std::floor((num(i_21217->v) / 37.0)))}; call(G.hash_259, undefined, t37656, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_21222 = (truthy(rare4_21221) ? get(RR_21219, NM(1466), SITE(24117)) : l_21220);
if (!truthy(lengthOf(li_21222, SITE(24118)))) {
continue;
}
double a2_21223 = ({ Value t37662 = ({ const Value t37659[] = {get(world_19757, NM(136), SITE(24119)), (truthy(rare4_21221) ? Value(std::floor((num(i_21217->v) / 37.0))) : i_21217->v), Value((truthy(rare4_21221) ? 3.0 : 2.0))}; call(G.spread_1996, undefined, t37659, uint32_t(3)); }); (num(t37662) * num(({ const Value t37660 = li_21222; ({ const Value t37661[] = {Value(function(w2224, "", 2, {}, 2)), Value(0.0)}; invoke(t37660, NM(469), SITE(24120), t37661, uint32_t(2)); }); }))); }); Value p_21224 = element(li_21222, 0.0);
for (Walk t37663(li_21222); t37663.next();) { Value r_21230 = t37663.now();
if (((a2_21223 = ({ double t37664 = a2_21223; (t37664 - num(element(r_21230, 1.0))); })) <= 0.0)) {
{
(void)(p_21224 = r_21230);
break;
}
}
}
if (truthy((truthy(({ const Value t37668 = get(land2_19773->v, NM(114), SITE(24124)); ({ const Value t37669[] = {element(p_21224, 0.0)}; invoke(t37668, NM(1425), SITE(24125), t37669, uint32_t(1)); }); })) ? Value(!truthy(element(p_21224, 2.0))) : ({ const bool t37667 = !truthy(element(p_21224, 2.0)); !t37667 ? Value(t37667) : ({ const Value t37665 = get(get(land2_19773->v, NM(114), SITE(24121)), NM(1467), SITE(24122)); ({ const Value t37666[] = {element(p_21224, 0.0)}; invoke(t37665, NM(58), SITE(24123), t37666, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t37671 = ({ const Value t37670 = get(RR_21219, NM(129), SITE(24126)); !truthy(t37670) ? t37670 : Value(!truthy(element(p_21224, 2.0))); }); !truthy(t37671) ? t37671 : Value(!truthy(get(get(world_19757, NM(79), SITE(24127)), NM(123), SITE(24128)))); }))) {
{
Value T6_21231 = ({ Value t37673; t37673 = ({ const Value t37676 = get(({ const Value t37674 = world_19757; ({ const Value t37675[] = {Value(X_21218)}; invoke(t37674, NM(117), SITE(24129), t37675, uint32_t(1)); }); }), NM(466), SITE(24130)); if (t37676.none()) goto L37672; ({ const Value t37677[] = {Value(function(w2225, "", 1, {}, 2))}; invoke(t37676, NM(380), SITE(24131), t37677, uint32_t(1)); }); }); L37672: t37673; });
if (truthy(({ const Value t37678 = T6_21231; !truthy(t37678) ? t37678 : Value(!truthy(get(T6_21231, NM(124), SITE(24132)))); }))) {
{
const Value t37679 = listOf(f32(world_19757, T6_21231)); Value e0_21233 = element(t37679, 0.0); Value e1_21234 = element(t37679, 1.0);
if ((less(Value(X_21218), add(e0_21233, Value(4.0)), 0) || (X_21218 > (num(e1_21234) - 4.0)))) {
continue;
}
}
}
}
}
Value z_21225 = (truthy(element(p_21224, 2.0)) ? ({ const Value t37680[] = {element(p_21224, 2.0), element(p_21224, 3.0), ({ const Value t37681[] = {get(world_19757, NM(136), SITE(24133)), Value(963.0), i_21217->v}; call(G.hash_259, undefined, t37681, uint32_t(3)); })}; call(G.mix3_256, undefined, t37680, uint32_t(3)); }) : ({ Value t37684 = f2401(Value(X_21218), world_19757); add(t37684, Value((truthy(({ const Value t37682 = get(land2_19773->v, NM(114), SITE(24134)); ({ const Value t37683[] = {Value(X_21218), Value((-1.0))}; invoke(t37682, NM(534), SITE(24135), t37683, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t37687 = ({ const Value t37686 = ({ const Value t37685 = motor_19886->v; !truthy(t37685) ? t37685 : Value(less(z_21225, Value(45.0), 1)); }); !truthy(t37686) ? t37686 : Value(less(z_21225, Value(56.0), 0)); }); !truthy(t37687) ? t37687 : element(p_21224, 2.0); }))) {
continue;
}
double wander2_21226 = ((equal(element(p_21224, 0.0), TX(1071)) || equal(element(p_21224, 0.0), TX(1885))) ? 700.0 : (equal(element(p_21224, 0.0), TX(1884)) ? 230.0 : (equal(element(p_21224, 0.0), TX(1883)) ? 340.0 : (equal(element(p_21224, 0.0), TX(1882)) ? 200.0 : 120.0))));
Value x_21227 = f2357(Value(X_21218), z_21225, carX_19786, s2_19778, f3_19776, dz_19768);
if (truthy(({ const bool t37696 = (((less(x_21227, Value(({ double t37689 = (num(get(box10_19756, NM(7), SITE(24136))) - 60.0); (t37689 - ({ double t37688 = (wander2_21226 * num(f3_19776->v)); (t37688 / num(add(z_21225, dz_19768->v))); })); })), 0) || less(x_21227, ({ Value t37691 = add(right_19790->v, Value(60.0)); add(t37691, Value(({ double t37690 = (wander2_21226 * num(f3_19776->v)); (t37690 / num(add(z_21225, dz_19768->v))); }))); }), 1)) || !f2410(Value(X_21218), Value((less(z_21225, Value(45.0), 1) ? 60.0 : 16.0)), near13_19899)) || ((!truthy(element(p_21224, 2.0)) || less(z_21225, Value(80.0), 0)) && f2411(X_21218, cuts2_19907))); t37696 ? Value(t37696) : ({ const bool t37695 = (!truthy(element(p_21224, 2.0)) && less(f2401(Value(X_21218), world_19757), Value(41.0), 1)); !t37695 ? Value(t37695) : ({ const Value t37694 = ({ const Value t37692 = G.ONFOOT_1995; ({ const Value t37693[] = {element(p_21224, 0.0)}; invoke(t37692, NM(58), SITE(24137), t37693, uint32_t(1)); }); }); truthy(t37694) ? t37694 : element(p_21224, 4.0); }); }); }))) {
continue;
}
if (!({ Value t37697 = z_21225; Value t37698 = element(p_21224, 0.0); f2221(X_21218, t37697, t37698, !!truthy(element(p_21224, 2.0)), RR_21219, world_19757, land2_19773, rill_19836, seaNow_19880); })) {
{
Value z2_21235 = Value(0.0);
if (truthy(({ const Value t37703 = element(p_21224, 2.0); !truthy(t37703) ? t37703 : Value(!truthy(({ Value t37700; t37700 = ({ const Value t37701 = get(get(world_19757, NM(79), SITE(24138)), NM(1464), SITE(24139)); if (t37701.none()) goto L37699; ({ const Value t37702[] = {element(p_21224, 0.0)}; invoke(t37701, NM(58), SITE(24140), t37702, uint32_t(1)); }); }); L37699: t37700; }))); }))) {
{
for (Walk t37704(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t37704.next();) { Value u_21236 = t37704.now();
if (({ Value t37708 = ({ Value t37707 = element(p_21224, 2.0); add(t37707, Value((({ double t37706 = ({ Value t37705 = element(p_21224, 3.0); Jmax(num(t37705), num(add(element(p_21224, 2.0), Value(8.0)))); }); (t37706 - num(element(p_21224, 2.0))); }) * num(u_21236)))); }); f2221(X_21218, t37708, element(p_21224, 0.0), true, RR_21219, world_19757, land2_19773, rill_19836, seaNow_19880); })) {
{
(void)(z2_21235 = ({ Value t37711 = element(p_21224, 2.0); add(t37711, Value((({ double t37710 = ({ Value t37709 = element(p_21224, 3.0); Jmax(num(t37709), num(add(element(p_21224, 2.0), Value(8.0)))); }); (t37710 - num(element(p_21224, 2.0))); }) * num(u_21236)))); }));
break;
}
}
}
}
}
if (!truthy(z2_21235)) {
continue;
}
(void)(z_21225 = z2_21235);
}
}
if (truthy(({ const Value t37723 = ({ const Value t37716 = ({ const Value t37712 = get(land2_19773->v, NM(114), SITE(24141)); ({ const Value t37713[] = {element(p_21224, 0.0)}; invoke(t37712, NM(1425), SITE(24142), t37713, uint32_t(1)); }); }); !truthy(t37716) ? t37716 : Value(!truthy(({ const Value t37714 = get(land2_19773->v, NM(114), SITE(24143)); ({ const Value t37715[] = {Value(X_21218), z_21225, Value((-1.0))}; invoke(t37714, NM(1468), SITE(24144), t37715, uint32_t(3)); }); }))); }); truthy(t37723) ? t37723 : ({ const Value t37722 = ({ const Value t37719 = ({ const Value t37717 = G.ASTRIDE_1207; ({ const Value t37718[] = {element(p_21224, 0.0)}; invoke(t37717, NM(58), SITE(24145), t37718, uint32_t(1)); }); }); !truthy(t37719) ? t37719 : Value(!truthy(element(p_21224, 2.0))); }); !truthy(t37722) ? t37722 : Value(!truthy(({ const Value t37720 = get(land2_19773->v, NM(114), SITE(24146)); ({ const Value t37721[] = {Value(X_21218), Value((-1.0))}; invoke(t37720, NM(398), SITE(24147), t37721, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t37727 = element(p_21224, 5.0); !truthy(t37727) ? t37727 : Value(!truthy(({ const Value t37724 = p_21224; const Value t37725 = element(t37724, Value(5.0)); ({ const Value t37726[] = {made(SHAPE(417), {get(L3_19812->v, NM(223), SITE(24148)), white2_19806->v, here3_19783->v, Value((1.0 - num(bare6_19803->v))), autumn2_19802->v, sunEl_19795->v, doy_19801->v})}; call(t37725, t37724, t37726, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t37728 = out11_21216; ({ const Value t37729[] = {made(SHAPE(418), {Value(X_21218), z_21225, element(p_21224, 0.0), (less(i_21217->v, Value(0.0), 0) ? Value((1000000.0 - num(i_21217->v))) : i_21217->v), Value(function(w2226, "r", 1, {world_19757, Value(reinterpret_cast<uint64_t>(i_21217), 0)}, 2))})}; invoke(t37728, NM(2), SITE(24149), t37729, uint32_t(1)); }); });
}
} }
for (Walk t37730(({ double t37731 = (num(s2_19778->v) - 330.0); f2222(Value(t37731), add(s2_19778->v, Value(720.0)), Value((-1.0)), land2_19773, L3_19812, white2_19806, here3_19783, bare6_19803, autumn2_19802, sunEl_19795, doy_19801); })); t37730.next();) { Value q2_21238 = t37730.now();
{
Value x_21239 = ({ Value t37732 = get(q2_21238, NM(78), SITE(24150)); f2357(t37732, get(q2_21238, NM(138), SITE(24151)), carX_19786, s2_19778, f3_19776, dz_19768); }); double m3_21240 = ({ double t37733 = (40.0 * num(f3_19776->v)); (t37733 / num(add(get(q2_21238, NM(138), SITE(24152)), dz_19768->v))); });
if ((less(x_21239, Value((num(get(box10_19756, NM(7), SITE(24153))) - m3_21240)), 1) && less(x_21239, add(right_19790->v, Value(m3_21240)), 0))) {
(void)({ const Value t37734 = out11_21216; ({ const Value t37735[] = {q2_21238}; invoke(t37734, NM(2), SITE(24154), t37735, uint32_t(1)); }); });
}
}
}
return out11_21216;
}
// function 61824
Value w2320(const Call& c) { (void)c;   Box* o_21876 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21877 = c.fn->held_()[1]; const Value H6_21878 = c.fn->held_()[2]; const Value beam2_21879 = c.fn->held_()[3]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19757 = c.fn->held_()[6]; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19758 = c.fn->held_()[25]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_19756 = c.fn->held_()[32]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2321(o_21876->v, z_21877, H6_21878, beam2_21879, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, c2_19755, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862);
}
// function 62209
Value w2347(const Call& c) { Globals& G = *now_; (void)c;   Box* j_22104 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G17_21989 = num(c.fn->held_()[1]);  Value i_22111 = c[0]; 
return Value(({ double t40169 = std::fabs(({ double t40168 = (num(add(j_22104->v, Value(0.5))) * G17_21989); (t40168 - num(get(i_22111, NM(78), SITE(25621)))); })); less(Value(t40169), add(get(G.STOP_811, NM(130), SITE(25622)), Value(G17_21989)), 0); }));
}
// alone 62472
bool f2487(Value q2_22779, Value marks5_22737, double per_22732) { 
return (less(get(q2_22779, NM(157), SITE(26259)), Value(4.0), 3) || !truthy(({ const Value t41053 = marks5_22737; ({ const Value t41054[] = {Value(function(w2488, "", 1, {q2_22779, Value(per_22732)}, 2))}; invoke(t41053, NM(56), SITE(26260), t41054, uint32_t(1)); }); })));
}
// function 62472
Value w2488(const Call& c) { (void)c;   const Value q2_22779 = c.fn->held_()[0]; const double per_22732 = num(c.fn->held_()[1]);  Value o_22780 = c[0]; 
return ({ const Value t41059 = ({ const Value t41057 = ({ const bool t41055 = !equal(o_22780, q2_22779); !t41055 ? Value(t41055) : get(o_22780, NM(1537), SITE(26261)); }); !truthy(t41057) ? t41057 : Value((std::fabs(({ Value t41056 = get(o_22780, NM(78), SITE(26262)); (num(t41056) - num(get(q2_22779, NM(78), SITE(26263)))); })) < (13.5 * per_22732))); }); !truthy(t41059) ? t41059 : Value(({ Value t41058 = get(o_22780, NM(157), SITE(26264)); less(t41058, get(q2_22779, NM(157), SITE(26265)), 1); })); });
}
// gab 64073
Value f2519(double a2_22931, double w2_22932, double H6_22933, double R4_22934, Value wall5_22935, Value roof5_22936, Value wood4_22937, Value walls2_22917, Value dim15_22912, Value css12_22906, Value mixc17_22907, Value K_22900, Value o_22904, Value L3_22908, Value c2_22905, Value X_22914, Value Yb_22915, Value x_22901, Value m3_22903, Value y_22902) { 
(void)({ const Value t41376 = walls2_22917; ({ const Value t41377[] = {listed({Value(a2_22931), Value(w2_22932), Value(H6_22933), Value(R4_22934)})}; invoke(t41376, NM(2), SITE(26468), t41377, uint32_t(1)); }); });
(void)({ Value t41378 = listed({listed({Value(a2_22931), Value(0.0)}), listed({Value(a2_22931), Value(H6_22933)}), listed({Value((a2_22931 + (w2_22932 / 2.0))), Value((H6_22933 + R4_22934))}), listed({Value((a2_22931 + w2_22932)), Value(H6_22933)}), listed({Value((a2_22931 + w2_22932)), Value(0.0)})}); f2518(t41378, f2514(wall5_22935, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908), c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
if (truthy(wood4_22937)) {
(void)({ Value t41379 = listed({listed({Value(a2_22931), Value((H6_22933 * 0.45))}), listed({Value(a2_22931), Value(H6_22933)}), listed({Value((a2_22931 + (w2_22932 / 2.0))), Value((H6_22933 + R4_22934))}), listed({Value((a2_22931 + w2_22932)), Value(H6_22933)}), listed({Value((a2_22931 + w2_22932)), Value((H6_22933 * 0.45))})}); f2518(t41379, f2514(wood4_22937, css12_22906, mixc17_22907, K_22900, o_22904, L3_22908), c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
}
(void)({ Value t41380 = listed({listed({Value((a2_22931 - 0.9)), Value((H6_22933 - 0.6))}), listed({Value((a2_22931 + (w2_22932 / 2.0))), Value(((H6_22933 + R4_22934) + 0.5))}), listed({Value(((a2_22931 + w2_22932) + 0.9)), Value((H6_22933 - 0.6))}), listed({Value((a2_22931 + (w2_22932 / 2.0))), Value(((H6_22933 + R4_22934) - 0.5))})}); f2518(t41380, f2515(roof5_22936, K_22900, dim15_22912, css12_22906, mixc17_22907, o_22904, L3_22908), c2_22905, X_22914, Yb_22915, x_22901, m3_22903, y_22902); });
return undefined;
}
// h4 64204
Value f2530(double n3_22984, Value sd_22959, Box* g_22970) { Globals& G = *now_; 
return ({ const Value t41500[] = {sd_22959, Value((1740.0 + n3_22984)), g_22970->v}; call(G.hash_259, undefined, t41500, uint32_t(3)); });
}
// at15 67448
Value f2606(Value q2_23514, Value K_23488, Box* x_23508, Value PX_23491) { 
return ({ Value t42623 = get(K_23488, NM(78), SITE(27234)); add(t42623, Value(({ double t42622 = ({ double t42621 = ({ Value t42620 = x_23508->v; (num(t42620) - num(({ const Value t42619[] = {get(K_23488, NM(78), SITE(27235)), Value(30.0)}; call(PX_23491, undefined, t42619, uint32_t(2)); }))); }); (t42621 * num(add(q2_23514, get(K_23488, NM(313), SITE(27236))))); }); (t42622 / num(get(K_23488, NM(201), SITE(27237)))); }))); });
}
// function 68781
Value w2688(const Call& c) { (void)c;     Value q2_24069 = c[0]; Value e_24070 = c[1]; 
return e_24070;
}
// function 72724
Value w2726(const Call& c) { (void)c;   const double Xa_24341 = num(c.fn->held_()[0]); const Value Xb_24342 = c.fn->held_()[1];  Value q3_24356 = c[0]; 
return Value((((equal(get(q3_24356, NM(57), SITE(28350)), TX(61)) && !truthy(get(q3_24356, NM(124), SITE(28351)))) && less(get(q3_24356, NM(76), SITE(28352)), Value(Xa_24341), 1)) && less(get(q3_24356, NM(78), SITE(28353)), Xb_24342, 0)));
}
// leg3 73387
Value f2736(double e_24382, Value q2_24383, double roll4_24377, Value P15_24376, Value tint4_24379) { 
double a2_24384 = (((-roll4_24377) / 0.9) + e_24382); Value f3_24385 = listed({Value((0.05 + (0.17 * std::cos(a2_24384)))), Value((0.36 + (0.17 * std::sin(a2_24384))))}); Value h4_24386 = listed({Value((-0.2)), Value(0.98)}); double d_24387 = ({ double t44454 = ({ Value t44452 = element(f3_24385, 0.0); (num(t44452) - num(element(h4_24386, 0.0))); }); Jhypot(t44454, ({ Value t44453 = element(f3_24385, 1.0); (num(t44453) - num(element(h4_24386, 1.0))); })); }); double u_24388 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_24387 * d_24387) / 4.0)))) / d_24387); Value k_24389 = listed({Value(({ double t44457 = (num(({ Value t44455 = element(h4_24386, 0.0); add(t44455, element(f3_24385, 0.0)); })) / 2.0); (t44457 - (({ Value t44456 = element(f3_24385, 1.0); (num(t44456) - num(element(h4_24386, 1.0))); }) * u_24388)); })), Value(({ double t44460 = (num(({ Value t44458 = element(h4_24386, 1.0); add(t44458, element(f3_24385, 1.0)); })) / 2.0); (t44460 + (({ Value t44459 = element(f3_24385, 0.0); (num(t44459) - num(element(h4_24386, 0.0))); }) * u_24388)); }))});
(void)({ const Value t44461 = P15_24376; ({ const Value t44462[] = {listed({listed({h4_24386, k_24389, f3_24385})}), q2_24383, Value((0.13 * num(get(P15_24376, NM(264), SITE(28379)))))}; invoke(t44461, NM(275), SITE(28380), t44462, uint32_t(3)); }); });
(void)({ const Value t44463 = P15_24376; ({ const Value t44464[] = {listed({listed({listed({Value((num(element(f3_24385, 0.0)) - 0.06)), element(f3_24385, 1.0)}), listed({add(element(f3_24385, 0.0), Value(0.14)), element(f3_24385, 1.0)})})}), ({ const Value t44465[] = {TX(2056)}; call(tint4_24379, undefined, t44465, uint32_t(1)); }), Value((0.08 * num(get(P15_24376, NM(264), SITE(28381)))))}; invoke(t44463, NM(275), SITE(28382), t44464, uint32_t(3)); }); });
return undefined;
}
// rondavel 73425
Value w2737(const Call& c) { Globals& G = *now_; (void)c;     Value K_24390 = c[0]; Value P15_24391 = c[1]; Value mat5_24392 = c[2]; Value s2_24393 = c[3]; Value t44466 = c[4]; if (t44466.undef()) t44466 = Value(object()); const Value t44467 = t44466; needObject(t44467); Value t44468 = get(t44467, NM(7), SITE(28383)); if (t44468.undef()) t44468 = Value(0.0); Value x_24394 = t44468; Value t44469 = get(t44467, NM(157), SITE(28384)); if (t44469.undef()) t44469 = Value(2.3); Value r_24395 = t44469; Value t44470 = get(t44467, NM(202), SITE(28385)); if (t44470.undef()) t44470 = Value(1.9); Value h4_24396 = t44470; Value t44471 = get(t44467, NM(366), SITE(28386)); if (t44471.undef()) t44471 = ({ Value t44473 = G.CLAY3_2407; element(t44473, double(i32((num(({ const Value t44472[] = {s2_24393, Value(1.0)}; call(G.hash_259, undefined, t44472, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall5_24397 = t44471; Value t44474 = get(t44467, NM(1575), SITE(28387)); if (t44474.undef()) t44474 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_24398 = t44474; Value t44475 = get(t44467, NM(224), SITE(28388)); if (t44475.undef()) t44475 = Value(0.0); Value lit7_24399 = t44475; 
Value H6_24401 = add(h4_24396, Value((num(r_24395) * (0.95 + (0.2 * num(f2738(2.0, s2_24393))))))); double e_24402 = (num(r_24395) * 1.24); double y_24403 = (num(h4_24396) - 0.16); Value rim4_24404 = Value(array()); Value sun_24405 = ({ const Value t44476 = get(get(K_24390, NM(191), SITE(28389)), NM(1576), SITE(28390)); truthy(t44476) ? t44476 : Value(1.0); }); Value band7_24406 = f2738(3.0, s2_24393);
(void)({ const Value t44477 = P15_24391; ({ const Value t44478[] = {listed({listed({Value((num(x_24394) - num(r_24395))), Value(0.0)}), listed({Value((num(x_24394) - num(r_24395))), h4_24396}), listed({add(x_24394, r_24395), h4_24396}), listed({add(x_24394, r_24395), Value(0.0)})}), ({ const Value t44479[] = {wall5_24397}; call(mat5_24392, undefined, t44479, uint32_t(1)); })}; invoke(t44477, NM(274), SITE(28391), t44478, uint32_t(2)); }); });
(void)({ const Value t44480 = P15_24391; ({ const Value t44481[] = {listed({listed({add(x_24394, Value((num(r_24395) * 0.3))), Value(0.0)}), listed({add(x_24394, Value((num(r_24395) * 0.3))), h4_24396}), listed({add(x_24394, r_24395), h4_24396}), listed({add(x_24394, r_24395), Value(0.0)})}), ({ const Value t44482 = K_24390; ({ const Value t44483[] = {G.BLACK9_2405, Value(0.13)}; invoke(t44482, NM(262), SITE(28392), t44483, uint32_t(2)); }); }), Value(false)}; invoke(t44480, NM(274), SITE(28393), t44481, uint32_t(3)); }); });
if (truthy(({ const Value t44484[] = {P15_24391}; call(G.all2_2410, undefined, t44484, uint32_t(1)); }))) {
{
if (less(band7_24406, Value(0.3), 0)) {
{
(void)({ const Value t44485 = P15_24391; ({ const Value t44486[] = {Value((num(x_24394) - num(r_24395))), Value(0.0), Value((num(r_24395) * 2.0)), Value(0.5), ({ const Value t44487[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_24392, undefined, t44487, uint32_t(1)); }), Value(false)}; invoke(t44485, NM(112), SITE(28394), t44486, uint32_t(6)); }); });
}
} else {
if (less(band7_24406, Value(0.52), 0)) {
{
Value l_24408 = Value(array());
{ double i_24409 = 0.0;
for (; (i_24409 <= 10.0); (i_24409 = (i_24409 + 1.0))) {
(void)({ const Value t44489 = l_24408; ({ const Value t44490[] = {listed({Value(({ double t44492 = (num(x_24394) - num(r_24395)); (t44492 + (({ double t44491 = (num(r_24395) * 2.0); (t44491 * i_24409); }) / 10.0)); })), Value((truthy(double(i32(i_24409) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t44489, NM(2), SITE(28395), t44490, uint32_t(1)); }); });
} }
(void)({ const Value t44493 = P15_24391; ({ const Value t44494[] = {listed({l_24408}), ({ const Value t44495[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_24392, undefined, t44495, uint32_t(1)); }), Value(1.4)}; invoke(t44493, NM(275), SITE(28396), t44494, uint32_t(3)); }); });
(void)({ const Value t44496 = P15_24391; ({ const Value t44497[] = {Value((num(x_24394) - num(r_24395))), Value(0.0), Value((num(r_24395) * 2.0)), Value(0.4), ({ const Value t44498[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_24392, undefined, t44498, uint32_t(1)); }), Value(false)}; invoke(t44496, NM(112), SITE(28397), t44497, uint32_t(6)); }); });
}
} else {
if (less(band7_24406, Value(0.66), 0)) {
(void)({ const Value t44499 = P15_24391; ({ const Value t44500[] = {Value((num(x_24394) - num(r_24395))), Value((num(h4_24396) * 0.55)), Value((num(r_24395) * 2.0)), Value((num(h4_24396) * 0.45)), ({ const Value t44501[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_24392, undefined, t44501, uint32_t(1)); }), Value(false)}; invoke(t44499, NM(112), SITE(28398), t44500, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t44502[] = {K_24390, P15_24391, Value((num(x_24394) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_24396) - 0.14))), ({ const Value t44503[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_24392, undefined, t44503, uint32_t(1)); }), add(s2_24393, Value(4.0)), lit7_24399, ({ const Value t44504[] = {P15_24391}; call(G.all2_2410, undefined, t44504, uint32_t(1)); })}; call(G.window2_2401, undefined, t44502, uint32_t(10)); });
if (truthy(({ const Value t44505[] = {P15_24391}; call(G.all2_2410, undefined, t44505, uint32_t(1)); }))) {
(void)({ const Value t44506[] = {K_24390, P15_24391, add(x_24394, Value((num(r_24395) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t44507[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_24392, undefined, t44507, uint32_t(1)); }), add(s2_24393, Value(4.0)), lit7_24399}; call(G.window2_2401, undefined, t44506, uint32_t(9)); });
}
{ double i_24410 = 0.0;
for (; (i_24410 <= 12.0); (i_24410 = (i_24410 + 1.0))) {
(void)({ const Value t44509 = rim4_24404; ({ const Value t44510[] = {listed({Value(({ Value t44511 = add(x_24394, Value(e_24402)); (num(t44511) - (((2.0 * e_24402) * i_24410) / 12.0)); })), Value(({ double t44513 = (y_24403 - (truthy(double(i32(i_24410) & i32(1.0))) ? 0.16 : 0.0)); (t44513 - (0.1 * num(({ const Value t44512[] = {s2_24393, Value((20.0 + i_24410))}; call(G.hash_259, undefined, t44512, uint32_t(2)); })))); }))})}; invoke(t44509, NM(2), SITE(28399), t44510, uint32_t(1)); }); });
} }
(void)({ const Value t44514 = P15_24391; ({ const Value t44515[] = {({ Arr* t44516 = array(7); t44516->push(listed({Value((num(x_24394) - e_24402)), Value(y_24403)})); t44516->push(listed({Value((num(x_24394) - (e_24402 * 0.52))), Value((y_24403 + ((num(H6_24401) - num(h4_24396)) * 0.52)))})); t44516->push(listed({Value((num(x_24394) - 0.16)), H6_24401})); t44516->push(listed({x_24394, add(H6_24401, Value(0.26))})); t44516->push(listed({add(x_24394, Value(0.16)), H6_24401})); t44516->push(listed({add(x_24394, Value((e_24402 * 0.52))), Value((y_24403 + ((num(H6_24401) - num(h4_24396)) * 0.52)))})); spread(t44516, rim4_24404); Value{t44516}; }), ({ const Value t44517[] = {thatch_24398}; call(mat5_24392, undefined, t44517, uint32_t(1)); })}; invoke(t44514, NM(274), SITE(28400), t44515, uint32_t(2)); }); });
(void)({ const Value t44518 = P15_24391; ({ const Value t44519[] = {listed({listed({add(x_24394, Value((0.1 * num(sun_24405)))), H6_24401}), listed({add(x_24394, Value(0.16)), H6_24401}), listed({add(x_24394, Value((e_24402 * 0.52))), Value((y_24403 + ((num(H6_24401) - num(h4_24396)) * 0.52)))}), listed({add(x_24394, Value(e_24402)), Value(y_24403)}), listed({add(x_24394, Value((e_24402 * 0.3))), Value((y_24403 - 0.1))})}), ({ const Value t44520 = K_24390; ({ const Value t44521[] = {G.BLACK9_2405, Value(0.16)}; invoke(t44520, NM(262), SITE(28401), t44521, uint32_t(2)); }); }), Value(false)}; invoke(t44518, NM(274), SITE(28402), t44519, uint32_t(3)); }); });
if (truthy(({ const Value t44522[] = {P15_24391}; call(G.all2_2410, undefined, t44522, uint32_t(1)); }))) {
(void)({ const Value t44523 = P15_24391; ({ const Value t44524[] = {({ const Value t44525 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t44526[] = {Value(function(w2739, "", 1, {x_24394, H6_24401, Value(e_24402), Value(y_24403), h4_24396}, 2))}; invoke(t44525, NM(16), SITE(28403), t44526, uint32_t(1)); }); }), ({ const Value t44527 = K_24390; ({ const Value t44528[] = {G.BLACK9_2405, Value(0.16)}; invoke(t44527, NM(262), SITE(28404), t44528, uint32_t(2)); }); }), Value(0.7)}; invoke(t44523, NM(275), SITE(28405), t44524, uint32_t(3)); }); });
}
return undefined;
}
// function 73698
Value w2758(const Call& c) { (void)c;   const Value K_24557 = c.fn->held_()[0]; const Value load_24562 = c.fn->held_()[1];  Value P16_24568 = c[0]; 
(void)({ const Value t44842 = P16_24568; ({ const Value t44843[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_24557, NM(268), SITE(28590)), Value(1.4)}; invoke(t44842, NM(275), SITE(28591), t44843, uint32_t(3)); }); });
(void)({ const Value t44844[] = {P16_24568}; call(load_24562, undefined, t44844, uint32_t(1)); });
return undefined;
}
// Q5 74270
Value f2763(Value a2_24604, Value K_24594, Value X_24595, Value z_24596) { Globals& G = *now_; 
return ({ const Value t44924[] = {K_24594, add(X_24595, a2_24604), z_24596}; call(G.spot_2409, undefined, t44924, uint32_t(3)); });
}
Value w2763(const Call& c) { (void)c; const Value K_24594 = c.fn->held_()[0]; const Value X_24595 = c.fn->held_()[1]; const Value z_24596 = c.fn->held_()[2]; return Value(f2763(c[0], K_24594, X_24595, z_24596)); }
// function 76224
Value w2842(const Call& c) { (void)c;   const Value z_25136 = c.fn->held_()[0]; const double X_25149 = num(c.fn->held_()[1]);  Value q2_25154 = c[0]; 
return Value((((equal(get(q2_25154, NM(57), SITE(29359)), TX(204)) && less(get(q2_25154, NM(138), SITE(29360)), Value(55.0), 1)) && ({ Value t46081 = get(q2_25154, NM(138), SITE(29361)); less(t46081, add(z_25136, Value(30.0)), 0); })) && (std::fabs((num(get(q2_25154, NM(78), SITE(29362))) - X_25149)) < 34.0)));
}
// tower3 76696
Value f2854(Value K_25232, Value x_25233, Value y_25234, double w_25235, Value h4_25236, Value o_25237) { Globals& G = *now_; 
const Value t46210 = K_25232; needObject(t46210); Value c2_25238 = get(t46210, NM(159), SITE(29436)); Value L3_25239 = get(t46210, NM(191), SITE(29437)); Value css12_25240 = get(t46210, NM(262), SITE(29438)); Value mixc17_25241 = get(t46210, NM(263), SITE(29439)); double air_25243 = ({ double t46214 = (num(({ const Value t46211 = K_25232; ({ const Value t46212[] = {get(o_25237, NM(138), SITE(29440))}; invoke(t46211, NM(318), SITE(29441), t46212, uint32_t(1)); }); })) * 0.82); (t46214 + (0.1 * num(({ const Value t46213[] = {get(o_25237, NM(138), SITE(29442)), Value(1500.0), Value(8000.0)}; call(G.ease_258, undefined, t46213, uint32_t(3)); })))); }); double n3_25245 = (less(h4_25236, Value(26.0), 1) ? 26.0 : 16.0); Value l_25246 = Value(array()); Value sh3_25247 = ({ const Value t46215[] = {Value(2.2), Value(5.0), f2855(1.0, MISSING, o_25237)}; call(G.mix3_256, undefined, t46215, uint32_t(3)); }); double lean5_25248 = ((num(f2855(2.0, MISSING, o_25237)) - 0.5) * 0.3); double step4_25249 = (less(f2855(3.0, MISSING, o_25237), Value(0.5), 0) ? (0.3 + (0.3 * num(f2855(4.0, MISSING, o_25237)))) : 0.0);
{ double i_25258 = 0.0;
for (; (i_25258 <= n3_25245); (i_25258 = (i_25258 + 1.0))) {
{
double a2_25259 = ((-1.0) + ((2.0 * i_25258) / n3_25245));
double v_25260 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_25259), num(sh3_25247)))), 0.62);
if (truthy(({ const double t46217 = step4_25249; !truthy(t46217) ? Value(t46217) : Value(((a2_25259 * (less(f2855(5.0, MISSING, o_25237), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_25260 = (v_25260 * (1.0 - step4_25249)));
}
(void)({ const Value t46218 = l_25246; ({ const Value t46219[] = {listed({add(x_25233, Value((((a2_25259 + ((lean5_25248 * v_25260) * 0.5)) * w_25235) / 2.0))), Value(({ double t46221 = (num(y_25234) - ({ double t46220 = (num(h4_25236) * v_25260); (t46220 * (1.0 + (0.07 * (num(f2855(10.0, i_25258, o_25237)) - 0.5)))); })); (t46221 - (truthy(double(i32(i_25258) & i32(1.0))) ? Jmin(1.8, (num(h4_25236) * 0.03)) : 0.0)); }))})}; invoke(t46218, NM(2), SITE(29443), t46219, uint32_t(1)); }); });
}
} }

(void)f2857(c2_25238, l_25246);
Value leaf4_25251 = f2856(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_25241, L3_25239, air_25243);
(void)({ const Value t46223 = ({ const Value t46222[] = {leaf4_25251}; call(css12_25240, undefined, t46222, uint32_t(1)); }); set(c2_25238, NM(27), t46223, SITE(29444)); t46223; });
(void)({ const Value t46224 = c2_25238; invoke(t46224, NM(181), SITE(29445), nullptr, uint32_t(0)); });
if (less(h4_25236, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t46225 = c2_25238; invoke(t46225, NM(35), SITE(29446), nullptr, uint32_t(0)); });
(void)f2857(c2_25238, l_25246);
(void)({ const Value t46226 = c2_25238; invoke(t46226, NM(316), SITE(29447), nullptr, uint32_t(0)); });
(void)({ const Value t46227 = c2_25238; invoke(t46227, NM(179), SITE(29448), nullptr, uint32_t(0)); });
Value m3_25252 = ({ const Value t46228[] = {Value(Jround((w_25235 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_255, undefined, t46228, uint32_t(3)); });
{ double i_25263 = 0.0;
for (; less(Value(i_25263), m3_25252, 0); (i_25263 = (i_25263 + 1.0))) {
{
double a2_25264 = ((-0.86) + ((1.72 * ({ double t46230 = (i_25263 + 0.5); (t46230 + (0.5 * (num(f2855(20.0, i_25263, o_25237)) - 0.5))); })) / num(m3_25252))); double top3_25265 = ((0.8 - ((0.34 * a2_25264) * a2_25264)) - (0.22 * num(f2855(21.0, i_25263, o_25237)))); double bot_25266 = (0.1 + (0.3 * num(f2855(22.0, i_25263, o_25237)))); double b_25267 = (w_25235 * (0.045 + (0.05 * num(f2855(23.0, i_25263, o_25237))))); Value X_25268 = add(x_25233, Value((((a2_25264 + (lean5_25248 * 0.3)) * w_25235) / 2.0)));
if (less(f2855(24.0, i_25263, o_25237), Value(0.2), 0)) {
continue;
}
(void)({ const Value t46231 = c2_25238; ({ const Value t46232[] = {Value((num(X_25268) - (b_25267 * 0.7))), Value((num(y_25234) - (num(h4_25236) * top3_25265)))}; invoke(t46231, NM(186), SITE(29449), t46232, uint32_t(2)); }); });
(void)({ const Value t46233 = c2_25238; ({ const Value t46234[] = {add(X_25268, Value((b_25267 * 0.4))), Value((num(y_25234) - (num(h4_25236) * (top3_25265 + 0.06))))}; invoke(t46233, NM(185), SITE(29450), t46234, uint32_t(2)); }); });
(void)({ const Value t46235 = c2_25238; ({ const Value t46236[] = {add(X_25268, Value(b_25267)), Value((num(y_25234) - (num(h4_25236) * num(({ const Value t46237[] = {Value(top3_25265), Value(bot_25266), Value(0.35)}; call(G.mix3_256, undefined, t46237, uint32_t(3)); })))))}; invoke(t46235, NM(185), SITE(29451), t46236, uint32_t(2)); }); });
(void)({ const Value t46238 = c2_25238; ({ const Value t46239[] = {add(X_25268, Value((b_25267 * 0.7))), Value((num(y_25234) - (num(h4_25236) * num(({ const Value t46240[] = {Value(top3_25265), Value(bot_25266), Value(0.6)}; call(G.mix3_256, undefined, t46240, uint32_t(3)); })))))}; invoke(t46238, NM(185), SITE(29452), t46239, uint32_t(2)); }); });
(void)({ const Value t46241 = c2_25238; ({ const Value t46242[] = {add(X_25268, Value((b_25267 * 0.9))), Value((num(y_25234) - (num(h4_25236) * bot_25266)))}; invoke(t46241, NM(185), SITE(29453), t46242, uint32_t(2)); }); });
(void)({ const Value t46243 = c2_25238; ({ const Value t46244[] = {Value((num(X_25268) - (b_25267 * 0.5))), Value((num(y_25234) - (num(h4_25236) * (bot_25266 - 0.03))))}; invoke(t46243, NM(185), SITE(29454), t46244, uint32_t(2)); }); });
(void)({ const Value t46245 = c2_25238; ({ const Value t46246[] = {Value((num(X_25268) - (b_25267 * 1.1))), Value((num(y_25234) - (num(h4_25236) * num(({ const Value t46247[] = {Value(top3_25265), Value(bot_25266), Value(0.7)}; call(G.mix3_256, undefined, t46247, uint32_t(3)); })))))}; invoke(t46245, NM(185), SITE(29455), t46246, uint32_t(2)); }); });
(void)({ const Value t46248 = c2_25238; ({ const Value t46249[] = {Value((num(X_25268) - (b_25267 * 0.5))), Value((num(y_25234) - (num(h4_25236) * num(({ const Value t46250[] = {Value(top3_25265), Value(bot_25266), Value(0.3)}; call(G.mix3_256, undefined, t46250, uint32_t(3)); })))))}; invoke(t46248, NM(185), SITE(29456), t46249, uint32_t(2)); }); });
(void)({ const Value t46251 = c2_25238; invoke(t46251, NM(184), SITE(29457), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46253 = ({ const Value t46252[] = {f2856(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_25241, L3_25239, air_25243), Value(0.92)}; call(css12_25240, undefined, t46252, uint32_t(2)); }); set(c2_25238, NM(27), t46253, SITE(29458)); t46253; });
(void)({ const Value t46254 = c2_25238; invoke(t46254, NM(181), SITE(29459), nullptr, uint32_t(0)); });
if (less(h4_25236, Value(16.0), 1)) {
{
(void)({ const Value t46256 = ({ const Value t46255[] = {f2856(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_25241, L3_25239, air_25243), Value(0.5)}; call(css12_25240, undefined, t46255, uint32_t(2)); }); set(c2_25238, NM(178), t46256, SITE(29460)); t46256; });
(void)({ const double t46257 = 0.7; set(c2_25238, NM(182), Value(t46257), SITE(29461)); t46257; });
(void)({ const Value t46258 = c2_25238; invoke(t46258, NM(183), SITE(29462), nullptr, uint32_t(0)); });
}
}
if (less(h4_25236, Value(16.0), 1)) {
{
(void)({ const Value t46259 = c2_25238; invoke(t46259, NM(179), SITE(29463), nullptr, uint32_t(0)); });
{ double i_25269 = 0.0;
for (; ({ double t46261 = i_25269; (t46261 < (num(m3_25252) * 3.0)); }); (i_25269 = (i_25269 + 1.0))) {
{
Value X_25270 = add(x_25233, Value(((((-0.9) + (1.8 * num(f2855(30.0, i_25269, o_25237)))) * w_25235) / 2.0))); double y02_25271 = (num(y_25234) - (num(h4_25236) * (0.2 + (0.55 * num(f2855(31.0, i_25269, o_25237))))));
(void)({ const Value t46262 = c2_25238; ({ const Value t46263[] = {X_25270, Value(y02_25271)}; invoke(t46262, NM(186), SITE(29464), t46263, uint32_t(2)); }); });
(void)({ const Value t46264 = c2_25238; ({ const Value t46265[] = {add(X_25270, Value(((num(f2855(32.0, i_25269, o_25237)) - 0.5) * 2.0))), Value((y02_25271 + (num(h4_25236) * (0.08 + (0.16 * num(f2855(33.0, i_25269, o_25237)))))))}; invoke(t46264, NM(185), SITE(29465), t46265, uint32_t(2)); }); });
}
} }
(void)({ const Value t46267 = ({ const Value t46266[] = {f2856(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_25241, L3_25239, air_25243), Value(0.45)}; call(css12_25240, undefined, t46266, uint32_t(2)); }); set(c2_25238, NM(178), t46267, SITE(29466)); t46267; });
(void)({ const double t46268 = 0.8; set(c2_25238, NM(182), Value(t46268), SITE(29467)); t46268; });
(void)({ const Value t46269 = c2_25238; invoke(t46269, NM(183), SITE(29468), nullptr, uint32_t(0)); });
}
}
Value d_25253 = get(o_25237, NM(291), SITE(29469)); double hard_25254 = ({ double t46270 = (0.2 + (0.5 * num(get(L3_25239, NM(291), SITE(29470))))); (t46270 * (0.35 + (0.65 * num(get(L3_25239, NM(292), SITE(29471)))))); });
(void)({ const Value t46271 = c2_25238; invoke(t46271, NM(179), SITE(29472), nullptr, uint32_t(0)); });
(void)({ const Value t46272 = c2_25238; ({ const Value t46273[] = {Value((num(x_25233) - ((num(d_25253) * w_25235) * 0.02))), Value((num(y_25234) - (num(h4_25236) * 1.1)))}; invoke(t46272, NM(186), SITE(29473), t46273, uint32_t(2)); }); });
(void)({ const Value t46274 = c2_25238; ({ const Value t46275[] = {Value((num(x_25233) - ((num(d_25253) * w_25235) * 0.1))), Value((num(y_25234) - (num(h4_25236) * 0.6)))}; invoke(t46274, NM(185), SITE(29474), t46275, uint32_t(2)); }); });
(void)({ const Value t46276 = c2_25238; ({ const Value t46277[] = {Value((num(x_25233) - ((num(d_25253) * w_25235) * 0.04))), Value((num(y_25234) - (num(h4_25236) * 0.3)))}; invoke(t46276, NM(185), SITE(29475), t46277, uint32_t(2)); }); });
(void)({ const Value t46278 = c2_25238; ({ const Value t46279[] = {Value((num(x_25233) - ((num(d_25253) * w_25235) * 0.12))), add(y_25234, Value(2.0))}; invoke(t46278, NM(185), SITE(29476), t46279, uint32_t(2)); }); });
(void)({ const Value t46280 = c2_25238; ({ const Value t46281[] = {Value((num(x_25233) - (num(d_25253) * w_25235))), add(y_25234, Value(2.0))}; invoke(t46280, NM(185), SITE(29477), t46281, uint32_t(2)); }); });
(void)({ const Value t46282 = c2_25238; ({ const Value t46283[] = {Value((num(x_25233) - (num(d_25253) * w_25235))), Value((num(y_25234) - (num(h4_25236) * 1.1)))}; invoke(t46282, NM(185), SITE(29478), t46283, uint32_t(2)); }); });
(void)({ const Value t46284 = c2_25238; invoke(t46284, NM(184), SITE(29479), nullptr, uint32_t(0)); });
(void)({ const Value t46287 = ({ const Value t46285[] = {({ const Value t46286[] = {f2856(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_25241, L3_25239, air_25243), get(L3_25239, NM(79), SITE(29480)), Value(0.2)}; call(mixc17_25241, undefined, t46286, uint32_t(3)); }), Value(hard_25254)}; call(css12_25240, undefined, t46285, uint32_t(2)); }); set(c2_25238, NM(27), t46287, SITE(29481)); t46287; });
(void)({ const Value t46288 = c2_25238; invoke(t46288, NM(181), SITE(29482), nullptr, uint32_t(0)); });
(void)({ const Value t46289 = c2_25238; invoke(t46289, NM(179), SITE(29483), nullptr, uint32_t(0)); });
{ double i_25272 = 0.0;
for (; (i_25272 <= 12.0); (i_25272 = (i_25272 + 1.0))) {
(void)({ const Value t46291 = c2_25238; ({ const Value t46292[] = {Value(({ double t46293 = (num(x_25233) - (w_25235 * 0.6)); (t46293 + (((w_25235 * 1.2) * i_25272) / 12.0)); })), Value((num(y_25234) - (num(h4_25236) * (0.09 + (0.07 * num(f2855(40.0, i_25272, o_25237)))))))}; invoke(t46291, NM(185), SITE(29484), t46292, uint32_t(2)); }); });
} }
(void)({ const Value t46294 = c2_25238; ({ const Value t46295[] = {add(x_25233, Value(w_25235)), add(y_25234, Value(3.0))}; invoke(t46294, NM(185), SITE(29485), t46295, uint32_t(2)); }); });
(void)({ const Value t46296 = c2_25238; ({ const Value t46297[] = {Value((num(x_25233) - w_25235)), add(y_25234, Value(3.0))}; invoke(t46296, NM(185), SITE(29486), t46297, uint32_t(2)); }); });
(void)({ const Value t46298 = c2_25238; invoke(t46298, NM(184), SITE(29487), nullptr, uint32_t(0)); });
(void)({ const Value t46300 = ({ const Value t46299[] = {f2856((truthy(get(o_25237, NM(487), SITE(29488))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_25241, L3_25239, air_25243)}; call(css12_25240, undefined, t46299, uint32_t(1)); }); set(c2_25238, NM(27), t46300, SITE(29489)); t46300; });
(void)({ const Value t46301 = c2_25238; invoke(t46301, NM(181), SITE(29490), nullptr, uint32_t(0)); });
(void)({ const Value t46302 = c2_25238; invoke(t46302, NM(40), SITE(29491), nullptr, uint32_t(0)); });
(void)({ const Value t46303 = c2_25238; invoke(t46303, NM(179), SITE(29492), nullptr, uint32_t(0)); });
(void)({ const Value t46304 = l_25246; ({ const Value t46305[] = {Value(function(w2859, "", 2, {c2_25238}, 2))}; invoke(t46304, NM(21), SITE(29493), t46305, uint32_t(1)); }); });
(void)({ const Value t46308 = ({ const Value t46306[] = {({ const Value t46307[] = {get(K_25232, NM(49), SITE(29494)), get(L3_25239, NM(302), SITE(29495)), Value(air_25243)}; call(mixc17_25241, undefined, t46307, uint32_t(3)); }), Value(0.6)}; call(css12_25240, undefined, t46306, uint32_t(2)); }); set(c2_25238, NM(178), t46308, SITE(29496)); t46308; });
(void)({ const double t46309 = 0.9; set(c2_25238, NM(182), Value(t46309), SITE(29497)); t46309; });
(void)({ const Value t46310 = c2_25238; invoke(t46310, NM(183), SITE(29498), nullptr, uint32_t(0)); });
return undefined;
}
// function 79319
Value w2954(const Call& c) { (void)c;   const double w_26123 = num(c.fn->held_()[0]);  Value __26139 = c[0]; Value e_26140 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26140) * (w_26123 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_26140) * (w_26123 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 79575
Value w2973(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26338 = num(c.fn->held_()[0]); const double D10_26340 = num(c.fn->held_()[1]);  Value __26344 = c[0]; Value e_26345 = c[1]; 
return listed({Value((((-h4_26338) + 5.0) + ((num(e_26345) * (G.STOPS_2591 - 10.0)) / 7.0))), Value((D10_26340 + 5.0))});
}
// at15 86893
Value f3061(double n3_27206, Value f3_27207, Value K_27199, Value o_27200, Value z_27201, Value H6_27202) { 
return f2537(K_27199, o_27200, z_27201, H6_27202, n3_27206, Value(function(w3062, "", 4, {f3_27207}, 2)));
}
// visit3 90769
Value f3149(Value s2_27995, Value v_27996, Value len2_27997, bool own9_27998, Value o_27999, Box* A3_27952, Value n3_27961, Value q2_27958, Box* S37_27959, Value held6_27964, Value eager_27962, Value mine5_27963, Value under14_27966, Value asks_27965) { Globals& G = *now_; 
double h4_28000 = (num(len2_27997) / 2.0); double u2_28001 = std::fabs(num(v_27996)); Value far7_28002 = (own9_27998 ? ({ const Value t52491[] = {Value(u2_28001), Value(({ Value t52493 = get(A3_27952->v, NM(125), SITE(32961)); (num(t52493) * Jsign(num(({ const Value t52492 = v_27996; truthy(t52492) ? t52492 : Value(1.0); })))); }))}; call(G.reach4_2915, undefined, t52491, uint32_t(2)); }) : Value((((u2_28001 * 2.3) + ((u2_28001 * u2_28001) / 16.0)) + 17.0)));
{ double k_28003 = 0.0;
for (; less(Value(k_28003), n3_27961, 0); (k_28003 = (k_28003 + 1.0))) {
{
double d_28004 = (num(({ Value t52495 = get(q2_27958, NM(1619), SITE(32962)); element(t52495, k_28003); })) - num(s2_27995)); bool slow5_28005 = (u2_28001 < 0.7); Value dirs_28006 = (own9_27998 ? (slow5_28005 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_27996)))})) : listed({get(o_27999, NM(144), SITE(32963))}));
if ((std::fabs(d_28004) < (h4_28000 + ((own9_27998 || (((d_28004 * num(get(o_27999, NM(144), SITE(32964)))) < 0.0) && less(({ Value t52496 = get(S37_27959->v, NM(142), SITE(32965)); element(t52496, k_28003); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t52497 = 1.0; put(held6_27964, Value(k_28003), Value(t52497)); t52497; });
(void)({ const double t52498 = 0.0; put(eager_27962, Value(k_28003), Value(t52498)); t52498; });
if (own9_27998) {
(void)({ const double t52499 = 1.0; put(mine5_27963, Value(k_28003), Value(t52499)); t52499; });
} else {
(void)({ const Value t52500 = element(under14_27966, k_28003); ({ const Value t52501[] = {o_27999}; invoke(t52500, NM(240), SITE(32966), t52501, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t52502(dirs_28006); t52502.next();) { Value g_28008 = t52502.now();
{
double x_28009 = ((d_28004 * num(g_28008)) - h4_28000);
if (((x_28009 > 0.0) && less(Value(x_28009), (slow5_28005 ? Value((own9_27998 ? 9.0 : 22.0)) : far7_28002), 0))) {
{
double t_28010 = (own9_27998 ? (x_28009 / Jmax((u2_28001 + (Jmax(0.0, num(get(A3_27952->v, NM(125), SITE(32967)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_28001 * u2_28001) + (5.0 * x_28009))) - u2_28001) / 2.5));
if (own9_27998) {
{
(void)({ const double t52503 = 1.0; put(mine5_27963, Value(k_28003), Value(t52503)); t52503; });
(void)({ double t52505 = k_28003; ({ const double t52504 = Jmin(num(element(eager_27962, k_28003)), t_28010); put(eager_27962, Value(t52505), Value(t52504)); t52504; }); });
}
} else {
(void)({ const Value t52506 = asks_27965; ({ const Value t52507[] = {listed({Value(t_28010), Value(k_28003), o_27999})}; invoke(t52506, NM(2), SITE(32968), t52507, uint32_t(1)); }); });
}
}
}
}
}
double past_28007 = (std::fabs(d_28004) - h4_28000);
if (((own9_27998 && less(({ Value t52508 = get(S37_27959->v, NM(142), SITE(32969)); element(t52508, k_28003); }), Value(0.5), 1)) && ((past_28007 < 2.6) || ((u2_28001 < 2.0) && (past_28007 < 5.0))))) {
{
(void)({ const double t52509 = 1.0; put(mine5_27963, Value(k_28003), Value(t52509)); t52509; });
(void)({ double t52511 = k_28003; ({ const double t52510 = Jmin(num(element(eager_27962, k_28003)), 2.0); put(eager_27962, Value(t52511), Value(t52510)); t52510; }); });
}
}
}
} }
return undefined;
}
// roofAt 91075
double f3166(Value h4_28097, Value X_28098, Value z_28099, Value sd_28100) { Globals& G = *now_; 
double rag_28101 = ({ double t52558 = (6.0 + (num(z_28099) * 0.035)); (t52558 * num(({ const Value t52555[] = {sd_28100, Value(7010.0), Value(({ double t52557 = ({ double t52556 = Jmod(num(get(h4_28097, NM(136), SITE(33018))), 97.0); (t52556 + (num(z_28099) / 60.0)); }); (t52557 + (num(X_28098) / (30.0 + (num(z_28099) * 0.12)))); }))}; call(G.noise_260, undefined, t52555, uint32_t(3)); }))); }); double d_28102 = ({ double t52563 = ((({ double t52559 = (num(X_28098) - num(get(h4_28097, NM(125), SITE(33019)))); Jmin(t52559, (num(get(h4_28097, NM(126), SITE(33020))) - num(X_28098))); }) + rag_28101) - 4.0); (t52563 - (less(z_28099, Value(40.0), 1) ? ({ double t52562 = (num(z_28099) * 0.05); (t52562 * (0.5 + (0.5 * num(({ const Value t52560[] = {sd_28100, Value(7011.0), Value(({ double t52561 = Jmod(num(get(h4_28097, NM(136), SITE(33021))), 89.0); (t52561 + (num(z_28099) / 90.0)); }))}; call(G.noise_260, undefined, t52560, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_28102 <= 0.0)) {
return (-9.0);
}
double side7_28103 = (1.0 - std::exp(((-d_28102) / (equal(get(h4_28097, NM(57), SITE(33022)), TX(2190)) ? 46.0 : 62.0)))); double u_28104 = (num(z_28099) / num(get(h4_28097, NM(158), SITE(33023)))); double arch4_28105 = (equal(get(h4_28097, NM(57), SITE(33024)), TX(2190)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_28104) * u_28104)))) : (1.0 - ((0.28 * u_28104) * u_28104))); double rough_28106 = ({ double t52568 = (1.0 + ({ double t52565 = (equal(get(h4_28097, NM(57), SITE(33025)), TX(2190)) ? 0.1 : 0.055); (t52565 * num(({ const Value t52564[] = {sd_28100, Value(7012.0), add(Value((num(X_28098) / (24.0 + (num(z_28099) * 0.1)))), z_28099)}; call(G.noise_260, undefined, t52564, uint32_t(3)); }))); })); (t52568 + (0.05 * num(({ const Value t52566[] = {sd_28100, Value(7013.0), Value(({ double t52567 = (num(X_28098) / (7.0 + (num(z_28099) * 0.03))); (t52567 + (num(z_28099) * 3.0)); }))}; call(G.noise_260, undefined, t52566, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_28097, NM(454), SITE(33026))) * arch4_28105) * side7_28103) - 4.0) * rough_28106)));
}
// function 93057
Value w3253(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const double S37_28583 = num(c.fn->held_()[2]); const Value st4_28569 = c.fn->held_()[3];   
return f3219(K_28567, Q5_28568, 39.7, (-2.9), 90.0, (0.5 * S37_28583), 4.0, ({ Obj* t53834 = object(4); copyInto(t53834, st4_28569); t53834->put(NM(361), Value(true)); t53834->put(NM(1638), Value(0.2)); t53834->put(NM(1639), Value(0.1)); Value{t53834}; }));
}
// function 93060
Value w3255(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const Value v_28675 = c.fn->held_()[2]; const Value st4_28569 = c.fn->held_()[3]; const Value G17_28676 = c.fn->held_()[4]; const Value busy3_28574 = c.fn->held_()[5]; const Value k_28677 = c.fn->held_()[6];   
return ({ double t53835 = (less(v_28675, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_28569, NM(1646), SITE(33860))) ? 1.0 : 0.0))); f3260(K_28567, Q5_28568, t53835, v_28675, G17_28676, ((num(get(st4_28569, NM(1650), SITE(33861))) * num(busy3_28574)) * 0.8), k_28677); });
}
// function 96171
Value w3465(const Call& c) { (void)c;   Box* q2_30163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __30164 = c[0]; Value e_30165 = c[1]; 
return listed({Value(((-24.6) + (num(e_30165) * 0.54))), Value(({ double t57320 = (0.02 + (num(q2_30163->v) * 0.035)); (t57320 + (0.012 * std::sin(num(({ double t57319 = (num(e_30165) * 0.9); add(Value(t57319), q2_30163->v); }))))); }))});
}
// rim4 97959
double f3523(Value r_30594, Value far7_30567) { Globals& G = *now_; 
return ({ double t58153 = ({ Value t58151 = ({ Value t58149 = ({ const Value t58148[] = {r_30594}; call(G.high2_3267, undefined, t58148, uint32_t(1)); }); add(t58149, Value(((less(r_30594, Value((-0.4)), 1) && less(r_30594, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_30594) * 21.0))) - 60.0) : 0.0))); }); (num(t58151) - ({ double t58150 = ((less(r_30594, Value(1.9), 1) && less(r_30594, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_30594) - 1.9) / 1.3) * M_PI))) : 0.0); (t58150 * (truthy(far7_30567) ? 0.0 : 1.0)); })); }); (t58153 + ((std::fabs(num(r_30594)) > 0.5) ? (26.0 * num(({ const Value t58152[] = {Value(5.0), Value(3.0), Value((num(r_30594) * 3.1))}; call(G.noise_260, undefined, t58152, uint32_t(3)); }))) : 0.0)); });
}
// function 98371
Value w3562(const Call& c) { (void)c;   const double G17_30912 = num(c.fn->held_()[0]); const Value s2_30923 = c.fn->held_()[1];  Value p_30936 = c[0]; Value q2_30937 = c[1]; 
return Value(({ double t58823 = std::fabs(((num(add(q2_30937, Value(0.5))) * G17_30912) - num(s2_30923))); (t58823 - std::fabs(((num(add(p_30936, Value(0.5))) * G17_30912) - num(s2_30923)))); }));
}
// yakatabune 100399
Value f3743(Value K_32286, Value i_32287, Value T5_32288) { Globals& G = *now_; 
{ double e_32289 = 0.0;
for (; ({ double t62458 = e_32289; (t62458 < (truthy(get(K_32286, NM(552), SITE(38624))) ? 1.0 : 3.0)); }); (e_32289 = (e_32289 + 1.0))) {
{
const Value t62466 = listOf((truthy(get(K_32286, NM(552), SITE(38628))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t62459 = T5_32288; ({ const Value t62460[] = {Value(1.0)}; invoke(t62459, NM(157), SITE(38625), t62460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t62461[] = {({ Value t62465 = ({ Value t62462 = get(K_32286, NM(153), SITE(38626)); add(t62462, Value((150.0 * e_32289))); }); add(t62465, Value((90.0 * num(({ const Value t62463 = T5_32288; ({ const Value t62464[] = {Value(e_32289)}; invoke(t62463, NM(157), SITE(38627), t62464, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_32289))), Value(190.0), Value(12.0)}; call(G.lap_2290, undefined, t62461, uint32_t(4)); }))); Value u_32290 = element(t62466, 0.0); Value off3_32291 = element(t62466, 1.0); Value h4_32292 = element(t62466, 2.0); Value z_32293 = add(({ Value t62467 = get(i_32287, NM(138), SITE(38629)); add(t62467, Value((e_32289 * 44.0))); }), off3_32291); Value P15_32294 = ({ const Value t62468[] = {K_32286, ({ const Value t62469 = K_32286; ({ const Value t62470[] = {add(get(i_32287, NM(78), SITE(38630)), u_32290), z_32293}; invoke(t62469, NM(322), SITE(38631), t62470, uint32_t(2)); }); }), ({ const Value t62471 = K_32286; ({ const Value t62472[] = {Value(0.0), z_32293}; invoke(t62471, NM(323), SITE(38632), t62472, uint32_t(2)); }); }), Value(({ Value t62473 = get(K_32286, NM(201), SITE(38633)); (num(t62473) / num(add(z_32293, get(K_32286, NM(313), SITE(38634))))); })), get(T5_32288, NM(49), SITE(38635)), ({ const Value t62474[] = {h4_32292, Value(0.26)}; call(G.broad_2292, undefined, t62474, uint32_t(2)); })}; call(G.pen6_3215, undefined, t62468, uint32_t(6)); }); Value g_32295 = get(get(K_32286, NM(159), SITE(38636)), NM(30), SITE(38637));
if ((({ Value t62477 = ({ const Value t62475 = P15_32294; ({ const Value t62476[] = {Value(0.0)}; invoke(t62475, NM(113), SITE(38638), t62476, uint32_t(1)); }); }); less(t62477, Value((num(get(get(K_32286, NM(112), SITE(38639)), NM(7), SITE(38640))) - 60.0)), 0); }) || ({ Value t62480 = ({ const Value t62478 = P15_32294; ({ const Value t62479[] = {Value(0.0)}; invoke(t62478, NM(113), SITE(38641), t62479, uint32_t(1)); }); }); less(t62480, add(get(K_32286, NM(326), SITE(38642)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62481 = 0.8; set(get(K_32286, NM(159), SITE(38643)), NM(182), Value(t62481), SITE(38644)); t62481; });
Value q2_32296 = get(T5_32288, NM(269), SITE(38645));
(void)({ const Value t62482 = P15_32294; ({ const Value t62483[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62484[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_32296, undefined, t62484, uint32_t(1)); })}; invoke(t62482, NM(512), SITE(38646), t62483, uint32_t(2)); }); });
(void)({ const Value t62485 = P15_32294; ({ const Value t62486[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62487 = K_32286; ({ const Value t62488[] = {({ const Value t62489 = K_32286; ({ const Value t62490[] = {({ const Value t62491 = get(K_32286, NM(191), SITE(38647)); ({ const Value t62492[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62491, NM(296), SITE(38648), t62492, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62493[] = {K_32286}; call(G.eve3_3224, undefined, t62493, uint32_t(1)); }))))}; invoke(t62489, NM(263), SITE(38649), t62490, uint32_t(3)); }); })}; invoke(t62487, NM(262), SITE(38650), t62488, uint32_t(1)); }); })}; invoke(t62485, NM(112), SITE(38651), t62486, uint32_t(5)); }); });
(void)({ const Value t62494 = P15_32294; ({ const Value t62495[] = {({ const Value t62496 = global(NM(174), SITE(38652)); ({ const Value t62497[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3744, "", 2, {}, 2))}; invoke(t62496, NM(130), SITE(38653), t62497, uint32_t(2)); }); }), ({ const Value t62498[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_32296, undefined, t62498, uint32_t(1)); }), Value(1.0)}; invoke(t62494, NM(275), SITE(38654), t62495, uint32_t(3)); }); });
(void)({ const Value t62499 = P15_32294; ({ const Value t62500[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62501[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_32296, undefined, t62501, uint32_t(1)); })}; invoke(t62499, NM(274), SITE(38655), t62500, uint32_t(2)); }); });
Value l_32297 = Value(array());
{ double k_32300 = 0.0;
for (; (k_32300 < 14.0); (k_32300 = (k_32300 + 1.0))) {
(void)({ const Value t62503 = l_32297; ({ const Value t62504[] = {listed({Value(((-9.6) + (k_32300 * 1.42))), Value(2.55)})}; invoke(t62503, NM(2), SITE(38656), t62504, uint32_t(1)); }); });
} }
if (less(get(P15_32294, NM(264), SITE(38657)), Value(2.4), 1)) {
for (Walk t62505(l_32297); t62505.next();) { const Value t62506 = listOf(t62505.now()); Value x_32301 = element(t62506, 0.0); Value y_32302 = element(t62506, 1.0);
(void)({ const Value t62507 = P15_32294; ({ const Value t62508[] = {x_32301, y_32302, Value(0.3), ({ const Value t62509 = K_32286; ({ const Value t62510[] = {({ const Value t62511 = K_32286; ({ const Value t62512[] = {({ const Value t62513 = get(K_32286, NM(191), SITE(38658)); ({ const Value t62514[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62513, NM(296), SITE(38659), t62514, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62515[] = {K_32286}; call(G.eve3_3224, undefined, t62515, uint32_t(1)); })}; invoke(t62511, NM(263), SITE(38660), t62512, uint32_t(3)); }); })}; invoke(t62509, NM(262), SITE(38661), t62510, uint32_t(1)); }); }), Value(false)}; invoke(t62507, NM(261), SITE(38662), t62508, uint32_t(5)); }); });
}
}
(void)({ const Value t62516[] = {K_32286, P15_32294, l_32297, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62517[] = {K_32286}; call(G.eve3_3224, undefined, t62517, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2548, undefined, t62516, uint32_t(6)); });
if (less(({ const Value t62518[] = {K_32286}; call(G.eve3_3224, undefined, t62518, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62519 = get(K_32286, NM(159), SITE(38663)); invoke(t62519, NM(35), SITE(38664), nullptr, uint32_t(0)); });
(void)({ const Value t62520 = get(K_32286, NM(159), SITE(38665)); ({ const Value t62521[] = {({ const Value t62522 = P15_32294; ({ const Value t62523[] = {Value(0.0)}; invoke(t62522, NM(113), SITE(38666), t62523, uint32_t(1)); }); }), ({ const Value t62524 = P15_32294; ({ const Value t62525[] = {Value((-0.6))}; invoke(t62524, NM(270), SITE(38667), t62525, uint32_t(1)); }); })}; invoke(t62520, NM(200), SITE(38668), t62521, uint32_t(2)); }); });
(void)({ const Value t62526 = get(K_32286, NM(159), SITE(38669)); ({ const Value t62527[] = {Value(1.0), Value(0.16)}; invoke(t62526, NM(175), SITE(38670), t62527, uint32_t(2)); }); });
(void)({ const Value t62528[] = {K_32286, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_32294, NM(264), SITE(38671))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62529[] = {K_32286}; call(G.eve3_3224, undefined, t62529, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t62528, uint32_t(6)); });
(void)({ const Value t62530 = get(K_32286, NM(159), SITE(38672)); invoke(t62530, NM(40), SITE(38673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62531 = g_32295; set(get(K_32286, NM(159), SITE(38674)), NM(30), t62531, SITE(38675)); t62531; });
}
} }
return undefined;
}
Value w3743(const Call& c) { (void)c;  return Value(f3743(c[0], c[1], c[2])); }
// spot6 104689
Value f3824(Value X_32914, Value z_32915, Value sc_32904, Value out10_32906, Value side7_32912) { 
Value p_32916 = ({ const Value t63857 = sc_32904; ({ const Value t63858[] = {X_32914, out10_32906}; invoke(t63857, NM(193), SITE(39356), t63858, uint32_t(2)); }); }); double o_32917 = (num(side7_32912) * (less(side7_32912, Value(0.0), 0) ? (num(z_32915) - 30.0) : (num(add(get(p_32916, NM(1699), SITE(39357)), z_32915)) - 47.5))); double b_32918 = std::fabs(o_32917);
if (less(Value(b_32918), add((less(side7_32912, Value(0.0), 0) ? get(p_32916, NM(1698), SITE(39358)) : get(p_32916, NM(1699), SITE(39359))), Value(2.0)), 0)) {
return null;
}
double q2_32919 = (num(side7_32912) * b_32918); Value e_32920 = Value(function(w3825, "e", 2, {p_32916, Value(q2_32919), out10_32906}, 2));
return made(SHAPE(598), {p_32916, ({ const Value t63859 = sc_32904; ({ const Value t63860[] = {p_32916, side7_32912, Value(b_32918), X_32914}; invoke(t63859, NM(1204), SITE(39360), t63860, uint32_t(4)); }); }), e_32920});
}
// sh3 104743
Value f3828(Value c2_32957, double k_32958) { 
return listed({Value((num(element(c2_32957, 0.0)) * k_32958)), Value((num(element(c2_32957, 1.0)) * k_32958)), Value((num(element(c2_32957, 2.0)) * k_32958))});
}
// function 105541
Value w3959(const Call& c) { (void)c;   const Value A3_33917 = c.fn->held_()[0];  Value e_33932 = c[0]; 
double v_33933 = f3932(A3_33917, e_33932); bool is_33934 = (!!truthy(get(get(e_33932, NM(1029), SITE(40545)), NM(311), SITE(40546))) && ({ Value t65550 = get(get(get(e_33932, NM(1029), SITE(40547)), NM(311), SITE(40548)), NM(50), SITE(40549)); equal(t65550, get(A3_33917, NM(50), SITE(40550))); }));
return Value((is_33934 ? Jmax(v_33933, 0.3) : Jmin(v_33933, (-0.3))));
}
// a2 106136
Value f4025(Value s2_34304, Value o_34305, Value h4_34306, Value sc_34295, Value out10_34297) { Globals& G = *now_; 
Value p_34307 = ({ const Value t66100 = sc_34295; ({ const Value t66101[] = {s2_34304, out10_34297}; invoke(t66100, NM(193), SITE(40990), t66101, uint32_t(2)); }); }); Value l_34308 = ({ const Value t66102[] = {p_34307, o_34305}; call(G.bow2_3457, undefined, t66102, uint32_t(2)); });
return listed({({ Value t66103 = get(p_34307, NM(7), SITE(40991)); add(t66103, Value((num(get(p_34307, NM(159), SITE(40992))) * num(l_34308)))); }), add(Value(({ Value t66104 = get(p_34307, NM(220), SITE(40993)); (num(t66104) - num(get(out10_34297, NM(8), SITE(40994)))); })), h4_34306), ({ Value t66105 = get(p_34307, NM(138), SITE(40995)); add(t66105, Value((num(get(p_34307, NM(145), SITE(40996))) * num(l_34308)))); })});
}
// digits 109489
Value f4130(Value K_35201, Value X_35202, double y_35203, double d_35204, double n3_35205, Value c2_35206) { Globals& G = *now_; 
Value q2_35207 = element(G.SEG2_3665, n3_35205); double w_35208 = 0.9; double h4_35209 = 0.8; double t_35210 = 0.22;
for (Walk t67546(listed({listed({Value(0.0), listed({Value(0.0), Value(w_35208), Value((2.0 * h4_35209)), Value(((2.0 * h4_35209) + t_35210))})}), listed({Value(1.0), listed({Value(0.0), Value(t_35210), Value(h4_35209), Value((2.0 * h4_35209))})}), listed({Value(2.0), listed({Value((w_35208 - t_35210)), Value(w_35208), Value(h4_35209), Value((2.0 * h4_35209))})}), listed({Value(3.0), listed({Value(0.0), Value(w_35208), Value(h4_35209), Value((h4_35209 + t_35210))})}), listed({Value(4.0), listed({Value(0.0), Value(t_35210), Value(0.0), Value(h4_35209)})}), listed({Value(5.0), listed({Value((w_35208 - t_35210)), Value(w_35208), Value(0.0), Value(h4_35209)})}), listed({Value(6.0), listed({Value(0.0), Value(w_35208), Value(0.0), Value(t_35210)})})})); t67546.next();) { const Value t67547 = listOf(t67546.now()); Value i_35211 = element(t67547, 0.0); Value a2_35212 = element(t67547, 1.0);
if (truthy(element(q2_35207, i_35211))) {
(void)({ const Value t67548 = K_35201; ({ const Value t67549[] = {(less(get(K_35201, NM(78), SITE(41704)), Value(0.0), 1) ? Value(({ Value t67550 = add(X_35202, Value(w_35208)); (num(t67550) - num(element(a2_35212, 1.0))); })) : add(X_35202, element(a2_35212, 0.0))), (less(get(K_35201, NM(78), SITE(41705)), Value(0.0), 1) ? Value(({ Value t67551 = add(X_35202, Value(w_35208)); (num(t67551) - num(element(a2_35212, 0.0))); })) : add(X_35202, element(a2_35212, 1.0))), Value(((y_35203 - 0.15) + (num(element(a2_35212, 2.0)) * 0.62))), Value(((y_35203 - 0.15) + (num(element(a2_35212, 3.0)) * 0.62))), Value(d_35204), c2_35206}; invoke(t67548, NM(366), SITE(41706), t67549, uint32_t(6)); }); });
}
}
return undefined;
}
// function 109711
Value w4167(const Call& c) { (void)c;   const Value out10_35226 = c.fn->held_()[0];  Value i_35444 = c[0]; Value X_35445 = c[1]; 
if ((less(X_35445, Value(6.0), 0) && less(X_35445, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t67863(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t67863.next();) { const Value t67864 = listOf(t67863.now()); Value o_35446 = element(t67864, 0.0); Value g_35447 = element(t67864, 1.0);
{
Value c2_35448 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_35449 = add(X_35445, Value(9.0));
(void)({ const Value t67865 = out10_35226; ({ const Value t67866[] = {made(SHAPE(615), {listed({listed({x_35449, Value((num(o_35446) - 0.09))}), listed({add(x_35449, Value(1.9)), Value((num(o_35446) - 0.09))}), listed({add(x_35449, Value(1.9)), add(o_35446, Value(0.09))}), listed({x_35449, add(o_35446, Value(0.09))})}), c2_35448})}; invoke(t67865, NM(2), SITE(41760), t67866, uint32_t(1)); }); });
(void)({ const Value t67867 = out10_35226; ({ const Value t67868[] = {made(SHAPE(615), {listed({listed({add(x_35449, Value(1.9)), Value((num(o_35446) - 0.32))}), listed({add(x_35449, Value(3.0)), o_35446}), listed({add(x_35449, Value(3.0)), o_35446}), listed({add(x_35449, Value(1.9)), add(o_35446, Value(0.32))})}), c2_35448})}; invoke(t67867, NM(2), SITE(41761), t67868, uint32_t(1)); }); });
(void)({ g_35447; undefined; });
}
}
return undefined;
}
// x 110363
double f4239(double q2_36073) { 
return ((-16.0) + (q2_36073 * 2.35));
}
// function 112207
Value w4264(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36261 = c.fn->held_()[0];  Value q3_36263 = c[0]; 
return Value((((!equal(q3_36263, s2_36261) && equal(get(q3_36263, NM(1777), SITE(42749)), TX(70))) && less(get(q3_36263, NM(256), SITE(42750)), Value(0.3), 0)) && ({ Value t69322 = ({ const Value t69320[] = {get(q3_36263, NM(254), SITE(42751)), get(q3_36263, NM(255), SITE(42752)), get(s2_36261, NM(254), SITE(42753)), get(s2_36261, NM(255), SITE(42754))}; call(G.cross3_3775, undefined, t69320, uint32_t(4)); }); less(t69322, Value((0.9 * ({ Value t69321 = get(q3_36263, NM(4), SITE(42755)); Jmax(num(t69321), num(get(s2_36261, NM(4), SITE(42756)))); }))), 1); })));
}
// sideWindows 112550
Value f4285(Value s2_36368, Value D10_36369) { Globals& G = *now_; 
Value e_36370 = get(s2_36368, NM(283), SITE(43122)); Value k_36371 = ({ const Value t69641 = e_36370; ({ const Value t69642[] = {Value(function(w4286, "", 1, {}, 2))}; invoke(t69641, NM(53), SITE(43123), t69642, uint32_t(1)); }); }); Value m3_36372 = (less(lengthOf(k_36371, SITE(43124)), Value(1.0), 1) ? k_36371 : e_36370); Value w_36373 = ({ const Value t69643[] = {({ const Value t69644 = m3_36372; ({ const Value t69645[] = {Value(function(w4287, "", 1, {}, 2))}; invoke(t69644, NM(16), SITE(43125), t69645, uint32_t(1)); }); })}; call(G.mid22_3798, undefined, t69643, uint32_t(1)); }); Value h4_36374 = ({ const Value t69646[] = {({ const Value t69647 = m3_36372; ({ const Value t69648[] = {Value(function(w4288, "", 1, {}, 2))}; invoke(t69647, NM(16), SITE(43126), t69648, uint32_t(1)); }); })}; call(G.mid22_3798, undefined, t69646, uint32_t(1)); }); Value ys_36375 = ({ const Value t69655 = ({ Arr* t69649 = array(1); spread(t69649, ({ const Value t69650[] = {({ const Value t69653 = ({ const Value t69651 = e_36370; ({ const Value t69652[] = {Value(function(w4289, "", 1, {h4_36374}, 2))}; invoke(t69651, NM(53), SITE(43127), t69652, uint32_t(1)); }); }); ({ const Value t69654[] = {Value(function(w4290, "", 1, {}, 2))}; invoke(t69653, NM(16), SITE(43128), t69654, uint32_t(1)); }); })}; construct(global(NM(482), SITE(43129)), t69650, uint32_t(1)); })); Value{t69649}; }); ({ const Value t69656[] = {Value(function(w4291, "", 2, {}, 2))}; invoke(t69655, NM(68), SITE(43130), t69656, uint32_t(1)); }); }); Value st4_36376 = ({ const Value t69657 = ys_36375; ({ const Value t69658[] = {Value(function(w4292, "", 2, {ys_36375}, 2))}; invoke(t69657, NM(53), SITE(43131), t69658, uint32_t(1)); }); }); Value xs_36377 = ({ const Value t69661 = ({ const Value t69659 = e_36370; ({ const Value t69660[] = {Value(function(w4293, "", 1, {}, 2))}; invoke(t69659, NM(16), SITE(43132), t69660, uint32_t(1)); }); }); ({ const Value t69662[] = {Value(function(w4294, "", 2, {}, 2))}; invoke(t69661, NM(68), SITE(43133), t69662, uint32_t(1)); }); }); Value g_36378 = ({ const Value t69665 = ({ const Value t69663 = xs_36377; ({ const Value t69664[] = {Value(function(w4295, "", 2, {xs_36377}, 2))}; invoke(t69663, NM(16), SITE(43134), t69664, uint32_t(1)); }); }); ({ const Value t69666[] = {Value(function(w4296, "", 1, {w_36373}, 2))}; invoke(t69665, NM(53), SITE(43135), t69666, uint32_t(1)); }); });
Value dy_36379 = ({ const Value t69667[] = {(less(lengthOf(st4_36376, SITE(43138)), Value(1.0), 1) ? ({ const Value t69668[] = {({ const Value t69671 = ({ const Value t69669 = st4_36376; ({ const Value t69670[] = {Value(1.0)}; invoke(t69669, NM(231), SITE(43136), t69670, uint32_t(1)); }); }); ({ const Value t69672[] = {Value(function(w4297, "", 2, {st4_36376}, 2))}; invoke(t69671, NM(16), SITE(43137), t69672, uint32_t(1)); }); })}; call(G.mid22_3798, undefined, t69668, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_36374) * 1.5))), Value(6.0)}; call(G.clamp4_255, undefined, t69667, uint32_t(3)); });
Value dx_36380 = ({ const Value t69673[] = {(truthy(lengthOf(g_36378, SITE(43139))) ? ({ const Value t69674[] = {g_36378}; call(G.mid22_3798, undefined, t69674, uint32_t(1)); }) : Value(3.0)), Value((num(w_36373) * 1.5)), Value(6.0)}; call(G.clamp4_255, undefined, t69673, uint32_t(3)); });
double nc_36381 = Jmax(1.0, Jround(((num(D10_36369) - 0.8) / num(dx_36380))));
double y02_36382 = ({ Value t69675 = element(ys_36375, 0.0); (num(t69675) - (0.3 * num(dy_36379))); });
return made(SHAPE(635), {Value(y02_36382), dy_36379, Value(nc_36381), listed({Value((255.0 * Jmin(0.8, ((num(w_36373) * nc_36381) / num(D10_36369))))), Value((255.0 * Jmin(0.66, (num(h4_36374) / num(dy_36379))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_36368, NM(257), SITE(43140))) - y02_36382) / num(dy_36379)))))), Value((num(({ const Value t69676[] = {get(s2_36368, NM(145), SITE(43141)), Value(Jround((num(get(s2_36368, NM(4), SITE(43142))) * 9.0)))}; call(G.hash_259, undefined, t69676, uint32_t(2)); })) * 255.0))})});
}
// function 112639
Value w4319(const Call& c) { (void)c;   const Value z_36495 = c.fn->held_()[0]; const double ha_36506 = num(c.fn->held_()[1]); const double hb_36507 = num(c.fn->held_()[2]); const Value a2_36504 = c.fn->held_()[3]; const Value b_36505 = c.fn->held_()[4];  Value v_36518 = c[0]; 
return listed({element(v_36518, 0.0), element(v_36518, 1.0), add(z_36495, f4317(element(v_36518, 0.0), ha_36506, hb_36507, a2_36504, b_36505))});
}
// function 112739
Value w4341(const Call& c) { (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_36434->v;
}
// box10 112880
Value f4371(Value l_36808) { 
return ({ const Value t70295 = l_36808; ({ const Value t70296[] = {Value(function(w4372, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t70295, NM(469), SITE(43616), t70296, uint32_t(2)); }); });
}
// disc 114670
Value f4522(double X_37701, Value o_37702, Value y_37703, double r_37704, Value c2_37705, Value L3_37619, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { 
{ double i_37706 = 0.0;
for (; (i_37706 < 6.0); (i_37706 = (i_37706 + 1.0))) {
{
double t_37707 = ((i_37706 * M_PI) / 3.0); double u_37708 = (t_37707 + (M_PI / 3.0));
(void)({ const Value t72064 = L3_37619; ({ const Value t72065[] = {f4523(t_37707, 1.0, X_37701, o_37702, r_37704, y_37703, out10_37620, cache2_37625, sc_37618, S03_37622), f4523(u_37708, 1.0, X_37701, o_37702, r_37704, y_37703, out10_37620, cache2_37625, sc_37618, S03_37622), f4523(u_37708, 0.02, X_37701, o_37702, r_37704, y_37703, out10_37620, cache2_37625, sc_37618, S03_37622), f4523(t_37707, 0.02, X_37701, o_37702, r_37704, y_37703, out10_37620, cache2_37625, sc_37618, S03_37622), c2_37705, Value(2.0)}; invoke(t72064, NM(1660), SITE(44880), t72065, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 118579
Value w4702(const Call& c) { (void)c;   const Value A3_38877 = c.fn->held_()[0];  Value a2_38878 = c[0]; 
return made(SHAPE(681), {Value((({ Value t73585 = get(a2_38878, NM(7), SITE(45866)); (num(t73585) - num(get(A3_38877, NM(577), SITE(45867)))); }) * 100.0)), Value((num(get(a2_38878, NM(157), SITE(45868))) * 100.0))});
}
// function 119297
Value w4854(const Call& c) { (void)c;     Value q2_39705 = c[0]; 
return Value((num(element(q2_39705, 1.0)) * 2.0));
}
// function 136881
Value w4973(const Call& c) { (void)c;     Value q2_40356 = c[0]; 
return element(q2_40356, 0.0);
}
// function 136886
Value w4974(const Call& c) { (void)c;   const double top3_40360 = num(c.fn->held_()[0]);  Value v_40361 = c[0]; 
return Value(Jround(num(add(v_40361, Value((Jmax(0.0, top3_40360) * 9.0))))));
}
// function 142678
Value w5038(const Call& c) { (void)c;   const double s2_40844 = num(c.fn->held_()[0]);  const Value t77442 = listOf(c[0]); Value u_40853 = element(t77442, 0.0); Value v_40854 = element(t77442, 1.0); 
return listed({Value(((-num(u_40853)) * s2_40844)), v_40854});
}
// function 147056
Value w5085(const Call& c) { (void)c;     Value v_41277 = c[0]; 
return Value((num(v_41277) * 0.86));
}
// function 158118
Value w5164(const Call& c) { (void)c;     Value id_41748 = c[0]; 
return Value((!equal(id_41748, TX(2826)) && !equal(id_41748, TX(2833))));
}
// slow5 160320
Value f5379(Value part2_42412, double v_42413, Value c2_42377) { 
(void)({ const double t81068 = ({ double t81067 = Jmin(num(element(c2_42377, part2_42412)), 2.0); Jmax(t81067, (num(element(c2_42377, part2_42412)) - v_42413)); }); put(c2_42377, part2_42412, Value(t81068)); t81068; });
return undefined;
}
// function 161775
Value w5445(const Call& c) { (void)c;     Value x_42646 = c[0]; 
return get(x_42646, NM(145), SITE(51707));
}
// pairOff 161879
Value f5464(Value s2_42700, Value e_42701, Value x_42702, Value y_42703) { Globals& G = *now_; 

return (truthy(get(({ const Value t82017[] = {f5465(x_42702, e_42701, s2_42700), f5465(y_42703, e_42701, s2_42700), made(SHAPE(838), {get(e_42701, NM(2129), SITE(51831)), get(e_42701, NM(895), SITE(51832))})}; call(G.decide_7282, undefined, t82017, uint32_t(3)); }), NM(298), SITE(51833))) ? x_42702 : y_42703);
}
// crash 162119
Value f5481(Value s2_42784, Value e_42785, Value car3_42786, double kmh_42787, Value notes_42788, Value out10_42789) { Globals& G = *now_; 
Value c2_42790 = ({ Value t82426 = G.CARS4_5039; element(t82426, get(car3_42786, NM(140), SITE(52324))); }); Value part2_42791 = ({ const Value t82427[] = {Value(Jpow((kmh_42787 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp31_5024, undefined, t82427, uint32_t(3)); }); double v0_42792 = (truthy(c2_42790) ? f5337(car3_42786) : 0.0); Value body0_42793 = get(car3_42786, NM(6), SITE(52325)); Value cost_42794 = (truthy(c2_42790) ? ({ const Value t82428[] = {({ Value t82430 = ({ const Value t82429[] = {get(car3_42786, NM(140), SITE(52326)), Value((90.0 * num(part2_42791)))}; call(G.bodyBill_5122, undefined, t82429, uint32_t(2)); }); add(t82430, Value(((num(part2_42791) * num(get(c2_42790, NM(2092), SITE(52327)))) * 0.15))); })}; call(G.round52_5029, undefined, t82428, uint32_t(1)); }) : Value(0.0)); bool tot_42795 = (truthy(c2_42790) ? less(cost_42794, Value((v0_42792 * 0.75)), 1) : less(part2_42791, Value(0.5), 1));
(void)({ const Value t82431[] = {s2_42784, Value((tot_42795 ? (-3.0) : (-1.0)))}; call(G.known2_5109, undefined, t82431, uint32_t(2)); });
(void)f5412(s2_42784, TX(1903), undefined);
(void)({ const bool t82432 = true; set(out10_42789, NM(1475), Value(t82432), SITE(52328)); t82432; });
(void)({ const bool t82433 = tot_42795; set(out10_42789, NM(2207), Value(t82433), SITE(52329)); t82433; });
(void)({ const double t82435 = Jmax((tot_42795 ? 5.0 : 30.0), ({ Value t82434 = get(car3_42786, NM(6), SITE(52330)); (num(t82434) - (90.0 * num(part2_42791))); })); set(car3_42786, NM(6), Value(t82435), SITE(52331)); t82435; });
if ((less(part2_42791, Value(0.1), 1) || tot_42795)) {
(void)({ const Value t82437 = out10_42789; Value t82436 = get(t82437, NM(2208), SITE(52332)); if (!truthy(t82436)) { t82436 = (tot_42795 ? TX(3442) : TX(3443)); set(t82437, NM(2208), t82436, SITE(52333)); } t82436; });
}
(void)({ const Value t82438 = get(e_42785, NM(2115), SITE(52334)); ({ const Value t82439[] = {(tot_42795 ? TX(3444) : TX(3445))}; invoke(t82438, NM(2), SITE(52335), t82439, uint32_t(1)); }); });
if (truthy(({ const Value t82440 = get(e_42785, NM(950), SITE(52336)); !truthy(t82440) ? t82440 : Value(!truthy(get(e_42785, NM(61), SITE(52337)))); }))) {
{
(void)({ const Value t82441 = notes_42788; ({ const Value t82442[] = {TX(3446)}; invoke(t82441, NM(2), SITE(52338), t82442, uint32_t(1)); }); });
(void)({ const Value t82443[] = {s2_42784, Value((-12.0))}; call(G.known2_5109, undefined, t82443, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_42786, NM(2028), SITE(52339)))) {
{
Value had_42796 = get(car3_42786, NM(2218), SITE(52340)); Value bill_42797 = f5480(s2_42784, car3_42786, cost_42794);
(void)({ const Value t82445 = e_42785; Value t82444 = get(t82445, NM(1475), SITE(52341)); if (!truthy(t82444)) { t82444 = Value(tot_42795); set(t82445, NM(1475), t82444, SITE(52342)); } t82444; });
(void)({ const Value t82446 = notes_42788; ({ const Value t82447[] = {(truthy(bill_42797) ? glue({({ const Value t82448[] = {bill_42797}; call(G.money_5028, undefined, t82448, uint32_t(1)); }), TX(3447)}) : TX(3448))}; invoke(t82446, NM(2), SITE(52343), t82447, uint32_t(1)); }); });
(void)({ const Value t82449[] = {s2_42784, glue({TX(3449), (truthy(get(e_42785, NM(61), SITE(52346))) ? glue({get(({ Value t82450 = G.RIVALS_5092; element(t82450, get(e_42785, NM(997), SITE(52344))); }), NM(145), SITE(52345)), TX(3450)}) : TX(3451)), TX(231), ({ const Value t82451[] = {get(car3_42786, NM(140), SITE(52347))}; call(G.carName_5045, undefined, t82451, uint32_t(1)); }), (truthy(had_42796) ? TX(3452) : TX(2)), TX(2790), Value(Jround(kmh_42787)), TX(3453), (truthy(bill_42797) ? glue({TX(3454), ({ const Value t82452[] = {bill_42797}; call(G.money_5028, undefined, t82452, uint32_t(1)); }), TX(2884)}) : TX(3455))}), TX(2837)}; call(G.note_5105, undefined, t82449, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t82453 = get(e_42785, NM(887), SITE(52348)); !truthy(t82453) ? t82453 : Value(!truthy(get(e_42785, NM(2215), SITE(52349)))); }))) {
{
({ const Value t82454 = s2_42784; const Value t82456 = get(t82454, NM(2105), SITE(52350)); const double t82457 = (num(t82456) + 1.0); set(t82454, NM(2105), Value(t82457), SITE(52351)); t82457; });
(void)({ const double t82458 = 0.0; set(s2_42784, NM(1867), Value(t82458), SITE(52352)); t82458; });
(void)({ const double t82459 = Jmin(5.0, num(add(get(s2_42784, NM(2104), SITE(52353)), Value(1.0)))); set(s2_42784, NM(2104), Value(t82459), SITE(52354)); t82459; });
if (less(get(s2_42784, NM(2105), SITE(52355)), Value(3.0), 3)) {
{
(void)({ const Value t82461 = add(({ const Value t82460[] = {s2_42784}; call(G.stamp2_5142, undefined, t82460, uint32_t(1)); }), Value(12.0)); set(s2_42784, NM(2106), t82461, SITE(52356)); t82461; });
}
}
if (tot_42795) {
{
double v_42798 = (truthy(get(car3_42786, NM(2163), SITE(52359))) ? 0.0 : Jmax(0.0, ({ Value t82462 = get(e_42785, NM(2180), SITE(52357)); (num(t82462) - num(get(e_42785, NM(124), SITE(52358)))); })));
(void)f5333(s2_42784, Value(v_42798), TX(3400));
(void)({ const Value t82465 = ({ const Value t82463 = get(s2_42784, NM(1427), SITE(52360)); ({ const Value t82464[] = {Value(function(w5482, "", 1, {car3_42786}, 2))}; invoke(t82463, NM(53), SITE(52361), t82464, uint32_t(1)); }); }); set(s2_42784, NM(1427), t82465, SITE(52362)); t82465; });
(void)({ const bool t82467 = ({ const bool t82466 = true; set(e_42785, NM(1475), Value(t82466), SITE(52363)); t82466; }); set(e_42785, NM(968), Value(t82467), SITE(52364)); t82467; });
(void)({ const Value t82468 = notes_42788; ({ const Value t82469[] = {(truthy(get(car3_42786, NM(2163), SITE(52366))) ? add(TX(3456), (equal(get(car3_42786, NM(2163), SITE(52365)), TX(2540)) ? TX(3457) : TX(3458))) : glue({TX(3456), ({ const Value t82470[] = {Value(v_42798)}; call(G.money_5028, undefined, t82470, uint32_t(1)); }), TX(3459)}))}; invoke(t82468, NM(2), SITE(52367), t82469, uint32_t(1)); }); });
(void)({ const Value t82471[] = {s2_42784, glue({TX(3460), ({ const Value t82472[] = {get(car3_42786, NM(140), SITE(52368)), ({ const Value t82473[] = {e_42785, car3_42786}; call(G.foreign_5051, undefined, t82473, uint32_t(2)); })}; call(G.the_5049, undefined, t82472, uint32_t(2)); }), TX(2790), Value(Jround(kmh_42787)), TX(3461), ({ const Value t82474[] = {Value(v_42798)}; call(G.money_5028, undefined, t82474, uint32_t(1)); }), TX(3462), ({ const Value t82475[] = {get(car3_42786, NM(140), SITE(52369)), TX(3463), TX(3464)}; call(G.by2_5056, undefined, t82475, uint32_t(3)); }), TX(2884)}), TX(2837)}; call(G.note_5105, undefined, t82471, uint32_t(3)); });
}
} else {
{
double v_42800 = Jmax(0.0, (num(cost_42794) - num(get(e_42785, NM(124), SITE(52370)))));
(void)f5333(s2_42784, Value((-Jmin(num(cost_42794), num(get(e_42785, NM(124), SITE(52371)))))), TX(3195));
(void)({ const Value t82476 = body0_42793; set(car3_42786, NM(6), t82476, SITE(52372)); t82476; });
(void)({ const Value t82478 = add(({ const Value t82477[] = {s2_42784}; call(G.stamp2_5142, undefined, t82477, uint32_t(1)); }), Value(1.0)); set(car3_42786, NM(964), t82478, SITE(52373)); t82478; });
(void)({ const Value t82481 = glue({({ const Value t82479[] = {get(car3_42786, NM(140), SITE(52374)), ({ const Value t82480[] = {e_42785, car3_42786}; call(G.foreign_5051, undefined, t82480, uint32_t(2)); })}; call(G.The_5050, undefined, t82479, uint32_t(2)); }), TX(3465)}); set(car3_42786, NM(1955), t82481, SITE(52375)); t82481; });
(void)({ const Value t82482 = notes_42788; ({ const Value t82483[] = {glue({TX(3466), ({ const Value t82484[] = {Value(v_42800)}; call(G.money_5028, undefined, t82484, uint32_t(1)); }), TX(3467), ({ const Value t82485[] = {Value(Jmin(num(cost_42794), num(get(e_42785, NM(124), SITE(52376)))))}; call(G.money_5028, undefined, t82485, uint32_t(1)); }), TX(2884)})}; invoke(t82482, NM(2), SITE(52377), t82483, uint32_t(1)); }); });
(void)({ const Value t82486[] = {s2_42784, glue({TX(3440), Value(Jround(kmh_42787)), TX(3468), ({ const Value t82487[] = {Value(v_42800)}; call(G.money_5028, undefined, t82487, uint32_t(1)); }), TX(3469)}), TX(2837)}; call(G.note_5105, undefined, t82486, uint32_t(3)); });
}
}
}
} else {
{
Value bill_42801 = (truthy(c2_42790) ? ({ const Value t82488[] = {({ const Value t82489[] = {get(car3_42786, NM(140), SITE(52378)), Value((num(body0_42793) - num(get(car3_42786, NM(6), SITE(52379)))))}; call(G.bodyBill_5122, undefined, t82489, uint32_t(2)); })}; call(G.round52_5029, undefined, t82488, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t82490 = notes_42788; ({ const Value t82491[] = {(tot_42795 ? (truthy(get(e_42785, NM(887), SITE(52380))) ? TX(3470) : TX(3471)) : glue({(truthy(get(e_42785, NM(887), SITE(52381))) ? TX(3472) : TX(3473)), (truthy(bill_42801) ? glue({TX(3474), ({ const Value t82492[] = {bill_42801}; call(G.money_5028, undefined, t82492, uint32_t(1)); }), TX(2884)}) : TX(2))}))}; invoke(t82490, NM(2), SITE(52382), t82491, uint32_t(1)); }); });
(void)({ const Value t82493[] = {s2_42784, (tot_42795 ? glue({TX(3460), ({ const Value t82494[] = {get(car3_42786, NM(140), SITE(52383)), ({ const Value t82495[] = {e_42785, car3_42786}; call(G.foreign_5051, undefined, t82495, uint32_t(2)); })}; call(G.the_5049, undefined, t82494, uint32_t(2)); }), TX(2790), Value(Jround(kmh_42787)), TX(3453), (truthy(get(e_42785, NM(887), SITE(52384))) ? TX(3475) : TX(3476))}) : glue({TX(3440), Value(Jround(kmh_42787)), TX(3477), ({ const Value t82496[] = {get(car3_42786, NM(140), SITE(52385)), ({ const Value t82497[] = {e_42785, car3_42786}; call(G.foreign_5051, undefined, t82497, uint32_t(2)); })}; call(G.the_5049, undefined, t82496, uint32_t(2)); }), TX(2845), (truthy(get(e_42785, NM(887), SITE(52386))) ? TX(3478) : TX(3479))})), TX(2837)}; call(G.note_5105, undefined, t82493, uint32_t(3)); });
if (tot_42795) {
{
Value v_42802 = (truthy(get(car3_42786, NM(2163), SITE(52389))) ? Value(0.0) : ({ const Value t82498[] = {Value((num(get(({ Value t82499 = G.CARS4_5039; element(t82499, get(car3_42786, NM(140), SITE(52387))); }), NM(2088), SITE(52388))) * 0.12))}; call(G.round52_5029, undefined, t82498, uint32_t(1)); }));
(void)f5333(s2_42784, v_42802, TX(3329));
(void)({ const Value t82502 = ({ const Value t82500 = get(s2_42784, NM(1427), SITE(52390)); ({ const Value t82501[] = {Value(function(w5483, "", 1, {car3_42786}, 2))}; invoke(t82500, NM(53), SITE(52391), t82501, uint32_t(1)); }); }); set(s2_42784, NM(1427), t82502, SITE(52392)); t82502; });
(void)({ const bool t82504 = ({ const bool t82503 = true; set(e_42785, NM(1475), Value(t82503), SITE(52393)); t82503; }); set(e_42785, NM(968), Value(t82504), SITE(52394)); t82504; });
(void)({ const Value t82505 = notes_42788; ({ const Value t82506[] = {(truthy(get(car3_42786, NM(2163), SITE(52396))) ? (equal(get(car3_42786, NM(2163), SITE(52395)), TX(2540)) ? TX(3480) : TX(3481)) : glue({TX(3482), ({ const Value t82507[] = {v_42802}; call(G.money_5028, undefined, t82507, uint32_t(1)); }), TX(2884)}))}; invoke(t82505, NM(2), SITE(52397), t82506, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 162609
Value w5528(const Call& c) { (void)c;   const Value car3_42948 = c.fn->held_()[0];  Value l_42951 = c[0]; 
return f5527(get(l_42951, NM(970), SITE(53152)));
}
// today2 162631
Value f5529(Value s2_42952) { Globals& G = *now_; 
Value refs_42953 = ({ const Value t83256[] = {s2_42952}; call(G.refsOf_5280, undefined, t83256, uint32_t(1)); }); Value car3_42954 = ({ const Value t83263 = ({ const Value t83262 = ({ const Value t83261 = get(s2_42952, NM(2103), SITE(53153)); truthy(t83261) ? t83261 : element(({ const Value t83259 = ({ const Value t83257 = get(s2_42952, NM(1427), SITE(53154)); ({ const Value t83258[] = {Value(function(w5530, "", 1, {s2_42952}, 2))}; invoke(t83257, NM(53), SITE(53155), t83258, uint32_t(1)); }); }); ({ const Value t83260[] = {Value(function(w5531, "", 2, {}, 2))}; invoke(t83259, NM(68), SITE(53156), t83260, uint32_t(1)); }); }), 0.0); }); truthy(t83262) ? t83262 : element(get(s2_42952, NM(1427), SITE(53157)), 0.0); }); truthy(t83263) ? t83263 : null; }); Value days_42955 = Value(array()); Value asks_42956 = Value(array());
Value rows4_42957 = ({ const Value t83270 = ({ const Value t83268 = ({ const Value t83266 = ({ const Value t83264 = f5432(s2_42952); ({ const Value t83265[] = {Value(function(w5532, "", 1, {s2_42952}, 2))}; invoke(t83264, NM(16), SITE(53158), t83265, uint32_t(1)); }); }); ({ const Value t83267[] = {global(NM(530), SITE(53159))}; invoke(t83266, NM(53), SITE(53160), t83267, uint32_t(1)); }); }); ({ const Value t83269[] = {Value(function(w5533, "", 1, {refs_42953, s2_42952}, 2))}; invoke(t83268, NM(16), SITE(53161), t83269, uint32_t(1)); }); }); ({ const Value t83271[] = {Value(function(w5542, "", 2, {}, 2))}; invoke(t83270, NM(68), SITE(53162), t83271, uint32_t(1)); }); });
for (Walk t83272(listed({TX(3045), TX(3044)})); t83272.next();) { Value day17_42989 = t83272.now();
{
Value l2_42990 = ({ const Value t83273 = rows4_42957; ({ const Value t83274[] = {Value(function(w5543, "", 1, {day17_42989}, 2))}; invoke(t83273, NM(53), SITE(53163), t83274, uint32_t(1)); }); }); Value row7_42991 = Value(function(w5544, "row7", 1, {s2_42952}, 2)); Value can5_42992 = ({ const Value t83275 = l2_42990; ({ const Value t83276[] = {Value(function(w5545, "", 1, {}, 2))}; invoke(t83275, NM(53), SITE(53164), t83276, uint32_t(1)); }); });
(void)({ const Value t83277 = days_42955; ({ const Value t83278[] = {made(SHAPE(866), {day17_42989, (equal(day17_42989, TX(3045)) ? ({ const Value t83279 = get(s2_42952, NM(2101), SITE(53165)); truthy(t83279) ? t83279 : get(s2_42952, NM(2102), SITE(53166)); }) : get(s2_42952, NM(2102), SITE(53167))), (truthy(element(can5_42992, 0.0)) ? f5544(element(can5_42992, 0.0), s2_42952) : null), ({ const Value t83282 = (truthy(element(can5_42992, 0.0)) ? ({ const Value t83280 = l2_42990; ({ const Value t83281[] = {Value(function(w5546, "", 1, {can5_42992}, 2))}; invoke(t83280, NM(53), SITE(53168), t83281, uint32_t(1)); }); }) : l2_42990); ({ const Value t83283[] = {row7_42991}; invoke(t83282, NM(16), SITE(53169), t83283, uint32_t(1)); }); }), (!truthy(lengthOf(refs_42953, SITE(53173))) ? TX(3704) : (truthy(({ Value t83288; t83288 = ({ const Value t83289 = element(l2_42990, 0.0); if (t83289.none()) goto L83287; get(t83289, NM(892), SITE(53172)); }); L83287: t83288; })) ? ({ const Value t83285 = ({ const Value t83284[] = {get(element(l2_42990, 0.0), NM(892), SITE(53170))}; call(G.low6_5103, undefined, t83284, uint32_t(1)); }); ({ const Value t83286[] = {regex(TX(3705), ""), TX(2)}; invoke(t83285, NM(1570), SITE(53171), t83286, uint32_t(2)); }); }) : TX(3706)))})}; invoke(t83277, NM(2), SITE(53174), t83278, uint32_t(1)); }); });
}
}
if (truthy(get(s2_42952, NM(812), SITE(53175)))) {
(void)({ const Value t83290 = asks_42956; ({ const Value t83291[] = {made(SHAPE(867), {TX(969), get(get(s2_42952, NM(812), SITE(53176)), NM(2015), SITE(53177)), get(get(s2_42952, NM(812), SITE(53178)), NM(39), SITE(53179)), get(element(get(({ const Value t83292 = G.V3_5293; ({ const Value t83293[] = {s2_42952}; invoke(t83292, NM(1978), SITE(53180), t83293, uint32_t(1)); }); }), NM(2032), SITE(53181)), 0.0), NM(2029), SITE(53182))})}; invoke(t83290, NM(2), SITE(53183), t83291, uint32_t(1)); }); });
}
if (truthy(({ const Value t83294 = lengthOf(get(s2_42952, NM(2004), SITE(53184)), SITE(53185)); !truthy(t83294) ? t83294 : lengthOf(get(s2_42952, NM(1427), SITE(53186)), SITE(53187)); }))) {
(void)({ const Value t83295 = asks_42956; ({ const Value t83296[] = {({ Obj* t83297 = object(2); t83297->put(NM(57), TX(3707)); copyInto(t83297, ({ const Value t83300 = get(({ const Value t83298 = G.V3_5293; ({ const Value t83299[] = {s2_42952}; invoke(t83298, NM(1978), SITE(53188), t83299, uint32_t(1)); }); }), NM(2032), SITE(53189)); ({ const Value t83301[] = {Value(function(w5547, "", 1, {}, 2))}; invoke(t83300, NM(380), SITE(53190), t83301, uint32_t(1)); }); })); Value{t83297}; })}; invoke(t83295, NM(2), SITE(53191), t83296, uint32_t(1)); }); });
}
Value sat_42958 = element(days_42955, 1.0); bool none2_42959 = (!truthy(lengthOf(get(s2_42952, NM(1427), SITE(53192)), SITE(53193))) && !truthy(get(s2_42952, NM(2103), SITE(53194)))); Value l_42960 = f5414(s2_42952); Value lines5_42961 = ({ const Value t83304 = ({ Arr* t83302 = array(2); t83302->push((truthy(lengthOf(get(l_42960, NM(2166), SITE(53199)), SITE(53200))) ? glue({lengthOf(get(l_42960, NM(2166), SITE(53195)), SITE(53196)), TX(3031), (less(lengthOf(get(l_42960, NM(2166), SITE(53197)), SITE(53198)), Value(1.0), 1) ? TX(589) : TX(2)), TX(3708)}) : TX(2))); spread(t83302, ({ const Value t83303[] = {s2_42952}; call(G.weekText_5228, undefined, t83303, uint32_t(1)); })); Value{t83302}; }); ({ const Value t83305[] = {global(NM(530), SITE(53201))}; invoke(t83304, NM(53), SITE(53202), t83305, uint32_t(1)); }); }); Value rest5_42962 = (less(lengthOf(lines5_42961, SITE(53204)), Value(2.0), 1) ? listed({element(lines5_42961, 0.0), glue({({ const Value t83306[] = {({ const Value t83307[] = {({ const Value t83309 = ({ const Value t83308[] = {s2_42952}; call(G.weekSum_5227, undefined, t83308, uint32_t(1)); }); ({ const Value t83310[] = {Value(function(w5548, "", 1, {}, 2))}; invoke(t83309, NM(16), SITE(53203), t83310, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t83307, uint32_t(1)); })}; call(G.plus_5107, undefined, t83306, uint32_t(1)); }), TX(3709)})}) : lines5_42961); Value next3_42963 = ({ const Value t83311[] = {(({ Value t83312 = get(s2_42952, NM(1978), SITE(53205)); less(t83312, Value(G.WEEKS_5022), 3); }) ? TX(3710) : TX(3711)), listed({TX(2975)}), ({ Obj* t83313 = object(2); t83313->put(NM(92), ({ const Value t83314 = rest5_42962; ({ const Value t83315[] = {TX(1953)}; invoke(t83314, NM(17), SITE(53206), t83315, uint32_t(1)); }); })); copyInto(t83313, ({ const Value t83316[] = {({ const Value t83317[] = {({ const Value t83319 = ({ const Value t83318[] = {s2_42952}; call(G.weekSum_5227, undefined, t83318, uint32_t(1)); }); ({ const Value t83320[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t83319, NM(16), SITE(53207), t83320, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t83317, uint32_t(1)); })}; call(G.net3_5229, undefined, t83316, uint32_t(1)); })); Value{t83313}; })}; call(G.ch_5285, undefined, t83311, uint32_t(3)); });
Value lost2_42964 = ({ const Value t83326 = get(sat_42958, NM(2083), SITE(53208)); !truthy(t83326) ? t83326 : ({ Value t83322; t83322 = ({ const Value t83325 = ({ const Value t83323 = rows4_42957; ({ const Value t83324[] = {Value(function(w5550, "", 1, {sat_42958}, 2))}; invoke(t83323, NM(380), SITE(53209), t83324, uint32_t(1)); }); }); if (t83325.none()) goto L83321; get(t83325, NM(2232), SITE(53210)); }); L83321: t83322; }); });
Value main_42965 = (less(get(s2_42952, NM(1963), SITE(53220)), Value(0.0), 0) ? ({ Obj* t83327 = object(2); copyInto(t83327, ({ const Value t83328[] = {TX(3712), listed({TX(3106)})}; call(G.go_5286, undefined, t83328, uint32_t(2)); })); t83327->put(NM(92), TX(3713)); Value{t83327}; }) : (none2_42959 ? ({ Obj* t83329 = object(2); copyInto(t83329, ({ const Value t83330[] = {TX(3714), listed({TX(3715)})}; call(G.go_5286, undefined, t83330, uint32_t(2)); })); t83329->put(NM(92), glue({lengthOf(get(s2_42952, NM(1793), SITE(53211)), SITE(53212)), TX(3716)})); Value{t83329}; }) : (truthy(({ const Value t83336 = ({ const bool t83335 = !truthy(get(sat_42958, NM(898), SITE(53218))); !t83335 ? Value(t83335) : get(sat_42958, NM(2083), SITE(53219)); }); !truthy(t83336) ? t83336 : Value(!truthy(lost2_42964)); })) ? ({ Obj* t83331 = object(2); copyInto(t83331, ({ const Value t83332[] = {get(get(sat_42958, NM(2083), SITE(53213)), NM(2030), SITE(53214)), get(get(sat_42958, NM(2083), SITE(53215)), NM(533), SITE(53216))}; call(G.go_5286, undefined, t83332, uint32_t(2)); })); t83331->put(NM(92), (truthy(({ const Value t83333 = rows4_42957; ({ const Value t83334[] = {Value(function(w5551, "", 1, {}, 2))}; invoke(t83333, NM(56), SITE(53217), t83334, uint32_t(1)); }); })) ? TX(3717) : TX(3044))); Value{t83331}; }) : next3_42963)));
Value best2_42966 = ({ const Value t83337[] = {s2_42952}; call(G.place6_5271, undefined, t83337, uint32_t(1)); }); Value work2_42967 = ({ const Value t83344 = ({ const Value t83342 = get(({ const Value t83340 = get(({ const Value t83338 = G.V3_5293; ({ const Value t83339[] = {s2_42952}; invoke(t83338, NM(1978), SITE(53221), t83339, uint32_t(1)); }); }), NM(2032), SITE(53222)); ({ const Value t83341[] = {Value(function(w5552, "", 1, {}, 2))}; invoke(t83340, NM(380), SITE(53223), t83341, uint32_t(1)); }); }), NM(2029), SITE(53224)); ({ const Value t83343[] = {Value(function(w5553, "", 1, {}, 2))}; invoke(t83342, NM(53), SITE(53225), t83343, uint32_t(1)); }); }); ({ const Value t83345[] = {Value(function(w5554, "", 1, {s2_42952}, 2))}; invoke(t83344, NM(16), SITE(53226), t83345, uint32_t(1)); }); });
Value id_42968 = ({ const Value t83346 = G.TALE_5295; ({ const Value t83347[] = {s2_42952}; invoke(t83346, NM(2064), SITE(53227), t83347, uint32_t(1)); }); }); Value tale3_42969 = ({ const Value t83351 = id_42968; !truthy(t83351) ? t83351 : ({ Obj* t83348 = object(3); copyInto(t83348, ({ const Value t83349 = G.TALE_5295; ({ const Value t83350[] = {s2_42952, id_42968}; invoke(t83349, NM(39), SITE(53228), t83350, uint32_t(2)); }); })); t83348->put(NM(2023), Value(equal(get(get(s2_42952, NM(2060), SITE(53229)), NM(2023), SITE(53230)), id_42968))); t83348->put(NM(1978), get(s2_42952, NM(1978), SITE(53231))); Value{t83348}; }); });
return made(SHAPE(868), {tale3_42969, ({ const Value t83352 = G.TALE_5295; ({ const Value t83353[] = {s2_42952}; invoke(t83352, NM(1973), SITE(53232), t83353, uint32_t(1)); }); }), car3_42954, (!truthy(car3_42954) ? TX(2) : (equal(get(s2_42952, NM(2103), SITE(53243)), car3_42954) ? TX(3718) : (({ Value t83366 = get(car3_42954, NM(964), SITE(53242)); less(t83366, ({ const Value t83365[] = {s2_42952}; call(G.stamp2_5142, undefined, t83365, uint32_t(1)); }), 1); }) ? TX(3719) : (truthy(get(car3_42954, NM(1992), SITE(53241))) ? TX(3720) : (((less(get(car3_42954, NM(1914), SITE(53238)), Value(0.0), 2) || less(get(car3_42954, NM(1921), SITE(53239)), Value(0.0), 2)) || less(get(car3_42954, NM(1996), SITE(53240)), Value(0.0), 2)) ? TX(3721) : (truthy(lengthOf(({ const Value t83364[] = {car3_42954}; call(G.lastRuns_5135, undefined, t83364, uint32_t(1)); }), SITE(53237))) ? glue({TX(3722), ({ const Value t83354[] = {({ const Value t83355[] = {car3_42954}; call(G.expected_5136, undefined, t83355, uint32_t(1)); })}; call(G.sec5_5030, undefined, t83354, uint32_t(1)); }), TX(3331)}) : ({ const Value t83363 = element(({ const Value t83358 = ({ const Value t83356 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t83357[] = {Value(function(w5555, "", 1, {car3_42954}, 2))}; invoke(t83356, NM(53), SITE(53233), t83357, uint32_t(1)); }); }); ({ const Value t83359[] = {Value(function(w5556, "", 1, {car3_42954}, 2))}; invoke(t83358, NM(16), SITE(53234), t83359, uint32_t(1)); }); }), 0.0); truthy(t83363) ? t83363 : (truthy(({ Value t83361; t83361 = ({ const Value t83362 = get(car3_42954, NM(1990), SITE(53235)); if (t83362.none()) goto L83360; lengthOf(t83362, SITE(53236)); }); L83360: t83361; })) ? TX(3723) : TX(3724)); }))))))), ({ const Value t83367 = asks_42956; ({ const Value t83368[] = {Value(function(w5557, "", 1, {s2_42952}, 2))}; invoke(t83367, NM(16), SITE(53244), t83368, uint32_t(1)); }); }), days_42955, work2_42967, get(s2_42952, NM(2005), SITE(53245)), (({ Value t83373 = ({ Value t83370; t83370 = ({ const Value t83371 = get(s2_42952, NM(2165), SITE(53248)); if (t83371.none()) goto L83369; get(t83371, NM(4), SITE(53249)); }); L83369: t83370; }); less(t83373, Value((num(({ const Value t83372[] = {s2_42952}; call(G.stamp2_5142, undefined, t83372, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_42952, NM(2165), SITE(53246)), NM(152), SITE(53247)) : TX(2)), main_42965, (truthy(({ const Value t83377 = ({ const bool t83376 = equal(main_42965, next3_42963); !t83376 ? Value(t83376) : lost2_42964; }); !truthy(t83377) ? t83377 : Value(!truthy(get(sat_42958, NM(898), SITE(53256)))); })) ? ({ Obj* t83374 = object(2); copyInto(t83374, ({ const Value t83375[] = {get(get(sat_42958, NM(2083), SITE(53250)), NM(2030), SITE(53251)), get(get(sat_42958, NM(2083), SITE(53252)), NM(533), SITE(53253))}; call(G.go_5286, undefined, t83375, uint32_t(2)); })); t83374->put(NM(92), TX(3725)); Value{t83374}; }) : ((equal(main_42965, next3_42963) || (none2_42959 && !truthy(lengthOf(get(s2_42952, NM(1793), SITE(53254)), SITE(53255))))) ? null : next3_42963)), listed({listed({TX(3715), glue({lengthOf(get(s2_42952, NM(1793), SITE(53257)), SITE(53258)), TX(3726)}), TX(3727)}), listed({TX(3728), TX(3729), TX(3730)}), listed({TX(754), (truthy(best2_42966) ? element(({ const Value t83378 = best2_42966; ({ const Value t83379[] = {TX(231)}; invoke(t83378, NM(20), SITE(53259), t83379, uint32_t(1)); }); }), 0.0) : TX(3731)), TX(3732)}), listed({TX(3106), (truthy(get(s2_42952, NM(2036), SITE(53262))) ? ({ const Value t83380[] = {Value((-num(get(get(s2_42952, NM(2036), SITE(53260)), NM(12), SITE(53261)))))}; call(G.money_5028, undefined, t83380, uint32_t(1)); }) : TX(3733)), TX(3734)}), listed({TX(3701), glue({TX(3735), ({ const Value t83386 = ({ Value t83382; t83382 = ({ const Value t83385 = ({ const Value t83383 = get(s2_42952, NM(2112), SITE(53263)); ({ const Value t83384[] = {Value((-1.0))}; invoke(t83383, NM(54), SITE(53264), t83384, uint32_t(1)); }); }); if (t83385.none()) goto L83381; get(t83385, NM(4), SITE(53265)); }); L83381: t83382; }); !t83386.none() ? t83386 : Value(1.0); })}), TX(3736)})})});
}
// at15 163671
Value f5600(Value id_43237, Value P15_43201) { 
return element(get(P15_43201, NM(54), SITE(53719)), id_43237);
}
// function 163704
Value w5618(const Call& c) { (void)c;     Value p2_43264 = c[0]; 
return ({ const Value t84072 = p2_43264; ({ const Value t84073[] = {Value(0.26), Value(0.72), Value(function(w5619, "", 1, {}, 2)), Value(0.05)}; invoke(t84072, NM(457), SITE(53748), t84073, uint32_t(4)); }); });
}
// function 163720
Value w5621(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43267 = c[0]; 
return ({ const Value t84098[] = {p2_43267}; call(G.bench_1776, undefined, t84098, uint32_t(1)); });
}
// function 165230
Value w5754(const Call& c) { (void)c;   const Value z_43719 = c.fn->held_()[0]; const Value t_43713 = c.fn->held_()[1]; const Value d_43714 = c.fn->held_()[2];  Value p3_43725 = c[0]; 
(void)({ const Value t85147 = p3_43725; ({ const Value t85148[] = {TX(4142), Value(0.0), f5749(listed({Value(84.0), Value(64.0), Value(48.0)}), d_43714), Value(0.03)}; invoke(t85147, NM(247), SITE(54371), t85148, uint32_t(4)); }); });
if (!equal(z_43719, TX(4143))) {
for (Walk t85149(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t85149.next();) { const Value t85150 = listOf(t85149.now()); Value a2_43726 = element(t85150, 0.0); Value b_43727 = element(t85150, 1.0); Value r_43728 = element(t85150, 2.0);
(void)({ const Value t85151 = p3_43725; ({ const Value t85152[] = {add(a2_43726, Value((0.005 * std::sin(num(add(t_43713, Value((num(b_43727) * 9.0)))))))), b_43727, r_43728, f5749((equal(z_43719, TX(4144)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_43719, TX(4141)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_43714), Value(0.0)}; invoke(t85151, NM(142), SITE(54372), t85152, uint32_t(5)); }); });
}
}
if ((equal(z_43719, TX(4141)) || equal(z_43719, TX(4145)))) {
{ double n3_43729 = 0.0;
for (; (n3_43729 < 6.0); (n3_43729 = (n3_43729 + 1.0))) {
(void)({ const Value t85154 = p3_43725; ({ const Value t85155[] = {Value(((-0.16) + (n3_43729 * 0.06))), Value((0.44 + (Jmod((n3_43729 * 5.0), 4.0) * 0.045))), Value(0.014), f5749(listed({Value(190.0), Value(52.0), Value(38.0)}), d_43714), Value(0.0)}; invoke(t85154, NM(142), SITE(54373), t85155, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 165906
Value w5803(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value D10_43887 = c.fn->held_()[1]; const Value d_43888 = c.fn->held_()[2];  Value p3_43940 = c[0]; 
(void)({ const Value t85612 = p3_43940; ({ const Value t85613[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t85614[] = {get(D10_43887, NM(1097), SITE(54656))}; call(dim15_43889, undefined, t85614, uint32_t(1)); })}; invoke(t85612, NM(142), SITE(54657), t85613, uint32_t(4)); }); });
(void)({ const Value t85615 = p3_43940; ({ const Value t85616[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_43888, Value(0.4), 0) ? TX(4190) : ({ const Value t85617[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_43889, undefined, t85617, uint32_t(1)); }))}; invoke(t85615, NM(142), SITE(54658), t85616, uint32_t(4)); }); });
(void)({ const Value t85618 = p3_43940; ({ const Value t85619[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t85620[] = {get(D10_43887, NM(1097), SITE(54659))}; call(dim15_43889, undefined, t85620, uint32_t(1)); }), Value(0.035)}; invoke(t85618, NM(203), SITE(54660), t85619, uint32_t(3)); }); });
(void)({ const Value t85621 = p3_43940; ({ const Value t85622[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t85623[] = {get(D10_43887, NM(1097), SITE(54661))}; call(dim15_43889, undefined, t85623, uint32_t(1)); }), Value(0.035)}; invoke(t85621, NM(203), SITE(54662), t85622, uint32_t(3)); }); });
return undefined;
}
// function 166119
Value w5831(const Call& c) { (void)c;   const double L3_43892 = num(c.fn->held_()[0]); const Value R4_43886 = c.fn->held_()[1]; const Value dim15_43889 = c.fn->held_()[2]; const bool sn_43893 = truthy(c.fn->held_()[3]);  Value p2_44005 = c[0]; 
{ double a2_44006 = 0.0;
for (; (a2_44006 < L3_43892); (void)(a2_44006 = (a2_44006 + 0.05))) {
if (less(call(R4_43886, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t85986 = p2_44005; ({ const Value t85987[] = {listed({listed({Value(a2_44006), Value((-0.01))}), listed({Value(({ double t85988 = a2_44006; (t85988 + (0.02 * (num(call(R4_43886, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R4_43886, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t85989[] = {(sn_43893 ? TX(4185) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_43889, undefined, t85989, uint32_t(1)); }), Value(0.008)}; invoke(t85986, NM(203), SITE(54799), t85987, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 166837
Value w5888(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44154 = c[0]; 
return ({ const Value t86506[] = {p2_44154, Value(object())}; call(G.compressor_1773, undefined, t86506, uint32_t(2)); });
}
// function 167838
Value w5922(const Call& c) { (void)c;   const Value X_44270 = c.fn->held_()[0];  Value p_44278 = c[0]; 
return ({ const Value t86830 = p_44278; ({ const Value t86831[] = {X_44270, Value(0.122), Value(function(w5923, "", 1, {}, 2))}; invoke(t86830, NM(457), SITE(55259), t86831, uint32_t(3)); }); });
}
// at 167872
Value w5937(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44300 = c.fn->held_()[0]; const Value r_44299 = c.fn->held_()[1]; const Value y_44301 = c.fn->held_()[2]; const Value X_44297 = c.fn->held_()[3]; const double y02_44298 = num(c.fn->held_()[4]);  Value t_44303 = c[0]; 
Value u_44304 = ({ const Value t86937[] = {t_44303, Value(2.8), Value(4.0)}; call(G.S19_5512, undefined, t86937, uint32_t(3)); }); Value M7_44305 = listed({({ const Value t86938 = z_44300; ({ const Value t86939[] = {t_44303}; invoke(t86938, NM(54), SITE(55306), t86939, uint32_t(1)); }); }), ({ const Value t86940 = r_44299; ({ const Value t86941[] = {t_44303}; invoke(t86940, NM(54), SITE(55307), t86941, uint32_t(1)); }); }), ({ const Value t86942 = y_44301; ({ const Value t86943[] = {t_44303}; invoke(t86942, NM(54), SITE(55308), t86943, uint32_t(1)); }); })});
if (truthy(({ const Value t86944[] = {t_44303, Value(2.7), Value(4.0)}; call(G.on6_5513, undefined, t86944, uint32_t(3)); }))) {
(void)({ Value t86947 = element(M7_44305, 1.0); Value t86948 = ({ const Value t86945[] = {add(X_44297, Value(0.7)), add(X_44297, Value(0.98)), u_44304}; call(G.mix25_5507, undefined, t86945, uint32_t(3)); }); Value t86949 = ({ const Value t86946[] = {Value(1.1), Value(0.95), u_44304}; call(G.mix25_5507, undefined, t86946, uint32_t(3)); }); f5675(t86947, t86948, t86949, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86950[] = {t_44303, Value(4.0), Value(13.1)}; call(G.on6_5513, undefined, t86950, uint32_t(3)); }))) {
(void)({ Value t86951 = element(M7_44305, 1.0); Value t86952 = add(X_44297, Value(1.0)); f5675(t86951, t86952, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44303, Value(13.2), 1)) {
(void)({ const Value t86953 = TX(1092); set(element(M7_44305, 2.0), NM(143), t86953, SITE(55309)); t86953; });
}
return made(SHAPE(930), {Value(1.0), M7_44305, listed({Value(function(w5938, "", 1, {X_44297, Value(y02_44298)}, 2))}), listed({Value(function(w5940, "", 1, {t_44303, X_44297, u_44304}, 2))})});
}
// ribbonAt 167906
Value f5951(Value G17_44324) { 
return listed({Value((({ double t87019 = (num(get(G17_44324, NM(575), SITE(55335))) - 1.2); Jmin(t87019, ((num(({ Value t87018 = get(get(G17_44324, NM(386), SITE(55336)), NM(7), SITE(55337)); add(t87018, get(G17_44324, NM(159), SITE(55338))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// at 168136
Value w6002(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44492 = c.fn->held_()[0]; const Value X_44496 = c.fn->held_()[1]; const Value P15_44491 = c.fn->held_()[2]; const Value d_44490 = c.fn->held_()[3]; const double dies_44494 = num(c.fn->held_()[4]); const Value pitch_44497 = c.fn->held_()[5]; const double len2_44495 = num(c.fn->held_()[6]);  Value t_44500 = c[0]; 
double dx_44501 = f6000(t_44500); Value m3_44502 = ({ Value t87279 = listed({listed({Value(0.0), get(G17_44492, NM(159), SITE(55537)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44492, NM(159), SITE(55538))) - 0.1)), TX(70), made(SHAPE(501), {Value(1.0)})}), listed({Value(6.4), X_44496, TX(1092), made(SHAPE(210), {Value((-1.0))})}), listed({Value(9.4), X_44496, TX(886), made(SHAPE(210), {Value((-1.0))})})}); f5674(t_44500, TX(2963), t87279, Value(object())); }); Value h4_44503 = ({ Value t87280 = listed({listed({Value(0.0), add(get(P15_44491, NM(326), SITE(55539)), Value(0.5)), TX(70)}), listed({Value(5.0), add(get(P15_44491, NM(326), SITE(55540)), Value(0.5)), TX(70)}), listed({Value(8.0), add(X_44496, Value(0.8)), TX(1024), made(SHAPE(119), {TX(4488)})})}); f5674(t_44500, TX(4417), t87280, made(SHAPE(210), {Value((-1.0))})); });
if (equal(get(h4_44503, NM(143), SITE(55541)), TX(1024))) {
{
(void)eraseName(h4_44503, NM(58));
}
}
return made(SHAPE(948), {({ Obj* t87281 = object(8); t87281->put(NM(266), Value(dx_44501)); t87281->put(NM(1141), Value(less(t_44500, Value(4.5), 0))); t87281->put(NM(564), Value((dx_44501 / num(get(get(G17_44492, NM(386), SITE(55542)), NM(157), SITE(55543)))))); t87281->put(NM(498), Value((dx_44501 / num(get(get(G17_44492, NM(386), SITE(55544)), NM(157), SITE(55545)))))); t87281->put(NM(486), Value(0.0)); copyInto(t87281, ({ const Value t87282[] = {d_44490}; call(G.low7_5534, undefined, t87282, uint32_t(1)); })); t87281->put(NM(73), Value(true)); t87281->put(NM(2290), Value((less(t_44500, Value(dies_44494), 0) ? (0.014 * std::sin((num(t_44500) * 60.0))) : 0.0))); Value{t87281}; }), ({ const Value t87283 = listed({(truthy(get(m3_44502, NM(968), SITE(55546))) ? null : m3_44502), h4_44503}); ({ const Value t87284[] = {global(NM(530), SITE(55547))}; invoke(t87283, NM(53), SITE(55548), t87284, uint32_t(1)); }); }), listed({({ const Value t87285[] = {d_44490, G17_44492, pitch_44497, Value(dx_44501), Value(0.0), made(SHAPE(954), {Value((0.9 * (1.0 - num(({ const Value t87286[] = {t_44500, Value(4.0), Value(10.0)}; call(G.S19_5512, undefined, t87286, uint32_t(3)); })))))})}; call(G.ghost_5537, undefined, t87285, uint32_t(6)); })}), Value(function(w6003, "fx", 2, {G17_44492, t_44500, Value(len2_44495), Value(dx_44501)}, 2)), listed({Value(function(w6004, "", 1, {h4_44503}, 2))})});
}
// function 168204
Value w6026(const Call& c) { (void)c;   const Value P15_44567 = c.fn->held_()[0];  Value m3_44584 = c[0]; 
return ({ const Value t87422 = ({ const Value t87420 = m3_44584; !truthy(t87420) ? t87420 : Value(({ Value t87419 = get(m3_44584, NM(7), SITE(55654)); less(t87419, Value((num(get(P15_44567, NM(12), SITE(55655))) - 0.5)), 1); })); }); !truthy(t87422) ? t87422 : Value(({ Value t87421 = get(m3_44584, NM(7), SITE(55656)); less(t87421, add(get(P15_44567, NM(326), SITE(55657)), Value(0.4)), 0); })); });
}
// draw 168740
Value w6150(const Call& c) { (void)c;   const Value X_45040 = c.fn->held_()[0]; const double arm3_45038 = num(c.fn->held_()[1]); const double L3_45039 = num(c.fn->held_()[2]); const double pump_45033 = num(c.fn->held_()[3]); const Value y_45031 = c.fn->held_()[4]; const Value G17_45030 = c.fn->held_()[5]; const Value d_45034 = c.fn->held_()[6]; const Value out10_45036 = c.fn->held_()[7];  Value p_45041 = c[0]; Value i_45042 = c[1]; Value t88267 = c[2]; if (t88267.undef()) t88267 = Value(object()); Value s2_45043 = t88267; 
(void)({ const Value t88268 = p_45041; ({ const Value t88269[] = {X_45040, Value(0.0), Value(function(w6151, "", 1, {Value(arm3_45038), Value(L3_45039), Value(pump_45033), i_45042, y_45031, s2_45043, G17_45030}, 2)), Value(0.0), d_45034, Value(1.0)}; invoke(t88268, NM(457), SITE(56181), t88269, uint32_t(6)); }); });
if (!equal(i_45042, ({ 0.0; undefined; }))) {
(void)({ const Value t88270 = p_45041; ({ const Value t88271[] = {Value((num(X_45040) - (num(d_45034) * num(out10_45036)))), y_45031, Value(function(w6152, "", 1, {i_45042, s2_45043}, 2)), ({ const Value t88272 = get(s2_45043, NM(2289), SITE(56182)); truthy(t88272) ? t88272 : Value(0.0); })}; invoke(t88270, NM(457), SITE(56183), t88271, uint32_t(4)); }); });
}
return undefined;
}
// drop2 168769
Value f6156(Value c2_45061, Value what_45062) { Globals& G = *now_; 
const Value t88311 = c2_45061; needObject(t88311); Value G17_45063 = get(t88311, NM(451), SITE(56210)); bool lift6_45064 = equal(get(c2_45061, NM(949), SITE(56211)), TX(2969)); double up6_45065 = (lift6_45064 ? 1.62 : 0.0); double F6_45066 = (lift6_45064 ? 0.0 : (-G.DEEP5_5318)); bool engine3_45067 = equal(what_45062, TX(1213)); Value X_45068 = (engine3_45067 ? get(G17_45063, NM(1993), SITE(56212)) : ({ const Value t88312[] = {get(G17_45063, NM(112), SITE(56213)), Value((num(get(G17_45063, NM(159), SITE(56214))) - 1.3)), add(get(G17_45063, NM(159), SITE(56215)), Value(1.3))}; call(G.clamp42_5567, undefined, t88312, uint32_t(3)); })); double y02_45069 = (up6_45065 + (engine3_45067 ? 0.22 : (num(get(G17_45063, NM(571), SITE(56216))) - 0.03))); double y12_45070 = (F6_45066 + (engine3_45067 ? 0.98 : 1.0)); Value mx_45071 = add(X_45068, Value((({ Value t88313 = (engine3_45067 ? X_45068 : get(G17_45063, NM(112), SITE(56217))); less(t88313, get(G17_45063, NM(159), SITE(56218)), 1); }) ? (-0.62) : 0.62))); double dir_45072 = Jsign((num(X_45068) - num(mx_45071))); double k_45073 = (engine3_45067 ? 0.5 : 1.0);
return made(SHAPE(891), {what_45062, listed({X_45068, Value((lift6_45064 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_45062, TX(2812)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_45061, NM(949), SITE(56219)), (equal(what_45062, TX(2812)) ? TX(2812) : (equal(what_45062, TX(1213)) ? (equal(get(c2_45061, NM(949), SITE(56220)), TX(2967)) ? TX(4588) : TX(1213)) : TX(2811)))})}), ({ Arr* t88314 = array(3); t88314->push(listed({Value(0.02), TX(4013)})); t88314->push(listed({Value(0.86), TX(4014), Value(0.0), Value(0.5), Value(1.85)})); spread(t88314, (engine3_45067 ? Value(array()) : listed({listed({Value(3.36), TX(238)}), listed({Value(3.8), TX(238)}), listed({Value(4.22), TX(4013)})}))); Value{t88314}; }), Value(function(w6157, "at", 1, {Value(engine3_45067), Value(y02_45069), Value(y12_45070), what_45062, c2_45061, mx_45071, Value(dir_45072), Value(F6_45066), X_45068, Value(up6_45065), Value(lift6_45064), G17_45063}, 0))});
}
// function 168815
Value w6173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45119 = c[0]; 
return ({ const Value t88401[] = {p2_45119, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1768, undefined, t88401, uint32_t(2)); });
}
// round13 171409
Value f6244(Value c2_45442, Value d_45443) { Globals& G = *now_; 
const Value t88953 = c2_45442; needObject(t88953); Value P15_45444 = get(t88953, NM(677), SITE(56624)); Value G17_45445 = get(t88953, NM(451), SITE(56625)); Value q2_45446 = ({ Value t88954 = G.SELLERS_5664; element(t88954, get(d_45443, NM(130), SITE(56626))); }); Value a2_45447 = ({ const Value t88955[] = {P15_45444}; call(G.spot4_5666, undefined, t88955, uint32_t(1)); }); Value f3_45448 = get(G17_45445, NM(386), SITE(56627)); Value e_45449 = ({ const Value t88956[] = {G17_45445}; call(G.pipe5_5659, undefined, t88956, uint32_t(1)); }); Value y_45450 = ({ const Value t88957[] = {TX(2963), add(a2_45447, Value(0.1))}; construct(G.Way2_5353, t88957, uint32_t(2)); }); Value X_45451 = add(({ Value t88958 = get(f3_45448, NM(7), SITE(56628)); add(t88958, get(f3_45448, NM(157), SITE(56629))); }), Value(0.2));
(void)({ const Value t88965 = ({ const Value t88963 = ({ const Value t88961 = ({ const Value t88959 = y_45450; ({ const Value t88960[] = {Value((-1.0))}; invoke(t88959, NM(688), SITE(56630), t88960, uint32_t(1)); }); }); ({ const Value t88962[] = {TX(856), Value(0.7)}; invoke(t88961, NM(962), SITE(56631), t88962, uint32_t(2)); }); }); ({ const Value t88964[] = {X_45451, Value(1.1)}; invoke(t88963, NM(958), SITE(56632), t88964, uint32_t(2)); }); }); ({ const Value t88966[] = {Value((-1.0))}; invoke(t88965, NM(688), SITE(56633), t88966, uint32_t(1)); }); });
Value kick_45452 = add(get(y_45450, NM(152), SITE(56634)), Value(0.45));
(void)({ const Value t88983 = ({ const Value t88981 = ({ const Value t88979 = ({ const Value t88977 = ({ const Value t88975 = ({ const Value t88973 = ({ const Value t88971 = ({ const Value t88969 = ({ const Value t88967 = y_45450; ({ const Value t88968[] = {TX(859), Value(1.2)}; invoke(t88967, NM(962), SITE(56635), t88968, uint32_t(2)); }); }); ({ const Value t88970[] = {TX(70), Value(0.5)}; invoke(t88969, NM(962), SITE(56636), t88970, uint32_t(2)); }); }); ({ const Value t88972[] = {TX(883), Value(2.2)}; invoke(t88971, NM(962), SITE(56637), t88972, uint32_t(2)); }); }); ({ const Value t88974[] = {get(G17_45445, NM(159), SITE(56638)), Value(1.2)}; invoke(t88973, NM(958), SITE(56639), t88974, uint32_t(2)); }); }); ({ const Value t88976[] = {Value((-1.0))}; invoke(t88975, NM(688), SITE(56640), t88976, uint32_t(1)); }); }); ({ const Value t88978[] = {TX(882), Value(1.7)}; invoke(t88977, NM(962), SITE(56641), t88978, uint32_t(2)); }); }); ({ const Value t88980[] = {add(get(e_45449, NM(7), SITE(56642)), Value(0.35)), Value(1.3)}; invoke(t88979, NM(958), SITE(56643), t88980, uint32_t(2)); }); }); ({ const Value t88982[] = {Value((-1.0))}; invoke(t88981, NM(688), SITE(56644), t88982, uint32_t(1)); }); }); ({ const Value t88984[] = {TX(883), Value(2.3)}; invoke(t88983, NM(962), SITE(56645), t88984, uint32_t(2)); }); });
Value back5_45453 = get(y_45450, NM(152), SITE(56646));
(void)({ const Value t88993 = ({ const Value t88991 = ({ const Value t88989 = ({ const Value t88987 = ({ const Value t88985 = y_45450; ({ const Value t88986[] = {TX(70), Value(0.6)}; invoke(t88985, NM(962), SITE(56647), t88986, uint32_t(2)); }); }); ({ const Value t88988[] = {a2_45447, Value(1.6)}; invoke(t88987, NM(958), SITE(56648), t88988, uint32_t(2)); }); }); ({ const Value t88990[] = {Value(1.0)}; invoke(t88989, NM(688), SITE(56649), t88990, uint32_t(1)); }); }); ({ const Value t88992[] = {TX(1045), Value(3.4)}; invoke(t88991, NM(962), SITE(56650), t88992, uint32_t(2)); }); }); invoke(t88993, NM(76), SITE(56651), nullptr, uint32_t(0)); });
Value A3_45454 = add(kick_45452, Value(1.6)); Value B13_45455 = add(A3_45454, Value(3.0)); Value C6_45456 = add(B13_45455, Value(2.7)); Value D10_45457 = add(C6_45456, Value(2.7)); Value len2_45458 = add(D10_45457, Value(3.2)); double sill3_45459 = Jmax(0.5, num(add(get(G17_45445, NM(571), SITE(56652)), Value(0.28))));
return made(SHAPE(929), {len2_45458, listed({A3_45454, B13_45455, C6_45456, D10_45457}), Value(function(w6245, "view", 1, {A3_45454, B13_45455, f3_45448, G17_45445, C6_45456, Value(sill3_45459), D10_45457, e_45449, P15_45444}, 2)), listed({listed({add(kick_45452, Value(0.5)), get(q2_45446, NM(949), SITE(56653)), get(q2_45446, NM(50), SITE(56654))})}), ({ Arr* t88994 = array(4); t88994->push(listed({Value(0.1), TX(4477), Value(0.0), Value(0.5), len2_45458})); t88994->push(listed({kick_45452, TX(4495), Value(0.0), Value(0.6)})); spread(t88994, (truthy(get(q2_45446, NM(2342), SITE(56655))) ? listed({listed({kick_45452, TX(1324), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t88994, (truthy(get(q2_45446, NM(553), SITE(56656))) ? listed({listed({kick_45452, TX(1071), Value(0.0), Value(0.5), add(kick_45452, Value(1.2))})}) : Value(array()))); Value{t88994}; }), Value(function(w6246, "at", 1, {D10_45457, y_45450, back5_45453, a2_45447, q2_45446, kick_45452, c2_45442, G17_45445, d_45443, A3_45454, B13_45455, f3_45448}, 0))});
}
// back 177423
Value w6358(const Call& c) { Globals& G = *now_; (void)c;     Value p_45923 = c[0]; Value w_45924 = c[1]; Value h4_45925 = c[2]; 
(void)({ const Value t89924[] = {p_45923, w_45924, h4_45925, made(SHAPE(1086), {listed({TX(4807), TX(4808)}), listed({TX(4809), TX(4810)}), TX(4811), TX(4812), Value(1.0), Value(0.34), TX(4813)})}; call(G.strip3_5929, undefined, t89924, uint32_t(4)); });
(void)({ const Value t89925 = p_45923; ({ const Value t89926[] = {Value((-0.1)), Value(0.36), add(w_45924, Value(0.2)), Value(0.16), TX(4814), Value(0.0)}; invoke(t89925, NM(157), SITE(57390), t89926, uint32_t(6)); }); });
return undefined;
}
// fuelOff 181872
Value f6428() { Globals& G = *now_; 
if (truthy(G.holdOut_6262)) {
{
(void)({ const Value t90921[] = {G.holdOut_6262}; call(global(NM(1250), SITE(58474)), undefined, t90921, uint32_t(1)); });
(void)f6424(TX(754));
}
}
(void)({ const bool t90922 = false; set(G.tour_6259, NM(546), Value(t90922), SITE(58475)); t90922; });
return undefined;
}
// channels 525
Value w6530(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46419 = c[0]; 
return ({ const Value t92392 = ({ const Value t92391[] = {car3_46419}; call(G.metric_56, undefined, t92391, uint32_t(1)); }); ({ const Value t92393[] = {Value(function(w6531, "", 1, {}, 2))}; invoke(t92392, NM(16), SITE(60123), t92393, uint32_t(1)); }); });
}
// value 870
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46617 = c[0]; Value t_46618 = c[1]; Value calm2_46619 = c[2]; 
const Value t92821 = listOf(c2_46617); Value k_46620 = element(t92821, 0.0); Value name_46621 = element(t92821, 1.0); Value unit3_46622 = element(t92821, 2.0); Value dec_46623 = element(t92821, 3.0); Value top3_46624 = element(t92821, 4.0); Value t92822 = element(t92821, 5.0); if (t92822.undef()) t92822 = Value(0.0); Value warn_46625 = t92822; Value t92823 = element(t92821, 6.0); if (t92823.undef()) t92823 = Value(0.0); Value alarm_46626 = t92823; Value t92824 = element(t92821, 7.0); if (t92824.undef()) t92824 = Value(0.0); Value low__46627 = t92824; Value t92825 = element(t92821, 8.0); if (t92825.undef()) t92825 = Value(1.0); Value mul_46628 = t92825; Value t92826 = element(t92821, 9.0); if (t92826.undef()) t92826 = Value(0.0); Value plus2_46629 = t92826; Value v_46630 = add(Value((num(({ const Value t92827 = element(t_46618, k_46620); !t92827.none() ? t92827 : Value(0.0); })) * num(mul_46628))), plus2_46629); Value q2_46631 = ({ const Value t92828[] = {k_46620, v_46630, warn_46625, alarm_46626}; call(G.worry_110, undefined, t92828, uint32_t(4)); }); Value a2_46632 = ({ const Value t92829[] = {top3_46624, dec_46623}; call(G.fix_32, undefined, t92829, uint32_t(2)); }); Value b_46633 = ({ const Value t92830[] = {low__46627, dec_46623}; call(G.fix_32, undefined, t92830, uint32_t(2)); });
return listed({name_46621, ({ const Value t92831[] = {({ const Value t92832 = calm2_46619; ({ const Value t92833[] = {k_46620, v_46630, Value((num(top3_46624) - num(low__46627))), dec_46623}; invoke(t92832, NM(54), SITE(60473), t92833, uint32_t(4)); }); }), dec_46623}; call(G.fix_32, undefined, t92831, uint32_t(2)); }), unit3_46622, ((equal(k_46620, TX(5155)) && less(element(t_46618, k_46620), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(60474)) : (equal(q2_46631, get(G.C_30, NM(895), SITE(60476))) ? get(G.C_30, NM(39), SITE(60475)) : q2_46631)), (({ Value t92834 = lengthOf(b_46633, SITE(60477)); less(t92834, lengthOf(a2_46632, SITE(60478)), 1); }) ? b_46633 : a2_46632)});
}
// setCar 912
Value w6593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46651 = c[0]; 
(void)({ const Value t92872 = car3_46651; set(self, NM(970), t92872, SITE(60521)); t92872; });
(void)({ const Value t92873 = null; set(self, NM(299), t92873, SITE(60522)); t92873; });
(void)({ const Value t92874 = get(self, NM(803), SITE(60523)); invoke(t92874, NM(198), SITE(60524), nullptr, uint32_t(0)); });
Value all6_46652 = ({ const Value t92875 = global(NM(51), SITE(60525)); ({ const Value t92876[] = {({ const Value t92880 = ({ const Value t92878 = ({ const Value t92877[] = {car3_46651}; call(G.channels_58, undefined, t92877, uint32_t(1)); }); ({ const Value t92879[] = {Value(function(w6594, "", 1, {}, 2))}; invoke(t92878, NM(500), SITE(60526), t92879, uint32_t(1)); }); }); ({ const Value t92881[] = {Value(function(w6595, "", 1, {}, 2))}; invoke(t92880, NM(16), SITE(60527), t92881, uint32_t(1)); }); })}; invoke(t92875, NM(1122), SITE(60528), t92876, uint32_t(1)); }); });
Value want_46653 = ({ const Value t92884 = get(self, NM(2383), SITE(60529)); truthy(t92884) ? t92884 : ({ const Value t92882 = G.SIDE_STD_108; ({ const Value t92883[] = {Value(function(w6596, "", 1, {car3_46651}, 2))}; invoke(t92882, NM(16), SITE(60530), t92883, uint32_t(1)); }); }); });
(void)(want_46653 = ({ const Value t92886 = ({ Arr* t92885 = array(1); spread(t92885, want_46653); Value{t92885}; }); ({ const Value t92887[] = {Value(function(w6597, "", 2, {}, 2))}; invoke(t92886, NM(68), SITE(60531), t92887, uint32_t(1)); }); }));
(void)({ const Value t92894 = ({ const Value t92892 = ({ const Value t92890 = ({ const Value t92888 = want_46653; ({ const Value t92889[] = {Value(function(w6598, "", 1, {car3_46651, all6_46652}, 2))}; invoke(t92888, NM(16), SITE(60532), t92889, uint32_t(1)); }); }); ({ const Value t92891[] = {global(NM(530), SITE(60533))}; invoke(t92890, NM(53), SITE(60534), t92891, uint32_t(1)); }); }); ({ const Value t92893[] = {Value(0.0), Value(8.0)}; invoke(t92892, NM(231), SITE(60535), t92893, uint32_t(2)); }); }); set(self, NM(159), t92894, SITE(60536)); t92894; });
{
Value L3_46663 = ({ const Value t92895 = G.RUN_83; ({ const Value t92896[] = {Value(function(w6599, "", 1, {all6_46652}, 2))}; invoke(t92895, NM(16), SITE(60537), t92896, uint32_t(1)); }); }); Value rest5_46664 = ({ const Value t92897 = get(self, NM(159), SITE(60538)); ({ const Value t92898[] = {Value(function(w6600, "", 1, {}, 2))}; invoke(t92897, NM(53), SITE(60539), t92898, uint32_t(1)); }); }); Value sort_46665 = Value(function(w6601, "sort", 1, {self}, 2));
(void)({ const Value t92905 = ({ const Value t92899[] = {({ const Value t92903 = ({ Arr* t92900 = array(2); spread(t92900, ({ const Value t92901 = L3_46663; ({ const Value t92902[] = {Value(0.0), Value(4.0)}; invoke(t92901, NM(231), SITE(60540), t92902, uint32_t(2)); }); })); spread(t92900, rest5_46664); Value{t92900}; }); ({ const Value t92904[] = {Value(0.0), Value(Jmax(4.0, num(lengthOf(get(self, NM(159), SITE(60541)), SITE(60542)))))}; invoke(t92903, NM(231), SITE(60543), t92904, uint32_t(2)); }); })}; call(sort_46665, undefined, t92899, uint32_t(1)); }); set(self, NM(1485), t92905, SITE(60544)); t92905; });
(void)({ const Value t92910 = ({ const Value t92906[] = {({ const Value t92908 = ({ Arr* t92907 = array(2); spread(t92907, L3_46663); spread(t92907, rest5_46664); Value{t92907}; }); ({ const Value t92909[] = {Value(0.0), Value(6.0)}; invoke(t92908, NM(231), SITE(60545), t92909, uint32_t(2)); }); })}; call(sort_46665, undefined, t92906, uint32_t(1)); }); set(self, NM(2543), t92910, SITE(60546)); t92910; });
}
(void)({ const Value t92914 = ({ const Value t92911[] = {({ const Value t92912 = get(self, NM(159), SITE(60547)); ({ const Value t92913[] = {Value(function(w6603, "", 1, {}, 2))}; invoke(t92912, NM(16), SITE(60548), t92913, uint32_t(1)); }); })}; construct(global(NM(482), SITE(60549)), t92911, uint32_t(1)); }); set(self, NM(468), t92914, SITE(60550)); t92914; });
(void)({ Value t92916 = G.HUD_66; ({ const Value t92915 = lengthOf(get(self, NM(159), SITE(60551)), SITE(60552)); set(t92916, NM(2544), t92915, SITE(60553)); t92915; }); });
(void)({ const bool t92917 = true; set(get(self, NM(78), SITE(60554)), NM(2429), Value(t92917), SITE(60555)); t92917; });
return undefined;
}
// function 1082
Value w6624(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46753 = c.fn->held_()[0]; const Value cw_46759 = c.fn->held_()[1]; const double ch2_46760 = num(c.fn->held_()[2]); const Value row7_46758 = c.fn->held_()[3]; const Value h4_46756 = c.fn->held_()[4]; const double L3_46757 = num(c.fn->held_()[5]); const Value w_46755 = c.fn->held_()[6]; const double y02_46761 = num(c.fn->held_()[7]);  Value c2_46787 = c[0]; Value i_46788 = c[1]; 
if (!truthy(({ const Value t93160 = G.RUN_83; ({ const Value t93161[] = {element(c2_46787, 0.0)}; invoke(t93160, NM(305), SITE(60834), t93161, uint32_t(1)); }); }))) {
{
const Value t93162 = listOf(f6618(i_46788, row7_46758, cw_46759, h4_46756, ch2_46760, L3_46757, w_46755, y02_46761)); Value px3_46789 = element(t93162, 0.0); Value py2_46790 = element(t93162, 1.0);
(void)({ const Value t93163 = x_46753; ({ const Value t93164[] = {Value((num(px3_46789) - 2.0)), py2_46790, add(cw_46759, Value(4.0)), Value(ch2_46760)}; invoke(t93163, NM(46), SITE(60835), t93164, uint32_t(4)); }); });
}
}
return undefined;
}
// pos 1091
double f6626(Value q2_46809, Value low9_46797, Value top3_46794, Value cw_46759) { Globals& G = *now_; 
return (num(({ const Value t93189[] = {Value(({ double t93190 = (num(q2_46809) - num(low9_46797)); (t93190 / (num(top3_46794) - num(low9_46797))); }))}; call(G.clamp_34, undefined, t93189, uint32_t(1)); })) * num(cw_46759));
}
// constructor 1256
Value w6642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46920 = c[0]; 
(void)({ const Value t93435 = ({ const Value t93434[] = {el2_46920}; construct(G.Surface_48, t93434, uint32_t(1)); }); set(self, NM(78), t93435, SITE(61077)); t93435; });
(void)({ const double t93436 = 60.0; set(self, NM(13), Value(t93436), SITE(61078)); t93436; });
(void)({ const Value t93437 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(803), t93437, SITE(61079)); t93437; });
return self;
}
// function 1330
Value w6656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_46964 = c.fn->held_()[0]; const Value h4_46961 = c.fn->held_()[1]; const double foot8_46962 = num(c.fn->held_()[2]); const Value w_46960 = c.fn->held_()[3]; const double H6_46963 = num(c.fn->held_()[4]); const Value hi_46965 = c.fn->held_()[5]; const Value best2_46966 = c.fn->held_()[6];  Value b_46970 = c[0]; 
double step4_46971 = (less(get(get(self, NM(970), SITE(61204)), NM(1919), SITE(61205)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(970), SITE(61202)), NM(1919), SITE(61203)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(970), SITE(61200)), NM(1919), SITE(61201)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_46972 = step4_46971;
for (; ({ double t93580 = r_46972; less(Value(t93580), get(self, NM(2552), SITE(61206)), 0); }); (void)(r_46972 = (r_46972 + step4_46971))) {
{
(void)({ const Value t93581 = TX(1583); set(b_46970, NM(27), t93581, SITE(61207)); t93581; });
(void)({ const Value t93582 = b_46970; ({ const Value t93583[] = {({ const Value t93584[] = {Value(r_46972)}; call(X_46964, undefined, t93584, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_46961) - foot8_46962))}; invoke(t93582, NM(46), SITE(61208), t93583, uint32_t(4)); }); });
bool edge5_46973 = ({ Value t93586 = ({ const Value t93585[] = {Value(r_46972)}; call(X_46964, undefined, t93585, uint32_t(1)); }); less(t93586, Value((num(w_46960) - 14.0)), 1); });
(void)({ const Value t93587[] = {b_46970, add(({ const Value t93588 = Value((r_46972 / 1000.0)); invoke(t93588, NM(1027), SITE(61209), nullptr, uint32_t(0)); }), TX(2468)), (edge5_46973 ? Value((num(w_46960) - 1.0)) : ({ const Value t93589[] = {Value(r_46972)}; call(X_46964, undefined, t93589, uint32_t(1)); })), Value((num(h4_46961) - 3.0)), Value(11.0), get(G.C_30, NM(279), SITE(61210)), (edge5_46973 ? TX(9) : TX(11))}; call(G.label_55, undefined, t93587, uint32_t(7)); });
}
} }
(void)({ const Value t93590 = TX(5220); set(b_46970, NM(27), t93590, SITE(61211)); t93590; });
(void)({ const Value t93591 = b_46970; ({ const Value t93592[] = {({ const Value t93593[] = {get(get(self, NM(970), SITE(61212)), NM(1919), SITE(61213))}; call(X_46964, undefined, t93593, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_46961) - foot8_46962))}; invoke(t93591, NM(46), SITE(61214), t93592, uint32_t(4)); }); });
(void)({ const Value t93594 = listed({TX(2752), TX(2755)}); ({ const Value t93595[] = {Value(function(w6657, "", 2, {Value(H6_46963), b_46970, w_46960, X_46964, hi_46965, best2_46966, self}, 2))}; invoke(t93594, NM(21), SITE(61215), t93595, uint32_t(1)); }); });
return undefined;
}
// live 2259
Value w6738(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value oilP2_47038 = c.fn->held_()[1]; const Value fuel2_47041 = c.fn->held_()[2]; const Value TAU88_47045 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value clamp54_47037 = c.fn->held_()[8]; const Value U2_47046 = c.fn->held_()[9];  Value p_47493 = c[0]; Value S37_47494 = c[1]; Value D10_47495 = c[2]; Value v_47496 = c[3]; 
Value t_47497 = get(v_47496, NM(152), SITE(61978)); Value N8_47498 = TX(5561); Value d_47499 = construct(global(NM(540), SITE(61979)), nullptr, uint32_t(0));
(void)({ const Value t94866 = listed({({ const Value t94863[] = {t_47497}; call(water5_47040, undefined, t94863, uint32_t(1)); }), ({ const Value t94864[] = {t_47497}; call(oilP2_47038, undefined, t94864, uint32_t(1)); }), ({ const Value t94865[] = {t_47497, D10_47495}; call(fuel2_47041, undefined, t94865, uint32_t(2)); }), Value((truthy(get(t_47497, NM(2390), SITE(61981))) ? 0.56 : (truthy(get(v_47496, NM(131), SITE(61980))) ? 0.36 : 0.5)))}); ({ const Value t94867[] = {Value(function(w6739, "", 2, {p_47493, N8_47498, self}, 2))}; invoke(t94866, NM(21), SITE(61982), t94867, uint32_t(1)); }); });
double h4_47500 = ({ double t94870 = Jmod(num(({ const Value t94868 = d_47499; invoke(t94868, NM(1303), SITE(61983), nullptr, uint32_t(0)); })), 12.0); (t94870 + (num(({ const Value t94869 = d_47499; invoke(t94869, NM(1304), SITE(61984), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47501 = ({ const Value t94871 = d_47499; invoke(t94871, NM(1304), SITE(61985), nullptr, uint32_t(0)); });
(void)({ const Value t94872 = p_47493; ({ const Value t94873[] = {Value(70.0), Value(6.0), Value((((h4_47500 / 12.0) * num(TAU88_47045)) - (M_PI / 2.0))), TX(5280), Value(8.4), Value(2.0), N8_47498, Value(0.0)}; invoke(t94872, NM(593), SITE(61986), t94873, uint32_t(8)); }); });
(void)({ const Value t94874 = p_47493; ({ const Value t94875[] = {Value(70.0), Value(6.0), Value((((num(m3_47501) / 60.0) * num(TAU88_47045)) - (M_PI / 2.0))), TX(5280), Value(12.6), Value(1.6), N8_47498, Value(0.0)}; invoke(t94874, NM(593), SITE(61987), t94875, uint32_t(8)); }); });
(void)f6672(p_47493, get(v_47496, NM(940), SITE(61988)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ Value t94878 = get(v_47496, NM(38), SITE(61989)); f6672(p_47493, t94878, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t94876 = v_47496; ({ const Value t94877[] = {TX(5258), TX(5279)}; invoke(t94876, NM(268), SITE(61990), t94877, uint32_t(2)); }); }), undefined, SOFT9_47053); });
for (Walk t94879(listed({listed({Value((-70.0)), ({ const Value t94881[] = {Value(((-130.0) + (260.0 * num(f6677(v_47496, f6673(D10_47495, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94881, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t94882 = p_47493; ({ const Value t94883[] = {S37_47494, get(v_47496, NM(0), SITE(61991))}; invoke(t94882, NM(1421), SITE(61992), t94883, uint32_t(2)); }); })})})); t94879.next();) { const Value t94880 = listOf(t94879.now()); Value X_47504 = element(t94880, 0.0); Value w_47505 = element(t94880, 1.0);
{
(void)({ const Value t94884 = p_47493; ({ const Value t94885[] = {X_47504, Value((-30.0)), w_47505, TX(5355), Value(54.0), Value(3.4), N8_47498, Value(10.0)}; invoke(t94884, NM(593), SITE(61993), t94885, uint32_t(8)); }); });
(void)({ const Value t94886 = p_47493; ({ const Value t94887[] = {X_47504, Value((-30.0)), Value(7.4), TX(5562)}; invoke(t94886, NM(261), SITE(61994), t94887, uint32_t(4)); }); });
(void)({ const Value t94888 = p_47493; ({ const Value t94889[] = {X_47504, Value((-30.0)), Value(3.0), TX(5563)}; invoke(t94888, NM(261), SITE(61995), t94889, uint32_t(4)); }); });
}
}
return undefined;
}
// back 2947
Value w6796(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47922 = c[0]; Value S37_47923 = c[1]; Value D10_47924 = c[2]; 
Value W9_47925 = TX(5514); Value st4_47926 = made(SHAPE(1135), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t95923 = p_47922; ({ const Value t95924[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t95925 = p_47922; ({ const Value t95926[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5750), TX(5751), TX(5752)}; invoke(t95925, NM(1103), SITE(62603), t95926, uint32_t(7)); }); }), TX(5753), Value(1.4)}; invoke(t95923, NM(306), SITE(62604), t95924, uint32_t(5)); }); });
{ double i_47927 = 0.0;
for (; (i_47927 < 60.0); (i_47927 = (i_47927 + 1.0))) {
(void)({ const Value t95928 = p_47922; ({ const Value t95929[] = {TX(5754), Value(0.7), Value(((-180.0) + Jmod((i_47927 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_47927 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_47927 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_47927 * 37.0), 14.0)))}; invoke(t95928, NM(49), SITE(62605), t95929, uint32_t(6)); }); });
} }
(void)({ const Value t95930 = p_47922; ({ const Value t95931[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5287), TX(5755), Value(1.0)}; invoke(t95930, NM(306), SITE(62606), t95931, uint32_t(5)); }); });
for (Walk t95932(({ Arr* t95934 = array(3); t95934->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t95934->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t95934, ({ const Value t95935 = get(self, NM(1192), SITE(62607)); ({ const Value t95936[] = {Value(function(w6797, "", 1, {}, 2))}; invoke(t95935, NM(16), SITE(62608), t95936, uint32_t(1)); }); })); Value{t95934}; })); t95932.next();) { const Value t95933 = listOf(t95932.now()); Value x_47929 = element(t95933, 0.0); Value y_47930 = element(t95933, 1.0); Value r_47931 = element(t95933, 2.0);
{
(void)({ const Value t95937 = p_47922; ({ const Value t95938[] = {x_47929, y_47930, r_47931, Value(1.4), TX(5756)}; invoke(t95937, NM(48), SITE(62609), t95938, uint32_t(5)); }); });
(void)({ const Value t95939 = p_47922; ({ const Value t95940[] = {x_47929, y_47930, Value((num(r_47931) - 1.0)), TX(5427)}; invoke(t95939, NM(261), SITE(62610), t95940, uint32_t(4)); }); });
}
}
(void)({ const Value t95941 = p_47922; ({ const Value t95942[] = {S37_47923, get(S37_47923, NM(24), SITE(62611)), get(S37_47923, NM(250), SITE(62612)), Value(52.4), Value(4.0), TX(5693)}; invoke(t95941, NM(942), SITE(62613), t95942, uint32_t(6)); }); });
(void)({ const Value t95943 = p_47922; ({ const Value t95944[] = {S37_47923, Value(55.0), made(SHAPE(1188), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_47925, W9_47925, TX(5757)}), Value(5.0), TX(5537)})}; invoke(t95943, NM(2581), SITE(62614), t95944, uint32_t(3)); }); });
(void)({ const Value t95945 = p_47922; ({ const Value t95946[] = {S37_47923, Value(40.0), Value(10.6), W9_47925, made(SHAPE(1162), {st4_47926, TX(5537)})}; invoke(t95945, NM(2582), SITE(62615), t95946, uint32_t(5)); }); });
(void)({ const Value t95947 = p_47922; ({ const Value t95948[] = {add(add(TX(5277), get(S37_47923, NM(2583), SITE(62616))), TX(5695)), Value(58.0), Value(22.0), Value(6.0), TX(5692), made(SHAPE(1165), {Value(44.0)})}; invoke(t95947, NM(108), SITE(62617), t95948, uint32_t(6)); }); });
(void)({ const Value t95949[] = {p_47922, Value((-58.0)), Value(4.0), Value(55.0), f6673(D10_47924, TOP13_47057, bodyOf3_47047), made(SHAPE(1187), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_47926, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_47065, undefined, t95949, uint32_t(6)); });
(void)({ const Value t95950 = p_47922; ({ const Value t95951[] = {get(U2_47046, NM(145), SITE(62618)), Value((-58.0)), Value(22.0), Value(6.4), TX(5692)}; invoke(t95950, NM(108), SITE(62619), t95951, uint32_t(5)); }); });
for (Walk t95952(({ const Value t95955 = get(self, NM(1192), SITE(62620)); invoke(t95955, NM(52), SITE(62621), nullptr, uint32_t(0)); })); t95952.next();) { const Value t95953 = listOf(t95952.now()); Value i_47932 = element(t95953, 0.0); const Value t95954 = listOf(element(t95953, 1.0)); Value X_47933 = element(t95954, 0.0); Value y_47934 = element(t95954, 1.0); Value n3_47935 = element(t95954, 2.0); Value a2_47936 = element(t95954, 3.0); Value b_47937 = element(t95954, 4.0); Value r_47938 = element(t95954, 5.0);
{
double f3_47939 = (num(r_47938) / 26.0);
{ double k_47940 = 0.0;
for (; (k_47940 <= 8.0); (k_47940 = (k_47940 + 1.0))) {
{
Value w_47941 = ({ const Value t95957[] = {Value(((-120.0) + (30.0 * k_47940)))}; call(clk2_47035, undefined, t95957, uint32_t(1)); }); double c2_47942 = std::cos(num(w_47941)); double s2_47943 = std::sin(num(w_47941)); bool q2_47944 = (Jmod(k_47940, 4.0) == 0.0);
(void)({ const Value t95958 = p_47922; ({ const Value t95959[] = {((less(i_47932, Value(2.0), 0) ? (k_47940 == 8.0) : (equal(i_47932, Value(4.0)) && (k_47940 == 0.0))) ? TX(5696) : W9_47925), Value((q2_47944 ? 1.9 : 1.0)), add(X_47933, Value((c2_47942 * num(r_47938)))), add(y_47934, Value((s2_47943 * num(r_47938)))), add(X_47933, Value(((c2_47942 * (q2_47944 ? 20.0 : 22.6)) * f3_47939))), add(y_47934, Value(((s2_47943 * (q2_47944 ? 20.0 : 22.6)) * f3_47939)))}; invoke(t95958, NM(49), SITE(62622), t95959, uint32_t(6)); }); });
}
} }
if (truthy(n3_47935)) {
{
(void)({ const Value t95960 = p_47922; ({ const Value t95961[] = {a2_47936, Value((num(X_47933) - (14.0 * f3_47939))), add(y_47934, Value((14.0 * f3_47939))), Value(6.0), W9_47925, ({ Obj* t95962 = object(2); copyInto(t95962, st4_47926); t95962->put(NM(2432), Value((16.0 * f3_47939))); Value{t95962}; })}; invoke(t95960, NM(2580), SITE(62623), t95961, uint32_t(6)); }); });
(void)({ const Value t95963 = p_47922; ({ const Value t95964[] = {b_47937, add(X_47933, Value((14.0 * f3_47939))), add(y_47934, Value((14.0 * f3_47939))), Value(6.0), W9_47925, ({ Obj* t95965 = object(2); copyInto(t95965, st4_47926); t95965->put(NM(2432), Value((16.0 * f3_47939))); Value{t95965}; })}; invoke(t95963, NM(2580), SITE(62624), t95964, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t95966 = p_47922; ({ const Value t95967[] = {a2_47936, Value((num(X_47933) - 10.0)), add(y_47934, Value(8.0)), Value(6.4), W9_47925, made(SHAPE(123), {Value(5.0)})}; invoke(t95966, NM(108), SITE(62625), t95967, uint32_t(6)); }); });
(void)({ const Value t95968 = p_47922; ({ const Value t95969[] = {b_47937, add(X_47933, Value(10.0)), add(y_47934, Value(8.0)), Value(6.4), W9_47925, made(SHAPE(123), {Value(5.0)})}; invoke(t95968, NM(108), SITE(62626), t95969, uint32_t(6)); }); });
}
}
(void)({ const Value t95970 = p_47922; ({ const Value t95971[] = {({ const Value t95972 = n3_47935; truthy(t95972) ? t95972 : TX(5233); }), X_47933, add(y_47934, Value((21.5 * f3_47939))), Value(5.0), TX(5692), made(SHAPE(1178), {Value(22.0), Value(4.0)})}; invoke(t95970, NM(108), SITE(62627), t95971, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3335
Value w6834(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48182 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_48187 = c.fn->held_()[3]; const Value hub2_48188 = c.fn->held_()[4];  Value f3_48189 = c[0]; Value i_48190 = c[1]; 
const Value t96546 = listOf(element(get(self, NM(1192), SITE(62953)), i_48190)); Value X_48191 = element(t96546, 0.0); Value y_48192 = element(t96546, 1.0);
(void)({ const Value t96547 = p_48182; ({ const Value t96548[] = {X_48191, add(y_48192, Value(5.0)), ({ const Value t96549[] = {Value(((-52.0) + (104.0 * num(({ const Value t96550[] = {f3_48189, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96550, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96549, uint32_t(1)); }), TX(5309), Value(20.0), Value(2.4), N8_48187, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96547, NM(593), SITE(62954), t96548, uint32_t(9)); }); });
(void)({ const Value t96551 = p_48182; ({ const Value t96552[] = {X_48191, add(y_48192, Value(5.0)), Value(4.0), hub2_48188}; invoke(t96551, NM(261), SITE(62955), t96552, uint32_t(4)); }); });
return undefined;
}
// function 5014
Value w6968(const Call& c) { (void)c;     Value q2_48944 = c[0]; Value i_48945 = c[1]; 
return Value((num(q2_48944) * (truthy(double(i32(num(i_48945)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 5087
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48977 = c[0]; Value S37_48978 = c[1]; Value D10_48979 = c[2]; 
Value x_48980 = get(p_48977, NM(7), SITE(63979)); Value W9_48981 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t98130 = p_48977; ({ const Value t98131[] = {W9_48981, Value(13.0)}; invoke(t98130, NM(273), SITE(63980), t98131, uint32_t(2)); }); });
(void)({ const Value t98132 = p_48977; ({ const Value t98133[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t98132, NM(2607), SITE(63981), t98133, uint32_t(5)); }); });
(void)({ const Value t98134 = p_48977; ({ const Value t98135[] = {W9_48981, Value(13.0)}; invoke(t98134, NM(273), SITE(63982), t98135, uint32_t(2)); }); });
(void)({ const Value t98136 = TX(1730); set(x_48980, NM(178), t98136, SITE(63983)); t98136; });
(void)({ const double t98137 = 1.6; set(x_48980, NM(182), Value(t98137), SITE(63984)); t98137; });
if (!truthy(get(p_48977, NM(224), SITE(63985)))) {
(void)({ const Value t98138 = x_48980; invoke(t98138, NM(183), SITE(63986), nullptr, uint32_t(0)); });
}
for (Walk t98139(listed({Value((-1.0)), Value(1.0)})); t98139.next();) { Value m3_48982 = t98139.now();
(void)({ const Value t98140 = p_48977; ({ const Value t98141[] = {listed({Value((num(m3_48982) * 104.0)), Value((-84.0)), Value((num(m3_48982) * 127.0)), Value((-72.0)), Value((num(m3_48982) * 130.0)), Value((-22.0)), Value((num(m3_48982) * 111.0)), Value(4.0), Value((num(m3_48982) * 101.0)), Value((-8.0))}), Value(8.0), TX(5541), TX(5965), Value(1.0)}; invoke(t98140, NM(306), SITE(63987), t98141, uint32_t(5)); }); });
}
(void)({ const Value t98142 = p_48977; ({ const Value t98143[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5287), TX(5966)}; invoke(t98142, NM(112), SITE(63988), t98143, uint32_t(7)); }); });
(void)({ const Value t98144 = p_48977; ({ const Value t98145[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5533), TX(5625), Value(1.2)}; invoke(t98144, NM(112), SITE(63989), t98145, uint32_t(8)); }); });
(void)({ const Value t98146 = p_48977; ({ const Value t98147[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t98148 = p_48977; ({ const Value t98149[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5967), TX(5968)}; invoke(t98148, NM(1103), SITE(63990), t98149, uint32_t(6)); }); })}; invoke(t98146, NM(112), SITE(63991), t98147, uint32_t(6)); }); });
{ double i_48983 = 0.0;
for (; (i_48983 < 44.0); (i_48983 = (i_48983 + 1.0))) {
(void)({ const Value t98151 = p_48977; ({ const Value t98152[] = {({ const Value t98153 = self; ({ const Value t98154[] = {Value((i_48983 / 44.0))}; invoke(t98153, NM(113), SITE(63992), t98154, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5969)}; invoke(t98151, NM(244), SITE(63993), t98152, uint32_t(5)); }); });
} }
{ Value v_48984 = Value(0.0);
for (; ({ Value t98157 = v_48984; less(t98157, get(S37_48978, NM(250), SITE(63995)), 2); }); (void)(v_48984 = ({ Value t98155 = v_48984; add(t98155, get(S37_48978, NM(2603), SITE(63994))); }))) {
if ((({ double t98162 = ({ Value t98158 = v_48984; (num(t98158) / num(get(S37_48978, NM(2603), SITE(63996)))); }); Jmod(t98162, ({ double t98161 = ((({ Value t98159 = get(S37_48978, NM(250), SITE(63997)); (num(t98159) / num(get(S37_48978, NM(2603), SITE(63998)))); }) > 8.0) ? 2.0 : 1.0); (t98161 * (({ Value t98160 = get(p_48977, NM(163), SITE(63999)); less(t98160, Value(G.SMALL_175), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t98163 = p_48977; ({ const Value t98164[] = {Value(toStr(Value(({ Value t98165 = v_48984; (num(t98165) / num(get(S37_48978, NM(2583), SITE(64000)))); })))), ({ const Value t98166[] = {({ const Value t98167 = self; ({ const Value t98168[] = {Value(({ Value t98169 = v_48984; (num(t98169) / num(get(S37_48978, NM(250), SITE(64001)))); }))}; invoke(t98167, NM(113), SITE(64002), t98168, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_127, undefined, t98166, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(311), made(SHAPE(1210), {Value(700.0), TX(5720)})}; invoke(t98163, NM(39), SITE(64003), t98164, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_48977, NM(2179), SITE(64004)))) {
(void)({ const Value t98170 = p_48977; ({ const Value t98171[] = {({ const Value t98173 = ({ const Value t98172 = D10_48979; invoke(t98172, NM(2588), SITE(64005), nullptr, uint32_t(0)); }); invoke(t98173, NM(1598), SITE(64006), nullptr, uint32_t(0)); }), Value((({ Value t98174 = get(p_48977, NM(163), SITE(64007)); less(t98174, Value(G.SMALL_175), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(311), made(SHAPE(1210), {Value(700.0), TX(5720)})}; invoke(t98170, NM(39), SITE(64008), t98171, uint32_t(6)); }); });
}
if (({ Value t98175 = get(p_48977, NM(163), SITE(64009)); less(t98175, Value(G.SMALL_175), 3); })) {
(void)({ const Value t98176 = p_48977; ({ const Value t98177[] = {TX(5275), Value(55.0), Value(34.5), Value(8.2), TX(311), made(SHAPE(1210), {Value(700.0), TX(5720)})}; invoke(t98176, NM(39), SITE(64010), t98177, uint32_t(6)); }); });
}
for (Walk t98178(listed({listed({Value((-72.0)), Value(66.0), TX(5970)}), listed({Value((-37.0)), Value(73.0), TX(5971)}), listed({Value(0.0), Value(76.0), TX(5972)}), listed({Value(37.0), Value(73.0), TX(5973)}), listed({Value(72.0), Value(66.0), TX(5974)})})); t98178.next();) { const Value t98179 = listOf(t98178.now()); Value px3_48985 = element(t98179, 0.0); Value py2_48986 = element(t98179, 1.0); Value c2_48987 = element(t98179, 2.0);
{
(void)({ const Value t98180 = p_48977; ({ const Value t98181[] = {px3_48985, py2_48986, Value(12.4), TX(5287)}; invoke(t98180, NM(261), SITE(64011), t98181, uint32_t(4)); }); });
{ double i_48988 = 0.0;
for (; (i_48988 < 9.0); (i_48988 = (i_48988 + 1.0))) {
{
Value a2_48989 = ({ const Value t98183[] = {Value(((-120.0) + (i_48988 * 30.0)))}; call(G.clk_128, undefined, t98183, uint32_t(1)); });
(void)({ const Value t98184 = p_48977; ({ const Value t98185[] = {TX(5975), Value(1.0), add(px3_48985, Value((std::cos(num(a2_48989)) * 10.4))), add(py2_48986, Value((std::sin(num(a2_48989)) * 10.4))), add(px3_48985, Value((std::cos(num(a2_48989)) * 12.6))), add(py2_48986, Value((std::sin(num(a2_48989)) * 12.6)))}; invoke(t98184, NM(49), SITE(64012), t98185, uint32_t(6)); }); });
}
} }
(void)({ const Value t98186 = p_48977; ({ const Value t98187[] = {px3_48985, py2_48986, Value(7.8), c2_48987}; invoke(t98186, NM(261), SITE(64013), t98187, uint32_t(4)); }); });
(void)({ const Value t98188 = p_48977; ({ const Value t98189[] = {Value((num(px3_48985) - 1.3)), Value((num(py2_48986) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5589)}; invoke(t98188, NM(112), SITE(64014), t98189, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5694
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value p_49217 = c[0]; Value S37_49218 = c[1]; 
Value x_49219 = get(p_49217, NM(7), SITE(64574));
Box* s2_49220 = box(Value(9.0));
Value edge5_49222 = Value(array());

(void)f7019((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_49222, s2_49220);
(void)f7019(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_49222, s2_49220);
(void)f7019(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_49222, s2_49220);
(void)f7019((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_49222, s2_49220);
(void)({ const Value t99082 = p_49217; ({ const Value t99083[] = {({ const Value t99084 = edge5_49222; ({ const Value t99085[] = {Value(function(w7020, "", 2, {}, 2))}; invoke(t99084, NM(16), SITE(64575), t99085, uint32_t(1)); }); }), Value(0.0), TX(6148)}; invoke(t99082, NM(306), SITE(64576), t99083, uint32_t(3)); }); });
(void)({ const Value t99086 = p_49217; ({ const Value t99087[] = {edge5_49222, Value(0.0), TX(6149)}; invoke(t99086, NM(306), SITE(64577), t99087, uint32_t(3)); }); });
(void)({ const Value t99088 = x_49219; invoke(t99088, NM(35), SITE(64578), nullptr, uint32_t(0)); });
(void)({ const Value t99089 = x_49219; invoke(t99089, NM(316), SITE(64579), nullptr, uint32_t(0)); });
{ double i_49234 = (-100.0);
for (; (i_49234 < 100.0); (void)(i_49234 = (i_49234 + 7.0))) {
(void)({ const Value t99091 = p_49217; ({ const Value t99092[] = {TX(6150), Value(1.6), Value((-115.0)), Value(i_49234), Value(115.0), Value((i_49234 + 2.0))}; invoke(t99091, NM(49), SITE(64580), t99092, uint32_t(6)); }); });
} }
(void)({ const Value t99093 = p_49217; ({ const Value t99094[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6151)}; invoke(t99093, NM(112), SITE(64581), t99094, uint32_t(6)); }); });
(void)({ const Value t99095 = x_49219; invoke(t99095, NM(40), SITE(64582), nullptr, uint32_t(0)); });
for (Walk t99096(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t99096.next();) { const Value t99097 = listOf(t99096.now()); Value a2_49235 = element(t99097, 0.0); Value b_49236 = element(t99097, 1.0); Value r_49237 = element(t99097, 2.0);
{
(void)({ const Value t99098 = x_49219; invoke(t99098, NM(35), SITE(64583), nullptr, uint32_t(0)); });
(void)({ const Value t99099 = x_49219; ({ const Value t99100[] = {a2_49235, b_49236}; invoke(t99099, NM(200), SITE(64584), t99100, uint32_t(2)); }); });
(void)({ const Value t99101 = x_49219; ({ const Value t99102[] = {r_49237}; invoke(t99101, NM(597), SITE(64585), t99102, uint32_t(1)); }); });
(void)({ const Value t99103 = p_49217; ({ const Value t99104[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6152), TX(6153), Value(0.8)}; invoke(t99103, NM(112), SITE(64586), t99104, uint32_t(8)); }); });
(void)({ const Value t99105 = x_49219; invoke(t99105, NM(40), SITE(64587), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99106 = TX(91); set(x_49219, NM(177), t99106, SITE(64588)); t99106; });
(void)({ const Value t99107 = p_49217; ({ const Value t99108[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3941), ({ const Value t99109 = p_49217; ({ const Value t99110[] = {S37_49218, Value(0.0)}; invoke(t99109, NM(1421), SITE(64589), t99110, uint32_t(2)); }); }), ({ const Value t99111 = p_49217; ({ const Value t99112[] = {S37_49218, get(S37_49218, NM(250), SITE(64590))}; invoke(t99111, NM(1421), SITE(64591), t99112, uint32_t(2)); }); })}; invoke(t99107, NM(48), SITE(64592), t99108, uint32_t(7)); }); });
(void)({ const Value t99113 = TX(757); set(x_49219, NM(177), t99113, SITE(64593)); t99113; });
(void)({ const Value t99114 = p_49217; ({ const Value t99115[] = {S37_49218, Value(76.0), made(SHAPE(1203), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6154), TX(6154), Value(0.0)}), TX(6155)})}; invoke(t99114, NM(2581), SITE(64594), t99115, uint32_t(3)); }); });
(void)({ const Value t99116 = p_49217; ({ const Value t99117[] = {S37_49218, Value(53.0), Value(17.0), TX(6154), made(SHAPE(1162), {made(SHAPE(1227), {Value(0.62), Value(0.13), Value(0.9), TX(91), Value(0.07)}), TX(6155)})}; invoke(t99116, NM(2582), SITE(64595), t99117, uint32_t(5)); }); });
(void)({ const Value t99118 = TX(6155); set(x_49219, NM(178), t99118, SITE(64596)); t99118; });
(void)({ const double t99119 = 2.4; set(x_49219, NM(182), Value(t99119), SITE(64597)); t99119; });
(void)({ const Value t99120 = x_49219; invoke(t99120, NM(179), SITE(64598), nullptr, uint32_t(0)); });
Value A3_49224 = ({ const Value t99121 = p_49217; ({ const Value t99122[] = {S37_49218, get(S37_49218, NM(24), SITE(64599))}; invoke(t99121, NM(1421), SITE(64600), t99122, uint32_t(2)); }); }); Value Z6_49225 = ({ const Value t99123 = p_49217; ({ const Value t99124[] = {S37_49218, get(S37_49218, NM(250), SITE(64601))}; invoke(t99123, NM(1421), SITE(64602), t99124, uint32_t(2)); }); });
{ double i_49238 = 0.0;
for (; (i_49238 <= 22.0); (i_49238 = (i_49238 + 1.0))) {
{
Value q2_49239 = ({ const Value t99126[] = {A3_49224, Z6_49225, Value((i_49238 / 22.0))}; call(G.mix_129, undefined, t99126, uint32_t(3)); }); double k_49240 = (truthy(double(i32(i_49238) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t99127 = x_49219; ({ const Value t99128[] = {Value(((-2.0) + (std::cos(num(q2_49239)) * k_49240))), Value(((-8.0) + (std::sin(num(q2_49239)) * k_49240)))}; invoke(t99127, NM(185), SITE(64603), t99128, uint32_t(2)); }); });
}
} }
(void)({ const Value t99129 = x_49219; invoke(t99129, NM(183), SITE(64604), nullptr, uint32_t(0)); });
(void)({ const Value t99130 = p_49217; ({ const Value t99131[] = {add(TX(6156), get(S37_49218, NM(2583), SITE(64605))), Value((-2.0)), Value(34.0), Value(10.5), TX(6157), made(SHAPE(1205), {TX(4701), Value(700.0), Value(62.0)})}; invoke(t99130, NM(39), SITE(64606), t99131, uint32_t(6)); }); });
for (Walk t99132(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6158)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6159)})})); t99132.next();) { const Value t99133 = listOf(t99132.now()); Value a2_49241 = element(t99133, 0.0); Value b_49242 = element(t99133, 1.0); Value w_49243 = element(t99133, 2.0); Value h4_49244 = element(t99133, 3.0); Value r_49245 = element(t99133, 4.0); Value c2_49246 = element(t99133, 5.0);
{
(void)({ const Value t99134 = x_49219; invoke(t99134, NM(35), SITE(64607), nullptr, uint32_t(0)); });
(void)({ const Value t99135 = x_49219; ({ const Value t99136[] = {a2_49241, b_49242}; invoke(t99135, NM(200), SITE(64608), t99136, uint32_t(2)); }); });
(void)({ const Value t99137 = x_49219; ({ const Value t99138[] = {r_49245}; invoke(t99137, NM(597), SITE(64609), t99138, uint32_t(1)); }); });
(void)({ const Value t99139 = p_49217; ({ const Value t99140[] = {Value((((-num(w_49243)) / 2.0) + 1.5)), Value((((-num(h4_49244)) / 2.0) + 2.5)), w_49243, h4_49244, Value(0.0), TX(6160)}; invoke(t99139, NM(112), SITE(64610), t99140, uint32_t(6)); }); });
(void)({ const Value t99141 = p_49217; ({ const Value t99142[] = {Value(((-num(w_49243)) / 2.0)), Value(((-num(h4_49244)) / 2.0)), w_49243, h4_49244, Value(0.0), c2_49246}; invoke(t99141, NM(112), SITE(64611), t99142, uint32_t(6)); }); });
(void)({ const Value t99143 = x_49219; invoke(t99143, NM(40), SITE(64612), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99144 = p_49217; ({ const Value t99145[] = {TX(6161), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t99144, NM(49), SITE(64613), t99145, uint32_t(10)); }); });
(void)({ const Value t99146 = p_49217; ({ const Value t99147[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6161)}; invoke(t99146, NM(112), SITE(64614), t99147, uint32_t(6)); }); });
return undefined;
}
// back 6114
Value w7054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49419 = c[0]; Value S37_49420 = c[1]; Value D10_49421 = c[2]; 
(void)({ const Value t99668 = p_49419; ({ const Value t99669[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t99670 = p_49419; ({ const Value t99671[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6255), TX(6256), TX(6257)}; invoke(t99670, NM(1103), SITE(64956), t99671, uint32_t(7)); }); }), TX(6258), Value(1.4)}; invoke(t99668, NM(112), SITE(64957), t99669, uint32_t(8)); }); });

(void)f7055(Value((-62.0)), Value(4.0), Value(76.0), p_49419);
for (Walk t99672(get(self, NM(220), SITE(64958))); t99672.next();) { const Value t99673 = listOf(t99672.now()); Value x_49426 = element(t99673, 0.0); Value y_49427 = element(t99673, 1.0); Value r_49428 = element(t99673, 2.0);
(void)f7055(x_49426, y_49427, r_49428, p_49419);
}
(void)({ const Value t99674 = p_49419; ({ const Value t99675[] = {S37_49420, Value(72.0), made(SHAPE(1161), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6259), TX(6259), TX(6260)}), TX(6261)})}; invoke(t99674, NM(2581), SITE(64959), t99675, uint32_t(3)); }); });
(void)({ const Value t99676 = p_49419; ({ const Value t99677[] = {S37_49420, get(S37_49420, NM(24), SITE(64960)), get(S37_49420, NM(250), SITE(64961)), Value(73.0), Value(2.6), TX(6261)}; invoke(t99676, NM(942), SITE(64962), t99677, uint32_t(6)); }); });
(void)({ const Value t99678 = p_49419; ({ const Value t99679[] = {S37_49420, Value(51.0), Value(13.0), TX(6259), made(SHAPE(1162), {G.TALL_155, TX(5830)})}; invoke(t99678, NM(2582), SITE(64963), t99679, uint32_t(5)); }); });
(void)({ const Value t99680 = p_49419; ({ const Value t99681[] = {add(TX(5392), get(S37_49420, NM(2583), SITE(64964))), Value((-62.0)), Value(34.0), Value(8.0), TX(6262)}; invoke(t99680, NM(108), SITE(64965), t99681, uint32_t(5)); }); });
for (Walk t99682(listed({listed({Value(0.0), TX(5351)}), listed({Value(1.0), TX(5349)}), listed({Value(5.0), TX(5394)})})); t99682.next();) { const Value t99683 = listOf(t99682.now()); Value i_49429 = element(t99683, 0.0); Value n3_49430 = element(t99683, 1.0);
(void)({ const Value t99684 = p_49419; ({ Arr* t99685 = array(4); spread(t99685, element(get(self, NM(220), SITE(64966)), i_49429)); t99685->push(Value((-120.0))); t99685->push(Value(120.0)); t99685->push(made(SHAPE(1192), {Value(4.0), n3_49430, TX(6259), TX(6263), Value(0.8), Value(7.6), Value(0.58)})); const Value t99685r = invoke(t99684, NM(92), SITE(64967), t99685->a, uint32_t(t99685->n)); keep(t99685); t99685r; }); });
}
(void)({ const Value t99686 = p_49419; ({ const Value t99687[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4050), TX(6264)}; invoke(t99686, NM(112), SITE(64968), t99687, uint32_t(7)); }); });
return undefined;
}
// v 7343
Value w7185(const Call& c) { (void)c;     Value t_50058 = c[0]; 
return ({ const Value t101393 = get(t_50058, NM(2539), SITE(66454)); truthy(t101393) ? t101393 : Value(0.0); });
}
// townOf 9946
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51438 = c[0]; 
Value t_51439 = ({ const Value t104331 = G.towns_388; ({ const Value t104332[] = {c2_51438}; invoke(t104331, NM(196), SITE(69042), t104332, uint32_t(1)); }); });
if (({ Value t104333 = t_51439; equal(t104333, ({ 0.0; undefined; })); })) {
(void)({ const Value t104334 = G.towns_388; ({ const Value t104335[] = {c2_51438, (t_51439 = ({ const Value t104340 = ({ Value t104337; t104337 = ({ const Value t104338 = get(c2_51438, NM(466), SITE(69043)); if (t104338.none()) goto L104336; ({ const Value t104339[] = {Value(function(w7490, "", 1, {}, 2))}; invoke(t104338, NM(380), SITE(69044), t104339, uint32_t(1)); }); }); L104336: t104337; }); truthy(t104340) ? t104340 : null; }))}; invoke(t104334, NM(199), SITE(69045), t104335, uint32_t(2)); }); });
}
return t_51439;
}
// h4 12673
Value f7642(double q3_52187, Value world_52125, Box* i_52168, Value n3_52114) { Globals& G = *now_; 
return ({ const Value t105872[] = {get(world_52125, NM(136), SITE(70141)), Value((1400.0 + q3_52187)), i_52168->v, n3_52114}; call(G.hash_259, undefined, t105872, uint32_t(4)); });
}
// hives 12907
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value K_52224 = c[0]; Value q2_52225 = c[1]; Value T5_52226 = c[2]; 
double n3_52227 = (5.0 + double(i32((num(({ const Value t105906 = T5_52226; ({ const Value t105907[] = {Value(1.0)}; invoke(t105906, NM(157), SITE(70175), t105907, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52228 = 0.0;
for (; (e_52228 < n3_52227); (e_52228 = (e_52228 + 1.0))) {
{
const Value t105912 = listOf(({ const Value t105909 = T5_52226; ({ const Value t105910[] = {({ Value t105911 = get(T5_52226, NM(113), SITE(70176)); add(t105911, Value(((e_52228 - (n3_52227 / 2.0)) * 1.05))); })}; invoke(t105909, NM(54), SITE(70177), t105910, uint32_t(1)); }); })); Value x_52229 = element(t105912, 0.0); Value y_52230 = element(t105912, 1.0); Value m3_52231 = get(T5_52226, NM(264), SITE(70178)); Value P15_52232 = ({ const Value t105913[] = {K_52224, x_52229, y_52230, m3_52231, get(T5_52226, NM(268), SITE(70179))}; call(G.pen_530, undefined, t105913, uint32_t(5)); });
(void)({ const double t105914 = 0.9; set(get(K_52224, NM(159), SITE(70180)), NM(182), Value(t105914), SITE(70181)); t105914; });
(void)({ const Value t105915 = P15_52232; ({ const Value t105916[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t105917 = T5_52226; ({ const Value t105918[] = {({ Value t105920 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t105920, double(i32((num(({ const Value t105919[] = {get(q2_52225, NM(140), SITE(70182)), Value(e_52228)}; call(G.hash_259, undefined, t105919, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t105917, NM(181), SITE(70183), t105918, uint32_t(1)); }); })}; invoke(t105915, NM(112), SITE(70184), t105916, uint32_t(5)); }); });
(void)({ const Value t105921 = P15_52232; ({ const Value t105922[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t105923 = T5_52226; ({ const Value t105924[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t105923, NM(181), SITE(70185), t105924, uint32_t(1)); }); })}; invoke(t105921, NM(112), SITE(70186), t105922, uint32_t(5)); }); });
}
} }
return undefined;
}
// ruin 17443
Value w8031(const Call& c) { (void)c;     Value K_54535 = c[0]; Value i_54536 = c[1]; Value T5_54537 = c[2]; 
double g_54538 = (num(({ const Value t112598 = K_54535; ({ const Value t112599[] = {Value(0.5), get(T5_54537, NM(264), SITE(74560))}; invoke(t112598, NM(34), SITE(74561), t112599, uint32_t(2)); }); })) * 1.2); Value P15_54539 = f139(K_54535, T5_54537, made(SHAPE(1329), {Value(g_54538), Value((less(({ const Value t112600 = T5_54537; ({ const Value t112601[] = {Value(1.0)}; invoke(t112600, NM(157), SITE(74562), t112601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54540 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t112602 = P15_54539; ({ const Value t112603[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T5_54537, NM(1323), SITE(74563))}; invoke(t112602, NM(274), SITE(74564), t112603, uint32_t(2)); }); });
(void)({ const Value t112604 = P15_54539; ({ const Value t112605[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_54540}; invoke(t112604, NM(274), SITE(74565), t112605, uint32_t(2)); }); });
(void)({ const Value t112606 = P15_54539; ({ const Value t112607[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_54540}; invoke(t112606, NM(274), SITE(74566), t112607, uint32_t(2)); }); });
(void)({ const Value t112608 = P15_54539; ({ const Value t112609[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_54540}; invoke(t112608, NM(274), SITE(74567), t112609, uint32_t(2)); }); });
(void)({ const Value t112610 = P15_54539; ({ const Value t112611[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1333), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t112610, NM(283), SITE(74568), t112611, uint32_t(10)); }); });
(void)({ const Value t112612 = P15_54539; ({ const Value t112613[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1333), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t112612, NM(283), SITE(74569), t112613, uint32_t(10)); }); });
(void)({ const Value t112614 = P15_54539; ({ const Value t112615[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1333), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t112614, NM(283), SITE(74570), t112615, uint32_t(10)); }); });
(void)({ const Value t112616 = P15_54539; ({ const Value t112617[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t112616, NM(279), SITE(74571), t112617, uint32_t(2)); }); });
(void)({ const Value t112618 = P15_54539; ({ const Value t112619[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(91), Value(2.0)}; invoke(t112618, NM(290), SITE(74572), t112619, uint32_t(5)); }); });
(void)({ const Value t112620 = P15_54539; ({ const Value t112621[] = {Value(30.0), Value(0.0), Value(8.0), TX(91), Value(4.0)}; invoke(t112620, NM(290), SITE(74573), t112621, uint32_t(5)); }); });
(void)({ const Value t112622 = P15_54539; ({ const Value t112623[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_54539, NM(268), SITE(74574)), Value(0.8)}; invoke(t112622, NM(275), SITE(74575), t112623, uint32_t(3)); }); });
double t_54541 = (num(get(K_54535, NM(153), SITE(74576))) * 3.0);
(void)({ const Value t112624 = P15_54539; ({ const Value t112625[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_54541))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_54541))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t112624, NM(274), SITE(74577), t112625, uint32_t(2)); }); });
(void)({ const Value t112626 = P15_54539; ({ const Value t112627[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t112626, NM(281), SITE(74578), t112627, uint32_t(3)); }); });
return undefined;
}
// mesa 17751
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54714 = c[0]; Value X_54715 = c[1]; Value z_54716 = c[2]; 
return ({ const Value t113231[] = {({ Value t113234 = ({ const Value t113232[] = {sd_54714, Value((1660.0 + double(i32((num(z_54716) / 700.0)) | i32(0.0)))), Value((num(X_54715) / ((num(z_54716) * 0.5) + 260.0)))}; call(G.noise_260, undefined, t113232, uint32_t(3)); }); add(t113234, Value((0.12 * num(({ const Value t113233[] = {sd_54714, Value(1661.0), Value((num(X_54715) / ((num(z_54716) * 0.06) + 40.0)))}; call(G.noise_260, undefined, t113233, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_258, undefined, t113231, uint32_t(3)); });
}
// W9 17958
double f8078(double b_54886, double w_54873) { 
return (w_54873 * (1.12 - (0.1 * b_54886)));
}
// function 19666
Value w8220(const Call& c) { Globals& G = *now_; (void)c;   const double R4_55553 = num(c.fn->held_()[0]);  Value __55555 = c[0]; Value e_55556 = c[1]; 
double u_55557 = ((num(e_55556) * G.TAU7_457) / 10.0);
return listed({listed({Value(((-std::cos(u_55557)) * R4_55553)), Value(((R4_55553 + 0.7) - (std::sin(u_55557) * R4_55553)))}), listed({Value((std::cos(u_55557) * R4_55553)), Value(((R4_55553 + 0.7) + (std::sin(u_55557) * R4_55553)))})});
}
// function 19824
Value w8231(const Call& c) { (void)c;     Value h4_55649 = c[0]; 
return ({ const Value t115422[] = {h4_55649, Value(16.0)}; call(global(NM(1145), SITE(76336)), undefined, t115422, uint32_t(2)); });
}
// wait 22683
Value w8366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56074 = c[0]; 
return Value(({ Value t116132 = get(q2_56074, NM(1583), SITE(76630)); (num(t116132) - ({ double t116131 = (num(({ const Value t116129 = get(q2_56074, NM(2510), SITE(76631)); truthy(t116129) ? t116129 : get(q2_56074, NM(1583), SITE(76632)); })) * 0.9); (t116131 * std::log((1.0 - (0.97 * num(({ const Value t116130 = self; invoke(t116130, NM(1305), SITE(76633), nullptr, uint32_t(0)); })))))); })); }));
}
// figureAt 23199
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value w_56189 = c[0]; Value s2_56190 = c[1]; 
return (equal(({ const Value t116460[] = {w_56189, s2_56190}; call(G.kitAt_964, undefined, t116460, uint32_t(2)); }), TX(407)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// ours 24191
Value w8498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_56661 = c[0]; 
Value T5_56662 = get(self, NM(561), SITE(78395)); Value H6_56663 = get(T5_56662, NM(593), SITE(78396));
if (truthy(get(H6_56663, NM(131), SITE(78397)))) {
{
Value a2_56664 = get(H6_56663, NM(1468), SITE(78398));
return Value(({ double t117769 = (-G.LANE3_1008); (t117769 * num(element(a2_56664, ({ double t117768 = (num(lengthOf(a2_56664, SITE(78399))) - 1.0); Jmin(t117768, Jmax(0.0, Jround((num(t_56661) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t117770[] = {get(T5_56662, NM(495), SITE(78400)), ({ Value t117772 = get(T5_56662, NM(964), SITE(78401)); add(t117772, ({ const Value t117771[] = {Value((num(get(T5_56662, NM(1497), SITE(78402))) * num(t_56661))), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t117771, uint32_t(3)); })); })}; call(G.oursAt_272, undefined, t117770, uint32_t(2)); }))));
}
// function 24949
Value w8578(const Call& c) { (void)c;     Value p_57131 = c[0]; Value q3_57132 = c[1]; 
return Value(({ Value t118849 = get(p_57131, NM(1176), SITE(79460)); (num(t118849) - num(get(q3_57132, NM(1176), SITE(79461)))); }));
}
// spell 25671
Value w8635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57461 = c[0]; Value gap3_57462 = c[1]; Value miss_57463 = c[2]; 
double x_57464 = (num(miss_57463) / (G.LOCK_1044 * 0.8)); double a2_57465 = (truthy(get(o_57461, NM(634), SITE(80601))) ? 0.55 : 1.0); Value D10_57466 = ({ Value t119949 = ({ Value t119948 = ({ double t119947 = Jmax(0.0, (num(gap3_57462) - x_57464)); add(Value(t119947), get(self, NM(59), SITE(80602))); }); add(t119948, get(o_57461, NM(59), SITE(80603))); }); add(t119949, Value(G.CLEAR2_1042)); }); double v0_57467 = 1.2; double top3_57468 = Jmax(2.0, Jmin(9.0, num(({ const Value t119950 = get(o_57461, NM(108), SITE(80604)); truthy(t119950) ? t119950 : Value(9.0); })))); double t_57469 = ((top3_57468 - v0_57467) / a2_57465); double d_57470 = (((top3_57468 + v0_57467) / 2.0) * t_57469);
return Value(((((x_57464 / 1.1) + (truthy(x_57464) ? 0.8 : 0.0)) + (less(Value(d_57470), D10_57466, 1) ? ((std::sqrt(((v0_57467 * v0_57467) + ((2.0 * a2_57465) * num(D10_57466)))) - v0_57467) / a2_57465) : (t_57469 + ((num(D10_57466) - d_57470) / top3_57468)))) + 1.0));
}
// drum 27040
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value t_57953 = c[0]; 
return made(SHAPE(1432), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t121609[] = {Value(0.0), ({ const Value t121610[] = {Value((num(t_57953) * 13.0))}; call(G.sin2_1065, undefined, t121610, uint32_t(1)); })}; call(G.max2_1068, undefined, t121609, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t121611[] = {Value(0.0), ({ const Value t121612[] = {Value(((num(t_57953) * 13.0) + 2.4))}; call(G.sin2_1065, undefined, t121612, uint32_t(1)); })}; call(G.max2_1068, undefined, t121611, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t121613[] = {Value((num(t_57953) * 6.5))}; call(G.sin2_1065, undefined, t121613, uint32_t(1)); }))))});
}
// ohno 27049
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value t_57960 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t121627[] = {Value((num(t_57960) * 2.5))}; call(G.sin2_1065, undefined, t121627, uint32_t(1)); }))))), Value((-0.1))});
}
// want 31236
Value w8883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58360 = c[0]; Value side7_58361 = c[1]; 
Value w_58362 = get(self, NM(4), SITE(82819)); const Value t122279 = listOf(({ const Value t122277 = w_58362; ({ const Value t122278[] = {X_58360}; invoke(t122277, NM(426), SITE(82820), t122278, uint32_t(1)); }); })); Value a2_58363 = element(t122279, 0.0); Value b_58364 = element(t122279, 1.0); Value t_58365 = element(t122279, 2.0); Value R4_58366 = ({ Value t122280 = get(get(w_58362, NM(79), SITE(82821)), NM(418), SITE(82822)); element(t122280, (less(t_58365, Value(0.5), 0) ? a2_58363 : b_58364)); }); Value q2_58367 = ({ const Value t122281 = w_58362; ({ const Value t122282[] = {X_58360}; invoke(t122281, NM(146), SITE(82823), t122282, uint32_t(1)); }); }); Value H6_58368 = ({ const Value t122283 = w_58362; ({ const Value t122284[] = {X_58360}; invoke(t122283, NM(42), SITE(82824), t122284, uint32_t(1)); }); }); Value out10_58369 = (truthy(({ const bool t122287 = less(get(q2_58367, NM(534), SITE(82827)), Value(0.6), 1); t122287 ? Value(t122287) : get(R4_58366, NM(458), SITE(82828)); })) ? Value(3.8) : ({ const Value t122286 = ({ Value t122285 = made(SHAPE(1466), {Value(8.0), Value(9.0)}); element(t122285, get(get(w_58362, NM(79), SITE(82825)), NM(50), SITE(82826))); }); !t122286.none() ? t122286 : Value(5.0); }));
if (truthy(({ const Value t122288 = get(self, NM(350), SITE(82829)); !truthy(t122288) ? t122288 : Value(!truthy(get(R4_58366, NM(458), SITE(82830)))); }))) {
return Value(false);
}
if (truthy(({ const Value t122291 = ({ const Value t122290 = ({ const bool t122289 = equal(get(get(w_58362, NM(79), SITE(82831)), NM(50), SITE(82832)), TX(146)); !t122289 ? Value(t122289) : get(R4_58366, NM(121), SITE(82833)); }); !truthy(t122290) ? t122290 : Value(!truthy(get(R4_58366, NM(440), SITE(82834)))); }); !truthy(t122291) ? t122291 : Value(!equal(get(q2_58367, NM(50), SITE(82835)), TX(1695))); }))) {
return Value(false);
}
if (truthy(({ const Value t122295 = ({ const Value t122292 = self; ({ const Value t122293[] = {X_58360, side7_58361}; invoke(t122292, NM(519), SITE(82836), t122293, uint32_t(2)); }); }); !truthy(t122295) ? t122295 : Value((!equal(get(get(w_58362, NM(79), SITE(82837)), NM(50), SITE(82838)), TX(34)) || less(({ const Value t122294[] = {get(w_58362, NM(136), SITE(82839)), add(Value(90.0), side7_58361), Value((num(X_58360) / 900.0))}; call(G.noise_260, undefined, t122294, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_58370 = Value(function(w8884, "g", 1, {H6_58368, X_58360, side7_58361, self}, 2)); Value d_58371 = ({ const Value t122296[] = {Value(60.0)}; call(g_58370, undefined, t122296, uint32_t(1)); });
if (less(d_58371, out10_58369, 1)) {
{
Value a3_58374 = ({ const Value t122297[] = {Value(53.0)}; call(g_58370, undefined, t122297, uint32_t(1)); }); Value b2_58375 = ({ const Value t122298[] = {Value(56.0)}; call(g_58370, undefined, t122298, uint32_t(1)); });
if ((({ double t122300 = (num(a3_58374) / 15.0); double t122301 = ((num(b2_58375) - num(a3_58374)) / 3.0); double t122302 = ((num(d_58371) - num(b2_58375)) / 4.0); Jmax(Jmax(Jmax(t122300, t122301), t122302), ((num(({ const Value t122299[] = {Value(68.0)}; call(g_58370, undefined, t122299, uint32_t(1)); })) - num(d_58371)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t122304 = ({ const Value t122303[] = {Value(95.0)}; call(g_58370, undefined, t122303, uint32_t(1)); }); less(t122304, Value((5.0 * num(out10_58369))), 1); })) {
return Value(true);
}
for (Walk t122305(({ const Value t122306 = w_58362; ({ const Value t122307[] = {Value((num(X_58360) - 60.0)), add(X_58360, Value(60.0)), TX(65)}; invoke(t122306, NM(75), SITE(82840), t122307, uint32_t(3)); }); })); t122305.next();) { Value i_58376 = t122305.now();
if ((less(X_58360, Value((num(get(i_58376, NM(78), SITE(82841))) - 50.0)), 1) && less(X_58360, add(get(i_58376, NM(76), SITE(82842)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_58372 = ({ const Value t122309 = ({ Value t122308 = made(SHAPE(1467), {Value(0.72), Value(0.66), Value(0.7)}); element(t122308, get(get(w_58362, NM(79), SITE(82843)), NM(50), SITE(82844))); }); !t122309.none() ? t122309 : Value(0.5); });
return Value(((less(get(q2_58367, NM(534), SITE(82845)), Value(0.6), 1) && !equal(get(q2_58367, NM(50), SITE(82846)), TX(1695))) && less(({ const Value t122310[] = {get(w_58362, NM(136), SITE(82847)), add(Value(88.0), side7_58361), Value((num(X_58360) / 640.0))}; call(G.noise_260, undefined, t122310, uint32_t(3)); }), rare4_58372, 1)));
}
// swing 31394
Value w8917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58516 = c[0]; Value b_58517 = c[1]; Value side7_58518 = c[2]; 
double d_58519 = 99.0;
for (Walk t122604(({ const Value t122605 = get(self, NM(4), SITE(83038)); ({ const Value t122606[] = {Value((num(a2_58516) - 40.0)), add(b_58517, Value(40.0)), TX(65)}; invoke(t122605, NM(75), SITE(83039), t122606, uint32_t(3)); }); })); t122604.next();) { Value i_58520 = t122604.now();
(void)(d_58519 = ({ double t122608 = d_58519; Jmin(t122608, ({ double t122607 = (num(get(i_58520, NM(78), SITE(83040))) - num(b_58517)); Jmax(Jmax(0.0, t122607), (num(a2_58516) - num(get(i_58520, NM(76), SITE(83041))))); })); }));
}
return ((d_58519 > 26.0) ? null : ({ const Value t122609[] = {Value(0.24), ({ const Value t122610[] = {({ const Value t122611 = get(self, NM(4), SITE(83042)); ({ const Value t122612[] = {(truthy(d_58519) ? Value((num(add(a2_58516, b_58517)) / 2.0)) : a2_58516)}; invoke(t122611, NM(146), SITE(83043), t122612, uint32_t(1)); }); }), side7_58518}; call(G.railOff_1202, undefined, t122610, uint32_t(2)); }), ({ const Value t122613[] = {Value(d_58519), Value(0.0), Value(26.0)}; call(G.ease_258, undefined, t122613, uint32_t(3)); })}; call(G.mix3_256, undefined, t122609, uint32_t(3)); }));
}
// stream 32519
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value K_58917 = c[0]; Value i_58918 = c[1]; Value B13_58919 = c[2]; Value T5_58920 = c[3]; 
Value P15_58921 = get(T5_58920, NM(677), SITE(83864)); const Value t123871 = K_58917; needObject(t123871); Value L3_58922 = get(t123871, NM(191), SITE(83865)); Value cream_58923 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_58924 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_58925 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t123872 = B13_58919; ({ const Value t123873[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t123874[] = {({ const Value t123875 = cream_58923; ({ const Value t123876[] = {Value(function(w9016, "", 1, {}, 2))}; invoke(t123875, NM(16), SITE(83866), t123876, uint32_t(1)); }); })}; call(P15_58921, undefined, t123874, uint32_t(1)); })}; invoke(t123872, NM(244), SITE(83867), t123873, uint32_t(5)); }); });
(void)({ const Value t123877 = B13_58919; ({ const Value t123878[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t123879[] = {sea_58924}; call(P15_58921, undefined, t123879, uint32_t(1)); })}; invoke(t123877, NM(244), SITE(83868), t123878, uint32_t(5)); }); });
(void)({ const Value t123880 = B13_58919; ({ const Value t123881[] = {({ const Value t123882[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows_1281, undefined, t123882, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t123880, NM(275), SITE(83869), t123881, uint32_t(3)); }); });
(void)({ const Value t123883 = B13_58919; ({ const Value t123884[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t123885[] = {cream_58923}; call(P15_58921, undefined, t123885, uint32_t(1)); })}; invoke(t123883, NM(244), SITE(83870), t123884, uint32_t(5)); }); });
(void)({ const Value t123886 = B13_58919; ({ const Value t123887[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t123888[] = {sea_58924}; call(P15_58921, undefined, t123888, uint32_t(1)); }), Value(false)}; invoke(t123886, NM(244), SITE(83871), t123887, uint32_t(6)); }); });
for (Walk t123889(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t123889.next();) { const Value t123890 = listOf(t123889.now()); Value x_58930 = element(t123890, 0.0); Value w_58931 = element(t123890, 1.0); Value k_58932 = element(t123890, 2.0);
(void)({ const Value t123891 = B13_58919; ({ const Value t123892[] = {x_58930, Value(0.42), w_58931, Value(3.68), ({ const Value t123893[] = {({ const Value t123894 = cream_58923; ({ const Value t123895[] = {Value(function(w9017, "", 1, {k_58932}, 2))}; invoke(t123894, NM(16), SITE(83872), t123895, uint32_t(1)); }); })}; call(P15_58921, undefined, t123893, uint32_t(1)); }), Value(false)}; invoke(t123891, NM(244), SITE(83873), t123892, uint32_t(6)); }); });
}
(void)({ const Value t123896 = T5_58920; ({ const Value t123897[] = {B13_58919}; invoke(t123896, NM(445), SITE(83874), t123897, uint32_t(1)); }); });
(void)({ const Value t123898 = B13_58919; ({ const Value t123899[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t123900[] = {cream_58923}; call(P15_58921, undefined, t123900, uint32_t(1)); })}; invoke(t123898, NM(244), SITE(83875), t123899, uint32_t(5)); }); });
(void)({ const Value t123901 = B13_58919; ({ const Value t123902[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t123903[] = {cream_58923}; call(P15_58921, undefined, t123903, uint32_t(1)); })}; invoke(t123901, NM(244), SITE(83876), t123902, uint32_t(5)); }); });
{ double e_58934 = 0.0;
for (; (e_58934 < 3.0); (e_58934 = (e_58934 + 1.0))) {
(void)({ const Value t123905 = B13_58919; ({ const Value t123906[] = {Value((-7.8)), Value((3.26 + (e_58934 * 0.24))), Value(13.6), Value(0.1), ({ const Value t123907[] = {(truthy(double(i32(e_58934) & i32(1.0))) ? sea_58924 : coral_58925)}; call(P15_58921, undefined, t123907, uint32_t(1)); }), Value(false)}; invoke(t123905, NM(244), SITE(83877), t123906, uint32_t(6)); }); });
} }
(void)({ const Value t123908 = B13_58919; ({ const Value t123909[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t123910[] = {cream_58923}; call(P15_58921, undefined, t123910, uint32_t(1)); })}; invoke(t123908, NM(306), SITE(83878), t123909, uint32_t(2)); }); });
(void)({ const Value t123911 = B13_58919; ({ const Value t123912[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t123913[] = {coral_58925}; call(P15_58921, undefined, t123913, uint32_t(1)); })}; invoke(t123911, NM(306), SITE(83879), t123912, uint32_t(2)); }); });
(void)({ const Value t123916 = ({ const Value t123914 = TX(133); ({ const Value t123915[] = {TX(2)}; invoke(t123914, NM(20), SITE(83880), t123915, uint32_t(1)); }); }); ({ const Value t123917[] = {Value(function(w9018, "", 2, {K_58917, B13_58919, T5_58920}, 2))}; invoke(t123916, NM(21), SITE(83881), t123917, uint32_t(1)); }); });
(void)({ Value t123918 = listed({Value(255.0), Value(120.0), Value(150.0)}); f9015(t123918, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L3_58922, B13_58919); });
(void)({ Value t123919 = listed({Value(120.0), Value(230.0), Value(220.0)}); f9015(t123919, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L3_58922, B13_58919); });
if (!truthy(get(T5_58920, NM(424), SITE(83882)))) {
for (Walk t123920(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t123920.next();) { const Value t123921 = listOf(t123920.now()); Value x_58937 = element(t123921, 0.0); Value h4_58938 = element(t123921, 1.0);
{
(void)({ const Value t123922[] = {B13_58919, T5_58920, x_58937, h4_58938, add(get(K_58917, NM(153), SITE(83883)), x_58937)}; call(G.palm_1288, undefined, t123922, uint32_t(5)); });
(void)({ const Value t123923 = B13_58919; ({ const Value t123924[] = {Value((num(x_58937) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t123925[] = {cream_58923}; call(P15_58921, undefined, t123925, uint32_t(1)); })}; invoke(t123923, NM(244), SITE(83884), t123924, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 36580
Value w9155(const Call& c) { (void)c;     Value q2_59459 = c[0]; 
return Value(({ const bool t125895 = true; set(q2_59459, NM(968), Value(t125895), SITE(85484)); t125895; }));
}
// home 39896
static Sleeper g9289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_59872 = c[0]; 
Value P15_59873 = get(get(self, NM(909), SITE(87240)), NM(969), SITE(87241)); Value R4_59874 = get(get(self, NM(909), SITE(87242)), NM(445), SITE(87243));
(void)(co_await Each{({ const Value t128274 = self; ({ const Value t128275[] = {({ const Value t128276 = get(P15_59873, NM(899), SITE(87244)); !t128276.none() ? t128276 : Value(0.0); }), get(G.Z2_1411, NM(366), SITE(87245)), o_59872}; invoke(t128274, NM(958), SITE(87246), t128275, uint32_t(3)); }); })});
if (truthy(R4_59874)) {
{
(void)({ const Value t128277 = get(self, NM(645), SITE(87247)); ({ const Value t128278[] = {TX(1239), Value((-22.0)), self}; invoke(t128277, NM(943), SITE(87248), t128278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128279 = self; ({ const Value t128280[] = {get(get(R4_59874, NM(253), SITE(87249)), NM(109), SITE(87250)), add(get(G.IN_1270, NM(576), SITE(87251)), Value(0.1)), ({ Obj* t128281 = object(2); copyInto(t128281, o_59872); t128281->put(NM(457), Value(true)); Value{t128281}; })}; invoke(t128279, NM(958), SITE(87252), t128280, uint32_t(3)); }); })});
}
}
(void)({ const bool t128282 = true; set(self, NM(968), Value(t128282), SITE(87253)); t128282; });
co_return undefined;
}
Value w9289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40553
Value w9388(const Call& c) { (void)c;     Value q2_60163 = c[0]; 
return element(get(q2_60163, NM(202), SITE(88219)), 1.0);
}
// function 40559
Value w9392(const Call& c) { (void)c;   const Value like_60154 = c.fn->held_()[0];  Value a2_60170 = c[0]; Value b_60171 = c[1]; 
return Value(({ Value t129344 = ({ const Value t129342[] = {a2_60170}; call(like_60154, undefined, t129342, uint32_t(1)); }); (num(t129344) - num(({ const Value t129343[] = {b_60171}; call(like_60154, undefined, t129343, uint32_t(1)); }))); }));
}
// function 40689
Value w9414(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_60263 = c.fn->held_()[2];  const Value t129604 = listOf(c[0]); Value zb_60284 = element(t129604, 0.0); Value a3_60285 = element(t129604, 1.0); Value b_60286 = element(t129604, 2.0); 
return Value((less(({ const Value t129605[] = {Value((num(zb_60284) - num(z0_60262->v)))}; call(G.abs7_1405, undefined, t129605, uint32_t(1)); }), Value(0.85), 0) && (less(x02_60261->v, a3_60285, 2) ? (({ Value t129606 = x02_60261->v; less(t129606, Value((num(a3_60285) - 1.0)), 1); }) && less(x12_60263, a3_60285, 1)) : (({ Value t129607 = x02_60261->v; less(t129607, add(b_60286, Value(1.0)), 0); }) && less(x12_60263, b_60286, 0)))));
}
// line 40849
Value w9446(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value m3_60347 = c.fn->held_()[3]; const Value x_60345 = c.fn->held_()[4]; const Value d_60350 = c.fn->held_()[5]; const Value y_60346 = c.fn->held_()[6];  Value p_60372 = c[0]; Value col_60373 = c[1]; Value t129774 = c[2]; if (t129774.undef()) t129774 = Value(0.03); Value w_60374 = t129774; 
(void)({ const Value t129775 = c2_60349; invoke(t129775, NM(179), SITE(88603), nullptr, uint32_t(0)); });
(void)({ const Value t129776 = p_60372; ({ const Value t129777[] = {Value(function(w9447, "", 2, {c2_60349, X_60351, Y_60352, x_60345, m3_60347, d_60350, y_60346}, 2))}; invoke(t129776, NM(21), SITE(88604), t129777, uint32_t(1)); }); });
(void)({ const Value t129778 = col_60373; set(c2_60349, NM(178), t129778, SITE(88605)); t129778; });
(void)({ const Value t129780 = ({ const Value t129779[] = {Value(1.0), Value((num(w_60374) * num(m3_60347)))}; call(G.max8_1404, undefined, t129779, uint32_t(2)); }); set(c2_60349, NM(182), t129780, SITE(88606)); t129780; });
(void)({ const Value t129781 = TX(91); set(c2_60349, NM(177), t129781, SITE(88607)); t129781; });
(void)({ const Value t129782 = c2_60349; invoke(t129782, NM(183), SITE(88608), nullptr, uint32_t(0)); });
return undefined;
}
// stream 40936
Value w9459(const Call& c) { Globals& G = *now_; (void)c;     Value K_60468 = c[0]; Value a2_60469 = c[1]; Value x_60470 = c[2]; Value y_60471 = c[3]; Value m3_60472 = c[4]; Value t_60473 = c[5]; 
Value P15_60474 = ({ const Value t129917[] = {K_60468, a2_60469, x_60470, y_60471, m3_60472}; call(G.pen2_1427, undefined, t129917, uint32_t(5)); });
(void)({ const Value t129918 = P15_60474; ({ const Value t129919[] = {listed({listed({Value(0.0), ({ const Value t129920 = get(a2_60469, NM(202), SITE(88666)); truthy(t129920) ? t129920 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t129921 = get(a2_60469, NM(202), SITE(88667)); truthy(t129921) ? t129921 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t129922 = K_60468; ({ const Value t129923[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t129922, NM(262), SITE(88668), t129923, uint32_t(2)); }); }), Value(0.012)}; invoke(t129918, NM(49), SITE(88669), t129919, uint32_t(3)); }); });
return undefined;
}
// darkRed 44361
Value w9620(const Call& c) { (void)c;     Value b_61443 = c[0]; 
return Value((((less(element(b_61443, 0.0), Value(124.0), 0) && less(element(b_61443, 0.0), Value(34.0), 1)) && ({ Value t131892 = element(b_61443, 0.0); less(t131892, Value((num(element(b_61443, 1.0)) * 1.8)), 1); })) && ({ Value t131893 = element(b_61443, 0.0); less(t131893, Value((num(element(b_61443, 2.0)) * 1.4)), 1); })));
}
// split2 44527
Value w9628(const Call& c) { (void)c;     Value t_61479 = c[0]; 
return ({ const Value t131981 = ({ const Value t131979 = ({ const Value t131977 = ({ const Value t131974 = Value(array()); ({ const Value t131975[] = {({ const Value t131976 = t_61479; truthy(t131976) ? t131976 : Value(array()); })}; invoke(t131974, NM(412), SITE(90051), t131975, uint32_t(1)); }); }); ({ const Value t131978[] = {Value(function(w9629, "", 1, {}, 2))}; invoke(t131977, NM(500), SITE(90052), t131978, uint32_t(1)); }); }); ({ const Value t131980[] = {Value(function(w9630, "", 1, {}, 2))}; invoke(t131979, NM(16), SITE(90053), t131980, uint32_t(1)); }); }); ({ const Value t131982[] = {global(NM(530), SITE(90054))}; invoke(t131981, NM(53), SITE(90055), t131982, uint32_t(1)); }); });
}
// function 47536
Value w9657(const Call& c) { (void)c;     const Value t132192 = listOf(c[0]); Value x_61590 = element(t132192, 0.0); Value y_61591 = element(t132192, 1.0); 
return made(SHAPE(89), {Value((num(x_61590) / 100.0)), Value((num(y_61591) / 100.0))});
}
// lane 49160
Value w9809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61786 = c[0]; Value side7_61787 = c[1]; Value l_61788 = c[2]; 
Value q2_61789 = ({ const Value t132622 = get(self, NM(4), SITE(90431)); ({ const Value t132623[] = {s2_61786}; invoke(t132622, NM(146), SITE(90432), t132623, uint32_t(1)); }); });
return (less(l_61788, Value((num((less(side7_61787, Value(0.0), 1) ? get(q2_61789, NM(145), SITE(90433)) : get(q2_61789, NM(264), SITE(90434)))) - 0.98)), 1) ? null : Value((less(side7_61787, Value(0.0), 1) ? (G.LANE_263 * num(l_61788)) : ({ double t132626 = ({ Value t132625 = ({ const Value t132624[] = {q2_61789}; call(G.base_270, undefined, t132624, uint32_t(1)); }); (num(t132625) - G.OURS_264); }); (t132626 + (G.LANE_263 * num(l_61788))); }))));
}
// function 49491
Value w9881(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_62166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_62167 = ({ const Value t133349 = ({ const Value t133347 = ({ const Value t133345 = ({ const Value t133343 = self; ({ const Value t133344[] = {j_62166->v}; invoke(t133343, NM(1053), SITE(90695), t133344, uint32_t(1)); }); }); ({ const Value t133346[] = {Value(function(w9882, "", 1, {}, 2))}; invoke(t133345, NM(53), SITE(90696), t133346, uint32_t(1)); }); }); ({ const Value t133348[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t133347, NM(16), SITE(90697), t133348, uint32_t(1)); }); }); ({ const Value t133350[] = {Value(function(w9884, "", 2, {}, 2))}; invoke(t133349, NM(68), SITE(90698), t133350, uint32_t(1)); }); }); Value keep4_62168 = Value(array());
for (Walk t133351(l_62167); t133351.next();) { Value s3_62173 = t133351.now();
if ((!truthy(lengthOf(keep4_62168, SITE(90699))) || ((num(s3_62173) - num(({ const Value t133352 = keep4_62168; ({ const Value t133353[] = {Value((-1.0))}; invoke(t133352, NM(54), SITE(90700), t133353, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t133354 = keep4_62168; ({ const Value t133355[] = {s3_62173}; invoke(t133354, NM(2), SITE(90701), t133355, uint32_t(1)); }); });
}
}
return keep4_62168;
}
// rad 50135
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62740 = c[0]; Value ph_62741 = c[1]; Value r_62742 = c[2]; 
Value a2_62743 = ({ const Value t134065[] = {Value((-0.3)), Value(0.3)}; call(r_62742, undefined, t134065, uint32_t(2)); }); double ca_62744 = std::cos(num(a2_62743)); double sa_62745 = std::sin(num(a2_62743)); Value k_62746 = ({ const Value t134066[] = {Value(1.6), Value(2.4)}; call(r_62742, undefined, t134066, uint32_t(2)); }); Value s0_62747 = ({ const Value t134067[] = {s2_62740, Value(7.0)}; call(G.hash_259, undefined, t134067, uint32_t(2)); }); Value s1_62748 = ({ const Value t134068[] = {s2_62740, Value(8.0)}; call(G.hash_259, undefined, t134068, uint32_t(2)); }); double feather2_62749 = ({ Value t134070 = ({ const Value t134069[] = {Value(0.6), Value(1.3)}; call(r_62742, undefined, t134069, uint32_t(2)); }); (num(t134070) * (less(call(r_62742, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9945, "", 3, {s0_62747, s1_62748, Value(sa_62745), Value(ca_62744), k_62746, s2_62740, ph_62741, Value(feather2_62749)}, 2));
}
// follow 51497
Value w9996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_62994 = ({ const Value t134758 = global(NM(51), SITE(91436)); ({ const Value t134759[] = {get(({ const Value t134761 = ({ Value t134760 = G.COURSE_1700; element(t134760, get(self, NM(979), SITE(91437))); }); truthy(t134761) ? t134761 : get(G.COURSE_1700, NM(2976), SITE(91438)); }), NM(1255), SITE(91439))}; invoke(t134758, NM(52), SITE(91440), t134759, uint32_t(1)); }); }); Value n3_62996 = get(self, NM(979), SITE(91441));
if ((equal(n3_62996, TX(3303)) || equal(n3_62996, TX(7089)))) {
{
(void)f9997(TX(7091), 6.0, l_62994);
(void)f9997(TX(7092), 5.0, l_62994);
(void)f9997(TX(3307), 5.0, l_62994);
}
}
if (equal(n3_62996, TX(3307))) {
(void)f9997(TX(7093), 6.0, l_62994);
}
if (((equal(n3_62996, TX(7089)) || equal(n3_62996, TX(3304))) || equal(n3_62996, TX(7101)))) {
(void)f9997(TX(7093), 1.2, l_62994);
}
if (equal(n3_62996, TX(7093))) {
{
(void)f9997(TX(7094), 2.0, l_62994);
(void)f9997(TX(7095), 0.8, l_62994);
}
}
if (equal(n3_62996, TX(7100))) {
{
(void)f9997(TX(7096), 0.8, l_62994);
(void)f9997(TX(7097), 2.0, l_62994);
}
}
if (equal(n3_62996, TX(3306))) {
(void)f9997(TX(7098), 4.0, l_62994);
}
Value f3_62997 = ({ const Value t134764 = ({ const Value t134762 = l_62994; ({ const Value t134763[] = {Value(function(w9998, "", 1, {self}, 2))}; invoke(t134762, NM(16), SITE(91442), t134763, uint32_t(1)); }); }); ({ const Value t134765[] = {Value(function(w9999, "", 1, {}, 2))}; invoke(t134764, NM(53), SITE(91443), t134765, uint32_t(1)); }); });
return ({ const Value t134766 = self; ({ const Value t134767[] = {(truthy(lengthOf(f3_62997, SITE(91444))) ? f3_62997 : listed({listed({TX(7089), Value(1.0)})}))}; invoke(t134766, NM(959), SITE(91445), t134767, uint32_t(1)); }); });
}
// hex3 56422
Value w10387(const Call& c) { (void)c;     Value s2_65329 = c[0]; 
return ({ const Value t140435 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t140436[] = {Value(function(w10388, "", 1, {s2_65329}, 2))}; invoke(t140435, NM(16), SITE(95792), t140436, uint32_t(1)); }); });
}
// coaster 63748
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_66732 = c[0]; Value i_66733 = c[1]; 
const Value t143829 = K_66732; needObject(t143829); Value c2_66734 = get(t143829, NM(159), SITE(97808)); double d_66735 = (truthy(double(i32(num(get(i_66733, NM(136), SITE(97809)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_66736 = 90.0;
if ((({ Value t143830 = element(f10621(0.0, K_66732, i_66733, d_66735), 0.0); less(t143830, Value((num(get(get(K_66732, NM(112), SITE(97810)), NM(7), SITE(97811))) - 260.0)), 0); }) || ({ Value t143831 = element(f10621(0.0, K_66732, i_66733, d_66735), 0.0); less(t143831, add(get(K_66732, NM(326), SITE(97812)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_66741 = ({ const Value t143832[] = {K_66732, Value(160.0)}; call(G.matAt2_2035, undefined, t143832, uint32_t(2)); });
(void)({ const Value t143833 = c2_66734; invoke(t143833, NM(179), SITE(97813), nullptr, uint32_t(0)); });
{ double e_66746 = 0.0;
for (; (e_66746 <= n3_66736); (void)(e_66746 = (e_66746 + 3.0))) {
{
double u_66747 = (e_66746 / n3_66736); const Value t143835 = listOf(f10621(u_66747, K_66732, i_66733, d_66735)); Value x_66748 = element(t143835, 0.0); Value y_66749 = element(t143835, 1.0);
(void)({ const Value t143836 = c2_66734; ({ const Value t143837[] = {x_66748, y_66749}; invoke(t143836, NM(186), SITE(97814), t143837, uint32_t(2)); }); });
(void)({ const Value t143838 = c2_66734; ({ const Value t143839[] = {x_66748, ({ const Value t143840 = K_66732; ({ const Value t143841[] = {({ const Value t143842 = get(K_66732, NM(79), SITE(97815)); ({ const Value t143843[] = {f10619(u_66747, i_66733, d_66735), Value(f10618(u_66747))}; invoke(t143842, NM(54), SITE(97816), t143843, uint32_t(2)); }); }), Value(f10618(u_66747))}; invoke(t143840, NM(323), SITE(97817), t143841, uint32_t(2)); }); })}; invoke(t143838, NM(185), SITE(97818), t143839, uint32_t(2)); }); });
}
} }
(void)({ const Value t143845 = ({ const Value t143844[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_66741, undefined, t143844, uint32_t(1)); }); set(c2_66734, NM(178), t143845, SITE(97819)); t143845; });
(void)({ const double t143846 = 0.8; set(c2_66734, NM(182), Value(t143846), SITE(97820)); t143846; });
(void)({ const Value t143847 = c2_66734; invoke(t143847, NM(183), SITE(97821), nullptr, uint32_t(0)); });
for (Walk t143848(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t143848.next();) { const Value t143849 = listOf(t143848.now()); Value o_66750 = element(t143849, 0.0); Value w_66751 = element(t143849, 1.0); Value q2_66752 = element(t143849, 2.0);
{
(void)({ const Value t143850 = c2_66734; invoke(t143850, NM(179), SITE(97822), nullptr, uint32_t(0)); });
{ double e_66753 = 0.0;
for (; (e_66753 <= n3_66736); (e_66753 = (e_66753 + 1.0))) {
{
const Value t143852 = listOf(f10621((e_66753 / n3_66736), K_66732, i_66733, d_66735)); Value x_66754 = element(t143852, 0.0); Value y_66755 = element(t143852, 1.0);
(void)({ const Value t143853 = c2_66734; const Value t143854 = element(t143853, (truthy(e_66753) ? TX(116) : TX(117))); ({ const Value t143855[] = {x_66754, add(y_66755, o_66750)}; call(t143854, t143853, t143855, uint32_t(2)); }); });
}
} }
(void)({ const Value t143857 = ({ const Value t143856[] = {q2_66752}; call(mat5_66741, undefined, t143856, uint32_t(1)); }); set(c2_66734, NM(178), t143857, SITE(97823)); t143857; });
(void)({ const Value t143858 = w_66751; set(c2_66734, NM(182), t143858, SITE(97824)); t143858; });
(void)({ const Value t143859 = c2_66734; invoke(t143859, NM(183), SITE(97825), nullptr, uint32_t(0)); });
}
}
{
const Value t143866 = listOf(listed({({ const Value t143860 = K_66732; ({ const Value t143861[] = {f10619(0.0, i_66733, d_66735), Value(f10618(0.0))}; invoke(t143860, NM(322), SITE(97826), t143861, uint32_t(2)); }); }), ({ const Value t143862 = K_66732; ({ const Value t143863[] = {({ const Value t143864 = get(K_66732, NM(79), SITE(97827)); ({ const Value t143865[] = {f10619(0.0, i_66733, d_66735), Value(f10618(0.0))}; invoke(t143864, NM(54), SITE(97828), t143865, uint32_t(2)); }); }), Value(f10618(0.0))}; invoke(t143862, NM(323), SITE(97829), t143863, uint32_t(2)); }); })})); Value x_66756 = element(t143866, 0.0); Value y_66757 = element(t143866, 1.0); double m3_66758 = ({ Value t143868 = get(K_66732, NM(201), SITE(97830)); (num(t143868) / num(({ double t143867 = f10618(0.0); add(Value(t143867), get(K_66732, NM(313), SITE(97831))); }))); });
(void)({ Value t143870 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10622(t143870, ({ const Value t143869[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_66741, undefined, t143869, uint32_t(1)); }), c2_66734, x_66756, d_66735, m3_66758, y_66757, K_66732); });
(void)({ Value t143873 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10622(t143873, (less(get(K_66732, NM(357), SITE(97832)), Value(0.3), 1) ? ({ const Value t143871[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_66741, undefined, t143871, uint32_t(1)); }) : ({ const Value t143872[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_66741, undefined, t143872, uint32_t(1)); })), c2_66734, x_66756, d_66735, m3_66758, y_66757, K_66732); });
(void)({ Value t143875 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10622(t143875, ({ const Value t143874[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_66741, undefined, t143874, uint32_t(1)); }), c2_66734, x_66756, d_66735, m3_66758, y_66757, K_66732); });
(void)({ Value t143884 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10622(t143884, ({ const Value t143876 = K_66732; ({ const Value t143877[] = {({ const Value t143878 = K_66732; ({ const Value t143879[] = {({ const Value t143880 = get(K_66732, NM(191), SITE(97833)); ({ const Value t143881[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t143880, NM(296), SITE(97834), t143881, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t143882 = get(K_66732, NM(191), SITE(97835)); ({ const Value t143883[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t143882, NM(131), SITE(97836), t143883, uint32_t(4)); }); }))))}; invoke(t143878, NM(263), SITE(97837), t143879, uint32_t(3)); }); })}; invoke(t143876, NM(262), SITE(97838), t143877, uint32_t(1)); }); }), c2_66734, x_66756, d_66735, m3_66758, y_66757, K_66732); });
}
if (((less(get(K_66732, NM(132), SITE(97839)), Value(9.0), 1) && less(get(K_66732, NM(132), SITE(97840)), Value(18.5), 0)) && less(get(get(K_66732, NM(150), SITE(97841)), NM(133), SITE(97842)), Value(0.4), 0))) {
{ double e_66765 = 0.0;
for (; (e_66765 < 4.0); (e_66765 = (e_66765 + 1.0))) {
{
double u_66766 = (1.0 - Jmod(({ double t143887 = ({ double t143886 = (num(get(K_66732, NM(153), SITE(97843))) / 34.0); (t143886 + (e_66765 / 4.0)); }); (t143887 + (num(get(i_66733, NM(136), SITE(97844))) * 0.1)); }), 1.0)); const Value t143888 = listOf(f10621(u_66766, K_66732, i_66733, d_66735)); Value x_66767 = element(t143888, 0.0); Value y_66768 = element(t143888, 1.0); double m3_66769 = ({ Value t143890 = get(K_66732, NM(201), SITE(97845)); (num(t143890) / num(({ double t143889 = f10618(u_66766); add(Value(t143889), get(K_66732, NM(313), SITE(97846))); }))); });
(void)({ const Value t143892 = ({ const Value t143891[] = {G.RED9_2031}; call(mat5_66741, undefined, t143891, uint32_t(1)); }); set(c2_66734, NM(27), t143892, SITE(97847)); t143892; });
(void)({ const Value t143893 = c2_66734; ({ const Value t143894[] = {Value((num(x_66767) - (0.8 * m3_66769))), Value((num(y_66768) - (0.45 * m3_66769))), Value((1.6 * m3_66769)), Value((0.5 * m3_66769))}; invoke(t143893, NM(46), SITE(97848), t143894, uint32_t(4)); }); });
for (Walk t143895(listed({Value((-0.35)), Value(0.3)})); t143895.next();) { Value a2_66770 = t143895.now();
{
(void)({ const Value t143899 = ({ const Value t143896[] = {({ Value t143898 = G.SUITS__2049; element(t143898, Jmod(({ double t143897 = (e_66765 * 2.0); (t143897 + double(less(a2_66770, Value(0.0), 1))); }), 6.0)); })}; call(mat5_66741, undefined, t143896, uint32_t(1)); }); set(c2_66734, NM(27), t143899, SITE(97849)); t143899; });
(void)({ const Value t143900 = c2_66734; ({ const Value t143901[] = {Value((num(add(x_66767, Value((num(a2_66770) * m3_66769)))) - (0.2 * m3_66769))), Value((num(y_66768) - (1.2 * m3_66769))), Value((0.42 * m3_66769)), Value((0.8 * m3_66769))}; invoke(t143900, NM(46), SITE(97850), t143901, uint32_t(4)); }); });
(void)({ const Value t143902 = c2_66734; invoke(t143902, NM(179), SITE(97851), nullptr, uint32_t(0)); });
(void)({ const Value t143903 = c2_66734; ({ const Value t143904[] = {add(x_66767, Value((num(a2_66770) * m3_66769))), Value((num(y_66768) - (1.4 * m3_66769))), Value((0.2 * m3_66769)), Value(0.0), Value(G.TAU7_457)}; invoke(t143903, NM(195), SITE(97852), t143904, uint32_t(5)); }); });
(void)({ const Value t143906 = ({ const Value t143905[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_66741, undefined, t143905, uint32_t(1)); }); set(c2_66734, NM(27), t143906, SITE(97853)); t143906; });
(void)({ const Value t143907 = c2_66734; invoke(t143907, NM(181), SITE(97854), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// open2 63859
Value w10631(const Call& c) { (void)c;     Value e_66804 = c[0]; 
return Value((less(get(e_66804, NM(357), SITE(97937)), Value(0.25), 0) && less(get(e_66804, NM(223), SITE(97938)), Value(0.6), 0)));
}
// ashore 64253
Value w10683(const Call& c) { (void)c;     Value f3_67049 = c[0]; 
return ({ const Value t144451 = global(NM(51), SITE(98188)); ({ const Value t144452[] = {Value(function(w10684, "", 3, {f3_67049}, 2)), made(SHAPE(888), {f3_67049})}; invoke(t144451, NM(453), SITE(98189), t144452, uint32_t(2)); }); });
}
// cold 65015
Value w10768(const Call& c) { (void)c;     Value e_67399 = c[0]; 
return Value(less(get(e_67399, NM(357), SITE(98653)), Value(0.5), 1));
}
// giant 66489
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value K_67955 = c[0]; Value i_67956 = c[1]; Value T5_67957 = c[2]; 
const Value t146676 = T5_67957; needObject(t146676); Value r_67958 = get(t146676, NM(157), SITE(99499)); Value P15_67959 = ({ const Value t146677[] = {K_67955, get(T5_67957, NM(113), SITE(99500)), add(get(T5_67957, NM(8), SITE(99501)), Value(1.0)), Value((num(get(T5_67957, NM(264), SITE(99502))) * 1.02)), get(T5_67957, NM(49), SITE(99503))}; call(G.pen4_2144, undefined, t146677, uint32_t(5)); }); Value mat5_67960 = ({ const Value t146678[] = {K_67955}; call(G.near5_2142, undefined, t146678, uint32_t(1)); }); const Value t146679 = K_67955; needObject(t146679); Value c2_67961 = get(t146679, NM(159), SITE(99504)); Value sh3_67962 = ({ const Value t146680[] = {({ Value t146682 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t146682, double(i32((num(({ const Value t146681[] = {Value(1.0)}; call(r_67958, undefined, t146681, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_67960, undefined, t146680, uint32_t(1)); }); Value jean_67963 = ({ const Value t146683[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_67960, undefined, t146683, uint32_t(1)); }); Value skin3_67964 = ({ const Value t146684[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_67960, undefined, t146684, uint32_t(1)); }); Value tan_67965 = ({ const Value t146685[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_67960, undefined, t146685, uint32_t(1)); });
(void)({ const double t146686 = 1.0; set(c2_67961, NM(182), Value(t146686), SITE(99505)); t146686; });
(void)({ const Value t146687 = P15_67959; ({ const Value t146688[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t146689[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_67960, undefined, t146689, uint32_t(1)); })}; invoke(t146687, NM(112), SITE(99506), t146688, uint32_t(5)); }); });
(void)({ const Value t146690 = P15_67959; ({ const Value t146691[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_67963}; invoke(t146690, NM(274), SITE(99507), t146691, uint32_t(2)); }); });
(void)({ const Value t146692 = P15_67959; ({ const Value t146693[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_67962}; invoke(t146692, NM(274), SITE(99508), t146693, uint32_t(2)); }); });
(void)({ const Value t146694 = P15_67959; ({ const Value t146695[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t146696[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_67960, undefined, t146696, uint32_t(1)); })}; invoke(t146694, NM(112), SITE(99509), t146695, uint32_t(5)); }); });
(void)({ const Value t146697 = P15_67959; ({ const Value t146698[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_67962, Value(Jmax(2.0, (0.62 * num(get(T5_67957, NM(264), SITE(99510))))))}; invoke(t146697, NM(275), SITE(99511), t146698, uint32_t(3)); }); });
(void)({ const Value t146699 = P15_67959; ({ const Value t146700[] = {Value(0.0), Value(7.5), Value(0.68), skin3_67964, Value(true)}; invoke(t146699, NM(261), SITE(99512), t146700, uint32_t(5)); }); });
(void)({ const Value t146701 = P15_67959; ({ const Value t146702[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_67965}; invoke(t146701, NM(274), SITE(99513), t146702, uint32_t(2)); }); });
if (less(({ const Value t146703[] = {Value(2.0)}; call(r_67958, undefined, t146703, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146704 = P15_67959; ({ const Value t146705[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t146706[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_67960, undefined, t146706, uint32_t(1)); }), Value(true)}; invoke(t146704, NM(261), SITE(99514), t146705, uint32_t(5)); }); });
(void)({ const Value t146707 = P15_67959; ({ const Value t146708[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t146709[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_67960, undefined, t146709, uint32_t(1)); }), Value(true)}; invoke(t146707, NM(261), SITE(99515), t146708, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t146710 = P15_67959; ({ const Value t146711[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t146712[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_67960, undefined, t146712, uint32_t(1)); })}; invoke(t146710, NM(274), SITE(99516), t146711, uint32_t(2)); }); });
(void)({ const Value t146713 = P15_67959; ({ const Value t146714[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t146715[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_67960, undefined, t146715, uint32_t(1)); })}; invoke(t146713, NM(274), SITE(99517), t146714, uint32_t(2)); }); });
}
}
if (less(get(T5_67957, NM(264), SITE(99518)), Value(4.0), 1)) {
{
(void)({ const Value t146716 = P15_67959; ({ const Value t146717[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t146718 = K_67955; ({ const Value t146719[] = {G.BLACK8_2139, Value(0.7)}; invoke(t146718, NM(262), SITE(99519), t146719, uint32_t(2)); }); }), Value(1.0)}; invoke(t146716, NM(275), SITE(99520), t146717, uint32_t(3)); }); });
}
}
(void)({ const Value t146720 = P15_67959; ({ const Value t146721[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t146722[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_67960, undefined, t146722, uint32_t(1)); })}; invoke(t146720, NM(112), SITE(99521), t146721, uint32_t(5)); }); });
(void)({ const Value t146723 = P15_67959; ({ const Value t146724[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t146725[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_67960, undefined, t146725, uint32_t(1)); })}; invoke(t146723, NM(274), SITE(99522), t146724, uint32_t(2)); }); });
(void)({ const Value t146726 = P15_67959; ({ const Value t146727[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t146728 = K_67955; ({ const Value t146729[] = {({ const Value t146730 = K_67955; ({ const Value t146731[] = {({ const Value t146732 = get(K_67955, NM(191), SITE(99523)); ({ const Value t146733[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t146732, NM(296), SITE(99524), t146733, uint32_t(1)); }); }), G.WARM11_2138, Value((0.8 * num(get(get(K_67955, NM(191), SITE(99525)), NM(223), SITE(99526)))))}; invoke(t146730, NM(263), SITE(99527), t146731, uint32_t(3)); }); })}; invoke(t146728, NM(262), SITE(99528), t146729, uint32_t(1)); }); })}; invoke(t146726, NM(112), SITE(99529), t146727, uint32_t(5)); }); });
(void)({ const Value t146734 = P15_67959; ({ const Value t146735[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t146736[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_67960, undefined, t146736, uint32_t(1)); })}; invoke(t146734, NM(112), SITE(99530), t146735, uint32_t(5)); }); });
(void)({ const Value t146737 = P15_67959; ({ const Value t146738[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t146739[] = {K_67955, Value(0.1)}; call(G.pane2_2143, undefined, t146739, uint32_t(2)); })}; invoke(t146737, NM(112), SITE(99531), t146738, uint32_t(5)); }); });
(void)({ const Value t146740[] = {K_67955, P15_67959, (less(({ const Value t146741[] = {Value(2.0)}; call(r_67958, undefined, t146741, uint32_t(1)); }), Value(0.5), 0) ? TX(7576) : TX(7577)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2141, NM(937), SITE(99532)), ({ const Value t146742[] = {K_67955, get(i_67956, NM(136), SITE(99533))}; call(G.flick_2148, undefined, t146742, uint32_t(2)); })}; call(G.neonText_2147, undefined, t146740, uint32_t(8)); });
(void)({ const Value t146743[] = {K_67955, Value((1.0 - num(({ const Value t146744[] = {K_67955, ({ const Value t146745[] = {Value(63.0)}; call(r_67958, undefined, t146745, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2176, undefined, t146744, uint32_t(4)); })))), Value(function(w10881, "", 0, {K_67955, i_67956}, 2))}; call(G.shown_2177, undefined, t146743, uint32_t(3)); });
return undefined;
}
// at5 66648
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value K_68054 = c[0]; Value q2_68055 = c[1]; Value T5_68056 = c[2]; 
return ({ const Value t147081[] = {K_68054, get(T5_68056, NM(7), SITE(99782)), get(T5_68056, NM(8), SITE(99783)), get(T5_68056, NM(264), SITE(99784)), get(T5_68056, NM(268), SITE(99785)), Value((less(({ const Value t147082 = T5_68056; ({ const Value t147083[] = {Value(41.0)}; invoke(t147082, NM(157), SITE(99786), t147083, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2144, undefined, t147081, uint32_t(6)); });
}
// longhorns 66722
Value w10911(const Call& c) { (void)c;     Value K_68125 = c[0]; Value q2_68126 = c[1]; Value T5_68127 = c[2]; 
(void)({ const Value t147266 = K_68125; ({ const Value t147267[] = {q2_68126, TX(1259), made(SHAPE(1286), {Value(double(i32((3.0 + (num(({ const Value t147268 = T5_68127; ({ const Value t147269[] = {Value(1.0)}; invoke(t147268, NM(157), SITE(99929), t147269, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7609), TX(7610)}), listed({TX(7611), TX(7612)}), listed({TX(7613), TX(7614)}), listed({TX(7615), TX(7616)})})})}; invoke(t147266, NM(1482), SITE(99930), t147267, uint32_t(3)); }); });
return undefined;
}
// mailboxes 66823
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_68217 = c[0]; Value q2_68218 = c[1]; Value T5_68219 = c[2]; 
Value P15_68220 = ({ const Value t147499[] = {K_68217, q2_68218, T5_68219}; call(G.straight_2181, undefined, t147499, uint32_t(3)); }); double n3_68221 = (3.0 + double(i32((num(({ const Value t147500 = T5_68219; ({ const Value t147501[] = {Value(1.0)}; invoke(t147500, NM(157), SITE(100099), t147501, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t147502[] = {K_68217, P15_68220, Value(0.2), Value(0.95)}; call(G.post_2187, undefined, t147502, uint32_t(4)); });
(void)({ const Value t147503[] = {K_68217, P15_68220, Value(((n3_68221 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2187, undefined, t147503, uint32_t(4)); });
(void)({ const Value t147504 = P15_68220; ({ const Value t147505[] = {Value((-0.1)), Value(0.92), Value(((n3_68221 * 0.62) + 0.1)), Value(0.09), ({ const Value t147506 = T5_68219; ({ const Value t147507[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t147506, NM(181), SITE(100100), t147507, uint32_t(1)); }); })}; invoke(t147504, NM(112), SITE(100101), t147505, uint32_t(5)); }); });
{ double j_68222 = 0.0;
for (; (j_68222 < n3_68221); (j_68222 = (j_68222 + 1.0))) {
{
double a2_68223 = (j_68222 * 0.62);
(void)({ const Value t147509 = P15_68220; ({ const Value t147510[] = {listed({listed({Value(a2_68223), Value(1.02)}), listed({Value(a2_68223), Value(1.26)}), listed({Value((a2_68223 + 0.08)), Value(1.36)}), listed({Value((a2_68223 + 0.36)), Value(1.36)}), listed({Value((a2_68223 + 0.46)), Value(1.26)}), listed({Value((a2_68223 + 0.46)), Value(1.02)})}), ({ const Value t147511 = T5_68219; ({ const Value t147512[] = {({ Value t147515 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t147515, double(i32((num(({ const Value t147513 = T5_68219; ({ const Value t147514[] = {Value((5.0 + j_68222))}; invoke(t147513, NM(157), SITE(100102), t147514, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t147511, NM(181), SITE(100103), t147512, uint32_t(1)); }); })}; invoke(t147509, NM(274), SITE(100104), t147510, uint32_t(2)); }); });
if (less(({ const Value t147516 = T5_68219; ({ const Value t147517[] = {Value((20.0 + j_68222))}; invoke(t147516, NM(157), SITE(100105), t147517, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147518 = P15_68220; ({ const Value t147519[] = {listed({listed({listed({Value((a2_68223 + 0.4)), Value(1.2)}), listed({Value((a2_68223 + 0.4)), Value(1.5)}), listed({Value((a2_68223 + 0.28)), Value(1.5)})})}), ({ const Value t147520 = T5_68219; ({ const Value t147521[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t147520, NM(181), SITE(100106), t147521, uint32_t(1)); }); }), Value(1.6)}; invoke(t147518, NM(275), SITE(100107), t147519, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// typeOf 67933
Value w11025(const Call& c) { (void)c;     Value K_68675 = c[0]; Value t_68676 = c[1]; 
return get(({ const Value t148438 = get(K_68675, NM(149), SITE(100636)); ({ const Value t148439[] = {Value((num(({ Value t148440 = get(t_68676, NM(78), SITE(100637)); add(t148440, get(t_68676, NM(76), SITE(100638))); })) / 2.0))}; invoke(t148438, NM(117), SITE(100639), t148439, uint32_t(1)); }); }), NM(119), SITE(100640));
}
// species 69003
Value w11082(const Call& c) { (void)c;     Value r_68815 = c[0]; Value d_68816 = c[1]; Value H6_68817 = c[2]; 
return (less(H6_68817, Value(1990.0), 0) ? listed({TX(1920), Value(0.5), Value(1.4)}) : (less(r_68815, Value(0.34), 0) ? listed({TX(7895), Value(11.0), Value(24.0)}) : (less(r_68815, Value(0.62), 0) ? listed({TX(7869), Value(3.0), Value(6.4)}) : (less(r_68815, Value(0.8), 0) ? listed({TX(123), Value(2.4), Value(5.4)}) : (less(r_68815, Value(0.92), 0) ? listed({TX(1920), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))))));
}
// lap 69082
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value t_68821 = c[0]; Value v_68822 = c[1]; Value half5_68823 = c[2]; Value R4_68824 = c[3]; 
Value d_68825 = ({ const Value t148630[] = {Value((num(t_68821) * num(v_68822))), Value(({ double t148631 = (4.0 * num(half5_68823)); (t148631 + (G.TAU36_2288 * num(R4_68824))); }))}; call(G.mod_2289, undefined, t148630, uint32_t(2)); });
if (({ Value t148632 = d_68825; less(t148632, Value((2.0 * num(half5_68823))), 0); })) {
return listed({Value((num(d_68825) - num(half5_68823))), Value(0.0), Value(1.0)});
}
(void)(d_68825 = Value(({ Value t148633 = d_68825; (num(t148633) - (2.0 * num(half5_68823))); })));
if (({ Value t148634 = d_68825; less(t148634, Value((M_PI * num(R4_68824))), 0); })) {
{
double a3_68827 = (num(d_68825) / num(R4_68824));
return listed({add(half5_68823, Value((num(R4_68824) * std::sin(a3_68827)))), Value((num(R4_68824) * (1.0 - std::cos(a3_68827)))), Value(std::cos(a3_68827))});
}
}
(void)(d_68825 = Value(({ Value t148635 = d_68825; (num(t148635) - (M_PI * num(R4_68824))); })));
if (({ Value t148636 = d_68825; less(t148636, Value((2.0 * num(half5_68823))), 0); })) {
return listed({Value((num(half5_68823) - num(d_68825))), Value((2.0 * num(R4_68824))), Value((-1.0))});
}
double a2_68826 = (({ Value t148637 = d_68825; (num(t148637) - (2.0 * num(half5_68823))); }) / num(R4_68824));
return listed({Value(({ double t148638 = (-num(half5_68823)); (t148638 - (num(R4_68824) * std::sin(a2_68826))); })), Value((num(R4_68824) * (1.0 + std::cos(a2_68826)))), Value((-std::cos(a2_68826)))});
}
// slotgate 69461
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_69131 = c[0]; Value i_69132 = c[1]; Value T5_69133 = c[2]; 
Value P15_69134 = ({ const Value t149311[] = {K_69131, T5_69133, made(SHAPE(210), {Value((less(({ const Value t149312 = T5_69133; ({ const Value t149313[] = {Value(1.0)}; invoke(t149312, NM(157), SITE(101125), t149313, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149311, uint32_t(3)); }); Value s2_69135 = get(i_69132, NM(136), SITE(101126)); Value top3_69136 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_69137 = 0.0;
for (; (e_69137 <= 26.0); (e_69137 = (e_69137 + 1.0))) {
{
double u_69138 = (e_69137 / 26.0);
(void)({ const Value t149315 = top3_69136; ({ const Value t149316[] = {listed({Value(((-62.0) + (124.0 * u_69138))), Value(({ double t149323 = ({ double t149321 = ({ double t149319 = ({ double t149317 = (11.0 + (3.0 * std::sin(num(add(Value((u_69138 * 7.0)), s2_69135))))); (t149317 + (2.4 * std::sin(((u_69138 * 17.0) + (num(s2_69135) * 2.0))))); }); (t149319 * num(({ const Value t149318[] = {Value(u_69138), Value(0.0), Value(0.16)}; call(G.ease_258, undefined, t149318, uint32_t(3)); }))); }); (t149321 * (1.0 - num(({ const Value t149320[] = {Value(u_69138), Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t149320, uint32_t(3)); })))); }); (t149323 + (1.1 * num(({ const Value t149322[] = {s2_69135, Value(e_69137)}; call(G.hash_259, undefined, t149322, uint32_t(2)); })))); }))})}; invoke(t149315, NM(2), SITE(101127), t149316, uint32_t(1)); }); });
}
} }
(void)({ const Value t149324 = top3_69136; ({ const Value t149325[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t149324, NM(2), SITE(101128), t149325, uint32_t(1)); }); });
(void)({ const Value t149326[] = {K_69131, P15_69134, top3_69136, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2308, undefined, t149326, uint32_t(6)); });
(void)({ const Value t149327 = get(K_69131, NM(159), SITE(101129)); invoke(t149327, NM(35), SITE(101130), nullptr, uint32_t(0)); });
(void)({ const Value t149328 = P15_69134; ({ const Value t149329[] = {({ const Value t149330 = top3_69136; ({ const Value t149331[] = {Value(function(w11136, "", 1, {}, 2))}; invoke(t149330, NM(16), SITE(101131), t149331, uint32_t(1)); }); })}; invoke(t149328, NM(273), SITE(101132), t149329, uint32_t(1)); }); });
(void)({ const Value t149332 = get(K_69131, NM(159), SITE(101133)); invoke(t149332, NM(316), SITE(101134), nullptr, uint32_t(0)); });
(void)({ const Value t149333 = P15_69134; ({ const Value t149334[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t149333, NM(274), SITE(101135), t149334, uint32_t(3)); }); });
(void)({ const Value t149335 = P15_69134; ({ const Value t149336[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t149337 = K_69131; ({ const Value t149338[] = {({ const Value t149339 = get(K_69131, NM(191), SITE(101136)); ({ const Value t149340[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t149339, NM(296), SITE(101137), t149340, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_69131, NM(191), SITE(101138)), NM(292), SITE(101139))))))}; invoke(t149337, NM(262), SITE(101140), t149338, uint32_t(2)); }); }), Value(false)}; invoke(t149335, NM(274), SITE(101141), t149336, uint32_t(3)); }); });
(void)({ const Value t149341 = get(K_69131, NM(159), SITE(101142)); invoke(t149341, NM(40), SITE(101143), nullptr, uint32_t(0)); });
(void)({ const Value t149342[] = {K_69131, i_69132, Value((num(get(i_69132, NM(138), SITE(101144))) - 1.0)), listed({listed({Value((-17.0)), TX(1386), TX(7661)}), listed({Value((-24.0)), TX(1386), TX(7661)}), listed({Value(16.0), TX(6678), TX(7900)})})}; call(G.cars2_2303, undefined, t149342, uint32_t(4)); });
(void)({ const Value t149343[] = {K_69131, i_69132, Value((num(get(i_69132, NM(138), SITE(101145))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(236), {TX(718), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1700), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(214), {Value(1.0), TX(81)})}), listed({Value(2.6), made(SHAPE(1699), {TX(1063), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(210), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1701), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2302, undefined, t149343, uint32_t(4)); });
(void)({ const Value t149344 = P15_69134; ({ const Value t149345[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t149344, NM(112), SITE(101146), t149345, uint32_t(5)); }); });
(void)({ const Value t149346 = P15_69134; ({ const Value t149347[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t149346, NM(112), SITE(101147), t149347, uint32_t(5)); }); });
(void)({ const Value t149348 = P15_69134; ({ const Value t149349[] = {TX(7901), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t149348, NM(39), SITE(101148), t149349, uint32_t(4)); }); });
return undefined;
}
// speedboats 69874
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_69359 = c[0]; Value i_69360 = c[1]; Value T5_69361 = c[2]; 
Value o_69362 = ({ const Value t150016[] = {K_69359, i_69360, T5_69361, Value(11.0), Value(760.0)}; call(G.afloat2_2019, undefined, t150016, uint32_t(5)); });
if (!truthy(o_69362)) {
return undefined;
}
Value P15_69363 = ({ const Value t150017[] = {K_69359, get(o_69362, NM(561), SITE(101574)), made(SHAPE(1641), {get(o_69362, NM(144), SITE(101575)), Value(Jmax(1.0, (2.0 / num(get(o_69362, NM(264), SITE(101576))))))})}; call(G.kit3_2296, undefined, t150017, uint32_t(3)); });
(void)({ const Value t150018 = P15_69363; ({ const Value t150019[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t150020 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t150020, Jmod(num(get(i_69360, NM(136), SITE(101577))), 3.0)); })}; invoke(t150018, NM(274), SITE(101578), t150019, uint32_t(2)); }); });
(void)({ const Value t150021 = P15_69363; ({ const Value t150022[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t150021, NM(274), SITE(101579), t150022, uint32_t(2)); }); });
if (truthy(({ const Value t150023[] = {K_69359}; call(G.day6_2297, undefined, t150023, uint32_t(1)); }))) {
{
(void)({ const Value t150024 = P15_69363; ({ const Value t150025[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t150024, NM(274), SITE(101580), t150025, uint32_t(2)); }); });
(void)({ const Value t150026 = P15_69363; ({ const Value t150027[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_69363, NM(264), SITE(101581))))))}; invoke(t150026, NM(275), SITE(101582), t150027, uint32_t(3)); }); });
(void)({ const Value t150028 = P15_69363; ({ const Value t150029[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t150028, NM(261), SITE(101583), t150029, uint32_t(4)); }); });
(void)({ const Value t150030 = P15_69363; ({ const Value t150031[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t150030, NM(274), SITE(101584), t150031, uint32_t(3)); }); });
(void)({ const Value t150032 = P15_69363; ({ const Value t150033[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t150032, NM(275), SITE(101585), t150033, uint32_t(3)); }); });
(void)({ const Value t150034 = P15_69363; ({ const Value t150035[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_69363, NM(264), SITE(101586))))))}; invoke(t150034, NM(275), SITE(101587), t150035, uint32_t(3)); }); });
(void)({ const Value t150036 = P15_69363; ({ const Value t150037[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t150036, NM(261), SITE(101588), t150037, uint32_t(5)); }); });
}
}
(void)({ const Value t150038 = P15_69363; ({ const Value t150039[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t150040 = K_69359; ({ const Value t150041[] = {({ const Value t150042 = K_69359; ({ const Value t150043[] = {get(get(K_69359, NM(191), SITE(101589)), NM(79), SITE(101590)), G.WHITE2_458, Value((0.3 + (0.5 * num(get(get(K_69359, NM(191), SITE(101591)), NM(292), SITE(101592))))))}; invoke(t150042, NM(263), SITE(101593), t150043, uint32_t(3)); }); }), Value(0.6)}; invoke(t150040, NM(262), SITE(101594), t150041, uint32_t(2)); }); }), Value(1.6)}; invoke(t150038, NM(275), SITE(101595), t150039, uint32_t(3)); }); });
(void)({ const double t150044 = 1.0; set(get(K_69359, NM(159), SITE(101596)), NM(30), Value(t150044), SITE(101597)); t150044; });
return undefined;
}
// function 70081
Value w11188(const Call& c) { Globals& G = *now_; (void)c;   const double w_69466 = num(c.fn->held_()[0]);  Value __69474 = c[0]; Value e_69475 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_69466 + ((num(e_69475) * G.TAU7_457) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_69466 + ((num(e_69475) * G.TAU7_457) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_69466 + ((num(e_69475) * G.TAU7_457) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_69466 + ((num(e_69475) * G.TAU7_457) / 12.0))))))})});
}
// boneyard 70149
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_69514 = c[0]; Value i_69515 = c[1]; Value T5_69516 = c[2]; 
Value P15_69517 = ({ const Value t150488[] = {K_69514, T5_69516, made(SHAPE(1329), {({ const Value t150489 = K_69514; ({ const Value t150490[] = {Value(0.9), get(T5_69516, NM(264), SITE(101883))}; invoke(t150489, NM(34), SITE(101884), t150490, uint32_t(2)); }); }), Value((less(({ const Value t150491 = T5_69516; ({ const Value t150492[] = {Value(1.0)}; invoke(t150491, NM(157), SITE(101885), t150492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150488, uint32_t(3)); }); Value C6_69518 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_69519 = 2.0;
for (; (q2_69519 >= 0.0); (q2_69519 = (q2_69519 - 1.0))) {
{ double e_69520 = 0.0;
for (; (e_69520 < 4.0); (e_69520 = (e_69520 + 1.0))) {
{
Value s2_69521 = ({ Value t150496 = ({ Value t150495 = get(i_69515, NM(136), SITE(101886)); add(t150495, Value((e_69520 * 3.0))); }); add(t150496, Value((q2_69519 * 7.0))); }); Value len2_69522 = ({ Value t150497 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t150497, double(i32(double(i32(num(s2_69521)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t150498[] = {P15_69517, Value(({ double t150501 = ({ double t150499 = ((-118.0) + (e_69520 * 58.0)); (t150499 + (q2_69519 * 15.0)); }); (t150501 + (8.0 * num(({ const Value t150500[] = {s2_69521, Value(1.0)}; call(G.hash_259, undefined, t150500, uint32_t(2)); })))); })), Value(((q2_69519 * 5.4) - 1.0)), len2_69522, element(C6_69518, Jmod(num(s2_69521), 7.0)), s2_69521, made(SHAPE(1708), {Value(true)})}; call(G.liner_2310, undefined, t150498, uint32_t(7)); });
}
} }
} }
(void)({ const Value t150502[] = {K_69514, i_69515, Value((num(get(i_69515, NM(138), SITE(101887))) - 1.0)), listed({listed({Value((-24.0)), TX(1386), TX(6749)})})}; call(G.cars2_2303, undefined, t150502, uint32_t(4)); });
return undefined;
}
// runwayjets 70177
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_69534 = c[0]; Value i_69535 = c[1]; Value T5_69536 = c[2]; 
Value P15_69537 = ({ const Value t150537[] = {K_69534, T5_69536, made(SHAPE(850), {({ const Value t150538 = K_69534; ({ const Value t150539[] = {Value(1.1), get(T5_69536, NM(264), SITE(101906))}; invoke(t150538, NM(34), SITE(101907), t150539, uint32_t(2)); }); })})}; call(G.kit3_2296, undefined, t150537, uint32_t(3)); });
(void)({ const Value t150540 = P15_69537; ({ const Value t150541[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t150540, NM(112), SITE(101908), t150541, uint32_t(6)); }); });
{ double e_69539 = (-12.0);
for (; (e_69539 < 13.0); (e_69539 = (e_69539 + 1.0))) {
(void)({ const Value t150543 = P15_69537; ({ const Value t150544[] = {Value((e_69539 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_69539) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t150543, NM(286), SITE(101909), t150544, uint32_t(6)); }); });
} }
(void)({ const Value t150545 = P15_69537; ({ const Value t150546[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t150545, NM(112), SITE(101910), t150546, uint32_t(5)); }); });
(void)({ const Value t150547 = P15_69537; ({ const Value t150548[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_69535, NM(136), SITE(101911))}; invoke(t150547, NM(283), SITE(101912), t150548, uint32_t(9)); }); });
{ double e_69540 = 0.0;
for (; (e_69540 < 3.0); (e_69540 = (e_69540 + 1.0))) {
(void)({ const Value t150550[] = {P15_69537, Value((20.0 + (e_69540 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2311, undefined, t150550, uint32_t(4)); });
} }
if (!truthy(({ const Value t150551[] = {K_69534}; call(G.day6_2297, undefined, t150551, uint32_t(1)); }))) {
return undefined;
}
double t_69538 = Jmod(num(get(K_69534, NM(153), SITE(101913))), 34.0);
{ double e_69541 = 0.0;
for (; (e_69541 < 2.0); (e_69541 = (e_69541 + 1.0))) {
{
double u_69542 = (t_69538 - (e_69541 * 2.4));
if (((u_69542 < 0.0) || (u_69542 > 15.0))) {
continue;
}
double x_69543 = ((-230.0) + ((5.4 * u_69542) * u_69542)); double up6_69544 = Jmax(0.0, (x_69543 + 20.0)); double a2_69545 = (0.32 * num(({ const Value t150553[] = {Value(up6_69544), Value(0.0), Value(160.0)}; call(G.ease_258, undefined, t150553, uint32_t(3)); }))); double y_69546 = ((-0.4) + ((up6_69544 * up6_69544) * 0.00062)); double al_69547 = ({ Value t150556 = ({ const Value t150554[] = {Value(u_69542), Value(0.0), Value(0.7)}; call(G.ease_258, undefined, t150554, uint32_t(3)); }); (num(t150556) * (1.0 - num(({ const Value t150555[] = {Value(up6_69544), Value(520.0), Value(700.0)}; call(G.ease_258, undefined, t150555, uint32_t(3)); })))); });
if ((al_69547 < 0.02)) {
continue;
}
(void)({ const Value t150557 = get(K_69534, NM(159), SITE(101914)); const Value t150559 = get(t150557, NM(30), SITE(101915)); const double t150560 = (num(t150559) * al_69547); set(t150557, NM(30), Value(t150560), SITE(101916)); t150560; });
{ double q2_69548 = 7.0;
for (; (q2_69548 > 0.0); (q2_69548 = (q2_69548 - 1.0))) {
(void)({ Value t150569 = get(K_69534, NM(159), SITE(101917)); Value t150570 = ({ const Value t150562 = P15_69537; ({ const Value t150563[] = {Value(((x_69543 - 8.0) - (q2_69548 * 5.0)))}; invoke(t150562, NM(113), SITE(101918), t150563, uint32_t(1)); }); }); Value t150571 = ({ const Value t150564 = P15_69537; ({ const Value t150565[] = {Value(((y_69546 + 1.4) - ((a2_69545 * q2_69548) * 4.0)))}; invoke(t150564, NM(270), SITE(101919), t150565, uint32_t(1)); }); }); double t150572 = ({ double t150566 = (0.7 + (q2_69548 * 0.28)); (t150566 * num(get(P15_69537, NM(264), SITE(101920)))); }); Value t150573 = ({ const Value t150567 = K_69534; ({ const Value t150568[] = {get(get(K_69534, NM(191), SITE(101921)), NM(302), SITE(101922)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t150567, NM(263), SITE(101923), t150568, uint32_t(3)); }); }); double t150574 = (0.22 * (1.0 - (q2_69548 / 8.0))); f69(t150569, t150570, t150571, t150572, t150573, Value(t150574), Value(q2_69548)); });
} }
(void)({ const Value t150575[] = {P15_69537, Value(x_69543), Value(y_69546), Value(1.0), Value(a2_69545)}; call(G.fighter_2311, undefined, t150575, uint32_t(5)); });
(void)({ const Value t150576 = P15_69537; ({ const Value t150577[] = {Value((x_69543 - 9.0)), Value((y_69546 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t150576, NM(288), SITE(101924), t150577, uint32_t(5)); }); });
(void)({ const Value t150578 = P15_69537; ({ const Value t150579[] = {Value((x_69543 - (8.8 * std::cos(a2_69545)))), Value(((y_69546 + 1.5) - (8.8 * std::sin(a2_69545)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t150578, NM(261), SITE(101925), t150579, uint32_t(5)); }); });
(void)({ const Value t150580 = get(K_69534, NM(159), SITE(101926)); const Value t150582 = get(t150580, NM(30), SITE(101927)); const double t150583 = (num(t150582) / al_69547); set(t150580, NM(30), Value(t150583), SITE(101928)); t150583; });
}
} }
return undefined;
}
// haulroad 70331
Value w11213(const Call& c) { Globals& G = *now_; (void)c;     Value K_69633 = c[0]; Value i_69634 = c[1]; Value T5_69635 = c[2]; 
Value P15_69636 = ({ const Value t150818[] = {K_69633, T5_69635, made(SHAPE(210), {Value((less(({ const Value t150819 = T5_69635; ({ const Value t150820[] = {Value(1.0)}; invoke(t150819, NM(157), SITE(102051), t150820, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150818, uint32_t(3)); });
(void)({ const Value t150821 = P15_69636; ({ const Value t150822[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t150823 = K_69633; ({ const Value t150824[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t150823, NM(309), SITE(102052), t150824, uint32_t(2)); }); })}; invoke(t150821, NM(274), SITE(102053), t150822, uint32_t(2)); }); });
(void)({ const Value t150825 = P15_69636; ({ const Value t150826[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t150827 = K_69633; ({ const Value t150828[] = {({ const Value t150829 = get(K_69633, NM(191), SITE(102054)); ({ const Value t150830[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t150829, NM(296), SITE(102055), t150830, uint32_t(1)); }); }), Value(0.6)}; invoke(t150827, NM(262), SITE(102056), t150828, uint32_t(2)); }); }), Value(1.0)}; invoke(t150825, NM(275), SITE(102057), t150826, uint32_t(3)); }); });
{ double e_69637 = 0.0;
for (; (e_69637 < 2.0); (e_69637 = (e_69637 + 1.0))) {
{
double d_69638 = (truthy(e_69637) ? (-1.0) : 1.0); Value x_69639 = ({ const Value t150832[] = {K_69633, Value(250.0), Value(6.0), ({ const Value t150833 = T5_69635; ({ const Value t150834[] = {Value((3.0 + e_69637))}; invoke(t150833, NM(157), SITE(102058), t150834, uint32_t(1)); }); }), Value(d_69638)}; call(G.run_465, undefined, t150832, uint32_t(5)); });
if ((std::fabs(num(x_69639)) > 82.0)) {
continue;
}
double al_69640 = (1.0 - num(({ const Value t150835[] = {Value(std::fabs(num(x_69639))), Value(66.0), Value(82.0)}; call(G.ease_258, undefined, t150835, uint32_t(3)); })));
(void)({ const Value t150836 = get(K_69633, NM(159), SITE(102059)); const Value t150838 = get(t150836, NM(30), SITE(102060)); const double t150839 = (num(t150838) * al_69640); set(t150836, NM(30), Value(t150839), SITE(102061)); t150839; });
(void)({ double t150840 = (4.6 + (num(x_69639) * 0.012)); f2696(P15_69636, x_69639, t150840, d_69638, !truthy(e_69637)); });
(void)({ const Value t150841 = get(K_69633, NM(159), SITE(102062)); const Value t150843 = get(t150841, NM(30), SITE(102063)); const double t150844 = (num(t150843) / ({ const double t150845 = al_69640; truthy(t150845) ? t150845 : 1.0; })); set(t150841, NM(30), Value(t150844), SITE(102064)); t150844; });
}
} }
(void)({ const Value t150846 = P15_69636; ({ const Value t150847[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t150846, NM(112), SITE(102065), t150847, uint32_t(5)); }); });
(void)({ const Value t150848 = P15_69636; ({ const Value t150849[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t150848, NM(286), SITE(102066), t150849, uint32_t(4)); }); });
return undefined;
}
// grainbins 70504
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_69747 = c[0]; Value i_69748 = c[1]; Value T5_69749 = c[2]; 
Value P15_69750 = ({ const Value t151151[] = {K_69747, T5_69749, made(SHAPE(210), {Value((less(({ const Value t151152 = T5_69749; ({ const Value t151153[] = {Value(1.0)}; invoke(t151152, NM(157), SITE(102239), t151153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t151151, uint32_t(3)); }); Value q2_69751 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_69752 = 0.0;
for (; (e_69752 < 4.0); (e_69752 = (e_69752 + 1.0))) {
{
double a2_69753 = ((-20.0) + (e_69752 * 8.6)); double w_69754 = 7.6; Value h4_69755 = ({ Value t151155 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t151155, e_69752); });
(void)({ const Value t151156 = P15_69750; ({ const Value t151157[] = {Value(a2_69753), Value((-0.5)), Value(w_69754), h4_69755, q2_69751}; invoke(t151156, NM(284), SITE(102240), t151157, uint32_t(5)); }); });
(void)({ const Value t151158 = P15_69750; ({ const Value t151159[] = {({ const Value t151160 = global(NM(174), SITE(102241)); ({ const Value t151161[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11231, "", 2, {Value(a2_69753), h4_69755, Value(w_69754)}, 2))}; invoke(t151160, NM(130), SITE(102242), t151161, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t151158, NM(275), SITE(102243), t151159, uint32_t(3)); }); });
(void)({ const Value t151162 = P15_69750; ({ const Value t151163[] = {listed({listed({Value((a2_69753 - 0.2)), Value((num(h4_69755) - 0.5))}), listed({Value((a2_69753 + (w_69754 * 0.42))), add(h4_69755, Value(2.6))}), listed({Value((a2_69753 + (w_69754 * 0.58))), add(h4_69755, Value(2.6))}), listed({Value(((a2_69753 + w_69754) + 0.2)), Value((num(h4_69755) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t151162, NM(274), SITE(102244), t151163, uint32_t(2)); }); });
}
} }
(void)({ const Value t151164 = P15_69750; ({ const Value t151165[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t151164, NM(112), SITE(102245), t151165, uint32_t(5)); }); });
(void)({ const Value t151166 = P15_69750; ({ const Value t151167[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t151166, NM(275), SITE(102246), t151167, uint32_t(3)); }); });
(void)({ const Value t151168 = P15_69750; ({ const Value t151169[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t151168, NM(286), SITE(102247), t151169, uint32_t(4)); }); });
(void)({ const Value t151170 = P15_69750; ({ const Value t151171[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t151170, NM(112), SITE(102248), t151171, uint32_t(5)); }); });
(void)({ const Value t151172 = P15_69750; ({ const Value t151173[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t151174 = P15_69750; ({ const Value t151175[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t151174, NM(278), SITE(102249), t151175, uint32_t(1)); }); })}; invoke(t151172, NM(274), SITE(102250), t151173, uint32_t(2)); }); });
(void)({ const Value t151176 = K_69747; ({ const Value t151177[] = {made(SHAPE(1317), {TX(7587), Value((num(get(i_69748, NM(78), SITE(102251))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1970), Value(0.0), Value(1.0)}), Value((num(get(i_69748, NM(138), SITE(102252))) - 1.0)), Value(function(w11232, "", 1, {K_69747, i_69748}, 2))}; invoke(t151176, NM(1510), SITE(102253), t151177, uint32_t(3)); }); });
return undefined;
}
// day7 70634
Value w11246(const Call& c) { (void)c;     Value K_69820 = c[0]; 
return Value(less(get(get(K_69820, NM(191), SITE(102386)), NM(377), SITE(102387)), Value((-2.0)), 1));
}
// sunkcar 70774
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69958 = c[0]; Value q2_69959 = c[1]; Value T5_69960 = c[2]; 
Value P15_69961 = f139(K_69958, T5_69960, made(SHAPE(210), {Value((less(({ const Value t151622 = T5_69960; ({ const Value t151623[] = {Value(1.0)}; invoke(t151622, NM(157), SITE(102571), t151623, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151624 = get(K_69958, NM(159), SITE(102572)); invoke(t151624, NM(35), SITE(102573), nullptr, uint32_t(0)); });
(void)({ const Value t151625 = get(K_69958, NM(159), SITE(102574)); invoke(t151625, NM(179), SITE(102575), nullptr, uint32_t(0)); });
(void)({ const Value t151626 = get(K_69958, NM(159), SITE(102576)); ({ const Value t151627[] = {Value((num(get(T5_69960, NM(7), SITE(102577))) - 90.0)), Value((num(get(T5_69960, NM(8), SITE(102578))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t151626, NM(244), SITE(102579), t151627, uint32_t(4)); }); });
(void)({ const Value t151628 = get(K_69958, NM(159), SITE(102580)); invoke(t151628, NM(316), SITE(102581), nullptr, uint32_t(0)); });
(void)({ const Value t151629 = get(K_69958, NM(159), SITE(102582)); ({ const Value t151630[] = {get(T5_69960, NM(7), SITE(102583)), get(T5_69960, NM(8), SITE(102584))}; invoke(t151629, NM(200), SITE(102585), t151630, uint32_t(2)); }); });
(void)({ const Value t151631 = get(K_69958, NM(159), SITE(102586)); ({ const Value t151632[] = {Value((0.16 * num(get(P15_69961, NM(144), SITE(102587)))))}; invoke(t151631, NM(597), SITE(102588), t151632, uint32_t(1)); }); });
(void)({ const Value t151633 = get(K_69958, NM(159), SITE(102589)); ({ const Value t151634[] = {Value((-num(get(T5_69960, NM(7), SITE(102590))))), Value((-num(get(T5_69960, NM(8), SITE(102591)))))}; invoke(t151633, NM(200), SITE(102592), t151634, uint32_t(2)); }); });
(void)({ const Value t151635 = P15_69961; ({ const Value t151636[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t151635, NM(274), SITE(102593), t151636, uint32_t(2)); }); });
(void)({ const Value t151637 = P15_69961; ({ const Value t151638[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t151637, NM(274), SITE(102594), t151638, uint32_t(2)); }); });
(void)({ const Value t151639 = get(K_69958, NM(159), SITE(102595)); invoke(t151639, NM(40), SITE(102596), nullptr, uint32_t(0)); });
(void)({ const Value t151640 = P15_69961; ({ const Value t151641[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t151642 = K_69958; ({ const Value t151643[] = {({ const Value t151644 = K_69958; ({ const Value t151645[] = {get(get(K_69958, NM(191), SITE(102597)), NM(79), SITE(102598)), G.WHITE2_458, Value((0.3 * num(get(get(K_69958, NM(191), SITE(102599)), NM(292), SITE(102600)))))}; invoke(t151644, NM(263), SITE(102601), t151645, uint32_t(3)); }); }), Value(0.5)}; invoke(t151642, NM(262), SITE(102602), t151643, uint32_t(2)); }); }), Value(1.4)}; invoke(t151640, NM(275), SITE(102603), t151641, uint32_t(3)); }); });
return undefined;
}
// canyonwalk 70919
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_70043 = c[0]; Value q2_70044 = c[1]; Value T5_70045 = c[2]; 
(void)({ const Value t151833[] = {K_70043, q2_70044, Value(2.0), Value(7.0), made(SHAPE(1721), {TX(81), Value(2.0), TX(7661)})}; call(G.walkers_2336, undefined, t151833, uint32_t(5)); });
return undefined;
}
// sh3 71967
Value f11410(Value q2_70775, double al_70776, Value K_70722, Value i_70723, Value L3_70730, Value d_70729) { if (missing(al_70776)) al_70776 = 1.0; 
return ({ const Value t153671 = K_70722; ({ const Value t153672[] = {({ const Value t153673 = K_70722; ({ const Value t153674[] = {({ const Value t153675 = K_70722; ({ const Value t153676[] = {({ const Value t153677 = K_70722; ({ const Value t153678[] = {get(i_70723, NM(138), SITE(103853)), ({ const Value t153679 = L3_70730; ({ const Value t153680[] = {q2_70775}; invoke(t153679, NM(296), SITE(103854), t153680, uint32_t(1)); }); })}; invoke(t153677, NM(312), SITE(103855), t153678, uint32_t(2)); }); }), get(L3_70730, NM(79), SITE(103856)), Value(0.1)}; invoke(t153675, NM(263), SITE(103857), t153676, uint32_t(3)); }); }), q2_70775, Value((0.35 + (0.65 * num(d_70729))))}; invoke(t153673, NM(263), SITE(103858), t153674, uint32_t(3)); }); }), Value(al_70776)}; invoke(t153671, NM(262), SITE(103859), t153672, uint32_t(2)); }); });
}
// function 72156
Value w11421(const Call& c) { (void)c;     Value a2_70821 = c[0]; 
return listed({listed({a2_70821, Value(4.0)}), listed({a2_70821, Value(70.0)})});
}
// function 72188
Value w11426(const Call& c) { (void)c;   const double W9_70836 = num(c.fn->held_()[0]); const double u_70850 = num(c.fn->held_()[1]); const double vx_70838 = num(c.fn->held_()[2]); const double vy_70839 = num(c.fn->held_()[3]);  Value v_70851 = c[0]; 
double a2_70852 = (M_PI * (1.0 - num(v_70851)));
return f11423((std::cos(a2_70852) * W9_70836), (15.0 + (std::sin(a2_70852) * 12.0)), Value(u_70850), vx_70838, vy_70839);
}
// species 73095
Value w11471(const Call& c) { (void)c;     Value r_71101 = c[0]; 
return (less(r_71101, Value(0.6), 0) ? listed({TX(7691), Value(0.8), Value(2.0)}) : (less(r_71101, Value(0.82), 0) ? listed({TX(7869), Value(2.0), Value(4.6)}) : listed({TX(7692), Value(0.8), Value(1.8)})));
}
// hens 73990
Value w11625(const Call& c) { (void)c;     Value K_71747 = c[0]; Value q2_71748 = c[1]; Value T5_71749 = c[2]; 
{ double j_71750 = 0.0;
for (; (j_71750 < 5.0); (j_71750 = (j_71750 + 1.0))) {
{
double t_71751 = ({ double t155614 = (num(get(K_71747, NM(153), SITE(104903))) * 0.35); (t155614 + (j_71750 * 1.7)); });
(void)({ const Value t155615 = K_71747; ({ const Value t155616[] = {TX(1132), add(({ Value t155617 = get(q2_71748, NM(78), SITE(104904)); add(t155617, Value((j_71750 * 0.9))); }), Value((std::sin(t_71751) * 0.7))), Value((num(({ Value t155618 = get(q2_71748, NM(138), SITE(104905)); add(t155618, Value((0.5 * Jmod(j_71750, 3.0)))); })) - 0.5)), made(SHAPE(1800), {Value(((std::cos(t_71751) > 0.0) ? 1.0 : (-1.0))), Value((t_71751 * 7.0)), Value(((std::sin(({ double t155619 = (num(get(K_71747, NM(153), SITE(104906))) * 2.0); (t155619 + (j_71750 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t155620 = listed({TX(8117), TX(8118), TX(8119)}); element(t155620, Jmod(j_71750, 3.0)); })})}; invoke(t155615, NM(986), SITE(104907), t155616, uint32_t(4)); }); });
}
} }
return undefined;
}
// bigfive 74164
Value w11644(const Call& c) { (void)c;     Value K_71860 = c[0]; Value q2_71861 = c[1]; Value T5_71862 = c[2]; 
Value l_71863 = ({ Value t156078 = listed({listed({TX(1254), Value(1.0)}), listed({TX(1445), Value(1.0)}), listed({TX(1446), Value(3.0)}), listed({TX(980), Value(2.0)}), listed({TX(8097), Value(2.0)})}); element(t156078, double(i32((num(({ const Value t156076 = T5_71862; ({ const Value t156077[] = {Value(1.0)}; invoke(t156076, NM(157), SITE(105194), t156077, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t156080 = ({ Obj* t156079 = object(2); copyInto(t156079, q2_71861); t156079->put(NM(138), Value(Jmax(num(get(q2_71861, NM(138), SITE(105195))), 41.0))); Value{t156079}; }); Value t156081 = element(l_71863, 0.0); Value t156082 = element(l_71863, 1.0); f2751(K_71860, t156080, T5_71862, t156081, t156082, 9.0, made(SHAPE(1803), {Value(0.0), Value(1.0)})); });
return undefined;
}
// deadpan 74935
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_72355 = c[0]; Value i_72356 = c[1]; Value T5_72357 = c[2]; 
if (!truthy(({ const Value t157593[] = {K_72355, i_72356, Value((-46.0)), Value(46.0)}; call(G.wide2_2436, undefined, t157593, uint32_t(4)); }))) {
return undefined;
}
const Value t157594 = K_72355; needObject(t157594); Value c2_72358 = get(t157594, NM(159), SITE(106255));
(void)({ const Value t157595 = c2_72358; invoke(t157595, NM(179), SITE(106256), nullptr, uint32_t(0)); });
(void)({ const Value t157596 = c2_72358; ({ const Value t157597[] = {get(T5_72357, NM(113), SITE(106257)), add(get(T5_72357, NM(8), SITE(106258)), Value(1.0)), Value((46.0 * num(get(T5_72357, NM(264), SITE(106259))))), Value(Jmax(3.0, (1.3 * num(get(T5_72357, NM(264), SITE(106260)))))), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t157596, NM(180), SITE(106261), t157597, uint32_t(7)); }); });
(void)({ const Value t157600 = ({ const Value t157598 = T5_72357; ({ const Value t157599[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t157598, NM(269), SITE(106262), t157599, uint32_t(1)); }); }); set(c2_72358, NM(27), t157600, SITE(106263)); t157600; });
(void)({ const Value t157601 = c2_72358; invoke(t157601, NM(181), SITE(106264), nullptr, uint32_t(0)); });
{ Box* e_72359 = box(Value(0.0));
for (bool t157602 = false;; t157602 = true) { if (t157602) { e_72359 = box(e_72359->v); (e_72359->v = Value((num(e_72359->v) + 1.0)));
 } if (!less(e_72359->v, Value(7.0), 0)) break;
{
Value P15_72360 = ({ const Value t157603[] = {K_72355, i_72356, T5_72357, Value(({ double t157606 = ((-38.0) + (num(e_72359->v) * 12.0)); (t157606 + (8.0 * num(({ const Value t157604 = T5_72357; ({ const Value t157605[] = {e_72359->v}; invoke(t157604, NM(157), SITE(106265), t157605, uint32_t(1)); }); })))); }))}; call(G.at6_2435, undefined, t157603, uint32_t(4)); }); double h4_72362 = ({ double t157608 = (3.0 + ({ double t157607 = (4.4 * num(f11729(1.0, i_72356, e_72359))); (t157607 * num(f11729(1.0, i_72356, e_72359))); })); (t157608 + (1.2 * num(f11729(2.0, i_72356, e_72359)))); }); double d_72363 = (less(f11729(3.0, i_72356, e_72359), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72364 = ({ const Value t157609 = T5_72357; ({ const Value t157610[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t157609, NM(269), SITE(106266), t157610, uint32_t(1)); }); }); double lean5_72365 = ((num(f11729(4.0, i_72356, e_72359)) - 0.5) * 1.5); Value l_72366 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_72365 * 0.3) + (0.2 * d_72363))), Value((h4_72362 * 0.4))}), listed({Value(((lean5_72365 * 0.8) - (0.2 * d_72363))), Value((h4_72362 * 0.74))}), listed({Value(lean5_72365), Value(h4_72362)})})});
{ double b_72368 = 0.0; double nb_72369 = (2.0 + double(i32((num(f11729(5.0, i_72356, e_72359)) * 4.0)) | i32(0.0)));
for (; (b_72368 < nb_72369); (b_72368 = (b_72368 + 1.0))) {
{
double o_72370 = (truthy(double(i32(b_72368) & i32(1.0))) ? (-d_72363) : d_72363); double y02_72371 = (h4_72362 * ({ double t157612 = (0.34 + (0.13 * b_72368)); (t157612 + (0.08 * num(f11729((10.0 + b_72368), i_72356, e_72359)))); })); double x02_72372 = (lean5_72365 * Jpow((y02_72371 / h4_72362), 1.3)); double r12_72373 = ({ double t157613 = (0.9 + (1.5 * num(f11729((20.0 + b_72368), i_72356, e_72359)))); (t157613 * (1.0 - (0.1 * b_72368))); }); double up6_72374 = (h4_72362 * (0.1 + (0.24 * num(f11729((30.0 + b_72368), i_72356, e_72359)))));
(void)({ const Value t157614 = l_72366; ({ const Value t157615[] = {listed({listed({Value(x02_72372), Value(y02_72371)}), listed({Value((x02_72372 + ((o_72370 * r12_72373) * 0.55))), Value((y02_72371 + (up6_72374 * 0.35)))}), listed({Value((x02_72372 + (o_72370 * r12_72373))), Value((y02_72371 + up6_72374))})})}; invoke(t157614, NM(2), SITE(106267), t157615, uint32_t(1)); }); });
if (less(f11729((40.0 + b_72368), i_72356, e_72359), Value(0.6), 0)) {
(void)({ const Value t157616 = l_72366; ({ const Value t157617[] = {listed({listed({Value((x02_72372 + ((o_72370 * r12_72373) * 0.55))), Value((y02_72371 + (up6_72374 * 0.35)))}), listed({Value((x02_72372 + ((o_72370 * r12_72373) * 1.35))), Value((y02_72371 + (up6_72374 * 0.45)))})})}; invoke(t157616, NM(2), SITE(106268), t157617, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t157618 = P15_72360; ({ const Value t157619[] = {listed({element(l_72366, 0.0)}), w_72364, Value(Jmax(1.6, ({ double t157620 = (0.2 + (0.16 * num(f11729(6.0, i_72356, e_72359)))); (t157620 * num(get(P15_72360, NM(264), SITE(106269)))); })))}; invoke(t157618, NM(275), SITE(106270), t157619, uint32_t(3)); }); });
(void)({ const Value t157621 = P15_72360; ({ const Value t157622[] = {({ const Value t157623 = l_72366; ({ const Value t157624[] = {Value(1.0)}; invoke(t157623, NM(231), SITE(106271), t157624, uint32_t(1)); }); }), w_72364, Value(Jmax(1.1, (0.15 * num(get(P15_72360, NM(264), SITE(106272))))))}; invoke(t157621, NM(275), SITE(106273), t157622, uint32_t(3)); }); });
if (less(f11729(7.0, i_72356, e_72359), Value(0.3), 0)) {
(void)({ const Value t157625 = P15_72360; ({ const Value t157626[] = {listed({listed({listed({Value((2.2 * d_72363)), Value(0.15)}), listed({Value((4.6 * d_72363)), Value(0.3)}), listed({Value((5.4 * d_72363)), Value(0.9)})})}), w_72364, Value(Jmax(1.2, (0.2 * num(get(P15_72360, NM(264), SITE(106274))))))}; invoke(t157625, NM(275), SITE(106275), t157626, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t157627 = T5_72357; ({ const Value t157628[] = {Value(3.0)}; invoke(t157627, NM(157), SITE(106276), t157628, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157629[] = {K_72355, ({ const Value t157630[] = {K_72355, get(i_72356, NM(136), SITE(106277)), Value(0.0)}; call(G.day10_2398, undefined, t157630, uint32_t(3)); }), Value(function(w11730, "", 0, {K_72355, i_72356}, 2))}; call(G.show_2400, undefined, t157629, uint32_t(3)); });
}
return undefined;
}
// function 75555
Value w11761(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72539 = c.fn->held_()[0]; const Value g_72538 = c.fn->held_()[1];  Value k_72552 = c[0]; Value j_72553 = c[1]; Value t_72554 = c[2]; 
(void)({ const Value t158220[] = {k_72552, j_72553, t_72554, w_72539}; call(G.bank3_2457, undefined, t158220, uint32_t(4)); });
(void)({ const Value t158221[] = {k_72552, j_72553, t_72554}; call(g_72538, undefined, t158221, uint32_t(3)); });
return undefined;
}
// add3 76599
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value name_73122 = c[0]; Value q2_73123 = c[1]; 
for (Walk t159555(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t159555.next();) { Value k_73124 = t159555.now();
if (equal(Value(kindOf(element(q2_73123, k_73124))), TX(112))) {
(void)({ const Value t159557 = ({ const Value t159556[] = {element(q2_73123, k_73124)}; call(G.P26_2485, undefined, t159556, uint32_t(1)); }); put(q2_73123, k_73124, t159557); t159557; });
}
}
(void)({ const Value t159559 = G.CARS_915; const Value t159560 = name_73122; Value t159558 = element(t159559, t159560); if (!truthy(t159558)) { t159558 = q2_73123; put(t159559, t159560, t159558); } t159558; });
return undefined;
}
// buffalojam 78338
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_73982 = c[0]; Value q2_73983 = c[1]; Value T5_73984 = c[2]; 
double dir_73985 = (less(({ const Value t162114 = T5_73984; ({ const Value t162115[] = {Value(1.0)}; invoke(t162114, NM(157), SITE(109056), t162115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73986 = (Jmod(({ double t162118 = (num(get(K_73982, NM(153), SITE(109057))) * 0.7); (t162118 + (num(({ const Value t162116 = T5_73984; ({ const Value t162117[] = {Value(2.0)}; invoke(t162116, NM(157), SITE(109058), t162117, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_73987 = 6.0;
for (; (j_73987 >= 0.0); (j_73987 = (j_73987 - 1.0))) {
(void)({ const Value t162120 = K_73982; ({ const Value t162121[] = {TX(1209), ({ Value t162125 = get(q2_73983, NM(78), SITE(109059)); add(t162125, Value((dir_73985 * ({ double t162124 = (u_73986 - (j_73987 * 2.7)); (t162124 + (0.5 * num(({ const Value t162122 = T5_73984; ({ const Value t162123[] = {Value((5.0 + j_73987))}; invoke(t162122, NM(157), SITE(109060), t162123, uint32_t(1)); }); })))); })))); }), Value(({ Value t162126 = get(q2_73983, NM(138), SITE(109061)); (num(t162126) - (0.5 * Jmod(j_73987, 2.0))); })), made(SHAPE(1838), {Value(dir_73985), Value(((u_73986 * 1.7) + (j_73987 * 1.3))), ((Jmod(j_73987, 4.0) == 3.0) ? TX(8217) : TX(8218)), Value(({ double t162127 = (num(get(K_73982, NM(153), SITE(109062))) * 1.5); (t162127 + j_73987); })), TX(8208)})}; invoke(t162120, NM(986), SITE(109063), t162121, uint32_t(4)); }); });
} }
(void)({ const Value t162128[] = {K_73982, add(get(q2_73983, NM(78), SITE(109064)), Value((dir_73985 * (u_73986 - 21.0)))), get(q2_73983, NM(138), SITE(109065)), get(q2_73983, NM(140), SITE(109066)), made(SHAPE(1839), {Value((num(get(K_73982, NM(153), SITE(109067))) * 3.0)), Value(dir_73985), Value(0.7), TX(1038)})}; call(G.farmer_2541, undefined, t162128, uint32_t(5)); });
return undefined;
}
// walkers 78491
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_74103 = c[0]; Value q2_74104 = c[1]; Value T5_74105 = c[2]; 
const Value t162399 = T5_74105; needObject(t162399); Value r_74106 = get(t162399, NM(157), SITE(109298)); double dir_74107 = (less(({ const Value t162400[] = {Value(1.0)}; call(r_74106, undefined, t162400, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74108 = (Jmod(({ double t162402 = (num(get(K_74103, NM(153), SITE(109299))) * 1.1); (t162402 + (num(({ const Value t162401[] = {Value(2.0)}; call(r_74106, undefined, t162401, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_74109 = add(get(q2_74104, NM(78), SITE(109300)), Value((dir_74107 * u_74108))); const Value t162404 = listOf(({ const Value t162403[] = {K_74103, X_74109, get(q2_74104, NM(138), SITE(109301))}; call(G.foot4_2539, undefined, t162403, uint32_t(3)); })); Value x_74110 = element(t162404, 0.0); Value y_74111 = element(t162404, 1.0); Value m3_74112 = element(t162404, 2.0); Value P15_74113 = ({ const Value t162405[] = {K_74103, x_74110, y_74111, m3_74112, get(T5_74105, NM(268), SITE(109302)), Value(dir_74107)}; call(G.pen5_2492, undefined, t162405, uint32_t(6)); }); Value f3_74114 = get(T5_74105, NM(181), SITE(109303)); double k_74115 = double(i32((num(({ const Value t162406[] = {Value(6.0)}; call(r_74106, undefined, t162406, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t162407[] = {Value(3.0)}; call(r_74106, undefined, t162407, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t162408[] = {K_74103, X_74109, get(q2_74104, NM(138), SITE(109304)), get(q2_74104, NM(140), SITE(109305)), made(SHAPE(1312), {Value((u_74108 * 4.2)), Value(dir_74107)})}; call(G.farmer_2541, undefined, t162408, uint32_t(5)); });
if (less(m3_74112, Value(3.0), 1)) {
{
double b_74116 = (0.05 * std::sin((u_74108 * 8.4)));
(void)({ const Value t162409 = P15_74113; ({ const Value t162410[] = {listed({listed({Value((-1.1)), Value((1.34 + b_74116))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_74116))})}), null, ({ const Value t162411[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_74114, undefined, t162411, uint32_t(1)); })}; invoke(t162409, NM(512), SITE(109306), t162410, uint32_t(3)); }); });
for (Walk t162412(listed({Value((-1.1)), Value(1.1)})); t162412.next();) { Value a2_74117 = t162412.now();
{
(void)({ const Value t162413 = P15_74113; ({ const Value t162414[] = {listed({listed({listed({a2_74117, Value((1.34 + b_74116))}), listed({Value((num(a2_74117) - 0.26)), Value((0.5 + b_74116))})}), listed({listed({a2_74117, Value((1.34 + b_74116))}), listed({add(a2_74117, Value(0.26)), Value((0.5 + b_74116))})})}), get(T5_74105, NM(268), SITE(109307)), Value(0.7)}; invoke(t162413, NM(275), SITE(109308), t162414, uint32_t(3)); }); });
(void)({ const Value t162415 = P15_74113; ({ const Value t162416[] = {listed({listed({Value((num(a2_74117) - 0.34)), Value((0.5 + b_74116))}), listed({a2_74117, Value((0.2 + b_74116)), add(a2_74117, Value(0.34)), Value((0.5 + b_74116))})}), ({ const Value t162417[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_74114, undefined, t162417, uint32_t(1)); })}; invoke(t162415, NM(512), SITE(109309), t162416, uint32_t(2)); }); });
(void)({ const Value t162418 = P15_74113; ({ const Value t162419[] = {({ const Value t162420[] = {Value(k_74115), a2_74117, Value((0.56 + b_74116)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t162420, uint32_t(7)); }), ({ const Value t162421[] = {({ Value t162422 = G.FRUIT3_2550; element(t162422, Jmod((k_74115 + (less(a2_74117, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_74114, undefined, t162421, uint32_t(1)); })}; invoke(t162418, NM(274), SITE(109310), t162419, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t162423 = K_74103; ({ const Value t162424[] = {X_74109, get(q2_74104, NM(138), SITE(109311)), ({ Obj* t162425 = object(4); copyInto(t162425, ({ const Value t162426 = K_74103; ({ const Value t162427[] = {get(q2_74104, NM(140), SITE(109312))}; invoke(t162426, NM(378), SITE(109313), t162427, uint32_t(1)); }); })); t162425->put(NM(141), Value((u_74108 * 4.2))); t162425->put(NM(144), Value(dir_74107)); t162425->put(NM(58), (less(({ const Value t162428[] = {Value(4.0)}; call(r_74106, undefined, t162428, uint32_t(1)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t162425}; })}; invoke(t162423, NM(156), SITE(109314), t162424, uint32_t(3)); }); });
if (less(({ const Value t162429[] = {Value(5.0)}; call(r_74106, undefined, t162429, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162430 = K_74103; ({ const Value t162431[] = {Value((num(X_74109) - (dir_74107 * 0.7))), get(q2_74104, NM(138), SITE(109315)), ({ Obj* t162432 = object(4); copyInto(t162432, ({ const Value t162433 = K_74103; ({ const Value t162434[] = {add(get(q2_74104, NM(140), SITE(109316)), Value(3.0))}; invoke(t162433, NM(378), SITE(109317), t162434, uint32_t(1)); }); })); t162432->put(NM(141), Value((u_74108 * 6.0))); t162432->put(NM(144), Value(dir_74107)); t162432->put(NM(163), Value(0.62)); Value{t162432}; })}; invoke(t162430, NM(156), SITE(109318), t162431, uint32_t(3)); }); });
}
if (less(get(get(K_74103, NM(150), SITE(109319)), NM(133), SITE(109320)), Value(0.15), 1)) {
{
(void)({ const Value t162435 = P15_74113; ({ const Value t162436[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t162437[] = {element(G.FRUIT3_2550, k_74115)}; call(f3_74114, undefined, t162437, uint32_t(1)); })}; invoke(t162435, NM(512), SITE(109321), t162436, uint32_t(2)); }); });
(void)({ const Value t162438 = P15_74113; ({ const Value t162439[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t162438, NM(275), SITE(109322), t162439, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 79688
Value w12072(const Call& c) { (void)c;   const Value r_74370 = c.fn->held_()[0]; const double W9_74373 = num(c.fn->held_()[1]); const double H6_74374 = num(c.fn->held_()[2]);  Value __74389 = c[0]; Value e_74390 = c[1]; 
double a2_74391 = (((num(({ const Value t163198[] = {add(Value(60.0), e_74390)}; call(r_74370, undefined, t163198, uint32_t(1)); })) - 0.5) * 1.8) * W9_74373); double b_74392 = (H6_74374 * (0.2 + (0.6 * num(({ const Value t163199[] = {add(Value(75.0), e_74390)}; call(r_74370, undefined, t163199, uint32_t(1)); })))));
return listed({listed({Value(a2_74391), Value(b_74392)}), listed({Value((a2_74391 + 0.3)), Value(((b_74392 - 2.0) - (2.0 * num(({ const Value t163200[] = {add(Value(90.0), e_74390)}; call(r_74370, undefined, t163200, uint32_t(1)); })))))})});
}
// up6 82003
Value f12267(Value a2_75823, Value b_75824, Value k_75825, Value j_75826, Value K_75815, Value q2_75816) { 
Value w_75827 = add(get(K_75815, NM(153), SITE(112259)), j_75826);
(void)({ const Value t167394 = K_75815; ({ const Value t167395[] = {TX(789), add(get(q2_75816, NM(78), SITE(112260)), a2_75823), get(q2_75816, NM(138), SITE(112261)), made(SHAPE(1857), {Value((truthy(double(i32(num(j_75826)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_75827, k_75825, ({ Value t167396 = listed({TX(1909), TX(7600), TX(8268), TX(7657)}); element(t167396, Jmod(num(j_75826), 4.0)); }), b_75824})}; invoke(t167394, NM(986), SITE(112262), t167395, uint32_t(4)); }); });
return undefined;
}
// harvest 82233
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value e_76065 = c[0]; 
return ({ const Value t167848 = ({ const Value t167846[] = {e_76065}; call(G.dryDay2_2645, undefined, t167846, uint32_t(1)); }); !truthy(t167848) ? t167848 : Value((({ Value t167847 = get(e_76065, NM(358), SITE(112515)); equal(t167847, ({ 0.0; undefined; })); }) || (less(get(e_76065, NM(358), SITE(112516)), Value(22.0), 1) && less(get(e_76065, NM(358), SITE(112517)), Value(105.0), 0)))); });
}
// dry 82531
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value d_76076 = c[0]; 
return Value(((0.3 * num(({ const Value t167852[] = {d_76076}; call(G.green2_2640, undefined, t167852, uint32_t(1)); }))) - 0.12));
}
// function 84815
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value K0_76484 = c[0]; 
Value K_76485 = ({ const Value t168759[] = {K0_76484}; call(G.onPavement_2459, undefined, t168759, uint32_t(1)); }); Value t_76486 = ({ const Value t168760 = get(K_76485, NM(217), SITE(112993)); ({ const Value t168761[] = {Value(function(w12473, "", 1, {K_76485}, 2))}; invoke(t168760, NM(380), SITE(112994), t168761, uint32_t(1)); }); }); Value look7_76487 = ({ const Value t168766 = t_76486; !truthy(t168766) ? t168766 : get(({ Value t168765 = get(K_76485, NM(399), SITE(112995)); element(t168765, get(({ const Value t168762 = get(K_76485, NM(149), SITE(112996)); ({ const Value t168763[] = {Value((num(({ Value t168764 = get(t_76486, NM(78), SITE(112997)); add(t168764, get(t_76486, NM(76), SITE(112998))); })) / 2.0))}; invoke(t168762, NM(117), SITE(112999), t168763, uint32_t(1)); }); }), NM(119), SITE(113000))); }), NM(121), SITE(113001)); });
if ((equal(look7_76487, TX(2071)) || equal(look7_76487, TX(8285)))) {
(void)({ const Value t168767[] = {K_76485, look7_76487}; call(G.fronts10_2690, undefined, t168767, uint32_t(2)); });
} else {
(void)({ const Value t168768 = G.more4_2596; ({ const Value t168769[] = {K_76485}; invoke(t168768, NM(1401), SITE(113002), t168769, uint32_t(1)); }); });
}
return undefined;
}
// reeflight 85769
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K_76962 = c[0]; Value i_76963 = c[1]; Value T5_76964 = c[2]; 
Value P15_76965 = ({ const Value t169919[] = {K_76962, i_76963, T5_76964}; call(G.float_2739, undefined, t169919, uint32_t(3)); }); Value q2_76966 = ({ const Value t169920 = T5_76964; ({ const Value t169921[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t169920, NM(269), SITE(113671), t169921, uint32_t(1)); }); }); const Value t169922 = K_76962; needObject(t169922); Value L3_76967 = get(t169922, NM(191), SITE(113672)); Value time_76968 = get(t169922, NM(153), SITE(113673));
(void)({ const Value t169923 = P15_76965; ({ const Value t169924[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_76966, Value(1.1)}; invoke(t169923, NM(275), SITE(113674), t169924, uint32_t(3)); }); });
(void)({ const Value t169925 = P15_76965; ({ const Value t169926[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t169927 = T5_76964; ({ const Value t169928[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t169927, NM(269), SITE(113675), t169928, uint32_t(1)); }); })}; invoke(t169925, NM(112), SITE(113676), t169926, uint32_t(5)); }); });
(void)({ const Value t169929 = P15_76965; ({ const Value t169930[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t169931 = K_76962; ({ const Value t169932[] = {({ const Value t169933 = K_76962; ({ const Value t169934[] = {({ const Value t169935 = L3_76967; ({ const Value t169936[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t169935, NM(296), SITE(113677), t169936, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_76967, NM(223), SITE(113678)))))}; invoke(t169933, NM(263), SITE(113679), t169934, uint32_t(3)); }); })}; invoke(t169931, NM(262), SITE(113680), t169932, uint32_t(1)); }); })}; invoke(t169929, NM(112), SITE(113681), t169930, uint32_t(5)); }); });
(void)({ const Value t169937 = P15_76965; ({ const Value t169938[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_76966}; invoke(t169937, NM(274), SITE(113682), t169938, uint32_t(2)); }); });
double a2_76969 = Jpow(Jmax(0.0, std::sin(num(({ double t169939 = (num(time_76968) * 0.9); add(Value(t169939), get(i_76963, NM(136), SITE(113683))); })))), 10.0);
(void)({ const Value t169940[] = {K_76962, ({ const Value t169941 = P15_76965; ({ const Value t169942[] = {Value(0.0)}; invoke(t169941, NM(113), SITE(113684), t169942, uint32_t(1)); }); }), ({ const Value t169943 = P15_76965; ({ const Value t169944[] = {Value(30.0)}; invoke(t169943, NM(270), SITE(113685), t169944, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_76969))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_76969)) * num(get(L3_76967, NM(223), SITE(113686)))))}; call(G.glow3_2493, undefined, t169940, uint32_t(6)); });
return undefined;
}
// swimmer 86289
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_77281 = c[0]; Value X_77282 = c[1]; Value z_77283 = c[2]; Value seed2_77284 = c[3]; 
double m3_77285 = ({ Value t171156 = get(K_77281, NM(201), SITE(114390)); (num(t171156) / num(add(z_77283, get(K_77281, NM(313), SITE(114391))))); }); Value x_77286 = ({ const Value t171157 = K_77281; ({ const Value t171158[] = {X_77282, z_77283}; invoke(t171157, NM(322), SITE(114392), t171158, uint32_t(2)); }); }); Value y_77287 = ({ const Value t171159 = K_77281; ({ const Value t171160[] = {Value(0.0), z_77283}; invoke(t171159, NM(323), SITE(114393), t171160, uint32_t(2)); }); });
(void)({ Value t171168 = get(K_77281, NM(159), SITE(114400)); ({ const Value t171167 = ({ const Value t171161 = K_77281; ({ const Value t171162[] = {({ const Value t171163 = K_77281; ({ const Value t171164[] = {({ const Value t171165 = get(K_77281, NM(191), SITE(114394)); ({ const Value t171166[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t171165, NM(296), SITE(114395), t171166, uint32_t(1)); }); }), get(get(K_77281, NM(191), SITE(114396)), NM(79), SITE(114397)), Value(0.25)}; invoke(t171163, NM(263), SITE(114398), t171164, uint32_t(3)); }); })}; invoke(t171161, NM(262), SITE(114399), t171162, uint32_t(1)); }); }); set(t171168, NM(27), t171167, SITE(114401)); t171167; }); });
(void)({ const Value t171169 = get(K_77281, NM(159), SITE(114402)); invoke(t171169, NM(179), SITE(114403), nullptr, uint32_t(0)); });
(void)({ const Value t171170 = get(K_77281, NM(159), SITE(114404)); ({ const Value t171171[] = {x_77286, Value((num(y_77287) - (0.2 * m3_77285))), Value(Jmax(1.0, (0.17 * m3_77285))), Value(0.0), Value(G.TAU43_2725)}; invoke(t171170, NM(195), SITE(114405), t171171, uint32_t(5)); }); });
(void)({ const Value t171172 = get(K_77281, NM(159), SITE(114406)); invoke(t171172, NM(181), SITE(114407), nullptr, uint32_t(0)); });
(void)({ Value t171176 = get(K_77281, NM(159), SITE(114411)); ({ const Value t171175 = ({ const Value t171173 = K_77281; ({ const Value t171174[] = {G.WHITE16_2726, Value((0.3 + (0.3 * num(get(get(K_77281, NM(191), SITE(114408)), NM(292), SITE(114409))))))}; invoke(t171173, NM(262), SITE(114410), t171174, uint32_t(2)); }); }); set(t171176, NM(27), t171175, SITE(114412)); t171175; }); });
(void)({ const Value t171177 = get(K_77281, NM(159), SITE(114413)); ({ const Value t171178[] = {Value((num(x_77286) - (0.5 * m3_77285))), y_77287, Value(m3_77285), Value(1.0)}; invoke(t171177, NM(46), SITE(114414), t171178, uint32_t(4)); }); });
(void)({ seed2_77284; undefined; });
return undefined;
}
// starisle 87900
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K_77981 = c[0]; Value i_77982 = c[1]; Value T5_77983 = c[2]; 
Value P15_77984 = ({ const Value t172959[] = {K_77981, i_77982, T5_77983}; call(G.float_2739, undefined, t172959, uint32_t(3)); }); const Value t172960 = T5_77983; needObject(t172960); Value r_77985 = get(t172960, NM(157), SITE(115581)); Value mat5_77986 = get(t172960, NM(269), SITE(115582)); Value g_77987 = ({ const Value t172961[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_77986, undefined, t172961, uint32_t(1)); });
(void)({ const Value t172962 = P15_77984; ({ const Value t172963[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t172964[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_77986, undefined, t172964, uint32_t(1)); })}; invoke(t172962, NM(112), SITE(115583), t172963, uint32_t(5)); }); });
(void)({ const Value t172965 = P15_77984; ({ const Value t172966[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_77987, Value(false)}; invoke(t172965, NM(274), SITE(115584), t172966, uint32_t(3)); }); });
{ double e_77988 = 0.0;
for (; (e_77988 < 5.0); (e_77988 = (e_77988 + 1.0))) {
{
double a2_77989 = ((-76.0) + (e_77988 * 31.5)); double k_77990 = Jmod(num(({ Value t172968 = get(i_77982, NM(136), SITE(115585)); add(t172968, Value((e_77988 * 3.0))); })), 4.0); Value wall5_77991 = ({ const Value t172969[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_77990)}; call(mat5_77986, undefined, t172969, uint32_t(1)); }); Value tile_77992 = ({ const Value t172970[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77986, undefined, t172970, uint32_t(1)); });
if ((k_77990 == 3.0)) {
{
(void)({ const Value t172971 = P15_77984; ({ const Value t172972[] = {Value(a2_77989), Value(2.0), Value(20.0), Value(4.0), wall5_77991}; invoke(t172971, NM(112), SITE(115586), t172972, uint32_t(5)); }); });
(void)({ const Value t172973 = P15_77984; ({ const Value t172974[] = {Value((a2_77989 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall5_77991}; invoke(t172973, NM(112), SITE(115587), t172974, uint32_t(5)); }); });
(void)({ const Value t172975 = P15_77984; ({ const Value t172976[] = {Value((a2_77989 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t172977[] = {K_77981, ({ const Value t172978[] = {Value(e_77988)}; call(r_77985, undefined, t172978, uint32_t(1)); })}; call(G.glass_2809, undefined, t172977, uint32_t(2)); })}; invoke(t172975, NM(112), SITE(115588), t172976, uint32_t(5)); }); });
(void)({ const Value t172979 = P15_77984; ({ const Value t172980[] = {Value((a2_77989 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t172981[] = {K_77981, ({ const Value t172982[] = {Value((e_77988 + 9.0))}; call(r_77985, undefined, t172982, uint32_t(1)); })}; call(G.glass_2809, undefined, t172981, uint32_t(2)); })}; invoke(t172979, NM(112), SITE(115589), t172980, uint32_t(5)); }); });
(void)({ const Value t172983 = P15_77984; ({ const Value t172984[] = {Value((a2_77989 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t172985[] = {G.CREAM5_2800}; call(mat5_77986, undefined, t172985, uint32_t(1)); })}; invoke(t172983, NM(112), SITE(115590), t172984, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t172986 = P15_77984; ({ const Value t172987[] = {Value(a2_77989), Value(2.0), Value(21.0), Value(6.4), wall5_77991}; invoke(t172986, NM(112), SITE(115591), t172987, uint32_t(5)); }); });
(void)({ const Value t172988 = P15_77984; ({ const Value t172989[] = {listed({listed({Value((a2_77989 - 1.0)), Value(8.2)}), listed({Value((a2_77989 + 3.0)), Value(11.0)}), listed({Value((a2_77989 + 18.0)), Value(11.0)}), listed({Value((a2_77989 + 22.0)), Value(8.2)})}), ((k_77990 == 1.0) ? tile_77992 : ({ const Value t172990[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_77986, undefined, t172990, uint32_t(1)); }))}; invoke(t172988, NM(274), SITE(115592), t172989, uint32_t(2)); }); });
if ((k_77990 < 2.0)) {
{
(void)({ const Value t172991 = P15_77984; ({ const Value t172992[] = {Value((a2_77989 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall5_77991}; invoke(t172991, NM(112), SITE(115593), t172992, uint32_t(5)); }); });
(void)({ const Value t172993 = P15_77984; ({ const Value t172994[] = {listed({listed({Value((a2_77989 + 13.4)), Value(13.0)}), listed({Value((a2_77989 + 16.0)), Value(15.0)}), listed({Value((a2_77989 + 18.6)), Value(13.0)})}), tile_77992}; invoke(t172993, NM(274), SITE(115594), t172994, uint32_t(2)); }); });
}
}
(void)({ const Value t172995[] = {K_77981, P15_77984, Value((a2_77989 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t172996 = get(i_77982, NM(136), SITE(115595)); add(t172996, Value(e_77988)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2810, undefined, t172995, uint32_t(12)); });
}
}
for (Walk t172997(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t172997.next();) { const Value t172998 = listOf(t172997.now()); Value x_77993 = element(t172998, 0.0); Value h4_77994 = element(t172998, 1.0);
(void)({ Value t173002 = add(Value(a2_77989), x_77993); Value t173003 = add(h4_77994, Value((3.0 * num(({ const Value t172999[] = {add(Value((e_77988 * 5.0)), x_77993)}; call(r_77985, undefined, t172999, uint32_t(1)); }))))); double t173004 = double(i32(num(add(({ Value t173000 = get(i_77982, NM(136), SITE(115596)); add(t173000, Value((e_77988 * 7.0))); }), x_77993))) | i32(0.0)); Value t173005 = ({ const Value t173001[] = {G.LEAF2_2797}; call(mat5_77986, undefined, t173001, uint32_t(1)); }); f3055(K_77981, P15_77984, t173002, t173003, Value(t173004), t173005, (equal(x_77993, Value(24.0)) ? TX(2132) : TX(2131))); });
}
(void)({ const Value t173006 = P15_77984; ({ const Value t173007[] = {Value((a2_77989 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t173008[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77986, undefined, t173008, uint32_t(1)); })}; invoke(t173006, NM(112), SITE(115597), t173007, uint32_t(5)); }); });
if (less(({ const Value t173009[] = {Value((40.0 + e_77988))}; call(r_77985, undefined, t173009, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q5_77995 = ({ const Value t173010[] = {K_77981, ({ const Value t173011 = K_77981; ({ const Value t173012[] = {add(add(get(i_77982, NM(78), SITE(115598)), Value(a2_77989)), Value(8.0)), Value((num(get(i_77982, NM(138), SITE(115599))) - 8.0))}; invoke(t173011, NM(322), SITE(115600), t173012, uint32_t(2)); }); }), ({ const Value t173013 = K_77981; ({ const Value t173014[] = {Value((0.08 * std::sin(num(({ Value t173015 = get(K_77981, NM(153), SITE(115601)); add(t173015, Value(e_77988)); }))))), Value((num(get(i_77982, NM(138), SITE(115602))) - 8.0))}; invoke(t173013, NM(323), SITE(115603), t173014, uint32_t(2)); }); }), Value(({ Value t173017 = get(K_77981, NM(201), SITE(115604)); (num(t173017) / num(({ double t173016 = (num(get(i_77982, NM(138), SITE(115605))) - 8.0); add(Value(t173016), get(K_77981, NM(313), SITE(115606))); }))); })), get(P15_77984, NM(268), SITE(115607))}; call(G.pen5_2492, undefined, t173010, uint32_t(5)); });
(void)({ const Value t173018[] = {K_77981, Q5_77995, Value(0.0), Value(11.0), ({ const Value t173019[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_77986, undefined, t173019, uint32_t(1)); }), made(SHAPE(516), {Value(1.1)})}; call(G.boat2_2724, undefined, t173018, uint32_t(6)); });
(void)({ const Value t173020 = Q5_77995; ({ const Value t173021[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t173022[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_77986, undefined, t173022, uint32_t(1)); })}; invoke(t173020, NM(274), SITE(115608), t173021, uint32_t(2)); }); });
(void)({ const Value t173023 = Q5_77995; ({ const Value t173024[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t173025[] = {K_77981, Value(0.4)}; call(G.glass_2809, undefined, t173025, uint32_t(2)); })}; invoke(t173023, NM(112), SITE(115609), t173024, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t173026[] = {K_77981, P15_77984, ({ const Value t173027 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t173028[] = {Value(function(w12705, "", 1, {}, 2))}; invoke(t173027, NM(16), SITE(115610), t173028, uint32_t(1)); }); }), G.WARM18_2794}; call(G.lampRow_2548, undefined, t173026, uint32_t(4)); });
return undefined;
}
// function 88533
Value w12756(const Call& c) { (void)c;     Value __78415 = c[0]; Value k_78416 = c[1]; 
return listed({Value(((-7.6) + (num(k_78416) * 0.66))), Value((truthy(double(i32(num(k_78416)) & i32(1.0))) ? 2.66 : 2.9))});
}
// manateesign 89106
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_78829 = c[0]; Value q2_78830 = c[1]; Value T5_78831 = c[2]; 
Value P15_78832 = ({ const Value t175786[] = {K_78829, T5_78831}; call(G.S0_2843, undefined, t175786, uint32_t(2)); }); Value f3_78833 = get(T5_78831, NM(181), SITE(117078));
(void)({ const Value t175787 = P15_78832; ({ const Value t175788[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t175789[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_78833, undefined, t175789, uint32_t(1)); }), Value(1.7)}; invoke(t175787, NM(275), SITE(117079), t175788, uint32_t(3)); }); });
(void)({ const Value t175790 = P15_78832; ({ const Value t175791[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t175792[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_78833, undefined, t175792, uint32_t(1)); })}; invoke(t175790, NM(112), SITE(117080), t175791, uint32_t(5)); }); });
(void)({ const Value t175793 = P15_78832; ({ const Value t175794[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t175795[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_78833, undefined, t175795, uint32_t(1)); }), Value(false)}; invoke(t175793, NM(112), SITE(117081), t175794, uint32_t(6)); }); });
(void)({ const Value t175796 = P15_78832; ({ const Value t175797[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t175798[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_78833, undefined, t175798, uint32_t(1)); })}; invoke(t175796, NM(512), SITE(117082), t175797, uint32_t(2)); }); });
(void)({ const Value t175799 = P15_78832; ({ const Value t175800[] = {TX(7247), Value(0.0), Value(1.66), Value(0.46), ({ const Value t175801 = K_78829; ({ const Value t175802[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t175801, NM(262), SITE(117083), t175802, uint32_t(1)); }); })}; invoke(t175799, NM(39), SITE(117084), t175800, uint32_t(5)); }); });
if (truthy(({ const Value t175803[] = {K_78829}; call(G.day13_2806, undefined, t175803, uint32_t(1)); }))) {
(void)({ const Value t175804 = K_78829; ({ const Value t175805[] = {add(get(q2_78830, NM(78), SITE(117085)), Value(2.0)), get(q2_78830, NM(138), SITE(117086)), ({ Obj* t175806 = object(3); copyInto(t175806, ({ const Value t175807 = K_78829; ({ const Value t175808[] = {get(q2_78830, NM(140), SITE(117087))}; invoke(t175807, NM(378), SITE(117088), t175808, uint32_t(1)); }); })); t175806->put(NM(144), Value(1.0)); t175806->put(NM(58), TX(718)); Value{t175806}; })}; invoke(t175804, NM(156), SITE(117089), t175805, uint32_t(3)); }); });
}
return undefined;
}
// city 89464
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value X_79047 = c[0]; Value z_79048 = c[1]; Value base10_79049 = c[2]; Value k_79050 = c[3]; Value sd_79051 = c[4]; 
Value shore6_79052 = add(({ const Value t176423[] = {sd_79051, X_79047}; call(G.SHORE_2497, undefined, t176423, uint32_t(2)); }), Value(10.0)); Value n3_79053 = ({ const Value t176424[] = {sd_79051, k_79050, Value((num(X_79047) / 60.0))}; call(G.noise_260, undefined, t176424, uint32_t(3)); });
if (less(z_79048, shore6_79052, 0)) {
return ({ Value t176429 = ({ const Value t176425[] = {Value((num(base10_79049) - 0.06)), ({ const Value t176426[] = {Value(Jmax(2.0, (num(base10_79049) - 2.6))), Value(0.9), ({ const Value t176427[] = {z_79048, Value(80.0), shore6_79052}; call(G.ease_258, undefined, t176427, uint32_t(3)); })}; call(G.mix3_256, undefined, t176426, uint32_t(3)); }), ({ const Value t176428[] = {z_79048, Value(66.0), Value(76.0)}; call(G.ease_258, undefined, t176428, uint32_t(3)); })}; call(G.mix3_256, undefined, t176425, uint32_t(3)); }); add(t176429, Value((less(z_79048, Value(76.0), 1) ? (0.2 * num(n3_79053)) : 0.0))); });
}
return Value((-8.0));
}
// each3 89477
Value w12861(const Call& c) { (void)c;     Value K_79069 = c[0]; Value z_79070 = c[1]; Value G17_79071 = c[2]; Value f3_79072 = c[3]; 
double m3_79073 = ({ Value t176447 = get(K_79069, NM(201), SITE(117454)); (num(t176447) / num(add(z_79070, get(K_79069, NM(313), SITE(117455))))); }); double a2_79074 = (std::floor((num(({ Value t176451 = get(K_79069, NM(78), SITE(117456)); add(t176451, Value(((({ Value t176450 = get(get(K_79069, NM(112), SITE(117457)), NM(7), SITE(117458)); (num(t176450) - num(({ const Value t176448 = K_79069; ({ const Value t176449[] = {get(K_79069, NM(78), SITE(117459)), z_79070}; invoke(t176448, NM(322), SITE(117460), t176449, uint32_t(2)); }); }))); }) - 60.0) / m3_79073))); })) / num(G17_79071))) - 1.0); double b_79075 = std::ceil((num(({ Value t176455 = get(K_79069, NM(78), SITE(117461)); add(t176455, Value(((({ Value t176454 = get(K_79069, NM(326), SITE(117462)); (num(t176454) - num(({ const Value t176452 = K_79069; ({ const Value t176453[] = {get(K_79069, NM(78), SITE(117463)), z_79070}; invoke(t176452, NM(322), SITE(117464), t176453, uint32_t(2)); }); }))); }) + 60.0) / m3_79073))); })) / num(G17_79071)));
{ double i_79076 = a2_79074;
for (; (i_79076 <= b_79075); (i_79076 = (i_79076 + 1.0))) {
(void)({ const Value t176457[] = {Value(i_79076), Value((i_79076 * num(G17_79071))), Value(m3_79073)}; call(f3_79072, undefined, t176457, uint32_t(3)); });
} }
return undefined;
}
// small7 89542
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K_79087 = c[0]; Value name_79088 = c[1]; Value X_79089 = c[2]; Value z_79090 = c[3]; Value seed2_79091 = c[4]; 
double m3_79092 = ({ Value t176481 = get(K_79087, NM(201), SITE(117480)); (num(t176481) / num(add(z_79090, get(K_79087, NM(313), SITE(117481))))); }); Value y_79093 = ({ const Value t176482 = K_79087; ({ const Value t176483[] = {({ const Value t176484 = get(K_79087, NM(79), SITE(117482)); ({ const Value t176485[] = {X_79089, z_79090}; invoke(t176484, NM(54), SITE(117483), t176485, uint32_t(2)); }); }), z_79090}; invoke(t176482, NM(323), SITE(117484), t176483, uint32_t(2)); }); }); Value x_79094 = ({ const Value t176486 = K_79087; ({ const Value t176487[] = {X_79089, z_79090}; invoke(t176486, NM(322), SITE(117485), t176487, uint32_t(2)); }); }); Value mat5_79095 = ({ const Value t176488[] = {K_79087}; call(G.near6_2489, undefined, t176488, uint32_t(1)); });
if ((less(x_79094, Value((num(get(get(K_79087, NM(112), SITE(117486)), NM(7), SITE(117487))) - 90.0)), 0) || less(x_79094, add(get(K_79087, NM(326), SITE(117488)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t176490; t176490 = ({ const Value t176491 = get(G.view6_2787, NM(1469), SITE(117489)); const Value t176492 = element(t176491, name_79088); if (t176492.none()) goto L176489; ({ const Value t176493[] = {K_79087, made(SHAPE(1885), {X_79089, z_79090, seed2_79091, name_79088, Value(function(w12866, "r", 1, {seed2_79091}, 2))}), made(SHAPE(1886), {Value(function(w12867, "r", 1, {seed2_79091}, 2)), Value(m3_79092), x_79094, y_79093, mat5_79095, ({ const Value t176494 = K_79087; ({ const Value t176495[] = {get(K_79087, NM(49), SITE(117490)), Value(0.7)}; invoke(t176494, NM(262), SITE(117491), t176495, uint32_t(2)); }); }), ({ const Value t176496 = K_79087; ({ const Value t176497[] = {get(K_79087, NM(49), SITE(117492)), Value(0.7)}; invoke(t176496, NM(262), SITE(117493), t176497, uint32_t(2)); }); }), Value(function(w12868, "shade", 0, {}, 0)), Value(function(w12869, "at", 1, {K_79087, z_79090}, 2)), Value(function(w12870, "field", 1, {K_79087, z_79090}, 2))})}; call(t176492, t176491, t176493, uint32_t(3)); }); }); L176489: t176490; });
return undefined;
}
// species 90154
Value w12919(const Call& c) { (void)c;     Value r_79232 = c[0]; 
return (less(r_79232, Value(0.5), 0) ? listed({TX(2132), Value(10.0), Value(15.0)}) : (less(r_79232, Value(0.8), 0) ? listed({TX(2131), Value(7.0), Value(11.0)}) : listed({TX(2133), Value(7.0), Value(10.0)})));
}
// lockState 90734
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value w_79323 = c[0]; Value q2_79324 = c[1]; 
return ({ const Value t176887 = ({ const Value t176885[] = {w_79323, q2_79324}; call(G.stateOf_2913, undefined, t176885, uint32_t(2)); }); truthy(t176887) ? t176887 : ({ const Value t176886[] = {q2_79324}; call(G.fresh2_2912, undefined, t176886, uint32_t(1)); }); });
}
// airAt 91029
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value w_79392 = c[0]; Value s2_79393 = c[1]; 
return Value(!!truthy(({ const Value t176993[] = {w_79392, s2_79393}; call(G.roofOver_2926, undefined, t176993, uint32_t(2)); })));
}
// css4 91580
Value w13050(const Call& c) { (void)c;     Value q2_79764 = c[0]; 
return glue({TX(2489), Value(double(i32(num(element(q2_79764, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79764, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79764, 2.0))) | i32(0.0))), TX(22)});
}
// swing 92028
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80046 = c[0]; 
(void)({ const Value t178334 = E2_80046; ({ const Value t178335[] = {TX(1438), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t178334, NM(476), SITE(118482), t178335, uint32_t(5)); }); });
double L3_80047 = 3.5;
for (Walk t178336(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t178336.next();) { const Value t178337 = listOf(t178336.now()); Value k_80048 = element(t178337, 0.0); Value x_80049 = element(t178337, 1.0); Value T5_80050 = element(t178337, 2.0);
{
double a2_80051 = (truthy(({ const bool t178341 = less(get(E2_80046, NM(963), SITE(118484)), Value(0.3), 1); !t178341 ? Value(t178341) : get(E2_80046, NM(292), SITE(118485)); })) ? (0.55 * std::sin(({ double t178340 = ({ Value t178338 = add(get(E2_80046, NM(152), SITE(118483)), T5_80050); (num(t178338) * G.TAU47_2959); }); (t178340 / ({ double t178339 = G.TAU47_2959; (t178339 * std::sqrt((L3_80047 / G.G9_2960))); })); }))) : 0.0); Value sx_80052 = add(x_80049, Value((((equal(k_80048, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_80051)) * L3_80047))); double sy_80053 = (4.2 - (std::cos(a2_80051) * L3_80047));
(void)({ const Value t178342 = get(E2_80046, NM(677), SITE(118486)); ({ const Value t178343[] = {listed({listed({listed({x_80049, Value(4.2)}), listed({sx_80052, Value(sy_80053)})})}), ({ const Value t178344 = E2_80046; ({ const Value t178345[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t178344, NM(193), SITE(118487), t178345, uint32_t(1)); }); }), Value(1.0)}; invoke(t178342, NM(275), SITE(118488), t178343, uint32_t(3)); }); });
(void)({ const Value t178346 = get(E2_80046, NM(677), SITE(118489)); ({ const Value t178347[] = {Value((num(sx_80052) - 0.25)), Value((sy_80053 - 0.05)), Value(0.5), Value(0.06), ({ const Value t178348 = E2_80046; ({ const Value t178349[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178348, NM(193), SITE(118490), t178349, uint32_t(1)); }); }), Value(false)}; invoke(t178346, NM(112), SITE(118491), t178347, uint32_t(6)); }); });
if (truthy(({ const bool t178350 = less(get(E2_80046, NM(963), SITE(118492)), Value(0.3), 1); !t178350 ? Value(t178350) : get(E2_80046, NM(292), SITE(118493)); }))) {
(void)({ const Value t178351[] = {E2_80046, k_80048, Value((num(sx_80052) - 0.1)), made(SHAPE(1902), {TX(969), Value(1.0), Value((sy_80053 - 0.3))})}; call(G.kid2_2987, undefined, t178351, uint32_t(4)); });
}
}
}
return undefined;
}
// slide 92038
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80054 = c[0]; 
(void)({ const Value t178352 = E2_80054; ({ const Value t178353[] = {TX(736), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t178352, NM(476), SITE(118494), t178353, uint32_t(5)); }); });
if (truthy(({ const bool t178354 = less(get(E2_80054, NM(963), SITE(118495)), Value(0.3), 1); !t178354 ? Value(t178354) : get(E2_80054, NM(292), SITE(118496)); }))) {
{
double u_80055 = Jmod(num(({ double t178357 = (num(get(E2_80054, NM(152), SITE(118497))) / 6.0); add(Value(t178357), ({ const Value t178355 = E2_80054; ({ const Value t178356[] = {Value(4.0)}; invoke(t178355, NM(157), SITE(118498), t178356, uint32_t(1)); }); })); })), 1.0);
if ((u_80055 < 0.45)) {
{
double q2_80056 = Jpow(num(({ const Value t178358[] = {Value(u_80055), Value(0.0), Value(0.45)}; call(G.ease_258, undefined, t178358, uint32_t(3)); })), 1.3);
(void)({ const Value t178359[] = {E2_80054, Value(1.0), ({ const Value t178360[] = {Value((-1.0)), Value(3.1), Value(q2_80056)}; call(G.mix3_256, undefined, t178360, uint32_t(3)); }), made(SHAPE(1902), {TX(969), Value(1.0), ({ const Value t178361[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_80056 * 1.12)))}; call(G.mix3_256, undefined, t178361, uint32_t(3)); })})}; call(G.kid2_2987, undefined, t178359, uint32_t(4)); });
}
} else {
if ((u_80055 < 0.7)) {
(void)({ const Value t178362[] = {E2_80054, Value(1.0), Value(3.6), made(SHAPE(4), {TX(885), Value((-1.0))})}; call(G.kid2_2987, undefined, t178362, uint32_t(4)); });
}
}
(void)({ const Value t178363[] = {E2_80054, Value(2.0), Value((-1.6)), made(SHAPE(1902), {TX(884), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_80055 - 0.5)))))})}; call(G.kid2_2987, undefined, t178363, uint32_t(4)); });
}
}
return undefined;
}
// open5 93784
Value w13200(const Call& c) { (void)c;     Value K_80341 = c[0]; Value t_80342 = c[1]; 
return ({ const bool t178956 = !!truthy(get(t_80342, NM(77), SITE(118944))); !t178956 ? Value(t178956) : ({ const Value t178954 = get(t_80342, NM(77), SITE(118945)); ({ const Value t178955[] = {Value(function(w13201, "", 1, {K_80341}, 2))}; invoke(t178954, NM(56), SITE(118946), t178955, uint32_t(1)); }); }); });
}
// nextAir 94891
Value w13252(const Call& c) { (void)c;     Value K_80518 = c[0]; Value q2_80519 = c[1]; 
return ({ const Value t179366 = q2_80519; Value t179365 = get(t179366, NM(525), SITE(119156)); if (t179365.none()) { t179365 = ({ const Value t179367 = Value(function(w13253, "", 0, {q2_80519, K_80518}, 2)); call(t179367, undefined, nullptr, uint32_t(0)); }); set(t179366, NM(525), t179365, SITE(119157)); } t179365; });
}
// FAKE 95203
Value w13258(const Call& c) { (void)c;     Value c2_80550 = c[0]; Value w_80551 = c[1]; Value t179429 = c[2]; if (t179429.undef()) t179429 = Value(3.0); Value time_80552 = t179429; Value t179430 = c[3]; if (t179430.undef()) t179430 = Value(20.0); Value S37_80553 = t179430; Value t179431 = c[4]; if (t179431.undef()) t179431 = Value(0.0); Value X_80554 = t179431; Value t179432 = c[5]; if (t179432.undef()) t179432 = Value(1.0); Value z_80555 = t179432; 
return made(SHAPE(1934), {c2_80550, Value((num(S37_80553) * num(z_80555))), Value(0.0), Value(0.0), time_80552, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13259, "PX", 1, {X_80554, S37_80553}, 2)), Value(function(w13260, "PY", 1, {S37_80553}, 2)), made(SHAPE(89), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13261, "F", 1, {}, 2)), Value(function(w13262, "css", 1, {}, 2)), Value(function(w13263, "mixc", 3, {}, 2)), ({ const Value t179433 = w_80551; truthy(t179433) ? t179433 : made(SHAPE(1928), {Value(function(w13264, "height", 0, {}, 2))}); }), made(SHAPE(1929), {Value(function(w13265, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// PY 95203
Value w13260(const Call& c) { (void)c;   const Value S37_80553 = c.fn->held_()[0];  Value y_80557 = c[0]; 
return Value(((-num(y_80557)) * num(S37_80553)));
}
// crash 95427
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K_80698 = c[0]; Value i_80699 = c[1]; Value T5_80700 = c[2]; 
const Value t179773 = K_80698; needObject(t179773); Value c2_80701 = get(t179773, NM(159), SITE(119402)); Value L3_80702 = get(t179773, NM(191), SITE(119403)); Value time_80703 = get(t179773, NM(153), SITE(119404)); Value P15_80704 = ({ const Value t179774[] = {K_80698, i_80699, T5_80700}; call(G.begin2_3158, undefined, t179774, uint32_t(3)); }); Value mat5_80705 = ({ const Value t179775[] = {K_80698, T5_80700}; call(G.matOf_3175, undefined, t179775, uint32_t(2)); }); Value n3_80706 = get(L3_80702, NM(223), SITE(119405)); double d_80707 = (truthy(double(i32(num(get(i_80699, NM(136), SITE(119406)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_80709 = ({ const Value t179776 = K_80698; ({ const Value t179777[] = {get(i_80699, NM(138), SITE(119407)), get(K_80698, NM(391), SITE(119408))}; invoke(t179776, NM(312), SITE(119409), t179777, uint32_t(2)); }); }); Value low9_80710 = ({ const Value t179778 = K_80698; ({ const Value t179779[] = {({ const Value t179780 = K_80698; ({ const Value t179781[] = {dust2_80709, G.BLACK18_3103, Value(0.42)}; invoke(t179780, NM(263), SITE(119410), t179781, uint32_t(3)); }); })}; invoke(t179778, NM(262), SITE(119411), t179779, uint32_t(1)); }); }); Value high4_80711 = ({ const Value t179782 = K_80698; ({ const Value t179783[] = {({ const Value t179784 = K_80698; ({ const Value t179785[] = {dust2_80709, G.WHITE21_3102, Value(0.12)}; invoke(t179784, NM(263), SITE(119412), t179785, uint32_t(3)); }); })}; invoke(t179782, NM(262), SITE(119413), t179783, uint32_t(1)); }); });
(void)({ const double t179786 = 0.9; set(c2_80701, NM(182), Value(t179786), SITE(119414)); t179786; });
(void)({ const Value t179787 = P15_80704; ({ const Value t179788[] = {listed({listed({Value(f13289((-150.0), d_80707)), Value(0.0)}), listed({Value(f13289((-96.0), d_80707)), Value(1.4), Value(f13289((-46.0), d_80707)), Value(8.0)}), listed({Value(f13289((-34.0), d_80707)), Value(4.0), Value(f13289((-30.0), d_80707)), Value(0.0)})}), high4_80711}; invoke(t179787, NM(512), SITE(119415), t179788, uint32_t(2)); }); });
(void)({ const Value t179789 = P15_80704; ({ const Value t179790[] = {listed({listed({Value(f13289((-138.0), d_80707)), Value(0.1)}), listed({Value(f13289((-90.0), d_80707)), Value(1.2), Value(f13289((-44.0), d_80707)), Value(5.4)}), listed({Value(f13289((-36.0), d_80707)), Value(2.0), Value(f13289((-32.0), d_80707)), Value(0.1)})}), low9_80710, Value(false)}; invoke(t179789, NM(512), SITE(119416), t179790, uint32_t(3)); }); });
(void)({ const Value t179791 = c2_80701; invoke(t179791, NM(35), SITE(119417), nullptr, uint32_t(0)); });
(void)({ const Value t179792 = c2_80701; invoke(t179792, NM(179), SITE(119418), nullptr, uint32_t(0)); });
(void)({ const Value t179793 = c2_80701; ({ const Value t179794[] = {({ const Value t179795 = P15_80704; ({ const Value t179796[] = {Value((-90.0))}; invoke(t179795, NM(113), SITE(119419), t179796, uint32_t(1)); }); }), ({ const Value t179797 = P15_80704; ({ const Value t179798[] = {Value(70.0)}; invoke(t179797, NM(270), SITE(119420), t179798, uint32_t(1)); }); }), Value((180.0 * num(get(P15_80704, NM(264), SITE(119421))))), Value((70.0 * num(get(P15_80704, NM(264), SITE(119422)))))}; invoke(t179793, NM(244), SITE(119423), t179794, uint32_t(4)); }); });
(void)({ const Value t179799 = c2_80701; invoke(t179799, NM(316), SITE(119424), nullptr, uint32_t(0)); });
(void)({ const Value t179800 = c2_80701; ({ const Value t179801[] = {({ const Value t179802 = P15_80704; ({ const Value t179803[] = {Value(f13289(4.0, d_80707))}; invoke(t179802, NM(113), SITE(119425), t179803, uint32_t(1)); }); }), ({ const Value t179804 = P15_80704; ({ const Value t179805[] = {Value(6.0)}; invoke(t179804, NM(270), SITE(119426), t179805, uint32_t(1)); }); })}; invoke(t179800, NM(200), SITE(119427), t179801, uint32_t(2)); }); });
(void)({ const Value t179806 = c2_80701; ({ const Value t179807[] = {Value(((-0.34) * d_80707))}; invoke(t179806, NM(597), SITE(119428), t179807, uint32_t(1)); }); });
double R4_80712 = (42.0 * num(get(P15_80704, NM(264), SITE(119429)))); Value g_80713 = ({ const Value t179808 = c2_80701; ({ const Value t179809[] = {Value(0.0), Value(((-R4_80712) * 0.32)), Value(0.0), Value((R4_80712 * 0.24))}; invoke(t179808, NM(294), SITE(119430), t179809, uint32_t(4)); }); });
(void)({ const Value t179810 = g_80713; ({ const Value t179811[] = {Value(0.0), ({ const Value t179812 = K_80698; ({ const Value t179813[] = {({ const Value t179814 = K_80698; ({ const Value t179815[] = {({ const Value t179816 = mat5_80705; ({ const Value t179817[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t179816, NM(1664), SITE(119431), t179817, uint32_t(1)); }); }), G.WHITE21_3102, Value((0.25 * num(get(L3_80702, NM(292), SITE(119432)))))}; invoke(t179814, NM(263), SITE(119433), t179815, uint32_t(3)); }); })}; invoke(t179812, NM(262), SITE(119434), t179813, uint32_t(1)); }); })}; invoke(t179810, NM(45), SITE(119435), t179811, uint32_t(2)); }); });
(void)({ const Value t179818 = g_80713; ({ const Value t179819[] = {Value(0.55), ({ const Value t179820 = K_80698; ({ const Value t179821[] = {({ const Value t179822 = mat5_80705; ({ const Value t179823[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t179822, NM(1664), SITE(119436), t179823, uint32_t(1)); }); })}; invoke(t179820, NM(262), SITE(119437), t179821, uint32_t(1)); }); })}; invoke(t179818, NM(45), SITE(119438), t179819, uint32_t(2)); }); });
(void)({ const Value t179824 = g_80713; ({ const Value t179825[] = {Value(0.62), ({ const Value t179826 = K_80698; ({ const Value t179827[] = {({ const Value t179828 = mat5_80705; ({ const Value t179829[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t179828, NM(1664), SITE(119439), t179829, uint32_t(1)); }); })}; invoke(t179826, NM(262), SITE(119440), t179827, uint32_t(1)); }); })}; invoke(t179824, NM(45), SITE(119441), t179825, uint32_t(2)); }); });
(void)({ const Value t179830 = g_80713; ({ const Value t179831[] = {Value(1.0), ({ const Value t179832 = K_80698; ({ const Value t179833[] = {({ const Value t179834 = mat5_80705; ({ const Value t179835[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t179834, NM(1664), SITE(119442), t179835, uint32_t(1)); }); })}; invoke(t179832, NM(262), SITE(119443), t179833, uint32_t(1)); }); })}; invoke(t179830, NM(45), SITE(119444), t179831, uint32_t(2)); }); });
(void)({ const Value t179836 = c2_80701; invoke(t179836, NM(179), SITE(119445), nullptr, uint32_t(0)); });
(void)({ const Value t179837 = c2_80701; ({ const Value t179838[] = {Value((-R4_80712)), Value(0.0)}; invoke(t179837, NM(186), SITE(119446), t179838, uint32_t(2)); }); });
(void)({ const Value t179839 = c2_80701; ({ const Value t179840[] = {Value(((-R4_80712) * 0.7)), Value(((-R4_80712) * 0.13)), Value(((-R4_80712) * 0.5)), Value(((-R4_80712) * 0.2)), Value(((-R4_80712) * 0.3)), Value(((-R4_80712) * 0.22))}; invoke(t179839, NM(243), SITE(119447), t179840, uint32_t(6)); }); });
(void)({ const Value t179841 = c2_80701; ({ const Value t179842[] = {Value(((-R4_80712) * 0.22)), Value(((-R4_80712) * 0.38)), Value((R4_80712 * 0.22)), Value(((-R4_80712) * 0.38)), Value((R4_80712 * 0.3)), Value(((-R4_80712) * 0.22))}; invoke(t179841, NM(243), SITE(119448), t179842, uint32_t(6)); }); });
(void)({ const Value t179843 = c2_80701; ({ const Value t179844[] = {Value((R4_80712 * 0.5)), Value(((-R4_80712) * 0.2)), Value((R4_80712 * 0.7)), Value(((-R4_80712) * 0.13)), Value(R4_80712), Value(0.0)}; invoke(t179843, NM(243), SITE(119449), t179844, uint32_t(6)); }); });
(void)({ const Value t179845 = c2_80701; ({ const Value t179846[] = {Value((R4_80712 * 0.6)), Value((R4_80712 * 0.15)), Value((R4_80712 * 0.3)), Value((R4_80712 * 0.2)), Value(0.0), Value((R4_80712 * 0.2))}; invoke(t179845, NM(243), SITE(119450), t179846, uint32_t(6)); }); });
(void)({ const Value t179847 = c2_80701; ({ const Value t179848[] = {Value(((-R4_80712) * 0.3)), Value((R4_80712 * 0.2)), Value(((-R4_80712) * 0.6)), Value((R4_80712 * 0.15)), Value((-R4_80712)), Value(0.0)}; invoke(t179847, NM(243), SITE(119451), t179848, uint32_t(6)); }); });
(void)({ const Value t179849 = c2_80701; invoke(t179849, NM(184), SITE(119452), nullptr, uint32_t(0)); });
(void)({ const Value t179850 = g_80713; set(c2_80701, NM(27), t179850, SITE(119453)); t179850; });
(void)({ const Value t179851 = c2_80701; invoke(t179851, NM(181), SITE(119454), nullptr, uint32_t(0)); });
(void)({ const Value t179854 = ({ const Value t179852 = K_80698; ({ const Value t179853[] = {get(K_80698, NM(49), SITE(119455)), Value(0.85)}; invoke(t179852, NM(262), SITE(119456), t179853, uint32_t(2)); }); }); set(c2_80701, NM(178), t179854, SITE(119457)); t179854; });
(void)({ const Value t179855 = c2_80701; invoke(t179855, NM(183), SITE(119458), nullptr, uint32_t(0)); });
(void)({ const Value t179856 = c2_80701; invoke(t179856, NM(179), SITE(119459), nullptr, uint32_t(0)); });
(void)({ const Value t179857 = c2_80701; ({ const Value t179858[] = {Value(((-R4_80712) * 0.3)), Value(((-R4_80712) * 0.22))}; invoke(t179857, NM(186), SITE(119460), t179858, uint32_t(2)); }); });
(void)({ const Value t179859 = c2_80701; ({ const Value t179860[] = {Value(0.0), Value(((-R4_80712) * 0.15)), Value((R4_80712 * 0.3)), Value(((-R4_80712) * 0.22))}; invoke(t179859, NM(242), SITE(119461), t179860, uint32_t(4)); }); });
(void)({ const Value t179861 = c2_80701; ({ const Value t179862[] = {Value((-R4_80712)), Value(0.0)}; invoke(t179861, NM(186), SITE(119462), t179862, uint32_t(2)); }); });
(void)({ const Value t179863 = c2_80701; ({ const Value t179864[] = {Value(0.0), Value((R4_80712 * 0.1)), Value(R4_80712), Value(0.0)}; invoke(t179863, NM(242), SITE(119463), t179864, uint32_t(4)); }); });
{ double e_80717 = 0.0;
for (; (e_80717 < 9.0); (e_80717 = (e_80717 + 1.0))) {
{
double u_80718 = ((e_80717 - 4.0) / 4.6);
(void)({ const Value t179866 = c2_80701; ({ const Value t179867[] = {Value(((R4_80712 * u_80718) * 0.34)), Value((((-R4_80712) * 0.19) + ((R4_80712 * 0.04) * (1.0 - (u_80718 * u_80718)))))}; invoke(t179866, NM(186), SITE(119464), t179867, uint32_t(2)); }); });
(void)({ const Value t179868 = c2_80701; ({ const Value t179869[] = {Value(((R4_80712 * u_80718) * 0.86)), Value(((R4_80712 * 0.03) * (1.0 - (u_80718 * u_80718))))}; invoke(t179868, NM(185), SITE(119465), t179869, uint32_t(2)); }); });
}
} }
(void)({ const double t179870 = 0.7; set(c2_80701, NM(182), Value(t179870), SITE(119466)); t179870; });
(void)({ const Value t179875 = ({ const Value t179871 = K_80698; ({ const Value t179872[] = {({ const Value t179873 = K_80698; ({ const Value t179874[] = {get(K_80698, NM(49), SITE(119467)), G.BLACK18_3103, Value(0.3)}; invoke(t179873, NM(263), SITE(119468), t179874, uint32_t(3)); }); }), Value(0.5)}; invoke(t179871, NM(262), SITE(119469), t179872, uint32_t(2)); }); }); set(c2_80701, NM(178), t179875, SITE(119470)); t179875; });
(void)({ const Value t179876 = c2_80701; invoke(t179876, NM(183), SITE(119471), nullptr, uint32_t(0)); });
(void)({ const Value t179877 = c2_80701; invoke(t179877, NM(179), SITE(119472), nullptr, uint32_t(0)); });
(void)({ const Value t179878 = c2_80701; ({ const Value t179879[] = {Value((R4_80712 * 0.34)), Value(((-R4_80712) * 0.12))}; invoke(t179878, NM(186), SITE(119473), t179879, uint32_t(2)); }); });
(void)({ const Value t179880 = c2_80701; ({ const Value t179881[] = {Value((R4_80712 * 0.5)), Value(((-R4_80712) * 0.15))}; invoke(t179880, NM(185), SITE(119474), t179881, uint32_t(2)); }); });
(void)({ const Value t179882 = c2_80701; ({ const Value t179883[] = {Value((R4_80712 * 0.58)), Value(((-R4_80712) * 0.05))}; invoke(t179882, NM(185), SITE(119475), t179883, uint32_t(2)); }); });
(void)({ const Value t179884 = c2_80701; ({ const Value t179885[] = {Value((R4_80712 * 0.47)), Value(((-R4_80712) * 0.01))}; invoke(t179884, NM(185), SITE(119476), t179885, uint32_t(2)); }); });
(void)({ const Value t179886 = c2_80701; ({ const Value t179887[] = {Value((R4_80712 * 0.4)), Value(((-R4_80712) * 0.05))}; invoke(t179886, NM(185), SITE(119477), t179887, uint32_t(2)); }); });
(void)({ const Value t179888 = c2_80701; invoke(t179888, NM(184), SITE(119478), nullptr, uint32_t(0)); });
(void)({ const Value t179891 = ({ const Value t179889 = K_80698; ({ const Value t179890[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t179889, NM(262), SITE(119479), t179890, uint32_t(1)); }); }); set(c2_80701, NM(27), t179891, SITE(119480)); t179891; });
(void)({ const Value t179892 = c2_80701; invoke(t179892, NM(181), SITE(119481), nullptr, uint32_t(0)); });
double a2_80714 = (0.3 + ({ double t179893 = (0.22 * std::sin((num(time_80703) * 0.31))); (t179893 * std::sin((num(time_80703) * 0.083))); }));
{ double e_80719 = 0.0;
for (; (e_80719 < 7.0); (e_80719 = (e_80719 + 1.0))) {
{
double u_80720 = ((e_80719 - 3.0) / 3.4); Value q2_80721 = ({ const Value t179895[] = {Value((a2_80714 + (0.6 * ((std::sin(({ double t179896 = (num(time_80703) * 0.5); (t179896 - e_80719); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_255, undefined, t179895, uint32_t(1)); });
(void)({ const Value t179899 = ({ const Value t179897 = K_80698; ({ const Value t179898[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_80721}; invoke(t179897, NM(262), SITE(119482), t179898, uint32_t(2)); }); }); set(c2_80701, NM(27), t179899, SITE(119483)); t179899; });
(void)({ const Value t179900 = c2_80701; ({ const Value t179901[] = {Value((((R4_80712 * u_80720) * 0.8) - 1.2)), Value((((R4_80712 * 0.035) * (1.0 - (u_80720 * u_80720))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t179900, NM(46), SITE(119484), t179901, uint32_t(4)); }); });
if (less(n3_80706, Value(0.1), 1)) {
(void)({ const Value t179902[] = {K_80698, Value(((R4_80712 * u_80720) * 0.8)), Value((R4_80712 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_80721)) * num(n3_80706)))}; call(G.glow3_2493, undefined, t179902, uint32_t(6)); });
}
}
} }
(void)({ const Value t179903 = c2_80701; invoke(t179903, NM(40), SITE(119485), nullptr, uint32_t(0)); });
(void)({ const Value t179904 = P15_80704; ({ const Value t179905[] = {listed({listed({Value(f13289((-52.0), d_80707)), Value(0.0)}), listed({Value(f13289((-34.0), d_80707)), Value(11.0), Value(f13289((-8.0), d_80707)), Value(5.6)}), listed({Value(f13289(12.0, d_80707)), Value(2.2), Value(f13289(34.0, d_80707)), Value(7.4)}), listed({Value(f13289(52.0, d_80707)), Value(9.0), Value(f13289(70.0, d_80707)), Value(0.0)})}), ({ const Value t179906 = K_80698; ({ const Value t179907[] = {dust2_80709}; invoke(t179906, NM(262), SITE(119486), t179907, uint32_t(1)); }); }), Value(false)}; invoke(t179904, NM(512), SITE(119487), t179905, uint32_t(3)); }); });
(void)({ const Value t179908 = P15_80704; ({ const Value t179909[] = {listed({listed({Value(f13289((-52.0), d_80707)), Value(0.0)}), listed({Value(f13289((-34.0), d_80707)), Value(11.0), Value(f13289((-8.0), d_80707)), Value(5.6)}), listed({Value(f13289(12.0, d_80707)), Value(2.2), Value(f13289(34.0, d_80707)), Value(7.4)}), listed({Value(f13289(52.0, d_80707)), Value(9.0), Value(f13289(70.0, d_80707)), Value(0.0)})}), null}; invoke(t179908, NM(512), SITE(119488), t179909, uint32_t(2)); }); });
Value posts3_80715 = Value(array());
{ double e_80722 = (-6.0);
for (; (e_80722 <= 6.0); (e_80722 = (e_80722 + 1.0))) {
(void)({ const Value t179911 = posts3_80715; ({ const Value t179912[] = {listed({listed({Value((e_80722 * 13.0)), Value(0.0)}), listed({Value((e_80722 * 13.0)), Value(1.7)})})}; invoke(t179911, NM(2), SITE(119489), t179912, uint32_t(1)); }); });
} }
(void)({ const Value t179913 = P15_80704; ({ const Value t179914[] = {posts3_80715, ({ const Value t179915[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_80705, undefined, t179915, uint32_t(1)); }), Value(1.4)}; invoke(t179913, NM(275), SITE(119490), t179914, uint32_t(3)); }); });
(void)({ const Value t179916 = P15_80704; ({ const Value t179917[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t179918[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_80705, undefined, t179918, uint32_t(1)); }), Value(0.9)}; invoke(t179916, NM(275), SITE(119491), t179917, uint32_t(3)); }); });
for (Walk t179919(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t179919.next();) { Value X_80723 = t179919.now();
{
(void)({ const Value t179920 = P15_80704; ({ const Value t179921[] = {listed({listed({listed({X_80723, Value(0.0)}), listed({X_80723, Value(10.0)})})}), null, Value(1.1)}; invoke(t179920, NM(275), SITE(119492), t179921, uint32_t(3)); }); });
(void)({ const Value t179922 = P15_80704; ({ const Value t179923[] = {Value((num(X_80723) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t179924[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_80705, undefined, t179924, uint32_t(1)); })}; invoke(t179922, NM(112), SITE(119493), t179923, uint32_t(5)); }); });
if (less(n3_80706, Value(0.02), 1)) {
{
(void)({ const Value t179925[] = {K_80698, ({ const Value t179926 = P15_80704; ({ const Value t179927[] = {X_80723}; invoke(t179926, NM(113), SITE(119494), t179927, uint32_t(1)); }); }), ({ const Value t179928 = P15_80704; ({ const Value t179929[] = {Value(10.0)}; invoke(t179928, NM(270), SITE(119495), t179929, uint32_t(1)); }); }), Value((13.0 * num(get(P15_80704, NM(264), SITE(119496))))), G.COOL2_2942, Value((0.8 * num(n3_80706)))}; call(G.glow3_2493, undefined, t179925, uint32_t(6)); });
(void)({ const Value t179932 = ({ const Value t179930 = K_80698; ({ const Value t179931[] = {G.COOL2_2942, Value((0.1 * num(n3_80706)))}; invoke(t179930, NM(262), SITE(119497), t179931, uint32_t(2)); }); }); set(c2_80701, NM(27), t179932, SITE(119498)); t179932; });
(void)({ const Value t179933 = c2_80701; invoke(t179933, NM(179), SITE(119499), nullptr, uint32_t(0)); });
(void)({ const Value t179934 = c2_80701; ({ const Value t179935[] = {({ const Value t179936 = P15_80704; ({ const Value t179937[] = {X_80723}; invoke(t179936, NM(113), SITE(119500), t179937, uint32_t(1)); }); }), ({ const Value t179938 = P15_80704; ({ const Value t179939[] = {Value(10.0)}; invoke(t179938, NM(270), SITE(119501), t179939, uint32_t(1)); }); })}; invoke(t179934, NM(186), SITE(119502), t179935, uint32_t(2)); }); });
(void)({ const Value t179940 = c2_80701; ({ const Value t179941[] = {({ const Value t179942 = P15_80704; ({ const Value t179943[] = {Value(((num(X_80723) * 0.4) - 18.0))}; invoke(t179942, NM(113), SITE(119503), t179943, uint32_t(1)); }); }), ({ const Value t179944 = P15_80704; ({ const Value t179945[] = {Value(0.0)}; invoke(t179944, NM(270), SITE(119504), t179945, uint32_t(1)); }); })}; invoke(t179940, NM(185), SITE(119505), t179941, uint32_t(2)); }); });
(void)({ const Value t179946 = c2_80701; ({ const Value t179947[] = {({ const Value t179948 = P15_80704; ({ const Value t179949[] = {Value(((num(X_80723) * 0.4) + 16.0))}; invoke(t179948, NM(113), SITE(119506), t179949, uint32_t(1)); }); }), ({ const Value t179950 = P15_80704; ({ const Value t179951[] = {Value(0.0)}; invoke(t179950, NM(270), SITE(119507), t179951, uint32_t(1)); }); })}; invoke(t179946, NM(185), SITE(119508), t179947, uint32_t(2)); }); });
(void)({ const Value t179952 = c2_80701; invoke(t179952, NM(181), SITE(119509), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t179953 = P15_80704; ({ const Value t179954[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t179955[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80705, undefined, t179955, uint32_t(1)); })}; invoke(t179953, NM(512), SITE(119510), t179954, uint32_t(2)); }); });
(void)({ const Value t179956 = P15_80704; ({ const Value t179957[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t179958 = K_80698; ({ const Value t179959[] = {({ const Value t179960 = K_80698; ({ const Value t179961[] = {({ const Value t179962 = mat5_80705; ({ const Value t179963[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t179962, NM(1664), SITE(119511), t179963, uint32_t(1)); }); }), G.WARM20_2941, Value((0.9 * num(n3_80706)))}; invoke(t179960, NM(263), SITE(119512), t179961, uint32_t(3)); }); })}; invoke(t179958, NM(262), SITE(119513), t179959, uint32_t(1)); }); })}; invoke(t179956, NM(112), SITE(119514), t179957, uint32_t(5)); }); });
for (Walk t179964(listed({listed({Value((-40.0)), TX(2277)}), listed({Value(44.0), TX(2277)}), listed({Value(84.0), TX(2285)})})); t179964.next();) { const Value t179965 = listOf(t179964.now()); Value X_80724 = element(t179965, 0.0); Value k_80725 = element(t179965, 1.0);
(void)({ const Value t179966 = K_80698; ({ const Value t179967[] = {made(SHAPE(504), {k_80725, add(Value(Jmod(num(get(i_80699, NM(136), SITE(119515))), 90.0)), X_80724), add(get(i_80699, NM(78), SITE(119516)), X_80724), Value((less(X_80724, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7928), Value(0.0), Value(1.0)}), Value((num(get(i_80699, NM(138), SITE(119517))) - 6.0)), Value(function(w13290, "", 1, {K_80698, i_80699}, 2))}; invoke(t179966, NM(1510), SITE(119518), t179967, uint32_t(3)); }); });
}
{ double e_80727 = 0.0;
for (; (e_80727 < 6.0); (e_80727 = (e_80727 + 1.0))) {
(void)({ const Value t179969[] = {K_80698, Value(({ double t179972 = ({ double t179970 = (num(get(i_80699, NM(78), SITE(119519))) - 22.0); (t179970 + (e_80727 * 9.4)); }); (t179972 + (1.5 * std::sin(({ double t179971 = (num(time_80703) * 0.1); (t179971 + e_80727); })))); })), Value((num(get(i_80699, NM(138), SITE(119520))) - 9.0)), made(SHAPE(1935), {Value((truthy(double(i32(e_80727) & i32(1.0))) ? (-1.0) : 1.0)), ((e_80727 == 2.0) ? TX(719) : ({ 0.0; undefined; })), element(G.HUE2_3167, 2.0)})}; call(G.standing_3104, undefined, t179969, uint32_t(4)); });
} }
return undefined;
}
// lonesuit 95612
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value K_80791 = c[0]; Value q2_80792 = c[1]; 
(void)({ const Value t180122[] = {K_80791, get(q2_80792, NM(78), SITE(119631)), get(q2_80792, NM(138), SITE(119632)), made(SHAPE(1939), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3167, 1.0)})}; call(G.who_3168, undefined, t180122, uint32_t(4)); });
return undefined;
}
// either2 96226
Value w13341(const Call& c) { (void)c;     Value K_81045 = c[0]; Value k_81046 = c[1]; 
return ({ const Value t180885 = element(({ Value t180883 = get(K_81045, NM(399), SITE(120045)); element(t180883, get(K_81045, NM(400), SITE(120046))); }), k_81046); truthy(t180885) ? t180885 : element(({ Value t180884 = get(K_81045, NM(399), SITE(120047)); element(t180884, get(K_81045, NM(402), SITE(120048))); }), k_81046); });
}
// function 96665
Value w13368(const Call& c) { (void)c;     Value __81154 = c[0]; Value e_81155 = c[1]; 
return Value((Jmod(num(e_81155), 2.0) == 0.0));
}
// habitat 96725
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_81184 = c[0]; Value i_81185 = c[1]; Value T5_81186 = c[2]; 
Value P15_81187 = ({ const Value t181264[] = {K_81184, i_81185, T5_81186}; call(G.begin2_3158, undefined, t181264, uint32_t(3)); }); Value mat5_81188 = ({ const Value t181265[] = {K_81184, T5_81186}; call(G.matOf_3175, undefined, t181265, uint32_t(2)); }); const Value t181266 = K_81184; needObject(t181266); Value L3_81189 = get(t181266, NM(191), SITE(120283)); bool red_81190 = false; Value wall5_81191 = ({ const Value t181267[] = {({ Value t181268 = G.HULL4_3155; element(t181268, Jmod(num(get(i_81185, NM(136), SITE(120284))), 3.0)); })}; call(mat5_81188, undefined, t181267, uint32_t(1)); }); double n3_81192 = (2.0 + Jmod(num(get(i_81185, NM(136), SITE(120285))), 2.0));
{ double e_81194 = 0.0;
for (; (e_81194 < n3_81192); (e_81194 = (e_81194 + 1.0))) {
{
double x2_81195 = ((-15.0) + (e_81194 * 12.0));
(void)({ const Value t181270 = P15_81187; ({ const Value t181271[] = {listed({listed({Value((x2_81195 - 5.4)), Value(1.2)}), listed({Value((x2_81195 - 5.4)), Value(4.6)}), listed({Value((x2_81195 - 5.0)), Value(6.4), Value(x2_81195), Value(6.4)}), listed({Value((x2_81195 + 5.0)), Value(6.4), Value((x2_81195 + 5.4)), Value(4.6)}), listed({Value((x2_81195 + 5.4)), Value(1.2)})}), wall5_81191}; invoke(t181270, NM(512), SITE(120286), t181271, uint32_t(2)); }); });
(void)({ const Value t181272 = P15_81187; ({ const Value t181273[] = {listed({listed({listed({Value((x2_81195 - 5.4)), Value(3.6)}), listed({Value((x2_81195 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_81195 - 2.6)), Value(1.2)}), listed({Value((x2_81195 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_81195 + 2.6)), Value(1.2)}), listed({Value((x2_81195 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t181272, NM(275), SITE(120287), t181273, uint32_t(3)); }); });
(void)({ const Value t181274 = P15_81187; ({ const Value t181275[] = {Value(x2_81195), Value(4.6), Value(0.8), ({ const Value t181276[] = {K_81184, ({ const Value t181277[] = {get(i_81185, NM(136), SITE(120288)), Value(e_81194)}; call(G.hash_259, undefined, t181277, uint32_t(2)); })}; call(G.pane3_2491, undefined, t181276, uint32_t(2)); }), Value(true)}; invoke(t181274, NM(261), SITE(120289), t181275, uint32_t(5)); }); });
if (truthy(e_81194)) {
(void)({ const Value t181278 = P15_81187; ({ const Value t181279[] = {Value((x2_81195 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t181280[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_81188, undefined, t181280, uint32_t(1)); })}; invoke(t181278, NM(112), SITE(120290), t181279, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t181281 = P15_81187; ({ const Value t181282[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t181283[] = {(red_81190 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_81188, undefined, t181283, uint32_t(1)); })}; invoke(t181281, NM(512), SITE(120291), t181282, uint32_t(2)); }); });
double x_81193 = (((-15.0) + (n3_81192 * 12.0)) - 3.0);
(void)({ const Value t181284 = P15_81187; ({ const Value t181285[] = {Value(x_81193), Value(0.0), Value(4.4), Value(3.6), ({ const Value t181286[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_81188, undefined, t181286, uint32_t(1)); })}; invoke(t181284, NM(112), SITE(120292), t181285, uint32_t(5)); }); });
(void)({ const Value t181287 = P15_81187; ({ const Value t181288[] = {Value((x_81193 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t181289 = K_81184; ({ const Value t181290[] = {({ const Value t181291 = K_81184; ({ const Value t181292[] = {({ const Value t181293 = mat5_81188; ({ const Value t181294[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t181293, NM(1664), SITE(120293), t181294, uint32_t(1)); }); }), G.WARM23_3147, Value((0.8 * num(get(L3_81189, NM(223), SITE(120294)))))}; invoke(t181291, NM(263), SITE(120295), t181292, uint32_t(3)); }); })}; invoke(t181289, NM(262), SITE(120296), t181290, uint32_t(1)); }); })}; invoke(t181287, NM(112), SITE(120297), t181288, uint32_t(5)); }); });
if (less(get(L3_81189, NM(223), SITE(120298)), Value(0.02), 1)) {
(void)({ const Value t181295[] = {K_81184, ({ const Value t181296 = P15_81187; ({ const Value t181297[] = {Value((x_81193 + 2.2))}; invoke(t181296, NM(113), SITE(120299), t181297, uint32_t(1)); }); }), ({ const Value t181298 = P15_81187; ({ const Value t181299[] = {Value(2.0)}; invoke(t181298, NM(270), SITE(120300), t181299, uint32_t(1)); }); }), Value((3.4 * num(get(P15_81187, NM(264), SITE(120301))))), G.WARM23_3147, Value((0.6 * num(get(L3_81189, NM(223), SITE(120302)))))}; call(G.glow3_2493, undefined, t181295, uint32_t(6)); });
}
(void)({ Value t181302 = ({ const Value t181300[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81188, undefined, t181300, uint32_t(1)); }); f3496(K_81184, P15_81187, (-24.0), Value(6.0), Value(2.2), Value(0.7), t181302, ({ const Value t181301[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_81188, undefined, t181301, uint32_t(1)); })); });
(void)({ const Value t181303 = P15_81187; ({ const Value t181304[] = {listed({listed({listed({Value((x_81193 + 7.0)), Value(0.0)}), listed({Value((x_81193 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t181303, NM(275), SITE(120303), t181304, uint32_t(3)); }); });
(void)({ const Value t181305[] = {K_81184, P15_81187, Value((x_81193 + 7.0)), Value(9.2)}; call(G.blinker_3176, undefined, t181305, uint32_t(4)); });
(void)({ const Value t181306[] = {K_81184, add(add(get(i_81185, NM(78), SITE(120304)), Value(x_81193)), Value(9.0)), Value((num(get(i_81185, NM(138), SITE(120305))) - 2.0)), ({ Obj* t181307 = object(2); t181307->put(NM(144), Value((-1.0))); copyInto(t181307, ({ const Value t181308[] = {K_81184, get(i_81185, NM(78), SITE(120306)), Value(Jmod(num(get(i_81185, NM(136), SITE(120307))), 5.0))}; call(G.leap2_3169, undefined, t181308, uint32_t(3)); })); Value{t181307}; })}; call(G.who_3168, undefined, t181306, uint32_t(4)); });
return undefined;
}
// samples 97017
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K_81402 = c[0]; Value q2_81403 = c[1]; Value T5_81404 = c[2]; 
Value P15_81405 = ({ const Value t181803[] = {K_81402, T5_81404}; call(G.small8_3159, undefined, t181803, uint32_t(2)); }); Value f3_81406 = get(T5_81404, NM(181), SITE(120622));
(void)({ const Value t181804 = T5_81404; ({ const Value t181805[] = {get(T5_81404, NM(7), SITE(120623)), get(T5_81404, NM(8), SITE(120624)), Value(1.0)}; invoke(t181804, NM(340), SITE(120625), t181805, uint32_t(3)); }); });
(void)({ const Value t181806 = P15_81405; ({ const Value t181807[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t181808[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_81406, undefined, t181808, uint32_t(1)); })}; invoke(t181806, NM(112), SITE(120626), t181807, uint32_t(5)); }); });
(void)({ const Value t181809 = P15_81405; ({ const Value t181810[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t181809, NM(275), SITE(120627), t181810, uint32_t(1)); }); });
(void)({ const Value t181811 = P15_81405; ({ const Value t181812[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t181813[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_81406, undefined, t181813, uint32_t(1)); })}; invoke(t181811, NM(512), SITE(120628), t181812, uint32_t(2)); }); });
(void)({ const Value t181814[] = {K_81402, get(q2_81403, NM(78), SITE(120629)), get(q2_81403, NM(138), SITE(120630)), made(SHAPE(1953), {Value(1.0), TX(719), Value((-0.24)), ({ Value t181815 = G.HUE2_3167; element(t181815, double(i32(num(get(q2_81403, NM(140), SITE(120631)))) & i32(3.0))); })})}; call(G.who_3168, undefined, t181814, uint32_t(4)); });
if (less(({ const Value t181816 = q2_81403; ({ const Value t181817[] = {Value(2.0)}; invoke(t181816, NM(157), SITE(120632), t181817, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t181818[] = {K_81402, add(get(q2_81403, NM(78), SITE(120633)), Value(5.0)), get(q2_81403, NM(138), SITE(120634)), made(SHAPE(1343), {Value((-1.0)), TX(1063)})}; call(G.who_3168, undefined, t181818, uint32_t(4)); });
}
return undefined;
}
// function 97156
Value w13406(const Call& c) { (void)c;     Value s2_81448 = c[0]; 
return f3519(s2_81448, 0.8);
}
// g 101374
double f13672(double x_83007) { 
return (((66.0 * std::exp((-Jpow(((x_83007 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_83007 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// stand4 101724
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K_83177 = c[0]; Value P15_83178 = c[1]; Value w_83179 = c[2]; Value t_83180 = c[3]; Value q2_83181 = c[4]; Value goods2_83182 = c[5]; Value s2_83183 = c[6]; Value t185702 = c[7]; if (t185702.undef()) t185702 = Value(1.0); Value open11_83184 = t185702; 
Value f3_83185 = ({ const Value t185703[] = {K_83177}; call(G.near6_2489, undefined, t185703, uint32_t(1)); });
(void)({ const Value t185704 = P15_83178; ({ const Value t185705[] = {listed({listed({listed({Value(((-num(w_83179)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_83179)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_83179) / 2.0)), Value(0.0)}), listed({Value((num(w_83179) / 2.0)), Value(2.4)})})}), ({ const Value t185706[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_83185, undefined, t185706, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_83178, NM(264), SITE(122577))))))}; invoke(t185704, NM(275), SITE(122578), t185705, uint32_t(3)); }); });
(void)({ const Value t185707 = P15_83178; ({ const Value t185708[] = {Value(((-num(w_83179)) / 2.0)), Value(0.0), w_83179, Value(0.85), ({ const Value t185709[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_83185, undefined, t185709, uint32_t(1)); })}; invoke(t185707, NM(112), SITE(122579), t185708, uint32_t(5)); }); });
{ double e_83187 = 0.0;
for (; ({ double t185711 = e_83187; (t185711 < Jround((num(w_83179) * 3.0))); }); (e_83187 = (e_83187 + 1.0))) {
(void)({ const Value t185712 = P15_83178; ({ const Value t185713[] = {Value(({ double t185714 = (((-num(w_83179)) / 2.0) + 0.06); (t185714 + (e_83187 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t185715[] = {s2_83183, Value(e_83187)}; call(G.hash_259, undefined, t185715, uint32_t(2)); }))))), ({ const Value t185716[] = {element(goods2_83182, ({ double t185717 = e_83187; Jmod(t185717, num(lengthOf(goods2_83182, SITE(122580)))); }))}; call(f3_83185, undefined, t185716, uint32_t(1)); }), Value(false)}; invoke(t185712, NM(112), SITE(122581), t185713, uint32_t(6)); }); });
} }
double n3_83186 = Jround((num(w_83179) / 0.5));
{ double e_83188 = 0.0;
for (; (e_83188 < n3_83186); (e_83188 = (e_83188 + 1.0))) {
(void)({ const Value t185719 = P15_83178; ({ const Value t185720[] = {listed({listed({Value(({ double t185722 = (((-num(w_83179)) / 2.0) - 0.2); (t185722 + (({ double t185721 = e_83188; (t185721 * num(add(w_83179, Value(0.4)))); }) / n3_83186)); })), Value(2.05)}), listed({Value(({ double t185723 = ((-num(w_83179)) / 2.0); (t185723 + ((e_83188 * num(w_83179)) / n3_83186)); })), Value(2.62)}), listed({Value(({ double t185724 = ((-num(w_83179)) / 2.0); (t185724 + (((e_83188 + 1.0) * num(w_83179)) / n3_83186)); })), Value(2.62)}), listed({Value(({ double t185726 = (((-num(w_83179)) / 2.0) - 0.2); (t185726 + (({ double t185725 = (e_83188 + 1.0); (t185725 * num(add(w_83179, Value(0.4)))); }) / n3_83186)); })), Value(2.05)})}), ({ const Value t185727[] = {(truthy(double(i32(e_83188) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_83181)}; call(f3_83185, undefined, t185727, uint32_t(1)); }), Value(false)}; invoke(t185719, NM(274), SITE(122582), t185720, uint32_t(3)); }); });
} }
if (truthy(t_83180)) {
(void)({ const Value t185728[] = {K_83177, P15_83178, Value(((-num(w_83179)) * 0.36)), Value(2.62), Value((num(w_83179) * 0.72)), Value(0.56), t_83180, q2_83181, made(SHAPE(555), {open11_83184})}; call(G.plate4_3230, undefined, t185728, uint32_t(9)); });
}
if (less(({ const Value t185729[] = {K_83177}; call(G.eve3_3224, undefined, t185729, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t185730[] = {K_83177, ({ const Value t185731 = P15_83178; ({ const Value t185732[] = {Value(0.0)}; invoke(t185731, NM(113), SITE(122583), t185732, uint32_t(1)); }); }), ({ const Value t185733 = P15_83178; ({ const Value t185734[] = {Value(1.6)}; invoke(t185733, NM(270), SITE(122584), t185734, uint32_t(1)); }); }), Value((2.8 * num(get(P15_83178, NM(264), SITE(122585))))), G.WARM24_3205, Value(((0.6 * num(({ const Value t185735[] = {K_83177}; call(G.eve3_3224, undefined, t185735, uint32_t(1)); }))) * num(open11_83184)))}; call(G.glow3_2493, undefined, t185730, uint32_t(6)); });
}
}
return undefined;
}
// bump 101761
Value w13708(const Call& c) { (void)c;     Value t_83222 = c[0]; Value m3_83223 = c[1]; Value w_83224 = c[2]; 
return Value(std::exp(({ double t185793 = (-Jpow((Jmod(((num(t_83222) - num(m3_83223)) + 36.0), 24.0) - 12.0), 2.0)); (t185793 / ((2.0 * num(w_83224)) * num(w_83224))); })));
}
// vendrow 102163
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K_83505 = c[0]; Value q2_83506 = c[1]; Value T5_83507 = c[2]; 
Value P15_83508 = ({ const Value t186677[] = {K_83505, T5_83507}; call(G.at8_3370, undefined, t186677, uint32_t(2)); }); double n3_83509 = (3.0 + double(i32((num(({ const Value t186678 = T5_83507; ({ const Value t186679[] = {Value(1.0)}; invoke(t186678, NM(157), SITE(123121), t186679, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186680 = T5_83507; ({ const Value t186681[] = {get(T5_83507, NM(7), SITE(123122)), get(T5_83507, NM(8), SITE(123123)), Value((n3_83509 * 0.55))}; invoke(t186680, NM(340), SITE(123124), t186681, uint32_t(3)); }); });
{ double e_83510 = 0.0;
for (; (e_83510 < n3_83509); (e_83510 = (e_83510 + 1.0))) {
(void)({ double t186684 = ((e_83510 - (n3_83509 / 2.0)) * 1.08); f3597(K_83505, P15_83508, Value(t186684), ({ Value t186683 = get(q2_83506, NM(140), SITE(123125)); add(t186683, Value((e_83510 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t186685 = T5_83507; ({ const Value t186686[] = {Value(2.0)}; invoke(t186685, NM(157), SITE(123126), t186686, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t186687 = K_83505; ({ const Value t186688[] = {get(q2_83506, NM(78), SITE(123127)), Value((num(get(q2_83506, NM(138), SITE(123128))) - 0.3)), ({ Obj* t186689 = object(3); copyInto(t186689, ({ const Value t186690 = K_83505; ({ const Value t186691[] = {get(q2_83506, NM(140), SITE(123129))}; invoke(t186690, NM(378), SITE(123130), t186691, uint32_t(1)); }); })); t186689->put(NM(143), TX(107)); t186689->put(NM(144), Value(1.0)); Value{t186689}; })}; invoke(t186687, NM(156), SITE(123131), t186688, uint32_t(3)); }); });
}
return undefined;
}
// pickOf4 104915
Value w13976(const Call& c) { (void)c;     Value l_84561 = c[0]; Value r_84562 = c[1]; 
return element(({ const Value t189061 = l_84561; ({ const Value t189062[] = {Value(function(w13977, "", 1, {r_84562}, 2))}; invoke(t189061, NM(380), SITE(124604), t189062, uint32_t(1)); }); }), 0.0);
}
// ring3 105714
Value w14015(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84688 = c[0]; Value L3_84689 = c[1]; Value s0_84690 = c[2]; Value s1_84691 = c[3]; Value o0_84692 = c[4]; Value o1_84693 = c[5]; Value y02_84694 = c[6]; Value y12_84695 = c[7]; Value c2_84696 = c[8]; 
const Value t189230 = T5_84688; needObject(t189230); Value a2_84697 = get(t189230, NM(125), SITE(124726));
(void)({ const Value t189231 = L3_84689; ({ const Value t189232[] = {({ const Value t189233[] = {s0_84690, o0_84692, y02_84694}; call(a2_84697, undefined, t189233, uint32_t(3)); }), ({ const Value t189234[] = {s0_84690, o1_84693, y02_84694}; call(a2_84697, undefined, t189234, uint32_t(3)); }), ({ const Value t189235[] = {s0_84690, o1_84693, y12_84695}; call(a2_84697, undefined, t189235, uint32_t(3)); }), ({ const Value t189236[] = {s0_84690, o0_84692, y12_84695}; call(a2_84697, undefined, t189236, uint32_t(3)); }), ({ const Value t189237[] = {c2_84696, Value(0.86)}; call(G.dim4_3550, undefined, t189237, uint32_t(2)); }), Value(3.0)}; invoke(t189231, NM(1660), SITE(124727), t189232, uint32_t(6)); }); });
(void)({ const Value t189238 = L3_84689; ({ const Value t189239[] = {({ const Value t189240[] = {s1_84691, o0_84692, y02_84694}; call(a2_84697, undefined, t189240, uint32_t(3)); }), ({ const Value t189241[] = {s0_84690, o0_84692, y02_84694}; call(a2_84697, undefined, t189241, uint32_t(3)); }), ({ const Value t189242[] = {s0_84690, o0_84692, y12_84695}; call(a2_84697, undefined, t189242, uint32_t(3)); }), ({ const Value t189243[] = {s1_84691, o0_84692, y12_84695}; call(a2_84697, undefined, t189243, uint32_t(3)); }), ({ const Value t189244[] = {c2_84696, Value(0.76)}; call(G.dim4_3550, undefined, t189244, uint32_t(2)); }), Value(3.0)}; invoke(t189238, NM(1660), SITE(124728), t189239, uint32_t(6)); }); });
(void)({ const Value t189245 = L3_84689; ({ const Value t189246[] = {({ const Value t189247[] = {s1_84691, o1_84693, y02_84694}; call(a2_84697, undefined, t189247, uint32_t(3)); }), ({ const Value t189248[] = {s1_84691, o0_84692, y02_84694}; call(a2_84697, undefined, t189248, uint32_t(3)); }), ({ const Value t189249[] = {s1_84691, o0_84692, y12_84695}; call(a2_84697, undefined, t189249, uint32_t(3)); }), ({ const Value t189250[] = {s1_84691, o1_84693, y12_84695}; call(a2_84697, undefined, t189250, uint32_t(3)); }), ({ const Value t189251[] = {c2_84696, Value(0.7)}; call(G.dim4_3550, undefined, t189251, uint32_t(2)); }), Value(3.0)}; invoke(t189245, NM(1660), SITE(124729), t189246, uint32_t(6)); }); });
(void)({ const Value t189252 = L3_84689; ({ const Value t189253[] = {({ const Value t189254[] = {s0_84690, o1_84693, y02_84694}; call(a2_84697, undefined, t189254, uint32_t(3)); }), ({ const Value t189255[] = {s1_84691, o1_84693, y02_84694}; call(a2_84697, undefined, t189255, uint32_t(3)); }), ({ const Value t189256[] = {s1_84691, o1_84693, y12_84695}; call(a2_84697, undefined, t189256, uint32_t(3)); }), ({ const Value t189257[] = {s0_84690, o1_84693, y12_84695}; call(a2_84697, undefined, t189257, uint32_t(3)); }), ({ const Value t189258[] = {c2_84696, Value(0.92)}; call(G.dim4_3550, undefined, t189258, uint32_t(2)); }), Value(3.0)}; invoke(t189252, NM(1660), SITE(124730), t189253, uint32_t(6)); }); });
return undefined;
}
// place9 106621
Value f14107(Value X_85321, Value h4_85312, Value o_85313, Value l_85311, Value T5_85314, Value k_85318, Value E2_85315) { Globals& G = *now_; 
double n3_85322 = std::floor((num(X_85321) / 100.0)); Value H6_85323 = ({ const Value t190234 = h4_85312; ({ const Value t190235[] = {Value(n3_85322)}; invoke(t190234, NM(196), SITE(125298), t190235, uint32_t(1)); }); }); Value O2_85324 = ({ const Value t190236 = o_85313; ({ const Value t190237[] = {Value(n3_85322)}; invoke(t190236, NM(196), SITE(125299), t190237, uint32_t(1)); }); });
if ((((!truthy(H6_85323) || !truthy(O2_85324)) || less(X_85321, get(l_85311, NM(130), SITE(125300)), 0)) || less(X_85321, get(l_85311, NM(533), SITE(125301)), 1))) {
return null;
}
double u_85325 = ({ double t190238 = (num(X_85321) - (n3_85322 * 100.0)); (t190238 / G.PACE2_3596); }); double i_85326 = Jmin((num(lengthOf(H6_85323, SITE(125302))) - 2.0), std::floor(u_85325)); Value p_85327 = ({ const Value t190239 = T5_85314; ({ const Value t190240[] = {X_85321, Value(object())}; invoke(t190239, NM(54), SITE(125303), t190240, uint32_t(2)); }); }); Value b_85328 = ({ const Value t190241[] = {({ Obj* t190242 = object(2); copyInto(t190242, p_85327); copyInto(t190242, ({ const Value t190243 = T5_85314; ({ const Value t190244[] = {X_85321, Value(object())}; invoke(t190243, NM(1022), SITE(125304), t190244, uint32_t(2)); }); })); Value{t190242}; }), Value(({ Value t190246 = ({ const Value t190245[] = {element(O2_85324, i_85326), element(O2_85324, (i_85326 + 1.0)), Value((u_85325 - i_85326))}; call(G.mix3_256, undefined, t190245, uint32_t(3)); }); (num(t190246) - num(element(get(l_85311, NM(1468), SITE(125305)), k_85318))); }))}; call(G.bow2_3457, undefined, t190241, uint32_t(2)); });
return listed({Value(({ Value t190248 = ({ Value t190247 = get(p_85327, NM(7), SITE(125306)); add(t190247, Value((std::cos(num(get(p_85327, NM(125), SITE(125307)))) * num(b_85328)))); }); (num(t190248) - num(element(E2_85315, 0.0))); })), Value(({ Value t190250 = ({ const Value t190249[] = {element(H6_85323, i_85326), element(H6_85323, (i_85326 + 1.0)), Value((u_85325 - i_85326))}; call(G.mix3_256, undefined, t190249, uint32_t(3)); }); (num(t190250) - num(element(E2_85315, 1.0))); })), Value(({ Value t190252 = ({ Value t190251 = get(p_85327, NM(138), SITE(125308)); add(t190251, Value((std::sin(num(get(p_85327, NM(125), SITE(125309)))) * num(b_85328)))); }); (num(t190252) - num(element(E2_85315, 2.0))); }))});
}
// tree 107982
Value w14189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85828 = c[0]; Value d_85829 = c[1]; Value h4_85830 = c[2]; Value t190961 = c[3]; if (t190961.undef()) t190961 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_85831 = t190961; 
(void)({ const Value t190962 = self; ({ const Value t190963[] = {X_85828, d_85829}; invoke(t190962, NM(54), SITE(125668), t190963, uint32_t(2)); }); });
(void)({ const Value t190964 = self; ({ const Value t190965[] = {Value((num(X_85828) - 0.22)), add(X_85828, Value(0.22)), Value((num(d_85829) - 0.2)), add(d_85829, Value(0.2)), Value(0.0), Value((num(h4_85830) * 0.5)), get(G.C2_3649, NM(229), SITE(125669))}; invoke(t190964, NM(112), SITE(125670), t190965, uint32_t(7)); }); });
{ double i_85832 = 0.0;
for (; (i_85832 < 6.0); (i_85832 = (i_85832 + 1.0))) {
{
Value a2_85833 = ({ double t190968 = (((i_85832 / 6.0) * M_PI) * 2.0); add(Value(t190968), ({ const Value t190967 = self; invoke(t190967, NM(157), SITE(125671), nullptr, uint32_t(0)); })); }); double q2_85834 = ((i_85832 == 5.0) ? 0.0 : (0.22 * num(h4_85830))); Value x_85835 = add(X_85828, Value((std::cos(num(a2_85833)) * q2_85834))); double r_85836 = (num(h4_85830) * (0.21 + (0.07 * num(({ const Value t190969 = self; invoke(t190969, NM(157), SITE(125672), nullptr, uint32_t(0)); })))));
(void)({ const Value t190970 = self; ({ const Value t190971[] = {x_85835, Value(({ double t190973 = (num(h4_85830) * (0.62 + (0.16 * num(({ const Value t190972 = self; invoke(t190972, NM(157), SITE(125673), nullptr, uint32_t(0)); }))))); (t190973 + ((i_85832 == 5.0) ? (num(h4_85830) * 0.1) : 0.0)); })), add(d_85829, Value(((std::sin(num(a2_85833)) * q2_85834) * 0.7))), Value(r_85836), ({ const Value t190974[] = {c2_85831, Value((0.78 + (0.3 * num(({ const Value t190975 = self; invoke(t190975, NM(157), SITE(125674), nullptr, uint32_t(0)); })))))}; call(G.dim8_3648, undefined, t190974, uint32_t(2)); })}; invoke(t190970, NM(752), SITE(125675), t190971, uint32_t(5)); }); });
}
} }
return undefined;
}
// tank 108083
Value w14194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85897 = c[0]; Value d_85898 = c[1]; Value t191126 = c[2]; if (t191126.undef()) t191126 = Value(13.0); Value h4_85899 = t191126; Value t191127 = c[3]; if (t191127.undef()) t191127 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_85900 = t191127; 
(void)({ const Value t191128 = self; ({ const Value t191129[] = {X_85897, d_85898}; invoke(t191128, NM(54), SITE(125734), t191129, uint32_t(2)); }); });
double r_85901 = 2.6;
for (Walk t191130(listed({Value((-1.7)), Value(1.7)})); t191130.next();) { Value a2_85902 = t191130.now();
for (Walk t191131(listed({Value((-1.7)), Value(1.7)})); t191131.next();) { Value e_85903 = t191131.now();
(void)({ const Value t191132 = self; ({ const Value t191133[] = {Value((num(add(X_85897, a2_85902)) - 0.2)), add(add(X_85897, a2_85902), Value(0.2)), Value((num(add(d_85898, e_85903)) - 0.2)), add(add(d_85898, e_85903), Value(0.2)), Value(0.0), h4_85899, ({ const Value t191134[] = {c2_85900, Value(0.84)}; call(G.dim8_3648, undefined, t191134, uint32_t(2)); })}; invoke(t191132, NM(112), SITE(125735), t191133, uint32_t(7)); }); });
}
}
for (Walk t191135(listed({Value((num(h4_85899) * 0.33)), Value((num(h4_85899) * 0.66))})); t191135.next();) { Value y_85904 = t191135.now();
(void)({ const Value t191136 = self; ({ const Value t191137[] = {Value((num(X_85897) - 1.8)), add(X_85897, Value(1.8)), Value((num(d_85898) - 1.8)), add(d_85898, Value(1.8)), y_85904, add(y_85904, Value(0.25)), ({ const Value t191138[] = {c2_85900, Value(0.78)}; call(G.dim8_3648, undefined, t191138, uint32_t(2)); })}; invoke(t191136, NM(112), SITE(125736), t191137, uint32_t(7)); }); });
}
{ double i_85905 = 0.0;
for (; (i_85905 < 8.0); (i_85905 = (i_85905 + 1.0))) {
{
double a2_85906 = ((((i_85905 + 0.5) / 8.0) * M_PI) * 2.0); double b_85907 = (a2_85906 + (M_PI / 4.0)); double f3_85909 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_85906 + 0.4))))));
if ((!truthy(get(self, NM(1760), SITE(125737))) && (std::sin(((a2_85906 + b_85907) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t191140 = self; ({ const Value t191141[] = {listed({f14195(a2_85906, r_85901, h4_85899, X_85897, d_85898), f14195(b_85907, r_85901, h4_85899, X_85897, d_85898), f14195(b_85907, r_85901, add(h4_85899, Value(3.0)), X_85897, d_85898), f14195(a2_85906, r_85901, add(h4_85899, Value(3.0)), X_85897, d_85898)}), ({ const Value t191142[] = {c2_85900, Value(f3_85909)}; call(G.dim8_3648, undefined, t191142, uint32_t(2)); })}; invoke(t191140, NM(688), SITE(125738), t191141, uint32_t(2)); }); });
(void)({ const Value t191143 = self; ({ const Value t191144[] = {listed({f14195(a2_85906, (r_85901 + 0.02), add(h4_85899, Value(2.2)), X_85897, d_85898), f14195(b_85907, (r_85901 + 0.02), add(h4_85899, Value(2.2)), X_85897, d_85898), f14195(b_85907, (r_85901 + 0.02), add(h4_85899, Value(2.7)), X_85897, d_85898), f14195(a2_85906, (r_85901 + 0.02), add(h4_85899, Value(2.7)), X_85897, d_85898)}), ({ const Value t191145[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_85909)}; call(G.dim8_3648, undefined, t191145, uint32_t(2)); })}; invoke(t191143, NM(688), SITE(125739), t191144, uint32_t(2)); }); });
(void)({ const Value t191146 = self; ({ const Value t191147[] = {listed({f14195(a2_85906, r_85901, add(h4_85899, Value(3.0)), X_85897, d_85898), f14195(b_85907, r_85901, add(h4_85899, Value(3.0)), X_85897, d_85898), f14195(b_85907, 0.2, add(h4_85899, Value(4.0)), X_85897, d_85898), f14195(a2_85906, 0.2, add(h4_85899, Value(4.0)), X_85897, d_85898)}), ({ const Value t191148[] = {c2_85900, Value((f3_85909 * 1.05))}; call(G.dim8_3648, undefined, t191148, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191146, NM(688), SITE(125740), t191147, uint32_t(4)); }); });
}
} }
for (Walk t191149(listed({Value((-0.2)), Value(0.2)})); t191149.next();) { Value e_85913 = t191149.now();
(void)({ const Value t191150 = self; ({ const Value t191151[] = {add(add(X_85897, Value(1.95)), e_85913), Value((num(d_85898) - 1.95)), Value(0.0), h4_85899, Value(0.05), get(G.C2_3649, NM(1758), SITE(125741))}; invoke(t191150, NM(488), SITE(125742), t191151, uint32_t(6)); }); });
}
{ double i_85914 = 0.0;
for (; ({ double t191153 = i_85914; (t191153 < (num(h4_85899) / 0.8)); }); (i_85914 = (i_85914 + 1.0))) {
(void)({ const Value t191154 = self; ({ const Value t191155[] = {add(X_85897, Value(1.75)), add(X_85897, Value(2.15)), Value((0.4 + (i_85914 * 0.8))), Value((0.45 + (i_85914 * 0.8))), Value((num(d_85898) - 1.95)), get(G.C2_3649, NM(1758), SITE(125743))}; invoke(t191154, NM(366), SITE(125744), t191155, uint32_t(6)); }); });
} }
return undefined;
}
// rise 110888
Value w14395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86971 = c[0]; Value p_86972 = c[1]; Value d_86973 = c[2]; Value h4_86974 = c[3]; 
Value t_86975 = get(M7_86971, NM(152), SITE(127278));
if ((!truthy(t_86975) || less(d_86973, Value(10.0), 0))) {
return h4_86974;
}
double e_86976 = ({ double t193852 = ({ Value t193850 = get(t_86975, NM(78), SITE(127279)); (num(t193850) - num(get(p_86972, NM(78), SITE(127280)))); }); Jmax(t193852, ({ Value t193851 = get(p_86972, NM(78), SITE(127281)); (num(t193851) - num(get(t_86975, NM(76), SITE(127282)))); })); }); double R4_86977 = (26.0 + (30.0 * num(({ const Value t193853[] = {d_86973, Value(17.0), Value(90.0)}; call(G.ease_258, undefined, t193853, uint32_t(3)); }))));
if (((e_86976 < 0.0) || (e_86976 >= R4_86977))) {
return h4_86974;
}
double T5_86978 = Jmax(num(h4_86974), num(({ Value t193855 = get(p_86972, NM(220), SITE(127283)); add(t193855, Value((10.3 * (1.0 - num(({ const Value t193854[] = {d_86973, Value(40.0), Value(460.0)}; call(G.ease_258, undefined, t193854, uint32_t(3)); })))))); })));
return add(h4_86974, Value(({ double t193857 = (T5_86978 - num(h4_86974)); (t193857 * (1.0 - num(({ const Value t193856[] = {Value(e_86976), Value(0.0), Value(R4_86977)}; call(G.ease_258, undefined, t193856, uint32_t(3)); })))); })));
}
// bore 111018
Value w14425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_86924 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87119 = c[0]; Value t_87120 = c[1]; Value a2_87121 = c[2]; Value b_87122 = c[3]; 
if (((num(b_87122) - num(a2_87121)) < 0.3)) {
return undefined;
}
const Value t194026 = k_87119; needObject(t194026); Value L3_87123 = get(t194026, NM(191), SITE(127420)); Value F6_87124 = get(t194026, NM(311), SITE(127421)); Value pt_87125 = get(t194026, NM(3210), SITE(127422)); Value band7_87126 = get(t194026, NM(609), SITE(127423)); Value line8_87127 = get(t194026, NM(49), SITE(127424)); Value fine_87128 = get(t194026, NM(872), SITE(127425)); Value out10_87129 = get(t194026, NM(964), SITE(127426)); Value S03_87130 = get(t194026, NM(3211), SITE(127427)); Value col_87131 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_87132 = ({ Value t194028 = G.TONE_3748; element(t194028, ({ const Value t194027 = get(t_87120, NM(1126), SITE(127428)); truthy(t194027) ? t194027 : Value(0.0); })); }); Value l_87133 = ({ const Value t194029[] = {a2_87121, b_87122, Value((truthy(fine_87128) ? 6.0 : 24.0))}; call(line8_87127, undefined, t194029, uint32_t(3)); }); Value A3_87135 = get(_Moon_86924->v, NM(3213), SITE(127429)); double N8_87137 = (truthy(fine_87128) ? 24.0 : 12.0);
{
Value was_87145 = null;
for (Walk t194030(l_87133); t194030.next();) { Value s2_87146 = t194030.now();
{
Value f3_87147 = ({ const Value t194031[] = {s2_87146}; call(F6_87124, undefined, t194031, uint32_t(1)); }); Value P15_87148 = Value(array()); Value c2_87149 = Value(array()); Value w_87150 = Value(array());
{ double j_87151 = (-1.0);
for (; (j_87151 <= (N8_87137 + 1.0)); (j_87151 = (j_87151 + 1.0))) {
{
const Value t194034 = listOf(((j_87151 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_87151 > N8_87137) ? listed({add(get(f3_87147, NM(1714), SITE(127430)), Value(1.4)), Value((-0.02))}) : ({ const Value t194033[] = {f3_87147, Value((j_87151 / N8_87137))}; call(A3_87135, undefined, t194033, uint32_t(2)); })))); Value o_87152 = element(t194034, 0.0); Value y_87153 = element(t194034, 1.0); double near13_87154 = (1.0 / (1.0 + (({ double t194035 = Jpow(num(add(o_87152, Value(3.75))), 2.0); (t194035 + Jpow((num(y_87153) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t194036 = P15_87148; ({ const Value t194037[] = {({ const Value t194038[] = {f3_87147, o_87152, y_87153}; call(pt_87125, undefined, t194038, uint32_t(3)); })}; invoke(t194036, NM(2), SITE(127431), t194037, uint32_t(1)); }); });
(void)({ const Value t194039 = c2_87149; ({ const Value t194040[] = {f14426(f3_87147, ({ const Value t194041[] = {col_87131, add(({ const Value t194042[] = {Value(0.98), Value(0.6), ({ const Value t194043[] = {y_87153, Value(2.0), Value(6.9)}; call(G.ease_258, undefined, t194043, uint32_t(3)); })}; call(G.mix3_256, undefined, t194042, uint32_t(3)); }), Value((0.55 * near13_87154)))}; call(G.dim10_3746, undefined, t194041, uint32_t(2)); }), fine_87128)}; invoke(t194039, NM(2), SITE(127432), t194040, uint32_t(1)); }); });
(void)({ const Value t194044 = w_87150; ({ const Value t194045[] = {listed({Value((1.0 + ((j_87151 < 0.0) ? 0.0 : ((j_87151 > N8_87137) ? 24.0 : (3.2 + ((17.6 * j_87151) / N8_87137)))))), Value((num(add(Value((3.0 + Jmod(num(S03_87130), 4000.0))), s2_87146)) - num(S03_87130)))})}; invoke(t194044, NM(2), SITE(127433), t194045, uint32_t(1)); }); });
}
} }
if (truthy(was_87145)) {
{ double j_87155 = 0.0;
for (; ({ double t194047 = (j_87155 + 1.0); less(Value(t194047), lengthOf(P15_87148, SITE(127434)), 0); }); (j_87155 = (j_87155 + 1.0))) {
{
Value q2_87156 = was_87145;
(void)({ const Value t194048 = L3_87123; ({ Arr* t194049 = array(4); t194049->push(({ Value t194050 = get(q2_87156, NM(677), SITE(127435)); element(t194050, j_87155); })); t194049->push(({ Value t194051 = get(q2_87156, NM(159), SITE(127436)); element(t194051, j_87155); })); t194049->push(Value(18.0)); spread(t194049, ({ Value t194052 = get(q2_87156, NM(4), SITE(127437)); element(t194052, j_87155); })); const Value t194049r = invoke(t194048, NM(476), SITE(127438), t194049->a, uint32_t(t194049->n)); keep(t194049); t194049r; }); });
(void)({ const Value t194053 = L3_87123; ({ Arr* t194054 = array(4); t194054->push(element(P15_87148, j_87155)); t194054->push(element(c2_87149, j_87155)); t194054->push(Value(18.0)); spread(t194054, element(w_87150, j_87155)); const Value t194054r = invoke(t194053, NM(476), SITE(127439), t194054->a, uint32_t(t194054->n)); keep(t194054); t194054r; }); });
(void)({ const Value t194055 = L3_87123; ({ Arr* t194056 = array(4); t194056->push(element(P15_87148, (j_87155 + 1.0))); t194056->push(element(c2_87149, (j_87155 + 1.0))); t194056->push(Value(18.0)); spread(t194056, element(w_87150, (j_87155 + 1.0))); const Value t194056r = invoke(t194055, NM(476), SITE(127440), t194056->a, uint32_t(t194056->n)); keep(t194056); t194056r; }); });
(void)({ const Value t194057 = L3_87123; ({ Arr* t194058 = array(4); t194058->push(({ Value t194059 = get(q2_87156, NM(677), SITE(127441)); element(t194059, j_87155); })); t194058->push(({ Value t194060 = get(q2_87156, NM(159), SITE(127442)); element(t194060, j_87155); })); t194058->push(Value(18.0)); spread(t194058, ({ Value t194061 = get(q2_87156, NM(4), SITE(127443)); element(t194061, j_87155); })); const Value t194058r = invoke(t194057, NM(476), SITE(127444), t194058->a, uint32_t(t194058->n)); keep(t194058); t194058r; }); });
(void)({ const Value t194062 = L3_87123; ({ Arr* t194063 = array(4); t194063->push(element(P15_87148, (j_87155 + 1.0))); t194063->push(element(c2_87149, (j_87155 + 1.0))); t194063->push(Value(18.0)); spread(t194063, element(w_87150, (j_87155 + 1.0))); const Value t194063r = invoke(t194062, NM(476), SITE(127445), t194063->a, uint32_t(t194063->n)); keep(t194063); t194063r; }); });
(void)({ const Value t194064 = L3_87123; ({ Arr* t194065 = array(4); t194065->push(({ Value t194066 = get(q2_87156, NM(677), SITE(127446)); element(t194066, (j_87155 + 1.0)); })); t194065->push(({ Value t194067 = get(q2_87156, NM(159), SITE(127447)); element(t194067, (j_87155 + 1.0)); })); t194065->push(Value(18.0)); spread(t194065, ({ Value t194068 = get(q2_87156, NM(4), SITE(127448)); element(t194068, (j_87155 + 1.0)); })); const Value t194065r = invoke(t194064, NM(476), SITE(127449), t194065->a, uint32_t(t194065->n)); keep(t194065); t194065r; }); });
}
} }
}
(void)(was_87145 = made(SHAPE(610), {P15_87148, c2_87149, w_87150}));
}
}
}
(void)({ const Value t194069[] = {l_87133, Value(function(w14428, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14429, "", 1, {fine_87128}, 2)), Value(18.0)}; call(band7_87126, undefined, t194069, uint32_t(7)); });
(void)({ const Value t194070[] = {l_87133, Value(function(w14430, "", 1, {}, 2)), Value(0.0), Value(function(w14431, "", 1, {}, 2)), Value(0.2), Value(function(w14432, "", 1, {fine_87128}, 2)), Value(18.0)}; call(band7_87126, undefined, t194070, uint32_t(7)); });
(void)({ const Value t194071[] = {l_87133, Value(function(w14433, "", 1, {}, 2)), Value(0.0), Value(function(w14434, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87126, undefined, t194071, uint32_t(7)); });
(void)({ const Value t194072[] = {l_87133, Value(function(w14435, "", 1, {}, 2)), Value(0.0), Value(function(w14436, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_87126, undefined, t194072, uint32_t(7)); });
(void)({ const Value t194073[] = {l_87133, Value(function(w14437, "", 1, {}, 2)), Value(0.0), Value(function(w14438, "", 1, {}, 2)), Value(0.2), Value(function(w14439, "", 1, {fine_87128}, 2)), Value(18.0)}; call(band7_87126, undefined, t194073, uint32_t(7)); });
(void)({ const Value t194074[] = {l_87133, Value(function(w14440, "", 1, {}, 2)), Value(0.2), Value(function(w14441, "", 1, {}, 2)), Value(0.2), Value(function(w14442, "", 1, {fine_87128}, 2)), Value(18.0)}; call(band7_87126, undefined, t194074, uint32_t(7)); });
if (!truthy(fine_87128)) {
{
(void)({ const Value t194075[] = {l_87133, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t194076[] = {tone3_87132, Value(0.8)}; call(G.dim10_3746, undefined, t194076, uint32_t(2)); }), Value(2.0)}; call(band7_87126, undefined, t194075, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t194077[] = {l_87133, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t194078[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3746, undefined, t194078, uint32_t(2)); }), Value(18.0)}; call(band7_87126, undefined, t194077, uint32_t(7)); });
(void)({ const Value t194079[] = {l_87133, Value(function(w14443, "", 1, {}, 2)), Value(1.1), Value(function(w14444, "", 1, {}, 2)), Value(1.2), ({ const Value t194080[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3746, undefined, t194080, uint32_t(2)); }), Value(18.0)}; call(band7_87126, undefined, t194079, uint32_t(7)); });

(void)f14445(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_87133, F6_87124, L3_87123, fine_87128, pt_87125, A3_87135);
(void)f14445(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87133, F6_87124, L3_87123, fine_87128, pt_87125, A3_87135);
(void)f14445(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_87133, F6_87124, L3_87123, fine_87128, pt_87125, A3_87135);

{ double n3_87206 = std::ceil((num(a2_87121) / 4.0));
for (; ({ double t194082 = (n3_87206 * 4.0); (t194082 < (num(b_87122) - 0.7)); }); (n3_87206 = (n3_87206 + 1.0))) {
{
double s2_87207 = (n3_87206 * 4.0); Value f3_87208 = ({ const Value t194083[] = {Value(s2_87207)}; call(F6_87124, undefined, t194083, uint32_t(1)); });
if (truthy(Jmod(n3_87206, 3.0))) {
{
Value q3_87210 = f14426(f3_87208, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_87128);
(void)f14446(s2_87207, 0.12, 0.07, q3_87210, ({ const Value t194084[] = {q3_87210, Value(0.6)}; call(G.dim10_3746, undefined, t194084, uint32_t(2)); }), MISSING, F6_87124, N8_87137, L3_87123, pt_87125, A3_87135);
continue;
}
}
Value q2_87209 = f14426(f3_87208, ({ const Value t194085[] = {({ const Value t194086[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_87132, Value(0.24)}; call(G.mixc10_3745, undefined, t194086, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3746, undefined, t194085, uint32_t(2)); }), fine_87128);
(void)f14446(s2_87207, 0.5, 0.2, q2_87209, ({ const Value t194087[] = {q2_87209, Value(0.66)}; call(G.dim10_3746, undefined, t194087, uint32_t(2)); }), MISSING, F6_87124, N8_87137, L3_87123, pt_87125, A3_87135);
if ((Jmod(n3_87206, 12.0) == 6.0)) {
(void)f14446((s2_87207 + 0.18), 0.12, 0.22, ({ const Value t194088[] = {tone3_87132, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3745, undefined, t194088, uint32_t(3)); }), null, 2.0, F6_87124, N8_87137, L3_87123, pt_87125, A3_87135);
}
for (Walk t194089(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_87208, NM(1714), SITE(127450)), Value(1.4)), Value((-1.0))})})); t194089.next();) { const Value t194090 = listOf(t194089.now()); Value o_87211 = element(t194090, 0.0); Value i_87212 = element(t194090, 1.0);
{
Value f4_87213 = ({ const Value t194091[] = {Value((s2_87207 - 0.02))}; call(F6_87124, undefined, t194091, uint32_t(1)); }); Value g_87214 = ({ const Value t194092[] = {Value((s2_87207 + 0.52))}; call(F6_87124, undefined, t194092, uint32_t(1)); }); Value x_87215 = add(o_87211, Value((num(i_87212) * 0.22))); Value c2_87216 = (less(i_87212, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t194093 = L3_87123; ({ const Value t194094[] = {({ const Value t194095[] = {f4_87213, x_87215, Value(0.62)}; call(pt_87125, undefined, t194095, uint32_t(3)); }), ({ const Value t194096[] = {g_87214, x_87215, Value(0.62)}; call(pt_87125, undefined, t194096, uint32_t(3)); }), ({ const Value t194097[] = {g_87214, x_87215, Value(0.8)}; call(pt_87125, undefined, t194097, uint32_t(3)); }), ({ const Value t194098[] = {f4_87213, x_87215, Value(0.8)}; call(pt_87125, undefined, t194098, uint32_t(3)); }), c2_87216, Value(2.0)}; invoke(t194093, NM(1660), SITE(127451), t194094, uint32_t(6)); }); });
(void)({ const Value t194099 = L3_87123; ({ const Value t194100[] = {({ const Value t194101[] = {f4_87213, o_87211, Value(0.62)}; call(pt_87125, undefined, t194101, uint32_t(3)); }), ({ const Value t194102[] = {f4_87213, x_87215, Value(0.62)}; call(pt_87125, undefined, t194102, uint32_t(3)); }), ({ const Value t194103[] = {f4_87213, x_87215, Value(0.8)}; call(pt_87125, undefined, t194103, uint32_t(3)); }), ({ const Value t194104[] = {f4_87213, o_87211, Value(0.8)}; call(pt_87125, undefined, t194104, uint32_t(3)); }), c2_87216, Value(2.0)}; invoke(t194099, NM(1660), SITE(127452), t194100, uint32_t(6)); }); });
}
}
}
} }
{ double s2_87217 = (std::ceil((num(a2_87121) / 24.0)) * 24.0);
for (; less(Value(s2_87217), b_87122, 0); (void)(s2_87217 = (s2_87217 + 24.0))) {
{
if ((less(Value((s2_87217 + 9.0)), b_87122, 1) || less(Value((s2_87217 - 1.0)), a2_87121, 0))) {
continue;
}
Value f3_87218 = ({ const Value t194106[] = {Value(s2_87217)}; call(F6_87124, undefined, t194106, uint32_t(1)); }); Value g_87219 = ({ const Value t194107[] = {Value((s2_87217 + 9.0))}; call(F6_87124, undefined, t194107, uint32_t(1)); });
(void)({ const Value t194108 = L3_87123; ({ const Value t194109[] = {({ const Value t194110[] = {f3_87218, Value((-4.5)), Value(6.0)}; call(pt_87125, undefined, t194110, uint32_t(3)); }), ({ const Value t194111[] = {f3_87218, Value((-3.0)), Value(6.0)}; call(pt_87125, undefined, t194111, uint32_t(3)); }), ({ const Value t194112[] = {g_87219, Value((-3.0)), Value(6.0)}; call(pt_87125, undefined, t194112, uint32_t(3)); }), ({ const Value t194113[] = {g_87219, Value((-4.5)), Value(6.0)}; call(pt_87125, undefined, t194113, uint32_t(3)); }), ({ const Value t194114[] = {tone3_87132, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3745, undefined, t194114, uint32_t(3)); }), Value(2.0)}; invoke(t194108, NM(1660), SITE(127453), t194109, uint32_t(6)); }); });
(void)({ const Value t194115 = L3_87123; ({ const Value t194116[] = {({ const Value t194117[] = {f3_87218, Value((-4.5)), Value(6.0)}; call(pt_87125, undefined, t194117, uint32_t(3)); }), ({ const Value t194118[] = {f3_87218, Value((-3.0)), Value(6.0)}; call(pt_87125, undefined, t194118, uint32_t(3)); }), ({ const Value t194119[] = {f3_87218, Value((-3.0)), Value(6.12)}; call(pt_87125, undefined, t194119, uint32_t(3)); }), ({ const Value t194120[] = {f3_87218, Value((-4.5)), Value(6.12)}; call(pt_87125, undefined, t194120, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t194115, NM(1660), SITE(127454), t194116, uint32_t(6)); }); });
(void)({ const Value t194121 = get(out10_87129, NM(287), SITE(127455)); ({ const Value t194122[] = {made(SHAPE(611), {({ const Value t194123[] = {({ const Value t194124[] = {Value((s2_87217 + 4.0))}; call(F6_87124, undefined, t194124, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_87125, undefined, t194123, uint32_t(3)); }), Value(3.0), ({ const Value t194125 = tone3_87132; ({ const Value t194126[] = {Value(function(w14447, "", 1, {}, 2))}; invoke(t194125, NM(16), SITE(127456), t194126, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t194121, NM(2), SITE(127457), t194122, uint32_t(1)); }); });
}
} }
{ double s2_87221 = ((std::ceil(((num(a2_87121) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_87221), b_87122, 0); (void)(s2_87221 = (s2_87221 + 96.0))) {
{
if ((less(Value((s2_87221 - 3.0)), a2_87121, 0) || less(Value((s2_87221 + 3.0)), b_87122, 1))) {
continue;
}
Value l2_87222 = listed({Value((s2_87221 - 1.1)), Value((s2_87221 + 1.1))}); Value q2_87223 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t194128[] = {l2_87222, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_87126, undefined, t194128, uint32_t(7)); });
(void)({ const Value t194129[] = {listed({Value((s2_87221 - 0.8)), Value((s2_87221 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_87223, Value(2.0)}; call(band7_87126, undefined, t194129, uint32_t(7)); });
if (truthy(get(self, NM(338), SITE(127458)))) { (void)({ const Value t194130 = get(out10_87129, NM(287), SITE(127459)); ({ const Value t194131[] = {made(SHAPE(611), {({ const Value t194132[] = {({ const Value t194133[] = {Value(s2_87221)}; call(F6_87124, undefined, t194133, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_87125, undefined, t194132, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t194130, NM(2), SITE(127460), t194131, uint32_t(1)); }); });
 }
Value f3_87224 = ({ const Value t194134[] = {Value((s2_87221 - 1.1))}; call(F6_87124, undefined, t194134, uint32_t(1)); });
(void)({ const Value t194135 = L3_87123; ({ const Value t194136[] = {({ const Value t194137[] = {f3_87224, Value((-8.3)), Value(2.66)}; call(pt_87125, undefined, t194137, uint32_t(3)); }), ({ const Value t194138[] = {f3_87224, Value((-7.5)), Value(2.66)}; call(pt_87125, undefined, t194138, uint32_t(3)); }), ({ const Value t194139[] = {f3_87224, Value((-7.5)), Value(3.14)}; call(pt_87125, undefined, t194139, uint32_t(3)); }), ({ const Value t194140[] = {f3_87224, Value((-8.3)), Value(3.14)}; call(pt_87125, undefined, t194140, uint32_t(3)); }), q2_87223, Value(2.0)}; invoke(t194135, NM(1660), SITE(127461), t194136, uint32_t(6)); }); });
(void)({ const Value t194141 = get(out10_87129, NM(466), SITE(127462)); ({ const Value t194142[] = {made(SHAPE(2035), {TX(410), Value(true), ({ const Value t194144 = Value((({ double t194143 = s2_87221; (t194143 - num(get(t_87120, NM(78), SITE(127463)))); }) / 1000.0)); ({ const Value t194145[] = {Value(1.0)}; invoke(t194144, NM(194), SITE(127464), t194145, uint32_t(1)); }); }), Value(s2_87221), Value(1.0)})}; invoke(t194141, NM(2), SITE(127465), t194142, uint32_t(1)); }); });
}
} }
return undefined;
}
// taper2 112261
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value r_88370 = c[0]; 
Value g_88371 = ({ const Value t195815[] = {get(r_88370, NM(253), SITE(128658)), ({ Value t195816 = get(r_88370, NM(256), SITE(128659)); add(t195816, Value((0.3 * num(get(r_88370, NM(202), SITE(128660)))))); })}; call(G.span5_3768, undefined, t195815, uint32_t(2)); });
return ({ const Value t195819 = g_88371; !truthy(t195819) ? t195819 : Value(({ double t195818 = ({ Value t195817 = element(g_88371, 1.0); (num(t195817) - num(element(g_88371, 0.0))); }); (t195818 < (0.96 * num(get(r_88370, NM(4), SITE(128661))))); })); });
}
// hull3 112512
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88408 = c[0]; 
Value p_88409 = ({ const Value t195887[] = {get(q2_88408, NM(253), SITE(128697))}; call(G.ccw_3782, undefined, t195887, uint32_t(1)); });
return (truthy(({ const Value t195888[] = {p_88409}; call(G.convex_3783, undefined, t195888, uint32_t(1)); })) ? p_88409 : listed({listed({get(q2_88408, NM(254), SITE(128698)), get(q2_88408, NM(256), SITE(128699))}), listed({get(q2_88408, NM(255), SITE(128700)), get(q2_88408, NM(256), SITE(128701))}), listed({get(q2_88408, NM(255), SITE(128702)), get(q2_88408, NM(257), SITE(128703))}), listed({get(q2_88408, NM(254), SITE(128704)), get(q2_88408, NM(257), SITE(128705))})}));
}
// free4 116470
bool f14951(Value X2_89607, Value r_89608, Value tun_89349, Value bri_89350, Value town2_89351, Value stops2_89352) { 
return (((!truthy(({ const Value t198544 = tun_89349; ({ const Value t198545[] = {Value(function(w14952, "", 1, {X2_89607, r_89608}, 2))}; invoke(t198544, NM(56), SITE(130840), t198545, uint32_t(1)); }); })) && !truthy(({ const Value t198546 = bri_89350; ({ const Value t198547[] = {Value(function(w14953, "", 1, {X2_89607, r_89608}, 2))}; invoke(t198546, NM(56), SITE(130841), t198547, uint32_t(1)); }); }))) && !truthy(({ const Value t198548 = town2_89351; ({ const Value t198549[] = {Value(function(w14954, "", 1, {X2_89607, r_89608}, 2))}; invoke(t198548, NM(56), SITE(130842), t198549, uint32_t(1)); }); }))) && !truthy(({ const Value t198550 = stops2_89352; ({ const Value t198551[] = {Value(function(w14955, "", 1, {X2_89607, r_89608}, 2))}; invoke(t198550, NM(56), SITE(130843), t198551, uint32_t(1)); }); })));
}
Value w14951(const Call& c) { (void)c; const Value tun_89349 = c.fn->held_()[0]; const Value bri_89350 = c.fn->held_()[1]; const Value town2_89351 = c.fn->held_()[2]; const Value stops2_89352 = c.fn->held_()[3]; return Value(f14951(c[0], c[1], tun_89349, bri_89350, town2_89351, stops2_89352)); }
// function 117007
Value w15059(const Call& c) { (void)c;   const double X_90210 = num(c.fn->held_()[0]);  Value q2_90211 = c[0]; 
return Value((less(Value(X_90210), get(q2_90211, NM(78), SITE(131841)), 1) && less(Value(X_90210), get(q2_90211, NM(76), SITE(131842)), 0)));
}
// function 117120
Value w15074(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90286 = c.fn->held_()[0];  Value x_90302 = c[0]; 
return Value(({ Value t200178 = ({ const Value t200174 = get(self, NM(4), SITE(132478)); ({ const Value t200175[] = {add(add(get(i_90286, NM(1841), SITE(132479)), Value(25.0)), x_90302)}; invoke(t200174, NM(42), SITE(132480), t200175, uint32_t(1)); }); }); (num(t200178) - num(({ const Value t200176 = get(self, NM(4), SITE(132481)); ({ const Value t200177[] = {add(get(i_90286, NM(1841), SITE(132482)), Value(25.0))}; invoke(t200176, NM(42), SITE(132483), t200177, uint32_t(1)); }); }))); }));
}
// over 120188
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91377 = c[0]; 
(void)({ const Value t202462[] = {P15_91377, Value(52.0), Value(150.0), Value(159.0), G.BLU_4038}; call(G.beam_4037, undefined, t202462, uint32_t(5)); });
return undefined;
}
// face 121224
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91562 = c[0]; 
(void)({ const Value t203609 = P15_91562; ({ const Value t203610[] = {({ const Value t203611[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx2_4003, undefined, t203611, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203609, NM(201), SITE(134683), t203610, uint32_t(2)); }); });
return undefined;
}
// function 121358
Value w15373(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91587 = c.fn->held_()[0];   
return ({ const Value t203833[] = {P15_91587, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_4014, undefined, t203833, uint32_t(5)); });
}
// face 124274
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92141 = c[0]; 
(void)({ const Value t207004 = P15_92141; ({ const Value t207005[] = {({ const Value t207006[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4003, undefined, t207006, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t207004, NM(201), SITE(135760), t207005, uint32_t(3)); }); });
return undefined;
}
// s 124570
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value t_92197 = c[0]; 
return ({ const Value t207287[] = {t_92197, Value(function(w15626, "", 0, {t_92197}, 2))}; call(G.memo_4131, undefined, t207287, uint32_t(2)); });
}
// back3 126849
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92897 = c[0]; Value d_92898 = c[1]; Value y02_92899 = c[2]; Value y12_92900 = c[3]; 
if (truthy(get(get(P15_92897, NM(142), SITE(137453)), NM(583), SITE(137454)))) {
return undefined;
}
(void)({ const Value t211960 = P15_92897; ({ const Value t211961[] = {d_92898, G.SUIT2_4175}; invoke(t211960, NM(201), SITE(137455), t211961, uint32_t(2)); }); });
(void)({ const Value t211962 = P15_92897; ({ const Value t211963[] = {d_92898, y02_92899, y12_92900, listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t211962, NM(265), SITE(137456), t211963, uint32_t(4)); }); });
(void)({ const Value t211964 = P15_92897; ({ const Value t211965[] = {d_92898, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.2), TX(242), Value(0.0)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t211964, NM(1868), SITE(137457), t211965, uint32_t(4)); }); });
(void)({ const Value t211966 = P15_92897; ({ const Value t211967[] = {d_92898, Value(0.4), TX(242), Value(0.6)}; invoke(t211966, NM(203), SITE(137458), t211967, uint32_t(4)); }); });
return undefined;
}
// mirror7 129172
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93367 = c[0]; Value x_93368 = c[1]; Value y_93369 = c[2]; Value t216653 = c[3]; if (t216653.undef()) t216653 = Value(34.0); Value w_93370 = t216653; Value t216654 = c[4]; if (t216654.undef()) t216654 = Value(9.0); Value h4_93371 = t216654; 
(void)(y_93369 = add(y_93369, Value(7.0)));
(void)({ const Value t216655 = P15_93367; ({ const Value t216656[] = {({ const Value t216657[] = {x_93368, add(({ Value t216658 = y_93369; add(t216658, Value((num(h4_93371) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_4213, undefined, t216657, uint32_t(4)); }), TX(242)}; invoke(t216655, NM(201), SITE(139021), t216656, uint32_t(2)); }); });
(void)({ const Value t216659 = P15_93367; ({ const Value t216660[] = {({ const Value t216661[] = {x_93368, y_93369, w_93370, h4_93371, Value(3.0)}; call(G.box7_4213, undefined, t216661, uint32_t(5)); }), TX(242)}; invoke(t216659, NM(201), SITE(139022), t216660, uint32_t(2)); }); });
(void)({ const Value t216662 = P15_93367; ({ const Value t216663[] = {({ const Value t216664[] = {x_93368, y_93369, Value((num(w_93370) - 2.4)), Value((num(h4_93371) - 2.4)), Value(2.0)}; call(G.box7_4213, undefined, t216664, uint32_t(5)); }), Value(({ Value t216665 = y_93369; (num(t216665) - (num(h4_93371) / 2.0)); })), ({ Value t216666 = y_93369; add(t216666, Value((num(h4_93371) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t216662, NM(265), SITE(139023), t216663, uint32_t(4)); }); });
return undefined;
}
// seg 130693
Value w15881(const Call& c) { (void)c;     Value p_93702 = c[0]; 
Value s2_93703 = TX(2);
{ double i_93704 = 0.0;
for (; ({ double t219186 = (i_93704 + 1.0); less(Value(t219186), lengthOf(p_93702, SITE(140044)), 0); }); (i_93704 = (i_93704 + 1.0))) {
{
Value b_93705 = element(p_93702, i_93704); Value c2_93706 = element(p_93702, (i_93704 + 1.0)); Value a2_93707 = (truthy(element(b_93705, 2.0)) ? null : element(p_93702, (i_93704 - 1.0))); Value d_93708 = (truthy(element(c2_93706, 2.0)) ? null : element(p_93702, (i_93704 + 2.0))); double L3_93709 = ({ double t219189 = ({ Value t219187 = element(c2_93706, 0.0); (num(t219187) - num(element(b_93705, 0.0))); }); Jhypot(t219189, ({ Value t219188 = element(c2_93706, 1.0); (num(t219188) - num(element(b_93705, 1.0))); })); }); Value u_93711 = f15882(a2_93707, b_93705, c2_93706, L3_93709); Value v_93712 = f15882(b_93705, c2_93706, d_93708, L3_93709);
(void)(s2_93703 = ({ Value t219198 = s2_93703; add(t219198, glue({TX(1036), ({ const Value t219196 = ({ const Value t219194 = listed({({ Value t219190 = element(b_93705, 0.0); add(t219190, element(u_93711, 0.0)); }), ({ Value t219191 = element(b_93705, 1.0); add(t219191, element(u_93711, 1.0)); }), Value(({ Value t219192 = element(c2_93706, 0.0); (num(t219192) - num(element(v_93712, 0.0))); })), Value(({ Value t219193 = element(c2_93706, 1.0); (num(t219193) - num(element(v_93712, 1.0))); })), element(c2_93706, 0.0), element(c2_93706, 1.0)}); ({ const Value t219195[] = {Value(function(w15883, "", 1, {}, 2))}; invoke(t219194, NM(16), SITE(140045), t219195, uint32_t(1)); }); }); ({ const Value t219197[] = {TX(1)}; invoke(t219196, NM(17), SITE(140046), t219197, uint32_t(1)); }); })})); }));
}
} }
return s2_93703;
}
// F6 132594
Value f15976(double d_94243) { Globals& G = *now_; 
return ({ const Value t222459[] = {glue({TX(2612), Value((67.4 - d_94243)), TX(12306), Value((67.4 - d_94243)), TX(12307), Value((67.2 - d_94243)), TX(12308), Value((65.4 - d_94243)), TX(12309), Value((65.2 - d_94243)), TX(12310), Value((65.4 - d_94243)), TX(2610), Value((86.0 + d_94243)), TX(1), Value((65.6 - d_94243)), TX(231), Value((88.6 + d_94243)), TX(12311), Value((89.0 + d_94243)), TX(9065), Value((89.2 + d_94243)), TX(12312), Value((89.0 + d_94243)), TX(1), Value((82.6 + d_94243)), TX(231), Value((87.4 + d_94243)), TX(1), Value((83.6 + d_94243)), TX(12313), Value((83.7 + d_94243)), TX(11362), Value((84.3 + d_94243)), TX(9186), Value((84.4 + d_94243)), TX(2640), Value((84.4 + d_94243))})}; call(G.sym_4210, undefined, t222459, uint32_t(1)); });
}
// rear 133455
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94459 = c[0]; 
Value D10_94460 = ({ const Value t223940[] = {G.B40_4287}; call(G.sym_4210, undefined, t223940, uint32_t(1)); }); Value Q5_94461 = TX(12634);
(void)({ const Value t223941 = P15_94459; ({ const Value t223942[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t223941, NM(582), SITE(141894), t223942, uint32_t(3)); }); });
(void)({ const Value t223943[] = {P15_94459, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4216, undefined, t223943, uint32_t(4)); });
(void)({ const Value t223944 = P15_94459; ({ const Value t223945[] = {({ const Value t223946[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_4213, undefined, t223946, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t223944, NM(201), SITE(141895), t223945, uint32_t(2)); }); });
(void)({ const Value t223947 = P15_94459; ({ const Value t223948[] = {Q5_94461, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t223947, NM(126), SITE(141896), t223948, uint32_t(2)); }); });
(void)({ const Value t223949 = P15_94459; ({ const Value t223950[] = {D10_94460}; invoke(t223949, NM(201), SITE(141897), t223950, uint32_t(1)); }); });
(void)({ const Value t223951[] = {P15_94459, D10_94460, Value(88.0), Value(27.0), Value(141.6)}; call(G.round12_4214, undefined, t223951, uint32_t(5)); });
(void)({ const Value t223952 = P15_94459; ({ const Value t223953[] = {Q5_94461, Value(0.3), TX(2589), Value(0.7)}; invoke(t223952, NM(569), SITE(141898), t223953, uint32_t(4)); }); });
Value W9_94462 = TX(12635);
(void)({ const Value t223954 = P15_94459; ({ const Value t223955[] = {W9_94462, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t223954, NM(201), SITE(141899), t223955, uint32_t(2)); }); });
(void)({ const Value t223956 = P15_94459; ({ const Value t223957[] = {TX(12636), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t223956, NM(265), SITE(141900), t223957, uint32_t(4)); }); });
for (Walk t223958(listed({Value((-36.0)), Value(36.0)})); t223958.next();) { Value x_94471 = t223958.now();
(void)({ const Value t223959 = P15_94459; ({ const Value t223960[] = {({ const Value t223961[] = {x_94471, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_4213, undefined, t223961, uint32_t(5)); }), TX(242), Value(0.3)}; invoke(t223959, NM(201), SITE(141901), t223960, uint32_t(3)); }); });
}
{ double y_94472 = 100.0;
for (; (y_94472 < 132.0); (void)(y_94472 = (y_94472 + 2.6))) {
(void)({ const Value t223963 = P15_94459; ({ const Value t223964[] = {glue({TX(260), Value(((-55.0) + ((y_94472 - 98.0) * 0.125))), TX(1), Value(y_94472), TX(241), Value((55.0 - ((y_94472 - 98.0) * 0.125))), TX(1), Value(y_94472)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t223963, NM(203), SITE(141902), t223964, uint32_t(4)); }); });
} }
(void)({ const Value t223965 = P15_94459; ({ const Value t223966[] = {W9_94462, Value(0.5), TX(2589), Value(0.8)}; invoke(t223965, NM(203), SITE(141903), t223966, uint32_t(4)); }); });
(void)({ const Value t223967 = P15_94459; ({ const Value t223968[] = {TX(12637), Value(0.9), TX(242)}; invoke(t223967, NM(203), SITE(141904), t223968, uint32_t(3)); }); });
(void)({ const Value t223969 = P15_94459; ({ const Value t223970[] = {TX(12638), Value(0.6), TX(242), Value(0.9)}; invoke(t223969, NM(203), SITE(141905), t223970, uint32_t(4)); }); });
(void)({ const Value t223971 = P15_94459; ({ const Value t223972[] = {({ const Value t223973[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4212, undefined, t223973, uint32_t(4)); }), TX(242)}; invoke(t223971, NM(201), SITE(141906), t223972, uint32_t(2)); }); });
Value G17_94463 = TX(12639);
(void)({ const Value t223974 = P15_94459; ({ const Value t223975[] = {G17_94463, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(0.6), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t223974, NM(265), SITE(141907), t223975, uint32_t(4)); }); });
(void)({ const Value t223976 = P15_94459; ({ const Value t223977[] = {TX(12640), Value(0.5), TX(2589), Value(0.8)}; invoke(t223976, NM(203), SITE(141908), t223977, uint32_t(4)); }); });
Value N8_94464 = TX(12641);
(void)({ const Value t223978 = P15_94459; ({ const Value t223979[] = {N8_94464, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1517), Value(0.02)}), listed({Value(0.8), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t223978, NM(265), SITE(141909), t223979, uint32_t(4)); }); });
(void)({ const Value t223980 = P15_94459; ({ const Value t223981[] = {N8_94464, Value(0.35), TX(2589), Value(0.5)}; invoke(t223980, NM(203), SITE(141910), t223981, uint32_t(4)); }); });
Value Y_94465 = TX(12642);
(void)({ const Value t223982 = P15_94459; ({ const Value t223983[] = {Y_94465, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t223982, NM(265), SITE(141911), t223983, uint32_t(4)); }); });
(void)({ const Value t223984 = P15_94459; ({ const Value t223985[] = {Y_94465, Value(0.4), TX(2589), Value(0.6)}; invoke(t223984, NM(203), SITE(141912), t223985, uint32_t(4)); }); });
(void)({ const Value t223986 = P15_94459; ({ const Value t223987[] = {({ const Value t223988[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_4213, undefined, t223988, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t223986, NM(201), SITE(141913), t223987, uint32_t(3)); }); });
(void)({ const Value t223989 = P15_94459; ({ const Value t223990[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t223989, NM(614), SITE(141914), t223990, uint32_t(4)); }); });
(void)({ const Value t223991 = P15_94459; ({ const Value t223992[] = {({ const Value t223993[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_4213, undefined, t223993, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t223991, NM(201), SITE(141915), t223992, uint32_t(3)); }); });
(void)({ const Value t223994 = P15_94459; ({ const Value t223995[] = {({ const Value t223996[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_4213, undefined, t223996, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t223994, NM(201), SITE(141916), t223995, uint32_t(3)); }); });
(void)({ const Value t223997 = P15_94459; ({ const Value t223998[] = {({ const Value t223999[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_4213, undefined, t223999, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t223997, NM(201), SITE(141917), t223998, uint32_t(3)); }); });


Value L3_94468 = f16005(66.0, 136.4);
(void)({ const Value t224000 = P15_94459; ({ const Value t224001[] = {L3_94468, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t224000, NM(126), SITE(141918), t224001, uint32_t(2)); }); });
(void)({ const Value t224002 = P15_94459; ({ const Value t224003[] = {TX(47), f16005(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t224002, NM(286), SITE(141919), t224003, uint32_t(3)); }); });
(void)({ const Value t224004 = P15_94459; ({ const Value t224005[] = {TX(1946), f16005(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t224004, NM(286), SITE(141920), t224005, uint32_t(3)); }); });
(void)({ const Value t224006 = P15_94459; ({ const Value t224007[] = {TX(2608), f16005(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t224006, NM(286), SITE(141921), t224007, uint32_t(3)); }); });
(void)({ const Value t224008 = P15_94459; ({ const Value t224009[] = {TX(47), f16005(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t224008, NM(286), SITE(141922), t224009, uint32_t(3)); }); });
(void)({ const Value t224010 = P15_94459; ({ const Value t224011[] = {f16005(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t224010, NM(126), SITE(141923), t224011, uint32_t(2)); }); });
{ double y_94486 = 68.0;
for (; (y_94486 < 135.0); (void)(y_94486 = (y_94486 + 1.9))) {
(void)({ const Value t224013 = P15_94459; ({ const Value t224014[] = {glue({TX(260), add(f16004(y_94486, 0.0), Value(0.6)), TX(1), Value(y_94486), TX(241), Value((num(f16004(y_94486, 1.0)) - 0.6)), TX(1), Value(y_94486)}), Value(0.22), TX(242), Value(0.3)}; invoke(t224013, NM(569), SITE(141924), t224014, uint32_t(4)); }); });
} }
(void)({ const Value t224015 = P15_94459; ({ const Value t224016[] = {L3_94468, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t224015, NM(1869), SITE(141925), t224016, uint32_t(4)); }); });
(void)({ const Value t224017 = P15_94459; ({ const Value t224018[] = {L3_94468, Value(0.5), TX(2589), Value(0.85)}; invoke(t224017, NM(569), SITE(141926), t224018, uint32_t(4)); }); });
Value U2_94469 = TX(12643);
(void)({ const Value t224019 = P15_94459; ({ const Value t224020[] = {U2_94469, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224019, NM(201), SITE(141927), t224020, uint32_t(2)); }); });
(void)({ const Value t224021 = P15_94459; ({ const Value t224022[] = {U2_94469, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t224021, NM(265), SITE(141928), t224022, uint32_t(4)); }); });
(void)({ const Value t224023 = P15_94459; ({ const Value t224024[] = {U2_94469, Value(0.4), TX(2589), Value(0.8)}; invoke(t224023, NM(203), SITE(141929), t224024, uint32_t(4)); }); });
(void)({ const Value t224025 = P15_94459; ({ const Value t224026[] = {TX(12644), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1517), Value(0.14)})})}; invoke(t224025, NM(265), SITE(141930), t224026, uint32_t(4)); }); });
(void)({ const Value t224027 = P15_94459; ({ const Value t224028[] = {TX(12645), Value(0.35), TX(2589), Value(0.4)}; invoke(t224027, NM(203), SITE(141931), t224028, uint32_t(4)); }); });
(void)({ const Value t224029 = P15_94459; ({ const Value t224030[] = {TX(12646), Value(0.4), TX(2589), Value(0.5)}; invoke(t224029, NM(203), SITE(141932), t224030, uint32_t(4)); }); });
(void)({ const Value t224031 = P15_94459; ({ const Value t224032[] = {({ const Value t224033[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_4213, undefined, t224033, uint32_t(5)); }), TX(1517), Value(0.8)}; invoke(t224031, NM(201), SITE(141933), t224032, uint32_t(3)); }); });
(void)({ const Value t224034 = P15_94459; ({ const Value t224035[] = {({ const Value t224036[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_4213, undefined, t224036, uint32_t(5)); }), TX(242), Value(0.75)}; invoke(t224034, NM(201), SITE(141934), t224035, uint32_t(3)); }); });
(void)({ const Value t224037 = P15_94459; ({ const Value t224038[] = {TX(12647), Value(0.4), TX(2589), Value(0.4)}; invoke(t224037, NM(569), SITE(141935), t224038, uint32_t(4)); }); });
(void)({ const Value t224039 = P15_94459; ({ const Value t224040[] = {TX(12648), TX(242)}; invoke(t224039, NM(201), SITE(141936), t224040, uint32_t(2)); }); });
(void)({ const Value t224041 = P15_94459; ({ const Value t224042[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t224041, NM(786), SITE(141937), t224042, uint32_t(5)); }); });
Value R4_94470 = TX(12649);
(void)({ const Value t224043 = P15_94459; ({ const Value t224044[] = {R4_94470}; invoke(t224043, NM(201), SITE(141938), t224044, uint32_t(1)); }); });
(void)({ const Value t224045 = P15_94459; ({ const Value t224046[] = {R4_94470, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t224045, NM(265), SITE(141939), t224046, uint32_t(4)); }); });
(void)({ const Value t224047 = P15_94459; ({ const Value t224048[] = {TX(12650), Value(0.5), TX(2589), Value(0.8)}; invoke(t224047, NM(203), SITE(141940), t224048, uint32_t(4)); }); });
return undefined;
}
// draw 136031
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95085 = c[0]; 
Value c2_95086 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t228800(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t228800.next();) { Value q2_95087 = t228800.now();
{
(void)({ const Value t228801[] = {P15_95085, q2_95087, Value(5.0), Value(4.0), c2_95086}; call(G.spoke2_4171, undefined, t228801, uint32_t(5)); });
const Value t228802 = listOf(q2_95087); const Value t228803 = listOf(element(t228802, 0.0)); Value a2_95088 = element(t228803, 0.0); Value b_95089 = element(t228803, 1.0); const Value t228804 = listOf(element(t228802, 1.0)); Value d_95090 = element(t228804, 0.0); Value e_95091 = element(t228804, 1.0);
(void)({ const Value t228805 = P15_95085; ({ const Value t228806[] = {glue({TX(260), Value((num(a2_95088) * 1.8)), TX(1), Value(({ double t228807 = (num(b_95089) * 1.8); (t228807 + (truthy(a2_95088) ? 0.4 : 0.0)); })), TX(241), Value((num(d_95090) * 0.86)), TX(1), Value(({ double t228808 = (num(e_95091) * 0.86); (t228808 + (truthy(a2_95088) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t228805, NM(203), SITE(143634), t228806, uint32_t(4)); }); });
}
}
(void)({ const Value t228809[] = {P15_95085, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4170, undefined, t228809, uint32_t(4)); });
(void)({ const Value t228810 = P15_95085; ({ const Value t228811[] = {({ const Value t228812[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4163, undefined, t228812, uint32_t(3)); }), c2_95086}; invoke(t228810, NM(201), SITE(143635), t228811, uint32_t(2)); }); });
(void)({ const Value t228813 = P15_95085; ({ const Value t228814[] = {({ const Value t228815[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4163, undefined, t228815, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228813, NM(265), SITE(143636), t228814, uint32_t(4)); }); });
(void)({ const Value t228816 = P15_95085; ({ const Value t228817[] = {({ const Value t228818[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4163, undefined, t228818, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t228816, NM(203), SITE(143637), t228817, uint32_t(4)); }); });
{ double i_95092 = 0.0;
for (; (i_95092 < 6.0); (i_95092 = (i_95092 + 1.0))) {
{
double t_95093 = ((i_95092 * M_PI) / 3.0);
(void)({ const Value t228820 = P15_95085; ({ const Value t228821[] = {({ const Value t228822[] = {Value((std::cos(t_95093) * 3.8)), Value((std::sin(t_95093) * 3.8)), Value(0.4)}; call(G.ov3_4163, undefined, t228822, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228820, NM(201), SITE(143638), t228821, uint32_t(2)); }); });
}
} }
(void)({ const Value t228823 = P15_95085; ({ const Value t228824[] = {({ const Value t228825[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4163, undefined, t228825, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t228823, NM(201), SITE(143639), t228824, uint32_t(2)); }); });
(void)({ const Value t228826 = P15_95085; ({ const Value t228827[] = {({ const Value t228828[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov3_4163, undefined, t228828, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t228826, NM(201), SITE(143640), t228827, uint32_t(2)); }); });
return undefined;
}
// function 137215
Value w16274(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t230477; t230477 = ({ const Value t230478 = get(self, NM(679), SITE(144415)); if (t230478.none()) goto L230476; invoke(t230478, NM(3351), SITE(144416), nullptr, uint32_t(0)); }); L230476: t230477; });
(void)({ const Value t230479 = null; set(self, NM(679), t230479, SITE(144417)); t230479; });
Value s2_95881 = get(self, NM(346), SITE(144418));
if (truthy(s2_95881)) {
(void)({ const double t230480 = 0.0; set(s2_95881, NM(2782), Value(t230480), SITE(144419)); t230480; });
}
return undefined;
}
// quad2 138001
Value f16369(Value a2_96346, Value b_96347, Value c2_96348, Value d_96349, Value col_96350, double k_96351, Box* n3_96344, Value v_96343) { 
if (({ Value t231597 = add(n3_96344->v, Value(54.0)); less(t231597, lengthOf(v_96343, SITE(145358)), 1); })) {
return undefined;
}
for (Walk t231598(listed({a2_96346, b_96347, c2_96348, a2_96346, c2_96348, d_96349})); t231598.next();) { Value p_96352 = t231598.now();
{
(void)({ double t231601 = ({ const double t231599 = num(n3_96344->v); n3_96344->v = Value((t231599 + 1.0)); t231599; }); ({ const Value t231600 = element(p_96352, 0.0); put(v_96343, Value(t231601), t231600); t231600; }); });
(void)({ double t231604 = ({ const double t231602 = num(n3_96344->v); n3_96344->v = Value((t231602 + 1.0)); t231602; }); ({ const Value t231603 = element(p_96352, 1.0); put(v_96343, Value(t231604), t231603); t231603; }); });
(void)({ double t231607 = ({ const double t231605 = num(n3_96344->v); n3_96344->v = Value((t231605 + 1.0)); t231605; }); ({ const Value t231606 = element(p_96352, 2.0); put(v_96343, Value(t231607), t231606); t231606; }); });
(void)({ const double t231609 = 0.0; put(v_96343, Value(({ const double t231608 = num(n3_96344->v); n3_96344->v = Value((t231608 + 1.0)); t231608; })), Value(t231609)); t231609; });
(void)({ const double t231611 = 0.0; put(v_96343, Value(({ const double t231610 = num(n3_96344->v); n3_96344->v = Value((t231610 + 1.0)); t231610; })), Value(t231611)); t231611; });
(void)({ double t231614 = ({ const double t231612 = num(n3_96344->v); n3_96344->v = Value((t231612 + 1.0)); t231612; }); ({ const double t231613 = (num(element(col_96350, 0.0)) / 255.0); put(v_96343, Value(t231614), Value(t231613)); t231613; }); });
(void)({ double t231617 = ({ const double t231615 = num(n3_96344->v); n3_96344->v = Value((t231615 + 1.0)); t231615; }); ({ const double t231616 = (num(element(col_96350, 1.0)) / 255.0); put(v_96343, Value(t231617), Value(t231616)); t231616; }); });
(void)({ double t231620 = ({ const double t231618 = num(n3_96344->v); n3_96344->v = Value((t231618 + 1.0)); t231618; }); ({ const double t231619 = (num(element(col_96350, 2.0)) / 255.0); put(v_96343, Value(t231620), Value(t231619)); t231619; }); });
(void)({ const double t231622 = k_96351; put(v_96343, Value(({ const double t231621 = num(n3_96344->v); n3_96344->v = Value((t231621 + 1.0)); t231621; })), Value(t231622)); t231622; });
}
}
return undefined;
}
// VS 138465
Value w16397(const Call& c) { (void)c;     Value attr_96629 = c[0]; Value out10_96630 = c[1]; Value body3_96631 = c[2]; 
return glue({TX(13585), attr_96629, TX(13586), ({ const Value t232283 = out10_96630; ({ const Value t232284[] = {regex(TX(13587), "g"), TX(2826)}; invoke(t232283, NM(1570), SITE(145933), t232284, uint32_t(2)); }); }), TX(13588), body3_96631, TX(13589)});
}
// ball 139481
Value w16465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97033 = c[0]; Value y_97034 = c[1]; Value z_97035 = c[2]; Value r_97036 = c[3]; Value c2_97037 = c[4]; Value a2_97038 = c[5]; 
Value A3_97039 = get(self, NM(1421), SITE(146999)); Value e_97040 = get(A3_97039, NM(846), SITE(147000)); Value l_97041 = get(self, NM(125), SITE(147001));
if ((less(a2_97038, Value(0.012), 0) || ({ Value t233438 = add(get(self, NM(145), SITE(147002)), Value(54.0)); less(t233438, lengthOf(l_97041, SITE(147003)), 1); }))) {
return undefined;
}
(void)(x_97033 = Value(({ Value t233439 = x_97033; (num(t233439) - num(element(e_97040, 0.0))); })));
(void)(y_97034 = Value(({ Value t233440 = y_97034; (num(t233440) - num(element(e_97040, 1.0))); })));
(void)(z_97035 = Value(({ Value t233441 = z_97035; (num(t233441) - num(element(e_97040, 2.0))); })));
double deep4_97042 = ({ double t233444 = ({ Value t233442 = x_97033; (num(t233442) * num(element(get(A3_97039, NM(1733), SITE(147004)), 0.0))); }); (t233444 + ({ Value t233443 = z_97035; (num(t233443) * num(element(get(A3_97039, NM(1733), SITE(147005)), 2.0))); })); });
if ((deep4_97042 < 0.4)) {
return undefined;
}
(void)(a2_97038 = Value(({ Value t233446 = a2_97038; (num(t233446) * num(({ const Value t233445[] = {Value(((deep4_97042 - 0.6) / 2.4))}; call(G.clamp4_255, undefined, t233445, uint32_t(1)); }))); })));
Value X_97043 = get(A3_97039, NM(1505), SITE(147006));
Value j_97044 = get(self, NM(145), SITE(147007));
for (Walk t233447(G.CORN_4488); t233447.next();) { const Value t233448 = listOf(t233447.now()); Value u_97045 = element(t233448, 0.0); Value v_97046 = element(t233448, 1.0);
{
(void)({ double t233452 = ({ const double t233450 = num(j_97044); j_97044 = Value((t233450 + 1.0)); t233450; }); ({ const Value t233451 = ({ Value t233449 = x_97033; add(t233449, Value(((num(element(X_97043, 0.0)) * num(u_97045)) * num(r_97036)))); }); put(l_97041, Value(t233452), t233451); t233451; }); });
(void)({ double t233456 = ({ const double t233454 = num(j_97044); j_97044 = Value((t233454 + 1.0)); t233454; }); ({ const Value t233455 = ({ Value t233453 = y_97034; add(t233453, Value((num(v_97046) * num(r_97036)))); }); put(l_97041, Value(t233456), t233455); t233455; }); });
(void)({ double t233460 = ({ const double t233458 = num(j_97044); j_97044 = Value((t233458 + 1.0)); t233458; }); ({ const Value t233459 = ({ Value t233457 = z_97035; add(t233457, Value(((num(element(X_97043, 2.0)) * num(u_97045)) * num(r_97036)))); }); put(l_97041, Value(t233460), t233459); t233459; }); });
(void)({ const Value t233462 = u_97045; put(l_97041, Value(({ const double t233461 = num(j_97044); j_97044 = Value((t233461 + 1.0)); t233461; })), t233462); t233462; });
(void)({ const Value t233464 = v_97046; put(l_97041, Value(({ const double t233463 = num(j_97044); j_97044 = Value((t233463 + 1.0)); t233463; })), t233464); t233464; });
(void)({ double t233467 = ({ const double t233465 = num(j_97044); j_97044 = Value((t233465 + 1.0)); t233465; }); ({ const double t233466 = (num(element(c2_97037, 0.0)) / 255.0); put(l_97041, Value(t233467), Value(t233466)); t233466; }); });
(void)({ double t233470 = ({ const double t233468 = num(j_97044); j_97044 = Value((t233468 + 1.0)); t233468; }); ({ const double t233469 = (num(element(c2_97037, 1.0)) / 255.0); put(l_97041, Value(t233470), Value(t233469)); t233469; }); });
(void)({ double t233473 = ({ const double t233471 = num(j_97044); j_97044 = Value((t233471 + 1.0)); t233471; }); ({ const double t233472 = (num(element(c2_97037, 2.0)) / 255.0); put(l_97041, Value(t233473), Value(t233472)); t233472; }); });
(void)({ double t233476 = ({ const double t233474 = num(j_97044); j_97044 = Value((t233474 + 1.0)); t233474; }); ({ const Value t233475 = a2_97038; put(l_97041, Value(t233476), t233475); t233475; }); });
}
}
(void)({ const Value t233477 = j_97044; set(self, NM(145), t233477, SITE(147008)); t233477; });
return undefined;
}
// tone 140521
Value w16558(const Call& c) { (void)c;     Value q2_97477 = c[0]; 
return q2_97477;
}
// after 141905
Value w16690(const Call& c) { (void)c;     Value D10_98213 = c[0]; Value P15_98214 = c[1]; Value far7_98215 = c[2]; 
if (truthy(get(D10_98213, NM(304), SITE(149562)))) {
return undefined;
}
double m3_98216 = (truthy(far7_98215) ? 28.0 : 0.0); Value F6_98217 = ({ const Value t237004 = D10_98213; ({ const Value t237005[] = {({ const Value t237006 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t237007[] = {Value(function(w16691, "", 1, {Value(m3_98216)}, 2))}; invoke(t237006, NM(16), SITE(149563), t237007, uint32_t(1)); }); })}; invoke(t237004, NM(253), SITE(149564), t237005, uint32_t(1)); }); });
(void)({ const Value t237008 = P15_98214; ({ const Value t237009[] = {F6_98217, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t237008, NM(201), SITE(149565), t237009, uint32_t(2)); }); });
(void)({ const Value t237010 = P15_98214; ({ const Value t237011[] = {F6_98217, Value((num(get(D10_98213, NM(78), SITE(149566))) * (42.0 + m3_98216))), Value((num(get(D10_98213, NM(78), SITE(149567))) * (62.0 + m3_98216))), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t237010, NM(1868), SITE(149568), t237011, uint32_t(4)); }); });
(void)({ const Value t237012 = P15_98214; ({ const Value t237013[] = {({ const Value t237014 = D10_98213; ({ const Value t237015[] = {listed({listed({Value((50.0 + m3_98216)), Value(46.0)}), listed({Value((45.0 + m3_98216)), Value(24.0)}), listed({Value((42.0 + m3_98216)), Value(6.0)}), listed({Value((42.0 + m3_98216)), Value((-8.0))}), listed({Value((46.0 + m3_98216)), Value((-16.0))})}), Value(false)}; invoke(t237014, NM(253), SITE(149569), t237015, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t237012, NM(203), SITE(149570), t237013, uint32_t(4)); }); });
for (Walk t237016(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t237016.next();) { const Value t237017 = listOf(t237016.now()); Value x_98222 = element(t237017, 0.0); Value y_98223 = element(t237017, 1.0);
(void)({ const Value t237018 = P15_98214; ({ const Value t237019[] = {({ const Value t237020 = D10_98213; ({ const Value t237021[] = {({ const Value t237024 = ({ const Value t237022 = D10_98213; ({ const Value t237023[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t237022, NM(15), SITE(149571), t237023, uint32_t(3)); }); }); ({ const Value t237025[] = {Value(function(w16692, "", 1, {x_98222, Value(m3_98216), y_98223}, 2))}; invoke(t237024, NM(16), SITE(149572), t237025, uint32_t(1)); }); })}; invoke(t237020, NM(253), SITE(149573), t237021, uint32_t(1)); }); }), TX(2632)}; invoke(t237018, NM(201), SITE(149574), t237019, uint32_t(2)); }); });
}
if (truthy(far7_98215)) {
return undefined;
}

(void)f16693(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_98214, D10_98213);
(void)f16693(listed({({ const Value t237026 = D10_98213; ({ const Value t237027[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t237026, NM(54), SITE(149575), t237027, uint32_t(3)); }); }), ({ const Value t237028 = D10_98213; ({ const Value t237029[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t237028, NM(54), SITE(149576), t237029, uint32_t(3)); }); })}), 3.4, P15_98214, D10_98213);
(void)f16693(listed({({ const Value t237030 = D10_98213; ({ const Value t237031[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t237030, NM(54), SITE(149577), t237031, uint32_t(3)); }); }), ({ const Value t237032 = D10_98213; ({ const Value t237033[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t237032, NM(54), SITE(149578), t237033, uint32_t(3)); }); })}), 3.2, P15_98214, D10_98213);
return undefined;
}
// aside4 142722
Value w16743(const Call& c) { Globals& G = *now_; (void)c;     Value i_98383 = c[0]; Value box10_98384 = c[1]; Value k_98385 = c[2]; 
Value E2_98386 = element(G.ENDS2_4348, i_98383); Value C6_98387 = ({ Value t238013; t238013 = ({ const Value t238014 = E2_98386; if (t238014.none()) goto L238012; get(t238014, NM(1486), SITE(150060)); }); L238012: t238013; });
if (truthy(({ const Value t238016 = ({ const bool t238015 = !truthy(C6_98387); t238015 ? Value(t238015) : get(E2_98386, NM(681), SITE(150061)); }); truthy(t238016) ? t238016 : Value(equal(get(C6_98387, NM(114), SITE(150062)), TX(1522))); }))) {
return Value(0.0);
}
double s2_98388 = (equal(get(C6_98387, NM(114), SITE(150063)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t238017[] = {box10_98384}; call(G.upright3_4563, undefined, t238017, uint32_t(1)); }))) {
{
Value q2_98394 = element(G.SIDES3_4556, i_98383); Value f3_98395 = ({ Value t238019; t238019 = ({ const Value t238022 = ({ const Value t238021 = ({ const Value t238020 = q2_98394; if (t238020.none()) goto L238018; get(t238020, NM(362), SITE(150064)); }); if (t238021.none()) goto L238018; get(t238021, NM(208), SITE(150065)); }); if (t238022.none()) goto L238018; element(t238022, 0.0); }); L238018: t238019; });
return Value(((-s2_98388) * ({ Value t238024 = element(G.LEAN3_4565, 1.0); Jmin(num(t238024), ({ Value t238023 = element(G.LEAN3_4565, 0.0); Jmax(num(t238023), (truthy(f3_98395) ? ((((num(get(box10_98384, NM(4), SITE(150066))) / 2.0) / num(k_98385)) + 1.5) - num(f3_98395)) : 0.0)); })); })));
}
}
Value u_98389 = ({ Value t238026; t238026 = ({ const Value t238029 = ({ const Value t238028 = ({ const Value t238027 = element(G.SIDES3_4556, i_98383); if (t238027.none()) goto L238025; get(t238027, NM(217), SITE(150067)); }); if (t238028.none()) goto L238025; get(t238028, NM(208), SITE(150068)); }); if (t238029.none()) goto L238025; element(t238029, 0.0); }); L238025: t238026; }); double half5_98390 = (((num(get(box10_98384, NM(4), SITE(150069))) / 2.0) / num(k_98385)) - 0.8); const Value t238031 = listOf(({ const Value t238030[] = {i_98383, C6_98387, Value((half5_98390 * 2.0))}; call(G.core_220, undefined, t238030, uint32_t(3)); })); Value l_98391 = element(t238031, 0.0); Value r_98392 = element(t238031, 1.0); double m3_98393 = (truthy(u_98389) ? (s2_98388 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_98384, NM(4), SITE(150070))) / 2.0) / num(k_98385)) + 1.0) - num(u_98389))))) : 0.0);
return ({ const Value t238032[] = {i_98383, C6_98387, ({ const Value t238033[] = {Value(m3_98393), Value((num(r_98392) - half5_98390)), Value(({ double t238034 = (num(r_98392) - half5_98390); Jmax(t238034, num(add(l_98391, Value(half5_98390)))); }))}; call(G.clamp15_4558, undefined, t238033, uint32_t(3)); }), Value(half5_98390), Value((num(r_98392) - half5_98390)), Value(({ double t238035 = (num(r_98392) - half5_98390); Jmax(t238035, num(add(l_98391, Value(half5_98390)))); })), (truthy(u_98389) ? Value((s2_98388 * ((((num(get(box10_98384, NM(4), SITE(150071))) / 2.0) / num(k_98385)) + 1.0) - num(u_98389)))) : null), Value(s2_98388)}; call(G.whole2_4568, undefined, t238032, uint32_t(8)); });
}
// size 142764
Value w16750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_98418 = c[0]; 
Value s2_98419 = get(self, NM(78), SITE(150079));
(void)(px3_98418 = Value(Jround(num(px3_98418))));
if (({ Value t238055 = get(s2_98419, NM(4), SITE(150080)); !equal(t238055, px3_98418); })) {
{
(void)({ const Value t238057 = ({ const Value t238056 = px3_98418; set(s2_98419, NM(202), t238056, SITE(150081)); t238056; }); set(s2_98419, NM(4), t238057, SITE(150082)); t238057; });
(void)({ const double t238058 = 1.0; set(s2_98419, NM(247), Value(t238058), SITE(150083)); t238058; });
(void)({ const bool t238059 = true; set(s2_98419, NM(2429), Value(t238059), SITE(150084)); t238059; });
}
}
return undefined;
}
// constructor 142797
Value w16759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_98430 = c[0]; Value o_98431 = c[1]; Value f3_98432 = c[2]; 
(void)({ const Value t238069[] = {c2_98430, o_98431}; superCall(self, c.fn, t238069, uint32_t(2), fresh); });
(void)({ const Value t238070 = f3_98432; set(self, NM(312), t238070, SITE(150100)); t238070; });
return self;
}
// css 142801
Value w16760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98433 = c[0]; Value t238071 = c[1]; if (t238071.undef()) t238071 = Value(1.0); Value a2_98434 = t238071; 
Value v_98435 = (equal(Value(kindOf(q2_98433)), TX(112)) ? element(get(self, NM(163), SITE(150101)), q2_98433) : q2_98433);
if (!truthy(v_98435)) {
throw Thrown{({ const Value t238072[] = {add(TX(8999), q2_98433)}; call(global(NM(1525), SITE(150102)), undefined, t238072, uint32_t(1)); })};
}
return glue({TX(94), ({ const Value t238075 = ({ const Value t238073 = self; ({ const Value t238074[] = {v_98435}; invoke(t238073, NM(312), SITE(150103), t238074, uint32_t(1)); }); }); ({ const Value t238076[] = {Value(function(w16761, "", 1, {}, 2))}; invoke(t238075, NM(16), SITE(150104), t238076, uint32_t(1)); }); }), TX(1), a2_98434, TX(22)});
}
// thumb 143864
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value o_98893 = c[0]; Value u_98894 = c[1]; 
(void)({ const Value t239158[] = {o_98893, Value(G.STAND2_4635), Value((-1.0)), Value((-3.0)), TX(856), TX(2194)}; call(G.pose2_4651, undefined, t239158, uint32_t(6)); });
Value s2_98895 = ({ const Value t239159[] = {Value((num(u_98894) * 4.0))}; call(G.ease9_4615, undefined, t239159, uint32_t(1)); });
(void)({ const Value t239161 = ({ const Value t239160[] = {Value(0.05), Value(0.5), s2_98895}; call(G.mix13_4614, undefined, t239160, uint32_t(3)); }); put(o_98893, Value(11.0), t239161); t239161; });
(void)({ const Value t239163 = ({ const Value t239162[] = {Value((-0.62)), Value(0.04), s2_98895}; call(G.mix13_4614, undefined, t239162, uint32_t(3)); }); put(o_98893, Value(12.0), t239163); t239163; });
return undefined;
}
// run5 144455
Value w16888(const Call& c) { (void)c;     Value x_99014 = c[0]; Value t239511 = c[1]; if (t239511.undef()) t239511 = Value(3.6); Value v_99015 = t239511; 
return made(SHAPE(2257), {TX(71), x_99014, Value(true), v_99015});
}
// flatDrop 144490
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value i_99049 = c[0]; Value at15_99050 = c[1]; 
Value w_99051 = ({ Value t239542 = get(element(G.ART_1559, i_99049), NM(624), SITE(151219)); element(t239542, (truthy(at15_99050) ? (num(lengthOf(get(element(G.ART_1559, i_99049), NM(624), SITE(151220)), SITE(151221))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t239543 = get(w_99051, NM(157), SITE(151222)); (num(t239543) - num(get(w_99051, NM(226), SITE(151223)))); }) - 0.045)));
}
// marks 146739
Value w17043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100177 = c[0]; Value q2_100178 = c[1]; Value L3_100179 = c[2]; Value from3_100180 = c[3]; 
Value f3_100181 = get(self, NM(538), SITE(154420)); Value l_100182 = ({ const Value t243168 = self; Value t243167 = get(t243168, NM(1323), SITE(154421)); if (!truthy(t243167)) { t243167 = ({ const Value t243169[] = {Value((700.0 * 54.0))}; construct(global(NM(539), SITE(154423)), t243169, uint32_t(1)); }); set(t243168, NM(1323), t243167, SITE(154422)); } t243167; }); Value e_100183 = get(A3_100177, NM(846), SITE(154424)); Value g_100184 = get(get(A3_100177, NM(338), SITE(154425)), NM(265), SITE(154426)); Value pale2_100185 = ({ const Value t243172 = ({ const Value t243170 = L3_100179; ({ const Value t243171[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t243170, NM(296), SITE(154427), t243171, uint32_t(1)); }); }); ({ const Value t243173[] = {Value(function(w17044, "", 1, {}, 2))}; invoke(t243172, NM(16), SITE(154428), t243173, uint32_t(1)); }); });
Box* j_100186 = box(Value(0.0));
Value strip5_100187 = Value(function(w17045, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_100186), 0), l_100182, A3_100177, q2_100178, e_100183, self}, 2));
double t_100188 = (num(get(get(self, NM(159), SITE(154429)), NM(4), SITE(154430))) * 0.42); Value RUB2_100189 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t243175; t243175 = ({ const Value t243176 = f3_100181; if (t243176.none()) goto L243174; get(t243176, NM(1334), SITE(154431)); }); L243174: t243175; }))) {
{ double i_100204 = 0.0;
for (; ({ double t243178 = i_100204; less(Value(t243178), lengthOf(get(f3_100181, NM(1334), SITE(154432)), SITE(154433)), 0); }); (void)(i_100204 = (i_100204 + 4.0))) {
{
Value k_100205 = ({ Value t243179 = get(f3_100181, NM(1334), SITE(154434)); element(t243179, (i_100204 + 3.0)); });
if ((!truthy(k_100205) || less(({ Value t243180 = get(f3_100181, NM(1334), SITE(154435)); element(t243180, (i_100204 + 1.0)); }), from3_100180, 0))) {
continue;
}
const Value t243184 = listOf(listed({({ Value t243181 = get(f3_100181, NM(1334), SITE(154436)); element(t243181, i_100204); }), ({ Value t243182 = get(f3_100181, NM(1334), SITE(154437)); element(t243182, (i_100204 + 1.0)); }), ({ Value t243183 = get(f3_100181, NM(1334), SITE(154438)); element(t243183, (i_100204 + 2.0)); })})); Value x02_100206 = element(t243184, 0.0); Value x12_100207 = element(t243184, 1.0); Value dark5_100208 = element(t243184, 2.0);
if (equal(k_100205, Value(1.0))) {
{
(void)({ const Value t243185[] = {x02_100206, Value((-t_100188)), x12_100207, Value((-t_100188)), Value(0.13), RUB2_100189, Value((0.75 * num(dark5_100208)))}; call(strip5_100187, undefined, t243185, uint32_t(7)); });
(void)({ const Value t243186[] = {x02_100206, Value(t_100188), x12_100207, Value(t_100188), Value(0.13), RUB2_100189, Value((0.75 * num(dark5_100208)))}; call(strip5_100187, undefined, t243186, uint32_t(7)); });
}
} else {
if (equal(k_100205, Value(2.0))) {
(void)({ const Value t243187[] = {x02_100206, Value(0.12), x12_100207, Value(0.12), Value((0.2 + (0.1 * num(dark5_100208)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_100208)))}; call(strip5_100187, undefined, t243187, uint32_t(7)); });
} else {
(void)({ const Value t243188[] = {x02_100206, Value((equal(get(self, NM(57), SITE(154439)), TX(6905)) ? t_100188 : (-0.1))), x12_100207, Value((equal(get(self, NM(57), SITE(154440)), TX(6905)) ? t_100188 : (-0.1))), Value(0.05), pale2_100185, Value((0.55 * num(dark5_100208)))}; call(strip5_100187, undefined, t243188, uint32_t(7)); });
}
}
}
} }
}
for (Walk t243189(get(self, NM(3587), SITE(154441))); t243189.next();) { const Value t243190 = listOf(t243189.now()); Value x02_100209 = element(t243190, 0.0); Value z0_100210 = element(t243190, 1.0); Value x12_100211 = element(t243190, 2.0); Value z1_100212 = element(t243190, 3.0); Value dark5_100213 = element(t243190, 4.0); Value k_100214 = element(t243190, 5.0);
(void)({ const Value t243191[] = {x02_100209, z0_100210, x12_100211, z1_100212, Value((truthy(k_100214) ? 0.05 : 0.11)), (truthy(k_100214) ? pale2_100185 : RUB2_100189), Value((0.85 * num(dark5_100213)))}; call(strip5_100187, undefined, t243191, uint32_t(7)); });
}
if (!truthy(j_100186->v)) {
return undefined;
}
(void)({ const Value t243192 = g_100184; ({ const Value t243193[] = {get(g_100184, NM(1736), SITE(154442))}; invoke(t243192, NM(1737), SITE(154443), t243193, uint32_t(1)); }); });
(void)({ const Value t243194 = g_100184; ({ const Value t243195[] = {Value(false)}; invoke(t243194, NM(1738), SITE(154444), t243195, uint32_t(1)); }); });
(void)({ const Value t243196 = get(A3_100177, NM(338), SITE(154445)); ({ const Value t243197[] = {TX(2464)}; invoke(t243196, NM(639), SITE(154446), t243197, uint32_t(1)); }); });
(void)({ const Value t243198 = g_100184; ({ const Value t243199[] = {element(get(get(get(get(get(A3_100177, NM(338), SITE(154447)), NM(253), SITE(154448)), NM(895), SITE(154449)), NM(568), SITE(154450)), NM(54), SITE(154451)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243198, NM(1739), SITE(154452), t243199, uint32_t(4)); }); });
(void)({ const Value t243200 = get(A3_100177, NM(338), SITE(154453)); ({ const Value t243201[] = {TX(2464), l_100182, j_100186->v}; invoke(t243200, NM(832), SITE(154454), t243201, uint32_t(3)); }); });
(void)({ const Value t243202 = g_100184; ({ const Value t243203[] = {Value(true)}; invoke(t243202, NM(1738), SITE(154455), t243203, uint32_t(1)); }); });
return undefined;
}
// greeted 148174
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value v_100904 = c[0]; 
return (truthy(v_100904) ? ({ const Value t245252[] = {G.HI_4738, Value(2.0)}; call(G.write_4740, undefined, t245252, uint32_t(2)); }) : Value(less(({ const Value t245253[] = {G.HI_4738, Value(0.0)}; call(G.read4_4739, undefined, t245253, uint32_t(2)); }), Value(2.0), 3)));
}
// paste 148219
Value w17194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_100921 = c[0]; 
Value o_100922 = undefined;
{ try {
(void)(o_100922 = ({ const Value t245325 = global(NM(2666), SITE(156542)); ({ const Value t245326[] = {text2_100921}; invoke(t245325, NM(3639), SITE(156543), t245326, uint32_t(1)); }); }));
}
 catch (Thrown& t245324) { (void)t245324; 
return Value(false);
} }
if (((!equal(({ Value t245328; t245328 = ({ const Value t245329 = o_100922; if (t245329.none()) goto L245327; get(t245329, NM(3625), SITE(156544)); }); L245327: t245328; }), TX(14013)) || !truthy(get(o_100922, NM(673), SITE(156545)))) || !equal(Value(kindOf(get(o_100922, NM(673), SITE(156546)))), TX(114)))) {
return Value(false);
}
double id_100923 = ({ const Value t245330 = G.D8_4746; const double t245332 = num(get(t245330, NM(525), SITE(156547))); const double t245333 = (t245332 + 1.0); set(t245330, NM(525), Value(t245333), SITE(156548)); t245332; });
for (Walk t245334(({ const Value t245336 = global(NM(51), SITE(156549)); ({ const Value t245337[] = {get(o_100922, NM(673), SITE(156550))}; invoke(t245336, NM(52), SITE(156551), t245337, uint32_t(1)); }); })); t245334.next();) { const Value t245335 = listOf(t245334.now()); Value k_100924 = element(t245335, 0.0); Value v_100925 = element(t245335, 1.0);
if (truthy(({ const bool t245340 = equal(Value(kindOf(v_100925)), TX(112)); !t245340 ? Value(t245340) : ({ const Value t245338 = regex(TX(14014), ""); ({ const Value t245339[] = {k_100924}; invoke(t245338, NM(230), SITE(156552), t245339, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t245342 = global(NM(2666), SITE(156553)); ({ const Value t245343[] = {v_100925}; invoke(t245342, NM(3639), SITE(156554), t245343, uint32_t(1)); }); });
}
 catch (Thrown& t245341) { (void)t245341; 
continue;
} }
(void)({ const Value t245344 = global(NM(3637), SITE(156555)); ({ const Value t245345[] = {add(({ const Value t245346[] = {Value(id_100923)}; call(G.pre_4742, undefined, t245346, uint32_t(1)); }), k_100924), v_100925}; invoke(t245344, NM(3640), SITE(156556), t245345, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245347 = get(G.D8_4746, NM(75), SITE(156557)); ({ const Value t245348[] = {made(SHAPE(2326), {Value(id_100923), ({ const Value t245350 = Value(toStr(({ const Value t245349 = get(o_100922, NM(65), SITE(156558)); truthy(t245349) ? t245349 : TX(14015); }))); ({ const Value t245351[] = {Value(0.0), Value(18.0)}; invoke(t245350, NM(231), SITE(156559), t245351, uint32_t(2)); }); }), ({ const Value t245352 = global(NM(540), SITE(156560)); invoke(t245352, NM(979), SITE(156561), nullptr, uint32_t(0)); })})}; invoke(t245347, NM(2), SITE(156562), t245348, uint32_t(1)); }); });
(void)({ const double t245353 = id_100923; set(G.D8_4746, NM(979), Value(t245353), SITE(156563)); t245353; });
(void)({ const Value t245354 = self; invoke(t245354, NM(35), SITE(156564), nullptr, uint32_t(0)); });
return Value(true);
}
// function 149005
Value w17280(const Call& c) { (void)c;     Value p2_101152 = c[0]; 
return get(get(p2_101152, NM(159), SITE(157417)), NM(949), SITE(157418));
}
// G17 149719
Value f17353(double v_101383, Value c2_101368) { 
Value g_101384 = ({ const Value t247208 = c2_101368; invoke(t247208, NM(3742), SITE(158396), nullptr, uint32_t(0)); });
(void)({ const double t247209 = v_101383; set(get(g_101384, NM(671), SITE(158397)), NM(526), Value(t247209), SITE(158398)); t247209; });
return g_101384;
}
// function 150000
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value e_101515 = c[0]; 
return Value(({ double t247918 = ({ double t247915 = ({ Value t247912 = ({ const Value t247910[] = {e_101515, TX(7864), TX(14206), TX(14204), TX(8612)}; call(G.at13_4799, undefined, t247910, uint32_t(5)); }); (num(t247912) * (truthy(({ const Value t247911 = get(e_101515, NM(1361), SITE(158882)); truthy(t247911) ? t247911 : Value(less(get(e_101515, NM(133), SITE(158883)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t247915 * num(({ Value t247914 = ({ Value t247913 = get(e_101515, NM(351), SITE(158884)); add(t247913, get(e_101515, NM(3763), SITE(158885))); }); add(t247914, Value((0.5 * num(get(e_101515, NM(292), SITE(158886)))))); }))); }); (t247918 * num(({ const Value t247916 = e_101515; ({ const Value t247917[] = {Value(95.0), Value(255.0)}; invoke(t247916, NM(421), SITE(158887), t247917, uint32_t(2)); }); }))); }));
}
// function 150112
Value w17535(const Call& c) { Globals& G = *now_; (void)c;     Value e_101620 = c[0]; 
return Value((({ Value t248690 = ({ const Value t248685 = ({ const Value t248678 = e_101620; ({ const Value t248679[] = {TX(14242), Value(800.0)}; invoke(t248678, NM(2267), SITE(159226), t248679, uint32_t(2)); }); }); truthy(t248685) ? t248685 : Value((0.5 * num(({ const Value t248684 = ({ const Value t248680 = e_101620; ({ const Value t248681[] = {TX(7741), Value(800.0)}; invoke(t248680, NM(2267), SITE(159227), t248681, uint32_t(2)); }); }); truthy(t248684) ? t248684 : ({ const Value t248682 = e_101620; ({ const Value t248683[] = {TX(1118), Value(800.0)}; invoke(t248682, NM(2267), SITE(159228), t248683, uint32_t(2)); }); }); })))); }); (num(t248690) * num(({ Value t248689 = get(e_101620, NM(292), SITE(159229)); add(t248689, (equal(get(e_101620, NM(79), SITE(159232)), TX(146)) ? ({ Value t248688 = get(e_101620, NM(3763), SITE(159230)); add(t248688, Value(({ double t248687 = (0.7 * num(get(e_101620, NM(351), SITE(159231)))); (t248687 * num(({ const Value t248686[] = {e_101620, Value(18.0), Value(21.5)}; call(G.hours_4800, undefined, t248686, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 150176
Value w17588(const Call& c) { (void)c;     Value e_101676 = c[0]; 
return Value(1.0);
}
// function 150271
Value w17634(const Call& c) { (void)c;     Value e_101727 = c[0]; 
return Value((({ double t249213 = ({ double t249212 = ({ Value t249209 = ({ const Value t249207 = e_101727; ({ const Value t249208[] = {Value(1100.0)}; invoke(t249207, NM(217), SITE(159489), t249208, uint32_t(1)); }); }); (num(t249209) * double((less(get(e_101727, NM(132), SITE(159490)), Value(13.5), 1) && less(get(e_101727, NM(132), SITE(159491)), Value(19.0), 0)))); }); (t249212 * num(({ const Value t249210 = e_101727; ({ const Value t249211[] = {Value(2.0), Value(8.0)}; invoke(t249210, NM(404), SITE(159492), t249211, uint32_t(2)); }); }))); }); (t249213 * double(less(get(e_101727, NM(134), SITE(159493)), Value(8.0), 1))); }) * 0.7));
}
// function 150284
Value w17646(const Call& c) { (void)c;     Value e_101739 = c[0]; 
return Value((({ Value t249300 = ({ Value t249297 = ({ Value t249296 = get(e_101739, NM(3763), SITE(159536)); add(t249296, Value((0.5 * num(get(e_101739, NM(3762), SITE(159537)))))); }); add(t249297, Value((0.3 * num(get(e_101739, NM(351), SITE(159538)))))); }); (num(t249300) * num(({ const Value t249298 = e_101739; ({ const Value t249299[] = {Value(125.0), Value(250.0)}; invoke(t249298, NM(421), SITE(159539), t249299, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150309
Value w17669(const Call& c) { (void)c;     Value e_101762 = c[0]; 
return Value((({ double t249440 = ({ double t249438 = (num(({ const Value t249434 = e_101762; ({ const Value t249435[] = {TX(1852)}; invoke(t249434, NM(54), SITE(159616), t249435, uint32_t(1)); }); })) * 1.3); (t249438 + (0.3 * num(({ const Value t249436 = e_101762; ({ const Value t249437[] = {TX(1991), TX(97)}; invoke(t249436, NM(54), SITE(159617), t249437, uint32_t(2)); }); })))); }); (t249440 * num(({ Value t249439 = get(e_101762, NM(292), SITE(159618)); add(t249439, get(e_101762, NM(3763), SITE(159619))); }))); }) * 0.7));
}
// function 150367
Value w17727(const Call& c) { Globals& G = *now_; (void)c;     Value e_101820 = c[0]; 
return Value(({ double t249855 = ({ double t249852 = ({ Value t249849 = ({ const Value t249846[] = {get(e_101820, NM(134), SITE(159847)), Value(25.0), Value(31.0)}; call(G.up4_4819, undefined, t249846, uint32_t(3)); }); (num(t249849) * num(({ const Value t249847 = e_101820; ({ const Value t249848[] = {Value(15.0), Value(28.0)}; invoke(t249847, NM(404), SITE(159848), t249848, uint32_t(2)); }); }))); }); (t249852 * num(({ const Value t249850 = e_101820; ({ const Value t249851[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t249850, NM(421), SITE(159849), t249851, uint32_t(3)); }); }))); }); (t249855 * num(({ const Value t249853 = e_101820; ({ const Value t249854[] = {TX(97), TX(1991), TX(1943)}; invoke(t249853, NM(54), SITE(159850), t249854, uint32_t(3)); }); }))); }));
}
// home 150481
Value w17759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_101879 = c[0]; 
return ({ const Value t250145 = get(self, NM(116), SITE(160057)); ({ const Value t250146[] = {Value(function(w17760, "", 1, {r_101879, self}, 2))}; invoke(t250145, NM(380), SITE(160058), t250146, uint32_t(1)); }); });
}
// function 150482
Value w17760(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_101879 = c.fn->held_()[0];  Value i_101880 = c[0]; 
return Value(less(Value(({ double t250148 = ({ Value t250147 = get(i_101880, NM(78), SITE(160059)); (num(t250147) - num(get(self, NM(1819), SITE(160060)))); }); Jhypot(t250148, num(get(i_101880, NM(138), SITE(160061)))); })), r_101879, 0));
}
// old3 150724
Value w17789(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101983 = c.fn->held_()[0];  Value k2_102003 = c[0]; 
return Value((num(t_101983) - num(({ const Value t250655 = ({ const Value t250653 = get(self, NM(2953), SITE(160556)); ({ const Value t250654[] = {k2_102003}; invoke(t250653, NM(196), SITE(160557), t250654, uint32_t(1)); }); }); !t250655.none() ? t250655 : Value((-1000000000.0)); }))));
}
// db2 151010
Value w17824(const Call& c) { (void)c;     Value x_102163 = c[0]; 
return Value(Jpow(10.0, (num(x_102163) / 20.0)));
}
// takes 151196
Value w17844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102226 = c[0]; 
Value L3_102227 = ({ const Value t251427 = get(self, NM(3808), SITE(161286)); ({ const Value t251428[] = {name_102226}; invoke(t251427, NM(196), SITE(161287), t251428, uint32_t(1)); }); });
if (!truthy(L3_102227)) {
(void)({ const Value t251429 = get(self, NM(3808), SITE(161288)); ({ const Value t251430[] = {name_102226, (L3_102227 = ({ const Value t251433 = ({ const Value t251431 = global(NM(51), SITE(161289)); ({ const Value t251432[] = {get(self, NM(3676), SITE(161290))}; invoke(t251431, NM(468), SITE(161291), t251432, uint32_t(1)); }); }); ({ const Value t251434[] = {Value(function(w17845, "", 1, {name_102226, self}, 2))}; invoke(t251433, NM(53), SITE(161292), t251434, uint32_t(1)); }); }))}; invoke(t251429, NM(199), SITE(161293), t251430, uint32_t(2)); }); });
}
return L3_102227;
}
// function 151470
Value w17871(const Call& c) { (void)c;   const Value H6_102320 = c.fn->held_()[0];  Value k2_102336 = c[0]; 
return element(element(H6_102320, k2_102336), 1.0);
}
// function 151613
Value w17891(const Call& c) { (void)c;     Value r_102391 = c[0]; 
return (truthy(get(r_102391, NM(1251), SITE(161913))) ? ({ const Value t252078 = r_102391; invoke(t252078, NM(3729), SITE(161912), nullptr, uint32_t(0)); }) : null);
}
// ago 152622
double f18022(Value c2_102896, Value past_102877, double rare4_102878) { 
Value n4_102897 = ({ const Value t253640 = past_102877; ({ const Value t253641[] = {get(c2_102896, NM(50), SITE(163320))}; invoke(t253640, NM(382), SITE(163321), t253641, uint32_t(1)); }); });
return (less(n4_102897, Value(0.0), 0) ? 1000.0 : (num(n4_102897) * (truthy(get(c2_102896, NM(118), SITE(163322))) ? rare4_102878 : 1.0)));
}
Value w18022(const Call& c) { (void)c; const Value past_102877 = c.fn->held_()[0]; const double rare4_102878 = num(c.fn->held_()[1]); return Value(f18022(c[0], past_102877, rare4_102878)); }
// function 152715
Value w18054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_102961 = c.fn->held_()[0];   
return ({ const Value t253852 = ({ Value t253844; t253844 = ({ const Value t253845 = self; const Value t253846 = get(t253845, NM(1483), SITE(163481)); if (t253846.none()) goto L253843; call(t253846, t253845, nullptr, uint32_t(0)); }); L253843: t253844; }); truthy(t253852) ? t253852 : ({ Value t253848; t253848 = ({ const Value t253849 = self; const Value t253850 = get(t253849, NM(3860), SITE(163482)); if (t253850.none()) goto L253847; ({ Arr* t253851 = array(1); spread(t253851, w_102961); const Value t253851r = call(t253850, t253849, t253851->a, uint32_t(t253851->n)); keep(t253851); t253851r; }); }); L253847: t253848; }); });
}
// stand 153386
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103244 = c[0]; Value c2_103245 = c[1]; Value B13_103246 = c[2]; Value k_103247 = c[3]; Value box10_103248 = c[4]; Value foot8_103249 = c[5]; 
(void)({ const Value t254719[] = {c2_103245, B13_103246, Value((0.6 * num(k_103247)))}; call(foot8_103249, undefined, t254719, uint32_t(3)); });
(void)({ const Value t254720 = G.DARK13_4881; set(x_103244, NM(178), t254720, SITE(164245)); t254720; });
(void)({ const double t254721 = Jmax(1.5, (0.06 * num(k_103247))); set(x_103244, NM(182), Value(t254721), SITE(164246)); t254721; });
(void)({ const Value t254722 = x_103244; invoke(t254722, NM(179), SITE(164247), nullptr, uint32_t(0)); });
(void)({ const Value t254723 = x_103244; ({ const Value t254724[] = {Value((num(c2_103245) - (0.5 * num(k_103247)))), Value((num(B13_103246) - (0.05 * num(k_103247))))}; invoke(t254723, NM(186), SITE(164248), t254724, uint32_t(2)); }); });
(void)({ const Value t254725 = x_103244; ({ const Value t254726[] = {add(c2_103245, Value((0.5 * num(k_103247)))), Value((num(B13_103246) - (0.05 * num(k_103247))))}; invoke(t254725, NM(185), SITE(164249), t254726, uint32_t(2)); }); });
(void)({ const Value t254727 = x_103244; ({ const Value t254728[] = {add(c2_103245, Value((0.4 * num(k_103247)))), Value((num(B13_103246) - (0.05 * num(k_103247))))}; invoke(t254727, NM(186), SITE(164250), t254728, uint32_t(2)); }); });
(void)({ const Value t254729 = x_103244; ({ const Value t254730[] = {add(c2_103245, Value((0.4 * num(k_103247)))), Value((num(B13_103246) - (0.85 * num(k_103247))))}; invoke(t254729, NM(185), SITE(164251), t254730, uint32_t(2)); }); });
(void)({ const Value t254731 = x_103244; ({ const Value t254732[] = {add(c2_103245, Value((0.28 * num(k_103247)))), Value((num(B13_103246) - (0.85 * num(k_103247))))}; invoke(t254731, NM(185), SITE(164252), t254732, uint32_t(2)); }); });
(void)({ const Value t254733 = x_103244; invoke(t254733, NM(183), SITE(164253), nullptr, uint32_t(0)); });
(void)({ const Value t254734 = G.INK8_4877; set(x_103244, NM(27), t254734, SITE(164254)); t254734; });
for (Walk t254735(listed({Value((-0.48)), Value(0.48)})); t254735.next();) { Value d_103250 = t254735.now();
{
(void)({ const Value t254736 = x_103244; invoke(t254736, NM(179), SITE(164255), nullptr, uint32_t(0)); });
(void)({ const Value t254737 = x_103244; ({ const Value t254738[] = {add(c2_103245, Value((num(d_103250) * num(k_103247)))), Value((num(B13_103246) - (0.03 * num(k_103247)))), Value((0.05 * num(k_103247))), Value(0.0), Value(G.TAU66_4875)}; invoke(t254737, NM(195), SITE(164256), t254738, uint32_t(5)); }); });
(void)({ const Value t254739 = x_103244; invoke(t254739, NM(181), SITE(164257), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254740[] = {Value((num(c2_103245) - (0.45 * num(k_103247)))), Value((num(B13_103246) - (1.02 * num(k_103247)))), Value((0.74 * num(k_103247))), Value((0.34 * num(k_103247))), TX(3974), G.INK8_4877, Value(0.9), Value(1.0)}; call(box10_103248, undefined, t254740, uint32_t(8)); });
(void)({ const Value t254741[] = {Value((num(c2_103245) - (0.42 * num(k_103247)))), Value((num(B13_103246) - (0.68 * num(k_103247)))), Value((0.66 * num(k_103247))), Value((0.13 * num(k_103247))), TX(3995), G.INK8_4877, Value(0.8), Value(1.5)}; call(box10_103248, undefined, t254741, uint32_t(8)); });
(void)({ const Value t254742[] = {Value((num(c2_103245) - (0.43 * num(k_103247)))), Value((num(B13_103246) - (1.17 * num(k_103247)))), Value((0.7 * num(k_103247))), Value((0.15 * num(k_103247))), TX(1723), G.INK8_4877, Value(0.8), Value(1.5)}; call(box10_103248, undefined, t254742, uint32_t(8)); });
{ double n3_103251 = 0.0;
for (; (n3_103251 < 6.0); (n3_103251 = (n3_103251 + 1.0))) {
{
(void)({ const Value t254744 = TX(1754); set(x_103244, NM(27), t254744, SITE(164258)); t254744; });
(void)({ const Value t254745 = x_103244; ({ const Value t254746[] = {Value(({ double t254747 = (num(c2_103245) - (0.38 * num(k_103247))); (t254747 + ((n3_103251 * 0.115) * num(k_103247))); })), Value((num(B13_103246) - (1.23 * num(k_103247)))), Value((0.035 * num(k_103247))), Value((0.06 * num(k_103247)))}; invoke(t254745, NM(46), SITE(164259), t254746, uint32_t(4)); }); });
}
} }
(void)({ const Value t254748 = TX(1723); set(x_103244, NM(27), t254748, SITE(164260)); t254748; });
(void)({ const Value t254749 = G.INK8_4877; set(x_103244, NM(178), t254749, SITE(164261)); t254749; });
(void)({ const Value t254750 = x_103244; invoke(t254750, NM(179), SITE(164262), nullptr, uint32_t(0)); });
(void)({ const Value t254751 = x_103244; ({ const Value t254752[] = {Value((num(c2_103245) - (0.47 * num(k_103247)))), Value((num(B13_103246) - (0.78 * num(k_103247)))), Value((0.1 * num(k_103247))), Value(0.0), Value(G.TAU66_4875)}; invoke(t254751, NM(195), SITE(164263), t254752, uint32_t(5)); }); });
(void)({ const Value t254753 = x_103244; invoke(t254753, NM(181), SITE(164264), nullptr, uint32_t(0)); });
(void)({ const Value t254754 = x_103244; invoke(t254754, NM(183), SITE(164265), nullptr, uint32_t(0)); });
return undefined;
}
// lanes 154162
Value w18174(const Call& c) { (void)c;      
return Value(0.0);
}
// grade 154201
Value w18183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t255860 = (num(({ const Value t255854 = ({ const Value t255852 = global(NM(51), SITE(165185)); ({ const Value t255853[] = {G.GROUNDS_4760}; invoke(t255852, NM(1329), SITE(165186), t255853, uint32_t(1)); }); }); ({ const Value t255855[] = {get(self, NM(391), SITE(165187))}; invoke(t255854, NM(382), SITE(165188), t255855, uint32_t(1)); }); })) * 10000.0); (t255860 + (truthy(get(self, NM(375), SITE(165192))) ? 0.0 : ({ double t255859 = (1.0 + Jround((num(({ const Value t255856 = self; ({ const Value t255857[] = {Value(12.0)}; invoke(t255856, NM(61), SITE(165189), t255857, uint32_t(1)); }); })) * 12.0))); (t255859 + (100.0 * Jround((num(({ const Value t255858 = get(get(self, NM(150), SITE(165190)), NM(301), SITE(165191)); truthy(t255858) ? t255858 : Value(0.0); })) / 3.0)))); }))); }));
}
// part 154464
Value w18211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_103808 = c[0]; Value finish2_103809 = c[1]; 
Value S37_103810 = get(get(self, NM(1029), SITE(165617)), NM(1810), SITE(165618)); Value key7_103811 = n3_103808;
Value M7_103812 = get(self, NM(1413), SITE(165619));
if (((!truthy(M7_103812) || !equal(get(M7_103812, NM(1810), SITE(165620)), S37_103810)) || !equal(get(M7_103812, NM(1763), SITE(165621)), finish2_103809))) {
{
(void)(M7_103812 = ({ const Value t256357 = construct(global(NM(422), SITE(165622)), nullptr, uint32_t(0)); set(self, NM(1413), t256357, SITE(165623)); t256357; }));
(void)({ const Value t256358 = S37_103810; set(M7_103812, NM(1810), t256358, SITE(165624)); t256358; });
(void)({ const Value t256359 = finish2_103809; set(M7_103812, NM(1763), t256359, SITE(165625)); t256359; });
}
}
Value q2_103813 = ({ const Value t256360 = M7_103812; ({ const Value t256361[] = {key7_103811}; invoke(t256360, NM(196), SITE(165626), t256361, uint32_t(1)); }); });
if (!truthy(q2_103813)) {
{
Value k_103814 = f4131(S37_103810, n3_103808, Value((-1.0)), finish2_103809, MISSING);
(void)({ const Value t256362 = get(k_103814, NM(201), SITE(165627)); ({ const Value t256363[] = {Value(function(w18212, "", 2, {}, 2))}; invoke(t256362, NM(21), SITE(165628), t256363, uint32_t(1)); }); });
Value l_103815 = ({ const Value t256364 = get(k_103814, NM(201), SITE(165629)); ({ const Value t256365[] = {Value(function(w18213, "", 2, {}, 2))}; invoke(t256364, NM(68), SITE(165630), t256365, uint32_t(1)); }); });
(void)(q2_103813 = made(SHAPE(2465), {({ const Value t256366 = l_103815; ({ const Value t256367[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t256366, NM(53), SITE(165631), t256367, uint32_t(1)); }); }), ({ const Value t256368 = l_103815; ({ const Value t256369[] = {Value(function(w18215, "", 1, {}, 2))}; invoke(t256368, NM(53), SITE(165632), t256369, uint32_t(1)); }); }), ({ const Value t256370 = get(k_103814, NM(156), SITE(165633)); ({ const Value t256371[] = {Value(function(w18216, "", 2, {}, 2))}; invoke(t256370, NM(68), SITE(165634), t256371, uint32_t(1)); }); }), get(k_103814, NM(287), SITE(165635)), get(k_103814, NM(1827), SITE(165636))}));
(void)({ const Value t256372 = M7_103812; ({ const Value t256373[] = {key7_103811, q2_103813}; invoke(t256372, NM(199), SITE(165637), t256373, uint32_t(2)); }); });
if (less(get(M7_103812, NM(197), SITE(165638)), Value(60.0), 1)) {
(void)({ const Value t256374 = M7_103812; ({ const Value t256375[] = {get(({ const Value t256377 = ({ const Value t256376 = M7_103812; invoke(t256376, NM(468), SITE(165639), nullptr, uint32_t(0)); }); invoke(t256377, NM(525), SITE(165640), nullptr, uint32_t(0)); }), NM(526), SITE(165641))}; invoke(t256374, NM(527), SITE(165642), t256375, uint32_t(1)); }); });
}
}
}
return q2_103813;
}
// function 154630
Value w18238(const Call& c) { (void)c;   const double k_103976 = num(c.fn->held_()[0]);  Value v_103988 = c[0]; 
return Value((num(v_103988) * (0.6 + (0.4 * k_103976))));
}
// function 154859
Value w18269(const Call& c) { (void)c;     Value v_104172 = c[0]; 
return Value((num(v_104172) * 255.0));
}
// function 155796
Value w18347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_104485 = c[0]; 
return ({ const Value t258176 = ({ const Value t258173 = m3_104485; invoke(t258173, NM(3620), SITE(167433), nullptr, uint32_t(0)); }); !truthy(t258176) ? t258176 : ({ const Value t258174 = m3_104485; ({ const Value t258175[] = {Value(!!truthy(get(get(self, NM(199), SITE(167434)), NM(1760), SITE(167435))))}; invoke(t258174, NM(537), SITE(167436), t258175, uint32_t(1)); }); }); });
}
// draw 157349
Value w18518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn6_105212 = c[0]; 
Value c2_105213 = get(self, NM(159), SITE(170033)); Value x_105214 = get(self, NM(1312), SITE(170034)); Value w_105215 = get(c2_105213, NM(3614), SITE(170035)); Value h4_105216 = get(c2_105213, NM(3660), SITE(170036)); double d_105217 = Jmin(2.5, num(({ const Value t260493 = global(NM(1151), SITE(170037)); truthy(t260493) ? t260493 : Value(1.0); })));
if ((!truthy(w_105215) || !truthy(h4_105216))) {
return undefined;
}
double W9_105218 = Jround((num(w_105215) * d_105217)); double H6_105219 = Jround((num(h4_105216) * d_105217));
if ((!equal(get(c2_105213, NM(29), SITE(170038)), Value(W9_105218)) || !equal(get(c2_105213, NM(42), SITE(170039)), Value(H6_105219)))) {
{
(void)({ const double t260494 = W9_105218; set(c2_105213, NM(29), Value(t260494), SITE(170040)); t260494; });
(void)({ const double t260495 = H6_105219; set(c2_105213, NM(42), Value(t260495), SITE(170041)); t260495; });
(void)({ const Value t260496 = null; set(self, NM(265), t260496, SITE(170042)); t260496; });
}
}
bool flat11_105220 = less(w_105215, h4_105216, 1); double vx_105221 = (flat11_105220 ? (num(w_105215) * 0.33) : (num(w_105215) / 2.0)); double hy2_105222 = (flat11_105220 ? (num(h4_105216) * 0.47) : (num(h4_105216) * 0.585)); double foot8_105223 = (flat11_105220 ? (num(h4_105216) * 0.84) : (num(h4_105216) * 0.925)); double cw_105224 = (flat11_105220 ? Jmin(150.0, (num(h4_105216) * 0.33)) : ({ double t260497 = (num(w_105215) * 0.31); Jmin(t260497, (num(h4_105216) * 0.27)); })); double F6_105225 = 420.0; double Z6_105226 = 6.0; double high4_105227 = (((foot8_105223 - hy2_105222) * 1.9) / cw_105224); Value S37_105228 = get(self, NM(110), SITE(170043)); double bend3_105229 = ({ double t260498 = (0.0011 * std::sin((num(S37_105228) / 310.0))); (t260498 + (0.0007 * std::sin(((num(S37_105228) / 117.0) + 1.0)))); });
(void)({ const Value t260499 = x_105214; ({ const Value t260500[] = {Value(d_105217), Value(0.0), Value(0.0), Value(d_105217), Value(0.0), Value(0.0)}; invoke(t260499, NM(567), SITE(170044), t260500, uint32_t(6)); }); });
if (!truthy(get(self, NM(265), SITE(170045)))) {
(void)({ const Value t260503 = ({ const Value t260501 = self; ({ const Value t260502[] = {x_105214, w_105215, h4_105216, Value(hy2_105222), Value(vx_105221)}; invoke(t260501, NM(3951), SITE(170046), t260502, uint32_t(5)); }); }); set(self, NM(265), t260503, SITE(170047)); t260503; });
}
Value g_105230 = get(self, NM(265), SITE(170048)); double K_105231 = ((cw_105224 / 1.9) * Z6_105226); double me_105232 = ((num(get(self, NM(7), SITE(170049))) - 1.0) * 3.6); double eye4_105233 = (me_105232 * 0.6);
(void)({ const Value t260504 = get(g_105230, NM(346), SITE(170050)); set(x_105214, NM(27), t260504, SITE(170051)); t260504; });
(void)({ const Value t260505 = x_105214; ({ const Value t260506[] = {Value(0.0), Value(0.0), w_105215, Value((hy2_105222 + 1.0))}; invoke(t260505, NM(46), SITE(170052), t260506, uint32_t(4)); }); });
(void)({ const Value t260507 = get(g_105230, NM(291), SITE(170053)); set(x_105214, NM(27), t260507, SITE(170054)); t260507; });
(void)({ const Value t260508 = x_105214; ({ const Value t260509[] = {Value(0.0), Value(0.0), w_105215, Value((hy2_105222 + 1.0))}; invoke(t260508, NM(46), SITE(170055), t260509, uint32_t(4)); }); });
(void)({ const Value t260510 = self; const Value t260512 = get(t260510, NM(163), SITE(170056)); const Value t260513 = add(t260512, Value((((bend3_105229 * 33.0) * num(get(self, NM(2479), SITE(170057)))) * 420.0))); set(t260510, NM(163), t260513, SITE(170058)); t260513; });
{ double r_105246 = 0.0;
for (; (r_105246 < 3.0); (r_105246 = (r_105246 + 1.0))) {
{
double a2_105247 = (num(({ Value t260515 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t260515, r_105246); })) * (flat11_105220 ? 1.1 : 1.0)); double off3_105248 = ({ double t260520 = ({ double t260518 = ({ Value t260517 = get(self, NM(163), SITE(170059)); (num(t260517) * num(({ Value t260516 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t260516, r_105246); }))); }); (t260518 + (r_105246 * 400.0)); }); (t260520 + (eye4_105233 * num(({ Value t260519 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t260519, r_105246); })))); });
(void)({ const Value t260522 = ({ Value t260521 = get(g_105230, NM(1381), SITE(170060)); element(t260521, r_105246); }); set(x_105214, NM(27), t260522, SITE(170061)); t260522; });
(void)({ const Value t260523 = x_105214; invoke(t260523, NM(179), SITE(170062), nullptr, uint32_t(0)); });
(void)({ const Value t260524 = x_105214; ({ const Value t260525[] = {Value(0.0), Value((hy2_105222 + 1.0))}; invoke(t260524, NM(186), SITE(170063), t260525, uint32_t(2)); }); });
{ double i_105249 = 0.0;
for (; (i_105249 <= 44.0); (i_105249 = (i_105249 + 1.0))) {
{
double p_105250 = ((i_105249 * num(w_105215)) / 44.0); double u_105251 = ((p_105250 + off3_105248) / num(({ Value t260527 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t260527, r_105246); })));
(void)({ const Value t260528 = x_105214; ({ const Value t260529[] = {Value(p_105250), Value((hy2_105222 - (a2_105247 * ({ double t260530 = ((0.55 + (0.3 * std::sin(u_105251))) + (0.22 * std::sin(((u_105251 * 2.3) + r_105246)))); (t260530 + (0.12 * std::fabs(std::sin(((u_105251 * 4.1) + (2.0 * r_105246)))))); }))))}; invoke(t260528, NM(185), SITE(170064), t260529, uint32_t(2)); }); });
}
} }
(void)({ const Value t260531 = x_105214; ({ const Value t260532[] = {w_105215, Value((hy2_105222 + 1.0))}; invoke(t260531, NM(185), SITE(170065), t260532, uint32_t(2)); }); });
(void)({ const Value t260533 = x_105214; invoke(t260533, NM(181), SITE(170066), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260534 = get(g_105230, NM(79), SITE(170067)); set(x_105214, NM(27), t260534, SITE(170068)); t260534; });
(void)({ const Value t260535 = x_105214; ({ const Value t260536[] = {Value(0.0), Value(hy2_105222), w_105215, Value((num(h4_105216) - hy2_105222))}; invoke(t260535, NM(46), SITE(170069), t260536, uint32_t(4)); }); });
Value ZS_105236 = get(self, NM(3952), SITE(170070));

(void)f18522((-60.0), (-6.6), 9.0, 18.0, get(g_105230, NM(1325), SITE(170071)), MISSING, MISSING, x_105214, S37_105228, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18522(6.6, 60.0, 9.0, 18.0, get(g_105230, NM(1325), SITE(170072)), MISSING, MISSING, x_105214, S37_105228, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18521((-6.6), 6.6, get(g_105230, NM(709), SITE(170073)), x_105214, ZS_105236, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18521((-6.0), 6.0, get(g_105230, NM(438), SITE(170074)), x_105214, ZS_105236, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18522((-5.4), 5.4, 11.0, 37.0, TX(14569), MISSING, MISSING, x_105214, S37_105228, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18521((-5.55), (-5.38), get(g_105230, NM(49), SITE(170075)), x_105214, ZS_105236, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18521(5.38, 5.55, get(g_105230, NM(49), SITE(170076)), x_105214, ZS_105236, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18522((-1.88), (-1.72), 4.0, 12.0, get(g_105230, NM(49), SITE(170077)), MISSING, MISSING, x_105214, S37_105228, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
(void)f18522(1.72, 1.88, 4.0, 12.0, get(g_105230, NM(49), SITE(170078)), MISSING, MISSING, x_105214, S37_105228, vx_105221, eye4_105233, bend3_105229, K_105231, hy2_105222, high4_105227);
for (Walk t260537(listed({Value((-1.0)), Value(1.0)})); t260537.next();) { Value s2_105267 = t260537.now();
{

{ double i_105276 = std::floor((num(add(S37_105228, Value(230.0))) / 13.0));
for (; ({ double t260539 = (i_105276 * 13.0); less(Value(t260539), add(S37_105228, Value(3.0)), 1); }); (i_105276 = (i_105276 - 1.0))) {
{
double z_105277 = ((i_105276 * 13.0) - num(S37_105228)); double j_105278 = Jmod(({ double t260540 = (i_105276 * 37.0); (t260540 + (less(s2_105267, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_105279 = (num(s2_105267) * (10.5 + (j_105278 * 1.15))); double u_105280 = (K_105231 / z_105277); Value a2_105281 = ({ const Value t260541[] = {Value(((230.0 - z_105277) / 70.0))}; call(G.clamp28_4957, undefined, t260541, uint32_t(1)); }); double tall2_105282 = (5.0 + (Jmod(j_105278, 5.0) * 1.1)); double q2_105283 = f18519(o_105279, Value(z_105277), vx_105221, eye4_105233, bend3_105229, K_105231); double y2_105284 = f18520(Value(z_105277), hy2_105222, high4_105227, K_105231);
if (((q2_105283 < ((-tall2_105282) * u_105280)) || less(Value(q2_105283), add(w_105215, Value((tall2_105282 * u_105280))), 1))) {
continue;
}
(void)({ const Value t260542 = a2_105281; set(x_105214, NM(30), t260542, SITE(170079)); t260542; });
(void)({ const Value t260543 = element(get(g_105230, NM(290), SITE(170080)), Jmod(j_105278, 3.0)); set(x_105214, NM(27), t260543, SITE(170081)); t260543; });
(void)({ const Value t260544 = x_105214; invoke(t260544, NM(179), SITE(170082), nullptr, uint32_t(0)); });
{ double k2_105285 = 0.0;
for (; (k2_105285 < 3.0); (k2_105285 = (k2_105285 + 1.0))) {
{
double b_105286 = (y2_105284 - ((tall2_105282 * u_105280) * (0.14 + (k2_105285 * 0.25)))); double e_105287 = ((tall2_105282 * u_105280) * (0.24 - (k2_105285 * 0.055)));
(void)({ const Value t260546 = x_105214; ({ const Value t260547[] = {Value((q2_105283 - e_105287)), Value(b_105286)}; invoke(t260546, NM(186), SITE(170083), t260547, uint32_t(2)); }); });
(void)({ const Value t260548 = x_105214; ({ const Value t260549[] = {Value(q2_105283), Value((b_105286 - ((tall2_105282 * u_105280) * 0.42)))}; invoke(t260548, NM(185), SITE(170084), t260549, uint32_t(2)); }); });
(void)({ const Value t260550 = x_105214; ({ const Value t260551[] = {Value((q2_105283 + e_105287)), Value(b_105286)}; invoke(t260550, NM(185), SITE(170085), t260551, uint32_t(2)); }); });
}
} }
(void)({ const Value t260552 = x_105214; invoke(t260552, NM(181), SITE(170086), nullptr, uint32_t(0)); });
(void)({ const Value t260553 = x_105214; ({ const Value t260554[] = {Value((q2_105283 - (0.12 * u_105280))), Value((y2_105284 - ((tall2_105282 * u_105280) * 0.16))), Value((0.24 * u_105280)), Value(((tall2_105282 * u_105280) * 0.17))}; invoke(t260553, NM(46), SITE(170087), t260554, uint32_t(4)); }); });
}
} }
(void)({ const double t260555 = 1.0; set(x_105214, NM(30), Value(t260555), SITE(170088)); t260555; });
(void)({ const Value t260556 = TX(14570); set(x_105214, NM(27), t260556, SITE(170089)); t260556; });
(void)({ const Value t260557 = x_105214; invoke(t260557, NM(179), SITE(170090), nullptr, uint32_t(0)); });
{ double i_105288 = std::ceil((num(add(S37_105228, Value(2.0))) / 4.0));
for (; (((i_105288 * 4.0) - num(S37_105228)) < 90.0); (i_105288 = (i_105288 + 1.0))) {
{
double z_105289 = ((i_105288 * 4.0) - num(S37_105228)); double u_105290 = (K_105231 / z_105289);
(void)({ const Value t260559 = x_105214; ({ const Value t260560[] = {Value((f18519((num(s2_105267) * 7.18), Value(z_105289), vx_105221, eye4_105233, bend3_105229, K_105231) - (0.05 * u_105290))), Value((f18520(Value(z_105289), hy2_105222, high4_105227, K_105231) - (0.7 * u_105290))), Value((0.1 * u_105290)), Value((0.7 * u_105290))}; invoke(t260559, NM(244), SITE(170091), t260560, uint32_t(4)); }); });
}
} }
(void)({ const Value t260561 = x_105214; invoke(t260561, NM(181), SITE(170092), nullptr, uint32_t(0)); });
(void)f18523(0.45, 0.78, TX(14571), x_105214, ZS_105236, K_105231, s2_105267, hy2_105222, high4_105227, vx_105221, eye4_105233, bend3_105229);
(void)f18523(0.7, 0.78, TX(1725), x_105214, ZS_105236, K_105231, s2_105267, hy2_105222, high4_105227, vx_105221, eye4_105233, bend3_105229);
(void)({ const Value t260562 = TX(14572); set(x_105214, NM(27), t260562, SITE(170093)); t260562; });
(void)({ const Value t260563 = x_105214; invoke(t260563, NM(179), SITE(170094), nullptr, uint32_t(0)); });
{ double i_105291 = std::ceil((num(add(S37_105228, Value(4.0))) / 25.0));
for (; (((i_105291 * 25.0) - num(S37_105228)) < 170.0); (i_105291 = (i_105291 + 1.0))) {
{
double z_105292 = ((i_105291 * 25.0) - num(S37_105228)); double u_105293 = (K_105231 / z_105292); double r_105294 = Jmax(0.7, (0.07 * u_105293));
(void)({ const Value t260565 = x_105214; ({ const Value t260566[] = {Value((f18519((num(s2_105267) * 6.9), Value(z_105292), vx_105221, eye4_105233, bend3_105229, K_105231) - r_105294)), Value(((f18520(Value(z_105292), hy2_105222, high4_105227, K_105231) - (0.95 * u_105293)) - r_105294)), Value((2.0 * r_105294)), Value((2.0 * r_105294))}; invoke(t260565, NM(244), SITE(170095), t260566, uint32_t(4)); }); });
}
} }
(void)({ const Value t260567 = x_105214; invoke(t260567, NM(181), SITE(170096), nullptr, uint32_t(0)); });
}
}
double cx_105239 = f18519(me_105232, Value(Z6_105226), vx_105221, eye4_105233, bend3_105229, K_105231); Value k_105240 = get(self, NM(970), SITE(170097)); double y_105241 = f18520(Value(Z6_105226), hy2_105222, high4_105227, K_105231); Value lean5_105242 = ({ const Value t260568[] = {Value((num(get(self, NM(646), SITE(170098))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp28_4957, undefined, t260568, uint32_t(3)); });
(void)({ const Value t260569 = x_105214; invoke(t260569, NM(35), SITE(170099), nullptr, uint32_t(0)); });
(void)({ const Value t260570 = x_105214; ({ const Value t260571[] = {Value(cx_105239), Value(y_105241)}; invoke(t260570, NM(200), SITE(170100), t260571, uint32_t(2)); }); });
if (truthy(k_105240)) {
{
(void)({ const Value t260572 = x_105214; ({ const Value t260573[] = {Value(1.0), Value((num(lean5_105242) * 0.35)), Value(((-num(lean5_105242)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t260572, NM(1533), SITE(170101), t260573, uint32_t(6)); }); });
double u_105295 = (cw_105224 / num(get(k_105240, NM(325), SITE(170102))));
(void)({ const Value t260574 = x_105214; ({ const Value t260575[] = {get(k_105240, NM(159), SITE(170103)), Value(((-num(get(k_105240, NM(594), SITE(170104)))) * u_105295)), Value(((-num(get(k_105240, NM(478), SITE(170105)))) * u_105295)), Value((num(get(k_105240, NM(4), SITE(170106))) * u_105295)), Value((num(get(k_105240, NM(202), SITE(170107))) * u_105295))}; invoke(t260574, NM(47), SITE(170108), t260575, uint32_t(5)); }); });
(void)({ const Value t260576 = TX(386); set(x_105214, NM(237), t260576, SITE(170109)); t260576; });
for (Walk t260577(listed({Value((-1.0)), Value(1.0)})); t260577.next();) { Value q2_105296 = t260577.now();
{
(void)({ const Value t260578 = get(g_105230, NM(286), SITE(170110)); set(x_105214, NM(27), t260578, SITE(170111)); t260578; });
(void)({ const Value t260579 = x_105214; invoke(t260579, NM(35), SITE(170112), nullptr, uint32_t(0)); });
(void)({ const Value t260580 = x_105214; ({ const Value t260581[] = {Value(((num(q2_105296) * cw_105224) * 0.345)), Value(((-cw_105224) * 0.41))}; invoke(t260580, NM(200), SITE(170113), t260581, uint32_t(2)); }); });
(void)({ const Value t260582 = x_105214; ({ const Value t260583[] = {Value(((-cw_105224) * 0.2)), Value(((-cw_105224) * 0.2)), Value((cw_105224 * 0.4)), Value((cw_105224 * 0.4))}; invoke(t260582, NM(46), SITE(170114), t260583, uint32_t(4)); }); });
(void)({ const Value t260584 = x_105214; invoke(t260584, NM(40), SITE(170115), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t260585 = x_105214; invoke(t260585, NM(40), SITE(170116), nullptr, uint32_t(0)); });
if (truthy(get(g_105230, NM(76), SITE(170117)))) {
{
(void)({ const Value t260586 = get(g_105230, NM(76), SITE(170118)); set(x_105214, NM(27), t260586, SITE(170119)); t260586; });
(void)({ const Value t260587 = x_105214; ({ const Value t260588[] = {Value(0.0), Value((num(h4_105216) * 0.9)), w_105215, Value(((num(h4_105216) * 0.1) + 1.0))}; invoke(t260587, NM(46), SITE(170120), t260588, uint32_t(4)); }); });
}
}
(void)({ const Value t260589 = self; ({ const Value t260590[] = {x_105214, Value((flat11_105220 ? vx_105221 : (num(w_105215) / 2.0))), Value((flat11_105220 ? (hy2_105222 * 0.56) : ((hy2_105222 - Jmin(86.0, (hy2_105222 * 0.235))) - 12.0))), Value((flat11_105220 ? Jmin(74.0, (hy2_105222 * 0.34)) : Jmin(86.0, (hy2_105222 * 0.235)))), turn6_105212, Value(flat11_105220)}; invoke(t260589, NM(2427), SITE(170121), t260590, uint32_t(6)); }); });
return undefined;
}
// none 158815
Value w18665(const Call& c) { (void)c;      
return TX(14909);
}
// tease 159005
Value w18726(const Call& c) { (void)c;      
return TX(15137);
}
// then 159264
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value x_105679 = c[0]; Value k_105680 = c[1]; 
return (equal(k_105680, TX(15437)) ? listed({listed({TX(15404), TX(15441), TX(14933)})}) : (equal(k_105680, TX(2951)) ? listed({listed({TX(15404), TX(15442), TX(14960)})}) : listed({listed({TX(2), (truthy(({ const Value t261325[] = {x_105679}; call(G.moved_5005, undefined, t261325, uint32_t(1)); })) ? TX(15443) : TX(15444))})})));
}
// function 160453
Value w19023(const Call& c) { (void)c;     Value q2_106043 = c[0]; 
return Value(!equal(get(q2_106043, NM(163), SITE(171305)), TX(1387)));
}
// sellsFor 160457
Value w19033(const Call& c) { Globals& G = *now_; (void)c;     Value i_106053 = c[0]; Value l_106054 = c[1]; 
Value c2_106055 = element(G.CARS4_5039, i_106053); Value b_106056 = ({ const Value t261909[] = {i_106053}; call(G.bodyOf_118, undefined, t261909, uint32_t(1)); });
return ({ const bool t261913 = !truthy(element(l_106054, 2.0)); t261913 ? Value(t261913) : ({ const Value t261910 = l_106054; const Value t261911 = element(t261910, Value(2.0)); ({ const Value t261912[] = {made(SHAPE(2545), {b_106056, get(c2_106055, NM(57), SITE(171321)), get(c2_106055, NM(421), SITE(171322)), Value(less(get(c2_106055, NM(1995), SITE(171323)), Value(0.0), 1))})}; call(t261911, t261910, t261912, uint32_t(1)); }); }); });
}
// clean 160554
Value w19038(const Call& c) { (void)c;     Value s2_106066 = c[0]; Value t261934 = c[1]; if (t261934.undef()) t261934 = Value(6.0); Value n3_106067 = t261934; 
return made(SHAPE(2546), {TX(3255), n3_106067, glue({n3_106067, TX(15643)}), Value(true)});
}
// ok 160623
Value w19053(const Call& c) { (void)c;     Value s2_106093 = c[0]; 
return ({ const Value t261972 = get(s2_106093, NM(1427), SITE(171377)); ({ const Value t261973[] = {Value(function(w19054, "", 1, {}, 2))}; invoke(t261972, NM(56), SITE(171378), t261973, uint32_t(1)); }); });
}
// ok 160639
Value w19100(const Call& c) { (void)c;     Value s2_106120 = c[0]; 
return Value((less(get(s2_106120, NM(1978), SITE(171415)), Value(3.0), 1) && looseEqual(get(get(s2_106120, NM(2003), SITE(171416)), NM(2153), SITE(171417)), null)));
}
// look 160960
Value w19170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106245 = c[0]; Value id_106246 = c[1]; 
(void)({ const Value t262429[] = {s2_106245}; call(G.free2_5216, undefined, t262429, uint32_t(1)); });
Value c2_106247 = ({ const Value t262430[] = {s2_106245, id_106246}; call(G.own8_5143, undefined, t262430, uint32_t(2)); });
(void)({ const Value t262431[] = {({ const Value t262435 = ({ const Value t262432 = c2_106247; !truthy(t262432) ? t262432 : Value(!truthy(get(c2_106247, NM(1992), SITE(171731)))); }); !truthy(t262435) ? t262435 : Value(({ Value t262434 = get(c2_106247, NM(964), SITE(171732)); less(t262434, ({ const Value t262433[] = {s2_106245}; call(G.stamp2_5142, undefined, t262433, uint32_t(1)); }), 2); })); }), TX(2894)}; call(G.need2_5215, undefined, t262431, uint32_t(2)); });
if (truthy(get(c2_106247, NM(2006), SITE(171733)))) {
{
(void)({ const Value t262436 = G.W8_5294; ({ const Value t262437[] = {s2_106245, c2_106247, TX(2987)}; invoke(t262436, NM(1981), SITE(171734), t262437, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262438[] = {s2_106245}; call(G.evening_5217, undefined, t262438, uint32_t(1)); });
(void)({ const Value t262439[] = {c2_106247, Value(0.05)}; call(G.learn_5161, undefined, t262439, uint32_t(2)); });
double n3_106248 = 0.0;
for (Walk t262440(get(c2_106247, NM(1989), SITE(171735))); t262440.next();) { Value x_106249 = t262440.now();
{
if (truthy(({ const bool t262442 = !truthy(get(x_106249, NM(1973), SITE(171736))); !t262442 ? Value(t262442) : ({ const Value t262441[] = {c2_106247, x_106249}; call(G.plain10_5170, undefined, t262441, uint32_t(2)); }); }))) {
{
(void)({ const bool t262443 = true; set(x_106249, NM(1973), Value(t262443), SITE(171737)); t262443; });
(n3_106248 = (n3_106248 + 1.0));
}
}
if (truthy(({ const Value t262444 = get(x_106249, NM(1973), SITE(171738)); !truthy(t262444) ? t262444 : Value(!truthy(get(x_106249, NM(1953), SITE(171739)))); }))) {
{
(void)({ const Value t262448 = ({ const Value t262445[] = {({ Value t262447 = add(({ const Value t262446 = get(x_106249, NM(145), SITE(171740)); truthy(t262446) ? t262446 : Value(0.0); }), Value(0.1)); add(t262447, Value(((0.5 * num(get(c2_106247, NM(2049), SITE(171741)))) / 100.0))); })}; call(G.r2_5025, undefined, t262445, uint32_t(1)); }); set(x_106249, NM(145), t262448, SITE(171742)); t262448; });
if ((less(get(c2_106247, NM(2049), SITE(171743)), Value(70.0), 3) || less(get(x_106249, NM(145), SITE(171744)), Value(1.0), 3))) {
{
(void)({ const bool t262449 = true; set(x_106249, NM(1953), Value(t262449), SITE(171745)); t262449; });
(n3_106248 = (n3_106248 + 1.0));
}
}
}
}
}
}
(void)({ const Value t262451 = ({ const Value t262450[] = {s2_106245}; call(G.stamp2_5142, undefined, t262450, uint32_t(1)); }); set(c2_106247, NM(2001), t262451, SITE(171746)); t262451; });
if (truthy(n3_106248)) {
(void)({ const Value t262452[] = {s2_106245, glue({TX(15755), ({ const Value t262453[] = {get(c2_106247, NM(140), SITE(171747))}; call(G.the_5049, undefined, t262453, uint32_t(1)); }), TX(2845), ({ const Value t262460 = ({ const Value t262458 = ({ const Value t262456 = ({ const Value t262454 = get(c2_106247, NM(1989), SITE(171748)); ({ const Value t262455[] = {Value(function(w19171, "", 1, {}, 2))}; invoke(t262454, NM(53), SITE(171749), t262455, uint32_t(1)); }); }); ({ const Value t262457[] = {Value(function(w19172, "", 1, {s2_106245, c2_106247}, 2))}; invoke(t262456, NM(16), SITE(171750), t262457, uint32_t(1)); }); }); ({ const Value t262459[] = {Value((-2.0))}; invoke(t262458, NM(231), SITE(171751), t262459, uint32_t(1)); }); }); ({ const Value t262461[] = {TX(231)}; invoke(t262460, NM(17), SITE(171752), t262461, uint32_t(1)); }); })})}; call(G.note_5105, undefined, t262452, uint32_t(2)); });
}
return undefined;
}
// function 161330
Value w19207(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106369 = c[0]; 
return ({ const Value t263079 = ({ const Value t263078[] = {s2_106346, c3_106369}; call(G.fit2_5207, undefined, t263078, uint32_t(2)); }); !truthy(t263079) ? t263079 : Value(!truthy(get(c3_106369, NM(1997), SITE(172191)))); });
}
// on 161541
Value w19226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106425 = c[0]; 
(void)({ const Value t263246[] = {({ const Value t263247 = get(s2_106425, NM(2070), SITE(172351)); truthy(t263247) ? t263247 : get(s2_106425, NM(510), SITE(172352)); }), TX(15909)}; call(G.need2_5215, undefined, t263246, uint32_t(2)); });
if (truthy(({ const Value t263248 = get(s2_106425, NM(510), SITE(172353)); !truthy(t263248) ? t263248 : Value(!truthy(get(s2_106425, NM(2070), SITE(172354)))); }))) {
{
(void)({ const Value t263249[] = {Value(false), TX(15910)}; call(G.need2_5215, undefined, t263249, uint32_t(2)); });
}
}
(void)({ const Value t263250 = null; set(s2_106425, NM(2070), t263250, SITE(172355)); t263250; });
return undefined;
}
// function 162772
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106673 = c[0]; 
return ({ const Value t264054[] = {q2_106673}; call(G.sec5_5030, undefined, t264054, uint32_t(1)); });
}
// market 162879
Value w19425(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106820 = c[0]; Value id_106821 = c[1]; 
Value l_106822 = ({ const Value t264714 = get(s2_106820, NM(1793), SITE(173811)); ({ const Value t264715[] = {Value(function(w19426, "", 1, {id_106821}, 2))}; invoke(t264714, NM(380), SITE(173812), t264715, uint32_t(1)); }); });
if (!truthy(l_106822)) {
return made(SHAPE(2622), {TX(3715), TX(3727), ({ Value t264717 = listed({TX(16323), TX(16324), TX(16325), TX(16326)}); element(t264717, ({ const Value t264716[] = {s2_106820}; call(G.tier_5198, undefined, t264716, uint32_t(1)); })); }), G.SCREENS_5288, ({ Arr* t264718 = array(3); spread(t264718, ({ const Value t264722 = ({ const Value t264720 = ({ Arr* t264719 = array(1); spread(t264719, get(s2_106820, NM(1793), SITE(173813))); Value{t264719}; }); ({ const Value t264721[] = {Value(function(w19427, "", 2, {}, 2))}; invoke(t264720, NM(68), SITE(173814), t264721, uint32_t(1)); }); }); ({ const Value t264723[] = {Value(function(w19428, "", 1, {s2_106820}, 2))}; invoke(t264722, NM(16), SITE(173815), t264723, uint32_t(1)); }); })); t264718->push(made(SHAPE(748), {TX(2), listed({made(SHAPE(2605), {TX(16316), listed({TX(16315)}), TX(16327)})})})); t264718->push(made(SHAPE(776), {Value(1.0), TX(16328), (truthy(({ const Value t264729 = lengthOf(get(s2_106820, NM(2108), SITE(173820)), SITE(173821)); !truthy(t264729) ? t264729 : Value(!truthy(get(s2_106820, NM(2103), SITE(173822)))); })) ? glue({TX(16241), ({ const Value t264724[] = {({ const Value t264725 = global(NM(14), SITE(173816)); ({ Arr* t264726 = array(1); spread(t264726, ({ const Value t264727 = get(s2_106820, NM(2108), SITE(173817)); ({ const Value t264728[] = {Value(function(w19429, "", 1, {}, 2))}; invoke(t264727, NM(16), SITE(173818), t264728, uint32_t(1)); }); })); const Value t264726r = invoke(t264725, NM(251), SITE(173819), t264726->a, uint32_t(t264726->n)); keep(t264726); t264726r; }); })}; call(G.money_5028, undefined, t264724, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_106820, NM(2103), SITE(173825))) ? glue({TX(16329), ({ const Value t264730[] = {get(get(s2_106820, NM(2103), SITE(173823)), NM(140), SITE(173824))}; call(G.a_5057, undefined, t264730, uint32_t(1)); }), TX(16330)}) : TX(16331)), (truthy(({ const Value t264733 = get(s2_106820, NM(2103), SITE(173828)); truthy(t264733) ? t264733 : get(s2_106820, NM(2102), SITE(173829)); })) ? Value(array()) : ({ const Value t264731 = get(s2_106820, NM(2108), SITE(173826)); ({ const Value t264732[] = {Value(function(w19430, "", 2, {s2_106820}, 2))}; invoke(t264731, NM(500), SITE(173827), t264732, uint32_t(1)); }); }))})); Value{t264718}; })});
}
Value c2_106823 = get(l_106822, NM(970), SITE(173830)); Value clues_106824 = ({ const Value t264734 = get(l_106822, NM(1973), SITE(173831)); ({ const Value t264735[] = {Value(function(w19431, "", 1, {c2_106823}, 2))}; invoke(t264734, NM(16), SITE(173832), t264735, uint32_t(1)); }); }); Value k_106825 = get(l_106822, NM(2157), SITE(173833));
return made(SHAPE(2623), {TX(3715), glue({({ const Value t264736[] = {get(c2_106823, NM(140), SITE(173834))}; call(G.carName_5045, undefined, t264736, uint32_t(1)); }), TX(2764), get(({ Value t264737 = G.CARS4_5039; element(t264737, get(c2_106823, NM(140), SITE(173835))); }), NM(421), SITE(173836))}), glue({get(l_106822, NM(130), SITE(173837)), TX(231), (truthy(get(l_106822, NM(1236), SITE(173839))) ? glue({TX(16332), ({ const Value t264738[] = {get(l_106822, NM(1236), SITE(173838))}; call(G.money_5028, undefined, t264738, uint32_t(1)); }), TX(2884)}) : TX(2))}), get(c2_106823, NM(140), SITE(173840)), ({ const Value t264739[] = {c2_106823}; call(G.coatOf_5118, undefined, t264739, uint32_t(1)); }), get(l_106822, NM(50), SITE(173841)), (truthy(get(l_106822, NM(4002), SITE(173842))) ? TX(2) : TX(16333)), listed({listed({TX(16334), ({ const Value t264740[] = {get(l_106822, NM(546), SITE(173843))}; call(G.money_5028, undefined, t264740, uint32_t(1)); })}), listed({TX(16335), glue({({ const Value t264741[] = {get(({ Value t264742 = G.CARS4_5039; element(t264742, get(c2_106823, NM(140), SITE(173844))); }), NM(2088), SITE(173845))}; call(G.money_5028, undefined, t264741, uint32_t(1)); }), TX(2912), ({ const Value t264743[] = {get(({ Value t264744 = G.CARS4_5039; element(t264744, get(c2_106823, NM(140), SITE(173846))); }), NM(2092), SITE(173847))}; call(G.money_5028, undefined, t264743, uint32_t(1)); })})}), listed({TX(2776), glue({({ const Value t264745[] = {get(c2_106823, NM(140), SITE(173848)), get(get(c2_106823, NM(1755), SITE(173849)), NM(57), SITE(173850))}; call(G.tyreName_5059, undefined, t264745, uint32_t(2)); }), TX(2764), get(get(c2_106823, NM(1755), SITE(173851)), NM(12), SITE(173852)), TX(4892)})}), listed({TX(3734), ({ const Value t264746[] = {get(s2_106820, NM(1963), SITE(173853))}; call(G.money_5028, undefined, t264746, uint32_t(1)); })})}), f5466(s2_106820, c2_106823), listed({TX(3715)}), listed({made(SHAPE(751), {TX(16336), ({ const Value t264765 = ({ Arr* t264747 = array(3); spread(t264747, (truthy(({ const Value t264748 = get(l_106822, NM(4002), SITE(173857)); truthy(t264748) ? t264748 : get(l_106822, NM(2156), SITE(173858)); })) ? (truthy(lengthOf(clues_106824, SITE(173855))) ? clues_106824 : listed({(truthy(get(l_106822, NM(2156), SITE(173854))) ? TX(16225) : TX(16337))})) : (truthy(get(l_106822, NM(3662), SITE(173856))) ? Value(array()) : listed({TX(16338)})))); spread(t264747, (truthy(get(l_106822, NM(3662), SITE(173866))) ? listed({(truthy(lengthOf(get(l_106822, NM(3662), SITE(173864)), SITE(173865))) ? ({ const Value t264753 = ({ const Value t264751 = ({ const Value t264749 = get(l_106822, NM(3662), SITE(173859)); ({ const Value t264750[] = {Value(function(w19432, "", 1, {c2_106823}, 2))}; invoke(t264749, NM(16), SITE(173860), t264750, uint32_t(1)); }); }); ({ const Value t264752[] = {global(NM(530), SITE(173861))}; invoke(t264751, NM(53), SITE(173862), t264752, uint32_t(1)); }); }); ({ const Value t264754[] = {TX(231)}; invoke(t264753, NM(17), SITE(173863), t264754, uint32_t(1)); }); }) : TX(16339))}) : Value(array()))); spread(t264747, (truthy(k_106825) ? listed({glue({get(({ Value t264755 = G.HANDS_5073; element(t264755, get(k_106825, NM(949), SITE(173867))); }), NM(65), SITE(173868)), TX(16340), ({ const Value t264756[] = {get(k_106825, NM(1914), SITE(173869))}; call(G.cond_5284, undefined, t264756, uint32_t(1)); }), TX(16341), ({ const Value t264757[] = {get(k_106825, NM(1921), SITE(173870))}; call(G.cond_5284, undefined, t264757, uint32_t(1)); }), TX(16342), ({ const Value t264758[] = {get(k_106825, NM(1996), SITE(173871))}; call(G.cond_5284, undefined, t264758, uint32_t(1)); }), TX(2845), (truthy(({ const Value t264764 = lengthOf(get(k_106825, NM(4003), SITE(173877)), SITE(173878)); truthy(t264764) ? t264764 : get(l_106822, NM(1023), SITE(173879)); })) ? add(({ const Value t264762 = ({ const Value t264760 = ({ Arr* t264759 = array(2); spread(t264759, get(k_106825, NM(4003), SITE(173872))); spread(t264759, (truthy(get(l_106822, NM(1023), SITE(173874))) ? listed({get(l_106822, NM(1023), SITE(173873))}) : Value(array()))); Value{t264759}; }); ({ const Value t264761[] = {Value(function(w19433, "", 1, {c2_106823}, 2))}; invoke(t264760, NM(16), SITE(173875), t264761, uint32_t(1)); }); }); ({ const Value t264763[] = {TX(2845)}; invoke(t264762, NM(17), SITE(173876), t264763, uint32_t(1)); }); }), TX(2884)) : TX(16343))})}) : Value(array()))); Value{t264747}; }); ({ const Value t264766[] = {TX(231)}; invoke(t264765, NM(17), SITE(173880), t264766, uint32_t(1)); }); }), listed({({ const Value t264767[] = {TX(16344), listed({TX(16345), get(l_106822, NM(50), SITE(173881))}), made(SHAPE(761), {TX(16333), (truthy(get(l_106822, NM(4002), SITE(173882))) ? TX(16346) : TX(2))})}; call(G.ch_5285, undefined, t264767, uint32_t(3)); }), ({ const Value t264768[] = {TX(16347), listed({TX(16348), get(l_106822, NM(50), SITE(173883))}), made(SHAPE(757), {Value(1.0), TX(16349), (truthy(get(l_106822, NM(2156), SITE(173884))) ? TX(15703) : TX(2))})}; call(G.ch_5285, undefined, t264768, uint32_t(3)); }), ({ const Value t264769[] = {TX(16350), listed({TX(13919), get(l_106822, NM(50), SITE(173885)), TX(2967)}), made(SHAPE(756), {Value(50.0), TX(16351), (truthy(k_106825) ? TX(15704) : TX(2))})}; call(G.ch_5285, undefined, t264769, uint32_t(3)); }), ({ const Value t264770[] = {TX(16352), listed({TX(13919), get(l_106822, NM(50), SITE(173886)), TX(2969)}), made(SHAPE(756), {Value(140.0), TX(16233), (truthy(k_106825) ? TX(15704) : TX(2))})}; call(G.ch_5285, undefined, t264770, uint32_t(3)); })})}), made(SHAPE(751), {TX(16353), ({ const Value t264771[] = {s2_106820, c2_106823}; call(G.toRace_5145, undefined, t264771, uint32_t(2)); }), Value(array())}), made(SHAPE(748), {TX(16354), ({ Arr* t264772 = array(3); t264772->push(({ const Value t264773[] = {TX(16355), listed({TX(4662), get(l_106822, NM(50), SITE(173887))}), made(SHAPE(761), {TX(16356), (truthy(get(l_106822, NM(2158), SITE(173888))) ? TX(15705) : TX(2))})}; call(G.ch_5285, undefined, t264773, uint32_t(3)); })); t264772->push(({ const Value t264774[] = {TX(16357), listed({TX(4664), get(l_106822, NM(50), SITE(173889))}), made(SHAPE(2624), {get(l_106822, NM(546), SITE(173890)), Value(true), (less(lengthOf(get(s2_106820, NM(1427), SITE(173891)), SITE(173892)), Value(4.0), 3) ? TX(16358) : TX(2))})}; call(G.ch_5285, undefined, t264774, uint32_t(3)); })); spread(t264772, (less(get(l_106822, NM(546), SITE(173903)), Value(12000.0), 3) ? listed({({ const Value t264775[] = {TX(16359), listed({TX(4665), get(l_106822, NM(50), SITE(173893))}), made(SHAPE(756), {({ const Value t264776[] = {Value((num(get(l_106822, NM(546), SITE(173894))) * 0.35))}; call(G.round52_5029, undefined, t264776, uint32_t(1)); }), glue({TX(16360), ({ const Value t264777[] = {Value((({ Value t264779 = get(l_106822, NM(546), SITE(173895)); (num(t264779) - num(({ const Value t264778[] = {Value((num(get(l_106822, NM(546), SITE(173896))) * 0.35))}; call(G.round52_5029, undefined, t264778, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5028, undefined, t264777, uint32_t(1)); }), TX(16361)}), (less(get(s2_106820, NM(65), SITE(173902)), Value(40.0), 0) ? TX(16362) : (truthy(get(s2_106820, NM(2036), SITE(173901))) ? TX(16363) : (({ Value t264781 = get(get(s2_106820, NM(2003), SITE(173899)), NM(4004), SITE(173900)); less(t264781, ({ const Value t264780[] = {s2_106820}; call(G.stamp2_5142, undefined, t264780, uint32_t(1)); }), 1); }) ? TX(15794) : (less(lengthOf(get(s2_106820, NM(1427), SITE(173897)), SITE(173898)), Value(4.0), 3) ? TX(16358) : TX(2)))))})}; call(G.ch_5285, undefined, t264775, uint32_t(3)); })}) : Value(array()))); Value{t264772}; })})})});
}
// heard 162939
Value w19462(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106884 = c[0]; 
return ({ const Value t264943 = G.TALE_5295; ({ const Value t264944[] = {s2_106884}; invoke(t264943, NM(1973), SITE(174073), t264944, uint32_t(1)); }); });
}
// function 164319
Value w19611(const Call& c) { (void)c;   const Value c2_107284 = c.fn->held_()[0];  Value p_107285 = c[0]; 
return ({ Value t266077 = get(get(get(get(c2_107284, NM(677), SITE(175349)), NM(54), SITE(175350)), NM(2258), SITE(175351)), NM(4), SITE(175352)); Value t266078 = get(get(get(get(c2_107284, NM(677), SITE(175353)), NM(54), SITE(175354)), NM(2258), SITE(175355)), NM(202), SITE(175356)); Value t266079 = get(c2_107284, NM(78), SITE(175357)); f5582(p_107285, t266077, t266078, t266079, get(c2_107284, NM(152), SITE(175358)), TX(2493)); });
}
// longest 164514
Value w19655(const Call& c) { (void)c;     Value w_107381 = restArgs(c, 0); 
return ({ const Value t266278 = global(NM(14), SITE(175588)); ({ Arr* t266279 = array(1); spread(t266279, ({ const Value t266280 = w_107381; ({ const Value t266281[] = {Value(function(w19656, "", 1, {}, 2))}; invoke(t266280, NM(16), SITE(175589), t266281, uint32_t(1)); }); })); const Value t266279r = invoke(t266278, NM(250), SITE(175590), t266279->a, uint32_t(t266279->n)); keep(t266279); t266279r; }); });
}
// lies2 164581
Value w19698(const Call& c) { (void)c;     Value t_107404 = c[0]; Value who4_107405 = c[1]; Value x_107406 = c[2]; Value d_107407 = c[3]; Value t266298 = c[4]; if (t266298.undef()) t266298 = Value(object()); Value o_107408 = t266298; 
return ({ Obj* t266299 = object(7); t266299->put(NM(949), who4_107405); t266299->put(NM(7), x_107406); t266299->put(NM(144), d_107407); t266299->put(NM(143), TX(16514)); t266299->put(NM(152), t_107404); t266299->put(NM(913), Value(1.0)); copyInto(t266299, o_107408); Value{t266299}; });
}
// PLACES 165775
Value w19887(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5450;
}
// boiler 166384
Value w19952(const Call& c) { (void)c;     Value p_107971 = c[0]; Value t_107972 = c[1]; Value t267790 = c[2]; if (t267790.undef()) t267790 = Value(object()); Value s2_107973 = t267790; 
(void)({ const Value t267791 = p_107971; ({ const Value t267792[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4308)}; invoke(t267791, NM(157), SITE(176713), t267792, uint32_t(5)); }); });
(void)({ const Value t267793 = p_107971; ({ const Value t267794[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t267795 = p_107971; ({ const Value t267796[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16698)}), listed({Value(0.3), TX(16699)}), listed({Value(1.0), TX(16700)})}; invoke(t267795, NM(265), SITE(176714), t267796, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t267793, NM(157), SITE(176715), t267794, uint32_t(7)); }); });
(void)({ const Value t267797 = p_107971; ({ const Value t267798[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16701), Value(1.0), Value(0.01)}; invoke(t267797, NM(157), SITE(176716), t267798, uint32_t(7)); }); });
{ double n3_107975 = 0.0;
for (; (n3_107975 < 4.0); (n3_107975 = (n3_107975 + 1.0))) {
{
double f3_107976 = (0.02 + (0.014 * std::fabs(std::sin(({ double t267800 = (num(t_107972) * 9.0); (t267800 + (n3_107975 * 1.7)); })))));
(void)({ const Value t267801 = p_107971; ({ const Value t267802[] = {listed({listed({Value((0.145 + (n3_107975 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_107975 * 0.036))), Value((0.108 + f3_107976))}), listed({Value((0.172 + (n3_107975 * 0.036))), Value(0.108)})}), TX(16702), Value(0.0)}; invoke(t267801, NM(253), SITE(176717), t267802, uint32_t(3)); }); });
}
} }
(void)({ const Value t267803 = p_107971; ({ const Value t267804[] = {Value(0.32), Value(0.24), Value(0.045), TX(16693)}; invoke(t267803, NM(142), SITE(176718), t267804, uint32_t(4)); }); });
double v_107974 = (1.4 + (0.1 * std::sin((num(t_107972) * 0.7))));
(void)({ const Value t267805 = p_107971; ({ const Value t267806[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_107974)))), Value((0.24 + (0.035 * std::sin(v_107974))))})}), TX(3990), Value(0.006)}; invoke(t267805, NM(203), SITE(176719), t267806, uint32_t(3)); }); });
(void)({ const Value t267807 = p_107971; ({ const Value t267808[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16703), Value(0.0)}; invoke(t267807, NM(157), SITE(176720), t267808, uint32_t(6)); }); });
(void)({ const Value t267809 = p_107971; ({ const Value t267810[] = {TX(16704), Value(0.18), Value(0.485), Value(0.05), TX(16705)}; invoke(t267809, NM(152), SITE(176721), t267810, uint32_t(5)); }); });
(void)({ const Value t267811 = p_107971; ({ const Value t267812[] = {TX(16706), Value(0.18), Value(0.425), Value(0.05), TX(16705)}; invoke(t267811, NM(152), SITE(176722), t267812, uint32_t(5)); }); });
for (Walk t267813(listed({Value(0.08), Value(0.2), Value(0.32)})); t267813.next();) { Value a2_107977 = t267813.now();
(void)({ const Value t267814 = p_107971; ({ const Value t267815[] = {listed({listed({a2_107977, Value(0.0)}), listed({a2_107977, Value((-0.32))})}), TX(4313), Value(0.022)}; invoke(t267814, NM(284), SITE(176723), t267815, uint32_t(3)); }); });
}
return undefined;
}
// function 166507
Value w19969(const Call& c) { (void)c;   Box* n3_108017 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_108018 = c[0]; 
return ({ const Value t268020 = p2_108018; ({ const Value t268021[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_108017->v)) & i32(1.0))) ? TX(16747) : TX(4061)), Value(0.017)}; invoke(t268020, NM(203), SITE(176820), t268021, uint32_t(3)); }); });
}
// state 167673
Value w20129(const Call& c) { (void)c;      
return made(SHAPE(1627), {Value(0.0)});
}
// wrecked 168179
Value w20202(const Call& c) { Globals& G = *now_; (void)c;     Value d_108627 = c[0]; Value G17_108628 = c[1]; 
return (equal(get(d_108627, NM(163), SITE(177866)), TX(4458)) ? made(SHAPE(1014), {Value(1.0)}) : ({ const Value t269646[] = {d_108627}; call(G.lying4_5535, undefined, t269646, uint32_t(1)); }));
}
// function 168973
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     const Value t269773 = listOf(c[0]); Value t_108725 = element(t269773, 0.0); Value k_108726 = element(t269773, 1.0); Value dB_108727 = element(t269773, 2.0); Value at15_108728 = element(t269773, 3.0); Value to_108729 = element(t269773, 4.0); 
return listed({Value(Jmax(0.0, (num(t_108725) - G.HALF8_5585))), k_108726, dB_108727, at15_108728, ({ const Value t269774 = to_108729; !truthy(t269774) ? t269774 : Value((num(to_108729) - G.HALF8_5585)); })});
}
// function 169609
Value w20339(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109010 = c.fn->held_()[0]; const Value t0_109008 = c.fn->held_()[1]; const bool shut3_109012 = truthy(c.fn->held_()[2]);  Value p2_109014 = c[0]; 
return ({ const Value t270468[] = {p2_109014, made(SHAPE(2724), {Value((less(t_109010, Value((num(t0_109008) - 0.5)), 1) && !shut3_109012)), Value((less(t_109010, add(t0_109008, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1799, undefined, t270468, uint32_t(2)); });
}
// function 169613
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109015 = c[0]; 
const Value t270469 = c2_109015; needObject(t270469); Value P15_109016 = get(t270469, NM(677), SITE(178521)); Value x_109017 = add(get(get(get(P15_109016, NM(54), SITE(178522)), NM(3202), SITE(178523)), NM(7), SITE(178524)), Value(0.62)); Value w_109018 = ({ const Value t270470[] = {TX(2969), get(P15_109016, NM(475), SITE(178525)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270470, uint32_t(3)); });
(void)({ const Value t270473 = ({ const Value t270471 = w_109018; ({ const Value t270472[] = {x_109017, Value(1.1)}; invoke(t270471, NM(958), SITE(178526), t270472, uint32_t(2)); }); }); ({ const Value t270474[] = {Value((-1.0))}; invoke(t270473, NM(688), SITE(178527), t270474, uint32_t(1)); }); });
Value t0_109019 = get(w_109018, NM(152), SITE(178528));
(void)({ const Value t270479 = ({ const Value t270477 = ({ const Value t270475 = w_109018; ({ const Value t270476[] = {TX(107), Value(3.2), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t270475, NM(962), SITE(178529), t270476, uint32_t(3)); }); }); ({ const Value t270478[] = {get(P15_109016, NM(475), SITE(178530)), Value(1.1)}; invoke(t270477, NM(958), SITE(178531), t270478, uint32_t(2)); }); }); invoke(t270479, NM(76), SITE(178532), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_109018, NM(152), SITE(178533)), listed({listed({add(t0_109019, Value(1.4)), TX(2969), TX(16978)})}), listed({listed({t0_109019, TX(1307), Value(0.0), Value(0.75), add(t0_109019, Value(3.2))})}), Value(function(w20341, "at", 1, {w_109018, t0_109019, x_109017}, 2))});
}
// function 169664
Value w20359(const Call& c) { (void)c;      
return Value(1.0);
}
// function 169945
Value w20398(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_109147 = c.fn->held_()[0]; Box* kind3_109146 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_109149 = ({ const Value t270833 = x_109147; invoke(t270833, NM(3846), SITE(178841), nullptr, uint32_t(0)); }); Value h4_109150 = ({ Value t270834 = kind3_109146->v; f6222(t270834, get(x_109147, NM(3843), SITE(178842)), undefined); }); Value b_109151 = ({ const Value t270835 = x_109147; ({ const Value t270836[] = {Value(2.0), lengthOf(element(h4_109150, 0.0), SITE(178843)), get(x_109147, NM(3843), SITE(178844))}; invoke(t270835, NM(3844), SITE(178845), t270836, uint32_t(3)); }); });
(void)({ const Value t270837 = h4_109150; ({ const Value t270838[] = {Value(function(w20399, "", 2, {b_109151}, 2))}; invoke(t270837, NM(21), SITE(178846), t270838, uint32_t(1)); }); });
(void)({ const bool t270839 = false; set(c2_109149, NM(3847), Value(t270839), SITE(178847)); t270839; });
(void)({ const Value t270840 = b_109151; set(c2_109149, NM(1695), t270840, SITE(178848)); t270840; });
Value l_109152 = ({ const Value t270841 = x_109147; invoke(t270841, NM(3743), SITE(178849), nullptr, uint32_t(0)); });
(void)({ const Value t270842 = TX(14190); set(l_109152, NM(119), t270842, SITE(178850)); t270842; });
(void)({ const double t270843 = 160.0; set(get(l_109152, NM(3744), SITE(178851)), NM(526), Value(t270843), SITE(178852)); t270843; });
(void)({ const Value t270844 = l_109152; ({ const Value t270845[] = {c2_109149}; invoke(t270844, NM(3734), SITE(178853), t270845, uint32_t(1)); }); });
(void)({ const Value t270846 = c2_109149; ({ const Value t270847[] = {get(self, NM(629), SITE(178854))}; invoke(t270846, NM(3734), SITE(178855), t270847, uint32_t(1)); }); });
return l_109152;
}
// function 170662
Value w20491(const Call& c) { Globals& G = *now_; (void)c;   const Value l_109381 = c.fn->held_()[0]; const Value V4_109380 = c.fn->held_()[1];  Value m3_109386 = c[0]; Value n3_109387 = c[1]; 
return ({ const Value t271820 = l_109381; ({ const Value t271821[] = {made(SHAPE(2656), {add(TX(2197), n3_109387), ({ const Value t271822 = V4_109380; ({ const Value t271823[] = {Value((num(m3_109386) - 0.6))}; invoke(t271822, NM(113), SITE(179817), t271823, uint32_t(1)); }); }), Value(({ Value t271825 = get(V4_109380, NM(118), SITE(179818)); (num(t271825) - ({ double t271824 = (G.HIGH5_5319 - 0.25); (t271824 * num(get(V4_109380, NM(163), SITE(179819)))); })); })), Value((1.2 * num(get(V4_109380, NM(163), SITE(179820))))), Value((0.25 * num(get(V4_109380, NM(163), SITE(179821)))))})}; invoke(t271820, NM(2), SITE(179822), t271821, uint32_t(1)); }); });
}
// engine 171176
Value w20598(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_109692 = c.fn->held_()[0]; const Value c2_109698 = c.fn->held_()[1];  Value on13_109714 = c[0]; 
return ({ Value t272871; t272871 = ({ const Value t272872 = get(self, NM(3625), SITE(180845)); const Value t272873 = get(t272872, NM(2045), SITE(180846)); if (t272873.none()) goto L272870; ({ const Value t272874[] = {(truthy(on13_109714) ? f5466(next3_109692, c2_109698) : null)}; call(t272873, t272872, t272874, uint32_t(1)); }); }); L272870: t272871; });
}
// cam 172555
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110388 = c[0]; 
return made(SHAPE(225), {Value((truthy(get(c2_110388, NM(478), SITE(181894))) ? 0.0 : ({ double t274445 = (1.1 * num(({ const Value t274443[] = {get(c2_110388, NM(152), SITE(181892)), Value(3.4), Value(G.STOP2_5752)}; call(G.st_5712, undefined, t274443, uint32_t(3)); }))); (t274445 * (1.0 - num(({ const Value t274444[] = {get(c2_110388, NM(152), SITE(181893)), Value((G.GO4_5754 + 0.4)), Value((G.OFF2_5755 - 0.4))}; call(G.st_5712, undefined, t274444, uint32_t(3)); })))); }))), Value(1.0)});
}
// still 172784
Value w20834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t274770 = ({ Value t274767; t274767 = ({ const Value t274768 = get(self, NM(3625), SITE(182096)); const Value t274769 = get(t274768, NM(2434), SITE(182097)); if (t274769.none()) goto L274766; call(t274769, t274768, nullptr, uint32_t(0)); }); L274766: t274767; }); !t274770.none() ? t274770 : Value(2.0); })));
}
// function 173498
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110879 = c[0]; 
(void)({ const Value t275872 = p2_110879; ({ const Value t275873[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t275874 = p2_110879; ({ const Value t275875[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5776)}), listed({Value(0.5), TX(17389)}), listed({Value(1.0), TX(1727)})}; invoke(t275874, NM(265), SITE(183167), t275875, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t275872, NM(253), SITE(183168), t275873, uint32_t(4)); }); });
{ double i_110880 = 0.0;
for (; (i_110880 < 5.0); (i_110880 = (i_110880 + 1.0))) {
(void)({ const Value t275877 = p2_110879; ({ const Value t275878[] = {listed({listed({Value((0.036 + (i_110880 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_110880 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_110880, 2.0))))}), listed({Value((0.041 + (i_110880 * 0.0075))), Value((-0.0048))})}), TX(7176), Value(0.0)}; invoke(t275877, NM(253), SITE(183169), t275878, uint32_t(3)); }); });
} }
(void)({ const Value t275879 = p2_110879; ({ const Value t275880[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1791), Value(0.0014)}; invoke(t275879, NM(203), SITE(183170), t275880, uint32_t(3)); }); });
(void)({ const Value t275881 = p2_110879; ({ const Value t275882[] = {TX(17390), TX(287)}; invoke(t275881, NM(247), SITE(183171), t275882, uint32_t(2)); }); });
(void)({ const Value t275883 = p2_110879; ({ const Value t275884[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7176), G.INK18_5764, Value(0.001)}; invoke(t275883, NM(142), SITE(183172), t275884, uint32_t(6)); }); });
(void)({ const Value t275885 = p2_110879; ({ const Value t275886[] = {TX(17391), TX(5966), Value(0.0)}; invoke(t275885, NM(247), SITE(183173), t275886, uint32_t(3)); }); });
(void)({ const Value t275887 = p2_110879; ({ const Value t275888[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17392), Value(0.0014)}; invoke(t275887, NM(203), SITE(183174), t275888, uint32_t(3)); }); });
return undefined;
}
// n0 173526
Value f20906(double s2_110907) { Globals& G = *now_; 
return (truthy(s2_110907) ? add(element(G.LOTTIME_5760, (s2_110907 - 1.0)), Value(0.04)) : Value(0.55));
}
// bands 174399
Value w21035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111389 = c[0]; Value a2_111390 = c[1]; Value b_111391 = c[2]; Value sway2_111392 = c[3]; 
double n3_111393 = Jmin(10.0, num(lengthOf(get(get(self, NM(247), SITE(183975)), NM(2347), SITE(183976)), SITE(183977))));
(void)({ const Value t277101 = p_111389; ({ const Value t277102[] = {a2_111390, b_111391, Value(function(w21036, "", 1, {Value(n3_111393)}, 2)), sway2_111392}; invoke(t277101, NM(457), SITE(183978), t277102, uint32_t(4)); }); });
return undefined;
}
// function 174630
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111556 = c[0]; 
(void)({ const Value t277440 = p2_111556; ({ const Value t277441[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16468), G.INK21_5837, Value(0.02)}; invoke(t277440, NM(157), SITE(184154), t277441, uint32_t(7)); }); });
(void)({ const Value t277442 = p2_111556; ({ const Value t277443[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17568)}; invoke(t277442, NM(253), SITE(184155), t277443, uint32_t(2)); }); });
{ double i_111557 = 0.0;
for (; (i_111557 < 12.0); (i_111557 = (i_111557 + 1.0))) {
(void)({ const Value t277445 = p2_111556; ({ const Value t277446[] = {Value(((-0.15) + (Jmod(i_111557, 4.0) * 0.075))), Value((0.14 + (double(i32((i_111557 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_111557 > 7.0) ? TX(17124) : TX(1730)), Value(0.0)}; invoke(t277445, NM(157), SITE(184156), t277446, uint32_t(6)); }); });
} }
(void)({ const Value t277447 = p2_111556; ({ const Value t277448[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7234), G.INK21_5837, Value(0.01)}; invoke(t277447, NM(157), SITE(184157), t277448, uint32_t(7)); }); });
(void)({ const Value t277449 = p2_111556; ({ const Value t277450[] = {TX(17569), Value(0.07), Value(0.325), Value(0.07), TX(17570), TX(9), Value(600.0)}; invoke(t277449, NM(152), SITE(184158), t277450, uint32_t(7)); }); });
return undefined;
}
// one9 174668
Value f21075(Value p_111594, double w_111590, double h4_111591, Value k_111588, Value q2_111587) { 
return ({ const Value t277539 = p_111594; ({ const Value t277540[] = {Value((w_111590 / 2.0)), Value((h4_111591 - (0.06 * num(k_111588)))), Value(function(w21076, "", 1, {q2_111587}, 2))}; invoke(t277539, NM(54), SITE(184199), t277540, uint32_t(3)); }); });
}
// function 175025
Value w21129(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111735 = c[0]; 
return ({ const Value t277918 = p3_111735; ({ const Value t277919[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17641), G.INK21_5837, Value(0.004), Value(0.008)}; invoke(t277918, NM(157), SITE(184352), t277919, uint32_t(8)); }); });
}
// back 175187
Value w21151(const Call& c) { Globals& G = *now_; (void)c;     Value p_111804 = c[0]; 
return ({ const Value t278095[] = {p_111804, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5865, undefined, t278095, uint32_t(4)); });
}
// back 175552
Value w21217(const Call& c) { Globals& G = *now_; (void)c;     Value p_111963 = c[0]; Value w_111964 = c[1]; Value h4_111965 = c[2]; 
(void)({ const Value t278584 = p_111963; ({ const Value t278585[] = {Value((-0.1)), Value(0.0), add(w_111964, Value(0.2)), add(h4_111965, Value(0.1)), TX(17318), Value(0.0)}; invoke(t278584, NM(157), SITE(184597), t278585, uint32_t(6)); }); });
{ double a2_111966 = 0.0;
for (; less(Value(a2_111966), w_111964, 0); (void)(a2_111966 = (a2_111966 + 0.3))) {
(void)({ const Value t278587 = p_111963; ({ const Value t278588[] = {Value(a2_111966), Value(0.0), Value(0.14), h4_111965, TX(17430), Value(0.0)}; invoke(t278587, NM(157), SITE(184598), t278588, uint32_t(6)); }); });
} }
(void)({ const Value t278589 = p_111963; ({ const Value t278590[] = {Value((-0.1)), Value(0.0), add(w_111964, Value(0.2)), Value(0.7), TX(17730), Value(0.0)}; invoke(t278589, NM(157), SITE(184599), t278590, uint32_t(6)); }); });
(void)({ const Value t278591 = p_111963; ({ const Value t278592[] = {Value((-0.1)), Value(0.7), add(w_111964, Value(0.2)), Value(0.03), TX(17731), Value(0.0)}; invoke(t278591, NM(157), SITE(184600), t278592, uint32_t(6)); }); });
(void)({ const Value t278593 = p_111963; ({ const Value t278594[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17326)}; invoke(t278593, NM(157), SITE(184601), t278594, uint32_t(5)); }); });
(void)({ const Value t278595 = p_111963; ({ const Value t278596[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t278597 = p_111963; ({ const Value t278598[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17732)}), listed({Value(1.0), TX(17733)})}; invoke(t278597, NM(265), SITE(184602), t278598, uint32_t(6)); }); }), G.INK21_5837}; invoke(t278595, NM(157), SITE(184603), t278596, uint32_t(6)); }); });
for (Walk t278599(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t278599.next();) { const Value t278600 = listOf(t278599.now()); Value a2_111967 = element(t278600, 0.0); Value z_111968 = element(t278600, 1.0);
{
(void)({ const Value t278601 = p_111963; ({ const Value t278602[] = {a2_111967, Value(1.07), Value(0.4), Value((num(z_111968) * 0.6)), TX(17734), Value(0.0)}; invoke(t278601, NM(157), SITE(184604), t278602, uint32_t(6)); }); });
(void)({ const Value t278603 = p_111963; ({ const Value t278604[] = {listed({listed({Value((num(a2_111967) - 0.04)), Value((1.07 + (num(z_111968) * 0.6)))}), listed({add(a2_111967, Value(0.2)), add(Value(1.07), z_111968)}), listed({add(a2_111967, Value(0.44)), Value((1.07 + (num(z_111968) * 0.6)))})}), TX(17735), Value(0.0)}; invoke(t278603, NM(253), SITE(184605), t278604, uint32_t(3)); }); });
(void)({ const Value t278605 = p_111963; ({ const Value t278606[] = {add(a2_111967, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4190), Value(0.0)}; invoke(t278605, NM(157), SITE(184606), t278606, uint32_t(6)); }); });
}
}
(void)({ const Value t278607 = p_111963; ({ const Value t278608[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17326), G.INK21_5837}; invoke(t278607, NM(157), SITE(184607), t278608, uint32_t(6)); }); });
(void)({ const Value t278609 = p_111963; ({ const Value t278610[] = {TX(17736), TX(4154), G.INK21_5837, Value(0.008)}; invoke(t278609, NM(247), SITE(184608), t278610, uint32_t(4)); }); });
(void)({ const Value t278611 = p_111963; ({ const Value t278612[] = {TX(17737), TX(4154), G.INK21_5837, Value(0.008)}; invoke(t278611, NM(247), SITE(184609), t278612, uint32_t(4)); }); });
(void)({ const Value t278613 = p_111963; ({ const Value t278614[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17561)}; invoke(t278613, NM(157), SITE(184610), t278614, uint32_t(5)); }); });
for (Walk t278615(listed({listed({Value(4.4), TX(4154)}), listed({Value(4.62), TX(3937)}), listed({Value(4.84), TX(3912)}), listed({Value(5.06), TX(4360)})})); t278615.next();) { const Value t278616 = listOf(t278615.now()); Value a2_111969 = element(t278616, 0.0); Value c2_111970 = element(t278616, 1.0);
(void)({ const Value t278617 = p_111963; ({ const Value t278618[] = {a2_111969, Value(1.45), Value(function(w21218, "", 1, {c2_111970}, 2))}; invoke(t278617, NM(457), SITE(184611), t278618, uint32_t(3)); }); });
}
(void)({ const Value t278619 = p_111963; ({ const Value t278620[] = {Value(0.35), Value(1.05), Value(function(w21219, "", 1, {}, 2))}; invoke(t278619, NM(457), SITE(184612), t278620, uint32_t(3)); }); });
return undefined;
}
// LOOK7 176178
Value w21284(const Call& c) { Globals& G = *now_; (void)c;     Value who4_112161 = c[0]; 
return ({ const Value t279099 = ({ const Value t279098 = ({ const Value t279097 = ({ const Value t279096 = element(G.OWN10_5898, who4_112161); truthy(t279096) ? t279096 : element(made(SHAPE(2845), {get(G.LOOKS5_5599, NM(4123), SITE(184901)), get(G.LOOKS5_5599, NM(85), SITE(184902)), get(G.LOOKS5_5599, NM(2161), SITE(184903))}), who4_112161); }); truthy(t279097) ? t279097 : element(G.WHO2_5846, who4_112161); }); truthy(t279098) ? t279098 : element(G.LOOKS5_5599, who4_112161); }); truthy(t279099) ? t279099 : get(G.LOOKS5_5599, NM(950), SITE(184904)); });
}
// function 176250
Value w21297(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112237 = c.fn->held_()[0];  Value p2_112238 = c[0]; 

(void)({ const Value t279226 = p2_112238; ({ const Value t279227[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f21298(0.35, t_112237)))}), listed({Value(0.68), Value(((-0.05) + f21298(0.7, t_112237)))}), listed({Value(1.0), Value(((-0.12) + f21298(1.0, t_112237)))}), listed({Value(0.68), Value(((-0.2) + f21298(0.7, t_112237)))}), listed({Value(0.32), Value(((-0.27) + f21298(0.35, t_112237)))}), listed({Value(0.0), Value((-0.32))})}), TX(434), G.INK22_5892, Value(0.012)}; invoke(t279226, NM(253), SITE(184956), t279227, uint32_t(4)); }); });
return undefined;
}
// function 176480
Value w21341(const Call& c) { (void)c;   const Value s2_112399 = c.fn->held_()[0];  Value p2_112401 = c[0]; 
(void)({ const Value t279598 = p2_112401; ({ const Value t279599[] = {s2_112399, Value(0.25), Value(0.02), Value(0.2), TX(17888), TX(11), Value(500.0)}; invoke(t279598, NM(152), SITE(185141), t279599, uint32_t(7)); }); });
return undefined;
}
// function 176592
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112449 = c[0]; 
(void)({ const Value t279732 = p2_112449; ({ const Value t279733[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17909), G.INK22_5892, Value(0.002), Value(0.0016)}; invoke(t279732, NM(157), SITE(185213), t279733, uint32_t(8)); }); });
{ double i_112450 = 0.0;
for (; (i_112450 < 14.0); (i_112450 = (i_112450 + 1.0))) {
(void)({ const Value t279735 = p2_112449; ({ const Value t279736[] = {listed({listed({Value(0.01), Value((0.285 - (i_112450 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_112450 * 0.02)))})}), TX(17910), Value(0.0008)}; invoke(t279735, NM(203), SITE(185214), t279736, uint32_t(3)); }); });
} }
(void)({ const Value t279737 = p2_112449; ({ const Value t279738[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17911), Value(0.001)}; invoke(t279737, NM(203), SITE(185215), t279738, uint32_t(3)); }); });
for (Walk t279739(listed({Value(0.1), Value(0.2)})); t279739.next();) { Value a2_112451 = t279739.now();
(void)({ const Value t279740 = p2_112449; ({ const Value t279741[] = {listed({listed({a2_112451, Value(0.0)}), listed({a2_112451, Value(0.32)})}), TX(17912), Value(0.0016)}; invoke(t279740, NM(203), SITE(185216), t279741, uint32_t(3)); }); });
}
(void)({ const Value t279742 = p2_112449; ({ const Value t279743[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17912), Value(0.0016)}; invoke(t279742, NM(203), SITE(185217), t279743, uint32_t(3)); }); });
(void)({ const Value t279744[] = {p2_112449, TX(17913), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5936, undefined, t279744, uint32_t(5)); });
(void)({ const Value t279745[] = {p2_112449, TX(17914), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5936, undefined, t279745, uint32_t(5)); });
(void)({ const Value t279746[] = {p2_112449, TX(17915), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5936, undefined, t279746, uint32_t(5)); });
(void)({ const Value t279747[] = {p2_112449, TX(17916), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5936, undefined, t279747, uint32_t(5)); });
(void)({ const Value t279748[] = {p2_112449, TX(17917), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5936, undefined, t279748, uint32_t(5)); });
(void)({ const Value t279749[] = {p2_112449, TX(17918), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5936, undefined, t279749, uint32_t(5)); });
(void)({ const Value t279750 = p2_112449; ({ const Value t279751[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17919), Value(0.003)}; invoke(t279750, NM(203), SITE(185218), t279751, uint32_t(3)); }); });
(void)({ const Value t279752 = p2_112449; ({ const Value t279753[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17919), Value(0.003)}; invoke(t279752, NM(203), SITE(185219), t279753, uint32_t(3)); }); });
return undefined;
}
// function 177556
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112863 = c[0]; 
(void)({ const Value t281017 = p2_112863; ({ const Value t281018[] = {Value((-0.1)), Value(0.02), Value(G.w9_5942), Value(0.16), ({ const Value t281019 = p2_112863; ({ const Value t281020[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4803)}), listed({Value(0.45), TX(4802)}), listed({Value(1.0), TX(4801)})}; invoke(t281019, NM(265), SITE(185763), t281020, uint32_t(7)); }); })}; invoke(t281017, NM(157), SITE(185764), t281018, uint32_t(5)); }); });
{ double i_112864 = 0.0;
for (; (i_112864 < 30.0); (i_112864 = (i_112864 + 1.0))) {
(void)({ const Value t281022 = p2_112863; ({ const Value t281023[] = {Value((num(({ const Value t281024[] = {Value(i_112864), Value(3.0)}; call(G.hash_259, undefined, t281024, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t281025[] = {Value(i_112864), Value(4.0)}; call(G.hash_259, undefined, t281025, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t281026[] = {Value(i_112864), Value(5.0)}; call(G.hash_259, undefined, t281026, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t281027[] = {Value(i_112864), Value(6.0)}; call(G.hash_259, undefined, t281027, uint32_t(2)); }))))), (truthy(Jmod(i_112864, 3.0)) ? TX(17825) : TX(17826)), Value(0.0)}; invoke(t281022, NM(246), SITE(185765), t281023, uint32_t(6)); }); });
} }
return undefined;
}
// tell 178856
Value w21774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_113548 = c[0]; 
Value g_113549 = f5471(was_113548, get(self, NM(78), SITE(187107)));
if (truthy(g_113549)) {
(void)({ Value t282984; t282984 = ({ const Value t282985 = get(self, NM(3625), SITE(187108)); const Value t282986 = get(t282985, NM(2188), SITE(187109)); if (t282986.none()) goto L282983; ({ const Value t282987[] = {g_113549}; call(t282986, t282985, t282987, uint32_t(1)); }); }); L282983: t282984; });
}
return undefined;
}
// event 179258
Value w21856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113724 = c[0]; 
Value s2_113725 = get(self, NM(78), SITE(188006)); Value cars6_113726 = get(v_113724, NM(2032), SITE(188007)); Value out10_113727 = listed({({ const Value t283787 = self; invoke(t283787, NM(2149), SITE(188008), nullptr, uint32_t(0)); }), glue({TX(18481), ({ const Value t283788[] = {get(v_113724, NM(39), SITE(188009))}; call(G.h3_5968, undefined, t283788, uint32_t(1)); }), TX(2733)})}); Value can5_113728 = ({ const Value t283791 = ({ const Value t283789 = cars6_113726; ({ const Value t283790[] = {Value(function(w21857, "", 1, {}, 2))}; invoke(t283789, NM(500), SITE(188010), t283790, uint32_t(1)); }); }); ({ const Value t283792[] = {Value(function(w21858, "", 1, {}, 2))}; invoke(t283791, NM(56), SITE(188011), t283792, uint32_t(1)); }); });
Box* main_113729 = box(null); Value whose2_113730 = TX(2);
for (Walk t283793(cars6_113726); t283793.next();) { Value g_113733 = t283793.now();
{
Value enter2_113734 = ({ const Value t283794 = get(g_113733, NM(2029), SITE(188012)); ({ const Value t283795[] = {Value(function(w21859, "", 1, {}, 2))}; invoke(t283794, NM(380), SITE(188013), t283795, uint32_t(1)); }); }); Value rest5_113735 = ({ const Value t283796 = get(g_113733, NM(2029), SITE(188014)); ({ const Value t283797[] = {Value(function(w21860, "", 1, {enter2_113734}, 2))}; invoke(t283796, NM(53), SITE(188015), t283797, uint32_t(1)); }); });
if (truthy(({ const Value t283799 = ({ const Value t283798 = enter2_113734; !truthy(t283798) ? t283798 : Value(!truthy(main_113729->v)); }); !truthy(t283799) ? t283799 : Value(!truthy(get(enter2_113734, NM(892), SITE(188016)))); }))) {
{
(void)(main_113729->v = enter2_113734);
(void)(whose2_113730 = (!looseEqual(get(g_113733, NM(50), SITE(188018)), null) ? get(g_113733, NM(2015), SITE(188017)) : TX(2)));
}
}
if (truthy(({ const bool t283805 = (!truthy(can5_113728) && !truthy(main_113729->v)); !t283805 ? Value(t283805) : ({ const Value t283800 = regex(TX(3738), ""); ({ const Value t283801[] = {({ Value t283803; t283803 = ({ const Value t283804 = enter2_113734; if (t283804.none()) goto L283802; get(t283804, NM(892), SITE(188019)); }); L283802: t283803; })}; invoke(t283800, NM(230), SITE(188020), t283801, uint32_t(1)); }); }); }))) {
(void)(main_113729->v = ({ const Value t283808 = ({ const Value t283806 = get(g_113733, NM(2029), SITE(188021)); ({ const Value t283807[] = {Value(function(w21861, "", 1, {}, 2))}; invoke(t283806, NM(380), SITE(188022), t283807, uint32_t(1)); }); }); truthy(t283808) ? t283808 : null; }));
}
(void)({ const Value t283809 = out10_113727; ({ const Value t283810[] = {glue({TX(18451), (!looseEqual(get(g_113733, NM(140), SITE(188023)), null) ? glue({TX(18494), ({ const Value t283811[] = {g_113733}; call(G.pic3_5961, undefined, t283811, uint32_t(1)); }), TX(2778)}) : TX(2)), (truthy(get(g_113733, NM(2015), SITE(188025))) ? glue({TX(18495), ({ const Value t283812[] = {get(g_113733, NM(2015), SITE(188024))}; call(G.h3_5968, undefined, t283812, uint32_t(1)); }), TX(18439)}) : TX(2)), (truthy(get(g_113733, NM(39), SITE(188027))) ? glue({TX(2791), ({ const Value t283813[] = {get(g_113733, NM(39), SITE(188026))}; call(G.h3_5968, undefined, t283813, uint32_t(1)); }), TX(2733)}) : TX(2)), (truthy(({ const Value t283816 = enter2_113734; !truthy(t283816) ? t283816 : Value(!equal(enter2_113734, main_113729->v)); })) ? ({ const Value t283814 = self; ({ const Value t283815[] = {enter2_113734}; invoke(t283814, NM(1414), SITE(188028), t283815, uint32_t(1)); }); }) : TX(2)), ({ const Value t283821 = ({ const Value t283819 = ({ const Value t283817 = rest5_113735; ({ const Value t283818[] = {Value(function(w21862, "", 1, {Value(reinterpret_cast<uint64_t>(main_113729), 0)}, 2))}; invoke(t283817, NM(53), SITE(188029), t283818, uint32_t(1)); }); }); ({ const Value t283820[] = {Value(function(w21863, "", 1, {self}, 2))}; invoke(t283819, NM(16), SITE(188030), t283820, uint32_t(1)); }); }); ({ const Value t283822[] = {TX(2)}; invoke(t283821, NM(17), SITE(188031), t283822, uint32_t(1)); }); }), TX(2778)})}; invoke(t283809, NM(2), SITE(188032), t283810, uint32_t(1)); }); });
}
}
return made(SHAPE(2960), {get(v_113724, NM(2015), SITE(188033)), get(v_113724, NM(1550), SITE(188034)), listed({TX(2975)}), ({ const Value t283823 = out10_113727; ({ const Value t283824[] = {TX(2)}; invoke(t283823, NM(17), SITE(188035), t283824, uint32_t(1)); }); }), (truthy(main_113729->v) ? ({ const Value t283825 = self; ({ const Value t283826[] = {main_113729->v, ({ const Value t283829 = ({ const Value t283827 = listed({whose2_113730, get(main_113729->v, NM(506), SITE(188036))}); ({ const Value t283828[] = {global(NM(530), SITE(188037))}; invoke(t283827, NM(53), SITE(188038), t283828, uint32_t(1)); }); }); ({ const Value t283830[] = {TX(2845)}; invoke(t283829, NM(17), SITE(188039), t283830, uint32_t(1)); }); })}; invoke(t283825, NM(2038), SITE(188040), t283826, uint32_t(2)); }); }) : glue({TX(18496)}))});
}
// function 179354
Value w21899(const Call& c) { Globals& G = *now_; (void)c;     Value x_113835 = c[0]; 
return glue({TX(18481), ({ const Value t284102[] = {x_113835}; call(G.h3_5968, undefined, t284102, uint32_t(1)); }), TX(2733)});
}
// over 179483
Value w21952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113935 = c[0]; Value again4_113936 = c[1]; 
if (((!truthy(again4_113936) && ({ Value t284474 = get(self, NM(1973), SITE(188675)); equal(t284474, get(q2_113935, NM(50), SITE(188676))); })) || !truthy(({ const Value t284475 = self; invoke(t284475, NM(130), SITE(188677), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t284476 = self; invoke(t284476, NM(984), SITE(188678), nullptr, uint32_t(0)); });
Value me_113937 = get(self, NM(390), SITE(188679)); Value room8_113938 = ({ const Value t284477[] = {get(q2_113935, NM(2087), SITE(188680))}; call(G.hall4_5978, undefined, t284477, uint32_t(1)); }); Value l_113939 = ({ const Value t284478 = get(q2_113935, NM(275), SITE(188681)); ({ const Value t284479[] = {Value(function(w21953, "", 1, {}, 2))}; invoke(t284478, NM(53), SITE(188682), t284479, uint32_t(1)); }); });
(void)({ const Value t284485 = ({ const Value t284480 = self; ({ const Value t284481[] = {({ const Value t284482[] = {({ const Value t284483 = l_113939; ({ const Value t284484[] = {Value(function(w21954, "", 1, {}, 2))}; invoke(t284483, NM(16), SITE(188683), t284484, uint32_t(1)); }); })}; construct(global(NM(482), SITE(188684)), t284482, uint32_t(1)); })}; invoke(t284480, NM(611), SITE(188685), t284481, uint32_t(1)); }); }); ({ const Value t284486[] = {Value(function(w21955, "", 1, {me_113937, l_113939, q2_113935, room8_113938, again4_113936, self}, 2))}; invoke(t284485, NM(1255), SITE(188686), t284486, uint32_t(1)); }); });
return undefined;
}
// ask 179751
static Sleeper g21985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t284630 = get(global(NM(5), SITE(188837)), NM(992), SITE(188838)); truthy(t284630) ? t284630 : get(self, NM(2782), SITE(188839)); }))) {
co_return undefined;
}
{ bool t284633 = false; Value t284632; try {
Value r_113986 = (co_await Wait{({ const Value t284634[] = {TX(6537), made(SHAPE(2971), {TX(6548)})}; call(global(NM(1244), SITE(188840)), undefined, t284634, uint32_t(2)); })});
if (!truthy(get(r_113986, NM(1251), SITE(188841)))) {
co_return undefined;
}
const Value t284636 = (co_await Wait{({ const Value t284635 = r_113986; invoke(t284635, NM(1252), SITE(188842), nullptr, uint32_t(0)); })}); needObject(t284636); Value v_113987 = get(t284636, NM(187), SITE(188843));
if (!truthy(v_113987)) {
co_return undefined;
}
if (equal(get(self, NM(187), SITE(188844)), null)) {
(void)({ const Value t284637 = v_113987; set(self, NM(187), t284637, SITE(188845)); t284637; });
} else {
if (!equal(v_113987, get(self, NM(187), SITE(188846)))) {
(void)({ const bool t284638 = true; set(self, NM(2782), Value(t284638), SITE(188847)); t284638; });
}
}
}
 catch (Thrown& t284631) { t284633 = true; t284632 = t284631.v; } if (t284633) { 
} }
co_return undefined;
}
Value w21985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 179779
Value w21987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284651 = G.fresh3_6027; invoke(t284651, NM(546), SITE(188865), nullptr, uint32_t(0)); });
}
// boxNow 180538
Value w22045(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6008, NM(1060), SITE(189390)), TX(39)) ? ({ const Value t285219 = get(G.S36_6008, NM(2433), SITE(189385)); truthy(t285219) ? t285219 : Value(Jmax(1.0, num(get(get(G.S36_6008, NM(2395), SITE(189386)), NM(112), SITE(189387))))); }) : get(get(G.S36_6008, NM(2395), SITE(189388)), NM(112), SITE(189389)));
}
// noLamps 180719
Value w22076(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6023 || (!less(get(get(G.host3_5989, NM(979), SITE(189505)), NM(1430), SITE(189506)), Value(0.0), 1) && ({ ({ const Value t285344[] = {TX(18747), TX(2), Value(1400.0)}; call(G.say4_7485, undefined, t285344, uint32_t(3)); }); (true); }))));
}
// function 181101
Value w22143(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6185, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6175, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181275
Value w22167(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t285711 = ({ const Value t285710 = ({ const Value t285709 = ({ const bool t285708 = !truthy(G.hello_6207); !t285708 ? Value(t285708) : get(get(G.S36_6008, NM(2426), SITE(189881)), NM(1067), SITE(189882)); }); !truthy(t285709) ? t285709 : Value(!truthy(get(G.tilt_6208, NM(131), SITE(189883)))); }); !truthy(t285710) ? t285710 : Value(!equal(get(G.tilt_6208, NM(549), SITE(189884)), TX(2866))); }); !truthy(t285711) ? t285711 : Value(!equal(get(G.tilt_6208, NM(549), SITE(189885)), TX(237))); }))) {
(void)call(G.tiltNow_6209, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181444
Value w22255(const Call& c) { Globals& G = *now_; (void)c;     Value k_114296 = c[0]; 
return Value(({ Value t286219 = element(get(G.tour_6259, NM(199), SITE(190353)), k_114296); equal(t286219, element(G.TOUR_4932, k_114296)); }));
}
// function 181444
Value w22260(const Call& c) { Globals& G = *now_; (void)c;     Value k_114299 = c[0]; 
return Value(({ Value t286240 = element(get(G.S36_6008, NM(2426), SITE(190387)), k_114299); equal(t286240, element(G.CONTROLS_6006, k_114299)); }));
}
// wake5 183021
Value w22434(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6320) {
{
(void)(G.on12_6320 = true);
(void)({ const Value t286998[] = {G.go3_6326, Value(0.0)}; call(global(NM(1073), SITE(191091)), undefined, t286998, uint32_t(2)); });
}
}
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f77, "shadows.js:21 light"},
{(const void*)w101, "leafwork.js:35 function"},
{(const void*)w118, "mould.js:31 wire"},
{(const void*)w155, "germanykit.js:21 gable"},
{(const void*)f196, "waterface.js:36 path4"},
{(const void*)w197, "waterface.js:36 function"},
{(const void*)f316, "germanyland.js:152 r"}, {(const void*)w316, "germanyland.js:152 r"},
{(const void*)w364, "road.js:142 function"},
{(const void*)w388, "road.js:167 function"},
{(const void*)f427, "road.js:49 drawn2"},
{(const void*)f435, "road.js:171 chapter2"},
{(const void*)w474, "road.js:220 lanesEach"},
{(const void*)w477, "road.js:220 heading"},
{(const void*)f496, "loads.js:40 box10"},
{(const void*)f535, "roadcars.js:89 shine2"},
{(const void*)f574, "massif.js:21 massif"},
{(const void*)f590, "figure.js:156 put7"},
{(const void*)w648, "figure.js:210 shovel"},
{(const void*)w770, "wildkin.js:16 on"},
{(const void*)w830, "stationroom.js:15 function"},
{(const void*)w888, "roadstop.js:29 function"},
{(const void*)w911, "roadstop.js:55 function"},
{(const void*)f926, "restplace.js:23 trace3"},
{(const void*)w938, "restplace.js:41 function"},
{(const void*)f962, "restplace.js:64 dark5"},
{(const void*)w1104, "stationlocal.js:126 function"},
{(const void*)g1162, "stationlocal.js:162 function"}, {(const void*)w1162, "stationlocal.js:162 function"},
{(const void*)w1327, "stationrest.js:16 function"},
{(const void*)g1389, "stationrest.js:71 function"}, {(const void*)w1389, "stationrest.js:71 function"},
{(const void*)w1400, "stationrest.js:74 function"},
{(const void*)g1458, "stationplays.js:25 poo"}, {(const void*)w1458, "stationplays.js:25 poo"},
{(const void*)w1598, "africabeasts.js:108 function"},
{(const void*)w1689, "carart.js:1236 closePath"},
{(const void*)f1700, "carart.js:1287 at15"},
{(const void*)w1723, "carart.js:1305 function"},
{(const void*)f1750, "carart.js:1393 pane9"},
{(const void*)f1755, "carart.js:1409 polish"},
{(const void*)g1838, "weather.js:218 fetchLive"}, {(const void*)w1838, "weather.js:218 fetchLive"},
{(const void*)f1840, "weather.js:225 liveAt"},
{(const void*)w1936, "roadpaint.js:18 function"},
{(const void*)f2036, "light.js:60 die2"},
{(const void*)f2037, "light.js:64 tab"},
{(const void*)f2066, "lightview.js:28 cone"},
{(const void*)f2148, "roadview.js:429 end"},
{(const void*)w2219, "roadview.js:548 function"},
{(const void*)f2223, "roadview.js:562 littles13"},
{(const void*)w2320, "roadview.js:760 function"},
{(const void*)w2347, "roadview.js:822 function"},
{(const void*)f2487, "roadview.js:878 alone"},
{(const void*)w2488, "roadview.js:878 function"},
{(const void*)f2519, "alpsland.js:51 gab"},
{(const void*)f2530, "alpsland.js:81 h4"},
{(const void*)f2606, "nevadaland.js:47 at15"},
{(const void*)w2688, "nevadacanyon.js:42 function"},
{(const void*)w2726, "nevadacity.js:160 function"},
{(const void*)f2736, "rider.js:4 leg3"},
{(const void*)w2737, "africahouses.js:15 rondavel"},
{(const void*)w2758, "africalittles.js:21 function"},
{(const void*)f2763, "africalittles.js:106 Q5"}, {(const void*)w2763, "africalittles.js:106 Q5"},
{(const void*)w2842, "africamarket.js:90 function"},
{(const void*)f2854, "asiaview.js:103 tower3"},
{(const void*)w2954, "asiaplaces.js:91 function"},
{(const void*)w2973, "asiaplaces.js:135 function"},
{(const void*)f3061, "floridaview.js:305 at15"},
{(const void*)f3149, "moonlock.js:43 visit3"},
{(const void*)f3166, "moonplace.js:50 roofAt"},
{(const void*)w3253, "mooncity.js:110 function"},
{(const void*)w3255, "mooncity.js:111 function"},
{(const void*)w3465, "moonrest.js:40 function"},
{(const void*)f3523, "japankit.js:127 rim4"},
{(const void*)w3562, "japantokyo.js:15 function"},
{(const void*)f3743, "japansights.js:82 yakatabune"}, {(const void*)w3743, "japansights.js:82 yakatabune"},
{(const void*)f3824, "coarse.js:68 spot6"},
{(const void*)f3828, "coarse.js:80 sh3"},
{(const void*)w3959, "earth.js:82 function"},
{(const void*)f4025, "roofs.js:143 a2"},
{(const void*)f4130, "sites.js:298 digits"},
{(const void*)w4167, "sites.js:342 function"},
{(const void*)f4239, "stop.js:55 x"},
{(const void*)w4264, "form3.js:40 function"},
{(const void*)f4285, "form3.js:102 sideWindows"},
{(const void*)w4319, "form3.js:153 function"},
{(const void*)w4341, "form3.js:127 function"},
{(const void*)f4371, "form3.js:172 box10"},
{(const void*)f4522, "meet.js:61 disc"},
{(const void*)w4702, "solid.js:8 function"},
{(const void*)w4854, "solid.js:118 function"},
{(const void*)w4973, "out.js:81 function"},
{(const void*)w4974, "out.js:82 function"},
{(const void*)w5038, "sides.js:10 function"},
{(const void*)w5085, "crash.js:143 function"},
{(const void*)w5164, "builder.js:28 function"},
{(const void*)f5379, "career.js:375 slow5"},
{(const void*)w5445, "career.js:716 function"},
{(const void*)f5464, "career.js:741 pairOff"},
{(const void*)f5481, "career.js:795 crash"},
{(const void*)w5528, "career.js:905 function"},
{(const void*)f5529, "career.js:921 today2"},
{(const void*)f5600, "shoprudy.js:30 at15"},
{(const void*)w5618, "shoprudy.js:36 function"},
{(const void*)w5621, "shoprudy.js:39 function"},
{(const void*)w5754, "shopollie.js:91 function"},
{(const void*)w5803, "shopdrive.js:36 function"},
{(const void*)w5831, "shopdrive.js:53 function"},
{(const void*)w5888, "shophome.js:70 function"},
{(const void*)w5922, "shopshed.js:123 function"},
{(const void*)w5937, "shopshed.js:136 at"},
{(const void*)f5951, "shopshed.js:151 ribbonAt"},
{(const void*)w6002, "shopshed.js:224 at"},
{(const void*)w6026, "shopshed.js:254 function"},
{(const void*)w6150, "shopacts.js:62 draw"},
{(const void*)f6156, "shopacts.js:71 drop2"},
{(const void*)w6173, "shopacts.js:91 function"},
{(const void*)f6244, "shopdeal.js:63 round13"},
{(const void*)w6358, "storyart.js:153 back"},
{(const void*)f6428, "main.js:475 fuelOff"},
{(const void*)w6530, "draw.js:115 channels"},
{(const void*)w6583, "draw.js:229 value"},
{(const void*)w6593, "draw.js:245 setCar"},
{(const void*)w6624, "draw.js:283 function"},
{(const void*)f6626, "draw.js:285 pos"},
{(const void*)w6642, "draw.js:325 constructor"},
{(const void*)w6656, "draw.js:346 function"},
{(const void*)w6738, "dials2.js:171 live"},
{(const void*)w6796, "dials2.js:321 back"},
{(const void*)w6834, "dials2.js:400 function"},
{(const void*)w6968, "dials.js:190 function"},
{(const void*)w6976, "dials.js:205 back"},
{(const void*)w7017, "dials.js:316 back"},
{(const void*)w7054, "dials.js:386 back"},
{(const void*)w7185, "clocks.js:19 v"},
{(const void*)w7489, "townfolk.js:30 townOf"},
{(const void*)f7642, "germanyview.js:92 h4"},
{(const void*)w7651, "germanyview.js:127 hives"},
{(const void*)w8031, "germanysights.js:128 ruin"},
{(const void*)w8060, "germanyland.js:8 mesa"},
{(const void*)f8078, "germanyland.js:37 W9"},
{(const void*)w8220, "germanylittles.js:96 function"},
{(const void*)w8231, "germanylittles.js:111 function"},
{(const void*)w8366, "roadhorn.js:17 wait"},
{(const void*)w8397, "roadkit.js:72 figureAt"},
{(const void*)w8498, "roadsolid.js:39 ours"},
{(const void*)w8578, "roadhand.js:84 function"},
{(const void*)w8635, "traffic.js:74 spell"},
{(const void*)w8737, "figure.js:66 drum"},
{(const void*)w8743, "figure.js:72 ohno"},
{(const void*)w8883, "roadside.js:37 want"},
{(const void*)w8917, "roadside.js:97 swing"},
{(const void*)w9014, "stationkinds.js:108 stream"},
{(const void*)w9155, "stationrest.js:32 function"},
{(const void*)g9289, "stationlife.js:55 home"}, {(const void*)w9289, "stationlife.js:55 home"},
{(const void*)w9388, "stationlife.js:178 function"},
{(const void*)w9392, "stationlife.js:179 function"},
{(const void*)w9414, "stationlife.js:210 function"},
{(const void*)w9446, "stationlife.js:248 line"},
{(const void*)w9459, "stationlife.js:259 stream"},
{(const void*)w9620, "paint.js:108 darkRed"},
{(const void*)w9628, "carpipes.js:18 split2"},
{(const void*)w9657, "carart.js:1311 function"},
{(const void*)w9809, "roadage.js:69 lane"},
{(const void*)w9881, "roadage.js:157 function"},
{(const void*)w9944, "cloudpaint.js:180 rad"},
{(const void*)w9996, "weather.js:85 follow"},
{(const void*)w10387, "light.js:10 hex3"},
{(const void*)w10617, "alpsvillage.js:67 coaster"},
{(const void*)w10631, "alpsvillage.js:83 open2"},
{(const void*)w10683, "alpsland.js:94 ashore"},
{(const void*)w10768, "alps.js:4 cold"},
{(const void*)w10880, "nevadaview.js:222 giant"},
{(const void*)w10896, "nevadaview.js:249 at5"},
{(const void*)w10911, "nevadaview.js:266 longhorns"},
{(const void*)w10931, "nevadaview.js:281 mailboxes"},
{(const void*)w11025, "nevadaland.js:144 typeOf"},
{(const void*)w11082, "nevadathird.js:20 species"},
{(const void*)w11085, "lap.js:4 lap"},
{(const void*)w11135, "nevadasights.js:51 slotgate"},
{(const void*)w11171, "nevadasights.js:92 speedboats"},
{(const void*)w11188, "nevadasights.js:112 function"},
{(const void*)w11194, "nevadasights.js:122 boneyard"},
{(const void*)w11197, "nevadasights.js:125 runwayjets"},
{(const void*)w11213, "nevadasights.js:139 haulroad"},
{(const void*)w11230, "nevadasights.js:159 grainbins"},
{(const void*)w11246, "nevadalittles.js:12 day7"},
{(const void*)w11271, "nevadalittles.js:40 sunkcar"},
{(const void*)w11288, "nevadalittles.js:64 canyonwalk"},
{(const void*)f11410, "nevadacity.js:31 sh3"},
{(const void*)w11421, "nevadacity.js:58 function"},
{(const void*)w11426, "nevadacity.js:65 function"},
{(const void*)w11471, "nevada.js:57 species"},
{(const void*)w11625, "africalittles.js:69 hens"},
{(const void*)w11644, "africalittles.js:89 bigfive"},
{(const void*)w11728, "africaview.js:71 deadpan"},
{(const void*)w11761, "stalls.js:15 function"},
{(const void*)w11921, "asiaview.js:75 add3"},
{(const void*)w12012, "asiaview.js:354 buffalojam"},
{(const void*)w12025, "asiaview.js:375 walkers"},
{(const void*)w12072, "asiaplaces.js:159 function"},
{(const void*)f12267, "africaplaces.js:215 up6"},
{(const void*)w12310, "africa.js:32 harvest"},
{(const void*)w12320, "africa.js:72 dry"},
{(const void*)w12472, "asia.js:151 function"},
{(const void*)w12548, "floridaview.js:174 reeflight"},
{(const void*)w12589, "floridaview.js:224 swimmer"},
{(const void*)w12704, "floridaplaces.js:145 starisle"},
{(const void*)w12756, "floridaplaces.js:202 function"},
{(const void*)w12821, "floridaplaces.js:260 manateesign"},
{(const void*)w12853, "floridacity.js:5 city"},
{(const void*)w12861, "floridacity.js:10 each3"},
{(const void*)w12865, "floridacity.js:25 small7"},
{(const void*)w12919, "florida.js:67 species"},
{(const void*)w12968, "moonlock.js:30 lockState"},
{(const void*)w12984, "moonplace.js:31 airAt"},
{(const void*)w13050, "moontown.js:13 css4"},
{(const void*)w13108, "moontown.js:85 swing"},
{(const void*)w13109, "moontown.js:86 slide"},
{(const void*)w13200, "mooncity.js:196 open5"},
{(const void*)w13252, "moonlockview.js:62 nextAir"},
{(const void*)w13258, "moonlockview.js:118 FAKE"},
{(const void*)w13260, "moonlockview.js:118 PY"},
{(const void*)w13288, "moonsights.js:24 crash"},
{(const void*)w13299, "moonsights.js:58 lonesuit"},
{(const void*)w13341, "dreamview.js:9 either2"},
{(const void*)w13368, "dreamview.js:111 function"},
{(const void*)w13371, "dreamview.js:116 habitat"},
{(const void*)w13398, "dreamview.js:157 samples"},
{(const void*)w13406, "dreamview.js:188 function"},
{(const void*)f13672, "japanplaces.js:85 g"},
{(const void*)w13701, "japanlittles.js:27 stand4"},
{(const void*)w13708, "japanlittles.js:40 bump"},
{(const void*)w13750, "japanlittles.js:85 vendrow"},
{(const void*)w13976, "gorge.js:28 pickOf4"},
{(const void*)w14015, "roofs.js:9 ring3"},
{(const void*)f14107, "rails.js:69 place9"},
{(const void*)w14189, "sites.js:79 tree"},
{(const void*)w14194, "sites.js:92 tank"},
{(const void*)w14395, "moon.js:34 rise"},
{(const void*)w14425, "moon.js:68 bore"},
{(const void*)w14667, "form3.js:48 taper2"},
{(const void*)w14676, "form3.js:93 hull3"},
{(const void*)f14951, "scene.js:218 free4"}, {(const void*)w14951, "scene.js:218 free4"},
{(const void*)w15059, "scene.js:327 function"},
{(const void*)w15074, "scene.js:347 function"},
{(const void*)w15286, "traffic.js:133 over"},
{(const void*)w15362, "traffic.js:274 face"},
{(const void*)w15373, "traffic.js:285 function"},
{(const void*)w15596, "traffic.js:660 face"},
{(const void*)w15625, "eight.js:12 s"},
{(const void*)w15733, "young.js:34 back3"},
{(const void*)w15823, "street.js:16 mirror7"},
{(const void*)w15881, "icons.js:3 seg"},
{(const void*)f15976, "cars3.js:54 F6"},
{(const void*)w16003, "cars3.js:283 rear"},
{(const void*)w16094, "groupc.js:203 draw"},
{(const void*)w16274, "mirror.js:13 function"},
{(const void*)f16369, "moonview.js:89 quad2"},
{(const void*)w16397, "gl.js:53 VS"},
{(const void*)w16465, "fall.js:33 ball"},
{(const void*)w16558, "view.js:85 tone"},
{(const void*)w16690, "eight.js:74 after"},
{(const void*)w16743, "cab.js:11 aside4"},
{(const void*)w16750, "cab.js:24 size"},
{(const void*)w16759, "cab.js:28 constructor"},
{(const void*)w16760, "cab.js:28 css"},
{(const void*)w16857, "scene.js:138 thumb"},
{(const void*)w16888, "scene.js:252 run5"},
{(const void*)w16898, "scene.js:263 flatDrop"},
{(const void*)w17043, "crash.js:86 marks"},
{(const void*)w17180, "profile.js:9 greeted"},
{(const void*)w17194, "profile.js:20 paste"},
{(const void*)w17280, "crowd.js:67 function"},
{(const void*)f17353, "crowd.js:271 G17"},
{(const void*)w17430, "surroundlife.js:65 function"},
{(const void*)w17535, "surroundlife.js:175 function"},
{(const void*)w17588, "surroundlife.js:210 function"},
{(const void*)w17634, "surround.js:68 function"},
{(const void*)w17646, "surround.js:81 function"},
{(const void*)w17669, "surround.js:105 function"},
{(const void*)w17727, "surround.js:163 function"},
{(const void*)w17759, "surround.js:190 home"},
{(const void*)w17760, "surround.js:190 function"},
{(const void*)w17789, "surround.js:241 old3"},
{(const void*)w17824, "station.js:9 db2"},
{(const void*)w17844, "station.js:67 takes"},
{(const void*)w17871, "station.js:127 function"},
{(const void*)w17891, "station.js:153 function"},
{(const void*)f18022, "announcer.js:82 ago"}, {(const void*)w18022, "announcer.js:82 ago"},
{(const void*)w18054, "announcer.js:107 function"},
{(const void*)w18114, "stage.js:110 stand"},
{(const void*)w18174, "venue.js:54 lanes"},
{(const void*)w18183, "venue.js:66 grade"},
{(const void*)w18211, "venue.js:119 part"},
{(const void*)w18238, "venue.js:147 function"},
{(const void*)w18269, "venue.js:178 function"},
{(const void*)w18347, "tour.js:65 function"},
{(const void*)w18518, "hello.js:70 draw"},
{(const void*)w18665, "story.js:164 none"},
{(const void*)w18726, "story.js:275 tease"},
{(const void*)w18793, "story.js:384 then"},
{(const void*)w19023, "career.js:407 function"},
{(const void*)w19033, "career.js:411 sellsFor"},
{(const void*)w19038, "career.js:456 clean"},
{(const void*)w19053, "career.js:485 ok"},
{(const void*)w19100, "career.js:498 ok"},
{(const void*)w19170, "career.js:569 look"},
{(const void*)w19207, "career.js:609 function"},
{(const void*)w19226, "career.js:634 on"},
{(const void*)w19342, "career.js:993 function"},
{(const void*)w19425, "career.js:1042 market"},
{(const void*)w19462, "career.js:1065 heard"},
{(const void*)w19611, "shopmarta.js:32 function"},
{(const void*)w19655, "shopway.js:28 longest"},
{(const void*)w19698, "shopunder.js:14 lies2"},
{(const void*)w19887, "shopdrive.js:1 PLACES"},
{(const void*)w19952, "shophome.js:26 boiler"},
{(const void*)w19969, "shophome.js:36 function"},
{(const void*)w20129, "shopshed.js:80 state"},
{(const void*)w20202, "shopshed.js:244 wrecked"},
{(const void*)w20233, "shopacts.js:169 function"},
{(const void*)w20339, "shoplife.js:45 function"},
{(const void*)w20340, "shoplife.js:46 function"},
{(const void*)w20359, "shoplife.js:55 function"},
{(const void*)w20398, "shopvoice.js:68 function"},
{(const void*)w20491, "shop.js:57 function"},
{(const void*)w20598, "shopview.js:48 engine"},
{(const void*)w20801, "firstplaces.js:142 cam"},
{(const void*)w20834, "firstevening.js:42 still"},
{(const void*)w20902, "firstevening.js:169 function"},
{(const void*)f20906, "firstevening.js:175 n0"},
{(const void*)w21035, "lastweek.js:79 bands"},
{(const void*)w21069, "weekcard.js:52 function"},
{(const void*)f21075, "weekcard.js:58 one9"},
{(const void*)w21129, "weekcard.js:112 function"},
{(const void*)w21151, "weekcard.js:126 back"},
{(const void*)w21217, "weekcard.js:173 back"},
{(const void*)w21284, "storyart.js:18 LOOK7"},
{(const void*)w21297, "storyart.js:32 function"},
{(const void*)w21341, "storyart.js:70 function"},
{(const void*)w21361, "storyart.js:90 function"},
{(const void*)w21523, "storyart.js:173 function"},
{(const void*)w21774, "careerview.js:79 tell"},
{(const void*)w21856, "careerview.js:191 event"},
{(const void*)w21899, "careerview.js:239 function"},
{(const void*)w21952, "storyvoice.js:22 over"},
{(const void*)g21985, "main.js:83 ask"}, {(const void*)w21985, "main.js:83 ask"},
{(const void*)w21987, "main.js:85 function"},
{(const void*)w22045, "main.js:247 boxNow"},
{(const void*)w22076, "main.js:272 noLamps"},
{(const void*)w22143, "main.js:322 function"},
{(const void*)w22167, "main.js:351 function"},
{(const void*)w22255, "main.js:416 function"},
{(const void*)w22260, "main.js:416 function"},
{(const void*)w22434, "makerwork.js:4 wake5"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
