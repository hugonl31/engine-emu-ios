#include "game.hpp"
// stream 7670
Value f47(Value time_6981, double rate_6982, double j_6983, Value n3_6984, Value off3_6985) { Globals& G = *now_; if (missing(off3_6985)) off3_6985 = Value(0.0); 
double p_6986 = (num(time_6981) * rate_6982); double A3_6987 = Jmin((0.42 / num(n3_6984)), 0.15); double q2_6988 = ((j_6983 * 1.71) + (num(off3_6985) * 5.3));
return ({ const Value t440[] = {add(add(Value((p_6986 + (j_6983 / num(n3_6984)))), off3_6985), Value((A3_6987 * ((0.6 * std::sin(((p_6986 * 3.9) + (q2_6988 * 2.3)))) + (0.4 * std::sin((((p_6986 * 2.3) + (q2_6988 * 4.1)) + 1.0)))))))}; call(G.frac_234, undefined, t440, uint32_t(1)); });
}
// tube 8448
Value w111(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7370 = num(c.fn->held_()[1]); const Value css11_7366 = c.fn->held_()[2]; const Value L3_7368 = c.fn->held_()[3]; const Value c2_7365 = c.fn->held_()[4];  Value a2_7483 = c[0]; Value b_7484 = c[1]; Value w_7485 = c[2]; Value h4_7486 = c[3]; Value q2_7487 = c[4]; Value t1067 = c[5]; if (t1067.undef()) t1067 = w_7485; Value w1_7488 = t1067; 
double e_7489 = ((num(w_7485) - num(w1_7488)) / 2.0);
(void)({ const Value t1068 = P14_7383->v; ({ const Value t1069[] = {f112(0.0, 1.0, a2_7483, w_7485, b_7484, e_7489, w1_7488, h4_7486), q2_7487, Value(false)}; invoke(t1068, NM(211), SITE(729), t1069, uint32_t(3)); }); });
if (((m3_7370 * num(w_7485)) > 2.0)) {
{
(void)({ const Value t1070 = P14_7383->v; ({ const Value t1071[] = {f112(0.62, 1.0, a2_7483, w_7485, b_7484, e_7489, w1_7488, h4_7486), Value(0.16)}; invoke(t1070, NM(218), SITE(730), t1071, uint32_t(2)); }); });
(void)({ const Value t1072 = P14_7383->v; ({ const Value t1073[] = {f112(0.84, 1.0, a2_7483, w_7485, b_7484, e_7489, w1_7488, h4_7486), Value(0.16)}; invoke(t1072, NM(218), SITE(731), t1073, uint32_t(2)); }); });
(void)({ const Value t1074 = P14_7383->v; ({ const Value t1075[] = {f112(0.1, 0.28, a2_7483, w_7485, b_7484, e_7489, w1_7488, h4_7486)}; invoke(t1074, NM(210), SITE(732), t1075, uint32_t(1)); }); });
(void)({ const Value t1077 = ({ const Value t1076[] = {G.WHITE2_275, Value((0.12 * num(get(L3_7368, NM(231), SITE(733)))))}; call(css11_7366, undefined, t1076, uint32_t(2)); }); set(c2_7365, NM(49), t1077, SITE(734)); t1077; });
(void)({ const Value t1078 = c2_7365; invoke(t1078, NM(143), SITE(735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1079 = P14_7383->v; ({ const Value t1080[] = {listed({listed({listed({a2_7483, b_7484}), listed({add(a2_7483, Value(e_7489)), add(b_7484, h4_7486)}), listed({Value((num(add(a2_7483, w_7485)) - e_7489)), add(b_7484, h4_7486)}), listed({add(a2_7483, w_7485), b_7484})})})}; invoke(t1079, NM(213), SITE(736), t1080, uint32_t(1)); }); });
return undefined;
}
// tree 8517
Value w120(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7370 = num(c.fn->held_()[0]); const Value K_7362 = c.fn->held_()[1]; const Value c2_7365 = c.fn->held_()[2]; const Value X_7376 = c.fn->held_()[3]; const Value Y_7377 = c.fn->held_()[4]; const Value mat5_7375 = c.fn->held_()[5]; const Value col_7381 = c.fn->held_()[6]; const Value mixc14_7367 = c.fn->held_()[7]; const Value ink_7374 = c.fn->held_()[8]; const Value L3_7368 = c.fn->held_()[9]; const Value css11_7366 = c.fn->held_()[10]; const Value x_7372 = c.fn->held_()[11]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7371 = c.fn->held_()[13]; const double y_7373 = num(c.fn->held_()[14]);  Value a2_7549 = c[0]; Value b_7550 = c[1]; Value h4_7551 = c[2]; Value t1180 = c[3]; if (t1180.undef()) t1180 = TX(72); Value kind3_7552 = t1180; Value t1181 = c[4]; if (t1181.undef()) t1181 = Value(1.0); Value n3_7553 = t1181; 
Value s2_7554 = ({ const Value t1184 = ({ const bool t1183 = ((num(h4_7551) * m3_7370) > 40.0); !t1183 ? Value(t1183) : ({ Value t1182 = get(K_7362, NM(247), SITE(771)); element(t1182, add(kind3_7552, TX(91))); }); }); truthy(t1184) ? t1184 : element(get(K_7362, NM(247), SITE(772)), kind3_7552); }); bool leafless_7555 = (less(get(K_7362, NM(248), SITE(773)), Value(0.5), 1) && !truthy(({ const Value t1185 = listed({TX(92), TX(93), TX(94), TX(79), TX(95), TX(96), TX(97)}); ({ const Value t1186[] = {kind3_7552}; invoke(t1185, NM(249), SITE(774), t1186, uint32_t(1)); }); })));
if (leafless_7555) {
{
Value l_7558 = ({ Value t1187 = get(get(K_7362, NM(247), SITE(775)), NM(248), SITE(776)); element(t1187, Jmod(num(n3_7553), 6.0)); });
(void)({ const Value t1188 = c2_7365; invoke(t1188, NM(141), SITE(777), nullptr, uint32_t(0)); });
for (Walk t1189(l_7558); t1189.next();) { const Value t1190 = listOf(t1189.now()); Value p_7559 = element(t1190, 0.0); Value q2_7560 = element(t1190, 1.0); Value e_7561 = element(t1190, 2.0); Value g_7562 = element(t1190, 3.0); Value deep4_7563 = element(t1190, 4.0);
if ((((num(h4_7551) * m3_7370) > 26.0) || less(deep4_7563, Value(1.0), 1))) {
{
(void)({ const Value t1191 = c2_7365; ({ const Value t1192[] = {f93(add(a2_7549, Value((num(p_7559) * num(h4_7551)))), x_7372, ox_7382, m3_7370, dir_7371), Value(f94(add(b_7550, Value((num(q2_7560) * num(h4_7551)))), y_7373, m3_7370))}; invoke(t1191, NM(148), SITE(778), t1192, uint32_t(2)); }); });
(void)({ const Value t1193 = c2_7365; ({ const Value t1194[] = {f93(add(a2_7549, Value((num(e_7561) * num(h4_7551)))), x_7372, ox_7382, m3_7370, dir_7371), Value(f94(add(b_7550, Value((num(g_7562) * num(h4_7551)))), y_7373, m3_7370))}; invoke(t1193, NM(147), SITE(779), t1194, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1196 = ({ const Value t1195[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7375, undefined, t1195, uint32_t(1)); }); set(c2_7365, NM(140), t1196, SITE(780)); t1196; });
(void)({ const Value t1198 = ({ const Value t1197[] = {Value(((num(h4_7551) * m3_7370) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp_25, undefined, t1197, uint32_t(3)); }); set(c2_7365, NM(144), t1198, SITE(781)); t1198; });
(void)({ const Value t1199 = c2_7365; invoke(t1199, NM(145), SITE(782), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t1200 = c2_7365; invoke(t1200, NM(141), SITE(783), nullptr, uint32_t(0)); });
(void)({ const Value t1201 = K_7362; ({ const Value t1202[] = {c2_7365, element(s2_7554, Jmod(num(n3_7553), num(lengthOf(s2_7554, SITE(784))))), f93(a2_7549, x_7372, ox_7382, m3_7370, dir_7371), Value(f94(b_7550, y_7373, m3_7370)), Value((num(h4_7551) * m3_7370))}; invoke(t1201, NM(250), SITE(785), t1202, uint32_t(5)); }); });
(void)({ const Value t1209 = f95(({ const Value t1203 = K_7362; ({ const Value t1204[] = {({ const Value t1205[] = {((equal(kind3_7552, TX(92)) || equal(kind3_7552, TX(94))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1206 = element(made(SHAPE(18), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_7552); truthy(t1206) ? t1206 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1208 = ({ double t1207 = (equal(kind3_7552, TX(96)) ? 0.0 : 1.0); (t1207 * num(get(K_7362, NM(252), SITE(786)))); }); (t1208 * ((equal(kind3_7552, TX(92)) || equal(kind3_7552, TX(94))) ? 0.0 : 0.7)); }))}; call(mixc14_7367, undefined, t1205, uint32_t(3)); }), Value(0.45)}; invoke(t1203, NM(253), SITE(787), t1204, uint32_t(2)); }); }), mat5_7375); set(c2_7365, NM(49), t1209, SITE(788)); t1209; });
(void)({ const Value t1210 = c2_7365; invoke(t1210, NM(143), SITE(789), nullptr, uint32_t(0)); });
(void)({ const Value t1211 = ink_7374; set(c2_7365, NM(140), t1211, SITE(790)); t1211; });
(void)({ const double t1212 = 0.7; set(c2_7365, NM(144), Value(t1212), SITE(791)); t1212; });
(void)({ const Value t1213 = c2_7365; invoke(t1213, NM(54), SITE(792), nullptr, uint32_t(0)); });
(void)({ const Value t1214 = c2_7365; const Value t1216 = get(t1214, NM(163), SITE(793)); const double t1217 = (num(t1216) * 0.5); set(t1214, NM(163), Value(t1217), SITE(794)); t1217; });
(void)({ const Value t1218 = c2_7365; invoke(t1218, NM(145), SITE(795), nullptr, uint32_t(0)); });
(void)({ const Value t1219 = c2_7365; invoke(t1219, NM(61), SITE(796), nullptr, uint32_t(0)); });
double T5_7556 = (num(h4_7551) * m3_7370); Value w_7557 = ({ const bool t1221 = (T5_7556 > 28.0); !t1221 ? Value(t1221) : ({ const Value t1220[] = {kind3_7552, element(s2_7554, Jmod(num(n3_7553), num(lengthOf(s2_7554, SITE(797)))))}; call(G.workOf_273, undefined, t1220, uint32_t(2)); }); });
if (truthy(w_7557)) {
{
double k_7564 = (less(get(L3_7368, NM(91), SITE(798)), Value(0.0), 1) ? 1.0 : 0.0); double A3_7565 = ({ Value t1223 = ({ const Value t1222[] = {Value(((T5_7556 - 28.0) / 22.0))}; call(G.clamp_25, undefined, t1222, uint32_t(1)); }); (num(t1223) * (0.28 + (0.72 * num(get(L3_7368, NM(231), SITE(799)))))); }); Value sun_7566 = ({ const Value t1224[] = {Value((0.45 + (0.55 * ({ Value t1226 = get(L3_7368, NM(230), SITE(800)); Jmax(num(t1226), ({ const double t1225 = (0.7 * num(get(L3_7368, NM(254), SITE(801)))); truthy(t1225) ? t1225 : 0.0; })); }))))}; call(G.clamp_25, undefined, t1224, uint32_t(1)); });
(void)({ Value t1227 = get(w_7557, NM(189), SITE(802)); f121(t1227, G.BLACK2_277, (0.2 * A3_7565), c2_7365, X_7376, a2_7549, T5_7556, Y_7377, b_7550, css11_7366, x_7372, ox_7382, m3_7370, dir_7371, y_7373); });
(void)({ Value t1228 = element(get(w_7557, NM(190), SITE(803)), k_7564); Value t1229 = listed({Value(224.0), Value(226.0), Value(150.0)}); f121(t1228, t1229, ((0.13 * A3_7565) * num(sun_7566)), c2_7365, X_7376, a2_7549, T5_7556, Y_7377, b_7550, css11_7366, x_7372, ox_7382, m3_7370, dir_7371, y_7373); });
if ((T5_7556 > 72.0)) {
(void)({ Value t1230 = element(get(w_7557, NM(191), SITE(804)), k_7564); Value t1231 = listed({Value(224.0), Value(226.0), Value(150.0)}); f121(t1230, t1231, ((0.15 * A3_7565) * num(sun_7566)), c2_7365, X_7376, a2_7549, T5_7556, Y_7377, b_7550, css11_7366, x_7372, ox_7382, m3_7370, dir_7371, y_7373); });
}
if ((T5_7556 > 62.0)) {
(void)({ Value t1232 = get(w_7557, NM(193), SITE(805)); f121(t1232, G.BLACK2_277, (0.4 * A3_7565), c2_7365, X_7376, a2_7549, T5_7556, Y_7377, b_7550, css11_7366, x_7372, ox_7382, m3_7370, dir_7371, y_7373); });
}
}
}
if ((equal(kind3_7552, TX(72)) && (T5_7556 > 34.0))) {
{
(void)({ const Value t1234 = ({ const Value t1233[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7375, undefined, t1233, uint32_t(1)); }); set(c2_7365, NM(49), t1234, SITE(806)); t1234; });
(void)({ const Value t1235 = c2_7365; ({ const Value t1236[] = {Value((num(f93(a2_7549, x_7372, ox_7382, m3_7370, dir_7371)) - (0.016 * T5_7556))), Value((f94(b_7550, y_7373, m3_7370) - (0.24 * T5_7556))), Value((0.032 * T5_7556)), Value((0.24 * T5_7556))}; invoke(t1235, NM(243), SITE(807), t1236, uint32_t(4)); }); });
}
}
return undefined;
}
// man4 13062
Value f234(double x_8638, double y_8639, Value q2_8640, Value P14_8614, Value a2_8615, double b_8616, Value K_8613, Value L3_8621, Value on13_8620) { Globals& G = *now_; 
(void)({ const Value t3509 = P14_8614; ({ const Value t3510[] = {add(a2_8615, Value(x_8638)), Value(((b_8616 + y_8639) + 1.54)), Value(0.12), f230(G.SKIN2_449, MISSING, K_8613, L3_8621, on13_8620), Value(false)}; invoke(t3509, NM(215), SITE(2232), t3510, uint32_t(5)); }); });
(void)f233((x_8638 - 0.22), (y_8639 + 0.75), 0.44, 0.66, q2_8640, 0.6, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620);
if (!truthy(y_8639)) {
(void)f233((x_8638 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_8614, a2_8615, b_8616, K_8613, L3_8621, on13_8620);
}
return undefined;
}
// function 16982
Value w277(const Call& c) { (void)c;   Box* top2_8932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8937 = c.fn->held_()[1]; Box* b_9007 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_9008 = c[0]; Value i_9009 = c[1]; 
if (({ double t4509 = std::fabs((num(x2_9008) - num(top2_8932->v))); (t4509 < std::fabs(({ Value t4508 = element(X_8937, b_9007->v); (num(t4508) - num(top2_8932->v)); }))); })) {
(void)(b_9007->v = i_9009);
}
return undefined;
}
// function 17183
Value w303(const Call& c) { (void)c;   const Value seen2_8967 = c.fn->held_()[0]; Box* x2_9143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8970 = c.fn->held_()[2];  Value q2_9152 = c[0]; 
return Value((!truthy(({ const Value t4643 = seen2_8967; ({ const Value t4644[] = {element(q2_9152, 0.0)}; invoke(t4643, NM(10), SITE(2914), t4644, uint32_t(1)); }); })) && !truthy(({ Value t4645 = element(q2_9152, 0.0); f300(t4645, x2_9143->v, put__8970); }))));
}
// function 16930
Value w357(const Call& c) { (void)c;   Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9309 = c.fn->held_()[1];  Value c2_9310 = c[0]; 
return ({ const Value t4839 = ({ const Value t4838 = get(element(REG_8854->v, get(c2_9310, NM(68), SITE(3074))), NM(434), SITE(3075)); truthy(t4838) ? t4838 : Value(array()); }); ({ const Value t4840[] = {Value(function(w358, "", 1, {key7_9309}, 2))}; invoke(t4839, NM(8), SITE(3076), t4840, uint32_t(1)); }); });
}
// stand 18052
Value f435(Value k_9710, Value rear2_9711, Value s2_9712, Value dir_9713, Value H6_9714) { 
const Value t5519 = f433(k_9710, rear2_9711); needObject(t5519); Value parts3_9715 = get(t5519, NM(511), SITE(3572)); Value mid6_9716 = get(t5519, NM(528), SITE(3573)); const Value t5520 = listOf(parts3_9715); Value q2_9718 = element(t5520, 0.0); Value r_9719 = element(t5520, 1.0);
const Value t5521 = listOf(f437(get(q2_9718, NM(30), SITE(3574)), undefined)); Value xa_9722 = element(t5521, 0.0); Value xb_9723 = element(t5521, 1.0); const Value t5527 = listOf(({ Value t5524 = f436(xa_9722, s2_9712, dir_9713, mid6_9716); Value t5525 = ({ const Value t5522[] = {f436(xa_9722, s2_9712, dir_9713, mid6_9716)}; call(H6_9714, undefined, t5522, uint32_t(1)); }); Value t5526 = f436(xb_9723, s2_9712, dir_9713, mid6_9716); f439(t5524, t5525, t5526, ({ const Value t5523[] = {f436(xb_9723, s2_9712, dir_9713, mid6_9716)}; call(H6_9714, undefined, t5523, uint32_t(1)); })); })); Value g_9724 = element(t5527, 0.0); Value y_9725 = element(t5527, 1.0); Value out9_9726 = listed({made(SHAPE(71), {q2_9718, f436(Value(0.0), s2_9712, dir_9713, mid6_9716), ({ const Value t5528[] = {f436(Value(0.0), s2_9712, dir_9713, mid6_9716)}; call(y_9725, undefined, t5528, uint32_t(1)); }), Value(std::atan(num(g_9724)))})});
if (!truthy(r_9719)) {
return out9_9726;
}
Value Xp_9727 = f436(element(get(q2_9718, NM(415), SITE(3575)), 0.0), s2_9712, dir_9713, mid6_9716); Value hp_9728 = ({ const Value t5529[] = {Xp_9727}; call(y_9725, undefined, t5529, uint32_t(1)); }); Value w_9729 = ({ Value t5530 = get(r_9719, NM(30), SITE(3576)); f437(t5530, element(get(q2_9718, NM(415), SITE(3577)), 0.0)); }); Value Xw_9730 = f436(Value((num(({ Value t5531 = element(w_9729, 0.0); add(t5531, element(w_9729, 1.0)); })) / 2.0)), s2_9712, dir_9713, mid6_9716); const Value t5533 = listOf(f439(Xw_9730, ({ const Value t5532[] = {Xw_9730}; call(H6_9714, undefined, t5532, uint32_t(1)); }), Xp_9727, hp_9728)); Value g2_9731 = element(t5533, 0.0);
(void)({ const Value t5534 = out9_9726; ({ const Value t5535[] = {made(SHAPE(71), {r_9719, Xp_9727, hp_9728, Value(std::atan(num(g2_9731)))})}; invoke(t5534, NM(5), SITE(3578), t5535, uint32_t(1)); }); });
return out9_9726;
}
// massif 21943
Value f474(Value K_10039, double n3_10040, Value z_10041, Value row7_10042, double i0_10043, double N8_10044, Value x02_10045, double SP_10046, Value Y_10047, Value bot_10048) { Globals& G = *now_; 
const Value t6352 = K_10039; needObject(t6352); Value c2_10049 = get(t6352, NM(110), SITE(4320)); Value css11_10050 = get(t6352, NM(198), SITE(4321)); Value mixc14_10051 = get(t6352, NM(199), SITE(4322)); Value L3_10052 = get(t6352, NM(154), SITE(4323)); Value world_10053 = get(t6352, NM(101), SITE(4324)); Value M7_10054 = get(get(world_10053, NM(63), SITE(4325)), NM(585), SITE(4326)); Value R3_10055 = get(row7_10042, NM(69), SITE(4327)); double g_10056 = ({ double t6354 = ({ Value t6353 = get(R3_10055, NM(201), SITE(4328)); (num(t6353) * num(get(K_10039, NM(166), SITE(4329)))); }); (t6354 / num(add(z_10041, get(K_10039, NM(257), SITE(4330))))); }); Value sd_10057 = get(world_10053, NM(86), SITE(4331)); Value air_10060 = ({ const Value t6355[] = {Value(({ double t6363 = (num(({ const Value t6356 = K_10039; ({ const Value t6357[] = {Value(({ double t6360 = (num(z_10041) * num(({ const Value t6358 = get(M7_10054, NM(161), SITE(4332)); truthy(t6358) ? t6358 : Value(0.5); }))); (t6360 * (1.0 - (0.55 * num(({ const Value t6359[] = {get(get(K_10039, NM(102), SITE(4333)), NM(344), SITE(4334)), Value(1100.0), Value(2100.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); }))))); }))}; invoke(t6356, NM(264), SITE(4335), t6357, uint32_t(1)); }); })) * 0.9); (t6363 + ({ double t6362 = (0.08 + (0.1 * num(get(L3_10052, NM(231), SITE(4336))))); (t6362 * num(({ const Value t6361[] = {z_10041, Value(1000.0), Value(20000.0)}; call(G.ease_28, undefined, t6361, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t6355, uint32_t(1)); });
Value snow2_10063 = get(K_10039, NM(209), SITE(4337)); double cap4_10064 = Jmin(num(snow2_10063), num(({ const Value t6364 = get(get(world_10053, NM(63), SITE(4338)), NM(589), SITE(4339)); truthy(t6364) ? t6364 : Value(9000000000.0); }))); Value rockc_10065 = (truthy(get(M7_10054, NM(315), SITE(4342))) ? ({ const Value t6365 = M7_10054; ({ const Value t6366[] = {({ const Value t6367[] = {sd_10057, Value(1300.0), Value(std::floor((num(get(K_10039, NM(64), SITE(4340))) / 30000.0)))}; call(G.hash_29, undefined, t6367, uint32_t(3)); })}; invoke(t6365, NM(315), SITE(4341), t6366, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_10066 = ({ const Value t6368[] = {({ const Value t6369[] = {get(L3_10052, NM(63), SITE(4343)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6370 = (0.22 + (0.16 * num(get(L3_10052, NM(299), SITE(4344))))); (t6370 + (0.62 * num(get(L3_10052, NM(231), SITE(4345))))); }))}; call(mixc14_10051, undefined, t6369, uint32_t(3)); }), get(L3_10052, NM(312), SITE(4346)), Value((num(air_10060) * 0.8))}; call(mixc14_10051, undefined, t6368, uint32_t(3)); }); double low9_10067 = (num(get(get(get(K_10039, NM(295), SITE(4347)), NM(230), SITE(4348)), NM(298), SITE(4349))) / 0.01745); double glow3_10068 = ({ Value t6380 = get(L3_10052, NM(590), SITE(4350)); (num(t6380) * num(({ const Value t6371[] = {Value(0.64), Value(1.0), ({ const Value t6372[] = {Value(std::fabs(({ double t6379 = std::sin((({ Value t6375 = get(get(get(K_10039, NM(295), SITE(4351)), NM(230), SITE(4352)), NM(301), SITE(4353)); (num(t6375) - num(({ const Value t6373 = world_10053; ({ const Value t6374[] = {get(K_10039, NM(64), SITE(4354))}; invoke(t6373, NM(390), SITE(4355), t6374, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6379, std::cos((({ Value t6378 = get(get(get(K_10039, NM(295), SITE(4356)), NM(230), SITE(4357)), NM(301), SITE(4358)); (num(t6378) - num(({ const Value t6376 = world_10053; ({ const Value t6377[] = {get(K_10039, NM(64), SITE(4359))}; invoke(t6376, NM(390), SITE(4360), t6377, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_28, undefined, t6372, uint32_t(3)); })}; call(G.mix_26, undefined, t6371, uint32_t(3)); }))); }); double rimG_10069 = (num(get(L3_10052, NM(590), SITE(4361))) - glow3_10068); Value fire4_10070 = get(L3_10052, NM(591), SITE(4362)); Value line8_10071 = ({ const Value t6381[] = {Value((num(get(M7_10054, NM(229), SITE(4363))) - 900.0)), add(get(R3_10055, NM(407), SITE(4364)), Value(250.0)), ({ const Value t6382[] = {Value((-low9_10067)), Value((-4.5)), Value(4.4)}; call(G.ease_28, undefined, t6382, uint32_t(3)); })}; call(G.mix_26, undefined, t6381, uint32_t(3)); });
(void)f478(c2_10049, Y_10047, N8_10044, bot_10048, x02_10045, SP_10046);
(void)({ const Value t6384 = ({ const Value t6383[] = {f477(rockc_10065, mixc14_10051, L3_10052, air_10060)}; call(css11_10050, undefined, t6383, uint32_t(1)); }); set(c2_10049, NM(49), t6384, SITE(4365)); t6384; });
(void)({ const Value t6385 = c2_10049; invoke(t6385, NM(143), SITE(4366), nullptr, uint32_t(0)); });

if (less(snow2_10063, Value(900.0), 1)) {
{
if (!equal(get(M7_10054, NM(592), SITE(4367)), Value(false))) {
(void)({ Value t6386 = add(get(M7_10054, NM(229), SITE(4368)), Value(420.0)); f480(t6386, 190.0, 1320.0, f477(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc14_10051, L3_10052, air_10060), MISSING, bot_10048, K_10039, c2_10049, N8_10044, i0_10043, sd_10057, n3_10040, Y_10047, SP_10046, css11_10050, g_10056, x02_10045); });
}
(void)({ Value t6388 = add(get(M7_10054, NM(229), SITE(4369)), Value(190.0)); f480(t6388, 170.0, 1350.0, f477(({ const Value t6387 = get(M7_10054, NM(593), SITE(4370)); truthy(t6387) ? t6387 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc14_10051, L3_10052, air_10060), MISSING, bot_10048, K_10039, c2_10049, N8_10044, i0_10043, sd_10057, n3_10040, Y_10047, SP_10046, css11_10050, g_10056, x02_10045); });
}
}
if (less(get(R3_10055, NM(407), SITE(4371)), Value((cap4_10064 - 200.0)), 1)) {
{
(void)({ const Value t6389 = c2_10049; invoke(t6389, NM(141), SITE(4372), nullptr, uint32_t(0)); });
(void)({ const Value t6390 = c2_10049; ({ const Value t6391[] = {f476(0.0, x02_10045, SP_10046), element(Y_10047, 0.0)}; invoke(t6390, NM(148), SITE(4373), t6391, uint32_t(2)); }); });
{ double i_10109 = 1.0;
for (; (i_10109 < N8_10044); (i_10109 = (i_10109 + 1.0))) {
(void)({ const Value t6393 = c2_10049; ({ const Value t6394[] = {f476(i_10109, x02_10045, SP_10046), element(Y_10047, i_10109)}; invoke(t6393, NM(147), SITE(4374), t6394, uint32_t(2)); }); });
} }
bool deep4_10108 = less(snow2_10063, Value(1700.0), 0);
{ double i_10110 = (N8_10044 - 1.0);
for (; (i_10110 >= 0.0); (i_10110 = (i_10110 - 1.0))) {
{
double j_10111 = (i0_10043 + i_10110); double l_10112 = f475(Value(({ double t6398 = (cap4_10064 + (170.0 * num(({ const Value t6396[] = {sd_10057, Value((1380.0 + n3_10040)), Value((j_10111 / 5.1))}; call(G.noise_30, undefined, t6396, uint32_t(3)); })))); (t6398 + ((num(({ const Value t6397[] = {sd_10057, Value((1400.0 + n3_10040)), Value(j_10111)}; call(G.hash_29, undefined, t6397, uint32_t(3)); })) - 0.55) * (deep4_10108 ? 160.0 : 420.0))); })), K_10039, g_10056);
(void)({ const Value t6399 = c2_10049; ({ const Value t6400[] = {f476(i_10110, x02_10045, SP_10046), Value(({ Value t6401 = element(Y_10047, i_10110); Jmax(num(t6401), (deep4_10108 ? l_10112 : Jmin(l_10112, num(add(element(Y_10047, i_10110), Value(30.0)))))); }))}; invoke(t6399, NM(147), SITE(4375), t6400, uint32_t(2)); }); });
}
} }
(void)({ const Value t6402 = c2_10049; invoke(t6402, NM(146), SITE(4376), nullptr, uint32_t(0)); });
(void)({ const Value t6409 = ({ const Value t6403[] = {({ const Value t6404[] = {({ const Value t6405[] = {white2_10066, ({ const Value t6406[] = {({ const Value t6407 = L3_10052; ({ const Value t6408[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6407, NM(289), SITE(4377), t6408, uint32_t(1)); }); }), get(L3_10052, NM(312), SITE(4378)), air_10060}; call(mixc14_10051, undefined, t6406, uint32_t(3)); }), Value((0.5 * num(get(L3_10052, NM(594), SITE(4379)))))}; call(mixc14_10051, undefined, t6405, uint32_t(3)); }), get(L3_10052, NM(246), SITE(4380)), Value((0.2 * num(get(L3_10052, NM(594), SITE(4381)))))}; call(mixc14_10051, undefined, t6404, uint32_t(3)); }), Value(0.96)}; call(css11_10050, undefined, t6403, uint32_t(2)); }); set(c2_10049, NM(49), t6409, SITE(4382)); t6409; });
(void)({ const Value t6410 = c2_10049; invoke(t6410, NM(143), SITE(4383), nullptr, uint32_t(0)); });
if ((glow3_10068 > 0.002)) {
{
(void)({ const Value t6411 = f479(((0.8 * glow3_10068) * (1.0 - (0.45 * num(air_10060)))), undefined, fire4_10070, line8_10071, c2_10049, css11_10050, K_10039, g_10056); set(c2_10049, NM(49), t6411, SITE(4384)); t6411; });
(void)({ const Value t6412 = c2_10049; invoke(t6412, NM(143), SITE(4385), nullptr, uint32_t(0)); });
}
}
if ((rimG_10069 > 0.01)) {
{
Value q2_10113 = ({ const Value t6413 = c2_10049; ({ const Value t6414[] = {get(get(K_10039, NM(212), SITE(4386)), NM(0), SITE(4387)), Value(0.0), get(K_10039, NM(272), SITE(4388)), Value(0.0)}; invoke(t6413, NM(233), SITE(4389), t6414, uint32_t(4)); }); }); Value col_10114 = ({ const Value t6415[] = {({ const Value t6416 = L3_10052; ({ const Value t6417[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6416, NM(289), SITE(4390), t6417, uint32_t(1)); }); }), get(L3_10052, NM(312), SITE(4391)), Value((0.25 + (0.5 * num(air_10060))))}; call(mixc14_10051, undefined, t6415, uint32_t(3)); });
{ double i_10115 = 0.0;
for (; (i_10115 <= 8.0); (i_10115 = (i_10115 + 1.0))) {
{
double d2_10116 = (({ double t6422 = ({ Value t6420 = ({ const Value t6419[] = {get(get(K_10039, NM(212), SITE(4392)), NM(0), SITE(4393)), get(K_10039, NM(272), SITE(4394)), Value((i_10115 / 8.0))}; call(G.mix_26, undefined, t6419, uint32_t(3)); }); (num(t6420) - num(get(K_10039, NM(595), SITE(4395)))); }); (t6422 / ({ Value t6421 = get(K_10039, NM(272), SITE(4396)); (num(t6421) - num(get(get(K_10039, NM(212), SITE(4397)), NM(0), SITE(4398)))); })); }) / 0.26);
(void)({ const Value t6423 = q2_10113; ({ const Value t6424[] = {Value((i_10115 / 8.0)), ({ const Value t6425[] = {col_10114, Value((Jmin(0.62, (1.9 * rimG_10069)) * std::exp(((-d2_10116) * d2_10116))))}; call(css11_10050, undefined, t6425, uint32_t(2)); })}; invoke(t6423, NM(234), SITE(4399), t6424, uint32_t(2)); }); });
}
} }
(void)({ const Value t6426 = q2_10113; set(c2_10049, NM(49), t6426, SITE(4400)); t6426; });
(void)({ const Value t6427 = c2_10049; invoke(t6427, NM(143), SITE(4401), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_10068 > 0.002)) {
{
(void)f478(c2_10049, Y_10047, N8_10044, bot_10048, x02_10045, SP_10046);
(void)({ const Value t6428 = f479(((glow3_10068 * 0.27) * (1.0 - (0.5 * num(air_10060)))), undefined, fire4_10070, line8_10071, c2_10049, css11_10050, K_10039, g_10056); set(c2_10049, NM(49), t6428, SITE(4402)); t6428; });
(void)({ const Value t6429 = c2_10049; invoke(t6429, NM(143), SITE(4403), nullptr, uint32_t(0)); });
}
}
double d_10074 = ({ Value t6432 = get(get(get(K_10039, NM(295), SITE(4404)), NM(230), SITE(4405)), NM(301), SITE(4406)); (num(t6432) - (num(({ const Value t6430 = world_10053; ({ const Value t6431[] = {get(K_10039, NM(64), SITE(4407))}; invoke(t6430, NM(390), SITE(4408), t6431, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_10075 = ((std::sin(d_10074) >= 0.0) ? (-1.0) : 1.0); double hard_10076 = ({ double t6434 = ({ double t6433 = (0.22 + ((0.78 * num(get(L3_10052, NM(230), SITE(4409)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_10074)))))); (t6433 * (0.25 + (0.75 * num(get(L3_10052, NM(231), SITE(4410)))))); }); Jmax(t6434, (0.95 * num(get(L3_10052, NM(590), SITE(4411))))); }); Value dark4_10077 = ({ const Value t6435[] = {({ const Value t6436[] = {get(L3_10052, NM(63), SITE(4412)), get(L3_10052, NM(38), SITE(4413)), Value(0.35)}; call(mixc14_10051, undefined, t6436, uint32_t(3)); }), get(L3_10052, NM(312), SITE(4414)), air_10060}; call(mixc14_10051, undefined, t6435, uint32_t(3)); }); Value S110_10078 = Value(array()); Value G15_10079 = get(R3_10055, NM(275), SITE(4415)); double a2_10080 = (std::floor(((i0_10043 * num(get(row7_10042, NM(202), SITE(4416)))) / num(G15_10079))) - 1.0); double b_10081 = (std::ceil((((i0_10043 + N8_10044) * num(get(row7_10042, NM(202), SITE(4417)))) / num(G15_10079))) + 1.0);
(void)({ const Value t6437 = c2_10049; invoke(t6437, NM(141), SITE(4418), nullptr, uint32_t(0)); });
{ double e_10117 = a2_10080;
for (; (e_10117 <= b_10081); (e_10117 = (e_10117 + 1.0))) {
{
Value p_10118 = ({ const Value t6439 = row7_10042; ({ const Value t6440[] = {Value(e_10117)}; invoke(t6439, NM(399), SITE(4419), t6440, uint32_t(1)); }); }); double j_10119 = (Jround(({ Value t6441 = get(p_10118, NM(90), SITE(4420)); (num(t6441) / num(get(row7_10042, NM(202), SITE(4421)))); })) - i0_10043);
if (((j_10119 < 1.0) || (j_10119 > (N8_10044 - 2.0)))) {
{
if (((j_10119 < (-14.0)) || (j_10119 > (N8_10044 + 14.0)))) {
continue;
}
}
}
Value px3_10120 = f476(j_10119, x02_10045, SP_10046); double py2_10121 = ({ Value t6445 = get(K_10039, NM(587), SITE(4422)); (num(t6445) - (({ Value t6444 = ({ const Value t6442 = row7_10042; ({ const Value t6443[] = {Value((i0_10043 + j_10119))}; invoke(t6442, NM(6), SITE(4423), t6443, uint32_t(1)); }); }); (num(t6444) - num(get(K_10039, NM(588), SITE(4424)))); }) * g_10056)); }); double len_10122 = Jmax(9.0, ({ double t6447 = ((({ Value t6446 = get(p_10118, NM(167), SITE(4425)); (num(t6446) - num(get(R3_10055, NM(173), SITE(4426)))); }) * g_10056) * 0.8); Jmin(t6447, (num(bot_10048) - py2_10121)); })); double w_10123 = (({ Value t6448 = ((side7_10075 < 0.0) ? get(p_10118, NM(168), SITE(4427)) : get(p_10118, NM(108), SITE(4428))); (num(t6448) / num(get(row7_10042, NM(202), SITE(4429)))); }) * SP_10046);
double end_10124 = 1.0;
double reach6_10125 = Jmax(2.0, Jround(((w_10123 * 0.62) / SP_10046)));
(void)({ const Value t6449 = c2_10049; ({ const Value t6450[] = {px3_10120, Value(py2_10121)}; invoke(t6449, NM(148), SITE(4430), t6450, uint32_t(2)); }); });
while (((end_10124 < reach6_10125) && ({ double t6451 = f481((end_10124 + 1.0), K_10039, row7_10042, i0_10043, j_10119, side7_10075, g_10056); (t6451 >= (f481(end_10124, K_10039, row7_10042, i0_10043, j_10119, side7_10075, g_10056) - 1.2)); }))) {
{
(void)({ const Value t6452 = c2_10049; ({ const Value t6453[] = {add(px3_10120, Value(((side7_10075 * end_10124) * SP_10046))), Value(f481(end_10124, K_10039, row7_10042, i0_10043, j_10119, side7_10075, g_10056))}; invoke(t6452, NM(147), SITE(4431), t6453, uint32_t(2)); }); });
(end_10124 = (end_10124 + 1.0));
}
}
(void)({ const Value t6454 = c2_10049; ({ const Value t6455[] = {add(px3_10120, Value(((side7_10075 * end_10124) * SP_10046))), Value(f481(end_10124, K_10039, row7_10042, i0_10043, j_10119, side7_10075, g_10056))}; invoke(t6454, NM(147), SITE(4432), t6455, uint32_t(2)); }); });
(void)({ const Value t6456 = c2_10049; ({ const Value t6457[] = {add(px3_10120, Value((((side7_10075 * end_10124) * SP_10046) * 0.86))), Value((f481(end_10124, K_10039, row7_10042, i0_10043, j_10119, side7_10075, g_10056) + (len_10122 * 0.34)))}; invoke(t6456, NM(147), SITE(4433), t6457, uint32_t(2)); }); });
double lean5_10127 = (((num(({ const Value t6458[] = {sd_10057, Value((1420.0 + n3_10040)), Value(e_10117)}; call(G.hash_29, undefined, t6458, uint32_t(3)); })) - 0.5) * w_10123) * 0.34);
{ double q2_10129 = 5.0;
for (; (q2_10129 >= 1.0); (q2_10129 = (q2_10129 - 1.0))) {
{
double u_10130 = (q2_10129 / 5.0);
(void)({ const Value t6460 = c2_10049; ({ const Value t6461[] = {add(({ Value t6462 = add(px3_10120, Value((lean5_10127 * u_10130))); add(t6462, Value((((side7_10075 * (truthy(double(i32(q2_10129) & i32(1.0))) ? 0.05 : (-0.03))) * w_10123) * (1.2 - u_10130)))); }), Value((((side7_10075 * w_10123) * 0.1) * u_10130))), Value((py2_10121 + ((len_10122 * u_10130) * (0.93 + (0.1 * num(({ const Value t6463[] = {sd_10057, Value((1430.0 + q2_10129)), Value(e_10117)}; call(G.hash_29, undefined, t6463, uint32_t(3)); })))))))}; invoke(t6460, NM(147), SITE(4434), t6461, uint32_t(2)); }); });
}
} }
(void)({ const Value t6464 = c2_10049; invoke(t6464, NM(146), SITE(4435), nullptr, uint32_t(0)); });
(void)({ const Value t6465 = S110_10078; ({ const Value t6466[] = {px3_10120, Value(py2_10121), Value(len_10122), Value(w_10123), Value(lean5_10127), Value(e_10117), Value(f481(2.0, K_10039, row7_10042, i0_10043, j_10119, side7_10075, g_10056))}; invoke(t6465, NM(5), SITE(4436), t6466, uint32_t(7)); }); });
}
} }
(void)({ const Value t6468 = ({ const Value t6467[] = {dark4_10077, Value((0.62 * hard_10076))}; call(css11_10050, undefined, t6467, uint32_t(2)); }); set(c2_10049, NM(49), t6468, SITE(4437)); t6468; });
(void)({ const Value t6469 = c2_10049; invoke(t6469, NM(143), SITE(4438), nullptr, uint32_t(0)); });
if (less(z_10041, Value(20000.0), 0)) {
{
(void)({ const Value t6470 = c2_10049; invoke(t6470, NM(141), SITE(4439), nullptr, uint32_t(0)); });
{ double i_10131 = 0.0;
for (; ({ double t6472 = i_10131; less(Value(t6472), lengthOf(S110_10078, SITE(4440)), 0); }); (void)(i_10131 = (i_10131 + 7.0))) {
{
const Value t6475 = listOf(({ const Value t6473 = S110_10078; ({ const Value t6474[] = {Value(i_10131), Value((i_10131 + 7.0))}; invoke(t6473, NM(197), SITE(4441), t6474, uint32_t(2)); }); })); Value px3_10132 = element(t6475, 0.0); Value py2_10133 = element(t6475, 1.0); Value len_10134 = element(t6475, 2.0); Value w_10135 = element(t6475, 3.0); Value lean5_10136 = element(t6475, 4.0); Value e_10137 = element(t6475, 5.0);
{ double q2_10138 = 0.0;
for (; (q2_10138 < 5.0); (q2_10138 = (q2_10138 + 1.0))) {
{
Value r_10139 = ({ const Value t6477[] = {sd_10057, Value((1440.0 + q2_10138)), e_10137, Value(n3_10040)}; call(G.hash_29, undefined, t6477, uint32_t(4)); }); double o_10140 = ({ double t6478 = (((q2_10138 - 2.0) * num(w_10135)) * 0.17); (t6478 + (((num(r_10139) - 0.5) * num(w_10135)) * 0.08)); }); double k_10141 = Jround(((num(add(px3_10132, Value(o_10140))) - num(x02_10045)) / SP_10046));
if ((((k_10141 < 1.0) || (k_10141 > (N8_10044 - 2.0))) || !truthy(q2_10138))) {
continue;
}
double Y02_10142 = ({ double t6479 = (Jmax(num(element(Y_10047, k_10141)), num(py2_10133)) + 1.0); (t6479 + (3.0 * num(r_10139))); }); double l_10143 = (num(len_10134) * (0.22 + (0.3 * num(r_10139)))); double s1_10144 = ((Jsign((o_10140 + 0.01)) * 0.16) * l_10143);
(void)({ const Value t6480 = c2_10049; ({ const Value t6481[] = {add(px3_10132, Value(o_10140)), Value(Y02_10142)}; invoke(t6480, NM(148), SITE(4442), t6481, uint32_t(2)); }); });
(void)({ const Value t6482 = c2_10049; ({ const Value t6483[] = {add(add(add(px3_10132, Value(o_10140)), Value(s1_10144)), Value(((l_10143 * 0.1) * side7_10075))), Value((Y02_10142 + (l_10143 * 0.55)))}; invoke(t6482, NM(147), SITE(4443), t6483, uint32_t(2)); }); });
(void)({ const Value t6484 = c2_10049; ({ const Value t6485[] = {add(add(px3_10132, Value(o_10140)), Value((s1_10144 * 1.6))), Value((Y02_10142 + l_10143))}; invoke(t6484, NM(147), SITE(4444), t6485, uint32_t(2)); }); });
(void)({ const Value t6486 = c2_10049; ({ const Value t6487[] = {add(add(add(px3_10132, Value(o_10140)), Value((s1_10144 * 1.1))), Value(((side7_10075 * l_10143) * 0.3))), Value((Y02_10142 + (l_10143 * 0.62)))}; invoke(t6486, NM(147), SITE(4445), t6487, uint32_t(2)); }); });
(void)({ const Value t6488 = c2_10049; invoke(t6488, NM(146), SITE(4446), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6490 = ({ const Value t6489[] = {dark4_10077, Value((0.42 * hard_10076))}; call(css11_10050, undefined, t6489, uint32_t(2)); }); set(c2_10049, NM(49), t6490, SITE(4447)); t6490; });
(void)({ const Value t6491 = c2_10049; invoke(t6491, NM(143), SITE(4448), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_10063, Value(2400.0), 0) && less(z_10041, Value(20000.0), 0))) {
{
(void)({ const Value t6492 = c2_10049; invoke(t6492, NM(141), SITE(4449), nullptr, uint32_t(0)); });
{ double i_10145 = 0.0;
for (; ({ double t6494 = i_10145; less(Value(t6494), lengthOf(S110_10078, SITE(4450)), 0); }); (void)(i_10145 = (i_10145 + 7.0))) {
{
const Value t6497 = listOf(({ const Value t6495 = S110_10078; ({ const Value t6496[] = {Value(i_10145), Value((i_10145 + 7.0))}; invoke(t6495, NM(197), SITE(4451), t6496, uint32_t(2)); }); })); Value px3_10146 = element(t6497, 0.0); Value py2_10147 = element(t6497, 1.0); Value len_10148 = element(t6497, 2.0); Value w_10149 = element(t6497, 3.0); Value e_10150 = element(t6497, 5.0);
{ double q2_10151 = 0.0;
for (; (q2_10151 < 7.0); (q2_10151 = (q2_10151 + 1.0))) {
{
Value r_10152 = ({ const Value t6499[] = {sd_10057, Value((1460.0 + q2_10151)), e_10150, Value(n3_10040)}; call(G.hash_29, undefined, t6499, uint32_t(4)); }); double o_10153 = ({ double t6500 = ((((num(r_10152) - 0.42) * num(w_10149)) * 0.5) * side7_10075); (t6500 + (((q2_10151 - 3.0) * num(w_10149)) * 0.1)); }); double k_10154 = Jround(((num(add(px3_10146, Value(o_10153))) - num(x02_10045)) / SP_10046));
if (((k_10154 < 1.0) || (k_10154 > (N8_10044 - 2.0)))) {
continue;
}
Value h22_10155 = ({ const Value t6501[] = {sd_10057, Value((1470.0 + q2_10151)), e_10150, Value(n3_10040)}; call(G.hash_29, undefined, t6501, uint32_t(4)); }); double Y02_10156 = ({ double t6502 = Jmax(num(element(Y_10047, k_10154)), num(py2_10147)); (t6502 + (num(len_10148) * (0.05 + (0.3 * num(h22_10155))))); }); double l_10157 = (num(len_10148) * (0.16 + (0.26 * num(r_10152)))); double a3_10158 = (Jsign((o_10153 + 0.01)) * (0.25 + (0.5 * num(h22_10155)))); double b2_10159 = (0.8 + (1.5 * num(({ const Value t6503[] = {sd_10057, Value((1475.0 + q2_10151)), e_10150, Value(n3_10040)}; call(G.hash_29, undefined, t6503, uint32_t(4)); })))); Value x_10160 = add(px3_10146, Value(o_10153));
(void)({ const Value t6504 = c2_10049; ({ const Value t6505[] = {x_10160, Value(Y02_10156)}; invoke(t6504, NM(148), SITE(4452), t6505, uint32_t(2)); }); });
(void)({ const Value t6506 = c2_10049; ({ const Value t6507[] = {add(add(x_10160, Value(((a3_10158 * l_10157) * 0.45))), Value(b2_10159)), Value((Y02_10156 + (l_10157 * 0.4)))}; invoke(t6506, NM(147), SITE(4453), t6507, uint32_t(2)); }); });
(void)({ const Value t6508 = c2_10049; ({ const Value t6509[] = {add(add(x_10160, Value(((a3_10158 * l_10157) * 0.5))), Value((b2_10159 * 0.3))), Value((Y02_10156 + (l_10157 * 0.62)))}; invoke(t6508, NM(147), SITE(4454), t6509, uint32_t(2)); }); });
(void)({ const Value t6510 = c2_10049; ({ const Value t6511[] = {add(add(x_10160, Value(((a3_10158 * l_10157) * 0.95))), Value((b2_10159 * 0.6))), Value((Y02_10156 + l_10157))}; invoke(t6510, NM(147), SITE(4455), t6511, uint32_t(2)); }); });
(void)({ const Value t6512 = c2_10049; ({ const Value t6513[] = {Value((num(add(x_10160, Value(((a3_10158 * l_10157) * 0.42)))) - (b2_10159 * 0.5))), Value((Y02_10156 + (l_10157 * 0.72)))}; invoke(t6512, NM(147), SITE(4456), t6513, uint32_t(2)); }); });
(void)({ const Value t6514 = c2_10049; ({ const Value t6515[] = {Value((num(add(x_10160, Value(((a3_10158 * l_10157) * 0.2)))) - (b2_10159 * 0.4))), Value((Y02_10156 + (l_10157 * 0.35)))}; invoke(t6514, NM(147), SITE(4457), t6515, uint32_t(2)); }); });
(void)({ const Value t6516 = c2_10049; invoke(t6516, NM(146), SITE(4458), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6518 = ({ const Value t6517[] = {f477(rockc_10065, mixc14_10051, L3_10052, air_10060), Value(0.8)}; call(css11_10050, undefined, t6517, uint32_t(2)); }); set(c2_10049, NM(49), t6518, SITE(4459)); t6518; });
(void)({ const Value t6519 = c2_10049; invoke(t6519, NM(143), SITE(4460), nullptr, uint32_t(0)); });
}
}
if (less(z_10041, Value(12000.0), 0)) {
{
Value w_10161 = ({ const Value t6520 = get(M7_10054, NM(596), SITE(4461)); truthy(t6520) ? t6520 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6522 = get(M7_10054, NM(229), SITE(4462)); f480(t6522, 150.0, 1500.0, f477((less(snow2_10063, Value(1500.0), 0) ? ({ const Value t6521[] = {w_10161, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc14_10051, undefined, t6521, uint32_t(3)); }) : w_10161), mixc14_10051, L3_10052, air_10060), 0.42, bot_10048, K_10039, c2_10049, N8_10044, i0_10043, sd_10057, n3_10040, Y_10047, SP_10046, css11_10050, g_10056, x02_10045); });
}
}
(void)({ const Value t6523 = c2_10049; invoke(t6523, NM(141), SITE(4463), nullptr, uint32_t(0)); });
(void)({ const Value t6524 = c2_10049; ({ const Value t6525[] = {f476(0.0, x02_10045, SP_10046), element(Y_10047, 0.0)}; invoke(t6524, NM(148), SITE(4464), t6525, uint32_t(2)); }); });
{ double i_10162 = 1.0;
for (; (i_10162 < N8_10044); (i_10162 = (i_10162 + 1.0))) {
(void)({ const Value t6527 = c2_10049; ({ const Value t6528[] = {f476(i_10162, x02_10045, SP_10046), element(Y_10047, i_10162)}; invoke(t6527, NM(147), SITE(4465), t6528, uint32_t(2)); }); });
} }
(void)({ const Value t6531 = ({ const Value t6529[] = {({ const Value t6530[] = {get(K_10039, NM(204), SITE(4466)), get(L3_10052, NM(312), SITE(4467)), Value(Jmin(0.9, num(add(air_10060, Value(0.08)))))}; call(mixc14_10051, undefined, t6530, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_10052, NM(189), SITE(4468))))))}; call(css11_10050, undefined, t6529, uint32_t(2)); }); set(c2_10049, NM(140), t6531, SITE(4469)); t6531; });
(void)({ const double t6532 = 0.8; set(c2_10049, NM(144), Value(t6532), SITE(4470)); t6532; });
(void)({ const Value t6533 = c2_10049; invoke(t6533, NM(145), SITE(4471), nullptr, uint32_t(0)); });
if (((rimG_10069 > 0.01) && less(get(R3_10055, NM(407), SITE(4472)), Value((cap4_10064 - 200.0)), 1))) {
{
Value q2_10163 = ({ const Value t6534 = c2_10049; ({ const Value t6535[] = {get(get(K_10039, NM(212), SITE(4473)), NM(0), SITE(4474)), Value(0.0), get(K_10039, NM(272), SITE(4475)), Value(0.0)}; invoke(t6534, NM(233), SITE(4476), t6535, uint32_t(4)); }); });
{ double i_10164 = 0.0;
for (; (i_10164 <= 6.0); (i_10164 = (i_10164 + 1.0))) {
{
double d2_10165 = (({ double t6540 = ({ Value t6538 = ({ const Value t6537[] = {get(get(K_10039, NM(212), SITE(4477)), NM(0), SITE(4478)), get(K_10039, NM(272), SITE(4479)), Value((i_10164 / 6.0))}; call(G.mix_26, undefined, t6537, uint32_t(3)); }); (num(t6538) - num(get(K_10039, NM(595), SITE(4480)))); }); (t6540 / ({ Value t6539 = get(K_10039, NM(272), SITE(4481)); (num(t6539) - num(get(get(K_10039, NM(212), SITE(4482)), NM(0), SITE(4483)))); })); }) / 0.38);
(void)({ const Value t6541 = q2_10163; ({ const Value t6542[] = {Value((i_10164 / 6.0)), ({ const Value t6543[] = {({ const Value t6544[] = {fire4_10070, get(L3_10052, NM(215), SITE(4484)), Value(0.6)}; call(mixc14_10051, undefined, t6544, uint32_t(3)); }), Value((((2.0 * rimG_10069) * (1.0 - (0.4 * num(air_10060)))) * (0.12 + (0.88 * std::exp(((-d2_10165) * d2_10165))))))}; call(css11_10050, undefined, t6543, uint32_t(2)); })}; invoke(t6541, NM(234), SITE(4485), t6542, uint32_t(2)); }); });
}
} }
(void)({ const Value t6545 = q2_10163; set(c2_10049, NM(140), t6545, SITE(4486)); t6545; });
(void)({ const double t6546 = 1.2; set(c2_10049, NM(144), Value(t6546), SITE(4487)); t6546; });
(void)({ const Value t6547 = c2_10049; invoke(t6547, NM(145), SITE(4488), nullptr, uint32_t(0)); });
}
}
{
double y02_10166 = Jmin(num(bot_10048), ({ double t6548 = f475(Value((num(get(M7_10054, NM(229), SITE(4489))) - 300.0)), K_10039, g_10056); Jmax(t6548, (num(get(K_10039, NM(587), SITE(4490))) - 14.0)); })); double y12_10167 = Jmax((y02_10166 + 10.0), num(add(get(K_10039, NM(587), SITE(4491)), Value(6.0)))); Value q2_10168 = ({ const Value t6549 = c2_10049; ({ const Value t6550[] = {Value(0.0), Value(y02_10166), Value(0.0), Value(y12_10167)}; invoke(t6549, NM(233), SITE(4492), t6550, uint32_t(4)); }); }); double a3_10169 = ({ Value t6553 = ({ const Value t6551[] = {Value(({ double t6552 = (0.1 + (0.5 * num(air_10060))); (t6552 + (0.4 * num(get(get(K_10039, NM(102), SITE(4493)), NM(343), SITE(4494))))); }))}; call(G.clamp_25, undefined, t6551, uint32_t(1)); }); (num(t6553) * (less(z_10041, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6554 = q2_10168; ({ const Value t6555[] = {Value(0.0), ({ const Value t6556[] = {get(L3_10052, NM(312), SITE(4495)), Value(0.0)}; call(css11_10050, undefined, t6556, uint32_t(2)); })}; invoke(t6554, NM(234), SITE(4496), t6555, uint32_t(2)); }); });
(void)({ const Value t6557 = q2_10168; ({ const Value t6558[] = {Value(1.0), ({ const Value t6559[] = {get(L3_10052, NM(312), SITE(4497)), Value(a3_10169)}; call(css11_10050, undefined, t6559, uint32_t(2)); })}; invoke(t6557, NM(234), SITE(4498), t6558, uint32_t(2)); }); });
(void)f478(c2_10049, Y_10047, N8_10044, bot_10048, x02_10045, SP_10046);
(void)({ const Value t6560 = q2_10168; set(c2_10049, NM(49), t6560, SITE(4499)); t6560; });
(void)({ const Value t6561 = c2_10049; invoke(t6561, NM(143), SITE(4500), nullptr, uint32_t(0)); });
}
double day17_10082 = std::floor(num(({ Value t6562 = get(world_10053, NM(327), SITE(4501)); add(t6562, Value((num(get(get(K_10039, NM(103), SITE(4502)), NM(104), SITE(4503))) / 24.0))); }))); bool calm2_10083 = (({ Value t6564 = ({ const Value t6563[] = {sd_10057, Value(1520.0), Value(day17_10082)}; call(G.hash_29, undefined, t6563, uint32_t(3)); }); less(t6564, Value((less(snow2_10063, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_10039, NM(102), SITE(4504)), NM(171), SITE(4505)), Value(0.55), 0));
if (((calm2_10083 && less(get(get(K_10039, NM(102), SITE(4506)), NM(344), SITE(4507)), Value(1500.0), 1)) && less(z_10041, Value(20000.0), 0))) {
{
double l_10170 = f475(Value(1180.0), K_10039, g_10056); Value f3_10171 = ({ const Value t6565[] = {get(get(K_10039, NM(102), SITE(4508)), NM(344), SITE(4509)), Value(1500.0), Value(1720.0)}; call(G.ease_28, undefined, t6565, uint32_t(3)); });
if (less(Value(l_10170), bot_10048, 0)) {
{
(void)({ const Value t6566 = c2_10049; invoke(t6566, NM(141), SITE(4510), nullptr, uint32_t(0)); });
(void)({ const Value t6567 = c2_10049; ({ const Value t6568[] = {f476(0.0, x02_10045, SP_10046), bot_10048}; invoke(t6567, NM(148), SITE(4511), t6568, uint32_t(2)); }); });
{ double i_10172 = 0.0;
for (; (i_10172 < N8_10044); (i_10172 = (i_10172 + 1.0))) {
{
double j_10173 = (i0_10043 + i_10172);
(void)({ const Value t6570 = c2_10049; ({ const Value t6571[] = {f476(i_10172, x02_10045, SP_10046), Value(({ double t6574 = (l_10170 - (1.6 * num(({ const Value t6572[] = {sd_10057, Value((1530.0 + n3_10040)), Value((j_10173 / 3.7))}; call(G.noise_30, undefined, t6572, uint32_t(3)); })))); (t6574 - (2.4 * num(({ const Value t6573[] = {sd_10057, Value((1534.0 + n3_10040)), Value((j_10173 / 13.0))}; call(G.noise_30, undefined, t6573, uint32_t(3)); })))); }))}; invoke(t6570, NM(147), SITE(4512), t6571, uint32_t(2)); }); });
}
} }
(void)({ const Value t6575 = c2_10049; ({ const Value t6576[] = {f476((N8_10044 - 1.0), x02_10045, SP_10046), bot_10048}; invoke(t6575, NM(147), SITE(4513), t6576, uint32_t(2)); }); });
(void)({ const Value t6577 = c2_10049; invoke(t6577, NM(146), SITE(4514), nullptr, uint32_t(0)); });
(void)({ const Value t6581 = ({ const Value t6578[] = {({ const Value t6579[] = {get(L3_10052, NM(312), SITE(4515)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6580 = (0.18 + (0.5 * num(get(L3_10052, NM(231), SITE(4516))))); (t6580 + (0.1 * num(get(L3_10052, NM(299), SITE(4517))))); }))}; call(mixc14_10051, undefined, t6579, uint32_t(3)); }), Value((0.8 * num(f3_10171)))}; call(css11_10050, undefined, t6578, uint32_t(2)); }); set(c2_10049, NM(49), t6581, SITE(4518)); t6581; });
(void)({ const Value t6582 = c2_10049; invoke(t6582, NM(143), SITE(4519), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_10052, NM(328), SITE(4520)), Value(1.0), 0) && less(z_10041, Value(12000.0), 0))) {
{
{ double e_10174 = a2_10080;
for (; (e_10174 <= b_10081); (e_10174 = (e_10174 + 1.0))) {
if (less(({ const Value t6584[] = {sd_10057, Value((1540.0 + n3_10040)), Value(e_10174)}; call(G.hash_29, undefined, t6584, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_10175 = (std::floor(({ double t6588 = ({ double t6586 = (num(({ const Value t6585[] = {sd_10057, Value((1541.0 + n3_10040)), Value(e_10174)}; call(G.hash_29, undefined, t6585, uint32_t(3)); })) * num(G15_10079)); (t6586 / num(get(row7_10042, NM(202), SITE(4521)))); }); (t6588 + ({ double t6587 = (e_10174 * num(G15_10079)); (t6587 / num(get(row7_10042, NM(202), SITE(4522)))); })); })) - i0_10043);
if (((j_10175 < 1.0) || (j_10175 > (N8_10044 - 2.0)))) {
continue;
}
Value q2_10176 = ({ Value t6590 = add(element(Y_10047, j_10175), Value(4.0)); add(t6590, Value((9.0 * num(({ const Value t6589[] = {sd_10057, Value((1542.0 + n3_10040)), Value(e_10174)}; call(G.hash_29, undefined, t6589, uint32_t(3)); }))))); });
if (less(q2_10176, add(get(K_10039, NM(587), SITE(4523)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6595 = ({ const Value t6591[] = {get(K_10039, NM(597), SITE(4524)), Value((0.8 * num(({ const Value t6592 = L3_10052; ({ const Value t6593[] = {({ const Value t6594[] = {sd_10057, Value((1545.0 + n3_10040)), Value(e_10174)}; call(G.hash_29, undefined, t6594, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6592, NM(81), SITE(4525), t6593, uint32_t(4)); }); }))))}; call(css11_10050, undefined, t6591, uint32_t(2)); }); set(c2_10049, NM(49), t6595, SITE(4526)); t6595; });
(void)({ const Value t6596 = c2_10049; ({ const Value t6597[] = {f476(j_10175, x02_10045, SP_10046), q2_10176, Value(1.3), Value(1.3)}; invoke(t6596, NM(243), SITE(4527), t6597, uint32_t(4)); }); });
if ((less(snow2_10063, Value(1500.0), 0) && less(({ const Value t6598[] = {sd_10057, Value(1543.0), Value(e_10174), Value(n3_10040)}; call(G.hash_29, undefined, t6598, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_10177 = Jmod(num(({ double t6600 = (num(get(K_10039, NM(105), SITE(4528))) * 0.012); add(Value(t6600), ({ const Value t6599[] = {sd_10057, Value(1544.0), Value(e_10174)}; call(G.hash_29, undefined, t6599, uint32_t(3)); })); })), 1.0); double v_10178 = ((u_10177 < 0.5) ? (u_10177 * 2.0) : (2.0 - (u_10177 * 2.0)));
(void)({ const Value t6602 = ({ const Value t6601[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_10052, NM(300), SITE(4529)))))}; call(css11_10050, undefined, t6601, uint32_t(2)); }); set(c2_10049, NM(49), t6602, SITE(4530)); t6602; });
(void)({ const Value t6603 = c2_10049; ({ const Value t6604[] = {add(add(f476(j_10175, x02_10045, SP_10046), Value(12.0)), Value((16.0 * v_10178))), Value((num(add(q2_10176, Value(8.0))) - (9.0 * v_10178))), Value(1.8), Value(1.3)}; invoke(t6603, NM(243), SITE(4531), t6604, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// y 21944
double f475(Value h4_10084, Value K_10039, double g_10056) { 
return ({ Value t6605 = get(K_10039, NM(587), SITE(4532)); (num(t6605) - ((num(h4_10084) - num(get(K_10039, NM(588), SITE(4533)))) * g_10056)); });
}
// carton 22880
Value w519(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value it_10402 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4]; const Value S37_10397 = c.fn->held_()[5]; const Value c2_10389 = c.fn->held_()[6]; const Value w_10390 = c.fn->held_()[7]; const Value line8_10393 = c.fn->held_()[8];   
(void)({ double t7347 = (num(x_10400) - 0.035); f515(Value(t7347), Value((num(y_10401) - 0.05)), 0.085, 0.13, it_10402, undefined, area5_10395); });
(void)({ double t7349 = (num(x_10400) - 0.035); double t7350 = (num(y_10401) - 0.01); f515(Value(t7349), Value(t7350), 0.085, 0.04, ({ const Value t7348[] = {TX(331)}; call(tint4_10392, undefined, t7348, uint32_t(1)); }), Value(false), area5_10395); });
(void)({ Value t7351 = add(x_10400, Value(0.02)); f518(t7351, add(y_10401, Value(0.08)), S37_10397, tint4_10392, c2_10389, w_10390, line8_10393); });
return undefined;
}
// fish 23052
Value w564(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10389 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4];   
(void)({ const Value t7543 = c2_10389; invoke(t7543, NM(141), SITE(5065), nullptr, uint32_t(0)); });
(void)({ const Value t7544 = c2_10389; ({ const Value t7545[] = {add(x_10400, Value(0.02)), Value((num(y_10401) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_708)}; invoke(t7544, NM(142), SITE(5066), t7545, uint32_t(7)); }); });
(void)({ const Value t7547 = ({ const Value t7546[] = {TX(381)}; call(tint4_10392, undefined, t7546, uint32_t(1)); }); set(c2_10389, NM(49), t7547, SITE(5067)); t7547; });
(void)({ const Value t7548 = c2_10389; invoke(t7548, NM(143), SITE(5068), nullptr, uint32_t(0)); });
(void)({ const Value t7549[] = {listed({listed({Value((num(x_10400) - 0.05)), Value((num(y_10401) - 0.5))}), listed({add(x_10400, Value(0.09)), Value((num(y_10401) - 0.5))}), listed({add(x_10400, Value(0.02)), Value((num(y_10401) - 0.38))})}), ({ const Value t7550[] = {TX(381)}; call(tint4_10392, undefined, t7550, uint32_t(1)); })}; call(area5_10395, undefined, t7549, uint32_t(2)); });
return undefined;
}
// function 25407
Value w678(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11049 = c.fn->held_()[0]; Box* A3_11079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11051 = c.fn->held_()[2]; Box* c2_11044 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11057 = c.fn->held_()[4]; const Value base9_11054 = c.fn->held_()[5]; const Value m0_11047 = c.fn->held_()[6]; const Value skin3_11062 = c.fn->held_()[7]; const Value near13_11056 = c.fn->held_()[8];   
if (truthy(get(q2_11049, NM(760), SITE(6664)))) {
{
(void)({ Value t10417 = c2_11044->v; ({ const double t10416 = ({ Value t10415 = A3_11079->v; (num(t10415) * num(get(K_11051, NM(172), SITE(6665)))); }); set(t10417, NM(163), Value(t10416), SITE(6666)); t10416; }); });
(void)({ Value t10419 = c2_11044->v; ({ const Value t10418 = get(K_11051, NM(204), SITE(6667)); set(t10419, NM(140), t10418, SITE(6668)); t10418; }); });
(void)({ Value t10421 = c2_11044->v; ({ const double t10420 = (num(get(K_11051, NM(812), SITE(6669))) * 2.0); set(t10421, NM(144), Value(t10420), SITE(6670)); t10420; }); });
if (truthy(fine_11057)) {
{
(void)({ const Value t10422 = c2_11044->v; ({ const Value t10423[] = {get(q2_11049, NM(69), SITE(6671))}; invoke(t10422, NM(145), SITE(6672), t10423, uint32_t(1)); }); });
(void)({ const Value t10424 = c2_11044->v; ({ const Value t10425[] = {get(q2_11049, NM(186), SITE(6673))}; invoke(t10424, NM(145), SITE(6674), t10425, uint32_t(1)); }); });
}
}
(void)({ Value t10427 = c2_11044->v; ({ const Value t10426 = A3_11079->v; set(t10427, NM(163), t10426, SITE(6675)); t10426; }); });
(void)({ const Value t10428 = base9_11054; set(c2_11044->v, NM(49), t10428, SITE(6676)); t10428; });
(void)({ const Value t10429 = c2_11044->v; ({ const Value t10430[] = {get(q2_11049, NM(186), SITE(6677))}; invoke(t10429, NM(143), SITE(6678), t10430, uint32_t(1)); }); });
(void)({ Value t10433 = c2_11044->v; ({ const Value t10432 = ({ const Value t10431[] = {base9_11054, TX(575), Value(0.2)}; call(G.blend2_743, undefined, t10431, uint32_t(3)); }); set(t10433, NM(49), t10432, SITE(6679)); t10432; }); });
(void)({ const Value t10434 = c2_11044->v; ({ const Value t10435[] = {get(q2_11049, NM(69), SITE(6680))}; invoke(t10434, NM(143), SITE(6681), t10435, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11057)) {
{
(void)({ Value t10438 = c2_11044->v; ({ const double t10437 = ({ Value t10436 = A3_11079->v; (num(t10436) * num(get(K_11051, NM(172), SITE(6682)))); }); set(t10438, NM(163), Value(t10437), SITE(6683)); t10437; }); });
(void)({ Value t10440 = c2_11044->v; ({ const Value t10439 = get(K_11051, NM(204), SITE(6684)); set(t10440, NM(140), t10439, SITE(6685)); t10439; }); });
(void)({ Value t10442 = c2_11044->v; ({ const double t10441 = (num(get(K_11051, NM(812), SITE(6686))) * 2.0); set(t10442, NM(144), Value(t10441), SITE(6687)); t10441; }); });
(void)({ const Value t10443 = c2_11044->v; ({ const Value t10444[] = {get(q2_11049, NM(186), SITE(6688))}; invoke(t10443, NM(145), SITE(6689), t10444, uint32_t(1)); }); });
(void)({ Value t10446 = c2_11044->v; ({ const Value t10445 = A3_11079->v; set(t10446, NM(163), t10445, SITE(6690)); t10445; }); });
}
}
(void)({ const Value t10447 = base9_11054; set(c2_11044->v, NM(49), t10447, SITE(6691)); t10447; });
(void)({ const Value t10448 = c2_11044->v; ({ const Value t10449[] = {get(q2_11049, NM(186), SITE(6692))}; invoke(t10448, NM(143), SITE(6693), t10449, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11057) && less(m0_11047, Value(5.0), 1))) {
{
(void)({ const Value t10450 = skin3_11062; set(c2_11044->v, NM(49), t10450, SITE(6694)); t10450; });
(void)({ const Value t10451 = c2_11044->v; ({ const Value t10452[] = {get(q2_11049, NM(255), SITE(6695))}; invoke(t10451, NM(143), SITE(6696), t10452, uint32_t(1)); }); });
}
}
if (truthy(fine_11057)) {
{
if (!truthy(get(q2_11049, NM(760), SITE(6697)))) {
{
(void)({ const Value t10453 = c2_11044->v; invoke(t10453, NM(141), SITE(6698), nullptr, uint32_t(0)); });
(void)({ const Value t10454[] = {c2_11044->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_790, undefined, t10454, uint32_t(2)); });
(void)({ const Value t10455 = K_11051; ({ const Value t10456[] = {({ const Value t10457[] = {base9_11054, TX(575), Value(0.28)}; call(G.blend2_743, undefined, t10457, uint32_t(3)); })}; invoke(t10455, NM(143), SITE(6699), t10456, uint32_t(1)); }); });
}
}
(void)({ const Value t10458 = skin3_11062; set(c2_11044->v, NM(49), t10458, SITE(6700)); t10458; });
(void)({ const Value t10459 = c2_11044->v; ({ const Value t10460[] = {get(q2_11049, NM(255), SITE(6701))}; invoke(t10459, NM(143), SITE(6702), t10460, uint32_t(1)); }); });
(void)({ const Value t10461 = c2_11044->v; invoke(t10461, NM(141), SITE(6703), nullptr, uint32_t(0)); });
(void)({ const Value t10462 = c2_11044->v; ({ const Value t10463[] = {Value(0.052), Value(0.124)}; invoke(t10462, NM(148), SITE(6704), t10463, uint32_t(2)); }); });
(void)({ const Value t10464 = c2_11044->v; ({ const Value t10465[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10464, NM(329), SITE(6705), t10465, uint32_t(4)); }); });
(void)({ const Value t10466 = K_11051; ({ const Value t10467[] = {({ const Value t10468[] = {base9_11054, TX(435), Value(0.5)}; call(G.blend2_743, undefined, t10468, uint32_t(3)); }), Value(0.011)}; invoke(t10466, NM(279), SITE(6706), t10467, uint32_t(2)); }); });
}
}
(void)({ Value t10470 = c2_11044->v; ({ const Value t10469 = A3_11079->v; set(t10470, NM(163), t10469, SITE(6707)); t10469; }); });
double ex_11127 = (truthy(get(q2_11049, NM(760), SITE(6708))) ? (-0.012) : (-0.006)); double ey_11128 = (truthy(get(q2_11049, NM(760), SITE(6709))) ? 0.082 : 0.078); double er_11129 = (truthy(get(q2_11049, NM(760), SITE(6710))) ? 0.019 : 0.026);
if (truthy(fine_11057)) {
{
(void)({ const Value t10471 = c2_11044->v; invoke(t10471, NM(141), SITE(6711), nullptr, uint32_t(0)); });
(void)({ const Value t10472 = c2_11044->v; ({ const Value t10473[] = {Value(ex_11127), Value(ey_11128), Value((er_11129 * 0.82)), Value(er_11129), Value(0.25), Value(0.0), Value(G.TAU16_780)}; invoke(t10472, NM(142), SITE(6712), t10473, uint32_t(7)); }); });
(void)({ const Value t10474 = K_11051; ({ const Value t10475[] = {(truthy(get(q2_11049, NM(760), SITE(6713))) ? ({ const Value t10476[] = {base9_11054, TX(576), Value(0.3)}; call(G.blend2_743, undefined, t10476, uint32_t(3)); }) : ({ const Value t10477[] = {skin3_11062, base9_11054, Value(0.25)}; call(G.blend2_743, undefined, t10477, uint32_t(3)); }))}; invoke(t10474, NM(143), SITE(6714), t10475, uint32_t(1)); }); });
}
}
if (truthy(near13_11056)) {
{
(void)({ const Value t10478 = K_11051; ({ const Value t10479[] = {TX(577), get(K_11051, NM(812), SITE(6715))}; invoke(t10478, NM(279), SITE(6716), t10479, uint32_t(2)); }); });
(void)({ const Value t10480 = c2_11044->v; invoke(t10480, NM(141), SITE(6717), nullptr, uint32_t(0)); });
(void)({ const Value t10481 = c2_11044->v; ({ const Value t10482[] = {Value((ex_11127 + 0.003)), Value((ey_11128 - 0.002)), Value((er_11129 * 0.42)), Value((er_11129 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU16_780)}; invoke(t10481, NM(142), SITE(6718), t10482, uint32_t(7)); }); });
(void)({ const Value t10483 = K_11051; ({ const Value t10484[] = {({ const Value t10485[] = {skin3_11062, TX(578), Value(0.4)}; call(G.blend2_743, undefined, t10485, uint32_t(3)); })}; invoke(t10483, NM(143), SITE(6719), t10484, uint32_t(1)); }); });
}
}
return undefined;
}
// r 27522
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11883 = c.fn->held_()[0];  Value n3_11904 = c[0]; 
return ({ const Value t12500[] = {({ const Value t12501 = get(i_11883, NM(86), SITE(8010)); truthy(t12501) ? t12501 : Value(1.0); }), n3_11904}; call(G.hash_29, undefined, t12500, uint32_t(2)); });
}
// function 28160
Value w804(const Call& c) { (void)c;   const Value near13_11980 = c.fn->held_()[0]; const Value i_11965 = c.fn->held_()[1];  Value X_12011 = c[0]; 
return add(f796(X_12011, i_11965), Value(0.25));
}
// function 28190
Value w808(const Call& c) { (void)c;   const Value c2_12022 = c.fn->held_()[0]; const Value draw4_12044 = c.fn->held_()[1]; const Value B12_12045 = c.fn->held_()[2];   
(void)({ const Value t12846 = c2_12022; invoke(t12846, NM(54), SITE(8267), nullptr, uint32_t(0)); });
(void)({ const Value t12847[] = {B12_12045}; call(draw4_12044, undefined, t12847, uint32_t(1)); });
(void)({ const Value t12848 = c2_12022; invoke(t12848, NM(61), SITE(8268), nullptr, uint32_t(0)); });
return undefined;
}
// function 28405
Value w845(const Call& c) { (void)c;     Value v_12200 = c[0]; 
return Value((num(v_12200) * 0.75));
}
// function 28713
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12247 = c.fn->held_()[0]; const Value a2_12255 = c.fn->held_()[1]; const Value home2_12256 = c.fn->held_()[2];  
{ double i_12257 = 0.0;
for (; ({ double t13573 = i_12257; less(Value(t13573), ({ const Value t13571 = S37_12247; ({ const Value t13572[] = {Value(4.0), Value(6.0)}; invoke(t13571, NM(901), SITE(8605), t13572, uint32_t(2)); }); }), 0); }); (i_12257 = (i_12257 + 1.0))) {
{
(void)(co_await Each{({ const Value t13574 = S37_12247; ({ const Value t13575[] = {({ const Value t13576 = S37_12247; ({ const Value t13577[] = {Value(0.4), Value(2.6)}; invoke(t13576, NM(97), SITE(8606), t13577, uint32_t(2)); }); })}; invoke(t13574, NM(837), SITE(8607), t13575, uint32_t(1)); }); })});
Value n3_12258 = ({ const Value t13578 = S37_12247; ({ const Value t13579[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13578, NM(901), SITE(8608), t13579, uint32_t(3)); }); });
{ double e_12259 = 0.0;
for (; less(Value(e_12259), n3_12258, 0); (e_12259 = (e_12259 + 1.0))) {
(void)(co_await Each{({ const Value t13581[] = {S37_12247, a2_12255, Value(({ double t13586 = (num(home2_12256) - 0.3); Jmax(t13586, ({ Value t13585 = add(home2_12256, Value(0.45)); Jmin(num(t13585), num(({ Value t13584 = get(a2_12255, NM(0), SITE(8609)); add(t13584, ({ const Value t13582 = S37_12247; ({ const Value t13583[] = {Value((-0.5)), Value(0.5)}; invoke(t13582, NM(97), SITE(8610), t13583, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13587 = S37_12247; ({ const Value t13588[] = {Value(0.16), Value(0.42)}; invoke(t13587, NM(97), SITE(8611), t13588, uint32_t(2)); }); })}; call(G.hop_5724, undefined, t13581, uint32_t(5)); })});
} }
if (truthy(({ const Value t13589 = S37_12247; ({ const Value t13590[] = {Value(0.4)}; invoke(t13589, NM(584), SITE(8612), t13590, uint32_t(1)); }); }))) {
{
(void)({ const double t13591 = 1.0; set(a2_12255, NM(740), Value(t13591), SITE(8613)); t13591; });
(void)(co_await Each{({ const Value t13592 = S37_12247; ({ const Value t13593[] = {({ const Value t13594 = S37_12247; ({ const Value t13595[] = {Value(1.0), Value(2.0)}; invoke(t13594, NM(97), SITE(8614), t13595, uint32_t(2)); }); })}; invoke(t13592, NM(837), SITE(8615), t13593, uint32_t(1)); }); })});
(void)({ const double t13596 = 0.0; set(a2_12255, NM(740), Value(t13596), SITE(8616)); t13596; });
}
}
if (truthy(({ const Value t13597 = S37_12247; ({ const Value t13598[] = {Value(0.35)}; invoke(t13597, NM(584), SITE(8617), t13598, uint32_t(1)); }); }))) {
(void)({ const Value t13599 = S37_12247; ({ const Value t13600[] = {TX(687), Value((-24.0)), a2_12255, Value(0.0)}; invoke(t13599, NM(884), SITE(8618), t13600, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28862
Value w876(const Call& c) { (void)c;     Value a2_12308 = c[0]; 
return ({ const Value t13884 = a2_12308; ({ const Value t13885[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t13884, NM(906), SITE(8810), t13885, uint32_t(2)); }); });
}
// function 29333
Value w961(const Call& c) { (void)c;     Value a2_12471 = c[0]; 
return ({ const Value t14886 = a2_12471; ({ const Value t14887[] = {TX(899), Value(3.0)}; invoke(t14886, NM(904), SITE(9501), t14887, uint32_t(2)); }); });
}
// when 29972
Value w1074(const Call& c) { (void)c;     Value N8_12699 = c[0]; 
return Value(less(get(N8_12699, NM(245), SITE(10458)), Value(9.0), 0));
}
// function 32011
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13289 = c.fn->held_()[0]; const Value i_13290 = c.fn->held_()[1]; const Value l_13288 = c.fn->held_()[2]; const Value S37_13287 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20571 = a2_13289; ({ const Value t20572[] = {Value(({ double t20573 = (num(get(G.WC_945, NM(841), SITE(13292))) - 1.1); (t20573 - (num(i_13290) * 0.8)); })), Value(24.2), G.slow_981}; invoke(t20571, NM(900), SITE(13293), t20572, uint32_t(3)); }); })});
(void)({ const double t20574 = 1.0; set(a2_13289, NM(96), Value(t20574), SITE(13294)); t20574; });
while (truthy(({ const Value t20577 = ({ const Value t20575 = l_13288; ({ const Value t20576[] = {Value(0.0), i_13290}; invoke(t20575, NM(197), SITE(13295), t20576, uint32_t(2)); }); }); ({ const Value t20578[] = {Value(function(w1295, "", 1, {}, 2))}; invoke(t20577, NM(8), SITE(13296), t20578, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20579 = a2_13289; ({ const Value t20580[] = {({ const Value t20581 = S37_13287; ({ const Value t20582[] = {TX(50), TX(932), TX(49), TX(673)}; invoke(t20581, NM(901), SITE(13297), t20582, uint32_t(4)); }); }), ({ const Value t20583 = S37_13287; ({ const Value t20584[] = {Value(2.0), Value(4.0)}; invoke(t20583, NM(97), SITE(13298), t20584, uint32_t(2)); }); })}; invoke(t20579, NM(904), SITE(13299), t20580, uint32_t(2)); }); })});
}
if (truthy(i_13290)) {
(void)(co_await Each{({ const Value t20585 = a2_13289; ({ const Value t20586[] = {Value((num(get(G.WC_945, NM(841), SITE(13300))) - 1.1)), Value(24.2), G.slow_981}; invoke(t20585, NM(900), SITE(13301), t20586, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20587[] = {S37_13287, a2_13289, ({ const Value t20588 = S37_13287; ({ const Value t20589[] = {Value(9.0), Value(16.0)}; invoke(t20588, NM(97), SITE(13302), t20589, uint32_t(2)); }); })}; call(G.toilet_5732, undefined, t20587, uint32_t(3)); })});
(void)({ const bool t20590 = true; set(a2_13289, NM(840), Value(t20590), SITE(13303)); t20590; });
(void)(co_await Each{({ const Value t20591 = a2_13289; ({ const Value t20592[] = {({ Value t20593 = add(get(G.WC_945, NM(841), SITE(13304)), Value(1.4)); add(t20593, Value((num(i_13290) * 0.2))); }), Value(23.7), G.slow_981}; invoke(t20591, NM(900), SITE(13305), t20592, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20594 = a2_13289; ({ const Value t20595[] = {Value(1.0), G.slow_981}; invoke(t20594, NM(906), SITE(13306), t20595, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33786
Value w1377(const Call& c) { (void)c;     Value a2_13548 = c[0]; 
return Value(({ const double t22234 = 1.0; set(a2_13548, NM(96), Value(t22234), SITE(14350)); t22234; }));
}
// function 42003
Value w1597(const Call& c) { (void)c;   const Value ctx_14944 = c.fn->held_()[0]; const Value tone3_14962 = c.fn->held_()[1];  Value r_15036 = c[0]; 
Value g_15037 = ({ const Value t25725 = ctx_14944; ({ const Value t25726[] = {Value(0.0), r_15036, Value(0.0), Value((-num(r_15036)))}; invoke(t25725, NM(233), SITE(16942), t25726, uint32_t(4)); }); });
(void)({ const Value t25727 = g_15037; ({ const Value t25728[] = {Value(0.0), ({ const Value t25729[] = {TX(1479)}; call(tone3_14962, undefined, t25729, uint32_t(1)); })}; invoke(t25727, NM(234), SITE(16943), t25728, uint32_t(2)); }); });
(void)({ const Value t25730 = g_15037; ({ const Value t25731[] = {Value(0.35), ({ const Value t25732[] = {TX(1480)}; call(tone3_14962, undefined, t25732, uint32_t(1)); })}; invoke(t25730, NM(234), SITE(16944), t25731, uint32_t(2)); }); });
(void)({ const Value t25733 = g_15037; ({ const Value t25734[] = {Value(1.0), ({ const Value t25735[] = {TX(1481)}; call(tone3_14962, undefined, t25735, uint32_t(1)); })}; invoke(t25733, NM(234), SITE(16945), t25734, uint32_t(2)); }); });
return g_15037;
}
// function 49619
Value w1774(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_16789 = c.fn->held_()[0]; const Value PY_16722 = c.fn->held_()[1]; const Value z_16714 = c.fn->held_()[2]; const Value z2_16715 = c.fn->held_()[3]; const Value box10_16729 = c.fn->held_()[4]; const Value right_16730 = c.fn->held_()[5]; const Value c2_16717 = c.fn->held_()[6];  Value p_16790 = c[0]; Value x_16791 = c[1]; Value y_16792 = c[2]; Value __16793 = c[3]; Value k_16794 = c[4]; 
if ((!equal(get(p_16790, NM(91), SITE(19184)), side7_16789) || less(get(p_16790, NM(333), SITE(19185)), Value(0.62), 1))) {
return undefined;
}
Value y2_16795 = ({ const Value t29625[] = {({ const Value t29626[] = {element(get(p_16790, NM(405), SITE(19186)), 0.0), z_16714}; call(PY_16722, undefined, t29626, uint32_t(2)); }), ({ const Value t29627[] = {element(get(p_16790, NM(405), SITE(19187)), 1.0), z2_16715}; call(PY_16722, undefined, t29627, uint32_t(2)); }), get(p_16790, NM(834), SITE(19188))}; call(G.mix_26, undefined, t29625, uint32_t(3)); }); double w_16796 = (num(get(p_16790, NM(749), SITE(19189))) * num(k_16794)); double h4_16797 = ({ double t29631 = ((({ double t29628 = (0.9 + (2.2 * num(get(p_16790, NM(333), SITE(19190))))); Jmin(t29628, (num(get(p_16790, NM(749), SITE(19191))) * 0.16)); }) * num(k_16794)) * 0.62); double t29632 = ((num(y_16792) - num(({ const Value t29629[] = {element(get(p_16790, NM(186), SITE(19192)), 0.0), z_16714}; call(PY_16722, undefined, t29629, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t29631, t29632), ((num(y2_16795) - num(({ const Value t29630[] = {element(get(p_16790, NM(405), SITE(19193)), 0.0), z_16714}; call(PY_16722, undefined, t29630, uint32_t(2)); }))) / 1.35)); });
if (((((h4_16797 < 0.35) || ({ Value t29633 = add(x_16791, Value(w_16796)); less(t29633, get(box10_16729, NM(0), SITE(19194)), 0); })) || less(x_16791, right_16730, 1)) || (std::fabs((num(y2_16795) - num(y_16792))) > (w_16796 * 0.6)))) {
return undefined;
}

(void)({ const Value t29634 = c2_16717; ({ const Value t29635[] = {x_16791, y_16792}; invoke(t29634, NM(148), SITE(19195), t29635, uint32_t(2)); }); });
for (Walk t29636(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_16790, NM(333), SITE(19196))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t29636.next();) { const Value t29637 = listOf(t29636.now()); Value u_16800 = element(t29637, 0.0); Value v_16801 = element(t29637, 1.0);
(void)({ const Value t29638 = c2_16717; ({ const Value t29639[] = {add(x_16791, Value((num(u_16800) * w_16796))), Value(({ Value t29640 = f1775(u_16800, y_16792, y2_16795); (num(t29640) - (num(v_16801) * h4_16797)); }))}; invoke(t29638, NM(147), SITE(19197), t29639, uint32_t(2)); }); });
}
(void)({ const Value t29641 = c2_16717; ({ const Value t29642[] = {add(x_16791, Value(w_16796)), y2_16795}; invoke(t29641, NM(147), SITE(19198), t29642, uint32_t(2)); }); });
for (Walk t29643(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_16790, NM(333), SITE(19199))))))}), listed({Value(0.24), Value(0.5)})})); t29643.next();) { const Value t29644 = listOf(t29643.now()); Value u_16802 = element(t29644, 0.0); Value v_16803 = element(t29644, 1.0);
(void)({ const Value t29645 = c2_16717; ({ const Value t29646[] = {add(x_16791, Value((num(u_16802) * w_16796))), ({ Value t29647 = f1775(u_16802, y_16792, y2_16795); add(t29647, Value((num(v_16803) * h4_16797))); })}; invoke(t29645, NM(147), SITE(19200), t29646, uint32_t(2)); }); });
}
(void)({ const Value t29648 = c2_16717; invoke(t29648, NM(146), SITE(19201), nullptr, uint32_t(0)); });
return undefined;
}
// function 54796
Value w2076(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_19352 = c.fn->held_()[2]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17913 = c.fn->held_()[4]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_19351 = c.fn->held_()[11]; const double m3_19355 = num(c.fn->held_()[12]);  Value X_19363 = c[0]; Value i_19364 = c[1]; 
const Value t36185 = listOf(f2074(X_19363, PX_17947, zf_19352, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x_19365 = element(t36185, 0.0); Value y_19366 = element(t36185, 1.0);
(void)({ const Value t36186 = c2_17911->v; const Value t36187 = element(t36186, (truthy(i_19364) ? TX(89) : TX(90))); ({ const Value t36188[] = {x_19365, Value((num(y_19366) - f2075(X_19363, g_19351, m3_19355)))}; call(t36187, t36186, t36188, uint32_t(2)); }); });
return undefined;
}
// pump 55258
Value f2114(double x_19617, Value y_19618, Value a2_19619, Box* c2_17911) { Globals& G = *now_; 
(void)({ Value t36891 = c2_17911->v; ({ const Value t36890 = ({ const Value t36889[] = {G.WHITE8_1544, a2_19619}; call(G.css_1468, undefined, t36889, uint32_t(2)); }); set(t36891, NM(49), t36890, SITE(23579)); t36890; }); });
(void)({ const Value t36892 = c2_17911->v; ({ const Value t36893[] = {Value((x_19617 - 3.0)), Value((num(y_19618) - 5.0)), Value(5.4), Value(10.0)}; invoke(t36892, NM(243), SITE(23580), t36893, uint32_t(4)); }); });
(void)({ const Value t36894 = TX(1829); set(c2_17911->v, NM(49), t36894, SITE(23581)); t36894; });
(void)({ const Value t36895 = c2_17911->v; ({ const Value t36896[] = {Value((x_19617 - 2.0)), Value((num(y_19618) - 3.8)), Value(3.4), Value(2.6)}; invoke(t36895, NM(243), SITE(23582), t36896, uint32_t(4)); }); });
(void)({ Value t36899 = c2_17911->v; ({ const Value t36898 = ({ const Value t36897[] = {G.WHITE8_1544, a2_19619}; call(G.css_1468, undefined, t36897, uint32_t(2)); }); set(t36899, NM(140), t36898, SITE(23583)); t36898; }); });
(void)({ const double t36900 = 1.0; set(c2_17911->v, NM(144), Value(t36900), SITE(23584)); t36900; });
(void)({ const Value t36901 = c2_17911->v; invoke(t36901, NM(141), SITE(23585), nullptr, uint32_t(0)); });
(void)({ const Value t36902 = c2_17911->v; ({ const Value t36903[] = {Value((x_19617 + 2.4)), add(y_19618, Value(1.0))}; invoke(t36902, NM(148), SITE(23586), t36903, uint32_t(2)); }); });
(void)({ const Value t36904 = c2_17911->v; ({ const Value t36905[] = {Value((x_19617 + 4.0)), add(y_19618, Value(1.0))}; invoke(t36904, NM(147), SITE(23587), t36905, uint32_t(2)); }); });
(void)({ const Value t36906 = c2_17911->v; ({ const Value t36907[] = {Value((x_19617 + 4.0)), Value((num(y_19618) - 3.0))}; invoke(t36906, NM(147), SITE(23588), t36907, uint32_t(2)); }); });
(void)({ const Value t36908 = c2_17911->v; ({ const Value t36909[] = {Value((x_19617 + 3.0)), Value((num(y_19618) - 4.4))}; invoke(t36908, NM(147), SITE(23589), t36909, uint32_t(2)); }); });
(void)({ const Value t36910 = c2_17911->v; invoke(t36910, NM(145), SITE(23590), nullptr, uint32_t(0)); });
return undefined;
}
// paved3 55544
bool f2145(double X_19798, bool town2_19774, Value open__19775, Box* stop2_18055) { 
return (town2_19774 && !truthy(({ const Value t37700 = open__19775; !truthy(t37700) ? t37700 : Value(less(Value(std::fabs((X_19798 - num(get(stop2_18055->v, NM(64), SITE(24066)))))), open__19775, 0)); })));
}
// laneZ3 55273
Value f2255(Value o_20364, Value world_17913) { 
return ({ const Value t38171 = world_17913; ({ const Value t38172[] = {get(o_20364, NM(64), SITE(24338)), get(o_20364, NM(6), SITE(24339)), get(o_20364, NM(96), SITE(24340))}; invoke(t38171, NM(88), SITE(24341), t38172, uint32_t(3)); }); });
}
Value w2255(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; return Value(f2255(c[0], world_17913)); }
// function 57606
Value w2316(const Call& c) { Globals& G = *now_; (void)c;   const double X_20714 = num(c.fn->held_()[0]);  Value q2_20715 = c[0]; 
return ({ const Value t38972 = ({ const bool t38969 = equal(get(q2_20715, NM(9), SITE(24972)), TX(165)); !t38969 ? Value(t38969) : ({ Value t38968 = G.ROOM3_1636; element(t38968, get(q2_20715, NM(149), SITE(24973))); }); }); !truthy(t38972) ? t38972 : Value(({ double t38971 = std::fabs((X_20714 - num(get(q2_20715, NM(64), SITE(24974))))); less(Value(t38971), add(({ Value t38970 = G.ROOM3_1636; element(t38970, get(q2_20715, NM(149), SITE(24975))); }), Value(8.0)), 0); })); });
}
// strata 60769
Value f2386(Value K_21188, Value z_21189, Value i0_21190, Value N8_21191, Value x02_21192, Value dx_21193, Value SP_21194, Value Y_21195, Value want_21196, Value bands_21197, double al_21198, double wave_21199) { Globals& G = *now_; if (missing(al_21198)) al_21198 = 1.0; if (missing(wave_21199)) wave_21199 = 1.0; 
const Value t39974 = K_21188; needObject(t39974); Value c2_21200 = get(t39974, NM(110), SITE(25569)); Value css11_21201 = get(t39974, NM(198), SITE(25570)); Value sd_21202 = get(get(K_21188, NM(101), SITE(25571)), NM(86), SITE(25572)); Value W8_21203 = get(K_21188, NM(101), SITE(25573)); double m3_21204 = ({ Value t39975 = get(K_21188, NM(166), SITE(25574)); (num(t39975) / num(add(z_21189, get(K_21188, NM(257), SITE(25575))))); });
(void)({ const Value t39976[] = {N8_21191, Value(function(w2387, "", 1, {W8_21203, i0_21190, dx_21193, want_21196}, 2)), Value(function(w2388, "", 2, {c2_21200, x02_21192, SP_21194, Y_21195, K_21188, bands_21197, z_21189, Value(wave_21199), Value(m3_21204), sd_21202, i0_21190, dx_21193, css11_21201, Value(al_21198)}, 2))}; call(G.runs_1811, undefined, t39976, uint32_t(3)); });
return undefined;
}
// function 61195
Value w2430(const Call& c) { Globals& G = *now_; (void)c;   const Value z_21536 = c.fn->held_()[0]; const double X_21534 = num(c.fn->held_()[1]); const Value w_21535 = c.fn->held_()[2];  Value q2_21538 = c[0]; 
return Value((((equal(get(q2_21538, NM(9), SITE(25947)), TX(165)) && ({ Value t40559 = get(q2_21538, NM(88), SITE(25948)); less(t40559, Value((num(z_21536) - 25.0)), 1); })) && ({ Value t40563 = add(Value(X_21534), w_21535); less(t40563, Value(({ Value t40562 = get(q2_21538, NM(64), SITE(25949)); (num(t40562) - num(({ const Value t40561 = ({ Value t40560 = G.HALF2_1820; element(t40560, get(q2_21538, NM(149), SITE(25950))); }); truthy(t40561) ? t40561 : Value(50.0); }))); })), 1); })) && less(Value(X_21534), ({ Value t40566 = get(q2_21538, NM(64), SITE(25951)); add(t40566, ({ const Value t40565 = ({ Value t40564 = G.HALF2_1820; element(t40564, get(q2_21538, NM(149), SITE(25952))); }); truthy(t40565) ? t40565 : Value(50.0); })); }), 0)));
}
// foot7 66021
Value f2502(Value K3_22024, Value P15_22025, Value q3_22026, double H6_22010, double W8_22008) { Globals& G = *now_; 
return ({ const Value t41734[] = {K3_22024, P15_22025, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22010 * 0.7))}), listed({Value(W8_22008), Value((H6_22010 * 0.7))}), listed({Value(W8_22008), Value(0.0)})}), q3_22026, Value(0.5)}; call(G.LIT3_1819, undefined, t41734, uint32_t(5)); });
}
// function 68458
Value w2567(const Call& c) { (void)c;     Value q2_22417 = c[0]; 
return element(q2_22417, 1.0);
}
// function 72814
Value w2759(const Call& c) { (void)c;   const Value s2_24074 = c.fn->held_()[0];  Value q2_24098 = c[0]; 
return Value(((equal(get(q2_24098, NM(9), SITE(29226)), TX(40)) && less(Value((num(get(q2_24098, NM(64), SITE(29227))) - 900.0)), s2_24074, 0)) && less(add(get(q2_24098, NM(65), SITE(29228)), Value(900.0)), s2_24074, 1)));
}
// done2 80621
Value f2873(Box* l_25170, Value c2_25151, Value PX_25155, double z1_25163, Value PY_25156, Value K_25150, double z0_25164, Value css11_25152, Value mixc14_25153, Value L3_25154, Value sky2_25169) { Globals& G = *now_; 
if (less(lengthOf(l_25170->v, SITE(30478)), Value(2.0), 0)) {
{
(void)(l_25170->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48264 = c2_25151; invoke(t48264, NM(141), SITE(30479), nullptr, uint32_t(0)); });
(void)({ const Value t48265 = l_25170->v; ({ const Value t48266[] = {Value(function(w2874, "", 2, {c2_25151, PX_25155, Value(z1_25163), PY_25156, K_25150}, 2))}; invoke(t48265, NM(12), SITE(30480), t48266, uint32_t(1)); }); });
for (Walk t48267(({ const Value t48269 = ({ const Value t48268 = l_25170->v; invoke(t48268, NM(197), SITE(30481), nullptr, uint32_t(0)); }); invoke(t48269, NM(187), SITE(30482), nullptr, uint32_t(0)); })); t48267.next();) { Value X_25176 = t48267.now();
(void)({ const Value t48270 = c2_25151; ({ const Value t48271[] = {({ const Value t48272[] = {X_25176, Value(z0_25164)}; call(PX_25155, undefined, t48272, uint32_t(2)); }), add(({ const Value t48273[] = {({ const Value t48274[] = {K_25150, X_25176}; call(G.levOf_2409, undefined, t48274, uint32_t(2)); }), Value(z0_25164)}; call(PY_25156, undefined, t48273, uint32_t(2)); }), Value(1.0))}; invoke(t48270, NM(147), SITE(30483), t48271, uint32_t(2)); }); });
}
(void)({ const Value t48275 = c2_25151; invoke(t48275, NM(146), SITE(30484), nullptr, uint32_t(0)); });
Value g_25173 = ({ const Value t48276 = c2_25151; ({ const Value t48277[] = {Value(0.0), ({ const Value t48278[] = {({ const Value t48279[] = {K_25150, element(l_25170->v, 0.0)}; call(G.levOf_2409, undefined, t48279, uint32_t(2)); }), Value(z1_25163)}; call(PY_25156, undefined, t48278, uint32_t(2)); }), Value(0.0), ({ const Value t48280[] = {({ const Value t48281[] = {K_25150, element(l_25170->v, 0.0)}; call(G.levOf_2409, undefined, t48281, uint32_t(2)); }), Value(z0_25164)}; call(PY_25156, undefined, t48280, uint32_t(2)); })}; invoke(t48276, NM(233), SITE(30485), t48277, uint32_t(4)); }); });
(void)({ const Value t48282 = g_25173; ({ const Value t48283[] = {Value(0.0), ({ const Value t48284[] = {({ const Value t48285[] = {({ const Value t48286[] = {({ const Value t48287 = L3_25154; ({ const Value t48288[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t48287, NM(237), SITE(30486), t48288, uint32_t(1)); }); }), sky2_25169, Value(0.24)}; call(mixc14_25153, undefined, t48286, uint32_t(3)); }), get(L3_25154, NM(63), SITE(30487)), Value(0.25)}; call(mixc14_25153, undefined, t48285, uint32_t(3)); })}; call(css11_25152, undefined, t48284, uint32_t(1)); })}; invoke(t48282, NM(234), SITE(30488), t48283, uint32_t(2)); }); });
(void)({ const Value t48289 = g_25173; ({ const Value t48290[] = {Value(0.3), ({ const Value t48291[] = {({ const Value t48292[] = {({ const Value t48293 = L3_25154; ({ const Value t48294[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t48293, NM(237), SITE(30489), t48294, uint32_t(1)); }); }), sky2_25169, Value(0.16)}; call(mixc14_25153, undefined, t48292, uint32_t(3)); })}; call(css11_25152, undefined, t48291, uint32_t(1)); })}; invoke(t48289, NM(234), SITE(30490), t48290, uint32_t(2)); }); });
(void)({ const Value t48295 = g_25173; ({ const Value t48296[] = {Value(1.0), ({ const Value t48297[] = {({ const Value t48298[] = {({ const Value t48299 = L3_25154; ({ const Value t48300[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t48299, NM(237), SITE(30491), t48300, uint32_t(1)); }); }), sky2_25169, Value(0.12)}; call(mixc14_25153, undefined, t48298, uint32_t(3)); })}; call(css11_25152, undefined, t48297, uint32_t(1)); })}; invoke(t48295, NM(234), SITE(30492), t48296, uint32_t(2)); }); });
(void)({ const Value t48301 = g_25173; set(c2_25151, NM(49), t48301, SITE(30493)); t48301; });
(void)({ const Value t48302 = c2_25151; invoke(t48302, NM(143), SITE(30494), nullptr, uint32_t(0)); });
(void)(l_25170->v = Value(array()));
return undefined;
}
// r 82652
Value f2909(double n3_25538, double i_25522) { Globals& G = *now_; 
return ({ const Value t49267[] = {Value(i_25522), Value(n3_25538), Value(91.0)}; call(G.hash_29, undefined, t49267, uint32_t(3)); });
}
// who 85486
Value w2949(const Call& c) { (void)c;   const Value K_25832 = c.fn->held_()[0]; const double X_25836 = num(c.fn->held_()[1]); const double z_25837 = num(c.fn->held_()[2]); const Value Q_25833 = c.fn->held_()[3]; const Value i_25839 = c.fn->held_()[4];  Value k_25850 = c[0]; Value x_25851 = c[1]; Value t49998 = c[2]; if (t49998.undef()) t49998 = Value(object()); Value o_25852 = t49998; Value t49999 = c[3]; if (t49999.undef()) t49999 = Value(0.0); Value up6_25853 = t49999; Value t50000 = c[4]; if (t50000.undef()) t50000 = Value(0.0); Value dz_25854 = t50000; 
Value q2_25855 = ({ Obj* t50001 = object(3); copyInto(t50001, f2985(Value(f2946(k_25850, Q_25833, i_25839)))); copyInto(t50001, o_25852); t50001->put(NM(1), Value(Jmod(f2946(k_25850, Q_25833, i_25839), 97.0))); Value{t50001}; });
if ((({ Value t50002 = get(o_25852, NM(117), SITE(31446)); equal(t50002, ({ 0.0; undefined; })); }) && less(get(q2_25855, NM(117), SITE(31447)), Value(0.8), 0))) {
(void)({ const double t50003 = 0.94; set(q2_25855, NM(117), Value(t50003), SITE(31448)); t50003; });
}
(void)({ Value t50005 = add(Value(X_25836), x_25851); double t50006 = (num(add(Value(z_25837), dz_25854)) - 0.15); f2988(K_25832, t50005, Value(t50006), q2_25855, (num(add(add(({ const Value t50004 = get(o_25852, NM(616), SITE(31449)); truthy(t50004) ? t50004 : Value(0.0); }), up6_25853), Value(0.3))) - 0.3)); });
return undefined;
}
// put 85628
Value f2961(Value K_25930, Value Q_25931, Value D9_25932, Value X_25933, Value z_25934, Value g_25935, Value o_25936) { Globals& G = *now_; if (missing(o_25936)) o_25936 = Value(object()); 
double pad2_25937 = ({ Value t50174 = get(D9_25932, NM(30), SITE(31564)); (num(t50174) * num(({ const Value t50173 = ({ Value t50172 = G.PAD2_2589; element(t50172, get(D9_25932, NM(9), SITE(31565))); }); truthy(t50173) ? t50173 : Value(1.06); }))); }); double m3_25938 = ({ Value t50175 = get(K_25930, NM(166), SITE(31566)); (num(t50175) / num(add(z_25934, get(K_25930, NM(257), SITE(31567))))); }); double hi_25939 = ({ Value t50177 = add(get(D9_25932, NM(167), SITE(31568)), Value(18.0)); Jmin(num(t50177), num(({ const Value t50176[] = {K_25930, z_25934}; call(G.up2_2590, undefined, t50176, uint32_t(2)); }))); });
(void)({ const Value t50178[] = {K_25930, glue({get(D9_25932, NM(9), SITE(31569)), TX(478), get(D9_25932, NM(30), SITE(31570)), TX(478), get(D9_25932, NM(167), SITE(31571)), TX(478), get(D9_25932, NM(1579), SITE(31572)), TX(478), Value(hi_25939)}), Value(pad2_25937), Value((-2.0)), Value(hi_25939), ({ const Value t50179 = K_25930; ({ const Value t50180[] = {X_25933, z_25934}; invoke(t50179, NM(268), SITE(31573), t50180, uint32_t(2)); }); }), ({ const Value t50181 = K_25930; ({ const Value t50182[] = {g_25935, z_25934}; invoke(t50181, NM(269), SITE(31574), t50182, uint32_t(2)); }); }), Value(m3_25938), Value(function(w2962, "", 1, {D9_25932}, 2)), ({ const Value t50183 = get(o_25936, NM(97), SITE(31575)); !t50183.none() ? t50183 : get(get(K_25930, NM(154), SITE(31576)), NM(189), SITE(31577)); }), o_25936}; call(G.lay_6024, undefined, t50178, uint32_t(11)); });
return undefined;
}
// function 91444
Value w3331(const Call& c) { (void)c;     Value q2_28575 = c[0]; 
return ({ const Value t56086 = get(q2_28575, NM(1537), SITE(35202)); truthy(t56086) ? t56086 : Value(0.0); });
}
// function 92022
Value w3380(const Call& c) { (void)c;     Value v_28979 = c[0]; 
return Value((num(v_28979) * 0.74));
}
// function 92237
Value w3407(const Call& c) { (void)c;   const Value K_29083 = c.fn->held_()[0];  Value q2_29102 = c[0]; 
return ({ const Value t57426 = get(K_29083, NM(101), SITE(35848)); ({ const Value t57427[] = {q2_29102}; invoke(t57426, NM(344), SITE(35849), t57427, uint32_t(1)); }); });
}
// r 92511
Value f3436(double n3_29326, Value world_29308, Box* i_29320) { Globals& G = *now_; 
return ({ const Value t57997[] = {get(world_29308, NM(86), SITE(36106)), Value((4700.0 + n3_29326)), i_29320->v}; call(G.hash_29, undefined, t57997, uint32_t(3)); });
}
// function 98789
Value w3688(const Call& c) { (void)c;     Value t_31227 = c[0]; 
return get(t_31227, NM(167), SITE(38122));
}
// X 98881
double f3704(double y_31329, double lean5_31301, double hip_31298) { 
return ((lean5_31301 * (y_31329 - hip_31298)) / 0.8);
}
// paintBack 101756
Value f3805(Value K0_32089, Value i_32090, Value X_32091) { Globals& G = *now_; 
Value land_32092 = get(get(K0_32089, NM(101), SITE(38659)), NM(63), SITE(38660)); Value zr_32093 = get(i_32090, NM(1680), SITE(38661)); Value z_32094 = get(i_32090, NM(88), SITE(38662)); double m3_32095 = ({ Value t63364 = get(K0_32089, NM(166), SITE(38663)); (num(t63364) / num(add(z_32094, get(K0_32089, NM(257), SITE(38664))))); }); Value x_32096 = ({ const Value t63365 = K0_32089; ({ const Value t63366[] = {X_32091, z_32094}; invoke(t63365, NM(268), SITE(38665), t63366, uint32_t(2)); }); }); double r_32097 = (((num(get(i_32090, NM(749), SITE(38666))) / 2.0) + 70.0) * m3_32095); Value K_32098 = ({ Obj* t63367 = object(6); copyInto(t63367, K0_32089); t63367->put(NM(267), get(i_32090, NM(267), SITE(38667))); t63367->put(NM(1513), Value(true)); t63367->put(NM(1574), Value(less(get(i_32090, NM(91), SITE(38668)), Value(0.0), 1))); t63367->put(NM(212), ({ Obj* t63368 = object(3); copyInto(t63368, get(K0_32089, NM(212), SITE(38669))); t63368->put(NM(0), Value((num(x_32096) - r_32097))); t63368->put(NM(30), Value((2.0 * r_32097))); Value{t63368}; })); t63367->put(NM(272), add(x_32096, Value(r_32097))); Value{t63367}; }); double dx_32099 = ({ double t63369 = (num(get(K_32098, NM(1448), SITE(38670))) * num(zr_32093)); (t63369 / num(get(K_32098, NM(166), SITE(38671)))); }); double i0_32100 = (std::floor(((num(X_32091) - num(get(i_32090, NM(749), SITE(38672)))) / dx_32099)) - 1.0); double N8_32101 = (std::ceil(((2.0 * num(get(i_32090, NM(749), SITE(38673)))) / dx_32099)) + 4.0); Value Y_32102 = ({ const Value t63370[] = {Value((N8_32101 + 2.0))}; construct(global(NM(490), SITE(38674)), t63370, uint32_t(1)); });
{ double e_32103 = 0.0;
for (; (e_32103 < (N8_32101 + 2.0)); (e_32103 = (e_32103 + 1.0))) {
(void)({ double t63377 = e_32103; ({ const Value t63376 = ({ const Value t63372 = K_32098; ({ const Value t63373[] = {({ const Value t63374 = get(K_32098, NM(63), SITE(38675)); ({ const Value t63375[] = {Value(((i0_32100 + e_32103) * dx_32099)), zr_32093}; invoke(t63374, NM(6), SITE(38676), t63375, uint32_t(2)); }); }), zr_32093}; invoke(t63372, NM(269), SITE(38677), t63373, uint32_t(2)); }); }); put(Y_32102, Value(t63377), t63376); t63376; }); });
} }
(void)({ const Value t63381 = ({ const Value t63380 = ({ const Value t63379 = get(i_32090, NM(279), SITE(38678)); truthy(t63379) ? t63379 : ({ Value t63378 = G.DRAW_3198; element(t63378, get(land_32092, NM(1), SITE(38679))); }); }); truthy(t63380) ? t63380 : get(land_32092, NM(459), SITE(38680)); }); ({ const Value t63382[] = {K_32098, ({ const Value t63383 = G.Z5_3199; ({ const Value t63384[] = {zr_32093}; invoke(t63383, NM(334), SITE(38681), t63384, uint32_t(1)); }); }), zr_32093, Value(i0_32100), Value(N8_32101), ({ const Value t63385 = K_32098; ({ const Value t63386[] = {Value((i0_32100 * dx_32099)), zr_32093}; invoke(t63385, NM(268), SITE(38682), t63386, uint32_t(2)); }); }), Value(dx_32099), Value(({ double t63387 = (num(get(K_32098, NM(1448), SITE(38683))) * num(zr_32093)); (t63387 / num(add(zr_32093, get(K_32098, NM(257), SITE(38684))))); })), Y_32102}; call(t63381, undefined, t63382, uint32_t(9)); }); });
return undefined;
}
// at_ 103765
double f3869(Value y2_32431, Value p_32407, Value q2_32408) { Globals& G = *now_; 
Value g_32432 = ({ const Value t64326[] = {p_32407, ({ const Value t64327[] = {y2_32431, add(get(q2_32408, NM(611), SITE(39677)), Value(0.02)), Value((num(get(q2_32408, NM(612), SITE(39678))) - 0.02))}; call(G.clamp_25, undefined, t64327, uint32_t(3)); })}; call(G.span5_3234, undefined, t64326, uint32_t(2)); });
return (truthy(g_32432) ? (({ Value t64328 = element(g_32432, 1.0); (num(t64328) - num(element(g_32432, 0.0))); }) / 2.0) : 0.0);
}
// function 104546
Value w3985(const Call& c) { (void)c;   const Value c2_33062 = c.fn->held_()[0];  Value q2_33078 = c[0]; Value i_33079 = c[1]; 
return ({ const Value t65254 = c2_33062; const Value t65255 = element(t65254, (truthy(i_33079) ? TX(89) : TX(90))); ({ const Value t65256[] = {element(q2_33078, 0.0), element(q2_33078, 1.0)}; call(t65255, t65254, t65256, uint32_t(2)); }); });
}
// P14 105019
Value f3999(double a2_33186, double b_33187, double h0_33188, double h1_33189, Value c2_33190, double z_33191, Value K_33173, Value x_33183, Value e_33184) { if (missing(z_33191)) z_33191 = 0.0; 
return ({ const Value t65474 = K_33173; ({ const Value t65475[] = {add(x_33183, Value(a2_33186)), add(x_33183, Value(b_33187)), Value(h0_33188), Value(h1_33189), Value((num(e_33184) - z_33191)), c2_33190}; invoke(t65474, NM(317), SITE(40582), t65475, uint32_t(6)); }); });
}
// p 105593
Value f4042(double q2_33405, double k_33406, double X_33396, Value o_33397, double r_33399, Value y_33398, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { 
return ({ Value t66117 = add(o_33397, Value(((std::cos(q2_33405) * r_33399) * k_33406))); f4048(Value(X_33396), t66117, add(y_33398, Value(((std::sin(q2_33405) * r_33399) * k_33406))), out9_33315, cache2_33320, sc_33313, S03_33317); });
}
// line8 105913
Value f4090(Value p_33769, Value X_33757, Value k_33761, Value b_33758, Value e_33756) { 
double d_33770 = 0.006; Value w_33771 = listed({Value((num(element(X_33757, 0.0)) * d_33770)), Value(0.0), Value((num(element(X_33757, 2.0)) * d_33770))});
for (Walk t66652(listed({listed({element(k_33761, 0.0), Value((-1.0))}), listed({element(k_33761, 0.0), Value(1.0)}), listed({p_33769, Value(1.0)}), listed({element(k_33761, 0.0), Value((-1.0))}), listed({p_33769, Value(1.0)}), listed({p_33769, Value((-1.0))})})); t66652.next();) { const Value t66653 = listOf(t66652.now()); Value o_33775 = element(t66653, 0.0); Value g_33776 = element(t66653, 1.0);
(void)f4088(f4091(o_33775, g_33776, w_33771), 0.012, 0.012, b_33758, e_33756);
}
return undefined;
}
// function 105952
Value w4099(const Call& c) { (void)c;   const Value g_33789 = c.fn->held_()[0]; const double x02_33785 = num(c.fn->held_()[1]); const double u_33786 = num(c.fn->held_()[2]);  const Value t66696 = listOf(c[0]); Value a2_33800 = element(t66696, 0.0); Value b_33801 = element(t66696, 1.0); Value i_33802 = c[1]; 
return ({ const Value t66697 = g_33789; const Value t66698 = element(t66697, (truthy(i_33802) ? TX(89) : TX(90))); ({ const Value t66699[] = {Value(f4095(a2_33800, x02_33785, u_33786)), Value(f4094(b_33801, u_33786))}; call(t66698, t66697, t66699, uint32_t(2)); }); });
}
// far6 106130
double f4120(Value p_33965) { 
return ((-num(get(p_33965, NM(1647), SITE(41486)))) - 10.4);
}
Value w4120(const Call& c) { (void)c;  return Value(f4120(c[0])); }
// function 108370
Value w4170(const Call& c) { (void)c;   const double reach6_34248 = num(c.fn->held_()[0]); const Value plan8_34239 = c.fn->held_()[1]; const Value from3_34241 = c.fn->held_()[2]; const Value len_34240 = c.fn->held_()[3];  Value dir_34259 = c[0]; 
Value l_34260 = Value(array());
{ double d_34261 = 0.0;
for (; (d_34261 < reach6_34248); (void)(d_34261 = (d_34261 + 0.5))) {
(void)({ const Value t67242 = l_34260; ({ const Value t67243[] = {Value(std::fabs(({ Value t67248 = ({ const Value t67244[] = {({ Value t67245 = (less(dir_34259, Value(0.0), 1) ? from3_34241 : len_34240); add(t67245, Value((num(dir_34259) * (d_34261 + 0.5)))); })}; call(plan8_34239, undefined, t67244, uint32_t(1)); }); (num(t67248) - num(({ const Value t67246[] = {({ Value t67247 = (less(dir_34259, Value(0.0), 1) ? from3_34241 : len_34240); add(t67247, Value((num(dir_34259) * d_34261))); })}; call(plan8_34239, undefined, t67246, uint32_t(1)); }))); })))}; invoke(t67242, NM(5), SITE(41690), t67243, uint32_t(1)); }); });
} }
return l_34260;
}
// fade 108506
Value f4205(double t_34444, Value W22_34425) { 
return ((t_34444 <= 0.0) ? Value(0.5) : ((t_34444 >= 1.0) ? Value(0.0) : element(W22_34425, double(i32((t_34444 * 256.0)) | i32(0.0)))));
}
// function 108614
Value w4229(const Call& c) { (void)c;   const Value k_34545 = c.fn->held_()[0];  Value h4_34548 = c[0]; 
return Value((((-num(h4_34548)) * 100.0) * num(k_34545)));
}
// first3 109071
Value f4320(double s2_35025, Value Y_35011, Value len_34625, Value back0_34844, Value base9_34837, Value O2_34835, Box* topH_34658, Value roof4_34838, Value E2_34614, Value bay4_34839) { 
Value l_35026 = ({ const Value t68699 = Y_35011; ({ const Value t68700[] = {Value(function(w4321, "", 0, {}, 2))}; invoke(t68699, NM(41), SITE(42458), t68700, uint32_t(1)); }); }); double m4_35027 = std::ceil(((num(len_34625) - num(back0_34844)) * 2.0));
Value left_35028 = lengthOf(l_35026, SITE(42459));
{ double i_35029 = 0.0;
for (; truthy(({ const bool t68702 = (i_35029 < m4_35027); !t68702 ? Value(t68702) : left_35028; })); (i_35029 = (i_35029 + 1.0))) {
{
Value z_35030 = add(back0_34844, Value((((s2_35025 > 0.0) ? i_35029 : ((m4_35027 - 1.0) - i_35029)) / 2.0))); const Value t68703 = listOf(f4282(z_35030, O2_34835, len_34625, topH_34658, base9_34837, roof4_34838, E2_34614, bay4_34839)); Value t_35031 = element(t68703, 0.0); Value b_35032 = element(t68703, 1.0);
{ double j_35033 = Jmax(0.0, std::ceil(((num(b_35032) - 1.0) - num(base9_34837))));
for (; (({ double t68705 = j_35033; less(Value(t68705), lengthOf(l_35026, SITE(42460)), 0); }) && less(element(Y_35011, j_35033), t_35031, 2)); (j_35033 = (j_35033 + 1.0))) {
if (equal(element(l_35026, j_35033), null)) {
{
(void)({ double t68709 = j_35033; ({ const Value t68708 = ({ const Value t68706 = O2_34835; ({ const Value t68707[] = {element(Y_35011, j_35033), z_35030, Value(s2_35025)}; invoke(t68706, NM(963), SITE(42461), t68707, uint32_t(3)); }); }); put(l_35026, Value(t68709), t68708); t68708; }); });
(left_35028 = Value((num(left_35028) - 1.0)));
}
}
} }
}
} }
return l_35026;
}
// taxi 111543
Value f4420(Value P14_35534) { Globals& G = *now_; 
Value d_35535 = ({ const Value t69336[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t69336, uint32_t(7)); });
(void)({ const Value t69337 = P14_35534; ({ const Value t69338[] = {({ const Value t69339[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3451, undefined, t69339, uint32_t(5)); }), TX(2489)}; invoke(t69337, NM(166), SITE(42751), t69338, uint32_t(2)); }); });
(void)({ const Value t69340 = P14_35534; ({ const Value t69341[] = {d_35535, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t69340, NM(166), SITE(42752), t69341, uint32_t(2)); }); });
(void)({ const Value t69342 = P14_35534; ({ const Value t69343[] = {d_35535, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t69342, NM(201), SITE(42753), t69343, uint32_t(4)); }); });
(void)({ const Value t69344 = P14_35534; ({ const Value t69345[] = {({ const Value t69346[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3451, undefined, t69346, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t69344, NM(166), SITE(42754), t69345, uint32_t(2)); }); });
(void)({ const Value t69347 = P14_35534; ({ const Value t69348[] = {d_35535, Value(0.5), TX(1415), Value(0.6)}; invoke(t69347, NM(168), SITE(42755), t69348, uint32_t(4)); }); });
return undefined;
}
// function 111863
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_35595 = c.fn->held_()[0];   
(void)({ const Value t69555 = P14_35595; ({ const Value t69556[] = {({ const Value t69557[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3451, undefined, t69557, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t69555, NM(166), SITE(42831), t69556, uint32_t(2)); }); });
return undefined;
}
// rowsOf 127188
Value f4469(Value o_35835, double room8_35836) { if (missing(room8_35836)) room8_35836 = Jmin(364.0, (num(global(NM(34), SITE(43131))) - 76.0)); 


for (Walk t70184(listed({Value(14.0), Value(6.0)})); t70184.next();) { Value pad2_35853 = t70184.now();
{
Value c2_35854 = ({ Value t70185 = lengthOf(o_35835, SITE(43132)); f4474(t70185, f4472(o_35835, pad2_35853, room8_35836)); });
if (truthy(c2_35854)) {
return f4470(o_35835, c2_35854, Value(function(w4475, "", 0, {}, 2)));
}
}
}
Value top2_35840 = ({ const Value t70186 = o_35835; ({ const Value t70187[] = {Value(function(w4476, "", 1, {}, 2))}; invoke(t70186, NM(4), SITE(43133), t70187, uint32_t(1)); }); }); Value rest5_35841 = ({ const Value t70188 = o_35835; ({ const Value t70189[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70188, NM(4), SITE(43134), t70189, uint32_t(1)); }); });
if (truthy(({ const Value t70190 = lengthOf(top2_35840, SITE(43135)); !truthy(t70190) ? t70190 : lengthOf(rest5_35841, SITE(43136)); }))) {
for (Walk t70191(listed({Value(14.0), Value(6.0)})); t70191.next();) { Value pad2_35857 = t70191.now();
{
Value c2_35858 = ({ Value t70192 = lengthOf(rest5_35841, SITE(43137)); f4474(t70192, f4472(rest5_35841, pad2_35857, room8_35836)); });
if (truthy(({ const Value t70193 = c2_35858; !truthy(t70193) ? t70193 : Value(less(c2_35858, lengthOf(top2_35840, SITE(43138)), 1)); }))) {
return ({ Value t70195 = ({ Arr* t70194 = array(2); spread(t70194, top2_35840); spread(t70194, rest5_35841); Value{t70194}; }); double t70196 = (num(c2_35858) * num(lengthOf(top2_35840, SITE(43139)))); f4470(t70195, Value(t70196), Value(function(w4478, "", 1, {top2_35840, c2_35858}, 2))); });
}
}
}
}
return ({ double t70197 = f4472(o_35835, Value(14.0), room8_35836); f4470(o_35835, Value(t70197), Value(function(w4479, "", 0, {}, 2))); });
}
// function 128291
Value w4495(const Call& c) { (void)c;   const double cr_35935 = num(c.fn->held_()[0]); Box* Y_35939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_35936 = num(c.fn->held_()[2]);  Value q2_35945 = c[0]; Value i_35946 = c[1]; 
return Value(({ double t70320 = (num(q2_35945) * cr_35935); (t70320 + (num(element(Y_35939->v, i_35946)) * sr_35936)); }));
}
// function 137290
Value w4564(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_36451 = c.fn->held_()[0];  Value c2_36452 = c[0]; 
return Value(equal(({ const Value t71274[] = {c2_36452}; call(G.headOf_4137, undefined, t71274, uint32_t(1)); }), head6_36451));
}
// dreamFor 145993
Value f4679(Value s2_37004, Value c2_37005, Box* die2_36752) { 
Value k_37006 = ({ const Value t72342 = f4676(s2_37004, die2_36752); ({ const Value t72343[] = {Value(function(w4680, "", 1, {c2_37005}, 2))}; invoke(t72342, NM(332), SITE(44731), t72343, uint32_t(1)); }); });
return (truthy(({ const Value t72346 = k_37006; !truthy(t72346) ? t72346 : Value(!truthy(({ const Value t72345 = get(get(s2_37004, NM(1875), SITE(44732)), NM(1878), SITE(44733)); !truthy(t72345) ? t72345 : Value(({ Value t72344 = get(get(get(s2_37004, NM(1875), SITE(44734)), NM(1878), SITE(44735)), NM(1), SITE(44736)); !equal(t72344, get(c2_37005, NM(1), SITE(44737))); })); }))); })) ? k_37006 : TX(26));
}
// rumour 146068
Value w4691(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; const Value evening2_36742 = c.fn->held_()[3]; Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_36758 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_37028 = c[0]; Value id_37029 = c[1]; 
(void)({ const Value t72389[] = {s2_37028}; call(free4_36772, undefined, t72389, uint32_t(1)); });
Value c2_37030 = ({ const Value t72390[] = {s2_37028, id_37029}; call(own8_36747->v, undefined, t72390, uint32_t(2)); }); Value k_37031 = ({ const Value t72395 = c2_37030; !truthy(t72395) ? t72395 : ({ const Value t72393 = ({ const Value t72391 = global(NM(2), SITE(44777)); ({ const Value t72392[] = {G.KITS_164}; invoke(t72391, NM(421), SITE(44778), t72392, uint32_t(1)); }); }); ({ const Value t72394[] = {Value(function(w4692, "", 1, {c2_37030, s2_37028}, 2))}; invoke(t72393, NM(332), SITE(44779), t72394, uint32_t(1)); }); }); });
(void)({ const Value t72396[] = {k_37031, TX(2814)}; call(need3_36743, undefined, t72396, uint32_t(2)); });
(void)({ const Value t72397[] = {s2_37028}; call(evening2_36742, undefined, t72397, uint32_t(1)); });
(void)f4667(s2_37028, k_37031, MISSING);
(void)({ const Value t72398[] = {s2_37028, glue({TX(2815), ({ const Value t72399[] = {get(c2_37030, NM(92), SITE(44780))}; call(the2_36758->v, undefined, t72399, uint32_t(1)); }), TX(2661), element(get(get(element(G.KITS_164, k_37031), NM(1844), SITE(44781)), NM(337), SITE(44782)), 1.0)})}; call(note2_36739->v, undefined, t72398, uint32_t(2)); });
return undefined;
}
// engine 146077
Value w4693(const Call& c) { (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* ready7_36748 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_36742 = c.fn->held_()[4]; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_36775 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_36758 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_36750 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_36774 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_36749 = c.fn->held_()[13]; Box* pick7_36751 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_37033 = c[0]; Value id_37034 = c[1]; Value k_37035 = c[2]; Value from3_37036 = c[3]; 
(void)({ const Value t72401[] = {s2_37033}; call(free4_36772, undefined, t72401, uint32_t(1)); });
Value c2_37037 = ({ const Value t72402[] = {s2_37033, id_37034}; call(own8_36747->v, undefined, t72402, uint32_t(2)); }); Value q2_37038 = f4690(s2_37033, c2_37037, k_37035, need3_36743, stamp3_36746); const Value t72405 = listOf(({ const Value t72403 = Value(toStr(from3_37036)); ({ const Value t72404[] = {TX(103)}; invoke(t72403, NM(45), SITE(44785), t72404, uint32_t(1)); }); })); Value w_37039 = element(t72405, 0.0); Value donor_37040 = element(t72405, 1.0); Value f3_37041 = element(get(q2_37038, NM(80), SITE(44786)), w_37039);
(void)({ const Value t72406[] = {f3_37041, TX(2816)}; call(need3_36743, undefined, t72406, uint32_t(2)); });
(void)({ const Value t72407[] = {Value(less(lengthOf(f4664(s2_37033), SITE(44787)), Value(2.0), 0)), TX(2817)}; call(need3_36743, undefined, t72407, uint32_t(2)); });
Value e_37042 = made(SHAPE(708), {Value(({ const Value t72408 = s2_37033; const double t72410 = num(get(t72408, NM(1), SITE(44788))); const double t72411 = (t72410 + 1.0); set(t72408, NM(1), Value(t72411), SITE(44789)); t72410; })), k_37035, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_37039, TX(1342))) {
{
Value d_37043 = ({ const Value t72412[] = {s2_37033, donor_37040}; call(own8_36747->v, undefined, t72412, uint32_t(2)); });
(void)({ const Value t72413[] = {({ const Value t72424 = ({ const Value t72419 = ({ const Value t72418 = ({ const Value t72416 = ({ const Value t72414 = f4668(s2_37033, d_37043, stamp3_36746); !truthy(t72414) ? t72414 : Value(!equal(d_37043, c2_37037)); }); !truthy(t72416) ? t72416 : Value(({ Value t72415 = get(d_37043, NM(92), SITE(44790)); equal(t72415, get(q2_37038, NM(1840), SITE(44791))); })); }); !truthy(t72418) ? t72418 : ({ const Value t72417[] = {s2_37033, d_37043}; call(ready7_36748->v, undefined, t72417, uint32_t(2)); }); }); !truthy(t72419) ? t72419 : Value(!truthy(get(d_37043, NM(1909), SITE(44792)))); }); !truthy(t72424) ? t72424 : Value(({ Value t72423 = ({ Value t72421; t72421 = ({ const Value t72422 = get(s2_37033, NM(1910), SITE(44793)); if (t72422.none()) goto L72420; get(t72422, NM(81), SITE(44794)); }); L72420: t72421; }); !equal(t72423, get(d_37043, NM(1), SITE(44795))); })); }), TX(2818)}; call(need3_36743, undefined, t72413, uint32_t(2)); });
(void)({ const Value t72425[] = {s2_37033}; call(evening2_36742, undefined, t72425, uint32_t(1)); });
Value mine5_37044 = Value(function(w4694, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2));
(void)({ const Value t72426 = global(NM(2), SITE(44796)); ({ const Value t72427[] = {e_37042, made(SHAPE(709), {Value(Jround(num(get(d_37043, NM(1840), SITE(44797))))), Value(Jround(num(get(d_37043, NM(1870), SITE(44798))))), get(d_37043, NM(1480), SITE(44799)), get(d_37043, NM(1869), SITE(44800)), ({ const Value t72428 = get(d_37043, NM(1861), SITE(44801)); ({ const Value t72429[] = {mine5_37044}; invoke(t72428, NM(4), SITE(44802), t72429, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72426, NM(406), SITE(44803), t72427, uint32_t(2)); }); });
(void)({ const Value t72432 = ({ const Value t72430 = get(d_37043, NM(1861), SITE(44804)); ({ const Value t72431[] = {Value(function(w4695, "", 1, {mine5_37044, Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2))}; invoke(t72430, NM(4), SITE(44805), t72431, uint32_t(1)); }); }); set(d_37043, NM(1861), t72432, SITE(44806)); t72432; });
(void)({ const Value t72433 = global(NM(2), SITE(44807)); ({ const Value t72434[] = {d_37043, made(SHAPE(710), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t72433, NM(406), SITE(44808), t72434, uint32_t(2)); }); });
(void)({ const Value t72437 = ({ const Value t72435 = get(s2_37033, NM(1884), SITE(44809)); ({ const Value t72436[] = {Value(function(w4696, "", 1, {d_37043}, 2))}; invoke(t72435, NM(4), SITE(44810), t72436, uint32_t(1)); }); }); set(s2_37033, NM(1884), t72437, SITE(44811)); t72437; });
(void)({ const Value t72438[] = {s2_37033, TX(2781), get(d_37043, NM(92), SITE(44812)), TX(2819), listed({TX(1101)}), Value(3.0)}; call(show3_36775->v, undefined, t72438, uint32_t(6)); });
(void)({ const Value t72439[] = {s2_37033, glue({TX(2820), ({ const Value t72440[] = {get(d_37043, NM(92), SITE(44813))}; call(the2_36758->v, undefined, t72440, uint32_t(1)); }), TX(2821)})}; call(note2_36739->v, undefined, t72439, uint32_t(2)); });
}
} else {
{
(void)({ const Value t72441[] = {s2_37033, get(f3_37041, NM(457), SITE(44814))}; call(cash3_36741->v, undefined, t72441, uint32_t(2)); });
(void)({ const Value t72442[] = {s2_37033, Value((-num(get(f3_37041, NM(457), SITE(44815))))), TX(2822)}; call(pay2_36740->v, undefined, t72442, uint32_t(3)); });
const Value t72443 = listOf(get(f3_37041, NM(1866), SITE(44816))); Value l_37048 = element(t72443, 0.0); Value h4_37049 = element(t72443, 1.0);
(void)({ const double t72445 = Jround(num(({ const Value t72444[] = {s2_37033, l_37048, h4_37049}; call(between6_36750->v, undefined, t72444, uint32_t(3)); }))); set(e_37042, NM(1866), Value(t72445), SITE(44817)); t72445; });
if (truthy(get(f3_37041, NM(1926), SITE(44818)))) {
(void)({ const double t72446 = 0.0; set(e_37042, NM(1480), Value(t72446), SITE(44819)); t72446; });
} else {
{
(void)({ const double t72447 = 1.0; set(e_37042, NM(382), Value(t72447), SITE(44820)); t72447; });
(void)({ const double t72449 = Jround(num(({ const Value t72448[] = {s2_37033, Value(35.0), Value(90.0)}; call(between6_36750->v, undefined, t72448, uint32_t(3)); }))); set(e_37042, NM(1867), Value(t72449), SITE(44821)); t72449; });
Value can5_37050 = ({ const Value t72451 = ({ const Value t72450[] = {get(q2_37038, NM(911), SITE(44822))}; call(canHave2_36774->v, undefined, t72450, uint32_t(1)); }); ({ const Value t72452[] = {Value(function(w4697, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2))}; invoke(t72451, NM(4), SITE(44823), t72452, uint32_t(1)); }); });
if (truthy(({ const Value t72453[] = {s2_37033, Value(0.4)}; call(hit2_36749, undefined, t72453, uint32_t(2)); }))) {
(void)({ const Value t72454 = get(e_37042, NM(1861), SITE(44824)); ({ const Value t72455[] = {made(SHAPE(680), {({ const Value t72456[] = {s2_37033, can5_37050}; call(pick7_36751->v, undefined, t72456, uint32_t(2)); }), Value(false)})}; invoke(t72454, NM(5), SITE(44825), t72455, uint32_t(1)); }); });
}
}
}
(void)({ const Value t72457[] = {s2_37033, (truthy(get(f3_37041, NM(1926), SITE(44830))) ? glue({({ const Value t72458[] = {get(q2_37038, NM(122), SITE(44826))}; call(cap4_36764->v, undefined, t72458, uint32_t(1)); }), TX(2823), ({ const Value t72459[] = {get(f3_37041, NM(457), SITE(44827))}; call(money2_36766->v, undefined, t72459, uint32_t(1)); }), TX(2824)}) : glue({({ const Value t72460[] = {get(q2_37038, NM(122), SITE(44828))}; call(cap4_36764->v, undefined, t72460, uint32_t(1)); }), TX(2825), ({ const Value t72461[] = {get(f3_37041, NM(457), SITE(44829))}; call(money2_36766->v, undefined, t72461, uint32_t(1)); }), TX(2826)}))}; call(note2_36739->v, undefined, t72457, uint32_t(2)); });
}
}
(void)f4666(s2_37033, TX(2638), e_37042);
return undefined;
}
// function 146181
Value w4706(const Call& c) { (void)c;   const Value c2_37077 = c.fn->held_()[0];  Value x2_37082 = c[0]; 
return Value(!truthy(({ const Value t72599 = get(get(c2_37077, NM(428), SITE(44950)), NM(840), SITE(44951)); ({ const Value t72600[] = {get(x2_37082, NM(1), SITE(44952))}; invoke(t72599, NM(249), SITE(44953), t72600, uint32_t(1)); }); })));
}
// function 148349
Value w4857(const Call& c) { (void)c;     Value x_37574 = c[0]; Value y_37575 = c[1]; 
return Value(({ double t73993 = f4796(x_37574, undefined, undefined); (t73993 - f4796(y_37575, undefined, undefined)); }));
}
// story 150157
Value f4947(Value s2_37933, Value e_37934, Value car3_37935, Value got_37936) { Globals& G = *now_; 
Value beat3_37937 = ({ const Value t75507 = ({ const Value t75505 = get(e_37934, NM(801), SITE(47761)); ({ const Value t75506[] = {Value(function(w4948, "", 1, {}, 2))}; invoke(t75505, NM(4), SITE(47762), t75506, uint32_t(1)); }); }); ({ const Value t75508[] = {Value(function(w4949, "", 1, {s2_37933}, 2))}; invoke(t75507, NM(41), SITE(47763), t75508, uint32_t(1)); }); }); Value who4_37938 = (truthy(lengthOf(beat3_37937, SITE(47769))) ? glue({TX(3376), (less(lengthOf(beat3_37937, SITE(47768)), Value(2.0), 1) ? ({ Value t75515 = add(({ const Value t75511 = ({ const Value t75509 = beat3_37937; ({ const Value t75510[] = {Value(0.0), Value((-1.0))}; invoke(t75509, NM(197), SITE(47764), t75510, uint32_t(2)); }); }); ({ const Value t75512[] = {TX(2756)}; invoke(t75511, NM(42), SITE(47765), t75512, uint32_t(1)); }); }), TX(3377)); add(t75515, ({ const Value t75513 = beat3_37937; ({ const Value t75514[] = {Value((-1.0))}; invoke(t75513, NM(6), SITE(47766), t75514, uint32_t(1)); }); })); }) : ({ const Value t75516 = beat3_37937; ({ const Value t75517[] = {TX(3377)}; invoke(t75516, NM(42), SITE(47767), t75517, uint32_t(1)); }); }))}) : TX(26)); Value o_37939 = get(e_37934, NM(1183), SITE(47770)); Value opp_37940 = ({ const Value t75519 = get(e_37934, NM(2049), SITE(47771)); !truthy(t75519) ? t75519 : ({ const Value t75518[] = {s2_37933, get(e_37934, NM(2049), SITE(47772))}; call(G.nameOf_4508, undefined, t75518, uint32_t(2)); }); }); Value t_37941 = ({ const Value t75522 = ({ const Value t75520 = get(e_37934, NM(1862), SITE(47773)); ({ const Value t75521[] = {Value((-1.0))}; invoke(t75520, NM(6), SITE(47774), t75521, uint32_t(1)); }); }); truthy(t75522) ? t75522 : Value(object()); }); Value whose2_37942 = (truthy(get(e_37934, NM(14), SITE(47784))) ? glue({TX(3349), get(({ Value t75523 = G.RIVALS_4455; element(t75523, get(e_37934, NM(938), SITE(47775))); }), NM(97), SITE(47776)), TX(3378), ({ const Value t75524[] = {get(car3_37935, NM(92), SITE(47777))}; call(G.carName_4418, undefined, t75524, uint32_t(1)); })}) : (truthy(get(car3_37935, NM(1901), SITE(47783))) ? glue({TX(3379), ({ const Value t75525[] = {get(car3_37935, NM(92), SITE(47778))}; call(G.carName_4418, undefined, t75525, uint32_t(1)); })}) : (({ Value t75528 = get(get(s2_37933, NM(1875), SITE(47780)), NM(2094), SITE(47781)); !equal(t75528, get(car3_37935, NM(1), SITE(47782))); }) ? glue({TX(3349), ({ const Value t75526[] = {get(car3_37935, NM(92), SITE(47779)), ({ const Value t75527[] = {e_37934, car3_37935}; call(G.foreign_4424, undefined, t75527, uint32_t(2)); })}; call(G.the_4422, undefined, t75526, uint32_t(2)); })}) : TX(26)))); Value title_37943 = add((equal(get(e_37934, NM(9), SITE(47795)), TX(519)) ? glue({get(({ Value t75529 = G.CLASSES_4438; element(t75529, get(e_37934, NM(2008), SITE(47785))); }), NM(18), SITE(47786)), TX(3380), Value((num(get(s2_37933, NM(1849), SITE(47787))) / 2.0))}) : (equal(get(e_37934, NM(9), SITE(47794)), TX(3142)) ? get(e_37934, NM(18), SITE(47788)) : (equal(get(e_37934, NM(9), SITE(47793)), TX(2929)) ? get(e_37934, NM(18), SITE(47789)) : glue({TX(3132), ({ const Value t75531 = get(({ Value t75530 = G.GROUPS2_4440; element(t75530, get(e_37934, NM(2042), SITE(47790))); }), NM(18), SITE(47791)); invoke(t75531, NM(1930), SITE(47792), nullptr, uint32_t(0)); })})))), whose2_37942);
if (!truthy(get(car3_37935, NM(1901), SITE(47796)))) {
(void)({ Value t75533 = get(s2_37933, NM(1875), SITE(47798)); ({ const Value t75532 = get(car3_37935, NM(1), SITE(47797)); set(t75533, NM(2094), t75532, SITE(47799)); t75532; }); });
}
Value first3_37944 = (truthy(get(e_37934, NM(2069), SITE(47801))) ? glue({TX(3381), get(e_37934, NM(2069), SITE(47800)), TX(3382), ({ const Value t75534[] = {who4_37938}; call(G.low6_4466, undefined, t75534, uint32_t(1)); })}) : who4_37938);
Value m3_37945 = (truthy(({ const Value t75536[] = {get(e_37934, NM(2049), SITE(47804))}; call(G.isRival_4506, undefined, t75536, uint32_t(1)); })) ? ({ Value t75535 = get(s2_37933, NM(1900), SITE(47802)); element(t75535, get(e_37934, NM(2049), SITE(47803))); }) : null); Value again3_37946 = (truthy(({ const Value t75542 = ({ const Value t75541 = m3_37945; !truthy(t75541) ? t75541 : Value(!truthy(get(e_37934, NM(2072), SITE(47807)))); }); !truthy(t75542) ? t75542 : Value(less(get(m3_37945, NM(311), SITE(47808)), Value((-3.0)), 2)); })) ? glue({TX(3383), ({ const Value t75538 = ({ Value t75537 = G.WORD2_4603; element(t75537, (-num(get(m3_37945, NM(311), SITE(47805))))); }); truthy(t75538) ? t75538 : TX(3384); }), TX(3385), ({ const Value t75539[] = {({ Value t75540 = G.RIVALS_4455; element(t75540, get(e_37934, NM(2049), SITE(47806))); })}; call(G.him_4462, undefined, t75539, uint32_t(1)); }), TX(2700)}) : TX(26));
if (truthy(get(e_37934, NM(2072), SITE(47809)))) {
return glue({title_37943, TX(2661), first3_37944, TX(2661), ({ const Value t75543[] = {s2_37933, TX(1394), listed({TX(3386), TX(3387), TX(3388), TX(3389)})}; call(G.say2_4410, undefined, t75543, uint32_t(3)); }), TX(190), ({ const Value t75544[] = {got_37936}; call(G.money_4401, undefined, t75544, uint32_t(1)); }), (truthy(get(e_37934, NM(14), SITE(47810))) ? TX(3390) : TX(26)), TX(2661), ({ const Value t75545[] = {s2_37933, TX(3391), listed({TX(3392), TX(3393), TX(3394), TX(3395), TX(3396)})}; call(G.say2_4410, undefined, t75545, uint32_t(3)); })});
}
Value end_37947 = (!truthy(o_37939) ? (truthy(get(e_37934, NM(2090), SITE(47816))) ? TX(3397) : (truthy(get(e_37934, NM(1880), SITE(47815))) ? (truthy(get(e_37934, NM(1423), SITE(47814))) ? TX(3398) : (truthy(({ const Value t75548 = get(e_37934, NM(1989), SITE(47812)); ({ const Value t75549[] = {Value(function(w4950, "", 1, {}, 2))}; invoke(t75548, NM(8), SITE(47813), t75549, uint32_t(1)); }); })) ? TX(3399) : glue({({ const Value t75546[] = {get(car3_37935, NM(92), SITE(47811)), ({ const Value t75547[] = {e_37934, car3_37935}; call(G.foreign_4424, undefined, t75547, uint32_t(2)); })}; call(G.The_4423, undefined, t75546, uint32_t(2)); }), TX(3400)}))) : TX(26))) : (truthy(get(o_37939, NM(239), SITE(47831))) ? (truthy(({ const Value t75550 = get(e_37934, NM(2090), SITE(47817)); !truthy(t75550) ? t75550 : Value(!truthy(get(e_37934, NM(1880), SITE(47818)))); })) ? TX(3401) : TX(3402)) : ({ Value t75562 = made(SHAPE(794), {glue({TX(3403), opp_37940, TX(3404), ({ const Value t75551[] = {get(o_37939, NM(2006), SITE(47819)), Value(3.0)}; call(G.sec5_4403, undefined, t75551, uint32_t(2)); })}), glue({opp_37940, TX(3405)}), glue({({ const Value t75552[] = {get(car3_37935, NM(92), SITE(47820)), ({ const Value t75553[] = {e_37934, car3_37935}; call(G.foreign_4424, undefined, t75553, uint32_t(2)); })}; call(G.the_4422, undefined, t75552, uint32_t(2)); }), TX(3406), opp_37940}), glue({TX(3407), ({ const Value t75554[] = {({ const Value t75555 = get(t_37941, NM(2002), SITE(47821)); !t75555.none() ? t75555 : Value(0.0); })}; call(G.sec5_4403, undefined, t75554, uint32_t(1)); }), TX(3291), ({ const Value t75556[] = {get(t_37941, NM(2004), SITE(47822))}; call(G.an_4404, undefined, t75556, uint32_t(1)); }), TX(3408), opp_37940, TX(3409), ({ const Value t75557[] = {get(o_37939, NM(2006), SITE(47823)), Value(3.0)}; call(G.sec5_4403, undefined, t75557, uint32_t(2)); })}), glue({TX(3410), opp_37940}), (less(get(o_37939, NM(2006), SITE(47829)), Value(0.02), 0) ? glue({TX(3411), opp_37940, TX(3412), ({ const Value t75558[] = {get(o_37939, NM(2006), SITE(47824)), Value(3.0)}; call(G.sec5_4403, undefined, t75558, uint32_t(2)); }), TX(2756), ({ const Value t75559[] = {get(o_37939, NM(2006), SITE(47825)), t_37941, e_37934}; call(G.gapText_4604, undefined, t75559, uint32_t(3)); })}) : (less(get(o_37939, NM(2006), SITE(47828)), Value(0.1), 0) ? glue({TX(3411), opp_37940, TX(3412), ({ const Value t75560[] = {get(o_37939, NM(2006), SITE(47826))}; call(G.sec5_4403, undefined, t75560, uint32_t(1)); })}) : glue({opp_37940, TX(3413), ({ const Value t75561[] = {get(o_37939, NM(2006), SITE(47827))}; call(G.sec5_4403, undefined, t75561, uint32_t(1)); }), TX(3414)})))}); element(t75562, get(o_37939, NM(2005), SITE(47830))); })));
Value tail3_37948 = (truthy(got_37936) ? glue({TX(190), ({ const Value t75563[] = {got_37936}; call(G.money_4401, undefined, t75563, uint32_t(1)); }), (truthy(get(e_37934, NM(14), SITE(47832))) ? TX(3390) : TX(26)), TX(2700)}) : TX(26));
if (truthy(({ const bool t75564 = !truthy(o_37939); t75564 ? Value(t75564) : get(o_37939, NM(239), SITE(47833)); }))) {
return glue({title_37943, TX(2661), (truthy(first3_37944) ? add(first3_37944, TX(2661)) : TX(26)), end_37947, tail3_37948});
}
return glue({title_37943, TX(2661), (truthy(get(e_37934, NM(2069), SITE(47837))) ? ({ Value t75567 = ({ const Value t75565[] = {s2_37933, TX(3415), listed({glue({TX(3416), get(e_37934, NM(2069), SITE(47834)), TX(3417)}), glue({get(e_37934, NM(2069), SITE(47835)), TX(3418)}), glue({TX(3381), get(e_37934, NM(2069), SITE(47836)), TX(3419)})})}; call(G.say2_4410, undefined, t75565, uint32_t(3)); }); add(t75567, (truthy(who4_37938) ? glue({TX(2756), ({ const Value t75566[] = {who4_37938}; call(G.low6_4466, undefined, t75566, uint32_t(1)); }), TX(3420), end_37947}) : glue({TX(3421), end_37947}))); }) : (truthy(who4_37938) ? glue({who4_37938, TX(3420), end_37947}) : ({ const Value t75568[] = {end_37947}; call(G.cap3_4465, undefined, t75568, uint32_t(1)); }))), TX(2700), tail3_37948, again3_37946, ((!truthy(who4_37938) && !truthy(get(e_37934, NM(2069), SITE(47844)))) ? ({ const Value t75569[] = {s2_37933, TX(2642), (equal(get(e_37934, NM(1716), SITE(47843)), TX(185)) ? listed({TX(26), TX(3422), TX(3423)}) : listed({TX(26), (truthy(({ Value t75571; t75571 = ({ const Value t75572 = get(e_37934, NM(295), SITE(47838)); if (t75572.none()) goto L75570; get(t75572, NM(83), SITE(47839)); }); L75570: t75571; })) ? TX(26) : TX(3424)), TX(3425), (equal(get(e_37934, NM(944), SITE(47842)), Value(4.0)) ? (less(({ const Value t75576 = ({ Value t75574; t75574 = ({ const Value t75575 = get(e_37934, NM(295), SITE(47840)); if (t75575.none()) goto L75573; get(t75575, NM(167), SITE(47841)); }); L75573: t75574; }); !t75576.none() ? t75576 : Value(9.0); }), Value(13.0), 0) ? TX(3426) : TX(3427)) : TX(3428)), TX(26)}))}; call(G.say2_4410, undefined, t75569, uint32_t(3)); }) : TX(26))});
}
// function 151460
Value w5079(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38332 = c[0]; 
(void)({ const Value t76704[] = {p2_38332, made(SHAPE(823), {Value(1.0), ({ const Value t76705 = get(s2_38252, NM(2121), SITE(48704)); !t76705.none() ? t76705 : Value(3.0); })})}; call(G.pizza_1374, undefined, t76704, uint32_t(2)); });
return undefined;
}
// function 154358
Value w5286(const Call& c) { (void)c;     Value p2_39131 = c[0]; 
return ({ const Value t78832 = p2_39131; ({ const Value t78833[] = {TX(4089), Value(0.0), Value(0.0), Value(0.03), TX(4090)}; invoke(t78832, NM(104), SITE(49892), t78833, uint32_t(5)); }); });
}
// function 154557
Value w5331(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39204 = c[0]; 
return ({ const Value t79085[] = {p2_39204, Value(object())}; call(G.compressor_1365, undefined, t79085, uint32_t(2)); });
}
// function 155029
Value w5352(const Call& c) { Globals& G = *now_; (void)c;     Value i_39273 = c[0]; 
return listed({Value((std::cos(((num(i_39273) * num(G.TAU74_4848)) / 6.0)) * 0.016)), Value((std::sin(((num(i_39273) * num(G.TAU74_4848)) / 6.0)) * 0.016))});
}
// at 155684
Value w5404(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39405 = c.fn->held_()[0]; const Value t0_39408 = c.fn->held_()[1]; const Value w_39404 = c.fn->held_()[2]; const Value c3_39411 = c.fn->held_()[3]; const bool v_39406 = truthy(c.fn->held_()[4]); const Value d_39401 = c.fn->held_()[5]; const Value G15_39403 = c.fn->held_()[6]; const double hx7_39414 = num(c.fn->held_()[7]); const double hy2_39415 = num(c.fn->held_()[8]); const Value l_39413 = c.fn->held_()[9]; const Value c22_39410 = c.fn->held_()[10];  Value t_39417 = c[0]; 
Value m3_39418 = ({ const Value t79683 = y_39405; ({ const Value t79684[] = {t_39417}; invoke(t79683, NM(6), SITE(50343), t79684, uint32_t(1)); }); });
if ((({ Value t79685 = get(m3_39418, NM(93), SITE(50344)); equal(t79685, ({ 0.0; undefined; })); }) && less(t_39417, t0_39408, 1))) {
{
(void)({ const double t79686 = 0.0; set(m3_39418, NM(88), Value(t79686), SITE(50345)); t79686; });
if (less(t_39417, add(t0_39408, Value(0.9)), 0)) {
(void)({ Value t79687 = add(element(w_39404, 0.0), Value(0.04)); f5118(m3_39418, t79687, add(element(w_39404, 1.0), Value(0.04)), undefined); });
}
if (less(t_39417, c3_39411, 1)) {
{
(void)({ const Value t79688 = (v_39406 ? TX(979) : TX(917)); set(m3_39418, NM(95), t79688, SITE(50346)); t79688; });
}
}
}
}
return made(SHAPE(873), {({ const Value t79689[] = {d_39401}; call(G.low7_4872, undefined, t79689, uint32_t(1)); }), listed({m3_39418}), listed({({ const Value t79690[] = {d_39401, G15_39403, get(({ const Value t79691[] = {d_39401}; call(G.low7_4872, undefined, t79691, uint32_t(1)); }), NM(152), SITE(50347))}; call(G.ghost_4875, undefined, t79690, uint32_t(3)); })}), listed({Value(function(w5405, "", 1, {t_39417, t0_39408, G15_39403, c3_39411, Value(hx7_39414), Value(hy2_39415), l_39413, c22_39410, d_39401}, 2))})});
}
// function 155892
Value w5461(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39597 = c.fn->held_()[0];  Value p2_39603 = c[0]; 
return ({ const Value t79927[] = {p2_39603, made(SHAPE(893), {Value(1.0), t_39597, Value(1.0)})}; call(G.hung_1412, undefined, t79927, uint32_t(2)); });
}
// function 155981
Value w5494(const Call& c) { (void)c;   const Value P14_39679 = c.fn->held_()[0];  Value m3_39696 = c[0]; 
return ({ const Value t80108 = ({ const Value t80106 = m3_39696; !truthy(t80106) ? t80106 : Value(({ Value t80105 = get(m3_39696, NM(0), SITE(50662)); less(t80105, Value((num(get(P14_39679, NM(37), SITE(50663))) - 0.5)), 1); })); }); !truthy(t80108) ? t80108 : Value(({ Value t80107 = get(m3_39696, NM(0), SITE(50664)); less(t80107, add(get(P14_39679, NM(272), SITE(50665)), Value(0.4)), 0); })); });
}
// function 156098
Value w5529(const Call& c) { (void)c;   const Value d1_39788 = c.fn->held_()[0]; const Value d0_39787 = c.fn->held_()[1];  Value q2_39794 = c[0]; 
return Value(({ Value t80361 = get(q2_39794, NM(1), SITE(50813)); equal(t80361, ({ Value t80358; t80358 = ({ const Value t80360 = ({ const Value t80359 = d1_39788; truthy(t80359) ? t80359 : d0_39787; }); if (t80360.none()) goto L80357; get(t80360, NM(1), SITE(50814)); }); L80357: t80358; })); }));
}
// function 156276
Value w5553(const Call& c) { (void)c;   const Value wx_39924 = c.fn->held_()[0];  Value p3_39942 = c[0]; 
(void)({ const Value t80586 = p3_39942; ({ const Value t80587[] = {wx_39924, Value(1.12), Value(0.8), Value(0.82), ({ const Value t80588 = p3_39942; ({ const Value t80589[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4347)}), listed({Value(1.0), TX(4348)})}; invoke(t80588, NM(201), SITE(50987), t80589, uint32_t(6)); }); }), Value(0.0)}; invoke(t80586, NM(108), SITE(50988), t80587, uint32_t(6)); }); });
return undefined;
}
// function 156368
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40000 = c.fn->held_()[0]; const Value y_40001 = c.fn->held_()[1]; const double u_39999 = num(c.fn->held_()[2]); const Value t_39998 = c.fn->held_()[3]; const Value f3_40002 = c.fn->held_()[4];  Value p_40004 = c[0]; 
(void)({ const Value t80695[] = {p_40004, x_40000, y_40001, Value((0.5 + (0.5 * u_39999)))}; call(G.caliper_1346, undefined, t80695, uint32_t(4)); });
if (less(t_39998, Value(1.4), 1)) {
for (Walk t80696(listed({Value(0.0), Value(1.0)})); t80696.next();) { Value n3_40005 = t80696.now();
(void)({ const Value t80697 = p_40004; ({ const Value t80698[] = {Value(({ double t80700 = (num(x_40000) - 0.02); (t80700 + ({ double t80699 = (num(n3_40005) * 0.07); (t80699 * num(add(Value(1.0), f3_40002))); })); })), ({ const Value t80701[] = {Value((num(y_40001) - 0.04)), Value(0.0), Value((num(f3_40002) * num(f3_40002)))}; call(G.mix27_4904, undefined, t80701, uint32_t(3)); }), Value(0.045), Value((less(f3_40002, Value(1.0), 0) ? 0.03 : 0.008)), TX(4358), Value(0.6)}; invoke(t80697, NM(108), SITE(51038), t80698, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t80702[] = {t_39998, Value(2.0), Value(2.6)}; call(G.on8_4909, undefined, t80702, uint32_t(3)); }))) {
(void)({ const Value t80703 = p_40004; ({ const Value t80704[] = {({ const Value t80705[] = {add(x_40000, Value(0.12)), Value((num(x_40000) - 0.02)), ({ const Value t80706[] = {t_39998, Value(2.0), Value(2.5)}; call(G.S21_4908, undefined, t80706, uint32_t(3)); })}; call(G.mix27_4904, undefined, t80705, uint32_t(3)); }), Value((num(y_40001) - 0.02)), Value(0.04), Value(0.045), TX(4359), Value(0.8)}; invoke(t80703, NM(108), SITE(51039), t80704, uint32_t(6)); }); });
}
return undefined;
}
// function 156388
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const double R3_40013 = num(c.fn->held_()[0]);  Value p2_40026 = c[0]; 
return ({ const Value t80753[] = {p2_40026, made(SHAPE(945), {Value(R3_40013), null})}; call(G.hub_1348, undefined, t80753, uint32_t(2)); });
}
// setRival 167242
Value f5829() { Globals& G = *now_; 
Value b_41043 = ({ const Value t82785[] = {get(G.S36_5332, NM(92), SITE(52658))}; call(G.best_5359, undefined, t82785, uint32_t(1)); }); Value c2_41044 = ({ Value t82786 = G.cars5_5310; element(t82786, get(G.S36_5332, NM(92), SITE(52659))); }); Value tr_41045 = ({ const Value t82787[] = {get(G.S36_5332, NM(92), SITE(52660))}; call(G.track2_5337, undefined, t82787, uint32_t(1)); }); Value mine5_41046 = ({ const Value t82789 = ({ const bool t82788 = equal(get(G.S36_5332, NM(1732), SITE(52661)), TX(4600)); !t82788 ? Value(t82788) : b_41043; }); !truthy(t82789) ? t82789 : get(G.venue_5511, NM(326), SITE(52662)); });
(void)({ const Value t82790 = null; set(G.S36_5332, NM(2297), t82790, SITE(52663)); t82790; });
if ((!equal(get(G.S36_5332, NM(1001), SITE(52664)), TX(15)) || equal(get(G.S36_5332, NM(1732), SITE(52665)), TX(3125)))) {
{
(void)({ const Value t82791 = G.host3_5313; ({ const Value t82792[] = {TX(2701), made(SHAPE(1039), {Value((-1.0))})}; invoke(t82791, NM(2269), SITE(52666), t82792, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5332, NM(2253), SITE(52667)))) {
{
Value r_41052 = ({ Value t82795 = G.S36_5332; ({ const Value t82794 = ({ const Value t82793 = G.runs4_5516; invoke(t82793, NM(1732), SITE(52668), nullptr, uint32_t(0)); }); set(t82795, NM(2297), t82794, SITE(52669)); t82794; }); });
if (truthy(r_41052)) {
(void)({ const Value t82797 = ({ const Value t82796[] = {get(r_41052, NM(92), SITE(52670))}; call(G.shape10_4126, undefined, t82796, uint32_t(1)); }); set(r_41052, NM(9), t82797, SITE(52671)); t82797; });
}
(void)({ const Value t82798 = G.host3_5313; ({ const Value t82799[] = {TX(2701), (truthy(r_41052) ? get(r_41052, NM(2269), SITE(52672)) : made(SHAPE(1039), {Value((-1.0))}))}; invoke(t82798, NM(2269), SITE(52673), t82799, uint32_t(2)); }); });
return undefined;
}
}
Value g_41047 = (truthy(mine5_41046) ? f4583(get(b_41043, NM(964), SITE(52674)), MISSING) : ({ const Value t82800 = G.venue_5511; ({ const Value t82801[] = {({ const Value t82802[] = {f4583(get(c2_41044, NM(964), SITE(52675)), MISSING), ({ Value t82803 = G.SKILL_5362; element(t82803, get(G.S36_5332, NM(2298), SITE(52676))); })}; call(G.paced_5363, undefined, t82802, uint32_t(2)); }), get(G.S36_5332, NM(92), SITE(52677))}; invoke(t82800, NM(503), SITE(52678), t82801, uint32_t(2)); }); })); Value car3_41048 = f5809(get(G.S36_5332, NM(92), SITE(52679)), TX(15)); Value own8_41049 = (truthy(mine5_41046) ? car3_41048 : ({ Obj* t82804 = object(3); copyInto(t82804, car3_41048); t82804->put(NM(1812), get(get(c2_41044, NM(1151), SITE(52680)), NM(1812), SITE(52681))); t82804->put(NM(2254), get(c2_41044, NM(2254), SITE(52682))); Value{t82804}; })); Value pos_41050 = ({ Value t82806 = get(tr_41045, NM(1677), SITE(52683)); f4588(g_41047, t82806, ({ Value t82805 = get(tr_41045, NM(1677), SITE(52684)); add(t82805, get(tr_41045, NM(1809), SITE(52685))); })); }); Value v_41051 = (truthy(({ const Value t82809 = mine5_41046; !truthy(t82809) ? t82809 : get(b_41043, NM(28), SITE(52691)); })) ? made(SHAPE(669), {get(b_41043, NM(28), SITE(52686)), get(b_41043, NM(1813), SITE(52687))}) : ({ Value t82807 = get(own8_41049, NM(2254), SITE(52688)); Value t82808 = get(c2_41044, NM(2299), SITE(52689)); f4590(own8_41049, t82807, t82808, pos_41050, get(tr_41045, NM(1677), SITE(52690))); }));
(void)({ Value t82813 = G.S36_5332; ({ const Value t82812 = made(SHAPE(1040), {(truthy(mine5_41046) ? TX(4601) : TX(4602)), pos_41050, ({ const Value t82810[] = {get(G.S36_5332, NM(92), SITE(52692))}; call(G.shape10_4126, undefined, t82810, uint32_t(1)); }), ({ const Value t82811[] = {pos_41050, get(tr_41045, NM(1677), SITE(52693))}; call(G.crossing_4175, undefined, t82811, uint32_t(2)); })}); set(t82813, NM(2297), t82812, SITE(52694)); t82812; }); });
(void)({ const Value t82814 = G.host3_5313; ({ const Value t82815[] = {TX(2701), made(SHAPE(1041), {get(G.S36_5332, NM(92), SITE(52695)), ({ Value t82818 = get(own8_41049, NM(1810), SITE(52696)); add(t82818, Value(({ Value t82817 = get(c2_41044, NM(2299), SITE(52697)); (num(t82817) * ({ Value t82816 = get(own8_41049, NM(1811), SITE(52698)); (num(t82816) - num(get(own8_41049, NM(1810), SITE(52699)))); })); }))); }), pos_41050, get(v_41051, NM(28), SITE(52700)), get(v_41051, NM(1813), SITE(52701))})}; invoke(t82814, NM(2269), SITE(52702), t82815, uint32_t(2)); }); });
return undefined;
}
// constructor 34
Value w5905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t84169 = false; set(self, NM(81), Value(t84169), SITE(54205)); t84169; });
(void)({ const Value t84170 = Value(array()); set(self, NM(586), t84170, SITE(54206)); t84170; });
(void)({ const Value t84171 = construct(global(NM(375), SITE(54207)), nullptr, uint32_t(0)); set(self, NM(2295), t84171, SITE(54208)); t84171; });
(void)({ const double t84172 = 0.0; set(self, NM(97), Value(t84172), SITE(54209)); t84172; });
(void)({ const double t84173 = 0.0; set(self, NM(1253), Value(t84173), SITE(54210)); t84173; });
(void)({ const double t84174 = 0.0; set(self, NM(2381), Value(t84174), SITE(54211)); t84174; });
(void)({ const double t84175 = 0.0; set(self, NM(2382), Value(t84175), SITE(54212)); t84175; });
(void)({ const double t84176 = 0.0; set(self, NM(837), Value(t84176), SITE(54213)); t84176; });
(void)({ const Value t84177 = self; invoke(t84177, NM(161), SITE(54214), nullptr, uint32_t(0)); });
return self;
}
// function 223
Value w5932(const Call& c) { (void)c;     const Value t84460 = listOf(c[0]); Value k_41328 = element(t84460, 0.0); Value v_41329 = element(t84460, 1.0); 
return add(k_41328, Value(Jround(num(v_41329))));
}
// Y 1967
Value w6131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_42286 = num(c.fn->held_()[0]); const Value k_42285 = c.fn->held_()[1]; const double H6_42274 = num(c.fn->held_()[2]);  Value v_42292 = c[0]; 
return Value((y02_42286 - (num(({ const Value t86589[] = {Value((num(v_42292) / num(element(get(self, NM(38), SITE(56355)), k_42285))))}; call(G.clamp2_118, undefined, t86589, uint32_t(1)); })) * (H6_42274 - 20.0))));
}
// back 2240
Value w6166(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_42364 = c.fn->held_()[0];  Value p_42491 = c[0]; Value S37_42492 = c[1]; 
(void)({ const Value t86946 = p_42491; ({ const Value t86947[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5104), TX(5105), Value(1.3)}; invoke(t86946, NM(250), SITE(56591), t86947, uint32_t(5)); }); });
(void)({ const Value t86948 = p_42491; ({ const Value t86949[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5106)}; invoke(t86948, NM(2533), SITE(56592), t86949, uint32_t(5)); }); });
(void)({ const Value t86950 = p_42491; ({ const Value t86951[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5062)}; invoke(t86950, NM(215), SITE(56593), t86951, uint32_t(4)); }); });
(void)({ const Value t86952 = p_42491; ({ const Value t86953[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t86954 = p_42491; ({ const Value t86955[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t86954, NM(1029), SITE(56594), t86955, uint32_t(3)); }); })}; invoke(t86952, NM(313), SITE(56595), t86953, uint32_t(5)); }); });
(void)({ const Value t86956 = p_42491; ({ const Value t86957[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5107), TX(5108)}; invoke(t86956, NM(663), SITE(56596), t86957, uint32_t(5)); }); });
(void)({ const Value t86958 = p_42491; ({ const Value t86959[] = {S37_42492, Value(88.0), made(SHAPE(1105), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5109), TX(5109), TX(5110)}), TX(5111)})}; invoke(t86958, NM(2522), SITE(56597), t86959, uint32_t(3)); }); });
(void)({ const Value t86960 = p_42491; ({ const Value t86961[] = {S37_42492, Value(63.0), Value(14.5), TX(5109), made(SHAPE(1106), {ITAL_42364, TX(5041)})}; invoke(t86960, NM(2523), SITE(56598), t86961, uint32_t(5)); }); });
(void)({ const Value t86962 = p_42491; ({ const Value t86963[] = {add(TX(5112), get(S37_42492, NM(2524), SITE(56599))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5113)}; invoke(t86962, NM(570), SITE(56600), t86963, uint32_t(5)); }); });
(void)({ const Value t86964 = p_42491; ({ const Value t86965[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5114), TX(5115)}; invoke(t86964, NM(212), SITE(56601), t86965, uint32_t(7)); }); });
Value names6_42493 = listed({TX(5116), TX(5117), TX(5118), TX(5119), TX(5120)});
(void)({ const Value t86966 = get(self, NM(186), SITE(56602)); ({ const Value t86967[] = {Value(function(w6167, "", 2, {p_42491, names6_42493}, 2))}; invoke(t86966, NM(12), SITE(56603), t86967, uint32_t(1)); }); });
{ double i_42497 = 0.0;
for (; (i_42497 < 3.0); (i_42497 = (i_42497 + 1.0))) {
{
(void)({ const Value t86969 = p_42491; ({ const Value t86970[] = {Value((84.0 + (i_42497 * 17.0))), Value(84.0), Value(4.6), ({ const Value t86971 = p_42491; ({ const Value t86972[] = {Value((84.0 + (i_42497 * 17.0))), Value(84.0), Value(5.0)}; invoke(t86971, NM(1672), SITE(56604), t86972, uint32_t(3)); }); })}; invoke(t86969, NM(215), SITE(56605), t86970, uint32_t(4)); }); });
(void)({ const Value t86973 = p_42491; ({ const Value t86974[] = {TX(1527), Value(2.4), Value((84.0 + (i_42497 * 17.0))), Value(84.0), Value((84.0 + (i_42497 * 17.0))), Value(77.0)}; invoke(t86973, NM(204), SITE(56606), t86974, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2334
Value w6175(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_42523 = c.fn->held_()[0];  Value n3_42528 = c[0]; Value i_42529 = c[1]; 
return ({ const Value t87102 = p_42523; ({ Arr* t87103 = array(5); spread(t87103, element(get(self, NM(186), SITE(56678)), i_42529)); t87103->push(Value(18.6)); t87103->push(Value((-125.0))); t87103->push(Value(125.0)); t87103->push(made(SHAPE(1107), {Value(4.0), n3_42528, TX(1693), Value(1.6), TX(5157), Value(7.2), Value(0.56), ((equal(i_42529, Value(0.0)) || equal(i_42529, Value(3.0))) ? TX(5156) : null)})); const Value t87103r = invoke(t87102, NM(1115), SITE(56679), t87103->a, uint32_t(t87103->n)); keep(t87103); t87103r; }); });
}
// live 3257
Value w6243(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_42352 = c.fn->held_()[0]; const Value volt2_42356 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value clamp52_42350 = c.fn->held_()[5]; const Value SANS3_42361 = c.fn->held_()[6]; const Value U2_42359 = c.fn->held_()[7];  Value p_43033 = c[0]; Value S37_43034 = c[1]; Value D9_43035 = c[2]; Value v_43036 = c[3]; 
Value t_43037 = get(v_43036, NM(104), SITE(57458)); Value N8_43038 = TX(5443); Value hub2_43039 = TX(5444);
(void)({ const Value t88447 = listed({({ const Value t88443[] = {t_43037}; call(oilT2_42352, undefined, t88443, uint32_t(1)); }), ({ const Value t88444[] = {t_43037}; call(volt2_42356, undefined, t88444, uint32_t(1)); }), ({ const Value t88445[] = {t_43037}; call(water5_42353, undefined, t88445, uint32_t(1)); }), ({ const Value t88446[] = {t_43037, D9_43035}; call(fuel2_42354, undefined, t88446, uint32_t(2)); })}); ({ const Value t88448[] = {Value(function(w6244, "", 2, {p_43033, clk2_42348, clamp52_42350, N8_43038, hub2_43039, self}, 2))}; invoke(t88447, NM(12), SITE(57459), t88448, uint32_t(1)); }); });
(void)({ const Value t88449 = p_43033; ({ const Value t88450[] = {get(v_43036, NM(57), SITE(57460)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t88451 = v_43036; ({ const Value t88452[] = {TX(5443), TX(5445)}; invoke(t88451, NM(205), SITE(57461), t88452, uint32_t(2)); }); }), ({ Obj* t88453 = object(2); copyInto(t88453, SANS3_42361); t88453->put(NM(2493), Value(14.0)); Value{t88453}; })}; invoke(t88449, NM(2521), SITE(57462), t88450, uint32_t(6)); }); });
(void)({ const Value t88454 = p_43033; ({ const Value t88455[] = {get(v_43036, NM(881), SITE(57463)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t88456 = v_43036; ({ const Value t88457[] = {TX(5443), TX(5445)}; invoke(t88456, NM(205), SITE(57464), t88457, uint32_t(2)); }); }), ({ Obj* t88458 = object(2); copyInto(t88458, SANS3_42361); t88458->put(NM(2493), Value(32.0)); Value{t88458}; })}; invoke(t88454, NM(2521), SITE(57465), t88455, uint32_t(6)); }); });
for (Walk t88459(listed({listed({Value(66.0), ({ const Value t88461[] = {Value(((-128.0) + (254.0 * num(f6151(v_43036, f6147(D9_43035), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t88461, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t88462 = p_43033; ({ const Value t88463[] = {S37_43034, get(v_43036, NM(28), SITE(57466))}; invoke(t88462, NM(1370), SITE(57467), t88463, uint32_t(2)); }); })})})); t88459.next();) { const Value t88460 = listOf(t88459.now()); Value X_43045 = element(t88460, 0.0); Value w_43046 = element(t88460, 1.0);
{
(void)({ const Value t88464 = p_43033; ({ const Value t88465[] = {X_43045, Value(6.0), w_43046, TX(5076), Value(48.0), Value(3.0), N8_43038, Value(0.0)}; invoke(t88464, NM(527), SITE(57468), t88465, uint32_t(8)); }); });
(void)({ const Value t88466 = p_43033; ({ const Value t88467[] = {X_43045, Value(6.0), Value(7.4), hub2_43039}; invoke(t88466, NM(215), SITE(57469), t88467, uint32_t(4)); }); });
(void)({ const Value t88468 = p_43033; ({ const Value t88469[] = {X_43045, Value(6.0), Value(7.4), Value(1.0), TX(5446)}; invoke(t88468, NM(313), SITE(57470), t88469, uint32_t(5)); }); });
}
}
return undefined;
}
// cap 4785
Value w6336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_43652 = c[0]; Value px3_43653 = c[1]; Value py2_43654 = c[2]; Value size2_43655 = c[3]; Value color_43656 = c[4]; Value t89882 = c[5]; if (t89882.undef()) t89882 = Value(object()); Value o_43657 = t89882; 
if (({ double t89884 = (num(size2_43655) * num(get(self, NM(117), SITE(58293)))); less(Value(t89884), ({ const Value t89883 = get(o_43657, NM(80), SITE(58294)); truthy(t89883) ? t89883 : Value(7.4); }), 1); })) {
(void)({ const Value t89885 = self; ({ const Value t89886[] = {s2_43652, px3_43653, py2_43654, size2_43655, color_43656, ({ Obj* t89887 = object(2); t89887->put(NM(30), Value(500.0)); copyInto(t89887, o_43657); Value{t89887}; })}; invoke(t89885, NM(60), SITE(58295), t89886, uint32_t(6)); }); });
}
return undefined;
}
// function 5399
Value w6400(const Call& c) { (void)c;   const double lit6_44077 = num(c.fn->held_()[0]); const Value S37_44074 = c.fn->held_()[1]; const Value v_44076 = c.fn->held_()[2];  Value i_44078 = c[0]; Value f3_44079 = c[1]; 
return (less(add(i_44078, Value(0.3)), Value(lit6_44077), 1) ? Value(0.0) : (less(f3_44079, get(S37_44074, NM(1080), SITE(58848)), 3) ? TX(5711) : (truthy(get(v_44076, NM(1257), SITE(58847))) ? TX(5712) : (((num(i_44078) / 22.0) < 0.06) ? TX(5713) : TX(5714)))));
}
// function 6523
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44547 = c.fn->held_()[0];  Value f3_44552 = c[0]; Value i_44553 = c[1]; 
Value a2_44554 = ({ const Value t92389[] = {Value(((-76.0) + (num(i_44553) * 38.0)))}; call(G.clk_171, undefined, t92389, uint32_t(1)); });
(void)({ const Value t92390 = p_44547; ({ const Value t92391[] = {Value((std::cos(num(a2_44554)) * 68.0)), Value((4.0 + (std::sin(num(a2_44554)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_44552, TX(5072), Value(0.12)}; invoke(t92390, NM(2527), SITE(59877), t92391, uint32_t(8)); }); });
return undefined;
}
// P 6653
Value w6502(const Call& c) { Globals& G = *now_; (void)c;     Value m3_44606 = c[0]; Value f3_44607 = c[1]; 
return listed({Value((num(m3_44606) * num(({ const Value t92573[] = {Value(92.0), Value(26.0), f3_44607}; call(G.mix2_172, undefined, t92573, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_44607))))});
}
// townAt 8062
Value w6609(const Call& c) { (void)c;     Value K_45081 = c[0]; Value X_45082 = c[1]; 
return ({ const Value t93739 = get(K_45081, NM(183), SITE(60945)); ({ const Value t93740[] = {Value(function(w6610, "", 1, {X_45082}, 2))}; invoke(t93739, NM(332), SITE(60946), t93740, uint32_t(1)); }); });
}
// moveTo 8847
Value w6630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_45177 = c[0]; Value y_45178 = c[1]; 
(void)({ const Value t93875[] = {x_45177, y_45178}; call(G.see_301, undefined, t93875, uint32_t(2)); });
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = true);
(void)(G.ax_305 = x_45177);
(void)(G.ay_306 = y_45178);
(void)({ const Value t93876 = get(G.P_288, NM(148), SITE(61022)); ({ const Value t93877[] = {self, x_45177, y_45178}; invoke(t93876, NM(280), SITE(61023), t93877, uint32_t(3)); }); });
return undefined;
}
// stationhall 10859
Value w6811(const Call& c) { Globals& G = *now_; (void)c;     Value K_46153 = c[0]; Value i_46154 = c[1]; Value T4_46155 = c[2]; 
Value P14_46156 = f92(K_46153, T4_46155, made(SHAPE(1199), {Value(1.0)})); double W8_46157 = 92.0; double H6_46158 = 24.0; Value gl_46159 = ({ const Value t96143 = K_46153; ({ const Value t96144[] = {({ const Value t96145 = K_46153; ({ const Value t96146[] = {({ const Value t96147 = K_46153; ({ const Value t96148[] = {({ const Value t96149 = get(K_46153, NM(154), SITE(62540)); ({ const Value t96150[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t96149, NM(237), SITE(62541), t96150, uint32_t(1)); }); }), get(get(K_46153, NM(154), SITE(62542)), NM(246), SITE(62543)), Value(0.3)}; invoke(t96147, NM(199), SITE(62544), t96148, uint32_t(3)); }); }), G.WARM3_276, Value((0.35 * num(({ const Value t96151 = get(K_46153, NM(154), SITE(62545)); ({ const Value t96152[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t96151, NM(81), SITE(62546), t96152, uint32_t(4)); }); }))))}; invoke(t96145, NM(199), SITE(62547), t96146, uint32_t(3)); }); }), Value(0.96)}; invoke(t96143, NM(198), SITE(62548), t96144, uint32_t(2)); }); }); Value q2_46160 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t96153 = P14_46156; ({ const Value t96154[] = {Value((-W8_46157)), Value((-2.0)), Value((2.0 * W8_46157)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t96153, NM(212), SITE(62549), t96154, uint32_t(5)); }); });
{ double e_46162 = 0.0;
for (; (e_46162 < 12.0); (e_46162 = (e_46162 + 1.0))) {
(void)({ const Value t96156 = P14_46156; ({ const Value t96157[] = {listed({listed({Value((((-W8_46157) + 4.0) + (e_46162 * 15.4))), Value(0.0)}), listed({Value((((-W8_46157) + 4.0) + (e_46162 * 15.4))), Value(2.7)}), listed({Value((((-W8_46157) + 4.7) + (e_46162 * 15.4))), Value(4.0)}), listed({Value((((-W8_46157) + 6.4) + (e_46162 * 15.4))), Value(5.0)}), listed({Value((((-W8_46157) + 8.5) + (e_46162 * 15.4))), Value(5.3)}), listed({Value((((-W8_46157) + 10.6) + (e_46162 * 15.4))), Value(5.0)}), listed({Value((((-W8_46157) + 12.3) + (e_46162 * 15.4))), Value(4.0)}), listed({Value((((-W8_46157) + 13.0) + (e_46162 * 15.4))), Value(2.7)}), listed({Value((((-W8_46157) + 13.0) + (e_46162 * 15.4))), Value(0.0)})}), ({ const Value t96158 = K_46153; ({ const Value t96159[] = {({ const Value t96160 = K_46153; ({ const Value t96161[] = {({ const Value t96162 = get(K_46153, NM(154), SITE(62550)); ({ const Value t96163[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t96162, NM(237), SITE(62551), t96163, uint32_t(1)); }); }), G.WARM3_276, Value((0.6 * num(({ const Value t96164 = get(K_46153, NM(154), SITE(62552)); ({ const Value t96165[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t96164, NM(81), SITE(62553), t96165, uint32_t(4)); }); }))))}; invoke(t96160, NM(199), SITE(62554), t96161, uint32_t(3)); }); })}; invoke(t96158, NM(198), SITE(62555), t96159, uint32_t(1)); }); })}; invoke(t96156, NM(211), SITE(62556), t96157, uint32_t(2)); }); });
} }
for (Walk t96166(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t96166.next();) { const Value t96167 = listOf(t96166.now()); Value v_46163 = element(t96167, 0.0); Value k_46164 = element(t96167, 1.0);
{
Value x_46165 = ({ const Value t96168[] = {K_46153, v_46163, Value(9.0), add(k_46164, Value((num(get(i_46154, NM(86), SITE(62557))) * 0.01))), Value((less(k_46164, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_282, undefined, t96168, uint32_t(5)); });
{ double e_46166 = 0.0;
for (; (e_46166 < 7.0); (e_46166 = (e_46166 + 1.0))) {
{
Value a2_46167 = add(x_46165, Value(((e_46166 - 3.5) * 25.0)));
if ((std::fabs(num(a2_46167)) > 330.0)) {
continue;
}
bool red_46168 = less(k_46164, Value(0.5), 0);
(void)({ const Value t96170 = P14_46156; ({ const Value t96171[] = {a2_46167, Value(5.6), Value(24.4), Value(3.9), (red_46168 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t96170, NM(212), SITE(62558), t96171, uint32_t(5)); }); });
(void)({ const Value t96172 = P14_46156; ({ const Value t96173[] = {a2_46167, Value(6.2), Value(24.4), Value(0.5), (red_46168 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t96172, NM(212), SITE(62559), t96173, uint32_t(6)); }); });
(void)({ const Value t96174 = P14_46156; ({ const Value t96175[] = {add(a2_46167, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(423), {Value(1.0)})}; invoke(t96174, NM(222), SITE(62560), t96175, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t96176 = P14_46156; ({ const Value t96177[] = {listed({listed({Value((-W8_46157)), Value(9.8)}), listed({Value((-W8_46157)), Value(15.0)}), listed({Value(((-W8_46157) + 3.0)), Value(20.0)}), listed({Value(((-W8_46157) + 8.0)), Value(H6_46158)}), listed({Value((W8_46157 - 8.0)), Value(H6_46158)}), listed({Value((W8_46157 - 3.0)), Value(20.0)}), listed({Value(W8_46157), Value(15.0)}), listed({Value(W8_46157), Value(9.8)})}), gl_46159}; invoke(t96176, NM(211), SITE(62561), t96177, uint32_t(2)); }); });
(void)({ const Value t96178 = P14_46156; ({ const Value t96179[] = {listed({listed({Value(((-W8_46157) + 6.0)), Value(H6_46158)}), listed({Value(((-W8_46157) + 9.0)), Value((H6_46158 + 3.0))}), listed({Value((W8_46157 - 9.0)), Value((H6_46158 + 3.0))}), listed({Value((W8_46157 - 6.0)), Value(H6_46158)})}), ({ const Value t96180 = P14_46156; ({ const Value t96181[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t96180, NM(217), SITE(62562), t96181, uint32_t(1)); }); })}; invoke(t96178, NM(211), SITE(62563), t96179, uint32_t(2)); }); });
Value l_46161 = Value(array());
{ double e_46169 = 0.0;
for (; (e_46169 <= 20.0); (e_46169 = (e_46169 + 1.0))) {
{
double a2_46170 = ((-W8_46157) + ((e_46169 * W8_46157) / 10.0));
(void)({ const Value t96183 = l_46161; ({ const Value t96184[] = {listed({listed({Value(a2_46170), Value(9.8)}), listed({Value(a2_46170), Value(15.4)}), listed({({ const Value t96185[] = {Value(a2_46170), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t96185, uint32_t(3)); }), Value(H6_46158)})})}; invoke(t96183, NM(5), SITE(62564), t96184, uint32_t(1)); }); });
}
} }
(void)({ const Value t96186 = l_46161; ({ const Value t96187[] = {listed({listed({Value((-W8_46157)), Value(13.0)}), listed({Value(W8_46157), Value(13.0)})}), listed({listed({Value(((-W8_46157) + 1.6)), Value(17.6)}), listed({Value((W8_46157 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_46157) + 5.0)), Value(21.4)}), listed({Value((W8_46157 - 5.0)), Value(21.4)})})}; invoke(t96186, NM(5), SITE(62565), t96187, uint32_t(3)); }); });
(void)({ const Value t96188 = P14_46156; ({ const Value t96189[] = {l_46161, q2_46160, Value(Jmax(1.0, (0.34 * num(get(T4_46155, NM(200), SITE(62566))))))}; invoke(t96188, NM(213), SITE(62567), t96189, uint32_t(3)); }); });
(void)({ const Value t96190 = P14_46156; ({ const Value t96191[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t96192 = K_46153; ({ const Value t96193[] = {({ const Value t96194 = K_46153; ({ const Value t96195[] = {({ const Value t96196 = K_46153; ({ const Value t96197[] = {get(i_46154, NM(88), SITE(62568)), ({ const Value t96198 = get(K_46153, NM(154), SITE(62569)); ({ const Value t96199[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t96198, NM(237), SITE(62570), t96199, uint32_t(1)); }); })}; invoke(t96196, NM(256), SITE(62571), t96197, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t96200 = get(K_46153, NM(154), SITE(62572)); ({ const Value t96201[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t96200, NM(81), SITE(62573), t96201, uint32_t(4)); }); }))))}; invoke(t96194, NM(199), SITE(62574), t96195, uint32_t(3)); }); })}; invoke(t96192, NM(198), SITE(62575), t96193, uint32_t(1)); }); })}; invoke(t96190, NM(215), SITE(62576), t96191, uint32_t(4)); }); });
(void)({ const Value t96202 = P14_46156; ({ const Value t96203[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t96204 = (num(get(get(K_46153, NM(103), SITE(62577)), NM(104), SITE(62578))) / 12.0); (t96204 * G.TAU6_274); })) * 1.4)), Value((28.6 + (std::cos(({ double t96205 = (num(get(get(K_46153, NM(103), SITE(62579)), NM(104), SITE(62580))) / 12.0); (t96205 * G.TAU6_274); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t96206 = get(get(K_46153, NM(103), SITE(62581)), NM(104), SITE(62582)); (num(t96206) * G.TAU6_274); })) * 2.1)), Value((28.6 + (std::cos(({ Value t96207 = get(get(K_46153, NM(103), SITE(62583)), NM(104), SITE(62584)); (num(t96207) * G.TAU6_274); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t96202, NM(213), SITE(62585), t96203, uint32_t(3)); }); });
(void)({ const Value t96208 = P14_46156; ({ const Value t96209[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_276, Value(0.22)}; invoke(t96208, NM(227), SITE(62586), t96209, uint32_t(5)); }); });
return undefined;
}
// function 11119
Value w6825(const Call& c) { (void)c;   const Value s2_46265 = c.fn->held_()[0];  Value i_46266 = c[0]; 
return ({ const Value t96525[] = {({ const Value t96526 = s2_46265; ({ const Value t96527[] = {i_46266, add(i_46266, Value(2.0))}; invoke(t96526, NM(197), SITE(62787), t96527, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(62786)), undefined, t96525, uint32_t(2)); });
}
// function 12161
Value w6897(const Call& c) { (void)c;   const Value T4_46722 = c.fn->held_()[0];  Value a2_46724 = c[0]; 
return ({ const Value t97696 = T4_46722; ({ const Value t97697[] = {a2_46724}; invoke(t97696, NM(143), SITE(63646), t97697, uint32_t(1)); }); });
}
// maypole 12551
Value w6917(const Call& c) { Globals& G = *now_; (void)c;     Value K_46905 = c[0]; Value q2_46906 = c[1]; Value T4_46907 = c[2]; 
const Value t98438 = K_46905; needObject(t98438); Value c2_46908 = get(t98438, NM(110), SITE(64211)); const Value t98439 = T4_46907; needObject(t98439); Value x_46909 = get(t98439, NM(0), SITE(64212)); Value y_46910 = get(t98439, NM(33), SITE(64213)); Value m3_46911 = get(t98439, NM(200), SITE(64214));
(void)({ const double t98440 = Jmax(1.4, (0.2 * num(m3_46911))); set(c2_46908, NM(144), Value(t98440), SITE(64215)); t98440; });
{ double e_46912 = 0.0;
for (; (e_46912 < 12.0); (e_46912 = (e_46912 + 1.0))) {
{
(void)({ const Value t98444 = ({ const Value t98442 = T4_46907; ({ const Value t98443[] = {(truthy(double(i32(e_46912) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t98442, NM(143), SITE(64216), t98443, uint32_t(1)); }); }); set(c2_46908, NM(140), t98444, SITE(64217)); t98444; });
(void)({ const Value t98445 = c2_46908; invoke(t98445, NM(141), SITE(64218), nullptr, uint32_t(0)); });
(void)({ const Value t98446 = c2_46908; ({ const Value t98447[] = {x_46909, Value((num(y_46910) - (e_46912 * num(m3_46911))))}; invoke(t98446, NM(148), SITE(64219), t98447, uint32_t(2)); }); });
(void)({ const Value t98448 = c2_46908; ({ const Value t98449[] = {x_46909, Value((num(y_46910) - ((e_46912 + 1.0) * num(m3_46911))))}; invoke(t98448, NM(147), SITE(64220), t98449, uint32_t(2)); }); });
(void)({ const Value t98450 = c2_46908; invoke(t98450, NM(145), SITE(64221), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t98453 = ({ const Value t98451 = T4_46907; ({ const Value t98452[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t98451, NM(143), SITE(64222), t98452, uint32_t(1)); }); }); set(c2_46908, NM(140), t98453, SITE(64223)); t98453; });
(void)({ const double t98454 = Jmax(1.4, (0.24 * num(m3_46911))); set(c2_46908, NM(144), Value(t98454), SITE(64224)); t98454; });
for (Walk t98455(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t98455.next();) { const Value t98456 = listOf(t98455.now()); Value b_46913 = element(t98456, 0.0); Value r_46914 = element(t98456, 1.0);
{
(void)({ const Value t98457 = c2_46908; invoke(t98457, NM(141), SITE(64225), nullptr, uint32_t(0)); });
(void)({ const Value t98458 = c2_46908; ({ const Value t98459[] = {x_46909, Value((num(y_46910) - (num(b_46913) * num(m3_46911)))), Value((num(r_46914) * num(m3_46911))), Value((0.26 * num(m3_46911))), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98458, NM(142), SITE(64226), t98459, uint32_t(7)); }); });
(void)({ const Value t98460 = c2_46908; invoke(t98460, NM(145), SITE(64227), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98463 = ({ const Value t98461 = T4_46907; ({ const Value t98462[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t98461, NM(143), SITE(64228), t98462, uint32_t(1)); }); }); set(c2_46908, NM(49), t98463, SITE(64229)); t98463; });
{ double e_46915 = 0.0;
for (; (e_46915 < 3.0); (e_46915 = (e_46915 + 1.0))) {
for (Walk t98465(listed({Value((-1.0)), Value(1.0)})); t98465.next();) { Value d_46916 = t98465.now();
(void)({ const Value t98466 = c2_46908; ({ const Value t98467[] = {add(x_46909, Value(((num(d_46916) * (0.5 + (e_46915 * 0.1))) * num(m3_46911)))), Value((num(y_46910) - ((4.0 + (e_46915 * 1.2)) * num(m3_46911)))), Value((0.5 * num(m3_46911))), Value((0.4 * num(m3_46911)))}; invoke(t98466, NM(243), SITE(64230), t98467, uint32_t(4)); }); });
}
} }
return undefined;
}
// market 12571
Value w6918(const Call& c) { Globals& G = *now_; (void)c;     Value K_46917 = c[0]; Value q2_46918 = c[1]; Value T4_46919 = c[2]; 
const Value t98468 = K_46917; needObject(t98468); Value c2_46920 = get(t98468, NM(110), SITE(64231)); const Value t98469 = T4_46919; needObject(t98469); Value m3_46921 = get(t98469, NM(200), SITE(64232));
{ double j_46922 = 0.0;
for (; (j_46922 < 3.0); (j_46922 = (j_46922 + 1.0))) {
{
const Value t98474 = listOf(({ const Value t98471 = T4_46919; ({ const Value t98472[] = {({ Value t98473 = get(q2_46918, NM(64), SITE(64233)); add(t98473, Value(((j_46922 - 1.0) * 4.4))); })}; invoke(t98471, NM(6), SITE(64234), t98472, uint32_t(1)); }); })); Value x_46923 = element(t98474, 0.0); Value y_46924 = element(t98474, 1.0); Value a2_46925 = ({ Value t98475 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t98475, j_46922); });
(void)({ const Value t98476 = get(T4_46919, NM(205), SITE(64235)); set(c2_46920, NM(140), t98476, SITE(64236)); t98476; });
(void)({ const double t98477 = 0.8; set(c2_46920, NM(144), Value(t98477), SITE(64237)); t98477; });
(void)({ const Value t98480 = ({ const Value t98478 = T4_46919; ({ const Value t98479[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t98478, NM(143), SITE(64238), t98479, uint32_t(1)); }); }); set(c2_46920, NM(49), t98480, SITE(64239)); t98480; });
(void)({ const Value t98481 = c2_46920; invoke(t98481, NM(141), SITE(64240), nullptr, uint32_t(0)); });
(void)({ const Value t98482 = c2_46920; ({ const Value t98483[] = {Value((num(x_46923) - (1.5 * num(m3_46921)))), Value((num(y_46924) - (0.9 * num(m3_46921)))), Value((3.0 * num(m3_46921))), Value((0.9 * num(m3_46921)))}; invoke(t98482, NM(235), SITE(64241), t98483, uint32_t(4)); }); });
(void)({ const Value t98484 = c2_46920; invoke(t98484, NM(143), SITE(64242), nullptr, uint32_t(0)); });
(void)({ const Value t98485 = c2_46920; invoke(t98485, NM(145), SITE(64243), nullptr, uint32_t(0)); });
{ double e_46926 = 0.0;
for (; (e_46926 < 6.0); (e_46926 = (e_46926 + 1.0))) {
{
(void)({ const Value t98489 = ({ const Value t98487 = T4_46919; ({ const Value t98488[] = {(truthy(double(i32(e_46926) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_46925)}; invoke(t98487, NM(143), SITE(64244), t98488, uint32_t(1)); }); }); set(c2_46920, NM(49), t98489, SITE(64245)); t98489; });
(void)({ const Value t98490 = c2_46920; invoke(t98490, NM(141), SITE(64246), nullptr, uint32_t(0)); });
(void)({ const Value t98491 = c2_46920; ({ const Value t98492[] = {add(x_46923, Value((((-1.6) + (e_46926 * 0.535)) * num(m3_46921)))), Value((num(y_46924) - (2.6 * num(m3_46921))))}; invoke(t98491, NM(148), SITE(64247), t98492, uint32_t(2)); }); });
(void)({ const Value t98493 = c2_46920; ({ const Value t98494[] = {add(x_46923, Value((((-1.6) + ((e_46926 + 1.0) * 0.535)) * num(m3_46921)))), Value((num(y_46924) - (2.6 * num(m3_46921))))}; invoke(t98493, NM(147), SITE(64248), t98494, uint32_t(2)); }); });
(void)({ const Value t98495 = c2_46920; ({ const Value t98496[] = {add(x_46923, Value((((-1.9) + ((e_46926 + 1.0) * 0.635)) * num(m3_46921)))), Value((num(y_46924) - (2.0 * num(m3_46921))))}; invoke(t98495, NM(147), SITE(64249), t98496, uint32_t(2)); }); });
(void)({ const Value t98497 = c2_46920; ({ const Value t98498[] = {add(x_46923, Value((((-1.9) + (e_46926 * 0.635)) * num(m3_46921)))), Value((num(y_46924) - (2.0 * num(m3_46921))))}; invoke(t98497, NM(147), SITE(64250), t98498, uint32_t(2)); }); });
(void)({ const Value t98499 = c2_46920; invoke(t98499, NM(143), SITE(64251), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t98500 = c2_46920; invoke(t98500, NM(141), SITE(64252), nullptr, uint32_t(0)); });
(void)({ const Value t98501 = c2_46920; ({ const Value t98502[] = {Value((num(x_46923) - (1.5 * num(m3_46921)))), Value((num(y_46924) - (2.5 * num(m3_46921))))}; invoke(t98501, NM(148), SITE(64253), t98502, uint32_t(2)); }); });
(void)({ const Value t98503 = c2_46920; ({ const Value t98504[] = {Value((num(x_46923) - (1.5 * num(m3_46921)))), y_46924}; invoke(t98503, NM(147), SITE(64254), t98504, uint32_t(2)); }); });
(void)({ const Value t98505 = c2_46920; ({ const Value t98506[] = {add(x_46923, Value((1.5 * num(m3_46921)))), Value((num(y_46924) - (2.5 * num(m3_46921))))}; invoke(t98505, NM(148), SITE(64255), t98506, uint32_t(2)); }); });
(void)({ const Value t98507 = c2_46920; ({ const Value t98508[] = {add(x_46923, Value((1.5 * num(m3_46921)))), y_46924}; invoke(t98507, NM(147), SITE(64256), t98508, uint32_t(2)); }); });
(void)({ const Value t98509 = c2_46920; invoke(t98509, NM(145), SITE(64257), nullptr, uint32_t(0)); });
{ double e_46927 = 0.0;
for (; (e_46927 < 8.0); (e_46927 = (e_46927 + 1.0))) {
{
(void)({ const Value t98515 = ({ const Value t98511 = T4_46919; ({ const Value t98512[] = {({ Value t98514 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t98514, Jmod(({ double t98513 = e_46927; (t98513 + j_46922); }), 3.0)); })}; invoke(t98511, NM(143), SITE(64258), t98512, uint32_t(1)); }); }); set(c2_46920, NM(49), t98515, SITE(64259)); t98515; });
(void)({ const Value t98516 = c2_46920; invoke(t98516, NM(141), SITE(64260), nullptr, uint32_t(0)); });
(void)({ const Value t98517 = c2_46920; ({ const Value t98518[] = {add(x_46923, Value((((-1.2) + (e_46927 * 0.34)) * num(m3_46921)))), Value((num(y_46924) - (0.98 * num(m3_46921)))), Value((0.15 * num(m3_46921))), Value(0.0), Value(G.TAU10_421)}; invoke(t98517, NM(158), SITE(64261), t98518, uint32_t(5)); }); });
(void)({ const Value t98519 = c2_46920; invoke(t98519, NM(143), SITE(64262), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t98520 = K_46917; ({ const Value t98521[] = {add(({ Value t98522 = get(q2_46918, NM(64), SITE(64263)); add(t98522, Value(((j_46922 - 1.0) * 4.4))); }), Value(2.2)), get(q2_46918, NM(88), SITE(64264)), ({ Obj* t98523 = object(3); copyInto(t98523, ({ const Value t98524 = K_46917; ({ const Value t98525[] = {({ Value t98526 = get(q2_46918, NM(92), SITE(64265)); add(t98526, Value(j_46922)); })}; invoke(t98524, NM(330), SITE(64266), t98525, uint32_t(1)); }); })); t98523->put(NM(96), Value((-1.0))); t98523->put(NM(95), (truthy(double(i32(j_46922) & i32(1.0))) ? TX(51) : TX(616))); Value{t98523}; })}; invoke(t98520, NM(107), SITE(64267), t98521, uint32_t(3)); }); });
}
} }
return undefined;
}
// camp 12804
Value w6932(const Call& c) { Globals& G = *now_; (void)c;     Value K_47034 = c[0]; Value q2_47035 = c[1]; Value T4_47036 = c[2]; 
const Value t98881 = K_47034; needObject(t98881); Value c2_47037 = get(t98881, NM(110), SITE(64564)); Value css11_47038 = get(t98881, NM(198), SITE(64565)); Value L3_47039 = get(t98881, NM(154), SITE(64566)); const Value t98882 = T4_47036; needObject(t98882); Value x_47040 = get(t98882, NM(0), SITE(64567)); Value y_47041 = get(t98882, NM(33), SITE(64568)); Value m3_47042 = get(t98882, NM(200), SITE(64569));
for (Walk t98883(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t98883.next();) { const Value t98884 = listOf(t98883.now()); Value e_47043 = element(t98884, 0.0); Value a2_47044 = element(t98884, 1.0);
{
Value X_47045 = add(x_47040, Value((num(e_47043) * num(m3_47042))));
(void)({ const Value t98885 = c2_47037; invoke(t98885, NM(141), SITE(64570), nullptr, uint32_t(0)); });
(void)({ const Value t98886 = c2_47037; ({ const Value t98887[] = {Value((num(X_47045) - (1.8 * num(m3_47042)))), y_47041}; invoke(t98886, NM(148), SITE(64571), t98887, uint32_t(2)); }); });
(void)({ const Value t98888 = c2_47037; ({ const Value t98889[] = {X_47045, Value((num(y_47041) - (2.6 * num(m3_47042)))), add(X_47045, Value((1.8 * num(m3_47042)))), y_47041}; invoke(t98888, NM(329), SITE(64572), t98889, uint32_t(4)); }); });
(void)({ const Value t98890 = c2_47037; invoke(t98890, NM(146), SITE(64573), nullptr, uint32_t(0)); });
(void)({ const Value t98904 = (truthy(e_47043) ? ({ const Value t98891 = T4_47036; ({ const Value t98892[] = {a2_47044}; invoke(t98891, NM(143), SITE(64574), t98892, uint32_t(1)); }); }) : ({ const Value t98893[] = {({ const Value t98894 = K_47034; ({ const Value t98895[] = {({ const Value t98896 = L3_47039; ({ const Value t98897[] = {a2_47044}; invoke(t98896, NM(237), SITE(64575), t98897, uint32_t(1)); }); }), G.WARM5_423, Value((0.5 * num(({ const Value t98898 = L3_47039; ({ const Value t98899[] = {({ const Value t98900 = T4_47036; ({ const Value t98901[] = {Value(20.0)}; invoke(t98900, NM(108), SITE(64576), t98901, uint32_t(1)); }); }), ({ const Value t98902 = T4_47036; ({ const Value t98903[] = {Value(21.0)}; invoke(t98902, NM(108), SITE(64577), t98903, uint32_t(1)); }); })}; invoke(t98898, NM(239), SITE(64578), t98899, uint32_t(2)); }); }))))}; invoke(t98894, NM(199), SITE(64579), t98895, uint32_t(3)); }); })}; call(css11_47038, undefined, t98893, uint32_t(1)); })); set(c2_47037, NM(49), t98904, SITE(64580)); t98904; });
(void)({ const Value t98905 = c2_47037; invoke(t98905, NM(143), SITE(64581), nullptr, uint32_t(0)); });
(void)({ const Value t98906 = get(T4_47036, NM(205), SITE(64582)); set(c2_47037, NM(140), t98906, SITE(64583)); t98906; });
(void)({ const double t98907 = 0.9; set(c2_47037, NM(144), Value(t98907), SITE(64584)); t98907; });
(void)({ const Value t98908 = c2_47037; invoke(t98908, NM(145), SITE(64585), nullptr, uint32_t(0)); });
(void)({ const Value t98909 = c2_47037; invoke(t98909, NM(141), SITE(64586), nullptr, uint32_t(0)); });
(void)({ const Value t98910 = c2_47037; ({ const Value t98911[] = {add(X_47045, Value((0.2 * num(m3_47042)))), Value((num(y_47041) - (1.3 * num(m3_47042))))}; invoke(t98910, NM(148), SITE(64587), t98911, uint32_t(2)); }); });
(void)({ const Value t98912 = c2_47037; ({ const Value t98913[] = {Value((num(X_47045) - (0.3 * num(m3_47042)))), y_47041}; invoke(t98912, NM(147), SITE(64588), t98913, uint32_t(2)); }); });
(void)({ const Value t98914 = c2_47037; ({ const Value t98915[] = {add(X_47045, Value((0.2 * num(m3_47042)))), Value((num(y_47041) - (1.3 * num(m3_47042))))}; invoke(t98914, NM(148), SITE(64589), t98915, uint32_t(2)); }); });
(void)({ const Value t98916 = c2_47037; ({ const Value t98917[] = {add(X_47045, Value((0.7 * num(m3_47042)))), y_47041}; invoke(t98916, NM(147), SITE(64590), t98917, uint32_t(2)); }); });
(void)({ const Value t98918 = c2_47037; invoke(t98918, NM(145), SITE(64591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98919 = K_47034; ({ const Value t98920[] = {add(get(q2_47035, NM(64), SITE(64592)), Value(2.6)), get(q2_47035, NM(88), SITE(64593)), ({ Obj* t98921 = object(3); copyInto(t98921, ({ const Value t98922 = K_47034; ({ const Value t98923[] = {get(q2_47035, NM(92), SITE(64594))}; invoke(t98922, NM(330), SITE(64595), t98923, uint32_t(1)); }); })); t98921->put(NM(95), TX(857)); t98921->put(NM(517), TX(1961)); Value{t98921}; })}; invoke(t98919, NM(107), SITE(64596), t98920, uint32_t(3)); }); });
(void)({ const Value t98924 = K_47034; ({ const Value t98925[] = {add(get(q2_47035, NM(64), SITE(64597)), Value(4.2)), get(q2_47035, NM(88), SITE(64598)), ({ Obj* t98926 = object(4); copyInto(t98926, ({ const Value t98927 = K_47034; ({ const Value t98928[] = {add(get(q2_47035, NM(92), SITE(64599)), Value(1.0))}; invoke(t98927, NM(330), SITE(64600), t98928, uint32_t(1)); }); })); t98926->put(NM(95), TX(857)); t98926->put(NM(517), TX(1961)); t98926->put(NM(96), Value((-1.0))); Value{t98926}; })}; invoke(t98924, NM(107), SITE(64601), t98925, uint32_t(3)); }); });
if (less(get(L3_47039, NM(189), SITE(64602)), Value(0.01), 1)) {
{
Value X_47046 = add(x_47040, Value((3.5 * num(m3_47042))));
(void)({ const Value t98932 = ({ const Value t98929[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t98930 = L3_47039; ({ const Value t98931[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t98930, NM(81), SITE(64603), t98931, uint32_t(4)); }); }))))}; call(css11_47038, undefined, t98929, uint32_t(2)); }); set(c2_47037, NM(49), t98932, SITE(64604)); t98932; });
(void)({ const Value t98933 = c2_47037; invoke(t98933, NM(141), SITE(64605), nullptr, uint32_t(0)); });
(void)({ const Value t98934 = c2_47037; ({ const Value t98935[] = {Value((num(X_47046) - (0.25 * num(m3_47042)))), y_47041}; invoke(t98934, NM(148), SITE(64606), t98935, uint32_t(2)); }); });
(void)({ const Value t98936 = c2_47037; ({ const Value t98937[] = {add(X_47046, Value(({ double t98938 = (0.05 * num(m3_47042)); (t98938 * std::sin((num(get(K_47034, NM(105), SITE(64607))) * 9.0))); }))), Value((num(y_47041) - ((0.6 + (0.14 * std::sin((num(get(K_47034, NM(105), SITE(64608))) * 13.0)))) * num(m3_47042))))}; invoke(t98936, NM(147), SITE(64609), t98937, uint32_t(2)); }); });
(void)({ const Value t98939 = c2_47037; ({ const Value t98940[] = {add(X_47046, Value((0.25 * num(m3_47042)))), y_47041}; invoke(t98939, NM(147), SITE(64610), t98940, uint32_t(2)); }); });
(void)({ const Value t98941 = c2_47037; invoke(t98941, NM(143), SITE(64611), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13219
Value w6949(const Call& c) { (void)c;     const Value t99206 = listOf(c[0]); Value x_47164 = element(t99206, 0.0); Value y_47165 = element(t99206, 1.0); 
return listed({add(x_47164, Value(0.7)), Value((num(y_47165) - 2.2))});
}
// sailboats 13884
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value K_47541 = c[0]; Value i_47542 = c[1]; Value T4_47543 = c[2]; 
Value R3_47544 = ({ const Value t100369[] = {K_47541}; call(G.river2_453, undefined, t100369, uint32_t(1)); });
if ((!truthy(R3_47544) || less(get(get(K_47541, NM(154), SITE(65449)), NM(189), SITE(65450)), Value(0.97), 1))) {
return undefined;
}
double n3_47545 = (3.0 + double(i32((num(({ const Value t100370 = T4_47543; ({ const Value t100371[] = {Value(1.0)}; invoke(t100370, NM(108), SITE(65451), t100371, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_47546 = (1.0 - num(({ const Value t100372[] = {get(get(K_47541, NM(154), SITE(65452)), NM(189), SITE(65453)), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t100372, uint32_t(3)); })));
{ double e_47547 = 0.0;
for (; (e_47547 < n3_47545); (e_47547 = (e_47547 + 1.0))) {
{
Value z_47548 = ({ Value t100377 = get(i_47542, NM(88), SITE(65454)); add(t100377, Value(({ double t100376 = (22.0 * (num(({ const Value t100374 = T4_47543; ({ const Value t100375[] = {Value(2.0), Value(e_47547)}; invoke(t100374, NM(108), SITE(65455), t100375, uint32_t(2)); }); })) - 0.3)); (t100376 * Jmod(e_47547, 3.0)); }))); }); Value g_47549 = ({ const Value t100378[] = {K_47541, Value((60.0 + (40.0 * num(({ const Value t100379 = T4_47543; ({ const Value t100380[] = {Value(3.0), Value(e_47547)}; invoke(t100379, NM(108), SITE(65456), t100380, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t100381 = T4_47543; ({ const Value t100382[] = {Value(4.0), Value(e_47547)}; invoke(t100381, NM(108), SITE(65457), t100382, uint32_t(2)); }); })), Value((num(({ const Value t100383 = T4_47543; ({ const Value t100384[] = {Value(5.0), Value(e_47547)}; invoke(t100383, NM(108), SITE(65458), t100384, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_283, undefined, t100378, uint32_t(4)); }); Value X_47550 = ({ Value t100386 = ({ Value t100385 = get(i_47542, NM(64), SITE(65459)); add(t100385, Value(((e_47547 - (n3_47545 / 2.0)) * 26.0))); }); add(t100386, get(g_47549, NM(0), SITE(65460))); });
if (({ Value t100389 = ({ const Value t100387 = get(K_47541, NM(63), SITE(65461)); ({ const Value t100388[] = {X_47550, z_47548}; invoke(t100387, NM(6), SITE(65462), t100388, uint32_t(2)); }); }); less(t100389, Value((num(get(R3_47544, NM(401), SITE(65463))) - 0.4)), 1); })) {
continue;
}
double m3_47551 = ({ Value t100390 = get(K_47541, NM(166), SITE(65464)); (num(t100390) / num(add(z_47548, get(K_47541, NM(257), SITE(65465))))); }); Value P14_47552 = ({ Value t100396 = ({ Obj* t100391 = object(4); copyInto(t100391, T4_47543); t100391->put(NM(90), ({ const Value t100392 = K_47541; ({ const Value t100393[] = {X_47550, z_47548}; invoke(t100392, NM(268), SITE(65466), t100393, uint32_t(2)); }); })); t100391->put(NM(33), ({ const Value t100394 = K_47541; ({ const Value t100395[] = {get(R3_47544, NM(401), SITE(65467)), z_47548}; invoke(t100394, NM(269), SITE(65468), t100395, uint32_t(2)); }); })); t100391->put(NM(200), Value(m3_47551)); Value{t100391}; }); f92(K_47541, t100396, made(SHAPE(177), {get(g_47549, NM(96), SITE(65469))})); }); double h4_47553 = (8.0 + (3.0 * num(({ const Value t100397 = T4_47543; ({ const Value t100398[] = {Value(6.0), Value(e_47547)}; invoke(t100397, NM(108), SITE(65470), t100398, uint32_t(2)); }); })))); Value q2_47554 = (less(({ const Value t100400 = T4_47543; ({ const Value t100401[] = {Value(7.0), Value(e_47547)}; invoke(t100400, NM(108), SITE(65471), t100401, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t100399 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t100399, double(i32(e_47547) & i32(1.0))); })); double lean5_47555 = ((0.06 * Jmin(12.0, num(({ const Value t100402 = get(get(K_47541, NM(102), SITE(65472)), NM(293), SITE(65473)); truthy(t100402) ? t100402 : Value(3.0); })))) * 0.5);
(void)({ const Value t100403 = get(K_47541, NM(110), SITE(65474)); invoke(t100403, NM(54), SITE(65475), nullptr, uint32_t(0)); });
(void)({ const Value t100404 = get(K_47541, NM(110), SITE(65476)); const Value t100406 = get(t100404, NM(163), SITE(65477)); const double t100407 = (num(t100406) * (0.25 + (0.75 * calm2_47546))); set(t100404, NM(163), Value(t100407), SITE(65478)); t100407; });
(void)({ const Value t100408 = P14_47552; ({ const Value t100409[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t100408, NM(211), SITE(65479), t100409, uint32_t(2)); }); });
(void)({ const Value t100410 = P14_47552; ({ const Value t100411[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_47555 * 3.0))), Value(h4_47553)})})}), get(P14_47552, NM(205), SITE(65480)), Value(Jmax(0.8, (0.12 * m3_47551)))}; invoke(t100410, NM(213), SITE(65481), t100411, uint32_t(3)); }); });
(void)({ const Value t100412 = P14_47552; ({ const Value t100413[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_47555 * 3.0))), Value((h4_47553 - 0.2))}), listed({Value((-1.6)), Value((h4_47553 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_47554}; invoke(t100412, NM(211), SITE(65482), t100413, uint32_t(2)); }); });
(void)({ const Value t100414 = P14_47552; ({ const Value t100415[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_47555 * 2.6))), Value((h4_47553 * 0.82))}), listed({Value(2.2), Value((h4_47553 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_47554}; invoke(t100414, NM(211), SITE(65483), t100415, uint32_t(2)); }); });
(void)({ const Value t100416 = get(K_47541, NM(110), SITE(65484)); invoke(t100416, NM(61), SITE(65485), nullptr, uint32_t(0)); });
(void)({ const Value t100417[] = {K_47541, P14_47552, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_287, undefined, t100417, uint32_t(5)); });
}
} }
return undefined;
}
// function 14316
Value w7019(const Call& c) { Globals& G = *now_; (void)c;   const Value K_47774 = c.fn->held_()[0]; const Value T4_47776 = c.fn->held_()[1]; const Value g_47777 = c.fn->held_()[2]; const Value i_47775 = c.fn->held_()[3];   
return ({ const Value t101229[] = {f92(K_47774, T4_47776, made(SHAPE(1239), {Value((num(g_47777) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_47775, NM(86), SITE(65964))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_279}; call(G.kirk_466, undefined, t101229, uint32_t(4)); });
}
// pigeons 15737
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value K_48356 = c[0]; Value q2_48357 = c[1]; Value T4_48358 = c[2]; 
Value P14_48359 = f92(K_48356, T4_48358, undefined);
(void)({ const Value t102344 = P14_48359; ({ const Value t102345[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t102344, NM(221), SITE(66656), t102345, uint32_t(8)); }); });
(void)({ const Value t102346 = P14_48359; ({ const Value t102347[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_48357, NM(92), SITE(66657))}; invoke(t102346, NM(222), SITE(66658), t102347, uint32_t(9)); }); });
if (!truthy(({ const Value t102348[] = {K_48356}; call(G.out_522, undefined, t102348, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t102349[] = {K_48356, q2_48357, Value(3.4), made(SHAPE(1249), {TX(950), Value((-1.0)), Value(1.0), TX(6333)})}; call(G.one2_524, undefined, t102349, uint32_t(4)); });
const Value t102350 = K_48356; needObject(t102350); Value c2_48360 = get(t102350, NM(110), SITE(66659));
(void)({ const Value t102351 = c2_48360; invoke(t102351, NM(141), SITE(66660), nullptr, uint32_t(0)); });
{ double e_48361 = 0.0;
for (; (e_48361 < 14.0); (e_48361 = (e_48361 + 1.0))) {
{
double a2_48362 = ({ double t102354 = ({ double t102353 = (num(get(K_48356, NM(105), SITE(66661))) * 0.7); (t102353 + (e_48361 * 0.19)); }); (t102354 + (0.3 * std::sin((e_48361 * 3.0)))); }); double R3_48363 = (7.0 + (1.6 * std::sin((e_48361 * 2.1))));
(void)({ const Value t102355 = K_48356; ({ const Value t102356[] = {c2_48360, ({ const Value t102357 = P14_48359; ({ const Value t102358[] = {Value((std::cos(a2_48362) * R3_48363))}; invoke(t102357, NM(90), SITE(66662), t102358, uint32_t(1)); }); }), ({ const Value t102359 = P14_48359; ({ const Value t102360[] = {Value((9.0 + (2.4 * std::sin(((a2_48362 * 1.02) + (e_48361 * 0.1))))))}; invoke(t102359, NM(207), SITE(66663), t102360, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_48359, NM(200), SITE(66664)))))), Value(({ double t102361 = (num(get(K_48356, NM(105), SITE(66665))) * 35.0); (t102361 + (e_48361 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t102355, NM(1463), SITE(66666), t102356, uint32_t(8)); }); });
}
} }
(void)({ const Value t102362 = get(T4_48358, NM(205), SITE(66667)); set(c2_48360, NM(140), t102362, SITE(66668)); t102362; });
(void)({ const double t102363 = 1.0; set(c2_48360, NM(144), Value(t102363), SITE(66669)); t102363; });
(void)({ const Value t102364 = c2_48360; invoke(t102364, NM(145), SITE(66670), nullptr, uint32_t(0)); });
return undefined;
}
// maytree 15890
Value w7151(const Call& c) { Globals& G = *now_; (void)c;     Value K_48434 = c[0]; Value q2_48435 = c[1]; Value T4_48436 = c[2]; 
Value P14_48437 = f92(K_48434, T4_48436, undefined); double h4_48438 = 17.0;
{ double e_48439 = 0.0;
for (; (e_48439 < 17.0); (e_48439 = (e_48439 + 1.0))) {
(void)({ const Value t102569 = P14_48437; ({ const Value t102570[] = {listed({listed({listed({Value(0.0), Value(((e_48439 * h4_48438) / 17.0))}), listed({Value(0.0), Value((((e_48439 + 1.0) * h4_48438) / 17.0))})})}), (truthy(double(i32(e_48439) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_48436, NM(200), SITE(66807))))))}; invoke(t102569, NM(213), SITE(66808), t102570, uint32_t(3)); }); });
} }
for (Walk t102571(listed({listed({Value((h4_48438 - 1.4)), Value(0.9)}), listed({Value((h4_48438 - 3.4)), Value(1.3)})})); t102571.next();) { const Value t102572 = listOf(t102571.now()); Value b_48440 = element(t102572, 0.0); Value r_48441 = element(t102572, 1.0);
{
(void)({ const Value t102573 = get(P14_48437, NM(110), SITE(66809)); invoke(t102573, NM(141), SITE(66810), nullptr, uint32_t(0)); });
(void)({ const Value t102574 = get(P14_48437, NM(110), SITE(66811)); ({ const Value t102575[] = {({ const Value t102576 = P14_48437; ({ const Value t102577[] = {Value(0.0)}; invoke(t102576, NM(90), SITE(66812), t102577, uint32_t(1)); }); }), ({ const Value t102578 = P14_48437; ({ const Value t102579[] = {b_48440}; invoke(t102578, NM(207), SITE(66813), t102579, uint32_t(1)); }); }), Value((num(r_48441) * num(get(T4_48436, NM(200), SITE(66814))))), Value((0.3 * num(get(T4_48436, NM(200), SITE(66815))))), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t102574, NM(142), SITE(66816), t102575, uint32_t(7)); }); });
(void)({ Value t102583 = get(P14_48437, NM(110), SITE(66818)); ({ const Value t102582 = ({ const Value t102580 = T4_48436; ({ const Value t102581[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t102580, NM(143), SITE(66817), t102581, uint32_t(1)); }); }); set(t102583, NM(140), t102582, SITE(66819)); t102582; }); });
(void)({ Value t102585 = get(P14_48437, NM(110), SITE(66821)); ({ const double t102584 = Jmax(1.4, (0.26 * num(get(T4_48436, NM(200), SITE(66820))))); set(t102585, NM(144), Value(t102584), SITE(66822)); t102584; }); });
(void)({ const Value t102586 = get(P14_48437, NM(110), SITE(66823)); invoke(t102586, NM(145), SITE(66824), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102587 = P14_48437; ({ const Value t102588[] = {Value(0.0), Value((h4_48438 - 0.4)), Value(2.4), TX(92), Value(1.0)}; invoke(t102587, NM(229), SITE(66825), t102588, uint32_t(5)); }); });
{ double e_48442 = 0.0;
for (; (e_48442 < 5.0); (e_48442 = (e_48442 + 1.0))) {
for (Walk t102590(listed({Value((-1.0)), Value(1.0)})); t102590.next();) { Value d_48443 = t102590.now();
{
(void)({ const Value t102591 = P14_48437; ({ const Value t102592[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_48442 * 1.7)))}), listed({Value((num(d_48443) * 1.5)), Value((4.6 + (e_48442 * 1.7)))})})}), get(P14_48437, NM(205), SITE(66826)), Value(0.8)}; invoke(t102591, NM(213), SITE(66827), t102592, uint32_t(3)); }); });
(void)({ const Value t102593 = P14_48437; ({ const Value t102594[] = {Value((less(d_48443, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_48442 * 1.7))), Value(0.85), Value(0.9), ({ Value t102596 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t102596, Jmod(({ double t102595 = (e_48442 * 2.0); (t102595 + (less(d_48443, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t102593, NM(212), SITE(66828), t102594, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// adcolumn 16098
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48559 = c[0]; Value q2_48560 = c[1]; Value T4_48561 = c[2]; 
Value P14_48562 = f92(K_48559, T4_48561, undefined);
(void)({ const Value t102899 = T4_48561; ({ const Value t102900[] = {get(T4_48561, NM(0), SITE(67001)), get(T4_48561, NM(33), SITE(67002)), Value(1.0)}; invoke(t102899, NM(289), SITE(67003), t102900, uint32_t(3)); }); });
(void)({ const Value t102901 = P14_48562; ({ const Value t102902[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t102901, NM(223), SITE(67004), t102902, uint32_t(5)); }); });
{ double e_48563 = 0.0;
for (; (e_48563 < 5.0); (e_48563 = (e_48563 + 1.0))) {
(void)({ const Value t102904 = P14_48562; ({ const Value t102905[] = {Value(((-0.62) + (Jmod(e_48563, 2.0) * 0.6))), Value((0.35 + (double(i32(e_48563) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t102907 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t102907, Jmod(double(i32(num(({ double t102906 = e_48563; add(Value(t102906), get(q2_48560, NM(92), SITE(67005))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t102904, NM(212), SITE(67006), t102905, uint32_t(6)); }); });
} }
(void)({ const Value t102908 = P14_48562; ({ const Value t102909[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t102908, NM(211), SITE(67007), t102909, uint32_t(2)); }); });
if (truthy(({ const Value t102910[] = {K_48559}; call(G.out_522, undefined, t102910, uint32_t(1)); }))) {
(void)({ const Value t102911 = K_48559; ({ const Value t102912[] = {({ Obj* t102913 = object(2); copyInto(t102913, q2_48560); t102913->put(NM(64), add(get(q2_48560, NM(64), SITE(67008)), Value(3.0))); Value{t102913}; }), Value(26.0), Value(1.2), ({ const Value t102914 = K_48559; ({ const Value t102915[] = {get(q2_48560, NM(92), SITE(67009))}; invoke(t102914, NM(330), SITE(67010), t102915, uint32_t(1)); }); }), TX(503), null}; invoke(t102911, NM(1457), SITE(67011), t102912, uint32_t(6)); }); });
}
return undefined;
}
// species 16570
Value w7209(const Call& c) { (void)c;     Value r_48807 = c[0]; 
return (less(r_48807, Value(0.7), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// function 19417
Value w7345(const Call& c) { (void)c;   const Value T4_49242 = c.fn->held_()[0];  Value a2_49263 = c[0]; Value b2_49264 = c[1]; 
return Value(({ double t104780 = std::fabs(({ Value t104778 = get(b2_49264, NM(64), SITE(68544)); (num(t104778) - num(get(T4_49242, NM(64), SITE(68545)))); })); (t104780 - std::fabs(({ Value t104779 = get(a2_49263, NM(64), SITE(68546)); (num(t104779) - num(get(T4_49242, NM(64), SITE(68547)))); }))); }));
}
// list 20273
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49695 = c[0]; Value t_49696 = c[1]; Value me_49697 = c[2]; Value W8_49698 = c[3]; 
Value l_49699 = ({ const Value t105769 = self; ({ const Value t105770[] = {o_49695, W8_49698}; invoke(t105769, NM(961), SITE(69614), t105770, uint32_t(2)); }); }); Value us_49700 = made(SHAPE(1299), {get(self, NM(811), SITE(69615)), get(me_49697, NM(75), SITE(69616)), get(me_49697, NM(76), SITE(69617)), Value(Jmax(0.0, num(t_49696))), W8_49698, get(me_49697, NM(65), SITE(69618))});
(void)({ const Value t105771 = l_49699; ({ const Value t105772[] = {us_49700}; invoke(t105771, NM(5), SITE(69619), t105772, uint32_t(1)); }); });
return l_49699;
}
// function 20606
Value w7456(const Call& c) { (void)c;     Value __49882 = c[0]; Value i_49883 = c[1]; 
return Value((Jmod(num(i_49883), 3.0) < 2.0));
}
// function 21262
Value w7506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_50192 = c[0]; 
return Value((((((less(get(o_50192, NM(96), SITE(71216)), Value(0.0), 1) && !truthy(get(o_50192, NM(502), SITE(71217)))) && less(get(o_50192, NM(6), SITE(71218)), Value(0.6), 0)) && ({ Value t107281 = get(o_50192, NM(64), SITE(71219)); less(t107281, get(self, NM(64), SITE(71220)), 1); })) && ({ Value t107282 = get(self, NM(150), SITE(71221)); less(t107282, add(get(o_50192, NM(150), SITE(71222)), Value(0.5)), 1); })) && (({ double t107285 = ({ Value t107283 = get(o_50192, NM(64), SITE(71223)); (num(t107283) - num(get(self, NM(64), SITE(71224)))); }); (t107285 / ({ Value t107284 = get(self, NM(150), SITE(71225)); (num(t107284) - num(get(o_50192, NM(150), SITE(71226)))); })); }) < 9.0)));
}
// phone 22224
Value w7534(const Call& c) { Globals& G = *now_; (void)c;     Value t_50465 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t108208[] = {Value((num(t_50465) * 7.0))}; call(G.sin2_709, undefined, t108208, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// backache 22261
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value t_50489 = c[0]; 
Value a2_50490 = ({ const Value t108256[] = {t_50489, Value(0.1), Value(0.8)}; call(G.ease2_719, undefined, t108256, uint32_t(3)); });
return made(SHAPE(1324), {Value((num(({ const Value t108257[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t108258[] = {Value((num(t_50489) * 1.4))}; call(G.sin2_709, undefined, t108258, uint32_t(1)); })))))}; call(G.mix3_718, undefined, t108257, uint32_t(3)); })) * num(a2_50490))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// listen 22439
Value w7654(const Call& c) { Globals& G = *now_; (void)c;     Value t_50612 = c[0]; 
return made(SHAPE(1326), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t108453[] = {Value((num(t_50612) * 2.0))}; call(G.sin2_709, undefined, t108453, uint32_t(1)); })))))});
}
// function 25962
Value w7707(const Call& c) { (void)c;     Value p_50854 = c[0]; 
return element(p_50854, 1.0);
}
// shut 26382
Value w7728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50929 = c[0]; Value side7_50930 = c[1]; Value t108978 = c[2]; if (t108978.undef()) t108978 = Value(0.0); Value r_50931 = t108978; 
Value w_50932 = get(self, NM(30), SITE(72715)); Value l_50933 = ({ const Value t108979 = w_50932; ({ const Value t108980[] = {Value((({ double t108981 = (num(X_50929) - num(r_50931)); (t108981 - num(get(G.STOP_554, NM(80), SITE(72716)))); }) - 60.0)), add(({ Value t108982 = add(X_50929, r_50931); add(t108982, get(G.STOP_554, NM(80), SITE(72717))); }), Value(60.0))}; invoke(t108979, NM(73), SITE(72718), t108980, uint32_t(2)); }); });
for (Walk t108983(l_50933); t108983.next();) { Value i_50935 = t108983.now();
{
Value k_50936 = get(i_50935, NM(9), SITE(72719));
if (((((equal(k_50936, TX(44)) || equal(k_50936, TX(45))) || equal(k_50936, TX(46))) || equal(k_50936, TX(158))) || equal(k_50936, TX(646)))) {
{
if ((({ Value t108984 = add(X_50929, r_50931); less(t108984, get(i_50935, NM(64), SITE(72720)), 1); }) && ({ double t108985 = (num(X_50929) - num(r_50931)); less(Value(t108985), get(i_50935, NM(65), SITE(72721)), 0); }))) {
return k_50936;
}
}
} else {
if (equal(k_50936, TX(40))) {
{
if ((({ Value t108986 = add(X_50929, r_50931); less(t108986, get(i_50935, NM(64), SITE(72722)), 1); }) && ({ double t108988 = (num(X_50929) - num(r_50931)); less(Value(t108988), ({ const Value t108987 = get(i_50935, NM(65), SITE(72723)); !t108987.none() ? t108987 : get(i_50935, NM(64), SITE(72724)); }), 0); }))) {
return k_50936;
}
}
} else {
if ((equal(k_50936, TX(17)) || equal(k_50936, TX(18)))) {
{
if (truthy((less(side7_50930, Value(0.0), 1) ? Value(({ double t108989 = std::fabs((num(X_50929) - num(get(i_50935, NM(64), SITE(72725))))); less(Value(t108989), add(add(get(G.STOP_554, NM(80), SITE(72726)), Value(45.0)), r_50931), 0); })) : ({ const Value t108991 = get(i_50935, NM(459), SITE(72727)); !truthy(t108991) ? t108991 : Value(({ double t108990 = std::fabs((num(X_50929) - num(get(i_50935, NM(64), SITE(72728))))); less(Value(t108990), add(Value(60.0), r_50931), 0); })); })))) {
return k_50936;
}
}
} else {
if (equal(k_50936, TX(189))) {
{
if (({ double t108992 = std::fabs((num(X_50929) - num(get(i_50935, NM(64), SITE(72729))))); less(Value(t108992), add(Value(30.0), r_50931), 0); })) {
return k_50936;
}
}
}
}
}
}
}
}
Value C5_50934 = get(w_50932, NM(1375), SITE(72730));
if (truthy(({ Value t108994; t108994 = ({ const Value t108995 = C5_50934; if (t108995.none()) goto L108993; get(t108995, NM(807), SITE(72731)); }); L108993: t108994; }))) {
{
double n3_50937 = std::floor((num(X_50929) / 6000.0));
{ double j_50938 = (n3_50937 - 1.0);
for (; (j_50938 <= (n3_50937 + 1.0)); (j_50938 = (j_50938 + 1.0))) {
{
Value q2_50939 = ({ const Value t108997 = C5_50934; ({ const Value t108998[] = {Value(j_50938)}; invoke(t108997, NM(807), SITE(72732), t108998, uint32_t(1)); }); });
if (truthy(({ const Value t109000 = q2_50939; !truthy(t109000) ? t109000 : Value(({ double t108999 = std::fabs((num(get(q2_50939, NM(64), SITE(72733))) - num(X_50929))); less(Value(t108999), add(Value(34.0), r_50931), 0); })); }))) {
return TX(6447);
}
}
} }
}
}
if (truthy(({ const Value t109001 = lengthOf(l_50933, SITE(72734)); !truthy(t109001) ? t109001 : Value(equal(r_50931, Value(0.0))); }))) {
{
for (Walk t109002(l_50933); t109002.next();) { Value i_50940 = t109002.now();
if ((((equal(get(i_50940, NM(9), SITE(72735)), TX(165)) && less(side7_50930, Value(0.0), 0)) && less(get(i_50940, NM(88), SITE(72736)), Value(130.0), 0)) && (std::fabs((num(get(i_50940, NM(64), SITE(72737))) - num(X_50929))) < 26.0))) {
return TX(165);
}
}
}
}
return TX(26);
}
// box3 26609
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value x_51115 = c[0]; Value y_51116 = c[1]; Value len_51117 = c[2]; Value wid_51118 = c[3]; Value t109380 = c[4]; if (t109380.undef()) t109380 = Value(0.0); Value yaw_51119 = t109380; 
return made(SHAPE(83), {x_51115, y_51116, Value((num(len_51117) / 2.0)), Value((num(wid_51118) / 2.0)), ({ const Value t109381[] = {yaw_51119}; call(G.cos5_857, undefined, t109381, uint32_t(1)); }), ({ const Value t109382[] = {yaw_51119}; call(G.sin5_856, undefined, t109382, uint32_t(1)); })});
}
// function 26743
Value w7781(const Call& c) { (void)c;   const double mid6_51150 = num(c.fn->held_()[0]);  Value t_51166 = c[0]; 
return ({ Obj* t109484 = object(2); copyInto(t109484, t_51166); t109484->put(NM(212), ({ Obj* t109485 = object(3); copyInto(t109485, get(t_51166, NM(212), SITE(73077))); t109485->put(NM(0), Value(((2.0 * mid6_51150) - num(get(get(t_51166, NM(212), SITE(73078)), NM(0), SITE(73079)))))); t109485->put(NM(64), Value((-num(get(get(t_51166, NM(212), SITE(73080)), NM(64), SITE(73081)))))); Value{t109485}; })); Value{t109484}; });
}
// clamp4 26807
Value w7794(const Call& c) { (void)c;     Value x_51185 = c[0]; Value t109523 = c[1]; if (t109523.undef()) t109523 = Value(0.0); Value a2_51186 = t109523; Value t109524 = c[2]; if (t109524.undef()) t109524 = Value(1.0); Value b_51187 = t109524; 
return (less(x_51185, a2_51186, 0) ? a2_51186 : (less(x_51185, b_51187, 1) ? b_51187 : x_51185));
}
// function 26886
Value w7813(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51225 = c.fn->held_()[0];  Value a2_51226 = c[0]; 
return ({ const Value t109609 = ({ const Value t109606 = ({ const Value t109603 = get(a2_51226, NM(410), SITE(73200)); !truthy(t109603) ? t109603 : Value(!truthy(get(a2_51226, NM(910), SITE(73201)))); }); !truthy(t109606) ? t109606 : Value(less(({ const Value t109604[] = {Value(({ Value t109605 = get(a2_51226, NM(0), SITE(73202)); (num(t109605) - num(get(q2_51225, NM(0), SITE(73203)))); }))}; call(G.abs5_905, undefined, t109604, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t109609) ? t109609 : Value(less(({ const Value t109607[] = {Value(({ Value t109608 = get(a2_51226, NM(88), SITE(73204)); (num(t109608) - num(get(q2_51225, NM(88), SITE(73205)))); }))}; call(G.abs5_905, undefined, t109607, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 28610
static Sleeper g7931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_51670 = c.fn->held_()[0]; Value S37_51671 = c[0]; 
Value n3_51672 = ({ const Value t111466 = S37_51671; ({ const Value t111467[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t111466, NM(901), SITE(74815), t111467, uint32_t(3)); }); }); Value t_51673 = ({ const Value t111468[] = {S37_51671}; call(G.table3_967, undefined, t111468, uint32_t(1)); }); Value l_51674 = Value(array()); Value c2_51675 = ({ const Value t111469 = S37_51671; ({ const Value t111470[] = {TX(1288), Value((num(get(S37_51671, NM(0), SITE(74816))) - 1.8)), get(S37_51671, NM(88), SITE(74817)), made(SHAPE(183), {({ const Value t111471 = S37_51671; ({ const Value t111472[] = {TX(952), TX(820), TX(112)}; invoke(t111471, NM(901), SITE(74818), t111472, uint32_t(3)); }); })})}; invoke(t111469, NM(909), SITE(74819), t111470, uint32_t(4)); }); });
(void)({ const bool t111474 = ({ const bool t111473 = true; set(c2_51675, NM(933), Value(t111473), SITE(74820)); t111473; }); set(t_51673, NM(933), Value(t111474), SITE(74821)); t111474; });
{ double i_51678 = 0.0;
for (; less(Value(i_51678), n3_51672, 0); (i_51678 = (i_51678 + 1.0))) {
{
Value a2_51679 = ({ const Value t111476 = S37_51671; ({ const Value t111477[] = {({ const Value t111478 = S37_51671; ({ const Value t111479[] = {({ const Value t111480 = get(o_51670, NM(891), SITE(74822)); truthy(t111480) ? t111480 : listed({TX(663), TX(877), TX(935), TX(712), TX(16), TX(662)}); })}; invoke(t111478, NM(901), SITE(74823), t111479, uint32_t(1)); }); }), TX(35)}; invoke(t111476, NM(902), SITE(74824), t111477, uint32_t(2)); }); });
(void)({ const Value t111481 = a2_51679; const Value t111483 = get(t111481, NM(0), SITE(74825)); const double t111484 = (num(t111483) - (i_51678 * 0.9)); set(t111481, NM(0), Value(t111484), SITE(74826)); t111484; });
(void)({ const Value t111485 = l_51674; ({ const Value t111486[] = {a2_51679}; invoke(t111485, NM(5), SITE(74827), t111486, uint32_t(1)); }); });
}
} }
Value X_51676 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t111487 = S37_51671; ({ Arr* t111488 = array(1); spread(t111488, ({ const Value t111489 = l_51674; ({ const Value t111490[] = {Value(function(w7932, "", 2, {S37_51671, X_51676}, 2))}; invoke(t111489, NM(41), SITE(74828), t111490, uint32_t(1)); }); })); const Value t111488r = invoke(t111487, NM(240), SITE(74829), t111488->a, uint32_t(t111488->n)); keep(t111488); t111488r; }); })});
(void)(co_await Each{({ const Value t111491 = element(l_51674, 0.0); ({ const Value t111492[] = {TX(173), Value(2.4)}; invoke(t111491, NM(904), SITE(74830), t111492, uint32_t(2)); }); })});
(void)({ const bool t111494 = ({ const bool t111493 = false; set(c2_51675, NM(933), Value(t111493), SITE(74831)); t111493; }); set(t_51673, NM(933), Value(t111494), SITE(74832)); t111494; });
Value seats2_51677 = ({ const Value t111495 = l_51674; ({ const Value t111496[] = {Value(function(w7933, "", 2, {X_51676, S37_51671}, 2))}; invoke(t111495, NM(41), SITE(74833), t111496, uint32_t(1)); }); });
{ double r_51684 = 0.0;
for (; ({ double t111500 = r_51684; less(Value(t111500), ({ const Value t111498 = S37_51671; ({ const Value t111499[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t111498, NM(901), SITE(74834), t111499, uint32_t(3)); }); }), 0); }); (r_51684 = (r_51684 + 1.0))) {
{
(void)(co_await Each{({ const Value t111501 = S37_51671; ({ Arr* t111502 = array(1); spread(t111502, ({ const Value t111503 = l_51674; ({ const Value t111504[] = {Value(function(w7934, "", 1, {S37_51671, o_51670}, 2))}; invoke(t111503, NM(41), SITE(74835), t111504, uint32_t(1)); }); })); const Value t111502r = invoke(t111501, NM(240), SITE(74836), t111502->a, uint32_t(t111502->n)); keep(t111502); t111502r; }); })});
if (truthy(({ const Value t111505 = S37_51671; ({ const Value t111506[] = {Value(0.35)}; invoke(t111505, NM(584), SITE(74837), t111506, uint32_t(1)); }); }))) {
(void)({ const Value t111507 = S37_51671; ({ const Value t111508[] = {({ const Value t111509 = S37_51671; ({ const Value t111510[] = {TX(723), TX(1025), TX(949)}; invoke(t111509, NM(901), SITE(74838), t111510, uint32_t(3)); }); }), Value((-22.0)), element(l_51674, 0.0)}; invoke(t111507, NM(884), SITE(74839), t111508, uint32_t(3)); }); });
}
if (truthy(({ const Value t111511 = S37_51671; ({ const Value t111512[] = {Value(0.12)}; invoke(t111511, NM(584), SITE(74840), t111512, uint32_t(1)); }); }))) {
(void)({ const Value t111513 = S37_51671; ({ const Value t111514[] = {TX(927), Value((-24.0)), element(l_51674, 0.0)}; invoke(t111513, NM(884), SITE(74841), t111514, uint32_t(3)); }); });
}
if (truthy(({ const Value t111517 = get(o_51670, NM(539), SITE(74842)); !truthy(t111517) ? t111517 : ({ const Value t111515 = S37_51671; ({ const Value t111516[] = {Value(0.3)}; invoke(t111515, NM(584), SITE(74843), t111516, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t111518 = o_51670; ({ const Value t111519[] = {S37_51671, l_51674}; invoke(t111518, NM(539), SITE(74844), t111519, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t111520 = l_51674; ({ const Value t111521[] = {Value(function(w7935, "", 1, {}, 2))}; invoke(t111520, NM(12), SITE(74845), t111521, uint32_t(1)); }); });
(void)({ const Value t111522 = seats2_51677; ({ const Value t111523[] = {Value(function(w7936, "", 1, {}, 2))}; invoke(t111522, NM(12), SITE(74846), t111523, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111524 = S37_51671; ({ Arr* t111525 = array(2); t111525->push(({ const Value t111526 = element(l_51674, 0.0); ({ const Value t111527[] = {TX(173), Value(3.0)}; invoke(t111526, NM(904), SITE(74847), t111527, uint32_t(2)); }); })); spread(t111525, ({ const Value t111530 = ({ const Value t111528 = l_51674; ({ const Value t111529[] = {Value(1.0)}; invoke(t111528, NM(197), SITE(74848), t111529, uint32_t(1)); }); }); ({ const Value t111531[] = {Value(function(w7937, "", 1, {S37_51671}, 2))}; invoke(t111530, NM(41), SITE(74849), t111531, uint32_t(1)); }); })); const Value t111525r = invoke(t111524, NM(240), SITE(74850), t111525->a, uint32_t(t111525->n)); keep(t111525); t111525r; }); })});
(void)({ const bool t111533 = ({ const bool t111532 = true; set(c2_51675, NM(910), Value(t111532), SITE(74851)); t111532; }); set(t_51673, NM(910), Value(t111533), SITE(74852)); t111533; });
(void)(co_await Each{({ const Value t111534 = S37_51671; ({ Arr* t111535 = array(1); spread(t111535, ({ const Value t111536 = l_51674; ({ const Value t111537[] = {Value(function(w7938, "", 1, {}, 2))}; invoke(t111536, NM(41), SITE(74853), t111537, uint32_t(1)); }); })); const Value t111535r = invoke(t111534, NM(240), SITE(74854), t111535->a, uint32_t(t111535->n)); keep(t111535); t111535r; }); })});
co_return undefined;
}
Value w7931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28636
Value w7935(const Call& c) { (void)c;     Value a2_51688 = c[0]; 
(void)({ const double t111555 = 0.0; set(a2_51688, NM(438), Value(t111555), SITE(74868)); t111555; });
(void)({ const Value t111556 = TX(51); set(a2_51688, NM(95), t111556, SITE(74869)); t111556; });
return undefined;
}
// function 31151
Value w7952(const Call& c) { (void)c;     Value a2_51730 = c[0]; 
(void)({ const Value t111723 = ({ const Value t111722 = TX(1157); set(a2_51730, NM(95), t111722, SITE(74988)); t111722; }); set(a2_51730, NM(438), t111723, SITE(74989)); t111723; });
return undefined;
}
// group3 31803
Value w7961(const Call& c) { (void)c;     Value S37_51744 = c[0]; Value who4_51745 = c[1]; Value n3_51746 = c[2]; Value t111748 = c[3]; if (t111748.undef()) t111748 = TX(35); Value from3_51747 = t111748; Value t111749 = c[4]; if (t111749.undef()) t111749 = Value(1.0); Value gap3_51748 = t111749; 
return ({ const Value t111750 = global(NM(136), SITE(75018)); ({ const Value t111751[] = {made(SHAPE(10), {n3_51746}), Value(function(w7962, "", 2, {S37_51744, who4_51745, from3_51747, gap3_51748}, 2))}; invoke(t111750, NM(80), SITE(75019), t111751, uint32_t(2)); }); });
}
// pace 34993
Value w8163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_52362 = get(self, NM(921), SITE(77479)); Value H6_52363 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_52364 = Jmod(num(({ const Value t114907 = get(N8_52362, NM(82), SITE(77480)); !t114907.none() ? t114907 : Value(13.0); })), 24.0); Value i_52365 = ({ const Value t114908 = H6_52363; ({ const Value t114909[] = {Value(function(w8164, "", 1, {Value(h4_52364)}, 2))}; invoke(t114908, NM(480), SITE(77481), t114909, uint32_t(1)); }); }); const Value t114910 = listOf(element(H6_52363, (num(i_52365) - 1.0))); Value a2_52366 = element(t114910, 0.0); Value p_52367 = element(t114910, 1.0); const Value t114911 = listOf(element(H6_52363, i_52365)); Value b_52368 = element(t114911, 0.0); Value q2_52369 = element(t114911, 1.0); double c2_52370 = (Jmod((num(({ const Value t114915 = ({ Value t114913; t114913 = ({ const Value t114914 = get(self, NM(911), SITE(77482)); if (t114914.none()) goto L114912; get(t114914, NM(86), SITE(77483)); }); L114912: t114913; }); truthy(t114915) ? t114915 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t114916[] = {Value(({ double t114923 = (({ Value t114921 = add(p_52367, Value(({ double t114918 = ({ double t114917 = (num(q2_52369) - num(p_52367)); (t114917 * (h4_52364 - num(a2_52366))); }); (t114918 / (num(b_52368) - num(a2_52366))); }))); (num(t114921) * num(({ const Value t114920 = ({ Value t114919 = made(SHAPE(1420), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t114919, get(N8_52362, NM(63), SITE(77484))); }); truthy(t114920) ? t114920 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_52370))); (t114923 * (truthy(({ const bool t114922 = less(get(N8_52362, NM(83), SITE(77485)), Value(0.3), 1); t114922 ? Value(t114922) : get(N8_52362, NM(209), SITE(77486)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_1028, undefined, t114916, uint32_t(3)); });
}
// function 35201
Value w8208(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_52517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_52516 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_52518 = c.fn->held_()[2];  const Value t115350 = listOf(c[0]); Value zb_52539 = element(t115350, 0.0); Value a3_52540 = element(t115350, 1.0); Value b_52541 = element(t115350, 2.0); 
return Value((less(({ const Value t115351[] = {Value((num(zb_52539) - num(z0_52517->v)))}; call(G.abs7_1024, undefined, t115351, uint32_t(1)); }), Value(0.85), 0) && (less(x02_52516->v, a3_52540, 2) ? (({ Value t115352 = x02_52516->v; less(t115352, Value((num(a3_52540) - 1.0)), 1); }) && less(x12_52518, a3_52540, 1)) : (({ Value t115353 = x02_52516->v; less(t115353, add(b_52541, Value(1.0)), 0); }) && less(x12_52518, b_52541, 0)))));
}
// herds 37109
Value w8356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53435 = c[0]; Value b_53436 = c[1]; 
Value l_53437 = Value(array());
for (Walk t117176(({ const Value t117177 = get(self, NM(770), SITE(79163)); invoke(t117177, NM(1278), SITE(79164), nullptr, uint32_t(0)); })); t117176.next();) { Value g_53438 = t117176.now();
if (truthy(({ const Value t117182 = ({ const Value t117180 = ({ const Value t117178 = get(g_53438, NM(85), SITE(79165)); truthy(t117178) ? t117178 : get(g_53438, NM(1574), SITE(79166)); }); !truthy(t117180) ? t117180 : Value(less(({ Value t117179 = get(g_53438, NM(64), SITE(79167)); add(t117179, get(g_53438, NM(321), SITE(79168))); }), a2_53435, 1)); }); !truthy(t117182) ? t117182 : Value(less(Value(({ Value t117181 = get(g_53438, NM(64), SITE(79169)); (num(t117181) - num(get(g_53438, NM(321), SITE(79170)))); })), b_53436, 0)); }))) {
(void)({ const Value t117183 = l_53437; ({ const Value t117184[] = {made(SHAPE(1442), {get(g_53438, NM(64), SITE(79171)), get(g_53438, NM(321), SITE(79172)), get(g_53438, NM(85), SITE(79173)), get(g_53438, NM(1574), SITE(79174))})}; invoke(t117183, NM(5), SITE(79175), t117184, uint32_t(1)); }); });
}
}
return l_53437;
}
// function 41323
Value w8426(const Call& c) { (void)c;     Value p_53731 = c[0]; Value q2_53732 = c[1]; Value from3_53733 = c[2]; Value to_53734 = c[3]; Value H6_53735 = c[4]; 
double n3_53736 = (num(lengthOf(q2_53732, SITE(79480))) - 1.0); Value h4_53737 = ({ const Value t117742 = H6_53735; truthy(t117742) ? t117742 : ({ const Value t117740 = ({ const Value t117738 = q2_53732; ({ const Value t117739[] = {Value(1.0)}; invoke(t117738, NM(197), SITE(79481), t117739, uint32_t(1)); }); }); ({ const Value t117741[] = {Value(function(w8427, "", 2, {q2_53732}, 2))}; invoke(t117740, NM(41), SITE(79482), t117741, uint32_t(1)); }); }); }); Value T4_53738 = Value(object());
for (Walk t117743(listed({TX(2474), TX(5635)})); t117743.next();) { Value k_53741 = t117743.now();
{
Value s2_53742 = ({ const Value t117744 = h4_53737; ({ const Value t117745[] = {Value(function(w8428, "", 2, {q2_53732, k_53741}, 2))}; invoke(t117744, NM(41), SITE(79483), t117745, uint32_t(1)); }); }); Value A3_53743 = listed({Value(0.0)}); Value B12_53744 = listed({Value(1.0)}); Value C5_53745 = listed({Value(1.0)}); Value R3_53746 = listed({Value((2.0 * num(element(s2_53742, 0.0))))});
{ double i_53750 = 1.0;
for (; (i_53750 < n3_53736); (i_53750 = (i_53750 + 1.0))) {
{
(void)({ const Value t117747 = A3_53743; ({ const Value t117748[] = {element(h4_53737, i_53750)}; invoke(t117747, NM(5), SITE(79484), t117748, uint32_t(1)); }); });
(void)({ const Value t117749 = B12_53744; ({ const Value t117750[] = {Value((2.0 * num(({ Value t117751 = element(h4_53737, (i_53750 - 1.0)); add(t117751, element(h4_53737, i_53750)); }))))}; invoke(t117749, NM(5), SITE(79485), t117750, uint32_t(1)); }); });
(void)({ const Value t117752 = C5_53745; ({ const Value t117753[] = {element(h4_53737, (i_53750 - 1.0))}; invoke(t117752, NM(5), SITE(79486), t117753, uint32_t(1)); }); });
(void)({ const Value t117754 = R3_53746; ({ const Value t117755[] = {Value((3.0 * ({ double t117758 = ({ Value t117756 = element(h4_53737, i_53750); (num(t117756) * num(element(s2_53742, (i_53750 - 1.0)))); }); (t117758 + ({ Value t117757 = element(h4_53737, (i_53750 - 1.0)); (num(t117757) * num(element(s2_53742, i_53750))); })); })))}; invoke(t117754, NM(5), SITE(79487), t117755, uint32_t(1)); }); });
}
} }
(void)({ const Value t117759 = A3_53743; ({ const Value t117760[] = {Value(1.0)}; invoke(t117759, NM(5), SITE(79488), t117760, uint32_t(1)); }); });
(void)({ const Value t117761 = B12_53744; ({ const Value t117762[] = {Value(1.0)}; invoke(t117761, NM(5), SITE(79489), t117762, uint32_t(1)); }); });
(void)({ const Value t117763 = C5_53745; ({ const Value t117764[] = {Value(0.0)}; invoke(t117763, NM(5), SITE(79490), t117764, uint32_t(1)); }); });
(void)({ const Value t117765 = R3_53746; ({ const Value t117766[] = {Value((2.0 * num(element(s2_53742, (n3_53736 - 1.0)))))}; invoke(t117765, NM(5), SITE(79491), t117766, uint32_t(1)); }); });
if ((n3_53736 == 1.0)) {
{
(void)({ const Value t117767 = listed({element(s2_53742, 0.0), element(s2_53742, 0.0)}); put(T4_53738, k_53741, t117767); t117767; });
continue;
}
}
if ((n3_53736 > 1.0)) {
{ double i_53751 = 1.0;
for (; (i_53751 <= n3_53736); (i_53751 = (i_53751 + 1.0))) {
{
double w_53752 = ({ Value t117769 = element(A3_53743, i_53751); (num(t117769) / num(element(B12_53744, (i_53751 - 1.0)))); });
(void)({ const Value t117770 = B12_53744; const Value t117771 = Value(i_53751); const Value t117772 = element(t117770, t117771); const double t117773 = (num(t117772) - (w_53752 * num(element(C5_53745, (i_53751 - 1.0))))); put(t117770, t117771, Value(t117773)); t117773; });
(void)({ const Value t117774 = R3_53746; const Value t117775 = Value(i_53751); const Value t117776 = element(t117774, t117775); const double t117777 = (num(t117776) - (w_53752 * num(element(R3_53746, (i_53751 - 1.0))))); put(t117774, t117775, Value(t117777)); t117777; });
}
} }
}
Value t_53747 = ({ const Value t117778 = Value(array()); put(T4_53738, k_53741, t117778); t117778; });
(void)({ const double t117780 = ({ Value t117779 = element(R3_53746, n3_53736); (num(t117779) / num(element(B12_53744, n3_53736))); }); put(t_53747, Value(n3_53736), Value(t117780)); t117780; });
{ double i_53753 = (n3_53736 - 1.0);
for (; (i_53753 >= 0.0); (i_53753 = (i_53753 - 1.0))) {
(void)({ double t117786 = i_53753; ({ const double t117785 = ({ double t117784 = ({ Value t117783 = element(R3_53746, i_53753); (num(t117783) - ({ Value t117782 = element(C5_53745, i_53753); (num(t117782) * num(element(t_53747, (i_53753 + 1.0)))); })); }); (t117784 / num(element(B12_53744, i_53753))); }); put(t_53747, Value(t117786), Value(t117785)); t117785; }); });
} }
}
}
{ Value i_53754 = from3_53733;
for (; less(i_53754, to_53734, 0); (i_53754 = Value((num(i_53754) + 1.0)))) {
{
Value a2_53755 = element(q2_53732, i_53754); Value b_53756 = element(q2_53732, add(i_53754, Value(1.0))); double d_53757 = (num(element(h4_53737, i_53754)) / 3.0);
(void)({ const Value t117788 = p_53731; ({ const Value t117789[] = {({ Value t117791 = get(a2_53755, NM(0), SITE(79492)); add(t117791, Value((num(({ Value t117790 = get(T4_53738, NM(0), SITE(79493)); element(t117790, i_53754); })) * d_53757))); }), ({ Value t117793 = get(a2_53755, NM(33), SITE(79494)); add(t117793, Value((num(({ Value t117792 = get(T4_53738, NM(33), SITE(79495)); element(t117792, i_53754); })) * d_53757))); }), Value(({ Value t117795 = get(b_53756, NM(0), SITE(79496)); (num(t117795) - (num(({ Value t117794 = get(T4_53738, NM(0), SITE(79497)); element(t117794, add(i_53754, Value(1.0))); })) * d_53757)); })), Value(({ Value t117797 = get(b_53756, NM(33), SITE(79498)); (num(t117797) - (num(({ Value t117796 = get(T4_53738, NM(33), SITE(79499)); element(t117796, add(i_53754, Value(1.0))); })) * d_53757)); })), get(b_53756, NM(0), SITE(79500)), get(b_53756, NM(33), SITE(79501))}; invoke(t117788, NM(340), SITE(79502), t117789, uint32_t(6)); }); });
}
} }
return undefined;
}
// net 43230
Value w8476(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1420;
}
// creeper 43264
Value w8505(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1351;
}
// function 43370
Value w8554(const Call& c) { (void)c;     Value a2_53904 = c[0]; Value c2_53905 = c[1]; 
return Value(double(i32(num(({ double t118118 = (num(a2_53904) * 31.0); add(Value(t118118), ({ const Value t118116 = c2_53905; ({ const Value t118117[] = {Value(0.0)}; invoke(t118116, NM(132), SITE(79707), t118117, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 43456
Value w8580(const Call& c) { (void)c;     Value v_53990 = c[0]; 
return Value((1.0 - ((1.0 - num(v_53990)) * 0.8)));
}
// function 43627
Value w8615(const Call& c) { (void)c;   const Value area5_54027 = c.fn->held_()[0]; const Value soil_54112 = c.fn->held_()[1]; const Value out9_54018 = c.fn->held_()[2];  Value p_54177 = c[0]; 
return f8591(p_54177, soil_54112, made(SHAPE(190), {Value(1.4)}), out9_54018);
}
// function 43700
Value w8627(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_54255 = c.fn->held_()[0]; const Value dirt2_54262 = c.fn->held_()[1]; const Value area5_54258 = c.fn->held_()[2]; const Value j_54254 = c.fn->held_()[3];  Value h4_54264 = c[0]; 
Value X_54265 = add(S03_54255, Value(({ Value t118776 = ({ const Value t118775[] = {Value(0.0)}; call(h4_54264, undefined, t118775, uint32_t(1)); }); (num(t118776) * G.CELL7_1182); }))); double l_54266 = (5.0 + (14.0 * num(({ const Value t118777[] = {Value(1.0)}; call(h4_54264, undefined, t118777, uint32_t(1)); })))); Value o_54267 = ({ Value t118779 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t118779, double(i32((num(({ const Value t118778[] = {Value(2.0)}; call(h4_54264, undefined, t118778, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t118782 = ({ const Value t118780[] = {X_54265}; call(dirt2_54262, undefined, t118780, uint32_t(1)); }); !truthy(t118782) ? t118782 : ({ const Value t118781[] = {add(X_54265, Value(l_54266))}; call(dirt2_54262, undefined, t118781, uint32_t(1)); }); }))) {
(void)({ const Value t118783[] = {({ const Value t118784 = self; ({ const Value t118785[] = {add(X_54265, Value((l_54266 / 2.0))), o_54267, Value((0.45 + (0.5 * num(({ const Value t118786[] = {Value(3.0)}; call(h4_54264, undefined, t118786, uint32_t(1)); }))))), Value((l_54266 / 1.6)), ({ double t118789 = (num(j_54254) * 3.0); add(Value(t118789), ({ const Value t118787[] = {Value((num(({ const Value t118788[] = {Value(4.0)}; call(h4_54264, undefined, t118788, uint32_t(1)); })) * 900.0))}; call(G.floor4_1186, undefined, t118787, uint32_t(1)); })); })}; invoke(t118784, NM(1766), SITE(79979), t118785, uint32_t(5)); }); }), Value((less(({ const Value t118790[] = {Value(5.0)}; call(h4_54264, undefined, t118790, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(190), {Value(3.0)})}; call(area5_54258, undefined, t118783, uint32_t(3)); });
}
return undefined;
}
// drop 45145
Value w8736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_55047 = c[0]; Value q2_55048 = c[1]; 
(void)({ const Value t119984 = get(self, NM(419), SITE(80378)); ({ const Value t119985[] = {key7_55047}; invoke(t119984, NM(476), SITE(80379), t119985, uint32_t(1)); }); });
if (truthy(get(q2_55048, NM(474), SITE(80380)))) {
{
(void)({ const Value t119986 = get(self, NM(419), SITE(80381)); ({ const Value t119987[] = {get(get(q2_55048, NM(474), SITE(80382)), NM(179), SITE(80383))}; invoke(t119986, NM(476), SITE(80384), t119987, uint32_t(1)); }); });
(void)({ const Value t119988 = self; ({ const Value t119989[] = {get(q2_55048, NM(474), SITE(80385))}; invoke(t119988, NM(450), SITE(80386), t119989, uint32_t(1)); }); });
(void)({ const Value t119990 = null; set(q2_55048, NM(474), t119990, SITE(80387)); t119990; });
}
}
(void)({ const Value t119991 = self; ({ const Value t119992[] = {q2_55048}; invoke(t119991, NM(450), SITE(80388), t119992, uint32_t(1)); }); });
return undefined;
}
// mine 45681
Value w8749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_55137 = c[0]; 
for (Keys t120291(G.OWN4_1288); t120291.next();) { Value k_55138 = t120291.now();
if (({ Value t120292 = element(own8_55137, k_55138); !equal(t120292, ({ 0.0; undefined; })); })) {
(void)({ Value t120294 = get(self, NM(74), SITE(80726)); ({ const Value t120293 = element(own8_55137, k_55138); put(t120294, k_55138, t120293); t120293; }); });
}
}
return undefined;
}
// function 46954
Value w8846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_55609 = c.fn->held_()[0]; const double left_55628 = num(c.fn->held_()[1]); const Value X_55627 = c.fn->held_()[2]; const Value e_55625 = c.fn->held_()[3]; const Value time_55612 = c.fn->held_()[4]; const Value here3_55611 = c.fn->held_()[5];   
Value was_55629 = get(get(K_55609, NM(110), SITE(82312)), NM(163), SITE(82313));
(void)({ Value t122200 = get(K_55609, NM(110), SITE(82314)); ({ const double t122199 = (num(was_55629) * num(({ const Value t122198[] = {Value(left_55628), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t122198, uint32_t(3)); }))); set(t122200, NM(163), Value(t122199), SITE(82315)); t122199; }); });
(void)({ const Value t122201 = K_55609; ({ const Value t122202[] = {X_55627, get(e_55625, NM(88), SITE(82316)), ({ Obj* t122203 = object(5); copyInto(t122203, ({ const Value t122204 = K_55609; ({ const Value t122205[] = {get(e_55625, NM(1), SITE(82317))}; invoke(t122204, NM(330), SITE(82318), t122205, uint32_t(1)); }); })); t122203->put(NM(93), Value(((num(time_55612) - num(get(e_55625, NM(1120), SITE(82319)))) * 11.0))); t122203->put(NM(311), Value(true)); t122203->put(NM(96), Value((-num(get(e_55625, NM(91), SITE(82320)))))); t122203->put(NM(828), Value(true)); Value{t122203}; })}; invoke(t122201, NM(107), SITE(82321), t122202, uint32_t(3)); }); });
double m3_55630 = ({ Value t122207 = get(K_55609, NM(166), SITE(82322)); (num(t122207) / num(({ Value t122206 = get(e_55625, NM(88), SITE(82323)); add(t122206, get(K_55609, NM(257), SITE(82324))); }))); }); Value x_55631 = ({ const Value t122208 = K_55609; ({ const Value t122209[] = {X_55627, get(e_55625, NM(88), SITE(82325))}; invoke(t122208, NM(268), SITE(82326), t122209, uint32_t(2)); }); }); Value y_55632 = ({ const Value t122210 = K_55609; ({ const Value t122211[] = {({ const Value t122212 = get(self, NM(30), SITE(82327)); ({ const Value t122213[] = {X_55627}; invoke(t122212, NM(344), SITE(82328), t122213, uint32_t(1)); }); }), get(e_55625, NM(88), SITE(82329))}; invoke(t122210, NM(269), SITE(82330), t122211, uint32_t(2)); }); });
if (less(get(here3_55611, NM(468), SITE(82331)), Value(0.4), 1)) {
{
double s2_55633 = std::fabs(std::sin(((num(time_55612) - num(get(e_55625, NM(1120), SITE(82332)))) * 11.0)));
(void)({ Value t122219 = get(K_55609, NM(110), SITE(82338)); ({ const Value t122218 = ({ const Value t122214 = K_55609; ({ const Value t122215[] = {({ const Value t122216 = K_55609; ({ const Value t122217[] = {get(get(K_55609, NM(154), SITE(82333)), NM(246), SITE(82334)), get(K_55609, NM(1005), SITE(82335)), Value(0.5)}; invoke(t122216, NM(199), SITE(82336), t122217, uint32_t(3)); }); }), Value((0.7 * s2_55633))}; invoke(t122214, NM(198), SITE(82337), t122215, uint32_t(2)); }); }); set(t122219, NM(140), t122218, SITE(82339)); t122218; }); });
(void)({ const double t122220 = 0.9; set(get(K_55609, NM(110), SITE(82340)), NM(144), Value(t122220), SITE(82341)); t122220; });
(void)({ const Value t122221 = get(K_55609, NM(110), SITE(82342)); invoke(t122221, NM(141), SITE(82343), nullptr, uint32_t(0)); });
for (Walk t122222(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t122222.next();) { Value a2_55634 = t122222.now();
{
(void)({ const Value t122223 = get(K_55609, NM(110), SITE(82344)); ({ const Value t122224[] = {add(x_55631, Value(((num(a2_55634) * 0.25) * m3_55630))), Value((num(y_55632) - (0.05 * m3_55630)))}; invoke(t122223, NM(148), SITE(82345), t122224, uint32_t(2)); }); });
(void)({ const Value t122225 = get(K_55609, NM(110), SITE(82346)); ({ const Value t122226[] = {add(x_55631, Value(((num(a2_55634) * 0.5) * m3_55630))), Value((num(y_55632) - ((0.1 + (0.22 * s2_55633)) * m3_55630)))}; invoke(t122225, NM(147), SITE(82347), t122226, uint32_t(2)); }); });
}
}
(void)({ const Value t122227 = get(K_55609, NM(110), SITE(82348)); invoke(t122227, NM(145), SITE(82349), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122228 = was_55629; set(get(K_55609, NM(110), SITE(82350)), NM(163), t122228, SITE(82351)); t122228; });
return undefined;
}
// xAt 47041
Value f8852(Value h4_55696, Value K_55664, Value q2_55665, Value time_55671, Value z_55673) { Globals& G = *now_; 
return ({ const Value t122413 = K_55664; ({ const Value t122414[] = {({ Value t122424 = ({ Value t122420 = ({ Value t122415 = get(q2_55665, NM(90), SITE(82500)); add(t122415, Value(((num(get(q2_55665, NM(1770), SITE(82501))) * num(h4_55696)) * 0.55))); }); add(t122420, Value(({ double t122419 = (22.0 * num(({ const Value t122416[] = {Value(7.0), Value(1.0), Value(({ double t122417 = (num(h4_55696) / 120.0); (t122417 + (num(time_55671) * 0.16)); }))}; call(G.noise_30, undefined, t122416, uint32_t(3)); }))); (t122419 * num(({ const Value t122418[] = {h4_55696, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t122418, uint32_t(3)); }))); }))); }); add(t122424, Value(({ double t122423 = (6.0 * std::sin(({ double t122421 = (num(h4_55696) / 38.0); (t122421 - (num(time_55671) * 1.3)); }))); (t122423 * num(({ const Value t122422[] = {h4_55696, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t122422, uint32_t(3)); }))); }))); }), z_55673}; invoke(t122413, NM(268), SITE(82502), t122414, uint32_t(2)); }); });
}
// dot3 47938
Value f8923(Value x_56493, Value y_56494, double r_56495, Value c2_56455) { Globals& G = *now_; 
(void)({ const Value t123843 = c2_56455; ({ const Value t123844[] = {add(x_56493, Value(r_56495)), y_56494}; invoke(t123843, NM(148), SITE(83723), t123844, uint32_t(2)); }); });
(void)({ const Value t123845 = c2_56455; ({ const Value t123846[] = {x_56493, y_56494, Value(r_56495), Value(0.0), Value(G.TAU26_1320)}; invoke(t123845, NM(158), SITE(83724), t123846, uint32_t(5)); }); });
return undefined;
}
// ink 48105
Value w8935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56630 = c[0]; Value lw_56631 = c[1]; 
if (!truthy(s2_56630)) {
return undefined;
}
Value x_56632 = get(self, NM(0), SITE(83846));
(void)({ const Value t124011 = (equal(s2_56630, Value(1.0)) ? G.INK3_1332 : s2_56630); set(x_56632, NM(140), t124011, SITE(83847)); t124011; });
(void)({ const Value t124014 = ({ const Value t124012 = self; ({ const Value t124013[] = {lw_56631}; invoke(t124012, NM(30), SITE(83848), t124013, uint32_t(1)); }); }); set(x_56632, NM(144), t124014, SITE(83849)); t124014; });
(void)({ const Value t124015 = x_56632; invoke(t124015, NM(145), SITE(83850), nullptr, uint32_t(0)); });
return undefined;
}
// function 48732
Value w9005(const Call& c) { (void)c;   const Value p_56910 = c.fn->held_()[0];  const Value t124784 = listOf(c[0]); Value a2_56912 = element(t124784, 0.0); Value w_56913 = element(t124784, 1.0); Value h4_56914 = element(t124784, 2.0); Value c2_56915 = element(t124784, 3.0); Value t_56916 = element(t124784, 4.0); 
(void)({ const Value t124785 = p_56910; ({ const Value t124786[] = {a2_56912, Value(0.0), w_56913, h4_56914, ({ const Value t124787 = p_56910; ({ const Value t124788[] = {a2_56912, Value(0.0), add(a2_56912, w_56913), Value(0.0), listed({Value(0.0), TX(5094)}), listed({Value(0.3), c2_56915}), listed({Value(1.0), TX(4366)})}; invoke(t124787, NM(201), SITE(84286), t124788, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t124785, NM(108), SITE(84287), t124786, uint32_t(7)); }); });
if (truthy(t_56916)) {
{
(void)({ const Value t124789 = p_56910; ({ const Value t124790[] = {add(a2_56912, Value(0.008)), Value((num(h4_56914) * 0.3)), Value((num(w_56913) - 0.016)), Value((num(h4_56914) * 0.36)), TX(3712), Value(0.0)}; invoke(t124789, NM(108), SITE(84288), t124790, uint32_t(6)); }); });
(void)({ const Value t124791 = p_56910; ({ const Value t124792[] = {t_56916, add(a2_56912, Value((num(w_56913) / 2.0))), Value((num(h4_56914) * 0.38)), Value((num(h4_56914) * 0.22)), TX(3856)}; invoke(t124791, NM(104), SITE(84289), t124792, uint32_t(5)); }); });
}
}
return undefined;
}
// g 49920
Value f9120(Value z_57348, Value X_57349) { 
return (equal(Value(kindOf(z_57348)), TX(1737)) ? z_57348 : ({ const Value t125721[] = {X_57349}; call(z_57348, undefined, t125721, uint32_t(1)); }));
}
// function 51071
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_57533 = c.fn->held_()[0];  Value p_57534 = c[0]; 
return ({ Obj* t126050 = object(2); copyInto(t126050, p_57534); t126050->put(NM(301), add(view10_57533, ({ const Value t126051[] = {Value((num(get(p_57534, NM(301), SITE(85028))) - num(view10_57533)))}; call(G.squeeze_1518, undefined, t126051, uint32_t(1)); }))); Value{t126050}; });
}
// function 51872
Value w9237(const Call& c) { (void)c;   Box* l_57931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_57935 = c[0]; Value b_57936 = c[1]; 
return Value(less(lengthOf(({ const Value t126865 = l_57931->v; ({ const Value t126866[] = {a3_57935, b_57936}; invoke(t126865, NM(1340), SITE(85595), t126866, uint32_t(2)); }); }), SITE(85596)), Value(0.0), 1));
}
// coaster 57194
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value K_58698 = c[0]; Value i_58699 = c[1]; 
const Value t128941 = K_58698; needObject(t128941); Value c2_58700 = get(t128941, NM(110), SITE(86852)); double d_58701 = (truthy(double(i32(num(get(i_58699, NM(86), SITE(86853)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_58702 = 90.0;
if ((({ Value t128942 = element(f9355(0.0, K_58698, i_58699, d_58701), 0.0); less(t128942, Value((num(get(get(K_58698, NM(212), SITE(86854)), NM(0), SITE(86855))) - 260.0)), 0); }) || ({ Value t128943 = element(f9355(0.0, K_58698, i_58699, d_58701), 0.0); less(t128943, add(get(K_58698, NM(272), SITE(86856)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_58707 = ({ const Value t128944[] = {K_58698, Value(160.0)}; call(G.matAt2_1627, undefined, t128944, uint32_t(2)); });
(void)({ const Value t128945 = c2_58700; invoke(t128945, NM(141), SITE(86857), nullptr, uint32_t(0)); });
{ double e_58712 = 0.0;
for (; (e_58712 <= n3_58702); (void)(e_58712 = (e_58712 + 3.0))) {
{
double u_58713 = (e_58712 / n3_58702); const Value t128947 = listOf(f9355(u_58713, K_58698, i_58699, d_58701)); Value x_58714 = element(t128947, 0.0); Value y_58715 = element(t128947, 1.0);
(void)({ const Value t128948 = c2_58700; ({ const Value t128949[] = {x_58714, y_58715}; invoke(t128948, NM(148), SITE(86858), t128949, uint32_t(2)); }); });
(void)({ const Value t128950 = c2_58700; ({ const Value t128951[] = {x_58714, ({ const Value t128952 = K_58698; ({ const Value t128953[] = {({ const Value t128954 = get(K_58698, NM(63), SITE(86859)); ({ const Value t128955[] = {f9353(u_58713, i_58699, d_58701), Value(f9352(u_58713))}; invoke(t128954, NM(6), SITE(86860), t128955, uint32_t(2)); }); }), Value(f9352(u_58713))}; invoke(t128952, NM(269), SITE(86861), t128953, uint32_t(2)); }); })}; invoke(t128950, NM(147), SITE(86862), t128951, uint32_t(2)); }); });
}
} }
(void)({ const Value t128957 = ({ const Value t128956[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_58707, undefined, t128956, uint32_t(1)); }); set(c2_58700, NM(140), t128957, SITE(86863)); t128957; });
(void)({ const double t128958 = 0.8; set(c2_58700, NM(144), Value(t128958), SITE(86864)); t128958; });
(void)({ const Value t128959 = c2_58700; invoke(t128959, NM(145), SITE(86865), nullptr, uint32_t(0)); });
for (Walk t128960(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t128960.next();) { const Value t128961 = listOf(t128960.now()); Value o_58716 = element(t128961, 0.0); Value w_58717 = element(t128961, 1.0); Value q2_58718 = element(t128961, 2.0);
{
(void)({ const Value t128962 = c2_58700; invoke(t128962, NM(141), SITE(86866), nullptr, uint32_t(0)); });
{ double e_58719 = 0.0;
for (; (e_58719 <= n3_58702); (e_58719 = (e_58719 + 1.0))) {
{
const Value t128964 = listOf(f9355((e_58719 / n3_58702), K_58698, i_58699, d_58701)); Value x_58720 = element(t128964, 0.0); Value y_58721 = element(t128964, 1.0);
(void)({ const Value t128965 = c2_58700; const Value t128966 = element(t128965, (truthy(e_58719) ? TX(89) : TX(90))); ({ const Value t128967[] = {x_58720, add(y_58721, o_58716)}; call(t128966, t128965, t128967, uint32_t(2)); }); });
}
} }
(void)({ const Value t128969 = ({ const Value t128968[] = {q2_58718}; call(mat5_58707, undefined, t128968, uint32_t(1)); }); set(c2_58700, NM(140), t128969, SITE(86867)); t128969; });
(void)({ const Value t128970 = w_58717; set(c2_58700, NM(144), t128970, SITE(86868)); t128970; });
(void)({ const Value t128971 = c2_58700; invoke(t128971, NM(145), SITE(86869), nullptr, uint32_t(0)); });
}
}
{
const Value t128978 = listOf(listed({({ const Value t128972 = K_58698; ({ const Value t128973[] = {f9353(0.0, i_58699, d_58701), Value(f9352(0.0))}; invoke(t128972, NM(268), SITE(86870), t128973, uint32_t(2)); }); }), ({ const Value t128974 = K_58698; ({ const Value t128975[] = {({ const Value t128976 = get(K_58698, NM(63), SITE(86871)); ({ const Value t128977[] = {f9353(0.0, i_58699, d_58701), Value(f9352(0.0))}; invoke(t128976, NM(6), SITE(86872), t128977, uint32_t(2)); }); }), Value(f9352(0.0))}; invoke(t128974, NM(269), SITE(86873), t128975, uint32_t(2)); }); })})); Value x_58722 = element(t128978, 0.0); Value y_58723 = element(t128978, 1.0); double m3_58724 = ({ Value t128980 = get(K_58698, NM(166), SITE(86874)); (num(t128980) / num(({ double t128979 = f9352(0.0); add(Value(t128979), get(K_58698, NM(257), SITE(86875))); }))); });
(void)({ Value t128982 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9356(t128982, ({ const Value t128981[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_58707, undefined, t128981, uint32_t(1)); }), c2_58700, x_58722, d_58701, m3_58724, y_58723, K_58698); });
(void)({ Value t128985 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9356(t128985, (less(get(K_58698, NM(307), SITE(86876)), Value(0.3), 1) ? ({ const Value t128983[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_58707, undefined, t128983, uint32_t(1)); }) : ({ const Value t128984[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_58707, undefined, t128984, uint32_t(1)); })), c2_58700, x_58722, d_58701, m3_58724, y_58723, K_58698); });
(void)({ Value t128987 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9356(t128987, ({ const Value t128986[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_58707, undefined, t128986, uint32_t(1)); }), c2_58700, x_58722, d_58701, m3_58724, y_58723, K_58698); });
(void)({ Value t128996 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9356(t128996, ({ const Value t128988 = K_58698; ({ const Value t128989[] = {({ const Value t128990 = K_58698; ({ const Value t128991[] = {({ const Value t128992 = get(K_58698, NM(154), SITE(86877)); ({ const Value t128993[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t128992, NM(237), SITE(86878), t128993, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t128994 = get(K_58698, NM(154), SITE(86879)); ({ const Value t128995[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t128994, NM(81), SITE(86880), t128995, uint32_t(4)); }); }))))}; invoke(t128990, NM(199), SITE(86881), t128991, uint32_t(3)); }); })}; invoke(t128988, NM(198), SITE(86882), t128989, uint32_t(1)); }); }), c2_58700, x_58722, d_58701, m3_58724, y_58723, K_58698); });
}
if (((less(get(K_58698, NM(82), SITE(86883)), Value(9.0), 1) && less(get(K_58698, NM(82), SITE(86884)), Value(18.5), 0)) && less(get(get(K_58698, NM(102), SITE(86885)), NM(83), SITE(86886)), Value(0.4), 0))) {
{ double e_58731 = 0.0;
for (; (e_58731 < 4.0); (e_58731 = (e_58731 + 1.0))) {
{
double u_58732 = (1.0 - Jmod(({ double t128999 = ({ double t128998 = (num(get(K_58698, NM(105), SITE(86887))) / 34.0); (t128998 + (e_58731 / 4.0)); }); (t128999 + (num(get(i_58699, NM(86), SITE(86888))) * 0.1)); }), 1.0)); const Value t129000 = listOf(f9355(u_58732, K_58698, i_58699, d_58701)); Value x_58733 = element(t129000, 0.0); Value y_58734 = element(t129000, 1.0); double m3_58735 = ({ Value t129002 = get(K_58698, NM(166), SITE(86889)); (num(t129002) / num(({ double t129001 = f9352(u_58732); add(Value(t129001), get(K_58698, NM(257), SITE(86890))); }))); });
(void)({ const Value t129004 = ({ const Value t129003[] = {G.RED6_1623}; call(mat5_58707, undefined, t129003, uint32_t(1)); }); set(c2_58700, NM(49), t129004, SITE(86891)); t129004; });
(void)({ const Value t129005 = c2_58700; ({ const Value t129006[] = {Value((num(x_58733) - (0.8 * m3_58735))), Value((num(y_58734) - (0.45 * m3_58735))), Value((1.6 * m3_58735)), Value((0.5 * m3_58735))}; invoke(t129005, NM(243), SITE(86892), t129006, uint32_t(4)); }); });
for (Walk t129007(listed({Value((-0.35)), Value(0.3)})); t129007.next();) { Value a2_58736 = t129007.now();
{
(void)({ const Value t129011 = ({ const Value t129008[] = {({ Value t129010 = G.SUITS__1641; element(t129010, Jmod(({ double t129009 = (e_58731 * 2.0); (t129009 + double(less(a2_58736, Value(0.0), 1))); }), 6.0)); })}; call(mat5_58707, undefined, t129008, uint32_t(1)); }); set(c2_58700, NM(49), t129011, SITE(86893)); t129011; });
(void)({ const Value t129012 = c2_58700; ({ const Value t129013[] = {Value((num(add(x_58733, Value((num(a2_58736) * m3_58735)))) - (0.2 * m3_58735))), Value((num(y_58734) - (1.2 * m3_58735))), Value((0.42 * m3_58735)), Value((0.8 * m3_58735))}; invoke(t129012, NM(243), SITE(86894), t129013, uint32_t(4)); }); });
(void)({ const Value t129014 = c2_58700; invoke(t129014, NM(141), SITE(86895), nullptr, uint32_t(0)); });
(void)({ const Value t129015 = c2_58700; ({ const Value t129016[] = {add(x_58733, Value((num(a2_58736) * m3_58735))), Value((num(y_58734) - (1.4 * m3_58735))), Value((0.2 * m3_58735)), Value(0.0), Value(G.TAU6_274)}; invoke(t129015, NM(158), SITE(86896), t129016, uint32_t(5)); }); });
(void)({ const Value t129018 = ({ const Value t129017[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_58707, undefined, t129017, uint32_t(1)); }); set(c2_58700, NM(49), t129018, SITE(86897)); t129018; });
(void)({ const Value t129019 = c2_58700; invoke(t129019, NM(143), SITE(86898), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// jags 57331
Value w9371(const Call& c) { Globals& G = *now_; (void)c;     Value sd_58779 = c[0]; Value k_58780 = c[1]; Value X_58781 = c[2]; Value z_58782 = c[3]; 
return Value(({ double t129159 = (Jmax(0.0, num(({ const Value t129157[] = {sd_58779, add(Value(1664.0), k_58780), Value((num(X_58781) / (num(z_58782) * 0.055)))}; call(G.noise_30, undefined, t129157, uint32_t(3)); }))) * 1.5); (t129159 + (0.5 * num(({ const Value t129158[] = {sd_58779, add(Value(1666.0), k_58780), Value((num(X_58781) / (num(z_58782) * 0.02)))}; call(G.noise_30, undefined, t129158, uint32_t(3)); })))); }));
}
// vineyards 57343
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value X_58801 = c[0]; Value z_58802 = c[1]; Value base9_58803 = c[2]; Value k_58804 = c[3]; Value sd_58805 = c[4]; Value w_58806 = c[5]; 
Value V3_58807 = get(G.LEVEL3_1657, NM(2852), SITE(86985)); Value B12_58808 = ({ const Value t129178[] = {w_58806, X_58801}; call(G.far2_359, undefined, t129178, uint32_t(2)); }); Value R3_58809 = ({ const Value t129179[] = {sd_58805, add(Value(1430.0), k_58804), Value((num(X_58801) / ((num(z_58802) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t129179, uint32_t(3)); }); Value q2_58810 = ({ const Value t129180[] = {sd_58805, add(Value(1440.0), k_58804), Value((num(X_58801) / ((num(z_58802) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t129180, uint32_t(3)); });
if (less(z_58802, Value(62.0), 0)) {
return Value(({ double t129182 = ({ Value t129181 = add(V3_58807, Value(2.0)); Jmax(num(t129181), (num(base9_58803) - 3.0)); }); (t129182 + (0.4 * num(q2_58810))); }));
}
if (less(z_58802, Value(80.0), 0)) {
return Value(({ double t129184 = ({ Value t129183 = add(V3_58807, Value(1.6)); Jmax(num(t129183), (num(base9_58803) - 5.0)); }); (t129184 + (0.4 * num(q2_58810))); }));
}
if (less(z_58802, B12_58808, 0)) {
return Value((num(V3_58807) - 3.0));
}
double d_58811 = (num(z_58802) - Jmax(80.0, num(B12_58808)));
return ({ Value t129186 = ({ Value t129185 = add(V3_58807, Value(4.0)); add(t129185, Value(((1.0 - std::exp(((-d_58811) / 900.0))) * (205.0 + (60.0 * num(R3_58809)))))); }); add(t129186, Value(((1.4 + (num(z_58802) * 0.008)) * num(q2_58810)))); });
}
// function 57409
Value w9390(const Call& c) { (void)c;     Value R3_58885 = c[0]; 
return Value((truthy(get(R3_58885, NM(1362), SITE(87119))) ? 1.0 : 0.0));
}
// snow 58445
Value w9502(const Call& c) { (void)c;     Value d_59354 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_59354) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 61178
Value w9740(const Call& c) { (void)c;   const Value t_60551 = c.fn->held_()[0]; const double room8_60553 = num(c.fn->held_()[1]); const Value busy3_60554 = c.fn->held_()[2];  const Value t133364 = listOf(c[0]); Value h4_60559 = element(t133364, 0.0); const Value t133365 = listOf(element(t133364, 1.0)); Value what_60560 = element(t133365, 0.0); Value z_60561 = element(t133365, 1.0); Value i_60562 = c[1]; 
Value s2_60563 = ({ Value t133367 = add(get(t_60551, NM(64), SITE(89562)), Value(350.0)); add(t133367, Value((room8_60553 * num(({ Value t133366 = add(i_60562, Value(0.3)); add(t133366, Value((0.4 * num(h4_60559)))); }))))); });
for (Walk t133368(busy3_60554); t133368.next();) { Value q2_60564 = t133368.now();
if ((std::fabs(({ Value t133369 = get(q2_60564, NM(64), SITE(89563)); (num(t133369) - num(s2_60563)); })) < 190.0)) {
(void)(s2_60563 = ({ Value t133371 = get(q2_60564, NM(64), SITE(89564)); add(t133371, Value((({ Value t133370 = s2_60563; less(t133370, get(q2_60564, NM(64), SITE(89565)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1577), {what_60560, z_60561, s2_60563, Value(double(i32((num(h4_60559) * 10000.0)) | i32(0.0))), TX(165)});
}
// speedrun 62573
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K_60876 = c[0]; Value i_60877 = c[1]; Value T4_60878 = c[2]; 
Value P14_60879 = ({ const Value t133860[] = {K_60876, T4_60878}; call(G.kit3_1880, undefined, t133860, uint32_t(2)); }); Value r_60880 = get(T4_60878, NM(108), SITE(89878));
if (!truthy(({ const Value t133861[] = {K_60876}; call(G.day6_1881, undefined, t133861, uint32_t(1)); }))) {
{
(void)({ const Value t133862 = P14_60879; ({ const Value t133863[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t133862, NM(212), SITE(89879), t133863, uint32_t(5)); }); });
(void)({ const Value t133864 = P14_60879; ({ const Value t133865[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_60877, NM(86), SITE(89880))}; invoke(t133864, NM(222), SITE(89881), t133865, uint32_t(9)); }); });
return undefined;
}
}
double w_60881 = 360.0; double u_60882 = Jmod(num(({ double t133867 = (num(get(K_60876, NM(105), SITE(89882))) * 0.055); add(Value(t133867), ({ const Value t133866[] = {Value(1.0)}; call(r_60880, undefined, t133866, uint32_t(1)); })); })), 1.0); double d_60883 = (less(({ const Value t133868[] = {Value(2.0)}; call(r_60880, undefined, t133868, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_60884 = ((d_60883 * ((u_60882 * 2.0) - 1.0)) * w_60881); double al_60885 = ({ Value t133871 = ({ const Value t133869[] = {Value(u_60882), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t133869, uint32_t(3)); }); (num(t133871) * (1.0 - num(({ const Value t133870[] = {Value(u_60882), Value(0.94), Value(1.0)}; call(G.ease_28, undefined, t133870, uint32_t(3)); })))); });
(void)({ const Value t133872 = P14_60879; ({ const Value t133873[] = {listed({listed({listed({Value((-w_60881)), Value((-1.2))}), listed({Value(w_60881), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t133872, NM(213), SITE(89883), t133873, uint32_t(3)); }); });
{ double e_60886 = (-5.0);
for (; (e_60886 < 6.0); (e_60886 = (e_60886 + 1.0))) {
{
(void)({ const Value t133875 = P14_60879; ({ const Value t133876[] = {listed({listed({listed({Value((e_60886 * 60.0)), Value((-1.2))}), listed({Value((e_60886 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t133875, NM(213), SITE(89884), t133876, uint32_t(3)); }); });
(void)({ const Value t133877 = P14_60879; ({ const Value t133878[] = {Value((e_60886 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t133877, NM(212), SITE(89885), t133878, uint32_t(6)); }); });
}
} }
{ double e_60887 = 0.0;
for (; (e_60887 < 3.0); (e_60887 = (e_60887 + 1.0))) {
{
double a2_60888 = ((-26.0) + (e_60887 * 9.0));
(void)({ const Value t133880 = P14_60879; ({ const Value t133881[] = {listed({listed({Value(a2_60888), Value(0.0)}), listed({Value(a2_60888), Value(2.4)}), listed({Value((a2_60888 + 3.0)), Value(4.0)}), listed({Value((a2_60888 + 6.0)), Value(2.4)}), listed({Value((a2_60888 + 6.0)), Value(0.0)})}), ({ Value t133882 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t133882, e_60887); })}; invoke(t133880, NM(211), SITE(89886), t133881, uint32_t(2)); }); });
}
} }
(void)({ const Value t133883 = get(K_60876, NM(110), SITE(89887)); const Value t133885 = get(t133883, NM(163), SITE(89888)); const double t133886 = (num(t133885) * al_60885); set(t133883, NM(163), Value(t133886), SITE(89889)); t133886; });
{ double e_60889 = 11.0;
for (; (e_60889 > 0.0); (e_60889 = (e_60889 - 1.0))) {
(void)({ Value t133895 = get(K_60876, NM(110), SITE(89890)); Value t133896 = ({ const Value t133888 = P14_60879; ({ const Value t133889[] = {Value((x_60884 - ((d_60883 * e_60889) * 6.5)))}; invoke(t133888, NM(90), SITE(89891), t133889, uint32_t(1)); }); }); Value t133897 = ({ const Value t133890 = P14_60879; ({ const Value t133891[] = {Value((0.4 + (e_60889 * 0.22)))}; invoke(t133890, NM(207), SITE(89892), t133891, uint32_t(1)); }); }); double t133898 = ({ double t133892 = (0.8 + (e_60889 * 0.34)); (t133892 * num(get(P14_60879, NM(200), SITE(89893)))); }); Value t133899 = ({ const Value t133893 = K_60876; ({ const Value t133894[] = {get(get(K_60876, NM(154), SITE(89894)), NM(63), SITE(89895)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_60876, NM(154), SITE(89896)), NM(231), SITE(89897))))))}; invoke(t133893, NM(199), SITE(89898), t133894, uint32_t(3)); }); }); double t133900 = (0.4 * (1.0 - (e_60889 / 12.0))); f55(t133895, t133896, t133897, t133898, t133899, Value(t133900), Value(e_60889)); });
} }
(void)({ const Value t133901 = P14_60879; ({ const Value t133902[] = {({ const Value t133903 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t133904[] = {Value(function(w9837, "", 1, {Value(x_60884), Value(d_60883)}, 2))}; invoke(t133903, NM(41), SITE(89899), t133904, uint32_t(1)); }); }), ({ Value t133906 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t133906, double(i32((num(({ const Value t133905[] = {Value(3.0)}; call(r_60880, undefined, t133905, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t133901, NM(211), SITE(89900), t133902, uint32_t(2)); }); });
(void)({ const Value t133907 = P14_60879; ({ const Value t133908[] = {({ const Value t133909 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t133910[] = {Value(function(w9838, "", 1, {Value(x_60884), Value(d_60883)}, 2))}; invoke(t133909, NM(41), SITE(89901), t133910, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t133907, NM(211), SITE(89902), t133908, uint32_t(2)); }); });
(void)({ const Value t133911 = get(K_60876, NM(110), SITE(89903)); const Value t133913 = get(t133911, NM(163), SITE(89904)); const double t133914 = (num(t133913) / ({ const double t133915 = al_60885; truthy(t133915) ? t133915 : 1.0; })); set(t133911, NM(163), Value(t133914), SITE(89905)); t133914; });
(void)({ const Value t133916[] = {K_60876, i_60877, Value((num(get(i_60877, NM(88), SITE(89906))) - 1.0)), listed({listed({Value((-40.0)), TX(1275), element(G.PAINT_1890, 2.0)}), listed({Value(14.0), TX(2041), element(G.PAINT_1890, 3.0), Value((-1.0))}), listed({Value(22.0), TX(306), TX(7470), Value(1.0), Value(7.0)})})}; call(G.cars2_1887, undefined, t133916, uint32_t(4)); });
(void)({ const Value t133917[] = {K_60876, i_60877, Value((num(get(i_60877, NM(88), SITE(89907))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(3), {TX(49), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(3), {TX(950), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1585), {TX(51), Value(1.0), Value(2.0)})})})}; call(G.people3_1886, undefined, t133917, uint32_t(4)); });
return undefined;
}
// function 62702
Value w9848(const Call& c) { (void)c;   const double a2_60966 = num(c.fn->held_()[0]); const double b_60967 = num(c.fn->held_()[1]);  Value __60968 = c[0]; Value q2_60969 = c[1]; 
return listed({listed({Value(((a2_60966 + 1.0) + (num(q2_60969) * 1.4))), Value((b_60967 - 1.0))}), listed({Value(((a2_60966 + 1.0) + (num(q2_60969) * 1.4))), Value(((b_60967 + 5.4) + (num(q2_60969) * 0.34)))})});
}
// beaverpond 63256
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K_61282 = c[0]; Value i_61283 = c[1]; Value T4_61284 = c[2]; 
Value P14_61285 = ({ const Value t135070[] = {K_61282, T4_61284}; call(G.kit3_1880, undefined, t135070, uint32_t(2)); }); Value sky2_61286 = ({ const Value t135071 = K_61282; ({ const Value t135072[] = {({ const Value t135073 = K_61282; ({ const Value t135074[] = {get(get(K_61282, NM(154), SITE(90613)), NM(246), SITE(90614)), get(get(K_61282, NM(154), SITE(90615)), NM(63), SITE(90616)), Value(0.4)}; invoke(t135073, NM(199), SITE(90617), t135074, uint32_t(3)); }); })}; invoke(t135071, NM(198), SITE(90618), t135072, uint32_t(1)); }); });
(void)({ const Value t135075 = P14_61285; ({ const Value t135076[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_61286}; invoke(t135075, NM(211), SITE(90619), t135076, uint32_t(2)); }); });
(void)({ const Value t135077 = P14_61285; ({ const Value t135078[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t135079 = K_61282; ({ const Value t135080[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t135079, NM(253), SITE(90620), t135080, uint32_t(1)); }); }), Value(1.6)}; invoke(t135077, NM(213), SITE(90621), t135078, uint32_t(3)); }); });
{ double e_61287 = 0.0;
for (; (e_61287 < 26.0); (e_61287 = (e_61287 + 1.0))) {
{
double a2_61288 = ((-33.0) + (e_61287 * 2.5));
(void)({ const Value t135082 = P14_61285; ({ const Value t135083[] = {listed({listed({listed({Value((a2_61288 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t135084[] = {Value(e_61287), Value(3.0)}; call(G.hash_29, undefined, t135084, uint32_t(2)); })))))}), listed({Value((a2_61288 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t135085[] = {Value(e_61287), Value(4.0)}; call(G.hash_29, undefined, t135085, uint32_t(2)); })))))})})}), (truthy(double(i32(e_61287) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_61285, NM(200), SITE(90622))))))}; invoke(t135082, NM(213), SITE(90623), t135083, uint32_t(3)); }); });
}
} }
(void)({ const Value t135086 = P14_61285; ({ const Value t135087[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t135086, NM(211), SITE(90624), t135087, uint32_t(2)); }); });
(void)({ const Value t135088 = P14_61285; ({ const Value t135089[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t135088, NM(213), SITE(90625), t135089, uint32_t(3)); }); });
for (Walk t135090(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t135090.next();) { const Value t135091 = listOf(t135090.now()); Value a2_61289 = element(t135091, 0.0); Value h4_61290 = element(t135091, 1.0);
(void)({ const Value t135092 = P14_61285; ({ const Value t135093[] = {listed({listed({listed({a2_61289, Value(0.3)}), listed({add(a2_61289, Value(0.2)), h4_61290})}), listed({listed({add(a2_61289, Value(0.1)), Value((num(h4_61290) * 0.6))}), listed({add(a2_61289, Value(1.0)), Value((num(h4_61290) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t135092, NM(213), SITE(90626), t135093, uint32_t(3)); }); });
}
if ((less(get(get(K_61282, NM(154), SITE(90627)), NM(328), SITE(90628)), Value((-8.0)), 1) && less(get(K_61282, NM(307), SITE(90629)), Value(0.4), 0))) {
{
Value q2_61291 = ({ const Value t135094[] = {K_61282, Value(7.0), Value(0.5), ({ const Value t135095 = T4_61284; ({ const Value t135096[] = {Value(3.0)}; invoke(t135095, NM(108), SITE(90630), t135096, uint32_t(1)); }); })}; call(G.toFro_283, undefined, t135094, uint32_t(4)); }); Value a2_61292 = add(get(q2_61291, NM(0), SITE(90631)), Value(3.0));
(void)({ const Value t135097 = P14_61285; ({ const Value t135098[] = {listed({listed({Value((num(a2_61292) - 0.5)), Value(0.9)}), listed({Value((num(a2_61292) - 0.2)), Value(1.15)}), listed({add(a2_61292, Value(0.4)), Value(1.12)}), listed({add(a2_61292, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t135097, NM(211), SITE(90632), t135098, uint32_t(3)); }); });
(void)({ const Value t135099 = P14_61285; ({ const Value t135100[] = {listed({listed({listed({Value((num(a2_61292) - (0.5 * num(get(q2_61291, NM(96), SITE(90633)))))), Value(0.9)}), listed({Value((num(a2_61292) - (4.0 * num(get(q2_61291, NM(96), SITE(90634)))))), Value(0.8)})})}), ({ const Value t135101 = K_61282; ({ const Value t135102[] = {({ const Value t135103 = K_61282; ({ const Value t135104[] = {get(get(K_61282, NM(154), SITE(90635)), NM(63), SITE(90636)), G.WHITE2_275, Value((0.5 * num(get(get(K_61282, NM(154), SITE(90637)), NM(231), SITE(90638)))))}; invoke(t135103, NM(199), SITE(90639), t135104, uint32_t(3)); }); }), Value(0.4)}; invoke(t135101, NM(198), SITE(90640), t135102, uint32_t(2)); }); }), Value(1.0)}; invoke(t135099, NM(213), SITE(90641), t135100, uint32_t(3)); }); });
}
}
return undefined;
}
// golfcart 64487
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62079 = c[0]; Value q2_62080 = c[1]; Value T4_62081 = c[2]; 
Value g_62082 = ({ const Value t137114[] = {K_62079, Value(60.0), Value(4.2), Value((num(({ const Value t137115 = T4_62081; ({ const Value t137116[] = {Value(1.0)}; invoke(t137115, NM(108), SITE(91893), t137116, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t137114, uint32_t(4)); }); const Value t137120 = listOf(({ const Value t137117 = T4_62081; ({ const Value t137118[] = {({ Value t137119 = get(q2_62080, NM(64), SITE(91894)); add(t137119, get(g_62082, NM(0), SITE(91895))); })}; invoke(t137117, NM(6), SITE(91896), t137118, uint32_t(1)); }); })); Value x_62083 = element(t137120, 0.0); Value y_62084 = element(t137120, 1.0); Value P14_62085 = ({ Value t137122 = ({ Obj* t137121 = object(3); copyInto(t137121, T4_62081); t137121->put(NM(0), x_62083); t137121->put(NM(33), y_62084); Value{t137121}; }); f92(K_62079, t137122, made(SHAPE(177), {get(g_62082, NM(96), SITE(91897))})); });
(void)({ const Value t137123 = T4_62081; ({ const Value t137124[] = {x_62083, y_62084, Value(1.4)}; invoke(t137123, NM(289), SITE(91898), t137124, uint32_t(3)); }); });
(void)({ const Value t137125 = P14_62085; ({ const Value t137126[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t137125, NM(212), SITE(91899), t137126, uint32_t(5)); }); });
(void)({ const Value t137127[] = {K_62079, get(q2_62080, NM(88), SITE(91900)), ({ const Value t137128 = P14_62085; ({ const Value t137129[] = {Value((-0.3))}; invoke(t137128, NM(90), SITE(91901), t137129, uint32_t(1)); }); }), ({ const Value t137130 = P14_62085; ({ const Value t137131[] = {Value(0.36)}; invoke(t137130, NM(207), SITE(91902), t137131, uint32_t(1)); }); }), get(q2_62080, NM(92), SITE(91903)), made(SHAPE(1249), {TX(2186), ({ const Value t137132 = get(g_62082, NM(96), SITE(91904)); truthy(t137132) ? t137132 : Value(1.0); }), Value(1.0), TX(2082)})}; call(G.manAt_1907, undefined, t137127, uint32_t(6)); });
(void)({ const Value t137133 = P14_62085; ({ const Value t137134[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_62085, NM(205), SITE(91905)), Value(1.0)}; invoke(t137133, NM(213), SITE(91906), t137134, uint32_t(3)); }); });
(void)({ const Value t137135 = P14_62085; ({ const Value t137136[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t137135, NM(211), SITE(91907), t137136, uint32_t(2)); }); });
(void)({ const Value t137137 = P14_62085; ({ const Value t137138[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_62085, NM(205), SITE(91908)), Value(1.0)}; invoke(t137137, NM(213), SITE(91909), t137138, uint32_t(3)); }); });
(void)({ const Value t137139 = P14_62085; ({ const Value t137140[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t137139, NM(212), SITE(91910), t137140, uint32_t(5)); }); });
for (Walk t137141(listed({Value((-0.8)), Value(0.85)})); t137141.next();) { Value a2_62086 = t137141.now();
(void)({ const Value t137142 = P14_62085; ({ const Value t137143[] = {a2_62086, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t137142, NM(215), SITE(91911), t137143, uint32_t(4)); }); });
}
return undefined;
}
// dep 65503
double f10142(double e_62732) { 
return (1.0 - (1.0 / (1.0 + (e_62732 * 0.62))));
}
// springboks 67155
Value w10318(const Call& c) { Globals& G = *now_; (void)c;     Value K_63502 = c[0]; Value q2_63503 = c[1]; Value T4_63504 = c[2]; 
Value n3_63505 = ({ const Value t140174[] = {T4_63504, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2000, undefined, t140174, uint32_t(4)); });
(void)f2532(K_63502, q2_63503, T4_63504, TX(7681), n3_63505, 28.0, undefined);
double t_63506 = Jmod(num(({ double t140177 = (num(get(K_63502, NM(105), SITE(93628))) * 0.045); add(Value(t140177), ({ const Value t140175 = T4_63504; ({ const Value t140176[] = {Value(3.0)}; invoke(t140175, NM(108), SITE(93629), t140176, uint32_t(1)); }); })); })), 1.0);
if ((t_63506 < 0.3)) {
{ double j_63507 = 0.0;
for (; (j_63507 < 3.0); (j_63507 = (j_63507 + 1.0))) {
{
double d_63508 = (less(({ const Value t140179 = T4_63504; ({ const Value t140180[] = {Value(4.0)}; invoke(t140179, NM(108), SITE(93630), t140180, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_63509 = (((t_63506 / 0.3) * 60.0) + (j_63507 * (-3.6))); double h4_63510 = std::fabs(std::sin(({ double t140181 = (num(get(K_63502, NM(105), SITE(93631))) * 3.6); (t140181 + j_63507); })));
if (((a2_63509 > 0.0) && (a2_63509 < 52.0))) {
(void)({ const Value t140182 = K_63502; ({ const Value t140183[] = {TX(7681), add(get(q2_63503, NM(64), SITE(93632)), Value((d_63508 * (a2_63509 - 26.0)))), Value((num(get(q2_63503, NM(88), SITE(93633))) - 1.0)), made(SHAPE(1678), {Value(d_63508), Value((1.5 * h4_63510)), ({ 0.0; undefined; })})}; invoke(t140182, NM(928), SITE(93634), t140183, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// hipponight 67180
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value K_63531 = c[0]; Value q2_63532 = c[1]; Value T4_63533 = c[2]; 
(void)({ Value t140233 = ({ const Value t140232[] = {T4_63533, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140232, uint32_t(4)); }); f2532(K_63531, q2_63532, T4_63533, TX(7683), t140233, 14.0, made(SHAPE(1681), {Value(1.2)})); });
return undefined;
}
// function 67221
Value w10329(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63574 = c.fn->held_()[0]; const Value T4_63568 = c.fn->held_()[1];  Value P14_63575 = c[0]; 
if (less(k_63574, Value(0.3), 0)) {
{
(void)({ const Value t140321[] = {P14_63575, ({ const Value t140322 = T4_63568; ({ const Value t140323[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t140322, NM(143), SITE(93721), t140323, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2005, undefined, t140321, uint32_t(3)); });
(void)({ const Value t140324 = P14_63575; ({ const Value t140325[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t140326 = T4_63568; ({ const Value t140327[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t140326, NM(143), SITE(93722), t140327, uint32_t(1)); }); })}; invoke(t140324, NM(212), SITE(93723), t140325, uint32_t(5)); }); });
}
} else {
if (less(k_63574, Value(0.55), 0)) {
{
{ double e_63576 = 0.0;
for (; (e_63576 < 3.0); (e_63576 = (e_63576 + 1.0))) {
(void)({ const Value t140329 = P14_63575; ({ const Value t140330[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_63576 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_63576 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_63576 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_63576 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_63576 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_63576 * 0.2)))})}), ({ const Value t140331 = T4_63568; ({ const Value t140332[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t140331, NM(143), SITE(93724), t140332, uint32_t(1)); }); })}; invoke(t140329, NM(211), SITE(93725), t140330, uint32_t(2)); }); });
} }
}
} else {
if (less(k_63574, Value(0.75), 0)) {
(void)({ const Value t140333 = P14_63575; ({ const Value t140334[] = {({ const Value t140335 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t140336[] = {Value(function(w10330, "", 1, {}, 2))}; invoke(t140335, NM(41), SITE(93726), t140336, uint32_t(1)); }); }), ({ const Value t140337 = T4_63568; ({ const Value t140338[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t140337, NM(143), SITE(93727), t140338, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_63575, NM(200), SITE(93728))))))}; invoke(t140333, NM(213), SITE(93729), t140334, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 67267
Value w10335(const Call& c) { (void)c;   const Value T4_63601 = c.fn->held_()[0];  Value o_63606 = c[0]; 
return ({ const Value t140450 = T4_63601; ({ const Value t140451[] = {o_63606}; invoke(t140450, NM(143), SITE(93797), t140451, uint32_t(1)); }); });
}
// pumpkids 67346
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value K_63657 = c[0]; Value q2_63658 = c[1]; Value T4_63659 = c[2]; 
Value P14_63660 = ({ const Value t140650[] = {K_63657, q2_63658, T4_63659}; call(G.straight2_1999, undefined, t140650, uint32_t(3)); }); Value iron_63661 = ({ const Value t140651 = T4_63659; ({ const Value t140652[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t140651, NM(143), SITE(93917), t140652, uint32_t(1)); }); }); double a2_63662 = (std::sin((num(get(K_63657, NM(105), SITE(93918))) * 3.0)) * 0.3);
(void)({ const Value t140653 = P14_63660; ({ const Value t140654[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t140655 = T4_63659; ({ const Value t140656[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t140655, NM(143), SITE(93919), t140656, uint32_t(1)); }); })}; invoke(t140653, NM(212), SITE(93920), t140654, uint32_t(5)); }); });
(void)({ const Value t140657 = P14_63660; ({ const Value t140658[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_63661}; invoke(t140657, NM(212), SITE(93921), t140658, uint32_t(5)); }); });
(void)({ const Value t140659 = P14_63660; ({ const Value t140660[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_63662))})})}), iron_63661, Value(Jmax(1.8, (0.08 * num(get(P14_63660, NM(200), SITE(93922))))))}; invoke(t140659, NM(213), SITE(93923), t140660, uint32_t(3)); }); });
if (less(get(get(K_63657, NM(154), SITE(93924)), NM(231), SITE(93925)), Value(0.2), 1)) {
(void)({ const Value t140661 = P14_63660; ({ const Value t140662[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t140663 = K_63657; ({ const Value t140664[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t140663, NM(198), SITE(93926), t140664, uint32_t(2)); }); }), Value(1.4)}; invoke(t140661, NM(213), SITE(93927), t140662, uint32_t(3)); }); });
}
(void)({ const Value t140665[] = {P14_63660, ({ const Value t140666 = T4_63659; ({ const Value t140667[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t140666, NM(143), SITE(93928), t140667, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2005, undefined, t140665, uint32_t(3)); });
(void)({ const Value t140668 = P14_63660; ({ const Value t140669[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t140670 = T4_63659; ({ const Value t140671[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t140670, NM(143), SITE(93929), t140671, uint32_t(1)); }); })}; invoke(t140668, NM(211), SITE(93930), t140669, uint32_t(2)); }); });
(void)({ const Value t140672 = K_63657; ({ const Value t140673[] = {Value((num(get(q2_63658, NM(64), SITE(93931))) - 1.25)), get(q2_63658, NM(88), SITE(93932)), ({ Obj* t140674 = object(4); copyInto(t140674, ({ const Value t140675 = K_63657; ({ const Value t140676[] = {get(q2_63658, NM(92), SITE(93933))}; invoke(t140675, NM(330), SITE(93934), t140676, uint32_t(1)); }); })); t140674->put(NM(117), Value(0.74)); t140674->put(NM(95), TX(616)); t140674->put(NM(96), Value(1.0)); Value{t140674}; })}; invoke(t140672, NM(107), SITE(93935), t140673, uint32_t(3)); }); });
{ double j_63663 = 0.0;
for (; ({ double t140679 = j_63663; less(Value(t140679), ({ const Value t140678[] = {T4_63659, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140678, uint32_t(4)); }), 0); }); (j_63663 = (j_63663 + 1.0))) {
(void)({ const Value t140680 = K_63657; ({ const Value t140681[] = {({ Value t140682 = add(get(q2_63658, NM(64), SITE(93936)), Value(1.5)); add(t140682, Value((j_63663 * 0.8))); }), ({ Value t140683 = get(q2_63658, NM(88), SITE(93937)); add(t140683, Value((0.2 * j_63663))); }), ({ Obj* t140684 = object(4); copyInto(t140684, ({ const Value t140685 = K_63657; ({ const Value t140686[] = {add(({ Value t140687 = get(q2_63658, NM(92), SITE(93938)); add(t140687, Value(j_63663)); }), Value(1.0))}; invoke(t140685, NM(330), SITE(93939), t140686, uint32_t(1)); }); })); t140684->put(NM(117), Value((0.6 + (0.2 * num(({ const Value t140688 = T4_63659; ({ const Value t140689[] = {Value((9.0 + j_63663))}; invoke(t140688, NM(108), SITE(93940), t140689, uint32_t(1)); }); })))))); t140684->put(NM(95), ((j_63663 == 1.0) ? TX(950) : TX(51))); t140684->put(NM(96), Value((-1.0))); Value{t140684}; })}; invoke(t140680, NM(107), SITE(93941), t140681, uint32_t(3)); }); });
} }
return undefined;
}
// onPavement 68881
Value w10488(const Call& c) { (void)c;     Value K_64442 = c[0]; 
Value Q_64443 = ({ const Value t143108 = global(NM(2), SITE(95594)); ({ const Value t143109[] = {K_64442}; invoke(t143108, NM(1467), SITE(95595), t143109, uint32_t(1)); }); });
(void)({ const Value t143110 = Value(function(w10490, "", 3, {K_64442}, 2)); set(Q_64443, NM(107), t143110, SITE(95596)); t143110; });
(void)({ const Value t143111 = Value(function(w10493, "", 4, {K_64442}, 2)); set(Q_64443, NM(928), t143111, SITE(95597)); t143111; });
if (truthy(get(K_64442, NM(619), SITE(95598)))) {
(void)({ const Value t143112 = Value(function(w10496, "", 7, {K_64442}, 2)); set(Q_64443, NM(619), t143112, SITE(95599)); t143112; });
}
return Q_64443;
}
// function 68890
Value w10490(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64442 = c.fn->held_()[0];  Value X_64451 = c[0]; Value z_64452 = c[1]; Value o_64453 = c[2]; 
return ({ const Value t143127[] = {K_64442, null, Value(function(w10491, "", 1, {X_64451, z_64452, o_64453}, 2))}; call(G.alive_1522, undefined, t143127, uint32_t(3)); });
}
// function 71165
Value w10677(const Call& c) { (void)c;   const double a2_65474 = num(c.fn->held_()[0]); const double h4_65475 = num(c.fn->held_()[1]);  Value __65477 = c[0]; Value e_65478 = c[1]; 
return listed({listed({Value((a2_65474 - 12.0)), Value(((h4_65475 * num(e_65478)) / 7.0))}), listed({Value((a2_65474 + 12.0)), Value(((h4_65475 * num(e_65478)) / 7.0))})});
}
// caverock 72896
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_66161 = c[0]; Value i_66162 = c[1]; Value T4_66163 = c[2]; 
const Value t147855 = T4_66163; needObject(t147855); Value r_66164 = get(t147855, NM(108), SITE(98610)); Value P14_66165 = ({ const Value t147856[] = {K_66161, T4_66163, Value((less(({ const Value t147857[] = {Value(1.0)}; call(r_66164, undefined, t147857, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2149, undefined, t147856, uint32_t(4)); }); const Value t147858 = K_66161; needObject(t147858); Value c2_66166 = get(t147858, NM(110), SITE(98611)); double W8_66167 = (17.0 + (5.0 * num(({ const Value t147859[] = {Value(2.0)}; call(r_66164, undefined, t147859, uint32_t(1)); })))); double H6_66168 = (20.0 + (9.0 * num(({ const Value t147860[] = {Value(3.0)}; call(r_66164, undefined, t147860, uint32_t(1)); })))); Value st4_66169 = ({ const Value t147861 = T4_66163; ({ const Value t147862[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t147861, NM(206), SITE(98612), t147862, uint32_t(1)); }); }); Value dk_66170 = ({ const Value t147863 = T4_66163; ({ const Value t147864[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t147863, NM(206), SITE(98613), t147864, uint32_t(1)); }); }); Value leaf4_66171 = ({ const Value t147865 = T4_66163; ({ const Value t147866[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t147865, NM(206), SITE(98614), t147866, uint32_t(1)); }); }); Value leaf22_66172 = ({ const Value t147867 = T4_66163; ({ const Value t147868[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t147867, NM(206), SITE(98615), t147868, uint32_t(1)); }); }); Value l_66173 = listed({listed({Value(((-W8_66167) - 2.0)), Value((-1.0))})});
{ double e_66177 = 0.0;
for (; (e_66177 <= 14.0); (e_66177 = (e_66177 + 1.0))) {
{
double u_66178 = (((e_66177 / 14.0) * 2.0) - 1.0); double h4_66179 = ((H6_66168 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_66178), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t147870[] = {Value((20.0 + e_66177))}; call(r_66164, undefined, t147870, uint32_t(1)); })) - 0.5))));
(void)({ const Value t147871 = l_66173; ({ const Value t147872[] = {listed({Value((u_66178 * W8_66167)), Value(Jmax(0.4, h4_66179))})}; invoke(t147871, NM(5), SITE(98616), t147872, uint32_t(1)); }); });
}
} }
(void)({ const Value t147873 = l_66173; ({ const Value t147874[] = {listed({Value((W8_66167 + 2.0)), Value((-1.0))})}; invoke(t147873, NM(5), SITE(98617), t147874, uint32_t(1)); }); });
(void)({ const Value t147875 = P14_66165; ({ const Value t147876[] = {l_66173, st4_66169}; invoke(t147875, NM(211), SITE(98618), t147876, uint32_t(2)); }); });
{ double e_66180 = 0.0;
for (; (e_66180 < 7.0); (e_66180 = (e_66180 + 1.0))) {
{
double a2_66181 = (((num(({ const Value t147878[] = {Value((40.0 + e_66180))}; call(r_66164, undefined, t147878, uint32_t(1)); })) - 0.5) * 1.6) * W8_66167); double b_66182 = (H6_66168 * (0.35 + (0.5 * num(({ const Value t147879[] = {Value((50.0 + e_66180))}; call(r_66164, undefined, t147879, uint32_t(1)); })))));
(void)({ const Value t147880 = P14_66165; ({ const Value t147881[] = {listed({listed({Value(a2_66181), Value(b_66182)}), listed({Value((a2_66181 + 1.4)), Value((b_66182 + 1.0))}), listed({Value((a2_66181 + 2.0)), Value((b_66182 - 3.0))}), listed({Value((a2_66181 + 1.2)), Value((b_66182 - 6.4))}), listed({Value((a2_66181 + 0.3)), Value((b_66182 - 4.0))})}), dk_66170, Value(false)}; invoke(t147880, NM(211), SITE(98619), t147881, uint32_t(3)); }); });
}
} }
(void)({ const Value t147882 = P14_66165; ({ const Value t147883[] = {({ const Value t147884 = global(NM(136), SITE(98620)); ({ const Value t147885[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w10770, "", 2, {r_66164, Value(W8_66167), Value(H6_66168)}, 2))}; invoke(t147884, NM(80), SITE(98621), t147885, uint32_t(2)); }); }), ({ const Value t147886[] = {K_66161, Value(0.32)}; call(G.shade5_2150, undefined, t147886, uint32_t(2)); }), Value(0.9)}; invoke(t147882, NM(213), SITE(98622), t147883, uint32_t(3)); }); });
{ double e_66187 = 0.0;
for (; (e_66187 < 11.0); (e_66187 = (e_66187 + 1.0))) {
{
double u_66188 = (((e_66187 / 10.0) * 2.0) - 1.0); double h4_66189 = (H6_66168 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_66188), 3.4))), 0.6));
(void)({ const Value t147888 = P14_66165; ({ const Value t147889[] = {({ const Value t147890[] = {({ Value t147891 = get(i_66162, NM(86), SITE(98623)); add(t147891, Value(e_66187)); }), Value((u_66188 * W8_66167)), Value(Jmax(1.4, (h4_66189 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t147892[] = {Value((100.0 + e_66187))}; call(r_66164, undefined, t147892, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t147893[] = {Value((112.0 + e_66187))}; call(r_66164, undefined, t147893, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2093, undefined, t147890, uint32_t(7)); }), (truthy(double(i32(e_66187) & i32(1.0))) ? leaf4_66171 : leaf22_66172)}; invoke(t147888, NM(211), SITE(98624), t147889, uint32_t(2)); }); });
}
} }
double cy_66174 = 5.4;
(void)({ const Value t147894 = P14_66165; ({ const Value t147895[] = {listed({listed({Value((-4.4)), Value(cy_66174)}), listed({Value((-5.0)), Value((cy_66174 + 4.6)), Value((-1.6)), Value((cy_66174 + 6.0))}), listed({Value(1.4), Value((cy_66174 + 6.8)), Value(3.6), Value((cy_66174 + 4.0))}), listed({Value(4.6), Value((cy_66174 + 2.0)), Value(3.8), Value(cy_66174)})}), ({ const Value t147896 = K_66161; ({ const Value t147897[] = {({ const Value t147898 = K_66161; ({ const Value t147899[] = {G.BLACK12_2147, get(get(K_66161, NM(154), SITE(98625)), NM(63), SITE(98626)), Value(0.4)}; invoke(t147898, NM(199), SITE(98627), t147899, uint32_t(3)); }); }), Value(0.92)}; invoke(t147896, NM(198), SITE(98628), t147897, uint32_t(2)); }); })}; invoke(t147894, NM(461), SITE(98629), t147895, uint32_t(2)); }); });
{ double e_66190 = 0.0;
for (; (e_66190 < 5.0); (e_66190 = (e_66190 + 1.0))) {
(void)({ const Value t147901 = P14_66165; ({ const Value t147902[] = {listed({listed({Value(((-3.0) + (e_66190 * 1.4))), Value(((cy_66174 + 5.6) - (0.3 * std::fabs((e_66190 - 2.0)))))}), listed({Value(((-2.7) + (e_66190 * 1.4))), add(Value((cy_66174 + 3.8)), ({ const Value t147903[] = {Value((130.0 + e_66190))}; call(r_66164, undefined, t147903, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_66190 * 1.4))), Value(((cy_66174 + 5.6) - (0.3 * std::fabs((e_66190 - 2.0)))))})}), st4_66169, Value(false)}; invoke(t147901, NM(211), SITE(98630), t147902, uint32_t(3)); }); });
} }
Value gold_66175 = ({ const Value t147904 = T4_66163; ({ const Value t147905[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t147904, NM(206), SITE(98631), t147905, uint32_t(1)); }); });
(void)({ const Value t147906 = P14_66165; ({ const Value t147907[] = {listed({listed({Value((-1.4)), Value(cy_66174)}), listed({Value((-1.5)), Value((cy_66174 + 0.6)), Value((-0.6)), Value((cy_66174 + 0.7))}), listed({Value((-0.8)), Value((cy_66174 + 1.7)), Value((-0.3)), Value((cy_66174 + 1.9))}), listed({Value((-0.4)), Value((cy_66174 + 2.5)), Value(0.0), Value((cy_66174 + 2.8))}), listed({Value(0.4), Value((cy_66174 + 2.5)), Value(0.3), Value((cy_66174 + 1.9))}), listed({Value(0.8), Value((cy_66174 + 1.7)), Value(0.6), Value((cy_66174 + 0.7))}), listed({Value(1.5), Value((cy_66174 + 0.6)), Value(1.4), Value(cy_66174)})}), gold_66175}; invoke(t147906, NM(461), SITE(98632), t147907, uint32_t(2)); }); });
if (less(get(get(K_66161, NM(154), SITE(98633)), NM(189), SITE(98634)), Value(0.01), 1)) {
{
(void)({ const Value t147908[] = {K_66161, ({ const Value t147909 = P14_66165; ({ const Value t147910[] = {Value(0.0)}; invoke(t147909, NM(90), SITE(98635), t147910, uint32_t(1)); }); }), ({ const Value t147911 = P14_66165; ({ const Value t147912[] = {Value((cy_66174 + 1.6))}; invoke(t147911, NM(207), SITE(98636), t147912, uint32_t(1)); }); }), Value((5.0 * num(get(T4_66163, NM(200), SITE(98637))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_66161, NM(154), SITE(98638)), NM(189), SITE(98639)))))}; call(G.glow2_2080, undefined, t147908, uint32_t(6)); });
(void)({ const Value t147913[] = {K_66161, P14_66165, listed({listed({Value((-3.0)), Value((cy_66174 + 0.5))}), listed({Value(3.0), Value((cy_66174 + 0.5))})}), G.WARM12_2146, Value(1.0), Value(1.2)}; call(G.lampRow_2129, undefined, t147913, uint32_t(6)); });
}
}
(void)({ const Value t147914 = P14_66165; ({ const Value t147915[] = {listed({listed({Value(3.6), Value((cy_66174 + 0.1))}), listed({Value((-4.6)), Value((cy_66174 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t147916 = T4_66163; ({ const Value t147917[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t147916, NM(206), SITE(98640), t147917, uint32_t(1)); }); })}; invoke(t147914, NM(211), SITE(98641), t147915, uint32_t(2)); }); });
(void)({ const Value t147918 = P14_66165; ({ const Value t147919[] = {({ Arr* t147920 = array(2); t147920->push(listed({listed({Value((-4.6)), Value((cy_66174 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t147920, ({ const Value t147921 = global(NM(136), SITE(98642)); ({ const Value t147922[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10771, "", 2, {Value(cy_66174)}, 2))}; invoke(t147921, NM(80), SITE(98643), t147922, uint32_t(2)); }); })); Value{t147920}; }), ({ const Value t147923 = T4_66163; ({ const Value t147924[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t147923, NM(206), SITE(98644), t147924, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66163, NM(200), SITE(98645))))))}; invoke(t147918, NM(213), SITE(98646), t147919, uint32_t(3)); }); });
Value f3_66176 = Value(array());
{ double e_66193 = 0.0;
for (; (e_66193 <= 8.0); (e_66193 = (e_66193 + 1.0))) {
(void)({ const Value t147926 = f3_66176; ({ const Value t147927[] = {listed({Value((4.0 + (e_66193 * 1.1))), Value(({ double t147928 = ((cy_66174 + 4.0) - (e_66193 * 0.55)); (t147928 - (0.7 * std::sin(((e_66193 / 8.0) * M_PI)))); }))})}; invoke(t147926, NM(5), SITE(98647), t147927, uint32_t(1)); }); });
} }
(void)({ const Value t147929 = P14_66165; ({ const Value t147930[] = {listed({f3_66176}), get(T4_66163, NM(204), SITE(98648)), Value(0.7)}; invoke(t147929, NM(213), SITE(98649), t147930, uint32_t(3)); }); });
(void)({ const Value t147931 = f3_66176; ({ const Value t147932[] = {Value(function(w10772, "", 2, {P14_66165, K_66161, T4_66163}, 2))}; invoke(t147931, NM(12), SITE(98650), t147932, uint32_t(1)); }); });
if ((less(get(T4_66163, NM(200), SITE(98651)), Value(3.0), 1) && less(get(get(K_66161, NM(154), SITE(98652)), NM(189), SITE(98653)), Value(0.7), 0))) {
{
(void)({ const Value t147933 = K_66161; ({ const Value t147934[] = {Value(({ Value t147935 = get(i_66162, NM(64), SITE(98654)); (num(t147935) - (num(get(P14_66165, NM(96), SITE(98655))) * 13.5)); })), Value((num(get(i_66162, NM(88), SITE(98656))) - 1.6)), ({ Obj* t147936 = object(3); copyInto(t147936, ({ const Value t147937 = K_66161; ({ const Value t147938[] = {get(i_66162, NM(86), SITE(98657))}; invoke(t147937, NM(330), SITE(98658), t147938, uint32_t(1)); }); })); t147936->put(NM(96), get(P14_66165, NM(96), SITE(98659))); t147936->put(NM(10), TX(615)); Value{t147936}; })}; invoke(t147933, NM(107), SITE(98660), t147934, uint32_t(3)); }); });
(void)({ const Value t147939 = K_66161; ({ const Value t147940[] = {Value(({ Value t147941 = get(i_66162, NM(64), SITE(98661)); (num(t147941) - (num(get(P14_66165, NM(96), SITE(98662))) * 14.6)); })), Value((num(get(i_66162, NM(88), SITE(98663))) - 1.6)), ({ Obj* t147942 = object(3); copyInto(t147942, ({ const Value t147943 = K_66161; ({ const Value t147944[] = {add(get(i_66162, NM(86), SITE(98664)), Value(3.0))}; invoke(t147943, NM(330), SITE(98665), t147944, uint32_t(1)); }); })); t147942->put(NM(96), get(P14_66165, NM(96), SITE(98666))); t147942->put(NM(117), Value(0.64)); Value{t147942}; })}; invoke(t147939, NM(107), SITE(98667), t147940, uint32_t(3)); }); });
}
}
(void)({ c2_66166; undefined; });
return undefined;
}
// q2 73127
Value f10791(double e_66348, Value i_66333, Box* y_66341, Box* a2_66343) { Globals& G = *now_; 
return ({ const Value t148481[] = {get(i_66333, NM(86), SITE(98953)), Value(((num(y_66341->v) * 40.0) + e_66348)), Value(Jround((num(a2_66343->v) * 3.0)))}; call(G.hash_29, undefined, t148481, uint32_t(3)); });
}
// function 73304
Value w10807(const Call& c) { (void)c;     Value __66482 = c[0]; Value e_66483 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_66483) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_66483) * 2.92))), Value(2.6)})});
}
// function 73752
Value w10843(const Call& c) { (void)c;     Value a2_66799 = c[0]; 
return listed({listed({a2_66799, Value(0.0)}), listed({a2_66799, Value(2.0)})});
}
// function 74868
Value w10929(const Call& c) { (void)c;   const Value K_67388 = c.fn->held_()[0]; const Value i_67389 = c.fn->held_()[1];   
(void)({ const Value t151452 = K_67388; ({ const Value t151453[] = {Value((num(get(i_67389, NM(64), SITE(100708))) - 3.0)), Value((num(get(i_67389, NM(88), SITE(100709))) - 1.2)), ({ Obj* t151454 = object(3); copyInto(t151454, ({ const Value t151455 = K_67388; ({ const Value t151456[] = {get(i_67389, NM(86), SITE(100710))}; invoke(t151455, NM(330), SITE(100711), t151456, uint32_t(1)); }); })); t151454->put(NM(95), TX(616)); t151454->put(NM(96), Value(1.0)); Value{t151454}; })}; invoke(t151452, NM(107), SITE(100712), t151453, uint32_t(3)); }); });
(void)({ const Value t151457 = K_67388; ({ const Value t151458[] = {add(get(i_67389, NM(64), SITE(100713)), Value(4.6)), Value((num(get(i_67389, NM(88), SITE(100714))) - 1.2)), ({ Obj* t151459 = object(3); copyInto(t151459, ({ const Value t151460 = K_67388; ({ const Value t151461[] = {add(get(i_67389, NM(86), SITE(100715)), Value(1.0))}; invoke(t151460, NM(330), SITE(100716), t151461, uint32_t(1)); }); })); t151459->put(NM(95), TX(616)); t151459->put(NM(96), Value((-1.0))); Value{t151459}; })}; invoke(t151457, NM(107), SITE(100717), t151458, uint32_t(3)); }); });
(void)({ const Value t151462 = K_67388; ({ const Value t151463[] = {add(get(i_67389, NM(64), SITE(100718)), Value(13.6)), Value((num(get(i_67389, NM(88), SITE(100719))) - 1.0)), ({ Obj* t151464 = object(4); copyInto(t151464, ({ const Value t151465 = K_67388; ({ const Value t151466[] = {add(get(i_67389, NM(86), SITE(100720)), Value(2.0))}; invoke(t151465, NM(330), SITE(100721), t151466, uint32_t(1)); }); })); t151464->put(NM(95), TX(857)); t151464->put(NM(517), TX(1961)); t151464->put(NM(96), Value((-1.0))); Value{t151464}; })}; invoke(t151462, NM(107), SITE(100722), t151463, uint32_t(3)); }); });
return undefined;
}
// nightfood 74970
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67463 = c[0]; Value i_67464 = c[1]; Value T4_67465 = c[2]; 
Value P14_67466 = ({ const Value t151681[] = {K_67463, i_67464, T4_67465}; call(G.PT2_2188, undefined, t151681, uint32_t(3)); }); const Value t151682 = K_67463; needObject(t151682); Value L3_67467 = get(t151682, NM(154), SITE(100844)); Value c2_67468 = get(t151682, NM(110), SITE(100845)); Value time_67469 = get(t151682, NM(105), SITE(100846)); double t_67470 = Jmod((Jmod(num(get(get(K_67463, NM(103), SITE(100847)), NM(104), SITE(100848))), 24.0) + 24.0), 24.0); Value eve6_67471 = ({ Value t151685 = ({ const Value t151683[] = {Value(t_67470), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t151683, uint32_t(3)); }); add(t151685, Value(((t_67470 < 6.0) ? (1.0 - num(({ const Value t151684[] = {Value(t_67470), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t151684, uint32_t(3)); }))) : 0.0))); });
{ double e_67472 = 0.0;
for (; (e_67472 < 9.0); (e_67472 = (e_67472 + 1.0))) {
{
double a2_67473 = ((-22.0) + (e_67472 * 5.0));
(void)({ const Value t151687 = P14_67466; ({ const Value t151688[] = {listed({listed({listed({Value((a2_67473 + 1.9)), Value(0.8)}), listed({Value((a2_67473 + 1.9)), Value(2.7)})})}), ({ const Value t151689 = T4_67465; ({ const Value t151690[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t151689, NM(206), SITE(100849), t151690, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_67465, NM(200), SITE(100850))))))}; invoke(t151687, NM(213), SITE(100851), t151688, uint32_t(3)); }); });
(void)({ const Value t151691 = P14_67466; ({ const Value t151692[] = {listed({listed({Value((a2_67473 - 0.1)), Value(2.3)}), listed({Value((a2_67473 + 0.5)), Value(2.75)}), listed({Value((a2_67473 + 1.9)), Value(2.95)}), listed({Value((a2_67473 + 3.3)), Value(2.75)}), listed({Value((a2_67473 + 3.9)), Value(2.3)})}), ({ const Value t151693 = T4_67465; ({ const Value t151694[] = {({ Value t151695 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t151695, Jmod(e_67472, 4.0)); })}; invoke(t151693, NM(206), SITE(100852), t151694, uint32_t(1)); }); })}; invoke(t151691, NM(211), SITE(100853), t151692, uint32_t(2)); }); });
(void)({ const Value t151696 = P14_67466; ({ const Value t151697[] = {Value(a2_67473), Value(0.0), Value(3.8), Value(0.85), ({ const Value t151698 = T4_67465; ({ const Value t151699[] = {({ Value t151700 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t151700, Jmod(e_67472, 3.0)); })}; invoke(t151698, NM(206), SITE(100854), t151699, uint32_t(1)); }); })}; invoke(t151696, NM(212), SITE(100855), t151697, uint32_t(5)); }); });
if (less(eve6_67471, Value(0.3), 1)) {
{ double k_67474 = 0.0;
for (; (k_67474 < 8.0); (k_67474 = (k_67474 + 1.0))) {
(void)({ const Value t151702 = P14_67466; ({ const Value t151703[] = {Value(((a2_67473 + 0.3) + (k_67474 * 0.45))), Value(1.0), Value(0.16), ({ const Value t151704 = T4_67465; ({ const Value t151705[] = {({ Value t151707 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t151707, Jmod(({ double t151706 = e_67472; (t151706 + k_67474); }), 3.0)); })}; invoke(t151704, NM(206), SITE(100856), t151705, uint32_t(1)); }); }), Value(false)}; invoke(t151702, NM(215), SITE(100857), t151703, uint32_t(5)); }); });
} }
}
if (less(eve6_67471, Value(0.05), 1)) {
{
(void)({ const Value t151708 = P14_67466; ({ const Value t151709[] = {listed({listed({listed({Value((a2_67473 + 0.2)), Value(0.85)}), listed({Value((a2_67473 + 0.2)), Value(2.0)})})}), get(T4_67465, NM(204), SITE(100858)), Value(0.9)}; invoke(t151708, NM(213), SITE(100859), t151709, uint32_t(3)); }); });
(void)({ const Value t151710 = K_67463; ({ const Value t151711[] = {add(add(get(i_67464, NM(64), SITE(100860)), Value(a2_67473)), Value(2.0)), add(get(i_67464, NM(88), SITE(100861)), Value(0.5)), ({ Obj* t151712 = object(3); copyInto(t151712, ({ const Value t151713 = K_67463; ({ const Value t151714[] = {({ Value t151715 = get(i_67464, NM(86), SITE(100862)); add(t151715, Value(e_67472)); })}; invoke(t151713, NM(330), SITE(100863), t151714, uint32_t(1)); }); })); t151712->put(NM(96), Value((truthy(double(i32(e_67472) & i32(1.0))) ? 1.0 : (-1.0)))); t151712->put(NM(112), TX(7567)); Value{t151712}; })}; invoke(t151710, NM(107), SITE(100864), t151711, uint32_t(3)); }); });
{ double q2_67475 = 0.0;
for (; (q2_67475 < 4.0); (q2_67475 = (q2_67475 + 1.0))) {
{
Value u_67476 = ({ double t151717 = q2_67475; f47(time_67469, 0.2, t151717, Value(4.0), Value((e_67472 * 0.13))); });
if ((Jmod(e_67472, 2.0) == 0.0)) {
(void)({ Value t151726 = ({ const Value t151718 = P14_67466; ({ const Value t151719[] = {add(Value((a2_67473 + 1.5)), u_67476)}; invoke(t151718, NM(90), SITE(100865), t151719, uint32_t(1)); }); }); Value t151727 = ({ const Value t151720 = P14_67466; ({ const Value t151721[] = {Value((1.2 + (4.6 * num(u_67476))))}; invoke(t151720, NM(207), SITE(100866), t151721, uint32_t(1)); }); }); double t151728 = ({ double t151722 = (0.3 + (1.3 * num(u_67476))); (t151722 * num(get(T4_67465, NM(200), SITE(100867)))); }); Value t151729 = ({ const Value t151723 = K_67463; ({ const Value t151724[] = {get(L3_67467, NM(246), SITE(100868)), G.WARM13_2183, Value((0.4 * num(get(L3_67467, NM(189), SITE(100869)))))}; invoke(t151723, NM(199), SITE(100870), t151724, uint32_t(3)); }); }); double t151730 = ({ double t151725 = (0.36 * num(eve6_67471)); (t151725 * (1.0 - num(u_67476))); }); f55(c2_67468, t151726, t151727, t151728, t151729, Value(t151730), Value(q2_67475)); });
}
}
} }
}
}
}
} }
{ double e_67477 = 0.0;
for (; (e_67477 < 8.0); (e_67477 = (e_67477 + 1.0))) {
if ((less(eve6_67471, Value(0.3), 1) || (e_67477 < 2.0))) {
(void)({ const Value t151732 = K_67463; ({ const Value t151733[] = {Value(({ double t151736 = ({ double t151734 = (num(get(i_67464, NM(64), SITE(100871))) - 20.0); (t151734 + (e_67477 * 5.6)); }); (t151736 + (1.6 * std::sin(({ double t151735 = (num(time_67469) * 0.15); (t151735 + (e_67477 * 2.0)); })))); })), Value((num(get(i_67464, NM(88), SITE(100872))) - 1.8)), ({ Obj* t151737 = object(3); copyInto(t151737, ({ const Value t151738 = K_67463; ({ const Value t151739[] = {Value(({ double t151740 = Jmod(num(get(i_67464, NM(86), SITE(100873))), 50.0); (t151740 + e_67477); }))}; invoke(t151738, NM(330), SITE(100874), t151739, uint32_t(1)); }); })); t151737->put(NM(96), Value(((std::cos(({ double t151741 = (num(time_67469) * 0.15); (t151741 + (e_67477 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t151737->put(NM(93), (truthy(Jmod(e_67477, 3.0)) ? Value(({ double t151742 = (num(time_67469) * 2.4); (t151742 + e_67477); })) : ({ 0.0; undefined; }))); Value{t151737}; })}; invoke(t151732, NM(107), SITE(100875), t151733, uint32_t(3)); }); });
}
} }
for (Walk t151743(listed({Value((-26.0)), Value(25.0)})); t151743.next();) { Value a2_67478 = t151743.now();
(void)({ Value t151746 = add(get(i_67464, NM(64), SITE(100876)), a2_67478); Value t151747 = get(i_67464, NM(88), SITE(100877)); double t151748 = double(i32(num(a2_67478)) & i32(7.0)); Value t151749 = get(T4_67465, NM(206), SITE(100878)); Value t151750 = ({ 0.0; undefined; }); f2531(K_67463, TX(2033), t151746, t151747, Value(10.0), Value(t151748), t151749, t151750, ({ const Value t151744 = P14_67466; ({ const Value t151745[] = {Value(0.0)}; invoke(t151744, NM(207), SITE(100879), t151745, uint32_t(1)); }); })); });
}
if (less(get(L3_67467, NM(189), SITE(100880)), Value(0.01), 1)) {
{
(void)({ const Value t151751[] = {K_67463, P14_67466, ({ const Value t151752 = global(NM(136), SITE(100881)); ({ const Value t151753[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10940, "", 2, {}, 2))}; invoke(t151752, NM(80), SITE(100882), t151753, uint32_t(2)); }); }), G.OIL_2186, eve6_67471, Value(2.4)}; call(G.lampRow_2129, undefined, t151751, uint32_t(6)); });
(void)({ const Value t151754[] = {K_67463, ({ const Value t151755 = P14_67466; ({ const Value t151756[] = {Value(0.0)}; invoke(t151755, NM(90), SITE(100883), t151756, uint32_t(1)); }); }), ({ const Value t151757 = P14_67466; ({ const Value t151758[] = {Value(2.0)}; invoke(t151757, NM(207), SITE(100884), t151758, uint32_t(1)); }); }), Value((25.0 * num(get(T4_67465, NM(200), SITE(100885))))), G.OIL_2186, Value(({ double t151759 = (0.3 * num(eve6_67471)); (t151759 * num(get(L3_67467, NM(189), SITE(100886)))); }))}; call(G.glow2_2080, undefined, t151754, uint32_t(6)); });
}
}
return undefined;
}
// function 75286
Value w10973(const Call& c) { Globals& G = *now_; (void)c;   const double n3_67686 = num(c.fn->held_()[0]); const Value q2_67684 = c.fn->held_()[1]; const double dir_67687 = num(c.fn->held_()[2]); const Value u_67689 = c.fn->held_()[3]; const Value K_67683 = c.fn->held_()[4]; const Value T4_67685 = c.fn->held_()[5]; const bool run9_67688 = truthy(c.fn->held_()[6]); const Value f3_67691 = c.fn->held_()[7];   
{ double j_67692 = 0.0;
for (; (j_67692 < n3_67686); (j_67692 = (j_67692 + 1.0))) {
{
Value X_67693 = ({ Value t152349 = get(q2_67684, NM(64), SITE(101310)); add(t152349, Value((dir_67687 * (num(u_67689) - (j_67692 * 3.3))))); }); const Value t152351 = listOf(({ const Value t152350[] = {K_67683, X_67693, get(q2_67684, NM(88), SITE(101311))}; call(G.foot4_2121, undefined, t152350, uint32_t(3)); })); Value x_67694 = element(t152351, 0.0); Value y_67695 = element(t152351, 1.0); Value m3_67696 = element(t152351, 2.0); Value P14_67697 = ({ const Value t152352[] = {K_67683, x_67694, y_67695, m3_67696, get(T4_67685, NM(205), SITE(101312)), Value(dir_67687)}; call(G.pen5_2079, undefined, t152352, uint32_t(6)); }); double b_67698 = (run9_67688 ? (0.03 * std::sin(({ double t152353 = (num(u_67689) * 3.0); (t152353 + j_67692); }))) : 0.0); Value w_67699 = ({ Value t152355 = G.WOOL_2214; element(t152355, Jmod(double(i32(num(({ Value t152354 = get(q2_67684, NM(92), SITE(101313)); add(t152354, Value(j_67692)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t152356 = K_67683; ({ const Value t152357[] = {TX(968), X_67693, get(q2_67684, NM(88), SITE(101314)), made(SHAPE(1746), {Value(dir_67687), (run9_67688 ? Value(({ double t152358 = (num(u_67689) * 1.5); (t152358 + j_67692); })) : ({ 0.0; undefined; })), Value((run9_67688 ? 0.0 : (0.7 * double(i32(j_67692) & i32(1.0))))), ({ Value t152359 = get(K_67683, NM(105), SITE(101315)); add(t152359, Value(j_67692)); }), ({ Value t152361 = listed({TX(7818), TX(6360), TX(7819), TX(7165)}); element(t152361, Jmod(double(i32(num(({ Value t152360 = get(q2_67684, NM(92), SITE(101316)); add(t152360, Value(j_67692)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t152356, NM(928), SITE(101317), t152357, uint32_t(4)); }); });
(void)({ const Value t152362 = P14_67697; ({ const Value t152363[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_67698))}), listed({Value(0.26), Value((1.12 + b_67698))}), listed({Value(0.18), Value((0.74 + b_67698))})})}), ({ const Value t152364[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_67691, undefined, t152364, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_67696))))}; invoke(t152362, NM(213), SITE(101318), t152363, uint32_t(3)); }); });
(void)({ const Value t152365 = P14_67697; ({ const Value t152366[] = {Value(0.02), Value((2.12 + b_67698)), Value(0.13), ({ const Value t152367[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_67691, undefined, t152367, uint32_t(1)); })}; invoke(t152365, NM(215), SITE(101319), t152366, uint32_t(4)); }); });
(void)({ const Value t152368 = P14_67697; ({ const Value t152369[] = {listed({listed({Value((-0.4)), Value((1.04 + b_67698))}), listed({Value((-0.26)), Value((1.92 + b_67698))}), listed({Value(0.02), Value((2.02 + b_67698))}), listed({Value(0.24), Value((1.88 + b_67698))}), listed({Value(0.36), Value((1.1 + b_67698))})}), ({ const Value t152370[] = {w_67699}; call(f3_67691, undefined, t152370, uint32_t(1)); })}; invoke(t152368, NM(211), SITE(101320), t152369, uint32_t(2)); }); });
if (less(m3_67696, Value(4.0), 1)) {
(void)({ const Value t152371 = P14_67697; ({ const Value t152372[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_67698))}), listed({Value(0.34), Value((1.24 + b_67698))})}), listed({listed({Value((-0.36)), Value((1.36 + b_67698))}), listed({Value(0.32), Value((1.4 + b_67698))})})}), ({ const Value t152373[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_67691, undefined, t152373, uint32_t(1)); }), Value(1.0)}; invoke(t152371, NM(213), SITE(101321), t152372, uint32_t(3)); }); });
}
(void)({ const Value t152374[] = {K_67683, P14_67697, Value(0.03), Value((2.18 + b_67698))}; call(G.strawhat_2213, undefined, t152374, uint32_t(4)); });
}
} }
return undefined;
}
// backhouse 75327
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value K_67726 = c[0]; Value P14_67727 = c[1]; Value mat5_67728 = c[2]; Value look7_67729 = c[3]; Value i_67730 = c[4]; Value r_67731 = c[5]; 
if (equal(look7_67729, TX(1967))) {
{
(void)({ Value t152441 = ({ const Value t152432[] = {K_67726, ({ const Value t152433 = P14_67727; ({ const Value t152434[] = {Value(4.0)}; invoke(t152433, NM(90), SITE(101358), t152434, uint32_t(1)); }); }), ({ const Value t152435 = P14_67727; ({ const Value t152436[] = {Value(0.0)}; invoke(t152435, NM(207), SITE(101359), t152436, uint32_t(1)); }); }), get(P14_67727, NM(200), SITE(101360)), get(P14_67727, NM(205), SITE(101361))}; call(G.pen5_2079, undefined, t152432, uint32_t(5)); }); double t152442 = (6.0 + (4.0 * num(({ const Value t152437[] = {Value(5.0)}; call(r_67731, undefined, t152437, uint32_t(1)); })))); double t152443 = (3.0 + (2.4 * num(({ const Value t152438[] = {Value(6.0)}; call(r_67731, undefined, t152438, uint32_t(1)); })))); Value t152444 = ({ Value t152440 = G.MUD_2204; element(t152440, double(i32((num(({ const Value t152439[] = {Value(20.0)}; call(r_67731, undefined, t152439, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2775(K_67726, t152441, mat5_67728, r_67731, Value(t152442), Value(t152443), t152444, less(get(P14_67727, NM(200), SITE(101362)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t152445[] = {K_67726, P14_67727, mat5_67728, i_67730, made(SHAPE(1748), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t152446[] = {Value(5.0)}; call(r_67731, undefined, t152446, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t152447[] = {Value(6.0)}; call(r_67731, undefined, t152447, uint32_t(1)); }))))), get(get(K_67726, NM(154), SITE(101363)), NM(189), SITE(101364)), Value(false)})}; call(G.tinhouse_5905, undefined, t152445, uint32_t(5)); });
return undefined;
}
// rgb3 75339
Value w10979(const Call& c) { (void)c;     Value a2_67733 = c[0]; Value b_67734 = c[1]; Value t_67735 = c[2]; 
return ({ const Value t152450 = a2_67733; ({ const Value t152451[] = {Value(function(w10980, "", 2, {b_67734, t_67735}, 2))}; invoke(t152450, NM(41), SITE(101365), t152451, uint32_t(1)); }); });
}
// function 76758
Value w11064(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67953 = c.fn->held_()[0]; const Value K_67955 = c.fn->held_()[1]; const Value S37_67952 = c.fn->held_()[2]; const Value mat5_67954 = c.fn->held_()[3];   
(void)({ const Value t152793 = P14_67953; ({ const Value t152794[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t152795 = K_67955; ({ const Value t152796[] = {({ const Value t152797 = K_67955; ({ const Value t152798[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t152799 = (num(get(K_67955, NM(105), SITE(101508))) * 5.0); add(Value(t152799), get(S37_67952, NM(92), SITE(101509))); }))))))}; invoke(t152797, NM(199), SITE(101510), t152798, uint32_t(3)); }); }), Value(0.9)}; invoke(t152795, NM(198), SITE(101511), t152796, uint32_t(2)); }); }), Value(false)}; invoke(t152793, NM(212), SITE(101512), t152794, uint32_t(6)); }); });
{ double e_67956 = 0.0;
for (; (e_67956 < 7.0); (e_67956 = (e_67956 + 1.0))) {
(void)({ const Value t152801 = P14_67953; ({ const Value t152802[] = {listed({listed({listed({Value(((-0.7) + (e_67956 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_67956 * 0.22))), Value(1.5)})})}), ({ const Value t152803[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_67954, undefined, t152803, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_67952, NM(200), SITE(101513))))))}; invoke(t152801, NM(213), SITE(101514), t152802, uint32_t(3)); }); });
} }
(void)({ const Value t152804 = S37_67952; ({ const Value t152805[] = {Value(1.6), made(SHAPE(1710), {Value(0.1), TX(616), Value((-1.0))})}; invoke(t152804, NM(107), SITE(101515), t152805, uint32_t(2)); }); });
(void)({ const Value t152806[] = {S37_67952, Value((-1.9)), Value(3.0), made(SHAPE(177), {Value(1.0)})}; call(G.sit_2254, undefined, t152806, uint32_t(4)); });
return undefined;
}
// function 76780
Value w11068(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67957 = c.fn->held_()[0];  Value __67963 = c[0]; Value e_67964 = c[1]; 
return listed({listed({Value((0.95 + (num(e_67964) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_67964) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t152838[] = {get(S37_67957, NM(92), SITE(101534)), e_67964}; call(G.hash_29, undefined, t152838, uint32_t(2)); })))))})});
}
// royal 78183
Value w11189(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153736[] = {Value(4.0), ({ const Value t153737[] = {G.royal_2324}; call(G.mid3_2104, undefined, t153737, uint32_t(1)); })}; call(G.set6_2087, undefined, t153736, uint32_t(2)); });
}
// spiraltower 79086
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_68838 = c[0]; Value i_68839 = c[1]; Value T4_68840 = c[2]; 
Value P14_68841 = ({ const Value t155075[] = {K_68838, i_68839, T4_68840}; call(G.begin_2316, undefined, t155075, uint32_t(3)); }); Value q2_68842 = ({ const Value t155076 = T4_68840; ({ const Value t155077[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t155076, NM(206), SITE(102792), t155077, uint32_t(1)); }); });
(void)({ const Value t155078 = P14_68841; ({ const Value t155079[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_68842, Value(Jmax(1.6, (0.9 * num(get(P14_68841, NM(200), SITE(102793))))))}; invoke(t155078, NM(213), SITE(102794), t155079, uint32_t(3)); }); });
(void)({ const Value t155080 = P14_68841; ({ const Value t155081[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_68842, Value(Jmax(1.1, (0.7 * num(get(P14_68841, NM(200), SITE(102795))))))}; invoke(t155080, NM(213), SITE(102796), t155081, uint32_t(3)); }); });
(void)({ const Value t155082 = P14_68841; ({ const Value t155083[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_68842}; invoke(t155082, NM(212), SITE(102797), t155083, uint32_t(5)); }); });
(void)({ const Value t155084 = P14_68841; ({ const Value t155085[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_68842}; invoke(t155084, NM(212), SITE(102798), t155085, uint32_t(5)); }); });
(void)({ const Value t155086 = P14_68841; ({ const Value t155087[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_68842}; invoke(t155086, NM(212), SITE(102799), t155087, uint32_t(5)); }); });
(void)({ const Value t155088 = P14_68841; ({ const Value t155089[] = {({ const Value t155090 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t155091[] = {Value(function(w11253, "", 1, {}, 2))}; invoke(t155090, NM(41), SITE(102800), t155091, uint32_t(1)); }); })}; invoke(t155088, NM(213), SITE(102801), t155089, uint32_t(1)); }); });
return undefined;
}
// waterslides 79363
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69021 = c[0]; Value i_69022 = c[1]; Value T4_69023 = c[2]; 
Value P14_69024 = ({ const Value t155771[] = {K_69021, i_69022, T4_69023}; call(G.begin_2316, undefined, t155771, uint32_t(3)); }); const Value t155772 = K_69021; needObject(t155772); Value time_69025 = get(t155772, NM(105), SITE(103209)); Value col_69026 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t155773 = P14_69024; ({ const Value t155774[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t155775 = T4_69023; ({ const Value t155776[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t155775, NM(206), SITE(103210), t155776, uint32_t(1)); }); }), Value(1.2)}; invoke(t155773, NM(213), SITE(103211), t155774, uint32_t(3)); }); });
(void)({ const Value t155777 = P14_69024; ({ const Value t155778[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t155779 = T4_69023; ({ const Value t155780[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t155779, NM(206), SITE(103212), t155780, uint32_t(1)); }); })}; invoke(t155777, NM(212), SITE(103213), t155778, uint32_t(5)); }); });
(void)({ const Value t155781 = P14_69024; ({ const Value t155782[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t155783 = T4_69023; ({ const Value t155784[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t155783, NM(206), SITE(103214), t155784, uint32_t(1)); }); })}; invoke(t155781, NM(211), SITE(103215), t155782, uint32_t(2)); }); });
(void)({ const Value t155785 = P14_69024; ({ const Value t155786[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t155785, NM(213), SITE(103216), t155786, uint32_t(1)); }); });
{ double j_69027 = 0.0;
for (; (j_69027 < 3.0); (j_69027 = (j_69027 + 1.0))) {
{
double d_69028 = ((j_69027 == 1.0) ? (-1.0) : 1.0); Value l_69029 = Value(array());
{ double e_69030 = 0.0;
for (; (e_69030 <= 24.0); (e_69030 = (e_69030 + 1.0))) {
{
double u_69031 = (e_69030 / 24.0);
(void)({ const Value t155789 = l_69029; ({ const Value t155790[] = {listed({Value((d_69028 * ({ double t155791 = (4.0 + ((20.0 + (6.0 * j_69027)) * u_69031)); (t155791 + (4.0 * std::sin(((u_69031 * 9.0) + j_69027)))); }))), Value((({ double t155792 = (20.6 * Jpow((1.0 - u_69031), (1.1 + (0.3 * j_69027)))); (t155792 + ((1.4 * std::sin(((u_69031 * 12.0) + j_69027))) * (1.0 - u_69031))); }) + 0.6))})}; invoke(t155789, NM(5), SITE(103217), t155790, uint32_t(1)); }); });
}
} }
(void)({ const Value t155793 = P14_69024; ({ const Value t155794[] = {listed({l_69029}), ({ const Value t155795 = T4_69023; ({ const Value t155796[] = {element(col_69026, j_69027)}; invoke(t155795, NM(206), SITE(103218), t155796, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_69024, NM(200), SITE(103219))))))}; invoke(t155793, NM(213), SITE(103220), t155794, uint32_t(3)); }); });
if ((less(get(get(K_69021, NM(154), SITE(103221)), NM(189), SITE(103222)), Value(0.5), 0) && less(get(get(K_69021, NM(102), SITE(103223)), NM(84), SITE(103224)), Value(18.0), 1))) {
{
double u_69032 = Jmod(({ double t155797 = (num(time_69025) * 0.14); (t155797 + (j_69027 * 0.37)); }), 1.0); Value p_69033 = element(l_69029, double(i32((u_69032 * 24.0)) | i32(0.0)));
(void)({ const Value t155798 = P14_69024; ({ const Value t155799[] = {element(p_69033, 0.0), add(element(p_69033, 1.0), Value(0.8)), Value(0.6), ({ const Value t155800 = T4_69023; ({ const Value t155801[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t155800, NM(206), SITE(103225), t155801, uint32_t(1)); }); }), Value(false)}; invoke(t155798, NM(215), SITE(103226), t155799, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t155802 = P14_69024; ({ const Value t155803[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t155804 = T4_69023; ({ const Value t155805[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t155804, NM(206), SITE(103227), t155805, uint32_t(1)); }); })}; invoke(t155802, NM(212), SITE(103228), t155803, uint32_t(5)); }); });
for (Walk t155806(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t155806.next();) { const Value t155807 = listOf(t155806.now()); Value x_69034 = element(t155807, 0.0); Value h4_69035 = element(t155807, 1.0);
(void)({ double t155810 = double(i32(num(add(get(i_69022, NM(86), SITE(103229)), x_69034))) | i32(0.0)); f2832(K_69021, P14_69024, x_69034, h4_69035, Value(t155810), ({ const Value t155808 = T4_69023; ({ const Value t155809[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t155808, NM(206), SITE(103230), t155809, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// function 80001
Value w11344(const Call& c) { (void)c;   const double k_69527 = num(c.fn->held_()[0]);  Value v_69532 = c[0]; 
return Value((num(v_69532) * k_69527));
}
// mat5 80281
Value f11358(Value q2_69588, Value K_69577, Value T4_69580) { 
return ({ const Value t157450 = K_69577; ({ const Value t157451[] = {({ const Value t157452 = T4_69580; ({ const Value t157453[] = {q2_69588}; invoke(t157452, NM(614), SITE(104349), t157453, uint32_t(1)); }); })}; invoke(t157450, NM(198), SITE(104350), t157451, uint32_t(1)); }); });
}
// function 80485
Value w11378(const Call& c) { Globals& G = *now_; (void)c;     Value i_69684 = c[0]; 
return listed({get(i_69684, NM(64), SITE(104439)), ({ Value t157594 = G.SHORES_2395; element(t157594, get(i_69684, NM(149), SITE(104440))); })});
}
// bigdish 82069
Value w11485(const Call& c) { Globals& G = *now_; (void)c;     Value K_70460 = c[0]; Value i_70461 = c[1]; Value T4_70462 = c[2]; 
Value P14_70463 = ({ const Value t160056[] = {K_70460, T4_70462}; call(G.P04_2380, undefined, t160056, uint32_t(2)); }); const Value t160057 = T4_70462; needObject(t160057); Value mat5_70464 = get(t160057, NM(206), SITE(105693)); Value m3_70465 = get(t160057, NM(200), SITE(105694)); Value w_70466 = ({ const Value t160058[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_70464, undefined, t160058, uint32_t(1)); }); Value g_70467 = ({ const Value t160059[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_70464, undefined, t160059, uint32_t(1)); }); double a2_70468 = (0.5 + (0.24 * std::sin(num(({ double t160060 = (num(get(K_70460, NM(105), SITE(105695))) * 0.01); add(Value(t160060), get(i_70461, NM(86), SITE(105696))); }))))); const Value t160061 = K_70460; needObject(t160061); Value c2_70469 = get(t160061, NM(110), SITE(105697));
(void)({ const Value t160062 = P14_70463; ({ const Value t160063[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t160064[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_70464, undefined, t160064, uint32_t(1)); })}; invoke(t160062, NM(212), SITE(105698), t160063, uint32_t(5)); }); });
(void)({ const Value t160065 = P14_70463; ({ const Value t160066[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t160067[] = {K_70460, Value(0.4)}; call(G.pane3_2078, undefined, t160067, uint32_t(2)); })}; invoke(t160065, NM(212), SITE(105699), t160066, uint32_t(5)); }); });
(void)({ const Value t160068 = P14_70463; ({ const Value t160069[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_70467}; invoke(t160068, NM(211), SITE(105700), t160069, uint32_t(2)); }); });
(void)({ const Value t160070 = c2_70469; invoke(t160070, NM(54), SITE(105701), nullptr, uint32_t(0)); });
(void)({ const Value t160071 = c2_70469; ({ const Value t160072[] = {({ const Value t160073 = P14_70463; ({ const Value t160074[] = {Value(0.0)}; invoke(t160073, NM(90), SITE(105702), t160074, uint32_t(1)); }); }), ({ const Value t160075 = P14_70463; ({ const Value t160076[] = {Value(12.2)}; invoke(t160075, NM(207), SITE(105703), t160076, uint32_t(1)); }); })}; invoke(t160071, NM(165), SITE(105704), t160072, uint32_t(2)); }); });
(void)({ const Value t160077 = c2_70469; ({ const Value t160078[] = {Value((-a2_70468))}; invoke(t160077, NM(531), SITE(105705), t160078, uint32_t(1)); }); });
Value D9_70470 = ({ const Value t160079[] = {K_70460, Value(0.0), Value(0.0), Value((num(m3_70465) * 0.62)), get(T4_70462, NM(204), SITE(105706))}; call(G.pen5_2079, undefined, t160079, uint32_t(5)); });
(void)({ const Value t160080 = D9_70470; ({ const Value t160081[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_70466}; invoke(t160080, NM(461), SITE(105707), t160081, uint32_t(2)); }); });
(void)({ const Value t160082 = D9_70470; ({ const Value t160083[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_70467}; invoke(t160082, NM(461), SITE(105708), t160083, uint32_t(2)); }); });
(void)({ const Value t160084 = D9_70470; ({ const Value t160085[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_70467, Value(1.2)}; invoke(t160084, NM(213), SITE(105709), t160085, uint32_t(3)); }); });
(void)({ const Value t160086 = D9_70470; ({ const Value t160087[] = {Value(0.0), Value(13.0), Value(0.8), w_70466}; invoke(t160086, NM(215), SITE(105710), t160087, uint32_t(4)); }); });
(void)({ const Value t160088 = D9_70470; ({ const Value t160089[] = {({ const Value t160090 = global(NM(136), SITE(105711)); ({ const Value t160091[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11486, "", 2, {}, 2))}; invoke(t160090, NM(80), SITE(105712), t160091, uint32_t(2)); }); }), g_70467, Value(1.0)}; invoke(t160088, NM(213), SITE(105713), t160089, uint32_t(3)); }); });
(void)({ const Value t160092 = c2_70469; invoke(t160092, NM(61), SITE(105714), nullptr, uint32_t(0)); });
(void)({ const Value t160093 = P14_70463; ({ const Value t160094[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_70467, Value(1.0)}; invoke(t160093, NM(213), SITE(105715), t160094, uint32_t(3)); }); });
(void)({ const Value t160095[] = {K_70460, P14_70463, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2373, Value(1.0), Value(4.0)}; call(G.lampRow_2129, undefined, t160095, uint32_t(6)); });
return undefined;
}
// dockers 82543
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value K_70817 = c[0]; Value q2_70818 = c[1]; Value T4_70819 = c[2]; 
Value P14_70820 = ({ const Value t161131[] = {K_70817, T4_70819}; call(G.S0_2422, undefined, t161131, uint32_t(2)); }); Value f3_70821 = get(T4_70819, NM(143), SITE(106313)); double u_70822 = (2.4 * std::sin((num(get(K_70817, NM(105), SITE(106314))) * 0.3)));
(void)({ const Value t161132 = P14_70820; ({ const Value t161133[] = {Value((u_70822 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t161134[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_70821, undefined, t161134, uint32_t(1)); })}; invoke(t161132, NM(212), SITE(106315), t161133, uint32_t(5)); }); });
(void)({ const Value t161135 = P14_70820; ({ const Value t161136[] = {listed({listed({listed({Value((u_70822 - 1.0)), Value(1.2)}), listed({Value((u_70822 - 0.9)), Value(2.2)}), listed({Value((u_70822 + 0.3)), Value(2.2)}), listed({Value((u_70822 + 0.5)), Value(1.2)})})}), ({ const Value t161137[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_70821, undefined, t161137, uint32_t(1)); }), Value(1.4)}; invoke(t161135, NM(213), SITE(106316), t161136, uint32_t(3)); }); });
(void)({ const Value t161138[] = {K_70817, P14_70820, Value((u_70822 - 0.3)), Value(0.95), ({ const Value t161139[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_70821, undefined, t161139, uint32_t(1)); }), ({ const Value t161140[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_70821, undefined, t161140, uint32_t(1)); })}; call(G.body_2390, undefined, t161138, uint32_t(6)); });
(void)({ const Value t161141 = P14_70820; ({ const Value t161142[] = {listed({listed({listed({Value((u_70822 + 1.0)), Value(0.1)}), listed({Value((u_70822 + 1.0)), Value(2.4)})})}), ({ const Value t161143[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_70821, undefined, t161143, uint32_t(1)); }), Value(1.7)}; invoke(t161141, NM(213), SITE(106317), t161142, uint32_t(3)); }); });
(void)({ const Value t161144 = P14_70820; ({ const Value t161145[] = {Value((u_70822 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t161146[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_70821, undefined, t161146, uint32_t(1)); })}; invoke(t161144, NM(212), SITE(106318), t161145, uint32_t(5)); }); });
(void)({ const Value t161147 = P14_70820; ({ const Value t161148[] = {({ const Value t161149[] = {Value(double(i32(num(get(q2_70818, NM(92), SITE(106319)))) & i32(255.0))), Value((u_70822 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t161149, uint32_t(7)); }), ({ const Value t161150[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_70821, undefined, t161150, uint32_t(1)); })}; invoke(t161147, NM(211), SITE(106320), t161148, uint32_t(2)); }); });
for (Walk t161151(listed({Value((-0.7)), Value(0.5)})); t161151.next();) { Value a2_70823 = t161151.now();
(void)({ const Value t161152 = P14_70820; ({ const Value t161153[] = {add(Value(u_70822), a2_70823), Value(0.3), Value(0.3), ({ const Value t161154[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_70821, undefined, t161154, uint32_t(1)); })}; invoke(t161152, NM(215), SITE(106321), t161153, uint32_t(4)); }); });
}
{ double e_70824 = 0.0;
for (; (e_70824 < 3.0); (e_70824 = (e_70824 + 1.0))) {
(void)({ const Value t161156 = K_70817; ({ const Value t161157[] = {({ Value t161158 = add(get(q2_70818, NM(64), SITE(106322)), Value(5.0)); add(t161158, Value((e_70824 * 1.4))); }), get(q2_70818, NM(88), SITE(106323)), ({ Obj* t161159 = object(5); copyInto(t161159, ({ const Value t161160 = K_70817; ({ const Value t161161[] = {({ Value t161162 = get(q2_70818, NM(92), SITE(106324)); add(t161162, Value(e_70824)); })}; invoke(t161160, NM(330), SITE(106325), t161161, uint32_t(1)); }); })); t161159->put(NM(96), Value((truthy(double(i32(e_70824) & i32(1.0))) ? (-1.0) : 1.0))); t161159->put(NM(125), Value(1.0)); t161159->put(NM(126), ({ Value t161163 = listed({TX(7840), TX(7567), TX(7839)}); element(t161163, e_70824); })); t161159->put(NM(95), ((e_70824 == 1.0) ? TX(616) : TX(51))); Value{t161159}; })}; invoke(t161156, NM(107), SITE(106326), t161157, uint32_t(3)); }); });
} }
return undefined;
}
// function 83529
Value w11624(const Call& c) { (void)c;     Value e_71033 = c[0]; 
return Value(less(get(e_71033, NM(189), SITE(106557)), Value(0.1), 1));
}
// windows 84342
Value w11696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_71274 = c[0]; Value x12_71275 = c[1]; Value y02_71276 = c[2]; Value y12_71277 = c[3]; Value dx_71278 = c[4]; Value dy_71279 = c[5]; Value fw_71280 = c[6]; Value fh_71281 = c[7]; Value sd_71282 = c[8]; Value t161912 = c[9]; if (t161912.undef()) t161912 = Value(0.62); Value share6_71283 = t161912; Value t161913 = c[10]; if (t161913.undef()) t161913 = G.WARM17_2520; Value tint4_71284 = t161913; 
const Value t161914 = self; needObject(t161914); Value c2_71285 = get(t161914, NM(110), SITE(106871)); Value px3_71286 = get(t161914, NM(1789), SITE(106872)); double nx_71287 = Jmax(1.0, std::floor(((num(x12_71275) - num(x02_71274)) / num(dx_71278)))); double ny_71288 = Jmax(1.0, std::floor(((num(y12_71277) - num(y02_71276)) / num(dy_71279)))); double gx_71289 = ((num(x12_71275) - num(x02_71274)) / nx_71287); double gy_71290 = ((num(y12_71277) - num(y02_71276)) / ny_71288); double w_71291 = ({ double t161915 = (gx_71289 * num(fw_71280)); Jmax(t161915, (0.9 * num(px3_71286))); }); double h4_71292 = ({ double t161916 = (gy_71290 * num(fh_71281)); Jmax(t161916, (0.8 * num(px3_71286))); }); Value sets2_71293 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_71292; undefined; });
{ double j_71294 = 0.0;
for (; (j_71294 < ny_71288); (j_71294 = (j_71294 + 1.0))) {
{
Value floor9_71295 = ({ const Value t161918[] = {sd_71282, Value(31.0), Value(j_71294)}; call(G.hash_29, undefined, t161918, uint32_t(3)); });
{ double i_71296 = 0.0;
for (; (i_71296 < nx_71287); (i_71296 = (i_71296 + 1.0))) {
{
Value r_71297 = ({ const Value t161920[] = {sd_71282, Value(i_71296), Value(j_71294)}; call(G.hash_29, undefined, t161920, uint32_t(3)); }); bool lit6_71298 = less(r_71297, Value((num(share6_71283) * (less(floor9_71295, Value(0.16), 0) ? 0.2 : (less(floor9_71295, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t161922 = element(sets2_71293, (lit6_71298 ? (less(({ const Value t161921[] = {sd_71282, Value((i_71296 + 90.0)), Value(j_71294)}; call(G.hash_29, undefined, t161921, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t161923[] = {Value(i_71296), Value(j_71294)}; invoke(t161922, NM(5), SITE(106873), t161923, uint32_t(2)); }); });
}
} }
}
} }
{ double k_71299 = 0.0;
for (; (k_71299 < 3.0); (k_71299 = (k_71299 + 1.0))) {
{
Value l_71300 = element(sets2_71293, k_71299);
if (!truthy(lengthOf(l_71300, SITE(106874)))) {
continue;
}
(void)({ const Value t161925 = c2_71285; invoke(t161925, NM(141), SITE(106875), nullptr, uint32_t(0)); });
{ double e_71301 = 0.0;
for (; ({ double t161927 = e_71301; less(Value(t161927), lengthOf(l_71300, SITE(106876)), 0); }); (void)(e_71301 = (e_71301 + 2.0))) {
(void)({ const Value t161928 = c2_71285; ({ const Value t161929[] = {Value((num(add(x02_71274, Value((num(add(element(l_71300, e_71301), Value(0.5))) * gx_71289)))) - (w_71291 / 2.0))), Value((num(add(y02_71276, Value((num(add(element(l_71300, (e_71301 + 1.0)), Value(0.5))) * gy_71290)))) - (h4_71292 / 2.0))), Value(w_71291), Value(h4_71292)}; invoke(t161928, NM(235), SITE(106877), t161929, uint32_t(4)); }); });
} }
(void)({ const Value t161933 = ((k_71299 == 2.0) ? ({ const Value t161930[] = {(truthy(get(self, NM(97), SITE(106878))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2518, undefined, t161930, uint32_t(2)); }) : ({ const Value t161931 = self; ({ const Value t161932[] = {(truthy(k_71299) ? G.COOL_2521 : tint4_71284), Value((truthy(get(self, NM(97), SITE(106879))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t161931, NM(81), SITE(106880), t161932, uint32_t(3)); }); })); set(c2_71285, NM(49), t161933, SITE(106881)); t161933; });
(void)({ const Value t161934 = c2_71285; invoke(t161934, NM(143), SITE(106882), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// R3 84512
double f11714(double u_71379, Value w_71369) { 
return ({ double t162087 = (num(w_71369) / 2.0); (t162087 - ((num(w_71369) * 0.34) * Jpow(u_71379, 1.3))); });
}
// frontOf 84970
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_71708 = c[0]; Value r_71709 = c[1]; 
return ({ const Value t162741 = element(G.FRONT_2557, ch2_71708); !truthy(t162741) ? t162741 : made(SHAPE(1782), {Value(Jround(num(({ const Value t162738 = G.TALL5_2558; const Value t162739 = element(t162738, ch2_71708); ({ const Value t162740[] = {r_71709}; call(t162739, t162738, t162740, uint32_t(1)); }); })))), Value(5.0)}); });
}
// tramsAt 85574
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value Q_71976 = c[0]; Value z_71977 = c[1]; Value time_71978 = c[2]; 
Value a2_71979 = ({ const Value t163443 = Q_71976; ({ const Value t163444[] = {z_71977}; invoke(t163443, NM(75), SITE(107647), t163444, uint32_t(1)); }); }); Value b_71980 = ({ const Value t163445 = Q_71976; ({ const Value t163446[] = {z_71977}; invoke(t163445, NM(76), SITE(107648), t163446, uint32_t(1)); }); }); double T4_71981 = Jmax(900.0, ((num(b_71980) - num(a2_71979)) + 80.0)); double n3_71982 = Jmax(1.0, Jround((T4_71981 / 700.0))); Value l_71983 = Value(array());
{ double j_71984 = 0.0;
for (; (j_71984 < 2.0); (j_71984 = (j_71984 + 1.0))) {
{ double i_71985 = 0.0;
for (; (i_71985 < n3_71982); (i_71985 = (i_71985 + 1.0))) {
{
double u_71986 = (num(({ const Value t163449[] = {({ Value t163451 = ({ Value t163450 = add(time_71978, Value(((j_71984 * T4_71981) / 21.0))); add(t163450, Value(Jmod(num(get(Q_71976, NM(86), SITE(107649))), 60.0))); }); add(t163451, Value((((i_71985 * T4_71981) / n3_71982) / 10.5))); }), Value(10.5), Value(T4_71981)}; call(G.flow_2579, undefined, t163449, uint32_t(3)); })) - 40.0);
(void)({ const Value t163452 = l_71983; ({ const Value t163453[] = {made(SHAPE(1810), {(truthy(j_71984) ? Value((num(b_71980) - u_71986)) : add(a2_71979, Value(u_71986))), Value((truthy(j_71984) ? (-1.0) : 1.0)), Value(j_71984)})}; invoke(t163452, NM(5), SITE(107650), t163453, uint32_t(1)); }); });
}
} }
} }
return l_71983;
}
// lookOf5 86060
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K_72075 = c[0]; Value Q_72076 = c[1]; 
return ({ const Value t163626 = Q_72076; Value t163625 = get(t163626, NM(70), SITE(107782)); if (!truthy(t163625)) { t163625 = ({ ({ const Value t163631 = (truthy(get(Q_72076, NM(768), SITE(107793))) ? ({ const Value t163627[] = {get(K_72075, NM(101), SITE(107784)), get(Q_72076, NM(768), SITE(107785))}; call(G.charOf_2543, undefined, t163627, uint32_t(2)); }) : ({ const Value t163628[] = {get(K_72075, NM(101), SITE(107786)), ({ const Value t163629[] = {get(K_72075, NM(101), SITE(107787)), Value((num(({ Value t163630 = get(get(Q_72076, NM(167), SITE(107788)), NM(75), SITE(107789)); add(t163630, get(get(Q_72076, NM(167), SITE(107790)), NM(76), SITE(107791))); })) / 2.0))}; call(G.underAt_2502, undefined, t163629, uint32_t(2)); }), get(Q_72076, NM(167), SITE(107792))}; call(G.charHall_2544, undefined, t163628, uint32_t(3)); })); set(Q_72076, NM(1135), t163631, SITE(107794)); t163631; }); (({ Obj* t163632 = object(2); copyInto(t163632, ({ Value t163633 = G.LOOKS2_2608; element(t163633, get(Q_72076, NM(9), SITE(107795))); })); copyInto(t163632, ({ Value t163634 = G.SQUARE2_2568; element(t163634, get(Q_72076, NM(1135), SITE(107796))); })); Value{t163632}; })); }); set(t163626, NM(70), t163625, SITE(107783)); } t163625; });
}
// height 86315
Value w11881(const Call& c) { (void)c;      
return Value(0.0);
}
// seen 87722
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value K_72190 = c[0]; 
return ({ const Value t163785 = ({ const Value t163784[] = {get(K_72190, NM(101), SITE(107909)), Value((num(get(K_72190, NM(99), SITE(107910))) - 30.0)), add(get(K_72190, NM(100), SITE(107911)), Value(30.0))}; call(G.locksNear_2486, undefined, t163784, uint32_t(3)); }); ({ const Value t163786[] = {Value(function(w11920, "", 1, {K_72190}, 2))}; invoke(t163785, NM(4), SITE(107912), t163786, uint32_t(1)); }); });
}
// sum2 87943
Value w11938(const Call& c) { (void)c;     Value q2_72300 = c[0]; 
return Value(Jmod(Jround(num(get(q2_72300, NM(75), SITE(108038)))), 1000.0));
}
// beaconmast 88748
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_72563 = c[0]; Value q2_72564 = c[1]; Value T4_72565 = c[2]; 
Value P14_72566 = ({ const Value t164818[] = {K_72563, T4_72565}; call(G.small7_2738, undefined, t164818, uint32_t(2)); }); Value f3_72567 = get(T4_72565, NM(143), SITE(108491)); double on13_72568 = ((Jmod(num(({ double t164821 = (num(get(K_72563, NM(105), SITE(108492))) * 0.6); add(Value(t164821), ({ const Value t164819 = q2_72564; ({ const Value t164820[] = {Value(1.0)}; invoke(t164819, NM(108), SITE(108493), t164820, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t164822 = P14_72566; ({ const Value t164823[] = {f3271(P14_72566, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t164822, NM(213), SITE(108494), t164823, uint32_t(3)); }); });
(void)({ const Value t164824 = P14_72566; ({ const Value t164825[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t164826[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_72567, undefined, t164826, uint32_t(1)); })}; invoke(t164824, NM(212), SITE(108495), t164825, uint32_t(5)); }); });
(void)({ Value t164830 = get(K_72563, NM(110), SITE(108497)); ({ const Value t164829 = ({ const Value t164827 = K_72563; ({ const Value t164828[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_72568)))}; invoke(t164827, NM(198), SITE(108496), t164828, uint32_t(2)); }); }); set(t164830, NM(49), t164829, SITE(108498)); t164829; }); });
(void)({ const Value t164831 = get(K_72563, NM(110), SITE(108499)); ({ const Value t164832[] = {({ const Value t164833 = P14_72566; ({ const Value t164834[] = {Value((-0.26))}; invoke(t164833, NM(90), SITE(108500), t164834, uint32_t(1)); }); }), ({ const Value t164835 = P14_72566; ({ const Value t164836[] = {Value(6.96)}; invoke(t164835, NM(207), SITE(108501), t164836, uint32_t(1)); }); }), Value((0.52 * num(get(T4_72565, NM(200), SITE(108502))))), Value((0.5 * num(get(T4_72565, NM(200), SITE(108503)))))}; invoke(t164831, NM(243), SITE(108504), t164832, uint32_t(4)); }); });
if ((on13_72568 > 0.5)) {
(void)({ const Value t164837[] = {K_72563, ({ const Value t164838 = P14_72566; ({ const Value t164839[] = {Value(0.0)}; invoke(t164838, NM(90), SITE(108505), t164839, uint32_t(1)); }); }), ({ const Value t164840 = P14_72566; ({ const Value t164841[] = {Value(6.8)}; invoke(t164840, NM(207), SITE(108506), t164841, uint32_t(1)); }); }), Value((5.0 * num(get(T4_72565, NM(200), SITE(108507))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_72563, NM(154), SITE(108508)), NM(189), SITE(108509))))))}; call(G.glow2_2080, undefined, t164837, uint32_t(6)); });
}
(void)({ const Value t164842 = P14_72566; ({ const Value t164843[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t164844[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_72567, undefined, t164844, uint32_t(1)); })}; invoke(t164842, NM(212), SITE(108510), t164843, uint32_t(5)); }); });
return undefined;
}
// function 89390
Value w12035(const Call& c) { (void)c;   const Value v_72839 = c.fn->held_()[0];  Value i_72840 = c[0]; 
return ({ const Value t165630[] = {({ const Value t165631 = v_72839; ({ const Value t165632[] = {i_72840, add(i_72840, Value(2.0))}; invoke(t165631, NM(197), SITE(108945), t165632, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(108944)), undefined, t165630, uint32_t(2)); });
}
// leap2 89417
Value w12038(const Call& c) { Globals& G = *now_; (void)c;     Value K_72851 = c[0]; Value X_72852 = c[1]; Value seed2_72853 = c[2]; 
double g_72854 = 1.62; double T4_72855 = 1.5; double q2_72856 = ({ double t165650 = (num(get(K_72851, NM(105), SITE(108965))) / T4_72855); (t165650 + (num(seed2_72853) * 7.1)); }); double u_72857 = Jmod(q2_72856, 1.0); Value air_72858 = ({ const Value t165651[] = {Value((u_72857 / 0.82))}; call(G.clamp_25, undefined, t165651, uint32_t(1)); });
return made(SHAPE(1830), {Value(({ double t165652 = (((g_72854 / 2.0) * Jpow((T4_72855 * 0.82), 2.0)) * num(air_72858)); (t165652 * (1.0 - num(air_72858))); })), Value(((((truthy(double(i32(std::floor(q2_72856)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_72857 * M_PI))) + (truthy(double(i32(std::floor(q2_72856)) & i32(1.0))) ? M_PI : 0.0)))});
}
// stroll 90054
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_73099 = c[0]; Value q2_73100 = c[1]; Value T4_73101 = c[2]; 
const Value t166303 = q2_73100; needObject(t166303); Value r_73102 = get(t166303, NM(108), SITE(109323)); double v_73103 = 0.95; double half5_73104 = (14.0 + (12.0 * num(({ const Value t166304[] = {Value(2.0)}; call(r_73102, undefined, t166304, uint32_t(1)); })))); const Value t166308 = listOf(({ const Value t166305[] = {({ Value t166307 = get(K_73099, NM(105), SITE(109324)); add(t166307, Value((300.0 * num(({ const Value t166306[] = {Value(1.0)}; call(r_73102, undefined, t166306, uint32_t(1)); }))))); }), Value(v_73103), Value(half5_73104)}; call(G.turn2_2740, undefined, t166305, uint32_t(3)); })); Value u_73105 = element(t166308, 0.0); Value dir_73106 = element(t166308, 1.0); double id_73107 = ((num(get(q2_73100, NM(92), SITE(109325))) * 7.0) + 5.0); Value kind3_73108 = ({ Value t166311 = G.STROLL_2745; element(t166311, std::floor(({ Value t166310 = ({ const Value t166309[] = {Value(3.0)}; call(r_73102, undefined, t166309, uint32_t(1)); }); (num(t166310) * num(lengthOf(G.STROLL_2745, SITE(109326)))); }))); }); double k_73109 = (less(({ const Value t166312[] = {Value(4.0)}; call(r_73102, undefined, t166312, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_73110 = add(get(q2_73100, NM(64), SITE(109327)), u_73105); Value D9_73111 = add(X_73110, Value((num(dir_73106) * (1.15 + (0.25 * std::sin(((num(get(K_73099, NM(105), SITE(109328))) * 0.5) + id_73107))))))); double eat_73112 = (num(({ const Value t166313[] = {Value(std::sin(((num(get(K_73099, NM(105), SITE(109329))) * 0.31) + id_73107))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t166313, uint32_t(3)); })) * 0.8); Value P14_73113 = ({ const Value t166314 = element(G.PACE_1003, kind3_73108); truthy(t166314) ? t166314 : Value((num(get(element(G.BEASTS_813, kind3_73108), NM(407), SITE(109330))) * 0.85)); }); double m3_73114 = ({ Value t166316 = get(K_73099, NM(166), SITE(109331)); (num(t166316) / num(({ Value t166315 = get(q2_73100, NM(88), SITE(109332)); add(t166315, get(K_73099, NM(257), SITE(109333))); }))); });
(void)({ const Value t166317[] = {K_73099, X_73110, get(q2_73100, NM(88), SITE(109334)), made(SHAPE(1837), {dir_73106, Value(id_73107), ({ const double t166318 = k_73109; truthy(t166318) ? Value(t166318) : ({ 0.0; undefined; }); }), Value(({ double t166320 = (((num(get(K_73099, NM(105), SITE(109335))) * v_73103) / 0.72) * M_PI); (t166320 / ({ const double t166319 = k_73109; truthy(t166319) ? t166319 : 1.0; })); }))})}; call(G.who_2747, undefined, t166317, uint32_t(4)); });
if (less(({ const Value t166321[] = {Value(5.0)}; call(r_73102, undefined, t166321, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t166322[] = {K_73099, Value((num(X_73110) - (num(dir_73106) * 1.1))), add(get(q2_73100, NM(88), SITE(109336)), Value(0.3)), made(SHAPE(1838), {dir_73106, Value((id_73107 + 1.0)), Value(((((num(get(K_73099, NM(105), SITE(109337))) * v_73103) / 0.72) * M_PI) + 1.0))})}; call(G.who_2747, undefined, t166322, uint32_t(4)); });
}
(void)({ double t166324 = (num(get(q2_73100, NM(88), SITE(109338))) - 0.1); f3243(K_73099, D9_73111, t166324, kind3_73108, id_73107, made(SHAPE(1839), {dir_73106, Value(({ double t166323 = ((num(get(K_73099, NM(105), SITE(109339))) * v_73103) / num(P14_73113)); (t166323 * G.TAU51_2725); })), Value(eat_73112)})); });
const Value t166325 = K_73099; needObject(t166325); Value c2_73116 = get(t166325, NM(110), SITE(109340)); Value a2_73117 = listed({({ Value t166328 = ({ const Value t166326 = K_73099; ({ const Value t166327[] = {X_73110, get(q2_73100, NM(88), SITE(109341))}; invoke(t166326, NM(268), SITE(109342), t166327, uint32_t(2)); }); }); add(t166328, Value(((num(dir_73106) * 0.14) * m3_73114))); }), Value(({ Value t166330 = f12077(X_73110, K_73099, q2_73100); (num(t166330) - ((0.86 * m3_73114) * ({ const double t166329 = k_73109; truthy(t166329) ? t166329 : 1.0; }))); }))}); Value b_73118 = listed({({ Value t166333 = ({ const Value t166331 = K_73099; ({ const Value t166332[] = {D9_73111, get(q2_73100, NM(88), SITE(109343))}; invoke(t166331, NM(268), SITE(109344), t166332, uint32_t(2)); }); }); add(t166333, Value(((num(dir_73106) * 0.12) * m3_73114))); }), Value(({ Value t166334 = f12077(D9_73111, K_73099, q2_73100); (num(t166334) - ((num(get(element(G.BEASTS_813, kind3_73108), NM(407), SITE(109345))) * 0.8) * m3_73114)); }))});
(void)({ const Value t166335 = c2_73116; invoke(t166335, NM(141), SITE(109346), nullptr, uint32_t(0)); });
(void)({ const Value t166336 = c2_73116; ({ Arr* t166337 = array(1); spread(t166337, a2_73117); const Value t166337r = invoke(t166336, NM(148), SITE(109347), t166337->a, uint32_t(t166337->n)); keep(t166337); t166337r; }); });
(void)({ const Value t166338 = c2_73116; ({ Arr* t166339 = array(3); t166339->push(Value((num(({ Value t166340 = element(a2_73117, 0.0); add(t166340, element(b_73118, 0.0)); })) / 2.0))); t166339->push(Value((({ Value t166341 = element(a2_73117, 1.0); Jmax(num(t166341), num(element(b_73118, 1.0))); }) + (0.08 * m3_73114)))); spread(t166339, b_73118); const Value t166339r = invoke(t166338, NM(329), SITE(109348), t166339->a, uint32_t(t166339->n)); keep(t166339); t166339r; }); });
(void)({ const Value t166348 = ({ const Value t166342 = K_73099; ({ const Value t166343[] = {({ const Value t166344 = K_73099; ({ const Value t166345[] = {({ const Value t166346 = get(K_73099, NM(154), SITE(109349)); ({ const Value t166347[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t166346, NM(237), SITE(109350), t166347, uint32_t(1)); }); }), get(get(K_73099, NM(154), SITE(109351)), NM(63), SITE(109352)), Value(0.2)}; invoke(t166344, NM(199), SITE(109353), t166345, uint32_t(3)); }); })}; invoke(t166342, NM(198), SITE(109354), t166343, uint32_t(1)); }); }); set(c2_73116, NM(140), t166348, SITE(109355)); t166348; });
(void)({ const double t166349 = Jmax(0.9, (0.02 * m3_73114)); set(c2_73116, NM(144), Value(t166349), SITE(109356)); t166349; });
(void)({ const Value t166350 = c2_73116; invoke(t166350, NM(145), SITE(109357), nullptr, uint32_t(0)); });
(void)({ T4_73101; undefined; });
return undefined;
}
// S11 90342
Value w12102(const Call& c) { (void)c;     Value u_73248 = c[0]; 
return Value(({ double t166688 = (num(u_73248) * num(u_73248)); (t166688 * (3.0 - (2.0 * num(u_73248)))); }));
}
// y 91511
Value f12215(Value q2_73817, Value P14_73796, Value hz_73811, double k_73810) { 
Value Y_73818 = ({ const Value t167640 = P14_73796; ({ const Value t167641[] = {q2_73817}; invoke(t167640, NM(207), SITE(110018), t167641, uint32_t(1)); }); });
return listed({Y_73818, add(hz_73811, Value(((num(Y_73818) - num(hz_73811)) * k_73810)))});
}
// function 92730
Value w12260(const Call& c) { (void)c;   const double a2_74035 = num(c.fn->held_()[0]); const double W8_74033 = num(c.fn->held_()[1]); const Value b_74025 = c.fn->held_()[2]; const Value h4_74026 = c.fn->held_()[3];  Value __74037 = c[0]; Value i_74038 = c[1]; 
return listed({listed({Value(((a2_74035 + 0.2) + ((num(i_74038) * (W8_74033 - 0.4)) / 4.0))), add(b_74025, Value((num(h4_74026) * 0.36)))}), listed({Value(((a2_74035 + 0.2) + ((num(i_74038) * (W8_74033 - 0.4)) / 4.0))), add(b_74025, Value((num(h4_74026) * 0.7)))})});
}
// swanboats 94121
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value K_74493 = c[0]; Value i_74494 = c[1]; Value T4_74495 = c[2]; 
{ double e_74496 = 0.0;
for (; (e_74496 < 5.0); (e_74496 = (e_74496 + 1.0))) {
{
const Value t169137 = listOf(({ const Value t169135[] = {({ Value t169136 = get(K_74493, NM(105), SITE(110754)); add(t169136, Value((40.0 * e_74496))); }), Value((0.5 + (0.12 * e_74496))), Value(11.0), Value(2.0)}; call(G.lap_1875, undefined, t169135, uint32_t(4)); })); Value u_74497 = element(t169137, 0.0); Value off3_74498 = element(t169137, 1.0); Value h4_74499 = element(t169137, 2.0); Value z_74500 = add(({ Value t169138 = get(i_74494, NM(88), SITE(110755)); add(t169138, Value((3.0 * e_74496))); }), off3_74498); Value P14_74501 = ({ const Value t169139[] = {K_74493, ({ const Value t169140 = K_74493; ({ const Value t169141[] = {add(({ Value t169142 = get(i_74494, NM(64), SITE(110756)); add(t169142, Value(((e_74496 - 2.0) * 13.0))); }), u_74497), z_74500}; invoke(t169140, NM(268), SITE(110757), t169141, uint32_t(2)); }); }), ({ const Value t169143 = K_74493; ({ const Value t169144[] = {Value(0.0), z_74500}; invoke(t169143, NM(269), SITE(110758), t169144, uint32_t(2)); }); }), Value(({ Value t169145 = get(K_74493, NM(166), SITE(110759)); (num(t169145) / num(add(z_74500, get(K_74493, NM(257), SITE(110760))))); })), get(T4_74495, NM(204), SITE(110761)), ({ const Value t169146[] = {h4_74499, Value(0.5)}; call(G.broad_1876, undefined, t169146, uint32_t(2)); })}; call(G.pen6_2793, undefined, t169139, uint32_t(6)); });
Value q2_74502 = ({ const Value t169147 = T4_74495; ({ const Value t169148[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t169147, NM(206), SITE(110762), t169148, uint32_t(1)); }); });
(void)({ const Value t169149 = P14_74501; ({ const Value t169150[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_74502}; invoke(t169149, NM(461), SITE(110763), t169150, uint32_t(2)); }); });
(void)({ const Value t169151 = P14_74501; ({ const Value t169152[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t169153 = T4_74495; ({ const Value t169154[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t169153, NM(206), SITE(110764), t169154, uint32_t(1)); }); }), Value(false)}; invoke(t169151, NM(211), SITE(110765), t169152, uint32_t(3)); }); });
(void)({ const Value t169155 = P14_74501; ({ const Value t169156[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t169157 = T4_74495; ({ const Value t169158[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t169157, NM(206), SITE(110766), t169158, uint32_t(1)); }); })}; invoke(t169155, NM(212), SITE(110767), t169156, uint32_t(5)); }); });
}
} }
return undefined;
}
// trawlers 94270
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value K_74602 = c[0]; Value i_74603 = c[1]; Value T4_74604 = c[2]; 
{ double e_74605 = 0.0;
for (; (e_74605 < 3.0); (e_74605 = (e_74605 + 1.0))) {
{
const Value t169508 = listOf(({ const Value t169503[] = {({ Value t169507 = ({ Value t169504 = get(K_74602, NM(105), SITE(110967)); add(t169504, Value((260.0 * e_74605))); }); add(t169507, Value((300.0 * num(({ const Value t169505 = T4_74604; ({ const Value t169506[] = {Value(e_74605)}; invoke(t169505, NM(108), SITE(110968), t169506, uint32_t(1)); }); }))))); }), Value((3.0 + e_74605)), Value(600.0), Value(60.0)}; call(G.lap_1875, undefined, t169503, uint32_t(4)); })); Value u_74606 = element(t169508, 0.0); Value off3_74607 = element(t169508, 1.0); Value h4_74608 = element(t169508, 2.0); Value z_74609 = add(({ Value t169509 = get(i_74603, NM(88), SITE(110969)); add(t169509, Value((60.0 * e_74605))); }), off3_74607); Value P14_74610 = ({ const Value t169510[] = {K_74602, ({ const Value t169511 = K_74602; ({ const Value t169512[] = {add(get(i_74603, NM(64), SITE(110970)), u_74606), z_74609}; invoke(t169511, NM(268), SITE(110971), t169512, uint32_t(2)); }); }), Value(({ Value t169517 = ({ const Value t169513 = K_74602; ({ const Value t169514[] = {Value(0.0), z_74609}; invoke(t169513, NM(269), SITE(110972), t169514, uint32_t(2)); }); }); (num(t169517) - ({ double t169516 = (0.3 * std::sin(({ double t169515 = (num(get(K_74602, NM(105), SITE(110973))) * 0.7); (t169515 + e_74605); }))); (t169516 * num(get(T4_74604, NM(200), SITE(110974)))); })); })), Value((({ Value t169518 = get(K_74602, NM(166), SITE(110975)); (num(t169518) / num(add(z_74609, get(K_74602, NM(257), SITE(110976))))); }) * 1.5)), get(T4_74604, NM(204), SITE(110977)), ({ const Value t169519[] = {h4_74608, Value(0.3)}; call(G.broad_1876, undefined, t169519, uint32_t(2)); })}; call(G.pen6_2793, undefined, t169510, uint32_t(6)); });
(void)({ const Value t169520[] = {K_74602, P14_74610, ({ double t169521 = e_74605; add(Value(t169521), get(i_74603, NM(86), SITE(110978))); }), get(T4_74604, NM(206), SITE(110979))}; call(G.boat3_2928, undefined, t169520, uint32_t(4)); });
}
} }
return undefined;
}
// function 95331
Value w12441(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75309 = c.fn->held_()[0]; const Value q2_75310 = c.fn->held_()[1]; const Value T4_75311 = c.fn->held_()[2];  Value X_75313 = c[0]; Value j_75314 = c[1]; Value dir_75315 = c[2]; Value u_75316 = c[3]; 
(void)({ Value t171486 = get(q2_75310, NM(88), SITE(112044)); Value t171487 = add(Value((num(get(q2_75310, NM(92), SITE(112045))) * 3.0)), j_75314); f3552(K_75309, X_75313, t171486, t171487, made(SHAPE(1865), {Value(1.0), Value(double(i32(num(j_75314)) & i32(1.0))), dir_75315, add(Value((num(({ const Value t171485[] = {u_75316}; call(G.step3_2952, undefined, t171485, uint32_t(1)); })) * 1.2)), j_75314)})); });
Value P14_75317 = ({ const Value t171488[] = {K_75309, ({ const Value t171489 = K_75309; ({ const Value t171490[] = {X_75313, get(q2_75310, NM(88), SITE(112046))}; invoke(t171489, NM(268), SITE(112047), t171490, uint32_t(2)); }); }), ({ const Value t171491 = K_75309; ({ const Value t171492[] = {({ const Value t171493 = get(K_75309, NM(101), SITE(112048)); ({ const Value t171494[] = {X_75313}; invoke(t171493, NM(344), SITE(112049), t171494, uint32_t(1)); }); }), get(q2_75310, NM(88), SITE(112050))}; invoke(t171491, NM(269), SITE(112051), t171492, uint32_t(2)); }); }), get(T4_75311, NM(200), SITE(112052)), get(T4_75311, NM(205), SITE(112053)), dir_75315}; call(G.pen6_2793, undefined, t171488, uint32_t(6)); });
if (less(get(get(K_75309, NM(102), SITE(112054)), NM(84), SITE(112055)), Value(12.0), 0)) {
(void)({ const Value t171495 = P14_75317; ({ const Value t171496[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t171498 = ({ const Value t171497[] = {K_75309}; call(G.near6_2076, undefined, t171497, uint32_t(1)); }); ({ const Value t171499[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t171498, undefined, t171499, uint32_t(1)); }); }), Value(false)}; invoke(t171495, NM(211), SITE(112056), t171496, uint32_t(3)); }); });
}
if (!truthy(j_75314)) {
{
(void)({ const Value t171500 = P14_75317; ({ const Value t171501[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t171503 = ({ const Value t171502[] = {K_75309}; call(G.near6_2076, undefined, t171502, uint32_t(1)); }); ({ const Value t171504[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t171503, undefined, t171504, uint32_t(1)); }); })}; invoke(t171500, NM(212), SITE(112057), t171501, uint32_t(5)); }); });
}
}
return undefined;
}
// jogger 95484
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value K_75413 = c[0]; Value q2_75414 = c[1]; Value T4_75415 = c[2]; 
(void)({ const Value t171862[] = {K_75413, get(q2_75414, NM(64), SITE(112267)), get(q2_75414, NM(88), SITE(112268)), get(q2_75414, NM(92), SITE(112269)), Value(80.0), Value(2.9), Value(object()), Value(function(w12458, "", 3, {K_75413, q2_75414}, 2))}; call(G.goes_2912, undefined, t171862, uint32_t(8)); });
return undefined;
}
// function 95485
Value w12458(const Call& c) { (void)c;   const Value K_75413 = c.fn->held_()[0]; const Value q2_75414 = c.fn->held_()[1];  Value X_75416 = c[0]; Value d_75417 = c[1]; Value u_75418 = c[2]; 
return ({ const Value t171863 = K_75413; ({ const Value t171864[] = {X_75416, get(q2_75414, NM(88), SITE(112270)), ({ Obj* t171865 = object(6); copyInto(t171865, ({ const Value t171866 = K_75413; ({ const Value t171867[] = {get(q2_75414, NM(92), SITE(112271))}; invoke(t171866, NM(330), SITE(112272), t171867, uint32_t(1)); }); })); t171865->put(NM(311), Value(1.0)); t171865->put(NM(113), TX(7094)); t171865->put(NM(112), ({ Value t171868 = listed({TX(8400), TX(8401), TX(8402)}); element(t171868, double(i32(Jmod(num(get(q2_75414, NM(92), SITE(112273))), 3.0)) | i32(0.0))); })); t171865->put(NM(96), d_75417); t171865->put(NM(93), Value(((num(u_75418) / 1.1) * M_PI))); Value{t171865}; })}; invoke(t171863, NM(107), SITE(112274), t171864, uint32_t(3)); }); });
}
// function 97414
Value w12608(const Call& c) { (void)c;   const double q2_76106 = num(c.fn->held_()[0]);  Value n3_76107 = c[0]; 
return Value(less(n3_76107, Value(q2_76106), 3));
}
// function 97655
Value w12627(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_76186 = c.fn->held_()[0];  Value K_76188 = c[0]; 
(void)({ const Value t173568 = get(K_76188, NM(63), SITE(113314)); set(self, NM(63), t173568, SITE(113315)); t173568; });
{ double i_76189 = 6.0;
for (; (i_76189 < 12.0); (i_76189 = (i_76189 + 1.0))) {
(void)({ Value t173573 = get(self, NM(2969), SITE(113317)); double t173574 = i_76189; ({ const Value t173572 = ({ const Value t173570 = K_76188; ({ const Value t173571[] = {Value(i_76189), element(Z6_76186, i_76189)}; invoke(t173570, NM(873), SITE(113316), t173571, uint32_t(2)); }); }); put(t173573, Value(t173574), t173572); t173572; }); });
} }
return Value(1.0);
}
// end 98176
double f12659(Value X_76309, Value l_76302) { 
return ({ Value t173865 = get(l_76302, NM(321), SITE(113517)); (num(t173865) - std::fabs((num(X_76309) - num(get(l_76302, NM(64), SITE(113518)))))); });
}
// nose 98336
Value f12689(double g_76516, double N8_76517, double y02_76518, double y12_76519, double w2_76520, Value c3_76521, double h4_76462, Value L3_76456, double near13_76464, double back4_76465, Value m3_76461, Value U2_76459, Value V3_76460) { 
double a2_76522 = (g_76516 * (h4_76462 - N8_76517)); double z_76523 = (g_76516 * h4_76462); double q2_76524 = (g_76516 * (h4_76462 - (N8_76517 * 0.42))); double y2_76525 = (y12_76519 - ((y12_76519 - y02_76518) * 0.34));
for (Walk t174053(listed({listed({Value(a2_76522), Value(q2_76524), Value(y12_76519), Value(y2_76525)}), listed({Value(q2_76524), Value(z_76523), Value(y2_76525), Value((y02_76518 + 0.5))})})); t174053.next();) { const Value t174054 = listOf(t174053.now()); Value u0_76526 = element(t174054, 0.0); Value u1_76527 = element(t174054, 1.0); Value a1_76528 = element(t174054, 2.0); Value b1_76529 = element(t174054, 3.0);
{
double lo_76530 = 1.0;
(void)({ const Value t174055 = L3_76456; ({ const Value t174056[] = {f12681(u0_76526, Value(lo_76530), Value((near13_76464 * w2_76520)), m3_76461, U2_76459, V3_76460), f12681(u1_76527, Value(lo_76530), Value((near13_76464 * w2_76520)), m3_76461, U2_76459, V3_76460), f12681(u1_76527, b1_76529, Value(((near13_76464 * w2_76520) * 0.96)), m3_76461, U2_76459, V3_76460), f12681(u0_76526, a1_76528, Value((near13_76464 * w2_76520)), m3_76461, U2_76459, V3_76460), c3_76521, Value(3.0)}; invoke(t174055, NM(1606), SITE(113650), t174056, uint32_t(6)); }); });
(void)({ const Value t174057 = L3_76456; ({ const Value t174058[] = {f12681(u0_76526, a1_76528, Value((-w2_76520)), m3_76461, U2_76459, V3_76460), f12681(u0_76526, a1_76528, Value(w2_76520), m3_76461, U2_76459, V3_76460), f12681(u1_76527, b1_76529, Value((w2_76520 * 0.96)), m3_76461, U2_76459, V3_76460), f12681(u1_76527, b1_76529, Value(((-w2_76520) * 0.96)), m3_76461, U2_76459, V3_76460), f12682(c3_76521, 1.04), Value(3.0)}; invoke(t174057, NM(1606), SITE(113651), t174058, uint32_t(6)); }); });
}
}
if ((back4_76465 == g_76516)) {
(void)({ const Value t174059 = L3_76456; ({ const Value t174060[] = {f12681(Value(z_76523), Value(1.0), Value((-w2_76520)), m3_76461, U2_76459, V3_76460), f12681(Value(z_76523), Value(1.0), Value(w2_76520), m3_76461, U2_76459, V3_76460), f12681(Value(z_76523), Value((y02_76518 + 0.5)), Value((w2_76520 * 0.96)), m3_76461, U2_76459, V3_76460), f12681(Value(z_76523), Value((y02_76518 + 0.5)), Value(((-w2_76520) * 0.96)), m3_76461, U2_76459, V3_76460), f12682(c3_76521, 0.82), Value(3.0)}; invoke(t174059, NM(1606), SITE(113652), t174060, uint32_t(6)); }); });
}
return undefined;
}
// P14 99510
Value w12759(const Call& c) { (void)c;   const Value X_76930 = c.fn->held_()[0]; const Value r_76933 = c.fn->held_()[1]; const Value y_76931 = c.fn->held_()[2]; const Value flat10_76935 = c.fn->held_()[3]; const Value d_76932 = c.fn->held_()[4];  const Value t174690 = listOf(c[0]); Value w_76945 = element(t174690, 0.0); Value h4_76946 = element(t174690, 1.0); Value t_76947 = c[1]; 
return listed({add(X_76930, Value(((std::cos(num(t_76947)) * num(r_76933)) * num(w_76945)))), add(y_76931, Value(((num(h4_76946) * num(r_76933)) * num(flat10_76935)))), add(d_76932, Value(((std::sin(num(t_76947)) * num(r_76933)) * num(w_76945))))});
}
// P14 99621
Value f12766(double t_77030, double q2_77031, Value y_77032, Value X_77017, Value d_77018) { 
return listed({add(X_77017, Value((std::cos(t_77030) * q2_77031))), y_77032, add(d_77018, Value((std::sin(t_77030) * q2_77031)))});
}
// function 99859
Value w12786(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77191 = c.fn->held_()[0];   
Value l_77192 = Value(array()); Value first3_77193 = (less(s2_77191, Value(0.0), 0) ? listed({TX(8446), TX(8447), TX(8448), TX(8449), TX(8450), TX(8451), TX(8452), TX(8453), TX(8454), TX(8455), TX(8456), TX(8457)}) : listed({TX(8458), TX(8459), TX(8460), TX(8461), TX(8462), TX(8463), TX(8454), TX(8464), TX(8465), TX(8466), TX(8467), TX(8448)})); Value all6_77194 = listed({TX(2387), TX(2995), TX(8468), TX(7118), TX(7878), TX(8469), TX(8470), TX(8471), TX(1150), TX(8469)});
double X_77195 = (less(s2_77191, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_77196 = TX(26);
{ double i_77197 = 0.0;
for (; (X_77195 < 1700.0); (i_77197 = (i_77197 + 1.0))) {
{
const Value t175251 = listOf(({ const Value t175250 = ({ Value t175247; t175247 = ({ const Value t175248 = element(first3_77193, i_77197); if (t175248.none()) goto L175246; ({ const Value t175249[] = {TX(25)}; invoke(t175248, NM(45), SITE(114249), t175249, uint32_t(1)); }); }); L175246: t175247; }); truthy(t175250) ? t175250 : Value(array()); })); Value k_77198 = element(t175251, 0.0); Value w_77199 = element(t175251, 1.0);
if (!truthy(k_77198)) {
{
double e_77200 = double(i32(({ Value t175253 = ({ const Value t175252[] = {Value(86.0), Value(i_77197), add(s2_77191, Value(2.0))}; call(G.hash_29, undefined, t175252, uint32_t(3)); }); (num(t175253) * num(lengthOf(all6_77194, SITE(114250)))); })) | i32(0.0));
if (({ Value t175254 = element(all6_77194, e_77200); equal(t175254, was_77196); })) {
(void)(e_77200 = ({ double t175255 = (e_77200 + 3.0); Jmod(t175255, num(lengthOf(all6_77194, SITE(114251)))); }));
}
(void)(k_77198 = element(all6_77194, e_77200));
(void)(w_77199 = Value((15.0 + (25.0 * num(({ const Value t175256[] = {Value(87.0), Value(i_77197), add(s2_77191, Value(2.0))}; call(G.hash_29, undefined, t175256, uint32_t(3)); }))))));
}
}
(void)({ const Value t175257 = l_77192; ({ const Value t175258[] = {listed({Value(X_77195), Value(({ double t175259 = X_77195; (t175259 + num(w_77199)); })), k_77198})}; invoke(t175257, NM(5), SITE(114252), t175258, uint32_t(1)); }); });
(void)(X_77195 = ({ double t175260 = X_77195; (t175260 + num(w_77199)); }));
(void)(was_77196 = k_77198);
}
} }
return l_77192;
}
// drums 99931
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value K_77237 = c[0]; Value a2_77238 = c[1]; Value b_77239 = c[2]; 
{ double X_77240 = (std::ceil((num(a2_77238) / 6.0)) * 6.0);
for (; less(Value(X_77240), b_77239, 0); (void)(X_77240 = (X_77240 + 6.0))) {
{
bool w_77241 = less(({ const Value t175361[] = {Value(80.0), Value(X_77240), add(get(K_77237, NM(64), SITE(114295)), Value(2.0))}; call(G.hash_29, undefined, t175361, uint32_t(3)); }), Value(0.5), 0);
for (Walk t175362(listed({listed({Value(0.0), Value(0.3), (w_77241 ? get(G.C2_3138, NM(307), SITE(114296)) : get(G.C2_3138, NM(2204), SITE(114297)))}), listed({Value(0.3), Value(0.6), (w_77241 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3138, NM(307), SITE(114298)))}), listed({Value(0.6), Value(0.88), (w_77241 ? get(G.C2_3138, NM(307), SITE(114299)) : get(G.C2_3138, NM(2204), SITE(114300)))})})); t175362.next();) { const Value t175363 = listOf(t175362.now()); Value y02_77242 = element(t175363, 0.0); Value y12_77243 = element(t175363, 1.0); Value c2_77244 = element(t175363, 2.0);
(void)({ const Value t175364 = K_77237; ({ const Value t175365[] = {Value(X_77240), Value((X_77240 + 0.58)), Value(0.05), Value(0.63), y02_77242, y12_77243, ({ const Value t175366[] = {c2_77244, Value(0.95)}; call(G.dim5_3137, undefined, t175366, uint32_t(2)); })}; invoke(t175364, NM(212), SITE(114301), t175365, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// make 101944
Value w12923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77900 = c[0]; Value out9_77901 = c[1]; Value D9_77902 = c[2]; const Value t177246 = c[3]; needObject(t177246); Value tun_77903 = get(t177246, NM(1756), SITE(115328)); Value bri_77904 = get(t177246, NM(2739), SITE(115329)); Value town2_77905 = get(t177246, NM(79), SITE(115330)); 
Value w_77906 = get(sc_77900, NM(30), SITE(115331)); Value land_77907 = get(sc_77900, NM(63), SITE(115332)); Value S03_77908 = get(out9_77901, NM(64), SITE(115333)); Value len_77909 = get(out9_77901, NM(11), SITE(115334)); Value K_77910 = ({ const Value t177247 = self; ({ const Value t177248[] = {add(S03_77908, Value((num(len_77909) / 2.0)))}; invoke(t177247, NM(1078), SITE(115335), t177248, uint32_t(1)); }); });
if (!truthy(K_77910)) {
return undefined;
}
(void)({ const double t177249 = 0.0; set(self, NM(97), Value(t177249), SITE(115336)); t177249; });
Value LEAFS2_77912 = ({ const Value t177250 = get(K_77910, NM(1358), SITE(115337)); truthy(t177250) ? t177250 : Value(object()); }); double warm14_77913 = (1.0 - num(({ const Value t177251 = get(K_77910, NM(248), SITE(115338)); truthy(t177251) ? t177251 : Value(0.0); }))); Value autumn2_77914 = ({ const Value t177252 = get(K_77910, NM(252), SITE(115339)); truthy(t177252) ? t177252 : Value(0.0); }); Value all6_77916 = Value(array());

for (Walk t177253(listed({Value((-1.0)), Value(1.0)})); t177253.next();) { Value side7_77930 = t177253.now();
{ double m3_77931 = 0.0;
for (; less(Value(m3_77931), len_77909, 0); (void)(m3_77931 = (m3_77931 + 1.0))) {
{
Value s2_77932 = add(S03_77908, Value(m3_77931)); const Value t177257 = listOf(({ const Value t177255 = w_77906; ({ const Value t177256[] = {s2_77932}; invoke(t177255, NM(379), SITE(115340), t177256, uint32_t(1)); }); })); Value a2_77933 = element(t177257, 0.0); Value b_77934 = element(t177257, 1.0); Value t_77935 = element(t177257, 2.0); Value id_77936 = (less(({ const Value t177258[] = {get(w_77906, NM(86), SITE(115341)), Value(77.0), s2_77932}; call(G.hash_29, undefined, t177258, uint32_t(3)); }), t_77935, 0) ? b_77934 : a2_77933); Value R3_77937 = element(get(land_77907, NM(351), SITE(115342)), id_77936);
if (truthy(({ const Value t177270 = ({ const Value t177264 = ({ const Value t177263 = ({ const bool t177260 = !truthy(R3_77937); t177260 ? Value(t177260) : ({ const Value t177259 = get(R3_77937, NM(79), SITE(115343)); !truthy(t177259) ? t177259 : Value(!truthy(get(R3_77937, NM(424), SITE(115344)))); }); }); truthy(t177263) ? t177263 : ({ const Value t177261 = town2_77905; ({ const Value t177262[] = {Value(function(w12930, "", 1, {s2_77932}, 2))}; invoke(t177261, NM(8), SITE(115345), t177262, uint32_t(1)); }); }); }); truthy(t177264) ? t177264 : Value(!f12925(s2_77932, tun_77903, bri_77904)); }); truthy(t177270) ? t177270 : ({ Value t177266; t177266 = ({ const Value t177267 = land_77907; const Value t177268 = get(t177267, NM(867), SITE(115346)); if (t177268.none()) goto L177265; ({ const Value t177269[] = {w_77906, s2_77932}; call(t177268, t177267, t177269, uint32_t(2)); }); }); L177265: t177266; }); }))) {
continue;
}
bool arid_77938 = !!truthy(get(R3_77937, NM(458), SITE(115347))); bool bald_77939 = !!truthy(get(R3_77937, NM(1392), SITE(115348))); bool stony_77940 = ((!!truthy(get(R3_77937, NM(1406), SITE(115349))) || arid_77938) || bald_77939); Value g0_77941 = ({ const Value t177271 = sc_77900; ({ const Value t177272[] = {f12924(get(R3_77937, NM(342), SITE(115350)), sc_77900)}; invoke(t177271, NM(326), SITE(115351), t177272, uint32_t(1)); }); }); Value leaf4_77942 = ({ const Value t177273 = sc_77900; ({ const Value t177274[] = {({ const Value t177275 = f12924(get(R3_77937, NM(1390), SITE(115352)), sc_77900); truthy(t177275) ? t177275 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t177273, NM(326), SITE(115353), t177274, uint32_t(1)); }); }); Value rock3_77943 = ({ const Value t177276 = f12924(get(R3_77937, NM(315), SITE(115354)), sc_77900); truthy(t177276) ? t177276 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_77944 = box(null);
Value cut3_77945 = (truthy(({ const Value t177278 = get(land_77907, NM(309), SITE(115355)); !truthy(t177278) ? t177278 : Value(!truthy(get(get(w_77906, NM(63), SITE(115356)), NM(829), SITE(115357)))); })) ? ({ const Value t177277[] = {w_77906, s2_77932}; call(G.front4_3098, undefined, t177277, uint32_t(2)); }) : null);

if (!bald_77939) {
{ double i_77961 = 0.0; double n3_77962 = (arid_77938 ? 3.0 : 16.0);
for (; (i_77961 < n3_77962); (i_77961 = (i_77961 + 1.0))) {
{
Value r_77963 = ({ const Value t177280[] = {get(w_77906, NM(86), SITE(115358)), Value((6000.0 + i_77961)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177280, uint32_t(4)); });
if (less(r_77963, Value(({ double t177284 = ((arid_77938 ? 0.6 : (stony_77940 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t177281[] = {get(sc_77900, NM(307), SITE(115359)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t177281, uint32_t(3)); }))))); (t177284 * (0.85 + (0.5 * num(({ const Value t177282[] = {get(w_77906, NM(86), SITE(115360)), add(Value(6010.0), side7_77930), Value(({ double t177283 = (num(s2_77932) / 23.0); (t177283 + i_77961); }))}; call(G.noise_30, undefined, t177282, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_77964 = (i_77961 >= (arid_77938 ? 2.0 : 11.0)); Value u0_77965 = ({ const Value t177285[] = {get(w_77906, NM(86), SITE(115361)), Value((6200.0 + i_77961)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177285, uint32_t(4)); }); double d_77966 = (rim4_77964 ? (0.12 + (2.3 * num(u0_77965))) : (0.1 + ((arid_77938 ? 13.0 : 16.0) * Jpow(num(u0_77965), 2.0)))); Value wild3_77967 = ({ const Value t177286[] = {Value(((d_77966 - 2.0) / 5.0))}; call(G.clamp_25, undefined, t177286, uint32_t(1)); }); double T4_77968 = ((({ double t177288 = (0.16 + (0.24 * Jpow(num(({ const Value t177287[] = {get(w_77906, NM(86), SITE(115362)), Value((6030.0 + i_77961)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177287, uint32_t(4)); })), 1.5))); (t177288 * (1.0 + (1.1 * num(wild3_77967)))); }) * (rim4_77964 ? 0.62 : 1.0)) * (arid_77938 ? 1.15 : 1.0)); double kind3_77969 = (arid_77938 ? 1.0 : ((less(wild3_77967, Value(0.5), 1) && less(({ const Value t177290[] = {get(w_77906, NM(86), SITE(115364)), Value((6035.0 + i_77961)), s2_77932}; call(G.hash_29, undefined, t177290, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t177289[] = {get(w_77906, NM(86), SITE(115363)), Value((6036.0 + i_77961)), s2_77932}; call(G.hash_29, undefined, t177289, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_77970 = ({ const Value t177291[] = {get(w_77906, NM(86), SITE(115365)), Value((6040.0 + i_77961)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177291, uint32_t(4)); });
(void)({ double t177298 = i_77961; Value t177299 = ({ const Value t177292 = self; ({ const Value t177293[] = {Value(kind3_77969), Value(double(i32(double(i32((num(tone3_77970) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t177292, NM(955), SITE(115366), t177293, uint32_t(2)); }); }); f12932(Value(d_77966), t177298, t177299, Value(T4_77968), ({ const Value t177294 = sc_77900; ({ const Value t177295[] = {({ const Value t177296[] = {({ const Value t177297[] = {leaf4_77942, g0_77941, Value((0.22 + (0.25 * num(tone3_77970))))}; call(G.mixc6_3205, undefined, t177297, uint32_t(3)); }), (less(tone3_77970, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_77970, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc6_3205, undefined, t177296, uint32_t(3)); }), Value(0.7)}; invoke(t177294, NM(253), SITE(115367), t177295, uint32_t(2)); }); }), 1.0, w_77906, s2_77932, side7_77930, all6_77916, cut3_77945, sc_77900, out9_77901, p_77944, D9_77902); });
}
} }
}
if ((((((!arid_77938 && !bald_77939) && (warm14_77913 > 0.3)) && less(autumn2_77914, Value(0.7), 0)) && less(get(sc_77900, NM(307), SITE(115368)), Value(0.1), 0)) && ({ Value t177304 = ({ const Value t177300[] = {get(w_77906, NM(86), SITE(115369)), Value(6050.0), s2_77932, side7_77930}; call(G.hash_29, undefined, t177300, uint32_t(4)); }); less(t177304, Value(({ double t177303 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t177301[] = {get(w_77906, NM(86), SITE(115370)), add(Value(6051.0), side7_77930), Value((num(s2_77932) / 60.0))}; call(G.noise_30, undefined, t177301, uint32_t(3)); }))))); (t177303 * num(({ const Value t177302 = get(R3_77937, NM(1271), SITE(115371)); !t177302.none() ? t177302 : Value(1.0); }))); })), 0); }))) {
(void)({ double t177313 = (0.4 + (7.0 * num(({ const Value t177305[] = {get(w_77906, NM(86), SITE(115372)), Value(6052.0), s2_77932, side7_77930}; call(G.hash_29, undefined, t177305, uint32_t(4)); })))); Value t177314 = ({ const Value t177306 = self; ({ const Value t177307[] = {Value(double(i32(num(s2_77932)) & i32(3.0)))}; invoke(t177306, NM(3005), SITE(115373), t177307, uint32_t(1)); }); }); double t177315 = (0.3 + (0.25 * num(({ const Value t177308[] = {get(w_77906, NM(86), SITE(115374)), Value(6053.0), s2_77932, side7_77930}; call(G.hash_29, undefined, t177308, uint32_t(4)); })))); f12932(Value(t177313), 8.0, t177314, Value(t177315), ({ Value t177312 = G.BLOOM2_3206; element(t177312, double(i32(num(({ double t177311 = ((num(({ const Value t177309[] = {get(w_77906, NM(86), SITE(115375)), Value(728.0), Value((num(s2_77932) / 90.0))}; call(G.noise_30, undefined, t177309, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t177311), ({ const Value t177310[] = {get(w_77906, NM(86), SITE(115376)), Value(6054.0), s2_77932}; call(G.hash_29, undefined, t177310, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_77906, s2_77932, side7_77930, all6_77916, cut3_77945, sc_77900, out9_77901, p_77944, D9_77902); });
}
if (((arid_77938 && (warm14_77913 > 0.3)) && less(({ const Value t177316[] = {get(w_77906, NM(86), SITE(115377)), Value(6055.0), s2_77932, side7_77930}; call(G.hash_29, undefined, t177316, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t177321 = (1.0 + (8.0 * num(({ const Value t177317[] = {get(w_77906, NM(86), SITE(115378)), Value(6052.0), s2_77932, side7_77930}; call(G.hash_29, undefined, t177317, uint32_t(4)); })))); Value t177322 = ({ const Value t177318 = self; ({ const Value t177319[] = {Value(double(i32(num(s2_77932)) & i32(3.0)))}; invoke(t177318, NM(3005), SITE(115379), t177319, uint32_t(1)); }); }); f12932(Value(t177321), 8.0, t177322, Value(0.25), ({ Value t177320 = G.DESERT_3207; element(t177320, double(i32(num(s2_77932)) & i32(1.0))); }), 0.9, w_77906, s2_77932, side7_77930, all6_77916, cut3_77945, sc_77900, out9_77901, p_77944, D9_77902); });
}
{ double i_77971 = 0.0; double n3_77972 = (stony_77940 ? 2.0 : 1.0);
for (; (i_77971 < n3_77972); (i_77971 = (i_77971 + 1.0))) {
{
Value r_77973 = ({ const Value t177324[] = {get(w_77906, NM(86), SITE(115380)), Value((6060.0 + i_77971)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177324, uint32_t(4)); });
if (less(r_77973, Value((stony_77940 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_77974 = ({ const Value t177325[] = {get(w_77906, NM(86), SITE(115381)), Value((6061.0 + i_77971)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177325, uint32_t(4)); }); double h4_77975 = (0.035 + ((stony_77940 ? 0.3 : 0.12) * Jpow(num(u_77974), 4.0)));
(void)({ double t177332 = ((0.15 + (12.0 * Jpow(num(({ const Value t177326[] = {get(w_77906, NM(86), SITE(115382)), Value((6062.0 + i_77971)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177326, uint32_t(4)); })), 1.7))) + (h4_77975 * 2.0)); double t177333 = (10.0 + i_77971); Value t177334 = ({ const Value t177327 = self; ({ const Value t177328[] = {Value(double(i32(double(i32((num(u_77974) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t177327, NM(872), SITE(115383), t177328, uint32_t(1)); }); }); f12932(Value(t177332), t177333, t177334, Value(h4_77975), ({ const Value t177329 = sc_77900; ({ const Value t177330[] = {({ const Value t177331[] = {rock3_77943, g0_77941, Value((0.3 + (0.2 * num(r_77973))))}; call(G.mixc6_3205, undefined, t177331, uint32_t(3)); }), Value(0.85)}; invoke(t177329, NM(253), SITE(115384), t177330, uint32_t(2)); }); }), 0.0, w_77906, s2_77932, side7_77930, all6_77916, cut3_77945, sc_77900, out9_77901, p_77944, D9_77902); });
}
} }
if (truthy(get(R3_77937, NM(183), SITE(115385)))) {
{ double i_77976 = 0.0;
for (; ({ double t177336 = i_77976; less(Value(t177336), lengthOf(get(R3_77937, NM(183), SITE(115386)), SITE(115387)), 0); }); (i_77976 = (i_77976 + 1.0))) {
{
const Value t177338 = listOf(({ Value t177337 = get(R3_77937, NM(183), SITE(115388)); element(t177337, i_77976); })); Value name_77977 = element(t177338, 0.0); Value lo_77978 = element(t177338, 1.0); Value hi_77979 = element(t177338, 2.0); Value share6_77980 = element(t177338, 3.0); Value col_77981 = element(t177338, 4.0); Value r_77982 = ({ const Value t177339[] = {get(w_77906, NM(86), SITE(115389)), Value((6070.0 + i_77976)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177339, uint32_t(4)); });
if (less(r_77982, Value(({ double t177342 = (num(share6_77980) * 0.42); (t177342 * (0.65 + (1.3 * num(({ const Value t177340[] = {get(w_77906, NM(86), SITE(115390)), Value(758.0), Value(({ double t177341 = (num(s2_77932) / 9.0); (t177341 + (i_77976 * 3.3)); }))}; call(G.noise_30, undefined, t177340, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_77983 = ({ const Value t177343[] = {get(w_77906, NM(86), SITE(115391)), Value((6080.0 + i_77976)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177343, uint32_t(4)); }); Value h4_77984 = ({ const Value t177344[] = {lo_77978, hi_77979, ({ const Value t177345[] = {get(w_77906, NM(86), SITE(115392)), Value((6081.0 + i_77976)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177345, uint32_t(4)); })}; call(G.mix_26, undefined, t177344, uint32_t(3)); });
(void)({ Value t177356 = ({ Value t177346 = add(Value(1.3), h4_77984); add(t177346, Value((15.0 * Jpow(num(u_77983), 1.3)))); }); double t177357 = (14.0 + i_77976); Value t177358 = ({ const Value t177347 = self; ({ const Value t177348[] = {K_77910, name_77977, Value(double(i32(double(i32((num(r_77982) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t177347, NM(3006), SITE(115393), t177348, uint32_t(3)); }); }); Value t177359 = ({ const Value t177349 = sc_77900; ({ const Value t177350[] = {({ const Value t177353 = ({ const Value t177352 = ({ const Value t177351 = f12924(col_77981, sc_77900); truthy(t177351) ? t177351 : element(LEAFS2_77912, name_77977); }); truthy(t177352) ? t177352 : get(LEAFS2_77912, NM(869), SITE(115394)); }); truthy(t177353) ? t177353 : leaf4_77942; }), Value(0.8)}; invoke(t177349, NM(253), SITE(115395), t177350, uint32_t(2)); }); }); f12932(t177356, t177357, t177358, h4_77984, t177359, (truthy(({ const Value t177354 = regex(TX(8498), ""); ({ const Value t177355[] = {name_77977}; invoke(t177354, NM(196), SITE(115396), t177355, uint32_t(1)); }); })) ? 0.0 : 0.6), w_77906, s2_77932, side7_77930, all6_77916, cut3_77945, sc_77900, out9_77901, p_77944, D9_77902); });
}
} }
}
}
} }
}
(void)({ const Value t177360 = all6_77916; ({ const Value t177361[] = {Value(function(w12933, "", 2, {}, 2))}; invoke(t177360, NM(21), SITE(115397), t177361, uint32_t(1)); }); });
for (Walk t177362(all6_77916); t177362.next();) { const Value t177363 = listOf(t177362.now()); Value s2_77987 = element(t177363, 0.0); Value e_77988 = element(t177363, 2.0); Value q2_77989 = element(t177363, 3.0); Value h4_77990 = element(t177363, 4.0); Value col_77991 = element(t177363, 5.0); Value sway_77992 = element(t177363, 6.0); Value fl_77993 = element(t177363, 7.0);
{
Value c2_77994 = ({ const Value t177364 = self; ({ const Value t177365[] = {sc_77900, s2_77987}; invoke(t177364, NM(96), SITE(115398), t177365, uint32_t(2)); }); });
(void)({ const Value t177366 = self; ({ const Value t177367[] = {element(e_77988, 0.0), element(e_77988, 1.0), element(e_77988, 2.0), element(c2_77994, 0.0), element(c2_77994, 1.0), q2_77989, h4_77990, col_77991, sway_77992, fl_77993}; invoke(t177366, NM(427), SITE(115399), t177367, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1336), SITE(115400)))) {
{
(void)({ const bool t177368 = false; set(self, NM(1336), Value(t177368), SITE(115401)); t177368; });
(void)({ const Value t177369 = get(self, NM(286), SITE(115402)); ({ const Value t177370[] = {get(self, NM(1303), SITE(115403))}; invoke(t177369, NM(2966), SITE(115404), t177370, uint32_t(1)); }); });
}
}
(void)({ const Value t177375 = (truthy(get(self, NM(97), SITE(115411))) ? ({ const Value t177371 = get(self, NM(286), SITE(115405)); ({ const Value t177372[] = {TX(1725), ({ const Value t177374 = ({ const Value t177373[] = {get(self, NM(76), SITE(115406)), Value(0.0), Value((num(get(self, NM(97), SITE(115407))) * 24.0))}; construct(global(NM(1119), SITE(115408)), t177373, uint32_t(3)); }); invoke(t177374, NM(197), SITE(115409), nullptr, uint32_t(0)); })}; invoke(t177371, NM(1702), SITE(115410), t177372, uint32_t(2)); }); }) : null); set(out9_77901, NM(814), t177375, SITE(115412)); t177375; });
return undefined;
}
// h4 101950
Value f12929(Value d0_77929, Value p_77922, Value side7_77923, Value sc_77900) { 
return (less(d0_77929, Value(0.6), 0) ? Value((num(get(p_77922, NM(186), SITE(115421))) - 0.02)) : (less(side7_77923, Value(0.0), 0) ? ({ const Value t177387 = sc_77900; ({ const Value t177388[] = {get(p_77922, NM(64), SITE(115422)), add(add(Value(30.0), get(p_77922, NM(1647), SITE(115423))), d0_77929)}; invoke(t177387, NM(37), SITE(115424), t177388, uint32_t(2)); }); }) : ({ const Value t177389 = sc_77900; ({ const Value t177390[] = {get(p_77922, NM(64), SITE(115425)), add(Value(35.6), d0_77929)}; invoke(t177389, NM(272), SITE(115426), t177390, uint32_t(2)); }); })));
}
// function 102249
Value w12984(const Call& c) { (void)c;   const Value P14_78211 = c.fn->held_()[0]; Box* j_78214 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_78217 = c[0]; 
return element(({ Value t177803 = ({ const Value t177802[] = {f3_78217}; call(P14_78211, undefined, t177802, uint32_t(1)); }); element(t177803, j_78214->v); }), 1.0);
}
// function 102279
Value w13007(const Call& c) { (void)c;     Value v_78254 = c[0]; 
return Value((num(v_78254) / 255.0));
}
// function 102528
Value w13068(const Call& c) { (void)c;     Value e_78632 = c[0]; 
return Value(({ Value t178381 = element(e_78632, 1.0); less(t178381, element(e_78632, 0.0), 1); }));
}
// function 103143
Value w13207(const Call& c) { (void)c;     Value h4_79303 = c[0]; 
return add(get(h4_79303, NM(1651), SITE(116838)), Value(1.2));
}
// back3 107601
Value w13582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80995 = c[0]; Value out9_80996 = c[1]; Value H6_80997 = c[2]; Value solid3_80998 = c[3]; 
Value c2_80999 = get(i_80995, NM(1698), SITE(119961)); Value V3_81000 = Value(array()); Value S37_81001 = Value(array()); Value sg_81002 = get(i_80995, NM(91), SITE(119962)); double lat2_81003 = (num(sg_81002) * (num(get(i_80995, NM(88), SITE(119963))) - 30.0)); Value hs_81004 = construct(global(NM(375), SITE(119964)), nullptr, uint32_t(0)); Value rise_81005 = Value(function(w13583, "rise", 1, {hs_81004, out9_80996, Value(lat2_81003), sg_81002, i_80995, self}, 2)); Value r0_81006 = ({ const Value t182757[] = {get(i_80995, NM(90), SITE(119965))}; call(rise_81005, undefined, t182757, uint32_t(1)); }); Value r12_81007 = ({ const Value t182758[] = {({ Value t182759 = get(i_80995, NM(90), SITE(119966)); add(t182759, get(i_80995, NM(749), SITE(119967))); })}; call(rise_81005, undefined, t182758, uint32_t(1)); }); bool level2_81008 = ((std::fabs((num(r12_81007) - num(r0_81006))) < 0.8) && (std::fabs((num(({ const Value t182760[] = {({ Value t182761 = get(i_80995, NM(90), SITE(119968)); add(t182761, Value((num(get(i_80995, NM(749), SITE(119969))) / 2.0))); })}; call(rise_81005, undefined, t182760, uint32_t(1)); })) - num(r0_81006))) < 0.8)); double n3_81009 = (level2_81008 ? std::ceil((num(get(i_80995, NM(749), SITE(119970))) / 50.0)) : std::ceil((num(get(i_80995, NM(749), SITE(119971))) / 10.0))); Value up6_81010 = (level2_81008 ? Value(function(w13584, "", 0, {r0_81006}, 2)) : rise_81005); double Y02_81011 = (num(H6_80997) - num(get(out9_80996, NM(33), SITE(119972)))); Value u_81012 = Value(function(w13585, "u", 1, {c2_80999}, 2)); Value at14_81013 = Value(function(w13586, "at14", 2, {out9_80996, Value(Y02_81011), up6_81010, self}, 2));
if (!truthy(solid3_80998)) {
{
{ double j_81033 = 0.0;
for (; (j_81033 < n3_81009); (j_81033 = (j_81033 + 1.0))) {
{
double ma_81034 = ({ double t182764 = ((-num(get(i_80995, NM(749), SITE(119973)))) / 2.0); (t182764 + (({ Value t182763 = get(i_80995, NM(749), SITE(119974)); (num(t182763) * j_81033); }) / n3_81009)); }); double mb_81035 = ({ double t182766 = ((-num(get(i_80995, NM(749), SITE(119975)))) / 2.0); (t182766 + (({ Value t182765 = get(i_80995, NM(749), SITE(119976)); (num(t182765) * (j_81033 + 1.0)); }) / n3_81009)); });
(void)({ Value t182773 = ({ const Value t182767[] = {({ Value t182769 = get(i_80995, NM(90), SITE(119977)); add(t182769, Value((({ Value t182768 = get(i_80995, NM(749), SITE(119978)); (num(t182768) * j_81033); }) / n3_81009))); }), Value(lat2_81003)}; call(at14_81013, undefined, t182767, uint32_t(2)); }); Value t182774 = ({ const Value t182770[] = {({ Value t182772 = get(i_80995, NM(90), SITE(119979)); add(t182772, Value((({ Value t182771 = get(i_80995, NM(749), SITE(119980)); (num(t182771) * (j_81033 + 1.0)); }) / n3_81009))); }), Value(lat2_81003)}; call(at14_81013, undefined, t182770, uint32_t(2)); }); Value t182775 = get(c2_80999, NM(611), SITE(119981)); Value t182776 = get(c2_80999, NM(612), SITE(119982)); double t182777 = f13585(Value((less(sg_81002, Value(0.0), 0) ? ma_81034 : (-ma_81034))), c2_80999); f13587(V3_81000, t182773, t182774, t182775, t182776, t182777, f13585(Value((less(sg_81002, Value(0.0), 0) ? mb_81035 : (-mb_81035))), c2_80999), c2_80999); });
}
} }
for (Walk t182778(({ const Value t182780 = get(c2_80999, NM(317), SITE(119983)); truthy(t182780) ? t182780 : Value(array()); })); t182778.next();) { const Value t182779 = listOf(t182778.now()); Value m3_81036 = element(t182779, 0.0); Value h4_81037 = element(t182779, 1.0); Value s2_81038 = element(t182779, 3.0);
{
if ((((num(s2_81038) * (-num(sg_81002))) < 0.0) || less(h4_81037, Value(5.0), 0))) {
continue;
}
double X_81039 = ({ Value t182782 = ({ Value t182781 = get(i_80995, NM(90), SITE(119984)); add(t182781, Value((num(get(i_80995, NM(749), SITE(119985))) / 2.0))); }); (num(t182782) - (num(sg_81002) * num(m3_81036))); }); double deep4_81040 = Jmin(24.0, (6.0 + (num(h4_81037) * 0.4)));
if ((less(Value(X_81039), get(i_80995, NM(90), SITE(119986)), 0) || less(Value(X_81039), ({ Value t182783 = get(i_80995, NM(90), SITE(119987)); add(t182783, get(i_80995, NM(749), SITE(119988))); }), 1))) {
continue;
}
(void)({ Value t182787 = ({ const Value t182784[] = {Value(X_81039), Value(lat2_81003)}; call(at14_81013, undefined, t182784, uint32_t(2)); }); Value t182788 = ({ const Value t182785[] = {Value(X_81039), Value((lat2_81003 + (num(sg_81002) * deep4_81040)))}; call(at14_81013, undefined, t182785, uint32_t(2)); }); double t182789 = Jmax(num(get(c2_80999, NM(611), SITE(119989))), (-3.0)); double t182790 = ({ Value t182786 = get(c2_80999, NM(612), SITE(119990)); Jmin(num(t182786), num(add(h4_81037, Value(0.4)))); }); double t182791 = f13585(add(m3_81036, Value((num(s2_81038) * 0.3))), c2_80999); f13587(S37_81001, t182787, t182788, Value(t182789), Value(t182790), t182791, f13585(add(m3_81036, Value(((num(s2_81038) * deep4_81040) * 0.7))), c2_80999), c2_80999); });
}
}
(void)({ const Value t182795 = ({ const Value t182792 = get(self, NM(286), SITE(119991)); ({ const Value t182793[] = {TX(2406), ({ const Value t182794[] = {V3_81000}; construct(global(NM(490), SITE(119992)), t182794, uint32_t(1)); })}; invoke(t182792, NM(1702), SITE(119993), t182793, uint32_t(2)); }); }); set(i_80995, NM(200), t182795, SITE(119994)); t182795; });
if (truthy(lengthOf(S37_81001, SITE(119995)))) {
(void)({ const Value t182799 = ({ const Value t182796 = get(self, NM(286), SITE(119996)); ({ const Value t182797[] = {TX(2406), ({ const Value t182798[] = {S37_81001}; construct(global(NM(490), SITE(119997)), t182798, uint32_t(1)); })}; invoke(t182796, NM(1702), SITE(119998), t182797, uint32_t(2)); }); }); set(i_80995, NM(221), t182799, SITE(119999)); t182799; });
}
(void)({ const bool t182800 = true; set(i_80995, NM(3076), Value(t182800), SITE(120000)); t182800; });
}
}
if ((less(get(i_80995, NM(88), SITE(120001)), Value(260.0), 0) && !truthy(solid3_80998))) {
(void)({ const Value t182801 = self; ({ const Value t182802[] = {i_80995, Value(function(w13588, "", 2, {at14_81013, i_80995, sg_81002, Value(lat2_81003)}, 2)), Value((num(get(i_80995, NM(749), SITE(120002))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_81012}; invoke(t182801, NM(3077), SITE(120003), t182802, uint32_t(6)); }); });
}
return undefined;
}
// lid 109950
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81717 = c[0]; 
(void)({ const Value t184483 = P14_81717; ({ const Value t184484[] = {({ const Value t184485[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3453, undefined, t184485, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.4), TX(1346), Value(0.6)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t184483, NM(201), SITE(121281), t184484, uint32_t(4)); }); });
return undefined;
}
// nose 110701
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81859 = c[0]; 
(void)({ const Value t185342 = P14_81859; ({ const Value t185343[] = {({ const Value t185344[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3451, undefined, t185344, uint32_t(5)); }), TX(1415), Value(0.06)}; invoke(t185342, NM(166), SITE(121523), t185343, uint32_t(3)); }); });
(void)({ const Value t185345[] = {P14_81859, ({ const Value t185346[] = {G.BOXC_3508}; call(G.shell2_3456, undefined, t185346, uint32_t(1)); }), Value(function(w13792, "", 0, {P14_81859}, 2))}; call(G.inside9_3458, undefined, t185345, uint32_t(3)); });
Value c2_81860 = ({ const Value t185347[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3450, undefined, t185347, uint32_t(10)); });
(void)({ const Value t185348 = P14_81859; ({ const Value t185349[] = {c2_81860}; invoke(t185348, NM(166), SITE(121524), t185349, uint32_t(1)); }); });
(void)({ const Value t185350 = P14_81859; ({ const Value t185351[] = {c2_81860, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3459, Value(0.55)}), listed({Value(0.3), G.SH_3459, Value(0.0)}), listed({Value(0.8), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.35)})})}; invoke(t185350, NM(201), SITE(121525), t185351, uint32_t(4)); }); });
(void)({ const Value t185352 = P14_81859; ({ const Value t185353[] = {c2_81860, Value(0.6), TX(2484), Value(0.6)}; invoke(t185352, NM(168), SITE(121526), t185353, uint32_t(4)); }); });
(void)({ const Value t185354[] = {P14_81859, ({ const Value t185355[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3451, undefined, t185355, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3494, undefined, t185354, uint32_t(5)); });
(void)({ Value t185356 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4418(P14_81859, t185356, TX(35), made(SHAPE(1993), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t185357 = P14_81859; ({ const Value t185358[] = {({ const Value t185359[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3453, undefined, t185359, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t185357, NM(201), SITE(121527), t185358, uint32_t(4)); }); });
(void)({ const Value t185360 = P14_81859; ({ const Value t185361[] = {({ const Value t185362[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3453, undefined, t185362, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t185360, NM(168), SITE(121528), t185361, uint32_t(4)); }); });
Value d_81861 = ({ const Value t185363[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3451, undefined, t185363, uint32_t(5)); });
(void)({ const Value t185364[] = {P14_81859, d_81861, Value(98.0), Value(124.0)}; call(G.hole2_3476, undefined, t185364, uint32_t(4)); });
(void)({ const Value t185365[] = {P14_81859, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2503), Value(0.8), Value(1.8)}; call(G.slats_3475, undefined, t185365, uint32_t(9)); });
(void)({ Value t185367 = ({ const Value t185366[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3451, undefined, t185366, uint32_t(5)); }); f4398(P14_81859, t185367, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t185368 = P14_81859; ({ const Value t185369[] = {TX(1839), ({ const Value t185370[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3451, undefined, t185370, uint32_t(5)); })}; invoke(t185368, NM(225), SITE(121529), t185369, uint32_t(2)); }); });
(void)({ const Value t185371[] = {P14_81859, Value(66.0), Value(92.0), TX(2489), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6335, undefined, t185371, uint32_t(7)); });
(void)({ const Value t185372 = P14_81859; ({ const Value t185373[] = {TX(8641), Value(3.6), TX(2489), Value(1.0)}; invoke(t185372, NM(168), SITE(121530), t185373, uint32_t(4)); }); });
for (Walk t185374(listed({Value(24.0)})); t185374.next();) { Value x_81862 = t185374.now();
(void)({ const Value t185375 = P14_81859; ({ const Value t185376[] = {glue({TX(1626), x_81862, TX(8642), x_81862, TX(8643)}), Value(2.4), TX(2489), Value(1.0)}; invoke(t185375, NM(1775), SITE(121531), t185376, uint32_t(4)); }); });
}
(void)({ const Value t185377[] = {P14_81859, Value(78.0), TX(1813)}; call(G.plate4_6336, undefined, t185377, uint32_t(3)); });
(void)({ const Value t185378 = P14_81859; ({ const Value t185379[] = {({ const Value t185380[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3451, undefined, t185380, uint32_t(5)); }), TX(1579), Value(0.7)}; invoke(t185378, NM(76), SITE(121532), t185379, uint32_t(3)); }); });
return undefined;
}
// back 112304
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82124 = c[0]; 
(void)f4421(P14_82124, 117.0, 114.0, 364.0, made(SHAPE(1997), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t186944[] = {P14_82124, ({ const Value t186945[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3451, undefined, t186945, uint32_t(5)); }), Value(function(w13916, "", 0, {P14_82124}, 2))}; call(G.inside9_3458, undefined, t186944, uint32_t(3)); });
(void)({ const Value t186946 = P14_82124; ({ const Value t186947[] = {({ const Value t186948[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3451, undefined, t186948, uint32_t(5)); }), Value(2.4), TX(1414), Value(0.9)}; invoke(t186946, NM(168), SITE(121983), t186947, uint32_t(4)); }); });
(void)({ const Value t186949 = P14_82124; ({ const Value t186950[] = {TX(8734), Value(1.4), TX(1415), Value(0.7)}; invoke(t186949, NM(168), SITE(121984), t186950, uint32_t(4)); }); });
{ double x_82132 = 10.0;
for (; (x_82132 < 120.0); (void)(x_82132 = (x_82132 + 20.0))) {
(void)({ const Value t186952 = P14_82124; ({ const Value t186953[] = {({ const Value t186954[] = {Value(x_82132), Value(368.0), Value(2.6)}; call(G.ov_3452, undefined, t186954, uint32_t(3)); }), TX(1417)}; invoke(t186952, NM(76), SITE(121985), t186953, uint32_t(2)); }); });
} }
{ double y_82133 = 122.0;
for (; (y_82133 < 360.0); (void)(y_82133 = (y_82133 + 20.0))) {
(void)({ const Value t186956 = P14_82124; ({ const Value t186957[] = {({ const Value t186958[] = {Value(120.6), Value(y_82133), Value(2.2)}; call(G.ov_3452, undefined, t186958, uint32_t(3)); }), TX(1417)}; invoke(t186956, NM(76), SITE(121986), t186957, uint32_t(2)); }); });
} }
Value d_82125 = ({ const Value t186959[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3451, undefined, t186959, uint32_t(5)); });
(void)({ const Value t186960 = P14_82124; ({ const Value t186961[] = {d_82125, TX(1414)}; invoke(t186960, NM(166), SITE(121987), t186961, uint32_t(2)); }); });
(void)({ const Value t186962 = P14_82124; ({ const Value t186963[] = {d_82125, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.4), TX(1558), Value(0.3)}), listed({Value(0.55), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t186962, NM(201), SITE(121988), t186963, uint32_t(4)); }); });
for (Walk t186964(listed({Value(58.0), Value(80.0), Value(102.0)})); t186964.next();) { Value x_82134 = t186964.now();
(void)f4397(P14_82124, (equal(x_82134, Value(58.0)) ? TX(2514) : (equal(x_82134, Value(80.0)) ? TX(1839) : TX(23))), x_82134, 86.0, 8.4, TX(2489), undefined);
}
{ double x_82135 = 10.0;
for (; (x_82135 < 120.0); (void)(x_82135 = (x_82135 + 16.0))) {
(void)({ const Value t186966 = P14_82124; ({ const Value t186967[] = {({ const Value t186968[] = {Value(x_82135), Value(67.0), Value(2.4)}; call(G.ov_3452, undefined, t186968, uint32_t(3)); }), TX(22)}; invoke(t186966, NM(76), SITE(121989), t186967, uint32_t(2)); }); });
} }
(void)({ const Value t186969 = P14_82124; ({ const Value t186970[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t186969, NM(547), SITE(121990), t186970, uint32_t(4)); }); });
(void)({ const Value t186971 = P14_82124; ({ const Value t186972[] = {({ const Value t186973[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3451, undefined, t186973, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t186971, NM(166), SITE(121991), t186972, uint32_t(2)); }); });
Value m3_82126 = ({ const Value t186974[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3450, undefined, t186974, uint32_t(4)); });
(void)({ const Value t186975 = P14_82124; ({ const Value t186976[] = {m3_82126, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t186975, NM(76), SITE(121992), t186976, uint32_t(2)); }); });
(void)({ const Value t186977 = P14_82124; ({ const Value t186978[] = {m3_82126, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t186977, NM(1776), SITE(121993), t186978, uint32_t(4)); }); });
(void)({ const Value t186979 = P14_82124; ({ const Value t186980[] = {TX(8735), Value(1.4), TX(1414), Value(0.7)}; invoke(t186979, NM(1775), SITE(121994), t186980, uint32_t(4)); }); });
return undefined;
}
// back 112935
Value w13969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82253 = c[0]; 
(void)({ const Value t187681 = P14_82253; ({ const Value t187682[] = {({ const Value t187683[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3451, undefined, t187683, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t187681, NM(166), SITE(122213), t187682, uint32_t(2)); }); });
(void)({ const Value t187684 = P14_82253; ({ const Value t187685[] = {TX(8774), Value(0.7), TX(2484), Value(0.6)}; invoke(t187684, NM(168), SITE(122214), t187685, uint32_t(4)); }); });
Value e_82254 = ({ const Value t187686[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3450, undefined, t187686, uint32_t(6)); });
(void)({ const Value t187687 = P14_82253; ({ const Value t187688[] = {({ const Value t187689[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3451, undefined, t187689, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187687, NM(166), SITE(122215), t187688, uint32_t(2)); }); });
(void)({ const Value t187690 = P14_82253; ({ const Value t187691[] = {e_82254, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187690, NM(166), SITE(122216), t187691, uint32_t(2)); }); });
(void)({ const Value t187692 = P14_82253; ({ const Value t187693[] = {e_82254, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t187692, NM(201), SITE(122217), t187693, uint32_t(4)); }); });
(void)({ const Value t187694 = P14_82253; ({ const Value t187695[] = {e_82254, Value(0.6), TX(1415), Value(0.8)}; invoke(t187694, NM(168), SITE(122218), t187695, uint32_t(4)); }); });
(void)({ const Value t187696 = P14_82253; ({ const Value t187697[] = {({ const Value t187698[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3451, undefined, t187698, uint32_t(4)); }), TX(2521), Value(0.6)}; invoke(t187696, NM(166), SITE(122219), t187697, uint32_t(3)); }); });
(void)({ const Value t187699 = P14_82253; ({ const Value t187700[] = {({ const Value t187701[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3450, undefined, t187701, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187699, NM(166), SITE(122220), t187700, uint32_t(2)); }); });
{ double i_82255 = 0.0;
for (; (i_82255 < 3.0); (i_82255 = (i_82255 + 1.0))) {
{
double a2_82256 = ((i_82255 * 2.094) + 0.5);
(void)({ const Value t187703 = P14_82253; ({ const Value t187704[] = {({ const Value t187705[] = {Value((9.0 * std::cos(a2_82256))), Value((72.0 + (9.0 * std::sin(a2_82256)))), Value(8.0), Value(5.6)}; call(G.ov_3452, undefined, t187705, uint32_t(4)); }), TX(2502)}; invoke(t187703, NM(166), SITE(122221), t187704, uint32_t(2)); }); });
}
} }
(void)({ const Value t187706 = P14_82253; ({ const Value t187707[] = {({ const Value t187708[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3452, undefined, t187708, uint32_t(3)); }), TX(2489)}; invoke(t187706, NM(166), SITE(122222), t187707, uint32_t(2)); }); });
(void)({ const Value t187709 = P14_82253; ({ const Value t187710[] = {({ const Value t187711[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3451, undefined, t187711, uint32_t(5)); }), TX(2489)}; invoke(t187709, NM(166), SITE(122223), t187710, uint32_t(2)); }); });
(void)({ const Value t187712[] = {P14_82253, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8754), Value(false), Value(1.4)}; call(G.lam_6332, undefined, t187712, uint32_t(5)); });
(void)({ const Value t187713 = P14_82253; ({ const Value t187714[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t187713, NM(547), SITE(122224), t187714, uint32_t(4)); }); });
for (Walk t187715(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t187715.next();) { Value x_82257 = t187715.now();
(void)({ const Value t187716 = P14_82253; ({ const Value t187717[] = {({ const Value t187718[] = {Value((num(x_82257) - 4.0)), Value(38.0), add(x_82257, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3451, undefined, t187718, uint32_t(5)); }), TX(22)}; invoke(t187716, NM(166), SITE(122225), t187717, uint32_t(2)); }); });
}
return undefined;
}
// arm 113029
Value w13974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82276 = c[0]; Value s2_82277 = c[1]; Value e_82278 = c[2]; Value h4_82279 = c[3]; Value col_82280 = c[4]; Value t187769 = c[5]; if (t187769.undef()) t187769 = Value(10.0); Value w_82281 = t187769; Value t187770 = c[6]; if (t187770.undef()) t187770 = TX(2489); Value glove_82282 = t187770; 
(void)({ const Value t187771 = P14_82276; ({ const Value t187772[] = {glue({TX(1626), element(s2_82277, 0.0), TX(25), element(s2_82277, 1.0), TX(2481), element(e_82278, 0.0), TX(25), element(e_82278, 1.0), TX(2481), element(h4_82279, 0.0), TX(25), element(h4_82279, 1.0)}), w_82281, col_82280, Value(1.0)}; invoke(t187771, NM(1775), SITE(122243), t187772, uint32_t(4)); }); });
(void)({ const Value t187773 = P14_82276; ({ const Value t187774[] = {glue({TX(1626), ({ Value t187775 = element(s2_82277, 0.0); add(t187775, Value((num(w_82281) * 0.2))); }), TX(25), Value((num(element(s2_82277, 1.0)) - 1.0)), TX(2481), ({ Value t187776 = element(e_82278, 0.0); add(t187776, Value((num(w_82281) * 0.2))); }), TX(25), Value((num(element(e_82278, 1.0)) - 1.0)), TX(2481), element(h4_82279, 0.0), TX(25), Value(({ Value t187777 = element(h4_82279, 1.0); (num(t187777) - (num(w_82281) * 0.3)); }))}), Value((num(w_82281) * 0.3)), TX(1415), Value(0.22)}; invoke(t187773, NM(1775), SITE(122244), t187774, uint32_t(4)); }); });
(void)({ const Value t187778 = P14_82276; ({ const Value t187779[] = {({ const Value t187780[] = {element(h4_82279, 0.0), element(h4_82279, 1.0), Value((num(w_82281) * 0.5)), Value((num(w_82281) * 0.46))}; call(G.ov_3452, undefined, t187780, uint32_t(4)); }), glove_82282}; invoke(t187778, NM(76), SITE(122245), t187779, uint32_t(2)); }); });
return undefined;
}
// back 113659
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82401 = c[0]; 
(void)({ const Value t188671 = P14_82401; ({ const Value t188672[] = {({ const Value t188673[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3451, undefined, t188673, uint32_t(5)); }), TX(2534), Value(0.8)}; invoke(t188671, NM(166), SITE(122562), t188672, uint32_t(3)); }); });
(void)f4397(P14_82401, TX(23), Value(56.0), 76.0, 10.0, TX(2521), undefined);
(void)f4397(P14_82401, TX(1839), Value(56.0), 56.0, 4.6, TX(2489), undefined);
(void)({ const Value t188674 = P14_82401; ({ const Value t188675[] = {({ const Value t188676[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3453, undefined, t188676, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.7)}; invoke(t188674, NM(168), SITE(122563), t188675, uint32_t(4)); }); });
(void)({ const Value t188677[] = {P14_82401, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_3514, undefined, t188677, uint32_t(6)); });
(void)({ const Value t188678[] = {P14_82401, Value(29.0), Value(42.0), TX(2503), Value(73.0), Value(66.0)}; call(G.bump2_6335, undefined, t188678, uint32_t(6)); });
(void)({ const Value t188679 = P14_82401; ({ const Value t188680[] = {TX(1412), ({ const Value t188681[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3451, undefined, t188681, uint32_t(5)); })}; invoke(t188679, NM(225), SITE(122564), t188680, uint32_t(2)); }); });
return undefined;
}
// bonnet 114705
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82627 = c[0]; 
Value d_82628 = ({ const Value t190022[] = {TX(9034)}; call(G.s_3580, undefined, t190022, uint32_t(1)); });
(void)({ const Value t190023 = P14_82627; ({ const Value t190024[] = {d_82628}; invoke(t190023, NM(166), SITE(122983), t190024, uint32_t(1)); }); });
(void)({ const Value t190025 = P14_82627; ({ const Value t190026[] = {d_82628, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.52)})})}; invoke(t190025, NM(201), SITE(122984), t190026, uint32_t(4)); }); });
(void)({ const Value t190027 = P14_82627; ({ const Value t190028[] = {({ const Value t190029[] = {TX(9035)}; call(G.s_3580, undefined, t190029, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t190027, NM(168), SITE(122985), t190028, uint32_t(4)); }); });
(void)({ const Value t190030 = P14_82627; ({ const Value t190031[] = {({ const Value t190032[] = {TX(9036)}; call(G.s_3580, undefined, t190032, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t190030, NM(168), SITE(122986), t190031, uint32_t(4)); }); });
return undefined;
}
// draw 114916
Value w14106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82659 = c[0]; 
(void)({ const Value t190494 = P14_82659; ({ const Value t190495[] = {({ const Value t190496[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3583, undefined, t190496, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t190494, NM(168), SITE(123146), t190495, uint32_t(4)); }); });
(void)({ const Value t190497 = P14_82659; ({ const Value t190498[] = {({ const Value t190499[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3583, undefined, t190499, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t190497, NM(168), SITE(123147), t190498, uint32_t(4)); }); });
(void)({ const Value t190500 = P14_82659; ({ const Value t190501[] = {({ const Value t190502[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3583, undefined, t190502, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t190500, NM(168), SITE(123148), t190501, uint32_t(4)); }); });
(void)({ const Value t190503 = P14_82659; ({ const Value t190504[] = {({ const Value t190505[] = {TX(9144)}; call(G.s_3580, undefined, t190505, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t190503, NM(76), SITE(123149), t190504, uint32_t(2)); }); });
(void)({ const Value t190506 = P14_82659; ({ const Value t190507[] = {({ const Value t190508[] = {TX(9145)}; call(G.s_3580, undefined, t190508, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t190506, NM(76), SITE(123150), t190507, uint32_t(2)); }); });
Value H6_82660 = ({ const Value t190509[] = {TX(9146)}; call(G.m_3581, undefined, t190509, uint32_t(1)); });
(void)({ const Value t190510 = P14_82659; ({ const Value t190511[] = {H6_82660, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t190510, NM(166), SITE(123151), t190511, uint32_t(2)); }); });
(void)({ const Value t190512 = P14_82659; ({ const Value t190513[] = {H6_82660, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t190512, NM(201), SITE(123152), t190513, uint32_t(4)); }); });
(void)({ const Value t190514 = P14_82659; ({ const Value t190515[] = {H6_82660, Value(0.35), TX(1415), Value(0.8)}; invoke(t190514, NM(168), SITE(123153), t190515, uint32_t(4)); }); });
(void)({ const Value t190516 = P14_82659; ({ const Value t190517[] = {({ const Value t190518[] = {TX(9147)}; call(G.s_3580, undefined, t190518, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.7)}; invoke(t190516, NM(168), SITE(123154), t190517, uint32_t(4)); }); });
return undefined;
}
// rear 115141
Value w14114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82716 = c[0]; 
Value B12_82717 = ({ const Value t190937[] = {G.S46_3595, TX(9242)}; call(G.hull4_3582, undefined, t190937, uint32_t(2)); });
(void)({ const Value t190938 = P14_82716; ({ const Value t190939[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t190938, NM(518), SITE(123299), t190939, uint32_t(3)); }); });
(void)({ const Value t190940 = P14_82716; ({ const Value t190941[] = {({ const Value t190942[] = {TX(9243)}; call(G.m_3581, undefined, t190942, uint32_t(1)); }), TX(1415)}; invoke(t190940, NM(166), SITE(123300), t190941, uint32_t(2)); }); });
(void)({ const Value t190943 = P14_82716; ({ const Value t190944[] = {B12_82717}; invoke(t190943, NM(166), SITE(123301), t190944, uint32_t(1)); }); });
(void)({ const Value t190945[] = {P14_82716, B12_82717, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3585, undefined, t190945, uint32_t(6)); });
(void)({ const Value t190946[] = {P14_82716, B12_82717, Value(112.0), Value(126.0), TX(1346), Value(0.16)}; call(G.band3_3586, undefined, t190946, uint32_t(6)); });
Value K_82718 = ({ const Value t190947[] = {TX(9244)}; call(G.m_3581, undefined, t190947, uint32_t(1)); });
(void)({ const Value t190948 = P14_82716; ({ const Value t190949[] = {K_82718, TX(1415)}; invoke(t190948, NM(166), SITE(123302), t190949, uint32_t(2)); }); });
(void)({ const Value t190950 = P14_82716; ({ const Value t190951[] = {({ const Value t190952[] = {TX(9245)}; call(G.m_3581, undefined, t190952, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1401)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t190950, NM(201), SITE(123303), t190951, uint32_t(4)); }); });
(void)({ const Value t190953 = P14_82716; ({ const Value t190954[] = {({ const Value t190955[] = {TX(9246)}; call(G.s_3580, undefined, t190955, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t190953, NM(1775), SITE(123304), t190954, uint32_t(4)); }); });
{ double i_82723 = 0.0;
for (; (i_82723 < 9.0); (i_82723 = (i_82723 + 1.0))) {
{
double f3_82724 = (i_82723 / 9.0); double x_82725 = ((50.6 - (f3_82724 * 9.6)) - ((f3_82724 * f3_82724) * 1.2)); double y_82726 = (95.4 + (f3_82724 * 22.0));
(void)({ const Value t190957 = P14_82716; ({ const Value t190958[] = {({ const Value t190959[] = {glue({Value(x_82725), TX(25), Value(y_82726), TX(8931), Value((x_82725 + 4.6)), TX(25), Value((y_82726 + 0.4)), TX(8931), Value((x_82725 + 3.9)), TX(25), Value((y_82726 + 1.7)), TX(8931), Value((x_82725 - 0.6)), TX(25), Value((y_82726 + 1.4)), TX(8932)})}; call(G.s_3580, undefined, t190959, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t190957, NM(76), SITE(123305), t190958, uint32_t(2)); }); });
}
} }
(void)({ const Value t190960 = P14_82716; ({ const Value t190961[] = {({ const Value t190962[] = {TX(9247)}; call(G.m_3581, undefined, t190962, uint32_t(1)); }), TX(1415)}; invoke(t190960, NM(166), SITE(123306), t190961, uint32_t(2)); }); });
(void)({ const Value t190963 = P14_82716; ({ const Value t190964[] = {TX(1412), ({ const Value t190965[] = {TX(9248)}; call(G.m_3581, undefined, t190965, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t190963, NM(225), SITE(123307), t190964, uint32_t(3)); }); });
(void)({ const Value t190966 = P14_82716; ({ const Value t190967[] = {({ const Value t190968[] = {TX(9249)}; call(G.s_3580, undefined, t190968, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t190966, NM(1776), SITE(123308), t190967, uint32_t(4)); }); });
(void)({ const Value t190969 = P14_82716; ({ const Value t190970[] = {({ const Value t190971[] = {TX(9250)}; call(G.m_3581, undefined, t190971, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(0.8), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t190969, NM(201), SITE(123309), t190970, uint32_t(4)); }); });
(void)({ const Value t190972 = P14_82716; ({ const Value t190973[] = {({ const Value t190974[] = {TX(9251)}; call(G.s_3580, undefined, t190974, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t190972, NM(1775), SITE(123310), t190973, uint32_t(4)); }); });
Value G15_82719 = ({ const Value t190975[] = {TX(9252)}; call(G.m_3581, undefined, t190975, uint32_t(1)); });
(void)({ const Value t190976 = P14_82716; ({ const Value t190977[] = {G15_82719, TX(1415)}; invoke(t190976, NM(166), SITE(123311), t190977, uint32_t(2)); }); });
{ double x_82727 = 1.3;
for (; (x_82727 < 40.0); (void)(x_82727 = (x_82727 + 2.6))) {
(void)({ const Value t190979 = P14_82716; ({ const Value t190980[] = {glue({TX(1626), ({ const Value t190981[] = {Value(x_82727)}; call(G.n2_3578, undefined, t190981, uint32_t(1)); }), TX(9253), ({ const Value t190982[] = {Value((x_82727 - 0.7))}; call(G.n2_3578, undefined, t190982, uint32_t(1)); }), TX(8584)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t190979, NM(1775), SITE(123312), t190980, uint32_t(4)); }); });
} }
(void)({ const Value t190983 = P14_82716; ({ const Value t190984[] = {({ const Value t190985[] = {TX(9254)}; call(G.s_3580, undefined, t190985, uint32_t(1)); }), Value(0.4), TX(1346), Value(0.5)}; invoke(t190983, NM(168), SITE(123313), t190984, uint32_t(4)); }); });
(void)({ const Value t190986 = P14_82716; ({ const Value t190987[] = {({ const Value t190988[] = {TX(9255)}; call(G.s_3580, undefined, t190988, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t190986, NM(168), SITE(123314), t190987, uint32_t(4)); }); });
Value L3_82720 = TX(9256);
(void)({ const Value t190989 = P14_82716; ({ const Value t190990[] = {({ const Value t190991[] = {L3_82720}; call(G.s_3580, undefined, t190991, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t190989, NM(76), SITE(123315), t190990, uint32_t(2)); }); });
(void)({ const Value t190992 = P14_82716; ({ const Value t190993[] = {({ const Value t190994[] = {L3_82720}; call(G.s_3580, undefined, t190994, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t190992, NM(1776), SITE(123316), t190993, uint32_t(4)); }); });
(void)({ const Value t190995 = P14_82716; ({ const Value t190996[] = {({ const Value t190997[] = {L3_82720}; call(G.s_3580, undefined, t190997, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.85)}; invoke(t190995, NM(1775), SITE(123317), t190996, uint32_t(4)); }); });
(void)({ const Value t190998 = P14_82716; ({ const Value t190999[] = {TX(148), ({ const Value t191000[] = {TX(9257)}; call(G.s_3580, undefined, t191000, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t190998, NM(225), SITE(123318), t190999, uint32_t(3)); }); });
for (Walk t191001(listed({Value(60.4), Value(73.4)})); t191001.next();) { Value x_82728 = t191001.now();
{
(void)({ const Value t191002 = P14_82716; ({ const Value t191003[] = {({ const Value t191004[] = {glue({Value((num(x_82728) - 5.0)), TX(9258), add(x_82728, Value(4.6)), TX(9258), add(x_82728, Value(5.6)), TX(9259), add(x_82728, Value(4.0)), TX(9260), Value((num(x_82728) - 4.0)), TX(9261), Value((num(x_82728) - 5.4)), TX(9262)})}; call(G.s_3580, undefined, t191004, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t191002, NM(76), SITE(123319), t191003, uint32_t(2)); }); });
(void)({ const Value t191005 = P14_82716; ({ const Value t191006[] = {TX(4738), ({ const Value t191007[] = {glue({Value((num(x_82728) - 3.6)), TX(9263), add(x_82728, Value(3.4)), TX(9263), add(x_82728, Value(4.0)), TX(9264), add(x_82728, Value(2.8)), TX(9265), Value((num(x_82728) - 2.8)), TX(9266), Value((num(x_82728) - 3.8)), TX(9267)})}; call(G.s_3580, undefined, t191007, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t191005, NM(225), SITE(123320), t191006, uint32_t(3)); }); });
(void)({ const Value t191008 = P14_82716; ({ const Value t191009[] = {({ const Value t191010[] = {glue({Value((num(x_82728) - 1.9)), TX(9268), add(x_82728, Value(1.8)), TX(9268), add(x_82728, Value(1.8)), TX(9269), Value((num(x_82728) - 1.8)), TX(9270)})}; call(G.s_3580, undefined, t191010, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t191008, NM(76), SITE(123321), t191009, uint32_t(2)); }); });
}
}
(void)({ const Value t191011 = P14_82716; ({ const Value t191012[] = {TX(1839), ({ const Value t191013[] = {TX(9271)}; call(G.s_3580, undefined, t191013, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t191011, NM(225), SITE(123322), t191012, uint32_t(3)); }); });
(void)({ const Value t191014 = P14_82716; ({ const Value t191015[] = {TX(2514), ({ const Value t191016[] = {TX(9272)}; call(G.s_3580, undefined, t191016, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t191014, NM(225), SITE(123323), t191015, uint32_t(3)); }); });
Value D9_82721 = ({ const Value t191017[] = {TX(9273)}; call(G.m_3581, undefined, t191017, uint32_t(1)); });
(void)({ const Value t191018 = P14_82716; ({ const Value t191019[] = {D9_82721, TX(1415)}; invoke(t191018, NM(166), SITE(123324), t191019, uint32_t(2)); }); });
(void)({ const Value t191020 = P14_82716; ({ const Value t191021[] = {D9_82721, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1415), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t191020, NM(201), SITE(123325), t191021, uint32_t(4)); }); });
(void)({ const Value t191022 = P14_82716; ({ const Value t191023[] = {({ const Value t191024[] = {TX(9274)}; call(G.s_3580, undefined, t191024, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.8)}; invoke(t191022, NM(168), SITE(123326), t191023, uint32_t(4)); }); });
(void)({ const Value t191025 = P14_82716; ({ const Value t191026[] = {({ const Value t191027[] = {TX(9275)}; call(G.s_3580, undefined, t191027, uint32_t(1)); }), Value(0.45), TX(1346), Value(0.4)}; invoke(t191025, NM(1775), SITE(123327), t191026, uint32_t(4)); }); });
(void)({ const Value t191028 = P14_82716; ({ const Value t191029[] = {({ const Value t191030[] = {TX(9276)}; call(G.s_3580, undefined, t191030, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t191028, NM(76), SITE(123328), t191029, uint32_t(2)); }); });
{ double y_82729 = 45.0;
for (; (y_82729 < 65.0); (void)(y_82729 = (y_82729 + 2.1))) {
(void)({ const Value t191032 = P14_82716; ({ const Value t191033[] = {glue({TX(1626), ({ const Value t191034[] = {Value((42.6 + ((y_82729 - 43.0) * 0.14)))}; call(G.n2_3578, undefined, t191034, uint32_t(1)); }), TX(25), ({ const Value t191035[] = {Value(y_82729)}; call(G.n2_3578, undefined, t191035, uint32_t(1)); }), TX(8967), ({ const Value t191036[] = {Value((80.0 + ((y_82729 - 45.0) * 0.36)))}; call(G.n2_3578, undefined, t191036, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t191032, NM(1775), SITE(123329), t191033, uint32_t(4)); }); });
} }
{ double x_82730 = 46.0;
for (; (x_82730 < 85.0); (void)(x_82730 = (x_82730 + 2.6))) {
(void)({ const Value t191038 = P14_82716; ({ const Value t191039[] = {glue({TX(1626), ({ const Value t191040[] = {Value(x_82730)}; call(G.n2_3578, undefined, t191040, uint32_t(1)); }), TX(9277), ({ const Value t191041[] = {Value((x_82730 + 1.6))}; call(G.n2_3578, undefined, t191041, uint32_t(1)); }), TX(9278)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t191038, NM(1775), SITE(123330), t191039, uint32_t(4)); }); });
} }
for (Walk t191042(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t191042.next();) { const Value t191043 = listOf(t191042.now()); Value y_82731 = element(t191043, 0.0); Value a2_82732 = element(t191043, 1.0); Value b_82733 = element(t191043, 2.0);
{
(void)({ const Value t191044 = P14_82716; ({ const Value t191045[] = {({ const Value t191046[] = {glue({a2_82732, TX(25), y_82731, TX(8931), b_82733, TX(25), add(y_82731, Value(0.5)), TX(8931), Value((num(b_82733) - 0.6)), TX(25), Value((num(y_82731) - 1.7)), TX(8931), Value((num(a2_82732) - 0.3)), TX(25), Value((num(y_82731) - 1.9)), TX(8932)})}; call(G.s_3580, undefined, t191046, uint32_t(1)); }), Value((num(y_82731) - 2.0)), add(y_82731, Value(0.5)), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t191044, NM(1776), SITE(123331), t191045, uint32_t(4)); }); });
}
}
(void)({ const Value t191047 = P14_82716; ({ const Value t191048[] = {({ const Value t191049[] = {TX(9279)}; call(G.m_3581, undefined, t191049, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t191047, NM(166), SITE(123332), t191048, uint32_t(2)); }); });
(void)({ const Value t191050 = P14_82716; ({ const Value t191051[] = {({ const Value t191052[] = {TX(9279)}; call(G.m_3581, undefined, t191052, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t191050, NM(201), SITE(123333), t191051, uint32_t(4)); }); });
(void)({ const Value t191053 = P14_82716; ({ const Value t191054[] = {({ const Value t191055[] = {TX(9280)}; call(G.s_3580, undefined, t191055, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t191053, NM(1775), SITE(123334), t191054, uint32_t(4)); }); });
(void)({ const Value t191056 = P14_82716; ({ const Value t191057[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t191056, NM(547), SITE(123335), t191057, uint32_t(4)); }); });
(void)({ const Value t191058 = P14_82716; ({ const Value t191059[] = {({ const Value t191060[] = {TX(9281)}; call(G.m_3581, undefined, t191060, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1407), Value(0.12)}), listed({Value(0.85), TX(1346), Value(0.14)}), listed({Value(1.0), TX(1346), Value(0.38)})})}; invoke(t191058, NM(201), SITE(123336), t191059, uint32_t(4)); }); });
(void)({ const Value t191061 = P14_82716; ({ const Value t191062[] = {({ const Value t191063[] = {TX(9282)}; call(G.s_3580, undefined, t191063, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t191061, NM(1775), SITE(123337), t191062, uint32_t(4)); }); });
(void)({ const Value t191064 = P14_82716; ({ const Value t191065[] = {({ const Value t191066[] = {TX(9283)}; call(G.s_3580, undefined, t191066, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t191064, NM(76), SITE(123338), t191065, uint32_t(2)); }); });
for (Walk t191067(listed({Value((-1.0)), Value(1.0)})); t191067.next();) { Value k_82734 = t191067.now();
{
(void)({ const Value t191068 = P14_82716; ({ const Value t191069[] = {({ const Value t191070[] = {Value((num(k_82734) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3583, undefined, t191070, uint32_t(4)); }), TX(1407), Value(0.8)}; invoke(t191068, NM(166), SITE(123339), t191069, uint32_t(3)); }); });
(void)({ const Value t191071 = P14_82716; ({ const Value t191072[] = {({ const Value t191073[] = {Value((num(k_82734) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3583, undefined, t191073, uint32_t(4)); }), TX(1415)}; invoke(t191071, NM(166), SITE(123340), t191072, uint32_t(2)); }); });
(void)({ const Value t191074 = P14_82716; ({ const Value t191075[] = {({ const Value t191076[] = {Value((num(k_82734) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3583, undefined, t191076, uint32_t(4)); }), Value(1.3), TX(1414), Value(1.0)}; invoke(t191074, NM(168), SITE(123341), t191075, uint32_t(4)); }); });
(void)({ const Value t191077 = P14_82716; ({ const Value t191078[] = {({ const Value t191079[] = {Value((num(k_82734) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3583, undefined, t191079, uint32_t(4)); }), Value(0.35), TX(1558), Value(0.7)}; invoke(t191077, NM(168), SITE(123342), t191078, uint32_t(4)); }); });
(void)({ const Value t191080 = P14_82716; ({ const Value t191081[] = {({ const Value t191082[] = {Value((num(k_82734) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3583, undefined, t191082, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t191080, NM(201), SITE(123343), t191081, uint32_t(4)); }); });
}
}
Value U2_82722 = ({ const Value t191083[] = {TX(9284)}; call(G.m_3581, undefined, t191083, uint32_t(1)); });
(void)({ const Value t191084 = P14_82716; ({ const Value t191085[] = {U2_82722, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t191084, NM(166), SITE(123344), t191085, uint32_t(2)); }); });
(void)({ const Value t191086 = P14_82716; ({ const Value t191087[] = {U2_82722, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t191086, NM(201), SITE(123345), t191087, uint32_t(4)); }); });
(void)({ const Value t191088 = P14_82716; ({ const Value t191089[] = {({ const Value t191090[] = {TX(9285)}; call(G.s_3580, undefined, t191090, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t191088, NM(168), SITE(123346), t191089, uint32_t(4)); }); });
(void)({ const Value t191091 = P14_82716; ({ const Value t191092[] = {({ const Value t191093[] = {TX(9286)}; call(G.s_3580, undefined, t191093, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.9)}; invoke(t191091, NM(168), SITE(123347), t191092, uint32_t(4)); }); });
for (Walk t191094(listed({Value(15.0), Value(34.0)})); t191094.next();) { Value x_82735 = t191094.now();
{
(void)({ const Value t191095 = P14_82716; ({ const Value t191096[] = {({ const Value t191097[] = {glue({Value((num(x_82735) - 0.9)), TX(9287), add(x_82735, Value(0.9)), TX(9287), add(x_82735, Value(1.1)), TX(9288), Value((num(x_82735) - 1.1)), TX(9289)})}; call(G.s_3580, undefined, t191097, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t191095, NM(76), SITE(123348), t191096, uint32_t(2)); }); });
(void)({ const Value t191098 = P14_82716; ({ const Value t191099[] = {glue({TX(1626), add(x_82735, Value(1.0)), TX(9290)}), Value(0.4), TX(1415), Value(0.9)}; invoke(t191098, NM(1775), SITE(123349), t191099, uint32_t(4)); }); });
}
}
for (Walk t191100(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t191100.next();) { const Value t191101 = listOf(t191100.now()); Value x_82736 = element(t191101, 0.0); Value y_82737 = element(t191101, 1.0);
(void)({ const Value t191102 = P14_82716; ({ const Value t191103[] = {({ const Value t191104[] = {x_82736, y_82737, Value(0.9)}; call(G.ring3_3583, undefined, t191104, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t191102, NM(1775), SITE(123350), t191103, uint32_t(4)); }); });
}
return undefined;
}
// dash 118757
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83616 = c[0]; 
(void)({ const Value t198352 = P14_83616; ({ const Value t198353[] = {({ const Value t198354[] = {TX(10614)}; call(G.run4_3608, undefined, t198354, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t198352, NM(1775), SITE(125802), t198353, uint32_t(4)); }); });
Value m3_83617 = ({ const Value t198355[] = {TX(10615)}; call(G.half2_3605, undefined, t198355, uint32_t(1)); });
(void)({ const Value t198356 = P14_83616; ({ const Value t198357[] = {m3_83617}; invoke(t198356, NM(166), SITE(125803), t198357, uint32_t(1)); }); });
(void)({ const Value t198358 = P14_83616; ({ const Value t198359[] = {m3_83617, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t198358, NM(201), SITE(125804), t198359, uint32_t(4)); }); });
(void)({ const Value t198360 = P14_83616; ({ const Value t198361[] = {m3_83617, Value(0.45), TX(2484), Value(0.7)}; invoke(t198360, NM(168), SITE(125805), t198361, uint32_t(4)); }); });
Value h4_83618 = ({ const Value t198362[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3610, undefined, t198362, uint32_t(5)); });
(void)({ const Value t198363 = P14_83616; ({ const Value t198364[] = {h4_83618, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t198363, NM(166), SITE(125806), t198364, uint32_t(2)); }); });
(void)({ const Value t198365 = P14_83616; ({ const Value t198366[] = {h4_83618, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.8), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198365, NM(201), SITE(125807), t198366, uint32_t(4)); }); });
(void)({ const Value t198367 = P14_83616; ({ const Value t198368[] = {h4_83618, Value(0.4), TX(1415), Value(0.8)}; invoke(t198367, NM(168), SITE(125808), t198368, uint32_t(4)); }); });
for (Walk t198369(listed({Value((-7.4)), Value(7.4)})); t198369.next();) { Value x_83621 = t198369.now();
(void)({ const Value t198370 = P14_83616; ({ const Value t198371[] = {({ const Value t198372[] = {x_83621, Value((-36.6)), Value(0.8)}; call(G.ov2_3609, undefined, t198372, uint32_t(3)); }), TX(2502)}; invoke(t198370, NM(166), SITE(125809), t198371, uint32_t(2)); }); });
}
Value y_83619 = ({ const Value t198373[] = {TX(10616)}; call(G.half2_3605, undefined, t198373, uint32_t(1)); });
(void)({ const Value t198374 = P14_83616; ({ const Value t198375[] = {y_83619, TX(2502)}; invoke(t198374, NM(166), SITE(125810), t198375, uint32_t(2)); }); });
(void)({ const Value t198376 = P14_83616; ({ const Value t198377[] = {y_83619, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t198376, NM(201), SITE(125811), t198377, uint32_t(4)); }); });
(void)({ const Value t198378 = P14_83616; ({ const Value t198379[] = {y_83619, Value(0.4), TX(1415), Value(0.7)}; invoke(t198378, NM(168), SITE(125812), t198379, uint32_t(4)); }); });
(void)({ const Value t198380 = P14_83616; ({ const Value t198381[] = {({ const Value t198382[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3609, undefined, t198382, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t198380, NM(76), SITE(125813), t198381, uint32_t(2)); }); });
(void)({ const Value t198383 = P14_83616; ({ const Value t198384[] = {({ const Value t198385[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3609, undefined, t198385, uint32_t(3)); }), TX(2521)}; invoke(t198383, NM(76), SITE(125814), t198384, uint32_t(2)); }); });
Value t_83620 = ({ const Value t198386[] = {TX(10617)}; call(G.half2_3605, undefined, t198386, uint32_t(1)); });
(void)({ const Value t198387 = P14_83616; ({ const Value t198388[] = {t_83620}; invoke(t198387, NM(166), SITE(125815), t198388, uint32_t(1)); }); });
(void)({ const Value t198389 = P14_83616; ({ const Value t198390[] = {t_83620, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.6), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t198389, NM(201), SITE(125816), t198390, uint32_t(4)); }); });
(void)({ const Value t198391 = P14_83616; ({ const Value t198392[] = {t_83620, Value(0.45), TX(2484), Value(0.7)}; invoke(t198391, NM(168), SITE(125817), t198392, uint32_t(4)); }); });
return undefined;
}
// draw 120501
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84043 = c[0]; 
Value o_84044 = TX(11242);
for (Walk t201269(listed({TX(11243), TX(11244), TX(11245)})); t201269.next();) { Value s2_84045 = t201269.now();
{
(void)({ const Value t201270 = P14_84043; ({ const Value t201271[] = {s2_84045, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201270, NM(166), SITE(126958), t201271, uint32_t(2)); }); });
(void)({ const Value t201272 = P14_84043; ({ const Value t201273[] = {s2_84045, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t201272, NM(168), SITE(126959), t201273, uint32_t(4)); }); });
}
}
(void)({ const Value t201274 = P14_84043; ({ const Value t201275[] = {o_84044, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t201274, NM(168), SITE(126960), t201275, uint32_t(4)); }); });
(void)({ const Value t201276 = P14_84043; ({ const Value t201277[] = {o_84044, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t201276, NM(168), SITE(126961), t201277, uint32_t(4)); }); });
(void)({ const Value t201278 = P14_84043; ({ const Value t201279[] = {({ const Value t201280[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3658, undefined, t201280, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t201278, NM(166), SITE(126962), t201279, uint32_t(2)); }); });
(void)({ const Value t201281 = P14_84043; ({ const Value t201282[] = {({ const Value t201283[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3658, undefined, t201283, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t201281, NM(168), SITE(126963), t201282, uint32_t(4)); }); });
(void)({ const Value t201284 = P14_84043; ({ const Value t201285[] = {({ const Value t201286[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3658, undefined, t201286, uint32_t(3)); }), TX(1415)}; invoke(t201284, NM(166), SITE(126964), t201285, uint32_t(2)); }); });
(void)({ const Value t201287 = P14_84043; ({ const Value t201288[] = {({ const Value t201289[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3658, undefined, t201289, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.8)}; invoke(t201287, NM(168), SITE(126965), t201288, uint32_t(4)); }); });
for (Walk t201290(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t201290.next();) { const Value t201291 = listOf(t201290.now()); Value x_84046 = element(t201291, 0.0); Value y_84047 = element(t201291, 1.0);
(void)({ const Value t201292 = P14_84043; ({ const Value t201293[] = {({ const Value t201294[] = {x_84046, y_84047, Value(0.6)}; call(G.ell_3658, undefined, t201294, uint32_t(3)); }), TX(2521)}; invoke(t201292, NM(166), SITE(126966), t201293, uint32_t(2)); }); });
}
return undefined;
}
// rear 121078
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84228 = c[0]; 
(void)({ const Value t202297 = P14_84228; ({ const Value t202298[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t202297, NM(518), SITE(127351), t202298, uint32_t(3)); }); });
(void)({ const Value t202299 = P14_84228; ({ const Value t202300[] = {TX(11437), TX(1415)}; invoke(t202299, NM(166), SITE(127352), t202300, uint32_t(2)); }); });
(void)({ const Value t202301[] = {P14_84228, ({ const Value t202302[] = {G.S27_3709}; call(G.hull5_3688, undefined, t202302, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2019), {Value(0.45), Value(0.4)})}; call(G.shell3_3692, undefined, t202301, uint32_t(5)); });
(void)({ const Value t202303[] = {P14_84228, ({ const Value t202304[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3688, undefined, t202304, uint32_t(1)); }), ({ const Value t202305[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3688, undefined, t202305, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3693, undefined, t202303, uint32_t(6)); });
(void)({ const Value t202306 = P14_84228; ({ const Value t202307[] = {({ const Value t202308[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3688, undefined, t202308, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.85)}; invoke(t202306, NM(168), SITE(127353), t202307, uint32_t(4)); }); });
(void)({ const Value t202309 = P14_84228; ({ const Value t202310[] = {({ const Value t202311[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3688, undefined, t202311, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t202309, NM(201), SITE(127354), t202310, uint32_t(4)); }); });
(void)({ const Value t202312 = P14_84228; ({ const Value t202313[] = {({ const Value t202314[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3688, undefined, t202314, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t202312, NM(168), SITE(127355), t202313, uint32_t(4)); }); });
(void)({ const Value t202315 = P14_84228; ({ const Value t202316[] = {TX(11438), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t202315, NM(1776), SITE(127356), t202316, uint32_t(4)); }); });
(void)({ const Value t202317 = P14_84228; ({ const Value t202318[] = {({ const Value t202319[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3691, undefined, t202319, uint32_t(4)); }), TX(1415)}; invoke(t202317, NM(166), SITE(127357), t202318, uint32_t(2)); }); });
(void)({ const Value t202320 = P14_84228; ({ const Value t202321[] = {({ const Value t202322[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3691, undefined, t202322, uint32_t(4)); }), TX(1414)}; invoke(t202320, NM(166), SITE(127358), t202321, uint32_t(2)); }); });
(void)({ const Value t202323 = P14_84228; ({ const Value t202324[] = {({ const Value t202325[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3691, undefined, t202325, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2502)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t202323, NM(201), SITE(127359), t202324, uint32_t(4)); }); });
(void)({ const Value t202326 = P14_84228; ({ const Value t202327[] = {({ const Value t202328[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3690, undefined, t202328, uint32_t(5)); }), TX(1414)}; invoke(t202326, NM(166), SITE(127360), t202327, uint32_t(2)); }); });
(void)({ const Value t202329[] = {P14_84228, TX(11439), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1749), Value(0.0)}), listed({Value(0.45), TX(1749), Value(0.45)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; call(G.side4_3696, undefined, t202329, uint32_t(5)); });
Value T4_84229 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_84230 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t202330 = P14_84228; ({ const Value t202331[] = {({ const Value t202332[] = {T4_84229}; call(G.hull5_3688, undefined, t202332, uint32_t(1)); }), TX(1437)}; invoke(t202330, NM(166), SITE(127361), t202331, uint32_t(2)); }); });
(void)({ const Value t202333 = P14_84228; ({ const Value t202334[] = {({ const Value t202335[] = {T4_84229}; call(G.hull5_3688, undefined, t202335, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1407), Value(0.6)}), listed({Value(0.25), TX(1437), Value(0.0)}), listed({Value(0.8), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.75)})})}; invoke(t202333, NM(201), SITE(127362), t202334, uint32_t(4)); }); });
(void)({ const Value t202336 = P14_84228; ({ const Value t202337[] = {({ const Value t202338[] = {T4_84229}; call(G.hull5_3688, undefined, t202338, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.45)}; invoke(t202336, NM(168), SITE(127363), t202337, uint32_t(4)); }); });
(void)({ const Value t202339 = P14_84228; ({ const Value t202340[] = {({ const Value t202341[] = {I2_84230}; call(G.hull5_3688, undefined, t202341, uint32_t(1)); }), TX(1407)}; invoke(t202339, NM(166), SITE(127364), t202340, uint32_t(2)); }); });
(void)({ const Value t202342 = P14_84228; ({ const Value t202343[] = {({ const Value t202344[] = {I2_84230}; call(G.hull5_3688, undefined, t202344, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1437), Value(0.9)}), listed({Value(0.6), TX(1407), Value(0.3)}), listed({Value(0.86), TX(1749), Value(0.55)}), listed({Value(1.0), TX(1749), Value(0.95)})})}; invoke(t202342, NM(201), SITE(127365), t202343, uint32_t(4)); }); });
(void)({ const Value t202345 = P14_84228; ({ const Value t202346[] = {({ const Value t202347[] = {I2_84230}; call(G.hull5_3688, undefined, t202347, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.65)}; invoke(t202345, NM(168), SITE(127366), t202346, uint32_t(4)); }); });
for (Walk t202348(listed({Value(51.6)})); t202348.next();) { Value x_84231 = t202348.now();
{
(void)({ const Value t202349 = P14_84228; ({ const Value t202350[] = {({ const Value t202351[] = {x_84231, Value(65.6), Value(4.3)}; call(G.el_3691, undefined, t202351, uint32_t(3)); }), TX(1415)}; invoke(t202349, NM(76), SITE(127367), t202350, uint32_t(2)); }); });
(void)({ const Value t202352 = P14_84228; ({ const Value t202353[] = {({ const Value t202354[] = {x_84231, Value(65.6), Value(4.0)}; call(G.el_3691, undefined, t202354, uint32_t(3)); }), TX(1414)}; invoke(t202352, NM(76), SITE(127368), t202353, uint32_t(2)); }); });
(void)({ const Value t202355 = P14_84228; ({ const Value t202356[] = {TX(1839), ({ const Value t202357[] = {x_84231, Value(65.6), Value(3.2)}; call(G.el_3691, undefined, t202357, uint32_t(3)); })}; invoke(t202355, NM(225), SITE(127369), t202356, uint32_t(2)); }); });
(void)({ const Value t202358 = P14_84228; ({ const Value t202359[] = {({ const Value t202360[] = {x_84231, Value(57.0), Value(4.3)}; call(G.el_3691, undefined, t202360, uint32_t(3)); }), TX(1415)}; invoke(t202358, NM(76), SITE(127370), t202359, uint32_t(2)); }); });
(void)({ const Value t202361 = P14_84228; ({ const Value t202362[] = {({ const Value t202363[] = {x_84231, Value(57.0), Value(4.0)}; call(G.el_3691, undefined, t202363, uint32_t(3)); }), TX(1414)}; invoke(t202361, NM(76), SITE(127371), t202362, uint32_t(2)); }); });
(void)({ const Value t202364 = P14_84228; ({ const Value t202365[] = {TX(23), ({ const Value t202366[] = {x_84231, Value(57.0), Value(3.2)}; call(G.el_3691, undefined, t202366, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t202364, NM(225), SITE(127372), t202365, uint32_t(3)); }); });
for (Walk t202367(listed({Value(57.0), Value(65.6)})); t202367.next();) { Value y_84232 = t202367.now();
{
(void)({ const Value t202368 = P14_84228; ({ const Value t202369[] = {({ const Value t202370[] = {x_84231, y_84232, Value(1.9)}; call(G.el_3691, undefined, t202370, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.4)}; invoke(t202368, NM(1775), SITE(127373), t202369, uint32_t(4)); }); });
(void)({ const Value t202371 = P14_84228; ({ const Value t202372[] = {glue({TX(1626), Value((num(x_84231) - 2.0)), TX(25), add(y_84232, Value(1.0)), TX(8542), Value((num(x_84231) - 1.0)), TX(25), add(y_84232, Value(2.6)), TX(190), add(x_84231, Value(1.0)), TX(25), add(y_84232, Value(2.4)), TX(8542), Value((num(x_84231) - 0.6)), TX(25), add(y_84232, Value(1.6)), TX(190), Value((num(x_84231) - 2.0)), TX(25), add(y_84232, Value(1.0)), TX(2482)}), TX(1558), Value(0.5)}; invoke(t202371, NM(76), SITE(127374), t202372, uint32_t(3)); }); });
}
}
(void)({ const Value t202373 = P14_84228; ({ const Value t202374[] = {({ const Value t202375[] = {Value((num(x_84231) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3690, undefined, t202375, uint32_t(5)); }), TX(1414)}; invoke(t202373, NM(76), SITE(127375), t202374, uint32_t(2)); }); });
(void)({ const Value t202376 = P14_84228; ({ const Value t202377[] = {({ const Value t202378[] = {Value((num(x_84231) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3690, undefined, t202378, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t202376, NM(76), SITE(127376), t202377, uint32_t(2)); }); });
}
}
(void)({ const Value t202379 = P14_84228; ({ const Value t202380[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t202379, NM(547), SITE(127377), t202380, uint32_t(4)); }); });
(void)({ const Value t202381 = P14_84228; ({ const Value t202382[] = {({ const Value t202383[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3691, undefined, t202383, uint32_t(3)); }), TX(2502)}; invoke(t202381, NM(76), SITE(127378), t202382, uint32_t(2)); }); });
(void)({ const Value t202384 = P14_84228; ({ const Value t202385[] = {({ const Value t202386[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3691, undefined, t202386, uint32_t(3)); }), TX(1558), Value(0.8)}; invoke(t202384, NM(76), SITE(127379), t202385, uint32_t(3)); }); });
(void)({ const Value t202387 = P14_84228; ({ const Value t202388[] = {TX(11440), TX(1415)}; invoke(t202387, NM(166), SITE(127380), t202388, uint32_t(2)); }); });
for (Walk t202389(listed({Value(41.0), Value(48.6)})); t202389.next();) { Value x_84233 = t202389.now();
{
(void)({ const Value t202390 = P14_84228; ({ const Value t202391[] = {x_84233, Value(33.6), Value(3.5)}; invoke(t202390, NM(722), SITE(127381), t202391, uint32_t(3)); }); });
(void)({ const Value t202392 = P14_84228; ({ const Value t202393[] = {({ const Value t202394[] = {x_84233, Value(33.6), Value(3.1)}; call(G.el_3691, undefined, t202394, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.9)}; invoke(t202392, NM(1775), SITE(127382), t202393, uint32_t(4)); }); });
}
}
(void)({ const Value t202395 = P14_84228; ({ const Value t202396[] = {({ const Value t202397[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3691, undefined, t202397, uint32_t(3)); }), Value(0.9), TX(2502), Value(1.0)}; invoke(t202395, NM(168), SITE(127383), t202396, uint32_t(4)); }); });
return undefined;
}
// rear 122118
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84467 = c[0]; 
(void)({ const Value t204095 = P14_84467; ({ const Value t204096[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t204095, NM(518), SITE(128045), t204096, uint32_t(3)); }); });
(void)({ const Value t204097 = P14_84467; ({ const Value t204098[] = {TX(11769), TX(1415)}; invoke(t204097, NM(166), SITE(128046), t204098, uint32_t(2)); }); });
Value s2_84468 = TX(11770);
(void)({ const Value t204099 = P14_84467; ({ const Value t204100[] = {s2_84468, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t204099, NM(166), SITE(128047), t204100, uint32_t(2)); }); });
(void)({ const Value t204101 = P14_84467; ({ const Value t204102[] = {s2_84468, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.7)})})}; invoke(t204101, NM(201), SITE(128048), t204102, uint32_t(4)); }); });
(void)({ const Value t204103 = P14_84467; ({ const Value t204104[] = {s2_84468, Value(0.4), TX(1415), Value(0.8)}; invoke(t204103, NM(168), SITE(128049), t204104, uint32_t(4)); }); });
Value half5_84469 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_84470 = ({ Arr* t204105 = array(7); t204105->push(listed({Value(0.0), Value(27.4)})); t204105->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t204105->push(listed({Value(35.6), Value(30.8)})); t204105->push(listed({Value(42.0), Value(33.4)})); t204105->push(listed({Value(47.6), Value(31.2)})); t204105->push(listed({Value(50.0), Value(27.0)})); spread(t204105, half5_84469); Value{t204105}; });
(void)({ const Value t204106[] = {P14_84467, ({ const Value t204107[] = {o_84470}; call(G.hull5_3688, undefined, t204107, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2019), {Value(0.5), Value(0.4)})}; call(G.shell3_3692, undefined, t204106, uint32_t(5)); });
(void)({ const Value t204108[] = {P14_84467, TX(11771), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.28)}), listed({Value(0.78), TX(1407), Value(0.12)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; call(G.side4_3696, undefined, t204108, uint32_t(5)); });
(void)({ const Value t204109 = P14_84467; ({ const Value t204110[] = {TX(11772), Value(0.5), TX(1346), Value(0.25)}; invoke(t204109, NM(168), SITE(128050), t204110, uint32_t(4)); }); });
Value g_84471 = ({ const Value t204111[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3688, undefined, t204111, uint32_t(1)); });
(void)({ const Value t204112 = P14_84467; ({ const Value t204113[] = {g_84471, TX(1415)}; invoke(t204112, NM(166), SITE(128051), t204113, uint32_t(2)); }); });
Value q2_84472 = ({ const Value t204114[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3688, undefined, t204114, uint32_t(1)); });
(void)({ const Value t204115 = P14_84467; ({ const Value t204116[] = {q2_84472, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t204115, NM(201), SITE(128052), t204116, uint32_t(4)); }); });
(void)({ const Value t204117 = P14_84467; ({ const Value t204118[] = {({ const Value t204119[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3690, undefined, t204119, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t204117, NM(76), SITE(128053), t204118, uint32_t(3)); }); });
{ double y_84476 = 105.0;
for (; (y_84476 < 123.0); (void)(y_84476 = (y_84476 + 1.7))) {
(void)({ const Value t204121 = P14_84467; ({ const Value t204122[] = {glue({TX(9054), Value(y_84476), TX(11773), Value(y_84476)}), Value(0.15), TX(1415), Value(0.4)}; invoke(t204121, NM(168), SITE(128054), t204122, uint32_t(4)); }); });
} }
(void)({ const Value t204123 = P14_84467; ({ const Value t204124[] = {TX(11774), TX(1415)}; invoke(t204123, NM(166), SITE(128055), t204124, uint32_t(2)); }); });
(void)({ const Value t204125 = P14_84467; ({ const Value t204126[] = {TX(11775), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t204125, NM(168), SITE(128056), t204126, uint32_t(4)); }); });
(void)({ const Value t204127 = P14_84467; ({ const Value t204128[] = {({ const Value t204129[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3690, undefined, t204129, uint32_t(5)); }), TX(1415)}; invoke(t204127, NM(166), SITE(128057), t204128, uint32_t(2)); }); });
(void)({ const Value t204130 = P14_84467; ({ const Value t204131[] = {TX(11776), Value(0.45), TX(2484), Value(0.7)}; invoke(t204130, NM(1775), SITE(128058), t204131, uint32_t(4)); }); });
(void)({ const Value t204132 = P14_84467; ({ const Value t204133[] = {({ const Value t204134[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3688, undefined, t204134, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1407), Value(0.25)}), listed({Value(0.6), TX(1346), Value(0.15)}), listed({Value(0.75), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t204132, NM(201), SITE(128059), t204133, uint32_t(4)); }); });
(void)({ const Value t204135 = P14_84467; ({ const Value t204136[] = {TX(11777), Value(0.4), TX(1407), Value(0.5)}; invoke(t204135, NM(168), SITE(128060), t204136, uint32_t(4)); }); });
(void)({ const Value t204137 = P14_84467; ({ const Value t204138[] = {TX(11778), Value(0.9), TX(1415), Value(0.85)}; invoke(t204137, NM(168), SITE(128061), t204138, uint32_t(4)); }); });
(void)({ const Value t204139 = P14_84467; ({ const Value t204140[] = {TX(11779), Value(0.6), TX(1415), Value(0.8)}; invoke(t204139, NM(1775), SITE(128062), t204140, uint32_t(4)); }); });
Value t_84473 = TX(11780);
(void)({ const Value t204141 = P14_84467; ({ const Value t204142[] = {t_84473, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t204141, NM(76), SITE(128063), t204142, uint32_t(2)); }); });
(void)({ const Value t204143 = P14_84467; ({ const Value t204144[] = {TX(23), TX(11781), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t204143, NM(225), SITE(128064), t204144, uint32_t(3)); }); });
(void)({ const Value t204145 = P14_84467; ({ const Value t204146[] = {TX(148), TX(11782), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t204145, NM(225), SITE(128065), t204146, uint32_t(3)); }); });
(void)({ const Value t204147 = P14_84467; ({ const Value t204148[] = {TX(148), TX(11783), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t204147, NM(225), SITE(128066), t204148, uint32_t(3)); }); });
if (!truthy(({ const Value t204149[] = {P14_84467, TX(148)}; call(G.on2_3694, undefined, t204149, uint32_t(2)); }))) {
{
(void)({ const Value t204150 = P14_84467; ({ const Value t204151[] = {TX(11781), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t204150, NM(1776), SITE(128067), t204151, uint32_t(4)); }); });
}
}
{ double i_84477 = 0.0;
for (; (i_84477 < 6.0); (i_84477 = (i_84477 + 1.0))) {
(void)({ const Value t204153 = P14_84467; ({ const Value t204154[] = {glue({TX(1626), Value((56.0 + (i_84477 * 1.6))), TX(25), Value((82.0 + (i_84477 * 1.7))), TX(2497), Value((60.0 + i_84477)), TX(25), Value((83.0 + (i_84477 * 1.4))), TX(190), Value((64.0 + (i_84477 * 0.4))), TX(25), Value((83.4 + (i_84477 * 1.3))), TX(190), Value((70.0 - (i_84477 * 0.3))), TX(25), Value((82.6 + (i_84477 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t204153, NM(1775), SITE(128068), t204154, uint32_t(4)); }); });
} }
(void)({ const Value t204155 = P14_84467; ({ const Value t204156[] = {t_84473, Value(0.4), TX(1415), Value(0.7)}; invoke(t204155, NM(1775), SITE(128069), t204156, uint32_t(4)); }); });
Value r_84474 = TX(11784);
(void)({ const Value t204157 = P14_84467; ({ const Value t204158[] = {r_84474, TX(1407), Value(0.55)}; invoke(t204157, NM(76), SITE(128070), t204158, uint32_t(3)); }); });
(void)({ const Value t204159 = P14_84467; ({ const Value t204160[] = {TX(11785), TX(1415)}; invoke(t204159, NM(76), SITE(128071), t204160, uint32_t(2)); }); });
(void)({ const Value t204161 = P14_84467; ({ const Value t204162[] = {TX(2514), TX(11786), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t204161, NM(225), SITE(128072), t204162, uint32_t(3)); }); });
(void)({ const Value t204163 = P14_84467; ({ const Value t204164[] = {TX(1839), TX(11787), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t204163, NM(225), SITE(128073), t204164, uint32_t(3)); }); });
for (Walk t204165(listed({Value(58.6), Value(62.4), Value(66.6)})); t204165.next();) { Value x_84478 = t204165.now();
(void)({ const Value t204166 = P14_84467; ({ const Value t204167[] = {glue({TX(1626), x_84478, TX(11788), x_84478, TX(11789)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t204166, NM(1775), SITE(128074), t204167, uint32_t(4)); }); });
}
Value f3_84475 = TX(11790);
(void)({ const Value t204168 = P14_84467; ({ const Value t204169[] = {f3_84475, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.2), TX(1407), Value(0.15)}), listed({Value(0.7), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.9)})})}; invoke(t204168, NM(201), SITE(128075), t204169, uint32_t(4)); }); });
(void)({ const Value t204170 = P14_84467; ({ const Value t204171[] = {f3_84475, Value(0.4), TX(2484), Value(0.6)}; invoke(t204170, NM(168), SITE(128076), t204171, uint32_t(4)); }); });
(void)({ const Value t204172 = P14_84467; ({ const Value t204173[] = {({ const Value t204174[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3690, undefined, t204174, uint32_t(5)); }), TX(1415)}; invoke(t204172, NM(166), SITE(128077), t204173, uint32_t(2)); }); });
(void)({ const Value t204175 = P14_84467; ({ const Value t204176[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t204175, NM(547), SITE(128078), t204176, uint32_t(4)); }); });
(void)({ const Value t204177 = P14_84467; ({ const Value t204178[] = {TX(11791), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t204177, NM(76), SITE(128079), t204178, uint32_t(2)); }); });
(void)({ const Value t204179 = P14_84467; ({ const Value t204180[] = {TX(11792), Value(0.5), TX(2484), Value(0.8)}; invoke(t204179, NM(1775), SITE(128080), t204180, uint32_t(4)); }); });
(void)({ const Value t204181 = P14_84467; ({ const Value t204182[] = {({ const Value t204183[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3691, undefined, t204183, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t204181, NM(76), SITE(128081), t204182, uint32_t(2)); }); });
(void)({ const Value t204184 = P14_84467; ({ const Value t204185[] = {({ const Value t204186[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3691, undefined, t204186, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t204184, NM(76), SITE(128082), t204185, uint32_t(2)); }); });
(void)({ const Value t204187 = P14_84467; ({ const Value t204188[] = {({ const Value t204189[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3691, undefined, t204189, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.45)})})}; invoke(t204187, NM(1776), SITE(128083), t204188, uint32_t(4)); }); });
(void)({ const Value t204190 = P14_84467; ({ const Value t204191[] = {({ const Value t204192[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3691, undefined, t204192, uint32_t(3)); }), TX(1415)}; invoke(t204190, NM(76), SITE(128084), t204191, uint32_t(2)); }); });
(void)({ const Value t204193 = P14_84467; ({ const Value t204194[] = {({ const Value t204195[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3691, undefined, t204195, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t204193, NM(1775), SITE(128085), t204194, uint32_t(4)); }); });
(void)({ const Value t204196 = P14_84467; ({ const Value t204197[] = {TX(11793), Value(0.35), TX(2484), Value(0.4)}; invoke(t204196, NM(1775), SITE(128086), t204197, uint32_t(4)); }); });
return undefined;
}
// function 126445
Value w14628(const Call& c) { (void)c;     Value v_85871 = c[0]; 
return Value(Jround((num(v_85871) * 20.0)));
}
// loft 126461
Value w14634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_85890 = c[0]; Value col_85891 = c[1]; Value t212003 = c[2]; if (t212003.undef()) t212003 = Value(object()); const Value t212004 = t212003; needObject(t212004); Value t212005 = get(t212004, NM(40), SITE(130763)); if (t212005.undef()) t212005 = Value(false); Value round13_85892 = t212005; Value t212006 = get(t212004, NM(483), SITE(130764)); if (t212006.undef()) t212006 = Value(true); Value ends4_85893 = t212006; 
Value m3_85894 = lengthOf(element(rings4_85890, 0.0), SITE(130765)); Value mid6_85895 = ({ const Value t212007 = rings4_85890; ({ const Value t212008[] = {Value(function(w14635, "", 1, {m3_85894}, 2))}; invoke(t212007, NM(41), SITE(130766), t212008, uint32_t(1)); }); });
{ double i_85899 = 0.0;
for (; ({ double t212010 = i_85899; (t212010 < (num(lengthOf(rings4_85890, SITE(130767))) - 1.0)); }); (i_85899 = (i_85899 + 1.0))) {
{ double j_85900 = 0.0;
for (; less(Value(j_85900), m3_85894, 0); (j_85900 = (j_85900 + 1.0))) {
{
double k_85901 = Jmod((j_85900 + 1.0), num(m3_85894)); Value q2_85902 = listed({({ Value t212012 = element(rings4_85890, i_85899); element(t212012, j_85900); }), element(element(rings4_85890, i_85899), k_85901), element(element(rings4_85890, (i_85899 + 1.0)), k_85901), ({ Value t212013 = element(rings4_85890, (i_85899 + 1.0)); element(t212013, j_85900); })}); Value c2_85903 = ({ const Value t212015 = ({ const Value t212014[] = {element(mid6_85895, i_85899), element(mid6_85895, (i_85899 + 1.0))}; call(G.add9_3788, undefined, t212014, uint32_t(2)); }); ({ const Value t212016[] = {Value(function(w14637, "", 1, {}, 2))}; invoke(t212015, NM(41), SITE(130768), t212016, uint32_t(1)); }); });
Value f3_85904 = ({ const Value t212017[] = {({ const Value t212018[] = {({ const Value t212019[] = {element(q2_85902, 2.0), element(q2_85902, 0.0)}; call(G.sub_3789, undefined, t212019, uint32_t(2)); }), ({ const Value t212020[] = {element(q2_85902, 3.0), element(q2_85902, 1.0)}; call(G.sub_3789, undefined, t212020, uint32_t(2)); })}; call(G.cross4_3791, undefined, t212018, uint32_t(2)); })}; call(G.unit_3792, undefined, t212017, uint32_t(1)); });
if (less(({ const Value t212021[] = {f3_85904, ({ const Value t212022[] = {({ const Value t212024 = ({ const Value t212023[] = {element(q2_85902, 0.0), element(q2_85902, 2.0)}; call(G.add9_3788, undefined, t212023, uint32_t(2)); }); ({ const Value t212025[] = {Value(function(w14638, "", 1, {}, 2))}; invoke(t212024, NM(41), SITE(130769), t212025, uint32_t(1)); }); }), c2_85903}; call(G.sub_3789, undefined, t212022, uint32_t(2)); })}; call(G.dot2_3790, undefined, t212021, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_85904 = ({ const Value t212026 = f3_85904; ({ const Value t212027[] = {Value(function(w14639, "", 1, {}, 2))}; invoke(t212026, NM(41), SITE(130770), t212027, uint32_t(1)); }); }));
}
(void)({ const Value t212028 = self; ({ const Value t212029[] = {q2_85902, (truthy(round13_85892) ? listed({({ const Value t212030[] = {element(q2_85902, 0.0), element(mid6_85895, i_85899)}; call(G.sub_3789, undefined, t212030, uint32_t(2)); }), ({ const Value t212031[] = {element(q2_85902, 1.0), element(mid6_85895, i_85899)}; call(G.sub_3789, undefined, t212031, uint32_t(2)); }), ({ const Value t212032[] = {element(q2_85902, 2.0), element(mid6_85895, (i_85899 + 1.0))}; call(G.sub_3789, undefined, t212032, uint32_t(2)); }), ({ const Value t212033[] = {element(q2_85902, 3.0), element(mid6_85895, (i_85899 + 1.0))}; call(G.sub_3789, undefined, t212033, uint32_t(2)); })}) : f3_85904), col_85891}; invoke(t212028, NM(1606), SITE(130771), t212029, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_85893)) {
for (Walk t212034(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_85890, SITE(130772))) - 1.0)), Value((num(lengthOf(rings4_85890, SITE(130773))) - 2.0))})})); t212034.next();) { const Value t212035 = listOf(t212034.now()); Value i_85908 = element(t212035, 0.0); Value o_85909 = element(t212035, 1.0);
{
Value f3_85910 = ({ const Value t212036[] = {({ const Value t212037[] = {element(mid6_85895, i_85908), element(mid6_85895, o_85909)}; call(G.sub_3789, undefined, t212037, uint32_t(2)); })}; call(G.unit_3792, undefined, t212036, uint32_t(1)); });
{ double j_85911 = 1.0;
for (; ({ double t212039 = j_85911; (t212039 < (num(m3_85894) - 1.0)); }); (j_85911 = (j_85911 + 1.0))) {
(void)({ const Value t212040 = self; ({ const Value t212041[] = {listed({element(element(rings4_85890, i_85908), 0.0), ({ Value t212042 = element(rings4_85890, i_85908); element(t212042, j_85911); }), ({ Value t212043 = element(rings4_85890, i_85908); element(t212043, (j_85911 + 1.0)); })}), listed({f3_85910, f3_85910, f3_85910}), col_85891}; invoke(t212040, NM(3119), SITE(130774), t212041, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t212044 = self; invoke(t212044, NM(646), SITE(130775), nullptr, uint32_t(0)); });
return undefined;
}
// r 126476
Value f14641(Value z_85920, Value x02_85912, Value y02_85914, Value x12_85913, Value y12_85915) { 
return listed({listed({x02_85912, y02_85914, z_85920}), listed({x12_85913, y02_85914, z_85920}), listed({x12_85913, y12_85915, z_85920}), listed({x02_85912, y12_85915, z_85920})});
}
// rod 126480
Value w14642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85921 = c[0]; Value r_85922 = c[1]; Value col_85923 = c[2]; Value t212050 = c[3]; if (t212050.undef()) t212050 = Value(object()); const Value t212051 = t212050; needObject(t212051); Value t212052 = get(t212051, NM(97), SITE(130778)); if (t212052.undef()) t212052 = Value(8.0); Value n3_85924 = t212052; Value t212053 = get(t212051, NM(483), SITE(130779)); if (t212053.undef()) t212053 = Value(true); Value ends4_85925 = t212053; Value t212054 = get(t212051, NM(3121), SITE(130780)); if (t212054.undef()) t212054 = Value(false); Value fins_85926 = t212054; Value cap4_85927 = get(t212051, NM(570), SITE(130781)); 
Box* u_85928 = box(null);
Value R3_85929 = ({ const Value t212055 = l_85921; ({ const Value t212056[] = {Value(function(w14643, "", 2, {l_85921, Value(reinterpret_cast<uint64_t>(u_85928), 0), r_85922, n3_85924}, 2))}; invoke(t212055, NM(41), SITE(130782), t212056, uint32_t(1)); }); });
{ double i_85940 = 0.0;
for (; ({ double t212058 = i_85940; (t212058 < (num(lengthOf(R3_85929, SITE(130783))) - 1.0)); }); (i_85940 = (i_85940 + 1.0))) {
{ double j_85941 = 0.0;
for (; less(Value(j_85941), n3_85924, 0); (j_85941 = (j_85941 + 1.0))) {
{
double k_85942 = Jmod((j_85941 + 1.0), num(n3_85924)); Value a2_85943 = element(R3_85929, i_85940); Value b_85944 = element(R3_85929, (i_85940 + 1.0)); Value uv_85945 = ({ const Value t212060 = fins_85926; !truthy(t212060) ? t212060 : listed({listed({element(get(self, NM(1612), SITE(130784)), 0.0), element(get(self, NM(1612), SITE(130785)), 2.0)}), listed({element(get(self, NM(1612), SITE(130786)), 0.0), element(get(self, NM(1612), SITE(130787)), 2.0)}), listed({element(get(self, NM(1612), SITE(130788)), 1.0), element(get(self, NM(1612), SITE(130789)), 2.0)}), listed({element(get(self, NM(1612), SITE(130790)), 1.0), element(get(self, NM(1612), SITE(130791)), 2.0)})}); });
(void)({ const Value t212061 = self; ({ const Value t212062[] = {listed({({ const Value t212063[] = {get(a2_85943, NM(584), SITE(130792)), ({ Value t212064 = get(a2_85943, NM(168), SITE(130793)); element(t212064, j_85941); }), get(a2_85943, NM(529), SITE(130794))}; call(G.add9_3788, undefined, t212063, uint32_t(3)); }), ({ const Value t212065[] = {get(a2_85943, NM(584), SITE(130795)), element(get(a2_85943, NM(168), SITE(130796)), k_85942), get(a2_85943, NM(529), SITE(130797))}; call(G.add9_3788, undefined, t212065, uint32_t(3)); }), ({ const Value t212066[] = {get(b_85944, NM(584), SITE(130798)), element(get(b_85944, NM(168), SITE(130799)), k_85942), get(b_85944, NM(529), SITE(130800))}; call(G.add9_3788, undefined, t212066, uint32_t(3)); }), ({ const Value t212067[] = {get(b_85944, NM(584), SITE(130801)), ({ Value t212068 = get(b_85944, NM(168), SITE(130802)); element(t212068, j_85941); }), get(b_85944, NM(529), SITE(130803))}; call(G.add9_3788, undefined, t212067, uint32_t(3)); })}), listed({({ Value t212069 = get(a2_85943, NM(168), SITE(130804)); element(t212069, j_85941); }), element(get(a2_85943, NM(168), SITE(130805)), k_85942), element(get(b_85944, NM(168), SITE(130806)), k_85942), ({ Value t212070 = get(b_85944, NM(168), SITE(130807)); element(t212070, j_85941); })}), col_85923, ({ const Value t212071 = uv_85945; truthy(t212071) ? t212071 : ({ 0.0; undefined; }); })}; invoke(t212061, NM(1606), SITE(130808), t212062, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_85925)) {
for (Walk t212072(listed({listed({element(R3_85929, 0.0), Value((-1.0))}), listed({({ const Value t212074 = R3_85929; ({ const Value t212075[] = {Value((-1.0))}; invoke(t212074, NM(6), SITE(130809), t212075, uint32_t(1)); }); }), Value(1.0)})})); t212072.next();) { const Value t212073 = listOf(t212072.now()); Value e_85946 = element(t212073, 0.0); Value s2_85947 = element(t212073, 1.0);
{
Value f3_85948 = ({ const Value t212076 = get(e_85946, NM(768), SITE(130810)); ({ const Value t212077[] = {Value(function(w14647, "", 1, {s2_85947}, 2))}; invoke(t212076, NM(41), SITE(130811), t212077, uint32_t(1)); }); });
{ double j_85950 = 1.0;
for (; ({ double t212079 = j_85950; (t212079 < (num(n3_85924) - 1.0)); }); (j_85950 = (j_85950 + 1.0))) {
(void)({ const Value t212080 = self; ({ const Value t212081[] = {({ const Value t212082 = listed({Value(0.0), Value(j_85950), Value((j_85950 + 1.0))}); ({ const Value t212083[] = {Value(function(w14648, "", 1, {e_85946}, 2))}; invoke(t212082, NM(41), SITE(130812), t212083, uint32_t(1)); }); }), listed({f3_85948, f3_85948, f3_85948}), (truthy(({ const Value t212084 = cap4_85927; !truthy(t212084) ? t212084 : Value(less(s2_85947, Value(0.0), 1)); })) ? cap4_85927 : col_85923)}; invoke(t212080, NM(3119), SITE(130813), t212081, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t212085 = self; invoke(t212085, NM(646), SITE(130814), nullptr, uint32_t(0)); });
return undefined;
}
// sheet 127273
Value w14741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_86253 = c[0]; 
Value i_86254 = ({ const Value t212898 = get(self, NM(450), SITE(131579)); ({ const Value t212899[] = {Value(function(w14742, "", 1, {size2_86253}, 2))}; invoke(t212898, NM(480), SITE(131580), t212899, uint32_t(1)); }); });
return (less(i_86254, Value(0.0), 0) ? ({ const Value t212900 = get(self, NM(286), SITE(131581)); ({ const Value t212901[] = {size2_86253, size2_86253}; invoke(t212900, NM(1303), SITE(131582), t212901, uint32_t(2)); }); }) : element(({ const Value t212902 = get(self, NM(450), SITE(131583)); ({ const Value t212903[] = {i_86254, Value(1.0)}; invoke(t212902, NM(292), SITE(131584), t212903, uint32_t(2)); }); }), 0.0));
}
// V3 127694
double f14792(Value y_86587) { 
return ({ double t213591 = ((744.0 + (280.0 * (1.0 - (num(y_86587) / 5.6)))) / 1024.0); (t213591 + (less(y_86587, Value(5.5), 1) ? 0.0012 : (less(y_86587, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// step 128479
Value w14835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86939 = c[0]; Value K_86940 = c[1]; Value st4_86941 = c[2]; 
Value w_86942 = get(A3_86939, NM(30), SITE(132931)); Value land_86943 = get(K_86940, NM(63), SITE(132932)); Value s2_86944 = get(st4_86941, NM(64), SITE(132933)); Value v_86945 = ({ const Value t214518 = get(st4_86941, NM(150), SITE(132934)); truthy(t214518) ? t214518 : Value(0.0); }); Value time_86946 = ({ const Value t214519 = get(st4_86941, NM(105), SITE(132935)); truthy(t214519) ? t214519 : Value(0.0); }); Value L3_86947 = get(K_86940, NM(154), SITE(132936)); Value here3_86948 = get(K_86940, NM(102), SITE(132937)); Value off3_86949 = ({ const Value t214520 = get(st4_86941, NM(835), SITE(132938)); truthy(t214520) ? t214520 : Value(0.0); }); Value len_86950 = ({ const Value t214521 = get(st4_86941, NM(11), SITE(132939)); truthy(t214521) ? t214521 : Value(4.5); }); bool xmas_86951 = (less(get(K_86940, NM(308), SITE(132940)), Value(332.0), 1) && less(get(K_86940, NM(308), SITE(132941)), Value(359.0), 0)); Value dt_86952 = ({ const Value t214522[] = {Value((num(time_86946) - num(({ const Value t214523 = get(self, NM(105), SITE(132942)); !t214523.none() ? t214523 : time_86946; })))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t214522, uint32_t(3)); });
(void)({ const Value t214524 = time_86946; set(self, NM(105), t214524, SITE(132943)); t214524; });
(void)({ const Value t214525 = dt_86952; set(self, NM(2367), t214525, SITE(132944)); t214525; });
Value hit2_86953 = ({ Value t214527; t214527 = ({ const Value t214529 = ({ const Value t214528 = get(land_86943, NM(560), SITE(132945)); if (t214528.none()) goto L214526; get(t214528, NM(960), SITE(132946)); }); if (t214529.none()) goto L214526; get(t214529, NM(1676), SITE(132947)); }); L214526: t214527; });
if (truthy(({ const Value t214531 = ({ const Value t214530 = hit2_86953; !truthy(t214530) ? t214530 : Value(!equal(hit2_86953, get(self, NM(838), SITE(132948)))); }); !truthy(t214531) ? t214531 : Value(!truthy(get(w_86942, NM(71), SITE(132949)))); }))) {
{
(void)({ const Value t214532 = self; const Value t214534 = get(t214532, NM(521), SITE(132950)); const Value t214535 = add(t214534, Value(({ double t214536 = (num(get(hit2_86953, NM(91), SITE(132951))) * 0.045); (t214536 * num(get(hit2_86953, NM(1289), SITE(132952)))); }))); set(t214532, NM(521), t214535, SITE(132953)); t214535; });
(void)({ const Value t214537 = self; const Value t214539 = get(t214537, NM(578), SITE(132954)); const double t214540 = (num(t214539) - (0.016 * num(get(hit2_86953, NM(1289), SITE(132955))))); set(t214537, NM(578), Value(t214540), SITE(132956)); t214540; });
}
}
(void)({ const Value t214541 = hit2_86953; set(self, NM(838), t214541, SITE(132957)); t214541; });
Value race_86954 = ({ const Value t214543 = get(w_86942, NM(71), SITE(132958)); !truthy(t214543) ? t214543 : ({ const Value t214542 = get(st4_86941, NM(71), SITE(132959)); truthy(t214542) ? t214542 : Value(object()); }); }); Value R3_86955 = ({ Value t214545; t214545 = ({ const Value t214546 = race_86954; if (t214546.none()) goto L214544; get(t214546, NM(1732), SITE(132960)); }); L214544: t214545; });
if (truthy(race_86954)) {
{
Value q2_86961 = ({ const Value t214548 = self; Value t214547 = get(t214548, NM(3180), SITE(132961)); if (!truthy(t214547)) { t214547 = made(SHAPE(2070), {Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t214548, NM(3180), t214547, SITE(132962)); } t214547; });
if (truthy(R3_86955)) {
(void)({ const Value t214549 = global(NM(2), SITE(132963)); ({ const Value t214550[] = {q2_86961, made(SHAPE(2071), {get(R3_86955, NM(9), SITE(132964)), get(R3_86955, NM(1003), SITE(132965)), ({ const Value t214551 = get(R3_86955, NM(515), SITE(132966)); truthy(t214551) ? t214551 : Value(0.0); }), ({ const Value t214552 = get(R3_86955, NM(150), SITE(132967)); truthy(t214552) ? t214552 : Value(0.0); }), ({ double t214560 = ({ Value t214555 = ({ Value t214553 = get(get(w_86942, NM(71), SITE(132968)), NM(64), SITE(132969)); add(t214553, get(R3_86955, NM(1730), SITE(132970))); }); (num(t214555) - (num(lengthOf(({ Value t214554 = G.ART_1168; element(t214554, get(R3_86955, NM(9), SITE(132971))); }), SITE(132972))) / 2.0)); }); add(Value(t214560), ({ const Value t214559 = ({ Value t214557; t214557 = get(({ const Value t214558 = get(R3_86955, NM(1423), SITE(132973)); if (t214558.none()) goto L214556; get(t214558, NM(584), SITE(132974)); }), NM(345), SITE(132975)); L214556: t214557; }); truthy(t214559) ? t214559 : Value(0.0); })); }), get(R3_86955, NM(1423), SITE(132976))})}; invoke(t214549, NM(406), SITE(132977), t214550, uint32_t(2)); }); });
}
if (truthy(({ const Value t214570 = get(q2_86961, NM(3181), SITE(132978)); !truthy(t214570) ? t214570 : Value(({ Value t214569 = get(q2_86961, NM(1182), SITE(132979)); !equal(t214569, ({ Value t214568 = add(({ Value t214562; t214562 = ({ const Value t214563 = R3_86955; if (t214563.none()) goto L214561; get(t214563, NM(9), SITE(132980)); }); L214561: t214562; }), TX(103)); add(t214568, ({ Value t214565; t214565 = ({ const Value t214567 = ({ const Value t214566 = R3_86955; if (t214566.none()) goto L214564; get(t214566, NM(1003), SITE(132981)); }); if (t214567.none()) goto L214564; get(t214567, NM(110), SITE(132982)); }); L214564: t214565; })); })); })); }))) {
(void)({ const Value t214571 = null; set(q2_86961, NM(3181), t214571, SITE(132983)); t214571; });
}
(void)({ const Value t214580 = ({ Value t214579 = add(({ Value t214573; t214573 = ({ const Value t214574 = R3_86955; if (t214574.none()) goto L214572; get(t214574, NM(9), SITE(132984)); }); L214572: t214573; }), TX(103)); add(t214579, ({ Value t214576; t214576 = ({ const Value t214578 = ({ const Value t214577 = R3_86955; if (t214577.none()) goto L214575; get(t214577, NM(1003), SITE(132985)); }); if (t214578.none()) goto L214575; get(t214578, NM(110), SITE(132986)); }); L214575: t214576; })); }); set(q2_86961, NM(1182), t214580, SITE(132987)); t214580; });
(void)({ const Value t214581 = made(SHAPE(2072), {(truthy(R3_86955) ? listed({q2_86961}) : Value(array())), Value(0.0), made(SHAPE(2073), {Value(0.0)}), made(SHAPE(524), {Value(false)})}); set(self, NM(811), t214581, SITE(132988)); t214581; });
}
} else {
(void)({ Value t214583; t214583 = ({ const Value t214584 = get(w_86942, NM(1375), SITE(132989)); if (t214584.none()) goto L214582; ({ const Value t214585[] = {made(SHAPE(359), {Value((less(get(get(land_86943, NM(560), SITE(132990)), NM(906), SITE(132991)), Value(0.5), 1) && less(get(get(land_86943, NM(560), SITE(132992)), NM(1377), SITE(132993)), Value(2.0), 0))), s2_86944, v_86945, time_86946, len_86950, get(L3_86947, NM(189), SITE(132994)), here3_86948, get(K_86940, NM(308), SITE(132995)), get(get(land_86943, NM(560), SITE(132996)), NM(168), SITE(132997)), get(land_86943, NM(1318), SITE(132998))})}; invoke(t214584, NM(376), SITE(132999), t214585, uint32_t(1)); }); }); L214582: t214583; });
}
if (!truthy(race_86954)) {
(void)({ const Value t214586 = s2_86944; set(get(land_86943, NM(560), SITE(133000)), NM(64), t214586, SITE(133001)); t214586; });
}
Value T4_86956 = (truthy(race_86954) ? get(self, NM(811), SITE(133002)) : ({ const Value t214590 = ({ const Value t214587 = get(land_86943, NM(560), SITE(133003)); ({ const Value t214588[] = {made(SHAPE(360), {get(st4_86941, NM(9), SITE(133004)), s2_86944, v_86945, time_86946, get(L3_86947, NM(189), SITE(133005)), ({ const Value t214589 = get(st4_86941, NM(560), SITE(133006)); !t214589.none() ? t214589 : Value(1.0); }), get(st4_86941, NM(401), SITE(133007)), made(SHAPE(361), {G.ART_1168}), Value(less(off3_86949, Value(0.4), 1)), get(st4_86941, NM(1270), SITE(133008)), off3_86949, made(SHAPE(362), {get(K_86940, NM(1296), SITE(133009)), get(K_86940, NM(1357), SITE(133010))}), get(st4_86941, NM(1379), SITE(133011)), len_86950, get(st4_86941, NM(104), SITE(133012)), get(st4_86941, NM(1380), SITE(133013)), made(SHAPE(363), {get(K_86940, NM(307), SITE(133014)), Value(xmas_86951)}), Value(true), Value(900.0)})}; invoke(t214587, NM(376), SITE(133015), t214588, uint32_t(1)); }); }); set(self, NM(811), t214590, SITE(133016)); t214590; }));
if (!truthy(race_86954)) {
(void)({ const Value t214591 = get(land_86943, NM(1383), SITE(133017)); ({ const Value t214592[] = {made(SHAPE(364), {s2_86944, v_86945, get(st4_86941, NM(576), SITE(133018)), time_86946, get(st4_86941, NM(420), SITE(133019)), len_86950, off3_86949, Value(((!!truthy(({ Value t214594; t214594 = ({ const Value t214595 = get(st4_86941, NM(420), SITE(133020)); if (t214595.none()) goto L214593; get(t214595, NM(501), SITE(133021)); }); L214593: t214594; })) && (std::fabs(num(v_86945)) < 0.3)) && less(off3_86949, Value(9.0), 1))), made(SHAPE(363), {get(K_86940, NM(307), SITE(133022)), Value(xmas_86951)})})}; invoke(t214591, NM(376), SITE(133023), t214592, uint32_t(1)); }); });
}
Value out9_86957 = get(T4_86956, NM(906), SITE(133024)); Value side7_86958 = add(Value((-num(({ const Value t214596[] = {({ const Value t214597 = w_86942; ({ const Value t214598[] = {s2_86944}; invoke(t214597, NM(98), SITE(133025), t214598, uint32_t(1)); }); }), out9_86957}; call(G.oursAt_41, undefined, t214596, uint32_t(2)); })))), off3_86949);
Value vs_86959 = (less(dt_86952, Value(0.0), 1) ? Value(((num(side7_86958) - num(get(self, NM(91), SITE(133026)))) / num(dt_86952))) : ({ const Value t214599 = get(self, NM(3182), SITE(133027)); truthy(t214599) ? t214599 : Value(0.0); }));
(void)({ const Value t214600 = side7_86958; set(self, NM(91), t214600, SITE(133028)); t214600; });
if (less(dt_86952, Value(0.0), 1)) {
{
Value va_86962 = ({ const Value t214601[] = {vs_86959, Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t214601, uint32_t(3)); }); Value lat2_86963 = ({ Value t214607 = ({ const Value t214602[] = {Value(((num(va_86962) - num(({ const Value t214603 = get(self, NM(3182), SITE(133029)); truthy(t214603) ? t214603 : Value(0.0); }))) / num(dt_86952))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t214602, uint32_t(3)); }); add(t214607, Value(({ double t214606 = (num(v_86945) * num(v_86945)); (t214606 * num(get(({ const Value t214604 = get(A3_86939, NM(1416), SITE(133030)); ({ const Value t214605[] = {s2_86944, Value(object())}; invoke(t214604, NM(6), SITE(133031), t214605, uint32_t(2)); }); }), NM(117), SITE(133032)))); }))); }); Value a2_86964 = ({ const Value t214608[] = {Value(((num(v_86945) - num(({ const Value t214609 = get(self, NM(150), SITE(133033)); !t214609.none() ? t214609 : v_86945; }))) / num(dt_86952))), Value((-14.0)), Value(14.0)}; call(G.clamp_25, undefined, t214608, uint32_t(3)); });
(void)({ const Value t214614 = ({ Value t214613 = ({ const Value t214610 = get(self, NM(3182), SITE(133034)); truthy(t214610) ? t214610 : Value(0.0); }); add(t214613, Value(({ double t214612 = (num(va_86962) - num(({ const Value t214611 = get(self, NM(3182), SITE(133035)); truthy(t214611) ? t214611 : Value(0.0); }))); (t214612 * Jmin(1.0, (num(dt_86952) * 14.0))); }))); }); set(self, NM(3182), t214614, SITE(133036)); t214614; });
(void)({ const Value t214615 = self; const Value t214617 = get(t214615, NM(2618), SITE(133037)); const Value t214618 = add(t214617, Value(({ double t214619 = (num(a2_86964) - num(get(self, NM(2618), SITE(133038)))); (t214619 * Jmin(1.0, (num(dt_86952) * 6.0))); }))); set(t214615, NM(2618), t214618, SITE(133039)); t214618; });
(void)({ const Value t214620 = v_86945; set(self, NM(150), t214620, SITE(133040)); t214620; });
(void)({ const Value t214621 = self; const Value t214623 = get(t214621, NM(521), SITE(133041)); const Value t214624 = add(t214623, Value(({ double t214627 = ({ Value t214626 = ({ const Value t214625[] = {Value((num(lat2_86963) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t214625, uint32_t(3)); }); (num(t214626) - num(get(self, NM(521), SITE(133042)))); }); (t214627 * Jmin(1.0, (num(dt_86952) * 7.0))); }))); set(t214621, NM(521), t214624, SITE(133043)); t214624; });
(void)({ const Value t214628 = self; const Value t214630 = get(t214628, NM(578), SITE(133044)); const Value t214631 = add(t214630, Value(({ double t214634 = ({ Value t214633 = ({ const Value t214632[] = {Value((num(get(self, NM(2618), SITE(133045))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp_25, undefined, t214632, uint32_t(3)); }); (num(t214633) - num(get(self, NM(578), SITE(133046)))); }); (t214634 * Jmin(1.0, (num(dt_86952) * 6.0))); }))); set(t214628, NM(578), t214631, SITE(133047)); t214631; });
}
}
{
Value a2_86965 = ({ Value t214643 = ({ const Value t214635[] = {Value(std::fabs(num(v_86945))), Value(38.0), Value(88.0)}; call(G.ease_28, undefined, t214635, uint32_t(3)); }); add(t214643, Value(({ double t214642 = (0.5 * num(({ const Value t214636[] = {Value((num(({ const Value t214640 = ({ Value t214638; t214638 = ({ const Value t214639 = get(T4_86956, NM(814), SITE(133048)); if (t214639.none()) goto L214637; get(t214639, NM(1273), SITE(133049)); }); L214637: t214638; }); truthy(t214640) ? t214640 : Value(0.0); })) * 1.4))}; call(G.clamp_25, undefined, t214636, uint32_t(1)); }))); (t214642 * num(({ const Value t214641[] = {Value(std::fabs(num(v_86945))), Value(3.0), Value(12.0)}; call(G.ease_28, undefined, t214641, uint32_t(3)); }))); }))); });
(void)({ const double t214645 = ({ double t214644 = (num(a2_86965) * 0.011); (t214644 * f14836(61.0, time_86946)); }); set(self, NM(3179), Value(t214645), SITE(133050)); t214645; });
(void)({ const double t214647 = ({ double t214646 = (num(a2_86965) * 0.0024); (t214646 * f14836(43.0, time_86946)); }); set(self, NM(3178), Value(t214647), SITE(133051)); t214647; });
}
Value me__86960 = ({ const Value t214649 = self; Value t214648 = get(t214649, NM(1181), SITE(133052)); if (!truthy(t214648)) { t214648 = Value(object()); set(t214649, NM(1181), t214648, SITE(133053)); } t214648; });
(void)({ double t214655 = (0.28 * num(len_86950)); double t214656 = ({ double t214652 = (num(v_86945) * num(v_86945)); (t214652 * num(get(({ const Value t214650 = get(A3_86939, NM(1416), SITE(133054)); ({ const Value t214651[] = {s2_86944, Value(object())}; invoke(t214650, NM(6), SITE(133055), t214651, uint32_t(2)); }); }), NM(117), SITE(133056)))); }); f464(me__86960, s2_86944, side7_86958, Value(1.0), t214655, dt_86952, t214656, Value(0.0), ({ const Value t214653 = G.BIKES2_3876; ({ const Value t214654[] = {get(st4_86941, NM(9), SITE(133057))}; invoke(t214653, NM(10), SITE(133058), t214654, uint32_t(1)); }); }), undefined); });
(void)({ const Value t214657 = get(me__86960, NM(576), SITE(133059)); set(self, NM(341), t214657, SITE(133060)); t214657; });
if (truthy(({ const Value t214658 = G.BIKES2_3876; ({ const Value t214659[] = {get(st4_86941, NM(9), SITE(133061))}; invoke(t214658, NM(10), SITE(133062), t214659, uint32_t(1)); }); }))) {
(void)({ const Value t214660 = get(me__86960, NM(521), SITE(133063)); set(self, NM(521), t214660, SITE(133064)); t214660; });
}
return side7_86958;
}
// on 130094
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value p_87947 = c[0]; Value v_87948 = c[1]; Value t_87949 = c[2]; Value c2_87950 = c[3]; Value D9_87951 = c[4]; 

(void)f15020(v_87948, p_87947);
if (truthy(get(D9_87951, NM(74), SITE(135352)))) {
return undefined;
}
double q2_87954 = ({ Value t217225 = get(v_87948, NM(28), SITE(135353)); (num(t217225) / num(get(v_87948, NM(260), SITE(135354)))); }); double R3_87955 = 9.2;
(void)({ const Value t217226 = p_87947; ({ const Value t217227[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(13220)}; invoke(t217226, NM(313), SITE(135355), t217227, uint32_t(5)); }); });
(void)({ const Value t217228[] = {p_87947, Value(0.0), Value(0.0), Value((R3_87955 - 0.9)), Value(R3_87955), f15022(({ Value t217229 = get(v_87948, NM(1080), SITE(135356)); (num(t217229) / num(get(v_87948, NM(260), SITE(135357)))); })), f15022(1.0), TX(5390)}; call(G.wedge_3933, undefined, t217228, uint32_t(8)); });
{ double i_87965 = 0.0;
for (; ({ double t217231 = i_87965; (t217231 <= (num(get(v_87948, NM(260), SITE(135358))) / 500.0)); }); (i_87965 = (i_87965 + 1.0))) {
{
Value g2_87966 = f15022(({ double t217232 = (i_87965 * 500.0); (t217232 / num(get(v_87948, NM(260), SITE(135359)))); })); double C6_87967 = std::cos(num(g2_87966)); double s3_87968 = std::sin(num(g2_87966)); bool b_87969 = (Jmod(i_87965, 2.0) == 0.0);
(void)({ const Value t217233 = p_87947; ({ const Value t217234[] = {(({ double t217235 = (i_87965 * 500.0); less(Value(t217235), get(v_87948, NM(1080), SITE(135360)), 3); }) ? TX(13201) : TX(5714)), Value((b_87969 ? 0.32 : 0.18)), Value((C6_87967 * R3_87955)), Value((s3_87968 * R3_87955)), Value((C6_87967 * (R3_87955 - (b_87969 ? 1.3 : 0.9)))), Value((s3_87968 * (R3_87955 - (b_87969 ? 1.3 : 0.9))))}; invoke(t217233, NM(204), SITE(135361), t217234, uint32_t(6)); }); });
if (b_87969) {
(void)({ const Value t217236 = p_87947; ({ const Value t217237[] = {Value((i_87965 / 2.0)), Value((C6_87967 * 6.8)), Value((s3_87968 * 6.8)), Value(1.35), (({ double t217238 = (i_87965 * 500.0); less(Value(t217238), get(v_87948, NM(1080), SITE(135362)), 3); }) ? TX(13201) : TX(5714)), G.LEAN2_3918}; invoke(t217236, NM(2473), SITE(135363), t217237, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217239 = p_87947; ({ const Value t217240[] = {get(v_87948, NM(57), SITE(135364)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t217241 = get(v_87948, NM(28), SITE(135365)); less(t217241, get(v_87948, NM(1080), SITE(135366)), 1); }) ? TX(5711) : TX(259)), G.LEAN2_3918}; invoke(t217239, NM(2473), SITE(135367), t217240, uint32_t(6)); }); });
(void)({ const Value t217242 = p_87947; ({ const Value t217243[] = {get(v_87948, NM(881), SITE(135368)), Value(0.0), Value(3.2), Value(2.2), TX(259), G.LEAN2_3918}; invoke(t217242, NM(2473), SITE(135369), t217243, uint32_t(6)); }); });
(void)({ const Value t217244 = p_87947; ({ const Value t217245[] = {get(G.U_107, NM(97), SITE(135370)), Value(0.0), Value(5.7), Value(1.0), TX(1648)}; invoke(t217244, NM(3158), SITE(135371), t217245, uint32_t(5)); }); });
Value g_87956 = f15022(q2_87954); double C5_87957 = std::cos(num(g_87956)); double s2_87958 = std::sin(num(g_87956));
(void)({ const Value t217246 = p_87947; ({ const Value t217247[] = {TX(5165), Value(0.5), Value((C5_87957 * 4.6)), Value((s2_87958 * 4.6)), Value((C5_87957 * 8.9)), Value((s2_87958 * 8.9))}; invoke(t217246, NM(204), SITE(135372), t217247, uint32_t(6)); }); });
return undefined;
}
// function 130228
Value w15033(const Call& c) { (void)c;     Value c2_87993 = c[0]; 
return Value(({ Value t217320 = get(c2_87993, NM(0), SITE(135431)); (num(t217320) - num(f15032(c2_87993))); }));
}
// units 130303
Value w15045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t217422 = get(self, NM(834), SITE(135534)); equal(t217422, ({ Value t217421 = get(G.U_107, NM(97), SITE(135535)); add(t217421, get(self, NM(179), SITE(135536))); })); })) {
return undefined;
}
(void)({ const Value t217424 = ({ Value t217423 = get(G.U_107, NM(97), SITE(135537)); add(t217423, get(self, NM(179), SITE(135538))); }); set(self, NM(834), t217424, SITE(135539)); t217424; });
bool mi_88046 = less(get(G.U_107, NM(117), SITE(135540)), Value(1.0), 0);
for (Walk t217425(get(self, NM(154), SITE(135541))); t217425.next();) { Value c2_88048 = t217425.now();
if (equal(get(c2_88048, NM(117), SITE(135542)), TX(4973))) {
{
const Value t217426 = listOf(get(c2_88048, NM(3034), SITE(135543))); Value a2_88049 = element(t217426, 0.0); Value b_88050 = element(t217426, 1.0); Value d_88051 = element(t217426, 2.0); Value e_88052 = element(t217426, 3.0);
(void)({ const Value t217427 = global(NM(2), SITE(135544)); ({ const Value t217428[] = {c2_88048, made(SHAPE(2103), {(mi_88046 ? d_88051 : a2_88049), (mi_88046 ? e_88052 : b_88050), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_88046 ? (equal(e_88052, Value(10.0)) ? 2.0 : 4.0) : (equal(b_88050, Value(40.0)) ? 4.0 : (truthy(get(c2_88048, NM(3241), SITE(135545))) ? 2.0 : 4.0))))})}; invoke(t217427, NM(406), SITE(135546), t217428, uint32_t(2)); }); });
}
}
}
Value s2_88047 = ({ const Value t217429 = get(self, NM(154), SITE(135547)); ({ const Value t217430[] = {Value(function(w15046, "", 1, {}, 2))}; invoke(t217429, NM(332), SITE(135548), t217430, uint32_t(1)); }); });
(void)({ const double t217431 = (mi_88046 ? 220.0 : 350.0); set(self, NM(504), Value(t217431), SITE(135549)); t217431; });
if (truthy(s2_88047)) {
(void)({ const Value t217432 = get(s2_88047, NM(600), SITE(135550)); set(self, NM(504), t217432, SITE(135551)); t217432; });
}
return undefined;
}
// lit5 130730
Value w15080(const Call& c) { (void)c;     Value t_88326 = c[0]; 
return Value((({ Value t218102 = get(t_88326, NM(1379), SITE(136208)); equal(t218102, ({ 0.0; undefined; })); }) || less(get(t_88326, NM(1379), SITE(136209)), Value(0.0), 1)));
}
// door 131778
Value w15186(const Call& c) { (void)c;     Value D9_88750 = c[0]; 
(void)({ const Value t219587 = D9_88750; ({ const Value t219588[] = {TX(13404), Value(0.45), TX(1415), Value(0.75)}; invoke(t219587, NM(168), SITE(136947), t219588, uint32_t(4)); }); });
for (Walk t219589(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t219589.next();) { Value h4_88751 = t219589.now();
{
(void)({ const Value t219590 = D9_88750; ({ const Value t219591[] = {listed({listed({Value(8.0), h4_88751}), listed({Value(60.0), h4_88751})}), Value(0.4), TX(1415), Value(0.6)}; invoke(t219590, NM(168), SITE(136948), t219591, uint32_t(4)); }); });
(void)({ const Value t219592 = D9_88750; ({ const Value t219593[] = {listed({listed({Value(8.0), add(h4_88751, Value(0.5))}), listed({Value(60.0), add(h4_88751, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t219592, NM(168), SITE(136949), t219593, uint32_t(4)); }); });
}
}
(void)({ const Value t219594 = D9_88750; ({ const Value t219595[] = {({ const Value t219596 = D9_88750; ({ const Value t219597[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t219596, NM(212), SITE(136950), t219597, uint32_t(5)); }); }), TX(1415)}; invoke(t219594, NM(166), SITE(136951), t219595, uint32_t(2)); }); });
(void)({ const Value t219598 = D9_88750; ({ const Value t219599[] = {({ const Value t219600 = D9_88750; ({ const Value t219601[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t219600, NM(212), SITE(136952), t219601, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t219598, NM(166), SITE(136953), t219599, uint32_t(4)); }); });
(void)({ const Value t219602 = D9_88750; ({ const Value t219603[] = {TX(13405), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t219602, NM(166), SITE(136954), t219603, uint32_t(4)); }); });
(void)({ const Value t219604 = D9_88750; ({ const Value t219605[] = {TX(13406), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t219604, NM(168), SITE(136955), t219605, uint32_t(5)); }); });
(void)({ const Value t219606 = D9_88750; ({ const Value t219607[] = {TX(13407), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t219606, NM(166), SITE(136956), t219607, uint32_t(4)); }); });
(void)({ const Value t219608 = D9_88750; ({ const Value t219609[] = {TX(13408), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t219608, NM(168), SITE(136957), t219609, uint32_t(5)); }); });
return undefined;
}
// X 132850
Value f15271(Value d_89091, Value cx_89055, Value fx2_89081, double w_89088, Value dir_89085, Value k_89054) { 
return add(cx_89055, Value((num(add(fx2_89081, Value(((std::cos(w_89088) * num(d_89091)) * num(dir_89085))))) * num(k_89054))));
}
// chip 133199
Value w15290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89168 = c[0]; Value from3_89169 = c[1]; const Value t221101 = c[2]; needObject(t221101); Value px3_89170 = get(t221101, NM(1789), SITE(138005)); Value py2_89171 = get(t221101, NM(3280), SITE(138006)); Value k_89172 = get(t221101, NM(117), SITE(138007)); Value span6_89173 = get(t221101, NM(151), SITE(138008)); Value D9_89174 = get(t221101, NM(842), SITE(138009)); Value X02_89175 = get(t221101, NM(99), SITE(138010)); Value Y02_89176 = get(t221101, NM(3281), SITE(138011)); Value W8_89177 = get(t221101, NM(749), SITE(138012)); Value H6_89178 = get(t221101, NM(186), SITE(138013)); Value calm2_89179 = get(t221101, NM(739), SITE(138014)); Value ex_89180 = get(t221101, NM(1694), SITE(138015)); Value ey_89181 = get(t221101, NM(3282), SITE(138016)); 
Value F6_89182 = get(x_89168, NM(255), SITE(138017));
Value t_89183 = null;
for (Walk t221102(get(self, NM(168), SITE(138018))); t221102.next();) { Value q2_89184 = t221102.now();
{
double u_89185 = ({ Value t221103 = get(q2_89184, NM(1118), SITE(138019)); (num(t221103) / num(get(q2_89184, NM(854), SITE(138020)))); }); double a2_89186 = (({ double t221104 = (std::sin((M_PI * Jmin(1.0, (((u_89185 * 1.6) > 1.0) ? (0.5 + ((u_89185 - 0.625) / 0.75)) : (u_89185 * 0.8))))) * num(get(q2_89184, NM(1379), SITE(138021)))); (t221104 * num(get(self, NM(1257), SITE(138022)))); }) * num(calm2_89179)); double up6_89187 = ({ Value t221105 = get(q2_89184, NM(1118), SITE(138023)); (num(t221105) * num(get(q2_89184, NM(360), SITE(138024)))); }); double tall_89188 = (Jmin(num(get(q2_89184, NM(983), SITE(138025))), (0.12 + (up6_89187 * 1.25))) * num(k_89172));
if (((a2_89186 < 0.03) || (tall_89188 < 5.0))) {
continue;
}
double lean5_89189 = ((-(0.05 + (0.09 * num(get(self, NM(245), SITE(138026)))))) * num(k_89172)); Value base9_89190 = add(px3_89170, Value(((num(get(q2_89184, NM(6), SITE(138027))) * num(span6_89173)) * num(k_89172))));
(void)({ lean5_89189; undefined; });
double w_89191 = std::ceil((((num(get(q2_89184, NM(271), SITE(138028))) * 3.4) * num(k_89172)) * num(D9_89174))); double h4_89192 = std::ceil((tall_89188 * num(D9_89174))); double x02_89193 = Jround((num(add(Value((num(base9_89190) * num(D9_89174))), ex_89180)) - (w_89191 / 2.0))); double y02_89194 = Jround((num(add(Value((num(py2_89171) * num(D9_89174))), ey_89181)) - h4_89192)); double sl_89195 = Jmax(2.0, (2.0 * num(D9_89174))); double n3_89196 = (std::ceil((h4_89192 / sl_89195)) + 1.0); Value R3_89197 = ({ const Value t221107 = self; Value t221106 = get(t221107, NM(586), SITE(138029)); if (!truthy(t221106)) { t221106 = Value(array()); set(t221107, NM(586), t221106, SITE(138030)); } t221106; });
(void)({ Value t221108 = t_89183; if (!truthy(t221108)) { t221108 = (truthy(from3_89169) ? ({ const Value t221109 = F6_89182; ({ const Value t221110[] = {from3_89169}; invoke(t221109, NM(3283), SITE(138031), t221110, uint32_t(1)); }); }) : ({ const Value t221111 = F6_89182; ({ const Value t221112[] = {x_89168, X02_89175, Y02_89176, W8_89177, H6_89178}; invoke(t221111, NM(3284), SITE(138032), t221112, uint32_t(5)); }); })); t_89183 = t221108; } t221108; });
(void)({ const double t221113 = (n3_89196 * 3.0); set(R3_89197, NM(7), Value(t221113), SITE(138033)); t221113; });
{ double i_89198 = 0.0;
for (; (i_89198 < n3_89196); (i_89198 = (i_89198 + 1.0))) {
{
double j_89199 = Jmin(h4_89192, (i_89198 * sl_89195)); double m3_89200 = (((h4_89192 - j_89199) / num(D9_89174)) / num(k_89172)); double f3_89201 = (1.0 - (j_89199 / h4_89192)); double amp_89202 = ((((num(D9_89174) * num(k_89172)) * 0.034) * a2_89186) * (1.0 - (0.45 * f3_89201)));
(void)({ const double t221115 = j_89199; put(R3_89197, Value((i_89198 * 3.0)), Value(t221115)); t221115; });
(void)({ double t221120 = ((i_89198 * 3.0) + 1.0); ({ const double t221119 = (amp_89202 * num(({ Value t221118 = ({ const Value t221116[] = {Value(((m3_89200 * 6.0) - (up6_89187 * 6.0))), get(q2_89184, NM(64), SITE(138034))}; call(G.noise2_4014, undefined, t221116, uint32_t(2)); }); add(t221118, Value((0.3 * num(({ const Value t221117[] = {Value(((m3_89200 * 13.0) - (up6_89187 * 12.0))), add(get(q2_89184, NM(64), SITE(138035)), Value(3.0))}; call(G.noise2_4014, undefined, t221117, uint32_t(2)); }))))); }))); put(R3_89197, Value(t221120), Value(t221119)); t221119; }); });
(void)({ double t221123 = ((i_89198 * 3.0) + 2.0); ({ const double t221122 = ((amp_89202 * 0.4) * num(({ const Value t221121[] = {Value(((m3_89200 * 7.0) - (up6_89187 * 8.0))), add(get(q2_89184, NM(64), SITE(138036)), Value(5.0))}; call(G.noise2_4014, undefined, t221121, uint32_t(2)); }))); put(R3_89197, Value(t221123), Value(t221122)); t221122; }); });
}
} }
(void)({ const Value t221124 = F6_89182; ({ const Value t221125[] = {x_89168, t_89183, (truthy(from3_89169) ? Value(0.0) : X02_89175), (truthy(from3_89169) ? Value(0.0) : Y02_89176), Value(x02_89193), Value(y02_89194), Value(w_89191), R3_89197, Value((((0.02 * num(k_89172)) * num(D9_89174)) * a2_89186)), G.SOFT5_4015}; invoke(t221124, NM(417), SITE(138037), t221125, uint32_t(10)); }); });
}
}
return undefined;
}
// bow 133449
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value o_89278 = c[0]; Value u_89279 = c[1]; Value d_89280 = c[2]; 
double s2_89281 = ({ Value t221256 = ({ const Value t221254[] = {Value((num(u_89279) * 2.2))}; call(G.ease9_4028, undefined, t221254, uint32_t(1)); }); (num(t221256) * (1.0 - num(({ const Value t221255[] = {Value((((num(u_89279) - num(d_89280)) + 0.6) * 2.0))}; call(G.ease9_4028, undefined, t221255, uint32_t(1)); })))); });
(void)({ const Value t221257[] = {o_89278, Value((G.STAND2_4045 - (0.02 * s2_89281))), Value((58.0 * s2_89281)), Value((14.0 * s2_89281)), TX(2096), TX(2096)}; call(G.pose2_4061, undefined, t221257, uint32_t(6)); });
(void)({ const Value t221259 = ({ const Value t221258[] = {element(o_89278, 9.0), Value((-0.2)), Value(s2_89281)}; call(G.mix13_4027, undefined, t221258, uint32_t(3)); }); put(o_89278, Value(9.0), t221259); t221259; });
(void)({ const Value t221261 = ({ const Value t221260[] = {element(o_89278, 11.0), Value(0.28), Value(s2_89281)}; call(G.mix13_4027, undefined, t221260, uint32_t(3)); }); put(o_89278, Value(11.0), t221261); t221261; });
(void)({ const Value t221263 = ({ const Value t221262[] = {element(o_89278, 12.0), Value((-0.28)), Value(s2_89281)}; call(G.mix13_4027, undefined, t221262, uint32_t(3)); }); put(o_89278, Value(12.0), t221263); t221263; });
return undefined;
}
// phone 133462
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value o_89285 = c[0]; Value u_89286 = c[1]; 
return ({ const Value t221270[] = {o_89285, Value(G.STAND2_4045), Value((1.0 + (std::sin((num(u_89286) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_89286), 3.4) > 2.0) ? TX(2642) : TX(753)), TX(6566)}; call(G.pose2_4061, undefined, t221270, uint32_t(6)); });
}
// sweep 133541
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value o_89320 = c[0]; Value u_89321 = c[1]; 
(void)({ const Value t221356[] = {o_89320, Value((G.STAND2_4045 - 0.05)), Value(20.0), Value(24.0), TX(13526), TX(910)}; call(G.pose2_4061, undefined, t221356, uint32_t(6)); });
double s2_89322 = std::sin(((num(u_89321) * G.TAU62_4020) * 0.7));
(void)({ const Value t221357 = o_89320; const Value t221358 = Value(9.0); const Value t221359 = element(t221357, t221358); const Value t221360 = add(t221359, Value((0.12 * s2_89322))); put(t221357, t221358, t221360); t221360; });
(void)({ const Value t221361 = o_89320; const Value t221362 = Value(11.0); const Value t221363 = element(t221361, t221362); const Value t221364 = add(t221363, Value((0.1 * s2_89322))); put(t221361, t221362, t221364); t221364; });
(void)({ const double t221365 = 0.18; put(o_89320, Value(3.0), Value(t221365)); t221365; });
(void)({ const double t221366 = (-0.16); put(o_89320, Value(6.0), Value(t221366)); t221366; });
return undefined;
}
// function 136711
Value w15543(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90808 = c.fn->held_()[0]; const Value b_90810 = c.fn->held_()[1]; const Value r_90809 = c.fn->held_()[2];  Value v_90811 = c[0]; const Value t225735 = listOf(c[1]); Value x_90812 = element(t225735, 0.0); Value y_90813 = element(t225735, 1.0); Value q2_90814 = element(t225735, 2.0); 
return ((((less(add(y_90813, Value((num(q2_90814) * 0.97))), t_90808, 1) && less(Value((num(y_90813) - num(q2_90814))), b_90810, 0)) && less(add(x_90812, q2_90814), v_90811, 1)) && less(Value((num(x_90812) - num(q2_90814))), r_90809, 0)) ? Value(Jmax(num(v_90811), num(add(add(x_90812, Value(std::sqrt(Jmax(0.0, ({ double t225737 = (num(q2_90814) * num(q2_90814)); (t225737 - Jpow(Jmax(0.0, (num(({ const Value t225736[] = {y_90813, t_90808, b_90810}; call(G.clamp20_4117, undefined, t225736, uint32_t(3)); })) - num(y_90813))), 2.0)); }))))), Value(6.0))))) : v_90811);
}
// function 137364
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value k_91139 = c[0]; 
return listed({({ const Value t226869 = k_91139; ({ const Value t226870[] = {lengthOf(({ const Value t226871[] = {get(G.D7_4148, NM(921), SITE(143053))}; call(G.pre_4144, undefined, t226871, uint32_t(1)); }), SITE(143054))}; invoke(t226869, NM(197), SITE(143055), t226870, uint32_t(1)); }); }), ({ const Value t226872 = global(NM(3409), SITE(143056)); ({ const Value t226873[] = {k_91139}; invoke(t226872, NM(3410), SITE(143057), t226873, uint32_t(1)); }); })});
}
// function 137658
Value w15668(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_91242 = num(c.fn->held_()[0]); const Value inp_91240 = c.fn->held_()[1]; const Value t_91211 = c.fn->held_()[2]; const Value k_91241 = c.fn->held_()[3];   
if ((g_91242 >= 0.0)) {
(void)({ Value t227225 = get(t_91211, NM(2263), SITE(143421)); ({ const double t227224 = num(get(inp_91240, NM(475), SITE(143420))); put(t227225, Value(g_91242), Value(t227224)); t227224; }); });
} else {
(void)({ const double t227226 = num(get(inp_91240, NM(475), SITE(143422))); put(t_91211, k_91241, Value(t227226)); t227226; });
}
(void)({ const Value t227227 = self; invoke(t227227, NM(54), SITE(143423), nullptr, uint32_t(0)); });
return undefined;
}
// function 138905
Value w15790(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_91605 = c.fn->held_()[0];  Value ok2_91606 = c[0]; Value no_91607 = c[1]; 
Value p_91608 = ({ const Value t228734 = get(self, NM(1942), SITE(144903)); ({ const Value t228735[] = {({ const Value t228736 = b_91605; ({ const Value t228737[] = {Value(0.0)}; invoke(t228736, NM(197), SITE(144904), t228737, uint32_t(1)); }); }), ok2_91606, no_91607}; invoke(t228734, NM(3517), SITE(144905), t228735, uint32_t(3)); }); });
(void)({ Value t228739; t228739 = ({ const Value t228740 = p_91608; if (t228740.none()) goto L228738; const Value t228741 = get(t228740, NM(1201), SITE(144906)); if (t228741.none()) goto L228738; ({ const Value t228742[] = {ok2_91606, no_91607}; call(t228741, t228740, t228742, uint32_t(2)); }); }); L228738: t228739; });
return undefined;
}
// function 139133
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value e_91728 = c[0]; 
return Value(({ double t229406 = (equal(get(e_91728, NM(63), SITE(145365)), TX(11)) ? (num(({ const Value t229401[] = {e_91728, TX(13801), TX(13802), TX(13803)}; call(G.at12_4200, undefined, t229401, uint32_t(4)); })) * 0.5) : (num(({ const Value t229402 = e_91728; ({ const Value t229403[] = {TX(175)}; invoke(t229402, NM(6), SITE(145364), t229403, uint32_t(1)); }); })) * 0.5)); (t229406 * num(({ Value t229405 = ({ Value t229404 = get(e_91728, NM(231), SITE(145366)); add(t229404, get(e_91728, NM(3535), SITE(145367))); }); add(t229405, Value((0.3 * num(get(e_91728, NM(300), SITE(145368)))))); }))); }));
}
// function 139155
Value w15879(const Call& c) { (void)c;     Value e_91747 = c[0]; 
return Value((({ double t229540 = ({ double t229537 = ({ Value t229534 = ({ const Value t229530 = e_91747; ({ const Value t229531[] = {TX(79), TX(7718), TX(1782), TX(175), TX(1888)}; invoke(t229530, NM(6), SITE(145427), t229531, uint32_t(5)); }); }); (num(t229534) * (truthy(({ const Value t229532 = e_91747; ({ const Value t229533[] = {TX(192)}; invoke(t229532, NM(6), SITE(145428), t229533, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t229537 * num(({ const Value t229535 = e_91747; ({ const Value t229536[] = {Value((-1.0)), Value(4.0)}; invoke(t229535, NM(357), SITE(145429), t229536, uint32_t(2)); }); }))); }); (t229540 * num(add(Value(0.35), ({ const Value t229538 = e_91747; ({ const Value t229539[] = {Value(205.0), Value(335.0)}; invoke(t229538, NM(374), SITE(145430), t229539, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139195
Value w15917(const Call& c) { (void)c;     Value e_91785 = c[0]; 
return Value(({ double t229755 = ({ Value t229753 = ({ const Value t229750 = e_91785; ({ const Value t229751[] = {TX(7879), TX(175), TX(3220), TX(40)}; invoke(t229750, NM(6), SITE(145535), t229751, uint32_t(4)); }); }); (num(t229753) * (truthy(({ const Value t229752 = get(e_91785, NM(1310), SITE(145536)); truthy(t229752) ? t229752 : Value(less(get(e_91785, NM(83), SITE(145537)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t229755 * num(({ Value t229754 = get(e_91785, NM(300), SITE(145538)); add(t229754, Value((0.7 * num(get(e_91785, NM(3535), SITE(145539)))))); }))); }));
}
// function 139227
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value e_91813 = c[0]; 
return Value((({ double t229986 = ({ Value t229984 = ({ Value t229982 = ({ const Value t229978 = e_91813; ({ const Value t229979[] = {Value(1800.0)}; invoke(t229978, NM(183), SITE(145636), t229979, uint32_t(1)); }); }); add(t229982, Value((0.5 * num(({ const Value t229980 = e_91813; ({ const Value t229981[] = {TX(40)}; invoke(t229980, NM(6), SITE(145637), t229981, uint32_t(1)); }); }))))); }); (num(t229984) * num(({ const Value t229983[] = {e_91813}; call(G.work_4203, undefined, t229983, uint32_t(1)); }))); }); (t229986 * num(({ const Value t229985[] = {get(e_91813, NM(84), SITE(145638)), Value((-4.0)), Value(3.0)}; call(G.up3_4198, undefined, t229985, uint32_t(3)); }))); }) * 0.3));
}
// function 139229
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value e_91815 = c[0]; 
return Value((({ Value t229999 = ({ const Value t229996 = e_91815; ({ const Value t229997[] = {TX(40)}; invoke(t229996, NM(6), SITE(145641), t229997, uint32_t(1)); }); }); (num(t229999) * num(({ const Value t229998[] = {e_91815}; call(G.work_4203, undefined, t229998, uint32_t(1)); }))); }) * 0.22));
}
// function 139260
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value e_91845 = c[0]; 
return Value(({ double t230263 = ({ double t230260 = ({ Value t230258 = ({ Value t230257 = ({ const Value t230254[] = {e_91845, TX(105), TX(6324), TX(144)}; call(G.at12_4200, undefined, t230254, uint32_t(4)); }); add(t230257, ({ const Value t230255 = e_91845; ({ const Value t230256[] = {TX(6219), Value(3000.0)}; invoke(t230255, NM(2136), SITE(145753), t230256, uint32_t(2)); }); })); }); (num(t230258) * (equal(get(e_91845, NM(1849), SITE(145754)), Value(6.0)) ? 1.0 : 0.0)); }); (t230260 * num(({ const Value t230259[] = {e_91845, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4201, undefined, t230259, uint32_t(4)); }))); }); (t230263 * (1.0 - num(({ const Value t230261 = e_91845; ({ const Value t230262[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t230261, NM(374), SITE(145755), t230262, uint32_t(3)); }); })))); }));
}
// function 139399
Value w16057(const Call& c) { (void)c;     Value e_91933 = c[0]; 
return Value((({ double t230636 = ({ double t230633 = ({ Value t230630 = ({ const Value t230628 = e_91933; ({ const Value t230629[] = {TX(1836)}; invoke(t230628, NM(6), SITE(145935), t230629, uint32_t(1)); }); }); (num(t230630) * double((less(get(e_91933, NM(167), SITE(145936)), Value(1000.0), 1) && less(get(e_91933, NM(167), SITE(145937)), Value(2100.0), 0)))); }); (t230633 * num(({ const Value t230631 = e_91933; ({ const Value t230632[] = {Value(0.0), Value(5.0)}; invoke(t230631, NM(357), SITE(145938), t230632, uint32_t(2)); }); }))); }); (t230636 * num(add(Value(0.4), ({ const Value t230634 = e_91933; ({ const Value t230635[] = {Value(210.0), Value(310.0)}; invoke(t230634, NM(374), SITE(145939), t230635, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139421
Value w16078(const Call& c) { (void)c;     Value e_91954 = c[0]; 
return Value((({ Value t230808 = ({ Value t230805 = ({ const Value t230801 = e_91954; ({ const Value t230802[] = {TX(1812), TX(184), TX(1744), TX(13794)}; invoke(t230801, NM(6), SITE(146029), t230802, uint32_t(4)); }); }); add(t230805, Value((0.3 * num(({ const Value t230803 = e_91954; ({ const Value t230804[] = {TX(2032)}; invoke(t230803, NM(6), SITE(146030), t230804, uint32_t(1)); }); }))))); }); (num(t230808) * num(({ const Value t230806 = e_91954; ({ const Value t230807[] = {Value(12.0), Value(22.0)}; invoke(t230806, NM(357), SITE(146031), t230807, uint32_t(2)); }); }))); }) * 0.5));
}
// function 140102
Value w16251(const Call& c) { (void)c;     Value q2_92346 = c[0]; 
return Value(less(element(q2_92346, 2.0), Value(0.03), 1));
}
// function 141056
Value w16350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_92743 = c[0]; 
return Value(({ Value t234080 = get(element(get(self, NM(3579), SITE(148918)), q2_92743), NM(63), SITE(148919)); equal(t234080, get(self, NM(63), SITE(148920))); }));
}
// tend 141544
Value w16399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_92947 = c[0]; Value came_92948 = c[1]; 
if (truthy(({ const Value t234665 = want_92947; !truthy(t234665) ? t234665 : get(get(self, NM(162), SITE(149477)), NM(2233), SITE(149478)); }))) {
{
(void)({ const double t234666 = 0.0; set(self, NM(910), Value(t234666), SITE(149479)); t234666; });
if (truthy(({ const Value t234667 = get(self, NM(1578), SITE(149480)); !truthy(t234667) ? t234667 : Value(!truthy(get(self, NM(2291), SITE(149481)))); }))) {
(void)({ const Value t234669 = ({ const Value t234668 = self; invoke(t234668, NM(544), SITE(149482), nullptr, uint32_t(0)); }); ({ const Value t234670[] = {came_92948}; invoke(t234669, NM(1201), SITE(149483), t234670, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2291), SITE(149484)))) {
return undefined;
}
Value t_92949 = ({ const Value t234671 = global(NM(1010), SITE(149485)); invoke(t234671, NM(921), SITE(149486), nullptr, uint32_t(0)); });
(void)({ const Value t234673 = self; Value t234672 = get(t234673, NM(910), SITE(149487)); if (!truthy(t234672)) { t234672 = t_92949; set(t234673, NM(910), t234672, SITE(149488)); } t234672; });
if (((num(t_92949) - num(get(self, NM(910), SITE(149489)))) > 60000.0)) {
(void)({ const Value t234674 = self; invoke(t234674, NM(895), SITE(149490), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 141587
Value w16408(const Call& c) { (void)c;   const Value H6_92965 = c.fn->held_()[0];  Value a2_92975 = c[0]; Value b_92976 = c[1]; 
return Value(({ Value t234762 = element(H6_92965, get(a2_92975, NM(1), SITE(149560))); (num(t234762) - num(element(H6_92965, get(b_92976, NM(1), SITE(149561))))); }));
}
// function 142179
Value w16510(const Call& c) { (void)c;     Value v_93280 = c[0]; 
return Value(!equal(v_93280, ({ 0.0; undefined; })));
}
// function 142437
Value w16520(const Call& c) { (void)c;   const Value l_93382 = c.fn->held_()[0]; const Value r_93383 = c.fn->held_()[1];  Value c2_93387 = c[0]; 
return Value((less(c2_93387, l_93382, 1) && less(c2_93387, r_93383, 0)));
}
// function 143069
Value w16555(const Call& c) { (void)c;   const Value h4_93654 = c.fn->held_()[0];  Value i_93655 = c[0]; 
return ({ const Value t236877[] = {({ const Value t236878 = h4_93654; ({ const Value t236879[] = {i_93655, add(i_93655, Value(2.0))}; invoke(t236878, NM(197), SITE(151288), t236879, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(151287)), undefined, t236877, uint32_t(2)); });
}
// dry 143260
Value w16587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93731 = get(self, NM(102), SITE(151557));
return ({ const Value t237195 = ({ const Value t237194 = get(self, NM(1143), SITE(151558)); truthy(t237194) ? t237194 : Value(!truthy(h4_93731)); }); truthy(t237195) ? t237195 : Value(!((((((less(get(h4_93731, NM(83), SITE(151559)), Value(0.02), 1) || less(get(h4_93731, NM(468), SITE(151560)), Value(0.13), 1)) || less(get(h4_93731, NM(2782), SITE(151561)), Value(0.02), 1)) || less(get(h4_93731, NM(2762), SITE(151562)), Value(0.02), 1)) || less(get(h4_93731, NM(1237), SITE(151563)), Value(0.02), 1)) || less(get(h4_93731, NM(1163), SITE(151564)), Value(0.1), 1)) || less(get(h4_93731, NM(245), SITE(151565)), Value((-4.0)), 0))); });
}
// seen2 143795
bool f16660(Value a2_94233, Value b_94234, Value box10_94213, Value right_94214, Value K_94211, Value s2_94215, Value k_94210) { 
return (({ Value t238268 = f16658(b_94234, box10_94213, K_94211, s2_94215, k_94210); less(t238268, get(box10_94213, NM(0), SITE(152493)), 1); }) && less(f16658(a2_94233, box10_94213, K_94211, s2_94215, k_94210), right_94214, 0));
}
// out 144713
Value w16742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t239266 = ({ Value t239264; t239264 = ({ const Value t239265 = get(self, NM(854), SITE(153564)); if (t239265.none()) goto L239263; get(t239265, NM(1704), SITE(153565)); }); L239263: t239264; }); truthy(t239266) ? t239266 : null; });
}
// mid6 147920
Value f17220(Value l2_95471) { 
return ({ Value t241324 = ({ const Value t241322 = ({ Arr* t241321 = array(1); spread(t241321, l2_95471); Value{t241321}; }); ({ const Value t241323[] = {Value(function(w17221, "", 2, {}, 2))}; invoke(t241322, NM(21), SITE(155839), t241323, uint32_t(1)); }); }); element(t241324, std::floor(((num(lengthOf(l2_95471, SITE(155840))) - 1.0) / 2.0))); });
}
// beats 147991
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95494 = c[0]; Value x_95495 = c[1]; Value y_95496 = c[2]; Value bracket_95497 = c[3]; 
return (truthy(get(({ const Value t241356[] = {({ const Value t241357[] = {s2_95494, x_95495, Value(2.0), made(SHAPE(2375), {bracket_95497})}; call(G.theirRun_6428, undefined, t241357, uint32_t(4)); }), ({ const Value t241358[] = {s2_95494, y_95496, Value(2.0), made(SHAPE(2375), {bracket_95497})}; call(G.theirRun_6428, undefined, t241358, uint32_t(4)); }), made(SHAPE(2375), {bracket_95497})}; call(G.decide_6427, undefined, t241356, uint32_t(3)); }), NM(239), SITE(155868))) ? x_95495 : y_95496);
}
// told3 148047
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95528 = c[0]; 
return ({ const Value t241422[] = {Value(((num(({ const Value t241423 = get(car3_95528, NM(1923), SITE(155905)); truthy(t241423) ? t241423 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4397, undefined, t241422, uint32_t(1)); });
}
// text 148450
Value w17332(const Call& c) { (void)c;      
return TX(15152);
}
// wet 149287
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95901 = c[0]; 
Value e_95902 = get(s2_95901, NM(1985), SITE(156888));
(void)({ const Value t242736[] = {({ const bool t242744 = ((equal(({ Value t242738; t242738 = ({ const Value t242739 = e_95902; if (t242739.none()) goto L242737; get(t242739, NM(9), SITE(156889)); }); L242737: t242738; }), TX(3119)) && equal(get(e_95902, NM(1731), SITE(156890)), TX(3202))) && equal(({ Value t242741; t242741 = ({ const Value t242742 = get(e_95902, NM(295), SITE(156891)); if (t242742.none()) goto L242740; get(t242742, NM(83), SITE(156892)); }); L242740: t242741; }), TX(3120))); !t242744 ? Value(t242744) : ({ const Value t242743[] = {s2_95901, e_95902}; call(G.roadRubber_4585, undefined, t242743, uint32_t(2)); }); }), TX(15358)}; call(G.need2_4567, undefined, t242736, uint32_t(2)); });
(void)({ const bool t242745 = true; set(e_95902, NM(468), Value(t242745), SITE(156893)); t242745; });
if (!looseEqual(get(get(e_95902, NM(1933), SITE(156894)), NM(2002), SITE(156895)), null)) {
(void)({ Value t242750 = get(e_95902, NM(1933), SITE(156901)); ({ const Value t242749 = ({ const Value t242746[] = {Value(({ Value t242748 = get(get(e_95902, NM(1933), SITE(156896)), NM(2002), SITE(156897)); (num(t242748) * num(({ const Value t242747[] = {get(get(e_95902, NM(1933), SITE(156898)), NM(92), SITE(156899)), get(e_95902, NM(1321), SITE(156900)), TX(13982)}; call(G.over19_4491, undefined, t242747, uint32_t(3)); }))); }))}; call(G.r3_4399, undefined, t242746, uint32_t(1)); }); set(t242750, NM(2002), t242749, SITE(156902)); t242749; }); });
}
(void)({ const Value t242751 = G.A2_4571; ({ const Value t242752[] = {s2_95901}; invoke(t242751, NM(1472), SITE(156903), t242752, uint32_t(1)); }); });
return undefined;
}
// function 149519
Value w17494(const Call& c) { Globals& G = *now_; (void)c;     const Value t242928 = listOf(c[0]); Value k_95976 = element(t242928, 0.0); Value v_95977 = element(t242928, 1.0); 
return glue({k_95976, TX(190), ({ const Value t242929[] = {v_95977}; call(G.money_4401, undefined, t242929, uint32_t(1)); })});
}
// function 150547
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value c3_96187 = c[0]; 
return ({ const Value t243701[] = {c3_96187}; call(G.winterCar_4613, undefined, t243701, uint32_t(1)); });
}
// function 151004
Value w17731(const Call& c) { (void)c;   const Value S37_96496 = c.fn->held_()[0]; const Value broke_96494 = c.fn->held_()[1];   
return ({ const Value t244836 = ({ Value t244834; t244834 = ({ const Value t244835 = get(S37_96496, NM(2253), SITE(159253)); if (t244835.none()) goto L244833; get(t244835, NM(1915), SITE(159254)); }); L244833: t244834; }); !truthy(t244836) ? t244836 : call(broke_96494, undefined, nullptr, uint32_t(0)); });
}
// lampOf2 151545
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value t_96513 = c[0]; Value s2_96514 = c[1]; 
return listed({({ const Value t244858 = get(s2_96514, NM(3785), SITE(159278)); !t244858.none() ? t244858 : ({ const Value t244857[] = {t_96513}; call(G.dying_4660, undefined, t244857, uint32_t(1)); }); }), ({ const Value t244859 = get(s2_96514, NM(3786), SITE(159279)); !t244859.none() ? t244859 : Value(1.0); })});
}
// function 152107
Value w17841(const Call& c) { (void)c;     Value c2_96766 = c[0]; 
if (truthy(({ Value t245512; t245512 = ({ const Value t245513 = get(get(c2_96766, NM(64), SITE(159942)), NM(1428), SITE(159943)); if (t245513.none()) goto L245511; ({ const Value t245514[] = {TX(788)}; invoke(t245513, NM(249), SITE(159944), t245514, uint32_t(1)); }); }); L245511: t245512; }))) {
return undefined;
}
Value st4_96767 = get(c2_96766, NM(1472), SITE(159945)); Value a2_96768 = get(st4_96767, NM(470), SITE(159946)); Value t_96769 = get(st4_96767, NM(105), SITE(159947));
(void)({ const double t245515 = (0.1 + (0.06 * std::sin((num(get(c2_96766, NM(104), SITE(159948))) * 0.5)))); set(st4_96767, NM(470), Value(t245515), SITE(159949)); t245515; });
(void)({ const Value t245516 = get(c2_96766, NM(104), SITE(159950)); set(st4_96767, NM(105), t245516, SITE(159951)); t245516; });
(void)({ const double t245517 = (num(get(c2_96766, NM(104), SITE(159952))) * 3.0); set(st4_96767, NM(2099), Value(t245517), SITE(159953)); t245517; });
(void)({ const double t245519 = ({ double t245518 = (9.25 * num(get(c2_96766, NM(104), SITE(159954)))); (t245518 - (2.7 * std::cos((num(get(c2_96766, NM(104), SITE(159955))) * 0.5)))); }); set(st4_96767, NM(3633), Value(t245519), SITE(159956)); t245519; });
(void)({ const double t245521 = ({ double t245520 = (1.35 * num(get(c2_96766, NM(104), SITE(159957)))); (t245520 - (1.62 * std::cos((num(get(c2_96766, NM(104), SITE(159958))) * 0.5)))); }); set(st4_96767, NM(910), Value(t245521), SITE(159959)); t245521; });
(void)({ const Value t245522 = st4_96767; ({ const Value t245523[] = {get(c2_96766, NM(0), SITE(159960))}; invoke(t245522, NM(3642), SITE(159961), t245523, uint32_t(1)); }); });
(void)({ const Value t245524 = a2_96768; set(st4_96767, NM(470), t245524, SITE(159962)); t245524; });
(void)({ const Value t245525 = t_96769; set(st4_96767, NM(105), t245525, SITE(159963)); t245525; });
return undefined;
}
// strokes 152180
Value w17851(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96790 = c[0]; Value b_96791 = c[1]; 
Value l_96792 = Value(array());
{ double q2_96793 = (M_PI / 18.0);
for (; ({ double t245561 = q2_96793; (t245561 < (num(b_96791) - 0.25)); }); (void)(q2_96793 = ({ double t245559 = q2_96793; (t245559 + G.TICK2_4684); }))) {
if (less(Value(q2_96793), a2_96790, 3)) {
(void)({ const Value t245562 = l_96792; ({ const Value t245563[] = {Value(q2_96793)}; invoke(t245562, NM(5), SITE(159986), t245563, uint32_t(1)); }); });
}
} }
return l_96792;
}
// star2 152539
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value p_96894 = c[0]; Value t245796 = c[1]; if (t245796.undef()) t245796 = Value(0.0); Value a2_96895 = t245796; 
double R3_96896 = 0.55;
(void)({ const Value t245797 = p_96894; ({ const Value t245798[] = {Value(0.0), Value(0.0), Value(0.3), TX(212)}; invoke(t245797, NM(94), SITE(160139), t245798, uint32_t(4)); }); });
{ double n3_96897 = 0.0;
for (; (n3_96897 < 9.0); (n3_96897 = (n3_96897 + 1.0))) {
(void)({ const Value t245800 = p_96894; ({ const Value t245801[] = {Value(0.0), Value(0.0), Value(function(w17924, "", 1, {Value(R3_96896)}, 2)), add(Value((({ double t245802 = n3_96897; (t245802 * num(G.TAU71_4707)); }) / 9.0)), a2_96895)}; invoke(t245800, NM(410), SITE(160140), t245801, uint32_t(4)); }); });
} }
(void)({ const Value t245803 = p_96894; ({ const Value t245804[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t245805 = p_96894; ({ const Value t245806[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6705)}), listed({Value(0.5), TX(5954)}), listed({Value(1.0), TX(1625)})}; invoke(t245805, NM(201), SITE(160141), t245806, uint32_t(7)); }); })}; invoke(t245803, NM(94), SITE(160142), t245804, uint32_t(4)); }); });
{ double n3_96901 = 0.0;
for (; (n3_96901 < 9.0); (n3_96901 = (n3_96901 + 1.0))) {
(void)({ const Value t245808 = p_96894; ({ const Value t245809[] = {Value((std::cos((({ double t245810 = n3_96901; (t245810 * num(G.TAU71_4707)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t245811 = n3_96901; (t245811 * num(G.TAU71_4707)); }) / 9.0)) * 0.16)), Value(0.011), TX(6710), Value(0.0)}; invoke(t245808, NM(94), SITE(160143), t245809, uint32_t(5)); }); });
} }
(void)({ const Value t245812 = p_96894; ({ const Value t245813[] = {Value(0.0), Value(0.0), Value(0.09), TX(1609)}; invoke(t245812, NM(94), SITE(160144), t245813, uint32_t(4)); }); });
(void)({ const Value t245814 = p_96894; ({ const Value t245815[] = {Value(0.0), Value(0.0), Value(0.035), TX(6701)}; invoke(t245814, NM(94), SITE(160145), t245815, uint32_t(4)); }); });
return undefined;
}
// hauled 153256
Value w18009(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97162 = c[0]; Value b_97163 = c[1]; 
return ({ const Value t246427 = ({ const Value t246426[] = {a2_97162, b_97163}; call(G.tugs_4688, undefined, t246426, uint32_t(2)); }); ({ const Value t246428[] = {Value(function(w18010, "", 1, {}, 2))}; invoke(t246427, NM(41), SITE(160598), t246428, uint32_t(1)); }); });
}
// function 153448
Value w18060(const Call& c) { (void)c;     Value c2_97268 = c[0]; 
return Value((less(get(c2_97268, NM(82), SITE(160838)), Value(1.0), 3) && less(get(c2_97268, NM(82), SITE(160839)), Value(4.0), 0)));
}
// still 153503
Value w18104(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_6516;
}
// function 153951
Value w18133(const Call& c) { (void)c;   const double fly3_97344 = num(c.fn->held_()[0]); const Value c2_97339 = c.fn->held_()[1];  Value p_97346 = c[0]; 
(void)({ const Value t246948 = p_97346; ({ const Value t246949[] = {TX(16067), TX(3994), Value(0.0)}; invoke(t246948, NM(768), SITE(161018), t246949, uint32_t(3)); }); });
(void)({ const Value t246950 = p_97346; ({ const Value t246951[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4092), Value(0.0)}; invoke(t246950, NM(584), SITE(161019), t246951, uint32_t(3)); }); });
if (truthy(fly3_97344)) {
(void)({ const Value t246952 = p_97346; ({ const Value t246953[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_97339, NM(104), SITE(161020))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16068), Value(0.0)}; invoke(t246952, NM(584), SITE(161021), t246953, uint32_t(3)); }); });
} else {
(void)({ const Value t246954 = p_97346; ({ const Value t246955[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4092), Value(0.006)}; invoke(t246954, NM(168), SITE(161022), t246955, uint32_t(3)); }); });
}
return undefined;
}
// lift5 154017
Value w18143(const Call& c) { (void)c;      
return undefined;
}
// chest2 154169
Value w18170(const Call& c) { (void)c;     Value p_97440 = c[0]; 
(void)({ const Value t247239 = p_97440; ({ const Value t247240[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t247239, NM(289), SITE(161216), t247240, uint32_t(3)); }); });
for (Walk t247241(listed({Value(0.08), Value(0.6)})); t247241.next();) { Value a2_97441 = t247241.now();
(void)({ const Value t247242 = p_97440; ({ const Value t247243[] = {a2_97441, Value(0.05), Value(0.05), TX(204)}; invoke(t247242, NM(94), SITE(161217), t247243, uint32_t(4)); }); });
}
(void)({ const Value t247244 = p_97440; ({ const Value t247245[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t247246 = p_97440; ({ const Value t247247[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16114)}), listed({Value(1.0), TX(16115)})}; invoke(t247246, NM(201), SITE(161218), t247247, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t247244, NM(108), SITE(161219), t247245, uint32_t(7)); }); });
(void)({ const Value t247248 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t247249[] = {Value(function(w18171, "", 3, {p_97440}, 2)), Value(0.12)}; invoke(t247248, NM(478), SITE(161220), t247249, uint32_t(2)); }); });
(void)({ const Value t247250 = p_97440; ({ const Value t247251[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3977)}; invoke(t247250, NM(108), SITE(161221), t247251, uint32_t(5)); }); });
return undefined;
}
// piston 154200
Value w18175(const Call& c) { (void)c;     Value p_97450 = c[0]; 
(void)({ const Value t247290 = p_97450; ({ const Value t247291[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3886)}; invoke(t247290, NM(108), SITE(161240), t247291, uint32_t(5)); }); });
(void)({ const Value t247292 = p_97450; ({ const Value t247293[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t247294 = p_97450; ({ const Value t247295[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(3836)}), listed({Value(0.4), TX(4007)}), listed({Value(1.0), TX(16131)})}; invoke(t247294, NM(201), SITE(161241), t247295, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t247292, NM(108), SITE(161242), t247293, uint32_t(7)); }); });
for (Walk t247296(listed({Value(0.1), Value(0.088), Value(0.076)})); t247296.next();) { Value y_97451 = t247296.now();
(void)({ const Value t247297 = p_97450; ({ const Value t247298[] = {listed({listed({Value(0.02), y_97451}), listed({Value(0.176), y_97451})}), TX(216), Value(0.004)}; invoke(t247297, NM(168), SITE(161243), t247298, uint32_t(3)); }); });
}
(void)({ const Value t247299 = p_97450; ({ const Value t247300[] = {Value(0.098), Value(0.052), Value(0.018), TX(216)}; invoke(t247299, NM(94), SITE(161244), t247300, uint32_t(4)); }); });
(void)({ const Value t247301 = p_97450; ({ const Value t247302[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16132), Value(0.008)}; invoke(t247301, NM(168), SITE(161245), t247302, uint32_t(3)); }); });
(void)({ const Value t247303 = p_97450; ({ const Value t247304[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16132), Value(0.006)}; invoke(t247303, NM(168), SITE(161246), t247304, uint32_t(3)); }); });
(void)({ const Value t247305 = p_97450; ({ const Value t247306[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(3973)}; invoke(t247305, NM(599), SITE(161247), t247306, uint32_t(5)); }); });
(void)({ const Value t247307 = p_97450; ({ const Value t247308[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(3996), Value(1.0), Value(0.008)}; invoke(t247307, NM(108), SITE(161248), t247308, uint32_t(7)); }); });
(void)({ const Value t247309 = p_97450; ({ const Value t247310[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(3996), Value(0.007)}; invoke(t247309, NM(158), SITE(161249), t247310, uint32_t(7)); }); });
(void)({ const Value t247311 = p_97450; ({ const Value t247312[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4084), Value(1.0), Value(0.004)}; invoke(t247311, NM(108), SITE(161250), t247312, uint32_t(7)); }); });
(void)({ const Value t247313 = p_97450; ({ const Value t247314[] = {TX(16133), Value(0.26), Value(0.063), Value(0.026), TX(4167)}; invoke(t247313, NM(104), SITE(161251), t247314, uint32_t(5)); }); });
(void)({ const Value t247315 = p_97450; ({ const Value t247316[] = {TX(16134), Value(0.26), Value(0.034), Value(0.026), TX(4167)}; invoke(t247315, NM(104), SITE(161252), t247316, uint32_t(5)); }); });
return undefined;
}
// answer2 154735
Value w18228(const Call& c) { (void)c;     Value shop2_97587 = c[0]; Value id_97588 = c[1]; Value n3_97589 = c[2]; Value S37_97590 = c[3]; 
if (equal(id_97588, TX(4041))) {
{
(void)({ const Value t247693[] = {TX(975), Value((-6.0))}; call(S37_97590, undefined, t247693, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_97588, TX(630))) {
{
(void)({ const Value t247694[] = {TX(922)}; call(S37_97590, undefined, t247694, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_97588, TX(1325))) {
{
(void)({ const Value t247695[] = {TX(290)}; call(S37_97590, undefined, t247695, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_97588, TX(3638))) {
{
(void)({ const Value t247696[] = {TX(1058)}; call(S37_97590, undefined, t247696, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_97588, TX(921))) {
{
(void)({ const Value t247697[] = {TX(3793), Value((-8.0))}; call(S37_97590, undefined, t247697, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_97588, TX(4043))) {
{
(void)({ const Value t247698[] = {TX(1123), Value((-6.0))}; call(S37_97590, undefined, t247698, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 155286
Value w18321(const Call& c) { (void)c;   const Value c2_97802 = c.fn->held_()[0];  Value p2_97805 = c[0]; 
(void)({ const Value t248387 = p2_97805; ({ const Value t248388[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1693), Value(0.012)}; invoke(t248387, NM(168), SITE(161974), t248388, uint32_t(3)); }); });
(void)({ const Value t248389 = p2_97805; ({ const Value t248390[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1693)}; invoke(t248389, NM(108), SITE(161975), t248390, uint32_t(5)); }); });
(void)({ const Value t248391 = p2_97805; ({ const Value t248392[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(6859), Value(0.0)}; invoke(t248391, NM(94), SITE(161976), t248392, uint32_t(5)); }); });
(void)({ const Value t248393 = p2_97805; ({ const Value t248394[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_97802, NM(104), SITE(161977))) * 23.0)))))}; invoke(t248393, NM(288), SITE(161978), t248394, uint32_t(5)); }); });
return undefined;
}
// shed 155538
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value d_97980 = c[0]; 
return made(SHAPE(2519), {TX(2669), listed({({ Obj* t248821 = object(6); copyInto(t248821, d_97980); t248821->put(NM(398), TX(4312)); t248821->put(NM(92), Value(19.0)); t248821->put(NM(1878), get(d_97980, NM(117), SITE(162230))); t248821->put(NM(82), Value((truthy(({ const Value t248822[] = {d_97980}; call(G.kin2_4854, undefined, t248822, uint32_t(1)); })) ? 17.0 : 19.6))); t248821->put(NM(871), ({ Value t248823 = made(SHAPE(872), {G.shedV10_6525, G.shedTruck_6526, G.shedStar_6527, G.shedBlown_6528}); element(t248823, get(d_97980, NM(117), SITE(162231))); })); Value{t248821}; })})});
}
// function 157093
Value w18476(const Call& c) { (void)c;   const Value x_98234 = c.fn->held_()[0];  Value p_98240 = c[0]; 
return ({ const Value t249241 = p_98240; ({ const Value t249242[] = {Value((num(x_98234) - 0.5)), Value(0.0), Value(function(w18477, "", 1, {}, 2))}; invoke(t249241, NM(410), SITE(162512), t249242, uint32_t(3)); }); });
}
// function 157097
Value w18479(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98243 = c[0]; 
Value w_98244 = ({ const Value t249245[] = {TX(2785), get(get(c2_98243, NM(614), SITE(162517)), NM(426), SITE(162518))}; construct(G.Way2_4691, t249245, uint32_t(2)); });
(void)({ const Value t249252 = ({ const Value t249250 = ({ const Value t249248 = ({ const Value t249246 = w_98244; ({ const Value t249247[] = {Value(1.0)}; invoke(t249246, NM(625), SITE(162519), t249247, uint32_t(1)); }); }); ({ const Value t249249[] = {TX(726), Value(6.4), made(SHAPE(98), {TX(49)})}; invoke(t249248, NM(904), SITE(162520), t249249, uint32_t(3)); }); }); ({ const Value t249251[] = {TX(783), Value(1.6)}; invoke(t249250, NM(904), SITE(162521), t249251, uint32_t(2)); }); }); invoke(t249252, NM(65), SITE(162522), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98244, NM(104), SITE(162523)), listed({listed({Value(1.2), TX(2785), TX(49)})}), Value(array()), Value(function(w18480, "at", 1, {w_98244}, 2))});
}
// function 157248
Value w18525(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98374 = c.fn->held_()[0];  Value p2_98379 = c[0]; 
return ({ const Value t249592[] = {p2_98379, made(SHAPE(2479), {t_98374, Value((less(t_98374, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1390, undefined, t249592, uint32_t(2)); });
}
// function 158002
Value w18650(const Call& c) { (void)c;   const Value v_98699 = c.fn->held_()[0]; const Value s2_98704 = c.fn->held_()[1]; const Value g_98702 = c.fn->held_()[2]; const Value p_98703 = c.fn->held_()[3];   
(void)({ const bool t250531 = true; set(v_98699, NM(910), Value(t250531), SITE(163606)); t250531; });
for (Walk t250532(listed({s2_98704, g_98702, p_98703})); t250532.next();) { Value q2_98710 = t250532.now();
{ try {
(void)({ Value t250535; t250535 = ({ const Value t250536 = q2_98710; if (t250536.none()) goto L250534; invoke(t250536, NM(3433), SITE(163607), nullptr, uint32_t(0)); }); L250534: t250535; });
}
 catch (Thrown& t250533) { (void)t250533; 
} }
}
return undefined;
}
// function 158554
Value w18729(const Call& c) { (void)c;   const Value G15_98898 = c.fn->held_()[0]; const double up6_98906 = num(c.fn->held_()[1]);  Value p2_98940 = c[0]; 
return f5096(p2_98940, G15_98898, Value(up6_98906), Value(false));
}
// base 160264
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value p_99815 = c[0]; Value b_99816 = c[1]; 
Value R3_99817 = ({ const Value t253750[] = {Value(59.0)}; call(G.rng7_5049, undefined, t253750, uint32_t(1)); });
(void)({ const Value t253751[] = {p_99815, b_99816}; call(G.sky_5060, undefined, t253751, uint32_t(2)); });

(void)f19010((-9.9), 5.3, 6.4, TX(16654), TX(16655), TX(16170), p_99815);
(void)f19010(4.6, 5.6, 5.9, TX(16656), TX(16657), TX(16658), p_99815);
(void)({ const Value t253752 = p_99815; ({ const Value t253753[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(16659), Value(0.0)}; invoke(t253752, NM(108), SITE(166311), t253753, uint32_t(6)); }); });
{ double y_99828 = 0.1; double i_99829 = 0.0;
for (; (y_99828 < 7.6); (void)(y_99828 = (y_99828 + 0.42)), (i_99829 = (i_99829 + 1.0))) {
{
(void)({ const Value t253755 = p_99815; ({ const Value t253756[] = {listed({listed({Value((-4.6)), Value(y_99828)}), listed({Value(4.6), Value(y_99828)})}), TX(16660), Value(0.018)}; invoke(t253755, NM(168), SITE(166312), t253756, uint32_t(3)); }); });
{ double a2_99830 = ((-4.6) + (double(i32(i_99829) & i32(1.0)) * 0.5));
for (; (a2_99830 < 4.6); (void)(a2_99830 = (a2_99830 + 1.0))) {
{
(void)({ const Value t253758 = p_99815; ({ const Value t253759[] = {listed({listed({Value(a2_99830), Value(y_99828)}), listed({Value(a2_99830), Value((y_99828 + 0.42))})}), TX(16661), Value(0.014)}; invoke(t253758, NM(168), SITE(166313), t253759, uint32_t(3)); }); });
if (less(call(R3_99817, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t253760 = p_99815; ({ const Value t253761[] = {Value(a2_99830), Value(y_99828), Value(1.0), Value(0.42), (less(call(R3_99817, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16662) : TX(489)), Value(0.0)}; invoke(t253760, NM(108), SITE(166314), t253761, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t253762 = p_99815; ({ const Value t253763[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(16663)}; invoke(t253762, NM(108), SITE(166315), t253763, uint32_t(5)); }); });
(void)({ const Value t253764 = p_99815; ({ const Value t253765[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(16664)}; invoke(t253764, NM(108), SITE(166316), t253765, uint32_t(5)); }); });
(void)({ const Value t253766 = p_99815; ({ const Value t253767[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(16664)}; invoke(t253766, NM(108), SITE(166317), t253767, uint32_t(5)); }); });
for (Walk t253768(listed({Value((-3.75)), Value(2.35)})); t253768.next();) { Value a2_99831 = t253768.now();
{
(void)({ const Value t253769 = p_99815; ({ const Value t253770[] = {Value((num(a2_99831) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(16664)}; invoke(t253769, NM(108), SITE(166318), t253770, uint32_t(5)); }); });
(void)({ const Value t253771 = p_99815; ({ const Value t253772[] = {a2_99831, Value(1.08), Value(1.4), Value(1.6), TX(16665), Value(1.0), Value(0.0), Value(0.03)}; invoke(t253771, NM(108), SITE(166319), t253772, uint32_t(8)); }); });
{ double q2_99832 = 0.2;
for (; (q2_99832 < 1.4); (void)(q2_99832 = (q2_99832 + 0.2))) {
(void)({ const Value t253774 = p_99815; ({ const Value t253775[] = {listed({listed({add(a2_99831, Value(q2_99832)), Value(1.08)}), listed({add(a2_99831, Value(q2_99832)), Value(2.68)})}), TX(16666), Value(0.035)}; invoke(t253774, NM(168), SITE(166320), t253775, uint32_t(3)); }); });
} }
(void)({ const Value t253776 = p_99815; ({ const Value t253777[] = {listed({listed({a2_99831, Value(1.9)}), listed({add(a2_99831, Value(1.4)), Value(1.9)})}), TX(16666), Value(0.035)}; invoke(t253776, NM(168), SITE(166321), t253777, uint32_t(3)); }); });
}
}
for (Walk t253778(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t253778.next();) { Value a2_99833 = t253778.now();
{
(void)({ const Value t253779 = p_99815; ({ const Value t253780[] = {Value((num(a2_99833) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(16664)}; invoke(t253779, NM(108), SITE(166322), t253780, uint32_t(5)); }); });
(void)({ const Value t253781 = p_99815; ({ const Value t253782[] = {a2_99833, Value(4.55), Value(0.88), Value(1.7), TX(16665), Value(1.0), Value(0.0), Value(0.03)}; invoke(t253781, NM(108), SITE(166323), t253782, uint32_t(8)); }); });
(void)({ const Value t253783 = p_99815; ({ const Value t253784[] = {listed({listed({add(a2_99833, Value(0.44)), Value(4.55)}), listed({add(a2_99833, Value(0.44)), Value(6.25)})}), TX(16667), Value(0.04)}; invoke(t253783, NM(168), SITE(166324), t253784, uint32_t(3)); }); });
(void)({ const Value t253785 = p_99815; ({ const Value t253786[] = {listed({listed({a2_99833, Value(5.5)}), listed({add(a2_99833, Value(0.88)), Value(5.5)})}), TX(16667), Value(0.04)}; invoke(t253785, NM(168), SITE(166325), t253786, uint32_t(3)); }); });
}
}
for (Walk t253787(listed({Value((-1.62)), Value(1.18)})); t253787.next();) { Value a2_99834 = t253787.now();
{
(void)({ const Value t253788 = p_99815; ({ const Value t253789[] = {a2_99834, Value(0.3), Value(0.44), Value(2.42), ({ const Value t253790 = p_99815; ({ const Value t253791[] = {a2_99834, Value(0.0), add(a2_99834, Value(0.44)), Value(0.0), listed({Value(0.0), TX(16663)}), listed({Value(0.4), TX(16668)}), listed({Value(1.0), TX(16663)})}; invoke(t253790, NM(201), SITE(166326), t253791, uint32_t(7)); }); })}; invoke(t253788, NM(108), SITE(166327), t253789, uint32_t(5)); }); });
(void)({ const Value t253792 = p_99815; ({ const Value t253793[] = {Value((num(a2_99834) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(16669)}; invoke(t253792, NM(108), SITE(166328), t253793, uint32_t(5)); }); });
(void)({ const Value t253794 = p_99815; ({ const Value t253795[] = {Value((num(a2_99834) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(16669)}; invoke(t253794, NM(108), SITE(166329), t253795, uint32_t(5)); }); });
}
}
(void)({ const Value t253796 = p_99815; ({ const Value t253797[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(16670)}; invoke(t253796, NM(108), SITE(166330), t253797, uint32_t(5)); }); });
for (Walk t253798(listed({Value((-0.98)), Value(0.06)})); t253798.next();) { Value a2_99835 = t253798.now();
{
(void)({ const Value t253799 = p_99815; ({ const Value t253800[] = {a2_99835, Value(0.24), Value(0.92), Value(2.3), TX(16671)}; invoke(t253799, NM(108), SITE(166331), t253800, uint32_t(5)); }); });
for (Walk t253801(listed({Value(0.4), Value(1.2)})); t253801.next();) { Value y_99836 = t253801.now();
(void)({ const Value t253802 = p_99815; ({ const Value t253803[] = {add(a2_99835, Value(0.14)), y_99836, Value(0.64), Value(0.66), TX(16672), TX(16673), Value(0.0), Value(0.014)}; invoke(t253802, NM(108), SITE(166332), t253803, uint32_t(8)); }); });
}
(void)({ const Value t253804 = p_99815; ({ const Value t253805[] = {add(a2_99835, Value((less(a2_99835, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(16674)}; invoke(t253804, NM(94), SITE(166333), t253805, uint32_t(4)); }); });
}
}
(void)({ const Value t253806 = p_99815; ({ const Value t253807[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(16675)}; invoke(t253806, NM(108), SITE(166334), t253807, uint32_t(5)); }); });
(void)({ const Value t253808 = p_99815; ({ const Value t253809[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(16669)}; invoke(t253808, NM(108), SITE(166335), t253809, uint32_t(5)); }); });
(void)({ const Value t253810 = p_99815; ({ const Value t253811[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(16676), TX(3708), Value(0.03), Value(0.035)}; invoke(t253810, NM(108), SITE(166336), t253811, uint32_t(8)); }); });
(void)({ const Value t253812 = p_99815; ({ const Value t253813[] = {element(b_99816, 0.0), Value((-0.12)), Value(({ Value t253814 = element(b_99816, 1.0); (num(t253814) - num(element(b_99816, 0.0))); })), Value(0.24), TX(16677), Value(0.0)}; invoke(t253812, NM(108), SITE(166337), t253813, uint32_t(6)); }); });
{ double a2_99837 = std::floor(num(element(b_99816, 0.0)));
for (; ({ double t253816 = a2_99837; less(Value(t253816), element(b_99816, 1.0), 0); }); (void)(a2_99837 = (a2_99837 + 0.8))) {
(void)({ const Value t253817 = p_99815; ({ const Value t253818[] = {listed({listed({Value(a2_99837), Value((-0.12))}), listed({Value((a2_99837 + 0.06)), Value(0.12)})}), TX(16678), Value(0.014)}; invoke(t253817, NM(168), SITE(166338), t253818, uint32_t(3)); }); });
} }
(void)({ const Value t253819 = p_99815; ({ const Value t253820[] = {element(b_99816, 0.0), Value((-0.26)), Value(({ Value t253821 = element(b_99816, 1.0); (num(t253821) - num(element(b_99816, 0.0))); })), Value(0.15), TX(16679), Value(1.0)}; invoke(t253819, NM(108), SITE(166339), t253820, uint32_t(6)); }); });
(void)({ const Value t253822[] = {p_99815, b_99816, Value((-0.26)), TX(16607), TX(16680), R3_99817, Value(16.0)}; call(G.wet5_5061, undefined, t253822, uint32_t(7)); });
(void)({ const Value t253823[] = {p_99815, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_5062, undefined, t253823, uint32_t(2)); });
{ double a2_99838 = (std::floor((num(element(b_99816, 0.0)) / 3.0)) * 3.0);
for (; ({ double t253825 = a2_99838; less(Value(t253825), element(b_99816, 1.0), 0); }); (void)(a2_99838 = (a2_99838 + 3.0))) {
(void)({ const Value t253826 = p_99815; ({ const Value t253827[] = {listed({listed({Value(a2_99838), Value((-1.92))}), listed({Value((a2_99838 + 1.5)), Value((-1.92))}), listed({Value((a2_99838 + 1.46)), Value((-2.06))}), listed({Value((a2_99838 - 0.06)), Value((-2.06))})}), TX(16681), Value(0.0)}; invoke(t253826, NM(584), SITE(166340), t253827, uint32_t(3)); }); });
} }
if (less(element(b_99816, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t253828 = p_99815; ({ const Value t253829[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1662), Value(0.1)}; invoke(t253828, NM(223), SITE(166341), t253829, uint32_t(3)); }); });
(void)({ const Value t253830 = p_99815; ({ const Value t253831[] = {TX(16682), TX(1619)}; invoke(t253830, NM(768), SITE(166342), t253831, uint32_t(2)); }); });
(void)({ const Value t253832 = p_99815; ({ const Value t253833[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(16538)}; invoke(t253832, NM(584), SITE(166343), t253833, uint32_t(2)); }); });
}
}
(void)({ const Value t253834 = p_99815; ({ const Value t253835[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1662), Value(0.1)}; invoke(t253834, NM(223), SITE(166344), t253835, uint32_t(3)); }); });
(void)({ const Value t253836 = p_99815; ({ const Value t253837[] = {TX(16683), TX(1619)}; invoke(t253836, NM(768), SITE(166345), t253837, uint32_t(2)); }); });
(void)({ const Value t253838 = p_99815; ({ const Value t253839[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(16538)}; invoke(t253838, NM(584), SITE(166346), t253839, uint32_t(2)); }); });
return undefined;
}
// shop2 160267
Value f19010(double a2_99819, double w_99820, double h4_99821, Value c2_99822, Value name_99823, Value d_99824, Value p_99815) { 
(void)({ const Value t253840 = p_99815; ({ const Value t253841[] = {Value(a2_99819), Value(0.12), Value(w_99820), Value(h4_99821), c2_99822}; invoke(t253840, NM(108), SITE(166347), t253841, uint32_t(5)); }); });
{ double y_99825 = 3.2;
for (; (y_99825 < (h4_99821 - 0.6)); (void)(y_99825 = (y_99825 + 1.5))) {
{ double q2_99826 = 0.5;
for (; (q2_99826 < (w_99820 - 0.8)); (void)(q2_99826 = (q2_99826 + 1.3))) {
{
(void)({ const Value t253844 = p_99815; ({ const Value t253845[] = {Value(((a2_99819 + q2_99826) - 0.06)), Value((y_99825 - 0.1)), Value(0.92), Value(0.08), TX(16675), Value(0.0)}; invoke(t253844, NM(108), SITE(166348), t253845, uint32_t(6)); }); });
(void)({ const Value t253846 = p_99815; ({ const Value t253847[] = {Value((a2_99819 + q2_99826)), Value(y_99825), Value(0.8), Value(1.05), TX(16529), TX(16684), Value(0.0), Value(0.03)}; invoke(t253846, NM(108), SITE(166349), t253847, uint32_t(8)); }); });
(void)({ const Value t253848 = p_99815; ({ const Value t253849[] = {listed({listed({Value(((a2_99819 + q2_99826) + 0.4)), Value(y_99825)}), listed({Value(((a2_99819 + q2_99826) + 0.4)), Value((y_99825 + 1.05))})}), TX(16667), Value(0.035)}; invoke(t253848, NM(168), SITE(166350), t253849, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t253850 = p_99815; ({ const Value t253851[] = {Value((a2_99819 + 0.25)), Value(2.35), Value((w_99820 - 0.5)), Value(0.42), d_99824}; invoke(t253850, NM(108), SITE(166351), t253851, uint32_t(5)); }); });
(void)({ const Value t253852 = p_99815; ({ const Value t253853[] = {name_99823, Value((a2_99819 + (w_99820 / 2.0))), Value(2.45), Value(0.27), TX(3854)}; invoke(t253852, NM(104), SITE(166352), t253853, uint32_t(5)); }); });
(void)({ const Value t253854 = p_99815; ({ const Value t253855[] = {Value((a2_99819 + 0.35)), Value(0.5), Value((w_99820 - 1.6)), Value(1.75), TX(16685)}; invoke(t253854, NM(108), SITE(166353), t253855, uint32_t(5)); }); });
{ double y_99827 = 0.62;
for (; (y_99827 < 2.2); (void)(y_99827 = (y_99827 + 0.13))) {
(void)({ const Value t253857 = p_99815; ({ const Value t253858[] = {listed({listed({Value((a2_99819 + 0.35)), Value(y_99827)}), listed({Value(((a2_99819 + w_99820) - 1.25)), Value(y_99827)})}), TX(16686), Value(0.016)}; invoke(t253857, NM(168), SITE(166354), t253858, uint32_t(3)); }); });
} }
(void)({ const Value t253859 = p_99815; ({ const Value t253860[] = {Value(((a2_99819 + w_99820) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(16687)}; invoke(t253859, NM(108), SITE(166355), t253860, uint32_t(5)); }); });
return undefined;
}
// burst 162069
Value w19237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100789 = c[0]; Value u_100790 = c[1]; const Value t256361 = listOf(c[2]); Value at14_100791 = element(t256361, 0.0); Value a2_100792 = element(t256361, 1.0); Value b_100793 = element(t256361, 2.0); Value r_100794 = element(t256361, 3.0); Value col_100795 = element(t256361, 4.0); 
double n3_100796 = 38.0; Value c2_100797 = glue({TX(2389), col_100795, TX(76)});
if (less(u_100790, Value(0.5), 0)) {
(void)({ const Value t256362 = p_100789; ({ const Value t256363[] = {a2_100792, b_100793, Value(({ double t256364 = (num(r_100794) * 0.7); (t256364 * num(add(Value(0.4), u_100790))); })), col_100795, Value((0.5 * (1.0 - (num(u_100790) / 0.5))))}; invoke(t256362, NM(288), SITE(168354), t256363, uint32_t(5)); }); });
}
{ double i_100798 = 0.0;
for (; (i_100798 < n3_100796); (i_100798 = (i_100798 + 1.0))) {
{
double e_100799 = ({ double t256368 = ({ double t256366 = (i_100798 / n3_100796); (t256366 * num(G.TAU84_5149)); }); (t256368 + (num(({ const Value t256367[] = {Value(double(i32((num(at14_100791) * 10.0)) | i32(0.0))), Value(i_100798)}; call(G.hash_29, undefined, t256367, uint32_t(2)); })) * 0.2)); }); double v_100800 = (num(r_100794) * (0.62 + (0.42 * num(({ const Value t256369[] = {Value(51.0), Value(i_100798), Value(double(i32((num(at14_100791) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t256369, uint32_t(3)); }))))); double life_100801 = (1.35 + (0.7 * num(({ const Value t256370[] = {Value(52.0), Value(i_100798)}; call(G.hash_29, undefined, t256370, uint32_t(2)); })))); double q2_100802 = (num(u_100790) / life_100801);
if ((q2_100802 >= 1.0)) {
continue;
}

(void)({ const Value t256371 = p_100789; ({ const Value t256372[] = {Value(Jpow((1.0 - q2_100802), 0.8)), Value(function(w19239, "", 1, {u_100790, c2_100797, a2_100792, Value(e_100799), Value(v_100800), b_100793}, 2))}; invoke(t256371, NM(966), SITE(168355), t256372, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 162145
Value w19249(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_100838 = c.fn->held_()[0]; const Value lit6_100839 = c.fn->held_()[1];  Value p2_100840 = c[0]; 
if (!truthy(b_100838)) {
(void)({ const Value t256466 = p2_100840; ({ const Value t256467[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t256466, NM(289), SITE(168441), t256467, uint32_t(4)); }); });
}
(void)({ const Value t256468[] = {p2_100840, Value(0.215), made(SHAPE(252), {Value(toStr(get(get(self, NM(768), SITE(168442)), NM(3036), SITE(168443))))})}; call(G.trophy_5024, undefined, t256468, uint32_t(3)); });
if (less(lit6_100839, Value(0.02), 1)) {
(void)({ const Value t256469 = p2_100840; ({ const Value t256470[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_100839)))}; invoke(t256469, NM(288), SITE(168444), t256470, uint32_t(5)); }); });
}
return undefined;
}
// lines2 162337
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value p_100994 = c[0]; Value a2_100995 = c[1]; Value y_100996 = c[2]; Value w_100997 = c[3]; Value n3_100998 = c[4]; Value t256751 = c[5]; if (t256751.undef()) t256751 = TX(16966); Value c2_100999 = t256751; 
{ double i_101000 = 0.0;
for (; less(Value(i_101000), n3_100998, 0); (i_101000 = (i_101000 + 1.0))) {
(void)({ const Value t256753 = p_100994; ({ const Value t256754[] = {a2_100995, Value((num(y_100996) - (i_101000 * 0.0095))), Value((num(w_100997) * (({ double t256756 = i_101000; (t256756 == (num(n3_100998) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t256755[] = {Value(i_101000), Value(double(i32((num(a2_100995) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t256755, uint32_t(2)); }))))))), Value(0.0034), c2_100999, Value(0.0)}; invoke(t256753, NM(108), SITE(168546), t256754, uint32_t(6)); }); });
} }
return undefined;
}
// back 163156
Value w19409(const Call& c) { Globals& G = *now_; (void)c;     Value p_101338 = c[0]; Value w_101339 = c[1]; Value h4_101340 = c[2]; 
(void)({ const Value t257744[] = {p_101338, Value((-0.1)), add(w_101339, Value(0.2)), h4_101340, TX(17097), TX(17098), Value(0.11), Value(0.34)}; call(G.block5_5194, undefined, t257744, uint32_t(8)); });
(void)({ const Value t257745 = p_101338; ({ const Value t257746[] = {Value((-0.1)), Value(0.0), add(w_101339, Value(0.2)), Value(0.42), TX(16276), Value(0.0)}; invoke(t257745, NM(108), SITE(168943), t257746, uint32_t(6)); }); });
for (Walk t257747(listed({Value(2.3), Value(4.6), Value(6.9)})); t257747.next();) { Value a2_101341 = t257747.now();
{
(void)({ const Value t257748 = p_101338; ({ const Value t257749[] = {Value((num(a2_101341) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3973)}; invoke(t257748, NM(108), SITE(168944), t257749, uint32_t(5)); }); });
{ double i_101342 = 0.0;
for (; (i_101342 < 3.0); (i_101342 = (i_101342 + 1.0))) {
(void)({ const Value t257751 = p_101338; ({ const Value t257752[] = {add(a2_101341, Value((i_101342 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t257753 = p_101338; ({ const Value t257754[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17099)}), listed({Value(1.0), TX(1707)})}; invoke(t257753, NM(201), SITE(168945), t257754, uint32_t(6)); }); }), G.INK21_5172}; invoke(t257751, NM(108), SITE(168946), t257752, uint32_t(6)); }); });
} }
{ Box* i_101343 = box(Value(0.0));
for (bool t257755 = false;; t257755 = true) { if (t257755) { i_101343 = box(i_101343->v); (i_101343->v = Value((num(i_101343->v) + 1.0)));
 } if (!less(i_101343->v, Value(4.0), 0)) break;
(void)({ const Value t257756 = p_101338; ({ const Value t257757[] = {({ Value t257758 = add(a2_101341, Value(0.14)); add(t257758, Value((num(i_101343->v) * 0.42))); }), Value(1.36), Value(function(w19410, "", 1, {Value(reinterpret_cast<uint64_t>(i_101343), 0), a2_101341}, 2))}; invoke(t257756, NM(410), SITE(168947), t257757, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t257759 = p_101338; ({ const Value t257760[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17100), G.INK21_5172}; invoke(t257759, NM(108), SITE(168948), t257760, uint32_t(6)); }); });
(void)({ const Value t257761 = p_101338; ({ const Value t257762[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17101), G.INK21_5172}; invoke(t257761, NM(108), SITE(168949), t257762, uint32_t(6)); }); });
(void)({ const Value t257763 = p_101338; ({ const Value t257764[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17101), G.INK21_5172}; invoke(t257763, NM(108), SITE(168950), t257764, uint32_t(6)); }); });
(void)({ const Value t257765 = p_101338; ({ const Value t257766[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5172, Value(0.02)}; invoke(t257765, NM(168), SITE(168951), t257766, uint32_t(3)); }); });
(void)({ const Value t257767[] = {p_101338, w_101339, TX(17102), Value(0.3)}; call(G.tarmac2_5193, undefined, t257767, uint32_t(4)); });
(void)({ const Value t257768 = p_101338; ({ const Value t257769[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17103), Value(0.04)}; invoke(t257768, NM(158), SITE(168952), t257769, uint32_t(7)); }); });
return undefined;
}
// stars 163848
Value w19491(const Call& c) { Globals& G = *now_; (void)c;     Value p_101606 = c[0]; Value w_101607 = c[1]; Value h4_101608 = c[2]; Value y_101609 = c[3]; Value t258374 = c[4]; if (t258374.undef()) t258374 = Value(40.0); Value n3_101610 = t258374; 
{ double i_101611 = 0.0;
for (; less(Value(i_101611), n3_101610, 0); (i_101611 = (i_101611 + 1.0))) {
(void)({ const Value t258376 = p_101606; ({ const Value t258377[] = {Value((num(({ const Value t258378[] = {Value(7.0), Value(i_101611)}; call(G.hash_29, undefined, t258378, uint32_t(2)); })) * num(w_101607))), ({ const Value t258379[] = {y_101609, h4_101608, ({ const Value t258380[] = {Value(8.0), Value(i_101611)}; call(G.hash_29, undefined, t258380, uint32_t(2)); })}; call(G.mix39_5226, undefined, t258379, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17206), Value((0.3 + (0.5 * num(({ const Value t258381[] = {Value(9.0), Value(i_101611)}; call(G.hash_29, undefined, t258381, uint32_t(2)); }))))), TX(76)}), Value(0.0)}; invoke(t258376, NM(108), SITE(169275), t258377, uint32_t(6)); }); });
} }
return undefined;
}
// eye3 163858
Value w19493(const Call& c) { Globals& G = *now_; (void)c;     Value p_101620 = c[0]; Value a2_101621 = c[1]; Value y_101622 = c[2]; Value t258404 = c[3]; if (t258404.undef()) t258404 = Value(object()); Value o_101623 = t258404; 
(void)({ const Value t258405 = p_101620; ({ const Value t258406[] = {Value((num(a2_101621) - 0.035)), y_101622, Value(0.07), Value(0.5), TX(1619)}; invoke(t258405, NM(108), SITE(169284), t258406, uint32_t(5)); }); });
(void)({ const Value t258407 = p_101620; ({ const Value t258408[] = {Value((num(a2_101621) - 0.13)), add(y_101622, Value(0.5)), Value(0.26), Value(0.17), TX(4336), G.INK22_5224, Value(0.02)}; invoke(t258407, NM(108), SITE(169285), t258408, uint32_t(7)); }); });
(void)({ const Value t258409 = p_101620; ({ const Value t258410[] = {add(a2_101621, Value(0.06)), add(y_101622, Value(0.585)), Value(0.045), TX(1502)}; invoke(t258409, NM(94), SITE(169286), t258410, uint32_t(4)); }); });
(void)({ const Value t258411 = p_101620; ({ const Value t258412[] = {add(a2_101621, Value(0.06)), add(y_101622, Value(0.585)), Value(0.022), (equal(get(o_101623, NM(81), SITE(169287)), Value(0.0)) ? TX(17211) : TX(5612)), Value(0.0)}; invoke(t258411, NM(94), SITE(169288), t258412, uint32_t(5)); }); });
return undefined;
}
// function 164263
Value w19567(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_101864 = c.fn->held_()[0]; const Value q2_101863 = c.fn->held_()[1]; const Value d_101866 = c.fn->held_()[2];  Value p2_101867 = c[0]; 
(void)({ const Value t259017 = p2_101867; ({ const Value t259018[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17243), G.INK22_5224, Value(0.002), Value(0.0015)}; invoke(t259017, NM(108), SITE(169597), t259018, uint32_t(8)); }); });
(void)({ const Value t259019[] = {p2_101867, TX(17306), Value(0.03), Value(0.31), Value(0.03), TX(5442)}; call(G.hand5_5266, undefined, t259019, uint32_t(6)); });
(void)({ const Value t259020[] = {p2_101867, TX(667), Value(0.03), Value(0.265), Value(0.03), TX(5442)}; call(G.hand5_5266, undefined, t259020, uint32_t(6)); });
(void)({ const Value t259021[] = {p2_101867, TX(17307), Value(0.03), Value(0.22), Value(0.03), TX(5442)}; call(G.hand5_5266, undefined, t259021, uint32_t(6)); });
(void)({ const Value t259022[] = {p2_101867, TX(17308), Value(0.03), Value(0.175), Value(0.03), TX(5442)}; call(G.hand5_5266, undefined, t259022, uint32_t(6)); });
if (truthy(post2_101864)) {
(void)({ const Value t259023 = p2_101867; ({ const Value t259024[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5442), Value(0.002)}; invoke(t259023, NM(168), SITE(169598), t259024, uint32_t(3)); }); });
}
if (equal(get(q2_101863, NM(901), SITE(169599)), TX(2868))) {
(void)({ const Value t259025 = p2_101867; ({ const Value t259026[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3679), Value(0.0025)}; invoke(t259025, NM(168), SITE(169600), t259026, uint32_t(3)); }); });
}
Value n3_101868 = ({ Value t259028 = made(SHAPE(2365), {TX(14548), TX(14550), TX(17309)}); element(t259028, ({ const Value t259027 = get(q2_101863, NM(901), SITE(169601)); truthy(t259027) ? t259027 : get(d_101866, NM(3728), SITE(169602)); })); });
if (truthy(n3_101868)) {
(void)({ const Value t259029[] = {p2_101867, n3_101868, Value(0.03), Value(0.115), Value(0.036), TX(3679)}; call(G.hand5_5266, undefined, t259029, uint32_t(6)); });
}
(void)({ const Value t259030[] = {p2_101867, Value(0.13), Value(0.345), TX(329)}; call(G.magnet_5267, undefined, t259030, uint32_t(4)); });
return undefined;
}
// live 165116
Value w19718(const Call& c) { Globals& G = *now_; (void)c;     Value p_102250 = c[0]; Value t_102251 = c[1]; Value q3_102252 = c[2]; 
(void)({ const Value t260148 = p_102250; ({ const Value t260149[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17323), Value(0.022)}; invoke(t260148, NM(168), SITE(170077), t260149, uint32_t(3)); }); });
(void)({ const Value t260150 = p_102250; ({ const Value t260151[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17330), Value(0.007)}; invoke(t260150, NM(168), SITE(170078), t260151, uint32_t(3)); }); });
(void)({ const Value t260152 = p_102250; ({ const Value t260153[] = {Value(0.72), Value((-0.05)), Value(function(w19719, "", 1, {}, 2))}; invoke(t260152, NM(410), SITE(170079), t260153, uint32_t(3)); }); });
(void)({ const Value t260154 = q3_102252; ({ const Value t260155[] = {p_102250, t_102251, TX(2438), Value(1.25), made(SHAPE(2738), {Value(1.0), TX(857), TX(857), Value(1.05), made(SHAPE(1328), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t260156[] = {Value((num(t_102251) * 0.8))}; call(G.sin11_5227, undefined, t260156, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t260154, NM(1927), SITE(170080), t260155, uint32_t(5)); }); });
(void)({ const Value t260157[] = {p_102250, t_102251, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5221, undefined, t260157, uint32_t(6)); });
return undefined;
}
// what 165382
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102434 = c[0]; Value h4_102435 = c[1]; 
(void)({ const Value t260624 = p2_102434; ({ const Value t260625[] = {add(element(h4_102435, 0.0), Value(0.055)), Value((num(element(h4_102435, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(16930), G.INK22_5224, Value(0.012), Value(0.003)}; invoke(t260624, NM(108), SITE(170295), t260625, uint32_t(8)); }); });
(void)({ const Value t260626 = p2_102434; ({ const Value t260627[] = {add(element(h4_102435, 0.0), Value(0.055)), add(element(h4_102435, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1644), G.INK22_5224, Value(0.006), Value(0.003)}; invoke(t260626, NM(108), SITE(170296), t260627, uint32_t(8)); }); });
return undefined;
}
// function 165665
Value w19833(const Call& c) { Globals& G = *now_; (void)c;     Value p_102613 = c[0]; Value w_102614 = c[1]; Value h4_102615 = c[2]; 
(void)({ const Value t261062[] = {p_102613, w_102614, h4_102615, TX(17661)}; call(G.boards10_5278, undefined, t261062, uint32_t(4)); });
return undefined;
}
// bertdusk 165759
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102671 = c[0]; 
return ({ const Value t261185[] = {Value(1.8), Value(0.0), Value(function(w19853, "", 3, {}, 2)), made(SHAPE(2739), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4450), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w19855, "live", 3, {}, 2)), Value(function(w19857, "over", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261185, uint32_t(4)); });
}
// put 166048
Value w19897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_102800 = c[0]; Value S37_102801 = c[1]; 
Value x_102802 = ({ const Value t261562 = get(self, NM(3402), SITE(170895)); invoke(t261562, NM(1942), SITE(170896), nullptr, uint32_t(0)); });
(void)({ const Value t261563 = art2_102800; ({ const Value t261564[] = {made(SHAPE(2768), {({ const Value t261565 = listed({get(S37_102801, NM(1), SITE(170897)), get(S37_102801, NM(162), SITE(170898)), get(get(x_102802, NM(64), SITE(170899)), NM(86), SITE(170900)), get(x_102802, NM(97), SITE(170901))}); invoke(t261565, NM(42), SITE(170902), nullptr, uint32_t(0)); }), get(S37_102801, NM(162), SITE(170903)), get(x_102802, NM(97), SITE(170904)), ({ const Value t261566 = self; ({ const Value t261567[] = {S37_102801}; invoke(t261566, NM(891), SITE(170905), t261567, uint32_t(1)); }); }), get(S37_102801, NM(1383), SITE(170906)), x_102802, ({ const Value t261568 = get(self, NM(3402), SITE(170907)); invoke(t261568, NM(827), SITE(170908), nullptr, uint32_t(0)); }), get(S37_102801, NM(1888), SITE(170909))})}; invoke(t261563, NM(427), SITE(170910), t261564, uint32_t(1)); }); });
return undefined;
}
// function 166645
Value w19986(const Call& c) { (void)c;   const Value s2_102940 = c.fn->held_()[0];  Value __102941 = c[0]; Value k_102942 = c[1]; 
return glue({TX(17774), (less(k_102942, get(s2_102940, NM(1908), SITE(171810)), 0) ? TX(2400) : TX(26)), TX(13628)});
}
// function 166857
Value w20103(const Call& c) { (void)c;     Value f3_103193 = c[0]; 
return Value(!equal(element(f3_103193, 0.0), TX(3508)));
}
// function 167024
Value w20127(const Call& c) { (void)c;   const Value c2_103232 = c.fn->held_()[0];  Value b_103233 = c[0]; 
return Value(({ Value t263301 = get(b_103233, NM(92), SITE(172769)); equal(t263301, get(c2_103232, NM(92), SITE(172770))); }));
}
// tankful 167134
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103239 = c[0]; 
Value l_103240 = (((({ Value t263337 = G.filled_5351; equal(t263337, get(G.S36_5332, NM(92), SITE(172819))); }) && ({ Value t263338 = get(G.S36_5332, NM(2272), SITE(172820)); equal(t263338, get(G.S36_5332, NM(92), SITE(172821))); })) && less(get(get(G.host3_5313, NM(921), SITE(172822)), NM(2333), SITE(172823)), Value(0.0), 1)) ? get(get(G.host3_5313, NM(921), SITE(172815)), NM(2333), SITE(172816)) : Value(({ double t263336 = ((70.0 + (10.0 * chance())) / 100.0); (t263336 * (less(get(c2_103239, NM(2475), SITE(172818)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_103239, NM(500), SITE(172817))))))); })));
(void)(G.filled_5351 = get(G.S36_5332, NM(92), SITE(172824)));
return Value(Jmin(num(get(get(c2_103239, NM(2021), SITE(172825)), NM(260), SITE(172826))), num(l_103240)));
}
// function 167152
Value w20139(const Call& c) { (void)c;   const Value e_103244 = c.fn->held_()[0];   
(void)({ const bool t263352 = true; set(e_103244, NM(933), Value(t263352), SITE(172838)); t263352; });
return undefined;
}
// fitted 167264
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value p_103253 = c[0]; 
Value k_103254 = ({ Value t263371 = get(G.SAY_123, NM(30), SITE(172857)); add(t263371, get(p_103253, NM(2267), SITE(172858))); });
if (equal(get(p_103253, NM(117), SITE(172859)), k_103254)) {
return undefined;
}
(void)({ const Value t263372 = k_103254; set(p_103253, NM(117), t263372, SITE(172860)); t263372; });
double z_103255 = 15.0;
if (truthy(get(G.SAY_123, NM(30), SITE(172861)))) {
{
(void)({ const Value t263373 = TX(17990); set(G.ruler2_5364, NM(48), t263373, SITE(172862)); t263373; });
(void)(z_103255 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t263376 = (30.0 * (num(get(G.SAY_123, NM(30), SITE(172863))) - 4.0)); (t263376 / Jmax(1.0, num(get(({ const Value t263374 = G.ruler2_5364; ({ const Value t263375[] = {get(p_103253, NM(2267), SITE(172864))}; invoke(t263374, NM(50), SITE(172865), t263375, uint32_t(1)); }); }), NM(51), SITE(172866))))); })) / 2.0))));
}
}
(void)({ const Value t263377 = get(p_103253, NM(46), SITE(172867)); ({ const Value t263378[] = {TX(17991), add(Value(z_103255), TX(31))}; invoke(t263377, NM(47), SITE(172868), t263378, uint32_t(2)); }); });
return undefined;
}
// upUp 167715
Value w20177(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5387, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t263707 = G.host3_5313; ({ const Value t263708[] = {TX(4776), made(SHAPE(58), {Value(1.0)})}; invoke(t263707, NM(2269), SITE(173131), t263708, uint32_t(2)); }); });
(void)({ const double t263709 = 0.0; set(G.S36_5332, NM(1868), Value(t263709), SITE(173132)); t263709; });
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// footer 168369
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value k_103488 = c[0]; 
return (truthy(({ const bool t264580 = equal(k_103488, TX(4270)); t264580 ? Value(t264580) : ({ const Value t264579 = get(G.S36_5332, NM(2253), SITE(173957)); !truthy(t264579) ? t264579 : element(G.INRACE_5472, k_103488); }); })) ? glue({TX(18435)}) : glue({TX(18436), k_103488, TX(13714), (truthy(({ const Value t264576 = G.isStd_5503; const Value t264577 = element(t264576, k_103488); call(t264577, t264576, nullptr, uint32_t(0)); })) ? TX(13715) : TX(26)), TX(13721), (equal(k_103488, TX(4673)) ? add(TX(18437), get(({ Value t264578 = G.LEVELS3_3822; element(t264578, get(G.S36_5332, NM(401), SITE(173954))); }), NM(18), SITE(173955))) : TX(18438)), TX(18439), (truthy(get(G.S36_5332, NM(2253), SITE(173956))) ? TX(26) : glue({TX(18440), (truthy(G.sure2_5504) ? TX(18441) : TX(18442)), TX(4687)})), TX(4638)}));
}
// function 168385
Value w20364(const Call& c) { Globals& G = *now_; (void)c;     Value e_103491 = c[0]; 
Value k_103492 = get(get(get(e_103491, NM(3419), SITE(173982)), NM(2316), SITE(173983)), NM(64), SITE(173984));
if (!truthy(k_103492)) {
return undefined;
}
Value v_103493 = ({ const Value t264600[] = {get(e_103491, NM(3419), SITE(173985))}; call(G.worth2_5507, undefined, t264600, uint32_t(1)); });
if (truthy(({ const Value t264601 = k_103492; ({ const Value t264602[] = {TX(18444)}; invoke(t264601, NM(331), SITE(173986), t264602, uint32_t(1)); }); }))) {
{
if (equal(k_103492, TX(18208))) {
(void)({ Value t264605 = G.tour_5510; ({ const Value t264604 = add(Value((std::floor((num(({ const Value t264603 = get(G.tour_5510, NM(82), SITE(173987)); truthy(t264603) ? t264603 : Value(0.0); })) / 24.0)) * 24.0)), v_103493); set(t264605, NM(82), t264604, SITE(173988)); t264604; }); });
} else {
(void)({ const Value t264606 = G.tour_5510; ({ const Value t264607[] = {({ const Value t264608 = k_103492; ({ const Value t264609[] = {Value(4.0)}; invoke(t264608, NM(197), SITE(173989), t264609, uint32_t(1)); }); }), v_103493}; invoke(t264606, NM(427), SITE(173990), t264607, uint32_t(2)); }); });
}
return call(G.labels_5508, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_103492, TX(4935))) {
{
(void)({ const Value t264610 = v_103493; set(G.S36_5332, NM(2284), t264610, SITE(173991)); t264610; });
(void)({ const Value t264611 = G.store4_4149; ({ const Value t264612[] = {TX(4935), v_103493}; invoke(t264611, NM(162), SITE(173992), t264612, uint32_t(2)); }); });
}
} else {
if (equal(k_103492, TX(17))) {
{
(void)({ const Value t264613 = G.store4_4149; ({ const Value t264614[] = {add(TX(13732), get(G.S36_5332, NM(92), SITE(173993))), ({ Obj* t264615 = object(2); copyInto(t264615, ({ const Value t264616 = G.store4_4149; ({ const Value t264617[] = {add(TX(13732), get(G.S36_5332, NM(92), SITE(173994))), Value(object())}; invoke(t264616, NM(159), SITE(173995), t264617, uint32_t(2)); }); })); t264615->put(NM(420), Value(Jmax(0.1, num(v_103493)))); Value{t264615}; })}; invoke(t264613, NM(162), SITE(173996), t264614, uint32_t(2)); }); });
(void)({ const double t264618 = Jmax(0.1, num(v_103493)); set(get(get(G.S36_5332, NM(912), SITE(173997)), NM(2066), SITE(173998)), NM(420), Value(t264618), SITE(173999)); t264618; });
(void)({ const Value t264619 = G.host3_5313; ({ const Value t264620[] = {TX(2631), made(SHAPE(1029), {Value(13.0), Value(Jmax(0.1, num(v_103493)))})}; invoke(t264619, NM(2269), SITE(174000), t264620, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t264621 = v_103493; put(get(G.S36_5332, NM(562), SITE(174001)), k_103492, t264621); t264621; });
(void)({ const Value t264622 = G.store4_4149; ({ const Value t264623[] = {TX(2360), get(G.S36_5332, NM(562), SITE(174002))}; invoke(t264622, NM(162), SITE(174003), t264623, uint32_t(2)); }); });
}
}
}
if (!equal(k_103492, TX(17))) {
(void)f5820();
}
(void)call(G.labels_5508, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 168442
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     const Value t264801 = listOf(c[0]); Value a2_103507 = element(t264801, 0.0); Value c2_103508 = element(t264801, 1.0); 
return listed({a2_103507, ({ const Value t264805 = ({ const Value t264803 = ({ const Value t264802[] = {c2_103508}; call(G.codes_4353, undefined, t264802, uint32_t(1)); }); ({ const Value t264804[] = {Value(function(w20370, "", 1, {}, 2))}; invoke(t264803, NM(4), SITE(174131), t264804, uint32_t(1)); }); }); invoke(t264805, NM(42), SITE(174132), nullptr, uint32_t(0)); })});
}
// tour 168802
Value w20408(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5510;
}
// function 169714
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value e_103629 = c[0]; 
if (truthy(({ const Value t265261 = get(e_103629, NM(3948), SITE(174573)); !truthy(t265261) ? t265261 : get(G.S36_5332, NM(2291), SITE(174574)); }))) {
(void)({ const Value t265262 = G.host3_5313; ({ const Value t265263[] = {Value(false)}; invoke(t265262, NM(1428), SITE(174575), t265263, uint32_t(1)); }); });
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f47, "flow.js:8 stream"},
{(const void*)w111, "germanykit.js:26 tube"},
{(const void*)w120, "germanykit.js:34 tree"},
{(const void*)f234, "window.js:21 man4"},
{(const void*)w277, "road.js:73 function"},
{(const void*)w303, "road.js:138 function"},
{(const void*)w357, "road.js:49 function"},
{(const void*)f435, "roadcars.js:74 stand"},
{(const void*)f474, "massif.js:21 massif"},
{(const void*)f475, "massif.js:22 y"},
{(const void*)w519, "figure.js:193 carton"},
{(const void*)w564, "figure.js:200 fish"},
{(const void*)w678, "wildkin.js:65 function"},
{(const void*)w782, "roadstop.js:51 r"},
{(const void*)w804, "restplace.js:23 function"},
{(const void*)w808, "restplace.js:36 function"},
{(const void*)w845, "restplace.js:79 function"},
{(const void*)g856, "stationlocal.js:53 function"}, {(const void*)w856, "stationlocal.js:53 function"},
{(const void*)w876, "stationlocal.js:61 function"},
{(const void*)w961, "stationlocal.js:120 function"},
{(const void*)w1074, "stationwild.js:20 when"},
{(const void*)g1294, "stationmoonrest.js:30 function"}, {(const void*)w1294, "stationmoonrest.js:30 function"},
{(const void*)w1377, "stationmoon.js:25 function"},
{(const void*)w1597, "carart.js:1345 function"},
{(const void*)w1774, "groundwork.js:16 function"},
{(const void*)w2076, "roadview.js:583 function"},
{(const void*)f2114, "roadview.js:644 pump"},
{(const void*)f2145, "roadview.js:712 paved3"},
{(const void*)f2255, "roadview.js:648 laneZ3"}, {(const void*)w2255, "roadview.js:648 laneZ3"},
{(const void*)w2316, "alpsland.js:68 function"},
{(const void*)f2386, "nevadaland.js:40 strata"},
{(const void*)w2430, "nevadaland.js:125 function"},
{(const void*)f2502, "nevadacity.js:155 foot7"},
{(const void*)w2567, "africaview.js:109 function"},
{(const void*)w2759, "asiaplaces.js:140 function"},
{(const void*)f2873, "floridaplaces.js:63 done2"},
{(const void*)f2909, "floridacity.js:13 r"},
{(const void*)w2949, "moontown.js:140 who"},
{(const void*)f2961, "mooncity.js:28 put"},
{(const void*)w3331, "japankit.js:184 function"},
{(const void*)w3380, "japantokyo.js:135 function"},
{(const void*)w3407, "japantokyo.js:165 function"},
{(const void*)f3436, "japantokyo.js:204 r"},
{(const void*)w3688, "bridges.js:42 function"},
{(const void*)f3704, "fans.js:32 X"},
{(const void*)f3805, "backs.js:17 paintBack"},
{(const void*)f3869, "form3.js:137 at_"},
{(const void*)w3985, "lineup.js:42 function"},
{(const void*)f3999, "storypeople.js:24 P14"},
{(const void*)f4042, "meet.js:61 p"},
{(const void*)f4090, "meet.js:128 line8"},
{(const void*)w4099, "lines.js:9 function"},
{(const void*)f4120, "tokyo.js:35 far6"}, {(const void*)w4120, "tokyo.js:35 far6"},
{(const void*)w4170, "skin.js:10 function"},
{(const void*)f4205, "skin.js:28 fade"},
{(const void*)w4229, "solid.js:11 function"},
{(const void*)f4320, "solid.js:72 first3"},
{(const void*)f4420, "traffic.js:327 taxi"},
{(const void*)w4433, "traffic.js:380 function"},
{(const void*)f4469, "rows.js:6 rowsOf"},
{(const void*)w4495, "gl.js:240 function"},
{(const void*)w4564, "order.js:13 function"},
{(const void*)f4679, "builder.js:16 dreamFor"},
{(const void*)w4691, "builder.js:38 rumour"},
{(const void*)w4693, "builder.js:40 engine"},
{(const void*)w4706, "builder.js:51 function"},
{(const void*)w4857, "career.js:411 function"},
{(const void*)f4947, "career.js:812 story"},
{(const void*)w5079, "shoprudy.js:41 function"},
{(const void*)w5286, "shophome.js:50 function"},
{(const void*)w5331, "shophome.js:70 function"},
{(const void*)w5352, "shopshed.js:17 function"},
{(const void*)w5404, "shopshed.js:171 at"},
{(const void*)w5461, "shopshed.js:240 function"},
{(const void*)w5494, "shopshed.js:272 function"},
{(const void*)w5529, "shopshed.js:301 function"},
{(const void*)w5553, "shoppaint.js:65 function"},
{(const void*)w5567, "shopacts.js:31 function"},
{(const void*)w5572, "shopacts.js:39 function"},
{(const void*)f5829, "main.js:110 setRival"},
{(const void*)w5905, "report.js:9 constructor"},
{(const void*)w5932, "report.js:37 function"},
{(const void*)w6131, "draw.js:233 Y"},
{(const void*)w6166, "dials2.js:46 back"},
{(const void*)w6175, "dials2.js:64 function"},
{(const void*)w6243, "dials2.js:257 live"},
{(const void*)w6336, "dials.js:28 cap"},
{(const void*)w6400, "dials.js:153 function"},
{(const void*)w6486, "dials.js:349 function"},
{(const void*)w6502, "dials.js:366 P"},
{(const void*)w6609, "many.js:27 townAt"},
{(const void*)w6630, "form.js:38 moveTo"},
{(const void*)w6811, "germanydom.js:77 stationhall"},
{(const void*)w6825, "alpsview.js:7 function"},
{(const void*)w6897, "alpsview.js:130 function"},
{(const void*)w6917, "alpsview.js:150 maypole"},
{(const void*)w6918, "alpsview.js:151 market"},
{(const void*)w6932, "alpsview.js:165 camp"},
{(const void*)w6949, "germanysights.js:33 function"},
{(const void*)w6989, "germanysights.js:110 sailboats"},
{(const void*)w7019, "germanysights.js:177 function"},
{(const void*)w7139, "germanylittles.js:22 pigeons"},
{(const void*)w7151, "germanylittles.js:48 maytree"},
{(const void*)w7168, "germanylittles.js:78 adcolumn"},
{(const void*)w7209, "europe.js:34 species"},
{(const void*)w7345, "roadfast.js:77 function"},
{(const void*)w7421, "roadroom.js:40 list"},
{(const void*)w7456, "roadhand.js:52 function"},
{(const void*)w7506, "traffic.js:72 function"},
{(const void*)w7534, "figure.js:16 phone"},
{(const void*)w7550, "figure.js:32 backache"},
{(const void*)w7654, "figure.js:138 listen"},
{(const void*)w7707, "roadbeasts.js:31 function"},
{(const void*)w7728, "roadside.js:33 shut"},
{(const void*)w7772, "roadyard.js:25 box3"},
{(const void*)w7781, "roadyard.js:64 function"},
{(const void*)w7794, "stationroom.js:5 clamp4"},
{(const void*)w7813, "stationroom.js:26 function"},
{(const void*)g7931, "stationlocal.js:34 function"}, {(const void*)w7931, "stationlocal.js:34 function"},
{(const void*)w7935, "stationlocal.js:37 function"},
{(const void*)w7952, "stationrest.js:30 function"},
{(const void*)w7961, "stationmoonrest.js:7 group3"},
{(const void*)w8163, "stationlife.js:153 pace"},
{(const void*)w8208, "stationlife.js:203 function"},
{(const void*)w8356, "roadherd.js:56 herds"},
{(const void*)w8426, "carart.js:1163 function"},
{(const void*)w8476, "shopwrecks.js:1 net"},
{(const void*)w8505, "shopthings.js:1 creeper"},
{(const void*)w8554, "roadage.js:49 function"},
{(const void*)w8580, "roadage.js:76 function"},
{(const void*)w8615, "roadage.js:119 function"},
{(const void*)w8627, "roadage.js:140 function"},
{(const void*)w8736, "clouds.js:144 drop"},
{(const void*)w8749, "weather.js:53 mine"},
{(const void*)w8846, "wild.js:136 function"},
{(const void*)f8852, "wild.js:145 xAt"},
{(const void*)f8923, "weatherview.js:172 dot3"},
{(const void*)w8935, "shopthings.js:24 ink"},
{(const void*)w9005, "shopthings.js:119 function"},
{(const void*)f9120, "roadpaint.js:9 g"},
{(const void*)w9165, "light.js:188 function"},
{(const void*)w9237, "roadview.js:131 function"},
{(const void*)w9351, "alpsvillage.js:67 coaster"},
{(const void*)w9371, "alpsland.js:8 jags"},
{(const void*)w9375, "alpsland.js:13 vineyards"},
{(const void*)w9390, "alpsland.js:24 function"},
{(const void*)w9502, "alps.js:21 snow"},
{(const void*)w9740, "nevadaland.js:121 function"},
{(const void*)w9836, "nevadasights.js:29 speedrun"},
{(const void*)w9848, "nevadasights.js:42 function"},
{(const void*)w9895, "nevadasights.js:98 beaverpond"},
{(const void*)w10031, "nevadalittles.js:99 golfcart"},
{(const void*)f10142, "nevadacity.js:65 dep"},
{(const void*)w10318, "africalittles.js:51 springboks"},
{(const void*)w10322, "africalittles.js:54 hipponight"},
{(const void*)w10329, "africalittles.js:60 function"},
{(const void*)w10335, "africalittles.js:65 function"},
{(const void*)w10347, "africalittles.js:75 pumpkids"},
{(const void*)w10488, "stalls.js:22 onPavement"},
{(const void*)w10490, "stalls.js:22 function"},
{(const void*)w10677, "asiaview.js:289 function"},
{(const void*)w10769, "asiaplaces.js:157 caverock"},
{(const void*)f10791, "asiaplaces.js:181 q2"},
{(const void*)w10807, "asiaplaces.js:199 function"},
{(const void*)w10843, "asiaplaces.js:241 function"},
{(const void*)w10929, "africaplaces.js:168 function"},
{(const void*)w10939, "africaplaces.js:180 nightfood"},
{(const void*)w10973, "africaplaces.js:227 function"},
{(const void*)w10977, "africaplaces.js:233 backhouse"},
{(const void*)w10979, "africa.js:8 rgb3"},
{(const void*)w11064, "asiabazaar.js:21 function"},
{(const void*)w11068, "asiabazaar.js:23 function"},
{(const void*)w11189, "floridaview.js:31 royal"},
{(const void*)w11252, "floridaview.js:186 spiraltower"},
{(const void*)w11271, "floridaview.js:210 waterslides"},
{(const void*)w11344, "floridaview.js:290 function"},
{(const void*)f11358, "floridaview.js:351 mat5"},
{(const void*)w11378, "floridaplaces.js:29 function"},
{(const void*)w11485, "floridaplaces.js:235 bigdish"},
{(const void*)w11540, "floridaplaces.js:296 dockers"},
{(const void*)w11624, "florida.js:89 function"},
{(const void*)w11696, "moonstamp.js:23 windows"},
{(const void*)f11714, "moonstamp.js:60 R3"},
{(const void*)w11765, "moontown.js:46 frontOf"},
{(const void*)w11837, "mooncity.js:10 tramsAt"},
{(const void*)w11869, "mooncity.js:92 lookOf5"},
{(const void*)w11881, "mooncity.js:127 height"},
{(const void*)w11919, "moonlockview.js:13 seen"},
{(const void*)w11938, "moonlockview.js:35 sum2"},
{(const void*)w11986, "moonsights.js:54 beaconmast"},
{(const void*)w12035, "dreamview.js:15 function"},
{(const void*)w12038, "dreamview.js:25 leap2"},
{(const void*)w12076, "dreamview.js:139 stroll"},
{(const void*)w12102, "dream.js:6 S11"},
{(const void*)f12215, "japantokyo.js:22 y"},
{(const void*)w12260, "japantowns.js:12 function"},
{(const void*)w12320, "japanplaces.js:52 swanboats"},
{(const void*)w12333, "japanplaces.js:66 trawlers"},
{(const void*)w12441, "japanlittles.js:90 function"},
{(const void*)w12457, "japanlittles.js:107 jogger"},
{(const void*)w12458, "japanlittles.js:107 function"},
{(const void*)w12608, "stamps.js:27 function"},
{(const void*)w12627, "stamps.js:68 function"},
{(const void*)f12659, "rails.js:28 end"},
{(const void*)f12689, "rails.js:80 nose"},
{(const void*)w12759, "sites.js:78 P14"},
{(const void*)f12766, "sites.js:92 P14"},
{(const void*)w12786, "sites.js:122 function"},
{(const void*)w12793, "sites.js:134 drums"},
{(const void*)w12923, "close.js:22 make"},
{(const void*)f12929, "close.js:24 h4"},
{(const void*)w12984, "moon.js:65 function"},
{(const void*)w13007, "moon.js:71 function"},
{(const void*)w13068, "moon.js:121 function"},
{(const void*)w13207, "moon.js:228 function"},
{(const void*)w13582, "scene.js:251 back3"},
{(const void*)w13738, "traffic.js:124 lid"},
{(const void*)w13791, "traffic.js:232 nose"},
{(const void*)w13915, "traffic.js:435 back"},
{(const void*)w13969, "traffic.js:516 back"},
{(const void*)w13974, "traffic.js:535 arm"},
{(const void*)w14008, "traffic.js:605 back"},
{(const void*)w14099, "eight.js:142 bonnet"},
{(const void*)w14106, "eight.js:215 draw"},
{(const void*)w14114, "eight.js:297 rear"},
{(const void*)w14260, "young.js:715 dash"},
{(const void*)w14335, "street.js:542 draw"},
{(const void*)w14374, "icons.js:251 rear"},
{(const void*)w14411, "icons.js:664 rear"},
{(const void*)w14628, "out.js:17 function"},
{(const void*)w14634, "out.js:20 loft"},
{(const void*)f14641, "out.js:26 r"},
{(const void*)w14642, "out.js:28 rod"},
{(const void*)w14741, "herd.js:9 sheet"},
{(const void*)f14792, "moonview.js:77 V3"},
{(const void*)w14835, "others.js:18 step"},
{(const void*)w15019, "clocks.js:155 on"},
{(const void*)w15033, "clocks.js:211 function"},
{(const void*)w15045, "clocks.js:227 units"},
{(const void*)w15080, "clocks.js:325 lit5"},
{(const void*)w15186, "icons.js:16 door"},
{(const void*)f15271, "glass.js:23 X"},
{(const void*)w15290, "heat.js:35 chip"},
{(const void*)w15316, "scene.js:135 bow"},
{(const void*)w15318, "scene.js:137 phone"},
{(const void*)w15331, "scene.js:150 sweep"},
{(const void*)w15543, "ride.js:50 function"},
{(const void*)w15628, "profile.js:18 function"},
{(const void*)w15668, "garage.js:65 function"},
{(const void*)w15790, "crowd.js:278 function"},
{(const void*)w15860, "surroundlife.js:61 function"},
{(const void*)w15879, "surroundlife.js:82 function"},
{(const void*)w15917, "surroundlife.js:121 function"},
{(const void*)w15945, "surroundlife.js:152 function"},
{(const void*)w15947, "surroundlife.js:154 function"},
{(const void*)w15977, "surroundlife.js:185 function"},
{(const void*)w16057, "surround.js:58 function"},
{(const void*)w16078, "surround.js:80 function"},
{(const void*)w16251, "surround.js:288 function"},
{(const void*)w16350, "station.js:206 function"},
{(const void*)w16399, "announcer.js:24 tend"},
{(const void*)w16408, "announcer.js:39 function"},
{(const void*)w16510, "stage.js:74 function"},
{(const void*)w16520, "stage.js:106 function"},
{(const void*)w16555, "venue.js:7 function"},
{(const void*)w16587, "venue.js:62 dry"},
{(const void*)f16660, "venue.js:157 seen2"},
{(const void*)w16742, "tour.js:66 out"},
{(const void*)f17220, "career.js:231 mid6"},
{(const void*)w17233, "career.js:271 beats"},
{(const void*)w17252, "career.js:301 told3"},
{(const void*)w17332, "career.js:467 text"},
{(const void*)w17453, "career.js:598 wet"},
{(const void*)w17494, "career.js:670 function"},
{(const void*)w17591, "career.js:946 function"},
{(const void*)w17731, "careerrun.js:108 function"},
{(const void*)w17750, "shoprudy.js:59 lampOf2"},
{(const void*)w17841, "shopmarta.js:44 function"},
{(const void*)w17851, "shopway.js:13 strokes"},
{(const void*)w17923, "shopollie.js:33 star2"},
{(const void*)w18009, "shopollie.js:150 hauled"},
{(const void*)w18060, "shopollie.js:191 function"},
{(const void*)w18104, "shopdrive.js:1 still"},
{(const void*)w18133, "shopdrive.js:63 function"},
{(const void*)w18143, "shopdrive.js:69 lift5"},
{(const void*)w18170, "shophome.js:31 chest2"},
{(const void*)w18175, "shophome.js:34 piston"},
{(const void*)w18228, "shophome.js:105 answer2"},
{(const void*)w18321, "shopshed.js:57 function"},
{(const void*)w18373, "shopshed.js:112 shed"},
{(const void*)w18476, "shoplife.js:23 function"},
{(const void*)w18479, "shoplife.js:24 function"},
{(const void*)w18525, "shoplife.js:37 function"},
{(const void*)w18650, "shopsound.js:51 function"},
{(const void*)w18729, "shop.js:90 function"},
{(const void*)w19009, "firstplaces.js:143 base"},
{(const void*)f19010, "firstplaces.js:144 shop2"},
{(const void*)w19237, "lastweek.js:77 burst"},
{(const void*)w19249, "lastweek.js:92 function"},
{(const void*)w19277, "weekcard.js:53 lines2"},
{(const void*)w19409, "weekcard.js:157 back"},
{(const void*)w19491, "storyart.js:22 stars"},
{(const void*)w19493, "storyart.js:26 eye3"},
{(const void*)w19567, "storyart.js:87 function"},
{(const void*)w19718, "storyart.js:164 live"},
{(const void*)w19774, "storyart.js:182 what"},
{(const void*)w19833, "storyart.js:203 function"},
{(const void*)w19852, "storyart.js:212 bertdusk"},
{(const void*)w19897, "storyview.js:32 put"},
{(const void*)w19986, "careerview.js:136 function"},
{(const void*)w20103, "careerview.js:250 function"},
{(const void*)w20127, "main.js:55 function"},
{(const void*)w20136, "main.js:86 tankful"},
{(const void*)w20139, "main.js:88 function"},
{(const void*)w20150, "main.js:119 fitted"},
{(const void*)w20177, "main.js:221 upUp"},
{(const void*)w20360, "main.js:361 footer"},
{(const void*)w20364, "main.js:370 function"},
{(const void*)w20369, "main.js:372 function"},
{(const void*)w20408, "main.js:425 tour"},
{(const void*)w20518, "main.js:603 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
