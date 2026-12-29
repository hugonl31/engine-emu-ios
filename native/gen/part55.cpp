#include "game.hpp"
// of2 7532
Value f38(Value l_6723, double e_6724, Value n3_6711, Value land_6710) { 
return element(l_6723, double(i32(({ Value t370 = f37(e_6724, n3_6711, land_6710); (num(t370) * num(lengthOf(l_6723, SITE(311)))); })) | i32(0.0)));
}
// metroAt 7731
Value f54(Value a2_6824, Value b_6825, Value k_6826, Value time_6827) { Globals& G = *now_; 
double T4_6828 = 118.0; double u_6829 = Jmod((Jmod(num(add(time_6827, Value((num(k_6826) * 53.0)))), T4_6828) + T4_6828), T4_6828); double dir_6830 = (truthy(k_6826) ? (-1.0) : 1.0); double full_6831 = ({ Value t468 = get(G.METRO_238, NM(154), SITE(400)); (num(t468) * num(get(G.METRO_238, NM(155), SITE(401)))); }); double p_6832 = ({ double t471 = (num(({ const Value t469[] = {Value(u_6829), Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t469, uint32_t(3)); })) * 0.5); (t471 + (num(({ const Value t470[] = {Value(u_6829), Value(62.0), Value(104.0)}; call(G.ease_28, undefined, t470, uint32_t(3)); })) * 0.5)); }); double way2_6833 = (p_6832 * ((num(b_6825) - num(a2_6824)) + full_6831));
return ((u_6829 > 106.0) ? null : made(SHAPE(12), {Value(dir_6830), Value(((dir_6830 > 0.0) ? (num(add(add(a2_6824, Value(20.0)), Value(way2_6833))) - full_6831) : ((num(b_6825) - 20.0) - way2_6833))), (truthy(k_6826) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 8260
Value w90(const Call& c) { (void)c;   const Value o_7148 = c.fn->held_()[0]; const double w_7146 = num(c.fn->held_()[1]);  Value p_7149 = c[0]; 
return listed({({ Value t900 = element(p_7149, 0.0); add(t900, Value((((truthy(o_7148) ? 1.0 : (-1.0)) * w_7146) * 2.2))); }), element(p_7149, 1.0)});
}
// tree 8513
Value w120(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7179 = num(c.fn->held_()[0]); const Value K_7171 = c.fn->held_()[1]; const Value c2_7174 = c.fn->held_()[2]; const Value X_7185 = c.fn->held_()[3]; const Value Y_7186 = c.fn->held_()[4]; const Value mat5_7184 = c.fn->held_()[5]; const Value col_7190 = c.fn->held_()[6]; const Value mixc14_7176 = c.fn->held_()[7]; const Value ink_7183 = c.fn->held_()[8]; const Value L2_7177 = c.fn->held_()[9]; const Value css11_7175 = c.fn->held_()[10]; const Value x_7181 = c.fn->held_()[11]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7180 = c.fn->held_()[13]; const double y_7182 = num(c.fn->held_()[14]);  Value a2_7358 = c[0]; Value b_7359 = c[1]; Value h4_7360 = c[2]; Value t1180 = c[3]; if (t1180.undef()) t1180 = TX(72); Value kind3_7361 = t1180; Value t1181 = c[4]; if (t1181.undef()) t1181 = Value(1.0); Value n3_7362 = t1181; 
Value s2_7363 = ({ const Value t1184 = ({ const bool t1183 = ((num(h4_7360) * m3_7179) > 40.0); !t1183 ? Value(t1183) : ({ Value t1182 = get(K_7171, NM(247), SITE(771)); element(t1182, add(kind3_7361, TX(91))); }); }); truthy(t1184) ? t1184 : element(get(K_7171, NM(247), SITE(772)), kind3_7361); }); bool leafless_7364 = (less(get(K_7171, NM(248), SITE(773)), Value(0.5), 1) && !truthy(({ const Value t1185 = listed({TX(92), TX(93), TX(94), TX(79), TX(95), TX(96), TX(97)}); ({ const Value t1186[] = {kind3_7361}; invoke(t1185, NM(249), SITE(774), t1186, uint32_t(1)); }); })));
if (leafless_7364) {
{
Value l_7367 = ({ Value t1187 = get(get(K_7171, NM(247), SITE(775)), NM(248), SITE(776)); element(t1187, Jmod(num(n3_7362), 6.0)); });
(void)({ const Value t1188 = c2_7174; invoke(t1188, NM(141), SITE(777), nullptr, uint32_t(0)); });
for (Walk t1189(l_7367); t1189.next();) { const Value t1190 = listOf(t1189.now()); Value p_7368 = element(t1190, 0.0); Value q2_7369 = element(t1190, 1.0); Value e_7370 = element(t1190, 2.0); Value g_7371 = element(t1190, 3.0); Value deep4_7372 = element(t1190, 4.0);
if ((((num(h4_7360) * m3_7179) > 26.0) || less(deep4_7372, Value(1.0), 1))) {
{
(void)({ const Value t1191 = c2_7174; ({ const Value t1192[] = {f93(add(a2_7358, Value((num(p_7368) * num(h4_7360)))), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(add(b_7359, Value((num(q2_7369) * num(h4_7360)))), y_7182, m3_7179))}; invoke(t1191, NM(148), SITE(778), t1192, uint32_t(2)); }); });
(void)({ const Value t1193 = c2_7174; ({ const Value t1194[] = {f93(add(a2_7358, Value((num(e_7370) * num(h4_7360)))), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(add(b_7359, Value((num(g_7371) * num(h4_7360)))), y_7182, m3_7179))}; invoke(t1193, NM(147), SITE(779), t1194, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1196 = ({ const Value t1195[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7184, undefined, t1195, uint32_t(1)); }); set(c2_7174, NM(140), t1196, SITE(780)); t1196; });
(void)({ const Value t1198 = ({ const Value t1197[] = {Value(((num(h4_7360) * m3_7179) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp_25, undefined, t1197, uint32_t(3)); }); set(c2_7174, NM(144), t1198, SITE(781)); t1198; });
(void)({ const Value t1199 = c2_7174; invoke(t1199, NM(145), SITE(782), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t1200 = c2_7174; invoke(t1200, NM(141), SITE(783), nullptr, uint32_t(0)); });
(void)({ const Value t1201 = K_7171; ({ const Value t1202[] = {c2_7174, element(s2_7363, Jmod(num(n3_7362), num(lengthOf(s2_7363, SITE(784))))), f93(a2_7358, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7359, y_7182, m3_7179)), Value((num(h4_7360) * m3_7179))}; invoke(t1201, NM(250), SITE(785), t1202, uint32_t(5)); }); });
(void)({ const Value t1209 = f95(({ const Value t1203 = K_7171; ({ const Value t1204[] = {({ const Value t1205[] = {((equal(kind3_7361, TX(92)) || equal(kind3_7361, TX(94))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1206 = element(made(SHAPE(18), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_7361); truthy(t1206) ? t1206 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1208 = ({ double t1207 = (equal(kind3_7361, TX(96)) ? 0.0 : 1.0); (t1207 * num(get(K_7171, NM(252), SITE(786)))); }); (t1208 * ((equal(kind3_7361, TX(92)) || equal(kind3_7361, TX(94))) ? 0.0 : 0.7)); }))}; call(mixc14_7176, undefined, t1205, uint32_t(3)); }), Value(0.45)}; invoke(t1203, NM(253), SITE(787), t1204, uint32_t(2)); }); }), mat5_7184); set(c2_7174, NM(49), t1209, SITE(788)); t1209; });
(void)({ const Value t1210 = c2_7174; invoke(t1210, NM(143), SITE(789), nullptr, uint32_t(0)); });
(void)({ const Value t1211 = ink_7183; set(c2_7174, NM(140), t1211, SITE(790)); t1211; });
(void)({ const double t1212 = 0.7; set(c2_7174, NM(144), Value(t1212), SITE(791)); t1212; });
(void)({ const Value t1213 = c2_7174; invoke(t1213, NM(54), SITE(792), nullptr, uint32_t(0)); });
(void)({ const Value t1214 = c2_7174; const Value t1216 = get(t1214, NM(163), SITE(793)); const double t1217 = (num(t1216) * 0.5); set(t1214, NM(163), Value(t1217), SITE(794)); t1217; });
(void)({ const Value t1218 = c2_7174; invoke(t1218, NM(145), SITE(795), nullptr, uint32_t(0)); });
(void)({ const Value t1219 = c2_7174; invoke(t1219, NM(61), SITE(796), nullptr, uint32_t(0)); });
double T5_7365 = (num(h4_7360) * m3_7179); Value w_7366 = ({ const bool t1221 = (T5_7365 > 28.0); !t1221 ? Value(t1221) : ({ const Value t1220[] = {kind3_7361, element(s2_7363, Jmod(num(n3_7362), num(lengthOf(s2_7363, SITE(797)))))}; call(G.workOf_272, undefined, t1220, uint32_t(2)); }); });
if (truthy(w_7366)) {
{
double k_7373 = (less(get(L2_7177, NM(91), SITE(798)), Value(0.0), 1) ? 1.0 : 0.0); double A3_7374 = ({ Value t1223 = ({ const Value t1222[] = {Value(((T5_7365 - 28.0) / 22.0))}; call(G.clamp_25, undefined, t1222, uint32_t(1)); }); (num(t1223) * (0.28 + (0.72 * num(get(L2_7177, NM(231), SITE(799)))))); }); Value sun_7375 = ({ const Value t1224[] = {Value((0.45 + (0.55 * ({ Value t1226 = get(L2_7177, NM(230), SITE(800)); Jmax(num(t1226), ({ const double t1225 = (0.7 * num(get(L2_7177, NM(254), SITE(801)))); truthy(t1225) ? t1225 : 0.0; })); }))))}; call(G.clamp_25, undefined, t1224, uint32_t(1)); });
(void)({ Value t1227 = get(w_7366, NM(189), SITE(802)); f121(t1227, G.BLACK2_276, (0.2 * A3_7374), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
(void)({ Value t1228 = element(get(w_7366, NM(190), SITE(803)), k_7373); Value t1229 = listed({Value(224.0), Value(226.0), Value(150.0)}); f121(t1228, t1229, ((0.13 * A3_7374) * num(sun_7375)), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
if ((T5_7365 > 72.0)) {
(void)({ Value t1230 = element(get(w_7366, NM(191), SITE(804)), k_7373); Value t1231 = listed({Value(224.0), Value(226.0), Value(150.0)}); f121(t1230, t1231, ((0.15 * A3_7374) * num(sun_7375)), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
}
if ((T5_7365 > 62.0)) {
(void)({ Value t1232 = get(w_7366, NM(193), SITE(805)); f121(t1232, G.BLACK2_276, (0.4 * A3_7374), c2_7174, X_7185, a2_7358, T5_7365, Y_7186, b_7359, css11_7175, x_7181, ox_7191, m3_7179, dir_7180, y_7182); });
}
}
}
if ((equal(kind3_7361, TX(72)) && (T5_7365 > 34.0))) {
{
(void)({ const Value t1234 = ({ const Value t1233[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7184, undefined, t1233, uint32_t(1)); }); set(c2_7174, NM(49), t1234, SITE(806)); t1234; });
(void)({ const Value t1235 = c2_7174; ({ const Value t1236[] = {Value((num(f93(a2_7358, x_7181, ox_7191, m3_7179, dir_7180)) - (0.016 * T5_7365))), Value((f94(b_7359, y_7182, m3_7179) - (0.24 * T5_7365))), Value((0.032 * T5_7365)), Value((0.24 * T5_7365))}; invoke(t1235, NM(243), SITE(807), t1236, uint32_t(4)); }); });
}
}
return undefined;
}
// function 9453
Value w155(const Call& c) { (void)c;   const Value c2_7660 = c.fn->held_()[0];  Value p_7745 = c[0]; Value i_7746 = c[1]; 
return ({ const Value t1998 = c2_7660; const Value t1999 = element(t1998, (truthy(i_7746) ? TX(89) : TX(90))); ({ const Value t2000[] = {element(p_7745, 2.0), element(p_7745, 3.0)}; call(t1999, t1998, t2000, uint32_t(2)); }); });
}
// crest2 11894
double f210(double u_8214, double H6_8202, Value i_8189) { Globals& G = *now_; 
return ((u_8214 < 1.0) ? (((H6_8202 * Jpow(Jmax(0.0, u_8214), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3103[] = {get(i_8189, NM(86), SITE(2014)), Value(21.0), Value((u_8214 * 5.0))}; call(G.noise_30, undefined, t3103, uint32_t(3)); }))) * Jmin(1.0, (u_8214 * 4.0)))) : (((H6_8202 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8214 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3104[] = {get(i_8189, NM(86), SITE(2015)), Value(21.0), Value((u_8214 * 5.0))}; call(G.noise_30, undefined, t3104, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8214 - 1.0) / 1.5))))));
}
// shine 18140
Value f441(Value c2_9549, Value x_9550, Value y_9551, double r_9552, Value rgb8_9553) { 
Value g_9554 = ({ const Value t5549 = c2_9549; ({ const Value t5550[] = {x_9550, y_9551, Value(0.0), x_9550, y_9551, Value(r_9552)}; invoke(t5549, NM(244), SITE(3585), t5550, uint32_t(6)); }); });
for (Walk t5551(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5551.next();) { const Value t5552 = listOf(t5551.now()); Value q2_9555 = element(t5552, 0.0); Value a2_9556 = element(t5552, 1.0);
(void)({ const Value t5553 = g_9554; ({ const Value t5554[] = {q2_9555, glue({TX(75), rgb8_9553, TX(25), a2_9556, TX(76)})}; invoke(t5553, NM(234), SITE(3586), t5554, uint32_t(2)); }); });
}
(void)({ const Value t5555 = g_9554; set(c2_9549, NM(49), t5555, SITE(3587)); t5555; });
(void)({ const Value t5556 = c2_9549; ({ const Value t5557[] = {Value((num(x_9550) - r_9552)), Value((num(y_9551) - r_9552)), Value((2.0 * r_9552)), Value((2.0 * r_9552))}; invoke(t5556, NM(243), SITE(3588), t5557, uint32_t(4)); }); });
return undefined;
}
// sketch 21856
Value f470(Value c2_9813, Value name_9814, Value x_9815, Value y_9816, Value m3_9817, Value o_9818) { Globals& G = *now_; if (missing(o_9818)) o_9818 = Value(object()); 
Value q2_9819 = element(G.LIFE_696, name_9814);
if (!truthy(q2_9819)) {
return undefined;
}
(void)({ const Value t6290 = c2_9813; invoke(t6290, NM(54), SITE(4262), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_9818, NM(583), SITE(4263)), null)) {
(void)({ const Value t6291 = c2_9813; const Value t6293 = get(t6291, NM(163), SITE(4264)); const double t6294 = (num(t6293) * num(get(o_9818, NM(583), SITE(4265)))); set(t6291, NM(163), Value(t6294), SITE(4266)); t6294; });
}
(void)({ const Value t6295 = c2_9813; ({ const Value t6296[] = {x_9815, y_9816}; invoke(t6295, NM(165), SITE(4267), t6296, uint32_t(2)); }); });
if (truthy(get(o_9818, NM(152), SITE(4268)))) {
(void)({ const Value t6297 = c2_9813; ({ const Value t6298[] = {Value((-num(get(o_9818, NM(152), SITE(4269)))))}; invoke(t6297, NM(531), SITE(4270), t6298, uint32_t(1)); }); });
}
(void)({ const Value t6299 = c2_9813; ({ const Value t6300[] = {Value((num(({ const Value t6301 = get(o_9818, NM(96), SITE(4271)); truthy(t6301) ? t6301 : Value(1.0); })) * num(m3_9817))), Value((-num(m3_9817)))}; invoke(t6299, NM(137), SITE(4272), t6300, uint32_t(2)); }); });
(void)({ const Value t6302 = TX(72); set(c2_9813, NM(138), t6302, SITE(4273)); t6302; });
(void)({ const Value t6303 = get(o_9818, NM(204), SITE(4274)); set(c2_9813, NM(140), t6303, SITE(4275)); t6303; });
(void)({ const Value t6304 = get(o_9818, NM(143), SITE(4276)); set(c2_9813, NM(49), t6304, SITE(4277)); t6304; });
double w_9820 = (num(({ const Value t6305 = get(o_9818, NM(30), SITE(4278)); truthy(t6305) ? t6305 : Value(1.1); })) / num(m3_9817));
(void)({ const double t6306 = w_9820; set(c2_9813, NM(144), Value(t6306), SITE(4279)); t6306; });
if (truthy(get(q2_9819, NM(76), SITE(4280)))) {
{
(void)({ const Value t6307 = c2_9813; ({ const Value t6308[] = {get(q2_9819, NM(76), SITE(4281))}; invoke(t6307, NM(143), SITE(4282), t6308, uint32_t(1)); }); });
(void)({ const Value t6309 = c2_9813; ({ const Value t6310[] = {get(q2_9819, NM(76), SITE(4283))}; invoke(t6309, NM(145), SITE(4284), t6310, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9819, NM(168), SITE(4285)))) {
{
(void)({ const Value t6311 = c2_9813; const Value t6313 = get(t6311, NM(163), SITE(4286)); const double t6314 = (num(t6313) * 0.85); set(t6311, NM(163), Value(t6314), SITE(4287)); t6314; });
(void)({ const double t6315 = (w_9820 * 0.75); set(c2_9813, NM(144), Value(t6315), SITE(4288)); t6315; });
(void)({ const Value t6316 = c2_9813; ({ const Value t6317[] = {get(q2_9819, NM(168), SITE(4289))}; invoke(t6316, NM(145), SITE(4290), t6317, uint32_t(1)); }); });
}
}
(void)({ const Value t6318 = c2_9813; invoke(t6318, NM(61), SITE(4291), nullptr, uint32_t(0)); });
return undefined;
}
Value w470(const Call& c) { (void)c;  return Value(f470(c[0], c[1], c[2], c[3], c[4], c[5])); }
// high 22149
double f483(double a2_9994, double b_9995, double v_9996, Value gap3_9997) { Globals& G = *now_; if (missing(gap3_9997)) gap3_9997 = Value(0.55); 
if ((a2_9994 < 2.0)) {
return 0.0;
}
Value w_9998 = add(add(gap3_9997, Value(0.9)), Value((0.1 * a2_9994))); double u_9999 = Jmax(0.0, (v_9996 - (0.035 * a2_9994)));
return (({ double t6677 = (num(({ const Value t6676[] = {Value(a2_9994), Value(2.0), Value(34.0)}; call(G.ease_28, undefined, t6676, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_9994 - 34.0))) / 95.0))); (t6677 * std::exp((((-b_9995) * b_9995) / (num(w_9998) * num(w_9998))))); }) * std::exp((((-u_9999) * u_9999) / (0.3 + ((0.0016 * a2_9994) * a2_9994)))));
}
// leg3 23540
Value f613(Value l_10406, Box* c2_10279) { 
(void)({ Value t8180 = c2_10279->v; Value t8181 = get(l_10406, NM(584), SITE(5304)); f609(t8180, t8181, get(l_10406, NM(30), SITE(5305))); });
return undefined;
}
Value w613(const Call& c) { (void)c; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f613(c[0], c2_10279)); }
// run9 27366
Value f757(Value z_11573, double al_11574, double w_11575, Value c2_11543, double n3_11557, Value XS_11556, Value PX_11548, Value PY_11549, Value world_11544, Value css11_11545, Value mark_11562) { 
(void)({ const Value t12255 = c2_11543; invoke(t12255, NM(141), SITE(7843), nullptr, uint32_t(0)); });
{ double q2_11576 = 0.0;
for (; (q2_11576 <= n3_11557); (q2_11576 = (q2_11576 + 1.0))) {
{
Value X_11577 = element(XS_11556, q2_11576); Value Z6_11578 = ({ const Value t12257[] = {X_11577}; call(z_11573, undefined, t12257, uint32_t(1)); });
(void)({ const Value t12258 = c2_11543; const Value t12259 = element(t12258, (truthy(q2_11576) ? TX(89) : TX(90))); ({ const Value t12260[] = {({ const Value t12261[] = {X_11577, Z6_11578}; call(PX_11548, undefined, t12261, uint32_t(2)); }), ({ const Value t12262[] = {({ const Value t12263 = world_11544; ({ const Value t12264[] = {X_11577}; invoke(t12263, NM(344), SITE(7844), t12264, uint32_t(1)); }); }), Z6_11578}; call(PY_11549, undefined, t12262, uint32_t(2)); })}; call(t12259, t12258, t12260, uint32_t(2)); }); });
}
} }
(void)({ const Value t12266 = ({ const Value t12265[] = {mark_11562, Value(al_11574)}; call(css11_11545, undefined, t12265, uint32_t(2)); }); set(c2_11543, NM(140), t12266, SITE(7845)); t12266; });
(void)({ const double t12267 = w_11575; set(c2_11543, NM(144), Value(t12267), SITE(7846)); t12267; });
(void)({ const Value t12268 = c2_11543; invoke(t12268, NM(145), SITE(7847), nullptr, uint32_t(0)); });
return undefined;
}
// function 28125
Value w802(const Call& c) { (void)c;   const Value c2_11771 = c.fn->held_()[0];   
return ({ const Value t12767 = c2_11771; invoke(t12767, NM(143), SITE(8208), nullptr, uint32_t(0)); });
}
// function 28812
Value w873(const Call& c) { (void)c;     Value a2_12100 = c[0]; 
return ({ const Value t13809 = a2_12100; ({ const Value t13810[] = {Value(1.0)}; invoke(t13809, NM(904), SITE(8756), t13810, uint32_t(1)); }); });
}
// function 29042
Value w922(const Call& c) { (void)c;     Value b_12196 = c[0]; 
return Value(({ const double t14321 = (-1.0); set(b_12196, NM(96), Value(t14321), SITE(9095)); t14321; }));
}
// function 29093
static Sleeper g932(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12211 = c[0]; 
Value s2_12212 = ({ const Value t14430 = S37_12211; ({ const Value t14431[] = {Value((-1.0)), Value(1.0)}; invoke(t14430, NM(899), SITE(9164), t14431, uint32_t(2)); }); }); Value g_12213 = ({ const Value t14432 = S37_12211; ({ const Value t14433[] = {TX(986), null, made(SHAPE(193), {(less(s2_12212, Value(0.0), 1) ? Value((num(element(get(S37_12211, NM(296), SITE(9165)), 0.0)) - 3.0)) : add(element(get(S37_12211, NM(296), SITE(9166)), 1.0), Value(3.0))), get(S37_12211, NM(88), SITE(9167)), ({ const Value t14434 = S37_12211; ({ const Value t14435[] = {Value(0.8), Value(1.1)}; invoke(t14434, NM(97), SITE(9168), t14435, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14432, NM(901), SITE(9169), t14433, uint32_t(3)); }); });
(void)({ const Value t14436 = s2_12212; set(g_12213, NM(96), t14436, SITE(9170)); t14436; });
(void)(co_await Each{({ const Value t14437 = g_12213; ({ const Value t14438[] = {Value(({ Value t14439 = get(S37_12211, NM(0), SITE(9171)); (num(t14439) - (num(s2_12212) * 0.8)); })), get(S37_12211, NM(88), SITE(9172)), made(SHAPE(175), {Value(0.45)})}; invoke(t14437, NM(898), SITE(9173), t14438, uint32_t(3)); }); })});
Value a2_12214 = ({ const Value t14440 = S37_12211; ({ const Value t14441[] = {TX(674), (less(s2_12212, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14440, NM(900), SITE(9174), t14441, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14442 = a2_12214; ({ const Value t14443[] = {({ Value t14444 = get(S37_12211, NM(0), SITE(9175)); add(t14444, Value((num(s2_12212) * 3.4))); }), get(S37_12211, NM(88), SITE(9176))}; invoke(t14442, NM(898), SITE(9177), t14443, uint32_t(2)); }); })});
(void)({ const Value t14445 = S37_12211; ({ const Value t14446[] = {TX(976), Value((-12.0)), a2_12214}; invoke(t14445, NM(882), SITE(9178), t14446, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14447 = a2_12214; ({ const Value t14448[] = {TX(916), Value(1.6), made(SHAPE(177), {Value((-num(s2_12212)))})}; invoke(t14447, NM(902), SITE(9179), t14448, uint32_t(3)); }); })});
(void)({ const double t14449 = (-num(s2_12212)); set(a2_12214, NM(96), Value(t14449), SITE(9180)); t14449; });
(void)(co_await Each{({ const Value t14450 = a2_12214; ({ const Value t14451[] = {TX(610), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t14450, NM(902), SITE(9181), t14451, uint32_t(3)); }); })});
if (truthy(({ const Value t14452 = S37_12211; ({ const Value t14453[] = {Value(0.5)}; invoke(t14452, NM(584), SITE(9182), t14453, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14454 = g_12213; ({ const Value t14455[] = {({ Value t14456 = get(g_12213, NM(0), SITE(9183)); add(t14456, Value((num(s2_12212) * 0.9))); }), get(S37_12211, NM(88), SITE(9184)), made(SHAPE(175), {Value(2.4)})}; invoke(t14454, NM(898), SITE(9185), t14455, uint32_t(3)); }); })});
(void)({ const Value t14457 = S37_12211; ({ const Value t14458[] = {TX(986), Value((-10.0)), g_12213}; invoke(t14457, NM(882), SITE(9186), t14458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14459 = a2_12214; ({ const Value t14460[] = {s2_12212, made(SHAPE(185), {Value(true)})}; invoke(t14459, NM(904), SITE(9187), t14460, uint32_t(2)); }); })});
}
} else {
{
Value b_12215 = ({ const Value t14461 = S37_12211; ({ const Value t14462[] = {({ Obj* t14463 = object(3); copyInto(t14463, ({ const Value t14464 = S37_12211; ({ const Value t14465[] = {TX(897)}; invoke(t14464, NM(889), SITE(9188), t14465, uint32_t(1)); }); })); t14463->put(NM(125), Value(2.0)); t14463->put(NM(126), TX(914)); Value{t14463}; }), (less(s2_12212, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14461, NM(900), SITE(9189), t14462, uint32_t(2)); }); });
(void)({ const Value t14466 = TX(616); set(b_12215, NM(10), t14466, SITE(9190)); t14466; });
(void)(co_await Each{({ const Value t14467 = b_12215; ({ const Value t14468[] = {({ Value t14469 = get(g_12213, NM(0), SITE(9191)); add(t14469, Value((num(s2_12212) * 1.9))); }), get(S37_12211, NM(88), SITE(9192))}; invoke(t14467, NM(898), SITE(9193), t14468, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14470 = b_12215; ({ const Value t14471[] = {TX(617), Value(5.0), made(SHAPE(177), {Value((-num(s2_12212)))})}; invoke(t14470, NM(902), SITE(9194), t14471, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14472 = a2_12214; ({ const Value t14473[] = {TX(806), Value(1.5)}; invoke(t14472, NM(902), SITE(9195), t14473, uint32_t(2)); }); })});
(void)({ const Value t14474 = S37_12211; ({ const Value t14475[] = {({ const Value t14476 = a2_12214; ({ const Value t14477[] = {s2_12212}; invoke(t14476, NM(904), SITE(9196), t14477, uint32_t(1)); }); })}; invoke(t14474, NM(291), SITE(9197), t14475, uint32_t(1)); }); });
(void)({ const Value t14478 = S37_12211; ({ const Value t14479[] = {({ const Value t14480 = b_12215; ({ const Value t14481[] = {s2_12212}; invoke(t14480, NM(904), SITE(9198), t14481, uint32_t(1)); }); })}; invoke(t14478, NM(291), SITE(9199), t14479, uint32_t(1)); }); });
}
}
(void)({ const double t14482 = (-num(s2_12212)); set(g_12213, NM(96), Value(t14482), SITE(9200)); t14482; });
(void)(co_await Each{({ const Value t14483 = g_12213; ({ const Value t14484[] = {(less(s2_12212, Value(0.0), 1) ? Value((num(element(get(S37_12211, NM(296), SITE(9201)), 0.0)) - 3.0)) : add(element(get(S37_12211, NM(296), SITE(9202)), 1.0), Value(3.0))), get(S37_12211, NM(88), SITE(9203)), made(SHAPE(175), {Value(0.6)})}; invoke(t14483, NM(898), SITE(9204), t14484, uint32_t(3)); }); })});
(void)({ const bool t14485 = true; set(g_12213, NM(908), Value(t14485), SITE(9205)); t14485; });
co_return undefined;
}
Value w932(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g932(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 29285
Value w953(const Call& c) { (void)c;   const Value S37_12258 = c.fn->held_()[0];   
return Value(less(get(S37_12258, NM(104), SITE(9439)), Value(200.0), 1));
}
// guest 29300
Value w956(const Call& c) { (void)c;     Value S37_12268 = c[0]; 
return TX(708);
}
// function 30036
static Sleeper g1080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12526 = c[0]; 
Value a2_12527 = ({ const Value t16533 = S37_12526; ({ const Value t16534[] = {TX(708), TX(35)}; invoke(t16533, NM(900), SITE(10575), t16534, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16535 = a2_12527; ({ const Value t16536[] = {get(S37_12526, NM(0), SITE(10576)), get(S37_12526, NM(88), SITE(10577))}; invoke(t16535, NM(898), SITE(10578), t16536, uint32_t(2)); }); })});
(void)({ const Value t16537 = S37_12526; ({ const Value t16538[] = {({ const Value t16539 = a2_12527; ({ const Value t16540[] = {TX(963), Value(26.0)}; invoke(t16539, NM(902), SITE(10579), t16540, uint32_t(2)); }); })}; invoke(t16537, NM(291), SITE(10580), t16538, uint32_t(1)); }); });
Value l_12528 = Value(array());
{ double i_12529 = 0.0;
for (; (i_12529 < 5.0); (i_12529 = (i_12529 + 1.0))) {
{
Value b_12530 = ({ const Value t16542 = S37_12526; ({ const Value t16543[] = {TX(674), ({ const Value t16544 = S37_12526; ({ const Value t16545[] = {TX(35), TX(32)}; invoke(t16544, NM(899), SITE(10581), t16545, uint32_t(2)); }); })}; invoke(t16542, NM(900), SITE(10582), t16543, uint32_t(2)); }); });
(void)({ const Value t16546 = l_12528; ({ const Value t16547[] = {b_12530}; invoke(t16546, NM(5), SITE(10583), t16547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16548 = b_12530; ({ const Value t16549[] = {({ Value t16551 = get(S37_12526, NM(0), SITE(10584)); add(t16551, Value(({ double t16550 = (truthy(double(i32(i_12529) & i32(1.0))) ? 1.0 : (-1.0)); (t16550 * (0.9 + (double(i32(i_12529) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_12526, NM(88), SITE(10585))}; invoke(t16548, NM(898), SITE(10586), t16549, uint32_t(2)); }); })});
(void)({ const double t16552 = 1.0; set(b_12530, NM(96), Value(t16552), SITE(10587)); t16552; });
(void)({ const Value t16553 = S37_12526; ({ const Value t16554[] = {({ const Value t16555 = b_12530; ({ const Value t16556[] = {TX(963), Value((26.0 - (i_12529 * 3.0)))}; invoke(t16555, NM(902), SITE(10588), t16556, uint32_t(2)); }); })}; invoke(t16553, NM(291), SITE(10589), t16554, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t16557 = S37_12526; ({ const Value t16558[] = {Value(4.0)}; invoke(t16557, NM(835), SITE(10590), t16558, uint32_t(1)); }); })});
for (Walk t16559(listed({TX(965), TX(964), TX(780)})); t16559.next();) { Value p_12531 = t16559.now();
(void)(co_await Each{({ const Value t16560 = S37_12526; ({ Arr* t16561 = array(1); spread(t16561, ({ const Value t16562 = l_12528; ({ const Value t16563[] = {Value(function(w1081, "", 1, {p_12531}, 2))}; invoke(t16562, NM(41), SITE(10591), t16563, uint32_t(1)); }); })); const Value t16561r = invoke(t16560, NM(240), SITE(10592), t16561->a, uint32_t(t16561->n)); keep(t16561); t16561r; }); })});
}
(void)({ const Value t16564 = S37_12526; ({ const Value t16565[] = {TX(781), Value((-14.0)), a2_12527}; invoke(t16564, NM(882), SITE(10593), t16565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16566 = S37_12526; ({ Arr* t16567 = array(2); t16567->push(({ const Value t16568 = a2_12527; ({ const Value t16569[] = {TX(898), Value(2.0)}; invoke(t16568, NM(902), SITE(10594), t16569, uint32_t(2)); }); })); spread(t16567, ({ const Value t16570 = l_12528; ({ const Value t16571[] = {Value(function(w1082, "", 1, {}, 2))}; invoke(t16570, NM(41), SITE(10595), t16571, uint32_t(1)); }); })); const Value t16567r = invoke(t16566, NM(240), SITE(10596), t16567->a, uint32_t(t16567->n)); keep(t16567); t16567r; }); })});
(void)(co_await Each{({ const Value t16572 = S37_12526; ({ Arr* t16573 = array(2); t16573->push(({ const Value t16574 = a2_12527; ({ const Value t16575[] = {Value(1.0)}; invoke(t16574, NM(904), SITE(10597), t16575, uint32_t(1)); }); })); spread(t16573, ({ const Value t16576 = l_12528; ({ const Value t16577[] = {Value(function(w1083, "", 1, {}, 2))}; invoke(t16576, NM(41), SITE(10598), t16577, uint32_t(1)); }); })); const Value t16573r = invoke(t16572, NM(240), SITE(10599), t16573->a, uint32_t(t16573->n)); keep(t16573); t16573r; }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30272
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12595 = c[0]; 
Value first3_12596 = ({ const Value t17038 = S37_12595; ({ const Value t17039[] = {Value(0.6)}; invoke(t17038, NM(584), SITE(10937), t17039, uint32_t(1)); }); }); Value D9_12597 = ({ const Value t17040[] = {S37_12595}; call(G.door_970, undefined, t17040, uint32_t(1)); });
Value v_12598 = (truthy(first3_12596) ? (co_await Each{({ const Value t17041[] = {S37_12595, Value((num(D9_12597) - 5.0))}; call(G.police_5562, undefined, t17041, uint32_t(2)); })}) : null); Box* c2_12599 = box(null); Box* busy3_12600 = box(null);
if (truthy(v_12598)) {
{
(void)(c2_12599->v = ({ const Value t17042 = v_12598; ({ const Value t17043[] = {({ const Value t17044 = S37_12595; invoke(t17044, NM(932), SITE(10938), nullptr, uint32_t(0)); })}; invoke(t17042, NM(904), SITE(10939), t17043, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17045 = c2_12599->v; ({ const Value t17046[] = {TX(720), Value(2.0)}; invoke(t17045, NM(902), SITE(10940), t17046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17047 = c2_12599->v; ({ const Value t17048[] = {TX(698), Value(1.6)}; invoke(t17047, NM(902), SITE(10941), t17048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17049 = c2_12599->v; ({ const Value t17050[] = {D9_12597, get(G.Z_986, NM(317), SITE(10942)), made(SHAPE(185), {Value(true)})}; invoke(t17049, NM(898), SITE(10943), t17050, uint32_t(3)); }); })});
(void)({ const Value t17051 = S37_12595; ({ const Value t17052[] = {TX(1126), Value((-18.0)), c2_12599->v}; invoke(t17051, NM(882), SITE(10944), t17052, uint32_t(3)); }); });
Value R4_12606 = get(get(S37_12595, NM(852), SITE(10945)), NM(398), SITE(10946));
if (truthy(R4_12606)) {
(void)(co_await Each{({ const Value t17053 = c2_12599->v; ({ const Value t17054[] = {get(get(R4_12606, NM(584), SITE(10947)), NM(844), SITE(10948)), Value(27.85), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t17053, NM(898), SITE(10949), t17054, uint32_t(3)); }); })});
}
(void)({ const bool t17055 = true; set(c2_12599->v, NM(931), Value(t17055), SITE(10950)); t17055; });
(void)(co_await Each{({ const Value t17056 = S37_12595; ({ const Value t17057[] = {({ const Value t17058 = S37_12595; ({ const Value t17059[] = {Value(3.0), Value(6.0)}; invoke(t17058, NM(97), SITE(10951), t17059, uint32_t(2)); }); })}; invoke(t17056, NM(835), SITE(10952), t17057, uint32_t(1)); }); })});
}
}
Value n3_12601 = ({ const Value t17060 = S37_12595; ({ const Value t17061[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17060, NM(899), SITE(10953), t17061, uint32_t(3)); }); }); Value l_12602 = ({ const Value t17062[] = {S37_12595, TX(1127), n3_12601, TX(35), Value(0.8)}; call(G.group2_971, undefined, t17062, uint32_t(5)); });
(void)({ const Value t17063 = l_12602; ({ const Value t17064[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t17063, NM(12), SITE(10954), t17064, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17065 = S37_12595; ({ Arr* t17066 = array(1); spread(t17066, ({ const Value t17067 = l_12602; ({ const Value t17068[] = {Value(function(w1110, "", 2, {D9_12597}, 2))}; invoke(t17067, NM(41), SITE(10955), t17068, uint32_t(1)); }); })); const Value t17066r = invoke(t17065, NM(240), SITE(10956), t17066->a, uint32_t(t17066->n)); keep(t17066); t17066r; }); })});
(void)(co_await Each{({ const Value t17069 = S37_12595; ({ Arr* t17070 = array(1); spread(t17070, ({ const Value t17071 = l_12602; ({ const Value t17072[] = {Value(function(w1111, "", 2, {}, 2))}; invoke(t17071, NM(41), SITE(10957), t17072, uint32_t(1)); }); })); const Value t17070r = invoke(t17069, NM(240), SITE(10958), t17070->a, uint32_t(t17070->n)); keep(t17070); t17070r; }); })});
(void)({ const Value t17073 = l_12602; ({ const Value t17074[] = {Value(function(w1112, "", 1, {}, 2))}; invoke(t17073, NM(12), SITE(10959), t17074, uint32_t(1)); }); });
(void)({ const Value t17075 = TX(1128); set(element(l_12602, 0.0), NM(10), t17075, SITE(10960)); t17075; });
(void)(co_await Each{({ const Value t17076 = S37_12595; ({ Arr* t17077 = array(1); spread(t17077, ({ const Value t17078 = l_12602; ({ const Value t17079[] = {Value(function(w1113, "", 2, {S37_12595, D9_12597}, 2))}; invoke(t17078, NM(41), SITE(10961), t17079, uint32_t(1)); }); })); const Value t17077r = invoke(t17076, NM(240), SITE(10962), t17077->a, uint32_t(t17077->n)); keep(t17077); t17077r; }); })});
Value R3_12603 = get(get(S37_12595, NM(852), SITE(10963)), NM(398), SITE(10964)); Value T4_12604 = ({ const Value t17080 = S37_12595; ({ const Value t17081[] = {Value(6.0), Value(10.0)}; invoke(t17080, NM(97), SITE(10965), t17081, uint32_t(2)); }); });
if (truthy(R3_12603)) {
{
(void)({ const Value t17082 = R3_12603; ({ const Value t17083[] = {add(T4_12604, Value(1.0))}; invoke(t17082, NM(933), SITE(10966), t17083, uint32_t(1)); }); });
(void)({ const Value t17084 = l_12602; ({ const Value t17085[] = {Value(function(w1115, "", 2, {R3_12603}, 2))}; invoke(t17084, NM(12), SITE(10967), t17085, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17086 = l_12602; ({ const Value t17087[] = {Value(function(w1116, "", 1, {}, 2))}; invoke(t17086, NM(12), SITE(10968), t17087, uint32_t(1)); }); });
}
(void)({ const Value t17088 = S37_12595; ({ const Value t17089[] = {TX(1129), Value((-12.0)), made(SHAPE(191), {D9_12597, get(G.Z_986, NM(317), SITE(10969))}), Value(1.4)}; invoke(t17088, NM(882), SITE(10970), t17089, uint32_t(4)); }); });
(void)(busy3_12600->v = ({ const Value t17090 = S37_12595; ({ const Value t17091[] = {({ const Value t17092[] = {S37_12595, ({ const Value t17093 = S37_12595; ({ const Value t17094[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17093, NM(899), SITE(10971), t17094, uint32_t(3)); }); })}; call(G.panic_5563, undefined, t17092, uint32_t(2)); })}; invoke(t17090, NM(291), SITE(10972), t17091, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17095 = S37_12595; ({ const Value t17096[] = {T4_12604}; invoke(t17095, NM(835), SITE(10973), t17096, uint32_t(1)); }); })});
if (truthy(R3_12603)) {
{
(void)({ const Value t17097 = l_12602; ({ const Value t17098[] = {Value(function(w1117, "", 1, {n3_12601, l_12602}, 2))}; invoke(t17097, NM(12), SITE(10974), t17098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17099 = S37_12595; ({ Arr* t17100 = array(1); spread(t17100, ({ const Value t17101 = l_12602; ({ const Value t17102[] = {Value(function(w1118, "", 2, {S37_12595, D9_12597}, 2))}; invoke(t17101, NM(41), SITE(10975), t17102, uint32_t(1)); }); })); const Value t17100r = invoke(t17099, NM(240), SITE(10976), t17100->a, uint32_t(t17100->n)); keep(t17100); t17100r; }); })});
}
}
(void)({ const Value t17103 = l_12602; ({ const Value t17104[] = {Value(function(w1120, "", 2, {D9_12597, n3_12601}, 2))}; invoke(t17103, NM(12), SITE(10977), t17104, uint32_t(1)); }); });
if (!truthy(v_12598)) {
{
(void)(co_await Each{({ const Value t17105 = S37_12595; ({ Arr* t17106 = array(1); spread(t17106, ({ const Value t17107 = l_12602; ({ const Value t17108[] = {Value(function(w1121, "", 1, {}, 2))}; invoke(t17107, NM(41), SITE(10978), t17108, uint32_t(1)); }); })); const Value t17106r = invoke(t17105, NM(240), SITE(10979), t17106->a, uint32_t(t17106->n)); keep(t17106); t17106r; }); })});
Value b_12623 = ({ const Value t17109 = S37_12595; ({ const Value t17110[] = {TX(897), TX(677), get(G.Z_986, NM(93), SITE(10980))}; invoke(t17109, NM(900), SITE(10981), t17110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17111 = b_12623; ({ const Value t17112[] = {TX(916), Value(2.4)}; invoke(t17111, NM(902), SITE(10982), t17112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17113 = b_12623; ({ const Value t17114[] = {TX(725), Value(5.0), made(SHAPE(98), {TX(49)})}; invoke(t17113, NM(902), SITE(10983), t17114, uint32_t(3)); }); })});
(void)(v_12598 = (co_await Each{({ const Value t17115[] = {S37_12595, Value((num(D9_12597) - 5.0)), Value(true)}; call(G.police_5562, undefined, t17115, uint32_t(3)); })}));
if (!truthy(v_12598)) {
{
(void)(co_await Each{({ const Value t17116 = b_12623; invoke(t17116, NM(426), SITE(10984), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_12599->v = ({ const Value t17117 = v_12598; ({ const Value t17118[] = {({ const Value t17119 = S37_12595; invoke(t17119, NM(932), SITE(10985), nullptr, uint32_t(0)); })}; invoke(t17117, NM(904), SITE(10986), t17118, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17120 = c2_12599->v; ({ const Value t17121[] = {Value((num(D9_12597) - 0.9)), get(G.Z_986, NM(93), SITE(10987)), made(SHAPE(185), {Value(true)})}; invoke(t17120, NM(898), SITE(10988), t17121, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17122 = S37_12595; ({ const Value t17123[] = {({ const Value t17124 = b_12623; ({ const Value t17125[] = {TX(459), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17124, NM(902), SITE(10989), t17125, uint32_t(3)); }); }), ({ const Value t17126 = c2_12599->v; ({ const Value t17127[] = {TX(910), Value(5.0), made(SHAPE(204), {TX(683), Value(1.0)})}; invoke(t17126, NM(902), SITE(10990), t17127, uint32_t(3)); }); })}; invoke(t17122, NM(240), SITE(10991), t17123, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17128 = b_12623; ({ const Value t17129[] = {TX(913), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17128, NM(902), SITE(10992), t17129, uint32_t(3)); }); })});
(void)({ const Value t17130 = S37_12595; ({ const Value t17131[] = {({ const Value t17132 = b_12623; invoke(t17132, NM(426), SITE(10993), nullptr, uint32_t(0)); })}; invoke(t17130, NM(291), SITE(10994), t17131, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17133 = v_12598; ({ const Value t17134[] = {c2_12599->v}; invoke(t17133, NM(911), SITE(10995), t17134, uint32_t(1)); }); })});
(void)({ const Value t17135 = v_12598; invoke(t17135, NM(912), SITE(10996), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17136 = S37_12595; ({ const Value t17137[] = {Value(1.0)}; invoke(t17136, NM(835), SITE(10997), t17137, uint32_t(1)); }); })});
(void)({ const Value t17138 = S37_12595; ({ const Value t17139[] = {TX(727), Value((-10.0)), v_12598}; invoke(t17138, NM(882), SITE(10998), t17139, uint32_t(3)); }); });
(void)({ const Value t17140 = v_12598; invoke(t17140, NM(934), SITE(10999), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_12605 = ({ const Value t17141 = S37_12595; ({ const Value t17142[] = {({ const Value t17143 = Value(function(w1122, "", 0, {S37_12595, Value(reinterpret_cast<uint64_t>(c2_12599), 0), D9_12597}, 0)); call(t17143, undefined, nullptr, uint32_t(0)); })}; invoke(t17141, NM(291), SITE(11000), t17142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17144 = S37_12595; ({ Arr* t17145 = array(1); spread(t17145, ({ const Value t17146 = l_12602; ({ const Value t17147[] = {Value(function(w1123, "", 2, {D9_12597}, 2))}; invoke(t17146, NM(41), SITE(11001), t17147, uint32_t(1)); }); })); const Value t17145r = invoke(t17144, NM(240), SITE(11002), t17145->a, uint32_t(t17145->n)); keep(t17145); t17145r; }); })});
(void)(co_await Each{({ const Value t17148 = S37_12595; ({ const Value t17149[] = {Value(function(w1124, "", 0, {outside5_12605}, 2)), Value(14.0)}; invoke(t17148, NM(915), SITE(11003), t17149, uint32_t(2)); }); })});
(void)({ const Value t17150 = S37_12595; ({ const Value t17151[] = {TX(1043), Value((-8.0)), c2_12599->v}; invoke(t17150, NM(882), SITE(11004), t17151, uint32_t(3)); }); });
(void)({ Value t17154 = c2_12599->v; ({ const Value t17153 = ({ const Value t17152 = TX(1130); set(c2_12599->v, NM(438), t17152, SITE(11005)); t17152; }); set(t17154, NM(95), t17153, SITE(11006)); t17153; }); });
(void)({ const Value t17155 = TX(1128); set(c2_12599->v, NM(10), t17155, SITE(11007)); t17155; });
if (truthy(({ const Value t17156 = S37_12595; ({ const Value t17157[] = {Value(0.62)}; invoke(t17156, NM(584), SITE(11008), t17157, uint32_t(1)); }); }))) {
{
(void)({ const Value t17158 = l_12602; ({ const Value t17159[] = {Value(function(w1125, "", 1, {}, 2))}; invoke(t17158, NM(12), SITE(11009), t17159, uint32_t(1)); }); });
Value b_12627 = ({ const Value t17160 = S37_12595; ({ const Value t17161[] = {TX(315), add(get(element(l_12602, 0.0), NM(0), SITE(11010)), Value(0.5)), get(G.Z_986, NM(93), SITE(11011)), made(SHAPE(183), {TX(1131)})}; invoke(t17160, NM(907), SITE(11012), t17161, uint32_t(4)); }); });
(void)({ const Value t17162 = S37_12595; ({ const Value t17163[] = {TX(974), Value((-18.0)), b_12627}; invoke(t17162, NM(882), SITE(11013), t17163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17164 = S37_12595; ({ const Value t17165[] = {Value(2.4)}; invoke(t17164, NM(835), SITE(11014), t17165, uint32_t(1)); }); })});
(void)({ const double t17166 = 0.0; set(c2_12599->v, NM(438), Value(t17166), SITE(11015)); t17166; });
(void)({ Value t17168 = c2_12599->v; ({ const Value t17167 = ({ 0.0; undefined; }); set(t17168, NM(10), t17167, SITE(11016)); t17167; }); });
for (Walk t17169(l_12602); t17169.next();) { Value r_12629 = t17169.now();
(void)(co_await Each{({ const Value t17170[] = {S37_12595, c2_12599->v, r_12629}; call(G.cuff_5564, undefined, t17170, uint32_t(3)); })});
}
(void)({ const bool t17171 = true; set(b_12627, NM(908), Value(t17171), SITE(11017)); t17171; });
(void)(co_await Each{({ const Value t17172[] = {S37_12595, c2_12599->v, l_12602, v_12598}; call(G.takeAway_5565, undefined, t17172, uint32_t(4)); })});
if (truthy(({ const Value t17173 = S37_12595; ({ const Value t17174[] = {Value(0.5)}; invoke(t17173, NM(584), SITE(11018), t17174, uint32_t(1)); }); }))) {
{
Value h4_12630 = ({ const Value t17175 = S37_12595; ({ const Value t17176[] = {TX(897), TX(677), get(G.Z_986, NM(93), SITE(11019))}; invoke(t17175, NM(900), SITE(11020), t17176, uint32_t(3)); }); });
(void)({ const Value t17177 = S37_12595; ({ const Value t17178[] = {TX(955), Value((-16.0)), h4_12630}; invoke(t17177, NM(882), SITE(11021), t17178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17179 = h4_12630; ({ const Value t17180[] = {TX(964), Value(3.0)}; invoke(t17179, NM(902), SITE(11022), t17180, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17181 = h4_12630; ({ const Value t17182[] = {TX(672), Value(2.0)}; invoke(t17181, NM(902), SITE(11023), t17182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17183 = h4_12630; invoke(t17183, NM(426), SITE(11024), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17184 = S37_12595; ({ const Value t17185[] = {Value(0.6)}; invoke(t17184, NM(835), SITE(11025), t17185, uint32_t(1)); }); })});
(void)({ const double t17186 = 0.0; set(c2_12599->v, NM(438), Value(t17186), SITE(11026)); t17186; });
(void)({ Value t17188 = c2_12599->v; ({ const Value t17187 = ({ 0.0; undefined; }); set(t17188, NM(10), t17187, SITE(11027)); t17187; }); });
(void)({ const Value t17189 = S37_12595; ({ const Value t17190[] = {({ const Value t17191 = S37_12595; ({ Arr* t17192 = array(1); spread(t17192, ({ const Value t17193 = l_12602; ({ const Value t17194[] = {Value(function(w1126, "", 1, {}, 2))}; invoke(t17193, NM(41), SITE(11028), t17194, uint32_t(1)); }); })); const Value t17192r = invoke(t17191, NM(240), SITE(11029), t17192->a, uint32_t(t17192->n)); keep(t17192); t17192r; }); })}; invoke(t17189, NM(291), SITE(11030), t17190, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17195 = c2_12599->v; ({ const Value t17196[] = {Value((num(D9_12597) - 5.0)), get(G.Z_986, NM(93), SITE(11031)), made(SHAPE(185), {Value(true)})}; invoke(t17195, NM(898), SITE(11032), t17196, uint32_t(3)); }); })});
(void)({ const Value t17197 = S37_12595; ({ const Value t17198[] = {TX(957), Value((-14.0)), c2_12599->v}; invoke(t17197, NM(882), SITE(11033), t17198, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17199 = c2_12599->v; ({ const Value t17200[] = {TX(995), Value(2.0)}; invoke(t17199, NM(902), SITE(11034), t17200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17201 = c2_12599->v; ({ const Value t17202[] = {TX(676), Value(3.0)}; invoke(t17201, NM(902), SITE(11035), t17202, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17203 = c2_12599->v; ({ const Value t17204[] = {TX(752), Value(2.0)}; invoke(t17203, NM(902), SITE(11036), t17204, uint32_t(2)); }); })});
(void)({ const Value t17205 = S37_12595; ({ const Value t17206[] = {TX(1057), Value((-14.0)), c2_12599->v}; invoke(t17205, NM(882), SITE(11037), t17206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17207 = c2_12599->v; ({ const Value t17208[] = {TX(725), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t17207, NM(902), SITE(11038), t17208, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17209 = v_12598; ({ const Value t17210[] = {c2_12599->v}; invoke(t17209, NM(911), SITE(11039), t17210, uint32_t(1)); }); })});
(void)({ const Value t17211 = v_12598; invoke(t17211, NM(912), SITE(11040), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17212 = S37_12595; ({ const Value t17213[] = {Value(0.8)}; invoke(t17212, NM(835), SITE(11041), t17213, uint32_t(1)); }); })});
(void)({ const Value t17214[] = {S37_12595, TX(1052), v_12598, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_972, undefined, t17214, uint32_t(4)); });
(void)({ const Value t17215 = S37_12595; ({ const Value t17216[] = {TX(727), Value((-10.0)), v_12598}; invoke(t17215, NM(882), SITE(11042), t17216, uint32_t(3)); }); });
(void)({ const Value t17217 = v_12598; invoke(t17217, NM(934), SITE(11043), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17218 = S37_12595; ({ const Value t17219[] = {Value(function(w1127, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_12600), 0)}, 2)), Value(40.0)}; invoke(t17218, NM(915), SITE(11044), t17219, uint32_t(2)); }); })});
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30361
Value w1125(const Call& c) { (void)c;     Value a2_12628 = c[0]; 
(void)({ const double t17266 = 1.0; set(a2_12628, NM(96), Value(t17266), SITE(11096)); t17266; });
(void)({ const Value t17268 = ({ const Value t17267 = TX(780); set(a2_12628, NM(438), t17267, SITE(11097)); t17267; }); set(a2_12628, NM(95), t17268, SITE(11098)); t17268; });
(void)({ const Value t17269 = ({ 0.0; undefined; }); set(a2_12628, NM(10), t17269, SITE(11099)); t17269; });
return undefined;
}
// function 30402
static Sleeper g1128(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12632 = c[0]; 
Value v_12633 = (co_await Each{({ const Value t17272 = S37_12632; ({ const Value t17273[] = {made(SHAPE(224), {TX(1098)})}; invoke(t17272, NM(910), SITE(11102), t17273, uint32_t(1)); }); })});
if (!truthy(v_12633)) {
co_return undefined;
}
Value a2_12634 = ({ const Value t17274 = v_12633; ({ const Value t17275[] = {TX(674)}; invoke(t17274, NM(904), SITE(11103), t17275, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = a2_12634; ({ const Value t17277[] = {add(get(v_12633, NM(513), SITE(11104)), Value(0.5)), get(v_12633, NM(91), SITE(11105))}; invoke(t17276, NM(898), SITE(11106), t17277, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17278 = a2_12634; ({ const Value t17279[] = {TX(647), Value(12.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t17278, NM(902), SITE(11107), t17279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17280 = a2_12634; ({ const Value t17281[] = {({ const Value t17282[] = {S37_12632}; call(G.door_970, undefined, t17282, uint32_t(1)); }), get(G.Z_986, NM(317), SITE(11108))}; invoke(t17280, NM(898), SITE(11109), t17281, uint32_t(2)); }); })});
(void)({ const Value t17283 = S37_12632; ({ const Value t17284[] = {TX(1126), Value((-20.0)), a2_12634}; invoke(t17283, NM(882), SITE(11110), t17284, uint32_t(3)); }); });
Value buy2_12635 = ({ const Value t17285 = S37_12632; ({ const Value t17286[] = {({ const Value t17287 = a2_12634; ({ const Value t17288[] = {Value(60.0)}; invoke(t17287, NM(337), SITE(11111), t17288, uint32_t(1)); }); })}; invoke(t17285, NM(291), SITE(11112), t17286, uint32_t(1)); }); });
Value t_12636 = ({ const Value t17289 = S37_12632; ({ const Value t17290[] = {({ Obj* t17291 = object(4); copyInto(t17291, ({ const Value t17292 = S37_12632; ({ const Value t17293[] = {TX(1127)}; invoke(t17292, NM(889), SITE(11113), t17293, uint32_t(1)); }); })); t17291->put(NM(647), Value(0.0)); t17291->put(NM(125), Value(1.0)); t17291->put(NM(126), TX(1133)); Value{t17291}; }), TX(35)}; invoke(t17289, NM(900), SITE(11114), t17290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17294 = t_12636; ({ const Value t17295[] = {Value((num(get(v_12633, NM(513), SITE(11115))) - 1.4)), get(v_12633, NM(91), SITE(11116)), made(SHAPE(175), {Value(1.0)})}; invoke(t17294, NM(898), SITE(11117), t17295, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17296 = t_12636; ({ const Value t17297[] = {TX(50), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17296, NM(902), SITE(11118), t17297, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17298 = t_12636; ({ const Value t17299[] = {TX(173), Value(1.4), made(SHAPE(177), {Value(1.0)})}; invoke(t17298, NM(902), SITE(11119), t17299, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17300 = v_12633; ({ const Value t17301[] = {t_12636}; invoke(t17300, NM(911), SITE(11120), t17301, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17302 = S37_12632; ({ const Value t17303[] = {Value(0.6)}; invoke(t17302, NM(835), SITE(11121), t17303, uint32_t(1)); }); })});
(void)({ const Value t17304 = v_12633; invoke(t17304, NM(912), SITE(11122), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17305 = S37_12632; ({ const Value t17306[] = {Value(1.1)}; invoke(t17305, NM(835), SITE(11123), t17306, uint32_t(1)); }); })});
(void)({ const Value t17307 = S37_12632; ({ const Value t17308[] = {TX(1134), Value((-12.0)), v_12633}; invoke(t17307, NM(882), SITE(11124), t17308, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17309 = S37_12632; ({ const Value t17310[] = {Value(1.0)}; invoke(t17309, NM(835), SITE(11125), t17310, uint32_t(1)); }); })});
(void)({ const Value t17311 = v_12633; invoke(t17311, NM(934), SITE(11126), nullptr, uint32_t(0)); });
(void)({ const bool t17312 = true; set(buy2_12635, NM(838), Value(t17312), SITE(11127)); t17312; });
Value LR_12637 = get(get(S37_12632, NM(852), SITE(11128)), NM(398), SITE(11129));
if (truthy(LR_12637)) {
(void)({ const Value t17315 = ({ const Value t17313 = get(LR_12637, NM(529), SITE(11130)); ({ const Value t17314[] = {Value(function(w1129, "", 1, {a2_12634}, 2))}; invoke(t17313, NM(4), SITE(11131), t17314, uint32_t(1)); }); }); set(LR_12637, NM(529), t17315, SITE(11132)); t17315; });
}
(void)({ const bool t17316 = false; set(a2_12634, NM(931), Value(t17316), SITE(11133)); t17316; });
(void)({ const Value t17317 = ({ 0.0; undefined; }); set(a2_12634, NM(10), t17317, SITE(11134)); t17317; });
(void)({ const double t17318 = 0.0; set(a2_12634, NM(127), Value(t17318), SITE(11135)); t17318; });
if (!truthy(get(a2_12634, NM(410), SITE(11136)))) {
{
(void)({ const Value t17320 = ({ const Value t17319[] = {S37_12632}; call(G.door_970, undefined, t17319, uint32_t(1)); }); set(a2_12634, NM(0), t17320, SITE(11137)); t17320; });
(void)({ const Value t17321 = get(G.Z_986, NM(93), SITE(11138)); set(a2_12634, NM(88), t17321, SITE(11139)); t17321; });
}
}
(void)({ const Value t17322 = S37_12632; ({ const Value t17323[] = {TX(1043), Value((-8.0)), a2_12634}; invoke(t17322, NM(882), SITE(11140), t17323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17324 = a2_12634; ({ const Value t17325[] = {add(({ const Value t17326[] = {S37_12632}; call(G.door_970, undefined, t17326, uint32_t(1)); }), Value(5.0)), get(G.Z_986, NM(93), SITE(11141)), made(SHAPE(185), {Value(true)})}; invoke(t17324, NM(898), SITE(11142), t17325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17327 = a2_12634; ({ const Value t17328[] = {TX(916), Value(2.5)}; invoke(t17327, NM(902), SITE(11143), t17328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17329 = a2_12634; ({ const Value t17330[] = {TX(913), Value(2.4)}; invoke(t17329, NM(902), SITE(11144), t17330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17331 = a2_12634; ({ const Value t17332[] = {TX(725), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t17331, NM(902), SITE(11145), t17332, uint32_t(3)); }); })});
Value c2_12638 = ({ const Value t17337 = ({ const Value t17333 = S37_12632; ({ const Value t17334[] = {Value(0.7)}; invoke(t17333, NM(584), SITE(11146), t17334, uint32_t(1)); }); }); !truthy(t17337) ? t17337 : (co_await Each{({ const Value t17335[] = {S37_12632, Value((num(({ const Value t17336[] = {S37_12632}; call(G.door_970, undefined, t17336, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5562, undefined, t17335, uint32_t(3)); })}); });
if (truthy(c2_12638)) {
{
Value p_12640 = ({ const Value t17338 = c2_12638; ({ const Value t17339[] = {({ const Value t17340 = S37_12632; invoke(t17340, NM(932), SITE(11147), nullptr, uint32_t(0)); })}; invoke(t17338, NM(904), SITE(11148), t17339, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17341 = S37_12632; ({ const Value t17342[] = {({ const Value t17343 = p_12640; ({ const Value t17344[] = {Value((num(get(a2_12634, NM(0), SITE(11149))) - 0.9)), get(G.Z_986, NM(93), SITE(11150)), made(SHAPE(185), {Value(true)})}; invoke(t17343, NM(898), SITE(11151), t17344, uint32_t(3)); }); }), ({ const Value t17345 = a2_12634; ({ const Value t17346[] = {TX(752), Value(3.0)}; invoke(t17345, NM(902), SITE(11152), t17346, uint32_t(2)); }); })}; invoke(t17341, NM(240), SITE(11153), t17342, uint32_t(2)); }); })});
(void)({ const double t17347 = (-1.0); set(a2_12634, NM(96), Value(t17347), SITE(11154)); t17347; });
(void)(co_await Each{({ const Value t17348 = S37_12632; ({ const Value t17349[] = {({ const Value t17350 = p_12640; ({ const Value t17351[] = {TX(910), Value(6.0), made(SHAPE(204), {TX(683), Value(1.0)})}; invoke(t17350, NM(902), SITE(11155), t17351, uint32_t(3)); }); }), ({ const Value t17352 = a2_12634; ({ const Value t17353[] = {TX(913), Value(6.0)}; invoke(t17352, NM(902), SITE(11156), t17353, uint32_t(2)); }); })}; invoke(t17348, NM(240), SITE(11157), t17349, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17354 = a2_12634; ({ const Value t17355[] = {TX(459), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17354, NM(902), SITE(11158), t17355, uint32_t(3)); }); })});
(void)({ const Value t17356 = S37_12632; ({ const Value t17357[] = {({ const Value t17358 = Value(function(w1130, "", 0, {a2_12634, c2_12638}, 0)); call(t17358, undefined, nullptr, uint32_t(0)); })}; invoke(t17356, NM(291), SITE(11159), t17357, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17359 = c2_12638; ({ const Value t17360[] = {p_12640}; invoke(t17359, NM(911), SITE(11160), t17360, uint32_t(1)); }); })});
(void)({ const Value t17361 = c2_12638; invoke(t17361, NM(912), SITE(11161), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17362 = S37_12632; ({ const Value t17363[] = {Value(2.0)}; invoke(t17362, NM(835), SITE(11162), t17363, uint32_t(1)); }); })});
(void)({ const Value t17364 = S37_12632; ({ const Value t17365[] = {TX(727), Value((-10.0)), c2_12638}; invoke(t17364, NM(882), SITE(11163), t17365, uint32_t(3)); }); });
(void)({ const Value t17366 = c2_12638; invoke(t17366, NM(934), SITE(11164), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17367 = a2_12634; ({ const Value t17368[] = {Value(1.0)}; invoke(t17367, NM(904), SITE(11165), t17368, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30750
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12704 = c.fn->held_()[0]; const Value S37_12700 = c.fn->held_()[1]; const Value i_12705 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18056 = a2_12704; ({ const Value t18057[] = {({ Value t18058 = add(get(S37_12700, NM(0), SITE(11651)), Value(4.0)); add(t18058, Value((num(i_12705) * 0.8))); }), get(G.Z_986, NM(93), SITE(11652))}; invoke(t18056, NM(898), SITE(11653), t18057, uint32_t(2)); }); })});
(void)({ const double t18059 = (-1.0); set(a2_12704, NM(96), Value(t18059), SITE(11654)); t18059; });
(void)(co_await Each{({ const Value t18060 = a2_12704; ({ const Value t18061[] = {({ const Value t18062 = S37_12700; ({ const Value t18063[] = {TX(610), TX(916), TX(459)}; invoke(t18062, NM(899), SITE(11655), t18063, uint32_t(3)); }); }), Value(12.0), made(SHAPE(98), {(truthy(({ const Value t18064 = S37_12700; ({ const Value t18065[] = {Value(0.5)}; invoke(t18064, NM(584), SITE(11656), t18065, uint32_t(1)); }); })) ? TX(49) : ({ 0.0; undefined; }))})}; invoke(t18060, NM(902), SITE(11657), t18061, uint32_t(3)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30876
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12724 = c[0]; 
Value L2_12725 = get(get(S37_12724, NM(919), SITE(11822)), NM(63), SITE(11823)); Value b_12726 = ({ const Value t18284 = S37_12724; ({ const Value t18285[] = {(equal(L2_12725, TX(11)) ? TX(1145) : (equal(L2_12725, TX(41)) ? TX(1146) : TX(440))), null, made(SHAPE(237), {Value((num(element(get(S37_12724, NM(296), SITE(11824)), 0.0)) - 3.0)), get(S37_12724, NM(88), SITE(11825)), Value(3.0), ({ const Value t18286 = S37_12724; ({ const Value t18287[] = {TX(1147), TX(1148), TX(970)}; invoke(t18286, NM(899), SITE(11826), t18287, uint32_t(3)); }); })})}; invoke(t18284, NM(901), SITE(11827), t18285, uint32_t(3)); }); }); Value l_12727 = ({ const Value t18288[] = {S37_12724, TX(674), Value(3.0), TX(32)}; call(G.group2_971, undefined, t18288, uint32_t(4)); });
(void)({ const Value t18289 = S37_12724; ({ const Value t18290[] = {TX(440), Value((-6.0)), b_12726}; invoke(t18289, NM(882), SITE(11828), t18290, uint32_t(3)); }); });
(void)({ const Value t18291 = S37_12724; ({ const Value t18292[] = {({ const Value t18293 = S37_12724; ({ Arr* t18294 = array(1); spread(t18294, ({ const Value t18295 = l_12727; ({ const Value t18296[] = {Value(function(w1169, "", 2, {S37_12724}, 2))}; invoke(t18295, NM(41), SITE(11829), t18296, uint32_t(1)); }); })); const Value t18294r = invoke(t18293, NM(240), SITE(11830), t18294->a, uint32_t(t18294->n)); keep(t18294); t18294r; }); })}; invoke(t18291, NM(291), SITE(11831), t18292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18297 = b_12726; ({ const Value t18298[] = {get(S37_12724, NM(0), SITE(11832)), get(S37_12724, NM(88), SITE(11833)), made(SHAPE(175), {Value(3.0)})}; invoke(t18297, NM(898), SITE(11834), t18298, uint32_t(3)); }); })});
(void)({ const Value t18299 = S37_12724; ({ const Value t18300[] = {TX(976), Value((-8.0)), element(l_12727, 0.0)}; invoke(t18299, NM(882), SITE(11835), t18300, uint32_t(3)); }); });
(void)({ const Value t18301 = S37_12724; ({ const Value t18302[] = {({ const Value t18303 = S37_12724; ({ Arr* t18304 = array(1); spread(t18304, ({ const Value t18305 = l_12727; ({ const Value t18306[] = {Value(function(w1170, "", 1, {}, 2))}; invoke(t18305, NM(41), SITE(11836), t18306, uint32_t(1)); }); })); const Value t18304r = invoke(t18303, NM(240), SITE(11837), t18304->a, uint32_t(t18304->n)); keep(t18304); t18304r; }); })}; invoke(t18301, NM(291), SITE(11838), t18302, uint32_t(1)); }); });
(void)({ const double t18307 = 1.0; set(b_12726, NM(738), Value(t18307), SITE(11839)); t18307; });
(void)(co_await Each{({ const Value t18308 = S37_12724; ({ const Value t18309[] = {Value(4.0)}; invoke(t18308, NM(835), SITE(11840), t18309, uint32_t(1)); }); })});
(void)({ const double t18310 = 0.0; set(b_12726, NM(738), Value(t18310), SITE(11841)); t18310; });
Value m3_12728 = ({ const Value t18311 = S37_12724; ({ const Value t18312[] = {(equal(L2_12725, TX(11)) ? TX(749) : TX(16)), TX(35)}; invoke(t18311, NM(900), SITE(11842), t18312, uint32_t(2)); }); });
(void)({ const Value t18313 = (equal(L2_12725, TX(11)) ? TX(670) : TX(924)); set(m3_12728, NM(10), t18313, SITE(11843)); t18313; });
(void)(co_await Each{({ const Value t18314 = m3_12728; ({ const Value t18315[] = {Value((num(get(S37_12724, NM(0), SITE(11844))) - 3.0)), get(S37_12724, NM(88), SITE(11845)), made(SHAPE(185), {Value(true)})}; invoke(t18314, NM(898), SITE(11846), t18315, uint32_t(3)); }); })});
(void)({ const Value t18316 = S37_12724; ({ const Value t18317[] = {TX(727), Value((-10.0)), m3_12728}; invoke(t18316, NM(882), SITE(11847), t18317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18318 = m3_12728; ({ const Value t18319[] = {TX(780), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18318, NM(902), SITE(11848), t18319, uint32_t(3)); }); })});
{ double i_12732 = 0.0;
for (; (i_12732 < 2.0); (i_12732 = (i_12732 + 1.0))) {
{
(void)(co_await Each{({ const Value t18321 = b_12726; ({ const Value t18322[] = {add(get(S37_12724, NM(0), SITE(11849)), Value(3.6)), get(S37_12724, NM(88), SITE(11850)), made(SHAPE(175), {Value(2.6)})}; invoke(t18321, NM(898), SITE(11851), t18322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18323 = m3_12728; ({ const Value t18324[] = {Value((num(get(b_12726, NM(0), SITE(11852))) - 1.7)), get(S37_12724, NM(88), SITE(11853)), made(SHAPE(185), {Value(true)})}; invoke(t18323, NM(898), SITE(11854), t18324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18325 = b_12726; ({ const Value t18326[] = {Value((num(get(S37_12724, NM(0), SITE(11855))) - 1.0)), get(S37_12724, NM(88), SITE(11856)), made(SHAPE(175), {Value(2.0)})}; invoke(t18325, NM(898), SITE(11857), t18326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18327 = m3_12728; ({ const Value t18328[] = {TX(916), Value(1.4)}; invoke(t18327, NM(902), SITE(11858), t18328, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18329 = m3_12728; ({ const Value t18330[] = {TX(925), Value(1.2), made(SHAPE(177), {Value(1.0)})}; invoke(t18329, NM(902), SITE(11859), t18330, uint32_t(3)); }); })});
(void)({ const Value t18331 = ({ 0.0; undefined; }); set(m3_12728, NM(10), t18331, SITE(11860)); t18331; });
(void)({ const Value t18332 = m3_12728; set(b_12726, NM(936), t18332, SITE(11861)); t18332; });
(void)({ const bool t18333 = true; set(b_12726, NM(906), Value(t18333), SITE(11862)); t18333; });
(void)({ const double t18334 = 1.9; set(b_12726, NM(918), Value(t18334), SITE(11863)); t18334; });
(void)({ const double t18335 = 1.0; set(b_12726, NM(937), Value(t18335), SITE(11864)); t18335; });
(void)(co_await Each{({ const Value t18336 = m3_12728; ({ const Value t18337[] = {TX(672), Value(2.4)}; invoke(t18336, NM(902), SITE(11865), t18337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18338 = m3_12728; ({ const Value t18339[] = {Value((-1.0)), made(SHAPE(175), {Value(1.0)})}; invoke(t18338, NM(904), SITE(11866), t18339, uint32_t(2)); }); })});
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 34041
Value f1421(Value x02_13468, Value z0_13469, Value pts3_13470) { Globals& G = *now_; 
{
Value last3_13475 = ({ Value t22712 = pts3_13470; element(t22712, (num(lengthOf(pts3_13470, SITE(14677))) - 1.0)); }); Value t0_13477 = f1422(x02_13468, z0_13469); Value t1_13478 = ({ Value t22713 = element(last3_13475, 0.0); f1422(t22713, element(last3_13475, 1.0)); });
if (((!equal(t0_13477, ({ 0.0; undefined; })) || !equal(t1_13478, ({ 0.0; undefined; }))) && !(equal(t0_13477, t1_13478) && less(({ const Value t22714[] = {Value((num(element(last3_13475, 0.0)) - num(x02_13468))), Value((num(element(last3_13475, 1.0)) - num(z0_13469)))}; call(G.hypot4_1006, undefined, t22714, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_13470 = ({ const Value t22715 = pts3_13470; invoke(t22715, NM(197), SITE(14678), nullptr, uint32_t(0)); }));
if (!equal(t1_13478, ({ 0.0; undefined; }))) {
(void)({ const Value t22716 = pts3_13470; ({ Arr* t22717 = array(3); t22717->push(Value((-1.0))); t22717->push(Value(0.0)); spread(t22717, ({ Value t22718 = element(last3_13475, 0.0); f1424(t1_13478, t22718, element(last3_13475, 1.0)); })); const Value t22717r = invoke(t22716, NM(292), SITE(14679), t22717->a, uint32_t(t22717->n)); keep(t22717); t22717r; }); });
}
if (!equal(t0_13477, ({ 0.0; undefined; }))) {
(void)({ const Value t22719 = pts3_13470; ({ Arr* t22720 = array(1); spread(t22720, ({ const Value t22721 = f1424(t0_13477, x02_13468, z0_13469); invoke(t22721, NM(187), SITE(14680), nullptr, uint32_t(0)); })); const Value t22720r = invoke(t22719, NM(954), SITE(14681), t22720->a, uint32_t(t22720->n)); keep(t22720); t22720r; }); });
}
}
}
}
{
Value l_13486 = Value(array());
Box* x2_13487 = box(x02_13468); Value z2_13488 = z0_13469;
for (Walk t22722(pts3_13470); t22722.next();) { const Value t22723 = listOf(t22722.now()); Value X_13489 = element(t22723, 0.0); Value Z6_13490 = element(t22723, 1.0); Value o_13491 = tail(t22723, 2);
{
if (((((less(({ const Value t22724[] = {z2_13488, Z6_13490}; call(G.min7_1004, undefined, t22724, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t22725[] = {z2_13488, Z6_13490}; call(G.max7_1005, undefined, t22725, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t22726[] = {Value((num(X_13489) - num(x2_13487->v)))}; call(G.abs6_1003, undefined, t22726, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t22727[] = {x2_13487->v, X_13489}; call(G.min7_1004, undefined, t22727, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t22728[] = {x2_13487->v, X_13489}; call(G.max7_1005, undefined, t22728, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_13492 = ({ const Value t22729 = G.GAPS_1012; ({ const Value t22730[] = {Value(function(w1425, "", 2, {Value(reinterpret_cast<uint64_t>(x2_13487), 0), X_13489}, 2))}; invoke(t22729, NM(478), SITE(14682), t22730, uint32_t(1)); }); });
(void)({ const Value t22731 = l_13486; ({ const Value t22732[] = {listed({g_13492, z2_13488}), listed({g_13492, Z6_13490})}; invoke(t22731, NM(5), SITE(14683), t22732, uint32_t(2)); }); });
}
}
(void)({ const Value t22733 = l_13486; ({ const Value t22734[] = {({ Arr* t22735 = array(3); t22735->push(X_13489); t22735->push(Z6_13490); spread(t22735, o_13491); Value{t22735}; })}; invoke(t22733, NM(5), SITE(14684), t22734, uint32_t(1)); }); });
(void)(x2_13487->v = X_13489);
(void)(z2_13488 = Z6_13490);
}
}
(void)(pts3_13470 = l_13486);
}
Value out8_13471 = Value(array());
Box* x_13473 = box(x02_13468); Box* z_13474 = box(z0_13469);
for (Walk t22736(pts3_13470); t22736.next();) { Value p_13496 = t22736.now();
{
const Value t22737 = listOf(p_13496); Value X_13497 = element(t22737, 0.0); Value Z6_13498 = element(t22737, 1.0); Value lo_13499 = ({ const Value t22738[] = {x_13473->v, X_13497}; call(G.min7_1004, undefined, t22738, uint32_t(2)); }); Value hi_13500 = ({ const Value t22739[] = {x_13473->v, X_13497}; call(G.max7_1005, undefined, t22739, uint32_t(2)); });
if ((((less(z_13474->v, Value(24.75), 1) || less(Z6_13498, Value(24.75), 1)) && less(hi_13500, add(get(G.H_1013, NM(75), SITE(14685)), Value(0.1)), 1)) && less(lo_13499, Value((num(get(G.H_1013, NM(76), SITE(14686))) - 0.1)), 0))) {
{

if (less(({ const Value t22740[] = {f1427(get(G.H_1013, NM(75), SITE(14687)), X_13497, x_13473, z_13474, Z6_13498), f1427(get(G.H_1013, NM(76), SITE(14688)), X_13497, x_13473, z_13474, Z6_13498), ((({ Value t22741 = x_13473->v; less(t22741, get(G.H_1013, NM(75), SITE(14689)), 1); }) && ({ Value t22742 = x_13473->v; less(t22742, get(G.H_1013, NM(76), SITE(14690)), 0); })) ? z_13474->v : Value(0.0)), ((less(X_13497, get(G.H_1013, NM(75), SITE(14691)), 1) && less(X_13497, get(G.H_1013, NM(76), SITE(14692)), 0)) ? Z6_13498 : Value(0.0))}; call(G.max7_1005, undefined, t22740, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_13503 = f1426(x_13473->v); Value q2_13504 = f1426(X_13497);
if ((less(z_13474->v, Value(24.75), 1) && (!equal(p2_13503, q2_13504) || (({ Value t22743 = x_13473->v; less(t22743, get(G.H_1013, NM(75), SITE(14693)), 1); }) && ({ Value t22744 = x_13473->v; less(t22744, get(G.H_1013, NM(76), SITE(14694)), 0); }))))) {
(void)({ const Value t22745 = out8_13471; ({ const Value t22746[] = {listed({p2_13503, get(G.H_1013, NM(88), SITE(14695))})}; invoke(t22745, NM(5), SITE(14696), t22746, uint32_t(1)); }); });
}
if ((less(Z6_13498, Value(24.75), 1) && (!equal(p2_13503, q2_13504) || (less(z_13474->v, Value(24.75), 2) && (({ Value t22747 = x_13473->v; less(t22747, get(G.H_1013, NM(75), SITE(14697)), 1); }) && ({ Value t22748 = x_13473->v; less(t22748, get(G.H_1013, NM(76), SITE(14698)), 0); })))))) {
(void)({ const Value t22749 = out8_13471; ({ const Value t22750[] = {listed({q2_13504, get(G.H_1013, NM(88), SITE(14699))})}; invoke(t22749, NM(5), SITE(14700), t22750, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t22751 = out8_13471; ({ const Value t22752[] = {p_13496}; invoke(t22751, NM(5), SITE(14701), t22752, uint32_t(1)); }); });
(void)(x_13473->v = X_13497);
(void)(z_13474->v = Z6_13498);
}
}
return out8_13471;
}
// function 37984
Value w1482(const Call& c) { (void)c;   const double x02_13892 = num(c.fn->held_()[0]); const double s2_13891 = num(c.fn->held_()[1]); const Value high4_13893 = c.fn->held_()[2];  Value l_13907 = c[0]; 
return ({ const Value t23867 = l_13907; ({ const Value t23868[] = {Value(function(w1483, "", 1, {Value(x02_13892), Value(s2_13891), high4_13893}, 2))}; invoke(t23867, NM(41), SITE(15728), t23868, uint32_t(1)); }); });
}
// R3 52214
Value f1928(double n3_18010, Value world_17716, Box* i_17988) { Globals& G = *now_; 
return ({ const Value t32924[] = {get(world_17716, NM(86), SITE(21309)), Value((912.0 + n3_18010)), i_17988->v}; call(G.hash_29, undefined, t32924, uint32_t(3)); });
}
// function 53350
Value w1990(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18511 = c.fn->held_()[0]; const Value name_18512 = c.fn->held_()[1]; Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_18537 = c[0]; 
Value T5_18538 = element(l_18511, add(i_18537, Value(3.0))); double w2_18539 = Jmax(0.6, (num(T5_18538) * 0.024));
if (truthy(({ const bool t34316 = less(T5_18538, Value(13.0), 0); t34316 ? Value(t34316) : ({ const Value t34315 = ({ const bool t34314 = !truthy(get(element(l_18511, i_18537), NM(195), SITE(22100))); !t34314 ? Value(t34314) : element(G.STEM_1561, name_18512); }); !truthy(t34315) ? t34315 : Value(!equal(name_18512, TX(93))); }); }))) {
return undefined;
}
Value up6_18540 = (equal(name_18512, TX(93)) ? Value(0.64) : ({ const Value t34317[] = {element(l_18511, i_18537)}; call(G.topOf_1571, undefined, t34317, uint32_t(1)); })); double h5_18541 = ((w2_18539 / 2.0) / num(T5_18538));
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34318 = WX_17772->v; ({ const Value t34319[] = {element(l_18511, add(i_18537, Value(1.0))), element(l_18511, add(i_18537, Value(4.0))), name_18512}; invoke(t34318, NM(417), SITE(22101), t34319, uint32_t(3)); }); }));
}
(void)({ const Value t34320[] = {c2_17714->v, ({ const Value t34321 = get(element(l_18511, i_18537), NM(195), SITE(22102)); truthy(t34321) ? t34321 : listed({listed({Value((-h5_18541)), Value(0.0)}), listed({Value((-h5_18541)), up6_18540}), listed({Value(h5_18541), up6_18540}), listed({Value(h5_18541), Value(0.0)})}); }), element(l_18511, add(i_18537, Value(1.0))), element(l_18511, add(i_18537, Value(2.0))), T5_18538}; call(G.poly_1582, undefined, t34320, uint32_t(5)); });
return undefined;
}
// w2 53931
double f2024(double k2_18822, double m3_18681) { 
return ((3.4 - (2.5 * k2_18822)) * m3_18681);
}
// fits3 54032
bool f2028(double X_18846, Value z_18847, Value what_18848, bool far6_18849, Value RR_18850, Value world_17716, Box* land_17732, Value rill_17792, Box* seaNow_17836) { 
return (!truthy(({ const Value t35260 = ({ const bool t35252 = less(z_18847, Value(45.0), 1); !t35252 ? Value(t35252) : (truthy(({ Value t35249; t35249 = ({ const Value t35250 = get(get(world_17716, NM(63), SITE(22619)), NM(1411), SITE(22620)); if (t35250.none()) goto L35248; ({ const Value t35251[] = {what_18848}; invoke(t35250, NM(10), SITE(22621), t35251, uint32_t(1)); }); }); L35248: t35249; })) ? Value(({ Value t35225 = ({ const Value t35222 = land_17732->v; ({ const Value t35223[] = {Value(X_18846), z_18847}; invoke(t35222, NM(6), SITE(22609), t35223, uint32_t(2)); }); }); less(t35225, Value((num(({ const Value t35224 = rill_17792; truthy(t35224) ? t35224 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35245; t35245 = ({ const Value t35246 = get(get(world_17716, NM(63), SITE(22616)), NM(1410), SITE(22617)); if (t35246.none()) goto L35244; ({ const Value t35247[] = {what_18848}; invoke(t35246, NM(10), SITE(22618), t35247, uint32_t(1)); }); }); L35244: t35245; })) ? Value(({ Value t35229 = ({ const Value t35226 = land_17732->v; ({ const Value t35227[] = {Value(X_18846), z_18847}; invoke(t35226, NM(6), SITE(22610), t35227, uint32_t(2)); }); }); less(t35229, add(({ const Value t35228 = rill_17792; truthy(t35228) ? t35228 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35243 = ({ const Value t35240 = ({ const Value t35237 = ({ const Value t35232 = seaNow_17836->v; !truthy(t35232) ? t35232 : Value(less(({ const Value t35230 = land_17732->v; ({ const Value t35231[] = {Value(X_18846), z_18847}; invoke(t35230, NM(6), SITE(22611), t35231, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35237) ? t35237 : ({ const Value t35236 = rill_17792; !truthy(t35236) ? t35236 : Value(({ Value t35235 = ({ const Value t35233 = land_17732->v; ({ const Value t35234[] = {Value(X_18846), z_18847}; invoke(t35233, NM(6), SITE(22612), t35234, uint32_t(2)); }); }); less(t35235, add(rill_17792, Value(1.0)), 0); })); }); }); truthy(t35240) ? t35240 : Value(less(({ const Value t35238 = land_17732->v; ({ const Value t35239[] = {Value(X_18846), z_18847}; invoke(t35238, NM(278), SITE(22613), t35239, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35243) ? t35243 : ({ const Value t35241 = get(land_17732->v, NM(309), SITE(22614)); ({ const Value t35242[] = {Value(X_18846), z_18847}; invoke(t35241, NM(468), SITE(22615), t35242, uint32_t(2)); }); }); }))); }); truthy(t35260) ? t35260 : ({ const Value t35259 = get(RR_18850, NM(17), SITE(22622)); !truthy(t35259) ? t35259 : Value((truthy(({ const Value t35257 = what_18848; ({ const Value t35258[] = {TX(194)}; invoke(t35257, NM(331), SITE(22625), t35258, uint32_t(1)); }); })) ? less(({ const Value t35253 = land_17732->v; ({ const Value t35254[] = {Value(X_18846)}; invoke(t35253, NM(17), SITE(22623), t35254, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18848, TX(1772)) && less(({ const Value t35255 = land_17732->v; ({ const Value t35256[] = {Value(X_18846)}; invoke(t35255, NM(17), SITE(22624), t35256, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18847, Value(52.0), 1) && far6_18849) && !truthy(({ Value t35262; t35262 = ({ const Value t35263 = get(get(world_17716, NM(63), SITE(22626)), NM(1411), SITE(22627)); if (t35263.none()) goto L35261; ({ const Value t35264[] = {what_18848}; invoke(t35263, NM(10), SITE(22628), t35264, uint32_t(1)); }); }); L35261: t35262; }))) && f2027(X_18846, z_18847, world_17716, land_17732)));
}
// function 54640
Value w2066(const Call& c) { (void)c;   const double X_19127 = num(c.fn->held_()[0]);  Value i_19128 = c[0]; 
return Value(((equal(get(i_19128, NM(9), SITE(23084)), TX(40)) && less(Value(X_19127), get(i_19128, NM(64), SITE(23085)), 1)) && less(Value(X_19127), get(i_19128, NM(65), SITE(23086)), 0)));
}
// function 54801
Value w2089(const Call& c) { (void)c;     Value t_19231 = c[0]; 
return Value(!truthy(get(t_19231, NM(1315), SITE(23232))));
}
// function 51940
Value w2160(const Call& c) { Globals& G = *now_; (void)c;     Value d_19757 = c[0]; 
return Value((num(d_19757) - ({ double t37703 = G.TAU32_1532; (t37703 * Jround((num(d_19757) / G.TAU32_1532))); })));
}
// tone3 51946
Value f2174(Value z_19776, Value q2_19777, Box* ground4_17804, Box* L2_17771, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(q2_19777)) q2_19777 = ground4_17804->v; 
return ({ const Value t37731[] = {q2_19777, get(L2_17771->v, NM(312), SITE(24079)), Value(f2173(z_19776, airy2_17809, L2_17771, st4_17717, here3_17742))}; call(G.mixc_1468, undefined, t37731, uint32_t(3)); });
}
Value w2174(const Call& c) { (void)c; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17717 = c.fn->held_()[3]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2174(c[0], c[1], ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)); }
// slipNear 52444
Value f2204(double X_19913, Box* stop2_17858) { Globals& G = *now_; 
return (truthy(({ const Value t37959 = stop2_17858->v; !truthy(t37959) ? t37959 : Value(({ double t37958 = std::fabs((X_19913 - num(get(stop2_17858->v, NM(64), SITE(24211))))); less(Value(t37958), add(get(G.STOP_553, NM(80), SITE(24212)), Value(36.0)), 0); })); })) ? ({ const Value t37957[] = {Value((X_19913 - num(get(stop2_17858->v, NM(64), SITE(24210)))))}; call(G.verge_870, undefined, t37957, uint32_t(1)); }) : Value(99.0));
}
// feet3 55858
Value f2274(Value v_20289, Value st4_20228) { 
return (equal(get(st4_20228, NM(843), SITE(24646)), TX(649)) ? add(Value(Jround((num(v_20289) * 3.281))), TX(1821)) : add(v_20289, TX(1741)));
}
// key7 55871
double f2278(Value q2_20304) { 
return ({ double t38468 = (Jround(num(get(q2_20304, NM(64), SITE(24655)))) * 10.0); (t38468 + std::floor(num(get(q2_20304, NM(97), SITE(24656))))); });
}
// r 57500
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20448 = c.fn->held_()[0]; const double g_20460 = num(c.fn->held_()[1]);  Value n3_20466 = c[0]; 
return ({ const Value t38894[] = {sd_20448, add(Value(1750.0), n3_20466), Value(g_20460)}; call(G.hash_29, undefined, t38894, uint32_t(3)); });
}
// r 60748
Value f2391(double q3_21069, Value sd_21052, Box* j_21059, Value n3_21041) { Globals& G = *now_; 
return ({ const Value t40072[] = {sd_21052, Value((1795.0 + q3_21069)), j_21059->v, n3_21041}; call(G.hash_29, undefined, t40072, uint32_t(4)); });
}
// piece2 61965
Value f2460(double a3_21498, double b_21499, Value K_21472, Value D9_21493, double sh3_21494, Value z_21474, double m3_21489, Value sd_21488, Value i0_21475, Value dx_21478, Value on13_21490, Value css11_21483, Value c2_21482, Value x02_21477, Value SP_21479, Value Y_21480, double st4_21491, Value tone3_21487, Value L2_21485, Value mixc14_21484, Value n3_21473) { Globals& G = *now_; 
double X02_21501 = (num(add(i0_21475, Value(a3_21498))) * num(dx_21478)); double X12_21502 = (num(add(i0_21475, Value(b_21499))) * num(dx_21478)); Value w0_21503 = ({ const Value t40951[] = {Value(X02_21501)}; call(on13_21490, undefined, t40951, uint32_t(1)); }); Value w1_21504 = ({ const Value t40952[] = {Value(X12_21502)}; call(on13_21490, undefined, t40952, uint32_t(1)); }); bool whole2_21505 = (less(w0_21503, Value(0.98), 1) && less(w1_21504, Value(0.98), 1));
double hi_21507 = 1000000000.0;
{ double i_21518 = a3_21498;
for (; (i_21518 <= b_21499); (i_21518 = (i_21518 + 1.0))) {
(void)(hi_21507 = ({ double t40954 = hi_21507; Jmin(t40954, num(element(Y_21480, i_21518))); }));
} }
(void)({ const Value t40955 = c2_21482; invoke(t40955, NM(54), SITE(26176), nullptr, uint32_t(0)); });
(void)({ const Value t40956 = c2_21482; invoke(t40956, NM(141), SITE(26177), nullptr, uint32_t(0)); });
(void)({ const Value t40957 = c2_21482; ({ const Value t40958[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), element(Y_21480, a3_21498)}; invoke(t40957, NM(148), SITE(26178), t40958, uint32_t(2)); }); });
{ double i_21519 = (a3_21498 + 1.0);
for (; (i_21519 <= b_21499); (i_21519 = (i_21519 + 1.0))) {
(void)({ const Value t40960 = c2_21482; ({ const Value t40961[] = {add(x02_21477, Value((i_21519 * num(SP_21479)))), element(Y_21480, i_21519)}; invoke(t40960, NM(147), SITE(26179), t40961, uint32_t(2)); }); });
} }
(void)({ const Value t40962 = c2_21482; ({ const Value t40963[] = {add(x02_21477, Value((b_21499 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26180)), Value(4.0))}; invoke(t40962, NM(147), SITE(26181), t40963, uint32_t(2)); }); });
(void)({ const Value t40964 = c2_21482; ({ const Value t40965[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26182)), Value(4.0))}; invoke(t40964, NM(147), SITE(26183), t40965, uint32_t(2)); }); });
(void)({ const Value t40966 = c2_21482; invoke(t40966, NM(146), SITE(26184), nullptr, uint32_t(0)); });
(void)({ const Value t40967 = c2_21482; invoke(t40967, NM(262), SITE(26185), nullptr, uint32_t(0)); });
{ double e_21520 = 0.0;
for (; ({ double t40969 = e_21520; less(Value(t40969), lengthOf(G.LAYERS2_1853, SITE(26186)), 0); }); (e_21520 = (e_21520 + 1.0))) {
{
const Value t40971 = listOf(({ Value t40970 = G.LAYERS2_1853; element(t40970, e_21520); })); Value h4_21521 = element(t40971, 0.0); Value q2_21522 = element(t40971, 1.0); Value h1_21523 = ({ const Value t40976 = ({ Value t40973; t40973 = ({ const Value t40975 = ({ Value t40974 = G.LAYERS2_1853; element(t40974, (e_21520 + 1.0)); }); if (t40975.none()) goto L40972; element(t40975, 0.0); }); L40972: t40973; }); !t40976.none() ? t40976 : Value(0.0); }); Value y02_21524 = ({ const Value t40977 = K_21472; ({ const Value t40978[] = {add(h4_21521, D9_21493), z_21474}; invoke(t40977, NM(269), SITE(26187), t40978, uint32_t(2)); }); }); Value y12_21525 = ({ const Value t40979 = K_21472; ({ const Value t40980[] = {add(h1_21523, D9_21493), z_21474}; invoke(t40979, NM(269), SITE(26188), t40980, uint32_t(2)); }); });
if (((less(y12_21525, Value((hi_21507 - 6.0)), 0) && ({ double t40981 = e_21520; (t40981 < (num(lengthOf(G.LAYERS2_1853, SITE(26189))) - 1.0)); })) || less(y02_21524, add(get(K_21472, NM(266), SITE(26190)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t40982 = c2_21482; invoke(t40982, NM(141), SITE(26191), nullptr, uint32_t(0)); });
{ double i_21526 = a3_21498;
for (; (i_21526 <= (b_21499 + st4_21491)); (void)(i_21526 = (i_21526 + st4_21491))) {
{
double p_21527 = Jmin(i_21526, b_21499);
(void)({ const Value t40984 = c2_21482; ({ const Value t40985[] = {add(x02_21477, Value((p_21527 * num(SP_21479)))), (truthy(e_21520) ? f2461(p_21527, h4_21521, K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478) : Value((hi_21507 - 4.0)))}; invoke(t40984, NM(147), SITE(26192), t40985, uint32_t(2)); }); });
}
} }
(void)({ const Value t40986 = c2_21482; ({ const Value t40987[] = {add(x02_21477, Value((b_21499 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26193)), Value(6.0))}; invoke(t40986, NM(147), SITE(26194), t40987, uint32_t(2)); }); });
(void)({ const Value t40988 = c2_21482; ({ const Value t40989[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26195)), Value(6.0))}; invoke(t40988, NM(147), SITE(26196), t40989, uint32_t(2)); }); });
(void)({ const Value t40990 = c2_21482; invoke(t40990, NM(146), SITE(26197), nullptr, uint32_t(0)); });
(void)({ const Value t40997 = f2462(({ const Value t40991[] = {z_21474, ({ const Value t40992 = K_21472; ({ const Value t40993[] = {({ const Value t40994 = L2_21485; ({ const Value t40995[] = {q2_21522}; invoke(t40994, NM(237), SITE(26198), t40995, uint32_t(1)); }); }), Value((truthy(element(({ Value t40996 = G.LAYERS2_1853; element(t40996, e_21520); }), 2.0)) ? 0.22 : 0.85))}; invoke(t40992, NM(253), SITE(26199), t40993, uint32_t(2)); }); })}; call(tone3_21487, undefined, t40991, uint32_t(2)); }), MISSING, whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); set(c2_21482, NM(49), t40997, SITE(26200)); t40997; });
(void)({ const Value t40998[] = {Value(function(w2463, "", 0, {c2_21482}, 2))}; call(G.row_318, undefined, t40998, uint32_t(1)); });
if (truthy(({ const bool t41000 = ((num(y12_21525) - num(y02_21524)) > 7.0); !t41000 ? Value(t41000) : element(({ Value t40999 = G.LAYERS2_1853; element(t40999, e_21520); }), 2.0); }))) {
{
(void)({ const Value t41001 = c2_21482; invoke(t41001, NM(141), SITE(26201), nullptr, uint32_t(0)); });
for (Walk t41002(listed({Value(0.36), Value(0.7)})); t41002.next();) { Value v_21528 = t41002.now();
{
bool pen7_21529 = false;
{ double i_21530 = a3_21498;
for (; (i_21530 <= (b_21499 + st4_21491)); (void)(i_21530 = (i_21530 + st4_21491))) {
{
double p_21531 = Jmin(i_21530, b_21499);
if (less(({ const Value t41004[] = {sd_21488, Value(({ double t41005 = (1720.0 + e_21520); (t41005 + (num(v_21528) * 10.0)); })), Value(({ double t41006 = (num(add(i0_21475, Value(p_21531))) * num(dx_21478)); (t41006 / (num(z_21474) * 0.06)); }))}; call(G.noise_30, undefined, t41004, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_21529 = false);
continue;
}
}
Value x_21532 = add(x02_21477, Value((p_21531 * num(SP_21479)))); Value y_21533 = ({ const Value t41007[] = {f2461(p_21531, h4_21521, K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478), y12_21525, v_21528}; call(G.mix_26, undefined, t41007, uint32_t(3)); });
if (pen7_21529) { (void)({ const Value t41008 = c2_21482; ({ const Value t41009[] = {x_21532, y_21533}; invoke(t41008, NM(147), SITE(26202), t41009, uint32_t(2)); }); });
 } else { (void)({ const Value t41010 = c2_21482; ({ const Value t41011[] = {x_21532, y_21533}; invoke(t41010, NM(148), SITE(26203), t41011, uint32_t(2)); }); });
 }
(void)(pen7_21529 = true);
}
} }
}
}
(void)({ const Value t41019 = ({ Value t41018 = ({ const Value t41012[] = {({ const Value t41013[] = {z_21474, ({ const Value t41014 = L2_21485; ({ const Value t41015[] = {q2_21522}; invoke(t41014, NM(237), SITE(26204), t41015, uint32_t(1)); }); })}; call(tone3_21487, undefined, t41013, uint32_t(2)); }), G.BLACK2_276, Value(0.34)}; call(mixc14_21484, undefined, t41012, uint32_t(3)); }); f2462(t41018, (0.34 * (1.0 - num(({ const Value t41016 = K_21472; ({ const Value t41017[] = {z_21474}; invoke(t41016, NM(264), SITE(26205), t41017, uint32_t(1)); }); })))), whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); }); set(c2_21482, NM(140), t41019, SITE(26206)); t41019; });
(void)({ const double t41020 = 0.8; set(c2_21482, NM(144), Value(t41020), SITE(26207)); t41020; });
(void)({ const Value t41021 = c2_21482; invoke(t41021, NM(145), SITE(26208), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_21508 = ({ const Value t41023 = ({ const Value t41022[] = {K_21472}; call(G.sunSide_1756, undefined, t41022, uint32_t(1)); }); truthy(t41023) ? t41023 : Value(1.0); }); double day17_21509 = (0.25 + (0.75 * num(get(L2_21485, NM(231), SITE(26209))))); double hard_21510 = ({ double t41026 = (1.0 - (0.6 * num(({ const Value t41024 = K_21472; ({ const Value t41025[] = {z_21474}; invoke(t41024, NM(264), SITE(26210), t41025, uint32_t(1)); }); })))); (t41026 * (0.35 + (0.65 * num(get(L2_21485, NM(254), SITE(26211)))))); }); Value bound2_21511 = ({ const Value t41027 = G.LAYERS2_1853; ({ const Value t41028[] = {Value(function(w2464, "", 2, {}, 2))}; invoke(t41027, NM(41), SITE(26212), t41028, uint32_t(1)); }); });
(void)({ bound2_21511; undefined; });
for (Walk t41029(listed({listed({Value(((num(z_21474) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_276}), listed({Value(((num(z_21474) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_276}), listed({Value(((num(z_21474) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41029.next();) { const Value t41030 = listOf(t41029.now()); Value w_21536 = element(t41030, 0.0); Value k_21537 = element(t41030, 1.0); Value al_21538 = element(t41030, 2.0); Value col_21539 = element(t41030, 3.0);
{
if (((num(w_21536) * m3_21489) < 3.0)) {
continue;
}

(void)({ const Value t41031 = c2_21482; invoke(t41031, NM(141), SITE(26213), nullptr, uint32_t(0)); });
double p0_21541 = (-1.0);

{ double i_21545 = a3_21498;
for (; (i_21545 <= (b_21499 + 1.0)); (i_21545 = (i_21545 + 1.0))) {
{
bool q2_21546 = ((i_21545 <= b_21499) && (f2466(i_21545, i0_21475, dx_21478, w_21536, sun_21508, k_21537, sd_21488, n3_21473) > 0.16));
if ((q2_21546 && (p0_21541 < 0.0))) {
(void)(p0_21541 = i_21545);
}
if ((q2_21546 || (p0_21541 < 0.0))) {
continue;
}
Value xa_21547 = add(x02_21477, Value((p0_21541 * num(SP_21479)))); Value xb_21548 = add(x02_21477, Value(((i_21545 - 1.0) * num(SP_21479)))); Value r_21549 = ({ const Value t41033[] = {sd_21488, Value(1738.0), add(i0_21475, Value(p0_21541))}; call(G.hash_29, undefined, t41033, uint32_t(3)); }); Value r22_21550 = ({ const Value t41034[] = {sd_21488, Value(1739.0), add(i0_21475, Value(p0_21541))}; call(G.hash_29, undefined, t41034, uint32_t(3)); }); double len_21551 = ({ double t41035 = (((num(z_21474) * 0.05) + 26.0) * m3_21489); (t41035 * (0.5 + ((1.3 * num(r_21549)) * num(r_21549)))); }); double W8_21552 = (num(xb_21548) - num(xa_21547)); double up6_21553 = (len_21551 * (less(w_21536, Value(((num(z_21474) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_21550))));
if ((W8_21552 > 1.0)) {
{
(void)({ const Value t41036 = c2_21482; ({ const Value t41037[] = {xa_21547, Value(((num(element(Y_21480, p0_21541)) - 1.0) + up6_21553))}; invoke(t41036, NM(148), SITE(26214), t41037, uint32_t(2)); }); });
(void)({ const Value t41038 = c2_21482; ({ const Value t41039[] = {xb_21548, Value(((num(element(Y_21480, (i_21545 - 1.0))) - 1.0) + up6_21553))}; invoke(t41038, NM(147), SITE(26215), t41039, uint32_t(2)); }); });
(void)({ const Value t41040 = c2_21482; ({ const Value t41041[] = {add(xb_21548, Value(((W8_21552 * 0.22) * num(sun_21508)))), add(add(element(Y_21480, (i_21545 - 1.0)), Value(up6_21553)), Value((len_21551 * 0.42)))}; invoke(t41040, NM(147), SITE(26216), t41041, uint32_t(2)); }); });
(void)({ const Value t41042 = c2_21482; ({ const Value t41043[] = {Value((num(xb_21548) - (W8_21552 * 0.1))), ({ Value t41044 = add(element(Y_21480, (i_21545 - 1.0)), Value(up6_21553)); add(t41044, Value((len_21551 * (0.7 + (0.3 * num(r22_21550)))))); })}; invoke(t41042, NM(147), SITE(26217), t41043, uint32_t(2)); }); });
(void)({ const Value t41045 = c2_21482; ({ const Value t41046[] = {Value(({ double t41047 = (num(add(xa_21547, xb_21548)) / 2.0); (t41047 + ((W8_21552 * 0.3) * (num(r22_21550) - 0.5))); })), add(add(element(Y_21480, p0_21541), Value(up6_21553)), Value((len_21551 * 1.12)))}; invoke(t41045, NM(147), SITE(26218), t41046, uint32_t(2)); }); });
(void)({ const Value t41048 = c2_21482; ({ const Value t41049[] = {add(xa_21547, Value((W8_21552 * 0.06))), ({ Value t41050 = add(element(Y_21480, p0_21541), Value(up6_21553)); add(t41050, Value((len_21551 * (0.6 + (0.3 * num(r_21549)))))); })}; invoke(t41048, NM(147), SITE(26219), t41049, uint32_t(2)); }); });
(void)({ const Value t41051 = c2_21482; invoke(t41051, NM(146), SITE(26220), nullptr, uint32_t(0)); });
}
}
(void)(p0_21541 = (-1.0));
}
} }
(void)({ const Value t41053 = f2462(col_21539, ({ double t41052 = (num(al_21538) * day17_21509); (t41052 * (truthy(k_21537) ? (hard_21510 * num(get(L2_21485, NM(231), SITE(26221)))) : (0.4 + (0.6 * hard_21510)))); }), whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); set(c2_21482, NM(49), t41053, SITE(26222)); t41053; });
(void)({ const Value t41054 = c2_21482; invoke(t41054, NM(143), SITE(26223), nullptr, uint32_t(0)); });
}
}
if (less(z_21474, Value(5000.0), 0)) {
{
(void)({ const Value t41055 = c2_21482; invoke(t41055, NM(141), SITE(26224), nullptr, uint32_t(0)); });
double G15_21554 = ((num(z_21474) * 0.012) + 3.0);
{ double j_21555 = std::floor((X02_21501 / G15_21554));
for (; (j_21555 < (X12_21502 / G15_21554)); (j_21555 = (j_21555 + 1.0))) {
{
Value r_21556 = ({ const Value t41057[] = {sd_21488, add(Value(1741.0), n3_21473), Value(j_21555)}; call(G.hash_29, undefined, t41057, uint32_t(3)); });
if (less(r_21556, Value(0.7), 1)) {
continue;
}
double X_21557 = (num(add(Value(j_21555), r_21556)) * G15_21554); double i_21558 = Jround(((X_21557 / num(dx_21478)) - num(i0_21475))); Value e_21559 = ({ Value t41059 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t41059, double(i32((num(({ const Value t41058[] = {sd_21488, add(Value(1742.0), n3_21473), Value(j_21555)}; call(G.hash_29, undefined, t41058, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_21558 <= a3_21498) || (i_21558 >= b_21499))) {
continue;
}
double y02_21560 = ({ Value t41060 = element(Y_21480, i_21558); Jmax(num(t41060), num(f2461(i_21558, element(element(G.LAYERS2_1853, e_21559), 0.0), K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478))); }); Value y12_21561 = ({ const Value t41061 = K_21472; ({ const Value t41062[] = {add(element(({ Value t41063 = G.LAYERS2_1853; element(t41063, add(e_21559, Value(1.0))); }), 0.0), D9_21493), z_21474}; invoke(t41061, NM(269), SITE(26225), t41062, uint32_t(2)); }); });
if (((num(y12_21561) - y02_21560) < 5.0)) {
continue;
}
Value x_21562 = add(x02_21477, Value((i_21558 * num(SP_21479))));
(void)({ const Value t41064 = c2_21482; ({ const Value t41065[] = {x_21562, Value((y02_21560 + 1.0))}; invoke(t41064, NM(148), SITE(26226), t41065, uint32_t(2)); }); });
(void)({ const Value t41066 = c2_21482; ({ const Value t41067[] = {add(x_21562, Value(((num(r_21556) - 0.35) * 3.0))), ({ const Value t41068[] = {Value(y02_21560), y12_21561, Value((0.5 + (0.4 * num(r_21556))))}; call(G.mix_26, undefined, t41068, uint32_t(3)); })}; invoke(t41066, NM(147), SITE(26227), t41067, uint32_t(2)); }); });
}
} }
(void)({ const Value t41070 = f2462(({ const Value t41069[] = {get(L2_21485, NM(63), SITE(26228)), G.BLACK2_276, Value(0.3)}; call(mixc14_21484, undefined, t41069, uint32_t(3)); }), (0.3 * day17_21509), whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); set(c2_21482, NM(140), t41070, SITE(26229)); t41070; });
(void)({ const double t41071 = 0.8; set(c2_21482, NM(144), Value(t41071), SITE(26230)); t41071; });
(void)({ const Value t41072 = c2_21482; invoke(t41072, NM(145), SITE(26231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41073 = c2_21482; invoke(t41073, NM(61), SITE(26232), nullptr, uint32_t(0)); });
return undefined;
}
// r 62075
Value f2469(double q2_21591, Value sd_21583, Box* j_21585) { Globals& G = *now_; 
return ({ const Value t41151[] = {sd_21583, Value((1750.0 + q2_21591)), j_21585->v}; call(G.hash_29, undefined, t41151, uint32_t(3)); });
}
// glitterFronts 65758
Value f2480(Value K_21670, Value cells3_21671) { 
Value L2_21672 = get(K_21670, NM(154), SITE(26394)); Value d_21673 = get(L2_21672, NM(189), SITE(26395));
(void)({ const Value t41320[] = {K_21670, TX(1906), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2481, "", 7, {L2_21672, d_21673}, 2))}; call(cells3_21671, undefined, t41320, uint32_t(6)); });
return undefined;
}
Value w2480(const Call& c) { (void)c;  return Value(f2480(c[0], c[1])); }
// rondavel 66637
Value w2513(const Call& c) { Globals& G = *now_; (void)c;     Value K_21855 = c[0]; Value P14_21856 = c[1]; Value mat5_21857 = c[2]; Value s2_21858 = c[3]; Value t41789 = c[4]; if (t41789.undef()) t41789 = Value(object()); const Value t41790 = t41789; needObject(t41790); Value t41791 = get(t41790, NM(0), SITE(26713)); if (t41791.undef()) t41791 = Value(0.0); Value x_21859 = t41791; Value t41792 = get(t41790, NM(108), SITE(26714)); if (t41792.undef()) t41792 = Value(2.3); Value r_21860 = t41792; Value t41793 = get(t41790, NM(167), SITE(26715)); if (t41793.undef()) t41793 = Value(1.9); Value h4_21861 = t41793; Value t41794 = get(t41790, NM(317), SITE(26716)); if (t41794.undef()) t41794 = ({ Value t41796 = G.CLAY2_1990; element(t41796, double(i32((num(({ const Value t41795[] = {s2_21858, Value(1.0)}; call(G.hash_29, undefined, t41795, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall4_21862 = t41794; Value t41797 = get(t41790, NM(1520), SITE(26717)); if (t41797.undef()) t41797 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_21863 = t41797; Value t41798 = get(t41790, NM(190), SITE(26718)); if (t41798.undef()) t41798 = Value(0.0); Value lit6_21864 = t41798; 
Value H6_21866 = add(h4_21861, Value((num(r_21860) * (0.95 + (0.2 * num(f2514(2.0, s2_21858))))))); double e_21867 = (num(r_21860) * 1.24); double y_21868 = (num(h4_21861) - 0.16); Value rim4_21869 = Value(array()); Value sun_21870 = ({ const Value t41799 = get(get(K_21855, NM(154), SITE(26719)), NM(1521), SITE(26720)); truthy(t41799) ? t41799 : Value(1.0); }); Value band5_21871 = f2514(3.0, s2_21858);
(void)({ const Value t41800 = P14_21856; ({ const Value t41801[] = {listed({listed({Value((num(x_21859) - num(r_21860))), Value(0.0)}), listed({Value((num(x_21859) - num(r_21860))), h4_21861}), listed({add(x_21859, r_21860), h4_21861}), listed({add(x_21859, r_21860), Value(0.0)})}), ({ const Value t41802[] = {wall4_21862}; call(mat5_21857, undefined, t41802, uint32_t(1)); })}; invoke(t41800, NM(211), SITE(26721), t41801, uint32_t(2)); }); });
(void)({ const Value t41803 = P14_21856; ({ const Value t41804[] = {listed({listed({add(x_21859, Value((num(r_21860) * 0.3))), Value(0.0)}), listed({add(x_21859, Value((num(r_21860) * 0.3))), h4_21861}), listed({add(x_21859, r_21860), h4_21861}), listed({add(x_21859, r_21860), Value(0.0)})}), ({ const Value t41805 = K_21855; ({ const Value t41806[] = {G.BLACK9_1988, Value(0.13)}; invoke(t41805, NM(198), SITE(26722), t41806, uint32_t(2)); }); }), Value(false)}; invoke(t41803, NM(211), SITE(26723), t41804, uint32_t(3)); }); });
if (truthy(({ const Value t41807[] = {P14_21856}; call(G.all2_1993, undefined, t41807, uint32_t(1)); }))) {
{
if (less(band5_21871, Value(0.3), 0)) {
{
(void)({ const Value t41808 = P14_21856; ({ const Value t41809[] = {Value((num(x_21859) - num(r_21860))), Value(0.0), Value((num(r_21860) * 2.0)), Value(0.5), ({ const Value t41810[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_21857, undefined, t41810, uint32_t(1)); }), Value(false)}; invoke(t41808, NM(212), SITE(26724), t41809, uint32_t(6)); }); });
}
} else {
if (less(band5_21871, Value(0.52), 0)) {
{
Value l_21873 = Value(array());
{ double i_21874 = 0.0;
for (; (i_21874 <= 10.0); (i_21874 = (i_21874 + 1.0))) {
(void)({ const Value t41812 = l_21873; ({ const Value t41813[] = {listed({Value(({ double t41815 = (num(x_21859) - num(r_21860)); (t41815 + (({ double t41814 = (num(r_21860) * 2.0); (t41814 * i_21874); }) / 10.0)); })), Value((truthy(double(i32(i_21874) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t41812, NM(5), SITE(26725), t41813, uint32_t(1)); }); });
} }
(void)({ const Value t41816 = P14_21856; ({ const Value t41817[] = {listed({l_21873}), ({ const Value t41818[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_21857, undefined, t41818, uint32_t(1)); }), Value(1.4)}; invoke(t41816, NM(213), SITE(26726), t41817, uint32_t(3)); }); });
(void)({ const Value t41819 = P14_21856; ({ const Value t41820[] = {Value((num(x_21859) - num(r_21860))), Value(0.0), Value((num(r_21860) * 2.0)), Value(0.4), ({ const Value t41821[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_21857, undefined, t41821, uint32_t(1)); }), Value(false)}; invoke(t41819, NM(212), SITE(26727), t41820, uint32_t(6)); }); });
}
} else {
if (less(band5_21871, Value(0.66), 0)) {
(void)({ const Value t41822 = P14_21856; ({ const Value t41823[] = {Value((num(x_21859) - num(r_21860))), Value((num(h4_21861) * 0.55)), Value((num(r_21860) * 2.0)), Value((num(h4_21861) * 0.45)), ({ const Value t41824[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_21857, undefined, t41824, uint32_t(1)); }), Value(false)}; invoke(t41822, NM(212), SITE(26728), t41823, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t41825[] = {K_21855, P14_21856, Value((num(x_21859) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_21861) - 0.14))), ({ const Value t41826[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_21857, undefined, t41826, uint32_t(1)); }), add(s2_21858, Value(4.0)), lit6_21864, ({ const Value t41827[] = {P14_21856}; call(G.all2_1993, undefined, t41827, uint32_t(1)); })}; call(G.window2_1984, undefined, t41825, uint32_t(10)); });
if (truthy(({ const Value t41828[] = {P14_21856}; call(G.all2_1993, undefined, t41828, uint32_t(1)); }))) {
(void)({ const Value t41829[] = {K_21855, P14_21856, add(x_21859, Value((num(r_21860) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t41830[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_21857, undefined, t41830, uint32_t(1)); }), add(s2_21858, Value(4.0)), lit6_21864}; call(G.window2_1984, undefined, t41829, uint32_t(9)); });
}
{ double i_21875 = 0.0;
for (; (i_21875 <= 12.0); (i_21875 = (i_21875 + 1.0))) {
(void)({ const Value t41832 = rim4_21869; ({ const Value t41833[] = {listed({Value(({ Value t41834 = add(x_21859, Value(e_21867)); (num(t41834) - (((2.0 * e_21867) * i_21875) / 12.0)); })), Value(({ double t41836 = (y_21868 - (truthy(double(i32(i_21875) & i32(1.0))) ? 0.16 : 0.0)); (t41836 - (0.1 * num(({ const Value t41835[] = {s2_21858, Value((20.0 + i_21875))}; call(G.hash_29, undefined, t41835, uint32_t(2)); })))); }))})}; invoke(t41832, NM(5), SITE(26729), t41833, uint32_t(1)); }); });
} }
(void)({ const Value t41837 = P14_21856; ({ const Value t41838[] = {({ Arr* t41839 = array(7); t41839->push(listed({Value((num(x_21859) - e_21867)), Value(y_21868)})); t41839->push(listed({Value((num(x_21859) - (e_21867 * 0.52))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.52)))})); t41839->push(listed({Value((num(x_21859) - 0.16)), H6_21866})); t41839->push(listed({x_21859, add(H6_21866, Value(0.26))})); t41839->push(listed({add(x_21859, Value(0.16)), H6_21866})); t41839->push(listed({add(x_21859, Value((e_21867 * 0.52))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.52)))})); spread(t41839, rim4_21869); Value{t41839}; }), ({ const Value t41840[] = {thatch_21863}; call(mat5_21857, undefined, t41840, uint32_t(1)); })}; invoke(t41837, NM(211), SITE(26730), t41838, uint32_t(2)); }); });
(void)({ const Value t41841 = P14_21856; ({ const Value t41842[] = {listed({listed({add(x_21859, Value((0.1 * num(sun_21870)))), H6_21866}), listed({add(x_21859, Value(0.16)), H6_21866}), listed({add(x_21859, Value((e_21867 * 0.52))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.52)))}), listed({add(x_21859, Value(e_21867)), Value(y_21868)}), listed({add(x_21859, Value((e_21867 * 0.3))), Value((y_21868 - 0.1))})}), ({ const Value t41843 = K_21855; ({ const Value t41844[] = {G.BLACK9_1988, Value(0.16)}; invoke(t41843, NM(198), SITE(26731), t41844, uint32_t(2)); }); }), Value(false)}; invoke(t41841, NM(211), SITE(26732), t41842, uint32_t(3)); }); });
if (truthy(({ const Value t41845[] = {P14_21856}; call(G.all2_1993, undefined, t41845, uint32_t(1)); }))) {
(void)({ const Value t41846 = P14_21856; ({ const Value t41847[] = {({ const Value t41848 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t41849[] = {Value(function(w2515, "", 1, {x_21859, H6_21866, Value(e_21867), Value(y_21868), h4_21861}, 2))}; invoke(t41848, NM(41), SITE(26733), t41849, uint32_t(1)); }); }), ({ const Value t41850 = K_21855; ({ const Value t41851[] = {G.BLACK9_1988, Value(0.16)}; invoke(t41850, NM(198), SITE(26734), t41851, uint32_t(2)); }); }), Value(0.7)}; invoke(t41846, NM(213), SITE(26735), t41847, uint32_t(3)); }); });
}
return undefined;
}
// hut5 68333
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
// function 69991
Value w2644(const Call& c) { (void)c;   const Value c2_22792 = c.fn->held_()[0]; const Value q2_22846 = c.fn->held_()[1]; const double a2_22844 = num(c.fn->held_()[2]);  Value p_22847 = c[0]; Value i_22848 = c[1]; 
return ({ const Value t43779 = c2_22792; const Value t43780 = element(t43779, (truthy(i_22848) ? TX(89) : TX(90))); ({ const Value t43781[] = {element(p_22847, 0.0), Value(({ Value t43784 = element(p_22847, 1.0); (num(t43784) - (({ double t43783 = (truthy(({ const Value t43782 = i_22848; !truthy(t43782) ? t43782 : Value(less(i_22848, Value((num(lengthOf(q2_22846, SITE(27943))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t43783 * Jmin(num(element(p_22847, 3.0)), 11.0)); }) * a2_22844)); }))}; call(t43780, t43779, t43781, uint32_t(2)); }); });
}
// tiled 72393
Value f2721(Value K_23563, Value P14_23564, double a2_23565, double w_23566, double y_23567, double h4_23568, double over__23569, Value col_23570, bool big3_23571) { Globals& G = *now_; 
(void)({ const Value t45344 = P14_23564; ({ const Value t45345[] = {listed({listed({Value((a2_23565 - over__23569)), Value(y_23567)}), listed({Value((a2_23565 + 0.25)), Value((y_23567 + h4_23568))}), listed({Value(((a2_23565 + w_23566) - 0.25)), Value((y_23567 + h4_23568))}), listed({Value(((a2_23565 + w_23566) + over__23569)), Value(y_23567)})}), col_23570}; invoke(t45344, NM(211), SITE(28877), t45345, uint32_t(2)); }); });
if (!big3_23571) {
return undefined;
}
Value l_23572 = Value(array());
{ double e_23573 = 1.0;
for (; (e_23573 < 15.0); (e_23573 = (e_23573 + 1.0))) {
{
double u_23574 = (e_23573 / 15.0);
(void)({ const Value t45347 = l_23572; ({ const Value t45348[] = {listed({listed({({ const Value t45349[] = {Value((a2_23565 - over__23569)), Value(((a2_23565 + w_23566) + over__23569)), Value(u_23574)}; call(G.mix_26, undefined, t45349, uint32_t(3)); }), Value(y_23567)}), listed({({ const Value t45350[] = {Value((a2_23565 + 0.25)), Value(((a2_23565 + w_23566) - 0.25)), Value(u_23574)}; call(G.mix_26, undefined, t45350, uint32_t(3)); }), Value((y_23567 + h4_23568))})})}; invoke(t45347, NM(5), SITE(28878), t45348, uint32_t(1)); }); });
}
} }
(void)({ const Value t45351 = P14_23564; ({ const Value t45352[] = {l_23572, ({ const Value t45353[] = {K_23563, Value(0.15)}; call(G.shade5_2149, undefined, t45353, uint32_t(2)); }), Value(0.6)}; invoke(t45351, NM(213), SITE(28879), t45352, uint32_t(3)); }); });
(void)({ const Value t45354 = P14_23564; ({ const Value t45355[] = {listed({listed({listed({Value((a2_23565 + 0.25)), Value((y_23567 + h4_23568))}), listed({Value(((a2_23565 + w_23566) - 0.25)), Value((y_23567 + h4_23568))})})}), ({ const Value t45356[] = {K_23563, Value(0.35)}; call(G.shade5_2149, undefined, t45356, uint32_t(2)); }), Value(1.3)}; invoke(t45354, NM(213), SITE(28880), t45355, uint32_t(3)); }); });
return undefined;
}
// function 79951
Value w2831(const Call& c) { (void)c;   const Value dim10_24644 = c.fn->held_()[0]; const Value c2_24643 = c.fn->held_()[1];  Value p_24647 = c[0]; Value v_24648 = c[1]; Value t47607 = c[2]; if (t47607.undef()) t47607 = Value(true); Value s2_24649 = t47607; 
(void)({ const Value t47609 = ({ const Value t47608[] = {v_24648}; call(dim10_24644, undefined, t47608, uint32_t(1)); }); set(c2_24643, NM(49), t47609, SITE(30134)); t47609; });
(void)({ const Value t47610 = c2_24643; ({ const Value t47611[] = {p_24647}; invoke(t47610, NM(143), SITE(30135), t47611, uint32_t(1)); }); });
if (truthy(s2_24649)) {
(void)({ const Value t47612 = c2_24643; ({ const Value t47613[] = {p_24647}; invoke(t47612, NM(145), SITE(30136), t47613, uint32_t(1)); }); });
}
return undefined;
}
// fronts12 80911
Value f2895(Value K_25229) { Globals& G = *now_; 
Value t_25230 = ({ const Value t48933 = get(K_25229, NM(183), SITE(30756)); ({ const Value t48934[] = {Value(function(w2896, "", 1, {K_25229}, 2))}; invoke(t48933, NM(332), SITE(30757), t48934, uint32_t(1)); }); }); Value look7_25231 = ({ const Value t48938 = t_25230; !truthy(t48938) ? t48938 : get(get(({ const Value t48935 = get(K_25229, NM(101), SITE(30758)); ({ const Value t48936[] = {Value((num(({ Value t48937 = get(t_25230, NM(64), SITE(30759)); add(t48937, get(t_25230, NM(65), SITE(30760))); })) / 2.0))}; invoke(t48935, NM(66), SITE(30761), t48936, uint32_t(1)); }); }), NM(69), SITE(30762)), NM(70), SITE(30763)); });
if (equal(look7_25231, TX(2069))) {
{
(void)f2782(K_25229, 24.0, G.bayblock_5841, 0.95, G.ROOM7_2416);
(void)f2891(K_25229, t_25230);
}
} else {
if (equal(look7_25231, TX(2070))) {
(void)f2782(K_25229, 9.4, G.spanishhouse_5842, 0.95, G.ROOM7_2416);
} else {
if (equal(look7_25231, TX(2071))) {
(void)f2782(K_25229, 9.0, G.callehouse_5843, 0.95, G.ROOM7_2416);
} else {
(void)({ const Value t48939 = G.view6_2365; ({ const Value t48940[] = {K_25229}; invoke(t48939, NM(1350), SITE(30764), t48940, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2895(const Call& c) { (void)c;  return Value(f2895(c[0])); }
// much2 83694
Value w2907(const Call& c) { (void)c;      
return Value(1.0);
}
// put 85378
Value w2942(const Call& c) { (void)c;   const Value U2_25575 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]);  Value k_25601 = c[0]; Value x_25602 = c[1]; Value dz_25603 = c[2]; Value w_25604 = c[3]; Value h4_25605 = c[4]; Value t49869 = c[5]; if (t49869.undef()) t49869 = Value(0.0); Value sd_25606 = t49869; 
return ({ const Value t49870 = U2_25575; ({ const Value t49871[] = {add(TX(2093), k_25601), add(Value(X_25577), x_25602), add(Value(z_25578), dz_25603), w_25604, h4_25605, sd_25606, Value(function(w2943, "", 1, {k_25601, w_25604, h4_25605, sd_25606}, 2))}; invoke(t49870, NM(916), SITE(31400), t49871, uint32_t(7)); }); });
}
// up6 92144
Value f3406(double d_28894, double H6_28839, Value a0_28862, Value b0_28863) { 
return Value(function(w3407, "", 1, {Value(d_28894), Value(H6_28839), a0_28862, b0_28863}, 2));
}
// wetlight 92459
Value f3433(Value K_29119) { Globals& G = *now_; 
Value l_29120 = get(K_29119, NM(1625), SITE(36153)); const Value t57940 = K_29119; needObject(t57940); Value c2_29121 = get(t57940, NM(110), SITE(36154)); Value L2_29122 = get(t57940, NM(154), SITE(36155)); Value PX_29123 = get(t57940, NM(268), SITE(36156)); Value PY_29124 = get(t57940, NM(269), SITE(36157)); Value world_29125 = get(t57940, NM(101), SITE(36158)); Value f3_29126 = get(t57940, NM(166), SITE(36159)); Value dz_29127 = get(t57940, NM(257), SITE(36160));
if ((!truthy(l_29120) || less(({ const Value t57941[] = {K_29119}; call(G.eve3_2801, undefined, t57941, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet6_29128 = ({ const Value t57942[] = {Value((num(get(get(K_29119, NM(102), SITE(36161)), NM(468), SITE(36162))) * 1.3))}; call(G.clamp_25, undefined, t57942, uint32_t(1)); }); Value sm_29129 = ({ const Value t57943[] = {get(K_29119, NM(349), SITE(36163)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t57943, uint32_t(3)); });
(void)({ const Value t57944 = c2_29121; invoke(t57944, NM(54), SITE(36164), nullptr, uint32_t(0)); });
(void)({ const Value t57945 = TX(290); set(c2_29121, NM(281), t57945, SITE(36165)); t57945; });
Value seen2_29131 = ({ const Value t57948 = ({ const Value t57946 = l_29120; ({ const Value t57947[] = {Value(function(w3435, "", 1, {PX_29123, K_29119}, 2))}; invoke(t57946, NM(4), SITE(36166), t57947, uint32_t(1)); }); }); ({ const Value t57949[] = {Value(0.0), Value(26.0)}; invoke(t57948, NM(197), SITE(36167), t57949, uint32_t(2)); }); });
for (Walk t57950(seen2_29131); t57950.next();) { const Value t57951 = listOf(t57950.now()); Value X_29135 = element(t57951, 0.0); Value q2_29136 = element(t57951, 1.0); Value k_29137 = element(t57951, 2.0);
{
double z_29138 = 40.5; double m3_29139 = (num(f3_29126) / num(add(Value(z_29138), dz_29127))); Value x_29140 = ({ const Value t57952[] = {X_29135, Value(z_29138)}; call(PX_29123, undefined, t57952, uint32_t(2)); }); Value y_29141 = ({ const Value t57953[] = {f3434(X_29135, world_29125), Value(z_29138)}; call(PY_29124, undefined, t57953, uint32_t(2)); }); double R3_29142 = (5.4 * m3_29139);
(void)({ const Value t57954 = c2_29121; invoke(t57954, NM(54), SITE(36168), nullptr, uint32_t(0)); });
(void)({ const Value t57955 = c2_29121; ({ const Value t57956[] = {x_29140, y_29141}; invoke(t57955, NM(165), SITE(36169), t57956, uint32_t(2)); }); });
(void)({ const Value t57957 = c2_29121; ({ const Value t57958[] = {Value((1.0 + (0.5 * num(sm_29129)))), Value(0.2)}; invoke(t57957, NM(137), SITE(36170), t57958, uint32_t(2)); }); });
(void)({ const Value t57959[] = {K_29119, Value(0.0), Value(0.0), Value(R3_29142), q2_29136, Value(({ double t57961 = (0.3 * num(k_29137)); (t57961 * num(({ const Value t57960[] = {K_29119}; call(G.eve3_2801, undefined, t57960, uint32_t(1)); }))); }))}; call(G.glow2_2079, undefined, t57959, uint32_t(6)); });
(void)({ const Value t57962 = c2_29121; invoke(t57962, NM(61), SITE(36171), nullptr, uint32_t(0)); });
if (less(wet6_29128, Value(0.08), 1)) {
{
Value y02_29143 = ({ const Value t57963[] = {f3434(X_29135, world_29125), Value(45.0)}; call(PY_29124, undefined, t57963, uint32_t(2)); }); Value y12_29144 = ({ const Value t57964[] = {f3434(X_29135, world_29125), Value(27.6)}; call(PY_29124, undefined, t57964, uint32_t(2)); }); double w_29145 = ({ double t57965 = ((1.5 * m3_29139) * (1.0 + (0.4 * num(sm_29129)))); (t57965 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_29119, NM(105), SITE(36172))) * 1.3)), X_29135)))))); }); Value xx_29146 = ({ const Value t57966[] = {X_29135, Value(34.0)}; call(PX_29123, undefined, t57966, uint32_t(2)); }); Value g_29147 = ({ const Value t57967 = c2_29121; ({ const Value t57968[] = {Value(0.0), y02_29143, Value(0.0), y12_29144}; invoke(t57967, NM(233), SITE(36173), t57968, uint32_t(4)); }); }); double a2_29148 = ({ double t57970 = ((0.5 * num(k_29137)) * num(wet6_29128)); (t57970 * num(({ const Value t57969[] = {K_29119}; call(G.eve3_2801, undefined, t57969, uint32_t(1)); }))); });
(void)({ const Value t57971 = g_29147; ({ const Value t57972[] = {Value(0.0), ({ const Value t57973 = K_29119; ({ const Value t57974[] = {q2_29136, Value(a2_29148)}; invoke(t57973, NM(198), SITE(36174), t57974, uint32_t(2)); }); })}; invoke(t57971, NM(234), SITE(36175), t57972, uint32_t(2)); }); });
(void)({ const Value t57975 = g_29147; ({ const Value t57976[] = {Value(0.5), ({ const Value t57977 = K_29119; ({ const Value t57978[] = {q2_29136, Value((a2_29148 * 0.55))}; invoke(t57977, NM(198), SITE(36176), t57978, uint32_t(2)); }); })}; invoke(t57975, NM(234), SITE(36177), t57976, uint32_t(2)); }); });
(void)({ const Value t57979 = g_29147; ({ const Value t57980[] = {Value(1.0), ({ const Value t57981 = K_29119; ({ const Value t57982[] = {q2_29136, Value(0.0)}; invoke(t57981, NM(198), SITE(36178), t57982, uint32_t(2)); }); })}; invoke(t57979, NM(234), SITE(36179), t57980, uint32_t(2)); }); });
(void)({ const Value t57983 = g_29147; set(c2_29121, NM(49), t57983, SITE(36180)); t57983; });
(void)({ const Value t57984 = c2_29121; invoke(t57984, NM(141), SITE(36181), nullptr, uint32_t(0)); });
(void)({ const Value t57985 = c2_29121; ({ const Value t57986[] = {Value((num(xx_29146) - (w_29145 * 0.5))), y02_29143}; invoke(t57985, NM(148), SITE(36182), t57986, uint32_t(2)); }); });
double n3_29149 = 7.0;
{ double e_29150 = 1.0;
for (; (e_29150 <= n3_29149); (e_29150 = (e_29150 + 1.0))) {
(void)({ const Value t57988 = c2_29121; ({ const Value t57989[] = {add(xx_29146, Value((w_29145 * (0.5 + (0.22 * std::sin(num(({ Value t57990 = add(Value((e_29150 * 2.3)), X_29135); add(t57990, Value((num(get(K_29119, NM(105), SITE(36183))) * 0.9))); })))))))), ({ const Value t57991[] = {y02_29143, y12_29144, Value((e_29150 / n3_29149))}; call(G.mix_26, undefined, t57991, uint32_t(3)); })}; invoke(t57988, NM(147), SITE(36184), t57989, uint32_t(2)); }); });
} }
{ double e_29151 = n3_29149;
for (; (e_29151 >= 0.0); (e_29151 = (e_29151 - 1.0))) {
(void)({ const Value t57993 = c2_29121; ({ const Value t57994[] = {Value((num(xx_29146) - (w_29145 * (0.5 + (0.22 * std::sin(({ double t57996 = ({ double t57995 = (e_29151 * 1.9); (t57995 + (num(X_29135) * 2.0)); }); (t57996 + (num(get(K_29119, NM(105), SITE(36185))) * 0.8)); }))))))), ({ const Value t57997[] = {y02_29143, y12_29144, Value((e_29151 / n3_29149))}; call(G.mix_26, undefined, t57997, uint32_t(3)); })}; invoke(t57993, NM(147), SITE(36186), t57994, uint32_t(2)); }); });
} }
(void)({ const Value t57998 = c2_29121; invoke(t57998, NM(146), SITE(36187), nullptr, uint32_t(0)); });
(void)({ const Value t57999 = c2_29121; invoke(t57999, NM(143), SITE(36188), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t58000 = c2_29121; invoke(t58000, NM(61), SITE(36189), nullptr, uint32_t(0)); });
return undefined;
}
// fillRect 97118
Value w3567(const Call& c) { (void)c; Value self = c.self;  const Value own8_30044 = c.fn->held_()[0]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_30040 = c.fn->held_()[2]; const Value Y_30041 = c.fn->held_()[3]; const Value out8_30043 = c.fn->held_()[4]; Box* n3_30049 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_30132 = c[0]; Value y_30133 = c[1]; Value w_30134 = c[2]; Value h4_30135 = c[3]; 
(void)({ const Value t60712 = get(own8_30044, NM(243), SITE(37521)); ({ const Value t60713[] = {self, x_30132, y_30133, w_30134, h4_30135}; invoke(t60712, NM(280), SITE(37522), t60713, uint32_t(5)); }); });
(void)f3553(listed({f3551(self, x_30132, y_30133, M7_30045), f3551(self, add(x_30132, w_30134), y_30133, M7_30045), ({ Value t60714 = add(x_30132, w_30134); f3551(self, t60714, add(y_30133, h4_30135), M7_30045); }), f3551(self, x_30132, add(y_30133, h4_30135), M7_30045)}), self, X_30040, Y_30041, out8_30043, n3_30049);
return undefined;
}
// function 97147
Value w3571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_30054 = c.fn->held_()[0];  Value t_30156 = c[0]; Value q2_30157 = c[1]; 
if ((equal(Value(kindOf(q2_30157)), TX(88)) && (equal(q2_30157, TX(2363)) || less(element(({ const Value t60727[] = {q2_30157}; call(G.colourOf_3034, undefined, t60727, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t60728 = G.SOFT3_3032; ({ const Value t60729[] = {self}; invoke(t60728, NM(437), SITE(37527), t60729, uint32_t(1)); }); });
}
(void)({ const Value t60730 = stop2_30054; ({ const Value t60731[] = {self, t_30156, q2_30157}; invoke(t60730, NM(280), SITE(37528), t60731, uint32_t(3)); }); });
return undefined;
}
// face4 100194
Value f3757(double s0_31523, Value s1_31524, double y02_31525, double y12_31526, Value c2_31527, double k_31528, double f3_31529, double P14_31474, Value e_31519, Value L2_31453, Value a2_31457) { if (missing(f3_31529)) f3_31529 = (P14_31474 + (num(e_31519) * 0.285)); 
return (less(e_31519, Value(0.0), 0) ? ({ const Value t62818 = L2_31453; ({ const Value t62819[] = {({ const Value t62820[] = {s1_31524, Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62820, uint32_t(3)); }), ({ const Value t62821[] = {Value(s0_31523), Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62821, uint32_t(3)); }), ({ const Value t62822[] = {Value(s0_31523), Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62822, uint32_t(3)); }), ({ const Value t62823[] = {s1_31524, Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62823, uint32_t(3)); }), c2_31527, Value(k_31528)}; invoke(t62818, NM(1605), SITE(38504), t62819, uint32_t(6)); }); }) : ({ const Value t62824 = L2_31453; ({ const Value t62825[] = {({ const Value t62826[] = {Value(s0_31523), Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62826, uint32_t(3)); }), ({ const Value t62827[] = {s1_31524, Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62827, uint32_t(3)); }), ({ const Value t62828[] = {s1_31524, Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62828, uint32_t(3)); }), ({ const Value t62829[] = {Value(s0_31523), Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62829, uint32_t(3)); }), c2_31527, Value(k_31528)}; invoke(t62824, NM(1605), SITE(38505), t62825, uint32_t(6)); }); }));
}
// clusters 102707
Value f3895(Value f3_32268) { 
Value g_32269 = ({ const Value t64241 = get(f3_32268, NM(168), SITE(39894)); ({ const Value t64242[] = {Value(function(w3896, "", 1, {}, 2))}; invoke(t64241, NM(4), SITE(39895), t64242, uint32_t(1)); }); });
(void)({ const Value t64243 = g_32269; ({ const Value t64244[] = {Value(function(w3897, "", 2, {}, 2))}; invoke(t64243, NM(12), SITE(39896), t64244, uint32_t(1)); }); });
{ double r_32274 = 0.0;
for (; (r_32274 < 4.0); (r_32274 = (r_32274 + 1.0))) {
for (Walk t64246(g_32269); t64246.next();) { Value s2_32275 = t64246.now();
for (Walk t64247(g_32269); t64247.next();) { Value q2_32276 = t64247.now();
if (((({ Value t64248 = get(s2_32275, NM(1691), SITE(39897)); !equal(t64248, get(q2_32276, NM(1691), SITE(39898))); }) && (({ double t64251 = ({ Value t64249 = get(s2_32275, NM(610), SITE(39899)); Jmin(num(t64249), num(get(q2_32276, NM(610), SITE(39900)))); }); (t64251 - ({ Value t64250 = get(s2_32275, NM(304), SITE(39901)); Jmax(num(t64250), num(get(q2_32276, NM(304), SITE(39902)))); })); }) > (-0.6))) && (({ double t64256 = ({ Value t64254 = ({ Value t64252 = get(s2_32275, NM(76), SITE(39903)); add(t64252, get(s2_32275, NM(840), SITE(39904))); }); Jmin(num(t64254), num(({ Value t64253 = get(q2_32276, NM(76), SITE(39905)); add(t64253, get(q2_32276, NM(840), SITE(39906))); }))); }); (t64256 - ({ Value t64255 = get(s2_32275, NM(76), SITE(39907)); Jmax(num(t64255), num(get(q2_32276, NM(76), SITE(39908)))); })); }) > (-0.9)))) {
{
double n3_32277 = ({ Value t64257 = get(s2_32275, NM(1691), SITE(39909)); Jmin(num(t64257), num(get(q2_32276, NM(1691), SITE(39910)))); });
(void)({ const double t64259 = ({ const double t64258 = n3_32277; set(q2_32276, NM(1691), Value(t64258), SITE(39911)); t64258; }); set(s2_32275, NM(1691), Value(t64259), SITE(39912)); t64259; });
}
}
}
}
} }

for (Walk t64260(get(f3_32268, NM(168), SITE(39913))); t64260.next();) { Value s2_32280 = t64260.now();
(void)({ const Value t64261 = f3898(s2_32280); set(s2_32280, NM(1691), t64261, SITE(39914)); t64261; });
}
return undefined;
}
// function 106935
Value w4201(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_33818 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1];  Value a2_34119 = c[0]; 
return Value(less(({ const Value t67331[] = {get(E2_33818, NM(424), SITE(41776)), Value((num(get(a2_34119, NM(0), SITE(41777))) / num(len_33829)))}; call(G.line4_3406, undefined, t67331, uint32_t(2)); }), Value(0.8), 0));
}
// function 107069
Value w4239(const Call& c) { (void)c;     Value p_34252 = c[0]; 
return p_34252;
}
// Q 107143
Value f4259(Value q2_34379, double k_34380, Value n4_34381, Value put5_33867, Value V3_33866, Value len_33829) { 
for (Walk t67580(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67580.next();) { Value i_34382 = t67580.now();
(void)({ Value t67581 = element(q2_34379, i_34382); f4187(t67581, listed({Value(0.0), Value(0.0)}), Value(k_34380), Value(0.0), n4_34381, V3_33866, len_33829); });
}
return undefined;
}
// lam 107405
Value w4300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_34622 = c[0]; const Value t67690 = listOf(c[1]); Value a2_34623 = element(t67690, 0.0); Value b_34624 = element(t67690, 1.0); Value c2_34625 = element(t67690, 2.0); Value d_34626 = element(t67690, 3.0); Value parts3_34627 = c[2]; Value t67691 = c[3]; if (t67691.undef()) t67691 = Value(false); Value up6_34628 = t67691; Value t67692 = c[4]; if (t67692.undef()) t67692 = Value(1.2); Value r_34629 = t67692; Value t67693 = c[5]; if (t67693.undef()) t67693 = TX(1414); Value house7_34630 = t67693; 
(void)({ const Value t67694 = P14_34622; ({ const Value t67695[] = {({ Arr* t67696 = array(1); spread(t67696, ({ const Value t67697 = listed({a2_34623, b_34624, c2_34625, d_34626}); ({ const Value t67698[] = {Value(function(w4301, "", 1, {r_34629}, 2))}; invoke(t67697, NM(41), SITE(41926), t67698, uint32_t(1)); }); })); const Value t67696r = call(G.pp_3412, undefined, t67696->a, uint32_t(t67696->n)); keep(t67696); t67696r; }), house7_34630}; invoke(t67694, NM(76), SITE(41927), t67695, uint32_t(2)); }); });
(void)({ const Value t67699 = P14_34622; ({ const Value t67700[] = {({ Arr* t67701 = array(1); spread(t67701, ({ const Value t67702 = listed({a2_34623, b_34624, c2_34625, d_34626}); ({ const Value t67703[] = {Value(function(w4302, "", 1, {r_34629}, 2))}; invoke(t67702, NM(41), SITE(41928), t67703, uint32_t(1)); }); })); const Value t67701r = call(G.pp_3412, undefined, t67701->a, uint32_t(t67701->n)); keep(t67701); t67701r; }), Value(1.7), house7_34630, Value(1.0)}; invoke(t67699, NM(1753), SITE(41929), t67700, uint32_t(4)); }); });
Value l_34631 = ({ const Value t67706 = ({ const Value t67704 = parts3_34627; ({ const Value t67705[] = {TX(190)}; invoke(t67704, NM(45), SITE(41930), t67705, uint32_t(1)); }); }); ({ const Value t67707[] = {Value(function(w4303, "", 1, {}, 2))}; invoke(t67706, NM(41), SITE(41931), t67707, uint32_t(1)); }); }); Value all6_34632 = ({ const Value t67708 = l_34631; ({ const Value t67709[] = {Value(function(w4304, "", 2, {}, 2)), Value(0.0)}; invoke(t67708, NM(478), SITE(41932), t67709, uint32_t(2)); }); });
double t_34634 = 0.0;
for (Walk t67710(l_34631); t67710.next();) { const Value t67711 = listOf(t67710.now()); Value k_34642 = element(t67711, 0.0); Value n3_34643 = element(t67711, 1.0);
{
double t0_34644 = ({ double t67712 = t_34634; (t67712 + (truthy(t_34634) ? 0.012 : 0.0)); }); double t1_34645 = (t_34634 = ({ double t67713 = t_34634; (t67713 + (num(n3_34643) / num(all6_34632))); })); Value q2_34646 = (truthy(up6_34628) ? listed({f4305(0.0, t0_34644, a2_34623, b_34624, d_34626, c2_34625), f4305(1.0, t0_34644, a2_34623, b_34624, d_34626, c2_34625), f4305(1.0, t1_34645, a2_34623, b_34624, d_34626, c2_34625), f4305(0.0, t1_34645, a2_34623, b_34624, d_34626, c2_34625)}) : listed({f4305(t0_34644, 0.0, a2_34623, b_34624, d_34626, c2_34625), f4305(t1_34645, 0.0, a2_34623, b_34624, d_34626, c2_34625), f4305(t1_34645, 1.0, a2_34623, b_34624, d_34626, c2_34625), f4305(t0_34644, 1.0, a2_34623, b_34624, d_34626, c2_34625)})); Value e_34647 = ({ Arr* t67714 = array(1); spread(t67714, ({ const Value t67715 = q2_34646; ({ const Value t67716[] = {Value(function(w4306, "", 1, {r_34629}, 2))}; invoke(t67715, NM(41), SITE(41933), t67716, uint32_t(1)); }); })); const Value t67714r = call(G.pp_3412, undefined, t67714->a, uint32_t(t67714->n)); keep(t67714); t67714r; });
if (equal(k_34642, TX(1362))) {
continue;
}
(void)({ const Value t67717 = P14_34622; ({ const Value t67718[] = {k_34642, e_34647}; invoke(t67717, NM(225), SITE(41934), t67718, uint32_t(2)); }); });
if (truthy(({ const Value t67719[] = {P14_34622}; call(G.dim7_3422, undefined, t67719, uint32_t(1)); }))) {
{
double y02_34649 = num(({ const Value t67720 = global(NM(39), SITE(41935)); ({ Arr* t67721 = array(1); spread(t67721, ({ const Value t67722 = q2_34646; ({ const Value t67723[] = {Value(function(w4307, "", 1, {}, 2))}; invoke(t67722, NM(41), SITE(41936), t67723, uint32_t(1)); }); })); const Value t67721r = invoke(t67720, NM(259), SITE(41937), t67721->a, uint32_t(t67721->n)); keep(t67721); t67721r; }); })); double y12_34650 = num(({ const Value t67724 = global(NM(39), SITE(41938)); ({ Arr* t67725 = array(1); spread(t67725, ({ const Value t67726 = q2_34646; ({ const Value t67727[] = {Value(function(w4308, "", 1, {}, 2))}; invoke(t67726, NM(41), SITE(41939), t67727, uint32_t(1)); }); })); const Value t67725r = invoke(t67724, NM(260), SITE(41940), t67725->a, uint32_t(t67725->n)); keep(t67725); t67725r; }); }));
(void)({ const Value t67728 = P14_34622; ({ const Value t67729[] = {e_34647, Value(y02_34649), Value(y12_34650), listed({listed({Value(0.0), TX(1414), Value(0.32)}), listed({Value(0.45), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t67728, NM(1754), SITE(41941), t67729, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 107527
Value w4319(const Call& c) { (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value P14_34702 = c.fn->held_()[1];   
return ({ Value t67955; t67955 = ({ const Value t67956 = q2_34686; const Value t67957 = get(t67956, NM(625), SITE(42050)); if (t67957.none()) goto L67954; ({ const Value t67958[] = {P14_34702}; call(t67957, t67956, t67958, uint32_t(1)); }); }); L67954: t67955; });
}
// function 109832
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34799 = c.fn->held_()[0];   
(void)({ const Value t68340 = P14_34799; ({ const Value t68341[] = {({ const Value t68342[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3413, undefined, t68342, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t68340, NM(166), SITE(42209), t68341, uint32_t(2)); }); });
return undefined;
}
// function 125465
Value w4397(const Call& c) { (void)c;   const double x02_35087 = num(c.fn->held_()[0]); const double x12_35088 = num(c.fn->held_()[1]); const double L2_35086 = num(c.fn->held_()[2]);  Value i_35101 = c[0]; 
return Value(((equal(get(i_35101, NM(9), SITE(42551)), TX(17)) || equal(get(i_35101, NM(9), SITE(42552)), TX(18))) && (std::fabs((num(get(i_35101, NM(64), SITE(42553))) - ((x02_35087 + x12_35088) / 2.0))) < ((L2_35086 / 2.0) + 140.0))));
}
// function 143734
Value w4552(const Call& c) { (void)c;   const Value c2_36099 = c.fn->held_()[0];  Value q2_36105 = c[0]; 
return Value(({ Value t70863 = get(q2_36105, NM(32), SITE(43820)); equal(t70863, get(c2_36099, NM(92), SITE(43821))); }));
}
// function 143767
Value w4565(const Call& c) { (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_36133 = c.fn->held_()[1]; const Value c2_36130 = c.fn->held_()[2]; const Value k_36131 = c.fn->held_()[3]; const Value s2_36129 = c.fn->held_()[4]; const Value off3_36135 = c.fn->held_()[5];  Value f3_36141 = c[0]; 
return ({ const Value t70987[] = {get(element(get(q2_36133, NM(80), SITE(43930)), f3_36141), NM(18), SITE(43931)), listed({TX(1100), get(c2_36130, NM(1), SITE(43932)), k_36131, f3_36141}), made(SHAPE(684), {get(element(get(q2_36133, NM(80), SITE(43933)), f3_36141), NM(457), SITE(43934)), get(element(get(q2_36133, NM(80), SITE(43935)), f3_36141), NM(456), SITE(43936)), (less(lengthOf(f4573(s2_36129), SITE(43937)), Value(1.0), 1) ? TX(2704) : off3_36135)})}; call(ch2_35949->v, undefined, t70987, uint32_t(3)); });
}
// price 143796
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value s2_36335 = c[0]; 
return Value((equal(({ Value t71519; t71519 = ({ const Value t71520 = get(s2_36335, NM(746), SITE(44454)); if (t71520.none()) goto L71518; get(t71520, NM(117), SITE(44455)); }); L71518: t71519; }), TX(2613)) ? (-num(get(({ Value t71517 = G.DOOMED_164; element(t71517, get(get(get(s2_36335, NM(1852), SITE(44450)), NM(1855), SITE(44451)), NM(117), SITE(44452))); }), NM(457), SITE(44453)))) : 0.0));
}
// function 144782
Value w4744(const Call& c) { (void)c;     Value x_36697 = c[0]; 
return Value(!equal(get(x_36697, NM(166), SITE(45454)), TX(2601)));
}
// won 145901
Value f4789(Value s2_36842) { 
return ({ const bool t73265 = equal(({ Value t73260; t73260 = ({ const Value t73261 = get(s2_36842, NM(1934), SITE(46027)); if (t73261.none()) goto L73259; get(t73261, NM(1717), SITE(46028)); }); L73259: t73260; }), TX(3110)); t73265 ? Value(t73265) : ({ Value t73263; t73263 = ({ const Value t73264 = get(s2_36842, NM(1934), SITE(46029)); if (t73264.none()) goto L73262; get(t73264, NM(2024), SITE(46030)); }); L73262: t73263; }); });
}
// wearRun 146048
Value f4794(Value s2_36867, Value e_36868, Value car3_36869, Value res_36870, Value start3_36871, Value notes_36872) { Globals& G = *now_; 
Value c2_36873 = ({ const Value t73441 = ({ Value t73440 = G.CARS4_4344; element(t73440, get(car3_36869, NM(92), SITE(46265))); }); truthy(t73441) ? t73441 : made(SHAPE(769), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_36874 = ({ double t73450 = ({ double t73449 = ({ double t73447 = Jpow(({ Value t73445 = ({ Value t73443 = get(({ Value t73442 = G.T3_4349; element(t73442, get(car3_36869, NM(92), SITE(46266))); }), NM(1811), SITE(46267)); element(t73443, get(e_36868, NM(1320), SITE(46268))); }); (num(t73445) / num(element(get(({ Value t73444 = G.T3_4349; element(t73444, get(car3_36869, NM(92), SITE(46269))); }), NM(1811), SITE(46270)), 2.0))); }), 0.7); (t73447 * num(({ Value t73446 = G.LEVELWEAR_4374; element(t73446, get(s2_36867, NM(401), SITE(46271))); }))); }); (t73449 * num(({ const Value t73448[] = {car3_36869}; call(G.spare3_4451, undefined, t73448, uint32_t(1)); }))); }); (t73450 * (truthy(get(e_36868, NM(1950), SITE(46272))) ? 0.8 : 1.0)); }); Value ty_36875 = ({ Value t73451 = G.TYRES2_4358; element(t73451, get(get(car3_36869, NM(1664), SITE(46273)), NM(9), SITE(46274))); }); Value out8_36877 = made(SHAPE(770), {Value(false), TX(26)}); double newEng_36878 = (less(get(car3_36869, NM(1479), SITE(46275)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_36879 = f4795(TX(1100), get(res_36870, NM(1817), SITE(46276)), start3_36871); double dB_36880 = f4795(TX(2571), get(res_36870, NM(1837), SITE(46277)), start3_36871); double dT_36881 = f4795(TX(2887), get(res_36870, NM(1664), SITE(46278)), start3_36871);
(void)({ const double t73461 = Jmax(0.0, ({ double t73460 = (num(get(car3_36869, NM(1817), SITE(46279))) - dE_36879); (t73460 - ({ double t73459 = (({ double t73457 = ({ double t73455 = ({ double t73453 = (num(get(c2_36873, NM(1916), SITE(46280))) * k_36874); (t73453 * num(({ const Value t73452[] = {car3_36869, TX(2595)}; call(G.wearOf_4406, undefined, t73452, uint32_t(2)); }))); }); (t73455 * num(({ const Value t73454[] = {car3_36869}; call(G.mixWear_4419, undefined, t73454, uint32_t(1)); }))); }); (t73457 * num(({ const Value t73456 = get(car3_36869, NM(1846), SITE(46281)); truthy(t73456) ? t73456 : Value(1.0); }))); }) * newEng_36878); (t73459 * (truthy(({ const Value t73458 = get(e_36868, NM(1305), SITE(46282)); !truthy(t73458) ? t73458 : Value(!truthy(get(e_36868, NM(2014), SITE(46283)))); })) ? 1.5 : 1.0)); })); })); set(car3_36869, NM(1817), Value(t73461), SITE(46284)); t73461; });
(void)({ const double t73465 = Jmax(0.0, ({ double t73464 = (num(get(car3_36869, NM(1837), SITE(46285))) - dB_36880); (t73464 - ({ double t73463 = ((0.38 * k_36874) * num(get(ty_36875, NM(2035), SITE(46286)))); (t73463 * num(({ const Value t73462[] = {car3_36869, TX(242)}; call(G.wearOf_4406, undefined, t73462, uint32_t(2)); }))); })); })); set(car3_36869, NM(1837), Value(t73465), SITE(46287)); t73465; });
(void)({ const double t73467 = Jmax(0.0, ({ Value t73466 = get(car3_36869, NM(1845), SITE(46288)); (num(t73466) - ((0.85 * k_36874) * num(get(ty_36875, NM(2035), SITE(46289))))); })); set(car3_36869, NM(1845), Value(t73467), SITE(46290)); t73467; });
if (truthy(get(c2_36873, NM(1844), SITE(46291)))) {
(void)({ const double t73468 = Jmax(0.0, (num(get(car3_36869, NM(1847), SITE(46292))) - (0.35 * k_36874))); set(car3_36869, NM(1847), Value(t73468), SITE(46293)); t73468; });
}
if (truthy(get(res_36870, NM(1847), SITE(46294)))) {
(void)({ const double t73469 = 0.0; set(car3_36869, NM(1847), Value(t73469), SITE(46295)); t73469; });
}
(void)({ Value t73472 = get(car3_36869, NM(1664), SITE(46300)); ({ const double t73471 = (truthy(get(res_36870, NM(1974), SITE(46299))) ? 0.0 : Jmax(0.0, ({ Value t73470 = get(get(car3_36869, NM(1664), SITE(46296)), NM(37), SITE(46297)); (num(t73470) - Jmax((dT_36881 * 0.5), (100.0 / num(get(ty_36875, NM(852), SITE(46298)))))); }))); set(t73472, NM(37), Value(t73471), SITE(46301)); t73471; }); });
if (less(get(res_36870, NM(1953), SITE(46302)), Value(0.0), 1)) {
{
(void)({ const double t73476 = Jmax(0.0, num(({ const Value t73473[] = {Value(({ Value t73475 = ({ const Value t73474 = get(car3_36869, NM(654), SITE(46303)); truthy(t73474) ? t73474 : Value(0.0); }); (num(t73475) - (num(get(res_36870, NM(1953), SITE(46304))) / 0.3)); }))}; call(G.r2_4330, undefined, t73473, uint32_t(1)); }))); set(car3_36869, NM(654), Value(t73476), SITE(46305)); t73476; });
(void)({ const bool t73477 = true; set(e_36868, NM(2036), Value(t73477), SITE(46306)); t73477; });
}
}
if (less(get(car3_36869, NM(1479), SITE(46307)), Value(800.0), 0)) {
(void)({ const bool t73478 = true; set(car3_36869, NM(2037), Value(t73478), SITE(46308)); t73478; });
}
if (((dE_36879 > 4.0) && !truthy(get(car3_36869, NM(1855), SITE(46309))))) {
{
(void)({ const Value t73479 = notes_36872; ({ const Value t73480[] = {TX(3122)}; invoke(t73479, NM(5), SITE(46310), t73480, uint32_t(1)); }); });
}
}
if (((dB_36880 > 4.0) && !truthy(get(car3_36869, NM(1855), SITE(46311))))) {
(void)({ const Value t73481 = notes_36872; ({ const Value t73482[] = {TX(3123)}; invoke(t73481, NM(5), SITE(46312), t73482, uint32_t(1)); }); });
}
if (truthy(({ const bool t73484 = (less(get(car3_36869, NM(1817), SITE(46313)), Value(0.0), 1) && less(get(car3_36869, NM(1817), SITE(46314)), Value(22.0), 0)); !t73484 ? Value(t73484) : ({ const Value t73483[] = {s2_36867, Value(((22.0 - num(get(car3_36869, NM(1817), SITE(46315)))) / 130.0))}; call(G.hit_4340, undefined, t73483, uint32_t(2)); }); }))) {
(void)({ const double t73485 = 0.0; set(car3_36869, NM(1817), Value(t73485), SITE(46316)); t73485; });
}
if (truthy(get(car3_36869, NM(1855), SITE(46317)))) {
{
Value t_36884 = ({ const Value t73486 = G.W7_4557; ({ const Value t73487[] = {s2_36867, car3_36869, TX(15)}; invoke(t73486, NM(1829), SITE(46318), t73487, uint32_t(3)); }); });
(void)({ const Value t73491 = glue({TX(3097), ({ const Value t73490 = get(({ Value t73488 = G.DOOMED_164; element(t73488, get(car3_36869, NM(1855), SITE(46319))); }), NM(1736), SITE(46320)); truthy(t73490) ? t73490 : get(({ Value t73489 = G.DOOMED_164; element(t73489, get(car3_36869, NM(1855), SITE(46321))); }), NM(483), SITE(46322)); }), TX(3124)}); set(out8_36877, NM(2029), t73491, SITE(46323)); t73491; });
(void)({ const bool t73492 = true; set(out8_36877, NM(884), Value(t73492), SITE(46324)); t73492; });
(void)({ const Value t73493 = notes_36872; ({ const Value t73494[] = {t_36884}; invoke(t73493, NM(5), SITE(46325), t73494, uint32_t(1)); }); });
return out8_36877;
}
}
{
Value t_36885 = ({ const Value t73495 = G.W7_4557; ({ const Value t73496[] = {s2_36867, car3_36869}; invoke(t73495, NM(1106), SITE(46326), t73496, uint32_t(2)); }); });
if (truthy(t_36885)) {
(void)({ const Value t73497 = notes_36872; ({ const Value t73498[] = {t_36885}; invoke(t73497, NM(5), SITE(46327), t73498, uint32_t(1)); }); });
}
}
for (Walk t73499(listed({listed({TX(1100), TX(1100), listed({TX(3125), TX(3126), TX(3127)})}), listed({TX(2571), TX(2571), listed({TX(3128), TX(3129)})}), listed({TX(2572), TX(2572), listed({TX(3130), TX(3131)})})})); t73499.next();) { const Value t73500 = listOf(t73499.now()); Value f3_36886 = element(t73500, 0.0); Value name_36887 = element(t73500, 1.0); Value what_36888 = element(t73500, 2.0);
if ((less(element(car3_36869, f3_36886), Value(0.0), 2) && !truthy(get(out8_36877, NM(2029), SITE(46328))))) {
{
(void)({ const Value t73501 = glue({TX(3097), name_36887, TX(3124)}); set(out8_36877, NM(2029), t73501, SITE(46329)); t73501; });
(void)({ const bool t73502 = true; set(out8_36877, NM(884), Value(t73502), SITE(46330)); t73502; });
(void)({ const Value t73503 = notes_36872; ({ const Value t73504[] = {({ const Value t73505[] = {s2_36867, add(TX(3132), f3_36886), what_36888}; call(G.say2_4342, undefined, t73505, uint32_t(3)); })}; invoke(t73503, NM(5), SITE(46331), t73504, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_36869, NM(1817), SITE(46332)), Value(0.0), 1) && less(get(car3_36869, NM(1817), SITE(46333)), Value(15.0), 0)) && !truthy(get(car3_36869, NM(1386), SITE(46334))))) {
{
(void)({ const bool t73506 = true; set(car3_36869, NM(1386), Value(t73506), SITE(46335)); t73506; });
(void)({ const Value t73507 = notes_36872; ({ const Value t73508[] = {TX(3133)}; invoke(t73507, NM(5), SITE(46336), t73508, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73510 = ({ const bool t73509 = less(get(car3_36869, NM(1847), SITE(46337)), Value(0.0), 2); !t73509 ? Value(t73509) : get(c2_36873, NM(1844), SITE(46338)); }); !truthy(t73510) ? t73510 : Value(!truthy(get(car3_36869, NM(2038), SITE(46339)))); }))) {
{
(void)({ const bool t73511 = true; set(car3_36869, NM(2038), Value(t73511), SITE(46340)); t73511; });
(void)({ const Value t73512 = notes_36872; ({ const Value t73513[] = {TX(3134)}; invoke(t73512, NM(5), SITE(46341), t73513, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73514 = get(c2_36873, NM(1844), SITE(46342)); !truthy(t73514) ? t73514 : Value(less(get(car3_36869, NM(1847), SITE(46343)), Value(0.0), 1)); }))) {
(void)({ const bool t73515 = false; set(car3_36869, NM(2038), Value(t73515), SITE(46344)); t73515; });
}
if (less(get(car3_36869, NM(1817), SITE(46345)), Value(30.0), 1)) {
(void)({ const bool t73516 = false; set(car3_36869, NM(1386), Value(t73516), SITE(46346)); t73516; });
}
if (less(get(res_36870, NM(2039), SITE(46347)), Value(0.0), 1)) {
{
(void)({ const bool t73517 = true; set(out8_36877, NM(884), Value(t73517), SITE(46348)); t73517; });
(void)f4796(s2_36867, e_36868, car3_36869, num(get(res_36870, NM(2039), SITE(46349))), notes_36872, out8_36877);
}
}
return out8_36877;
}
// without3 146527
Value f4834(Value s2_37033) { Globals& G = *now_; 
Value swap3_37034 = Value(function(w4835, "swap3", 1, {}, 2)); Value e_37035 = get(s2_37033, NM(1934), SITE(47048));
(void)({ const Value t74212 = get(s2_37033, NM(1375), SITE(47049)); ({ const Value t74213[] = {swap3_37034}; invoke(t74212, NM(12), SITE(47050), t74213, uint32_t(1)); }); });
(void)f4835(get(s2_37033, NM(1926), SITE(47051)));
(void)({ const Value t74216 = ({ const Value t74214 = get(s2_37033, NM(1691), SITE(47052)); ({ const Value t74215[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t74214, NM(4), SITE(47053), t74215, uint32_t(1)); }); }); set(s2_37033, NM(1691), t74216, SITE(47054)); t74216; });
(void)({ const Value t74220 = ({ const Value t74218 = ({ const Value t74217 = get(s2_37033, NM(1931), SITE(47055)); truthy(t74217) ? t74217 : Value(array()); }); ({ const Value t74219[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74218, NM(4), SITE(47056), t74219, uint32_t(1)); }); }); set(s2_37033, NM(1931), t74220, SITE(47057)); t74220; });
(void)({ const Value t74224 = ({ const Value t74222 = ({ const Value t74221 = get(s2_37033, NM(391), SITE(47058)); truthy(t74221) ? t74221 : Value(array()); }); ({ const Value t74223[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74222, NM(4), SITE(47059), t74223, uint32_t(1)); }); }); set(s2_37033, NM(391), t74224, SITE(47060)); t74224; });
if (truthy(({ const Value t74231 = ({ const Value t74225 = e_37035; !truthy(t74225) ? t74225 : Value(equal(get(e_37035, NM(9), SITE(47061)), TX(2958))); }); !truthy(t74231) ? t74231 : ({ const Value t74230 = ({ const Value t74226 = G.GONE_4087; ({ const Value t74227[] = {get(e_37035, NM(890), SITE(47062))}; invoke(t74226, NM(10), SITE(47063), t74227, uint32_t(1)); }); }); truthy(t74230) ? t74230 : ({ const Value t74228 = G.GONE_4087; ({ const Value t74229[] = {get(e_37035, NM(2011), SITE(47064))}; invoke(t74228, NM(10), SITE(47065), t74229, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t74232 = 5.0; set(e_37035, NM(890), Value(t74232), SITE(47066)); t74232; });
(void)({ const double t74233 = 23.0; set(e_37035, NM(2011), Value(t74233), SITE(47067)); t74233; });
(void)({ const Value t74236 = ({ const Value t74234 = get(e_37035, NM(2004), SITE(47068)); ({ const Value t74235[] = {Value(function(w4839, "", 1, {}, 2))}; invoke(t74234, NM(41), SITE(47069), t74235, uint32_t(1)); }); }); set(e_37035, NM(2004), t74236, SITE(47070)); t74236; });
}
}
return s2_37033;
}
// function 146543
Value w4839(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37041 = c[0]; 
return (equal(n3_37041, TX(2726)) ? n3_37041 : add(TX(3097), ({ const Value t74254[] = {Value(23.0)}; call(G.carName_4350, undefined, t74254, uint32_t(1)); })));
}
// function 147563
Value w4917(const Call& c) { (void)c;   const Value u_37326 = c.fn->held_()[0]; const Value v_37327 = c.fn->held_()[1]; const Value n3_37329 = c.fn->held_()[2]; const Value s2_37276 = c.fn->held_()[3];  Value p3_37330 = c[0]; 
(void)({ const Value t74991 = p3_37330; ({ const Value t74992[] = {Value(0.0), Value(0.0), u_37326, v_37327, TX(3574)}; invoke(t74991, NM(108), SITE(47612), t74992, uint32_t(5)); }); });
(void)({ const Value t74993 = p3_37330; ({ const Value t74994[] = {Value(0.01), Value(0.014), Value((num(u_37326) - 0.02)), Value((num(v_37327) - 0.024)), element(listed({TX(3575), TX(3576), TX(3448)}), n3_37329), Value(0.0)}; invoke(t74993, NM(108), SITE(47613), t74994, uint32_t(6)); }); });
(void)({ const Value t74995 = p3_37330; ({ const Value t74996[] = {((equal(n3_37329, Value(0.0)) && !looseEqual(get(s2_37276, NM(2068), SITE(47615)), null)) ? get(s2_37276, NM(2068), SITE(47614)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_37329)), Value(0.05), Value(0.03), Value((truthy(n3_37329) ? 0.024 : 0.032)), made(SHAPE(786), {Value(1.0), Value(0.0)})}; invoke(t74995, NM(910), SITE(47616), t74996, uint32_t(5)); }); });
if ((!truthy(n3_37329) && !looseEqual(get(s2_37276, NM(2068), SITE(47617)), null))) {
{
(void)({ const Value t74997 = p3_37330; ({ const Value t74998[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3577), Value(0.016)}; invoke(t74997, NM(168), SITE(47618), t74998, uint32_t(3)); }); });
(void)({ const Value t74999 = p3_37330; ({ const Value t75000[] = {Value(0.035), Value(0.088), Value(0.011), TX(3578), Value(0.0)}; invoke(t74999, NM(94), SITE(47619), t75000, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147607
Value w4932(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37346 = c[0]; 
return ({ const Value t75048[] = {p3_37346, Value(2.0)}; call(G.lying_1344, undefined, t75048, uint32_t(2)); });
}
// function 147614
Value w4936(const Call& c) { (void)c;     Value p2_37350 = c[0]; 
return ({ const Value t75056 = p2_37350; ({ const Value t75057[] = {Value(0.033), Value(0.0), Value(function(w4937, "", 1, {}, 2))}; invoke(t75056, NM(410), SITE(47646), t75057, uint32_t(3)); }); });
}
// plan4 148112
Value f4961(Value i_37451, Value V3_37452, Value stage2_37453) { Globals& G = *now_; 
Value A3_37454 = element(G.ART_1167, i_37451); double left_37455 = ({ double t75279 = (-num(get(V3_37452, NM(1039), SITE(47806)))); (t75279 / num(get(V3_37452, NM(117), SITE(47807)))); }); Value n3_37457 = get(A3_37454, NM(512), SITE(47808)); Value W8_37458 = Value(array()); double cx_37460 = ({ double t75281 = ({ Value t75280 = element(get(stage2_37453, NM(2075), SITE(47809)), 0.0); (num(t75280) - num(get(V3_37452, NM(1039), SITE(47810)))); }); (t75281 / num(get(V3_37452, NM(117), SITE(47811)))); }); Value S37_37461 = made(SHAPE(802), {TX(2152)});
(void)f4963(TX(3645), Value(cx_37460), 0.0, TX(3523), ({ Obj* t75282 = object(2); t75282->put(NM(160), listed({Value(0.98), Value(1.6)})); copyInto(t75282, S37_37461); Value{t75282}; }), W8_37458);
(void)f4963(TX(630), Value((cx_37460 + 0.05)), 1.6, TX(3645), ({ Obj* t75283 = object(2); t75283->put(NM(160), listed({Value(0.29), Value(0.34)})); copyInto(t75283, S37_37461); Value{t75283}; }), W8_37458);
(void)f4963(TX(3646), Value((cx_37460 + 0.385)), 1.6, TX(3645), ({ Obj* t75284 = object(2); t75284->put(NM(160), listed({Value(0.29), Value(0.095)})); copyInto(t75284, S37_37461); Value{t75284}; }), W8_37458);
(void)f4963(TX(3526), Value((cx_37460 + 0.69)), 1.6, TX(3645), ({ Obj* t75285 = object(2); t75285->put(NM(160), listed({Value(0.27), Value(0.17)})); copyInto(t75285, S37_37461); Value{t75285}; }), W8_37458);
(void)f4963(TX(51), Value((cx_37460 + 1.1)), 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.98), Value(1.2)})}), W8_37458);
double wl_37462 = ({ double t75287 = ({ Value t75286 = element(get(stage2_37453, NM(317), SITE(47812)), 0.0); (num(t75286) - num(get(V3_37452, NM(1039), SITE(47813)))); }); (t75287 / num(get(V3_37452, NM(117), SITE(47814)))); }); double wr_37463 = ({ double t75290 = ({ Value t75289 = ({ Value t75288 = element(get(stage2_37453, NM(317), SITE(47815)), 0.0); add(t75288, element(get(stage2_37453, NM(317), SITE(47816)), 2.0)); }); (num(t75289) - num(get(V3_37452, NM(1039), SITE(47817)))); }); (t75290 / num(get(V3_37452, NM(117), SITE(47818)))); }); double wx_37464 = (cx_37460 + 1.12); double room7_37465 = Jmax(0.42, Jmin(1.5, ((wl_37462 - 0.12) - wx_37464)));
(void)f4963(TX(3530), Value(wx_37464), 1.92, TX(1068), made(SHAPE(190), {listed({Value(room7_37465), Value(0.92)})}), W8_37458);
(void)f4963(TX(3647), Value(wx_37464), 1.87, TX(1068), made(SHAPE(190), {listed({Value(room7_37465), Value(0.05)})}), W8_37458);
(void)f4963(TX(900), Value(((wx_37464 + (room7_37465 * 0.5)) - 0.18)), 1.92, TX(3647), made(SHAPE(190), {listed({Value(0.36), Value(0.32)})}), W8_37458);
(void)({ double t75297 = ({ double t75293 = ({ double t75292 = ({ Value t75291 = get(V3_37452, NM(67), SITE(47819)); (num(t75291) - num(element(get(stage2_37453, NM(317), SITE(47820)), 1.0))); }); (t75292 - num(element(get(stage2_37453, NM(317), SITE(47821)), 3.0))); }); (t75293 / num(get(V3_37452, NM(117), SITE(47822)))); }); f4963(TX(1509), Value(wl_37462), t75297, TX(1068), ({ Obj* t75294 = object(2); t75294->put(NM(160), listed({Value(({ Value t75295 = element(get(stage2_37453, NM(317), SITE(47823)), 2.0); (num(t75295) / num(get(V3_37452, NM(117), SITE(47824)))); })), Value(({ Value t75296 = element(get(stage2_37453, NM(317), SITE(47825)), 3.0); (num(t75296) / num(get(V3_37452, NM(117), SITE(47826)))); }))})); copyInto(t75294, S37_37461); Value{t75294}; }), W8_37458); });
(void)({ double t75298 = Jmax((wr_37463 + 0.1), num(add(n3_37457, Value(0.28)))); f4963(TX(3648), Value(t75298), 2.3, TX(1068), made(SHAPE(190), {listed({Value(0.62), Value(0.42)})}), W8_37458); });
(void)({ double t75299 = (Jmax((wr_37463 + 0.1), num(add(n3_37457, Value(0.28)))) + 0.1); f4963(TX(3649), Value(t75299), 1.86, TX(1068), made(SHAPE(190), {listed({Value(0.3), Value(0.32)})}), W8_37458); });
(void)({ Value t75300 = add(n3_37457, Value(0.3)); f4963(TX(3650), t75300, 0.0, TX(3523), made(SHAPE(190), {listed({Value(0.34), Value(0.8)})}), W8_37458); });
(void)({ Value t75302 = add(n3_37457, Value(0.7)); f4963(TX(787), t75302, 0.0, TX(3523), ({ Obj* t75301 = object(3); t75301->put(NM(160), listed({Value(0.62), Value(1.13)})); t75301->put(NM(1363), Value(1.0)); copyInto(t75301, S37_37461); Value{t75301}; }), W8_37458); });
(void)({ Value t75304 = add(n3_37457, Value(1.52)); f4963(TX(1219), t75304, 1.64, TX(1068), ({ Obj* t75303 = object(2); t75303->put(NM(160), listed({Value(0.34), Value(0.34)})); copyInto(t75303, S37_37461); Value{t75303}; }), W8_37458); });
(void)({ Value t75306 = add(n3_37457, Value(1.62)); f4963(TX(3651), t75306, 0.0, TX(3523), ({ Obj* t75305 = object(3); t75305->put(NM(160), listed({Value(0.64), Value(1.4)})); t75305->put(NM(1363), Value(1.0)); copyInto(t75305, S37_37461); Value{t75305}; }), W8_37458); });
(void)({ Value t75307 = add(n3_37457, Value(1.98)); f4963(TX(3652), t75307, 1.72, TX(1068), made(SHAPE(190), {listed({Value(0.42), Value(0.3)})}), W8_37458); });
(void)({ Value t75309 = add(n3_37457, Value(2.86)); f4963(TX(3544), t75309, 0.7, TX(1068), ({ Obj* t75308 = object(1); copyInto(t75308, S37_37461); Value{t75308}; }), W8_37458); });
(void)f4963(TX(139), Value((cx_37460 + 1.2)), 1.0, TX(196), made(SHAPE(190), {listed({Value(0.0), Value(0.0)})}), W8_37458);
return made(SHAPE(803), {({ const Value t75310 = W8_37458; ({ const Value t75311[] = {Value(function(w4964, "", 1, {}, 2))}; invoke(t75310, NM(4), SITE(47827), t75311, uint32_t(1)); }); }), ({ const Value t75312 = global(NM(2), SITE(47828)); ({ const Value t75313[] = {({ const Value t75314 = W8_37458; ({ const Value t75315[] = {Value(function(w4965, "", 1, {}, 2))}; invoke(t75314, NM(41), SITE(47829), t75315, uint32_t(1)); }); })}; invoke(t75312, NM(1065), SITE(47830), t75313, uint32_t(1)); }); }), Value((num(get(A3_37454, NM(514), SITE(47831))) - 0.3)), add(n3_37457, Value(0.3)), Value((num(({ Value t75316 = get(A3_37454, NM(514), SITE(47832)); add(t75316, get(A3_37454, NM(512), SITE(47833))); })) / 2.0)), Value(left_37455), Value((left_37455 + ({ Value t75317 = get(V3_37452, NM(30), SITE(47834)); (num(t75317) / num(get(V3_37452, NM(117), SITE(47835)))); }))), add(n3_37457, Value(2.64)), Value(cx_37460)});
}
Value w4961(const Call& c) { (void)c;  return Value(f4961(c[0], c[1], c[2])); }
// function 149107
Value w5060(const Call& c) { (void)c;   const Value z_37793 = c.fn->held_()[0]; const Value t_37787 = c.fn->held_()[1]; const Value d_37788 = c.fn->held_()[2];  Value p3_37799 = c[0]; 
(void)({ const Value t76089 = p3_37799; ({ const Value t76090[] = {TX(3806), Value(0.0), f5055(listed({Value(84.0), Value(64.0), Value(48.0)}), d_37788), Value(0.03)}; invoke(t76089, NM(766), SITE(48248), t76090, uint32_t(4)); }); });
if (!equal(z_37793, TX(3807))) {
for (Walk t76091(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t76091.next();) { const Value t76092 = listOf(t76091.now()); Value a2_37800 = element(t76092, 0.0); Value b_37801 = element(t76092, 1.0); Value r_37802 = element(t76092, 2.0);
(void)({ const Value t76093 = p3_37799; ({ const Value t76094[] = {add(a2_37800, Value((0.005 * std::sin(num(add(t_37787, Value((num(b_37801) * 9.0)))))))), b_37801, r_37802, f5055((equal(z_37793, TX(3808)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_37793, TX(3805)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_37788), Value(0.0)}; invoke(t76093, NM(94), SITE(48249), t76094, uint32_t(5)); }); });
}
}
if ((equal(z_37793, TX(3805)) || equal(z_37793, TX(3809)))) {
{ double n3_37803 = 0.0;
for (; (n3_37803 < 6.0); (n3_37803 = (n3_37803 + 1.0))) {
(void)({ const Value t76096 = p3_37799; ({ const Value t76097[] = {Value(((-0.16) + (n3_37803 * 0.06))), Value((0.44 + (Jmod((n3_37803 * 5.0), 4.0) * 0.045))), Value(0.014), f5055(listed({Value(190.0), Value(52.0), Value(38.0)}), d_37788), Value(0.0)}; invoke(t76096, NM(94), SITE(48250), t76097, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 149114
Value w5063(const Call& c) { (void)c;   const Value t_37787 = c.fn->held_()[0]; const Value d_37788 = c.fn->held_()[1];  Value p3_37808 = c[0]; 
double pk_37809 = ((Jmod(num(t_37787), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_37787) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t76103 = p3_37808; ({ const Value t76104[] = {TX(3812), f5055(listed({Value(172.0), Value(96.0), Value(52.0)}), d_37788), Value(0.0)}; invoke(t76103, NM(766), SITE(48253), t76104, uint32_t(3)); }); });
(void)({ const Value t76105 = p3_37808; ({ const Value t76106[] = {Value(0.065), Value((0.11 - pk_37809)), Value(0.024), f5055(listed({Value(172.0), Value(96.0), Value(52.0)}), d_37788), Value(0.0)}; invoke(t76105, NM(94), SITE(48254), t76106, uint32_t(5)); }); });
(void)({ const Value t76107 = p3_37808; ({ const Value t76108[] = {Value(0.07), Value((0.135 - pk_37809)), Value(0.01), f5055(listed({Value(200.0), Value(44.0), Value(36.0)}), d_37788), Value(0.0)}; invoke(t76107, NM(94), SITE(48255), t76108, uint32_t(5)); }); });
for (Walk t76109(listed({Value((-0.01)), Value(0.02)})); t76109.next();) { Value a2_37810 = t76109.now();
(void)({ const Value t76110 = p3_37808; ({ const Value t76111[] = {listed({listed({a2_37810, Value(0.03)}), listed({a2_37810, Value((-0.01))})}), f5055(listed({Value(200.0), Value(150.0), Value(60.0)}), d_37788), Value(0.006)}; invoke(t76110, NM(168), SITE(48256), t76111, uint32_t(3)); }); });
}
return undefined;
}
// function 149399
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_37860 = c.fn->held_()[0]; const double down5_37869 = num(c.fn->held_()[1]);  Value p2_37879 = c[0]; 
return ({ const Value t76224[] = {p2_37879, made(SHAPE(807), {get(G15_37860, NM(98), SITE(48337)), Value((down5_37869 > 0.5))})}; call(G.gearbox_1356, undefined, t76224, uint32_t(2)); });
}
// function 150643
Value w5174(const Call& c) { (void)c;   const double L2_38198 = num(c.fn->held_()[0]);  Value p3_38199 = c[0]; 
return ({ const Value t77353 = p3_38199; ({ const Value t77354[] = {Value(0.5), Value(function(w5175, "", 0, {p3_38199, Value(L2_38198)}, 2))}; invoke(t77353, NM(964), SITE(48919), t77354, uint32_t(2)); }); });
}
// function 151227
Value w5221(const Call& c) { Globals& G = *now_; (void)c;     Value i_38318 = c[0]; 
return listed({Value((std::cos(((num(i_38318) * num(G.TAU73_4771)) / 6.0)) * 0.024)), Value((std::sin(((num(i_38318) * num(G.TAU73_4771)) / 6.0)) * 0.024))});
}
// function 151720
Value w5232(const Call& c) { (void)c;   const Value u_38350 = c.fn->held_()[0]; const Value t_38349 = c.fn->held_()[1];  Value p2_38356 = c[0]; 
return f5222(p2_38356, Value(0.42), Value(0.62), u_38350, 0.72, 0.92, t_38349);
}
// x 151803
double f5259(double t_38412, double run9_38404, double t1_38403) { Globals& G = *now_; 
return ((-run9_38404) * ({ double t77997 = (1.0 - (num(({ const Value t77995[] = {Value(t_38412), Value(0.0), Value(t1_38403)}; call(G.S19_4773, undefined, t77995, uint32_t(3)); })) * 0.25)); (t77997 - (0.75 * num(({ const Value t77996[] = {Value((t_38412 / t1_38403))}; call(G.clamp38_4769, undefined, t77996, uint32_t(1)); })))); }));
}
// x 152069
Value f5329(Value t_38649, double hit2_38643) { Globals& G = *now_; 
return (less(t_38649, Value(hit2_38643), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_38649) / hit2_38643)), 1.35)) + 0.5)) : ({ const Value t78338[] = {Value(0.5), Value(0.0), ({ const Value t78339[] = {t_38649, Value(hit2_38643), Value((hit2_38643 + 0.35))}; call(G.S19_4773, undefined, t78339, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78338, uint32_t(3)); }));
}
// function 152547
Value w5436(const Call& c) { Globals& G = *now_; (void)c;   const double R3_39037 = num(c.fn->held_()[0]);  Value p2_39051 = c[0]; 
return ({ const Value t79117[] = {p2_39051, made(SHAPE(923), {Value(R3_39037), null, Value(1.0)})}; call(G.hub_1347, undefined, t79117, uint32_t(2)); });
}
// function 152603
Value w5451(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39086 = c.fn->held_()[0];  Value p2_39099 = c[0]; 
(void)({ const Value t79196 = p2_39099; ({ const Value t79197[] = {Value((-0.5)), Value(0.0), G.creeper_1350}; invoke(t79196, NM(410), SITE(50049), t79197, uint32_t(3)); }); });
(void)({ const Value t79198 = p2_39099; ({ const Value t79199[] = {Value(0.0), Value(0.1), Value(function(w5452, "", 1, {G15_39086}, 2)), Value(0.0), Value(0.72)}; invoke(t79198, NM(410), SITE(50050), t79199, uint32_t(5)); }); });
return undefined;
}
// function 155147
Value w5545(const Call& c) { (void)c;     Value q2_39491 = c[0]; 
return element(q2_39491, 1.0);
}
// function 155340
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39571 = c.fn->held_()[0]; const Value what_39569 = c.fn->held_()[1];  Value p_39574 = c[0]; 
return ({ const Value t80020[] = {p_39574, x_39571, Value(1.13), what_39569}; call(G.over20_4935, undefined, t80020, uint32_t(4)); });
}
// function 155813
Value w5633(const Call& c) { (void)c;   const Value f3_39833 = c.fn->held_()[0];  Value c3_39835 = c[0]; 
return Value(({ Value t80456 = get(c3_39835, NM(92), SITE(50958)); equal(t80456, get(get(f3_39833, NM(766), SITE(50959)), NM(92), SITE(50960))); }));
}
// tempOf 160508
Value f5649(Value i_39914) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51140)))) {
return ({ const Value t80659 = get(get(G.S36_5175, NM(2191), SITE(51141)), NM(2208), SITE(51142)); !t80659.none() ? t80659 : Value(18.0); });
}
Value w_39915 = element(get(G.S36_5175, NM(2209), SITE(51143)), i_39914);
return Value((truthy(w_39915) ? (18.0 + ({ double t80662 = (num(element(w_39915, 0.0)) - 18.0); (t80662 * std::exp(((-({ Value t80661 = ({ const Value t80660 = global(NM(491), SITE(51144)); invoke(t80660, NM(919), SITE(51145), nullptr, uint32_t(0)); }); (num(t80661) - num(element(w_39915, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 160609
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_39932 = c.fn->held_()[0]; Box* n3_39933 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t80780 = call(G.mutedHere_5197, undefined, nullptr, uint32_t(0)); !truthy(t80780) ? t80780 : ({ const Value t80778 = G.host3_5156; ({ const Value t80779[] = {TX(2576), made(SHAPE(993), {Value(26.0), Value((num(own8_39932) * (1.0 - (num(n3_39933->v) / 6.0))))})}; invoke(t80778, NM(2207), SITE(51319), t80779, uint32_t(2)); }); }); });
}
// function 161066
Value w5679(const Call& c) { (void)c;   Box* id_40011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_40009 = c.fn->held_()[1]; const Value key7_40010 = c.fn->held_()[2]; const Value set7_40012 = c.fn->held_()[3];  Value e_40017 = c[0]; 
(void)({ const Value t81069 = e_40017; invoke(t81069, NM(2251), SITE(51616), nullptr, uint32_t(0)); });
(void)(id_40011->v = get(e_40017, NM(2252), SITE(51617)));
{ try {
(void)({ const Value t81071 = el2_40009; ({ const Value t81072[] = {id_40011->v}; invoke(t81071, NM(2253), SITE(51618), t81072, uint32_t(1)); }); });
}
 catch (Thrown& t81070) { (void)t81070; 
} }
(void)f5678(e_40017, el2_40009, key7_40010, set7_40012);
return undefined;
}
// function 80
Value w5745(const Call& c) { (void)c;     Value q2_40179 = c[0]; 
return ({ const Value t82273 = ({ const Value t82270 = ({ Value t82265; t82265 = ({ const Value t82266 = q2_40179; if (t82266.none()) goto L82264; get(t82266, NM(1470), SITE(52973)); }); L82264: t82265; }); truthy(t82270) ? t82270 : ({ Value t82268; t82268 = ({ const Value t82269 = q2_40179; if (t82269.none()) goto L82267; get(t82269, NM(2347), SITE(52974)); }); L82267: t82268; }); }); truthy(t82273) ? t82273 : (equal(Value(kindOf(q2_40179)), TX(200)) ? ({ const Value t82271 = global(NM(2348), SITE(52975)); ({ const Value t82272[] = {q2_40179}; invoke(t82271, NM(2349), SITE(52976), t82272, uint32_t(1)); }); }) : Value(toStr(q2_40179))); });
}
// function 90
Value w5751(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t82292 = self; ({ const Value t82293[] = {(truthy(get(global(NM(31), SITE(52990)), NM(931), SITE(52991))) ? TX(4669) : TX(4670))}; invoke(t82292, NM(1934), SITE(52992), t82293, uint32_t(1)); }); });
(void)({ const double t82294 = 0.0; set(self, NM(1252), Value(t82294), SITE(52993)); t82294; });
if (truthy(get(global(NM(31), SITE(52994)), NM(931), SITE(52995)))) {
(void)({ const Value t82295 = self; ({ const Value t82296[] = {Value(true)}; invoke(t82295, NM(2207), SITE(52996), t82296, uint32_t(1)); }); });
}
return undefined;
}
// mark 164
Value w5761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40202 = c[0]; 
if (!truthy(get(self, NM(81), SITE(53063)))) {
return undefined;
}
Value t_40203 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_40204 = (num(t_40203) - num(get(self, NM(2356), SITE(53064))));
(void)({ const Value t82366 = t_40203; set(self, NM(2356), t82366, SITE(53065)); t82366; });
(void)({ Value t82369 = get(self, NM(584), SITE(53067)); ({ const Value t82368 = add(({ const Value t82367 = element(get(self, NM(584), SITE(53066)), k_40202); truthy(t82367) ? t82367 : Value(0.0); }), Value(d_40204)); put(t82369, k_40202, t82368); t82368; }); });
return undefined;
}
// function 362
Value w5787(const Call& c) { (void)c;   const Value v_40283 = c.fn->held_()[0];  const Value t82631 = listOf(c[0]); Value w_40284 = element(t82631, 0.0); Value g_40285 = element(t82631, 1.0); Value i_40286 = c[1]; 
return listed({(equal(i_40286, Value(1.0)) ? TX(4677) : (equal(i_40286, Value(2.0)) ? TX(4678) : w_40284)), element(v_40283, i_40286), g_40285});
}
// chip 1348
Value w5875(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_40820 = ({ const Value t83737 = global(NM(1009), SITE(54237)); invoke(t83737, NM(919), SITE(54238), nullptr, uint32_t(0)); });
if (truthy(({ Value t83739; t83739 = ({ const Value t83740 = get(G.CHIP_126, NM(255), SITE(54239)); if (t83740.none()) goto L83738; invoke(t83740, NM(1103), SITE(54240), nullptr, uint32_t(0)); }); L83738: t83739; }))) {
{
(void)({ Value t83742; t83742 = ({ const Value t83743 = get(get(G.CHIP_126, NM(255), SITE(54241)), NM(2086), SITE(54242)); if (t83743.none()) goto L83741; ({ const Value t83744[] = {Value(false)}; invoke(t83743, NM(2310), SITE(54243), t83744, uint32_t(1)); }); }); L83741: t83742; });
(void)({ Value t83746 = G.CHIP_126; ({ const Value t83745 = ({ 0.0; undefined; }); set(t83746, NM(255), t83745, SITE(54244)); t83745; }); });
(void)({ Value t83748 = G.CHIP_126; ({ const Value t83747 = (((num(now3_40820) - num(get(G.CHIP_126, NM(1185), SITE(54246)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_126, NM(1829), SITE(54245)), Value(1.0))); set(t83748, NM(1829), t83747, SITE(54247)); t83747; }); });
(void)({ Value t83750 = G.CHIP_126; ({ const Value t83749 = add(now3_40820, Value((700.0 * Jpow(num(get(G.CHIP_126, NM(1829), SITE(54248))), 2.0)))); set(t83750, NM(6), t83749, SITE(54249)); t83749; }); });
}
}
if (((!truthy(get(G.CHIP_126, NM(81), SITE(54250))) || less(get(G.CHIP_126, NM(1829), SITE(54251)), Value(6.0), 1)) || less(now3_40820, get(G.CHIP_126, NM(6), SITE(54252)), 0))) {
return null;
}
if (({ Value t83751 = get(G.CHIP_126, NM(255), SITE(54253)); equal(t83751, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t83752 = now3_40820; set(G.CHIP_126, NM(1185), t83752, SITE(54254)); t83752; });
(void)({ Value t83758 = G.CHIP_126; ({ const Value t83757 = ({ const Value t83753 = G.Flat_3; ({ const Value t83754[] = {({ const Value t83755 = global(NM(31), SITE(54255)); ({ const Value t83756[] = {TX(310)}; invoke(t83755, NM(604), SITE(54256), t83756, uint32_t(1)); }); })}; invoke(t83753, NM(1010), SITE(54257), t83754, uint32_t(1)); }); }); set(t83758, NM(255), t83757, SITE(54258)); t83757; }); });
if (truthy(get(G.CHIP_126, NM(255), SITE(54259)))) {
{
(void)({ const Value t83759[] = {get(G.CHIP_126, NM(255), SITE(54260))}; call(G.passOn_128, undefined, t83759, uint32_t(1)); });
(void)({ const double t83760 = 0.0; set(G.CHIP_126, NM(1167), Value(t83760), SITE(54261)); t83760; });
}
} else {
if ((({ const Value t83761 = G.CHIP_126; const Value t83763 = get(t83761, NM(1167), SITE(54262)); const double t83764 = (num(t83763) + 1.0); set(t83761, NM(1167), Value(t83764), SITE(54263)); t83764; }) < 5.0)) {
{
(void)({ Value t83766 = G.CHIP_126; ({ const Value t83765 = ({ 0.0; undefined; }); set(t83766, NM(255), t83765, SITE(54264)); t83765; }); });
(void)({ Value t83768 = G.CHIP_126; ({ const Value t83767 = add(now3_40820, Value((1000.0 * Jpow(num(get(G.CHIP_126, NM(1167), SITE(54265))), 2.0)))); set(t83768, NM(6), t83767, SITE(54266)); t83767; }); });
(void)({ const Value t83769 = global(NM(2184), SITE(54267)); ({ const Value t83770[] = {add(TX(4692), get(G.CHIP_126, NM(1167), SITE(54268)))}; invoke(t83769, NM(58), SITE(54269), t83770, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_126, NM(255), SITE(54270));
}
// Y 1966
Value w5964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_41180 = num(c.fn->held_()[0]); const Value k_41179 = c.fn->held_()[1]; const double H6_41168 = num(c.fn->held_()[2]);  Value v_41186 = c[0]; 
return Value((y02_41180 - (num(({ const Value t84598[] = {Value((num(v_41186) / num(element(get(self, NM(38), SITE(55040)), k_41179))))}; call(G.clamp2_117, undefined, t84598, uint32_t(1)); })) * (H6_41168 - 20.0))));
}
// back 3978
Value w6144(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0];  Value p_42398 = c[0]; Value S37_42399 = c[1]; Value D9_42400 = c[2]; 
Value W8_42401 = TX(5389); Value R3_42402 = TX(5390); Value Y_42403 = TX(5391); Value st4_42404 = made(SHAPE(1042), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t87579 = p_42398; ({ const Value t87580[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t87581 = p_42398; ({ const Value t87582[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5392), TX(5393), TX(5025)}; invoke(t87581, NM(1043), SITE(56784), t87582, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87579, NM(212), SITE(56785), t87580, uint32_t(8)); }); });
(void)({ const Value t87583 = p_42398; ({ const Value t87584[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(4999), TX(4818), Value(1.2)}; invoke(t87583, NM(212), SITE(56786), t87584, uint32_t(8)); }); });
for (Walk t87585(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t87585.next();) { const Value t87586 = listOf(t87585.now()); Value l_42406 = element(t87586, 0.0); Value w_42407 = element(t87586, 1.0);
(void)({ const Value t87587 = p_42398; ({ const Value t87588[] = {l_42406, Value((-75.0)), w_42407, Value(150.0), Value(2.0), (equal(l_42406, Value((-5.0))) ? TX(4897) : ({ const Value t87589 = p_42398; ({ const Value t87590[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5394), TX(5205)}; invoke(t87589, NM(1043), SITE(56787), t87590, uint32_t(6)); }); })), TX(1692), Value(0.8)}; invoke(t87587, NM(212), SITE(56788), t87588, uint32_t(8)); }); });
}
(void)({ const Value t87591 = p_42398; ({ const Value t87592[] = {S37_42399, Value(58.0), made(SHAPE(1070), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_42401, W8_42401, W8_42401})})}; invoke(t87591, NM(2465), SITE(56789), t87592, uint32_t(3)); }); });

(void)({ double t87593 = (num(get(S37_42399, NM(1079), SITE(56790))) - 1000.0); f6145(Value(t87593), get(S37_42399, NM(1079), SITE(56791)), Y_42403, p_42398, S37_42399); });
(void)({ Value t87594 = get(S37_42399, NM(1079), SITE(56792)); f6145(t87594, get(S37_42399, NM(260), SITE(56793)), R3_42402, p_42398, S37_42399); });
(void)({ const Value t87595 = p_42398; ({ const Value t87596[] = {S37_42399, Value(42.5), Value(10.0), W8_42401, made(SHAPE(1081), {st4_42404})}; invoke(t87595, NM(2466), SITE(56794), t87596, uint32_t(5)); }); });
(void)({ const Value t87597 = p_42398; ({ const Value t87598[] = {TX(4832), Value((-67.0)), Value((-15.0)), Value(6.8), W8_42401}; invoke(t87597, NM(570), SITE(56795), t87598, uint32_t(5)); }); });
(void)({ const Value t87599 = p_42398; ({ const Value t87600[] = {add(TX(4834), get(S37_42399, NM(2467), SITE(56796))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_42401}; invoke(t87599, NM(570), SITE(56797), t87600, uint32_t(5)); }); });
(void)({ const Value t87601 = p_42398; ({ const Value t87602[] = {TX(5395), Value((-67.0)), Value(52.0), Value(6.4), W8_42401, made(SHAPE(1085), {Value(88.0), Value(5.6)})}; invoke(t87601, NM(570), SITE(56798), t87602, uint32_t(6)); }); });
{ double i_42412 = 1.0;
for (; (i_42412 <= 17.0); (i_42412 = (i_42412 + 1.0))) {
{
Value a2_42413 = ({ const Value t87604[] = {Value(((-110.0) + ((i_42412 - 1.0) * 13.75)))}; call(clk2_41242, undefined, t87604, uint32_t(1)); }); double c2_42414 = std::cos(num(a2_42413)); double s2_42415 = std::sin(num(a2_42413)); double h4_42416 = Jmod(i_42412, 2.0); Value q2_42417 = ((i_42412 == 11.0) ? R3_42402 : W8_42401);
(void)({ const Value t87605 = p_42398; ({ const Value t87606[] = {q2_42417, Value((truthy(h4_42416) ? 2.8 : 1.5)), Value((67.0 + (c2_42414 * 58.0))), Value((6.0 + (s2_42415 * 58.0))), Value((67.0 + (c2_42414 * (truthy(h4_42416) ? 51.0 : 53.5)))), Value((6.0 + (s2_42415 * (truthy(h4_42416) ? 51.0 : 53.5))))}; invoke(t87605, NM(204), SITE(56799), t87606, uint32_t(6)); }); });
if (truthy(h4_42416)) {
(void)({ const Value t87607 = p_42398; ({ const Value t87608[] = {Value(toStr(Value((i_42412 * 5.0)))), Value((67.0 + (c2_42414 * 42.0))), Value((6.0 + (s2_42415 * 42.0))), Value(9.0), q2_42417, st4_42404}; invoke(t87607, NM(2464), SITE(56800), t87608, uint32_t(6)); }); });
}
}
} }
{ double k_42418 = 20.0;
for (; (k_42418 <= 140.0); (void)(k_42418 = (k_42418 + 20.0))) {
{
Value a2_42419 = ({ const Value t87610[] = {Value(((-110.0) + (((k_42418 / 1.609) - 5.0) * 2.75)))}; call(clk2_41242, undefined, t87610, uint32_t(1)); }); double c2_42420 = std::cos(num(a2_42419)); double s2_42421 = std::sin(num(a2_42419));
(void)({ const Value t87611 = p_42398; ({ const Value t87612[] = {TX(5396), Value(1.0), Value((67.0 + (c2_42420 * 32.0))), Value((6.0 + (s2_42421 * 32.0))), Value((67.0 + (c2_42420 * 29.5))), Value((6.0 + (s2_42421 * 29.5)))}; invoke(t87611, NM(204), SITE(56801), t87612, uint32_t(6)); }); });
if (((Jmod(k_42418, 40.0) == 0.0) || (k_42418 == 140.0))) {
(void)({ const Value t87613 = p_42398; ({ const Value t87614[] = {Value(toStr(Value(k_42418))), Value((67.0 + (c2_42420 * 23.5))), Value((6.0 + (s2_42421 * 23.5))), Value(5.4), TX(5396), made(SHAPE(102), {Value(5.0)})}; invoke(t87613, NM(570), SITE(56802), t87614, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t87615 = p_42398; ({ const Value t87616[] = {TX(5397), Value(104.0), Value(44.0), Value(6.4), W8_42401}; invoke(t87615, NM(570), SITE(56803), t87616, uint32_t(5)); }); });
for (Walk t87617(get(self, NM(1135), SITE(56804))); t87617.next();) { const Value t87618 = listOf(t87617.now()); Value X_42422 = element(t87618, 0.0); Value y_42423 = element(t87618, 1.0); Value d_42424 = element(t87618, 2.0); Value hi_42425 = element(t87618, 3.0); Value lo_42426 = element(t87618, 4.0); Value n3_42427 = element(t87618, 5.0);
{
{ double k_42428 = 0.0;
for (; (k_42428 <= 8.0); (k_42428 = (k_42428 + 1.0))) {
{
Value w_42429 = ({ const Value t87620[] = {Value((num(d_42424) * (46.0 + (11.0 * k_42428))))}; call(clk2_41242, undefined, t87620, uint32_t(1)); }); double c2_42430 = std::cos(num(w_42429)); double s2_42431 = std::sin(num(w_42429)); bool e_42432 = ((k_42428 == 0.0) || (k_42428 == 8.0)); bool hot3_42433 = (equal(n3_42427, TX(1604)) ? ((k_42428 == 8.0) || (k_42428 == 0.0)) : (equal(n3_42427, TX(4815)) ? (k_42428 == 0.0) : (k_42428 == 8.0)));
(void)({ const Value t87621 = p_42398; ({ const Value t87622[] = {(hot3_42433 ? R3_42402 : W8_42401), Value((e_42432 ? 2.4 : 1.2)), add(X_42422, Value((c2_42430 * 33.0))), add(y_42423, Value((s2_42431 * 33.0))), add(X_42422, Value((c2_42430 * (e_42432 ? 27.5 : (truthy(Jmod(k_42428, 4.0)) ? 30.5 : 28.5))))), add(y_42423, Value((s2_42431 * (e_42432 ? 27.5 : (truthy(Jmod(k_42428, 4.0)) ? 30.5 : 28.5)))))}; invoke(t87621, NM(204), SITE(56805), t87622, uint32_t(6)); }); });
}
} }
(void)({ const Value t87623 = p_42398; ({ const Value t87624[] = {hi_42425, add(X_42422, Value((num(d_42424) * 32.0))), Value((num(y_42423) - 29.0)), Value(5.2), W8_42401, st4_42404}; invoke(t87623, NM(2464), SITE(56806), t87624, uint32_t(6)); }); });
(void)({ const Value t87625 = p_42398; ({ const Value t87626[] = {lo_42426, add(X_42422, Value((num(d_42424) * 32.0))), add(y_42423, Value(29.0)), Value(5.2), W8_42401, st4_42404}; invoke(t87625, NM(2464), SITE(56807), t87626, uint32_t(6)); }); });
(void)({ const Value t87627 = p_42398; ({ const Value t87628[] = {n3_42427, add(X_42422, Value((num(d_42424) * 40.0))), add(y_42423, Value(2.0)), Value(5.2), TX(5398), made(SHAPE(1085), {Value(12.0), Value(5.0)})}; invoke(t87627, NM(570), SITE(56808), t87628, uint32_t(6)); }); });
}
}
return undefined;
}
// live 6434
Value w6310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43404 = c[0]; Value S37_43405 = c[1]; Value D9_43406 = c[2]; Value v_43407 = c[3]; 
(void)({ const Value t90260[] = {Value(34.0), Value(function(w6311, "", 2, {v_43407, S37_43405, p_43404, self}, 2))}; call(G.rowOf_200, undefined, t90260, uint32_t(2)); });
double k_43408 = (truthy(get(v_43407, NM(196), SITE(58480))) ? 1.0 : (truthy(get(v_43407, NM(81), SITE(58479))) ? ({ Value t90261 = get(v_43407, NM(1777), SITE(58476)); (num(t90261) / num(get(get(D9_43406, NM(910), SITE(58477)), NM(2198), SITE(58478)))); }) : 0.0));
(void)({ const Value t90262[] = {Value(20.0), Value(function(w6312, "", 2, {Value(k_43408), p_43404, self}, 2))}; call(G.rowOf_200, undefined, t90262, uint32_t(2)); });
(void)({ const Value t90263 = p_43404; ({ const Value t90264[] = {get(v_43407, NM(879), SITE(58481)), Value(38.0), Value(30.0), Value(29.0), TX(5807), TX(5805), made(SHAPE(1100), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t90263, NM(2472), SITE(58482), t90264, uint32_t(7)); }); });
(void)({ const Value t90265 = p_43404; ({ const Value t90266[] = {get(v_43407, NM(2473), SITE(58483)), Value(32.0), Value(55.0), Value(9.0), TX(5803)}; invoke(t90265, NM(60), SITE(58484), t90266, uint32_t(5)); }); });
(void)({ const Value t90267 = p_43404; ({ const Value t90268[] = {get(v_43407, NM(57), SITE(58485)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t90269 = v_43407; ({ const Value t90270[] = {TX(5807), TX(5808)}; invoke(t90269, NM(205), SITE(58486), t90270, uint32_t(2)); }); }), TX(5805), made(SHAPE(1134), {Value(0.2)})}; invoke(t90267, NM(2472), SITE(58487), t90268, uint32_t(7)); }); });
return undefined;
}
// draw 10263
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44734 = c[0]; Value r_44735 = c[1]; Value s2_44736 = c[2]; 
(void)({ const Value t93394 = P14_44734; ({ const Value t93395[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_364}; invoke(t93394, NM(212), SITE(60765), t93395, uint32_t(5)); }); });
(void)({ const Value t93396 = P14_44734; ({ const Value t93397[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t93396, NM(212), SITE(60766), t93397, uint32_t(5)); }); });
(void)({ const Value t93398 = P14_44734; ({ const Value t93399[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t93400 = P14_44734; ({ const Value t93401[] = {G.COPPER_367}; invoke(t93400, NM(217), SITE(60767), t93401, uint32_t(1)); }); })}; invoke(t93398, NM(211), SITE(60768), t93399, uint32_t(2)); }); });
(void)({ const Value t93402[] = {P14_44734, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_44736, Value(0.3)}; call(G.win_372, undefined, t93402, uint32_t(9)); });
(void)({ const Value t93403[] = {P14_44734, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_44736, Value(1.0)), Value(0.3)}; call(G.win_372, undefined, t93403, uint32_t(9)); });
(void)({ const Value t93404 = P14_44734; ({ const Value t93405[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_364}; invoke(t93404, NM(212), SITE(60769), t93405, uint32_t(5)); }); });
(void)({ const Value t93406[] = {P14_44734, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_44736, Value(2.0)), Value(0.3)}; call(G.win_372, undefined, t93406, uint32_t(9)); });
(void)({ const Value t93407 = P14_44734; ({ const Value t93408[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t93407, NM(212), SITE(60770), t93408, uint32_t(5)); }); });
Value l_44737 = Value(array());
{ double e_44738 = 0.0;
for (; (e_44738 <= 12.0); (e_44738 = (e_44738 + 1.0))) {
{
double t_44739 = (M_PI * (1.0 - (e_44738 / 12.0)));
(void)({ const Value t93410 = l_44737; ({ const Value t93411[] = {listed({Value((23.0 + (11.0 * std::cos(t_44739)))), Value((29.6 + (13.0 * std::sin(t_44739))))})}; invoke(t93410, NM(5), SITE(60771), t93411, uint32_t(1)); }); });
}
} }
(void)({ const Value t93412 = P14_44734; ({ const Value t93413[] = {l_44737, ({ const Value t93414 = P14_44734; ({ const Value t93415[] = {G.COPPER_367}; invoke(t93414, NM(217), SITE(60772), t93415, uint32_t(1)); }); })}; invoke(t93412, NM(211), SITE(60773), t93413, uint32_t(2)); }); });
for (Walk t93416(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t93416.next();) { Value a2_44740 = t93416.now();
(void)({ const Value t93417 = P14_44734; ({ const Value t93418[] = {listed({listed({listed({Value((23.0 + (num(a2_44740) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_44740) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t93417, NM(213), SITE(60774), t93418, uint32_t(3)); }); });
}
(void)({ const Value t93419 = P14_44734; ({ const Value t93420[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_364}; invoke(t93419, NM(212), SITE(60775), t93420, uint32_t(5)); }); });
(void)({ const Value t93421[] = {P14_44734, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_44736, Value(0.4)}; call(G.win_372, undefined, t93421, uint32_t(9)); });
(void)({ const Value t93422[] = {P14_44734, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_367, Value(0.3)}; call(G.tri_371, undefined, t93422, uint32_t(7)); });
(void)({ const Value t93423[] = {P14_44734, Value(23.0), Value(51.0)}; call(G.cross_373, undefined, t93423, uint32_t(3)); });
(void)({ const Value t93424 = P14_44734; ({ const Value t93425[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_364}; invoke(t93424, NM(212), SITE(60776), t93425, uint32_t(5)); }); });
(void)({ const Value t93426 = P14_44734; ({ const Value t93427[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_364}; invoke(t93426, NM(211), SITE(60777), t93427, uint32_t(2)); }); });
for (Walk t93428(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t93428.next();) { Value a2_44741 = t93428.now();
(void)({ const Value t93429 = P14_44734; ({ const Value t93430[] = {a2_44741, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t93429, NM(212), SITE(60778), t93430, uint32_t(5)); }); });
}
(void)({ const Value t93431 = P14_44734; ({ const Value t93432[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t93431, NM(212), SITE(60779), t93432, uint32_t(5)); }); });
(void)({ const Value t93433[] = {P14_44734, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_44736, Value(3.0)), Value(0.3)}; call(G.win_372, undefined, t93433, uint32_t(9)); });
return undefined;
}
// heartOf 10402
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value world_44782 = c[0]; Value lookAt3_44783 = c[1]; Value X_44784 = c[2]; 
double j_44785 = std::floor((num(X_44784) / G.J_389)); Value id_44786 = add(add(get(world_44782, NM(86), SITE(60843)), TX(103)), Value(j_44785));
Value m3_44787 = ({ const Value t93578 = G.hearts_388; ({ const Value t93579[] = {id_44786}; invoke(t93578, NM(159), SITE(60844), t93579, uint32_t(1)); }); });
if (!truthy(m3_44787)) {
{
(void)(m3_44787 = construct(global(NM(375), SITE(60845)), nullptr, uint32_t(0)));
Value used_44788 = Value(array());
{ Value x_44789 = Value(((j_44785 * G.J_389) + 1.0)); double n3_44790 = 0.0;
for (; (({ Value t93581 = x_44789; less(t93581, Value(((j_44785 + 1.0) * G.J_389)), 0); }) && (n3_44790 < 60.0)); (n3_44790 = (n3_44790 + 1.0))) {
{
Value c2_44791 = ({ const Value t93582 = world_44782; ({ const Value t93583[] = {x_44789}; invoke(t93582, NM(66), SITE(60846), t93583, uint32_t(1)); }); }); double mid6_44792 = (num(({ Value t93584 = get(c2_44791, NM(78), SITE(60847)); add(t93584, get(c2_44791, NM(65), SITE(60848))); })) / 2.0); Value look7_44793 = ({ const Value t93585[] = {Value(mid6_44792)}; call(lookAt3_44783, undefined, t93585, uint32_t(1)); });
if (truthy(({ const Value t93586 = look7_44793; !truthy(t93586) ? t93586 : element(G.HEARTS_387, look7_44793); }))) {
{
Value l_44794 = element(G.HEARTS_387, look7_44793); double at14_44795 = double(i32(({ Value t93588 = ({ const Value t93587[] = {get(world_44782, NM(86), SITE(60849)), Value(1830.0), Value(j_44785), Value(n3_44790)}; call(G.hash_29, undefined, t93587, uint32_t(4)); }); (num(t93588) * num(lengthOf(l_44794, SITE(60850)))); })) | i32(0.0)); Value turn4_44796 = ({ const Value t93589 = l_44794; ({ const Value t93590[] = {Value(function(w6596, "", 2, {l_44794, Value(at14_44795)}, 2))}; invoke(t93589, NM(41), SITE(60851), t93590, uint32_t(1)); }); }); Value k_44798 = ({ const Value t93591 = turn4_44796; ({ const Value t93592[] = {Value(function(w6598, "", 2, {used_44788}, 2))}; invoke(t93591, NM(478), SITE(60852), t93592, uint32_t(1)); }); });
(void)({ const Value t93593 = used_44788; ({ const Value t93594[] = {k_44798}; invoke(t93593, NM(5), SITE(60853), t93594, uint32_t(1)); }); });
(void)({ const Value t93595 = m3_44787; ({ const Value t93596[] = {get(c2_44791, NM(78), SITE(60854)), k_44798}; invoke(t93595, NM(162), SITE(60855), t93596, uint32_t(2)); }); });
}
}
(void)(x_44789 = add(get(c2_44791, NM(65), SITE(60856)), Value(1.0)));
}
} }
if (less(get(G.hearts_388, NM(160), SITE(60857)), Value(20.0), 1)) {
(void)({ const Value t93597 = G.hearts_388; invoke(t93597, NM(161), SITE(60858), nullptr, uint32_t(0)); });
}
(void)({ const Value t93598 = G.hearts_388; ({ const Value t93599[] = {id_44786, m3_44787}; invoke(t93598, NM(162), SITE(60859), t93599, uint32_t(2)); }); });
}
}
return ({ const Value t93604 = ({ const Value t93600 = m3_44787; ({ const Value t93601[] = {get(({ const Value t93602 = world_44782; ({ const Value t93603[] = {X_44784}; invoke(t93602, NM(66), SITE(60860), t93603, uint32_t(1)); }); }), NM(78), SITE(60861))}; invoke(t93600, NM(159), SITE(60862), t93601, uint32_t(1)); }); }); truthy(t93604) ? t93604 : TX(6007); });
}
// cap 11878
Value w6717(const Call& c) { (void)c;     Value K_45543 = c[0]; Value P14_45544 = c[1]; Value l_45545 = c[2]; Value down5_45546 = c[3]; 
if (less(lengthOf(l_45545, SITE(62151)), Value(3.0), 0)) {
return undefined;
}
Value low9_45547 = Value(array());
{ double e_45548 = (num(lengthOf(l_45545, SITE(62152))) - 1.0);
for (; (e_45548 >= 0.0); (e_45548 = (e_45548 - 1.0))) {
{
(void)({ const Value t95484 = low9_45547; ({ const Value t95485[] = {listed({element(element(l_45545, e_45548), 0.0), ({ const Value t95486[] = {element(l_45545, e_45548)}; call(down5_45546, undefined, t95486, uint32_t(1)); })})}; invoke(t95484, NM(5), SITE(62153), t95485, uint32_t(1)); }); });
if (truthy(e_45548)) {
{
double a2_45549 = (num(({ Value t95487 = element(element(l_45545, e_45548), 0.0); add(t95487, element(element(l_45545, (e_45548 - 1.0)), 0.0)); })) / 2.0);
double y_45550 = (num(({ Value t95488 = element(element(l_45545, e_45548), 1.0); add(t95488, element(element(l_45545, (e_45548 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t95489 = low9_45547; ({ const Value t95490[] = {listed({Value(a2_45549), Value(Jmin((y_45550 - 3.0), ((num(({ Value t95493 = ({ const Value t95491[] = {element(l_45545, e_45548)}; call(down5_45546, undefined, t95491, uint32_t(1)); }); add(t95493, ({ const Value t95492[] = {element(l_45545, (e_45548 - 1.0))}; call(down5_45546, undefined, t95492, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t95489, NM(5), SITE(62154), t95490, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t95494 = P14_45544; ({ const Value t95495[] = {({ Arr* t95496 = array(2); spread(t95496, l_45545); spread(t95496, low9_45547); Value{t95496}; }), ({ const Value t95497 = K_45543; ({ const Value t95498[] = {({ const Value t95499 = K_45543; ({ const Value t95500[] = {get(get(K_45543, NM(154), SITE(62155)), NM(63), SITE(62156)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_45543, NM(154), SITE(62157)), NM(231), SITE(62158))))))}; invoke(t95499, NM(199), SITE(62159), t95500, uint32_t(3)); }); })}; invoke(t95497, NM(198), SITE(62160), t95498, uint32_t(1)); }); }), Value(false)}; invoke(t95494, NM(211), SITE(62161), t95495, uint32_t(3)); }); });
return undefined;
}
// elevated 13694
Value w6808(const Call& c) { Globals& G = *now_; (void)c;     Value K_46314 = c[0]; Value i_46315 = c[1]; Value T4_46316 = c[2]; 
Value P14_46317 = f92(K_46314, T4_46316, made(SHAPE(1161), {Value(1.0)})); Value g_46318 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_46319 = 190.0; Value l_46320 = Value(array()); Value z_46321 = get(i_46315, NM(88), SITE(63936));
{ double a2_46323 = (-W8_46319);
for (; (a2_46323 <= W8_46319); (void)(a2_46323 = (a2_46323 + 16.0))) {
(void)({ const Value t98048 = l_46320; ({ const Value t98049[] = {listed({listed({Value(a2_46323), Value(0.0)}), listed({Value(a2_46323), Value(5.2)})}), listed({listed({Value((a2_46323 - 2.4)), Value(5.2)}), listed({Value(a2_46323), Value(3.4)}), listed({Value((a2_46323 + 2.4)), Value(5.2)})})}; invoke(t98048, NM(5), SITE(63937), t98049, uint32_t(2)); }); });
} }
(void)({ const Value t98050 = P14_46317; ({ const Value t98051[] = {l_46320, g_46318, Value(Jmax(1.4, (0.5 * num(get(T4_46316, NM(200), SITE(63938))))))}; invoke(t98050, NM(213), SITE(63939), t98051, uint32_t(3)); }); });
Value x_46322 = ({ const Value t98052[] = {K_46314, Value(1500.0), Value(11.0), ({ const Value t98053 = T4_46316; ({ const Value t98054[] = {Value(1.0)}; invoke(t98053, NM(108), SITE(63940), t98054, uint32_t(1)); }); }), Value((less(({ const Value t98055 = T4_46316; ({ const Value t98056[] = {Value(2.0)}; invoke(t98055, NM(108), SITE(63941), t98056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t98052, uint32_t(5)); });
{ double e_46324 = 0.0;
for (; (e_46324 < 6.0); (e_46324 = (e_46324 + 1.0))) {
{
Value a2_46325 = add(x_46322, Value(((e_46324 - 3.0) * 13.2)));
if ((std::fabs(num(a2_46325)) > (W8_46319 + 60.0))) {
continue;
}
(void)({ const Value t98058 = P14_46317; ({ const Value t98059[] = {a2_46325, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t98058, NM(212), SITE(63942), t98059, uint32_t(5)); }); });
(void)({ const Value t98060 = P14_46317; ({ const Value t98061[] = {add(a2_46325, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(423), {Value(1.0)})}; invoke(t98060, NM(222), SITE(63943), t98061, uint32_t(10)); }); });
(void)({ const Value t98062 = P14_46317; ({ const Value t98063[] = {a2_46325, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t98062, NM(212), SITE(63944), t98063, uint32_t(6)); }); });
(void)({ const Value t98064 = P14_46317; ({ const Value t98065[] = {add(a2_46325, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t98064, NM(216), SITE(63945), t98065, uint32_t(6)); }); });
}
} }
(void)({ const Value t98066 = P14_46317; ({ const Value t98067[] = {Value((-W8_46319)), Value(5.2), Value((W8_46319 * 2.0)), Value(1.7), g_46318}; invoke(t98066, NM(212), SITE(63946), t98067, uint32_t(5)); }); });
(void)({ const Value t98068 = P14_46317; ({ const Value t98069[] = {listed({listed({Value((-W8_46319)), Value(5.2)}), listed({Value(W8_46319), Value(5.2)})}), listed({listed({Value((-W8_46319)), Value(6.9)}), listed({Value(W8_46319), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t98068, NM(224), SITE(63947), t98069, uint32_t(5)); }); });
(void)({ z_46321; undefined; });
return undefined;
}
// brickchurch 13934
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value K_46469 = c[0]; Value i_46470 = c[1]; Value T4_46471 = c[2]; 
Value P14_46472 = f92(K_46469, T4_46471, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t98492 = T4_46471; ({ const Value t98493[] = {Value(1.0)}; invoke(t98492, NM(108), SITE(64203), t98493, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_46473 = ({ Value t98496 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t98496, double(i32((num(({ const Value t98494 = T4_46471; ({ const Value t98495[] = {Value(2.0)}; invoke(t98494, NM(108), SITE(64204), t98495, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_46474 = (34.0 + (14.0 * num(({ const Value t98497 = T4_46471; ({ const Value t98498[] = {Value(3.0)}; invoke(t98497, NM(108), SITE(64205), t98498, uint32_t(1)); }); }))));
(void)({ const Value t98499 = P14_46472; ({ const Value t98500[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_46473, G.TILE_279, Value(0.0)}; invoke(t98499, NM(133), SITE(64206), t98500, uint32_t(8)); }); });
{ double e_46475 = 0.0;
for (; (e_46475 < 7.0); (e_46475 = (e_46475 + 1.0))) {
(void)({ const Value t98502 = P14_46472; ({ const Value t98503[] = {Value((10.0 + (e_46475 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_46471, NM(200), SITE(64207)), Value(1.0), 1))}; invoke(t98502, NM(212), SITE(64208), t98503, uint32_t(6)); }); });
} }
(void)({ const Value t98504 = P14_46472; ({ const Value t98505[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_46470, NM(86), SITE(64209)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t98504, NM(222), SITE(64210), t98505, uint32_t(10)); }); });
(void)({ const Value t98506 = P14_46472; ({ const Value t98507[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_46474), b_46473}; invoke(t98506, NM(212), SITE(64211), t98507, uint32_t(5)); }); });
for (Walk t98508(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t98508.next();) { const Value t98509 = listOf(t98508.now()); Value u_46476 = element(t98509, 0.0); Value n3_46477 = element(t98509, 1.0); Value d_46478 = element(t98509, 2.0); Value w_46479 = element(t98509, 3.0); Value hh_46480 = element(t98509, 4.0);
(void)({ const Value t98510 = P14_46472; ({ const Value t98511[] = {Value((-0.6)), Value((h4_46474 * num(u_46476))), n3_46477, Value(1.0), d_46478, Value(0.0), w_46479, hh_46480, add(get(i_46470, NM(86), SITE(64212)), Value(3.0)), made(SHAPE(1197), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t98510, NM(222), SITE(64213), t98511, uint32_t(10)); }); });
}
if (less(({ const Value t98512 = T4_46471; ({ const Value t98513[] = {Value(4.0)}; invoke(t98512, NM(108), SITE(64214), t98513, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t98514 = P14_46472; ({ const Value t98515[] = {listed({listed({Value((-3.6)), Value(h4_46474)}), listed({Value(3.5), Value((h4_46474 + 34.0))}), listed({Value(10.6), Value(h4_46474)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t98514, NM(211), SITE(64215), t98515, uint32_t(2)); }); });
} else {
{
(void)({ const Value t98516 = P14_46472; ({ const Value t98517[] = {listed({listed({Value((-3.0)), Value(h4_46474)}), listed({Value((-3.0)), Value((h4_46474 + 3.0))}), listed({Value((-0.6)), Value((h4_46474 + 3.0))}), listed({Value((-0.6)), Value((h4_46474 + 6.0))}), listed({Value(1.6), Value((h4_46474 + 6.0))}), listed({Value(1.6), Value((h4_46474 + 9.0))}), listed({Value(5.4), Value((h4_46474 + 9.0))}), listed({Value(5.4), Value((h4_46474 + 6.0))}), listed({Value(7.6), Value((h4_46474 + 6.0))}), listed({Value(7.6), Value((h4_46474 + 3.0))}), listed({Value(10.0), Value((h4_46474 + 3.0))}), listed({Value(10.0), Value(h4_46474)})}), b_46473}; invoke(t98516, NM(211), SITE(64216), t98517, uint32_t(2)); }); });
(void)({ const Value t98518 = P14_46472; ({ const Value t98519[] = {Value(0.4), Value((h4_46474 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1197), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t98518, NM(222), SITE(64217), t98519, uint32_t(10)); }); });
}
}
(void)({ const Value t98520 = P14_46472; ({ const Value t98521[] = {Value(3.5), Value((h4_46474 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t98520, NM(215), SITE(64218), t98521, uint32_t(5)); }); });
(void)({ const Value t98522 = P14_46472; ({ const Value t98523[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_46474)}), listed({Value(10.0), Value(h4_46474)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t98522, NM(220), SITE(64219), t98523, uint32_t(3)); }); });
(void)({ const Value t98524 = P14_46472; ({ const Value t98525[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(72), Value(3.0)}; invoke(t98524, NM(229), SITE(64220), t98525, uint32_t(5)); }); });
(void)({ const Value t98526 = P14_46472; ({ const Value t98527[] = {Value(56.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t98526, NM(229), SITE(64221), t98527, uint32_t(5)); }); });
return undefined;
}
// r 15116
Value w6922(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_47095 = c.fn->held_()[0];  Value n3_47098 = c[0]; 
return ({ const Value t100109[] = {Value(double(i32((num(h4_47095) * 999.0)) | i32(0.0))), n3_47098}; call(G.hash_29, undefined, t100109, uint32_t(2)); });
}
// maytree 15885
Value w6984(const Call& c) { Globals& G = *now_; (void)c;     Value K_47327 = c[0]; Value q2_47328 = c[1]; Value T4_47329 = c[2]; 
Value P14_47330 = f92(K_47327, T4_47329, undefined); double h4_47331 = 17.0;
{ double e_47332 = 0.0;
for (; (e_47332 < 17.0); (e_47332 = (e_47332 + 1.0))) {
(void)({ const Value t100577 = P14_47330; ({ const Value t100578[] = {listed({listed({listed({Value(0.0), Value(((e_47332 * h4_47331) / 17.0))}), listed({Value(0.0), Value((((e_47332 + 1.0) * h4_47331) / 17.0))})})}), (truthy(double(i32(e_47332) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_47329, NM(200), SITE(65491))))))}; invoke(t100577, NM(213), SITE(65492), t100578, uint32_t(3)); }); });
} }
for (Walk t100579(listed({listed({Value((h4_47331 - 1.4)), Value(0.9)}), listed({Value((h4_47331 - 3.4)), Value(1.3)})})); t100579.next();) { const Value t100580 = listOf(t100579.now()); Value b_47333 = element(t100580, 0.0); Value r_47334 = element(t100580, 1.0);
{
(void)({ const Value t100581 = get(P14_47330, NM(110), SITE(65493)); invoke(t100581, NM(141), SITE(65494), nullptr, uint32_t(0)); });
(void)({ const Value t100582 = get(P14_47330, NM(110), SITE(65495)); ({ const Value t100583[] = {({ const Value t100584 = P14_47330; ({ const Value t100585[] = {Value(0.0)}; invoke(t100584, NM(90), SITE(65496), t100585, uint32_t(1)); }); }), ({ const Value t100586 = P14_47330; ({ const Value t100587[] = {b_47333}; invoke(t100586, NM(207), SITE(65497), t100587, uint32_t(1)); }); }), Value((num(r_47334) * num(get(T4_47329, NM(200), SITE(65498))))), Value((0.3 * num(get(T4_47329, NM(200), SITE(65499))))), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t100582, NM(142), SITE(65500), t100583, uint32_t(7)); }); });
(void)({ Value t100591 = get(P14_47330, NM(110), SITE(65502)); ({ const Value t100590 = ({ const Value t100588 = T4_47329; ({ const Value t100589[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t100588, NM(143), SITE(65501), t100589, uint32_t(1)); }); }); set(t100591, NM(140), t100590, SITE(65503)); t100590; }); });
(void)({ Value t100593 = get(P14_47330, NM(110), SITE(65505)); ({ const double t100592 = Jmax(1.4, (0.26 * num(get(T4_47329, NM(200), SITE(65504))))); set(t100593, NM(144), Value(t100592), SITE(65506)); t100592; }); });
(void)({ const Value t100594 = get(P14_47330, NM(110), SITE(65507)); invoke(t100594, NM(145), SITE(65508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100595 = P14_47330; ({ const Value t100596[] = {Value(0.0), Value((h4_47331 - 0.4)), Value(2.4), TX(92), Value(1.0)}; invoke(t100595, NM(229), SITE(65509), t100596, uint32_t(5)); }); });
{ double e_47335 = 0.0;
for (; (e_47335 < 5.0); (e_47335 = (e_47335 + 1.0))) {
for (Walk t100598(listed({Value((-1.0)), Value(1.0)})); t100598.next();) { Value d_47336 = t100598.now();
{
(void)({ const Value t100599 = P14_47330; ({ const Value t100600[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_47335 * 1.7)))}), listed({Value((num(d_47336) * 1.5)), Value((4.6 + (e_47335 * 1.7)))})})}), get(P14_47330, NM(205), SITE(65510)), Value(0.8)}; invoke(t100599, NM(213), SITE(65511), t100600, uint32_t(3)); }); });
(void)({ const Value t100601 = P14_47330; ({ const Value t100602[] = {Value((less(d_47336, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_47335 * 1.7))), Value(0.85), Value(0.9), ({ Value t100604 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t100604, Jmod(({ double t100603 = (e_47335 * 2.0); (t100603 + (less(d_47336, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t100601, NM(212), SITE(65512), t100602, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 16491
Value w7040(const Call& c) { (void)c;   const Value h4_47687 = c.fn->held_()[0];  Value s2_47688 = c[0]; 
Value m3_47689 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_47690 = (4.0 + double(i32((num(({ const Value t101603[] = {s2_47688, Value(1.0)}; call(h4_47687, undefined, t101603, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_47691 = 0.0;
for (; (i_47691 < n3_47690); (i_47691 = (i_47691 + 1.0))) {
{
double y_47692 = (0.56 + ((0.38 * i_47691) / (n3_47690 - 1.0))); double w_47693 = ({ double t101606 = (0.25 - ((0.15 * i_47691) / n3_47690)); (t101606 * (0.75 + (0.5 * num(({ const Value t101605[] = {s2_47688, Value(i_47691), Value(2.0)}; call(h4_47687, undefined, t101605, uint32_t(3)); }))))); }); double x_47694 = ({ double t101608 = ((num(({ const Value t101607[] = {s2_47688, Value(i_47691), Value(3.0)}; call(h4_47687, undefined, t101607, uint32_t(3)); })) - 0.5) * 0.2); (t101608 * (1.0 - (i_47691 / n3_47690))); }); Value l_47695 = Value(array());
{ double e_47696 = 0.0;
for (; (e_47696 < 14.0); (e_47696 = (e_47696 + 1.0))) {
{
double a2_47697 = (((e_47696 / 14.0) * M_PI) * 2.0); double r_47698 = (0.82 + (0.3 * num(({ const Value t101610[] = {s2_47688, Value(({ double t101611 = (i_47691 * 20.0); (t101611 + e_47696); }))}; call(h4_47687, undefined, t101610, uint32_t(2)); }))));
(void)({ const Value t101612 = l_47695; ({ const Value t101613[] = {listed({Value((x_47694 + ((std::cos(a2_47697) * w_47693) * r_47698))), Value((y_47692 + (((std::sin(a2_47697) * 0.09) * r_47698) * ((std::sin(a2_47697) < 0.0) ? 0.55 : 1.0))))})}; invoke(t101612, NM(5), SITE(66113), t101613, uint32_t(1)); }); });
}
} }
(void)({ const Value t101614 = m3_47689; ({ const Value t101615[] = {l_47695}; invoke(t101614, NM(5), SITE(66114), t101615, uint32_t(1)); }); });
}
} }
return ({ const Value t101616 = global(NM(2), SITE(66115)); ({ const Value t101617[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {m3_47689})}; invoke(t101616, NM(406), SITE(66116), t101617, uint32_t(2)); }); });
}
// isCar 18036
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value k_47796 = c[0]; 
return Value((isIn(k_47796, G.CARS_600) || isIn(k_47796, G.JOINT_603)));
}
// canoe 18127
Value w7094(const Call& c) { (void)c;     Value c2_47830 = c[0]; Value a2_47831 = c[1]; Value b_47832 = c[2]; Value y_47833 = c[3]; 
(void)({ const Value t101827 = c2_47830; ({ const Value t101828[] = {Value((num(a2_47831) - 0.7)), add(y_47833, Value(0.42))}; invoke(t101827, NM(148), SITE(66223), t101828, uint32_t(2)); }); });
(void)({ const Value t101829 = c2_47830; ({ const Value t101830[] = {Value((num(add(a2_47831, b_47832)) / 2.0)), Value((num(y_47833) - 0.12)), add(b_47832, Value(0.8)), add(y_47833, Value(0.42))}; invoke(t101829, NM(329), SITE(66224), t101830, uint32_t(4)); }); });
(void)({ const Value t101831 = c2_47830; ({ const Value t101832[] = {Value((num(add(a2_47831, b_47832)) / 2.0)), add(y_47833, Value(0.3)), Value((num(a2_47831) - 0.7)), add(y_47833, Value(0.42))}; invoke(t101831, NM(329), SITE(66225), t101832, uint32_t(4)); }); });
return Value(true);
}
// do 18809
Value w7120(const Call& c) { (void)c;   const double n3_47918 = num(c.fn->held_()[0]); const Value T4_47914 = c.fn->held_()[1];  Value q2_47922 = c[0]; 
(void)({ const double t102119 = n3_47918; set(q2_47922, NM(2545), Value(t102119), SITE(66522)); t102119; });
(void)({ const double t102120 = 0.0; set(q2_47922, NM(2546), Value(t102120), SITE(66523)); t102120; });
if (truthy(({ const Value t102124 = ({ const Value t102121 = get(T4_47914, NM(1053), SITE(66524)); !truthy(t102121) ? t102121 : Value(equal(get(q2_47922, NM(498), SITE(66525)), Value(0.0))); }); !truthy(t102124) ? t102124 : Value(!truthy(get(({ const Value t102122 = get(T4_47914, NM(1180), SITE(66526)); ({ const Value t102123[] = {get(q2_47922, NM(64), SITE(66527))}; invoke(t102122, NM(6), SITE(66528), t102123, uint32_t(1)); }); }), NM(432), SITE(66529)))); }))) {
(void)({ const double t102125 = n3_47918; set(q2_47922, NM(2130), Value(t102125), SITE(66530)); t102125; });
}
return undefined;
}
// flash 18817
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_47923 = get(self, NM(809), SITE(66531)); Value s2_47924 = get(T4_47923, NM(64), SITE(66532));
(void)({ const double t102126 = Jmin(6.0, num(add(get(self, NM(2085), SITE(66533)), Value(1.0)))); set(self, NM(2085), Value(t102126), SITE(66534)); t102126; });
if (less(get(self, NM(2085), SITE(66535)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t102127 = self; ({ const Value t102128[] = {Value(true)}; invoke(t102127, NM(497), SITE(66536), t102128, uint32_t(1)); }); });
double n3_47925 = 0.0;
for (Walk t102129(get(T4_47923, NM(168), SITE(66537))); t102129.next();) { Value o_47926 = t102129.now();
{
double d_47927 = (num(get(o_47926, NM(64), SITE(66538))) - num(s2_47924));
if (truthy(({ const Value t102135 = ({ const Value t102133 = ({ const Value t102130 = get(o_47926, NM(502), SITE(66539)); truthy(t102130) ? t102130 : get(o_47926, NM(552), SITE(66540)); }); truthy(t102133) ? t102133 : ({ const Value t102131 = G.SILENT_620; ({ const Value t102132[] = {get(o_47926, NM(117), SITE(66541))}; invoke(t102131, NM(10), SITE(66542), t102132, uint32_t(1)); }); }); }); truthy(t102135) ? t102135 : Value(!truthy((less(get(o_47926, NM(96), SITE(66544)), Value(0.0), 0) ? Value(((d_47927 > 12.0) && (d_47927 < 150.0))) : ({ const Value t102134 = get(o_47926, NM(504), SITE(66543)); !truthy(t102134) ? t102134 : Value((std::fabs(d_47927) < 25.0)); })))); }))) {
continue;
}
if (((n3_47925 < 2.0) && ({ Value t102138 = ({ const Value t102136 = self; invoke(t102136, NM(1250), SITE(66545), nullptr, uint32_t(0)); }); less(t102138, ({ const Value t102137 = get(get(get(self, NM(1135), SITE(66546)), NM(1827), SITE(66547)), NM(814), SITE(66548)); !t102137.none() ? t102137 : Value(0.22); }), 0); }))) {
{
(n3_47925 = (n3_47925 + 1.0));
(void)({ const Value t102139 = get(self, NM(1873), SITE(66549)); ({ const Value t102140[] = {made(SHAPE(1233), {o_47926, Value((0.4 + (0.7 * num(({ const Value t102141 = self; invoke(t102141, NM(1250), SITE(66550), nullptr, uint32_t(0)); }))))), Value(function(w7122, "do", 1, {}, 2))})}; invoke(t102139, NM(5), SITE(66551), t102140, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 19410
Value w7176(const Call& c) { (void)c;   const Value used_48150 = c.fn->held_()[0];  Value i_48153 = c[0]; 
return Value(!truthy(({ const Value t102784 = used_48150; ({ const Value t102785[] = {i_48153}; invoke(t102784, NM(10), SITE(67226), t102785, uint32_t(1)); }); })));
}
// tell 20638
Value w7290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48794 = c[0]; Value how_48795 = c[1]; Value why_48796 = c[2]; Value t104272 = c[3]; if (t104272.undef()) t104272 = Value(0.1); Value wait_48797 = t104272; 
Value H6_48798 = get(get(self, NM(809), SITE(68772)), NM(1316), SITE(68773));
(void)({ const double t104274 = Jmax(num(({ const Value t104273 = get(o_48794, NM(190), SITE(68774)); truthy(t104273) ? t104273 : Value(0.0); })), 0.9); set(o_48794, NM(190), Value(t104274), SITE(68775)); t104274; });
(void)({ const Value t104275 = get(H6_48798, NM(1873), SITE(68776)); ({ const Value t104276[] = {made(SHAPE(1233), {o_48794, add(wait_48797, Value((0.25 * num(({ const Value t104277 = get(self, NM(809), SITE(68777)); invoke(t104277, NM(1250), SITE(68778), nullptr, uint32_t(0)); }))))), Value(function(w7291, "do", 1, {H6_48798, how_48795, why_48796}, 2))})}; invoke(t104275, NM(5), SITE(68779), t104276, uint32_t(1)); }); });
return undefined;
}
// thin 21043
Value w7323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48972 = c[0]; 
(void)({ const Value t104939 = ({ const Value t104937 = get(self, NM(168), SITE(69486)); ({ const Value t104938[] = {Value(function(w7324, "", 1, {k_48972, self}, 2))}; invoke(t104937, NM(4), SITE(69487), t104938, uint32_t(1)); }); }); set(self, NM(168), t104939, SITE(69488)); t104939; });
return undefined;
}
// fits 21096
Value w7329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49019 = c[0]; 
for (Walk t105060(get(self, NM(168), SITE(69595))); t105060.next();) { Value q2_49020 = t105060.now();
if ((((({ Value t105061 = get(q2_49020, NM(96), SITE(69596)); equal(t105061, get(o_49019, NM(96), SITE(69597))); }) && !truthy(get(q2_49020, NM(502), SITE(69598)))) && ((std::fabs(({ Value t105062 = get(q2_49020, NM(6), SITE(69599)); (num(t105062) - num(get(o_49019, NM(6), SITE(69600)))); })) < 0.7) || (std::fabs(({ Value t105064 = ({ const Value t105063 = get(q2_49020, NM(484), SITE(69601)); !t105063.none() ? t105063 : get(q2_49020, NM(6), SITE(69602)); }); (num(t105064) - num(get(o_49019, NM(6), SITE(69603)))); })) < 0.3))) && !truthy(({ const Value t105066 = get(q2_49020, NM(129), SITE(69604)); !truthy(t105066) ? t105066 : Value(({ Value t105065 = get(q2_49020, NM(129), SITE(69605)); equal(t105065, get(o_49019, NM(129), SITE(69606))); })); })))) {
{
double d_49021 = ({ double t105068 = ({ Value t105067 = get(q2_49020, NM(64), SITE(69607)); (num(t105067) - num(get(o_49019, NM(64), SITE(69608)))); }); (t105068 * num(get(o_49019, NM(96), SITE(69609)))); }); double g_49022 = (std::fabs(d_49021) - (num(({ Value t105069 = get(q2_49020, NM(11), SITE(69610)); add(t105069, get(o_49019, NM(11), SITE(69611))); })) / 2.0)); double dv2_49023 = ((d_49021 > 0.0) ? ({ Value t105070 = get(o_49019, NM(150), SITE(69612)); (num(t105070) - num(get(q2_49020, NM(150), SITE(69613)))); }) : ({ Value t105071 = get(q2_49020, NM(150), SITE(69614)); (num(t105071) - num(get(o_49019, NM(150), SITE(69615)))); }));
if ((g_49022 < ((9.0 + (0.5 * ({ Value t105072 = get(o_49019, NM(150), SITE(69616)); Jmin(num(t105072), num(get(q2_49020, NM(150), SITE(69617)))); }))) + ((dv2_49023 > 0.0) ? ((dv2_49023 * dv2_49023) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// cough 22235
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value t_49371 = c[0]; 
double j_49372 = ({ Value t106240 = ({ const Value t106238[] = {Value(0.0), ({ const Value t106239[] = {Value((num(t_49371) * 11.0))}; call(G.sin2_708, undefined, t106239, uint32_t(1)); })}; call(G.max2_711, undefined, t106238, uint32_t(2)); }); (num(t106240) * ((Jmod(num(t_49371), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1280), {Value((0.12 + (0.16 * j_49372))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_49372))});
}
// ohno 22330
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value t_49432 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t106353[] = {Value((num(t_49432) * 2.5))}; call(G.sin2_708, undefined, t106353, uint32_t(1)); }))))), Value((-0.1))});
}
// pump 22417
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value t_49495 = c[0]; 
double u_49496 = (0.5 + (0.5 * num(({ const Value t106449[] = {Value((num(t_49495) * 9.0))}; call(G.sin2_708, undefined, t106449, uint32_t(1)); }))));
return made(SHAPE(1322), {Value((0.28 + (0.14 * u_49496))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_49496)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// still3 23254
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49544 = c[0]; Value key7_49545 = c[1]; Value box10_49546 = c[2]; Value paint4_49547 = c[3]; 
if ((!G.DOM3_738 || !truthy(get(c2_49544, NM(1310), SITE(71145))))) {
return ({ const Value t106528[] = {c2_49544}; call(paint4_49547, undefined, t106528, uint32_t(1)); });
}
Value q2_49548 = ({ const Value t106529 = c2_49544; invoke(t106529, NM(1310), SITE(71146), nullptr, uint32_t(0)); });
if (!truthy(q2_49548)) {
return ({ const Value t106530[] = {c2_49544}; call(paint4_49547, undefined, t106530, uint32_t(1)); });
}
Value s2_49549 = ({ const Value t106531[] = {get(q2_49548, NM(110), SITE(71147)), get(q2_49548, NM(766), SITE(71148))}; call(G.hypot3_735, undefined, t106531, uint32_t(2)); });
if (!less(s2_49549, Value(0.0), 1)) {
return ({ const Value t106532[] = {c2_49544}; call(paint4_49547, undefined, t106532, uint32_t(1)); });
}
double z_49550 = Jpow(1.09, std::ceil((std::log((num(s2_49549) * 1.08)) / std::log(1.09)))); double w_49551 = std::ceil((({ Value t106533 = element(box10_49546, 2.0); (num(t106533) - num(element(box10_49546, 0.0))); }) * z_49550)); double h4_49552 = std::ceil((({ Value t106534 = element(box10_49546, 3.0); (num(t106534) - num(element(box10_49546, 1.0))); }) * z_49550));
if (((((w_49551 * h4_49552) > 900000.0) || (w_49551 < 8.0)) || (h4_49552 < 8.0))) {
return ({ const Value t106535[] = {c2_49544}; call(paint4_49547, undefined, t106535, uint32_t(1)); });
}
(void)(key7_49545 = ({ Value t106536 = key7_49545; add(t106536, add(TX(477), Value(w_49551))); }));
Value p_49553 = ({ const Value t106537 = G.KEPT3_745; ({ const Value t106538[] = {key7_49545}; invoke(t106537, NM(159), SITE(71149), t106538, uint32_t(1)); }); });
if (!truthy(p_49553)) {
{
Value n3_49554 = add(({ const Value t106541 = ({ const Value t106539 = G.ASKED_746; ({ const Value t106540[] = {key7_49545}; invoke(t106539, NM(159), SITE(71150), t106540, uint32_t(1)); }); }); truthy(t106541) ? t106541 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_746, NM(160), SITE(71151)), Value(400.0), 1)) {
(void)({ const Value t106542 = G.ASKED_746; invoke(t106542, NM(161), SITE(71152), nullptr, uint32_t(0)); });
}
(void)({ const Value t106543 = G.ASKED_746; ({ const Value t106544[] = {key7_49545, n3_49554}; invoke(t106543, NM(162), SITE(71153), t106544, uint32_t(2)); }); });
if (less(n3_49554, Value(4.0), 0)) {
return ({ const Value t106545[] = {c2_49544}; call(paint4_49547, undefined, t106545, uint32_t(1)); });
}
(void)({ const Value t106546 = G.ASKED_746; ({ const Value t106547[] = {key7_49545}; invoke(t106546, NM(476), SITE(71154), t106547, uint32_t(1)); }); });
(void)(p_49553 = ({ const Value t106548 = global(NM(31), SITE(71155)); ({ const Value t106549[] = {TX(310)}; invoke(t106548, NM(604), SITE(71156), t106549, uint32_t(1)); }); }));
(void)({ const double t106550 = w_49551; set(p_49553, NM(51), Value(t106550), SITE(71157)); t106550; });
(void)({ const double t106551 = h4_49552; set(p_49553, NM(344), Value(t106551), SITE(71158)); t106551; });
Value g_49555 = ({ const Value t106552 = p_49553; ({ const Value t106553[] = {TX(311)}; invoke(t106552, NM(605), SITE(71159), t106553, uint32_t(1)); }); });
(void)({ const Value t106554 = g_49555; ({ const Value t106555[] = {Value(z_49550), Value(0.0), Value(0.0), Value((-z_49550)), Value(((-num(element(box10_49546, 0.0))) * z_49550)), Value((num(element(box10_49546, 3.0)) * z_49550))}; invoke(t106554, NM(1020), SITE(71160), t106555, uint32_t(6)); }); });
(void)({ const Value t106557 = ({ const Value t106556 = TX(72); set(g_49555, NM(139), t106556, SITE(71161)); t106556; }); set(g_49555, NM(138), t106557, SITE(71162)); t106557; });
(void)({ const Value t106558[] = {g_49555}; call(paint4_49547, undefined, t106558, uint32_t(1)); });
(void)(G.area3_747 = (G.area3_747 + (w_49551 * h4_49552)));
for (Walk t106559(G.KEPT3_745); t106559.next();) { const Value t106560 = listOf(t106559.now()); Value k_49556 = element(t106560, 0.0); Value v_49557 = element(t106560, 1.0);
{
if (((G.area3_747 < 5000000.0) && less(get(G.KEPT3_745, NM(160), SITE(71163)), Value(90.0), 0))) {
break;
}
(void)({ const Value t106561 = G.KEPT3_745; ({ const Value t106562[] = {k_49556}; invoke(t106561, NM(476), SITE(71164), t106562, uint32_t(1)); }); });
(void)(G.area3_747 = ({ double t106564 = G.area3_747; (t106564 - ({ Value t106563 = get(v_49557, NM(51), SITE(71165)); (num(t106563) * num(get(v_49557, NM(344), SITE(71166)))); })); }));
}
}
}
} else {
(void)({ const Value t106565 = G.KEPT3_745; ({ const Value t106566[] = {key7_49545}; invoke(t106565, NM(476), SITE(71167), t106566, uint32_t(1)); }); });
}
(void)({ const Value t106567 = G.KEPT3_745; ({ const Value t106568[] = {key7_49545, p_49553}; invoke(t106567, NM(162), SITE(71168), t106568, uint32_t(2)); }); });
(void)({ const Value t106569 = c2_49544; invoke(t106569, NM(54), SITE(71169), nullptr, uint32_t(0)); });
(void)({ const Value t106570 = c2_49544; ({ const Value t106571[] = {Value(1.0), Value((-1.0))}; invoke(t106570, NM(137), SITE(71170), t106571, uint32_t(2)); }); });
(void)({ const Value t106572 = c2_49544; ({ const Value t106573[] = {p_49553, element(box10_49546, 0.0), Value((-num(element(box10_49546, 3.0)))), Value((w_49551 / z_49550)), Value((h4_49552 / z_49550))}; invoke(t106572, NM(164), SITE(71171), t106573, uint32_t(5)); }); });
(void)({ const Value t106574 = c2_49544; invoke(t106574, NM(61), SITE(71172), nullptr, uint32_t(0)); });
return undefined;
}
// up 26435
Value w7574(const Call& c) { Globals& G = *now_; (void)c;   const Value l_49902 = c.fn->held_()[0]; const Value A3_49900 = c.fn->held_()[1]; const Value r_49903 = c.fn->held_()[2]; const Value B12_49901 = c.fn->held_()[3];  Value X_49904 = c[0]; 
return ({ const Value t107115[] = {({ const Value t107116[] = {Value((({ double t107117 = (truthy(l_49902) ? (num(X_49904) - num(A3_49900)) : 99.0); Jmin(t107117, (truthy(r_49903) ? (num(B12_49901) - num(X_49904)) : 99.0)); }) / 9.0))}; call(G.clamp_25, undefined, t107116, uint32_t(1)); })}; call(G.S_27, undefined, t107115, uint32_t(1)); });
}
// tight 26594
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value len_50011 = c[0]; 
return ({ const Value t107383[] = {Value(1.9), Value((0.92 * num(len_50011)))}; call(G.max5_858, undefined, t107383, uint32_t(2)); });
}
// function 27747
Value w7690(const Call& c) { (void)c;     Value q2_50275 = c[0]; 
return Value(equal(Value(kindOf(element(q2_50275, 0.0))), TX(88)));
}
// function 27766
Value w7695(const Call& c) { (void)c;   const Value g_50301 = c.fn->held_()[0]; const Value lane3_50288 = c.fn->held_()[1];  Value q2_50302 = c[0]; 
return Value(((((!equal(q2_50302, g_50301) && equal(get(q2_50302, NM(498), SITE(72525)), lane3_50288)) && less(get(q2_50302, NM(104), SITE(72526)), Value(0.0), 3)) && ({ Value t108433 = get(q2_50302, NM(64), SITE(72527)); less(t108433, get(g_50301, NM(64), SITE(72528)), 1); })) && ({ Value t108434 = get(q2_50302, NM(64), SITE(72529)); less(t108434, get(g_50301, NM(894), SITE(72530)), 0); })));
}
// function 32738
Value w7815(const Call& c) { (void)c;   const Value q2_50709 = c.fn->held_()[0];   
return get(q2_50709, NM(838), SITE(74021));
}
// function 32743
static Sleeper g7816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50711 = c[0]; 
Value o_50712 = ({ const Value t110189 = S37_50711; ({ const Value t110190[] = {TX(674)}; invoke(t110189, NM(900), SITE(74022), t110190, uint32_t(1)); }); }); Value k_50713 = ({ const Value t110191[] = {S37_50711}; call(G.breed_989, undefined, t110191, uint32_t(1)); }); Value d_50714 = ({ const Value t110192 = S37_50711; ({ const Value t110193[] = {k_50713, o_50712}; invoke(t110192, NM(901), SITE(74023), t110193, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110194 = o_50712; ({ const Value t110195[] = {get(S37_50711, NM(0), SITE(74024)), get(S37_50711, NM(88), SITE(74025))}; invoke(t110194, NM(898), SITE(74026), t110195, uint32_t(2)); }); })});
(void)({ const bool t110196 = true; set(d_50714, NM(903), Value(t110196), SITE(74027)); t110196; });
(void)(co_await Each{({ const Value t110197 = o_50712; ({ const Value t110198[] = {TX(779), Value(2.2)}; invoke(t110197, NM(902), SITE(74028), t110198, uint32_t(2)); }); })});
(void)({ const bool t110199 = true; set(d_50714, NM(450), Value(t110199), SITE(74029)); t110199; });
(void)({ const bool t110200 = false; set(d_50714, NM(906), Value(t110200), SITE(74030)); t110200; });
double t_50715 = 90.0;
Value buy2_50716 = ({ const Value t110201 = S37_50711; ({ const Value t110202[] = {({ const Value t110203 = o_50712; ({ const Value t110204[] = {({ const Value t110205 = S37_50711; ({ const Value t110206[] = {Value(16.0), Value(40.0)}; invoke(t110205, NM(97), SITE(74031), t110206, uint32_t(2)); }); })}; invoke(t110203, NM(337), SITE(74032), t110204, uint32_t(1)); }); })}; invoke(t110201, NM(291), SITE(74033), t110202, uint32_t(1)); }); });
while (((t_50715 > 0.0) && !truthy(get(buy2_50716, NM(838), SITE(74034))))) {
{
Value s2_50717 = ({ const Value t110207 = S37_50711; ({ const Value t110208[] = {Value(2.0), Value(6.0)}; invoke(t110207, NM(97), SITE(74035), t110208, uint32_t(2)); }); });
(void)(t_50715 = (t_50715 - num(s2_50717)));
Value m3_50718 = ({ const Value t110209 = S37_50711; ({ const Value t110210[] = {TX(171), TX(6262), TX(2568), TX(4154), TX(2599), (truthy(({ const Value t110211 = S37_50711; ({ const Value t110212[] = {Value(0.3)}; invoke(t110211, NM(584), SITE(74036), t110212, uint32_t(1)); }); })) ? TX(6263) : TX(171))}; invoke(t110209, NM(899), SITE(74037), t110210, uint32_t(6)); }); });
(void)({ const bool t110213 = equal(m3_50718, TX(2568)); set(d_50714, NM(741), Value(t110213), SITE(74038)); t110213; });
(void)({ const double t110214 = (equal(m3_50718, TX(4154)) ? 1.0 : 0.0); set(d_50714, NM(738), Value(t110214), SITE(74039)); t110214; });
if (equal(m3_50718, TX(6262))) {
(void)({ const Value t110215[] = {S37_50711, d_50714}; call(G.bark_990, undefined, t110215, uint32_t(2)); });
}
if (equal(m3_50718, TX(2599))) {
(void)({ const Value t110216 = S37_50711; ({ const Value t110217[] = {TX(1136), Value((-24.0)), d_50714}; invoke(t110216, NM(882), SITE(74040), t110217, uint32_t(3)); }); });
}
if (equal(m3_50718, TX(6263))) {
(void)({ const Value t110218 = S37_50711; ({ const Value t110219[] = {TX(6263), Value((-18.0)), d_50714}; invoke(t110218, NM(882), SITE(74041), t110219, uint32_t(3)); }); });
}
if (truthy(({ const Value t110220 = S37_50711; ({ const Value t110221[] = {Value(0.4)}; invoke(t110220, NM(584), SITE(74042), t110221, uint32_t(1)); }); }))) {
(void)({ const double t110222 = (-num(get(d_50714, NM(96), SITE(74043)))); set(d_50714, NM(96), Value(t110222), SITE(74044)); t110222; });
}
(void)(co_await Each{({ const Value t110223 = S37_50711; ({ const Value t110224[] = {s2_50717}; invoke(t110223, NM(835), SITE(74045), t110224, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t110225 = S37_50711; ({ const Value t110226[] = {Value(function(w7817, "", 0, {buy2_50716}, 2)), Value(60.0)}; invoke(t110225, NM(915), SITE(74046), t110226, uint32_t(2)); }); })});
(void)({ const bool t110227 = false; set(d_50714, NM(741), Value(t110227), SITE(74047)); t110227; });
(void)({ const double t110228 = 0.0; set(d_50714, NM(738), Value(t110228), SITE(74048)); t110228; });
(void)({ const double t110229 = 14.0; set(d_50714, NM(731), Value(t110229), SITE(74049)); t110229; });
(void)({ const Value t110230[] = {S37_50711, d_50714, Value((-20.0))}; call(G.bark_990, undefined, t110230, uint32_t(3)); });
(void)({ const Value t110231 = S37_50711; ({ const Value t110232[] = {TX(6264), Value((-28.0)), d_50714, Value(1.2)}; invoke(t110231, NM(882), SITE(74050), t110232, uint32_t(4)); }); });
(void)({ const double t110233 = 1.0; set(o_50712, NM(127), Value(t110233), SITE(74051)); t110233; });
(void)(co_await Each{({ const Value t110234 = o_50712; ({ const Value t110235[] = {get(S37_50711, NM(0), SITE(74052)), get(S37_50711, NM(88), SITE(74053))}; invoke(t110234, NM(898), SITE(74054), t110235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110236 = o_50712; ({ const Value t110237[] = {TX(779), Value(2.0)}; invoke(t110236, NM(902), SITE(74055), t110237, uint32_t(2)); }); })});
(void)({ const bool t110239 = ({ const bool t110238 = false; set(d_50714, NM(903), Value(t110238), SITE(74056)); t110238; }); set(d_50714, NM(450), Value(t110239), SITE(74057)); t110239; });
(void)({ const bool t110240 = true; set(d_50714, NM(906), Value(t110240), SITE(74058)); t110240; });
(void)(co_await Each{({ const Value t110241 = o_50712; invoke(t110241, NM(904), SITE(74059), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33141
static Sleeper g7847(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50801 = c[0]; 
if (!truthy(get(S37_50801, NM(825), SITE(74575)))) {
co_return undefined;
}
Value k_50802 = ({ const Value t110983 = S37_50801; ({ const Value t110984[] = {({ const Value t110985 = S37_50801; ({ const Value t110986[] = {TX(934), TX(711), TX(1111)}; invoke(t110985, NM(899), SITE(74576), t110986, uint32_t(3)); }); }), TX(35)}; invoke(t110983, NM(900), SITE(74577), t110984, uint32_t(2)); }); }); Value m3_50803 = ({ const Value t110987 = S37_50801; ({ const Value t110988[] = {({ const Value t110989 = S37_50801; ({ const Value t110990[] = {TX(876), TX(662), TX(16)}; invoke(t110989, NM(899), SITE(74578), t110990, uint32_t(3)); }); }), TX(35)}; invoke(t110987, NM(900), SITE(74579), t110988, uint32_t(2)); }); });
(void)({ const Value t110991 = m3_50803; const Value t110993 = get(t110991, NM(0), SITE(74580)); const double t110994 = (num(t110993) - 1.4); set(t110991, NM(0), Value(t110994), SITE(74581)); t110994; });
(void)({ const Value t110995 = S37_50801; ({ const Value t110996[] = {({ const Value t110997 = m3_50803; ({ const Value t110998[] = {Value((({ Value t110999 = get(get(S37_50801, NM(825), SITE(74582)), NM(0), SITE(74583)); (num(t110999) - (num(get(get(S37_50801, NM(825), SITE(74584)), NM(11), SITE(74585))) / 2.0)); }) - 1.6)), get(G.Z_986, NM(183), SITE(74586))}; invoke(t110997, NM(898), SITE(74587), t110998, uint32_t(2)); }); })}; invoke(t110995, NM(291), SITE(74588), t110996, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111000 = k_50802; ({ const Value t111001[] = {Value((({ Value t111002 = get(get(S37_50801, NM(825), SITE(74589)), NM(0), SITE(74590)); (num(t111002) - (num(get(get(S37_50801, NM(825), SITE(74591)), NM(11), SITE(74592))) / 2.0)); }) - 0.5)), get(G.Z_986, NM(183), SITE(74593)), made(SHAPE(185), {Value(true)})}; invoke(t111000, NM(898), SITE(74594), t111001, uint32_t(3)); }); })});
(void)({ const double t111003 = 1.0; set(k_50802, NM(96), Value(t111003), SITE(74595)); t111003; });
(void)(co_await Each{({ const Value t111004 = k_50802; ({ const Value t111005[] = {TX(459), Value(2.5)}; invoke(t111004, NM(902), SITE(74596), t111005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111006 = k_50802; ({ const Value t111007[] = {TX(940), Value(3.0)}; invoke(t111006, NM(902), SITE(74597), t111007, uint32_t(2)); }); })});
Value t_50804 = Value(0.0);
while ((less(t_50804, Value(5.0), 0) && less(get(get(S37_50801, NM(919), SITE(74598)), NM(927), SITE(74599)), Value(0.5), 0))) {
(void)(t_50804 = ({ Value t111008 = t_50804; add(t111008, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_50801, NM(919), SITE(74600)), NM(927), SITE(74601)), Value(0.5), 3)) {
{
(void)({ const Value t111009 = S37_50801; ({ const Value t111010[] = {TX(948), Value((-16.0)), k_50802}; invoke(t111009, NM(882), SITE(74602), t111010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111011 = k_50802; ({ const Value t111012[] = {TX(781), Value(3.0)}; invoke(t111011, NM(902), SITE(74603), t111012, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t111013 = k_50802; ({ const Value t111014[] = {TX(949), Value(2.0)}; invoke(t111013, NM(902), SITE(74604), t111014, uint32_t(2)); }); })});
}
(void)({ const double t111015 = 1.0; set(m3_50803, NM(96), Value(t111015), SITE(74605)); t111015; });
(void)(co_await Each{({ const Value t111016 = m3_50803; ({ const Value t111017[] = {TX(949), Value(1.6)}; invoke(t111016, NM(902), SITE(74606), t111017, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111018 = S37_50801; ({ const Value t111019[] = {({ const Value t111020 = k_50802; ({ const Value t111021[] = {Value((-1.0))}; invoke(t111020, NM(904), SITE(74607), t111021, uint32_t(1)); }); }), ({ const Value t111022 = m3_50803; ({ const Value t111023[] = {Value((-1.0))}; invoke(t111022, NM(904), SITE(74608), t111023, uint32_t(1)); }); })}; invoke(t111018, NM(240), SITE(74609), t111019, uint32_t(2)); }); })});
co_return undefined;
}
Value w7847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33484
Value w7887(const Call& c) { (void)c;     Value a2_50910 = c[0]; 
return ({ const Value t111695 = a2_50910; ({ const Value t111696[] = {Value(1.0)}; invoke(t111695, NM(904), SITE(75074), t111696, uint32_t(1)); }); });
}
// out 34691
Value w7957(const Call& c) { (void)c; Value self = c.self;  const Value L2_51142 = c.fn->held_()[0]; const bool near13_51144 = truthy(c.fn->held_()[1]);  Value who4_51146 = c[0]; Value t112477 = c[1]; if (t112477.undef()) t112477 = Value(0.0); Value seat3_51147 = t112477; 
(void)({ const Value t112478 = L2_51142; ({ const Value t112479[] = {TX(1117), Value((-16.0)), self}; invoke(t112478, NM(882), SITE(75727), t112479, uint32_t(3)); }); });
(void)({ const Value t112480 = L2_51142; ({ const Value t112481[] = {TX(1056), Value((-15.0)), self, Value(1.3)}; invoke(t112480, NM(882), SITE(75728), t112481, uint32_t(4)); }); });
Value a2_51148 = ({ const Value t112482 = L2_51142; ({ const Value t112483[] = {who4_51146, Value(({ Value t112484 = add(get(self, NM(0), SITE(75729)), Value(0.3)); (num(t112484) - (num(seat3_51147) * 0.9)); })), ({ Value t112485 = get(self, NM(91), SITE(75730)); add(t112485, Value(((near13_51144 ? (-0.05) : 0.05) * num(seat3_51147)))); })}; invoke(t112482, NM(427), SITE(75731), t112483, uint32_t(3)); }); });
(void)({ const Value t112486 = ({ Value t112490 = get(L2_51142, NM(852), SITE(75734)); Value t112491 = get(a2_51148, NM(0), SITE(75735)); f1430(t112490, a2_51148, t112491, get(a2_51148, NM(88), SITE(75736)), undefined); }); const Value t112487 = listOf(t112486); ({ const Value t112488 = element(t112487, 0.0); set(a2_51148, NM(0), t112488, SITE(75732)); t112488; }); ({ const Value t112489 = element(t112487, 1.0); set(a2_51148, NM(88), t112489, SITE(75733)); t112489; }); t112486; });
return a2_51148;
}
// dark 35285
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51487 = c[0]; 
return add(TX(1331), ({ const Value t113479 = ({ const Value t113477 = ({ const Value t113476[] = {q2_51487}; call(G.hx4_1028, undefined, t113476, uint32_t(1)); }); ({ const Value t113478[] = {Value(function(w8064, "", 1, {}, 2))}; invoke(t113477, NM(41), SITE(76675), t113478, uint32_t(1)); }); }); ({ const Value t113480[] = {TX(26)}; invoke(t113479, NM(42), SITE(76676), t113480, uint32_t(1)); }); }));
}
// kindsOf 37233
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value i_52347 = c[0]; 
return ({ const Value t115222 = G.kinds3_1082; const Value t115223 = i_52347; Value t115221 = element(t115222, t115223); if (t115221.none()) { t115221 = ({ const Value t115224 = global(NM(2), SITE(77919)); ({ const Value t115225[] = {({ const Value t115231 = ({ const Value t115229 = ({ const Value t115227 = ({ const Value t115226 = element(G.KIND8_1081, i_52347); truthy(t115226) ? t115226 : TX(26); }); ({ const Value t115228[] = {regex(TX(1378), "")}; invoke(t115227, NM(45), SITE(77920), t115228, uint32_t(1)); }); }); ({ const Value t115230[] = {global(NM(481), SITE(77921))}; invoke(t115229, NM(4), SITE(77922), t115230, uint32_t(1)); }); }); ({ const Value t115232[] = {Value(function(w8196, "", 1, {i_52347}, 2))}; invoke(t115231, NM(41), SITE(77923), t115232, uint32_t(1)); }); })}; invoke(t115224, NM(1065), SITE(77924), t115225, uint32_t(1)); }); }); put(t115222, t115223, t115221); } t115221; });
}
// function 41899
Value w8285(const Call& c) { (void)c;     Value a2_52732 = c[0]; 
return ({ const Value t115958 = ({ const Value t115956 = a2_52732; ({ const Value t115957[] = {TX(25)}; invoke(t115956, NM(45), SITE(78295), t115957, uint32_t(1)); }); }); ({ const Value t115959[] = {global(NM(1024), SITE(78296))}; invoke(t115958, NM(41), SITE(78297), t115959, uint32_t(1)); }); });
}
// sanded 43340
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value s2_52793 = c[0]; 
return ({ const Value t116096[] = {({ const Value t116097[] = {Value((Jmod(num(s2_52793), G.LOOP_1198) * 0.04)), Value(7.0)}; call(G.worn2_1199, undefined, t116097, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1202, undefined, t116096, uint32_t(3)); });
}
// dab 43656
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53118 = c[0]; Value o_53119 = c[1]; Value r_53120 = c[2]; Value long3_53121 = c[3]; Value id_53122 = c[4]; 
Value p_53123 = Value(array()); double n3_53124 = 7.0;
{ double i_53125 = 0.0;
for (; (i_53125 < n3_53124); (i_53125 = (i_53125 + 1.0))) {
{
double a2_53126 = ((({ double t116746 = i_53125; (t116746 + (0.3 * num(({ const Value t116744 = self; ({ const Value t116745[] = {Value(204.0), id_53122, Value(i_53125)}; invoke(t116744, NM(167), SITE(78655), t116745, uint32_t(3)); }); })))); }) / n3_53124) * 6.283); double q2_53127 = (num(r_53120) * (0.74 + (0.42 * num(({ const Value t116747 = self; ({ const Value t116748[] = {Value(205.0), id_53122, Value(i_53125)}; invoke(t116747, NM(167), SITE(78656), t116748, uint32_t(3)); }); })))));
(void)({ const Value t116749 = p_53123; ({ const Value t116750[] = {listed({add(X_53118, Value(((std::cos(a2_53126) * q2_53127) * num(long3_53121)))), add(o_53119, Value((num(({ const Value t116751[] = {Value(a2_53126)}; call(G.sin8_1190, undefined, t116751, uint32_t(1)); })) * q2_53127)))})}; invoke(t116749, NM(5), SITE(78657), t116750, uint32_t(1)); }); });
}
} }
return p_53123;
}
// air 45802
Value w8593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54074 = c[0]; Value s2_54075 = c[1]; Value t_54076 = c[2]; 
(void)({ const Value t118540 = (truthy(get(o_54074, NM(432), SITE(79607))) ? ({ const Value t118539 = get(o_54074, NM(471), SITE(79605)); !t118539.none() ? t118539 : Value(0.0); }) : get(o_54074, NM(83), SITE(79606))); set(o_54074, NM(67), t118540, SITE(79608)); t118540; });
{
Value q2_54087 = ({ const Value t118541 = get(self, NM(101), SITE(79609)); ({ const Value t118542[] = {s2_54075, t_54076}; invoke(t118541, NM(388), SITE(79610), t118542, uint32_t(2)); }); });
(void)({ const Value t118543 = element(q2_54087, 1.0); set(o_54074, NM(96), t118543, SITE(79611)); t118543; });
(void)({ const Value t118544 = element(q2_54087, 2.0); set(o_54074, NM(737), t118544, SITE(79612)); t118544; });
}
Value F6_54077 = ({ const Value t118545 = self; ({ const Value t118546[] = {get(self, NM(919), SITE(79613)), s2_54075, t_54076, o_54074, get(self, NM(1369), SITE(79614))}; invoke(t118545, NM(1417), SITE(79615), t118546, uint32_t(5)); }); });
Value mixS_54078 = null;
if (less(get(self, NM(832), SITE(79616)), Value(1.0), 0)) {
{
Value G15_54088 = ({ const Value t118547 = self; ({ const Value t118548[] = {get(self, NM(1181), SITE(79617)), s2_54075, t_54076, o_54074, get(self, NM(777), SITE(79618))}; invoke(t118547, NM(1417), SITE(79619), t118548, uint32_t(5)); }); }); Value u_54089 = get(self, NM(832), SITE(79620));
for (Walk t118549(G.KEYS_1292); t118549.next();) { Value k_54092 = t118549.now();
(void)({ const Value t118554 = ({ const Value t118550[] = {element(G15_54088, k_54092), element(F6_54077, k_54092), ((equal(k_54092, TX(6474)) || equal(k_54092, TX(6475))) ? ({ const Value t118551[] = {u_54089, Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t118551, uint32_t(3)); }) : (equal(k_54092, TX(6473)) ? ({ const Value t118552[] = {u_54089, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t118552, uint32_t(3)); }) : ({ const Value t118553[] = {u_54089, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118553, uint32_t(3)); })))}; call(G.mix_26, undefined, t118550, uint32_t(3)); }); put(F6_54077, k_54092, t118554); t118554; });
}
(void)({ const Value t118556 = ({ const Value t118555[] = {get(G15_54088, NM(343), SITE(79621)), get(F6_54077, NM(343), SITE(79622)), u_54089}; call(G.mix_26, undefined, t118555, uint32_t(3)); }); set(F6_54077, NM(343), t118556, SITE(79623)); t118556; });
Value own8_54090 = get(F6_54077, NM(84), SITE(79624));
(void)({ const Value t118559 = ({ const Value t118557[] = {get(G15_54088, NM(84), SITE(79625)), get(F6_54077, NM(84), SITE(79626)), ({ const Value t118558[] = {u_54089, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118558, uint32_t(3)); })}; call(G.mix_26, undefined, t118557, uint32_t(3)); }); set(F6_54077, NM(84), t118559, SITE(79627)); t118559; });
(void)(mixS_54078 = ({ const Value t118560[] = {Value((1.0 - num(({ const Value t118561[] = {get(G15_54088, NM(84), SITE(79628)), Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t118561, uint32_t(3)); })))), Value((1.0 - num(({ const Value t118562[] = {own8_54090, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t118562, uint32_t(3)); })))), ({ const Value t118563[] = {u_54089, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118563, uint32_t(3)); })}; call(G.mix_26, undefined, t118560, uint32_t(3)); }));
double d_54091 = ({ Value t118564 = get(F6_54077, NM(96), SITE(79629)); (num(t118564) - num(get(G15_54088, NM(96), SITE(79630)))); });
(void)(d_54091 = ({ double t118565 = d_54091; (t118565 - ((2.0 * M_PI) * Jround(((d_54091 / 2.0) / M_PI)))); }));
(void)({ const Value t118567 = ({ Value t118566 = get(G15_54088, NM(96), SITE(79631)); add(t118566, Value((d_54091 * num(u_54089)))); }); set(F6_54077, NM(96), t118567, SITE(79632)); t118567; });
}
}
if ((less(element(get(self, NM(2713), SITE(79633)), 1.0), Value(0.001), 1) && !equal(get(self, NM(919), SITE(79634)), TX(6460)))) {
{
double u_54093 = ({ double t118571 = ({ Value t118569 = element(get(self, NM(2713), SITE(79635)), 1.0); (num(t118569) * (1.0 - num(({ const Value t118568[] = {get(F6_54077, NM(83), SITE(79636)), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t118568, uint32_t(3)); })))); }); (t118571 * (1.0 - num(({ const Value t118570[] = {get(F6_54077, NM(175), SITE(79637)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t118570, uint32_t(3)); })))); }); Value c2_54094 = element(get(self, NM(2713), SITE(79638)), 0.0);
(void)({ const Value t118573 = ({ const Value t118572[] = {get(F6_54077, NM(171), SITE(79639)), c2_54094, Value(u_54093)}; call(G.mix_26, undefined, t118572, uint32_t(3)); }); set(F6_54077, NM(171), t118573, SITE(79640)); t118573; });
(void)({ const Value t118576 = ({ const Value t118574[] = {get(F6_54077, NM(1234), SITE(79641)), ({ const Value t118575[] = {Value(((num(c2_54094) * 1.25) - 0.3))}; call(G.clamp_25, undefined, t118575, uint32_t(1)); }), Value(u_54093)}; call(G.mix_26, undefined, t118574, uint32_t(3)); }); set(F6_54077, NM(1234), t118576, SITE(79642)); t118576; });
(void)({ const Value t118579 = ({ const Value t118577[] = {get(F6_54077, NM(1235), SITE(79643)), ({ const Value t118578[] = {Value((num(c2_54094) * 0.8))}; call(G.clamp_25, undefined, t118578, uint32_t(1)); }), Value(u_54093)}; call(G.mix_26, undefined, t118577, uint32_t(3)); }); set(F6_54077, NM(1235), t118579, SITE(79644)); t118579; });
(void)({ const Value t118582 = ({ const Value t118580[] = {get(F6_54077, NM(445), SITE(79645)), ({ const Value t118581[] = {Value((1.12 - (0.95 * num(c2_54094))))}; call(G.clamp_25, undefined, t118581, uint32_t(1)); }), Value(u_54093)}; call(G.mix_26, undefined, t118580, uint32_t(3)); }); set(F6_54077, NM(445), t118582, SITE(79646)); t118582; });
(void)({ const Value t118585 = ({ const Value t118583[] = {get(F6_54077, NM(275), SITE(79647)), ({ const Value t118584[] = {Value((1.05 - (0.8 * num(c2_54094))))}; call(G.clamp_25, undefined, t118584, uint32_t(1)); }), Value(u_54093)}; call(G.mix_26, undefined, t118583, uint32_t(3)); }); set(F6_54077, NM(275), t118585, SITE(79648)); t118585; });
}
}
Value g_54079 = get(self, NM(342), SITE(79649)); bool in__54080 = !!truthy(get(o_54074, NM(432), SITE(79650))); Value T4_54081 = (less(get(F6_54077, NM(84), SITE(79655)), Value(3.0), 1) ? Value(({ Value t118588 = get(F6_54077, NM(84), SITE(79651)); (num(t118588) - ({ double t118587 = (0.7 * (num(get(F6_54077, NM(84), SITE(79652))) - 3.0)); (t118587 * num(({ const Value t118586[] = {get(g_54079, NM(2721), SITE(79653)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t118586, uint32_t(3)); }))); })); })) : get(F6_54077, NM(84), SITE(79654))); Value snowy7_54082 = ({ const Value t118590 = mixS_54078; !t118590.none() ? t118590 : Value((1.0 - num(({ const Value t118589[] = {T4_54081, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t118589, uint32_t(3)); })))); }); double w10_54083 = ({ Value t118592 = get(F6_54077, NM(245), SITE(79656)); (num(t118592) * (1.0 + ({ Value t118591 = get(self, NM(201), SITE(79657)); (num(t118591) * (0.22 + (0.4 * num(get(F6_54077, NM(1237), SITE(79658)))))); }))); }); double along3_54084 = std::cos(({ Value t118593 = get(F6_54077, NM(96), SITE(79659)); (num(t118593) - num(get(o_54074, NM(390), SITE(79660)))); }));
(void)({ const Value t118594 = get(o_54074, NM(84), SITE(79661)); set(o_54074, NM(1610), t118594, SITE(79662)); t118594; });
(void)({ const Value t118595 = T4_54081; set(o_54074, NM(84), t118595, SITE(79663)); t118595; });
(void)({ const double t118597 = ({ Value t118596 = get(o_54074, NM(466), SITE(79664)); (num(t118596) / (287.05 * num(add(T4_54081, Value(273.15))))); }); set(o_54074, NM(467), Value(t118597), SITE(79665)); t118597; });
(void)({ const Value t118598 = get(F6_54077, NM(171), SITE(79666)); set(o_54074, NM(171), t118598, SITE(79667)); t118598; });
(void)({ const Value t118599 = get(F6_54077, NM(343), SITE(79668)); set(o_54074, NM(343), t118599, SITE(79669)); t118599; });
for (Walk t118600(G.LAY_1291); t118600.next();) { Value k_54095 = t118600.now();
(void)({ const Value t118601 = element(F6_54077, k_54095); put(o_54074, k_54095, t118601); t118601; });
}
(void)({ const Value t118602 = get(F6_54077, NM(1128), SITE(79670)); set(o_54074, NM(1161), t118602, SITE(79671)); t118602; });
(void)({ const Value t118605 = ({ const Value t118603 = self; ({ const Value t118604[] = {s2_54075}; invoke(t118603, NM(402), SITE(79672), t118604, uint32_t(1)); }); }); set(o_54074, NM(402), t118605, SITE(79673)); t118605; });
(void)({ const double t118609 = ({ double t118608 = (60.0 + (60.0 * num(get(F6_54077, NM(1128), SITE(79674))))); (t118608 + (45.0 * num(({ const Value t118606[] = {get(self, NM(86), SITE(79675)), Value(114.0), Value(({ double t118607 = (num(s2_54075) / 5200.0); (t118607 + (num(t_54076) * 0.5)); }))}; call(G.noise_30, undefined, t118606, uint32_t(3)); })))); }); set(o_54074, NM(2726), Value(t118609), SITE(79676)); t118609; });
Value above2_54085 = ({ const Value t118610[] = {Value(({ Value t118611 = get(o_54074, NM(344), SITE(79677)); (num(t118611) - num(get(o_54074, NM(402), SITE(79678)))); })), Value((num(get(o_54074, NM(2726), SITE(79679))) * 0.75)), Value((num(get(o_54074, NM(2726), SITE(79680))) * 1.15))}; call(G.ease_28, undefined, t118610, uint32_t(3)); });
(void)({ const double t118613 = (in__54080 ? 0.0 : ({ Value t118612 = get(F6_54077, NM(1128), SITE(79681)); (num(t118612) * (1.0 - (0.97 * num(above2_54085)))); })); set(o_54074, NM(1128), Value(t118613), SITE(79682)); t118613; });
(void)({ const Value t118614 = (in__54080 ? Value(0.0) : get(F6_54077, NM(175), SITE(79683))); set(o_54074, NM(175), t118614, SITE(79684)); t118614; });
(void)({ const Value t118615 = (in__54080 ? Value(0.0) : get(F6_54077, NM(1236), SITE(79685))); set(o_54074, NM(1236), t118615, SITE(79686)); t118615; });
(void)({ const Value t118616 = get(F6_54077, NM(1145), SITE(79687)); set(o_54074, NM(1145), t118616, SITE(79688)); t118616; });
(void)({ const Value t118617 = get(F6_54077, NM(1328), SITE(79689)); set(o_54074, NM(1328), t118617, SITE(79690)); t118617; });
(void)({ const Value t118619 = ({ const Value t118618[] = {Value(((num(get(F6_54077, NM(245), SITE(79691))) - 8.0) / 24.0))}; call(G.clamp_25, undefined, t118618, uint32_t(1)); }); set(o_54074, NM(1162), t118619, SITE(79692)); t118619; });
(void)({ const Value t118620 = get(F6_54077, NM(1237), SITE(79693)); set(o_54074, NM(1237), t118620, SITE(79694)); t118620; });
(void)({ const Value t118621 = get(F6_54077, NM(429), SITE(79695)); set(o_54074, NM(429), t118621, SITE(79696)); t118621; });
(void)({ const Value t118622 = snowy7_54082; set(o_54074, NM(868), t118622, SITE(79697)); t118622; });
(void)({ const Value t118623 = (in__54080 ? Value(0.0) : get(F6_54077, NM(83), SITE(79698))); set(o_54074, NM(83), t118623, SITE(79699)); t118623; });
(void)({ const bool t118624 = (less(get(F6_54077, NM(83), SITE(79700)), Value(0.0), 1) && less(T4_54081, Value(1.5), 0)); set(o_54074, NM(209), Value(t118624), SITE(79701)); t118624; });
(void)({ const double t118625 = Jmax(0.2, w10_54083); set(o_54074, NM(293), Value(t118625), SITE(79702)); t118625; });
(void)({ const double t118626 = (in__54080 ? 0.0 : ((w10_54083 * 0.72) * along3_54084)); set(o_54074, NM(245), Value(t118626), SITE(79703)); t118626; });
(void)({ const double t118628 = (in__54080 ? 0.0 : ((w10_54083 * 0.72) * std::sin(({ Value t118627 = get(F6_54077, NM(96), SITE(79704)); (num(t118627) - num(get(o_54074, NM(390), SITE(79705)))); })))); set(o_54074, NM(91), Value(t118628), SITE(79706)); t118628; });
(void)({ const Value t118632 = ({ const Value t118629[] = {Value((42000.0 * std::exp(({ double t118631 = ((-2.6) * num(get(F6_54077, NM(343), SITE(79707)))); (t118631 * num(({ const Value t118630 = get(get(self, NM(63), SITE(79708)), NM(469), SITE(79709)); !t118630.none() ? t118630 : Value(1.0); }))); })))), get(o_54074, NM(83), SITE(79710)), snowy7_54082, get(o_54074, NM(1128), SITE(79711)), get(o_54074, NM(175), SITE(79712))}; call(G.seeing_1300, undefined, t118629, uint32_t(5)); }); set(o_54074, NM(169), t118632, SITE(79713)); t118632; });
double wet6_54086 = (in__54080 ? 0.0 : (1.0 - std::exp(((-num(get(g_54079, NM(489), SITE(79714)))) / 0.16))));
(void)({ const double t118633 = wet6_54086; set(o_54074, NM(468), Value(t118633), SITE(79715)); t118633; });
(void)({ const double t118634 = Jmin(0.45, wet6_54086); set(o_54074, NM(489), Value(t118634), SITE(79716)); t118634; });
(void)({ const Value t118636 = (in__54080 ? Value(0.0) : ({ Value t118635 = get(g_54079, NM(489), SITE(79717)); add(t118635, Value((0.025 * num(get(g_54079, NM(1649), SITE(79718)))))); })); set(o_54074, NM(1786), t118636, SITE(79719)); t118636; });
(void)({ const Value t118637 = get(g_54079, NM(1649), SITE(79720)); set(o_54074, NM(1649), t118637, SITE(79721)); t118637; });
(void)({ const Value t118638 = get(g_54079, NM(220), SITE(79722)); set(o_54074, NM(220), t118638, SITE(79723)); t118638; });
(void)({ const Value t118639 = get(g_54079, NM(2721), SITE(79724)); set(o_54074, NM(2721), t118639, SITE(79725)); t118639; });
(void)({ const double t118643 = ({ Value t118641 = ({ const Value t118640[] = {get(g_54079, NM(2721), SITE(79726)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t118640, uint32_t(3)); }); double t118642 = (1.0 - Jpow((1.0 - num(get(g_54079, NM(209), SITE(79727)))), 2.0)); Jmax(Jmax(num(t118641), t118642), (0.62 * num(get(g_54079, NM(2710), SITE(79728))))); }); set(o_54074, NM(826), Value(t118643), SITE(79729)); t118643; });
(void)({ const Value t118644 = get(g_54079, NM(2710), SITE(79730)); set(o_54074, NM(2710), t118644, SITE(79731)); t118644; });
(void)({ const Value t118645 = (in__54080 ? Value(0.0) : get(g_54079, NM(209), SITE(79732))); set(o_54074, NM(2727), t118645, SITE(79733)); t118645; });
(void)({ const Value t118646 = (in__54080 ? Value(0.0) : get(g_54079, NM(2707), SITE(79734))); set(o_54074, NM(2707), t118646, SITE(79735)); t118646; });
(void)({ const Value t118647 = get(g_54079, NM(175), SITE(79736)); set(o_54074, NM(645), t118647, SITE(79737)); t118647; });
(void)({ const Value t118648 = get(g_54079, NM(1150), SITE(79738)); set(o_54074, NM(1150), t118648, SITE(79739)); t118648; });
return o_54074;
}
// function 47378
Value w8717(const Call& c) { (void)c;   const double w_54828 = num(c.fn->held_()[0]);  Value q2_54829 = c[0]; 
return add(q2_54829, Value(w_54828));
}
// function 47437
Value w8722(const Call& c) { (void)c;   const Value R3_54806 = c.fn->held_()[0];  Value i_54858 = c[0]; 
return add(element(get(R3_54806, NM(1370), SITE(81666)), i_54858), Value(0.1));
}
// in 48067
Value w8765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55512 = c[0]; Value b_55513 = c[1]; Value f3_55514 = c[2]; Value t121992 = c[3]; if (t121992.undef()) t121992 = Value(0.0); Value rot_55515 = t121992; Value t121993 = c[4]; if (t121993.undef()) t121993 = Value(1.0); Value sx_55516 = t121993; Value t121994 = c[5]; if (t121994.undef()) t121994 = sx_55516; Value sy_55517 = t121994; 
Value x_55518 = get(self, NM(0), SITE(82518));
(void)({ const Value t121995 = x_55518; invoke(t121995, NM(54), SITE(82519), nullptr, uint32_t(0)); });
(void)({ const Value t121996 = x_55518; ({ const Value t121997[] = {a2_55512, b_55513}; invoke(t121996, NM(165), SITE(82520), t121997, uint32_t(2)); }); });
if (truthy(rot_55515)) {
(void)({ const Value t121998 = x_55518; ({ const Value t121999[] = {rot_55515}; invoke(t121998, NM(531), SITE(82521), t121999, uint32_t(1)); }); });
}
if ((!equal(sx_55516, Value(1.0)) || !equal(sy_55517, Value(1.0)))) {
(void)({ const Value t122000 = x_55518; ({ const Value t122001[] = {sx_55516, sy_55517}; invoke(t122000, NM(137), SITE(82522), t122001, uint32_t(2)); }); });
}
Value was_55519 = get(self, NM(117), SITE(82523));
(void)({ const Value t122002 = self; const Value t122004 = get(t122002, NM(117), SITE(82524)); const double t122005 = (num(t122004) * std::fabs(num(sx_55516))); set(t122002, NM(117), Value(t122005), SITE(82525)); t122005; });
(void)({ const Value t122006[] = {self}; call(f3_55514, undefined, t122006, uint32_t(1)); });
(void)({ const Value t122007 = was_55519; set(self, NM(117), t122007, SITE(82526)); t122007; });
(void)({ const Value t122008 = x_55518; invoke(t122008, NM(61), SITE(82527), nullptr, uint32_t(0)); });
return undefined;
}
// function 49822
Value w8942(const Call& c) { (void)c;   const Value l_56164 = c.fn->held_()[0]; const Value f3_56151 = c.fn->held_()[1]; const Value dz_56152 = c.fn->held_()[2]; const Value PX_56148 = c.fn->held_()[3]; const Value PY_56149 = c.fn->held_()[4]; const Value H6_56159 = c.fn->held_()[5]; const Value box10_56146 = c.fn->held_()[6]; const Value right_56147 = c.fn->held_()[7]; const Value c2_56156 = c.fn->held_()[8]; const Value css11_56153 = c.fn->held_()[9]; const Value mixc14_56154 = c.fn->held_()[10]; const Value K_56145 = c.fn->held_()[11]; const Value L2_56155 = c.fn->held_()[12]; const Value WHITE30_56157 = c.fn->held_()[13]; const Value BLACK22_56158 = c.fn->held_()[14];   
for (Walk t123592(l_56164); t123592.next();) { Value p_56165 = t123592.now();
{
double m3_56166 = (num(f3_56151) / num(add(get(p_56165, NM(88), SITE(83496)), dz_56152))); Value x_56167 = ({ const Value t123593[] = {get(p_56165, NM(90), SITE(83497)), get(p_56165, NM(88), SITE(83498))}; call(PX_56148, undefined, t123593, uint32_t(2)); }); Value y_56168 = ({ const Value t123594[] = {({ Value t123596 = ({ const Value t123595[] = {get(p_56165, NM(90), SITE(83499))}; call(H6_56159, undefined, t123595, uint32_t(1)); }); add(t123596, get(p_56165, NM(167), SITE(83500))); }), get(p_56165, NM(88), SITE(83501))}; call(PY_56149, undefined, t123594, uint32_t(2)); });
if ((less(x_56167, Value((num(get(box10_56146, NM(0), SITE(83502))) - 40.0)), 0) || less(x_56167, add(right_56147, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_56165, NM(1288), SITE(83503)))) {
{
double u_56169 = ({ Value t123597 = get(p_56165, NM(104), SITE(83504)); (num(t123597) / num(get(p_56165, NM(65), SITE(83505)))); });
(void)({ double t123599 = (num(y_56168) - ((num(get(p_56165, NM(108), SITE(83506))) * m3_56166) * 0.3)); double t123600 = (num(get(p_56165, NM(108), SITE(83507))) * m3_56166); Value t123601 = get(p_56165, NM(156), SITE(83508)); double t123602 = (({ Value t123598 = get(p_56165, NM(117), SITE(83509)); (num(t123598) * Jmin(1.0, (num(get(p_56165, NM(104), SITE(83510))) * 14.0))); }) * Jpow((1.0 - u_56169), 1.3)); f55(c2_56156, x_56167, Value(t123599), t123600, t123601, Value(t123602), get(p_56165, NM(97), SITE(83511))); });
}
} else {
{
bool blade_56170 = (equal(get(p_56165, NM(9), SITE(83512)), TX(659)) && less(get(p_56165, NM(201), SITE(83513)), Value(0.4), 0)); double r_56171 = (equal(get(p_56165, NM(9), SITE(83516)), TX(1559)) ? Jmax(0.6, ((num(get(p_56165, NM(108), SITE(83514))) * 0.45) * m3_56166)) : Jmax(0.55, (num(get(p_56165, NM(108), SITE(83515))) * m3_56166)));
(void)({ const Value t123609 = ({ const Value t123603[] = {(blade_56170 ? ({ const Value t123604[] = {({ const Value t123605 = get(K_56145, NM(154), SITE(83517)); ({ const Value t123606[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t123605, NM(237), SITE(83518), t123606, uint32_t(1)); }); }), get(L2_56155, NM(63), SITE(83519)), Value(0.1)}; call(mixc14_56154, undefined, t123604, uint32_t(3)); }) : (less(get(p_56165, NM(201), SITE(83524)), Value(0.75), 1) ? ({ const Value t123607[] = {get(p_56165, NM(156), SITE(83520)), WHITE30_56157, Value(0.2)}; call(mixc14_56154, undefined, t123607, uint32_t(3)); }) : ({ const Value t123608[] = {get(p_56165, NM(156), SITE(83521)), BLACK22_56158, Value((equal(get(p_56165, NM(9), SITE(83523)), TX(1559)) ? 0.05 : (0.3 + (0.25 * num(get(p_56165, NM(201), SITE(83522)))))))}; call(mixc14_56154, undefined, t123608, uint32_t(3)); }))), Value(0.92)}; call(css11_56153, undefined, t123603, uint32_t(2)); }); set(c2_56156, NM(49), t123609, SITE(83525)); t123609; });
if (blade_56170) {
{
double a2_56172 = ({ double t123611 = (num(get(p_56165, NM(201), SITE(83526))) * 40.0); (t123611 + ({ double t123610 = (num(get(p_56165, NM(104), SITE(83527))) * 13.0); (t123610 * num(get(p_56165, NM(64), SITE(83528)))); })); }); double q2_56173 = (0.1 * m3_56166);
(void)({ const Value t123612 = c2_56156; invoke(t123612, NM(141), SITE(83529), nullptr, uint32_t(0)); });
(void)({ const Value t123613 = c2_56156; ({ const Value t123614[] = {Value((num(x_56167) - (q2_56173 * std::cos(a2_56172)))), Value((num(y_56168) - (q2_56173 * std::sin(a2_56172))))}; invoke(t123613, NM(148), SITE(83530), t123614, uint32_t(2)); }); });
(void)({ const Value t123615 = c2_56156; ({ const Value t123616[] = {add(x_56167, Value((q2_56173 * std::cos(a2_56172)))), add(y_56168, Value((q2_56173 * std::sin(a2_56172))))}; invoke(t123615, NM(147), SITE(83531), t123616, uint32_t(2)); }); });
(void)({ const double t123617 = 1.0; set(c2_56156, NM(144), Value(t123617), SITE(83532)); t123617; });
(void)({ const Value t123618 = get(c2_56156, NM(49), SITE(83533)); set(c2_56156, NM(140), t123618, SITE(83534)); t123618; });
(void)({ const Value t123619 = c2_56156; invoke(t123619, NM(145), SITE(83535), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t123620 = c2_56156; ({ const Value t123621[] = {Value((num(x_56167) - r_56171)), Value((num(y_56168) - (r_56171 * 0.8))), Value((2.0 * r_56171)), Value((1.6 * r_56171))}; invoke(t123620, NM(243), SITE(83536), t123621, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// airOf 51927
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56818 = c[0]; Value open10_56819 = c[1]; 
Value o_56820 = ({ Obj* t124880 = object(2); copyInto(t124880, place8_56818); t124880->put(NM(432), ({ 0.0; undefined; })); Value{t124880}; });
for (Walk t124881(G.AIRS_1598); t124881.next();) { Value k_56821 = t124881.now();
if (({ Value t124882 = element(open10_56819, k_56821); !equal(t124882, ({ 0.0; undefined; })); })) {
(void)({ const Value t124883 = element(open10_56819, k_56821); put(o_56820, k_56821, t124883); t124883; });
}
}
return o_56820;
}
// function 56025
Value w9079(const Call& c) { (void)c;   const Value h4_56868 = c.fn->held_()[0]; const Value a2_56866 = c.fn->held_()[1]; const double lean5_56870 = num(c.fn->held_()[2]); const Value b_56867 = c.fn->held_()[3];  Value __56876 = c[0]; Value e_56877 = c[1]; 
double u_56878 = ({ Value t124983 = add(e_56877, Value(0.6)); (num(t124983) / (num(h4_56868) * 2.2)); }); Value x_56879 = add(a2_56866, Value((lean5_56870 * u_56878))); double w_56880 = (0.24 - (0.08 * u_56878));
return listed({listed({Value((num(x_56879) - w_56880)), add(add(b_56867, Value((num(h4_56868) * u_56878))), Value(0.05))}), listed({x_56879, Value((num(add(b_56867, Value((num(h4_56868) * u_56878)))) - 0.05))}), listed({add(x_56879, Value(w_56880)), add(add(b_56867, Value((num(h4_56868) * u_56878))), Value(0.05))})});
}
// at14 56663
Value f9126(double u_57303, Value i_57289, double z1_57296, Value K_57288, Value s0_57295, double dir_57291) { 
double z_57304 = ({ Value t126258 = get(i_57289, NM(88), SITE(85100)); (num(t126258) * Jpow((z1_57296 / num(get(i_57289, NM(88), SITE(85101)))), u_57303)); }); double m3_57305 = ({ Value t126259 = get(K_57288, NM(166), SITE(85102)); (num(t126259) / num(add(Value(z_57304), get(K_57288, NM(257), SITE(85103))))); }); Value a2_57306 = add(s0_57295, Value((dir_57291 * (13.0 + (0.42 * (z_57304 - num(get(i_57289, NM(88), SITE(85104)))))))));
return made(SHAPE(1493), {Value(m3_57305), ({ const Value t126260 = K_57288; ({ const Value t126261[] = {a2_57306, Value(z_57304)}; invoke(t126260, NM(268), SITE(85105), t126261, uint32_t(2)); }); }), ({ const Value t126262 = K_57288; ({ const Value t126263[] = {({ const Value t126264 = get(K_57288, NM(63), SITE(85106)); ({ const Value t126265[] = {a2_57306, Value(z_57304)}; invoke(t126264, NM(6), SITE(85107), t126265, uint32_t(2)); }); }), Value(z_57304)}; invoke(t126262, NM(269), SITE(85108), t126263, uint32_t(2)); }); })});
}
// squares2 57180
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value K_57602 = c[0]; 
for (Walk t127029(get(K_57602, NM(183), SITE(85596))); t127029.next();) { Value i_57603 = t127029.now();
if ((equal(get(i_57603, NM(9), SITE(85597)), TX(165)) && equal(get(i_57603, NM(149), SITE(85598)), TX(6757)))) {
{
Value x_57604 = ({ const Value t127030 = K_57602; ({ const Value t127031[] = {get(i_57603, NM(64), SITE(85599)), Value(66.0)}; invoke(t127030, NM(268), SITE(85600), t127031, uint32_t(2)); }); });
if ((less(x_57604, Value((num(get(get(K_57602, NM(212), SITE(85601)), NM(0), SITE(85602))) - 260.0)), 1) && less(x_57604, add(get(K_57602, NM(272), SITE(85603)), Value(260.0)), 0))) {
(void)({ const Value t127032[] = {K_57602, i_57603}; call(G.foot3_1644, undefined, t127032, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 57267
Value w9206(const Call& c) { (void)c;   const Value K_57681 = c.fn->held_()[0]; const Value mat5_57687 = c.fn->held_()[1]; const Value css11_57683 = c.fn->held_()[2]; const Value mixc14_57684 = c.fn->held_()[3]; const Value z_57682 = c.fn->held_()[4]; const Value L2_57685 = c.fn->held_()[5]; const double dark4_57686 = num(c.fn->held_()[6]);  Value q2_57690 = c[0]; 
return (less(get(K_57681, NM(307), SITE(85645)), Value(0.3), 1) ? f9205(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_57683, mixc14_57684, K_57681, z_57682, L2_57685, dark4_57686) : ({ const Value t127145[] = {({ const Value t127146[] = {({ const Value t127147 = K_57681; ({ const Value t127148[] = {z_57682, ({ const Value t127149 = L2_57685; ({ const Value t127150[] = {q2_57690}; invoke(t127149, NM(357), SITE(85642), t127150, uint32_t(1)); }); })}; invoke(t127147, NM(256), SITE(85643), t127148, uint32_t(2)); }); }), get(L2_57685, NM(63), SITE(85644)), Value(dark4_57686)}; call(mixc14_57684, undefined, t127146, uint32_t(3)); })}; call(css11_57683, undefined, t127145, uint32_t(1)); }));
}
// engadin 57462
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value K_57802 = c[0]; Value x_57803 = c[1]; Value y_57804 = c[2]; Value m3_57805 = c[3]; Value o_57806 = c[4]; 
Value r_57807 = Value(function(w9230, "r", 1, {o_57806}, 2)); Value P14_57808 = f92(K_57802, made(SHAPE(31), {x_57803, y_57804, m3_57805, ({ const Value t127379[] = {K_57802}; call(G.near_345, undefined, t127379, uint32_t(1)); }), get(K_57802, NM(205), SITE(85807)), r_57807}), undefined); Value w_57809 = get(o_57806, NM(30), SITE(85808)); double H6_57810 = (8.6 + (2.4 * num(f9230(Value(1.0), o_57806)))); Value wall4_57811 = ({ Value t127380 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t127380, double(i32((num(f9230(Value(2.0), o_57806)) * 4.0)) | i32(0.0))); }); Value dark4_57812 = ({ const Value t127381 = wall4_57811; ({ const Value t127382[] = {Value(function(w9231, "", 1, {}, 2))}; invoke(t127381, NM(41), SITE(85809), t127382, uint32_t(1)); }); }); double rise_57813 = (num(w_57809) * 0.2);
(void)({ const Value t127383 = P14_57808; ({ const Value t127384[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_57810)}), listed({Value((num(w_57809) / 2.0)), Value((H6_57810 + rise_57813))}), listed({w_57809, Value(H6_57810)}), listed({w_57809, Value((-0.3))})}), wall4_57811}; invoke(t127383, NM(211), SITE(85810), t127384, uint32_t(2)); }); });
if (less(m3_57805, Value(3.0), 1)) {
{
Value l_57819 = Value(array());
for (Walk t127385(listed({Value(0.35), Value((num(w_57809) - 1.25))})); t127385.next();) { Value a3_57820 = t127385.now();
{ double e_57821 = 0.0;
for (; (e_57821 < ((H6_57810 / 0.9) - 1.0)); (e_57821 = (e_57821 + 1.0))) {
{
(void)({ const Value t127387 = l_57819; ({ const Value t127388[] = {listed({listed({a3_57820, Value((0.3 + (e_57821 * 0.9)))}), listed({add(a3_57820, Value(0.9)), Value((0.3 + (e_57821 * 0.9)))}), listed({add(a3_57820, Value(0.9)), Value((1.2 + (e_57821 * 0.9)))}), listed({a3_57820, Value((1.2 + (e_57821 * 0.9)))}), listed({a3_57820, Value((0.3 + (e_57821 * 0.9)))})}), listed({listed({a3_57820, Value((0.3 + (e_57821 * 0.9)))}), listed({add(a3_57820, Value(0.9)), Value((1.2 + (e_57821 * 0.9)))})})}; invoke(t127387, NM(5), SITE(85811), t127388, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t127389 = P14_57808; ({ const Value t127390[] = {l_57819, dark4_57812, Value(0.8)}; invoke(t127389, NM(213), SITE(85812), t127390, uint32_t(3)); }); });
(void)({ const Value t127391 = P14_57808; ({ const Value t127392[] = {listed({({ const Value t127393 = global(NM(136), SITE(85813)); ({ const Value t127394[] = {made(SHAPE(10), {Value(41.0)}), Value(function(w9232, "", 2, {w_57809, Value(H6_57810)}, 2))}; invoke(t127393, NM(80), SITE(85814), t127394, uint32_t(2)); }); })}), dark4_57812, Value(0.9)}; invoke(t127391, NM(213), SITE(85815), t127392, uint32_t(3)); }); });
(void)({ const Value t127395 = P14_57808; ({ const Value t127396[] = {Value((num(w_57809) / 2.0)), Value((H6_57810 + (rise_57813 * 0.3))), Value(0.75), null}; invoke(t127395, NM(215), SITE(85816), t127396, uint32_t(4)); }); });
(void)({ const Value t127397 = P14_57808; ({ const Value t127398[] = {({ const Value t127399 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t127400[] = {Value(function(w9233, "", 1, {w_57809, Value(H6_57810), Value(rise_57813)}, 2))}; invoke(t127399, NM(41), SITE(85817), t127400, uint32_t(1)); }); }), dark4_57812, Value(0.8)}; invoke(t127397, NM(213), SITE(85818), t127398, uint32_t(3)); }); });
}
}
double nx_57814 = Jmax(3.0, Jround((num(w_57809) / 3.2))); double d_57815 = ((num(w_57809) - 3.0) / nx_57814);
{ double f3_57825 = 0.0;
for (; (f3_57825 < 3.0); (f3_57825 = (f3_57825 + 1.0))) {
{ double e_57826 = 0.0;
for (; (e_57826 < nx_57814); (e_57826 = (e_57826 + 1.0))) {
{
if (truthy(({ const bool t127405 = !truthy(f3_57825); !t127405 ? Value(t127405) : ({ const bool t127404 = (e_57826 == 1.0); t127404 ? Value(t127404) : ({ const bool t127403 = (e_57826 == (nx_57814 - 1.0)); !t127403 ? Value(t127403) : get(o_57806, NM(337), SITE(85819)); }); }); }))) {
continue;
}
double a3_57827 = (1.5 + (d_57815 * (e_57826 + 0.5))); double b_57828 = (1.1 + (f3_57825 * 2.75));
(void)({ const Value t127406 = P14_57808; ({ const Value t127407[] = {listed({listed({Value((a3_57827 - 0.85)), Value((b_57828 - 0.3))}), listed({Value((a3_57827 - 0.85)), Value((b_57828 + 1.35))}), listed({Value((a3_57827 + 0.85)), Value((b_57828 + 1.35))}), listed({Value((a3_57827 + 0.85)), Value((b_57828 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_57805, Value(3.0), 1))}; invoke(t127406, NM(211), SITE(85820), t127407, uint32_t(3)); }); });
(void)({ const Value t127408 = P14_57808; ({ const Value t127409[] = {listed({listed({Value((a3_57827 - 0.85)), Value((b_57828 - 0.3))}), listed({Value((a3_57827 - 0.48)), Value(b_57828)}), listed({Value((a3_57827 - 0.48)), Value((b_57828 + 1.05))}), listed({Value((a3_57827 - 0.85)), Value((b_57828 + 1.35))})}), dark4_57812, Value(false)}; invoke(t127408, NM(211), SITE(85821), t127409, uint32_t(3)); }); });
(void)({ const Value t127410 = P14_57808; ({ const Value t127411[] = {Value((a3_57827 - 0.48)), Value(b_57828), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t127413 = ({ Value t127412 = get(o_57806, NM(86), SITE(85822)); add(t127412, Value((f3_57825 * 9.0))); }); add(t127413, Value(e_57826)); })}; invoke(t127410, NM(222), SITE(85823), t127411, uint32_t(9)); }); });
if (truthy(({ const Value t127417 = ({ const Value t127415 = ({ const double t127414 = f3_57825; !truthy(t127414) ? Value(t127414) : Value(less(get(K_57802, NM(307), SITE(85824)), Value(0.3), 0)); }); !truthy(t127415) ? t127415 : Value(less(get(get(K_57802, NM(154), SITE(85825)), NM(231), SITE(85826)), Value(0.1), 1)); }); !truthy(t127417) ? t127417 : Value(less(f9230(Value(({ double t127416 = (20.0 + e_57826); (t127416 + (f3_57825 * 9.0)); })), o_57806), Value(0.5), 0)); }))) {
(void)({ const Value t127418 = P14_57808; ({ const Value t127419[] = {Value((a3_57827 - 0.6)), Value((b_57828 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t127418, NM(212), SITE(85827), t127419, uint32_t(6)); }); });
}
}
} }
} }
double a2_57816 = (1.5 + (d_57815 * 1.5));
(void)({ const Value t127420 = P14_57808; ({ const Value t127421[] = {listed({listed({Value((a2_57816 - 1.3)), Value(0.0)}), listed({Value((a2_57816 - 1.3)), Value(2.1)}), listed({Value((a2_57816 - 0.8)), Value(2.9)}), listed({Value(a2_57816), Value(3.2)}), listed({Value((a2_57816 + 0.8)), Value(2.9)}), listed({Value((a2_57816 + 1.3)), Value(2.1)}), listed({Value((a2_57816 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t127420, NM(211), SITE(85828), t127421, uint32_t(2)); }); });
(void)({ const Value t127422 = P14_57808; ({ const Value t127423[] = {listed({listed({listed({Value(a2_57816), Value(0.0)}), listed({Value(a2_57816), Value(3.2)})})}), get(P14_57808, NM(205), SITE(85829)), Value(0.9)}; invoke(t127422, NM(213), SITE(85830), t127423, uint32_t(3)); }); });
(void)({ const Value t127424 = P14_57808; ({ const Value t127425[] = {listed({listed({Value((-1.0)), Value((H6_57810 - (1.0 * 0.4)))}), listed({Value((num(w_57809) / 2.0)), Value(((H6_57810 + rise_57813) + 0.1))}), listed({add(w_57809, Value(1.0)), Value((H6_57810 - 0.4))}), listed({add(w_57809, Value(1.0)), Value(H6_57810)}), listed({Value((num(w_57809) / 2.0)), Value(((H6_57810 + rise_57813) + 0.6))}), listed({Value((-1.0)), Value(H6_57810)})}), ({ const Value t127426 = P14_57808; ({ const Value t127427[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t127426, NM(217), SITE(85831), t127427, uint32_t(1)); }); })}; invoke(t127424, NM(211), SITE(85832), t127425, uint32_t(2)); }); });
if (less(f9230(Value(5.0), o_57806), Value(0.7), 0)) {
(void)({ const Value t127428 = P14_57808; ({ const Value t127429[] = {Value((num(w_57809) * 0.68)), Value((H6_57810 + (rise_57813 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t127428, NM(212), SITE(85833), t127429, uint32_t(5)); }); });
}
if (truthy(get(o_57806, NM(337), SITE(85834)))) {
(void)({ const Value t127430[] = {K_57802, P14_57808, ({ Value t127431 = get(get(G.DIALECT_494, NM(1489), SITE(85835)), NM(2800), SITE(85836)); element(t127431, Jmod((Jmod(num(get(o_57806, NM(359), SITE(85837))), 7.0) + 7.0), 7.0)); }), w_57809, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1672, undefined, t127430, uint32_t(6)); });
}
return undefined;
}
// r 57463
Value f9230(Value n3_57817, Value o_57806) { Globals& G = *now_; 
return ({ const Value t127432[] = {get(o_57806, NM(86), SITE(85838)), n3_57817}; call(G.hash_29, undefined, t127432, uint32_t(2)); });
}
Value w9230(const Call& c) { (void)c; const Value o_57806 = c.fn->held_()[0]; return Value(f9230(c[0], o_57806)); }
// skirack 58308
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value K_58174 = c[0]; Value q2_58175 = c[1]; Value T4_58176 = c[2]; 
if (!truthy(({ const Value t128150[] = {K_58174}; call(G.snowy3_1696, undefined, t128150, uint32_t(1)); }))) {
return undefined;
}
Value P14_58177 = f92(K_58174, T4_58176, undefined);
(void)({ const Value t128151 = P14_58177; ({ const Value t128152[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t128151, NM(213), SITE(86311), t128152, uint32_t(3)); }); });
{ double e_58178 = 0.0;
for (; (e_58178 < 11.0); (e_58178 = (e_58178 + 1.0))) {
(void)({ const Value t128154 = P14_58177; ({ const Value t128155[] = {listed({listed({listed({Value(((-2.7) + (e_58178 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_58178 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_58178 * 0.5))), Value(1.85)})})}), ({ Value t128156 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t128156, double(i32(e_58178) & i32(3.0))); }), Value(1.6)}; invoke(t128154, NM(213), SITE(86312), t128155, uint32_t(3)); }); });
} }
if (truthy(({ const Value t128157[] = {K_58174}; call(G.out4_1694, undefined, t128157, uint32_t(1)); }))) {
(void)({ const Value t128158[] = {K_58174, q2_58175, Value(4.0), made(SHAPE(1224), {Value((-1.0)), TX(618), Value(3.0), TX(6116)})}; call(G.one3_1697, undefined, t128158, uint32_t(4)); });
}
return undefined;
}
// function 58504
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value e_58210 = c[0]; 
return ({ const Value t128185 = ({ const Value t128184[] = {e_58210}; call(G.open4_1708, undefined, t128184, uint32_t(1)); }); !truthy(t128185) ? t128185 : Value(less(get(get(e_58210, NM(102), SITE(86318)), NM(344), SITE(86319)), Value(1450.0), 1)); });
}
// function 58742
Value w9352(const Call& c) { (void)c;   const Value h4_58273 = c.fn->held_()[0];  Value i_58274 = c[0]; 
return ({ const Value t128379[] = {({ const Value t128380 = h4_58273; ({ const Value t128381[] = {i_58274, add(i_58274, Value(2.0))}; invoke(t128380, NM(197), SITE(86437), t128381, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(86436)), undefined, t128379, uint32_t(2)); });
}
// function 60486
Value w9508(const Call& c) { (void)c;     Value a2_59156 = c[0]; 
return listed({listed({a2_59156, Value(0.0)}), listed({a2_59156, Value(2.7)})});
}
// reservoir 60526
Value w9512(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59173 = c[0]; Value X_59174 = c[1]; 
return Value(({ double t131010 = (520.0 + (300.0 * num(({ const Value t131008[] = {sd_59173, Value(1426.0), Value((num(X_59174) / 2600.0))}; call(G.noise_30, undefined, t131008, uint32_t(3)); })))); (t131010 + (60.0 * num(({ const Value t131009[] = {sd_59173, Value(1427.0), Value((num(X_59174) / 500.0))}; call(G.noise_30, undefined, t131009, uint32_t(3)); })))); }));
}
// function 61078
Value w9564(const Call& c) { (void)c;     Value a2_59406 = c[0]; Value b_59407 = c[1]; 
return Value(({ Value t131294 = element(a2_59406, 0.0); (num(t131294) - num(element(b_59407, 0.0))); }));
}
// typeOf 61167
Value w9573(const Call& c) { (void)c;     Value K_59428 = c[0]; Value t_59429 = c[1]; 
return get(({ const Value t131330 = get(K_59428, NM(101), SITE(88247)); ({ const Value t131331[] = {Value((num(({ Value t131332 = get(t_59429, NM(64), SITE(88248)); add(t131332, get(t_59429, NM(65), SITE(88249))); })) / 2.0))}; invoke(t131330, NM(66), SITE(88250), t131331, uint32_t(1)); }); }), NM(68), SITE(88251));
}
// adobe 62575
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_59797 = c[0]; Value i_59798 = c[1]; Value T4_59799 = c[2]; 
Value P14_59800 = ({ const Value t131973[] = {K_59797, T4_59799, made(SHAPE(177), {Value((less(({ const Value t131974 = T4_59799; ({ const Value t131975[] = {Value(1.0)}; invoke(t131974, NM(108), SITE(88608), t131975, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t131973, uint32_t(3)); }); Value q2_59801 = ({ Value t131976 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t131976, Jmod(num(get(i_59798, NM(86), SITE(88609))), 3.0)); });
for (Walk t131977(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t131977.next();) { const Value t131978 = listOf(t131977.now()); Value a2_59802 = element(t131978, 0.0); Value b_59803 = element(t131978, 1.0); Value w_59804 = element(t131978, 2.0); Value h4_59805 = element(t131978, 3.0);
{
(void)({ const Value t131979 = P14_59800; ({ const Value t131980[] = {listed({listed({Value((num(a2_59802) - 0.25)), Value((num(b_59803) - 0.3))}), listed({a2_59802, Value((num(add(b_59803, h4_59805)) - 0.3))}), listed({add(a2_59802, Value(0.5)), add(b_59803, h4_59805)}), listed({Value((num(add(a2_59802, w_59804)) - 0.5)), add(b_59803, h4_59805)}), listed({add(a2_59802, w_59804), Value((num(add(b_59803, h4_59805)) - 0.3))}), listed({add(add(a2_59802, w_59804), Value(0.25)), Value((num(b_59803) - 0.3))})}), q2_59801}; invoke(t131979, NM(211), SITE(88610), t131980, uint32_t(2)); }); });
(void)({ const Value t131981 = P14_59800; ({ const Value t131982[] = {({ const Value t131983 = global(NM(136), SITE(88611)); ({ const Value t131984[] = {made(SHAPE(10), {Value(Jround((num(w_59804) / 1.6)))}), Value(function(w9670, "", 2, {a2_59802, b_59803, h4_59805}, 2))}; invoke(t131983, NM(80), SITE(88612), t131984, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_59800, NM(200), SITE(88613))))))}; invoke(t131981, NM(213), SITE(88614), t131982, uint32_t(3)); }); });
}
}
(void)({ const Value t131985 = P14_59800; ({ const Value t131986[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t131985, NM(212), SITE(88615), t131986, uint32_t(5)); }); });
(void)({ const Value t131987 = P14_59800; ({ const Value t131988[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_59798, NM(86), SITE(88616)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131987, NM(222), SITE(88617), t131988, uint32_t(10)); }); });
(void)({ const Value t131989 = P14_59800; ({ const Value t131990[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_59798, NM(86), SITE(88618)), Value(1.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131989, NM(222), SITE(88619), t131990, uint32_t(10)); }); });
(void)({ const Value t131991 = P14_59800; ({ const Value t131992[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_59798, NM(86), SITE(88620)), Value(2.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131991, NM(222), SITE(88621), t131992, uint32_t(10)); }); });
(void)({ const Value t131993 = P14_59800; ({ const Value t131994[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_59798, NM(86), SITE(88622)), Value(3.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131993, NM(222), SITE(88623), t131994, uint32_t(10)); }); });
(void)({ const Value t131995 = P14_59800; ({ const Value t131996[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t131995, NM(213), SITE(88624), t131996, uint32_t(3)); }); });
(void)({ const Value t131997 = P14_59800; ({ const Value t131998[] = {({ Arr* t131999 = array(3); t131999->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t131999->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t131999, ({ const Value t132000 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t132001[] = {Value(function(w9671, "", 1, {}, 2))}; invoke(t132000, NM(41), SITE(88625), t132001, uint32_t(1)); }); })); Value{t131999}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t131997, NM(213), SITE(88626), t131998, uint32_t(3)); }); });
(void)({ const Value t132002 = P14_59800; ({ const Value t132003[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_59801}; invoke(t132002, NM(211), SITE(88627), t132003, uint32_t(2)); }); });
(void)({ const Value t132004 = P14_59800; ({ const Value t132005[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t132004, NM(215), SITE(88628), t132005, uint32_t(5)); }); });
{ double e_59809 = 0.0;
for (; (e_59809 < 6.0); (e_59809 = (e_59809 + 1.0))) {
(void)({ const Value t132007 = P14_59800; ({ const Value t132008[] = {Value(0.7), Value((2.2 - (e_59809 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t132007, NM(215), SITE(88629), t132008, uint32_t(5)); }); });
} }
(void)({ const Value t132009[] = {K_59797, i_59798, Value((num(get(i_59798, NM(88), SITE(88630))) - 1.0)), listed({listed({Value((-20.0)), TX(1274), ({ Value t132010 = G.PAINT_1889; element(t132010, Jmod(num(get(i_59798, NM(86), SITE(88631))), 7.0)); })})})}; call(G.cars2_1886, undefined, t132009, uint32_t(4)); });
(void)({ const Value t132011[] = {K_59797, i_59798, Value((num(get(i_59798, NM(88), SITE(88632))) - 1.0)), listed({listed({Value((num(get(P14_59800, NM(96), SITE(88633))) * 21.0)), made(SHAPE(3), {TX(615), Value(1.0)})})})}; call(G.people3_1885, undefined, t132011, uint32_t(4)); });
return undefined;
}
// localcasino 62957
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value K_60026 = c[0]; Value i_60027 = c[1]; Value T4_60028 = c[2]; 
(void)({ const Value t132654[] = {K_60026, i_60027, Value(function(w9702, "", 0, {K_60026, T4_60028, i_60027}, 2))}; call(G.rooted_1888, undefined, t132654, uint32_t(3)); });
(void)({ const Value t132655[] = {K_60026, i_60027, Value(Jmax(53.0, (num(get(i_60027, NM(88), SITE(89034))) - 5.0))), ({ const Value t132656 = global(NM(136), SITE(89035)); ({ const Value t132657[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w9703, "", 2, {i_60027}, 2))}; invoke(t132656, NM(80), SITE(89036), t132657, uint32_t(2)); }); })}; call(G.cars2_1886, undefined, t132655, uint32_t(4)); });
return undefined;
}
// function 63056
Value w9711(const Call& c) { (void)c;   const double a2_60076 = num(c.fn->held_()[0]);  Value b_60077 = c[0]; 
return listed({listed({add(Value(a2_60076), b_60077), Value(0.4)}), listed({add(Value(a2_60076), b_60077), Value(4.0)})});
}
// sunkcar 63990
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K_60690 = c[0]; Value q2_60691 = c[1]; Value T4_60692 = c[2]; 
Value P14_60693 = f92(K_60690, T4_60692, made(SHAPE(177), {Value((less(({ const Value t134482 = T4_60692; ({ const Value t134483[] = {Value(1.0)}; invoke(t134482, NM(108), SITE(90172), t134483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134484 = get(K_60690, NM(110), SITE(90173)); invoke(t134484, NM(54), SITE(90174), nullptr, uint32_t(0)); });
(void)({ const Value t134485 = get(K_60690, NM(110), SITE(90175)); invoke(t134485, NM(141), SITE(90176), nullptr, uint32_t(0)); });
(void)({ const Value t134486 = get(K_60690, NM(110), SITE(90177)); ({ const Value t134487[] = {Value((num(get(T4_60692, NM(0), SITE(90178))) - 90.0)), Value((num(get(T4_60692, NM(33), SITE(90179))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t134486, NM(235), SITE(90180), t134487, uint32_t(4)); }); });
(void)({ const Value t134488 = get(K_60690, NM(110), SITE(90181)); invoke(t134488, NM(262), SITE(90182), nullptr, uint32_t(0)); });
(void)({ const Value t134489 = get(K_60690, NM(110), SITE(90183)); ({ const Value t134490[] = {get(T4_60692, NM(0), SITE(90184)), get(T4_60692, NM(33), SITE(90185))}; invoke(t134489, NM(165), SITE(90186), t134490, uint32_t(2)); }); });
(void)({ const Value t134491 = get(K_60690, NM(110), SITE(90187)); ({ const Value t134492[] = {Value((0.16 * num(get(P14_60693, NM(96), SITE(90188)))))}; invoke(t134491, NM(531), SITE(90189), t134492, uint32_t(1)); }); });
(void)({ const Value t134493 = get(K_60690, NM(110), SITE(90190)); ({ const Value t134494[] = {Value((-num(get(T4_60692, NM(0), SITE(90191))))), Value((-num(get(T4_60692, NM(33), SITE(90192)))))}; invoke(t134493, NM(165), SITE(90193), t134494, uint32_t(2)); }); });
(void)({ const Value t134495 = P14_60693; ({ const Value t134496[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t134495, NM(211), SITE(90194), t134496, uint32_t(2)); }); });
(void)({ const Value t134497 = P14_60693; ({ const Value t134498[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t134497, NM(211), SITE(90195), t134498, uint32_t(2)); }); });
(void)({ const Value t134499 = get(K_60690, NM(110), SITE(90196)); invoke(t134499, NM(61), SITE(90197), nullptr, uint32_t(0)); });
(void)({ const Value t134500 = P14_60693; ({ const Value t134501[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t134502 = K_60690; ({ const Value t134503[] = {({ const Value t134504 = K_60690; ({ const Value t134505[] = {get(get(K_60690, NM(154), SITE(90198)), NM(63), SITE(90199)), G.WHITE2_274, Value((0.3 * num(get(get(K_60690, NM(154), SITE(90200)), NM(231), SITE(90201)))))}; invoke(t134504, NM(199), SITE(90202), t134505, uint32_t(3)); }); }), Value(0.5)}; invoke(t134502, NM(198), SITE(90203), t134503, uint32_t(2)); }); }), Value(1.4)}; invoke(t134500, NM(213), SITE(90204), t134501, uint32_t(3)); }); });
return undefined;
}
// golfcart 64388
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K_60928 = c[0]; Value q2_60929 = c[1]; Value T4_60930 = c[2]; 
Value g_60931 = ({ const Value t135045[] = {K_60928, Value(60.0), Value(4.2), Value((num(({ const Value t135046 = T4_60930; ({ const Value t135047[] = {Value(1.0)}; invoke(t135046, NM(108), SITE(90537), t135047, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135045, uint32_t(4)); }); const Value t135051 = listOf(({ const Value t135048 = T4_60930; ({ const Value t135049[] = {({ Value t135050 = get(q2_60929, NM(64), SITE(90538)); add(t135050, get(g_60931, NM(0), SITE(90539))); })}; invoke(t135048, NM(6), SITE(90540), t135049, uint32_t(1)); }); })); Value x_60932 = element(t135051, 0.0); Value y_60933 = element(t135051, 1.0); Value P14_60934 = ({ Value t135053 = ({ Obj* t135052 = object(3); copyInto(t135052, T4_60930); t135052->put(NM(0), x_60932); t135052->put(NM(33), y_60933); Value{t135052}; }); f92(K_60928, t135053, made(SHAPE(177), {get(g_60931, NM(96), SITE(90541))})); });
(void)({ const Value t135054 = T4_60930; ({ const Value t135055[] = {x_60932, y_60933, Value(1.4)}; invoke(t135054, NM(289), SITE(90542), t135055, uint32_t(3)); }); });
(void)({ const Value t135056 = P14_60934; ({ const Value t135057[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t135056, NM(212), SITE(90543), t135057, uint32_t(5)); }); });
(void)({ const Value t135058[] = {K_60928, get(q2_60929, NM(88), SITE(90544)), ({ const Value t135059 = P14_60934; ({ const Value t135060[] = {Value((-0.3))}; invoke(t135059, NM(90), SITE(90545), t135060, uint32_t(1)); }); }), ({ const Value t135061 = P14_60934; ({ const Value t135062[] = {Value(0.36)}; invoke(t135061, NM(207), SITE(90546), t135062, uint32_t(1)); }); }), get(q2_60929, NM(92), SITE(90547)), made(SHAPE(1211), {TX(2185), ({ const Value t135063 = get(g_60931, NM(96), SITE(90548)); truthy(t135063) ? t135063 : Value(1.0); }), Value(1.0), TX(2081)})}; call(G.manAt_1906, undefined, t135058, uint32_t(6)); });
(void)({ const Value t135064 = P14_60934; ({ const Value t135065[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_60934, NM(205), SITE(90549)), Value(1.0)}; invoke(t135064, NM(213), SITE(90550), t135065, uint32_t(3)); }); });
(void)({ const Value t135066 = P14_60934; ({ const Value t135067[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t135066, NM(211), SITE(90551), t135067, uint32_t(2)); }); });
(void)({ const Value t135068 = P14_60934; ({ const Value t135069[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_60934, NM(205), SITE(90552)), Value(1.0)}; invoke(t135068, NM(213), SITE(90553), t135069, uint32_t(3)); }); });
(void)({ const Value t135070 = P14_60934; ({ const Value t135071[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t135070, NM(212), SITE(90554), t135071, uint32_t(5)); }); });
for (Walk t135072(listed({Value((-0.8)), Value(0.85)})); t135072.next();) { Value a2_60935 = t135072.now();
(void)({ const Value t135073 = P14_60934; ({ const Value t135074[] = {a2_60935, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135073, NM(215), SITE(90555), t135074, uint32_t(4)); }); });
}
return undefined;
}
// function 64705
Value w9893(const Call& c) { (void)c;   const Value K_61109 = c.fn->held_()[0]; const Value q2_61110 = c.fn->held_()[1];  Value X_61115 = c[0]; 
return ({ const Value t135530 = get(K_61109, NM(63), SITE(90820)); ({ const Value t135531[] = {X_61115, get(q2_61110, NM(88), SITE(90821))}; invoke(t135530, NM(6), SITE(90822), t135531, uint32_t(2)); }); });
}
// orecarts 64730
Value w9897(const Call& c) { (void)c;     Value K_61131 = c[0]; Value q2_61132 = c[1]; Value T4_61133 = c[2]; 
Value P14_61134 = f92(K_61131, T4_61133, undefined);
(void)({ const Value t135569 = P14_61134; ({ const Value t135570[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t135569, NM(213), SITE(90849), t135570, uint32_t(3)); }); });
{ double e_61135 = 0.0;
for (; (e_61135 < 3.0); (e_61135 = (e_61135 + 1.0))) {
{
double a2_61136 = ((-2.8) + (e_61135 * 2.3));
(void)({ const Value t135572 = P14_61134; ({ const Value t135573[] = {listed({listed({Value((a2_61136 - 0.9)), Value(0.5)}), listed({Value((a2_61136 - 1.0)), Value(1.4)}), listed({Value((a2_61136 + 1.0)), Value(1.4)}), listed({Value((a2_61136 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t135572, NM(211), SITE(90850), t135573, uint32_t(2)); }); });
(void)({ const Value t135574 = P14_61134; ({ const Value t135575[] = {listed({listed({Value((a2_61136 - 0.9)), Value(1.4)}), listed({Value((a2_61136 - 0.3)), Value(1.8)}), listed({Value((a2_61136 + 0.5)), Value(1.7)}), listed({Value((a2_61136 + 0.9)), Value(1.4)})}), ({ Value t135576 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t135576, e_61135); })}; invoke(t135574, NM(211), SITE(90851), t135575, uint32_t(2)); }); });
for (Walk t135577(listed({Value((-0.5)), Value(0.5)})); t135577.next();) { Value b_61137 = t135577.now();
(void)({ const Value t135578 = P14_61134; ({ const Value t135579[] = {add(Value(a2_61136), b_61137), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t135578, NM(215), SITE(90852), t135579, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 66376
Value w10016(const Call& c) { (void)c;      
return Value(0.0);
}
// lanterns 69222
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63485 = c[0]; 
const Value t141630 = S37_63485; needObject(t141630); Value P14_63486 = get(t141630, NM(614), SITE(94569)); Value mat5_63487 = get(t141630, NM(206), SITE(94570)); Value K_63488 = get(t141630, NM(968), SITE(94571));
(void)({ const Value t141631 = P14_63486; ({ const Value t141632[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_63485, NM(596), SITE(94572)), get(S37_63485, NM(792), SITE(94573))}; invoke(t141631, NM(213), SITE(94574), t141632, uint32_t(3)); }); });
{ double e_63489 = 0.0;
for (; (e_63489 < 5.0); (e_63489 = (e_63489 + 1.0))) {
{
double x_63490 = ((-1.5) + (e_63489 * 0.76)); double h4_63491 = (1.9 - (0.28 * double(i32(e_63489) & i32(1.0)))); Value q2_63492 = ({ Value t141634 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t141634, Jmod(e_63489, 3.0)); });
(void)({ const Value t141635 = P14_63486; ({ const Value t141636[] = {listed({listed({listed({Value(x_63490), Value(2.35)}), listed({Value(x_63490), Value((h4_63491 + 0.26))})})}), get(S37_63485, NM(205), SITE(94575)), Value(0.8)}; invoke(t141635, NM(213), SITE(94576), t141636, uint32_t(3)); }); });
(void)({ const Value t141637 = P14_63486; ({ const Value t141638[] = {listed({listed({Value((x_63490 - 0.09)), Value((h4_63491 - 0.3))}), listed({Value((x_63490 - 0.2)), Value(h4_63491)}), listed({Value((x_63490 - 0.1)), Value((h4_63491 + 0.26))}), listed({Value((x_63490 + 0.1)), Value((h4_63491 + 0.26))}), listed({Value((x_63490 + 0.2)), Value(h4_63491)}), listed({Value((x_63490 + 0.09)), Value((h4_63491 - 0.3))})}), ({ const Value t141639 = K_63488; ({ const Value t141640[] = {({ const Value t141641 = K_63488; ({ const Value t141642[] = {({ const Value t141643 = get(K_63488, NM(154), SITE(94577)); ({ const Value t141644[] = {q2_63492}; invoke(t141643, NM(237), SITE(94578), t141644, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t141645 = (0.8 * num(get(S37_63485, NM(190), SITE(94579)))); (t141645 * num(get(S37_63485, NM(904), SITE(94580)))); }))}; invoke(t141641, NM(199), SITE(94581), t141642, uint32_t(3)); }); })}; invoke(t141639, NM(198), SITE(94582), t141640, uint32_t(1)); }); })}; invoke(t141637, NM(211), SITE(94583), t141638, uint32_t(2)); }); });
if (less(get(S37_63485, NM(190), SITE(94584)), Value(0.03), 1)) {
(void)({ const Value t141646[] = {K_63488, ({ const Value t141647 = P14_63486; ({ const Value t141648[] = {Value(x_63490)}; invoke(t141647, NM(90), SITE(94585), t141648, uint32_t(1)); }); }), ({ const Value t141649 = P14_63486; ({ const Value t141650[] = {Value(h4_63491)}; invoke(t141649, NM(207), SITE(94586), t141650, uint32_t(1)); }); }), Value((1.3 * num(get(S37_63485, NM(200), SITE(94587))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t141651 = (0.34 * num(get(S37_63485, NM(190), SITE(94588)))); (t141651 * num(get(S37_63485, NM(904), SITE(94589)))); }))}; call(G.glow_1731, undefined, t141646, uint32_t(6)); });
}
}
} }
(void)({ const Value t141652 = S37_63485; ({ const Value t141653[] = {Value(function(w10378, "", 0, {P14_63486, mat5_63487, S37_63485}, 2))}; invoke(t141652, NM(1015), SITE(94590), t141653, uint32_t(1)); }); });
(void)({ const Value t141654[] = {S37_63485, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2046, undefined, t141654, uint32_t(4)); });
(void)({ const Value t141655[] = {S37_63485, Value(2.5)}; call(G.seller_2055, undefined, t141655, uint32_t(2)); });
(void)({ const Value t141656[] = {S37_63485, listed({Value((-0.6))})}; call(G.buyers_2056, undefined, t141656, uint32_t(2)); });
return undefined;
}
// function 69545
Value w10419(const Call& c) { (void)c;   const Value f3_63643 = c.fn->held_()[0];  Value __63644 = c[0]; Value i_63645 = c[1]; 
return ({ const Value t142032[] = {add(i_63645, Value(1.0))}; call(f3_63643, undefined, t142032, uint32_t(1)); });
}
// turned 69546
Value w10420(const Call& c) { (void)c;     Value l_63646 = c[0]; 
double a2_63647 = 0.0;
{ double i_63648 = 0.0;
for (; ({ double t142034 = i_63648; less(Value(t142034), lengthOf(l_63646, SITE(94830)), 0); }); (i_63648 = (i_63648 + 1.0))) {
{
Value p_63649 = element(l_63646, i_63648); Value q2_63650 = element(l_63646, ({ double t142035 = (i_63648 + 1.0); Jmod(t142035, num(lengthOf(l_63646, SITE(94831)))); }));
(void)(a2_63647 = ({ double t142039 = a2_63647; (t142039 + ({ double t142038 = ({ Value t142036 = element(p_63649, 0.0); (num(t142036) * num(element(q2_63650, 1.0))); }); (t142038 - ({ Value t142037 = element(q2_63650, 0.0); (num(t142037) * num(element(p_63649, 1.0))); })); })); }));
}
} }
return ((a2_63647 < 0.0) ? ({ const Value t142041 = ({ const Value t142040 = l_63646; invoke(t142040, NM(197), SITE(94832), nullptr, uint32_t(0)); }); invoke(t142041, NM(187), SITE(94833), nullptr, uint32_t(0)); }) : l_63646);
}
// draw4 70373
Value f10456(Value l_63838, Value c2_63835, Value P14_63830, Value a2_63831, Value h4_63832) { 
(void)({ const Value t142365 = c2_63835; invoke(t142365, NM(141), SITE(94980), nullptr, uint32_t(0)); });
for (Walk t142366(l_63838); t142366.next();) { Value g_63839 = t142366.now();
{ double i_63840 = 0.0;
for (; ({ double t142368 = i_63840; less(Value(t142368), lengthOf(g_63839, SITE(94981)), 0); }); (i_63840 = (i_63840 + 1.0))) {
(void)({ const Value t142369 = c2_63835; const Value t142370 = element(t142369, (truthy(i_63840) ? TX(89) : TX(90))); ({ const Value t142371[] = {({ const Value t142372 = P14_63830; ({ const Value t142373[] = {add(a2_63831, Value((num(element(element(g_63839, i_63840), 0.0)) * num(h4_63832))))}; invoke(t142372, NM(90), SITE(94982), t142373, uint32_t(1)); }); }), ({ const Value t142374 = P14_63830; ({ const Value t142375[] = {Value((num(element(element(g_63839, i_63840), 1.0)) * num(h4_63832)))}; invoke(t142374, NM(207), SITE(94983), t142375, uint32_t(1)); }); })}; call(t142370, t142369, t142371, uint32_t(2)); }); });
} }
}
(void)({ const Value t142376 = c2_63835; invoke(t142376, NM(143), SITE(94984), nullptr, uint32_t(0)); });
return undefined;
}
// petrol 71209
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_64435 = c[0]; Value q2_64436 = c[1]; Value T4_64437 = c[2]; 
const Value t144254 = T4_64437; needObject(t144254); Value m3_64438 = get(t144254, NM(200), SITE(96185)); Value r_64439 = get(t144254, NM(108), SITE(96186)); Value P14_64440 = ({ const Value t144255[] = {K_64435, get(T4_64437, NM(0), SITE(96187)), get(T4_64437, NM(33), SITE(96188)), m3_64438, get(T4_64437, NM(205), SITE(96189))}; call(G.pen5_2078, undefined, t144255, uint32_t(5)); }); Value f3_64441 = get(T4_64437, NM(143), SITE(96190));
(void)({ const Value t144256 = T4_64437; ({ const Value t144257[] = {get(T4_64437, NM(0), SITE(96191)), get(T4_64437, NM(33), SITE(96192)), Value(1.0)}; invoke(t144256, NM(289), SITE(96193), t144257, uint32_t(3)); }); });
(void)({ const double t144258 = 0.9; set(get(K_64435, NM(110), SITE(96194)), NM(144), Value(t144258), SITE(96195)); t144258; });
(void)({ const Value t144259 = P14_64440; ({ const Value t144260[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t144261[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_64441, undefined, t144261, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_64438))))}; invoke(t144259, NM(213), SITE(96196), t144260, uint32_t(3)); }); });
{ double e_64442 = 0.0;
for (; (e_64442 < 8.0); (e_64442 = (e_64442 + 1.0))) {
{
double a2_64443 = ((-0.86) + (Jmod(e_64442, 4.0) * 0.4)); double b_64444 = ((e_64442 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t144263 = P14_64440; ({ const Value t144264[] = {Value(a2_64443), Value(b_64444), Value(0.22), Value(0.3), ({ const Value t144265[] = {(truthy(Jmod(e_64442, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_64441, undefined, t144265, uint32_t(1)); })}; invoke(t144263, NM(212), SITE(96197), t144264, uint32_t(5)); }); });
(void)({ const Value t144266 = P14_64440; ({ const Value t144267[] = {Value((a2_64443 + 0.07)), Value((b_64444 + 0.3)), Value(0.08), Value(0.12), ({ const Value t144268[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_64441, undefined, t144268, uint32_t(1)); }), Value(false)}; invoke(t144266, NM(212), SITE(96198), t144267, uint32_t(6)); }); });
}
} }
(void)({ const Value t144269 = P14_64440; ({ const Value t144270[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t144271[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_64441, undefined, t144271, uint32_t(1)); })}; invoke(t144269, NM(212), SITE(96199), t144270, uint32_t(5)); }); });
(void)({ const Value t144272 = P14_64440; ({ const Value t144273[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t144272, NM(213), SITE(96200), t144273, uint32_t(1)); }); });
(void)({ const Value t144274 = P14_64440; ({ const Value t144275[] = {TX(7566), Value(1.75), Value(0.74), Value(0.38), ({ const Value t144276 = K_64435; ({ const Value t144277[] = {({ const Value t144278 = get(K_64435, NM(154), SITE(96201)); ({ const Value t144279[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t144278, NM(237), SITE(96202), t144279, uint32_t(1)); }); })}; invoke(t144276, NM(198), SITE(96203), t144277, uint32_t(1)); }); })}; invoke(t144274, NM(60), SITE(96204), t144275, uint32_t(5)); }); });
if (less(({ const Value t144280[] = {Value(1.0)}; call(r_64439, undefined, t144280, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t144281[] = {P14_64440, Value((-2.0)), ({ const Value t144282[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_64441, undefined, t144282, uint32_t(1)); })}; call(G.stool_2133, undefined, t144281, uint32_t(3)); });
(void)({ const Value t144283 = K_64435; ({ const Value t144284[] = {Value((num(get(q2_64436, NM(64), SITE(96205))) - 2.0)), get(q2_64436, NM(88), SITE(96206)), ({ Obj* t144285 = object(2); copyInto(t144285, ({ const Value t144286 = K_64435; ({ const Value t144287[] = {get(q2_64436, NM(92), SITE(96207))}; invoke(t144286, NM(330), SITE(96208), t144287, uint32_t(1)); }); })); t144285->put(NM(95), TX(856)); Value{t144285}; })}; invoke(t144283, NM(107), SITE(96209), t144284, uint32_t(3)); }); });
}
}
if (less(({ const Value t144288[] = {Value(2.0)}; call(r_64439, undefined, t144288, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144289[] = {K_64435, add(get(q2_64436, NM(64), SITE(96210)), Value(4.0)), get(q2_64436, NM(88), SITE(96211)), add(get(q2_64436, NM(92), SITE(96212)), Value(2.0))}; call(G.scoot_2135, undefined, t144289, uint32_t(4)); });
}
return undefined;
}
// win3 72933
Value f10608(double a2_65128, double b_65129, double w_65130, double h5_65131, Value k_65132, Value P14_65120, Value K_65117, Value sh3_65125, Value pale2_65123) { Globals& G = *now_; 
(void)({ const Value t146214 = P14_65120; ({ const Value t146215[] = {listed({listed({Value((a2_65128 - w_65130)), Value(b_65129)}), listed({Value((a2_65128 - w_65130)), Value(((b_65129 + h5_65131) - w_65130))}), listed({Value((a2_65128 - w_65130)), Value((b_65129 + h5_65131)), Value(a2_65128), Value((b_65129 + h5_65131))}), listed({Value((a2_65128 + w_65130)), Value((b_65129 + h5_65131)), Value((a2_65128 + w_65130)), Value(((b_65129 + h5_65131) - w_65130))}), listed({Value((a2_65128 + w_65130)), Value(b_65129)})}), (less(k_65132, Value(0.7), 0) ? ({ const Value t146216[] = {K_65117, k_65132}; call(G.pane3_2077, undefined, t146216, uint32_t(2)); }) : sh3_65125)}; invoke(t146214, NM(461), SITE(97497), t146215, uint32_t(2)); }); });
(void)({ const Value t146217 = P14_65120; ({ const Value t146218[] = {listed({listed({listed({Value(a2_65128), Value(b_65129)}), listed({Value(a2_65128), Value((b_65129 + h5_65131))})}), listed({listed({Value((a2_65128 - w_65130)), Value((b_65129 + (h5_65131 * 0.5)))}), listed({Value((a2_65128 + w_65130)), Value((b_65129 + (h5_65131 * 0.5)))})})}), pale2_65123, Value(0.8)}; invoke(t146217, NM(213), SITE(97498), t146218, uint32_t(3)); }); });
return undefined;
}
// function 73076
Value w10623(const Call& c) { (void)c;     Value a2_65235 = c[0]; 
return listed({a2_65235, Value(3.4)});
}
// latex 73635
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65643 = c[0]; Value q2_65644 = c[1]; Value T4_65645 = c[2]; 
Value P14_65646 = ({ const Value t147747[] = {K_65643, get(T4_65645, NM(0), SITE(98421)), get(T4_65645, NM(33), SITE(98422)), get(T4_65645, NM(200), SITE(98423)), get(T4_65645, NM(205), SITE(98424))}; call(G.pen5_2078, undefined, t147747, uint32_t(5)); }); Value f3_65647 = get(T4_65645, NM(143), SITE(98425));
(void)({ const double t147748 = 0.9; set(get(K_65643, NM(110), SITE(98426)), NM(144), Value(t147748), SITE(98427)); t147748; });
(void)({ const Value t147749 = P14_65646; ({ const Value t147750[] = {({ const Value t147753 = ({ const Value t147751 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t147752[] = {Value(function(w10668, "", 1, {}, 2))}; invoke(t147751, NM(41), SITE(98428), t147752, uint32_t(1)); }); }); ({ const Value t147754[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t147753, NM(366), SITE(98429), t147754, uint32_t(1)); }); }), ({ const Value t147755[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_65647, undefined, t147755, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65645, NM(200), SITE(98430))))))}; invoke(t147749, NM(213), SITE(98431), t147750, uint32_t(3)); }); });
{ double j_65649 = 0.0;
for (; (j_65649 < 2.0); (j_65649 = (j_65649 + 1.0))) {
{ double e_65650 = 0.0;
for (; (e_65650 < 11.0); (e_65650 = (e_65650 + 1.0))) {
{
double a2_65651 = ((-3.4) + (e_65650 * 0.62)); double s2_65652 = (0.03 * std::sin(({ double t147758 = (num(get(K_65643, NM(105), SITE(98432))) * 1.4); (t147758 + e_65650); })));
(void)({ const Value t147759 = P14_65646; ({ const Value t147760[] = {listed({listed({Value(a2_65651), Value((1.88 - (j_65649 * 0.9)))}), listed({Value((a2_65651 + 0.48)), Value((1.88 - (j_65649 * 0.9)))}), listed({Value(((a2_65651 + 0.48) + s2_65652)), Value((1.12 - (j_65649 * 0.9)))}), listed({Value((a2_65651 + s2_65652)), Value((1.12 - (j_65649 * 0.9)))})}), ({ const Value t147761[] = {((double(i32(num(({ double t147763 = e_65650; add(Value(t147763), get(q2_65644, NM(92), SITE(98433))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t147762 = e_65650; (t147762 + j_65649); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_65647, undefined, t147761, uint32_t(1)); })}; invoke(t147759, NM(211), SITE(98434), t147760, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t147764 = K_65643; ({ const Value t147765[] = {add(get(q2_65644, NM(64), SITE(98435)), Value(4.7)), get(q2_65644, NM(88), SITE(98436)), ({ Obj* t147766 = object(3); copyInto(t147766, ({ const Value t147767 = K_65643; ({ const Value t147768[] = {get(q2_65644, NM(92), SITE(98437))}; invoke(t147767, NM(330), SITE(98438), t147768, uint32_t(1)); }); })); t147766->put(NM(95), TX(647)); t147766->put(NM(96), Value((-1.0))); Value{t147766}; })}; invoke(t147764, NM(107), SITE(98439), t147765, uint32_t(3)); }); });
return undefined;
}
// coco 73828
Value w10686(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148064[] = {Value(7.0), ({ const Value t148065[] = {G.palm3_2094}; call(G.mid3_2103, undefined, t148065, uint32_t(1)); })}; call(G.set6_2086, undefined, t148064, uint32_t(2)); });
}
// N3 77031
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67015 = c[0]; Value k_67016 = c[1]; Value X_67017 = c[2]; Value a2_67018 = c[3]; Value b_67019 = c[4]; Value c2_67020 = c[5]; 
return Value(({ double t151332 = ({ double t151330 = (num(({ const Value t151328[] = {sd_67015, k_67016, Value((num(X_67017) / num(a2_67018)))}; call(G.noise_30, undefined, t151328, uint32_t(3)); })) * 0.6); (t151330 + (num(({ const Value t151329[] = {sd_67015, add(k_67016, Value(40.0)), Value((num(X_67017) / num(b_67019)))}; call(G.noise_30, undefined, t151329, uint32_t(3)); })) * 0.27)); }); (t151332 + (num(({ const Value t151331[] = {sd_67015, add(k_67016, Value(80.0)), Value((num(X_67017) / num(c2_67020)))}; call(G.noise_30, undefined, t151331, uint32_t(3)); })) * 0.13)); }));
}
// sawgrass 78069
Value w11022(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151682[] = {G.sawgrass_2331}; call(G.soft4_2333, undefined, t151682, uint32_t(1)); });
}
// function 78381
Value w11032(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67292 = c.fn->held_()[0];  Value _2_67293 = c[0]; Value e_67294 = c[1]; 
double a2_67295 = ((((num(e_67294) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_67296 = ({ double t151708 = (1.0 + ((0.13 * (num(({ const Value t151707[] = {s2_67292, e_67294, Value(21.0)}; call(G.hash_29, undefined, t151707, uint32_t(3)); })) - 0.5)) * 2.0)); (t151708 - (truthy(double(i32(num(e_67294)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_67295) * 1.12) * k_67296)), Value((0.92 + ((std::sin(a2_67295) * 1.08) * k_67296)))});
}
// rail_ 79133
double f11090(double x_67804) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_67804 + 62.0) * 0.115))))) * (1.0 - ((x_67804 + 62.0) / 150.0))));
}
// body 80338
Value w11197(const Call& c) { (void)c;     Value K_68498 = c[0]; Value P14_68499 = c[1]; Value a2_68500 = c[2]; Value b_68501 = c[3]; Value c1_68502 = c[4]; Value c2_68503 = c[5]; Value t155471 = c[6]; if (t155471.undef()) t155471 = Value(1.0); Value seated_68504 = t155471; 
(void)({ const Value t155472 = P14_68499; ({ const Value t155473[] = {Value((num(a2_68500) - 0.2)), b_68501, Value(0.4), Value((truthy(seated_68504) ? 0.58 : 0.8)), c1_68502, Value(false)}; invoke(t155472, NM(212), SITE(103061), t155473, uint32_t(6)); }); });
(void)({ const Value t155474 = P14_68499; ({ const Value t155475[] = {a2_68500, add(b_68501, Value((truthy(seated_68504) ? 0.74 : 0.98))), Value(0.15), c2_68503, Value(false)}; invoke(t155474, NM(215), SITE(103062), t155475, uint32_t(5)); }); });
return undefined;
}
// dunes2 80377
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value X_68536 = c[0]; Value z_68537 = c[1]; Value base9_68538 = c[2]; Value k_68539 = c[3]; Value sd_68540 = c[4]; Value w_68541 = c[5]; Value land_68542 = c[6]; 
(void)({ const Value t155526 = land_68542; ({ const Value t155527[] = {X_68536, Value(1000000000.0), Value(0.0)}; invoke(t155526, NM(318), SITE(103085), t155527, uint32_t(3)); }); });
Value shore5_68543 = ({ const Value t155528[] = {land_68542, X_68536, add(({ const Value t155529[] = {sd_68540, X_68536}; call(G.SHORE_2083, undefined, t155529, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2392, undefined, t155528, uint32_t(4)); }); Value n3_68544 = ({ const Value t155530[] = {sd_68540, k_68539, X_68536, z_68537}; call(G.roll3_2390, undefined, t155530, uint32_t(4)); });
if (less(z_68537, shore5_68543, 0)) {
{
double top2_68545 = ({ double t155540 = ({ double t155538 = (({ Value t155533 = ({ const Value t155531[] = {z_68537, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t155531, uint32_t(3)); }); (num(t155533) * (1.0 - num(({ const Value t155532[] = {z_68537, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t155532, uint32_t(3)); })))); }) * 3.4); (t155538 * num(({ const Value t155534[] = {({ Value t155537 = ({ const Value t155535[] = {sd_68540, Value(1625.0), Value((num(X_68536) / 95.0))}; call(G.noise_30, undefined, t155535, uint32_t(3)); }); add(t155537, Value((0.4 * num(({ const Value t155536[] = {sd_68540, Value(1626.0), Value((num(X_68536) / 31.0))}; call(G.noise_30, undefined, t155536, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t155534, uint32_t(3)); }))); }); (t155540 * (1.0 - (0.97 * num(({ const Value t155539[] = {w_68541, X_68536}; call(G.low5_2396, undefined, t155539, uint32_t(2)); }))))); });
return ({ Value t155545 = add(({ const Value t155541[] = {Value((num(base9_68538) - 0.5)), ({ const Value t155542[] = {Value(Jmax(2.2, (num(base9_68538) - 3.2))), Value(0.9), ({ const Value t155543[] = {z_68537, Value(66.0), shore5_68543}; call(G.ease_28, undefined, t155543, uint32_t(3)); })}; call(G.mix_26, undefined, t155542, uint32_t(3)); }), ({ const Value t155544[] = {z_68537, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t155544, uint32_t(3)); })}; call(G.mix_26, undefined, t155541, uint32_t(3)); }), Value(top2_68545)); add(t155545, Value((0.2 * num(n3_68544)))); });
}
}
return Value(((less(z_68537, Value(5000.0), 1) && less(({ const Value t155546[] = {sd_68540, add(k_68539, Value(200.0)), Value((num(X_68536) / 3400.0))}; call(G.noise_30, undefined, t155546, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_68537))) : (-8.0)));
}
// w 81620
Value f11274(double y_69075, double H6_69073) { Globals& G = *now_; 
return ({ const Value t157186[] = {Value(4.4), Value(1.7), Value((y_69075 / H6_69073))}; call(G.mix_26, undefined, t157186, uint32_t(3)); });
}
// B6 82442
Value w11366(const Call& c) { (void)c;     Value w_69674 = c[0]; Value d_69675 = c[1]; Value h4_69676 = c[2]; Value m3_69677 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_69674, d_69675, h4_69676}), m3_69677});
}
// species 83289
Value w11437(const Call& c) { (void)c;     Value r_69870 = c[0]; 
return (less(r_69870, Value(0.74), 0) ? listed({TX(7886), Value(13.0), Value(26.0)}) : (less(r_69870, Value(0.88), 0) ? listed({TX(2043), Value(5.0), Value(10.0)}) : listed({TX(7916), Value(1.2), Value(2.2)})));
}
// underAt 84061
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value w_70012 = c[0]; Value s2_70013 = c[1]; 
Value t_70014 = get(({ const Value t159640[] = {w_70012, s2_70013}; call(G.chapter_2500, undefined, t159640, uint32_t(2)); }), NM(1271), SITE(105378));
return (truthy(({ const Value t159642 = ({ const Value t159641 = t_70014; !truthy(t159641) ? t159641 : Value(less(s2_70013, get(t_70014, NM(64), SITE(105379)), 3)); }); !truthy(t159642) ? t159642 : Value(less(s2_70013, get(t_70014, NM(65), SITE(105380)), 2)); })) ? t_70014 : null);
}
// airAt 84076
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value w_70026 = c[0]; Value s2_70027 = c[1]; 
return Value(!!truthy(({ const Value t159659[] = {w_70026, s2_70027}; call(G.roofOver_2504, undefined, t159659, uint32_t(2)); })));
}
// hall 84525
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70311 = c[0]; Value w_70312 = c[1]; Value h4_70313 = c[2]; Value sd_70314 = c[3]; 
double n3_70315 = 4.0; double W8_70316 = (num(w_70312) / n3_70315);
(void)({ const Value t160166 = B12_70311; ({ const Value t160167[] = {Value(((-num(w_70312)) / 2.0)), Value(0.0), w_70312, Value((num(h4_70313) * 0.72)), ({ Value t160168 = G.STONE3_2526; element(t160168, Jmod(num(add(sd_70314, Value(3.0))), 5.0)); })}; invoke(t160166, NM(212), SITE(105656), t160167, uint32_t(5)); }); });
{ double i_70317 = 0.0;
for (; (i_70317 < n3_70315); (i_70317 = (i_70317 + 1.0))) {
{
double x_70318 = ({ double t160170 = ((-num(w_70312)) / 2.0); (t160170 + (i_70317 * W8_70316)); });
(void)({ const Value t160171 = B12_70311; ({ const Value t160172[] = {listed({listed({Value(x_70318), Value((num(h4_70313) * 0.72))}), listed({Value((x_70318 + (W8_70316 * 0.2))), h4_70313}), listed({Value((x_70318 + W8_70316)), Value((num(h4_70313) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t160171, NM(211), SITE(105657), t160172, uint32_t(2)); }); });
(void)({ const Value t160173 = B12_70311; ({ const Value t160174[] = {listed({listed({Value((x_70318 + 0.4)), Value((num(h4_70313) * 0.74))}), listed({Value((x_70318 + (W8_70316 * 0.2))), Value((num(h4_70313) * 0.97))}), listed({Value((x_70318 + (W8_70316 * 0.26))), Value((num(h4_70313) * 0.92))}), listed({Value((x_70318 + (W8_70316 * 0.1))), Value((num(h4_70313) * 0.74))})}), ({ const Value t160175 = B12_70311; ({ const Value t160176[] = {G.WARM17_2519, Value(0.9), Value(0.3)}; invoke(t160175, NM(81), SITE(105658), t160176, uint32_t(3)); }); }), Value(0.0)}; invoke(t160173, NM(211), SITE(105659), t160174, uint32_t(3)); }); });
}
} }
(void)({ const Value t160177 = B12_70311; ({ const Value t160178[] = {Value((((-num(w_70312)) / 2.0) + 1.0)), Value(((num(w_70312) / 2.0) - 1.0)), Value((num(h4_70313) * 0.4)), Value((num(h4_70313) * 0.66)), Value(4.0), Value((num(h4_70313) * 0.13)), Value(0.8), Value(0.6), sd_70314, Value(0.86)}; invoke(t160177, NM(1585), SITE(105660), t160178, uint32_t(10)); }); });
{ double i_70319 = 0.0;
for (; (i_70319 < 3.0); (i_70319 = (i_70319 + 1.0))) {
{
double x_70320 = ({ double t160180 = ((-num(w_70312)) * 0.36); (t160180 + ((i_70319 * num(w_70312)) * 0.3)); });
(void)({ const Value t160181 = B12_70311; ({ const Value t160182[] = {Value(x_70320), Value(0.0), Value((num(w_70312) * 0.16)), Value((num(h4_70313) * 0.3)), ({ const Value t160183 = B12_70311; ({ const Value t160184[] = {G.AMBER_2523, Value(0.8), Value(0.25)}; invoke(t160183, NM(81), SITE(105661), t160184, uint32_t(3)); }); }), Value(0.5)}; invoke(t160181, NM(212), SITE(105662), t160182, uint32_t(6)); }); });
}
} }
(void)({ const Value t160185 = B12_70311; ({ const Value t160186[] = {add(TX(7973), Value((1.0 + Jmod(num(sd_70314), 9.0)))), Value((num(w_70312) * 0.22)), Value((num(h4_70313) * 0.52)), Value((num(h4_70313) * 0.12)), G.WARM17_2519}; invoke(t160185, NM(60), SITE(105663), t160186, uint32_t(5)); }); });
return undefined;
}
// shed 85266
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70776 = c[0]; 
(void)({ const Value t161255 = E2_70776; ({ const Value t161256[] = {TX(4201), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_70776, NM(92), SITE(106209)))), 3.0))}; invoke(t161255, NM(427), SITE(106210), t161256, uint32_t(6)); }); });
if (less(get(E2_70776, NM(903), SITE(106211)), Value(0.3), 1)) {
{
(void)({ const Value t161257 = get(E2_70776, NM(614), SITE(106212)); ({ const Value t161258[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t161259 = E2_70776; ({ const Value t161260[] = {G.POST_2559}; invoke(t161259, NM(156), SITE(106213), t161260, uint32_t(1)); }); }), Value(true)}; invoke(t161257, NM(212), SITE(106214), t161258, uint32_t(6)); }); });
(void)({ const Value t161261 = E2_70776; ({ const Value t161262[] = {Value(1.0), Value(2.7), made(SHAPE(1767), {TX(856), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t161261, NM(889), SITE(106215), t161262, uint32_t(3)); }); });
}
}
return undefined;
}
// oldshop 91921
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value l_72762 = restArgs(c, 0); 
return ({ Arr* t165718 = array(3); t165718->push(TX(8082)); t165718->push(G.oldshop__5992); spread(t165718, l_72762); const Value t165718r = call(G.whole_2859, undefined, t165718->a, uint32_t(t165718->n)); keep(t165718); t165718r; });
}
// tetra 94424
Value w12183(const Call& c) { (void)c;     Value P14_73646 = c[0]; Value a2_73647 = c[1]; Value b_73648 = c[2]; Value q2_73649 = c[3]; Value t168094 = c[4]; if (t168094.undef()) t168094 = Value(1.0); Value k_73650 = t168094; 
(void)({ const Value t168095 = P14_73646; ({ const Value t168096[] = {listed({listed({Value((num(a2_73647) - (1.0 * num(k_73650)))), b_73648}), listed({Value((num(a2_73647) - (0.55 * num(k_73650)))), add(b_73648, Value((0.15 * num(k_73650))))}), listed({Value((num(a2_73647) - (0.25 * num(k_73650)))), add(b_73648, Value((0.8 * num(k_73650))))}), listed({Value((num(a2_73647) - (0.28 * num(k_73650)))), add(b_73648, Value((1.6 * num(k_73650))))}), listed({add(a2_73647, Value((0.28 * num(k_73650)))), add(b_73648, Value((1.6 * num(k_73650))))}), listed({add(a2_73647, Value((0.25 * num(k_73650)))), add(b_73648, Value((0.8 * num(k_73650))))}), listed({add(a2_73647, Value((0.55 * num(k_73650)))), add(b_73648, Value((0.15 * num(k_73650))))}), listed({add(a2_73647, Value((1.0 * num(k_73650)))), b_73648}), listed({add(a2_73647, Value((0.8 * num(k_73650)))), Value((num(b_73648) - (0.4 * num(k_73650))))}), listed({a2_73647, add(b_73648, Value((0.1 * num(k_73650))))}), listed({Value((num(a2_73647) - (0.8 * num(k_73650)))), Value((num(b_73648) - (0.4 * num(k_73650))))})}), q2_73649}; invoke(t168095, NM(211), SITE(109925), t168096, uint32_t(2)); }); });
return undefined;
}
// reflect 94427
Value w12184(const Call& c) { (void)c;     Value K_73651 = c[0]; Value P14_73652 = c[1]; Value l_73653 = c[2]; Value q2_73654 = c[3]; Value t168097 = c[4]; if (t168097.undef()) t168097 = Value(0.42); Value al_73655 = t168097; 
const Value t168098 = K_73651; needObject(t168098); Value c2_73656 = get(t168098, NM(110), SITE(109926));
(void)({ const Value t168099 = c2_73656; invoke(t168099, NM(54), SITE(109927), nullptr, uint32_t(0)); });
(void)({ const Value t168106 = ({ const Value t168100 = K_73651; ({ const Value t168101[] = {({ const Value t168102 = K_73651; ({ const Value t168103[] = {({ const Value t168104 = get(K_73651, NM(154), SITE(109928)); ({ const Value t168105[] = {q2_73654}; invoke(t168104, NM(237), SITE(109929), t168105, uint32_t(1)); }); }), get(get(K_73651, NM(154), SITE(109930)), NM(246), SITE(109931)), Value(0.35)}; invoke(t168102, NM(199), SITE(109932), t168103, uint32_t(3)); }); }), al_73655}; invoke(t168100, NM(198), SITE(109933), t168101, uint32_t(2)); }); }); set(c2_73656, NM(49), t168106, SITE(109934)); t168106; });
(void)({ const Value t168107 = c2_73656; invoke(t168107, NM(141), SITE(109935), nullptr, uint32_t(0)); });
for (Walk t168108(l_73653); t168108.next();) { const Value t168109 = listOf(t168108.now()); Value a2_73657 = element(t168109, 0.0); Value w_73658 = element(t168109, 1.0); Value h4_73659 = element(t168109, 2.0);
{ double e_73660 = 0.0;
for (; (e_73660 < 7.0); (e_73660 = (e_73660 + 1.0))) {
{
double y_73661 = (({ double t168111 = ((-num(h4_73659)) * 0.5); (t168111 * (e_73660 + 0.4)); }) / 7.0); Value x_73662 = add(a2_73657, Value(({ double t168113 = (0.22 * num(w_73658)); (t168113 * std::sin(({ double t168112 = (num(get(K_73651, NM(105), SITE(109936))) * 1.1); (t168112 + (e_73660 * 1.9)); }))); }))); double W8_73663 = (num(w_73658) * (1.0 - (e_73660 * 0.08)));
(void)({ const Value t168114 = c2_73656; ({ const Value t168115[] = {({ const Value t168116 = P14_73652; ({ const Value t168117[] = {Value((num(x_73662) - (W8_73663 / 2.0)))}; invoke(t168116, NM(90), SITE(109937), t168117, uint32_t(1)); }); }), ({ const Value t168118 = P14_73652; ({ const Value t168119[] = {Value(y_73661)}; invoke(t168118, NM(207), SITE(109938), t168119, uint32_t(1)); }); }), Value((W8_73663 * num(get(P14_73652, NM(200), SITE(109939))))), Value(Jmax(0.7, ({ double t168120 = (num(h4_73659) * 0.042); (t168120 * num(get(P14_73652, NM(200), SITE(109940)))); })))}; invoke(t168114, NM(235), SITE(109941), t168115, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t168121 = c2_73656; invoke(t168121, NM(143), SITE(109942), nullptr, uint32_t(0)); });
(void)({ const Value t168122 = c2_73656; invoke(t168122, NM(61), SITE(109943), nullptr, uint32_t(0)); });
return undefined;
}
// routesign 94901
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_73934 = c[0]; Value q2_73935 = c[1]; Value T4_73936 = c[2]; 
Value P14_73937 = ({ const Value t168763[] = {K_73934, T4_73936}; call(G.at7_2945, undefined, t168763, uint32_t(2)); }); Value f3_73938 = ({ const Value t168764[] = {K_73934}; call(G.near6_2075, undefined, t168764, uint32_t(1)); }); const Value t168767 = listOf(({ Value t168766 = G.ROUTES_2959; element(t168766, ({ const Value t168765[] = {get(q2_73935, NM(92), SITE(110301)), Value(8.0)}; call(G.mod2_2855, undefined, t168765, uint32_t(2)); })); })); Value near1_73939 = element(t168767, 0.0); Value far1_73940 = element(t168767, 1.0); Value gap3_73941 = element(t168767, 2.0); Value no_73942 = element(t168767, 3.0); Value n3_73943 = ({ Value t168769; t168769 = ({ const Value t168773 = ({ Value t168772 = get(get(get(K_73934, NM(101), SITE(110302)), NM(63), SITE(110303)), NM(371), SITE(110304)); element(t168772, get(({ const Value t168770 = get(K_73934, NM(101), SITE(110305)); ({ const Value t168771[] = {get(q2_73935, NM(64), SITE(110306))}; invoke(t168770, NM(6), SITE(110307), t168771, uint32_t(1)); }); }), NM(355), SITE(110308))); }); if (t168773.none()) goto L168768; get(t168773, NM(393), SITE(110309)); }); L168768: t168769; });
double w_73944 = 3.4; Value col_73945 = (truthy(n3_73943) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_73946 = ({ const Value t168774[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_73938, undefined, t168774, uint32_t(1)); });
(void)({ const Value t168775 = P14_73937; ({ const Value t168776[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t168777[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_73938, undefined, t168777, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_73937, NM(200), SITE(110310))))))}; invoke(t168775, NM(213), SITE(110311), t168776, uint32_t(3)); }); });
(void)({ const Value t168778[] = {K_73934, P14_73937, Value(((-w_73944) / 2.0)), Value(2.3), Value(w_73944), Value(1.7), col_73945}; call(G.blue_2956, undefined, t168778, uint32_t(7)); });
{ double e_73947 = 0.0;
for (; (e_73947 < 2.0); (e_73947 = (e_73947 + 1.0))) {
{
const Value t168781 = listOf(({ Value t168780 = G.PLACES4_2958; element(t168780, (truthy(e_73947) ? far1_73940 : near1_73939)); })); Value jp_73948 = element(t168781, 0.0); Value en_73949 = element(t168781, 1.0); double y_73950 = (3.32 - (e_73947 * 0.74)); double km_73951 = ({ double t168783 = (3.0 + double(i32((num(({ const Value t168782[] = {get(q2_73935, NM(92), SITE(110312)), Value(8.0)}; call(G.hash_29, undefined, t168782, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t168783 + (e_73947 * num(gap3_73941))); });
(void)({ const Value t168784 = P14_73937; ({ const Value t168785[] = {jp_73948, Value((-1.5)), Value(y_73950), Value(0.42), W8_73946, TX(35)}; invoke(t168784, NM(60), SITE(110313), t168785, uint32_t(6)); }); });
(void)({ const Value t168786 = P14_73937; ({ const Value t168787[] = {en_73949, Value((-0.42)), Value((y_73950 + 0.04)), Value(0.22), W8_73946, TX(35)}; invoke(t168786, NM(60), SITE(110314), t168787, uint32_t(6)); }); });
(void)({ const Value t168788 = P14_73937; ({ const Value t168789[] = {add(Value(km_73951), TX(26)), Value(1.52), Value(y_73950), Value(0.36), W8_73946, TX(32)}; invoke(t168788, NM(60), SITE(110315), t168789, uint32_t(6)); }); });
}
} }
(void)({ const Value t168790 = P14_73937; ({ const Value t168791[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t168792[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_73938, undefined, t168792, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_73937, NM(200), SITE(110316))))))}; invoke(t168790, NM(213), SITE(110317), t168791, uint32_t(3)); }); });
(void)({ const Value t168793 = P14_73937; ({ const Value t168794[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t168795[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_73938, undefined, t168795, uint32_t(1)); })}; invoke(t168793, NM(211), SITE(110318), t168794, uint32_t(2)); }); });
(void)({ const Value t168796 = P14_73937; ({ const Value t168797[] = {Value(toStr(no_73942)), Value(0.0), Value(1.78), Value(0.27), W8_73946}; invoke(t168796, NM(60), SITE(110319), t168797, uint32_t(5)); }); });
return undefined;
}
// cherrypicnic 95400
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value K_74299 = c[0]; Value q2_74300 = c[1]; Value T4_74301 = c[2]; 
Value P14_74302 = ({ const Value t169934[] = {K_74299, T4_74301}; call(G.at7_2945, undefined, t169934, uint32_t(2)); }); Value f3_74303 = ({ const Value t169935[] = {K_74299}; call(G.near6_2075, undefined, t169935, uint32_t(1)); });
(void)({ const Value t169936[] = {K_74299, P14_74302, Value((-1.4)), Value(7.0), TX(2297), ({ const Value t169937[] = {get(q2_74300, NM(92), SITE(111011)), Value(6.0)}; call(G.mod2_2855, undefined, t169937, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169936, uint32_t(6)); });
(void)({ const Value t169938[] = {K_74299, P14_74302, Value(4.6), Value(6.0), TX(2297), ({ const Value t169939[] = {add(get(q2_74300, NM(92), SITE(111012)), Value(1.0)), Value(6.0)}; call(G.mod2_2855, undefined, t169939, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169938, uint32_t(6)); });
(void)({ const Value t169940 = P14_74302; ({ const Value t169941[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t169942[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_74303, undefined, t169942, uint32_t(1)); })}; invoke(t169940, NM(211), SITE(111013), t169941, uint32_t(2)); }); });
{ double e_74304 = 0.0;
for (; (e_74304 < 5.0); (e_74304 = (e_74304 + 1.0))) {
(void)({ const Value t169944[] = {K_74299, Value(({ double t169945 = (num(get(q2_74300, NM(64), SITE(111014))) - 2.5); (t169945 + (e_74304 * 1.25)); })), Value((num(get(q2_74300, NM(88), SITE(111015))) - 0.25)), ({ Obj* t169946 = object(3); copyInto(t169946, ({ const Value t169947 = K_74299; ({ const Value t169948[] = {({ Value t169949 = get(q2_74300, NM(92), SITE(111016)); add(t169949, Value((e_74304 * 13.0))); })}; invoke(t169947, NM(330), SITE(111017), t169948, uint32_t(1)); }); })); t169946->put(NM(95), ({ Value t169952 = listed({TX(619), TX(8009), TX(8009), TX(619), TX(8009)}); element(t169952, ({ const Value t169950[] = {({ double t169951 = e_74304; add(Value(t169951), get(q2_74300, NM(92), SITE(111018))); }), Value(5.0)}; call(G.mod2_2855, undefined, t169950, uint32_t(2)); })); })); t169946->put(NM(96), Value((((e_74304 > 2.0) || (e_74304 == 1.0)) ? (-1.0) : 1.0))); Value{t169946}; })}; call(G.onFloor_2944, undefined, t169944, uint32_t(4)); });
} }
(void)({ const Value t169953 = P14_74302; ({ const Value t169954[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t169955[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_74303, undefined, t169955, uint32_t(1)); })}; invoke(t169953, NM(212), SITE(111019), t169954, uint32_t(5)); }); });
(void)({ const Value t169956 = P14_74302; ({ const Value t169957[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t169958[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_74303, undefined, t169958, uint32_t(1)); })}; invoke(t169956, NM(212), SITE(111020), t169957, uint32_t(5)); }); });
return undefined;
}
// f3 96137
Value w12359(const Call& c) { (void)c;      
return Value(true);
}
// plain7 96147
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value X_74688 = c[0]; Value z_74689 = c[1]; Value base9_74690 = c[2]; Value k_74691 = c[3]; Value sd_74692 = c[4]; 
Value n3_74693 = ({ const Value t170878[] = {sd_74692, k_74691, X_74688, Value(((num(z_74689) * 0.42) + 230.0)), Value(((num(z_74689) * 0.15) + 70.0)), Value(((num(z_74689) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170878, uint32_t(6)); }); double low9_74694 = ({ double t170879 = (num(base9_74690) - 0.8); (t170879 + ((Jmin(num(z_74689), 900.0) * 0.001) * num(n3_74693))); });
if (less(z_74689, Value(1500.0), 0)) {
return Value(low9_74694);
}
Value on13_74695 = ({ const Value t170880[] = {({ const Value t170881[] = {sd_74692, add(k_74691, Value(160.0)), Value((num(X_74688) / 11000.0))}; call(G.noise_30, undefined, t170881, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t170880, uint32_t(3)); });
return Value((low9_74694 + ({ double t170884 = (num(on13_74695) * (less(z_74689, Value(2500.0), 0) ? 60.0 : (less(z_74689, Value(5000.0), 0) ? 230.0 : (less(z_74689, Value(9000.0), 0) ? 480.0 : (less(z_74689, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t170884 * ({ double t170883 = (0.2 + (1.0 * num(({ const Value t170882[] = {sd_74692, add(k_74691, Value(100.0)), X_74688, Value(((num(z_74689) * 0.24) + 500.0))}; call(G.ribs2_2995, undefined, t170882, uint32_t(4)); })))); (t170883 + (0.16 * num(n3_74693))); })); })));
}
// dim4 98521
Value w12523(const Call& c) { (void)c;     Value c2_75440 = c[0]; Value k_75441 = c[1]; 
return listed({Value((num(element(c2_75440, 0.0)) * num(k_75441))), Value((num(element(c2_75440, 1.0)) * num(k_75441))), Value((num(element(c2_75440, 2.0)) * num(k_75441)))});
}
// at 98869
Value w12531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75457 = c[0]; Value d_75458 = c[1]; 
(void)({ const Value t172052 = listed({X_75457, d_75458}); set(self, NM(201), t172052, SITE(112353)); t172052; });
return self;
}
// up 99216
Value w12580(const Call& c) { (void)c;     Value X_75762 = c[0]; 
return (less(X_75762, Value(170.0), 0) ? TX(8240) : TX(8241));
}
// idOf2 99839
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value w_75888 = c[0]; 
return (truthy(({ Value t173244 = G.SITES_3136; element(t173244, ({ Value t173242; t173242 = ({ const Value t173243 = w_75888; if (t173243.none()) goto L173241; get(t173243, NM(1702), SITE(112987)); }); L173241: t173242; })); })) ? get(w_75888, NM(1702), SITE(112984)) : ({ const Value t173240 = ({ Value t173239 = G.LANDS2_3137; element(t173239, ({ Value t173237; t173237 = get(({ const Value t173238 = w_75888; if (t173238.none()) goto L173236; get(t173238, NM(63), SITE(112985)); }), NM(1), SITE(112986)); L173236: t173237; })); }); truthy(t173240) ? t173240 : TX(3112); }));
}
// function 100549
Value w12659(const Call& c) { (void)c;   Box* k_76182 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_76183 = c[0]; 
(void)(k_76182->v = made(SHAPE(1856), {get(K_76183, NM(247), SITE(113374)), get(K_76183, NM(250), SITE(113375)), get(K_76183, NM(1357), SITE(113376)), get(K_76183, NM(248), SITE(113377)), get(K_76183, NM(252), SITE(113378))}));
return Value(1.0);
}
// function 101016
Value w12771(const Call& c) { (void)c;     Value i_76739 = c[0]; 
return Value((equal(get(i_76739, NM(9), SITE(113888)), TX(17)) || (equal(get(i_76739, NM(9), SITE(113889)), TX(18)) && ({ Value t174682 = get(i_76739, NM(86), SITE(113890)); !equal(t174682, ({ 0.0; undefined; })); }))));
}
// function 101058
Value w12789(const Call& c) { Globals& G = *now_; (void)c;   const Value p_76796 = c.fn->held_()[0]; const Value q2_76797 = c.fn->held_()[1];  Value o_76811 = c[0]; 
return ({ const Value t174731[] = {Value(({ double t174733 = (num(o_76811) - num(element(p_76796, 4.0))); (t174733 / ({ Value t174732 = element(q2_76797, 4.0); (num(t174732) - num(element(p_76796, 4.0))); })); }))}; call(G.clamp_25, undefined, t174731, uint32_t(1)); });
}
// at14 101114
Value f12801(Value p_76891, Value o_76892, Value h4_76893, Value pt_76879) { 
return ({ const Value t174824[] = {p_76891, o_76892, Value((num(h4_76893) - num(get(p_76891, NM(186), SITE(113974)))))}; call(pt_76879, undefined, t174824, uint32_t(3)); });
}
Value w12801(const Call& c) { (void)c; const Value pt_76879 = c.fn->held_()[0]; return Value(f12801(c[0], c[1], c[2], pt_76879)); }
// function 101196
Value w12838(const Call& c) { (void)c;   const Value o_77027 = c.fn->held_()[0];  Value f3_77031 = c[0]; 
return Value((num(({ const Value t175004[] = {f3_77031}; call(o_77027, undefined, t175004, uint32_t(1)); })) - 3.0));
}
// work 101317
Value w12878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_77232 = c[0]; Value s2_77233 = c[1]; Value budget_77234 = c[2]; 
Value t0_77235 = ({ const Value t175195 = global(NM(1009), SITE(114246)); invoke(t175195, NM(919), SITE(114247), nullptr, uint32_t(0)); });
double n3_77237 = 0.0;
if ((({ Value t175196 = get(self, NM(82), SITE(114248)); equal(t175196, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t175198 = get(self, NM(82), SITE(114249)); (num(t175198) - num(({ const Value t175197 = get(get(self, NM(103), SITE(114250)), NM(82), SITE(114251)); !t175197.none() ? t175197 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t175200 = ({ const Value t175199 = get(get(self, NM(103), SITE(114252)), NM(82), SITE(114253)); !t175199.none() ? t175199 : Value(13.0); }); set(self, NM(82), t175200, SITE(114254)); t175200; });
for (Walk t175201(({ const Value t175202 = get(self, NM(2326), SITE(114255)); invoke(t175202, NM(1277), SITE(114256), nullptr, uint32_t(0)); })); t175201.next();) { Value A3_77239 = t175201.now();
(void)({ const Value t175203 = A3_77239; invoke(t175203, NM(70), SITE(114257), nullptr, uint32_t(0)); });
}
}
}
Value l_77238 = ({ const Value t175206 = ({ Arr* t175204 = array(1); spread(t175204, ({ const Value t175205 = get(self, NM(2326), SITE(114258)); invoke(t175205, NM(1277), SITE(114259), nullptr, uint32_t(0)); })); Value{t175204}; }); ({ const Value t175207[] = {Value(function(w12880, "", 2, {s2_77233}, 2))}; invoke(t175206, NM(21), SITE(114260), t175207, uint32_t(1)); }); });
for (Walk t175208(l_77238); t175208.next();) { Value A3_77242 = t175208.now();
while ((!truthy(get(A3_77242, NM(1802), SITE(114261))) && f12879(t0_77235, budget_77234))) {
{
(void)({ const Value t175209 = A3_77242; invoke(t175209, NM(376), SITE(114262), nullptr, uint32_t(0)); });
(n3_77237 = (n3_77237 + 1.0));
}
}
}
for (Walk t175210(listed({get(sc_77232, NM(183), SITE(114263)), get(sc_77232, NM(271), SITE(114264))})); t175210.next();) { Value map_77243 = t175210.now();
for (Walk t175211(({ const Value t175212 = map_77243; invoke(t175212, NM(1277), SITE(114265), nullptr, uint32_t(0)); })); t175211.next();) { Value q2_77244 = t175211.now();
for (Walk t175213(get(q2_77244, NM(419), SITE(114266))); t175213.next();) { Value i_77245 = t175213.now();
if ((!truthy(get(i_77245, NM(838), SITE(114267))) && f12879(t0_77235, budget_77234))) {
{
if (truthy(({ const bool t175214 = equal(get(i_77245, NM(9), SITE(114268)), TX(8260)); !t175214 ? Value(t175214) : get(get(i_77245, NM(1369), SITE(114269)), NM(1802), SITE(114270)); }))) {
{
(void)({ const bool t175215 = true; set(i_77245, NM(838), Value(t175215), SITE(114271)); t175215; });
Value v_77246 = ({ const Value t175216 = get(i_77245, NM(1369), SITE(114272)); ({ const Value t175217[] = {sc_77232, q2_77244, i_77245}; invoke(t175216, NM(1694), SITE(114273), t175217, uint32_t(3)); }); });
if (truthy(lengthOf(v_77246, SITE(114274)))) {
{
(void)({ const Value t175218 = made(SHAPE(1869), {get(get(i_77245, NM(1369), SITE(114275)), NM(104), SITE(114276)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w12881, "free", 0, {}, 0))}); set(i_77245, NM(1690), t175218, SITE(114277)); t175218; });
(void)({ const Value t175222 = ({ const Value t175219 = get(self, NM(286), SITE(114278)); ({ const Value t175220[] = {TX(8020), ({ const Value t175221[] = {v_77246}; construct(global(NM(490), SITE(114279)), t175221, uint32_t(1)); })}; invoke(t175219, NM(1694), SITE(114280), t175220, uint32_t(2)); }); }); set(i_77245, NM(200), t175222, SITE(114281)); t175222; });
}
}
(n3_77237 = (n3_77237 + 1.0));
}
} else {
if ((equal(get(i_77245, NM(9), SITE(114282)), TX(2573)) && equal(map_77243, get(sc_77232, NM(183), SITE(114283))))) {
{
(void)({ const Value t175223 = self; ({ const Value t175224[] = {sc_77232, q2_77244, i_77245}; invoke(t175223, NM(1479), SITE(114284), t175224, uint32_t(3)); }); });
(n3_77237 = (n3_77237 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t175225(l_77238); t175225.next();) { Value A3_77247 = t175225.now();
while (truthy(({ const Value t175230 = ({ const Value t175229 = get(A3_77247, NM(1802), SITE(114285)); !truthy(t175229) ? t175229 : ({ Value t175227; t175227 = ({ const Value t175228 = get(A3_77247, NM(1616), SITE(114286)); if (t175228.none()) goto L175226; lengthOf(t175228, SITE(114287)); }); L175226: t175227; }); }); !truthy(t175230) ? t175230 : Value(f12879(t0_77235, budget_77234)); }))) {
{
(void)({ const Value t175231 = A3_77247; invoke(t175231, NM(2960), SITE(114288), nullptr, uint32_t(0)); });
(n3_77237 = (n3_77237 + 1.0));
}
}
}
return Value(n3_77237);
}
// far 101398
Value w12888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77263 = c[0]; 
Value a2_77264 = ({ const Value t175282 = get(get(self, NM(529), SITE(114339)), NM(75), SITE(114340)); !t175282.none() ? t175282 : get(get(self, NM(529), SITE(114341)), NM(64), SITE(114342)); }); Value b_77265 = ({ const Value t175283 = get(get(self, NM(529), SITE(114343)), NM(76), SITE(114344)); !t175283.none() ? t175283 : get(get(self, NM(529), SITE(114345)), NM(65), SITE(114346)); });
return Value((less(s2_77263, a2_77264, 0) ? (num(a2_77264) - num(s2_77263)) : (less(s2_77263, b_77265, 1) ? (num(s2_77263) - num(b_77265)) : 0.0)));
}
// function 101673
Value w12930(const Call& c) { (void)c;     Value h4_77485 = c[0]; 
return add(get(h4_77485, NM(1650), SITE(114758)), Value(1.2));
}
// helper 102913
Value w12987(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6133;
}
// hold 103034
Value w13000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_77692 = c[0]; Value t_77693 = c[1]; Value pos_77694 = c[2]; 
double w_77695 = (0.5 + (0.5 * std::sin((num(t_77693) * 5.2)))); Value g_77696 = ({ const Value t175977[] = {Value(((-num(pos_77694)) / 1.5))}; call(G.clamp11_3250, undefined, t175977, uint32_t(1)); });
return (equal(what_77692, TX(1338)) ? made(SHAPE(1877), {listed({Value(0.25), ({ const Value t175978[] = {Value((-0.13)), Value((-0.02)), Value(w_77695)}; call(G.mix7_3251, undefined, t175978, uint32_t(3)); })}), listed({({ const Value t175979[] = {Value(0.24), Value(0.13), Value(w_77695)}; call(G.mix7_3251, undefined, t175979, uint32_t(3)); }), ({ const Value t175980[] = {Value(0.12), Value(0.36), Value(w_77695)}; call(G.mix7_3251, undefined, t175980, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_77695))}) : (equal(what_77692, TX(668)) ? made(SHAPE(1877), {listed({({ const Value t175981[] = {Value(0.17), Value(0.31), g_77696}; call(G.mix7_3251, undefined, t175981, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t175982[] = {Value(0.07), Value(0.44), g_77696}; call(G.mix7_3251, undefined, t175982, uint32_t(3)); }), ({ const Value t175983[] = {Value(0.02), Value(0.1), g_77696}; call(G.mix7_3251, undefined, t175983, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_77692, TX(2408)) ? made(SHAPE(1877), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_77692, TX(652)) ? made(SHAPE(1877), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t175984[] = {Value((-0.02)), Value(0.13), Value(w_77695)}; call(G.mix7_3251, undefined, t175984, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1877), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// place4 103965
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_77859 = c[0]; Value out8_77860 = c[1]; Value X_77861 = c[2]; Value o_77862 = c[3]; Value h4_77863 = c[4]; 
Value p_77864 = ({ const Value t176403 = sc_77859; ({ const Value t176404[] = {X_77861, out8_77860}; invoke(t176403, NM(156), SITE(115190), t176404, uint32_t(2)); }); }); Value l_77865 = ({ const Value t176405[] = {p_77864, o_77862}; call(G.bow2_3027, undefined, t176405, uint32_t(2)); });
return listed({({ Value t176406 = get(p_77864, NM(0), SITE(115191)); add(t176406, Value((num(get(p_77864, NM(110), SITE(115192))) * num(l_77865)))); }), Value((num(h4_77863) - num(get(out8_77860, NM(33), SITE(115193))))), ({ Value t176407 = get(p_77864, NM(88), SITE(115194)); add(t176407, Value((num(get(p_77864, NM(97), SITE(115195))) * num(l_77865)))); })});
}
// quad2 105584
Value f13292(Value L2_79156, Value a2_79157, Value b_79158, Value y02_79159, Value y12_79160, double ua_79161, double ub_79162, Value c2_79131) { 
double va_79163 = ({ double t178977 = (num(get(c2_79131, NM(612), SITE(117758))) - num(y02_79159)); (t178977 / ({ Value t178976 = get(c2_79131, NM(612), SITE(117759)); (num(t178976) - num(get(c2_79131, NM(611), SITE(117760)))); })); }); double vb_79164 = ({ double t178979 = (num(get(c2_79131, NM(612), SITE(117761))) - num(y12_79160)); (t178979 / ({ Value t178978 = get(c2_79131, NM(612), SITE(117762)); (num(t178978) - num(get(c2_79131, NM(611), SITE(117763)))); })); });
(void)({ const Value t178980 = L2_79156; ({ const Value t178981[] = {element(a2_79157, 0.0), add(element(a2_79157, 2.0), y02_79159), element(a2_79157, 1.0), Value(ua_79161), Value(va_79163), element(b_79158, 0.0), add(element(b_79158, 2.0), y02_79159), element(b_79158, 1.0), Value(ub_79162), Value(va_79163), element(b_79158, 0.0), add(element(b_79158, 2.0), y12_79160), element(b_79158, 1.0), Value(ub_79162), Value(vb_79164), element(a2_79157, 0.0), add(element(a2_79157, 2.0), y02_79159), element(a2_79157, 1.0), Value(ua_79161), Value(va_79163), element(b_79158, 0.0), add(element(b_79158, 2.0), y12_79160), element(b_79158, 1.0), Value(ub_79162), Value(vb_79164), element(a2_79157, 0.0), add(element(a2_79157, 2.0), y12_79160), element(a2_79157, 1.0), Value(ua_79161), Value(vb_79164)}; invoke(t178980, NM(5), SITE(117764), t178981, uint32_t(30)); }); });
return undefined;
}
// g 106248
Value w13363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79569 = c[0]; Value y02_79570 = c[1]; Value y12_79571 = c[2]; Value stops2_79572 = c[3]; 
if (truthy(({ const Value t179971 = get(self, NM(1147), SITE(118781)); !truthy(t179971) ? t179971 : ({ const Value t179969 = stops2_79572; ({ const Value t179970[] = {Value(function(w13364, "", 1, {}, 2))}; invoke(t179969, NM(8), SITE(118782), t179970, uint32_t(1)); }); }); }))) {
(void)({ const Value t179973 = element(({ const Value t179972[] = {d_79569}; call(G.path3_3392, undefined, t179972, uint32_t(1)); }), 0.0); set(self, NM(115), t179973, SITE(118783)); t179973; });
}
(void)({ const Value t179974 = self; ({ const Value t179975[] = {element(({ const Value t179976[] = {d_79569}; call(G.path3_3392, undefined, t179976, uint32_t(1)); }), 0.0), ({ const Value t179977 = get(self, NM(110), SITE(118784)); ({ const Value t179978[] = {Value(0.0), y02_79570, Value(0.0), y12_79571}; invoke(t179977, NM(233), SITE(118785), t179978, uint32_t(4)); }); }), stops2_79572}; invoke(t179974, NM(3046), SITE(118786), t179975, uint32_t(3)); }); });
return undefined;
}
// back 108600
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79983 = c[0]; 
(void)({ const Value t181364 = P14_79983; ({ const Value t181365[] = {TX(8396), Value(0.5), TX(2429), Value(0.6)}; invoke(t181364, NM(1753), SITE(119218), t181365, uint32_t(4)); }); });
(void)({ const Value t181366 = P14_79983; ({ const Value t181367[] = {TX(8397), Value(0.9), TX(2429), Value(0.7)}; invoke(t181366, NM(168), SITE(119219), t181367, uint32_t(4)); }); });
(void)({ const Value t181368 = P14_79983; ({ const Value t181369[] = {({ const Value t181370[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3413, undefined, t181370, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.8)}; invoke(t181368, NM(168), SITE(119220), t181369, uint32_t(4)); }); });
for (Walk t181371(listed({Value(80.0), Value(116.0), Value(160.0)})); t181371.next();) { Value y_79984 = t181371.now();
(void)({ const Value t181372 = P14_79983; ({ const Value t181373[] = {({ const Value t181374[] = {Value((-50.0)), y_79984, Value((-40.0)), add(y_79984, Value(5.0)), Value(1.0)}; call(G.bx_3413, undefined, t181374, uint32_t(5)); }), TX(2434), Value(0.85)}; invoke(t181372, NM(166), SITE(119221), t181373, uint32_t(3)); }); });
}
(void)({ const Value t181375[] = {P14_79983, ({ const Value t181376[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3413, undefined, t181376, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3456, undefined, t181375, uint32_t(5)); });
(void)({ const Value t181377[] = {P14_79983, ({ const Value t181378[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3413, undefined, t181378, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3455, undefined, t181377, uint32_t(5)); });
(void)({ const Value t181379[] = {P14_79983, Value(0.0), Value(108.0), Value(37.0), TX(2448)}; call(G.spare_3459, undefined, t181379, uint32_t(5)); });
(void)({ const Value t181380 = P14_79983; ({ const Value t181381[] = {({ const Value t181382[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3413, undefined, t181382, uint32_t(5)); }), TX(2434)}; invoke(t181380, NM(166), SITE(119222), t181381, uint32_t(2)); }); });
(void)({ const Value t181383[] = {P14_79983, Value(77.0), Value(4.8), listed({listed({TX(1838), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3475, undefined, t181383, uint32_t(4)); });
(void)({ const Value t181384 = P14_79983; ({ const Value t181385[] = {TX(2459), ({ const Value t181386[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3414, undefined, t181386, uint32_t(3)); })}; invoke(t181384, NM(225), SITE(119223), t181385, uint32_t(2)); }); });
(void)({ const Value t181387 = P14_79983; ({ const Value t181388[] = {({ const Value t181389[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t181389, uint32_t(5)); }), TX(2434)}; invoke(t181387, NM(166), SITE(119224), t181388, uint32_t(2)); }); });
(void)({ const Value t181390 = P14_79983; ({ const Value t181391[] = {({ const Value t181392[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t181392, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t181390, NM(201), SITE(119225), t181391, uint32_t(4)); }); });
(void)({ const Value t181393 = P14_79983; ({ const Value t181394[] = {({ const Value t181395[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3413, undefined, t181395, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181393, NM(76), SITE(119226), t181394, uint32_t(2)); }); });
(void)({ const Value t181396 = P14_79983; ({ const Value t181397[] = {({ const Value t181398[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3413, undefined, t181398, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t181396, NM(166), SITE(119227), t181397, uint32_t(3)); }); });
(void)({ const Value t181399[] = {P14_79983, Value(70.0), TX(1812), Value((-56.0))}; call(G.plate4_6160, undefined, t181399, uint32_t(4)); });
(void)({ const Value t181400[] = {P14_79983, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181400, uint32_t(4)); });
return undefined;
}
// function 109259
Value w13549(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80086 = c.fn->held_()[0];   
(void)({ const Value t182214 = P14_80086; ({ const Value t182215[] = {({ const Value t182216[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182216, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t182214, NM(166), SITE(119454), t182215, uint32_t(2)); }); });
(void)({ const Value t182217 = P14_80086; ({ const Value t182218[] = {({ const Value t182219[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3413, undefined, t182219, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182217, NM(201), SITE(119455), t182218, uint32_t(4)); }); });
return undefined;
}
// lamps 110138
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80231 = c[0]; 
(void)({ const Value t182970 = P15_80231; ({ const Value t182971[] = {({ const Value t182972[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3413, undefined, t182972, uint32_t(5)); }), TX(2434)}; invoke(t182970, NM(76), SITE(119673), t182971, uint32_t(2)); }); });
for (Walk t182973(listed({Value(82.0), Value(102.0)})); t182973.next();) { Value x_80232 = t182973.now();
(void)f4309(P15_80231, TX(173), x_80232, 122.0, 8.6, TX(1413), undefined);
}
(void)({ const Value t182974 = P15_80231; ({ const Value t182975[] = {TX(1838), ({ const Value t182976[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3413, undefined, t182976, uint32_t(5)); })}; invoke(t182974, NM(225), SITE(119674), t182975, uint32_t(2)); }); });
return undefined;
}
// first 110446
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80292 = c[0]; 
(void)({ const Value t183232[] = {P14_80292, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3504, undefined, t183232, uint32_t(4)); });
return undefined;
}
// back 110478
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80301 = c[0]; 
Value e_80302 = ({ const Value t183271[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3414, undefined, t183271, uint32_t(4)); });
(void)({ const Value t183272 = P14_80301; ({ const Value t183273[] = {e_80302, Value(0.9), TX(2429), Value(0.6)}; invoke(t183272, NM(168), SITE(119771), t183273, uint32_t(4)); }); });
(void)({ const Value t183274 = P14_80301; ({ const Value t183275[] = {e_80302, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.7), TX(1557), Value(0.08)}), listed({Value(1.0), TX(1557), Value(0.34)})})}; invoke(t183274, NM(201), SITE(119772), t183275, uint32_t(4)); }); });
(void)({ const Value t183276 = P14_80301; ({ const Value t183277[] = {({ const Value t183278[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3413, undefined, t183278, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.4), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t183276, NM(1752), SITE(119773), t183277, uint32_t(4)); }); });
(void)({ const Value t183279[] = {P14_80301, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3457, undefined, t183279, uint32_t(6)); });
(void)({ const Value t183280 = P14_80301; ({ const Value t183281[] = {({ const Value t183282[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3412, undefined, t183282, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t183280, NM(166), SITE(119774), t183281, uint32_t(2)); }); });
(void)({ const Value t183283 = P14_80301; ({ const Value t183284[] = {({ const Value t183285[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3412, undefined, t183285, uint32_t(4)); }), Value(1.0), TX(1557), Value(0.7)}; invoke(t183283, NM(168), SITE(119775), t183284, uint32_t(4)); }); });
(void)({ const Value t183286 = P14_80301; ({ const Value t183287[] = {({ const Value t183288[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3413, undefined, t183288, uint32_t(5)); }), TX(2447)}; invoke(t183286, NM(166), SITE(119776), t183287, uint32_t(2)); }); });
(void)({ const Value t183289 = P14_80301; ({ const Value t183290[] = {({ const Value t183291[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3413, undefined, t183291, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t183289, NM(201), SITE(119777), t183290, uint32_t(4)); }); });
(void)({ const Value t183292 = P14_80301; ({ const Value t183293[] = {({ const Value t183294[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3414, undefined, t183294, uint32_t(3)); }), TX(2448)}; invoke(t183292, NM(166), SITE(119778), t183293, uint32_t(2)); }); });
(void)({ const Value t183295 = P14_80301; ({ const Value t183296[] = {({ const Value t183297[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3414, undefined, t183297, uint32_t(3)); }), Value(1.2), TX(1414), Value(0.6)}; invoke(t183295, NM(168), SITE(119779), t183296, uint32_t(4)); }); });
(void)f4350(P14_80301, Value(112.0), MISSING);
return undefined;
}
// nose 110665
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80348 = c[0]; 
(void)({ Value t183514 = ({ const Value t183513[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3412, undefined, t183513, uint32_t(4)); }); f4310(P14_80348, t183514, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t183515 = P14_80348; ({ const Value t183516[] = {TX(1838), ({ const Value t183517[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3412, undefined, t183517, uint32_t(4)); })}; invoke(t183515, NM(225), SITE(119843), t183516, uint32_t(2)); }); });
Value d_80349 = ({ const Value t183518[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3415, undefined, t183518, uint32_t(7)); });
(void)({ const Value t183519[] = {P14_80348, d_80349, Value(58.0), Value(67.0)}; call(G.hole2_3438, undefined, t183519, uint32_t(4)); });
(void)({ const Value t183520[] = {P14_80348, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3437, undefined, t183520, uint32_t(6)); });
(void)({ const Value t183521[] = {P14_80348, ({ const Value t183522[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3415, undefined, t183522, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3438, undefined, t183521, uint32_t(4)); });
(void)({ const Value t183523 = P14_80348; ({ const Value t183524[] = {({ const Value t183525[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3413, undefined, t183525, uint32_t(5)); }), TX(2434)}; invoke(t183523, NM(76), SITE(119844), t183524, uint32_t(2)); }); });
(void)({ const Value t183526 = P14_80348; ({ const Value t183527[] = {TX(8514), Value(3.4), TX(2448), Value(1.0)}; invoke(t183526, NM(1753), SITE(119845), t183527, uint32_t(4)); }); });
(void)({ const Value t183528 = P14_80348; ({ const Value t183529[] = {({ const Value t183530[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3413, undefined, t183530, uint32_t(5)); }), TX(2434)}; invoke(t183528, NM(166), SITE(119846), t183529, uint32_t(2)); }); });
(void)({ const Value t183531 = P14_80348; ({ const Value t183532[] = {({ const Value t183533[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3413, undefined, t183533, uint32_t(5)); }), TX(2434)}; invoke(t183531, NM(166), SITE(119847), t183532, uint32_t(2)); }); });
return undefined;
}
// first 111851
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80578 = c[0]; 
(void)({ const Value t184985[] = {P14_80578, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3528, undefined, t184985, uint32_t(4)); });
Value d_80579 = ({ const Value t184986[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3413, undefined, t184986, uint32_t(5)); });
(void)({ const Value t184987 = P14_80578; ({ const Value t184988[] = {d_80579, TX(2448)}; invoke(t184987, NM(166), SITE(120337), t184988, uint32_t(2)); }); });
(void)({ const Value t184989 = P14_80578; ({ const Value t184990[] = {d_80579, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184989, NM(201), SITE(120338), t184990, uint32_t(4)); }); });
(void)({ const Value t184991 = P14_80578; ({ const Value t184992[] = {d_80579, Value(0.6), TX(1414), Value(0.7)}; invoke(t184991, NM(168), SITE(120339), t184992, uint32_t(4)); }); });
(void)({ const Value t184993 = P14_80578; ({ const Value t184994[] = {({ const Value t184995[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3413, undefined, t184995, uint32_t(4)); }), TX(2466)}; invoke(t184993, NM(76), SITE(120340), t184994, uint32_t(2)); }); });
(void)({ const Value t184996 = P14_80578; ({ const Value t184997[] = {({ const Value t184998[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3414, undefined, t184998, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t184996, NM(76), SITE(120341), t184997, uint32_t(3)); }); });
return undefined;
}
// box5 112373
Value w13794(const Call& c) { (void)c;     Value x_80685 = c[0]; Value y_80686 = c[1]; Value w_80687 = c[2]; Value h4_80688 = c[3]; Value t185545 = c[4]; if (t185545.undef()) t185545 = Value(0.0); Value r_80689 = t185545; 
return glue({TX(1625), add(Value((num(x_80685) - (num(w_80687) / 2.0))), r_80689), TX(25), Value((num(y_80686) - (num(h4_80688) / 2.0))), TX(2430), Value((num(w_80687) - (2.0 * num(r_80689)))), TX(2527), r_80689, TX(2528), r_80689, TX(25), r_80689, TX(2431), Value((num(h4_80688) - (2.0 * num(r_80689)))), TX(8639), r_80689, TX(190), Value((-num(r_80689))), TX(25), r_80689, TX(2430), Value(((2.0 * num(r_80689)) - num(w_80687))), TX(2527), Value((-num(r_80689))), TX(2528), Value((-num(r_80689))), TX(25), Value((-num(r_80689))), TX(2431), Value(((2.0 * num(r_80689)) - num(h4_80688))), TX(8639), Value((-num(r_80689))), TX(190), r_80689, TX(25), Value((-num(r_80689))), TX(2427)});
}
// front 112792
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80775 = c[0]; 
Value B12_80776 = ({ const Value t186422[] = {G.S62_3551, TX(8856)}; call(G.hull4_3544, undefined, t186422, uint32_t(2)); });
(void)({ const Value t186423 = P14_80775; ({ const Value t186424[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t186423, NM(518), SITE(120802), t186424, uint32_t(3)); }); });
(void)({ const Value t186425 = P14_80775; ({ const Value t186426[] = {({ const Value t186427[] = {TX(8857)}; call(G.m_3543, undefined, t186427, uint32_t(1)); }), TX(1414)}; invoke(t186425, NM(166), SITE(120803), t186426, uint32_t(2)); }); });
(void)({ const Value t186428 = P14_80775; ({ const Value t186429[] = {B12_80776}; invoke(t186428, NM(166), SITE(120804), t186429, uint32_t(1)); }); });
(void)({ const Value t186430[] = {P14_80775, B12_80776, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3547, undefined, t186430, uint32_t(6)); });
(void)({ const Value t186431 = P14_80775; ({ const Value t186432[] = {({ const Value t186433[] = {TX(8858)}; call(G.m_3543, undefined, t186433, uint32_t(1)); }), TX(1414)}; invoke(t186431, NM(166), SITE(120805), t186432, uint32_t(2)); }); });
(void)({ const Value t186434 = P14_80775; ({ const Value t186435[] = {({ const Value t186436[] = {TX(8859)}; call(G.m_3543, undefined, t186436, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t186434, NM(201), SITE(120806), t186435, uint32_t(4)); }); });
(void)({ const Value t186437 = P14_80775; ({ const Value t186438[] = {({ const Value t186439[] = {TX(8860)}; call(G.s_3542, undefined, t186439, uint32_t(1)); }), Value(0.8), TX(1345), Value(0.55)}; invoke(t186437, NM(1753), SITE(120807), t186438, uint32_t(4)); }); });
(void)({ const Value t186440 = P14_80775; ({ const Value t186441[] = {({ const Value t186442[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3546, undefined, t186442, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t186440, NM(166), SITE(120808), t186441, uint32_t(3)); }); });
(void)({ const Value t186443 = P14_80775; ({ const Value t186444[] = {({ const Value t186445[] = {TX(8861)}; call(G.s_3542, undefined, t186445, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.9)}; invoke(t186443, NM(168), SITE(120809), t186444, uint32_t(4)); }); });
Value K_80777 = ({ const Value t186446[] = {TX(8862)}; call(G.m_3543, undefined, t186446, uint32_t(1)); });
(void)({ const Value t186447 = P14_80775; ({ const Value t186448[] = {K_80777, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.5), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t186447, NM(201), SITE(120810), t186448, uint32_t(4)); }); });
(void)({ const Value t186449 = P14_80775; ({ const Value t186450[] = {({ const Value t186451[] = {TX(8863)}; call(G.s_3542, undefined, t186451, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.85)}; invoke(t186449, NM(1753), SITE(120811), t186450, uint32_t(4)); }); });
(void)({ const Value t186452 = P14_80775; ({ const Value t186453[] = {TX(8864), Value(0.5), TX(2429), Value(0.85)}; invoke(t186452, NM(168), SITE(120812), t186453, uint32_t(4)); }); });
(void)({ const Value t186454 = P14_80775; ({ const Value t186455[] = {({ const Value t186456[] = {TX(8865)}; call(G.m_3543, undefined, t186456, uint32_t(1)); }), TX(1414)}; invoke(t186454, NM(166), SITE(120813), t186455, uint32_t(2)); }); });
(void)({ const Value t186457 = P14_80775; ({ const Value t186458[] = {({ const Value t186459[] = {TX(8866)}; call(G.s_3542, undefined, t186459, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t186457, NM(1753), SITE(120814), t186458, uint32_t(4)); }); });
(void)({ const Value t186460 = P14_80775; ({ const Value t186461[] = {({ const Value t186462[] = {TX(8867)}; call(G.m_3543, undefined, t186462, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1406), Value(0.28)})})}; invoke(t186460, NM(201), SITE(120815), t186461, uint32_t(4)); }); });
(void)({ const Value t186463 = P14_80775; ({ const Value t186464[] = {({ const Value t186465[] = {TX(8868)}; call(G.s_3542, undefined, t186465, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t186463, NM(1754), SITE(120816), t186464, uint32_t(4)); }); });
(void)({ const Value t186466 = P14_80775; ({ const Value t186467[] = {({ const Value t186468[] = {TX(8869)}; call(G.s_3542, undefined, t186468, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.38)})})}; invoke(t186466, NM(1754), SITE(120817), t186467, uint32_t(4)); }); });
(void)({ const Value t186469 = P14_80775; ({ const Value t186470[] = {({ const Value t186471[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3545, undefined, t186471, uint32_t(4)); }), TX(1414)}; invoke(t186469, NM(76), SITE(120818), t186470, uint32_t(2)); }); });
(void)({ const Value t186472 = P14_80775; ({ const Value t186473[] = {({ const Value t186474[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3545, undefined, t186474, uint32_t(4)); }), Value(0.6), TX(2466), Value(0.5)}; invoke(t186472, NM(1753), SITE(120819), t186473, uint32_t(4)); }); });
Value R3_80778 = ({ const Value t186475[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3545, undefined, t186475, uint32_t(4)); });
(void)({ const Value t186476 = P14_80775; ({ const Value t186477[] = {TX(173), R3_80778, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t186476, NM(225), SITE(120820), t186477, uint32_t(3)); }); });
(void)({ const Value t186478 = P14_80775; ({ const Value t186479[] = {R3_80778, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t186478, NM(1754), SITE(120821), t186479, uint32_t(4)); }); });
(void)({ const Value t186480 = P14_80775; ({ const Value t186481[] = {({ const Value t186482[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3545, undefined, t186482, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t186480, NM(76), SITE(120822), t186481, uint32_t(2)); }); });
(void)({ const Value t186483 = P14_80775; ({ const Value t186484[] = {({ const Value t186485[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3545, undefined, t186485, uint32_t(4)); }), Value(0.45), TX(2466), Value(0.8)}; invoke(t186483, NM(1753), SITE(120823), t186484, uint32_t(4)); }); });
(void)({ const Value t186486 = P14_80775; ({ const Value t186487[] = {({ const Value t186488[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3545, undefined, t186488, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t186486, NM(76), SITE(120824), t186487, uint32_t(3)); }); });
(void)({ const Value t186489 = P14_80775; ({ const Value t186490[] = {({ const Value t186491[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3545, undefined, t186491, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t186489, NM(1753), SITE(120825), t186490, uint32_t(4)); }); });
(void)({ const Value t186492 = P14_80775; ({ const Value t186493[] = {({ const Value t186494[] = {TX(8870)}; call(G.s_3542, undefined, t186494, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t186492, NM(1753), SITE(120826), t186493, uint32_t(4)); }); });
(void)({ const Value t186495[] = {P14_80775, B12_80776, Value(41.0), Value(56.0), TX(1345), Value(0.34)}; call(G.band3_3548, undefined, t186495, uint32_t(6)); });
(void)({ const Value t186496 = P14_80775; ({ const Value t186497[] = {({ const Value t186498[] = {TX(8871)}; call(G.s_3542, undefined, t186498, uint32_t(1)); }), TX(1414)}; invoke(t186496, NM(76), SITE(120827), t186497, uint32_t(2)); }); });
(void)({ const Value t186499 = P14_80775; ({ const Value t186500[] = {TX(1838), ({ const Value t186501[] = {TX(8872)}; call(G.s_3542, undefined, t186501, uint32_t(1)); })}; invoke(t186499, NM(225), SITE(120828), t186500, uint32_t(2)); }); });
(void)({ const Value t186502 = P14_80775; ({ const Value t186503[] = {TX(173), ({ const Value t186504[] = {TX(8873)}; call(G.s_3542, undefined, t186504, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t186502, NM(225), SITE(120829), t186503, uint32_t(3)); }); });
(void)({ const Value t186505 = P14_80775; ({ const Value t186506[] = {TX(8874), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t186505, NM(1753), SITE(120830), t186506, uint32_t(4)); }); });
(void)({ const Value t186507 = P14_80775; ({ const Value t186508[] = {({ const Value t186509[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3545, undefined, t186509, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t186507, NM(1753), SITE(120831), t186508, uint32_t(4)); }); });
{ double x_80781 = 67.4;
for (; (x_80781 < 78.0); (void)(x_80781 = (x_80781 + 1.5))) {
(void)({ const Value t186511 = P14_80775; ({ const Value t186512[] = {glue({TX(1625), Value(x_80781), TX(8875)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t186511, NM(1753), SITE(120832), t186512, uint32_t(4)); }); });
} }
(void)({ const Value t186513 = P14_80775; ({ const Value t186514[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t186513, NM(547), SITE(120833), t186514, uint32_t(4)); }); });
Value O2_80779 = ({ const Value t186515[] = {TX(8876)}; call(G.m_3543, undefined, t186515, uint32_t(1)); });
(void)({ const Value t186516 = P14_80775; ({ const Value t186517[] = {O2_80779, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.3)})})}; invoke(t186516, NM(201), SITE(120834), t186517, uint32_t(4)); }); });
(void)({ const Value t186518 = P14_80775; ({ const Value t186519[] = {O2_80779, Value(0.35), TX(2429), Value(0.4)}; invoke(t186518, NM(168), SITE(120835), t186519, uint32_t(4)); }); });
Value I2_80780 = ({ const Value t186520[] = {TX(8877)}; call(G.m_3543, undefined, t186520, uint32_t(1)); });
(void)({ const Value t186521 = P14_80775; ({ const Value t186522[] = {I2_80780, TX(1414)}; invoke(t186521, NM(166), SITE(120836), t186522, uint32_t(2)); }); });
(void)({ const Value t186523 = P14_80775; ({ const Value t186524[] = {({ const Value t186525[] = {TX(8878)}; call(G.m_3543, undefined, t186525, uint32_t(1)); }), TX(1436)}; invoke(t186523, NM(166), SITE(120837), t186524, uint32_t(2)); }); });
(void)({ const Value t186526 = P14_80775; ({ const Value t186527[] = {({ const Value t186528[] = {TX(8879)}; call(G.m_3543, undefined, t186528, uint32_t(1)); }), TX(1345), Value(0.6)}; invoke(t186526, NM(166), SITE(120838), t186527, uint32_t(3)); }); });
(void)({ const Value t186529 = P14_80775; ({ const Value t186530[] = {I2_80780, Value(0.4), TX(2429), Value(0.6)}; invoke(t186529, NM(168), SITE(120839), t186530, uint32_t(4)); }); });
(void)({ const Value t186531 = P14_80775; ({ const Value t186532[] = {({ const Value t186533[] = {TX(8880)}; call(G.s_3542, undefined, t186533, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.55)}; invoke(t186531, NM(1753), SITE(120840), t186532, uint32_t(4)); }); });
(void)({ const Value t186534 = P14_80775; ({ const Value t186535[] = {TX(8881), Value(0.4), TX(2429), Value(0.6)}; invoke(t186534, NM(1753), SITE(120841), t186535, uint32_t(4)); }); });
(void)({ const Value t186536 = P14_80775; ({ const Value t186537[] = {({ const Value t186538[] = {TX(8882)}; call(G.s_3542, undefined, t186538, uint32_t(1)); }), TX(1414)}; invoke(t186536, NM(76), SITE(120842), t186537, uint32_t(2)); }); });
for (Walk t186539(listed({Value(66.4), Value(69.6), Value(72.8)})); t186539.next();) { Value x_80782 = t186539.now();
(void)({ const Value t186540 = P14_80775; ({ const Value t186541[] = {glue({TX(1625), x_80782, TX(8883), add(x_80782, Value(1.6)), TX(8884)}), Value(0.4), TX(2434), Value(1.0)}; invoke(t186540, NM(1753), SITE(120843), t186541, uint32_t(4)); }); });
}
return undefined;
}
// front 112976
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80810 = c[0]; 
Value B12_80811 = ({ const Value t186805[] = {G.S32_3552, TX(8941)}; call(G.hull4_3544, undefined, t186805, uint32_t(2)); });
(void)({ const Value t186806 = P14_80810; ({ const Value t186807[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t186806, NM(518), SITE(120933), t186807, uint32_t(3)); }); });
(void)({ const Value t186808 = P14_80810; ({ const Value t186809[] = {({ const Value t186810[] = {TX(8942)}; call(G.m_3543, undefined, t186810, uint32_t(1)); }), TX(1414)}; invoke(t186808, NM(166), SITE(120934), t186809, uint32_t(2)); }); });
(void)({ const Value t186811 = P14_80810; ({ const Value t186812[] = {B12_80811}; invoke(t186811, NM(166), SITE(120935), t186812, uint32_t(1)); }); });
(void)({ const Value t186813[] = {P14_80810, B12_80811, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3547, undefined, t186813, uint32_t(6)); });
(void)({ const Value t186814 = P14_80810; ({ const Value t186815[] = {({ const Value t186816[] = {TX(8943)}; call(G.m_3543, undefined, t186816, uint32_t(1)); }), TX(1414)}; invoke(t186814, NM(166), SITE(120936), t186815, uint32_t(2)); }); });
(void)({ const Value t186817 = P14_80810; ({ const Value t186818[] = {({ const Value t186819[] = {TX(8944)}; call(G.m_3543, undefined, t186819, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t186817, NM(201), SITE(120937), t186818, uint32_t(4)); }); });
(void)({ const Value t186820 = P14_80810; ({ const Value t186821[] = {({ const Value t186822[] = {TX(8945)}; call(G.s_3542, undefined, t186822, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t186820, NM(168), SITE(120938), t186821, uint32_t(4)); }); });
(void)({ const Value t186823 = P14_80810; ({ const Value t186824[] = {({ const Value t186825[] = {TX(8946)}; call(G.m_3543, undefined, t186825, uint32_t(1)); }), TX(1414), Value(0.55)}; invoke(t186823, NM(166), SITE(120939), t186824, uint32_t(3)); }); });
(void)({ const Value t186826 = P14_80810; ({ const Value t186827[] = {({ const Value t186828[] = {TX(8947)}; call(G.s_3542, undefined, t186828, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t186826, NM(1753), SITE(120940), t186827, uint32_t(4)); }); });
Value K_80812 = ({ const Value t186829[] = {TX(8948)}; call(G.m_3543, undefined, t186829, uint32_t(1)); });
(void)({ const Value t186830 = P14_80810; ({ const Value t186831[] = {K_80812, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.4), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t186830, NM(201), SITE(120941), t186831, uint32_t(4)); }); });
(void)({ const Value t186832 = P14_80810; ({ const Value t186833[] = {({ const Value t186834[] = {TX(8949)}; call(G.s_3542, undefined, t186834, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.85)}; invoke(t186832, NM(168), SITE(120942), t186833, uint32_t(4)); }); });
(void)({ const Value t186835 = P14_80810; ({ const Value t186836[] = {({ const Value t186837[] = {TX(8950)}; call(G.s_3542, undefined, t186837, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.5)})})}; invoke(t186835, NM(1754), SITE(120943), t186836, uint32_t(4)); }); });
(void)({ const Value t186838 = P14_80810; ({ const Value t186839[] = {({ const Value t186840[] = {TX(8951)}; call(G.s_3542, undefined, t186840, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.5)}; invoke(t186838, NM(1753), SITE(120944), t186839, uint32_t(4)); }); });
(void)({ const Value t186841 = P14_80810; ({ const Value t186842[] = {({ const Value t186843[] = {TX(8952)}; call(G.s_3542, undefined, t186843, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t186841, NM(1754), SITE(120945), t186842, uint32_t(4)); }); });
(void)({ const Value t186844 = P14_80810; ({ const Value t186845[] = {({ const Value t186846[] = {TX(8953)}; call(G.s_3542, undefined, t186846, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t186844, NM(1753), SITE(120946), t186845, uint32_t(4)); }); });
Value L2_80813 = ({ const Value t186847[] = {TX(8954)}; call(G.s_3542, undefined, t186847, uint32_t(1)); });
(void)({ const Value t186848 = P14_80810; ({ const Value t186849[] = {L2_80813, TX(1414)}; invoke(t186848, NM(76), SITE(120947), t186849, uint32_t(2)); }); });
(void)({ const Value t186850 = P14_80810; ({ const Value t186851[] = {({ const Value t186852[] = {TX(8955)}; call(G.s_3542, undefined, t186852, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t186850, NM(76), SITE(120948), t186851, uint32_t(2)); }); });
(void)({ const Value t186853 = P14_80810; ({ const Value t186854[] = {({ const Value t186855[] = {TX(8955)}; call(G.s_3542, undefined, t186855, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t186853, NM(1754), SITE(120949), t186854, uint32_t(4)); }); });
(void)({ const Value t186856 = P14_80810; ({ const Value t186857[] = {TX(173), ({ const Value t186858[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3545, undefined, t186858, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t186856, NM(225), SITE(120950), t186857, uint32_t(3)); }); });
(void)({ const Value t186859 = P14_80810; ({ const Value t186860[] = {TX(173), ({ const Value t186861[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3545, undefined, t186861, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t186859, NM(225), SITE(120951), t186860, uint32_t(3)); }); });
(void)({ const Value t186862 = P14_80810; ({ const Value t186863[] = {TX(8301), ({ const Value t186864[] = {TX(8956)}; call(G.s_3542, undefined, t186864, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t186862, NM(225), SITE(120952), t186863, uint32_t(3)); }); });
(void)({ const Value t186865 = P14_80810; ({ const Value t186866[] = {TX(8301), ({ const Value t186867[] = {TX(8957)}; call(G.s_3542, undefined, t186867, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t186865, NM(225), SITE(120953), t186866, uint32_t(3)); }); });
(void)({ const Value t186868 = P14_80810; ({ const Value t186869[] = {TX(1838), ({ const Value t186870[] = {TX(8958)}; call(G.s_3542, undefined, t186870, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t186868, NM(225), SITE(120954), t186869, uint32_t(3)); }); });
(void)({ const Value t186871[] = {P14_80810, B12_80811, Value(32.0), Value(44.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t186871, uint32_t(6)); });
(void)({ const Value t186872 = P14_80810; ({ const Value t186873[] = {({ const Value t186874[] = {TX(8959)}; call(G.m_3543, undefined, t186874, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t186872, NM(201), SITE(120955), t186873, uint32_t(4)); }); });
(void)({ const Value t186875 = P14_80810; ({ const Value t186876[] = {({ const Value t186877[] = {TX(8960)}; call(G.s_3542, undefined, t186877, uint32_t(1)); }), Value(0.3), TX(1345), Value(0.45)}; invoke(t186875, NM(168), SITE(120956), t186876, uint32_t(4)); }); });
Value M7_80814 = ({ const Value t186878[] = {TX(8961)}; call(G.m_3543, undefined, t186878, uint32_t(1)); });
(void)({ const Value t186879 = P14_80810; ({ const Value t186880[] = {M7_80814, TX(1414)}; invoke(t186879, NM(166), SITE(120957), t186880, uint32_t(2)); }); });
(void)({ const Value t186881 = P14_80810; ({ const Value t186882[] = {M7_80814, Value(0.4), TX(2429), Value(0.8)}; invoke(t186881, NM(168), SITE(120958), t186882, uint32_t(4)); }); });
(void)({ const Value t186883 = P14_80810; ({ const Value t186884[] = {({ const Value t186885[] = {TX(8962)}; call(G.s_3542, undefined, t186885, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t186883, NM(1754), SITE(120959), t186884, uint32_t(4)); }); });
{ double r_80816 = 0.0;
for (; (r_80816 < 8.0); (r_80816 = (r_80816 + 1.0))) {
{ double q2_80817 = 0.0;
for (; (q2_80817 < 12.0); (q2_80817 = (q2_80817 + 1.0))) {
{
double x_80818 = (40.0 + (q2_80817 * 3.8)); double y_80819 = ({ double t186888 = (20.6 + (r_80816 * 2.2)); (t186888 + (truthy(double(i32(q2_80817) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_80819 < (28.6 - ((x_80818 - 38.0) * 0.47))) || (y_80819 > (29.4 + ((x_80818 - 38.0) * 0.2)))) || (x_80818 > (83.4 - (Jmax(0.0, (y_80819 - 25.0)) * 0.86)))) || (y_80819 < 21.6))) {
continue;
}
(void)({ const Value t186889 = P14_80810; ({ const Value t186890[] = {glue({TX(1625), Value((x_80818 - 1.4)), TX(25), Value((y_80819 + 1.1)), TX(2426), Value((x_80818 + 1.4)), TX(25), Value((y_80819 + 1.1)), TX(2426), Value((x_80818 + 2.4)), TX(25), Value(y_80819), TX(2426), Value((x_80818 + 1.4)), TX(25), Value((y_80819 - 1.1)), TX(2426), Value((x_80818 - 1.4)), TX(25), Value((y_80819 - 1.1)), TX(2426), Value((x_80818 - 2.4)), TX(25), Value(y_80819), TX(2427)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t186889, NM(1753), SITE(120960), t186890, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t186891 = P14_80810; ({ const Value t186892[] = {({ const Value t186893[] = {TX(8963)}; call(G.m_3543, undefined, t186893, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t186891, NM(166), SITE(120961), t186892, uint32_t(2)); }); });
{ double x_80820 = 2.0;
for (; (x_80820 < 32.0); (void)(x_80820 = (x_80820 + 3.0))) {
(void)({ const Value t186895 = P14_80810; ({ const Value t186896[] = {glue({TX(1625), Value(x_80820), TX(8964)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t186895, NM(1753), SITE(120962), t186896, uint32_t(4)); }); });
} }
(void)({ const Value t186897 = P14_80810; ({ const Value t186898[] = {({ const Value t186899[] = {TX(8965)}; call(G.s_3542, undefined, t186899, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t186897, NM(1753), SITE(120963), t186898, uint32_t(4)); }); });
{ double y_80821 = 17.0;
for (; (y_80821 < 24.6); (void)(y_80821 = (y_80821 + 2.2))) {
(void)({ const Value t186901 = P14_80810; ({ const Value t186902[] = {glue({TX(1625), Value((-(48.0 - ((y_80821 - 14.0) * 1.5)))), TX(25), Value(y_80821), TX(8728), Value((48.0 - ((y_80821 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t186901, NM(168), SITE(120964), t186902, uint32_t(4)); }); });
} }
{ double x_80822 = 3.0;
for (; (x_80822 < 44.0); (void)(x_80822 = (x_80822 + 4.0))) {
(void)({ const Value t186904 = P14_80810; ({ const Value t186905[] = {glue({TX(1625), Value(x_80822), TX(8966), Value(Jmin(24.4, (15.6 + ((46.0 - x_80822) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t186904, NM(1753), SITE(120965), t186905, uint32_t(4)); }); });
} }
Value F6_80815 = ({ const Value t186906[] = {TX(8967)}; call(G.s_3542, undefined, t186906, uint32_t(1)); });
(void)({ const Value t186907 = P14_80810; ({ const Value t186908[] = {F6_80815}; invoke(t186907, NM(76), SITE(120966), t186908, uint32_t(1)); }); });
(void)({ const Value t186909 = P14_80810; ({ const Value t186910[] = {F6_80815, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.35), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t186909, NM(1754), SITE(120967), t186910, uint32_t(4)); }); });
(void)({ const Value t186911 = P14_80810; ({ const Value t186912[] = {({ const Value t186913[] = {TX(8968)}; call(G.s_3542, undefined, t186913, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t186911, NM(1753), SITE(120968), t186912, uint32_t(4)); }); });
(void)({ const Value t186914 = P14_80810; ({ const Value t186915[] = {({ const Value t186916[] = {TX(8969)}; call(G.s_3542, undefined, t186916, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.5)}; invoke(t186914, NM(1753), SITE(120969), t186915, uint32_t(4)); }); });
(void)({ const Value t186917 = P14_80810; ({ const Value t186918[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t186917, NM(547), SITE(120970), t186918, uint32_t(4)); }); });
(void)({ const Value t186919 = P14_80810; ({ const Value t186920[] = {({ const Value t186921[] = {TX(8970)}; call(G.m_3543, undefined, t186921, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t186919, NM(166), SITE(120971), t186920, uint32_t(2)); }); });
(void)({ const Value t186922 = P14_80810; ({ const Value t186923[] = {({ const Value t186924[] = {TX(8971)}; call(G.s_3542, undefined, t186924, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t186922, NM(168), SITE(120972), t186923, uint32_t(4)); }); });
return undefined;
}
// box6 114567
Value w13874(const Call& c) { (void)c;     Value x_81268 = c[0]; Value y_81269 = c[1]; Value w_81270 = c[2]; Value h4_81271 = c[3]; Value t190055 = c[4]; if (t190055.undef()) t190055 = Value(0.0); Value q2_81272 = t190055; 
return (truthy(q2_81272) ? glue({TX(1625), add(x_81268, q2_81272), TX(25), y_81269, TX(2430), Value((num(w_81270) - (2.0 * num(q2_81272)))), TX(8308), q2_81272, TX(25), q2_81272, TX(9542), q2_81272, TX(25), q2_81272, TX(2431), Value((num(h4_81271) - (2.0 * num(q2_81272)))), TX(8308), q2_81272, TX(25), q2_81272, TX(9542), Value((-num(q2_81272))), TX(25), q2_81272, TX(2430), Value(((2.0 * num(q2_81272)) - num(w_81270))), TX(8308), q2_81272, TX(25), q2_81272, TX(9542), Value((-num(q2_81272))), TX(25), Value((-num(q2_81272))), TX(2431), Value(((2.0 * num(q2_81272)) - num(h4_81271))), TX(8308), q2_81272, TX(25), q2_81272, TX(9542), q2_81272, TX(25), Value((-num(q2_81272))), TX(2427)}) : glue({TX(1625), x_81268, TX(25), y_81269, TX(2430), w_81270, TX(2431), h4_81271, TX(2430), Value((-num(w_81270))), TX(2427)}));
}
// front 116667
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81733 = c[0]; 
(void)({ const Value t194382[] = {P14_81733, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3585, undefined, t194382, uint32_t(2)); });
(void)({ const Value t194383[] = {P14_81733, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194383, uint32_t(3)); });
(void)({ const Value t194384 = P14_81733; ({ const Value t194385[] = {({ const Value t194386[] = {TX(10350)}; call(G.half2_3567, undefined, t194386, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194384, NM(166), SITE(123494), t194385, uint32_t(2)); }); });
(void)({ const Value t194387 = P14_81733; ({ const Value t194388[] = {TX(10351), Value(2.0), TX(2447), Value(1.0)}; invoke(t194387, NM(1753), SITE(123495), t194388, uint32_t(4)); }); });
Value e_81734 = ({ const Value t194389[] = {TX(10352)}; call(G.shut_3569, undefined, t194389, uint32_t(1)); });
(void)({ const Value t194390 = P14_81733; ({ const Value t194391[] = {e_81734, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t194390, NM(166), SITE(123496), t194391, uint32_t(2)); }); });
(void)({ const Value t194392 = P14_81733; ({ const Value t194393[] = {e_81734, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t194392, NM(201), SITE(123497), t194393, uint32_t(4)); }); });
(void)({ const Value t194394 = P14_81733; ({ const Value t194395[] = {TX(10353), Value(2.6), TX(1436), Value(1.0)}; invoke(t194394, NM(1753), SITE(123498), t194395, uint32_t(4)); }); });
(void)({ const Value t194396[] = {P14_81733, ({ const Value t194397[] = {TX(10354)}; call(G.half2_3567, undefined, t194397, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3586, undefined, t194396, uint32_t(4)); });
Value t_81735 = ({ const Value t194398[] = {TX(10355)}; call(G.half2_3567, undefined, t194398, uint32_t(1)); });
(void)({ const Value t194399 = P14_81733; ({ const Value t194400[] = {t_81735}; invoke(t194399, NM(166), SITE(123499), t194400, uint32_t(1)); }); });
(void)({ const Value t194401 = P14_81733; ({ const Value t194402[] = {t_81735, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194401, NM(201), SITE(123500), t194402, uint32_t(4)); }); });
(void)({ const Value t194403 = P14_81733; ({ const Value t194404[] = {t_81735, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t194403, NM(1752), SITE(123501), t194404, uint32_t(4)); }); });
(void)({ const Value t194405 = P14_81733; ({ const Value t194406[] = {t_81735, Value(0.4), TX(2429), Value(0.7)}; invoke(t194405, NM(168), SITE(123502), t194406, uint32_t(4)); }); });
(void)({ const Value t194407 = P14_81733; ({ const Value t194408[] = {({ const Value t194409[] = {TX(10356)}; call(G.shut_3569, undefined, t194409, uint32_t(1)); }), TX(1414)}; invoke(t194407, NM(76), SITE(123503), t194408, uint32_t(2)); }); });
for (Walk t194410(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t194410.next();) { Value y_81738 = t194410.now();
(void)({ const Value t194411 = P14_81733; ({ const Value t194412[] = {glue({TX(8458), y_81738, TX(10357)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t194411, NM(1753), SITE(123504), t194412, uint32_t(4)); }); });
}
(void)({ const Value t194413[] = {P14_81733, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3585, undefined, t194413, uint32_t(2)); });
(void)({ const Value t194414[] = {P14_81733, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3588, undefined, t194414, uint32_t(4)); });
(void)({ const Value t194415[] = {P14_81733, ({ const Value t194416[] = {TX(10358)}; call(G.run4_3570, undefined, t194416, uint32_t(1)); }), Value(2.1), TX(2447)}; call(G.tube6_3593, undefined, t194415, uint32_t(4)); });
(void)({ const Value t194417 = P14_81733; ({ const Value t194418[] = {TX(10359), Value(1.4), TX(2447), Value(1.0)}; invoke(t194417, NM(168), SITE(123505), t194418, uint32_t(4)); }); });
(void)({ const Value t194419 = P14_81733; ({ const Value t194420[] = {({ const Value t194421[] = {TX(10339)}; call(G.run4_3570, undefined, t194421, uint32_t(1)); }), Value(0.9), TX(2447), Value(1.0)}; invoke(t194419, NM(1753), SITE(123506), t194420, uint32_t(4)); }); });
(void)({ const Value t194422[] = {P14_81733, TX(10338), Value(3.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194422, uint32_t(5)); });
(void)({ const Value t194423[] = {P14_81733, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194423, uint32_t(3)); });
for (Walk t194424(listed({listed({TX(10360), Value(3.6), TX(2447)}), listed({TX(10361), Value(4.4), TX(2466)}), listed({TX(10362), Value(6.0), ({ const Value t194426[] = {P14_81733}; call(G.second_3594, undefined, t194426, uint32_t(1)); })})})); t194424.next();) { const Value t194425 = listOf(t194424.now()); Value d_81739 = element(t194425, 0.0); Value w_81740 = element(t194425, 1.0); Value q2_81741 = element(t194425, 2.0);
{
(void)({ const Value t194427 = P14_81733; ({ const Value t194428[] = {d_81739, add(w_81740, Value(0.5)), TX(1414), Value(0.7)}; invoke(t194427, NM(1753), SITE(123507), t194428, uint32_t(4)); }); });
(void)({ const Value t194429 = P14_81733; ({ const Value t194430[] = {d_81739, w_81740, q2_81741, Value(1.0)}; invoke(t194429, NM(1753), SITE(123508), t194430, uint32_t(4)); }); });
(void)({ const Value t194431 = P14_81733; ({ const Value t194432[] = {d_81739, Value((num(w_81740) * 0.25)), TX(1557), Value(0.25)}; invoke(t194431, NM(1753), SITE(123509), t194432, uint32_t(4)); }); });
}
}
{ double y_81742 = 56.0;
for (; (y_81742 < 88.0); (void)(y_81742 = (y_81742 + 2.4))) {
(void)({ const Value t194434 = P14_81733; ({ const Value t194435[] = {glue({TX(10363), ({ const Value t194436[] = {Value(y_81742)}; call(G.R_3563, undefined, t194436, uint32_t(1)); }), TX(10364)}), Value(0.5), TX(1414), Value(0.5)}; invoke(t194434, NM(1753), SITE(123510), t194435, uint32_t(4)); }); });
} }
(void)({ const Value t194437 = P14_81733; ({ const Value t194438[] = {({ const Value t194439[] = {TX(10365)}; call(G.shut_3569, undefined, t194439, uint32_t(1)); }), ({ const Value t194440[] = {P14_81733}; call(G.second_3594, undefined, t194440, uint32_t(1)); })}; invoke(t194437, NM(76), SITE(123511), t194438, uint32_t(2)); }); });
(void)({ const Value t194441[] = {P14_81733, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3592, undefined, t194441, uint32_t(4)); });
(void)({ const Value t194442 = P14_81733; ({ const Value t194443[] = {({ const Value t194444[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3572, undefined, t194444, uint32_t(5)); }), TX(2447)}; invoke(t194442, NM(166), SITE(123512), t194443, uint32_t(2)); }); });
(void)({ const Value t194445 = P14_81733; ({ const Value t194446[] = {({ const Value t194447[] = {TX(10366)}; call(G.shut_3569, undefined, t194447, uint32_t(1)); }), TX(2434)}; invoke(t194445, NM(166), SITE(123513), t194446, uint32_t(2)); }); });
(void)({ const Value t194448 = P14_81733; ({ const Value t194449[] = {({ const Value t194450[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3571, undefined, t194450, uint32_t(3)); }), TX(2447)}; invoke(t194448, NM(76), SITE(123514), t194449, uint32_t(2)); }); });
Value g_81736 = ({ const Value t194451[] = {TX(10367)}; call(G.half2_3567, undefined, t194451, uint32_t(1)); });
(void)({ const Value t194452 = P14_81733; ({ const Value t194453[] = {g_81736}; invoke(t194452, NM(166), SITE(123515), t194453, uint32_t(1)); }); });
(void)({ const Value t194454 = P14_81733; ({ const Value t194455[] = {g_81736, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.22), TX(1748), Value(0.5)}), listed({Value(0.28), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194454, NM(201), SITE(123516), t194455, uint32_t(4)); }); });
(void)({ const Value t194456 = P14_81733; ({ const Value t194457[] = {g_81736, Value(0.4), TX(2429), Value(0.75)}; invoke(t194456, NM(168), SITE(123517), t194457, uint32_t(4)); }); });
Value m3_81737 = ({ const Value t194458[] = {TX(10368)}; call(G.half2_3567, undefined, t194458, uint32_t(1)); });
(void)({ const Value t194459 = P14_81733; ({ const Value t194460[] = {m3_81737}; invoke(t194459, NM(166), SITE(123518), t194460, uint32_t(1)); }); });
(void)({ const Value t194461 = P14_81733; ({ const Value t194462[] = {m3_81737, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.45), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t194461, NM(201), SITE(123519), t194462, uint32_t(4)); }); });
(void)({ const Value t194463 = P14_81733; ({ const Value t194464[] = {m3_81737, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.25), TX(1748), Value(0.0)}), listed({Value(0.75), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t194463, NM(1752), SITE(123520), t194464, uint32_t(4)); }); });
(void)({ const Value t194465 = P14_81733; ({ const Value t194466[] = {m3_81737, Value(0.45), TX(2429), Value(0.75)}; invoke(t194465, NM(168), SITE(123521), t194466, uint32_t(4)); }); });
(void)({ const Value t194467 = P14_81733; ({ const Value t194468[] = {({ const Value t194469[] = {TX(10369)}; call(G.half2_3567, undefined, t194469, uint32_t(1)); }), TX(1414)}; invoke(t194467, NM(166), SITE(123522), t194468, uint32_t(2)); }); });
(void)({ const Value t194470 = P14_81733; ({ const Value t194471[] = {TX(173), ({ const Value t194472[] = {TX(10370)}; call(G.shut_3569, undefined, t194472, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t194470, NM(225), SITE(123523), t194471, uint32_t(3)); }); });
(void)({ const Value t194473 = P14_81733; ({ const Value t194474[] = {({ const Value t194475[] = {TX(10371)}; call(G.half2_3567, undefined, t194475, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t194473, NM(201), SITE(123524), t194474, uint32_t(4)); }); });
for (Walk t194476(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t194476.next();) { Value x_81743 = t194476.now();
(void)({ const Value t194477 = P14_81733; ({ const Value t194478[] = {glue({TX(1625), x_81743, TX(10372)}), Value(0.25), TX(2434), Value(0.4)}; invoke(t194477, NM(168), SITE(123525), t194478, uint32_t(4)); }); });
}
return undefined;
}
// dash 116726
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81746 = c[0]; 
(void)({ const Value t194488 = P14_81746; ({ const Value t194489[] = {({ const Value t194490[] = {TX(10375)}; call(G.run4_3570, undefined, t194490, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t194488, NM(1753), SITE(123530), t194489, uint32_t(4)); }); });
Value m3_81747 = ({ const Value t194491[] = {TX(10376)}; call(G.half2_3567, undefined, t194491, uint32_t(1)); });
(void)({ const Value t194492 = P14_81746; ({ const Value t194493[] = {m3_81747}; invoke(t194492, NM(166), SITE(123531), t194493, uint32_t(1)); }); });
(void)({ const Value t194494 = P14_81746; ({ const Value t194495[] = {m3_81747, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t194494, NM(201), SITE(123532), t194495, uint32_t(4)); }); });
(void)({ const Value t194496 = P14_81746; ({ const Value t194497[] = {m3_81747, Value(0.45), TX(2429), Value(0.7)}; invoke(t194496, NM(168), SITE(123533), t194497, uint32_t(4)); }); });
Value h4_81748 = ({ const Value t194498[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_3572, undefined, t194498, uint32_t(5)); });
(void)({ const Value t194499 = P14_81746; ({ const Value t194500[] = {h4_81748, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194499, NM(166), SITE(123534), t194500, uint32_t(2)); }); });
(void)({ const Value t194501 = P14_81746; ({ const Value t194502[] = {h4_81748, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194501, NM(201), SITE(123535), t194502, uint32_t(4)); }); });
(void)({ const Value t194503 = P14_81746; ({ const Value t194504[] = {h4_81748, Value(0.4), TX(1414), Value(0.8)}; invoke(t194503, NM(168), SITE(123536), t194504, uint32_t(4)); }); });
for (Walk t194505(listed({Value((-7.4)), Value(7.4)})); t194505.next();) { Value x_81751 = t194505.now();
(void)({ const Value t194506 = P14_81746; ({ const Value t194507[] = {({ const Value t194508[] = {x_81751, Value((-36.6)), Value(0.8)}; call(G.ov2_3571, undefined, t194508, uint32_t(3)); }), TX(2447)}; invoke(t194506, NM(166), SITE(123537), t194507, uint32_t(2)); }); });
}
Value y_81749 = ({ const Value t194509[] = {TX(10377)}; call(G.half2_3567, undefined, t194509, uint32_t(1)); });
(void)({ const Value t194510 = P14_81746; ({ const Value t194511[] = {y_81749, TX(2447)}; invoke(t194510, NM(166), SITE(123538), t194511, uint32_t(2)); }); });
(void)({ const Value t194512 = P14_81746; ({ const Value t194513[] = {y_81749, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194512, NM(201), SITE(123539), t194513, uint32_t(4)); }); });
(void)({ const Value t194514 = P14_81746; ({ const Value t194515[] = {y_81749, Value(0.4), TX(1414), Value(0.7)}; invoke(t194514, NM(168), SITE(123540), t194515, uint32_t(4)); }); });
(void)({ const Value t194516 = P14_81746; ({ const Value t194517[] = {({ const Value t194518[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_3571, undefined, t194518, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t194516, NM(76), SITE(123541), t194517, uint32_t(2)); }); });
(void)({ const Value t194519 = P14_81746; ({ const Value t194520[] = {({ const Value t194521[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_3571, undefined, t194521, uint32_t(3)); }), TX(2466)}; invoke(t194519, NM(76), SITE(123542), t194520, uint32_t(2)); }); });
Value t_81750 = ({ const Value t194522[] = {TX(10378)}; call(G.half2_3567, undefined, t194522, uint32_t(1)); });
(void)({ const Value t194523 = P14_81746; ({ const Value t194524[] = {t_81750}; invoke(t194523, NM(166), SITE(123543), t194524, uint32_t(1)); }); });
(void)({ const Value t194525 = P14_81746; ({ const Value t194526[] = {t_81750, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194525, NM(201), SITE(123544), t194526, uint32_t(4)); }); });
(void)({ const Value t194527 = P14_81746; ({ const Value t194528[] = {t_81750, Value(0.45), TX(2429), Value(0.7)}; invoke(t194527, NM(168), SITE(123545), t194528, uint32_t(4)); }); });
return undefined;
}
// bonnet 117292
Value w13995(const Call& c) { (void)c;     Value P14_81917 = c[0]; 
(void)({ const Value t195399 = P14_81917; ({ const Value t195400[] = {TX(10547), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195399, NM(201), SITE(123874), t195400, uint32_t(4)); }); });
(void)({ const Value t195401 = P14_81917; ({ const Value t195402[] = {TX(10548), Value(0.4), TX(2429), Value(0.6)}; invoke(t195401, NM(168), SITE(123875), t195402, uint32_t(4)); }); });
Value S37_81918 = TX(10549);
(void)({ const Value t195403 = P14_81917; ({ const Value t195404[] = {S37_81918}; invoke(t195403, NM(166), SITE(123876), t195404, uint32_t(1)); }); });
(void)({ const Value t195405 = P14_81917; ({ const Value t195406[] = {S37_81918, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t195405, NM(201), SITE(123877), t195406, uint32_t(4)); }); });
(void)({ const Value t195407 = P14_81917; ({ const Value t195408[] = {S37_81918, Value(0.4), TX(2429), Value(0.6)}; invoke(t195407, NM(168), SITE(123878), t195408, uint32_t(4)); }); });
(void)({ const Value t195409 = P14_81917; ({ const Value t195410[] = {TX(10550), Value(0.9), TX(1414), Value(1.0)}; invoke(t195409, NM(168), SITE(123879), t195410, uint32_t(4)); }); });
(void)({ const Value t195411 = P14_81917; ({ const Value t195412[] = {TX(10551), Value(0.9), TX(1414), Value(1.0)}; invoke(t195411, NM(168), SITE(123880), t195412, uint32_t(4)); }); });
return undefined;
}
// bonnet 118987
Value w14076(const Call& c) { (void)c;     Value P14_82350 = c[0]; 
Value d_82351 = TX(11178);
(void)({ const Value t198341 = P14_82350; ({ const Value t198342[] = {d_82351, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198341, NM(201), SITE(125044), t198342, uint32_t(4)); }); });
(void)({ const Value t198343 = P14_82350; ({ const Value t198344[] = {TX(11179), Value(0.8), TX(1406), Value(0.5)}; invoke(t198343, NM(168), SITE(125045), t198344, uint32_t(4)); }); });
(void)({ const Value t198345 = P14_82350; ({ const Value t198346[] = {TX(11180), Value(0.8), TX(1406), Value(0.5)}; invoke(t198345, NM(168), SITE(125046), t198346, uint32_t(4)); }); });
(void)({ const Value t198347 = P14_82350; ({ const Value t198348[] = {TX(11181), Value(0.8), TX(1414), Value(0.9)}; invoke(t198347, NM(168), SITE(125047), t198348, uint32_t(4)); }); });
(void)({ const Value t198349 = P14_82350; ({ const Value t198350[] = {TX(11182), Value(0.8), TX(1414), Value(0.9)}; invoke(t198349, NM(168), SITE(125048), t198350, uint32_t(4)); }); });
return undefined;
}
// bonnet 119151
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82373 = c[0]; 
Value mid6_82374 = TX(11221); Value wl_82375 = TX(11222); Value wr_82376 = TX(11223);
(void)({ const Value t198647 = P14_82373; ({ const Value t198648[] = {mid6_82374, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198647, NM(201), SITE(125153), t198648, uint32_t(4)); }); });
(void)({ const Value t198649 = P14_82373; ({ const Value t198650[] = {TX(11224), Value(0.4), TX(2429), Value(0.4)}; invoke(t198649, NM(168), SITE(125154), t198650, uint32_t(4)); }); });
for (Walk t198651(listed({wl_82375, wr_82376})); t198651.next();) { Value d_82377 = t198651.now();
{
(void)({ const Value t198652 = P14_82373; ({ const Value t198653[] = {d_82377, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198652, NM(201), SITE(125155), t198653, uint32_t(4)); }); });
(void)({ const Value t198654 = P14_82373; ({ const Value t198655[] = {d_82377, Value(0.4), TX(2429), Value(0.5)}; invoke(t198654, NM(168), SITE(125156), t198655, uint32_t(4)); }); });
}
}
(void)({ const Value t198656 = P14_82373; ({ const Value t198657[] = {TX(11225), Value(0.7), TX(2447), Value(0.9)}; invoke(t198656, NM(168), SITE(125157), t198657, uint32_t(4)); }); });
(void)({ const Value t198658 = P14_82373; ({ const Value t198659[] = {TX(11226), Value(0.7), TX(2447), Value(0.9)}; invoke(t198658, NM(168), SITE(125158), t198659, uint32_t(4)); }); });
(void)({ const Value t198660 = P14_82373; ({ const Value t198661[] = {({ const Value t198662[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3653, undefined, t198662, uint32_t(4)); }), TX(1413)}; invoke(t198660, NM(166), SITE(125159), t198661, uint32_t(2)); }); });
(void)({ const Value t198663 = P14_82373; ({ const Value t198664[] = {({ const Value t198665[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3653, undefined, t198665, uint32_t(4)); }), TX(1413)}; invoke(t198663, NM(166), SITE(125160), t198664, uint32_t(2)); }); });
return undefined;
}
// at14 124144
Value f14295(Value l_83839, Value X_83835, Value L2_83834) { 
return add(add(TX(1625), ({ const Value t207779 = ({ const Value t207777 = l_83839; ({ const Value t207778[] = {Value(function(w14296, "", 1, {X_83835, L2_83834}, 2))}; invoke(t207777, NM(41), SITE(128391), t207778, uint32_t(1)); }); }); ({ const Value t207780[] = {TX(2426)}; invoke(t207779, NM(42), SITE(128392), t207780, uint32_t(1)); }); })), TX(2427));
}
// r 124445
Value f14346(Value z_84050, Value x02_84042, Value y02_84044, Value x12_84043, Value y12_84045) { 
return listed({listed({x02_84042, y02_84044, z_84050}), listed({x12_84043, y02_84044, z_84050}), listed({x12_84043, y12_84045, z_84050}), listed({x02_84042, y12_84045, z_84050})});
}
// function 125295
Value w14451(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_84389 = c.fn->held_()[0]; const Value p_84419 = c.fn->held_()[1]; const Value b_84418 = c.fn->held_()[2]; const Value id_84424 = c.fn->held_()[3]; const Value g_84416 = c.fn->held_()[4];   
return ({ const Value t209168 = K_84389; ({ const Value t209169[] = {get(p_84419, NM(117), SITE(129433)), get(b_84418, NM(90), SITE(129434)), get(b_84418, NM(88), SITE(129435)), ({ Obj* t209170 = object(2); copyInto(t209170, get(p_84419, NM(94), SITE(129436))); t209170->put(NM(96), ({ const Value t209177 = ({ Value t209172; t209172 = ({ const Value t209175 = ({ const Value t209173 = get(self, NM(529), SITE(129437)); ({ const Value t209174[] = {id_84424}; invoke(t209173, NM(159), SITE(129438), t209174, uint32_t(1)); }); }); if (t209175.none()) goto L209171; get(t209175, NM(484), SITE(129439)); }); L209171: t209172; }); truthy(t209177) ? t209177 : Value(({ double t209176 = (less(get(g_84416, NM(80), SITE(129440)), Value(0.0), 1) ? 1.0 : (-1.0)); (t209176 * ((Jmod(num(get(b_84418, NM(333), SITE(129441))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t209170}; })}; invoke(t209168, NM(926), SITE(129442), t209169, uint32_t(4)); }); });
}
// sh2 125392
Value w14461(const Call& c) { (void)c;     Value c2_84481 = c[0]; Value k_84482 = c[1]; 
return ({ const Value t209284 = c2_84481; ({ const Value t209285[] = {Value(function(w14462, "", 1, {k_84482}, 2))}; invoke(t209284, NM(41), SITE(129543), t209285, uint32_t(1)); }); });
}
// function 127084
Value w14609(const Call& c) { (void)c;     Value a2_85558 = c[0]; Value b_85559 = c[1]; 
return Value(({ Value t212271 = get(b_85559, NM(64), SITE(132139)); (num(t212271) - num(get(a2_85558, NM(64), SITE(132140)))); }));
}
// function 127164
Value w14617(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_85469 = c.fn->held_()[0]; const Value sc_85507 = c.fn->held_()[1]; const Value s2_85468 = c.fn->held_()[2]; const Value eye3_85490 = c.fn->held_()[3]; const Value lit6_85508 = c.fn->held_()[4];  Value w2_85580 = c[0]; 
(void)({ const Value t212297 = gl_85469; ({ const Value t212298[] = {TX(12892), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_85580})}; invoke(t212297, NM(162), SITE(132159), t212298, uint32_t(2)); }); });
for (Walk t212299(({ const Value t212304 = ({ const Value t212302 = ({ Arr* t212300 = array(1); spread(t212300, ({ const Value t212301 = get(sc_85507, NM(312), SITE(132160)); invoke(t212301, NM(1277), SITE(132161), nullptr, uint32_t(0)); })); Value{t212300}; }); ({ const Value t212303[] = {Value(function(w14618, "", 1, {s2_85468}, 2))}; invoke(t212302, NM(4), SITE(132162), t212303, uint32_t(1)); }); }); ({ const Value t212305[] = {Value(function(w14619, "", 2, {}, 2))}; invoke(t212304, NM(21), SITE(132163), t212305, uint32_t(1)); }); })); t212299.next();) { Value q2_85584 = t212299.now();
{
(void)({ const Value t212306 = gl_85469; ({ const Value t212307[] = {get(q2_85584, NM(104), SITE(132164))}; invoke(t212306, NM(899), SITE(132165), t212307, uint32_t(1)); }); });
(void)f14614(q2_85584, gl_85469, lit6_85508);
Value e_85585 = ({ const Value t212308 = self; ({ const Value t212309[] = {q2_85584, eye3_85490}; invoke(t212308, NM(3157), SITE(132166), t212309, uint32_t(2)); }); }); double d_85586 = ({ const double t212311 = ({ Value t212310 = element(e_85585, 0.0); Jhypot(num(t212310), num(element(e_85585, 2.0))); }); truthy(t212311) ? t212311 : 1.0; });
(void)({ const Value t212312 = gl_85469; ({ const Value t212313[] = {TX(2422), e_85585}; invoke(t212312, NM(162), SITE(132167), t212313, uint32_t(2)); }); });
(void)({ const Value t212314 = gl_85469; ({ const Value t212315[] = {TX(497), (truthy(get(q2_85584, NM(958), SITE(132171))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_85584, NM(618), SITE(132170))) ? listed({Value(std::sin(num(get(q2_85584, NM(75), SITE(132168))))), Value((-std::cos(num(get(q2_85584, NM(75), SITE(132169))))))}) : listed({Value(((-num(element(e_85585, 2.0))) / d_85586)), Value((num(element(e_85585, 0.0)) / d_85586))})))}; invoke(t212314, NM(162), SITE(132172), t212315, uint32_t(2)); }); });
(void)({ const Value t212316 = gl_85469; ({ const Value t212317[] = {get(q2_85584, NM(200), SITE(132173))}; invoke(t212316, NM(279), SITE(132174), t212317, uint32_t(1)); }); });
}
}
return undefined;
}
// function 127217
Value w14626(const Call& c) { (void)c;   const double gust2_85536 = num(c.fn->held_()[0]); const Value here3_85501 = c.fn->held_()[1]; const Value fwd_85534 = c.fn->held_()[2]; const Value rgt_85535 = c.fn->held_()[3];  Value i_85595 = c[0]; 
return Value(((-gust2_85536) * ({ double t212358 = ({ Value t212355 = ({ const Value t212354 = get(here3_85501, NM(245), SITE(132209)); truthy(t212354) ? t212354 : Value(0.0); }); (num(t212355) * num(element(fwd_85534, i_85595))); }); (t212358 + ({ Value t212357 = ({ const Value t212356 = get(here3_85501, NM(91), SITE(132210)); truthy(t212356) ? t212356 : Value(0.0); }); (num(t212357) * num(element(rgt_85535, i_85595))); })); })));
}
// D9 128617
double f14775(Value p_86416, Value q2_86417) { 
return ({ const double t214114 = ({ double t214113 = ({ Value t214111 = element(p_86416, 0.0); (num(t214111) - num(element(q2_86417, 0.0))); }); Jhypot(t214113, ({ Value t214112 = element(p_86416, 1.0); (num(t214112) - num(element(q2_86417, 1.0))); })); }); truthy(t214114) ? t214114 : 0.000001; });
}
// door 129764
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86839 = c[0]; 
(void)({ const Value t215688 = D9_86839; ({ const Value t215689[] = {TX(13122), Value(0.45), TX(1414), Value(0.75)}; invoke(t215688, NM(168), SITE(134617), t215689, uint32_t(4)); }); });
Value I2_86840 = TX(13183);
(void)({ const Value t215690 = D9_86839; ({ const Value t215691[] = {I2_86840, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t215690, NM(166), SITE(134618), t215691, uint32_t(2)); }); });
for (Walk t215692(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t215692.next();) { Value h4_86841 = t215692.now();
{
(void)({ const Value t215693 = D9_86839; ({ const Value t215694[] = {listed({listed({Value(4.0), h4_86841}), listed({Value(60.0), h4_86841})}), Value(0.4), TX(1414), Value(0.65)}; invoke(t215693, NM(168), SITE(134619), t215694, uint32_t(4)); }); });
(void)({ const Value t215695 = D9_86839; ({ const Value t215696[] = {listed({listed({Value(4.0), add(h4_86841, Value(0.5))}), listed({Value(60.0), add(h4_86841, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t215695, NM(168), SITE(134620), t215696, uint32_t(4)); }); });
}
}
(void)({ const Value t215697 = D9_86839; ({ const Value t215698[] = {I2_86840, Value(0.4), TX(1414), Value(0.7)}; invoke(t215697, NM(313), SITE(134621), t215698, uint32_t(4)); }); });
(void)({ const Value t215699 = D9_86839; ({ const Value t215700[] = {({ const Value t215701 = D9_86839; ({ const Value t215702[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t215701, NM(212), SITE(134622), t215702, uint32_t(5)); }); }), TX(1414)}; invoke(t215699, NM(166), SITE(134623), t215700, uint32_t(2)); }); });
(void)({ const Value t215703 = D9_86839; ({ const Value t215704[] = {({ const Value t215705 = D9_86839; ({ const Value t215706[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t215705, NM(212), SITE(134624), t215706, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t215703, NM(166), SITE(134625), t215704, uint32_t(4)); }); });
(void)({ const Value t215707[] = {D9_86839, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_3920}; call(G.crank3_3922, undefined, t215707, uint32_t(6)); });
(void)({ const Value t215708 = D9_86839; ({ const Value t215709[] = {TX(13184), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t215708, NM(166), SITE(134626), t215709, uint32_t(4)); }); });
(void)({ const Value t215710 = D9_86839; ({ const Value t215711[] = {TX(13185), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t215710, NM(168), SITE(134627), t215711, uint32_t(5)); }); });
(void)({ const Value t215712[] = {D9_86839, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3921, undefined, t215712, uint32_t(4)); });
return undefined;
}
// door 130207
Value w14902(const Call& c) { (void)c;     Value D9_86912 = c[0]; 
(void)({ const Value t216216 = D9_86912; ({ const Value t216217[] = {TX(13107), Value(0.4), TX(1414), Value(0.8)}; invoke(t216216, NM(168), SITE(134867), t216217, uint32_t(4)); }); });
{ double b_86913 = 4.0;
for (; (b_86913 < 60.0); (void)(b_86913 = (b_86913 + 6.0))) {
(void)({ const Value t216219 = D9_86912; ({ const Value t216220[] = {({ const Value t216221 = D9_86912; ({ const Value t216222[] = {Value(b_86913), Value(1.7), Value(0.5)}; invoke(t216221, NM(40), SITE(134868), t216222, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t216219, NM(166), SITE(134869), t216220, uint32_t(2)); }); });
} }
(void)({ const Value t216223 = D9_86912; ({ const Value t216224[] = {({ const Value t216225 = D9_86912; ({ const Value t216226[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t216225, NM(212), SITE(134870), t216226, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t216223, NM(166), SITE(134871), t216224, uint32_t(2)); }); });
(void)({ const Value t216227 = D9_86912; ({ const Value t216228[] = {({ const Value t216229 = D9_86912; ({ const Value t216230[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t216229, NM(212), SITE(134872), t216230, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t216227, NM(313), SITE(134873), t216228, uint32_t(4)); }); });
(void)({ const Value t216231 = D9_86912; ({ const Value t216232[] = {({ const Value t216233 = D9_86912; ({ const Value t216234[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t216233, NM(212), SITE(134874), t216234, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t216231, NM(166), SITE(134875), t216232, uint32_t(2)); }); });
(void)({ const Value t216235 = D9_86912; ({ const Value t216236[] = {TX(13267), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t216235, NM(168), SITE(134876), t216236, uint32_t(5)); }); });
(void)({ const Value t216237 = D9_86912; ({ const Value t216238[] = {TX(13266), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t216237, NM(313), SITE(134877), t216238, uint32_t(4)); }); });
return undefined;
}
// constructor 130360
Value w14914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t216383[] = {call(G.sheet6_3933, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t216383, uint32_t(1), fresh); });
(void)({ Value t216385 = get(self, NM(64), SITE(134969)); ({ const Value t216384 = Value(function(w14915, "", 0, {}, 2)); set(t216385, NM(2435), t216384, SITE(134970)); t216384; }); });
return self;
}
// draw 130507
Value w14937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_86976 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87034 = c[0]; Value box10_87035 = c[1]; Box* q2_87036 = box(c[2]); 
Value E2_87037 = ({ Value t216546 = G.ENDS_3746; element(t216546, get(q2_87036->v, NM(910), SITE(135121))); }); Value C4_87038 = ({ Value t216548; t216548 = ({ const Value t216549 = E2_87037; if (t216549.none()) goto L216547; get(t216549, NM(3204), SITE(135122)); }); L216547: t216548; });
if (!truthy(C4_87038)) {
return Value(false);
}
Value D9_87039 = ({ const Value t216550[] = {get(q2_87036->v, NM(910), SITE(135123)), C4_87038}; call(G.chief_3899, undefined, t216550, uint32_t(2)); });
{
double up6_87066 = ({ Value t216556 = ({ const Value t216551 = get(C4_87038, NM(616), SITE(135124)); truthy(t216551) ? t216551 : Value(0.0); }); Jmax(num(t216556), ((({ Value t216555 = get(q2_87036->v, NM(429), SITE(135129)); !equal(t216555, ({ 0.0; undefined; })); }) && !truthy(get(E2_87037, NM(618), SITE(135130)))) ? Jmin(8.0, ({ Value t216554 = ({ double t216553 = ({ Value t216552 = get(q2_87036->v, NM(581), SITE(135125)); (num(t216552) - num(get(box10_87035, NM(33), SITE(135126)))); }); add(Value(t216553), get(q2_87036->v, NM(429), SITE(135127))); }); (num(t216554) / num(get(q2_87036->v, NM(117), SITE(135128)))); })) : 0.0)); });
if ((up6_87066 > 0.0)) {
{
double u_87067 = ((Jround((up6_87066 * 4.0)) / 4.0) * num(get(q2_87036->v, NM(117), SITE(135131))));
(void)(q2_87036->v = ({ Obj* t216557 = object(3); copyInto(t216557, q2_87036->v); t216557->put(NM(581), Value((num(get(q2_87036->v, NM(581), SITE(135132))) - u_87067))); t216557->put(NM(151), ({ const Value t216560 = get(q2_87036->v, NM(151), SITE(135133)); !truthy(t216560) ? t216560 : ({ const Value t216558 = get(q2_87036->v, NM(151), SITE(135134)); ({ const Value t216559[] = {Value(function(w14938, "", 1, {Value(u_87067)}, 2))}; invoke(t216558, NM(41), SITE(135135), t216559, uint32_t(1)); }); }); })); Value{t216557}; }));
}
}
}
(void)({ const Value t216561 = get(q2_87036->v, NM(581), SITE(135136)); set(self, NM(581), t216561, SITE(135137)); t216561; });
double mid6_87040 = ({ double t216564 = (num(get(box10_87035, NM(30), SITE(135138))) / 2.0); (t216564 - ({ Value t216563 = ({ const Value t216562[] = {get(q2_87036->v, NM(910), SITE(135139)), box10_87035, get(q2_87036->v, NM(117), SITE(135140))}; call(G.aside3_3938, undefined, t216562, uint32_t(3)); }); (num(t216563) * num(get(q2_87036->v, NM(117), SITE(135141)))); })); }); Value d_87041 = get(q2_87036->v, NM(2341), SITE(135142)); double W8_87042 = Jround((num(get(box10_87035, NM(30), SITE(135143))) * num(d_87041))); Value at14_87043 = (truthy(get(q2_87036->v, NM(151), SITE(135146))) ? element(get(q2_87036->v, NM(151), SITE(135144)), 1.0) : get(q2_87036->v, NM(581), SITE(135145))); Value tall_87044 = (truthy(get(q2_87036->v, NM(151), SITE(135151))) ? Value(({ Value t216566 = ({ Value t216565 = get(box10_87035, NM(167), SITE(135147)); add(t216565, element(get(q2_87036->v, NM(151), SITE(135148)), 1.0)); }); (num(t216566) - num(element(get(q2_87036->v, NM(151), SITE(135149)), 0.0))); })) : get(box10_87035, NM(167), SITE(135150))); double H6_87045 = Jround((num(tall_87044) * num(d_87041))); double k_87046 = (num(get(q2_87036->v, NM(117), SITE(135152))) * num(d_87041)); double hy2_87047 = (num(at14_87043) * num(d_87041)); Value l_87048 = ({ const Value t216567 = get(q2_87036->v, NM(241), SITE(135153)); ({ const Value t216568[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t216567, NM(237), SITE(135154), t216568, uint32_t(1)); }); }); Value now3_87049 = ({ const Value t216569 = global(NM(1009), SITE(135155)); invoke(t216569, NM(919), SITE(135156), nullptr, uint32_t(0)); }); double glow3_87050 = ({ Value t216573 = ({ const Value t216570 = get(q2_87036->v, NM(226), SITE(135157)); truthy(t216570) ? t216570 : Value(0.0); }); (num(t216573) * num(({ const Value t216571[] = {Value((num(({ const Value t216572 = get(get(q2_87036->v, NM(241), SITE(135158)), NM(189), SITE(135159)); truthy(t216572) ? t216572 : Value(0.0); })) * 1.5))}; call(G.clamp14_3932, undefined, t216571, uint32_t(1)); }))); }); Value O2_87051 = get(self, NM(2028), SITE(135160));
(void)({ const Value t216574 = O2_87051; ({ const Value t216575[] = {get(q2_87036->v, NM(910), SITE(135161)), get(q2_87036->v, NM(2106), SITE(135162)), ({ const Value t216576 = get(q2_87036->v, NM(2193), SITE(135163)); truthy(t216576) ? t216576 : Value(1.0); }), C4_87038}; invoke(t216574, NM(162), SITE(135164), t216575, uint32_t(4)); }); });
Value tight2_87052 = ({ const Value t216579 = ({ const Value t216578 = get(q2_87036->v, NM(1307), SITE(135165)); !truthy(t216578) ? t216578 : Value(!truthy(({ const Value t216577[] = {box10_87035}; call(G.upright2_3937, undefined, t216577, uint32_t(1)); }))); }); !truthy(t216579) ? t216579 : Value(!truthy(get(E2_87037, NM(618), SITE(135166)))); }); Value hid_87053 = (truthy(tight2_87052) ? Value(function(w14939, "", 1, {C4_87038, Value(mid6_87040), Value(reinterpret_cast<uint64_t>(q2_87036), 0), box10_87035}, 2)) : null); Value key7_87054 = ({ const Value t216586 = listed({tight2_87052, get(q2_87036->v, NM(910), SITE(135167)), get(q2_87036->v, NM(909), SITE(135168)), Value(W8_87042), Value(H6_87045), Value(Jround(hy2_87047)), ({ const Value t216580 = Value(k_87046); ({ const Value t216581[] = {Value(2.0)}; invoke(t216580, NM(157), SITE(135169), t216581, uint32_t(1)); }); }), get(get(q2_87036->v, NM(237), SITE(135170)), NM(110), SITE(135171)), ({ const Value t216583 = ({ const Value t216582 = get(get(q2_87036->v, NM(237), SITE(135172)), NM(38), SITE(135173)); truthy(t216582) ? t216582 : get(get(q2_87036->v, NM(237), SITE(135174)), NM(477), SITE(135175)); }); truthy(t216583) ? t216583 : TX(26); }), get(O2_87051, NM(179), SITE(135176)), ({ const Value t216584 = O2_87051; ({ const Value t216585[] = {get(q2_87036->v, NM(104), SITE(135177)), Value(glow3_87050)}; invoke(t216584, NM(734), SITE(135178), t216585, uint32_t(2)); }); })}); invoke(t216586, NM(42), SITE(135179), nullptr, uint32_t(0)); }); bool far6_87055 = (!truthy(get(self, NM(168), SITE(135180))) || (({ double t216591 = ({ double t216589 = std::fabs(({ Value t216587 = element(l_87048, 0.0); (num(t216587) - num(element(get(self, NM(168), SITE(135181)), 0.0))); })); (t216589 + std::fabs(({ Value t216588 = element(l_87048, 1.0); (num(t216588) - num(element(get(self, NM(168), SITE(135182)), 1.0))); }))); }); (t216591 + std::fabs(({ Value t216590 = element(l_87048, 2.0); (num(t216590) - num(element(get(self, NM(168), SITE(135183)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_87054, get(self, NM(1181), SITE(135184))) || (far6_87055 && ((num(now3_87049) - num(get(self, NM(6), SITE(135185)))) > 90.0)))) {
{
(void)({ const Value t216592 = key7_87054; set(self, NM(1181), t216592, SITE(135186)); t216592; });
(void)({ const Value t216593 = l_87048; set(self, NM(168), t216593, SITE(135187)); t216593; });
(void)({ const Value t216594 = now3_87049; set(self, NM(6), t216594, SITE(135188)); t216594; });
(void)({ const Value t216595 = self; ({ const Value t216596[] = {Value(W8_87042), Value(H6_87045), Value(k_87046), Value(hy2_87047), get(q2_87036->v, NM(910), SITE(135189)), get(q2_87036->v, NM(237), SITE(135190)), get(q2_87036->v, NM(241), SITE(135191)), made(SHAPE(2047), {get(q2_87036->v, NM(909), SITE(135192)), Value(glow3_87050), Value(double((({ Value t216597 = get(get(q2_87036->v, NM(104), SITE(135193)), NM(1378), SITE(135194)); equal(t216597, ({ 0.0; undefined; })); }) || less(get(get(q2_87036->v, NM(104), SITE(135195)), NM(1378), SITE(135196)), Value(0.0), 1)))), get(q2_87036->v, NM(117), SITE(135197)), hid_87053}), Value((mid6_87040 * num(d_87041)))}; invoke(t216595, NM(3214), SITE(135198), t216596, uint32_t(9)); }); });
}
}
Value under__87056 = (truthy(({ const bool t216600 = equal(get(self, NM(1181), SITE(135200)), key7_87054); !t216600 ? Value(t216600) : get(q2_87036->v, NM(2355), SITE(135201)); })) ? ({ const Value t216598[] = {({ const Value t216599 = get(q2_87036->v, NM(1271), SITE(135199)); truthy(t216599) ? t216599 : Value(0.0); })}; call(G.clamp14_3932, undefined, t216598, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t216602 = ({ const Value t216601 = get(q2_87036->v, NM(2355), SITE(135202)); !truthy(t216601) ? t216601 : Value(equal(get(self, NM(1181), SITE(135203)), key7_87054)); }); !truthy(t216602) ? t216602 : Value(!equal(get(self, NM(3212), SITE(135204)), key7_87054)); }))) {
{
(void)({ const Value t216603 = key7_87054; set(self, NM(3212), t216603, SITE(135205)); t216603; });
(void)({ const Value t216604 = self; ({ const Value t216605[] = {Value(W8_87042), Value(H6_87045), Value(k_87046), Value(hy2_87047), get(q2_87036->v, NM(910), SITE(135206)), get(q2_87036->v, NM(237), SITE(135207)), get(q2_87036->v, NM(3215), SITE(135208)), made(SHAPE(2047), {get(q2_87036->v, NM(909), SITE(135209)), Value(Jmax(glow3_87050, 0.85)), Value(double((({ Value t216606 = get(get(q2_87036->v, NM(104), SITE(135210)), NM(1378), SITE(135211)); equal(t216606, ({ 0.0; undefined; })); }) || less(get(get(q2_87036->v, NM(104), SITE(135212)), NM(1378), SITE(135213)), Value(0.0), 1)))), get(q2_87036->v, NM(117), SITE(135214)), hid_87053}), Value((mid6_87040 * num(d_87041))), get(self, NM(3210), SITE(135215)), get(self, NM(3211), SITE(135216))}; invoke(t216604, NM(3214), SITE(135217), t216605, uint32_t(11)); }); });
}
} else {
if (truthy(({ const bool t216607 = !truthy(get(q2_87036->v, NM(2355), SITE(135218))); !t216607 ? Value(t216607) : get(self, NM(3212), SITE(135219)); }))) {
{
(void)({ const Value t216608 = TX(26); set(self, NM(3212), t216608, SITE(135220)); t216608; });
(void)({ Value t216615 = get(self, NM(3210), SITE(135227)); ({ const double t216614 = ({ Value t216613 = get(self, NM(3210), SITE(135225)); ({ const double t216612 = ({ Value t216611 = get(self, NM(3211), SITE(135223)); ({ const double t216610 = ({ const double t216609 = 1.0; set(get(self, NM(3211), SITE(135221)), NM(344), Value(t216609), SITE(135222)); t216609; }); set(t216611, NM(51), Value(t216610), SITE(135224)); t216610; }); }); set(t216613, NM(344), Value(t216612), SITE(135226)); t216612; }); }); set(t216615, NM(51), Value(t216614), SITE(135228)); t216614; }); });
}
}
}
Value K_87057 = get(self, NM(2490), SITE(135229));
(void)({ const Value t216616 = get(D9_87039, NM(1881), SITE(135230)); set(K_87057, NM(618), t216616, SITE(135231)); t216616; });
if (({ Value t216621 = get(self, NM(9), SITE(135232)); !equal(t216621, ({ Value t216620 = add(get(q2_87036->v, NM(910), SITE(135233)), TX(477)); add(t216620, ({ Value t216618; t216618 = ({ const Value t216619 = get(q2_87036->v, NM(2106), SITE(135234)); if (t216619.none()) goto L216617; get(t216619, NM(1783), SITE(135235)); }); L216617: t216618; })); })); })) {
{
(void)({ const Value t216626 = ({ Value t216625 = add(get(q2_87036->v, NM(910), SITE(135236)), TX(477)); add(t216625, ({ Value t216623; t216623 = ({ const Value t216624 = get(q2_87036->v, NM(2106), SITE(135237)); if (t216624.none()) goto L216622; get(t216624, NM(1783), SITE(135238)); }); L216622: t216623; })); }); set(self, NM(9), t216626, SITE(135239)); t216626; });
(void)({ const Value t216627 = K_87057; ({ const Value t216628[] = {get(q2_87036->v, NM(2106), SITE(135240)), ({ const Value t216629 = get(q2_87036->v, NM(2193), SITE(135241)); truthy(t216629) ? t216629 : Value(1.0); })}; invoke(t216627, NM(2203), SITE(135242), t216628, uint32_t(2)); }); });
}
}
double wide4_87058 = ({ double t216630 = (num(get(D9_87039, NM(108), SITE(135243))) * 2.0); (t216630 * num(get(q2_87036->v, NM(117), SITE(135244)))); }); double over21_87059 = (equal(get(K_87057, NM(40), SITE(135245)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t216631 = K_87057; ({ const Value t216632[] = {Value(Jmin(520.0, ((wide4_87058 * over21_87059) * Jmin(3.0, (num(d_87041) * 1.25)))))}; invoke(t216631, NM(160), SITE(135246), t216632, uint32_t(1)); }); });
(void)({ const Value t216633 = get(G.SEEN_203, NM(539), SITE(135247)); set(K_87057, NM(539), t216633, SITE(135248)); t216633; });
(void)({ const Value t216634 = get(G.SEEN_203, NM(87), SITE(135249)); set(K_87057, NM(87), t216634, SITE(135250)); t216634; });
(void)({ const Value t216635 = null; set(K_87057, NM(550), t216635, SITE(135251)); t216635; });
(void)({ const Value t216636 = K_87057; ({ const Value t216637[] = {get(q2_87036->v, NM(104), SITE(135252)), G.SEEN_203, get(q2_87036->v, NM(2309), SITE(135253))}; invoke(t216636, NM(279), SITE(135254), t216637, uint32_t(3)); }); });
(void)({ const Value t216638 = x_87034; invoke(t216638, NM(54), SITE(135255), nullptr, uint32_t(0)); });
(void)({ const Value t216640 = ({ const Value t216639 = get(q2_87036->v, NM(583), SITE(135256)); !t216639.none() ? t216639 : Value(1.0); }); set(x_87034, NM(163), t216640, SITE(135257)); t216640; });
(void)({ const bool t216641 = true; set(x_87034, NM(1136), Value(t216641), SITE(135258)); t216641; });
(void)({ const Value t216642 = x_87034; invoke(t216642, NM(141), SITE(135259), nullptr, uint32_t(0)); });
(void)({ const Value t216643 = x_87034; ({ const Value t216644[] = {get(box10_87035, NM(0), SITE(135260)), get(box10_87035, NM(33), SITE(135261)), get(box10_87035, NM(30), SITE(135262)), get(box10_87035, NM(167), SITE(135263))}; invoke(t216643, NM(235), SITE(135264), t216644, uint32_t(4)); }); });
(void)({ const Value t216645 = x_87034; invoke(t216645, NM(262), SITE(135265), nullptr, uint32_t(0)); });
(void)({ const Value t216646 = x_87034; ({ const Value t216647[] = {get(self, NM(513), SITE(135266)), get(box10_87035, NM(0), SITE(135267)), Value((num(({ Value t216648 = get(box10_87035, NM(33), SITE(135268)); add(t216648, get(q2_87036->v, NM(581), SITE(135269))); })) - num(at14_87043))), get(box10_87035, NM(30), SITE(135270)), tall_87044}; invoke(t216646, NM(164), SITE(135271), t216647, uint32_t(5)); }); });
if ((less(under__87056, Value(0.004), 1) && equal(get(self, NM(3212), SITE(135272)), key7_87054))) {
{
(void)({ const Value t216649 = x_87034; const Value t216651 = get(t216649, NM(163), SITE(135273)); const double t216652 = (num(t216651) * num(under__87056)); set(t216649, NM(163), Value(t216652), SITE(135274)); t216652; });
(void)({ const Value t216653 = x_87034; ({ const Value t216654[] = {get(self, NM(3210), SITE(135275)), get(box10_87035, NM(0), SITE(135276)), Value((num(({ Value t216655 = get(box10_87035, NM(33), SITE(135277)); add(t216655, get(q2_87036->v, NM(581), SITE(135278))); })) - num(at14_87043))), get(box10_87035, NM(30), SITE(135279)), tall_87044}; invoke(t216653, NM(164), SITE(135280), t216654, uint32_t(5)); }); });
(void)({ const Value t216657 = ({ const Value t216656 = get(q2_87036->v, NM(583), SITE(135281)); !t216656.none() ? t216656 : Value(1.0); }); set(x_87034, NM(163), t216657, SITE(135282)); t216657; });
}
}
Value own8_87060 = made(SHAPE(2048), {get(q2_87036->v, NM(82), SITE(135283)), get(q2_87036->v, NM(117), SITE(135284)), Value(k_87046), hid_87053});
(void)({ const Value t216658 = x_87034; invoke(t216658, NM(54), SITE(135285), nullptr, uint32_t(0)); });
(void)({ const Value t216659 = x_87034; ({ const Value t216660[] = {add(get(box10_87035, NM(0), SITE(135286)), Value(mid6_87040)), ({ Value t216661 = get(box10_87035, NM(33), SITE(135287)); add(t216661, get(q2_87036->v, NM(581), SITE(135288))); })}; invoke(t216659, NM(165), SITE(135289), t216660, uint32_t(2)); }); });
(void)({ const Value t216662 = x_87034; ({ const Value t216663[] = {get(q2_87036->v, NM(117), SITE(135290)), get(q2_87036->v, NM(117), SITE(135291))}; invoke(t216662, NM(137), SITE(135292), t216663, uint32_t(2)); }); });
(void)({ const Value t216664 = O2_87051; ({ const Value t216665[] = {x_87034, get(q2_87036->v, NM(104), SITE(135293)), get(q2_87036->v, NM(2309), SITE(135294)), own8_87060}; invoke(t216664, NM(768), SITE(135295), t216665, uint32_t(4)); }); });
(void)({ const Value t216666 = x_87034; invoke(t216666, NM(61), SITE(135296), nullptr, uint32_t(0)); });
Value cx_87061 = ({ Value t216668 = add(get(box10_87035, NM(0), SITE(135297)), Value(mid6_87040)); add(t216668, Value(({ Value t216667 = get(D9_87039, NM(0), SITE(135298)); (num(t216667) * num(get(q2_87036->v, NM(117), SITE(135299)))); }))); }); double cy_87062 = ({ Value t216671 = ({ Value t216669 = get(box10_87035, NM(33), SITE(135300)); add(t216669, get(q2_87036->v, NM(581), SITE(135301))); }); (num(t216671) - ({ Value t216670 = get(D9_87039, NM(33), SITE(135302)); (num(t216670) * num(get(q2_87036->v, NM(117), SITE(135303)))); })); }); double r_87063 = (wide4_87058 / 2.0);
(void)({ const Value t216676 = ({ Arr* t216672 = array(2); t216672->push(listed({cx_87061, Value(cy_87062), Value(r_87063)})); spread(t216672, ({ const Value t216674 = ({ const Value t216673[] = {get(q2_87036->v, NM(910), SITE(135304))}; call(G.large_3896, undefined, t216673, uint32_t(1)); }); ({ const Value t216675[] = {Value(function(w14940, "", 1, {cx_87061, D9_87039, Value(reinterpret_cast<uint64_t>(q2_87036), 0), Value(cy_87062)}, 2))}; invoke(t216674, NM(41), SITE(135305), t216675, uint32_t(1)); }); })); Value{t216672}; }); set(self, NM(779), t216676, SITE(135306)); t216676; });
if (!truthy(get(D9_87039, NM(518), SITE(135307)))) {
(void)({ const Value t216677 = self; ({ const Value t216678[] = {x_87034, K_87057, cx_87061, Value(cy_87062), Value(r_87063), Value(over21_87059)}; invoke(t216677, NM(1956), SITE(135308), t216678, uint32_t(6)); }); });
}
if (truthy(get(K_87057, NM(550), SITE(135309)))) {
(void)({ const Value t216679 = get(get(G.Tach_205, NM(3216), SITE(135310)), NM(26), SITE(135311)); ({ Arr* t216680 = array(4); t216680->push(K_87057); t216680->push(x_87034); t216680->push(made(SHAPE(2049), {cx_87061, Value(Jmax(r_87063, (56.0 + (r_87063 * 0.8)))), Value(((cy_87062 - r_87063) - 15.0))})); spread(t216680, get(K_87057, NM(550), SITE(135312))); const Value t216680r = invoke(t216679, NM(280), SITE(135313), t216680->a, uint32_t(t216680->n)); keep(t216680); t216680r; }); });
}
Value w_87064 = get(C4_87038, NM(518), SITE(135314)); double R3_87065 = (num(get(self, NM(69), SITE(135315))) / num(d_87041));
(void)({ const Value t216681 = x_87034; invoke(t216681, NM(54), SITE(135316), nullptr, uint32_t(0)); });
(void)({ const Value t216682 = x_87034; ({ const Value t216683[] = {({ Value t216685 = add(get(box10_87035, NM(0), SITE(135317)), Value(mid6_87040)); add(t216685, Value(({ Value t216684 = get(w_87064, NM(0), SITE(135318)); (num(t216684) * num(get(q2_87036->v, NM(117), SITE(135319)))); }))); }), Value(({ Value t216690 = ({ Value t216686 = get(box10_87035, NM(33), SITE(135320)); add(t216686, get(q2_87036->v, NM(581), SITE(135321))); }); (num(t216690) - ({ Value t216689 = ({ const Value t216687 = _Cab_86976->v; ({ const Value t216688[] = {get(q2_87036->v, NM(910), SITE(135322))}; invoke(t216687, NM(3205), SITE(135323), t216688, uint32_t(1)); }); }); (num(t216689) * num(get(q2_87036->v, NM(117), SITE(135324)))); })); }))}; invoke(t216682, NM(165), SITE(135325), t216683, uint32_t(2)); }); });
(void)({ const Value t216691 = x_87034; ({ const Value t216692[] = {Value(1.0), ({ const Value t216693 = get(w_87064, NM(2835), SITE(135326)); truthy(t216693) ? t216693 : Value(1.0); })}; invoke(t216691, NM(137), SITE(135327), t216692, uint32_t(2)); }); });
(void)({ const Value t216694 = x_87034; ({ const Value t216695[] = {(truthy(get(E2_87037, NM(618), SITE(135330))) ? ({ const Value t216696[] = {Value((num(get(q2_87036->v, NM(341), SITE(135328))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_3932, undefined, t216696, uint32_t(3)); }) : get(q2_87036->v, NM(341), SITE(135329)))}; invoke(t216694, NM(531), SITE(135331), t216695, uint32_t(1)); }); });
(void)({ const Value t216697 = x_87034; ({ const Value t216698[] = {get(self, NM(192), SITE(135332)), Value((-R3_87065)), Value((-R3_87065)), Value((2.0 * R3_87065)), Value((2.0 * R3_87065))}; invoke(t216697, NM(164), SITE(135333), t216698, uint32_t(5)); }); });
if ((less(under__87056, Value(0.004), 1) && equal(get(self, NM(3212), SITE(135334)), key7_87054))) {
{
(void)({ const Value t216699 = x_87034; const Value t216701 = get(t216699, NM(163), SITE(135335)); const double t216702 = (num(t216701) * num(under__87056)); set(t216699, NM(163), Value(t216702), SITE(135336)); t216702; });
(void)({ const Value t216703 = x_87034; ({ const Value t216704[] = {get(self, NM(3211), SITE(135337)), Value((-R3_87065)), Value((-R3_87065)), Value((2.0 * R3_87065)), Value((2.0 * R3_87065))}; invoke(t216703, NM(164), SITE(135338), t216704, uint32_t(5)); }); });
(void)({ const Value t216706 = ({ const Value t216705 = get(q2_87036->v, NM(583), SITE(135339)); !t216705.none() ? t216705 : Value(1.0); }); set(x_87034, NM(163), t216706, SITE(135340)); t216706; });
}
}
if (truthy(({ const Value t216707 = get(O2_87051, NM(154), SITE(135341)); ({ const Value t216708[] = {Value(function(w14941, "", 1, {}, 2))}; invoke(t216707, NM(8), SITE(135342), t216708, uint32_t(1)); }); }))) {
{
(void)({ const Value t216709 = x_87034; ({ const Value t216710[] = {get(q2_87036->v, NM(117), SITE(135343)), get(q2_87036->v, NM(117), SITE(135344))}; invoke(t216709, NM(137), SITE(135345), t216710, uint32_t(2)); }); });
(void)({ const Value t216711 = O2_87051; ({ const Value t216712[] = {x_87034, get(q2_87036->v, NM(104), SITE(135346)), Value(0.0), ({ Obj* t216713 = object(2); copyInto(t216713, own8_87060); t216713->put(NM(267), Value(1.0)); Value{t216713}; })}; invoke(t216711, NM(768), SITE(135347), t216712, uint32_t(4)); }); });
}
}
(void)({ const Value t216714 = x_87034; invoke(t216714, NM(61), SITE(135348), nullptr, uint32_t(0)); });
if (truthy(get(D9_87039, NM(518), SITE(135349)))) {
(void)({ const Value t216715 = self; ({ const Value t216716[] = {x_87034, K_87057, cx_87061, Value(cy_87062), Value(r_87063), Value(over21_87059)}; invoke(t216715, NM(1956), SITE(135350), t216716, uint32_t(6)); }); });
}
(void)({ const Value t216717 = x_87034; invoke(t216717, NM(61), SITE(135351), nullptr, uint32_t(0)); });
return Value(true);
}
// Y 130720
double f14959(Value d_87162, Value cy_87126, Value fy2_87152, double w_87158, Value k_87124) { 
return (num(cy_87126) - (num(add(fy2_87152, Value((std::sin(w_87158) * num(d_87162))))) * num(k_87124)));
}
// function 134632
Value w15238(const Call& c) { (void)c;   const Value h4_88918 = c.fn->held_()[0];  Value n3_88920 = c[0]; 
return ({ const Value t221938[] = {({ const Value t221939 = h4_88918; ({ const Value t221940[] = {n3_88920, add(n3_88920, Value(2.0))}; invoke(t221939, NM(197), SITE(139758), t221940, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(139757)), undefined, t221938, uint32_t(2)); });
}
// drop 136536
Value w15448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_89586 = c[0]; Value t224420 = c[1]; if (t224420.undef()) t224420 = Value(0.4); Value s2_89587 = t224420; 
(void)({ const double t224422 = ({ Value t224421 = get(v_89586, NM(484), SITE(142255)); Jmin(num(t224421), num(add(get(self, NM(104), SITE(142256)), s2_89587))); }); set(v_89586, NM(484), Value(t224422), SITE(142257)); t224422; });
(void)({ const Value t224427 = ({ Arr* t224423 = array(2); spread(t224423, ({ const Value t224425 = ({ const Value t224424 = get(self, NM(940), SITE(142258)); truthy(t224424) ? t224424 : Value(array()); }); ({ const Value t224426[] = {Value(function(w15449, "", 1, {v_89586, self}, 2))}; invoke(t224425, NM(4), SITE(142259), t224426, uint32_t(1)); }); })); t224423->push(v_89586); Value{t224423}; }); set(self, NM(940), t224427, SITE(142260)); t224427; });
(void)({ Value t224429; t224429 = ({ const Value t224430 = self; const Value t224431 = get(t224430, NM(1839), SITE(142261)); if (t224431.none()) goto L224428; ({ const Value t224432[] = {made(SHAPE(2147), {get(self, NM(104), SITE(142262)), get(v_89586, NM(1), SITE(142263)), s2_89587})}; call(t224431, t224430, t224432, uint32_t(1)); }); }); L224428: t224429; });
Value g_89588 = get(v_89586, NM(603), SITE(142264));
if (truthy(g_89588)) {
{
Value c2_89591 = get(self, NM(3433), SITE(142265)); Value a2_89592 = get(c2_89591, NM(3434), SITE(142266));
{ try {
(void)({ const Value t224434 = get(g_89588, NM(603), SITE(142267)); ({ const Value t224435[] = {a2_89592}; invoke(t224434, NM(3435), SITE(142268), t224435, uint32_t(1)); }); });
(void)({ const Value t224436 = get(g_89588, NM(603), SITE(142269)); ({ const Value t224437[] = {Value(0.0), a2_89592, Value((num(s2_89587) / 4.0))}; invoke(t224436, NM(3436), SITE(142270), t224437, uint32_t(3)); }); });
(void)({ const Value t224438 = get(v_89586, NM(824), SITE(142271)); ({ const Value t224439[] = {add(a2_89592, Value((num(s2_89587) * 1.2)))}; invoke(t224438, NM(924), SITE(142272), t224439, uint32_t(1)); }); });
}
 catch (Thrown& t224433) { (void)t224433; 
} }
}
} else {
(void)({ const bool t224440 = true; set(v_89586, NM(2029), Value(t224440), SITE(142273)); t224440; });
}
Value i_89589 = ({ const Value t224441 = get(self, NM(1341), SITE(142274)); ({ const Value t224442[] = {v_89586}; invoke(t224441, NM(334), SITE(142275), t224442, uint32_t(1)); }); });
if (less(i_89589, Value(0.0), 3)) {
(void)({ const Value t224443 = get(self, NM(1341), SITE(142276)); ({ const Value t224444[] = {i_89589, Value(1.0)}; invoke(t224443, NM(292), SITE(142277), t224444, uint32_t(2)); }); });
}
return undefined;
}
// chain 136621
Value w15464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89626 = get(get(self, NM(167), SITE(142391)), NM(3433), SITE(142392)); Value to_89627 = (equal(({ Value t224561; t224561 = ({ const Value t224562 = get(get(self, NM(167), SITE(142396)), NM(398), SITE(142397)); if (t224562.none()) goto L224560; get(t224562, NM(3443), SITE(142398)); }); L224560: t224561; }), c2_89626) ? get(get(self, NM(167), SITE(142393)), NM(398), SITE(142394)) : get(c2_89626, NM(3442), SITE(142395)));
if (equal(c2_89626, get(self, NM(3433), SITE(142399)))) {
{
if (!equal(to_89627, get(self, NM(484), SITE(142400)))) {
{
(void)({ const Value t224563 = get(self, NM(904), SITE(142401)); invoke(t224563, NM(3371), SITE(142402), nullptr, uint32_t(0)); });
(void)({ const Value t224564 = get(self, NM(904), SITE(142403)); ({ const Value t224565[] = {({ const Value t224566 = to_89627; set(self, NM(484), t224566, SITE(142404)); t224566; })}; invoke(t224564, NM(3444), SITE(142405), t224565, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t224567 = c2_89626; set(self, NM(3433), t224567, SITE(142406)); t224567; });
(void)({ const Value t224568 = to_89627; set(self, NM(484), t224568, SITE(142407)); t224568; });
(void)({ const Value t224569 = null; set(self, NM(545), t224569, SITE(142408)); t224569; });
(void)({ const Value t224570 = Value(object()); set(self, NM(470), t224570, SITE(142409)); t224570; });
(void)({ const Value t224571 = get(self, NM(1341), SITE(142410)); ({ const Value t224572[] = {Value(function(w15465, "", 1, {}, 2))}; invoke(t224571, NM(12), SITE(142411), t224572, uint32_t(1)); }); });

(void)({ const Value t224573 = f15466(0.0, c2_89626); set(self, NM(904), t224573, SITE(142412)); t224573; });
Value lim__89630 = ({ const Value t224574 = c2_89626; invoke(t224574, NM(3445), SITE(142413), nullptr, uint32_t(0)); });
(void)({ const double t224575 = (-12.0); set(get(lim__89630, NM(3446), SITE(142414)), NM(475), Value(t224575), SITE(142415)); t224575; });
(void)({ const double t224576 = 8.0; set(get(lim__89630, NM(639), SITE(142416)), NM(475), Value(t224576), SITE(142417)); t224576; });
(void)({ const double t224577 = 8.0; set(get(lim__89630, NM(1784), SITE(142418)), NM(475), Value(t224577), SITE(142419)); t224577; });
(void)({ const double t224578 = 0.004; set(get(lim__89630, NM(3447), SITE(142420)), NM(475), Value(t224578), SITE(142421)); t224578; });
(void)({ const double t224579 = 0.22; set(get(lim__89630, NM(3448), SITE(142422)), NM(475), Value(t224579), SITE(142423)); t224579; });
(void)({ const Value t224580 = f15467(TX(13543), 16000.0, c2_89626); set(self, NM(256), t224580, SITE(142424)); t224580; });
Value cut3_89631 = f15467(TX(13544), 110.0, c2_89626);
(void)({ const Value t224581 = f15466(1.0, c2_89626); set(self, NM(183), t224581, SITE(142425)); t224581; });
(void)({ const Value t224582 = get(self, NM(183), SITE(142426)); ({ const Value t224583[] = {cut3_89631}; invoke(t224582, NM(3444), SITE(142427), t224583, uint32_t(1)); }); });
(void)({ const Value t224584 = f15466(1.0, c2_89626); set(self, NM(513), t224584, SITE(142428)); t224584; });
(void)({ const Value t224585 = get(self, NM(513), SITE(142429)); ({ const Value t224586[] = {cut3_89631}; invoke(t224585, NM(3444), SITE(142430), t224586, uint32_t(1)); }); });
(void)({ const Value t224587 = cut3_89631; ({ const Value t224588[] = {get(self, NM(256), SITE(142431))}; invoke(t224587, NM(3444), SITE(142432), t224588, uint32_t(1)); }); });
(void)({ const Value t224589 = get(self, NM(256), SITE(142433)); ({ const Value t224590[] = {lim__89630}; invoke(t224589, NM(3444), SITE(142434), t224590, uint32_t(1)); }); });
(void)({ const Value t224591 = lim__89630; ({ const Value t224592[] = {get(self, NM(904), SITE(142435))}; invoke(t224591, NM(3444), SITE(142436), t224592, uint32_t(1)); }); });
(void)({ const Value t224593 = get(self, NM(904), SITE(142437)); ({ const Value t224594[] = {to_89627}; invoke(t224593, NM(3444), SITE(142438), t224594, uint32_t(1)); }); });
Value d_89632 = ({ const Value t224595 = c2_89626; ({ const Value t224596[] = {Value(0.3)}; invoke(t224595, NM(3449), SITE(142439), t224596, uint32_t(1)); }); }); Value l_89633 = f15467(TX(13543), 2100.0, c2_89626); Value e_89634 = f15466(0.2, c2_89626);
(void)({ const double t224597 = 0.094; set(get(d_89632, NM(3450), SITE(142440)), NM(475), Value(t224597), SITE(142441)); t224597; });
(void)({ const Value t224598 = get(self, NM(183), SITE(142442)); ({ const Value t224599[] = {d_89632}; invoke(t224598, NM(3444), SITE(142443), t224599, uint32_t(1)); }); });
(void)({ const Value t224600 = d_89632; ({ const Value t224601[] = {l_89633}; invoke(t224600, NM(3444), SITE(142444), t224601, uint32_t(1)); }); });
(void)({ const Value t224602 = l_89633; ({ const Value t224603[] = {e_89634}; invoke(t224602, NM(3444), SITE(142445), t224603, uint32_t(1)); }); });
(void)({ const Value t224604 = e_89634; ({ const Value t224605[] = {cut3_89631}; invoke(t224604, NM(3444), SITE(142446), t224605, uint32_t(1)); }); });
Value fb2_89635 = f15466(0.42, c2_89626);
(void)({ const Value t224606 = l_89633; ({ const Value t224607[] = {fb2_89635}; invoke(t224606, NM(3444), SITE(142447), t224607, uint32_t(1)); }); });
(void)({ const Value t224608 = fb2_89635; ({ const Value t224609[] = {d_89632}; invoke(t224608, NM(3444), SITE(142448), t224609, uint32_t(1)); }); });
(void)({ const Value t224610 = f15466(1.0, c2_89626); set(self, NM(271), t224610, SITE(142449)); t224610; });
(void)({ const Value t224611 = get(self, NM(271), SITE(142450)); ({ const Value t224612[] = {get(self, NM(183), SITE(142451))}; invoke(t224611, NM(3444), SITE(142452), t224612, uint32_t(1)); }); });
Value w_89636 = ({ const Value t224613 = c2_89626; ({ const Value t224614[] = {Value(0.05)}; invoke(t224613, NM(3449), SITE(142453), t224614, uint32_t(1)); }); }); Value a2_89637 = f15466(0.55, c2_89626); Value b_89638 = f15466((-0.55), c2_89626); Value m3_89639 = ({ const Value t224615 = c2_89626; ({ const Value t224616[] = {Value(2.0)}; invoke(t224615, NM(3451), SITE(142454), t224616, uint32_t(1)); }); });
(void)({ const double t224617 = 0.0127; set(get(w_89636, NM(3450), SITE(142455)), NM(475), Value(t224617), SITE(142456)); t224617; });
(void)({ const Value t224618 = get(self, NM(271), SITE(142457)); ({ const Value t224619[] = {w_89636}; invoke(t224618, NM(3444), SITE(142458), t224619, uint32_t(1)); }); });
(void)({ const Value t224620 = w_89636; ({ const Value t224621[] = {a2_89637}; invoke(t224620, NM(3444), SITE(142459), t224621, uint32_t(1)); }); });
(void)({ const Value t224622 = w_89636; ({ const Value t224623[] = {b_89638}; invoke(t224622, NM(3444), SITE(142460), t224623, uint32_t(1)); }); });
(void)({ const Value t224624 = a2_89637; ({ const Value t224625[] = {m3_89639, Value(0.0), Value(0.0)}; invoke(t224624, NM(3444), SITE(142461), t224625, uint32_t(3)); }); });
(void)({ const Value t224626 = b_89638; ({ const Value t224627[] = {m3_89639, Value(0.0), Value(1.0)}; invoke(t224626, NM(3444), SITE(142462), t224627, uint32_t(3)); }); });
(void)({ const Value t224628 = m3_89639; ({ const Value t224629[] = {get(self, NM(183), SITE(142463))}; invoke(t224628, NM(3444), SITE(142464), t224629, uint32_t(1)); }); });
return undefined;
}
// F6 136641
Value f15467(Value type_89643, double f3_89644, Value c2_89626) { 
Value b2_89645 = ({ const Value t224633 = c2_89626; invoke(t224633, NM(3453), SITE(142469), nullptr, uint32_t(0)); });
(void)({ const Value t224634 = type_89643; set(b2_89645, NM(68), t224634, SITE(142470)); t224634; });
(void)({ const double t224635 = f3_89644; set(get(b2_89645, NM(3454), SITE(142471)), NM(475), Value(t224635), SITE(142472)); t224635; });
return b2_89645;
}
// function 136814
Value w15482(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_89697 = c[0]; 
(void)({ const Value t224878 = b_89697; set(self, NM(545), t224878, SITE(142720)); t224878; });
(void)({ const bool t224879 = false; set(self, NM(3014), Value(t224879), SITE(142721)); t224879; });
return undefined;
}
// function 137202
Value w15759(const Call& c) { (void)c;     Value e_89997 = c[0]; 
return Value((({ Value t226723 = ({ Value t226720 = ({ Value t226719 = get(e_89997, NM(3473), SITE(143606)); add(t226719, Value((0.5 * num(get(e_89997, NM(3472), SITE(143607)))))); }); add(t226720, Value((0.3 * num(get(e_89997, NM(300), SITE(143608)))))); }); (num(t226723) * num(({ const Value t226721 = e_89997; ({ const Value t226722[] = {Value(125.0), Value(250.0)}; invoke(t226721, NM(374), SITE(143609), t226722, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137227
Value w15782(const Call& c) { (void)c;     Value e_90020 = c[0]; 
return Value((({ double t226863 = ({ double t226861 = (num(({ const Value t226857 = e_90020; ({ const Value t226858[] = {TX(1743)}; invoke(t226857, NM(6), SITE(143686), t226858, uint32_t(1)); }); })) * 1.3); (t226861 + (0.3 * num(({ const Value t226859 = e_90020; ({ const Value t226860[] = {TX(1887), TX(79)}; invoke(t226859, NM(6), SITE(143687), t226860, uint32_t(2)); }); })))); }); (t226863 * num(({ Value t226862 = get(e_90020, NM(231), SITE(143688)); add(t226862, get(e_90020, NM(3473), SITE(143689))); }))); }) * 0.7));
}
// function 137285
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value e_90078 = c[0]; 
return Value(({ double t227278 = ({ double t227275 = ({ Value t227272 = ({ const Value t227269[] = {get(e_90078, NM(84), SITE(143917)), Value(25.0), Value(31.0)}; call(G.up4_4166, undefined, t227269, uint32_t(3)); }); (num(t227272) * num(({ const Value t227270 = e_90078; ({ const Value t227271[] = {Value(15.0), Value(28.0)}; invoke(t227270, NM(357), SITE(143918), t227271, uint32_t(2)); }); }))); }); (t227275 * num(({ const Value t227273 = e_90078; ({ const Value t227274[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t227273, NM(374), SITE(143919), t227274, uint32_t(3)); }); }))); }); (t227278 * num(({ const Value t227276 = e_90078; ({ const Value t227277[] = {TX(79), TX(1887), TX(1835)}; invoke(t227276, NM(6), SITE(143920), t227277, uint32_t(3)); }); }))); }));
}
// clear 137304
Value w15860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t227392 = 0.0; set(self, NM(104), Value(t227392), SITE(143995)); t227392; });
(void)({ const Value t227393 = Value(array()); set(self, NM(768), t227393, SITE(143996)); t227393; });
(void)({ const Value t227394 = Value(array()); set(self, NM(1873), t227394, SITE(143997)); t227394; });
(void)({ const Value t227395 = construct(global(NM(375), SITE(143998)), nullptr, uint32_t(0)); set(self, NM(2704), t227395, SITE(143999)); t227395; });
(void)({ const Value t227396 = construct(global(NM(375), SITE(144000)), nullptr, uint32_t(0)); set(self, NM(37), t227396, SITE(144001)); t227396; });
(void)({ const Value t227397 = construct(global(NM(375), SITE(144002)), nullptr, uint32_t(0)); set(self, NM(3476), t227397, SITE(144003)); t227397; });
(void)({ const Value t227398 = Value(array()); set(self, NM(3477), t227398, SITE(144004)); t227398; });
(void)({ const double t227399 = 0.0; set(self, NM(3152), Value(t227399), SITE(144005)); t227399; });
(void)({ const double t227400 = 0.0; set(self, NM(474), Value(t227400), SITE(144006)); t227400; });
(void)({ const double t227402 = (8.0 + (20.0 * num(({ const Value t227401 = self; invoke(t227401, NM(1250), SITE(144007), nullptr, uint32_t(0)); })))); set(self, NM(438), Value(t227402), SITE(144008)); t227402; });
(void)({ const double t227403 = 0.0; set(self, NM(502), Value(t227403), SITE(144009)); t227403; });
(void)({ const double t227404 = (-9.0); set(self, NM(70), Value(t227404), SITE(144010)); t227404; });
(void)({ const double t227405 = (-1000000000.0); set(self, NM(3478), Value(t227405), SITE(144011)); t227405; });
(void)({ const bool t227406 = false; set(self, NM(3479), Value(t227406), SITE(144012)); t227406; });
(void)({ const Value t227407 = null; set(self, NM(1626), t227407, SITE(144013)); t227407; });
(void)({ const double t227408 = (-1000000000.0); set(self, NM(1321), Value(t227408), SITE(144014)); t227408; });
(void)({ const double t227409 = (-1000000000.0); set(self, NM(2646), Value(t227409), SITE(144015)); t227409; });
(void)({ const Value t227410 = Value(array()); set(self, NM(62), t227410, SITE(144016)); t227410; });
(void)({ const Value t227411 = null; set(self, NM(599), t227411, SITE(144017)); t227411; });
(void)({ const double t227412 = 0.0; set(self, NM(775), Value(t227412), SITE(144018)); t227412; });
(void)({ const double t227413 = 0.0; set(self, NM(3469), Value(t227413), SITE(144019)); t227413; });
(void)({ const Value t227414 = Value(object()); set(self, NM(1904), t227414, SITE(144020)); t227414; });
(void)({ const Value t227415 = Value(object()); set(self, NM(3480), t227415, SITE(144021)); t227415; });
(void)({ const double t227416 = 0.0; set(self, NM(3481), Value(t227416), SITE(144022)); t227416; });
(void)({ const Value t227417 = null; set(self, NM(3482), t227417, SITE(144023)); t227417; });
(void)({ const Value t227418 = null; set(self, NM(359), t227418, SITE(144024)); t227418; });
(void)({ const double t227420 = (70.0 + (90.0 * num(({ const Value t227419 = self; invoke(t227419, NM(1250), SITE(144025), nullptr, uint32_t(0)); })))); set(self, NM(1512), Value(t227420), SITE(144026)); t227420; });
(void)({ const Value t227421 = Value(array()); set(self, NM(194), t227421, SITE(144027)); t227421; });
(void)({ const double t227422 = 3.0; set(self, NM(59), Value(t227422), SITE(144028)); t227422; });
(void)({ const Value t227424 = ({ const Value t227423 = get(self, NM(1716), SITE(144029)); !t227423.none() ? t227423 : Value(0.0); }); set(self, NM(1716), t227424, SITE(144030)); t227424; });
return undefined;
}
// thunder 137675
Value w15909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228127 = c[0]; if (t228127.undef()) t228127 = Value(0.0); Value wait_90279 = t228127; 
(void)({ const Value t228128 = get(self, NM(1873), SITE(144674)); ({ const Value t228129[] = {made(SHAPE(2160), {add(get(self, NM(104), SITE(144675)), wait_90279), Value(function(w15910, "do", 0, {self}, 2))})}; invoke(t228128, NM(5), SITE(144676), t228129, uint32_t(1)); }); });
return undefined;
}
// chain 138553
Value w16013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_90657 = get(get(self, NM(167), SITE(146005)), NM(3433), SITE(146006));
if (equal(c2_90657, get(self, NM(3433), SITE(146007)))) {
{
if (({ Value t229526 = get(self, NM(3537), SITE(146008)); !equal(t229526, get(self, NM(63), SITE(146009))); })) {
(void)({ const Value t229527 = self; invoke(t229527, NM(1768), SITE(146010), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t229528 = c2_90657; set(self, NM(3433), t229528, SITE(146011)); t229528; });
(void)({ const Value t229529 = Value(object()); set(self, NM(261), t229529, SITE(146012)); t229529; });
for (Walk t229530(get(self, NM(1341), SITE(146013))); t229530.next();) { Value v_90663 = t229530.now();
(void)({ const Value t229531 = null; set(v_90663, NM(603), t229531, SITE(146014)); t229531; });
}
Value m3_90658 = get(self, NM(919), SITE(146015));
if (truthy(({ Value t229533; t229533 = ({ const Value t229534 = m3_90658; if (t229534.none()) goto L229532; get(t229534, NM(603), SITE(146016)); }); L229532: t229533; }))) {
{
(void)({ const bool t229535 = true; set(m3_90658, NM(2029), Value(t229535), SITE(146017)); t229535; });
(void)({ const Value t229540 = made(SHAPE(2198), {get(m3_90658, NM(117), SITE(146018)), ({ const Value t229536[] = {Value(({ Value t229538 = ({ Value t229537 = get(m3_90658, NM(6), SITE(146019)); add(t229537, get(self, NM(104), SITE(146020))); }); (num(t229538) - num(get(m3_90658, NM(3534), SITE(146021)))); })), Value(0.0), Value((num(get(({ Value t229539 = get(self, NM(3517), SITE(146022)); element(t229539, get(m3_90658, NM(117), SITE(146023))); }), NM(64), SITE(146024))) - 6.0))}; call(G.lim5_4178, undefined, t229536, uint32_t(3)); }), Value(true)}); set(self, NM(919), t229540, SITE(146025)); t229540; });
}
}

(void)({ const Value t229541 = f16014(Value(0.0), c2_90657); set(self, NM(904), t229541, SITE(146026)); t229541; });
Value top2_90662 = ({ const Value t229542 = c2_90657; invoke(t229542, NM(3445), SITE(146027), nullptr, uint32_t(0)); });
(void)({ const double t229543 = (-10.0); set(get(top2_90662, NM(3446), SITE(146028)), NM(475), Value(t229543), SITE(146029)); t229543; });
(void)({ const double t229544 = 8.0; set(get(top2_90662, NM(639), SITE(146030)), NM(475), Value(t229544), SITE(146031)); t229544; });
(void)({ const double t229545 = 8.0; set(get(top2_90662, NM(1784), SITE(146032)), NM(475), Value(t229545), SITE(146033)); t229545; });
(void)({ const double t229546 = 0.004; set(get(top2_90662, NM(3447), SITE(146034)), NM(475), Value(t229546), SITE(146035)); t229546; });
(void)({ const double t229547 = 0.2; set(get(top2_90662, NM(3448), SITE(146036)), NM(475), Value(t229547), SITE(146037)); t229547; });
(void)({ const Value t229548 = f16015(TX(13543), Value(16000.0), undefined, c2_90657); set(self, NM(256), t229548, SITE(146038)); t229548; });
(void)({ const Value t229549 = get(self, NM(256), SITE(146039)); ({ const Value t229550[] = {top2_90662}; invoke(t229549, NM(3444), SITE(146040), t229550, uint32_t(1)); }); });
(void)({ const Value t229551 = top2_90662; ({ const Value t229552[] = {get(self, NM(904), SITE(146041))}; invoke(t229551, NM(3444), SITE(146042), t229552, uint32_t(1)); }); });
(void)({ const Value t229553 = get(self, NM(904), SITE(146043)); ({ const Value t229554[] = {get(c2_90657, NM(3442), SITE(146044))}; invoke(t229553, NM(3444), SITE(146045), t229554, uint32_t(1)); }); });
(void)({ const Value t229555 = f16014(Value(1.0), c2_90657); set(self, NM(2048), t229555, SITE(146046)); t229555; });
(void)({ const Value t229556 = get(self, NM(2048), SITE(146047)); ({ const Value t229557[] = {get(self, NM(256), SITE(146048))}; invoke(t229556, NM(3444), SITE(146049), t229557, uint32_t(1)); }); });
(void)({ const Value t229558 = f16014(Value(1.0), c2_90657); set(self, NM(764), t229558, SITE(146050)); t229558; });
(void)({ const Value t229559 = f16015(TX(13665), Value(560.0), Value(2.4), c2_90657); set(self, NM(3538), t229559, SITE(146051)); t229559; });
(void)({ const double t229560 = 5.0; set(get(get(self, NM(3538), SITE(146052)), NM(603), SITE(146053)), NM(475), Value(t229560), SITE(146054)); t229560; });
(void)({ const Value t229561 = f16015(TX(13665), Value(2700.0), Value(2.0), c2_90657); set(self, NM(3539), t229561, SITE(146055)); t229561; });
(void)({ const double t229562 = 7.0; set(get(get(self, NM(3539), SITE(146056)), NM(603), SITE(146057)), NM(475), Value(t229562), SITE(146058)); t229562; });
(void)({ const Value t229563 = f16015(TX(13666), Value(8000.0), Value(1.6), c2_90657); set(self, NM(3540), t229563, SITE(146059)); t229563; });
(void)({ const Value t229564 = f16014(Value(0.16), c2_90657); set(self, NM(3541), t229564, SITE(146060)); t229564; });
(void)({ const Value t229565 = f16015(TX(13544), Value(300.0), Value(0.8), c2_90657); set(self, NM(3542), t229565, SITE(146061)); t229565; });
(void)({ const Value t229566 = f16015(TX(13544), Value(240.0), undefined, c2_90657); set(self, NM(3543), t229566, SITE(146062)); t229566; });
(void)({ const Value t229568 = ({ const Value t229567 = c2_90657; invoke(t229567, NM(3544), SITE(146063), nullptr, uint32_t(0)); }); set(self, NM(1288), t229568, SITE(146064)); t229568; });
(void)({ const Value t229569 = f16015(TX(13665), Value(1300.0), Value(0.9), c2_90657); set(self, NM(3545), t229569, SITE(146065)); t229569; });
(void)({ const Value t229570 = f16015(TX(13543), Value(4500.0), Value(0.8), c2_90657); set(self, NM(3546), t229570, SITE(146066)); t229570; });
(void)({ const Value t229571 = f16015(TX(13543), Value(5200.0), undefined, c2_90657); set(self, NM(3547), t229571, SITE(146067)); t229571; });
(void)({ const Value t229572 = f16014(Value(1.0), c2_90657); set(self, NM(1037), t229572, SITE(146068)); t229572; });
(void)({ const Value t229573 = f16014(Value(0.0), c2_90657); set(self, NM(350), t229573, SITE(146069)); t229573; });
(void)({ const Value t229574 = f16014(Value(0.16), c2_90657); set(self, NM(3487), t229574, SITE(146070)); t229574; });
(void)({ const Value t229575 = get(self, NM(764), SITE(146071)); ({ const Value t229576[] = {get(self, NM(3542), SITE(146072))}; invoke(t229575, NM(3444), SITE(146073), t229576, uint32_t(1)); }); });
(void)({ const Value t229577 = get(self, NM(3542), SITE(146074)); ({ const Value t229578[] = {get(self, NM(1288), SITE(146075))}; invoke(t229577, NM(3444), SITE(146076), t229578, uint32_t(1)); }); });
(void)({ const Value t229579 = get(self, NM(1288), SITE(146077)); ({ const Value t229580[] = {get(self, NM(3543), SITE(146078))}; invoke(t229579, NM(3444), SITE(146079), t229580, uint32_t(1)); }); });
(void)({ const Value t229581 = get(self, NM(3543), SITE(146080)); ({ const Value t229582[] = {get(self, NM(3538), SITE(146081))}; invoke(t229581, NM(3444), SITE(146082), t229582, uint32_t(1)); }); });
(void)({ const Value t229583 = get(self, NM(3538), SITE(146083)); ({ const Value t229584[] = {get(self, NM(3545), SITE(146084))}; invoke(t229583, NM(3444), SITE(146085), t229584, uint32_t(1)); }); });
(void)({ const Value t229585 = get(self, NM(3545), SITE(146086)); ({ const Value t229586[] = {get(self, NM(3539), SITE(146087))}; invoke(t229585, NM(3444), SITE(146088), t229586, uint32_t(1)); }); });
(void)({ const Value t229587 = get(self, NM(3539), SITE(146089)); ({ const Value t229588[] = {get(self, NM(3546), SITE(146090))}; invoke(t229587, NM(3444), SITE(146091), t229588, uint32_t(1)); }); });
(void)({ const Value t229589 = get(self, NM(3546), SITE(146092)); ({ const Value t229590[] = {get(self, NM(3547), SITE(146093))}; invoke(t229589, NM(3444), SITE(146094), t229590, uint32_t(1)); }); });
(void)({ const Value t229591 = get(self, NM(3547), SITE(146095)); ({ const Value t229592[] = {get(self, NM(1037), SITE(146096))}; invoke(t229591, NM(3444), SITE(146097), t229592, uint32_t(1)); }); });
(void)({ const Value t229593 = get(self, NM(3545), SITE(146098)); ({ const Value t229594[] = {get(self, NM(3540), SITE(146099))}; invoke(t229593, NM(3444), SITE(146100), t229594, uint32_t(1)); }); });
(void)({ const Value t229595 = get(self, NM(3540), SITE(146101)); ({ const Value t229596[] = {get(self, NM(3541), SITE(146102))}; invoke(t229595, NM(3444), SITE(146103), t229596, uint32_t(1)); }); });
(void)({ const Value t229597 = get(self, NM(3541), SITE(146104)); ({ const Value t229598[] = {get(self, NM(1037), SITE(146105))}; invoke(t229597, NM(3444), SITE(146106), t229598, uint32_t(1)); }); });
(void)({ const Value t229599 = get(self, NM(1037), SITE(146107)); ({ const Value t229600[] = {get(self, NM(350), SITE(146108))}; invoke(t229599, NM(3444), SITE(146109), t229600, uint32_t(1)); }); });
(void)({ const Value t229601 = get(self, NM(350), SITE(146110)); ({ const Value t229602[] = {get(self, NM(256), SITE(146111))}; invoke(t229601, NM(3444), SITE(146112), t229602, uint32_t(1)); }); });
for (Walk t229603(G.ABOVE_4187); t229603.next();) { const Value t229604 = listOf(t229603.now()); Value s2_90672 = element(t229604, 0.0); Value g_90673 = element(t229604, 1.0); Value side7_90674 = element(t229604, 2.0); Value dull_90675 = element(t229604, 3.0);
{
Value d_90676 = f16016(s2_90672, c2_90657); Value l_90677 = f16015(TX(13543), dull_90675, undefined, c2_90657); Value e_90678 = f16014(g_90673, c2_90657);
(void)({ const Value t229605 = get(self, NM(3547), SITE(146113)); ({ const Value t229606[] = {d_90676}; invoke(t229605, NM(3444), SITE(146114), t229606, uint32_t(1)); }); });
(void)({ const Value t229607 = d_90676; ({ const Value t229608[] = {l_90677}; invoke(t229607, NM(3444), SITE(146115), t229608, uint32_t(1)); }); });
(void)({ const Value t229609 = l_90677; ({ const Value t229610[] = {e_90678}; invoke(t229609, NM(3444), SITE(146116), t229610, uint32_t(1)); }); });
Value end_90679 = e_90678;
if (truthy(get(c2_90657, NM(3462), SITE(146117)))) {
{
(void)(end_90679 = ({ const Value t229611 = c2_90657; invoke(t229611, NM(3462), SITE(146118), nullptr, uint32_t(0)); }));
(void)({ const Value t229612 = side7_90674; set(get(end_90679, NM(718), SITE(146119)), NM(475), t229612, SITE(146120)); t229612; });
(void)({ const Value t229613 = e_90678; ({ const Value t229614[] = {end_90679}; invoke(t229613, NM(3444), SITE(146121), t229614, uint32_t(1)); }); });
}
}
(void)({ const Value t229615 = end_90679; ({ const Value t229616[] = {get(self, NM(3487), SITE(146122))}; invoke(t229615, NM(3444), SITE(146123), t229616, uint32_t(1)); }); });
}
}
(void)({ const Value t229617 = get(self, NM(3487), SITE(146124)); ({ const Value t229618[] = {get(self, NM(1037), SITE(146125))}; invoke(t229617, NM(3444), SITE(146126), t229618, uint32_t(1)); }); });
(void)({ const Value t229619 = self; invoke(t229619, NM(1768), SITE(146127), nullptr, uint32_t(0)); });
return undefined;
}
// function 139154
Value w16062(const Call& c) { (void)c;   const Value m3_90923 = c.fn->held_()[0];  Value k_90929 = c[0]; 
return element(m3_90923, k_90929);
}
// at14 139346
Value f16083(Value f3_90999) { 
return ({ const Value t230628[] = {add(TX(13673), f3_90999), TX(12880)}; construct(global(NM(3064), SITE(147094)), t230628, uint32_t(2)); });
}
// heading 140894
Value w16230(const Call& c) { (void)c;   const Value a2_91680 = c.fn->held_()[0];   
return a2_91680;
}
// function 141288
Value w16291(const Call& c) { (void)c;     Value v_92067 = c[0]; 
return Value((num(v_92067) * 255.0));
}
// clamp26 141805
Value w16329(const Call& c) { (void)c;     Value x_92267 = c[0]; Value t234002 = c[1]; if (t234002.undef()) t234002 = Value(0.0); Value a2_92268 = t234002; Value t234003 = c[2]; if (t234003.undef()) t234003 = Value(1.0); Value b_92269 = t234003; 
return (less(x_92267, a2_92268, 0) ? a2_92268 : (less(x_92267, b_92269, 1) ? b_92269 : x_92267));
}
// step 142148
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92349 = c[0]; Value dt_92350 = c[1]; 
(void)({ const Value t234405 = self; invoke(t234405, NM(544), SITE(150569), nullptr, uint32_t(0)); });
if (truthy(({ const Value t234409 = ({ const bool t234406 = !truthy(get(self, NM(2268), SITE(150570))); !t234406 ? Value(t234406) : get(self, NM(1453), SITE(150571)); }); !truthy(t234409) ? t234409 : Value(!truthy(({ const Value t234407 = get(self, NM(1453), SITE(150572)); ({ const Value t234408[] = {dt_92350}; invoke(t234407, NM(438), SITE(150573), t234408, uint32_t(1)); }); }))); }))) {
(void)({ const Value t234410 = self; invoke(t234410, NM(2270), SITE(150574), nullptr, uint32_t(0)); });
}
(void)({ const Value t234411 = self; invoke(t234411, NM(350), SITE(150575), nullptr, uint32_t(0)); });
if (truthy(({ const Value t234413 = get(self, NM(367), SITE(150576)); !truthy(t234413) ? t234413 : Value(({ Value t234412 = get(self, NM(2234), SITE(150577)); !equal(t234412, get(self, NM(1), SITE(150578))); })); }))) {
{
(void)({ const Value t234414 = get(self, NM(1), SITE(150579)); set(self, NM(2234), t234414, SITE(150580)); t234414; });
Value n3_92366 = get(self, NM(367), SITE(150581));
(void)({ const Value t234415[] = {({ const Value t234421 = ({ const Value t234420 = element(n3_92366, ({ Value t234417; t234417 = ({ const Value t234419 = get(({ Value t234418 = G.LANDS_3021; element(t234418, get(get(self, NM(162), SITE(150582)), NM(63), SITE(150583))); }), NM(560), SITE(150584)); if (t234419.none()) goto L234416; get(t234419, NM(561), SITE(150585)); }); L234416: t234417; })); truthy(t234420) ? t234420 : element(n3_92366, get(self, NM(1), SITE(150586))); }); truthy(t234421) ? t234421 : get(n3_92366, NM(516), SITE(150587)); })}; call(G.useHorns_617, undefined, t234415, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2273), SITE(150588)), null)) {
(void)f1695();
}
Value q2_92351 = ({ const Value t234425 = ({ const Value t234422[] = {Value(({ Value t234424 = get(t_92349, NM(104), SITE(150589)); (num(t234424) - num(({ const Value t234423 = get(self, NM(2273), SITE(150590)); !t234423.none() ? t234423 : get(t_92349, NM(104), SITE(150591)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4289, undefined, t234422, uint32_t(3)); }); truthy(t234425) ? t234425 : Value(0.0); });
(void)({ const Value t234428 = (truthy(({ const Value t234426 = global(NM(1024), SITE(150594)); ({ const Value t234427[] = {get(t_92349, NM(104), SITE(150595))}; invoke(t234426, NM(1203), SITE(150596), t234427, uint32_t(1)); }); })) ? get(t_92349, NM(104), SITE(150592)) : get(self, NM(2273), SITE(150593))); set(self, NM(2273), t234428, SITE(150597)); t234428; });
(void)({ const Value t234429 = self; const Value t234431 = get(t234429, NM(105), SITE(150598)); const Value t234432 = add(t234431, dt_92350); set(t234429, NM(105), t234432, SITE(150599)); t234432; });
Value a2_92352 = get(self, NM(1716), SITE(150600)); Value v_92353 = ({ const Value t234434 = ({ const Value t234433 = get(t_92349, NM(1385), SITE(150601)); !t234433.none() ? t234433 : Value((num(get(t_92349, NM(1777), SITE(150602))) / 3.6)); }); truthy(t234434) ? t234434 : Value(0.0); }); Value i_92354 = ({ const Value t234435 = get(self, NM(3339), SITE(150603)); invoke(t234435, NM(910), SITE(150604), nullptr, uint32_t(0)); });
(void)({ const Value t234436 = self; ({ const Value t234437[] = {v_92353, dt_92350}; invoke(t234436, NM(3131), SITE(150605), t234437, uint32_t(2)); }); });
(void)({ const Value t234438 = self; const Value t234440 = get(t234438, NM(1716), SITE(150606)); const Value t234441 = add(t234440, Value((num(v_92353) * num(q2_92351)))); set(t234438, NM(1716), t234441, SITE(150607)); t234441; });
(void)({ const Value t234442 = self; const Value t234444 = get(t234442, NM(3194), SITE(150608)); const Value t234445 = add(t234444, Value((std::fabs(num(v_92353)) * num(q2_92351)))); set(t234442, NM(3194), t234445, SITE(150609)); t234445; });
if (!equal(get(self, NM(303), SITE(150610)), i_92354)) {
{
(void)({ const Value t234446 = i_92354; set(self, NM(303), t234446, SITE(150611)); t234446; });
(void)({ const Value t234447 = ({ 0.0; undefined; }); set(self, NM(1379), t234447, SITE(150612)); t234447; });
(void)({ const Value t234448 = get(self, NM(2141), SITE(150613)); ({ const Value t234449[] = {i_92354, ({ Obj* t234450 = object(2); copyInto(t234450, ({ const Value t234451 = get(self, NM(3339), SITE(150614)); invoke(t234451, NM(2106), SITE(150615), nullptr, uint32_t(0)); })); t234450->put(NM(1415), null); Value{t234450}; })}; invoke(t234448, NM(2203), SITE(150616), t234449, uint32_t(2)); }); });
}
}
(void)({ const Value t234452 = get(self, NM(2141), SITE(150617)); ({ const Value t234453[] = {t_92349, dt_92350, get(self, NM(1716), SITE(150618))}; invoke(t234452, NM(376), SITE(150619), t234453, uint32_t(3)); }); });
(void)({ const Value t234454 = self; ({ const Value t234455[] = {t_92349, dt_92350, i_92354}; invoke(t234454, NM(3602), SITE(150620), t234455, uint32_t(3)); }); });
(void)({ const Value t234456 = self; const Value t234458 = get(t234456, NM(518), SITE(150621)); const Value t234459 = add(t234458, Value(((num(({ const Value t234460 = get(t_92349, NM(2399), SITE(150622)); truthy(t234460) ? t234460 : get(t_92349, NM(1777), SITE(150623)); })) / 3.6) * num(q2_92351)))); set(t234456, NM(518), t234459, SITE(150624)); t234459; });
Value rate_92355 = ({ Value t234461 = get(self, NM(101), SITE(150625)); Value t234462 = get(get(self, NM(162), SITE(150626)), NM(460), SITE(150627)); f1708(t234461, t234462, get(self, NM(82), SITE(150628))); });
(void)({ const Value t234464 = ({ const Value t234463[] = {get(self, NM(82), SITE(150629)), rate_92355, dt_92350}; call(G.clock2_552, undefined, t234463, uint32_t(3)); }); set(self, NM(82), t234464, SITE(150630)); t234464; });
(void)({ const Value t234465 = get(self, NM(2140), SITE(150631)); ({ const Value t234466[] = {dt_92350, made(SHAPE(2241), {get(self, NM(1716), SITE(150632)), v_92353, get(self, NM(82), SITE(150633)), rate_92355})}; invoke(t234465, NM(376), SITE(150634), t234466, uint32_t(2)); }); });
Value tank2_92356 = ({ const Value t234467 = get(self, NM(3339), SITE(150635)); invoke(t234467, NM(1973), SITE(150636), nullptr, uint32_t(0)); }); double left_92357 = (num(tank2_92356) - num(get(t_92349, NM(2275), SITE(150637)))); double space2_92358 = Jmax(0.0, Jmin(left_92357, ({ Value t234470 = ({ const Value t234468 = (less(get(self, NM(2005), SITE(150639)), Value(0.0), 1) ? get(self, NM(1332), SITE(150638)) : Value(left_92357)); set(self, NM(1332), t234468, SITE(150640)); t234468; }); (num(t234470) - num(({ const Value t234469 = get(self, NM(2005), SITE(150641)); truthy(t234469) ? t234469 : Value(0.0); }))); })));
if ((left_92357 > 0.6)) {
(void)({ const bool t234471 = false; set(self, NM(3603), Value(t234471), SITE(150642)); t234471; });
} else {
if (((space2_92358 < 0.05) || !less(get(self, NM(1151), SITE(150643)), Value(0.0), 1))) {
(void)({ const bool t234472 = true; set(self, NM(3603), Value(t234472), SITE(150644)); t234472; });
}
}
Value D9_92359 = get(self, NM(862), SITE(150645)); Value booked_92360 = get(D9_92359, NM(341), SITE(150646)); Value inside11_92361 = get(D9_92359, NM(410), SITE(150647)); Value pressed_92362 = ({ const Value t234474 = ({ const Value t234473 = get(self, NM(497), SITE(150648)); truthy(t234473) ? t234473 : get(self, NM(2276), SITE(150649)); }); !truthy(t234474) ? t234474 : Value(!truthy(get(D9_92359, NM(1181), SITE(150650)))); }); Value f3_92363 = ({ const Value t234490 = ({ const Value t234475 = D9_92359; ({ const Value t234476[] = {made(SHAPE(2271), {Value((0.95 * ({ double t234481 = (1.0 - (0.32 * num(({ const Value t234477[] = {({ const Value t234478 = get(self, NM(3604), SITE(150651)); truthy(t234478) ? t234478 : Value(0.0); })}; call(G.clamp26_4289, undefined, t234477, uint32_t(1)); })))); (t234481 - (0.5 * num(({ const Value t234479[] = {({ const Value t234480 = get(self, NM(3605), SITE(150652)); truthy(t234480) ? t234480 : Value(0.0); })}; call(G.clamp26_4289, undefined, t234479, uint32_t(1)); })))); }))), get(self, NM(1716), SITE(150653)), v_92353, q2_92351, ({ const Value t234482 = get(self, NM(497), SITE(150654)); truthy(t234482) ? t234482 : get(self, NM(2276), SITE(150655)); }), ({ const Value t234483 = get(t_92349, NM(527), SITE(150656)); !t234483.none() ? t234483 : Value(1.0); }), Value((truthy(get(self, NM(3603), SITE(150657))) ? 0.0 : space2_92358)), Value((truthy(({ Value t234485; t234485 = ({ const Value t234487 = get(({ const Value t234486 = get(self, NM(3339), SITE(150658)); invoke(t234486, NM(3606), SITE(150659), nullptr, uint32_t(0)); }), NM(2217), SITE(150660)); if (t234487.none()) goto L234484; get(t234487, NM(862), SITE(150661)); }); L234484: t234485; })) ? 1.0 : 0.0)), Value(less(get(t_92349, NM(2284), SITE(150662)), Value(30.0), 0)), lengthOf(element(G.ART_1167, i_92354), SITE(150663)), ({ const Value t234489 = get(({ const Value t234488[] = {get(self, NM(101), SITE(150664))}; call(G.liveOf_1580, undefined, t234488, uint32_t(1)); }), NM(1382), SITE(150665)); invoke(t234489, NM(959), SITE(150666), nullptr, uint32_t(0)); })})}; invoke(t234475, NM(376), SITE(150667), t234476, uint32_t(1)); }); }); set(self, NM(420), t234490, SITE(150668)); t234490; });
(void)({ a2_92352; undefined; });
(void)({ const Value t234491 = tank2_92356; set(self, NM(1973), t234491, SITE(150669)); t234491; });
(void)({ const double t234493 = (less(get(f3_92363, NM(500), SITE(150671)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t234492 = get(self, NM(1151), SITE(150670)); truthy(t234492) ? t234492 : Value(0.0); })) - num(dt_92350)))); set(self, NM(1151), Value(t234493), SITE(150672)); t234493; });
(void)({ const bool t234494 = false; set(self, NM(2276), Value(t234494), SITE(150673)); t234494; });
{
Value lit6_92367 = ({ const Value t234497 = ({ const Value t234496 = ({ const Value t234495 = get(self, NM(3607), SITE(150674)); !truthy(t234495) ? t234495 : Value((std::fabs(num(v_92353)) > 0.3)); }); !truthy(t234496) ? t234496 : Value(!less(get(t_92349, NM(1378), SITE(150675)), Value(0.0), 2)); }); !truthy(t234497) ? t234497 : Value((Jmod(num(get(self, NM(105), SITE(150676))), 0.76) < 0.38)); });
if (!equal(lit6_92367, Value(!!truthy(get(self, NM(3608), SITE(150677)))))) {
{
(void)({ const Value t234498 = lit6_92367; set(self, NM(3608), t234498, SITE(150678)); t234498; });
(void)({ const Value t234499 = get(self, NM(3339), SITE(150679)); ({ const Value t234500[] = {TX(2576), made(SHAPE(993), {Value(122.0), Value((truthy(lit6_92367) ? 1.0 : 0.0))})}; invoke(t234499, NM(2207), SITE(150680), t234500, uint32_t(2)); }); });
}
}
}
{
Value g_92368 = ({ const Value t234501 = get(self, NM(3339), SITE(150681)); invoke(t234501, NM(3606), SITE(150682), nullptr, uint32_t(0)); }); Value lead_92369 = ({ const Value t234502[] = {D9_92359, get(({ const Value t234503[] = {get(self, NM(101), SITE(150683))}; call(G.liveOf_1580, undefined, t234503, uint32_t(1)); }), NM(560), SITE(150684)), v_92353}; call(G.keepRight_4257, undefined, t234502, uint32_t(3)); }); Value a__92370 = ({ const Value t234506 = ({ const Value t234505 = self; Value t234504 = get(t234505, NM(3609), SITE(150685)); if (!truthy(t234504)) { t234504 = construct(G.Aid_4272, nullptr, uint32_t(0)); set(t234505, NM(3609), t234504, SITE(150686)); } t234504; }); ({ const Value t234507[] = {(!truthy(get(self, NM(904), SITE(150701))) ? made(SHAPE(2272), {v_92353, q2_92351, D9_92359, lead_92369, Value(less(({ Value t234509; t234509 = ({ const Value t234510 = get(g_92368, NM(2217), SITE(150687)); if (t234510.none()) goto L234508; get(t234510, NM(844), SITE(150688)); }); L234508: t234509; }), Value(0.0), 1)), get(g_92368, NM(1785), SITE(150689)), get(g_92368, NM(515), SITE(150690)), get(get(g_92368, NM(2217), SITE(150691)), NM(212), SITE(150692)), get(t_92349, NM(57), SITE(150693)), get(t_92349, NM(28), SITE(150694)), get(({ const Value t234511 = get(self, NM(3339), SITE(150695)); invoke(t234511, NM(2106), SITE(150696), nullptr, uint32_t(0)); }), NM(1782), SITE(150697)), get(t_92349, NM(1783), SITE(150698)), get(t_92349, NM(2283), SITE(150699)), get(t_92349, NM(2278), SITE(150700))}) : made(SHAPE(2273), {made(SHAPE(2274), {null})}))}; invoke(t234506, NM(376), SITE(150702), t234507, uint32_t(1)); }); });
Value a3_92371 = a__92370;
Value T4_92372 = get(({ const Value t234512[] = {get(self, NM(101), SITE(150703))}; call(G.liveOf_1580, undefined, t234512, uint32_t(1)); }), NM(560), SITE(150704));
(void)({ const bool t234513 = false; set(T4_92372, NM(2593), Value(t234513), SITE(150705)); t234513; });
if (((((!truthy(a3_92371) && equal(({ Value t234515; t234515 = ({ const Value t234516 = get(g_92368, NM(2217), SITE(150706)); if (t234516.none()) goto L234514; get(t234516, NM(844), SITE(150707)); }); L234514: t234515; }), Value(0.0))) && !truthy(get(self, NM(904), SITE(150708)))) && !truthy(get(D9_92359, NM(341), SITE(150709)))) && !truthy(get(D9_92359, NM(410), SITE(150710))))) {
{
Value e_92373 = ({ const Value t234519 = ({ const Value t234518 = self; Value t234517 = get(t234518, NM(3610), SITE(150711)); if (!truthy(t234517)) { t234517 = construct(G.Ease_4273, nullptr, uint32_t(0)); set(t234518, NM(3610), t234517, SITE(150712)); } t234517; }); ({ const Value t234520[] = {made(SHAPE(2275), {v_92353, q2_92351, (truthy(({ const bool t234523 = less(v_92353, Value(0.5), 1); t234523 ? Value(t234523) : get(get(self, NM(3610), SITE(150715)), NM(81), SITE(150716)); })) ? ({ const Value t234521 = T4_92372; ({ const Value t234522[] = {get(self, NM(1716), SITE(150713))}; invoke(t234521, NM(3611), SITE(150714), t234522, uint32_t(1)); }); }) : null), get(g_92368, NM(1785), SITE(150717)), get(g_92368, NM(515), SITE(150718)), get(t_92349, NM(2278), SITE(150719)), get(get(g_92368, NM(2217), SITE(150720)), NM(212), SITE(150721)), get(t_92349, NM(57), SITE(150722)), get(t_92349, NM(28), SITE(150723)), get(({ const Value t234524 = get(self, NM(3339), SITE(150724)); invoke(t234524, NM(2106), SITE(150725), nullptr, uint32_t(0)); }), NM(1782), SITE(150726)), get(t_92349, NM(1783), SITE(150727)), get(t_92349, NM(2283), SITE(150728))})}; invoke(t234519, NM(376), SITE(150729), t234520, uint32_t(1)); }); });
(void)({ const bool t234525 = !!truthy(e_92373); set(T4_92372, NM(2593), Value(t234525), SITE(150730)); t234525; });
(void)(a3_92371 = e_92373);
}
}
(void)({ const Value t234526 = a3_92371; set(self, NM(3612), t234526, SITE(150731)); t234526; });
(void)({ Value t234528; t234528 = ({ const Value t234529 = get(self, NM(3339), SITE(150732)); const Value t234530 = get(t234529, NM(3612), SITE(150733)); if (t234530.none()) goto L234527; ({ const Value t234531[] = {a3_92371}; call(t234530, t234529, t234531, uint32_t(1)); }); }); L234527: t234528; });
}
(void)({ const Value t234532 = self; ({ const Value t234533[] = {t_92349, v_92353, made(SHAPE(2276), {booked_92360, inside11_92361, pressed_92362})}; invoke(t234532, NM(1180), SITE(150734), t234533, uint32_t(3)); }); });
if (less(get(f3_92363, NM(500), SITE(150735)), Value(0.0), 1)) {
{
(void)({ const Value t234534 = self; const Value t234536 = get(t234534, NM(2005), SITE(150736)); const Value t234537 = add(t234536, get(f3_92363, NM(500), SITE(150737))); set(t234534, NM(2005), t234537, SITE(150738)); t234537; });
(void)({ const Value t234540 = ({ Value t234539 = ({ const Value t234538 = get(self, NM(3615), SITE(150739)); truthy(t234538) ? t234538 : Value(0.0); }); add(t234539, get(f3_92363, NM(500), SITE(150740))); }); set(self, NM(3615), t234540, SITE(150741)); t234540; });
if (less(get(self, NM(3615), SITE(150742)), Value(0.15), 1)) {
{
(void)({ const Value t234541 = get(self, NM(3339), SITE(150743)); ({ const Value t234542[] = {TX(17), made(SHAPE(1009), {get(self, NM(3615), SITE(150744))})}; invoke(t234541, NM(2207), SITE(150745), t234542, uint32_t(2)); }); });
(void)({ const double t234543 = 0.0; set(self, NM(3615), Value(t234543), SITE(150746)); t234543; });
}
}
}
} else {
if (((!equal(get(f3_92363, NM(499), SITE(150747)), TX(647)) && !equal(get(f3_92363, NM(499), SITE(150748)), TX(648))) && (equal(get(f3_92363, NM(499), SITE(150749)), TX(196)) || !truthy(get(self, NM(497), SITE(150750)))))) {
(void)({ const double t234544 = 0.0; set(self, NM(2005), Value(t234544), SITE(150751)); t234544; });
}
}
double see3_92364 = (less(v_92353, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_92363, NM(499), SITE(150752)), TX(18)) || equal(get(f3_92363, NM(499), SITE(150753)), TX(647))) || equal(get(f3_92363, NM(499), SITE(150754)), TX(648))) || equal(get(f3_92363, NM(499), SITE(150755)), TX(646))) ? 0.44 : 0.34));
(void)({ const Value t234545 = self; const Value t234547 = get(t234545, NM(6), SITE(150756)); const Value t234548 = add(t234547, Value(({ double t234549 = (see3_92364 - num(get(self, NM(6), SITE(150757)))); (t234549 * (1.0 - std::exp(((-num(dt_92350)) * 1.1)))); }))); set(t234545, NM(6), t234548, SITE(150758)); t234548; });
{
Value A3_92374 = element(G.ART_1167, i_92354); Value w_92375 = ({ const Value t234550 = get(get(self, NM(64), SITE(150759)), NM(30), SITE(150760)); truthy(t234550) ? t234550 : Value(440.0); });
(void)({ const Value t234551 = dt_92350; set(self, NM(3616), t234551, SITE(150761)); t234551; });
(void)({ const Value t234552 = get(self, NM(1322), SITE(150762)); ({ const Value t234553[] = {t_92349, dt_92350, made(SHAPE(2277), {get(self, NM(6), SITE(150763)), Value(Jmin(0.25, ((num(lengthOf(A3_92374, SITE(150764))) * 7.0) / num(w_92375)))), Value((Jmin(0.3, ((num(lengthOf(A3_92374, SITE(150765))) * 7.0) / num(w_92375))) + 0.04)), get(element(get(A3_92374, NM(557), SITE(150766)), 0.0), NM(108), SITE(150767)), get(self, NM(19), SITE(150768)), get(self, NM(265), SITE(150769)), ({ Value t234555; t234555 = ({ const Value t234556 = get(self, NM(1900), SITE(150770)); if (t234556.none()) goto L234554; get(t234556, NM(2112), SITE(150771)); }); L234554: t234555; })})}; invoke(t234552, NM(376), SITE(150772), t234553, uint32_t(3)); }); });
(void)({ Value t234562 = get(self, NM(2141), SITE(150775)); ({ const Value t234561 = ({ const Value t234560 = ({ Value t234558; t234558 = ({ const Value t234559 = get(self, NM(1900), SITE(150773)); if (t234559.none()) goto L234557; get(t234559, NM(620), SITE(150774)); }); L234557: t234558; }); truthy(t234560) ? t234560 : Value(0.0); }); set(t234562, NM(3295), t234561, SITE(150776)); t234561; }); });
}
Value live3_92365 = ({ const Value t234563[] = {get(self, NM(101), SITE(150777))}; call(G.liveOf_1580, undefined, t234563, uint32_t(1)); });
if (({ Value t234564 = get(get(live3_92365, NM(852), SITE(150778)), NM(2680), SITE(150779)); !equal(t234564, get(self, NM(3617), SITE(150780))); })) {
{
(void)({ Value t234568 = get(live3_92365, NM(852), SITE(150784)); ({ const Value t234567 = ({ const Value t234565 = get(get(self, NM(3339), SITE(150781)), NM(1497), SITE(150782)); ({ const Value t234566[] = {TX(13657), Value(object())}; invoke(t234565, NM(159), SITE(150783), t234566, uint32_t(2)); }); }); set(t234568, NM(1821), t234567, SITE(150785)); t234567; }); });
(void)({ Value t234572 = get(live3_92365, NM(852), SITE(150788)); ({ const Value t234571 = ({ const Value t234570 = self; Value t234569 = get(t234570, NM(3617), SITE(150786)); if (!truthy(t234569)) { t234569 = Value(function(w16372, "", 1, {self}, 2)); set(t234570, NM(3617), t234569, SITE(150787)); } t234569; }); set(t234572, NM(2680), t234571, SITE(150789)); t234571; }); });
}
}
(void)({ const Value t234573 = get(live3_92365, NM(852), SITE(150790)); set(self, NM(852), t234573, SITE(150791)); t234573; });
{
Value k_92377 = get(get(get(live3_92365, NM(560), SITE(150792)), NM(958), SITE(150793)), NM(2154), SITE(150794));
if (truthy(({ const Value t234574 = k_92377; !truthy(t234574) ? t234574 : Value(!equal(k_92377, get(self, NM(3618), SITE(150795)))); }))) {
{
(void)({ const Value t234575 = k_92377; set(self, NM(3618), t234575, SITE(150796)); t234575; });
(void)({ const Value t234576 = get(self, NM(3339), SITE(150797)); ({ const Value t234577[] = {TX(2576), made(SHAPE(993), {Value(117.0), Value(({ Value t234578 = get(k_92377, NM(91), SITE(150798)); (num(t234578) * (3.0 + (8.0 * num(get(k_92377, NM(1288), SITE(150799)))))); }))})}; invoke(t234576, NM(2207), SITE(150800), t234577, uint32_t(2)); }); });
(void)({ const Value t234579 = get(self, NM(1322), SITE(150801)); ({ const Value t234580[] = {Value((1.0 + (2.2 * num(get(k_92377, NM(1288), SITE(150802))))))}; invoke(t234579, NM(836), SITE(150803), t234580, uint32_t(1)); }); });
if (truthy(get(self, NM(1900), SITE(150804)))) {
(void)({ Value t234582 = get(self, NM(1900), SITE(150806)); ({ const Value t234581 = get(k_92377, NM(1288), SITE(150805)); set(t234582, NM(2154), t234581, SITE(150807)); t234581; }); });
}
}
}
}
for (Walk t234583(listed({get(get(live3_92365, NM(560), SITE(150808)), NM(1319), SITE(150809)), get(get(live3_92365, NM(470), SITE(150810)), NM(1319), SITE(150811)), get(live3_92365, NM(1319), SITE(150812))})); t234583.next();) { Value l_92378 = t234583.now();
while (truthy(lengthOf(l_92378, SITE(150813)))) {
(void)({ const Value t234584 = get(self, NM(1319), SITE(150814)); ({ const Value t234585[] = {({ const Value t234586 = l_92378; invoke(t234586, NM(208), SITE(150815), nullptr, uint32_t(0)); })}; invoke(t234584, NM(5), SITE(150816), t234585, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1319), SITE(150817)), SITE(150818)), Value(40.0), 1)) {
(void)({ const Value t234587 = get(self, NM(1319), SITE(150819)); invoke(t234587, NM(208), SITE(150820), nullptr, uint32_t(0)); });
}
(void)({ const Value t234588 = get(get(live3_92365, NM(560), SITE(150821)), NM(183), SITE(150822)); set(self, NM(183), t234588, SITE(150823)); t234588; });
if ((Jmod(({ const Value t234589 = self; const double t234591 = num(get(t234589, NM(97), SITE(150824))); const double t234592 = (t234591 + 1.0); set(t234589, NM(97), Value(t234592), SITE(150825)); t234591; }), 3.0) == 0.0)) {
{
Value c2_92379 = ({ const Value t234595 = ({ const Value t234593 = get(self, NM(101), SITE(150826)); ({ const Value t234594[] = {get(self, NM(1716), SITE(150827)), get(self, NM(82), SITE(150828))}; invoke(t234593, NM(376), SITE(150829), t234594, uint32_t(2)); }); }); set(self, NM(102), t234595, SITE(150830)); t234595; });
(void)({ const Value t234596 = get(self, NM(3339), SITE(150831)); ({ const Value t234597[] = {TX(2631), made(SHAPE(2278), {element(c2_92379, 0.0), element(c2_92379, 1.0), element(c2_92379, 2.0), element(c2_92379, 3.0), element(c2_92379, 4.0)})}; invoke(t234596, NM(2207), SITE(150832), t234597, uint32_t(2)); }); });
{
Value e_92380 = ({ Value t234598 = get(self, NM(101), SITE(150833)); f4518(t234598, get(self, NM(1716), SITE(150834))); }); Value o_92381 = ({ const Value t234600 = self; Value t234599 = get(t234600, NM(185), SITE(150835)); if (!truthy(t234599)) { t234599 = Value(array()); set(t234600, NM(185), t234599, SITE(150836)); } t234599; });
if (truthy(({ const bool t234603 = (Jmod(num(get(self, NM(97), SITE(150837))), 60.0) == 1.0); t234603 ? Value(t234603) : ({ const Value t234601 = e_92380; ({ const Value t234602[] = {Value(function(w16373, "", 2, {o_92381}, 2))}; invoke(t234601, NM(8), SITE(150838), t234602, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t234604 = e_92380; set(self, NM(185), t234604, SITE(150839)); t234604; });
(void)({ const Value t234605 = get(self, NM(3339), SITE(150840)); ({ const Value t234606[] = {TX(13759), made(SHAPE(2279), {element(e_92380, 0.0), element(e_92380, 1.0), element(e_92380, 2.0), element(e_92380, 3.0)})}; invoke(t234605, NM(2207), SITE(150841), t234606, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(97), SITE(150842))), 600.0) == 1.0)) {
(void)({ const Value t234607 = self; invoke(t234607, NM(1199), SITE(150843), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(97), SITE(150844))), 6.0) == 1.0)) {
(void)({ const Value t234608 = get(self, NM(2140), SITE(150845)); ({ const Value t234609[] = {Value(function(w16374, "", 2, {self}, 2)), made(SHAPE(2280), {Value((truthy(({ const Value t234610 = regex(TX(13760), ""); ({ const Value t234611[] = {get(f3_92363, NM(499), SITE(150846))}; invoke(t234610, NM(196), SITE(150847), t234611, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t234612 = get(self, NM(3339), SITE(150848)); invoke(t234612, NM(3606), SITE(150849), nullptr, uint32_t(0)); }), NM(401), SITE(150850)), Value(0.0)))})}; invoke(t234608, NM(2015), SITE(150851), t234609, uint32_t(2)); }); });
}
(void)({ const Value t234613 = self; invoke(t234613, NM(54), SITE(150852), nullptr, uint32_t(0)); });
return undefined;
}
// q2 142273
Value f16379(Value text2_92407, Value cls_92408, Value first3_92409, bool rest5_92402, Value n3_92399) { if (missing(first3_92409)) first3_92409 = Value(true); 
return ({ const Value t234673 = global(NM(2), SITE(150918)); ({ const Value t234674[] = {listed({text2_92407, glue({cls_92408, TX(13776), ((rest5_92402 && !equal(({ Value t234676; t234676 = ({ const Value t234677 = n3_92399; if (t234677.none()) goto L234675; get(t234677, NM(117), SITE(150919)); }); L234675: t234676; }), TX(196))) ? TX(13777) : TX(26))})}), made(SHAPE(2282), {first3_92409})}; invoke(t234673, NM(406), SITE(150920), t234674, uint32_t(2)); }); });
}
// lay2 142485
Value w16400(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value l_92496 = c.fn->held_()[0]; const Value x_92473 = c.fn->held_()[1]; const double e_92497 = num(c.fn->held_()[2]); Box* wedge2_92503 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside11_92499 = c.fn->held_()[4]; Box* pour_92509 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_92510 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_92512 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value y2_92551 = c[0]; Value L2_92552 = c[1]; Value t235105 = c[2]; if (t235105.undef()) t235105 = l_92496; Value l12_92553 = t235105; 

if (less(l12_92553, l_92496, 1)) {
while ((less(lengthOf(L2_92552, SITE(151547)), Value(2.0), 1) && ({ Value t235108 = ({ const Value t235106 = L2_92552; ({ const Value t235107[] = {Value(function(w16402, "", 2, {x_92473}, 2)), Value((-9.0))}; invoke(t235106, NM(478), SITE(151548), t235107, uint32_t(2)); }); }); less(t235108, Value((e_92497 - num(l12_92553))), 1); }))) {
(void)({ const Value t235109 = L2_92552; ({ const Value t235110[] = {Value(1.0), Value(1.0)}; invoke(t235109, NM(292), SITE(151549), t235110, uint32_t(2)); }); });
}
}
Value W8_92555 = ({ const Value t235111 = L2_92552; ({ const Value t235112[] = {Value(function(w16403, "", 1, {x_92473}, 2))}; invoke(t235111, NM(41), SITE(151550), t235112, uint32_t(1)); }); }); double free4_92556 = ({ double t235115 = (e_92497 - num(l12_92553)); (t235115 - num(({ const Value t235113 = W8_92555; ({ const Value t235114[] = {Value(function(w16404, "", 2, {}, 2)), Value(0.0)}; invoke(t235113, NM(478), SITE(151551), t235114, uint32_t(2)); }); }))); }); double n3_92557 = (num(lengthOf(L2_92552, SITE(151552))) - 1.0);
Box* X_92558 = box(l12_92553);
(void)({ const Value t235116 = L2_92552; ({ const Value t235117[] = {Value(function(w16405, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_92503), 0), inside11_92499, Value(reinterpret_cast<uint64_t>(X_92558), 0), y2_92551, W8_92555, x_92473, Value(n3_92557), Value(e_92497), Value(reinterpret_cast<uint64_t>(pour_92509), 0), Value(reinterpret_cast<uint64_t>(fuel2_92510), 0), Value(reinterpret_cast<uint64_t>(level2_92512), 0), Value(free4_92556), self}, 2))}; invoke(t235116, NM(12), SITE(151553), t235117, uint32_t(1)); }); });
return undefined;
}
// send 143212
Value w16486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92800 = c[0]; Value w_92801 = c[1]; 
(void)({ const Value t235889 = s2_92800; set(self, NM(64), t235889, SITE(152185)); t235889; });
(void)({ const Value t235890 = w_92801; set(self, NM(30), t235890, SITE(152186)); t235890; });
const Value t235891 = listOf(get(self, NM(2323), SITE(152187))); Value a2_92802 = element(t235891, 0.0); Value b_92803 = element(t235891, 1.0); bool quiet3_92804 = (less(s2_92800, Value(0.03), 0) && less(w_92801, Value(0.03), 0)); Value n3_92805 = ({ const Value t235892 = global(NM(1009), SITE(152188)); invoke(t235892, NM(919), SITE(152189), nullptr, uint32_t(0)); });
if (((quiet3_92804 && !truthy(a2_92802)) && !truthy(b_92803))) {
return undefined;
}
bool moved_92806 = ((std::fabs((num(s2_92800) - num(a2_92802))) > 0.04) || (std::fabs((num(w_92801) - num(b_92803))) > 0.04));
if ((quiet3_92804 ? false : ((num(n3_92805) - num(get(self, NM(117), SITE(152190)))) < (moved_92806 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t235893 = n3_92805; set(self, NM(117), t235893, SITE(152191)); t235893; });
(void)({ const Value t235894 = (quiet3_92804 ? listed({Value(0.0), Value(0.0)}) : listed({s2_92800, w_92801})); set(self, NM(2323), t235894, SITE(152192)); t235894; });
if (truthy(get(self, NM(3339), SITE(152193)))) {
{
{ try {
(void)({ const Value t235896 = get(self, NM(3339), SITE(152194)); ({ const Value t235897[] = {listed({(quiet3_92804 ? Value(0.0) : s2_92800), (quiet3_92804 ? Value(0.0) : w_92801)})}; invoke(t235896, NM(2335), SITE(152195), t235897, uint32_t(1)); }); });
}
 catch (Thrown& t235895) { (void)t235895; 
} }
return undefined;
}
}
Value m3_92807 = ({ Value t235899; t235899 = ({ const Value t235901 = ({ const Value t235900 = get(self, NM(716), SITE(152196)); invoke(t235900, NM(332), SITE(152197), nullptr, uint32_t(0)); }); if (t235901.none()) goto L235898; get(t235901, NM(3652), SITE(152198)); }); L235898: t235899; });
{ try {
if (quiet3_92804) {
(void)({ Value t235904; t235904 = ({ const Value t235907 = ({ const Value t235905 = m3_92807; if (t235905.none()) goto L235903; const Value t235906 = get(t235905, NM(2905), SITE(152199)); if (t235906.none()) goto L235903; call(t235906, t235905, nullptr, uint32_t(0)); }); if (t235907.none()) goto L235903; const Value t235908 = get(t235907, NM(2346), SITE(152200)); if (t235908.none()) goto L235903; ({ const Value t235909[] = {Value(function(w16487, "", 0, {}, 2))}; call(t235908, t235907, t235909, uint32_t(1)); }); }); L235903: t235904; });
} else {
(void)({ Value t235911; t235911 = ({ const Value t235915 = ({ const Value t235912 = m3_92807; if (t235912.none()) goto L235910; const Value t235913 = get(t235912, NM(3653), SITE(152201)); if (t235913.none()) goto L235910; ({ const Value t235914[] = {TX(13877), made(SHAPE(2293), {Value(190.0), s2_92800, w_92801})}; call(t235913, t235912, t235914, uint32_t(2)); }); }); if (t235915.none()) goto L235910; const Value t235916 = get(t235915, NM(2346), SITE(152202)); if (t235916.none()) goto L235910; ({ const Value t235917[] = {Value(function(w16488, "", 0, {}, 2))}; call(t235916, t235915, t235917, uint32_t(1)); }); }); L235910: t235911; });
}
}
 catch (Thrown& t235902) { (void)t235902; 
} }
return undefined;
}
// die 144096
Value w16546(const Call& c) { (void)c;     Value a2_92916 = c[0]; Value b_92917 = c[1]; Value c2_92918 = c[2]; 
double h4_92919 = double(i32(({ double t236059 = ({ double t236058 = (num(a2_92916) * 374761393.0); (t236058 + (num(b_92917) * 668265263.0)); }); (t236059 + (num(c2_92918) * 2147483647.0)); })) | i32(0.0));
(void)(h4_92919 = Jimul(({ double t236060 = h4_92919; double(i32(t236060) ^ i32(double(u32(h4_92919) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t236061 = h4_92919; double(i32(t236061) ^ i32(double(u32(h4_92919) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 144146
Value w16561(const Call& c) { (void)c;     Value l_92950 = c[0]; 
return get(l_92950, NM(1954), SITE(152344));
}
// text 144661
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value r_93086 = c[0]; 
return glue({({ const Value t236397[] = {({ const Value t236398[] = {r_93086}; call(G.he_4395, undefined, t236398, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236397, uint32_t(1)); }), TX(13920), ({ const Value t236399[] = {({ const Value t236400[] = {r_93086}; call(G.he_4395, undefined, t236400, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236399, uint32_t(1)); }), TX(13921)});
}
// drove 145178
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93303 = c[0]; Value id_93304 = c[1]; Value t237125 = c[2]; if (t237125.undef()) t237125 = Value(object()); Value trip3_93305 = t237125; 
(void)({ const Value t237126[] = {s2_93303}; call(G.free2_4494, undefined, t237126, uint32_t(1)); });
(void)f4701(s2_93303, id_93304, trip3_93305);
return undefined;
}
// nosponsor 145235
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93319 = c[0]; 
(void)({ const Value t237194[] = {s2_93319}; call(G.free2_4494, undefined, t237194, uint32_t(1)); });
(void)({ const Value t237195 = Value(array()); set(s2_93319, NM(1853), t237195, SITE(153103)); t237195; });
return undefined;
}
// function 145255
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93326 = c[0]; 
return Value((less(get(get(c3_93326, NM(1664), SITE(153296)), NM(37), SITE(153297)), Value(40.0), 1) && equal(get(({ Value t237440 = G.CARS4_4344; element(t237440, get(c3_93326, NM(92), SITE(153298))); }), NM(9), SITE(153299)), TX(2441))));
}
// summary 146572
Value w16850(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93502 = c[0]; 
return (truthy(s2_93502) ? made(SHAPE(2324), {get(s2_93502, NM(889), SITE(153642)), get(s2_93502, NM(374), SITE(153643)), get(s2_93502, NM(1826), SITE(153644)), get(s2_93502, NM(864), SITE(153645)), ({ const Value t237803 = get(s2_93502, NM(1375), SITE(153646)); ({ const Value t237804[] = {Value(function(w16851, "", 1, {}, 2))}; invoke(t237803, NM(41), SITE(153647), t237804, uint32_t(1)); }); }), glue({TX(3349), get(s2_93502, NM(374), SITE(153648)), TX(14183), get(s2_93502, NM(1826), SITE(153649)), TX(2606), ({ const Value t237805[] = {get(s2_93502, NM(864), SITE(153650))}; call(G.money_4333, undefined, t237805, uint32_t(1)); }), (truthy(lengthOf(get(s2_93502, NM(1375), SITE(153653)), SITE(153654))) ? glue({TX(2701), ({ const Value t237806[] = {get(element(get(s2_93502, NM(1375), SITE(153651)), 0.0), NM(92), SITE(153652))}; call(G.ours2_4353, undefined, t237806, uint32_t(1)); })}) : TX(14184)), (truthy(({ const Value t237809[] = {s2_93502}; call(G.place5_4540, undefined, t237809, uint32_t(1)); })) ? glue({TX(2606), ({ const Value t237807[] = {({ const Value t237808[] = {s2_93502}; call(G.place5_4540, undefined, t237808, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237807, uint32_t(1)); })}) : TX(26)), TX(2645)})}) : null);
}
// function 146734
Value w16917(const Call& c) { (void)c;     Value x_93645 = c[0]; 
return element(x_93645, 1.0);
}
// title 147104
Value w17043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_93915 = get(get(get(self, NM(3339), SITE(155521)), NM(575), SITE(155522)), NM(2191), SITE(155523));
return (truthy(get(r_93915, NM(391), SITE(155547))) ? (truthy(({ Value t239449; t239449 = ({ const Value t239450 = get(r_93915, NM(1594), SITE(155529)); if (t239450.none()) goto L239448; get(t239450, NM(1865), SITE(155530)); }); L239448: t239449; })) ? glue({get(get(r_93915, NM(1594), SITE(155524)), NM(1865), SITE(155525)), TX(2606), ({ const Value t239446 = G.U_107; ({ const Value t239447[] = {TX(2631), get(get(r_93915, NM(1594), SITE(155526)), NM(1479), SITE(155527)), Value(1.0)}; invoke(t239446, NM(64), SITE(155528), t239447, uint32_t(3)); }); }), TX(14621)}) : TX(14622)) : (truthy(get(get(r_93915, NM(311), SITE(155545)), NM(2003), SITE(155546))) ? glue({TX(14623), get(get(get(r_93915, NM(311), SITE(155531)), NM(2003), SITE(155532)), NM(18), SITE(155533)), (truthy(get(get(r_93915, NM(311), SITE(155541)), NM(59), SITE(155542))) ? ({ const Value t239451 = self; ({ const Value t239452[] = {get(r_93915, NM(311), SITE(155534))}; invoke(t239451, NM(436), SITE(155535), t239452, uint32_t(1)); }); }) : (truthy(get(get(r_93915, NM(311), SITE(155539)), NM(1956), SITE(155540))) ? glue({TX(14624), ({ const Value t239453 = get(get(r_93915, NM(311), SITE(155536)), NM(1956), SITE(155537)); ({ const Value t239454[] = {Value(2.0)}; invoke(t239453, NM(157), SITE(155538), t239454, uint32_t(1)); }); })}) : TX(26)))}) : add(get(get(r_93915, NM(311), SITE(155543)), NM(231), SITE(155544)), TX(14625))));
}
// HIGH 147184
Value w17058(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH4_4580);
}
// function 148442
Value w17227(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94290 = c[0]; 
(void)({ const Value t240362 = p2_94290; ({ const Value t240363[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t240362, NM(289), SITE(156498), t240363, uint32_t(3)); }); });
(void)({ const Value t240364[] = {p2_94290}; call(G.creeper_1350, undefined, t240364, uint32_t(1)); });
return undefined;
}
// on4 148566
Value w17236(const Call& c) { (void)c;     Value t_94312 = c[0]; Value a2_94313 = c[1]; Value b_94314 = c[2]; 
return Value((less(t_94312, a2_94313, 3) && less(t_94312, b_94314, 0)));
}
// function 148683
Value w17245(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94341 = c[0]; 
(void)({ const Value t240516 = p2_94341; ({ const Value t240517[] = {TX(14724), TX(3918)}; invoke(t240516, NM(766), SITE(156579), t240517, uint32_t(2)); }); });
(void)({ const Value t240518 = p2_94341; ({ const Value t240519[] = {TX(14725), TX(3918)}; invoke(t240518, NM(766), SITE(156580), t240519, uint32_t(2)); }); });
(void)({ const Value t240520 = p2_94341; ({ const Value t240521[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14726)}; invoke(t240520, NM(108), SITE(156581), t240521, uint32_t(5)); }); });
(void)({ const Value t240522 = p2_94341; ({ const Value t240523[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4634}; invoke(t240522, NM(94), SITE(156582), t240523, uint32_t(4)); }); });
(void)({ const Value t240524 = p2_94341; ({ const Value t240525[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(204), Value(0.014)}; invoke(t240524, NM(158), SITE(156583), t240525, uint32_t(7)); }); });
(void)({ const Value t240526 = p2_94341; ({ const Value t240527[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1689), Value(0.008)}; invoke(t240526, NM(168), SITE(156584), t240527, uint32_t(3)); }); });
return undefined;
}
// function 149068
Value w17270(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_94424 = c.fn->held_()[0]; const double deck4_94422 = num(c.fn->held_()[1]);  Value p3_94427 = c[0]; 
return ({ const Value t240785[] = {p3_94427, R3_94424, Value(deck4_94422), Value(0.0)}; call(G.posts2_4671, undefined, t240785, uint32_t(4)); });
}
// function 149152
Value w17280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94450 = c[0]; 
Value d_94451 = ({ const Value t240823[] = {({ const Value t240824 = get(get(c2_94450, NM(64), SITE(156736)), NM(82), SITE(156737)); !t240824.none() ? t240824 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t240823, uint32_t(1)); });
if (truthy(({ const bool t240825 = less(d_94451, Value(0.5), 0); t240825 ? Value(t240825) : get(get(c2_94450, NM(64), SITE(156738)), NM(468), SITE(156739)); }))) {
return undefined;
}
Value x_94452 = get(c2_94450, NM(0), SITE(156740)); Value w_94453 = get(get(get(c2_94450, NM(614), SITE(156741)), NM(6), SITE(156742)), NM(3730), SITE(156743)); Value a2_94454 = ({ const Value t240826 = c2_94450; ({ const Value t240827[] = {add(get(w_94453, NM(0), SITE(156744)), Value(0.1))}; invoke(t240826, NM(90), SITE(156745), t240827, uint32_t(1)); }); }); Value b_94455 = ({ const Value t240828 = c2_94450; ({ const Value t240829[] = {({ Value t240830 = get(w_94453, NM(0), SITE(156746)); add(t240830, get(w_94453, NM(30), SITE(156747))); })}; invoke(t240828, NM(90), SITE(156748), t240829, uint32_t(1)); }); }); double Y_94456 = ({ Value t240833 = get(get(c2_94450, NM(2101), SITE(156749)), NM(67), SITE(156750)); (num(t240833) - ({ Value t240832 = ({ Value t240831 = get(w_94453, NM(33), SITE(156751)); add(t240831, get(w_94453, NM(167), SITE(156752))); }); (num(t240832) * num(get(get(c2_94450, NM(2101), SITE(156753)), NM(117), SITE(156754)))); })); }); Value k_94457 = get(get(c2_94450, NM(2101), SITE(156755)), NM(117), SITE(156756));
(void)({ const Value t240834 = glue({TX(14791), Value((0.12 * num(d_94451))), TX(76)}); set(x_94452, NM(49), t240834, SITE(156757)); t240834; });
(void)({ const Value t240835 = x_94452; invoke(t240835, NM(141), SITE(156758), nullptr, uint32_t(0)); });
(void)({ const Value t240836 = x_94452; ({ const Value t240837[] = {a2_94454, Value(Y_94456)}; invoke(t240836, NM(148), SITE(156759), t240837, uint32_t(2)); }); });
(void)({ const Value t240838 = x_94452; ({ const Value t240839[] = {b_94455, Value(Y_94456)}; invoke(t240838, NM(147), SITE(156760), t240839, uint32_t(2)); }); });
(void)({ const Value t240840 = x_94452; ({ const Value t240841[] = {add(b_94455, Value((1.7 * num(k_94457)))), get(get(c2_94450, NM(2101), SITE(156761)), NM(33), SITE(156762))}; invoke(t240840, NM(147), SITE(156763), t240841, uint32_t(2)); }); });
(void)({ const Value t240842 = x_94452; ({ const Value t240843[] = {add(a2_94454, Value((1.2 * num(k_94457)))), get(get(c2_94450, NM(2101), SITE(156764)), NM(33), SITE(156765))}; invoke(t240842, NM(147), SITE(156766), t240843, uint32_t(2)); }); });
(void)({ const Value t240844 = x_94452; invoke(t240844, NM(146), SITE(156767), nullptr, uint32_t(0)); });
(void)({ const Value t240845 = x_94452; invoke(t240845, NM(143), SITE(156768), nullptr, uint32_t(0)); });
{ double n3_94458 = 0.0;
for (; (n3_94458 < 18.0); (n3_94458 = (n3_94458 + 1.0))) {
{
const Value t240848 = listOf(({ Value t240847 = get(c2_94450, NM(104), SITE(156769)); f48(t240847, Value(0.02), Value(n3_94458), Value(11.0)); })); Value u_94459 = element(t240848, 0.0); Value r_94460 = element(t240848, 1.0);
(void)({ const Value t240849 = glue({TX(14652), Value((0.6 * std::sin((num(u_94459) * M_PI)))), TX(76)}); set(x_94452, NM(49), t240849, SITE(156770)); t240849; });
(void)({ const Value t240850 = x_94452; ({ const Value t240851[] = {({ Value t240855 = ({ const Value t240852[] = {a2_94454, add(b_94455, Value((1.3 * num(k_94457)))), ({ const Value t240853[] = {Value(1.0)}; call(r_94460, undefined, t240853, uint32_t(1)); })}; call(G.mix22_4632, undefined, t240852, uint32_t(3)); }); add(t240855, Value(((std::sin(({ double t240854 = (num(get(c2_94450, NM(104), SITE(156771))) * 0.3); (t240854 + n3_94458); })) * 0.06) * num(k_94457)))); }), ({ const Value t240856[] = {Value(Y_94456), get(get(c2_94450, NM(2101), SITE(156772)), NM(33), SITE(156773)), u_94459}; call(G.mix22_4632, undefined, t240856, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t240850, NM(243), SITE(156774), t240851, uint32_t(4)); }); });
}
} }
return undefined;
}
// things16 149306
Value w17319(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_94573 = c[0]; 
Value V3_94574 = get(shop2_94573, NM(2101), SITE(156989)); Value P14_94575 = get(shop2_94573, NM(424), SITE(156990)); Value s2_94576 = ({ const Value t241091 = get(shop2_94573, NM(162), SITE(156991)); truthy(t241091) ? t241091 : Value(object()); }); Value l_94577 = listed({made(SHAPE(2414), {TX(14814), ({ const Value t241092 = V3_94574; ({ const Value t241093[] = {Value((num(get(P14_94575, NM(2096), SITE(156992))) - 0.36))}; invoke(t241092, NM(90), SITE(156993), t241093, uint32_t(1)); }); }), ({ Value t241094 = get(V3_94574, NM(33), SITE(156994)); add(t241094, Value((0.14 * num(get(V3_94574, NM(117), SITE(156995)))))); }), Value((0.74 * num(get(V3_94574, NM(117), SITE(156996))))), Value((0.4 * num(get(V3_94574, NM(117), SITE(156997)))))}), made(SHAPE(2414), {TX(787), ({ const Value t241095 = V3_94574; ({ const Value t241096[] = {Value((num(get(P14_94575, NM(2052), SITE(156998))) - 0.8))}; invoke(t241095, NM(90), SITE(156999), t241096, uint32_t(1)); }); }), Value(({ Value t241098 = get(V3_94574, NM(67), SITE(157000)); (num(t241098) - ({ double t241097 = (G.HIGH5_4639 - 0.3); (t241097 * num(get(V3_94574, NM(117), SITE(157001)))); })); })), Value((1.6 * num(get(V3_94574, NM(117), SITE(157002))))), Value((0.4 * num(get(V3_94574, NM(117), SITE(157003)))))})});
(void)({ const Value t241099 = get(P14_94575, NM(226), SITE(157004)); ({ const Value t241100[] = {Value(function(w17320, "", 2, {l_94577, V3_94574}, 2))}; invoke(t241099, NM(12), SITE(157005), t241100, uint32_t(1)); }); });
if (truthy(({ const bool t241101 = equal(get(s2_94576, NM(2105), SITE(157006)), TX(1099)); !t241101 ? Value(t241101) : get(s2_94576, NM(1746), SITE(157007)); }))) {
(void)({ const Value t241102 = l_94577; ({ const Value t241103[] = {made(SHAPE(2414), {TX(900), ({ const Value t241104 = V3_94574; ({ const Value t241105[] = {Value((num(element(get(s2_94576, NM(1746), SITE(157008)), 0.0)) - 0.28))}; invoke(t241104, NM(90), SITE(157009), t241105, uint32_t(1)); }); }), Value(({ Value t241108 = get(V3_94574, NM(33), SITE(157010)); (num(t241108) - ({ Value t241107 = add(({ Value t241106 = element(get(s2_94576, NM(1746), SITE(157011)), 1.0); add(t241106, Value(G.DECK3_4643)); }), Value(0.3)); (num(t241107) * num(get(V3_94574, NM(117), SITE(157012)))); })); })), Value((0.56 * num(get(V3_94574, NM(117), SITE(157013))))), Value((0.34 * num(get(V3_94574, NM(117), SITE(157014)))))})}; invoke(t241102, NM(5), SITE(157015), t241103, uint32_t(1)); }); });
}
return l_94577;
}
// function 149712
Value w17441(const Call& c) { (void)c;   const Value d_94733 = c.fn->held_()[0];  Value q2_94741 = c[0]; 
return Value((num(q2_94741) * (0.2 + (0.8 * num(d_94733)))));
}
// function 150314
Value w17490(const Call& c) { (void)c;   const Value p_94879 = c.fn->held_()[0];  const Value t241953 = listOf(c[0]); Value a2_94881 = element(t241953, 0.0); Value c2_94882 = element(t241953, 1.0); Value q2_94883 = element(t241953, 2.0); Value n3_94884 = c[1]; 
(void)({ const Value t241954 = p_94879; ({ const Value t241955[] = {a2_94881, Value(0.0), Value(0.18), Value(0.19), TX(5191), Value(1.0), Value(0.01)}; invoke(t241954, NM(108), SITE(157654), t241955, uint32_t(7)); }); });
(void)({ const Value t241956 = p_94879; ({ const Value t241957[] = {a2_94881, Value(0.05), Value(0.18), Value(0.09), c2_94882, Value(0.0)}; invoke(t241956, NM(108), SITE(157655), t241957, uint32_t(6)); }); });
(void)({ const Value t241958 = p_94879; ({ const Value t241959[] = {q2_94883, add(a2_94881, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_94884, Value(1.0)) ? TX(3877) : TX(3922))}; invoke(t241958, NM(104), SITE(157656), t241959, uint32_t(5)); }); });
(void)({ const Value t241960 = p_94879; ({ const Value t241961[] = {listed({listed({add(a2_94881, Value(0.02)), Value(0.19)}), listed({add(a2_94881, Value(0.03)), Value(0.15)})}), c2_94882, Value(0.012)}; invoke(t241960, NM(168), SITE(157657), t241961, uint32_t(3)); }); });
return undefined;
}
// answer2 150892
Value w17551(const Call& c) { (void)c;     Value shop2_95037 = c[0]; Value id_95038 = c[1]; Value n3_95039 = c[2]; Value S37_95040 = c[3]; 
if (equal(id_95038, TX(3930))) {
{
(void)({ const Value t242425[] = {TX(974), Value((-6.0))}; call(S37_95040, undefined, t242425, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_95038, TX(629))) {
{
(void)({ const Value t242426[] = {TX(921)}; call(S37_95040, undefined, t242426, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_95038, TX(1324))) {
{
(void)({ const Value t242427[] = {TX(290)}; call(S37_95040, undefined, t242427, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_95038, TX(3526))) {
{
(void)({ const Value t242428[] = {TX(1057)}; call(S37_95040, undefined, t242428, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_95038, TX(920))) {
{
(void)({ const Value t242429[] = {TX(3682), Value((-8.0))}; call(S37_95040, undefined, t242429, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_95038, TX(3932))) {
{
(void)({ const Value t242430[] = {TX(1122), Value((-6.0))}; call(S37_95040, undefined, t242430, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 151063
Value w17575(const Call& c) { (void)c;     Value p2_95098 = c[0]; 
return ({ const Value t242599 = p2_95098; ({ const Value t242600[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(3922), Value(0.012)}; invoke(t242599, NM(158), SITE(158115), t242600, uint32_t(7)); }); });
}
// function 151310
Value w17624(const Call& c) { (void)c;   const Value day17_95198 = c.fn->held_()[0];  Value p3_95212 = c[0]; 
(void)({ const Value t242961 = p3_95212; ({ const Value t242962[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_95198, Value(0.5), 1) ? TX(15015) : TX(15016)), Value(0.0)}; invoke(t242961, NM(584), SITE(158329), t242962, uint32_t(3)); }); });
(void)({ const Value t242963 = p3_95212; ({ const Value t242964[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3854), Value(0.0)}; invoke(t242963, NM(108), SITE(158330), t242964, uint32_t(6)); }); });
return undefined;
}
// function 151450
Value w17645(const Call& c) { (void)c;     Value c2_95256 = c[0]; 
const Value t243127 = c2_95256; needObject(t243127); Value P14_95257 = get(t243127, NM(614), SITE(158425)); Value V3_95258 = get(t243127, NM(2101), SITE(158426)); Value t_95259 = get(t243127, NM(104), SITE(158427)); double u_95260 = Jmod((num(t_95259) * 0.5), 7.0);
if (!equal(get(get(get(c2_95256, NM(337), SITE(158428)), NM(529), SITE(158429)), NM(1855), SITE(158430)), TX(1275))) {
return undefined;
}
Value a2_95261 = add(add(get(P14_95257, NM(110), SITE(158431)), Value(1.2)), Value(((u_95260 < 2.0) ? 0.0 : ((u_95260 < 3.0) ? ((u_95260 - 2.0) * 0.5) : ((u_95260 < 5.5) ? 0.5 : (0.5 - (((u_95260 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t243128 = get(c2_95256, NM(584), SITE(158432)); ({ const Value t243129[] = {({ const Value t243130 = c2_95256; ({ const Value t243131[] = {a2_95261}; invoke(t243130, NM(90), SITE(158433), t243131, uint32_t(1)); }); }), Value(({ Value t243132 = get(V3_95258, NM(67), SITE(158434)); (num(t243132) - (0.84 * num(get(V3_95258, NM(117), SITE(158435))))); })), Value(function(w17646, "", 1, {Value(u_95260)}, 2))}; invoke(t243128, NM(6), SITE(158436), t243129, uint32_t(3)); }); });
return undefined;
}
// function 151801
Value w17720(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95468 = c.fn->held_()[0]; const Value t_95469 = c.fn->held_()[1]; const Value run9_95470 = c.fn->held_()[2];  Value p_95471 = c[0]; 
return ({ const Value t243618[] = {p_95471, Value((num(get(G15_95468, NM(514), SITE(158722))) - 0.3)), made(SHAPE(822), {t_95469, run9_95470})}; call(G.dropped_4800, undefined, t243618, uint32_t(3)); });
}
// function 153247
Value w17796(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95687 = c[0]; 
return ({ const Value t243969[] = {p2_95687}; call(G.creeper_1350, undefined, t243969, uint32_t(1)); });
}
// function 153359
Value w17835(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95785 = c[0]; 
const Value t244192 = c2_95785; needObject(t244192); Value P14_95786 = get(t244192, NM(614), SITE(159152)); Value w_95787 = ({ const Value t244193[] = {TX(2730), Value((num(get(P14_95786, NM(37), SITE(159153))) - 0.4)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244193, uint32_t(3)); }); double a2_95788 = (num(get(P14_95786, NM(110), SITE(159154))) - 0.5); Value h4_95789 = ({ const Value t244194[] = {TX(2732), get(P14_95786, NM(426), SITE(159155))}; construct(G.Way2_4614, t244194, uint32_t(2)); }); Value k_95790 = ({ const Value t244195[] = {TX(934), Value((num(get(P14_95786, NM(37), SITE(159156))) - 0.4)), made(SHAPE(879), {Value(9.5), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244195, uint32_t(3)); });
(void)({ const Value t244198 = ({ const Value t244196 = w_95787; ({ const Value t244197[] = {Value(a2_95788), Value(0.95)}; invoke(t244196, NM(898), SITE(159157), t244197, uint32_t(2)); }); }); ({ const Value t244199[] = {Value(1.0)}; invoke(t244198, NM(625), SITE(159158), t244199, uint32_t(1)); }); });
Value t0_95791 = get(w_95787, NM(104), SITE(159159));
(void)({ const Value t244204 = ({ const Value t244202 = ({ const Value t244200 = w_95787; ({ const Value t244201[] = {TX(664), Value(2.6), made(SHAPE(101), {TX(613), TX(3600)})}; invoke(t244200, NM(902), SITE(159160), t244201, uint32_t(3)); }); }); ({ const Value t244203[] = {Value((num(get(P14_95786, NM(37), SITE(159161))) - 0.5)), Value(1.05)}; invoke(t244202, NM(898), SITE(159162), t244203, uint32_t(2)); }); }); ({ const Value t244205[] = {Value(1.0)}; invoke(t244204, NM(65), SITE(159163), t244205, uint32_t(1)); }); });
Value n0_95792 = add(t0_95791, Value(2.6));
(void)({ const double t244207 = ({ Value t244206 = get(k_95790, NM(104), SITE(159164)); Jmax(num(t244206), num(add(get(w_95787, NM(104), SITE(159165)), Value(0.3)))); }); set(k_95790, NM(104), Value(t244207), SITE(159166)); t244207; });
(void)({ Value t244209 = get(k_95790, NM(117), SITE(159168)); ({ const Value t244208 = listed({Value(0.0), Value((num(get(P14_95786, NM(37), SITE(159167))) - 0.4)), TX(51), made(SHAPE(860), {Value(1.0)})}); put(t244209, Value(0.0), t244208); t244208; }); });
(void)({ const Value t244214 = ({ const Value t244212 = ({ const Value t244210 = k_95790; ({ const Value t244211[] = {Value(a2_95788), Value(0.62), made(SHAPE(98), {TX(616)})}; invoke(t244210, NM(898), SITE(159169), t244211, uint32_t(3)); }); }); ({ const Value t244213[] = {Value((num(get(P14_95786, NM(37), SITE(159170))) - 0.5)), Value(1.3), made(SHAPE(98), {TX(616)})}; invoke(t244212, NM(898), SITE(159171), t244213, uint32_t(3)); }); }); ({ const Value t244215[] = {Value(1.0)}; invoke(t244214, NM(65), SITE(159172), t244215, uint32_t(1)); }); });
(void)({ const Value t244226 = ({ const Value t244224 = ({ const Value t244222 = ({ const Value t244220 = ({ const Value t244218 = ({ const Value t244216 = h4_95789; ({ const Value t244217[] = {Value((num(t0_95791) - 0.6))}; invoke(t244216, NM(915), SITE(159173), t244217, uint32_t(1)); }); }); ({ const Value t244219[] = {Value((-1.0))}; invoke(t244218, NM(625), SITE(159174), t244219, uint32_t(1)); }); }); ({ const Value t244221[] = {TX(752), Value(3.4)}; invoke(t244220, NM(902), SITE(159175), t244221, uint32_t(2)); }); }); ({ const Value t244223[] = {TX(459), Value(1.6)}; invoke(t244222, NM(902), SITE(159176), t244223, uint32_t(2)); }); }); ({ const Value t244225[] = {TX(931), Value(2.0)}; invoke(t244224, NM(902), SITE(159177), t244225, uint32_t(2)); }); }); invoke(t244226, NM(65), SITE(159178), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {Value(({ Value t244227 = get(k_95790, NM(104), SITE(159179)); Jmax(num(t244227), num(get(h4_95789, NM(104), SITE(159180)))); })), listed({listed({add(t0_95791, Value(0.5)), TX(2732), TX(15142)})}), Value(array()), Value(function(w17836, "at", 1, {w_95787, k_95790, t0_95791, Value(a2_95788), P14_95786, h4_95789}, 0))});
}
// tick 154944
Value w18099(const Call& c) { (void)c;   const Value snd_96525 = c.fn->held_()[0];  Value l_96530 = c[0]; 
return ({ const Value t246687 = snd_96525; ({ const Value t246688[] = {l_96530}; invoke(t246687, NM(2306), SITE(161499), t246688, uint32_t(1)); }); });
}
// function 154999
Value w18114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_96551 = c.fn->held_()[0];  Value r_96552 = c[0]; 
return glue({TX(15221), r_96552, TX(13456), Value(equal(r_96552, now3_96551)), TX(13474), (truthy(({ const Value t246799 = get(self, NM(957), SITE(161615)); !truthy(t246799) ? t246799 : Value(!equal(r_96552, get(self, NM(957), SITE(161616)))); })) ? TX(13475) : TX(26)), TX(15222), element(G.ROOM12_4902, r_96552), TX(4440), element(G.SHORT3_4903, r_96552), TX(4477)});
}
// sky 155863
Value w18260(const Call& c) { Globals& G = *now_; (void)c;     Value p_96915 = c[0]; Value b_96916 = c[1]; 
return ({ const Value t247645 = p_96915; ({ const Value t247646[] = {element(b_96916, 0.0), Value(G.DEEP5_4975), Value(({ Value t247647 = element(b_96916, 1.0); (num(t247647) - num(element(b_96916, 0.0))); })), Value(({ double t247648 = G.HIGH8_4974; (t247648 - G.DEEP5_4975); })), ({ const Value t247649 = p_96915; ({ const Value t247650[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH8_4974), listed({Value(0.0), TX(15301)}), listed({Value(0.5), TX(15302)}), listed({Value(1.0), TX(15303)})}; invoke(t247649, NM(201), SITE(162320), t247650, uint32_t(7)); }); }), Value(0.0)}; invoke(t247645, NM(108), SITE(162321), t247646, uint32_t(6)); }); });
}
// over 156183
Value w18294(const Call& c) { Globals& G = *now_; (void)c;     Value p_97109 = c[0]; Value c2_97110 = c[1]; 
Value L2_97111 = ({ const Value t248078 = G.barn_5004; ({ const Value t248079[] = {c2_97110}; invoke(t248078, NM(241), SITE(162507), t248079, uint32_t(1)); }); }); const Value t248080 = c2_97110; needObject(t248080); Value t_97112 = get(t248080, NM(104), SITE(162508)); Value T4_97113 = get(t248080, NM(809), SITE(162509));
(void)({ const Value t248081 = p_97109; ({ const Value t248082[] = {listed({listed({Value(0.7), Value(G.DH_4998)}), listed({Value(0.7), Value(2.62)})}), TX(12992), Value(0.02)}; invoke(t248081, NM(223), SITE(162510), t248082, uint32_t(3)); }); });
(void)({ const Value t248083 = p_97109; ({ const Value t248084[] = {TX(15386), TX(15387)}; invoke(t248083, NM(766), SITE(162511), t248084, uint32_t(2)); }); });
(void)({ const Value t248085 = p_97109; ({ const Value t248086[] = {Value(0.7), Value(2.49), Value(0.055), (less(L2_97111, Value(0.5), 1) ? TX(15388) : TX(15389)), Value(0.0)}; invoke(t248085, NM(94), SITE(162512), t248086, uint32_t(5)); }); });
if (less(L2_97111, Value(0.02), 1)) {
{
(void)({ const Value t248087 = p_97109; ({ const Value t248088[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM23_4976, Value((0.6 * num(L2_97111)))}; invoke(t248087, NM(288), SITE(162513), t248088, uint32_t(5)); }); });
(void)({ const Value t248089 = p_97109; ({ const Value t248090[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM23_4976, Value((0.12 * num(L2_97111)))}; invoke(t248089, NM(288), SITE(162514), t248090, uint32_t(5)); }); });
}
}
if (truthy(get(c2_97110, NM(81), SITE(162515)))) {
{
(void)({ const Value t248091 = p_97109; ({ const Value t248092[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_4977, Value(0.75)}; invoke(t248091, NM(288), SITE(162516), t248092, uint32_t(5)); }); });
(void)({ const Value t248093 = p_97109; ({ const Value t248094[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_4977, Value(0.22), Value(0.5)}; invoke(t248093, NM(288), SITE(162517), t248094, uint32_t(6)); }); });
(void)({ const Value t248095 = p_97109; ({ const Value t248096[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t248095, NM(288), SITE(162518), t248096, uint32_t(5)); }); });
}
}
double dust2_97115 = ((num(t_97112) - G.PULL_4992) - 0.2);
if (((dust2_97115 > 0.0) && (dust2_97115 < 4.0))) {
{ double n3_97122 = 0.0;
for (; (n3_97122 < 16.0); (n3_97122 = (n3_97122 + 1.0))) {
{
double b_97123 = (n3_97122 * 0.07); double a2_97124 = (dust2_97115 - b_97123); double l_97125 = (1.6 + (num(({ const Value t248098[] = {Value(5.0), Value(n3_97122)}; call(G.hash_29, undefined, t248098, uint32_t(2)); })) * 1.2));
if (((a2_97124 <= 0.0) || (a2_97124 > l_97125))) {
continue;
}
double q2_97126 = (a2_97124 / l_97125); double X_97127 = ((2.9 - (n3_97122 * 0.24)) - (a2_97124 * 0.22)); double Y_97128 = ((1.25 - (0.4 * num(({ const Value t248099[] = {Value(6.0), Value(n3_97122)}; call(G.hash_29, undefined, t248099, uint32_t(2)); })))) + (0.22 * a2_97124));
(void)({ const Value t248100[] = {p_97109, Value(X_97127), Value(Y_97128), Value((0.12 + (0.3 * std::sqrt(q2_97126)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_97126)) * Jmin(1.0, (a2_97124 * 6.0)))), Value(n3_97122)}; call(G.smoke4_4981, undefined, t248100, uint32_t(7)); });
}
} }
}
Value ex_97116 = ({ const Value t248102 = element(get(({ Value t248101 = G.ART_1167; element(t248101, get(get(get(c2_97110, NM(766), SITE(162519)), NM(1922), SITE(162520)), NM(92), SITE(162521))); }), NM(1030), SITE(162522)), 0.0); truthy(t248102) ? t248102 : made(SHAPE(73), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t248103 = G.TRY2_4994; ({ const Value t248104[] = {Value(function(w18298, "", 2, {t_97112, ex_97116, p_97109}, 2))}; invoke(t248103, NM(12), SITE(162523), t248104, uint32_t(1)); }); });
Value r_97118 = get(c2_97110, NM(3808), SITE(162524));
if (!looseEqual(r_97118, null)) {
{
{ double n3_97146 = 0.0;
for (; (n3_97146 < 26.0); (n3_97146 = (n3_97146 + 1.0))) {
(void)({ Value t248107 = add(r_97118, Value((n3_97146 * 0.028))); double t248108 = (n3_97146 + 40.0); Value t248109 = (truthy(Jmod(n3_97146, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f18296(t248107, t248108, 1.25, t248109, 0.8, add(Value(3.6), ({ const Value t248106[] = {Value(3.0), Value(n3_97146)}; call(G.hash_29, undefined, t248106, uint32_t(2)); })), t_97112, ex_97116, p_97109); });
} }
{ double n3_97147 = 0.0;
for (; (n3_97147 < 30.0); (n3_97147 = (n3_97147 + 1.0))) {
(void)({ Value t248113 = ({ Value t248111 = add(r_97118, Value(0.35)); add(t248111, Value((n3_97147 * 0.085))); }); double t248114 = (n3_97147 + 80.0); Value t248115 = listed({Value(168.0), Value(162.0), Value(150.0)}); f18296(t248113, t248114, 1.5, t248115, 0.5, Value((4.2 + (1.4 * num(({ const Value t248112[] = {Value(4.0), Value(n3_97147)}; call(G.hash_29, undefined, t248112, uint32_t(2)); }))))), t_97112, ex_97116, p_97109); });
} }
}
}
if (truthy(({ const Value t248117 = get(c2_97110, NM(311), SITE(162525)); !truthy(t248117) ? t248117 : Value(less(({ const Value t248116 = get(c2_97110, NM(2033), SITE(162526)); truthy(t248116) ? t248116 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_97148 = 0.0;
for (; (n3_97148 < 9.0); (n3_97148 = (n3_97148 + 1.0))) {
{
const Value t248119 = listOf(f48(T4_97113, Value(0.42), Value(n3_97148), Value(3.0))); Value q2_97149 = element(t248119, 0.0); Value f3_97150 = element(t248119, 1.0); double X_97151 = ({ double t248120 = (num(get(ex_97116, NM(0), SITE(162527))) - 0.05); (t248120 - (1.1 * Jpow(num(q2_97149), 0.7))); }); Value Y_97152 = ({ Value t248123 = ({ Value t248121 = get(ex_97116, NM(33), SITE(162528)); add(t248121, Value((0.35 * num(q2_97149)))); }); add(t248123, Value((0.06 * (num(({ const Value t248122[] = {Value(1.0)}; call(f3_97150, undefined, t248122, uint32_t(1)); })) - 0.5)))); }); double g_97153 = f18295(X_97151, Y_97152);
(void)({ const Value t248124[] = {p_97109, Value(X_97151), Y_97152, Value((0.04 + (0.2 * num(q2_97149)))), ({ const Value t248125 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t248126[] = {Value(function(w18299, "", 1, {Value(g_97153)}, 2))}; invoke(t248125, NM(41), SITE(162529), t248126, uint32_t(1)); }); }), Value(({ double t248129 = ({ double t248128 = (0.2 * (1.0 - num(q2_97149))); (t248128 * Jmin(1.0, ((num(({ const Value t248127 = get(c2_97110, NM(2033), SITE(162530)); truthy(t248127) ? t248127 : Value(0.0); })) - 2.0) / 2.0))); }); (t248129 * Jmin(1.0, (num(q2_97149) * 8.0))); })), Value(n3_97148)}; call(G.smoke4_4981, undefined, t248124, uint32_t(7)); });
}
} }
}
double say5_97119 = ((num(t_97112) - G.START3_4995) - 3.2);
if (((say5_97119 > 0.0) && (say5_97119 < 4.4))) {
(void)({ const Value t248130[] = {p_97109, Value(1.36), Value(1.62), Value(function(w18300, "", 1, {Value(say5_97119), c2_97110}, 2))}; call(G.px2_4978, undefined, t248130, uint32_t(4)); });
}
return undefined;
}
// skip 156706
Value w18370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(81), SITE(163033))) || ({ Value t248869 = get(self, NM(104), SITE(163034)); less(t248869, ({ Value t248868 = G.END_5033; element(t248868, get(self, NM(81), SITE(163035))); }), 3); }))) {
return undefined;
}
(void)({ Value t248871; t248871 = ({ const Value t248872 = get(get(self, NM(3339), SITE(163036)), NM(882), SITE(163037)); if (t248872.none()) goto L248870; invoke(t248872, NM(3770), SITE(163038), nullptr, uint32_t(0)); }); L248870: t248871; });
(void)({ const Value t248874 = ({ Value t248873 = G.END_5033; element(t248873, get(self, NM(81), SITE(163039))); }); set(self, NM(104), t248874, SITE(163040)); t248874; });
(void)({ const double t248875 = 99.0; set(self, NM(3430), Value(t248875), SITE(163041)); t248875; });
if ((equal(get(self, NM(81), SITE(163042)), TX(2807)) && !truthy(get(self, NM(311), SITE(163043))))) {
{
(void)({ const bool t248876 = true; set(self, NM(311), Value(t248876), SITE(163044)); t248876; });
(void)({ const double t248877 = (G.START3_4995 + 0.4); set(self, NM(3808), Value(t248877), SITE(163045)); t248877; });
(void)({ const double t248878 = 6.0; set(self, NM(2033), Value(t248878), SITE(163046)); t248878; });
}
}
(void)({ const bool t248879 = true; set(self, NM(1254), Value(t248879), SITE(163047)); t248879; });
(void)({ const Value t248880 = self; invoke(t248880, NM(1880), SITE(163048), nullptr, uint32_t(0)); });
return undefined;
}
// function 157402
Value w18443(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_97772 = num(c.fn->held_()[0]); const double mouth2_97775 = num(c.fn->held_()[1]); const double rot_97773 = num(c.fn->held_()[2]);  Value p_97801 = c[0]; 
return ({ const Value t249997 = p_97801; ({ const Value t249998[] = {Value(0.0), Value(0.0), Value(function(w18444, "", 1, {Value(h4_97772), Value(mouth2_97775), self}, 2)), Value(rot_97773)}; invoke(t249997, NM(410), SITE(164045), t249998, uint32_t(4)); }); });
}
// function 157505
Value w18472(const Call& c) { (void)c;   const Value keep4_97887 = c.fn->held_()[0];  Value q2_97893 = c[0]; 
return Value(!truthy(({ const Value t250127 = keep4_97887; ({ const Value t250128[] = {q2_97893}; invoke(t250127, NM(10), SITE(164106), t250128, uint32_t(1)); }); })));
}
// wall 157678
Value w18489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97927 = c[0]; Value b_97928 = c[1]; Value d_97929 = c[2]; 
Value k_97930 = get(self, NM(117), SITE(164233));
(void)({ const Value t250246 = TX(15503); set(x_97927, NM(49), t250246, SITE(164234)); t250246; });
(void)({ const Value t250247 = x_97927; ({ const Value t250248[] = {Value(0.0), Value(0.0), get(b_97928, NM(51), SITE(164235)), get(b_97928, NM(344), SITE(164236))}; invoke(t250247, NM(243), SITE(164237), t250248, uint32_t(4)); }); });
{ double a2_97931 = 0.0;
for (; (a2_97931 < 1.0); (void)(a2_97931 = (a2_97931 + 0.06))) {
{
(void)({ const Value t250250 = TX(15615); set(x_97927, NM(49), t250250, SITE(164238)); t250250; });
(void)({ const Value t250251 = x_97927; ({ const Value t250252[] = {Value((a2_97931 * num(k_97930))), Value(0.0), Value((0.028 * num(k_97930))), get(b_97928, NM(344), SITE(164239))}; invoke(t250251, NM(243), SITE(164240), t250252, uint32_t(4)); }); });
}
} }
{ double i_97932 = 0.0;
for (; (i_97932 < 260.0); (i_97932 = (i_97932 + 1.0))) {
{
(void)({ const Value t250254 = (truthy(Jmod(i_97932, 2.0)) ? TX(15616) : TX(15617)); set(x_97927, NM(49), t250254, SITE(164241)); t250254; });
(void)({ const Value t250255 = x_97927; ({ const Value t250256[] = {Value(({ Value t250258 = ({ const Value t250257[] = {Value(1.0), Value(i_97932)}; call(G.hash_29, undefined, t250257, uint32_t(2)); }); (num(t250258) * num(get(b_97928, NM(51), SITE(164242)))); })), Value(({ Value t250260 = ({ const Value t250259[] = {Value(2.0), Value(i_97932)}; call(G.hash_29, undefined, t250259, uint32_t(2)); }); (num(t250260) * num(get(b_97928, NM(344), SITE(164243)))); })), Value(((2.0 + (4.0 * num(({ const Value t250261[] = {Value(3.0), Value(i_97932)}; call(G.hash_29, undefined, t250261, uint32_t(2)); })))) * num(d_97929))), Value((1.1 * num(d_97929)))}; invoke(t250255, NM(243), SITE(164244), t250256, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 157801
Value w18504(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_97989 = c.fn->held_()[0];  Value p2_97990 = c[0]; 
(void)({ const Value t250443 = p2_97990; ({ const Value t250444[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t250443, NM(289), SITE(164380), t250444, uint32_t(4)); }); });
(void)({ const Value t250445 = p2_97990; ({ const Value t250446[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5855)}; invoke(t250445, NM(584), SITE(164381), t250446, uint32_t(2)); }); });
(void)({ const Value t250447 = p2_97990; ({ const Value t250448[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t250449 = p2_97990; ({ const Value t250450[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15643)}), listed({Value(0.5), TX(15644)}), listed({Value(1.0), TX(15645)})}; invoke(t250449, NM(201), SITE(164382), t250450, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t250447, NM(108), SITE(164383), t250448, uint32_t(7)); }); });
(void)({ const Value t250451 = p2_97990; ({ const Value t250452[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15646), G.INK19_5048, Value(0.0), Value(0.0016)}; invoke(t250451, NM(108), SITE(164384), t250452, uint32_t(8)); }); });
(void)({ const Value t250453 = p2_97990; ({ const Value t250454[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w18505, "", 1, {q2_97989}, 2))}; invoke(t250453, NM(262), SITE(164385), t250454, uint32_t(5)); }); });
(void)({ const Value t250455 = p2_97990; ({ const Value t250456[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1689), Value(0.003)}; invoke(t250455, NM(168), SITE(164386), t250456, uint32_t(3)); }); });
(void)({ const Value t250457 = p2_97990; ({ const Value t250458[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13305), Value(0.003)}; invoke(t250457, NM(168), SITE(164387), t250458, uint32_t(3)); }); });
return undefined;
}
// function 158087
Value w18541(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_98112 = c.fn->held_()[0];  Value p2_98113 = c[0]; 
(void)({ const Value t250832 = p2_98113; ({ const Value t250833[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15699), G.INK20_5073, Value(0.006)}; invoke(t250832, NM(108), SITE(164660), t250833, uint32_t(7)); }); });
(void)({ const Value t250834 = p2_98113; ({ const Value t250835[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15550), G.INK20_5073, Value(0.006)}; invoke(t250834, NM(108), SITE(164661), t250835, uint32_t(7)); }); });
(void)({ const Value t250836 = self; ({ const Value t250837[] = {p2_98113, TX(15551), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15552), Value(700.0)}; invoke(t250836, NM(60), SITE(164662), t250837, uint32_t(8)); }); });
(void)({ const Value t250838 = p2_98113; ({ const Value t250839[] = {Value(0.5), Value(1.4), Value(0.016), TX(6516), G.INK20_5073, Value(0.006)}; invoke(t250838, NM(94), SITE(164663), t250839, uint32_t(6)); }); });
double W8_98114 = (0.92 / 4.0); double H6_98115 = (1.06 / 5.0);
{ double n3_98116 = 0.0;
for (; ({ double t250841 = n3_98116; (t250841 < G.WEEKS2_5085); }); (n3_98116 = (n3_98116 + 1.0))) {
{
double u_98117 = (0.04 + (Jmod(n3_98116, 4.0) * W8_98114)); double v_98118 = (1.1 - ((double(i32((n3_98116 / 4.0)) | i32(0.0)) + 1.0) * H6_98115));
if (truthy(({ const Value t250842 = raced_98112; ({ const Value t250843[] = {Value((n3_98116 + 1.0))}; invoke(t250842, NM(10), SITE(164664), t250843, uint32_t(1)); }); }))) {
(void)({ const Value t250844 = p2_98113; ({ const Value t250845[] = {Value(u_98117), Value(v_98118), Value(W8_98114), Value(H6_98115), TX(15700), Value(0.0)}; invoke(t250844, NM(108), SITE(164665), t250845, uint32_t(6)); }); });
}
(void)({ const Value t250846 = p2_98113; ({ const Value t250847[] = {Value(u_98117), Value(v_98118), Value(W8_98114), Value(H6_98115), Value(0.0), TX(15553), Value(0.0), Value(0.007)}; invoke(t250846, NM(108), SITE(164666), t250847, uint32_t(8)); }); });
(void)({ const Value t250848 = p2_98113; ({ const Value t250849[] = {Value(toStr(Value((n3_98116 + 1.0)))), Value((u_98117 + (W8_98114 / 2.0))), Value(((v_98118 + (H6_98115 * 0.5)) - 0.042)), Value(0.118), TX(15554)}; invoke(t250848, NM(104), SITE(164667), t250849, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158121
Value w18549(const Call& c) { (void)c;     Value m3_98158 = c[0]; Value n3_98159 = c[1]; 
return Value((num(m3_98158) - num(n3_98159)));
}
// f3 158232
Value f18561(Value s2_98254, Value a2_98242, double e_98249, double v_98250, Value b_98243) { 
double z_98255 = (1.0 - std::exp(((-3.1) * num(s2_98254))));
return listed({add(a2_98242, Value(((std::cos(e_98249) * v_98250) * z_98255))), Value(({ Value t251105 = add(b_98243, Value(((std::sin(e_98249) * v_98250) * z_98255))); (num(t251105) - ((0.34 * num(s2_98254)) * num(s2_98254))); }))});
}
// back 158728
Value w18627(const Call& c) { Globals& G = *now_; (void)c;     Value p_98535 = c[0]; 
for (Walk t251774(listed({Value(1.35), Value(3.05)})); t251774.next();) { Value a2_98536 = t251774.now();
(void)({ const Value t251775 = p_98535; ({ const Value t251776[] = {a2_98536, Value(0.0), Value(0.09), Value(1.7), TX(3579)}; invoke(t251775, NM(108), SITE(165116), t251776, uint32_t(5)); }); });
}
(void)({ const Value t251777 = p_98535; ({ const Value t251778[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3475), G.INK21_5095, Value(0.02)}; invoke(t251777, NM(108), SITE(165117), t251778, uint32_t(7)); }); });
(void)({ const Value t251779 = p_98535; ({ const Value t251780[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(15814), G.INK21_5095, Value(0.01)}; invoke(t251779, NM(108), SITE(165118), t251780, uint32_t(7)); }); });
for (Walk t251781(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1720), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(3973), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(15815), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(15816), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1720), Value((-0.05))})})); t251781.next();) { const Value t251782 = listOf(t251781.now()); Value a2_98537 = element(t251782, 0.0); Value y_98538 = element(t251782, 1.0); Value w_98539 = element(t251782, 2.0); Value h4_98540 = element(t251782, 3.0); Value c2_98541 = element(t251782, 4.0); Value r_98542 = element(t251782, 5.0);
(void)({ const Value t251783 = p_98535; ({ const Value t251784[] = {a2_98537, y_98538, Value(function(w18628, "", 1, {w_98539, h4_98540, c2_98541}, 2)), r_98542}; invoke(t251783, NM(410), SITE(165119), t251784, uint32_t(4)); }); });
}
return undefined;
}
// heardshop 158768
Value w18637(const Call& c) { (void)c;     Value q2_98555 = c[0]; 
return made(SHAPE(2575), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4153), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2711), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(683), Value((-3.0)), Value(0.3)})}), Value(function(w18638, "back", 3, {}, 2)), Value(function(w18641, "live", 2, {q2_98555}, 2))});
}
// live 158823
Value w18650(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98576 = c.fn->held_()[0];  Value p_98580 = c[0]; Value t_98581 = c[1]; 
double h4_98582 = (num(({ const Value t251871[] = {get(q2_98576, NM(825), SITE(165155))}; call(G.long2_5107, undefined, t251871, uint32_t(1)); })) / 2.0); double a2_98583 = (3.3 + h4_98582); double l_98584 = ((a2_98583 - h4_98582) - 0.55); double r_98585 = ((a2_98583 + h4_98582) + 0.5); bool back4_98586 = (less(t_98581, Value(2.7), 1) && less(t_98581, Value(4.9), 0));

if (less(t_98581, Value(2.7), 0)) {
{
(void)({ const Value t251872[] = {p_98580, get(q2_98576, NM(825), SITE(165156)), Value(a2_98583)}; call(G.auto_5109, undefined, t251872, uint32_t(3)); });
(void)f18651(back4_98586, p_98580, t_98581, r_98585, l_98584);
}
} else {
if (back4_98586) {
{
(void)f18651(back4_98586, p_98580, t_98581, r_98585, l_98584);
(void)({ const Value t251873[] = {p_98580, get(q2_98576, NM(825), SITE(165157)), Value(a2_98583)}; call(G.auto_5109, undefined, t251873, uint32_t(3)); });
}
} else {
{
(void)({ const Value t251874[] = {p_98580, get(q2_98576, NM(825), SITE(165158)), Value(a2_98583)}; call(G.auto_5109, undefined, t251874, uint32_t(3)); });
Value u_98589 = ({ const Value t251875[] = {t_98581, Value(6.2), Value(7.0)}; call(G.st3_5052, undefined, t251875, uint32_t(3)); });
(void)({ const Value t251876[] = {p_98580, Value(l_98584), TX(4322), ({ Obj* t251877 = object(4); t251877->put(NM(104), t_98581); t251877->put(NM(96), Value(1.0)); t251877->put(NM(95), TX(752)); copyInto(t251877, (truthy(u_98589) ? made(SHAPE(840), {made(SHAPE(1306), {listed({Value((0.1 + (0.24 * num(u_98589)))), Value(((-0.42) + (0.24 * num(u_98589))))}), listed({Value((0.2 * num(u_98589))), Value(((-0.42) + (0.16 * num(u_98589))))}), Value((less(u_98589, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t251877}; })}; call(G.man2_5105, undefined, t251876, uint32_t(4)); });
if (less(u_98589, Value(0.3), 1)) {
(void)({ const Value t251878 = p_98580; ({ const Value t251879[] = {Value(((l_98584 + 0.1) + (0.24 * num(u_98589)))), Value(((1.42 - 0.42) + (0.24 * num(u_98589)))), Value(function(w18653, "", 1, {}, 2))}; invoke(t251878, NM(410), SITE(165159), t251879, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t251880[] = {p_98580, Value(Jmin(9.7, (r_98585 + 1.1))), TX(2726), made(SHAPE(2577), {add(t_98581, Value(3.0)), Value((-1.0)), TX(931)})}; call(G.man2_5105, undefined, t251880, uint32_t(4)); });
return undefined;
}
// function 159070
Value w18690(const Call& c) { (void)c;     Value p2_98692 = c[0]; 
(void)({ const Value t252149 = p2_98692; ({ const Value t252150[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(4884)}; invoke(t252149, NM(94), SITE(165275), t252150, uint32_t(4)); }); });
(void)({ const Value t252151 = p2_98692; ({ const Value t252152[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6492), Value(0.035)}; invoke(t252151, NM(223), SITE(165276), t252152, uint32_t(3)); }); });
(void)({ const Value t252153 = p2_98692; ({ const Value t252154[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6492)}; invoke(t252153, NM(108), SITE(165277), t252154, uint32_t(5)); }); });
(void)({ const Value t252155 = p2_98692; ({ const Value t252156[] = {Value((-0.3)), Value(0.03), Value(function(w18691, "", 1, {}, 2))}; invoke(t252155, NM(410), SITE(165278), t252156, uint32_t(3)); }); });
return undefined;
}
// quiet 159835
Value w18831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(81), SITE(165825)))) {
{
(void)({ const Value t253170 = null; set(self, NM(81), t253170, SITE(165826)); t253170; });
(void)({ Value t253172; t253172 = ({ const Value t253173 = get(self, NM(3339), SITE(165827)); const Value t253174 = get(t253173, NM(1896), SITE(165828)); if (t253174.none()) goto L253171; ({ const Value t253175[] = {null}; call(t253174, t253173, t253175, uint32_t(1)); }); }); L253171: t253172; });
}
}
return undefined;
}
// function 160205
Value w18909(const Call& c) { (void)c;     Value c2_99180 = c[0]; 
return get(c2_99180, NM(1889), SITE(166646));
}
// function 160268
Value w18939(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_99235 = c.fn->held_()[0]; const Value c2_99234 = c.fn->held_()[1]; const bool shift_99238 = truthy(c.fn->held_()[2]);  const Value t254082 = listOf(c[0]); Value n3_99241 = element(t254082, 0.0); Value t_99242 = element(t254082, 1.0); 
return glue({TX(16067), (truthy(keys3_99235) ? TX(26) : ({ const Value t254083 = self; ({ const Value t254084[] = {n3_99241, c2_99234, Value(shift_99238)}; invoke(t254083, NM(3837), SITE(166805), t254084, uint32_t(3)); }); })), TX(14632), t_99242, TX(16103)});
}
// function 160285
Value w18946(const Call& c) { (void)c;   const Value own8_99267 = c.fn->held_()[0];  Value f3_99269 = c[0]; 
return Value((!truthy(({ const Value t254125 = own8_99267; ({ const Value t254126[] = {({ const Value t254127 = element(f3_99269, 0.0); invoke(t254127, NM(1908), SITE(166856), nullptr, uint32_t(0)); })}; invoke(t254125, NM(10), SITE(166857), t254126, uint32_t(1)); }); })) || !truthy(({ const Value t254128 = regex(TX(16168), ""); ({ const Value t254129[] = {element(f3_99269, 1.0)}; invoke(t254128, NM(196), SITE(166858), t254129, uint32_t(1)); }); }))));
}
// pull 161178
Value w19050(const Call& c) { Globals& G = *now_; (void)c;     Value v_99420 = c[0]; 
(void)(G.handOn_5233 = Value(less(v_99420, Value(0.0), 1)));
(void)({ const Value t254870 = G.host3_5156; ({ const Value t254871[] = {TX(2576), made(SHAPE(993), {Value(70.0), v_99420})}; invoke(t254870, NM(2207), SITE(167575), t254871, uint32_t(2)); }); });
return undefined;
}
// fixed2 161636
Value w19133(const Call& c) { Globals& G = *now_; (void)c;     Value k_99476 = c[0]; 
return ({ const bool t255184 = !!truthy(get(G.S36_5175, NM(2191), SITE(167878))); !t255184 ? Value(t255184) : ({ const Value t255183 = ({ const Value t255174 = listed({TX(4463), TX(2401), TX(2646), TX(16332), TX(3113)}); ({ const Value t255175[] = {k_99476}; invoke(t255174, NM(249), SITE(167879), t255175, uint32_t(1)); }); }); truthy(t255183) ? t255183 : ({ const Value t255182 = ({ const Value t255176 = k_99476; ({ const Value t255177[] = {TX(16333)}; invoke(t255176, NM(331), SITE(167880), t255177, uint32_t(1)); }); }); !truthy(t255182) ? t255182 : Value(!truthy(({ const Value t255178 = G.OURS3_5296; ({ const Value t255179[] = {({ const Value t255180 = k_99476; ({ const Value t255181[] = {Value(5.0)}; invoke(t255180, NM(197), SITE(167881), t255181, uint32_t(1)); }); })}; invoke(t255178, NM(249), SITE(167882), t255179, uint32_t(1)); }); }))); }); }); });
}
// talks 161644
Value w19139(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255205[] = {TX(16345), TX(16346), G.TALK_4203, get(get(G.S36_5175, NM(2225), SITE(167897)), NM(2225), SITE(167898))}; call(G.ask_5314, undefined, t255205, uint32_t(4)); }), (truthy(get(get(G.S36_5175, NM(2225), SITE(167903)), NM(2225), SITE(167904))) ? ({ Value t255208 = ({ const Value t255206[] = {TX(16347), TX(16348), G.WHO_4205, get(get(G.S36_5175, NM(2225), SITE(167899)), NM(889), SITE(167900))}; call(G.ask_5314, undefined, t255206, uint32_t(4)); }); add(t255208, ({ const Value t255207[] = {TX(16349), TX(16350), G.WILD4_4204, get(get(G.S36_5175, NM(2225), SITE(167901)), NM(1022), SITE(167902))}; call(G.ask_5314, undefined, t255207, uint32_t(4)); })); }) : TX(26)), ({ const Value t255209[] = {TX(16351), TX(16352), listed({TX(16353), TX(16354), TX(16355), TX(16356)}), get(get(G.S36_5175, NM(2225), SITE(167905)), NM(1657), SITE(167906))}; call(G.ask_5314, undefined, t255209, uint32_t(4)); })});
}
// function 161649
Value w19144(const Call& c) { (void)c;     Value l_99499 = c[0]; 
return get(l_99499, NM(18), SITE(167936));
}
// chips 163010
Value w19366(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2644), {get(G.CHIP_126, NM(255), SITE(168883)), (equal(get(G.S36_5175, NM(1000), SITE(168886)), TX(15)) ? get(G.strip3_5167, NM(1453), SITE(168884)) : get(G.tour_5348, NM(1453), SITE(168885))), ({ Value t256301; t256301 = ({ const Value t256302 = (equal(get(G.S36_5175, NM(1000), SITE(168889)), TX(15)) ? get(G.strip3_5167, NM(1453), SITE(168887)) : get(G.tour_5348, NM(1453), SITE(168888))); if (t256302.none()) goto L256300; get(t256302, NM(1369), SITE(168890)); }); L256300: t256301; }), ({ const Value t256303 = Value(function(w19367, "", 1, {}, 2)); ({ const Value t256304[] = {(equal(get(G.S36_5175, NM(1000), SITE(168891)), TX(15)) ? G.strip3_5167 : G.tour_5348)}; call(t256303, undefined, t256304, uint32_t(1)); }); })});
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f38, "townfolk.js:54 of2"},
{(const void*)f54, "trains.js:18 metroAt"},
{(const void*)w90, "leafwork.js:41 function"},
{(const void*)w120, "germanykit.js:34 tree"},
{(const void*)w155, "waterface.js:47 function"},
{(const void*)f210, "alpsview.js:108 crest2"},
{(const void*)f441, "roadcars.js:89 shine"},
{(const void*)f470, "roadlife.js:24 sketch"}, {(const void*)w470, "roadlife.js:24 sketch"},
{(const void*)f483, "lampmap.js:10 high"},
{(const void*)f613, "fauna.js:150 leg3"}, {(const void*)w613, "fauna.js:150 leg3"},
{(const void*)f757, "roadstop.js:19 run9"},
{(const void*)w802, "restplace.js:22 function"},
{(const void*)w873, "stationlocal.js:60 function"},
{(const void*)w922, "stationlocal.js:92 function"},
{(const void*)g932, "stationlocal.js:98 function"}, {(const void*)w932, "stationlocal.js:98 function"},
{(const void*)w953, "stationlocal.js:113 stop"},
{(const void*)w956, "stationlocal.js:119 guest"},
{(const void*)g1080, "stationwild.js:24 function"}, {(const void*)w1080, "stationwild.js:24 function"},
{(const void*)g1108, "stationwild.js:36 function"}, {(const void*)w1108, "stationwild.js:36 function"},
{(const void*)w1125, "stationwild.js:43 function"},
{(const void*)g1128, "stationwild.js:47 function"}, {(const void*)w1128, "stationwild.js:47 function"},
{(const void*)g1154, "stationwild.js:56 function"}, {(const void*)w1154, "stationwild.js:56 function"},
{(const void*)g1168, "stationwild.js:60 function"}, {(const void*)w1168, "stationwild.js:60 function"},
{(const void*)f1421, "stationway.js:27 round2"},
{(const void*)w1482, "carforms.js:384 function"},
{(const void*)f1928, "roadview.js:215 R3"},
{(const void*)w1990, "roadview.js:400 function"},
{(const void*)f2024, "roadview.js:449 w2"},
{(const void*)f2028, "roadview.js:463 fits3"},
{(const void*)w2066, "roadview.js:565 function"},
{(const void*)w2089, "roadview.js:590 function"},
{(const void*)w2160, "roadview.js:163 function"},
{(const void*)f2174, "roadview.js:169 tone3"}, {(const void*)w2174, "roadview.js:169 tone3"},
{(const void*)f2204, "roadview.js:259 slipNear"},
{(const void*)f2274, "roadview.js:763 feet3"},
{(const void*)f2278, "roadview.js:769 key7"},
{(const void*)w2308, "alpsland.js:67 r"},
{(const void*)f2391, "nevadaland.js:54 r"},
{(const void*)f2460, "nevadacanyon.js:36 piece2"},
{(const void*)f2469, "nevadacanyon.js:51 r"},
{(const void*)f2480, "nevadacity.js:130 glitterFronts"}, {(const void*)w2480, "nevadacity.js:130 glitterFronts"},
{(const void*)w2513, "africahouses.js:15 rondavel"},
{(const void*)w2557, "africaview.js:100 hut5"},
{(const void*)w2644, "asiaview.js:119 function"},
{(const void*)f2721, "asiaplaces.js:86 tiled"},
{(const void*)w2831, "floridaview.js:302 function"},
{(const void*)f2895, "floridaplaces.js:133 fronts12"}, {(const void*)w2895, "floridaplaces.js:133 fronts12"},
{(const void*)w2907, "grains.js:7 much2"},
{(const void*)w2942, "moontown.js:142 put"},
{(const void*)f3406, "japantokyo.js:175 up6"},
{(const void*)f3433, "japantokyo.js:222 wetlight"},
{(const void*)w3567, "mould.js:21 fillRect"},
{(const void*)w3571, "mould.js:24 function"},
{(const void*)f3757, "stop.js:39 face4"},
{(const void*)f3895, "houses.js:13 clusters"},
{(const void*)w4201, "solid.js:62 function"},
{(const void*)w4239, "solid.js:76 function"},
{(const void*)f4259, "solid.js:94 Q"},
{(const void*)w4300, "traffic.js:26 lam"},
{(const void*)w4319, "traffic.js:57 function"},
{(const void*)w4345, "traffic.js:380 function"},
{(const void*)w4397, "moonview.js:30 function"},
{(const void*)w4552, "builder.js:102 function"},
{(const void*)w4565, "builder.js:119 function"},
{(const void*)w4645, "builder.js:136 price"},
{(const void*)w4744, "career.js:504 function"},
{(const void*)f4789, "career.js:709 won"},
{(const void*)f4794, "career.js:734 wearRun"},
{(const void*)f4834, "career.js:841 without3"},
{(const void*)w4839, "career.js:844 function"},
{(const void*)w4917, "shoprudy.js:33 function"},
{(const void*)w4932, "shoprudy.js:39 function"},
{(const void*)w4936, "shoprudy.js:39 function"},
{(const void*)f4961, "shopmarta.js:9 plan4"}, {(const void*)w4961, "shopmarta.js:9 plan4"},
{(const void*)w5060, "shopollie.js:91 function"},
{(const void*)w5063, "shopollie.js:93 function"},
{(const void*)w5085, "shopollie.js:144 function"},
{(const void*)w5174, "shophome.js:64 function"},
{(const void*)w5221, "shopshed.js:26 function"},
{(const void*)w5232, "shopshed.js:123 function"},
{(const void*)f5259, "shopshed.js:163 x"},
{(const void*)f5329, "shopshed.js:250 x"},
{(const void*)w5436, "shopacts.js:39 function"},
{(const void*)w5451, "shopacts.js:56 function"},
{(const void*)w5545, "shopdeal.js:26 function"},
{(const void*)w5560, "shopdeal.js:84 function"},
{(const void*)w5633, "shopfilm.js:53 function"},
{(const void*)f5649, "main.js:62 tempOf"},
{(const void*)w5659, "main.js:91 function"},
{(const void*)w5679, "main.js:200 function"},
{(const void*)w5745, "report.js:16 function"},
{(const void*)w5751, "report.js:18 function"},
{(const void*)w5761, "report.js:31 mark"},
{(const void*)w5787, "ready.js:10 function"},
{(const void*)w5875, "draw.js:37 chip"},
{(const void*)w5964, "draw.js:233 Y"},
{(const void*)w6144, "dials2.js:411 back"},
{(const void*)w6310, "dials.js:336 live"},
{(const void*)w6585, "germanchurches.js:29 draw"},
{(const void*)w6595, "germanchurches.js:61 heartOf"},
{(const void*)w6717, "alpsview.js:102 cap"},
{(const void*)w6808, "germanysights.js:92 elevated"},
{(const void*)w6826, "germanysights.js:116 brickchurch"},
{(const void*)w6922, "germanyland.js:155 r"},
{(const void*)w6984, "germanylittles.js:48 maytree"},
{(const void*)w7040, "europe.js:24 function"},
{(const void*)w7088, "roadcars.js:70 isCar"},
{(const void*)w7094, "roadcars.js:85 canoe"},
{(const void*)w7120, "roadhorn.js:59 do"},
{(const void*)w7121, "roadhorn.js:62 flash"},
{(const void*)w7176, "roadfast.js:77 function"},
{(const void*)w7290, "roadhand.js:60 tell"},
{(const void*)w7323, "traffic.js:27 thin"},
{(const void*)w7329, "traffic.js:41 fits"},
{(const void*)w7378, "figure.js:26 cough"},
{(const void*)w7421, "figure.js:70 ohno"},
{(const void*)w7480, "figure.js:130 pump"},
{(const void*)w7497, "fauna.js:18 still3"},
{(const void*)w7574, "roadside.js:59 up"},
{(const void*)w7605, "roadyard.js:31 tight"},
{(const void*)w7690, "roadstop.js:121 function"},
{(const void*)w7695, "roadstop.js:126 function"},
{(const void*)w7815, "stationplays.js:80 function"},
{(const void*)g7816, "stationplays.js:81 function"}, {(const void*)w7816, "stationplays.js:81 function"},
{(const void*)g7847, "stationplays.js:100 function"}, {(const void*)w7847, "stationplays.js:100 function"},
{(const void*)w7887, "stationplays.js:121 function"},
{(const void*)w7957, "stationlife.js:105 out"},
{(const void*)w8063, "stationlife.js:235 dark"},
{(const void*)w8195, "carlines.js:66 kindsOf"},
{(const void*)w8285, "carart.js:1319 function"},
{(const void*)w8384, "roadage.js:47 sanded"},
{(const void*)w8455, "roadage.js:134 dab"},
{(const void*)w8593, "weather.js:90 air"},
{(const void*)w8717, "weatherview.js:77 function"},
{(const void*)w8722, "weatherview.js:83 function"},
{(const void*)w8765, "shopthings.js:22 in"},
{(const void*)w8942, "roaddust.js:42 function"},
{(const void*)w9070, "roadview.js:152 airOf"},
{(const void*)w9079, "alpssights.js:13 function"},
{(const void*)f9126, "alpssights.js:91 at14"},
{(const void*)w9187, "alpsvillage.js:80 squares2"},
{(const void*)w9206, "alpsland.js:17 function"},
{(const void*)w9229, "alpsland.js:61 engadin"},
{(const void*)f9230, "alpsland.js:61 r"}, {(const void*)w9230, "alpsland.js:61 r"},
{(const void*)w9318, "alpslittles.js:85 skirack"},
{(const void*)w9332, "alps.js:45 function"},
{(const void*)w9352, "tow.js:17 function"},
{(const void*)w9508, "nevadaview.js:342 function"},
{(const void*)w9512, "nevadaland.js:4 reservoir"},
{(const void*)w9564, "nevadaland.js:121 function"},
{(const void*)w9573, "nevadaland.js:140 typeOf"},
{(const void*)w9669, "nevadasights.js:40 adobe"},
{(const void*)w9701, "nevadasights.js:79 localcasino"},
{(const void*)w9711, "nevadasights.js:88 function"},
{(const void*)w9814, "nevadalittles.js:40 sunkcar"},
{(const void*)w9856, "nevadalittles.js:99 golfcart"},
{(const void*)w9893, "nevadalittles.js:138 function"},
{(const void*)w9897, "nevadalittles.js:142 orecarts"},
{(const void*)w10016, "nevada.js:91 function"},
{(const void*)w10377, "africamarket.js:43 lanterns"},
{(const void*)w10419, "asiaview.js:33 function"},
{(const void*)w10420, "asiaview.js:33 turned"},
{(const void*)f10456, "asiaview.js:186 draw4"},
{(const void*)w10516, "asiaview.js:311 petrol"},
{(const void*)f10608, "asiaplaces.js:172 win3"},
{(const void*)w10623, "asiaplaces.js:187 function"},
{(const void*)w10667, "asiaplaces.js:241 latex"},
{(const void*)w10686, "africaplaces.js:11 coco"},
{(const void*)w10949, "asia.js:7 N3"},
{(const void*)w11022, "floridaview.js:31 sawgrass"},
{(const void*)w11032, "floridaview.js:114 function"},
{(const void*)f11090, "floridaview.js:201 rail_"},
{(const void*)w11197, "floridaplaces.js:17 body"},
{(const void*)w11204, "floridaplaces.js:30 dunes2"},
{(const void*)f11274, "floridaplaces.js:206 w"},
{(const void*)w11366, "floridaplaces.js:300 B6"},
{(const void*)w11437, "florida.js:75 species"},
{(const void*)w11493, "moonplace.js:26 underAt"},
{(const void*)w11498, "moonplace.js:31 airAt"},
{(const void*)w11552, "moonstamp.js:74 hall"},
{(const void*)w11643, "moontown.js:110 shed"},
{(const void*)w12055, "japantokyo.js:140 oldshop"},
{(const void*)w12183, "japanplaces.js:93 tetra"},
{(const void*)w12184, "japanplaces.js:95 reflect"},
{(const void*)w12237, "japanlittles.js:64 routesign"},
{(const void*)w12288, "japanlittles.js:114 cherrypicnic"},
{(const void*)w12359, "japan.js:5 f3"},
{(const void*)w12364, "japan.js:10 plain7"},
{(const void*)w12523, "bridges.js:5 dim4"},
{(const void*)w12531, "sites.js:14 at"},
{(const void*)w12580, "sites.js:83 up"},
{(const void*)w12599, "sites.js:170 idOf2"},
{(const void*)w12659, "close.js:41 function"},
{(const void*)w12771, "moon.js:114 function"},
{(const void*)w12789, "moon.js:121 function"},
{(const void*)f12801, "moon.js:133 at14"}, {(const void*)w12801, "moon.js:133 at14"},
{(const void*)w12838, "moon.js:146 function"},
{(const void*)w12878, "moon.js:160 work"},
{(const void*)w12888, "moon.js:175 far"},
{(const void*)w12930, "moon.js:228 function"},
{(const void*)w12987, "meet.js:1 helper"},
{(const void*)w13000, "lineup.js:30 hold"},
{(const void*)w13033, "lines.js:18 place4"},
{(const void*)f13292, "scene.js:252 quad2"},
{(const void*)w13363, "pen.js:27 g"},
{(const void*)w13493, "traffic.js:227 back"},
{(const void*)w13549, "traffic.js:294 function"},
{(const void*)w13610, "traffic.js:421 lamps"},
{(const void*)w13629, "traffic.js:463 first"},
{(const void*)w13635, "traffic.js:467 back"},
{(const void*)w13657, "traffic.js:497 nose"},
{(const void*)w13735, "traffic.js:636 first"},
{(const void*)w13794, "eight.js:17 box5"},
{(const void*)w13808, "eight.js:184 front"},
{(const void*)w13813, "eight.js:251 front"},
{(const void*)w13874, "young.js:14 box6"},
{(const void*)w13963, "young.js:701 front"},
{(const void*)w13965, "young.js:715 dash"},
{(const void*)w13995, "street.js:145 bonnet"},
{(const void*)w14076, "icons.js:227 bonnet"},
{(const void*)w14081, "icons.js:293 bonnet"},
{(const void*)f14295, "hoods.js:80 at14"},
{(const void*)f14346, "out.js:26 r"},
{(const void*)w14451, "herd.js:16 function"},
{(const void*)w14461, "moonview.js:5 sh2"},
{(const void*)w14609, "view.js:49 function"},
{(const void*)w14617, "view.js:65 function"},
{(const void*)w14626, "view.js:70 function"},
{(const void*)f14775, "room.js:12 D9"},
{(const void*)w14880, "icons.js:48 door"},
{(const void*)w14902, "cars2.js:52 door"},
{(const void*)w14914, "cab.js:16 constructor"},
{(const void*)w14937, "cab.js:46 draw"},
{(const void*)f14959, "glass.js:23 Y"},
{(const void*)w15238, "ride.js:63 function"},
{(const void*)w15448, "crowd.js:249 drop"},
{(const void*)w15464, "crowd.js:269 chain"},
{(const void*)f15467, "crowd.js:271 F6"},
{(const void*)w15482, "crowd.js:310 function"},
{(const void*)w15759, "surround.js:81 function"},
{(const void*)w15782, "surround.js:105 function"},
{(const void*)w15840, "surround.js:163 function"},
{(const void*)w15860, "surround.js:177 clear"},
{(const void*)w15909, "surround.js:247 thunder"},
{(const void*)w16013, "station.js:160 chain"},
{(const void*)w16062, "radio.js:34 function"},
{(const void*)f16083, "announcer.js:31 at14"},
{(const void*)w16230, "venue.js:35 heading"},
{(const void*)w16291, "venue.js:118 function"},
{(const void*)w16329, "tour.js:18 clamp26"},
{(const void*)w16371, "tour.js:83 step"},
{(const void*)f16379, "tour.js:105 q2"},
{(const void*)w16400, "tour.js:177 lay2"},
{(const void*)w16486, "rumble.js:38 send"},
{(const void*)w16546, "career.js:200 die"},
{(const void*)w16561, "career.js:226 function"},
{(const void*)w16637, "career.js:450 text"},
{(const void*)w16763, "career.js:551 drove"},
{(const void*)w16770, "career.js:558 nosponsor"},
{(const void*)w16772, "career.js:560 function"},
{(const void*)w16850, "career.js:852 summary"},
{(const void*)w16917, "career.js:933 function"},
{(const void*)w17043, "careerrun.js:90 title"},
{(const void*)w17058, "shoprudy.js:1 HIGH"},
{(const void*)w17227, "shopunder.js:8 function"},
{(const void*)w17236, "shopollie.js:5 on4"},
{(const void*)w17245, "shopollie.js:31 function"},
{(const void*)w17270, "shopollie.js:84 function"},
{(const void*)w17280, "shopollie.js:101 function"},
{(const void*)w17319, "shopollie.js:125 things16"},
{(const void*)w17441, "shopdrive.js:26 function"},
{(const void*)w17490, "shophome.js:29 function"},
{(const void*)w17551, "shophome.js:105 answer2"},
{(const void*)w17575, "shophome.js:134 function"},
{(const void*)w17624, "shopshed.js:45 function"},
{(const void*)w17645, "shopshed.js:58 function"},
{(const void*)w17720, "shopshed.js:161 function"},
{(const void*)w17796, "shoplife.js:23 function"},
{(const void*)w17835, "shoplife.js:35 function"},
{(const void*)w18099, "shopview.js:18 tick"},
{(const void*)w18114, "shopview.js:31 function"},
{(const void*)w18260, "firstplaces.js:15 sky"},
{(const void*)w18294, "firstplaces.js:87 over"},
{(const void*)w18370, "firstevening.js:51 skip"},
{(const void*)w18443, "firstevening.js:177 function"},
{(const void*)w18472, "tin.js:16 function"},
{(const void*)w18489, "tin.js:54 wall"},
{(const void*)w18504, "tin.js:85 function"},
{(const void*)w18541, "lastweek.js:41 function"},
{(const void*)w18549, "lastweek.js:54 function"},
{(const void*)f18561, "lastweek.js:77 f3"},
{(const void*)w18627, "weekcard.js:91 back"},
{(const void*)w18637, "weekcard.js:97 heardshop"},
{(const void*)w18650, "weekcard.js:104 live"},
{(const void*)w18690, "weekcard.js:128 function"},
{(const void*)w18831, "careerview.js:79 quiet"},
{(const void*)w18909, "careerview.js:183 function"},
{(const void*)w18939, "careerview.js:212 function"},
{(const void*)w18946, "careerview.js:225 function"},
{(const void*)w19050, "main.js:223 pull"},
{(const void*)w19133, "main.js:294 fixed2"},
{(const void*)w19139, "main.js:297 talks"},
{(const void*)w19144, "main.js:302 function"},
{(const void*)w19366, "main.js:581 chips"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
