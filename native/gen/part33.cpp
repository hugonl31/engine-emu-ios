#include "game.hpp"
// function 18555
Value w159(const Call& c) { (void)c;   const Value x_9671 = c.fn->held_()[0];  Value p_9675 = c[0]; 
return Value(less(element(p_9675, 0.0), x_9671, 0));
}
// pose 19698
Value f185(Value s2_10014) { Globals& G = *now_; 
Value B14_10015 = G.BODY_624; double L5_10016 = ({ Value t2676 = get(s2_10014, NM(245), SITE(1199)); (num(t2676) * G.rad2_625); }); Value H7_10017 = listed({element(get(s2_10014, NM(246), SITE(1200)), 0.0), element(get(s2_10014, NM(246), SITE(1201)), 1.0), Value(0.0)}); Value up6_10018 = listed({Value(std::sin(L5_10016)), Value(std::cos(L5_10016)), Value(0.0)}); Value C7_10019 = ({ const Value t2677[] = {H7_10017, up6_10018, get(B14_10015, NM(247), SITE(1202))}; call(G.add_626, undefined, t2677, uint32_t(3)); }); double nk2_10020 = ({ Value t2679 = ({ const Value t2678 = get(s2_10014, NM(248), SITE(1203)); !t2678.none() ? t2678 : Value((num(get(s2_10014, NM(245), SITE(1204))) * 0.5)); }); (num(t2679) * G.rad2_625); }); Value head6_10021 = ({ const Value t2680[] = {C7_10019, listed({Value(std::sin(nk2_10020)), Value(std::cos(nk2_10020)), Value(0.0)}), get(B14_10015, NM(248), SITE(1205))}; call(G.add_626, undefined, t2680, uint32_t(3)); }); Value out10_10022 = ({ const Value t2681 = get(s2_10014, NM(249), SITE(1206)); !t2681.none() ? t2681 : Value(0.35); }); Value kn_10023 = ({ const Value t2682 = get(s2_10014, NM(250), SITE(1207)); !t2682.none() ? t2682 : Value(0.15); }); double f3_10024 = ({ Value t2684 = ({ const Value t2683 = get(s2_10014, NM(251), SITE(1208)); truthy(t2683) ? t2683 : Value(0.0); }); (num(t2684) * G.rad2_625); }); Value al_10025 = listed({Value(std::cos(f3_10024)), Value(std::sin(f3_10024)), Value(0.0)}); Value fu_10026 = listed({Value((-std::sin(f3_10024))), Value(std::cos(f3_10024)), Value(0.0)});
Value arms_10027 = ({ const Value t2685 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2686[] = {Value(function(w186, "", 2, {C7_10019, s2_10014, B14_10015, out10_10022}, 2))}; invoke(t2685, NM(16), SITE(1209), t2686, uint32_t(1)); }); });
Value legs_10028 = ((!truthy(get(s2_10014, NM(252), SITE(1211))) && !truthy(get(s2_10014, NM(253), SITE(1212)))) ? Value(array()) : ({ const Value t2687 = listed({Value(1.0), Value((-1.0))}); ({ const Value t2688[] = {Value(function(w187, "", 2, {s2_10014, al_10025, B14_10015, fu_10026, H7_10017, kn_10023}, 2))}; invoke(t2687, NM(16), SITE(1210), t2688, uint32_t(1)); }); }));
return made(SHAPE(18), {H7_10017, up6_10018, C7_10019, head6_10021, Value(({ Value t2690 = ({ const Value t2689 = get(s2_10014, NM(256), SITE(1213)); truthy(t2689) ? t2689 : Value(0.0); }); (num(t2690) * G.rad2_625); })), ({ const Value t2691 = get(s2_10014, NM(15), SITE(1214)); !t2691.none() ? t2691 : Value(2.5); }), arms_10027, legs_10028, s2_10014});
}
// at19 23850
Value f278(double i_10699, Value P15_10691, Value n3_10692) { 
return element(P15_10691, Jmax(0.0, Jmin((num(n3_10692) - 1.0), i_10699)));
}
// function 24096
Value w310(const Call& c) { (void)c;     Value h4_10872 = c[0]; 
return ({ const Value t4362[] = {h4_10872, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// function 38248
Value w444(const Call& c) { (void)c;   const Value c2_11528 = c.fn->held_()[0]; const Value r4_11677 = c.fn->held_()[1]; const Value css12_11529 = c.fn->held_()[2]; const Value q2_11678 = c.fn->held_()[3];  Value g_11687 = c[0]; Value e_11688 = c[1]; 
(void)({ const Value t6316 = c2_11528; invoke(t6316, NM(119), SITE(3787), nullptr, uint32_t(0)); });
{ double k_11689 = 0.0;
for (; ({ double t6318 = k_11689; less(Value(t6318), lengthOf(g_11687, SITE(3788)), 0); }); (void)(k_11689 = (k_11689 + 2.0))) {
(void)({ const Value t6319 = c2_11528; ({ const Value t6320[] = {element(g_11687, k_11689), element(g_11687, (k_11689 + 1.0)), r4_11677, r4_11677}; invoke(t6319, NM(120), SITE(3789), t6320, uint32_t(4)); }); });
} }
(void)({ const Value t6322 = ({ const Value t6321[] = {q2_11678, Value((num(e_11688) / 20.0))}; call(css12_11529, undefined, t6321, uint32_t(2)); }); set(c2_11528, NM(27), t6322, SITE(3790)); t6322; });
(void)({ const Value t6323 = c2_11528; invoke(t6323, NM(204), SITE(3791), nullptr, uint32_t(0)); });
return undefined;
}
// dyke 39737
Value f487(Value K2_12173, Value i0_12174, Value N8_12175, Value x02_12176, Value dx_12177, Value SP_12178, Value Y_12179) { Globals& G = *now_; 
const Value t7277 = K2_12173; needObject(t7277); Value c2_12180 = get(t7277, NM(186), SITE(4448)); Value L5_12181 = get(t7277, NM(207), SITE(4449)); Value world_12182 = get(t7277, NM(515), SITE(4450)); Value land3_12183 = get(t7277, NM(104), SITE(4451)); Value PX_12184 = get(t7277, NM(523), SITE(4452)); Value PY_12185 = get(t7277, NM(524), SITE(4453)); Value css12_12186 = get(t7277, NM(479), SITE(4454)); Value mixc18_12187 = get(t7277, NM(480), SITE(4455)); Value tone3_12188 = get(t7277, NM(372), SITE(4456)); Value on14_12190 = Value(array());
{ double i_12195 = double(i32(num(i0_12174)) & i32(1.0));
for (; less(Value(i_12195), N8_12175, 0); (void)(i_12195 = (i_12195 + 2.0))) {
{
double X_12196 = (num(add(i0_12174, Value(i_12195))) * num(dx_12177));
(void)({ const Value t7279 = on14_12190; ({ const Value t7280[] = {listed({add(x02_12176, Value((i_12195 * num(SP_12178)))), element(Y_12179, i_12195), Value(({ Value t7285 = ({ const Value t7281 = land3_12183; ({ const Value t7282[] = {Value(X_12196)}; invoke(t7281, NM(90), SITE(4457), t7282, uint32_t(1)); }); }); (num(t7285) * num(({ const Value t7283 = world_12182; ({ const Value t7284[] = {Value(X_12196), Value(function(w489, "", 1, {}, 2))}; invoke(t7283, NM(267), SITE(4458), t7284, uint32_t(2)); }); }))); })), ({ const Value t7286[] = {Value(X_12196), Value(112.0)}; call(PX_12184, undefined, t7286, uint32_t(2)); }), f488(X_12196, PY_12185, land3_12183)})}; invoke(t7279, NM(2), SITE(4459), t7280, uint32_t(1)); }); });
}
} }
double a2_12191 = (-1.0);
{ double i_12198 = 0.0;
for (; ({ double t7288 = i_12198; less(Value(t7288), lengthOf(on14_12190, SITE(4460)), 2); }); (i_12198 = (i_12198 + 1.0))) {
{
Value q2_12199 = ({ const Value t7289 = element(on14_12190, i_12198); !truthy(t7289) ? t7289 : Value(less(element(element(on14_12190, i_12198), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7290 = q2_12199; !truthy(t7290) ? t7290 : Value((a2_12191 < 0.0)); }))) {
(void)(a2_12191 = i_12198);
}
if (truthy(({ const Value t7291 = q2_12199; truthy(t7291) ? t7291 : Value((a2_12191 < 0.0)); }))) {
continue;
}
Value l_12200 = ({ const Value t7292 = on14_12190; ({ const Value t7293[] = {Value(a2_12191), Value(i_12198)}; invoke(t7292, NM(74), SITE(4461), t7293, uint32_t(2)); }); });
(void)(a2_12191 = (-1.0));
if (less(lengthOf(l_12200, SITE(4462)), Value(3.0), 0)) {
continue;
}
Value col_12201 = ({ const Value t7294[] = {Value(150.0), ({ const Value t7295 = K2_12173; ({ const Value t7296[] = {({ const Value t7297 = L5_12181; ({ const Value t7298[] = {({ const Value t7299 = K2_12173; ({ const Value t7300[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7299, NM(575), SITE(4463), t7300, uint32_t(1)); }); })}; invoke(t7297, NM(193), SITE(4464), t7298, uint32_t(1)); }); })}; invoke(t7295, NM(512), SITE(4465), t7296, uint32_t(1)); }); })}; call(tone3_12188, undefined, t7294, uint32_t(2)); });
(void)({ const Value t7301 = c2_12180; invoke(t7301, NM(119), SITE(4466), nullptr, uint32_t(0)); });
(void)({ const Value t7302 = l_12200; ({ const Value t7303[] = {Value(function(w490, "", 2, {c2_12180}, 2))}; invoke(t7302, NM(21), SITE(4467), t7303, uint32_t(1)); }); });
for (Walk t7304(({ const Value t7306 = ({ const Value t7305 = l_12200; invoke(t7305, NM(74), SITE(4468), nullptr, uint32_t(0)); }); invoke(t7306, NM(59), SITE(4469), nullptr, uint32_t(0)); })); t7304.next();) { Value p_12208 = t7304.now();
(void)({ const Value t7307 = c2_12180; ({ const Value t7308[] = {element(p_12208, 3.0), element(p_12208, 4.0)}; invoke(t7307, NM(276), SITE(4470), t7308, uint32_t(2)); }); });
}
(void)({ const Value t7309 = c2_12180; invoke(t7309, NM(277), SITE(4471), nullptr, uint32_t(0)); });
double y02_12202 = num(({ const Value t7310 = global(NM(14), SITE(4472)); ({ Arr* t7311 = array(1); spread(t7311, ({ const Value t7312 = l_12200; ({ const Value t7313[] = {Value(function(w491, "", 1, {}, 2))}; invoke(t7312, NM(16), SITE(4473), t7313, uint32_t(1)); }); })); const Value t7311r = invoke(t7310, NM(134), SITE(4474), t7311->a, uint32_t(t7311->n)); keep(t7311); t7311r; }); })); double y12_12203 = num(({ const Value t7314 = global(NM(14), SITE(4475)); ({ Arr* t7315 = array(1); spread(t7315, ({ const Value t7316 = l_12200; ({ const Value t7317[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t7316, NM(16), SITE(4476), t7317, uint32_t(1)); }); })); const Value t7315r = invoke(t7314, NM(130), SITE(4477), t7315->a, uint32_t(t7315->n)); keep(t7315); t7315r; }); })); Value g_12204 = ({ const Value t7318 = c2_12180; ({ const Value t7319[] = {Value(0.0), Value(y02_12202), Value(0.0), Value(y12_12203)}; invoke(t7318, NM(301), SITE(4478), t7319, uint32_t(4)); }); });
(void)({ const Value t7320 = g_12204; ({ const Value t7321[] = {Value(0.0), ({ const Value t7322[] = {({ const Value t7323[] = {col_12201, get(L5_12181, NM(49), SITE(4479)), Value(0.1)}; call(mixc18_12187, undefined, t7323, uint32_t(3)); })}; call(css12_12186, undefined, t7322, uint32_t(1)); })}; invoke(t7320, NM(45), SITE(4480), t7321, uint32_t(2)); }); });
(void)({ const Value t7324 = g_12204; ({ const Value t7325[] = {Value(1.0), ({ const Value t7326[] = {({ const Value t7327[] = {col_12201, get(L5_12181, NM(104), SITE(4481)), Value(0.22)}; call(mixc18_12187, undefined, t7327, uint32_t(3)); })}; call(css12_12186, undefined, t7326, uint32_t(1)); })}; invoke(t7324, NM(45), SITE(4482), t7325, uint32_t(2)); }); });
(void)({ const Value t7328 = g_12204; set(c2_12180, NM(27), t7328, SITE(4483)); t7328; });
(void)({ const Value t7329 = c2_12180; invoke(t7329, NM(204), SITE(4484), nullptr, uint32_t(0)); });
(void)({ const Value t7330 = c2_12180; invoke(t7330, NM(119), SITE(4485), nullptr, uint32_t(0)); });
(void)({ const Value t7331 = l_12200; ({ const Value t7332[] = {Value(function(w493, "", 2, {c2_12180}, 2))}; invoke(t7331, NM(21), SITE(4486), t7332, uint32_t(1)); }); });
(void)({ const Value t7337 = ({ const Value t7333[] = {({ const Value t7334[] = {get(K2_12173, NM(49), SITE(4487)), ({ const Value t7335 = L5_12181; ({ const Value t7336[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7335, NM(193), SITE(4488), t7336, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12187, undefined, t7334, uint32_t(3)); }), Value(0.9)}; call(css12_12186, undefined, t7333, uint32_t(2)); }); set(c2_12180, NM(289), t7337, SITE(4489)); t7337; });
(void)({ const double t7338 = 1.2; set(c2_12180, NM(290), Value(t7338), SITE(4490)); t7338; });
(void)({ const Value t7339 = c2_12180; invoke(t7339, NM(291), SITE(4491), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = c2_12180; invoke(t7340, NM(119), SITE(4492), nullptr, uint32_t(0)); });
(void)({ const Value t7341 = l_12200; ({ const Value t7342[] = {Value(function(w494, "", 2, {c2_12180}, 2))}; invoke(t7341, NM(21), SITE(4493), t7342, uint32_t(1)); }); });
(void)({ const Value t7345 = ({ const Value t7343[] = {({ const Value t7344[] = {col_12201, get(L5_12181, NM(104), SITE(4494)), Value(0.5)}; call(mixc18_12187, undefined, t7344, uint32_t(3)); }), Value(0.45)}; call(css12_12186, undefined, t7343, uint32_t(2)); }); set(c2_12180, NM(289), t7345, SITE(4495)); t7345; });
(void)({ const double t7346 = 0.7; set(c2_12180, NM(290), Value(t7346), SITE(4496)); t7346; });
(void)({ const Value t7347 = c2_12180; invoke(t7347, NM(291), SITE(4497), nullptr, uint32_t(0)); });
}
} }
double G23_12192 = 640.0; Value s2_12193 = get(K2_12173, NM(103), SITE(4498));
{ double i_12216 = std::floor(((num(s2_12193) - 160.0) / G23_12192));
for (; ({ double t7349 = i_12216; (t7349 <= std::ceil((num(add(s2_12193, Value(420.0))) / G23_12192))); }); (i_12216 = (i_12216 + 1.0))) {
{
double X_12217 = (({ double t7351 = i_12216; (t7351 + (0.7 * num(({ const Value t7350[] = {get(world_12182, NM(516), SITE(4499)), Value(1500.0), Value(i_12216)}; call(G.hash_268, undefined, t7350, uint32_t(3)); })))); }) * G23_12192);
if ((less(({ const Value t7352 = land3_12183; ({ const Value t7353[] = {Value(X_12217)}; invoke(t7352, NM(90), SITE(4500), t7353, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7354 = world_12182; ({ const Value t7355[] = {Value(X_12217), Value(function(w495, "", 1, {}, 2))}; invoke(t7354, NM(267), SITE(4501), t7355, uint32_t(2)); }); })))) {
continue;
}
Value xa_12218 = ({ const Value t7356[] = {Value(X_12217), Value(149.0)}; call(PX_12184, undefined, t7356, uint32_t(2)); }); Value xb_12219 = ({ const Value t7357[] = {Value(X_12217), Value(112.0)}; call(PX_12184, undefined, t7357, uint32_t(2)); }); Value ya_12220 = ({ const Value t7358[] = {({ const Value t7359 = land3_12183; ({ const Value t7360[] = {Value(X_12217), Value(149.0)}; invoke(t7359, NM(81), SITE(4502), t7360, uint32_t(2)); }); }), Value(149.0)}; call(PY_12185, undefined, t7358, uint32_t(2)); }); Value yb_12221 = f488(X_12217, PY_12185, land3_12183);
(void)({ const Value t7361 = c2_12180; invoke(t7361, NM(119), SITE(4503), nullptr, uint32_t(0)); });
for (Walk t7362(listed({Value((-1.0)), Value(1.0)})); t7362.next();) { Value d_12223 = t7362.now();
{
(void)({ const Value t7363 = c2_12180; ({ const Value t7364[] = {add(xa_12218, Value((num(d_12223) * 2.0))), ya_12220}; invoke(t7363, NM(326), SITE(4504), t7364, uint32_t(2)); }); });
(void)({ const Value t7365 = c2_12180; ({ const Value t7366[] = {add(xb_12219, Value((num(d_12223) * 2.8))), yb_12221}; invoke(t7365, NM(276), SITE(4505), t7366, uint32_t(2)); }); });
}
}
{ double e_12224 = 1.0;
for (; (e_12224 < 9.0); (e_12224 = (e_12224 + 1.0))) {
{
double u_12225 = (e_12224 / 9.0); Value w_12226 = ({ const Value t7368[] = {Value(2.0), Value(2.8), Value(u_12225)}; call(G.mix3_265, undefined, t7368, uint32_t(3)); });
(void)({ const Value t7369 = c2_12180; ({ const Value t7370[] = {Value((num(({ const Value t7371[] = {xa_12218, xb_12219, Value(u_12225)}; call(G.mix3_265, undefined, t7371, uint32_t(3)); })) - num(w_12226))), ({ const Value t7372[] = {ya_12220, yb_12221, Value(u_12225)}; call(G.mix3_265, undefined, t7372, uint32_t(3)); })}; invoke(t7369, NM(326), SITE(4506), t7370, uint32_t(2)); }); });
(void)({ const Value t7373 = c2_12180; ({ const Value t7374[] = {add(({ const Value t7375[] = {xa_12218, xb_12219, Value(u_12225)}; call(G.mix3_265, undefined, t7375, uint32_t(3)); }), w_12226), ({ const Value t7376[] = {ya_12220, yb_12221, Value(u_12225)}; call(G.mix3_265, undefined, t7376, uint32_t(3)); })}; invoke(t7373, NM(276), SITE(4507), t7374, uint32_t(2)); }); });
}
} }
(void)({ const Value t7380 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12181, NM(49), SITE(4508)), ({ const Value t7379[] = {Value(150.0)}; call(tone3_12188, undefined, t7379, uint32_t(1)); }), Value(0.3)}; call(mixc18_12187, undefined, t7378, uint32_t(3)); }), Value(0.75)}; call(css12_12186, undefined, t7377, uint32_t(2)); }); set(c2_12180, NM(289), t7380, SITE(4509)); t7380; });
(void)({ const double t7381 = 0.8; set(c2_12180, NM(290), Value(t7381), SITE(4510)); t7381; });
(void)({ const Value t7382 = c2_12180; invoke(t7382, NM(291), SITE(4511), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47894
Value w659(const Call& c) { (void)c;   const Value c2_13221 = c.fn->held_()[0]; Box* owners_13179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13453 = c[0]; 
return f733(c2_13221, element(q2_13453, 0.0), owners_13179, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156);
}
// function 47909
Value w666(const Call& c) { (void)c;   Box* x2_13457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13469 = c[0]; 
return ({ const Value t10178 = ({ const Value t10175 = get(q2_13469, NM(137), SITE(6211)); !truthy(t10175) ? t10175 : Value(({ Value t10174 = x2_13457->v; less(t10174, Value((num(get(q2_13469, NM(7), SITE(6212))) - 90.0)), 1); })); }); !truthy(t10178) ? t10178 : Value(({ Value t10177 = x2_13457->v; less(t10177, add(({ Value t10176 = get(q2_13469, NM(7), SITE(6213)); add(t10176, get(q2_13469, NM(85), SITE(6214))); }), Value(90.0)), 0); })); });
}
// levelOf2 47619
Value f708(Value c2_13613, Box* REG_13155, Box* seed2_13152) { Globals& G = *now_; 
Value R6_13614 = element(REG_13155->v, get(c2_13613, NM(199), SITE(6354)));
return (truthy(({ const Value t10335 = ({ const Value t10334 = get(R6_13614, NM(674), SITE(6359)); truthy(t10334) ? t10334 : get(R6_13614, NM(676), SITE(6360)); }); truthy(t10335) ? t10335 : get(R6_13614, NM(90), SITE(6361)); })) ? get(R6_13614, NM(677), SITE(6355)) : Value(({ Value t10333 = get(R6_13614, NM(677), SITE(6356)); (num(t10333) * num(({ const Value t10331[] = {Value(0.8), Value(1.25), ({ const Value t10332[] = {seed2_13152->v, Value(31.0), get(c2_13613, NM(580), SITE(6357)), get(c2_13613, NM(532), SITE(6358))}; call(G.hash_268, undefined, t10332, uint32_t(4)); })}; call(G.mix3_265, undefined, t10331, uint32_t(3)); }))); })));
}
// one5 49349
Value f826(Value w_14194, Value c2_14195, double f3_14196, double j_14197, Value side8_14198, Value time_14199, Value a2_14200, Value b_14201, Value q2_14202, Value out10_14203, Value built3_14204) { Globals& G = *now_; 
Value T6_14206 = ({ const Value t11124[] = {c2_14195}; call(G.townOf_1557, undefined, t11124, uint32_t(1)); }); double s0_14207 = (f3_14196 * G.FIELD2_1546); double L5_14208 = (50.0 + (110.0 * Jpow(num(f827(0.0, w_14194, side8_14198, f3_14196, j_14197)), 2.0))); double x02_14209 = ((s0_14207 + ({ double t11125 = G.FIELD2_1546; (t11125 * num(f827(1.0, w_14194, side8_14198, f3_14196, j_14197))); })) - (L5_14208 / 2.0)); double x12_14210 = (x02_14209 + L5_14208);
if ((less(Value(x12_14210), a2_14200, 0) || less(Value(x02_14209), b_14201, 1))) {
return undefined;
}
if (truthy(({ const Value t11132 = ({ const Value t11126 = T6_14206; !truthy(t11126) ? t11126 : Value((less(Value(x02_14209), add(get(T6_14206, NM(103), SITE(6947)), Value(8.0)), 0) || (x12_14210 > (num(get(T6_14206, NM(101), SITE(6948))) - 8.0)))); }); truthy(t11132) ? t11132 : Value((!truthy(({ Value t11128; t11128 = ({ const Value t11129 = T6_14206; if (t11129.none()) goto L11127; get(t11129, NM(459), SITE(6949)); }); L11127: t11128; })) && !truthy(({ const Value t11130 = built3_14204; ({ const Value t11131[] = {Value(function(w828, "", 1, {Value(x02_14209), Value(x12_14210)}, 2))}; invoke(t11130, NM(73), SITE(6950), t11131, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t11134 = less(side8_14198, Value(0.0), 1); !t11134 ? Value(t11134) : ({ const Value t11133[] = {w_14194, Value(x02_14209), Value(x12_14210)}; call(G.placeNear_1555, undefined, t11133, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t11135(({ const Value t11136 = w_14194; ({ const Value t11137[] = {Value((x02_14209 - 150.0)), Value((x12_14210 + 150.0))}; invoke(t11136, NM(100), SITE(6951), t11137, uint32_t(2)); }); })); t11135.next();) { Value i_14229 = t11135.now();
{
if ((((((equal(get(i_14229, NM(83), SITE(6952)), TX(592)) || equal(get(i_14229, NM(83), SITE(6953)), TX(61))) || equal(get(i_14229, NM(83), SITE(6954)), TX(62))) || equal(get(i_14229, NM(83), SITE(6955)), TX(634))) && less(get(i_14229, NM(103), SITE(6956)), Value((x12_14210 + 6.0)), 0)) && less(({ const Value t11140 = get(i_14229, NM(101), SITE(6957)); !t11140.none() ? t11140 : ({ Value t11139 = get(i_14229, NM(103), SITE(6958)); add(t11139, ({ const Value t11138 = get(i_14229, NM(85), SITE(6959)); truthy(t11138) ? t11138 : Value(0.0); })); }); }), Value((x02_14209 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_14211 = f827(2.0, w_14194, side8_14198, f3_14196, j_14197); bool front7_14212 = less(f827(3.0, w_14194, side8_14198, f3_14196, j_14197), Value(0.5), 0); double id_14213 = (((f3_14196 * 16.0) + j_14197) + (less(side8_14198, Value(0.0), 1) ? 8.0 : 0.0)); double n3_14214 = std::floor(({ Value t11141 = f827(4.0, w_14194, side8_14198, f3_14196, j_14197); (num(t11141) * G.KINDS3_1545); })); bool kid3_14215 = (Jmod(n3_14214, 8.0) == 7.0);


if (less(what_14211, Value(0.2), 0)) {
{
double X2_14238 = (x02_14209 + (L5_14208 * num(f827(5.0, w_14194, side8_14198, f3_14196, j_14197))));
if ((less(Value(X2_14238), a2_14200, 0) || less(Value(X2_14238), b_14201, 1))) {
return undefined;
}
bool pair3_14239 = less(f827(6.0, w_14194, side8_14198, f3_14196, j_14197), Value(0.62), 0); Value m4_14240 = f827(7.0, w_14194, side8_14198, f3_14196, j_14197);
(void)f830(X2_14238, m4_14240, made(SHAPE(124), {(pair3_14239 ? TX(635) : ({ Value t11142 = listed({TX(636), TX(637), TX(509)}); element(t11142, double(i32((num(f827(8.0, w_14194, side8_14198, f3_14196, j_14197)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202);
if (pair3_14239) {
(void)f830((X2_14238 + 0.95), m4_14240, made(SHAPE(125), {TX(637), Value((-1.0)), Value(({ double t11143 = ((n3_14214 + 3.0) + double(i32((num(f827(9.0, w_14194, side8_14198, f3_14196, j_14197)) * 9.0)) | i32(0.0))); Jmod(t11143, G.KINDS3_1545); })), Value((id_14213 + 0.5))}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202);
}
return undefined;
}
}
Value v_14218 = (kid3_14215 ? Value(1.15) : ({ const Value t11144[] = {Value(1.05), Value(1.6), f827(5.0, w_14194, side8_14198, f3_14196, j_14197)}; call(G.mix3_265, undefined, t11144, uint32_t(3)); })); double trip4_14219 = (L5_14208 / num(v_14218)); double u_14220 = Jmod(({ double t11145 = (num(time_14199) / trip4_14219); (t11145 + (num(f827(6.0, w_14194, side8_14198, f3_14196, j_14197)) * 2.0)); }), 2.0); double dir_14221 = ((u_14220 < 1.0) ? 1.0 : (-1.0)); double k_14222 = ((u_14220 < 1.0) ? u_14220 : (2.0 - u_14220)); double X_14223 = (x02_14209 + (L5_14208 * k_14222));
if ((less(Value(X_14223), a2_14200, 0) || less(Value(X_14223), b_14201, 1))) {
return undefined;
}
double kk_14224 = (kid3_14215 ? 0.66 : 1.0); Value m3_14225 = f827(8.0, w_14194, side8_14198, f3_14196, j_14197); double walk6_14226 = ((((Jmod(u_14220, 1.0) * L5_14208) / (0.72 * kk_14224)) * M_PI) + (num(f827(9.0, w_14194, side8_14198, f3_14196, j_14197)) * 6.0));
(void)f830(X_14223, m3_14225, made(SHAPE(126), {Value(dir_14221), Value(walk6_14226), TX(638)}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202);
if (less(what_14211, Value(0.86), 1)) {
(void)({ Value t11146 = (less(m3_14225, Value(0.5), 1) ? Value((num(m3_14225) - 0.17)) : add(m3_14225, Value(0.17))); f830((X_14223 - (dir_14221 * 0.25)), t11146, made(SHAPE(127), {Value(dir_14221), Value((walk6_14226 + 1.1)), TX(638), Value(Jmod((n3_14214 + 5.0), G.KINDS3_1545)), Value((id_14213 + 0.5))}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202); });
}
return undefined;
}
// trip 50379
Value f870(Value o_14536, double m3_14537, Value acc_14538, double top3_14539) { 
Value k_14540 = get(o_14536, NM(810), SITE(7367));
if (truthy(({ const Value t11625 = ({ const Value t11624 = ({ const Value t11623 = ({ const Value t11622 = ({ const Value t11620 = ({ const Value t11618 = k_14540; !truthy(t11618) ? t11618 : Value(({ Value t11617 = get(k_14540, NM(7), SITE(7368)); equal(t11617, get(o_14536, NM(81), SITE(7369))); })); }); !truthy(t11620) ? t11620 : Value(({ Value t11619 = get(k_14540, NM(806), SITE(7370)); equal(t11619, get(o_14536, NM(803), SITE(7371))); })); }); !truthy(t11622) ? t11622 : Value(({ Value t11621 = get(k_14540, NM(116), SITE(7372)); equal(t11621, get(o_14536, NM(804), SITE(7373))); })); }); !truthy(t11623) ? t11623 : Value(equal(get(k_14540, NM(302), SITE(7374)), Value(m3_14537))); }); !truthy(t11624) ? t11624 : Value(equal(get(k_14540, NM(60), SITE(7375)), acc_14538)); }); !truthy(t11625) ? t11625 : Value(equal(get(k_14540, NM(13), SITE(7376)), Value(top3_14539))); }))) {
return get(k_14540, NM(811), SITE(7377));
}
Value C7_14541 = f867((({ Value t11626 = get(o_14536, NM(804), SITE(7380)); equal(t11626, ({ 0.0; undefined; })); }) ? made(SHAPE(136), {get(o_14536, NM(152), SITE(7378)), get(o_14536, NM(803), SITE(7379)), Value(0.0), Value(0.0)}) : o_14536), m3_14537, acc_14538, top3_14539, Value(2.0));
(void)({ const Value t11627 = made(SHAPE(137), {get(o_14536, NM(81), SITE(7381)), get(o_14536, NM(803), SITE(7382)), get(o_14536, NM(804), SITE(7383)), Value(m3_14537), acc_14538, Value(top3_14539), C7_14541}); set(o_14536, NM(810), t11627, SITE(7384)); t11627; });
return C7_14541;
}
// arm3 57808
Value f978(Value q2_15524, Value far8_15525, Value S44_15437, Value P15_15429, Value bone2_15447, Value o_15421, Value skin4_15441, Value sleeve2_15458, Value tp_15440, bool big4_15430, Value tint4_15426, double M7_15423, Value disc2_15450, Box* few2_15443, Value got_15444, Value c2_15417, Value line10_15427, double w_15424) { Globals& G = *now_; 
Value a2_15526 = listed({Value(({ Value t13905 = element(S44_15437, 0.0); (num(t13905) - (truthy(far8_15525) ? 0.03 : 0.0)); })), element(S44_15437, 1.0)}); const Value t13909 = listOf(({ const Value t13906[] = {a2_15526, q2_15524, Value(0.28), Value(0.27), Value((truthy(get(P15_15429, NM(158), SITE(9071))) ? 1.0 : ((2.0 * num(({ const Value t13907[] = {Value(({ Value t13908 = element(q2_15524, 1.0); (num(t13908) - num(element(S44_15437, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1942, undefined, t13907, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1948, undefined, t13906, uint32_t(5)); })); Value e_15527 = element(t13909, 0.0); Value b_15528 = element(t13909, 1.0);
(void)({ Value t13910 = listed({a2_15526, e_15527, b_15528}); f970(t13910, Value(0.075), (truthy(get(o_15421, NM(594), SITE(9072))) ? skin4_15441 : sleeve2_15458), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
if (truthy(get(o_15421, NM(594), SITE(9073)))) {
(void)f970(listed({a2_15526, ({ const Value t13911[] = {a2_15526, e_15527, Value(0.55)}; call(G.mid2_1944, undefined, t13911, uint32_t(3)); })}), Value(0.095), tp_15440, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424);
}
if (truthy(({ const Value t13916 = ({ const Value t13915 = ({ Value t13913; t13913 = ({ const Value t13914 = get(o_15421, NM(896), SITE(9074)); if (t13914.none()) goto L13912; get(t13914, NM(348), SITE(9075)); }); L13912: t13913; }); !truthy(t13915) ? t13915 : Value(!truthy(far8_15525)); }); !truthy(t13916) ? t13916 : Value(big4_15430); }))) {
(void)({ Value t13918 = listed({a2_15526, e_15527, b_15528}); f972(t13918, 0.026, ({ const Value t13917[] = {get(get(o_15421, NM(896), SITE(9076)), NM(348), SITE(9077))}; call(tint4_15426, undefined, t13917, uint32_t(1)); }), c2_15417, w_15424); });
}
if (((((M7_15423 > G.NEAR4_1950) && !truthy(get(o_15421, NM(896), SITE(9078)))) && !truthy(get(o_15421, NM(594), SITE(9079)))) && !truthy(get(o_15421, NM(294), SITE(9080))))) {
(void)f972(listed({listed({Value((num(({ const Value t13919[] = {element(e_15527, 0.0), element(b_15528, 0.0), Value(0.86)}; call(G.mix6_1941, undefined, t13919, uint32_t(3)); })) - 0.001)), ({ const Value t13920[] = {element(e_15527, 1.0), element(b_15528, 1.0), Value(0.86)}; call(G.mix6_1941, undefined, t13920, uint32_t(3)); })}), listed({({ const Value t13921[] = {element(e_15527, 0.0), element(b_15528, 0.0), Value(0.9)}; call(G.mix6_1941, undefined, t13921, uint32_t(3)); }), ({ const Value t13922[] = {element(e_15527, 1.0), element(b_15528, 1.0), Value(0.9)}; call(G.mix6_1941, undefined, t13922, uint32_t(3)); })})}), 0.082, tp_15440, c2_15417, w_15424);
}
if (!truthy(get(P15_15429, NM(910), SITE(9081)))) {
(void)({ Value t13925 = element(b_15528, 0.0); Value t13926 = element(b_15528, 1.0); double t13927 = (truthy(get(o_15421, NM(896), SITE(9082))) ? 0.042 : 0.036); f976(t13925, t13926, Value(t13927), (truthy(get(o_15421, NM(896), SITE(9087))) ? ({ const Value t13923[] = {get(get(o_15421, NM(896), SITE(9083)), NM(405), SITE(9084))}; call(tint4_15426, undefined, t13923, uint32_t(1)); }) : (truthy(get(o_15421, NM(405), SITE(9086))) ? ({ const Value t13924[] = {get(o_15421, NM(405), SITE(9085))}; call(tint4_15426, undefined, t13924, uint32_t(1)); }) : skin4_15441)), Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
if (truthy(({ const Value t13929 = ({ const Value t13928 = get(o_15421, NM(911), SITE(9088)); !truthy(t13928) ? t13928 : Value(!truthy(far8_15525)); }); !truthy(t13929) ? t13929 : Value((M7_15423 > 40.0)); }))) {
{
Value q3_15529 = ({ const Value t13930[] = {a2_15526, e_15527, Value(0.42)}; call(G.mid2_1944, undefined, t13930, uint32_t(3)); });
(void)({ Value t13932 = element(q3_15529, 0.0); Value t13933 = element(q3_15529, 1.0); f976(t13932, t13933, Value(0.044), ({ const Value t13931[] = {TX(783)}; call(tint4_15426, undefined, t13931, uint32_t(1)); }), undefined, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
(void)({ Value t13935 = element(q3_15529, 0.0); Value t13936 = element(q3_15529, 1.0); f976(t13935, t13936, Value(0.029), ({ const Value t13934[] = {get(o_15421, NM(911), SITE(9089))}; call(tint4_15426, undefined, t13934, uint32_t(1)); }), Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
}
return b_15528;
}
// bigball 58366
Value w1039(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3];   
return ({ const Value t14454[] = {add(x_15593, Value(0.1)), add(y_15594, Value(0.02)), Value(0.2), it_15595}; call(disc2_15589, undefined, t14454, uint32_t(4)); });
}
// eyeAt 59565
Value w1126(const Call& c) { Globals& G = *now_; (void)c;   const bool near14_15690 = truthy(c.fn->held_()[0]); const double px3_15684 = num(c.fn->held_()[1]); const bool blink2_15707 = truthy(c.fn->held_()[2]); Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_15701 = c.fn->held_()[4]; const Value hcol_15700 = c.fn->held_()[5]; const Value iris_15987 = c.fn->held_()[6]; const Value q2_15680 = c.fn->held_()[7];  Value X_15991 = c[0]; Value Y_15992 = c[1]; Value r4_15993 = c[2]; 
if ((!near14_15690 && (px3_15684 < 20.0))) {
return undefined;
}
if (blink2_15707) {
{
(void)({ const Value t16076 = c2_15674->v; invoke(t16076, NM(119), SITE(10295), nullptr, uint32_t(0)); });
(void)({ const Value t16077 = c2_15674->v; ({ const Value t16078[] = {Value((num(X_15991) - num(r4_15993))), Y_15992}; invoke(t16077, NM(326), SITE(10296), t16078, uint32_t(2)); }); });
(void)({ const Value t16079 = c2_15674->v; ({ const Value t16080[] = {add(X_15991, r4_15993), Value((num(Y_15992) - (num(r4_15993) * 0.2)))}; invoke(t16079, NM(276), SITE(10297), t16080, uint32_t(2)); }); });
(void)({ const Value t16081 = ink2_15701; set(c2_15674->v, NM(289), t16081, SITE(10298)); t16081; });
(void)({ Value t16083 = c2_15674->v; ({ const double t16082 = (num(r4_15993) * 0.5); set(t16083, NM(290), Value(t16082), SITE(10299)); t16082; }); });
(void)({ const Value t16084 = c2_15674->v; invoke(t16084, NM(291), SITE(10300), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t16085 = c2_15674->v; invoke(t16085, NM(119), SITE(10301), nullptr, uint32_t(0)); });
(void)({ const Value t16086 = c2_15674->v; ({ const Value t16087[] = {X_15991, Y_15992, Value((num(r4_15993) * 1.18)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16086, NM(275), SITE(10302), t16087, uint32_t(5)); }); });
(void)({ Value t16090 = c2_15674->v; ({ const Value t16089 = ({ const Value t16088[] = {hcol_15700, TX(930), Value(0.5)}; call(G.blend3_1968, undefined, t16088, uint32_t(3)); }); set(t16090, NM(27), t16089, SITE(10303)); t16089; }); });
(void)({ const Value t16091 = c2_15674->v; invoke(t16091, NM(204), SITE(10304), nullptr, uint32_t(0)); });
(void)({ const Value t16092 = c2_15674->v; invoke(t16092, NM(119), SITE(10305), nullptr, uint32_t(0)); });
(void)({ const Value t16093 = c2_15674->v; ({ const Value t16094[] = {X_15991, Y_15992, r4_15993, Value(0.0), Value(G.TAU17_1953)}; invoke(t16093, NM(275), SITE(10306), t16094, uint32_t(5)); }); });
(void)({ const Value t16095 = iris_15987; set(c2_15674->v, NM(27), t16095, SITE(10307)); t16095; });
(void)({ const Value t16096 = c2_15674->v; invoke(t16096, NM(204), SITE(10308), nullptr, uint32_t(0)); });
(void)({ const Value t16097 = c2_15674->v; invoke(t16097, NM(119), SITE(10309), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16099 = ({ const Value t16098 = get(q2_15680, NM(786), SITE(10310)); !truthy(t16098) ? t16098 : Value(!truthy(get(q2_15680, NM(1029), SITE(10311)))); }); truthy(t16099) ? t16099 : get(q2_15680, NM(1039), SITE(10312)); }))) {
(void)({ const Value t16100 = c2_15674->v; ({ const Value t16101[] = {X_15991, Y_15992, Value((truthy(get(q2_15680, NM(1039), SITE(10313))) ? (num(r4_15993) * 0.34) : (num(r4_15993) * 0.75))), Value((truthy(get(q2_15680, NM(1039), SITE(10314))) ? (num(r4_15993) * 0.85) : (num(r4_15993) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16100, NM(324), SITE(10315), t16101, uint32_t(7)); }); });
} else {
(void)({ const Value t16102 = c2_15674->v; ({ const Value t16103[] = {X_15991, Y_15992, Value((num(r4_15993) * 0.74)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16102, NM(275), SITE(10316), t16103, uint32_t(5)); }); });
}
(void)({ const Value t16104 = TX(930); set(c2_15674->v, NM(27), t16104, SITE(10317)); t16104; });
(void)({ const Value t16105 = c2_15674->v; invoke(t16105, NM(204), SITE(10318), nullptr, uint32_t(0)); });
if ((px3_15684 > 34.0)) {
{
(void)({ const Value t16106 = c2_15674->v; invoke(t16106, NM(119), SITE(10319), nullptr, uint32_t(0)); });
(void)({ const Value t16107 = c2_15674->v; ({ const Value t16108[] = {add(X_15991, Value((num(r4_15993) * 0.3))), add(Y_15992, Value((num(r4_15993) * 0.4))), Value((num(r4_15993) * 0.28)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16107, NM(275), SITE(10320), t16108, uint32_t(5)); }); });
(void)({ const Value t16109 = TX(984); set(c2_15674->v, NM(27), t16109, SITE(10321)); t16109; });
(void)({ const Value t16110 = c2_15674->v; invoke(t16110, NM(204), SITE(10322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 61734
Value w1190(const Call& c) { (void)c;     Value u_16651 = c[0]; 
return Value(!equal(get(u_16651, NM(152), SITE(11669)), TX(1092)));
}
// function 64474
Value w1400(const Call& c) { (void)c;   const Value c2_17601 = c.fn->held_()[0];   
return ({ const Value t21185 = c2_17601; ({ const Value t21186[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21185, NM(529), SITE(13378), t21186, uint32_t(1)); }); });
}
// function 64479
static Sleeper g1403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17615 = c[0]; 
Value o_17616 = ({ const Value t21189 = S44_17615; ({ const Value t21190[] = {TX(1210), TX(13)}; invoke(t21189, NM(1138), SITE(13381), t21190, uint32_t(2)); }); }); Value h4_17617 = ({ const Value t21191 = S44_17615; ({ const Value t21192[] = {TX(1435), o_17616, made(SHAPE(286), {({ const Value t21193 = S44_17615; ({ const Value t21194[] = {TX(1436), TX(1437), TX(1438)}; invoke(t21193, NM(1137), SITE(13382), t21194, uint32_t(3)); }); }), TX(1439)})}; invoke(t21191, NM(1139), SITE(13383), t21192, uint32_t(3)); }); });
(void)({ const double t21195 = (-1.6); set(h4_17617, NM(1154), Value(t21195), SITE(13384)); t21195; });
(void)(co_await Each{({ const Value t21196 = o_17616; ({ const Value t21197[] = {add(get(S44_17615, NM(7), SITE(13385)), Value(1.8)), get(S44_17615, NM(522), SITE(13386)), made(SHAPE(271), {Value(1.0)})}; invoke(t21196, NM(1136), SITE(13387), t21197, uint32_t(3)); }); })});
(void)({ const double t21198 = (-1.0); set(o_17616, NM(370), Value(t21198), SITE(13388)); t21198; });
Value b_17618 = ({ const Value t21199 = S44_17615; ({ const Value t21200[] = {TX(1440), add(get(S44_17615, NM(7), SITE(13389)), Value(0.9)), Value((num(get(S44_17615, NM(522), SITE(13390))) - 0.05))}; invoke(t21199, NM(411), SITE(13391), t21200, uint32_t(3)); }); });
(void)({ const Value t21201 = S44_17615; ({ const Value t21202[] = {TX(1441), Value((-22.0)), b_17618}; invoke(t21201, NM(1122), SITE(13392), t21202, uint32_t(3)); }); });
(void)({ const bool t21203 = true; set(h4_17617, NM(1141), Value(t21203), SITE(13393)); t21203; });
(void)(co_await Each{({ const Value t21204 = h4_17617; ({ const Value t21205[] = {Value((num(get(S44_17615, NM(7), SITE(13394))) - 0.35)), Value((num(get(S44_17615, NM(522), SITE(13395))) - 0.08)), made(SHAPE(271), {Value(0.7)})}; invoke(t21204, NM(1136), SITE(13396), t21205, uint32_t(3)); }); })});
(void)({ const double t21206 = 1.0; set(h4_17617, NM(370), Value(t21206), SITE(13397)); t21206; });
(void)({ const double t21207 = 1.0; set(h4_17617, NM(1006), Value(t21207), SITE(13398)); t21207; });
(void)(co_await Each{({ const Value t21208 = o_17616; ({ const Value t21209[] = {TX(1213), ({ const Value t21210 = S44_17615; ({ const Value t21211[] = {Value(8.0), Value(14.0)}; invoke(t21210, NM(126), SITE(13399), t21211, uint32_t(2)); }); })}; invoke(t21208, NM(1140), SITE(13400), t21209, uint32_t(2)); }); })});
if (truthy(({ const Value t21212 = S44_17615; ({ const Value t21213[] = {Value(0.6)}; invoke(t21212, NM(124), SITE(13401), t21213, uint32_t(1)); }); }))) {
(void)({ const Value t21214 = S44_17615; ({ const Value t21215[] = {TX(1435), Value((-14.0)), h4_17617}; invoke(t21214, NM(1122), SITE(13402), t21215, uint32_t(3)); }); });
}
(void)({ const double t21216 = 0.0; set(h4_17617, NM(1006), Value(t21216), SITE(13403)); t21216; });
if (truthy(({ const Value t21217 = S44_17615; ({ const Value t21218[] = {Value(0.5)}; invoke(t21217, NM(124), SITE(13404), t21218, uint32_t(1)); }); }))) {
{
Value p_17619 = ({ const Value t21219 = S44_17615; ({ const Value t21220[] = {TX(42), Value((num(get(h4_17617, NM(7), SITE(13405))) - 1.0)), get(S44_17615, NM(522), SITE(13406)), Value(160.0), made(SHAPE(287), {Value(2.2)})}; invoke(t21219, NM(1149), SITE(13407), t21220, uint32_t(5)); }); });
(void)({ p_17619; undefined; });
(void)({ const Value t21221 = S44_17615; ({ const Value t21222[] = {TX(1442), Value((-26.0)), h4_17617}; invoke(t21221, NM(1122), SITE(13408), t21222, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21223 = o_17616; ({ const Value t21224[] = {TX(1241), Value(2.0)}; invoke(t21223, NM(1140), SITE(13409), t21224, uint32_t(2)); }); })});
}
}
(void)({ const bool t21225 = true; set(b_17618, NM(1144), Value(t21225), SITE(13410)); t21225; });
(void)({ const bool t21226 = false; set(h4_17617, NM(1141), Value(t21226), SITE(13411)); t21226; });
(void)(co_await Each{({ const Value t21227 = o_17616; ({ const Value t21228[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t21227, NM(143), SITE(13412), t21228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66200
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18133 = c[0]; 
Value l_18134 = Value(array());
{ double i_18138 = 0.0;
for (; (i_18138 < 5.0); (i_18138 = (i_18138 + 1.0))) {
(void)({ const Value t24931 = l_18134; ({ const Value t24932[] = {({ const Value t24933 = S44_18133; ({ const Value t24934[] = {TX(1606), null, made(SHAPE(275), {Value(({ double t24935 = (num(element(get(S44_18133, NM(545), SITE(15930)), 0.0)) - 1.0); (t24935 - (i_18138 * 1.3)); })), Value(({ double t24936 = (num(get(S44_18133, NM(522), SITE(15931))) - 0.3); (t24936 + (i_18138 * 0.12)); })), ({ const Value t24937 = S44_18133; ({ const Value t24938[] = {Value(0.75), Value(1.1)}; invoke(t24937, NM(126), SITE(15932), t24938, uint32_t(2)); }); })})}; invoke(t24933, NM(1139), SITE(15933), t24934, uint32_t(3)); }); })}; invoke(t24931, NM(2), SITE(15934), t24932, uint32_t(1)); }); });
} }
(void)({ const Value t24939 = S44_18133; ({ const Value t24940[] = {TX(1606), Value((-8.0)), element(l_18134, 0.0)}; invoke(t24939, NM(1122), SITE(15935), t24940, uint32_t(3)); }); });
Value a2_18135 = ({ const Value t24941 = S44_18133; ({ const Value t24942[] = {TX(1135), TX(9)}; invoke(t24941, NM(1138), SITE(15936), t24942, uint32_t(2)); }); });
(void)({ const Value t24943 = TX(178); set(a2_18135, NM(84), t24943, SITE(15937)); t24943; });
(void)({ const Value t24945 = ({ const Value t24944 = TX(1379); set(a2_18135, NM(361), t24944, SITE(15938)); t24944; }); set(a2_18135, NM(698), t24945, SITE(15939)); t24945; });
(void)({ const Value t24946 = S44_18133; ({ const Value t24947[] = {({ const Value t24948 = a2_18135; ({ const Value t24949[] = {add(get(S44_18133, NM(7), SITE(15940)), Value(2.0)), get(S44_18133, NM(522), SITE(15941)), made(SHAPE(278), {Value(true)})}; invoke(t24948, NM(1136), SITE(15942), t24949, uint32_t(3)); }); })}; invoke(t24946, NM(453), SITE(15943), t24947, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24950 = S44_18133; ({ Arr* t24951 = array(1); spread(t24951, ({ const Value t24952 = l_18134; ({ const Value t24953[] = {Value(function(w1636, "", 2, {S44_18133}, 2))}; invoke(t24952, NM(16), SITE(15944), t24953, uint32_t(1)); }); })); const Value t24951r = invoke(t24950, NM(292), SITE(15945), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); })});
(void)({ const Value t24954 = S44_18133; ({ const Value t24955[] = {TX(1444), Value((-10.0)), a2_18135}; invoke(t24954, NM(1122), SITE(15946), t24955, uint32_t(3)); }); });
Value f3_18136 = ({ const Value t24956 = S44_18133; ({ const Value t24957[] = {TX(1388), Value((num(get(a2_18135, NM(7), SITE(15947))) - 0.3)), Value((num(get(S44_18133, NM(522), SITE(15948))) - 0.1))}; invoke(t24956, NM(411), SITE(15949), t24957, uint32_t(3)); }); });
(void)({ const Value t24958 = ({ 0.0; undefined; }); set(a2_18135, NM(84), t24958, SITE(15950)); t24958; });
(void)({ const double t24959 = 0.0; set(a2_18135, NM(698), Value(t24959), SITE(15951)); t24959; });
(void)({ const Value t24960 = S44_18133; ({ const Value t24961[] = {({ const Value t24962 = a2_18135; ({ const Value t24963[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24962, NM(143), SITE(15952), t24963, uint32_t(2)); }); })}; invoke(t24960, NM(453), SITE(15953), t24961, uint32_t(1)); }); });
{ double r4_18141 = 0.0;
for (; (r4_18141 < 4.0); (r4_18141 = (r4_18141 + 1.0))) {
{
(void)(co_await Each{({ const Value t24965 = S44_18133; ({ Arr* t24966 = array(1); spread(t24966, ({ const Value t24967 = l_18134; ({ const Value t24968[] = {Value(function(w1637, "", 1, {f3_18136, S44_18133}, 2))}; invoke(t24967, NM(16), SITE(15954), t24968, uint32_t(1)); }); })); const Value t24966r = invoke(t24965, NM(292), SITE(15955), t24966->a, uint32_t(t24966->n)); keep(t24966); t24966r; }); })});
if (truthy(({ const Value t24969 = S44_18133; ({ const Value t24970[] = {Value(0.6)}; invoke(t24969, NM(124), SITE(15956), t24970, uint32_t(1)); }); }))) {
(void)({ const Value t24971 = S44_18133; ({ const Value t24972[] = {TX(1606), Value((-10.0)), ({ const Value t24973 = S44_18133; ({ const Value t24974[] = {l_18134}; invoke(t24973, NM(1137), SITE(15957), t24974, uint32_t(1)); }); })}; invoke(t24971, NM(1122), SITE(15958), t24972, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24977 = get(S44_18133, NM(1077), SITE(15959)); !truthy(t24977) ? t24977 : ({ const Value t24975 = S44_18133; ({ const Value t24976[] = {Value(0.7)}; invoke(t24975, NM(124), SITE(15960), t24976, uint32_t(1)); }); }); }))) {
{
Value b_18143 = element(l_18134, 0.0);
(void)({ const Value t24978 = TX(1606); set(b_18143, NM(1161), t24978, SITE(15961)); t24978; });
(void)(co_await Each{({ const Value t24979 = b_18143; ({ const Value t24980[] = {Value((num(get(get(S44_18133, NM(1077), SITE(15962)), NM(7), SITE(15963))) - 1.0)), get(G.Z_2175, NM(450), SITE(15964)), made(SHAPE(271), {Value(2.0)})}; invoke(t24979, NM(1136), SITE(15965), t24980, uint32_t(3)); }); })});
(void)({ const Value t24981 = TX(1607); set(b_18143, NM(1161), t24981, SITE(15966)); t24981; });
(void)({ const double t24982 = (num(get(get(S44_18133, NM(1077), SITE(15967)), NM(522), SITE(15968))) - 0.05); set(b_18143, NM(522), Value(t24982), SITE(15969)); t24982; });
(void)({ const double t24983 = (num(get(get(S44_18133, NM(1077), SITE(15970)), NM(7), SITE(15971))) - 0.2); set(b_18143, NM(7), Value(t24983), SITE(15972)); t24983; });
(void)({ const double t24984 = 1.2; set(b_18143, NM(145), Value(t24984), SITE(15973)); t24984; });
(void)(co_await Each{({ const Value t24985 = S44_18133; ({ const Value t24986[] = {Value(function(w1639, "", 0, {S44_18133}, 2)), Value(16.0)}; invoke(t24985, NM(1151), SITE(15974), t24986, uint32_t(2)); }); })});
(void)({ const Value t24987 = S44_18133; ({ const Value t24988[] = {TX(1606), Value((-6.0)), b_18143}; invoke(t24987, NM(1122), SITE(15975), t24988, uint32_t(3)); }); });
(void)({ const double t24989 = 0.0; set(b_18143, NM(145), Value(t24989), SITE(15976)); t24989; });
(void)({ const Value t24990 = get(G.Z_2175, NM(450), SITE(15977)); set(b_18143, NM(522), t24990, SITE(15978)); t24990; });
}
}
(void)({ const bool t24991 = true; set(f3_18136, NM(1144), Value(t24991), SITE(15979)); t24991; });
Value m3_18137 = ({ const Value t24992 = S44_18133; ({ const Value t24993[] = {TX(1367), TX(9)}; invoke(t24992, NM(1138), SITE(15980), t24993, uint32_t(2)); }); });
(void)({ const Value t24994 = TX(1081); set(m3_18137, NM(84), t24994, SITE(15981)); t24994; });
(void)(co_await Each{({ const Value t24995 = m3_18137; ({ const Value t24996[] = {add(get(S44_18133, NM(7), SITE(15982)), Value(2.6)), get(S44_18133, NM(522), SITE(15983)), made(SHAPE(282), {Value(true)})}; invoke(t24995, NM(1136), SITE(15984), t24996, uint32_t(3)); }); })});
(void)({ const Value t24997 = S44_18133; ({ const Value t24998[] = {TX(1510), Value((-8.0)), m3_18137}; invoke(t24997, NM(1122), SITE(15985), t24998, uint32_t(3)); }); });
(void)({ const Value t24999 = l_18134; ({ const Value t25000[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t24999, NM(21), SITE(15986), t25000, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25001 = S44_18133; ({ Arr* t25002 = array(2); t25002->push(({ const Value t25003 = m3_18137; ({ const Value t25004[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25003, NM(1140), SITE(15987), t25004, uint32_t(3)); }); })); spread(t25002, ({ const Value t25005 = l_18134; ({ const Value t25006[] = {Value(function(w1641, "", 1, {S44_18133}, 2))}; invoke(t25005, NM(16), SITE(15988), t25006, uint32_t(1)); }); })); const Value t25002r = invoke(t25001, NM(292), SITE(15989), t25002->a, uint32_t(t25002->n)); keep(t25002); t25002r; }); })});
(void)(co_await Each{({ const Value t25007 = m3_18137; ({ const Value t25008[] = {TX(1213), Value(3.0)}; invoke(t25007, NM(1140), SITE(15990), t25008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25009 = m3_18137; ({ const Value t25010[] = {Value(1.0)}; invoke(t25009, NM(143), SITE(15991), t25010, uint32_t(1)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66845
static Sleeper g1717(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18319 = c[0]; 
Value a2_18320 = ({ const Value t26159 = S44_18319; ({ const Value t26160[] = {({ const Value t26161 = S44_18319; ({ const Value t26162[] = {TX(1403), TX(53), TX(1123), TX(1172)}; invoke(t26161, NM(1137), SITE(16743), t26162, uint32_t(4)); }); }), TX(13)}; invoke(t26159, NM(1138), SITE(16744), t26160, uint32_t(2)); }); }); Value b_18321 = (truthy(({ const Value t26167 = S44_18319; ({ const Value t26168[] = {Value(0.5)}; invoke(t26167, NM(124), SITE(16747), t26168, uint32_t(1)); }); })) ? ({ const Value t26163 = S44_18319; ({ const Value t26164[] = {({ const Value t26165 = S44_18319; ({ const Value t26166[] = {TX(1346), TX(1123)}; invoke(t26165, NM(1137), SITE(16745), t26166, uint32_t(2)); }); }), TX(13)}; invoke(t26163, NM(1138), SITE(16746), t26164, uint32_t(2)); }); }) : null);
if (truthy(b_18321)) {
(void)({ const Value t26169 = S44_18319; ({ const Value t26170[] = {({ const Value t26171 = b_18321; ({ const Value t26172[] = {Value((G.SCOPE_2135 - 1.6)), Value(27.0)}; invoke(t26171, NM(1136), SITE(16748), t26172, uint32_t(2)); }); })}; invoke(t26169, NM(453), SITE(16749), t26170, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26173 = a2_18320; ({ const Value t26174[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.35)}; invoke(t26173, NM(1136), SITE(16750), t26174, uint32_t(2)); }); })});
(void)({ const double t26175 = 1.0; set(a2_18320, NM(370), Value(t26175), SITE(16751)); t26175; });
if (less(get(a2_18320, NM(152), SITE(16752)), Value(0.8), 0)) {
(void)({ const double t26176 = 0.0; set(a2_18320, NM(145), Value(t26176), SITE(16753)); t26176; });
}
(void)({ const Value t26177 = S44_18319; ({ const Value t26178[] = {TX(1409), Value((-28.0)), a2_18320}; invoke(t26177, NM(1122), SITE(16754), t26178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26179 = a2_18320; ({ const Value t26180[] = {TX(1133), Value(1.0)}; invoke(t26179, NM(1140), SITE(16755), t26180, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26181 = a2_18320; ({ const Value t26182[] = {TX(1418), ({ const Value t26183 = S44_18319; ({ const Value t26184[] = {Value(9.0), Value(18.0)}; invoke(t26183, NM(126), SITE(16756), t26184, uint32_t(2)); }); })}; invoke(t26181, NM(1140), SITE(16757), t26182, uint32_t(2)); }); })});
if (truthy(b_18321)) {
{
(void)({ const double t26185 = 1.0; set(b_18321, NM(370), Value(t26185), SITE(16758)); t26185; });
(void)(co_await Each{({ const Value t26186 = S44_18319; ({ const Value t26187[] = {({ const Value t26188 = a2_18320; ({ const Value t26189[] = {TX(929), Value(2.4)}; invoke(t26188, NM(1140), SITE(16759), t26189, uint32_t(2)); }); }), ({ const Value t26190 = b_18321; ({ const Value t26191[] = {TX(1417), Value(1.6)}; invoke(t26190, NM(1140), SITE(16760), t26191, uint32_t(2)); }); })}; invoke(t26186, NM(292), SITE(16761), t26187, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26192 = S44_18319; ({ Arr* t26193 = array(2); t26193->push(({ const Value t26194 = a2_18320; ({ const Value t26195[] = {Value((-1.0))}; invoke(t26194, NM(143), SITE(16762), t26195, uint32_t(1)); }); })); spread(t26193, (truthy(b_18321) ? listed({({ const Value t26196 = b_18321; ({ const Value t26197[] = {Value((-1.0))}; invoke(t26196, NM(143), SITE(16763), t26197, uint32_t(1)); }); })}) : Value(array()))); const Value t26193r = invoke(t26192, NM(292), SITE(16764), t26193->a, uint32_t(t26193->n)); keep(t26193); t26193r; }); })});
co_return undefined;
}
Value w1717(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1717(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69242
Value w1861(const Call& c) { (void)c;     Value a2_18794 = c[0]; 
return ({ const Value t29108 = a2_18794; ({ const Value t29109[] = {TX(637), Value(5.0)}; invoke(t29108, NM(1140), SITE(18650), t29109, uint32_t(2)); }); });
}
// function 69413
Value w1886(const Call& c) { (void)c;     Value a2_18854 = c[0]; 
(void)({ const Value t29522 = ({ 0.0; undefined; }); set(a2_18854, NM(84), t29522, SITE(18938)); t29522; });
(void)({ const Value t29523 = a2_18854; const Value t29525 = get(t29523, NM(7), SITE(18939)); const double t29526 = (num(t29525) - 1.4); set(t29523, NM(7), Value(t29526), SITE(18940)); t29526; });
return undefined;
}
// heaps 73064
Value w1976(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19395 = c[0]; Value o_19396 = c[1]; Value seed2_19397 = c[2]; Value ph_19398 = c[3]; const Value t30987 = c[4]; needObject(t30987); Value t30988 = get(t30987, NM(191), SITE(20211)); if (t30988.undef()) t30988 = Value(0.06); Value foot8_19399 = t30988; Value t30989 = get(t30987, NM(212), SITE(20212)); if (t30989.undef()) t30989 = Value(1.0); Value flat12_19400 = t30989; Value t30990 = get(t30987, NM(92), SITE(20213)); if (t30990.undef()) t30990 = Value(0.5); Value rough_19401 = t30990; Value t30991 = get(t30987, NM(211), SITE(20214)); if (t30991.undef()) t30991 = Value(0.3); Value soft9_19402 = t30991; Value t30992 = get(t30987, NM(285), SITE(20215)); if (t30992.undef()) t30992 = Value(2.2); Value fine2_19403 = t30992; Value t30993 = get(t30987, NM(1238), SITE(20216)); if (t30993.undef()) t30993 = Value(0.1); Value wisp_19404 = t30993; Value t30994 = get(t30987, NM(65), SITE(20217)); if (t30994.undef()) t30994 = Value(0.55); Value dark5_19405 = t30994; Value t30995 = get(t30987, NM(227), SITE(20218)); if (t30995.undef()) t30995 = Value(1.0); Value high4_19406 = t30995; Value t30996 = get(t30987, NM(1239), SITE(20219)); if (t30996.undef()) t30996 = Value(0.3); Value melt_19407 = t30996; Value t30997 = get(t30987, NM(1240), SITE(20220)); if (t30997.undef()) t30997 = Value(0.1); Value fray_19408 = t30997; Value t30998 = get(t30987, NM(196), SITE(20221)); if (t30998.undef()) t30998 = Value(1.0); Value bump3_19409 = t30998; Value t30999 = get(t30987, NM(1241), SITE(20222)); if (t30999.undef()) t30999 = Value(0.05); Value knit_19410 = t30999; 
Value ox_19411 = ({ const Value t31000[] = {seed2_19397, Value(1.0)}; call(G.hash_268, undefined, t31000, uint32_t(2)); }); Value oy_19412 = ({ Value t31002 = ({ const Value t31001[] = {seed2_19397, Value(2.0)}; call(G.hash_268, undefined, t31001, uint32_t(2)); }); add(t31002, Value((num(ph_19398) * 0.012))); }); Value near14_19413 = Value(array());
Box* row9_19414 = box(Value((-1.0)));
return Value(function(w1977, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19414), 0), near14_19413, o_19396, flat12_19400, ox_19411, oy_19412, knit_19410, melt_19407, foot8_19399, fine2_19403, rough_19401, wisp_19404, fray_19408, soft9_19402, bump3_19409, dark5_19405, high4_19406}, 2));
}
// clean 73774
Value f1990(Value w_19718, Value h4_19719, Value was_19720, Value wasg_19721) { Globals& G = *now_; 
Value t_19722 = call(G.now2_2311, undefined, nullptr, uint32_t(0));
if (truthy(was_19720)) {
(void)f1989(was_19720, wasg_19721);
}
double at19_19723 = (-1.0);
{ double i_19726 = 0.0;
for (; ({ double t31436 = i_19726; less(Value(t31436), lengthOf(G.old_2309, SITE(20279)), 0); }); (i_19726 = (i_19726 + 1.0))) {
{
Value q2_19727 = ({ Value t31437 = G.old_2309; element(t31437, i_19726); });
if (({ double t31438 = (num(t_19722) - num(get(q2_19727, NM(81), SITE(20280)))); (t31438 < G.REST3_2306); })) {
break;
}
if ((((at19_19723 < 0.0) && equal(get(get(q2_19727, NM(923), SITE(20281)), NM(29), SITE(20282)), w_19718)) && equal(get(get(q2_19727, NM(923), SITE(20283)), NM(42), SITE(20284)), h4_19719))) {
(void)(at19_19723 = i_19726);
}
}
} }
Value hit3_19724 = ((at19_19723 >= 0.0) ? element(({ const Value t31439 = G.old_2309; ({ const Value t31440[] = {Value(at19_19723), Value(1.0)}; invoke(t31439, NM(540), SITE(20285), t31440, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31444 = lengthOf(G.old_2309, SITE(20286)); !truthy(t31444) ? t31444 : Value((({ double t31441 = (num(t_19722) - num(get(element(G.old_2309, 0.0), NM(81), SITE(20287)))); (t31441 > G.LONG4_2307); }) || (({ Value t31442 = G.held2_2310; less(t31442, Value(G.MOST6_2308), 1); }) && ({ double t31443 = (num(t_19722) - num(get(element(G.old_2309, 0.0), NM(81), SITE(20288)))); (t31443 > G.REST3_2306); })))); }))) {
(void)({ const Value t31445[] = {({ const Value t31446 = G.old_2309; invoke(t31446, NM(224), SITE(20289), nullptr, uint32_t(0)); })}; call(G.wipe2_2313, undefined, t31445, uint32_t(1)); });
}
if (truthy(hit3_19724)) {
{
(void)(G.held2_2310 = Value(({ Value t31448 = G.held2_2310; (num(t31448) - num(({ const Value t31447[] = {hit3_19724}; call(G.size_2312, undefined, t31447, uint32_t(1)); }))); })));
return hit3_19724;
}
}
Value can5_19725 = ({ const Value t31449 = global(NM(5), SITE(20290)); ({ const Value t31450[] = {TX(19)}; invoke(t31449, NM(41), SITE(20291), t31450, uint32_t(1)); }); });
(void)({ const Value t31451 = w_19718; set(can5_19725, NM(29), t31451, SITE(20292)); t31451; });
(void)({ const Value t31452 = h4_19719; set(can5_19725, NM(42), t31452, SITE(20293)); t31452; });
return made(SHAPE(378), {can5_19725, ({ const Value t31453 = can5_19725; ({ const Value t31454[] = {TX(20)}; invoke(t31453, NM(43), SITE(20294), t31454, uint32_t(1)); }); })});
}
// function 76938
Value w2048(const Call& c) { (void)c;     Value p_20512 = c[0]; 
return element(p_20512, 1.0);
}
// function 79498
Value w2111(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0];  const Value t33806 = listOf(c[0]); Value x_20912 = element(t33806, 0.0); Value y_20913 = element(t33806, 1.0); Value t_20914 = element(t33806, 2.0); Value i_20915 = c[1]; 
return ({ const Value t33807 = c2_20699; const Value t33808 = element(t33807, (truthy(i_20915) ? TX(257) : TX(258))); ({ const Value t33809[] = {x_20912, Value((num(y_20913) - num(t_20914)))}; call(t33808, t33807, t33809, uint32_t(2)); }); });
}
// function 81067
Value w2259(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value r4_21925 = c[0]; Value p_21926 = c[1]; 
return ({ const Value t35583[] = {L5_21685, get(L5_21685, NM(633), SITE(22652)), Value((num(r4_21925) * 0.97)), p_21926}; call(G.window__2619, undefined, t35583, uint32_t(4)); });
}
// h4 82178
Value f2278(double q2_22178, Value world_22169, double n3_22174) { Globals& G = *now_; 
return ({ const Value t35942[] = {get(world_22169, NM(516), SITE(22926)), Value(q2_22178), Value(n3_22174)}; call(G.hash_268, undefined, t35942, uint32_t(3)); });
}
// drifts 83508
Value f2334(double n3_22927, Value z_22928, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* c2_22179, Value world_22181, Box* PY_22216, Box* land3_22197, Box* PX_22215, Box* L5_22237, Box* white2_22231, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double m3_22929 = (num(f3_22200->v) / num(add(z_22928, dz_22192->v))); Value z2_22930 = element(G.Z3_2648, (n3_22927 + 1.0)); double G23_22931 = 34.0; double a2_22932 = (std::floor(((num(s2_22202->v) - ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24484)))) / m3_22929)) / G23_22931)) - 1.0); double b_22933 = (std::ceil((num(add(s2_22202->v, Value(((num(right3_22214->v) - num(carX_22210->v)) / m3_22929)))) / G23_22931)) + 1.0);
(void)({ const Value t38305 = c2_22179->v; invoke(t38305, NM(119), SITE(24485), nullptr, uint32_t(0)); });
{ double i_22934 = a2_22932;
for (; (i_22934 <= b_22933); (i_22934 = (i_22934 + 1.0))) {
{
if (less(({ const Value t38307[] = {get(world_22181, NM(516), SITE(24486)), Value((840.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38307, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22935 = (num(({ double t38309 = i_22934; add(Value(t38309), ({ const Value t38308[] = {get(world_22181, NM(516), SITE(24487)), Value((841.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38308, uint32_t(3)); })); })) * G23_22931); double u_22936 = (0.15 + (0.7 * num(({ const Value t38310[] = {get(world_22181, NM(516), SITE(24488)), Value((842.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38310, uint32_t(3)); })))); double w2_22937 = (7.0 + (20.0 * num(({ const Value t38311[] = {get(world_22181, NM(516), SITE(24489)), Value((843.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38311, uint32_t(3)); })))); Value x_22939 = f2590(Value(X_22935), ({ const Value t38312[] = {z_22928, z2_22930, Value(u_22936)}; call(G.mix3_265, undefined, t38312, uint32_t(3)); }), carX_22210, s2_22202, f3_22200, dz_22192); Value y_22940 = f2335(X_22935, PY_22216, land3_22197, z_22928, z2_22930, u_22936, yh_22212, H0_22209, f3_22200, dz_22192); Value y12_22941 = f2335((X_22935 + w2_22937), PY_22216, land3_22197, z_22928, z2_22930, u_22936, yh_22212, H0_22209, f3_22200, dz_22192); double mm_22942 = (num(f3_22200->v) / num(add(({ const Value t38313[] = {z_22928, z2_22930, Value(u_22936)}; call(G.mix3_265, undefined, t38313, uint32_t(3)); }), dz_22192->v)));
if ((less(y12_22941, Value((num(y_22940) - 30.0)), 0) || less(y12_22941, add(y_22940, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38314 = c2_22179->v; ({ const Value t38315[] = {x_22939, y_22940}; invoke(t38314, NM(326), SITE(24490), t38315, uint32_t(2)); }); });
(void)({ const Value t38316 = c2_22179->v; ({ const Value t38317[] = {add(x_22939, Value(((w2_22937 * 0.4) * mm_22942))), Value(((num(add(y_22940, y12_22941)) / 2.0) - (0.5 * mm_22942))), add(x_22939, Value((w2_22937 * mm_22942))), y12_22941}; invoke(t38316, NM(327), SITE(24491), t38317, uint32_t(4)); }); });
(void)({ const Value t38318 = c2_22179->v; ({ const Value t38319[] = {add(x_22939, Value(((w2_22937 * 0.5) * mm_22942))), Value(((num(add(y_22940, y12_22941)) / 2.0) + (0.45 * mm_22942))), x_22939, y_22940}; invoke(t38318, NM(327), SITE(24492), t38319, uint32_t(4)); }); });
}
} }
(void)({ Value t38323 = c2_22179->v; ({ const Value t38322 = ({ const Value t38320[] = {({ const Value t38321[] = {get(L5_22237->v, NM(104), SITE(24493)), get(L5_22237->v, NM(13), SITE(24494)), Value(0.5)}; call(G.mixc3_2579, undefined, t38321, uint32_t(3)); }), Value(((0.15 * num(get(L5_22237->v, NM(502), SITE(24495)))) * num(white2_22231->v)))}; call(G.css2_2578, undefined, t38320, uint32_t(2)); }); set(t38323, NM(27), t38322, SITE(24496)); t38322; }); });
(void)({ const Value t38324 = c2_22179->v; invoke(t38324, NM(204), SITE(24497), nullptr, uint32_t(0)); });
(void)({ const Value t38325 = c2_22179->v; invoke(t38325, NM(119), SITE(24498), nullptr, uint32_t(0)); });
{ double i_22944 = double(i32(a2_22932) >> (u32(2.0) & 31));
for (; (i_22944 <= double(i32(b_22933) >> (u32(2.0) & 31))); (i_22944 = (i_22944 + 1.0))) {
if (less(({ const Value t38327[] = {get(world_22181, NM(516), SITE(24499)), Value((845.0 + n3_22927)), Value(i_22944)}; call(G.hash_268, undefined, t38327, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22945 = ((i_22944 * G23_22931) * 4.0); double up6_22946 = ((1.5 * num(({ const Value t38328[] = {get(world_22181, NM(516), SITE(24500)), Value((846.0 + n3_22927)), Value(i_22944)}; call(G.hash_268, undefined, t38328, uint32_t(3)); }))) - 0.75);
{ double q2_22947 = 0.0;
for (; (q2_22947 < 22.0); (q2_22947 = (q2_22947 + 1.0))) {
{
double X12_22948 = (X_22945 + (q2_22947 * 1.5)); Value k2_22949 = ({ const Value t38330[] = {Value(({ double t38331 = (0.5 + (up6_22946 * ((q2_22947 / 22.0) - 0.5))); (t38331 + (0.06 * std::sin((q2_22947 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38330, uint32_t(3)); }); Value x_22950 = f2590(Value(X12_22948), ({ const Value t38332[] = {z_22928, z2_22930, k2_22949}; call(G.mix3_265, undefined, t38332, uint32_t(3)); }), carX_22210, s2_22202, f3_22200, dz_22192);
if ((less(x_22950, get(box11_22180, NM(7), SITE(24501)), 0) || less(x_22950, right3_22214->v, 1))) {
continue;
}
Value y_22951 = ({ const Value t38333[] = {Value(f2591(({ const Value t38334 = land3_22197->v; ({ const Value t38335[] = {Value(X12_22948), z_22928}; invoke(t38334, NM(81), SITE(24502), t38335, uint32_t(2)); }); }), z_22928, yh_22212, H0_22209, f3_22200, dz_22192)), Value(f2591(({ const Value t38336 = land3_22197->v; ({ const Value t38337[] = {Value(X12_22948), z2_22930}; invoke(t38336, NM(81), SITE(24503), t38337, uint32_t(2)); }); }), z2_22930, yh_22212, H0_22209, f3_22200, dz_22192)), k2_22949}; call(G.mix3_265, undefined, t38333, uint32_t(3)); });
(void)({ const Value t38338 = c2_22179->v; ({ const Value t38339[] = {x_22950, add(y_22951, Value(double(i32(q2_22947) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38338, NM(120), SITE(24504), t38339, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38343 = c2_22179->v; ({ const Value t38342 = ({ const Value t38340[] = {({ const Value t38341[] = {get(L5_22237->v, NM(104), SITE(24505)), get(L5_22237->v, NM(13), SITE(24506)), Value(0.4)}; call(G.mixc3_2579, undefined, t38341, uint32_t(3)); }), Value(((0.35 * num(get(L5_22237->v, NM(502), SITE(24507)))) * num(white2_22231->v)))}; call(G.css2_2578, undefined, t38340, uint32_t(2)); }); set(t38343, NM(27), t38342, SITE(24508)); t38342; }); });
(void)({ const Value t38344 = c2_22179->v; invoke(t38344, NM(204), SITE(24509), nullptr, uint32_t(0)); });
return undefined;
}
// hi 83570
Value f2342(Value X_22983, double dx_22974, double i0_22971, double N8_22972, Box* Y_22347) { Globals& G = *now_; 
Value j_22984 = ({ const Value t38481[] = {Value(((num(X_22983) / dx_22974) - i0_22971)), Value(0.0), Value((N8_22972 - 1.0))}; call(G.clamp4_264, undefined, t38481, uint32_t(3)); });
return element(Y_22347->v, double(i32(num(j_22984)) | i32(0.0)));
}
// grow3 84225
Value f2402(Value i_23431, Value world_22181, Value n3_23413, Value slot_23415, Value z_23414, Box* RG_22193, bool close3_23420, Box* land3_22197, Box* blocked_22337, Box* tunnels_22333, Box* stations_22334) { Globals& G = *now_; 
Value r4_23432 = ({ const Value t39635[] = {get(world_22181, NM(516), SITE(25197)), add(Value(500.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39635, uint32_t(3)); }); double X_23433 = (num(add(i_23431, Value((0.8 * num(({ const Value t39636[] = {get(world_22181, NM(516), SITE(25198)), add(Value(520.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39636, uint32_t(3)); })))))) * num(slot_23415)); double grove_23434 = ({ double t39639 = (num(({ const Value t39637[] = {get(world_22181, NM(516), SITE(25199)), Value(540.0), Value(((X_23433 / 420.0) + (num(n3_23413) * 7.3)))}; call(G.noise_269, undefined, t39637, uint32_t(3)); })) * 0.5); (t39639 + (num(({ const Value t39638[] = {get(world_22181, NM(516), SITE(25200)), Value(541.0), Value(((X_23433 / 90.0) + (num(n3_23413) * 3.1)))}; call(G.noise_269, undefined, t39638, uint32_t(3)); })) * 0.3)); });
if (less(r4_23432, Value(0.99), 1)) {
return null;
}
bool deep5_23435 = (less(z_23414, Value(300.0), 0) && ({ double t39640 = (num(z_23414) - 36.0); less(Value(t39640), f814(world_22181, Value(X_23433), Value((-1.0))), 1); })); const Value t39643 = listOf(({ const Value t39641 = world_22181; ({ const Value t39642[] = {Value(X_23433)}; invoke(t39641, NM(658), SITE(25201), t39642, uint32_t(1)); }); })); Value ka_23436 = element(t39643, 0.0); Value kb_23437 = element(t39643, 1.0); Value t_23438 = element(t39643, 2.0); Value mixd_23439 = (truthy(({ const Value t39645 = get(element(RG_22193->v, ka_23436), NM(719), SITE(25202)); truthy(t39645) ? t39645 : get(element(RG_22193->v, kb_23437), NM(719), SITE(25203)); })) ? Value((num(({ const Value t39644[] = {t_23438, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39644, uint32_t(3)); })) * 0.5)) : t_23438); Value kind3_23440 = (less(({ const Value t39646[] = {get(world_22181, NM(516), SITE(25204)), add(Value(560.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39646, uint32_t(3)); }), mixd_23439, 0) ? kb_23437 : ka_23436);
Value lush_23441 = ({ const bool t39647 = (equal(get(get(world_22181, NM(104), SITE(25205)), NM(80), SITE(25206)), TX(487)) && less(z_23414, Value(700.0), 0)); !t39647 ? Value(t39647) : f2393(X_23433, z_23414, land3_22197); });
Value p_23442 = ({ const Value t39648[] = {get(element(RG_22193->v, ka_23436), NM(475), SITE(25207)), get(element(RG_22193->v, kb_23437), NM(475), SITE(25208)), t_23438}; call(G.mix3_265, undefined, t39648, uint32_t(3)); });
(void)(p_23442 = Value(({ Value t39653 = ({ const Value t39649[] = {({ Value t39650 = p_23442; add(t39650, Value((grove_23434 * (truthy(get(element(RG_22193->v, kind3_23440), NM(719), SITE(25209))) ? 0.25 : (less(p_23442, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39649, uint32_t(1)); }); (num(t39653) * (close3_23420 ? (less(z_23414, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39651 = get(element(RG_22193->v, kind3_23440), NM(1115), SITE(25210)); truthy(t39651) ? t39651 : Value(0.0); }))))) : (truthy(({ const bool t39652 = less(z_23414, Value(200.0), 1); !t39652 ? Value(t39652) : get(element(RG_22193->v, kind3_23440), NM(1553), SITE(25211)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39654 = deep5_23435; t39654 ? Value(t39654) : lush_23441; }))) {
(void)(p_23442 = Value(0.97));
}
Value wide4_23443 = ({ const Value t39655 = land3_22197->v; ({ const Value t39656[] = {Value(X_23433), z_23414}; invoke(t39655, NM(137), SITE(25212), t39656, uint32_t(2)); }); });
if (less(r4_23432, Value(({ Value t39657 = p_23442; (num(t39657) * num(((deep5_23435 && less(wide4_23443, Value(0.4), 1)) ? Value(1.0) : wide4_23443))); })), 1)) {
return null;
}
if (truthy(({ const Value t39661 = ({ const bool t39660 = less(z_23414, add(f2634(Value(X_23433), world_22181), Value(3.0)), 0); t39660 ? Value(t39660) : ({ const Value t39658 = get(land3_22197->v, NM(561), SITE(25213)); ({ const Value t39659[] = {Value(X_23433), z_23414}; invoke(t39658, NM(729), SITE(25214), t39659, uint32_t(2)); }); }); }); truthy(t39661) ? t39661 : f2391(X_23433, z_23414, land3_22197); }))) {
return null;
}
Value high4_23444 = Value(false);
Value H7_23445 = element(({ const Value t39662 = land3_22197->v; ({ const Value t39663[] = {Value(X_23433), z_23414, add(Value(700.0), n3_23413)}; invoke(t39662, NM(42), SITE(25215), t39663, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39682 = ({ const Value t39676 = ({ const Value t39673 = ({ const Value t39665 = ({ const Value t39664 = get(element(RG_22193->v, ka_23436), NM(699), SITE(25216)); truthy(t39664) ? t39664 : get(element(RG_22193->v, kb_23437), NM(699), SITE(25217)); }); !truthy(t39665) ? t39665 : Value(less(H7_23445, Value((truthy(get(element(RG_22193->v, kind3_23440), NM(1416), SITE(25218))) ? 0.8 : 4.0)), 0)); }); truthy(t39673) ? t39673 : ({ const Value t39672 = ({ Value t39667; t39667 = ({ const Value t39669 = ({ const Value t39668 = get(element(RG_22193->v, ka_23436), NM(676), SITE(25219)); truthy(t39668) ? t39668 : get(element(RG_22193->v, kb_23437), NM(676), SITE(25220)); }); if (t39669.none()) goto L39666; get(t39669, NM(677), SITE(25221)); }); L39666: t39667; }); !truthy(t39672) ? t39672 : Value(less(H7_23445, ({ Value t39671 = get(({ const Value t39670 = get(element(RG_22193->v, ka_23436), NM(676), SITE(25222)); truthy(t39670) ? t39670 : get(element(RG_22193->v, kb_23437), NM(676), SITE(25223)); }), NM(677), SITE(25224)); add(t39671, Value((truthy(get(element(RG_22193->v, kind3_23440), NM(1416), SITE(25225))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39676) ? t39676 : ({ const Value t39675 = ({ const Value t39674 = get(element(RG_22193->v, kind3_23440), NM(478), SITE(25226)); !truthy(t39674) ? t39674 : Value(less(z_23414, element(get(element(RG_22193->v, kind3_23440), NM(478), SITE(25227)), 0.0), 3)); }); !truthy(t39675) ? t39675 : Value(less(z_23414, element(get(element(RG_22193->v, kind3_23440), NM(478), SITE(25228)), 1.0), 2)); }); }); truthy(t39682) ? t39682 : ({ const Value t39681 = ({ const Value t39679 = get(element(RG_22193->v, kind3_23440), NM(1554), SITE(25229)); !truthy(t39679) ? t39679 : Value(less(H7_23445, ({ Value t39678 = get(element(RG_22193->v, kind3_23440), NM(1554), SITE(25230)); add(t39678, Value((90.0 * num(({ const Value t39677[] = {get(world_22181, NM(516), SITE(25231)), Value(546.0), Value((X_23433 / 260.0))}; call(G.noise_269, undefined, t39677, uint32_t(3)); }))))); }), 1)); }); !truthy(t39681) ? t39681 : Value(!truthy((high4_23444 = ({ const Value t39680 = get(element(RG_22193->v, kind3_23440), NM(1555), SITE(25232)); !truthy(t39680) ? t39680 : Value(less(r4_23432, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23444) && !truthy(get(element(RG_22193->v, kind3_23440), NM(1554), SITE(25233)))) && less(H7_23445, Value(1850.0), 1)) && ({ Value t39685 = ({ const Value t39683[] = {get(world_22181, NM(516), SITE(25234)), Value(581.0), i_23431}; call(G.hash_268, undefined, t39683, uint32_t(3)); }); less(t39685, ({ const Value t39684[] = {H7_23445, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39684, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39686 = land3_22197->v; ({ const Value t39687[] = {Value(X_23433), z_23414}; invoke(t39686, NM(531), SITE(25235), t39687, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23414, Value(300.0), 0)) && !truthy(lush_23441))) {
return null;
}
if (truthy(({ const bool t39689 = less(z_23414, Value(62.0), 0); !t39689 ? Value(t39689) : ({ const Value t39688 = get(element(RG_22193->v, ka_23436), NM(462), SITE(25236)); truthy(t39688) ? t39688 : get(element(RG_22193->v, kb_23437), NM(462), SITE(25237)); }); }))) {
return null;
}
if (truthy(({ const bool t39693 = less(z_23414, Value(130.0), 0); !t39693 ? Value(t39693) : ({ const bool t39692 = f2647(Value(X_23433), tunnels_22333, stations_22334); t39692 ? Value(t39692) : lengthOf(({ const Value t39690 = world_22181; ({ const Value t39691[] = {Value((X_23433 - 6.0)), Value((X_23433 + 6.0)), TX(616)}; invoke(t39690, NM(100), SITE(25238), t39691, uint32_t(3)); }); }), SITE(25239)); }); }))) {
return null;
}
Value name3_23446 = (truthy(high4_23444) ? listed({TX(504), Value(0.6), Value(2.4)}) : (truthy(lush_23441) ? (less(({ const Value t39694[] = {get(world_22181, NM(516), SITE(25240)), add(Value(585.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39694, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1983), Value(7.0), Value(12.0)}) : listed({TX(1984), Value(8.0), Value(13.0)})) : ({ const Value t39695 = element(RG_22193->v, kind3_23440); ({ const Value t39696[] = {Value((num(({ const Value t39697[] = {get(world_22181, NM(516), SITE(25241)), add(Value(585.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39697, uint32_t(3)); })) * (deep5_23435 ? 0.8 : 1.0))), (truthy(get(element(RG_22193->v, kind3_23440), NM(719), SITE(25243))) ? ({ const Value t39698[] = {get(world_22181, NM(516), SITE(25242)), Value(545.0), Value((X_23433 / 70000.0))}; call(G.noise_269, undefined, t39698, uint32_t(3)); }) : Value(0.0)), H7_23445}; invoke(t39695, NM(1114), SITE(25244), t39696, uint32_t(3)); }); }))); const Value t39699 = listOf(name3_23446); Value name_23447 = element(t39699, 0.0); Value lo_23448 = element(t39699, 1.0); Value hi__23449 = element(t39699, 2.0);
return made(SHAPE(471), {Value(X_23433), H7_23445, name_23447, Value(({ double t39704 = ({ Value t39703 = ({ const Value t39700[] = {lo_23448, hi__23449, ({ const Value t39701[] = {get(world_22181, NM(516), SITE(25245)), Value(595.0), i_23431}; call(G.hash_268, undefined, t39701, uint32_t(3)); })}; call(G.mix3_265, undefined, t39700, uint32_t(3)); }); (num(t39703) * ((close3_23420 && !truthy(({ const bool t39702 = deep5_23435; !t39702 ? Value(t39702) : get(element(RG_22193->v, kind3_23440), NM(1118), SITE(25246)); }))) ? 0.72 : 1.0)); }); (t39704 * ((less(H7_23445, Value(1500.0), 1) && !equal(name_23447, TX(504))) ? 0.7 : 1.0)); })), Value(((deep5_23435 && less(n3_23413, Value((num(lengthOf(G.Z3_2648, SITE(25247))) - 1.0)), 0)) && ({ double t39706 = (num(({ Value t39705 = G.Z3_2648; element(t39705, add(n3_23413, Value(1.0))); })) - 38.0); less(Value(t39706), f814(world_22181, Value(X_23433), Value((-1.0))), 1); }))), ({ const Value t39707[] = {get(world_22181, NM(516), SITE(25248)), Value(590.0), i_23431}; call(G.hash_268, undefined, t39707, uint32_t(3)); }), Value(double(i32((num(({ const Value t39708[] = {get(world_22181, NM(516), SITE(25249)), Value(596.0), i_23431}; call(G.hash_268, undefined, t39708, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23445});
}
Value w2402(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; const Value n3_23413 = c.fn->held_()[1]; const Value slot_23415 = c.fn->held_()[2]; const Value z_23414 = c.fn->held_()[3]; Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23420 = truthy(c.fn->held_()[5]); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22337 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22333 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22334 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2402(c[0], world_22181, n3_23413, slot_23415, z_23414, RG_22193, close3_23420, land3_22197, blocked_22337, tunnels_22333, stations_22334)); }
// function 85389
Value w2481(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41452 = c2_22179->v; invoke(t41452, NM(204), SITE(26267), nullptr, uint32_t(0)); });
}
// bays2 85794
Value f2502(Box* inTunnel_22297, Box* land3_22197, Box* X0_22315, Box* X1_22316, Box* along4_22411, Box* c2_22179, Box* PX_22215, Box* PY_22216, Value world_22181, Box* frost_22270, Value asphalt_22413, Box* L5_22237, Box* ground9_22273, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
if (truthy(inTunnel_22297->v)) {
return undefined;
}
for (Walk t41642(({ const Value t41643 = get(land3_22197->v, NM(271), SITE(26364)); ({ const Value t41644[] = {Value((num(X0_22315->v) - 10.0)), add(X1_22316->v, Value(10.0)), Value((-1.0))}; invoke(t41643, NM(1562), SITE(26365), t41644, uint32_t(3)); }); })); t41642.next();) { Value q2_24181 = t41642.now();
{
if (truthy(get(q2_24181, NM(462), SITE(26366)))) {
continue;
}
Value XS_24182 = ({ Value t41645 = get(q2_24181, NM(60), SITE(26367)); f2476(t41645, get(q2_24181, NM(129), SITE(26368)), Value(3.0)); });
(void)({ const Value t41646 = c2_22179->v; invoke(t41646, NM(119), SITE(26369), nullptr, uint32_t(0)); });
(void)({ const Value t41647 = XS_24182; ({ const Value t41648[] = {Value(function(w2505, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t41647, NM(21), SITE(26370), t41648, uint32_t(1)); }); });
{ double i_24189 = (num(lengthOf(XS_24182, SITE(26371))) - 1.0);
for (; (i_24189 >= 0.0); (i_24189 = (i_24189 - 1.0))) {
{
Value X_24190 = element(XS_24182, i_24189); double e_24191 = ({ double t41650 = f2503(X_24190, world_22181); (t41650 + f2504(X_24190, q2_24181)); });
(void)({ const Value t41651 = c2_22179->v; ({ const Value t41652[] = {f2590(X_24190, Value(e_24191), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t41653 = world_22181; ({ const Value t41654[] = {X_24190}; invoke(t41653, NM(42), SITE(26372), t41654, uint32_t(1)); }); }), Value(e_24191), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41651, NM(276), SITE(26373), t41652, uint32_t(2)); }); });
}
} }
(void)({ const Value t41655 = c2_22179->v; invoke(t41655, NM(277), SITE(26374), nullptr, uint32_t(0)); });
(void)({ Value t41661 = c2_22179->v; ({ const Value t41660 = ({ const Value t41656[] = {f2607((truthy(get(q2_24181, NM(1512), SITE(26376))) ? asphalt_22413 : ({ const Value t41657[] = {({ const Value t41658 = L5_22237->v; ({ const Value t41659[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41658, NM(193), SITE(26375), t41659, uint32_t(1)); }); }), ground9_22273->v, Value(0.3)}; call(G.mixc3_2579, undefined, t41657, uint32_t(3)); })), Value(0.9), snowy7_22269, white2_22231)}; call(G.css2_2578, undefined, t41656, uint32_t(1)); }); set(t41661, NM(27), t41660, SITE(26377)); t41660; }); });
(void)({ const Value t41662 = c2_22179->v; invoke(t41662, NM(204), SITE(26378), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 85850
Value w2512(const Call& c) { (void)c;     Value q2_24219 = c[0]; 
return q2_24219;
}
// fan2 82278
Value f2594(Value x_24816, Value y_24817, Value ux_24818, Value uy_24819, Value most2_24820, Box* facing_22224, Box* sunX_22221, Box* yh_22212) { Globals& G = *now_; 
return ((less(facing_22224->v, Value(0.0), 1) && less(uy_24819, Value(0.0), 1)) ? ({ const Value t43264[] = {ux_24818, ({ const Value t43265[] = {Value(({ double t43266 = (num(uy_24819) * (num(x_24816) - num(sunX_22221->v))); (t43266 / Jmax(6.0, (num(y_24817) - num(yh_22212->v)))); })), Value((-num(most2_24820))), most2_24820}; call(G.clamp4_264, undefined, t43265, uint32_t(3)); }), facing_22224->v}; call(G.mix3_265, undefined, t43264, uint32_t(3)); }) : ux_24818);
}
// function 82282
Value w2596(const Call& c) { Globals& G = *now_; (void)c;     Value d_24822 = c[0]; 
return Value((num(d_24822) - ({ double t43268 = G.TAU35_2641; (t43268 * Jround((num(d_24822) / G.TAU35_2641))); })));
}
// keep4 82342
Value f2624(Value key7_24874, Value x_24875, Value y_24876, Value m3_24877, Value b_24878, Value paint4_24879, Value mk_24880, Value STILL2_22289, Box* c2_22179, Value still_2_22290, Value box11_22180, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Value world_22181, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { 

return (truthy(STILL2_22289) ? ({ const Value t43345 = STILL2_22289; ({ const Value t43346[] = {c2_22179->v, key7_24874, x_24875, y_24876, m3_24877, b_24878, still_2_22290, Value(function(w2626, "", 1, {st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), paint4_24879, mk_24880}, 2)), Value(function(w2627, "", 1, {mk_24880, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2)), Value(((num(y_24876) - num(get(box11_22180, NM(8), SITE(27377)))) / num(m3_24877)))}; invoke(t43345, NM(451), SITE(27378), t43346, uint32_t(10)); }); }) : f2625(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), paint4_24879, mk_24880));
}
Value w2624(const Call& c) { (void)c; const Value STILL2_22289 = c.fn->held_()[0]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22290 = c.fn->held_()[2]; const Value box11_22180 = c.fn->held_()[3]; const Value st6_22182 = c.fn->held_()[4]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22181 = c.fn->held_()[13]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2624(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22289, c2_22179, still_2_22290, box11_22180, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// inCut 82872
bool f2649(double X_25002, Value cuts2_22339) { 
for (Walk t43558(cuts2_22339); t43558.next();) { Value q2_25003 = t43558.now();
if (((X_25002 > (num(get(q2_25003, NM(60), SITE(27522))) - 4.0)) && less(Value(X_25002), add(get(q2_25003, NM(129), SITE(27523)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// shoreFrom 82927
Value f2661(Value sea2_25035, double N8_25036, Value FAR__25037, Value edge9_25038, Value FAR17_22350) { if (missing(FAR__25037)) FAR__25037 = FAR17_22350; if (missing(edge9_25038)) edge9_25038 = null; 
double P16_25039 = 70.0;
Value d_25040 = Value(1000000000.0);
{ double i_25041 = (-P16_25039);
for (; (i_25041 < N8_25036); (i_25041 = (i_25041 + 1.0))) {
{
(void)(d_25040 = (truthy(({ const Value t43611[] = {Value(i_25041)}; call(sea2_25035, undefined, t43611, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43610 = d_25040; truthy(t43610) ? t43610 : Value(!truthy(edge9_25038)); })) ? add(d_25040, Value(1.0)) : ({ const Value t43609[] = {Value(i_25041), Value(1.0)}; call(edge9_25038, undefined, t43609, uint32_t(2)); }))));
if ((i_25041 >= 0.0)) {
(void)({ double t43613 = i_25041; ({ const Value t43612 = d_25040; put(FAR__25037, Value(t43613), t43612); t43612; }); });
}
}
} }
(void)(d_25040 = Value(1000000000.0));
{ double i_25042 = ((N8_25036 - 1.0) + P16_25039);
for (; (i_25042 >= 0.0); (i_25042 = (i_25042 - 1.0))) {
{
(void)(d_25040 = (truthy(({ const Value t43617[] = {Value(i_25042)}; call(sea2_25035, undefined, t43617, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43616 = d_25040; truthy(t43616) ? t43616 : Value(!truthy(edge9_25038)); })) ? add(d_25040, Value(1.0)) : ({ const Value t43615[] = {Value(i_25042), Value((-1.0))}; call(edge9_25038, undefined, t43615, uint32_t(2)); }))));
if (((i_25042 < N8_25036) && ({ Value t43618 = d_25040; less(t43618, element(FAR__25037, i_25042), 0); }))) {
(void)({ double t43620 = i_25042; ({ const Value t43619 = d_25040; put(FAR__25037, Value(t43620), t43619); t43619; }); });
}
}
} }
return undefined;
}
// at19 86945
Value f2719(double i_25410, Value H7_25374, double i0_25371, double R6_25370) { 
return element(H7_25374, ((i_25410 - i0_25371) + R6_25370));
}
// h4 88723
Value f2771(double n3_25640, Value sd_25615, Box* g_25626) { Globals& G = *now_; 
return ({ const Value t44588[] = {sd_25615, Value((1740.0 + n3_25640)), g_25626->v}; call(G.hash_268, undefined, t44588, uint32_t(3)); });
}
// over9 90434
Value f2799(Value K2_25841, Value n3_25842, Value z_25843, Value i0_25844, Value N8_25845, Value x02_25846, Value dx_25847, Value SP_25848, Value Y_25849) { Globals& G = *now_; 
Value A3_25850 = ({ Value t44970 = get(K2_25841, NM(619), SITE(28522)); element(t44970, get(K2_25841, NM(620), SITE(28523))); }); Value B14_25851 = ({ Value t44971 = get(K2_25841, NM(619), SITE(28524)); element(t44971, get(K2_25841, NM(622), SITE(28525))); }); const Value t44972 = K2_25841; needObject(t44972); Value c2_25852 = get(t44972, NM(186), SITE(28526)); Value css12_25853 = get(t44972, NM(479), SITE(28527)); Value mixc18_25854 = get(t44972, NM(480), SITE(28528)); Value L5_25855 = get(t44972, NM(207), SITE(28529));
Value steep3_25856 = (less(z_25843, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44976 = less(z_25843, Value(90.0), 1); !t44976 ? Value(t44976) : ({ const Value t44975 = get(A3_25850, NM(1501), SITE(28533)); truthy(t44975) ? t44975 : get(B14_25851, NM(1501), SITE(28534)); }); })) ? ({ const Value t44973 = get(K2_25841, NM(515), SITE(28530)); ({ const Value t44974[] = {get(K2_25841, NM(103), SITE(28531)), Value(function(w2800, "", 1, {}, 2))}; invoke(t44973, NM(267), SITE(28532), t44974, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44978 = (less(z_25843, Value(800.0), 1) && less(z_25843, Value(20000.0), 0)); !t44978 ? Value(t44978) : ({ const Value t44977 = get(A3_25850, NM(1641), SITE(28535)); truthy(t44977) ? t44977 : get(B14_25851, NM(1641), SITE(28536)); }); }))) {
{
Value was_25861 = get(c2_25852, NM(30), SITE(28537)); double al_25862 = (num(steep3_25856) * (1.0 - num(({ const Value t44979 = get(K2_25841, NM(515), SITE(28538)); ({ const Value t44980[] = {get(K2_25841, NM(103), SITE(28539)), Value(function(w2802, "", 1, {}, 2))}; invoke(t44979, NM(267), SITE(28540), t44980, uint32_t(2)); }); }))));
if ((al_25862 > 0.02)) {
{
(void)({ const double t44981 = (num(was_25861) * al_25862); set(c2_25852, NM(30), Value(t44981), SITE(28541)); t44981; });
(void)f2795(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, SP_25848, Y_25849);
(void)({ const Value t44982 = was_25861; set(c2_25852, NM(30), t44982, SITE(28542)); t44982; });
}
}
}
} else {
if (less(z_25843, Value(800.0), 1)) {
(void)f2801(Value(function(w2803, "", 0, {K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, SP_25848, Y_25849}, 2)), steep3_25856, c2_25852);
}
}
if (truthy(({ const Value t44984 = element(G.ROW4_2879, z_25843); !truthy(t44984) ? t44984 : ({ const Value t44983 = get(A3_25850, NM(1640), SITE(28543)); truthy(t44983) ? t44983 : get(B14_25851, NM(1640), SITE(28544)); }); }))) {
(void)f2792(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848, Y_25849);
}
if (truthy(({ const bool t44986 = equal(z_25843, Value(1800.0)); !t44986 ? Value(t44986) : ({ const Value t44985 = get(A3_25850, NM(565), SITE(28545)); truthy(t44985) ? t44985 : get(B14_25851, NM(565), SITE(28546)); }); }))) {
{
(void)({ const Value t44987 = c2_25852; invoke(t44987, NM(119), SITE(28547), nullptr, uint32_t(0)); });
bool any2_25864 = false;
double G23_25865 = 9000.0; Value sd_25866 = get(get(K2_25841, NM(515), SITE(28548)), NM(516), SITE(28549));
{ double i_25867 = (std::floor(((num(i0_25844) * num(dx_25847)) / G23_25865)) - 1.0);
for (; ({ double t44989 = i_25867; (t44989 <= std::ceil(((num(add(i0_25844, N8_25845)) * num(dx_25847)) / G23_25865))); }); (i_25867 = (i_25867 + 1.0))) {
{
double X_25868 = ((i_25867 + 0.5) * G23_25865);
if ((less(({ const Value t44990[] = {sd_25866, Value(1801.0), Value(i_25867)}; call(G.hash_268, undefined, t44990, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44991 = get(K2_25841, NM(515), SITE(28550)); ({ const Value t44992[] = {Value(X_25868), Value(function(w2804, "", 1, {}, 2))}; invoke(t44991, NM(267), SITE(28551), t44992, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25869 = (2600.0 + (1800.0 * num(({ const Value t44993[] = {sd_25866, Value(1802.0), Value(i_25867)}; call(G.hash_268, undefined, t44993, uint32_t(3)); })))); Value xa_25870 = ({ const Value t44994 = K2_25841; ({ const Value t44995[] = {Value((X_25868 - (w_25869 / 2.0))), z_25843}; invoke(t44994, NM(523), SITE(28552), t44995, uint32_t(2)); }); }); Value xb_25871 = ({ const Value t44996 = K2_25841; ({ const Value t44997[] = {Value((X_25868 + (w_25869 / 2.0))), z_25843}; invoke(t44996, NM(523), SITE(28553), t44997, uint32_t(2)); }); });
if ((less(xb_25871, get(get(K2_25841, NM(488), SITE(28554)), NM(7), SITE(28555)), 0) || less(xa_25870, get(K2_25841, NM(526), SITE(28556)), 1))) {
continue;
}

{ double e_25875 = 0.0;
for (; (e_25875 <= 16.0); (e_25875 = (e_25875 + 1.0))) {
{
Value x_25876 = ({ const Value t44999[] = {xa_25870, xb_25871, Value((e_25875 / 16.0))}; call(G.mix3_265, undefined, t44999, uint32_t(3)); });
(void)({ const Value t45000 = c2_25852; const Value t45001 = element(t45000, (truthy(e_25875) ? TX(257) : TX(258))); ({ const Value t45002[] = {x_25876, Value((({ Value t45003 = f2805(x_25876, Y_25849, x02_25846, SP_25848, N8_25845); Jmax(num(t45003), num(add(get(K2_25841, NM(872), SITE(28557)), Value(1.0)))); }) + 1.2))}; call(t45001, t45000, t45002, uint32_t(2)); }); });
}
} }
(void)({ const Value t45004 = c2_25852; ({ const Value t45005[] = {Value((num(xb_25871) - 14.0)), add(get(K2_25841, NM(872), SITE(28558)), Value(9.0))}; invoke(t45004, NM(276), SITE(28559), t45005, uint32_t(2)); }); });
(void)({ const Value t45006 = c2_25852; ({ const Value t45007[] = {add(xa_25870, Value(22.0)), add(get(K2_25841, NM(872), SITE(28560)), Value(9.0))}; invoke(t45006, NM(276), SITE(28561), t45007, uint32_t(2)); }); });
(void)({ const Value t45008 = c2_25852; invoke(t45008, NM(277), SITE(28562), nullptr, uint32_t(0)); });
(void)(any2_25864 = true);
}
} }
if (any2_25864) {
{
(void)({ const Value t45014 = ({ const Value t45009[] = {({ const Value t45010[] = {get(L5_25855, NM(104), SITE(28563)), ({ const Value t45011 = L5_25855; ({ const Value t45012[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t45011, NM(193), SITE(28564), t45012, uint32_t(1)); }); }), Value(({ double t45013 = (0.3 + (0.12 * num(get(L5_25855, NM(548), SITE(28565))))); (t45013 + (0.62 * num(get(L5_25855, NM(502), SITE(28566))))); }))}; call(mixc18_25854, undefined, t45010, uint32_t(3)); }), Value(0.82)}; call(css12_25853, undefined, t45009, uint32_t(2)); }); set(c2_25852, NM(27), t45014, SITE(28567)); t45014; });
(void)({ const Value t45015 = c2_25852; invoke(t45015, NM(204), SITE(28568), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t45017 = equal(z_25843, Value(260.0)); !t45017 ? Value(t45017) : ({ const Value t45016 = get(A3_25850, NM(342), SITE(28569)); truthy(t45016) ? t45016 : get(B14_25851, NM(342), SITE(28570)); }); }))) {
{
double m3_25877 = ({ Value t45018 = get(K2_25841, NM(116), SITE(28571)); (num(t45018) / num(add(z_25843, get(K2_25841, NM(517), SITE(28572))))); });
(void)({ const Value t45019 = c2_25852; invoke(t45019, NM(119), SITE(28573), nullptr, uint32_t(0)); });
Box* pen__25879 = box(Value(false));

(void)f2808((-0.6), pen__25879, N8_25845, i0_25844, dx_25847, c2_25852, x02_25846, SP_25848, Y_25849, m3_25877, K2_25841);
(void)({ const Value t45025 = ({ const Value t45020[] = {({ const Value t45021 = K2_25841; ({ const Value t45022[] = {z_25843, ({ const Value t45023 = L5_25855; ({ const Value t45024[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t45023, NM(193), SITE(28574), t45024, uint32_t(1)); }); })}; invoke(t45021, NM(372), SITE(28575), t45022, uint32_t(2)); }); }), Value(0.9)}; call(css12_25853, undefined, t45020, uint32_t(2)); }); set(c2_25852, NM(289), t45025, SITE(28576)); t45025; });
(void)({ const double t45026 = Jmax(1.6, (1.7 * m3_25877)); set(c2_25852, NM(290), Value(t45026), SITE(28577)); t45026; });
(void)({ const Value t45027 = c2_25852; invoke(t45027, NM(291), SITE(28578), nullptr, uint32_t(0)); });
(void)({ const Value t45028 = c2_25852; invoke(t45028, NM(119), SITE(28579), nullptr, uint32_t(0)); });
(void)f2808(0.45, pen__25879, N8_25845, i0_25844, dx_25847, c2_25852, x02_25846, SP_25848, Y_25849, m3_25877, K2_25841);
(void)({ const Value t45031 = ({ const Value t45029[] = {({ const Value t45030[] = {get(K2_25841, NM(49), SITE(28580)), get(L5_25855, NM(506), SITE(28581)), Value(0.3)}; call(mixc18_25854, undefined, t45030, uint32_t(3)); }), Value(0.7)}; call(css12_25853, undefined, t45029, uint32_t(2)); }); set(c2_25852, NM(289), t45031, SITE(28582)); t45031; });
(void)({ const double t45032 = 0.8; set(c2_25852, NM(290), Value(t45032), SITE(28583)); t45032; });
(void)({ const Value t45033 = c2_25852; invoke(t45033, NM(291), SITE(28584), nullptr, uint32_t(0)); });
(void)({ const Value t45034 = c2_25852; invoke(t45034, NM(119), SITE(28585), nullptr, uint32_t(0)); });
{ double i_25885 = std::floor(((num(i0_25844) * num(dx_25847)) / 48.0));
for (; ({ double t45036 = i_25885; (t45036 < ((num(add(i0_25844, N8_25845)) * num(dx_25847)) / 48.0)); }); (i_25885 = (i_25885 + 1.0))) {
{
double X_25886 = (i_25885 * 48.0);
if (!f2806(X_25886, K2_25841)) {
continue;
}
Value x_25887 = ({ const Value t45037 = K2_25841; ({ const Value t45038[] = {Value(X_25886), z_25843}; invoke(t45037, NM(523), SITE(28586), t45038, uint32_t(2)); }); }); Value y_25888 = element(Y_25849, ({ const Value t45039[] = {Value(Jround(((num(x_25887) - num(x02_25846)) / num(SP_25848)))), Value(0.0), Value((num(N8_25845) - 1.0))}; call(G.clamp4_264, undefined, t45039, uint32_t(3)); }));
(void)({ const Value t45040 = c2_25852; ({ const Value t45041[] = {x_25887, y_25888}; invoke(t45040, NM(326), SITE(28587), t45041, uint32_t(2)); }); });
(void)({ const Value t45042 = c2_25852; ({ const Value t45043[] = {x_25887, Value((num(y_25888) - (6.4 * m3_25877)))}; invoke(t45042, NM(276), SITE(28588), t45043, uint32_t(2)); }); });
(void)({ const Value t45044 = c2_25852; ({ const Value t45045[] = {Value((num(x_25887) - (1.2 * m3_25877))), Value((num(y_25888) - (5.9 * m3_25877)))}; invoke(t45044, NM(326), SITE(28589), t45045, uint32_t(2)); }); });
(void)({ const Value t45046 = c2_25852; ({ const Value t45047[] = {add(x_25887, Value((1.2 * m3_25877))), Value((num(y_25888) - (5.9 * m3_25877)))}; invoke(t45046, NM(276), SITE(28590), t45047, uint32_t(2)); }); });
}
} }
(void)({ const Value t45050 = ({ const Value t45048[] = {({ const Value t45049[] = {get(K2_25841, NM(49), SITE(28591)), get(L5_25855, NM(506), SITE(28592)), Value(0.35)}; call(mixc18_25854, undefined, t45049, uint32_t(3)); }), Value(0.55)}; call(css12_25853, undefined, t45048, uint32_t(2)); }); set(c2_25852, NM(289), t45050, SITE(28593)); t45050; });
(void)({ const double t45051 = 0.8; set(c2_25852, NM(290), Value(t45051), SITE(28594)); t45051; });
(void)({ const Value t45052 = c2_25852; invoke(t45052, NM(291), SITE(28595), nullptr, uint32_t(0)); });
}
}
if (((less(z_25843, Value(900.0), 0) && less(z_25843, Value(90.0), 1)) && less(get(L5_25855, NM(502), SITE(28596)), Value(0.05), 1))) {
(void)f2801(Value(function(w2809, "", 0, {K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848, Y_25849}, 2)), steep3_25856, c2_25852);
}
if (truthy(({ const Value t45059 = ({ const Value t45058 = ({ const Value t45056 = ({ const Value t45055 = ({ const Value t45054 = ({ const bool t45053 = equal(z_25843, Value(68.0)); !t45053 ? Value(t45053) : get(A3_25850, NM(719), SITE(28597)); }); !truthy(t45054) ? t45054 : Value(!truthy(get(A3_25850, NM(462), SITE(28598)))); }); !truthy(t45055) ? t45055 : Value(!truthy(get(A3_25850, NM(674), SITE(28599)))); }); !truthy(t45056) ? t45056 : Value(!truthy(get(A3_25850, NM(676), SITE(28600)))); }); !truthy(t45058) ? t45058 : Value(!truthy(get(({ Value t45057 = get(K2_25841, NM(619), SITE(28601)); element(t45057, get(K2_25841, NM(622), SITE(28602))); }), NM(676), SITE(28603)))); }); !truthy(t45059) ? t45059 : Value(!truthy(get(K2_25841, NM(366), SITE(28604)))); }))) {
(void)f2815(K2_25841, Y_25849, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848);
}
return undefined;
}
Value w2799(const Call& c) { (void)c;  return Value(f2799(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// boards12 91597
Value f2833(double a2_26051, double b_26052, double h0_26053, double h1_26054, bool all6_26046, Value P15_26035, Value K2_26034) { Globals& G = *now_; 
if (!all6_26046) {
return undefined;
}
Value l_26055 = Value(array());
{ double y_26056 = (h0_26053 + 0.4);
for (; (y_26056 < h1_26054); (void)(y_26056 = (y_26056 + 0.5))) {
(void)({ const Value t45533 = l_26055; ({ const Value t45534[] = {listed({listed({Value(a2_26051), Value(y_26056)}), listed({Value(b_26052), Value(y_26056)})})}; invoke(t45533, NM(2), SITE(28858), t45534, uint32_t(1)); }); });
} }
(void)({ const Value t45535 = P15_26035; ({ const Value t45536[] = {l_26055, ({ const Value t45537 = K2_26034; ({ const Value t45538[] = {G.BLACK9_2844, Value(0.13)}; invoke(t45537, NM(479), SITE(28859), t45538, uint32_t(2)); }); }), Value(0.6)}; invoke(t45535, NM(210), SITE(28860), t45536, uint32_t(3)); }); });
return undefined;
}
// hall5 100763
Value f3079(double a2_27831, double b_27832, double h4_27833, double n3_27834, Value P15_27806, Value K2_27805, Value L5_27813, Value r4_27807, bool big4_27819, Value mat5_27808, Value q22_27817, Value i_27809) { Globals& G = *now_; 
(void)({ const Value t49226 = P15_27806; ({ const Value t49227[] = {Value(a2_27831), Value(0.15), Value(b_27832), Value(h4_27833), ({ const Value t49228 = K2_27805; ({ const Value t49229[] = {({ const Value t49230 = K2_27805; ({ const Value t49231[] = {({ const Value t49232 = L5_27813; ({ const Value t49233[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49232, NM(193), SITE(31075), t49233, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t49238 = (0.72 * num(get(L5_27813, NM(65), SITE(31076)))); (t49238 * num(({ const Value t49234 = L5_27813; ({ const Value t49235[] = {({ const Value t49236[] = {Value((30.0 + n3_27834))}; call(r4_27807, undefined, t49236, uint32_t(1)); }), ({ const Value t49237[] = {Value((33.0 + n3_27834))}; call(r4_27807, undefined, t49237, uint32_t(1)); })}; invoke(t49234, NM(154), SITE(31077), t49235, uint32_t(2)); }); }))); }))}; invoke(t49230, NM(480), SITE(31078), t49231, uint32_t(3)); }); })}; invoke(t49228, NM(479), SITE(31079), t49229, uint32_t(1)); }); })}; invoke(t49226, NM(488), SITE(31080), t49227, uint32_t(5)); }); });
if (big4_27819) {
{
(void)({ const Value t49239 = P15_27806; ({ const Value t49240[] = {Value(a2_27831), Value(0.15), Value((b_27832 * 0.16)), Value(h4_27833), ({ const Value t49241[] = {({ const Value t49242 = q22_27817; ({ const Value t49243[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t49242, NM(16), SITE(31081), t49243, uint32_t(1)); }); })}; call(mat5_27808, undefined, t49241, uint32_t(1)); })}; invoke(t49239, NM(488), SITE(31082), t49240, uint32_t(5)); }); });
(void)({ const Value t49244 = P15_27806; ({ const Value t49245[] = {Value((a2_27831 + (b_27832 * 0.84))), Value(0.15), Value((b_27832 * 0.16)), Value(h4_27833), ({ const Value t49246[] = {({ const Value t49247 = q22_27817; ({ const Value t49248[] = {Value(function(w3081, "", 1, {}, 2))}; invoke(t49247, NM(16), SITE(31083), t49248, uint32_t(1)); }); })}; call(mat5_27808, undefined, t49246, uint32_t(1)); })}; invoke(t49244, NM(488), SITE(31084), t49245, uint32_t(5)); }); });
{ double e_27837 = 0.0;
for (; (e_27837 < 3.0); (e_27837 = (e_27837 + 1.0))) {
(void)({ const Value t49250 = P15_27806; ({ const Value t49251[] = {Value((a2_27831 + (b_27832 * (0.24 + (0.2 * e_27837))))), Value(0.2), Value((b_27832 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49252[] = {i_27809, Value(e_27837), Value(n3_27834)}; call(G.hash_268, undefined, t49252, uint32_t(3)); }))))), ({ const Value t49253[] = {({ Value t49254 = G.CLOTHS_3162; element(t49254, Jmod(double(i32(num(add(Value(((e_27837 * 3.0) + n3_27834)), i_27809))) & i32(1023.0)), 10.0)); })}; call(mat5_27808, undefined, t49253, uint32_t(1)); }), Value(false)}; invoke(t49250, NM(488), SITE(31085), t49251, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// mat5 100868
Value f3090(Value q2_27875, Value K2_27858, Value z_27865) { 
return ({ const Value t49296 = K2_27858; ({ const Value t49297[] = {({ const Value t49298 = K2_27858; ({ const Value t49299[] = {({ const Value t49300 = K2_27858; ({ const Value t49301[] = {z_27865, ({ const Value t49302 = get(K2_27858, NM(207), SITE(31121)); ({ const Value t49303[] = {q2_27875}; invoke(t49302, NM(193), SITE(31122), t49303, uint32_t(1)); }); })}; invoke(t49300, NM(372), SITE(31123), t49301, uint32_t(2)); }); }), get(get(K2_27858, NM(207), SITE(31124)), NM(104), SITE(31125)), Value((0.14 + (0.36 * (1.0 - num(get(get(K2_27858, NM(207), SITE(31126)), NM(502), SITE(31127)))))))}; invoke(t49298, NM(480), SITE(31128), t49299, uint32_t(3)); }); })}; invoke(t49296, NM(479), SITE(31129), t49297, uint32_t(1)); }); });
}
Value w3090(const Call& c) { (void)c; const Value K2_27858 = c.fn->held_()[0]; const Value z_27865 = c.fn->held_()[1]; return Value(f3090(c[0], K2_27858, z_27865)); }
// out10 101384
Value f3108(Value c2_27967, Value l_27975) { 
(void)({ const Value t49527 = c2_27967; invoke(t49527, NM(119), SITE(31271), nullptr, uint32_t(0)); });
(void)({ const Value t49528 = l_27975; ({ const Value t49529[] = {Value(function(w3109, "", 2, {c2_27967}, 2))}; invoke(t49528, NM(21), SITE(31272), t49529, uint32_t(1)); }); });
(void)({ const Value t49530 = c2_27967; invoke(t49530, NM(277), SITE(31273), nullptr, uint32_t(0)); });
return undefined;
}
// function 101710
Value w3134(const Call& c) { (void)c;     Value q2_28244 = c[0]; 
return element(q2_28244, 1.0);
}
// tar 101883
Value f3154(Value K2_28382) { Globals& G = *now_; 
const Value t50323 = K2_28382; needObject(t50323); Value c2_28383 = get(t50323, NM(186), SITE(31741)); Value L5_28384 = get(t50323, NM(207), SITE(31742)); Value css12_28385 = get(t50323, NM(479), SITE(31743)); Value mixc18_28386 = get(t50323, NM(480), SITE(31744)); Value world_28387 = get(t50323, NM(515), SITE(31745)); Value PX_28388 = get(t50323, NM(523), SITE(31746)); Value PY_28389 = get(t50323, NM(524), SITE(31747)); Value X0_28390 = get(t50323, NM(613), SITE(31748)); Value X1_28391 = get(t50323, NM(614), SITE(31749)); Value FARS2_28392 = get(t50323, NM(1601), SITE(31750)); Value f3_28393 = get(t50323, NM(116), SITE(31751)); Value dz_28394 = get(t50323, NM(517), SITE(31752)); Value here3_28395 = get(t50323, NM(504), SITE(31753)); Value sd_28396 = get(world_28387, NM(516), SITE(31754));
if (truthy(get(here3_28395, NM(695), SITE(31755)))) {
return undefined;
}
Value b0_28398 = f3155(get(K2_28382, NM(103), SITE(31756)), world_28387);
if (less(b0_28398, Value(0.05), 0)) {
return undefined;
}
Value fast_28399 = ({ const Value t50324[] = {Value((num(get(K2_28382, NM(618), SITE(31757))) / 1.3))}; call(G.clamp4_264, undefined, t50324, uint32_t(1)); }); double calm2_28400 = (1.0 - (0.8 * num(fast_28399))); double sm_28401 = (num(get(K2_28382, NM(618), SITE(31758))) * 0.45); Value wet7_28403 = get(here3_28395, NM(729), SITE(31759));
if (less(b0_28398, Value(0.25), 1)) {
for (Walk t50325(listed({listed({add(FARS2_28392, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50325.next();) { const Value t50326 = listOf(t50325.now()); Value z_28407 = element(t50326, 0.0); Value dir_28408 = element(t50326, 1.0); Value w_28409 = element(t50326, 2.0);
{
if (less(FARS2_28392, Value(40.0), 1)) {
break;
}
Value a2_28410 = Value(array()); double n0_28411 = std::floor((num(X0_28390) / 1.1)); double n12_28412 = std::ceil((num(X1_28391) / 1.1));
(void)({ const Value t50327 = c2_28383; invoke(t50327, NM(119), SITE(31760), nullptr, uint32_t(0)); });
{ double i_28413 = n0_28411;
for (; (i_28413 <= n12_28412); (i_28413 = (i_28413 + 1.0))) {
{
double X_28414 = (i_28413 * 1.1); double q2_28415 = (Jmax(0.0, ({ double t50332 = (num(w_28409) * num(f3155(Value(X_28414), world_28387))); (t50332 * ({ double t50331 = ((1.1 * num(({ const Value t50329[] = {sd_28396, Value(1320.0), Value(((X_28414 / 6.0) + (num(dir_28408) * 40.0)))}; call(G.noise_269, undefined, t50329, uint32_t(3)); }))) + 0.5); (t50331 + ((0.7 * num(({ const Value t50330[] = {sd_28396, Value(1321.0), Value((X_28414 / 1.7))}; call(G.noise_269, undefined, t50330, uint32_t(3)); }))) * calm2_28400)); })); })) * 1.7); double zz_28416 = (num(z_28407) - (num(dir_28408) * q2_28415));
(void)({ const Value t50333 = c2_28383; const Value t50334 = element(t50333, ((i_28413 > n0_28411) ? TX(257) : TX(258))); ({ const Value t50335[] = {({ const Value t50336[] = {Value(X_28414), Value(zz_28416)}; call(PX_28388, undefined, t50336, uint32_t(2)); }), ({ const Value t50337[] = {f3157(Value(X_28414), world_28387), Value(zz_28416)}; call(PY_28389, undefined, t50337, uint32_t(2)); })}; call(t50334, t50333, t50335, uint32_t(2)); }); });
(void)({ const Value t50338 = a2_28410; ({ const Value t50339[] = {Value(X_28414)}; invoke(t50338, NM(2), SITE(31761), t50339, uint32_t(1)); }); });
}
} }
for (Walk t50340(({ const Value t50341 = a2_28410; invoke(t50341, NM(59), SITE(31762), nullptr, uint32_t(0)); })); t50340.next();) { Value X_28417 = t50340.now();
(void)({ const Value t50342 = c2_28383; ({ const Value t50343[] = {({ const Value t50344[] = {X_28417, add(z_28407, Value((num(dir_28408) * 0.5)))}; call(PX_28388, undefined, t50344, uint32_t(2)); }), ({ const Value t50345[] = {f3157(X_28417, world_28387), add(z_28407, Value((num(dir_28408) * 0.5)))}; call(PY_28389, undefined, t50345, uint32_t(2)); })}; invoke(t50342, NM(276), SITE(31763), t50343, uint32_t(2)); }); });
}
(void)({ const Value t50346 = c2_28383; invoke(t50346, NM(277), SITE(31764), nullptr, uint32_t(0)); });
(void)({ const Value t50354 = ({ const Value t50347[] = {({ const Value t50348[] = {({ const Value t50349 = K2_28382; ({ const Value t50350[] = {({ const Value t50351 = L5_28384; ({ const Value t50352[] = {({ const Value t50353[] = {G.RUST3_3241, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28403)))}; call(mixc18_28386, undefined, t50353, uint32_t(3)); })}; invoke(t50351, NM(193), SITE(31765), t50352, uint32_t(1)); }); })}; invoke(t50349, NM(512), SITE(31766), t50350, uint32_t(1)); }); }), get(K2_28382, NM(611), SITE(31767)), Value(0.25)}; call(mixc18_28386, undefined, t50348, uint32_t(3)); })}; call(css12_28385, undefined, t50347, uint32_t(1)); }); set(c2_28383, NM(27), t50354, SITE(31768)); t50354; });
(void)({ const Value t50355 = c2_28383; invoke(t50355, NM(204), SITE(31769), nullptr, uint32_t(0)); });
if ((calm2_28400 > 0.4)) {
{
(void)({ const Value t50357 = ({ const Value t50356[] = {G.BLACK12_3190, Value((0.3 * calm2_28400))}; call(css12_28385, undefined, t50356, uint32_t(2)); }); set(c2_28383, NM(289), t50357, SITE(31770)); t50357; });
(void)({ const double t50358 = 0.7; set(c2_28383, NM(290), Value(t50358), SITE(31771)); t50358; });
(void)({ const Value t50359 = c2_28383; invoke(t50359, NM(291), SITE(31772), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28398, Value(0.5), 1) && (calm2_28400 > 0.35)) && less(FARS2_28392, Value(40.0), 0))) {
{
(void)({ const Value t50360 = c2_28383; invoke(t50360, NM(119), SITE(31773), nullptr, uint32_t(0)); });
{ double i_28418 = std::floor((num(X0_28390) / 1.3));
for (; ({ double t50362 = i_28418; (t50362 < (num(X1_28391) / 1.3)); }); (i_28418 = (i_28418 + 1.0))) {
{
if (({ Value t50364 = ({ const Value t50363[] = {sd_28396, Value(1350.0), Value(i_28418)}; call(G.hash_268, undefined, t50363, uint32_t(3)); }); less(t50364, Value((num(f3155(Value((i_28418 * 1.3)), world_28387)) * 0.5)), 1); })) {
continue;
}
double X_28419 = (num(({ double t50366 = i_28418; add(Value(t50366), ({ const Value t50365[] = {sd_28396, Value(1351.0), Value(i_28418)}; call(G.hash_268, undefined, t50365, uint32_t(3)); })); })) * 1.3); double z_28420 = ({ double t50368 = (num(FARS2_28392) - 0.1); (t50368 - (0.7 * num(({ const Value t50367[] = {sd_28396, Value(1352.0), Value(i_28418)}; call(G.hash_268, undefined, t50367, uint32_t(3)); })))); }); double m3_28421 = (num(f3_28393) / num(add(Value(z_28420), dz_28394))); Value x_28422 = ({ const Value t50369[] = {Value(X_28419), Value(z_28420)}; call(PX_28388, undefined, t50369, uint32_t(2)); }); Value y_28423 = ({ const Value t50370[] = {f3157(Value(X_28419), world_28387), Value(z_28420)}; call(PY_28389, undefined, t50370, uint32_t(2)); }); double t_28424 = ((0.12 + (0.4 * num(({ const Value t50371[] = {sd_28396, Value(1353.0), Value(i_28418)}; call(G.hash_268, undefined, t50371, uint32_t(3)); })))) * m3_28421);
{ double e_28425 = (-2.0);
for (; (e_28425 < 3.0); (e_28425 = (e_28425 + 1.0))) {
{
(void)({ const Value t50373 = c2_28383; ({ const Value t50374[] = {x_28422, y_28423}; invoke(t50373, NM(326), SITE(31774), t50374, uint32_t(2)); }); });
(void)({ const Value t50375 = c2_28383; ({ const Value t50376[] = {add(x_28422, Value((e_28425 * 1.2))), Value((num(y_28423) - (t_28424 * 0.7))), ({ Value t50378 = add(x_28422, Value((e_28425 * 2.4))); add(t50378, Value((std::sin(({ double t50377 = (num(get(K2_28382, NM(507), SITE(31775))) * 1.4); (t50377 + i_28418); })) * 0.5))); }), Value((num(y_28423) - (t_28424 * (1.0 - (0.1 * std::fabs(e_28425))))))}; invoke(t50375, NM(327), SITE(31776), t50376, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50383 = ({ const Value t50379[] = {({ const Value t50380[] = {({ const Value t50381 = L5_28384; ({ const Value t50382[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50381, NM(193), SITE(31777), t50382, uint32_t(1)); }); }), get(L5_28384, NM(104), SITE(31778)), Value(0.1)}; call(mixc18_28386, undefined, t50380, uint32_t(3)); }), Value((0.9 * calm2_28400))}; call(css12_28385, undefined, t50379, uint32_t(2)); }); set(c2_28383, NM(289), t50383, SITE(31779)); t50383; });
(void)({ const double t50384 = 1.0; set(c2_28383, NM(290), Value(t50384), SITE(31780)); t50384; });
(void)({ const Value t50385 = c2_28383; invoke(t50385, NM(291), SITE(31781), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3154(const Call& c) { (void)c;  return Value(f3154(c[0])); }
// function 104019
Value w3204(const Call& c) { (void)c;   const double w_28864 = num(c.fn->held_()[0]);  Value __28880 = c[0]; Value e_28881 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28881) * (w_28864 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28881) * (w_28864 - 0.6)) / 7.0))), Value(4.55)})});
}
// conch 111717
Value f3331(Value K2_30080, Value P15_30081, Value r4_30082, Value mat5_30083, Value i_30084, Value G23_30085, Value X_30086) { Globals& G = *now_; 
const Value t53907 = K2_30080; needObject(t53907); Value L5_30087 = get(t53907, NM(207), SITE(33746)); double a2_30088 = 1.0; double w_30089 = (7.0 + (2.6 * num(({ const Value t53908[] = {Value(1.0)}; call(r4_30082, undefined, t53908, uint32_t(1)); })))); bool two11_30090 = less(({ const Value t53909[] = {Value(2.0)}; call(r4_30082, undefined, t53909, uint32_t(1)); }), Value(0.6), 0); Value wall6_30091 = ({ const Value t53910[] = {({ Value t53912 = G.CONCH_3444; element(t53912, double(i32((num(({ const Value t53911[] = {Value(3.0)}; call(r4_30082, undefined, t53911, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30083, undefined, t53910, uint32_t(1)); }); Value white2_30092 = ({ const Value t53913[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30083, undefined, t53913, uint32_t(1)); }); Value sh4_30093 = ({ const Value t53914[] = {({ Value t53916 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53916, double(i32((num(({ const Value t53915[] = {Value(4.0)}; call(r4_30082, undefined, t53915, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_30083, undefined, t53914, uint32_t(1)); }); Value tin_30094 = ({ const Value t53917[] = {({ Value t53919 = G.TIN4_3443; element(t53919, double(i32((num(({ const Value t53918[] = {Value(5.0)}; call(r4_30082, undefined, t53918, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_30083, undefined, t53917, uint32_t(1)); }); double top3_30095 = (two11_30090 ? 7.0 : 4.0); bool big4_30096 = less(get(P15_30081, NM(302), SITE(33747)), Value(4.0), 1);
(void)({ const Value t53920 = P15_30081; ({ const Value t53921[] = {({ const Value t53922 = listed({Value((a2_30088 + 0.4)), Value((a2_30088 + (w_30089 / 2.0))), Value(((a2_30088 + w_30089) - 0.4))}); ({ const Value t53923[] = {Value(function(w3332, "", 1, {}, 2))}; invoke(t53922, NM(16), SITE(33748), t53923, uint32_t(1)); }); }), ({ const Value t53924[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_30083, undefined, t53924, uint32_t(1)); }), Value(2.4)}; invoke(t53920, NM(210), SITE(33749), t53921, uint32_t(3)); }); });
(void)({ const Value t53925 = P15_30081; ({ const Value t53926[] = {Value(a2_30088), Value(0.8), Value(w_30089), Value((top3_30095 - 0.8)), wall6_30091}; invoke(t53925, NM(488), SITE(33750), t53926, uint32_t(5)); }); });
if (big4_30096) {
(void)({ const Value t53927 = P15_30081; ({ const Value t53928[] = {({ const Value t53929 = global(NM(122), SITE(33751)); ({ const Value t53930[] = {made(SHAPE(6), {Value(double(i32(((top3_30095 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3333, "", 2, {Value(a2_30088), Value(w_30089)}, 2))}; invoke(t53929, NM(123), SITE(33752), t53930, uint32_t(2)); }); }), ({ const Value t53931 = K2_30080; ({ const Value t53932[] = {G.BLACK15_3436, Value(0.1)}; invoke(t53931, NM(479), SITE(33753), t53932, uint32_t(2)); }); }), Value(0.7)}; invoke(t53927, NM(210), SITE(33754), t53928, uint32_t(3)); }); });
}
if (less(({ const Value t53933[] = {Value(6.0)}; call(r4_30082, undefined, t53933, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53934 = P15_30081; ({ const Value t53935[] = {listed({listed({Value((a2_30088 - 0.6)), Value((top3_30095 - 0.1))}), listed({Value((a2_30088 + (w_30089 / 2.0))), Value((top3_30095 + 3.1))}), listed({Value(((a2_30088 + w_30089) + 0.6)), Value((top3_30095 - 0.1))})}), tin_30094}; invoke(t53934, NM(487), SITE(33755), t53935, uint32_t(2)); }); });
 } else { (void)({ const Value t53936 = P15_30081; ({ const Value t53937[] = {listed({listed({Value((a2_30088 - 0.6)), Value((top3_30095 - 0.1))}), listed({Value((a2_30088 + (w_30089 * 0.24))), Value((top3_30095 + 2.3))}), listed({Value((a2_30088 + (w_30089 * 0.76))), Value((top3_30095 + 2.3))}), listed({Value(((a2_30088 + w_30089) + 0.6)), Value((top3_30095 - 0.1))})}), tin_30094}; invoke(t53936, NM(487), SITE(33756), t53937, uint32_t(2)); }); });
 }
if (less(({ const Value t53938[] = {Value(6.0)}; call(r4_30082, undefined, t53938, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53939 = P15_30081; ({ const Value t53940[] = {listed({listed({Value((a2_30088 + 0.5)), Value(top3_30095)}), listed({Value((a2_30088 + (w_30089 / 2.0))), Value((top3_30095 + 2.5))}), listed({Value(((a2_30088 + w_30089) - 0.5)), Value(top3_30095)})}), wall6_30091}; invoke(t53939, NM(487), SITE(33757), t53940, uint32_t(2)); }); });
(void)({ const Value t53941 = P15_30081; ({ const Value t53942[] = {Value((a2_30088 + (w_30089 / 2.0))), Value((top3_30095 + 1.0)), Value(0.4), ({ const Value t53943[] = {K2_30080, ({ const Value t53944[] = {Value(7.0)}; call(r4_30082, undefined, t53944, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53943, uint32_t(2)); })}; invoke(t53941, NM(349), SITE(33758), t53942, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53945 = P15_30081; ({ const Value t53946[] = {Value((a2_30088 + (w_30089 * 0.4))), Value((top3_30095 + 2.2)), Value((w_30089 * 0.2)), Value(0.8), white2_30092}; invoke(t53945, NM(488), SITE(33759), t53946, uint32_t(5)); }); });
}
{ double e_30101 = 0.0;
for (; (e_30101 < (two11_30090 ? 2.0 : 1.0)); (e_30101 = (e_30101 + 1.0))) {
{
double y_30102 = (0.8 + (e_30101 * 3.1));
for (Walk t53948(listed({Value(0.14), Value(0.66)})); t53948.next();) { Value u_30103 = t53948.now();
{
double x_30104 = (a2_30088 + (w_30089 * num(u_30103)));
(void)({ const Value t53949 = P15_30081; ({ const Value t53950[] = {Value(x_30104), Value((y_30102 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53951[] = {K2_30080, ({ const Value t53952[] = {i_30084, Value(e_30101), Value(double(i32((num(u_30103) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53952, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53951, uint32_t(2)); }), Value(big4_30096)}; invoke(t53949, NM(488), SITE(33760), t53950, uint32_t(6)); }); });
(void)({ const Value t53953 = P15_30081; ({ const Value t53954[] = {Value((x_30104 - 0.55)), Value((y_30102 + 0.7)), Value(0.45), Value(1.7), sh4_30093, Value(big4_30096)}; invoke(t53953, NM(488), SITE(33761), t53954, uint32_t(6)); }); });
(void)({ const Value t53955 = P15_30081; ({ const Value t53956[] = {Value((x_30104 + 1.3)), Value((y_30102 + 0.7)), Value(0.45), Value(1.7), sh4_30093, Value(big4_30096)}; invoke(t53955, NM(488), SITE(33762), t53956, uint32_t(6)); }); });
}
}
(void)({ const Value t53957 = P15_30081; ({ const Value t53958[] = {Value(((a2_30088 + (w_30089 / 2.0)) - 0.5)), Value((y_30102 + 0.1)), Value(1.0), Value(2.3), (truthy(e_30101) ? ({ const Value t53959[] = {K2_30080, ({ const Value t53960[] = {Value(8.0)}; call(r4_30082, undefined, t53960, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53959, uint32_t(2)); }) : sh4_30093)}; invoke(t53957, NM(488), SITE(33763), t53958, uint32_t(5)); }); });
}
} }
Value posts3_30097 = ({ const Value t53961 = global(NM(122), SITE(33764)); ({ const Value t53962[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3334, "", 2, {Value(a2_30088), Value(w_30089)}, 2))}; invoke(t53961, NM(123), SITE(33765), t53962, uint32_t(2)); }); });
(void)({ const Value t53963 = P15_30081; ({ const Value t53964[] = {Value((a2_30088 - 0.8)), Value(0.6), Value((w_30089 + 1.6)), Value(0.26), white2_30092}; invoke(t53963, NM(488), SITE(33766), t53964, uint32_t(5)); }); });
{ double e_30107 = 0.0;
for (; (e_30107 < (two11_30090 ? 2.0 : 1.0)); (e_30107 = (e_30107 + 1.0))) {
{
double y_30108 = (0.8 + (e_30107 * 3.1));
(void)({ const Value t53966 = P15_30081; ({ const Value t53967[] = {({ const Value t53968 = posts3_30097; ({ const Value t53969[] = {Value(function(w3335, "", 1, {Value(y_30108)}, 2))}; invoke(t53968, NM(16), SITE(33767), t53969, uint32_t(1)); }); }), white2_30092, Value(Jmax(1.3, (0.16 * num(get(P15_30081, NM(302), SITE(33768))))))}; invoke(t53966, NM(210), SITE(33769), t53967, uint32_t(3)); }); });
(void)({ const Value t53970 = P15_30081; ({ const Value t53971[] = {({ Arr* t53972 = array(2); t53972->push(listed({listed({Value((a2_30088 - 0.5)), Value((y_30108 + 0.95))}), listed({Value(((a2_30088 + w_30089) + 0.5)), Value((y_30108 + 0.95))})})); spread(t53972, (big4_30096 ? ({ const Value t53973 = global(NM(122), SITE(33770)); ({ const Value t53974[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3336, "", 2, {Value(a2_30088), Value(w_30089), Value(y_30108)}, 2))}; invoke(t53973, NM(123), SITE(33771), t53974, uint32_t(2)); }); }) : Value(array()))); Value{t53972}; }), white2_30092, Value(0.9)}; invoke(t53970, NM(210), SITE(33772), t53971, uint32_t(3)); }); });
(void)({ const Value t53975 = P15_30081; ({ const Value t53976[] = {Value((a2_30088 - 0.8)), Value((y_30108 + 2.85)), Value((w_30089 + 1.6)), Value(0.26), white2_30092}; invoke(t53975, NM(488), SITE(33773), t53976, uint32_t(5)); }); });
if (big4_30096) {
(void)({ const Value t53977 = P15_30081; ({ const Value t53978[] = {({ const Value t53981 = ({ const Value t53979 = posts3_30097; ({ const Value t53980[] = {Value(0.0), Value(4.0)}; invoke(t53979, NM(74), SITE(33774), t53980, uint32_t(2)); }); }); ({ const Value t53982[] = {Value(function(w3337, "", 1, {Value(y_30108), Value(w_30089)}, 2))}; invoke(t53981, NM(206), SITE(33775), t53982, uint32_t(1)); }); }), white2_30092, Value(1.0)}; invoke(t53977, NM(210), SITE(33776), t53978, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53983 = P15_30081; ({ const Value t53984[] = {listed({listed({Value(((a2_30088 + (w_30089 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_30088 + (w_30089 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_30088 + (w_30089 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_30088 + (w_30089 / 2.0)) + 1.0)), Value(0.0)})}), white2_30092}; invoke(t53983, NM(487), SITE(33777), t53984, uint32_t(2)); }); });
(void)({ const Value t53985[] = {K2_30080, P15_30081, listed({listed({Value((a2_30088 + (w_30089 / 2.0))), Value(3.3)})}), G.WARM18_3435, ({ const Value t53986 = L5_30087; ({ const Value t53987[] = {({ const Value t53988[] = {Value(9.0)}; call(r4_30082, undefined, t53988, uint32_t(1)); }), Value(0.4)}; invoke(t53986, NM(154), SITE(33778), t53987, uint32_t(2)); }); })}; call(G.lampRow_3258, undefined, t53985, uint32_t(5)); });
(void)({ const Value t53989 = P15_30081; ({ const Value t53990[] = {({ Arr* t53991 = array(3); t53991->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G23_30085) - 0.6)), Value(0.75)})})); t53991->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G23_30085) - 0.6)), Value(0.3)})})); spread(t53991, ({ const Value t53992 = global(NM(122), SITE(33779)); ({ const Value t53993[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3338, "", 2, {G23_30085}, 2))}; invoke(t53992, NM(123), SITE(33780), t53993, uint32_t(2)); }); })); Value{t53991}; }), white2_30092, Value(1.1)}; invoke(t53989, NM(210), SITE(33781), t53990, uint32_t(3)); }); });
if (less(({ const Value t53994[] = {Value(10.0)}; call(r4_30082, undefined, t53994, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_30115 = ((a2_30088 + w_30089) + 1.35); double h4_30116 = (0.85 + (0.35 * num(({ const Value t53995[] = {Value(30.0)}; call(r4_30082, undefined, t53995, uint32_t(1)); }))));
(void)({ const Value t53996 = P15_30081; ({ const Value t53997[] = {({ const Value t53998[] = {Value(double(i32(num(i_30084)) & i32(255.0))), Value(x_30115), Value(h4_30116), Value(1.25), Value(h4_30116), Value(23.0), Value(0.2)}; call(G.blob2_3211, undefined, t53998, uint32_t(7)); }), ({ const Value t53999[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_30083, undefined, t53999, uint32_t(1)); }), Value(false)}; invoke(t53996, NM(487), SITE(33782), t53997, uint32_t(3)); }); });
(void)({ const Value t54000[] = {P15_30081, Value(double(i32((num(i_30084) * 5.0)) & i32(1023.0))), Value(x_30115), Value((h4_30116 + 0.1)), Value(0.95), Value((h4_30116 * 0.75)), ({ const Value t54001[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_30083, undefined, t54001, uint32_t(1)); }), ({ const Value t54002[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_30083, undefined, t54002, uint32_t(1)); })}; call(G.bloom_3210, undefined, t54000, uint32_t(8)); });
}
}
if (less(({ const Value t54003[] = {Value(11.0)}; call(r4_30082, undefined, t54003, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t54007 = (7.0 + (4.0 * num(({ const Value t54004[] = {Value(12.0)}; call(r4_30082, undefined, t54004, uint32_t(1)); })))); double t54008 = (num(i_30084) * 3.0); Value t54009 = ({ const Value t54005[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30083, undefined, t54005, uint32_t(1)); }); f3305(K2_30080, P15_30081, Value(((a2_30088 + w_30089) + 2.0)), Value(t54007), Value(t54008), t54009, (less(({ const Value t54006[] = {Value(13.0)}; call(r4_30082, undefined, t54006, uint32_t(1)); }), Value(0.6), 0) ? TX(2241) : TX(2249))); });
}
if ((less(({ const Value t54010[] = {Value(14.0)}; call(r4_30082, undefined, t54010, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_30087, NM(65), SITE(33783)), Value(0.8), 0))) {
(void)({ const Value t54011 = K2_30080; ({ const Value t54012[] = {add(add(X_30086, Value(a2_30088)), Value(2.0)), Value(58.6), ({ Obj* t54013 = object(2); copyInto(t54013, ({ const Value t54014 = K2_30080; ({ const Value t54015[] = {i_30084}; invoke(t54014, NM(578), SITE(33784), t54015, uint32_t(1)); }); })); t54013->put(NM(361), TX(1324)); Value{t54013}; })}; invoke(t54011, NM(579), SITE(33785), t54012, uint32_t(3)); }); });
}
return undefined;
}
Value w3331(const Call& c) { (void)c;  return Value(f3331(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112344
Value w3360(const Call& c) { (void)c;   const double a2_30386 = num(c.fn->held_()[0]); const double b_30387 = num(c.fn->held_()[1]);  const Value t54614 = listOf(c[0]); Value x_30392 = element(t54614, 0.0); Value y_30393 = element(t54614, 1.0); 
return listed({Value(Jmin(num(x_30392), (a2_30386 + b_30387))), y_30393});
}
// function 112462
Value w3368(const Call& c) { (void)c;     Value v_30476 = c[0]; 
return Value(((num(v_30476) * 0.6) + 70.0));
}
// function 117488
Value w3473(const Call& c) { (void)c;     Value v_31296 = c[0]; 
return Value((num(v_31296) * 0.55));
}
// function 117744
Value w3506(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; Box* e_31419 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_31315 = c.fn->held_()[3];   
return ({ double t57100 = (40.0 + (num(e_31419->v) * 0.7)); double t57101 = (3.0 + (num(e_31419->v) * 0.35)); double t57102 = (0.7 * num(busy3_31315)); Value t57103 = add(Value(10.0), e_31419->v); f3469(K2_31308, Q6_31309, t57100, t57101, 34.0, t57102, num(t57103), made(SHAPE(562), {Value(true), Value(0.4), Value(0.0), Value(function(w3507, "look", 1, {}, 2))})); });
}
// function 118006
Value w3542(const Call& c) { Globals& G = *now_; (void)c;   const double z_31609 = num(c.fn->held_()[0]); const double d_31610 = num(c.fn->held_()[1]);  Value k_31617 = c[0]; Value q2_31618 = c[1]; 
return f3541(k_31617, ({ Obj* t57699 = object(2); copyInto(t57699, q2_31618); t57699->put(NM(516), Value(G.LUCKY_3737)); Value{t57699}; }), z_31609, d_31610, 0.0, 1000000000.0);
}
// t 118013
Value f3543(Value q2_31625, Value K2_31607) { 
return ({ const Value t57700 = K2_31607; ({ const Value t57701[] = {({ const Value t57702 = K2_31607; ({ const Value t57703[] = {({ const Value t57704 = get(K2_31607, NM(207), SITE(35952)); ({ const Value t57705[] = {q2_31625}; invoke(t57704, NM(193), SITE(35953), t57705, uint32_t(1)); }); }), get(get(K2_31607, NM(207), SITE(35954)), NM(104), SITE(35955)), Value(0.1)}; invoke(t57702, NM(480), SITE(35956), t57703, uint32_t(3)); }); })}; invoke(t57700, NM(479), SITE(35957), t57701, uint32_t(1)); }); });
}
// streetPieces 118736
Value f3615(Value K2_32126) { Globals& G = *now_; 
Value out10_32127 = Value(array()); const Value t58890 = K2_32126; needObject(t58890); Value X0_32128 = get(t58890, NM(613), SITE(36735)); Value X1_32129 = get(t58890, NM(614), SITE(36736)); Value world_32130 = get(t58890, NM(515), SITE(36737));
Value t_32132 = ({ const Value t58891[] = {world_32130, get(K2_32126, NM(103), SITE(36738))}; call(G.underAt_3630, undefined, t58891, uint32_t(2)); });
if (truthy(t_32132)) {
{
for (Walk t58892(get(t_32132, NM(102), SITE(36739))); t58892.next();) { Value h4_32135 = t58892.now();
if ((less(get(h4_32135, NM(129), SITE(36740)), X0_32128, 1) && less(get(h4_32135, NM(60), SITE(36741)), X1_32129, 0))) {
(void)f3616(({ const Value t58893[] = {world_32130, h4_32135}; call(G.hallPlace_3712, undefined, t58893, uint32_t(2)); }), X0_32128, X1_32129, world_32130, out10_32127, K2_32126);
}
}
}
}
for (Walk t58894(({ const Value t58895[] = {world_32130, X0_32128, X1_32129}; call(G.domesNear_3641, undefined, t58895, uint32_t(3)); })); t58894.next();) { Value d_32136 = t58894.now();
(void)f3616(({ const Value t58896[] = {world_32130, d_32136}; call(G.domePlace_3713, undefined, t58896, uint32_t(2)); }), X0_32128, X1_32129, world_32130, out10_32127, K2_32126);
}
return out10_32127;
}
// at19 119754
Value f3681(double z0_32664, double h0_32665, Value z1_32666, double h1_32667, Value col_32668, Value c2_32652, Value PX_32653, double a2_32658, Value PY_32654, double b_32659, Value K2_32650) { 
(void)({ const Value t59988 = c2_32652; invoke(t59988, NM(119), SITE(37377), nullptr, uint32_t(0)); });
(void)({ const Value t59989 = c2_32652; ({ const Value t59990[] = {({ const Value t59991[] = {Value(a2_32658), Value(z0_32664)}; call(PX_32653, undefined, t59991, uint32_t(2)); }), ({ const Value t59992[] = {add(f3680(a2_32658, K2_32650), Value(h0_32665)), Value(z0_32664)}; call(PY_32654, undefined, t59992, uint32_t(2)); })}; invoke(t59989, NM(326), SITE(37378), t59990, uint32_t(2)); }); });
(void)({ const Value t59993 = c2_32652; ({ const Value t59994[] = {({ const Value t59995[] = {Value(b_32659), Value(z0_32664)}; call(PX_32653, undefined, t59995, uint32_t(2)); }), ({ const Value t59996[] = {add(f3680(b_32659, K2_32650), Value(h0_32665)), Value(z0_32664)}; call(PY_32654, undefined, t59996, uint32_t(2)); })}; invoke(t59993, NM(276), SITE(37379), t59994, uint32_t(2)); }); });
(void)({ const Value t59997 = c2_32652; ({ const Value t59998[] = {({ const Value t59999[] = {Value(b_32659), z1_32666}; call(PX_32653, undefined, t59999, uint32_t(2)); }), ({ const Value t60000[] = {add(f3680(b_32659, K2_32650), Value(h1_32667)), z1_32666}; call(PY_32654, undefined, t60000, uint32_t(2)); })}; invoke(t59997, NM(276), SITE(37380), t59998, uint32_t(2)); }); });
(void)({ const Value t60001 = c2_32652; ({ const Value t60002[] = {({ const Value t60003[] = {Value(a2_32658), z1_32666}; call(PX_32653, undefined, t60003, uint32_t(2)); }), ({ const Value t60004[] = {add(f3680(a2_32658, K2_32650), Value(h1_32667)), z1_32666}; call(PY_32654, undefined, t60004, uint32_t(2)); })}; invoke(t60001, NM(276), SITE(37381), t60002, uint32_t(2)); }); });
(void)({ const Value t60005 = c2_32652; invoke(t60005, NM(277), SITE(37382), nullptr, uint32_t(0)); });
(void)({ const Value t60006 = col_32668; set(c2_32652, NM(27), t60006, SITE(37383)); t60006; });
(void)({ const Value t60007 = c2_32652; invoke(t60007, NM(204), SITE(37384), nullptr, uint32_t(0)); });
return undefined;
}
// r4 120929
Value f3720(double q2_32980, Value sd_32949, Value n3_32922, Box* i_32971) { Globals& G = *now_; 
return ({ const Value t60764[] = {sd_32949, add(add(Value(3060.0), n3_32922), Value((q2_32980 * 50.0))), i_32971->v}; call(G.hash_268, undefined, t60764, uint32_t(3)); });
}
// Hs 121149
double f3740(double u_33132, Value R6_33120, Value h4_33126) { 
return (((num(R6_33120) * num(h4_33126)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_33132 * u_33132)))));
}
// function 122753
Value w3783(const Call& c) { (void)c;     Value q2_33452 = c[0]; 
return ({ const Value t61650 = get(q2_33452, NM(1679), SITE(38414)); truthy(t61650) ? t61650 : Value(0.0); });
}
// function 123028
Value w3812(const Call& c) { (void)c;   const double mid6_33677 = num(c.fn->held_()[0]); const Value B14_33668 = c.fn->held_()[1]; const double G23_33649 = num(c.fn->held_()[2]);  Value q2_33680 = c[0]; 
return Value(({ double t62059 = std::fabs((mid6_33677 - num(get(q2_33680, NM(103), SITE(38650))))); (t62059 < (((num(({ const Value t62058 = ({ Value t62056; t62056 = element(({ const Value t62057 = element(B14_33668, get(q2_33680, NM(603), SITE(38651))); if (t62057.none()) goto L62055; get(t62057, NM(111), SITE(38652)); }), 0.0); L62055: t62056; }); truthy(t62058) ? t62058 : Value(14.0); })) / 2.0) + (G23_33649 / 2.0)) + 0.5)); }));
}
// function 123430
Value w3843(const Call& c) { (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double h4_33917 = num(c.fn->held_()[1]);  Value __33941 = c[0]; Value e_33942 = c[1]; Value l_33943 = c[2]; 
return listed({({ Value t62782 = add(a2_33915, Value(0.2)); add(t62782, Value((num(e_33942) * 0.7))); }), Value((h4_33917 - 1.08))});
}
// function 123545
Value w3853(const Call& c) { (void)c;   const Value a2_33976 = c.fn->held_()[0]; const Value w_33977 = c.fn->held_()[1]; const double top3_33988 = num(c.fn->held_()[2]);  Value v_34029 = c[0]; 
return listed({listed({add(a2_33976, Value((num(w_33977) * num(v_34029)))), Value(top3_33988)}), listed({add(a2_33976, Value((num(w_33977) * num(v_34029)))), Value((top3_33988 + 1.3))})});
}
// flats_ 123555
Value f3854(Value K2_34030, Value P15_34031, Value a2_34032, Value w_34033, Value s2_34034, Value X_34035, Value fl_34036, Value Z7_34037) { Globals& G = *now_; if (missing(Z7_34037)) Z7_34037 = Value(G.FZ_3981); 
const Value t62928 = K2_34030; needObject(t62928); Value L5_34038 = get(t62928, NM(207), SITE(39098)); Value f3_34039 = ({ const Value t62929[] = {K2_34030}; call(G.near6_3195, undefined, t62929, uint32_t(1)); }); double h4_34041 = 2.95; double g_34042 = 3.6; double top3_34043 = (g_34042 + (num(fl_34036) * h4_34041)); Value ti_34044 = ({ Value t62930 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62930, double(i32((num(f3855(1.0, s2_34034)) * 5.0)) | i32(0.0))); }); double n3_34045 = Jmax(2.0, double(i32((num(w_34033) / 3.4)) | i32(0.0))); bool fine2_34046 = ((less(get(get(K2_34030, NM(504), SITE(39099)), NM(542), SITE(39100)), Value(0.05), 0) && less(get(L5_34038, NM(502), SITE(39101)), Value(0.4), 1)) && less(({ const Value t62931[] = {K2_34030}; call(G.hourOf_3917, undefined, t62931, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62932[] = {K2_34030, P15_34031, X_34035, a2_34032, w_34033, Value(top3_34043), Z7_34037, Value(11.0), ({ const Value t62933[] = {({ const Value t62934 = ti_34044; ({ const Value t62935[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t62934, NM(16), SITE(39102), t62935, uint32_t(1)); }); })}; call(f3_34039, undefined, t62933, uint32_t(1)); })}; call(G.flank2_3989, undefined, t62932, uint32_t(9)); });
(void)({ const Value t62936 = P15_34031; ({ const Value t62937[] = {a2_34032, Value(0.0), w_34033, Value(top3_34043), ({ const Value t62938[] = {ti_34044}; call(f3_34039, undefined, t62938, uint32_t(1)); })}; invoke(t62936, NM(488), SITE(39103), t62937, uint32_t(5)); }); });
(void)({ const Value t62939[] = {K2_34030, P15_34031, add(a2_34032, Value(0.2)), Value(g_34042), Value((num(w_34033) - 0.4)), Value((num(fl_34036) * h4_34041)), Value((n3_34045 * 2.0)), fl_34036, s2_34034, made(SHAPE(616), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3935, undefined, t62939, uint32_t(10)); });
Value rail4_34047 = ({ const Value t62940[] = {({ const Value t62941 = ti_34044; ({ const Value t62942[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t62941, NM(16), SITE(39104), t62942, uint32_t(1)); }); })}; call(f3_34039, undefined, t62940, uint32_t(1)); });
{ double e_34051 = 0.0;
for (; less(Value(e_34051), fl_34036, 0); (e_34051 = (e_34051 + 1.0))) {
{
(void)({ const Value t62944 = P15_34031; ({ const Value t62945[] = {add(a2_34032, Value(0.1)), Value(((g_34042 + (e_34051 * h4_34041)) + 0.08)), Value((num(w_34033) - 0.2)), Value(0.92), rail4_34047, Value(false)}; invoke(t62944, NM(488), SITE(39105), t62945, uint32_t(6)); }); });
if (less(get(P15_34031, NM(302), SITE(39106)), Value(5.0), 1)) {
{ double k_34052 = 0.0;
for (; (k_34052 < n3_34045); (k_34052 = (k_34052 + 1.0))) {
{
Value v_34053 = ({ const Value t62947[] = {s2_34034, Value(e_34051), Value((k_34052 + 9.0))}; call(G.hash_268, undefined, t62947, uint32_t(3)); });
if ((fine2_34046 && less(v_34053, Value(0.22), 0))) {
(void)({ const Value t62948 = P15_34031; ({ const Value t62949[] = {({ Value t62950 = add(a2_34032, Value(0.4)); add(t62950, Value(((k_34052 * num(w_34033)) / n3_34045))); }), Value(((g_34042 + (e_34051 * h4_34041)) + 0.2)), Value(((num(w_34033) / n3_34045) * 0.5)), Value(0.9), ({ const Value t62951[] = {({ const Value t62952[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_34053) * 4.5))}; call(G.pickOf3_3983, undefined, t62952, uint32_t(2)); })}; call(f3_34039, undefined, t62951, uint32_t(1)); }), Value(false)}; invoke(t62948, NM(488), SITE(39107), t62949, uint32_t(6)); }); });
} else {
if (less(v_34053, Value(0.8), 1)) {
(void)({ const Value t62953 = P15_34031; ({ const Value t62954[] = {({ Value t62955 = add(a2_34032, Value(0.3)); add(t62955, Value((((k_34052 + 0.6) * num(w_34033)) / n3_34045))); }), Value(((g_34042 + (e_34051 * h4_34041)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62956[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_34039, undefined, t62956, uint32_t(1)); }), Value(false)}; invoke(t62953, NM(488), SITE(39108), t62954, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62957 = P15_34031; ({ const Value t62958[] = {({ const Value t62961 = ({ const Value t62959 = global(NM(122), SITE(39109)); ({ const Value t62960[] = {made(SHAPE(6), {Value((n3_34045 + 1.0))}), Value(function(w3858, "", 2, {a2_34032, w_34033, Value(n3_34045), Value(g_34042), Value(top3_34043)}, 2))}; invoke(t62959, NM(123), SITE(39110), t62960, uint32_t(2)); }); }); ({ const Value t62962[] = {({ const Value t62963 = global(NM(122), SITE(39111)); ({ const Value t62964[] = {made(SHAPE(6), {fl_34036}), Value(function(w3859, "", 2, {a2_34032, Value(g_34042), Value(h4_34041), w_34033}, 2))}; invoke(t62963, NM(123), SITE(39112), t62964, uint32_t(2)); }); })}; invoke(t62961, NM(358), SITE(39113), t62962, uint32_t(1)); }); }), ({ const Value t62965[] = {K2_34030, Value(0.22)}; call(G.shade9_3936, undefined, t62965, uint32_t(2)); }), Value(0.7)}; invoke(t62957, NM(210), SITE(39114), t62958, uint32_t(3)); }); });
(void)({ const Value t62966 = P15_34031; ({ const Value t62967[] = {Value((num(a2_34032) - 0.05)), Value(top3_34043), add(w_34033, Value(0.1)), Value(0.5), ({ const Value t62968[] = {({ const Value t62969 = ti_34044; ({ const Value t62970[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t62969, NM(16), SITE(39115), t62970, uint32_t(1)); }); })}; call(f3_34039, undefined, t62968, uint32_t(1)); })}; invoke(t62966, NM(488), SITE(39116), t62967, uint32_t(5)); }); });
if (less(f3855(2.0, s2_34034), Value(0.5), 0)) {
(void)({ const Value t62971 = P15_34031; ({ const Value t62972[] = {add(a2_34032, Value((num(w_34033) * 0.3))), Value((top3_34043 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62973[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_34039, undefined, t62973, uint32_t(1)); })}; invoke(t62971, NM(488), SITE(39117), t62972, uint32_t(5)); }); });
}
if (less(f3855(3.0, s2_34034), Value(0.5), 0)) {
{
(void)({ Value t62974 = add(a2_34032, Value(0.2)); double t62975 = (num(w_34033) * 0.5); f3838(K2_34030, P15_34031, t62974, t62975, g_34042, add(s2_34034, Value(5.0)), X_34035, undefined); });
(void)({ const Value t62976 = P15_34031; ({ const Value t62977[] = {add(a2_34032, Value((num(w_34033) * 0.56))), Value(0.0), Value((num(w_34033) * 0.4)), Value((g_34042 - 0.6)), ({ const Value t62978 = K2_34030; ({ const Value t62979[] = {({ const Value t62980 = K2_34030; ({ const Value t62981[] = {({ const Value t62982 = L5_34038; ({ const Value t62983[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62982, NM(193), SITE(39118), t62983, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62984[] = {K2_34030}; call(G.eve3_3928, undefined, t62984, uint32_t(1)); }))))}; invoke(t62980, NM(480), SITE(39119), t62981, uint32_t(3)); }); })}; invoke(t62978, NM(479), SITE(39120), t62979, uint32_t(1)); }); })}; invoke(t62976, NM(488), SITE(39121), t62977, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62985 = P15_34031; ({ const Value t62986[] = {add(a2_34032, Value(0.2)), Value(0.0), Value((num(w_34033) - 0.4)), Value((g_34042 - 0.3)), ({ const Value t62987[] = {({ const Value t62988 = ti_34044; ({ const Value t62989[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t62988, NM(16), SITE(39122), t62989, uint32_t(1)); }); })}; call(f3_34039, undefined, t62987, uint32_t(1)); })}; invoke(t62985, NM(488), SITE(39123), t62986, uint32_t(5)); }); });
(void)({ const Value t62990 = P15_34031; ({ const Value t62991[] = {add(a2_34032, Value((num(w_34033) * 0.4))), Value(0.0), Value((num(w_34033) * 0.2)), Value(2.5), ({ const Value t62992 = K2_34030; ({ const Value t62993[] = {({ const Value t62994 = K2_34030; ({ const Value t62995[] = {({ const Value t62996 = L5_34038; ({ const Value t62997[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62996, NM(193), SITE(39124), t62997, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62998[] = {K2_34030}; call(G.eve3_3928, undefined, t62998, uint32_t(1)); }))))}; invoke(t62994, NM(480), SITE(39125), t62995, uint32_t(3)); }); })}; invoke(t62992, NM(479), SITE(39126), t62993, uint32_t(1)); }); })}; invoke(t62990, NM(488), SITE(39127), t62991, uint32_t(5)); }); });
{ double e_34060 = 0.0;
for (; (e_34060 < 3.0); (e_34060 = (e_34060 + 1.0))) {
(void)({ const Value t63000 = P15_34031; ({ const Value t63001[] = {({ const Value t63002[] = {Value(({ double t63003 = (num(s2_34034) * 3.0); (t63003 + e_34060); })), add(a2_34032, Value((num(w_34033) * (0.1 + (0.12 * e_34060))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t63002, uint32_t(7)); }), ({ const Value t63004[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_34039, undefined, t63004, uint32_t(1)); }), Value(false)}; invoke(t63000, NM(487), SITE(39128), t63001, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3854(const Call& c) { (void)c;  return Value(f3854(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123739
Value w3876(const Call& c) { (void)c;     Value v_34149 = c[0]; 
return Value((num(v_34149) * 0.82));
}
// function 124352
Value w3945(const Call& c) { (void)c;   const double x_34574 = num(c.fn->held_()[0]); const double w_34575 = num(c.fn->held_()[1]); const double y_34583 = num(c.fn->held_()[2]);  Value __34588 = c[0]; Value e_34589 = c[1]; 
return listed({listed({Value(((x_34574 - (w_34575 * 0.43)) + ((num(e_34589) * w_34575) * 0.172))), Value(y_34583)}), listed({Value(((x_34574 - (w_34575 * 0.43)) + ((num(e_34589) * w_34575) * 0.172))), Value((y_34583 + (w_34575 * 0.13)))})});
}
// function 124763
Value w3973(const Call& c) { (void)c;     Value y_34809 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34809) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34809) * 0.5) + 0.2))})});
}
// function 126098
Value w4016(const Call& c) { (void)c;   const Value x_35170 = c.fn->held_()[0]; const double e_35185 = num(c.fn->held_()[1]); const double h4_35179 = num(c.fn->held_()[2]); const double R6_35180 = num(c.fn->held_()[3]);  Value __35186 = c[0]; Value q2_35187 = c[1]; 
return listed({listed({Value(({ double t66214 = (num(x_35170) - e_35185); (t66214 + ((num(add(q2_35187, Value(1.0))) * e_35185) * 0.2)); })), Value((h4_35179 + (R6_35180 * 0.1)))}), listed({Value((({ double t66215 = (num(x_35170) - e_35185); (t66215 + ((num(add(q2_35187, Value(1.0))) * e_35185) * 0.2)); }) + 0.1)), Value((h4_35179 + (R6_35180 * 0.9)))})});
}
// crops 129534
Value f4074(Value sc_35676, Value X_35677, Value z_35678, Value n3_35679, Value side8_35680) { Globals& G = *now_; 
Value P15_35681 = f2075(get(sc_35676, NM(4), SITE(41115)), X_35677, side8_35680);
if (truthy(({ const Value t67078 = P15_35681; !truthy(t67078) ? t67078 : Value(less(z_35678, ({ Value t67077 = ({ const Value t67076[] = {get(sc_35676, NM(4), SITE(41116)), X_35677, side8_35680}; call(G.tarAt_1495, undefined, t67076, uint32_t(3)); }); add(t67077, get(get(P15_35681, NM(1204), SITE(41117)), NM(428), SITE(41118))); }), 0)); }))) {
{
Value d_35686 = get(sc_35676, NM(560), SITE(41119)); Value cut3_35687 = ({ const Value t67079[] = {P15_35681, d_35686}; call(G.cutNow_2531, undefined, t67079, uint32_t(2)); });
return made(SHAPE(655), {(truthy(cut3_35687) ? ({ const Value t67080[] = {({ const Value t67081[] = {get(P15_35681, NM(83), SITE(41120)), d_35686}; call(G.floorOf_2530, undefined, t67081, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t67082 = P15_35681; ({ const Value t67083[] = {Value(5.0)}; invoke(t67082, NM(140), SITE(41121), t67083, uint32_t(1)); }); }))))}; call(G.mixc6_4186, undefined, t67080, uint32_t(3)); }) : ({ const Value t67084[] = {get(P15_35681, NM(83), SITE(41122)), d_35686}; call(G.floorOf_2530, undefined, t67084, uint32_t(2)); })), Value(1.0), get(P15_35681, NM(117), SITE(41123)), get(P15_35681, NM(61), SITE(41124)), Value(((num(add(get(P15_35681, NM(532), SITE(41125)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35682 = ({ Value t67085 = get(sc_35676, NM(4), SITE(41126)); f2080(t67085, X_35677, n3_35679, element(G.Z4_4184, n3_35679), side8_35680); });
if (truthy(({ const bool t67089 = !truthy(Q6_35682); t67089 ? Value(t67089) : ({ const Value t67088 = P15_35681; !truthy(t67088) ? t67088 : Value(less(z_35678, add(({ Value t67087 = ({ const Value t67086[] = {get(sc_35676, NM(4), SITE(41127)), X_35677, side8_35680}; call(G.tarAt_1495, undefined, t67086, uint32_t(3)); }); add(t67087, get(get(P15_35681, NM(1204), SITE(41128)), NM(428), SITE(41129))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35683 = ({ Value t67090 = get(Q6_35682, NM(83), SITE(41130)); f2079(t67090, get(sc_35676, NM(560), SITE(41131))); }); double on14_35684 = (equal(get(Q6_35682, NM(83), SITE(41135)), TX(2563)) ? (less(get(Q6_35682, NM(140), SITE(41132)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t67091 = (0.4 * num(get(F6_35683, NM(280), SITE(41133)))); (t67091 * num(get(F6_35683, NM(145), SITE(41134)))); }))); Value c2_35685 = ({ const Value t67092[] = {({ const Value t67093[] = {get(Q6_35682, NM(83), SITE(41136)), get(sc_35676, NM(560), SITE(41137))}; call(G.floorOf_2530, undefined, t67093, uint32_t(2)); }), get(F6_35683, NM(186), SITE(41138)), Value(on14_35684)}; call(G.mixc6_4186, undefined, t67092, uint32_t(3)); });
return (equal(get(Q6_35682, NM(83), SITE(41145)), TX(2563)) ? made(SHAPE(655), {c2_35685, Value(1.0), get(Q6_35682, NM(117), SITE(41139)), get(Q6_35682, NM(61), SITE(41140)), add(Value(((num(add(get(Q6_35682, NM(152), SITE(41141)), Value(50000.0))) * 64.0) + 53.0)), n3_35679)}) : made(SHAPE(656), {c2_35685, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4184, n3_35679)) / 60.0))), Value(1.0), get(Q6_35682, NM(117), SITE(41142)), get(Q6_35682, NM(61), SITE(41143)), add(Value(((num(add(get(Q6_35682, NM(152), SITE(41144)), Value(50000.0))) * 64.0) + 53.0)), n3_35679)}));
}
// e 129751
Value f4099(double k_35914, Value side8_35910) { 
return Value(function(w4100, "", 1, {side8_35910, Value(k_35914)}, 2));
}
// function 130055
Value w4140(const Call& c) { (void)c;     Value l_36227 = c[0]; 
return ({ const Value t68035 = l_36227; ({ const Value t68036[] = {Value(function(w4141, "", 1, {}, 2))}; invoke(t68035, NM(16), SITE(41769), t68036, uint32_t(1)); }); });
}
// function 130199
Value w4183(const Call& c) { (void)c;     Value e_36356 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_36356, NM(1204), SITE(42046)), NM(61), SITE(42047)))));
}
// function 130500
Value w4233(const Call& c) { (void)c;   const Value r4_36700 = c.fn->held_()[0]; Box* m3_36759 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36681 = c.fn->held_()[2]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36697 = c.fn->held_()[5];  Value e_36761 = c[0]; 
return f4232(add(e_36761, Value((40.0 * num(m3_36759->v)))), sd_36681, i_36699, j_36695, side8_36697);
}
// glider 134761
Value f4447(Value K2_38508, Value X_38509, double d_38510) { Globals& G = *now_; 
(void)({ const Value t71676 = K2_38508; ({ const Value t71677[] = {add(X_38509, Value(3.0)), Value(d_38510)}; invoke(t71676, NM(81), SITE(44155), t71677, uint32_t(2)); }); });
Value c2_38511 = get(G.C2_4392, NM(559), SITE(44156));
(void)({ const Value t71678 = K2_38508; ({ const Value t71679[] = {listed({listed({X_38509, Value(0.7), Value(d_38510)}), listed({add(X_38509, Value(2.6)), Value(0.5), Value(d_38510)}), listed({add(X_38509, Value(2.6)), Value(1.35), Value(d_38510)}), listed({add(X_38509, Value(0.5)), Value(1.15), Value(d_38510)})}), c2_38511}; invoke(t71678, NM(169), SITE(44157), t71679, uint32_t(2)); }); });
(void)({ const Value t71680 = K2_38508; ({ const Value t71681[] = {listed({listed({add(X_38509, Value(2.6)), Value(0.5), Value(d_38510)}), listed({add(X_38509, Value(7.0)), Value(0.95), Value(d_38510)}), listed({add(X_38509, Value(7.0)), Value(1.2), Value(d_38510)}), listed({add(X_38509, Value(2.6)), Value(1.35), Value(d_38510)})}), ({ const Value t71682[] = {c2_38511, Value(0.94)}; call(G.dim10_4391, undefined, t71682, uint32_t(2)); })}; invoke(t71680, NM(169), SITE(44158), t71681, uint32_t(2)); }); });
(void)({ const Value t71683 = K2_38508; ({ const Value t71684[] = {listed({listed({add(X_38509, Value(6.4)), Value(1.1), Value(d_38510)}), listed({add(X_38509, Value(7.0)), Value(1.1), Value(d_38510)}), listed({add(X_38509, Value(7.1)), Value(2.3), Value(d_38510)}), listed({add(X_38509, Value(6.6)), Value(2.3), Value(d_38510)})}), ({ const Value t71685[] = {c2_38511, Value(0.9)}; call(G.dim10_4391, undefined, t71685, uint32_t(2)); })}; invoke(t71683, NM(169), SITE(44159), t71684, uint32_t(2)); }); });
(void)({ const Value t71686 = K2_38508; ({ const Value t71687[] = {add(X_38509, Value(6.3)), add(X_38509, Value(7.2)), Value(2.25), Value(2.33), Value((d_38510 - 0.8)), c2_38511}; invoke(t71686, NM(568), SITE(44160), t71687, uint32_t(6)); }); });
(void)({ const Value t71688 = K2_38508; ({ const Value t71689[] = {add(X_38509, Value(1.0)), add(X_38509, Value(2.4)), Value(0.98), Value(1.3), Value((d_38510 - 0.02)), get(G.C2_4392, NM(228), SITE(44161))}; invoke(t71688, NM(568), SITE(44162), t71689, uint32_t(6)); }); });
(void)({ const Value t71690 = K2_38508; ({ const Value t71691[] = {add(X_38509, Value(2.2)), add(X_38509, Value(3.0)), Value((d_38510 - 5.5)), Value((d_38510 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71692[] = {c2_38511, Value(1.04)}; call(G.dim10_4391, undefined, t71692, uint32_t(2)); })}; invoke(t71690, NM(675), SITE(44163), t71691, uint32_t(7)); }); });
(void)({ const Value t71693 = K2_38508; ({ const Value t71694[] = {add(X_38509, Value(1.9)), Value(0.25), Value(0.25), Value((d_38510 - 0.02)), get(G.C2_4392, NM(995), SITE(44164))}; invoke(t71693, NM(349), SITE(44165), t71694, uint32_t(5)); }); });
return undefined;
}
// function 134850
Value w4455(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38565 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38563 = num(c.fn->held_()[1]);  Value k_38566 = restArgs(c, 0); 
return ({ Arr* t71857 = array(3); t71857->push(i_38565->v); t71857->push(Value((640.0 + e_38563))); spread(t71857, k_38566); const Value t71857r = call(G.hash_268, undefined, t71857->a, uint32_t(t71857->n)); keep(t71857); t71857r; });
}
// temples 135414
Value f4535(Value sc_39092, Value L5_39093, double S03_39094, Value len3_39095, Value line10_39096, Value at19_39097) { Globals& G = *now_; 
Value w_39098 = get(sc_39092, NM(4), SITE(44460)); Value sd_39099 = get(w_39098, NM(516), SITE(44461)); Value snow2_39100 = get(sc_39092, NM(559), SITE(44462));
for (Walk t72514(listed({Value((-1.0)), Value(1.0)})); t72514.next();) { Value side8_39101 = t72514.now();
{ double i_39102 = std::floor(({ double t72516 = (S03_39094 - G.CELL15_4439); (t72516 / G.CELL15_4439); }));
for (; ({ double t72518 = ({ double t72517 = i_39102; (t72517 * G.CELL15_4439); }); less(Value(t72518), add(Value(S03_39094), len3_39095), 0); }); (i_39102 = (i_39102 + 1.0))) {
{
double n3_39103 = ({ double t72519 = i_39102; (t72519 + (less(side8_39101, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39105 = ({ double t72521 = ({ double t72520 = (i_39102 + 0.1); (t72520 + (0.8 * num(f4536(1.0, undefined, sd_39099, n3_39103)))); }); (t72521 * G.CELL15_4439); });
if ((((((X_39105 < S03_39094) || less(Value(X_39105), add(Value(S03_39094), len3_39095), 3)) || less(f4536(0.0, undefined, sd_39099, n3_39103), Value(0.66), 1)) || less(({ const Value t72522[] = {w_39098, Value(X_39105)}; call(G.rimAt_4446, undefined, t72522, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72523[] = {w_39098, Value(X_39105), side8_39101}; call(G.plateauAt_1487, undefined, t72523, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39106 = ({ const Value t72524[] = {Value(X_39105)}; call(line10_39096, undefined, t72524, uint32_t(1)); }); double o_39107 = (640.0 + (230.0 * num(f4536(2.0, undefined, sd_39099, n3_39103)))); double v_39108 = std::fabs(num(({ const Value t72525[] = {p_39106, Value((num(side8_39101) * o_39107))}; call(G.bow2_4175, undefined, t72525, uint32_t(2)); }))); double k_39109 = ((0.17 * v_39108) / 760.0); Value q__39110 = ({ Value t72532 = ({ Value t72528 = ({ Value t72527 = get(p_39106, NM(7), SITE(44463)); add(t72527, element(({ const Value t72526[] = {p_39106, Value((num(side8_39101) * v_39108))}; call(G.aside_4172, undefined, t72526, uint32_t(2)); }), 0.0)); }); add(t72528, get(sc_39092, NM(1860), SITE(44464))); }); f4527(sc_39092, t72532, ({ Value t72531 = ({ Value t72530 = get(p_39106, NM(522), SITE(44465)); add(t72530, element(({ const Value t72529[] = {p_39106, Value((num(side8_39101) * v_39108))}; call(G.aside_4172, undefined, t72529, uint32_t(2)); }), 1.0)); }); add(t72531, get(sc_39092, NM(1861), SITE(44466))); }), Value(X_39105), v_39108); }); Value H7_39111 = get(q__39110, NM(140), SITE(44467));
if (less(get(q__39110, NM(61), SITE(44468)), Value(0.9), 0)) {
continue;
}
bool pale2_39112 = less(f4536(3.0, undefined, sd_39099, n3_39103), Value(0.5), 0); double first4_39113 = (pale2_39112 ? 0.0 : 3.0); double top3_39114 = (pale2_39112 ? (2200.0 - (60.0 * num(f4536(4.0, undefined, sd_39099, n3_39103)))) : (1960.0 - (70.0 * num(f4536(4.0, undefined, sd_39099, n3_39103))))); double wide4_39115 = ((pale2_39112 ? 26.0 : 60.0) + (50.0 * num(f4536(5.0, undefined, sd_39099, n3_39103)))); double long4_39116 = (1.0 + (0.9 * num(f4536(6.0, undefined, sd_39099, n3_39103)))); double size2_39117 = (v_39108 / 760.0); double turn8_39118 = (num(f4536(7.0, undefined, sd_39099, n3_39103)) * 3.14); Value rings4_39119 = Value(array());
{ Box* j_39122 = box(Value(first4_39113));
for (bool t72533 = false;; t72533 = true) { if (t72533) { j_39122 = box(j_39122->v); (j_39122->v = Value((num(j_39122->v) + 1.0)));
 } if (!({ Value t72534 = j_39122->v; less(t72534, lengthOf(G.BEDS_4442, SITE(44469)), 0); })) break;
{
double h4_39123 = (equal(j_39122->v, Value(first4_39113)) ? top3_39114 : ({ double t72536 = (top3_39114 - (8.0 * (num(j_39122->v) - first4_39113))); Jmin(t72536, num(element(({ Value t72535 = G.BEDS_4442; element(t72535, j_39122->v); }), 0.0))); })); double out10_39124 = (wide4_39115 + (({ Value t72538 = element(({ Value t72537 = G.BEDS_4442; element(t72537, j_39122->v); }), 1.0); (num(t72538) - num(element(element(G.BEDS_4442, first4_39113), 1.0))); }) * 0.62));
(void)({ const Value t72539 = rings4_39119; ({ const Value t72540[] = {({ const Value t72541 = global(NM(122), SITE(44470)); ({ const Value t72542[] = {made(SHAPE(6), {Value(G.SIDES3_4440)}), Value(function(w4537, "", 2, {Value(out10_39124), Value(size2_39117), Value(long4_39116), H7_39111, Value(h4_39123), Value(k_39109), Value(turn8_39118), at19_39097, p_39106, side8_39101, Value(o_39107), sc_39092, Value(n3_39103), Value(reinterpret_cast<uint64_t>(j_39122), 0), sd_39099}, 2))}; invoke(t72541, NM(123), SITE(44471), t72542, uint32_t(2)); }); })}; invoke(t72539, NM(2), SITE(44472), t72540, uint32_t(1)); }); });
}
} }
{ double j_39135 = 0.0;
for (; ({ double t72544 = (j_39135 + 1.0); less(Value(t72544), lengthOf(rings4_39119, SITE(44473)), 0); }); (j_39135 = (j_39135 + 1.0))) {
{ double c2_39136 = 0.0;
for (; ({ double t72546 = c2_39136; (t72546 < G.SIDES3_4440); }); (c2_39136 = (c2_39136 + 1.0))) {
{
double e_39137 = ({ double t72547 = (c2_39136 + 1.0); Jmod(t72547, G.SIDES3_4440); }); double flat12_39138 = double(i32((j_39135 + first4_39113)) & i32(1.0)); Value q2_39139 = listed({listed({Value(j_39135), Value(c2_39136), Value(0.0)}), listed({Value(j_39135), Value(e_39137), Value(1.0)}), listed({Value((j_39135 + 1.0)), Value(e_39137), Value(1.0)}), listed({Value(j_39135), Value(c2_39136), Value(0.0)}), listed({Value((j_39135 + 1.0)), Value(e_39137), Value(1.0)}), listed({Value((j_39135 + 1.0)), Value(c2_39136), Value(0.0)})});
for (Walk t72548(q2_39139); t72548.next();) { const Value t72549 = listOf(t72548.now()); Value y_39140 = element(t72549, 0.0); Value x_39141 = element(t72549, 1.0); Value last4_39142 = element(t72549, 2.0);
{
Value g_39143 = element(element(rings4_39119, y_39140), x_39141); double s2_39144 = (0.76 + ({ double t72550 = (0.3 * num(get(g_39143, NM(174), SITE(44474)))); (t72550 / (std::fabs(num(get(g_39143, NM(174), SITE(44475)))) + 40.0)); }));
(void)({ const Value t72551 = L5_39093; ({ const Value t72552[] = {get(g_39143, NM(124), SITE(44476)), ({ const Value t72553[] = {sc_39092, Value((s2_39144 * num(get(g_39143, NM(129), SITE(44477))))), Value((truthy(flat12_39138) ? 0.8 : 0.15))}; call(G.grey_4448, undefined, t72553, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72554 = last4_39142; !truthy(t72554) ? t72554 : Value((e_39137 == 0.0)); })) ? add(get(g_39143, NM(4), SITE(44478)), Value(565.0)) : get(g_39143, NM(4), SITE(44479))), get(g_39143, NM(296), SITE(44480)), G.WHITE28_4449, Value((less(snow2_39100, Value(0.02), 1) ? (1.0 - (num(snow2_39100) * (truthy(flat12_39138) ? 0.62 : 0.2))) : 1.0))}; invoke(t72551, NM(691), SITE(44481), t72552, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// verge5 135555
Value f4550(double s2_39268, Value i_39239, Value sc_39237, Value out10_39241) { Globals& G = *now_; 
double d_39269 = (s2_39268 - num(get(i_39239, NM(103), SITE(44626)))); Value a3_39270 = add(f4547(Value(s2_39268), sc_39237, out10_39241), Value(0.55)); double b_39271 = (({ Value t72798 = ({ const Value t72797[] = {Value(d_39269)}; call(G.slip_1428, undefined, t72797, uint32_t(1)); }); (num(t72798) * num(get(G.YARD_1743, NM(811), SITE(44627)))); }) - 1.75);
return listed({a3_39270, Value(Jmax(num(a3_39270), b_39271))});
}
// function 137965
Value w4632(const Call& c) { (void)c;     Value q2_39811 = c[0]; 
return Value((Jround((num(element(q2_39811, 1.0)) * 20.0)) / 20.0));
}
// function 138015
Value w4649(const Call& c) { (void)c;     Value a2_39902 = c[0]; Value b_39903 = c[1]; 
return Value((num(a2_39902) - num(b_39903)));
}
// P15 139439
Value f4800(Value l_40816, Value c2_40817, double e_40818, Value K2_40812, Value X_40813, Value d_40814) { if (missing(e_40818)) e_40818 = 0.0; 
{ double i_40819 = 1.0;
for (; ({ double t75609 = (i_40819 + 1.0); less(Value(t75609), lengthOf(l_40816, SITE(47043)), 0); }); (void)(i_40819 = (i_40819 + 2.0))) {
{
Value q2_40820 = ({ const Value t75610 = element(l_40816, (i_40819 + 2.0)); truthy(t75610) ? t75610 : element(l_40816, (i_40819 + 1.0)); });
(void)({ const Value t75611 = K2_40812; ({ const Value t75612[] = {({ const Value t75613 = listed({element(l_40816, 0.0), element(l_40816, i_40819), element(l_40816, (i_40819 + 1.0)), q2_40820}); ({ const Value t75614[] = {Value(function(w4801, "", 1, {X_40813, d_40814, Value(e_40818)}, 2))}; invoke(t75613, NM(16), SITE(47044), t75614, uint32_t(1)); }); }), c2_40817}; invoke(t75611, NM(169), SITE(47045), t75612, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 139555
Value w4813(const Call& c) { (void)c;   const Value c2_40862 = c.fn->held_()[0]; const Value V5_40863 = c.fn->held_()[1]; const Value q2_40876 = c.fn->held_()[2];  Value v_40893 = c[0]; Value i_40894 = c[1]; 
return ({ const Value t75769 = c2_40862; const Value t75770 = element(t75769, (truthy(i_40894) ? TX(257) : TX(258))); ({ const Value t75771[] = {({ Value t75772 = element(v_40893, 0.0); f4812(t75772, element(v_40893, 2.0), V5_40863, q2_40876); }), Value(({ Value t75773 = element(v_40893, 1.0); f4811(t75773, element(v_40893, 2.0), V5_40863); }))}; call(t75770, t75769, t75771, uint32_t(2)); }); });
}
// X 140917
double f4971(double i2_41959, double s0_41904, Value l_41916, Value P15_41899) { 
return ({ Value t77562 = add(Value(s0_41904), get(element(l_41916, i2_41959), NM(103), SITE(48254))); (num(t77562) - num(get(element(P15_41899, 0.0), NM(103), SITE(48255)))); });
}
// draw 144384
Value w5060(const Call& c) { (void)c;   const double tail4_42457 = num(c.fn->held_()[0]); const Value all6_42458 = c.fn->held_()[1];  Value c2_42460 = c[0]; Value k_42461 = c[1]; 
(void)({ const Value t78183 = c2_42460; invoke(t78183, NM(35), SITE(48618), nullptr, uint32_t(0)); });
(void)({ const Value t78184 = c2_42460; ({ const Value t78185[] = {Value((((-tail4_42457) * 100.0) * num(k_42461))), Value(0.0)}; invoke(t78184, NM(187), SITE(48619), t78185, uint32_t(2)); }); });
(void)({ const Value t78186 = all6_42458; ({ const Value t78187[] = {c2_42460, k_42461}; invoke(t78186, NM(451), SITE(48620), t78187, uint32_t(2)); }); });
(void)({ const Value t78188 = c2_42460; invoke(t78188, NM(40), SITE(48621), nullptr, uint32_t(0)); });
return undefined;
}
// soft9 144650
double f5103(Value t_42667) { Globals& G = *now_; 
return ({ (t_42667 = ({ const Value t79315[] = {t_42667}; call(G.clamp4_264, undefined, t79315, uint32_t(1)); })); (({ double t79317 = ({ Value t79316 = t_42667; (num(t79316) * num(t_42667)); }); (t79317 * (3.0 - (2.0 * num(t_42667)))); })); });
}
// function 144926
Value w5166(const Call& c) { (void)c;     Value p_43003 = c[0]; 
return element(get(p_43003, NM(124), SITE(49444)), 1.0);
}
// function 147963
Value w5314(const Call& c) { (void)c;     Value v_43913 = c[0]; Value i_43914 = c[1]; 
return Value(Jpow(num(v_43913), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43914))));
}
// function 148639
Value w5324(const Call& c) { (void)c;     Value a2_44052 = c[0]; Value b2_44053 = c[1]; 
return Value(({ Value t80822 = get(b2_44053, NM(473), SITE(50173)); (num(t80822) - num(get(a2_44052, NM(473), SITE(50174)))); }));
}
// function 165476
Value w5509(const Call& c) { (void)c;   const Value x_45390 = c.fn->held_()[0];  Value q2_45426 = c[0]; 
return get(({ const Value t83601 = x_45390; ({ const Value t83602[] = {q2_45426}; invoke(t83601, NM(28), SITE(52183), t83602, uint32_t(1)); }); }), NM(29), SITE(52184));
}
// function 173371
Value w5722(const Call& c) { (void)c;     Value a2_46268 = c[0]; Value b_46269 = c[1]; 
return add(a2_46268, b_46269);
}
// function 175696
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46846 = c.fn->held_()[0]; const Value s2_46841 = c.fn->held_()[1];  Value id_46870 = c[0]; 
return ({ const Value t87414 = ({ const Value t87410 = get(q2_46846, NM(1516), SITE(55795)); ({ const Value t87411[] = {get(element(G.RIVALS_5820, id_46870), NM(532), SITE(55796))}; invoke(t87410, NM(443), SITE(55797), t87411, uint32_t(1)); }); }); !truthy(t87414) ? t87414 : Value(({ Value t87413 = get(element(get(s2_46841, NM(2181), SITE(55798)), id_46870), NM(143), SITE(55799)); less(t87413, ({ const Value t87412[] = {s2_46841}; call(G.stamp2_5870, undefined, t87412, uint32_t(1)); }), 2); })); });
}
// function 176061
Value w5923(const Call& c) { (void)c;   const Value car3_46995 = c.fn->held_()[0];  Value x_47008 = c[0]; 
return Value(!equal(x_47008, car3_46995));
}
// function 178253
Value w6103(const Call& c) { (void)c;   const Value V5_47613 = c.fn->held_()[0]; const Value k_47617 = c.fn->held_()[1];  Value p2_47625 = c[0]; 
double D11_47626 = (({ Value t89910 = get(V5_47613, NM(140), SITE(58071)); (num(t89910) - num(get(V5_47613, NM(8), SITE(58072)))); }) / num(k_47617));
(void)({ const Value t89911 = p2_47625; ({ const Value t89912[] = {Value((-0.11)), Value((-D11_47626)), Value(0.22), Value(D11_47626), ({ const Value t89913 = p2_47625; ({ const Value t89914[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1836)}), listed({Value(0.4), TX(4203)}), listed({Value(1.0), TX(1836)})}; invoke(t89913, NM(127), SITE(58073), t89914, uint32_t(7)); }); })}; invoke(t89911, NM(61), SITE(58074), t89912, uint32_t(5)); }); });
(void)({ const Value t89915 = p2_47625; ({ const Value t89916[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1843)}; invoke(t89915, NM(61), SITE(58075), t89916, uint32_t(5)); }); });
return undefined;
}
// function 178576
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47693 = c.fn->held_()[0]; const double v_47692 = num(c.fn->held_()[1]);  Value p2_47699 = c[0]; 
(void)({ const Value t90060 = p2_47699; ({ const Value t90061[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t90060, NM(239), SITE(58173), t90061, uint32_t(3)); }); });
(void)({ const Value t90062[] = {p2_47699, Value(Jmax(0.14, (num(y_47693) - 0.035))), Value((0.4 + (0.4 * v_47692)))}; call(G.jack_2443, undefined, t90062, uint32_t(3)); });
(void)({ const Value t90063[] = {p2_47699, Value(Jmax(0.14, (num(y_47693) - 0.035)))}; call(G.wood3_6095, undefined, t90063, uint32_t(2)); });
return undefined;
}
// at 178615
Value w6133(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47720 = num(c.fn->held_()[0]); const Value a2_47717 = c.fn->held_()[1]; const Value c2_47715 = c.fn->held_()[2]; const Value x_47723 = c.fn->held_()[3]; const double d_47722 = num(c.fn->held_()[4]); const Value ex_47721 = c.fn->held_()[5]; const Value y02_47724 = c.fn->held_()[6]; const Value up6_47719 = c.fn->held_()[7];  Value t_47728 = c[0]; 
if (less(t_47728, Value(cut3_47720), 3)) {
{
Value q2_47731 = ({ const Value t90105 = a2_47717; ({ const Value t90106[] = {t_47728}; invoke(t90105, NM(81), SITE(58199), t90106, uint32_t(1)); }); });
for (Walk t90107(get(q2_47731, NM(2426), SITE(58200))); t90107.next();) { Value m4_47732 = t90107.now();
(void)({ const Value t90108 = get(c2_47715, NM(425), SITE(58201)); set(m4_47732, NM(425), t90108, SITE(58202)); t90108; });
}
return q2_47731;
}
}
double run9_47729 = ({ Value t90111 = ({ const Value t90109[] = {t_47728, Value(0.6), Value(0.75)}; call(G.S24_6089, undefined, t90109, uint32_t(3)); }); (num(t90111) * (1.0 - (0.55 * num(({ const Value t90110[] = {t_47728, Value(1.5), Value(cut3_47720)}; call(G.S24_6089, undefined, t90110, uint32_t(3)); }))))); }); Value m3_47730 = ({ const Value t90112[] = {t_47728, get(c2_47715, NM(425), SITE(58203)), x_47723, Value(d_47722), made(SHAPE(182), {(less(t_47728, Value(0.7), 0) ? TX(4242) : ({ 0.0; undefined; }))})}; call(G.lies2_6096, undefined, t90112, uint32_t(5)); });
if (less(t_47728, Value(0.7), 0)) {
(void)({ const Value t90113[] = {m3_47730, add(ex_47721, Value((d_47722 * 0.12))), add(y02_47724, Value((0.03 * num(({ const Value t90114[] = {Value(Jmin(num(t_47728), 0.6)), Value(0.02)}; call(G.swing2_6077, undefined, t90114, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90113, uint32_t(3)); });
} else {
(void)({ const Value t90115[] = {m3_47730, add(ex_47721, Value((d_47722 * 0.5))), Value((G.LIE_6091 + 0.34))}; call(G.reach7_6092, undefined, t90115, uint32_t(3)); });
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47719}), listed({m3_47730}), listed({({ const Value t90116[] = {x_47723, Value(d_47722)}; call(G.board8_6093, undefined, t90116, uint32_t(2)); })}), listed({Value(function(w6134, "", 1, {ex_47721, t_47728, Value(run9_47729), y02_47724}, 2))})});
}
// dim15 179211
Value f6190(Value c2_47930, Value d_47924) { Globals& G = *now_; 
return ({ const Value t90611[] = {({ const Value t90612 = c2_47930; ({ const Value t90613[] = {Value(function(w6191, "", 1, {d_47924}, 2))}; invoke(t90612, NM(16), SITE(58447), t90613, uint32_t(1)); }); })}; call(G.css10_6144, undefined, t90611, uint32_t(1)); });
}
// idle2 179450
Value f6202(Value t_47959, Value P15_47960, Value s2_47961) { 
Value l_47962 = listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4383)})}), listed({TX(1385), made(SHAPE(182), {TX(1143)})}), listed({TX(1213)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(637)}), listed({TX(1511)}), listed({TX(1446)})}); double q2_47963 = (num(t_47959) / 7.4); double i_47964 = std::floor(q2_47963); const Value t90701 = listOf(element(l_47962, ({ Value t90700 = add(Value((i_47964 * 3.0)), ({ const Value t90699 = get(s2_47961, NM(126), SITE(58482)); truthy(t90699) ? t90699 : Value(0.0); })); Jmod(num(t90700), num(lengthOf(l_47962, SITE(58483)))); }))); Value pose4_47965 = element(t90701, 0.0); Value o_47966 = element(t90701, 1.0);
return ({ Obj* t90702 = object(6); t90702->put(NM(425), TX(3160)); t90702->put(NM(7), get(P15_47960, NM(690), SITE(58484))); t90702->put(NM(361), pose4_47965); t90702->put(NM(174), Value(((q2_47963 - i_47964) * 7.4))); t90702->put(NM(370), Value(1.0)); copyInto(t90702, o_47966); Value{t90702}; });
}
Value w6202(const Call& c) { (void)c;  return Value(f6202(c[0], c[1], c[2])); }
// function 179899
Value w6245(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1];  Value p2_48151 = c[0]; 
(void)({ const Value t91134 = p2_48151; ({ const Value t91135[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t91136[] = {get(D11_48097, NM(328), SITE(58756))}; call(dim15_48099, undefined, t91136, uint32_t(1)); })}; invoke(t91134, NM(61), SITE(58757), t91135, uint32_t(5)); }); });
(void)({ const Value t91137 = p2_48151; ({ const Value t91138[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t91139[] = {get(D11_48097, NM(328), SITE(58758))}; call(dim15_48099, undefined, t91139, uint32_t(1)); })}; invoke(t91137, NM(61), SITE(58759), t91138, uint32_t(5)); }); });
return undefined;
}
// function 179912
Value w6247(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48155 = c[0]; 
(void)({ const Value t91162 = p2_48155; ({ const Value t91163[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t91164[] = {TX(4423)}; call(dim15_48099, undefined, t91164, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t91162, NM(61), SITE(58769), t91163, uint32_t(7)); }); });
(void)({ const Value t91165 = p2_48155; ({ const Value t91166[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t91167[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_48099, undefined, t91167, uint32_t(1)); })}; invoke(t91165, NM(61), SITE(58770), t91166, uint32_t(5)); }); });
(void)({ const Value t91168 = p2_48155; ({ const Value t91169[] = {TX(518), Value(0.18), Value(0.1), Value(0.06), ({ const Value t91170[] = {TX(4424)}; call(dim15_48099, undefined, t91170, uint32_t(1)); })}; invoke(t91168, NM(174), SITE(58771), t91169, uint32_t(5)); }); });
return undefined;
}
// function 180071
Value w6269(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48209 = c[0]; 
(void)({ const Value t91456 = p2_48209; ({ const Value t91457[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91456, NM(239), SITE(58876), t91457, uint32_t(3)); }); });
(void)({ const Value t91458 = p2_48209; ({ const Value t91459[] = {TX(4480), ({ const Value t91460[] = {TX(4481)}; call(dim15_48099, undefined, t91460, uint32_t(1)); })}; invoke(t91458, NM(473), SITE(58877), t91459, uint32_t(2)); }); });
(void)({ const Value t91461 = p2_48209; ({ const Value t91462[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91463[] = {TX(4482)}; call(dim15_48099, undefined, t91463, uint32_t(1)); })}; invoke(t91461, NM(171), SITE(58878), t91462, uint32_t(4)); }); });
(void)({ const Value t91464 = p2_48209; ({ const Value t91465[] = {TX(4483), ({ const Value t91466[] = {TX(3998)}; call(dim15_48099, undefined, t91466, uint32_t(1)); })}; invoke(t91464, NM(473), SITE(58879), t91465, uint32_t(2)); }); });
(void)({ const Value t91467 = p2_48209; ({ const Value t91468[] = {TX(4484), ({ const Value t91469[] = {TX(4485)}; call(dim15_48099, undefined, t91469, uint32_t(1)); })}; invoke(t91467, NM(473), SITE(58880), t91468, uint32_t(2)); }); });
(void)({ const Value t91470 = p2_48209; ({ const Value t91471[] = {Value(0.22), Value(0.08), Value(function(w6270, "", 1, {dim15_48099}, 2)), Value(0.3)}; invoke(t91470, NM(638), SITE(58881), t91471, uint32_t(4)); }); });
return undefined;
}
// function 182190
Value w6468(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48777 = c.fn->held_()[0]; const double push_48789 = num(c.fn->held_()[1]);  Value p_48795 = c[0]; 
return ({ const Value t92933[] = {p_48795, add(get(P15_48777, NM(568), SITE(59751)), Value(0.72)), Value(6.0), Value((push_48789 * 0.25))}; call(G.tyres_6253, undefined, t92933, uint32_t(4)); });
}
// view 182244
Value w6490(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value G23_48840 = c.fn->held_()[1];  Value t_48848 = c[0]; 
return (less(t_48848, Value(9.6), 0) ? listed({({ const Value t93025[] = {Value((num(get(P15_48839, NM(186), SITE(59811))) - 0.4)), Value((num(get(P15_48839, NM(186), SITE(59812))) - 0.1)), ({ const Value t93026[] = {t_48848, Value(1.0), Value(3.0)}; call(G.S37_6242, undefined, t93026, uint32_t(3)); })}; call(G.mix24_6237, undefined, t93025, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G23_48840, NM(394), SITE(59813)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 182462
Value w6538(const Call& c) { (void)c;     Value v_49023 = c[0]; 
return Value(double(i32((num(v_49023) * 0.52)) | i32(0.0)));
}
// function 182975
Value w6652(const Call& c) { (void)c;     Value q2_49476 = c[0]; 
return (truthy(element(q2_49476, 4.0)) ? ({ Arr* t94165 = array(2); spread(t94165, ({ const Value t94166 = q2_49476; ({ const Value t94167[] = {Value(0.0), Value(4.0)}; invoke(t94166, NM(74), SITE(60501), t94167, uint32_t(2)); }); })); t94165->push(Value(4.0)); Value{t94165}; }) : q2_49476);
}
// worn3 185254
Value f6676(Value p_49616, Value G23_49617, Value m3_49618, Value t_49619) { Globals& G = *now_; 
Value L5_49620 = get(G23_49617, NM(1082), SITE(60625)); Value A3_49621 = ({ Value t94382 = G.ART2_708; element(t94382, get(G23_49617, NM(532), SITE(60626))); }); Value gl_49622 = get(A3_49621, NM(228), SITE(60627)); double low9_49623 = num((truthy(({ const Value t94393 = gl_49622; !truthy(t94393) ? t94393 : L5_49620; })) ? ({ const Value t94383 = global(NM(14), SITE(60628)); ({ Arr* t94384 = array(1); spread(t94384, ({ const Value t94391 = ({ const Value t94389 = ({ const Value t94387 = (truthy(({ const Value t94385 = global(NM(122), SITE(60629)); ({ const Value t94386[] = {gl_49622}; invoke(t94385, NM(773), SITE(60630), t94386, uint32_t(1)); }); })) ? gl_49622 : listed({gl_49622})); ({ const Value t94388[] = {Value(function(w6677, "", 1, {}, 2))}; invoke(t94387, NM(206), SITE(60631), t94388, uint32_t(1)); }); }); ({ const Value t94390[] = {Value(function(w6679, "", 1, {L5_49620}, 2))}; invoke(t94389, NM(70), SITE(60632), t94390, uint32_t(1)); }); }); ({ const Value t94392[] = {Value(function(w6680, "", 1, {}, 2))}; invoke(t94391, NM(16), SITE(60633), t94392, uint32_t(1)); }); })); const Value t94384r = invoke(t94383, NM(134), SITE(60634), t94384->a, uint32_t(t94384->n)); keep(t94384); t94384r; }); }) : Value(0.0)));
if (truthy(({ const Value t94399 = ({ const Value t94398 = ({ const Value t94397 = get(m3_49618, NM(390), SITE(60635)); !truthy(t94397) ? t94397 : ({ Value t94395; t94395 = ({ const Value t94396 = L5_49620; if (t94396.none()) goto L94394; get(t94396, NM(117), SITE(60636)); }); L94394: t94395; }); }); !truthy(t94398) ? t94398 : get(L5_49620, NM(61), SITE(60637)); }); !truthy(t94399) ? t94399 : get(G23_49617, NM(1146), SITE(60638)); }))) {
{
double y12_49628 = Jmin((low9_49623 - 0.03), (num(get(G23_49617, NM(227), SITE(60639))) * 0.66)); double y02_49630 = num(add(({ const Value t94400 = global(NM(14), SITE(60640)); ({ Arr* t94401 = array(1); spread(t94401, ({ const Value t94402 = listed({get(L5_49620, NM(117), SITE(60641)), get(L5_49620, NM(61), SITE(60642))}); ({ const Value t94403[] = {Value(function(w6683, "", 1, {}, 2))}; invoke(t94402, NM(16), SITE(60643), t94403, uint32_t(1)); }); })); const Value t94401r = invoke(t94400, NM(130), SITE(60644), t94401->a, uint32_t(t94401->n)); keep(t94401); t94401r; }); }), Value(0.015))); double N8_49631 = 8.0; Value a2_49632 = Value(array()); Value b_49633 = Value(array());
{ double n3_49642 = 0.0;
for (; (n3_49642 <= N8_49631); (n3_49642 = (n3_49642 + 1.0))) {
{
Value y_49643 = ({ const Value t94405[] = {Value(y02_49630), Value(y12_49628), Value((n3_49642 / N8_49631))}; call(G.mix29_6383, undefined, t94405, uint32_t(3)); });
(void)({ const Value t94406 = a2_49632; ({ const Value t94407[] = {listed({add(f6681(get(L5_49620, NM(117), SITE(60645)), y_49643), Value(0.012)), y_49643})}; invoke(t94406, NM(2), SITE(60646), t94407, uint32_t(1)); }); });
(void)({ const Value t94408 = b_49633; ({ const Value t94409[] = {listed({Value((num(f6681(get(L5_49620, NM(61), SITE(60647)), y_49643)) - 0.012)), y_49643})}; invoke(t94408, NM(1190), SITE(60648), t94409, uint32_t(1)); }); });
}
} }
(void)({ const Value t94410 = p_49616; ({ const Value t94411[] = {({ Arr* t94412 = array(2); spread(t94412, a2_49632); spread(t94412, b_49633); Value{t94412}; }), glue({TX(4852), Value((0.045 + (0.075 * num(get(m3_49618, NM(390), SITE(60649)))))), TX(22)}), Value(0.0)}; invoke(t94410, NM(124), SITE(60650), t94411, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94413 = get(m3_49618, NM(2500), SITE(60651)); !truthy(t94413) ? t94413 : get(G23_49617, NM(1146), SITE(60652)); }))) {
(void)f6672(p_49616, G23_49617, get(m3_49618, NM(2500), SITE(60653)));
}
if (truthy(({ const Value t94414 = get(m3_49618, NM(1512), SITE(60654)); !truthy(t94414) ? t94414 : get(G23_49617, NM(1146), SITE(60655)); }))) {
{
Value a2_49644 = add(({ Value t94415 = get(get(G23_49617, NM(158), SITE(60656)), NM(7), SITE(60657)); add(t94415, get(get(G23_49617, NM(158), SITE(60658)), NM(61), SITE(60659))); }), Value(0.1)); double b_49645 = (({ Value t94416 = get(get(G23_49617, NM(149), SITE(60660)), NM(7), SITE(60661)); (num(t94416) - num(get(get(G23_49617, NM(149), SITE(60662)), NM(61), SITE(60663)))); }) - 0.1); Value y_49646 = get(G23_49617, NM(813), SITE(60664));
(void)({ const Value t94417 = p_49616; ({ const Value t94418[] = {a2_49644, Value((num(y_49646) - 0.045)), Value((b_49645 - num(a2_49644))), Value(0.05), TX(4853), Value(0.0)}; invoke(t94417, NM(61), SITE(60665), t94418, uint32_t(6)); }); });
(void)({ const Value t94419 = p_49616; ({ const Value t94420[] = {listed({listed({add(a2_49644, Value(0.06)), Value((num(y_49646) - 0.008))}), listed({Value((b_49645 - 0.1)), Value((num(y_49646) - 0.008))})}), TX(4854), Value(0.008)}; invoke(t94419, NM(117), SITE(60666), t94420, uint32_t(3)); }); });
{ double n3_49647 = 0.0;
for (; (n3_49647 < 6.0); (n3_49647 = (n3_49647 + 1.0))) {
{
Value x_49648 = ({ const Value t94422[] = {add(a2_49644, Value(0.1)), Value((b_49645 - 0.1)), Value((n3_49647 / 5.0))}; call(G.mix29_6383, undefined, t94422, uint32_t(3)); }); double d_49649 = (0.018 + (Jmod((n3_49647 * 7.0), 5.0) * 0.008));
(void)({ const Value t94423 = p_49616; ({ const Value t94424[] = {listed({listed({x_49648, Value((num(y_49646) - 0.04))}), listed({x_49648, Value(((num(y_49646) - 0.045) - d_49649))})}), TX(4853), Value(0.013)}; invoke(t94423, NM(117), SITE(60667), t94424, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94425 = get(m3_49618, NM(777), SITE(60668)); !truthy(t94425) ? t94425 : Value(!equal(get(G23_49617, NM(83), SITE(60669)), TX(776))); }))) {
{
(void)({ const Value t94426 = p_49616; ({ const Value t94427[] = {glue({TX(89), Value((num(get(G23_49617, NM(166), SITE(60670))) - 0.44)), TX(67), add(get(G23_49617, NM(813), SITE(60671)), Value(0.12)), TX(393), Value((num(get(G23_49617, NM(166), SITE(60672))) - 0.42)), TX(67), get(G23_49617, NM(813), SITE(60673)), TX(67), Value((num(get(G23_49617, NM(166), SITE(60674))) - 0.45)), TX(67), Value((num(get(G23_49617, NM(813), SITE(60675))) - 0.06)), TX(473), Value((num(get(G23_49617, NM(166), SITE(60676))) - 0.4)), TX(67), Value((num(get(G23_49617, NM(813), SITE(60677))) - 0.06)), TX(393), Value((num(get(G23_49617, NM(166), SITE(60678))) - 0.39)), TX(67), get(G23_49617, NM(813), SITE(60679)), TX(67), Value((num(get(G23_49617, NM(166), SITE(60680))) - 0.41)), TX(67), add(get(G23_49617, NM(813), SITE(60681)), Value(0.12)), TX(4008)}), TX(4855), Value(0.0)}; invoke(t94426, NM(473), SITE(60682), t94427, uint32_t(3)); }); });
double f3_49650 = Jmod((num(t_49619) * 0.23), 1.0);
if ((f3_49650 < 0.3)) {
(void)({ const Value t94428 = p_49616; ({ const Value t94429[] = {Value((num(get(G23_49617, NM(166), SITE(60683))) - 0.42)), ({ const Value t94430[] = {Value((num(get(G23_49617, NM(813), SITE(60684))) - 0.07)), Value(0.02), Value(Jpow((f3_49650 / 0.3), 2.0))}; call(G.mix29_6383, undefined, t94430, uint32_t(3)); }), Value(0.008), TX(4856), Value(0.0)}; invoke(t94428, NM(171), SITE(60685), t94429, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49618, NM(2056), SITE(60686)))) {
{
Value e_49651 = ({ const Value t94431[] = {G23_49617}; call(G.pipe5_6389, undefined, t94431, uint32_t(1)); });
(void)({ const Value t94432 = p_49616; ({ const Value t94433[] = {Value((num(get(e_49651, NM(7), SITE(60687))) - 0.02)), get(e_49651, NM(8), SITE(60688)), Value(0.018), Value(0.034), TX(4857), Value(0.0)}; invoke(t94432, NM(472), SITE(60689), t94433, uint32_t(6)); }); });
(void)({ const Value t94434 = p_49616; ({ const Value t94435[] = {glue({TX(89), Value((num(get(e_49651, NM(7), SITE(60690))) - 0.02)), TX(67), add(get(e_49651, NM(8), SITE(60691)), Value(0.03)), TX(393), add(get(e_49651, NM(7), SITE(60692)), Value(0.16)), TX(67), add(get(e_49651, NM(8), SITE(60693)), Value(0.16)), TX(67), add(get(e_49651, NM(7), SITE(60694)), Value(0.3)), TX(67), add(get(e_49651, NM(8), SITE(60695)), Value(0.06)), TX(473), add(get(e_49651, NM(7), SITE(60696)), Value(0.3)), TX(67), Value((num(get(e_49651, NM(8), SITE(60697))) - 0.02)), TX(4008)}), TX(4858), Value(0.0)}; invoke(t94434, NM(473), SITE(60698), t94435, uint32_t(3)); }); });
(void)({ const Value t94436 = p_49616; ({ const Value t94437[] = {listed({listed({Value((num(get(e_49651, NM(7), SITE(60699))) - 0.02)), Value((num(get(e_49651, NM(8), SITE(60700))) - 0.034))}), listed({Value((num(get(e_49651, NM(7), SITE(60701))) - 0.025)), Value((num(get(e_49651, NM(8), SITE(60702))) - 0.058))})}), TX(4859), Value(0.012)}; invoke(t94436, NM(117), SITE(60703), t94437, uint32_t(3)); }); });
(void)({ const Value t94438 = p_49616; ({ const Value t94439[] = {Value((num(get(e_49651, NM(7), SITE(60704))) - 0.012)), add(get(e_49651, NM(8), SITE(60705)), Value(0.008)), Value(0.007), TX(4860), Value(0.0)}; invoke(t94438, NM(171), SITE(60706), t94439, uint32_t(5)); }); });
}
}
return undefined;
}
// function 185261
Value w6683(const Call& c) { (void)c;     Value l_49640 = c[0]; 
return ({ const Value t94459 = global(NM(14), SITE(60714)); ({ Arr* t94460 = array(1); spread(t94460, ({ const Value t94461 = l_49640; ({ const Value t94462[] = {Value(function(w6684, "", 1, {}, 2))}; invoke(t94461, NM(16), SITE(60715), t94462, uint32_t(1)); }); })); const Value t94460r = invoke(t94459, NM(134), SITE(60716), t94460->a, uint32_t(t94460->n)); keep(t94460); t94460r; }); });
}
// function 185503
Value w6705(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49740 = c.fn->held_()[0]; const Value d_49738 = c.fn->held_()[1];  Value p_49765 = c[0]; 
return ({ const Value t94699[] = {p_49765, G23_49740, get(d_49738, NM(302), SITE(60913))}; call(G.floor8_6390, undefined, t94699, uint32_t(3)); });
}
// function 185948
Value w6771(const Call& c) { (void)c;   const Value f3_49974 = c.fn->held_()[0];  Value o_49980 = c[0]; 
return Value(({ Value t95051 = get(o_49980, NM(80), SITE(61200)); equal(t95051, get(f3_49974, NM(80), SITE(61201))); }));
}
// kw 192685
Value f6802(Value c2_50150) { 
return ({ const Value t95496 = ({ const Value t95495 = get(c2_50150, NM(2003), SITE(61509)); truthy(t95495) ? t95495 : ({ Value t95493; t95493 = ({ const Value t95494 = get(c2_50150, NM(1274), SITE(61510)); if (t95494.none()) goto L95492; get(t95494, NM(2003), SITE(61511)); }); L95492: t95493; }); }); truthy(t95496) ? t95496 : Value(0.0); });
}
// endTrial 194735
Value f6835(Value stop2_50229) { Globals& G = *now_; 
if (!truthy(G.trial_6840)) {
return undefined;
}
(void)({ const Value t95776[] = {G.trial_6840}; call(global(NM(2556), SITE(61864)), undefined, t95776, uint32_t(1)); });
(void)(G.trial_6840 = Value(0.0));
(void)({ const Value t95777 = G.host4_6791; ({ const Value t95778[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t95777, NM(2539), SITE(61865), t95778, uint32_t(2)); }); });
(void)({ const Value t95779 = G.host4_6791; ({ const Value t95780[] = {TX(5054), made(SHAPE(1217), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95779, NM(2539), SITE(61866), t95780, uint32_t(2)); }); });
if (truthy(stop2_50229)) {
(void)({ const Value t95781 = G.host4_6791; ({ const Value t95782[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t95781, NM(2539), SITE(61867), t95782, uint32_t(2)); }); });
}
return undefined;
}
// frame4 198604
Value f6915(Value now5_50553) { Globals& G = *now_; 
(void)({ const Value t97638[] = {G.frame4_8557}; call(global(NM(2648), SITE(63901)), undefined, t97638, uint32_t(1)); });
if ((((num(now5_50553) - num(G.drawnAt_7244)) < 11.5) && less(now5_50553, G.drawnAt_7244, 3))) {
return undefined;
}
(void)(G.drawnAt_7244 = now5_50553);
if (truthy(({ const Value t97640 = G.sheet9_7036; !truthy(t97640) ? t97640 : Value(({ Value t97639 = G.laid2_7037; !equal(t97639, call(G.flatWay_7051, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6869(G.sheet9_7036, Value(true));
}
(void)({ const Value t97641 = G.report_247; ({ const Value t97642[] = {now5_50553}; invoke(t97641, NM(1148), SITE(63902), t97642, uint32_t(1)); }); });
{ Finally fin_97643([&] {
(void)({ const Value t97644 = G.report_247; invoke(t97644, NM(1159), SITE(63903), nullptr, uint32_t(0)); });
});
{
(void)f6916(now5_50553);
(void)f6898(now5_50553);
}
}
return undefined;
}
Value w6915(const Call& c) { (void)c;  return Value(f6915(c[0])); }
// ADDED 20
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// function 324
Value w6978(const Call& c) { (void)c;   const Value F6_50657 = c.fn->held_()[0]; const Value k_50658 = c.fn->held_()[1];  Value e_50659 = c[0]; 
Value o_50660 = ({ Value t98251; t98251 = ({ const Value t98252 = get(F6_50657, NM(2428), SITE(64517)); if (t98252.none()) goto L98250; get(t98252, NM(459), SITE(64518)); }); L98250: t98251; });
if (!truthy(o_50660)) {
return undefined;
}
(void)({ const Value t98253 = Value(function(w6979, "", 1, {F6_50657}, 2)); set(o_50660, NM(2576), t98253, SITE(64519)); t98253; });
(void)({ const Value t98254 = get(e_50659, NM(2689), SITE(64520)); set(o_50660, NM(2690), t98254, SITE(64521)); t98254; });
(void)({ const Value t98255 = o_50660; ({ const Value t98256[] = {({ const Value t98257[] = {k_50658, made(SHAPE(1260), {Value(false), Value(true), get(e_50659, NM(2575), SITE(64522)), get(e_50659, NM(2692), SITE(64523)), get(e_50659, NM(2693), SITE(64524)), get(e_50659, NM(2570), SITE(64525)), get(e_50659, NM(2571), SITE(64526)), get(e_50659, NM(2694), SITE(64527)), get(e_50659, NM(2695), SITE(64528))})}; construct((truthy(({ const Value t98258 = k_50658; ({ const Value t98259[] = {TX(5382)}; invoke(t98258, NM(201), SITE(64531), t98259, uint32_t(1)); }); })) ? global(NM(2696), SITE(64529)) : global(NM(2697), SITE(64530))), t98257, uint32_t(2)); })}; invoke(t98255, NM(2620), SITE(64532), t98256, uint32_t(1)); }); });
(void)({ const double t98260 = 0.0; set(o_50660, NM(2690), Value(t98260), SITE(64533)); t98260; });
return undefined;
}
// X 1341
double f7135(double i_51311, double a2_51295, double b_51296, Value w_51292) { 
return (((i_51311 - a2_51295) / ((b_51296 - 1.0) - a2_51295)) * num(w_51292));
}
// figured 1511
Value w7166(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value mix40_51403 = c.fn->held_()[2]; const Value U2_51413 = c.fn->held_()[3];  Value p_51453 = c[0]; Value x_51454 = c[1]; Value y_51455 = c[2]; Value r4_51456 = c[3]; Value km_51457 = c[4]; const Value t99914 = c[5]; needObject(t99914); Value a0_51458 = get(t99914, NM(2745), SITE(66062)); Value a1_51459 = get(t99914, NM(2746), SITE(66063)); Value t99915 = get(t99914, NM(529), SITE(66064)); if (t99915.undef()) t99915 = Value(20.0); Value every2_51460 = t99915; Value t99916 = get(t99914, NM(140), SITE(66065)); if (t99916.undef()) t99916 = Value(9.0); Value h4_51461 = t99916; Value t99917 = get(t99914, NM(190), SITE(66066)); if (t99917.undef()) t99917 = TX(5520); Value ink2_51462 = t99917; Value t99918 = get(t99914, NM(268), SITE(66067)); if (t99918.undef()) t99918 = SANS3_51416; Value st6_51463 = t99918; Value t99919 = get(t99914, NM(638), SITE(66068)); if (t99919.undef()) t99919 = Value(0.7); Value q2_51464 = t99919; Value t99920 = get(t99914, NM(207), SITE(66069)); if (t99920.undef()) t99920 = listed({Value(0.15), Value(0.1)}); Value L5_51465 = t99920; Value t99921 = get(t99914, NM(1013), SITE(66070)); if (t99921.undef()) t99921 = listed({Value(2.6), Value(1.6)}); Value W9_51466 = t99921; Value t99922 = get(t99914, NM(162), SITE(66071)); if (t99922.undef()) t99922 = Value(999.0); Value thin4_51467 = t99922; Value t99923 = get(t99914, NM(1961), SITE(66072)); if (t99923.undef()) t99923 = Value(0.34); Value fit5_51468 = t99923; Value t99924 = get(t99914, NM(1764), SITE(66073)); if (t99924.undef()) t99924 = Value(0.0); Value skip_51469 = t99924; Value t99925 = get(t99914, NM(456), SITE(66074)); if (t99925.undef()) t99925 = Value(0.0); Value base11_51470 = t99925; 
Value top3_51471 = f7164(km_51457, U2_51413); Value from4_51472 = (f7163(U2_51413) ? Value(0.0) : base11_51470); double n3_51473 = (num(top3_51471) / 10.0); double H7_51474 = Jmax(num(h4_51461), (7.0 / num(get(p_51453, NM(152), SITE(66075)))));

Value l_51479 = f7169(every2_51460, thin4_51467, n3_51473, skip_51469, from4_51472);
for (Walk t99926(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99926.next();) { Value e_51498 = t99926.now();
{
if (truthy(f7170(l_51479, H7_51474, clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455, st6_51463, fit5_51468))) {
break;
}
if (less(e_51498, every2_51460, 3)) {
(void)(l_51479 = f7169(e_51498, Value(999.0), n3_51473, skip_51469, from4_51472));
}
}
}
{ double i_51499 = 0.0;
for (; (i_51499 <= n3_51473); (i_51499 = (i_51499 + 1.0))) {
{
Value a2_51500 = ({ const Value t99928[] = {({ const Value t99929[] = {a0_51458, a1_51459, Value((i_51499 / n3_51473))}; call(mix40_51403, undefined, t99929, uint32_t(3)); })}; call(clk2_51402, undefined, t99928, uint32_t(1)); }); double c2_51501 = std::cos(num(a2_51500)); double s2_51502 = std::sin(num(a2_51500)); double b_51503 = Jmod(i_51499, 2.0);
(void)({ const Value t99930 = p_51453; ({ const Value t99931[] = {ink2_51462, element(W9_51466, b_51503), add(x_51454, Value((c2_51501 * num(r4_51456)))), add(y_51455, Value((s2_51502 * num(r4_51456)))), add(x_51454, Value(({ double t99932 = (c2_51501 * num(r4_51456)); (t99932 * (1.0 - num(element(L5_51465, b_51503)))); }))), add(y_51455, Value(({ double t99933 = (s2_51502 * num(r4_51456)); (t99933 * (1.0 - num(element(L5_51465, b_51503)))); })))}; invoke(t99930, NM(49), SITE(66076), t99931, uint32_t(6)); }); });
}
} }
for (Walk t99934(l_51479); t99934.next();) { Value i_51504 = t99934.now();
{
const Value t99935 = listOf(f7168(i_51504, clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455)); Value a2_51505 = element(t99935, 0.0); Value b_51506 = element(t99935, 1.0);
(void)({ const Value t99936 = p_51453; ({ const Value t99937[] = {Value(toStr(Value((num(i_51504) * 10.0)))), a2_51505, b_51506, h4_51461, ink2_51462, ({ Obj* t99938 = object(2); copyInto(t99938, st6_51463); t99938->put(NM(1961), Value((num(r4_51456) * num(fit5_51468)))); Value{t99938}; })}; invoke(t99936, NM(2747), SITE(66077), t99937, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1693
Value w7184(const Call& c) { (void)c;   const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value DIN3_51415 = c.fn->held_()[2]; const Value num22_51411 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4]; const Value clk2_51402 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value clamp67_51404 = c.fn->held_()[8];  Value p_51576 = c[0]; Value S44_51577 = c[1]; Value D11_51578 = c[2]; Value v_51579 = c[3]; 
Value t_51580 = get(v_51579, NM(174), SITE(66214)); Value R6_51581 = TX(5586);
(void)({ const Value t100174 = p_51576; ({ const Value t100175[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100176[] = {t_51580, D11_51578}; call(fuel2_51408, undefined, t100176, uint32_t(2)); }), R6_51581}; invoke(t100174, NM(2753), SITE(66215), t100175, uint32_t(7)); }); });
(void)({ const Value t100177 = p_51576; ({ const Value t100178[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100179[] = {t_51580}; call(water5_51407, undefined, t100179, uint32_t(1)); }), R6_51581}; invoke(t100177, NM(2753), SITE(66216), t100178, uint32_t(7)); }); });
(void)({ const Value t100180 = p_51576; ({ const Value t100181[] = {get(v_51579, NM(38), SITE(66217)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t100182 = v_51579; ({ const Value t100183[] = {TX(5587), TX(5588)}; invoke(t100182, NM(190), SITE(66218), t100183, uint32_t(2)); }); }), ({ Obj* t100184 = object(2); copyInto(t100184, DIN3_51415); t100184->put(NM(1961), Value(20.0)); Value{t100184}; })}; invoke(t100180, NM(2747), SITE(66219), t100181, uint32_t(6)); }); });
(void)({ const Value t100185[] = {p_51576, get(v_51579, NM(1119), SITE(66220)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51411, undefined, t100185, uint32_t(7)); });
(void)({ const Value t100186 = p_51576; ({ const Value t100187[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t100188 = get(v_51579, NM(220), SITE(66221)); !truthy(t100188) ? t100188 : Value(!truthy(get(t_51580, NM(2543), SITE(66222)))); }), TX(5590)}; invoke(t100186, NM(133), SITE(66223), t100187, uint32_t(6)); }); });
if (truthy(get(v_51579, NM(220), SITE(66224)))) {
(void)({ const Value t100189 = p_51576; ({ const Value t100190[] = {glue({Value(Jround(num(({ const Value t100191 = U2_51413; ({ const Value t100192[] = {TX(5297), ({ const Value t100193 = get(t_51580, NM(2544), SITE(66225)); !t100193.none() ? t100193 : Value(20.0); })}; invoke(t100191, NM(267), SITE(66226), t100192, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1303), {Value(1.0), Value(100.0)})}; invoke(t100189, NM(39), SITE(66227), t100190, uint32_t(6)); }); });
}
for (Walk t100194(listed({listed({Value((-90.0)), ({ const Value t100196[] = {Value(((-126.0) + (252.0 * num(f7165(v_51579, f7161(D11_51578, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100196, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t100197 = p_51576; ({ const Value t100198[] = {S44_51577, get(v_51579, NM(0), SITE(66228))}; invoke(t100197, NM(1510), SITE(66229), t100198, uint32_t(2)); }); })})})); t100194.next();) { const Value t100195 = listOf(t100194.now()); Value x_51582 = element(t100195, 0.0); Value w_51583 = element(t100195, 1.0);
{
(void)({ const Value t100199 = p_51576; ({ const Value t100200[] = {x_51582, Value((-14.0)), w_51583, TX(1393), Value(57.0), Value(3.0), R6_51581, Value(0.0)}; invoke(t100199, NM(1520), SITE(66230), t100200, uint32_t(8)); }); });
(void)({ const Value t100201 = p_51576; ({ const Value t100202[] = {x_51582, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t100201, NM(349), SITE(66231), t100202, uint32_t(4)); }); });
(void)({ const Value t100203 = p_51576; ({ const Value t100204[] = {x_51582, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t100203, NM(48), SITE(66232), t100204, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 2469
Value f7240(double v_51958, Value clk2_51402) { 
return ({ const Value t101316[] = {Value(((-125.0) + ((250.0 * (v_51958 + 1.0)) / 3.0)))}; call(clk2_51402, undefined, t101316, uint32_t(1)); });
}
// function 2546
Value w7248(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value p_52011 = c.fn->held_()[2]; const Value N8_52016 = c.fn->held_()[3]; const Value l_52017 = c.fn->held_()[4]; const Value q2_52019 = c.fn->held_()[5]; const Value m3_52018 = c.fn->held_()[6];  const Value t101435 = listOf(c[0]); Value f3_52026 = element(t101435, 0.0); Value s2_52027 = element(t101435, 1.0); 
Value w_52028 = ({ const Value t101436[] = {add(s2_52027, Value((76.0 * num(({ const Value t101437[] = {f3_52026, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101437, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101436, uint32_t(1)); });
(void)({ const Value t101438 = p_52011; ({ const Value t101439[] = {N8_52016, Value(2.4), add(l_52017, Value(((std::cos(num(w_52028)) * num(q2_52019)) * 0.7))), add(m3_52018, Value(((std::sin(num(w_52028)) * num(q2_52019)) * 0.7))), add(l_52017, Value((std::cos(num(w_52028)) * (num(q2_52019) - 3.0)))), add(m3_52018, Value((std::sin(num(w_52028)) * (num(q2_52019) - 3.0))))}; invoke(t101438, NM(49), SITE(66953), t101439, uint32_t(6)); }); });
return undefined;
}
// tape2 2885
Value f7276(Value s2_52234, Value x_52235, Value y_52236, double w_52237, Value p_52227) { if (missing(w_52237)) w_52237 = 40.0; 
if (((6.0 * num(get(p_52227, NM(152), SITE(67264)))) <= 5.0)) {
{
Value k_52238 = element(made(SHAPE(1331), {TX(5976), TX(5977), TX(622)}), s2_52234);
if (truthy(k_52238)) {
(void)({ const Value t101985 = p_52227; ({ const Value t101986[] = {k_52238, (equal(s2_52234, TX(5975)) ? x_52235 : add(x_52235, Value(10.0))), (equal(s2_52234, TX(5975)) ? add(y_52236, Value(4.0)) : Value((num(y_52236) - 15.4))), Value((8.6 / num(get(p_52227, NM(152), SITE(67265))))), TX(5978)}; invoke(t101985, NM(626), SITE(67266), t101986, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101987 = p_52227; ({ const Value t101988[] = {Value((num(x_52235) - (w_52237 / 2.0))), Value((num(y_52236) - 4.6)), Value(w_52237), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101987, NM(488), SITE(67267), t101988, uint32_t(8)); }); });
(void)({ const Value t101989 = p_52227; ({ const Value t101990[] = {s2_52234, x_52235, y_52236, Value(6.0), TX(5978), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52237 - 5.0)), Value(5.0)})}; invoke(t101989, NM(440), SITE(67268), t101990, uint32_t(6)); }); });
return undefined;
}
// back 3366
Value w7320(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52533 = c[0]; Value S44_52534 = c[1]; Value D11_52535 = c[2]; 
Value W9_52536 = TX(6070); Value st6_52537 = made(SHAPE(1271), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52538 = TX(6071);
(void)({ const Value t102682 = p_52533; ({ const Value t102683[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102682, NM(509), SITE(67663), t102683, uint32_t(5)); }); });
(void)({ const Value t102684 = p_52533; ({ const Value t102685[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102686 = p_52533; ({ const Value t102687[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102686, NM(335), SITE(67664), t102687, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102684, NM(509), SITE(67665), t102685, uint32_t(5)); }); });
for (Walk t102688(listed({Value((-56.0)), Value(56.0)})); t102688.next();) { Value X_52539 = t102688.now();
(void)({ const Value t102689 = p_52533; ({ const Value t102690[] = {X_52539, Value((-6.0)), Value(61.0), TX(838)}; invoke(t102689, NM(349), SITE(67666), t102690, uint32_t(4)); }); });
}
for (Walk t102691(get(self, NM(1262), SITE(67667))); t102691.next();) { const Value t102692 = listOf(t102691.now()); Value X_52540 = element(t102692, 0.0); Value y_52541 = element(t102692, 1.0);
(void)({ const Value t102693 = p_52533; ({ const Value t102694[] = {X_52540, y_52541, Value(27.0), TX(838)}; invoke(t102693, NM(349), SITE(67668), t102694, uint32_t(4)); }); });
}
(void)({ const Value t102695 = p_52533; ({ const Value t102696[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102695, NM(488), SITE(67669), t102696, uint32_t(8)); }); });
for (Walk t102697(listed({Value((-1.0)), Value(1.0)})); t102697.next();) { Value s2_52542 = t102697.now();
{
(void)({ const Value t102698 = p_52533; ({ const Value t102699[] = {Value(((num(s2_52542) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102698, NM(488), SITE(67670), t102699, uint32_t(8)); }); });
(void)({ const Value t102700 = p_52533; ({ const Value t102701[] = {listed({Value((num(s2_52542) * 22.0)), Value((-66.0)), Value((num(s2_52542) * 14.0)), Value((-72.0)), Value((num(s2_52542) * 14.0)), Value((-69.0)), Value((num(s2_52542) * 7.0)), Value((-69.0)), Value((num(s2_52542) * 7.0)), Value((-63.0)), Value((num(s2_52542) * 14.0)), Value((-63.0)), Value((num(s2_52542) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102700, NM(509), SITE(67671), t102701, uint32_t(3)); }); });
}
}
(void)({ const Value t102702[] = {p_52533, Value((-56.0)), Value((-6.0)), Value(57.0), f7161(D11_52535, TOP17_51424, bodyOf3_51414), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102703 = object(2); copyInto(t102703, st6_52537); t102703->put(NM(4), Value(0.7)); Value{t102703}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51432, undefined, t102702, uint32_t(6)); });
(void)({ const Value t102704 = p_52533; ({ const Value t102705[] = {get(U2_51413, NM(126), SITE(67672)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52536}; invoke(t102704, NM(440), SITE(67673), t102705, uint32_t(5)); }); });
(void)({ const Value t102706 = p_52533; ({ const Value t102707[] = {S44_52534, Value(57.0), made(SHAPE(1300), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52536, W9_52536, W9_52536})})}; invoke(t102706, NM(2748), SITE(67674), t102707, uint32_t(3)); }); });
{ Value r4_52543 = get(S44_52534, NM(24), SITE(67675));
for (; ({ Value t102709 = r4_52543; less(t102709, get(S44_52534, NM(130), SITE(67676)), 2); }); (void)(r4_52543 = add(r4_52543, Value(100.0)))) {
{
Value a2_52544 = ({ const Value t102710 = p_52533; ({ const Value t102711[] = {S44_52534, r4_52543}; invoke(t102710, NM(1510), SITE(67677), t102711, uint32_t(2)); }); }); double c2_52545 = std::cos(num(a2_52544)); double s2_52546 = std::sin(num(a2_52544));
(void)({ const Value t102712 = p_52533; ({ const Value t102713[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52545 * 57.0))), Value(((-6.0) + (s2_52546 * 57.0))), Value((56.0 + (c2_52545 * 49.0))), Value(((-6.0) + (s2_52546 * 49.0)))}; invoke(t102712, NM(49), SITE(67678), t102713, uint32_t(6)); }); });
}
} }
(void)({ const Value t102714 = p_52533; ({ const Value t102715[] = {S44_52534, Value(40.0), Value(9.0), W9_52536, made(SHAPE(1313), {st6_52537})}; invoke(t102714, NM(2749), SITE(67679), t102715, uint32_t(5)); }); });
(void)({ const Value t102716 = p_52533; ({ const Value t102717[] = {add(TX(5584), get(S44_52534, NM(2750), SITE(67680))), Value(56.0), Value((-24.0)), Value(6.4), W9_52536, made(SHAPE(1301), {Value(48.0)})}; invoke(t102716, NM(440), SITE(67681), t102717, uint32_t(6)); }); });
for (Walk t102718(listed({Value((-56.0)), Value(56.0)})); t102718.next();) { Value X_52547 = t102718.now();
(void)({ const Value t102719 = p_52533; ({ const Value t102720[] = {Value((num(X_52547) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102719, NM(154), SITE(67682), t102720, uint32_t(8)); }); });
}
(void)({ const Value t102721 = get(self, NM(1262), SITE(67683)); ({ const Value t102722[] = {Value(function(w7321, "", 2, {clk2_51402, p_52533, W9_52536, dim15_52538}, 2))}; invoke(t102721, NM(21), SITE(67684), t102722, uint32_t(1)); }); });
return undefined;
}
// live 5644
Value w7495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53540 = c[0]; Value S44_53541 = c[1]; Value D11_53542 = c[2]; Value v_53543 = c[3]; 
Value f3_53544 = ({ const Value t105124[] = {Value(({ Value t105125 = get(v_53543, NM(0), SITE(69219)); (num(t105125) / num(get(S44_53541, NM(130), SITE(69220)))); }))}; call(G.clamp2_136, undefined, t105124, uint32_t(1)); }); double R6_53545 = ({ Value t105126 = get(S44_53541, NM(24), SITE(69221)); (num(t105126) / num(get(S44_53541, NM(130), SITE(69222)))); }); Value t_53546 = get(v_53543, NM(174), SITE(69223));
(void)({ const Value t105127 = self; ({ const Value t105128[] = {p_53540, Value(0.0), Value(Jmin(num(f3_53544), R6_53545)), (truthy(get(v_53543, NM(585), SITE(69224))) ? TX(6366) : TX(309))}; invoke(t105127, NM(417), SITE(69225), t105128, uint32_t(4)); }); });
if (less(f3_53544, Value(R6_53545), 1)) {
(void)({ const Value t105129 = self; ({ const Value t105130[] = {p_53540, Value(R6_53545), f3_53544, TX(6367)}; invoke(t105129, NM(417), SITE(69226), t105130, uint32_t(4)); }); });
}
(void)({ const Value t105131[] = {p_53540, get(v_53543, NM(1119), SITE(69227)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1360), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t105131, uint32_t(8)); });
(void)({ const Value t105132 = p_53540; ({ const Value t105133[] = {get(v_53543, NM(2755), SITE(69228)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1361), {TX(13), Value(1.0), Value(27.0)})}; invoke(t105132, NM(39), SITE(69229), t105133, uint32_t(6)); }); });
if (!truthy(get(p_53540, NM(1891), SITE(69230)))) {
(void)({ const Value t105134 = p_53540; ({ const Value t105135[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t105136 = v_53543; ({ const Value t105137[] = {TX(6368), TX(6369)}; invoke(t105136, NM(190), SITE(69231), t105137, uint32_t(2)); }); })}; invoke(t105134, NM(488), SITE(69232), t105135, uint32_t(6)); }); });
}
(void)({ const Value t105138 = p_53540; ({ const Value t105139[] = {get(v_53543, NM(38), SITE(69233)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1362), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t105138, NM(39), SITE(69234), t105139, uint32_t(6)); }); });
Value s2_53547 = ({ const Value t105140[] = {Value((std::fabs(num(({ const Value t105141 = get(t_53546, NM(2222), SITE(69235)); truthy(t105141) ? t105141 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t105140, uint32_t(1)); });
(void)({ const Value t105142 = p_53540; ({ const Value t105143[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53547)))), Value(7.0), (less(s2_53547, Value(0.66), 1) ? TX(6367) : (less(s2_53547, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t105142, NM(120), SITE(69236), t105143, uint32_t(5)); }); });
(void)({ const Value t105144 = p_53540; ({ const Value t105145[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t105146[] = {({ const Value t105147 = get(t_53546, NM(820), SITE(69237)); truthy(t105147) ? t105147 : Value(0.0); })}; call(G.clamp2_136, undefined, t105146, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t105144, NM(120), SITE(69238), t105145, uint32_t(5)); }); });
(void)({ const Value t105148 = p_53540; ({ const Value t105149[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53543, NM(224), SITE(69239)), TX(6221)}; invoke(t105148, NM(133), SITE(69240), t105149, uint32_t(6)); }); });
for (Walk t105150(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53543, NM(38), SITE(69241)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53546, NM(2051), SITE(69242))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53546, NM(1803), SITE(69243))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53546, NM(2711), SITE(69244)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53546, NM(2710), SITE(69245)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53546, NM(2596), SITE(69246)), Value(1.5), 0))})})); t105150.next();) { const Value t105151 = listOf(t105150.now()); Value px3_53548 = element(t105151, 0.0); Value py2_53549 = element(t105151, 1.0); Value c2_53550 = element(t105151, 2.0); Value on14_53551 = element(t105151, 3.0);
(void)({ const Value t105152 = p_53540; ({ const Value t105153[] = {px3_53548, py2_53549, Value(5.0), (truthy(({ const Value t105155 = get(v_53543, NM(220), SITE(69247)); !truthy(t105155) ? t105155 : ({ const Value t105154 = on14_53551; truthy(t105154) ? t105154 : get(v_53543, NM(72), SITE(69248)); }); })) ? c2_53550 : TX(6373))}; invoke(t105152, NM(349), SITE(69249), t105153, uint32_t(4)); }); });
}
return undefined;
}
// function 6436
Value w7567(const Call& c) { (void)c;   const Value p_53898 = c.fn->held_()[0]; const Value f3_53902 = c.fn->held_()[1]; const Value v_53901 = c.fn->held_()[2];  Value i_53905 = c[0]; Value q2_53906 = c[1]; 
return ({ const Value t106285 = p_53898; ({ const Value t106286[] = {Value(104.0), Value((80.0 - (num(i_53905) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t106287 = less(q2_53906, f3_53902, 0); t106287 ? Value(t106287) : get(v_53901, NM(72), SITE(69964)); })) ? TX(6571) : TX(6568))}; invoke(t106285, NM(120), SITE(69965), t106286, uint32_t(5)); }); });
}
// function 6715
Value w7602(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_54037 = c.fn->held_()[0]; const Value S44_54038 = c.fn->held_()[1];  Value i_54042 = c[0]; Value f3_54043 = c[1]; 
return ({ const Value t106694 = self; ({ const Value t106695[] = {p_54037, f3_54043, (({ double t106696 = (num(f3_54043) * num(get(S44_54038, NM(130), SITE(70238)))); less(Value(t106696), get(S44_54038, NM(24), SITE(70239)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106694, NM(1734), SITE(70240), t106695, uint32_t(3)); }); });
}
// S 7516
Value w7688(const Call& c) { (void)c;     Value k_54486 = c[0]; Value x_54487 = c[1]; Value y_54488 = c[2]; Value r4_54489 = c[3]; Value o_54490 = c[4]; 
return ({ Obj* t107776 = object(5); t107776->put(NM(152), k_54486); t107776->put(NM(7), x_54487); t107776->put(NM(8), y_54488); t107776->put(NM(61), r4_54489); copyInto(t107776, o_54490); Value{t107776}; });
}
// set 8065
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54741 = c[0]; Value spec2_54742 = c[1]; Value t108216 = c[2]; if (t108216.undef()) t108216 = Value(1.0); Value limiter_54743 = t108216; Value C7_54744 = c[3]; 
Value key7_54745 = ({ const Value t108223 = listed({car3_54741, ({ Value t108218; t108218 = ({ const Value t108219 = spec2_54742; if (t108219.none()) goto L108217; get(t108219, NM(2006), SITE(71733)); }); L108217: t108218; }), limiter_54743, ({ Value t108221; t108221 = ({ const Value t108222 = spec2_54742; if (t108222.none()) goto L108220; get(t108222, NM(2012), SITE(71734)); }); L108220: t108221; })}); invoke(t108223, NM(17), SITE(71735), nullptr, uint32_t(0)); });
if (equal(key7_54745, get(self, NM(221), SITE(71736)))) {
return undefined;
}
(void)({ const Value t108224 = key7_54745; set(self, NM(221), t108224, SITE(71737)); t108224; });
(void)({ const Value t108225 = car3_54741; set(self, NM(1146), t108225, SITE(71738)); t108225; });
(void)({ const Value t108227 = ({ const Value t108226 = spec2_54742; truthy(t108226) ? t108226 : Value(object()); }); set(self, NM(2444), t108227, SITE(71739)); t108227; });
Value red_54746 = ({ const Value t108232 = ({ const Value t108231 = ({ Value t108229; t108229 = ({ const Value t108230 = spec2_54742; if (t108230.none()) goto L108228; get(t108230, NM(2006), SITE(71740)); }); L108228: t108229; }); truthy(t108231) ? t108231 : Value(6500.0); }); set(self, NM(24), t108232, SITE(71741)); t108232; });
(void)({ const double t108233 = 1.0; set(self, NM(1398), Value(t108233), SITE(71742)); t108233; });
(void)({ const double t108234 = 0.0; set(self, NM(639), Value(t108234), SITE(71743)); t108234; });
(void)({ const Value t108236 = ({ const Value t108235[] = {car3_54741}; call(G.norm_225, undefined, t108235, uint32_t(1)); }); set(self, NM(207), t108236, SITE(71744)); t108236; });
if (truthy(get(self, NM(459), SITE(71745)))) {
{
Value D11_54747 = ({ const Value t108237 = self; ({ const Value t108238[] = {car3_54741, C7_54744}; invoke(t108237, NM(459), SITE(71746), t108238, uint32_t(2)); }); }); Value n3_54748 = get(D11_54747, NM(1131), SITE(71747)); Value gone2_54749 = element(get(self, NM(207), SITE(71748)), n3_54748); Value small11_54750 = ({ const Value t108239 = get(self, NM(207), SITE(71749)); ({ const Value t108240[] = {Value(function(w7754, "", 1, {gone2_54749}, 2))}; invoke(t108239, NM(686), SITE(71750), t108240, uint32_t(1)); }); });
if ((equal(({ Value t108242; t108242 = ({ const Value t108243 = gone2_54749; if (t108243.none()) goto L108241; get(t108243, NM(152), SITE(71751)); }); L108241: t108242; }), TX(5464)) && less(small11_54750, Value(0.0), 3))) {
{
const Value t108244 = element(get(self, NM(207), SITE(71752)), small11_54750); needObject(t108244); Value x_54752 = get(t108244, NM(7), SITE(71753)); Value y_54753 = get(t108244, NM(8), SITE(71754)); Value Y_54754 = get(t108244, NM(485), SITE(71755)); Value r4_54755 = get(t108244, NM(61), SITE(71756));
(void)({ Value t108247 = get(self, NM(207), SITE(71759)); ({ const Value t108246 = ({ Obj* t108245 = object(8); copyInto(t108245, gone2_54749); t108245->put(NM(7), x_54752); t108245->put(NM(8), y_54753); t108245->put(NM(485), Y_54754); t108245->put(NM(61), r4_54755); t108245->put(NM(2790), listed({element(get(gone2_54749, NM(2790), SITE(71757)), 0.0), Value(40.0), element(get(gone2_54749, NM(2790), SITE(71758)), 2.0), Value(40.0)})); t108245->put(NM(2772), Value(0.0)); t108245->put(NM(989), Value(0.0)); Value{t108245}; }); put(t108247, small11_54750, t108246); t108246; }); });
}
}
(void)({ const Value t108250 = ({ const Value t108248 = get(self, NM(207), SITE(71760)); ({ const Value t108249[] = {Value(function(w7755, "", 2, {n3_54748, D11_54747}, 2))}; invoke(t108248, NM(70), SITE(71761), t108249, uint32_t(1)); }); }); set(self, NM(207), t108250, SITE(71762)); t108250; });
}
}
(void)({ const Value t108253 = ({ const Value t108251 = get(self, NM(207), SITE(71763)); ({ const Value t108252[] = {Value(function(w7756, "", 1, {}, 2))}; invoke(t108251, NM(73), SITE(71764), t108252, uint32_t(1)); }); }); set(self, NM(66), t108253, SITE(71765)); t108253; });
(void)({ const double t108254 = (std::ceil(((num(red_54746) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t108254), SITE(71766)); t108254; });
(void)({ const Value t108256 = ({ const Value t108255 = element(G.RED_185, car3_54741); truthy(t108255) ? t108255 : red_54746; }); set(self, NM(24), t108256, SITE(71767)); t108256; });
for (Walk t108257(get(self, NM(207), SITE(71768))); t108257.next();) { Value c2_54759 = t108257.now();
{
(void)({ const double t108259 = ({ const double t108258 = 0.0; set(c2_54759, NM(1199), Value(t108258), SITE(71769)); t108258; }); set(c2_54759, NM(2793), Value(t108259), SITE(71770)); t108259; });
if (equal(get(c2_54759, NM(152), SITE(71771)), TX(5463))) {
{
Value top3_54760 = get(c2_54759, NM(130), SITE(71772)); Value major_54761 = ({ const Value t108260 = get(c2_54759, NM(2770), SITE(71773)); truthy(t108260) ? t108260 : Value(1000.0); });
double need3_54762 = ((num(red_54746) * Jmax(1.0, Jmin(num(limiter_54743), 1.2))) * 1.015);
if (less(Value(need3_54762), top3_54760, 1)) {
{
(void)(top3_54760 = Value(({ double t108261 = std::ceil(((need3_54762 * 1.02) / num(major_54761))); (t108261 * num(major_54761)); })));
(void)({ const Value t108262 = null; set(c2_54759, NM(562), t108262, SITE(71774)); t108262; });
}
}
if (less(red_54746, Value((num(top3_54760) * 0.5)), 0)) {
(void)(top3_54760 = Value(({ double t108265 = (num(major_54761) * 2.0); Jmax(t108265, ({ double t108264 = std::ceil(({ double t108263 = (num(red_54746) * 1.3); (t108263 / num(major_54761)); })); (t108264 * num(major_54761)); })); })));
}
while ((({ Value t108266 = top3_54760; (num(t108266) / num(major_54761)); }) > 17.0)) {
(void)(major_54761 = Value((num(major_54761) * 2.0)));
}
(void)({ const Value t108267 = global(NM(50), SITE(71775)); ({ const Value t108268[] = {c2_54759, made(SHAPE(1393), {top3_54760, Value(0.0), major_54761, ({ const Value t108269 = get(c2_54759, NM(2750), SITE(71776)); truthy(t108269) ? t108269 : Value(1000.0); }), red_54746})}; invoke(t108267, NM(55), SITE(71777), t108268, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t108270 = self; invoke(t108270, NM(1087), SITE(71778), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 8920
Value w7859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109524 = self; invoke(t109524, NM(442), SITE(73003), nullptr, uint32_t(0)); });
(void)({ const Value t109525 = TX(2); set(self, NM(2868), t109525, SITE(73004)); t109525; });
(void)({ const double t109526 = 0.0; set(self, NM(12), Value(t109526), SITE(73005)); t109526; });
return self;
}
// known 9561
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55365 = c[0]; 
if (truthy(get(land3_55365, NM(2869), SITE(73163)))) {
return undefined;
}
(void)({ const bool t109827 = true; set(land3_55365, NM(2869), Value(t109827), SITE(73164)); t109827; });
for (Walk t109828(({ const Value t109830 = global(NM(50), SITE(73165)); ({ const Value t109831[] = {({ const Value t109833 = ({ Value t109832 = G.TOWNS_304; element(t109832, get(land3_55365, NM(80), SITE(73166))); }); truthy(t109833) ? t109833 : Value(object()); })}; invoke(t109830, NM(71), SITE(73167), t109831, uint32_t(1)); }); })); t109828.next();) { const Value t109829 = listOf(t109828.now()); Value id_55366 = element(t109829, 0.0); Value q2_55367 = element(t109829, 1.0);
{
Value R6_55368 = ({ Value t109835; t109835 = ({ const Value t109836 = get(land3_55365, NM(649), SITE(73168)); if (t109836.none()) goto L109834; element(t109836, id_55366); }); L109834: t109835; });
if (!truthy(R6_55368)) {
continue;
}
(void)({ const Value t109838 = R6_55368; Value t109837 = get(t109838, NM(98), SITE(73169)); if (t109837.none()) { t109837 = get(q2_55367, NM(98), SITE(73171)); set(t109838, NM(98), t109837, SITE(73170)); } t109837; });
if (truthy(({ const Value t109839 = get(q2_55367, NM(2870), SITE(73172)); !truthy(t109839) ? t109839 : Value(!truthy(get(R6_55368, NM(666), SITE(73173)))); }))) {
(void)({ const Value t109841 = R6_55368; Value t109840 = get(t109841, NM(2870), SITE(73174)); if (t109840.none()) { t109840 = get(q2_55367, NM(2870), SITE(73176)); set(t109841, NM(2870), t109840, SITE(73175)); } t109840; });
}
}
}
return undefined;
}
// function 11333
Value w8087(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56333 = c.fn->held_()[0]; const Value o_56334 = c.fn->held_()[1];  Value q2_56335 = c[0]; Value i_56336 = c[1]; 
if (((!truthy(element(q2_56335, 2.0)) || !truthy(i_56336)) || equal(i_56336, Value((num(lengthOf(p_56333, SITE(74204))) - 1.0))))) {
return ({ const Value t111609 = o_56334; ({ const Value t111610[] = {listed({element(q2_56335, 0.0), element(q2_56335, 1.0)})}; invoke(t111609, NM(2), SITE(74205), t111610, uint32_t(1)); }); });
}
Value a2_56338 = f8088(element(p_56333, (num(i_56336) - 1.0)), q2_56335); Value b_56339 = f8088(element(p_56333, add(i_56336, Value(1.0))), q2_56335);
if ((equal(i_56336, Value((num(lengthOf(p_56333, SITE(74206))) - 2.0))) && !truthy(element(element(p_56333, add(i_56336, Value(1.0))), 0.0)))) {
{
Value h4_56343 = element(element(p_56333, add(i_56336, Value(1.0))), 1.0);
{ double t_56346 = 0.0;
for (; (t_56346 < 1.01); (void)(t_56346 = (t_56346 + 0.2))) {
(void)({ const Value t111612 = o_56334; ({ const Value t111613[] = {listed({({ const Value t111614[] = {Value(({ double t111621 = ({ double t111618 = ({ Value t111615 = element(a2_56338, 0.0); (num(t111615) * Jpow((1.0 - t_56346), 2.0)); }); (t111618 + ({ double t111617 = ({ double t111616 = (2.0 * num(element(q2_56335, 0.0))); (t111616 * t_56346); }); (t111617 * (1.0 - t_56346)); })); }); (t111621 + ({ double t111620 = ({ Value t111619 = element(b_56339, 0.0); (num(t111619) * t_56346); }); (t111620 * t_56346); })); }))}; call(G.N2_442, undefined, t111614, uint32_t(1)); }), ({ const Value t111622[] = {Value(({ double t111629 = ({ double t111626 = ({ Value t111623 = element(a2_56338, 1.0); (num(t111623) * Jpow((1.0 - t_56346), 2.0)); }); (t111626 + ({ double t111625 = ({ double t111624 = (2.0 * num(element(q2_56335, 1.0))); (t111624 * t_56346); }); (t111625 * (1.0 - t_56346)); })); }); (t111629 + ({ double t111628 = ({ Value t111627 = element(b_56339, 1.0); (num(t111627) * t_56346); }); (t111628 * t_56346); })); }))}; call(G.N2_442, undefined, t111622, uint32_t(1)); })})}; invoke(t111612, NM(2), SITE(74207), t111613, uint32_t(1)); }); });
} }
const Value t111630 = listOf(element(o_56334, (num(lengthOf(o_56334, SITE(74208))) - 1.0))); Value x_56344 = element(t111630, 0.0); Value y_56345 = element(t111630, 1.0);
for (Walk t111631(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111631.next();) { Value t_56347 = t111631.now();
(void)({ const Value t111632 = o_56334; ({ const Value t111633[] = {listed({({ const Value t111634[] = {Value((num(x_56344) * num(t_56347)))}; call(G.N2_442, undefined, t111634, uint32_t(1)); }), ({ const Value t111635[] = {Value((num(h4_56343) - (((num(h4_56343) - num(y_56345)) * num(t_56347)) * num(t_56347))))}; call(G.N2_442, undefined, t111635, uint32_t(1)); })})}; invoke(t111632, NM(2), SITE(74209), t111633, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56348 = 0.0;
for (; (t_56348 < 1.01); (void)(t_56348 = (t_56348 + 0.2))) {
(void)({ const Value t111637 = o_56334; ({ const Value t111638[] = {listed({({ const Value t111639[] = {Value(({ double t111646 = ({ double t111643 = ({ Value t111640 = element(a2_56338, 0.0); (num(t111640) * Jpow((1.0 - t_56348), 2.0)); }); (t111643 + ({ double t111642 = ({ double t111641 = (2.0 * num(element(q2_56335, 0.0))); (t111641 * t_56348); }); (t111642 * (1.0 - t_56348)); })); }); (t111646 + ({ double t111645 = ({ Value t111644 = element(b_56339, 0.0); (num(t111644) * t_56348); }); (t111645 * t_56348); })); }))}; call(G.N2_442, undefined, t111639, uint32_t(1)); }), ({ const Value t111647[] = {Value(({ double t111654 = ({ double t111651 = ({ Value t111648 = element(a2_56338, 1.0); (num(t111648) * Jpow((1.0 - t_56348), 2.0)); }); (t111651 + ({ double t111650 = ({ double t111649 = (2.0 * num(element(q2_56335, 1.0))); (t111649 * t_56348); }); (t111650 * (1.0 - t_56348)); })); }); (t111654 + ({ double t111653 = ({ Value t111652 = element(b_56339, 1.0); (num(t111652) * t_56348); }); (t111653 * t_56348); })); }))}; call(G.N2_442, undefined, t111647, uint32_t(1)); })})}; invoke(t111637, NM(2), SITE(74210), t111638, uint32_t(1)); }); });
} }
return undefined;
}
// bigear 12127
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56499 = c[0]; Value x_56500 = c[1]; Value y_56501 = c[2]; Value w_56502 = c[3]; Value h4_56503 = c[4]; Value back6_56504 = c[5]; Value t112239 = c[6]; if (t112239.undef()) t112239 = Value(6.0); Value arm3_56505 = t112239; 
(void)({ const Value t112240 = P15_56499; ({ const Value t112241[] = {glue({TX(89), Value((num(x_56500) - 6.0)), TX(1), add(y_56501, Value((num(h4_56503) * 0.42))), TX(69), add(add(x_56500, arm3_56505), Value(3.0)), TX(1), add(y_56501, Value((num(h4_56503) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t112240, NM(128), SITE(74406), t112241, uint32_t(4)); }); });
(void)({ const Value t112242 = P15_56499; ({ const Value t112243[] = {glue({TX(89), Value((num(x_56500) - 6.0)), TX(1), Value((num(y_56501) - (num(h4_56503) * 0.42))), TX(69), add(add(x_56500, arm3_56505), Value(3.0)), TX(1), Value((num(y_56501) - (num(h4_56503) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t112242, NM(128), SITE(74407), t112243, uint32_t(4)); }); });
Value d_56506 = ({ const Value t112244[] = {add(x_56500, arm3_56505), Value((num(y_56501) - (num(h4_56503) / 2.0))), add(add(x_56500, arm3_56505), w_56502), add(y_56501, Value((num(h4_56503) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t112244, uint32_t(5)); });
(void)({ const Value t112245 = P15_56499; ({ const Value t112246[] = {d_56506, TX(119)}; invoke(t112245, NM(129), SITE(74408), t112246, uint32_t(2)); }); });
if (truthy(back6_56504)) {
{
(void)({ const Value t112247 = P15_56499; ({ const Value t112248[] = {({ const Value t112249[] = {add(add(x_56500, arm3_56505), Value(2.0)), Value((num(y_56501) - (num(h4_56503) * 0.12))), Value((num(add(add(x_56500, arm3_56505), w_56502)) - 2.0)), Value((num(add(y_56501, Value((num(h4_56503) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t112249, uint32_t(5)); }), Value((num(y_56501) - (num(h4_56503) * 0.12))), add(y_56501, Value((num(h4_56503) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t112247, NM(135), SITE(74409), t112248, uint32_t(4)); }); });
(void)({ const Value t112250 = P15_56499; ({ const Value t112251[] = {({ const Value t112252[] = {add(add(x_56500, arm3_56505), Value(2.0)), Value(((num(y_56501) - (num(h4_56503) / 2.0)) + 2.4)), Value((num(add(add(x_56500, arm3_56505), w_56502)) - 2.0)), Value((num(y_56501) - (num(h4_56503) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t112252, uint32_t(5)); }), Value((num(y_56501) - (num(h4_56503) / 2.0))), Value((num(y_56501) - (num(h4_56503) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t112250, NM(135), SITE(74410), t112251, uint32_t(4)); }); });
}
} else {
(void)({ const Value t112253 = P15_56499; ({ const Value t112254[] = {d_56506, Value((num(y_56501) - (num(h4_56503) / 2.0))), add(y_56501, Value((num(h4_56503) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112253, NM(135), SITE(74411), t112254, uint32_t(4)); }); });
}
return undefined;
}
// TR 13510
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value t113834 = c[0]; if (t113834.undef()) t113834 = Value(127.5); Value x_56727 = t113834; Value t113835 = c[1]; if (t113835.undef()) t113835 = Value(400.0); Value h4_56728 = t113835; Value t113836 = c[2]; if (t113836.undef()) t113836 = Value(118.0); Value y_56729 = t113836; Value t113837 = c[3]; if (t113837.undef()) t113837 = Value(3.0); Value r4_56730 = t113837; 
return ({ const Value t113838[] = {listed({Value((num(x_56727) - 2.0)), y_56729}), listed({x_56727, add(y_56729, Value(2.0)), Value(2.0)}), listed({x_56727, Value((num(h4_56728) - 2.0)), r4_56730}), listed({Value((num(x_56727) - 4.0)), h4_56728, r4_56730}), listed({Value(0.0), h4_56728})}; call(G.sec_448, undefined, t113838, uint32_t(5)); });
}
// lid 14494
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56918 = c[0]; 
(void)({ const Value t114732 = P15_56918; ({ const Value t114733[] = {({ const Value t114734[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114734, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114732, NM(116), SITE(75126), t114733, uint32_t(2)); }); });
return undefined;
}
// vanback 14520
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56926 = c[0]; 
(void)({ const Value t114766 = P15_56926; ({ const Value t114767[] = {({ const Value t114768[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114768, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114766, NM(116), SITE(75136), t114767, uint32_t(3)); }); });
(void)({ const Value t114769 = P15_56926; ({ const Value t114770[] = {({ const Value t114771[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114771, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114769, NM(116), SITE(75137), t114770, uint32_t(3)); }); });
(void)({ const Value t114772[] = {P15_56926, ({ const Value t114773[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114773, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114772, uint32_t(5)); });
(void)({ const Value t114774[] = {P15_56926, ({ const Value t114775[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114775, uint32_t(5)); }), Value(function(w8328, "", 0, {P15_56926}, 2))}; call(G.inside3_452, undefined, t114774, uint32_t(3)); });
(void)({ const Value t114776 = P15_56926; ({ const Value t114777[] = {({ const Value t114778[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114778, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114776, NM(117), SITE(75138), t114777, uint32_t(4)); }); });
Value d_56927 = ({ const Value t114779[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114779, uint32_t(5)); });
(void)({ const Value t114780 = P15_56926; ({ const Value t114781[] = {d_56927, TX(281), Value(0.5)}; invoke(t114780, NM(116), SITE(75139), t114781, uint32_t(3)); }); });
(void)({ const Value t114782 = P15_56926; ({ const Value t114783[] = {d_56927, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114782, NM(127), SITE(75140), t114783, uint32_t(4)); }); });
(void)({ const Value t114784 = P15_56926; ({ const Value t114785[] = {d_56927, Value(0.5), TX(123), Value(0.6)}; invoke(t114784, NM(117), SITE(75141), t114785, uint32_t(4)); }); });
(void)({ const Value t114786[] = {P15_56926, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7283, undefined, t114786, uint32_t(5)); });
(void)({ const Value t114787 = P15_56926; ({ const Value t114788[] = {({ const Value t114789[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114789, uint32_t(3)); }), TX(59)}; invoke(t114787, NM(129), SITE(75142), t114788, uint32_t(2)); }); });
(void)({ const Value t114790[] = {P15_56926, Value(67.0)}; call(G.plate_7287, undefined, t114790, uint32_t(2)); });
(void)({ const Value t114791 = P15_56926; ({ const Value t114792[] = {TX(287), ({ const Value t114793[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114793, uint32_t(5)); })}; invoke(t114791, NM(133), SITE(75143), t114792, uint32_t(2)); }); });
(void)({ const Value t114794[] = {P15_56926, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114794, uint32_t(3)); });
(void)({ const Value t114795 = P15_56926; ({ const Value t114796[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114795, NM(128), SITE(75144), t114796, uint32_t(4)); }); });
(void)({ const Value t114797 = P15_56926; ({ const Value t114798[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114797, NM(128), SITE(75145), t114798, uint32_t(4)); }); });
return undefined;
}
// trunk 14947
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57013 = c[0]; Value y02_57014 = c[1]; Value y12_57015 = c[2]; Value x02_57016 = c[3]; Value x12_57017 = c[4]; Value col_57018 = c[5]; 
if (truthy(({ const Value t115289 = P15_57013; invoke(t115289, NM(200), SITE(75304), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_57019 = glue({TX(89), Value((-num(x02_57016))), TX(1), y02_57014, TX(124), Value(((-num(x02_57016)) * 0.9)), TX(1), ({ const Value t115290[] = {y02_57014, y12_57015, Value(0.35)}; call(G.I_443, undefined, t115290, uint32_t(3)); }), TX(67), Value(((-num(x12_57017)) * 0.86)), TX(1), ({ const Value t115291[] = {y02_57014, y12_57015, Value(0.5)}; call(G.I_443, undefined, t115291, uint32_t(3)); }), TX(67), Value((-num(x12_57017))), TX(1), Value((num(y12_57015) - 9.0)), TX(124), Value(((-num(x12_57017)) * 0.96)), TX(1), Value((num(y12_57015) - 1.0)), TX(67), Value(((-num(x12_57017)) * 0.5)), TX(1), add(y12_57015, Value(2.0)), TX(160), add(y12_57015, Value(4.0)), TX(124), Value((num(x12_57017) * 0.5)), TX(1), add(y12_57015, Value(2.0)), TX(67), Value((num(x12_57017) * 0.96)), TX(1), Value((num(y12_57015) - 1.0)), TX(67), x12_57017, TX(1), Value((num(y12_57015) - 9.0)), TX(124), Value((num(x12_57017) * 0.86)), TX(1), ({ const Value t115292[] = {y02_57014, y12_57015, Value(0.5)}; call(G.I_443, undefined, t115292, uint32_t(3)); }), TX(67), Value((num(x02_57016) * 0.9)), TX(1), ({ const Value t115293[] = {y02_57014, y12_57015, Value(0.35)}; call(G.I_443, undefined, t115293, uint32_t(3)); }), TX(67), x02_57016, TX(1), y02_57014, TX(91)});
(void)({ const Value t115294 = P15_57013; ({ const Value t115295[] = {d_57019, col_57018}; invoke(t115294, NM(116), SITE(75305), t115295, uint32_t(2)); }); });
(void)({ const Value t115296 = P15_57013; ({ const Value t115297[] = {d_57019, y02_57014, add(y12_57015, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t115296, NM(127), SITE(75306), t115297, uint32_t(4)); }); });
(void)({ const Value t115298 = P15_57013; ({ const Value t115299[] = {d_57019, Value((-num(x12_57017))), x12_57017, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.25), TX(70), Value(0.0)}), listed({Value(0.75), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t115298, NM(131), SITE(75307), t115299, uint32_t(4)); }); });
return d_57019;
}
// function 20085
Value w8624(const Call& c) { (void)c;     Value q2_58080 = c[0]; 
return ({ const Value t121705 = q2_58080; ({ const Value t121706[] = {TX(243)}; invoke(t121705, NM(20), SITE(77664), t121706, uint32_t(1)); }); });
}
// function 24033
Value w8691(const Call& c) { (void)c;   const Value h4_58273 = c.fn->held_()[0];  Value n3_58274 = c[0]; 
return ({ const Value t122175[] = {({ const Value t122176 = h4_58273; ({ const Value t122177[] = {n3_58274, add(n3_58274, Value(2.0))}; invoke(t122176, NM(74), SITE(77932), t122177, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77931)), undefined, t122175, uint32_t(2)); });
}
// curve 25404
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58314 = c[0]; Value shut3_58315 = c[1]; 
Value n3_58316 = lengthOf(a2_58314, SITE(77960));

Value d_58320 = glue({TX(89), ({ const Value t122236[] = {element(element(a2_58314, 0.0), 0.0)}; call(G.R_733, undefined, t122236, uint32_t(1)); }), TX(1), ({ const Value t122237[] = {element(element(a2_58314, 0.0), 1.0)}; call(G.R_733, undefined, t122237, uint32_t(1)); })});
{ double i_58329 = 0.0;
for (; ({ double t122239 = i_58329; less(Value(t122239), (truthy(shut3_58315) ? n3_58316 : Value((num(n3_58316) - 1.0))), 0); }); (i_58329 = (i_58329 + 1.0))) {
{
Value p_58330 = f8707(Value(i_58329), shut3_58315, a2_58314, n3_58316); Value q2_58331 = f8707(Value((i_58329 + 1.0)), shut3_58315, a2_58314, n3_58316); double l_58332 = (f8708(p_58330, q2_58331) / 3.0); Value s2_58333 = f8709(Value(i_58329), shut3_58315, n3_58316, a2_58314); Value t_58334 = f8709(({ const double t122240 = Jmod((i_58329 + 1.0), num(n3_58316)); truthy(t122240) ? Value(t122240) : (truthy(shut3_58315) ? Value(0.0) : n3_58316); }), shut3_58315, n3_58316, a2_58314);
Value c2_58335 = (truthy(s2_58333) ? listed({({ Value t122241 = element(p_58330, 0.0); add(t122241, Value((num(element(s2_58333, 0.0)) * l_58332))); }), ({ Value t122242 = element(p_58330, 1.0); add(t122242, Value((num(element(s2_58333, 1.0)) * l_58332))); })}) : listed({({ Value t122244 = element(p_58330, 0.0); add(t122244, Value((({ Value t122243 = element(q2_58331, 0.0); (num(t122243) - num(element(p_58330, 0.0))); }) / 3.0))); }), ({ Value t122246 = element(p_58330, 1.0); add(t122246, Value((({ Value t122245 = element(q2_58331, 1.0); (num(t122245) - num(element(p_58330, 1.0))); }) / 3.0))); })})); Value e_58336 = (truthy(t_58334) ? listed({Value(({ Value t122247 = element(q2_58331, 0.0); (num(t122247) - (num(element(t_58334, 0.0)) * l_58332)); })), Value(({ Value t122248 = element(q2_58331, 1.0); (num(t122248) - (num(element(t_58334, 1.0)) * l_58332)); }))}) : listed({Value(({ Value t122250 = element(q2_58331, 0.0); (num(t122250) - (({ Value t122249 = element(q2_58331, 0.0); (num(t122249) - num(element(p_58330, 0.0))); }) / 3.0)); })), Value(({ Value t122252 = element(q2_58331, 1.0); (num(t122252) - (({ Value t122251 = element(q2_58331, 1.0); (num(t122251) - num(element(p_58330, 1.0))); }) / 3.0)); }))}));
(void)(d_58320 = ({ Value t122262 = d_58320; add(t122262, (truthy(({ const Value t122261 = element(p_58330, 2.0); !truthy(t122261) ? t122261 : element(q2_58331, 2.0); })) ? glue({TX(69), ({ const Value t122253[] = {element(q2_58331, 0.0)}; call(G.R_733, undefined, t122253, uint32_t(1)); }), TX(1), ({ const Value t122254[] = {element(q2_58331, 1.0)}; call(G.R_733, undefined, t122254, uint32_t(1)); })}) : glue({TX(124), ({ const Value t122255[] = {element(c2_58335, 0.0)}; call(G.R_733, undefined, t122255, uint32_t(1)); }), TX(1), ({ const Value t122256[] = {element(c2_58335, 1.0)}; call(G.R_733, undefined, t122256, uint32_t(1)); }), TX(67), ({ const Value t122257[] = {element(e_58336, 0.0)}; call(G.R_733, undefined, t122257, uint32_t(1)); }), TX(1), ({ const Value t122258[] = {element(e_58336, 1.0)}; call(G.R_733, undefined, t122258, uint32_t(1)); }), TX(67), ({ const Value t122259[] = {element(q2_58331, 0.0)}; call(G.R_733, undefined, t122259, uint32_t(1)); }), TX(1), ({ const Value t122260[] = {element(q2_58331, 1.0)}; call(G.R_733, undefined, t122260, uint32_t(1)); })}))); }));
}
} }
return ({ Value t122263 = d_58320; add(t122263, (truthy(shut3_58315) ? TX(91) : TX(2))); });
}
// rear 26622
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58634 = c[0]; 
(void)({ const Value t124775 = P15_58634; ({ const Value t124776[] = {({ const Value t124777[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124777, uint32_t(4)); }), TX(70)}; invoke(t124775, NM(116), SITE(78778), t124776, uint32_t(2)); }); });
(void)({ const Value t124778 = P15_58634; ({ const Value t124779[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124778, NM(150), SITE(78779), t124779, uint32_t(3)); }); });
(void)({ const Value t124780 = P15_58634; ({ const Value t124781[] = {({ const Value t124782[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124782, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124780, NM(127), SITE(78780), t124781, uint32_t(4)); }); });
(void)({ const Value t124783 = P15_58634; ({ const Value t124784[] = {({ const Value t124785[] = {G.E60r_770}; call(G.half_737, undefined, t124785, uint32_t(1)); })}; invoke(t124783, NM(116), SITE(78781), t124784, uint32_t(1)); }); });
(void)({ const Value t124786 = P15_58634; ({ const Value t124787[] = {({ const Value t124788[] = {G.E60r_770}; call(G.half_737, undefined, t124788, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t124786, NM(127), SITE(78782), t124787, uint32_t(4)); }); });
(void)({ const Value t124789[] = {P15_58634, get(get(P15_58634, NM(171), SITE(78783)), NM(328), SITE(78784)), Value(function(w8769, "", 0, {P15_58634}, 2))}; call(G.dress2_747, undefined, t124789, uint32_t(3)); });
(void)({ const Value t124790 = P15_58634; ({ const Value t124791[] = {({ const Value t124792[] = {TX(8652)}; call(G.half_737, undefined, t124792, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124790, NM(127), SITE(78785), t124791, uint32_t(4)); }); });
(void)({ const Value t124793 = P15_58634; ({ const Value t124794[] = {({ const Value t124795[] = {TX(8653)}; call(G.arch_738, undefined, t124795, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124793, NM(117), SITE(78786), t124794, uint32_t(4)); }); });
(void)({ const Value t124796 = P15_58634; ({ const Value t124797[] = {({ const Value t124798[] = {TX(8654)}; call(G.half_737, undefined, t124798, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124796, NM(116), SITE(78787), t124797, uint32_t(3)); }); });
(void)({ const Value t124799 = P15_58634; ({ const Value t124800[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124799, NM(136), SITE(78788), t124800, uint32_t(4)); }); });
(void)({ const Value t124801 = P15_58634; ({ const Value t124802[] = {({ const Value t124803[] = {TX(8655)}; call(G.shut_739, undefined, t124803, uint32_t(1)); }), TX(70)}; invoke(t124801, NM(116), SITE(78789), t124802, uint32_t(2)); }); });
(void)({ const Value t124804 = P15_58634; ({ const Value t124805[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124804, NM(153), SITE(78790), t124805, uint32_t(5)); }); });
(void)({ const Value t124806 = P15_58634; ({ const Value t124807[] = {({ const Value t124808[] = {TX(8656)}; call(G.shut_739, undefined, t124808, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124806, NM(129), SITE(78791), t124807, uint32_t(2)); }); });
(void)({ const Value t124809 = P15_58634; ({ const Value t124810[] = {({ const Value t124811[] = {TX(8657)}; call(G.run2_740, undefined, t124811, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124809, NM(128), SITE(78792), t124810, uint32_t(4)); }); });
return undefined;
}
// bonnet 27252
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58743 = c[0]; 
Value g_58744 = ({ const Value t126020[] = {TX(8863)}; call(G.half_737, undefined, t126020, uint32_t(1)); });
(void)({ const Value t126021 = P15_58743; ({ const Value t126022[] = {g_58744}; invoke(t126021, NM(116), SITE(79198), t126022, uint32_t(1)); }); });
(void)({ const Value t126023 = P15_58743; ({ const Value t126024[] = {g_58744, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126023, NM(127), SITE(79199), t126024, uint32_t(4)); }); });
(void)({ const Value t126025 = P15_58743; ({ const Value t126026[] = {g_58744, Value(0.45), TX(123), Value(0.7)}; invoke(t126025, NM(117), SITE(79200), t126026, uint32_t(4)); }); });
(void)({ const Value t126027 = P15_58743; ({ const Value t126028[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t126027, NM(128), SITE(79201), t126028, uint32_t(4)); }); });
return undefined;
}
// draw 29387
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59253 = c[0]; 
(void)({ const Value t128826 = P15_59253; ({ const Value t128827[] = {({ const Value t128828[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128828, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128826, NM(117), SITE(80299), t128827, uint32_t(4)); }); });
(void)({ const Value t128829 = P15_59253; ({ const Value t128830[] = {({ const Value t128831[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128831, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128829, NM(117), SITE(80300), t128830, uint32_t(4)); }); });
for (Walk t128832(listed({Value(1.0), Value((-1.0))})); t128832.next();) { Value s2_59254 = t128832.now();
{
Value S44_59255 = glue({TX(89), Value((num(s2_59254) * 3.0)), TX(9396), Value((num(s2_59254) * 7.0)), TX(9397), Value((num(s2_59254) * 12.0)), TX(9398), Value((num(s2_59254) * 18.4)), TX(9399), Value((num(s2_59254) * 18.8)), TX(9400), Value((num(s2_59254) * 12.0)), TX(9401), Value((num(s2_59254) * 7.0)), TX(9402), Value((num(s2_59254) * 3.0)), TX(9403)});
(void)({ const Value t128833 = P15_59253; ({ const Value t128834[] = {S44_59255, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128833, NM(116), SITE(80301), t128834, uint32_t(2)); }); });
(void)({ const Value t128835 = P15_59253; ({ const Value t128836[] = {glue({TX(89), Value((num(s2_59254) * 4.0)), TX(9404), Value((num(s2_59254) * 8.0)), TX(9405), Value((num(s2_59254) * 12.0)), TX(9406), Value((num(s2_59254) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128835, NM(117), SITE(80302), t128836, uint32_t(4)); }); });
(void)({ const Value t128837 = P15_59253; ({ const Value t128838[] = {S44_59255, Value(0.3), TX(70), Value(0.7)}; invoke(t128837, NM(117), SITE(80303), t128838, uint32_t(4)); }); });
}
}
(void)({ const Value t128839 = P15_59253; ({ const Value t128840[] = {({ const Value t128841[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128841, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128839, NM(116), SITE(80304), t128840, uint32_t(2)); }); });
(void)({ const Value t128842 = P15_59253; ({ const Value t128843[] = {({ const Value t128844[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128844, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128842, NM(117), SITE(80305), t128843, uint32_t(4)); }); });
(void)({ const Value t128845 = P15_59253; ({ const Value t128846[] = {({ const Value t128847[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128847, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128845, NM(117), SITE(80306), t128846, uint32_t(4)); }); });
(void)({ const Value t128848 = P15_59253; ({ const Value t128849[] = {({ const Value t128850[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128850, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128848, NM(127), SITE(80307), t128849, uint32_t(4)); }); });
return undefined;
}
// rear 30774
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59637 = c[0]; 
Value roof6_59638 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131239 = P15_59637; ({ const Value t131240[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131239, NM(150), SITE(81237), t131240, uint32_t(3)); }); });
(void)({ const Value t131241 = P15_59637; ({ const Value t131242[] = {TX(9873), TX(70)}; invoke(t131241, NM(116), SITE(81238), t131242, uint32_t(2)); }); });
(void)({ const Value t131243[] = {P15_59637, ({ const Value t131244[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131244, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1472), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t131243, uint32_t(5)); });
Value w_59639 = TX(9874);
(void)({ const Value t131245 = P15_59637; ({ const Value t131246[] = {w_59639, TX(120)}; invoke(t131245, NM(129), SITE(81239), t131246, uint32_t(2)); }); });
(void)({ const Value t131247[] = {P15_59637, w_59639, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; call(G.side3_843, undefined, t131247, uint32_t(5)); });
(void)({ const Value t131248 = P15_59637; ({ const Value t131249[] = {w_59639, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.4), TX(1974), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t131248, NM(135), SITE(81240), t131249, uint32_t(4)); }); });
(void)({ const Value t131250 = P15_59637; ({ const Value t131251[] = {w_59639, Value(0.5), TX(123), Value(0.7)}; invoke(t131250, NM(128), SITE(81241), t131251, uint32_t(4)); }); });
(void)({ const Value t131252 = P15_59637; ({ const Value t131253[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t131252, NM(128), SITE(81242), t131253, uint32_t(4)); }); });
(void)({ const Value t131254 = P15_59637; ({ const Value t131255[] = {({ const Value t131256[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t131256, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t131254, NM(116), SITE(81243), t131255, uint32_t(3)); }); });
(void)({ const Value t131257 = P15_59637; ({ const Value t131258[] = {({ const Value t131259[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131259, uint32_t(4)); }), TX(116)}; invoke(t131257, NM(116), SITE(81244), t131258, uint32_t(2)); }); });
(void)({ const Value t131260 = P15_59637; ({ const Value t131261[] = {({ const Value t131262[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131262, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131260, NM(127), SITE(81245), t131261, uint32_t(4)); }); });
Value c2_59640 = ({ const Value t131263[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t131263, uint32_t(1)); });
(void)({ const Value t131264 = P15_59637; ({ const Value t131265[] = {c2_59640, roof6_59638}; invoke(t131264, NM(116), SITE(81246), t131265, uint32_t(2)); }); });
(void)({ const Value t131266 = P15_59637; ({ const Value t131267[] = {c2_59640, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131266, NM(131), SITE(81247), t131267, uint32_t(4)); }); });
(void)({ const Value t131268 = P15_59637; ({ const Value t131269[] = {c2_59640, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131268, NM(127), SITE(81248), t131269, uint32_t(4)); }); });
(void)({ const Value t131270 = P15_59637; ({ const Value t131271[] = {c2_59640, Value(0.5), TX(70), Value(0.8)}; invoke(t131270, NM(117), SITE(81249), t131271, uint32_t(4)); }); });
(void)({ const Value t131272 = P15_59637; ({ const Value t131273[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t131272, NM(117), SITE(81250), t131273, uint32_t(4)); }); });
(void)({ const Value t131274 = P15_59637; ({ const Value t131275[] = {({ const Value t131276[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t131276, uint32_t(3)); }), TX(152)}; invoke(t131274, NM(129), SITE(81251), t131275, uint32_t(2)); }); });
(void)({ const Value t131277 = P15_59637; ({ const Value t131278[] = {({ const Value t131279[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t131279, uint32_t(3)); }), TX(152)}; invoke(t131277, NM(129), SITE(81252), t131278, uint32_t(2)); }); });
Value g_59641 = ({ const Value t131280[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t131280, uint32_t(1)); });
(void)({ const Value t131281 = P15_59637; ({ const Value t131282[] = {g_59641, TX(70)}; invoke(t131281, NM(116), SITE(81253), t131282, uint32_t(2)); }); });
(void)({ const Value t131283 = P15_59637; ({ const Value t131284[] = {g_59641, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131283, NM(127), SITE(81254), t131284, uint32_t(4)); }); });
(void)({ const Value t131285 = P15_59637; ({ const Value t131286[] = {g_59641, Value(1.5), TX(70), Value(1.0)}; invoke(t131285, NM(117), SITE(81255), t131286, uint32_t(4)); }); });
(void)({ const Value t131287 = P15_59637; ({ const Value t131288[] = {g_59641, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t131287, NM(117), SITE(81256), t131288, uint32_t(4)); }); });
Value l_59642 = TX(9877);
(void)({ const Value t131289 = P15_59637; ({ const Value t131290[] = {l_59642, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t131289, NM(127), SITE(81257), t131290, uint32_t(4)); }); });
(void)({ const Value t131291 = P15_59637; ({ const Value t131292[] = {l_59642, Value(0.55), TX(123), Value(0.8)}; invoke(t131291, NM(117), SITE(81258), t131292, uint32_t(4)); }); });
(void)({ const Value t131293 = P15_59637; ({ const Value t131294[] = {TX(9878), TX(116)}; invoke(t131293, NM(116), SITE(81259), t131294, uint32_t(2)); }); });
(void)({ const Value t131295 = P15_59637; ({ const Value t131296[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131295, NM(127), SITE(81260), t131296, uint32_t(4)); }); });
(void)({ const Value t131297 = P15_59637; ({ const Value t131298[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t131297, NM(117), SITE(81261), t131298, uint32_t(4)); }); });
for (Walk t131299(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t131299.next();) { Value x_59645 = t131299.now();
{
(void)({ const Value t131300 = P15_59637; ({ const Value t131301[] = {glue({TX(89), Value((num(x_59645) - 0.8)), TX(9880), Value((num(x_59645) - 0.8)), TX(1), Value((truthy(x_59645) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t131300, NM(117), SITE(81262), t131301, uint32_t(4)); }); });
(void)({ const Value t131302 = P15_59637; ({ const Value t131303[] = {glue({TX(89), add(x_59645, Value(0.8)), TX(9880), add(x_59645, Value(0.8)), TX(1), Value((truthy(x_59645) ? 65.0 : 74.0))}), Value(0.5), TX(1974), Value(0.6)}; invoke(t131302, NM(117), SITE(81263), t131303, uint32_t(4)); }); });
}
}
(void)({ const Value t131304 = P15_59637; ({ const Value t131305[] = {({ const Value t131306[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t131306, uint32_t(3)); }), TX(128)}; invoke(t131304, NM(116), SITE(81264), t131305, uint32_t(2)); }); });
(void)({ const Value t131307 = P15_59637; ({ const Value t131308[] = {TX(9881), TX(116)}; invoke(t131307, NM(116), SITE(81265), t131308, uint32_t(2)); }); });
(void)({ const Value t131309 = P15_59637; ({ const Value t131310[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t131309, NM(117), SITE(81266), t131310, uint32_t(4)); }); });
(void)({ const Value t131311 = P15_59637; ({ const Value t131312[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t131311, NM(117), SITE(81267), t131312, uint32_t(4)); }); });
(void)({ const Value t131313 = P15_59637; ({ const Value t131314[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t131313, NM(136), SITE(81268), t131314, uint32_t(4)); }); });
Value t_59643 = TX(9883);
(void)({ const Value t131315 = P15_59637; ({ const Value t131316[] = {t_59643, TX(70)}; invoke(t131315, NM(129), SITE(81269), t131316, uint32_t(2)); }); });
(void)({ const Value t131317 = P15_59637; ({ const Value t131318[] = {TX(279), TX(9884)}; invoke(t131317, NM(133), SITE(81270), t131318, uint32_t(2)); }); });
(void)({ const Value t131319 = P15_59637; ({ const Value t131320[] = {TX(5218), TX(9885)}; invoke(t131319, NM(133), SITE(81271), t131320, uint32_t(2)); }); });
(void)({ const Value t131321 = P15_59637; ({ const Value t131322[] = {TX(143), TX(9886)}; invoke(t131321, NM(133), SITE(81272), t131322, uint32_t(2)); }); });
{ double x_59646 = 34.6;
for (; (x_59646 < 47.6); (void)(x_59646 = (x_59646 + 1.4))) {
(void)({ const Value t131324 = P15_59637; ({ const Value t131325[] = {glue({TX(89), Value(x_59646), TX(9887), Value(x_59646), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t131324, NM(128), SITE(81273), t131325, uint32_t(4)); }); });
} }
for (Walk t131326(listed({Value(53.0), Value(54.8)})); t131326.next();) { Value y_59647 = t131326.now();
(void)({ const Value t131327 = P15_59637; ({ const Value t131328[] = {glue({TX(9889), y_59647, TX(9890), y_59647}), Value(0.22), TX(70), Value(0.3)}; invoke(t131327, NM(128), SITE(81274), t131328, uint32_t(4)); }); });
}
(void)({ const Value t131329 = P15_59637; ({ const Value t131330[] = {t_59643, Value(0.4), TX(70), Value(0.8)}; invoke(t131329, NM(128), SITE(81275), t131330, uint32_t(4)); }); });
Value b_59644 = TX(9891);
(void)({ const Value t131331 = P15_59637; ({ const Value t131332[] = {b_59644, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131331, NM(116), SITE(81276), t131332, uint32_t(2)); }); });
(void)({ const Value t131333 = P15_59637; ({ const Value t131334[] = {b_59644, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131333, NM(127), SITE(81277), t131334, uint32_t(4)); }); });
(void)({ const Value t131335 = P15_59637; ({ const Value t131336[] = {b_59644, Value(0.45), TX(70), Value(0.7)}; invoke(t131335, NM(117), SITE(81278), t131336, uint32_t(4)); }); });
for (Walk t131337(listed({Value(22.6), Value(29.6)})); t131337.next();) { Value x_59648 = t131337.now();
{
(void)({ const Value t131338 = P15_59637; ({ const Value t131339[] = {({ const Value t131340[] = {x_59648, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131340, uint32_t(3)); }), TX(128)}; invoke(t131338, NM(129), SITE(81279), t131339, uint32_t(2)); }); });
(void)({ const Value t131341 = P15_59637; ({ const Value t131342[] = {({ const Value t131343[] = {x_59648, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131343, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131341, NM(128), SITE(81280), t131342, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 31087
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59708 = c[0]; 
(void)({ const Value t131771[] = {P15_59708, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131771, uint32_t(4)); });
(void)({ const Value t131772 = P15_59708; ({ const Value t131773[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131772, NM(116), SITE(81453), t131773, uint32_t(2)); }); });
(void)({ const Value t131774 = P15_59708; ({ const Value t131775[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131774, NM(116), SITE(81454), t131775, uint32_t(2)); }); });
(void)({ const Value t131776 = P15_59708; ({ const Value t131777[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131776, NM(117), SITE(81455), t131777, uint32_t(4)); }); });
(void)({ const Value t131778 = P15_59708; ({ const Value t131779[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131778, NM(117), SITE(81456), t131779, uint32_t(4)); }); });
Value c2_59709 = TX(9994);
(void)({ const Value t131780 = P15_59708; ({ const Value t131781[] = {c2_59709, TX(70)}; invoke(t131780, NM(116), SITE(81457), t131781, uint32_t(2)); }); });
(void)({ const Value t131782 = P15_59708; ({ const Value t131783[] = {c2_59709, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131782, NM(127), SITE(81458), t131783, uint32_t(4)); }); });
(void)({ const Value t131784 = P15_59708; ({ const Value t131785[] = {c2_59709, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131784, NM(117), SITE(81459), t131785, uint32_t(4)); }); });
(void)({ const Value t131786 = P15_59708; ({ const Value t131787[] = {({ const Value t131788[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131788, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131786, NM(116), SITE(81460), t131787, uint32_t(2)); }); });
for (Walk t131789(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131789.next();) { Value x_59710 = t131789.now();
(void)({ const Value t131790 = P15_59708; ({ const Value t131791[] = {({ const Value t131792[] = {Value((num(x_59710) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131792, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131790, NM(116), SITE(81461), t131791, uint32_t(2)); }); });
}
(void)({ const Value t131793[] = {P15_59708, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131793, uint32_t(7)); });
(void)({ const Value t131794[] = {P15_59708, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131794, uint32_t(4)); });
(void)({ const Value t131795[] = {P15_59708, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131795, uint32_t(7)); });
(void)({ const Value t131796[] = {P15_59708, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131796, uint32_t(7)); });
(void)({ const Value t131797[] = {P15_59708, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131797, uint32_t(7)); });
(void)({ const Value t131798 = P15_59708; ({ const Value t131799[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131798, NM(117), SITE(81462), t131799, uint32_t(4)); }); });
(void)({ const Value t131800 = P15_59708; ({ const Value t131801[] = {({ const Value t131802[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131802, uint32_t(5)); }), TX(70)}; invoke(t131800, NM(116), SITE(81463), t131801, uint32_t(2)); }); });
(void)({ const Value t131803 = P15_59708; ({ const Value t131804[] = {({ const Value t131805[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131805, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131803, NM(116), SITE(81464), t131804, uint32_t(2)); }); });
(void)({ const Value t131806 = P15_59708; ({ const Value t131807[] = {({ const Value t131808[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131808, uint32_t(5)); }), TX(70)}; invoke(t131806, NM(116), SITE(81465), t131807, uint32_t(2)); }); });
(void)({ const Value t131809 = P15_59708; ({ const Value t131810[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131809, NM(116), SITE(81466), t131810, uint32_t(2)); }); });
(void)({ const Value t131811 = P15_59708; ({ const Value t131812[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131811, NM(117), SITE(81467), t131812, uint32_t(4)); }); });
for (Walk t131813(listed({Value(37.0), Value(46.4), Value(55.8)})); t131813.next();) { Value x_59711 = t131813.now();
{
(void)({ const Value t131814 = P15_59708; ({ const Value t131815[] = {({ const Value t131816[] = {x_59711, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131816, uint32_t(3)); }), TX(70)}; invoke(t131814, NM(116), SITE(81468), t131815, uint32_t(2)); }); });
(void)({ const Value t131817 = P15_59708; ({ const Value t131818[] = {({ const Value t131819[] = {x_59711, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131819, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131817, NM(117), SITE(81469), t131818, uint32_t(4)); }); });
(void)({ const Value t131820 = P15_59708; ({ const Value t131821[] = {({ const Value t131822[] = {Value((num(x_59711) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131822, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131820, NM(116), SITE(81470), t131821, uint32_t(2)); }); });
}
}
(void)({ const Value t131823[] = {P15_59708, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131823, uint32_t(5)); });
return undefined;
}
// T6 31640
Value f9015(double d_59891) { 
return glue({TX(89), Value((14.4 - d_59891)), TX(1), Value((77.0 + d_59891)), TX(124), Value((13.8 - d_59891)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59891)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59891)), TX(1), Value((71.6 - d_59891)), TX(10144), Value((71.4 - d_59891)), TX(10145), Value((71.2 - d_59891)), TX(10146), Value((69.6 - d_59891)), TX(10139), Value((69.4 - d_59891)), TX(69), Value((79.6 + d_59891)), TX(1), Value((69.6 - d_59891)), TX(124), Value((80.8 + d_59891)), TX(10147), Value((81.4 + d_59891)), TX(9259), Value((81.2 + d_59891)), TX(1), Value((77.4 + d_59891)), TX(9279), Value((78.0 + d_59891)), TX(10148), Value((78.0 + d_59891)), TX(477), Value((77.2 + d_59891)), TX(10149), Value((77.1 + d_59891)), TX(91)});
}
// function 35441
Value w9193(const Call& c) { (void)c;   const Value X_61060 = c.fn->held_()[0]; const Value L5_61059 = c.fn->held_()[1];  const Value t139639 = listOf(c[0]); Value x_61068 = element(t139639, 0.0); Value d_61069 = element(t139639, 1.0); 
return listed({Value(Jmin(num(x_61068), (num(({ const Value t139640[] = {Value((num(L5_61059) - num(d_61069)))}; call(X_61060, undefined, t139640, uint32_t(1)); })) * 0.97))), Value((num(L5_61059) - num(d_61069)))});
}
// U 35741
Value w9251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61340 = c[0]; Value k_61341 = c[1]; 
Value q2_61342 = get(self, NM(779), SITE(84390)); const Value t140130 = listOf(get(q2_61342, NM(191), SITE(84391))); Value uf_61343 = element(t140130, 0.0); Value vf_61344 = element(t140130, 1.0); const Value t140131 = listOf(get(q2_61342, NM(13), SITE(84392))); Value ut_61345 = element(t140131, 0.0); Value vt_61346 = element(t140131, 1.0); const Value t140133 = listOf(({ const Value t140132 = get(q2_61342, NM(62), SITE(84393)); truthy(t140132) ? t140132 : listed({Value(9.0), Value(12.0)}); })); Value wf_61347 = element(t140133, 0.0); Value wt_61348 = element(t140133, 1.0);
return listed({Value(({ Value t140139 = ({ Value t140137 = ({ const Value t140134[] = {uf_61343, ut_61345, t_61340}; call(G.mix5_947, undefined, t140134, uint32_t(3)); }); add(t140137, Value(({ Value t140136 = ({ const Value t140135[] = {wf_61347, wt_61348, t_61340}; call(G.mix5_947, undefined, t140135, uint32_t(3)); }); (num(t140136) * (0.3 + (0.7 * num(k_61341)))); }))); }); (num(t140139) - (num(({ const Value t140138 = get(q2_61342, NM(1966), SITE(84394)); truthy(t140138) ? t140138 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61340)))))); })), add(vf_61344, Value(((num(vt_61346) - num(vf_61344)) * num(t_61340))))});
}
// door 36415
Value w9302(const Call& c) { (void)c;     Value D11_61555 = c[0]; 
(void)({ const Value t141035 = D11_61555; ({ const Value t141036[] = {TX(11438), Value(0.4), TX(70), Value(0.7)}; invoke(t141035, NM(117), SITE(84853), t141036, uint32_t(4)); }); });
(void)({ const Value t141037 = D11_61555; ({ const Value t141038[] = {TX(11439), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t141037, NM(116), SITE(84854), t141038, uint32_t(2)); }); });
(void)({ const Value t141039 = D11_61555; ({ const Value t141040[] = {TX(11439), listed({listed({Value(0.0), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t141039, NM(127), SITE(84855), t141040, uint32_t(2)); }); });
(void)({ const Value t141041 = D11_61555; ({ const Value t141042[] = {TX(11439), Value(0.4), TX(70), Value(0.75)}; invoke(t141041, NM(48), SITE(84856), t141042, uint32_t(4)); }); });
(void)({ const Value t141043 = D11_61555; ({ const Value t141044[] = {TX(11440), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t141043, NM(116), SITE(84857), t141044, uint32_t(4)); }); });
(void)({ const Value t141045 = D11_61555; ({ const Value t141046[] = {TX(11441), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t141045, NM(116), SITE(84858), t141046, uint32_t(4)); }); });
(void)({ const Value t141047 = D11_61555; ({ const Value t141048[] = {TX(11442), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t141047, NM(117), SITE(84859), t141048, uint32_t(5)); }); });
(void)({ const Value t141049 = D11_61555; ({ const Value t141050[] = {TX(11443), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t141049, NM(117), SITE(84860), t141050, uint32_t(5)); }); });
(void)({ const Value t141051 = D11_61555; ({ const Value t141052[] = {({ const Value t141053 = D11_61555; ({ const Value t141054[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t141053, NM(15), SITE(84861), t141054, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t141051, NM(116), SITE(84862), t141052, uint32_t(2)); }); });
for (Walk t141055(listed({Value(2.0), Value(3.6)})); t141055.next();) { Value r4_61556 = t141055.now();
(void)({ const Value t141056 = D11_61555; ({ const Value t141057[] = {({ const Value t141058 = D11_61555; ({ const Value t141059[] = {Value(15.0), Value(24.6), r4_61556}; invoke(t141058, NM(15), SITE(84863), t141059, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t141056, NM(48), SITE(84864), t141057, uint32_t(4)); }); });
}
(void)({ const Value t141060 = D11_61555; ({ const Value t141061[] = {TX(11444), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141060, NM(116), SITE(84865), t141061, uint32_t(2)); }); });
(void)({ const Value t141062 = D11_61555; ({ const Value t141063[] = {TX(11444), Value(0.35), TX(70), Value(0.8)}; invoke(t141062, NM(48), SITE(84866), t141063, uint32_t(4)); }); });
return undefined;
}
// constructor 37686
Value w9388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142396 = construct(global(NM(653), SITE(85582)), nullptr, uint32_t(0)); set(self, NM(302), t142396, SITE(85583)); t142396; });
(void)({ const double t142397 = 0.0; set(self, NM(2649), Value(t142397), SITE(85584)); t142397; });
(void)({ const double t142398 = 0.0; set(self, NM(126), Value(t142398), SITE(85585)); t142398; });
return self;
}
// Y 39299
double f9474(Value b_62214, Value y_62206, Value m3_62207) { 
return (num(y_62206) - (num(b_62214) * num(m3_62207)));
}
Value w9474(const Call& c) { (void)c; const Value y_62206 = c.fn->held_()[0]; const Value m3_62207 = c.fn->held_()[1]; return Value(f9474(c[0], y_62206, m3_62207)); }
// function 39638
Value w9506(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62457 = c.fn->held_()[0];  Value K2_62458 = c[0]; Value n3_62459 = c[1]; Value z_62460 = c[2]; Value i0_62461 = c[3]; Value N8_62462 = c[4]; Value x02_62463 = c[5]; Value dx_62464 = c[6]; Value SP_62465 = c[7]; Value Y_62466 = c[8]; 
if (truthy(({ const bool t143659 = equal(z_62460, Value(150.0)); !t143659 ? Value(t143659) : ({ const Value t143658 = get(({ Value t143656 = get(K2_62458, NM(619), SITE(86500)); element(t143656, get(K2_62458, NM(620), SITE(86501))); }), NM(90), SITE(86502)); truthy(t143658) ? t143658 : get(({ Value t143657 = get(K2_62458, NM(619), SITE(86503)); element(t143657, get(K2_62458, NM(622), SITE(86504))); }), NM(90), SITE(86505)); }); }))) {
(void)f487(K2_62458, i0_62461, N8_62462, x02_62463, dx_62464, SP_62465, Y_62466);
}
if (truthy(({ const bool t143663 = equal(z_62460, Value(95.0)); !t143663 ? Value(t143663) : ({ const Value t143662 = get(({ Value t143660 = get(K2_62458, NM(619), SITE(86506)); element(t143660, get(K2_62458, NM(620), SITE(86507))); }), NM(90), SITE(86508)); truthy(t143662) ? t143662 : get(({ Value t143661 = get(K2_62458, NM(619), SITE(86509)); element(t143661, get(K2_62458, NM(622), SITE(86510))); }), NM(90), SITE(86511)); }); }))) {
(void)f496(K2_62458, i0_62461, N8_62462, x02_62463, dx_62464, SP_62465, Y_62466);
}
Value R6_62467 = ({ const Value t143664[] = {K2_62458}; call(G.river_1106, undefined, t143664, uint32_t(1)); });
if (!truthy(R6_62467)) {
return undefined;
}
if (equal(z_62460, Value(53.0))) {
{
double G23_62492 = 44.0; double m3_62493 = ({ Value t143665 = get(K2_62458, NM(116), SITE(86512)); (num(t143665) / num(add(Value(54.0), get(K2_62458, NM(517), SITE(86513))))); });
{ Box* i_62494 = box(Value(std::floor(((num(get(K2_62458, NM(103), SITE(86514))) - 110.0) / G23_62492))));
for (bool t143666 = false;; t143666 = true) { if (t143666) { i_62494 = box(i_62494->v); (i_62494->v = Value((num(i_62494->v) + 1.0)));
 } if (!({ Value t143667 = i_62494->v; less(t143667, Value(std::ceil((num(add(get(K2_62458, NM(103), SITE(86515)), Value(200.0))) / G23_62492))), 2); })) break;
{
double X_62495 = (num(add(i_62494->v, Value(0.5))) * G23_62492);
if ((({ Value t143669 = ({ const Value t143668[] = {K2_62458, Value((X_62495 + 27.0))}; call(G.PX0_1111, undefined, t143668, uint32_t(2)); }); less(t143669, Value((num(get(get(K2_62458, NM(488), SITE(86516)), NM(7), SITE(86517))) - 20.0)), 0); }) || ({ Value t143671 = ({ const Value t143670[] = {K2_62458, Value((X_62495 - 27.0))}; call(G.PX0_1111, undefined, t143670, uint32_t(2)); }); less(t143671, add(get(K2_62458, NM(526), SITE(86518)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t143680 = ({ const bool t143677 = (less(({ const Value t143672[] = {get(get(K2_62458, NM(515), SITE(86519)), NM(516), SITE(86520)), Value(X_62495)}; call(terrace4_62457, undefined, t143672, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t143673 = get(K2_62458, NM(515), SITE(86521)); ({ const Value t143674[] = {Value(X_62495), Value(function(w9507, "", 1, {}, 2))}; invoke(t143673, NM(267), SITE(86522), t143674, uint32_t(2)); }); }), Value(0.9), 0)); t143677 ? Value(t143677) : ({ const Value t143675 = get(K2_62458, NM(450), SITE(86523)); ({ const Value t143676[] = {Value(function(w9508, "", 1, {Value(X_62495)}, 2))}; invoke(t143675, NM(73), SITE(86524), t143676, uint32_t(1)); }); }); }); truthy(t143680) ? t143680 : Value(!truthy(({ const Value t143678 = K2_62458; ({ const Value t143679[] = {Value(X_62495), Value(45.0)}; invoke(t143678, NM(530), SITE(86525), t143679, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t143684 = made(SHAPE(1222), {i_62494->v}); f500(K2_62458, t143684, made(SHAPE(1515), {Value(m3_62493), Value(X_62495), Value(54.0), Value(function(w9509, "r", 1, {K2_62458, Value(reinterpret_cast<uint64_t>(i_62494), 0)}, 2)), ({ const Value t143681[] = {K2_62458, Value(X_62495)}; call(G.ground2_1112, undefined, t143681, uint32_t(2)); }), ({ const Value t143682 = K2_62458; ({ const Value t143683[] = {get(K2_62458, NM(49), SITE(86526)), Value(0.8)}; invoke(t143682, NM(479), SITE(86527), t143683, uint32_t(2)); }); }), Value(function(w9510, "fill", 1, {K2_62458}, 2))})); });
}
} }
return undefined;
}
}
const Value t143685 = K2_62458; needObject(t143685); Value c2_62468 = get(t143685, NM(186), SITE(86528)); Value L5_62469 = get(t143685, NM(207), SITE(86529)); Value world_62470 = get(t143685, NM(515), SITE(86530)); Value land3_62471 = get(t143685, NM(104), SITE(86531)); Value PX_62472 = get(t143685, NM(523), SITE(86532)); Value PY_62473 = get(t143685, NM(524), SITE(86533)); Value css12_62474 = get(t143685, NM(479), SITE(86534)); Value mixc18_62475 = get(t143685, NM(480), SITE(86535)); Value tone3_62476 = get(t143685, NM(372), SITE(86536)); Value box11_62477 = get(t143685, NM(488), SITE(86537)); Value right3_62478 = get(t143685, NM(526), SITE(86538)); Value f3_62479 = get(t143685, NM(116), SITE(86539)); Value dz_62480 = get(t143685, NM(517), SITE(86540)); double doy_62481 = Jmod(num(({ Value t143686 = get(world_62470, NM(576), SITE(86541)); add(t143686, Value((num(get(get(K2_62458, NM(268), SITE(86542)), NM(174), SITE(86543))) / 24.0))); })), 365.0);
if (((equal(z_62460, Value(900.0)) || equal(z_62460, Value(1800.0))) || equal(z_62460, Value(480.0)))) {
{
double z2_62500 = (equal(z_62460, Value(1800.0)) ? 900.0 : (equal(z_62460, Value(900.0)) ? 480.0 : 260.0)); double W9_62501 = (equal(z_62460, Value(1800.0)) ? 300.0 : (equal(z_62460, Value(900.0)) ? 150.0 : 90.0)); double a2_62502 = (std::floor(((num(i0_62461) * num(dx_62464)) / W9_62501)) - 1.0); double b_62503 = (std::ceil(((num(add(i0_62461, N8_62462)) * num(dx_62464)) / W9_62501)) + 1.0); double dx2_62505 = ((num(get(K2_62458, NM(1598), SITE(86544))) * z2_62500) / num(f3_62479)); Value vine2_62507 = ({ const Value t143687[] = {Value(doy_62481)}; call(G.VINES_1110, undefined, t143687, uint32_t(1)); }); double wide4_62508 = (((equal(z_62460, Value(480.0)) && !truthy(get(({ Value t143688 = get(K2_62458, NM(619), SITE(86545)); element(t143688, get(K2_62458, NM(620), SITE(86546))); }), NM(1986), SITE(86547)))) && !truthy(get(({ Value t143689 = get(K2_62458, NM(619), SITE(86548)); element(t143689, get(K2_62458, NM(622), SITE(86549))); }), NM(1986), SITE(86550)))) ? 0.4 : 0.9);
{ Box* i_62513 = box(Value(a2_62502));
for (bool t143690 = false;; t143690 = true) { if (t143690) { i_62513 = box(i_62513->v); (i_62513->v = Value((num(i_62513->v) + 1.0)));
 } if (!less(i_62513->v, Value(b_62503), 2)) break;
{
double X_62514 = (num(i_62513->v) * W9_62501);
if ((less(f9513(0.0, world_62470, i_62513, n3_62459), Value(wide4_62508), 1) || !truthy(({ const Value t143691 = world_62470; ({ const Value t143692[] = {Value((X_62514 + (W9_62501 / 2.0))), Value(function(w9514, "", 1, {}, 2))}; invoke(t143691, NM(267), SITE(86551), t143692, uint32_t(2)); }); })))) {
continue;
}
double xb_62516 = (X_62514 + (W9_62501 * (0.82 + (0.18 * num(f9513(1.0, world_62470, i_62513, n3_62459)))))); double top4_62517 = (equal(z_62460, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9513(2.0, world_62470, i_62513, n3_62459))))); double low9_62518 = (equal(z_62460, Value(480.0)) ? 0.6 : 0.97); Value L1_62519 = ({ const Value t143693[] = {Value(X_62514), z_62460}; call(PX_62472, undefined, t143693, uint32_t(2)); }); Value R1_62520 = ({ const Value t143694[] = {Value(xb_62516), z_62460}; call(PX_62472, undefined, t143694, uint32_t(2)); }); Value l2_62521 = ({ const Value t143695[] = {Value(X_62514), Value(z2_62500)}; call(PX_62472, undefined, t143695, uint32_t(2)); }); Value r22_62522 = ({ const Value t143696[] = {Value(xb_62516), Value(z2_62500)}; call(PX_62472, undefined, t143696, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62520), num(r22_62522))), get(box11_62477, NM(7), SITE(86552)), 0) || less(Value(Jmin(num(L1_62519), num(l2_62521))), right3_62478, 1))) {
continue;
}
Value ya_62523 = f9511(X_62514, dx_62464, i0_62461, N8_62462, Y_62466); Value yb_62524 = f9511(xb_62516, dx_62464, i0_62461, N8_62462, Y_62466); Value yc_62525 = f9512(X_62514, PY_62473, land3_62471, n3_62459, f3_62479, dx2_62505, z2_62500); Value yd_62526 = f9512(xb_62516, PY_62473, land3_62471, n3_62459, f3_62479, dx2_62505, z2_62500);
if ((less(yc_62525, add(ya_62523, Value(5.0)), 0) || less(yd_62526, add(yb_62524, Value(5.0)), 0))) {
continue;
}
Value q2_62527 = ({ const Value t143697 = K2_62458; ({ const Value t143698[] = {({ const Value t143699 = L5_62469; ({ const Value t143700[] = {({ const Value t143701[] = {Value(double(i32((num(f9513(3.0, world_62470, i_62513, n3_62459)) * 3.0)) | i32(0.0)))}; call(vine2_62507, undefined, t143701, uint32_t(1)); })}; invoke(t143699, NM(193), SITE(86553), t143700, uint32_t(1)); }); })}; invoke(t143697, NM(512), SITE(86554), t143698, uint32_t(1)); }); }); Value col_62528 = ({ const Value t143702[] = {z_62460, q2_62527}; call(tone3_62476, undefined, t143702, uint32_t(2)); });
(void)({ const Value t143703 = c2_62468; invoke(t143703, NM(119), SITE(86555), nullptr, uint32_t(0)); });
for (Walk t143704(listed({listed({Value(0.0), Value(top4_62517)}), listed({Value(0.5), Value((top4_62517 - 0.05))}), listed({Value(1.0), Value((top4_62517 + 0.05))}), listed({Value(1.0), Value(low9_62518)}), listed({Value(0.0), Value(low9_62518)})})); t143704.next();) { const Value t143705 = listOf(t143704.now()); Value u_62536 = element(t143705, 0.0); Value v_62537 = element(t143705, 1.0);
(void)({ const Value t143706 = c2_62468; ({ Arr* t143707 = array(1); spread(t143707, f9515(u_62536, v_62537, L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143707r = invoke(t143706, NM(276), SITE(86556), t143707->a, uint32_t(t143707->n)); keep(t143707); t143707r; }); });
}
(void)({ const Value t143708 = c2_62468; invoke(t143708, NM(277), SITE(86557), nullptr, uint32_t(0)); });
(void)({ const Value t143710 = ({ const Value t143709[] = {col_62528, Value(0.95)}; call(css12_62474, undefined, t143709, uint32_t(2)); }); set(c2_62468, NM(27), t143710, SITE(86558)); t143710; });
(void)({ const Value t143711[] = {Value(function(w9516, "", 0, {c2_62468}, 2))}; call(G.plain2_1077, undefined, t143711, uint32_t(1)); });
double w_62530 = std::fabs((num(R1_62520) - num(L1_62519))); Value k_62531 = ({ const Value t143712[] = {Value(Jround((w_62530 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t143712, uint32_t(3)); });
(void)({ const Value t143713 = c2_62468; invoke(t143713, NM(119), SITE(86559), nullptr, uint32_t(0)); });
{ double e_62538 = 1.0;
for (; less(Value(e_62538), k_62531, 0); (e_62538 = (e_62538 + 1.0))) {
{
double u_62539 = (e_62538 / num(k_62531));
(void)({ const Value t143715 = c2_62468; ({ Arr* t143716 = array(1); spread(t143716, f9515(Value(u_62539), Value(top4_62517), L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143716r = invoke(t143715, NM(326), SITE(86560), t143716->a, uint32_t(t143716->n)); keep(t143716); t143716r; }); });
(void)({ const Value t143717 = c2_62468; ({ Arr* t143718 = array(1); spread(t143718, f9515(Value((u_62539 + (0.04 * (num(f9513(4.0, world_62470, i_62513, n3_62459)) - 0.5)))), Value(low9_62518), L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143718r = invoke(t143717, NM(276), SITE(86561), t143718->a, uint32_t(t143718->n)); keep(t143718); t143718r; }); });
}
} }
(void)({ const Value t143721 = ({ const Value t143719[] = {({ const Value t143720[] = {col_62528, get(L5_62469, NM(104), SITE(86562)), Value(0.55)}; call(mixc18_62475, undefined, t143720, uint32_t(3)); }), Value(0.55)}; call(css12_62474, undefined, t143719, uint32_t(2)); }); set(c2_62468, NM(289), t143721, SITE(86563)); t143721; });
(void)({ const double t143722 = 0.8; set(c2_62468, NM(290), Value(t143722), SITE(86564)); t143722; });
(void)({ const Value t143723 = c2_62468; invoke(t143723, NM(291), SITE(86565), nullptr, uint32_t(0)); });
if ((equal(z_62460, Value(900.0)) && less(f9513(5.0, world_62470, i_62513, n3_62459), Value(0.75), 0))) {
{
(void)({ const Value t143724 = c2_62468; invoke(t143724, NM(119), SITE(86566), nullptr, uint32_t(0)); });
for (Walk t143725(listed({Value(0.42), Value(0.7)})); t143725.next();) { Value v_62540 = t143725.now();
{
(void)({ const Value t143726 = c2_62468; ({ Arr* t143727 = array(1); spread(t143727, f9515(Value(0.0), v_62540, L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143727r = invoke(t143726, NM(326), SITE(86567), t143727->a, uint32_t(t143727->n)); keep(t143727); t143727r; }); });
(void)({ const Value t143728 = c2_62468; ({ Arr* t143729 = array(1); spread(t143729, f9515(Value(0.5), add(v_62540, Value((0.03 * num(f9513(6.0, world_62470, i_62513, n3_62459))))), L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143729r = invoke(t143728, NM(276), SITE(86568), t143729->a, uint32_t(t143729->n)); keep(t143729); t143729r; }); });
(void)({ const Value t143730 = c2_62468; ({ Arr* t143731 = array(1); spread(t143731, f9515(Value(1.0), v_62540, L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143731r = invoke(t143730, NM(276), SITE(86569), t143731->a, uint32_t(t143731->n)); keep(t143731); t143731r; }); });
}
}
(void)({ const Value t143736 = ({ const Value t143732[] = {({ const Value t143733[] = {z_62460, ({ const Value t143734 = L5_62469; ({ const Value t143735[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t143734, NM(193), SITE(86570), t143735, uint32_t(1)); }); })}; call(tone3_62476, undefined, t143733, uint32_t(2)); }), Value(0.8)}; call(css12_62474, undefined, t143732, uint32_t(2)); }); set(c2_62468, NM(289), t143736, SITE(86571)); t143736; });
(void)({ const double t143737 = 1.0; set(c2_62468, NM(290), Value(t143737), SITE(86572)); t143737; });
(void)({ const Value t143738 = c2_62468; invoke(t143738, NM(291), SITE(86573), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62460, Value(260.0))) {
return undefined;
}
Value top3_62482 = Value(array()); double step5_62483 = 8.0;
bool any2_62484 = false;
{ double i_62541 = std::floor((num(({ Value t143743 = get(K2_62458, NM(103), SITE(86574)); add(t143743, Value((({ double t143742 = ({ double t143741 = (num(get(box11_62477, NM(7), SITE(86575))) - 20.0); (t143741 - num(({ const Value t143740[] = {get(K2_62458, NM(103), SITE(86576)), Value(300.0)}; call(PX_62472, undefined, t143740, uint32_t(2)); }))); }); (t143742 * num(add(Value(300.0), dz_62480))); }) / num(f3_62479)))); })) / step5_62483)); Value x_62542 = Value((-9000000000.0));
for (; ({ Value t143744 = x_62542; less(t143744, add(right3_62478, Value(20.0)), 2); }); (i_62541 = (i_62541 + 1.0))) {
{
(void)(x_62542 = ({ const Value t143745[] = {Value((i_62541 * step5_62483)), Value(300.0)}; call(PX_62472, undefined, t143745, uint32_t(2)); }));
Value zf_62543 = Value(300.0);
{ double e_62546 = 0.0;
for (; (e_62546 < 2.0); (e_62546 = (e_62546 + 1.0))) {
{
Value X2_62547 = ({ Value t143750 = get(K2_62458, NM(103), SITE(86577)); add(t143750, Value((({ double t143749 = ({ Value t143748 = x_62542; (num(t143748) - num(({ const Value t143747[] = {get(K2_62458, NM(103), SITE(86578)), Value(30.0)}; call(PX_62472, undefined, t143747, uint32_t(2)); }))); }); (t143749 * num(add(zf_62543, dz_62480))); }) / num(f3_62479)))); });
(void)(zf_62543 = ({ const Value t143751[] = {world_62470, X2_62547}; call(G.far3_1114, undefined, t143751, uint32_t(2)); }));
}
} }
Value X_62544 = ({ Value t143755 = get(K2_62458, NM(103), SITE(86579)); add(t143755, Value((({ double t143754 = ({ Value t143753 = x_62542; (num(t143753) - num(({ const Value t143752[] = {get(K2_62458, NM(103), SITE(86580)), Value(30.0)}; call(PX_62472, undefined, t143752, uint32_t(2)); }))); }); (t143754 * num(add(zf_62543, dz_62480))); }) / num(f3_62479)))); }); Value y_62545 = ({ const Value t143756[] = {get(R6_62467, NM(677), SITE(86581)), zf_62543}; call(PY_62473, undefined, t143756, uint32_t(2)); });
if (less(zf_62543, Value(84.0), 1)) {
(void)(any2_62484 = true);
}
(void)({ const Value t143757 = top3_62482; ({ const Value t143758[] = {listed({x_62542, y_62545, X_62544})}; invoke(t143757, NM(2), SITE(86582), t143758, uint32_t(1)); }); });
}
} }
if (!any2_62484) {
return undefined;
}
Value y12_62485 = ({ const Value t143759[] = {get(R6_62467, NM(677), SITE(86583)), Value(78.0)}; call(PY_62473, undefined, t143759, uint32_t(2)); }); double y02_62486 = num(({ const Value t143760 = global(NM(14), SITE(86584)); ({ Arr* t143761 = array(1); spread(t143761, ({ const Value t143762 = top3_62482; ({ const Value t143763[] = {Value(function(w9517, "", 1, {}, 2))}; invoke(t143762, NM(16), SITE(86585), t143763, uint32_t(1)); }); })); const Value t143761r = invoke(t143760, NM(134), SITE(86586), t143761->a, uint32_t(t143761->n)); keep(t143761); t143761r; }); })); Value g_62487 = ({ const Value t143764 = c2_62468; ({ const Value t143765[] = {Value(0.0), Value(y02_62486), Value(0.0), Value(Jmax(num(y12_62485), (y02_62486 + 4.0)))}; invoke(t143764, NM(301), SITE(86587), t143765, uint32_t(4)); }); }); Value slope2_62488 = ({ const Value t143766[] = {({ const Value t143767[] = {Value(500.0)}; call(tone3_62476, undefined, t143767, uint32_t(1)); }), get(L5_62469, NM(104), SITE(86588)), Value(0.35)}; call(mixc18_62475, undefined, t143766, uint32_t(3)); }); Value sky3_62489 = ({ const Value t143768[] = {get(L5_62469, NM(13), SITE(86589)), get(L5_62469, NM(506), SITE(86590)), Value(0.55)}; call(mixc18_62475, undefined, t143768, uint32_t(3)); }); Value body3_62490 = ({ const Value t143769 = get(R6_62467, NM(168), SITE(86591)); truthy(t143769) ? t143769 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62491 = ({ const Value t143770[] = {sky3_62489, ({ const Value t143771 = L5_62469; ({ const Value t143772[] = {body3_62490}; invoke(t143771, NM(193), SITE(86592), t143772, uint32_t(1)); }); }), Value((truthy(get(R6_62467, NM(168), SITE(86593))) ? 0.62 : 0.45))}; call(mixc18_62475, undefined, t143770, uint32_t(3)); });
(void)({ const Value t143773 = g_62487; ({ const Value t143774[] = {Value(0.0), ({ const Value t143775[] = {({ const Value t143776[] = {slope2_62488, deep4_62491, Value((truthy(get(R6_62467, NM(168), SITE(86594))) ? 0.6 : 0.25))}; call(mixc18_62475, undefined, t143776, uint32_t(3)); })}; call(css12_62474, undefined, t143775, uint32_t(1)); })}; invoke(t143773, NM(45), SITE(86595), t143774, uint32_t(2)); }); });
(void)({ const Value t143777 = g_62487; ({ const Value t143778[] = {Value(0.3), ({ const Value t143779[] = {({ const Value t143780[] = {slope2_62488, deep4_62491, Value((truthy(get(R6_62467, NM(168), SITE(86596))) ? 0.88 : 0.72))}; call(mixc18_62475, undefined, t143780, uint32_t(3)); })}; call(css12_62474, undefined, t143779, uint32_t(1)); })}; invoke(t143777, NM(45), SITE(86597), t143778, uint32_t(2)); }); });
(void)({ const Value t143781 = g_62487; ({ const Value t143782[] = {Value(0.75), ({ const Value t143783[] = {deep4_62491}; call(css12_62474, undefined, t143783, uint32_t(1)); })}; invoke(t143781, NM(45), SITE(86598), t143782, uint32_t(2)); }); });
(void)({ const Value t143784 = g_62487; ({ const Value t143785[] = {Value(1.0), ({ const Value t143786[] = {({ const Value t143787[] = {deep4_62491, get(L5_62469, NM(104), SITE(86599)), Value(0.3)}; call(mixc18_62475, undefined, t143787, uint32_t(3)); })}; call(css12_62474, undefined, t143786, uint32_t(1)); })}; invoke(t143784, NM(45), SITE(86600), t143785, uint32_t(2)); }); });
(void)({ const Value t143788 = c2_62468; invoke(t143788, NM(119), SITE(86601), nullptr, uint32_t(0)); });
(void)({ const Value t143789 = c2_62468; ({ const Value t143790[] = {element(element(top3_62482, 0.0), 0.0), y12_62485}; invoke(t143789, NM(326), SITE(86602), t143790, uint32_t(2)); }); });
for (Walk t143791(top3_62482); t143791.next();) { const Value t143792 = listOf(t143791.now()); Value x_62549 = element(t143792, 0.0); Value y_62550 = element(t143792, 1.0);
(void)({ const Value t143793 = c2_62468; ({ const Value t143794[] = {x_62549, y_62550}; invoke(t143793, NM(276), SITE(86603), t143794, uint32_t(2)); }); });
}
(void)({ const Value t143795 = c2_62468; ({ const Value t143796[] = {element(({ const Value t143797 = top3_62482; ({ const Value t143798[] = {Value((-1.0))}; invoke(t143797, NM(81), SITE(86604), t143798, uint32_t(1)); }); }), 0.0), y12_62485}; invoke(t143795, NM(276), SITE(86605), t143796, uint32_t(2)); }); });
(void)({ const Value t143799 = c2_62468; invoke(t143799, NM(277), SITE(86606), nullptr, uint32_t(0)); });
(void)({ const Value t143800 = g_62487; set(c2_62468, NM(27), t143800, SITE(86607)); t143800; });
(void)({ const Value t143801 = c2_62468; invoke(t143801, NM(204), SITE(86608), nullptr, uint32_t(0)); });
(void)f472(K2_62458, MISSING);
(void)({ const Value t143802 = c2_62468; invoke(t143802, NM(119), SITE(86609), nullptr, uint32_t(0)); });
(void)({ const Value t143803 = top3_62482; ({ const Value t143804[] = {Value(function(w9518, "", 2, {c2_62468}, 2))}; invoke(t143803, NM(21), SITE(86610), t143804, uint32_t(1)); }); });
(void)({ const Value t143807 = ({ const Value t143805[] = {({ const Value t143806[] = {get(K2_62458, NM(49), SITE(86611)), slope2_62488, Value(0.3)}; call(mixc18_62475, undefined, t143806, uint32_t(3)); }), Value(0.6)}; call(css12_62474, undefined, t143805, uint32_t(2)); }); set(c2_62468, NM(289), t143807, SITE(86612)); t143807; });
(void)({ const double t143808 = 0.9; set(c2_62468, NM(290), Value(t143808), SITE(86613)); t143808; });
(void)({ const Value t143809 = c2_62468; invoke(t143809, NM(291), SITE(86614), nullptr, uint32_t(0)); });
(void)({ const Value t143810 = c2_62468; invoke(t143810, NM(35), SITE(86615), nullptr, uint32_t(0)); });
(void)({ const Value t143811 = c2_62468; invoke(t143811, NM(119), SITE(86616), nullptr, uint32_t(0)); });
(void)({ const Value t143812 = c2_62468; ({ const Value t143813[] = {element(element(top3_62482, 0.0), 0.0), y12_62485}; invoke(t143812, NM(326), SITE(86617), t143813, uint32_t(2)); }); });
for (Walk t143814(top3_62482); t143814.next();) { const Value t143815 = listOf(t143814.now()); Value x_62554 = element(t143815, 0.0); Value y_62555 = element(t143815, 1.0);
(void)({ const Value t143816 = c2_62468; ({ const Value t143817[] = {x_62554, y_62555}; invoke(t143816, NM(276), SITE(86618), t143817, uint32_t(2)); }); });
}
(void)({ const Value t143818 = c2_62468; ({ const Value t143819[] = {element(({ const Value t143820 = top3_62482; ({ const Value t143821[] = {Value((-1.0))}; invoke(t143820, NM(81), SITE(86619), t143821, uint32_t(1)); }); }), 0.0), y12_62485}; invoke(t143818, NM(276), SITE(86620), t143819, uint32_t(2)); }); });
(void)({ const Value t143822 = c2_62468; invoke(t143822, NM(121), SITE(86621), nullptr, uint32_t(0)); });
(void)({ const Value t143823[] = {K2_62458, made(SHAPE(525), {get(R6_62467, NM(677), SITE(86622)), Value(80.0), Value(Jmax(120.0, num(({ const Value t143824 = global(NM(14), SITE(86623)); ({ Arr* t143825 = array(1); spread(t143825, ({ const Value t143826 = top3_62482; ({ const Value t143827[] = {Value(function(w9519, "", 1, {world_62470}, 2))}; invoke(t143826, NM(16), SITE(86624), t143827, uint32_t(1)); }); })); const Value t143825r = invoke(t143824, NM(130), SITE(86625), t143825->a, uint32_t(t143825->n)); keep(t143825); t143825r; }); })))), Value(91.0), body3_62490})}; call(G.waves_7376, undefined, t143823, uint32_t(2)); });
(void)({ const Value t143828 = c2_62468; invoke(t143828, NM(40), SITE(86626), nullptr, uint32_t(0)); });
return undefined;
}
// far3 39822
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value w_62557 = c[0]; Value X_62558 = c[1]; 
const Value t143858 = listOf(({ const Value t143856 = w_62557; ({ const Value t143857[] = {X_62558}; invoke(t143856, NM(658), SITE(86647), t143857, uint32_t(1)); }); })); Value a2_62559 = element(t143858, 0.0); Value b_62560 = element(t143858, 1.0); Value t_62561 = element(t143858, 2.0); double A3_62562 = (truthy(get(element(get(get(w_62557, NM(104), SITE(86648)), NM(649), SITE(86649)), a2_62559), NM(676), SITE(86650))) ? (1.0 - num(t_62561)) : 0.0); Value B14_62563 = (truthy(get(element(get(get(w_62557, NM(104), SITE(86651)), NM(649), SITE(86652)), b_62560), NM(676), SITE(86653))) ? t_62561 : Value(0.0));
Value o_62564 = (truthy(get(element(get(get(w_62557, NM(104), SITE(86658)), NM(649), SITE(86659)), a2_62559), NM(676), SITE(86660))) ? element(get(get(w_62557, NM(104), SITE(86654)), NM(649), SITE(86655)), a2_62559) : element(get(get(w_62557, NM(104), SITE(86656)), NM(649), SITE(86657)), b_62560));
return ({ const Value t143859[] = {Value(60.0), (truthy(get(o_62564, NM(567), SITE(86664))) ? ({ const Value t143860 = o_62564; ({ const Value t143861[] = {get(w_62557, NM(516), SITE(86661)), X_62558}; invoke(t143860, NM(567), SITE(86662), t143861, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t143862[] = {get(w_62557, NM(516), SITE(86663)), Value(1420.0), Value((num(X_62558) / 2600.0))}; call(G.noise_269, undefined, t143862, uint32_t(3)); })))))), ({ const Value t143863[] = {add(Value(A3_62562), B14_62563), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t143863, uint32_t(3)); })}; call(G.mix3_265, undefined, t143859, uint32_t(3)); });
}
// on14 40320
Value f9565(double y_62797, double u_62798, Value hue3_62799, Box* g_62793, Value css12_62784, Value mixc18_62785, Value b_62795, double k_62794, Value v_62786) { 
return ({ const Value t144502 = g_62793->v; ({ const Value t144503[] = {Value(y_62797), ({ const Value t144504[] = {({ const Value t144505[] = {b_62795, ({ const Value t144506 = hue3_62799; ({ const Value t144507[] = {Value(function(w9566, "", 1, {Value(k_62794)}, 2))}; invoke(t144506, NM(16), SITE(87001), t144507, uint32_t(1)); }); }), Value((u_62798 * num(v_62786)))}; call(mixc18_62785, undefined, t144505, uint32_t(3)); })}; call(css12_62784, undefined, t144504, uint32_t(1)); })}; invoke(t144502, NM(45), SITE(87002), t144503, uint32_t(2)); }); });
}
// top3 42276
double f9813(Value a2_63881, double h4_63866, Value i_63857) { Globals& G = *now_; 
return ((h4_63866 + (7.0 * num(({ const Value t147278[] = {get(i_63857, NM(516), SITE(88800)), Value(3.0), Value((num(a2_63881) * 5.0))}; call(G.noise_269, undefined, t147278, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_63881)), 1.9)));
}
// maypole 43143
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64224 = c[0]; Value q2_64225 = c[1]; Value T6_64226 = c[2]; 
const Value t148411 = K2_64224; needObject(t148411); Value c2_64227 = get(t148411, NM(186), SITE(89666)); const Value t148412 = T6_64226; needObject(t148412); Value x_64228 = get(t148412, NM(7), SITE(89667)); Value y_64229 = get(t148412, NM(8), SITE(89668)); Value m3_64230 = get(t148412, NM(302), SITE(89669));
(void)({ const double t148413 = Jmax(1.4, (0.2 * num(m3_64230))); set(c2_64227, NM(290), Value(t148413), SITE(89670)); t148413; });
{ double e_64231 = 0.0;
for (; (e_64231 < 12.0); (e_64231 = (e_64231 + 1.0))) {
{
(void)({ const Value t148417 = ({ const Value t148415 = T6_64226; ({ const Value t148416[] = {(truthy(double(i32(e_64231) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148415, NM(204), SITE(89671), t148416, uint32_t(1)); }); }); set(c2_64227, NM(289), t148417, SITE(89672)); t148417; });
(void)({ const Value t148418 = c2_64227; invoke(t148418, NM(119), SITE(89673), nullptr, uint32_t(0)); });
(void)({ const Value t148419 = c2_64227; ({ const Value t148420[] = {x_64228, Value((num(y_64229) - (e_64231 * num(m3_64230))))}; invoke(t148419, NM(326), SITE(89674), t148420, uint32_t(2)); }); });
(void)({ const Value t148421 = c2_64227; ({ const Value t148422[] = {x_64228, Value((num(y_64229) - ((e_64231 + 1.0) * num(m3_64230))))}; invoke(t148421, NM(276), SITE(89675), t148422, uint32_t(2)); }); });
(void)({ const Value t148423 = c2_64227; invoke(t148423, NM(291), SITE(89676), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148426 = ({ const Value t148424 = T6_64226; ({ const Value t148425[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148424, NM(204), SITE(89677), t148425, uint32_t(1)); }); }); set(c2_64227, NM(289), t148426, SITE(89678)); t148426; });
(void)({ const double t148427 = Jmax(1.4, (0.24 * num(m3_64230))); set(c2_64227, NM(290), Value(t148427), SITE(89679)); t148427; });
for (Walk t148428(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148428.next();) { const Value t148429 = listOf(t148428.now()); Value b_64232 = element(t148429, 0.0); Value r4_64233 = element(t148429, 1.0);
{
(void)({ const Value t148430 = c2_64227; invoke(t148430, NM(119), SITE(89680), nullptr, uint32_t(0)); });
(void)({ const Value t148431 = c2_64227; ({ const Value t148432[] = {x_64228, Value((num(y_64229) - (num(b_64232) * num(m3_64230)))), Value((num(r4_64233) * num(m3_64230))), Value((0.26 * num(m3_64230))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148431, NM(324), SITE(89681), t148432, uint32_t(7)); }); });
(void)({ const Value t148433 = c2_64227; invoke(t148433, NM(291), SITE(89682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148436 = ({ const Value t148434 = T6_64226; ({ const Value t148435[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148434, NM(204), SITE(89683), t148435, uint32_t(1)); }); }); set(c2_64227, NM(27), t148436, SITE(89684)); t148436; });
{ double e_64234 = 0.0;
for (; (e_64234 < 3.0); (e_64234 = (e_64234 + 1.0))) {
for (Walk t148438(listed({Value((-1.0)), Value(1.0)})); t148438.next();) { Value d_64235 = t148438.now();
(void)({ const Value t148439 = c2_64227; ({ const Value t148440[] = {add(x_64228, Value(((num(d_64235) * (0.5 + (e_64234 * 0.1))) * num(m3_64230)))), Value((num(y_64229) - ((4.0 + (e_64234 * 1.2)) * num(m3_64230)))), Value((0.5 * num(m3_64230))), Value((0.4 * num(m3_64230)))}; invoke(t148439, NM(46), SITE(89685), t148440, uint32_t(4)); }); });
}
} }
return undefined;
}
// drydock 43955
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64556 = c[0]; Value i_64557 = c[1]; Value T6_64558 = c[2]; 
Value R6_64559 = ({ const Value t149401[] = {K2_64556}; call(G.river2_1313, undefined, t149401, uint32_t(1)); }); Value y_64560 = (truthy(R6_64559) ? ({ const Value t149402 = K2_64556; ({ const Value t149403[] = {get(R6_64559, NM(677), SITE(90353)), get(i_64557, NM(522), SITE(90354))}; invoke(t149402, NM(524), SITE(90355), t149403, uint32_t(2)); }); }) : get(T6_64558, NM(8), SITE(90356))); Value P15_64561 = ({ Value t149407 = ({ Obj* t149404 = object(2); copyInto(t149404, T6_64558); t149404->put(NM(8), y_64560); Value{t149404}; }); f419(K2_64556, t149407, made(SHAPE(273), {Value((less(({ const Value t149405 = T6_64558; ({ const Value t149406[] = {Value(1.0)}; invoke(t149405, NM(61), SITE(90357), t149406, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64562 = ({ Value t149410 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149410, double(i32((num(({ const Value t149408 = T6_64558; ({ const Value t149409[] = {Value(2.0)}; invoke(t149408, NM(61), SITE(90358), t149409, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149411 = P15_64561; ({ const Value t149412[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149411, NM(488), SITE(90359), t149412, uint32_t(5)); }); });
for (Walk t149413(listed({Value((-44.0)), Value(34.0)})); t149413.next();) { Value a2_64563 = t149413.now();
(void)({ const Value t149414 = P15_64561; ({ const Value t149415[] = {listed({listed({Value((num(a2_64563) - 2.4)), Value(11.0)}), listed({Value((num(a2_64563) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64563, Value(2.4)), Value(11.0)}), listed({add(a2_64563, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149414, NM(497), SITE(90360), t149415, uint32_t(5)); }); });
}
(void)({ const Value t149416 = P15_64561; ({ const Value t149417[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64562}; invoke(t149416, NM(487), SITE(90361), t149417, uint32_t(2)); }); });
(void)({ const Value t149418 = P15_64561; ({ const Value t149419[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149418, NM(487), SITE(90362), t149419, uint32_t(3)); }); });
(void)({ const Value t149420 = P15_64561; ({ const Value t149421[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149420, NM(488), SITE(90363), t149421, uint32_t(5)); }); });
(void)({ const Value t149422 = P15_64561; ({ const Value t149423[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64557, NM(516), SITE(90364))}; invoke(t149422, NM(495), SITE(90365), t149423, uint32_t(9)); }); });
(void)({ const Value t149424 = P15_64561; ({ const Value t149425[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149424, NM(488), SITE(90366), t149425, uint32_t(5)); }); });
for (Walk t149426(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149426.next();) { const Value t149427 = listOf(t149426.now()); Value a2_64564 = element(t149427, 0.0); Value w_64565 = element(t149427, 1.0);
{
(void)({ const Value t149428 = P15_64561; ({ const Value t149429[] = {a2_64564, Value(5.0), w_64565, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149428, NM(488), SITE(90367), t149429, uint32_t(5)); }); });
(void)({ const Value t149430 = P15_64561; ({ const Value t149431[] = {add(a2_64564, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64557, NM(516), SITE(90368)), a2_64564)}; invoke(t149430, NM(495), SITE(90369), t149431, uint32_t(9)); }); });
}
}
for (Walk t149432(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149432.next();) { const Value t149433 = listOf(t149432.now()); Value a2_64566 = element(t149433, 0.0); Value d_64567 = element(t149433, 1.0); Value hook_64568 = element(t149433, 2.0);
{
(void)({ const Value t149434 = P15_64561; ({ const Value t149435[] = {listed({listed({Value((num(a2_64566) - 2.4)), Value(35.0)}), listed({Value((num(a2_64566) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64566, Value(2.4)), Value(35.0)}), listed({add(a2_64566, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149434, NM(497), SITE(90370), t149435, uint32_t(5)); }); });
(void)({ const Value t149436 = P15_64561; ({ const Value t149437[] = {listed({listed({listed({Value((num(a2_64566) - (14.0 * num(d_64567)))), Value(72.0)}), listed({a2_64566, Value(78.0)}), listed({add(a2_64566, Value((52.0 * num(d_64567)))), Value(90.0)})}), listed({listed({Value((num(a2_64566) - (14.0 * num(d_64567)))), Value(72.0)}), listed({a2_64566, Value(90.0)}), listed({add(a2_64566, Value((52.0 * num(d_64567)))), Value(90.0)})}), listed({listed({a2_64566, Value(78.0)}), listed({a2_64566, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64558, NM(302), SITE(90371))))))}; invoke(t149436, NM(210), SITE(90372), t149437, uint32_t(3)); }); });
(void)({ const Value t149438 = P15_64561; ({ const Value t149439[] = {listed({listed({listed({add(a2_64566, Value((48.0 * num(d_64567)))), Value(90.0)}), listed({add(a2_64566, Value((48.0 * num(d_64567)))), hook_64568})})}), get(P15_64561, NM(190), SITE(90373)), Value(0.7)}; invoke(t149438, NM(210), SITE(90374), t149439, uint32_t(3)); }); });
(void)({ const Value t149440 = P15_64561; ({ const Value t149441[] = {add(a2_64566, Value((47.2 * num(d_64567)))), Value((num(hook_64568) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149440, NM(488), SITE(90375), t149441, uint32_t(6)); }); });
(void)({ const Value t149442 = P15_64561; ({ const Value t149443[] = {a2_64566, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149442, NM(133), SITE(90376), t149443, uint32_t(4)); }); });
}
}
(void)({ const Value t149444 = P15_64561; ({ const Value t149445[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149444, NM(488), SITE(90377), t149445, uint32_t(5)); }); });
(void)({ const Value t149446 = P15_64561; ({ const Value t149447[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149446, NM(488), SITE(90378), t149447, uint32_t(6)); }); });
if ((less(get(get(K2_64556, NM(207), SITE(90379)), NM(65), SITE(90380)), Value(0.3), 1) && (std::sin((num(get(K2_64556, NM(507), SITE(90381))) * 17.0)) > 0.55))) {
(void)({ const Value t149448 = P15_64561; ({ const Value t149449[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64556, NM(507), SITE(90382))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149448, NM(133), SITE(90383), t149449, uint32_t(5)); }); });
}
(void)({ const Value t149450[] = {K2_64556, P15_64561, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1042, undefined, t149450, uint32_t(5)); });
return undefined;
}
// spires 43981
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64569 = c[0]; Value i_64570 = c[1]; Value T6_64571 = c[2]; 
Value g_64572 = ({ const Value t149451 = K2_64569; ({ const Value t149452[] = {Value(0.3), get(T6_64571, NM(302), SITE(90384))}; invoke(t149451, NM(34), SITE(90385), t149452, uint32_t(2)); }); }); Value P15_64573 = f419(K2_64569, T6_64571, made(SHAPE(965), {g_64572}));
{ double e_64574 = 0.0;
for (; (e_64574 < 30.0); (e_64574 = (e_64574 + 1.0))) {
{
double a2_64575 = ({ double t149456 = ((e_64574 - 15.0) * 21.0); (t149456 + (9.0 * num(({ const Value t149454 = T6_64571; ({ const Value t149455[] = {Value(1.0), Value(e_64574)}; invoke(t149454, NM(61), SITE(90386), t149455, uint32_t(2)); }); })))); }); double h4_64576 = (17.0 + (12.0 * num(({ const Value t149457 = T6_64571; ({ const Value t149458[] = {Value(2.0), Value(e_64574)}; invoke(t149457, NM(61), SITE(90387), t149458, uint32_t(2)); }); })))); double w_64577 = (18.0 + (8.0 * num(({ const Value t149459 = T6_64571; ({ const Value t149460[] = {Value(3.0), Value(e_64574)}; invoke(t149459, NM(61), SITE(90388), t149460, uint32_t(2)); }); })))); Value q2_64578 = ({ const Value t149461 = T6_64571; ({ const Value t149462[] = {Value(4.0), Value(e_64574)}; invoke(t149461, NM(61), SITE(90389), t149462, uint32_t(2)); }); });
(void)({ const Value t149463 = P15_64573; ({ const Value t149464[] = {Value(a2_64575), Value((-3.0)), Value(w_64577), Value(h4_64576), (less(q2_64578, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64578, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149463, NM(488), SITE(90390), t149464, uint32_t(5)); }); });
(void)({ const Value t149465 = P15_64573; ({ const Value t149466[] = {listed({listed({Value((a2_64575 - 0.5)), Value((h4_64576 - 3.4))}), listed({Value((a2_64575 + 3.0)), Value((h4_64576 + 3.0))}), listed({Value(((a2_64575 + w_64577) - 3.0)), Value((h4_64576 + 3.0))}), listed({Value(((a2_64575 + w_64577) + 0.5)), Value((h4_64576 - 3.4))})}), ({ const Value t149467 = P15_64573; ({ const Value t149468[] = {(less(q2_64578, Value(0.4), 0) ? G.COPPER2_1319 : G.TILE_1035)}; invoke(t149467, NM(491), SITE(90391), t149468, uint32_t(1)); }); })}; invoke(t149465, NM(487), SITE(90392), t149466, uint32_t(2)); }); });
(void)({ const Value t149469 = P15_64573; ({ const Value t149470[] = {Value((a2_64575 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149471 = get(i_64570, NM(516), SITE(90393)); add(t149471, Value(e_64574)); }), made(SHAPE(1520), {Value(0.8)})}; invoke(t149469, NM(495), SITE(90394), t149470, uint32_t(10)); }); });
}
} }
(void)({ const Value t149472 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149473[] = {Value(function(w9901, "", 1, {P15_64573}, 2))}; invoke(t149472, NM(21), SITE(90395), t149473, uint32_t(1)); }); });
return undefined;
}
// saw 45166
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65305 = c[0]; Value r4_65306 = c[1]; Value s2_65307 = c[2]; 
double n3_65308 = (4.0 + double(i32((num(({ const Value t151639[] = {Value(2.0)}; call(r4_65306, undefined, t151639, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65309 = 9.0; double a2_65310 = (((-n3_65308) * w_65309) / 2.0); Value q2_65311 = ({ Value t151641 = G.BRICKS_1338; element(t151641, double(i32((num(({ const Value t151640[] = {Value(3.0)}; call(r4_65306, undefined, t151640, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65312 = 0.0;
for (; (e_65312 < n3_65308); (e_65312 = (e_65312 + 1.0))) {
{
(void)({ const Value t151643 = P15_65305; ({ const Value t151644[] = {listed({listed({Value((a2_65310 + (e_65312 * w_65309))), Value((-1.0))}), listed({Value((a2_65310 + (e_65312 * w_65309))), Value(11.0)}), listed({Value((a2_65310 + ((e_65312 + 1.0) * w_65309))), Value(7.0)}), listed({Value((a2_65310 + ((e_65312 + 1.0) * w_65309))), Value((-1.0))})}), q2_65311}; invoke(t151643, NM(487), SITE(91690), t151644, uint32_t(2)); }); });
(void)({ const Value t151645 = P15_65305; ({ const Value t151646[] = {Value(((a2_65310 + (e_65312 * w_65309)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65307, Value(e_65312)), made(SHAPE(514), {Value(1.0)})}; invoke(t151645, NM(495), SITE(91691), t151646, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151647[] = {Value(4.0)}; call(r4_65306, undefined, t151647, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151648 = P15_65305; ({ const Value t151649[] = {Value((a2_65310 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151650[] = {Value(5.0)}; call(r4_65306, undefined, t151650, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151648, NM(496), SITE(91692), t151649, uint32_t(6)); }); });
if (less(({ const Value t151651[] = {Value(6.0)}; call(r4_65306, undefined, t151651, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151652 = P15_65305; ({ const Value t151653[] = {Value((a2_65310 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151654[] = {Value(5.0)}; call(r4_65306, undefined, t151654, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151652, NM(499), SITE(91693), t151653, uint32_t(7)); }); });
}
}
}
return undefined;
}
// town 45834
Value w10060(const Call& c) { (void)c;     Value more8_65603 = c[0]; 
return ({ Obj* t152209 = object(27); t152209->put(NM(677), Value(0.0)); t152209->put(NM(96), Value(3000.0)); t152209->put(NM(714), Value(6.0)); t152209->put(NM(655), listed({Value(380.0), Value(500.0)})); t152209->put(NM(715), Value(2.0)); t152209->put(NM(130), Value(3.5)); t152209->put(NM(672), Value(55.0)); t152209->put(NM(673), Value(26.0)); t152209->put(NM(61), listed({Value(460.0), Value(1700.0)})); t152209->put(NM(682), Value(0.55)); t152209->put(NM(685), Value(6.0)); t152209->put(NM(505), Value(2.6)); t152209->put(NM(670), listed({TX(486)})); t152209->put(NM(462), Value(true)); t152209->put(NM(175), Value(5.0)); t152209->put(NM(575), Value(0.0)); t152209->put(NM(692), Value(array())); t152209->put(NM(611), listed({Value(88.0), Value(96.0), Value(72.0)})); t152209->put(NM(1081), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t152209->put(NM(1539), Value(0.3)); t152209->put(NM(566), listed({Value(118.0), Value(110.0), Value(94.0)})); t152209->put(NM(104), listed({Value(0.014), Value(90.0)})); t152209->put(NM(475), Value(0.28)); t152209->put(NM(454), Value(0.5)); t152209->put(NM(1480), Value(0.0)); t152209->put(NM(1114), Value(function(w10061, "species", 1, {}, 2))); copyInto(t152209, more8_65603); Value{t152209}; });
}
// wheelmonument 46850
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65967 = c[0]; Value q2_65968 = c[1]; Value T6_65969 = c[2]; 
Value P15_65970 = f419(K2_65967, T6_65969, undefined); double R6_65971 = 4.6; Value q1_65972 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153115 = T6_65969; ({ const Value t153116[] = {get(T6_65969, NM(7), SITE(92635)), get(T6_65969, NM(8), SITE(92636)), Value(4.0)}; invoke(t153115, NM(239), SITE(92637), t153116, uint32_t(3)); }); });
(void)({ const Value t153117 = P15_65970; ({ const Value t153118[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153117, NM(488), SITE(92638), t153118, uint32_t(5)); }); });
(void)({ const Value t153119 = P15_65970; ({ const Value t153120[] = {Value(0.0), Value((R6_65971 + 0.7)), Value(R6_65971), null}; invoke(t153119, NM(349), SITE(92639), t153120, uint32_t(4)); }); });
(void)({ const Value t153121 = P15_65970; ({ const Value t153122[] = {Value(0.0), Value((R6_65971 + 0.7)), Value((R6_65971 * 0.86)), null}; invoke(t153121, NM(349), SITE(92640), t153122, uint32_t(4)); }); });
(void)({ const Value t153123 = P15_65970; ({ const Value t153124[] = {Value(0.0), Value((R6_65971 + 0.7)), Value(0.8), q1_65972}; invoke(t153123, NM(349), SITE(92641), t153124, uint32_t(4)); }); });
(void)({ const Value t153125 = P15_65970; ({ const Value t153126[] = {({ const Value t153127 = global(NM(122), SITE(92642)); ({ const Value t153128[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10130, "", 2, {Value(R6_65971)}, 2))}; invoke(t153127, NM(123), SITE(92643), t153128, uint32_t(2)); }); }), q1_65972, Value(Jmax(1.4, (0.2 * num(get(T6_65969, NM(302), SITE(92644))))))}; invoke(t153125, NM(210), SITE(92645), t153126, uint32_t(3)); }); });
{ double e_65976 = 0.0;
for (; (e_65976 < 10.0); (e_65976 = (e_65976 + 1.0))) {
{
double u_65977 = ((({ double t153130 = e_65976; (t153130 * G.TAU7_1029); }) / 10.0) + 0.3);
(void)({ const Value t153131 = P15_65970; ({ const Value t153132[] = {listed({listed({Value((std::cos(u_65977) * R6_65971)), Value(((R6_65971 + 0.7) + (std::sin(u_65977) * R6_65971)))}), listed({Value((std::cos(u_65977) * (R6_65971 + 1.1))), Value(((R6_65971 + 0.7) + (std::sin(u_65977) * (R6_65971 + 1.1))))}), listed({Value((std::cos((u_65977 + 0.22)) * (R6_65971 + 1.0))), Value(((R6_65971 + 0.7) + (std::sin((u_65977 + 0.22)) * (R6_65971 + 1.0))))}), listed({Value((std::cos((u_65977 + 0.24)) * R6_65971)), Value(((R6_65971 + 0.7) + (std::sin((u_65977 + 0.24)) * R6_65971)))})}), q1_65972}; invoke(t153131, NM(487), SITE(92646), t153132, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153136 = ({ const Value t153133[] = {K2_65967}; call(G.out_1386, undefined, t153133, uint32_t(1)); }); !truthy(t153136) ? t153136 : Value(less(({ const Value t153134 = T6_65969; ({ const Value t153135[] = {Value(2.0)}; invoke(t153134, NM(61), SITE(92647), t153135, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153137[] = {K2_65967, q2_65968, Value(6.0), made(SHAPE(277), {Value((-1.0)), TX(1079)})}; call(G.one4_1388, undefined, t153137, uint32_t(4)); });
(void)({ const Value t153138 = K2_65967; ({ const Value t153139[] = {Value((num(get(q2_65968, NM(103), SITE(92648))) - 2.4)), get(q2_65968, NM(522), SITE(92649)), ({ const Value t153140[] = {K2_65967, add(get(q2_65968, NM(532), SITE(92650)), Value(2.0)), made(SHAPE(636), {TX(1417)})}; call(G.kids_1040, undefined, t153140, uint32_t(3)); })}; invoke(t153138, NM(579), SITE(92651), t153139, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48932
Value w10243(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66426 = c[0]; 
return ({ const Value t154091 = element(q2_66426, 2.0); !truthy(t154091) ? t154091 : ({ const Value t154089 = self; ({ const Value t154090[] = {element(q2_66426, 0.0)}; invoke(t154089, NM(1514), SITE(93272), t154090, uint32_t(1)); }); }); });
}
// r 48964
Value w10251(const Call& c) { Globals& G = *now_; (void)c;   const Value w_66440 = c.fn->held_()[0]; const double id_66458 = num(c.fn->held_()[1]);  Value n4_66461 = c[0]; 
return ({ const Value t154168[] = {get(w_66440, NM(516), SITE(93314)), add(Value(964.0), n4_66461), Value(id_66458)}; call(G.hash_268, undefined, t154168, uint32_t(3)); });
}
// h4 49652
Value w10316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_66770 = c.fn->held_()[0];  Value e_66779 = c[0]; Value t154865 = c[1]; if (t154865.undef()) t154865 = Value(0.0); Value k_66780 = t154865; 
return ({ const Value t154866[] = {get(self, NM(516), SITE(93753)), add(Value(1430.0), e_66779), i_66770, k_66780}; call(G.hash_268, undefined, t154866, uint32_t(4)); });
}
// function 50005
Value w10361(const Call& c) { (void)c;   const Value c2_67064 = c.fn->held_()[0];  const Value t155233 = listOf(c[0]); Value x_67066 = element(t155233, 0.0); Value y_67067 = element(t155233, 1.0); Value i_67068 = c[1]; 
return (truthy(i_67068) ? ({ const Value t155234 = c2_67064; ({ const Value t155235[] = {x_67066, y_67067}; invoke(t155234, NM(276), SITE(94063), t155235, uint32_t(2)); }); }) : ({ const Value t155236 = c2_67064; ({ const Value t155237[] = {x_67066, y_67067}; invoke(t155236, NM(326), SITE(94064), t155237, uint32_t(2)); }); }));
}
// see 51596
Value w10463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67376 = c[0]; Value lane3_67377 = c[1]; 
Value T6_67378 = get(self, NM(807), SITE(94468)); Value q2_67379 = ({ Obj* t155875 = object(2); copyInto(t155875, G.DARK8_1712); copyInto(t155875, get(get(self, NM(1262), SITE(94469)), NM(65), SITE(94470))); Value{t155875}; }); bool day17_67380 = !truthy(get(T6_67378, NM(393), SITE(94471))); Value used_67381 = (truthy(lane3_67377) ? Value(1.0) : ({ const Value t155876[] = {Value(std::exp(((30.0 - num(get(T6_67378, NM(2025), SITE(94472)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t155876, uint32_t(3)); })); double p_67382 = (num((less(get(o_67376, NM(370), SITE(94474)), Value(0.0), 1) ? Value(0.95) : get(q2_67379, NM(2977), SITE(94473)))) * num(used_67381));
(void)({ const double t155877 = 0.0; set(o_67376, NM(2976), Value(t155877), SITE(94475)); t155877; });
if (less(({ const Value t155878 = self; invoke(t155878, NM(1391), SITE(94476), nullptr, uint32_t(0)); }), Value(p_67382), 1)) {
return undefined;
}
Value r4_67383 = ({ const Value t155879 = self; invoke(t155879, NM(1391), SITE(94477), nullptr, uint32_t(0)); });
bool f3_67384 = less(r4_67383, (day17_67380 ? Value(0.4) : get(q2_67379, NM(399), SITE(94478))), 0);
if (truthy(({ const bool t155885 = (less(r4_67383, Value((1.0 - num((day17_67380 ? Value(0.8) : get(q2_67379, NM(2966), SITE(94479)))))), 1) && ({ Value t155880 = get(T6_67378, NM(507), SITE(94480)); less(t155880, get(self, NM(737), SITE(94481)), 1); })); !t155885 ? Value(t155885) : ({ const Value t155881 = self; ({ const Value t155882[] = {o_67376, ({ const Value t155883[] = {get(q2_67379, NM(2090), SITE(94482)), ({ const Value t155884 = self; invoke(t155884, NM(1391), SITE(94483), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155883, uint32_t(2)); }), (day17_67380 ? TX(11827) : TX(281))}; invoke(t155881, NM(2966), SITE(94484), t155882, uint32_t(3)); }); }); }))) {
{
(void)({ const double t155886 = 1.0; set(o_67376, NM(2976), Value(t155886), SITE(94485)); t155886; });
(void)({ const Value t155889 = ({ Value t155888 = add(get(T6_67378, NM(507), SITE(94486)), Value(0.6)); add(t155888, Value((1.6 * num(({ const Value t155887 = self; invoke(t155887, NM(1391), SITE(94487), nullptr, uint32_t(0)); }))))); }); set(self, NM(737), t155889, SITE(94488)); t155889; });
}
} else {
(void)(f3_67384 = true);
}
if (f3_67384) {
(void)({ const double t155891 = (0.9 + (0.6 * num(({ const Value t155890 = self; invoke(t155890, NM(1391), SITE(94489), nullptr, uint32_t(0)); })))); set(o_67376, NM(66), Value(t155891), SITE(94490)); t155891; });
}
return undefined;
}
// inLane 52340
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value du_67685 = c[0]; Value yaw_67686 = c[1]; 
return Value((less(({ const Value t156700[] = {du_67685}; call(G.abs_1735, undefined, t156700, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t156701[] = {yaw_67686}; call(G.abs_1735, undefined, t156701, uint32_t(1)); }), Value(0.06), 0)));
}
// near14 52763
double f10592(Value o_67917, Value M7_67890) { 
return (num(({ Value t157281 = get(o_67917, NM(85), SITE(95928)); add(t157281, get(M7_67890, NM(85), SITE(95929))); })) / 2.0);
}
// feel 53298
Value w10631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_68115 = c[0]; Value white2_68116 = c[1]; Value made5_68117 = c[2]; 
(void)({ const double t157797 = Jmax(0.45, ({ double t157796 = ({ double t157795 = (1.0 - (0.32 * Jmin(1.0, ({ Value t157793 = ({ const Value t157791 = get(here3_68115, NM(542), SITE(96507)); truthy(t157791) ? t157791 : Value(0.0); }); Jmax(num(t157793), (num(({ const Value t157792 = get(here3_68115, NM(729), SITE(96508)); truthy(t157792) ? t157792 : Value(0.0); })) * 0.8)); })))); (t157795 - (0.5 * num(({ const Value t157794 = white2_68116; truthy(t157794) ? t157794 : Value(0.0); })))); }); (t157796 * (equal(made5_68117, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t157797), SITE(96509)); t157797; });
return undefined;
}
// cap 53569
Value w10670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68318 = c[0]; 
Value T6_68319 = get(self, NM(807), SITE(96820)); Value q2_68320 = ({ const Value t158184 = get(T6_68319, NM(707), SITE(96821)); truthy(t158184) ? t158184 : ({ const Value t158182 = get(T6_68319, NM(4), SITE(96822)); ({ const Value t158183[] = {get(T6_68319, NM(103), SITE(96823))}; invoke(t158182, NM(661), SITE(96824), t158183, uint32_t(1)); }); }); }); Value h4_68321 = ({ const Value t158185[] = {T6_68319}; call(G.halfOf_1802, undefined, t158185, uint32_t(1)); });
return (truthy(({ const Value t158190 = get(self, NM(3045), SITE(96828)); truthy(t158190) ? t158190 : Value(!truthy(get(T6_68319, NM(518), SITE(96829)))); })) ? w_68318 : Value(Jmin(num(w_68318), ({ double t158189 = ((num(({ Value t158188 = add(Value(1.9), get(q2_68320, NM(57), SITE(96825))); add(t158188, ({ const Value t158186 = get(T6_68319, NM(518), SITE(96826)); ({ const Value t158187[] = {q2_68320, Value((-1.0)), Value((2.0 * num(h4_68321)))}; invoke(t158186, NM(450), SITE(96827), t158187, uint32_t(3)); }); })); })) - 0.08) - num(h4_68321)); (t158189 / G.LANE_288); }))));
}
// rail 53767
Value w10687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68424 = c[0]; Value far8_68425 = c[1]; 
Value w_68426 = get(get(self, NM(807), SITE(97043)), NM(4), SITE(97044));
{ double i_68427 = std::floor(({ double t158404 = (num(s2_68424) - 4.0); (t158404 / G.CELL7_1813); })); double e_68428 = std::floor(({ Value t158405 = add(s2_68424, far8_68425); (num(t158405) / G.CELL7_1813); }));
for (; (i_68427 <= e_68428); (i_68427 = (i_68427 + 1.0))) {
{
Value r4_68429 = ({ const Value t158406 = get(self, NM(1848), SITE(97045)); ({ const Value t158407[] = {Value(i_68427)}; invoke(t158406, NM(75), SITE(97046), t158407, uint32_t(1)); }); });
if (({ Value t158408 = r4_68429; equal(t158408, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1848), SITE(97047)), NM(111), SITE(97048)), Value(900.0), 1)) {
(void)({ const Value t158409 = get(self, NM(1848), SITE(97049)); invoke(t158409, NM(478), SITE(97050), nullptr, uint32_t(0)); });
}
(void)(r4_68429 = Value((less(get(({ const Value t158410 = w_68426; ({ const Value t158411[] = {Value(({ double t158412 = i_68427; (t158412 * G.CELL7_1813); }))}; invoke(t158410, NM(661), SITE(97051), t158411, uint32_t(1)); }); }), NM(740), SITE(97052)), Value(0.02), 1) || less(get(({ const Value t158413 = w_68426; ({ const Value t158414[] = {Value((({ double t158416 = ({ double t158415 = i_68427; (t158415 * G.CELL7_1813); }); (t158416 + G.CELL7_1813); }) - 1.0))}; invoke(t158413, NM(661), SITE(97053), t158414, uint32_t(1)); }); }), NM(740), SITE(97054)), Value(0.02), 1))));
(void)({ const Value t158417 = get(self, NM(1848), SITE(97055)); ({ const Value t158418[] = {Value(i_68427), r4_68429}; invoke(t158417, NM(76), SITE(97056), t158418, uint32_t(2)); }); });
}
}
if (truthy(r4_68429)) {
return Value(Jmax(0.0, (({ double t158419 = i_68427; (t158419 * G.CELL7_1813); }) - num(s2_68424))));
}
}
} }
return null;
}
// pick 55149
Value w10783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69017 = c[0]; 
Value e_69018 = ({ const Value t160364 = self; ({ const Value t160365[] = {p_69017}; invoke(t160364, NM(3092), SITE(99105), t160365, uint32_t(1)); }); });
if (truthy(({ const bool t160366 = equal(element(e_69018, 0.0), TX(766)); !t160366 ? Value(t160366) : get(get(self, NM(807), SITE(99106)), NM(846), SITE(99107)); }))) {
(void)(e_69018 = ({ Arr* t160367 = array(2); t160367->push(element(({ const Value t160368[] = {({ const Value t160369 = get(get(get(self, NM(807), SITE(99108)), NM(846), SITE(99109)), NM(1516), SITE(99110)); ({ const Value t160370[] = {Value(function(w10784, "", 1, {self}, 2))}; invoke(t160369, NM(70), SITE(99111), t160370, uint32_t(1)); }); }), ({ const Value t160371 = self; invoke(t160371, NM(1391), SITE(99112), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160368, uint32_t(2)); }), 0.0)); spread(t160367, ({ const Value t160372 = e_69018; ({ const Value t160373[] = {Value(1.0)}; invoke(t160372, NM(74), SITE(99113), t160373, uint32_t(1)); }); })); Value{t160367}; }));
}
return (truthy(({ const bool t160380 = equal(Value(kindOf(element(e_69018, 0.0))), TX(1963)); t160380 ? Value(t160380) : ({ const Value t160379[] = {element(e_69018, 0.0)}; call(G.isCar_1686, undefined, t160379, uint32_t(1)); }); })) ? e_69018 : ({ Arr* t160374 = array(2); t160374->push(({ const Value t160376 = ({ Value t160375 = G.STAND_1722; element(t160375, element(e_69018, 0.0)); }); truthy(t160376) ? t160376 : TX(139); })); spread(t160374, ({ const Value t160377 = e_69018; ({ const Value t160378[] = {Value(1.0)}; invoke(t160377, NM(74), SITE(99114), t160378, uint32_t(1)); }); })); Value{t160374}; }));
}
// room 55185
Value w10792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69039 = c[0]; 
Value E2_69040 = get(self, NM(518), SITE(99160));
if (!truthy(E2_69040)) {
return Value((-9.0));
}
bool me_69041 = equal(o_69039, self); Value X_69042 = (me_69041 ? get(self, NM(103), SITE(99161)) : get(o_69039, NM(103), SITE(99162))); Value dir_69043 = (me_69041 ? Value(1.0) : get(o_69039, NM(370), SITE(99163))); double v_69044 = ((num(({ const Value t160431 = get(o_69039, NM(296), SITE(99164)); truthy(t160431) ? t160431 : Value(0.0); })) * num(dir_69043)) * 0.6);
double free4_69045 = 9.0;
{ double k_69047 = 0.0;
for (; (k_69047 < (me_69041 ? 4.0 : 6.0)); (k_69047 = (k_69047 + 1.0))) {
(void)(free4_69045 = ({ double t160435 = free4_69045; Jmin(t160435, num(({ const Value t160433 = E2_69040; ({ const Value t160434[] = {add(X_69042, Value(((k_69047 * v_69044) * (me_69041 ? 1.0 : 0.8)))), dir_69043}; invoke(t160433, NM(1415), SITE(99165), t160434, uint32_t(2)); }); }))); }));
} }
{
double l_69048 = (num(({ const Value t160436 = get(o_69039, NM(85), SITE(99166)); truthy(t160436) ? t160436 : Value(4.6); })) / 2.0);
(void)(free4_69045 = ({ double t160441 = free4_69045; Value t160442 = ({ const Value t160437 = E2_69040; ({ const Value t160438[] = {Value((num(X_69042) - l_69048)), dir_69043}; invoke(t160437, NM(1415), SITE(99167), t160438, uint32_t(2)); }); }); Jmin(Jmin(t160441, num(t160442)), num(({ const Value t160439 = E2_69040; ({ const Value t160440[] = {add(X_69042, Value(l_69048)), dir_69043}; invoke(t160439, NM(1415), SITE(99168), t160440, uint32_t(2)); }); }))); }));
}
Value q2_69046 = ({ const Value t160443 = get(self, NM(4), SITE(99169)); ({ const Value t160444[] = {X_69042}; invoke(t160443, NM(661), SITE(99170), t160444, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t160446 = ({ Value t160445 = add(Value(1.9), (less(dir_69043, Value(0.0), 1) ? get(q2_69046, NM(203), SITE(99171)) : get(q2_69046, NM(57), SITE(99172)))); add(t160445, Value(free4_69045)); }); (num(t160446) - (equal(get(o_69039, NM(152), SITE(99174)), TX(2166)) ? 0.3 : (truthy(get(o_69039, NM(850), SITE(99173))) ? 1.27 : 0.95))); }))) / (me_69041 ? 2.4 : 3.7)));
}
// asks 55630
Value w10831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69263 = c[0]; 
Value H7_69264 = get(self, NM(1520), SITE(99995));
if (truthy(({ const bool t161138 = less(side8_69263, Value(0.0), 0); !t161138 ? Value(t161138) : get(self, NM(1931), SITE(99996)); }))) {
{
if (truthy(({ const Value t161142 = get(self, NM(3045), SITE(99997)); !truthy(t161142) ? t161142 : Value(({ Value t161141 = get(self, NM(143), SITE(99998)); less(t161141, Value((num(({ const Value t161139 = self; ({ const Value t161140[] = {get(self, NM(103), SITE(99999)), get(self, NM(296), SITE(100000)), Value(false)}; invoke(t161139, NM(3105), SITE(100001), t161140, uint32_t(3)); }); })) - 0.3)), 0); })); }))) {
(void)({ const bool t161143 = false; set(self, NM(3045), Value(t161143), SITE(100002)); t161143; });
} else {
{
(void)({ const double t161144 = 0.0; set(self, NM(1931), Value(t161144), SITE(100003)); t161144; });
(void)({ const bool t161145 = false; set(self, NM(3045), Value(t161145), SITE(100004)); t161145; });
}
}
return Value(true);
}
}
Value waits_69265 = ({ const bool t161148 = (((less(side8_69263, Value(0.0), 1) && !truthy(get(H7_69264, NM(220), SITE(100005)))) && less(get(self, NM(1517), SITE(100006)), Value(2.0), 0)) && !less(get(self, NM(1132), SITE(100007)), Value(0.0), 1)); !t161148 ? Value(t161148) : ({ const Value t161146 = get(self, NM(117), SITE(100008)); ({ const Value t161147[] = {Value(function(w10832, "", 1, {self}, 2))}; invoke(t161146, NM(73), SITE(100009), t161147, uint32_t(1)); }); }); });
if (truthy(({ const Value t161152 = ({ const bool t161150 = (less(side8_69263, Value(0.0), 1) && !truthy(waits_69265)); !t161150 ? Value(t161150) : ({ const Value t161149 = get(H7_69264, NM(220), SITE(100010)); truthy(t161149) ? t161149 : Value((!truthy(get(self, NM(12), SITE(100011))) && !less(get(self, NM(1136), SITE(100012)), Value(0.0), 1))); }); }); !truthy(t161152) ? t161152 : ({ const Value t161151 = self; invoke(t161151, NM(2052), SITE(100013), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_69264, NM(220), SITE(100014)))) {
{
return ({ const Value t161153 = H7_69264; ({ const Value t161154[] = {side8_69263}; invoke(t161153, NM(751), SITE(100015), t161154, uint32_t(1)); }); });
}
}
if (less(side8_69263, Value(0.0), 0)) {
{
Value N8_69267 = get(self, NM(1517), SITE(100016)); Value out10_69268 = ({ const Value t161156 = ({ const Value t161155 = get(self, NM(12), SITE(100017)); truthy(t161155) ? t161155 : Value(less(get(self, NM(1136), SITE(100018)), Value(0.0), 1)); }); truthy(t161156) ? t161156 : Value(less(get(self, NM(143), SITE(100019)), Value(0.5), 1)); }); Value busy3_69269 = ({ const bool t161159 = less(N8_69267, Value(2.0), 0); !t161159 ? Value(t161159) : ({ const Value t161157 = get(self, NM(117), SITE(100020)); ({ const Value t161158[] = {Value(function(w10833, "", 1, {self}, 2))}; invoke(t161157, NM(73), SITE(100021), t161158, uint32_t(1)); }); }); });
if (truthy((less(N8_69267, Value(2.0), 0) ? ({ const Value t161160 = out10_69268; truthy(t161160) ? t161160 : Value(!truthy(busy3_69269)); }) : out10_69268))) {
{
(void)({ const Value t161161 = N8_69267; set(H7_69264, NM(126), t161161, SITE(100022)); t161161; });
(void)({ const double t161164 = (less(N8_69267, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t161163 = (num(N8_69267) - 1.0); Jmin(t161163, Jround(({ Value t161162 = get(self, NM(143), SITE(100023)); Jmax(num(t161162), num(get(self, NM(809), SITE(100024)))); }))); }))); set(H7_69264, NM(753), Value(t161164), SITE(100025)); t161164; });
Value ok2_69271 = ({ const Value t161165 = H7_69264; ({ const Value t161166[] = {Value((-1.0))}; invoke(t161165, NM(751), SITE(100026), t161166, uint32_t(1)); }); });
if (truthy(ok2_69271)) {
{
(void)({ const bool t161168 = ({ const bool t161167 = true; set(H7_69264, NM(220), Value(t161167), SITE(100027)); t161167; }); set(self, NM(1892), Value(t161168), SITE(100028)); t161168; });
(void)({ const bool t161169 = false; set(self, NM(12), Value(t161169), SITE(100029)); t161169; });
(void)({ const double t161170 = 0.0; set(self, NM(1136), Value(t161170), SITE(100030)); t161170; });
return Value(true);
}
}
if (less(N8_69267, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1517), SITE(100031)), Value(1.0), 1)) {
(void)({ const bool t161171 = less(side8_69263, Value(0.0), 0); set(self, NM(12), Value(t161171), SITE(100032)); t161171; });
} else {
{
(void)({ const bool t161172 = false; set(self, NM(12), Value(t161172), SITE(100033)); t161172; });
(void)({ const double t161173 = (less(side8_69263, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1136), Value(t161173), SITE(100034)); t161173; });
(void)({ const double t161174 = (less(side8_69263, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1132), Value(t161174), SITE(100035)); t161174; });
}
}
return Value(true);
}
// lights4 57074
Value f10918(Value a2_69788, Value b_69789, double m3_69790, Value N8_69743) { 
return ({ const Value t162827 = get(N8_69743, NM(98), SITE(101899)); ({ const Value t162828[] = {Value(function(w10919, "", 1, {a2_69788, Value(m3_69790), b_69789}, 2))}; invoke(t162827, NM(73), SITE(101900), t162828, uint32_t(1)); }); });
}
// laugh 57552
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_70259 = c[0]; 
return made(SHAPE(1706), {Value((0.1 + (0.1 * num(({ const Value t163608[] = {({ const Value t163609[] = {Value((num(t_70259) * 6.0))}; call(G.sin4_1932, undefined, t163609, uint32_t(1)); })}; call(G.abs3_1934, undefined, t163608, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t163610[] = {Value((num(t_70259) * 12.0))}; call(G.sin4_1932, undefined, t163610, uint32_t(1)); })))))});
}
// write 57583
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value t_70281 = c[0]; 
return made(SHAPE(1709), {listed({Value((0.3 + (0.02 * num(({ const Value t163636[] = {Value((num(t_70281) * 14.0))}; call(G.sin4_1932, undefined, t163636, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// pot 62285
Value w11229(const Call& c) { (void)c;     Value B14_70767 = c[0]; Value T6_70768 = c[1]; Value x_70769 = c[2]; Value w_70770 = c[3]; Value c2_70771 = c[4]; Value f3_70772 = c[5]; 
(void)({ const Value t164723 = B14_70767; ({ const Value t164724[] = {x_70769, Value(0.0), w_70770, Value(((0.5 * num(w_70770)) + 0.14)), ({ const Value t164725 = T6_70768; ({ const Value t164726[] = {c2_70771}; invoke(t164725, NM(892), SITE(102760), t164726, uint32_t(1)); }); })}; invoke(t164723, NM(120), SITE(102761), t164724, uint32_t(5)); }); });
{ double e_70773 = 0.0;
for (; (e_70773 < 6.0); (e_70773 = (e_70773 + 1.0))) {
(void)({ const Value t164728 = B14_70767; ({ const Value t164729[] = {add(x_70769, Value((num(w_70770) * (0.1 + (e_70773 * 0.16))))), Value(({ double t164730 = ((0.6 * num(w_70770)) + 0.22); (t164730 + (0.1 * double(i32(e_70773) & i32(1.0)))); })), Value(((0.2 * num(w_70770)) + 0.02)), ({ const Value t164731 = T6_70768; ({ const Value t164732[] = {(truthy(Jmod(e_70773, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70772)}; invoke(t164731, NM(892), SITE(102762), t164732, uint32_t(1)); }); })}; invoke(t164728, NM(349), SITE(102763), t164729, uint32_t(4)); }); });
} }
return undefined;
}
// function 68104
static Sleeper g11412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71525 = c[0]; 
Value a2_71526 = ({ const Value t167456 = S44_71525; ({ const Value t167457[] = {TX(1135)}; invoke(t167456, NM(1138), SITE(104770), t167457, uint32_t(1)); }); }); Value x_71527 = get(S44_71525, NM(7), SITE(104771));
(void)({ const Value t167458 = TX(636); set(a2_71526, NM(84), t167458, SITE(104772)); t167458; });
(void)({ const Value t167459 = TX(1187); set(a2_71526, NM(698), t167459, SITE(104773)); t167459; });
(void)(co_await Each{({ const Value t167460 = a2_71526; ({ const Value t167461[] = {x_71527, get(S44_71525, NM(522), SITE(104774))}; invoke(t167460, NM(1136), SITE(104775), t167461, uint32_t(2)); }); })});
{ double i_71528 = 0.0;
for (; ({ double t167465 = i_71528; less(Value(t167465), ({ const Value t167463 = S44_71525; ({ const Value t167464[] = {Value(3.0), Value(8.0)}; invoke(t167463, NM(126), SITE(104776), t167464, uint32_t(2)); }); }), 0); }); (i_71528 = (i_71528 + 1.0))) {
{
(void)({ const bool t167466 = true; set(a2_71526, NM(400), Value(t167466), SITE(104777)); t167466; });
(void)(co_await Each{({ const Value t167467 = a2_71526; ({ const Value t167468[] = {add(x_71527, ({ const Value t167469 = S44_71525; ({ const Value t167470[] = {Value((-1.8)), Value(1.8)}; invoke(t167469, NM(126), SITE(104778), t167470, uint32_t(2)); }); })), get(S44_71525, NM(522), SITE(104779)), made(SHAPE(293), {Value(0.7), Value(true)})}; invoke(t167467, NM(1136), SITE(104780), t167468, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167471 = a2_71526; ({ const Value t167472[] = {({ const Value t167473 = S44_71525; ({ const Value t167474[] = {TX(1187), TX(1187), TX(635)}; invoke(t167473, NM(1137), SITE(104781), t167474, uint32_t(3)); }); }), ({ const Value t167475 = S44_71525; ({ const Value t167476[] = {Value(2.0), Value(6.0)}; invoke(t167475, NM(126), SITE(104782), t167476, uint32_t(2)); }); })}; invoke(t167471, NM(1140), SITE(104783), t167472, uint32_t(2)); }); })});
if (truthy(({ const Value t167477 = S44_71525; ({ const Value t167478[] = {Value(0.15)}; invoke(t167477, NM(124), SITE(104784), t167478, uint32_t(1)); }); }))) {
{
(void)({ const Value t167479 = a2_71526; ({ const Value t167480[] = {(truthy(get(a2_71526, NM(582), SITE(104785))) ? TX(1492) : TX(1184)), Value((-20.0))}; invoke(t167479, NM(1182), SITE(104786), t167480, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t167481 = S44_71525; ({ const Value t167482[] = {Value(0.3)}; invoke(t167481, NM(124), SITE(104787), t167482, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167483 = a2_71526; ({ const Value t167484[] = {TX(1383), Value(4.0)}; invoke(t167483, NM(1140), SITE(104788), t167484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167485 = a2_71526; ({ const Value t167486[] = {TX(1386), Value(2.0)}; invoke(t167485, NM(1140), SITE(104789), t167486, uint32_t(2)); }); })});
}
}
(void)({ const Value t167487 = ({ 0.0; undefined; }); set(a2_71526, NM(84), t167487, SITE(104790)); t167487; });
(void)({ const double t167488 = 0.0; set(a2_71526, NM(698), Value(t167488), SITE(104791)); t167488; });
(void)(co_await Each{({ const Value t167489 = a2_71526; invoke(t167489, NM(143), SITE(104792), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70613
Value w11616(const Call& c) { (void)c;     Value S44_72165 = c[0]; 
return get(S44_72165, NM(62), SITE(107322));
}
// before_ 70694
Value w11640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72250 = c[0]; Value z_72251 = c[1]; 
Value M7_72252 = get(self, NM(2682), SITE(107545)); double e_72253 = ({ double t170894 = (num(x_72250) - num(get(M7_72252, NM(7), SITE(107546)))); (t170894 * (less(get(self, NM(374), SITE(107547)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_72253 > (((-num(get(M7_72252, NM(85), SITE(107548)))) / 2.0) - 0.4)) && (e_72253 < ({ double t170896 = ((num(get(M7_72252, NM(85), SITE(107549))) / 2.0) + 1.2); (t170896 + (num(({ const Value t170895[] = {get(self, NM(374), SITE(107550))}; call(G.abs8_2214, undefined, t170895, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t170897[] = {Value((num(z_72251) - num(({ const Value t170898 = self; ({ const Value t170899[] = {x_72250}; invoke(t170898, NM(753), SITE(107551), t170899, uint32_t(1)); }); }))))}; call(G.abs8_2214, undefined, t170897, uint32_t(1)); }), Value(1.4), 0)));
}
// function 70822
Value w11669(const Call& c) { (void)c;   const Value K2_72345 = c.fn->held_()[0]; const Value P15_72347 = c.fn->held_()[1]; const Value a2_72356 = c.fn->held_()[2];   
return f1939(K2_72345, P15_72347, a2_72356);
}
// P9 71770
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value t_73027 = c[0]; 
return (truthy(({ const Value t172550 = t_73027; !truthy(t172550) ? t172550 : Value(G.DOM6_2247); })) ? ({ const Value t172549[] = {t_73027}; construct(global(NM(274), SITE(108641)), t172549, uint32_t(1)); }) : t_73027);
}
// starSide 72911
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7624;
}
// function 73191
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_73289 = c.fn->held_()[0]; const Value ox_73302 = c.fn->held_()[1]; const Value oy_73303 = c.fn->held_()[2]; const Value foot8_73294 = c.fn->held_()[3]; const Value torn_73296 = c.fn->held_()[4]; const Value crisp_73295 = c.fn->held_()[5]; const Value base11_73299 = c.fn->held_()[6]; const Value hazy2_73300 = c.fn->held_()[7]; const Value airy2_73301 = c.fn->held_()[8]; const Value Z7_73290 = c.fn->held_()[9]; const Value dark5_73297 = c.fn->held_()[10]; const Value high4_73298 = c.fn->held_()[11]; const Value C7_73291 = c.fn->held_()[12];  Value x_73304 = c[0]; Value y_73305 = c[1]; Value o_73306 = c[2]; 
Value s2_73307 = element(S44_73289, o_73306);
if (less(s2_73307, Value((-0.075)), 0)) {
{
(void)(G.A_2290 = (G.H3_2291 = (G.O_2292 = Value(0.0))));
(void)(G.F__2293 = Value(0.0));
return undefined;
}
}
(void)(G.F__2293 = ({ const Value t172990[] = {s2_73307, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172990, uint32_t(3)); }));
Value g_73308 = ({ const Value t172991[] = {add(Value((num(x_73304) * 0.95)), ox_73302), add(Value((num(y_73305) * 0.95)), oy_73303)}; call(G.wo_2289, undefined, t172991, uint32_t(2)); }); Value f3_73309 = ({ const Value t172992[] = {add(Value((num(x_73304) * 1.3)), ox_73302), add(Value((num(y_73305) * 1.3)), oy_73303)}; call(G.fb_2288, undefined, t172992, uint32_t(2)); }); Value f22_73310 = ({ const Value t172993[] = {add(Value((num(x_73304) * 4.3)), oy_73303), add(Value((num(y_73305) * 4.3)), ox_73302)}; call(G.fb_2288, undefined, t172993, uint32_t(2)); }); Value f32_73311 = ({ const Value t172994[] = {add(Value((num(x_73304) * 9.1)), ox_73302), add(Value((num(y_73305) * 9.1)), oy_73303)}; call(G.fb_2288, undefined, t172994, uint32_t(2)); }); double low9_73312 = (1.0 - num(({ const Value t172995[] = {y_73305, foot8_73294, add(foot8_73294, Value(0.22))}; call(G.ease_267, undefined, t172995, uint32_t(3)); }))); Value t_73313 = ({ const Value t172996[] = {add(torn_73296, Value((0.5 * low9_73312)))}; call(G.clamp4_264, undefined, t172996, uint32_t(1)); }); double q2_73314 = (num(({ Value t172999 = ({ Value t172998 = ({ Value t172997 = add(s2_73307, Value((0.012 * (num(g_73308) - 0.52)))); add(t172997, Value(((0.012 + (0.022 * num(t_73313))) * num(f22_73310)))); }); add(t172998, Value(((0.008 + (0.008 * num(t_73313))) * num(f32_73311)))); }); add(t172999, Value((num(torn_73296) * ((0.05 * num(f3_73309)) - 0.012)))); })) - (0.01 * low9_73312)); double e_73315 = ({ double t173000 = ((0.022 + (0.035 * (1.0 - num(crisp_73295)))) + (0.055 * low9_73312)); (t173000 + (0.045 * num(torn_73296))); });
(void)(G.A_2290 = Value(({ double t173014 = ({ double t173011 = ({ Value t173007 = ({ const Value t173001[] = {Value(q2_73314), Value((-0.004)), Value(e_73315)}; call(G.ease_267, undefined, t173001, uint32_t(3)); }); Jmax(num(t173007), ({ double t173006 = (0.42 * num(({ const Value t173002[] = {({ Value t173003 = add(s2_73307, Value((0.03 * num(f3_73309)))); add(t173003, Value((0.034 * num(f22_73310)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t173002, uint32_t(3)); }))); (t173006 * num(({ const Value t173004[] = {({ Value t173005 = add(Value(0.55), f3_73309); add(t173005, Value((0.8 * num(f22_73310)))); })}; call(G.clamp4_264, undefined, t173004, uint32_t(1)); }))); })); }); (t173011 * num(({ const Value t173008[] = {y_73305, Value(({ double t173009 = (num(foot8_73294) - 0.016); (t173009 + (num(base11_73299) * num(f3_73309))); })), ({ Value t173010 = add(foot8_73294, Value(0.03)); add(t173010, Value((num(base11_73299) * num(add(Value(1.4), f3_73309))))); })}; call(G.ease_267, undefined, t173008, uint32_t(3)); }))); }); (t173014 * num(({ const Value t173012[] = {Value((1.0 - num(hazy2_73300))), Value(1.0), ({ const Value t173013[] = {y_73305, foot8_73294, add(foot8_73294, Value(0.3))}; call(G.ease_267, undefined, t173013, uint32_t(3)); })}; call(G.mix3_265, undefined, t173012, uint32_t(3)); }))); })));
if (less(airy2_73301, Value(0.0), 1)) {
(void)(G.A_2290 = Value(({ Value t173017 = G.A_2290; (num(t173017) * (1.0 - (num(airy2_73301) * (1.0 - num(({ const Value t173015[] = {({ Value t173016 = add(s2_73307, Value((0.03 * num(f3_73309)))); add(t173016, Value((0.02 * num(f22_73310)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t173015, uint32_t(3)); })))))); })));
}
(void)(G.H3_2291 = ({ Value t173019 = ({ Value t173018 = element(Z7_73290, o_73306); add(t173018, Value((0.004 * num(g_73308)))); }); add(t173019, Value((0.01 * num(f3_73309)))); }));
(void)(G.O_2292 = ({ const Value t173020[] = {({ Value t173026 = ({ Value t173025 = ({ Value t173024 = ({ double t173023 = (num(dark5_73297) * (1.0 - num(({ const Value t173021[] = {y_73305, foot8_73294, add(foot8_73294, high4_73298)}; call(G.ease_267, undefined, t173021, uint32_t(3)); })))); add(Value(t173023), ({ const Value t173022[] = {element(C7_73291, o_73306)}; call(G.clamp4_264, undefined, t173022, uint32_t(1)); })); }); add(t173024, Value((0.5 * Jmin(0.0, num(element(C7_73291, o_73306)))))); }); add(t173025, Value((0.05 * (1.0 - num(g_73308))))); }); add(t173026, Value((0.1 * num(f3_73309)))); })}; call(G.clamp4_264, undefined, t173020, uint32_t(1)); }));
return undefined;
}
// small 74361
Value w11973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73979 = c[0]; Value want_73980 = c[1]; Value in__73981 = c[2]; Value swift_73982 = c[3]; 
if ((less(want_73980, Value(0.0), 2) && !truthy(({ const Value t174061 = get(self, NM(1317), SITE(109315)); ({ const Value t174062[] = {id_73979}; invoke(t174061, NM(84), SITE(109316), t174062, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73983 = ({ const Value t174063 = self; ({ const Value t174064[] = {id_73979}; invoke(t174063, NM(1318), SITE(109317), t174064, uint32_t(1)); }); });
if (truthy(({ const Value t174067 = ({ const Value t174065 = get(self, NM(460), SITE(109318)); truthy(t174065) ? t174065 : Value(!truthy(in__73981)); }); truthy(t174067) ? t174067 : ({ const bool t174066 = less(get(q2_73983, NM(296), SITE(109319)), Value(0.0), 0); !t174066 ? Value(t174066) : get(self, NM(3045), SITE(109320)); }); }))) {
(void)({ const Value t174068 = want_73980; set(q2_73983, NM(296), t174068, SITE(109321)); t174068; });
} else {
{
double e_73984 = ({ Value t174070 = get(self, NM(1315), SITE(109322)); (num(t174070) / num(get(({ Value t174069 = G.PACE2_2352; element(t174069, (truthy(swift_73982) ? TX(761) : TX(5064))); }), NM(589), SITE(109323)))); });
(void)({ const double t174071 = Jmax(0.0, num(get(q2_73983, NM(296), SITE(109324)))); set(q2_73983, NM(296), Value(t174071), SITE(109325)); t174071; });
(void)({ const Value t174072 = q2_73983; const Value t174074 = get(t174072, NM(296), SITE(109326)); const Value t174075 = add(t174074, ({ const Value t174076[] = {Value((num(want_73980) - num(get(q2_73983, NM(296), SITE(109327))))), Value((-e_73984)), Value(e_73984)}; call(G.clamp4_264, undefined, t174076, uint32_t(3)); })); set(t174072, NM(296), t174075, SITE(109328)); t174075; });
}
}
return get(q2_73983, NM(296), SITE(109329));
}
// blows 75536
Value w12024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74237 = c[0]; Value way4_74238 = c[1]; 
Value q2_74239 = get(self, NM(507), SITE(110401)); Value S44_74240 = get(self, NM(516), SITE(110402)); Value W9_74241 = get(self, NM(96), SITE(110403)); Value d_74242 = add(dt_74237, Value(({ double t175097 = (num(((std::fabs(num(way4_74238)) < 30.0) ? way4_74238 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(110404))))); (t175097 / num(get(self, NM(563), SITE(110405)))); })));
{ double i_74243 = 0.0;
for (; (i_74243 < 2.0); (i_74243 = (i_74243 + 1.0))) {
(void)({ double t175102 = i_74243; ({ const double t175101 = Jmod(num(({ Value t175100 = element(W9_74241, i_74243); add(t175100, Value((num(({ Value t175099 = G.GUSTS_2374; element(t175099, i_74243); })) * num(d_74242)))); })), (2.0 * M_PI)); put(W9_74241, Value(t175102), Value(t175101)); t175101; }); });
} }
(void)({ Value t175105 = get(self, NM(1543), SITE(110406)); ({ const double t175104 = (0.45 + (0.2 * num(({ const Value t175103[] = {S44_74240, Value(97.0), Value((num(q2_74239) / 41.0))}; call(G.noise_269, undefined, t175103, uint32_t(3)); })))); put(t175105, Value(0.0), Value(t175104)); t175104; }); });
(void)({ Value t175108 = get(self, NM(1543), SITE(110407)); ({ const double t175107 = (0.35 + (0.15 * num(({ const Value t175106[] = {S44_74240, Value(98.0), Value((num(q2_74239) / 27.0))}; call(G.noise_269, undefined, t175106, uint32_t(3)); })))); put(t175108, Value(1.0), Value(t175107)); t175107; }); });
(void)({ const double t175113 = ({ double t175112 = (0.62 * num(({ const Value t175109 = self; ({ const Value t175110[] = {Value(0.0)}; invoke(t175109, NM(3215), SITE(110408), t175110, uint32_t(1)); }); }))); (t175112 + (0.18 * num(({ const Value t175111[] = {S44_74240, Value(99.0), Value((num(q2_74239) / 0.85))}; call(G.noise_269, undefined, t175111, uint32_t(3)); })))); }); set(self, NM(127), Value(t175113), SITE(110409)); t175113; });
return undefined;
}
// veilOver 77061
Value w12146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74921 = c[0]; Value z_74922 = c[1]; 
const Value t177266 = K2_74921; needObject(t177266); Value c2_74923 = get(t177266, NM(186), SITE(112146)); Value box11_74924 = get(t177266, NM(488), SITE(112147)); Value right3_74925 = get(t177266, NM(526), SITE(112148)); Value css12_74926 = get(t177266, NM(479), SITE(112149)); Value L5_74927 = get(t177266, NM(207), SITE(112150)); Value yh_74928 = get(t177266, NM(872), SITE(112151)); Value bot_74929 = get(t177266, NM(521), SITE(112152)); Value here3_74930 = get(t177266, NM(504), SITE(112153)); double a2_74931 = (1.0 - std::exp(({ double t177267 = ((-2.1) * num(z_74922)); (t177267 / num(get(here3_74930, NM(730), SITE(112154)))); })));
if ((a2_74931 < 0.03)) {
return undefined;
}
Value g_74932 = ({ const Value t177268 = c2_74923; ({ const Value t177269[] = {Value(0.0), get(box11_74924, NM(8), SITE(112155)), Value(0.0), add(yh_74928, Value(2.0))}; invoke(t177268, NM(301), SITE(112156), t177269, uint32_t(4)); }); });
(void)({ const Value t177270 = g_74932; ({ const Value t177271[] = {Value(0.0), ({ const Value t177272[] = {get(L5_74927, NM(13), SITE(112157)), Value(a2_74931)}; call(css12_74926, undefined, t177272, uint32_t(2)); })}; invoke(t177270, NM(45), SITE(112158), t177271, uint32_t(2)); }); });
(void)({ const Value t177273 = g_74932; ({ const Value t177274[] = {Value(1.0), ({ const Value t177275[] = {get(L5_74927, NM(506), SITE(112159)), Value(a2_74931)}; call(css12_74926, undefined, t177275, uint32_t(2)); })}; invoke(t177273, NM(45), SITE(112160), t177274, uint32_t(2)); }); });
(void)({ const Value t177276 = g_74932; set(c2_74923, NM(27), t177276, SITE(112161)); t177276; });
(void)({ const Value t177277 = c2_74923; ({ const Value t177278[] = {get(box11_74924, NM(7), SITE(112162)), get(box11_74924, NM(8), SITE(112163)), Value((num(right3_74925) - num(get(box11_74924, NM(7), SITE(112164))))), Value((num(bot_74929) - num(get(box11_74924, NM(8), SITE(112165)))))}; invoke(t177277, NM(46), SITE(112166), t177278, uint32_t(4)); }); });
return undefined;
}
// function 77425
Value w12177(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_75227 = c.fn->held_()[0]; const Value x_75261 = c.fn->held_()[1]; const Value o_75258 = c.fn->held_()[2]; const double m3_75260 = num(c.fn->held_()[3]); const Value PY_75235 = c.fn->held_()[4]; const Value world_75236 = c.fn->held_()[5]; const Value z_75259 = c.fn->held_()[6];   
return ({ const Value t177892 = self; ({ const Value t177893[] = {K2_75227, add(x_75261, Value(((({ Value t177894 = get(o_75258, NM(370), SITE(112705)); (num(t177894) * num(get(o_75258, NM(85), SITE(112706)))); }) * 0.46) * m3_75260))), Value((num(x_75261) - ((({ Value t177895 = get(o_75258, NM(370), SITE(112707)); (num(t177895) * num(get(o_75258, NM(85), SITE(112708)))); }) * 0.46) * m3_75260))), ({ const Value t177896[] = {({ const Value t177897 = world_75236; ({ const Value t177898[] = {get(o_75258, NM(103), SITE(112709))}; invoke(t177897, NM(42), SITE(112710), t177898, uint32_t(1)); }); }), z_75259}; call(PY_75235, undefined, t177896, uint32_t(2)); }), Value(m3_75260)}; invoke(t177892, NM(397), SITE(112711), t177893, uint32_t(5)); }); });
}
// leafNow 79263
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value name_76364 = c[0]; Value doy_76365 = c[1]; 
return (truthy(element(G.KIND11_2533, name_76364)) ? get(f2079(element(G.KIND11_2533, name_76364), doy_76365), NM(186), SITE(114122)) : null);
}
// paint 79941
Value w12422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76604 = c[0]; Value kind3_76605 = c[1]; Value s2_76606 = c[2]; 
const Value t180651 = K2_76604; needObject(t180651); Value L5_76607 = get(t180651, NM(207), SITE(114508)); Value mixc18_76608 = get(t180651, NM(480), SITE(114509)); Value ground9_76609 = get(t180651, NM(611), SITE(114510)); Value WHITE36_76610 = get(t180651, NM(1234), SITE(114511)); Value BLACK23_76611 = get(t180651, NM(1235), SITE(114512)); Value world_76612 = get(t180651, NM(515), SITE(114513));
if ((equal(kind3_76605, TX(1956)) || (equal(kind3_76605, TX(1120)) && equal(get(get(world_76612, NM(104), SITE(114514)), NM(80), SITE(114515)), TX(487))))) {
return ({ const Value t180652 = self; ({ const Value t180653[] = {K2_76604, s2_76606}; invoke(t180652, NM(1413), SITE(114516), t180653, uint32_t(2)); }); });
}
return (equal(kind3_76605, TX(1953)) ? ({ const Value t180654[] = {get(L5_76607, NM(104), SITE(114517)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76607, NM(502), SITE(114518))))))}; call(mixc18_76608, undefined, t180654, uint32_t(3)); }) : (equal(kind3_76605, TX(452)) ? ({ const Value t180655[] = {ground9_76609, WHITE36_76610, Value(0.12)}; call(mixc18_76608, undefined, t180655, uint32_t(3)); }) : (equal(kind3_76605, TX(1954)) ? ({ const Value t180656[] = {ground9_76609, BLACK23_76611, Value(0.45)}; call(mixc18_76608, undefined, t180656, uint32_t(3)); }) : (equal(kind3_76605, TX(1120)) ? ({ const Value t180657[] = {({ const Value t180658 = L5_76607; ({ const Value t180659[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t180658, NM(193), SITE(114519), t180659, uint32_t(1)); }); }), ({ const Value t180660[] = {get(L5_76607, NM(506), SITE(114520)), ground9_76609, Value(0.5)}; call(mixc18_76608, undefined, t180660, uint32_t(3)); }), Value(0.25)}; call(mixc18_76608, undefined, t180657, uint32_t(3)); }) : ({ const Value t180661[] = {ground9_76609, ({ const Value t180662[] = {get(L5_76607, NM(506), SITE(114521)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76607, NM(502), SITE(114522)))))}; call(mixc18_76608, undefined, t180662, uint32_t(3)); }), Value((equal(kind3_76605, TX(1955)) ? 0.5 : 0.46))}; call(mixc18_76608, undefined, t180661, uint32_t(3)); })))));
}
// old 81285
Value w12485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76886 = c[0]; 
Value a2_76887 = get(e_76886, NM(2715), SITE(114792)); Value b_76888 = get(self, NM(2715), SITE(114793));
{ double i_76889 = 0.0;
for (; ({ double t181133 = i_76889; less(Value(t181133), lengthOf(b_76888, SITE(114794)), 0); }); (i_76889 = (i_76889 + 1.0))) {
if (((({ Value t181134 = element(a2_76887, i_76889); (num(t181134) - num(element(b_76888, i_76889))); }) > 1.2) || (({ Value t181135 = element(b_76888, i_76889); (num(t181135) - num(element(a2_76887, i_76889))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t181136 = get(e_76886, NM(302), SITE(114795)); (num(t181136) / num(get(e_76886, NM(3265), SITE(114796)))); }) - 1.0)) > 0.012));
}
// bighotel 87900
Value w12624(const Call& c) { (void)c;     Value K2_77917 = c[0]; Value i_77918 = c[1]; Value T6_77919 = c[2]; 
Value P15_77920 = f419(K2_77917, T6_77919, made(SHAPE(1523), {Value(1.0)})); Value wood5_77921 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77922 = 2.0;
{ double e_77923 = 0.0;
for (; (e_77923 < n3_77922); (e_77923 = (e_77923 + 1.0))) {
{
double a2_77924 = (truthy(e_77923) ? 1.0 : (-30.0)); double w_77925 = (truthy(e_77923) ? 22.0 : 28.0); double f3_77926 = (truthy(e_77923) ? ({ double t183625 = (3.0 + double(i32((num(({ const Value t183621 = T6_77919; ({ const Value t183622[] = {Value(1.0), Value(0.0)}; invoke(t183621, NM(61), SITE(116319), t183622, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t183625 - (less(({ const Value t183623 = T6_77919; ({ const Value t183624[] = {Value(1.0), Value(0.0)}; invoke(t183623, NM(61), SITE(116320), t183624, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t183626 = T6_77919; ({ const Value t183627[] = {Value(1.0), Value(0.0)}; invoke(t183626, NM(61), SITE(116321), t183627, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77927 = (3.6 + (f3_77926 * 3.0));
(void)({ const Value t183628 = P15_77920; ({ const Value t183629[] = {listed({listed({Value(a2_77924), Value((-0.4))}), listed({Value(a2_77924), Value(H7_77927)}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 6.4))}), listed({Value((a2_77924 + w_77925)), Value(H7_77927)}), listed({Value((a2_77924 + w_77925)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t183628, NM(487), SITE(116322), t183629, uint32_t(2)); }); });
(void)({ const Value t183630 = P15_77920; ({ const Value t183631[] = {listed({listed({Value(a2_77924), Value((H7_77927 - 5.0))}), listed({Value(a2_77924), Value(H7_77927)}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 6.4))}), listed({Value((a2_77924 + w_77925)), Value(H7_77927)}), listed({Value((a2_77924 + w_77925)), Value((H7_77927 - 5.0))})}), wood5_77921}; invoke(t183630, NM(487), SITE(116323), t183631, uint32_t(2)); }); });
{ double q2_77928 = 0.0;
for (; (q2_77928 < f3_77926); (q2_77928 = (q2_77928 + 1.0))) {
{
double b_77929 = (3.4 + (q2_77928 * 3.0));
(void)({ const Value t183633 = P15_77920; ({ const Value t183634[] = {Value((a2_77924 + 1.8)), Value((b_77929 + 0.9)), Value((truthy(e_77923) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77923) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t183636 = ({ Value t183635 = get(i_77918, NM(516), SITE(116324)); add(t183635, Value((e_77923 * 9.0))); }); add(t183636, Value(q2_77928)); })}; invoke(t183633, NM(495), SITE(116325), t183634, uint32_t(9)); }); });
(void)({ const Value t183637 = P15_77920; ({ const Value t183638[] = {Value((a2_77924 - 0.4)), Value(b_77929), Value((w_77925 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t183637, NM(488), SITE(116326), t183638, uint32_t(5)); }); });
if ((less(get(K2_77917, NM(559), SITE(116327)), Value(0.3), 0) && less(get(get(K2_77917, NM(207), SITE(116328)), NM(502), SITE(116329)), Value(0.1), 1))) {
(void)({ const Value t183639 = P15_77920; ({ const Value t183640[] = {Value((a2_77924 - 0.2)), Value((b_77929 + 0.9)), Value((w_77925 + 0.4)), Value(0.3), (truthy(e_77923) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t183639, NM(488), SITE(116330), t183640, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183641 = P15_77920; ({ const Value t183642[] = {Value((a2_77924 + 1.4)), Value(0.5), Value((truthy(e_77923) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t183643 = get(i_77918, NM(516), SITE(116331)); add(t183643, Value(e_77923)); }), made(SHAPE(514), {Value(1.0)})}; invoke(t183641, NM(495), SITE(116332), t183642, uint32_t(10)); }); });
{
double d_77930 = (a2_77924 + (truthy(e_77923) ? 14.0 : 23.4));
(void)({ const Value t183644 = P15_77920; ({ const Value t183645[] = {Value(d_77930), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t183644, NM(488), SITE(116333), t183645, uint32_t(5)); }); });
(void)({ const Value t183646 = P15_77920; ({ const Value t183647[] = {Value((d_77930 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t183646, NM(488), SITE(116334), t183647, uint32_t(5)); }); });
}
(void)({ const Value t183648 = P15_77920; ({ const Value t183649[] = {listed({listed({Value((a2_77924 - 1.8)), Value((H7_77927 - 0.8))}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 6.6))}), listed({Value(((a2_77924 + w_77925) + 1.8)), Value((H7_77927 - 0.8))}), listed({Value(((a2_77924 + w_77925) + 1.8)), Value((H7_77927 - 0.1))}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 7.4))}), listed({Value((a2_77924 - 1.8)), Value((H7_77927 - 0.1))})}), ({ const Value t183650 = P15_77920; ({ const Value t183651[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t183650, NM(491), SITE(116335), t183651, uint32_t(1)); }); })}; invoke(t183648, NM(487), SITE(116336), t183649, uint32_t(2)); }); });
}
} }
return undefined;
}
// terrace2 88023
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78006 = c[0]; Value l_78007 = c[1]; Value T6_78008 = c[2]; 
for (Walk t183827(l_78007); t183827.next();) { Value p_78009 = t183827.now();
{
Value h4_78010 = Value(function(w12642, "h4", 1, {T6_78008, p_78009}, 2)); Value P15_78011 = f419(K2_78006, made(SHAPE(76), {get(p_78009, NM(7), SITE(116447)), add(get(p_78009, NM(8), SITE(116448)), Value(1.0)), get(T6_78008, NM(302), SITE(116449)), ({ const Value t183828[] = {K2_78006, get(T6_78008, NM(522), SITE(116450))}; call(G.matAt2_2740, undefined, t183828, uint32_t(2)); }), get(T6_78008, NM(190), SITE(116451)), h4_78010}), undefined);
if (less(f12642(Value(1.0), T6_78008, p_78009), Value(0.17), 0)) {
{
{ double e_78014 = 0.0;
for (; (e_78014 < 3.0); (e_78014 = (e_78014 + 1.0))) {
(void)({ const Value t183830 = P15_78011; ({ const Value t183831[] = {Value(((-4.0) + (e_78014 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f12642(Value((20.0 + e_78014)), T6_78008, p_78009))))), (less(f12642(Value(2.0), T6_78008, p_78009), Value(0.7), 0) ? TX(499) : TX(225)), Value(double(i32(num(({ double t183832 = e_78014; add(Value(t183832), get(p_78009, NM(532), SITE(116452))); }))) & i32(7.0)))}; invoke(t183830, NM(500), SITE(116453), t183831, uint32_t(5)); }); });
} }
continue;
}
}
double w_78012 = (9.5 + (4.5 * num(f12642(Value(3.0), T6_78008, p_78009))));
(void)({ double t183837 = ({ Value t183833 = get(p_78009, NM(7), SITE(116454)); (num(t183833) - ((w_78012 / 2.0) * num(get(T6_78008, NM(302), SITE(116455))))); }); Value t183838 = add(get(p_78009, NM(8), SITE(116456)), Value(1.0)); Value t183839 = get(T6_78008, NM(302), SITE(116457)); f536(K2_78006, Value(t183837), t183838, t183839, made(SHAPE(1536), {Value(w_78012), Value((1.0 + double(i32((num(f12642(Value(4.0), T6_78008, p_78009)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t183835 = ({ double t183834 = (num(get(T6_78008, NM(127), SITE(116458))) * 13.0); (t183834 + (num(get(p_78009, NM(532), SITE(116459))) * 5.0)); }); add(Value(t183835), get(T6_78008, NM(522), SITE(116460))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f12642(Value(5.0), T6_78008, p_78009), Value(0.74), 0)), ({ const Value t183836[] = {K2_78006, get(T6_78008, NM(522), SITE(116461))}; call(G.matAt2_2740, undefined, t183836, uint32_t(2)); }), get(T6_78008, NM(190), SITE(116462))})); });
if (less(f12642(Value(6.0), T6_78008, p_78009), Value(0.4), 0)) {
(void)({ const Value t183840 = P15_78011; ({ const Value t183841[] = {Value(((w_78012 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f12642(Value(7.0), T6_78008, p_78009))))), TX(499), Value(double(i32(num(get(p_78009, NM(532), SITE(116463)))) & i32(7.0)))}; invoke(t183840, NM(500), SITE(116464), t183841, uint32_t(5)); }); });
}
}
}
return undefined;
}
// X 88268
Value f12672(double u_78145, Value i_78135, double d_78137) { 
return add(get(i_78135, NM(103), SITE(116733)), Value((d_78137 * (((30.0 * std::sin((u_78145 * 13.0))) * (1.0 - (0.3 * u_78145))) + (26.0 * u_78145)))));
}
// function 88293
Value w12676(const Call& c) { (void)c;   const Value c2_78136 = c.fn->held_()[0]; const Value x_78158 = c.fn->held_()[1]; const double d_78137 = num(c.fn->held_()[2]); const double m3_78160 = num(c.fn->held_()[3]); const Value y_78159 = c.fn->held_()[4];  const Value t184302 = listOf(c[0]); Value a2_78164 = element(t184302, 0.0); Value b_78165 = element(t184302, 1.0); Value e_78166 = c[1]; 
return ({ const Value t184303 = c2_78136; const Value t184304 = element(t184303, (truthy(e_78166) ? TX(257) : TX(258))); ({ const Value t184305[] = {add(x_78158, Value(((d_78137 * num(a2_78164)) * m3_78160))), Value((num(y_78159) - (num(b_78165) * m3_78160)))}; call(t184304, t184303, t184305, uint32_t(2)); }); });
}
// swisslake 88403
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78211 = c[0]; Value X_78212 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t184422[] = {sd_78211, Value(1422.0), Value((num(X_78212) / 3000.0))}; call(G.noise_269, undefined, t184422, uint32_t(3)); })))));
}
// has 88549
Value w12717(const Call& c) { (void)c;     Value R6_78367 = c[0]; 
return get(R6_78367, NM(1986), SITE(116969));
}
// bathing 89197
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78606 = c[0]; Value q2_78607 = c[1]; Value T6_78608 = c[2]; 
if ((!less(get(get(K2_78606, NM(504), SITE(117237)), NM(608), SITE(117238)), Value(20.0), 1) || !truthy(({ const Value t185076[] = {K2_78606}; call(G.out4_2813, undefined, t185076, uint32_t(1)); })))) {
return undefined;
}
Value P15_78609 = f419(K2_78606, T6_78608, undefined);
(void)({ const Value t185077 = P15_78609; ({ const Value t185078[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t185077, NM(488), SITE(117239), t185078, uint32_t(5)); }); });
{ double e_78610 = 0.0;
for (; (e_78610 < 4.0); (e_78610 = (e_78610 + 1.0))) {
{
(void)({ const Value t185080 = P15_78609; ({ const Value t185081[] = {Value(((-4.6) + (e_78610 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t185082 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t185082, e_78610); }), Value(false)}; invoke(t185080, NM(488), SITE(117240), t185081, uint32_t(6)); }); });
if (less(({ const Value t185083 = T6_78608; ({ const Value t185084[] = {Value(e_78610)}; invoke(t185083, NM(61), SITE(117241), t185084, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78611 = (truthy(double(i32(e_78610) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78612 = ((-3.6) + (e_78610 * 2.2)); Value col_78613 = ({ Value t185085 = listed({TX(11737), TX(12462), TX(12463), TX(12464)}); element(t185085, e_78610); });
(void)({ const Value t185086 = K2_78606; ({ const Value t185087[] = {add(get(q2_78607, NM(103), SITE(117242)), Value(a2_78612)), get(q2_78607, NM(522), SITE(117243)), ({ Obj* t185088 = object(6); copyInto(t185088, ({ const Value t185089 = K2_78606; ({ const Value t185090[] = {({ Value t185091 = get(q2_78607, NM(532), SITE(117244)); add(t185091, Value(e_78610)); })}; invoke(t185089, NM(578), SITE(117245), t185090, uint32_t(1)); }); })); t185088->put(NM(361), TX(1324)); t185088->put(NM(588), (truthy(Jmod(e_78610, 3.0)) ? col_78613 : TX(374))); t185088->put(NM(258), TX(374)); t185088->put(NM(284), TX(374)); t185088->put(NM(370), Value(d_78611)); Value{t185088}; })}; invoke(t185086, NM(579), SITE(117246), t185087, uint32_t(3)); }); });
if ((Jmod(e_78610, 3.0) == 0.0)) {
(void)({ const Value t185092 = P15_78609; ({ const Value t185093[] = {Value(Jmin((a2_78612 - (d_78611 * 0.11)), (a2_78612 + (d_78611 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t185094 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t185094, e_78610); }), Value(false)}; invoke(t185092, NM(488), SITE(117247), t185093, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185095[] = {P15_78609, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2817, undefined, t185095, uint32_t(5)); });
return undefined;
}
// function 89719
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value e_78831 = c[0]; 
return ({ const Value t185572 = ({ const Value t185571[] = {e_78831}; call(G.open4_2827, undefined, t185571, uint32_t(1)); }); !truthy(t185572) ? t185572 : Value(less(get(get(e_78831, NM(504), SITE(117535)), NM(42), SITE(117536)), Value(1450.0), 1)); });
}
// room 89846
Value w12844(const Call& c) { (void)c;      
return made(SHAPE(1922), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// diner 90668
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79176 = c[0]; Value i_79177 = c[1]; Value T6_79178 = c[2]; 
const Value t186237 = T6_79178; needObject(t186237); Value r4_79179 = get(t186237, NM(61), SITE(117872)); Value P15_79180 = ({ const Value t186238[] = {K2_79176, get(T6_79178, NM(481), SITE(117873)), add(get(T6_79178, NM(8), SITE(117874)), Value(1.0)), get(T6_79178, NM(302), SITE(117875)), get(T6_79178, NM(49), SITE(117876))}; call(G.pen4_2849, undefined, t186238, uint32_t(5)); }); Value mat5_79181 = ({ const Value t186239[] = {K2_79176}; call(G.near5_2847, undefined, t186239, uint32_t(1)); }); Value steel_79182 = ({ const Value t186240[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_79181, undefined, t186240, uint32_t(1)); }); Value red_79183 = ({ const Value t186241[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_79181, undefined, t186241, uint32_t(1)); }); const Value t186242 = K2_79176; needObject(t186242); Value c2_79184 = get(t186242, NM(186), SITE(117877)); Value L5_79185 = get(t186242, NM(207), SITE(117878));
(void)({ const double t186243 = 0.9; set(c2_79184, NM(290), Value(t186243), SITE(117879)); t186243; });
(void)({ const Value t186244 = P15_79180; ({ const Value t186245[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t186246[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_79181, undefined, t186246, uint32_t(1)); })}; invoke(t186244, NM(488), SITE(117880), t186245, uint32_t(5)); }); });
(void)({ const Value t186247 = P15_79180; ({ const Value t186248[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_79182}; invoke(t186247, NM(487), SITE(117881), t186248, uint32_t(2)); }); });
for (Walk t186249(listed({Value(0.95), Value(3.15)})); t186249.next();) { Value b_79188 = t186249.now();
(void)({ const Value t186250 = P15_79180; ({ const Value t186251[] = {Value((-9.8)), b_79188, Value(19.6), Value(0.16), red_79183, Value(false)}; invoke(t186250, NM(488), SITE(117882), t186251, uint32_t(6)); }); });
}
if (less(get(T6_79178, NM(302), SITE(117883)), Value(3.0), 1)) {
(void)({ const Value t186252 = P15_79180; ({ const Value t186253[] = {({ const Value t186254 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t186255[] = {Value(function(w12916, "", 1, {}, 2))}; invoke(t186254, NM(16), SITE(117884), t186255, uint32_t(1)); }); }), ({ const Value t186256 = K2_79176; ({ const Value t186257[] = {G.BLACK9_2844, Value(0.22)}; invoke(t186256, NM(479), SITE(117885), t186257, uint32_t(2)); }); }), Value(0.7)}; invoke(t186252, NM(210), SITE(117886), t186253, uint32_t(3)); }); });
}
Value gl_79186 = ({ const Value t186258 = K2_79176; ({ const Value t186259[] = {({ const Value t186260 = K2_79176; ({ const Value t186261[] = {({ const Value t186262 = L5_79185; ({ const Value t186263[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t186262, NM(193), SITE(117887), t186263, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_79185, NM(65), SITE(117888)))))}; invoke(t186260, NM(480), SITE(117889), t186261, uint32_t(3)); }); })}; invoke(t186258, NM(479), SITE(117890), t186259, uint32_t(1)); }); });
{ double e_79190 = 0.0;
for (; (e_79190 < 8.0); (e_79190 = (e_79190 + 1.0))) {
if (!(e_79190 == 4.0)) {
{
(void)({ const Value t186265 = P15_79180; ({ const Value t186266[] = {Value(((-9.2) + (e_79190 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_79186}; invoke(t186265, NM(488), SITE(117891), t186266, uint32_t(5)); }); });
if (less(({ const Value t186267[] = {Value((20.0 + e_79190))}; call(r4_79179, undefined, t186267, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t186270 = ({ const Value t186268 = K2_79176; ({ const Value t186269[] = {G.BLACK9_2844, Value(0.55)}; invoke(t186268, NM(479), SITE(117892), t186269, uint32_t(2)); }); }); set(c2_79184, NM(27), t186270, SITE(117893)); t186270; });
(void)({ const Value t186271 = P15_79180; ({ const Value t186272[] = {Value(((-8.2) + (e_79190 * 2.32))), Value(2.32), Value(0.17), get(c2_79184, NM(27), SITE(117894))}; invoke(t186271, NM(349), SITE(117895), t186272, uint32_t(4)); }); });
(void)({ const Value t186273 = P15_79180; ({ const Value t186274[] = {Value(((-8.44) + (e_79190 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_79184, NM(27), SITE(117896)), Value(false)}; invoke(t186273, NM(488), SITE(117897), t186274, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t186275 = P15_79180; ({ const Value t186276[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_79183}; invoke(t186275, NM(488), SITE(117898), t186276, uint32_t(5)); }); });
(void)({ const Value t186277 = P15_79180; ({ const Value t186278[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_79186}; invoke(t186277, NM(488), SITE(117899), t186278, uint32_t(5)); }); });
(void)({ const Value t186279 = P15_79180; ({ const Value t186280[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t186281[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_79181, undefined, t186281, uint32_t(1)); })}; invoke(t186279, NM(488), SITE(117900), t186280, uint32_t(5)); }); });
Value on14_79187 = ({ const Value t186282[] = {K2_79176, get(i_79177, NM(516), SITE(117901))}; call(G.flick2_2853, undefined, t186282, uint32_t(2)); });
(void)({ const Value t186283 = P15_79180; ({ const Value t186284[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t186283, NM(210), SITE(117902), t186284, uint32_t(1)); }); });
(void)({ const Value t186285[] = {K2_79176, ({ const Value t186286 = P15_79180; ({ const Value t186287[] = {Value(0.0)}; invoke(t186286, NM(481), SITE(117903), t186287, uint32_t(1)); }); }), ({ const Value t186288 = P15_79180; ({ const Value t186289[] = {Value(5.6)}; invoke(t186288, NM(485), SITE(117904), t186289, uint32_t(1)); }); }), Value((9.0 * num(get(T6_79178, NM(302), SITE(117905))))), get(G.NEON2_2846, NM(24), SITE(117906)), Value(((0.36 * num(get(L5_79185, NM(65), SITE(117907)))) * num(on14_79187)))}; call(G.glow2_2850, undefined, t186285, uint32_t(6)); });
(void)({ const Value t186290 = P15_79180; ({ const Value t186291[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t186292[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_79181, undefined, t186292, uint32_t(1)); })}; invoke(t186290, NM(487), SITE(117908), t186291, uint32_t(2)); }); });
(void)({ const Value t186293[] = {K2_79176, P15_79180, TX(11896), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2846, NM(24), SITE(117909)), on14_79187}; call(G.neonText_2852, undefined, t186293, uint32_t(8)); });
(void)({ const Value t186294[] = {K2_79176, P15_79180, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2846, NM(1663), SITE(117910)), Value(1.0)}; call(G.tube5_2851, undefined, t186294, uint32_t(5)); });
(void)({ const Value t186295[] = {K2_79176, P15_79180, (less(({ const Value t186296[] = {Value(3.0)}; call(r4_79179, undefined, t186296, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11897)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2846, NM(1116), SITE(117911))}; call(G.neonText_2852, undefined, t186295, uint32_t(7)); });
(void)({ const Value t186297 = P15_79180; ({ const Value t186298[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t186297, NM(210), SITE(117912), t186298, uint32_t(1)); }); });
if (less(get(L5_79185, NM(65), SITE(117913)), Value(0.01), 1)) {
{
(void)({ const Value t186301 = ({ const Value t186299 = K2_79176; ({ const Value t186300[] = {G.WARM12_2843, Value((0.12 * num(get(L5_79185, NM(65), SITE(117914)))))}; invoke(t186299, NM(479), SITE(117915), t186300, uint32_t(2)); }); }); set(c2_79184, NM(27), t186301, SITE(117916)); t186301; });
(void)({ const Value t186302 = c2_79184; ({ const Value t186303[] = {({ const Value t186304 = P15_79180; ({ const Value t186305[] = {Value((-10.0))}; invoke(t186304, NM(481), SITE(117917), t186305, uint32_t(1)); }); }), ({ const Value t186306 = P15_79180; ({ const Value t186307[] = {Value(0.0)}; invoke(t186306, NM(485), SITE(117918), t186307, uint32_t(1)); }); }), Value((20.0 * num(get(T6_79178, NM(302), SITE(117919))))), Value((1.6 * num(get(T6_79178, NM(302), SITE(117920)))))}; invoke(t186302, NM(46), SITE(117921), t186303, uint32_t(4)); }); });
}
}
(void)({ const Value t186308[] = {K2_79176, i_79177, Value((num(get(i_79177, NM(522), SITE(117922))) - 5.0)), ({ const Value t186309 = listed({listed({Value((-13.0)), TX(1738), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1482), Value((-1.0))})}); ({ const Value t186310[] = {Value(function(w12917, "", 2, {r4_79179}, 2))}; invoke(t186309, NM(70), SITE(117923), t186310, uint32_t(1)); }); })}; call(G.cars_2882, undefined, t186308, uint32_t(4)); });
(void)({ const Value t186311[] = {K2_79176, Value((1.0 - num(({ const Value t186312[] = {K2_79176, ({ const Value t186313[] = {Value(62.0)}; call(r4_79179, undefined, t186313, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2883, undefined, t186312, uint32_t(4)); })))), Value(function(w12918, "", 0, {K2_79176, i_79177}, 2))}; call(G.shown_2884, undefined, t186311, uint32_t(3)); });
return undefined;
}
// function 91811
Value w13027(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79852 = c.fn->held_()[0]; const Value b_79853 = c.fn->held_()[1];  Value doy_79854 = c[0]; 
double on14_79855 = ({ Value t188515 = ({ const Value t188513[] = {doy_79854, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t188513, uint32_t(3)); }); (num(t188515) * (1.0 - num(({ const Value t188514[] = {doy_79854, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188514, uint32_t(3)); })))); }); Value off3_79856 = ({ Value t188518 = ({ const Value t188516[] = {doy_79854, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188516, uint32_t(3)); }); add(t188518, Value((1.0 - num(({ const Value t188517[] = {doy_79854, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t188517, uint32_t(3)); }))))); }); Value dry6_79857 = ({ const Value t188519 = a2_79852; ({ const Value t188520[] = {Value(function(w13028, "", 2, {}, 2))}; invoke(t188519, NM(16), SITE(119371), t188520, uint32_t(1)); }); });
return ({ const Value t188521 = a2_79852; ({ const Value t188522[] = {Value(function(w13029, "", 2, {dry6_79857, off3_79856, b_79853, Value(on14_79855)}, 2))}; invoke(t188521, NM(16), SITE(119372), t188522, uint32_t(1)); }); });
}
// function 92392
Value w13076(const Call& c) { (void)c;   const Value t_80073 = c.fn->held_()[0]; const double room9_80075 = num(c.fn->held_()[1]); const Value busy3_80076 = c.fn->held_()[2];  const Value t188804 = listOf(c[0]); Value h4_80081 = element(t188804, 0.0); const Value t188805 = listOf(element(t188804, 1.0)); Value what_80082 = element(t188805, 0.0); Value z_80083 = element(t188805, 1.0); Value i_80084 = c[1]; 
Value s2_80085 = ({ Value t188807 = add(get(t_80073, NM(103), SITE(119472)), Value(350.0)); add(t188807, Value((room9_80075 * num(({ Value t188806 = add(i_80084, Value(0.3)); add(t188806, Value((0.4 * num(h4_80081)))); }))))); });
for (Walk t188808(busy3_80076); t188808.next();) { Value q2_80086 = t188808.now();
if ((std::fabs(({ Value t188809 = get(q2_80086, NM(103), SITE(119473)); (num(t188809) - num(s2_80085)); })) < 190.0)) {
(void)(s2_80085 = ({ Value t188811 = get(q2_80086, NM(103), SITE(119474)); add(t188811, Value((({ Value t188810 = s2_80085; less(t188810, get(q2_80086, NM(103), SITE(119475)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1941), {what_80082, z_80083, s2_80085, Value(double(i32((num(h4_80081) * 10000.0)) | i32(0.0))), TX(587)});
}
// movieset 95588
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81500 = c[0]; Value q2_81501 = c[1]; Value T6_81502 = c[2]; 
Value P15_81503 = f419(K2_81500, T6_81502, undefined);
(void)({ const Value t192285 = P15_81503; ({ const Value t192286[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t192285, NM(210), SITE(121626), t192286, uint32_t(3)); }); });
double u_81504 = ((-3.6) + (1.8 * std::sin((num(get(K2_81500, NM(507), SITE(121627))) * 0.25))));
(void)({ const Value t192287 = P15_81503; ({ const Value t192288[] = {Value((u_81504 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t192287, NM(488), SITE(121628), t192288, uint32_t(5)); }); });
(void)({ const Value t192289 = P15_81503; ({ const Value t192290[] = {listed({listed({listed({Value(u_81504), Value(0.4)}), listed({Value(u_81504), Value(1.3)})})}), get(P15_81503, NM(190), SITE(121629)), Value(1.4)}; invoke(t192289, NM(210), SITE(121630), t192290, uint32_t(3)); }); });
(void)({ const Value t192291 = P15_81503; ({ const Value t192292[] = {Value((u_81504 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192291, NM(488), SITE(121631), t192292, uint32_t(5)); }); });
(void)({ const Value t192293 = P15_81503; ({ const Value t192294[] = {Value((u_81504 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t192293, NM(349), SITE(121632), t192294, uint32_t(4)); }); });
(void)({ const Value t192295 = P15_81503; ({ const Value t192296[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81503, NM(190), SITE(121633)), Value(1.0)}; invoke(t192295, NM(210), SITE(121634), t192296, uint32_t(3)); }); });
(void)({ const Value t192297 = P15_81503; ({ const Value t192298[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192297, NM(487), SITE(121635), t192298, uint32_t(2)); }); });
(void)({ const Value t192299 = P15_81503; ({ const Value t192300[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t192299, NM(488), SITE(121636), t192300, uint32_t(5)); }); });
(void)({ const Value t192301[] = {K2_81500, q2_81501, Value((u_81504 - 0.8)), made(SHAPE(1949), {TX(1080), Value(1.0), Value(1.0)})}; call(G.one7_3028, undefined, t192301, uint32_t(4)); });
(void)({ const Value t192302[] = {K2_81500, q2_81501, Value((-7.4)), made(SHAPE(1949), {TX(1324), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192302, uint32_t(5)); });
(void)({ const Value t192303[] = {K2_81500, q2_81501, Value(4.4), made(SHAPE(1973), {TX(509), Value((-1.0)), Value(2.0), TX(12896), TX(1439)}), Value(2.0)}; call(G.one7_3028, undefined, t192303, uint32_t(5)); });
(void)({ const Value t192304[] = {K2_81500, q2_81501, Value(1.6), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(3.0)}; call(G.one7_3028, undefined, t192304, uint32_t(5)); });
(void)({ const Value t192305 = K2_81500; ({ const Value t192306[] = {TX(2141), add(get(q2_81501, NM(103), SITE(121637)), Value(8.6)), get(q2_81501, NM(522), SITE(121638)), made(SHAPE(1974), {Value((-1.0)), TX(1615), TX(2144), Value((num(get(K2_81500, NM(507), SITE(121639))) * 2.0))})}; invoke(t192305, NM(1161), SITE(121640), t192306, uint32_t(4)); }); });
return undefined;
}
// mapreaders 95686
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81557 = c[0]; Value q2_81558 = c[1]; Value T6_81559 = c[2]; 
Value P15_81560 = f419(K2_81557, T6_81559, undefined);
(void)({ const Value t192407[] = {K2_81557, q2_81558, Value((-0.4)), made(SHAPE(1914), {Value(1.0), TX(636), TX(510)})}; call(G.one7_3028, undefined, t192407, uint32_t(4)); });
(void)({ const Value t192408[] = {K2_81557, q2_81558, Value(0.7), made(SHAPE(1574), {Value((-1.0)), TX(1080)}), Value(1.0)}; call(G.one7_3028, undefined, t192408, uint32_t(5)); });
(void)({ const Value t192409 = P15_81560; ({ const Value t192410[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t192409, NM(488), SITE(121707), t192410, uint32_t(5)); }); });
(void)({ const Value t192411 = P15_81560; ({ const Value t192412[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t192411, NM(488), SITE(121708), t192412, uint32_t(5)); }); });
(void)({ const Value t192413 = P15_81560; ({ const Value t192414[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t192413, NM(488), SITE(121709), t192414, uint32_t(5)); }); });
return undefined;
}
// leafpeepers 95927
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81690 = c[0]; Value q2_81691 = c[1]; Value T6_81692 = c[2]; 
(void)({ const Value t192788[] = {K2_81690, q2_81691, Value((-4.0)), TX(187), Value(4.8), ({ Value t192789 = G.PAINT2_3032; element(t192789, Jmod(std::fabs(num(get(q2_81691, NM(532), SITE(121928)))), 7.0)); })}; call(G.lying2_3033, undefined, t192788, uint32_t(6)); });
(void)({ const Value t192790[] = {K2_81690, q2_81691, Value(0.4), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192790, uint32_t(4)); });
(void)({ const Value t192791[] = {K2_81690, q2_81691, Value(2.0), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192791, uint32_t(5)); });
(void)({ const Value t192792[] = {K2_81690, q2_81691, Value(3.4), made(SHAPE(1996), {Value((-1.0)), TX(1078), Value(3.0)}), Value(2.0)}; call(G.one7_3028, undefined, t192792, uint32_t(5)); });
return undefined;
}
// down 96527
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82102 = c[0]; Value P15_82103 = c[1]; Value t_82104 = c[2]; Value a2_82105 = c[3]; Value top3_82106 = c[4]; Value h4_82107 = c[5]; Value col_82108 = c[6]; Value t193756 = c[7]; if (t193756.undef()) t193756 = Value(1.0); Value on14_82109 = t193756; 
{ double e_82110 = 0.0;
for (; ({ double t193758 = e_82110; less(Value(t193758), lengthOf(t_82104, SITE(122545)), 0); }); (e_82110 = (e_82110 + 1.0))) {
(void)({ const Value t193759[] = {K2_82102, P15_82103, element(t_82104, e_82110), a2_82105, Value((num(top3_82106) - (((e_82110 + 1.0) * num(h4_82107)) * 1.02))), h4_82107, col_82108, on14_82109}; call(G.neonText_2852, undefined, t193759, uint32_t(8)); });
} }
return undefined;
}
// show4 96647
Value f13470(double k_82171, Value K2_82152, Value c2_82156, Value x_82161, double r4_82163, Value y_82162, Value i_82153, Value L5_82160, Value d_82159) { Globals& G = *now_; 
Value t_82172 = get(K2_82152, NM(507), SITE(122678));
(void)({ const Value t193962 = f13471(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_82171), MISSING, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193962, SITE(122679)); t193962; });
(void)({ const Value t193963 = c2_82156; ({ const Value t193964[] = {Value((num(x_82161) - r4_82163)), Value((num(y_82162) - r4_82163)), Value((2.0 * r4_82163)), Value((2.0 * r4_82163))}; invoke(t193963, NM(46), SITE(122680), t193964, uint32_t(4)); }); });
if ((k_82171 == 0.0)) {
{ double e_82173 = 0.0;
for (; (e_82173 < 16.0); (e_82173 = (e_82173 + 1.0))) {
{
double lon_82174 = ({ double t193968 = ({ Value t193967 = ({ const Value t193966[] = {Value(e_82173), Value(1.0)}; call(G.hash_268, undefined, t193966, uint32_t(2)); }); (num(t193967) * G.TAU7_1029); }); (t193968 + (num(t_82172) * 0.16)); }); double lat2_82175 = ((num(({ const Value t193969[] = {Value(e_82173), Value(2.0)}; call(G.hash_268, undefined, t193969, uint32_t(2)); })) - 0.5) * 2.0); double s2_82176 = std::sin(lon_82174); double z_82177 = std::cos(lon_82174);
if ((z_82177 < 0.0)) {
continue;
}
double w_82178 = (r4_82163 * (0.16 + (0.24 * num(({ const Value t193970[] = {Value(e_82173), Value(3.0)}; call(G.hash_268, undefined, t193970, uint32_t(2)); })))));
(void)({ const Value t193971 = c2_82156; invoke(t193971, NM(119), SITE(122681), nullptr, uint32_t(0)); });
{ double q2_82179 = 0.0;
for (; (q2_82179 < 14.0); (q2_82179 = (q2_82179 + 1.0))) {
{
double a2_82180 = ({ double t193973 = (q2_82179 / 14.0); (t193973 * G.TAU7_1029); }); double rr2_82181 = ({ double t193974 = (1.0 + (0.3 * std::sin(((a2_82180 * 3.0) + e_82173)))); (t193974 + (0.16 * std::sin(((a2_82180 * 5.0) + (e_82173 * 2.0))))); });
(void)({ const Value t193975 = c2_82156; ({ const Value t193976[] = {add(add(x_82161, Value(((r4_82163 * s2_82176) * std::cos(lat2_82175)))), Value((((std::cos(a2_82180) * w_82178) * rr2_82181) * Jmax(0.1, z_82177)))), Value(((num(y_82162) - (r4_82163 * std::sin(lat2_82175))) + (((std::sin(a2_82180) * w_82178) * 0.7) * rr2_82181)))}; invoke(t193975, NM(276), SITE(122682), t193976, uint32_t(2)); }); });
}
} }
(void)({ const Value t193977 = c2_82156; invoke(t193977, NM(277), SITE(122683), nullptr, uint32_t(0)); });
(void)({ const Value t193979 = f13471(((Jmod(e_82173, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193978 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193978, Jmod(e_82173, 3.0)); })), (0.5 + (0.5 * z_82177)), K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193979, SITE(122684)); t193979; });
(void)({ const Value t193980 = c2_82156; invoke(t193980, NM(204), SITE(122685), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82171 == 1.0)) {
{ double e_82182 = 0.0;
for (; (e_82182 < 26.0); (e_82182 = (e_82182 + 1.0))) {
{
double a2_82183 = ({ Value t193983 = ({ const Value t193982[] = {Value(e_82182), Value(5.0)}; call(G.hash_268, undefined, t193982, uint32_t(2)); }); (num(t193983) * G.TAU7_1029); }); double q2_82184 = (std::sqrt(num(({ const Value t193984[] = {Value(e_82182), Value(6.0)}; call(G.hash_268, undefined, t193984, uint32_t(2)); }))) * 0.94); double w_82185 = (r4_82163 * (0.04 + (0.13 * Jpow(num(({ const Value t193985[] = {Value(e_82182), Value(7.0)}; call(G.hash_268, undefined, t193985, uint32_t(2)); })), 2.0)))); double sq_82186 = std::sqrt((1.0 - ((q2_82184 * q2_82184) * 0.9)));
(void)({ const Value t193986 = c2_82156; invoke(t193986, NM(35), SITE(122686), nullptr, uint32_t(0)); });
(void)({ const Value t193987 = c2_82156; ({ const Value t193988[] = {add(x_82161, Value(((std::cos(a2_82183) * q2_82184) * r4_82163))), add(y_82162, Value(((std::sin(a2_82183) * q2_82184) * r4_82163)))}; invoke(t193987, NM(187), SITE(122687), t193988, uint32_t(2)); }); });
(void)({ const Value t193989 = c2_82156; ({ const Value t193990[] = {Value(a2_82183)}; invoke(t193989, NM(279), SITE(122688), t193990, uint32_t(1)); }); });
(void)({ const Value t193991 = c2_82156; invoke(t193991, NM(119), SITE(122689), nullptr, uint32_t(0)); });
(void)({ const Value t193992 = c2_82156; ({ const Value t193993[] = {Value(0.0), Value(0.0), Value((w_82185 * sq_82186)), Value(w_82185), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193992, NM(324), SITE(122690), t193993, uint32_t(7)); }); });
(void)({ const Value t193994 = f13471((truthy(Jmod(e_82182, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193994, SITE(122691)); t193994; });
(void)({ const Value t193995 = c2_82156; invoke(t193995, NM(204), SITE(122692), nullptr, uint32_t(0)); });
(void)({ const Value t193996 = c2_82156; invoke(t193996, NM(119), SITE(122693), nullptr, uint32_t(0)); });
(void)({ const Value t193997 = c2_82156; ({ const Value t193998[] = {Value(((-w_82185) * 0.12)), Value(((-w_82185) * 0.1)), Value(((w_82185 * sq_82186) * 0.8)), Value((w_82185 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193997, NM(324), SITE(122694), t193998, uint32_t(7)); }); });
(void)({ const Value t193999 = f13471(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193999, SITE(122695)); t193999; });
(void)({ const Value t194000 = c2_82156; invoke(t194000, NM(204), SITE(122696), nullptr, uint32_t(0)); });
(void)({ const Value t194001 = c2_82156; invoke(t194001, NM(40), SITE(122697), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82171 == 2.0)) {
{ double j_82187 = 3.0;
for (; (j_82187 > 0.0); (j_82187 = (j_82187 - 1.0))) {
{ double e_82188 = 0.0;
for (; (e_82188 < 9.0); (e_82188 = (e_82188 + 1.0))) {
{
double a2_82189 = ({ double t194006 = ({ double t194005 = ({ double t194004 = (e_82188 / 9.0); (t194004 * G.TAU7_1029); }); (t194005 + (j_82187 * 0.35)); }); (t194006 + (num(t_82172) * 0.05)); }); double w_82190 = ({ double t194008 = (r4_82163 * (0.24 + (0.17 * j_82187))); (t194008 * (1.0 + (0.05 * std::sin(({ double t194007 = (num(t_82172) * 0.7); (t194007 + j_82187); }))))); });
(void)({ const Value t194009 = c2_82156; invoke(t194009, NM(119), SITE(122698), nullptr, uint32_t(0)); });
(void)({ const Value t194010 = c2_82156; ({ const Value t194011[] = {x_82161, Value((num(y_82162) - (r4_82163 * 0.1)))}; invoke(t194010, NM(326), SITE(122699), t194011, uint32_t(2)); }); });
(void)({ const Value t194012 = c2_82156; ({ const Value t194013[] = {add(x_82161, Value(((std::cos((a2_82189 - 0.42)) * w_82190) * 1.2))), Value(((num(y_82162) - (r4_82163 * 0.1)) + ((std::sin((a2_82189 - 0.42)) * w_82190) * 1.2))), add(x_82161, Value(((std::cos(a2_82189) * w_82190) * 1.5))), Value(((num(y_82162) - (r4_82163 * 0.1)) + ((std::sin(a2_82189) * w_82190) * 1.5)))}; invoke(t194012, NM(327), SITE(122700), t194013, uint32_t(4)); }); });
(void)({ const Value t194014 = c2_82156; ({ const Value t194015[] = {add(x_82161, Value(((std::cos((a2_82189 + 0.42)) * w_82190) * 1.2))), Value(((num(y_82162) - (r4_82163 * 0.1)) + ((std::sin((a2_82189 + 0.42)) * w_82190) * 1.2))), x_82161, Value((num(y_82162) - (r4_82163 * 0.1)))}; invoke(t194014, NM(327), SITE(122701), t194015, uint32_t(4)); }); });
(void)({ const Value t194017 = f13471(({ Value t194016 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t194016, (j_82187 - 1.0)); }), 0.92, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t194017, SITE(122702)); t194017; });
(void)({ const Value t194018 = c2_82156; invoke(t194018, NM(204), SITE(122703), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_82171 == 3.0)) {
{ double e_82191 = 0.0;
for (; (e_82191 < 9.0); (e_82191 = (e_82191 + 1.0))) {
{
(void)({ const Value t194020 = c2_82156; invoke(t194020, NM(119), SITE(122704), nullptr, uint32_t(0)); });
double b_82192 = ({ double t194021 = (num(y_82162) - (r4_82163 * 0.8)); (t194021 + ((e_82191 * r4_82163) * 0.2)); });
(void)({ const Value t194022 = c2_82156; ({ const Value t194023[] = {Value((num(x_82161) - r4_82163)), add(y_82162, Value(r4_82163))}; invoke(t194022, NM(326), SITE(122705), t194023, uint32_t(2)); }); });
{ double q2_82193 = 0.0;
for (; (q2_82193 <= 16.0); (q2_82193 = (q2_82193 + 1.0))) {
{
double v_82194 = (((q2_82193 / 16.0) * 2.0) - 1.0);
(void)({ const Value t194025 = c2_82156; ({ const Value t194026[] = {add(x_82161, Value((v_82194 * r4_82163))), Value(((b_82192 + (r4_82163 * ({ double t194029 = (0.06 * std::sin(({ double t194027 = ((v_82194 * 5.0) + (num(t_82172) * 0.8)); (t194027 + (e_82191 * 1.3)); }))); (t194029 + (0.03 * std::sin(({ double t194028 = ((v_82194 * 11.0) - (num(t_82172) * 0.6)); (t194028 + e_82191); })))); }))) + (((v_82194 * v_82194) * r4_82163) * 0.08)))}; invoke(t194025, NM(276), SITE(122706), t194026, uint32_t(2)); }); });
}
} }
(void)({ const Value t194030 = c2_82156; ({ const Value t194031[] = {add(x_82161, Value(r4_82163)), add(y_82162, Value(r4_82163))}; invoke(t194030, NM(276), SITE(122707), t194031, uint32_t(2)); }); });
(void)({ const Value t194032 = c2_82156; invoke(t194032, NM(277), SITE(122708), nullptr, uint32_t(0)); });
(void)({ const Value t194035 = f13471(({ const Value t194033 = K2_82152; ({ const Value t194034[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_82191 / 9.0))}; invoke(t194033, NM(480), SITE(122709), t194034, uint32_t(3)); }); }), 0.62, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t194035, SITE(122710)); t194035; });
(void)({ const Value t194036 = c2_82156; invoke(t194036, NM(204), SITE(122711), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82171 == 4.0)) {
{
(void)({ const double t194037 = Jmax(1.2, (r4_82163 * 0.02)); set(c2_82156, NM(290), Value(t194037), SITE(122712)); t194037; });
{ double e_82195 = 0.0;
for (; (e_82195 < 12.0); (e_82195 = (e_82195 + 1.0))) {
{
double v_82196 = (Jmod(({ double t194039 = e_82195; (t194039 + (num(t_82172) * 0.12)); }), 12.0) / 12.0); double a2_82197 = std::cos((v_82196 * M_PI));
(void)({ const Value t194040 = c2_82156; invoke(t194040, NM(119), SITE(122713), nullptr, uint32_t(0)); });
(void)({ const Value t194041 = c2_82156; ({ const Value t194042[] = {x_82161, y_82162, Value((std::fabs(a2_82197) * r4_82163)), Value(r4_82163), Value(0.0), Value(((a2_82197 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_82197 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t194041, NM(324), SITE(122714), t194042, uint32_t(7)); }); });
(void)({ const Value t194044 = f13471(({ const Value t194043[] = {K2_82152, Value(Jmod(e_82195, 7.0)), Value(18.0)}; call(G.hue2_2936, undefined, t194043, uint32_t(3)); }), 0.95, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(289), t194044, SITE(122715)); t194044; });
(void)({ const Value t194045 = c2_82156; invoke(t194045, NM(291), SITE(122716), nullptr, uint32_t(0)); });
}
} }
{ double e_82198 = (-4.0);
for (; (e_82198 <= 4.0); (e_82198 = (e_82198 + 1.0))) {
{
double q2_82199 = (std::sqrt((1.0 - Jpow((e_82198 / 5.0), 2.0))) * r4_82163);
(void)({ const Value t194047 = c2_82156; invoke(t194047, NM(119), SITE(122717), nullptr, uint32_t(0)); });
(void)({ const Value t194048 = c2_82156; ({ const Value t194049[] = {Value((num(x_82161) - q2_82199)), Value((num(y_82162) - ((e_82198 / 5.0) * r4_82163)))}; invoke(t194048, NM(326), SITE(122718), t194049, uint32_t(2)); }); });
(void)({ const Value t194050 = c2_82156; ({ const Value t194051[] = {add(x_82161, Value(q2_82199)), Value((num(y_82162) - ((e_82198 / 5.0) * r4_82163)))}; invoke(t194050, NM(276), SITE(122719), t194051, uint32_t(2)); }); });
(void)({ const Value t194052 = f13471(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(289), t194052, SITE(122720)); t194052; });
(void)({ const Value t194053 = c2_82156; invoke(t194053, NM(291), SITE(122721), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_82200 = 0.0;
for (; (e_82200 < 60.0); (e_82200 = (e_82200 + 1.0))) {
{
Value q2_82201 = f379(t_82172, 0.05, e_82200, Value(60.0), undefined); Value X_82202 = ({ Value t194056 = add(x_82161, Value((((num(({ const Value t194055[] = {Value(e_82200), Value(8.0)}; call(G.hash_268, undefined, t194055, uint32_t(2)); })) * 2.0) - 1.0) * r4_82163))); add(t194056, Value((9.0 * std::sin(num(add(t_82172, Value(e_82200))))))); }); double Y_82203 = ({ double t194057 = (num(y_82162) - r4_82163); (t194057 + ((num(q2_82201) * 2.0) * r4_82163)); }); double w_82204 = (r4_82163 * (0.05 + (0.06 * num(({ const Value t194058[] = {Value(e_82200), Value(9.0)}; call(G.hash_268, undefined, t194058, uint32_t(2)); })))));
(void)({ const Value t194059 = c2_82156; invoke(t194059, NM(35), SITE(122722), nullptr, uint32_t(0)); });
(void)({ const Value t194060 = c2_82156; ({ const Value t194061[] = {X_82202, Value(Y_82203)}; invoke(t194060, NM(187), SITE(122723), t194061, uint32_t(2)); }); });
(void)({ const Value t194062 = c2_82156; ({ const Value t194063[] = {Value(({ double t194064 = (num(t_82172) * 0.5); (t194064 + e_82200); }))}; invoke(t194062, NM(279), SITE(122724), t194063, uint32_t(1)); }); });
(void)({ const Value t194065 = c2_82156; invoke(t194065, NM(119), SITE(122725), nullptr, uint32_t(0)); });
(void)({ const Value t194066 = c2_82156; ({ const Value t194067[] = {Value(0.0), Value(0.0), Value(w_82204), Value((w_82204 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t194066, NM(324), SITE(122726), t194067, uint32_t(7)); }); });
(void)({ const Value t194071 = ({ Value t194070 = ({ Value t194068 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t194068, double(i32(e_82200) & i32(3.0))); }); f13471(t194070, (0.95 * ({ double t194069 = (num(q2_82201) * 6.0); Jmin(Jmin(1.0, t194069), ((1.0 - num(q2_82201)) * 6.0)); })), K2_82152, i_82153, L5_82160, d_82159); }); set(c2_82156, NM(27), t194071, SITE(122727)); t194071; });
(void)({ const Value t194072 = c2_82156; invoke(t194072, NM(204), SITE(122728), nullptr, uint32_t(0)); });
(void)({ const Value t194073 = c2_82156; invoke(t194073, NM(40), SITE(122729), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// function 97264
Value w13513(const Call& c) { (void)c;   const Value first4_82479 = c.fn->held_()[0];  Value K2_82480 = c[0]; Value n3_82481 = c[1]; Value z_82482 = c[2]; Value i0_82483 = c[3]; Value N8_82484 = c[4]; Value x02_82485 = c[5]; Value dx_82486 = c[6]; Value SP_82487 = c[7]; Value Y_82488 = c[8]; 
bool wet7_82489 = (equal(get(({ Value t194900 = get(K2_82480, NM(619), SITE(123233)); element(t194900, get(K2_82480, NM(620), SITE(123234))); }), NM(1641), SITE(123235)), TX(2103)) || equal(get(({ Value t194901 = get(K2_82480, NM(619), SITE(123236)); element(t194901, get(K2_82480, NM(622), SITE(123237))); }), NM(1641), SITE(123238)), TX(2103)));
if (wet7_82489) {
(void)f2928(K2_82480, n3_82481, z_82482, i0_82483, N8_82484, x02_82485, dx_82486, SP_82487, Y_82488);
}
(void)({ const Value t194902[] = {K2_82480, n3_82481, z_82482, i0_82483, N8_82484, x02_82485, dx_82486, SP_82487, Y_82488}; call(first4_82479, undefined, t194902, uint32_t(9)); });
if (!wet7_82489) {
(void)f2928(K2_82480, n3_82481, z_82482, i0_82483, N8_82484, x02_82485, dx_82486, SP_82487, Y_82488);
}
(void)f2943(K2_82480, z_82482, i0_82483, N8_82484, x02_82485, dx_82486);
if (equal(z_82482, Value(900.0))) {
(void)f2964(K2_82480);
}
(void)f2966(K2_82480, z_82482);
if (equal(z_82482, Value(95.0))) {
(void)f2975(K2_82480);
}
return undefined;
}
// species 97683
Value w13531(const Call& c) { (void)c;     Value r4_82530 = c[0]; 
return (less(r4_82530, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82530, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// h4 97912
Value f13557(double n4_82680, Value s2_82674) { Globals& G = *now_; 
return ({ const Value t195120[] = {s2_82674, Value(n4_82680)}; call(G.hash_268, undefined, t195120, uint32_t(2)); });
}
// function 98028
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82804 = c[0]; 
return ({ const Value t195242[] = {add(s2_82804, Value(20.0)), made(SHAPE(2017), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round9_3086, undefined, t195242, uint32_t(2)); });
}
// add3 98216
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value name_82850 = c[0]; Value q2_82851 = c[1]; 
for (Walk t195320(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t195320.next();) { Value k_82852 = t195320.now();
if (equal(Value(kindOf(element(q2_82851, k_82852))), TX(495))) {
(void)({ const Value t195322 = ({ const Value t195321[] = {element(q2_82851, k_82852)}; call(G.P25_3118, undefined, t195321, uint32_t(1)); }); put(q2_82851, k_82852, t195322); t195322; });
}
}
(void)({ const Value t195324 = G.CARS_1682; const Value t195325 = name_82850; Value t195323 = element(t195324, t195325); if (!truthy(t195323)) { t195323 = q2_82851; put(t195324, t195325, t195323); } t195323; });
return undefined;
}
// straight3 98296
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82894 = c[0]; Value q2_82895 = c[1]; Value T6_82896 = c[2]; 
return ({ const Value t195406[] = {K2_82894, get(T6_82896, NM(7), SITE(123389)), get(T6_82896, NM(8), SITE(123390)), get(T6_82896, NM(302), SITE(123391)), get(T6_82896, NM(190), SITE(123392))}; call(G.pen4_2849, undefined, t195406, uint32_t(5)); });
}
// leopard 98481
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83068 = c[0]; Value q2_83069 = c[1]; Value T6_83070 = c[2]; 
Value P15_83071 = ({ const Value t195644[] = {K2_83068, q2_83069, T6_83070}; call(G.straight3_3121, undefined, t195644, uint32_t(3)); }); Value wood5_83072 = ({ const Value t195645 = T6_83070; ({ const Value t195646[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t195645, NM(204), SITE(123538), t195646, uint32_t(1)); }); });
(void)({ const Value t195647 = P15_83071; ({ const Value t195648[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_83072, Value(Jmax(2.4, (0.3 * num(get(P15_83071, NM(302), SITE(123539))))))}; invoke(t195647, NM(210), SITE(123540), t195648, uint32_t(3)); }); });
(void)({ Value t195649 = get(q2_83069, NM(103), SITE(123541)); Value t195650 = add(get(q2_83069, NM(522), SITE(123542)), Value(0.5)); Value t195651 = get(q2_83069, NM(532), SITE(123543)); f3001(K2_83068, TX(647), t195649, t195650, Value(6.6), t195651, Value(function(w13661, "", 1, {T6_83070}, 2)), undefined, undefined); });
(void)({ const Value t195652 = K2_83068; ({ const Value t195653[] = {TX(13041), Value((num(get(q2_83069, NM(103), SITE(123544))) - 1.2)), get(q2_83069, NM(522), SITE(123545)), made(SHAPE(2039), {Value((-1.0)), ({ const Value t195654 = P15_83071; ({ const Value t195655[] = {Value(2.45)}; invoke(t195654, NM(485), SITE(123546), t195655, uint32_t(1)); }); }), Value((num(get(K2_83068, NM(507), SITE(123547))) * 0.7))})}; invoke(t195652, NM(1161), SITE(123548), t195653, uint32_t(4)); }); });
return undefined;
}
// function 99250
Value w13761(const Call& c) { (void)c;   const double x_83610 = num(c.fn->held_()[0]); const double R6_83611 = num(c.fn->held_()[1]);  Value q2_83615 = c[0]; 
return Value(less(element(q2_83615, 0.0), Value((x_83610 + (R6_83611 * 0.3))), 1));
}
// function 99412
Value w13780(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83704 = c.fn->held_()[0]; const Value i_83705 = c.fn->held_()[1]; const Value T6_83706 = c.fn->held_()[2];   
double u_83716 = (num(get(K2_83704, NM(507), SITE(124918))) * 0.12); double bx4_83717 = ((24.0 * num(({ const Value t197678[] = {get(i_83705, NM(516), SITE(124919)), Value(5.0), Value(u_83716)}; call(G.noise_269, undefined, t197678, uint32_t(3)); }))) * 1.5); double bz_83718 = (4.0 * num(({ const Value t197679[] = {get(i_83705, NM(516), SITE(124920)), Value(6.0), Value(u_83716)}; call(G.noise_269, undefined, t197679, uint32_t(3)); })));
{ double j_83719 = 0.0;
for (; (j_83719 < 13.0); (j_83719 = (j_83719 + 1.0))) {
{
bool keep4_83720 = (j_83719 < 2.0); double X_83721 = (keep4_83720 ? (truthy(j_83719) ? 30.0 : (-30.0)) : ({ double t197686 = ({ double t197683 = (bx4_83717 * (0.35 + (0.06 * j_83719))); (t197683 + ({ double t197682 = ((j_83719 - 7.0) * 4.0); (t197682 * (1.0 - (0.2 * std::fabs(num(({ const Value t197681[] = {Value(j_83719), Value(7.0), Value(u_83716)}; call(G.noise_269, undefined, t197681, uint32_t(3)); })))))); })); }); (t197686 + (3.0 * num(({ const Value t197684[] = {({ Value t197685 = get(i_83705, NM(516), SITE(124921)); add(t197685, Value(j_83719)); }), Value(8.0), Value((u_83716 * 2.4))}; call(G.noise_269, undefined, t197684, uint32_t(3)); })))); })); Value z_83722 = ({ Value t197687 = add(add(get(i_83705, NM(522), SITE(124922)), Value(3.0)), Value(bz_83718)); add(t197687, Value(((Jmod(j_83719, 5.0) - 2.0) * 2.0))); }); double d_83723 = ((X_83721 < bx4_83717) ? 1.0 : (-1.0));
if ((keep4_83720 || (std::fabs(X_83721) < 33.0))) {
(void)({ const Value t197688 = K2_83704; ({ const Value t197689[] = {add(get(i_83705, NM(103), SITE(124923)), Value(X_83721)), z_83722, ({ Obj* t197690 = object(5); copyInto(t197690, ({ const Value t197691 = K2_83704; ({ const Value t197692[] = {Value(Jmod(num(({ Value t197693 = get(i_83705, NM(516), SITE(124924)); add(t197693, Value(j_83719)); })), 53.0))}; invoke(t197691, NM(578), SITE(124925), t197692, uint32_t(1)); }); })); t197690->put(NM(588), (truthy(double(i32(j_83719) & i32(1.0))) ? TX(13087) : TX(13088))); t197690->put(NM(152), Value(0.86)); t197690->put(NM(370), Value(d_83723)); t197690->put(NM(784), (keep4_83720 ? ({ 0.0; undefined; }) : Value(({ double t197694 = (num(get(K2_83704, NM(507), SITE(124926))) * 7.0); (t197694 + j_83719); })))); Value{t197690}; })}; invoke(t197688, NM(579), SITE(124927), t197689, uint32_t(3)); }); });
}
}
} }
{
Value P15_83724 = ({ const Value t197695[] = {K2_83704, add(get(i_83705, NM(103), SITE(124928)), Value(bx4_83717)), add(add(get(i_83705, NM(522), SITE(124929)), Value(3.0)), Value(bz_83718)), get(T6_83706, NM(49), SITE(124930))}; call(G.spot_3115, undefined, t197695, uint32_t(4)); });
(void)({ const Value t197696 = P15_83724; ({ const Value t197697[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t197698[] = {get(i_83705, NM(516), SITE(124931)), Value(9.0), Value((u_83716 * 5.0))}; call(G.noise_269, undefined, t197698, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t197699 = T6_83706; ({ const Value t197700[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t197699, NM(484), SITE(124932), t197700, uint32_t(1)); }); }), Value(true)}; invoke(t197696, NM(349), SITE(124933), t197697, uint32_t(5)); }); });
}
{ double j_83725 = 0.0;
for (; (j_83725 < 9.0); (j_83725 = (j_83725 + 1.0))) {
(void)({ const Value t197702 = K2_83704; ({ const Value t197703[] = {Value(({ double t197707 = ({ double t197704 = (num(get(i_83705, NM(103), SITE(124934))) - 26.0); (t197704 + (j_83725 * 6.2)); }); (t197707 + (num(({ const Value t197705 = T6_83706; ({ const Value t197706[] = {Value((j_83725 + 20.0))}; invoke(t197705, NM(61), SITE(124935), t197706, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83705, NM(522), SITE(124936))) - 7.0)), ({ Obj* t197708 = object(2); copyInto(t197708, ({ const Value t197709 = K2_83704; ({ const Value t197710[] = {Value(Jmod(num(({ Value t197711 = get(i_83705, NM(516), SITE(124937)); add(t197711, Value(j_83725)); })), 61.0))}; invoke(t197709, NM(578), SITE(124938), t197710, uint32_t(1)); }); })); t197708->put(NM(361), (truthy(Jmod(j_83725, 3.0)) ? TX(509) : TX(1324))); Value{t197708}; })}; invoke(t197702, NM(579), SITE(124939), t197703, uint32_t(3)); }); });
} }
return undefined;
}
// deadpan 99585
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83815 = c[0]; Value i_83816 = c[1]; Value T6_83817 = c[2]; 
if (!truthy(({ const Value t198013[] = {K2_83815, i_83816, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t198013, uint32_t(4)); }))) {
return undefined;
}
const Value t198014 = K2_83815; needObject(t198014); Value c2_83818 = get(t198014, NM(186), SITE(125136));
(void)({ const Value t198015 = c2_83818; invoke(t198015, NM(119), SITE(125137), nullptr, uint32_t(0)); });
(void)({ const Value t198016 = c2_83818; ({ const Value t198017[] = {get(T6_83817, NM(481), SITE(125138)), add(get(T6_83817, NM(8), SITE(125139)), Value(1.0)), Value((46.0 * num(get(T6_83817, NM(302), SITE(125140))))), Value(Jmax(3.0, (1.3 * num(get(T6_83817, NM(302), SITE(125141)))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t198016, NM(324), SITE(125142), t198017, uint32_t(7)); }); });
(void)({ const Value t198020 = ({ const Value t198018 = T6_83817; ({ const Value t198019[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t198018, NM(484), SITE(125143), t198019, uint32_t(1)); }); }); set(c2_83818, NM(27), t198020, SITE(125144)); t198020; });
(void)({ const Value t198021 = c2_83818; invoke(t198021, NM(204), SITE(125145), nullptr, uint32_t(0)); });
{ Box* e_83819 = box(Value(0.0));
for (bool t198022 = false;; t198022 = true) { if (t198022) { e_83819 = box(e_83819->v); (e_83819->v = Value((num(e_83819->v) + 1.0)));
 } if (!less(e_83819->v, Value(7.0), 0)) break;
{
Value P15_83820 = ({ const Value t198023[] = {K2_83815, i_83816, T6_83817, Value(({ double t198026 = ((-38.0) + (num(e_83819->v) * 12.0)); (t198026 + (8.0 * num(({ const Value t198024 = T6_83817; ({ const Value t198025[] = {e_83819->v}; invoke(t198024, NM(61), SITE(125146), t198025, uint32_t(1)); }); })))); }))}; call(G.at9_3141, undefined, t198023, uint32_t(4)); }); double h4_83822 = ({ double t198028 = (3.0 + ({ double t198027 = (4.4 * num(f13792(1.0, i_83816, e_83819))); (t198027 * num(f13792(1.0, i_83816, e_83819))); })); (t198028 + (1.2 * num(f13792(2.0, i_83816, e_83819)))); }); double d_83823 = (less(f13792(3.0, i_83816, e_83819), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83824 = ({ const Value t198029 = T6_83817; ({ const Value t198030[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t198029, NM(484), SITE(125147), t198030, uint32_t(1)); }); }); double lean6_83825 = ((num(f13792(4.0, i_83816, e_83819)) - 0.5) * 1.5); Value l_83826 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83825 * 0.3) + (0.2 * d_83823))), Value((h4_83822 * 0.4))}), listed({Value(((lean6_83825 * 0.8) - (0.2 * d_83823))), Value((h4_83822 * 0.74))}), listed({Value(lean6_83825), Value(h4_83822)})})});
{ double b_83828 = 0.0; double nb_83829 = (2.0 + double(i32((num(f13792(5.0, i_83816, e_83819)) * 4.0)) | i32(0.0)));
for (; (b_83828 < nb_83829); (b_83828 = (b_83828 + 1.0))) {
{
double o_83830 = (truthy(double(i32(b_83828) & i32(1.0))) ? (-d_83823) : d_83823); double y02_83831 = (h4_83822 * ({ double t198032 = (0.34 + (0.13 * b_83828)); (t198032 + (0.08 * num(f13792((10.0 + b_83828), i_83816, e_83819)))); })); double x02_83832 = (lean6_83825 * Jpow((y02_83831 / h4_83822), 1.3)); double r12_83833 = ({ double t198033 = (0.9 + (1.5 * num(f13792((20.0 + b_83828), i_83816, e_83819)))); (t198033 * (1.0 - (0.1 * b_83828))); }); double up6_83834 = (h4_83822 * (0.1 + (0.24 * num(f13792((30.0 + b_83828), i_83816, e_83819)))));
(void)({ const Value t198034 = l_83826; ({ const Value t198035[] = {listed({listed({Value(x02_83832), Value(y02_83831)}), listed({Value((x02_83832 + ((o_83830 * r12_83833) * 0.55))), Value((y02_83831 + (up6_83834 * 0.35)))}), listed({Value((x02_83832 + (o_83830 * r12_83833))), Value((y02_83831 + up6_83834))})})}; invoke(t198034, NM(2), SITE(125148), t198035, uint32_t(1)); }); });
if (less(f13792((40.0 + b_83828), i_83816, e_83819), Value(0.6), 0)) {
(void)({ const Value t198036 = l_83826; ({ const Value t198037[] = {listed({listed({Value((x02_83832 + ((o_83830 * r12_83833) * 0.55))), Value((y02_83831 + (up6_83834 * 0.35)))}), listed({Value((x02_83832 + ((o_83830 * r12_83833) * 1.35))), Value((y02_83831 + (up6_83834 * 0.45)))})})}; invoke(t198036, NM(2), SITE(125149), t198037, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t198038 = P15_83820; ({ const Value t198039[] = {listed({element(l_83826, 0.0)}), w_83824, Value(Jmax(1.6, ({ double t198040 = (0.2 + (0.16 * num(f13792(6.0, i_83816, e_83819)))); (t198040 * num(get(P15_83820, NM(302), SITE(125150)))); })))}; invoke(t198038, NM(210), SITE(125151), t198039, uint32_t(3)); }); });
(void)({ const Value t198041 = P15_83820; ({ const Value t198042[] = {({ const Value t198043 = l_83826; ({ const Value t198044[] = {Value(1.0)}; invoke(t198043, NM(74), SITE(125152), t198044, uint32_t(1)); }); }), w_83824, Value(Jmax(1.1, (0.15 * num(get(P15_83820, NM(302), SITE(125153))))))}; invoke(t198041, NM(210), SITE(125154), t198042, uint32_t(3)); }); });
if (less(f13792(7.0, i_83816, e_83819), Value(0.3), 0)) {
(void)({ const Value t198045 = P15_83820; ({ const Value t198046[] = {listed({listed({listed({Value((2.2 * d_83823)), Value(0.15)}), listed({Value((4.6 * d_83823)), Value(0.3)}), listed({Value((5.4 * d_83823)), Value(0.9)})})}), w_83824, Value(Jmax(1.2, (0.2 * num(get(P15_83820, NM(302), SITE(125155))))))}; invoke(t198045, NM(210), SITE(125156), t198046, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t198047 = T6_83817; ({ const Value t198048[] = {Value(3.0)}; invoke(t198047, NM(61), SITE(125157), t198048, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198049[] = {K2_83815, ({ const Value t198050[] = {K2_83815, get(i_83816, NM(516), SITE(125158)), Value(0.0)}; call(G.day10_3104, undefined, t198050, uint32_t(3)); }), Value(function(w13793, "", 0, {K2_83815, i_83816}, 2))}; call(G.show_3106, undefined, t198049, uint32_t(3)); });
}
return undefined;
}
// lit8 100132
Value f13816(Value q2_83963, Value K2_83948, Value T6_83951, Value L5_83959) { 
return ({ const Value t198531 = K2_83948; ({ const Value t198532[] = {({ const Value t198533 = K2_83948; ({ const Value t198534[] = {({ const Value t198535 = T6_83951; ({ const Value t198536[] = {q2_83963}; invoke(t198535, NM(892), SITE(125449), t198536, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83959, NM(65), SITE(125450)))))}; invoke(t198533, NM(480), SITE(125451), t198534, uint32_t(3)); }); })}; invoke(t198531, NM(479), SITE(125452), t198532, uint32_t(1)); }); });
}
// streetAll 100241
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value land3_84058 = c[0]; Value t198694 = c[1]; if (t198694.undef()) t198694 = TX(2); Value own9_84059 = t198694; 
(void)(own9_84059 = ({ const Value t198695 = own9_84059; ({ const Value t198696[] = {TX(67)}; invoke(t198695, NM(20), SITE(125574), t198696, uint32_t(1)); }); }));
for (Walk t198697(({ const Value t198699 = global(NM(50), SITE(125575)); ({ const Value t198700[] = {get(land3_84058, NM(1485), SITE(125576))}; invoke(t198699, NM(71), SITE(125577), t198700, uint32_t(1)); }); })); t198697.next();) { const Value t198698 = listOf(t198697.now()); Value k_84060 = element(t198698, 0.0); Value f3_84061 = element(t198698, 1.0);
{
Value b_84062 = ({ Value t198702; t198702 = ({ const Value t198703 = get(land3_84058, NM(1192), SITE(125578)); if (t198703.none()) goto L198701; element(t198703, k_84060); }); L198701: t198702; }); Value w_84063 = ({ const Value t198708 = ({ Value t198705; t198705 = ({ const Value t198707 = ({ const Value t198706 = b_84062; if (t198706.none()) goto L198704; get(t198706, NM(111), SITE(125579)); }); if (t198707.none()) goto L198704; element(t198707, 0.0); }); L198704: t198705; }); truthy(t198708) ? t198708 : Value(0.0); }); Value heap5_84064 = ({ const Value t198714 = ({ const Value t198711 = ({ const Value t198710 = ({ const Value t198709 = b_84062; !truthy(t198709) ? t198709 : Value(less(w_84063, Value(7.0), 1)); }); !truthy(t198710) ? t198710 : Value(less(w_84063, Value(130.0), 0)); }); !truthy(t198711) ? t198711 : Value(!equal(get(b_84062, NM(81), SITE(125580)), Value((-1.0)))); }); !truthy(t198714) ? t198714 : Value(!truthy(({ const Value t198712 = own9_84059; ({ const Value t198713[] = {k_84060}; invoke(t198712, NM(443), SITE(125581), t198713, uint32_t(1)); }); }))); });
(void)({ Value t198725 = get(land3_84058, NM(1485), SITE(125584)); ({ const Value t198724 = ({ const Value t198715[] = {f3_84061, ({ const Value t198720 = ({ Value t198717; t198717 = ({ const Value t198718 = b_84062; if (t198718.none()) goto L198716; get(t198718, NM(191), SITE(125582)); }); L198716: t198717; }); truthy(t198720) ? t198720 : Value(((num(({ const Value t198719 = w_84063; truthy(t198719) ? t198719 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t198722; t198722 = ({ const Value t198723 = b_84062; if (t198723.none()) goto L198721; get(t198723, NM(677), SITE(125583)); }); L198721: t198722; }))), Value(function(w13845, "", 0, {heap5_84064, land3_84058, k_84060}, 2))}; call(G.onStreet_3164, undefined, t198715, uint32_t(4)); }); put(t198725, k_84060, t198724); t198724; }); });
}
}
return undefined;
}
// function 102206
Value w14026(const Call& c) { (void)c;   const double a2_84886 = num(c.fn->held_()[0]);  Value y_84887 = c[0]; 
return listed({listed({Value(((a2_84886 - 4.1) + (num(y_84887) * 0.12))), y_84887}), listed({Value(a2_84886), Value((num(y_84887) - 0.4))}), listed({Value(((a2_84886 + 4.1) - (num(y_84887) * 0.12))), y_84887})});
}
// stall 102739
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85266 = c[0]; Value q2_85267 = c[1]; Value T6_85268 = c[2]; 
const Value t201912 = T6_85268; needObject(t201912); Value r4_85269 = get(t201912, NM(61), SITE(127449)); Value m3_85270 = get(t201912, NM(302), SITE(127450)); Value P15_85271 = ({ const Value t201913[] = {K2_85266, get(T6_85268, NM(7), SITE(127451)), get(T6_85268, NM(8), SITE(127452)), m3_85270, get(T6_85268, NM(190), SITE(127453))}; call(G.pen5_3198, undefined, t201913, uint32_t(5)); }); Value f3_85272 = get(T6_85268, NM(204), SITE(127454)); const Value t201914 = K2_85266; needObject(t201914); Value L5_85273 = get(t201914, NM(207), SITE(127455)); Value blue2_85274 = (less(({ const Value t201915[] = {Value(1.0)}; call(r4_85269, undefined, t201915, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201916 = T6_85268; ({ const Value t201917[] = {get(T6_85268, NM(7), SITE(127456)), get(T6_85268, NM(8), SITE(127457)), Value(2.0)}; invoke(t201916, NM(239), SITE(127458), t201917, uint32_t(3)); }); });
(void)({ const double t201918 = 0.9; set(get(K2_85266, NM(186), SITE(127459)), NM(290), Value(t201918), SITE(127460)); t201918; });
(void)({ const Value t201919 = P15_85271; ({ const Value t201920[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201921[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_85272, undefined, t201921, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85270))))}; invoke(t201919, NM(210), SITE(127461), t201920, uint32_t(3)); }); });
(void)({ const Value t201922[] = {K2_85266, P15_85271, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201923[] = {blue2_85274}; call(f3_85272, undefined, t201923, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t201922, uint32_t(6)); });
(void)({ const Value t201924 = K2_85266; ({ const Value t201925[] = {add(get(q2_85267, NM(103), SITE(127462)), Value(0.4)), add(get(q2_85267, NM(522), SITE(127463)), Value(0.4)), ({ Obj* t201926 = object(3); copyInto(t201926, ({ const Value t201927 = K2_85266; ({ const Value t201928[] = {get(q2_85267, NM(532), SITE(127464))}; invoke(t201927, NM(578), SITE(127465), t201928, uint32_t(1)); }); })); t201926->put(NM(361), TX(509)); t201926->put(NM(370), Value((-1.0))); Value{t201926}; })}; invoke(t201924, NM(579), SITE(127466), t201925, uint32_t(3)); }); });
if (equal(({ const Value t201929[] = {get(K2_85266, NM(515), SITE(127467)), get(q2_85267, NM(103), SITE(127468))}; call(G.peopleAt_1189, undefined, t201929, uint32_t(2)); }), TX(1277))) {
(void)({ const Value t201930[] = {K2_85266, ({ const Value t201931 = K2_85266; ({ const Value t201932[] = {add(get(q2_85267, NM(103), SITE(127469)), Value(0.4)), add(get(q2_85267, NM(522), SITE(127470)), Value(0.4))}; invoke(t201931, NM(523), SITE(127471), t201932, uint32_t(2)); }); }), get(T6_85268, NM(8), SITE(127472)), m3_85270, Value(1.74), Value(0.27)}; call(G.cone4_3247, undefined, t201930, uint32_t(6)); });
}
(void)({ const Value t201933 = P15_85271; ({ const Value t201934[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201935[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_85272, undefined, t201935, uint32_t(1)); })}; invoke(t201933, NM(488), SITE(127473), t201934, uint32_t(5)); }); });
{ double j_85275 = 0.0;
for (; (j_85275 < 4.0); (j_85275 = (j_85275 + 1.0))) {
for (Walk t201937(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201937.next();) { const Value t201938 = listOf(t201937.now()); Value a2_85276 = element(t201938, 0.0); Value b_85277 = element(t201938, 1.0);
(void)({ const Value t201939 = P15_85271; ({ const Value t201940[] = {add(Value(((-1.55) + (j_85275 * 0.8))), a2_85276), add(Value(0.84), b_85277), Value(0.1), ({ const Value t201941[] = {({ Value t201943 = G.FRUIT3_3260; element(t201943, Jmod(num(({ double t201942 = j_85275; add(Value(t201942), get(q2_85267, NM(532), SITE(127474))); })), 5.0)); })}; call(f3_85272, undefined, t201941, uint32_t(1)); }), Value(less(m3_85270, Value(14.0), 1))}; invoke(t201939, NM(349), SITE(127475), t201940, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201944[] = {Value(2.0)}; call(r4_85269, undefined, t201944, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_85278 = 0.0;
for (; (e_85278 < 5.0); (e_85278 = (e_85278 + 1.0))) {
(void)({ const Value t201946 = P15_85271; ({ const Value t201947[] = {Value(((-2.7) + (e_85278 * 0.2))), Value((0.16 + (double(i32(e_85278) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201948[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_85272, undefined, t201948, uint32_t(1)); }), Value(less(m3_85270, Value(14.0), 1))}; invoke(t201946, NM(349), SITE(127476), t201947, uint32_t(5)); }); });
} }
}
if (less(get(L5_85273, NM(65), SITE(127477)), Value(0.01), 1)) {
(void)({ const Value t201949[] = {K2_85266, P15_85271, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3189, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t201949, uint32_t(6)); });
}
if (less(({ const Value t201950[] = {Value(3.0)}; call(r4_85269, undefined, t201950, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201951[] = {K2_85266, add(get(q2_85267, NM(103), SITE(127478)), Value(3.6)), get(q2_85267, NM(522), SITE(127479)), get(q2_85267, NM(532), SITE(127480))}; call(G.scoot_3265, undefined, t201951, uint32_t(4)); });
}
return undefined;
}
// basketboats 103163
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85593 = c[0]; Value q2_85594 = c[1]; Value T6_85595 = c[2]; 
Value P15_85596 = ({ const Value t202844[] = {K2_85593, get(T6_85595, NM(7), SITE(128142)), get(T6_85595, NM(8), SITE(128143)), get(T6_85595, NM(302), SITE(128144)), get(T6_85595, NM(190), SITE(128145))}; call(G.pen5_3198, undefined, t202844, uint32_t(5)); }); Value f3_85597 = get(T6_85595, NM(204), SITE(128146)); double n3_85598 = (3.0 + double(i32((num(({ const Value t202845 = T6_85595; ({ const Value t202846[] = {Value(1.0)}; invoke(t202845, NM(61), SITE(128147), t202846, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202847 = 0.9; set(get(K2_85593, NM(186), SITE(128148)), NM(290), Value(t202847), SITE(128149)); t202847; });
{ double j_85599 = 0.0;
for (; (j_85599 < n3_85598); (j_85599 = (j_85599 + 1.0))) {
{
double a2_85600 = ((j_85599 - (n3_85598 / 2.0)) * 2.6);
(void)({ const Value t202849 = P15_85596; ({ const Value t202850[] = {listed({listed({Value((a2_85600 - 1.05)), Value(0.0)}), listed({Value((a2_85600 - 1.0)), Value(0.82), Value(a2_85600), Value(0.85)}), listed({Value((a2_85600 + 1.0)), Value(0.82), Value((a2_85600 + 1.05)), Value(0.0)})}), ({ const Value t202851[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85597, undefined, t202851, uint32_t(1)); })}; invoke(t202849, NM(722), SITE(128150), t202850, uint32_t(2)); }); });
if (less(get(T6_85595, NM(302), SITE(128151)), Value(3.4), 1)) {
for (Walk t202852(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202852.next();) { Value u_85601 = t202852.now();
(void)({ const Value t202853 = P15_85596; ({ const Value t202854[] = {listed({listed({add(Value(a2_85600), u_85601), Value(0.02)}), listed({Value((a2_85600 + (num(u_85601) * 0.7))), Value(0.5), Value((a2_85600 + (num(u_85601) * 0.3))), Value(0.82)})}), null, ({ const Value t202855 = K2_85593; ({ const Value t202856[] = {G.BLACK12_3190, Value(0.2)}; invoke(t202855, NM(479), SITE(128152), t202856, uint32_t(2)); }); })}; invoke(t202853, NM(722), SITE(128153), t202854, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85602 = ({ Value t202857 = add(get(q2_85594, NM(103), SITE(128154)), Value(7.0)); add(t202857, Value((3.0 * std::sin((num(get(K2_85593, NM(507), SITE(128155))) * 0.1))))); }); const Value t202859 = listOf(({ const Value t202858[] = {K2_85593, X_85602, get(q2_85594, NM(522), SITE(128156))}; call(G.foot4_3249, undefined, t202858, uint32_t(3)); })); Value x_85603 = element(t202859, 0.0); Value y_85604 = element(t202859, 1.0); Value m3_85605 = element(t202859, 2.0); Value Q6_85606 = ({ const Value t202860[] = {K2_85593, x_85603, y_85604, m3_85605, get(T6_85595, NM(190), SITE(128157))}; call(G.pen5_3198, undefined, t202860, uint32_t(5)); });
(void)({ const Value t202861 = K2_85593; ({ const Value t202862[] = {X_85602, get(q2_85594, NM(522), SITE(128158)), ({ Obj* t202863 = object(3); copyInto(t202863, ({ const Value t202864 = K2_85593; ({ const Value t202865[] = {get(q2_85594, NM(532), SITE(128159))}; invoke(t202864, NM(578), SITE(128160), t202865, uint32_t(1)); }); })); t202863->put(NM(784), Value((num(get(K2_85593, NM(507), SITE(128161))) * 2.4))); t202863->put(NM(370), Value(((std::cos((num(get(K2_85593, NM(507), SITE(128162))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202863}; })}; invoke(t202861, NM(579), SITE(128163), t202862, uint32_t(3)); }); });
(void)({ const Value t202866 = Q6_85606; ({ const Value t202867[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202868[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85597, undefined, t202868, uint32_t(1)); })}; invoke(t202866, NM(722), SITE(128164), t202867, uint32_t(2)); }); });
}
return undefined;
}
// H7 104547
Value f14162(Value X_86013, Value K2_86006, Value i_86007) { 
return ({ const Value t204058 = get(K2_86006, NM(104), SITE(128885)); ({ const Value t204059[] = {X_86013, get(i_86007, NM(522), SITE(128886))}; invoke(t204058, NM(81), SITE(128887), t204059, uint32_t(2)); }); });
}
Value w14162(const Call& c) { (void)c; const Value K2_86006 = c.fn->held_()[0]; const Value i_86007 = c.fn->held_()[1]; return Value(f14162(c[0], K2_86006, i_86007)); }
// splitgate 104556
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86016 = c[0]; Value i_86017 = c[1]; Value T6_86018 = c[2]; 
Value P15_86019 = ({ const Value t204060[] = {K2_86016, T6_86018, Value(1.0), Value(1.0)}; call(G.P0_3278, undefined, t204060, uint32_t(4)); }); const Value t204061 = T6_86018; needObject(t204061); Value r4_86020 = get(t204061, NM(61), SITE(128888)); Value st6_86021 = ({ const Value t204062 = T6_86018; ({ const Value t204063[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t204062, NM(484), SITE(128889), t204063, uint32_t(1)); }); }); Value rim4_86022 = ({ const Value t204064 = T6_86018; ({ const Value t204065[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t204064, NM(484), SITE(128890), t204065, uint32_t(1)); }); }); Value black2_86023 = ({ const Value t204066 = T6_86018; ({ const Value t204067[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t204066, NM(484), SITE(128891), t204067, uint32_t(1)); }); }); double n3_86024 = (3.0 + (2.0 * double(i32((num(({ const Value t204068[] = {Value(1.0)}; call(r4_86020, undefined, t204068, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t204069 = P15_86019; ({ const Value t204070[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_86021}; invoke(t204069, NM(488), SITE(128892), t204070, uint32_t(5)); }); });
(void)({ const Value t204071 = P15_86019; ({ const Value t204072[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_86022}; invoke(t204071, NM(488), SITE(128893), t204072, uint32_t(5)); }); });
{ double e_86025 = 0.0;
for (; (e_86025 < 8.0); (e_86025 = (e_86025 + 1.0))) {
(void)({ const Value t204074 = P15_86019; ({ const Value t204075[] = {Value(((-23.0) + (e_86025 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_86021}; invoke(t204074, NM(488), SITE(128894), t204075, uint32_t(5)); }); });
} }
for (Walk t204076(listed({listed({Value((-13.0)), Value(n3_86024), Value(0.9)}), listed({Value(13.4), Value((n3_86024 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t204076.next();) { const Value t204077 = listOf(t204076.now()); Value a2_86026 = element(t204077, 0.0); Value k_86027 = element(t204077, 1.0); Value h4_86028 = element(t204077, 2.0);
{
(void)({ const Value t204078 = P15_86019; ({ const Value t204079[] = {Value((num(a2_86026) - (1.8 * num(h4_86028)))), Value(2.3), Value((3.6 * num(h4_86028))), Value((2.4 * num(h4_86028))), ({ const Value t204080 = T6_86018; ({ const Value t204081[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204080, NM(484), SITE(128895), t204081, uint32_t(1)); }); })}; invoke(t204078, NM(488), SITE(128896), t204079, uint32_t(5)); }); });
double y_86029 = (2.3 + (2.4 * num(h4_86028))); double w_86030 = (3.6 * num(h4_86028));
{ double e_86031 = 0.0;
for (; less(Value(e_86031), k_86027, 0); (e_86031 = (e_86031 + 1.0))) {
{
(void)({ const Value t204083 = P15_86019; ({ const Value t204084[] = {listed({listed({Value((num(a2_86026) - w_86030)), Value(y_86029)}), listed({Value((num(a2_86026) - (w_86030 * 0.7))), Value((y_86029 + 0.5)), Value((num(a2_86026) - (w_86030 * 0.4))), Value(({ double t204085 = y_86029; (t204085 + (1.15 * num(h4_86028))); }))}), listed({add(a2_86026, Value((w_86030 * 0.4))), Value(({ double t204086 = y_86029; (t204086 + (1.15 * num(h4_86028))); }))}), listed({add(a2_86026, Value((w_86030 * 0.7))), Value((y_86029 + 0.5)), add(a2_86026, Value(w_86030)), Value(y_86029)})}), black2_86023}; invoke(t204083, NM(722), SITE(128897), t204084, uint32_t(2)); }); });
(void)(y_86029 = ({ double t204087 = y_86029; (t204087 + (1.7 * num(h4_86028))); }));
(void)(w_86030 = (w_86030 * 0.84));
(void)({ const Value t204088 = P15_86019; ({ const Value t204089[] = {Value((num(a2_86026) - (w_86030 * 0.3))), Value(({ double t204090 = y_86029; (t204090 - (0.6 * num(h4_86028))); })), Value((w_86030 * 0.6)), Value((0.65 * num(h4_86028))), ({ const Value t204091 = T6_86018; ({ const Value t204092[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204091, NM(484), SITE(128898), t204092, uint32_t(1)); }); }), Value(false)}; invoke(t204088, NM(488), SITE(128899), t204089, uint32_t(6)); }); });
}
} }
(void)({ const Value t204093 = P15_86019; ({ const Value t204094[] = {listed({listed({listed({a2_86026, Value((y_86029 - 0.4))}), listed({a2_86026, Value((y_86029 + 0.8))})})}), ({ const Value t204095 = T6_86018; ({ const Value t204096[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t204095, NM(484), SITE(128900), t204096, uint32_t(1)); }); }), Value(1.4)}; invoke(t204093, NM(210), SITE(128901), t204094, uint32_t(3)); }); });
}
}
for (Walk t204097(listed({Value((-1.0)), Value(1.0)})); t204097.next();) { Value d_86032 = t204097.now();
{
Value g_86033 = ({ const Value t204098 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t204099[] = {Value(function(w14164, "", 1, {d_86032}, 2))}; invoke(t204098, NM(16), SITE(128902), t204099, uint32_t(1)); }); });
(void)({ const Value t204100 = P15_86019; ({ const Value t204101[] = {g_86033, st6_86021}; invoke(t204100, NM(487), SITE(128903), t204101, uint32_t(2)); }); });
(void)({ const Value t204102 = P15_86019; ({ const Value t204103[] = {listed({listed({listed({Value((num(d_86032) * 1.1)), Value(7.9)}), listed({Value((num(d_86032) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_86032) * 1.1)), Value(6.4)}), listed({Value((num(d_86032) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_86032) * 1.1)), Value(4.7)}), listed({Value((num(d_86032) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_86032) * 1.1)), Value(2.8)}), listed({Value((num(d_86032) * 4.7)), Value(2.8)})})}), rim4_86022, Value(Jmax(1.0, (0.16 * num(get(T6_86018, NM(302), SITE(128904))))))}; invoke(t204102, NM(210), SITE(128905), t204103, uint32_t(3)); }); });
(void)({ const Value t204104 = P15_86019; ({ const Value t204105[] = {listed({listed({listed({Value((num(d_86032) * 7.6)), Value(0.0)}), listed({Value((num(d_86032) * 7.6)), Value(5.0)})})}), ({ const Value t204106 = T6_86018; ({ const Value t204107[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t204106, NM(484), SITE(128906), t204107, uint32_t(1)); }); }), Value(1.1)}; invoke(t204104, NM(210), SITE(128907), t204105, uint32_t(3)); }); });
(void)({ const Value t204108 = P15_86019; ({ const Value t204109[] = {listed({listed({Value(((num(d_86032) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_86032) * 7.6)), Value(5.7)}), listed({Value(((num(d_86032) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t204110 = T6_86018; ({ const Value t204111[] = {(less(d_86032, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t204110, NM(484), SITE(128908), t204111, uint32_t(1)); }); })}; invoke(t204108, NM(487), SITE(128909), t204109, uint32_t(2)); }); });
}
}
(void)({ const Value t204112 = P15_86019; ({ const Value t204113[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t204114 = T6_86018; ({ const Value t204115[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204114, NM(484), SITE(128910), t204115, uint32_t(1)); }); })}; invoke(t204112, NM(487), SITE(128911), t204113, uint32_t(2)); }); });
if (less(get(T6_86018, NM(302), SITE(128912)), Value(3.0), 1)) {
{
(void)({ const Value t204116 = K2_86016; ({ const Value t204117[] = {Value((num(get(i_86017, NM(103), SITE(128913))) - 1.0)), Value((num(get(i_86017, NM(522), SITE(128914))) - 1.5)), ({ Obj* t204118 = object(4); copyInto(t204118, ({ const Value t204119 = K2_86016; ({ const Value t204120[] = {get(i_86017, NM(516), SITE(128915))}; invoke(t204119, NM(578), SITE(128916), t204120, uint32_t(1)); }); })); t204118->put(NM(588), TX(13176)); t204118->put(NM(258), TX(13177)); t204118->put(NM(370), Value(1.0)); Value{t204118}; })}; invoke(t204116, NM(579), SITE(128917), t204117, uint32_t(3)); }); });
(void)({ const Value t204121 = K2_86016; ({ const Value t204122[] = {add(get(i_86017, NM(103), SITE(128918)), Value(7.0)), Value((num(get(i_86017, NM(522), SITE(128919))) - 1.5)), ({ Obj* t204123 = object(3); copyInto(t204123, ({ const Value t204124 = K2_86016; ({ const Value t204125[] = {add(get(i_86017, NM(516), SITE(128920)), Value(1.0))}; invoke(t204124, NM(578), SITE(128921), t204125, uint32_t(1)); }); })); t204123->put(NM(370), Value((-1.0))); t204123->put(NM(84), TX(1079)); Value{t204123}; })}; invoke(t204121, NM(579), SITE(128922), t204122, uint32_t(3)); }); });
}
}
if (less(get(get(K2_86016, NM(207), SITE(128923)), NM(65), SITE(128924)), Value(0.01), 1)) {
(void)({ const Value t204126[] = {K2_86016, P15_86019, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204126, uint32_t(6)); });
}
return undefined;
}
// teakhall 104782
Value w14182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86189 = c[0]; Value i_86190 = c[1]; Value T6_86191 = c[2]; 
Value P15_86192 = ({ const Value t204593[] = {K2_86189, T6_86191}; call(G.P0_3278, undefined, t204593, uint32_t(2)); }); const Value t204594 = T6_86191; needObject(t204594); Value r4_86193 = get(t204594, NM(61), SITE(129196)); Value wood5_86194 = ({ const Value t204595 = T6_86191; ({ const Value t204596[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t204595, NM(484), SITE(129197), t204596, uint32_t(1)); }); }); Value dark5_86195 = ({ const Value t204597 = T6_86191; ({ const Value t204598[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t204597, NM(484), SITE(129198), t204598, uint32_t(1)); }); }); Value roof6_86196 = ({ const Value t204599 = T6_86191; ({ const Value t204600[] = {({ Value t204602 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t204602, double(i32((num(({ const Value t204601[] = {Value(1.0)}; call(r4_86193, undefined, t204601, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204599, NM(484), SITE(129199), t204600, uint32_t(1)); }); }); Value gold2_86197 = ({ const Value t204603 = T6_86191; ({ const Value t204604[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t204603, NM(484), SITE(129200), t204604, uint32_t(1)); }); });
(void)({ const Value t204605 = P15_86192; ({ const Value t204606[] = {({ const Value t204607 = global(NM(122), SITE(129201)); ({ const Value t204608[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14183, "", 2, {}, 2))}; invoke(t204607, NM(123), SITE(129202), t204608, uint32_t(2)); }); }), dark5_86195, Value(Jmax(1.2, (0.4 * num(get(T6_86191, NM(302), SITE(129203))))))}; invoke(t204605, NM(210), SITE(129204), t204606, uint32_t(3)); }); });
(void)({ const Value t204609 = P15_86192; ({ const Value t204610[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_86194}; invoke(t204609, NM(488), SITE(129205), t204610, uint32_t(5)); }); });
(void)({ const Value t204611 = P15_86192; ({ const Value t204612[] = {({ Arr* t204613 = array(2); t204613->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t204613, ({ const Value t204614 = global(NM(122), SITE(129206)); ({ const Value t204615[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14184, "", 2, {}, 2))}; invoke(t204614, NM(123), SITE(129207), t204615, uint32_t(2)); }); })); Value{t204613}; }), wood5_86194, Value(1.0)}; invoke(t204611, NM(210), SITE(129208), t204612, uint32_t(3)); }); });
(void)({ const Value t204616 = P15_86192; ({ const Value t204617[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_86194}; invoke(t204616, NM(488), SITE(129209), t204617, uint32_t(5)); }); });
{ double e_86205 = 0.0;
for (; (e_86205 < 7.0); (e_86205 = (e_86205 + 1.0))) {
{
(void)({ const Value t204619 = P15_86192; ({ const Value t204620[] = {Value(((-14.4) + (e_86205 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_86205 == 3.0) ? ({ const Value t204621[] = {K2_86189, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204621, uint32_t(3)); }) : dark5_86195)}; invoke(t204619, NM(488), SITE(129210), t204620, uint32_t(5)); }); });
(void)({ const Value t204622 = P15_86192; ({ const Value t204623[] = {listed({listed({Value(((-14.8) + (e_86205 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_86205 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_86205 * 4.4))), Value(5.9)})}), gold2_86197, Value(false)}; invoke(t204622, NM(487), SITE(129211), t204623, uint32_t(3)); }); });
}
} }

(void)f14185(0.0, 19.0, 6.8, 2.6, P15_86192, roof6_86196, gold2_86197, T6_86191);
(void)({ const Value t204624 = P15_86192; ({ const Value t204625[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_86194}; invoke(t204624, NM(488), SITE(129212), t204625, uint32_t(5)); }); });
(void)f14185(0.0, 12.0, 10.6, 2.2, P15_86192, roof6_86196, gold2_86197, T6_86191);
double y_86199 = 12.8; double w_86200 = 5.0;
{ double e_86213 = 0.0;
for (; (e_86213 < 4.0); (e_86213 = (e_86213 + 1.0))) {
{
(void)({ const Value t204627 = P15_86192; ({ const Value t204628[] = {Value(((-w_86200) * 0.7)), Value(y_86199), Value((w_86200 * 1.4)), Value(1.0), wood5_86194}; invoke(t204627, NM(488), SITE(129213), t204628, uint32_t(5)); }); });
(void)({ double t204629 = w_86200; f14185(0.0, t204629, (y_86199 + 0.9), 1.6, P15_86192, roof6_86196, gold2_86197, T6_86191); });
(void)(y_86199 = (y_86199 + 2.4));
(void)(w_86200 = (w_86200 * 0.74));
}
} }
(void)({ const Value t204630 = P15_86192; ({ const Value t204631[] = {listed({listed({listed({Value(0.0), Value(y_86199)}), listed({Value(0.0), Value((y_86199 + 3.0))})})}), gold2_86197, Value(Jmax(1.2, (0.24 * num(get(T6_86191, NM(302), SITE(129214))))))}; invoke(t204630, NM(210), SITE(129215), t204631, uint32_t(3)); }); });
(void)({ const Value t204632 = P15_86192; ({ const Value t204633[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t204634 = T6_86191; ({ const Value t204635[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t204634, NM(484), SITE(129216), t204635, uint32_t(1)); }); })}; invoke(t204632, NM(487), SITE(129217), t204633, uint32_t(2)); }); });
(void)({ const Value t204636 = P15_86192; ({ const Value t204637[] = {({ const Value t204638 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t204639[] = {Value(function(w14187, "", 1, {}, 2))}; invoke(t204638, NM(16), SITE(129218), t204639, uint32_t(1)); }); }), ({ const Value t204640[] = {K2_86189, Value(0.2)}; call(G.shade7_3279, undefined, t204640, uint32_t(2)); }), Value(0.8)}; invoke(t204636, NM(210), SITE(129219), t204637, uint32_t(3)); }); });
(void)({ const Value t204641 = P15_86192; ({ const Value t204642[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_86194, Value(1.2)}; invoke(t204641, NM(210), SITE(129220), t204642, uint32_t(3)); }); });
if (less(get(T6_86191, NM(302), SITE(129221)), Value(3.0), 1)) {
{ double e_86215 = 0.0;
for (; (e_86215 < 2.0); (e_86215 = (e_86215 + 1.0))) {
(void)({ const Value t204644 = K2_86189; ({ const Value t204645[] = {Value(({ double t204646 = (num(get(i_86190, NM(103), SITE(129222))) - 24.0); (t204646 - (e_86215 * 1.4)); })), Value((num(get(i_86190, NM(522), SITE(129223))) - 1.0)), made(SHAPE(2095), {TX(13179), TX(13179), TX(13141), Value((truthy(e_86215) ? 1.0 : (-1.0))), Value((truthy(e_86215) ? 0.7 : 1.0))})}; invoke(t204644, NM(579), SITE(129224), t204645, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_86189, NM(207), SITE(129225)), NM(65), SITE(129226)), Value(0.01), 1)) {
(void)({ const Value t204647[] = {K2_86189, P15_86192, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3243, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204647, uint32_t(6)); });
}
return undefined;
}
// function 106088
Value w14275(const Call& c) { (void)c;     Value __86876 = c[0]; Value e_86877 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86877) * 2.0)))}), listed({Value(((-134.0) + (num(e_86877) * 13.0))), Value(15.0)})});
}
// species 107201
Value w14394(const Call& c) { (void)c;     Value r4_87590 = c[0]; 
return (less(r4_87590, Value(0.2), 0) ? listed({TX(13092), Value(7.0), Value(14.0)}) : (less(r4_87590, Value(0.36), 0) ? listed({TX(1984), Value(7.0), Value(13.0)}) : (less(r4_87590, Value(0.58), 0) ? listed({TX(13209), Value(7.0), Value(13.0)}) : (less(r4_87590, Value(0.72), 0) ? listed({TX(1983), Value(8.0), Value(15.0)}) : (less(r4_87590, Value(0.9), 0) ? listed({TX(2570), Value(1.8), Value(3.6)}) : listed({TX(2571), Value(2.0), Value(4.0)}))))));
}
// cart 108207
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87648 = c[0]; Value x_87649 = c[1]; Value w_87650 = c[2]; Value q2_87651 = c[3]; 
const Value t208418 = S44_87648; needObject(t208418); Value P15_87652 = get(t208418, NM(892), SITE(131455)); Value mat5_87653 = get(t208418, NM(484), SITE(131456));
(void)({ const Value t208419 = P15_87652; ({ const Value t208420[] = {Value((num(x_87649) - (num(w_87650) / 2.0))), Value(0.5), w_87650, Value(0.62), ({ const Value t208421[] = {q2_87651}; call(mat5_87653, undefined, t208421, uint32_t(1)); })}; invoke(t208419, NM(488), SITE(131457), t208420, uint32_t(5)); }); });
if (truthy(get(S44_87648, NM(34), SITE(131458)))) {
(void)({ const Value t208422 = P15_87652; ({ const Value t208423[] = {listed({listed({listed({Value((num(x_87649) - (num(w_87650) / 2.0))), Value(0.8)}), listed({add(x_87649, Value((num(w_87650) / 2.0))), Value(0.8)})})}), ({ const Value t208424[] = {S44_87648, Value(0.2)}; call(G.K__3168, undefined, t208424, uint32_t(2)); }), Value(0.8)}; invoke(t208422, NM(210), SITE(131459), t208423, uint32_t(3)); }); });
}
for (Walk t208425(listed({Value((-0.32)), Value(0.32)})); t208425.next();) { Value a2_87654 = t208425.now();
{
(void)({ const Value t208426 = P15_87652; ({ const Value t208427[] = {add(x_87649, Value((num(a2_87654) * num(w_87650)))), Value(0.3), Value(0.3), get(S44_87648, NM(190), SITE(131460)), Value(false)}; invoke(t208426, NM(349), SITE(131461), t208427, uint32_t(5)); }); });
(void)({ const Value t208428 = P15_87652; ({ const Value t208429[] = {add(x_87649, Value((num(a2_87654) * num(w_87650)))), Value(0.3), Value(0.2), ({ const Value t208430[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87653, undefined, t208430, uint32_t(1)); }), Value(false)}; invoke(t208428, NM(349), SITE(131462), t208429, uint32_t(5)); }); });
}
}
(void)({ const Value t208431 = P15_87652; ({ const Value t208432[] = {listed({listed({listed({add(x_87649, Value((num(w_87650) / 2.0))), Value(1.0)}), listed({add(add(x_87649, Value((num(w_87650) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87648, NM(190), SITE(131463)), Value(1.4)}; invoke(t208431, NM(210), SITE(131464), t208432, uint32_t(3)); }); });
return undefined;
}
// ridge5 108676
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87901 = c[0]; Value k_87902 = c[1]; Value X_87903 = c[2]; Value a2_87904 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t209160[] = {sd_87901, k_87902, Value((num(X_87903) / num(a2_87904)))}; call(G.noise_269, undefined, t209160, uint32_t(3)); })), 0.16)));
}
// th 108729
Value w14518(const Call& c) { (void)c;     Value k_87970 = c[0]; 
return listed({(equal(k_87970, TX(571)) ? listed({TX(13266), TX(13267), TX(13268), TX(13269)}) : (equal(k_87970, TX(2180)) ? listed({TX(13270), TX(13271), TX(13272)}) : listed({TX(13273), TX(13272), TX(13269), TX(13274)}))), listed({TX(13275), TX(13276), TX(13277), TX(13278), TX(13279), TX(13280)})});
}
// species 109446
Value w14544(const Call& c) { (void)c;     Value r4_87993 = c[0]; 
return (less(r4_87993, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// seaoats 109690
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88130 = c[0]; 
Value m3_88131 = Value(array());
{ double i_88132 = 0.0;
for (; (i_88132 < 9.0); (i_88132 = (i_88132 + 1.0))) {
{
double a2_88133 = ({ double t209469 = ((-0.6) + ((1.2 * i_88132) / 8.0)); (t209469 + (0.1 * (num(({ const Value t209468[] = {s2_88130, Value(i_88132)}; call(G.hash_268, undefined, t209468, uint32_t(2)); })) - 0.5))); }); double L5_88134 = (0.5 + (0.2 * num(({ const Value t209470[] = {s2_88130, Value(i_88132), Value(2.0)}; call(G.hash_268, undefined, t209470, uint32_t(3)); })))); double x_88135 = (std::sin(a2_88133) * L5_88134); double y_88136 = (std::cos(a2_88133) * L5_88134);
(void)({ const Value t209471 = m3_88131; ({ const Value t209472[] = {listed({listed({Value(((a2_88133 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_88135 * 0.55) - 0.006)), Value((y_88136 * 0.7))}), listed({Value((x_88135 * 1.3)), Value((y_88136 * 0.86))}), listed({Value(((x_88135 * 0.55) + 0.01)), Value((y_88136 * 0.68))}), listed({Value(((a2_88133 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t209471, NM(2), SITE(132036), t209472, uint32_t(1)); }); });
if (truthy(Jmod(i_88132, 2.0))) {
{
double h4_88137 = (0.78 + (0.2 * num(({ const Value t209473[] = {s2_88130, Value(i_88132), Value(4.0)}; call(G.hash_268, undefined, t209473, uint32_t(3)); })))); double q2_88138 = (a2_88133 * 0.5);
(void)({ const Value t209474 = m3_88131; ({ const Value t209475[] = {({ const Value t209476[] = {Value((a2_88133 * 0.05)), Value(0.0), Value((q2_88138 * 0.9)), Value(h4_88137), Value(0.004)}; call(G.stick3_3208, undefined, t209476, uint32_t(5)); }), ({ const Value t209477[] = {Value(({ double t209478 = (num(s2_88130) * 3.0); (t209478 + i_88132); })), Value(((q2_88138 * 0.9) + 0.05)), Value((h4_88137 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t209477, uint32_t(7)); })}; invoke(t209474, NM(2), SITE(132037), t209475, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t209479[] = {m3_88131}; call(G.many3_3207, undefined, t209479, uint32_t(1)); });
}
// q2 110105
Value f14597(Value z_88206, Value x_88207, Value h4_88208, Value K2_88192, Value i_88193) { 
return listed({({ const Value t209696 = K2_88192; ({ const Value t209697[] = {add(get(i_88193, NM(103), SITE(132147)), x_88207), z_88206}; invoke(t209696, NM(523), SITE(132148), t209697, uint32_t(2)); }); }), ({ const Value t209698 = K2_88192; ({ const Value t209699[] = {h4_88208, z_88206}; invoke(t209698, NM(524), SITE(132149), t209699, uint32_t(2)); }); })});
}
// f3 112996
Value f14815(Value q2_89760, Value mat5_89753) { 
return ({ const Value t214397[] = {q2_89760}; call(mat5_89753, undefined, t214397, uint32_t(1)); });
}
// r4 114218
Value f14939(double n3_90588, Value K2_90579, Value i_90581) { Globals& G = *now_; 
return ({ const Value t216951[] = {get(get(K2_90579, NM(515), SITE(136366)), NM(516), SITE(136367)), Value((2720.0 + n3_90588)), i_90581}; call(G.hash_268, undefined, t216951, uint32_t(3)); });
}
// at19 115295
double f15021(Value z_90769, Value K2_90762, Value q2_90763, Value eye5_90766) { 
return ({ double t217275 = (num(({ const Value t217273 = get(K2_90762, NM(104), SITE(136581)); ({ const Value t217274[] = {get(q2_90763, NM(103), SITE(136582)), z_90769}; invoke(t217273, NM(81), SITE(136583), t217274, uint32_t(2)); }); })) - num(eye5_90766)); (t217275 / num(add(z_90769, get(K2_90762, NM(517), SITE(136584))))); });
}
// low 116119
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91150 = c[0]; Value w_91151 = c[1]; Value h4_91152 = c[2]; Value sd_91153 = c[3]; 
double x_91154 = ((-num(w_91151)) / 2.0); Box* i_91155 = box(Value(0.0));
while (({ double t217917 = x_91154; (t217917 < ((num(w_91151) / 2.0) - 5.0)); })) {
{
double W9_91157 = ({ double t217919 = (7.0 + (7.0 * num(f15110(1.0, sd_91153, i_91155)))); Jmin(t217919, ({ double t217918 = (num(w_91151) / 2.0); (t217918 - x_91154); })); }); double hh_91158 = (num(h4_91152) * (0.4 + (0.6 * num(f15110(2.0, sd_91153, i_91155))))); Value st6_91159 = ({ Value t217920 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217920, double(i32((num(f15110(3.0, sd_91153, i_91155)) * 4.0)) | i32(0.0))); });
if (less(f15110(4.0, sd_91153, i_91155), Value(0.22), 0)) {
{
(void)({ const Value t217921 = B14_91150; ({ const Value t217922[] = {listed({listed({Value(x_91154), Value(0.0)}), listed({Value(x_91154), Value((hh_91158 * 0.3))}), listed({Value(x_91154), Value((hh_91158 * 0.8)), Value((x_91154 + (W9_91157 / 2.0))), Value((hh_91158 * 0.8))}), listed({Value((x_91154 + W9_91157)), Value((hh_91158 * 0.8)), Value((x_91154 + W9_91157)), Value((hh_91158 * 0.3))}), listed({Value((x_91154 + W9_91157)), Value(0.0)})}), st6_91159}; invoke(t217921, NM(487), SITE(136993), t217922, uint32_t(2)); }); });
(void)({ const Value t217923 = B14_91150; ({ const Value t217924[] = {Value((x_91154 + 1.0)), Value(((x_91154 + W9_91157) - 1.0)), Value(1.0), Value((hh_91158 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_91153, i_91155->v), Value(0.7)}; invoke(t217923, NM(1738), SITE(136994), t217924, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217925 = B14_91150; ({ const Value t217926[] = {Value(x_91154), Value(0.0), Value(W9_91157), Value(hh_91158), st6_91159}; invoke(t217925, NM(488), SITE(136995), t217926, uint32_t(5)); }); });
(void)({ const Value t217927 = B14_91150; ({ const Value t217928[] = {Value((x_91154 + 0.6)), Value(((x_91154 + W9_91157) - 0.6)), Value(0.6), Value((hh_91158 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_91153, i_91155->v), Value(0.68)}; invoke(t217927, NM(1738), SITE(136996), t217928, uint32_t(10)); }); });
(void)({ const Value t217929 = B14_91150; ({ const Value t217930[] = {Value(x_91154), Value(hh_91158), Value(W9_91157), Value(1.6), add(sd_91153, i_91155->v)}; invoke(t217929, NM(97), SITE(136997), t217930, uint32_t(5)); }); });
}
}
(void)(x_91154 = (x_91154 + (W9_91157 + 0.4)));
(i_91155->v = Value((num(i_91155->v) + 1.0)));
}
}
return undefined;
}
// ramp 116582
Value w15162(const Call& c) { (void)c;     Value B14_91466 = c[0]; 
(void)({ const Value t218603 = B14_91466; ({ const Value t218604[] = {({ const Value t218605 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t218606[] = {Value(function(w15163, "", 2, {}, 2))}; invoke(t218605, NM(16), SITE(137257), t218606, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t218603, NM(487), SITE(137258), t218604, uint32_t(2)); }); });
(void)({ const Value t218607 = B14_91466; ({ const Value t218608[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218607, NM(49), SITE(137259), t218608, uint32_t(3)); }); });
(void)({ const Value t218609 = B14_91466; ({ const Value t218610[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218609, NM(49), SITE(137260), t218610, uint32_t(3)); }); });
return undefined;
}
// span 117838
Value w15265(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// hold4 120196
double f15368(double a2_92248, double b_92249, double f3_92250, Value time_92237, Value i_92233) { Globals& G = *now_; 
double u_92251 = Jmod(num(add(time_92237, Value(Jmod(num(get(i_92233, NM(516), SITE(138454))), 60.0)))), f3_92250);
return ({ Value t220516 = ({ const Value t220514[] = {Value(u_92251), Value(0.0), Value(a2_92248)}; call(G.ease_267, undefined, t220514, uint32_t(3)); }); (num(t220516) * (1.0 - num(({ const Value t220515[] = {Value(u_92251), Value(b_92249), Value((b_92249 + a2_92248))}; call(G.ease_267, undefined, t220515, uint32_t(3)); })))); });
}
// function 120685
Value w15407(const Call& c) { (void)c;   const Value h4_92505 = c.fn->held_()[0]; const Value p_92507 = c.fn->held_()[1];  const Value t221318 = listOf(c[0]); Value x_92510 = element(t221318, 0.0); Value y_92511 = element(t221318, 1.0); Value i_92512 = c[1]; 
return listed({x_92510, add(y_92511, Value((num(h4_92505) * (0.86 + (0.14 * std::sin(({ double t221319 = (M_PI * num(i_92512)); (t221319 / (num(lengthOf(p_92507, SITE(138886))) - 1.0)); })))))))});
}
// lander 121227
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92604 = c[0]; Value i_92605 = c[1]; Value T6_92606 = c[2]; 
Value P15_92607 = ({ const Value t221427[] = {K2_92604, i_92605, T6_92606}; call(G.begin2_3862, undefined, t221427, uint32_t(3)); }); Value mat5_92608 = ({ const Value t221428[] = {K2_92604, T6_92606}; call(G.matOf_3879, undefined, t221428, uint32_t(2)); }); const Value t221429 = K2_92604; needObject(t221429); Value c2_92609 = get(t221429, NM(186), SITE(138993)); Value r4_92610 = get(T6_92606, NM(61), SITE(138994));
(void)({ const Value t221430 = P15_92607; ({ const Value t221431[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t221430, NM(210), SITE(138995), t221431, uint32_t(3)); }); });
for (Walk t221432(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t221432.next();) { Value x_92611 = t221432.now();
(void)({ const Value t221433 = P15_92607; ({ const Value t221434[] = {listed({listed({Value((num(x_92611) - 0.5)), Value(0.12)}), listed({add(x_92611, Value(0.5)), Value(0.12)}), listed({add(x_92611, Value(0.3)), Value(0.0)}), listed({Value((num(x_92611) - 0.3)), Value(0.0)})}), ({ const Value t221435[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92608, undefined, t221435, uint32_t(1)); })}; invoke(t221433, NM(487), SITE(138996), t221434, uint32_t(2)); }); });
}
(void)({ const Value t221436 = P15_92607; ({ const Value t221437[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t221438[] = {G.GOLD5_3860}; call(mat5_92608, undefined, t221438, uint32_t(1)); })}; invoke(t221436, NM(487), SITE(138997), t221437, uint32_t(2)); }); });
(void)({ const Value t221439 = P15_92607; ({ const Value t221440[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t221441 = T6_92606; ({ const Value t221442[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t221441, NM(484), SITE(138998), t221442, uint32_t(1)); }); }), Value(0.8)}; invoke(t221439, NM(210), SITE(138999), t221440, uint32_t(3)); }); });
(void)({ const Value t221443 = P15_92607; ({ const Value t221444[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t221445[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92608, undefined, t221445, uint32_t(1)); })}; invoke(t221443, NM(487), SITE(139000), t221444, uint32_t(2)); }); });
(void)({ const Value t221446 = P15_92607; ({ const Value t221447[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t221448[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92608, undefined, t221448, uint32_t(1)); })}; invoke(t221446, NM(487), SITE(139001), t221447, uint32_t(2)); }); });
(void)({ const Value t221449 = P15_92607; ({ const Value t221450[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t221451[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92608, undefined, t221451, uint32_t(1)); })}; invoke(t221449, NM(487), SITE(139002), t221450, uint32_t(2)); }); });
(void)({ const Value t221452 = P15_92607; ({ const Value t221453[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t221454[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92608, undefined, t221454, uint32_t(1)); })}; invoke(t221452, NM(487), SITE(139003), t221453, uint32_t(2)); }); });
(void)({ const Value t221455 = P15_92607; ({ const Value t221456[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t221455, NM(210), SITE(139004), t221456, uint32_t(1)); }); });
(void)({ const Value t221457 = P15_92607; ({ const Value t221458[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t221459[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92608, undefined, t221459, uint32_t(1)); }), Value(true)}; invoke(t221457, NM(349), SITE(139005), t221458, uint32_t(5)); }); });
if (less(({ const Value t221460[] = {Value(1.0)}; call(r4_92610, undefined, t221460, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t221461 = G.littles11_3884; ({ const Value t221462[] = {K2_92604, made(SHAPE(2194), {Value(function(w15436, "r", 1, {r4_92610}, 2)), get(i_92605, NM(516), SITE(139006))}), made(SHAPE(2195), {({ const Value t221463 = P15_92607; ({ const Value t221464[] = {Value(9.0)}; invoke(t221463, NM(481), SITE(139007), t221464, uint32_t(1)); }); }), ({ const Value t221465 = P15_92607; ({ const Value t221466[] = {Value(0.0)}; invoke(t221465, NM(485), SITE(139008), t221466, uint32_t(1)); }); }), get(P15_92607, NM(302), SITE(139009)), get(T6_92606, NM(49), SITE(139010))})}; invoke(t221461, NM(3364), SITE(139011), t221462, uint32_t(3)); }); });
}
for (Walk t221467(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t221467.next();) { const Value t221468 = listOf(t221467.now()); Value x_92613 = element(t221468, 0.0); Value s2_92614 = element(t221468, 1.0);
(void)({ const Value t221469[] = {K2_92604, add(get(i_92605, NM(103), SITE(139012)), x_92613), ({ Value t221470 = get(i_92605, NM(522), SITE(139013)); add(t221470, Value((less(x_92613, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t221471 = object(2); t221471->put(NM(370), Value((truthy(double(i32(num(s2_92614)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t221471, ({ const Value t221472[] = {K2_92604, get(i_92605, NM(103), SITE(139014)), add(Value(Jmod(num(get(i_92605, NM(516), SITE(139015))), 7.0)), s2_92614)}; call(G.leap2_3873, undefined, t221472, uint32_t(3)); })); Value{t221471}; })}; call(G.who_3872, undefined, t221469, uint32_t(4)); });
}
(void)({ c2_92609; undefined; });
return undefined;
}
// function 121301
Value w15445(const Call& c) { (void)c;     const Value t221641 = listOf(c[0]); Value x_92660 = element(t221641, 0.0); Value y_92661 = element(t221641, 1.0); 
return listed({listed({listed({Value((num(x_92660) - 4.0)), Value(0.0)}), listed({x_92660, y_92661})}), listed({listed({add(x_92660, Value(4.0)), Value(0.0)}), listed({x_92660, y_92661})})});
}
// oldrover 121588
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92861 = c[0]; Value q2_92862 = c[1]; 
(void)({ const Value t222149 = K2_92861; ({ const Value t222150[] = {made(SHAPE(563), {TX(2386), get(q2_92862, NM(532), SITE(139407)), get(q2_92862, NM(103), SITE(139408)), Value((less(({ const Value t222151 = q2_92862; ({ const Value t222152[] = {Value(1.0)}; invoke(t222151, NM(61), SITE(139409), t222152, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92862, NM(522), SITE(139410)), Value(function(w15469, "", 1, {q2_92862, K2_92861}, 2))}; invoke(t222149, NM(1604), SITE(139411), t222150, uint32_t(3)); }); });
if (less(({ const Value t222153 = q2_92862; ({ const Value t222154[] = {Value(2.0)}; invoke(t222153, NM(61), SITE(139412), t222154, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t222155[] = {K2_92861, add(get(q2_92862, NM(103), SITE(139413)), Value(3.4)), get(q2_92862, NM(522), SITE(139414)), made(SHAPE(1574), {Value((-1.0)), TX(1080)})}; call(G.who_3872, undefined, t222155, uint32_t(4)); });
}
return undefined;
}
// suitrack 121692
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92934 = c[0]; Value q2_92935 = c[1]; Value T6_92936 = c[2]; 
Value P15_92937 = ({ const Value t222367[] = {K2_92934, T6_92936}; call(G.small8_3863, undefined, t222367, uint32_t(2)); }); Value f3_92938 = get(T6_92936, NM(204), SITE(139578));
(void)({ const Value t222368 = P15_92937; ({ const Value t222369[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t222370[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92938, undefined, t222370, uint32_t(1)); })}; invoke(t222368, NM(488), SITE(139579), t222369, uint32_t(5)); }); });
(void)({ const Value t222371 = P15_92937; ({ const Value t222372[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t222373[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92938, undefined, t222373, uint32_t(1)); })}; invoke(t222371, NM(488), SITE(139580), t222372, uint32_t(5)); }); });
(void)({ const Value t222374 = P15_92937; ({ const Value t222375[] = {TX(13655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t222376 = K2_92934; ({ const Value t222377[] = {G.WHITE24_3852, Value(0.9)}; invoke(t222376, NM(479), SITE(139581), t222377, uint32_t(2)); }); })}; invoke(t222374, NM(39), SITE(139582), t222375, uint32_t(5)); }); });
for (Walk t222378(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t222378.next();) { Value x_92939 = t222378.now();
(void)({ Value t222384 = ({ const Value t222379 = P15_92937; ({ const Value t222380[] = {x_92939}; invoke(t222379, NM(481), SITE(139583), t222380, uint32_t(1)); }); }); Value t222385 = ({ const Value t222381 = P15_92937; ({ const Value t222382[] = {Value(0.25)}; invoke(t222381, NM(485), SITE(139584), t222382, uint32_t(1)); }); }); double t222386 = (num(get(T6_92936, NM(302), SITE(139585))) * 0.95); f3713(K2_92934, t222384, t222385, t222386, made(SHAPE(2205), {Value(1.0), Value(({ double t222383 = (num(get(q2_92935, NM(532), SITE(139586))) * 5.0); (t222383 + (num(x_92939) * 10.0)); })), TX(637), Value(true)})); });
}
return undefined;
}
// to2 122501
Value f15580(Value n3_93417, Value q2_93418, Value u_93419, Value l2_93414) { Globals& G = *now_; 
if (truthy(element(l2_93414, n3_93417))) {
(void)({ const Value t223193 = ({ const Value t223191[] = {element(l2_93414, n3_93417), q2_93418, ({ const Value t223192[] = {u_93419}; call(G.clamp4_264, undefined, t223192, uint32_t(1)); })}; call(G.rgb9_3923, undefined, t223191, uint32_t(3)); }); put(l2_93414, n3_93417, t223193); t223193; });
}
return undefined;
}
// function 123718
Value w15634(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223600[] = {K2_93685, P15_93686, Value(0.0), Value((num(G23_93689) * 0.5)), Value(n3_93692), X_93690}; call(G.townhouse2_4013, undefined, t223600, uint32_t(6)); });
}
// nose2 125263
Value f15677(double x02_93951, double k_93952, Value P15_93926, double H7_93930, double N8_93946, Value w_93947) { 
return ({ const Value t224102 = P15_93926; ({ const Value t224103[] = {listed({listed({Value(x02_93951), Value((H7_93930 + 4.4))}), listed({Value((x02_93951 + ((k_93952 * N8_93946) * 0.5))), Value((H7_93930 + 4.3)), Value((x02_93951 + ((k_93952 * N8_93946) * 0.8))), Value((H7_93930 + 2.4))}), listed({Value((x02_93951 + (k_93952 * N8_93946))), Value((H7_93930 + 1.6)), Value((x02_93951 + ((k_93952 * N8_93946) * 0.97))), Value((H7_93930 + 0.9))}), listed({Value(x02_93951), Value((H7_93930 + 0.9))})}), w_93947}; invoke(t224102, NM(722), SITE(140368), t224103, uint32_t(2)); }); });
}
// function 125470
Value w15698(const Call& c) { (void)c;     Value __94093 = c[0]; Value e_94094 = c[1]; 
return listed({Value(((-46.0) + (num(e_94094) * 11.4))), Value(5.0), TX(2447)});
}
// toriipath 125487
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94106 = c[0]; Value i_94107 = c[1]; Value T6_94108 = c[2]; 
Value P15_94109 = ({ const Value t224550[] = {K2_94106, T6_94108}; call(G.at10_4036, undefined, t224550, uint32_t(2)); }); Value s2_94110 = get(i_94107, NM(516), SITE(140614)); Value f3_94111 = ({ const Value t224551[] = {K2_94106}; call(G.near6_3195, undefined, t224551, uint32_t(1)); }); double n3_94112 = 26.0; double dir_94113 = (less(({ const Value t224552 = T6_94108; ({ const Value t224553[] = {Value(1.0)}; invoke(t224552, NM(61), SITE(140615), t224553, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t224554[] = {K2_94106, P15_94109, listed({listed({Value((-20.0)), Value(20.0), TX(2389)}), listed({Value((-13.0)), Value(24.0), TX(2389)}), listed({Value((-5.0)), Value(21.0), TX(2389)}), listed({Value(4.0), Value(25.0), TX(2389)}), listed({Value(12.0), Value(22.0), TX(2389)}), listed({Value(20.0), Value(19.0), TX(2389)})}), s2_94110}; call(G.trees_4041, undefined, t224554, uint32_t(4)); });

(void)({ const Value t224555 = P15_94109; ({ const Value t224556[] = {({ Arr* t224557 = array(4); t224557->push(listed({Value((num(element(f15701(Value(0.0), dir_94113), 0.0)) - (dir_94113 * 3.0))), Value((-1.0))})); spread(t224557, ({ const Value t224558 = global(NM(122), SITE(140616)); ({ const Value t224559[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15702, "", 2, {Value(dir_94113)}, 2))}; invoke(t224558, NM(123), SITE(140617), t224559, uint32_t(2)); }); })); t224557->push(listed({add(element(f15701(Value(1.0), dir_94113), 0.0), Value((dir_94113 * 4.0))), Value(10.6)})); t224557->push(listed({add(element(f15701(Value(1.0), dir_94113), 0.0), Value((dir_94113 * 9.0))), Value(8.0), add(element(f15701(Value(1.0), dir_94113), 0.0), Value((dir_94113 * 13.0))), Value((-1.0))})); Value{t224557}; }), ({ const Value t224560[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_94111, undefined, t224560, uint32_t(1)); })}; invoke(t224555, NM(722), SITE(140618), t224556, uint32_t(2)); }); });
(void)({ const Value t224561 = P15_94109; ({ const Value t224562[] = {listed({({ const Value t224563 = global(NM(122), SITE(140619)); ({ const Value t224564[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15703, "", 2, {Value(dir_94113)}, 2))}; invoke(t224563, NM(123), SITE(140620), t224564, uint32_t(2)); }); })}), ({ const Value t224565[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_94111, undefined, t224565, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_94109, NM(302), SITE(140621))))))}; invoke(t224561, NM(210), SITE(140622), t224562, uint32_t(3)); }); });
{ double e_94120 = n3_94112;
for (; (e_94120 >= 0.0); (e_94120 = (e_94120 - 1.0))) {
{
const Value t224567 = listOf(f15701(Value((e_94120 / n3_94112)), dir_94113)); Value x_94121 = element(t224567, 0.0); Value y_94122 = element(t224567, 1.0); Value h4_94123 = ({ const Value t224568[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_94120 / n3_94112)))}; call(G.mix3_265, undefined, t224568, uint32_t(3)); });
(void)({ const Value t224569 = get(K2_94106, NM(186), SITE(140623)); invoke(t224569, NM(35), SITE(140624), nullptr, uint32_t(0)); });
(void)({ const Value t224570 = get(K2_94106, NM(186), SITE(140625)); ({ const Value t224571[] = {Value(0.0), Value(({ double t224572 = (-num(y_94122)); (t224572 * num(get(P15_94109, NM(302), SITE(140626)))); }))}; invoke(t224570, NM(187), SITE(140627), t224571, uint32_t(2)); }); });
(void)({ const Value t224573[] = {K2_94106, P15_94109, x_94121, h4_94123, ((Jmod(e_94120, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3913), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t224573, uint32_t(6)); });
(void)({ const Value t224574 = get(K2_94106, NM(186), SITE(140628)); invoke(t224574, NM(40), SITE(140629), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t224575[] = {K2_94106, P15_94109, Value((num(element(f15701(Value(0.0), dir_94113), 0.0)) - (dir_94113 * 4.4))), Value(1.0)}; call(G.foxes_4062, undefined, t224575, uint32_t(4)); });
if (less(({ const Value t224576[] = {K2_94106}; call(G.eve3_3928, undefined, t224576, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224577(listed({Value(0.1), Value(0.35), Value(0.6)})); t224577.next();) { Value u_94124 = t224577.now();
{
const Value t224578 = listOf(f15701(u_94124, dir_94113)); Value x_94125 = element(t224578, 0.0); Value y_94126 = element(t224578, 1.0);
(void)({ const Value t224579[] = {K2_94106, ({ const Value t224580 = P15_94109; ({ const Value t224581[] = {x_94125}; invoke(t224580, NM(481), SITE(140630), t224581, uint32_t(1)); }); }), ({ const Value t224582 = P15_94109; ({ const Value t224583[] = {add(y_94126, Value(2.4))}; invoke(t224582, NM(485), SITE(140631), t224583, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94109, NM(302), SITE(140632))))), G.WARM25_3909, Value((0.4 * num(({ const Value t224584[] = {K2_94106}; call(G.eve3_3928, undefined, t224584, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t224579, uint32_t(6)); });
}
}
}
if (less(get(get(K2_94106, NM(207), SITE(140633)), NM(502), SITE(140634)), Value(0.3), 1)) {
(void)({ const Value t224585[] = {K2_94106, ({ Value t224586 = get(i_94107, NM(103), SITE(140635)); add(t224586, element(f15701(Value(0.0), dir_94113), 0.0)); }), Value((num(get(i_94107, NM(522), SITE(140636))) - 0.4)), Value(2.0), s2_94110, Value(5.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t224585, uint32_t(7)); });
}
return undefined;
}
// solid2 126165
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94606 = c[0]; Value X_94607 = c[1]; 
Value w_94608 = get(K2_94606, NM(515), SITE(141377)); Value R6_94609 = get(({ const Value t226070 = w_94608; ({ const Value t226071[] = {X_94607}; invoke(t226070, NM(81), SITE(141378), t226071, uint32_t(1)); }); }), NM(623), SITE(141379)); Value r4_94610 = element(get(get(w_94608, NM(104), SITE(141380)), NM(649), SITE(141381)), R6_94609);
if (truthy(({ const Value t226073 = ({ const bool t226072 = !truthy(r4_94610); t226072 ? Value(t226072) : get(r4_94610, NM(366), SITE(141382)); }); truthy(t226073) ? t226073 : Value(less(get(r4_94610, NM(659), SITE(141383)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94611 = (truthy(get(r4_94610, NM(3386), SITE(141387))) ? Value(1.0) : ({ const Value t226074 = get(r4_94610, NM(3385), SITE(141384)); !t226074.none() ? t226074 : Value((truthy(get(r4_94610, NM(462), SITE(141386))) ? 0.22 : (truthy(get(r4_94610, NM(1118), SITE(141385))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t226075[] = {get(w_94608, NM(516), SITE(141388)), Value(4801.0), Value(std::floor(((num(X_94607) / G.G11_4065) / 7.0)))}; call(G.hash_268, undefined, t226075, uint32_t(3)); }), p_94611, 0));
}
// blue 126454
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94718 = c[0]; Value P15_94719 = c[1]; Value a2_94720 = c[2]; Value b_94721 = c[3]; Value w_94722 = c[4]; Value h4_94723 = c[5]; Value t226257 = c[6]; if (t226257.undef()) t226257 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94724 = t226257; 
(void)({ const Value t226258 = P15_94719; ({ const Value t226259[] = {a2_94720, b_94721, w_94722, h4_94723, ({ const Value t226261 = ({ const Value t226260[] = {K2_94718}; call(G.near6_3195, undefined, t226260, uint32_t(1)); }); ({ const Value t226262[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t226261, undefined, t226262, uint32_t(1)); }); })}; invoke(t226258, NM(488), SITE(141483), t226259, uint32_t(5)); }); });
(void)({ const Value t226263 = P15_94719; ({ const Value t226264[] = {add(a2_94720, Value(0.05)), add(b_94721, Value(0.05)), Value((num(w_94722) - 0.1)), Value((num(h4_94723) - 0.1)), ({ const Value t226265 = K2_94718; ({ const Value t226266[] = {({ const Value t226267 = K2_94718; ({ const Value t226268[] = {({ const Value t226269 = get(K2_94718, NM(207), SITE(141484)); ({ const Value t226270[] = {q2_94724}; invoke(t226269, NM(193), SITE(141485), t226270, uint32_t(1)); }); }), q2_94724, Value(({ double t226273 = (0.5 * Jmax(0.0, num(({ const Value t226271 = get(K2_94718, NM(197), SITE(141486)); truthy(t226271) ? t226271 : Value(0.0); })))); (t226273 * num(({ const Value t226272[] = {K2_94718}; call(G.eve3_3928, undefined, t226272, uint32_t(1)); }))); }))}; invoke(t226267, NM(480), SITE(141487), t226268, uint32_t(3)); }); })}; invoke(t226265, NM(479), SITE(141488), t226266, uint32_t(1)); }); }), Value(false)}; invoke(t226263, NM(488), SITE(141489), t226264, uint32_t(6)); }); });
return undefined;
}
// spa 126470
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value t_94741 = c[0]; 
return Value(Jmin(1.0, ({ double t226303 = (0.06 + (0.4 * num(({ const Value t226301[] = {t_94741, Value(10.0), Value(2.0)}; call(G.bump2_4092, undefined, t226301, uint32_t(3)); })))); (t226303 + (0.9 * num(({ const Value t226302[] = {t_94741, Value(19.0), Value(2.2)}; call(G.bump2_4092, undefined, t226302, uint32_t(3)); })))); })));
}
// granny 126624
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94829 = c[0]; Value q2_94830 = c[1]; Value T6_94831 = c[2]; 
(void)({ const Value t226601[] = {K2_94829, get(q2_94830, NM(103), SITE(141677)), get(q2_94830, NM(522), SITE(141678)), get(q2_94830, NM(532), SITE(141679)), Value(30.0), Value(0.5), Value(object()), Value(function(w15807, "", 3, {K2_94829, q2_94830, T6_94831}, 2))}; call(G.goes_4040, undefined, t226601, uint32_t(8)); });
return undefined;
}
// egrets 126709
Value w15812(const Call& c) { (void)c;     Value K2_94880 = c[0]; Value q2_94881 = c[1]; Value T6_94882 = c[2]; 
double n3_94883 = (2.0 + double(i32((num(({ const Value t226815 = T6_94882; ({ const Value t226816[] = {Value(1.0)}; invoke(t226815, NM(61), SITE(141808), t226816, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94884 = 0.0;
for (; (j_94884 < n3_94883); (j_94884 = (j_94884 + 1.0))) {
(void)({ const Value t226818 = K2_94880; ({ const Value t226819[] = {TX(13142), ({ Value t226822 = get(q2_94881, NM(103), SITE(141809)); add(t226822, Value(((num(({ const Value t226820 = T6_94882; ({ const Value t226821[] = {Value((3.0 + j_94884))}; invoke(t226820, NM(61), SITE(141810), t226821, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226825 = get(q2_94881, NM(522), SITE(141811)); (num(t226825) - (2.0 * num(({ const Value t226823 = T6_94882; ({ const Value t226824[] = {Value((14.0 + j_94884))}; invoke(t226823, NM(61), SITE(141812), t226824, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t226826 = T6_94882; ({ const Value t226827[] = {Value((20.0 + j_94884))}; invoke(t226826, NM(61), SITE(141813), t226827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13753), ((std::sin(({ double t226828 = (num(get(K2_94880, NM(507), SITE(141815))) * 0.23); (t226828 + (j_94884 * 2.1)); })) > 0.7) ? Value((num(get(K2_94880, NM(507), SITE(141814))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226818, NM(1161), SITE(141816), t226819, uint32_t(4)); }); });
} }
return undefined;
}
// tetrapods 127215
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95268 = c[0]; Value q2_95269 = c[1]; Value T6_95270 = c[2]; 
if (less(({ const Value t227958 = get(K2_95268, NM(104), SITE(142497)); ({ const Value t227959[] = {get(q2_95269, NM(103), SITE(142498)), Value(92.0)}; invoke(t227958, NM(81), SITE(142499), t227959, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_95271 = ({ const Value t227960[] = {K2_95268, T6_95270}; call(G.at11_4075, undefined, t227960, uint32_t(2)); }); Value f3_95272 = ({ const Value t227961[] = {K2_95268}; call(G.near6_3195, undefined, t227961, uint32_t(1)); });
{ double e_95273 = 0.0;
for (; (e_95273 < 13.0); (e_95273 = (e_95273 + 1.0))) {
(void)({ const Value t227963[] = {P15_95271, Value(((-8.0) + (e_95273 * 1.35))), Value((0.3 + (0.7 * double(i32(e_95273) & i32(1.0))))), ({ const Value t227964[] = {({ const Value t227965[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227966[] = {get(q2_95269, NM(532), SITE(142500)), Value(e_95273)}; call(G.hash_268, undefined, t227966, uint32_t(2)); })}; call(G.rgb9_3923, undefined, t227965, uint32_t(3)); })}; call(f3_95272, undefined, t227964, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4057, undefined, t227963, uint32_t(5)); });
} }
return undefined;
}
// b 131202
Value f16145(Value v_96545, Value d_96546, Value a2_96512, Value m3_96514, double y2_96542) { 
return ({ const Value t230260[] = {add(m3_96514, element(v_96545, 0.0)), element(v_96545, 1.0), add(Value(y2_96542), d_96546)}; call(a2_96512, undefined, t230260, uint32_t(3)); });
}
// back6 131292
Value f16165(Value x_96682, Value W9_96671) { Globals& G = *now_; 
return ({ const Value t230562[] = {Value(18.6), Value(16.2), Value(({ double t230564 = (num(x_96682) - num(get(W9_96671, NM(6), SITE(144075)))); (t230564 / ({ Value t230563 = get(W9_96671, NM(390), SITE(144076)); (num(t230563) - num(get(W9_96671, NM(6), SITE(144077)))); })); }))}; call(G.mix3_265, undefined, t230562, uint32_t(3)); });
}
// function 131297
Value w16167(const Call& c) { (void)c;   const Value y_96677 = c.fn->held_()[0];   
return y_96677;
}
// function 131474
Value w16186(const Call& c) { (void)c;   const Value mid6_96793 = c.fn->held_()[0]; const Value i_96792 = c.fn->held_()[1]; const Value front7_96794 = c.fn->held_()[2];  Value q2_96796 = c[0]; 
return made(SHAPE(2248), {Value(({ double t230652 = (num(mid6_96793) - num(get(i_96792, NM(103), SITE(144104)))); (t230652 - num(get(q2_96796, NM(103), SITE(144105)))); })), Value((num(get(q2_96796, NM(171), SITE(144106))) - num(front7_96794))), get(q2_96796, NM(8), SITE(144107)), get(q2_96796, NM(4), SITE(144108)), get(q2_96796, NM(140), SITE(144109)), get(q2_96796, NM(186), SITE(144110)), get(q2_96796, NM(522), SITE(144111)), get(q2_96796, NM(494), SITE(144112))});
}
// vents2 131671
Value w16191(const Call& c) { (void)c;     Value l_96809 = c[0]; Value at19_96810 = c[1]; 
return (truthy(({ Value t230677; t230677 = ({ const Value t230678 = l_96809; if (t230678.none()) goto L230676; lengthOf(t230678, SITE(144121)); }); L230676: t230677; })) ? ({ const Value t230674 = ({ const Value t230672 = ({ const Value t230670 = l_96809; ({ const Value t230671[] = {Value(function(w16192, "", 2, {}, 2))}; invoke(t230670, NM(78), SITE(144118), t230671, uint32_t(1)); }); }); ({ const Value t230673[] = {Value(0.0), Value(12.0)}; invoke(t230672, NM(74), SITE(144119), t230673, uint32_t(2)); }); }); ({ const Value t230675[] = {Value(function(w16193, "", 1, {at19_96810}, 2))}; invoke(t230674, NM(16), SITE(144120), t230675, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// p 132042
Value f16241(double q2_97158) { 
return listed({Value((1.5 * std::cos((((q2_97158 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_97158 * M_PI) / 5.0) - 0.5)))))});
}
// styleOf 132166
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value w_97186 = c[0]; Value t_97187 = c[1]; 
Value id_97188 = get(get(w_97186, NM(104), SITE(144438)), NM(80), SITE(144439)); bool big4_97189 = less(get(({ const Value t231151 = w_97186; ({ const Value t231152[] = {get(t_97187, NM(103), SITE(144440))}; invoke(t231151, NM(661), SITE(144441), t231152, uint32_t(1)); }); }), NM(740), SITE(144442)), Value(0.5), 1);
return (equal(id_97188, TX(531)) ? get(G.BUILD3_4360, NM(1433), SITE(144443)) : (equal(id_97188, TX(48)) ? get(G.BUILD3_4360, NM(3407), SITE(144444)) : (equal(id_97188, TX(487)) ? get(G.BUILD3_4360, NM(2940), SITE(144445)) : (equal(id_97188, TX(527)) ? get(G.BUILD3_4360, NM(3408), SITE(144446)) : (big4_97189 ? get(G.BUILD3_4360, NM(3408), SITE(144447)) : (equal(id_97188, TX(56)) ? (less(({ const Value t231153[] = {get(w_97186, NM(516), SITE(144450)), Value(1210.0), Value(double(i32(num(get(t_97187, NM(103), SITE(144451)))) | i32(0.0)))}; call(G.hash_268, undefined, t231153, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4360, NM(3312), SITE(144448)) : get(G.BUILD3_4360, NM(3408), SITE(144449))) : (less(({ const Value t231154[] = {get(w_97186, NM(516), SITE(144454)), Value(1210.0), Value(double(i32(num(get(t_97187, NM(103), SITE(144455)))) | i32(0.0)))}; call(G.hash_268, undefined, t231154, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4360, NM(2925), SITE(144452)) : get(G.BUILD3_4360, NM(3408), SITE(144453)))))))));
}
// function 133751
Value w16351(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0];  Value X_97884 = c[0]; Value i_97885 = c[1]; Value h4_97886 = c[2]; 
double rows6_97887 = (less(({ const Value t232465[] = {Value(9.0)}; call(h4_97886, undefined, t232465, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t232464[] = {Value(9.0)}; call(h4_97886, undefined, t232464, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97888 = 0.0;
for (; (y_97888 < rows6_97887); (y_97888 = (y_97888 + 1.0))) {
{
double e_97889 = (truthy(double(i32(y_97888) & i32(1.0))) ? 0.5 : 0.0); Value c2_97890 = ({ const Value t232467[] = {get(G.C2_4392, NM(3412), SITE(145076)), Value((0.82 + (0.3 * num(({ const Value t232468[] = {Value(y_97888)}; call(h4_97886, undefined, t232468, uint32_t(1)); })))))}; call(G.dim10_4391, undefined, t232467, uint32_t(2)); }); double k_97891 = (0.12 * (num(({ const Value t232469[] = {Value(y_97888), Value(1.0)}; call(h4_97886, undefined, t232469, uint32_t(2)); })) - 0.5));
(void)({ Value t232470 = add(X_97884, Value(e_97889)); Value t232471 = add(add(X_97884, Value(e_97889)), Value(1.05)); double t232472 = (y_97888 * 0.45); double t232473 = ((y_97888 * 0.45) + 0.43); f16347(t232470, t232471, (0.06 + k_97891), (0.54 + k_97891), t232472, t232473, c2_97890, Value((y_97888 == (rows6_97887 - 1.0))), K2_97841); });
for (Walk t232474(listed({Value(0.12), Value(0.3)})); t232474.next();) { Value q2_97892 = t232474.now();
(void)({ const Value t232475 = K2_97841; ({ const Value t232476[] = {add(X_97884, Value(e_97889)), add(add(X_97884, Value(e_97889)), Value(1.05)), add(Value((y_97888 * 0.45)), q2_97892), add(add(Value((y_97888 * 0.45)), q2_97892), Value(0.025)), Value((0.045 + k_97891)), ({ const Value t232477[] = {c2_97890, Value(0.66)}; call(G.dim10_4391, undefined, t232477, uint32_t(2)); })}; invoke(t232475, NM(568), SITE(145077), t232476, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 134377
Value w16396(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1];  Value q2_98176 = c[0]; 
return ({ const Value t233558 = K2_98132; ({ const Value t233559[] = {q2_98176, Value(3.2), element(SHEET4_98140, 2.0)}; invoke(t233558, NM(1679), SITE(145606), t233559, uint32_t(3)); }); });
}
// up 134542
Value w16411(const Call& c) { (void)c;      
return TX(3247);
}
// function 134566
Value w16415(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98229 = c.fn->held_()[0]; const Value K2_98221 = c.fn->held_()[1]; const Value wallc_98225 = c.fn->held_()[2];  Value x_98238 = c[0]; Value i_98239 = c[1]; Value h4_98240 = c[2]; 
if (less(x_98238, end2_98229, 1)) {
return undefined;
}
for (Walk t233813(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233813.next();) { const Value t233814 = listOf(t233813.now()); Value d0_98241 = element(t233814, 0.0); Value d1_98242 = element(t233814, 1.0);
{
Value y_98243 = get(get(K2_98221, NM(1903), SITE(145741)), NM(491), SITE(145742));
(void)({ const Value t233815 = K2_98221; ({ const Value t233816[] = {x_98238, add(x_98238, Value(8.0)), d0_98241, d1_98242, y_98243, y_98243, ({ const Value t233817[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4391, undefined, t233817, uint32_t(2)); })}; invoke(t233815, NM(675), SITE(145743), t233816, uint32_t(7)); }); });
(void)({ const Value t233818 = K2_98221; ({ const Value t233819[] = {Value((num(x_98238) - 0.2)), add(x_98238, Value(0.2)), d0_98241, d1_98242, Value((num(y_98243) - 0.3)), Value((num(y_98243) - 0.3)), ({ const Value t233820[] = {wallc_98225, Value(0.5)}; call(G.dim10_4391, undefined, t233820, uint32_t(2)); })}; invoke(t233818, NM(675), SITE(145744), t233819, uint32_t(7)); }); });
}
}
(void)({ const Value t233821 = K2_98221; ({ const Value t233822[] = {Value((num(x_98238) - 0.2)), add(x_98238, Value(0.2)), Value((num(get(get(K2_98221, NM(1903), SITE(145745)), NM(491), SITE(145746))) - 0.3)), get(get(K2_98221, NM(1903), SITE(145747)), NM(491), SITE(145748)), Value(0.0), ({ const Value t233823[] = {wallc_98225, Value(0.8)}; call(G.dim10_4391, undefined, t233823, uint32_t(2)); })}; invoke(t233821, NM(568), SITE(145749), t233822, uint32_t(6)); }); });
for (Walk t233824(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233824.next();) { const Value t233825 = listOf(t233824.now()); Value d_98244 = element(t233825, 0.0); Value long4_98245 = element(t233825, 1.0);
{
bool on14_98246 = less(({ const Value t233826[] = {d_98244}; call(h4_98240, undefined, t233826, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233827 = K2_98221; ({ const Value t233828[] = {Value((num(add(x_98238, Value(4.0))) - num(long4_98245))), add(add(x_98238, Value(4.0)), long4_98245), d_98244, add(d_98244, Value(0.16)), Value((num(get(get(K2_98221, NM(1903), SITE(145750)), NM(491), SITE(145751))) - 0.2)), Value((num(get(get(K2_98221, NM(1903), SITE(145752)), NM(491), SITE(145753))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233827, NM(488), SITE(145754), t233828, uint32_t(7)); }); });
(void)({ const Value t233829 = K2_98221; ({ const Value t233830[] = {Value((num(add(x_98238, Value(4.0))) - num(long4_98245))), add(add(x_98238, Value(4.0)), long4_98245), d_98244, add(d_98244, Value(0.16)), Value((num(get(get(K2_98221, NM(1903), SITE(145755)), NM(491), SITE(145756))) - 0.21)), Value((num(get(get(K2_98221, NM(1903), SITE(145757)), NM(491), SITE(145758))) - 0.21)), (on14_98246 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98246 ? 2.0 : 3.0))}; invoke(t233829, NM(675), SITE(145759), t233830, uint32_t(8)); }); });
(void)({ const Value t233831 = K2_98221; ({ const Value t233832[] = {Value((num(add(x_98238, Value(4.0))) - num(long4_98245))), add(add(x_98238, Value(4.0)), long4_98245), Value((num(get(get(K2_98221, NM(1903), SITE(145760)), NM(491), SITE(145761))) - 0.2)), Value((num(get(get(K2_98221, NM(1903), SITE(145762)), NM(491), SITE(145763))) - 0.12)), Value((num(d_98244) - 0.01)), (on14_98246 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98246 ? 2.0 : 3.0))}; invoke(t233831, NM(568), SITE(145764), t233832, uint32_t(7)); }); });
if ((on14_98246 && (Jmod(num(i_98239), 2.0) == 0.0))) {
(void)({ const Value t233833 = get(K2_98221, NM(197), SITE(145765)); ({ const Value t233834[] = {made(SHAPE(2271), {add(x_98238, Value(4.0)), d_98244, Value((num(get(get(K2_98221, NM(1903), SITE(145766)), NM(491), SITE(145767))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233833, NM(2), SITE(145768), t233834, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233835[] = {Value(3.0)}; call(h4_98240, undefined, t233835, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233836 = get(K2_98221, NM(197), SITE(145769)); ({ const Value t233837[] = {made(SHAPE(2272), {add(x_98238, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_98221, NM(1903), SITE(145770)), NM(491), SITE(145771))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2273), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233836, NM(2), SITE(145772), t233837, uint32_t(1)); }); });
}
return undefined;
}
// backsOf 135853
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value land3_98431 = c[0]; Value R6_98432 = c[1]; 
return ({ const Value t234118 = ({ Value t234114; t234114 = ({ const Value t234115 = G.LANDS4_4474; const Value t234116 = element(t234115, get(land3_98431, NM(80), SITE(145959))); if (t234116.none()) goto L234113; ({ const Value t234117[] = {R6_98432}; call(t234116, t234115, t234117, uint32_t(1)); }); }); L234113: t234114; }); truthy(t234118) ? t234118 : Value(array()); });
}
// r4 137134
Value f16738(double n4_99824, Value sd_99814, Value side8_99818, Box* i_99819) { Globals& G = *now_; 
return ({ const Value t236293[] = {sd_99814, add(Value(7801.0), side8_99818), i_99819->v, Value(n4_99824)}; call(G.hash_268, undefined, t236293, uint32_t(4)); });
}
// mark 139277
Value w16876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100334 = c[0]; Value x_100335 = c[1]; Value dark5_100336 = c[2]; Value kind3_100337 = c[3]; 
Value M7_100338 = get(self, NM(1424), SITE(148078)); Value A3_100339 = get(self, NM(1510), SITE(148079)); Value z_100340 = get(self, NM(522), SITE(148080)); bool on14_100341 = (less(n3_100334, Value(0.0), 3) && ({ Value t237071 = element(M7_100338, ((num(n3_100334) * 4.0) + 3.0)); equal(t237071, add(kind3_100337, Value(1.0))); })); bool k_100342 = (std::fabs((num(z_100340) - num(element(A3_100339, ((num(n3_100334) * 2.0) + 1.0))))) < 0.8);
if (((((on14_100341 && (std::fabs((num(element(M7_100338, ((num(n3_100334) * 4.0) + 2.0))) - num(dark5_100336))) < 0.12)) && less(x_100335, Value((num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_100335) - num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_100340) - num(element(A3_100339, (num(n3_100334) * 2.0))))) < 0.12))) {
{
if (less(x_100335, element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)), 1)) {
(void)({ const Value t237072 = z_100340; put(A3_100339, Value(((num(n3_100334) * 2.0) + 1.0)), t237072); t237072; });
}
(void)({ double t237074 = ((num(n3_100334) * 4.0) + 1.0); ({ const double t237073 = Jmax(num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0))), num(x_100335)); put(M7_100338, Value(t237074), Value(t237073)); t237073; }); });
return n3_100334;
}
}
bool go4_100343 = ((on14_100341 && k_100342) && ((num(x_100335) - num(element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)))) < 6.0)); Value from4_100344 = (go4_100343 ? element(M7_100338, ((num(n3_100334) * 4.0) + 1.0)) : Value((num(x_100335) - 0.12))); Value was_100345 = (go4_100343 ? element(A3_100339, ((num(n3_100334) * 2.0) + 1.0)) : z_100340);
(void)(n3_100334 = get(self, NM(1), SITE(148081)));
(void)({ const double t237076 = ({ Value t237075 = add(get(self, NM(1), SITE(148082)), Value(1.0)); Jmod(num(t237075), G.NM3_4583); }); set(self, NM(1), Value(t237076), SITE(148083)); t237076; });
(void)({ const Value t237077 = from4_100344; put(M7_100338, Value((num(n3_100334) * 4.0)), t237077); t237077; });
(void)({ const Value t237078 = x_100335; put(M7_100338, Value(((num(n3_100334) * 4.0) + 1.0)), t237078); t237078; });
(void)({ const Value t237079 = dark5_100336; put(M7_100338, Value(((num(n3_100334) * 4.0) + 2.0)), t237079); t237079; });
(void)({ double t237081 = ((num(n3_100334) * 4.0) + 3.0); ({ const Value t237080 = add(kind3_100337, Value(1.0)); put(M7_100338, Value(t237081), t237080); t237080; }); });
(void)({ const Value t237082 = was_100345; put(A3_100339, Value((num(n3_100334) * 2.0)), t237082); t237082; });
(void)({ const Value t237083 = z_100340; put(A3_100339, Value(((num(n3_100334) * 2.0) + 1.0)), t237083); t237083; });
return n3_100334;
}
// function 139593
Value w16883(const Call& c) { (void)c;   const Value which_100393 = c.fn->held_()[0];  Value q2_100397 = c[0]; 
return Value(equal(get(q2_100397, NM(91), SITE(148179)), which_100393));
}
// unbridged 141385
Value w16971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100702 = c[0]; 
Value l_100703 = get(self, NM(1470), SITE(148818));
if (((!truthy(l_100703) || less(X_100702, get(l_100703, NM(60), SITE(148819)), 0)) || less(X_100702, get(l_100703, NM(129), SITE(148820)), 1))) {
{
double a2_100705 = (num(X_100702) - 400.0); Value b_100706 = add(X_100702, Value(1600.0));
(void)(l_100703 = ({ const Value t238096 = made(SHAPE(2312), {Value(a2_100705), b_100706, ({ const Value t238094 = get(self, NM(4), SITE(148821)); ({ const Value t238095[] = {Value((a2_100705 - 5200.0)), add(b_100706, Value(900.0)), TX(592)}; invoke(t238094, NM(100), SITE(148822), t238095, uint32_t(3)); }); })}); set(self, NM(1470), t238096, SITE(148823)); t238096; }));
}
}
double u_100704 = 1.0;
for (Walk t238097(get(l_100703, NM(117), SITE(148824))); t238097.next();) { Value q2_100707 = t238097.now();
(void)(u_100704 = ({ double t238100 = u_100704; Jmin(t238100, num(({ const Value t238098[] = {Value(({ double t238099 = (num(get(q2_100707, NM(103), SITE(148825))) - num(X_100702)); Jmax(t238099, (num(X_100702) - num(get(q2_100707, NM(101), SITE(148826))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t238098, uint32_t(3)); }))); }));
}
return Value(u_100704);
}
// leafy 141772
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101074 = c[0]; Value z_101075 = c[1]; Value side8_101076 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(149329)), NM(104), SITE(149330)), NM(80), SITE(149331)), TX(531)) || equal(get(get(get(self, NM(4), SITE(149332)), NM(104), SITE(149333)), NM(80), SITE(149334)), TX(56))) && less(({ const Value t238776 = get(self, NM(4), SITE(149335)); ({ const Value t238777[] = {X_101074, Value(function(w17019, "", 1, {}, 2))}; invoke(t238776, NM(267), SITE(149336), t238777, uint32_t(2)); }); }), Value(0.05), 1))) {
return f4058(self, X_101074, z_101075, side8_101076);
}
const Value t238780 = listOf(({ const Value t238778 = get(self, NM(4), SITE(149337)); ({ const Value t238779[] = {X_101074}; invoke(t238778, NM(658), SITE(149338), t238779, uint32_t(1)); }); })); Value a2_101077 = element(t238780, 0.0); Value b_101078 = element(t238780, 1.0); Value t_101079 = element(t238780, 2.0); Value A3_101080 = get(element(get(get(self, NM(104), SITE(149339)), NM(619), SITE(149340)), a2_101077), NM(138), SITE(149341)); Value B14_101081 = get(element(get(get(self, NM(104), SITE(149342)), NM(619), SITE(149343)), b_101078), NM(138), SITE(149344)); Value F6_101082 = (less(t_101079, Value(0.5), 0) ? ({ const Value t238781 = A3_101080; truthy(t238781) ? t238781 : B14_101081; }) : ({ const Value t238782 = B14_101081; truthy(t238782) ? t238782 : A3_101080; }));
return (truthy(F6_101082) ? ({ const Value t238783 = self; ({ const Value t238784[] = {element(F6_101082, 2.0)}; invoke(t238783, NM(219), SITE(149345), t238784, uint32_t(1)); }); }) : (equal(get(get(get(self, NM(4), SITE(149346)), NM(104), SITE(149347)), NM(80), SITE(149348)), TX(48)) ? listed({Value(76.0), Value(92.0), Value(60.0)}) : listed({Value(62.0), Value(86.0), Value(54.0)})));
}
// add11 142707
Value f17193(Value o_102020, Value out10_102002) { 
return ({ const Value t240767 = get(out10_102002, NM(637), SITE(151115)); ({ const Value t240768[] = {o_102020}; invoke(t240767, NM(2), SITE(151116), t240768, uint32_t(1)); }); });
}
// function 142912
Value w17225(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102162 = c[0]; 
return f4571(K2_102162, i_102109, get(i_102109, NM(1938), SITE(151838)));
}
// pt 146579
Value f17549(double u_103739, Value y_103740, Value v_103741, Value C7_103718, Value U2_103716, Value V5_103717) { 
return listed({({ Value t244670 = ({ Value t244669 = element(C7_103718, 0.0); add(t244669, Value((num(element(U2_103716, 0.0)) * u_103739))); }); add(t244670, Value((num(element(V5_103717, 0.0)) * num(v_103741)))); }), add(({ Value t244671 = element(C7_103718, 1.0); add(t244671, Value((num(element(U2_103716, 1.0)) * u_103739))); }), y_103740), ({ Value t244673 = ({ Value t244672 = element(C7_103718, 2.0); add(t244672, Value((num(element(U2_103716, 2.0)) * u_103739))); }); add(t244673, Value((num(element(V5_103717, 2.0)) * num(v_103741)))); })});
}
// quad2 146757
Value f17572(Value a2_103839, Value b_103840, Value c2_103841, Value d_103842, double u0_103843, double v0_103844, double u1_103845, double v1_103846, double k_103847, Box* n3_103834, Value v_103833) { 
if (({ Value t244965 = add(n3_103834->v, Value(42.0)); less(t244965, lengthOf(v_103833, SITE(155275)), 1); })) {
return undefined;
}
for (Walk t244966(listed({listed({a2_103839, Value(u0_103843), Value(v0_103844)}), listed({b_103840, Value(u1_103845), Value(v0_103844)}), listed({c2_103841, Value(u1_103845), Value(v1_103846)}), listed({a2_103839, Value(u0_103843), Value(v0_103844)}), listed({c2_103841, Value(u1_103845), Value(v1_103846)}), listed({d_103842, Value(u0_103843), Value(v1_103846)})})); t244966.next();) { const Value t244967 = listOf(t244966.now()); Value p_103848 = element(t244967, 0.0); Value x_103849 = element(t244967, 1.0); Value y_103850 = element(t244967, 2.0);
{
(void)({ double t244970 = ({ const double t244968 = num(n3_103834->v); n3_103834->v = Value((t244968 + 1.0)); t244968; }); ({ const Value t244969 = element(p_103848, 0.0); put(v_103833, Value(t244970), t244969); t244969; }); });
(void)({ double t244973 = ({ const double t244971 = num(n3_103834->v); n3_103834->v = Value((t244971 + 1.0)); t244971; }); ({ const Value t244972 = element(p_103848, 1.0); put(v_103833, Value(t244973), t244972); t244972; }); });
(void)({ double t244976 = ({ const double t244974 = num(n3_103834->v); n3_103834->v = Value((t244974 + 1.0)); t244974; }); ({ const Value t244975 = element(p_103848, 2.0); put(v_103833, Value(t244976), t244975); t244975; }); });
(void)({ const Value t244978 = x_103849; put(v_103833, Value(({ const double t244977 = num(n3_103834->v); n3_103834->v = Value((t244977 + 1.0)); t244977; })), t244978); t244978; });
(void)({ const Value t244980 = y_103850; put(v_103833, Value(({ const double t244979 = num(n3_103834->v); n3_103834->v = Value((t244979 + 1.0)); t244979; })), t244980); t244980; });
(void)({ const double t244982 = 0.0; put(v_103833, Value(({ const double t244981 = num(n3_103834->v); n3_103834->v = Value((t244981 + 1.0)); t244981; })), Value(t244982)); t244982; });
(void)({ const double t244984 = k_103847; put(v_103833, Value(({ const double t244983 = num(n3_103834->v); n3_103834->v = Value((t244983 + 1.0)); t244983; })), Value(t244984)); t244984; });
}
}
return undefined;
}
// feet2 147819
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104322 = c[0]; Value R6_104323 = c[1]; 
Value F6_104324 = ({ Value t246125; t246125 = ({ const Value t246127 = ({ const Value t246126 = get(get(A3_104322, NM(1195), SITE(156203)), NM(1077), SITE(156204)); if (t246126.none()) goto L246124; get(t246126, NM(124), SITE(156205)); }); if (t246127.none()) goto L246124; get(t246127, NM(1854), SITE(156206)); }); L246124: t246125; }); double k_104325 = (0.46 * std::sqrt(num(({ const Value t246128 = get(R6_104323, NM(62), SITE(156207)); truthy(t246128) ? t246128 : Value(1.0); }))));
(void)({ Value t246132 = G.FEET2_4888; ({ const double t246131 = ({ Value t246130 = G.FEET2_4888; ({ const double t246129 = (truthy(get(R6_104323, NM(764), SITE(156208))) ? 0.0 : 0.75); put(t246130, Value(2.0), Value(t246129)); t246129; }); }); put(t246132, Value(0.0), Value(t246131)); t246131; }); });
(void)({ Value t246136 = G.FEET2_4888; ({ const double t246135 = ({ Value t246134 = G.FEET2_4888; ({ const double t246133 = (truthy(get(R6_104323, NM(764), SITE(156209))) ? 0.06 : 0.1); put(t246134, Value(3.0), Value(t246133)); t246133; }); }); put(t246136, Value(1.0), Value(t246135)); t246135; }); });
if (truthy(({ const Value t246138 = ({ const Value t246137 = get(R6_104323, NM(764), SITE(156210)); truthy(t246137) ? t246137 : Value(!truthy(F6_104324)); }); truthy(t246138) ? t246138 : Value(!truthy(lengthOf(F6_104324, SITE(156211)))); }))) {
return G.FEET2_4888;
}
Value a2_104326 = element(F6_104324, 0.0); Value b_104327 = element(F6_104324, 0.0);
for (Walk t246139(F6_104324); t246139.next();) { Value q2_104328 = t246139.now();
{
if (({ Value t246140 = element(q2_104328, 0.0); less(t246140, element(a2_104326, 0.0), 0); })) {
(void)(a2_104326 = q2_104328);
}
if (({ Value t246141 = element(q2_104328, 0.0); less(t246141, element(b_104327, 0.0), 1); })) {
(void)(b_104327 = q2_104328);
}
}
}
(void)({ Value t246143 = G.FEET2_4888; ({ const Value t246142 = element(a2_104326, 1.0); put(t246143, Value(0.0), t246142); t246142; }); });
(void)({ Value t246145 = G.FEET2_4888; ({ const double t246144 = (num(element(a2_104326, 2.0)) * k_104325); put(t246145, Value(1.0), Value(t246144)); t246144; }); });
(void)({ Value t246147 = G.FEET2_4888; ({ const Value t246146 = element(b_104327, 1.0); put(t246147, Value(2.0), t246146); t246146; }); });
(void)({ Value t246149 = G.FEET2_4888; ({ const double t246148 = (num(element(b_104327, 2.0)) * k_104325); put(t246149, Value(3.0), Value(t246148)); t246148; }); });
return G.FEET2_4888;
}
// step 148117
Value w17643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104361 = c[0]; Value K2_104362 = c[1]; Value st6_104363 = c[2]; 
Value w_104364 = get(A3_104361, NM(4), SITE(156282)); Value land3_104365 = get(K2_104362, NM(104), SITE(156283)); Value s2_104366 = get(st6_104363, NM(103), SITE(156284)); Value v_104367 = ({ const Value t246216 = get(st6_104363, NM(296), SITE(156285)); truthy(t246216) ? t246216 : Value(0.0); }); Value time_104368 = ({ const Value t246217 = get(st6_104363, NM(507), SITE(156286)); truthy(t246217) ? t246217 : Value(0.0); }); Value L5_104369 = get(K2_104362, NM(207), SITE(156287)); Value here3_104370 = get(K2_104362, NM(504), SITE(156288)); Value off3_104371 = ({ const Value t246218 = get(st6_104363, NM(442), SITE(156289)); truthy(t246218) ? t246218 : Value(0.0); }); Value len3_104372 = ({ const Value t246219 = get(st6_104363, NM(85), SITE(156290)); truthy(t246219) ? t246219 : Value(4.5); }); bool xmas_104373 = (less(get(K2_104362, NM(560), SITE(156291)), Value(332.0), 1) && less(get(K2_104362, NM(560), SITE(156292)), Value(359.0), 0)); Value dt_104374 = ({ const Value t246220[] = {Value((num(time_104368) - num(({ const Value t246221 = get(self, NM(507), SITE(156293)); !t246221.none() ? t246221 : time_104368; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246220, uint32_t(3)); });
(void)({ const Value t246222 = time_104368; set(self, NM(507), t246222, SITE(156294)); t246222; });
(void)({ const Value t246223 = dt_104374; set(self, NM(2649), t246223, SITE(156295)); t246223; });
Value hit3_104375 = ({ Value t246225; t246225 = ({ const Value t246227 = ({ const Value t246226 = get(land3_104365, NM(843), SITE(156296)); if (t246226.none()) goto L246224; get(t246226, NM(1194), SITE(156297)); }); if (t246227.none()) goto L246224; get(t246227, NM(1852), SITE(156298)); }); L246224: t246225; });
if (truthy(({ const Value t246229 = ({ const Value t246228 = hit3_104375; !truthy(t246228) ? t246228 : Value(!equal(hit3_104375, get(self, NM(860), SITE(156299)))); }); !truthy(t246229) ? t246229 : Value(!truthy(get(w_104364, NM(457), SITE(156300)))); }))) {
{
(void)({ const Value t246230 = self; const Value t246232 = get(t246230, NM(374), SITE(156301)); const Value t246233 = add(t246232, Value(({ double t246234 = (num(get(hit3_104375, NM(271), SITE(156302))) * 0.045); (t246234 * num(get(hit3_104375, NM(203), SITE(156303)))); }))); set(t246230, NM(374), t246233, SITE(156304)); t246233; });
(void)({ const Value t246235 = self; const Value t246237 = get(t246235, NM(865), SITE(156305)); const double t246238 = (num(t246237) - (0.016 * num(get(hit3_104375, NM(203), SITE(156306))))); set(t246235, NM(865), Value(t246238), SITE(156307)); t246238; });
}
}
(void)({ const Value t246239 = hit3_104375; set(self, NM(860), t246239, SITE(156308)); t246239; });
Value race2_104376 = ({ const Value t246241 = get(w_104364, NM(457), SITE(156309)); !truthy(t246241) ? t246241 : ({ const Value t246240 = get(st6_104363, NM(457), SITE(156310)); truthy(t246240) ? t246240 : Value(object()); }); }); Value R6_104377 = ({ Value t246243; t246243 = ({ const Value t246244 = race2_104376; if (t246244.none()) goto L246242; get(t246244, NM(1914), SITE(156311)); }); L246242: t246243; });
if (truthy(race2_104376)) {
{
Value q2_104386 = ({ const Value t246246 = self; Value t246245 = get(t246246, NM(3627), SITE(156312)); if (!truthy(t246245)) { t246245 = made(SHAPE(2404), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t246246, NM(3627), t246245, SITE(156313)); } t246245; });
if (truthy(R6_104377)) {
(void)({ const Value t246247 = global(NM(50), SITE(156314)); ({ const Value t246248[] = {q2_104386, made(SHAPE(2405), {get(R6_104377, NM(83), SITE(156315)), get(R6_104377, NM(1232), SITE(156316)), ({ const Value t246249 = get(R6_104377, NM(392), SITE(156317)); truthy(t246249) ? t246249 : Value(0.0); }), ({ const Value t246250 = get(R6_104377, NM(296), SITE(156318)); truthy(t246250) ? t246250 : Value(0.0); }), ({ double t246258 = ({ Value t246253 = ({ Value t246251 = get(get(w_104364, NM(457), SITE(156319)), NM(103), SITE(156320)); add(t246251, get(R6_104377, NM(1912), SITE(156321))); }); (num(t246253) - (num(lengthOf(({ Value t246252 = G.ART2_708; element(t246252, get(R6_104377, NM(83), SITE(156322))); }), SITE(156323))) / 2.0)); }); add(Value(t246258), ({ const Value t246257 = ({ Value t246255; t246255 = get(({ const Value t246256 = get(R6_104377, NM(1572), SITE(156324)); if (t246256.none()) goto L246254; get(t246256, NM(124), SITE(156325)); }), NM(615), SITE(156326)); L246254: t246255; }); truthy(t246257) ? t246257 : Value(0.0); })); }), get(R6_104377, NM(1572), SITE(156327))})}; invoke(t246247, NM(55), SITE(156328), t246248, uint32_t(2)); }); });
}
if (truthy(({ const Value t246268 = get(q2_104386, NM(3624), SITE(156329)); !truthy(t246268) ? t246268 : Value(({ Value t246267 = get(q2_104386, NM(1313), SITE(156330)); !equal(t246267, ({ Value t246266 = add(({ Value t246260; t246260 = ({ const Value t246261 = R6_104377; if (t246261.none()) goto L246259; get(t246261, NM(83), SITE(156331)); }); L246259: t246260; }), TX(115)); add(t246266, ({ Value t246263; t246263 = ({ const Value t246265 = ({ const Value t246264 = R6_104377; if (t246264.none()) goto L246262; get(t246264, NM(1232), SITE(156332)); }); if (t246265.none()) goto L246262; get(t246265, NM(186), SITE(156333)); }); L246262: t246263; })); })); })); }))) {
(void)({ const Value t246269 = null; set(q2_104386, NM(3624), t246269, SITE(156334)); t246269; });
}
(void)({ const Value t246278 = ({ Value t246277 = add(({ Value t246271; t246271 = ({ const Value t246272 = R6_104377; if (t246272.none()) goto L246270; get(t246272, NM(83), SITE(156335)); }); L246270: t246271; }), TX(115)); add(t246277, ({ Value t246274; t246274 = ({ const Value t246276 = ({ const Value t246275 = R6_104377; if (t246275.none()) goto L246273; get(t246275, NM(1232), SITE(156336)); }); if (t246276.none()) goto L246273; get(t246276, NM(186), SITE(156337)); }); L246273: t246274; })); }); set(q2_104386, NM(1313), t246278, SITE(156338)); t246278; });
(void)({ const Value t246279 = made(SHAPE(2406), {(truthy(R6_104377) ? listed({q2_104386}) : Value(array())), Value(0.0), made(SHAPE(2407), {Value(0.0)}), made(SHAPE(613), {Value(false)})}); set(self, NM(807), t246279, SITE(156339)); t246279; });
}
} else {
(void)({ Value t246281; t246281 = ({ const Value t246282 = get(w_104364, NM(1515), SITE(156340)); if (t246282.none()) goto L246280; ({ const Value t246283[] = {made(SHAPE(442), {Value((less(get(get(land3_104365, NM(843), SITE(156341)), NM(143), SITE(156342)), Value(0.5), 1) && less(get(get(land3_104365, NM(843), SITE(156343)), NM(1517), SITE(156344)), Value(2.0), 0))), s2_104366, v_104367, time_104368, len3_104372, get(L5_104369, NM(65), SITE(156345)), here3_104370, get(K2_104362, NM(560), SITE(156346)), get(get(land3_104365, NM(843), SITE(156347)), NM(117), SITE(156348)), get(land3_104365, NM(1455), SITE(156349))})}; invoke(t246282, NM(655), SITE(156350), t246283, uint32_t(1)); }); }); L246280: t246281; });
}
if (!truthy(race2_104376)) {
(void)({ const Value t246284 = s2_104366; set(get(land3_104365, NM(843), SITE(156351)), NM(103), t246284, SITE(156352)); t246284; });
}
Value T6_104378 = (truthy(race2_104376) ? get(self, NM(807), SITE(156353)) : ({ const Value t246288 = ({ const Value t246285 = get(land3_104365, NM(843), SITE(156354)); ({ const Value t246286[] = {made(SHAPE(2408), {get(st6_104363, NM(83), SITE(156355)), s2_104366, v_104367, time_104368, get(L5_104369, NM(65), SITE(156356)), ({ const Value t246287 = get(st6_104363, NM(843), SITE(156357)); !t246287.none() ? t246287 : Value(1.0); }), get(st6_104363, NM(677), SITE(156358)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_104371, Value(0.4), 1)), get(st6_104363, NM(1413), SITE(156359)), off3_104371, made(SHAPE(445), {get(K2_104362, NM(1436), SITE(156360)), get(K2_104362, NM(1496), SITE(156361))}), get(st6_104363, NM(449), SITE(156362)), len3_104372, get(st6_104363, NM(174), SITE(156363)), get(st6_104363, NM(1519), SITE(156364)), made(SHAPE(446), {get(K2_104362, NM(559), SITE(156365)), Value(xmas_104373)}), Value(true), Value(900.0)})}; invoke(t246285, NM(655), SITE(156366), t246286, uint32_t(1)); }); }); set(self, NM(807), t246288, SITE(156367)); t246288; }));
if (!truthy(race2_104376)) {
(void)({ const Value t246289 = get(land3_104365, NM(1524), SITE(156368)); ({ const Value t246290[] = {made(SHAPE(447), {s2_104366, v_104367, get(st6_104363, NM(857), SITE(156369)), time_104368, get(st6_104363, NM(685), SITE(156370)), len3_104372, off3_104371, ({ const bool t246295 = (!!truthy(({ Value t246292; t246292 = ({ const Value t246293 = get(st6_104363, NM(685), SITE(156371)); if (t246293.none()) goto L246291; get(t246293, NM(756), SITE(156372)); }); L246291: t246292; })) && (std::fabs(num(v_104367)) < 0.3)); !t246295 ? Value(t246295) : ({ const Value t246294[] = {Value((num(s2_104366) - num(get(get(get(st6_104363, NM(685), SITE(156373)), NM(756), SITE(156374)), NM(103), SITE(156375))))), off3_104371}; call(G.inYard_1747, undefined, t246294, uint32_t(2)); }); }), made(SHAPE(446), {get(K2_104362, NM(559), SITE(156376)), Value(xmas_104373)})})}; invoke(t246289, NM(655), SITE(156377), t246290, uint32_t(1)); }); });
}
Value out10_104379 = get(T6_104378, NM(143), SITE(156378)); Value side8_104380 = add(Value((-num(({ const Value t246296[] = {({ const Value t246297 = w_104364; ({ const Value t246298[] = {s2_104366}; invoke(t246297, NM(661), SITE(156379), t246298, uint32_t(1)); }); }), out10_104379}; call(G.oursAt_297, undefined, t246296, uint32_t(2)); })))), off3_104371);
Value vs_104381 = (less(dt_104374, Value(0.0), 1) ? Value(((num(side8_104380) - num(get(self, NM(271), SITE(156380)))) / num(dt_104374))) : ({ const Value t246299 = get(self, NM(3628), SITE(156381)); truthy(t246299) ? t246299 : Value(0.0); }));
(void)({ const Value t246300 = side8_104380; set(self, NM(271), t246300, SITE(156382)); t246300; });
if (less(dt_104374, Value(0.0), 1)) {
{
Value va_104387 = ({ const Value t246301[] = {vs_104381, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t246301, uint32_t(3)); }); Value lat2_104388 = ({ Value t246307 = ({ const Value t246302[] = {Value(((num(va_104387) - num(({ const Value t246303 = get(self, NM(3628), SITE(156383)); truthy(t246303) ? t246303 : Value(0.0); }))) / num(dt_104374))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246302, uint32_t(3)); }); add(t246307, Value(({ double t246306 = (num(v_104367) * num(v_104367)); (t246306 * num(get(({ const Value t246304 = get(A3_104361, NM(1565), SITE(156384)); ({ const Value t246305[] = {s2_104366, Value(object())}; invoke(t246304, NM(81), SITE(156385), t246305, uint32_t(2)); }); }), NM(152), SITE(156386)))); }))); }); Value a2_104389 = ({ const Value t246308[] = {Value(((num(v_104367) - num(({ const Value t246309 = get(self, NM(296), SITE(156387)); !t246309.none() ? t246309 : v_104367; }))) / num(dt_104374))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246308, uint32_t(3)); });
(void)({ const Value t246314 = ({ Value t246313 = ({ const Value t246310 = get(self, NM(3628), SITE(156388)); truthy(t246310) ? t246310 : Value(0.0); }); add(t246313, Value(({ double t246312 = (num(va_104387) - num(({ const Value t246311 = get(self, NM(3628), SITE(156389)); truthy(t246311) ? t246311 : Value(0.0); }))); (t246312 * Jmin(1.0, (num(dt_104374) * 14.0))); }))); }); set(self, NM(3628), t246314, SITE(156390)); t246314; });
(void)({ const Value t246315 = self; const Value t246317 = get(t246315, NM(808), SITE(156391)); const Value t246318 = add(t246317, Value(({ double t246319 = (num(a2_104389) - num(get(self, NM(808), SITE(156392)))); (t246319 * Jmin(1.0, (num(dt_104374) * 6.0))); }))); set(t246315, NM(808), t246318, SITE(156393)); t246318; });
(void)({ const Value t246320 = v_104367; set(self, NM(296), t246320, SITE(156394)); t246320; });
(void)({ const Value t246321 = self; const Value t246323 = get(t246321, NM(374), SITE(156395)); const Value t246324 = add(t246323, Value(({ double t246327 = ({ Value t246326 = ({ const Value t246325[] = {Value((num(lat2_104388) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246325, uint32_t(3)); }); (num(t246326) - num(get(self, NM(374), SITE(156396)))); }); (t246327 * Jmin(1.0, (num(dt_104374) * 7.0))); }))); set(t246321, NM(374), t246324, SITE(156397)); t246324; });
(void)({ const Value t246328 = self; const Value t246330 = get(t246328, NM(865), SITE(156398)); const Value t246331 = add(t246330, Value(({ double t246334 = ({ Value t246333 = ({ const Value t246332[] = {Value((num(get(self, NM(808), SITE(156399))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t246332, uint32_t(3)); }); (num(t246333) - num(get(self, NM(865), SITE(156400)))); }); (t246334 * Jmin(1.0, (num(dt_104374) * 6.0))); }))); set(t246328, NM(865), t246331, SITE(156401)); t246331; });
}
}
{
Value a2_104390 = ({ Value t246343 = ({ const Value t246335[] = {Value(std::fabs(num(v_104367))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t246335, uint32_t(3)); }); add(t246343, Value(({ double t246342 = (0.5 * num(({ const Value t246336[] = {Value((num(({ const Value t246340 = ({ Value t246338; t246338 = ({ const Value t246339 = get(T6_104378, NM(1064), SITE(156402)); if (t246339.none()) goto L246337; get(t246339, NM(1415), SITE(156403)); }); L246337: t246338; }); truthy(t246340) ? t246340 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t246336, uint32_t(1)); }))); (t246342 * num(({ const Value t246341[] = {Value(std::fabs(num(v_104367))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t246341, uint32_t(3)); }))); }))); });
(void)({ const double t246345 = ({ double t246344 = (num(a2_104390) * 0.011); (t246344 * f17644(61.0, time_104368)); }); set(self, NM(3626), Value(t246345), SITE(156404)); t246345; });
(void)({ const double t246347 = ({ double t246346 = (num(a2_104390) * 0.0024); (t246346 * f17644(43.0, time_104368)); }); set(self, NM(3625), Value(t246347), SITE(156405)); t246347; });
}
Value me__104382 = ({ const Value t246349 = self; Value t246348 = get(t246349, NM(762), SITE(156406)); if (!truthy(t246348)) { t246348 = Value(object()); set(t246349, NM(762), t246348, SITE(156407)); } t246348; });
{
double y_104393 = std::fabs((num(side8_104380) - num(({ const Value t246350 = get(me__104382, NM(485), SITE(156408)); !t246350.none() ? t246350 : side8_104380; })))); double x_104394 = std::fabs((num(s2_104366) - num(({ const Value t246351 = get(me__104382, NM(863), SITE(156409)); !t246351.none() ? t246351 : s2_104366; }))));
if ((y_104393 > (0.1 + (1.2 * x_104394)))) {
(void)({ const double t246352 = (-1000000000.0); set(me__104382, NM(863), Value(t246352), SITE(156410)); t246352; });
} else {
if ((x_104394 < 0.004)) {
(void)({ const Value t246353 = side8_104380; set(me__104382, NM(485), t246353, SITE(156411)); t246353; });
}
}
}
Value two__104383 = ({ const Value t246354 = G.BIKES2_4921; ({ const Value t246355[] = {get(st6_104363, NM(83), SITE(156412))}; invoke(t246354, NM(84), SITE(156413), t246355, uint32_t(1)); }); });
(void)({ double t246359 = (0.28 * num(len3_104372)); f923(me__104382, s2_104366, side8_104380, Value(1.0), t246359, dt_104374, ({ double t246358 = (num(v_104367) * num(v_104367)); (t246358 * num(get(({ const Value t246356 = get(A3_104361, NM(1565), SITE(156414)); ({ const Value t246357[] = {s2_104366, Value(object())}; invoke(t246356, NM(81), SITE(156415), t246357, uint32_t(2)); }); }), NM(152), SITE(156416)))); }), Value(0.0), two__104383, undefined, undefined); });
(void)({ const Value t246360 = get(me__104382, NM(857), SITE(156417)); set(self, NM(610), t246360, SITE(156418)); t246360; });
if (truthy(two__104383)) {
(void)({ const Value t246361 = get(me__104382, NM(374), SITE(156419)); set(self, NM(374), t246361, SITE(156420)); t246361; });
}
bool free4_104384 = ({ Value t246362 = get(st6_104363, NM(166), SITE(156421)); !equal(t246362, ({ 0.0; undefined; })); }); Value off__104385 = ({ const bool t246363 = !truthy(race2_104376); !t246363 ? Value(t246363) : get(T6_104378, NM(92), SITE(156422)); });
if (free4_104384) {
{
double k_104395 = Jmin(1.0, (num(dt_104374) * (truthy(two__104383) ? 9.0 : 7.0)));
(void)({ const Value t246364 = get(st6_104363, NM(166), SITE(156423)); set(self, NM(610), t246364, SITE(156424)); t246364; });
(void)({ const Value t246369 = ({ Value t246368 = ({ const Value t246365 = get(self, NM(2065), SITE(156425)); !t246365.none() ? t246365 : get(st6_104363, NM(2), SITE(156426)); }); add(t246368, Value((({ Value t246367 = get(st6_104363, NM(2), SITE(156427)); (num(t246367) - num(({ const Value t246366 = get(self, NM(2065), SITE(156428)); !t246366.none() ? t246366 : get(st6_104363, NM(2), SITE(156429)); }))); }) * k_104395))); }); set(self, NM(2065), t246369, SITE(156430)); t246369; });
(void)({ const Value t246374 = (truthy(two__104383) ? Value(({ double t246372 = (-num(({ const Value t246370[] = {Value(std::atan((num(get(self, NM(2065), SITE(156431))) / 9.8))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t246370, uint32_t(3)); }))); (t246372 * num(({ const Value t246371[] = {Value(std::fabs(num(v_104367))), Value(0.5), Value(5.0)}; call(G.ease_267, undefined, t246371, uint32_t(3)); }))); })) : ({ const Value t246373[] = {Value((num(get(self, NM(2065), SITE(156432))) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246373, uint32_t(3)); })); set(self, NM(374), t246374, SITE(156433)); t246374; });
}
} else {
(void)({ const Value t246375 = ({ 0.0; undefined; }); set(self, NM(2065), t246375, SITE(156434)); t246375; });
}
if (truthy(off__104385)) {
{
if (!free4_104384) {
(void)({ const Value t246376 = self; const Value t246378 = get(t246376, NM(610), SITE(156435)); const Value t246379 = add(t246378, Value(({ Value t246380 = get(off__104385, NM(857), SITE(156436)); (num(t246380) * (truthy(two__104383) ? 0.4 : 1.0)); }))); set(t246376, NM(610), t246379, SITE(156437)); t246379; });
}
(void)({ const Value t246381 = self; const Value t246383 = get(t246381, NM(3626), SITE(156438)); const Value t246384 = add(t246383, get(off__104385, NM(898), SITE(156439))); set(t246381, NM(3626), t246384, SITE(156440)); t246384; });
(void)({ const Value t246385 = get(off__104385, NM(865), SITE(156441)); set(self, NM(1073), t246385, SITE(156442)); t246385; });
(void)({ const Value t246388 = (truthy(({ const Value t246386 = G.BIKES2_4921; ({ const Value t246387[] = {get(st6_104363, NM(83), SITE(156444))}; invoke(t246386, NM(84), SITE(156445), t246387, uint32_t(1)); }); })) ? Value(0.0) : get(off__104385, NM(374), SITE(156443))); set(self, NM(566), t246388, SITE(156446)); t246388; });
}
} else {
(void)({ const double t246390 = ({ const double t246389 = 0.0; set(self, NM(566), Value(t246389), SITE(156447)); t246389; }); set(self, NM(1073), Value(t246390), SITE(156448)); t246390; });
}
(void)({ const Value t246393 = ({ const Value t246392 = ({ const bool t246391 = !truthy(race2_104376); !t246391 ? Value(t246391) : get(T6_104378, NM(3197), SITE(156449)); }); truthy(t246392) ? t246392 : G.LEVEL7_4920; }); set(self, NM(3197), t246393, SITE(156450)); t246393; });
return side8_104380;
}
// stamp 149079
Value w17716(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104796 = c[0]; 
(void)({ const Value t247404 = ({ const Value t247403[] = {get(self, NM(4), SITE(157360))}; call(G.heavenOf_2359, undefined, t247403, uint32_t(1)); }); ({ const Value t247405[] = {K2_104796}; invoke(t247404, NM(1293), SITE(157361), t247405, uint32_t(1)); }); });
return K2_104796;
}
// far8 149097
Value f17720(Value c2_104817, double k_104818, Value K2_104806, Value L5_104807) { 
return ({ const Value t247434 = K2_104806; ({ const Value t247435[] = {c2_104817, get(L5_104807, NM(506), SITE(157386)), Value(k_104818)}; invoke(t247434, NM(480), SITE(157387), t247435, uint32_t(3)); }); });
}
// thumb 151813
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value o_106393 = c[0]; Value u_106394 = c[1]; 
(void)({ const Value t251392[] = {o_106393, Value(G.STAND2_5056), Value((-1.0)), Value((-3.0)), TX(1213), TX(2301)}; call(G.pose3_5072, undefined, t251392, uint32_t(6)); });
Value s2_106395 = ({ const Value t251393[] = {Value((num(u_106394) * 4.0))}; call(G.ease10_5039, undefined, t251393, uint32_t(1)); });
(void)({ const Value t251395 = ({ const Value t251394[] = {Value(0.05), Value(0.5), s2_106395}; call(G.mix12_5038, undefined, t251394, uint32_t(3)); }); put(o_106393, Value(11.0), t251395); t251395; });
(void)({ const Value t251397 = ({ const Value t251396[] = {Value((-0.62)), Value(0.04), s2_106395}; call(G.mix12_5038, undefined, t251396, uint32_t(3)); }); put(o_106393, Value(12.0), t251397); t251397; });
return undefined;
}
// clap 151867
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value o_106418 = c[0]; Value u_106419 = c[1]; 
(void)({ const Value t251447[] = {o_106418, Value(G.STAND2_5056), Value((-2.0)), Value((-6.0)), TX(14031), TX(14031)}; call(G.pose3_5072, undefined, t251447, uint32_t(6)); });
double s2_106420 = (std::fabs(std::sin(((num(u_106419) * G.TAU63_5032) * 1.9))) * 0.1);
(void)({ const Value t251448 = o_106418; const Value t251449 = Value(10.0); const Value t251450 = element(t251448, t251449); const Value t251451 = add(t251450, Value(s2_106420)); put(t251448, t251449, t251451); t251451; });
(void)({ const Value t251452 = o_106418; const Value t251453 = Value(12.0); const Value t251454 = element(t251452, t251453); const double t251455 = (num(t251454) - s2_106420); put(t251452, t251453, Value(t251455)); t251455; });
return undefined;
}
// fy 152137
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value y_106510 = c[0]; 
return Value(({ double t251743 = G.Fy_5081; (t251743 - (num(y_106510) * num(G.Fk_5082))); }));
}
// call2 152407
Value w18001(const Call& c) { (void)c;     Value f3_106520 = c[0]; 
return made(SHAPE(2458), {TX(1187), f3_106520});
}
// function 152804
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106708 = c[0]; 
(void)({ const double t252397 = (270.0 * G.D6_5033); set(s2_106708, NM(169), Value(t252397), SITE(161592)); t252397; });
return undefined;
}
// climbs 153929
Value w18103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107287 = c[0]; 
return Value((!!truthy(get(a2_107287, NM(124), SITE(163243))) && equal(get(get(a2_107287, NM(124), SITE(163244)), NM(1136), SITE(163245)), TX(14035))));
}
// mood 155422
Value w18228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108093 = c[0]; Value dt_108094 = c[1]; 
double u_108095 = Jmin(1.0, ({ Value t256475 = ({ const Value t256470 = get(t_108093, NM(1912), SITE(165289)); truthy(t256470) ? t256470 : Value(0.0); }); (num(t256475) / num(({ const Value t256474 = ({ Value t256472; t256472 = ({ const Value t256473 = get(self, NM(1565), SITE(165290)); if (t256473.none()) goto L256471; get(t256473, NM(1853), SITE(165291)); }); L256471: t256472; }); truthy(t256474) ? t256474 : Value(402.0); }))); })); double to2_108096 = ((less(get(t_108093, NM(1913), SITE(165294)), Value(4.0), 3) || equal(get(t_108093, NM(1913), SITE(165295)), Value(3.0))) ? 0.95 : (equal(get(t_108093, NM(1913), SITE(165293)), Value(2.0)) ? (0.45 + (0.4 * u_108095)) : (equal(get(t_108093, NM(1913), SITE(165292)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t256482 = ({ Value t256481 = ({ const Value t256476 = get(self, NM(403), SITE(165296)); !t256476.none() ? t256476 : Value(0.16); }); add(t256481, Value(({ double t256480 = (to2_108096 - num(({ const Value t256477 = get(self, NM(403), SITE(165297)); !t256477.none() ? t256477 : Value(0.16); }))); (t256480 * (1.0 - std::exp(({ double t256479 = (-num(dt_108094)); (t256479 * (less(Value(to2_108096), ({ const Value t256478 = get(self, NM(403), SITE(165298)); !t256478.none() ? t256478 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t256482, SITE(165299)); t256482; });
return get(self, NM(403), SITE(165300));
}
// at 157265
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108711 = c[0]; 
Value X_108712 = get(get(self, NM(552), SITE(167387)), NM(1565), SITE(167388));
return ({ Value t258581 = get(X_108712, NM(461), SITE(167389)); add(t258581, ({ const Value t258579[] = {Value((num(({ const Value t258580 = cm_108711; truthy(t258580) ? t258580 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108712, NM(85), SITE(167390)), Value(9000.0))}; call(G.clamp4_264, undefined, t258579, uint32_t(3)); })); });
}
// revved 157941
Value w18457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108945 = c[0]; 
(void)({ const double t259357 = ({ Value t259356 = get(get(self, NM(779), SITE(168043)), NM(1771), SITE(168044)); (num(t259356) * (1.0 - num(k_108945))); }); set(self, NM(859), Value(t259357), SITE(168045)); t259357; });
return undefined;
}
// clear 158377
Value w18485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109142 = c[0]; Value y12_109143 = c[1]; Value v_109144 = c[2]; Value t259873 = c[3]; if (t259873.undef()) t259873 = get(self, NM(8), SITE(168560)); Value y02_109145 = t259873; Value t259874 = c[4]; if (t259874.undef()) t259874 = null; Value but_109146 = t259874; 
Value S44_109147 = get(self, NM(863), SITE(168561)); double D11_109148 = std::fabs((num(y12_109143) - num(y02_109145))); double ay2_109149 = 4.0; double T6_109150 = ((1.9 * std::sqrt((D11_109148 / ay2_109149))) + 0.15); double air_109151 = ({ Value t259875 = get(S44_109147, NM(732), SITE(168562)); (num(t259875) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(168563)), NM(2998), SITE(168564)))))); });
{ double i_109152 = 0.0;
for (; ({ double t259877 = i_109152; less(Value(t259877), get(H7_109142, NM(126), SITE(168565)), 0); }); (i_109152 = (i_109152 + 1.0))) {
{
Value b_109153 = ({ Value t259878 = get(H7_109142, NM(292), SITE(168566)); element(t259878, i_109152); });
if ((equal(b_109153, self) || equal(b_109153, but_109146))) {
continue;
}
double ds_109154 = ({ Value t259879 = get(b_109153, NM(103), SITE(168567)); (num(t259879) - num(get(self, NM(103), SITE(168568)))); }); double L5_109155 = (num(({ Value t259880 = get(b_109153, NM(85), SITE(168569)); add(t259880, get(self, NM(85), SITE(168570))); })) / 2.0);
if (((ds_109154 > 260.0) || (ds_109154 < (-160.0)))) {
continue;
}
double h4_109156 = ({ double t259883 = (num(({ Value t259881 = get(b_109153, NM(4), SITE(168571)); add(t259881, get(self, NM(4), SITE(168572))); })) / 2.0); (t259883 + (truthy(({ const Value t259882 = get(b_109153, NM(1077), SITE(168573)); truthy(t259882) ? t259882 : get(b_109153, NM(1614), SITE(168574)); })) ? 0.35 : 0.22)); }); double u_109157 = ({ double t259884 = (num(get(b_109153, NM(296), SITE(168575))) - num(v_109144)); (t259884 + ((((ds_109154 < 0.0) && less(v_109144, Value(6.0), 0)) && less(get(b_109153, NM(627), SITE(168577)), Value(1.0), 1)) ? ((num(get(b_109153, NM(627), SITE(168576))) * T6_109150) * 0.5) : 0.0)); }); Value by3_109158 = (truthy(get(b_109153, NM(3936), SITE(168585))) ? (truthy(({ const Value t259887 = get(b_109153, NM(1077), SITE(168581)); truthy(t259887) ? t259887 : get(b_109153, NM(1614), SITE(168582)); })) ? ({ Value t259886 = get(b_109153, NM(8), SITE(168578)); add(t259886, ({ const Value t259885[] = {Value((num(get(b_109153, NM(866), SITE(168579))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259885, uint32_t(3)); })); }) : get(b_109153, NM(809), SITE(168580))) : ({ const Value t259888 = get(b_109153, NM(428), SITE(168583)); !t259888.none() ? t259888 : get(b_109153, NM(8), SITE(168584)); })); bool on0_109159 = (std::fabs((num(get(b_109153, NM(8), SITE(168586))) - num(y02_109145))) < h4_109156); bool on1_109160 = ((std::fabs((num(by3_109158) - num(y12_109143))) < h4_109156) || (std::fabs((num(get(b_109153, NM(8), SITE(168587))) - num(y12_109143))) < h4_109156)); bool mid6_109161 = (({ double t259889 = (num(get(b_109153, NM(8), SITE(168588))) - num(y02_109145)); (t259889 * (num(get(b_109153, NM(8), SITE(168589))) - num(y12_109143))); }) < 0.0);
if ((!on1_109160 && !mid6_109161)) {
{
if (((on0_109159 && (ds_109154 > 0.0)) && (u_109157 < 0.0))) {
{
double n3_109165 = (h4_109156 - std::fabs((num(get(b_109153, NM(8), SITE(168590))) - num(y02_109145)))); double t_109166 = std::sqrt(((2.0 * n3_109165) / ay2_109149));
if ((((ds_109154 - L5_109155) + (u_109157 * t_109166)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_109159 && on1_109160)) {
continue;
}
double a2_109162 = (ds_109154 + ((u_109157 * T6_109150) * 0.3)); double e_109163 = (ds_109154 + (u_109157 * (T6_109150 + 0.5))); double m3_109164 = (truthy(({ const Value t259890 = get(b_109153, NM(1077), SITE(168591)); truthy(t259890) ? t259890 : get(b_109153, NM(1614), SITE(168592)); })) ? (air_109151 + 1.0) : air_109151);
if ((a2_109162 > 0.0)) {
{
if (((a2_109162 - L5_109155) < (m3_109164 * 0.6))) {
return Value(false);
}
double g_109167 = ((a2_109162 - L5_109155) - (m3_109164 * 0.5));
if (((u_109157 < 0.0) && ((((u_109157 * u_109157) / 2.0) / Jmax(0.5, g_109167)) > ({ double t259891 = (0.55 * num(get(get(self, NM(779), SITE(168593)), NM(392), SITE(168594)))); (t259891 * num(get(self, NM(1159), SITE(168595)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_109162) - L5_109155) < m3_109164) || (((-e_109163) - L5_109155) < (m3_109164 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// two 158821
Value w18529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109341 = ({ const Value t260353 = get(self, NM(2537), SITE(169070)); !truthy(t260353) ? t260353 : get(self, NM(1400), SITE(169071)); });
return Value((!!truthy(n3_109341) && ({ Value t260354 = get(n3_109341, NM(1145), SITE(169072)); equal(t260354, Value(G.TOGETHER_5333)); })));
}
// function 160272
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109872 = c[0]; 
return Value(({ double t262749 = ({ double t262746 = ({ Value t262743 = ({ const Value t262741[] = {e_109872, TX(12805), TX(14458), TX(14456), TX(1951)}; call(G.at16_5367, undefined, t262741, uint32_t(5)); }); (num(t262743) * (truthy(({ const Value t262742 = get(e_109872, NM(1449), SITE(171343)); truthy(t262742) ? t262742 : Value(less(get(e_109872, NM(542), SITE(171344)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t262746 * num(({ Value t262745 = ({ Value t262744 = get(e_109872, NM(549), SITE(171345)); add(t262744, get(e_109872, NM(426), SITE(171346))); }); add(t262745, Value((0.5 * num(get(e_109872, NM(502), SITE(171347)))))); }))); }); (t262749 * num(({ const Value t262747 = e_109872; ({ const Value t262748[] = {Value(95.0), Value(255.0)}; invoke(t262747, NM(652), SITE(171348), t262748, uint32_t(2)); }); }))); }));
}
// function 160375
Value w18827(const Call& c) { Globals& G = *now_; (void)c;     Value e_109968 = c[0]; 
return Value((({ double t263456 = ({ Value t263454 = ({ const Value t263452[] = {e_109968, TX(572), TX(11736), TX(486), TX(513), TX(600), TX(2077), TX(2106), TX(14489), TX(14479), TX(14478)}; call(G.at16_5367, undefined, t263452, uint32_t(11)); }); (num(t263454) * num(({ const Value t263453[] = {e_109968, Value(14.5), Value(20.5)}; call(G.hours_5368, undefined, t263453, uint32_t(3)); }))); }); (t263456 * num(({ const Value t263455[] = {e_109968}; call(G.mild_5371, undefined, t263455, uint32_t(1)); }))); }) * 0.22));
}
// function 160552
Value w18943(const Call& c) { (void)c;     Value e_110092 = c[0]; 
return Value((({ double t264099 = ({ Value t264096 = ({ const Value t264092 = e_110092; ({ const Value t264093[] = {TX(1969)}; invoke(t264092, NM(81), SITE(171984), t264093, uint32_t(1)); }); }); (num(t264096) * num(({ const Value t264094 = e_110092; ({ const Value t264095[] = {Value((-2.0)), Value(4.0)}; invoke(t264094, NM(624), SITE(171985), t264095, uint32_t(2)); }); }))); }); (t264099 * num(add(Value(0.35), ({ const Value t264097 = e_110092; ({ const Value t264098[] = {Value(60.0), Value(215.0)}; invoke(t264097, NM(652), SITE(171986), t264098, uint32_t(2)); }); })))); }) * 1.7));
}
// function 160636
Value w19022(const Call& c) { (void)c;     Value e_110171 = c[0]; 
return Value((truthy(({ const Value t264628 = e_110171; ({ const Value t264629[] = {TX(571)}; invoke(t264628, NM(81), SITE(172283), t264629, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160948
Value w19085(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_110321 = c.fn->held_()[0];  Value k2_110332 = c[0]; 
return listed({({ Value t265426 = ({ const Value t265424[] = {k2_110332}; call(old3_110321, undefined, t265424, uint32_t(1)); }); add(t265426, Value((20.0 * num(({ const Value t265425 = self; invoke(t265425, NM(1391), SITE(172967), nullptr, uint32_t(0)); }))))); }), k2_110332});
}
// function 161048
Value w19100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110398 = c[0]; 
return ({ const Value t265593 = ({ Value t265590 = G.CHURCH2_5396; element(t265590, get(i_110398, NM(603), SITE(173106))); }); !truthy(t265593) ? t265593 : Value((({ double t265592 = ({ Value t265591 = get(i_110398, NM(103), SITE(173107)); (num(t265591) - num(get(self, NM(1912), SITE(173108)))); }); Jhypot(t265592, num(get(i_110398, NM(522), SITE(173109)))); }) < 2400.0)); });
}
// function 161738
Value w19168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110688 = c[0]; 
return Value(({ Value t266707 = get(element(get(self, NM(4125), SITE(174155)), k2_110688), NM(104), SITE(174156)); equal(t266707, get(self, NM(104), SITE(174157))); }));
}
// function 162100
Value w19211(const Call& c) { (void)c;   const Value s2_110807 = c.fn->held_()[0]; const Value f3_110808 = c.fn->held_()[1]; const Value g_110809 = c.fn->held_()[2]; Box* extra2_110812 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t267246(({ Arr* t267247 = array(4); t267247->push(s2_110807); t267247->push(f3_110808); t267247->push(g_110809); spread(t267247, extra2_110812->v); Value{t267247}; })); t267246.next();) { Value q2_110823 = t267246.now();
{ try {
(void)({ Value t267250; t267250 = ({ const Value t267251 = q2_110823; if (t267251.none()) goto L267249; invoke(t267251, NM(3908), SITE(174758), nullptr, uint32_t(0)); }); L267249: t267250; });
}
 catch (Thrown& t267248) { (void)t267248; 
} }
}
return undefined;
}
// add11 162112
Value f19213(Value from4_110834, double len3_110835, Value k2_110836, double tau_110837, double rise_110838, Value R6_110826, double n3_110827, Value G23_110828) { 
double q2_110839 = std::exp(((-1.0) / (num(R6_110826) * tau_110837)));
Value v_110840 = k2_110836;
{ double i_110841 = std::ceil((num(from4_110834) * num(R6_110826))); double j_110842 = 0.0; double m3_110843 = Jmin(n3_110827, (i_110841 + len3_110835));
for (; (i_110841 < m3_110843); (i_110841 = (i_110841 + 1.0)), (j_110842 = (j_110842 + 1.0))) {
{
(void)({ const Value t267292 = G23_110828; const Value t267293 = Value(i_110841); const Value t267294 = element(t267292, t267293); const Value t267295 = add(t267294, ((j_110842 < rise_110838) ? Value((({ Value t267296 = v_110840; (num(t267296) * j_110842); }) / rise_110838)) : v_110840)); put(t267292, t267293, t267295); t267295; });
(void)(v_110840 = Value((num(v_110840) * q2_110839)));
}
} }
return undefined;
}
// function 162811
static Sleeper g19299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111143 = c.fn->held_()[0]; const Value take3_111147 = c.fn->held_()[1];  
Value P15_111182 = get(self, NM(892), SITE(175681)); Value id_111183 = ({ Value t268313; t268313 = ({ const Value t268314 = P15_111182; if (t268314.none()) goto L268312; get(t268314, NM(80), SITE(175682)); }); L268312: t268313; });
if ((!truthy(P15_111182) || ({ Value t268315 = get(P15_111182, NM(2358), SITE(175683)); !equal(t268315, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t268317; t268317 = ({ const Value t268318 = P15_111182; if (t268318.none()) goto L268316; get(t268318, NM(2358), SITE(175684)); }); L268316: t268317; }))) {
co_return undefined;
}
}
}
(void)({ const bool t268319 = false; set(P15_111182, NM(2358), Value(t268319), SITE(175685)); t268319; });
Value j_111184 = (co_await Wait{({ const Value t268321 = ({ const Value t268320[] = {f19291(add(id_111183, TX(14563)))}; call(global(NM(1329), SITE(175686)), undefined, t268320, uint32_t(1)); }); ({ const Value t268322[] = {Value(function(w19300, "", 0, {}, 2))}; invoke(t268321, NM(2830), SITE(175687), t268322, uint32_t(1)); }); })});
if (((!truthy(({ Value t268324; t268324 = ({ const Value t268325 = j_111184; if (t268325.none()) goto L268323; get(t268325, NM(1336), SITE(175688)); }); L268323: t268324; })) || !truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(892), SITE(175689)), P15_111182))) {
co_return undefined;
}
Value d_111185 = (co_await Wait{({ const Value t268326 = j_111184; invoke(t268326, NM(1337), SITE(175690), nullptr, uint32_t(0)); })}); Value files_111186 = ({ const Value t268327 = get(d_111185, NM(815), SITE(175691)); truthy(t268327) ? t268327 : listed({add(id_111183, TX(14440))}); }); Value all6_111187 = ({ const Value t268328 = global(NM(50), SITE(175692)); ({ const Value t268329[] = {({ const Value t268330 = get(d_111185, NM(4001), SITE(175693)); truthy(t268330) ? t268330 : d_111185; })}; invoke(t268328, NM(71), SITE(175694), t268329, uint32_t(1)); }); });
{ Box* i_111189 = box(Value(0.0));
for (bool t268331 = false;; t268331 = true) { if (t268331) { i_111189 = box(i_111189->v); (i_111189->v = Value((num(i_111189->v) + 1.0)));
 } if (!({ Value t268332 = i_111189->v; less(t268332, lengthOf(files_111186, SITE(175695)), 0); })) break;
if (truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268333[] = {id_111183, element(files_111186, i_111189->v), ({ const Value t268334 = all6_111187; ({ const Value t268335[] = {Value(function(w19301, "", 1, {Value(reinterpret_cast<uint64_t>(i_111189), 0)}, 2))}; invoke(t268334, NM(70), SITE(175696), t268335, uint32_t(1)); }); }), ({ const Value t268336 = get(d_111185, NM(1723), SITE(175697)); truthy(t268336) ? t268336 : Value(24000.0); })}; call(take3_111147, undefined, t268333, uint32_t(4)); })});
}
} }
Value g_111188 = element(get(self, NM(296), SITE(175698)), id_111183);
(void)eraseAt(get(self, NM(296), SITE(175699)), id_111183);
if ((!truthy(g_111188) || !equal(get(self, NM(892), SITE(175700)), P15_111182))) {
co_return undefined;
}
(void)({ const bool t268337 = true; set(P15_111182, NM(2358), Value(t268337), SITE(175701)); t268337; });
for (Walk t268338(({ const Value t268340 = global(NM(50), SITE(175702)); ({ const Value t268341[] = {g_111188}; invoke(t268340, NM(71), SITE(175703), t268341, uint32_t(1)); }); })); t268338.next();) { const Value t268339 = listOf(t268338.now()); Value k_111191 = element(t268339, 0.0); Value l_111192 = element(t268339, 1.0);
for (Walk t268342(l_111192); t268342.next();) { Value c2_111193 = t268342.now();
{
Value q2_111194 = ({ Value t268344; t268344 = ({ const Value t268345 = element(get(P15_111182, NM(806), SITE(175704)), k_111191); if (t268345.none()) goto L268343; ({ const Value t268346[] = {Value(function(w19302, "", 1, {c2_111193}, 2))}; invoke(t268345, NM(208), SITE(175705), t268346, uint32_t(1)); }); }); L268343: t268344; });
if (truthy(q2_111194)) {
(void)({ const Value t268347 = global(NM(50), SITE(175706)); ({ const Value t268348[] = {q2_111194, made(SHAPE(2658), {get(c2_111193, NM(85), SITE(175707)), Value(false)})}; invoke(t268347, NM(55), SITE(175708), t268348, uint32_t(2)); }); });
} else {
if (truthy(get(P15_111182, NM(459), SITE(175709)))) {
(void)({ const Value t268352 = ({ const Value t268350 = get(P15_111182, NM(806), SITE(175710)); const Value t268351 = k_111191; Value t268349 = element(t268350, t268351); if (!truthy(t268349)) { t268349 = Value(array()); put(t268350, t268351, t268349); } t268349; }); ({ const Value t268353[] = {c2_111193}; invoke(t268352, NM(2), SITE(175711), t268353, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say6 163244
Value f19390(Value s3_111432) { 
return made(SHAPE(2673), {s3_111432});
}
// act5 163244
Value f19392(Value pose4_111435, double s3_111436, Value has10_111437) { if (missing(has10_111437)) has10_111437 = TX(2); 
return made(SHAPE(2674), {pose4_111435, Value(s3_111436), has10_111437});
}
// function 164489
Value w19487(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111948 = c[0]; 
return ({ const Value t270705 = self; ({ const Value t270706[] = {v_111948}; invoke(t270705, NM(87), SITE(177664), t270706, uint32_t(1)); }); });
}
// constructor 166296
Value w19658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272966 = 0.0; set(self, NM(1507), Value(t272966), SITE(179759)); t272966; });
return self;
}
// side8 168583
Value f19847(Value n3_113817) { 
return ({ Value t276347; t276347 = ({ const Value t276350 = ({ const Value t276348 = global(NM(5), SITE(183387)); ({ const Value t276349[] = {n3_113817}; invoke(t276348, NM(2586), SITE(183388), t276349, uint32_t(1)); }); }); if (t276350.none()) goto L276346; invoke(t276350, NM(11), SITE(183389), nullptr, uint32_t(0)); }); L276346: t276347; });
}
// at19 169955
double f19996(double a3_114526) { 
return (((a3_114526 - 90.0) * M_PI) / 180.0);
}
// raw 170140
Value w20018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114583 = c[0]; Value code_114584 = c[1]; 
if (!truthy(code_114584)) {
return Value(0.0);
}
if (truthy(({ const Value t278503 = code_114584; ({ const Value t278504[] = {TX(1)}; invoke(t278503, NM(443), SITE(185578), t278504, uint32_t(1)); }); }))) {
return ({ const Value t278505 = global(NM(14), SITE(185579)); ({ Arr* t278506 = array(1); spread(t278506, ({ const Value t278508 = ({ const Value t278507[] = {code_114584}; call(G.codes_5630, undefined, t278507, uint32_t(1)); }); ({ const Value t278509[] = {Value(function(w20019, "", 1, {p_114583, self}, 2))}; invoke(t278508, NM(16), SITE(185580), t278509, uint32_t(1)); }); })); const Value t278506r = invoke(t278505, NM(130), SITE(185581), t278506->a, uint32_t(t278506->n)); keep(t278506); t278506r; }); });
}
if (equal(element(code_114584, 0.0), TX(74))) {
{
Value n3_114589 = ({ const Value t278510[] = {({ const Value t278511 = code_114584; ({ const Value t278512[] = {Value(1.0)}; invoke(t278511, NM(74), SITE(185583), t278512, uint32_t(1)); }); })}; call(global(NM(414), SITE(185582)), undefined, t278510, uint32_t(1)); }); Value b_114590 = element(get(p_114583, NM(2695), SITE(185584)), n3_114589);
if (truthy(({ const Value t278513 = code_114584; ({ const Value t278514[] = {TX(979)}; invoke(t278513, NM(202), SITE(185585), t278514, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(185586)), n3_114589)) ? 1.0 : 0.0));
}
return (truthy(b_114590) ? ({ const Value t278515 = get(b_114590, NM(114), SITE(185587)); truthy(t278515) ? t278515 : Value((truthy(get(b_114590, NM(3047), SITE(185588))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_114585 = num(({ const Value t278516 = code_114584; ({ const Value t278517[] = {Value(1.0), Value((-1.0))}; invoke(t278516, NM(74), SITE(185589), t278517, uint32_t(2)); }); })); Value v_114586 = ({ const Value t278518 = element(get(p_114583, NM(4310), SITE(185590)), i_114585); !t278518.none() ? t278518 : Value(0.0); }); Value r4_114587 = ({ const Value t278519 = element(get(self, NM(698), SITE(185591)), i_114585); !t278519.none() ? t278519 : Value(0.0); });
return (truthy(({ const Value t278524 = code_114584; ({ const Value t278525[] = {TX(2974)}; invoke(t278524, NM(202), SITE(185592), t278525, uint32_t(1)); }); })) ? ({ const Value t278520[] = {Value(({ double t278521 = (num(v_114586) - num(r4_114587)); (t278521 / (1.0 - num(r4_114587))); }))}; call(G.clamp40_5642, undefined, t278520, uint32_t(1)); }) : ({ const Value t278522[] = {Value(({ double t278523 = (num(r4_114587) - num(v_114586)); (t278523 / num(add(Value(1.0), r4_114587))); }))}; call(G.clamp40_5642, undefined, t278522, uint32_t(1)); }));
}
// constructor 171075
Value w20086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114894 = c[0]; Value level2_114895 = c[1]; Value seed2_114896 = c[2]; Value o_114897 = c[3]; 
(void)({ const Value t279576[] = {track3_114894, level2_114895, seed2_114896, o_114897}; superCall(self, c.fn, t279576, uint32_t(4), fresh); });
(void)({ const bool t279577 = false; set(self, NM(4016), Value(t279577), SITE(186614)); t279577; });
(void)({ const Value t279578 = construct(global(NM(653), SITE(186615)), nullptr, uint32_t(0)); set(self, NM(1633), t279578, SITE(186616)); t279578; });
(void)({ const double t279579 = 0.0; set(self, NM(507), Value(t279579), SITE(186617)); t279579; });
return self;
}
// ask 172349
Value w20186(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15099), TX(15100), TX(15101)}), listed({TX(3059), TX(15102), TX(15103)})})});
}
// then 172371
Value w20195(const Call& c) { (void)c;     Value x_115160 = c[0]; Value k_115161 = c[1]; 
return (equal(k_115161, TX(537)) ? listed({listed({TX(248), TX(4256)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15122)}), listed({TX(3493), TX(15123), TX(15124)}), listed({TX(2), TX(15125)}), listed({TX(3493), TX(15126), TX(6779)})}) : listed({listed({TX(248), TX(15127)}), listed({TX(3493), TX(15128), TX(6779)}), listed({TX(2), TX(15129)}), listed({TX(3493), TX(15130), TX(6779)})}));
}
// lines 172385
Value w20201(const Call& c) { (void)c;     Value x_115167 = c[0]; 
return listed({listed({TX(2), TX(15135)}), listed({TX(15136), (({ Value t280348 = get(get(get(x_115167, NM(103), SITE(187593)), NM(2104), SITE(187594)), NM(1177), SITE(187595)); less(t280348, get(get(get(x_115167, NM(103), SITE(187596)), NM(2104), SITE(187597)), NM(2235), SITE(187598)), 1); }) ? TX(15137) : TX(15138)), TX(15139)}), listed({TX(15140), TX(15141), TX(5064)}), listed({TX(15136), TX(15142), TX(15139)}), listed({TX(248), TX(1075)}), listed({TX(2), TX(15143)}), listed({TX(15140), TX(15144), TX(15145)}), listed({TX(248), TX(15146)}), listed({TX(2), TX(15147)}), listed({TX(15136), TX(15148), TX(15149)})});
}
// log 172428
Value w20213(const Call& c) { (void)c;     Value x_115178 = c[0]; Value k_115179 = c[1]; 
return glue({TX(15202), (equal(k_115179, TX(15185)) ? TX(15203) : TX(15204)), (truthy(get(get(x_115178, NM(116), SITE(187615)), NM(765), SITE(187616))) ? TX(15205) : TX(2))});
}
// lines 173011
Value w20385(const Call& c) { (void)c;      
return listed({listed({TX(3882), TX(15890), TX(14974)}), listed({TX(15891), TX(15892), TX(15893)}), listed({TX(2), TX(15894)}), listed({TX(15891), TX(15895), TX(15896)})});
}
// out7 173089
Value w20409(const Call& c) { (void)c;     Value x_115365 = c[0]; Value id_115366 = c[1]; 
return Value(({ Value t280498 = ({ const Value t280497 = ({ Value t280495; t280495 = ({ const Value t280496 = element(get(get(x_115365, NM(103), SITE(187904)), NM(2181), SITE(187905)), id_115366); if (t280496.none()) goto L280494; get(t280496, NM(143), SITE(187906)); }); L280494: t280495; }); truthy(t280497) ? t280497 : Value(0.0); }); less(t280498, get(x_115365, NM(1463), SITE(187907)), 1); }));
}
// isRival 174024
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value id_115600 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5820, id_115600)));
}
// function 174105
Value w20570(const Call& c) { (void)c;   const Value s2_115650 = c.fn->held_()[0]; const Value car3_115651 = c.fn->held_()[1]; const Value x_115652 = c.fn->held_()[2];  Value h4_115656 = c[0]; 
return f5859(s2_115650, car3_115651, get(x_115652, NM(116), SITE(188223)), h4_115656);
}
// fuelBill 174140
Value w20577(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115666 = c[0]; Value car3_115667 = c[1]; Value km_115668 = c[2]; Value land3_115669 = c[3]; 
return Value(Jround(({ double t281010 = ((num(km_115668) * num(({ const Value t281008[] = {get(car3_115667, NM(532), SITE(188242))}; call(G.thirst2_5905, undefined, t281008, uint32_t(1)); }))) / 100.0); (t281010 * num(({ const Value t281009[] = {s2_115666, land3_115669}; call(G.fuelPrice_5904, undefined, t281009, uint32_t(2)); }))); })));
}
// function 174349
Value w20587(const Call& c) { (void)c;     Value q2_115680 = c[0]; 
return Value(equal(get(q2_115680, NM(152), SITE(188263)), TX(770)));
}
// text 174522
Value w20626(const Call& c) { (void)c;      
return TX(15980);
}
// title 174524
Value w20631(const Call& c) { (void)c;      
return TX(15983);
}
// function 174532
Value w20649(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115749 = c.fn->held_()[0];  Value c2_115750 = c[0]; 
return ({ const Value t281141 = ({ const Value t281140 = ({ const Value t281139 = ({ const Value t281137[] = {s2_115749, c2_115750}; call(G.fit2_5935, undefined, t281137, uint32_t(2)); }); !truthy(t281139) ? t281139 : Value(!equal(get(({ Value t281138 = G.CARS6_5767; element(t281138, get(c2_115750, NM(532), SITE(188361))); }), NM(83), SITE(188362)), TX(1617))); }); !truthy(t281140) ? t281140 : Value(less(get(get(c2_115750, NM(1845), SITE(188363)), NM(12), SITE(188364)), Value(35.0), 1)); }); !truthy(t281141) ? t281141 : Value(less(get(c2_115750, NM(2152), SITE(188365)), Value(30.0), 1)); });
}
// function 174683
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value x_115802 = c[0]; 
return Value(equal(get(({ Value t281244 = G.FAULTS_5789; element(t281244, get(x_115802, NM(116), SITE(188448))); }), NM(1870), SITE(188449)), TX(3179)));
}
// part 174975
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115929 = c[0]; Value id_115930 = c[1]; Value k_115931 = c[2]; 
(void)({ const Value t281739[] = {s2_115929}; call(G.free2_5944, undefined, t281739, uint32_t(1)); });
(void)({ const Value t281740[] = {Value(!truthy(({ Value t281742; t281742 = ({ const Value t281744 = ({ const Value t281743[] = {s2_115929, id_115930}; call(G.own8_5871, undefined, t281743, uint32_t(2)); }); if (t281744.none()) goto L281741; get(t281744, NM(2161), SITE(188817)); }); L281741: t281742; }))), TX(16104)}; call(G.need2_5943, undefined, t281740, uint32_t(2)); });
Value c2_115932 = ({ const Value t281745[] = {s2_115929, id_115930}; call(G.own8_5871, undefined, t281745, uint32_t(2)); }); Value p_115933 = ({ const Value t281746 = element(G.PARTS2_5948, k_115931); ({ const Value t281747[] = {({ Value t281749; t281749 = ({ const Value t281750 = c2_115932; if (t281750.none()) goto L281748; get(t281750, NM(532), SITE(188818)); }); L281748: t281749; })}; invoke(t281746, NM(718), SITE(188819), t281747, uint32_t(1)); }); });
(void)({ const Value t281751[] = {({ const Value t281755 = ({ const Value t281752 = c2_115932; !truthy(t281752) ? t281752 : Value(!truthy(element(get(c2_115932, NM(815), SITE(188820)), k_115931))); }); !truthy(t281755) ? t281755 : ({ const Value t281753 = element(G.PARTS2_5948, k_115931); ({ const Value t281754[] = {get(c2_115932, NM(532), SITE(188821))}; invoke(t281753, NM(2941), SITE(188822), t281754, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5943, undefined, t281751, uint32_t(2)); });
(void)({ const Value t281756[] = {s2_115929, p_115933}; call(G.cash_5946, undefined, t281756, uint32_t(2)); });
(void)f5774(s2_115929, Value((-num(p_115933))), TX(3194));
(void)({ const double t281757 = 1.0; put(get(c2_115932, NM(815), SITE(188823)), k_115931, Value(t281757)); t281757; });
if (equal(k_115931, TX(4821))) {
(void)({ const double t281758 = 5.0; set(c2_115932, NM(924), Value(t281758), SITE(188824)); t281758; });
}
return undefined;
}
// gapText 176144
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116163 = c[0]; Value t_116164 = c[1]; Value e_116165 = c[2]; 
double v_116166 = (truthy(get(t_116164, NM(2023), SITE(189468))) ? (num(get(t_116164, NM(2023), SITE(189464))) / 3.6) : (truthy(get(t_116164, NM(2105), SITE(189467))) ? ({ double t282568 = (1.45 * num(({ Value t282567 = G.DISTM_5987; element(t282567, get(e_116165, NM(1458), SITE(189465))); }))); (t282568 / num(get(t_116164, NM(2105), SITE(189466)))); }) : 40.0)); double cm_116167 = Jround(((num(m3_116163) * v_116166) * 100.0));
return ((cm_116167 < 6.0) ? TX(16261) : ((cm_116167 < 100.0) ? glue({Value(cm_116167), TX(16262)}) : ({ const Value t282569[] = {get(e_116165, NM(532), SITE(189469)), TX(16263), TX(16264)}; call(G.by2_5784, undefined, t282569, uint32_t(3)); })));
}
// garage 176729
Value w20946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116377 = c[0]; Value id_116378 = c[1]; 
Value g_116379 = Value(array());
if ((looseEqual(id_116378, null) || !truthy(({ const Value t283423[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283423, uint32_t(2)); })))) {
{
for (Walk t283424(get(s2_116377, NM(1516), SITE(190342))); t283424.next();) { Value c3_116389 = t283424.now();
(void)({ const Value t283425 = g_116379; ({ const Value t283426[] = {made(SHAPE(2884), {TX(2744), get(c3_116389, NM(532), SITE(190343)), ({ const Value t283427[] = {s2_116377, c3_116389}; call(G.asLeft_6019, undefined, t283427, uint32_t(2)); }), ({ const Value t283428[] = {get(c3_116389, NM(532), SITE(190344))}; call(G.ours2_5776, undefined, t283428, uint32_t(1)); }), ({ const Value t283429[] = {c3_116389}; call(G.coatOf2_5846, undefined, t283429, uint32_t(1)); }), (({ Value t283434 = get(c3_116389, NM(143), SITE(190357)); less(t283434, ({ const Value t283433[] = {s2_116377}; call(G.stamp2_5870, undefined, t283433, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t283431 = ({ const Value t283430 = get(c3_116389, NM(1952), SITE(190345)); !truthy(t283430) ? t283430 : Value(!truthy(get(c3_116389, NM(293), SITE(190346)))); }); !truthy(t283431) ? t283431 : Value(!truthy(get(c3_116389, NM(1628), SITE(190347)))); })) ? TX(16523) : TX(3950)) : (truthy(get(c3_116389, NM(2148), SITE(190356))) ? TX(3951) : (truthy(get(c3_116389, NM(2161), SITE(190355))) ? ((less(get(c3_116389, NM(2001), SITE(190348)), Value(0.0), 1) && less(get(c3_116389, NM(2008), SITE(190349)), Value(0.0), 1)) ? TX(16524) : TX(16525)) : glue({get(({ Value t283432 = G.CARS6_5767; element(t283432, get(c3_116389, NM(532), SITE(190350))); }), NM(652), SITE(190351)), TX(3039), (truthy(get(c3_116389, NM(293), SITE(190354))) ? glue({get(c3_116389, NM(293), SITE(190352)), TX(3775), (less(get(c3_116389, NM(293), SITE(190353)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16526)), TX(16527)})))), listed({({ const Value t283435[] = {TX(16528), (equal(({ Value t283437; t283437 = ({ const Value t283438 = get(c3_116389, NM(2148), SITE(190360)); if (t283438.none()) goto L283436; get(t283438, NM(603), SITE(190361)); }); L283436: t283437; }), TX(3020)) ? listed({TX(1567), Value(toStr(get(c3_116389, NM(80), SITE(190358))))}) : listed({TX(609), get(c3_116389, NM(80), SITE(190359))}))}; call(G.go_6014, undefined, t283435, uint32_t(2)); })})})}; invoke(t283425, NM(2), SITE(190362), t283426, uint32_t(1)); }); });
}
(void)({ const Value t283439 = g_116379; ({ const Value t283440[] = {made(SHAPE(2885), {Value(1.0), TX(16529), ({ const Value t283449 = ({ const Value t283447 = ({ const Value t283445 = ({ const Value t283443 = ({ const Value t283441 = global(NM(50), SITE(190363)); ({ const Value t283442[] = {G.GEAR_5872}; invoke(t283441, NM(112), SITE(190364), t283442, uint32_t(1)); }); }); ({ const Value t283444[] = {Value(function(w20947, "", 1, {s2_116377}, 2))}; invoke(t283443, NM(70), SITE(190365), t283444, uint32_t(1)); }); }); ({ const Value t283446[] = {Value(function(w20948, "", 1, {}, 2))}; invoke(t283445, NM(16), SITE(190366), t283446, uint32_t(1)); }); }); ({ const Value t283448[] = {TX(2835)}; invoke(t283447, NM(17), SITE(190367), t283448, uint32_t(1)); }); }); truthy(t283449) ? t283449 : TX(16530); }), ({ const Value t283454 = ({ const Value t283452 = ({ const Value t283450 = global(NM(50), SITE(190368)); ({ const Value t283451[] = {G.GEAR_5872}; invoke(t283450, NM(112), SITE(190369), t283451, uint32_t(1)); }); }); ({ const Value t283453[] = {Value(function(w20949, "", 1, {s2_116377}, 2))}; invoke(t283452, NM(70), SITE(190370), t283453, uint32_t(1)); }); }); ({ const Value t283455[] = {Value(function(w20950, "", 1, {}, 2))}; invoke(t283454, NM(16), SITE(190371), t283455, uint32_t(1)); }); })})}; invoke(t283439, NM(2), SITE(190372), t283440, uint32_t(1)); }); });
(void)({ const Value t283456 = g_116379; ({ Arr* t283457 = array(1); spread(t283457, ({ const Value t283458 = G.W8_6022; ({ const Value t283459[] = {s2_116377}; invoke(t283458, NM(1090), SITE(190373), t283459, uint32_t(1)); }); })); const Value t283457r = invoke(t283456, NM(2), SITE(190374), t283457->a, uint32_t(t283457->n)); keep(t283457); t283457r; }); });
if (!truthy(lengthOf(get(s2_116377, NM(1516), SITE(190375)), SITE(190376)))) {
(void)({ const Value t283460 = g_116379; ({ const Value t283461[] = {made(SHAPE(850), {TX(16531), TX(16532), listed({({ const Value t283462[] = {TX(16381), listed({TX(3946)})}; call(G.go_6014, undefined, t283462, uint32_t(2)); })})})}; invoke(t283460, NM(1190), SITE(190377), t283461, uint32_t(1)); }); });
}
return made(SHAPE(2886), {TX(609), TX(16533), g_116379, G.SCREENS_6016});
}
}
if (truthy(get(({ const Value t283463[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283463, uint32_t(2)); }), NM(2161), SITE(190378)))) {
return ({ const Value t283464 = G.W8_6022; ({ const Value t283465[] = {s2_116377, ({ const Value t283466[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283466, uint32_t(2)); })}; invoke(t283464, NM(2141), SITE(190379), t283465, uint32_t(2)); }); });
}
if (equal(({ Value t283468; t283468 = ({ const Value t283470 = get(({ const Value t283469[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283469, uint32_t(2)); }), NM(2148), SITE(190380)); if (t283470.none()) goto L283467; get(t283470, NM(603), SITE(190381)); }); L283467: t283468; }), TX(3020))) {
return ({ const Value t283471 = G.W8_6022; ({ const Value t283472[] = {s2_116377, Value(toStr(id_116378))}; invoke(t283471, NM(2140), SITE(190382), t283472, uint32_t(2)); }); });
}
Value c2_116380 = ({ const Value t283473[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283473, uint32_t(2)); }); Value k_116381 = ({ Value t283474 = G.CARS6_5767; element(t283474, get(c2_116380, NM(532), SITE(190383))); }); Value heard_116382 = ({ const Value t283475 = get(c2_116380, NM(2147), SITE(190384)); ({ const Value t283476[] = {Value(function(w20951, "", 1, {}, 2))}; invoke(t283475, NM(70), SITE(190385), t283476, uint32_t(1)); }); }); bool away3_116383 = ({ Value t283478 = get(c2_116380, NM(143), SITE(190386)); less(t283478, ({ const Value t283477[] = {s2_116377}; call(G.stamp2_5870, undefined, t283477, uint32_t(1)); }), 1); }); Value gone2_116384 = (away3_116383 ? ({ const Value t283479[] = {s2_116377, c2_116380}; call(G.whoHas_6020, undefined, t283479, uint32_t(2)); }) : (truthy(get(c2_116380, NM(2148), SITE(190387))) ? TX(3288) : TX(2))); Value jobs_116385 = ({ const Value t283485 = ({ Arr* t283480 = array(8); spread(t283480, ({ const Value t283483 = ({ const Value t283481 = heard_116382; ({ const Value t283482[] = {Value(function(w20952, "", 1, {}, 2))}; invoke(t283481, NM(70), SITE(190388), t283482, uint32_t(1)); }); }); ({ const Value t283484[] = {Value(function(w20953, "", 1, {}, 2))}; invoke(t283483, NM(16), SITE(190389), t283484, uint32_t(1)); }); })); t283480->push(TX(3528)); t283480->push(TX(3519)); t283480->push(TX(3518)); t283480->push(TX(178)); t283480->push(TX(3007)); spread(t283480, (truthy(get(k_116381, NM(2151), SITE(190390))) ? listed({TX(2876)}) : Value(array()))); spread(t283480, (less(get(c2_116380, NM(6), SITE(190391)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t283480}; }); ({ const Value t283486[] = {Value(function(w20954, "", 1, {c2_116380, k_116381}, 2))}; invoke(t283485, NM(70), SITE(190392), t283486, uint32_t(1)); }); });
(void)({ const Value t283487 = g_116379; ({ const Value t283488[] = {made(SHAPE(850), {TX(16479), (truthy(lengthOf(heard_116382, SITE(190396))) ? ({ const Value t283491 = ({ const Value t283489 = heard_116382; ({ const Value t283490[] = {Value(function(w20955, "", 1, {s2_116377, c2_116380}, 2))}; invoke(t283489, NM(16), SITE(190393), t283490, uint32_t(1)); }); }); ({ const Value t283492[] = {TX(67)}; invoke(t283491, NM(17), SITE(190394), t283492, uint32_t(1)); }); }) : (truthy(get(c2_116380, NM(2156), SITE(190395))) ? TX(16534) : TX(16535))), listed({({ const Value t283493[] = {TX(16536), listed({TX(597), get(c2_116380, NM(80), SITE(190397))}), made(SHAPE(856), {Value(1.0), (less(({ const Value t283494 = get(c2_116380, NM(2201), SITE(190398)); truthy(t283494) ? t283494 : Value(0.0); }), Value(70.0), 3) ? TX(16537) : TX(16538)), gone2_116384})}; call(G.ch_6013, undefined, t283493, uint32_t(3)); }), ({ const Value t283495[] = {TX(16539), listed({TX(2584), get(c2_116380, NM(80), SITE(190399)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16540), gone2_116384})}; call(G.ch_6013, undefined, t283495, uint32_t(3)); }), ({ const Value t283496[] = {TX(16541), listed({TX(2584), get(c2_116380, NM(80), SITE(190400)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16542), gone2_116384})}; call(G.ch_6013, undefined, t283496, uint32_t(3)); }), ({ const Value t283497[] = {TX(3177), listed({TX(3011), get(c2_116380, NM(80), SITE(190401))}), made(SHAPE(858), {Value(200.0), Value(1.0), glue({TX(16543), (truthy(get(k_116381, NM(2151), SITE(190402))) ? TX(16544) : TX(16545)), TX(16546)}), (truthy(({ const Value t283498[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283498, uint32_t(2)); })) ? TX(2) : (away3_116383 ? gone2_116384 : TX(3422)))})}; call(G.ch_6013, undefined, t283497, uint32_t(3)); })})})}; invoke(t283487, NM(2), SITE(190403), t283488, uint32_t(1)); }); });
if (truthy(({ const Value t283501 = ({ const Value t283499[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283499, uint32_t(2)); }); !truthy(t283501) ? t283501 : ({ const Value t283500[] = {get(c2_116380, NM(532), SITE(190404))}; call(G.roadable_5843, undefined, t283500, uint32_t(1)); }); }))) {
(void)({ const Value t283502 = g_116379; ({ const Value t283503[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2887), {TX(3175), listed({TX(3063), get(c2_116380, NM(80), SITE(190405))}), (less(get(c2_116380, NM(1628), SITE(190407)), Value(800.0), 0) ? glue({TX(16547), ({ const Value t283504[] = {get(c2_116380, NM(532), SITE(190406)), TX(3534), TX(3535)}; call(G.by2_5784, undefined, t283504, uint32_t(3)); }), TX(16548)}) : TX(16549))})})})}; invoke(t283502, NM(2), SITE(190408), t283503, uint32_t(1)); }); });
}
if (truthy(get(c2_116380, NM(2148), SITE(190409)))) {
(void)({ const Value t283505 = g_116379; ({ const Value t283506[] = {made(SHAPE(850), {TX(3148), glue({get(({ const Value t283507[] = {get(get(c2_116380, NM(2148), SITE(190410)), NM(603), SITE(190411)), get(c2_116380, NM(532), SITE(190412))}; call(G.jobOf_5800, undefined, t283507, uint32_t(2)); }), NM(91), SITE(190413)), TX(3039), get(get(c2_116380, NM(2148), SITE(190414)), NM(12), SITE(190415)), TX(3223), (less(get(get(c2_116380, NM(2148), SITE(190416)), NM(12), SITE(190417)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), listed({({ const Value t283508[] = {TX(3139), listed({TX(3140), get(c2_116380, NM(80), SITE(190418))}), made(SHAPE(2888), {Value(1.0)})}; call(G.ch_6013, undefined, t283508, uint32_t(3)); })})})}; invoke(t283505, NM(2), SITE(190419), t283506, uint32_t(1)); }); });
}
(void)({ const Value t283509 = g_116379; ({ Arr* t283510 = array(1); spread(t283510, ({ const Value t283511 = G.W8_6022; ({ const Value t283512[] = {s2_116377, c2_116380}; invoke(t283511, NM(1083), SITE(190420), t283512, uint32_t(2)); }); })); const Value t283510r = invoke(t283509, NM(2), SITE(190421), t283510->a, uint32_t(t283510->n)); keep(t283510); t283510r; }); });
for (Walk t283513(jobs_116385); t283513.next();) { Value j_116399 = t283513.now();
{
Value w_116400 = ({ const Value t283518 = ({ const Value t283516 = ({ const Value t283514 = global(NM(50), SITE(190422)); ({ const Value t283515[] = {G.HANDS_5801}; invoke(t283514, NM(112), SITE(190423), t283515, uint32_t(1)); }); }); ({ const Value t283517[] = {Value(function(w20956, "", 1, {s2_116377, c2_116380, j_116399}, 2))}; invoke(t283516, NM(16), SITE(190424), t283517, uint32_t(1)); }); }); ({ const Value t283519[] = {Value(function(w20957, "", 1, {}, 2))}; invoke(t283518, NM(70), SITE(190425), t283519, uint32_t(1)); }); });
(void)({ const Value t283520 = g_116379; ({ const Value t283521[] = {made(SHAPE(2889), {Value(1.0), glue({TX(16550), ({ const Value t283522[] = {({ const Value t283523 = global(NM(14), SITE(190426)); ({ Arr* t283524 = array(1); spread(t283524, ({ const Value t283525 = w_116400; ({ const Value t283526[] = {Value(function(w20958, "", 1, {}, 2))}; invoke(t283525, NM(16), SITE(190427), t283526, uint32_t(1)); }); })); const Value t283524r = invoke(t283523, NM(134), SITE(190428), t283524->a, uint32_t(t283524->n)); keep(t283524); t283524r; }); })}; call(G.money_5756, undefined, t283522, uint32_t(1)); })}), get(({ const Value t283527[] = {j_116399, get(c2_116380, NM(532), SITE(190429))}; call(G.jobOf_5800, undefined, t283527, uint32_t(2)); }), NM(91), SITE(190430)), glue({(truthy(element(G.JOBS_5937, j_116399)) ? get(({ const Value t283528[] = {j_116399, get(c2_116380, NM(532), SITE(190431))}; call(G.jobOf_5800, undefined, t283528, uint32_t(2)); }), NM(1834), SITE(190432)) : ({ const Value t283533 = ({ const Value t283531 = listed({get(({ const Value t283529[] = {j_116399, get(c2_116380, NM(532), SITE(190433))}; call(G.faultOf_5799, undefined, t283529, uint32_t(2)); }), NM(186), SITE(190434)), get(({ const Value t283530[] = {j_116399, get(c2_116380, NM(532), SITE(190435))}; call(G.faultOf_5799, undefined, t283530, uint32_t(2)); }), NM(1834), SITE(190436))}); ({ const Value t283532[] = {global(NM(332), SITE(190437))}; invoke(t283531, NM(70), SITE(190438), t283532, uint32_t(1)); }); }); ({ const Value t283534[] = {TX(67)}; invoke(t283533, NM(17), SITE(190439), t283534, uint32_t(1)); }); })), (({ Value t283539 = ({ const Value t283535 = global(NM(14), SITE(190440)); ({ Arr* t283536 = array(1); spread(t283536, ({ const Value t283537 = w_116400; ({ const Value t283538[] = {Value(function(w20959, "", 1, {}, 2))}; invoke(t283537, NM(16), SITE(190441), t283538, uint32_t(1)); }); })); const Value t283536r = invoke(t283535, NM(134), SITE(190442), t283536->a, uint32_t(t283536->n)); keep(t283536); t283536r; }); }); less(t283539, Value(f5778(c2_116380)), 1); }) ? TX(16551) : TX(2))}), ({ const Value t283540 = w_116400; ({ const Value t283541[] = {Value(function(w20960, "", 1, {c2_116380, j_116399}, 2))}; invoke(t283540, NM(16), SITE(190443), t283541, uint32_t(1)); }); })})}; invoke(t283520, NM(2), SITE(190444), t283521, uint32_t(1)); }); });
}
}
(void)({ const Value t283542 = g_116379; ({ const Value t283543[] = {made(SHAPE(2889), {Value(1.0), glue({Value(Jround(num(get(get(c2_116380, NM(1845), SITE(190445)), NM(12), SITE(190446))))), TX(16552)}), TX(2847), glue({({ const Value t283544[] = {get(c2_116380, NM(532), SITE(190447)), get(get(c2_116380, NM(1845), SITE(190448)), NM(83), SITE(190449))}; call(G.tyreName_5787, undefined, t283544, uint32_t(2)); }), TX(2884)}), ({ Arr* t283545 = array(2); spread(t283545, ({ const Value t283546 = get(c2_116380, NM(1090), SITE(190450)); ({ const Value t283547[] = {Value(function(w20961, "", 2, {c2_116380}, 2))}; invoke(t283546, NM(16), SITE(190451), t283547, uint32_t(1)); }); })); spread(t283545, ({ const Value t283549 = ({ const Value t283548[] = {get(c2_116380, NM(532), SITE(190452))}; call(G.kindsFor_5788, undefined, t283548, uint32_t(1)); }); ({ const Value t283550[] = {Value(function(w20962, "", 1, {c2_116380}, 2))}; invoke(t283549, NM(16), SITE(190453), t283550, uint32_t(1)); }); })); Value{t283545}; })})}; invoke(t283542, NM(2), SITE(190454), t283543, uint32_t(1)); }); });
{
Value l_116410 = ({ const Value t283551[] = {get(c2_116380, NM(532), SITE(190455))}; call(G.hornsFor_5885, undefined, t283551, uint32_t(1)); }); Value now6_116411 = ({ const Value t283552[] = {({ const Value t283553[] = {c2_116380}; call(G.hornOf_5884, undefined, t283553, uint32_t(1)); })}; call(G.hornAt_5883, undefined, t283552, uint32_t(1)); }); Value off3_116412 = gone2_116384;
if (truthy(lengthOf(l_116410, SITE(190456)))) {
(void)({ const Value t283554 = g_116379; ({ const Value t283555[] = {made(SHAPE(2889), {Value(1.0), (truthy(now6_116411) ? get(now6_116411, NM(91), SITE(190457)) : get(({ const Value t283556[] = {get(c2_116380, NM(532), SITE(190458))}; call(G.builtHorn_5886, undefined, t283556, uint32_t(1)); }), NM(91), SITE(190459))), TX(16553), (truthy(now6_116411) ? get(now6_116411, NM(717), SITE(190460)) : get(({ const Value t283557[] = {get(c2_116380, NM(532), SITE(190461))}; call(G.builtHorn_5886, undefined, t283557, uint32_t(1)); }), NM(39), SITE(190462))), ({ Arr* t283558 = array(2); spread(t283558, (truthy(now6_116411) ? listed({({ const Value t283559[] = {glue({TX(16554), ({ const Value t283560[] = {get(now6_116411, NM(91), SITE(190463))}; call(G.low6_5831, undefined, t283560, uint32_t(1)); })}), listed({TX(16555), get(c2_116380, NM(80), SITE(190464))}), made(SHAPE(2890), {get(now6_116411, NM(126), SITE(190465)), TX(16556), off3_116412})}; call(G.ch_6013, undefined, t283559, uint32_t(3)); })}) : Value(array()))); spread(t283558, ({ const Value t283565 = ({ const Value t283563 = ({ const Value t283561 = l_116410; ({ const Value t283562[] = {Value(function(w20963, "", 1, {now6_116411}, 2))}; invoke(t283561, NM(70), SITE(190466), t283562, uint32_t(1)); }); }); ({ const Value t283564[] = {Value(function(w20964, "", 2, {s2_116377}, 2))}; invoke(t283563, NM(78), SITE(190467), t283564, uint32_t(1)); }); }); ({ const Value t283566[] = {Value(function(w20965, "", 1, {s2_116377, c2_116380, off3_116412}, 2))}; invoke(t283565, NM(16), SITE(190468), t283566, uint32_t(1)); }); })); Value{t283558}; })})}; invoke(t283554, NM(2), SITE(190469), t283555, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_116380, NM(2182), SITE(190470)))) {
(void)({ const Value t283567 = g_116379; ({ const Value t283568[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(16557), listed({TX(528), get(c2_116380, NM(80), SITE(190471))}), glue({TX(16558), get(({ const Value t283569[] = {get(c2_116380, NM(532), SITE(190472)), ({ const Value t283570[] = {c2_116380}; call(G.coatOf2_5846, undefined, t283570, uint32_t(1)); })}; call(G.paintOf_378, undefined, t283569, uint32_t(2)); }), NM(126), SITE(190473)), TX(16559), ({ const Value t283571[] = {({ const Value t283572[] = {get(c2_116380, NM(532), SITE(190474)), TX(1791)}; call(G.sprayPrice_5847, undefined, t283572, uint32_t(2)); })}; call(G.money_5756, undefined, t283571, uint32_t(1)); }), TX(2884)}), gone2_116384})})})}; invoke(t283567, NM(2), SITE(190475), t283568, uint32_t(1)); }); });
}
(void)({ const Value t283573 = g_116379; ({ const Value t283574[] = {made(SHAPE(2885), {Value(1.0), TX(16560), glue({(equal(get(c2_116380, NM(2155), SITE(190485)), Value(1.0)) ? ({ const Value t283575[] = {({ const Value t283585 = ({ Arr* t283576 = array(2); t283576->push(({ const Value t283577[] = {get(c2_116380, NM(532), SITE(190476)), (equal(({ const Value t283578[] = {get(c2_116380, NM(532), SITE(190477))}; call(G.bodyOf_127, undefined, t283578, uint32_t(1)); }), Value(12.0)) ? TX(16561) : TX(16562)), TX(16563)}; call(G.by2_5784, undefined, t283577, uint32_t(3)); })); spread(t283576, ({ const Value t283583 = ({ const Value t283581 = ({ const Value t283579 = global(NM(50), SITE(190478)); ({ const Value t283580[] = {G.PARTS2_5948}; invoke(t283579, NM(112), SITE(190479), t283580, uint32_t(1)); }); }); ({ const Value t283582[] = {Value(function(w20966, "", 1, {c2_116380}, 2))}; invoke(t283581, NM(70), SITE(190480), t283582, uint32_t(1)); }); }); ({ const Value t283584[] = {Value(function(w20967, "", 1, {}, 2))}; invoke(t283583, NM(16), SITE(190481), t283584, uint32_t(1)); }); })); Value{t283576}; }); ({ const Value t283586[] = {TX(2835)}; invoke(t283585, NM(17), SITE(190482), t283586, uint32_t(1)); }); })}; call(G.cap3_5830, undefined, t283575, uint32_t(1)); }) : glue({TX(16558), ({ const Value t283587[] = {({ const Value t283588[] = {get(c2_116380, NM(532), SITE(190483)), get(c2_116380, NM(2155), SITE(190484))}; call(G.finalName_5952, undefined, t283588, uint32_t(2)); })}; call(G.low6_5831, undefined, t283587, uint32_t(1)); })})), TX(2884), (truthy(get(c2_116380, NM(2066), SITE(190486))) ? TX(2) : TX(16564))}), ({ Arr* t283589 = array(3); spread(t283589, (!equal(get(k_116381, NM(83), SITE(190489)), TX(1617)) ? ({ const Value t283592 = ({ const Value t283590 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t283591[] = {Value(function(w20968, "", 1, {c2_116380}, 2))}; invoke(t283590, NM(70), SITE(190487), t283591, uint32_t(1)); }); }); ({ const Value t283593[] = {Value(function(w20969, "", 1, {c2_116380, gone2_116384}, 2))}; invoke(t283592, NM(206), SITE(190488), t283593, uint32_t(1)); }); }) : Value(array()))); spread(t283589, ({ const Value t283598 = ({ const Value t283596 = ({ const Value t283594 = global(NM(50), SITE(190490)); ({ const Value t283595[] = {G.PARTS2_5948}; invoke(t283594, NM(112), SITE(190491), t283595, uint32_t(1)); }); }); ({ const Value t283597[] = {Value(function(w20971, "", 1, {c2_116380}, 2))}; invoke(t283596, NM(70), SITE(190492), t283597, uint32_t(1)); }); }); ({ const Value t283599[] = {Value(function(w20972, "", 1, {c2_116380}, 2))}; invoke(t283598, NM(16), SITE(190493), t283599, uint32_t(1)); }); })); spread(t283589, (truthy(get(get(c2_116380, NM(815), SITE(190497)), NM(2304), SITE(190498))) ? listed({({ const Value t283600[] = {TX(16565), listed({TX(1263), get(c2_116380, NM(80), SITE(190494))}), made(SHAPE(855), {Value(90.0), glue({Value(Jround(((num(({ const Value t283601 = get(c2_116380, NM(924), SITE(190495)); truthy(t283601) ? t283601 : Value(0.0); })) / 5.0) * 100.0))), TX(16566)}), (less(get(c2_116380, NM(924), SITE(190496)), Value(5.0), 3) ? TX(16105) : TX(2))})}; call(G.ch_6013, undefined, t283600, uint32_t(3)); })}) : Value(array()))); Value{t283589}; })})}; invoke(t283573, NM(2), SITE(190499), t283574, uint32_t(1)); }); });
(void)({ const Value t283602 = g_116379; ({ const Value t283603[] = {made(SHAPE(2885), {Value(1.0), TX(16567), (!truthy(get(c2_116380, NM(845), SITE(190513))) ? TX(16568) : (truthy(({ const Value t283607 = get(get(c2_116380, NM(845), SITE(190506)), NM(2251), SITE(190507)); truthy(t283607) ? t283607 : Value(((!truthy(get(get(c2_116380, NM(845), SITE(190508)), NM(2251), SITE(190509))) && !truthy(get(get(c2_116380, NM(845), SITE(190510)), NM(1336), SITE(190511)))) && ({ Value t283606 = get(c2_116380, NM(2156), SITE(190512)); equal(t283606, ({ const Value t283605[] = {s2_116377}; call(G.stamp2_5870, undefined, t283605, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_116380, NM(845), SITE(190502)), NM(1336), SITE(190503))) ? (equal(get(get(c2_116380, NM(845), SITE(190500)), NM(152), SITE(190501)), TX(15160)) ? TX(16569) : TX(16570)) : TX(16571)) : glue({({ const Value t283604[] = {get(get(c2_116380, NM(845), SITE(190504)), NM(152), SITE(190505))}; call(G.cap3_5830, undefined, t283604, uint32_t(1)); }), TX(16572)}))), (equal(get(k_116381, NM(83), SITE(190515)), TX(1617)) ? Value(array()) : ({ const Value t283608 = listed({TX(15160), TX(14433)}); ({ const Value t283609[] = {Value(function(w20973, "", 1, {s2_116377, c2_116380}, 2))}; invoke(t283608, NM(206), SITE(190514), t283609, uint32_t(1)); }); }))})}; invoke(t283602, NM(2), SITE(190516), t283603, uint32_t(1)); }); });
if (truthy(({ const Value t283610 = get(get(c2_116380, NM(815), SITE(190517)), NM(2304), SITE(190518)); truthy(t283610) ? t283610 : get(get(c2_116380, NM(815), SITE(190519)), NM(2070), SITE(190520)); }))) {
(void)({ const Value t283611 = g_116379; ({ const Value t283612[] = {made(SHAPE(2871), {TX(16406), TX(16573), ({ const Value t283613[] = {c2_116380}; call(G.tuneLimits_5982, undefined, t283613, uint32_t(1)); }), ({ const Value t283614[] = {s2_116377, c2_116380}; call(G.dials_5996, undefined, t283614, uint32_t(2)); })})}; invoke(t283611, NM(2), SITE(190521), t283612, uint32_t(1)); }); });
}
Value et_116386 = ({ const Value t283615[] = {c2_116380}; call(G.expected_5864, undefined, t283615, uint32_t(1)); }); Value miss_116387 = ({ const Value t283616 = listed({TX(3363), TX(3362), TX(3365), TX(3364), TX(3366)}); ({ const Value t283617[] = {Value(function(w20975, "", 1, {c2_116380}, 2))}; invoke(t283616, NM(70), SITE(190522), t283617, uint32_t(1)); }); });
if (truthy(({ const Value t283618 = listed({TX(2744)}); ({ const Value t283619[] = {get(k_116381, NM(83), SITE(190523))}; invoke(t283618, NM(443), SITE(190524), t283619, uint32_t(1)); }); }))) {
(void)({ const Value t283620 = g_116379; ({ const Value t283621[] = {made(SHAPE(2885), {Value(1.0), TX(16574), glue({TX(16575), ({ const Value t283622[] = {et_116386}; call(G.sec5_5758, undefined, t283622, uint32_t(1)); }), TX(3794), ({ const Value t283629 = ({ const Value t283627 = ({ const Value t283625 = ({ const Value t283623 = global(NM(50), SITE(190525)); ({ const Value t283624[] = {get(c2_116380, NM(2074), SITE(190526))}; invoke(t283623, NM(112), SITE(190527), t283624, uint32_t(1)); }); }); ({ const Value t283626[] = {Value(function(w20976, "", 1, {}, 2))}; invoke(t283625, NM(16), SITE(190528), t283626, uint32_t(1)); }); }); ({ const Value t283628[] = {TX(2835)}; invoke(t283627, NM(17), SITE(190529), t283628, uint32_t(1)); }); }); truthy(t283629) ? t283629 : TX(16576); })}), ({ const Value t283630 = miss_116387; ({ const Value t283631[] = {Value(function(w20977, "", 1, {c2_116380}, 2))}; invoke(t283630, NM(16), SITE(190530), t283631, uint32_t(1)); }); })})}; invoke(t283620, NM(2), SITE(190531), t283621, uint32_t(1)); }); });
}
Value now5_116388 = ({ const Value t283632[] = {s2_116377, c2_116380}; call(G.asLeft_6019, undefined, t283632, uint32_t(2)); });
if (truthy(get(c2_116380, NM(2337), SITE(190532)))) {
(void)({ const Value t283633 = g_116379; ({ const Value t283634[] = {made(SHAPE(850), {TX(3181), ({ const Value t283635[] = {c2_116380}; call(G.NOTYOURS_5992, undefined, t283635, uint32_t(1)); }), Value(array())})}; invoke(t283633, NM(2), SITE(190533), t283634, uint32_t(1)); }); });
} else {
(void)({ const Value t283636 = g_116379; ({ const Value t283637[] = {made(SHAPE(2889), {Value(1.0), ({ const Value t283638[] = {({ const Value t283639[] = {now5_116388, ({ const Value t283640[] = {c2_116380}; call(G.dealer_5894, undefined, t283640, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283639, uint32_t(2)); })}; call(G.money_5756, undefined, t283638, uint32_t(1)); }), TX(3181), ({ const Value t283650 = ({ const Value t283648 = listed({(less(({ const Value t283646[] = {c2_116380}; call(G.told4_5893, undefined, t283646, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16577), ({ const Value t283641[] = {Value(({ Value t283645 = ({ const Value t283642[] = {now5_116388, ({ const Value t283643[] = {c2_116380}; call(G.dealer_5894, undefined, t283643, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283642, uint32_t(2)); }); (num(t283645) - num(({ const Value t283644[] = {now5_116388, Value(0.76)}; call(G.ofWorth_5896, undefined, t283644, uint32_t(2)); }))); }))}; call(G.money_5756, undefined, t283641, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(({ const Value t283647[] = {c2_116380}; call(G.hornOf_5884, undefined, t283647, uint32_t(1)); })) ? TX(16578) : TX(2))}); ({ const Value t283649[] = {global(NM(332), SITE(190534))}; invoke(t283648, NM(70), SITE(190535), t283649, uint32_t(1)); }); }); ({ const Value t283651[] = {TX(67)}; invoke(t283650, NM(17), SITE(190536), t283651, uint32_t(1)); }); }), listed({({ const Value t283652[] = {TX(16579), listed({TX(4893), get(c2_116380, NM(80), SITE(190537))}), made(SHAPE(2853), {({ const Value t283653[] = {now5_116388, ({ const Value t283654[] = {c2_116380}; call(G.dealer_5894, undefined, t283654, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283653, uint32_t(2)); }), TX(16580), (away3_116383 ? gone2_116384 : (truthy(get(c2_116380, NM(2148), SITE(190538))) ? TX(16062) : TX(2)))})}; call(G.ch_6013, undefined, t283652, uint32_t(3)); }), ({ const Value t283655[] = {TX(16581), listed({TX(16582), get(c2_116380, NM(80), SITE(190539))}), made(SHAPE(855), {Value(40.0), glue({TX(16583), ({ const Value t283659 = ({ const Value t283657 = ({ const Value t283656[] = {c2_116380}; call(G.advert_5895, undefined, t283656, uint32_t(1)); }); ({ const Value t283658[] = {Value(function(w20978, "", 1, {now5_116388}, 2))}; invoke(t283657, NM(16), SITE(190540), t283658, uint32_t(1)); }); }); ({ const Value t283660[] = {TX(3818)}; invoke(t283659, NM(17), SITE(190541), t283660, uint32_t(1)); }); }), TX(16584)}), (truthy(get(c2_116380, NM(2189), SITE(190543))) ? TX(3099) : (away3_116383 ? gone2_116384 : (truthy(get(c2_116380, NM(2148), SITE(190542))) ? TX(16062) : TX(2))))})}; call(G.ch_6013, undefined, t283655, uint32_t(3)); })})})}; invoke(t283636, NM(2), SITE(190544), t283637, uint32_t(1)); }); });
}
return made(SHAPE(2891), {TX(609), (equal(get(c2_116380, NM(83), SITE(190546)), TX(1617)) ? null : made(SHAPE(107), {({ const Value t283661 = get(c2_116380, NM(2201), SITE(190545)); truthy(t283661) ? t283661 : Value(0.0); })})), ({ const Value t283662[] = {get(c2_116380, NM(532), SITE(190547))}; call(G.ours2_5776, undefined, t283662, uint32_t(1)); }), glue({((away3_116383 && ({ Value t283677 = ({ Value t283675; t283675 = ({ const Value t283676 = get(c2_116380, NM(81), SITE(190554)); if (t283676.none()) goto L283674; element(t283676, 1.0); }); L283674: t283675; }); equal(t283677, get(c2_116380, NM(143), SITE(190555))); })) ? glue({TX(3225), element(({ const Value t283664 = get(({ Value t283663 = G.HANDS_5801; element(t283663, element(get(c2_116380, NM(81), SITE(190548)), 0.0)); }), NM(91), SITE(190549)); ({ const Value t283665[] = {TX(67)}; invoke(t283664, NM(20), SITE(190550), t283665, uint32_t(1)); }); }), 0.0), TX(16585), ((({ Value t283673 = get(c2_116380, NM(143), SITE(190553)); (num(t283673) - num(({ const Value t283672[] = {s2_116377}; call(G.stamp2_5870, undefined, t283672, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16586), ({ const Value t283671 = ({ Value t283668 = G.WORD2_5985; element(t283668, ({ Value t283667 = get(c2_116380, NM(143), SITE(190551)); (num(t283667) - num(({ const Value t283666[] = {s2_116377}; call(G.stamp2_5870, undefined, t283666, uint32_t(1)); }))); })); }); truthy(t283671) ? t283671 : Value(({ Value t283670 = get(c2_116380, NM(143), SITE(190552)); (num(t283670) - num(({ const Value t283669[] = {s2_116377}; call(G.stamp2_5870, undefined, t283669, uint32_t(1)); }))); })); }), TX(16587)}) : TX(16588)), TX(3039)}) : TX(2)), get(k_116381, NM(652), SITE(190556)), (truthy(get(c2_116380, NM(2164), SITE(190558))) ? glue({TX(2835), ({ const Value t283678[] = {get(c2_116380, NM(2164), SITE(190557))}; call(G.kms_6011, undefined, t283678, uint32_t(1)); })}) : TX(2)), TX(3039), (truthy(get(c2_116380, NM(293), SITE(190561))) ? glue({get(c2_116380, NM(293), SITE(190559)), TX(3775), (less(get(c2_116380, NM(293), SITE(190560)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16527)}) : TX(16589)), (truthy(({ const Value t283682 = ({ const Value t283681[] = {get(c2_116380, NM(532), SITE(190563))}; call(G.roadable_5843, undefined, t283681, uint32_t(1)); }); !truthy(t283682) ? t283682 : Value(!truthy(get(c2_116380, NM(2182), SITE(190564)))); })) ? glue({TX(67), get(({ Value t283680 = G.FEEL3_5887; element(t283680, ({ const Value t283679[] = {c2_116380}; call(G.feelAt_5888, undefined, t283679, uint32_t(1)); })); }), NM(91), SITE(190562)), TX(2884)}) : TX(2)), TX(67), ((less(get(c2_116380, NM(1628), SITE(190566)), Value(800.0), 0) && !({ Value t283684 = get(c2_116380, NM(143), SITE(190567)); less(t283684, ({ const Value t283683[] = {s2_116377}; call(G.stamp2_5870, undefined, t283683, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_116380, NM(1628), SITE(190565)))))), TX(3426)}) : TX(2))}), get(c2_116380, NM(532), SITE(190568)), ({ const Value t283685[] = {c2_116380}; call(G.coatOf2_5846, undefined, t283685, uint32_t(1)); }), f5907(s2_116377, c2_116380), (truthy(({ const Value t283686[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283686, uint32_t(2)); })) ? get(c2_116380, NM(80), SITE(190569)) : null), TX(16590), ({ Arr* t283687 = array(8); t283687->push(listed({TX(2814), (truthy(get(c2_116380, NM(288), SITE(190572))) ? TX(305) : (truthy(get(c2_116380, NM(662), SITE(190571))) ? TX(16591) : ({ const Value t283688[] = {get(now5_116388, NM(2001), SITE(190570))}; call(G.cond_6012, undefined, t283688, uint32_t(1)); })))})); t283687->push(listed({TX(2832), ({ const Value t283689[] = {get(now5_116388, NM(2008), SITE(190573))}; call(G.cond_6012, undefined, t283689, uint32_t(1)); })})); t283687->push(listed({TX(5161), ({ const Value t283690[] = {get(now5_116388, NM(2152), SITE(190574))}; call(G.cond_6012, undefined, t283690, uint32_t(1)); })})); spread(t283687, (truthy(get(k_116381, NM(2151), SITE(190576))) ? listed({listed({TX(16592), ({ const Value t283691[] = {get(now5_116388, NM(2154), SITE(190575))}; call(G.cond_6012, undefined, t283691, uint32_t(1)); })})}) : Value(array()))); t283687->push(listed({TX(16593), (truthy(({ Value t283699 = get(get(s2_116377, NM(2104), SITE(190586)), NM(2086), SITE(190587)); element(t283699, get(c2_116380, NM(532), SITE(190588))); })) ? ({ const Value t283692[] = {({ Value t283693 = get(get(s2_116377, NM(2104), SITE(190577)), NM(2086), SITE(190578)); element(t283693, get(c2_116380, NM(532), SITE(190579))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283692, uint32_t(2)); }) : (truthy(({ Value t283697; t283697 = ({ const Value t283698 = get(get(s2_116377, NM(2104), SITE(190583)), NM(343), SITE(190584)); if (t283698.none()) goto L283696; element(t283698, get(c2_116380, NM(532), SITE(190585))); }); L283696: t283697; })) ? add(({ const Value t283694[] = {({ Value t283695 = get(get(s2_116377, NM(2104), SITE(190580)), NM(343), SITE(190581)); element(t283695, get(c2_116380, NM(532), SITE(190582))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283694, uint32_t(2)); }), TX(5455)) : TX(16594)))})); spread(t283687, (truthy(({ Value t283703; t283703 = ({ const Value t283704 = get(get(s2_116377, NM(2104), SITE(190592)), NM(57), SITE(190593)); if (t283704.none()) goto L283702; element(t283704, get(c2_116380, NM(532), SITE(190594))); }); L283702: t283703; })) ? listed({listed({TX(16595), ({ const Value t283700[] = {({ Value t283701 = get(get(s2_116377, NM(2104), SITE(190589)), NM(57), SITE(190590)); element(t283701, get(c2_116380, NM(532), SITE(190591))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283700, uint32_t(2)); })})}) : Value(array()))); spread(t283687, (truthy(({ Value t283711; t283711 = ({ const Value t283712 = get(get(s2_116377, NM(2104), SITE(190600)), NM(1313), SITE(190601)); if (t283712.none()) goto L283710; element(t283712, get(c2_116380, NM(532), SITE(190602))); }); L283710: t283711; })) ? listed({listed({TX(16596), ({ const Value t283708 = ({ const Value t283706 = ({ Value t283705 = get(get(s2_116377, NM(2104), SITE(190595)), NM(1313), SITE(190596)); element(t283705, get(c2_116380, NM(532), SITE(190597))); }); ({ const Value t283707[] = {Value(function(w20979, "", 1, {}, 2))}; invoke(t283706, NM(16), SITE(190598), t283707, uint32_t(1)); }); }); ({ const Value t283709[] = {TX(2835)}; invoke(t283708, NM(17), SITE(190599), t283709, uint32_t(1)); }); })})}) : Value(array()))); t283687->push(listed({TX(3965), ({ const Value t283713[] = {get(s2_116377, NM(2121), SITE(190603))}; call(G.money_5756, undefined, t283713, uint32_t(1)); })})); Value{t283687}; }), g_116379, listed({TX(3167)})});
}
// constructor 178211
Value w21195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t285332[] = {null}; superCall(self, c.fn, t285332, uint32_t(1), fresh); });
(void)({ const double t285333 = 1.0; set(get(self, NM(1785), SITE(192470)), NM(1964), Value(t285333), SITE(192471)); t285333; });
return self;
}
// function 178305
Value w21197(const Call& c) { (void)c;     Value c2_116967 = c[0]; 
return ({ const Value t285338 = c2_116967; ({ const Value t285339[] = {TX(4096), Value(function(w21198, "", 1, {c2_116967}, 2))}; invoke(t285338, NM(2445), SITE(192476), t285339, uint32_t(2)); }); });
}
// function 178551
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117083 = c[0]; 
(void)({ const Value t285556 = p2_117083; ({ const Value t285557[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t285556, NM(239), SITE(192727), t285557, uint32_t(3)); }); });
(void)({ const Value t285558[] = {p2_117083}; call(G.creeper_2444, undefined, t285558, uint32_t(1)); });
return undefined;
}
// S35 178674
Value w21290(const Call& c) { Globals& G = *now_; (void)c;     Value t_117102 = c[0]; Value a2_117103 = c[1]; Value b_117104 = c[2]; 
return ({ const Value t285578[] = {Value(({ double t285579 = (num(t_117102) - num(a2_117103)); (t285579 / (num(b_117104) - num(a2_117103))); }))}; call(G.ease20_6102, undefined, t285578, uint32_t(1)); });
}
// function 178871
Value w21311(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117160 = c.fn->held_()[0]; const Value f3_117162 = c.fn->held_()[1]; const Value d_117163 = c.fn->held_()[2]; const Value s2_117161 = c.fn->held_()[3]; const double ear_117165 = num(c.fn->held_()[4]);  Value p2_117169 = c[0]; 
return ({ const Value t285830[] = {p2_117169, t_117160, f3_117162, d_117163, get(s2_117161, NM(145), SITE(192864)), Value(ear_117165)}; call(G.face6_6132, undefined, t285830, uint32_t(6)); });
}
// stands3 179190
Value w21326(const Call& c) { Globals& G = *now_; (void)c;     Value p_117223 = c[0]; Value G23_117224 = c[1]; Value up6_117225 = c[2]; Value a2_117226 = c[3]; 
Value deck4_117227 = ({ Value t285981; t285981 = ({ const Value t285982 = a2_117226; if (t285982.none()) goto L285980; get(t285982, NM(1253), SITE(192944)); }); L285980: t285981; });
if (truthy(({ const Value t285985 = ({ const Value t285984 = ({ const Value t285983[] = {G23_117224}; call(G.fits_6121, undefined, t285983, uint32_t(1)); }); !truthy(t285984) ? t285984 : Value(!equal(deck4_117227, ({ 0.0; undefined; }))); }); !truthy(t285985) ? t285985 : Value(((num(up6_117225) - num(deck4_117227)) > 0.04)); }))) {
for (Walk t285986(get(G23_117224, NM(1851), SITE(192945))); t285986.next();) { Value m3_117228 = t285986.now();
(void)({ const Value t285987 = p_117223; ({ const Value t285988[] = {m3_117228, deck4_117227, Value(function(w21327, "", 1, {up6_117225, deck4_117227, G23_117224}, 2))}; invoke(t285987, NM(638), SITE(192946), t285988, uint32_t(3)); }); });
}
} else {
if (equal(get(G23_117224, NM(83), SITE(192947)), TX(776))) {
(void)({ const Value t285989 = p_117223; ({ const Value t285990[] = {get(G23_117224, NM(2149), SITE(192948)), Value(0.0), Value(function(w21328, "", 1, {up6_117225, G23_117224}, 2))}; invoke(t285989, NM(638), SITE(192949), t285990, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t285991[] = {G23_117224}; call(G.fits_6121, undefined, t285991, uint32_t(1)); }))) {
for (Walk t285992(get(G23_117224, NM(1851), SITE(192950))); t285992.next();) { Value m3_117232 = t285992.now();
(void)({ const Value t285993 = p_117223; ({ const Value t285994[] = {m3_117232, Value(0.0), Value(function(w21329, "", 1, {up6_117225, G23_117224}, 2))}; invoke(t285993, NM(638), SITE(192951), t285994, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 179337
Value w21357(const Call& c) { (void)c;     Value c2_117299 = c[0]; 
if (!equal(get(get(c2_117299, NM(103), SITE(193094)), NM(2443), SITE(193095)), TX(4260))) {
return undefined;
}
(void)({ const Value t286153 = c2_117299; ({ const Value t286154[] = {TX(4260), Value(function(w21358, "", 1, {c2_117299}, 2))}; invoke(t286153, NM(2445), SITE(193096), t286154, uint32_t(2)); }); });
return undefined;
}
// block6 179377
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p_117318 = c[0]; Value c2_117319 = c[1]; Value x_117320 = c[2]; Value hook_117321 = c[3]; Value t286211 = c[4]; if (t286211.undef()) t286211 = Value(0.0); Value a2_117322 = t286211; Value t286212 = c[5]; if (t286212.undef()) t286212 = Value(0.0); Value t_117323 = t286212; Value t286213 = c[6]; if (t286213.undef()) t286213 = Value(0.0); Value pull2_117324 = t286213; Value t286214 = c[7]; if (t286214.undef()) t286214 = Value(1.0); Value side8_117325 = t286214; 
return ({ const Value t286215 = p_117318; ({ const Value t286216[] = {({ const Value t286217 = c2_117319; ({ const Value t286218[] = {x_117320}; invoke(t286217, NM(481), SITE(193161), t286218, uint32_t(1)); }); }), Value(({ Value t286220 = get(get(c2_117319, NM(806), SITE(193162)), NM(8), SITE(193163)); (num(t286220) - ({ double t286219 = G.BEAM2_6113; (t286219 * num(get(get(c2_117319, NM(806), SITE(193164)), NM(152), SITE(193165)))); })); })), Value(function(w21367, "", 1, {hook_117321, a2_117322, t_117323, pull2_117324, side8_117325}, 2))}; invoke(t286215, NM(81), SITE(193166), t286216, uint32_t(3)); }); });
}
// haul3 179521
Value w21386(const Call& c) { (void)c;     Value m3_117402 = c[0]; Value x_117403 = c[1]; Value t_117404 = c[2]; 
return ({ double t286351 = (1.42 + (0.24 * std::sin((num(t_117404) * 7.0)))); f6116(m3_117402, x_117403, Value(t286351), made(SHAPE(1101), {Value(1.0), Value((-0.26))})); });
}
// handchain 179523
Value w21389(const Call& c) { (void)c;     Value x_117408 = c[0]; Value a2_117409 = c[1]; Value t_117410 = c[2]; 
return Value(function(w21390, "", 1, {t_117410, x_117408, a2_117409}, 2));
}
// at 179627
Value w21408(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117447 = c.fn->held_()[0]; const Value w_117446 = c.fn->held_()[1]; const Value P15_117444 = c.fn->held_()[2];  Value t_117448 = c[0]; 
double u_117449 = ({ Value t286487 = ({ const Value t286485[] = {t_117448, add(t0_117447, Value(0.2)), add(t0_117447, Value(0.9))}; call(G.S35_6105, undefined, t286485, uint32_t(3)); }); (num(t286487) * (1.0 - num(({ const Value t286486[] = {t_117448, add(t0_117447, Value(2.4)), add(t0_117447, Value(3.0))}; call(G.S35_6105, undefined, t286486, uint32_t(3)); })))); });
return made(SHAPE(2946), {({ const Value t286488 = w_117446; ({ const Value t286489[] = {t_117448}; invoke(t286488, NM(81), SITE(193364), t286489, uint32_t(1)); }); }), ((u_117449 > 0.02) ? listed({Value(function(w21409, "", 1, {P15_117444, Value(u_117449)}, 2))}) : Value(array()))});
}
// at 179669
Value w21423(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117478 = c.fn->held_()[0]; const Value P15_117477 = c.fn->held_()[1];  Value t_117480 = c[0]; 
return made(SHAPE(2952), {({ const Value t286578[] = {({ const Value t286579 = w_117478; ({ const Value t286580[] = {t_117480}; invoke(t286579, NM(81), SITE(193430), t286580, uint32_t(1)); }); }), t_117480}; call(G.rings2_6162, undefined, t286578, uint32_t(2)); }), (less(t_117480, Value(5.8), 0) ? listed({Value(function(w21424, "", 1, {P15_117477, t_117480}, 2))}) : Value(array()))});
}
// LIVE 179731
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6225;
}
// css11 179779
Value w21488(const Call& c) { (void)c;     Value c2_117520 = c[0]; Value t286707 = c[1]; if (t286707.undef()) t286707 = Value(1.0); Value a2_117521 = t286707; 
return glue({TX(218), element(c2_117520, 0.0), TX(1), element(c2_117520, 1.0), TX(1), element(c2_117520, 2.0), TX(1), a2_117521, TX(22)});
}
// function 180906
Value w21578(const Call& c) { (void)c;   const double o_117763 = num(c.fn->held_()[0]);  Value p2_117767 = c[0]; 
(void)({ const Value t287442 = p2_117767; ({ const Value t287443[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17087), Value(0.012)}; invoke(t287442, NM(117), SITE(194048), t287443, uint32_t(3)); }); });
(void)({ const Value t287444 = p2_117767; ({ const Value t287445[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4446)}; invoke(t287444, NM(61), SITE(194049), t287445, uint32_t(5)); }); });
(void)({ const Value t287446 = p2_117767; ({ const Value t287447[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117763 > 0.3) ? TX(16928) : TX(16783))}; invoke(t287446, NM(171), SITE(194050), t287447, uint32_t(4)); }); });
(void)({ const Value t287448 = p2_117767; ({ const Value t287449[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17088), Value(0.005)}; invoke(t287448, NM(117), SITE(194051), t287449, uint32_t(3)); }); });
(void)({ const Value t287450 = p2_117767; ({ const Value t287451[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4206)}; invoke(t287450, NM(171), SITE(194052), t287451, uint32_t(4)); }); });
if ((o_117763 > 0.3)) {
{
(void)({ const Value t287452 = p2_117767; ({ const Value t287453[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117763))}; invoke(t287452, NM(470), SITE(194053), t287453, uint32_t(5)); }); });
(void)({ const Value t287454 = p2_117767; ({ const Value t287455[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117763)), Value(1.6)}; invoke(t287454, NM(470), SITE(194054), t287455, uint32_t(6)); }); });
}
}
return undefined;
}
// function 183308
Value w21841(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118441 = c.fn->held_()[0]; const bool run9_118444 = truthy(c.fn->held_()[1]);  Value p2_118447 = c[0]; 
(void)({ const Value t289070 = p2_118447; ({ const Value t289071[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t289070, NM(239), SITE(195112), t289071, uint32_t(3)); }); });
(void)({ const Value t289072[] = {p2_118447, made(SHAPE(2985), {t_118441, Value(run9_118444), Value(less(t_118441, Value(6.9), 1))})}; call(G.mouse_2481, undefined, t289072, uint32_t(2)); });
return undefined;
}
// drift 184277
Value w22028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118954 = c[0]; 
return Value(({ double t290473 = ({ Value t290471 = ({ Value t290470 = ({ double t290467 = ({ Value t290466 = get(v_118954, NM(123), SITE(196288)); (num(t290466) - num(get(v_118954, NM(442), SITE(196289)))); }); add(Value(t290467), get(get(v_118954, NM(779), SITE(196290)), NM(140), SITE(196291))); }); add(t290470, ({ const Value t290469 = ({ const Value t290468 = get(get(v_118954, NM(2220), SITE(196292)), NM(4437), SITE(196293)); truthy(t290468) ? t290468 : get(get(v_118954, NM(2220), SITE(196294)), NM(4438), SITE(196295)); }); truthy(t290469) ? t290469 : Value(0.0); })); }); (num(t290471) - num(get(get(v_118954, NM(2220), SITE(196296)), NM(4048), SITE(196297)))); }); (t290473 - num(({ const Value t290472 = v_118954; invoke(t290472, NM(2989), SITE(196298), nullptr, uint32_t(0)); }))); }));
}
// function 184485
Value w22048(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t290754 = listOf(c[0]); Value t_119008 = element(t290754, 0.0); Value w_119009 = element(t290754, 1.0); Value when2_119010 = element(t290754, 2.0); 
return listed({t_119008, w_119009, (truthy(element(G.BY_6321, when2_119010)) ? when2_119010 : ({ Value t290757 = ({ const Value t290756 = get(self, NM(2855), SITE(196615)); Value t290755 = get(t290756, NM(2253), SITE(196613)); if (!truthy(t290755)) { t290755 = Value(object()); set(t290756, NM(2253), t290755, SITE(196614)); } t290755; }); f6655(t290757, w_119009, when2_119010, get(get(self, NM(296), SITE(196616)), NM(126), SITE(196617)), undefined); }))});
}
// settle 184615
Value w22069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_119055 = ({ const Value t291003 = get(self, NM(428), SITE(196855)); truthy(t291003) ? t291003 : made(SHAPE(3019), {Value(1.0), Value(({ const double t291001 = (num(get(get(self, NM(1464), SITE(196856)), NM(4), SITE(196857))) / 2.0); truthy(t291001) ? t291001 : 0.0; })), Value(({ const double t291002 = (num(get(get(self, NM(1464), SITE(196858)), NM(140), SITE(196859))) / 2.0); truthy(t291002) ? t291002 : 0.0; }))}); });
if (truthy(get(get(self, NM(1464), SITE(196860)), NM(4), SITE(196861)))) {
(void)({ const Value t291004 = global(NM(50), SITE(196862)); ({ const Value t291005[] = {get(self, NM(1464), SITE(196863)), made(SHAPE(3025), {get(g_119055, NM(522), SITE(196864)), get(g_119055, NM(7), SITE(196865)), get(g_119055, NM(8), SITE(196866)), Value(true)})}; invoke(t291004, NM(55), SITE(196867), t291005, uint32_t(2)); }); });
}
return undefined;
}
// function 184896
Value w22120(const Call& c) { (void)c;   const Value run9_119134 = c.fn->held_()[0];  Value b_119221 = c[0]; 
return Value((std::fabs((num(get(run9_119134, NM(125), SITE(197469))) - num(b_119221))) * 1.6));
}
// play 185126
Value w22176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_119365 = c[0]; Value id_119366 = c[1]; Value room9_119367 = c[2]; Value act5_119368 = c[3]; Value o_119369 = c[4]; 
return ({ const Value t292044 = global(NM(50), SITE(197899)); ({ const Value t292045[] = {Value(function(w22177, "", 0, {room9_119367, next3_119365, id_119366, act5_119368, o_119369, self}, 2)), made(SHAPE(3044), {Value(num(id_119366)), room9_119367, act5_119368, o_119369})}; invoke(t292044, NM(55), SITE(197900), t292045, uint32_t(2)); }); });
}
// engine 185798
Value w22278(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_119633 = c[0]; 
return ({ Value t292584; t292584 = ({ const Value t292585 = get(self, NM(4045), SITE(198363)); const Value t292586 = get(t292585, NM(2001), SITE(198364)); if (t292586.none()) goto L292583; ({ const Value t292587[] = {on14_119633}; call(t292586, t292585, t292587, uint32_t(1)); }); }); L292583: t292584; });
}
// px2 185964
Value w22309(const Call& c) { (void)c;     Value p_119685 = c[0]; Value a2_119686 = c[1]; Value b_119687 = c[2]; Value f3_119688 = c[3]; 
Value x_119689 = get(p_119685, NM(7), SITE(198571));
(void)({ const Value t292844 = x_119689; invoke(t292844, NM(35), SITE(198572), nullptr, uint32_t(0)); });
(void)({ const Value t292845 = x_119689; ({ const Value t292846[] = {a2_119686, b_119687}; invoke(t292845, NM(187), SITE(198573), t292846, uint32_t(2)); }); });
(void)({ const Value t292847 = x_119689; ({ const Value t292848[] = {Value((1.0 / num(get(p_119685, NM(152), SITE(198574))))), Value(((-1.0) / num(get(p_119685, NM(152), SITE(198575)))))}; invoke(t292847, NM(188), SITE(198576), t292848, uint32_t(2)); }); });
(void)({ const Value t292849[] = {x_119689, get(p_119685, NM(152), SITE(198577))}; call(f3_119688, undefined, t292849, uint32_t(2)); });
(void)({ const Value t292850 = x_119689; invoke(t292850, NM(40), SITE(198578), nullptr, uint32_t(0)); });
return undefined;
}
// tractor 186014
Value w22323(const Call& c) { Globals& G = *now_; (void)c;     Value p_119756 = c[0]; Value t292911 = c[1]; if (t292911.undef()) t292911 = Value(object()); Value o_119757 = t292911; 
Value red_119758 = ({ const Value t292912 = get(o_119757, NM(24), SITE(198603)); truthy(t292912) ? t292912 : TX(17435); }); Value cream_119759 = TX(17436);
(void)({ const Value t292913 = p_119756; ({ const Value t292914[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t292913, NM(124), SITE(198604), t292914, uint32_t(2)); }); });
(void)({ const Value t292915 = p_119756; ({ const Value t292916[] = {TX(17437), red_119758}; invoke(t292915, NM(473), SITE(198605), t292916, uint32_t(2)); }); });
(void)({ const Value t292917 = p_119756; ({ const Value t292918[] = {TX(17438), TX(4834)}; invoke(t292917, NM(473), SITE(198606), t292918, uint32_t(2)); }); });
for (Walk t292919(listed({Value(0.86), Value(0.97), Value(1.08)})); t292919.next();) { Value y_119766 = t292919.now();
(void)({ const Value t292920 = p_119756; ({ const Value t292921[] = {listed({listed({Value(1.1), y_119766}), listed({Value(2.05), y_119766})}), TX(17439), Value(0.03)}; invoke(t292920, NM(117), SITE(198607), t292921, uint32_t(3)); }); });
}
(void)({ const Value t292922 = p_119756; ({ const Value t292923[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t292922, NM(496), SITE(198608), t292923, uint32_t(3)); }); });
(void)({ const Value t292924 = p_119756; ({ const Value t292925[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4834), Value(0.04)}; invoke(t292924, NM(496), SITE(198609), t292925, uint32_t(3)); }); });
(void)({ const Value t292926 = p_119756; ({ const Value t292927[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6438, Value(0.05)}; invoke(t292926, NM(117), SITE(198610), t292927, uint32_t(3)); }); });
(void)({ const Value t292928 = p_119756; ({ const Value t292929[] = {TX(17440), TX(4834)}; invoke(t292928, NM(473), SITE(198611), t292929, uint32_t(2)); }); });
(void)({ const Value t292930 = p_119756; ({ const Value t292931[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4834), Value(0.06)}; invoke(t292930, NM(117), SITE(198612), t292931, uint32_t(3)); }); });
(void)f22324(0.0, 0.72, 16.0, p_119756, cream_119759, red_119758, o_119757);
(void)f22324(2.05, 0.4, 12.0, p_119756, cream_119759, red_119758, o_119757);
(void)({ const Value t292932 = p_119756; ({ const Value t292933[] = {TX(17441), red_119758}; invoke(t292932, NM(473), SITE(198613), t292933, uint32_t(2)); }); });
(void)({ const Value t292934 = p_119756; ({ const Value t292935[] = {Value(2.5), Value(1.2), Value(0.09), TX(17442)}; invoke(t292934, NM(171), SITE(198614), t292935, uint32_t(4)); }); });
return undefined;
}
// function 186648
Value w22403(const Call& c) { (void)c;     Value p2_120139 = c[0]; 
(void)({ const Value t293909 = p2_120139; ({ const Value t293910[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t293909, NM(470), SITE(199143), t293910, uint32_t(5)); }); });
(void)({ const Value t293911 = p2_120139; ({ const Value t293912[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t293911, NM(470), SITE(199144), t293912, uint32_t(6)); }); });
(void)({ const Value t293913 = p2_120139; ({ const Value t293914[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t293913, NM(470), SITE(199145), t293914, uint32_t(5)); }); });
return undefined;
}
// function 187346
Value w22468(const Call& c) { (void)c;     Value p2_120458 = c[0]; 
return ({ const Value t294901 = p2_120458; ({ const Value t294902[] = {Value(0.0), Value(0.0), Value(1.02), TX(17666), Value(0.0)}; invoke(t294901, NM(171), SITE(200132), t294902, uint32_t(5)); }); });
}
// function 187347
Value w22469(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120455 = c.fn->held_()[0];  Value p2_120459 = c[0]; 
(void)({ const Value t294903 = p2_120459; ({ const Value t294904[] = {Value(0.0), Value(0.0), Value(1.0), TX(17667)}; invoke(t294903, NM(171), SITE(200133), t294904, uint32_t(4)); }); });
(void)({ const Value t294905 = p2_120459; ({ const Value t294906[] = {Value(0.0), Value(0.0), Value(0.86), TX(4349), G.INK18_6494, Value(0.02)}; invoke(t294905, NM(171), SITE(200134), t294906, uint32_t(6)); }); });
{ double n3_120464 = 0.0;
for (; (n3_120464 < 12.0); (n3_120464 = (n3_120464 + 1.0))) {
{
double a2_120465 = (({ double t294908 = n3_120464; (t294908 * num(G.TAU84_6493)); }) / 12.0); double l_120466 = (truthy(Jmod(n3_120464, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t294909 = p2_120459; ({ const Value t294910[] = {listed({listed({Value((std::sin(a2_120465) * 0.8)), Value((std::cos(a2_120465) * 0.8))}), listed({Value((std::sin(a2_120465) * (0.8 - l_120466))), Value((std::cos(a2_120465) * (0.8 - l_120466)))})}), TX(17668), Value((truthy(Jmod(n3_120464, 3.0)) ? 0.04 : 0.07))}; invoke(t294909, NM(117), SITE(200135), t294910, uint32_t(3)); }); });
}
} }
double sec7_120460 = std::floor(num(T6_120455)); double f3_120461 = (num(T6_120455) - sec7_120460); double m3_120462 = (47.0 + (sec7_120460 / 60.0));
(void)f22470(((9.0 + (m3_120462 / 60.0)) / 12.0), 0.46, 0.1, TX(17669), MISSING, p2_120459);
(void)f22470((m3_120462 / 60.0), 0.7, 0.07, TX(17669), MISSING, p2_120459);
(void)f22470(((sec7_120460 + ((f3_120461 < 0.12) ? ((f3_120461 / 0.12) + (0.25 * std::sin(((f3_120461 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4448), 0.16, p2_120459);
(void)({ const Value t294911 = p2_120459; ({ const Value t294912[] = {Value(0.0), Value(0.0), Value(0.055), TX(17669), Value(0.0)}; invoke(t294911, NM(171), SITE(200136), t294912, uint32_t(5)); }); });
return undefined;
}
// function 188611
Value w22656(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121239 = c[0]; 
(void)({ const Value t296697 = p2_121239; ({ const Value t296698[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16781), G.INK21_6567, Value(0.02)}; invoke(t296697, NM(61), SITE(201278), t296698, uint32_t(7)); }); });
(void)({ const Value t296699 = p2_121239; ({ const Value t296700[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17876)}; invoke(t296699, NM(124), SITE(201279), t296700, uint32_t(2)); }); });
{ double i_121240 = 0.0;
for (; (i_121240 < 12.0); (i_121240 = (i_121240 + 1.0))) {
(void)({ const Value t296702 = p2_121239; ({ const Value t296703[] = {Value(((-0.15) + (Jmod(i_121240, 4.0) * 0.075))), Value((0.14 + (double(i32((i_121240 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_121240 > 7.0) ? TX(17435) : TX(1843)), Value(0.0)}; invoke(t296702, NM(61), SITE(201280), t296703, uint32_t(6)); }); });
} }
(void)({ const Value t296704 = p2_121239; ({ const Value t296705[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12176), G.INK21_6567, Value(0.01)}; invoke(t296704, NM(61), SITE(201281), t296705, uint32_t(7)); }); });
(void)({ const Value t296706 = p2_121239; ({ const Value t296707[] = {TX(17877), Value(0.07), Value(0.325), Value(0.07), TX(17878), TX(9), Value(600.0)}; invoke(t296706, NM(174), SITE(201282), t296707, uint32_t(7)); }); });
return undefined;
}
// function 189173
Value w22740(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121490 = c[0]; 
(void)({ const Value t297362 = p2_121490; ({ const Value t297363[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17856), G.INK21_6567, Value(0.01)}; invoke(t297362, NM(61), SITE(201568), t297363, uint32_t(7)); }); });
{ double i_121491 = 0.0;
for (; (i_121491 < 5.0); (i_121491 = (i_121491 + 1.0))) {
{
(void)({ const Value t297365 = p2_121490; ({ const Value t297366[] = {listed({listed({Value(((-0.07) + (i_121491 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_121491 * 0.04))), Value(0.27)})}), TX(17849), Value(0.008)}; invoke(t297365, NM(117), SITE(201569), t297366, uint32_t(3)); }); });
(void)({ const Value t297367 = p2_121490; ({ const Value t297368[] = {Value(((-0.08) + (i_121491 * 0.04))), Value(0.28), Value(0.022), ({ Value t297369 = listed({TX(17123), TX(17435), TX(17858), TX(17963), TX(17857)}); element(t297369, i_121491); }), G.INK21_6567, Value(0.003)}; invoke(t297367, NM(171), SITE(201570), t297368, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 189604
Value w22815(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121675 = c[0]; 
(void)({ const Value t297956 = p2_121675; ({ const Value t297957[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12121), G.INK21_6567, Value(0.01)}; invoke(t297956, NM(61), SITE(201765), t297957, uint32_t(7)); }); });
{ Box* i_121676 = box(Value(0.0));
for (bool t297958 = false;; t297958 = true) { if (t297958) { i_121676 = box(i_121676->v); (i_121676->v = Value((num(i_121676->v) + 1.0)));
 } if (!less(i_121676->v, Value(7.0), 0)) break;
(void)({ const Value t297959 = p2_121675; ({ const Value t297960[] = {Value((0.14 + (num(i_121676->v) * 0.16))), Value(0.16), Value(function(w22816, "", 1, {Value(reinterpret_cast<uint64_t>(i_121676), 0)}, 2)), Value(0.0)}; invoke(t297959, NM(638), SITE(201766), t297960, uint32_t(4)); }); });
} }
return undefined;
}
// under11 190418
Value w22920(const Call& c) { Globals& G = *now_; (void)c;     Value p_122056 = c[0]; Value q2_122057 = c[1]; Value i_122058 = c[2]; 
Value c2_122059 = ({ const Value t298800[] = {q2_122057, made(SHAPE(1222), {i_122058}), get(p_122056, NM(152), SITE(202220))}; call(G.sheeted_6602, undefined, t298800, uint32_t(3)); });
(void)({ const Value t298801 = p_122056; ({ const Value t298802[] = {Value(0.0), Value((num(({ const Value t298803[] = {made(SHAPE(1222), {i_122058})}; call(G.long3_6579, undefined, t298803, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t298801, NM(239), SITE(202221), t298802, uint32_t(4)); }); });
(void)({ const Value t298804 = get(p_122056, NM(7), SITE(202222)); invoke(t298804, NM(35), SITE(202223), nullptr, uint32_t(0)); });
(void)({ const Value t298805 = get(p_122056, NM(7), SITE(202224)); ({ const Value t298806[] = {Value((1.0 / num(get(p_122056, NM(152), SITE(202225))))), Value(((-1.0) / num(get(p_122056, NM(152), SITE(202226)))))}; invoke(t298805, NM(188), SITE(202227), t298806, uint32_t(2)); }); });
(void)({ const Value t298807 = get(p_122056, NM(7), SITE(202228)); ({ const Value t298808[] = {c2_122059, Value(((-num(get(c2_122059, NM(29), SITE(202229)))) / 2.0)), Value(({ double t298809 = (-num(get(c2_122059, NM(42), SITE(202230)))); (t298809 + (0.06 * num(get(p_122056, NM(152), SITE(202231))))); }))}; invoke(t298807, NM(47), SITE(202232), t298808, uint32_t(3)); }); });
(void)({ const Value t298810 = get(p_122056, NM(7), SITE(202233)); invoke(t298810, NM(40), SITE(202234), nullptr, uint32_t(0)); });
return undefined;
}
// function 190555
Value w22942(const Call& c) { (void)c;   const Value size2_122120 = c.fn->held_()[0]; const Value c2_122121 = c.fn->held_()[1]; const Value s2_122117 = c.fn->held_()[2];  Value p2_122123 = c[0]; 
Value x_122124 = get(p2_122123, NM(7), SITE(202325));
(void)({ const Value t298968 = x_122124; invoke(t298968, NM(35), SITE(202326), nullptr, uint32_t(0)); });
(void)({ const Value t298969 = x_122124; ({ const Value t298970[] = {Value((num(size2_122120) / 20.0)), Value(((-num(size2_122120)) / 20.0))}; invoke(t298969, NM(188), SITE(202327), t298970, uint32_t(2)); }); });
(void)({ const Value t298971 = TX(18215); set(x_122124, NM(26), t298971, SITE(202328)); t298971; });
(void)({ const Value t298972 = c2_122121; set(x_122124, NM(27), t298972, SITE(202329)); t298972; });
(void)({ const Value t298973 = x_122124; ({ const Value t298974[] = {s2_122117, Value(0.0), Value(0.0)}; invoke(t298973, NM(33), SITE(202330), t298974, uint32_t(3)); }); });
(void)({ const Value t298975 = x_122124; invoke(t298975, NM(40), SITE(202331), nullptr, uint32_t(0)); });
return undefined;
}
// garage 190897
Value w23005(const Call& c) { (void)c;     Value q2_122251 = c[0]; 
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2111), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4497), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w23006, "back", 3, {}, 2)), Value(function(w23007, "live", 3, {}, 2)), Value(function(w23011, "over", 3, {}, 2))});
}
// function 191077
Value w23037(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122331 = c[0]; 
return ({ const Value t299712[] = {p2_122331}; call(G.pegboard_2464, undefined, t299712, uint32_t(1)); });
}
// live 191330
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_122428 = c[0]; Value t_122429 = c[1]; Value q3_122430 = c[2]; 
(void)({ const Value t300035[] = {p_122428, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t300037; t300037 = ({ const Value t300039 = ({ const Value t300038 = get(q3_122430, NM(267), SITE(202769)); if (t300038.none()) goto L300036; get(t300038, NM(116), SITE(202770)); }); if (t300039.none()) goto L300036; get(t300039, NM(765), SITE(202771)); }); L300036: t300037; })) ? 7.0 : 0.0)), made(SHAPE(3132), {TX(17872), t_122429})}; call(G.clockface_6641, undefined, t300035, uint32_t(7)); });
Value back6_122431 = ({ const Value t300040 = listed({TX(3248), TX(3235), TX(15230), TX(15136), TX(3160), TX(3161), TX(14972)}); ({ const Value t300041[] = {Value(function(w23076, "", 1, {q3_122430}, 2))}; invoke(t300040, NM(70), SITE(202772), t300041, uint32_t(1)); }); }); Value C7_122433 = listed({TX(17879), TX(18285), TX(17435), TX(1867), TX(18289), TX(4542), TX(5932)});
(void)({ const Value t300042 = back6_122431; ({ const Value t300043[] = {Value(function(w23078, "", 2, {p_122428, C7_122433, q3_122430, t_122429, back6_122431}, 2))}; invoke(t300042, NM(21), SITE(202773), t300043, uint32_t(1)); }); });
(void)({ const Value t300044 = p_122428; ({ const Value t300045[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4064)}; invoke(t300044, NM(61), SITE(202774), t300045, uint32_t(5)); }); });
(void)({ const Value t300046 = p_122428; ({ const Value t300047[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18408)}; invoke(t300046, NM(124), SITE(202775), t300047, uint32_t(2)); }); });
{ double i_122440 = 0.0;
for (; (i_122440 < 10.0); (i_122440 = (i_122440 + 1.0))) {
{
double a2_122441 = (1.25 + (i_122440 * 0.53));
if (((a2_122441 > 3.2) && (a2_122441 < 4.1))) {
continue;
}
(void)({ const Value t300049 = p_122428; ({ const Value t300050[] = {Value(a2_122441), Value(0.755), Value(0.15), Value(0.02), TX(16896)}; invoke(t300049, NM(472), SITE(202776), t300050, uint32_t(5)); }); });
(void)({ const Value t300051 = p_122428; ({ const Value t300052[] = {Value(a2_122441), Value(0.765), Value(0.09), Value(0.015), ({ Value t300053 = listed({TX(17856), TX(4162), TX(17858)}); element(t300053, Jmod(i_122440, 3.0)); }), Value(0.0)}; invoke(t300051, NM(472), SITE(202777), t300052, uint32_t(6)); }); });
(void)({ const Value t300054 = p_122428; ({ const Value t300055[] = {Value((a2_122441 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_122440, 2.0)) ? TX(18409) : TX(17936)), G.INK22_6622, Value(0.01)}; invoke(t300054, NM(61), SITE(202778), t300055, uint32_t(7)); }); });
}
} }
(void)({ const Value t300056 = p_122428; ({ const Value t300057[] = {Value(3.65), Value(0.74), Value(function(w23080, "", 1, {}, 2))}; invoke(t300056, NM(638), SITE(202779), t300057, uint32_t(3)); }); });
for (Walk t300058(listed({Value(2.95), Value(4.35)})); t300058.next();) { Value a2_122443 = t300058.now();
(void)({ const Value t300059 = p_122428; ({ const Value t300060[] = {a2_122443, Value(0.74), Value(function(w23081, "", 1, {}, 2))}; invoke(t300059, NM(638), SITE(202780), t300060, uint32_t(3)); }); });
}
(void)({ const Value t300061 = p_122428; ({ const Value t300062[] = {TX(18410), TX(18411), G.INK22_6622}; invoke(t300061, NM(473), SITE(202781), t300062, uint32_t(3)); }); });
(void)({ const Value t300063[] = {p_122428, t_122429, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6585, undefined, t300063, uint32_t(5)); });
for (Walk t300064(listed({listed({TX(2651), Value(0.5), Value(1.0), TX(17879)}), listed({TX(14949), Value(5.2), Value((-1.0)), TX(4923)}), listed({TX(3052), Value(1.75), Value(1.0), TX(1843)})})); t300064.next();) { const Value t300065 = listOf(t300064.now()); Value who3_122445 = element(t300065, 0.0); Value a2_122446 = element(t300065, 1.0); Value dir_122447 = element(t300065, 2.0); Value c2_122448 = element(t300065, 3.0);
if (truthy(({ const Value t300066 = q3_122430; ({ const Value t300067[] = {who3_122445}; invoke(t300066, NM(84), SITE(202782), t300067, uint32_t(1)); }); }))) {
{
double y_122449 = (equal(who3_122445, TX(2651)) ? 0.0 : (-0.14));
(void)({ const Value t300068 = p_122428; ({ const Value t300069[] = {Value(0.0), Value(y_122449), Value(function(w23082, "", 1, {a2_122446, dir_122447, c2_122448}, 2))}; invoke(t300068, NM(638), SITE(202783), t300069, uint32_t(3)); }); });
(void)({ const Value t300070 = q3_122430; ({ const Value t300071[] = {p_122428, t_122429, who3_122445, a2_122446, ({ Obj* t300072 = object(5); t300072->put(NM(370), dir_122447); t300072->put(NM(818), Value(1.0)); t300072->put(NM(361), (equal(who3_122445, TX(14949)) ? TX(1324) : TX(1467))); copyInto(t300072, (equal(who3_122445, TX(14949)) ? Value(object()) : made(SHAPE(182), {TX(1078)}))); t300072->put(NM(1833), Value(1.0)); Value{t300072}; }), Value(y_122449)}; invoke(t300070, NM(2205), SITE(202784), t300071, uint32_t(6)); }); });
}
}
}
(void)({ const Value t300073[] = {p_122428, Value(6.8), Value((-1.0)), TX(4162)}; call(G.chair2_6647, undefined, t300073, uint32_t(4)); });
(void)({ const Value t300074 = q3_122430; ({ const Value t300075[] = {p_122428, t_122429, TX(2652), Value(6.8), made(SHAPE(3157), {Value((-1.0)), Value(1.0), TX(1324)})}; invoke(t300074, NM(2205), SITE(202785), t300075, uint32_t(5)); }); });
return undefined;
}
// function 191334
Value w23079(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122437 = c.fn->held_()[0]; const Value C7_122433 = c.fn->held_()[1];  Value p2_122438 = c[0]; 
(void)({ const Value t300085 = p2_122438; ({ const Value t300086[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_122437), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_122433, i_122437), G.INK22_6622, Value((truthy(Jmod(num(i_122437), 2.0)) ? 0.06 : 0.01))}; invoke(t300085, NM(61), SITE(202791), t300086, uint32_t(7)); }); });
if ((Jmod(num(i_122437), 3.0) == 0.0)) {
for (Walk t300087(listed({Value((-0.09)), Value(0.06)})); t300087.next();) { Value x_122439 = t300087.now();
(void)({ const Value t300088 = p2_122438; ({ const Value t300089[] = {x_122439, Value(0.5), Value(0.04), Value(0.4), TX(18412), Value(0.0)}; invoke(t300088, NM(61), SITE(202792), t300089, uint32_t(6)); }); });
}
}
return undefined;
}
// function 191538
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122546 = c[0]; 
(void)({ const Value t300274 = p2_122546; ({ const Value t300275[] = {Value((-0.1)), Value(0.02), Value(G.w9_6673), Value(0.16), ({ const Value t300276 = p2_122546; ({ const Value t300277[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300276, NM(127), SITE(202887), t300277, uint32_t(7)); }); })}; invoke(t300274, NM(61), SITE(202888), t300275, uint32_t(5)); }); });
{ double i_122547 = 0.0;
for (; (i_122547 < 30.0); (i_122547 = (i_122547 + 1.0))) {
(void)({ const Value t300279 = p2_122546; ({ const Value t300280[] = {Value((num(({ const Value t300281[] = {Value(i_122547), Value(3.0)}; call(G.hash_268, undefined, t300281, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t300282[] = {Value(i_122547), Value(4.0)}; call(G.hash_268, undefined, t300282, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t300283[] = {Value(i_122547), Value(5.0)}; call(G.hash_268, undefined, t300283, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t300284[] = {Value(i_122547), Value(6.0)}; call(G.hash_268, undefined, t300284, uint32_t(2)); }))))), (truthy(Jmod(i_122547, 3.0)) ? TX(18131) : TX(18132)), Value(0.0)}; invoke(t300279, NM(472), SITE(202889), t300280, uint32_t(6)); }); });
} }
return undefined;
}
// what 191751
Value w23155(const Call& c) { (void)c;     Value p2_122690 = c[0]; Value h4_122691 = c[1]; 
return ({ const Value t300668 = p2_122690; ({ const Value t300669[] = {add(element(h4_122691, 0.0), Value(0.1)), Value((num(element(h4_122691, 1.0)) - 0.09)), Value(function(w23156, "", 1, {}, 2))}; invoke(t300668, NM(638), SITE(203069), t300669, uint32_t(3)); }); });
}
// live 191806
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value p_122729 = c[0]; Value t_122730 = c[1]; Value q3_122731 = c[2]; 
double y_122732 = 0.16; double v_122733 = (truthy(get(q3_122731, NM(757), SITE(203108))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_122730) / 7.0))))); double spin_122734 = (less(t_122730, Value(7.0), 0) ? ({ double t300759 = (9.0 * num(t_122730)); (t300759 - (((9.0 * num(t_122730)) * num(t_122730)) / 14.0)); }) : 31.5);
(void)({ const Value t300760 = p_122729; ({ const Value t300761[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t300760, NM(239), SITE(203109), t300761, uint32_t(4)); }); });
(void)({ const Value t300762 = p_122729; ({ const Value t300763[] = {Value(0.98), Value((y_122732 - 0.04)), Value(function(w23169, "", 1, {Value(spin_122734)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t300762, NM(638), SITE(203110), t300763, uint32_t(6)); }); });
{ double i_122736 = 0.0;
for (; (i_122736 < 9.0); (i_122736 = (i_122736 + 1.0))) {
{
double a2_122737 = (0.2 + (i_122736 * 0.2));
(void)({ const Value t300765 = p_122729; ({ const Value t300766[] = {listed({listed({Value(a2_122737), Value((-0.05))}), listed({Value(((a2_122737 + 0.03) + (0.01 * num(({ const Value t300767[] = {add(t_122730, Value(i_122736))}; call(G.sin12_6625, undefined, t300767, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t300768[] = {Value(i_122736), Value(2.0)}; call(G.hash_268, undefined, t300768, uint32_t(2)); })))))})}), (truthy(Jmod(i_122736, 2.0)) ? TX(18531) : TX(18526)), Value(0.012)}; invoke(t300765, NM(117), SITE(203111), t300766, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 192661
Value w23323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204031)))) {
return Value(false);
}
if (truthy(({ const Value t302036 = get(self, NM(2251), SITE(204032)); !truthy(t302036) ? t302036 : lengthOf(get(self, NM(210), SITE(204033)), SITE(204034)); }))) {
(void)({ const Value t302037 = self; invoke(t302037, NM(292), SITE(204035), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t302038 = self; invoke(t302038, NM(1064), SITE(204036), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 192779
Value w23353(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_123265 = c.fn->held_()[0];  const Value t302225 = listOf(c[0]); Value w_123266 = element(t302225, 0.0); Value t_123267 = element(t302225, 1.0); Value k_123268 = c[1]; 
return (truthy(w_123266) ? glue({TX(2862), (equal(({ Value t302234; t302234 = ({ const Value t302236 = ({ Value t302235 = get(b_123265, NM(117), SITE(204214)); element(t302235, (num(k_123268) - 1.0)); }); if (t302236.none()) goto L302233; element(t302236, 0.0); }); L302233: t302234; }), w_123266) ? TX(2) : glue({TX(14165), ({ const Value t302226 = self; ({ const Value t302227[] = {({ const Value t302232 = ({ const Value t302231 = ({ Value t302229; t302229 = ({ const Value t302230 = element(G.RIVALS_5820, w_123266); if (t302230.none()) goto L302228; get(t302230, NM(126), SITE(204212)); }); L302228: t302229; }); truthy(t302231) ? t302231 : element(G.PEOPLE2_5731, w_123266); }); truthy(t302232) ? t302232 : w_123266; })}; invoke(t302226, NM(140), SITE(204213), t302227, uint32_t(1)); }); }), TX(6835)})), ({ const Value t302237 = self; ({ const Value t302238[] = {t_123267}; invoke(t302237, NM(140), SITE(204215), t302238, uint32_t(1)); }); }), TX(2804)}) : glue({TX(18683), ({ const Value t302239 = self; ({ const Value t302240[] = {t_123267}; invoke(t302239, NM(140), SITE(204216), t302240, uint32_t(1)); }); }), TX(2804)}));
}
// function 192782
Value w23355(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_123270 = c.fn->held_()[0];  Value v_123271 = c[0]; Value k_123272 = c[1]; 
return glue({TX(14833), (truthy(duel_123270) ? element(listed({TX(18685), TX(18686)}), k_123272) : ({ const Value t302245[] = {({ Value t302246 = G.NTH2_5732; element(t302246, add(k_123272, Value(1.0))); })}; call(G.cap4_6697, undefined, t302245, uint32_t(1)); })), TX(14165), ({ const Value t302247[] = {v_123271}; call(G.___6696, undefined, t302247, uint32_t(1)); }), TX(18687)});
}
// gantry 193083
Value w23405(const Call& c) { Globals& G = *now_; (void)c;     Value p_123501 = c[0]; Value a2_123502 = c[1]; Value b_123503 = c[2]; Value y_123504 = c[3]; Value text2_123505 = c[4]; 
for (Walk t302768(listed({a2_123502, b_123503})); t302768.next();) { Value x_123506 = t302768.now();
(void)({ const Value t302769 = p_123501; ({ const Value t302770[] = {Value((num(x_123506) - 0.05)), Value(G.FAR16_6711), Value(0.1), Value((num(y_123504) - G.FAR16_6711)), TX(4471), G.INK23_6705, Value(0.012)}; invoke(t302769, NM(61), SITE(204568), t302770, uint32_t(7)); }); });
}
(void)({ const Value t302771 = p_123501; ({ const Value t302772[] = {Value((num(a2_123502) - 0.1)), y_123504, Value(((num(b_123503) - num(a2_123502)) + 0.2)), Value(0.42), TX(18845), G.INK23_6705, Value(0.014)}; invoke(t302771, NM(61), SITE(204569), t302772, uint32_t(7)); }); });
{ double i_123507 = 0.0;
for (; (i_123507 < 2.0); (i_123507 = (i_123507 + 1.0))) {
{ double j_123508 = 0.0;
for (; ({ double t302775 = j_123508; (t302775 < std::ceil((((num(b_123503) - num(a2_123502)) + 0.2) / 0.14))); }); (j_123508 = (j_123508 + 1.0))) {
if (truthy(Jmod(({ double t302776 = i_123507; (t302776 + j_123508); }), 2.0))) {
(void)({ const Value t302777 = p_123501; ({ const Value t302778[] = {Value(({ double t302779 = (num(a2_123502) - 0.1); (t302779 + (j_123508 * 0.14)); })), ({ Value t302780 = add(y_123504, Value(0.28)); add(t302780, Value((i_123507 * 0.07))); }), Value(Jmin(0.14, ({ Value t302782 = add(b_123503, Value(0.1)); (num(t302782) - ({ double t302781 = (num(a2_123502) - 0.1); (t302781 + (j_123508 * 0.14)); })); }))), Value(0.07), TX(18841), Value(0.0)}; invoke(t302777, NM(61), SITE(204570), t302778, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t302783 = p_123501; ({ const Value t302784[] = {text2_123505, Value((num(add(a2_123502, b_123503)) / 2.0)), add(y_123504, Value(0.06)), Value(0.2), TX(18846)}; invoke(t302783, NM(174), SITE(204571), t302784, uint32_t(5)); }); });
return undefined;
}
// grid 193164
Value w23427(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123571 = c[0]; 
Value A3_123572 = ({ Arr* t302904 = array(2); t302904->push(get(q2_123571, NM(1077), SITE(204620))); spread(t302904, get(q2_123571, NM(2211), SITE(204621))); Value{t302904}; }); double m3_123573 = num(({ const Value t302905 = global(NM(14), SITE(204622)); ({ Arr* t302906 = array(1); spread(t302906, ({ const Value t302907 = A3_123572; ({ const Value t302908[] = {G.long3_6579}; invoke(t302907, NM(16), SITE(204623), t302908, uint32_t(1)); }); })); const Value t302906r = invoke(t302905, NM(130), SITE(204624), t302906->a, uint32_t(t302906->n)); keep(t302906); t302906r; }); })); bool few2_123574 = less(lengthOf(A3_123572, SITE(204625)), Value(3.0), 0); double gap3_123575 = (m3_123573 * 1.24); double W9_123576 = Jmax((few2_123574 ? 9.6 : 13.2), (((few2_123574 ? 1.62 : 2.9) * m3_123573) + 2.5)); double X_123577 = (W9_123576 - 1.9);
return ({ const Value t302909[] = {q2_123571, Value(W9_123576), made(SHAPE(3240), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5031), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5031), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23428, "back", 1, {Value(X_123577), Value(W9_123576)}, 2)), Value(function(w23429, "live", 2, {q2_123571, Value(W9_123576), Value(X_123577), Value(gap3_123575)}, 2))})}; call(G.base10_6756, undefined, t302909, uint32_t(3)); });
}
// me 193629
Value w23518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123785 = ({ const Value t303464 = get(f5970(get(self, NM(103), SITE(204944))), NM(1146), SITE(204945)); truthy(t303464) ? t303464 : element(get(get(self, NM(103), SITE(204946)), NM(1516), SITE(204947)), 0.0); });
return (truthy(c2_123785) ? made(SHAPE(1201), {get(c2_123785, NM(532), SITE(204948)), ({ const Value t303465[] = {c2_123785}; call(G.coatOf2_5846, undefined, t303465, uint32_t(1)); })}) : null);
}
// thumbs 194217
Value w23663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_124085 = c[0]; Value c2_124086 = c[1]; Value shift_124087 = c[2]; 
double L5_124088 = (truthy(get(c2_124086, NM(12), SITE(206286))) ? 47.0 : 3.0); double R6_124089 = (truthy(get(c2_124086, NM(12), SITE(206287))) ? 3.0 : 47.0); Value on14_124090 = element(made(SHAPE(3274), {({ Arr* t304702 = array(2); t304702->push(TX(1961)); spread(t304702, (equal(get(c2_124086, NM(488), SITE(206288)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304702}; }), listed({TX(72)}), ({ Arr* t304703 = array(3); t304703->push(TX(199)); t304703->push(TX(74)); spread(t304703, (equal(get(c2_124086, NM(488), SITE(206289)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304703}; }), ({ Arr* t304704 = array(3); t304704->push(TX(74)); t304704->push(TX(199)); spread(t304704, (equal(get(c2_124086, NM(488), SITE(206290)), Value(2.0)) ? listed({TX(2585)}) : Value(array()))); Value{t304704}; }), (equal(get(c2_124086, NM(488), SITE(206291)), Value(2.0)) ? listed({TX(199), TX(2687), TX(6148)}) : listed({TX(199), TX(2687)})), (truthy(shift_124087) ? listed({TX(74), TX(2585)}) : listed({TX(74)}))}), n3_124085); Value up6_124091 = (truthy(({ const Value t304705 = shift_124087; !truthy(t304705) ? t304705 : Value(!truthy(get(c2_124086, NM(450), SITE(206292)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_124092 = (truthy(shift_124087) ? (truthy(get(c2_124086, NM(450), SITE(206293))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_124093 = Value(function(w23664, "box11", 4, {on14_124090}, 2));
return glue({TX(19082), ({ const Value t304706[] = {Value(L5_124088), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_124085, TX(14434)) ? TX(5266) : TX(2))}; call(box11_124093, undefined, t304706, uint32_t(4)); }), (truthy(shift_124087) ? ({ const Value t304707[] = {Value(L5_124088), up6_124091, TX(2585), TX(2974)}; call(box11_124093, undefined, t304707, uint32_t(4)); }) : TX(2)), ({ const Value t304708[] = {Value(L5_124088), br_124092, TX(74), TX(5469)}; call(box11_124093, undefined, t304708, uint32_t(4)); }), ({ const Value t304709[] = {Value(R6_124089), listed({Value(3.0), Value(10.0)}), TX(1961), (equal(n3_124085, TX(4879)) ? TX(2927) : TX(2))}; call(box11_124093, undefined, t304709, uint32_t(4)); }), ({ const Value t304710[] = {Value(R6_124089), listed({Value(16.0), Value(34.0)}), TX(199), TX(5468)}; call(box11_124093, undefined, t304710, uint32_t(4)); }), TX(5180)});
}
// function 194261
Value w23695(const Call& c) { Globals& G = *now_; (void)c;     Value t_124154 = c[0]; 
return glue({TX(18962), ({ const Value t304883[] = {get(t_124154, NM(107), SITE(206495))}; call(G.h3_6769, undefined, t304883, uint32_t(1)); }), TX(18961), (truthy(lengthOf(get(t_124154, NM(871), SITE(206499)), SITE(206500))) ? glue({TX(19134), ({ const Value t304886 = ({ const Value t304884 = get(t_124154, NM(871), SITE(206496)); ({ const Value t304885[] = {Value(function(w23696, "", 1, {}, 2))}; invoke(t304884, NM(16), SITE(206497), t304885, uint32_t(1)); }); }); ({ const Value t304887[] = {TX(2)}; invoke(t304886, NM(17), SITE(206498), t304887, uint32_t(1)); }); }), TX(2952)}) : TX(19135)), TX(2849)});
}
// here 194264
Value w23698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124157 = c[0]; 
Value who3_124158 = ({ const Value t304892 = ({ Value t304891 = made(SHAPE(1189), {TX(3155)}); element(t304891, get(get(self, NM(606), SITE(206502)), NM(647), SITE(206503))); }); truthy(t304892) ? t304892 : get(get(self, NM(606), SITE(206504)), NM(647), SITE(206505)); }); Value heard_124159 = ({ const Value t304893 = get(v_124157, NM(2186), SITE(206506)); ({ const Value t304894[] = {Value(function(w23699, "", 1, {}, 2))}; invoke(t304893, NM(208), SITE(206507), t304894, uint32_t(1)); }); }); Value l_124161 = Value(array());
if (!truthy(heard_124159)) {
return TX(2);
}
for (Walk t304895(get(v_124157, NM(2186), SITE(206508))); t304895.next();) { Value g_124172 = t304895.now();
for (Walk t304896(get(g_124172, NM(2183), SITE(206509))); t304896.next();) { Value c2_124173 = t304896.now();
if (truthy(({ const Value t304897 = get(c2_124173, NM(1140), SITE(206510)); !truthy(t304897) ? t304897 : Value(equal(f23700(get(c2_124173, NM(1140), SITE(206511))), who3_124158)); }))) {
{
Value k_124174 = element(get(c2_124173, NM(1140), SITE(206512)), 0.0);
(void)({ const Value t304898 = l_124161; ({ const Value t304899[] = {({ Obj* t304900 = object(3); copyInto(t304900, c2_124173); t304900->put(NM(717), (!equal(k_124174, TX(1080)) ? get(c2_124173, NM(717), SITE(206513)) : (equal(who3_124158, TX(3155)) ? ({ const Value t304901 = get(c2_124173, NM(717), SITE(206514)); ({ const Value t304902[] = {regex(TX(19136), ""), TX(2)}; invoke(t304901, NM(1662), SITE(206515), t304902, uint32_t(2)); }); }) : (truthy(({ const Value t304903 = regex(TX(19138), ""); ({ const Value t304904[] = {get(c2_124173, NM(717), SITE(206516))}; invoke(t304903, NM(72), SITE(206517), t304904, uint32_t(1)); }); })) ? TX(19137) : TX(2))))); t304900->put(NM(2184), (equal(k_124174, TX(1080)) ? get(g_124172, NM(107), SITE(206518)) : (equal(k_124174, TX(4838)) ? glue({element(({ const Value t304905 = get(c2_124173, NM(2184), SITE(206519)); ({ const Value t304906[] = {TX(1)}; invoke(t304905, NM(20), SITE(206520), t304906, uint32_t(1)); }); }), 0.0), TX(19139)}) : (equal(k_124174, TX(4837)) ? element(({ const Value t304907 = get(c2_124173, NM(2184), SITE(206521)); ({ const Value t304908[] = {TX(3851)}; invoke(t304907, NM(20), SITE(206522), t304908, uint32_t(1)); }); }), 0.0) : (equal(k_124174, TX(3140)) ? glue({TX(19140), element(({ const Value t304909 = get(g_124172, NM(39), SITE(206523)); ({ const Value t304910[] = {TX(2884)}; invoke(t304909, NM(20), SITE(206524), t304910, uint32_t(1)); }); }), 0.0)}) : get(c2_124173, NM(2184), SITE(206525))))))); Value{t304900}; })}; invoke(t304898, NM(2), SITE(206526), t304899, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t304913 = ({ const Value t304911 = get(heard_124159, NM(2183), SITE(206527)); ({ const Value t304912[] = {Value(function(w23701, "", 1, {who3_124158}, 2))}; invoke(t304911, NM(70), SITE(206528), t304912, uint32_t(1)); }); }); set(heard_124159, NM(2183), t304913, SITE(206529)); t304913; });
if (equal(who3_124158, TX(3155))) {
(void)({ const Value t304916 = ({ const Value t304914 = get(v_124157, NM(2186), SITE(206530)); ({ const Value t304915[] = {Value(function(w23702, "", 1, {}, 2))}; invoke(t304914, NM(70), SITE(206531), t304915, uint32_t(1)); }); }); set(v_124157, NM(2186), t304916, SITE(206532)); t304916; });
}
(void)({ const Value t304917 = l_124161; ({ const Value t304918[] = {Value(function(w23703, "", 2, {}, 2))}; invoke(t304917, NM(78), SITE(206533), t304918, uint32_t(1)); }); });
Value name_124162 = ({ Value t304920; t304920 = element(({ const Value t304922 = ({ const Value t304921 = element(G.HANDS_5801, who3_124158); if (t304921.none()) goto L304919; get(t304921, NM(91), SITE(206534)); }); ({ const Value t304923[] = {TX(67)}; invoke(t304922, NM(20), SITE(206535), t304923, uint32_t(1)); }); }), 0.0); L304919: t304920; }); Value head6_124163 = (equal(who3_124158, TX(3155)) ? TX(19141) : glue({TX(19142), name_124162, TX(19143)})); Value text2_124164 = get(heard_124159, NM(39), SITE(206536)); Value risk_124165 = ({ Arr* t304924 = array(1); spread(t304924, ({ const Value t304925[] = {({ const Value t304928 = ({ const Value t304926 = l_124161; ({ const Value t304927[] = {Value(function(w23704, "", 1, {}, 2))}; invoke(t304926, NM(70), SITE(206537), t304927, uint32_t(1)); }); }); ({ const Value t304929[] = {Value(function(w23705, "", 1, {}, 2))}; invoke(t304928, NM(16), SITE(206538), t304929, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206539)), t304925, uint32_t(1)); })); Value{t304924}; }); Value once3_124166 = (!equal(who3_124158, TX(3155)) ? get(element(G.HANDS_5801, who3_124158), NM(49), SITE(206540)) : (equal(lengthOf(risk_124165, SITE(206541)), Value(1.0)) ? element(risk_124165, 0.0) : TX(2))); Value mine7_124167 = (truthy(({ const bool t304933 = equal(who3_124158, TX(3155)); !t304933 ? Value(t304933) : once3_124166; })) ? glue({TX(19144), ({ const Value t304930 = element(once3_124166, 0.0); invoke(t304930, NM(2208), SITE(206542), nullptr, uint32_t(0)); }), ({ const Value t304931 = once3_124166; ({ const Value t304932[] = {Value(1.0)}; invoke(t304931, NM(74), SITE(206543), t304932, uint32_t(1)); }); })}) : once3_124166);
if (truthy(({ const bool t304934 = equal(who3_124158, TX(3155)); !t304934 ? Value(t304934) : once3_124166; }))) {
{
for (Walk t304935(l_124161); t304935.next();) { Value c2_124181 = t304935.now();
if (equal(get(c2_124181, NM(717), SITE(206544)), once3_124166)) {
(void)({ const Value t304936 = TX(2); set(c2_124181, NM(717), t304936, SITE(206545)); t304936; });
}
}
}
}
Value first4_124168 = ({ const Value t304937 = l_124161; ({ const Value t304938[] = {Value(0.0), Value(5.0)}; invoke(t304937, NM(74), SITE(206546), t304938, uint32_t(2)); }); }); Value more8_124169 = ({ const Value t304939 = l_124161; ({ const Value t304940[] = {Value(5.0)}; invoke(t304939, NM(74), SITE(206547), t304940, uint32_t(1)); }); });
(void)({ const Value t304941 = TX(2); set(heard_124159, NM(39), t304941, SITE(206548)); t304941; });
(void)({ const Value t304942 = TX(19145); set(heard_124159, NM(107), t304942, SITE(206549)); t304942; });
return glue({TX(19146), ({ const Value t304943[] = {head6_124163}; call(G.h3_6769, undefined, t304943, uint32_t(1)); }), TX(18982), ({ const Value t304944[] = {text2_124164}; call(G.h3_6769, undefined, t304944, uint32_t(1)); }), TX(2804), (truthy(({ const Value t304946 = lengthOf(l_124161, SITE(206550)); !truthy(t304946) ? t304946 : mine7_124167; })) ? glue({TX(2862), ({ const Value t304945[] = {mine7_124167}; call(G.h3_6769, undefined, t304945, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t304948 = lengthOf(l_124161, SITE(206551)); truthy(t304948) ? t304948 : Value(equal(who3_124158, TX(3155))); })) ? TX(2) : glue({TX(19147), ({ const Value t304947[] = {name_124162}; call(G.h3_6769, undefined, t304947, uint32_t(1)); }), TX(19148)})), ({ const Value t304951 = ({ const Value t304949 = first4_124168; ({ const Value t304950[] = {Value(function(w23706, "", 1, {self}, 2))}; invoke(t304949, NM(16), SITE(206552), t304950, uint32_t(1)); }); }); ({ const Value t304952[] = {TX(2)}; invoke(t304951, NM(17), SITE(206553), t304952, uint32_t(1)); }); }), (truthy(lengthOf(more8_124169, SITE(206556))) ? ({ const Value t304953 = self; ({ const Value t304954[] = {glue({TX(19149), who3_124158}), TX(19150), Value(toStr(lengthOf(more8_124169, SITE(206554)))), TX(2), Value(function(w23707, "", 0, {more8_124169, self}, 2)), Value(true)}; invoke(t304953, NM(4510), SITE(206555), t304954, uint32_t(6)); }); }) : TX(2)), TX(2849)});
}
// once 194358
Value w23725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124214 = c[0]; Value who3_124215 = c[1]; Value text2_124216 = c[2]; 
Value k_124217 = add(add(scene3_124214, who3_124215), text2_124216);
if (equal(k_124217, get(self, NM(2253), SITE(206735)))) {
return Value(0.0);
}
(void)({ const Value t305150 = k_124217; set(self, NM(2253), t305150, SITE(206736)); t305150; });
return ({ const Value t305151 = self; ({ const Value t305152[] = {scene3_124214, who3_124215, text2_124216}; invoke(t305151, NM(1182), SITE(206737), t305152, uint32_t(3)); }); });
}
// function 195530
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6877 = false);
(void)f6858(Value(false));
return undefined;
}
// nextMuch 196107
Value w23933(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124476 = call(G.muchKey_7008, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t306501 = !truthy(k_124476); t306501 ? Value(t306501) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t306503 = get(G.S43_6810, NM(233), SITE(208032)); ({ const double t306502 = Jmod(num(add(element(get(G.S43_6810, NM(233), SITE(208031)), k_124476), Value(1.0))), 4.0); put(t306503, k_124476, Value(t306502)); t306502; }); });
(void)({ const Value t306504 = G.store4_5170; ({ const Value t306505[] = {TX(771), get(G.S43_6810, NM(233), SITE(208033))}; invoke(t306504, NM(76), SITE(208034), t306505, uint32_t(2)); }); });
(void)f6859();
(void)({ const Value t306506[] = {({ Value t306507 = G.MUCH_7007; element(t306507, element(get(G.S43_6810, NM(233), SITE(208035)), k_124476)); }), TX(19295)}; call(G.showEar_6998, undefined, t306506, uint32_t(2)); });
if ((equal(G.sheet9_7036, TX(19296)) || equal(G.sheet9_7036, TX(5093)))) {
(void)f6869(G.sheet9_7036, Value(true));
}
return undefined;
}
// function 196506
Value w24040(const Call& c) { Globals& G = *now_; (void)c;     const Value t307049 = listOf(c[0]); Value n3_124639 = element(t307049, 0.0); 
Value c2_124640 = add(TX(74), n3_124639); Value d_124641 = ({ const Value t307050[] = {c2_124640}; call(G.doing_7078, undefined, t307050, uint32_t(1)); });
return glue({TX(19589), c2_124640, TX(5155), (equal(G.chosen_7076, c2_124640) ? TX(2613) : TX(2)), TX(19590), ({ const Value t307053 = ({ const Value t307051 = G.pad2_7200; ({ const Value t307052[] = {c2_124640}; invoke(t307051, NM(91), SITE(208527), t307052, uint32_t(1)); }); }); ({ const Value t307054[] = {TX(19591), TX(2)}; invoke(t307053, NM(1662), SITE(208528), t307054, uint32_t(2)); }); }), TX(19592), ({ const Value t307059 = ({ const Value t307057 = ({ const Value t307055 = d_124641; ({ const Value t307056[] = {Value(function(w24041, "", 1, {}, 2))}; invoke(t307055, NM(16), SITE(208529), t307056, uint32_t(1)); }); }); ({ const Value t307058[] = {TX(2835)}; invoke(t307057, NM(17), SITE(208530), t307058, uint32_t(1)); }); }); truthy(t307059) ? t307059 : TX(19593); }), TX(19028)});
}
// function 196858
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307762 = G.pa_6792; ({ const Value t307763[] = {Value(2.0), TX(19183)}; invoke(t307762, NM(1182), SITE(209083), t307763, uint32_t(2)); }); });
}
// open9 197636
Value w24228(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308125 = get(G.S43_6810, NM(2558), SITE(209444)); !truthy(t308125) ? t308125 : Value(!truthy(get(({ const Value t308124[] = {TX(5066)}; call(G.__6783, undefined, t308124, uint32_t(1)); }), NM(1167), SITE(209445)))); });
}
// function 197727
Value w24247(const Call& c) { (void)c;     Value e_124872 = c[0]; 
return ({ const Value t308279 = e_124872; ({ const Value t308280[] = {TX(19355)}; invoke(t308279, NM(2579), SITE(209540), t308280, uint32_t(1)); }); });
}
// function 197796
Value w24279(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308375[] = {Value(true)}; call(G.horn2_6936, undefined, t308375, uint32_t(1)); });
}
// topped 198170
Value w24326(const Call& c) { Globals& G = *now_; (void)c;     Value t_124947 = c[0]; 
Value now5_124948 = ({ const Value t308617 = global(NM(218), SITE(209800)); invoke(t308617, NM(219), SITE(209801), nullptr, uint32_t(0)); }); Value on14_124949 = ({ const Value t308625 = ({ const Value t308624 = ({ const Value t308622 = ({ const Value t308621 = ({ const Value t308620 = ({ const Value t308619 = ({ const Value t308618 = get(get(G.S43_6810, NM(2548), SITE(209802)), NM(63), SITE(209803)); !truthy(t308618) ? t308618 : Value(!equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t308619) ? t308619 : Value(!truthy(get(get(G.S43_6810, NM(1146), SITE(209804)), NM(411), SITE(209805)))); }); !truthy(t308620) ? t308620 : Value(less(get(t_124947, NM(2007), SITE(209806)), Value(0.0), 1)); }); !truthy(t308621) ? t308621 : Value(less(get(G.S43_6810, NM(2027), SITE(209807)), Value(0.5), 1)); }); !truthy(t308622) ? t308622 : Value(less(get(t_124947, NM(38), SITE(209808)), Value(0.0), 1)); }); !truthy(t308624) ? t308624 : Value(({ Value t308623 = get(t_124947, NM(38), SITE(209809)); less(t308623, lengthOf(get(get(G.S43_6810, NM(1146), SITE(209810)), NM(2026), SITE(209811)), SITE(209812)), 0); })); }); !truthy(t308625) ? t308625 : Value(!truthy(get(t_124947, NM(2608), SITE(209813)))); });
if (!truthy(on14_124949)) {
{
if ((((num(now5_124948) - num(G.topAt2_7227)) > 400.0) && !less(get(t_124947, NM(2007), SITE(209814)), Value(0.0), 1))) {
(void)(G.topAt2_7227 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t308626 = G.topAt2_7227; if (!truthy(t308626)) { t308626 = now5_124948; G.topAt2_7227 = t308626; } t308626; });
return Value(((num(now5_124948) - num(G.topAt2_7227)) > 700.0));
}
// onmessage 199025
Value w24376(const Call& c) { Globals& G = *now_; (void)c;     Value e_125005 = c[0]; 
if (truthy(get(get(e_125005, NM(235), SITE(210042)), NM(2269), SITE(210043)))) {
{
(void)(G.open10_7247 = Value(({ Value t308832 = G.open10_7247; (num(t308832) - num(get(get(e_125005, NM(235), SITE(210044)), NM(2269), SITE(210045)))); })));
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7256 = ({ const Value t308833 = G.row8_7256; ({ const Value t308834[] = {Value(function(w24377, "", 0, {e_125005}, 2))}; invoke(t308833, NM(1340), SITE(210046), t308834, uint32_t(1)); }); }));
return undefined;
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w159, "carlines.js:79 function"},
{(const void*)f185, "bones.js:11 pose"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)w444, "germanykit.js:31 function"},
{(const void*)f487, "germanyview.js:105 dyke"},
{(const void*)w659, "road.js:143 function"},
{(const void*)w666, "road.js:143 function"},
{(const void*)f708, "road.js:34 levelOf2"},
{(const void*)f826, "townfolk.js:31 one5"},
{(const void*)f870, "roadlean.js:36 trip"},
{(const void*)f978, "figure.js:162 arm3"},
{(const void*)w1039, "figure.js:211 bigball"},
{(const void*)w1126, "fauna.js:222 eyeAt"},
{(const void*)w1190, "stationroom.js:15 function"},
{(const void*)w1400, "stationlocal.js:81 function"},
{(const void*)g1403, "stationlocal.js:84 function"}, {(const void*)w1403, "stationlocal.js:84 function"},
{(const void*)g1635, "stationwild.js:55 function"}, {(const void*)w1635, "stationwild.js:55 function"},
{(const void*)g1717, "stationrest.js:55 function"}, {(const void*)w1717, "stationrest.js:55 function"},
{(const void*)w1861, "stationmoon.js:20 function"},
{(const void*)w1886, "stationmoon.js:31 function"},
{(const void*)w1976, "cloudpaint.js:28 heaps"},
{(const void*)f1990, "leaf.js:8 clean"},
{(const void*)w2048, "weatherview.js:22 function"},
{(const void*)w2111, "roadcut.js:48 function"},
{(const void*)w2259, "light.js:140 function"},
{(const void*)f2278, "roadview.js:172 h4"},
{(const void*)f2334, "roadview.js:413 drifts"},
{(const void*)f2342, "roadview.js:422 hi"},
{(const void*)f2402, "roadview.js:537 grow3"}, {(const void*)w2402, "roadview.js:537 grow3"},
{(const void*)w2481, "roadview.js:675 function"},
{(const void*)f2502, "roadview.js:744 bays2"},
{(const void*)w2512, "roadview.js:750 function"},
{(const void*)f2594, "roadview.js:197 fan2"},
{(const void*)w2596, "roadview.js:201 function"},
{(const void*)f2624, "roadview.js:220 keep4"}, {(const void*)w2624, "roadview.js:220 keep4"},
{(const void*)f2649, "roadview.js:313 inCut"},
{(const void*)f2661, "roadview.js:327 shoreFrom"},
{(const void*)f2719, "roadview.js:937 at19"},
{(const void*)f2771, "alpsland.js:81 h4"},
{(const void*)f2799, "nevadaview.js:115 over9"}, {(const void*)w2799, "nevadaview.js:115 over9"},
{(const void*)f2833, "nevadaview.js:323 boards12"},
{(const void*)f3079, "africamarket.js:63 hall5"},
{(const void*)f3090, "africamarket.js:89 mat5"}, {(const void*)w3090, "africamarket.js:89 mat5"},
{(const void*)f3108, "asiaview.js:116 out10"},
{(const void*)w3134, "asiaview.js:172 function"},
{(const void*)f3154, "asiaview.js:201 tar"}, {(const void*)w3154, "asiaview.js:201 tar"},
{(const void*)w3204, "asiaplaces.js:89 function"},
{(const void*)f3331, "floridaview.js:340 conch"}, {(const void*)w3331, "floridaview.js:340 conch"},
{(const void*)w3360, "floridaplaces.js:96 function"},
{(const void*)w3368, "floridaplaces.js:116 function"},
{(const void*)w3473, "mooncity.js:82 function"},
{(const void*)w3506, "mooncity.js:111 function"},
{(const void*)w3542, "mooncity.js:143 function"},
{(const void*)f3543, "mooncity.js:143 t"},
{(const void*)f3615, "mooncity.js:234 streetPieces"},
{(const void*)f3681, "moonlockview.js:95 at19"},
{(const void*)f3720, "dreamview.js:33 r4"},
{(const void*)f3740, "dreamview.js:89 Hs"},
{(const void*)w3783, "japankit.js:154 function"},
{(const void*)w3812, "japantokyo.js:15 function"},
{(const void*)w3843, "japantokyo.js:101 function"},
{(const void*)w3853, "japantokyo.js:131 function"},
{(const void*)f3854, "japantokyo.js:135 flats_"}, {(const void*)w3854, "japantokyo.js:135 flats_"},
{(const void*)w3876, "japantokyo.js:161 function"},
{(const void*)w3945, "japantowns.js:24 function"},
{(const void*)w3973, "japansights.js:45 function"},
{(const void*)w4016, "japanplaces.js:91 function"},
{(const void*)f4074, "coarse.js:63 crops"},
{(const void*)f4099, "bridges.js:16 e"},
{(const void*)w4140, "earth.js:47 function"},
{(const void*)w4183, "earth.js:85 function"},
{(const void*)w4233, "gorge.js:46 function"},
{(const void*)f4447, "sites.js:292 glider"},
{(const void*)w4455, "sites.js:312 function"},
{(const void*)f4535, "canyon.js:36 temples"},
{(const void*)f4550, "stop.js:20 verge5"},
{(const void*)w4632, "form3.js:146 function"},
{(const void*)w4649, "form3.js:158 function"},
{(const void*)f4800, "storypeople.js:16 P15"},
{(const void*)w4813, "storypeople.js:37 function"},
{(const void*)f4971, "cliffs.js:15 X"},
{(const void*)w5060, "solid.js:9 draw"},
{(const void*)f5103, "solid.js:49 soft9"},
{(const void*)w5166, "solid.js:81 function"},
{(const void*)w5314, "pits.js:13 function"},
{(const void*)w5324, "rear.js:30 function"},
{(const void*)w5509, "board.js:83 function"},
{(const void*)w5722, "careerroad.js:21 function"},
{(const void*)w5892, "career.js:723 function"},
{(const void*)w5923, "career.js:804 function"},
{(const void*)w6103, "shopmarta.js:18 function"},
{(const void*)w6121, "shopunder.js:19 function"},
{(const void*)w6133, "shopunder.js:33 at"},
{(const void*)f6190, "shopollie.js:89 dim15"},
{(const void*)f6202, "shopollie.js:127 idle2"}, {(const void*)w6202, "shopollie.js:127 idle2"},
{(const void*)w6245, "shopdrive.js:37 function"},
{(const void*)w6247, "shopdrive.js:37 function"},
{(const void*)w6269, "shopdrive.js:49 function"},
{(const void*)w6468, "shopshed.js:254 function"},
{(const void*)w6490, "shopshed.js:269 view"},
{(const void*)w6538, "shoppaint.js:35 function"},
{(const void*)w6652, "shopacts.js:177 function"},
{(const void*)f6676, "shopdeal.js:25 worn3"},
{(const void*)w6683, "shopdeal.js:27 function"},
{(const void*)w6705, "shopdeal.js:100 function"},
{(const void*)w6771, "shopfilm.js:58 function"},
{(const void*)f6802, "careerfield.js:9 kw"},
{(const void*)f6835, "main.js:101 endTrial"},
{(const void*)f6915, "main.js:783 frame4"}, {(const void*)w6915, "main.js:783 frame4"},
{(const void*)w6941, "clocks.js:1 ADDED"},
{(const void*)w6978, "draw.js:43 function"},
{(const void*)f7135, "draw.js:344 X"},
{(const void*)w7166, "dials2.js:14 figured"},
{(const void*)w7184, "dials2.js:48 live"},
{(const void*)f7240, "dials2.js:205 a2"},
{(const void*)w7248, "dials2.js:221 function"},
{(const void*)f7276, "dials2.js:295 tape2"},
{(const void*)w7320, "dials2.js:393 back"},
{(const void*)w7495, "dials.js:278 live"},
{(const void*)w7567, "dials.js:408 function"},
{(const void*)w7602, "dials.js:443 function"},
{(const void*)w7688, "clocks.js:27 S"},
{(const void*)w7753, "clocks.js:232 set"},
{(const void*)w7859, "ready.js:15 constructor"},
{(const void*)w7900, "roadshape.js:37 known"},
{(const void*)w8087, "traffic.js:15 function"},
{(const void*)w8148, "traffic.js:160 bigear"},
{(const void*)w8247, "traffic.js:344 TR"},
{(const void*)w8323, "traffic.js:474 lid"},
{(const void*)w8327, "traffic.js:483 vanback"},
{(const void*)w8358, "traffic.js:538 trunk"},
{(const void*)w8624, "carvents.js:37 function"},
{(const void*)w8691, "carart.js:1501 function"},
{(const void*)w8706, "young.js:7 curve"},
{(const void*)w8768, "young.js:445 rear"},
{(const void*)w8794, "young.js:643 bonnet"},
{(const void*)w8904, "street.js:422 draw"},
{(const void*)w8976, "icons.js:451 rear"},
{(const void*)w8985, "icons.js:564 dash"},
{(const void*)f9015, "cars3.js:56 T6"},
{(const void*)w9193, "hoods.js:87 function"},
{(const void*)w9251, "room.js:47 U"},
{(const void*)w9302, "eight.js:30 door"},
{(const void*)w9388, "flow.js:20 constructor"},
{(const void*)f9474, "germanyview.js:6 Y"}, {(const void*)w9474, "germanyview.js:6 Y"},
{(const void*)w9506, "germanyview.js:88 function"},
{(const void*)w9520, "germanyview.js:116 far3"},
{(const void*)f9565, "germanydom.js:20 on14"},
{(const void*)f9813, "alpsview.js:85 top3"},
{(const void*)w9860, "alpsview.js:157 maypole"},
{(const void*)w9899, "germanysights.js:60 drydock"},
{(const void*)w9900, "germanysights.js:62 spires"},
{(const void*)w9989, "germanyland.js:41 saw"},
{(const void*)w10060, "germanyregions.js:8 town"},
{(const void*)w10129, "germanylittles.js:96 wheelmonument"},
{(const void*)w10243, "roadside.js:85 function"},
{(const void*)w10251, "roadside.js:95 r"},
{(const void*)w10316, "townside.js:39 h4"},
{(const void*)w10361, "sightnames.js:48 function"},
{(const void*)w10463, "roadhorn.js:49 see"},
{(const void*)w10548, "roadyard.js:51 inLane"},
{(const void*)f10592, "roadclose.js:64 near14"},
{(const void*)w10631, "roadroom.js:15 feel"},
{(const void*)w10670, "roadhand.js:19 cap"},
{(const void*)w10687, "roadhand.js:54 rail"},
{(const void*)w10783, "traffic.js:27 pick"},
{(const void*)w10792, "traffic.js:37 room"},
{(const void*)w10831, "traffic.js:138 asks"},
{(const void*)f10918, "roadage.js:90 lights4"},
{(const void*)w11047, "figure.js:70 laugh"},
{(const void*)w11072, "figure.js:95 write"},
{(const void*)w11229, "stationkinds.js:24 pot"},
{(const void*)g11412, "stationplays.js:77 function"}, {(const void*)w11412, "stationplays.js:77 function"},
{(const void*)w11616, "stationlife.js:174 function"},
{(const void*)w11640, "stationlife.js:198 before_"},
{(const void*)w11669, "stationlife.js:225 function"},
{(const void*)w11769, "africabeasts.js:5 P9"},
{(const void*)w11820, "shopwrecks.js:1 starSide"},
{(const void*)w11894, "cloudpaint.js:64 function"},
{(const void*)w11973, "clouds.js:148 small"},
{(const void*)w12024, "weather.js:145 blows"},
{(const void*)w12146, "weatherview.js:58 veilOver"},
{(const void*)w12177, "weatherview.js:117 function"},
{(const void*)w12387, "cropforms.js:20 leafNow"},
{(const void*)w12422, "roaddust.js:82 paint"},
{(const void*)w12485, "stills.js:23 old"},
{(const void*)w12624, "alpssights.js:97 bighotel"},
{(const void*)w12641, "alpsvillage.js:12 terrace2"},
{(const void*)f12672, "alpsvillage.js:67 X"},
{(const void*)w12676, "alpsvillage.js:69 function"},
{(const void*)w12688, "alpsland.js:5 swisslake"},
{(const void*)w12717, "alpsland.js:36 has"},
{(const void*)w12786, "alpslittles.js:31 bathing"},
{(const void*)w12833, "alps.js:45 function"},
{(const void*)w12844, "alps.js:79 room"},
{(const void*)w12915, "nevadaview.js:168 diner"},
{(const void*)w13027, "nevadaland.js:6 function"},
{(const void*)w13076, "nevadaland.js:124 function"},
{(const void*)w13352, "nevadalittles.js:72 movieset"},
{(const void*)w13361, "nevadalittles.js:84 mapreaders"},
{(const void*)w13387, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13463, "nevadacity.js:13 down"},
{(const void*)f13470, "nevadacity.js:36 show4"},
{(const void*)w13513, "nevadacity.js:144 function"},
{(const void*)w13531, "nevada.js:52 species"},
{(const void*)f13557, "africaplants.js:20 h4"},
{(const void*)w13580, "africaplants.js:35 function"},
{(const void*)w13608, "africahouses.js:39 add3"},
{(const void*)w13614, "africalittles.js:4 straight3"},
{(const void*)w13660, "africalittles.js:48 leopard"},
{(const void*)w13761, "africaview.js:45 function"},
{(const void*)w13780, "africaview.js:60 function"},
{(const void*)w13791, "africaview.js:71 deadpan"},
{(const void*)f13816, "africaview.js:162 lit8"},
{(const void*)w13844, "stalls.js:24 streetAll"},
{(const void*)w14026, "asiaview.js:274 function"},
{(const void*)w14064, "asiaview.js:347 stall"},
{(const void*)w14096, "asiaview.js:401 basketboats"},
{(const void*)f14162, "asiaplaces.js:172 H7"}, {(const void*)w14162, "asiaplaces.js:172 H7"},
{(const void*)w14163, "asiaplaces.js:174 splitgate"},
{(const void*)w14182, "asiaplaces.js:197 teakhall"},
{(const void*)w14275, "africaplaces.js:138 function"},
{(const void*)w14394, "africa.js:70 species"},
{(const void*)w14433, "asiabazaar.js:11 cart"},
{(const void*)w14505, "asia.js:7 ridge5"},
{(const void*)w14518, "asia.js:32 th"},
{(const void*)w14544, "asia.js:114 species"},
{(const void*)w14571, "floridaview.js:28 seaoats"},
{(const void*)f14597, "floridaview.js:137 q2"},
{(const void*)f14815, "floridaplaces.js:181 f3"},
{(const void*)f14939, "floridacity.js:23 r4"},
{(const void*)f15021, "florida.js:152 at19"},
{(const void*)w15109, "moonstamp.js:70 low"},
{(const void*)w15162, "moontown.js:61 ramp"},
{(const void*)w15265, "mooncity.js:127 span"},
{(const void*)f15368, "moonsights.js:38 hold4"},
{(const void*)w15407, "moonrest.js:9 function"},
{(const void*)w15435, "dreamview.js:105 lander"},
{(const void*)w15445, "dreamview.js:111 function"},
{(const void*)w15468, "dreamview.js:146 oldrover"},
{(const void*)w15477, "dreamview.js:161 suitrack"},
{(const void*)f15580, "japankit.js:110 to2"},
{(const void*)w15634, "japantokyo.js:156 function"},
{(const void*)f15677, "japanplaces.js:14 nose2"},
{(const void*)w15698, "japanplaces.js:37 function"},
{(const void*)w15700, "japanplaces.js:40 toriipath"},
{(const void*)w15762, "japanroad.js:6 solid2"},
{(const void*)w15784, "japanlittles.js:32 blue"},
{(const void*)w15791, "japanlittles.js:40 spa"},
{(const void*)w15806, "japanlittles.js:62 granny"},
{(const void*)w15812, "japanlittles.js:68 egrets"},
{(const void*)w15867, "japanlittles.js:122 tetrapods"},
{(const void*)f16145, "roofs.js:47 b"},
{(const void*)f16165, "roofs.js:74 back6"},
{(const void*)w16167, "roofs.js:75 function"},
{(const void*)w16186, "roofs.js:127 function"},
{(const void*)w16191, "steam.js:4 vents2"},
{(const void*)f16241, "rails.js:90 p"},
{(const void*)w16249, "portal.js:28 styleOf"},
{(const void*)w16351, "sites.js:140 function"},
{(const void*)w16396, "sites.js:225 function"},
{(const void*)w16411, "sites.js:251 up"},
{(const void*)w16415, "sites.js:256 function"},
{(const void*)w16463, "backs.js:15 backsOf"},
{(const void*)f16738, "moon.js:202 r4"},
{(const void*)w16876, "loose.js:46 mark"},
{(const void*)w16883, "cast.js:17 function"},
{(const void*)w16971, "scene.js:88 unbridged"},
{(const void*)w17018, "scene.js:180 leafy"},
{(const void*)f17193, "scene.js:348 add11"},
{(const void*)w17225, "scene.js:382 function"},
{(const void*)f17549, "moonview.js:18 pt"},
{(const void*)f17572, "moonview.js:72 quad2"},
{(const void*)w17632, "marks.js:9 feet2"},
{(const void*)w17643, "others.js:25 step"},
{(const void*)w17716, "view.js:10 stamp"},
{(const void*)f17720, "view.js:15 far8"},
{(const void*)w17967, "scene.js:136 thumb"},
{(const void*)w17976, "scene.js:145 clap"},
{(const void*)w17995, "scene.js:199 fy"},
{(const void*)w18001, "scene.js:250 call2"},
{(const void*)w18036, "scene.js:377 function"},
{(const void*)w18103, "scene.js:619 climbs"},
{(const void*)w18228, "strip.js:35 mood"},
{(const void*)w18405, "link.js:32 at"},
{(const void*)w18457, "pace.js:28 revved"},
{(const void*)w18485, "rivals.js:126 clear"},
{(const void*)w18529, "evening.js:22 two"},
{(const void*)w18731, "surroundlife.js:65 function"},
{(const void*)w18827, "surroundlife.js:166 function"},
{(const void*)w18943, "surround.js:77 function"},
{(const void*)w19022, "surround.js:160 function"},
{(const void*)w19085, "surround.js:231 function"},
{(const void*)w19100, "surround.js:252 function"},
{(const void*)w19168, "station.js:126 function"},
{(const void*)w19211, "station.js:188 function"},
{(const void*)f19213, "station.js:193 add11"},
{(const void*)g19299, "announcer.js:64 function"}, {(const void*)w19299, "announcer.js:64 function"},
{(const void*)f19390, "stage.js:45 say6"},
{(const void*)f19392, "stage.js:45 act5"},
{(const void*)w19487, "venue.js:71 function"},
{(const void*)w19658, "roadaid.js:87 constructor"},
{(const void*)f19847, "tour.js:219 side8"},
{(const void*)f19996, "hello.js:93 at19"},
{(const void*)w20018, "pad.js:39 raw"},
{(const void*)w20086, "fed.js:34 constructor"},
{(const void*)w20186, "story.js:106 ask"},
{(const void*)w20195, "story.js:120 then"},
{(const void*)w20201, "story.js:128 lines"},
{(const void*)w20213, "story.js:150 log"},
{(const void*)w20385, "story.js:441 lines"},
{(const void*)w20409, "story.js:502 out7"},
{(const void*)w20538, "career.js:276 isRival"},
{(const void*)w20570, "career.js:322 function"},
{(const void*)w20577, "career.js:347 fuelBill"},
{(const void*)w20587, "career.js:408 function"},
{(const void*)w20626, "career.js:488 text"},
{(const void*)w20631, "career.js:490 title"},
{(const void*)w20649, "career.js:495 function"},
{(const void*)w20708, "career.js:554 function"},
{(const void*)w20747, "career.js:581 part"},
{(const void*)w20845, "career.js:823 gapText"},
{(const void*)w20946, "career.js:1016 garage"},
{(const void*)w21195, "shopmarta.js:5 constructor"},
{(const void*)w21197, "shopmarta.js:32 function"},
{(const void*)w21282, "shopunder.js:8 function"},
{(const void*)w21290, "shopollie.js:5 S35"},
{(const void*)w21311, "shopollie.js:43 function"},
{(const void*)w21326, "shopollie.js:85 stands3"},
{(const void*)w21357, "shopollie.js:109 function"},
{(const void*)w21366, "shopollie.js:115 block6"},
{(const void*)w21386, "shopollie.js:149 haul3"},
{(const void*)w21389, "shopollie.js:151 handchain"},
{(const void*)w21408, "shopollie.js:181 at"},
{(const void*)w21423, "shopollie.js:184 at"},
{(const void*)w21449, "shophome.js:1 LIVE"},
{(const void*)w21488, "shopdrive.js:6 css11"},
{(const void*)w21578, "shophome.js:89 function"},
{(const void*)w21841, "shoplife.js:20 function"},
{(const void*)w22028, "shopsound.js:54 drift"},
{(const void*)w22048, "shop.js:30 function"},
{(const void*)w22069, "shop.js:52 settle"},
{(const void*)w22120, "shop.js:97 function"},
{(const void*)w22176, "shopview.js:40 play"},
{(const void*)w22278, "shopfilm.js:26 engine"},
{(const void*)w22309, "firstplaces.js:11 px2"},
{(const void*)w22323, "firstplaces.js:21 tractor"},
{(const void*)w22403, "firstplaces.js:163 function"},
{(const void*)w22468, "firstevening.js:145 function"},
{(const void*)w22469, "firstevening.js:145 function"},
{(const void*)w22656, "weekcard.js:52 function"},
{(const void*)w22740, "weekcard.js:127 function"},
{(const void*)w22815, "weekcard.js:178 function"},
{(const void*)w22920, "storyart.js:66 under11"},
{(const void*)w22942, "storyart.js:85 function"},
{(const void*)w23005, "storyart.js:118 garage"},
{(const void*)w23037, "storyart.js:132 function"},
{(const void*)w23075, "storyart.js:146 live"},
{(const void*)w23079, "storyart.js:147 function"},
{(const void*)w23110, "storyart.js:174 function"},
{(const void*)w23155, "storyart.js:191 what"},
{(const void*)w23168, "storyart.js:196 live"},
{(const void*)w23323, "storyview.js:66 back"},
{(const void*)w23353, "roadpages.js:35 function"},
{(const void*)w23355, "roadpages.js:36 function"},
{(const void*)w23405, "roadcards.js:53 gantry"},
{(const void*)w23427, "roadcards.js:67 grid"},
{(const void*)w23518, "careerview.js:72 me"},
{(const void*)w23663, "careerview.js:240 thumbs"},
{(const void*)w23695, "careerview.js:265 function"},
{(const void*)w23698, "careerview.js:267 here"},
{(const void*)w23725, "storyvoice.js:21 once"},
{(const void*)w23834, "main.js:268 function"},
{(const void*)w23933, "main.js:336 nextMuch"},
{(const void*)w24040, "main.js:437 function"},
{(const void*)w24119, "main.js:500 function"},
{(const void*)w24228, "main.js:603 open9"},
{(const void*)w24247, "main.js:621 function"},
{(const void*)w24279, "main.js:634 function"},
{(const void*)w24326, "main.js:690 topped"},
{(const void*)w24376, "makerwork.js:5 onmessage"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
