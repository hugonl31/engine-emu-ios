#include "game.hpp"
// function 18551
Value w156(const Call& c) { (void)c;   const Value f3_9646 = c.fn->held_()[0];  Value L5_9647 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9647, 0.0), 0.0); less(t2136, element(element(L5_9647, (num(lengthOf(L5_9647, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9647); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9647), get(f3_9646, NM(152), SITE(972)), get(f3_9646, NM(209), SITE(973))});
}
// P15 19883
Value f204(Value r4_10096, double i_10097, double f3_10098, double d_10099, Value n3_10091) { Globals& G = *now_; if (missing(f3_10098)) f3_10098 = 1.0; if (missing(d_10099)) d_10099 = 0.0; 
double a2_10100 = (((i_10097 / num(n3_10091)) * 2.0) * M_PI); double c2_10101 = std::cos(a2_10100); double s2_10102 = std::sin(a2_10100); const Value t2845 = r4_10096; needObject(t2845); Value v_10103 = get(t2845, NM(296), SITE(1358)); Value w_10104 = get(t2845, NM(4), SITE(1359)); Value u_10105 = get(t2845, NM(125), SITE(1360)); Value t_10106 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10103, 0.0), element(v_10103, 1.0), element(v_10103, 2.0)}), w_10104, Value(((c2_10101 * num(element(v_10103, 4.0))) * f3_10098))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10105, Value(((s2_10102 * num(element(v_10103, 3.0))) * f3_10098))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10106, Value(d_10099)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10104, Value((c2_10101 / num(element(v_10103, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10105, Value((s2_10102 / num(element(v_10103, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// arc 23627
Value w268(const Call& c) { (void)c;   const Value o_10570 = c.fn->held_()[0]; const double t_10564 = num(c.fn->held_()[1]); const double c2_10565 = num(c.fn->held_()[2]); const double d_10566 = num(c.fn->held_()[3]);  Value x_10582 = c[0]; Value y_10583 = c[1]; Value r4_10584 = c[2]; Value a2_10585 = c[3]; Value b_10586 = c[4]; Value cc_10587 = c[5]; 
return ({ const Value t3694 = o_10570; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10582, y_10583, c2_10565, d_10566)); t3695->push(Value((num(r4_10584) / 100.0))); t3695->push(add(a2_10585, Value(t_10564))); t3695->push(add(b_10586, Value(t_10564))); t3695->push(cc_10587); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 24096
Value w311(const Call& c) { (void)c;   const Value ctx_10757 = c.fn->held_()[0]; const Value tone3_10775 = c.fn->held_()[1];  Value r4_10853 = c[0]; 
Value g_10854 = ({ const Value t4363 = ctx_10757; ({ const Value t4364[] = {Value(0.0), r4_10853, Value(0.0), Value((-num(r4_10853)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10854; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10775, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10854; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10775, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10854; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10775, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10854;
}
// dyke 39737
Value f487(Value K2_12153, Value i0_12154, Value N8_12155, Value x02_12156, Value dx_12157, Value SP_12158, Value Y_12159) { Globals& G = *now_; 
const Value t7277 = K2_12153; needObject(t7277); Value c2_12160 = get(t7277, NM(186), SITE(4448)); Value L5_12161 = get(t7277, NM(207), SITE(4449)); Value world_12162 = get(t7277, NM(515), SITE(4450)); Value land2_12163 = get(t7277, NM(104), SITE(4451)); Value PX_12164 = get(t7277, NM(523), SITE(4452)); Value PY_12165 = get(t7277, NM(524), SITE(4453)); Value css12_12166 = get(t7277, NM(479), SITE(4454)); Value mixc18_12167 = get(t7277, NM(480), SITE(4455)); Value tone3_12168 = get(t7277, NM(372), SITE(4456)); Value on14_12170 = Value(array());
{ double i_12175 = double(i32(num(i0_12154)) & i32(1.0));
for (; less(Value(i_12175), N8_12155, 0); (void)(i_12175 = (i_12175 + 2.0))) {
{
double X_12176 = (num(add(i0_12154, Value(i_12175))) * num(dx_12157));
(void)({ const Value t7279 = on14_12170; ({ const Value t7280[] = {listed({add(x02_12156, Value((i_12175 * num(SP_12158)))), element(Y_12159, i_12175), Value(({ Value t7285 = ({ const Value t7281 = land2_12163; ({ const Value t7282[] = {Value(X_12176)}; invoke(t7281, NM(90), SITE(4457), t7282, uint32_t(1)); }); }); (num(t7285) * num(({ const Value t7283 = world_12162; ({ const Value t7284[] = {Value(X_12176), Value(function(w489, "", 1, {}, 2))}; invoke(t7283, NM(267), SITE(4458), t7284, uint32_t(2)); }); }))); })), ({ const Value t7286[] = {Value(X_12176), Value(112.0)}; call(PX_12164, undefined, t7286, uint32_t(2)); }), f488(X_12176, PY_12165, land2_12163)})}; invoke(t7279, NM(2), SITE(4459), t7280, uint32_t(1)); }); });
}
} }
double a2_12171 = (-1.0);
{ double i_12178 = 0.0;
for (; ({ double t7288 = i_12178; less(Value(t7288), lengthOf(on14_12170, SITE(4460)), 2); }); (i_12178 = (i_12178 + 1.0))) {
{
Value q2_12179 = ({ const Value t7289 = element(on14_12170, i_12178); !truthy(t7289) ? t7289 : Value(less(element(element(on14_12170, i_12178), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7290 = q2_12179; !truthy(t7290) ? t7290 : Value((a2_12171 < 0.0)); }))) {
(void)(a2_12171 = i_12178);
}
if (truthy(({ const Value t7291 = q2_12179; truthy(t7291) ? t7291 : Value((a2_12171 < 0.0)); }))) {
continue;
}
Value l_12180 = ({ const Value t7292 = on14_12170; ({ const Value t7293[] = {Value(a2_12171), Value(i_12178)}; invoke(t7292, NM(74), SITE(4461), t7293, uint32_t(2)); }); });
(void)(a2_12171 = (-1.0));
if (less(lengthOf(l_12180, SITE(4462)), Value(3.0), 0)) {
continue;
}
Value col_12181 = ({ const Value t7294[] = {Value(150.0), ({ const Value t7295 = K2_12153; ({ const Value t7296[] = {({ const Value t7297 = L5_12161; ({ const Value t7298[] = {({ const Value t7299 = K2_12153; ({ const Value t7300[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7299, NM(575), SITE(4463), t7300, uint32_t(1)); }); })}; invoke(t7297, NM(193), SITE(4464), t7298, uint32_t(1)); }); })}; invoke(t7295, NM(512), SITE(4465), t7296, uint32_t(1)); }); })}; call(tone3_12168, undefined, t7294, uint32_t(2)); });
(void)({ const Value t7301 = c2_12160; invoke(t7301, NM(119), SITE(4466), nullptr, uint32_t(0)); });
(void)({ const Value t7302 = l_12180; ({ const Value t7303[] = {Value(function(w490, "", 2, {c2_12160}, 2))}; invoke(t7302, NM(21), SITE(4467), t7303, uint32_t(1)); }); });
for (Walk t7304(({ const Value t7306 = ({ const Value t7305 = l_12180; invoke(t7305, NM(74), SITE(4468), nullptr, uint32_t(0)); }); invoke(t7306, NM(59), SITE(4469), nullptr, uint32_t(0)); })); t7304.next();) { Value p_12188 = t7304.now();
(void)({ const Value t7307 = c2_12160; ({ const Value t7308[] = {element(p_12188, 3.0), element(p_12188, 4.0)}; invoke(t7307, NM(276), SITE(4470), t7308, uint32_t(2)); }); });
}
(void)({ const Value t7309 = c2_12160; invoke(t7309, NM(277), SITE(4471), nullptr, uint32_t(0)); });
double y02_12182 = num(({ const Value t7310 = global(NM(14), SITE(4472)); ({ Arr* t7311 = array(1); spread(t7311, ({ const Value t7312 = l_12180; ({ const Value t7313[] = {Value(function(w491, "", 1, {}, 2))}; invoke(t7312, NM(16), SITE(4473), t7313, uint32_t(1)); }); })); const Value t7311r = invoke(t7310, NM(134), SITE(4474), t7311->a, uint32_t(t7311->n)); keep(t7311); t7311r; }); })); double y12_12183 = num(({ const Value t7314 = global(NM(14), SITE(4475)); ({ Arr* t7315 = array(1); spread(t7315, ({ const Value t7316 = l_12180; ({ const Value t7317[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t7316, NM(16), SITE(4476), t7317, uint32_t(1)); }); })); const Value t7315r = invoke(t7314, NM(130), SITE(4477), t7315->a, uint32_t(t7315->n)); keep(t7315); t7315r; }); })); Value g_12184 = ({ const Value t7318 = c2_12160; ({ const Value t7319[] = {Value(0.0), Value(y02_12182), Value(0.0), Value(y12_12183)}; invoke(t7318, NM(301), SITE(4478), t7319, uint32_t(4)); }); });
(void)({ const Value t7320 = g_12184; ({ const Value t7321[] = {Value(0.0), ({ const Value t7322[] = {({ const Value t7323[] = {col_12181, get(L5_12161, NM(49), SITE(4479)), Value(0.1)}; call(mixc18_12167, undefined, t7323, uint32_t(3)); })}; call(css12_12166, undefined, t7322, uint32_t(1)); })}; invoke(t7320, NM(45), SITE(4480), t7321, uint32_t(2)); }); });
(void)({ const Value t7324 = g_12184; ({ const Value t7325[] = {Value(1.0), ({ const Value t7326[] = {({ const Value t7327[] = {col_12181, get(L5_12161, NM(104), SITE(4481)), Value(0.22)}; call(mixc18_12167, undefined, t7327, uint32_t(3)); })}; call(css12_12166, undefined, t7326, uint32_t(1)); })}; invoke(t7324, NM(45), SITE(4482), t7325, uint32_t(2)); }); });
(void)({ const Value t7328 = g_12184; set(c2_12160, NM(27), t7328, SITE(4483)); t7328; });
(void)({ const Value t7329 = c2_12160; invoke(t7329, NM(204), SITE(4484), nullptr, uint32_t(0)); });
(void)({ const Value t7330 = c2_12160; invoke(t7330, NM(119), SITE(4485), nullptr, uint32_t(0)); });
(void)({ const Value t7331 = l_12180; ({ const Value t7332[] = {Value(function(w493, "", 2, {c2_12160}, 2))}; invoke(t7331, NM(21), SITE(4486), t7332, uint32_t(1)); }); });
(void)({ const Value t7337 = ({ const Value t7333[] = {({ const Value t7334[] = {get(K2_12153, NM(49), SITE(4487)), ({ const Value t7335 = L5_12161; ({ const Value t7336[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7335, NM(193), SITE(4488), t7336, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12167, undefined, t7334, uint32_t(3)); }), Value(0.9)}; call(css12_12166, undefined, t7333, uint32_t(2)); }); set(c2_12160, NM(289), t7337, SITE(4489)); t7337; });
(void)({ const double t7338 = 1.2; set(c2_12160, NM(290), Value(t7338), SITE(4490)); t7338; });
(void)({ const Value t7339 = c2_12160; invoke(t7339, NM(291), SITE(4491), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = c2_12160; invoke(t7340, NM(119), SITE(4492), nullptr, uint32_t(0)); });
(void)({ const Value t7341 = l_12180; ({ const Value t7342[] = {Value(function(w494, "", 2, {c2_12160}, 2))}; invoke(t7341, NM(21), SITE(4493), t7342, uint32_t(1)); }); });
(void)({ const Value t7345 = ({ const Value t7343[] = {({ const Value t7344[] = {col_12181, get(L5_12161, NM(104), SITE(4494)), Value(0.5)}; call(mixc18_12167, undefined, t7344, uint32_t(3)); }), Value(0.45)}; call(css12_12166, undefined, t7343, uint32_t(2)); }); set(c2_12160, NM(289), t7345, SITE(4495)); t7345; });
(void)({ const double t7346 = 0.7; set(c2_12160, NM(290), Value(t7346), SITE(4496)); t7346; });
(void)({ const Value t7347 = c2_12160; invoke(t7347, NM(291), SITE(4497), nullptr, uint32_t(0)); });
}
} }
double G23_12172 = 640.0; Value s2_12173 = get(K2_12153, NM(103), SITE(4498));
{ double i_12196 = std::floor(((num(s2_12173) - 160.0) / G23_12172));
for (; ({ double t7349 = i_12196; (t7349 <= std::ceil((num(add(s2_12173, Value(420.0))) / G23_12172))); }); (i_12196 = (i_12196 + 1.0))) {
{
double X_12197 = (({ double t7351 = i_12196; (t7351 + (0.7 * num(({ const Value t7350[] = {get(world_12162, NM(516), SITE(4499)), Value(1500.0), Value(i_12196)}; call(G.hash_268, undefined, t7350, uint32_t(3)); })))); }) * G23_12172);
if ((less(({ const Value t7352 = land2_12163; ({ const Value t7353[] = {Value(X_12197)}; invoke(t7352, NM(90), SITE(4500), t7353, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7354 = world_12162; ({ const Value t7355[] = {Value(X_12197), Value(function(w495, "", 1, {}, 2))}; invoke(t7354, NM(267), SITE(4501), t7355, uint32_t(2)); }); })))) {
continue;
}
Value xa_12198 = ({ const Value t7356[] = {Value(X_12197), Value(149.0)}; call(PX_12164, undefined, t7356, uint32_t(2)); }); Value xb_12199 = ({ const Value t7357[] = {Value(X_12197), Value(112.0)}; call(PX_12164, undefined, t7357, uint32_t(2)); }); Value ya_12200 = ({ const Value t7358[] = {({ const Value t7359 = land2_12163; ({ const Value t7360[] = {Value(X_12197), Value(149.0)}; invoke(t7359, NM(81), SITE(4502), t7360, uint32_t(2)); }); }), Value(149.0)}; call(PY_12165, undefined, t7358, uint32_t(2)); }); Value yb_12201 = f488(X_12197, PY_12165, land2_12163);
(void)({ const Value t7361 = c2_12160; invoke(t7361, NM(119), SITE(4503), nullptr, uint32_t(0)); });
for (Walk t7362(listed({Value((-1.0)), Value(1.0)})); t7362.next();) { Value d_12203 = t7362.now();
{
(void)({ const Value t7363 = c2_12160; ({ const Value t7364[] = {add(xa_12198, Value((num(d_12203) * 2.0))), ya_12200}; invoke(t7363, NM(326), SITE(4504), t7364, uint32_t(2)); }); });
(void)({ const Value t7365 = c2_12160; ({ const Value t7366[] = {add(xb_12199, Value((num(d_12203) * 2.8))), yb_12201}; invoke(t7365, NM(276), SITE(4505), t7366, uint32_t(2)); }); });
}
}
{ double e_12204 = 1.0;
for (; (e_12204 < 9.0); (e_12204 = (e_12204 + 1.0))) {
{
double u_12205 = (e_12204 / 9.0); Value w_12206 = ({ const Value t7368[] = {Value(2.0), Value(2.8), Value(u_12205)}; call(G.mix3_265, undefined, t7368, uint32_t(3)); });
(void)({ const Value t7369 = c2_12160; ({ const Value t7370[] = {Value((num(({ const Value t7371[] = {xa_12198, xb_12199, Value(u_12205)}; call(G.mix3_265, undefined, t7371, uint32_t(3)); })) - num(w_12206))), ({ const Value t7372[] = {ya_12200, yb_12201, Value(u_12205)}; call(G.mix3_265, undefined, t7372, uint32_t(3)); })}; invoke(t7369, NM(326), SITE(4506), t7370, uint32_t(2)); }); });
(void)({ const Value t7373 = c2_12160; ({ const Value t7374[] = {add(({ const Value t7375[] = {xa_12198, xb_12199, Value(u_12205)}; call(G.mix3_265, undefined, t7375, uint32_t(3)); }), w_12206), ({ const Value t7376[] = {ya_12200, yb_12201, Value(u_12205)}; call(G.mix3_265, undefined, t7376, uint32_t(3)); })}; invoke(t7373, NM(276), SITE(4507), t7374, uint32_t(2)); }); });
}
} }
(void)({ const Value t7380 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12161, NM(49), SITE(4508)), ({ const Value t7379[] = {Value(150.0)}; call(tone3_12168, undefined, t7379, uint32_t(1)); }), Value(0.3)}; call(mixc18_12167, undefined, t7378, uint32_t(3)); }), Value(0.75)}; call(css12_12166, undefined, t7377, uint32_t(2)); }); set(c2_12160, NM(289), t7380, SITE(4509)); t7380; });
(void)({ const double t7381 = 0.8; set(c2_12160, NM(290), Value(t7381), SITE(4510)); t7381; });
(void)({ const Value t7382 = c2_12160; invoke(t7382, NM(291), SITE(4511), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 39756
Value w491(const Call& c) { (void)c;     Value p_12189 = c[0]; 
return element(p_12189, 1.0);
}
// function 42498
Value w551(const Call& c) { (void)c;      
return Value(0.0);
}
// function 45569
Value w593(const Call& c) { (void)c;   const double q2_12987 = num(c.fn->held_()[0]); const double v_12988 = num(c.fn->held_()[1]); const double b_12981 = num(c.fn->held_()[2]);  Value __12989 = c[0]; Value i_12990 = c[1]; 
return listed({listed({Value((q2_12987 + (((v_12988 - q2_12987) * num(add(i_12990, Value(0.5)))) / 5.0))), Value((b_12981 + 0.12))}), listed({Value((q2_12987 + (((v_12988 - q2_12987) * num(add(i_12990, Value(0.5)))) / 5.0))), Value((b_12981 + 0.78))})});
}
// function 47988
Value w678(const Call& c) { (void)c;   const Value L5_13205 = c.fn->held_()[0];  Value x2_13486 = c[0]; 
return Value(less(x2_13486, L5_13205, 0));
}
// has10 47580
Value f693(Value c2_13552, Value k_13553, Box* REG_13135) { 
return element(element(REG_13135->v, get(c2_13552, NM(199), SITE(6312))), k_13553);
}
// function 48429
Value w790(const Call& c) { (void)c;     Value q2_13919 = c[0]; 
return Value(!equal(get(q2_13919, NM(83), SITE(6661)), TX(626)));
}
// build2 48565
Value f798(Value sc_13965, Value L5_13966, Value out10_13967, Value step5_13968, Value fine2_13969) { Globals& G = *now_; 
Value w_13970 = get(sc_13965, NM(4), SITE(6709)); Value S03_13971 = get(out10_13967, NM(103), SITE(6710)); Value S110_13972 = add(S03_13971, get(out10_13967, NM(85), SITE(6711)));
for (Walk t10771(get(out10_13967, NM(100), SITE(6712))); t10771.next();) { Value g_13973 = t10771.now();
{
if (((!equal(get(g_13973, NM(83), SITE(6713)), TX(62)) || less(get(g_13973, NM(101), SITE(6714)), S03_13971, 2)) || less(get(g_13973, NM(103), SITE(6715)), S110_13972, 3))) {
continue;
}
double a2_13974 = Jmax(num(get(g_13973, NM(103), SITE(6716))), num(S03_13971)); double b_13975 = Jmin(num(get(g_13973, NM(101), SITE(6717))), num(S110_13972)); Value l_13976 = listed({Value(a2_13974)});
{ Value s2_13985 = add(S03_13971, step5_13968);
for (; less(s2_13985, Value(b_13975), 0); (void)(s2_13985 = add(s2_13985, step5_13968))) {
if (less(s2_13985, Value((a2_13974 + 0.5)), 1)) {
(void)({ const Value t10773 = l_13976; ({ const Value t10774[] = {s2_13985}; invoke(t10773, NM(2), SITE(6718), t10774, uint32_t(1)); }); });
}
} }
(void)({ const Value t10775 = l_13976; ({ const Value t10776[] = {Value(b_13975)}; invoke(t10775, NM(2), SITE(6719), t10776, uint32_t(1)); }); });
Value C7_13977 = construct(global(NM(653), SITE(6720)), nullptr, uint32_t(0)); Value lo_13980 = Value(function(w801, "lo", 1, {}, 2)); Value ro_13981 = Value(function(w802, "ro", 1, {}, 2)); Value roof6_13983 = (less(get(sc_13965, NM(559), SITE(6721)), Value(0.2), 1) ? f803(({ const Value t10777[] = {G.CON_1479, Value(0.9)}; call(G.dim3_1480, undefined, t10777, uint32_t(2)); }), sc_13965) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_13984 = ({ const Value t10778[] = {G.CON_1479, Value(0.42)}; call(G.dim3_1480, undefined, t10778, uint32_t(2)); });
{ double i_13994 = 0.0;
for (; ({ double t10780 = (i_13994 + 1.0); less(Value(t10780), lengthOf(l_13976, SITE(6722)), 0); }); (i_13994 = (i_13994 + 1.0))) {
{
Value p_13995 = f799(element(l_13976, i_13994), C7_13977, sc_13965, out10_13967); Value q2_13996 = f799(element(l_13976, (i_13994 + 1.0)), C7_13977, sc_13965, out10_13967);
(void)f804(lo_13980, (-0.4), lo_13980, G.ROOF_1476, shade10_13984, MISSING, L5_13966, p_13995, q2_13996, out10_13967);
(void)({ double t10782 = G.ROOF_1476; double t10783 = G.ROOF_1476; f804(lo_13980, t10782, ro_13981, t10783, ({ const Value t10781[] = {G.CON_1479, Value(0.32)}; call(G.dim3_1480, undefined, t10781, uint32_t(2)); }), MISSING, L5_13966, p_13995, q2_13996, out10_13967); });
(void)({ double t10785 = G.ROOF_1476; double t10786 = (G.ROOF_1476 + 1.0); f804(ro_13981, t10785, ro_13981, t10786, ({ const Value t10784[] = {G.CON_1479, Value(0.8)}; call(G.dim3_1480, undefined, t10784, uint32_t(2)); }), MISSING, L5_13966, p_13995, q2_13996, out10_13967); });
(void)({ Value t10787 = Value(function(w805, "", 1, {ro_13981}, 2)); double t10788 = G.ROOF_1476; Value t10789 = Value(function(w806, "", 1, {ro_13981}, 2)); double t10790 = (G.ROOF_1476 + 1.0); f804(t10787, t10788, t10789, t10790, G.CON_1479, MISSING, L5_13966, p_13995, q2_13996, out10_13967); });
(void)({ double t10792 = G.ROOF_1476; Value t10793 = Value(function(w807, "", 1, {ro_13981}, 2)); double t10794 = G.ROOF_1476; f804(ro_13981, t10792, t10793, t10794, ({ const Value t10791[] = {G.CON_1479, Value(0.3)}; call(G.dim3_1480, undefined, t10791, uint32_t(2)); }), MISSING, L5_13966, p_13995, q2_13996, out10_13967); });
(void)({ Value t10795 = Value(function(w808, "", 1, {ro_13981}, 2)); double t10796 = (G.ROOF_1476 + 1.0); Value t10797 = Value(function(w809, "", 1, {lo_13980}, 2)); double t10798 = (G.TOP_1477 + 0.3); f804(t10795, t10796, t10797, t10798, roof6_13983, (less(get(sc_13965, NM(559), SITE(6723)), Value(0.2), 1) ? 3.0 : 0.0), L5_13966, p_13995, q2_13996, out10_13967); });
(void)({ Value t10800 = Value(function(w810, "", 1, {lo_13980}, 2)); f804(lo_13980, 0.0, t10800, 0.16, ({ const Value t10799[] = {G.CON_1479, Value(0.5)}; call(G.dim3_1480, undefined, t10799, uint32_t(2)); }), MISSING, L5_13966, p_13995, q2_13996, out10_13967); });
}
} }
for (Walk t10801(listed({get(g_13973, NM(103), SITE(6724)), get(g_13973, NM(101), SITE(6725))})); t10801.next();) { Value s2_14010 = t10801.now();
if ((less(s2_14010, S03_13971, 3) && less(s2_14010, S110_13972, 0))) {
{
Value p_14011 = f799(s2_14010, C7_13977, sc_13965, out10_13967); Value r4_14013 = add(f802(p_14011), Value(0.4)); double k_14014 = f801(p_14011);
(void)({ double t10802 = G.ROOF_1476; double t10803 = G.ROOF_1476; double t10804 = (G.ROOF_1476 + 1.0); double t10805 = (G.TOP_1477 + 0.1); f811((k_14014 - 0.5), t10802, r4_14013, t10803, t10804, t10805, G.CON_1479, L5_13966, p_14011, out10_13967); });
(void)({ double t10806 = G.ROOF_1476; double t10807 = G.ROOF_1476; f811((k_14014 - 0.5), (-1.0), Value(k_14014), (-1.0), t10806, t10807, G.CON_1479, L5_13966, p_14011, out10_13967); });
(void)({ double t10809 = (G.TOP_1477 + 0.5); double t10810 = (G.TOP_1477 + 3.6); f811((k_14014 - 7.0), (-1.0), Value((k_14014 - 0.5)), (-1.0), t10809, t10810, ({ const Value t10808[] = {G.CON_1479, Value(0.94)}; call(G.dim3_1480, undefined, t10808, uint32_t(2)); }), L5_13966, p_14011, out10_13967); });
(void)({ double t10811 = (num(r4_14013) - 0.6); double t10812 = G.ROOF_1476; double t10813 = G.ROOF_1476; f811(t10811, 0.0, r4_14013, 0.0, t10812, t10813, G.CON_1479, L5_13966, p_14011, out10_13967); });
}
}
}
if (!truthy(fine2_13969)) {
continue;
}
{ double s2_14022 = ({ double t10816 = std::ceil((a2_13974 / G.BAY_1478)); (t10816 * G.BAY_1478); });
for (; (s2_14022 < b_13975); (void)(s2_14022 = ({ double t10814 = s2_14022; (t10814 + G.BAY_1478); }))) {
{
Value p_14023 = f799(Value(s2_14022), C7_13977, sc_13965, out10_13967);
(void)({ const Value t10817 = sc_13965; ({ const Value t10818[] = {L5_13966, p_14023, Value(function(w812, "", 3, {out10_13967}, 2)), add(f802(p_14023), Value(0.2)), Value(0.44), Value(G.ROOF_1476), Value(0.55), G.CON_1479}; invoke(t10817, NM(766), SITE(6726), t10818, uint32_t(8)); }); });
(void)({ const Value t10819 = L5_13966; ({ const Value t10820[] = {f800(p_14023, Value((f801(p_14023) + 0.03)), 0.0, out10_13967), ({ Value t10821 = f799(Value(Jmin(b_13975, (s2_14022 + 0.5))), C7_13977, sc_13965, out10_13967); f800(t10821, Value((f801(p_14023) + 0.03)), 0.0, out10_13967); }), ({ Value t10822 = f799(Value(Jmin(b_13975, (s2_14022 + 0.5))), C7_13977, sc_13965, out10_13967); double t10823 = (f801(p_14023) + 0.03); f800(t10822, Value(t10823), G.ROOF_1476, out10_13967); }), ({ double t10824 = (f801(p_14023) + 0.03); f800(p_14023, Value(t10824), G.ROOF_1476, out10_13967); }), ({ const Value t10825[] = {G.CON_1479, Value(0.54)}; call(G.dim3_1480, undefined, t10825, uint32_t(2)); }), Value(3.0)}; invoke(t10819, NM(767), SITE(6727), t10820, uint32_t(6)); }); });
double y_14024 = (G.ROOF_1476 - 0.05);
for (Walk t10826(listed({listed({Value(f801(p_14023)), f802(p_14023)})})); t10826.next();) { const Value t10827 = listOf(t10826.now()); Value o_14028 = element(t10827, 0.0); Value e_14029 = element(t10827, 1.0);
(void)({ const Value t10828 = L5_13966; ({ const Value t10829[] = {f800(p_14023, o_14028, (y_14024 - 0.28), out10_13967), f800(p_14023, e_14029, (y_14024 - 0.28), out10_13967), f800(p_14023, e_14029, y_14024, out10_13967), f800(p_14023, o_14028, y_14024, out10_13967), ({ const Value t10830[] = {G.CON_1479, Value(0.46)}; call(G.dim3_1480, undefined, t10830, uint32_t(2)); }), Value(3.0)}; invoke(t10828, NM(767), SITE(6728), t10829, uint32_t(6)); }); });
}
}
} }
{ double s2_14030 = (std::ceil((a2_13974 / 14.0)) * 14.0);
for (; (s2_14030 < b_13975); (void)(s2_14030 = (s2_14030 + 14.0))) {
{
Value p_14031 = f799(Value(s2_14030), C7_13977, sc_13965, out10_13967); double o_14032 = ((-num(get(p_14031, NM(768), SITE(6729)))) + 1.4);
(void)({ const Value t10832 = L5_13966; ({ const Value t10833[] = {f800(p_14031, Value((o_14032 - 0.3)), (G.ROOF_1476 - 0.3), out10_13967), f800(p_14031, Value((o_14032 + 0.3)), (G.ROOF_1476 - 0.3), out10_13967), ({ Value t10834 = f799(Value(Jmin(b_13975, (s2_14030 + 1.4))), C7_13977, sc_13965, out10_13967); f800(t10834, Value((o_14032 + 0.3)), (G.ROOF_1476 - 0.3), out10_13967); }), ({ Value t10835 = f799(Value(Jmin(b_13975, (s2_14030 + 1.4))), C7_13977, sc_13965, out10_13967); f800(t10835, Value((o_14032 - 0.3)), (G.ROOF_1476 - 0.3), out10_13967); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t10832, NM(767), SITE(6730), t10833, uint32_t(6)); }); });
(void)({ const Value t10836 = get(out10_13967, NM(197), SITE(6731)); ({ const Value t10837[] = {made(SHAPE(122), {f800(p_14031, Value(o_14032), (G.ROOF_1476 - 0.4), out10_13967), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f800(p_14031, Value((o_14032 + 1.5)), 0.05, out10_13967)})}; invoke(t10836, NM(2), SITE(6732), t10837, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 49365
Value w832(const Call& c) { (void)c;   const Value K2_14220 = c.fn->held_()[0]; const Value w_14223 = c.fn->held_()[1]; const Value q2_14225 = c.fn->held_()[2];  Value p_14226 = c[0]; 
return listed({get(p_14226, NM(522), SITE(6970)), Value(function(w833, "", 0, {K2_14220, p_14226, w_14223, q2_14225}, 2))});
}
// function 51367
Value w910(const Call& c) { (void)c;   const Value c2_14892 = c.fn->held_()[0];  Value p_14910 = c[0]; Value i_14911 = c[1]; 
return ({ const Value t12606 = c2_14892; const Value t12607 = element(t12606, (truthy(i_14911) ? TX(257) : TX(258))); ({ const Value t12608[] = {element(p_14910, 0.0), element(p_14910, 1.0)}; call(t12607, t12606, t12608, uint32_t(2)); }); });
}
// often 54768
Value f921(Value k_14980, Value id_14981, Value now4_14982, Value road7_14983) { Globals& G = *now_; 
if (equal(id_14981, TX(191))) {
return Value(1.0);
}
Value kind3_14984 = ({ const Value t12771[] = {k_14980}; call(G.kinOf_1790, undefined, t12771, uint32_t(1)); }); Value what_14985 = ((equal(kind3_14984, TX(259)) && (equal(id_14981, TX(487)) || equal(id_14981, TX(527)))) ? TX(766) : kind3_14984); Value h4_14986 = ({ const Value t12772 = get(now4_14982, NM(633), SITE(8314)); !t12772.none() ? t12772 : Value(12.0); }); Value d_14987 = ({ const Value t12773 = get(now4_14982, NM(864), SITE(8315)); !t12773.none() ? t12773 : Value(2.0); }); bool free4_14988 = less(d_14987, Value(4.0), 1); Value wet7_14989 = ({ const Value t12774 = get(now4_14982, NM(729), SITE(8316)); truthy(t12774) ? t12774 : Value(0.0); }); Value snow2_14990 = ({ const Value t12775 = get(now4_14982, NM(486), SITE(8317)); truthy(t12775) ? t12775 : Value(0.0); }); Value dark5_14991 = ({ const Value t12776 = get(now4_14982, NM(65), SITE(8318)); truthy(t12776) ? t12776 : Value(0.0); }); Value T6_14992 = ({ const Value t12777 = get(now4_14982, NM(608), SITE(8319)); !t12777.none() ? t12777 : Value(18.0); });
if (equal(what_14985, TX(179))) {
return ({ const Value t12778[] = {id_14981, now4_14982}; call(G.fieldwork_1806, undefined, t12778, uint32_t(2)); });
}
if (equal(what_14985, TX(767))) {
return Value((0.35 + (0.65 * num(({ const Value t12779[] = {({ double t12781 = (num(snow2_14990) * 3.0); add(Value(t12781), ({ const Value t12780 = get(now4_14982, NM(559), SITE(8320)); truthy(t12780) ? t12780 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12779, uint32_t(1)); })))));
}
if (equal(what_14985, TX(768))) {
{
Value H7_14997 = element(G.HOLIDAY_1802, id_14981);
return Value((truthy(({ const bool t12785 = free4_14988; t12785 ? Value(t12785) : ({ const Value t12784 = H7_14997; !truthy(t12784) ? t12784 : ({ const Value t12782[] = {({ const Value t12783 = get(now4_14982, NM(560), SITE(8321)); !t12783.none() ? t12783 : Value(100.0); }), H7_14997}; call(G.within2_1805, undefined, t12782, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_14986, Value(6.4), 1) && less(h4_14986, Value(8.7), 0)) || (less(h4_14986, Value(13.8), 1) && less(h4_14986, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_14993 = ({ Value t12787 = ({ const Value t12786[] = {((free4_14988 && !(equal(id_14981, TX(527)) && equal(d_14987, Value(5.0)))) ? G.FREE_1792 : G.CARS2_1791), h4_14986}; call(G.at5_1796, undefined, t12786, uint32_t(2)); }); Jpow(num(t12787), G.KEEP2_1797); });
Value R6_14994 = element(G.REST2_1800, id_14981); Value rest5_14995 = (truthy(({ const Value t12788 = R6_14994; !truthy(t12788) ? t12788 : Value(free4_14988); })) ? element(R6_14994, (num(d_14987) - 5.0)) : Value(1.0));
if (equal(what_14985, TX(769))) {
(void)(q2_14993 = (({ Value t12790 = ({ const Value t12789[] = {G.HAUL_1793, h4_14986}; call(G.at5_1796, undefined, t12789, uint32_t(2)); }); Jpow(num(t12790), (equal(road7_14983, TX(593)) ? G.HAULS_1798 : G.BACKROAD_1799)); }) * num(rest5_14995)));
} else {
if (equal(what_14985, TX(770))) {
(void)(q2_14993 = (((less(h4_14986, Value(19.0), 1) || less(h4_14986, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_14995)));
} else {
if (equal(what_14985, TX(771))) {
(void)(q2_14993 = (Jpow(num(({ const Value t12791[] = {G.SHOP_1794, h4_14986}; call(G.at5_1796, undefined, t12791, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_14995))));
} else {
if (equal(what_14985, TX(772))) {
(void)(q2_14993 = Jpow(num(({ const Value t12792[] = {G.PLAY_1795, h4_14986}; call(G.at5_1796, undefined, t12792, uint32_t(2)); })), 0.5));
} else {
if (equal(what_14985, TX(773))) {
(void)(q2_14993 = Jmax(q2_14993, 0.55));
} else {
if ((equal(what_14985, TX(774)) || equal(what_14985, TX(259)))) {
{
(void)(q2_14993 = (Jpow(num(({ const Value t12793[] = {G.PLAY_1795, h4_14986}; call(G.at5_1796, undefined, t12793, uint32_t(2)); })), 0.7) * (free4_14988 ? 1.5 : 1.0)));
if ((equal(k_14980, TX(265)) || equal(what_14985, TX(259)))) {
(void)(q2_14993 = ({ double t12801 = q2_14993; (t12801 * ({ double t12800 = ({ Value t12796 = ({ const Value t12794[] = {Value(((num(T6_14992) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12794, uint32_t(3)); }); (num(t12796) * (1.0 - (0.75 * num(({ const Value t12795[] = {Value((num(wet7_14989) * 2.5))}; call(G.clamp4_264, undefined, t12795, uint32_t(1)); }))))); }); (t12800 * (1.0 - (0.95 * num(({ const Value t12797[] = {({ double t12799 = (num(snow2_14990) * 3.0); add(Value(t12799), ({ const Value t12798 = get(now4_14982, NM(559), SITE(8322)); truthy(t12798) ? t12798 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12797, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_14985, TX(766))) {
(void)(q2_14993 = ({ double t12807 = q2_14993; (t12807 * ({ Value t12806 = ({ const Value t12802[] = {Value(1.0), element(({ const Value t12803 = element(G.HARDY_1803, id_14981); truthy(t12803) ? t12803 : listed({Value(0.35)}); }), 0.0), ({ const Value t12804[] = {Value((num(wet7_14989) * 2.5))}; call(G.clamp4_264, undefined, t12804, uint32_t(1)); })}; call(G.mix3_265, undefined, t12802, uint32_t(3)); }); (num(t12806) * num(({ const Value t12805[] = {Value((num(add(T6_14992, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12805, uint32_t(3)); }))); })); }));
} else {
if (equal(what_14985, TX(775))) {
(void)(q2_14993 = ({ double t12820 = ({ double t12816 = ({ double t12814 = ({ double t12810 = Jpow(num(({ const Value t12808[] = {G.PLAY_1795, h4_14986}; call(G.at5_1796, undefined, t12808, uint32_t(2)); })), 0.6); (t12810 * num(({ const Value t12809[] = {Value(1.0), Value(((equal(id_14981, TX(527)) || equal(id_14981, TX(487))) ? 0.3 : 0.05)), dark5_14991}; call(G.mix3_265, undefined, t12809, uint32_t(3)); }))); }); (t12814 * num(({ const Value t12811[] = {Value(1.0), element(({ const Value t12812 = element(G.HARDY_1803, id_14981); truthy(t12812) ? t12812 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t12813[] = {Value((num(wet7_14989) * 2.5))}; call(G.clamp4_264, undefined, t12813, uint32_t(1)); })}; call(G.mix3_265, undefined, t12811, uint32_t(3)); }))); }); (t12816 * num(({ const Value t12815[] = {Value((num(add(T6_14992, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t12815, uint32_t(3)); }))); }); (t12820 * (1.0 - (0.95 * num(({ const Value t12817[] = {({ double t12819 = (num(snow2_14990) * 3.0); add(Value(t12819), ({ const Value t12818 = get(now4_14982, NM(559), SITE(8323)); truthy(t12818) ? t12818 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12817, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_14996 = element(G.YEAR2_1801, id_14981);
if (truthy(Y_14996)) {
(void)(q2_14993 = ({ double t12824 = q2_14993; (t12824 * (1.0 - ({ Value t12823 = element(Y_14996, 1.0); (num(t12823) * (0.5 - (0.5 * std::cos((((({ Value t12822 = ({ const Value t12821 = get(now4_14982, NM(560), SITE(8324)); !t12821.none() ? t12821 : element(Y_14996, 0.0); }); (num(t12822) - num(element(Y_14996, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t12826 = ({ double t12825 = q2_14993; (t12825 * (1.0 - (0.12 * num(wet7_14989)))); }); (t12826 * (1.0 - (0.38 * num(snow2_14990)))); }));
}
// straw3 57920
Value f986(Value a2_15514, Value b_15515, Value S44_15493, Value tint4_15488, Value c2_15485, Value w_15486, Value line10_15489) { Globals& G = *now_; 
Value p_15516 = listed({add(element(S44_15493, 0.0), Value(0.13)), add(element(S44_15493, 1.0), Value(0.1))}); Value d_15517 = ({ const Value t14044[] = {Value((num(element(p_15516, 0.0)) - num(a2_15514))), Value((num(element(p_15516, 1.0)) - num(b_15515)))}; call(G.hypot2_1893, undefined, t14044, uint32_t(2)); });
if (less(d_15517, Value(0.36), 1)) {
{
(void)({ Value t14046 = listed({listed({a2_15514, b_15515}), listed({add(a2_15514, Value(0.02)), add(b_15515, Value(0.1))})}); f984(t14046, 0.014, ({ const Value t14045[] = {TX(801)}; call(tint4_15488, undefined, t14045, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
}
(void)({ const Value t14048 = ({ const Value t14047[] = {TX(801)}; call(tint4_15488, undefined, t14047, uint32_t(1)); }); set(c2_15485, NM(289), t14048, SITE(9188)); t14048; });
(void)({ const Value t14050 = ({ const Value t14049[] = {Value(0.014), Value((0.9 * num(w_15486)))}; call(G.max3_1890, undefined, t14049, uint32_t(2)); }); set(c2_15485, NM(290), t14050, SITE(9189)); t14050; });
(void)({ const Value t14051 = c2_15485; invoke(t14051, NM(119), SITE(9190), nullptr, uint32_t(0)); });
(void)({ const Value t14052 = c2_15485; ({ const Value t14053[] = {a2_15514, b_15515}; invoke(t14052, NM(326), SITE(9191), t14053, uint32_t(2)); }); });
(void)({ const Value t14054 = c2_15485; ({ const Value t14055[] = {add(a2_15514, Value(0.01)), add(b_15515, Value(0.09)), element(p_15516, 0.0), element(p_15516, 1.0)}; invoke(t14054, NM(327), SITE(9192), t14055, uint32_t(4)); }); });
(void)({ const Value t14056 = c2_15485; invoke(t14056, NM(291), SITE(9193), nullptr, uint32_t(0)); });
return undefined;
}
// melon 58010
Value w1000(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3];   
return ({ const Value t14147[] = {listed({listed({Value((num(x_15496) - 0.1)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.14)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.02)), Value((num(y_15497) - 0.06))})}), ({ const Value t14148[] = {TX(816)}; call(tint4_15488, undefined, t14148, uint32_t(1)); })}; call(area6_15491, undefined, t14147, uint32_t(2)); });
}
// nk2 59934
Value f1130(Value q2_15943, Value eat_15982, Value fly3_15956, Value N1_16013, Value ends4_16015, Value H7_15946, Value c2_15937, Value a2_15971, Value b_15972, Value bx4_15969, Value ct_15978, Value st6_15979, double by3_15976) { Globals& G = *now_; 
double e_16076 = (truthy(({ const Value t16782 = get(q2_15943, NM(640), SITE(10663)); !truthy(t16782) ? t16782 : Value(less(eat_15982, Value(0.5), 0)); })) ? (1.0 - num(fly3_15956)) : 0.0); Value mxx_16077 = ({ const Value t16783[] = {element(N1_16013, 0.0), element(ends4_16015, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16783, uint32_t(3)); }); Value myy_16078 = ({ const Value t16784[] = {element(N1_16013, 1.0), element(ends4_16015, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16784, uint32_t(3)); }); Value p_16079 = (truthy(({ const Value t16791 = get(q2_15943, NM(640), SITE(10664)); !truthy(t16791) ? t16791 : Value(less(eat_15982, Value(0.5), 0)); })) ? listed({N1_16013, listed({({ Value t16785 = element(N1_16013, 0.0); add(t16785, Value(((((0.13 * e_16076) + (0.06 * num(fly3_15956))) * num(H7_15946)) * 0.9))); }), ({ const Value t16786[] = {element(N1_16013, 1.0), element(ends4_16015, 1.0), ({ const Value t16787[] = {Value((-0.12)), Value(0.22), Value(e_16076)}; call(G.mix3_265, undefined, t16787, uint32_t(3)); })}; call(G.mix3_265, undefined, t16786, uint32_t(3)); })}), listed({Value(({ double t16788 = (num(mxx_16077) - ((0.05 * num(H7_15946)) * e_16076)); (t16788 - ((0.02 * num(fly3_15956)) * num(H7_15946))); })), ({ const Value t16789[] = {element(N1_16013, 1.0), element(ends4_16015, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16789, uint32_t(3)); })}), ends4_16015}) : listed({N1_16013, listed({add(mxx_16077, Value(({ double t16790 = (0.035 * num(H7_15946)); (t16790 * (1.0 - num(fly3_15956))); }))), myy_16078}), ends4_16015}));
(void)({ Value t16799 = ({ Arr* t16792 = array(2); t16792->push(f1124(Value((num(a2_15971) * 0.2)), Value(0.0), bx4_15969, ct_15978, st6_15979, by3_15976)); spread(t16792, p_16079); Value{t16792}; }); f1080(c2_15937, t16799, ({ Arr* t16793 = array(4); t16793->push(Value((num(b_15972) * 0.8))); t16793->push(({ const Value t16794[] = {Value((num(get(q2_15943, NM(126), SITE(10665))) * 1.7)), Value((num(b_15972) * 0.5))}; call(G.max4_1912, undefined, t16794, uint32_t(2)); })); spread(t16793, ({ const Value t16797 = ({ const Value t16795 = p_16079; ({ const Value t16796[] = {Value(2.0)}; invoke(t16795, NM(74), SITE(10666), t16796, uint32_t(1)); }); }); ({ const Value t16798[] = {Value(function(w1131, "", 0, {q2_15943}, 2))}; invoke(t16797, NM(16), SITE(10667), t16798, uint32_t(1)); }); })); t16793->push(Value((num(get(q2_15943, NM(126), SITE(10668))) * 0.95))); Value{t16793}; })); });
return undefined;
}
// set8 61468
Value f1184(Value q2_16573, Value me_16575, Value mid6_16566) { Globals& G = *now_; 
(void)({ const Value t18280 = get(q2_16573, NM(103), SITE(11600)); set(me_16575, NM(7), t18280, SITE(11601)); t18280; });
(void)({ const Value t18282 = ({ const Value t18281[] = {Value((num(get(q2_16573, NM(103), SITE(11602))) - num(mid6_16566))), get(q2_16573, NM(125), SITE(11603))}; call(G.lat_2030, undefined, t18281, uint32_t(2)); }); set(me_16575, NM(8), t18282, SITE(11604)); t18282; });
Value a2_16582 = ({ Value t18286 = get(q2_16573, NM(858), SITE(11605)); add(t18286, (({ Value t18285 = ({ const Value t18284[] = {Value((num(get(q2_16573, NM(103), SITE(11608))) - num(mid6_16566)))}; call(G.abs5_2014, undefined, t18284, uint32_t(1)); }); less(t18285, Value((num(get(G.STOP_1423, NM(428), SITE(11609))) - 2.0)), 1); }) ? ({ const Value t18283[] = {Value((num(get(q2_16573, NM(103), SITE(11606))) - num(mid6_16566))), get(q2_16573, NM(125), SITE(11607))}; call(G.slope_2035, undefined, t18283, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t18288 = ({ const Value t18287[] = {a2_16582}; call(G.cos5_2016, undefined, t18287, uint32_t(1)); }); set(me_16575, NM(186), t18288, SITE(11610)); t18288; });
(void)({ const Value t18290 = ({ const Value t18289[] = {a2_16582}; call(G.sin6_2015, undefined, t18289, uint32_t(1)); }); set(me_16575, NM(103), t18290, SITE(11611)); t18290; });
return undefined;
}
// function 62119
Value w1216(const Call& c) { (void)c;   const Value x_16777 = c.fn->held_()[0]; const double w_16779 = num(c.fn->held_()[1]);  Value y_16780 = c[0]; 
return listed({listed({x_16777, y_16780}), listed({add(x_16777, Value(w_16779)), y_16780})});
}
// rect 62714
Value w1234(const Call& c) { (void)c;   const Value N8_16827 = c.fn->held_()[0]; const double x02_16839 = num(c.fn->held_()[1]); const Value z_16840 = c.fn->held_()[2]; const Value y2_16888 = c.fn->held_()[3];  Value x_16890 = c[0]; Value u_16891 = c[1]; Value w_16892 = c[2]; Value h4_16893 = c[3]; Value f3_16894 = c[4]; Value s2_16895 = c[5]; 
return ({ const Value t19101 = N8_16827; ({ const Value t19102[] = {Value((x02_16839 + (num(x_16890) * num(z_16840)))), add(y2_16888, Value((num(u_16891) * num(z_16840)))), Value((num(w_16892) * num(z_16840))), Value((num(h4_16893) * num(z_16840))), f3_16894, s2_16895}; invoke(t19101, NM(120), SITE(12112), t19102, uint32_t(6)); }); });
}
// boxes 62838
Value f1251(Value K2_17006, Value i_17007, Value ink2_17008, Value level2_17009) { 
const Value t19286 = K2_17006; needObject(t19286); Value c2_17010 = get(t19286, NM(186), SITE(12234)); Value world_17011 = get(t19286, NM(515), SITE(12235)); Value css12_17012 = get(t19286, NM(479), SITE(12236)); Value mixc18_17013 = get(t19286, NM(480), SITE(12237)); Value PX_17014 = get(t19286, NM(523), SITE(12238)); Value PY_17015 = get(t19286, NM(524), SITE(12239)); Value f3_17016 = get(t19286, NM(116), SITE(12240)); Value dz_17017 = get(t19286, NM(517), SITE(12241)); Value line10_17018 = get(t19286, NM(49), SITE(12242));
return Value(function(w1253, "", 1, {f3_17016, dz_17017, PX_17014, i_17007, PY_17015, K2_17006, c2_17010, css12_17012, ink2_17008, mixc18_17013, line10_17018, level2_17009, world_17011}, 2));
}
// function 63608
Value w1291(const Call& c) { (void)c;   const Value c2_17180 = c.fn->held_()[0];   
return ({ const Value t19785 = c2_17180; invoke(t19785, NM(204), SITE(12600), nullptr, uint32_t(0)); });
}
// function 63696
Value w1312(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17247 = c.fn->held_()[0];  Value B14_17297 = c[0]; 
(void)({ const Value t19920 = B14_17297; ({ const Value t19921[] = {Value((G.SCOPE_2133 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19922[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17247, undefined, t19922, uint32_t(1)); })}; invoke(t19920, NM(120), SITE(12674), t19921, uint32_t(5)); }); });
(void)({ const Value t19923 = B14_17297; ({ const Value t19924[] = {listed({listed({Value((G.SCOPE_2133 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2133 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2133 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2133 + 0.3)), Value(1.12)})}), ({ const Value t19925[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17247, undefined, t19925, uint32_t(1)); })}; invoke(t19923, NM(509), SITE(12675), t19924, uint32_t(2)); }); });
return undefined;
}
// function 64260
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17507 = c[0]; 
const Value t20729 = listOf(({ const Value t20728[] = {S44_17507, listed({TX(1122), TX(1129), TX(53)}), Value(2.0)}; call(G.group2_2155, undefined, t20728, uint32_t(3)); })); Value a2_17508 = element(t20729, 0.0); Value b_17509 = element(t20729, 1.0);
(void)(co_await Each{({ const Value t20730 = S44_17507; ({ const Value t20731[] = {({ const Value t20732 = a2_17508; ({ const Value t20733[] = {add(get(S44_17507, NM(7), SITE(13079)), Value(0.5)), get(S44_17507, NM(522), SITE(13080))}; invoke(t20732, NM(1136), SITE(13081), t20733, uint32_t(2)); }); }), ({ const Value t20734 = b_17509; ({ const Value t20735[] = {Value((num(get(S44_17507, NM(7), SITE(13082))) - 0.5)), get(S44_17507, NM(522), SITE(13083))}; invoke(t20734, NM(1136), SITE(13084), t20735, uint32_t(2)); }); })}; invoke(t20730, NM(292), SITE(13085), t20731, uint32_t(2)); }); })});
(void)({ const double t20736 = (-1.0); set(a2_17508, NM(370), Value(t20736), SITE(13086)); t20736; });
(void)({ const double t20737 = 1.0; set(b_17509, NM(370), Value(t20737), SITE(13087)); t20737; });
(void)({ const Value t20738 = S44_17507; ({ const Value t20739[] = {TX(1389), Value((-20.0)), a2_17508}; invoke(t20738, NM(1122), SITE(13088), t20739, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20740 = S44_17507; ({ const Value t20741[] = {({ const Value t20742 = a2_17508; ({ const Value t20743[] = {TX(1393), Value(1.0), made(SHAPE(182), {TX(1151)})}; invoke(t20742, NM(1140), SITE(13089), t20743, uint32_t(3)); }); }), ({ const Value t20744 = b_17509; ({ const Value t20745[] = {TX(1393), Value(1.0), made(SHAPE(182), {TX(1151)})}; invoke(t20744, NM(1140), SITE(13090), t20745, uint32_t(3)); }); })}; invoke(t20740, NM(292), SITE(13091), t20741, uint32_t(2)); }); })});
{ double i_17510 = 0.0;
for (; (i_17510 < 4.0); (i_17510 = (i_17510 + 1.0))) {
{
(void)(co_await Each{({ const Value t20747 = S44_17507; ({ const Value t20748[] = {({ const Value t20749 = a2_17508; ({ const Value t20750[] = {(truthy(double(i32(i_17510) & i32(1.0))) ? TX(1182) : TX(1124)), ({ const Value t20751 = S44_17507; ({ const Value t20752[] = {Value(3.0), Value(6.0)}; invoke(t20751, NM(126), SITE(13092), t20752, uint32_t(2)); }); }), made(SHAPE(182), {TX(1151)})}; invoke(t20749, NM(1140), SITE(13093), t20750, uint32_t(3)); }); }), ({ const Value t20753 = b_17509; ({ const Value t20754[] = {(truthy(double(i32(i_17510) & i32(1.0))) ? TX(1124) : TX(634)), ({ const Value t20755 = S44_17507; ({ const Value t20756[] = {Value(3.0), Value(6.0)}; invoke(t20755, NM(126), SITE(13094), t20756, uint32_t(2)); }); }), made(SHAPE(182), {TX(1151)})}; invoke(t20753, NM(1140), SITE(13095), t20754, uint32_t(3)); }); })}; invoke(t20747, NM(292), SITE(13096), t20748, uint32_t(2)); }); })});
if (truthy(({ const Value t20757 = S44_17507; ({ const Value t20758[] = {Value(0.4)}; invoke(t20757, NM(124), SITE(13097), t20758, uint32_t(1)); }); }))) {
(void)({ const Value t20759 = S44_17507; ({ const Value t20760[] = {TX(1183), Value((-20.0)), a2_17508}; invoke(t20759, NM(1122), SITE(13098), t20760, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20761 = a2_17508; ({ const Value t20762[] = {TX(1124), Value(3.0), made(SHAPE(182), {TX(1151)})}; invoke(t20761, NM(1140), SITE(13099), t20762, uint32_t(3)); }); })});
(void)({ const Value t20763 = S44_17507; ({ const Value t20764[] = {TX(1394), Value((-20.0)), a2_17508}; invoke(t20763, NM(1122), SITE(13100), t20764, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20765 = S44_17507; ({ const Value t20766[] = {({ const Value t20767 = a2_17508; ({ const Value t20768[] = {Value(1.0)}; invoke(t20767, NM(143), SITE(13101), t20768, uint32_t(1)); }); }), ({ const Value t20769 = b_17509; ({ const Value t20770[] = {Value((-1.0))}; invoke(t20769, NM(143), SITE(13102), t20770, uint32_t(1)); }); })}; invoke(t20765, NM(292), SITE(13103), t20766, uint32_t(2)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64449
Value w1398(const Call& c) { (void)c;     Value a2_17590 = c[0]; 
return Value(({ const double t21164 = 0.0; set(a2_17590, NM(698), Value(t21164), SITE(13368)); t21164; }));
}
// function 64530
Value w1410(const Call& c) { (void)c;     Value a2_17614 = c[0]; 
return ({ const Value t21315 = a2_17614; ({ const Value t21316[] = {TX(1182), Value(2.0)}; invoke(t21315, NM(1140), SITE(13475), t21316, uint32_t(2)); }); });
}
// function 65193
Value w1524(const Call& c) { (void)c;   const Value S44_17841 = c.fn->held_()[0];  Value a2_17850 = c[0]; 
return ({ const Value t22784 = a2_17850; ({ const Value t22785[] = {({ const Value t22786 = S44_17841; ({ const Value t22787[] = {Value((-1.0)), Value(1.0)}; invoke(t22786, NM(1137), SITE(14493), t22787, uint32_t(2)); }); })}; invoke(t22784, NM(143), SITE(14494), t22785, uint32_t(1)); }); });
}
// function 66511
Value w1681(const Call& c) { (void)c;     Value q2_18198 = c[0]; 
return ({ const Value t25605 = q2_18198; ({ const Value t25606[] = {Value(1.0)}; invoke(t25605, NM(143), SITE(16426), t25606, uint32_t(1)); }); });
}
// function 66514
static Sleeper g1682(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18199 = c[0]; 
Value l_18200 = ({ const Value t25607[] = {S44_18199, TX(1122), Value(3.0)}; call(G.group3_2158, undefined, t25607, uint32_t(3)); }); Value f3_18201 = ({ const Value t25608 = S44_18199; ({ const Value t25609[] = {TX(178), get(S44_18199, NM(7), SITE(16427)), get(S44_18199, NM(522), SITE(16428))}; invoke(t25608, NM(411), SITE(16429), t25609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25610 = S44_18199; ({ Arr* t25611 = array(1); spread(t25611, ({ const Value t25612 = l_18200; ({ const Value t25613[] = {Value(function(w1683, "", 2, {S44_18199}, 2))}; invoke(t25612, NM(16), SITE(16430), t25613, uint32_t(1)); }); })); const Value t25611r = invoke(t25610, NM(292), SITE(16431), t25611->a, uint32_t(t25611->n)); keep(t25611); t25611r; }); })});
(void)(co_await Each{({ const Value t25614 = S44_18199; ({ Arr* t25615 = array(1); spread(t25615, ({ const Value t25616 = l_18200; ({ const Value t25617[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t25616, NM(16), SITE(16432), t25617, uint32_t(1)); }); })); const Value t25615r = invoke(t25614, NM(292), SITE(16433), t25615->a, uint32_t(t25615->n)); keep(t25615); t25615r; }); })});
double t_18202 = 0.0;
(void)({ const Value t25618 = S44_18199; ({ const Value t25619[] = {TX(1586), Value((-12.0)), f3_18201}; invoke(t25618, NM(1122), SITE(16434), t25619, uint32_t(3)); }); });
while ((t_18202 < 1.0)) {
{
(void)(t_18202 = ({ double t25620 = t_18202; (t25620 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t25622 = ({ double t25621 = (11.0 * t_18202); (t25621 * t_18202); }); set(f3_18201, NM(145), Value(t25622), SITE(16435)); t25622; });
(void)({ const Value t25623 = l_18200; ({ const Value t25624[] = {Value(function(w1685, "", 1, {}, 2))}; invoke(t25623, NM(21), SITE(16436), t25624, uint32_t(1)); }); });
}
}
(void)({ const bool t25625 = true; set(f3_18201, NM(1144), Value(t25625), SITE(16437)); t25625; });
(void)(co_await Each{({ const Value t25626 = S44_18199; ({ const Value t25627[] = {({ const Value t25628 = element(l_18200, 0.0); ({ const Value t25629[] = {TX(1385), Value(2.0)}; invoke(t25628, NM(1140), SITE(16438), t25629, uint32_t(2)); }); }), ({ const Value t25630 = element(l_18200, 1.0); ({ const Value t25631[] = {TX(1240), Value(2.0)}; invoke(t25630, NM(1140), SITE(16439), t25631, uint32_t(2)); }); }), ({ const Value t25632 = element(l_18200, 2.0); ({ const Value t25633[] = {TX(1182), Value(2.0)}; invoke(t25632, NM(1140), SITE(16440), t25633, uint32_t(2)); }); })}; invoke(t25626, NM(292), SITE(16441), t25627, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25634 = S44_18199; ({ Arr* t25635 = array(1); spread(t25635, ({ const Value t25636 = l_18200; ({ const Value t25637[] = {Value(function(w1686, "", 1, {}, 2))}; invoke(t25636, NM(16), SITE(16442), t25637, uint32_t(1)); }); })); const Value t25635r = invoke(t25634, NM(292), SITE(16443), t25635->a, uint32_t(t25635->n)); keep(t25635); t25635r; }); })});
co_return undefined;
}
Value w1682(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1682(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67168
Value w1754(const Call& c) { (void)c;   const Value S44_18405 = c.fn->held_()[0];  Value a2_18412 = c[0]; 
return ({ const Value t26947 = a2_18412; ({ const Value t26948[] = {get(a2_18412, NM(428), SITE(17272)), get(S44_18405, NM(522), SITE(17273))}; invoke(t26947, NM(1136), SITE(17274), t26948, uint32_t(2)); }); });
}
// function 67330
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18483 = c[0]; 
Value o_18484 = ({ const Value t27255 = S44_18483; ({ const Value t27256[] = {({ const Value t27257 = S44_18483; ({ const Value t27258[] = {TX(1168), TX(1122), TX(1171)}; invoke(t27257, NM(1137), SITE(17465), t27258, uint32_t(3)); }); }), TX(13)}; invoke(t27255, NM(1138), SITE(17466), t27256, uint32_t(2)); }); }); Value d_18485 = ({ const Value t27259 = S44_18483; ({ const Value t27260[] = {({ const Value t27261 = S44_18483; ({ const Value t27262[] = {TX(1413), TX(1590), TX(1721)}; invoke(t27261, NM(1137), SITE(17467), t27262, uint32_t(3)); }); }), o_18484, made(SHAPE(274), {Value(false)})}; invoke(t27259, NM(1139), SITE(17468), t27260, uint32_t(3)); }); }); Value b_18486 = ({ const Value t27263 = S44_18483; ({ const Value t27264[] = {TX(1403), Value(0.0), Value((num(get(S44_18483, NM(522), SITE(17469))) - 0.04)), made(SHAPE(280), {TX(1419)})}; invoke(t27263, NM(411), SITE(17470), t27264, uint32_t(4)); }); });
(void)({ const bool t27265 = true; set(b_18486, NM(1167), Value(t27265), SITE(17471)); t27265; });
(void)(co_await Each{({ const Value t27266 = o_18484; ({ const Value t27267[] = {Value((num(get(S44_18483, NM(7), SITE(17472))) - 3.0)), get(S44_18483, NM(522), SITE(17473)), G.slow2_2167}; invoke(t27266, NM(1136), SITE(17474), t27267, uint32_t(3)); }); })});
(void)({ const double t27268 = 1.0; set(o_18484, NM(370), Value(t27268), SITE(17475)); t27268; });
{ double i_18487 = 0.0;
for (; ({ double t27272 = i_18487; less(Value(t27272), ({ const Value t27270 = S44_18483; ({ const Value t27271[] = {Value(2.0), Value(3.0)}; invoke(t27270, NM(1137), SITE(17476), t27271, uint32_t(2)); }); }), 0); }); (i_18487 = (i_18487 + 1.0))) {
{
(void)({ const Value t27273 = add(get(o_18484, NM(7), SITE(17477)), Value(0.3)); set(b_18486, NM(7), t27273, SITE(17478)); t27273; });
(void)({ const double t27274 = 1.1; set(b_18486, NM(145), Value(t27274), SITE(17479)); t27274; });
(void)({ const bool t27275 = false; set(b_18486, NM(1167), Value(t27275), SITE(17480)); t27275; });
Value to2_18488 = ({ Value t27278 = get(S44_18483, NM(7), SITE(17481)); add(t27278, ({ const Value t27276 = S44_18483; ({ const Value t27277[] = {Value(1.6), Value(3.2)}; invoke(t27276, NM(126), SITE(17482), t27277, uint32_t(2)); }); })); }); Value high4_18489 = ({ const Value t27279 = S44_18483; ({ const Value t27280[] = {Value(1.6), Value(2.6)}; invoke(t27279, NM(126), SITE(17483), t27280, uint32_t(2)); }); });
(void)({ const bool t27281 = true; set(d_18485, NM(1141), Value(t27281), SITE(17484)); t27281; });
(void)(co_await Each{({ const Value t27282 = o_18484; ({ const Value t27283[] = {TX(1393), Value(0.5)}; invoke(t27282, NM(1140), SITE(17485), t27283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27284 = S44_18483; ({ const Value t27285[] = {({ const Value t27286[] = {S44_18483, b_18486, to2_18488, Value(0.0), high4_18489}; call(G.lob_7531, undefined, t27286, uint32_t(5)); }), ({ const Value t27287 = d_18485; ({ const Value t27288[] = {Value((num(to2_18488) - 1.0)), Value((num(get(S44_18483, NM(522), SITE(17486))) - 0.1)), made(SHAPE(271), {Value(Jmax(1.2, ({ double t27290 = (num(to2_18488) - num(get(d_18485, NM(7), SITE(17487)))); (t27290 / num(({ const Value t27289[] = {Value(1.1), Value(0.0), high4_18489}; call(G.flight_2170, undefined, t27289, uint32_t(3)); }))); })))})}; invoke(t27287, NM(1136), SITE(17488), t27288, uint32_t(3)); }); })}; invoke(t27284, NM(292), SITE(17489), t27285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27291 = d_18485; ({ const Value t27292[] = {Value((num(to2_18488) - 0.3)), Value((num(get(S44_18483, NM(522), SITE(17490))) - 0.1))}; invoke(t27291, NM(1136), SITE(17491), t27292, uint32_t(2)); }); })});
(void)({ const double t27293 = 0.9; set(d_18485, NM(1001), Value(t27293), SITE(17492)); t27293; });
(void)(co_await Each{({ const Value t27294 = S44_18483; ({ const Value t27295[] = {Value(0.6)}; invoke(t27294, NM(1079), SITE(17493), t27295, uint32_t(1)); }); })});
(void)({ const double t27296 = 0.0; set(d_18485, NM(1001), Value(t27296), SITE(17494)); t27296; });
(void)({ const bool t27297 = true; set(b_18486, NM(1167), Value(t27297), SITE(17495)); t27297; });
(void)(co_await Each{({ const Value t27298 = d_18485; ({ const Value t27299[] = {add(get(o_18484, NM(7), SITE(17496)), Value(0.7)), Value((num(get(S44_18483, NM(522), SITE(17497))) - 0.1)), made(SHAPE(271), {Value(2.4)})}; invoke(t27298, NM(1136), SITE(17498), t27299, uint32_t(3)); }); })});
(void)({ const double t27300 = (-1.0); set(d_18485, NM(370), Value(t27300), SITE(17499)); t27300; });
(void)(co_await Each{({ const Value t27301 = o_18484; ({ const Value t27302[] = {TX(1238), Value(1.6)}; invoke(t27301, NM(1140), SITE(17500), t27302, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27303 = true; set(b_18486, NM(1144), Value(t27303), SITE(17501)); t27303; });
(void)({ const bool t27304 = false; set(d_18485, NM(1141), Value(t27304), SITE(17502)); t27304; });
(void)(co_await Each{({ const Value t27305 = o_18484; ({ const Value t27306[] = {Value((-1.0)), G.slow2_2167}; invoke(t27305, NM(143), SITE(17503), t27306, uint32_t(2)); }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69157
Value w1847(const Call& c) { (void)c;     Value a2_18744 = c[0]; 
return ({ const Value t28928 = a2_18744; ({ const Value t28929[] = {TX(1132), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t28928, NM(1140), SITE(18542), t28929, uint32_t(3)); }); });
}
// function 69175
static Sleeper g1854(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18760 = c[0]; 
const Value t28978 = listOf(({ const Value t28977[] = {S44_18760, TX(1122), Value(2.0)}; call(G.group5_2186, undefined, t28977, uint32_t(3)); })); Value a2_18761 = element(t28978, 0.0); Value b_18762 = element(t28978, 1.0); Value g_18763 = ({ const Value t28979 = S44_18760; ({ const Value t28980[] = {TX(1213), add(get(S44_18760, NM(7), SITE(18568)), Value(0.4)), get(S44_18760, NM(522), SITE(18569)), made(SHAPE(8), {Value(0.9)})}; invoke(t28979, NM(411), SITE(18570), t28980, uint32_t(4)); }); });
(void)({ const bool t28981 = true; set(g_18763, NM(1167), Value(t28981), SITE(18571)); t28981; });
(void)(co_await Each{({ const Value t28982 = S44_18760; ({ const Value t28983[] = {({ const Value t28984 = a2_18761; ({ const Value t28985[] = {add(get(S44_18760, NM(7), SITE(18572)), Value(0.2)), get(S44_18760, NM(522), SITE(18573)), G.slow3_2185}; invoke(t28984, NM(1136), SITE(18574), t28985, uint32_t(3)); }); }), ({ const Value t28986 = b_18762; ({ const Value t28987[] = {Value((num(get(S44_18760, NM(7), SITE(18575))) - 1.0)), get(S44_18760, NM(522), SITE(18576)), G.slow3_2185}; invoke(t28986, NM(1136), SITE(18577), t28987, uint32_t(3)); }); })}; invoke(t28982, NM(292), SITE(18578), t28983, uint32_t(2)); }); })});
(void)({ const bool t28988 = false; set(g_18763, NM(1167), Value(t28988), SITE(18579)); t28988; });
(void)(co_await Each{({ const Value t28989 = a2_18761; ({ const Value t28990[] = {TX(1385), Value(1.2)}; invoke(t28989, NM(1140), SITE(18580), t28990, uint32_t(2)); }); })});
(void)({ const double t28991 = 1.0; set(b_18762, NM(370), Value(t28991), SITE(18581)); t28991; });
(void)(co_await Each{({ const Value t28992 = S44_18760; ({ const Value t28993[] = {({ const Value t28994 = a2_18761; ({ const Value t28995[] = {TX(286), Value(2.0)}; invoke(t28994, NM(1140), SITE(18582), t28995, uint32_t(2)); }); }), ({ const Value t28996 = b_18762; ({ const Value t28997[] = {Value((num(get(S44_18760, NM(7), SITE(18583))) - 0.45)), get(S44_18760, NM(522), SITE(18584)), made(SHAPE(282), {Value(true)})}; invoke(t28996, NM(1136), SITE(18585), t28997, uint32_t(3)); }); })}; invoke(t28992, NM(292), SITE(18586), t28993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28998 = S44_18760; ({ const Value t28999[] = {({ const Value t29000 = a2_18761; ({ const Value t29001[] = {TX(636), Value(6.0)}; invoke(t29000, NM(1140), SITE(18587), t29001, uint32_t(2)); }); }), ({ const Value t29002 = b_18762; ({ const Value t29003[] = {TX(1238), Value(6.0)}; invoke(t29002, NM(1140), SITE(18588), t29003, uint32_t(2)); }); })}; invoke(t28998, NM(292), SITE(18589), t28999, uint32_t(2)); }); })});
(void)({ const bool t29004 = true; set(g_18763, NM(1144), Value(t29004), SITE(18590)); t29004; });
(void)(co_await Each{({ const Value t29005 = S44_18760; ({ const Value t29006[] = {({ const Value t29007 = a2_18761; ({ const Value t29008[] = {TX(1132), Value(2.0)}; invoke(t29007, NM(1140), SITE(18591), t29008, uint32_t(2)); }); }), ({ const Value t29009 = b_18762; ({ const Value t29010[] = {TX(1212), Value(2.0)}; invoke(t29009, NM(1140), SITE(18592), t29010, uint32_t(2)); }); })}; invoke(t29005, NM(292), SITE(18593), t29006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29011 = S44_18760; ({ const Value t29012[] = {({ const Value t29013 = a2_18761; ({ const Value t29014[] = {TX(1567), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29013, NM(1140), SITE(18594), t29014, uint32_t(3)); }); }), ({ const Value t29015 = b_18762; ({ const Value t29016[] = {TX(1567), Value(2.0)}; invoke(t29015, NM(1140), SITE(18595), t29016, uint32_t(2)); }); })}; invoke(t29011, NM(292), SITE(18596), t29012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29017 = S44_18760; ({ const Value t29018[] = {({ const Value t29019 = a2_18761; ({ const Value t29020[] = {G.slow3_2185}; invoke(t29019, NM(690), SITE(18597), t29020, uint32_t(1)); }); }), ({ const Value t29021 = b_18762; ({ const Value t29022[] = {G.slow3_2185}; invoke(t29021, NM(690), SITE(18598), t29022, uint32_t(1)); }); })}; invoke(t29017, NM(292), SITE(18599), t29018, uint32_t(2)); }); })});
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69369
Value w1880(const Call& c) { (void)c;   const Value S44_18818 = c.fn->held_()[0];  Value a2_18822 = c[0]; Value i_18823 = c[1]; 
return ({ const Value t29458 = a2_18822; ({ const Value t29459[] = {add(Value((num(get(S44_18818, NM(7), SITE(18902))) - 2.2)), i_18823), get(S44_18818, NM(522), SITE(18903))}; invoke(t29458, NM(1136), SITE(18904), t29459, uint32_t(2)); }); });
}
// leg3 72118
Value f1945(Value l_19168, Value c2_19117) { 
(void)({ const Value t30363 = c2_19117; invoke(t30363, NM(119), SITE(19646), nullptr, uint32_t(0)); });
for (Walk t30364(l_19168); t30364.next();) { const Value t30365 = listOf(t30364.now()); Value a2_19169 = element(t30365, 0.0); Value b_19170 = element(t30365, 1.0); Value t_19171 = element(t30365, 2.0);
(void)({ const Value t30366 = c2_19117; ({ const Value t30367[] = {Value((num(a2_19169) - (num(t_19171) / 2.0))), b_19170}; invoke(t30366, NM(276), SITE(19647), t30367, uint32_t(2)); }); });
}
{ double i_19172 = (num(lengthOf(l_19168, SITE(19648))) - 1.0);
for (; (i_19172 >= 0.0); (i_19172 = (i_19172 - 1.0))) {
(void)({ const Value t30369 = c2_19117; ({ const Value t30370[] = {({ Value t30371 = element(element(l_19168, i_19172), 0.0); add(t30371, Value((num(element(element(l_19168, i_19172), 2.0)) / 2.0))); }), element(element(l_19168, i_19172), 1.0)}; invoke(t30369, NM(276), SITE(19649), t30370, uint32_t(2)); }); });
} }
(void)({ const Value t30372 = c2_19117; invoke(t30372, NM(277), SITE(19650), nullptr, uint32_t(0)); });
return undefined;
}
// forget 75760
Value f2028() { Globals& G = *now_; 
for (Keys t32645(G.TOLD2_2386); t32645.next();) { Value k_20371 = t32645.now();
(void)eraseAt(G.TOLD2_2386, k_20371);
}
return undefined;
}
// farCrop 79155
Value f2080(Value w_20661, Value X_20662, Value n3_20663, Value Z7_20664, Value side8_20665) { Globals& G = *now_; 
Value T6_20666 = ({ Value t33357 = G.SOWN_2524; element(t33357, get(get(w_20661, NM(104), SITE(21511)), NM(80), SITE(21512))); });
if (truthy(({ const Value t33360 = ({ const Value t33359 = ({ const bool t33358 = !truthy(T6_20666); t33358 ? Value(t33358) : get(w_20661, NM(457), SITE(21513)); }); truthy(t33359) ? t33359 : Value(less(Z7_20664, Value(900.0), 1)); }); truthy(t33360) ? t33360 : Value(less(Z7_20664, Value(150.0), 0)); }))) {
return null;
}
double W9_20667 = ((num(Z7_20664) * 0.5) + 90.0); double i_20668 = std::floor((num(X_20662) / W9_20667)); double k_20669 = (i_20668 + (less(side8_20665, Value(0.0), 1) ? G.OTHER_2526 : 0.0)); double l_20670 = (i_20668 * W9_20667); double r4_20671 = (l_20670 + (W9_20667 * (0.84 + (0.14 * num(({ const Value t33361[] = {get(w_20661, NM(516), SITE(21514)), add(Value(1841.0), n3_20663), Value(k_20669)}; call(G.hash_268, undefined, t33361, uint32_t(3)); }))))));
if ((less(X_20662, Value(r4_20671), 1) || less(({ const Value t33362[] = {get(w_20661, NM(516), SITE(21515)), add(Value(1842.0), n3_20663), Value(k_20669)}; call(G.hash_268, undefined, t33362, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20672 = ((l_20670 + r4_20671) / 2.0);
for (Keys t33363(T6_20666); t33363.next();) { Value f3_20673 = t33363.now();
if (less(({ const Value t33364 = w_20661; ({ const Value t33365[] = {Value(mid6_20672), Value(function(w2081, "", 1, {f3_20673}, 2))}; invoke(t33364, NM(267), SITE(21516), t33365, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(410), {element(T6_20666, f3_20673), Value(l_20670), Value(r4_20671), Value(k_20669), ({ const Value t33366[] = {get(w_20661, NM(516), SITE(21517)), add(Value(1843.0), n3_20663), Value(k_20669)}; call(G.hash_268, undefined, t33366, uint32_t(3)); })});
}
}
return null;
}
// function 79458
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0]; const Value c2_20678 = c.fn->held_()[1]; const Value m3_20689 = c.fn->held_()[2]; const Value PX_20682 = c.fn->held_()[3]; const Value z_20688 = c.fn->held_()[4]; const Value PY_20683 = c.fn->held_()[5]; const Value world_20684 = c.fn->held_()[6];  Value X_20875 = c[0]; Value t_20876 = c[1]; Value i_20877 = c[2]; 
double v_20878 = ({ double t33769 = (num(t_20876) - 0.8); (t33769 * Jpow(num(({ const Value t33768[] = {sd_20699, Value(1062.0), i_20877}; call(G.hash_268, undefined, t33768, uint32_t(3)); })), 1.6)); }); double r4_20879 = (0.14 + (0.26 * num(({ const Value t33770[] = {sd_20699, Value(1063.0), i_20877}; call(G.hash_268, undefined, t33770, uint32_t(3)); })))); const Value t33771 = listOf(f2101(X_20875, Value(v_20878), PX_20682, z_20688, m3_20689, PY_20683, world_20684)); Value x_20880 = element(t33771, 0.0); Value y_20881 = element(t33771, 1.0);
{ double e_20882 = (-2.0);
for (; (e_20882 <= 2.0); (e_20882 = (e_20882 + 1.0))) {
{
(void)({ const Value t33773 = c2_20678; ({ const Value t33774[] = {add(x_20880, Value(((((e_20882 * 0.35) - 0.1) * r4_20879) * num(m3_20689)))), y_20881}; invoke(t33773, NM(326), SITE(21672), t33774, uint32_t(2)); }); });
(void)({ const Value t33775 = c2_20678; ({ const Value t33776[] = {add(x_20880, Value((((e_20882 * 0.62) * r4_20879) * num(m3_20689)))), Value((num(y_20881) - (((1.1 - ({ double t33777 = (0.16 * e_20882); (t33777 * e_20882); })) * r4_20879) * num(m3_20689))))}; invoke(t33775, NM(276), SITE(21673), t33776, uint32_t(2)); }); });
(void)({ const Value t33778 = c2_20678; ({ const Value t33779[] = {add(x_20880, Value(((((e_20882 * 0.35) + 0.1) * r4_20879) * num(m3_20689)))), y_20881}; invoke(t33778, NM(276), SITE(21674), t33779, uint32_t(2)); }); });
}
} }
return undefined;
}
// rim1 80319
double f2180(Value q2_21394) { 
return (28.35 - (Jmin(0.0, num(get(q2_21394, NM(203), SITE(22289)))) * 0.9));
}
Value w2180(const Call& c) { (void)c;  return Value(f2180(c[0])); }
// function 84427
Value w2420(const Call& c) { (void)c;   const Value l_23499 = c.fn->held_()[0]; Box* i_23543 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23552 = 9.0; double b2_23553 = (-9.0); double d2_23554 = 9.0; double e2_23555 = (-9.0);
for (Walk t39824(({ const Value t39825 = get(element(l_23499, i_23543->v), NM(51), SITE(25314)); truthy(t39825) ? t39825 : listed({element(l_23499, i_23543->v)}); })); t39824.next();) { Value p_23556 = t39824.now();
for (Walk t39826(p_23556); t39826.next();) { const Value t39827 = listOf(t39826.now()); Value x_23557 = element(t39827, 0.0); Value y_23558 = element(t39827, 1.0);
{
(void)(a3_23552 = Jmin(a3_23552, num(x_23557)));
(void)(b2_23553 = Jmax(b2_23553, num(x_23557)));
(void)(d2_23554 = Jmin(d2_23554, num(y_23558)));
(void)(e2_23555 = Jmax(e2_23555, num(y_23558)));
}
}
}
return listed({Value(a3_23552), Value(b2_23553), Value(d2_23554), Value(e2_23555)});
}
// lit8 84543
Value f2437(Value a2_23659, Value j_23660, Box* L5_22216, Value r4_23641, Box* win3_22238, double haze2_23642, Value i_23637) { Globals& G = *now_; if (missing(a2_23659)) a2_23659 = Value(1.0); 
return ({ const Value t40592[] = {G.WARM11_2652, Value(((num((equal(j_23660, ({ 0.0; undefined; })) ? ({ const Value t40593[] = {get(L5_22216->v, NM(577), SITE(25763)), f2434(Value(58.0), undefined, i_23637), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2612, undefined, t40593, uint32_t(5)); }) : ({ const Value t40594[] = {f2434(Value(60.0), j_23660, i_23637), f2434(Value(61.0), j_23660, i_23637)}; call(win3_22238->v, undefined, t40594, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23642))) * num(a2_23659)))}; call(G.css2_2576, undefined, t40592, uint32_t(2)); });
}
Value w2437(const Call& c) { (void)c; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23641 = c.fn->held_()[1]; Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23642 = num(c.fn->held_()[3]); const Value i_23637 = c.fn->held_()[4]; return Value(f2437(c[0], c[1], L5_22216, r4_23641, win3_22238, haze2_23642, i_23637)); }
// function 82259
Value w2596(const Call& c) { Globals& G = *now_; (void)c;     Value d_24801 = c[0]; 
return Value((num(d_24801) - ({ double t43250 = G.TAU35_2639; (t43250 * Jround((num(d_24801) / G.TAU35_2639))); })));
}
// function 83171
Value w2676(const Call& c) { (void)c;   Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_25034 = c.fn->held_()[1];  Value X_25125 = c[0]; 
return ({ const Value t43638 = land2_22176->v; ({ const Value t43639[] = {X_25125, z_25034}; invoke(t43638, NM(81), SITE(27576), t43639, uint32_t(2)); }); });
}
// function 86432
Value w2704(const Call& c) { (void)c;   const Value sign4_22418 = c.fn->held_()[0]; const Value i_25246 = c.fn->held_()[1]; Box* hot3_22410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22160 = c.fn->held_()[3]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22159 = c.fn->held_()[7]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* board10_22416 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st6_22161 = c.fn->held_()[13]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[83].b);   
return f2532(i_25246, hot3_22410->v, world_22160, f3_22179, dz_22171, PX_22194, box11_22159, right2_22193, L5_22216, c2_22158, near14_22310, board10_22416, st6_22161, PY_22195, line10_22255, pale2_22254, smear_22260, RG_22172, land2_22176, carX_22189, s2_22181, yh_22191, H0_22188, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
// long4 88574
Value f2761(double a2_25573, double w2_25574, double H7_25575, double R6_25576, Value wall6_25577, Value roof6_25578, Value walls2_25552, Value dim15_25547, Value css12_25541, Value mixc18_25542, Value K2_25535, Value o_25539, Value L5_25543, Value c2_25540, Value X_25549, Value Yb_25550, Value x_25536, Value m3_25538, Value y_25537) { 
(void)({ const Value t44451 = walls2_25552; ({ const Value t44452[] = {listed({Value(a2_25573), Value(w2_25574), Value(H7_25575), Value(0.0)})}; invoke(t44451, NM(2), SITE(28187), t44452, uint32_t(1)); }); });
(void)({ Value t44453 = listed({listed({Value(a2_25573), Value(0.0)}), listed({Value(a2_25573), Value(H7_25575)}), listed({Value((a2_25573 + w2_25574)), Value(H7_25575)}), listed({Value((a2_25573 + w2_25574)), Value(0.0)})}); f2759(t44453, f2755(wall6_25577, css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543), c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
(void)({ Value t44454 = listed({listed({Value((a2_25573 - 0.6)), Value((H7_25575 - 0.1))}), listed({Value((a2_25573 + 1.4)), Value((H7_25575 + R6_25576))}), listed({Value(((a2_25573 + w2_25574) - 1.4)), Value((H7_25575 + R6_25576))}), listed({Value(((a2_25573 + w2_25574) + 0.6)), Value((H7_25575 - 0.1))})}); f2759(t44454, f2756(roof6_25578, K2_25535, dim15_25547, css12_25541, mixc18_25542, o_25539, L5_25543), c2_25540, X_25549, Yb_25550, x_25536, m3_25538, y_25537); });
return undefined;
}
// h4 88700
Value f2771(double n3_25619, Value sd_25594, Box* g_25605) { Globals& G = *now_; 
return ({ const Value t44570[] = {sd_25594, Value((1740.0 + n3_25619)), g_25605->v}; call(G.hash_268, undefined, t44570, uint32_t(3)); });
}
// function 92354
Value w2885(const Call& c) { (void)c;   const Value W9_26402 = c.fn->held_()[0]; const Value H7_26403 = c.fn->held_()[1];  const Value t46183 = listOf(c[0]); Value u_26450 = element(t46183, 0.0); Value h4_26451 = element(t46183, 1.0); 
return listed({Value((num(W9_26402) * num(u_26450))), Value((num(H7_26403) * num(h4_26451)))});
}
// path4 101629
Value f3126(Value c2_28139, Value top3_28152, Value y12_28155) { 
(void)({ const Value t49920 = c2_28139; invoke(t49920, NM(119), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t49921 = c2_28139; ({ const Value t49922[] = {element(element(top3_28152, 0.0), 0.0), y12_28155}; invoke(t49921, NM(326), SITE(31495), t49922, uint32_t(2)); }); });
for (Walk t49923(top3_28152); t49923.next();) { const Value t49924 = listOf(t49923.now()); Value x_28168 = element(t49924, 0.0); Value y_28169 = element(t49924, 1.0);
(void)({ const Value t49925 = c2_28139; ({ const Value t49926[] = {x_28168, y_28169}; invoke(t49925, NM(276), SITE(31496), t49926, uint32_t(2)); }); });
}
(void)({ const Value t49927 = c2_28139; ({ const Value t49928[] = {element(({ const Value t49929 = top3_28152; ({ const Value t49930[] = {Value((-1.0))}; invoke(t49929, NM(81), SITE(31497), t49930, uint32_t(1)); }); }), 0.0), y12_28155}; invoke(t49927, NM(276), SITE(31498), t49928, uint32_t(2)); }); });
(void)({ const Value t49931 = c2_28139; invoke(t49931, NM(277), SITE(31499), nullptr, uint32_t(0)); });
return undefined;
}
// done2 109752
Value f3285(Box* l_29594, Value c2_29581, Value base11_29591, Value css12_29582, Value col_29592, Value K2_29572, Value L5_29583, Value z_29574, Value foot_2_29593, double m3_29589) { Globals& G = *now_; 
if (less(lengthOf(l_29594->v, SITE(33165)), Value(1.0), 1)) {
{
(void)({ const Value t53023 = c2_29581; invoke(t53023, NM(119), SITE(33166), nullptr, uint32_t(0)); });
(void)({ const Value t53024 = c2_29581; ({ const Value t53025[] = {Value((num(element(element(l_29594->v, 0.0), 0.0)) - 2.0)), base11_29591}; invoke(t53024, NM(326), SITE(33167), t53025, uint32_t(2)); }); });
for (Walk t53026(l_29594->v); t53026.next();) { Value p_29596 = t53026.now();
(void)({ const Value t53027 = c2_29581; ({ const Value t53028[] = {element(p_29596, 0.0), element(p_29596, 1.0)}; invoke(t53027, NM(276), SITE(33168), t53028, uint32_t(2)); }); });
}
(void)({ const Value t53029 = c2_29581; ({ const Value t53030[] = {add(element(({ const Value t53031 = l_29594->v; ({ const Value t53032[] = {Value((-1.0))}; invoke(t53031, NM(81), SITE(33169), t53032, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29591}; invoke(t53029, NM(276), SITE(33170), t53030, uint32_t(2)); }); });
(void)({ const Value t53033 = c2_29581; invoke(t53033, NM(277), SITE(33171), nullptr, uint32_t(0)); });
(void)({ const Value t53035 = ({ const Value t53034[] = {col_29592}; call(css12_29582, undefined, t53034, uint32_t(1)); }); set(c2_29581, NM(27), t53035, SITE(33172)); t53035; });
(void)({ const Value t53036 = c2_29581; invoke(t53036, NM(204), SITE(33173), nullptr, uint32_t(0)); });
(void)({ const Value t53042 = ({ const Value t53037[] = {({ const Value t53038 = K2_29572; ({ const Value t53039[] = {get(K2_29572, NM(49), SITE(33174)), get(L5_29583, NM(506), SITE(33175)), Value((num(({ const Value t53040 = K2_29572; ({ const Value t53041[] = {z_29574}; invoke(t53040, NM(519), SITE(33176), t53041, uint32_t(1)); }); })) * 0.8))}; invoke(t53038, NM(480), SITE(33177), t53039, uint32_t(3)); }); }), Value(0.5)}; call(css12_29582, undefined, t53037, uint32_t(2)); }); set(c2_29581, NM(289), t53042, SITE(33178)); t53042; });
(void)({ const double t53043 = 0.8; set(c2_29581, NM(290), Value(t53043), SITE(33179)); t53043; });
(void)({ const Value t53044 = c2_29581; invoke(t53044, NM(291), SITE(33180), nullptr, uint32_t(0)); });
(void)({ const Value t53046 = ({ const Value t53045[] = {foot_2_29593, Value(0.8)}; call(css12_29582, undefined, t53045, uint32_t(2)); }); set(c2_29581, NM(27), t53046, SITE(33181)); t53046; });
(void)({ const Value t53047 = c2_29581; ({ const Value t53048[] = {element(element(l_29594->v, 0.0), 0.0), Value((num(base11_29591) - (0.9 * m3_29589))), Value(({ Value t53051 = element(({ const Value t53049 = l_29594->v; ({ const Value t53050[] = {Value((-1.0))}; invoke(t53049, NM(81), SITE(33182), t53050, uint32_t(1)); }); }), 0.0); (num(t53051) - num(element(element(l_29594->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29589)))}; invoke(t53047, NM(46), SITE(33183), t53048, uint32_t(4)); }); });
(void)({ const Value t53055 = ({ const Value t53052[] = {({ const Value t53053 = K2_29572; ({ const Value t53054[] = {get(L5_29583, NM(49), SITE(33184)), G.WHITE17_3432, Value((0.7 * num(get(L5_29583, NM(502), SITE(33185)))))}; invoke(t53053, NM(480), SITE(33186), t53054, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29583, NM(502), SITE(33187))))))}; call(css12_29582, undefined, t53052, uint32_t(2)); }); set(c2_29581, NM(27), t53055, SITE(33188)); t53055; });
(void)({ const Value t53056 = c2_29581; ({ const Value t53057[] = {Value((num(element(element(l_29594->v, 0.0), 0.0)) - 2.0)), base11_29591, Value((({ Value t53060 = element(({ const Value t53058 = l_29594->v; ({ const Value t53059[] = {Value((-1.0))}; invoke(t53058, NM(81), SITE(33189), t53059, uint32_t(1)); }); }), 0.0); (num(t53060) - num(element(element(l_29594->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t53056, NM(46), SITE(33190), t53057, uint32_t(4)); }); });
}
}
(void)(l_29594->v = Value(array()));
return undefined;
}
// coastline 109778
Value f3286(Value K2_29600, Value n3_29601, Value z_29602, Value i0_29603, Value N8_29604, Value x02_29605, Value dx_29606, Value SP_29607, Value Y_29608) { Globals& G = *now_; 
const Value t53061 = K2_29600; needObject(t53061); Value c2_29609 = get(t53061, NM(186), SITE(33191)); Value css12_29610 = get(t53061, NM(479), SITE(33192)); Value mixc18_29611 = get(t53061, NM(480), SITE(33193)); Value L5_29612 = get(t53061, NM(207), SITE(33194)); Value f3_29613 = get(t53061, NM(116), SITE(33195)); Value dz_29614 = get(t53061, NM(517), SITE(33196)); Value land2_29615 = get(t53061, NM(104), SITE(33197)); Value world_29616 = get(t53061, NM(515), SITE(33198)); Value PY_29617 = get(t53061, NM(524), SITE(33199)); double m3_29618 = (num(f3_29613) / num(add(z_29602, dz_29614))); double G23_29619 = (less(z_29602, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29620 = ({ const Value t53062 = K2_29600; ({ const Value t53063[] = {z_29602, ({ const Value t53064 = L5_29612; ({ const Value t53065[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t53064, NM(193), SITE(33200), t53065, uint32_t(1)); }); })}; invoke(t53062, NM(372), SITE(33201), t53063, uint32_t(2)); }); }); Value side8_29621 = ({ const Value t53066[] = {col_29620, get(L5_29612, NM(104), SITE(33202)), Value(0.28)}; call(mixc18_29611, undefined, t53066, uint32_t(3)); }); Value one11_29622 = Value(array()); Value two11_29623 = Value(array()); Value lit8_29624 = listed({Value(array()), Value(array()), Value(array())}); double a2_29625 = std::floor(((num(i0_29603) * num(dx_29606)) / G23_29619)); double b_29626 = std::ceil(((num(add(i0_29603, N8_29604)) * num(dx_29606)) / G23_29619));
{ Box* i_29628 = box(Value(a2_29625));
for (bool t53067 = false;; t53067 = true) { if (t53067) { i_29628 = box(i_29628->v); (i_29628->v = Value((num(i_29628->v) + 1.0)));
 } if (!less(i_29628->v, Value(b_29626), 2)) break;
{
double X_29630 = (num(i_29628->v) * G23_29619);
if ((((less(f3287(0.0, world_29616, n3_29601, i_29628), Value(0.72), 1) || (less(({ const Value t53068[] = {K2_29600, Value(X_29630), TX(618)}; call(G.share5_3467, undefined, t53068, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t53069[] = {K2_29600, TX(486)}; call(G.either_3466, undefined, t53069, uint32_t(2)); })))) || less(({ const Value t53070[] = {K2_29600, Value(X_29630), TX(2235)}; call(G.share5_3467, undefined, t53070, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t53071[] = {K2_29600, Value(X_29630), TX(2237)}; call(G.share5_3467, undefined, t53071, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29631 = ({ Value t53074 = get(element(get(land2_29615, NM(866), SITE(33203)), n3_29601), NM(140), SITE(33204)); element(t53074, ({ const Value t53072 = land2_29615; ({ const Value t53073[] = {n3_29601, f3_29613, Value(Jround((X_29630 / num(dx_29606))))}; invoke(t53072, NM(1502), SITE(33205), t53073, uint32_t(3)); }); })); });
if (less(h0_29631, Value(1.0), 0)) {
continue;
}
double much2_29632 = (0.3 + (0.9 * num(({ const Value t53075[] = {({ const Value t53076[] = {get(world_29616, NM(516), SITE(33206)), Value(1669.0), Value((X_29630 / 2600.0))}; call(G.noise_269, undefined, t53076, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t53075, uint32_t(3)); })))); double w_29633 = ((18.0 + (26.0 * num(f3287(1.0, world_29616, n3_29601, i_29628)))) * m3_29618); double h4_29634 = ((16.0 + ((95.0 * Jpow(num(f3287(2.0, world_29616, n3_29601, i_29628)), 1.6)) * much2_29632)) * m3_29618); Value x_29635 = ({ const Value t53077 = K2_29600; ({ const Value t53078[] = {Value(X_29630), z_29602}; invoke(t53077, NM(523), SITE(33207), t53078, uint32_t(2)); }); }); Value y_29636 = ({ const Value t53079[] = {h0_29631, z_29602}; call(PY_29617, undefined, t53079, uint32_t(2)); });
if ((h4_29634 < 2.0)) {
continue;
}
(void)({ const Value t53080 = (less(f3287(3.0, world_29616, n3_29601, i_29628), Value(0.5), 0) ? one11_29622 : two11_29623); ({ const Value t53081[] = {listed({x_29635, y_29636, Value(w_29633), Value(h4_29634)})}; invoke(t53080, NM(2), SITE(33208), t53081, uint32_t(1)); }); });
if (less(get(L5_29612, NM(65), SITE(33209)), Value(0.02), 1)) {
{ double e_29638 = 0.0;
for (; (e_29638 < Jmin(9.0, ((h4_29634 * w_29633) / 26.0))); (e_29638 = (e_29638 + 1.0))) {
{
Value g_29639 = ({ const Value t53083[] = {i_29628->v, Value(e_29638), n3_29601}; call(G.hash_268, undefined, t53083, uint32_t(3)); }); Value on14_29640 = (less(g_29639, Value(0.55), 0) ? ({ const Value t53084 = L5_29612; ({ const Value t53085[] = {g_29639, ({ const Value t53086[] = {i_29628->v, Value(e_29638), Value(5.0)}; call(G.hash_268, undefined, t53086, uint32_t(3)); })}; invoke(t53084, NM(154), SITE(33210), t53085, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29640, Value(0.06), 1)) {
(void)({ const Value t53087 = element(lit8_29624, Jmin(2.0, double(i32((num(on14_29640) * 3.0)) | i32(0.0)))); ({ const Value t53088[] = {({ Value t53090 = add(x_29635, Value(1.0)); add(t53090, Value(((w_29633 - 2.0) * num(({ const Value t53089[] = {i_29628->v, Value(e_29638), Value(7.0)}; call(G.hash_268, undefined, t53089, uint32_t(3)); }))))); }), Value(({ double t53092 = ((num(y_29636) - h4_29634) + 1.0); (t53092 + ((h4_29634 - 2.0) * num(({ const Value t53091[] = {i_29628->v, Value(e_29638), Value(8.0)}; call(G.hash_268, undefined, t53091, uint32_t(3)); })))); }))}; invoke(t53087, NM(2), SITE(33211), t53088, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29627 = ({ Arr* t53093 = array(2); spread(t53093, one11_29622); spread(t53093, two11_29623); Value{t53093}; });
if (!truthy(lengthOf(all6_29627, SITE(33212)))) {
return undefined;
}
for (Walk t53094(listed({listed({one11_29622, col_29620}), listed({two11_29623, ({ const Value t53096[] = {col_29620, get(L5_29612, NM(506), SITE(33213)), Value(0.2)}; call(mixc18_29611, undefined, t53096, uint32_t(3)); })})})); t53094.next();) { const Value t53095 = listOf(t53094.now()); Value l_29641 = element(t53095, 0.0); Value q2_29642 = element(t53095, 1.0);
{
(void)({ const Value t53097 = c2_29609; invoke(t53097, NM(119), SITE(33214), nullptr, uint32_t(0)); });
for (Walk t53098(l_29641); t53098.next();) { const Value t53099 = listOf(t53098.now()); Value x_29643 = element(t53099, 0.0); Value y_29644 = element(t53099, 1.0); Value w_29645 = element(t53099, 2.0); Value h4_29646 = element(t53099, 3.0);
(void)({ const Value t53100 = c2_29609; ({ const Value t53101[] = {x_29643, Value((num(y_29644) - num(h4_29646))), w_29645, add(h4_29646, Value(1.0))}; invoke(t53100, NM(120), SITE(33215), t53101, uint32_t(4)); }); });
}
(void)({ const Value t53103 = ({ const Value t53102[] = {q2_29642}; call(css12_29610, undefined, t53102, uint32_t(1)); }); set(c2_29609, NM(27), t53103, SITE(33216)); t53103; });
(void)({ const Value t53104 = c2_29609; invoke(t53104, NM(204), SITE(33217), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53105 = c2_29609; invoke(t53105, NM(119), SITE(33218), nullptr, uint32_t(0)); });
for (Walk t53106(all6_29627); t53106.next();) { const Value t53107 = listOf(t53106.now()); Value x_29647 = element(t53107, 0.0); Value y_29648 = element(t53107, 1.0); Value w_29649 = element(t53107, 2.0); Value h4_29650 = element(t53107, 3.0);
(void)({ const Value t53108 = c2_29609; ({ const Value t53109[] = {add(x_29647, Value((num(w_29649) * 0.72))), Value((num(y_29648) - num(h4_29650))), Value((num(w_29649) * 0.28)), h4_29650}; invoke(t53108, NM(120), SITE(33219), t53109, uint32_t(4)); }); });
}
(void)({ const Value t53111 = ({ const Value t53110[] = {side8_29621, Value(0.8)}; call(css12_29610, undefined, t53110, uint32_t(2)); }); set(c2_29609, NM(27), t53111, SITE(33220)); t53111; });
(void)({ const Value t53112 = c2_29609; invoke(t53112, NM(204), SITE(33221), nullptr, uint32_t(0)); });
if (less(z_29602, Value(5000.0), 0)) {
{
(void)({ const Value t53113 = c2_29609; invoke(t53113, NM(119), SITE(33222), nullptr, uint32_t(0)); });
for (Walk t53114(all6_29627); t53114.next();) { const Value t53115 = listOf(t53114.now()); Value x_29651 = element(t53115, 0.0); Value y_29652 = element(t53115, 1.0); Value w_29653 = element(t53115, 2.0); Value h4_29654 = element(t53115, 3.0);
{
(void)({ const Value t53116 = c2_29609; ({ const Value t53117[] = {x_29651, y_29652}; invoke(t53116, NM(326), SITE(33223), t53117, uint32_t(2)); }); });
(void)({ const Value t53118 = c2_29609; ({ const Value t53119[] = {x_29651, Value((num(y_29652) - num(h4_29654)))}; invoke(t53118, NM(276), SITE(33224), t53119, uint32_t(2)); }); });
(void)({ const Value t53120 = c2_29609; ({ const Value t53121[] = {add(x_29651, w_29653), Value((num(y_29652) - num(h4_29654)))}; invoke(t53120, NM(276), SITE(33225), t53121, uint32_t(2)); }); });
(void)({ const Value t53122 = c2_29609; ({ const Value t53123[] = {add(x_29651, w_29653), y_29652}; invoke(t53122, NM(276), SITE(33226), t53123, uint32_t(2)); }); });
}
}
(void)({ const double t53124 = 0.7; set(c2_29609, NM(290), Value(t53124), SITE(33227)); t53124; });
(void)({ const Value t53129 = ({ const Value t53125[] = {({ const Value t53126[] = {get(K2_29600, NM(49), SITE(33228)), get(L5_29612, NM(506), SITE(33229)), Value((0.3 + (0.7 * num(({ const Value t53127 = K2_29600; ({ const Value t53128[] = {z_29602}; invoke(t53127, NM(519), SITE(33230), t53128, uint32_t(1)); }); })))))}; call(mixc18_29611, undefined, t53126, uint32_t(3)); }), Value(0.55)}; call(css12_29610, undefined, t53125, uint32_t(2)); }); set(c2_29609, NM(289), t53129, SITE(33231)); t53129; });
(void)({ const Value t53130 = c2_29609; invoke(t53130, NM(291), SITE(33232), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53131 = lit8_29624; ({ const Value t53132[] = {Value(function(w3288, "", 2, {c2_29609, css12_29610, mixc18_29611}, 2))}; invoke(t53131, NM(21), SITE(33233), t53132, uint32_t(1)); }); });
return undefined;
}
// function 111622
Value w3325(const Call& c) { (void)c;   const Value world_29979 = c.fn->held_()[0];  Value q2_30000 = c[0]; 
return ({ const Value t53733 = world_29979; ({ const Value t53734[] = {q2_30000}; invoke(t53733, NM(42), SITE(33678), t53734, uint32_t(1)); }); });
}
// look3 117373
Value f3460(Value id_31187) { Globals& G = *now_; 
bool she_31190 = less(f3461(1.0, id_31187), Value(0.5), 0); bool kid3_31191 = less(f3461(2.0, id_31187), Value(0.12), 0); Value o_31192 = made(SHAPE(557), {f3462(G.CLOTH5_3719, 3.0, id_31187), f3462(G.LEGS5_3720, 4.0, id_31187), f3462(G.HAIR3_3721, 5.0, id_31187), f3462(G.SKIN5_3722, 6.0, id_31187), (less(f3461(7.0, id_31187), Value(0.4), 0) ? TX(641) : TX(2305)), Value((kid3_31191 ? (0.58 + (0.2 * num(f3461(8.0, id_31187)))) : ((she_31190 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3461(8.0, id_31187)))))))});
if (she_31190) {
{
(void)({ const double t56574 = 1.0; put(o_31192, (less(f3461(9.0, id_31187), Value(0.4), 0) ? TX(642) : (less(f3461(9.0, id_31187), Value(0.7), 0) ? TX(279) : TX(644))), Value(t56574)); t56574; });
if (less(f3461(10.0, id_31187), Value(0.3), 0)) {
{
(void)({ const double t56575 = (0.6 + (0.4 * num(f3461(11.0, id_31187)))); set(o_31192, NM(151), Value(t56575), SITE(35318)); t56575; });
(void)({ const Value t56576 = f3462(G.CLOTH5_3719, 12.0, id_31187); set(o_31192, NM(258), t56576, SITE(35319)); t56576; });
}
}
}
} else {
if ((less(f3461(9.0, id_31187), Value(0.2), 0) && !kid3_31191)) {
(void)({ const double t56577 = 1.0; set(o_31192, NM(786), Value(t56577), SITE(35320)); t56577; });
}
}
if (less(f3461(13.0, id_31187), Value(0.16), 0)) {
{
(void)({ const double t56578 = (less(f3461(14.0, id_31187), Value(0.5), 0) ? 1.0 : 2.0); set(o_31192, NM(297), Value(t56578), SITE(35321)); t56578; });
(void)({ const Value t56579 = f3462(G.CLOTH5_3719, 15.0, id_31187); set(o_31192, NM(597), t56579, SITE(35322)); t56579; });
}
}
if (less(f3461(16.0, id_31187), Value(0.24), 0)) {
(void)({ const double t56580 = 1.0; set(o_31192, NM(788), Value(t56580), SITE(35323)); t56580; });
}
if (less(f3461(17.0, id_31187), Value(0.16), 0)) {
(void)({ const Value t56581 = f3462(G.CLOTH5_3719, 18.0, id_31187); set(o_31192, NM(790), t56581, SITE(35324)); t56581; });
}
return o_31192;
}
// function 117720
Value w3505(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const Value v_31395 = c.fn->held_()[2]; const Value st6_31289 = c.fn->held_()[3]; const Value G23_31396 = c.fn->held_()[4]; const Value busy3_31294 = c.fn->held_()[5]; const Value k_31397 = c.fn->held_()[6];   
return ({ double t57081 = (less(v_31395, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31289, NM(1744), SITE(35639))) ? 1.0 : 0.0))); f3510(K2_31287, Q6_31288, t57081, v_31395, G23_31396, ((num(get(st6_31289, NM(1747), SITE(35640))) * num(busy3_31294)) * 0.8), k_31397); });
}
// el2 121017
Value f3732(double k_33044, double ox_33045, double oy_33046, Value c2_33018, Value l_33028) { Globals& G = *now_; 
(void)({ const Value t60819 = c2_33018; invoke(t60819, NM(119), SITE(37900), nullptr, uint32_t(0)); });
for (Walk t60820(l_33028); t60820.next();) { const Value t60821 = listOf(t60820.now()); Value x_33047 = element(t60821, 0.0); Value y_33048 = element(t60821, 1.0); Value rx_33049 = element(t60821, 2.0); Value ry_33050 = element(t60821, 3.0);
{
(void)({ const Value t60822 = c2_33018; ({ const Value t60823[] = {({ Value t60824 = add(x_33047, Value((ox_33045 * num(rx_33049)))); add(t60824, Value((num(rx_33049) * k_33044))); }), add(y_33048, Value((oy_33046 * num(ry_33050))))}; invoke(t60822, NM(326), SITE(37901), t60823, uint32_t(2)); }); });
(void)({ const Value t60825 = c2_33018; ({ const Value t60826[] = {add(x_33047, Value((ox_33045 * num(rx_33049)))), add(y_33048, Value((oy_33046 * num(ry_33050)))), Value((num(rx_33049) * k_33044)), Value((num(ry_33050) * k_33044)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t60825, NM(324), SITE(37902), t60826, uint32_t(7)); }); });
}
}
return undefined;
}
// till2 122746
Value f3785(Value i_33435, Value j_33436, double g_33437, Value here3_33417, Value H22_33415, Value Y_33402, Value x02_33399, Value SP_33401) { Globals& G = *now_; 
if (!less(element(here3_33417, j_33436), Value(0.5), 1)) {
return null;
}
double a2_33438 = ({ Value t61637 = element(H22_33415, i_33435); (num(t61637) - num(element(Y_33402, i_33435))); }); double b_33439 = ({ Value t61638 = element(H22_33415, j_33436); (num(t61638) - num(element(Y_33402, j_33436))); }); Value t_33440 = ({ const Value t61639[] = {Value(((a2_33438 - g_33437) / ({ const double t61640 = (a2_33438 - b_33439); truthy(t61640) ? t61640 : 1.0; })))}; call(G.clamp4_264, undefined, t61639, uint32_t(1)); });
return listed({add(x02_33399, Value((num(({ const Value t61641[] = {i_33435, j_33436, t_33440}; call(G.mix3_265, undefined, t61641, uint32_t(3)); })) * num(SP_33401)))), ({ const Value t61642[] = {element(Y_33402, i_33435), element(Y_33402, j_33436), t_33440}; call(G.mix3_265, undefined, t61642, uint32_t(3)); }), ({ const Value t61643[] = {element(H22_33415, i_33435), element(H22_33415, j_33436), t_33440}; call(G.mix3_265, undefined, t61643, uint32_t(3)); })});
}
// screen3 123607
Value f3872(Value K2_34090, Value P15_34091, double a2_34092, double b_34093, double w_34094, double h4_34095, Value s2_34096) { Globals& G = *now_; 
const Value t63129 = K2_34090; needObject(t63129); Value c2_34097 = get(t63129, NM(186), SITE(39173)); Value L5_34098 = get(t63129, NM(207), SITE(39174)); Value time_34099 = get(t63129, NM(507), SITE(39175)); double T6_34100 = ({ double t63131 = (num(time_34099) / 7.0); (t63131 + (num(({ const Value t63130[] = {s2_34096, Value(1.0)}; call(G.hash_268, undefined, t63130, uint32_t(2)); })) * 9.0)); }); double n3_34101 = std::floor(T6_34100); double v_34102 = (T6_34100 - n3_34101); Value k_34103 = ({ const Value t63132[] = {add(Value(n3_34101), s2_34096), Value(5.0)}; call(G.mod2_3980, undefined, t63132, uint32_t(2)); }); double on14_34104 = (0.5 + (0.5 * num(({ const Value t63133[] = {K2_34090}; call(G.eve3_3926, undefined, t63133, uint32_t(1)); })))); Value q2_34105 = ({ Value t63135 = G.BAND_3913; element(t63135, ({ const Value t63134[] = {add(Value((n3_34101 * 3.0)), s2_34096), Value(8.0)}; call(G.mod2_3980, undefined, t63134, uint32_t(2)); })); }); Value q22_34106 = ({ Value t63137 = G.BAND_3913; element(t63137, ({ const Value t63136[] = {add(add(Value((n3_34101 * 5.0)), s2_34096), Value(2.0)), Value(8.0)}; call(G.mod2_3980, undefined, t63136, uint32_t(2)); })); });
(void)({ const Value t63138 = P15_34091; ({ const Value t63139[] = {Value((a2_34092 - 0.25)), Value((b_34093 - 0.25)), Value((w_34094 + 0.5)), Value((h4_34095 + 0.5)), ({ const Value t63141 = ({ const Value t63140[] = {K2_34090}; call(G.near6_3193, undefined, t63140, uint32_t(1)); }); ({ const Value t63142[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t63141, undefined, t63142, uint32_t(1)); }); })}; invoke(t63138, NM(488), SITE(39176), t63139, uint32_t(5)); }); });
(void)({ const Value t63143 = c2_34097; invoke(t63143, NM(35), SITE(39177), nullptr, uint32_t(0)); });
(void)({ const Value t63144 = c2_34097; invoke(t63144, NM(119), SITE(39178), nullptr, uint32_t(0)); });
(void)({ const Value t63145 = c2_34097; ({ const Value t63146[] = {({ const Value t63147 = P15_34091; ({ const Value t63148[] = {Value(a2_34092)}; invoke(t63147, NM(481), SITE(39179), t63148, uint32_t(1)); }); }), ({ const Value t63149 = P15_34091; ({ const Value t63150[] = {Value((b_34093 + h4_34095))}; invoke(t63149, NM(485), SITE(39180), t63150, uint32_t(1)); }); }), Value((w_34094 * num(get(P15_34091, NM(302), SITE(39181))))), Value((h4_34095 * num(get(P15_34091, NM(302), SITE(39182)))))}; invoke(t63145, NM(120), SITE(39183), t63146, uint32_t(4)); }); });
(void)({ const Value t63151 = c2_34097; invoke(t63151, NM(121), SITE(39184), nullptr, uint32_t(0)); });
(void)({ const Value t63152 = P15_34091; ({ const Value t63153[] = {Value(a2_34092), Value(b_34093), Value(w_34094), Value(h4_34095), ({ const Value t63154 = K2_34090; ({ const Value t63155[] = {({ const Value t63156 = K2_34090; ({ const Value t63157[] = {G.BLACK21_3909, q2_34105, Value(((0.55 * on14_34104) + 0.2))}; invoke(t63156, NM(480), SITE(39185), t63157, uint32_t(3)); }); })}; invoke(t63154, NM(479), SITE(39186), t63155, uint32_t(1)); }); }), Value(false)}; invoke(t63152, NM(488), SITE(39187), t63153, uint32_t(6)); }); });
if (equal(k_34103, Value(0.0))) {
{
{ double e_34107 = 0.0;
for (; (e_34107 < 9.0); (e_34107 = (e_34107 + 1.0))) {
(void)({ const Value t63159 = P15_34091; ({ const Value t63160[] = {Value((a2_34092 + (w_34094 * num(({ const Value t63161[] = {s2_34096, Value(e_34107), Value(n3_34101)}; call(G.hash_268, undefined, t63161, uint32_t(3)); }))))), Value(((b_34093 + (h4_34095 * num(({ const Value t63162[] = {({ double t63165 = (v_34102 * num(add(Value(0.6), ({ const Value t63163[] = {s2_34096, Value(e_34107)}; call(G.hash_268, undefined, t63163, uint32_t(2)); })))); add(Value(t63165), ({ const Value t63164[] = {s2_34096, Value(e_34107), Value(5.0)}; call(G.hash_268, undefined, t63164, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3980, undefined, t63162, uint32_t(2)); })))) - (h4_34095 * 0.1))), Value((w_34094 * (0.04 + (0.06 * num(({ const Value t63166[] = {s2_34096, Value(e_34107), Value(7.0)}; call(G.hash_268, undefined, t63166, uint32_t(3)); })))))), ({ const Value t63167 = K2_34090; ({ const Value t63168[] = {(truthy(double(i32(e_34107) & i32(1.0))) ? q22_34106 : G.WHITE25_3906), Value(0.7)}; invoke(t63167, NM(479), SITE(39188), t63168, uint32_t(2)); }); }), Value(false)}; invoke(t63159, NM(349), SITE(39189), t63160, uint32_t(5)); }); });
} }
(void)({ const Value t63169 = P15_34091; ({ const Value t63170[] = {TX(2434), Value((a2_34092 + (w_34094 / 2.0))), Value((b_34093 + (h4_34095 * 0.28))), Value((h4_34095 * 0.5)), ({ const Value t63171 = K2_34090; ({ const Value t63172[] = {G.WHITE25_3906, Value(0.95)}; invoke(t63171, NM(479), SITE(39190), t63172, uint32_t(2)); }); })}; invoke(t63169, NM(39), SITE(39191), t63170, uint32_t(5)); }); });
}
} else {
if (equal(k_34103, Value(1.0))) {
{
(void)({ const Value t63173 = P15_34091; ({ const Value t63174[] = {listed({listed({Value(a2_34092), Value(b_34093)}), listed({Value(a2_34092), Value((b_34093 + (h4_34095 * 0.42)))}), listed({Value((a2_34092 + (w_34094 * 0.3))), Value((b_34093 + (h4_34095 * 0.62)))}), listed({Value((a2_34092 + (w_34094 * 0.46))), Value((b_34093 + (h4_34095 * 0.8)))}), listed({Value((a2_34092 + (w_34094 * 0.54))), Value((b_34093 + (h4_34095 * 0.8)))}), listed({Value((a2_34092 + (w_34094 * 0.7))), Value((b_34093 + (h4_34095 * 0.6)))}), listed({Value((a2_34092 + w_34094)), Value((b_34093 + (h4_34095 * 0.4)))}), listed({Value((a2_34092 + w_34094)), Value(b_34093)})}), ({ const Value t63175 = K2_34090; ({ const Value t63176[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t63175, NM(479), SITE(39192), t63176, uint32_t(2)); }); }), Value(false)}; invoke(t63173, NM(487), SITE(39193), t63174, uint32_t(3)); }); });
(void)({ const Value t63177 = P15_34091; ({ const Value t63178[] = {listed({listed({Value((a2_34092 + (w_34094 * 0.38))), Value((b_34093 + (h4_34095 * 0.7)))}), listed({Value((a2_34092 + (w_34094 * 0.46))), Value((b_34093 + (h4_34095 * 0.8)))}), listed({Value((a2_34092 + (w_34094 * 0.54))), Value((b_34093 + (h4_34095 * 0.8)))}), listed({Value((a2_34092 + (w_34094 * 0.62))), Value((b_34093 + (h4_34095 * 0.7)))}), listed({Value((a2_34092 + (w_34094 * 0.5))), Value((b_34093 + (h4_34095 * 0.73)))})}), ({ const Value t63179 = K2_34090; ({ const Value t63180[] = {G.WHITE25_3906, Value(0.95)}; invoke(t63179, NM(479), SITE(39194), t63180, uint32_t(2)); }); }), Value(false)}; invoke(t63177, NM(487), SITE(39195), t63178, uint32_t(3)); }); });
(void)({ const Value t63181 = P15_34091; ({ const Value t63182[] = {Value((a2_34092 + (w_34094 * (0.15 + (0.6 * v_34102))))), Value((b_34093 + (h4_34095 * 0.8))), Value((h4_34095 * 0.09)), ({ const Value t63183 = K2_34090; ({ const Value t63184[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t63183, NM(479), SITE(39196), t63184, uint32_t(1)); }); }), Value(false)}; invoke(t63181, NM(349), SITE(39197), t63182, uint32_t(5)); }); });
}
} else {
if (equal(k_34103, Value(2.0))) {
{ double e_34108 = (-1.0);
for (; (e_34108 < 7.0); (e_34108 = (e_34108 + 1.0))) {
{
double x_34109 = (a2_34092 + (w_34094 * (((e_34108 * 0.2) + (v_34102 * 0.4)) - 0.2)));
(void)({ const Value t63186 = P15_34091; ({ const Value t63187[] = {listed({listed({Value(x_34109), Value(b_34093)}), listed({Value((x_34109 + (w_34094 * 0.1))), Value(b_34093)}), listed({Value((x_34109 + (w_34094 * 0.3))), Value((b_34093 + h4_34095))}), listed({Value((x_34109 + (w_34094 * 0.2))), Value((b_34093 + h4_34095))})}), ({ const Value t63188 = K2_34090; ({ const Value t63189[] = {(truthy(double(i32(e_34108) & i32(1.0))) ? q22_34106 : G.WHITE25_3906), Value(0.55)}; invoke(t63188, NM(479), SITE(39198), t63189, uint32_t(2)); }); }), Value(false)}; invoke(t63186, NM(487), SITE(39199), t63187, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_34103, Value(3.0))) {
{
(void)({ const Value t63190 = P15_34091; ({ const Value t63191[] = {TX(2400), Value((a2_34092 + (w_34094 * 0.5))), Value((b_34093 + (h4_34095 * 0.55))), Value((h4_34095 * 0.26)), ({ const Value t63192 = K2_34090; ({ const Value t63193[] = {G.WHITE25_3906, Value(0.95)}; invoke(t63192, NM(479), SITE(39200), t63193, uint32_t(2)); }); })}; invoke(t63190, NM(39), SITE(39201), t63191, uint32_t(5)); }); });
(void)({ const Value t63194 = P15_34091; ({ const Value t63195[] = {Value((a2_34092 + (w_34094 * 0.4))), Value((b_34093 + (h4_34095 * 0.08))), Value((w_34094 * 0.2)), Value((h4_34095 * 0.38)), ({ const Value t63196 = K2_34090; ({ const Value t63197[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63196, NM(479), SITE(39202), t63197, uint32_t(1)); }); }), Value(false)}; invoke(t63194, NM(488), SITE(39203), t63195, uint32_t(6)); }); });
(void)({ const Value t63198 = P15_34091; ({ const Value t63199[] = {Value((a2_34092 + (w_34094 * 0.38))), Value((b_34093 + (h4_34095 * 0.42))), Value((w_34094 * 0.24)), Value((h4_34095 * 0.1)), ({ const Value t63200 = K2_34090; ({ const Value t63201[] = {G.WHITE25_3906}; invoke(t63200, NM(479), SITE(39204), t63201, uint32_t(1)); }); }), Value(false)}; invoke(t63198, NM(488), SITE(39205), t63199, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63202 = P15_34091; ({ const Value t63203[] = {Value((a2_34092 + (w_34094 / 2.0))), Value((b_34093 + (h4_34095 / 2.0))), Value((h4_34095 * (0.12 + (0.4 * v_34102)))), null, ({ const Value t63204 = K2_34090; ({ const Value t63205[] = {G.WHITE25_3906, Value((1.0 - v_34102))}; invoke(t63204, NM(479), SITE(39206), t63205, uint32_t(2)); }); })}; invoke(t63202, NM(349), SITE(39207), t63203, uint32_t(5)); }); });
(void)({ const Value t63206 = P15_34091; ({ const Value t63207[] = {({ Value t63209 = listed({TX(2435), TX(2436), TX(2437)}); element(t63209, ({ const Value t63208[] = {Value(n3_34101), Value(3.0)}; call(G.mod2_3980, undefined, t63208, uint32_t(2)); })); }), Value((a2_34092 + (w_34094 / 2.0))), Value((b_34093 + (h4_34095 * 0.4))), Value((h4_34095 * 0.26)), ({ const Value t63210 = K2_34090; ({ const Value t63211[] = {G.WHITE25_3906, Value(0.96)}; invoke(t63210, NM(479), SITE(39208), t63211, uint32_t(2)); }); })}; invoke(t63206, NM(39), SITE(39209), t63207, uint32_t(5)); }); });
}
}
}
}
}
if (((w_34094 * num(get(P15_34091, NM(302), SITE(39210)))) > 60.0)) {
{
(void)({ const Value t63214 = ({ const Value t63212 = K2_34090; ({ const Value t63213[] = {G.BLACK21_3909, Value(0.12)}; invoke(t63212, NM(479), SITE(39211), t63213, uint32_t(2)); }); }); set(c2_34097, NM(27), t63214, SITE(39212)); t63214; });
{ Value y_34110 = ({ const Value t63216 = P15_34091; ({ const Value t63217[] = {Value((b_34093 + h4_34095))}; invoke(t63216, NM(485), SITE(39213), t63217, uint32_t(1)); }); });
for (; ({ Value t63220 = y_34110; less(t63220, ({ const Value t63218 = P15_34091; ({ const Value t63219[] = {Value(b_34093)}; invoke(t63218, NM(485), SITE(39214), t63219, uint32_t(1)); }); }), 0); }); (void)(y_34110 = add(y_34110, Value(3.0)))) {
(void)({ const Value t63221 = c2_34097; ({ const Value t63222[] = {({ const Value t63223 = P15_34091; ({ const Value t63224[] = {Value(a2_34092)}; invoke(t63223, NM(481), SITE(39215), t63224, uint32_t(1)); }); }), y_34110, Value((w_34094 * num(get(P15_34091, NM(302), SITE(39216))))), Value(0.8)}; invoke(t63221, NM(46), SITE(39217), t63222, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63225 = c2_34097; invoke(t63225, NM(40), SITE(39218), nullptr, uint32_t(0)); });
(void)({ const Value t63226[] = {K2_34090, P15_34091, Value(a2_34092), Value(b_34093), Value(w_34094), Value(h4_34095), q2_34105, Value(0.5)}; call(G.halo4_3931, undefined, t63226, uint32_t(8)); });
return undefined;
}
// parking 123757
Value f3884(Value K2_34153, Value P15_34154, double a2_34155, double w_34156, double s2_34157, Value X_34158) { Globals& G = *now_; 
Value f3_34159 = ({ const Value t63338[] = {K2_34153}; call(G.near6_3193, undefined, t63338, uint32_t(1)); });
(void)({ const Value t63339 = P15_34154; ({ const Value t63340[] = {Value(a2_34155), Value(0.0), Value(w_34156), Value(0.06), ({ const Value t63341[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34159, undefined, t63341, uint32_t(1)); }), Value(false)}; invoke(t63339, NM(488), SITE(39258), t63340, uint32_t(6)); }); });
(void)({ const Value t63342 = P15_34154; ({ const Value t63343[] = {listed({listed({listed({Value(a2_34155), Value(0.0)}), listed({Value(a2_34155), Value(1.6)}), listed({Value((a2_34155 + w_34156)), Value(1.6)}), listed({Value((a2_34155 + w_34156)), Value(0.0)})}), listed({listed({Value(a2_34155), Value(0.8)}), listed({Value((a2_34155 + w_34156)), Value(0.8)})})}), ({ const Value t63344[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34159, undefined, t63344, uint32_t(1)); }), Value(1.0)}; invoke(t63342, NM(210), SITE(39259), t63343, uint32_t(3)); }); });
double n3_34160 = Jmax(1.0, double(i32((w_34156 / 4.6)) | i32(0.0)));
{ double e_34161 = 0.0;
for (; (e_34161 < n3_34160); (e_34161 = (e_34161 + 1.0))) {
if (less(({ const Value t63346[] = {Value(s2_34157), Value(e_34161), Value(5.0)}; call(G.hash_268, undefined, t63346, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63347 = K2_34153; ({ const Value t63348[] = {made(SHAPE(563), {({ Value t63350 = listed({TX(2438), TX(2439), TX(137), TX(139), TX(2441)}); element(t63350, double(i32((num(({ const Value t63349[] = {Value(s2_34157), Value(e_34161)}; call(G.hash_268, undefined, t63349, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34157 + e_34161)), ({ Value t63351 = add(X_34158, Value(a2_34155)); add(t63351, Value((((e_34161 + 0.5) * w_34156) / n3_34160))); }), Value((less(({ const Value t63352[] = {Value(s2_34157), Value(e_34161), Value(2.0)}; call(G.hash_268, undefined, t63352, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63354 = get(get(get(get(K2_34153, NM(515), SITE(39260)), NM(104), SITE(39261)), NM(843), SITE(39262)), NM(193), SITE(39263)); element(t63354, double(i32((num(({ const Value t63353[] = {Value(s2_34157), Value(e_34161), Value(3.0)}; call(G.hash_268, undefined, t63353, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3979 - 0.3)), Value(function(w3885, "", 1, {K2_34153}, 2))}; invoke(t63347, NM(1604), SITE(39264), t63348, uint32_t(3)); }); });
}
} }
(void)({ const Value t63355 = P15_34154; ({ const Value t63356[] = {listed({listed({listed({Value((a2_34155 + 0.6)), Value(0.0)}), listed({Value((a2_34155 + 0.6)), Value(5.4)})})}), ({ const Value t63357[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34159, undefined, t63357, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34154, NM(302), SITE(39265))))))}; invoke(t63355, NM(210), SITE(39266), t63356, uint32_t(3)); }); });
(void)({ const Value t63358[] = {K2_34153, P15_34154, Value((a2_34155 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3932, undefined, t63358, uint32_t(9)); });
(void)({ const Value t63359[] = {K2_34153, P15_34154, Value((a2_34155 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2442), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(614), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3932, undefined, t63359, uint32_t(9)); });
(void)f3846(K2_34153, P15_34154, Value(((a2_34155 + w_34156) - 1.6)), Value(s2_34157), MISSING);
return undefined;
}
// function 124267
Value w3938(const Call& c) { (void)c;   const double x_34515 = num(c.fn->held_()[0]); const double w_34516 = num(c.fn->held_()[1]);  Value y_34524 = c[0]; 
return listed({listed({Value((x_34515 - (w_34516 * 0.165))), y_34524}), listed({Value((x_34515 + (w_34516 * 0.165))), y_34524})});
}
// machiya 124356
Value f3947(Value K2_34580, Value P15_34581, double a2_34582, double w_34583, double s2_34584, Value X_34585, Value o_34586) { Globals& G = *now_; if (missing(o_34586)) o_34586 = Value(object()); 
Value f3_34587 = ({ const Value t64367[] = {K2_34580}; call(G.near6_3193, undefined, t64367, uint32_t(1)); }); Value wood5_34589 = ({ const Value t64368[] = {({ Value t64369 = G.WOOD5_4023; element(t64369, double(i32((num(f3948(1.0, s2_34584)) * 3.0)) | i32(0.0))); })}; call(f3_34587, undefined, t64368, uint32_t(1)); }); Value tile2_34590 = ({ const Value t64370[] = {({ Value t64371 = G.TILE5_4022; element(t64371, double(i32((num(f3948(2.0, s2_34584)) * 3.0)) | i32(0.0))); })}; call(f3_34587, undefined, t64370, uint32_t(1)); }); double y12_34591 = 2.85; double y2_34592 = (5.1 + (0.5 * num(f3948(3.0, s2_34584)))); Value t_34593 = ({ const Value t64372[] = {K2_34580}; call(G.hourOf_3915, undefined, t64372, uint32_t(1)); }); bool open11_34594 = (less(t_34593, Value(8.0), 1) && less(t_34593, Value(21.5), 0)); Value wall6_34595 = ({ const Value t64373[] = {({ Value t64374 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64374, double(i32((num(f3948(4.0, s2_34584)) * 4.0)) | i32(0.0))); })}; call(f3_34587, undefined, t64373, uint32_t(1)); });
(void)({ const Value t64375 = P15_34581; ({ const Value t64376[] = {Value((a2_34582 + 0.06)), Value(0.0), Value((w_34583 - 0.12)), Value(y2_34592), wall6_34595}; invoke(t64375, NM(488), SITE(39822), t64376, uint32_t(5)); }); });
(void)({ const Value t64377 = P15_34581; ({ const Value t64378[] = {Value((a2_34582 + 0.06)), Value(0.0), Value((w_34583 - 0.12)), Value(y12_34591), wood5_34589}; invoke(t64377, NM(488), SITE(39823), t64378, uint32_t(5)); }); });
double d_34596 = (a2_34582 + (w_34583 * (less(f3948(5.0, s2_34584), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34597 = (less(f3948(5.0, s2_34584), Value(0.5), 0) ? (a2_34582 + (w_34583 * 0.38)) : (a2_34582 + 0.3));
(void)({ const Value t64379[] = {K2_34580, P15_34581, Value(l0_34597), Value(0.55), Value((w_34583 * 0.52)), Value(1.75), wood5_34589, Value(s2_34584)}; call(G.lattice2_4027, undefined, t64379, uint32_t(8)); });
(void)({ const Value t64380 = P15_34581; ({ const Value t64381[] = {Value(d_34596), Value(0.0), Value((w_34583 * 0.24)), Value(2.1), ({ const Value t64382 = K2_34580; ({ const Value t64383[] = {({ const Value t64384 = K2_34580; ({ const Value t64385[] = {({ const Value t64386 = get(K2_34580, NM(207), SITE(39824)); ({ const Value t64387[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64386, NM(193), SITE(39825), t64387, uint32_t(1)); }); }), G.WARM25_3907, Value(((open11_34594 ? 0.8 : 0.1) * num(({ const Value t64388[] = {K2_34580}; call(G.eve3_3926, undefined, t64388, uint32_t(1)); }))))}; invoke(t64384, NM(480), SITE(39826), t64385, uint32_t(3)); }); })}; invoke(t64382, NM(479), SITE(39827), t64383, uint32_t(1)); }); })}; invoke(t64380, NM(488), SITE(39828), t64381, uint32_t(5)); }); });
if ((open11_34594 && less(f3948(6.0, s2_34584), Value(0.8), 0))) {
(void)({ const Value t64389[] = {K2_34580, P15_34581, Value((d_34596 - 0.1)), Value(2.25), Value(((w_34583 * 0.24) + 0.2)), Value(0.9), ({ Value t64390 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64390, double(i32((num(f3948(7.0, s2_34584)) * 4.0)) | i32(0.0))); }), (less(f3948(8.0, s2_34584), Value(0.6), 0) ? ({ const Value t64391[] = {listed({TX(2455), TX(2456), TX(2457), TX(2458), TX(2459)}), Value((num(f3948(8.0, s2_34584)) / 0.6))}; call(G.pickOf3_3981, undefined, t64391, uint32_t(2)); }) : null)}; call(G.noren_3940, undefined, t64389, uint32_t(8)); });
}
(void)({ const Value t64392 = P15_34581; ({ const Value t64393[] = {listed({listed({Value((a2_34582 - 0.25)), Value((y12_34591 - 0.05))}), listed({Value((a2_34582 + 0.1)), Value((y12_34591 + 0.7))}), listed({Value(((a2_34582 + w_34583) - 0.1)), Value((y12_34591 + 0.7))}), listed({Value(((a2_34582 + w_34583) + 0.25)), Value((y12_34591 - 0.05))})}), tile2_34590}; invoke(t64392, NM(487), SITE(39829), t64393, uint32_t(2)); }); });
if (less(get(P15_34581, NM(302), SITE(39830)), Value(4.0), 1)) {
{
Value l_34600 = Value(array());
{ double e_34601 = 0.3;
for (; (e_34601 < w_34583); (void)(e_34601 = (e_34601 + 0.42))) {
(void)({ const Value t64395 = l_34600; ({ const Value t64396[] = {listed({listed({Value((a2_34582 + e_34601)), Value(y12_34591)}), listed({Value((a2_34582 + e_34601)), Value((y12_34591 + 0.66))})})}; invoke(t64395, NM(2), SITE(39831), t64396, uint32_t(1)); }); });
} }
(void)({ const Value t64397 = P15_34581; ({ const Value t64398[] = {l_34600, ({ const Value t64399[] = {K2_34580, Value(0.14)}; call(G.shade9_3934, undefined, t64399, uint32_t(2)); }), Value(0.7)}; invoke(t64397, NM(210), SITE(39832), t64398, uint32_t(3)); }); });
}
}
Value u_34598 = f3948(9.0, s2_34584);
if (less(u_34598, Value(0.5), 0)) {
(void)({ const Value t64400[] = {K2_34580, P15_34581, Value((a2_34582 + (w_34583 * 0.16))), Value((y12_34591 + 1.05)), Value((w_34583 * 0.68)), Value(0.7), ({ const Value t64401[] = {G.PLASTER4_4024}; call(f3_34587, undefined, t64401, uint32_t(1)); }), Value((s2_34584 + 9.0)), Value(0.3)}; call(G.lattice2_4027, undefined, t64400, uint32_t(9)); });
} else {
{
(void)({ const Value t64402[] = {K2_34580, P15_34581, Value((a2_34582 + (w_34583 * 0.14))), Value((y12_34591 + 0.95)), Value((w_34583 * 0.72)), Value(1.05), Value(6.0), Value((s2_34584 + 9.0)), wood5_34589}; call(G.shoji_4026, undefined, t64402, uint32_t(9)); });
(void)({ const Value t64403 = P15_34581; ({ const Value t64404[] = {({ Arr* t64405 = array(2); t64405->push(listed({listed({Value((a2_34582 + (w_34583 * 0.1))), Value((y12_34591 + 1.15))}), listed({Value((a2_34582 + (w_34583 * 0.9))), Value((y12_34591 + 1.15))})})); spread(t64405, ({ const Value t64406 = global(NM(122), SITE(39833)); ({ const Value t64407[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3949, "", 2, {Value(a2_34582), Value(w_34583), Value(y12_34591)}, 2))}; invoke(t64406, NM(123), SITE(39834), t64407, uint32_t(2)); }); })); Value{t64405}; }), wood5_34589, Value(1.0)}; invoke(t64403, NM(210), SITE(39835), t64404, uint32_t(3)); }); });
}
}
(void)({ const Value t64408[] = {K2_34580, P15_34581, Value((a2_34582 + (w_34583 / 2.0))), Value((w_34583 - 0.1)), Value(y2_34592), Value(1.9), tile2_34590, made(SHAPE(633), {TX(574), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3935, undefined, t64408, uint32_t(8)); });
if (less(f3948(10.0, s2_34584), Value(0.55), 0)) {
(void)({ const Value t64409 = P15_34581; ({ const Value t64410[] = {listed({listed({Value((a2_34582 + 0.3)), Value(0.0)}), listed({Value((a2_34582 + 0.36)), Value(0.9), Value((a2_34582 + 0.75)), Value(1.05)}), listed({Value((l0_34597 + (w_34583 * 0.5))), Value(1.05)}), listed({Value(((l0_34597 + (w_34583 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64411[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34587, undefined, t64411, uint32_t(1)); })}; invoke(t64409, NM(722), SITE(39836), t64410, uint32_t(2)); }); });
}
if ((less(f3948(10.0, s2_34584), Value(0.55), 0) && less(get(P15_34581, NM(302), SITE(39837)), Value(5.0), 1))) {
(void)({ const Value t64412 = P15_34581; ({ const Value t64413[] = {({ const Value t64414 = global(NM(122), SITE(39838)); ({ const Value t64415[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3950, "", 2, {Value(a2_34582), Value(w_34583)}, 2))}; invoke(t64414, NM(123), SITE(39839), t64415, uint32_t(2)); }); }), ({ const Value t64416[] = {K2_34580, Value(0.2)}; call(G.shade9_3934, undefined, t64416, uint32_t(2)); }), Value(0.8)}; invoke(t64412, NM(210), SITE(39840), t64413, uint32_t(3)); }); });
}
if (less(f3948(11.0, s2_34584), Value(0.6), 0)) {
(void)({ const Value t64417[] = {K2_34580, P15_34581, Value(((d_34596 + (w_34583 * 0.12)) + (less(f3948(5.0, s2_34584), Value(0.5), 0) ? (w_34583 * 0.2) : ((-w_34583) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64418[] = {listed({TX(2455), TX(2427), TX(2460), TX(2)}), f3948(12.0, s2_34584)}; call(G.pickOf3_3981, undefined, t64418, uint32_t(2)); }), (less(f3948(12.0, s2_34584), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3948(12.0, s2_34584), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3939, undefined, t64417, uint32_t(9)); });
}
if ((open11_34594 && less(f3948(13.0, s2_34584), Value(0.55), 0))) {
(void)({ const Value t64419[] = {K2_34580, P15_34581, Value((a2_34582 + (w_34583 * (less(f3948(5.0, s2_34584), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34591 + 0.82)), Value((w_34583 * 0.22)), Value(1.1), ({ const Value t64420[] = {get(G.WORD_3923, NM(584), SITE(39841)), Value(s2_34584)}; call(G.turnOf2_3978, undefined, t64420, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(614), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3932, undefined, t64419, uint32_t(9)); });
}
if ((!equal(get(o_34586, NM(133), SITE(39842)), Value(false)) && less(({ const Value t64421[] = {K2_34580}; call(G.eve3_3926, undefined, t64421, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64422[] = {K2_34580, ({ const Value t64423 = P15_34581; ({ const Value t64424[] = {Value((d_34596 + (w_34583 * 0.12)))}; invoke(t64423, NM(481), SITE(39843), t64424, uint32_t(1)); }); }), ({ const Value t64425 = P15_34581; ({ const Value t64426[] = {Value(1.2)}; invoke(t64425, NM(485), SITE(39844), t64426, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34581, NM(302), SITE(39845))))), G.WARM25_3907, Value(((0.4 * num(({ const Value t64427[] = {K2_34580}; call(G.eve3_3926, undefined, t64427, uint32_t(1)); }))) * (open11_34594 ? 1.0 : 0.2)))}; call(G.glow3_3197, undefined, t64422, uint32_t(6)); });
}
return undefined;
}
// crops 129511
Value f4074(Value sc_35655, Value X_35656, Value z_35657, Value n3_35658, Value side8_35659) { Globals& G = *now_; 
Value P15_35660 = f2075(get(sc_35655, NM(4), SITE(41107)), X_35656, side8_35659);
if (truthy(({ const Value t67060 = P15_35660; !truthy(t67060) ? t67060 : Value(less(z_35657, ({ Value t67059 = ({ const Value t67058[] = {get(sc_35655, NM(4), SITE(41108)), X_35656, side8_35659}; call(G.tarAt_1495, undefined, t67058, uint32_t(3)); }); add(t67059, get(get(P15_35660, NM(1204), SITE(41109)), NM(428), SITE(41110))); }), 0)); }))) {
{
Value d_35665 = get(sc_35655, NM(560), SITE(41111)); Value cut3_35666 = ({ const Value t67061[] = {P15_35660, d_35665}; call(G.cutNow_2529, undefined, t67061, uint32_t(2)); });
return made(SHAPE(655), {(truthy(cut3_35666) ? ({ const Value t67062[] = {({ const Value t67063[] = {get(P15_35660, NM(83), SITE(41112)), d_35665}; call(G.floorOf_2528, undefined, t67063, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t67064 = P15_35660; ({ const Value t67065[] = {Value(5.0)}; invoke(t67064, NM(140), SITE(41113), t67065, uint32_t(1)); }); }))))}; call(G.mixc6_4184, undefined, t67062, uint32_t(3)); }) : ({ const Value t67066[] = {get(P15_35660, NM(83), SITE(41114)), d_35665}; call(G.floorOf_2528, undefined, t67066, uint32_t(2)); })), Value(1.0), get(P15_35660, NM(117), SITE(41115)), get(P15_35660, NM(61), SITE(41116)), Value(((num(add(get(P15_35660, NM(532), SITE(41117)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35661 = ({ Value t67067 = get(sc_35655, NM(4), SITE(41118)); f2080(t67067, X_35656, n3_35658, element(G.Z4_4182, n3_35658), side8_35659); });
if (truthy(({ const bool t67071 = !truthy(Q6_35661); t67071 ? Value(t67071) : ({ const Value t67070 = P15_35660; !truthy(t67070) ? t67070 : Value(less(z_35657, add(({ Value t67069 = ({ const Value t67068[] = {get(sc_35655, NM(4), SITE(41119)), X_35656, side8_35659}; call(G.tarAt_1495, undefined, t67068, uint32_t(3)); }); add(t67069, get(get(P15_35660, NM(1204), SITE(41120)), NM(428), SITE(41121))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35662 = ({ Value t67072 = get(Q6_35661, NM(83), SITE(41122)); f2079(t67072, get(sc_35655, NM(560), SITE(41123))); }); double on14_35663 = (equal(get(Q6_35661, NM(83), SITE(41127)), TX(2562)) ? (less(get(Q6_35661, NM(140), SITE(41124)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t67073 = (0.4 * num(get(F6_35662, NM(280), SITE(41125)))); (t67073 * num(get(F6_35662, NM(145), SITE(41126)))); }))); Value c2_35664 = ({ const Value t67074[] = {({ const Value t67075[] = {get(Q6_35661, NM(83), SITE(41128)), get(sc_35655, NM(560), SITE(41129))}; call(G.floorOf_2528, undefined, t67075, uint32_t(2)); }), get(F6_35662, NM(186), SITE(41130)), Value(on14_35663)}; call(G.mixc6_4184, undefined, t67074, uint32_t(3)); });
return (equal(get(Q6_35661, NM(83), SITE(41137)), TX(2562)) ? made(SHAPE(655), {c2_35664, Value(1.0), get(Q6_35661, NM(117), SITE(41131)), get(Q6_35661, NM(61), SITE(41132)), add(Value(((num(add(get(Q6_35661, NM(152), SITE(41133)), Value(50000.0))) * 64.0) + 53.0)), n3_35658)}) : made(SHAPE(656), {c2_35664, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4182, n3_35658)) / 60.0))), Value(1.0), get(Q6_35661, NM(117), SITE(41134)), get(Q6_35661, NM(61), SITE(41135)), add(Value(((num(add(get(Q6_35661, NM(152), SITE(41136)), Value(50000.0))) * 64.0) + 53.0)), n3_35658)}));
}
// function 130180
Value w4187(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36339 = c[0]; 
return ({ const Value t68252[] = {sc_36257, get(e_36339, NM(1204), SITE(42044))}; call(G.A__4230, undefined, t68252, uint32_t(2)); });
}
// r4 130458
Value f4232(Value e_36734, Value sd_36660, Box* i_36678, Box* j_36674, Value side8_36676) { Globals& G = *now_; 
return ({ const Value t68868[] = {sd_36660, add(Value(1650.0), e_36734), ({ double t68869 = (num(i_36678->v) * 128.0); add(Value(t68869), j_36674->v); }), side8_36676}; call(G.hash_268, undefined, t68868, uint32_t(4)); });
}
Value w4232(const Call& c) { (void)c; const Value sd_36660 = c.fn->held_()[0]; Box* i_36678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36676 = c.fn->held_()[3]; return Value(f4232(c[0], sd_36660, i_36678, j_36674, side8_36676)); }
// g 131324
Value f4347(Value v_37565, Value S44_37521, double z_37561, double mid6_37529) { 
return listed({({ Value t70209 = element(v_37565, 0.0); add(t70209, Value((({ Value t70208 = element(v_37565, 0.0); less(t70208, Value((num(({ Value t70207 = get(S44_37521, NM(60), SITE(43421)); add(t70207, get(S44_37521, NM(129), SITE(43422))); })) / 2.0)), 1); }) ? z_37561 : (-z_37561)))); }), ({ Value t70210 = element(v_37565, 1.0); add(t70210, Value((less(element(v_37565, 1.0), Value(mid6_37529), 1) ? z_37561 : (-z_37561)))); })});
}
// lines7 135124
Value f4504(double s2_38838, Value w_38806) { 
Value q2_38839 = ({ const Value t72225 = w_38806; ({ const Value t72226[] = {Value(s2_38838)}; invoke(t72225, NM(661), SITE(44338), t72226, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72229 = (3.7 * (num(({ Value t72227 = get(q2_38839, NM(126), SITE(44339)); add(t72227, get(q2_38839, NM(302), SITE(44340))); })) - 1.0)); add(Value(t72229), ({ const Value t72228 = get(q2_38839, NM(1430), SITE(44341)); truthy(t72228) ? t72228 : Value(0.0); })); }), Value(1.78))});
}
// function 137768
Value w4603(const Call& c) { (void)c;     Value q2_39671 = c[0]; 
return get(q2_39671, NM(129), SITE(45594));
}
// hw 137961
double f4638(Value x_39821, Value s2_39744, Box* D11_39757) { Globals& G = *now_; 
Value u_39822 = ({ const Value t74177[] = {Value(({ double t74178 = (num(x_39821) - num(get(s2_39744, NM(321), SITE(45882)))); (t74178 / num(get(s2_39744, NM(4), SITE(45883)))); }))}; call(G.clamp4_264, undefined, t74177, uint32_t(1)); });
return ({ double t74179 = (num(D11_39757->v) / 2.0); (t74179 * Jmin(1.0, (Jpow((Jmin(num(u_39822), ((1.0 - num(u_39822)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 138110
Value w4670(const Call& c) { (void)c;     Value v_40008 = c[0]; 
return element(v_40008, 2.0);
}
// col 138581
Value f4747(Value x_40457, Value cols3_40446, Value sc_40436, Value M7_40445, Value sg_40444, Value out10_40438) { 
double k_40458 = Jround((num(x_40457) * 50.0));
Value p_40459 = ({ const Value t74940 = cols3_40446; ({ const Value t74941[] = {Value(k_40458)}; invoke(t74940, NM(75), SITE(46505), t74941, uint32_t(1)); }); });
if (!truthy(p_40459)) {
(void)({ const Value t74942 = cols3_40446; ({ const Value t74943[] = {Value(k_40458), (p_40459 = ({ const Value t74944 = sc_40436; ({ const Value t74945[] = {Value((num(M7_40445) - (num(sg_40444) * num(x_40457)))), out10_40438}; invoke(t74944, NM(178), SITE(46506), t74945, uint32_t(2)); }); }))}; invoke(t74942, NM(76), SITE(46507), t74943, uint32_t(2)); }); });
}
return p_40459;
}
// at 138626
Value w4754(const Call& c) { (void)c;   const Value at19_40448 = c.fn->held_()[0]; const Value y02_40482 = c.fn->held_()[1]; const Value out10_40438 = c.fn->held_()[2]; const Value off3_40440 = c.fn->held_()[3]; const Value sg_40444 = c.fn->held_()[4]; const Value cols3_40446 = c.fn->held_()[5]; const Value sc_40436 = c.fn->held_()[6]; const Value M7_40445 = c.fn->held_()[7];  Value x_40485 = c[0]; Value y_40486 = c[1]; Value b_40487 = c[2]; 
Value q2_40488 = f4748(x_40485, b_40487, off3_40440, sg_40444, cols3_40446, sc_40436, M7_40445, out10_40438);
return listed({element(q2_40488, 0.0), add(Value((num(y02_40482) - num(get(out10_40438, NM(8), SITE(46541))))), y_40486), element(q2_40488, 1.0)});
}
// blaze 139138
Value f4791(Value x_40730, Value base11_40731, double y_40732, Value k_40733, Value f3_40734, Value T6_40735, double lean6_40736, double glow4_40737, Value v_40738) { Globals& G = *now_; if (missing(glow4_40737)) glow4_40737 = 1.0; if (missing(v_40738)) v_40738 = Value(0.0); 
double press3_40739 = (1.0 / (1.0 + (std::fabs(num(v_40738)) / 16.0))); double w_40740 = ((0.3 + (0.62 * num(f3_40734))) * num(k_40733)); double tall2_40741 = (((0.45 + (1.25 * num(f3_40734))) * num(k_40733)) * (0.34 + (0.66 * press3_40739))); double n3_40742 = (30.0 + double(i32((num(f3_40734) * 34.0)) | i32(0.0)));
(void)({ const Value t75452 = x_40730; invoke(t75452, NM(35), SITE(46950), nullptr, uint32_t(0)); });
if (truthy(glow4_40737)) {
{
Value G23_40747 = ({ const Value t75453 = x_40730; ({ const Value t75454[] = {base11_40731, Value((y_40732 - (tall2_40741 * 0.3))), Value(0.0), base11_40731, Value((y_40732 - (tall2_40741 * 0.3))), Value(((tall2_40741 * 1.5) + w_40740))}; invoke(t75453, NM(44), SITE(46951), t75454, uint32_t(6)); }); });
(void)({ const Value t75455 = G23_40747; ({ const Value t75456[] = {Value(0.0), glue({TX(2648), Value((0.42 * num(({ const Value t75457[] = {Value((num(f3_40734) * 3.0))}; call(G.clamp14_4571, undefined, t75457, uint32_t(1)); })))), TX(22)})}; invoke(t75455, NM(45), SITE(46952), t75456, uint32_t(2)); }); });
(void)({ const Value t75458 = G23_40747; ({ const Value t75459[] = {Value(1.0), TX(2649)}; invoke(t75458, NM(45), SITE(46953), t75459, uint32_t(2)); }); });
(void)({ const Value t75460 = TX(750); set(x_40730, NM(468), t75460, SITE(46954)); t75460; });
(void)({ const Value t75461 = G23_40747; set(x_40730, NM(27), t75461, SITE(46955)); t75461; });
(void)({ const Value t75462 = x_40730; ({ const Value t75463[] = {Value((num(base11_40731) - (3.0 * num(k_40733)))), Value((y_40732 - (4.0 * num(k_40733)))), Value((6.0 * num(k_40733))), Value((5.0 * num(k_40733)))}; invoke(t75462, NM(46), SITE(46956), t75463, uint32_t(4)); }); });
(void)({ const Value t75464 = TX(493); set(x_40730, NM(468), t75464, SITE(46957)); t75464; });
}
}
Value L5_40744 = Value(array());
{ double i_40748 = 0.0;
for (; (i_40748 < n3_40742); (i_40748 = (i_40748 + 1.0))) {
{
double p_40749 = ({ double t75466 = ((num(T6_40735) * (1.25 + (0.9 * f4792(i_40748)))) * (1.0 + (std::fabs(num(v_40738)) / 40.0))); (t75466 + f4792((i_40748 + 40.0))); }); double c2_40750 = std::floor(p_40749); double u_40751 = (p_40749 - c2_40750);
(void)({ const Value t75467 = L5_40744; ({ const Value t75468[] = {listed({Value(u_40751), Value(((f4792(((i_40748 * 3.1) + (c2_40750 * 7.7))) * 2.0) - 1.0)), Value(f4792(((i_40748 * 5.3) + (c2_40750 * 3.9)))), Value(i_40748)})}; invoke(t75467, NM(2), SITE(46958), t75468, uint32_t(1)); }); });
}
} }
(void)({ const Value t75469 = L5_40744; ({ const Value t75470[] = {Value(function(w4793, "", 2, {}, 2))}; invoke(t75469, NM(78), SITE(46959), t75470, uint32_t(1)); }); });
for (Walk t75471(L5_40744); t75471.next();) { const Value t75472 = listOf(t75471.now()); Value u_40754 = element(t75472, 0.0); Value q2_40755 = element(t75472, 1.0); Value h4_40756 = element(t75472, 2.0); Value i_40757 = element(t75472, 3.0);
{
double up6_40758 = (({ double t75473 = (tall2_40741 * (0.45 + (0.75 * num(h4_40756)))); (t75473 * (1.0 - ((0.45 * num(q2_40755)) * num(q2_40755)))); }) * Jpow(num(u_40754), 0.85)); double r4_40759 = ({ double t75476 = ({ double t75475 = ({ double t75474 = ((0.115 + (0.1 * num(f3_40734))) * num(k_40733)); (t75474 * (0.55 + (0.6 * num(h4_40756)))); }); (t75475 * (1.0 - (0.72 * num(u_40754)))); }); (t75476 * Jmin(1.0, (0.45 + (num(u_40754) * 5.0)))); }); Value a2_40760 = ({ Value t75481 = add(add(base11_40731, Value(({ double t75477 = (num(q2_40755) * w_40740); (t75477 * (1.0 - (0.42 * num(u_40754)))); }))), Value((lean6_40736 * up6_40758))); add(t75481, Value(({ double t75480 = (((std::sin(({ double t75479 = ({ double t75478 = (num(T6_40735) * 7.3); (t75478 + (num(i_40757) * 1.9)); }); (t75479 - (num(u_40754) * 5.0)); })) * 0.06) * num(k_40733)) * num(u_40754)); (t75480 * num(add(Value(1.0), f3_40734))); }))); }); double b_40761 = ((y_40732 - up6_40758) - (r4_40759 * 0.4)); double t_40762 = Jmin(3.99, (num(u_40754) * 4.3)); double j_40763 = double(i32(t_40762) | i32(0.0)); double m3_40764 = (t_40762 - j_40763); Value C7_40765 = ({ const Value t75482 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75483[] = {Value(function(w4794, "", 1, {Value(j_40763), Value(m3_40764)}, 2))}; invoke(t75482, NM(16), SITE(46960), t75483, uint32_t(1)); }); }); double al_40766 = ({ double t75485 = (less(u_40754, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40754) - 0.72) / 0.28)))); (t75485 * num(({ const Value t75484[] = {Value((num(f3_40734) * 6.0))}; call(G.clamp14_4571, undefined, t75484, uint32_t(1)); }))); });
(void)({ const Value t75486 = x_40730; invoke(t75486, NM(35), SITE(46961), nullptr, uint32_t(0)); });
(void)({ const Value t75487 = x_40730; ({ const Value t75488[] = {a2_40760, Value(b_40761)}; invoke(t75487, NM(187), SITE(46962), t75488, uint32_t(2)); }); });
(void)({ const Value t75489 = x_40730; ({ const Value t75490[] = {Value(({ double t75492 = (num(({ const Value t75491[] = {Value(lean6_40736), Value((-1.0)), Value(1.0)}; call(G.clamp14_4571, undefined, t75491, uint32_t(3)); })) * 0.5); (t75492 + (std::sin(num(add(Value((num(T6_40735) * 6.1)), i_40757))) * 0.16)); }))}; invoke(t75489, NM(279), SITE(46963), t75490, uint32_t(1)); }); });
(void)({ const Value t75493 = x_40730; ({ const Value t75494[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40754)) * (0.4 + (0.6 * press3_40739)))))}; invoke(t75493, NM(188), SITE(46964), t75494, uint32_t(2)); }); });
Value G23_40767 = ({ const Value t75495 = x_40730; ({ const Value t75496[] = {Value(0.0), Value((r4_40759 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40759)}; invoke(t75495, NM(44), SITE(46965), t75496, uint32_t(6)); }); });
(void)({ const Value t75497 = G23_40767; ({ const Value t75498[] = {Value(0.0), glue({TX(218), C7_40765, TX(1), Value(al_40766), TX(22)})}; invoke(t75497, NM(45), SITE(46966), t75498, uint32_t(2)); }); });
(void)({ const Value t75499 = G23_40767; ({ const Value t75500[] = {Value(0.5), glue({TX(218), C7_40765, TX(1), Value((al_40766 * 0.72)), TX(22)})}; invoke(t75499, NM(45), SITE(46967), t75500, uint32_t(2)); }); });
(void)({ const Value t75501 = G23_40767; ({ const Value t75502[] = {Value(1.0), glue({TX(218), element(C7_40765, 0.0), TX(1), Value(double(i32((num(element(C7_40765, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40765, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75501, NM(45), SITE(46968), t75502, uint32_t(2)); }); });
(void)({ const Value t75503 = G23_40767; set(x_40730, NM(27), t75503, SITE(46969)); t75503; });
(void)({ const Value t75504 = x_40730; invoke(t75504, NM(119), SITE(46970), nullptr, uint32_t(0)); });
(void)({ const Value t75505 = x_40730; ({ const Value t75506[] = {Value(0.0), Value(((-r4_40759) * 1.25))}; invoke(t75505, NM(326), SITE(46971), t75506, uint32_t(2)); }); });
(void)({ const Value t75507 = x_40730; ({ const Value t75508[] = {Value((r4_40759 * 0.55)), Value(((-r4_40759) * 0.5)), Value(r4_40759), Value(((-r4_40759) * 0.1)), Value((r4_40759 * 0.72)), Value((r4_40759 * 0.6))}; invoke(t75507, NM(338), SITE(46972), t75508, uint32_t(6)); }); });
(void)({ const Value t75509 = x_40730; ({ const Value t75510[] = {Value((r4_40759 * 0.4)), Value(r4_40759), Value(((-r4_40759) * 0.4)), Value(r4_40759), Value(((-r4_40759) * 0.72)), Value((r4_40759 * 0.6))}; invoke(t75509, NM(338), SITE(46973), t75510, uint32_t(6)); }); });
(void)({ const Value t75511 = x_40730; ({ const Value t75512[] = {Value((-r4_40759)), Value(((-r4_40759) * 0.1)), Value(((-r4_40759) * 0.55)), Value(((-r4_40759) * 0.5)), Value(0.0), Value(((-r4_40759) * 1.25))}; invoke(t75511, NM(338), SITE(46974), t75512, uint32_t(6)); }); });
(void)({ const Value t75513 = x_40730; invoke(t75513, NM(204), SITE(46975), nullptr, uint32_t(0)); });
(void)({ const Value t75514 = x_40730; invoke(t75514, NM(40), SITE(46976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75515 = x_40730; invoke(t75515, NM(40), SITE(46977), nullptr, uint32_t(0)); });
return undefined;
}
// sky 139810
Value w4824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40922 = c.fn->held_()[0]; const Value a0_40927 = c.fn->held_()[1];  Value t_40933 = c[0]; 
return ({ const Value t75918[] = {({ const Value t75919 = w_40922; ({ const Value t75920[] = {t_40933}; invoke(t75919, NM(544), SITE(47286), t75920, uint32_t(1)); }); }), Value((num(a0_40927) - (M_PI / 2.0)))}; call(G.swing_2627, undefined, t75918, uint32_t(2)); });
}
// s2 140658
Value f4936(double k_41693, double y_41694, Value e_41687, Value dx_41689, double r4_41691, Value dz_41690) { 
return listed({({ Value t77232 = element(e_41687, 0.0); add(t77232, Value(((num(dx_41689) * k_41693) * r4_41691))); }), add(element(e_41687, 1.0), Value(y_41694)), ({ Value t77233 = element(e_41687, 2.0); add(t77233, Value(((num(dz_41690) * k_41693) * r4_41691))); })});
}
// draw 140746
Value w4944(const Call& c) { (void)c;     Value K2_41768 = c[0]; 
return f3900(K2_41768, Value(true));
}
// low9 140776
double f4950(Value X_41802, Value hh_41794, double H7_41778, Value a0_41790, Value b0_41791) { 
return ((f4947(X_41802, H7_41778, a0_41790, b0_41791) < 5.2) ? (-5.0) : (f4947(X_41802, H7_41778, a0_41790, b0_41791) - 1.6));
}
Value w4950(const Call& c) { (void)c; const Value hh_41794 = c.fn->held_()[0]; const double H7_41778 = num(c.fn->held_()[1]); const Value a0_41790 = c.fn->held_()[2]; const Value b0_41791 = c.fn->held_()[3]; return Value(f4950(c[0], hh_41794, H7_41778, a0_41790, b0_41791)); }
// function 141051
Value w5003(const Call& c) { (void)c;   const Value v_42111 = c.fn->held_()[0]; const double i_42112 = num(c.fn->held_()[1]);  Value k_42120 = c[0]; 
return element(v_42111, add(Value(i_42112), k_42120));
}
// function 144385
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const double k_42468 = num(c.fn->held_()[0]); const double kS_42465 = num(c.fn->held_()[1]); const double S44_42464 = num(c.fn->held_()[2]);  Value __42478 = c[0]; Value x_42479 = c[1]; 
return ({ const Value t78254[] = {Value(std::floor(((3.0 + ((num(x_42479) - 3.5) / k_42468)) * kS_42465))), Value(0.0), Value((S44_42464 - 1.0))}; call(G.clamp4_264, undefined, t78254, uint32_t(3)); });
}
// put_ 144644
Value f5107(double X_42683, double Y_42684, double a3_42685, double b_42686, double wN_42666, Value D11_42672) { Globals& G = *now_; 
double q2_42687 = (((Y_42684 * wN_42666) + X_42683) * 4.0);
(void)({ const Value t79328 = ({ const Value t79327[] = {Value((128.0 + (a3_42685 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79327, uint32_t(3)); }); put(D11_42672, Value(q2_42687), t79328); t79328; });
(void)({ const Value t79330 = ({ const Value t79329[] = {Value((128.0 + (b_42686 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79329, uint32_t(3)); }); put(D11_42672, Value((q2_42687 + 1.0)), t79330); t79330; });
return undefined;
}
// function 144795
Value w5134(const Call& c) { (void)c;   const double g_42875 = num(c.fn->held_()[0]);  Value t_42876 = c[0]; 
return Value(((-num(t_42876)) / g_42875));
}
// function 145007
Value w5193(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42541 = c.fn->held_()[0]; const Value E2_42526 = c.fn->held_()[1]; const Value wheelsF_42556 = c.fn->held_()[2]; const Value wheels2_42555 = c.fn->held_()[3]; const Value w_42539 = c.fn->held_()[4]; const Value skin4_42810 = c.fn->held_()[5]; const Value X__42809 = c.fn->held_()[6]; const Value big4_42529 = c.fn->held_()[7]; const Value feet4_42552 = c.fn->held_()[8]; const Value put7_42583 = c.fn->held_()[9]; const Value W9_42783 = c.fn->held_()[10]; const Value V5_42582 = c.fn->held_()[11]; const double kS_42543 = num(c.fn->held_()[12]); const double S44_42535 = num(c.fn->held_()[13]); const double sideY_42544 = num(c.fn->held_()[14]); const double TT_42537 = num(c.fn->held_()[15]);  Value a2_43102 = c[0]; 
bool rear2_43103 = ({ Value t79711 = get(a2_43102, NM(7), SITE(49459)); less(t79711, Value((num(len3_42541) / 2.0)), 0); }); Value pl_43104 = ({ const Value t79712[] = {get(E2_42526, NM(142), SITE(49460)), Value((num(get(a2_43102, NM(7), SITE(49461))) / num(len3_42541)))}; call(G.line6_4763, undefined, t79712, uint32_t(2)); }); bool out10_43105 = less(pl_43104, Value(0.8), 0); Value from4_43106 = (truthy(({ const bool t79713 = !rear2_43103; !t79713 ? Value(t79713) : lengthOf(wheelsF_42556, SITE(49462)); })) ? wheelsF_42556 : wheels2_42555); double near14_43107 = num(({ const Value t79714 = global(NM(14), SITE(49463)); ({ Arr* t79715 = array(1); spread(t79715, ({ const Value t79716 = from4_43106; ({ const Value t79717[] = {Value(function(w5194, "", 1, {a2_43102}, 2))}; invoke(t79716, NM(16), SITE(49464), t79717, uint32_t(1)); }); })); const Value t79715r = invoke(t79714, NM(134), SITE(49465), t79715->a, uint32_t(t79715->n)); keep(t79715); t79715r; }); })); Value all6_43108 = ({ const Value t79718 = from4_43106; ({ const Value t79719[] = {Value(function(w5195, "", 1, {a2_43102, Value(near14_43107)}, 2))}; invoke(t79718, NM(70), SITE(49466), t79719, uint32_t(1)); }); }); Value one11_43109 = ({ const Value t79722 = ({ const Value t79720 = all6_43108; ({ const Value t79721[] = {Value(function(w5196, "", 2, {}, 2)), null}; invoke(t79720, NM(132), SITE(49467), t79721, uint32_t(2)); }); }); truthy(t79722) ? t79722 : listed({Value(((num(w_42539) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79723((truthy(({ const bool t79724 = (out10_43105 && rear2_43103); !t79724 ? Value(t79724) : lengthOf(all6_43108, SITE(49468)); })) ? all6_43108 : listed({one11_43109}))); t79723.next();) { Value wr_43114 = t79723.now();
{
Value tyre4_43115 = element(wr_43114, 2.0); double o_43116 = ({ double t79728 = (({ double t79726 = ((num(w_42539) / 2.0) - 1.5); Jmin(t79726, num(({ Value t79725 = element(wr_43114, 0.0); add(t79725, Value((num(element(wr_43114, 2.0)) / 2.0))); }))); }) * num((out10_43105 ? Value(1.0) : pl_43104))); Jmax(t79728, (truthy(skin4_42810) ? (num(({ double t79727 = (num(get(a2_43102, NM(61), SITE(49469))) * 1.3); f5152(Value(t79727), get(a2_43102, NM(7), SITE(49470)), W9_42783, E2_42526, len3_42541); })) - 1.5) : 0.0)); }); Value r4_43117 = get(a2_43102, NM(61), SITE(49471)); double G23_43118 = (truthy(({ const Value t79729 = big4_42529; !truthy(t79729) ? t79729 : Value(out10_43105); })) ? 40.0 : 14.0);
(void)({ const Value t79730 = feet4_42552; ({ const Value t79731[] = {listed({Value((({ Value t79732 = get(a2_43102, NM(7), SITE(49472)); (num(t79732) - (num(len3_42541) / 2.0)); }) / 100.0)), Value(((o_43116 - (num(tyre4_43115) / 2.0)) / 100.0)), Value((num(tyre4_43115) / 100.0))})}; invoke(t79730, NM(2), SITE(49473), t79731, uint32_t(1)); }); });
for (Walk t79733(listed({Value(1.0), Value((-1.0))})); t79733.next();) { Value sx_43119 = t79733.now();
{ double e_43120 = 0.0;
for (; (e_43120 < G23_43118); (e_43120 = (e_43120 + 1.0))) {
{
double A3_43121 = (((e_43120 / G23_43118) * 2.0) * M_PI); double B14_43122 = ((((e_43120 + 1.0) / G23_43118) * 2.0) * M_PI); Value q2_43124 = listed({f5197(A3_43121, o_43116, sx_43119, r4_43117, a2_43102), f5197(B14_43122, o_43116, sx_43119, r4_43117, a2_43102), f5197(B14_43122, (o_43116 - num(tyre4_43115)), sx_43119, r4_43117, a2_43102), f5197(A3_43121, (o_43116 - num(tyre4_43115)), sx_43119, r4_43117, a2_43102)}); Value l_43126 = listed({listed({element(q2_43124, 0.0), f5198(A3_43121)}), listed({element(q2_43124, 1.0), f5198(B14_43122)}), listed({element(q2_43124, 2.0), f5198(B14_43122)}), listed({element(q2_43124, 0.0), f5198(A3_43121)}), listed({element(q2_43124, 2.0), f5198(B14_43122)}), listed({element(q2_43124, 3.0), f5198(A3_43121)})});
for (Walk t79735(l_43126); t79735.next();) { const Value t79736 = listOf(t79735.now()); Value p_43130 = element(t79736, 0.0); Value nn_43131 = element(t79736, 1.0);
(void)f5117(p_43130, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43131, V5_42582, len3_42541);
}
for (Walk t79737(listed({f5197(A3_43121, o_43116, sx_43119, r4_43117, a2_43102), f5197(B14_43122, o_43116, sx_43119, r4_43117, a2_43102), listed({Value((num(sx_43119) * o_43116)), r4_43117, get(a2_43102, NM(7), SITE(49474))})})); t79737.next();) { Value p_43132 = t79737.now();
(void)({ Value t79739 = ({ Value t79738 = element(p_43132, 2.0); f5115(t79738, element(p_43132, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); }); f5117(p_43132, t79739, Value(0.0), Value(0.0), listed({sx_43119, Value(0.0), Value(0.0)}), V5_42582, len3_42541); });
}
for (Walk t79740(listed({f5197(A3_43121, (o_43116 - num(tyre4_43115)), sx_43119, r4_43117, a2_43102), f5197(B14_43122, (o_43116 - num(tyre4_43115)), sx_43119, r4_43117, a2_43102), listed({Value((num(sx_43119) * (o_43116 - num(tyre4_43115)))), r4_43117, get(a2_43102, NM(7), SITE(49475))})})); t79740.next();) { Value p_43133 = t79740.now();
(void)({ Value t79741 = listed({Value(0.0), Value(0.0)}); f5117(p_43133, t79741, Value(4.0), Value(0.0), listed({Value((-num(sx_43119))), Value(0.0), Value(0.0)}), V5_42582, len3_42541); });
}
}
} }
}
}
}
return undefined;
}
// function 145177
Value w5223(const Call& c) { (void)c;   const Value rod4_42817 = c.fn->held_()[0];   
return rod4_42817;
}
// function 146169
Value w5289(const Call& c) { Globals& G = *now_; (void)c;     Value e_43686 = c[0]; 
return ({ const Value t80114 = G.SPECIAL_4798; ({ const Value t80115[] = {element(e_43686, 1.0)}; invoke(t80114, NM(84), SITE(49664), t80115, uint32_t(1)); }); });
}
// function 147936
Value w5319(const Call& c) { (void)c;   const Value p_43967 = c.fn->held_()[0]; const Value x_43966 = c.fn->held_()[1]; const Value e_43968 = c.fn->held_()[2]; const Value q2_43962 = c.fn->held_()[3]; const Value at19_43965 = c.fn->held_()[4]; const Value v_43964 = c.fn->held_()[5];  Value o2_43969 = c[0]; 
return Value(({ double t80632 = ({ Value t80630 = add(add(x_43966, Value(((num(e_43968) * num(get(get(q2_43962, NM(124), SITE(49996)), NM(4), SITE(49997)))) * 0.42))), o2_43969); (num(t80630) - num(get(p_43967, NM(7), SITE(49998)))); }); f948(p_43967, t80632, ({ Value t80631 = add(at19_43965, Value(((Jsign(num(v_43964)) * 0.28) * num(get(get(q2_43962, NM(124), SITE(49999)), NM(85), SITE(50000)))))); (num(t80631) - num(get(p_43967, NM(103), SITE(50001)))); }), undefined); }));
}
// pane9 154760
Value w5381(const Call& c) { Globals& G = *now_; (void)c;     Value x_44512 = c[0]; Value w_44513 = c[1]; const Value t81858 = c[2]; needObject(t81858); Value k_44514 = get(t81858, NM(152), SITE(50877)); Value cx_44515 = get(t81858, NM(331), SITE(50878)); Value cy_44516 = get(t81858, NM(330), SITE(50879)); Value dark5_44517 = get(t81858, NM(65), SITE(50880)); Value side8_44518 = get(t81858, NM(271), SITE(50881)); 
Value u_44519 = get(w_44513, NM(174), SITE(50882)); Value h4_44520 = get(w_44513, NM(203), SITE(50883));
if ((less(h4_44520, Value(0.28), 0) || !equal(get(w_44513, NM(83), SITE(50884)), TX(2788)))) {
return undefined;
}
Value s2_44521 = get(w_44513, NM(516), SITE(50885)); Value g_44522 = ({ const Value t81859[] = {Value(((num(u_44519) - 0.02) / 0.16))}; call(G.ease11_5102, undefined, t81859, uint32_t(1)); }); Value stars3_44523 = ({ Arr* t81860 = array(3); t81860->push(listed({Value(({ double t81861 = (num(side8_44518) * 26.0); (t81861 + (num(element(s2_44521, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44521, 1.0)) * 5.0))), Value(1.0)})); spread(t81860, (less(h4_44520, Value(0.5), 1) ? listed({listed({Value(({ double t81862 = ((-num(side8_44518)) * 20.0); (t81862 + (num(element(s2_44521, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44521, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81860, (less(h4_44520, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44521, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81860}; }); Value pale2_44524 = ({ const Value t81863[] = {Value(225.0), Value(120.0), dark5_44517}; call(G.mix13_5101, undefined, t81863, uint32_t(3)); });
if (less(g_44522, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81864 = TX(225); set(x_44512, NM(325), t81864, SITE(50886)); t81864; });
(void)({ const Value t81865 = stars3_44523; ({ const Value t81866[] = {Value(function(w5383, "", 2, {h4_44520, g_44522, s2_44521, pale2_44524, x_44512, k_44514, cx_44515, cy_44516}, 2))}; invoke(t81865, NM(21), SITE(50887), t81866, uint32_t(1)); }); });
if ((less(h4_44520, Value(0.45), 1) && less(u_44519, Value(1.6), 0))) {
{
(void)({ const Value t81867 = glue({TX(218), pale2_44524, TX(1), add(pale2_44524, Value(8.0)), TX(1), add(pale2_44524, Value(12.0)), TX(2789)}); set(x_44512, NM(27), t81867, SITE(50888)); t81867; });
{ double i_44553 = 0.0;
for (; (i_44553 < 34.0); (i_44553 = (i_44553 + 1.0))) {
{
double t_44554 = ({ double t81870 = (num(u_44519) - 0.05); (t81870 - (0.05 * num(({ const Value t81869[] = {Value((i_44553 + 60.0))}; call(G.rand_5106, undefined, t81869, uint32_t(1)); })))); }); const Value t81872 = listOf(element(stars3_44523, ({ double t81871 = i_44553; Jmod(t81871, num(lengthOf(stars3_44523, SITE(50889)))); }))); Value a2_44555 = element(t81872, 0.0); Value b_44556 = element(t81872, 1.0);
if ((t_44554 < 0.0)) {
continue;
}
Value X_44557 = ({ Value t81875 = add(a2_44555, Value(((num(({ const Value t81873[] = {Value(i_44553)}; call(G.rand_5106, undefined, t81873, uint32_t(1)); })) - 0.5) * 26.0))); add(t81875, Value((((num(({ const Value t81874[] = {Value((i_44553 + 9.0))}; call(G.rand_5106, undefined, t81874, uint32_t(1)); })) - 0.5) * 90.0) * t_44554))); }); double Y_44558 = (num(({ Value t81878 = add(b_44556, Value(((num(({ const Value t81876[] = {Value((i_44553 + 5.0))}; call(G.rand_5106, undefined, t81876, uint32_t(1)); })) - 0.3) * 14.0))); add(t81878, Value(((20.0 + (60.0 * num(({ const Value t81877[] = {Value((i_44553 + 12.0))}; call(G.rand_5106, undefined, t81877, uint32_t(1)); })))) * t_44554))); })) - ((320.0 * t_44554) * t_44554)); double r4_44559 = ((0.22 + (0.5 * num(({ const Value t81879[] = {Value((i_44553 + 20.0))}; call(G.rand_5106, undefined, t81879, uint32_t(1)); })))) * (1.0 + (1.6 * t_44554))); double q2_44560 = ({ double t81881 = i_44553; (t81881 + (t_44554 * (8.0 + (20.0 * num(({ const Value t81880[] = {Value((i_44553 + 30.0))}; call(G.rand_5106, undefined, t81880, uint32_t(1)); })))))); });
if ((Y_44558 < (-60.0))) {
continue;
}
const Value t81882 = listOf(f5382(X_44557, Value(Y_44558), cx_44515, k_44514, cy_44516)); Value c2_44561 = element(t81882, 0.0); Value d_44562 = element(t81882, 1.0);
(void)({ const Value t81883 = x_44512; invoke(t81883, NM(119), SITE(50890), nullptr, uint32_t(0)); });
{ double n3_44563 = 0.0;
for (; (n3_44563 < 3.0); (n3_44563 = (n3_44563 + 1.0))) {
(void)({ const Value t81885 = x_44512; const Value t81886 = element(t81885, (truthy(n3_44563) ? TX(257) : TX(258))); ({ const Value t81887[] = {add(c2_44561, Value(((std::cos((q2_44560 + (n3_44563 * 2.1))) * r4_44559) * num(k_44514)))), add(d_44562, Value(({ double t81888 = ((std::sin((q2_44560 + (n3_44563 * 2.1))) * r4_44559) * num(k_44514)); (t81888 * (truthy(n3_44563) ? 1.0 : 0.6)); })))}; call(t81886, t81885, t81887, uint32_t(2)); }); });
} }
(void)({ const Value t81889 = x_44512; invoke(t81889, NM(277), SITE(50891), nullptr, uint32_t(0)); });
(void)({ const Value t81890 = x_44512; invoke(t81890, NM(204), SITE(50892), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// tree4 169030
Value f5534(Value counts_45541, Value vals_45542) { Globals& G = *now_; 
Value quick2_45543 = ({ const Value t83834 = ({ const Value t83833[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5594) & 31))))}; construct(global(NM(1411), SITE(52400)), t83833, uint32_t(1)); }); ({ const Value t83835[] = {Value((-1.0))}; invoke(t83834, NM(204), SITE(52401), t83835, uint32_t(1)); }); }); Value first4_45544 = ({ const Value t83836[] = {Value(18.0)}; construct(global(NM(1411), SITE(52402)), t83836, uint32_t(1)); }); Value from4_45545 = ({ const Value t83837[] = {Value(18.0)}; construct(global(NM(1411), SITE(52403)), t83837, uint32_t(1)); }); Value most2_45546 = ({ const Value t83839 = ({ const Value t83838[] = {Value(18.0)}; construct(global(NM(1411), SITE(52404)), t83838, uint32_t(1)); }); ({ const Value t83840[] = {Value((-1.0))}; invoke(t83839, NM(204), SITE(52405), t83840, uint32_t(1)); }); });
double code_45547 = 0.0; double k_45548 = 0.0;
{ double n3_45549 = 1.0;
for (; (n3_45549 <= 16.0); (n3_45549 = (n3_45549 + 1.0))) {
{
(void)({ double t83843 = n3_45549; ({ const double t83842 = code_45547; put(first4_45544, Value(t83843), Value(t83842)); t83842; }); });
(void)({ double t83845 = n3_45549; ({ const double t83844 = k_45548; put(from4_45545, Value(t83845), Value(t83844)); t83844; }); });
{ double i_45550 = 0.0;
for (; ({ double t83847 = i_45550; less(Value(t83847), element(counts_45541, (n3_45549 - 1.0)), 0); }); (i_45550 = (i_45550 + 1.0)), (code_45547 = (code_45547 + 1.0)), (k_45548 = (k_45548 + 1.0))) {
if (({ double t83848 = n3_45549; (t83848 <= G.QUICK2_5594); })) {
{
double a2_45551 = ({ double t83850 = code_45547; double(int32_t(u32(t83850) << (u32(({ double t83849 = G.QUICK2_5594; (t83849 - n3_45549); })) & 31))); }); double b_45552 = double(int32_t(u32(1.0) << (u32(({ double t83851 = G.QUICK2_5594; (t83851 - n3_45549); })) & 31)));
{ double q2_45553 = 0.0;
for (; (q2_45553 < b_45552); (q2_45553 = (q2_45553 + 1.0))) {
(void)({ double t83855 = (a2_45551 + q2_45553); ({ const Value t83854 = ({ double t83853 = (n3_45549 * 256.0); add(Value(t83853), element(vals_45542, k_45548)); }); put(quick2_45543, Value(t83855), t83854); t83854; }); });
} }
}
}
} }
(void)({ double t83857 = n3_45549; ({ const double t83856 = (truthy(element(counts_45541, (n3_45549 - 1.0))) ? (code_45547 - 1.0) : (-1.0)); put(most2_45546, Value(t83857), Value(t83856)); t83856; }); });
(void)(code_45547 = double(int32_t(u32(code_45547) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(827), {quick2_45543, first4_45544, from4_45545, most2_45546, vals_45542});
}
// function 176014
Value w5939(const Call& c) { (void)c;   const Value e_47014 = c.fn->held_()[0];  Value l_47044 = c[0]; 
return (truthy(get(e_47014, NM(211), SITE(56830))) ? ({ Obj* t88321 = object(2); copyInto(t88321, l_47044); t88321->put(NM(2306), null); Value{t88321}; }) : l_47044);
}
// work 176146
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47104 = c.fn->held_()[0];   
(void)f5774(s2_47104, Value(G.WINTERPAY_5799), TX(3916));
(void)({ const Value t88604[] = {s2_47104, ({ const Value t88605[] = {s2_47104, TX(3917), listed({TX(3918), TX(3919), glue({TX(3920), (truthy(lengthOf(get(s2_47104, NM(1516), SITE(57130)), SITE(57131))) ? glue({TX(3210), ({ const Value t88606[] = {get(element(get(s2_47104, NM(1516), SITE(57128)), 0.0), NM(532), SITE(57129))}; call(G.ride5_5764, undefined, t88606, uint32_t(1)); })}) : TX(3921)), TX(3922)})})}; call(G.say3_5747, undefined, t88605, uint32_t(3)); })}; call(G.note_5815, undefined, t88604, uint32_t(2)); });
return undefined;
}
// function 176292
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value i_47168 = c[0]; 
return element(get(element(G.T5_5754, i_47168), NM(2022), SITE(57384)), 2.0);
}
// function 177431
Value w6057(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47449 = c[0]; 
return ({ const Value t89557 = p2_47449; ({ const Value t89558[] = {Value(0.26), Value(0.06), G.jacket_2471, Value(0.0), Value(0.88)}; invoke(t89557, NM(638), SITE(57832), t89558, uint32_t(5)); }); });
}
// frame3 177472
Value f6078(Value p_47470) { 
(void)({ const Value t89615 = p_47470; ({ const Value t89616[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4167)}; invoke(t89615, NM(61), SITE(57860), t89616, uint32_t(5)); }); });
(void)({ const Value t89617 = p_47470; ({ const Value t89618[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4080)}; invoke(t89617, NM(61), SITE(57861), t89618, uint32_t(5)); }); });
return undefined;
}
// function 178808
Value w6178(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47875 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47874 = c.fn->held_()[1];  Value r4_47876 = c[0]; Value n3_47877 = c[1]; 
bool last4_47878 = equal(n3_47877, Value(6.0));
(void)(a2_47875->v = add(a2_47875->v, r4_47876));
if (!last4_47878) {
{
{ double q3_47879 = 0.0;
for (; ({ double t90501 = q3_47879; (t90501 < (12.0 + (num(n3_47877) * 3.0))); }); (q3_47879 = (q3_47879 + 1.0))) {
(void)({ const Value t90502 = p2_47874; ({ const Value t90503[] = {a2_47875->v, Value(0.27), Value(function(w6179, "", 1, {r4_47876}, 2)), Value(({ double t90505 = ({ double t90504 = q3_47879; (t90504 * num(G.TAU73_6081)); }); (t90505 / (12.0 + (num(n3_47877) * 3.0))); }))}; invoke(t90502, NM(638), SITE(58403), t90503, uint32_t(4)); }); });
} }
(void)({ const Value t90506 = p2_47874; ({ const Value t90507[] = {a2_47875->v, Value(0.27), r4_47876, TX(1902), G.INK11_6085, Value(0.008)}; invoke(t90506, NM(171), SITE(58404), t90507, uint32_t(6)); }); });
(void)({ const Value t90508 = p2_47874; ({ const Value t90509[] = {a2_47875->v, Value(0.27), Value((num(r4_47876) * 0.62)), TX(1831), Value(0.0)}; invoke(t90508, NM(171), SITE(58405), t90509, uint32_t(5)); }); });
}
}
(void)({ const Value t90510 = p2_47874; ({ const Value t90511[] = {a2_47875->v, Value(0.27), Value(0.012), TX(4310)}; invoke(t90510, NM(171), SITE(58406), t90511, uint32_t(4)); }); });
(void)({ const Value t90512 = p2_47874; ({ const Value t90513[] = {element(listed({TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347), TX(4348)}), n3_47877), a2_47875->v, Value(0.055), Value(0.042), TX(4349)}; invoke(t90512, NM(174), SITE(58407), t90513, uint32_t(5)); }); });
if (last4_47878) {
{
(void)({ const Value t90514 = p2_47874; ({ const Value t90515[] = {a2_47875->v, Value(0.27), r4_47876, Value(0.0), TX(4350), Value(0.006)}; invoke(t90514, NM(171), SITE(58408), t90515, uint32_t(6)); }); });
(void)({ const Value t90516 = p2_47874; ({ const Value t90517[] = {TX(4351), a2_47875->v, Value(0.3), Value(0.036), TX(4352)}; invoke(t90516, NM(174), SITE(58409), t90517, uint32_t(5)); }); });
(void)({ const Value t90518 = p2_47874; ({ const Value t90519[] = {TX(4353), a2_47875->v, Value(0.24), Value(0.036), TX(4352)}; invoke(t90518, NM(174), SITE(58410), t90519, uint32_t(5)); }); });
}
}
(void)(a2_47875->v = ({ Value t90520 = a2_47875->v; add(t90520, add(r4_47876, Value(0.012))); }));
return undefined;
}
// function 179215
Value w6209(const Call& c) { (void)c;     Value p2_47963 = c[0]; 
return ({ const Value t90713 = p2_47963; ({ const Value t90714[] = {Value(0.19), Value(0.79), Value(function(w6210, "", 1, {}, 2))}; invoke(t90713, NM(638), SITE(58520), t90714, uint32_t(3)); }); });
}
// function 180508
Value w6316(const Call& c) { (void)c;     Value p3_48317 = c[0]; 
(void)({ const Value t91914 = p3_48317; ({ const Value t91915[] = {TX(4586), TX(4354)}; invoke(t91914, NM(473), SITE(59134), t91915, uint32_t(2)); }); });
(void)({ const Value t91916 = p3_48317; ({ const Value t91917[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4587), Value(1.0), Value(0.02)}; invoke(t91916, NM(61), SITE(59135), t91917, uint32_t(7)); }); });
return undefined;
}
// function 180828
Value w6343(const Call& c) { (void)c;   const Value t_48361 = c.fn->held_()[0];  Value p2_48380 = c[0]; 
double a2_48381 = (0.16 * std::sin((num(t_48361) * 0.5)));
(void)({ const Value t92099 = p2_48380; ({ const Value t92100[] = {Value(a2_48381), Value(0.0), Value(function(w6344, "", 1, {t_48361}, 2)), Value(0.0), Value(((std::cos((num(t_48361) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t92099, NM(638), SITE(59249), t92100, uint32_t(6)); }); });
return undefined;
}
// fx 181825
Value w6428(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48635 = c.fn->held_()[0]; const Value G23_48637 = c.fn->held_()[1]; const Value t_48643 = c.fn->held_()[2];  Value x_48646 = c[0]; Value V5_48647 = c[1]; 
if (equal(get(d_48635, NM(152), SITE(59599)), TX(2748))) {
(void)({ const Value t92717[] = {x_48646, V5_48647, G23_48637, t_48643, Value(0.5)}; call(G.fumes2_6257, undefined, t92717, uint32_t(5)); });
}
return undefined;
}
// view 181987
Value w6490(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48816 = c.fn->held_()[0]; const Value G23_48817 = c.fn->held_()[1];  Value t_48825 = c[0]; 
return (less(t_48825, Value(9.6), 0) ? listed({({ const Value t93003[] = {Value((num(get(P15_48816, NM(186), SITE(59803))) - 0.4)), Value((num(get(P15_48816, NM(186), SITE(59804))) - 0.1)), ({ const Value t93004[] = {t_48825, Value(1.0), Value(3.0)}; call(G.S37_6224, undefined, t93004, uint32_t(3)); })}; call(G.mix24_6219, undefined, t93003, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G23_48817, NM(394), SITE(59805)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 182062
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48893 = c[0]; 
(void)({ const Value t93122 = p2_48893; ({ const Value t93123[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6222, TX(4162), Value(0.007)}; invoke(t93122, NM(275), SITE(59882), t93123, uint32_t(7)); }); });
(void)({ const Value t93124 = p2_48893; ({ const Value t93125[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1866), Value(0.012)}; invoke(t93124, NM(117), SITE(59883), t93125, uint32_t(3)); }); });
return undefined;
}
// brakes 182384
Value f6566(Value c2_49143) { Globals& G = *now_; 
if (truthy(get(get(c2_49143, NM(678), SITE(60196)), NM(589), SITE(60197)))) {
return f6563(c2_49143);
}
const Value t93616 = c2_49143; needObject(t93616); Value G23_49144 = get(t93616, NM(678), SITE(60198)); Value n3_49145 = get(G23_49144, NM(150), SITE(60199)); Value w_49146 = get(G23_49144, NM(149), SITE(60200)); Value up6_49147 = ({ const Value t93617 = get(c2_49143, NM(145), SITE(60201)); !t93617.none() ? t93617 : Value((equal(get(c2_49143, NM(425), SITE(60202)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49148 = get(w_49146, NM(7), SITE(60203)); Value hy2_49149 = add(up6_49147, get(w_49146, NM(61), SITE(60204))); double R6_49150 = (num(get(w_49146, NM(68), SITE(60205))) * 0.72); Value mx_49151 = add(add(hx7_49148, get(w_49146, NM(61), SITE(60206))), Value(0.24)); Value pose4_49152 = (equal(get(c2_49143, NM(425), SITE(60207)), TX(3161)) ? TX(117) : TX(4803)); double fl_49153 = ((num(hx7_49148) - num(get(w_49146, NM(61), SITE(60208)))) - 0.5);
return made(SHAPE(1005), {TX(4395), listed({Value((num(hx7_49148) - 0.1)), Value((0.9 + (num(up6_49147) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_49143, NM(425), SITE(60209)), TX(4395)})}), ({ Arr* t93618 = array(3); spread(t93618, ({ const Value t93619[] = {({ const Value t93620[] = {Value(0.02), Value(0.7)}; call(G.backs2_6060, undefined, t93620, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93619, uint32_t(2)); })); t93618->push(listed({Value(1.93), TX(268)})); spread(t93618, (equal(get(c2_49143, NM(425), SITE(60210)), TX(3161)) ? listed({listed({Value(3.36), TX(2827)}), listed({Value(4.03), TX(4714)})}) : ({ const Value t93621[] = {({ const Value t93622[] = {Value(3.36), Value(4.4)}; call(G.backs2_6060, undefined, t93622, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93621, uint32_t(2)); }))); Value{t93618}; }), Value(function(w6567, "at", 1, {hx7_49148, Value(fl_49153), hy2_49149, Value(R6_49150), c2_49143, mx_49151, pose4_49152, up6_49147, n3_49145, w_49146, G23_49144}, 0))});
}
Value w6566(const Call& c) { (void)c;  return Value(f6566(c[0])); }
// draw 182469
Value w6591(const Call& c) { (void)c;   const Value X_49227 = c.fn->held_()[0]; const double arm3_49225 = num(c.fn->held_()[1]); const double L5_49226 = num(c.fn->held_()[2]); const double pump_49220 = num(c.fn->held_()[3]); const Value y_49218 = c.fn->held_()[4]; const Value G23_49217 = c.fn->held_()[5]; const Value d_49221 = c.fn->held_()[6]; const Value out10_49223 = c.fn->held_()[7];  Value p_49228 = c[0]; Value i_49229 = c[1]; Value t93755 = c[2]; if (t93755.undef()) t93755 = Value(object()); Value s2_49230 = t93755; 
(void)({ const Value t93756 = p_49228; ({ const Value t93757[] = {X_49227, Value(0.0), Value(function(w6592, "", 1, {Value(arm3_49225), Value(L5_49226), Value(pump_49220), i_49229, y_49218, s2_49230, G23_49217}, 2)), Value(0.0), d_49221, Value(1.0)}; invoke(t93756, NM(638), SITE(60266), t93757, uint32_t(6)); }); });
if (!equal(i_49229, ({ 0.0; undefined; }))) {
(void)({ const Value t93758 = p_49228; ({ const Value t93759[] = {Value((num(X_49227) - (num(d_49221) * num(out10_49223)))), y_49218, Value(function(w6593, "", 1, {i_49229, s2_49230}, 2)), ({ const Value t93760 = get(s2_49230, NM(2449), SITE(60267)); truthy(t93760) ? t93760 : Value(0.0); })}; invoke(t93758, NM(638), SITE(60268), t93759, uint32_t(4)); }); });
}
return undefined;
}
// at 185146
Value w6687(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49644 = c.fn->held_()[0]; const Value y_49637 = c.fn->held_()[1]; const Value back6_49640 = c.fn->held_()[2]; const Value a2_49634 = c.fn->held_()[3]; const Value q2_49633 = c.fn->held_()[4]; const Value kick_49639 = c.fn->held_()[5]; const Value c2_49629 = c.fn->held_()[6]; const Value G23_49632 = c.fn->held_()[7]; const Value d_49630 = c.fn->held_()[8]; const Value A3_49641 = c.fn->held_()[9]; const Value B14_49642 = c.fn->held_()[10]; const Value f3_49635 = c.fn->held_()[11];  Value t_49648 = c[0]; 
Value m3_49649 = (less(t_49648, D11_49644, 0) ? ({ const Value t94493 = y_49637; ({ const Value t94494[] = {Value(Jmin(num(t_49648), num(back6_49640)))}; invoke(t94493, NM(81), SITE(60748), t94494, uint32_t(1)); }); }) : made(SHAPE(1079), {TX(3155), a2_49634, Value(1.0), (less(t_49648, add(D11_49644, Value(1.7)), 0) ? TX(1399) : TX(1445)), Value((num(t_49648) - num(D11_49644)))})); Value s2_49650 = ({ Obj* t94495 = object(7); t94495->put(NM(425), get(q2_49633, NM(425), SITE(60749))); t94495->put(NM(7), add(a2_49634, Value(1.0))); t94495->put(NM(370), Value((-1.0))); t94495->put(NM(361), (truthy(({ const Value t94496[] = {t_49648, add(kick_49639, Value(0.2)), add(kick_49639, Value(2.6))}; call(G.on11_6369, undefined, t94496, uint32_t(3)); })) ? get(q2_49633, NM(2503), SITE(60750)) : get(q2_49633, NM(698), SITE(60751)))); t94495->put(NM(174), t_49648); copyInto(t94495, (truthy(get(q2_49633, NM(737), SITE(60754))) ? made(SHAPE(185), {get(q2_49633, NM(737), SITE(60752)), get(q2_49633, NM(792), SITE(60753))}) : Value(0.0))); copyInto(t94495, (truthy(get(q2_49633, NM(286), SITE(60755))) ? made(SHAPE(347), {Value(1.0)}) : Value(0.0))); Value{t94495}; }); Value o_49651 = ({ const Value t94497[] = {q2_49633, c2_49629, t_49648, kick_49639}; call(G.props_6377, undefined, t94497, uint32_t(4)); }); Value z_49652 = ({ const Value t94498[] = {G23_49632, get(d_49630, NM(302), SITE(60756)), t_49648}; call(G.see2_6382, undefined, t94498, uint32_t(3)); });
if (truthy(({ const Value t94500 = ({ const Value t94499[] = {t_49648, A3_49641, D11_49644}; call(G.on11_6369, undefined, t94499, uint32_t(3)); }); !truthy(t94500) ? t94500 : m3_49649; }))) {
(void)({ const double t94501 = 1.0; set(m3_49649, NM(1144), Value(t94501), SITE(60757)); t94501; });
}
return made(SHAPE(1161), {made(SHAPE(1162), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49648) - num(kick_49639))) * 0.06))))}), ({ Arr* t94502 = array(3); spread(t94502, get(o_49651, NM(2426), SITE(60758))); t94502->push(s2_49650); spread(t94502, (truthy(({ const Value t94503 = m3_49649; !truthy(t94503) ? t94503 : Value(!truthy(get(m3_49649, NM(1144), SITE(60759)))); })) ? listed({m3_49649}) : Value(array()))); Value{t94502}; }), get(o_49651, NM(158), SITE(60760)), get(z_49652, NM(433), SITE(60761)), ({ Arr* t94504 = array(3); spread(t94504, get(z_49652, NM(159), SITE(60762))); spread(t94504, (truthy(({ const Value t94505[] = {t_49648, A3_49641, B14_49642}; call(G.on11_6369, undefined, t94505, uint32_t(3)); })) ? listed({Value(function(w6688, "", 1, {f3_49635, d_49630}, 2))}) : Value(array()))); spread(t94504, get(o_49651, NM(149), SITE(60763))); Value{t94504}; })});
}
// set8 195014
Value f6853(Value v_50300, Value key7_50296, Value el2_50295) { Globals& G = *now_; 
(void)({ const Value t96086 = v_50300; put(G.S43_6792, key7_50296, t96086); t96086; });
(void)({ const Value t96087 = get(el2_50295, NM(18), SITE(62190)); ({ const Value t96088[] = {TX(3233), Value(less(v_50300, Value(0.0), 1))}; invoke(t96087, NM(19), SITE(62191), t96088, uint32_t(2)); }); });
(void)({ Value t96090 = get(get(el2_50295, NM(2573), SITE(62192)), NM(22), SITE(62193)); ({ const Value t96089 = add(Value((num(v_50300) * 100.0)), TX(5114)); set(t96090, NM(42), t96089, SITE(62194)); t96089; }); });
(void)({ const Value t96091 = el2_50295; ({ const Value t96092[] = {TX(5115), Value(Jround((num(v_50300) * 100.0)))}; invoke(t96091, NM(106), SITE(62195), t96092, uint32_t(2)); }); });
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6853(const Call& c) { (void)c; const Value key7_50296 = c.fn->held_()[0]; const Value el2_50295 = c.fn->held_()[1]; return Value(f6853(c[0], key7_50296, el2_50295)); }
// function 196812
Value w6875(const Call& c) { Globals& G = *now_; (void)c;     Value b_50353 = c[0]; 
return ({ const bool t96481 = !equal(b_50353, G.body2_6766); !t96481 ? Value(t96481) : ({ const Value t96478 = get(b_50353, NM(18), SITE(62589)); ({ const Value t96479[] = {TX(2613), Value(({ Value t96480 = get(get(b_50353, NM(105), SITE(62590)), NM(2589), SITE(62591)); equal(t96480, get(G.S43_6792, NM(2589), SITE(62592))); }))}; invoke(t96478, NM(19), SITE(62593), t96479, uint32_t(2)); }); }); });
}
// f3 197255
Value f6897(Value h4_50407) { Globals& G = *now_; 
(void)({ Value t96773 = ({ const Value t96771[] = {TX(5066)}; call(G.__6765, undefined, t96771, uint32_t(1)); }); ({ const Value t96772 = ({ const Value t96764[] = {h4_50407, made(SHAPE(1243), {f6895(h4_50407), ({ const Value t96765[] = {get(get(h4_50407, NM(1831), SITE(62936)), NM(80), SITE(62937))}; call(G.nextCourse_7140, undefined, t96765, uint32_t(1)); }), Value(!!truthy(get(h4_50407, NM(2085), SITE(62938)))), (truthy(get(h4_50407, NM(2608), SITE(62941))) ? ({ const Value t96766 = get(G.evening2_7028, NM(670), SITE(62939)); invoke(t96766, NM(219), SITE(62940), nullptr, uint32_t(0)); }) : null), ({ Value t96770 = (truthy(get(h4_50407, NM(2085), SITE(62945))) ? get(({ Value t96767 = G.LEVELS3_4806; element(t96767, get(G.S43_6792, NM(677), SITE(62942))); }), NM(91), SITE(62943)) : ({ const Value t96768[] = {get(G.S43_6792, NM(677), SITE(62944)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.levelName_4808, undefined, t96768, uint32_t(2)); })); add(t96770, (truthy(({ const Value t96769 = get(h4_50407, NM(1316), SITE(62946)); !truthy(t96769) ? t96769 : get(G.S43_6792, NM(677), SITE(62947)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8259, undefined, t96764, uint32_t(2)); }); set(t96773, NM(108), t96772, SITE(62948)); t96772; }); });
return undefined;
}
Value w6897(const Call& c) { (void)c; const Value h4_50407 = c.fn->held_()[0]; return Value(f6897(h4_50407)); }
// still 198519
Value w6923(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6792, NM(233), SITE(64190)), NM(2584), SITE(64191))));
}
// F 149
Value w6968(const Call& c) { (void)c;     Value px3_50603 = c[0]; Value t98029 = c[1]; if (t98029.undef()) t98029 = Value(500.0); Value w_50604 = t98029; 
return glue({w_50604, TX(67), px3_50603, TX(5375)});
}
// chip 362
Value w6984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_50647 = c[0]; 
Value F6_50648 = (truthy(({ const Value t98271 = on14_50647; !truthy(t98271) ? t98271 : get(self, NM(4), SITE(64561)); })) ? call(G.chip_49, undefined, nullptr, uint32_t(0)) : null); Value has10_50649 = (equal(({ Value t98273; t98273 = ({ const Value t98274 = get(G.CHIP_48, NM(514), SITE(64563)); if (t98274.none()) goto L98272; get(t98274, NM(2428), SITE(64564)); }); L98272: t98273; }), self) ? get(G.CHIP_48, NM(514), SITE(64562)) : null);
if (equal(F6_50648, has10_50649)) {
return undefined;
}
if (truthy(has10_50649)) {
{
(void)({ const Value t98275 = get(has10_50649, NM(883), SITE(64565)); ({ const Value t98276[] = {get(self, NM(459), SITE(64566))}; invoke(t98275, NM(2702), SITE(64567), t98276, uint32_t(1)); }); });
(void)({ const Value t98277 = get(self, NM(287), SITE(64568)); ({ const Value t98278[] = {get(has10_50649, NM(883), SITE(64569))}; invoke(t98277, NM(2703), SITE(64570), t98278, uint32_t(1)); }); });
(void)({ const Value t98279 = get(self, NM(459), SITE(64571)); set(self, NM(547), t98279, SITE(64572)); t98279; });
(void)({ const Value t98282 = ({ const Value t98280 = get(self, NM(547), SITE(64573)); ({ const Value t98281[] = {TX(20), get(self, NM(779), SITE(64574))}; invoke(t98280, NM(43), SITE(64575), t98281, uint32_t(2)); }); }); set(self, NM(7), t98282, SITE(64576)); t98282; });
(void)({ const Value t98283 = null; set(has10_50649, NM(2428), t98283, SITE(64577)); t98283; });
(void)({ Value t98286 = get(has10_50649, NM(883), SITE(64580)); ({ const double t98285 = ({ const double t98284 = 1.0; set(get(has10_50649, NM(883), SITE(64578)), NM(42), Value(t98284), SITE(64579)); t98284; }); set(t98286, NM(29), Value(t98285), SITE(64581)); t98285; }); });
(void)({ const Value t98287 = null; set(self, NM(459), t98287, SITE(64582)); t98287; });
(void)({ const bool t98288 = true; set(self, NM(2580), Value(t98288), SITE(64583)); t98288; });
return undefined;
}
}
if (truthy(get(F6_50648, NM(2428), SITE(64584)))) {
(void)({ const Value t98289 = get(F6_50648, NM(2428), SITE(64585)); ({ const Value t98290[] = {Value(false)}; invoke(t98289, NM(2649), SITE(64586), t98290, uint32_t(1)); }); });
}
Value o_50650 = ({ const Value t98291 = get(self, NM(547), SITE(64587)); set(self, NM(459), t98291, SITE(64588)); t98291; }); Value c2_50651 = get(F6_50648, NM(883), SITE(64589));
for (Walk t98292(({ Arr* t98293 = array(1); spread(t98293, get(c2_50651, NM(2704), SITE(64590))); Value{t98293}; })); t98292.next();) { Value a2_50652 = t98292.now();
if (!truthy(({ const Value t98294 = listed({TX(5383), TX(5384)}); ({ const Value t98295[] = {get(a2_50652, NM(91), SITE(64591))}; invoke(t98294, NM(443), SITE(64592), t98295, uint32_t(1)); }); }))) {
(void)({ const Value t98296 = c2_50651; ({ const Value t98297[] = {get(a2_50652, NM(91), SITE(64593))}; invoke(t98296, NM(2705), SITE(64594), t98297, uint32_t(1)); }); });
}
}
for (Walk t98298(get(o_50650, NM(2704), SITE(64595))); t98298.next();) { Value a2_50653 = t98298.now();
if (!truthy(({ const Value t98299 = listed({TX(5383), TX(5384)}); ({ const Value t98300[] = {get(a2_50653, NM(91), SITE(64596))}; invoke(t98299, NM(443), SITE(64597), t98300, uint32_t(1)); }); }))) {
(void)({ const Value t98301 = c2_50651; ({ const Value t98302[] = {get(a2_50653, NM(91), SITE(64598)), get(a2_50653, NM(114), SITE(64599))}; invoke(t98301, NM(106), SITE(64600), t98302, uint32_t(2)); }); });
}
}
(void)({ const Value t98303 = self; set(F6_50648, NM(2428), t98303, SITE(64601)); t98303; });
(void)({ const Value t98304 = c2_50651; set(self, NM(547), t98304, SITE(64602)); t98304; });
(void)({ const Value t98305 = get(F6_50648, NM(1401), SITE(64603)); set(self, NM(7), t98305, SITE(64604)); t98305; });
(void)({ const Value t98306 = o_50650; ({ const Value t98307[] = {c2_50651}; invoke(t98306, NM(2702), SITE(64605), t98307, uint32_t(1)); }); });
(void)({ const double t98309 = ({ const double t98308 = 1.0; set(o_50650, NM(42), Value(t98308), SITE(64606)); t98308; }); set(o_50650, NM(29), Value(t98309), SITE(64607)); t98309; });
(void)({ const Value t98310 = get(self, NM(287), SITE(64608)); ({ const Value t98311[] = {c2_50651}; invoke(t98310, NM(2701), SITE(64609), t98311, uint32_t(1)); }); });
(void)({ const bool t98312 = true; set(self, NM(2580), Value(t98312), SITE(64610)); t98312; });
return undefined;
}
// live 2261
Value w7223(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value oilP2_51381 = c.fn->held_()[2]; const Value clk2_51378 = c.fn->held_()[3]; const Value clamp66_51380 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value TOP17_51400 = c.fn->held_()[6]; const Value bodyOf3_51390 = c.fn->held_()[7]; const Value U2_51389 = c.fn->held_()[8];  Value p_51814 = c[0]; Value S44_51815 = c[1]; Value D11_51816 = c[2]; Value v_51817 = c[3]; 
Value t_51818 = get(v_51817, NM(174), SITE(66671)); Value N8_51819 = TX(5801); Value hub2_51820 = TX(5802);
(void)({ const Value t100969 = listed({({ const Value t100966[] = {t_51818, D11_51816}; call(fuel2_51384, undefined, t100966, uint32_t(2)); }), ({ const Value t100967[] = {t_51818}; call(water5_51383, undefined, t100967, uint32_t(1)); }), ({ const Value t100968[] = {t_51818}; call(oilP2_51381, undefined, t100968, uint32_t(1)); })}); ({ const Value t100970[] = {Value(function(w7224, "", 2, {p_51814, clk2_51378, clamp66_51380, N8_51819, hub2_51820, self}, 2))}; invoke(t100969, NM(21), SITE(66672), t100970, uint32_t(1)); }); });
(void)f7160(p_51814, get(v_51817, NM(1119), SITE(66673)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ Value t100973 = get(v_51817, NM(38), SITE(66674)); f7160(p_51814, t100973, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100971 = v_51817; ({ const Value t100972[] = {TX(5515), TX(5536)}; invoke(t100971, NM(190), SITE(66675), t100972, uint32_t(2)); }); }), undefined, SOFT11_51396); });
for (Walk t100974(listed({listed({Value((-96.0)), ({ const Value t100976[] = {Value(((-132.0) + (264.0 * num(f7165(v_51817, f7161(D11_51816, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100976, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t100977 = p_51814; ({ const Value t100978[] = {S44_51815, get(v_51817, NM(0), SITE(66676))}; invoke(t100977, NM(1510), SITE(66677), t100978, uint32_t(2)); }); })})})); t100974.next();) { const Value t100975 = listOf(t100974.now()); Value X_51825 = element(t100975, 0.0); Value w_51826 = element(t100975, 1.0);
{
(void)({ const Value t100979 = p_51814; ({ const Value t100980[] = {X_51825, Value((-6.0)), w_51826, TX(5537), Value(52.0), Value(3.8), N8_51819, Value(8.0)}; invoke(t100979, NM(1520), SITE(66678), t100980, uint32_t(8)); }); });
(void)({ const Value t100981 = p_51814; ({ const Value t100982[] = {X_51825, Value((-6.0)), Value(7.4), hub2_51820}; invoke(t100981, NM(349), SITE(66679), t100982, uint32_t(4)); }); });
(void)({ const Value t100983 = p_51814; ({ const Value t100984[] = {X_51825, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t100983, NM(48), SITE(66680), t100984, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3366
Value w7320(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52509 = c[0]; Value S44_52510 = c[1]; Value D11_52511 = c[2]; 
Value W9_52512 = TX(6070); Value st6_52513 = made(SHAPE(1271), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52514 = TX(6071);
(void)({ const Value t102656 = p_52509; ({ const Value t102657[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102656, NM(509), SITE(67649), t102657, uint32_t(5)); }); });
(void)({ const Value t102658 = p_52509; ({ const Value t102659[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102660 = p_52509; ({ const Value t102661[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102660, NM(335), SITE(67650), t102661, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102658, NM(509), SITE(67651), t102659, uint32_t(5)); }); });
for (Walk t102662(listed({Value((-56.0)), Value(56.0)})); t102662.next();) { Value X_52515 = t102662.now();
(void)({ const Value t102663 = p_52509; ({ const Value t102664[] = {X_52515, Value((-6.0)), Value(61.0), TX(837)}; invoke(t102663, NM(349), SITE(67652), t102664, uint32_t(4)); }); });
}
for (Walk t102665(get(self, NM(1262), SITE(67653))); t102665.next();) { const Value t102666 = listOf(t102665.now()); Value X_52516 = element(t102666, 0.0); Value y_52517 = element(t102666, 1.0);
(void)({ const Value t102667 = p_52509; ({ const Value t102668[] = {X_52516, y_52517, Value(27.0), TX(837)}; invoke(t102667, NM(349), SITE(67654), t102668, uint32_t(4)); }); });
}
(void)({ const Value t102669 = p_52509; ({ const Value t102670[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102669, NM(488), SITE(67655), t102670, uint32_t(8)); }); });
for (Walk t102671(listed({Value((-1.0)), Value(1.0)})); t102671.next();) { Value s2_52518 = t102671.now();
{
(void)({ const Value t102672 = p_52509; ({ const Value t102673[] = {Value(((num(s2_52518) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102672, NM(488), SITE(67656), t102673, uint32_t(8)); }); });
(void)({ const Value t102674 = p_52509; ({ const Value t102675[] = {listed({Value((num(s2_52518) * 22.0)), Value((-66.0)), Value((num(s2_52518) * 14.0)), Value((-72.0)), Value((num(s2_52518) * 14.0)), Value((-69.0)), Value((num(s2_52518) * 7.0)), Value((-69.0)), Value((num(s2_52518) * 7.0)), Value((-63.0)), Value((num(s2_52518) * 14.0)), Value((-63.0)), Value((num(s2_52518) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102674, NM(509), SITE(67657), t102675, uint32_t(3)); }); });
}
}
(void)({ const Value t102676[] = {p_52509, Value((-56.0)), Value((-6.0)), Value(57.0), f7161(D11_52511, TOP17_51400, bodyOf3_51390), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102677 = object(2); copyInto(t102677, st6_52513); t102677->put(NM(4), Value(0.7)); Value{t102677}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51408, undefined, t102676, uint32_t(6)); });
(void)({ const Value t102678 = p_52509; ({ const Value t102679[] = {get(U2_51389, NM(126), SITE(67658)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52512}; invoke(t102678, NM(440), SITE(67659), t102679, uint32_t(5)); }); });
(void)({ const Value t102680 = p_52509; ({ const Value t102681[] = {S44_52510, Value(57.0), made(SHAPE(1300), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52512, W9_52512, W9_52512})})}; invoke(t102680, NM(2748), SITE(67660), t102681, uint32_t(3)); }); });
{ Value r4_52519 = get(S44_52510, NM(24), SITE(67661));
for (; ({ Value t102683 = r4_52519; less(t102683, get(S44_52510, NM(130), SITE(67662)), 2); }); (void)(r4_52519 = add(r4_52519, Value(100.0)))) {
{
Value a2_52520 = ({ const Value t102684 = p_52509; ({ const Value t102685[] = {S44_52510, r4_52519}; invoke(t102684, NM(1510), SITE(67663), t102685, uint32_t(2)); }); }); double c2_52521 = std::cos(num(a2_52520)); double s2_52522 = std::sin(num(a2_52520));
(void)({ const Value t102686 = p_52509; ({ const Value t102687[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52521 * 57.0))), Value(((-6.0) + (s2_52522 * 57.0))), Value((56.0 + (c2_52521 * 49.0))), Value(((-6.0) + (s2_52522 * 49.0)))}; invoke(t102686, NM(49), SITE(67664), t102687, uint32_t(6)); }); });
}
} }
(void)({ const Value t102688 = p_52509; ({ const Value t102689[] = {S44_52510, Value(40.0), Value(9.0), W9_52512, made(SHAPE(1313), {st6_52513})}; invoke(t102688, NM(2749), SITE(67665), t102689, uint32_t(5)); }); });
(void)({ const Value t102690 = p_52509; ({ const Value t102691[] = {add(TX(5584), get(S44_52510, NM(2750), SITE(67666))), Value(56.0), Value((-24.0)), Value(6.4), W9_52512, made(SHAPE(1301), {Value(48.0)})}; invoke(t102690, NM(440), SITE(67667), t102691, uint32_t(6)); }); });
for (Walk t102692(listed({Value((-56.0)), Value(56.0)})); t102692.next();) { Value X_52523 = t102692.now();
(void)({ const Value t102693 = p_52509; ({ const Value t102694[] = {Value((num(X_52523) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102693, NM(154), SITE(67668), t102694, uint32_t(8)); }); });
}
(void)({ const Value t102695 = get(self, NM(1262), SITE(67669)); ({ const Value t102696[] = {Value(function(w7321, "", 2, {clk2_51378, p_52509, W9_52512, dim15_52514}, 2))}; invoke(t102695, NM(21), SITE(67670), t102696, uint32_t(1)); }); });
return undefined;
}
// back 3580
Value w7342(const Call& c) { (void)c;   const Value figured_51408 = c.fn->held_()[0]; const Value SOFT11_51396 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2]; const double PI42_51404 = num(c.fn->held_()[3]); const Value TOP17_51400 = c.fn->held_()[4]; const Value bodyOf3_51390 = c.fn->held_()[5];  Value p_52672 = c[0]; Value S44_52673 = c[1]; Value D11_52674 = c[2]; 
Value W9_52675 = TX(5481); Value x_52676 = get(p_52672, NM(7), SITE(67840));
(void)({ const Value t102980 = p_52672; ({ const Value t102981[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t102982 = p_52672; ({ const Value t102983[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1896)}; invoke(t102982, NM(335), SITE(67841), t102983, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t102980, NM(509), SITE(67842), t102981, uint32_t(5)); }); });
(void)({ const Value t102984 = p_52672; ({ const Value t102985[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t102986 = p_52672; ({ const Value t102987[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t102986, NM(335), SITE(67843), t102987, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t102984, NM(509), SITE(67844), t102985, uint32_t(5)); }); });
(void)({ const Value t102988 = p_52672; ({ const Value t102989[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4421)}; invoke(t102988, NM(120), SITE(67845), t102989, uint32_t(5)); }); });
(void)({ const Value t102990 = p_52672; ({ const Value t102991[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t102992 = p_52672; ({ const Value t102993[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t102992, NM(335), SITE(67846), t102993, uint32_t(7)); }); })}; invoke(t102990, NM(349), SITE(67847), t102991, uint32_t(4)); }); });
(void)({ const Value t102994 = p_52672; ({ const Value t102995[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t102994, NM(48), SITE(67848), t102995, uint32_t(5)); }); });
(void)({ const Value t102996 = p_52672; ({ const Value t102997[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t102996, NM(349), SITE(67849), t102997, uint32_t(4)); }); });
(void)({ const Value t102998 = p_52672; ({ const Value t102999[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t102998, NM(925), SITE(67850), t102999, uint32_t(5)); }); });
(void)({ const Value t103000 = p_52672; ({ const Value t103001[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t103000, NM(349), SITE(67851), t103001, uint32_t(4)); }); });
(void)({ const Value t103002 = p_52672; ({ const Value t103003[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t103004 = p_52672; ({ const Value t103005[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t103004, NM(312), SITE(67852), t103005, uint32_t(3)); }); })}; invoke(t103002, NM(48), SITE(67853), t103003, uint32_t(5)); }); });
(void)({ const Value t103006 = p_52672; ({ const Value t103007[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t103006, NM(925), SITE(67854), t103007, uint32_t(5)); }); });
Value km_52677 = f7162(D11_52674, TOP17_51400, bodyOf3_51390);
(void)({ const Value t103008[] = {p_52672, Value((-64.0)), Value(8.0), Value(61.0), km_52677, made(SHAPE(1337), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51396, Value((less(km_52677, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51408, undefined, t103008, uint32_t(6)); });
(void)({ const Value t103009 = p_52672; ({ const Value t103010[] = {get(U2_51389, NM(126), SITE(67855)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52675}; invoke(t103009, NM(440), SITE(67856), t103010, uint32_t(5)); }); });
(void)({ const Value t103011 = p_52672; ({ const Value t103012[] = {S44_52673, Value(54.0), made(SHAPE(1300), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52675, W9_52675, W9_52675})})}; invoke(t103011, NM(2748), SITE(67857), t103012, uint32_t(3)); }); });
(void)({ const Value t103013 = p_52672; ({ const Value t103014[] = {S44_52673, get(S44_52673, NM(24), SITE(67858)), get(S44_52673, NM(130), SITE(67859)), Value(47.0), Value(2.6), TX(6066)}; invoke(t103013, NM(1121), SITE(67860), t103014, uint32_t(6)); }); });
(void)({ const Value t103015 = p_52672; ({ const Value t103016[] = {S44_52673, Value(36.0), Value(11.5), W9_52675, made(SHAPE(1313), {SOFT11_51396})}; invoke(t103015, NM(2749), SITE(67861), t103016, uint32_t(5)); }); });
(void)({ const Value t103017 = p_52672; ({ const Value t103018[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52675}; invoke(t103017, NM(440), SITE(67862), t103018, uint32_t(5)); }); });
(void)({ const Value t103019 = p_52672; ({ const Value t103020[] = {add(TX(5534), get(S44_52673, NM(2750), SITE(67863))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t103019, NM(440), SITE(67864), t103020, uint32_t(5)); }); });
(void)({ const Value t103021 = x_52676; invoke(t103021, NM(35), SITE(67865), nullptr, uint32_t(0)); });
(void)({ const Value t103022 = x_52676; ({ const Value t103023[] = {Value((-64.0)), Value(63.0)}; invoke(t103022, NM(187), SITE(67866), t103023, uint32_t(2)); }); });
(void)({ const Value t103024 = x_52676; ({ const Value t103025[] = {Value(PI42_51404)}; invoke(t103024, NM(279), SITE(67867), t103025, uint32_t(1)); }); });
(void)({ const Value t103026 = p_52672; ({ const Value t103027[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52675}; invoke(t103026, NM(488), SITE(67868), t103027, uint32_t(6)); }); });
(void)({ const Value t103028 = x_52676; invoke(t103028, NM(40), SITE(67869), nullptr, uint32_t(0)); });
(void)({ const Value t103029 = p_52672; ({ const Value t103030[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t103029, NM(488), SITE(67870), t103030, uint32_t(7)); }); });
(void)({ const Value t103031 = p_52672; ({ const Value t103032[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t103031, NM(488), SITE(67871), t103032, uint32_t(6)); }); });
{ double i_52678 = 1.0;
for (; (i_52678 < 5.0); (i_52678 = (i_52678 + 1.0))) {
(void)({ const Value t103034 = p_52672; ({ const Value t103035[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52678 * 17.0))), Value(142.0), Value((70.0 - (i_52678 * 17.0)))}; invoke(t103034, NM(49), SITE(67872), t103035, uint32_t(6)); }); });
} }
for (Walk t103036(listed({Value((-146.0))})); t103036.next();) { Value X_52679 = t103036.now();
{
(void)({ const Value t103037 = p_52672; ({ const Value t103038[] = {X_52679, Value(52.0), Value(9.6), TX(5527)}; invoke(t103037, NM(349), SITE(67873), t103038, uint32_t(4)); }); });
(void)({ const Value t103039 = p_52672; ({ const Value t103040[] = {X_52679, Value(52.0), Value(8.6), ({ const Value t103041 = p_52672; ({ const Value t103042[] = {X_52679, Value(43.0), X_52679, Value(61.0), TX(6117), TX(6118)}; invoke(t103041, NM(335), SITE(67874), t103042, uint32_t(6)); }); })}; invoke(t103039, NM(349), SITE(67875), t103040, uint32_t(4)); }); });
(void)({ const Value t103043 = p_52672; ({ const Value t103044[] = {X_52679, Value(52.0), Value(4.6), TX(6119)}; invoke(t103043, NM(349), SITE(67876), t103044, uint32_t(4)); }); });
}
}
return undefined;
}
// back 5243
Value w7471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53363 = c[0]; Value S44_53364 = c[1]; Value D11_53365 = c[2]; 
Value x_53366 = get(p_53363, NM(7), SITE(68807)); Value W9_53367 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t104453 = p_53363; ({ const Value t104454[] = {W9_53367, Value(13.0)}; invoke(t104453, NM(314), SITE(68808), t104454, uint32_t(2)); }); });
(void)({ const Value t104455 = p_53363; ({ const Value t104456[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t104455, NM(2774), SITE(68809), t104456, uint32_t(5)); }); });
(void)({ const Value t104457 = p_53363; ({ const Value t104458[] = {W9_53367, Value(13.0)}; invoke(t104457, NM(314), SITE(68810), t104458, uint32_t(2)); }); });
(void)({ const Value t104459 = TX(1842); set(x_53366, NM(289), t104459, SITE(68811)); t104459; });
(void)({ const double t104460 = 1.6; set(x_53366, NM(290), Value(t104460), SITE(68812)); t104460; });
if (!truthy(get(p_53363, NM(66), SITE(68813)))) {
(void)({ const Value t104461 = x_53366; invoke(t104461, NM(291), SITE(68814), nullptr, uint32_t(0)); });
}
for (Walk t104462(listed({Value((-1.0)), Value(1.0)})); t104462.next();) { Value m3_53368 = t104462.now();
(void)({ const Value t104463 = p_53363; ({ const Value t104464[] = {listed({Value((num(m3_53368) * 104.0)), Value((-84.0)), Value((num(m3_53368) * 127.0)), Value((-72.0)), Value((num(m3_53368) * 130.0)), Value((-22.0)), Value((num(m3_53368) * 111.0)), Value(4.0), Value((num(m3_53368) * 101.0)), Value((-8.0))}), Value(8.0), TX(5799), TX(6244), Value(1.0)}; invoke(t104463, NM(509), SITE(68815), t104464, uint32_t(5)); }); });
}
(void)({ const Value t104465 = p_53363; ({ const Value t104466[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5544), TX(6245)}; invoke(t104465, NM(488), SITE(68816), t104466, uint32_t(7)); }); });
(void)({ const Value t104467 = p_53363; ({ const Value t104468[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5791), TX(5883), Value(1.2)}; invoke(t104467, NM(488), SITE(68817), t104468, uint32_t(8)); }); });
(void)({ const Value t104469 = p_53363; ({ const Value t104470[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t104471 = p_53363; ({ const Value t104472[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6246), TX(6247)}; invoke(t104471, NM(335), SITE(68818), t104472, uint32_t(6)); }); })}; invoke(t104469, NM(488), SITE(68819), t104470, uint32_t(6)); }); });
{ double i_53369 = 0.0;
for (; (i_53369 < 44.0); (i_53369 = (i_53369 + 1.0))) {
(void)({ const Value t104474 = p_53363; ({ const Value t104475[] = {({ const Value t104476 = self; ({ const Value t104477[] = {Value((i_53369 / 44.0))}; invoke(t104476, NM(481), SITE(68820), t104477, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6248)}; invoke(t104474, NM(120), SITE(68821), t104475, uint32_t(5)); }); });
} }
{ Value v_53370 = Value(0.0);
for (; ({ Value t104480 = v_53370; less(t104480, get(S44_53364, NM(130), SITE(68823)), 2); }); (void)(v_53370 = ({ Value t104478 = v_53370; add(t104478, get(S44_53364, NM(2770), SITE(68822))); }))) {
if ((({ double t104485 = ({ Value t104481 = v_53370; (num(t104481) / num(get(S44_53364, NM(2770), SITE(68824)))); }); Jmod(t104485, ({ double t104484 = ((({ Value t104482 = get(S44_53364, NM(130), SITE(68825)); (num(t104482) / num(get(S44_53364, NM(2770), SITE(68826)))); }) > 8.0) ? 2.0 : 1.0); (t104484 * (({ Value t104483 = get(p_53363, NM(152), SITE(68827)); less(t104483, Value(G.SMALL_184), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t104486 = p_53363; ({ const Value t104487[] = {Value(toStr(Value(({ Value t104488 = v_53370; (num(t104488) / num(get(S44_53364, NM(2750), SITE(68828)))); })))), ({ const Value t104489[] = {({ const Value t104490 = self; ({ const Value t104491[] = {Value(({ Value t104492 = v_53370; (num(t104492) / num(get(S44_53364, NM(130), SITE(68829)))); }))}; invoke(t104490, NM(481), SITE(68830), t104491, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_136, undefined, t104489, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5879), made(SHAPE(1350), {Value(700.0), TX(5979)})}; invoke(t104486, NM(39), SITE(68831), t104487, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_53363, NM(2349), SITE(68832)))) {
(void)({ const Value t104493 = p_53363; ({ const Value t104494[] = {({ const Value t104496 = ({ const Value t104495 = D11_53365; invoke(t104495, NM(2755), SITE(68833), nullptr, uint32_t(0)); }); invoke(t104496, NM(1697), SITE(68834), nullptr, uint32_t(0)); }), Value((({ Value t104497 = get(p_53363, NM(152), SITE(68835)); less(t104497, Value(G.SMALL_184), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1350), {Value(700.0), TX(5979)})}; invoke(t104493, NM(39), SITE(68836), t104494, uint32_t(6)); }); });
}
if (({ Value t104498 = get(p_53363, NM(152), SITE(68837)); less(t104498, Value(G.SMALL_184), 3); })) {
(void)({ const Value t104499 = p_53363; ({ const Value t104500[] = {TX(5532), Value(55.0), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1350), {Value(700.0), TX(5979)})}; invoke(t104499, NM(39), SITE(68838), t104500, uint32_t(6)); }); });
}
for (Walk t104501(listed({listed({Value((-72.0)), Value(66.0), TX(6249)}), listed({Value((-37.0)), Value(73.0), TX(6250)}), listed({Value(0.0), Value(76.0), TX(6251)}), listed({Value(37.0), Value(73.0), TX(6252)}), listed({Value(72.0), Value(66.0), TX(6253)})})); t104501.next();) { const Value t104502 = listOf(t104501.now()); Value px3_53371 = element(t104502, 0.0); Value py2_53372 = element(t104502, 1.0); Value c2_53373 = element(t104502, 2.0);
{
(void)({ const Value t104503 = p_53363; ({ const Value t104504[] = {px3_53371, py2_53372, Value(12.4), TX(5544)}; invoke(t104503, NM(349), SITE(68839), t104504, uint32_t(4)); }); });
{ double i_53374 = 0.0;
for (; (i_53374 < 9.0); (i_53374 = (i_53374 + 1.0))) {
{
Value a2_53375 = ({ const Value t104506[] = {Value(((-120.0) + (i_53374 * 30.0)))}; call(G.clk_137, undefined, t104506, uint32_t(1)); });
(void)({ const Value t104507 = p_53363; ({ const Value t104508[] = {TX(6254), Value(1.0), add(px3_53371, Value((std::cos(num(a2_53375)) * 10.4))), add(py2_53372, Value((std::sin(num(a2_53375)) * 10.4))), add(px3_53371, Value((std::cos(num(a2_53375)) * 12.6))), add(py2_53372, Value((std::sin(num(a2_53375)) * 12.6)))}; invoke(t104507, NM(49), SITE(68840), t104508, uint32_t(6)); }); });
}
} }
(void)({ const Value t104509 = p_53363; ({ const Value t104510[] = {px3_53371, py2_53372, Value(7.8), c2_53373}; invoke(t104509, NM(349), SITE(68841), t104510, uint32_t(4)); }); });
(void)({ const Value t104511 = p_53363; ({ const Value t104512[] = {Value((num(px3_53371) - 1.3)), Value((num(py2_53372) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5847)}; invoke(t104511, NM(488), SITE(68842), t104512, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5806
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value p_53586 = c[0]; Value S44_53587 = c[1]; 
Value x_53588 = get(p_53586, NM(7), SITE(69366));
(void)({ const Value t105346 = TX(5614); set(x_53588, NM(27), t105346, SITE(69367)); t105346; });
(void)({ const Value t105347 = TX(6416); set(x_53588, NM(289), t105347, SITE(69368)); t105347; });
(void)({ const double t105348 = 1.6; set(x_53588, NM(290), Value(t105348), SITE(69369)); t105348; });
for (Walk t105349(listed({Value(1.0), Value(0.0)})); t105349.next();) { Value w_53589 = t105349.now();
{
(void)({ const Value t105350 = x_53588; invoke(t105350, NM(119), SITE(69370), nullptr, uint32_t(0)); });
for (Walk t105351(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105351.next();) { const Value t105352 = listOf(t105351.now()); Value a2_53590 = element(t105352, 0.0); Value b_53591 = element(t105352, 1.0);
{
(void)({ const Value t105353 = x_53588; ({ const Value t105354[] = {Value(((num(a2_53590) * 78.0) + 20.0)), Value((num(b_53591) * 78.0))}; invoke(t105353, NM(326), SITE(69371), t105354, uint32_t(2)); }); });
(void)({ const Value t105355 = x_53588; ({ const Value t105356[] = {Value((num(a2_53590) * 78.0)), Value((num(b_53591) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105355, NM(275), SITE(69372), t105356, uint32_t(5)); }); });
}
}
if (truthy(w_53589)) { (void)({ const Value t105357 = x_53588; invoke(t105357, NM(291), SITE(69373), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105358 = x_53588; invoke(t105358, NM(204), SITE(69374), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105359 = p_53586; ({ const Value t105360[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105359, NM(349), SITE(69375), t105360, uint32_t(4)); }); });
(void)({ const Value t105361 = p_53586; ({ const Value t105362[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105361, NM(48), SITE(69376), t105362, uint32_t(5)); }); });
(void)({ const Value t105363 = p_53586; ({ const Value t105364[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105363, NM(120), SITE(69377), t105364, uint32_t(5)); }); });
for (Walk t105365(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105365.next();) { const Value t105366 = listOf(t105365.now()); Value a2_53592 = element(t105366, 0.0); Value b_53593 = element(t105366, 1.0);
(void)({ const Value t105367 = p_53586; ({ const Value t105368[] = {Value((num(a2_53592) * 80.0)), Value((num(b_53593) * 80.0)), Value(7.5), Value((((num(a2_53592) * num(b_53593)) * 0.9) + 0.2))}; invoke(t105367, NM(2759), SITE(69378), t105368, uint32_t(4)); }); });
}
(void)({ const Value t105369 = p_53586; ({ const Value t105370[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105369, NM(349), SITE(69379), t105370, uint32_t(4)); }); });
(void)({ const Value t105371 = p_53586; ({ const Value t105372[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105371, NM(48), SITE(69380), t105372, uint32_t(5)); }); });
(void)({ const Value t105373 = p_53586; ({ const Value t105374[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105373, NM(925), SITE(69381), t105374, uint32_t(5)); }); });
(void)({ const Value t105375 = p_53586; ({ const Value t105376[] = {S44_53587, Value(75.0), made(SHAPE(1365), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53587, NM(683), SITE(69382))) ? 800.0 : 0.0))})}; invoke(t105375, NM(2748), SITE(69383), t105376, uint32_t(3)); }); });
(void)({ const Value t105377 = p_53586; ({ const Value t105378[] = {S44_53587, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1366), {G.RAF_161, Value((truthy(get(S44_53587, NM(683), SITE(69384))) ? 500.0 : 0.0))})}; invoke(t105377, NM(2749), SITE(69385), t105378, uint32_t(5)); }); });
(void)({ const Value t105379 = p_53586; ({ const Value t105380[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105379, NM(39), SITE(69386), t105380, uint32_t(6)); }); });
(void)({ const Value t105381 = p_53586; ({ const Value t105382[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4857), TX(449)}; invoke(t105381, NM(488), SITE(69387), t105382, uint32_t(7)); }); });
return undefined;
}
// pos 6535
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53939 = c[0]; Value r4_53940 = c[1]; 
Value f3_53941 = ({ const Value t106396[] = {Value((num(r4_53940) / num(get(S44_53939, NM(130), SITE(70041)))))}; call(G.clamp2_136, undefined, t106396, uint32_t(1)); });
return listed({({ const Value t106397 = self; ({ const Value t106398[] = {f3_53941}; invoke(t106397, NM(481), SITE(70042), t106398, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// live 6773
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value p_54048 = c[0]; Value S44_54049 = c[1]; Value D11_54050 = c[2]; Value v_54051 = c[3]; 
if (!truthy(get(v_54051, NM(220), SITE(70280)))) {
return undefined;
}
Value G23_54052 = TX(6664); Value g_54053 = TX(6662); Value t_54054 = get(v_54051, NM(174), SITE(70281)); Value f3_54055 = (truthy(get(v_54051, NM(72), SITE(70284))) ? Value(1.0) : ({ const Value t106733[] = {Value(({ Value t106734 = get(v_54051, NM(0), SITE(70282)); (num(t106734) / num(get(S44_54049, NM(130), SITE(70283)))); }))}; call(G.clamp2_136, undefined, t106733, uint32_t(1)); }));
(void)({ const Value t106735 = p_54048; ({ const Value t106736[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_54055)))), Value(22.0), Value((108.0 * num(f3_54055))), G23_54052}; invoke(t106735, NM(120), SITE(70285), t106736, uint32_t(5)); }); });
(void)({ const Value t106737 = p_54048; ({ const Value t106738[] = {get(v_54051, NM(1119), SITE(70286)), Value(31.0), Value((-22.0)), Value(38.0), G23_54052, Value(0.0), made(SHAPE(1376), {Value(60.0), Value(0.1)})}; invoke(t106737, NM(2754), SITE(70287), t106738, uint32_t(7)); }); });
(void)({ const Value t106739 = p_54048; ({ const Value t106740[] = {get(v_54051, NM(2755), SITE(70288)), Value(28.0), Value(9.0), Value(9.4), g_54053, made(SHAPE(1373), {TX(5979)})}; invoke(t106739, NM(39), SITE(70289), t106740, uint32_t(6)); }); });
(void)({ const Value t106741 = p_54048; ({ const Value t106742[] = {get(v_54051, NM(38), SITE(70290)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106743 = v_54051; ({ const Value t106744[] = {G23_54052, TX(6665)}; invoke(t106743, NM(190), SITE(70291), t106744, uint32_t(2)); }); }), Value(0.0), made(SHAPE(929), {Value(0.11)})}; invoke(t106741, NM(2754), SITE(70292), t106742, uint32_t(7)); }); });

(void)f7612((-115.0), listed({listed({TX(4147), Value(toStr(Value(Jround(num(({ const Value t106745 = G.U_21; ({ const Value t106746[] = {TX(5297), get(t_54054, NM(2544), SITE(70293))}; invoke(t106745, NM(267), SITE(70294), t106746, uint32_t(2)); }); })))))), ({ const Value t106747[] = {t_54054}; call(G.oilT_155, undefined, t106747, uint32_t(1)); })}), listed({({ const Value t106750 = ({ const Value t106748 = G.U_21; ({ const Value t106749[] = {TX(5388)}; invoke(t106748, NM(91), SITE(70295), t106749, uint32_t(1)); }); }); invoke(t106750, NM(1697), SITE(70296), nullptr, uint32_t(0)); }), ({ const Value t106754 = ({ const Value t106751 = G.U_21; ({ const Value t106752[] = {TX(5388), ({ const Value t106753 = get(t_54054, NM(2711), SITE(70297)); truthy(t106753) ? t106753 : Value(0.0); })}; invoke(t106751, NM(267), SITE(70298), t106752, uint32_t(2)); }); }); ({ const Value t106755[] = {({ const Value t106756 = G.U_21; ({ const Value t106757[] = {TX(5388), Value(1.0)}; invoke(t106756, NM(2680), SITE(70299), t106757, uint32_t(2)); }); })}; invoke(t106754, NM(437), SITE(70300), t106755, uint32_t(1)); }); }), ({ const Value t106758[] = {t_54054}; call(G.oilP_154, undefined, t106758, uint32_t(1)); })}), (truthy(({ const Value t106767 = G.AIR_4; ({ const Value t106768[] = {get(get(D11_54050, NM(1146), SITE(70306)), NM(532), SITE(70307))}; invoke(t106767, NM(84), SITE(70308), t106768, uint32_t(1)); }); })) ? listed({TX(6666), Value(toStr(Value(Jround(num(({ const Value t106759 = G.U_21; ({ const Value t106760[] = {TX(5297), ({ const Value t106761 = get(t_54054, NM(2776), SITE(70301)); truthy(t106761) ? t106761 : Value(20.0); })}; invoke(t106759, NM(267), SITE(70302), t106760, uint32_t(2)); }); })))))), ({ const Value t106762[] = {Value((num(({ const Value t106763 = get(t_54054, NM(2776), SITE(70303)); truthy(t106763) ? t106763 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106762, uint32_t(1)); })}) : listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t106764 = G.U_21; ({ const Value t106765[] = {TX(5297), get(t_54054, NM(2710), SITE(70304))}; invoke(t106764, NM(267), SITE(70305), t106765, uint32_t(2)); }); })))))), ({ const Value t106766[] = {t_54054}; call(G.water_156, undefined, t106766, uint32_t(1)); })})), listed({TX(5491), Value(toStr(Value(Jround((100.0 * num(({ const Value t106769[] = {t_54054, D11_54050}; call(G.fuel_157, undefined, t106769, uint32_t(2)); }))))))), ({ const Value t106770[] = {t_54054, D11_54050}; call(G.fuel_157, undefined, t106770, uint32_t(2)); })})}), p_54048, g_54053, G23_54052);
(void)f7612(115.0, listed({listed({TX(5532), Value(toStr(get(v_54051, NM(2775), SITE(70309)))), f3_54055}), listed({(equal(get(get(D11_54050, NM(1146), SITE(70310)), NM(2073), SITE(70311)), TX(1329)) ? TX(6667) : TX(5505)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106771[] = {({ const Value t106772[] = {t_54054, D11_54050}; call(G.press_158, undefined, t106772, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106771, uint32_t(1)); }))))))), ({ const Value t106773[] = {t_54054, D11_54050}; call(G.press_158, undefined, t106773, uint32_t(2)); })}), listed({TX(518), Value(toStr(Value(Jround((100.0 * num(({ const Value t106774 = get(t_54054, NM(820), SITE(70312)); truthy(t106774) ? t106774 : Value(0.0); }))))))), ({ const Value t106775 = get(t_54054, NM(820), SITE(70313)); truthy(t106775) ? t106775 : Value(0.0); })}), listed({TX(6668), Value(toStr(Value(Jround(num(({ const Value t106776 = G.U_21; ({ const Value t106777[] = {TX(5297), ({ const Value t106778 = get(t_54054, NM(2634), SITE(70314)); truthy(t106778) ? t106778 : Value(20.0); })}; invoke(t106776, NM(267), SITE(70315), t106777, uint32_t(2)); }); })))))), Value(((num(({ const Value t106779 = get(t_54054, NM(2634), SITE(70316)); truthy(t106779) ? t106779 : Value(20.0); })) - 20.0) / 130.0))})}), p_54048, g_54053, G23_54052);
return undefined;
}
// back 6800
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value p_54064 = c[0]; Value S44_54065 = c[1]; 
Value x_54066 = get(p_54064, NM(7), SITE(70322));
(void)({ const Value t106792 = x_54066; invoke(t106792, NM(119), SITE(70323), nullptr, uint32_t(0)); });
(void)({ const Value t106793 = x_54066; ({ const Value t106794[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106793, NM(324), SITE(70324), t106794, uint32_t(7)); }); });
(void)({ const Value t106797 = ({ const Value t106795 = p_54064; ({ const Value t106796[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5957), TX(5519)}; invoke(t106795, NM(335), SITE(70325), t106796, uint32_t(6)); }); }); set(x_54066, NM(27), t106797, SITE(70326)); t106797; });
(void)({ const Value t106798 = x_54066; invoke(t106798, NM(204), SITE(70327), nullptr, uint32_t(0)); });
(void)({ const Value t106799 = TX(6215); set(x_54066, NM(289), t106799, SITE(70328)); t106799; });
(void)({ const double t106800 = 1.4; set(x_54066, NM(290), Value(t106800), SITE(70329)); t106800; });
(void)({ const Value t106801 = x_54066; invoke(t106801, NM(291), SITE(70330), nullptr, uint32_t(0)); });
(void)({ const Value t106802 = x_54066; invoke(t106802, NM(119), SITE(70331), nullptr, uint32_t(0)); });
(void)({ const Value t106803 = x_54066; ({ const Value t106804[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106803, NM(324), SITE(70332), t106804, uint32_t(7)); }); });
(void)({ const Value t106805 = TX(5799); set(x_54066, NM(27), t106805, SITE(70333)); t106805; });
(void)({ const Value t106806 = x_54066; invoke(t106806, NM(204), SITE(70334), nullptr, uint32_t(0)); });
for (Walk t106807(listed({Value((-1.0)), Value(1.0)})); t106807.next();) { Value m3_54067 = t106807.now();
{
(void)({ const Value t106808 = p_54064; ({ const Value t106809[] = {Value(((num(m3_54067) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6670), TX(5883), Value(1.2)}; invoke(t106808, NM(488), SITE(70335), t106809, uint32_t(8)); }); });
{ double i_54068 = 0.0;
for (; (i_54068 < 3.0); (i_54068 = (i_54068 + 1.0))) {
(void)({ const Value t106811 = p_54064; ({ const Value t106812[] = {Value(((num(m3_54067) * 146.0) - 8.0)), Value(((-34.0) + (i_54068 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_54068 == 1.0) ? TX(6671) : TX(4019))}; invoke(t106811, NM(488), SITE(70336), t106812, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106813 = p_54064; ({ const Value t106814[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5517)}; invoke(t106813, NM(349), SITE(70337), t106814, uint32_t(4)); }); });
(void)({ const Value t106815 = p_54064; ({ const Value t106816[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106817 = p_54064; ({ const Value t106818[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106817, NM(312), SITE(70338), t106818, uint32_t(3)); }); })}; invoke(t106815, NM(48), SITE(70339), t106816, uint32_t(5)); }); });
(void)({ const Value t106819 = p_54064; ({ const Value t106820[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5517)}; invoke(t106819, NM(349), SITE(70340), t106820, uint32_t(4)); }); });
(void)({ const Value t106821 = p_54064; ({ const Value t106822[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106823 = p_54064; ({ const Value t106824[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106823, NM(312), SITE(70341), t106824, uint32_t(3)); }); })}; invoke(t106821, NM(48), SITE(70342), t106822, uint32_t(5)); }); });
(void)({ const Value t106825 = p_54064; ({ const Value t106826[] = {add(TX(5628), get(S44_54065, NM(2750), SITE(70343))), Value((-50.0)), Value(45.0), Value(7.4), TX(6672)}; invoke(t106825, NM(440), SITE(70344), t106826, uint32_t(5)); }); });
return undefined;
}
// function 8272
Value w7778(const Call& c) { (void)c;   const Value l_54825 = c.fn->held_()[0]; Box* n3_54826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54825, ({ const double t108514 = num(n3_54826->v); n3_54826->v = Value((t108514 + 1.0)); t108514; }));
}
// usual 9575
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55350 = c[0]; Value R6_55351 = c[1]; Value road7_55352 = c[2]; 
Value q2_55353 = ({ const Value t109823[] = {land2_55350, R6_55351, road7_55352}; call(G.wantOf_306, undefined, t109823, uint32_t(3)); });
for (Keys t109824(q2_55353); t109824.next();) { Value k_55354 = t109824.now();
if (truthy(({ const bool t109825 = less(element(q2_55353, k_55354), Value(1.0), 3); !t109825 ? Value(t109825) : element(G.SHAPES_292, k_55354); }))) {
return ((equal(road7_55352, TX(486)) && equal(k_55354, TX(6828))) ? TX(2302) : k_55354);
}
}
return ((equal(road7_55352, TX(486)) && equal(get(land2_55350, NM(80), SITE(73167)), TX(191))) ? TX(766) : ({ const Value t109826 = element(G.USUAL_302, road7_55352); truthy(t109826) ? t109826 : TX(766); }));
}
// function 10484
Value w7970(const Call& c) { (void)c;   const Value g_55863 = c.fn->held_()[0];  const Value t110824 = listOf(c[0]); Value c2_55864 = element(t110824, 0.0); Value p_55865 = element(t110824, 1.0); 
return ({ const Value t110825 = g_55863; ({ const Value t110826[] = {p_55865, c2_55864}; invoke(t110825, NM(45), SITE(73946), t110826, uint32_t(2)); }); });
}
// function 11133
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56207 = c.fn->held_()[0];  Value s2_56215 = c[0]; 
return ({ const Value t111344[] = {K2_56207, Value((-40.0)), Value(34.0), Value((less(s2_56215, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56215, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111344, uint32_t(8)); });
}
// back 11634
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56389 = c[0]; 
Value d_56390 = ({ const Value t111769[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111769, uint32_t(7)); });
(void)({ const Value t111770 = P15_56389; ({ const Value t111771[] = {d_56390, Value(0.6), TX(123), Value(0.8)}; invoke(t111770, NM(117), SITE(74251), t111771, uint32_t(4)); }); });
for (Walk t111772(listed({Value(80.0), Value(84.0), Value(88.0)})); t111772.next();) { Value y_56391 = t111772.now();
for (Walk t111773(listed({Value(6.0), Value(13.5), Value(21.0)})); t111773.next();) { Value x_56392 = t111773.now();
(void)({ const Value t111774 = P15_56389; ({ const Value t111775[] = {({ const Value t111776[] = {Value((num(x_56392) - 2.8)), y_56391, add(x_56392, Value(2.8)), add(y_56391, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111776, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111774, NM(129), SITE(74252), t111775, uint32_t(3)); }); });
}
}
(void)({ const Value t111777 = P15_56389; ({ const Value t111778[] = {({ const Value t111779[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111779, uint32_t(5)); }), TX(116)}; invoke(t111777, NM(116), SITE(74253), t111778, uint32_t(2)); }); });
(void)({ const Value t111780[] = {P15_56389, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6943), Value(true), Value(3.6), TX(116)}; call(G.lam_7263, undefined, t111780, uint32_t(6)); });
(void)({ const Value t111781 = P15_56389; ({ const Value t111782[] = {({ const Value t111783[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111783, uint32_t(5)); }), TX(116)}; invoke(t111781, NM(129), SITE(74254), t111782, uint32_t(2)); }); });
return undefined;
}
// lid 12041
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56450 = c[0]; 
(void)({ const Value t112154[] = {P15_56450, G.PATOKA_485, ({ const Value t112155 = get(get(P15_56450, NM(171), SITE(74369)), NM(829), SITE(74370)); truthy(t112155) ? t112155 : TX(726); })}; call(G.livery_478, undefined, t112154, uint32_t(3)); });
(void)({ const Value t112156 = P15_56450; ({ const Value t112157[] = {({ const Value t112158[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112158, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t112156, NM(127), SITE(74371), t112157, uint32_t(4)); }); });
return undefined;
}
// function 12878
Value w8199(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56597 = c.fn->held_()[0];   
return ({ const Value t113106 = P15_56597; ({ const Value t113107[] = {({ const Value t113108[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t113108, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t113106, NM(116), SITE(74635), t113107, uint32_t(3)); }); });
}
// nose 13670
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56739 = c[0]; 
(void)f125(P15_56739, 5.0);
(void)({ const Value t113979 = P15_56739; ({ const Value t113980[] = {({ const Value t113981[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t113981, uint32_t(5)); }), TX(129)}; invoke(t113979, NM(116), SITE(74881), t113980, uint32_t(2)); }); });
{ double y_56740 = 146.0;
for (; (y_56740 < 246.0); (void)(y_56740 = (y_56740 + 12.0))) {
(void)({ const Value t113983 = P15_56739; ({ const Value t113984[] = {glue({TX(7081), Value(y_56740), TX(7082), Value(y_56740)}), Value(1.0), TX(70), Value(0.4)}; invoke(t113983, NM(117), SITE(74882), t113984, uint32_t(4)); }); });
} }
(void)({ const Value t113985 = P15_56739; ({ const Value t113986[] = {({ const Value t113987[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113987, uint32_t(5)); }), TX(129)}; invoke(t113985, NM(129), SITE(74883), t113986, uint32_t(2)); }); });
(void)({ const Value t113988 = P15_56739; ({ const Value t113989[] = {({ const Value t113990[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113990, uint32_t(4)); }), TX(119)}; invoke(t113988, NM(129), SITE(74884), t113989, uint32_t(2)); }); });
return undefined;
}
// regolith 15711
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57143 = c[0]; Value w_57144 = c[1]; Value y_57145 = c[2]; Value h4_57146 = c[3]; 
Value d_57147 = glue({TX(89), Value((-num(w_57144))), TX(1), y_57145, TX(124), Value(((-num(w_57144)) * 0.8)), TX(1), add(y_57145, Value((num(h4_57146) * 0.62))), TX(67), Value(((-num(w_57144)) * 0.42)), TX(1), add(y_57145, Value((num(h4_57146) * 0.8))), TX(67), Value(((-num(w_57144)) * 0.12)), TX(1), add(y_57145, h4_57146), TX(124), Value((num(w_57144) * 0.2)), TX(1), add(y_57145, Value((num(h4_57146) * 1.02))), TX(67), Value((num(w_57144) * 0.52)), TX(1), add(y_57145, Value((num(h4_57146) * 0.78))), TX(67), Value((num(w_57144) * 0.7)), TX(1), add(y_57145, Value((num(h4_57146) * 0.52))), TX(124), Value((num(w_57144) * 0.84)), TX(1), add(y_57145, Value((num(h4_57146) * 0.36))), TX(67), Value((num(w_57144) * 0.94)), TX(1), add(y_57145, Value((num(h4_57146) * 0.2))), TX(67), w_57144, TX(1), y_57145, TX(91)});
(void)({ const Value t116218 = P15_57143; ({ const Value t116219[] = {d_57147, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t116218, NM(116), SITE(75661), t116219, uint32_t(2)); }); });
(void)({ const Value t116220[] = {P15_57143, d_57147, Value(function(w8410, "", 0, {w_57144, y_57145, h4_57146, P15_57143}, 2))}; call(G.inside3_452, undefined, t116220, uint32_t(3)); });
(void)({ const Value t116221 = P15_57143; ({ const Value t116222[] = {d_57147, y_57145, add(y_57145, h4_57146), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t116221, NM(127), SITE(75662), t116222, uint32_t(4)); }); });
return undefined;
}
// face 15951
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57188 = c[0]; 
(void)({ const Value t116478 = P15_57188; ({ const Value t116479[] = {({ const Value t116480[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116480, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116478, NM(116), SITE(75737), t116479, uint32_t(3)); }); });
return undefined;
}
// k 17141
Value f8496(Value q2_57467, Value x_57465) { Globals& G = *now_; 
return ({ const Value t118668[] = {Value((num(x_57465) * (0.94 + ((num(q2_57467) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118668, uint32_t(1)); });
}
// knob2 17861
Value f8519(double x_57646, double y_57647, Value c2_57648, double r4_57649, Value P15_57639) { Globals& G = *now_; if (missing(r4_57649)) r4_57649 = 1.7; 
(void)({ const Value t120136 = P15_57639; ({ const Value t120137[] = {({ const Value t120138[] = {Value(x_57646), Value(y_57647), Value(r4_57649)}; call(G.ring_579, undefined, t120138, uint32_t(3)); }), c2_57648}; invoke(t120136, NM(116), SITE(76994), t120137, uint32_t(2)); }); });
(void)({ const Value t120139 = P15_57639; ({ const Value t120140[] = {({ const Value t120141[] = {Value(x_57646), Value(y_57647), Value((r4_57649 * 0.55))}; call(G.ring_579, undefined, t120141, uint32_t(3)); }), TX(70)}; invoke(t120139, NM(116), SITE(76995), t120140, uint32_t(2)); }); });
(void)({ const Value t120142 = P15_57639; ({ const Value t120143[] = {glue({TX(89), Value(x_57646), TX(1), Value(y_57647), TX(69), Value((x_57646 - (r4_57649 * 0.5))), TX(1), Value((y_57647 + (r4_57649 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t120142, NM(117), SITE(76996), t120143, uint32_t(4)); }); });
return undefined;
}
// len 19679
Value w8559(const Call& c) { (void)c;     Value a2_57883 = c[0]; 
return Value(({ Value t121352 = element(a2_57883, 0.0); Value t121353 = element(a2_57883, 1.0); Jhypot({num(t121352), num(t121353), num(element(a2_57883, 2.0))}); }));
}
// FOOT 19720
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value l_57924 = c[0]; 

return listed({({ const Value t121437[] = {f8572((-16.5), 5.2, l_57924), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121437, uint32_t(3)); }), ({ const Value t121438[] = {f8572((-11.5), 5.8, l_57924), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121438, uint32_t(3)); }), ({ const Value t121439[] = {f8572((-4.0), 4.9, l_57924), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121439, uint32_t(3)); }), ({ const Value t121440[] = {f8572(3.0, 3.5, l_57924), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121440, uint32_t(3)); }), ({ const Value t121441[] = {f8572(7.5, 3.0, l_57924), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121441, uint32_t(3)); })});
}
// headOf 23955
Value w8656(const Call& c) { (void)c;     Value d_58187 = c[0]; 
return ({ const Value t121946 = ({ const Value t121944 = get(f185(({ const Value t121943 = get(d_58187, NM(311), SITE(77764)); truthy(t121943) ? t121943 : get(d_58187, NM(362), SITE(77765)); })), NM(255), SITE(77766)); ({ const Value t121945[] = {Value(0.0), Value(2.0)}; invoke(t121944, NM(74), SITE(77767), t121945, uint32_t(2)); }); }); ({ const Value t121947[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121946, NM(16), SITE(77768), t121947, uint32_t(1)); }); });
}
// function 23995
Value w8667(const Call& c) { (void)c;     Value a2_58208 = c[0]; 
return ({ const Value t122020 = ({ const Value t122018 = a2_58208; ({ const Value t122019[] = {TX(1)}; invoke(t122018, NM(20), SITE(77850), t122019, uint32_t(1)); }); }); ({ const Value t122021[] = {global(NM(305), SITE(77851))}; invoke(t122020, NM(16), SITE(77852), t122021, uint32_t(1)); }); });
}
// redTurn 25489
Value w8732(const Call& c) { (void)c;     Value P15_58411 = c[0]; Value d_58412 = c[1]; 
Value t_58413 = (equal(get(get(P15_58411, NM(171), SITE(77986)), NM(66), SITE(77987)), TX(8183)) ? Value(1.0) : ({ const Value t122379 = ({ Value t122377; t122377 = ({ const Value t122378 = get(get(P15_58411, NM(171), SITE(77983)), NM(66), SITE(77984)); if (t122378.none()) goto L122376; get(t122378, NM(610), SITE(77985)); }); L122376: t122377; }); truthy(t122379) ? t122379 : Value(0.0); }));
if (less(t_58413, Value(0.01), 1)) {
(void)({ const Value t122380 = P15_58411; ({ const Value t122381[] = {d_58412, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58413}; invoke(t122380, NM(129), SITE(77988), t122381, uint32_t(3)); }); });
}
return undefined;
}
// seg 29752
Value w8919(const Call& c) { (void)c;     Value p_59330 = c[0]; 
Value s2_59331 = TX(2);
{ double i_59332 = 0.0;
for (; ({ double t129414 = (i_59332 + 1.0); less(Value(t129414), lengthOf(p_59330, SITE(80540)), 0); }); (i_59332 = (i_59332 + 1.0))) {
{
Value b_59333 = element(p_59330, i_59332); Value c2_59334 = element(p_59330, (i_59332 + 1.0)); Value a2_59335 = (truthy(element(b_59333, 2.0)) ? null : element(p_59330, (i_59332 - 1.0))); Value d_59336 = (truthy(element(c2_59334, 2.0)) ? null : element(p_59330, (i_59332 + 2.0))); double L5_59337 = ({ double t129417 = ({ Value t129415 = element(c2_59334, 0.0); (num(t129415) - num(element(b_59333, 0.0))); }); Jhypot(t129417, ({ Value t129416 = element(c2_59334, 1.0); (num(t129416) - num(element(b_59333, 1.0))); })); }); Value u_59339 = f8920(a2_59335, b_59333, c2_59334, L5_59337); Value v_59340 = f8920(b_59333, c2_59334, d_59336, L5_59337);
(void)(s2_59331 = ({ Value t129426 = s2_59331; add(t129426, glue({TX(1390), ({ const Value t129424 = ({ const Value t129422 = listed({({ Value t129418 = element(b_59333, 0.0); add(t129418, element(u_59339, 0.0)); }), ({ Value t129419 = element(b_59333, 1.0); add(t129419, element(u_59339, 1.0)); }), Value(({ Value t129420 = element(c2_59334, 0.0); (num(t129420) - num(element(v_59340, 0.0))); })), Value(({ Value t129421 = element(c2_59334, 1.0); (num(t129421) - num(element(v_59340, 1.0))); })), element(c2_59334, 0.0), element(c2_59334, 1.0)}); ({ const Value t129423[] = {Value(function(w8921, "", 1, {}, 2))}; invoke(t129422, NM(16), SITE(80541), t129423, uint32_t(1)); }); }); ({ const Value t129425[] = {TX(1)}; invoke(t129424, NM(17), SITE(80542), t129425, uint32_t(1)); }); })})); }));
}
} }
return s2_59331;
}
// knob 29821
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59414 = c[0]; Value x_59415 = c[1]; Value y_59416 = c[2]; Value r4_59417 = c[3]; Value t129545 = c[4]; if (t129545.undef()) t129545 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_59418 = t129545; 
(void)({ const Value t129546 = P15_59414; ({ const Value t129547[] = {({ const Value t129548[] = {x_59415, y_59416, r4_59417}; call(G.el_838, undefined, t129548, uint32_t(3)); }), TX(70)}; invoke(t129546, NM(116), SITE(80591), t129547, uint32_t(2)); }); });
(void)({ const Value t129549 = P15_59414; ({ const Value t129550[] = {({ const Value t129551[] = {x_59415, y_59416, Value((num(r4_59417) * 0.8))}; call(G.el_838, undefined, t129551, uint32_t(3)); }), col_59418}; invoke(t129549, NM(116), SITE(80592), t129550, uint32_t(2)); }); });
(void)({ const Value t129552 = P15_59414; ({ const Value t129553[] = {glue({TX(89), x_59415, TX(1), add(y_59416, Value((num(r4_59417) * 0.2))), TX(69), x_59415, TX(1), add(y_59416, Value((num(r4_59417) * 0.75)))}), Value((num(r4_59417) * 0.18)), TX(152), Value(0.8)}; invoke(t129552, NM(117), SITE(80593), t129553, uint32_t(4)); }); });
return undefined;
}
// oil 31510
Value w8999(const Call& c) { (void)c;     Value t_59783 = c[0]; 
return Value(less(({ const Value t132473 = get(t_59783, NM(2711), SITE(81721)); truthy(t132473) ? t132473 : Value(0.0); }), Value(0.7), 0));
}
// front 33246
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60300 = c[0]; 
(void)({ const Value t135396 = P15_60300; ({ const Value t135397[] = {({ const Value t135398[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135398, uint32_t(4)); }), TX(70)}; invoke(t135396, NM(116), SITE(82873), t135397, uint32_t(2)); }); });
(void)({ const Value t135399 = P15_60300; ({ const Value t135400[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135399, NM(150), SITE(82874), t135400, uint32_t(3)); }); });
(void)({ const Value t135401[] = {P15_60300, ({ const Value t135402[] = {G.E45f_895}; call(G.half_737, undefined, t135402, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135401, uint32_t(6)); });
Value T6_60301 = ({ const Value t135403[] = {TX(10695)}; call(G.half_737, undefined, t135403, uint32_t(1)); });
(void)({ const Value t135404 = P15_60300; ({ const Value t135405[] = {T6_60301, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135404, NM(116), SITE(82875), t135405, uint32_t(2)); }); });
(void)({ const Value t135406 = P15_60300; ({ const Value t135407[] = {T6_60301, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135406, NM(127), SITE(82876), t135407, uint32_t(4)); }); });
(void)({ const Value t135408[] = {P15_60300, ({ const Value t135409[] = {TX(10696)}; call(G.half_737, undefined, t135409, uint32_t(1)); }), ({ const Value t135410[] = {TX(10697)}; call(G.half_737, undefined, t135410, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135408, uint32_t(5)); });
(void)({ const Value t135411 = P15_60300; ({ const Value t135412[] = {({ const Value t135413[] = {TX(10698)}; call(G.run2_740, undefined, t135413, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135411, NM(117), SITE(82877), t135412, uint32_t(4)); }); });
(void)({ const Value t135414 = P15_60300; ({ const Value t135415[] = {({ const Value t135416[] = {TX(10699)}; call(G.half_737, undefined, t135416, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135414, NM(127), SITE(82878), t135415, uint32_t(4)); }); });
(void)({ const Value t135417 = P15_60300; ({ const Value t135418[] = {({ const Value t135419[] = {TX(10700)}; call(G.run2_740, undefined, t135419, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135417, NM(117), SITE(82879), t135418, uint32_t(4)); }); });
Value O2_60302 = ({ const Value t135420[] = {TX(10701)}; call(G.shut_739, undefined, t135420, uint32_t(1)); });
(void)({ const Value t135421 = P15_60300; ({ const Value t135422[] = {O2_60302, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135421, NM(129), SITE(82880), t135422, uint32_t(2)); }); });
for (Walk t135423(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135423.next();) { Value y_60306 = t135423.now();
(void)({ const Value t135424 = P15_60300; ({ const Value t135425[] = {glue({TX(7080), y_60306, TX(7341), Value(Jround((40.0 + ((num(y_60306) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135424, NM(128), SITE(82881), t135425, uint32_t(4)); }); });
}
(void)({ const Value t135426 = P15_60300; ({ const Value t135427[] = {O2_60302, Value(0.5), TX(123), Value(0.8)}; invoke(t135426, NM(128), SITE(82882), t135427, uint32_t(4)); }); });
(void)({ const Value t135428 = P15_60300; ({ const Value t135429[] = {({ const Value t135430[] = {TX(10702)}; call(G.shut_739, undefined, t135430, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135428, NM(135), SITE(82883), t135429, uint32_t(4)); }); });
Value L5_60303 = ({ const Value t135431[] = {TX(10703)}; call(G.shut_739, undefined, t135431, uint32_t(1)); });
(void)({ const Value t135432 = P15_60300; ({ const Value t135433[] = {L5_60303, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135432, NM(129), SITE(82884), t135433, uint32_t(2)); }); });
(void)({ const Value t135434 = P15_60300; ({ const Value t135435[] = {({ const Value t135436[] = {TX(10704)}; call(G.shut_739, undefined, t135436, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135434, NM(135), SITE(82885), t135435, uint32_t(4)); }); });
(void)({ const Value t135437 = P15_60300; ({ const Value t135438[] = {({ const Value t135439[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135439, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135437, NM(129), SITE(82886), t135438, uint32_t(2)); }); });
(void)({ const Value t135440 = P15_60300; ({ const Value t135441[] = {TX(117), ({ const Value t135442[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135442, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135440, NM(133), SITE(82887), t135441, uint32_t(3)); }); });
(void)({ const Value t135443 = P15_60300; ({ const Value t135444[] = {({ const Value t135445[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135445, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135443, NM(128), SITE(82888), t135444, uint32_t(4)); }); });
(void)({ const Value t135446 = P15_60300; ({ const Value t135447[] = {({ const Value t135448[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135448, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135446, NM(129), SITE(82889), t135447, uint32_t(2)); }); });
(void)({ const Value t135449 = P15_60300; ({ const Value t135450[] = {TX(364), ({ const Value t135451[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135451, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135449, NM(133), SITE(82890), t135450, uint32_t(3)); }); });
(void)({ const Value t135452 = P15_60300; ({ const Value t135453[] = {({ const Value t135454[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135454, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135452, NM(128), SITE(82891), t135453, uint32_t(4)); }); });
(void)({ const Value t135455 = P15_60300; ({ const Value t135456[] = {TX(143), ({ const Value t135457[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135457, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135455, NM(133), SITE(82892), t135456, uint32_t(3)); }); });
(void)({ const Value t135458 = P15_60300; ({ const Value t135459[] = {L5_60303, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135458, NM(135), SITE(82893), t135459, uint32_t(4)); }); });
(void)({ const Value t135460 = P15_60300; ({ const Value t135461[] = {L5_60303, Value(0.55), TX(123), Value(0.8)}; invoke(t135460, NM(128), SITE(82894), t135461, uint32_t(4)); }); });
Value e_60304 = ({ const Value t135462[] = {TX(10705)}; call(G.shut_739, undefined, t135462, uint32_t(1)); });
(void)({ const Value t135463 = P15_60300; ({ const Value t135464[] = {e_60304, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135463, NM(129), SITE(82895), t135464, uint32_t(2)); }); });
(void)({ const Value t135465 = P15_60300; ({ const Value t135466[] = {TX(7020), ({ const Value t135467[] = {TX(10706)}; call(G.shut_739, undefined, t135467, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135465, NM(133), SITE(82896), t135466, uint32_t(3)); }); });
(void)({ const Value t135468 = P15_60300; ({ const Value t135469[] = {e_60304, Value(0.4), TX(123), Value(0.7)}; invoke(t135468, NM(128), SITE(82897), t135469, uint32_t(4)); }); });
(void)({ const Value t135470 = P15_60300; ({ const Value t135471[] = {({ const Value t135472[] = {TX(10707)}; call(G.shut_739, undefined, t135472, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135470, NM(129), SITE(82898), t135471, uint32_t(2)); }); });
for (Walk t135473(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135473.next();) { Value x_60307 = t135473.now();
(void)({ const Value t135474 = P15_60300; ({ const Value t135475[] = {glue({TX(89), x_60307, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135474, NM(128), SITE(82899), t135475, uint32_t(4)); }); });
}
for (Walk t135476(listed({Value(33.0), Value(37.4)})); t135476.next();) { Value y_60308 = t135476.now();
(void)({ const Value t135477 = P15_60300; ({ const Value t135478[] = {glue({TX(10709), y_60308, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135477, NM(128), SITE(82900), t135478, uint32_t(4)); }); });
}
Value G23_60305 = ({ const Value t135479[] = {TX(10711)}; call(G.half_737, undefined, t135479, uint32_t(1)); });
(void)({ const Value t135480 = P15_60300; ({ const Value t135481[] = {G23_60305, TX(70)}; invoke(t135480, NM(116), SITE(82901), t135481, uint32_t(2)); }); });
for (Walk t135482(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135482.next();) { Value x_60309 = t135482.now();
{
(void)({ const Value t135483 = P15_60300; ({ const Value t135484[] = {glue({TX(89), x_60309, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135483, NM(117), SITE(82902), t135484, uint32_t(4)); }); });
if (truthy(x_60309)) {
(void)({ const Value t135485 = P15_60300; ({ const Value t135486[] = {glue({TX(89), Value((-num(x_60309))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135485, NM(117), SITE(82903), t135486, uint32_t(4)); }); });
}
}
}
for (Walk t135487(listed({Value(27.4), Value(31.8), Value(36.2)})); t135487.next();) { Value y_60310 = t135487.now();
(void)({ const Value t135488 = P15_60300; ({ const Value t135489[] = {glue({TX(9636), y_60310, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135488, NM(117), SITE(82904), t135489, uint32_t(4)); }); });
}
(void)({ const Value t135490 = P15_60300; ({ const Value t135491[] = {({ const Value t135492[] = {TX(10711)}; call(G.half_737, undefined, t135492, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135490, NM(117), SITE(82905), t135491, uint32_t(4)); }); });
(void)({ const Value t135493 = P15_60300; ({ const Value t135494[] = {({ const Value t135495[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135495, uint32_t(3)); }), TX(70)}; invoke(t135493, NM(129), SITE(82906), t135494, uint32_t(2)); }); });
(void)({ const Value t135496 = P15_60300; ({ const Value t135497[] = {({ const Value t135498[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135498, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135496, NM(129), SITE(82907), t135497, uint32_t(2)); }); });
(void)({ const Value t135499 = P15_60300; ({ const Value t135500[] = {({ const Value t135501[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135501, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135499, NM(135), SITE(82908), t135500, uint32_t(4)); }); });
(void)({ const Value t135502 = P15_60300; ({ const Value t135503[] = {({ const Value t135504[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135504, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135502, NM(128), SITE(82909), t135503, uint32_t(4)); }); });
(void)({ const Value t135505 = P15_60300; ({ const Value t135506[] = {({ const Value t135507[] = {TX(10714)}; call(G.half_737, undefined, t135507, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135505, NM(127), SITE(82910), t135506, uint32_t(4)); }); });
(void)({ const Value t135508 = P15_60300; ({ const Value t135509[] = {({ const Value t135510[] = {TX(10715)}; call(G.arch_738, undefined, t135510, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135508, NM(117), SITE(82911), t135509, uint32_t(4)); }); });
(void)({ const Value t135511 = P15_60300; ({ const Value t135512[] = {({ const Value t135513[] = {TX(10716)}; call(G.half_737, undefined, t135513, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135511, NM(116), SITE(82912), t135512, uint32_t(3)); }); });
(void)({ const Value t135514 = P15_60300; ({ const Value t135515[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135514, NM(136), SITE(82913), t135515, uint32_t(4)); }); });
(void)({ const Value t135516 = P15_60300; ({ const Value t135517[] = {({ const Value t135518[] = {TX(10717)}; call(G.run2_740, undefined, t135518, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135516, NM(128), SITE(82914), t135517, uint32_t(4)); }); });
return undefined;
}
// front 34121
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60472 = c[0]; 
(void)({ const Value t137167 = P15_60472; ({ const Value t137168[] = {({ const Value t137169[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t137169, uint32_t(4)); }), TX(70)}; invoke(t137167, NM(116), SITE(83470), t137168, uint32_t(2)); }); });
(void)({ const Value t137170 = P15_60472; ({ const Value t137171[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t137170, NM(150), SITE(83471), t137171, uint32_t(3)); }); });
(void)({ const Value t137172[] = {P15_60472, ({ const Value t137173[] = {G.E52f_907}; call(G.half_737, undefined, t137173, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t137172, uint32_t(6)); });
(void)({ const Value t137174[] = {P15_60472, ({ const Value t137175[] = {TX(11017)}; call(G.half_737, undefined, t137175, uint32_t(1)); }), ({ const Value t137176[] = {TX(11018)}; call(G.half_737, undefined, t137176, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t137174, uint32_t(5)); });
(void)({ const Value t137177 = P15_60472; ({ const Value t137178[] = {({ const Value t137179[] = {TX(11019)}; call(G.run2_740, undefined, t137179, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t137177, NM(117), SITE(83472), t137178, uint32_t(4)); }); });
(void)({ const Value t137180 = P15_60472; ({ const Value t137181[] = {({ const Value t137182[] = {TX(11020)}; call(G.run2_740, undefined, t137182, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t137180, NM(117), SITE(83473), t137181, uint32_t(4)); }); });
(void)({ const Value t137183 = P15_60472; ({ const Value t137184[] = {({ const Value t137185[] = {TX(11021)}; call(G.half_737, undefined, t137185, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t137183, NM(127), SITE(83474), t137184, uint32_t(4)); }); });
(void)({ const Value t137186 = P15_60472; ({ const Value t137187[] = {({ const Value t137188[] = {TX(11022)}; call(G.half_737, undefined, t137188, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137186, NM(127), SITE(83475), t137187, uint32_t(4)); }); });
(void)({ const Value t137189 = P15_60472; ({ const Value t137190[] = {({ const Value t137191[] = {TX(11023)}; call(G.run2_740, undefined, t137191, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t137189, NM(128), SITE(83476), t137190, uint32_t(4)); }); });
(void)({ const Value t137192 = P15_60472; ({ const Value t137193[] = {({ const Value t137194[] = {TX(11024)}; call(G.shut_739, undefined, t137194, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137192, NM(135), SITE(83477), t137193, uint32_t(4)); }); });
(void)({ const Value t137195 = P15_60472; ({ const Value t137196[] = {({ const Value t137197[] = {TX(11025)}; call(G.run2_740, undefined, t137197, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137195, NM(128), SITE(83478), t137196, uint32_t(4)); }); });
(void)({ const Value t137198 = P15_60472; ({ const Value t137199[] = {({ const Value t137200[] = {TX(11026)}; call(G.run2_740, undefined, t137200, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137198, NM(117), SITE(83479), t137199, uint32_t(4)); }); });
Value D11_60473 = ({ const Value t137201[] = {TX(11027)}; call(G.shut_739, undefined, t137201, uint32_t(1)); });
if (truthy(({ const Value t137202[] = {P15_60472}; call(G.LIT2_752, undefined, t137202, uint32_t(1)); }))) {
{
(void)({ const Value t137203 = P15_60472; ({ const Value t137204[] = {D11_60473, TX(70)}; invoke(t137203, NM(129), SITE(83480), t137204, uint32_t(2)); }); });
(void)({ const Value t137205 = P15_60472; ({ const Value t137206[] = {({ const Value t137207[] = {TX(11028)}; call(G.shut_739, undefined, t137207, uint32_t(1)); })}; invoke(t137205, NM(129), SITE(83481), t137206, uint32_t(1)); }); });
(void)({ const Value t137208 = P15_60472; ({ const Value t137209[] = {({ const Value t137210[] = {TX(11028)}; call(G.shut_739, undefined, t137210, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137208, NM(128), SITE(83482), t137209, uint32_t(4)); }); });
(void)({ const Value t137211 = P15_60472; ({ const Value t137212[] = {({ const Value t137213[] = {TX(11029)}; call(G.shut_739, undefined, t137213, uint32_t(1)); }), TX(70)}; invoke(t137211, NM(129), SITE(83483), t137212, uint32_t(2)); }); });
for (Walk t137214(listed({Value(56.6), Value(72.0)})); t137214.next();) { Value x_60478 = t137214.now();
{
(void)({ const Value t137215 = P15_60472; ({ const Value t137216[] = {({ const Value t137217[] = {x_60478, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t137217, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137215, NM(129), SITE(83484), t137216, uint32_t(2)); }); });
(void)({ const Value t137218 = P15_60472; ({ const Value t137219[] = {TX(117), ({ const Value t137220[] = {x_60478, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t137220, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137218, NM(133), SITE(83485), t137219, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t137221 = P15_60472; ({ const Value t137222[] = {D11_60473, Value(0.45), TX(123), Value(0.85)}; invoke(t137221, NM(128), SITE(83486), t137222, uint32_t(4)); }); });
(void)({ const Value t137223 = P15_60472; ({ const Value t137224[] = {D11_60473, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137223, NM(135), SITE(83487), t137224, uint32_t(4)); }); });
}
}
Value L5_60474 = ({ const Value t137225[] = {TX(11030)}; call(G.shut_739, undefined, t137225, uint32_t(1)); });
(void)({ const Value t137226 = P15_60472; ({ const Value t137227[] = {L5_60474, TX(70)}; invoke(t137226, NM(129), SITE(83488), t137227, uint32_t(2)); }); });
Value G23_60475 = ({ const Value t137228[] = {TX(11031)}; call(G.shut_739, undefined, t137228, uint32_t(1)); });
(void)({ const Value t137229 = P15_60472; ({ const Value t137230[] = {G23_60475, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t137229, NM(129), SITE(83489), t137230, uint32_t(2)); }); });
(void)({ const Value t137231 = P15_60472; ({ const Value t137232[] = {TX(7020), ({ const Value t137233[] = {TX(11032)}; call(G.shut_739, undefined, t137233, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t137231, NM(133), SITE(83490), t137232, uint32_t(3)); }); });
(void)({ const Value t137234 = P15_60472; ({ const Value t137235[] = {TX(143), ({ const Value t137236[] = {TX(11033)}; call(G.shut_739, undefined, t137236, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t137234, NM(133), SITE(83491), t137235, uint32_t(3)); }); });
{ double x_60479 = 53.0;
for (; (x_60479 < 80.0); (void)(x_60479 = (x_60479 + 2.2))) {
(void)({ const Value t137238 = P15_60472; ({ const Value t137239[] = {glue({TX(89), Value(x_60479), TX(11034)}), Value(0.22), TX(70), Value(0.25)}; invoke(t137238, NM(128), SITE(83492), t137239, uint32_t(4)); }); });
} }
(void)({ const Value t137240 = P15_60472; ({ const Value t137241[] = {G23_60475, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137240, NM(135), SITE(83493), t137241, uint32_t(4)); }); });
Value N8_60476 = ({ const Value t137242[] = {TX(11035)}; call(G.half_737, undefined, t137242, uint32_t(1)); });
(void)({ const Value t137243 = P15_60472; ({ const Value t137244[] = {N8_60476, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137243, NM(127), SITE(83494), t137244, uint32_t(4)); }); });
(void)({ const Value t137245 = P15_60472; ({ const Value t137246[] = {({ const Value t137247[] = {TX(11036)}; call(G.half_737, undefined, t137247, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137245, NM(117), SITE(83495), t137246, uint32_t(4)); }); });
(void)({ const Value t137248 = P15_60472; ({ const Value t137249[] = {({ const Value t137250[] = {TX(11037)}; call(G.half_737, undefined, t137250, uint32_t(1)); }), TX(1973)}; invoke(t137248, NM(116), SITE(83496), t137249, uint32_t(2)); }); });
(void)({ const Value t137251 = P15_60472; ({ const Value t137252[] = {({ const Value t137253[] = {TX(11037)}; call(G.half_737, undefined, t137253, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137251, NM(127), SITE(83497), t137252, uint32_t(4)); }); });
(void)({ const Value t137254 = P15_60472; ({ const Value t137255[] = {({ const Value t137256[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137256, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137254, NM(129), SITE(83498), t137255, uint32_t(2)); }); });
{ double x_60480 = 7.0;
for (; (x_60480 < 31.0); (void)(x_60480 = (x_60480 + 2.0))) {
(void)({ const Value t137258 = P15_60472; ({ const Value t137259[] = {glue({TX(89), Value(x_60480), TX(11038)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137258, NM(128), SITE(83499), t137259, uint32_t(4)); }); });
} }
(void)({ const Value t137260 = P15_60472; ({ const Value t137261[] = {({ const Value t137262[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137262, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t137260, NM(128), SITE(83500), t137261, uint32_t(4)); }); });
(void)({ const Value t137263 = P15_60472; ({ const Value t137264[] = {({ const Value t137265[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t137265, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t137263, NM(129), SITE(83501), t137264, uint32_t(2)); }); });
(void)({ const Value t137266 = P15_60472; ({ const Value t137267[] = {TX(1800), ({ const Value t137268[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t137268, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t137266, NM(133), SITE(83502), t137267, uint32_t(3)); }); });
Value lip_60477 = ({ const Value t137269[] = {TX(11039)}; call(G.half_737, undefined, t137269, uint32_t(1)); });
(void)({ const Value t137270 = P15_60472; ({ const Value t137271[] = {lip_60477}; invoke(t137270, NM(116), SITE(83503), t137271, uint32_t(1)); }); });
(void)({ const Value t137272 = P15_60472; ({ const Value t137273[] = {lip_60477, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137272, NM(127), SITE(83504), t137273, uint32_t(4)); }); });
(void)({ const Value t137274 = P15_60472; ({ const Value t137275[] = {({ const Value t137276[] = {TX(11040)}; call(G.half_737, undefined, t137276, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137274, NM(117), SITE(83505), t137275, uint32_t(4)); }); });
(void)({ const Value t137277 = P15_60472; ({ const Value t137278[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t137277, NM(136), SITE(83506), t137278, uint32_t(4)); }); });
(void)({ const Value t137279 = P15_60472; ({ const Value t137280[] = {({ const Value t137281[] = {TX(11041)}; call(G.shut_739, undefined, t137281, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137279, NM(135), SITE(83507), t137280, uint32_t(4)); }); });
(void)({ const Value t137282 = P15_60472; ({ const Value t137283[] = {({ const Value t137284[] = {TX(11042)}; call(G.run2_740, undefined, t137284, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t137282, NM(128), SITE(83508), t137283, uint32_t(4)); }); });
return undefined;
}
// list 38959
Value w9454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62103 = c[0]; Value b_62104 = c[1]; 
Value out10_62105 = Value(array()); Value w_62106 = get(self, NM(4), SITE(85894));
if (((({ Value t142772 = get(self, NM(60), SITE(85895)); !equal(t142772, ({ 0.0; undefined; })); }) && less(a2_62103, get(self, NM(60), SITE(85896)), 3)) && less(b_62104, get(self, NM(129), SITE(85897)), 2))) {
{
for (Walk t142773(get(self, NM(117), SITE(85898))); t142773.next();) { Value q2_62110 = t142773.now();
if ((less(({ Value t142775 = get(q2_62110, NM(103), SITE(85899)); add(t142775, ({ const Value t142774[] = {q2_62110}; call(G.wide_1085, undefined, t142774, uint32_t(1)); })); }), a2_62103, 1) && less(Value(({ Value t142777 = get(q2_62110, NM(103), SITE(85900)); (num(t142777) - num(({ const Value t142776[] = {q2_62110}; call(G.wide_1085, undefined, t142776, uint32_t(1)); }))); })), b_62104, 0))) {
(void)({ const Value t142778 = out10_62105; ({ const Value t142779[] = {q2_62110}; invoke(t142778, NM(2), SITE(85901), t142779, uint32_t(1)); }); });
}
}
return out10_62105;
}
}
double a0_62107 = (num(a2_62103) - 3000.0); Value b0_62108 = add(b_62104, Value(3000.0)); Value l_62109 = Value(array());
{ double i_62111 = std::floor(((a0_62107 - 12000.0) / G.CELL3_1080));
for (; ({ double t142782 = i_62111; (t142782 <= ({ Value t142781 = add(b0_62108, Value(12000.0)); (num(t142781) / G.CELL3_1080); })); }); (i_62111 = (i_62111 + 1.0))) {
{
Value q2_62112 = ({ const Value t142783 = self; ({ const Value t142784[] = {Value(i_62111)}; invoke(t142783, NM(1734), SITE(85902), t142784, uint32_t(1)); }); });
if (truthy(({ const Value t142790 = ({ const Value t142787 = q2_62112; !truthy(t142787) ? t142787 : Value(less(({ Value t142786 = get(q2_62112, NM(103), SITE(85903)); add(t142786, ({ const Value t142785[] = {q2_62112}; call(G.wide_1085, undefined, t142785, uint32_t(1)); })); }), Value(a0_62107), 1)); }); !truthy(t142790) ? t142790 : Value(less(Value(({ Value t142789 = get(q2_62112, NM(103), SITE(85904)); (num(t142789) - num(({ const Value t142788[] = {q2_62112}; call(G.wide_1085, undefined, t142788, uint32_t(1)); }))); })), b0_62108, 0)); }))) {
(void)({ const Value t142791 = l_62109; ({ const Value t142792[] = {q2_62112}; invoke(t142791, NM(2), SITE(85905), t142792, uint32_t(1)); }); });
}
}
} }
for (Walk t142793(({ const Value t142794 = w_62106; ({ const Value t142795[] = {Value((a0_62107 - 700.0)), add(b0_62108, Value(700.0)), TX(587)}; invoke(t142794, NM(100), SITE(85906), t142795, uint32_t(3)); }); })); t142793.next();) { Value i_62113 = t142793.now();
if ((equal(get(i_62113, NM(603), SITE(85907)), TX(599)) && !truthy(get(get(w_62106, NM(104), SITE(85908)), NM(1074), SITE(85909))))) {
{
Value q2_62114 = ({ const Value t142796 = self; ({ const Value t142797[] = {i_62113}; invoke(t142796, NM(2917), SITE(85910), t142797, uint32_t(1)); }); });
if (truthy(q2_62114)) {
(void)({ const Value t142798 = l_62109; ({ const Value t142799[] = {q2_62114}; invoke(t142798, NM(2), SITE(85911), t142799, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142800 = l_62109; ({ const Value t142801[] = {Value(function(w9455, "", 2, {}, 2))}; invoke(t142800, NM(78), SITE(85912), t142801, uint32_t(1)); }); });
(void)({ const Value t142806 = ({ const Value t142804 = ({ const Value t142802 = l_62109; ({ const Value t142803[] = {Value(function(w9456, "", 2, {l_62109}, 2))}; invoke(t142802, NM(70), SITE(85913), t142803, uint32_t(1)); }); }); ({ const Value t142805[] = {Value(function(w9458, "", 2, {}, 2))}; invoke(t142804, NM(78), SITE(85914), t142805, uint32_t(1)); }); }); set(self, NM(117), t142806, SITE(85915)); t142806; });
(void)({ const double t142807 = a0_62107; set(self, NM(60), Value(t142807), SITE(85916)); t142807; });
(void)({ const Value t142808 = b0_62108; set(self, NM(129), t142808, SITE(85917)); t142808; });
return ({ const Value t142809 = self; ({ const Value t142810[] = {a2_62103, b_62104}; invoke(t142809, NM(100), SITE(85918), t142810, uint32_t(2)); }); });
}
// mirror4 39621
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62405 = c[0]; Value a2_62406 = c[1]; Value b_62407 = c[2]; Value y_62408 = c[3]; Value h4_62409 = c[4]; 
return ({ const Value t143605[] = {K2_62405, Value(Jmin(num(a2_62406), num(b_62407))), Value(Jmax(num(a2_62406), num(b_62407))), y_62408, Value(Jmax(1.0, num(h4_62409))), Value(Jmax(1.0, (num(h4_62409) / 5.0)))}; call(G.mirrorPx_1041, undefined, t143605, uint32_t(6)); });
}
// function 40513
Value w9587(const Call& c) { (void)c;   const Value K2_62856 = c.fn->held_()[0]; const Value z_62858 = c.fn->held_()[1];  Value X1_62861 = c[0]; 
return ({ const Value t144648 = get(K2_62856, NM(104), SITE(87114)); ({ const Value t144649[] = {X1_62861, z_62858}; invoke(t144648, NM(81), SITE(87115), t144649, uint32_t(2)); }); });
}
// wearAt 41039
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value w_63131 = c[0]; Value X_63132 = c[1]; 
Value t_63133 = ({ const Value t145317[] = {w_63131, X_63132}; call(G.typeAt_1188, undefined, t145317, uint32_t(2)); }); Value k_63134 = ({ const Value t145318[] = {get(get(w_63131, NM(104), SITE(87538)), NM(80), SITE(87539)), t_63133}; call(G.peopleOf_1184, undefined, t145318, uint32_t(2)); }); Value c2_63135 = element(G.CITY2_1210, t_63133);
Value n3_63136 = (truthy(({ const Value t145321 = c2_63135; !truthy(t145321) ? t145321 : ({ const Value t145319 = c2_63135; ({ const Value t145320[] = {k_63134}; invoke(t145319, NM(201), SITE(87540), t145320, uint32_t(1)); }); }); })) ? c2_63135 : k_63134);
return (truthy(element(G.WEAR_1208, n3_63136)) ? n3_63136 : TX(2));
}
// set2 41127
Value w9651(const Call& c) { (void)c;     Value l_63152 = c[0]; 
return ({ const Value t145347[] = {({ const Value t145348 = l_63152; ({ const Value t145349[] = {TX(67)}; invoke(t145348, NM(20), SITE(87568), t145349, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87569)), t145347, uint32_t(1)); });
}
// sleigh 42929
Value w9848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64102 = c[0]; Value q2_64103 = c[1]; Value T6_64104 = c[2]; 
Value a2_64105 = ({ const Value t147967[] = {K2_64102, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t147968 = T6_64104; ({ const Value t147969[] = {Value(1.0)}; invoke(t147968, NM(61), SITE(89336), t147969, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147967, uint32_t(5)); }); Value X_64106 = ({ Value t147970 = get(q2_64103, NM(103), SITE(89337)); add(t147970, get(a2_64105, NM(7), SITE(89338))); }); Value d_64107 = get(a2_64105, NM(370), SITE(89339)); const Value t147971 = K2_64102; needObject(t147971); Value c2_64108 = get(t147971, NM(186), SITE(89340)); const Value t147972 = T6_64104; needObject(t147972); Value m3_64109 = get(t147972, NM(302), SITE(89341)); const Value t147975 = listOf(({ const Value t147973 = T6_64104; ({ const Value t147974[] = {Value((num(X_64106) - (num(d_64107) * 3.2)))}; invoke(t147973, NM(81), SITE(89342), t147974, uint32_t(1)); }); })); Value x_64110 = element(t147975, 0.0); Value y_64111 = element(t147975, 1.0);
(void)({ const Value t147976 = K2_64102; ({ const Value t147977[] = {TX(1434), X_64106, get(q2_64103, NM(522), SITE(89343)), made(SHAPE(482), {d_64107, Value((num(get(a2_64105, NM(762), SITE(89344))) * 1.6)), TX(11696), get(K2_64102, NM(507), SITE(89345))})}; invoke(t147976, NM(1161), SITE(89346), t147977, uint32_t(4)); }); });
(void)({ const Value t147978 = c2_64108; invoke(t147978, NM(35), SITE(89347), nullptr, uint32_t(0)); });
(void)({ const Value t147979 = c2_64108; invoke(t147979, NM(119), SITE(89348), nullptr, uint32_t(0)); });
(void)({ const Value t147980 = c2_64108; ({ const Value t147981[] = {Value((num(x_64110) - (4.0 * num(m3_64109)))), Value((num(y_64111) - (4.0 * num(m3_64109)))), Value((8.0 * num(m3_64109))), Value((3.5 * num(m3_64109)))}; invoke(t147980, NM(120), SITE(89349), t147981, uint32_t(4)); }); });
(void)({ const Value t147982 = c2_64108; invoke(t147982, NM(121), SITE(89350), nullptr, uint32_t(0)); });
for (Walk t147983(listed({Value((-0.7)), Value(0.5)})); t147983.next();) { Value e_64112 = t147983.now();
(void)({ const Value t147984 = K2_64102; ({ const Value t147985[] = {Value((num(X_64106) - (num(d_64107) * (3.2 - num(e_64112))))), get(q2_64103, NM(522), SITE(89351)), ({ Obj* t147986 = object(6); copyInto(t147986, ({ const Value t147987 = K2_64102; ({ const Value t147988[] = {({ Value t147989 = get(q2_64103, NM(532), SITE(89352)); add(t147989, Value((less(e_64112, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t147987, NM(578), SITE(89353), t147988, uint32_t(1)); }); })); t147986->put(NM(361), TX(1323)); t147986->put(NM(370), d_64107); t147986->put(NM(297), Value(3.0)); t147986->put(NM(597), ({ Value t147990 = G.HATS_1298; element(t147990, (less(e_64112, Value(0.0), 1) ? 1.0 : 3.0)); })); t147986->put(NM(152), Value(0.95)); Value{t147986}; })}; invoke(t147984, NM(579), SITE(89354), t147985, uint32_t(3)); }); });
}
(void)({ const Value t147991 = c2_64108; invoke(t147991, NM(40), SITE(89355), nullptr, uint32_t(0)); });
(void)({ const Value t147992 = get(T6_64104, NM(190), SITE(89356)); set(c2_64108, NM(289), t147992, SITE(89357)); t147992; });
(void)({ const double t147993 = 1.0; set(c2_64108, NM(290), Value(t147993), SITE(89358)); t147993; });
(void)({ const Value t147996 = ({ const Value t147994 = T6_64104; ({ const Value t147995[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t147994, NM(204), SITE(89359), t147995, uint32_t(1)); }); }); set(c2_64108, NM(27), t147996, SITE(89360)); t147996; });
(void)({ const Value t147997 = c2_64108; invoke(t147997, NM(119), SITE(89361), nullptr, uint32_t(0)); });
(void)({ const Value t147998 = c2_64108; ({ const Value t147999[] = {Value((num(x_64110) - ((num(d_64107) * 1.5) * num(m3_64109)))), Value((num(y_64111) - (1.3 * num(m3_64109))))}; invoke(t147998, NM(326), SITE(89362), t147999, uint32_t(2)); }); });
(void)({ const Value t148000 = c2_64108; ({ const Value t148001[] = {Value((num(x_64110) - ((num(d_64107) * 1.4) * num(m3_64109)))), Value((num(y_64111) - (0.35 * num(m3_64109)))), x_64110, Value((num(y_64111) - (0.4 * num(m3_64109))))}; invoke(t148000, NM(327), SITE(89363), t148001, uint32_t(4)); }); });
(void)({ const Value t148002 = c2_64108; ({ const Value t148003[] = {add(x_64110, Value(((num(d_64107) * 1.1) * num(m3_64109)))), Value((num(y_64111) - (0.45 * num(m3_64109))))}; invoke(t148002, NM(276), SITE(89364), t148003, uint32_t(2)); }); });
(void)({ const Value t148004 = c2_64108; ({ const Value t148005[] = {add(x_64110, Value(((num(d_64107) * 1.3) * num(m3_64109)))), Value((num(y_64111) - (1.05 * num(m3_64109))))}; invoke(t148004, NM(276), SITE(89365), t148005, uint32_t(2)); }); });
(void)({ const Value t148006 = c2_64108; ({ const Value t148007[] = {add(x_64110, Value(((num(d_64107) * 0.4) * num(m3_64109)))), Value((num(y_64111) - (0.8 * num(m3_64109))))}; invoke(t148006, NM(276), SITE(89366), t148007, uint32_t(2)); }); });
(void)({ const Value t148008 = c2_64108; ({ const Value t148009[] = {Value((num(x_64110) - ((num(d_64107) * 0.6) * num(m3_64109)))), Value((num(y_64111) - (0.8 * num(m3_64109))))}; invoke(t148008, NM(276), SITE(89367), t148009, uint32_t(2)); }); });
(void)({ const Value t148010 = c2_64108; invoke(t148010, NM(277), SITE(89368), nullptr, uint32_t(0)); });
(void)({ const Value t148011 = c2_64108; invoke(t148011, NM(204), SITE(89369), nullptr, uint32_t(0)); });
(void)({ const Value t148012 = c2_64108; invoke(t148012, NM(291), SITE(89370), nullptr, uint32_t(0)); });
(void)({ const Value t148013 = c2_64108; invoke(t148013, NM(119), SITE(89371), nullptr, uint32_t(0)); });
(void)({ const Value t148014 = c2_64108; ({ const Value t148015[] = {Value((num(x_64110) - ((num(d_64107) * 1.5) * num(m3_64109)))), y_64111}; invoke(t148014, NM(326), SITE(89372), t148015, uint32_t(2)); }); });
(void)({ const Value t148016 = c2_64108; ({ const Value t148017[] = {add(x_64110, Value(((num(d_64107) * 1.3) * num(m3_64109)))), y_64111}; invoke(t148016, NM(276), SITE(89373), t148017, uint32_t(2)); }); });
(void)({ const Value t148018 = c2_64108; ({ const Value t148019[] = {add(x_64110, Value(((num(d_64107) * 1.8) * num(m3_64109)))), Value((num(y_64111) - (0.1 * num(m3_64109)))), add(x_64110, Value(((num(d_64107) * 1.7) * num(m3_64109)))), Value((num(y_64111) - (0.6 * num(m3_64109))))}; invoke(t148018, NM(327), SITE(89374), t148019, uint32_t(4)); }); });
for (Walk t148020(listed({Value((-0.9)), Value(0.7)})); t148020.next();) { Value e_64113 = t148020.now();
{
(void)({ const Value t148021 = c2_64108; ({ const Value t148022[] = {add(x_64110, Value(((num(d_64107) * num(e_64113)) * num(m3_64109)))), y_64111}; invoke(t148021, NM(326), SITE(89375), t148022, uint32_t(2)); }); });
(void)({ const Value t148023 = c2_64108; ({ const Value t148024[] = {add(x_64110, Value(((num(d_64107) * num(e_64113)) * num(m3_64109)))), Value((num(y_64111) - (0.45 * num(m3_64109))))}; invoke(t148023, NM(276), SITE(89376), t148024, uint32_t(2)); }); });
}
}
(void)({ const Value t148025 = c2_64108; ({ const Value t148026[] = {add(x_64110, Value(((num(d_64107) * 1.2) * num(m3_64109)))), Value((num(y_64111) - (0.6 * num(m3_64109))))}; invoke(t148025, NM(326), SITE(89377), t148026, uint32_t(2)); }); });
(void)({ const Value t148027 = c2_64108; ({ const Value t148028[] = {add(x_64110, Value(((num(d_64107) * 3.6) * num(m3_64109)))), Value((num(y_64111) - (1.05 * num(m3_64109))))}; invoke(t148027, NM(276), SITE(89378), t148028, uint32_t(2)); }); });
(void)({ const Value t148029 = c2_64108; invoke(t148029, NM(291), SITE(89379), nullptr, uint32_t(0)); });
return undefined;
}
// function 44784
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65000 = c[0]; Value i_65001 = c[1]; Value T6_65002 = c[2]; 
Value g_65003 = ({ const Value t150878 = K2_65000; ({ const Value t150879[] = {Value(0.5), get(T6_65002, NM(302), SITE(91243))}; invoke(t150878, NM(34), SITE(91244), t150879, uint32_t(2)); }); }); double m3_65004 = (num(get(T6_65002, NM(302), SITE(91245))) * num(g_65003)); double n3_65005 = (9.0 + double(i32((num(({ const Value t150880 = T6_65002; ({ const Value t150881[] = {Value(1.0)}; invoke(t150880, NM(61), SITE(91246), t150881, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65006 = ({ const Value t150882[] = {K2_65000, i_65001}; call(G.regionAt_1325, undefined, t150882, uint32_t(2)); }); Value l_65007 = Value(array());
{ double e_65011 = 0.0;
for (; (e_65011 < n3_65005); (e_65011 = (e_65011 + 1.0))) {
{
double back6_65012 = double(i32(e_65011) & i32(1.0)); double a2_65013 = ({ double t150886 = ((e_65011 - (n3_65005 / 2.0)) * 10.5); (t150886 + (4.0 * (num(({ const Value t150884 = T6_65002; ({ const Value t150885[] = {Value(2.0), Value(e_65011)}; invoke(t150884, NM(61), SITE(91247), t150885, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65012) && (a2_65013 > (-14.0))) && (a2_65013 < 24.0))) {
continue;
}
(void)({ const Value t150887 = l_65007; ({ const Value t150888[] = {listed({Value(a2_65013), Value((truthy(back6_65012) ? 3.4 : 0.0)), Value(e_65011)})}; invoke(t150887, NM(2), SITE(91248), t150888, uint32_t(1)); }); });
}
} }
(void)({ const Value t150889 = l_65007; ({ const Value t150890[] = {Value(function(w9952, "", 2, {}, 2))}; invoke(t150889, NM(78), SITE(91249), t150890, uint32_t(1)); }); });
Value P15_65008 = f419(K2_65000, T6_65002, made(SHAPE(965), {g_65003})); Value P1_65009 = f419(K2_65000, T6_65002, made(SHAPE(1553), {g_65003, Value(1.6)})); Value house7_65010 = Value(function(w9953, "house7", 1, {K2_65000, T6_65002, Value(m3_65004), i_65001}, 2));
(void)({ const Value t150891 = P15_65008; ({ const Value t150892[] = {listed({listed({Value((((-n3_65005) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65005) * 5.6)), Value(3.6)}), listed({Value((n3_65005 * 5.6)), Value(3.6)}), listed({Value(((n3_65005 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65002, NM(1413), SITE(91250)), Value(false)}; invoke(t150891, NM(487), SITE(91251), t150892, uint32_t(3)); }); });
(void)({ const Value t150893 = P15_65008; ({ const Value t150894[] = {Value((((-n3_65005) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65001, NM(516), SITE(91252))), 5.0))}; invoke(t150893, NM(500), SITE(91253), t150894, uint32_t(5)); }); });
for (Walk t150895(l_65007); t150895.next();) { Value q2_65019 = t150895.now();
if (truthy(element(q2_65019, 1.0))) {
(void)({ const Value t150896[] = {q2_65019}; call(house7_65010, undefined, t150896, uint32_t(1)); });
}
}
{ double e_65020 = 0.0;
for (; (e_65020 < 3.0); (e_65020 = (e_65020 + 1.0))) {
(void)({ const Value t150898 = P15_65008; ({ const Value t150899[] = {Value(({ double t150902 = (((-n3_65005) * 4.0) + ((e_65020 * n3_65005) * 3.7)); (t150902 + (6.0 * num(({ const Value t150900 = T6_65002; ({ const Value t150901[] = {Value(7.0), Value(e_65020)}; invoke(t150900, NM(61), SITE(91254), t150901, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t150903 = T6_65002; ({ const Value t150904[] = {Value(8.0), Value(e_65020)}; invoke(t150903, NM(61), SITE(91255), t150904, uint32_t(2)); }); }))))), TX(225), Value(({ double t150905 = e_65020; (t150905 + Jmod(num(get(i_65001, NM(516), SITE(91256))), 4.0)); }))}; invoke(t150898, NM(500), SITE(91257), t150899, uint32_t(5)); }); });
} }
(void)({ const Value t150906 = P1_65009; ({ const Value t150907[] = {Value((-6.0)), Value(function(w9954, "", 0, {P1_65009, i_65001, type_65006}, 2))}; invoke(t150906, NM(224), SITE(91258), t150907, uint32_t(2)); }); });
for (Walk t150908(l_65007); t150908.next();) { Value q2_65021 = t150908.now();
if (!truthy(element(q2_65021, 1.0))) {
(void)({ const Value t150909[] = {q2_65021}; call(house7_65010, undefined, t150909, uint32_t(1)); });
}
}
(void)({ const Value t150910 = P15_65008; ({ const Value t150911[] = {Value(((n3_65005 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t150910, NM(500), SITE(91259), t150911, uint32_t(5)); }); });
return undefined;
}
// function 44821
Value w9957(const Call& c) { (void)c;     Value v_65045 = c[0]; 
return Value((num(v_65045) * 0.9));
}
// rhine 44975
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value X_65148 = c[0]; Value z_65149 = c[1]; Value base11_65150 = c[2]; Value k_65151 = c[3]; Value sd_65152 = c[4]; Value w_65153 = c[5]; 
Value V5_65154 = get(G.LEVEL2_1328, NM(2926), SITE(91453)); Value B14_65155 = ({ const Value t151305[] = {w_65153, X_65148}; call(G.far3_1114, undefined, t151305, uint32_t(2)); }); Value R6_65156 = ({ const Value t151306[] = {sd_65152, add(Value(1430.0), k_65151), Value((num(X_65148) / ((num(z_65149) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151306, uint32_t(3)); }); Value q2_65157 = ({ const Value t151307[] = {sd_65152, add(Value(1440.0), k_65151), Value((num(X_65148) / ((num(z_65149) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151307, uint32_t(3)); });
if (less(z_65149, Value(62.0), 0)) {
return Value(({ double t151309 = ({ Value t151308 = add(V5_65154, Value(2.0)); Jmax(num(t151308), (num(base11_65150) - 6.5)); }); (t151309 + (0.5 * num(q2_65157))); }));
}
if (less(z_65149, Value(80.0), 0)) {
return ({ Value t151310 = add(V5_65154, Value(2.0)); add(t151310, Value((0.5 * num(q2_65157)))); });
}
if ((less(z_65149, Value(262.0), 0) && less(z_65149, B14_65155, 0))) {
return Value((num(V5_65154) - 4.0));
}
if (less(z_65149, Value(400.0), 0)) {
return ({ Value t151311 = add(V5_65154, Value(4.0)); add(t151311, Value((1.5 * num(q2_65157)))); });
}
if (less(z_65149, Value(700.0), 0)) {
return ({ Value t151312 = add(V5_65154, Value(9.0)); add(t151312, Value((2.0 * num(q2_65157)))); });
}
Value hill2_65158 = ({ const Value t151313[] = {sd_65152, Value(1462.0), Value((num(X_65148) / 1500.0))}; call(G.noise_269, undefined, t151313, uint32_t(3)); });
if (less(z_65149, Value(1200.0), 0)) {
return ({ Value t151315 = ({ Value t151314 = add(V5_65154, Value(118.0)); add(t151314, Value((46.0 * num(add(R6_65156, Value((num(hill2_65158) * 0.6))))))); }); add(t151315, Value((14.0 * num(q2_65157)))); });
}
if (less(z_65149, Value(2400.0), 0)) {
return ({ Value t151317 = ({ Value t151316 = add(V5_65154, Value(206.0)); add(t151316, Value((34.0 * num(R6_65156)))); }); add(t151317, Value((9.0 * num(q2_65157)))); });
}
return ({ Value t151319 = ({ Value t151318 = add(V5_65154, Value(300.0)); add(t151318, Value((40.0 * num(R6_65156)))); }); add(t151319, Value((9.0 * num(q2_65157)))); });
}
// hops 45067
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65232 = c[0]; Value l_65233 = c[1]; Value T6_65234 = c[2]; 
const Value t151457 = K2_65232; needObject(t151457); Value c2_65235 = get(t151457, NM(186), SITE(91534)); Value css12_65236 = get(t151457, NM(479), SITE(91535)); Value mixc18_65237 = get(t151457, NM(480), SITE(91536)); Value L5_65238 = get(t151457, NM(207), SITE(91537)); const Value t151458 = T6_65234; needObject(t151458); Value m3_65239 = get(t151458, NM(302), SITE(91538)); Value doy_65240 = ({ const Value t151459[] = {K2_65232}; call(G.doyOf_1039, undefined, t151459, uint32_t(1)); }); Value up6_65241 = ({ const Value t151460[] = {doy_65240, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151460, uint32_t(3)); }); double on14_65242 = (num(up6_65241) * (1.0 - num(({ const Value t151461[] = {doy_65240, Value((236.0 + (20.0 * num(({ const Value t151462 = T6_65234; ({ const Value t151463[] = {Value(1.0)}; invoke(t151462, NM(61), SITE(91539), t151463, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151464 = T6_65234; ({ const Value t151465[] = {Value(1.0)}; invoke(t151464, NM(61), SITE(91540), t151465, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151461, uint32_t(3)); })))); double H7_65243 = 7.0;
(void)({ const Value t151466 = c2_65235; invoke(t151466, NM(119), SITE(91541), nullptr, uint32_t(0)); });
for (Walk t151467(l_65233); t151467.next();) { Value p_65245 = t151467.now();
if ((Jmod(num(get(p_65245, NM(532), SITE(91542))), 4.0) == 0.0)) {
{
(void)({ const Value t151468 = c2_65235; ({ const Value t151469[] = {get(p_65245, NM(7), SITE(91543)), get(p_65245, NM(8), SITE(91544))}; invoke(t151468, NM(326), SITE(91545), t151469, uint32_t(2)); }); });
(void)({ const Value t151470 = c2_65235; ({ const Value t151471[] = {get(p_65245, NM(7), SITE(91546)), Value(({ Value t151472 = get(p_65245, NM(8), SITE(91547)); (num(t151472) - (H7_65243 * num(m3_65239))); }))}; invoke(t151470, NM(276), SITE(91548), t151471, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151475 = ({ const Value t151473 = T6_65234; ({ const Value t151474[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151473, NM(204), SITE(91549), t151474, uint32_t(1)); }); }); set(c2_65235, NM(289), t151475, SITE(91550)); t151475; });
(void)({ const double t151476 = Jmax(0.9, (0.16 * num(m3_65239))); set(c2_65235, NM(290), Value(t151476), SITE(91551)); t151476; });
(void)({ const Value t151477 = c2_65235; invoke(t151477, NM(291), SITE(91552), nullptr, uint32_t(0)); });
(void)({ const Value t151478 = c2_65235; invoke(t151478, NM(119), SITE(91553), nullptr, uint32_t(0)); });
(void)({ const Value t151479 = c2_65235; ({ const Value t151480[] = {get(element(l_65233, 0.0), NM(7), SITE(91554)), Value(({ Value t151481 = get(element(l_65233, 0.0), NM(8), SITE(91555)); (num(t151481) - (H7_65243 * num(m3_65239))); }))}; invoke(t151479, NM(326), SITE(91556), t151480, uint32_t(2)); }); });
for (Walk t151482(l_65233); t151482.next();) { Value p_65246 = t151482.now();
(void)({ const Value t151483 = c2_65235; ({ const Value t151484[] = {get(p_65246, NM(7), SITE(91557)), Value(({ Value t151485 = get(p_65246, NM(8), SITE(91558)); (num(t151485) - (H7_65243 * num(m3_65239))); }))}; invoke(t151483, NM(276), SITE(91559), t151484, uint32_t(2)); }); });
}
if (equal(get(element(l_65233, 0.0), NM(532), SITE(91560)), Value(0.0))) {
{
(void)({ const Value t151486 = c2_65235; ({ const Value t151487[] = {get(element(l_65233, 0.0), NM(7), SITE(91561)), Value(({ Value t151488 = get(element(l_65233, 0.0), NM(8), SITE(91562)); (num(t151488) - (H7_65243 * num(m3_65239))); }))}; invoke(t151486, NM(326), SITE(91563), t151487, uint32_t(2)); }); });
(void)({ const Value t151489 = c2_65235; ({ const Value t151490[] = {Value(({ Value t151491 = get(element(l_65233, 0.0), NM(7), SITE(91564)); (num(t151491) - (3.0 * num(m3_65239))); })), get(element(l_65233, 0.0), NM(8), SITE(91565))}; invoke(t151489, NM(276), SITE(91566), t151490, uint32_t(2)); }); });
}
}
(void)({ const Value t151492 = get(T6_65234, NM(190), SITE(91567)); set(c2_65235, NM(289), t151492, SITE(91568)); t151492; });
(void)({ const double t151493 = 0.7; set(c2_65235, NM(290), Value(t151493), SITE(91569)); t151493; });
(void)({ const Value t151494 = c2_65235; invoke(t151494, NM(291), SITE(91570), nullptr, uint32_t(0)); });
if ((on14_65242 < 0.04)) {
return undefined;
}
double h4_65244 = (H7_65243 * Jmin(1.0, (on14_65242 * 1.05)));
(void)({ const Value t151495 = c2_65235; invoke(t151495, NM(119), SITE(91571), nullptr, uint32_t(0)); });
for (Walk t151496(l_65233); t151496.next();) { Value p_65247 = t151496.now();
{
double w_65248 = ((0.16 + (0.3 * on14_65242)) * num(m3_65239)); double lean6_65249 = (((truthy(double(i32(num(get(p_65247, NM(532), SITE(91572)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65239)); double n3_65250 = 7.0;
{ double e_65251 = 0.0;
for (; (e_65251 <= n3_65250); (e_65251 = (e_65251 + 1.0))) {
{
double u_65252 = (e_65251 / n3_65250);
(void)({ const Value t151498 = c2_65235; const Value t151499 = element(t151498, (truthy(e_65251) ? TX(257) : TX(258))); ({ const Value t151500[] = {Value(({ Value t151502 = add(get(p_65247, NM(7), SITE(91573)), Value((lean6_65249 * u_65252))); (num(t151502) - ((w_65248 * (0.55 + (0.5 * num(({ const Value t151501[] = {get(p_65247, NM(532), SITE(91574)), Value(e_65251), get(T6_65234, NM(127), SITE(91575))}; call(G.hash_268, undefined, t151501, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65252)))); })), Value(({ Value t151503 = get(p_65247, NM(8), SITE(91576)); (num(t151503) - ((u_65252 * h4_65244) * num(m3_65239))); }))}; call(t151499, t151498, t151500, uint32_t(2)); }); });
}
} }
{ double e_65253 = n3_65250;
for (; (e_65253 >= 0.0); (e_65253 = (e_65253 - 1.0))) {
{
double u_65254 = (e_65253 / n3_65250);
(void)({ const Value t151505 = c2_65235; ({ const Value t151506[] = {({ Value t151508 = add(get(p_65247, NM(7), SITE(91577)), Value((lean6_65249 * u_65254))); add(t151508, Value(((w_65248 * (0.55 + (0.5 * num(({ const Value t151507[] = {get(p_65247, NM(532), SITE(91578)), Value(e_65253), add(get(T6_65234, NM(127), SITE(91579)), Value(1.0))}; call(G.hash_268, undefined, t151507, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65254))))); }), Value(({ Value t151509 = get(p_65247, NM(8), SITE(91580)); (num(t151509) - ((u_65254 * h4_65244) * num(m3_65239))); }))}; invoke(t151505, NM(276), SITE(91581), t151506, uint32_t(2)); }); });
}
} }
(void)({ const Value t151510 = c2_65235; invoke(t151510, NM(277), SITE(91582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151519 = ({ const Value t151511[] = {({ const Value t151512[] = {({ const Value t151513 = K2_65232; ({ const Value t151514[] = {get(T6_65234, NM(522), SITE(91583)), ({ const Value t151515 = L5_65238; ({ const Value t151516[] = {({ const Value t151517[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151518[] = {doy_65240, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151518, uint32_t(3)); })}; call(mixc18_65237, undefined, t151517, uint32_t(3)); })}; invoke(t151515, NM(193), SITE(91584), t151516, uint32_t(1)); }); })}; invoke(t151513, NM(372), SITE(91585), t151514, uint32_t(2)); }); }), get(L5_65238, NM(104), SITE(91586)), Value((0.35 * num(get(L5_65238, NM(65), SITE(91587)))))}; call(mixc18_65237, undefined, t151512, uint32_t(3)); })}; call(css12_65236, undefined, t151511, uint32_t(1)); }); set(c2_65235, NM(27), t151519, SITE(91588)); t151519; });
(void)({ const Value t151520 = c2_65235; invoke(t151520, NM(204), SITE(91589), nullptr, uint32_t(0)); });
if (less(m3_65239, Value(3.0), 1)) {
{
(void)({ const Value t151521 = get(T6_65234, NM(190), SITE(91590)); set(c2_65235, NM(289), t151521, SITE(91591)); t151521; });
(void)({ const double t151522 = 0.6; set(c2_65235, NM(290), Value(t151522), SITE(91592)); t151522; });
(void)({ const Value t151523 = c2_65235; invoke(t151523, NM(35), SITE(91593), nullptr, uint32_t(0)); });
(void)({ const Value t151524 = c2_65235; const Value t151526 = get(t151524, NM(30), SITE(91594)); const double t151527 = (num(t151526) * 0.35); set(t151524, NM(30), Value(t151527), SITE(91595)); t151527; });
(void)({ const Value t151528 = c2_65235; invoke(t151528, NM(291), SITE(91596), nullptr, uint32_t(0)); });
(void)({ const Value t151529 = c2_65235; invoke(t151529, NM(40), SITE(91597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saw 45166
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65281 = c[0]; Value r4_65282 = c[1]; Value s2_65283 = c[2]; 
double n3_65284 = (4.0 + double(i32((num(({ const Value t151613[] = {Value(2.0)}; call(r4_65282, undefined, t151613, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65285 = 9.0; double a2_65286 = (((-n3_65284) * w_65285) / 2.0); Value q2_65287 = ({ Value t151615 = G.BRICKS_1338; element(t151615, double(i32((num(({ const Value t151614[] = {Value(3.0)}; call(r4_65282, undefined, t151614, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65288 = 0.0;
for (; (e_65288 < n3_65284); (e_65288 = (e_65288 + 1.0))) {
{
(void)({ const Value t151617 = P15_65281; ({ const Value t151618[] = {listed({listed({Value((a2_65286 + (e_65288 * w_65285))), Value((-1.0))}), listed({Value((a2_65286 + (e_65288 * w_65285))), Value(11.0)}), listed({Value((a2_65286 + ((e_65288 + 1.0) * w_65285))), Value(7.0)}), listed({Value((a2_65286 + ((e_65288 + 1.0) * w_65285))), Value((-1.0))})}), q2_65287}; invoke(t151617, NM(487), SITE(91676), t151618, uint32_t(2)); }); });
(void)({ const Value t151619 = P15_65281; ({ const Value t151620[] = {Value(((a2_65286 + (e_65288 * w_65285)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65283, Value(e_65288)), made(SHAPE(514), {Value(1.0)})}; invoke(t151619, NM(495), SITE(91677), t151620, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151621[] = {Value(4.0)}; call(r4_65282, undefined, t151621, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151622 = P15_65281; ({ const Value t151623[] = {Value((a2_65286 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151624[] = {Value(5.0)}; call(r4_65282, undefined, t151624, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151622, NM(496), SITE(91678), t151623, uint32_t(6)); }); });
if (less(({ const Value t151625[] = {Value(6.0)}; call(r4_65282, undefined, t151625, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151626 = P15_65281; ({ const Value t151627[] = {Value((a2_65286 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151628[] = {Value(5.0)}; call(r4_65282, undefined, t151628, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151626, NM(499), SITE(91679), t151627, uint32_t(7)); }); });
}
}
}
return undefined;
}
// shade3 45468
Value w10026(const Call& c) { (void)c;     Value sd_65478 = c[0]; Value e_65479 = c[1]; Value n3_65480 = c[2]; 
double v_65482 = f10027(e_65479, sd_65478, n3_65480);
return Value(((v_65482 == f10027(Value((num(e_65479) - 1.0)), sd_65478, n3_65480)) ? Jmod((v_65482 + 1.0), num(n3_65480)) : v_65482));
}
// adcolumn 46736
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65876 = c[0]; Value q2_65877 = c[1]; Value T6_65878 = c[2]; 
Value P15_65879 = f419(K2_65876, T6_65878, undefined);
(void)({ const Value t152889 = T6_65878; ({ const Value t152890[] = {get(T6_65878, NM(7), SITE(92476)), get(T6_65878, NM(8), SITE(92477)), Value(1.0)}; invoke(t152889, NM(239), SITE(92478), t152890, uint32_t(3)); }); });
(void)({ const Value t152891 = P15_65879; ({ const Value t152892[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t152891, NM(496), SITE(92479), t152892, uint32_t(5)); }); });
{ double e_65880 = 0.0;
for (; (e_65880 < 5.0); (e_65880 = (e_65880 + 1.0))) {
(void)({ const Value t152894 = P15_65879; ({ const Value t152895[] = {Value(((-0.62) + (Jmod(e_65880, 2.0) * 0.6))), Value((0.35 + (double(i32(e_65880) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t152897 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t152897, Jmod(double(i32(num(({ double t152896 = e_65880; add(Value(t152896), get(q2_65877, NM(532), SITE(92480))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t152894, NM(488), SITE(92481), t152895, uint32_t(6)); }); });
} }
(void)({ const Value t152898 = P15_65879; ({ const Value t152899[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t152898, NM(487), SITE(92482), t152899, uint32_t(2)); }); });
if (truthy(({ const Value t152900[] = {K2_65876}; call(G.out_1386, undefined, t152900, uint32_t(1)); }))) {
(void)({ const Value t152901 = K2_65876; ({ const Value t152902[] = {({ Obj* t152903 = object(2); copyInto(t152903, q2_65877); t152903->put(NM(103), add(get(q2_65877, NM(103), SITE(92483)), Value(3.0))); Value{t152903}; }), Value(26.0), Value(1.2), ({ const Value t152904 = K2_65876; ({ const Value t152905[] = {get(q2_65877, NM(532), SITE(92484))}; invoke(t152904, NM(578), SITE(92485), t152905, uint32_t(1)); }); }), TX(969), null}; invoke(t152901, NM(1606), SITE(92486), t152902, uint32_t(6)); }); });
}
return undefined;
}
// much 48764
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66255 = c[0]; 
return Value(({ Value t153753 = element(q2_66255, 1.0); (num(t153753) * (truthy(({ const Value t153751 = G.LAW_1520; ({ const Value t153752[] = {element(q2_66255, 0.0)}; invoke(t153751, NM(84), SITE(93020), t153752, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// function 48831
Value w10222(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_66291 = c.fn->held_()[0]; const Value side8_66292 = c.fn->held_()[1];  Value z_66307 = c[0]; 
return ({ const Value t153873 = self; ({ const Value t153874[] = {X_66291, side8_66292, z_66307}; invoke(t153873, NM(729), SITE(93125), t153874, uint32_t(3)); }); });
}
// bikes 50853
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67236 = c[0]; Value a2_67237 = c[1]; Value b_67238 = c[2]; Value y_67239 = c[3]; 
double m3_67240 = (num(add(a2_67237, b_67238)) / 2.0); double r4_67241 = 0.3;
for (Walk t155506(listed({Value((m3_67240 - 0.48)), Value((m3_67240 + 0.48))})); t155506.next();) { Value x_67242 = t155506.now();
{
(void)({ const Value t155507 = c2_67236; ({ const Value t155508[] = {add(x_67242, Value(r4_67241)), add(y_67239, Value(0.38))}; invoke(t155507, NM(326), SITE(94172), t155508, uint32_t(2)); }); });
(void)({ const Value t155509 = c2_67236; ({ const Value t155510[] = {x_67242, add(y_67239, Value(0.38)), Value(r4_67241), Value(0.0), Value(G.TAU14_1667)}; invoke(t155509, NM(275), SITE(94173), t155510, uint32_t(5)); }); });
}
}
(void)({ const Value t155511 = c2_67236; ({ const Value t155512[] = {Value((m3_67240 - 0.48)), add(y_67239, Value(0.38))}; invoke(t155511, NM(326), SITE(94174), t155512, uint32_t(2)); }); });
(void)({ const Value t155513 = c2_67236; ({ const Value t155514[] = {Value((m3_67240 - 0.15)), add(y_67239, Value(0.82))}; invoke(t155513, NM(276), SITE(94175), t155514, uint32_t(2)); }); });
(void)({ const Value t155515 = c2_67236; ({ const Value t155516[] = {Value((m3_67240 + 0.36)), add(y_67239, Value(0.86))}; invoke(t155515, NM(276), SITE(94176), t155516, uint32_t(2)); }); });
(void)({ const Value t155517 = c2_67236; ({ const Value t155518[] = {Value(m3_67240), add(y_67239, Value(0.36))}; invoke(t155517, NM(276), SITE(94177), t155518, uint32_t(2)); }); });
(void)({ const Value t155519 = c2_67236; invoke(t155519, NM(277), SITE(94178), nullptr, uint32_t(0)); });
(void)({ const Value t155520 = c2_67236; ({ const Value t155521[] = {Value((m3_67240 - 0.18)), add(y_67239, Value(0.92))}; invoke(t155520, NM(326), SITE(94179), t155521, uint32_t(2)); }); });
(void)({ const Value t155522 = c2_67236; ({ const Value t155523[] = {Value(m3_67240), add(y_67239, Value(0.36))}; invoke(t155522, NM(276), SITE(94180), t155523, uint32_t(2)); }); });
(void)({ const Value t155524 = c2_67236; ({ const Value t155525[] = {Value((m3_67240 + 0.3)), add(y_67239, Value(0.98))}; invoke(t155524, NM(326), SITE(94181), t155525, uint32_t(2)); }); });
(void)({ const Value t155526 = c2_67236; ({ const Value t155527[] = {Value((m3_67240 + 0.48)), add(y_67239, Value(0.38))}; invoke(t155526, NM(276), SITE(94182), t155527, uint32_t(2)); }); });
(void)({ const Value t155528 = c2_67236; ({ const Value t155529[] = {Value((m3_67240 - 0.28)), add(y_67239, Value(0.92))}; invoke(t155528, NM(326), SITE(94183), t155529, uint32_t(2)); }); });
(void)({ const Value t155530 = c2_67236; ({ const Value t155531[] = {Value((m3_67240 - 0.06)), add(y_67239, Value(0.92))}; invoke(t155530, NM(276), SITE(94184), t155531, uint32_t(2)); }); });
(void)({ const Value t155532 = c2_67236; ({ const Value t155533[] = {a2_67237, add(y_67239, Value(0.06))}; invoke(t155532, NM(326), SITE(94185), t155533, uint32_t(2)); }); });
(void)({ const Value t155534 = c2_67236; ({ const Value t155535[] = {add(b_67238, Value(0.1)), add(y_67239, Value(0.06))}; invoke(t155534, NM(276), SITE(94186), t155535, uint32_t(2)); }); });
return undefined;
}
// pay 52694
Value w10571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67832 = c[0]; 
double i_67833 = (truthy(ahead3_67832) ? 0.0 : 1.0);
if (less(element(get(self, NM(3023), SITE(95891)), i_67833), Value(1.0), 0)) {
return Value(false);
}
({ const Value t157143 = get(self, NM(3023), SITE(95892)); const Value t157144 = Value(i_67833); const Value t157145 = element(t157143, t157144); const double t157146 = (num(t157145) - 1.0); put(t157143, t157144, Value(t157146)); t157146; });
return Value(true);
}
// partsOf 52776
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value o_67848 = c[0]; 
if (truthy(get(o_67848, NM(1518), SITE(95954)))) {
return null;
}
Value id_67849 = ({ Value t157218 = get(o_67848, NM(152), SITE(95955)); add(t157218, ({ const Value t157217 = get(o_67848, NM(148), SITE(95956)); truthy(t157217) ? t157217 : TX(2); })); });
Value p_67850 = ({ const Value t157219 = G.kinds3_1744; ({ const Value t157220[] = {id_67849}; invoke(t157219, NM(75), SITE(95957), t157220, uint32_t(1)); }); });
if (!truthy(p_67850)) {
(void)({ const Value t157221 = G.kinds3_1744; ({ const Value t157222[] = {id_67849, (p_67850 = ({ const Value t157224 = get(({ Value t157223 = get(o_67848, NM(152), SITE(95958)); f884(t157223, get(o_67848, NM(148), SITE(95959))); }), NM(815), SITE(95960)); ({ const Value t157225[] = {Value(function(w10574, "", 3, {}, 2))}; invoke(t157224, NM(16), SITE(95961), t157225, uint32_t(1)); }); }))}; invoke(t157221, NM(76), SITE(95962), t157222, uint32_t(2)); }); });
}
return p_67850;
}
// brave 53047
Value w10595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(807), SITE(96292)), NM(296), SITE(96293))) - 26.0) / 20.0))))));
}
// function 53265
Value w10627(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_68152 = c.fn->held_()[0]; const Value e_68149 = c.fn->held_()[1]; const Value m3_68156 = c.fn->held_()[2]; const Value W9_68144 = c.fn->held_()[3]; const Value h4_68153 = c.fn->held_()[4]; const Value L5_68154 = c.fn->held_()[5]; const Value o_68141 = c.fn->held_()[6];   
return ({ const Value t157860 = ({ const Value t157856 = ({ const Value t157850 = self; ({ const Value t157851[] = {q2_68152, get(e_68149, NM(1246), SITE(96560)), ({ const Value t157852[] = {Value(1.85)}; call(m3_68156, undefined, t157852, uint32_t(1)); }), W9_68144, f10626(Value(1.85), L5_68154, o_68141, m3_68156, e_68149, W9_68144)}; invoke(t157850, NM(208), SITE(96561), t157851, uint32_t(5)); }); }); truthy(t157856) ? t157856 : ({ const Value t157853 = self; ({ const Value t157854[] = {q2_68152, get(e_68149, NM(1246), SITE(96562)), ({ const Value t157855[] = {Value(1.6)}; call(m3_68156, undefined, t157855, uint32_t(1)); }), W9_68144, f10626(h4_68153, L5_68154, o_68141, m3_68156, e_68149, W9_68144)}; invoke(t157853, NM(86), SITE(96563), t157854, uint32_t(5)); }); }); }); truthy(t157860) ? t157860 : ({ const Value t157857 = self; ({ const Value t157858[] = {q2_68152, get(e_68149, NM(1246), SITE(96564)), ({ const Value t157859[] = {h4_68153}; call(m3_68156, undefined, t157859, uint32_t(1)); }), W9_68144, f10626(h4_68153, L5_68154, o_68141, m3_68156, e_68149, W9_68144)}; invoke(t157857, NM(86), SITE(96565), t157858, uint32_t(5)); }); }); });
}
// out 53504
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_68277 = c[0]; Value t158114 = c[1]; if (t158114.undef()) t158114 = get(get(self, NM(807), SITE(96815)), NM(707), SITE(96816)); Value q2_68278 = t158114; 
double e_68279 = ({ Value t158115 = get(q2_68278, NM(1430), SITE(96817)); (num(t158115) / G.LANE_288); }); double n3_68280 = (num(get(q2_68278, NM(126), SITE(96818))) - 1.0);
return (less(y_68277, Value(n3_68280), 2) ? y_68277 : Value((less(y_68277, Value(((n3_68280 + 1.0) + e_68279)), 3) ? (num(y_68277) - e_68279) : (num(add(y_68277, Value((e_68279 * n3_68280)))) / (1.0 + e_68279)))));
}
// yields 55131
Value w10775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69010 = c[0]; Value a2_69011 = c[1]; Value dt_69012 = c[2]; 
bool w_69013 = false;
for (Walk t160480(get(self, NM(3084), SITE(99274))); t160480.next();) { Value x_69014 = t160480.now();
{
if (truthy(({ const bool t160486 = ({ Value t160481 = get(o_69010, NM(103), SITE(99275)); less(t160481, add(get(x_69014, NM(103), SITE(99276)), Value(2.0)), 0); }); t160486 ? Value(t160486) : ({ const Value t160482 = get(self, NM(3034), SITE(99277)); ({ const Value t160483[] = {x_69014, Value(({ Value t160485 = get(x_69014, NM(81), SITE(99278)); Jmax(num(t160485), num(({ const Value t160484 = get(x_69014, NM(1145), SITE(99279)); truthy(t160484) ? t160484 : Value(0.0); }))); })), o_69010}; invoke(t160482, NM(1850), SITE(99280), t160483, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_69015 = (truthy(({ const Value t160496 = get(x_69014, NM(3085), SITE(99294)); !truthy(t160496) ? t160496 : Value(!less(get(x_69014, NM(3007), SITE(99295)), Value(1.0), 1)); })) ? ({ Value t160489 = ({ Value t160488 = add(({ Value t160487 = get(x_69014, NM(103), SITE(99281)); add(t160487, Value((num(get(x_69014, NM(85), SITE(99282))) / 2.0))); }), Value(5.0)); add(t160488, get(x_69014, NM(296), SITE(99283))); }); add(t160489, Value((13.0 * Jmax(0.0, num(get(x_69014, NM(81), SITE(99284))))))); }) : (truthy(({ const Value t160495 = get(x_69014, NM(1266), SITE(99292)); truthy(t160495) ? t160495 : Value(!truthy(get(x_69014, NM(3080), SITE(99293)))); })) ? ({ Value t160491 = add(({ Value t160490 = get(x_69014, NM(103), SITE(99285)); add(t160490, Value((num(get(x_69014, NM(85), SITE(99286))) / 2.0))); }), Value(8.0)); add(t160491, Value((2.0 * num(get(x_69014, NM(296), SITE(99287)))))); }) : Value((({ Value t160494 = get(x_69014, NM(3080), SITE(99288)); Jmax(num(t160494), num(({ Value t160493 = ({ Value t160492 = get(x_69014, NM(103), SITE(99289)); add(t160492, Value((num(get(x_69014, NM(85), SITE(99290))) / 2.0))); }); add(t160493, get(x_69014, NM(296), SITE(99291))); }))); }) + 3.0)))); double g_69016 = (({ Value t160497 = get(o_69010, NM(103), SITE(99296)); (num(t160497) - (num(get(o_69010, NM(85), SITE(99297))) / 2.0)); }) - num(E2_69015)); double T6_69017 = (truthy(get(x_69014, NM(1266), SITE(99301))) ? 6.0 : (!truthy(get(x_69014, NM(3080), SITE(99300))) ? 3.0 : Jmax(1.0, ({ Value t160498 = get(x_69014, NM(3079), SITE(99298)); (num(t160498) - num(get(self, NM(507), SITE(99299)))); }))));
if ((less(get(o_69010, NM(296), SITE(99302)), Value(0.5), 1) && ((g_69016 / num(get(o_69010, NM(296), SITE(99303)))) > (T6_69017 + 1.0)))) {
continue;
}
double b_69018 = 2.2; double va_69019 = std::sqrt(((2.0 * b_69018) * Jmax(0.0, g_69016)));
if (less(Value(va_69019), add(get(o_69010, NM(296), SITE(99304)), Value(3.0)), 1)) {
continue;
}
(void)(w_69013 = true);
if (({ Value t160500 = ({ const Value t160499 = get(o_69010, NM(3095), SITE(99305)); truthy(t160499) ? t160499 : Value(0.0); }); less(t160500, Value((truthy(get(x_69014, NM(3085), SITE(99306))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_69011 = Value(({ Value t160503 = a2_69011; Jmin(num(t160503), num(({ const Value t160501[] = {Value(({ double t160502 = (((g_69016 > 0.0) && less(get(o_69010, NM(296), SITE(99307)), Value(0.5), 1)) ? (-b_69018) : ((g_69016 > 0.0) ? 0.0 : (-7.0))); (t160502 + ((va_69019 - num(get(o_69010, NM(296), SITE(99308)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160501, uint32_t(3)); }))); })));
(void)({ const double t160504 = 0.0; set(o_69010, NM(3096), Value(t160504), SITE(99309)); t160504; });
}
}
}
}
{
Value E2_69020 = ({ const Value t160505 = get(self, NM(3034), SITE(99310)); ({ const Value t160506[] = {o_69010}; invoke(t160505, NM(3066), SITE(99311), t160506, uint32_t(1)); }); });
if (!equal(E2_69020, null)) {
{
double g_69021 = (({ Value t160507 = get(o_69010, NM(103), SITE(99312)); (num(t160507) - (num(get(o_69010, NM(85), SITE(99313))) / 2.0)); }) - num(E2_69020)); double va_69022 = std::sqrt((3.4 * Jmax(0.0, g_69021)));
if (((g_69021 > (-2.0)) && less(Value(va_69022), add(get(o_69010, NM(296), SITE(99314)), Value(3.0)), 0))) {
{
(void)(a2_69011 = Value(({ Value t160510 = a2_69011; Jmin(num(t160510), num(({ const Value t160508[] = {Value(({ double t160509 = (((g_69021 > 0.0) && less(get(o_69010, NM(296), SITE(99315)), Value(0.5), 1)) ? (-1.7) : ((g_69021 > 0.0) ? 0.0 : (-5.0))); (t160509 + ((va_69022 - num(get(o_69010, NM(296), SITE(99316)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160508, uint32_t(3)); }))); })));
(void)({ const double t160511 = 0.0; set(o_69010, NM(3096), Value(t160511), SITE(99317)); t160511; });
}
}
}
}
}
if (!w_69013) {
(void)({ const double t160512 = 0.0; set(o_69010, NM(3095), Value(t160512), SITE(99318)); t160512; });
} else {
if (less(get(o_69010, NM(296), SITE(99319)), Value(0.5), 0)) {
(void)({ const Value t160514 = add(({ const Value t160513 = get(o_69010, NM(3095), SITE(99320)); truthy(t160513) ? t160513 : Value(0.0); }), dt_69012); set(o_69010, NM(3095), t160514, SITE(99321)); t160514; });
}
}
return a2_69011;
}
// function 57052
Value w10921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69903 = c.fn->held_()[0]; const Value dirt2_69910 = c.fn->held_()[1]; const Value area6_69906 = c.fn->held_()[2]; const Value j_69902 = c.fn->held_()[3];  Value h4_69912 = c[0]; 
Value X_69913 = add(S03_69903, Value(({ Value t162935 = ({ const Value t162934[] = {Value(0.0)}; call(h4_69912, undefined, t162934, uint32_t(1)); }); (num(t162935) * G.CELL8_1858); }))); double l_69914 = (5.0 + (14.0 * num(({ const Value t162936[] = {Value(1.0)}; call(h4_69912, undefined, t162936, uint32_t(1)); })))); Value o_69915 = ({ Value t162938 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t162938, double(i32((num(({ const Value t162937[] = {Value(2.0)}; call(h4_69912, undefined, t162937, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t162941 = ({ const Value t162939[] = {X_69913}; call(dirt2_69910, undefined, t162939, uint32_t(1)); }); !truthy(t162941) ? t162941 : ({ const Value t162940[] = {add(X_69913, Value(l_69914))}; call(dirt2_69910, undefined, t162940, uint32_t(1)); }); }))) {
(void)({ const Value t162942[] = {({ const Value t162943 = self; ({ const Value t162944[] = {add(X_69913, Value((l_69914 / 2.0))), o_69915, Value((0.45 + (0.5 * num(({ const Value t162945[] = {Value(3.0)}; call(h4_69912, undefined, t162945, uint32_t(1)); }))))), Value((l_69914 / 1.6)), ({ double t162948 = (num(j_69902) * 3.0); add(Value(t162948), ({ const Value t162946[] = {Value((num(({ const Value t162947[] = {Value(4.0)}; call(h4_69912, undefined, t162947, uint32_t(1)); })) * 900.0))}; call(G.floor_1865, undefined, t162946, uint32_t(1)); })); })}; invoke(t162943, NM(1958), SITE(101766), t162944, uint32_t(5)); }); }), Value((less(({ const Value t162949[] = {Value(5.0)}; call(h4_69912, undefined, t162949, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(287), {Value(3.0)})}; call(area6_69906, undefined, t162942, uint32_t(3)); });
}
return undefined;
}
// clap 57293
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value t_70113 = c[0]; 
Value u_70114 = ({ const Value t163320[] = {({ const Value t163321[] = {Value((num(t_70113) * 8.0))}; call(G.sin3_1887, undefined, t163321, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163320, uint32_t(1)); });
return made(SHAPE(1705), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_70114))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_70114))))}), Value((0.04 * num(({ const Value t163322[] = {Value((num(t_70113) * 4.0))}; call(G.sin3_1887, undefined, t163322, uint32_t(1)); }))))});
}
// catch 57340
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value t_70146 = c[0]; 
return made(SHAPE(1732), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t163364[] = {Value((num(t_70146) * 3.0))}; call(G.sin3_1887, undefined, t163364, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// ride 57369
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value t_70168 = c[0]; 
return made(SHAPE(1739), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t163408[] = {Value((num(t_70168) * 5.0))}; call(G.cos2_1888, undefined, t163408, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t163409[] = {Value((num(t_70168) * 5.0))}; call(G.sin3_1887, undefined, t163409, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t163410[] = {Value((num(t_70168) * 5.0))}; call(G.cos2_1888, undefined, t163410, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t163411[] = {Value((num(t_70168) * 5.0))}; call(G.sin3_1887, undefined, t163411, uint32_t(1)); })))))})})});
}
// hx2 61668
Value w11180(const Call& c) { (void)c;     Value v_70586 = c[0]; 
return (equal(Value(kindOf(v_70586)), TX(495)) ? ({ const Value t164150 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164151[] = {Value(function(w11181, "", 1, {v_70586}, 2))}; invoke(t164150, NM(16), SITE(102290), t164151, uint32_t(1)); }); }) : v_70586);
}
// function 62616
Value w11256(const Call& c) { (void)c;     Value __70944 = c[0]; Value e_70945 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70945) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70945) * 0.72))), Value(1.5)})});
}
// beside8 63251
Value w11304(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_71104 = c.fn->held_()[0]; const Value l_71111 = c.fn->held_()[1];  Value x_71126 = c[0]; 
return ({ const Value t165975 = get(self, NM(117), SITE(103470)); ({ const Value t165976[] = {Value(function(w11305, "", 1, {x_71126, len3_71104, l_71111}, 2))}; invoke(t165975, NM(73), SITE(103471), t165976, uint32_t(1)); }); });
}
// function 68766
static Sleeper g11466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71664 = c.fn->held_()[0]; const Value S44_71649 = c.fn->held_()[1];  
{ double i_71665 = 0.0;
for (; (i_71665 < 6.0); (i_71665 = (i_71665 + 1.0))) {
{
(void)(co_await Each{({ const Value t168774 = b_71664; ({ const Value t168775[] = {({ Value t168778 = get(b_71664, NM(7), SITE(105704)); add(t168778, ({ const Value t168776 = S44_71649; ({ const Value t168777[] = {Value((-0.8)), Value(0.8)}; invoke(t168776, NM(126), SITE(105705), t168777, uint32_t(2)); }); })); }), get(b_71664, NM(522), SITE(105706)), made(SHAPE(271), {Value(0.5)})}; invoke(t168774, NM(1136), SITE(105707), t168775, uint32_t(3)); }); })});
(void)({ const double t168779 = 1.0; set(b_71664, NM(1001), Value(t168779), SITE(105708)); t168779; });
(void)(co_await Each{({ const Value t168780 = S44_71649; ({ const Value t168781[] = {({ const Value t168782 = S44_71649; ({ const Value t168783[] = {Value(0.6), Value(2.0)}; invoke(t168782, NM(126), SITE(105709), t168783, uint32_t(2)); }); })}; invoke(t168780, NM(1079), SITE(105710), t168781, uint32_t(1)); }); })});
(void)({ const double t168784 = 0.0; set(b_71664, NM(1001), Value(t168784), SITE(105711)); t168784; });
(void)(co_await Each{({ const Value t168785 = S44_71649; ({ const Value t168786[] = {({ const Value t168787 = S44_71649; ({ const Value t168788[] = {Value(0.2), Value(1.0)}; invoke(t168787, NM(126), SITE(105712), t168788, uint32_t(2)); }); })}; invoke(t168785, NM(1079), SITE(105713), t168786, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68839
static Sleeper g11476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71684 = c[0]; 
Value a2_71685 = ({ const Value t168910 = S44_71684; ({ const Value t168911[] = {TX(1134)}; invoke(t168910, NM(1138), SITE(105806), t168911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168912 = a2_71685; ({ const Value t168913[] = {get(S44_71684, NM(7), SITE(105807)), get(S44_71684, NM(522), SITE(105808))}; invoke(t168912, NM(1136), SITE(105809), t168913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168914 = a2_71685; ({ const Value t168915[] = {TX(1157), ({ const Value t168916 = S44_71684; ({ const Value t168917[] = {Value(5.0), Value(10.0)}; invoke(t168916, NM(126), SITE(105810), t168917, uint32_t(2)); }); })}; invoke(t168914, NM(1140), SITE(105811), t168915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168918 = a2_71685; ({ const Value t168919[] = {TX(1124), Value(8.0), made(SHAPE(182), {TX(1077)})}; invoke(t168918, NM(1140), SITE(105812), t168919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168920 = a2_71685; ({ const Value t168921[] = {TX(1407), Value(2.0)}; invoke(t168920, NM(1140), SITE(105813), t168921, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168922 = a2_71685; invoke(t168922, NM(143), SITE(105814), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68933
static Sleeper g11484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71711 = c[0]; 
Value c2_71712 = ({ const Value t169104 = S44_71711; ({ const Value t169105[] = {TX(1722), null, made(SHAPE(296), {add(get(S44_71711, NM(7), SITE(105946)), Value(0.7)), Value((num(get(S44_71711, NM(522), SITE(105947))) - 0.05)), Value((-1.0))})}; invoke(t169104, NM(1139), SITE(105948), t169105, uint32_t(3)); }); }); Value a2_71713 = ({ const Value t169106 = S44_71711; ({ const Value t169107[] = {TX(1134), ({ const Value t169108 = S44_71711; ({ const Value t169109[] = {TX(13), TX(9)}; invoke(t169108, NM(1137), SITE(105949), t169109, uint32_t(2)); }); })}; invoke(t169106, NM(1138), SITE(105950), t169107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169110 = a2_71713; ({ const Value t169111[] = {Value((num(get(S44_71711, NM(7), SITE(105951))) - 0.5)), get(S44_71711, NM(522), SITE(105952))}; invoke(t169110, NM(1136), SITE(105953), t169111, uint32_t(2)); }); })});
(void)({ const double t169112 = 1.0; set(a2_71713, NM(370), Value(t169112), SITE(105954)); t169112; });
(void)(co_await Each{({ const Value t169113 = a2_71713; ({ const Value t169114[] = {TX(1238), ({ const Value t169115 = S44_71711; ({ const Value t169116[] = {Value(5.0), Value(10.0)}; invoke(t169115, NM(126), SITE(105955), t169116, uint32_t(2)); }); })}; invoke(t169113, NM(1140), SITE(105956), t169114, uint32_t(2)); }); })});
(void)({ const Value t169117 = S44_71711; ({ const Value t169118[] = {TX(11932), Value((-22.0)), c2_71712}; invoke(t169117, NM(1122), SITE(105957), t169118, uint32_t(3)); }); });
(void)({ const double t169119 = 0.5; set(c2_71712, NM(1001), Value(t169119), SITE(105958)); t169119; });
(void)(co_await Each{({ const Value t169120 = a2_71713; ({ const Value t169121[] = {TX(1238), Value(4.0)}; invoke(t169120, NM(1140), SITE(105959), t169121, uint32_t(2)); }); })});
if (truthy(({ const Value t169122 = S44_71711; ({ const Value t169123[] = {Value(0.25)}; invoke(t169122, NM(124), SITE(105960), t169123, uint32_t(1)); }); }))) {
{
(void)({ const Value t169124 = S44_71711; ({ const Value t169125[] = {TX(1588), Value((-18.0)), c2_71712}; invoke(t169124, NM(1122), SITE(105961), t169125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169126 = a2_71713; ({ const Value t169127[] = {TX(1385), Value(1.4)}; invoke(t169126, NM(1140), SITE(105962), t169127, uint32_t(2)); }); })});
}
}
(void)({ const Value t169128 = TX(1369); set(c2_71712, NM(1161), t169128, SITE(105963)); t169128; });
(void)({ const Value t169129 = S44_71711; ({ const Value t169130[] = {({ const Value t169131 = Value(function(w11485, "", 0, {c2_71712, S44_71711}, 0)); call(t169131, undefined, nullptr, uint32_t(0)); })}; invoke(t169129, NM(453), SITE(105964), t169130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169132 = a2_71713; invoke(t169132, NM(143), SITE(105965), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68990
Value w11490(const Call& c) { (void)c;   const Value S44_71722 = c.fn->held_()[0];  Value a2_71727 = c[0]; Value i_71728 = c[1]; 
return ({ const Value t169242 = a2_71727; ({ const Value t169243[] = {Value(({ double t169244 = (num(get(S44_71722, NM(7), SITE(106034))) - 1.6); (t169244 + (num(i_71728) * 0.75)); })), ({ Value t169245 = get(S44_71722, NM(522), SITE(106035)); add(t169245, Value((0.05 * double(i32(num(i_71728)) & i32(1.0))))); })}; invoke(t169242, NM(1136), SITE(106036), t169243, uint32_t(2)); }); });
}
// hx4 69740
Value w11508(const Call& c) { (void)c;     Value s2_71785 = c[0]; 
return ({ const Value t169419 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t169420[] = {Value(function(w11509, "", 1, {s2_71785}, 2))}; invoke(t169419, NM(16), SITE(106169), t169420, uint32_t(1)); }); });
}
// tripod 70964
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72419 = c[0]; Value a2_72420 = c[1]; Value x_72421 = c[2]; Value y_72422 = c[3]; Value m3_72423 = c[4]; Value t_72424 = c[5]; Value line10_72425 = c[6]; 
Value P15_72426 = ({ const Value t171265[] = {K2_72419, a2_72420, x_72421, y_72422, m3_72423, line10_72425}; call(G.pen2_2234, undefined, t171265, uint32_t(6)); });
for (Walk t171266(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t171266.next();) { Value q2_72427 = t171266.now();
(void)({ const Value t171267 = P15_72426; ({ const Value t171268[] = {listed({listed({q2_72427, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t171269[] = {TX(11977)}; call(t_72424, undefined, t171269, uint32_t(1)); }), Value(0.035)}; invoke(t171267, NM(49), SITE(107813), t171268, uint32_t(3)); }); });
}
(void)({ const Value t171270 = P15_72426; ({ const Value t171271[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t171272[] = {TX(11978)}; call(t_72424, undefined, t171272, uint32_t(1)); })}; invoke(t171270, NM(488), SITE(107814), t171271, uint32_t(5)); }); });
(void)({ const Value t171273 = P15_72426; ({ const Value t171274[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t171275[] = {TX(11979)}; call(t_72424, undefined, t171275, uint32_t(1)); })}; invoke(t171273, NM(488), SITE(107815), t171274, uint32_t(5)); }); });
return undefined;
}
// startle 71401
Value w11754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t172057 = get(self, NM(507), SITE(108300)); equal(t172057, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(108301)), SITE(108302)), Value(4.0), 1))) {
return undefined;
}
Value k_72921 = (less(({ const Value t172058 = self; invoke(t172058, NM(1391), SITE(108303), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11634) : TX(11632)); Value K2_72922 = element(G.KIND8_2238, k_72921); Value z_72923 = ({ const Value t172059[] = {Value(60.0), Value(130.0), ({ const Value t172060 = self; invoke(t172060, NM(1391), SITE(108304), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172059, uint32_t(3)); }); double dir_72924 = (less(({ const Value t172061 = self; invoke(t172061, NM(1391), SITE(108305), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72925 = double(i32((4.0 + (6.0 * num(({ const Value t172062 = self; invoke(t172062, NM(1391), SITE(108306), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t172063 = get(self, NM(117), SITE(108307)); ({ const Value t172064[] = {made(SHAPE(1813), {k_72921, K2_72922, z_72923, ({ Arr* t172065 = array(2); spread(t172065, get(K2_72922, NM(296), SITE(108308))); t172065->push(({ const Value t172066 = self; invoke(t172066, NM(1391), SITE(108309), nullptr, uint32_t(0)); })); const Value t172065r = call(G.mix3_265, undefined, t172065->a, uint32_t(t172065->n)); keep(t172065); t172065r; }), Value(n3_72925), add(get(K2_72922, NM(697), SITE(108310)), Value(8.0)), Value(dir_72924), ({ Value t172069 = get(self, NM(103), SITE(108311)); add(t172069, ({ const Value t172067[] = {Value(6.0), Value(40.0), ({ const Value t172068 = self; invoke(t172068, NM(1391), SITE(108312), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172067, uint32_t(3)); })); }), add(({ const Value t172070 = get(self, NM(4), SITE(108313)); ({ const Value t172071[] = {get(self, NM(103), SITE(108314))}; invoke(t172070, NM(42), SITE(108315), t172071, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t172072 = self; invoke(t172072, NM(1391), SITE(108316), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108317)), Value(2.6)})}; invoke(t172063, NM(2), SITE(108318), t172064, uint32_t(1)); }); });
(void)({ const Value t172073 = get(self, NM(1457), SITE(108319)); ({ const Value t172074[] = {made(SHAPE(423), {TX(12013), z_72923, Value(0.2)})}; invoke(t172073, NM(2), SITE(108320), t172074, uint32_t(1)); }); });
return undefined;
}
// mesh 72878
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2512;
}
// paper 74599
Value w11985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74014 = c[0]; 
Value id_74015 = ({ double t174324 = (num(get(q2_74014, NM(874), SITE(109675))) * 1000.0); add(Value(t174324), get(q2_74014, NM(1261), SITE(109676))); });
Value m3_74016 = ({ const Value t174325 = get(self, NM(769), SITE(109677)); ({ const Value t174326[] = {id_74015}; invoke(t174325, NM(75), SITE(109678), t174326, uint32_t(1)); }); });
if (!truthy(get(q2_74014, NM(918), SITE(109679)))) {
{
Value e_74017 = ({ Value t174327 = get(q2_74014, NM(874), SITE(109680)); f1990(t174327, get(q2_74014, NM(1261), SITE(109681)), undefined, undefined); });
(void)({ const Value t174328 = get(e_74017, NM(918), SITE(109682)); set(q2_74014, NM(918), t174328, SITE(109683)); t174328; });
(void)({ const Value t174329 = get(e_74017, NM(127), SITE(109684)); set(q2_74014, NM(127), t174329, SITE(109685)); t174329; });
(void)({ const bool t174330 = true; set(q2_74014, NM(1398), Value(t174330), SITE(109686)); t174330; });
}
}
if (!truthy(m3_74016)) {
{
if (less(get(get(self, NM(769), SITE(109687)), NM(111), SITE(109688)), Value(8.0), 1)) {
(void)({ const Value t174331 = get(self, NM(769), SITE(109689)); invoke(t174331, NM(478), SITE(109690), nullptr, uint32_t(0)); });
}
(void)(m3_74016 = ({ Value t174333; t174333 = ({ const Value t174334 = get(q2_74014, NM(127), SITE(109691)); const Value t174335 = get(t174334, NM(882), SITE(109692)); if (t174335.none()) goto L174332; ({ const Value t174336[] = {get(q2_74014, NM(874), SITE(109693)), get(q2_74014, NM(1261), SITE(109694))}; call(t174335, t174334, t174336, uint32_t(2)); }); }); L174332: t174333; }));
if (!truthy(({ Value t174338; t174338 = ({ const Value t174339 = m3_74016; if (t174339.none()) goto L174337; get(t174339, NM(235), SITE(109695)); }); L174337: t174338; }))) {
return null;
}
(void)({ const Value t174340 = get(self, NM(769), SITE(109696)); ({ const Value t174341[] = {id_74015, m3_74016}; invoke(t174340, NM(76), SITE(109697), t174341, uint32_t(2)); }); });
}
}
return m3_74016;
}
// fits 75240
Value w12001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74098 = c[0]; 
Value T6_74099 = ({ const Value t174588 = ({ const Value t174587 = get(self, NM(743), SITE(109950)); !t174587.none() ? t174587 : get(self, NM(2684), SITE(109951)); }); !t174588.none() ? t174588 : Value(12.0); }); double h4_74100 = Jmod((Jmod(num(get(self, NM(174), SITE(109952))), 24.0) + 24.0), 24.0); double night11_74101 = (((h4_74100 < 7.5) || (h4_74100 > 21.0)) ? 1.0 : 0.0); Value arid_74102 = ({ const Value t174589 = get(self, NM(719), SITE(109953)); truthy(t174589) ? t174589 : Value(0.0); }); double sea_74103 = (((equal(get(get(self, NM(104), SITE(109954)), NM(80), SITE(109955)), TX(47)) || equal(get(get(self, NM(104), SITE(109956)), NM(80), SITE(109957)), TX(531))) || equal(get(get(self, NM(104), SITE(109958)), NM(80), SITE(109959)), TX(527))) ? 1.0 : 0.0);
if (equal(k_74098, TX(12034))) {
return Value((truthy(arid_74102) ? 0.0 : ({ double t174590 = (((h4_74100 > 1.0) && (h4_74100 < 8.0)) ? 1.0 : ((((h4_74100 > 22.0) || (h4_74100 <= 1.0)) || ((h4_74100 < 10.0) && less(T6_74099, Value(8.0), 0))) ? 0.5 : 0.0)); (t174590 * (less(T6_74099, Value(22.0), 1) ? 0.1 : (less(T6_74099, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_74098, TX(12035))) {
return Value((truthy(({ const bool t174592 = less(T6_74099, Value((-1.0)), 0); !t174592 ? Value(t174592) : ({ const double t174591 = night11_74101; truthy(t174591) ? Value(t174591) : Value((h4_74100 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_74098, TX(3551))) {
return Value((((less(T6_74099, Value(24.0), 1) && (h4_74100 > 10.0)) && (h4_74100 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_74098, TX(12036))) {
return Value((less(T6_74099, Value(14.0), 1) ? (((h4_74100 > 13.0) && (h4_74100 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_74098, TX(12037))) {
return Value((less(T6_74099, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_74098, TX(12038))) {
return Value(((less(T6_74099, Value(16.0), 1) && !truthy(sea_74103)) ? 1.0 : (less(T6_74099, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_74098, TX(12039))) {
return Value((truthy(({ const double t174593 = sea_74103; !truthy(t174593) ? Value(t174593) : Value(less(T6_74099, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_74098, TX(12040))) {
return Value((less(T6_74099, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_74098, TX(12041))) {
return arid_74102;
}
if ((((equal(k_74098, TX(12042)) || equal(k_74098, TX(12043))) || equal(k_74098, TX(12044))) || equal(k_74098, TX(3548)))) {
return Value((truthy(arid_74102) ? 0.35 : 1.0));
}
return Value(1.0);
}
// name 75312
Value w12014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74133 = get(self, NM(1294), SITE(110030)); Value n3_74134 = get(self, NM(219), SITE(110031)); Value names6_74135 = made(SHAPE(1853), {TX(12032), TX(12052), TX(12053), TX(12044)});
if (truthy(({ const Value t174673 = ({ const Value t174672 = o_74133; !truthy(t174672) ? t174672 : Value(less(get(o_74133, NM(542), SITE(110032)), Value(0.05), 1)); }); !truthy(t174673) ? t174673 : Value(((equal(n3_74134, TX(12043)) || equal(n3_74134, TX(12042))) || equal(n3_74134, TX(12044)))); }))) {
return (less(get(o_74133, NM(1111), SITE(110033)), Value(0.5), 1) ? (equal(n3_74134, TX(12044)) ? TX(12054) : TX(12049)) : n3_74134);
}
return ({ const Value t174674 = element(names6_74135, n3_74134); truthy(t174674) ? t174674 : n3_74134; });
}
// function 76789
Value w12127(const Call& c) { (void)c;   const double d_74753 = num(c.fn->held_()[0]); const double k_74754 = num(c.fn->held_()[1]); const double m3_74726 = num(c.fn->held_()[2]); const Value K2_74716 = c.fn->held_()[3]; const Value q2_74717 = c.fn->held_()[4]; const Value time_74723 = c.fn->held_()[5]; const Value z_74725 = c.fn->held_()[6]; const double slim4_74732 = num(c.fn->held_()[7]); const double H7_74728 = num(c.fn->held_()[8]); const double tip2_74731 = num(c.fn->held_()[9]); const Value G23_74727 = c.fn->held_()[10];  Value h4_74755 = c[0]; 
return listed({({ Value t176973 = f12122(h4_74755, K2_74716, q2_74717, time_74723, z_74725); add(t176973, Value((((d_74753 * k_74754) * f12124(h4_74755, q2_74717, slim4_74732, H7_74728, time_74723, tip2_74731)) * m3_74726))); }), f12123(h4_74755, K2_74716, G23_74727, z_74725)});
}
// W 76942
Value w12137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111958)), NM(668), SITE(111959));
}
// track3 77158
Value f12155(Value z_75000, double w_75001, Value c2_74980, Value R6_74979) { 
(void)({ const Value t177482 = c2_74980; invoke(t177482, NM(119), SITE(112378), nullptr, uint32_t(0)); });
(void)({ const Value t177483 = R6_74979; ({ const Value t177484[] = {({ const Value t177485 = z_75000; ({ const Value t177486[] = {Value(function(w12156, "", 1, {Value(w_75001)}, 2))}; invoke(t177485, NM(16), SITE(112379), t177486, uint32_t(1)); }); })}; invoke(t177483, NM(452), SITE(112380), t177484, uint32_t(1)); }); });
(void)({ const Value t177487 = R6_74979; ({ const Value t177488[] = {({ const Value t177489 = z_75000; ({ const Value t177490[] = {Value(function(w12157, "", 1, {Value(w_75001)}, 2))}; invoke(t177489, NM(16), SITE(112381), t177490, uint32_t(1)); }); })}; invoke(t177487, NM(158), SITE(112382), t177488, uint32_t(1)); }); });
(void)({ const Value t177491 = c2_74980; invoke(t177491, NM(277), SITE(112383), nullptr, uint32_t(0)); });
return undefined;
}
// function 77219
Value w12161(const Call& c) { (void)c;   const Value R6_74979 = c.fn->held_()[0];  Value i_75031 = c[0]; 
return add(element(get(R6_74979, NM(1511), SITE(112404)), i_75031), Value(0.1));
}
// clutch 78238
Value w12239(const Call& c) { (void)c;     Value p_75861 = c[0]; Value t178886 = c[1]; if (t178886.undef()) t178886 = Value(object()); Value s2_75862 = t178886; 
(void)({ const Value t178887 = p_75861; ({ const Value t178888[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75862, NM(1398), SITE(113480))) ? TX(12099) : TX(4514))}; invoke(t178887, NM(472), SITE(113481), t178888, uint32_t(5)); }); });
(void)({ const Value t178889 = p_75861; ({ const Value t178890[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1831)}; invoke(t178889, NM(472), SITE(113482), t178890, uint32_t(5)); }); });
for (Walk t178891(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178891.next();) { Value a2_75863 = t178891.now();
(void)({ const Value t178892 = p_75861; ({ const Value t178893[] = {Value(0.008), a2_75863, Value(0.007), TX(4148), Value(0.0)}; invoke(t178892, NM(171), SITE(113483), t178893, uint32_t(5)); }); });
}
return undefined;
}
// function 78250
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75868 = c[0]; 
{ double n3_75869 = 0.0;
for (; (n3_75869 < 6.0); (n3_75869 = (n3_75869 + 1.0))) {
(void)({ const Value t178911 = p2_75868; ({ const Value t178912[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178913 = n3_75869; (t178913 * G.TAU29_2419); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178914 = n3_75869; (t178914 * G.TAU29_2419); }) / 6.0)) * 0.04))})}), TX(4069), Value(0.008)}; invoke(t178911, NM(117), SITE(113494), t178912, uint32_t(3)); }); });
} }
return undefined;
}
// function 78671
Value w12302(const Call& c) { (void)c;   Box* s2_76064 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_76064->v = Value(Jmod((num(s2_76064->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// key 78994
Value w12347(const Call& c) { (void)c;      
return TX(12310);
}
// gorgeAt 81635
Value w12492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76942 = c[0]; Value z_76943 = c[1]; Value side8_76944 = c[2]; 
double id_76945 = double(i32(num(get(b_76942, NM(103), SITE(114906)))) | i32(0.0)); double half6_76946 = ({ double t181306 = (num(get(b_76942, NM(85), SITE(114907))) / 2.0); (t181306 + ((num(z_76943) - 60.0) * 0.06)); }); double sg_76947 = (less(side8_76944, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76948 = (less(side8_76944, Value(0.0), 1) ? Value((num(z_76943) - 13.0)) : z_76943); Value far8_76949 = ({ const Value t181307[] = {zz_76948, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t181307, uint32_t(3)); }); double lz_76950 = std::log(Jmax(20.0, num(zz_76948))); Value l_76951 = listed({({ const Value t181308 = self; ({ const Value t181309[] = {b_76942, z_76943, side8_76944}; invoke(t181308, NM(245), SITE(114908), t181309, uint32_t(3)); }); })});
for (Walk t181310(listed({Value(0.0), Value(10.0)})); t181310.next();) { Value e_76952 = t181310.now();
{

(void)({ const Value t181311 = l_76951; ({ const Value t181312[] = {Value(({ double t181321 = (half6_76946 * (1.0 + (num(far8_76949) * ({ double t181317 = ({ double t181315 = (0.14 + (0.3 * num(({ const Value t181313[] = {z_76943, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t181313, uint32_t(3)); })))); (t181315 + (0.34 * num(({ const Value t181314[] = {Value(id_76945), f12493(0.0, sg_76947, e_76952), Value((lz_76950 * 2.6))}; call(G.noise_269, undefined, t181314, uint32_t(3)); })))); }); (t181317 + (0.24 * num(({ const Value t181316[] = {Value(id_76945), f12493(1.0, sg_76947, e_76952), Value((lz_76950 * 6.5))}; call(G.noise_269, undefined, t181316, uint32_t(3)); })))); })))); (t181321 + ({ Value t181320 = ({ const Value t181318[] = {zz_76948, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t181318, uint32_t(3)); }); (num(t181320) * (2.5 + (5.0 * num(({ const Value t181319[] = {Value(id_76945), f12493(9.0, sg_76947, e_76952), Value((num(zz_76948) / 13.0))}; call(G.noise_269, undefined, t181319, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t181322[] = {Value(id_76945), f12493(4.0, sg_76947, e_76952), Value((lz_76950 * 3.4))}; call(G.noise_269, undefined, t181322, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t181323[] = {Value(id_76945), f12493(5.0, sg_76947, e_76952), Value((lz_76950 * 4.2))}; call(G.noise_269, undefined, t181323, uint32_t(3)); })))))}; invoke(t181311, NM(2), SITE(114909), t181312, uint32_t(3)); }); });
}
}
for (Walk t181324(listed({Value(0.0), Value(10.0)})); t181324.next();) { Value e_76955 = t181324.now();
{
(void)({ const Value t181325 = l_76951; ({ const Value t181326[] = {Value(({ double t181329 = (0.4 * num(({ const Value t181327[] = {Value(id_76945), add(Value((1742.0 + sg_76947)), e_76955), Value((num(zz_76948) / 70.0))}; call(G.noise_269, undefined, t181327, uint32_t(3)); }))); (t181329 + (((less(({ const Value t181328[] = {Value(id_76945), add(Value((1744.0 + sg_76947)), e_76955)}; call(G.hash_268, undefined, t181328, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76948)) / 62.0)); }))}; invoke(t181325, NM(2), SITE(114910), t181326, uint32_t(1)); }); });
{ double q2_76956 = 0.0;
for (; (q2_76956 < 6.0); (q2_76956 = (q2_76956 + 1.0))) {
(void)({ const Value t181331 = l_76951; ({ const Value t181332[] = {({ const Value t181333[] = {({ const Value t181334[] = {Value(id_76945), ({ Value t181335 = add(Value((1743.0 + sg_76947)), e_76955); add(t181335, Value(double(i32(q2_76956) & i32(3.0)))); }), Value(({ double t181336 = (num(zz_76948) / 31.0); (t181336 + (q2_76956 * 9.7)); }))}; call(G.noise_269, undefined, t181334, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t181333, uint32_t(3)); })}; invoke(t181331, NM(2), SITE(114911), t181332, uint32_t(1)); }); });
} }
}
}
return l_76951;
}
// height 81762
Value w12508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77043 = c[0]; Value z_77044 = c[1]; Value k_77045 = c[2]; 
Value w_77046 = get(self, NM(4), SITE(115049)); Value B0_77047 = ({ const Value t181494 = w_77046; ({ const Value t181495[] = {X_77043}; invoke(t181494, NM(658), SITE(115050), t181495, uint32_t(1)); }); }); Value dp_77048 = ({ const Value t181500 = ({ const Value t181496 = get(get(w_77046, NM(104), SITE(115051)), NM(64), SITE(115052)); !truthy(t181496) ? t181496 : Value(less(element(B0_77047, 2.0), Value(0.0), 1)); }); !truthy(t181500) ? t181500 : Value(({ bool t181499 = !!truthy(get(({ Value t181497 = get(self, NM(619), SITE(115053)); element(t181497, element(B0_77047, 0.0)); }), NM(64), SITE(115054))); !(t181499 == !!truthy(get(({ Value t181498 = get(self, NM(619), SITE(115055)); element(t181498, element(B0_77047, 1.0)); }), NM(64), SITE(115056)))); })); }); const Value t181509 = listOf((truthy(({ const Value t181508 = ({ const Value t181504 = get(get(w_77046, NM(104), SITE(115060)), NM(64), SITE(115061)); !truthy(t181504) ? t181504 : Value(less(z_77044, Value(1500.0), 1)); }); !truthy(t181508) ? t181508 : get(({ Value t181507 = get(self, NM(619), SITE(115062)); element(t181507, get(({ const Value t181505 = w_77046; ({ const Value t181506[] = {X_77043}; invoke(t181505, NM(455), SITE(115063), t181506, uint32_t(1)); }); }), NM(199), SITE(115064))); }), NM(64), SITE(115065)); })) ? ({ const Value t181501 = self; ({ const Value t181502[] = {X_77043}; invoke(t181501, NM(1194), SITE(115057), t181502, uint32_t(1)); }); }) : (truthy(dp_77048) ? (truthy(get(({ Value t181503 = get(self, NM(619), SITE(115058)); element(t181503, element(B0_77047, 0.0)); }), NM(64), SITE(115059))) ? listed({element(B0_77047, 1.0), element(B0_77047, 1.0), Value(0.0)}) : listed({element(B0_77047, 0.0), element(B0_77047, 0.0), Value(0.0)})) : B0_77047))); Value a2_77049 = element(t181509, 0.0); Value b_77050 = element(t181509, 1.0); Value t_77051 = element(t181509, 2.0); double r4_77052 = Jmin((num(z_77044) * 0.5), 2600.0); Value base11_77053 = (less(z_77044, Value(100.0), 0) ? ({ const Value t181510 = w_77046; ({ const Value t181511[] = {X_77043}; invoke(t181510, NM(42), SITE(115066), t181511, uint32_t(1)); }); }) : Value((num(({ Value t181519 = ({ Value t181516 = ({ const Value t181512 = w_77046; ({ const Value t181513[] = {Value((num(X_77043) - r4_77052))}; invoke(t181512, NM(42), SITE(115067), t181513, uint32_t(1)); }); }); add(t181516, ({ const Value t181514 = w_77046; ({ const Value t181515[] = {add(X_77043, Value(r4_77052))}; invoke(t181514, NM(42), SITE(115068), t181515, uint32_t(1)); }); })); }); add(t181519, Value((2.0 * num(({ const Value t181517 = w_77046; ({ const Value t181518[] = {X_77043}; invoke(t181517, NM(42), SITE(115069), t181518, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_77054 = ({ const Value t181520 = self; ({ const Value t181521[] = {a2_77049, X_77043, z_77044, base11_77053, k_77045}; invoke(t181520, NM(764), SITE(115070), t181521, uint32_t(5)); }); });
if (less(t_77051, Value(0.002), 1)) {
(void)(h4_77054 = ({ const Value t181522[] = {h4_77054, ({ const Value t181523 = self; ({ const Value t181524[] = {b_77050, X_77043, z_77044, base11_77053, k_77045}; invoke(t181523, NM(764), SITE(115071), t181524, uint32_t(5)); }); }), t_77051}; call(G.mix3_265, undefined, t181522, uint32_t(3)); }));
}
Value A3_77055 = element(get(self, NM(619), SITE(115072)), a2_77049); Value B14_77056 = element(get(self, NM(619), SITE(115073)), b_77050); Value sea_77057 = (truthy(({ const bool t181528 = equal(get(self, NM(3272), SITE(115077)), Value(false)); t181528 ? Value(t181528) : get(get(w_77046, NM(104), SITE(115078)), NM(64), SITE(115079)); })) ? ({ double t181525 = (truthy(get(A3_77055, NM(699), SITE(115074))) ? (1.0 - num(t_77051)) : 0.0); add(Value(t181525), (truthy(get(B14_77056, NM(699), SITE(115075))) ? t_77051 : Value(0.0))); }) : ({ const Value t181526 = self; ({ const Value t181527[] = {X_77043, z_77044}; invoke(t181526, NM(3273), SITE(115076), t181527, uint32_t(2)); }); }));
double water5_77058 = 0.0;
Value rv_77059 = ({ const Value t181529 = get(A3_77055, NM(676), SITE(115080)); truthy(t181529) ? t181529 : get(B14_77056, NM(676), SITE(115081)); });
if ((less(z_77044, Value(2600.0), 0) && !truthy(get(get(w_77046, NM(104), SITE(115082)), NM(1074), SITE(115083))))) {
{
Value road7_77060 = ({ const Value t181530 = w_77046; ({ const Value t181531[] = {X_77043}; invoke(t181530, NM(42), SITE(115084), t181531, uint32_t(1)); }); }); Value high4_77061 = (truthy(rv_77059) ? ({ const Value t181532[] = {Value((num(road7_77060) - num(({ const Value t181533 = get(rv_77059, NM(677), SITE(115085)); truthy(t181533) ? t181533 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t181532, uint32_t(3)); }) : Value(1.0)); double tw_77062 = (num(({ const Value t181534[] = {({ double t181535 = (truthy(get(A3_77055, NM(462), SITE(115086))) ? (1.0 - num(t_77051)) : 0.0); add(Value(t181535), (truthy(get(B14_77056, NM(462), SITE(115087))) ? t_77051 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t181534, uint32_t(3)); })) * num(high4_77061));
if (((tw_77062 > 0.0) && ({ Value t181536 = h4_77054; less(t181536, Value((num(road7_77060) - 2.0)), 0); }))) {
(void)(h4_77054 = Value(({ Value t181539 = h4_77054; Jmax(num(t181539), num(({ const Value t181537[] = {h4_77054, Value(({ double t181538 = (num(road7_77060) - 2.0); (t181538 - (num(z_77044) * 0.035)); })), Value(tw_77062)}; call(G.mix3_265, undefined, t181537, uint32_t(3)); }))); })));
}
Value own9_77063 = ({ double t181542 = (truthy(({ const Value t181540 = get(A3_77055, NM(674), SITE(115088)); truthy(t181540) ? t181540 : get(A3_77055, NM(3274), SITE(115089)); })) ? (1.0 - num(t_77051)) : 0.0); add(Value(t181542), (truthy(({ const Value t181541 = get(B14_77056, NM(674), SITE(115090)); truthy(t181541) ? t181541 : get(B14_77056, NM(3274), SITE(115091)); })) ? t_77051 : Value(0.0))); });
if (truthy(({ const Value t181544 = ({ const Value t181543 = rv_77059; !truthy(t181543) ? t181543 : Value(less(high4_77061, Value(0.0), 1)); }); !truthy(t181544) ? t181544 : Value(less(own9_77063, Value(0.5), 0)); }))) {
(void)(h4_77054 = Value(({ Value t181547 = h4_77054; Jmax(num(t181547), num(({ const Value t181545[] = {h4_77054, Value((num(road7_77060) - (Jmax(0.0, (num(z_77044) - 44.0)) * 0.4))), Value((num(high4_77061) * (1.0 - num(({ const Value t181546[] = {own9_77063, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t181546, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t181545, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_77059)) {
{
Value u_77064 = (truthy(get(A3_77055, NM(676), SITE(115093))) ? Value((truthy(get(B14_77056, NM(676), SITE(115092))) ? 1.0 : (1.0 - num(t_77051)))) : t_77051);
if (less(u_77064, Value(0.5), 0)) {
(void)(h4_77054 = ({ const Value t181548[] = {h4_77054, Value(({ Value t181551 = h4_77054; Jmax(num(t181551), ({ Value t181550 = add(get(rv_77059, NM(677), SITE(115094)), Value(3.0)); (num(t181550) - (9.0 * num(({ const Value t181549[] = {u_77064, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t181549, uint32_t(3)); })))); })); })), ({ const Value t181552[] = {u_77064, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t181552, uint32_t(3)); })}; call(G.mix3_265, undefined, t181548, uint32_t(3)); }));
}
double up6_77065 = ({ Value t181555 = add(get(rv_77059, NM(677), SITE(115095)), Value(0.5)); (num(t181555) - num(({ const Value t181553 = w_77046; ({ const Value t181554[] = {X_77043}; invoke(t181553, NM(42), SITE(115096), t181554, uint32_t(1)); }); }))); });
if ((up6_77065 > 0.0)) {
(void)(h4_77054 = ({ const Value t181556[] = {h4_77054, Value(({ Value t181560 = h4_77054; Jmin(num(t181560), num(({ Value t181559 = add(({ const Value t181557 = w_77046; ({ const Value t181558[] = {X_77043}; invoke(t181557, NM(42), SITE(115097), t181558, uint32_t(1)); }); }), Value(2.0)); add(t181559, Value((num(z_77044) * 0.025))); }))); })), ({ const Value t181561[] = {Value(up6_77065), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t181561, uint32_t(3)); })}; call(G.mix3_265, undefined, t181556, uint32_t(3)); }));
}
if (truthy(({ const Value t181562 = get(rv_77059, NM(677), SITE(115098)); !truthy(t181562) ? t181562 : Value((up6_77065 > (-7.0))); }))) {
(void)(h4_77054 = Value(({ Value t181569 = h4_77054; Jmax(num(t181569), num(({ const Value t181563[] = {h4_77054, Value(({ Value t181567 = add(get(rv_77059, NM(677), SITE(115099)), Value(0.8)); (num(t181567) - (1.6 * Jmax(0.0, ({ double t181566 = (((-up6_77065) - 0.5) - (num(z_77044) * 0.008)); (t181566 - (0.7 * num(({ const Value t181564[] = {get(w_77046, NM(516), SITE(115100)), Value(1710.0), Value(({ double t181565 = (num(X_77043) / 90.0); (t181565 + (num(z_77044) * 0.01)); }))}; call(G.noise_269, undefined, t181564, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t181568[] = {Value(up6_77065), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t181568, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t181563, uint32_t(3)); }))); })));
}
return listed({h4_77054, Value((((({ Value t181570 = h4_77054; less(t181570, get(rv_77059, NM(677), SITE(115101)), 0); }) && less(u_77064, Value(0.36), 1)) && (up6_77065 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_77057, Value(0.02), 1)) {
{
Value cliff_77066 = ({ double t181571 = (truthy(get(A3_77055, NM(3275), SITE(115102))) ? (1.0 - num(t_77051)) : 0.0); add(Value(t181571), (truthy(get(B14_77056, NM(3275), SITE(115103))) ? t_77051 : Value(0.0))); }); Value shore6_77067 = (truthy(({ const Value t181575 = get(A3_77055, NM(90), SITE(115105)); truthy(t181575) ? t181575 : get(B14_77056, NM(90), SITE(115106)); })) ? Value(120.0) : ({ const Value t181572[] = {Value((110.0 + (90.0 * num(({ const Value t181573[] = {get(w_77046, NM(516), SITE(115104)), Value(620.0), Value((num(X_77043) / 900.0))}; call(G.noise_269, undefined, t181573, uint32_t(3)); }))))), Value(46.0), ({ const Value t181574[] = {cliff_77066, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t181574, uint32_t(3)); })}; call(G.mix3_265, undefined, t181572, uint32_t(3)); }));
if (less(sea_77057, Value(0.5), 1)) {
(void)(water5_77058 = 1.0);
}
if (less(z_77044, Value((num(shore6_77067) - 20.0)), 1)) {
{
Value wind_77068 = ({ const Value t181576[] = {z_77044, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t181576, uint32_t(3)); }); double cape2_77069 = ({ double t181589 = ({ double t181583 = (num(({ const Value t181577[] = {get(w_77046, NM(516), SITE(115107)), add(k_77045, Value(200.0)), Value(({ double t181581 = (num(X_77043) / ((num(z_77044) * 0.55) + 500.0)); (t181581 + ({ double t181580 = (num(wind_77068) * 0.45); (t181580 * num(({ const Value t181578[] = {get(w_77046, NM(516), SITE(115108)), Value(629.0), Value(({ double t181579 = (num(z_77044) / 520.0); (t181579 + (num(X_77043) / 2600.0)); }))}; call(G.noise_269, undefined, t181578, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t181577, uint32_t(3)); })) - 0.28); (t181583 + (0.1 * num(({ const Value t181582[] = {get(w_77046, NM(516), SITE(115109)), add(k_77045, Value(240.0)), Value((num(X_77043) / ((num(z_77044) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t181582, uint32_t(3)); })))); }); (t181589 + (num(wind_77068) * ({ double t181588 = (0.16 * num(({ const Value t181584[] = {get(w_77046, NM(516), SITE(115110)), Value(631.0), Value(({ double t181585 = (num(z_77044) / 170.0); (t181585 + (num(X_77043) / 410.0)); }))}; call(G.noise_269, undefined, t181584, uint32_t(3)); }))); (t181588 + (0.08 * num(({ const Value t181586[] = {get(w_77046, NM(516), SITE(115111)), Value(632.0), Value(({ double t181587 = (num(z_77044) / 61.0); (t181587 - (num(X_77043) / 130.0)); }))}; call(G.noise_269, undefined, t181586, uint32_t(3)); })))); }))); }); double H7_77070 = ((cape2_77069 > 0.0) ? ({ double t181594 = ({ double t181593 = ((1.0 - std::exp(((-cape2_77069) * 2.6))) * num(({ const Value t181590[] = {Value((truthy(({ const Value t181591 = get(A3_77055, NM(90), SITE(115112)); truthy(t181591) ? t181591 : get(B14_77056, NM(90), SITE(115113)); })) ? (3.0 + (num(z_77044) * 0.0022)) : (22.0 + (num(z_77044) * 0.035)))), Value((60.0 + (num(z_77044) * 0.085))), ({ const Value t181592[] = {cliff_77066, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181592, uint32_t(3)); })}; call(G.mix3_265, undefined, t181590, uint32_t(3)); }))); (t181593 * (less(z_77044, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t181594 * (less(z_77044, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_77054 = ({ const Value t181595[] = {h4_77054, Value(H7_77070), Value(({ Value t181598 = ({ const Value t181596[] = {sea_77057, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t181596, uint32_t(3)); }); (num(t181598) * num(({ const Value t181597[] = {Value((num(z_77044) - num(shore6_77067))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t181597, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181595, uint32_t(3)); }));
}
}
if (truthy(({ const bool t181600 = less(z_77044, Value(200.0), 0); !t181600 ? Value(t181600) : ({ const Value t181599 = get(A3_77055, NM(90), SITE(115114)); truthy(t181599) ? t181599 : get(B14_77056, NM(90), SITE(115115)); }); }))) {
{
double D11_77071 = ({ Value t181604 = ({ const Value t181601 = self; ({ const Value t181602[] = {X_77043}; invoke(t181601, NM(90), SITE(115116), t181602, uint32_t(1)); }); }); (num(t181604) * num(({ const Value t181603[] = {sea_77057, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181603, uint32_t(3)); }))); });
if (less(z_77044, Value(120.0), 1)) {
{
(void)(h4_77054 = ({ const Value t181605[] = {h4_77054, ({ Value t181608 = ({ const Value t181606 = get(A3_77055, NM(90), SITE(115117)); truthy(t181606) ? t181606 : get(B14_77056, NM(90), SITE(115118)); }); add(t181608, Value((0.25 * num(({ const Value t181607[] = {get(w_77046, NM(516), SITE(115119)), Value(626.0), Value((num(X_77043) / 160.0))}; call(G.noise_269, undefined, t181607, uint32_t(3)); }))))); }), Value(D11_77071)}; call(G.mix3_265, undefined, t181605, uint32_t(3)); }));
if ((D11_77071 > 0.3)) {
(void)(water5_77058 = 0.0);
}
}
} else {
(void)(h4_77054 = ({ const Value t181609[] = {h4_77054, Value(({ Value t181613 = h4_77054; Jmin(num(t181613), num(({ Value t181612 = ({ const Value t181610[] = {Value(Jmax(2.4, (num(base11_77053) - 3.3))), Value(2.6), Value(D11_77071)}; call(G.mix3_265, undefined, t181610, uint32_t(3)); }); add(t181612, Value((0.5 * num(({ const Value t181611[] = {get(w_77046, NM(516), SITE(115120)), Value(627.0), add(Value((num(X_77043) / 60.0)), k_77045)}; call(G.noise_269, undefined, t181611, uint32_t(3)); }))))); }))); })), Value(({ Value t181616 = ({ const Value t181614[] = {sea_77057, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181614, uint32_t(3)); }); (num(t181616) * num(({ const Value t181615[] = {z_77044, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t181615, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181609, uint32_t(3)); }));
}
}
}
if ((less(h4_77054, Value(0.0), 0) && less(z_77044, Value((num(shore6_77067) - 20.0)), 1))) {
(void)(water5_77058 = 1.0);
}
}
} else {
(void)(h4_77054 = ({ const Value t181617 = get(self, NM(561), SITE(115121)); ({ const Value t181618[] = {X_77043, z_77044, Value(Jmax(num(h4_77054), 1.0))}; invoke(t181617, NM(611), SITE(115122), t181618, uint32_t(3)); }); }));
}
return listed({Value(({ Value t181623 = ({ const Value t181619 = self; ({ const Value t181620[] = {X_77043, z_77044, h4_77054}; invoke(t181619, NM(569), SITE(115123), t181620, uint32_t(3)); }); }); (num(t181623) - num(({ const Value t181621 = self; ({ const Value t181622[] = {X_77043, z_77044}; invoke(t181621, NM(531), SITE(115124), t181622, uint32_t(2)); }); }))); })), Value(water5_77058)});
}
// function 87908
Value w12623(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77891 = c.fn->held_()[0]; const Value K2_77890 = c.fn->held_()[1];  Value q2_77900 = c[0]; 
return Value(Jmax(4.0, ({ Value t183643 = element(q2_77900, 1.0); (num(t183643) - ({ double t183642 = ({ double t183641 = (14.0 + (56.0 * num(({ const Value t183640[] = {get(i_77891, NM(516), SITE(116326)), Value(Jround(num(element(q2_77900, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t183640, uint32_t(3)); })))); (t183641 * num(get(K2_77890, NM(559), SITE(116327)))); }); (t183642 * ((std::fabs(num(element(q2_77900, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// lift 88033
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78010 = c[0]; Value i_78011 = c[1]; Value from4_78012 = c[2]; Value to2_78013 = c[3]; 
const Value t183814 = K2_78010; needObject(t183814); Value c2_78014 = get(t183814, NM(186), SITE(116453)); Value css12_78015 = get(t183814, NM(479), SITE(116454)); Value L5_78016 = get(t183814, NM(207), SITE(116455)); Value R6_78017 = ({ const Value t183815[] = {K2_78010, i_78011}; call(G.ropeOf_2750, undefined, t183815, uint32_t(2)); }); Value cols3_78018 = ({ const Value t183816 = K2_78010; ({ const Value t183817[] = {({ const Value t183818 = K2_78010; ({ const Value t183819[] = {({ const Value t183820 = get(K2_78010, NM(207), SITE(116456)); ({ const Value t183821[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183820, NM(193), SITE(116457), t183821, uint32_t(1)); }); }), get(get(K2_78010, NM(207), SITE(116458)), NM(104), SITE(116459)), Value((0.4 * num(get(get(K2_78010, NM(207), SITE(116460)), NM(65), SITE(116461)))))}; invoke(t183818, NM(480), SITE(116462), t183819, uint32_t(3)); }); })}; invoke(t183816, NM(479), SITE(116463), t183817, uint32_t(1)); }); });
if ((({ double t183831 = ({ Value t183830 = ({ const Value t183822 = K2_78010; ({ const Value t183823[] = {({ const Value t183824 = R6_78017; ({ const Value t183825[] = {to2_78013}; invoke(t183824, NM(481), SITE(116464), t183825, uint32_t(1)); }); }), to2_78013}; invoke(t183822, NM(523), SITE(116465), t183823, uint32_t(2)); }); }); Jmin(num(t183830), num(({ const Value t183826 = K2_78010; ({ const Value t183827[] = {({ const Value t183828 = R6_78017; ({ const Value t183829[] = {from4_78012}; invoke(t183828, NM(481), SITE(116466), t183829, uint32_t(1)); }); }), from4_78012}; invoke(t183826, NM(523), SITE(116467), t183827, uint32_t(2)); }); }))); }); less(Value(t183831), add(get(K2_78010, NM(526), SITE(116468)), Value(90.0)), 1); }) || ({ double t183841 = ({ Value t183840 = ({ const Value t183832 = K2_78010; ({ const Value t183833[] = {({ const Value t183834 = R6_78017; ({ const Value t183835[] = {to2_78013}; invoke(t183834, NM(481), SITE(116469), t183835, uint32_t(1)); }); }), to2_78013}; invoke(t183832, NM(523), SITE(116470), t183833, uint32_t(2)); }); }); Jmax(num(t183840), num(({ const Value t183836 = K2_78010; ({ const Value t183837[] = {({ const Value t183838 = R6_78017; ({ const Value t183839[] = {from4_78012}; invoke(t183838, NM(481), SITE(116471), t183839, uint32_t(1)); }); }), from4_78012}; invoke(t183836, NM(523), SITE(116472), t183837, uint32_t(2)); }); }))); }); (t183841 < (num(get(get(K2_78010, NM(488), SITE(116473)), NM(7), SITE(116474))) - 90.0)); }))) {
return undefined;
}
for (Walk t183842(listed({Value(3.4), Value((-3.4))})); t183842.next();) { Value d_78020 = t183842.now();
{
(void)({ const Value t183843 = c2_78014; invoke(t183843, NM(119), SITE(116475), nullptr, uint32_t(0)); });
double n3_78021 = 22.0;
{ double e_78022 = 0.0;
for (; (e_78022 <= n3_78021); (e_78022 = (e_78022 + 1.0))) {
{
Value z_78023 = add(from4_78012, Value(({ double t183845 = (num(to2_78013) - num(from4_78012)); (t183845 * Jpow((e_78022 / n3_78021), 1.6)); })));
(void)({ const Value t183846 = c2_78014; const Value t183847 = element(t183846, (truthy(e_78022) ? TX(257) : TX(258))); ({ const Value t183848[] = {({ const Value t183849 = K2_78010; ({ const Value t183850[] = {add(({ const Value t183851 = R6_78017; ({ const Value t183852[] = {z_78023}; invoke(t183851, NM(481), SITE(116476), t183852, uint32_t(1)); }); }), d_78020), z_78023}; invoke(t183849, NM(523), SITE(116477), t183850, uint32_t(2)); }); }), ({ const Value t183853 = K2_78010; ({ const Value t183854[] = {({ const Value t183855 = R6_78017; ({ const Value t183856[] = {z_78023}; invoke(t183855, NM(8), SITE(116478), t183856, uint32_t(1)); }); }), z_78023}; invoke(t183853, NM(524), SITE(116479), t183854, uint32_t(2)); }); })}; call(t183847, t183846, t183848, uint32_t(2)); }); });
}
} }
(void)({ const Value t183857 = cols3_78018; set(c2_78014, NM(289), t183857, SITE(116480)); t183857; });
(void)({ const double t183858 = (less(from4_78012, Value(100.0), 0) ? 1.1 : 0.8); set(c2_78014, NM(290), Value(t183858), SITE(116481)); t183858; });
(void)({ const Value t183859 = c2_78014; invoke(t183859, NM(291), SITE(116482), nullptr, uint32_t(0)); });
}
}
Value draw5_78019 = Value(array());
for (Walk t183860(G.TOWERS_2749); t183860.next();) { const Value t183861 = listOf(t183860.now()); Value z_78024 = element(t183861, 0.0); Value h4_78025 = element(t183861, 1.0);
if ((less(z_78024, from4_78012, 3) && less(z_78024, to2_78013, 0))) {
(void)({ const Value t183862 = draw5_78019; ({ const Value t183863[] = {listed({z_78024, Value(0.0), h4_78025})}; invoke(t183862, NM(2), SITE(116483), t183863, uint32_t(1)); }); });
}
}
if (((less(get(K2_78010, NM(633), SITE(116484)), Value(7.6), 1) && less(get(K2_78010, NM(633), SITE(116485)), Value(22.5), 0)) && less(get(get(K2_78010, NM(504), SITE(116486)), NM(505), SITE(116487)), Value(19.0), 0))) {
{
double len3_78026 = 936.0; double gap3_78027 = 62.0; double go4_78028 = (num(get(K2_78010, NM(507), SITE(116488))) * 5.0);
for (Walk t183864(listed({Value(1.0), Value((-1.0))})); t183864.next();) { Value d_78029 = t183864.now();
{ double e_78030 = 0.0;
for (; (e_78030 < std::ceil((len3_78026 / gap3_78027))); (e_78030 = (e_78030 + 1.0))) {
{
double u_78031 = Jmod((Jmod(({ double t183867 = ({ double t183866 = (e_78030 * gap3_78027); (t183866 + (go4_78028 * num(d_78029))); }); (t183867 + (less(d_78029, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_78026) + len3_78026), len3_78026); double z_78032 = (4.0 + u_78031);
if (((less(Value(z_78032), from4_78012, 3) && less(Value(z_78032), to2_78013, 0)) && (z_78032 > 11.0))) {
(void)({ const Value t183868 = draw5_78019; ({ const Value t183869[] = {listed({Value(z_78032), d_78029, Value(e_78030)})}; invoke(t183868, NM(2), SITE(116489), t183869, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183870(({ const Value t183872 = draw5_78019; ({ const Value t183873[] = {Value(function(w12652, "", 2, {}, 2))}; invoke(t183872, NM(78), SITE(116490), t183873, uint32_t(1)); }); })); t183870.next();) { const Value t183871 = listOf(t183870.now()); Value z_78035 = element(t183871, 0.0); Value d_78036 = element(t183871, 1.0); Value e_78037 = element(t183871, 2.0);
{
double m3_78038 = ({ Value t183874 = get(K2_78010, NM(116), SITE(116491)); (num(t183874) / num(add(z_78035, get(K2_78010, NM(517), SITE(116492))))); }); Value mat5_78039 = ({ const Value t183875[] = {K2_78010, Value(Jmax(num(z_78035), 60.0))}; call(G.matAt2_2738, undefined, t183875, uint32_t(2)); }); Value X_78040 = ({ Value t183878 = ({ const Value t183876 = R6_78017; ({ const Value t183877[] = {z_78035}; invoke(t183876, NM(481), SITE(116493), t183877, uint32_t(1)); }); }); add(t183878, Value((num(d_78036) * 3.4))); }); Value P15_78041 = f419(K2_78010, made(SHAPE(76), {({ const Value t183879 = K2_78010; ({ const Value t183880[] = {X_78040, z_78035}; invoke(t183879, NM(523), SITE(116494), t183880, uint32_t(2)); }); }), ({ const Value t183881 = K2_78010; ({ const Value t183882[] = {(truthy(d_78036) ? ({ const Value t183883 = R6_78017; ({ const Value t183884[] = {z_78035}; invoke(t183883, NM(8), SITE(116495), t183884, uint32_t(1)); }); }) : ({ const Value t183885 = get(K2_78010, NM(104), SITE(116496)); ({ const Value t183886[] = {X_78040, z_78035}; invoke(t183885, NM(81), SITE(116497), t183886, uint32_t(2)); }); })), z_78035}; invoke(t183881, NM(524), SITE(116498), t183882, uint32_t(2)); }); }), Value(m3_78038), mat5_78039, ({ const Value t183887[] = {({ const Value t183888 = K2_78010; ({ const Value t183889[] = {get(K2_78010, NM(49), SITE(116499)), get(L5_78016, NM(506), SITE(116500)), ({ const Value t183890 = K2_78010; ({ const Value t183891[] = {Value(Jmax(num(z_78035), 60.0))}; invoke(t183890, NM(519), SITE(116501), t183891, uint32_t(1)); }); })}; invoke(t183888, NM(480), SITE(116502), t183889, uint32_t(3)); }); }), Value(0.7)}; call(css12_78015, undefined, t183887, uint32_t(2)); }), Value(function(w12653, "r", 1, {i_78011, e_78037}, 2))}), undefined);
if (!truthy(d_78036)) {
{
(void)({ const Value t183892 = P15_78041; ({ const Value t183893[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_78037, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183892, NM(496), SITE(116503), t183893, uint32_t(6)); }); });
(void)({ const Value t183894 = P15_78041; ({ const Value t183895[] = {Value((-4.4)), Value((num(e_78037) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183894, NM(488), SITE(116504), t183895, uint32_t(5)); }); });
for (Walk t183896(listed({Value((-3.4)), Value(3.4)})); t183896.next();) { Value q3_78044 = t183896.now();
(void)({ const Value t183897 = P15_78041; ({ const Value t183898[] = {Value((num(q3_78044) - 1.1)), Value((num(e_78037) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183897, NM(488), SITE(116505), t183898, uint32_t(5)); }); });
}
(void)({ const Value t183899 = P15_78041; ({ const Value t183900[] = {Value(0.0), add(e_78037, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183899, NM(133), SITE(116506), t183900, uint32_t(5)); }); });
continue;
}
}
Value q2_78042 = ({ Value t183902 = G.TINT_2735; element(t183902, Jmod(num(({ Value t183901 = get(i_78011, NM(516), SITE(116507)); add(t183901, Value((truthy(Jmod(num(e_78037), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183903 = P15_78041; ({ const Value t183904[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_78038)))}; invoke(t183903, NM(210), SITE(116508), t183904, uint32_t(3)); }); });
(void)({ const Value t183905 = P15_78041; ({ const Value t183906[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_78042}; invoke(t183905, NM(487), SITE(116509), t183906, uint32_t(2)); }); });
(void)({ const Value t183907 = P15_78041; ({ const Value t183908[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183909[] = {({ const Value t183910 = K2_78010; ({ const Value t183911[] = {({ const Value t183912 = K2_78010; ({ const Value t183913[] = {({ const Value t183914 = L5_78016; ({ const Value t183915[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183914, NM(193), SITE(116510), t183915, uint32_t(1)); }); }), get(L5_78016, NM(506), SITE(116511)), Value(0.3)}; invoke(t183912, NM(480), SITE(116512), t183913, uint32_t(3)); }); }), G.WARM3_1031, Value((0.55 * num(({ const Value t183916 = L5_78016; ({ const Value t183917[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183916, NM(220), SITE(116513), t183917, uint32_t(4)); }); }))))}; invoke(t183910, NM(480), SITE(116514), t183911, uint32_t(3)); }); })}; call(css12_78015, undefined, t183909, uint32_t(1)); })}; invoke(t183907, NM(487), SITE(116515), t183908, uint32_t(2)); }); });
if ((m3_78038 > 5.0)) {
{
{ double u_78045 = 0.0;
for (; (u_78045 < 3.0); (u_78045 = (u_78045 + 1.0))) {
if (less(({ const Value t183919[] = {get(i_78011, NM(516), SITE(116516)), e_78037, Value(u_78045)}; call(G.hash_268, undefined, t183919, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183920 = P15_78041; ({ const Value t183921[] = {Value(((-0.62) + (u_78045 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183920, NM(349), SITE(116517), t183921, uint32_t(5)); }); });
(void)({ const Value t183922 = P15_78041; ({ const Value t183923[] = {Value(((-0.84) + (u_78045 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183925 = G.SUITS__2752; element(t183925, Jmod(({ double t183924 = (num(e_78037) * 3.0); (t183924 + u_78045); }), 6.0)); }), Value(false)}; invoke(t183922, NM(488), SITE(116518), t183923, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183926 = P15_78041; ({ const Value t183927[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_78041, NM(190), SITE(116519)), Value(1.0)}; invoke(t183926, NM(210), SITE(116520), t183927, uint32_t(3)); }); });
if (truthy(({ const Value t183928[] = {K2_78010}; call(G.snowy_2740, undefined, t183928, uint32_t(1)); }))) {
(void)({ const Value t183929 = P15_78041; ({ const Value t183930[] = {({ const Value t183931 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183932[] = {Value(function(w12654, "", 1, {}, 2))}; invoke(t183931, NM(16), SITE(116521), t183932, uint32_t(1)); }); }), ({ Value t183933 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183933, Jmod(num(e_78037), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_78038)))}; invoke(t183929, NM(210), SITE(116522), t183930, uint32_t(3)); }); });
} else {
if (less(({ const Value t183934[] = {get(i_78011, NM(516), SITE(116523)), e_78037, Value(9.0)}; call(G.hash_268, undefined, t183934, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t183935(listed({Value((-0.45)), Value(0.45)})); t183935.next();) { Value a2_78047 = t183935.now();
(void)({ const Value t183936 = P15_78041; ({ const Value t183937[] = {a2_78047, Value((-3.3)), Value(0.33), null}; invoke(t183936, NM(349), SITE(116524), t183937, uint32_t(4)); }); });
}
(void)({ const Value t183938 = P15_78041; ({ const Value t183939[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t183938, NM(210), SITE(116525), t183939, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// runOf 88084
Value w12655(const Call& c) { (void)c;     Value i_78048 = c[0]; 
double d_78049 = (truthy(double(i32(num(get(i_78048, NM(516), SITE(116527)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_78050 = get(i_78048, NM(516), SITE(116528));
return made(SHAPE(1895), {Value(function(w12656, "X", 1, {i_78048, Value(d_78049), sd_78050}, 2)), Value(function(w12657, "w", 1, {sd_78050}, 2))});
}
// glacier 88427
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value X_78225 = c[0]; Value z_78226 = c[1]; Value base11_78227 = c[2]; Value k_78228 = c[3]; Value sd_78229 = c[4]; 
double off3_78230 = Jmax(0.0, (num(z_78226) - 36.0)); Value R6_78231 = ({ const Value t184416[] = {sd_78229, add(Value(1430.0), k_78228), Value((num(X_78225) / ((num(z_78226) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t184416, uint32_t(3)); }); Value q2_78232 = ({ const Value t184417[] = {sd_78229, add(Value(1440.0), k_78228), Value((num(X_78225) / ((num(z_78226) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t184417, uint32_t(3)); });
if (less(z_78226, Value(620.0), 0)) {
return Value(({ Value t184420 = ({ Value t184418 = add(base11_78227, Value((off3_78230 * (0.02 + (0.05 * num(R6_78231)))))); add(t184418, Value(((1.0 + (off3_78230 * 0.012)) * num(q2_78232)))); }); (num(t184420) - (2.0 * num(({ const Value t184419[] = {Value(off3_78230), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184419, uint32_t(3)); })))); }));
}
return ({ Value t184421 = add(base11_78227, Value((less(z_78226, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_78231))) : (96.0 + (84.0 * num(R6_78231)))))); add(t184421, Value((9.0 * num(q2_78232)))); });
}
// snowy3 89033
Value w12766(const Call& c) { (void)c;     Value K2_78466 = c[0]; 
return Value(less(get(K2_78466, NM(559), SITE(117097)), Value(0.4), 1));
}
// cowfight 89294
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78632 = c[0]; Value q2_78633 = c[1]; Value T6_78634 = c[2]; 
if (!truthy(({ const Value t185179[] = {K2_78632}; call(G.out4_2811, undefined, t185179, uint32_t(1)); }))) {
return undefined;
}
Value P15_78635 = f419(K2_78632, T6_78634, undefined); double u_78636 = (0.5 * std::sin((num(get(K2_78632, NM(507), SITE(117295))) * 0.5)));
(void)({ const Value t185180 = K2_78632; ({ const Value t185181[] = {TX(909), Value(((num(get(q2_78633, NM(103), SITE(117296))) - 1.2) + u_78636)), get(q2_78633, NM(522), SITE(117297)), made(SHAPE(482), {Value(1.0), Value((num(get(K2_78632, NM(507), SITE(117298))) * 0.8)), TX(12472), get(K2_78632, NM(507), SITE(117299))})}; invoke(t185180, NM(1161), SITE(117300), t185181, uint32_t(4)); }); });
(void)({ const Value t185182 = K2_78632; ({ const Value t185183[] = {TX(909), add(add(get(q2_78633, NM(103), SITE(117301)), Value(1.9)), Value(u_78636)), get(q2_78633, NM(522), SITE(117302)), made(SHAPE(482), {Value((-1.0)), Value((num(get(K2_78632, NM(507), SITE(117303))) * 0.8)), TX(12473), get(K2_78632, NM(507), SITE(117304))})}; invoke(t185182, NM(1161), SITE(117305), t185183, uint32_t(4)); }); });
(void)({ const Value t185184 = P15_78635; ({ const Value t185185[] = {({ Arr* t185186 = array(3); t185186->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t185186->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t185186, ({ const Value t185187 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t185188[] = {Value(function(w12795, "", 1, {}, 2))}; invoke(t185187, NM(16), SITE(117306), t185188, uint32_t(1)); }); })); Value{t185186}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t185184, NM(210), SITE(117307), t185185, uint32_t(3)); }); });
{ double e_78638 = 0.0;
for (; (e_78638 < 10.0); (e_78638 = (e_78638 + 1.0))) {
(void)({ const Value t185190[] = {K2_78632, q2_78633, Value(((e_78638 < 5.0) ? ((-10.4) + (e_78638 * 1.1)) : (1.0 + (e_78638 * 1.05)))), made(SHAPE(1904), {Value(((e_78638 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78638, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78638)}; call(G.one6_2814, undefined, t185190, uint32_t(5)); });
} }
return undefined;
}
// loads 89809
Value w12840(const Call& c) { (void)c;     Value k_78815 = c[0]; Value e_78816 = c[1]; 
return element((less(get(e_78816, NM(559), SITE(117511)), Value(0.3), 1) ? made(SHAPE(1920), {listed({listed({listed({TX(1081), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(1.0)}), listed({TX(699), Value((truthy(get(e_78816, NM(1523), SITE(117509))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1081), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1081), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12492), Value(0.6)}), listed({TX(699), Value((truthy(get(e_78816, NM(1523), SITE(117510))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1081), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1081), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1081), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1081), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1081), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1081), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1921), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.6)}), listed({TX(12494), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12494), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12493), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78815);
}
// lines 89968
Value w12860(const Call& c) { (void)c;   const Value c2_78870 = c.fn->held_()[0]; const Value X_78871 = c.fn->held_()[1]; const Value Y_78872 = c.fn->held_()[2]; const Value ink2_78868 = c.fn->held_()[3]; const Value x_78865 = c.fn->held_()[4]; const Value m3_78867 = c.fn->held_()[5]; const Value dir_78869 = c.fn->held_()[6]; const Value y_78866 = c.fn->held_()[7];  Value l_78879 = c[0]; Value col_78880 = c[1]; Value w_78881 = c[2]; 
(void)({ const Value t185746 = c2_78870; invoke(t185746, NM(119), SITE(117645), nullptr, uint32_t(0)); });
for (Walk t185747(l_78879); t185747.next();) { Value q2_78883 = t185747.now();
{ double i_78884 = 0.0;
for (; ({ double t185749 = i_78884; less(Value(t185749), lengthOf(q2_78883, SITE(117646)), 0); }); (i_78884 = (i_78884 + 1.0))) {
(void)({ const Value t185750 = c2_78870; const Value t185751 = element(t185750, (truthy(i_78884) ? TX(257) : TX(258))); ({ const Value t185752[] = {f12857(element(element(q2_78883, i_78884), 0.0), x_78865, m3_78867, dir_78869), Value(f12858(element(element(q2_78883, i_78884), 1.0), y_78866, m3_78867))}; call(t185751, t185750, t185752, uint32_t(2)); }); });
} }
}
(void)({ const Value t185754 = ({ const Value t185753 = col_78880; truthy(t185753) ? t185753 : ink2_78868; }); set(c2_78870, NM(289), t185754, SITE(117647)); t185754; });
Value o_78882 = get(c2_78870, NM(290), SITE(117648));
(void)({ const Value t185756 = ({ const Value t185755 = w_78881; truthy(t185755) ? t185755 : o_78882; }); set(c2_78870, NM(290), t185756, SITE(117649)); t185756; });
(void)({ const Value t185757 = c2_78870; invoke(t185757, NM(291), SITE(117650), nullptr, uint32_t(0)); });
(void)({ const Value t185758 = o_78882; set(c2_78870, NM(290), t185758, SITE(117651)); t185758; });
return undefined;
}
// cars 90564
Value w12904(const Call& c) { (void)c;     Value K2_79091 = c[0]; Value i_79092 = c[1]; Value z_79093 = c[2]; Value list5_79094 = c[3]; 
for (Walk t186058(list5_79094); t186058.next();) { const Value t186059 = listOf(t186058.now()); Value x_79095 = element(t186059, 0.0); Value k_79096 = element(t186059, 1.0); Value col_79097 = element(t186059, 2.0); Value dir_79098 = element(t186059, 3.0);
(void)({ const Value t186060 = K2_79091; ({ const Value t186061[] = {made(SHAPE(521), {k_79096, add(get(i_79092, NM(103), SITE(117765)), x_79095), ({ const Value t186062 = dir_79098; truthy(t186062) ? t186062 : Value(1.0); }), Value(0.0), Value(5.0), col_79097, Value(0.0), Value(1.0), Value(true)}), z_79093, Value(function(w12905, "", 1, {K2_79091, z_79093}, 2))}; invoke(t186060, NM(1604), SITE(117766), t186061, uint32_t(3)); }); });
}
return undefined;
}
// dip 93194
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value z_80149 = c[0]; 
return Value((232.0 * num(({ const Value t188894[] = {z_80149, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188894, uint32_t(3)); }))));
}
// dusk4 93511
Value w13133(const Call& c) { (void)c;     Value e_80188 = c[0]; 
return Value(less(get(e_80188, NM(65), SITE(119579)), Value(0.45), 1));
}
// liner 93798
Value w13162(const Call& c) { (void)c;     Value P15_80322 = c[0]; Value a2_80323 = c[1]; Value b_80324 = c[2]; Value len3_80325 = c[3]; Value q2_80326 = c[4]; Value s2_80327 = c[5]; Value t189144 = c[6]; if (t189144.undef()) t189144 = Value(object()); Value o_80328 = t189144; 
double h4_80329 = (num(len3_80325) * 0.094); Value W9_80330 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_80331 = add(b_80324, Value((num(len3_80325) * 0.075)));
(void)({ const Value t189145 = P15_80322; ({ const Value t189146[] = {listed({listed({a2_80323, add(y_80331, Value((h4_80329 * 0.5)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.035))), add(y_80331, Value((h4_80329 * 0.12)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.11))), y_80331}), listed({add(a2_80323, Value((num(len3_80325) * 0.7))), y_80331}), listed({add(a2_80323, len3_80325), add(y_80331, Value((h4_80329 * 0.72)))}), listed({add(a2_80323, len3_80325), add(y_80331, Value((h4_80329 * 0.86)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.8))), add(y_80331, Value(h4_80329))}), listed({add(a2_80323, Value((num(len3_80325) * 0.1))), add(y_80331, Value(h4_80329))}), listed({add(a2_80323, Value((num(len3_80325) * 0.035))), add(y_80331, Value((h4_80329 * 0.8)))})}), W9_80330}; invoke(t189145, NM(487), SITE(119706), t189146, uint32_t(2)); }); });
(void)({ const Value t189147 = P15_80322; ({ const Value t189148[] = {listed({listed({add(a2_80323, Value((num(len3_80325) * 0.11))), y_80331}), listed({add(a2_80323, Value((num(len3_80325) * 0.7))), y_80331}), listed({add(a2_80323, len3_80325), add(y_80331, Value((h4_80329 * 0.72)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.7))), add(y_80331, Value((h4_80329 * 0.36)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.035))), add(y_80331, Value((h4_80329 * 0.36)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.035))), add(y_80331, Value((h4_80329 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t189147, NM(487), SITE(119707), t189148, uint32_t(3)); }); });
(void)({ const Value t189149 = P15_80322; ({ const Value t189150[] = {listed({listed({add(a2_80323, Value((num(len3_80325) * 0.83))), add(y_80331, Value((h4_80329 * 0.9)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.93))), add(y_80331, Value((h4_80329 * 2.75)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.99))), add(y_80331, Value((h4_80329 * 2.75)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.975))), add(y_80331, Value((h4_80329 * 0.85)))})}), q2_80326}; invoke(t189149, NM(487), SITE(119708), t189150, uint32_t(2)); }); });
(void)({ const Value t189151 = P15_80322; ({ const Value t189152[] = {listed({listed({add(a2_80323, Value((num(len3_80325) * 0.87))), add(y_80331, Value((h4_80329 * 0.8)))}), listed({add(a2_80323, Value((num(len3_80325) * 1.0))), add(y_80331, Value((h4_80329 * 1.05)))}), listed({add(a2_80323, Value((num(len3_80325) * 1.03))), add(y_80331, Value((h4_80329 * 1.0)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.95))), add(y_80331, Value((h4_80329 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t189151, NM(487), SITE(119709), t189152, uint32_t(2)); }); });
(void)({ const Value t189153 = P15_80322; ({ const Value t189154[] = {listed({listed({add(a2_80323, Value((num(len3_80325) * 0.36))), add(y_80331, Value((h4_80329 * 0.3)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.5))), Value((num(y_80331) - (h4_80329 * 0.1)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.62))), add(y_80331, Value((h4_80329 * 0.06)))}), listed({add(a2_80323, Value((num(len3_80325) * 0.56))), add(y_80331, Value((h4_80329 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t189153, NM(487), SITE(119710), t189154, uint32_t(2)); }); });
(void)({ const Value t189155 = P15_80322; ({ const Value t189156[] = {add(a2_80323, Value((num(len3_80325) * 0.33))), Value((num(y_80331) - (h4_80329 * 0.52))), Value((num(len3_80325) * 0.085)), Value((h4_80329 * 0.46)), (truthy(get(o_80328, NM(3321), SITE(119711))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t189155, NM(488), SITE(119712), t189156, uint32_t(5)); }); });
(void)({ const Value t189157 = P15_80322; ({ const Value t189158[] = {add(a2_80323, Value((num(len3_80325) * 0.06))), add(y_80331, Value((h4_80329 * 0.55))), Value((num(len3_80325) * 0.78)), Value((h4_80329 * 0.16)), (truthy(get(o_80328, NM(3321), SITE(119713))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_80326), Value(false)}; invoke(t189157, NM(488), SITE(119714), t189158, uint32_t(6)); }); });
for (Walk t189159(listed({Value(0.1), Value(0.5)})); t189159.next();) { Value u_80332 = t189159.now();
{
(void)({ const Value t189160 = P15_80322; ({ const Value t189161[] = {listed({listed({listed({add(a2_80323, Value((num(len3_80325) * num(u_80332)))), y_80331}), listed({add(a2_80323, Value((num(len3_80325) * num(u_80332)))), add(b_80324, Value((num(len3_80325) * 0.02)))})})}), get(P15_80322, NM(190), SITE(119715)), Value(1.0)}; invoke(t189160, NM(210), SITE(119716), t189161, uint32_t(3)); }); });
(void)({ const Value t189162 = P15_80322; ({ const Value t189163[] = {add(a2_80323, Value((num(len3_80325) * num(u_80332)))), add(b_80324, Value((num(len3_80325) * 0.016))), Value((num(len3_80325) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t189162, NM(349), SITE(119717), t189163, uint32_t(5)); }); });
}
}
(void)({ s2_80327; undefined; });
return undefined;
}
// h0 94187
double f13202(double k_80591, double on14_80584, Value t_80583) { 
return (on14_80584 * (7.0 + ({ double t189890 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80583) * 0.8) + (k_80591 * 0.42)))))); (t189890 * (0.5 + (0.5 * std::sin(((num(t_80583) * 0.27) + (k_80591 * 0.13)))))); })));
}
// function 94320
Value w13213(const Call& c) { (void)c;   const Value K2_80661 = c.fn->held_()[0]; const Value i_80662 = c.fn->held_()[1];  Value X_80668 = c[0]; 
return ({ const Value t190098 = get(K2_80661, NM(104), SITE(120248)); ({ const Value t190099[] = {X_80668, Value((num(get(i_80662, NM(522), SITE(120249))) - 1.0))}; invoke(t190098, NM(81), SITE(120250), t190099, uint32_t(2)); }); });
}
// houseboats 94423
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80718 = c[0]; Value i_80719 = c[1]; Value T6_80720 = c[2]; 
Value o_80721 = ({ const Value t190267[] = {K2_80718, i_80719, T6_80720, Value(0.8), Value(400.0)}; call(G.afloat2_2722, undefined, t190267, uint32_t(5)); });
if (!truthy(o_80721)) {
return undefined;
}
Value P15_80722 = ({ const Value t190268[] = {K2_80718, get(o_80721, NM(807), SITE(120357)), made(SHAPE(1891), {get(o_80721, NM(370), SITE(120358)), Value(Jmax(1.0, (2.1 / num(get(o_80721, NM(302), SITE(120359))))))})}; call(G.kit3_3000, undefined, t190268, uint32_t(3)); }); Value q2_80723 = ({ Value t190269 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t190269, Jmod(num(get(i_80719, NM(516), SITE(120360))), 3.0)); });
(void)({ const Value t190270 = P15_80722; ({ const Value t190271[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t190270, NM(487), SITE(120361), t190271, uint32_t(2)); }); });
(void)({ const Value t190272 = P15_80722; ({ const Value t190273[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t190272, NM(488), SITE(120362), t190273, uint32_t(5)); }); });
(void)({ const Value t190274 = P15_80722; ({ const Value t190275[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80719, NM(516), SITE(120363)), made(SHAPE(519), {Value(0.9)})}; invoke(t190274, NM(495), SITE(120364), t190275, uint32_t(10)); }); });
(void)({ const Value t190276 = P15_80722; ({ const Value t190277[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80723}; invoke(t190276, NM(488), SITE(120365), t190277, uint32_t(5)); }); });
(void)({ const Value t190278 = P15_80722; ({ const Value t190279[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80722, NM(190), SITE(120366)), Value(0.9)}; invoke(t190278, NM(210), SITE(120367), t190279, uint32_t(3)); }); });
(void)({ const Value t190280 = P15_80722; ({ const Value t190281[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80723}; invoke(t190280, NM(487), SITE(120368), t190281, uint32_t(2)); }); });
(void)({ const Value t190282 = P15_80722; ({ const Value t190283[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80722, NM(302), SITE(120369))))))}; invoke(t190282, NM(210), SITE(120370), t190283, uint32_t(3)); }); });
if (truthy(({ const Value t190284[] = {K2_80718}; call(G.day6_3001, undefined, t190284, uint32_t(1)); }))) {
{ double e_80724 = 0.0;
for (; (e_80724 < 3.0); (e_80724 = (e_80724 + 1.0))) {
(void)({ const Value t190286 = P15_80722; ({ const Value t190287[] = {listed({listed({listed({Value(((-7.0) + (e_80724 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80724 * 4.0))), Value(5.4)})})}), ({ Value t190288 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t190288, e_80724); }), Value(Jmax(1.6, (0.4 * num(get(P15_80722, NM(302), SITE(120371))))))}; invoke(t190286, NM(210), SITE(120372), t190287, uint32_t(3)); }); });
} }
}
(void)({ const Value t190289 = P15_80722; ({ const Value t190290[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80722, NM(190), SITE(120373)), Value(0.9)}; invoke(t190289, NM(210), SITE(120374), t190290, uint32_t(3)); }); });
(void)({ const Value t190291[] = {K2_80718, P15_80722, Value((-11.0)), Value(14.0)}; call(G.wake3_2723, undefined, t190291, uint32_t(4)); });
(void)({ const Value t190292[] = {K2_80718, P15_80722, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1042, undefined, t190292, uint32_t(5)); });
(void)({ const double t190293 = 1.0; set(get(K2_80718, NM(186), SITE(120375)), NM(30), Value(t190293), SITE(120376)); t190293; });
return undefined;
}
// huntlodge 94582
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80804 = c[0]; Value i_80805 = c[1]; Value T6_80806 = c[2]; 
(void)({ const Value t190540[] = {K2_80804, i_80805, Value(function(w13237, "", 0, {K2_80804, T6_80806, i_80805}, 2))}; call(G.rooted_3009, undefined, t190540, uint32_t(3)); });
(void)({ const Value t190541[] = {K2_80804, i_80805, Value(Jmax(53.0, (num(get(i_80805, NM(522), SITE(120538))) - 5.0))), listed({listed({Value((-18.0)), TX(1737), element(G.PAINT_3010, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_3010, 3.0)}), listed({Value(15.0), TX(1737), element(G.PAINT_3010, 5.0), Value((-1.0))})})}; call(G.cars2_3007, undefined, t190541, uint32_t(4)); });
return undefined;
}
// atRoad 96468
Value w13450(const Call& c) { (void)c;     Value K2_82008 = c[0]; Value i_82009 = c[1]; Value T6_82010 = c[2]; 
return ({ Obj* t193627 = object(2); copyInto(t193627, T6_82010); t193627->put(NM(8), ({ const Value t193628 = K2_82008; ({ const Value t193629[] = {({ const Value t193630 = get(K2_82008, NM(515), SITE(122455)); ({ const Value t193631[] = {get(i_82009, NM(103), SITE(122456))}; invoke(t193630, NM(42), SITE(122457), t193631, uint32_t(1)); }); }), get(i_82009, NM(522), SITE(122458))}; invoke(t193628, NM(524), SITE(122459), t193629, uint32_t(2)); }); })); Value{t193627}; });
}
// species 97622
Value w13527(const Call& c) { (void)c;     Value r4_82488 = c[0]; 
return (less(r4_82488, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82488, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82488, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82488, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// tuft2 97940
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82701 = c[0]; 
Value L5_82702 = Value(array()); double n3_82703 = 15.0;
{ double i_82704 = 0.0;
for (; (i_82704 < n3_82703); (i_82704 = (i_82704 + 1.0))) {
{
double u_82705 = (((({ double t195107 = i_82704; (t195107 + (0.7 * (num(({ const Value t195106[] = {s2_82701, Value(i_82704)}; call(G.hash_268, undefined, t195106, uint32_t(2)); })) - 0.5))); }) / (n3_82703 - 1.0)) * 2.0) - 1.0); double r4_82706 = (0.55 + ((0.45 * num(({ const Value t195108[] = {s2_82701, Value(i_82704), Value(2.0)}; call(G.hash_268, undefined, t195108, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82705))))); double x_82707 = (u_82705 * (0.34 + (0.3 * num(({ const Value t195109[] = {s2_82701, Value(i_82704), Value(3.0)}; call(G.hash_268, undefined, t195109, uint32_t(3)); }))))); double y_82708 = (r4_82706 * (1.0 - ((0.28 * u_82705) * u_82705))); double b_82709 = (u_82705 * 0.2); double w_82710 = 0.026;
(void)({ const Value t195110 = L5_82702; ({ const Value t195111[] = {listed({listed({Value((b_82709 - w_82710)), Value(0.0)}), listed({Value(((b_82709 + ((x_82707 - b_82709) * 0.22)) - (w_82710 * 0.8))), Value((y_82708 * 0.6))}), listed({Value((x_82707 - (Jsign(u_82705) * 0.01))), Value(y_82708)}), listed({Value(((b_82709 + ((x_82707 - b_82709) * 0.22)) + (w_82710 * 0.8))), Value((y_82708 * 0.58))}), listed({Value((b_82709 + w_82710)), Value(0.0)})})}; invoke(t195110, NM(2), SITE(123269), t195111, uint32_t(1)); }); });
}
} }
return ({ const Value t195112[] = {({ const Value t195113[] = {L5_82702}; call(G.many2_3076, undefined, t195113, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3080, undefined, t195112, uint32_t(2)); });
}
// function 99130
Value w13749(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83511 = c.fn->held_()[0]; Box* e_83514 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83517 = c[0]; 
return ({ const Value t197053[] = {({ Value t197054 = get(i_83511, NM(516), SITE(124450)); add(t197054, Value((num(e_83514->v) * 11.0))); }), n3_83517}; call(G.hash_268, undefined, t197053, uint32_t(2)); });
}
// bamboo 101070
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84430 = c[0]; 
Value m3_84431 = Value(array());
{ double i_84433 = 0.0;
for (; (i_84433 < 9.0); (i_84433 = (i_84433 + 1.0))) {
{
double u_84434 = (((i_84433 / 8.0) * 2.0) - 1.0); double a2_84435 = ((u_84434 * 0.34) + (0.1 * (num(({ const Value t199701[] = {s2_84430, Value(i_84433)}; call(G.hash_268, undefined, t199701, uint32_t(2)); })) - 0.5))); double L5_84436 = (0.78 + (0.22 * num(({ const Value t199702[] = {s2_84430, Value(i_84433), Value(2.0)}; call(G.hash_268, undefined, t199702, uint32_t(3)); })))); double x12_84437 = ((std::sin(a2_84435) * L5_84436) * 0.7); double y12_84438 = ((std::cos(a2_84435) * L5_84436) * 0.78); double x2_84439 = ((x12_84437 + (u_84434 * 0.17)) + (0.06 * (num(({ const Value t199703[] = {s2_84430, Value(i_84433), Value(5.0)}; call(G.hash_268, undefined, t199703, uint32_t(3)); })) - 0.5))); double y2_84440 = (y12_84438 + 0.1);
(void)({ const Value t199704 = m3_84431; ({ const Value t199705[] = {({ const Value t199706[] = {Value((u_84434 * 0.06)), Value(0.0), Value(x12_84437), Value(y12_84438), Value(0.008), Value(0.006)}; call(G.stick3_3206, undefined, t199706, uint32_t(6)); }), ({ const Value t199707[] = {Value(x12_84437), Value(y12_84438), Value(x2_84439), Value(y2_84440), Value(0.006), Value(0.003)}; call(G.stick3_3206, undefined, t199707, uint32_t(6)); })}; invoke(t199704, NM(2), SITE(126130), t199705, uint32_t(2)); }); });
{ double e_84441 = 0.0;
for (; (e_84441 < 4.0); (e_84441 = (e_84441 + 1.0))) {
{
double v_84442 = (0.45 + (0.18 * e_84441)); Value px3_84443 = ({ const Value t199709[] = {Value((u_84434 * 0.06)), Value(x12_84437), Value(v_84442)}; call(G.mix3_265, undefined, t199709, uint32_t(3)); }); double py2_84444 = (y12_84438 * v_84442);
(void)({ const Value t199710 = m3_84431; ({ const Value t199711[] = {({ const Value t199712[] = {Value(({ double t199714 = ({ double t199713 = (num(s2_84430) * 9.0); (t199713 + (i_84433 * 5.0)); }); (t199714 + e_84441); })), add(px3_84443, Value((0.06 * (num(({ const Value t199715[] = {s2_84430, Value(i_84433), Value((e_84441 + 9.0))}; call(G.hash_268, undefined, t199715, uint32_t(3)); })) - 0.5)))), Value((py2_84444 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3209, undefined, t199712, uint32_t(7)); })}; invoke(t199710, NM(2), SITE(126131), t199711, uint32_t(1)); }); });
}
} }
(void)({ const Value t199716 = m3_84431; ({ const Value t199717[] = {({ const Value t199718[] = {Value(({ double t199719 = (num(s2_84430) * 7.0); (t199719 + i_84433); })), Value((x2_84439 * 0.95)), Value((y2_84440 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3209, undefined, t199718, uint32_t(7)); })}; invoke(t199716, NM(2), SITE(126132), t199717, uint32_t(1)); }); });
}
} }
Value g_84432 = ({ const Value t199720[] = {m3_84431}; call(G.many3_3205, undefined, t199720, uint32_t(1)); });
(void)({ const double t199721 = 14.0; set(g_84432, NM(56), Value(t199721), SITE(126133)); t199721; });
(void)({ const Value t199722 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84432, NM(57), t199722, SITE(126134)); t199722; });
return g_84432;
}
// palm 101241
Value w13970(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199930[] = {Value(8.0), ({ const Value t199931[] = {G.palm4_3211}; call(G.mid3_3226, undefined, t199931, uint32_t(1)); })}; call(G.set7_3203, undefined, t199930, uint32_t(2)); });
}
// reed 101241
Value w13978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199945[] = {Value(5.0), G.reed2_3221}; call(G.set7_3203, undefined, t199945, uint32_t(2)); });
}
// hat2 101908
Value w13997(const Call& c) { (void)c;     Value K2_84618 = c[0]; Value x_84619 = c[1]; Value y_84620 = c[2]; Value m3_84621 = c[3]; Value up6_84622 = c[4]; Value w_84623 = c[5]; Value z_84624 = c[6]; 
const Value t200023 = K2_84618; needObject(t200023); Value c2_84625 = get(t200023, NM(186), SITE(126239));
(void)({ const Value t200024 = c2_84625; invoke(t200024, NM(119), SITE(126240), nullptr, uint32_t(0)); });
(void)({ const Value t200025 = c2_84625; ({ const Value t200026[] = {Value((num(x_84619) - (num(w_84623) * num(m3_84621)))), Value((num(y_84620) - ((num(up6_84622) - 0.1) * num(m3_84621))))}; invoke(t200025, NM(326), SITE(126241), t200026, uint32_t(2)); }); });
(void)({ const Value t200027 = c2_84625; ({ const Value t200028[] = {add(x_84619, Value((0.02 * num(m3_84621)))), Value((num(y_84620) - (num(add(up6_84622, Value(0.13))) * num(m3_84621))))}; invoke(t200027, NM(276), SITE(126242), t200028, uint32_t(2)); }); });
(void)({ const Value t200029 = c2_84625; ({ const Value t200030[] = {add(x_84619, Value((num(add(w_84623, Value(0.03))) * num(m3_84621)))), Value((num(y_84620) - ((num(up6_84622) - 0.1) * num(m3_84621))))}; invoke(t200029, NM(276), SITE(126243), t200030, uint32_t(2)); }); });
(void)({ const Value t200031 = c2_84625; ({ const Value t200032[] = {x_84619, Value((num(y_84620) - ((num(up6_84622) - 0.15) * num(m3_84621)))), Value((num(x_84619) - (num(w_84623) * num(m3_84621)))), Value((num(y_84620) - ((num(up6_84622) - 0.1) * num(m3_84621))))}; invoke(t200031, NM(327), SITE(126244), t200032, uint32_t(4)); }); });
(void)({ const Value t200041 = ({ const Value t200033 = K2_84618; ({ const Value t200034[] = {({ const Value t200035 = K2_84618; ({ const Value t200036[] = {({ const Value t200037 = K2_84618; ({ const Value t200038[] = {z_84624, ({ const Value t200039 = get(K2_84618, NM(207), SITE(126245)); ({ const Value t200040[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t200039, NM(193), SITE(126246), t200040, uint32_t(1)); }); })}; invoke(t200037, NM(372), SITE(126247), t200038, uint32_t(2)); }); }), get(get(K2_84618, NM(207), SITE(126248)), NM(104), SITE(126249)), Value((0.3 * num(get(get(K2_84618, NM(207), SITE(126250)), NM(65), SITE(126251)))))}; invoke(t200035, NM(480), SITE(126252), t200036, uint32_t(3)); }); })}; invoke(t200033, NM(479), SITE(126253), t200034, uint32_t(1)); }); }); set(c2_84625, NM(27), t200041, SITE(126254)); t200041; });
(void)({ const Value t200042 = c2_84625; invoke(t200042, NM(204), SITE(126255), nullptr, uint32_t(0)); });
(void)({ const Value t200045 = ({ const Value t200043 = K2_84618; ({ const Value t200044[] = {get(K2_84618, NM(49), SITE(126256)), Value(0.6)}; invoke(t200043, NM(479), SITE(126257), t200044, uint32_t(2)); }); }); set(c2_84625, NM(289), t200045, SITE(126258)); t200045; });
(void)({ const double t200046 = 0.7; set(c2_84625, NM(290), Value(t200046), SITE(126259)); t200046; });
(void)({ const Value t200047 = c2_84625; invoke(t200047, NM(291), SITE(126260), nullptr, uint32_t(0)); });
return undefined;
}
// plant4 101929
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84643 = c[0]; Value P15_84644 = c[1]; Value a2_84645 = c[2]; Value h4_84646 = c[3]; Value s2_84647 = c[4]; Value q2_84648 = c[5]; 
const Value t200075 = K2_84643; needObject(t200075); Value c2_84649 = get(t200075, NM(186), SITE(126282)); Value G23_84650 = ({ const Value t200076[] = {s2_84647}; call(G.palm4_3211, undefined, t200076, uint32_t(1)); });
(void)({ const Value t200083 = ({ const Value t200077 = K2_84643; ({ const Value t200078[] = {({ const Value t200079 = K2_84643; ({ const Value t200080[] = {({ const Value t200081 = get(K2_84643, NM(207), SITE(126283)); ({ const Value t200082[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t200081, NM(193), SITE(126284), t200082, uint32_t(1)); }); }), get(get(K2_84643, NM(207), SITE(126285)), NM(104), SITE(126286)), Value((0.35 * num(get(get(K2_84643, NM(207), SITE(126287)), NM(65), SITE(126288)))))}; invoke(t200079, NM(480), SITE(126289), t200080, uint32_t(3)); }); })}; invoke(t200077, NM(479), SITE(126290), t200078, uint32_t(1)); }); }); set(c2_84649, NM(27), t200083, SITE(126291)); t200083; });
(void)f14002(listed({get(G23_84650, NM(52), SITE(126292))}), c2_84649, P15_84644, a2_84645, h4_84646);
(void)({ const Value t200084 = q2_84648; set(c2_84649, NM(27), t200084, SITE(126293)); t200084; });
(void)f14002(({ const Value t200085 = get(G23_84650, NM(51), SITE(126294)); ({ const Value t200086[] = {Value(function(w14003, "", 1, {G23_84650}, 2))}; invoke(t200085, NM(70), SITE(126295), t200086, uint32_t(1)); }); }), c2_84649, P15_84644, a2_84645, h4_84646);
return undefined;
}
// gable 104601
Value f14166(double a2_86039, double w_86040, double y_86041, double h4_86042, Value P15_86032, Value wall6_86034, double k_86031, Value beam2_86035, Value T6_86029, Value roof6_86036, Value K2_86027, Value r4_86030) { Globals& G = *now_; 
(void)({ const Value t204220 = P15_86032; ({ const Value t204221[] = {listed({listed({Value((a2_86039 - w_86040)), Value(y_86041)}), listed({Value((a2_86039 - w_86040)), Value((y_86041 + 3.2))}), listed({Value(a2_86039), Value(((y_86041 + 3.2) + h4_86042))}), listed({Value((a2_86039 + w_86040)), Value((y_86041 + 3.2))}), listed({Value((a2_86039 + w_86040)), Value(y_86041)})}), wall6_86034}; invoke(t204220, NM(487), SITE(128950), t204221, uint32_t(2)); }); });
if (!(k_86031 == 1.0)) {
(void)({ const Value t204222 = P15_86032; ({ const Value t204223[] = {listed({listed({listed({Value((a2_86039 - w_86040)), Value((y_86041 + 3.2))}), listed({Value((a2_86039 + w_86040)), Value((y_86041 + 3.2))})}), listed({listed({Value((a2_86039 - (w_86040 * 0.5))), Value(y_86041)}), listed({Value((a2_86039 - (w_86040 * 0.5))), Value(((y_86041 + 3.2) + (h4_86042 * 0.5)))})}), listed({listed({Value((a2_86039 + (w_86040 * 0.5))), Value(y_86041)}), listed({Value((a2_86039 + (w_86040 * 0.5))), Value(((y_86041 + 3.2) + (h4_86042 * 0.5)))})}), listed({listed({Value(a2_86039), Value((y_86041 + 3.2))}), listed({Value(a2_86039), Value(((y_86041 + 3.2) + h4_86042))})}), listed({listed({Value((a2_86039 - w_86040)), Value((y_86041 + 1.0))}), listed({Value((a2_86039 - (w_86040 * 0.5))), Value((y_86041 + 3.2))})}), listed({listed({Value((a2_86039 + w_86040)), Value((y_86041 + 1.0))}), listed({Value((a2_86039 + (w_86040 * 0.5))), Value((y_86041 + 3.2))})})}), beam2_86035, Value(Jmax(1.0, (0.18 * num(get(T6_86029, NM(302), SITE(128951))))))}; invoke(t204222, NM(210), SITE(128952), t204223, uint32_t(3)); }); });
}
(void)({ const Value t204224 = P15_86032; ({ const Value t204225[] = {listed({listed({listed({Value(((a2_86039 - w_86040) - 0.7)), Value((y_86041 + 2.6))}), listed({Value(a2_86039), Value(((y_86041 + 3.4) + h4_86042))}), listed({Value(((a2_86039 + w_86040) + 0.7)), Value((y_86041 + 2.6))})})}), roof6_86036, Value(Jmax(1.6, (0.5 * num(get(T6_86029, NM(302), SITE(128953))))))}; invoke(t204224, NM(210), SITE(128954), t204225, uint32_t(3)); }); });
(void)({ const Value t204226 = P15_86032; ({ const Value t204227[] = {Value((a2_86039 - 0.8)), Value((y_86041 + 0.8)), Value(1.6), Value(1.6), ({ const Value t204228[] = {K2_86027, ({ const Value t204229[] = {Value(double(i32((30.0 + a2_86039)) | i32(0.0)))}; call(r4_86030, undefined, t204229, uint32_t(1)); })}; call(G.pane7_3195, undefined, t204228, uint32_t(2)); })}; invoke(t204226, NM(488), SITE(128955), t204227, uint32_t(5)); }); });
return undefined;
}
// bay 105424
Value w14243(const Call& c) { (void)c;     Value high4_86633 = c[0]; Value far8_86634 = c[1]; 
return Value(function(w14244, "", 5, {far8_86634, high4_86633}, 2));
}
// function 106065
Value w14273(const Call& c) { (void)c;     Value __86837 = c[0]; Value e_86838 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86838) * 2.0)))}), listed({Value((134.0 - (num(e_86838) * 13.0))), Value(15.0)})});
}
// function 107040
Value w14386(const Call& c) { (void)c;     Value q2_87544 = c[0]; 
return Value(!equal(element(q2_87544, 0.0), TX(13210)));
}
// dry 107108
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value d_87547 = c[0]; 
return Value(((0.16 * num(({ const Value t208273[] = {d_87547}; call(G.green3_3346, undefined, t208273, uint32_t(1)); }))) - 0.42));
}
// species 107368
Value w14398(const Call& c) { (void)c;     Value r4_87556 = c[0]; 
return (less(r4_87556, Value(0.4), 0) ? listed({TX(2229), Value(4.0), Value(7.0)}) : (less(r4_87556, Value(0.64), 0) ? listed({TX(2177), Value(5.0), Value(9.0)}) : (less(r4_87556, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2016), Value(0.8), Value(1.8)}))));
}
// species 109057
Value w14532(const Call& c) { (void)c;     Value r4_87943 = c[0]; 
return (less(r4_87943, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87943, Value(0.7), 0) ? listed({TX(1493), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// seagrape 109680
Value w14578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209431[] = {Value(5.0), ({ const Value t209432[] = {G.seagrape_3456}; call(G.mid3_3226, undefined, t209432, uint32_t(1)); })}; call(G.set7_3203, undefined, t209431, uint32_t(2)); });
}
// function 109992
Value w14590(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88121 = c.fn->held_()[0];  Value _2_88122 = c[0]; Value e_88123 = c[1]; 
double a2_88124 = ((((num(e_88123) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_88125 = ({ double t209460 = (1.0 + ((0.13 * (num(({ const Value t209459[] = {s2_88121, e_88123, Value(21.0)}; call(G.hash_268, undefined, t209459, uint32_t(3)); })) - 0.5)) * 2.0)); (t209460 - (truthy(double(i32(num(e_88123)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_88124) * 1.12) * k_88125)), Value((0.92 + ((std::sin(a2_88124) * 1.08) * k_88125)))});
}
// q2 110285
Value f14607(double v_88311, double x_88307, double y_88308) { 
double b_88312 = (M_PI * (1.0 - (v_88311 / 6.0)));
return listed({Value((x_88307 + (std::cos(b_88312) * 5.4))), Value(((y_88308 + 6.6) + (std::sin(b_88312) * 4.0)))});
}
// marina 110404
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88405 = c[0]; Value i_88406 = c[1]; Value T6_88407 = c[2]; 
const Value t210249 = T6_88407; needObject(t210249); Value r4_88408 = get(t210249, NM(61), SITE(132479)); const Value t210250 = K2_88405; needObject(t210250); Value c2_88409 = get(t210250, NM(186), SITE(132480)); Value L5_88410 = get(t210250, NM(207), SITE(132481)); Value time_88411 = get(t210250, NM(507), SITE(132482)); Value P15_88412 = ({ const Value t210251[] = {K2_88405, i_88406, T6_88407}; call(G.float_3445, undefined, t210251, uint32_t(3)); }); Value mat5_88413 = ({ const Value t210252[] = {K2_88405}; call(G.near6_3193, undefined, t210252, uint32_t(1)); });
{ double e_88414 = 8.0;
for (; (e_88414 >= 0.0); (e_88414 = (e_88414 - 1.0))) {
{
Value x_88415 = ({ double t210255 = ((-21.0) + (e_88414 * 5.4)); add(Value(t210255), ({ const Value t210254[] = {Value(e_88414)}; call(r4_88408, undefined, t210254, uint32_t(1)); })); }); double b_88416 = (0.12 * std::sin(({ double t210256 = (num(time_88411) * 0.9); (t210256 + e_88414); }))); bool sail2_88417 = less(({ const Value t210257[] = {Value((20.0 + e_88414))}; call(r4_88408, undefined, t210257, uint32_t(1)); }), Value(0.4), 0); Value col_88418 = ({ const Value t210258[] = {(truthy(Jmod(e_88414, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t210259 = G.TRIM_3437; element(t210259, Jmod(e_88414, 5.0)); }))}; call(mat5_88413, undefined, t210258, uint32_t(1)); });
Value B_2_88419 = ({ const Value t210260[] = {K2_88405, ({ const Value t210261 = P15_88412; ({ const Value t210262[] = {Value(0.0)}; invoke(t210261, NM(481), SITE(132483), t210262, uint32_t(1)); }); }), ({ const Value t210263 = P15_88412; ({ const Value t210264[] = {Value(b_88416)}; invoke(t210263, NM(485), SITE(132484), t210264, uint32_t(1)); }); }), get(P15_88412, NM(302), SITE(132485)), get(P15_88412, NM(190), SITE(132486))}; call(G.pen5_3196, undefined, t210260, uint32_t(5)); });
(void)({ const Value t210265[] = {K2_88405, B_2_88419, x_88415, Value(6.4), col_88418, made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3430, undefined, t210265, uint32_t(6)); });
if (sail2_88417) {
(void)({ const Value t210266 = B_2_88419; ({ const Value t210267[] = {listed({listed({listed({x_88415, Value(1.2)}), listed({x_88415, Value((11.0 + (3.0 * num(({ const Value t210268[] = {Value((30.0 + e_88414))}; call(r4_88408, undefined, t210268, uint32_t(1)); })))))})}), listed({listed({x_88415, Value(2.3)}), listed({Value((num(x_88415) - 2.6)), Value(2.4)})})}), ({ const Value t210269 = K2_88405; ({ const Value t210270[] = {({ const Value t210271 = K2_88405; ({ const Value t210272[] = {({ const Value t210273 = get(K2_88405, NM(207), SITE(132487)); ({ const Value t210274[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210273, NM(193), SITE(132488), t210274, uint32_t(1)); }); }), get(K2_88405, NM(49), SITE(132489)), Value(0.3)}; invoke(t210271, NM(480), SITE(132490), t210272, uint32_t(3)); }); })}; invoke(t210269, NM(479), SITE(132491), t210270, uint32_t(1)); }); }), Value(1.0)}; invoke(t210266, NM(210), SITE(132492), t210267, uint32_t(3)); }); });
} else {
{
(void)({ const Value t210275 = B_2_88419; ({ const Value t210276[] = {listed({listed({Value((num(x_88415) - 1.4)), Value(1.2)}), listed({Value((num(x_88415) - 1.1)), Value(2.7)}), listed({add(x_88415, Value(0.8)), Value(2.7)}), listed({add(x_88415, Value(1.5)), Value(1.2)})}), ({ const Value t210277[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88413, undefined, t210277, uint32_t(1)); })}; invoke(t210275, NM(487), SITE(132493), t210276, uint32_t(2)); }); });
(void)({ const Value t210278 = B_2_88419; ({ const Value t210279[] = {listed({listed({Value((num(x_88415) - 0.9)), Value(1.7)}), listed({Value((num(x_88415) - 0.8)), Value(2.4)}), listed({add(x_88415, Value(0.7)), Value(2.4)}), listed({add(x_88415, Value(1.0)), Value(1.7)})}), ({ const Value t210280 = K2_88405; ({ const Value t210281[] = {({ const Value t210282 = K2_88405; ({ const Value t210283[] = {({ const Value t210284 = L5_88410; ({ const Value t210285[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t210284, NM(193), SITE(132494), t210285, uint32_t(1)); }); }), G.WARM18_3433, Value((0.5 * num(get(L5_88410, NM(65), SITE(132495)))))}; invoke(t210282, NM(480), SITE(132496), t210283, uint32_t(3)); }); })}; invoke(t210280, NM(479), SITE(132497), t210281, uint32_t(1)); }); }), Value(false)}; invoke(t210278, NM(487), SITE(132498), t210279, uint32_t(3)); }); });
if (truthy(double(i32(e_88414) & i32(1.0)))) {
(void)({ const Value t210286 = B_2_88419; ({ const Value t210287[] = {listed({listed({listed({Value((num(x_88415) - 0.8)), Value(2.7)}), listed({Value((num(x_88415) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88415) - 0.2)), Value(2.7)}), listed({Value((num(x_88415) - 2.0)), Value(6.4)})})}), ({ const Value t210288 = K2_88405; ({ const Value t210289[] = {get(K2_88405, NM(49), SITE(132499)), Value(0.7)}; invoke(t210288, NM(479), SITE(132500), t210289, uint32_t(2)); }); }), Value(0.8)}; invoke(t210286, NM(210), SITE(132501), t210287, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t210290 = P15_88412; ({ const Value t210291[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t210292[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88413, undefined, t210292, uint32_t(1)); })}; invoke(t210290, NM(488), SITE(132502), t210291, uint32_t(5)); }); });
(void)({ const Value t210293 = P15_88412; ({ const Value t210294[] = {({ const Value t210295 = global(NM(122), SITE(132503)); ({ const Value t210296[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14619, "", 2, {}, 2))}; invoke(t210295, NM(123), SITE(132504), t210296, uint32_t(2)); }); }), ({ const Value t210297[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88413, undefined, t210297, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88412, NM(302), SITE(132505))))))}; invoke(t210293, NM(210), SITE(132506), t210294, uint32_t(3)); }); });
(void)({ const Value t210298 = P15_88412; ({ const Value t210299[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t210300[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88413, undefined, t210300, uint32_t(1)); })}; invoke(t210298, NM(488), SITE(132507), t210299, uint32_t(5)); }); });
(void)({ const Value t210301 = P15_88412; ({ const Value t210302[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t210303[] = {element(G.TIN4_3441, 0.0)}; call(mat5_88413, undefined, t210303, uint32_t(1)); })}; invoke(t210301, NM(487), SITE(132508), t210302, uint32_t(2)); }); });
(void)({ const Value t210304 = P15_88412; ({ const Value t210305[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t210306[] = {K2_88405, ({ const Value t210307[] = {Value(3.0)}; call(r4_88408, undefined, t210307, uint32_t(1)); })}; call(G.pane7_3195, undefined, t210306, uint32_t(2)); })}; invoke(t210304, NM(488), SITE(132509), t210305, uint32_t(5)); }); });
(void)({ const Value t210308 = P15_88412; ({ const Value t210309[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t210310[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88413, undefined, t210310, uint32_t(1)); })}; invoke(t210308, NM(488), SITE(132510), t210309, uint32_t(5)); }); });
(void)({ const Value t210311 = P15_88412; ({ const Value t210312[] = {TX(13353), Value(20.0), Value(2.92), Value(0.5), ({ const Value t210313 = K2_88405; ({ const Value t210314[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t210313, NM(479), SITE(132511), t210314, uint32_t(1)); }); })}; invoke(t210311, NM(39), SITE(132512), t210312, uint32_t(5)); }); });
(void)({ const Value t210315[] = {K2_88405, P15_88412, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3191, NM(1663), SITE(132513)), Value(1.2)}; call(G.tube6_3198, undefined, t210315, uint32_t(5)); });
{ double e_88422 = 0.0;
for (; (e_88422 < 3.0); (e_88422 = (e_88422 + 1.0))) {
if (less(({ const Value t210317[] = {Value((50.0 + e_88422))}; call(r4_88408, undefined, t210317, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210318 = K2_88405; ({ const Value t210319[] = {TX(1250), Value(({ double t210320 = (num(get(i_88406, NM(103), SITE(132514))) - 20.0); (t210320 + (e_88422 * 12.0)); })), get(i_88406, NM(522), SITE(132515)), made(SHAPE(2118), {({ const Value t210321 = P15_88412; ({ const Value t210322[] = {Value(1.7)}; invoke(t210321, NM(485), SITE(132516), t210322, uint32_t(1)); }); }), Value((less(({ const Value t210323[] = {Value((54.0 + e_88422))}; call(r4_88408, undefined, t210323, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13354)})}; invoke(t210318, NM(1161), SITE(132517), t210319, uint32_t(4)); }); });
}
} }
(void)({ const Value t210324[] = {K2_88405, P15_88412, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210324, uint32_t(4)); });
return undefined;
}
// dolphins 111081
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88850 = c[0]; Value q2_88851 = c[1]; Value T6_88852 = c[2]; 
{ double j_88853 = 0.0;
for (; (j_88853 < 4.0); (j_88853 = (j_88853 + 1.0))) {
{
Value t0_88854 = ({ Value t211871 = ({ double t211870 = (num(get(K2_88850, NM(507), SITE(133425))) * 0.3); add(Value(t211870), ({ const Value t211868 = T6_88852; ({ const Value t211869[] = {Value(j_88853)}; invoke(t211868, NM(61), SITE(133426), t211869, uint32_t(1)); }); })); }); add(t211871, Value((j_88853 * 0.11))); }); double t_88855 = Jmod(num(t0_88854), 1.0); Value X_88856 = ({ Value t211874 = ({ Value t211873 = get(q2_88851, NM(103), SITE(133427)); add(t211873, element(({ const Value t211872[] = {Value((std::floor(num(t0_88854)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3475, undefined, t211872, uint32_t(3)); }), 0.0)); }); add(t211874, Value((j_88853 * 4.0))); }); Value z_88857 = ({ Value t211875 = get(q2_88851, NM(522), SITE(133428)); add(t211875, Value((j_88853 * 3.0))); }); double m3_88858 = ({ Value t211876 = get(K2_88850, NM(116), SITE(133429)); (num(t211876) / num(add(z_88857, get(K2_88850, NM(517), SITE(133430))))); }); double u_88859 = (t_88855 / 0.34);
if ((u_88859 > 1.0)) {
{
continue;
}
}
double h4_88860 = ((std::sin((M_PI * u_88859)) * 1.5) - 0.4); double a2_88861 = (std::cos((M_PI * u_88859)) * 0.7); const Value t211877 = K2_88850; needObject(t211877); Value c2_88862 = get(t211877, NM(186), SITE(133431));
Value x_88863 = ({ const Value t211878 = K2_88850; ({ const Value t211879[] = {add(X_88856, Value((u_88859 * 4.0))), z_88857}; invoke(t211878, NM(523), SITE(133432), t211879, uint32_t(2)); }); }); Value y02_88864 = ({ const Value t211880 = K2_88850; ({ const Value t211881[] = {Value(0.0), z_88857}; invoke(t211880, NM(524), SITE(133433), t211881, uint32_t(2)); }); });
(void)({ const Value t211882 = c2_88862; invoke(t211882, NM(35), SITE(133434), nullptr, uint32_t(0)); });
(void)({ const Value t211883 = c2_88862; invoke(t211883, NM(119), SITE(133435), nullptr, uint32_t(0)); });
(void)({ const Value t211884 = c2_88862; ({ const Value t211885[] = {Value((num(x_88863) - (5.0 * m3_88858))), Value((num(y02_88864) - (5.0 * m3_88858))), Value((10.0 * m3_88858)), Value((5.0 * m3_88858))}; invoke(t211884, NM(120), SITE(133436), t211885, uint32_t(4)); }); });
(void)({ const Value t211886 = c2_88862; invoke(t211886, NM(121), SITE(133437), nullptr, uint32_t(0)); });
(void)({ const Value t211887 = c2_88862; ({ const Value t211888[] = {x_88863, Value((num(y02_88864) - (h4_88860 * m3_88858)))}; invoke(t211887, NM(187), SITE(133438), t211888, uint32_t(2)); }); });
(void)({ const Value t211889 = c2_88862; ({ const Value t211890[] = {Value((-a2_88861))}; invoke(t211889, NM(279), SITE(133439), t211890, uint32_t(1)); }); });
Value P15_88865 = ({ const Value t211891[] = {K2_88850, Value(0.0), Value(0.0), Value((m3_88858 * 1.15)), get(T6_88852, NM(190), SITE(133440))}; call(G.pen5_3196, undefined, t211891, uint32_t(5)); });
(void)({ const double t211892 = 0.8; set(c2_88862, NM(290), Value(t211892), SITE(133441)); t211892; });
(void)({ const Value t211893 = P15_88865; ({ const Value t211894[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211895 = T6_88852; ({ const Value t211896[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211895, NM(204), SITE(133442), t211896, uint32_t(1)); }); })}; invoke(t211893, NM(722), SITE(133443), t211894, uint32_t(2)); }); });
(void)({ const Value t211897 = c2_88862; invoke(t211897, NM(40), SITE(133444), nullptr, uint32_t(0)); });
(void)({ Value t211901 = get(K2_88850, NM(186), SITE(133448)); ({ const Value t211900 = ({ const Value t211898 = K2_88850; ({ const Value t211899[] = {G.WHITE17_3432, Value(((0.5 * num(get(get(K2_88850, NM(207), SITE(133445)), NM(502), SITE(133446)))) * (1.0 - (std::fabs((u_88859 - 0.5)) * 1.4))))}; invoke(t211898, NM(479), SITE(133447), t211899, uint32_t(2)); }); }); set(t211901, NM(27), t211900, SITE(133449)); t211900; }); });
(void)({ const Value t211902 = get(K2_88850, NM(186), SITE(133450)); ({ const Value t211903[] = {Value((num(x_88863) - (1.2 * m3_88858))), Value((num(y02_88864) - 1.0)), Value((2.4 * m3_88858)), Value(1.4)}; invoke(t211902, NM(46), SITE(133451), t211903, uint32_t(4)); }); });
}
} }
return undefined;
}
// icecream 111113
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88884 = c[0]; Value q2_88885 = c[1]; Value T6_88886 = c[2]; 
(void)({ const Value t211925[] = {K2_88884, made(SHAPE(1548), {TX(1165), get(q2_88885, NM(103), SITE(133469)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88885, NM(522), SITE(133470))) - 1.2)), (less(get(q2_88885, NM(522), SITE(133473)), Value(52.0), 0) ? get(get(K2_88884, NM(515), SITE(133471)), NM(42), SITE(133472)) : Value(function(w14676, "", 1, {K2_88884, q2_88885}, 2)))}; call(G.park_3447, undefined, t211925, uint32_t(4)); });
double n3_88887 = (2.0 + double(i32((num(({ const Value t211926 = T6_88886; ({ const Value t211927[] = {Value(1.0)}; invoke(t211926, NM(61), SITE(133474), t211927, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88889 = 0.0;
for (; (j_88889 < n3_88887); (j_88889 = (j_88889 + 1.0))) {
(void)({ const Value t211929 = K2_88884; ({ const Value t211930[] = {Value(({ double t211931 = (num(get(q2_88885, NM(103), SITE(133475))) - 1.6); (t211931 - (j_88889 * 0.9)); })), add(get(q2_88885, NM(522), SITE(133476)), Value(0.8)), ({ Obj* t211932 = object(3); copyInto(t211932, ({ const Value t211933 = K2_88884; ({ const Value t211934[] = {({ Value t211935 = get(q2_88885, NM(532), SITE(133477)); add(t211935, Value((j_88889 * 3.0))); })}; invoke(t211933, NM(578), SITE(133478), t211934, uint32_t(1)); }); })); t211932->put(NM(152), Value((truthy(double(i32(j_88889) & i32(1.0))) ? 0.68 : 1.0))); t211932->put(NM(370), Value(1.0)); Value{t211932}; })}; invoke(t211929, NM(579), SITE(133479), t211930, uint32_t(3)); }); });
} }
if (less(get(get(K2_88884, NM(207), SITE(133480)), NM(65), SITE(133481)), Value(0.02), 1)) {
{
Value P15_88890 = ({ const Value t211936[] = {K2_88884, T6_88886}; call(G.small6_3444, undefined, t211936, uint32_t(2)); });
(void)({ const Value t211937[] = {K2_88884, P15_88890, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3191, NM(1037), SITE(133482)), Value(1.2)}; call(G.tube6_3198, undefined, t211937, uint32_t(5)); });
}
}
return undefined;
}
// function 111426
Value w14718(const Call& c) { (void)c;     Value y_89146 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_89146) * 0.294))), y_89146}), listed({Value((num(y_89146) * 0.294)), y_89146})});
}
// castnet 113836
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90347 = c[0]; Value q2_90348 = c[1]; Value T6_90349 = c[2]; 
Value f3_90350 = get(T6_90349, NM(204), SITE(136018)); double t_90351 = Jmod(num(({ double t216354 = (num(get(K2_90347, NM(507), SITE(136019))) * 0.16); add(Value(t216354), ({ const Value t216352 = T6_90349; ({ const Value t216353[] = {Value(1.0)}; invoke(t216352, NM(61), SITE(136020), t216353, uint32_t(1)); }); })); })), 1.0); Value P15_90352 = ({ const Value t216355[] = {K2_90347, T6_90349}; call(G.S02_3548, undefined, t216355, uint32_t(2)); }); double d_90353 = (less(({ const Value t216356 = T6_90349; ({ const Value t216357[] = {Value(2.0)}; invoke(t216356, NM(61), SITE(136021), t216357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90355 = (less(get(q2_90348, NM(522), SITE(136022)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90356 = less(({ const Value t216358 = get(K2_90347, NM(104), SITE(136023)); ({ const Value t216359[] = {add(get(q2_90348, NM(103), SITE(136024)), Value((5.0 * d_90353))), Value(far8_90355)}; invoke(t216358, NM(81), SITE(136025), t216359, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t216360 = K2_90347; ({ const Value t216361[] = {get(q2_90348, NM(103), SITE(136026)), get(q2_90348, NM(522), SITE(136027)), ({ Obj* t216362 = object(4); copyInto(t216362, ({ const Value t216363 = K2_90347; ({ const Value t216364[] = {get(q2_90348, NM(532), SITE(136028))}; invoke(t216363, NM(578), SITE(136029), t216364, uint32_t(1)); }); })); t216362->put(NM(361), ((t_90351 < 0.2) ? TX(1079) : ((t_90351 < 0.34) ? TX(1416) : TX(509)))); t216362->put(NM(370), Value(d_90353)); t216362->put(NM(297), Value(1.0)); Value{t216362}; })}; invoke(t216360, NM(579), SITE(136030), t216361, uint32_t(3)); }); });
Value u_90357 = ({ const Value t216365[] = {Value(t_90351), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t216365, uint32_t(3)); });
if (((wet7_90356 && (t_90351 > 0.14)) && (t_90351 < 0.5))) {
{
Value zz_90359 = ({ const Value t216366[] = {get(q2_90348, NM(522), SITE(136031)), Value(far8_90355), u_90357}; call(G.mix3_265, undefined, t216366, uint32_t(3)); }); Value Q6_90360 = ({ const Value t216367[] = {K2_90347, ({ const Value t216368 = K2_90347; ({ const Value t216369[] = {get(q2_90348, NM(103), SITE(136032)), zz_90359}; invoke(t216368, NM(523), SITE(136033), t216369, uint32_t(2)); }); }), ({ const Value t216370[] = {get(T6_90349, NM(8), SITE(136034)), ({ const Value t216371 = K2_90347; ({ const Value t216372[] = {Value(0.0), Value(far8_90355)}; invoke(t216371, NM(524), SITE(136035), t216372, uint32_t(2)); }); }), u_90357}; call(G.mix3_265, undefined, t216370, uint32_t(3)); }), Value(({ Value t216373 = get(K2_90347, NM(116), SITE(136036)); (num(t216373) / num(add(zz_90359, get(K2_90347, NM(517), SITE(136037))))); })), get(T6_90349, NM(190), SITE(136038))}; call(G.pen5_3196, undefined, t216367, uint32_t(5)); }); double r4_90361 = (0.3 + (1.7 * num(u_90357))); double h4_90362 = (({ double t216374 = (1.6 * (1.0 - num(u_90357))); (t216374 + (2.4 * std::sin((M_PI * num(u_90357))))); }) + 0.1); double g_90363 = (1.0 - num(({ const Value t216375[] = {Value(t_90351), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t216375, uint32_t(3)); }))); double cx_90364 = (1.0 + (4.0 * num(u_90357))); Value l_90365 = ({ const Value t216376 = global(NM(122), SITE(136039)); ({ const Value t216377[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14902, "", 2, {Value(cx_90364), Value(r4_90361), Value(h4_90362), Value(d_90353)}, 2))}; invoke(t216376, NM(123), SITE(136040), t216377, uint32_t(2)); }); });
(void)({ const Value t216378 = Q6_90360; ({ const Value t216379[] = {({ Arr* t216380 = array(2); t216380->push(l_90365); spread(t216380, ({ const Value t216381 = global(NM(122), SITE(136041)); ({ const Value t216382[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14903, "", 2, {Value(cx_90364), Value(h4_90362), Value(r4_90361), Value(d_90353)}, 2))}; invoke(t216381, NM(123), SITE(136042), t216382, uint32_t(2)); }); })); Value{t216380}; }), ({ const Value t216383 = K2_90347; ({ const Value t216384[] = {({ const Value t216385 = K2_90347; ({ const Value t216386[] = {({ const Value t216387 = get(K2_90347, NM(207), SITE(136043)); ({ const Value t216388[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t216387, NM(193), SITE(136044), t216388, uint32_t(1)); }); }), get(get(K2_90347, NM(207), SITE(136045)), NM(104), SITE(136046)), Value((0.2 * num(get(get(K2_90347, NM(207), SITE(136047)), NM(65), SITE(136048)))))}; invoke(t216385, NM(480), SITE(136049), t216386, uint32_t(3)); }); }), Value((0.8 * g_90363))}; invoke(t216383, NM(479), SITE(136050), t216384, uint32_t(2)); }); }), Value(0.9)}; invoke(t216378, NM(210), SITE(136051), t216379, uint32_t(3)); }); });
}
}
(void)({ const Value t216389 = P15_90352; ({ const Value t216390[] = {listed({listed({Value(f14901((-1.3), d_90353)), Value(0.0)}), listed({Value(f14901((-1.38), d_90353)), Value(0.42)}), listed({Value(f14901((-0.9), d_90353)), Value(0.42)}), listed({Value(f14901((-0.98), d_90353)), Value(0.0)})}), ({ const Value t216391[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90350, undefined, t216391, uint32_t(1)); })}; invoke(t216389, NM(487), SITE(136052), t216390, uint32_t(2)); }); });
return undefined;
}
// species 115018
Value w15004(const Call& c) { (void)c;     Value r4_90706 = c[0]; 
return (less(r4_90706, Value(0.7), 0) ? listed({TX(2242), Value(11.0), Value(18.0)}) : (less(r4_90706, Value(0.86), 0) ? listed({TX(13515), Value(14.0), Value(22.0)}) : listed({TX(2248), Value(6.0), Value(10.0)})));
}
// ends3 115386
Value w15032(const Call& c) { (void)c;     Value q2_90775 = c[0]; 
return (less(get(q2_90775, NM(271), SITE(136591)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90775, NM(271), SITE(136590)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// stack 116045
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91072 = c[0]; Value w_91073 = c[1]; Value h4_91074 = c[2]; Value sd_91075 = c[3]; 
double n3_91076 = Jmax(2.0, Jround((num(h4_91074) / 10.0))); double hh_91077 = (num(h4_91074) / n3_91076);
{ Box* i_91078 = box(Value(0.0));
for (bool t217783 = false;; t217783 = true) { if (t217783) { i_91078 = box(i_91078->v); (i_91078->v = Value((num(i_91078->v) + 1.0)));
 } if (!less(i_91078->v, Value(n3_91076), 0)) break;
{
double W9_91080 = (num(w_91073) * (0.66 + (0.3 * num(f15101(1.0, sd_91075, i_91078))))); double x_91081 = ({ double t217784 = (num(w_91073) - W9_91080); (t217784 * (num(f15101(2.0, sd_91075, i_91078)) - 0.5)); }); Value q2_91082 = ({ Value t217785 = listed({element(G.STONE3_3653, 0.0), element(G.STONE3_3653, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3653, 4.0)}); element(t217785, double(i32((num(f15101(3.0, sd_91075, i_91078)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217786 = B14_91072; ({ const Value t217787[] = {Value((x_91081 - (W9_91080 / 2.0))), Value((num(i_91078->v) * hh_91077)), Value(W9_91080), Value((hh_91077 - 0.7)), q2_91082}; invoke(t217786, NM(488), SITE(136920), t217787, uint32_t(5)); }); });
(void)({ const Value t217788 = B14_91072; ({ const Value t217789[] = {Value(((x_91081 - (W9_91080 / 2.0)) + 0.7)), Value(((x_91081 + (W9_91080 / 2.0)) - 0.7)), Value(((num(i_91078->v) * hh_91077) + 0.8)), Value(((num(add(i_91078->v, Value(1.0))) * hh_91077) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_91075, i_91078->v), Value(0.66)}; invoke(t217788, NM(1738), SITE(136921), t217789, uint32_t(10)); }); });
if (less(f15101(4.0, sd_91075, i_91078), Value(0.7), 0)) {
(void)({ const Value t217790 = B14_91072; ({ const Value t217791[] = {Value((x_91081 - (W9_91080 / 2.0))), Value(((num(add(i_91078->v, Value(1.0))) * hh_91077) - 0.8)), Value((W9_91080 * (0.4 + (0.6 * num(f15101(5.0, sd_91075, i_91078)))))), Value(1.5), add(sd_91075, i_91078->v)}; invoke(t217790, NM(97), SITE(136922), t217791, uint32_t(5)); }); });
}
if (less(f15101(6.0, sd_91075, i_91078), Value(0.3), 0)) {
(void)({ const Value t217792 = B14_91072; ({ const Value t217793[] = {Value((x_91081 + (W9_91080 * 0.2))), Value(((num(i_91078->v) * hh_91077) + 1.0)), Value((W9_91080 * 0.2)), Value((hh_91077 - 3.0)), ({ const Value t217794 = B14_91072; ({ const Value t217795[] = {G.ROSE_3648, Value(0.5), Value(0.3)}; invoke(t217794, NM(220), SITE(136923), t217795, uint32_t(3)); }); }), Value(0.0)}; invoke(t217792, NM(488), SITE(136924), t217793, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217796[] = {B14_91072, Value((num(w_91073) * 0.5)), h4_91074, sd_91075}; call(G.roofing_3662, undefined, t217796, uint32_t(4)); });
return undefined;
}
// line 116502
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91398 = c[0]; Value w_91399 = c[1]; 
for (Walk t218450(listed({Value((-1.0)), Value(1.0)})); t218450.next();) { Value s2_91400 = t218450.now();
{
(void)({ const Value t218451 = B14_91398; ({ const Value t218452[] = {listed({listed({Value(((num(s2_91400) * num(w_91399)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91400) * num(w_91399)) / 2.0)), Value(2.1)})}), G.POST2_3686, Value(0.1)}; invoke(t218451, NM(49), SITE(137181), t218452, uint32_t(3)); }); });
(void)({ const Value t218453 = B14_91398; ({ const Value t218454[] = {listed({listed({Value((((num(s2_91400) * num(w_91399)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91400) * num(w_91399)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3686, Value(0.08)}; invoke(t218453, NM(49), SITE(137182), t218454, uint32_t(3)); }); });
}
}
(void)({ const Value t218455 = B14_91398; ({ const Value t218456[] = {listed({listed({Value(((-num(w_91399)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91399) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t218455, NM(49), SITE(137183), t218456, uint32_t(3)); }); });
return undefined;
}
// swing 116688
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91507 = c[0]; 
(void)({ const Value t218740 = E2_91507; ({ const Value t218741[] = {TX(1786), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t218740, NM(691), SITE(137329), t218741, uint32_t(5)); }); });
double L5_91508 = 3.5;
for (Walk t218742(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t218742.next();) { const Value t218743 = listOf(t218742.now()); Value k_91509 = element(t218743, 0.0); Value x_91510 = element(t218743, 1.0); Value T6_91511 = element(t218743, 2.0);
{
double a2_91512 = (truthy(({ const bool t218747 = less(get(E2_91507, NM(1141), SITE(137331)), Value(0.3), 1); !t218747 ? Value(t218747) : get(E2_91507, NM(502), SITE(137332)); })) ? (0.55 * std::sin(({ double t218746 = ({ Value t218744 = add(get(E2_91507, NM(174), SITE(137330)), T6_91511); (num(t218744) * G.TAU48_3664); }); (t218746 / ({ double t218745 = G.TAU48_3664; (t218745 * std::sqrt((L5_91508 / G.G10_3665))); })); }))) : 0.0); Value sx_91513 = add(x_91510, Value((((equal(k_91509, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91512)) * L5_91508))); double sy_91514 = (4.2 - (std::cos(a2_91512) * L5_91508));
(void)({ const Value t218748 = get(E2_91507, NM(887), SITE(137333)); ({ const Value t218749[] = {listed({listed({listed({x_91510, Value(4.2)}), listed({sx_91513, Value(sy_91514)})})}), ({ const Value t218750 = E2_91507; ({ const Value t218751[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218750, NM(178), SITE(137334), t218751, uint32_t(1)); }); }), Value(1.0)}; invoke(t218748, NM(210), SITE(137335), t218749, uint32_t(3)); }); });
(void)({ const Value t218752 = get(E2_91507, NM(887), SITE(137336)); ({ const Value t218753[] = {Value((num(sx_91513) - 0.25)), Value((sy_91514 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218754 = E2_91507; ({ const Value t218755[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218754, NM(178), SITE(137337), t218755, uint32_t(1)); }); }), Value(false)}; invoke(t218752, NM(488), SITE(137338), t218753, uint32_t(6)); }); });
if (truthy(({ const bool t218756 = less(get(E2_91507, NM(1141), SITE(137339)), Value(0.3), 1); !t218756 ? Value(t218756) : get(E2_91507, NM(502), SITE(137340)); }))) {
(void)({ const Value t218757[] = {E2_91507, k_91509, Value((num(sx_91513) - 0.1)), made(SHAPE(2152), {TX(1323), Value(1.0), Value((sy_91514 - 0.3))})}; call(G.kid2_3692, undefined, t218757, uint32_t(4)); });
}
}
}
return undefined;
}
// class 116781
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91554 = c[0]; 
if ((!truthy(get(E2_91554, NM(502), SITE(137439))) || less(get(E2_91554, NM(1141), SITE(137440)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218878 = E2_91554; ({ const Value t218879[] = {Value(1.0), Value((-2.2)), made(SHAPE(2148), {TX(928), Value(1.0), Value(0.0)})}; invoke(t218878, NM(425), SITE(137441), t218879, uint32_t(3)); }); });
{ double k_91555 = 0.0;
for (; (k_91555 < 6.0); (k_91555 = (k_91555 + 1.0))) {
(void)({ const Value t218881[] = {E2_91554, Value((2.0 + k_91555)), Value(((-0.8) + (k_91555 * 0.62))), made(SHAPE(2158), {({ Value t218882 = listed({TX(636), TX(286), TX(634), TX(636), TX(286), TX(1379)}); element(t218882, k_91555); }), Value((-1.0)), TX(1286)})}; call(G.kid2_3692, undefined, t218881, uint32_t(4)); });
} }
return undefined;
}
// sum2 119447
Value w15321(const Call& c) { (void)c;     Value q2_91976 = c[0]; 
return Value(Jmod(Jround(num(get(q2_91976, NM(60), SITE(137999)))), 1000.0));
}
// arc2 119937
Value f15351(double k_92069, double a2_92070, Value c2_92058, Value X_92061, double R6_92063, Value y_92065, double H7_92064) { if (missing(a2_92070)) a2_92070 = 0.0; 
(void)({ const Value t219957 = c2_92058; invoke(t219957, NM(119), SITE(138111), nullptr, uint32_t(0)); });
{ double e_92071 = 0.0;
for (; (e_92071 <= 28.0); (e_92071 = (e_92071 + 1.0))) {
{
double u_92072 = (M_PI * (1.0 - (e_92071 / 28.0)));
(void)({ const Value t219959 = c2_92058; ({ const Value t219960[] = {add(X_92061, Value(((std::cos(u_92072) * R6_92063) * k_92069))), Value(((num(y_92065) - ((Jpow(std::sin(u_92072), 0.86) * H7_92064) * k_92069)) + a2_92070))}; invoke(t219959, NM(276), SITE(138112), t219960, uint32_t(2)); }); });
}
} }
(void)({ const Value t219961 = c2_92058; invoke(t219961, NM(277), SITE(138113), nullptr, uint32_t(0)); });
return undefined;
}
// glowAt 120654
Value w15402(const Call& c) { (void)c;     Value K2_92453 = c[0]; Value X_92454 = c[1]; Value Y_92455 = c[2]; Value r4_92456 = c[3]; Value q2_92457 = c[4]; Value a2_92458 = c[5]; 
const Value t221208 = K2_92453; needObject(t221208); Value c2_92459 = get(t221208, NM(186), SITE(138825)); Value g_92460 = ({ const Value t221209 = c2_92459; ({ const Value t221210[] = {X_92454, Y_92455, Value(0.0), X_92454, Y_92455, r4_92456}; invoke(t221209, NM(44), SITE(138826), t221210, uint32_t(6)); }); });
(void)({ const Value t221211 = g_92460; ({ const Value t221212[] = {Value(0.0), ({ const Value t221213 = K2_92453; ({ const Value t221214[] = {q2_92457, a2_92458}; invoke(t221213, NM(479), SITE(138827), t221214, uint32_t(2)); }); })}; invoke(t221211, NM(45), SITE(138828), t221212, uint32_t(2)); }); });
(void)({ const Value t221215 = g_92460; ({ const Value t221216[] = {Value(1.0), ({ const Value t221217 = K2_92453; ({ const Value t221218[] = {q2_92457, Value(0.0)}; invoke(t221217, NM(479), SITE(138829), t221218, uint32_t(2)); }); })}; invoke(t221215, NM(45), SITE(138830), t221216, uint32_t(2)); }); });
(void)({ const Value t221219 = g_92460; set(c2_92459, NM(27), t221219, SITE(138831)); t221219; });
(void)({ const Value t221220 = c2_92459; ({ const Value t221221[] = {Value((num(X_92454) - num(r4_92456))), Value((num(Y_92455) - num(r4_92456))), Value((2.0 * num(r4_92456))), Value((2.0 * num(r4_92456)))}; invoke(t221220, NM(46), SITE(138832), t221221, uint32_t(4)); }); });
return undefined;
}
// function 121562
Value w15464(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92814 = c.fn->held_()[0];  Value v_92819 = c[0]; 
return ({ const Value t222082 = ({ const Value t222081[] = {K2_92814}; call(G.near6_3193, undefined, t222081, uint32_t(1)); }); ({ const Value t222083[] = {v_92819}; call(t222082, undefined, t222083, uint32_t(1)); }); });
}
// grow2 122505
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93383 = c[0]; Value P15_93384 = c[1]; Value a2_93385 = c[2]; Value h4_93386 = c[3]; Value name_93387 = c[4]; Value s2_93388 = c[5]; Value q2_93389 = c[6]; Value t223129 = c[7]; if (t223129.undef()) t223129 = Value(0.0); Value y02_93390 = t223129; Value t223130 = c[8]; if (t223130.undef()) t223130 = Value(1.0); Value w_93391 = t223130; 
const Value t223131 = K2_93383; needObject(t223131); Value c2_93392 = get(t223131, NM(186), SITE(139871)); Value g_93393 = ({ const Value t223132[] = {name_93387, s2_93388}; call(G.treeOf_3963, undefined, t223132, uint32_t(2)); }); Value l_93394 = (truthy(({ const Value t223134 = get(g_93393, NM(51), SITE(139876)); !truthy(t223134) ? t223134 : Value(((num(h4_93386) * num(get(P15_93384, NM(302), SITE(139877)))) > 16.0)); })) ? get(g_93393, NM(51), SITE(139872)) : (truthy(get(g_93393, NM(57), SITE(139875))) ? listed({get(g_93393, NM(57), SITE(139873))}) : ({ const Value t223133 = get(g_93393, NM(51), SITE(139874)); truthy(t223133) ? t223133 : listed({g_93393}); }))); Value at19_93395 = Value(function(w15579, "at19", 1, {P15_93384, a2_93385, h4_93386, w_93391, y02_93390}, 2));
Value col_93397 = ({ const Value t223142 = ({ const Value t223141 = ({ const Value t223138 = q2_93389; truthy(t223138) ? t223138 : ({ Value t223136; t223136 = ({ const Value t223137 = get(K2_93383, NM(3371), SITE(139878)); if (t223137.none()) goto L223135; element(t223137, name_93387); }); L223135: t223136; }); }); truthy(t223141) ? t223141 : element(({ const Value t223139[] = {get(get(K2_93383, NM(104), SITE(139879)), NM(1077), SITE(139880)), ({ const Value t223140[] = {K2_93383}; call(G.dayOf2_3914, undefined, t223140, uint32_t(1)); })}; call(G.season3_3966, undefined, t223139, uint32_t(2)); }), name_93387); }); truthy(t223142) ? t223142 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t223143 = c2_93392; invoke(t223143, NM(119), SITE(139881), nullptr, uint32_t(0)); });
for (Walk t223144(l_93394); t223144.next();) { Value e_93403 = t223144.now();
if (less(lengthOf(e_93403, SITE(139882)), Value(2.0), 1)) {
(void)f15580(e_93403, c2_93392, at19_93395);
}
}
(void)({ const Value t223150 = (equal(Value(kindOf(col_93397)), TX(495)) ? col_93397 : ({ const Value t223146 = ({ const Value t223145[] = {K2_93383}; call(G.near6_3193, undefined, t223145, uint32_t(1)); }); ({ const Value t223147[] = {(truthy(get(K2_93383, NM(512), SITE(139884))) ? ({ const Value t223148 = K2_93383; ({ const Value t223149[] = {col_93397, Value(0.7)}; invoke(t223148, NM(512), SITE(139883), t223149, uint32_t(2)); }); }) : col_93397)}; call(t223146, undefined, t223147, uint32_t(1)); }); })); set(c2_93392, NM(27), t223150, SITE(139885)); t223150; });
(void)({ const Value t223151 = c2_93392; invoke(t223151, NM(204), SITE(139886), nullptr, uint32_t(0)); });
if (truthy(({ const Value t223152 = get(g_93393, NM(52), SITE(139887)); !truthy(t223152) ? t223152 : Value(((num(h4_93386) * num(get(P15_93384, NM(302), SITE(139888)))) > 16.0)); }))) {
{
(void)({ const Value t223153 = c2_93392; invoke(t223153, NM(119), SITE(139889), nullptr, uint32_t(0)); });
(void)f15580(get(g_93393, NM(52), SITE(139890)), c2_93392, at19_93395);
(void)({ const Value t223157 = ({ const Value t223155 = ({ const Value t223154[] = {K2_93383}; call(G.near6_3193, undefined, t223154, uint32_t(1)); }); ({ const Value t223156[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t223155, undefined, t223156, uint32_t(1)); }); }); set(c2_93392, NM(27), t223157, SITE(139891)); t223157; });
(void)({ const Value t223158 = c2_93392; invoke(t223158, NM(204), SITE(139892), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 122507
Value w15581(const Call& c) { (void)c;   const Value c2_93392 = c.fn->held_()[0]; const Value at19_93395 = c.fn->held_()[1];  Value p_93401 = c[0]; Value i_93402 = c[1]; 
return ({ const Value t223167 = c2_93392; const Value t223168 = element(t223167, (truthy(i_93402) ? TX(257) : TX(258))); ({ Arr* t223169 = array(1); spread(t223169, ({ const Value t223170[] = {p_93401}; call(at19_93395, undefined, t223170, uint32_t(1)); })); const Value t223169r = call(t223168, t223167, t223169->a, uint32_t(t223169->n)); keep(t223169); t223169r; }); });
}
// dam 125424
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94036 = c[0]; Value i_94037 = c[1]; Value T6_94038 = c[2]; 
(void)({ const double t224399 = 0.9; set(get(K2_94036, NM(186), SITE(140532)), NM(290), Value(t224399), SITE(140533)); t224399; });
Value P15_94039 = ({ const Value t224400[] = {K2_94036, get(T6_94038, NM(481), SITE(140534)), add(get(T6_94038, NM(8), SITE(140535)), Value(1.0)), Value((num(get(T6_94038, NM(302), SITE(140536))) * 0.42)), get(T6_94038, NM(49), SITE(140537))}; call(G.pen6_3917, undefined, t224400, uint32_t(5)); }); Value q2_94040 = get(T6_94038, NM(484), SITE(140538));
(void)({ const Value t224401 = P15_94039; ({ const Value t224402[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t224403[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_94040, undefined, t224403, uint32_t(1)); })}; invoke(t224401, NM(487), SITE(140539), t224402, uint32_t(2)); }); });
(void)({ const Value t224404 = P15_94039; ({ const Value t224405[] = {({ const Value t224406 = global(NM(122), SITE(140540)); ({ const Value t224407[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15693, "", 2, {}, 2))}; invoke(t224406, NM(123), SITE(140541), t224407, uint32_t(2)); }); }), ({ const Value t224408[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_94040, undefined, t224408, uint32_t(1)); }), Value(0.8)}; invoke(t224404, NM(210), SITE(140542), t224405, uint32_t(3)); }); });
(void)({ const Value t224409 = P15_94039; ({ const Value t224410[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t224411[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_94040, undefined, t224411, uint32_t(1)); })}; invoke(t224409, NM(488), SITE(140543), t224410, uint32_t(5)); }); });
for (Walk t224412(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t224412.next();) { Value a2_94043 = t224412.now();
{
(void)({ const Value t224413 = P15_94039; ({ const Value t224414[] = {Value((num(a2_94043) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t224415[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_94040, undefined, t224415, uint32_t(1)); })}; invoke(t224413, NM(488), SITE(140544), t224414, uint32_t(5)); }); });
(void)({ const Value t224416 = P15_94039; ({ const Value t224417[] = {listed({listed({Value((num(a2_94043) - 5.0)), Value(60.0)}), listed({add(a2_94043, Value(5.0)), Value(60.0)}), listed({add(a2_94043, Value(7.0)), Value(0.0)}), listed({Value((num(a2_94043) - 7.0)), Value(0.0)})}), ({ const Value t224418 = K2_94036; ({ const Value t224419[] = {({ const Value t224420 = K2_94036; ({ const Value t224421[] = {get(i_94037, NM(522), SITE(140545)), ({ const Value t224422 = get(K2_94036, NM(207), SITE(140546)); ({ const Value t224423[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t224422, NM(193), SITE(140547), t224423, uint32_t(1)); }); })}; invoke(t224420, NM(372), SITE(140548), t224421, uint32_t(2)); }); }), Value(0.8)}; invoke(t224418, NM(479), SITE(140549), t224419, uint32_t(2)); }); }), Value(false)}; invoke(t224416, NM(487), SITE(140550), t224417, uint32_t(3)); }); });
}
}
{ double e_94044 = 0.0;
for (; (e_94044 < 3.0); (e_94044 = (e_94044 + 1.0))) {
(void)({ const Value t224425 = P15_94039; ({ const Value t224426[] = {Value(((-23.0) + (e_94044 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t224427[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_94040, undefined, t224427, uint32_t(1)); })}; invoke(t224425, NM(488), SITE(140551), t224426, uint32_t(5)); }); });
} }
(void)({ const Value t224428[] = {K2_94036, P15_94039, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_94037, NM(516), SITE(140552))}; call(G.steam_3975, undefined, t224428, uint32_t(8)); });
if (less(({ const Value t224429[] = {K2_94036}; call(G.eve3_3926, undefined, t224429, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_94045 = 0.0;
for (; (e_94045 < 9.0); (e_94045 = (e_94045 + 1.0))) {
(void)({ const Value t224431 = T6_94038; ({ const Value t224432[] = {({ const Value t224433 = P15_94039; ({ const Value t224434[] = {Value(((-110.0) + (e_94045 * 27.0)))}; invoke(t224433, NM(481), SITE(140553), t224434, uint32_t(1)); }); }), ({ const Value t224435 = P15_94039; ({ const Value t224436[] = {Value(75.0)}; invoke(t224435, NM(485), SITE(140554), t224436, uint32_t(1)); }); }), Value(1.4)}; invoke(t224431, NM(66), SITE(140555), t224432, uint32_t(3)); }); });
} }
}
return undefined;
}
// jizo 126497
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94712 = c[0]; Value q2_94713 = c[1]; Value T6_94714 = c[2]; 
Value P15_94715 = ({ const Value t226295[] = {K2_94712, T6_94714}; call(G.at11_4073, undefined, t226295, uint32_t(2)); }); Value f3_94716 = ({ const Value t226296[] = {K2_94712}; call(G.near6_3193, undefined, t226296, uint32_t(1)); }); double n3_94717 = (1.0 + double(i32((num(({ const Value t226297 = T6_94714; ({ const Value t226298[] = {Value(1.0)}; invoke(t226297, NM(61), SITE(141496), t226298, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st6_94718 = ({ const Value t226299[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_94716, undefined, t226299, uint32_t(1)); });
(void)({ const Value t226300 = T6_94714; ({ const Value t226301[] = {get(T6_94714, NM(7), SITE(141497)), get(T6_94714, NM(8), SITE(141498)), Value((n3_94717 * 0.4))}; invoke(t226300, NM(239), SITE(141499), t226301, uint32_t(3)); }); });
{ double e_94719 = 0.0;
for (; (e_94719 < n3_94717); (e_94719 = (e_94719 + 1.0))) {
{
double a2_94720 = ((e_94719 - ((n3_94717 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t226303 = P15_94715; ({ const Value t226304[] = {Value((a2_94720 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st6_94718}; invoke(t226303, NM(488), SITE(141500), t226304, uint32_t(5)); }); });
(void)({ const Value t226305 = P15_94715; ({ const Value t226306[] = {listed({listed({Value((a2_94720 - 0.2)), Value(0.2)}), listed({Value((a2_94720 - 0.26)), Value(0.5), Value((a2_94720 - 0.15)), Value(0.72)}), listed({Value((a2_94720 + 0.15)), Value(0.72)}), listed({Value((a2_94720 + 0.26)), Value(0.5), Value((a2_94720 + 0.2)), Value(0.2)})}), st6_94718}; invoke(t226305, NM(722), SITE(141501), t226306, uint32_t(2)); }); });
(void)({ const Value t226307 = P15_94715; ({ const Value t226308[] = {Value(a2_94720), Value(0.86), Value(0.15), st6_94718}; invoke(t226307, NM(349), SITE(141502), t226308, uint32_t(4)); }); });
if (less(get(P15_94715, NM(302), SITE(141503)), Value(14.0), 1)) {
(void)({ const Value t226309 = P15_94715; ({ const Value t226310[] = {listed({listed({listed({Value((a2_94720 - 0.09)), Value(0.87)}), listed({Value((a2_94720 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_94720 + 0.03)), Value(0.855)}), listed({Value((a2_94720 + 0.09)), Value(0.87)})})}), ({ const Value t226311[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_94716, undefined, t226311, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_94715, NM(302), SITE(141504))))))}; invoke(t226309, NM(210), SITE(141505), t226310, uint32_t(3)); }); });
}
(void)({ const Value t226312 = P15_94715; ({ const Value t226313[] = {listed({listed({Value((a2_94720 - 0.17)), Value(0.72)}), listed({Value((a2_94720 - 0.15)), Value(0.44)}), listed({Value((a2_94720 + 0.15)), Value(0.44)}), listed({Value((a2_94720 + 0.17)), Value(0.72)})}), ({ const Value t226314[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_94716, undefined, t226314, uint32_t(1)); }), Value(false)}; invoke(t226312, NM(487), SITE(141506), t226313, uint32_t(3)); }); });
if (less(({ const Value t226315[] = {get(q2_94713, NM(532), SITE(141507)), Value(e_94719)}; call(G.hash_268, undefined, t226315, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t226316 = P15_94715; ({ const Value t226317[] = {listed({listed({Value((a2_94720 - 0.16)), Value(0.9)}), listed({Value((a2_94720 - 0.13)), Value(1.1), Value(a2_94720), Value(1.08)}), listed({Value((a2_94720 + 0.13)), Value(1.1), Value((a2_94720 + 0.16)), Value(0.9)})}), ({ const Value t226318[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_94716, undefined, t226318, uint32_t(1)); }), null}; invoke(t226316, NM(722), SITE(141508), t226317, uint32_t(3)); }); });
}
}
} }
{
double v_94721 = ((n3_94717 * 0.36) + 0.34);
(void)({ const Value t226319 = P15_94715; ({ const Value t226320[] = {listed({listed({listed({Value(v_94721), Value(0.16)}), listed({Value((v_94721 - 0.05)), Value(0.32)})}), listed({listed({Value(v_94721), Value(0.16)}), listed({Value((v_94721 + 0.07)), Value(0.36)})})}), ({ const Value t226321[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_94716, undefined, t226321, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_94715, NM(302), SITE(141509))))))}; invoke(t226319, NM(210), SITE(141510), t226320, uint32_t(3)); }); });
(void)({ const Value t226322 = P15_94715; ({ const Value t226323[] = {listed({listed({Value((v_94721 - 0.06)), Value(0.0)}), listed({Value((v_94721 - 0.05)), Value(0.18)}), listed({Value((v_94721 + 0.05)), Value(0.18)}), listed({Value((v_94721 + 0.06)), Value(0.0)})}), ({ const Value t226324[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_94716, undefined, t226324, uint32_t(1)); })}; invoke(t226322, NM(487), SITE(141511), t226323, uint32_t(2)); }); });
(void)({ const Value t226325 = P15_94715; ({ const Value t226326[] = {Value((v_94721 - 0.05)), Value(0.34), Value(0.06), ({ const Value t226327[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_94716, undefined, t226327, uint32_t(1)); }), Value(false)}; invoke(t226325, NM(349), SITE(141512), t226326, uint32_t(5)); }); });
(void)({ const Value t226328 = P15_94715; ({ const Value t226329[] = {Value((v_94721 + 0.07)), Value(0.38), Value(0.055), ({ const Value t226330[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_94716, undefined, t226330, uint32_t(1)); }), Value(false)}; invoke(t226328, NM(349), SITE(141513), t226329, uint32_t(5)); }); });
}
if (less(({ const Value t226331 = T6_94714; ({ const Value t226332[] = {Value(2.0)}; invoke(t226331, NM(61), SITE(141514), t226332, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t226333 = P15_94715; ({ const Value t226334[] = {listed({listed({listed({Value((((-n3_94717) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_94717) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_94717 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_94717 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t226335[] = {element(G.WOOD5_4023, 0.0)}; call(f3_94716, undefined, t226335, uint32_t(1)); }), Value(1.6)}; invoke(t226333, NM(210), SITE(141515), t226334, uint32_t(3)); }); });
(void)({ const Value t226336 = P15_94715; ({ const Value t226337[] = {listed({listed({Value((((-n3_94717) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_94717 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t226338[] = {element(G.TILE5_4022, 1.0)}; call(f3_94716, undefined, t226338, uint32_t(1)); })}; invoke(t226336, NM(487), SITE(141516), t226337, uint32_t(2)); }); });
}
}
return undefined;
}
// snowman 127361
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95365 = c[0]; Value q2_95366 = c[1]; Value T6_95367 = c[2]; 
Value P15_95368 = ({ const Value t228243[] = {K2_95365, T6_95367}; call(G.at11_4073, undefined, t228243, uint32_t(2)); }); Value w_95369 = ({ const Value t228244 = K2_95365; ({ const Value t228245[] = {({ const Value t228246 = K2_95365; ({ const Value t228247[] = {({ const Value t228248 = get(K2_95365, NM(207), SITE(142613)); ({ const Value t228249[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228248, NM(193), SITE(142614), t228249, uint32_t(1)); }); }), get(get(K2_95365, NM(207), SITE(142615)), NM(104), SITE(142616)), Value(0.1)}; invoke(t228246, NM(480), SITE(142617), t228247, uint32_t(3)); }); })}; invoke(t228244, NM(479), SITE(142618), t228245, uint32_t(1)); }); }); Value f3_95370 = ({ const Value t228250[] = {K2_95365}; call(G.near6_3193, undefined, t228250, uint32_t(1)); });
if (less(get(K2_95365, NM(559), SITE(142619)), Value(0.3), 0)) {
return ({ const Value t228251 = P15_95368; ({ const Value t228252[] = {Value(0.0), Value(0.12), Value(0.14), w_95369, Value(false)}; invoke(t228251, NM(349), SITE(142620), t228252, uint32_t(5)); }); });
}
(void)({ const Value t228253 = T6_95367; ({ const Value t228254[] = {get(T6_95367, NM(7), SITE(142621)), get(T6_95367, NM(8), SITE(142622)), Value(0.6)}; invoke(t228253, NM(239), SITE(142623), t228254, uint32_t(3)); }); });
(void)({ const Value t228255 = P15_95368; ({ const Value t228256[] = {Value(0.0), Value(0.42), Value(0.46), w_95369}; invoke(t228255, NM(349), SITE(142624), t228256, uint32_t(4)); }); });
(void)({ const Value t228257 = P15_95368; ({ const Value t228258[] = {Value(0.0), Value(1.08), Value(0.34), w_95369}; invoke(t228257, NM(349), SITE(142625), t228258, uint32_t(4)); }); });
(void)({ const Value t228259 = P15_95368; ({ const Value t228260[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t228261[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_95370, undefined, t228261, uint32_t(1)); })}; invoke(t228259, NM(488), SITE(142626), t228260, uint32_t(5)); }); });
(void)({ const Value t228262 = P15_95368; ({ const Value t228263[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t228264[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95370, undefined, t228264, uint32_t(1)); }), Value(false)}; invoke(t228262, NM(349), SITE(142627), t228263, uint32_t(5)); }); });
(void)({ const Value t228265 = P15_95368; ({ const Value t228266[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t228267[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95370, undefined, t228267, uint32_t(1)); }), Value(false)}; invoke(t228265, NM(349), SITE(142628), t228266, uint32_t(5)); }); });
(void)({ const Value t228268 = P15_95368; ({ const Value t228269[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t228270[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_95370, undefined, t228270, uint32_t(1)); }), Value(1.2)}; invoke(t228268, NM(210), SITE(142629), t228269, uint32_t(3)); }); });
if ((less(({ const Value t228271 = T6_95367; ({ const Value t228272[] = {Value(1.0)}; invoke(t228271, NM(61), SITE(142630), t228272, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_95365, NM(207), SITE(142631)), NM(502), SITE(142632)), Value(0.3), 1))) {
(void)({ const Value t228273 = K2_95365; ({ const Value t228274[] = {add(get(q2_95366, NM(103), SITE(142633)), Value(1.3)), get(q2_95366, NM(522), SITE(142634)), ({ Obj* t228275 = object(5); copyInto(t228275, ({ const Value t228276 = K2_95365; ({ const Value t228277[] = {get(q2_95366, NM(532), SITE(142635))}; invoke(t228276, NM(578), SITE(142636), t228277, uint32_t(1)); }); })); t228275->put(NM(152), Value(0.66)); t228275->put(NM(297), Value(3.0)); t228275->put(NM(597), TX(1007)); t228275->put(NM(370), Value((-1.0))); Value{t228275}; })}; invoke(t228273, NM(579), SITE(142637), t228274, uint32_t(3)); }); });
}
return undefined;
}
// tunercars 127409
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95400 = c[0]; Value q2_95401 = c[1]; Value T6_95402 = c[2]; 
Value l_95403 = listed({TX(137), TX(139), TX(2439)});
{ double e_95404 = 0.0;
for (; (e_95404 < 2.0); (e_95404 = (e_95404 + 1.0))) {
(void)({ const Value t228366[] = {K2_95400, Value(({ double t228367 = (num(get(q2_95401, NM(103), SITE(142685))) - 2.6); (t228367 + (e_95404 * 5.4)); })), get(q2_95401, NM(522), SITE(142686)), element(l_95403, ({ const Value t228368[] = {({ Value t228369 = get(q2_95401, NM(532), SITE(142687)); add(t228369, Value(e_95404)); }), Value(2.0)}; call(G.mod2_3980, undefined, t228368, uint32_t(2)); })), Value((truthy(e_95404) ? (-1.0) : 1.0)), ({ Value t228370 = get(q2_95401, NM(532), SITE(142688)); add(t228370, Value((e_95404 * 3.0))); })}; call(G.park3_4037, undefined, t228366, uint32_t(6)); });
} }
(void)({ const Value t228371[] = {K2_95400, get(q2_95401, NM(103), SITE(142689)), Value((num(get(q2_95401, NM(522), SITE(142690))) - 0.5)), Value(3.0), get(q2_95401, NM(532), SITE(142691)), Value(5.0), Value(object())}; call(G.crowd3_4036, undefined, t228371, uint32_t(7)); });
if (less(({ const Value t228372[] = {K2_95400}; call(G.eve3_3926, undefined, t228372, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95405 = ({ const Value t228373[] = {K2_95400, T6_95402}; call(G.at11_4073, undefined, t228373, uint32_t(2)); });
(void)({ const Value t228374 = get(K2_95400, NM(186), SITE(142692)); invoke(t228374, NM(35), SITE(142693), nullptr, uint32_t(0)); });
(void)({ const Value t228375 = get(K2_95400, NM(186), SITE(142694)); ({ const Value t228376[] = {({ const Value t228377 = P15_95405; ({ const Value t228378[] = {Value(0.0)}; invoke(t228377, NM(481), SITE(142695), t228378, uint32_t(1)); }); }), ({ const Value t228379 = P15_95405; ({ const Value t228380[] = {Value(0.0)}; invoke(t228379, NM(485), SITE(142696), t228380, uint32_t(1)); }); })}; invoke(t228375, NM(187), SITE(142697), t228376, uint32_t(2)); }); });
(void)({ const Value t228381 = get(K2_95400, NM(186), SITE(142698)); ({ const Value t228382[] = {Value(1.0), Value(0.18)}; invoke(t228381, NM(188), SITE(142699), t228382, uint32_t(2)); }); });
(void)({ const Value t228383[] = {K2_95400, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95405, NM(302), SITE(142700))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t228384[] = {K2_95400}; call(G.eve3_3926, undefined, t228384, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t228383, uint32_t(6)); });
(void)({ const Value t228385 = get(K2_95400, NM(186), SITE(142701)); invoke(t228385, NM(40), SITE(142702), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// knolls2 127905
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value X_95611 = c[0]; Value z_95612 = c[1]; Value base11_95613 = c[2]; Value k_95614 = c[3]; Value sd_95615 = c[4]; 
Value n3_95616 = ({ const Value t228746[] = {sd_95615, k_95614, X_95611, Value(((num(z_95612) * 0.42) + 190.0)), Value(((num(z_95612) * 0.15) + 60.0)), Value(((num(z_95612) * 0.05) + 20.0))}; call(G.N35_4123, undefined, t228746, uint32_t(6)); }); double off3_95617 = Jmax(0.0, (num(z_95612) - 40.0)); Value r4_95618 = ({ const Value t228747[] = {sd_95615, add(k_95614, Value(100.0)), X_95611, Value(((num(z_95612) * 0.3) + 210.0))}; call(G.ridge6_4124, undefined, t228747, uint32_t(4)); });
return ({ Value t228750 = ({ Value t228749 = add(base11_95613, Value(((Jmin(off3_95617, 340.0) * 0.15) * ({ double t228748 = (0.35 + (0.95 * num(r4_95618))); (t228748 + (0.3 * num(n3_95616))); })))); add(t228749, Value((less(z_95612, Value(500.0), 1) ? ((Jmin(num(z_95612), 5000.0) * 0.02) * num(r4_95618)) : 0.0))); }); add(t228750, Value((less(z_95612, Value(5000.0), 1) ? (160.0 * num(r4_95618)) : 0.0))); });
}
// run_ 129013
Value w16024(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95912 = c.fn->held_()[0]; Box* leaf4_95923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95913 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95920 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_95974 = c[0]; Value W10_95975 = c[1]; Value H8_95976 = c[2]; Value m4_95977 = c[3]; Value ox2_95978 = c[4]; Value oy2_95979 = c[5]; Value k2_95980 = c[6]; Value t229429 = c[7]; if (t229429.undef()) t229429 = k2_95980; Value k22_95981 = t229429; Value see3_95982 = c[8]; 
double f3_95983 = (num(m4_95977) * num(get(at19_95912, NM(522), SITE(143318)))); double low9_95984 = 0.5;
(void)({ const Value t229430 = c3_95974; ({ const Value t229431[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229430, NM(118), SITE(143319), t229431, uint32_t(6)); }); });
(void)({ const Value t229432 = c3_95974; ({ const Value t229433[] = {Value(0.0), Value(0.0), get(get(c3_95974, NM(1626), SITE(143320)), NM(29), SITE(143321)), get(get(c3_95974, NM(1626), SITE(143322)), NM(42), SITE(143323))}; invoke(t229432, NM(1928), SITE(143324), t229433, uint32_t(4)); }); });
(void)({ const Value t229434 = c3_95974; ({ const Value t229435[] = {k2_95980, Value(0.0), Value(0.0), k22_95981, Value(0.0), Value(0.0)}; invoke(t229434, NM(118), SITE(143325), t229435, uint32_t(6)); }); });
(void)({ const Value t229436 = self; ({ const Value t229437[] = {c3_95974, Value(4000.0), Value(3000.0), made(SHAPE(2239), {get(at19_95912, NM(103), SITE(143326)), Value((f3_95983 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w16025, "", 1, {at19_95912, c3_95974, k2_95980, k22_95981, ox2_95978, oy2_95979, see3_95982, Value(reinterpret_cast<uint64_t>(leaf4_95923), 0), Value(reinterpret_cast<uint64_t>(hue3_95922), 0), Value(reinterpret_cast<uint64_t>(tone3_95921), 0), Value(reinterpret_cast<uint64_t>(draw5_95913), 0), m4_95977, Value(reinterpret_cast<uint64_t>(notes_95920), 0), self}, 2))}; invoke(t229436, NM(2041), SITE(143327), t229437, uint32_t(5)); }); });
return undefined;
}
// one 129233
Value w16049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96068 = c[0]; 
Value c2_96069 = get(get(self, NM(475), SITE(143500)), NM(186), SITE(143501)); double z_96070 = 150.0; double n3_96071 = 8.0; double T6_96072 = ({ double t229620 = G.TREE_4176; (t229620 * num(get(q2_96068, NM(111), SITE(143502)))); }); double high4_96073 = 10.0; double k_96074 = 2.0; double m3_96075 = ((T6_96072 / k_96074) / high4_96073); Value hour_96076 = get(self, NM(633), SITE(143503));
(void)({ const double t229621 = 12.4; set(self, NM(633), Value(t229621), SITE(143504)); t229621; });
(void)({ const Value t229622 = c2_96069; ({ const Value t229623[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229622, NM(118), SITE(143505), t229623, uint32_t(6)); }); });
(void)({ const Value t229624 = c2_96069; ({ const Value t229625[] = {Value(0.0), Value(0.0), Value(G.TREE_4176), Value(G.TREE_4176)}; invoke(t229624, NM(1928), SITE(143506), t229625, uint32_t(4)); }); });
(void)({ const Value t229626 = c2_96069; invoke(t229626, NM(35), SITE(143507), nullptr, uint32_t(0)); });
(void)({ const Value t229627 = Value(function(w16050, "", 0, {}, 2)); set(c2_96069, NM(121), t229627, SITE(143508)); t229627; });
{ Finally fin_229628([&] {
(void)eraseName(c2_96069, NM(121));
(void)({ const Value t229629 = c2_96069; invoke(t229629, NM(40), SITE(143509), nullptr, uint32_t(0)); });
(void)({ const Value t229630 = hour_96076; set(self, NM(633), t229630, SITE(143510)); t229630; });
});
try {
(void)({ const Value t229632 = self; ({ const Value t229633[] = {c2_96069, Value(1200.0), Value(100000.0), made(SHAPE(2243), {({ const Value t229634 = get(self, NM(81), SITE(143511)); !t229634.none() ? t229634 : Value(0.0); }), Value(((m3_96075 * z_96070) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16051, "", 1, {c2_96069, Value(n3_96071), Value(z_96070), q2_96068, Value(high4_96073), Value(k_96074)}, 2))}; invoke(t229632, NM(2041), SITE(143512), t229633, uint32_t(5)); }); });
}
 catch (Thrown& t229631) { (void)t229631; Value e_96110 = t229631.v;
(void)({ const Value t229635 = global(NM(2510), SITE(143513)); ({ const Value t229636[] = {TX(699), get(q2_96068, NM(91), SITE(143514)), get(e_96110, NM(2831), SITE(143515))}; invoke(t229635, NM(32), SITE(143516), t229636, uint32_t(3)); }); });
} }
(void)({ const Value t229637 = get(self, NM(537), SITE(143517)); ({ const Value t229638[] = {get(self, NM(2866), SITE(143518)), get(c2_96069, NM(1626), SITE(143519)), Value(({ double t229639 = Jmod(num(get(q2_96068, NM(126), SITE(143520))), 8.0); (t229639 * G.TREE_4176); })), Value(({ double t229640 = double(i32(num(get(q2_96068, NM(126), SITE(143521)))) >> (u32(3.0) & 31)); (t229640 * G.TREE_4176); })), Value(false)}; invoke(t229637, NM(204), SITE(143522), t229638, uint32_t(5)); }); });
return undefined;
}
// function 129248
Value w16052(const Call& c) { (void)c;   const Value id_96082 = c.fn->held_()[0]; const Value v_96083 = c.fn->held_()[1];   
return made(SHAPE(411), {id_96082, v_96083});
}
// function 129387
Value w16066(const Call& c) { (void)c;   const Value a2_96122 = c.fn->held_()[0]; const Value b_96123 = c.fn->held_()[1];  Value q2_96127 = c[0]; 
return Value((less(get(q2_96127, NM(103), SITE(143595)), a2_96122, 3) && less(get(q2_96127, NM(103), SITE(143596)), b_96123, 0)));
}
// A_ 130048
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96215 = c[0]; Value K2_96216 = c[1]; 
return ({ const Value t229836 = K2_96216; Value t229835 = get(t229836, NM(1510), SITE(143699)); if (t229835.none()) { t229835 = ({ const Value t229837 = sc_96215; ({ const Value t229838[] = {({ const Value t229839[] = {(less(get(K2_96216, NM(1413), SITE(143704)), Value(0.01), 1) ? ({ const Value t229840[] = {get(K2_96216, NM(186), SITE(143701)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_96216, NM(1413), SITE(143702))}; call(G.mixc7_4212, undefined, t229840, uint32_t(3)); }) : get(K2_96216, NM(186), SITE(143703))), get(K2_96216, NM(259), SITE(143705))}; call(G.dim6_4213, undefined, t229839, uint32_t(2)); })}; invoke(t229837, NM(512), SITE(143706), t229838, uint32_t(1)); }); }); set(t229836, NM(1510), t229835, SITE(143700)); } t229835; });
}
// kindAt2 130448
Value w16108(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96257 = c[0]; Value X_96258 = c[1]; Value z_96259 = c[2]; Value r4_96260 = c[3]; Value kinds4_96261 = c[4]; 
return element(kinds4_96261, std::floor(({ Value t229912 = lengthOf(kinds4_96261, SITE(143744)); (num(t229912) * num(({ const Value t229908[] = {Value(({ double t229911 = (0.5 + (0.75 * num(({ const Value t229909[] = {get(get(sc_96257, NM(4), SITE(143745)), NM(516), SITE(143746)), Value(1663.0), Value((num(X_96258) / 34.0)), Value((num(z_96259) / 29.0))}; call(G.noise2_270, undefined, t229909, uint32_t(4)); })))); (t229911 + ({ double t229910 = (equal(get(get(get(sc_96257, NM(4), SITE(143747)), NM(104), SITE(143748)), NM(80), SITE(143749)), TX(531)) ? 0.14 : 0.5); (t229910 * (num(r4_96260) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229908, uint32_t(3)); }))); })));
}
// function 131451
Value w16183(const Call& c) { (void)c;   const Value mid6_96752 = c.fn->held_()[0]; const Value i_96751 = c.fn->held_()[1]; const Value front7_96753 = c.fn->held_()[2];  Value q2_96755 = c[0]; 
return made(SHAPE(2248), {Value(({ double t230587 = (num(mid6_96752) - num(get(i_96751, NM(103), SITE(144063)))); (t230587 - num(get(q2_96755, NM(103), SITE(144064)))); })), Value((num(get(q2_96755, NM(171), SITE(144065))) - num(front7_96753))), get(q2_96755, NM(8), SITE(144066)), get(q2_96755, NM(4), SITE(144067)), get(q2_96755, NM(140), SITE(144068)), get(q2_96755, NM(186), SITE(144069)), get(q2_96755, NM(522), SITE(144070)), get(q2_96755, NM(494), SITE(144071))});
}
// metro 131907
Value w16223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96982 = c[0]; const Value t230942 = c[1]; needObject(t230942); Value h4_96983 = get(t230942, NM(140), SITE(144336)); Value o_96984 = get(t230942, NM(171), SITE(144337)); Value T6_96985 = c[2]; Value E2_96986 = c[3]; Value s2_96987 = c[4]; Value time_96988 = c[5]; 
for (Walk t230943(listed({Value(0.0), Value(1.0)})); t230943.next();) { Value k_96989 = t230943.now();
{
Value t_96990 = ({ Value t230944 = get(l_96982, NM(60), SITE(144338)); f534(t230944, get(l_96982, NM(129), SITE(144339)), k_96989, time_96988); });
if (!truthy(t_96990)) {
continue;
}

(void)({ const Value t230945 = get(t_96990, NM(178), SITE(144340)); set(self, NM(417), t230945, SITE(144341)); t230945; });
{ double j_97000 = 0.0;
for (; ({ double t230947 = j_97000; less(Value(t230947), get(G.METRO_1280, NM(556), SITE(144342)), 0); }); (j_97000 = (j_97000 + 1.0))) {
{
Value X_97001 = ({ Value t230950 = get(t_96990, NM(7), SITE(144343)); add(t230950, Value(({ double t230949 = ((less(get(t_96990, NM(370), SITE(144345)), Value(0.0), 1) ? ({ double t230948 = (num(get(G.METRO_1280, NM(556), SITE(144344))) - 1.0); (t230948 - j_97000); }) : j_97000) + 0.5); (t230949 * num(get(G.METRO_1280, NM(207), SITE(144346)))); }))); });
if ((less(X_97001, Value((num(s2_96987) - 60.0)), 0) || less(X_97001, add(s2_96987, Value(1900.0)), 1))) {
continue;
}
Value f3_97002 = f16224(add(X_97001, Value((num(get(t_96990, NM(370), SITE(144347))) * 9.85))), h4_96983, o_96984, l_96982, T6_96985, k_96989, E2_96986); Value b_97003 = f16224(Value((num(X_97001) - (num(get(t_96990, NM(370), SITE(144348))) * 9.85))), h4_96983, o_96984, l_96982, T6_96985, k_96989, E2_96986);
if (truthy(({ const Value t230951 = f3_97002; !truthy(t230951) ? t230951 : b_97003; }))) {
(void)({ const Value t230952 = self; ({ const Value t230953[] = {TX(13827), Value(j_97000), get(G.METRO_1280, NM(556), SITE(144349)), f3_97002, b_97003, Value(function(w16225, "", 0, {}, 2)), Value((num(X_97001) - num(s2_96987))), Value(0.0)}; invoke(t230952, NM(2935), SITE(144350), t230953, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// horn 133182
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97393 = c[0]; Value d_97394 = c[1]; Value t231544 = c[2]; if (t231544.undef()) t231544 = Value(4.0); Value h4_97395 = t231544; 
(void)({ const Value t231545 = self; ({ const Value t231546[] = {X_97393, d_97394}; invoke(t231545, NM(81), SITE(144662), t231546, uint32_t(2)); }); });
(void)({ const Value t231547 = self; ({ const Value t231548[] = {X_97393, d_97394, Value(0.0), h4_97395, Value(0.08), get(G.C2_4390, NM(1848), SITE(144663))}; invoke(t231547, NM(700), SITE(144664), t231548, uint32_t(6)); }); });
for (Walk t231549(listed({Value((-1.0)), Value(1.0)})); t231549.next();) { Value e_97396 = t231549.now();
(void)({ const Value t231550 = self; ({ const Value t231551[] = {listed({listed({X_97393, Value((num(h4_97395) - 0.22)), d_97394}), listed({add(X_97393, Value((num(e_97396) * 0.55))), Value((num(h4_97395) - 0.38)), Value((num(d_97394) - 0.1))}), listed({add(X_97393, Value((num(e_97396) * 0.55))), add(h4_97395, Value(0.16)), Value((num(d_97394) - 0.1))}), listed({X_97393, Value((num(h4_97395) - 0.06)), d_97394})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t231550, NM(169), SITE(144665), t231551, uint32_t(2)); }); });
}
return undefined;
}
// ball 133261
Value w16304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97481 = c[0]; Value y_97482 = c[1]; Value d_97483 = c[2]; Value r4_97484 = c[3]; Value c2_97485 = c[4]; Value t231654 = c[5]; if (t231654.undef()) t231654 = Value(0.82); Value flat12_97486 = t231654; 
if (!truthy(get(self, NM(1850), SITE(144714)))) {
{
double a2_97489 = (std::sin(({ double t231655 = (num(X_97481) * 7.0); (t231655 + (num(y_97482) * 3.0)); })) * 0.5);
(void)({ const Value t231656 = self; ({ const Value t231657[] = {X_97481, y_97482, Value((num(r4_97484) * 0.9)), d_97483, ({ const Value t231658[] = {c2_97485, Value(0.8)}; call(G.dim10_4389, undefined, t231658, uint32_t(2)); })}; invoke(t231656, NM(349), SITE(144715), t231657, uint32_t(5)); }); });
for (Walk t231659(listed({Value(0.2), Value(1.9), Value(3.3)})); t231659.next();) { Value t_97490 = t231659.now();
(void)({ const Value t231660 = self; ({ const Value t231661[] = {add(X_97481, Value(((std::cos(num(add(t_97490, Value(a2_97489)))) * num(r4_97484)) * 0.55))), add(y_97482, Value((((std::sin(num(add(t_97490, Value(a2_97489)))) * num(r4_97484)) * 0.5) * num(flat12_97486)))), Value((num(r4_97484) * 0.52)), Value((num(d_97483) - 0.01)), ({ const Value t231662[] = {c2_97485, Value(0.88)}; call(G.dim10_4389, undefined, t231662, uint32_t(2)); })}; invoke(t231660, NM(349), SITE(144716), t231661, uint32_t(5)); }); });
}
(void)({ const Value t231663 = self; ({ const Value t231664[] = {add(X_97481, Value((num(r4_97484) * 0.12))), add(y_97482, Value(((num(r4_97484) * 0.34) * num(flat12_97486)))), Value((num(r4_97484) * 0.5)), Value((num(d_97483) - 0.02)), ({ const Value t231665[] = {c2_97485, Value(1.1)}; call(G.dim10_4389, undefined, t231665, uint32_t(2)); })}; invoke(t231663, NM(349), SITE(144717), t231664, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97487 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97488 = 7.0;
{ double k_97491 = 0.0;
for (; (k_97491 < 3.0); (k_97491 = (k_97491 + 1.0))) {
{ double i_97492 = 0.0;
for (; (i_97492 < n3_97488); (i_97492 = (i_97492 + 1.0))) {
{
double a2_97493 = (((({ double t231668 = i_97492; (t231668 + (k_97491 * 0.5)); }) / n3_97488) * M_PI) * 2.0); double b_97494 = (a2_97493 + ((M_PI * 2.0) / n3_97488)); Value P15_97495 = Value(function(w16305, "P15", 2, {X_97481, r4_97484, y_97482, flat12_97486, d_97483}, 2));
(void)({ const Value t231669 = self; ({ const Value t231670[] = {listed({({ const Value t231671[] = {element(R6_97487, k_97491), Value(a2_97493)}; call(P15_97495, undefined, t231671, uint32_t(2)); }), ({ const Value t231672[] = {element(R6_97487, k_97491), Value(b_97494)}; call(P15_97495, undefined, t231672, uint32_t(2)); }), ({ const Value t231673[] = {element(R6_97487, (k_97491 + 1.0)), Value(b_97494)}; call(P15_97495, undefined, t231673, uint32_t(2)); }), ({ const Value t231674[] = {element(R6_97487, (k_97491 + 1.0)), Value(a2_97493)}; call(P15_97495, undefined, t231674, uint32_t(2)); })}), ({ const Value t231675[] = {c2_97485, Value(({ Value t231677 = ({ Value t231676 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t231676, k_97491); }); (num(t231677) * (1.0 + (0.09 * std::sin(num(add(Value((i_97492 * 2.4)), X_97481)))))); }))}; call(G.dim10_4389, undefined, t231675, uint32_t(2)); }), Value(3.0), Value(((k_97491 == 2.0) ? 1.0 : 0.0))}; invoke(t231669, NM(169), SITE(144718), t231670, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// blocks 133648
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97759 = c[0]; Value a2_97760 = c[1]; Value b_97761 = c[2]; 
{ double X_97762 = (std::ceil((num(a2_97760) / 4.0)) * 4.0);
for (; less(Value(X_97762), b_97761, 0); (void)(X_97762 = (X_97762 + 4.0))) {
{
Value c2_97763 = ({ const Value t232268[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t232269[] = {Value(78.0), Value(X_97762), add(get(K2_97759, NM(103), SITE(144975)), Value(2.0))}; call(G.hash_268, undefined, t232269, uint32_t(3)); })))))}; call(G.dim10_4389, undefined, t232268, uint32_t(2)); });
(void)({ const Value t232270 = K2_97759; ({ const Value t232271[] = {listed({listed({Value((X_97762 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97762 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97762 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97762 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t232272[] = {c2_97763, Value(0.74)}; call(G.dim10_4389, undefined, t232272, uint32_t(2)); })}; invoke(t232270, NM(169), SITE(144976), t232271, uint32_t(2)); }); });
(void)({ const Value t232273 = K2_97759; ({ const Value t232274[] = {listed({listed({Value((X_97762 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97762 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97762 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97762 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t232275[] = {c2_97763, Value(0.92)}; call(G.dim10_4389, undefined, t232275, uint32_t(2)); })}; invoke(t232273, NM(169), SITE(144977), t232274, uint32_t(2)); }); });
(void)({ const Value t232276 = K2_97759; ({ const Value t232277[] = {Value((X_97762 + 0.04)), Value((X_97762 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t232278[] = {c2_97763, Value(1.1)}; call(G.dim10_4389, undefined, t232278, uint32_t(2)); })}; invoke(t232276, NM(675), SITE(144978), t232277, uint32_t(7)); }); });
(void)({ const Value t232279 = K2_97759; ({ const Value t232280[] = {Value((X_97762 + 0.04)), Value((X_97762 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t232281[] = {c2_97763, Value(0.6)}; call(G.dim10_4389, undefined, t232281, uint32_t(2)); })}; invoke(t232279, NM(568), SITE(144979), t232280, uint32_t(6)); }); });
if (truthy(({ const Value t232282 = get(get(K2_97759, NM(1903), SITE(144980)), NM(184), SITE(144981)); !truthy(t232282) ? t232282 : Value((Jmod(X_97762, 16.0) == 0.0)); }))) {
{ double i_97764 = 0.0;
for (; (i_97764 < 5.0); (i_97764 = (i_97764 + 1.0))) {
(void)({ const Value t232284 = K2_97759; ({ const Value t232285[] = {listed({listed({Value(({ double t232286 = (X_97762 + 0.3); (t232286 + (i_97764 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232287 = (X_97762 + 0.66); (t232287 + (i_97764 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232288 = (X_97762 + 0.96); (t232288 + (i_97764 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t232289 = (X_97762 + 0.6); (t232289 + (i_97764 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97764) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t232284, NM(169), SITE(144982), t232285, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// bricks 133788
Value w16359(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value a2_97801 = c.fn->held_()[1]; const Value b_97802 = c.fn->held_()[2]; const Value g_97803 = c.fn->held_()[3]; const Value S44_97806 = c.fn->held_()[4];  Value A3_97900 = c[0]; Value B14_97901 = c[1]; 
return f16342(A3_97900, B14_97901, 1.5, Value(function(w16360, "", 3, {K2_97800}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// rope2 133833
Value w16367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97936 = c[0]; Value a2_97937 = c[1]; Value b_97938 = c[2]; Value d_97939 = c[3]; 
{ double X_97940 = (std::ceil((num(a2_97937) / 4.0)) * 4.0);
for (; less(Value(X_97940), b_97938, 0); (void)(X_97940 = (X_97940 + 4.0))) {
{
(void)({ const Value t232550 = K2_97936; ({ const Value t232551[] = {Value(X_97940), d_97939, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4390, NM(53), SITE(145078))}; invoke(t232550, NM(700), SITE(145079), t232551, uint32_t(6)); }); });
(void)({ const Value t232552 = K2_97936; ({ const Value t232553[] = {Value(X_97940), Value(0.95), d_97939, Value((X_97940 + 2.0)), Value(0.84), d_97939, Value(0.03), get(G.C2_4390, NM(559), SITE(145080))}; invoke(t232552, NM(146), SITE(145081), t232553, uint32_t(8)); }); });
(void)({ const Value t232554 = K2_97936; ({ const Value t232555[] = {Value((X_97940 + 2.0)), Value(0.84), d_97939, Value((X_97940 + 4.0)), Value(0.95), d_97939, Value(0.03), get(G.C2_4390, NM(559), SITE(145082))}; invoke(t232554, NM(146), SITE(145083), t232555, uint32_t(8)); }); });
}
} }
return undefined;
}
// flat 135506
Value w16445(const Call& c) { (void)c;   const Value L5_98338 = c.fn->held_()[0]; const Value a2_98341 = c.fn->held_()[1]; const Value sc_98337 = c.fn->held_()[2]; const Value out10_98340 = c.fn->held_()[3]; const Value at19_98339 = c.fn->held_()[4];  Value s0_98354 = c[0]; Value s1_98355 = c[1]; Value o0_98356 = c[2]; Value o1_98357 = c[3]; Value c2_98358 = c[4]; Value t234004 = c[5]; if (t234004.undef()) t234004 = Value(0.03); Value h4_98359 = t234004; Value t234005 = c[6]; if (t234005.undef()) t234005 = Value(3.0); Value k_98360 = t234005; Value t234006 = c[7]; if (t234006.undef()) t234006 = o0_98356; Value o2_98361 = t234006; Value t234007 = c[8]; if (t234007.undef()) t234007 = o1_98357; Value o3_98362 = t234007; 
return ({ const Value t234008 = L5_98338; ({ const Value t234009[] = {f16442(s0_98354, o0_98356, h4_98359, sc_98337, out10_98340, at19_98339), f16442(s0_98354, o1_98357, h4_98359, sc_98337, out10_98340, at19_98339), f16442(s1_98355, o3_98362, h4_98359, sc_98337, out10_98340, at19_98339), f16442(s1_98355, o2_98361, h4_98359, sc_98337, out10_98340, at19_98339), c2_98358, k_98360}; invoke(t234008, NM(767), SITE(145887), t234009, uint32_t(6)); }); });
}
// constructor 135850
Value w16463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98396 = c[0]; Value stamps_98397 = c[1]; 
(void)({ const Value t234066 = gl_98396; set(self, NM(537), t234066, SITE(145924)); t234066; });
(void)({ const Value t234067 = stamps_98397; set(self, NM(268), t234067, SITE(145925)); t234067; });
(void)({ const Value t234070 = ({ const Value t234068 = gl_98396; ({ const Value t234069[] = {Value(G.S20_4476), Value(G.S20_4476)}; invoke(t234068, NM(1442), SITE(145926), t234069, uint32_t(2)); }); }); set(self, NM(1442), t234070, SITE(145927)); t234070; });
(void)({ const Value t234071 = construct(global(NM(653), SITE(145928)), nullptr, uint32_t(0)); set(self, NM(1743), t234071, SITE(145929)); t234071; });
(void)({ const Value t234072 = call(G.sheet3_4479, undefined, nullptr, uint32_t(0)); set(self, NM(186), t234072, SITE(145930)); t234072; });
(void)({ const Value t234074 = ({ const Value t234073[] = {Value((24.0 * 60000.0))}; construct(global(NM(1906), SITE(145931)), t234073, uint32_t(1)); }); set(self, NM(129), t234074, SITE(145932)); t234074; });
(void)({ const Value t234076 = ({ const Value t234075[] = {get(self, NM(129), SITE(145933))}; construct(global(NM(205), SITE(145934)), t234075, uint32_t(1)); }); set(self, NM(116), t234076, SITE(145935)); t234076; });
(void)({ const Value t234078 = ({ const Value t234077[] = {get(self, NM(129), SITE(145936))}; construct(global(NM(77), SITE(145937)), t234077, uint32_t(1)); }); set(self, NM(125), t234078, SITE(145938)); t234078; });
return self;
}
// shade 135879
Value w16465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98407 = c[0]; Value t234103 = c[1]; if (t234103.undef()) t234103 = Value(1.0); Value h4_98408 = t234103; 
Value g_98409 = ({ const Value t234104 = c2_98407; ({ const Value t234105[] = {Value(0.0), Value(0.0), Value(0.0), h4_98408}; invoke(t234104, NM(301), SITE(145960), t234105, uint32_t(4)); }); });
(void)({ const Value t234106 = g_98409; ({ const Value t234107[] = {Value(0.0), TX(13870)}; invoke(t234106, NM(45), SITE(145961), t234107, uint32_t(2)); }); });
(void)({ const Value t234108 = g_98409; ({ const Value t234109[] = {Value(0.45), TX(13871)}; invoke(t234108, NM(45), SITE(145962), t234109, uint32_t(2)); }); });
(void)({ const Value t234110 = g_98409; ({ const Value t234111[] = {Value(1.0), TX(200)}; invoke(t234110, NM(45), SITE(145963), t234111, uint32_t(2)); }); });
return g_98409;
}
// own 136537
Value w16586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99062 = c[0]; Value q2_99063 = c[1]; Value l_99064 = c[2]; Value a2_99065 = c[3]; Value b_99066 = c[4]; Value u3_99067 = c[5]; 
(void)({ const Value t235246 = u3_99067; set(self, NM(3448), t235246, SITE(146660)); t235246; });
bool hall5_99068 = ({ Value t235247 = get(q2_99063, NM(60), SITE(146661)); !equal(t235247, ({ 0.0; undefined; })); }); Value sum5_99069 = (hall5_99068 ? ({ Value t235248 = get(q2_99063, NM(60), SITE(146662)); add(t235248, get(q2_99063, NM(129), SITE(146663))); }) : Value((2.0 * num(get(q2_99063, NM(331), SITE(146664))))));
for (Walk t235249(listed({Value((-1.0)), Value(1.0)})); t235249.next();) { Value side8_99070 = t235249.now();
{
Value Q6_99071 = ({ const Value t235250[] = {get(self, NM(4), SITE(146665)), q2_99063, side8_99070}; call(G.place32_3745, undefined, t235250, uint32_t(3)); }); Value hits2_99072 = Value(array());
(void)({ Value t235251 = get(self, NM(4), SITE(146666)); Value t235252 = (less(side8_99070, Value(0.0), 0) ? a2_99065 : Value((num(sum5_99069) - num(b_99066)))); Value t235253 = (less(side8_99070, Value(0.0), 0) ? b_99066 : Value((num(sum5_99069) - num(a2_99065)))); f3618(t235251, Q6_99071, t235252, t235253, Value(function(w16587, "", 2, {hits2_99072}, 2)), undefined); });
for (Walk t235254(hits2_99072); t235254.next();) { const Value t235255 = listOf(t235254.now()); Value what_99075 = element(t235255, 0.0); Value e_99076 = element(t235255, 1.0);
(void)({ Value t235257; t235257 = ({ const Value t235258 = self; const Value t235259 = element(t235258, what_99075); if (t235259.none()) goto L235256; ({ const Value t235260[] = {k_99062, (hall5_99068 ? q2_99063 : made(SHAPE(2287), {Value((num(({ const Value t235261 = Q6_99071; ({ const Value t235262[] = {get(e_99076, NM(522), SITE(146667))}; invoke(t235261, NM(60), SITE(146668), t235262, uint32_t(1)); }); })) - 8.0)), add(({ const Value t235263 = Q6_99071; ({ const Value t235264[] = {get(e_99076, NM(522), SITE(146669))}; invoke(t235263, NM(129), SITE(146670), t235264, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_99071, l_99064, e_99076, a2_99065, b_99066}; call(t235259, t235258, t235260, uint32_t(7)); }); }); L235256: t235257; });
}
}
}
return undefined;
}
// e 136677
Value f16624(Value v_99273, Value c2_99274, Value L5_99194, Value p_99264, double h4_99271, Value q2_99265) { 
Value f3_99275 = f16618(v_99273);
(void)({ const Value t235551 = L5_99194; ({ const Value t235552[] = {f16620(p_99264, f3_99275, h4_99271), f16620(p_99264, f3_99275, (-h4_99271)), f16620(q2_99265, f3_99275, (-h4_99271)), f16620(q2_99265, f3_99275, h4_99271), c2_99274, Value(3.0)}; invoke(t235551, NM(767), SITE(146813), t235552, uint32_t(6)); }); });
return undefined;
}
// mix9 138797
Value w16844(const Call& c) { (void)c;     Value a2_100186 = c[0]; Value b_100187 = c[1]; Value t_100188 = c[2]; 
return add(a2_100186, Value(((num(b_100187) - num(a2_100186)) * num(t_100188))));
}
// now 141199
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100536 = c[0]; 
return (equal(Value(kindOf(q2_100536)), TX(505)) ? ({ const Value t237767[] = {get(self, NM(560), SITE(148601))}; call(q2_100536, undefined, t237767, uint32_t(1)); }) : q2_100536);
}
// left_ 141220
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100548 = c[0]; Value z_100549 = c[1]; 
Value h4_100550 = ({ const Value t237787 = self; ({ const Value t237788[] = {X_100548, z_100549, Value((-1.0)), (truthy(({ const bool t237800 = (less(z_100549, Value(57.0), 1) && less(z_100549, Value(83.0), 0)); !t237800 ? Value(t237800) : ({ const Value t237799[] = {get(self, NM(4), SITE(148621)), X_100548}; call(G.ditch_4688, undefined, t237799, uint32_t(2)); }); })) ? Value(({ Value t237796 = ({ const Value t237789 = self; ({ const Value t237790[] = {X_100548, z_100549}; invoke(t237789, NM(3477), SITE(148619), t237790, uint32_t(2)); }); }); Jmin(num(t237796), ({ Value t237795 = ({ const Value t237791[] = {self, X_100548}; call(G.levelOf_4689, undefined, t237791, uint32_t(2)); }); (num(t237795) - ({ double t237794 = (0.9 * num(({ const Value t237792[] = {z_100549, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237792, uint32_t(3)); }))); (t237794 * (1.0 - num(({ const Value t237793[] = {z_100549, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237793, uint32_t(3)); })))); })); })); })) : ({ const Value t237797 = self; ({ const Value t237798[] = {X_100548, z_100549}; invoke(t237797, NM(3477), SITE(148620), t237798, uint32_t(2)); }); }))}; invoke(t237787, NM(176), SITE(148622), t237788, uint32_t(4)); }); });
return ((less(z_100549, Value(30.0), 1) && less(z_100549, Value(340.0), 0)) ? ({ Value t237804 = get(self, NM(4), SITE(148623)); double t237805 = (num(z_100549) - num(({ const Value t237801[] = {({ const Value t237802 = get(self, NM(4), SITE(148624)); ({ const Value t237803[] = {X_100548}; invoke(t237802, NM(661), SITE(148625), t237803, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237801, uint32_t(1)); }))); f4369(t237804, X_100548, Value(t237805), (less(z_100549, Value(230.0), 0) ? f797(get(self, NM(4), SITE(148626)), X_100548, z_100549, h4_100550) : h4_100550), Value((-1.0))); }) : h4_100550);
}
// cut3 141983
Value f17057(Value q2_101264, Value r4_101265, Value p_101266, double u_101255, double w0_101254, Value at19_101091, Value side8_101130, Value oy_101069) { Globals& G = *now_; 
Value h4_101267 = ({ const Value t239393[] = {get(q2_101264, NM(140), SITE(149945)), get(r4_101265, NM(140), SITE(149946)), Value(u_101255)}; call(G.mix3_265, undefined, t239393, uint32_t(3)); });
return ({ Obj* t239394 = object(4); copyInto(t239394, q2_101264); t239394->put(NM(473), Value(w0_101254)); t239394->put(NM(140), h4_101267); t239394->put(NM(124), f17033(p_101266, Value((num(side8_101130) * num(add((less(side8_101130, Value(0.0), 0) ? get(p_101266, NM(768), SITE(149947)) : get(p_101266, NM(774), SITE(149948))), Value(w0_101254))))), h4_101267, oy_101069)); Value{t239394}; });
}
// function 142097
Value w17087(const Call& c) { (void)c;   const Value X2_101345 = c.fn->held_()[0]; const Value r4_101346 = c.fn->held_()[1];  Value q2_101349 = c[0]; 
return Value((less(X2_101345, Value((num(get(q2_101349, NM(103), SITE(150006))) - num(r4_101346))), 1) && less(X2_101345, add(get(q2_101349, NM(101), SITE(150007)), r4_101346), 0)));
}
// o 142112
double f17089(Value q2_101359, Value e_101357) { 
return (num(e_101357) * num(add((less(e_101357, Value(0.0), 0) ? get(q2_101359, NM(768), SITE(150009)) : get(q2_101359, NM(774), SITE(150010))), Value(0.5))));
}
// function 142164
Value w17103(const Call& c) { (void)c;     Value i_101394 = c[0]; 
return Value((equal(get(i_101394, NM(83), SITE(150089)), TX(54)) || (equal(get(i_101394, NM(83), SITE(150090)), TX(55)) && ({ Value t239494 = get(i_101394, NM(516), SITE(150091)); !equal(t239494, ({ 0.0; undefined; })); }))));
}
// function 142738
Value w17199(const Call& c) { Globals& G = *now_; (void)c;   const Value g_102012 = c.fn->held_()[0]; const Value ch2_101971 = c.fn->held_()[1];  Value e_102013 = c[0]; 
return Value(({ double t240718 = std::fabs(({ Value t240717 = get(e_102013, NM(103), SITE(151091)); (num(t240717) - f17197(g_102012, ch2_101971)); })); less(Value(t240718), add(get(G.STOP_1423, NM(123), SITE(151092)), Value(30.0)), 0); }));
}
// g 143972
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102860 = c[0]; Value y02_102861 = c[1]; Value y12_102862 = c[2]; Value stops2_102863 = c[3]; 
if (truthy(({ const Value t242769 = get(self, NM(775), SITE(153384)); !truthy(t242769) ? t242769 : ({ const Value t242767 = stops2_102863; ({ const Value t242768[] = {Value(function(w17335, "", 1, {}, 2))}; invoke(t242767, NM(73), SITE(153385), t242768, uint32_t(1)); }); }); }))) {
(void)({ const Value t242771 = element(({ const Value t242770[] = {d_102860}; call(G.path3_4748, undefined, t242770, uint32_t(1)); }), 0.0); set(self, NM(284), t242771, SITE(153386)); t242771; });
}
(void)({ const Value t242772 = self; ({ const Value t242773[] = {element(({ const Value t242774[] = {d_102860}; call(G.path3_4748, undefined, t242774, uint32_t(1)); }), 0.0), ({ const Value t242775 = get(self, NM(186), SITE(153387)); ({ const Value t242776[] = {Value(0.0), y02_102861, Value(0.0), y12_102862}; invoke(t242775, NM(301), SITE(153388), t242776, uint32_t(4)); }); }), stops2_102863}; invoke(t242772, NM(3564), SITE(153389), t242773, uint32_t(3)); }); });
if (truthy(({ const Value t242777 = get(get(self, NM(171), SITE(153390)), NM(426), SITE(153391)); !truthy(t242777) ? t242777 : Value(!truthy(get(self, NM(775), SITE(153392)))); }))) {
(void)({ const Value t242778 = self; ({ const Value t242779[] = {d_102860, y02_102861, y12_102862, element(stops2_102863, 0.0)}; invoke(t242778, NM(1507), SITE(153393), t242779, uint32_t(4)); }); });
}
return undefined;
}
// dot3 145356
Value w17375(const Call& c) { (void)c;     Value a2_103014 = c[0]; Value b_103015 = c[1]; 
return Value(({ double t243017 = ({ double t243015 = ({ Value t243013 = element(a2_103014, 0.0); (num(t243013) * num(element(b_103015, 0.0))); }); (t243015 + ({ Value t243014 = element(a2_103014, 1.0); (num(t243014) * num(element(b_103015, 1.0))); })); }); (t243017 + ({ Value t243016 = element(a2_103014, 2.0); (num(t243016) * num(element(b_103015, 2.0))); })); }));
}
// function 145490
Value w17418(const Call& c) { (void)c;   const double r4_103186 = num(c.fn->held_()[0]);  Value t_103190 = c[0]; 
return Value((num(t_103190) * r4_103186));
}
// mesh 145648
Value w17438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_103256 = c[0]; Value data_103257 = c[1]; 
Value m3_103258 = made(SHAPE(584), {(G.ids_4785 = Value((num(G.ids_4785) + 1.0)))});
(void)({ const Value t243393 = self; ({ const Value t243394[] = {TX(266), get(m3_103258, NM(80), SITE(153754)), kind3_103256, ((instanceOf(data_103257, global(NM(205), SITE(153756))) || ({ Value t243396 = get(data_103257, NM(3434), SITE(153757)); !equal(t243396, get(get(data_103257, NM(1788), SITE(153758)), NM(3434), SITE(153759))); })) ? ({ const Value t243395 = data_103257; invoke(t243395, NM(74), SITE(153755), nullptr, uint32_t(0)); }) : data_103257)}; invoke(t243393, NM(1182), SITE(153760), t243394, uint32_t(4)); }); });
return m3_103258;
}
// function 146602
Value w17550(const Call& c) { (void)c;     Value v_103709 = c[0]; 
return Value((num(v_103709) / 255.0));
}
// pair 148251
Value w17653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104451 = c[0]; Value P15_104452 = c[1]; Value l_104453 = c[2]; Value z_104454 = c[3]; Value r4_104455 = c[4]; Value c2_104456 = c[5]; Value a2_104457 = c[6]; Value run9_104458 = c[7]; 
for (Walk t246654(((std::fabs(num(get(l_104453, NM(7), SITE(156759)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104453, NM(7), SITE(156757)), Value((-num(get(l_104453, NM(7), SITE(156758)))))}))); t246654.next();) { Value x_104459 = t246654.now();
{
Value p_104460 = ({ const Value t246655[] = {x_104459, get(l_104453, NM(8), SITE(156760)), z_104454}; call(P15_104452, undefined, t246655, uint32_t(3)); });
(void)({ const Value t246656 = A3_104451; ({ const Value t246657[] = {p_104460, r4_104455, c2_104456, a2_104457}; invoke(t246656, NM(1054), SITE(156761), t246657, uint32_t(4)); }); });
if (truthy(run9_104458)) {
(void)({ const Value t246658 = A3_104451; ({ const Value t246659[] = {p_104460, Value(Jmin(0.16, (num(r4_104455) * 0.26))), c2_104456, Value((num(a2_104457) * 0.8)), run9_104458}; invoke(t246658, NM(1588), SITE(156762), t246659, uint32_t(5)); }); });
}
}
}
return undefined;
}
// draw 149123
Value w17726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104842 = c[0]; Value box11_104843 = c[1]; Value st6_104844 = c[2]; 
const Value t247476 = box11_104843; needObject(t247476); Value w_104845 = get(t247476, NM(4), SITE(157345)); Value h0_104846 = get(box11_104843, NM(140), SITE(157346)); Value h4_104847 = add(h0_104846, ({ const Value t247477 = get(box11_104843, NM(394), SITE(157347)); truthy(t247477) ? t247477 : Value(0.0); })); Value s2_104848 = get(st6_104844, NM(103), SITE(157348)); Value gl_104849 = get(self, NM(537), SITE(157349)); Value g_104850 = get(gl_104849, NM(127), SITE(157350)); Value T6_104851 = get(self, NM(1565), SITE(157351)); Value W9_104852 = get(self, NM(4), SITE(157352)); Value time_104853 = ({ const Value t247478 = get(st6_104844, NM(507), SITE(157353)); truthy(t247478) ? t247478 : Value(0.0); }); Value dt_104854 = ({ const Value t247479[] = {Value((num(time_104853) - num(get(self, NM(1294), SITE(157354))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t247479, uint32_t(3)); });
(void)({ const Value t247480 = time_104853; set(self, NM(1294), t247480, SITE(157355)); t247480; });
if (truthy(({ const Value t247481 = gl_104849; invoke(t247481, NM(441), SITE(157356), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104855 = (std::fabs((num(s2_104848) - num(({ const Value t247482 = get(self, NM(1313), SITE(157357)); !t247482.none() ? t247482 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t247483 = s2_104848; set(self, NM(1313), t247483, SITE(157358)); t247483; });
if (less(time_104853, Value((num(({ const Value t247484 = get(self, NM(446), SITE(157359)); !t247484.none() ? t247484 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t247485(({ const Value t247486[] = {self}; call(G.sc0_4959, undefined, t247486, uint32_t(1)); })); t247485.next();) { Value q2_104926 = t247485.now();
{
(void)({ const double t247487 = (-9.0); set(q2_104926, NM(1324), Value(t247487), SITE(157360)); t247487; });
if (truthy(get(q2_104926, NM(1144), SITE(157361)))) {
(void)({ const double t247488 = (-9.0); set(q2_104926, NM(1144), Value(t247488), SITE(157362)); t247488; });
}
}
}
}
(void)({ const Value t247489 = time_104853; set(self, NM(446), t247489, SITE(157363)); t247489; });
if (truthy(({ const Value t247493 = ({ const Value t247492 = ({ const Value t247490 = T6_104851; ({ const Value t247491[] = {s2_104848}; invoke(t247490, NM(450), SITE(157364), t247491, uint32_t(1)); }); }); truthy(t247492) ? t247492 : Value(jumped_104855); }); truthy(t247493) ? t247493 : Value(!truthy(get(get(self, NM(173), SITE(157365)), NM(1974), SITE(157366)))); }))) {
{
({ const Value t247494 = get(self, NM(173), SITE(157367)); const Value t247496 = get(t247494, NM(1974), SITE(157368)); const double t247497 = (num(t247496) + 1.0); set(t247494, NM(1974), Value(t247497), SITE(157369)); t247497; });
(void)({ const Value t247498 = get(self, NM(173), SITE(157370)); invoke(t247498, NM(478), SITE(157371), nullptr, uint32_t(0)); });
(void)({ const Value t247499 = listed({get(get(self, NM(173), SITE(157372)), NM(1974), SITE(157373)), get(T6_104851, NM(461), SITE(157374))}); set(self, NM(2356), t247499, SITE(157375)); t247499; });
(void)({ const Value t247500 = get(self, NM(544), SITE(157376)); invoke(t247500, NM(2665), SITE(157377), nullptr, uint32_t(0)); });
(void)({ const Value t247501 = null; set(self, NM(858), t247501, SITE(157378)); t247501; });
}
}
bool cock_104856 = equal(get(st6_104844, NM(287), SITE(157379)), TX(13995)); bool hood_104857 = equal(get(st6_104844, NM(287), SITE(157380)), TX(2592)); bool in__104858 = (cock_104856 || hood_104857);
if (truthy(({ const Value t247502 = get(st6_104844, NM(779), SITE(157381)); !truthy(t247502) ? t247502 : Value(!truthy(get(st6_104844, NM(737), SITE(157382)))); }))) {
{
if ((!truthy(get(self, NM(1204), SITE(157383))) || jumped_104855)) {
(void)({ const Value t247503 = self; ({ const Value t247504[] = {({ Obj* t247505 = object(2); copyInto(t247505, st6_104844); t247505->put(NM(81), Value(0.5)); Value{t247505}; }), get(({ const Value t247506 = T6_104851; ({ const Value t247507[] = {s2_104848, Value(object())}; invoke(t247506, NM(81), SITE(157384), t247507, uint32_t(2)); }); }), NM(60), SITE(157385))}; invoke(t247503, NM(3644), SITE(157386), t247504, uint32_t(2)); }); });
}
(void)({ const Value t247508 = get(self, NM(1195), SITE(157387)); ({ const Value t247509[] = {self, get(self, NM(1204), SITE(157388)), st6_104844}; invoke(t247508, NM(655), SITE(157389), t247509, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(157390)), NM(457), SITE(157391)))) {
(void)({ const Value t247510 = get(self, NM(1533), SITE(157392)); ({ const Value t247511[] = {self, get(self, NM(1204), SITE(157393)), st6_104844}; invoke(t247510, NM(655), SITE(157394), t247511, uint32_t(3)); }); });
}
}
}
Box* hd_104859 = box(({ const bool t247515 = hood_104857; !t247515 ? Value(t247515) : ({ Value t247513; t247513 = get(({ const Value t247514 = get(get(self, NM(1195), SITE(157395)), NM(1072), SITE(157396)); if (t247514.none()) goto L247512; get(t247514, NM(124), SITE(157397)); }), NM(164), SITE(157398)); L247512: t247513; }); }));
if (truthy(({ Value t247517; t247517 = ({ const Value t247518 = hd_104859->v; if (t247518.none()) goto L247516; get(t247518, NM(663), SITE(157399)); }); L247516: t247517; }))) {
{
Value q2_104927 = ({ const Value t247519[] = {hd_104859->v, Value((({ double t247522 = (num(h4_104847) - (num(({ const Value t247520 = get(st6_104844, NM(3645), SITE(157400)); !t247520.none() ? t247520 : Value((less(w_104845, h0_104846, 1) ? 0.36 : 0.4)); })) * num(h0_104846))); (t247522 / (num(({ const Value t247521 = get(st6_104844, NM(116), SITE(157401)); !t247521.none() ? t247521 : Value((less(w_104845, h0_104846, 1) ? (num(h0_104846) * 0.86) : (num(w_104845) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4765, undefined, t247519, uint32_t(2)); });
(void)(hd_104859->v = made(SHAPE(772), {element(q2_104927, 0.0), Value((num(element(q2_104927, 1.0)) - 0.34))}));
}
}
Value back6_104860 = (cock_104856 ? Value((-0.1)) : (hood_104857 ? (truthy(hd_104859->v) ? get(hd_104859->v, NM(522), SITE(157402)) : Value((-1.0))) : ({ double t247526 = ({ double t247524 = (6.4 + (truthy(get(T6_104851, NM(1754), SITE(157403))) ? 1.35 : 0.0)); (t247524 - (0.9 * num(({ const Value t247523 = get(st6_104844, NM(450), SITE(157404)); truthy(t247523) ? t247523 : Value(0.0); })))); }); add(Value(t247526), ({ const Value t247525 = get(st6_104844, NM(158), SITE(157405)); truthy(t247525) ? t247525 : Value(0.0); })); }))); Value side8_104861 = ({ Value t247534 = (truthy(get(st6_104844, NM(779), SITE(157409))) ? get(get(self, NM(1195), SITE(157406)), NM(271), SITE(157407)) : ({ const Value t247527 = get(st6_104844, NM(271), SITE(157408)); truthy(t247527) ? t247527 : Value(0.0); })); add(t247534, (cock_104856 ? Value(({ Value t247529 = ({ const Value t247528 = get(st6_104844, NM(818), SITE(157410)); truthy(t247528) ? t247528 : Value(0.0); }); (num(t247529) * (truthy(get(self, NM(12), SITE(157411))) ? (-1.0) : 1.0)); })) : ({ const Value t247533 = ({ Value t247531; t247531 = ({ const Value t247532 = hd_104859->v; if (t247532.none()) goto L247530; get(t247532, NM(7), SITE(157412)); }); L247530: t247531; }); truthy(t247533) ? t247533 : Value(0.0); }))); }); Value me_104862 = ({ const Value t247535 = T6_104851; ({ const Value t247536[] = {s2_104848, Value(object())}; invoke(t247535, NM(81), SITE(157413), t247536, uint32_t(2)); }); }); Value at19_104863 = ({ const Value t247537 = T6_104851; ({ const Value t247538[] = {Value((num(s2_104848) - num(back6_104860))), Value(object())}; invoke(t247537, NM(81), SITE(157414), t247538, uint32_t(2)); }); }); Value ahead3_104864 = ({ const Value t247539 = T6_104851; ({ const Value t247540[] = {add(s2_104848, Value(28.0)), Value(object())}; invoke(t247539, NM(81), SITE(157415), t247540, uint32_t(2)); }); }); Value up6_104865 = (cock_104856 ? ({ const Value t247541 = get(st6_104844, NM(227), SITE(157416)); truthy(t247541) ? t247541 : Value(1.12); }) : (hood_104857 ? ({ const Value t247542 = get(st6_104844, NM(3646), SITE(157417)); truthy(t247542) ? t247542 : (truthy(hd_104859->v) ? add(get(hd_104859->v, NM(8), SITE(157418)), Value(0.34)) : Value(0.62)); }) : ({ Value t247546 = ({ double t247544 = (2.35 + (truthy(get(T6_104851, NM(1754), SITE(157419))) ? 0.5 : 0.0)); add(Value(t247544), ({ const Value t247543 = get(st6_104844, NM(893), SITE(157420)); truthy(t247543) ? t247543 : Value(0.0); })); }); add(t247546, ({ const Value t247545 = get(st6_104844, NM(627), SITE(157421)); truthy(t247545) ? t247545 : Value(0.0); })); }))); double gr_104866 = (({ Value t247551 = ({ const Value t247547 = W9_104852; ({ const Value t247548[] = {add(s2_104848, Value(40.0))}; invoke(t247547, NM(42), SITE(157422), t247548, uint32_t(1)); }); }); (num(t247551) - num(({ const Value t247549 = W9_104852; ({ const Value t247550[] = {Value((num(s2_104848) - 6.0))}; invoke(t247549, NM(42), SITE(157423), t247550, uint32_t(1)); }); }))); }) / 46.0); Value want_104867 = (truthy(get(T6_104851, NM(1754), SITE(157432))) ? ({ Value t247554 = get(me_104862, NM(60), SITE(157424)); add(t247554, ({ const Value t247552 = self; ({ const Value t247553[] = {me_104862, s2_104848, st6_104844, dt_104854, Value(jumped_104855), Value(in__104858), Value(cock_104856)}; invoke(t247552, NM(1147), SITE(157425), t247553, uint32_t(7)); }); })); }) : (in__104858 ? ({ Value t247555 = get(me_104862, NM(60), SITE(157426)); add(t247555, Value((truthy(get(st6_104844, NM(779), SITE(157429))) ? (num(get(get(self, NM(1195), SITE(157427)), NM(610), SITE(157428))) * 0.5) : 0.0))); }) : ({ const Value t247556[] = {get(me_104862, NM(60), SITE(157430)), get(ahead3_104864, NM(60), SITE(157431)), Value(0.6)}; call(G.mix3_265, undefined, t247556, uint32_t(3)); })));
if (truthy(({ const Value t247558 = get(st6_104844, NM(779), SITE(157433)); !truthy(t247558) ? t247558 : Value(({ Value t247557 = get(st6_104844, NM(166), SITE(157434)); !equal(t247557, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t247559 = self; ({ const Value t247560[] = {({ Value t247561 = get(me_104862, NM(60), SITE(157435)); add(t247561, get(st6_104844, NM(166), SITE(157436))); }), Value(in__104858), dt_104854, Value(jumped_104855)}; invoke(t247559, NM(3647), SITE(157437), t247560, uint32_t(4)); }); });
} else {
(void)({ const Value t247562 = null; set(self, NM(166), t247562, SITE(157438)); t247562; });
}
(void)({ const Value t247566 = (({ Value t247565 = get(st6_104844, NM(3648), SITE(157445)); !equal(t247565, ({ 0.0; undefined; })); }) ? get(st6_104844, NM(3648), SITE(157439)) : (!equal(get(self, NM(166), SITE(157444)), null) ? get(self, NM(166), SITE(157440)) : (equal(get(self, NM(858), SITE(157443)), null) ? want_104867 : ({ Value t247564 = get(self, NM(858), SITE(157441)); add(t247564, Value(({ double t247563 = (num(want_104867) - num(get(self, NM(858), SITE(157442)))); (t247563 * (1.0 - std::exp(((-num(dt_104854)) * (in__104858 ? 9.0 : 5.0))))); }))); })))); set(self, NM(858), t247566, SITE(157446)); t247566; });
(void)({ const Value t247570 = ((({ Value t247569 = get(self, NM(1237), SITE(157449)); equal(t247569, ({ 0.0; undefined; })); }) || jumped_104855) ? Value(gr_104866) : ({ Value t247568 = get(self, NM(1237), SITE(157447)); add(t247568, Value(({ double t247567 = (gr_104866 - num(get(self, NM(1237), SITE(157448)))); (t247567 * (1.0 - std::exp(((-num(dt_104854)) * 3.0)))); }))); })); set(self, NM(1237), t247570, SITE(157450)); t247570; });
Value yard3_104868 = (truthy(get(st6_104844, NM(779), SITE(157452))) ? ({ const Value t247571 = get(st6_104844, NM(442), SITE(157451)); truthy(t247571) ? t247571 : Value(0.0); }) : Value(0.0)); Value off3_104869 = (in__104858 ? side8_104861 : Value(({ double t247572 = ((num(side8_104861) - num(yard3_104868)) * 0.82); (t247572 + (num(yard3_104868) * 1.05)); }))); bool free4_104870 = !equal(get(self, NM(166), SITE(157453)), null); double nx_104871 = std::cos(num(({ const Value t247573 = get(self, NM(166), SITE(157454)); truthy(t247573) ? t247573 : Value(0.0); }))); double nz_104872 = std::sin(num(({ const Value t247574 = get(self, NM(166), SITE(157455)); truthy(t247574) ? t247574 : Value(0.0); }))); Value own9_104873 = (truthy(get(st6_104844, NM(779), SITE(157459))) ? get(get(self, NM(1195), SITE(157456)), NM(271), SITE(157457)) : ({ const Value t247575 = get(st6_104844, NM(271), SITE(157458)); truthy(t247575) ? t247575 : Value(0.0); })); double bx__104874 = ({ Value t247578 = ({ Value t247577 = ({ Value t247576 = get(me_104862, NM(7), SITE(157460)); add(t247576, Value((std::cos(num(get(me_104862, NM(60), SITE(157461)))) * num(own9_104873)))); }); add(t247577, Value((nx_104871 * (num(side8_104861) - num(own9_104873))))); }); (num(t247578) - (nz_104872 * num(back6_104860))); }); Value bz__104875 = ({ Value t247581 = ({ Value t247580 = ({ Value t247579 = get(me_104862, NM(522), SITE(157462)); add(t247579, Value((std::sin(num(get(me_104862, NM(60), SITE(157463)))) * num(own9_104873)))); }); add(t247580, Value((nz_104872 * (num(side8_104861) - num(own9_104873))))); }); add(t247581, Value((nx_104871 * num(back6_104860)))); }); Value eye5_104876 = ({ const Value t247590 = listed({(free4_104870 ? Value(bx__104874) : ({ Value t247582 = get(at19_104863, NM(7), SITE(157464)); add(t247582, Value((std::cos(num(get(at19_104863, NM(60), SITE(157465)))) * num(off3_104869)))); })), ({ Value t247588 = ({ Value t247586 = add(Value(({ Value t247584 = get(at19_104863, NM(8), SITE(157466)); Jmax(num(t247584), ({ Value t247583 = get(me_104862, NM(8), SITE(157467)); (num(t247583) - (gr_104866 * num(back6_104860))); })); })), up6_104865); add(t247586, ({ const Value t247585 = get(st6_104844, NM(793), SITE(157468)); truthy(t247585) ? t247585 : Value(0.0); })); }); add(t247588, (truthy(get(st6_104844, NM(779), SITE(157477))) ? (in__104858 ? ({ Value t247587 = get(get(self, NM(1195), SITE(157469)), NM(3622), SITE(157470)); add(t247587, get(get(get(self, NM(1195), SITE(157471)), NM(3196), SITE(157472)), NM(818), SITE(157473))); }) : Value((num(get(get(get(self, NM(1195), SITE(157474)), NM(3196), SITE(157475)), NM(893), SITE(157476))) * 0.2))) : Value(0.0))); }), (free4_104870 ? bz__104875 : ({ Value t247589 = get(at19_104863, NM(522), SITE(157478)); add(t247589, Value((std::sin(num(get(at19_104863, NM(60), SITE(157479)))) * num(off3_104869)))); }))}); set(self, NM(287), t247590, SITE(157480)); t247590; }); Value J4_104877 = ({ const Value t247593 = ({ const Value t247591 = self; ({ const Value t247592[] = {st6_104844, Value(cock_104856), Value(hood_104857), back6_104860, off3_104869, up6_104865}; invoke(t247591, NM(256), SITE(157481), t247592, uint32_t(6)); }); }); set(self, NM(3196), t247593, SITE(157482)); t247593; }); const Value t247594 = listOf(eye5_104876); Value ex_104878 = element(t247594, 0.0); Value ey_104879 = element(t247594, 1.0); Value ez_104880 = element(t247594, 2.0); Value pitch_104881 = ({ Value t247599 = ({ double t247598 = (std::atan(num(get(self, NM(1237), SITE(157483)))) * 0.9); add(Value(t247598), (truthy(({ const bool t247597 = in__104858; !t247597 ? Value(t247597) : get(st6_104844, NM(779), SITE(157491)); })) ? ({ double t247596 = (num(({ Value t247595 = get(get(self, NM(1195), SITE(157484)), NM(860), SITE(157485)); add(t247595, get(get(self, NM(1195), SITE(157486)), NM(1068), SITE(157487))); })) * 0.7); add(Value(t247596), get(get(get(self, NM(1195), SITE(157488)), NM(3196), SITE(157489)), NM(255), SITE(157490))); }) : Value(0.0))); }); add(t247599, (truthy(J4_104877) ? get(J4_104877, NM(380), SITE(157492)) : Value(0.0))); }); double hy2_104882 = (num(({ const Value t247600 = get(st6_104844, NM(3645), SITE(157493)); !t247600.none() ? t247600 : Value((less(w_104845, h0_104846, 1) ? 0.36 : 0.4)); })) * num(h0_104846)); Value f3_104883 = ({ const Value t247606 = get(st6_104844, NM(116), SITE(157494)); !t247606.none() ? t247606 : Value(({ double t247605 = ({ double t247603 = (less(w_104845, h0_104846, 1) ? (num(h0_104846) * 0.86) : (num(w_104845) * 0.76)); (t247603 * (1.0 - (0.15 * num(({ const Value t247601[] = {Value(std::fabs(num(({ const Value t247602 = get(st6_104844, NM(296), SITE(157495)); truthy(t247602) ? t247602 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t247601, uint32_t(3)); }))))); }); (t247605 * (1.0 + (0.28 * num(({ const Value t247604 = get(st6_104844, NM(450), SITE(157496)); truthy(t247604) ? t247604 : Value(0.0); }))))); })); }); Value yaw_104884 = ({ Value t247607 = get(self, NM(858), SITE(157497)); add(t247607, (truthy(J4_104877) ? get(J4_104877, NM(858), SITE(157498)) : Value(0.0))); });
(void)({ const Value t247608 = listed({Value(std::sin(num(yaw_104884))), Value(0.0), Value((-std::cos(num(yaw_104884))))}); set(self, NM(1823), t247608, SITE(157499)); t247608; });
(void)({ const Value t247609 = listed({Value(std::cos(num(yaw_104884))), Value(0.0), Value(std::sin(num(yaw_104884)))}); set(self, NM(1600), t247609, SITE(157500)); t247609; });
if ((!truthy(get(self, NM(1204), SITE(157501))) || jumped_104855)) {
(void)({ const Value t247610 = self; ({ const Value t247611[] = {({ Obj* t247612 = object(2); copyInto(t247612, st6_104844); t247612->put(NM(81), Value(0.5)); Value{t247612}; }), yaw_104884}; invoke(t247610, NM(3644), SITE(157502), t247611, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(157503))), 2.0) == 0.0)) {
(void)({ const Value t247613 = self; ({ const Value t247614[] = {({ Obj* t247615 = object(2); copyInto(t247615, st6_104844); t247615->put(NM(81), Value(0.5)); Value{t247615}; }), yaw_104884}; invoke(t247613, NM(3644), SITE(157504), t247614, uint32_t(2)); }); });
}
Value K2_104885 = get(self, NM(1204), SITE(157505)); Value L5_104886 = get(K2_104885, NM(207), SITE(157506)); Value here3_104887 = get(K2_104885, NM(504), SITE(157507)); Value open__104888 = ({ const Value t247616 = get(K2_104885, NM(143), SITE(157508)); truthy(t247616) ? t247616 : here3_104887; }); double kin5_104889 = f60(W9_104852, s2_104848); Value tar__104890 = (truthy(get(self, NM(548), SITE(157513))) ? get(K2_104885, NM(559), SITE(157509)) : Value(({ double t247618 = (0.3 * num(get(K2_104885, NM(559), SITE(157510)))); Jmax(t247618, Jmin(1.0, num(({ const Value t247617 = get(open__104888, NM(1393), SITE(157511)); !t247617.none() ? t247617 : get(K2_104885, NM(559), SITE(157512)); })))); }))); Value visible_104891 = (truthy(get(here3_104887, NM(695), SITE(157517))) ? Value((1.0 / num(({ const Value t247619[] = {Value((1.0 / num(get(open__104888, NM(730), SITE(157514))))), Value((1.0 / num(get(here3_104887, NM(730), SITE(157515))))), Value(kin5_104889)}; call(G.mix3_265, undefined, t247619, uint32_t(3)); })))) : get(here3_104887, NM(730), SITE(157516))); Value wet__104892 = ({ const Value t247620 = get(open__104888, NM(729), SITE(157518)); truthy(t247620) ? t247620 : Value(0.0); });
({ const Value t247621 = self; const Value t247623 = get(t247621, NM(126), SITE(157519)); const double t247624 = (num(t247623) + 1.0); set(t247621, NM(126), Value(t247624), SITE(157520)); t247624; });
Value sc_104893 = get(self, NM(173), SITE(157521)); Value lit8_104894 = ({ const Value t247625[] = {({ const Value t247626 = L5_104886; ({ const Value t247627[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247626, NM(193), SITE(157522), t247627, uint32_t(1)); }); })}; call(G.unit4_4962, undefined, t247625, uint32_t(1)); });
if (truthy(({ const Value t247629 = ({ const Value t247628 = get(self, NM(2356), SITE(157523)); truthy(t247628) ? t247628 : Value((Jmod(num(get(self, NM(126), SITE(157524))), 6.0) == 1.0)); }); truthy(t247629) ? t247629 : get(st6_104844, NM(757), SITE(157525)); }))) {
{
Value q2_104928 = ({ const Value t247630 = self; ({ const Value t247631[] = {st6_104844}; invoke(t247630, NM(345), SITE(157526), t247631, uint32_t(1)); }); });
(void)({ const Value t247632 = sc_104893; ({ const Value t247633[] = {({ Obj* t247634 = object(8); copyInto(t247634, q2_104928); t247634->put(NM(507), time_104853); t247634->put(NM(559), get(K2_104885, NM(559), SITE(157527))); t247634->put(NM(560), get(K2_104885, NM(560), SITE(157528))); t247634->put(NM(440), get(K2_104885, NM(486), SITE(157529))); t247634->put(NM(66), lit8_104894); t247634->put(NM(65), get(L5_104886, NM(65), SITE(157530))); t247634->put(NM(2665), get(self, NM(2356), SITE(157531))); Value{t247634}; })}; invoke(t247632, NM(81), SITE(157532), t247633, uint32_t(1)); }); });
(void)({ const Value t247635 = null; set(self, NM(2356), t247635, SITE(157533)); t247635; });
}
}
Value dpr2_104895 = ({ const Value t247636 = get(st6_104844, NM(2825), SITE(157534)); truthy(t247636) ? t247636 : Value(Jmin(2.0, (num(get(get(c2_104842, NM(1626), SITE(157535)), NM(29), SITE(157536))) / Jmax(1.0, num(w_104845))))); }); double PW2_104896 = Jround((num(w_104845) * num(dpr2_104895))); double PH2_104897 = Jround((num(h4_104847) * num(dpr2_104895)));
if ((!equal(get(get(self, NM(883), SITE(157537)), NM(29), SITE(157538)), Value(PW2_104896)) || !equal(get(get(self, NM(883), SITE(157539)), NM(42), SITE(157540)), Value(PH2_104897)))) {
{
(void)({ const double t247637 = PW2_104896; set(get(self, NM(883), SITE(157541)), NM(29), Value(t247637), SITE(157542)); t247637; });
(void)({ const double t247638 = PH2_104897; set(get(self, NM(883), SITE(157543)), NM(42), Value(t247638), SITE(157544)); t247638; });
}
}
(void)({ const Value t247639 = g_104850; ({ const Value t247640[] = {Value(0.0), Value(0.0), Value(PW2_104896), Value(PH2_104897)}; invoke(t247639, NM(3543), SITE(157545), t247640, uint32_t(4)); }); });
(void)({ const Value t247641 = get(self, NM(544), SITE(157546)); ({ const Value t247642[] = {w_104845, h4_104847, f3_104883, dpr2_104895}; invoke(t247641, NM(111), SITE(157547), t247642, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3649), SITE(157548))) || !truthy(element(get(get(self, NM(544), SITE(157549)), NM(152), SITE(157550)), 0.0))) || jumped_104855)) {
(void)({ const Value t247643 = get(self, NM(544), SITE(157551)); ({ const Value t247644[] = {({ Obj* t247645 = object(8); copyInto(t247645, st6_104844); t247645->put(NM(85), Value(4.5)); t247645->put(NM(551), get(open__104888, NM(551), SITE(157552))); t247645->put(NM(610), ({ const Value t247649 = ({ Value t247647; t247647 = ({ const Value t247648 = get(W9_104852, NM(668), SITE(157553)); if (t247648.none()) goto L247646; get(t247648, NM(2652), SITE(157554)); }); L247646: t247647; }); truthy(t247649) ? t247649 : Value(0.0); })); t247645->put(NM(2200), Value(!!truthy(({ Value t247651; t247651 = ({ const Value t247652 = get(W9_104852, NM(668), SITE(157555)); if (t247652.none()) goto L247650; get(t247652, NM(2988), SITE(157556)); }); L247650: t247651; })))); t247645->put(NM(125), ({ const Value t247656 = ({ Value t247654; t247654 = ({ const Value t247655 = get(W9_104852, NM(668), SITE(157557)); if (t247655.none()) goto L247653; get(t247655, NM(125), SITE(157558)); }); L247653: t247654; }); !t247656.none() ? t247656 : Value(1.0); })); t247645->put(NM(3555), Value(less(get(open__104888, NM(542), SITE(157559)), Value(0.05), 1))); t247645->put(NM(1300), ({ const Value t247660 = ({ Value t247658; t247658 = ({ const Value t247659 = get(W9_104852, NM(668), SITE(157560)); if (t247659.none()) goto L247657; get(t247659, NM(1300), SITE(157561)); }); L247657: t247658; }); truthy(t247660) ? t247660 : Value(0.0); })); Value{t247645}; }), yaw_104884, dt_104854}; invoke(t247643, NM(655), SITE(157562), t247644, uint32_t(3)); }); });
}
if (truthy(({ const Value t247661 = get(st6_104844, NM(779), SITE(157563)); !truthy(t247661) ? t247661 : get(st6_104844, NM(1146), SITE(157564)); }))) {
(void)({ const Value t247662 = get(self, NM(173), SITE(157565)); ({ const Value t247663[] = {get(get(st6_104844, NM(1146), SITE(157566)), NM(221), SITE(157567)), get(get(st6_104844, NM(1146), SITE(157568)), NM(2444), SITE(157569))}; invoke(t247662, NM(1146), SITE(157570), t247663, uint32_t(2)); }); });
}
if (truthy(get(st6_104844, NM(757), SITE(157571)))) {
(void)({ const Value t247664 = self; ({ const Value t247665[] = {get(st6_104844, NM(757), SITE(157572))}; invoke(t247664, NM(2245), SITE(157573), t247665, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104844, NM(737), SITE(157574)))) {
(void)({ const Value t247666 = sc_104893; ({ const Value t247667[] = {Value((truthy(({ const bool t247668 = jumped_104855; t247668 ? Value(t247668) : get(self, NM(3649), SITE(157575)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3649), SITE(157576))) ? 11.0 : 5.0))}; invoke(t247666, NM(655), SITE(157577), t247667, uint32_t(3)); }); });
}
}
(void)({ const Value t247669 = null; set(gl_104849, NM(219), t247669, SITE(157578)); t247669; });
(void)({ const Value t247670 = get(self, NM(544), SITE(157579)); ({ const Value t247671[] = {gl_104849, get(sc_104893, NM(1442), SITE(157580)), get(st6_104844, NM(757), SITE(157581))}; invoke(t247670, NM(2645), SITE(157582), t247671, uint32_t(3)); }); });
(void)({ const Value t247672 = g_104850; ({ const Value t247673[] = {Value(0.0), Value(0.0), Value(PW2_104896), Value(PH2_104897)}; invoke(t247672, NM(3543), SITE(157583), t247673, uint32_t(4)); }); });
if (jumped_104855) {
{
(void)({ const Value t247675 = ({ const Value t247674 = global(NM(218), SITE(157584)); invoke(t247674, NM(219), SITE(157585), nullptr, uint32_t(0)); }); set(self, NM(123), t247675, SITE(157586)); t247675; });
(void)({ const bool t247676 = true; set(self, NM(3649), Value(t247676), SITE(157587)); t247676; });
(void)({ const double t247677 = 0.0; set(self, NM(3650), Value(t247677), SITE(157588)); t247677; });
}
}
if (truthy(({ const bool t247687 = !truthy(get(st6_104844, NM(757), SITE(157589))); !t247687 ? Value(t247687) : ({ const bool t247686 = !truthy(({ const Value t247678 = sc_104893; ({ const Value t247679[] = {s2_104848, Value((truthy(get(self, NM(3649), SITE(157590))) ? 700.0 : 40.0))}; invoke(t247678, NM(280), SITE(157591), t247679, uint32_t(2)); }); })); t247686 ? Value(t247686) : ({ Value t247681; t247681 = ({ const Value t247682 = get(self, NM(548), SITE(157592)); if (t247682.none()) goto L247680; ({ const Value t247683[] = {s2_104848, Value(({ Value t247685 = ({ const Value t247684 = global(NM(218), SITE(157593)); invoke(t247684, NM(219), SITE(157594), nullptr, uint32_t(0)); }); (num(t247685) - num(get(self, NM(123), SITE(157595)))); }))}; invoke(t247682, NM(1721), SITE(157596), t247683, uint32_t(2)); }); }); L247680: t247681; }); }); }))) {
return null;
}
if (truthy(({ const Value t247694 = ({ const Value t247691 = ({ const Value t247688 = get(self, NM(3649), SITE(157597)); !truthy(t247688) ? t247688 : Value(!truthy(get(st6_104844, NM(757), SITE(157598)))); }); !truthy(t247691) ? t247691 : Value(!truthy(({ const Value t247689 = sc_104893; ({ const Value t247690[] = {s2_104848}; invoke(t247689, NM(1082), SITE(157599), t247690, uint32_t(1)); }); }))); }); !truthy(t247694) ? t247694 : Value((({ Value t247693 = ({ const Value t247692 = global(NM(218), SITE(157600)); invoke(t247692, NM(219), SITE(157601), nullptr, uint32_t(0)); }); (num(t247693) - num(get(self, NM(123), SITE(157602)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t247695 = get(self, NM(3649), SITE(157603)); !truthy(t247695) ? t247695 : Value(!truthy(get(st6_104844, NM(757), SITE(157604)))); }))) {
{
Value now5_104929 = ({ const Value t247696 = global(NM(218), SITE(157605)); invoke(t247696, NM(219), SITE(157606), nullptr, uint32_t(0)); }); Value n3_104930 = get(get(get(self, NM(173), SITE(157607)), NM(57), SITE(157608)), NM(111), SITE(157609));
(void)({ const Value t247698 = self; Value t247697 = get(t247698, NM(3650), SITE(157610)); if (!truthy(t247697)) { t247697 = now5_104929; set(t247698, NM(3650), t247697, SITE(157611)); } t247697; });
if (!equal(n3_104930, get(self, NM(51), SITE(157612)))) {
{
(void)({ const Value t247699 = n3_104930; set(self, NM(51), t247699, SITE(157613)); t247699; });
(void)({ const Value t247700 = now5_104929; set(self, NM(3651), t247700, SITE(157614)); t247700; });
}
}
Value cars6_104931 = ({ const bool t247703 = !truthy(get(st6_104844, NM(779), SITE(157615))); t247703 ? Value(t247703) : ({ const Value t247701 = get(self, NM(1195), SITE(157616)); ({ const Value t247702[] = {self, s2_104848}; invoke(t247701, NM(751), SITE(157617), t247702, uint32_t(2)); }); }); });
if ((((num(now5_104929) - num(get(self, NM(3650), SITE(157618)))) < 1200.0) && (!truthy(cars6_104931) || ({ double t247704 = (num(now5_104929) - num(get(self, NM(3651), SITE(157619)))); (t247704 < (truthy(n3_104930) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t247705 = false; set(self, NM(3649), Value(t247705), SITE(157620)); t247705; });
(void)({ const double t247706 = 0.0; set(self, NM(3650), Value(t247706), SITE(157621)); t247706; });
Value hor_104898 = ({ const Value t247707[] = {get(L5_104886, NM(506), SITE(157622))}; call(G.unit4_4962, undefined, t247707, uint32_t(1)); }); double F6_104899 = ((2.0 * num(f3_104883)) / num(w_104845)); Value roll6_104900 = ({ Value t247712 = ({ Value t247711 = ({ const Value t247708 = get(st6_104844, NM(374), SITE(157623)); truthy(t247708) ? t247708 : Value(0.0); }); add(t247711, Value((truthy(({ const bool t247710 = in__104858; !t247710 ? Value(t247710) : get(st6_104844, NM(779), SITE(157628)); })) ? ({ double t247709 = (num(get(get(self, NM(1195), SITE(157624)), NM(374), SITE(157625))) * 0.5); (t247709 + (num(get(get(self, NM(1195), SITE(157626)), NM(566), SITE(157627))) * 0.7)); }) : 0.0))); }); add(t247712, (truthy(J4_104877) ? get(J4_104877, NM(374), SITE(157629)) : Value(0.0))); }); Value view10_104901 = ({ const Value t247713[] = {made(SHAPE(2416), {yaw_104884, pitch_104881, roll6_104900, Value(F6_104899), Value((num(w_104845) / num(h4_104847))), Value((1.0 - ((2.0 * hy2_104882) / num(h4_104847)))), (in__104858 ? (truthy(({ const Value t247716 = get(box11_104843, NM(394), SITE(157630)); !truthy(t247716) ? t247716 : Value(hood_104857); })) ? ({ const Value t247714[] = {Value(({ double t247715 = (0.07 * num(f3_104883)); (t247715 / Jmax(1.0, (num(h4_104847) - hy2_104882))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t247714, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8184, undefined, t247713, uint32_t(1)); }); double yh_104902 = (hy2_104882 + (std::tan(num(pitch_104881)) * num(f3_104883))); Value sunAz_104903 = get(get(get(K2_104885, NM(544), SITE(157631)), NM(501), SITE(157632)), NM(550), SITE(157633)); Value white1_104904 = ({ const Value t247717[] = {({ const Value t247718 = L5_104886; ({ const Value t247719[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247718, NM(193), SITE(157634), t247719, uint32_t(1)); }); })}; call(G.unit4_4962, undefined, t247717, uint32_t(1)); }); double glowK_104905 = ({ double t247723 = (num(get(L5_104886, NM(1447), SITE(157635))) * 0.9); (t247723 + ({ double t247722 = (0.25 * num(({ const Value t247720 = get(L5_104886, NM(513), SITE(157636)); truthy(t247720) ? t247720 : Value(0.0); }))); (t247722 * (1.0 - num(({ const Value t247721[] = {get(K2_104885, NM(546), SITE(157637)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t247721, uint32_t(3)); })))); })); });
(void)({ const double t247724 = 0.0; set(gl_104849, NM(2854), Value(t247724), SITE(157638)); t247724; });
(void)({ const Value t247725 = null; set(gl_104849, NM(219), t247725, SITE(157639)); t247725; });
if (truthy(get(st6_104844, NM(779), SITE(157640)))) {
{
(void)({ const bool t247726 = (cock_104856 || (hood_104857 && !truthy(hd_104859->v))); set(self, NM(3629), Value(t247726), SITE(157641)); t247726; });
(void)({ const Value t247727 = self; ({ const Value t247728[] = {TX(13997), Value(function(w17727, "", 0, {K2_104885, s2_104848, st6_104844, self}, 2))}; invoke(t247727, NM(527), SITE(157642), t247728, uint32_t(2)); }); });
}
} else {
(void)({ const double t247729 = 0.0; set(get(get(self, NM(1195), SITE(157643)), NM(117), SITE(157644)), NM(82), Value(t247729), SITE(157645)); t247729; });
}
(void)({ const Value t247730 = get(self, NM(501), SITE(157646)); ({ const Value t247731[] = {self, K2_104885, L5_104886, s2_104848, ({ const Value t247736 = ({ const Value t247732 = get(K2_104885, NM(528), SITE(157647)); truthy(t247732) ? t247732 : get(here3_104887, NM(491), SITE(157648)); }); truthy(t247736) ? t247736 : ({ Value t247734; t247734 = ({ const Value t247735 = get(W9_104852, NM(1903), SITE(157649)); if (t247735.none()) goto L247733; get(t247735, NM(491), SITE(157650)); }); L247733: t247734; }); })}; invoke(t247730, NM(256), SITE(157651), t247731, uint32_t(5)); }); });
Value lamps4_104906 = ({ const Value t247737 = self; ({ const Value t247738[] = {K2_104885, s2_104848, st6_104844, dt_104854, made(SHAPE(2417), {me_104862, side8_104861, Value(gr_104866)})}; invoke(t247737, NM(3652), SITE(157652), t247738, uint32_t(5)); }); });
(void)({ const Value t247739 = g_104850; ({ const Value t247740[] = {Value(0.0), Value(0.0), Value(PW2_104896), Value(PH2_104897)}; invoke(t247739, NM(3543), SITE(157653), t247740, uint32_t(4)); }); });
Value rift2_104907 = listed({Value(({ double t247741 = (num(ex_104878) * 0.95); (t247741 + (num(ez_104880) * 0.3)); })), Value(({ double t247742 = (num(ez_104880) * 0.93); (t247742 - (num(ex_104878) * 0.36)); })), Value(({ double t247743 = (num(ex_104878) * 0.34); (t247743 - (num(ez_104880) * 0.27)); }))}); Value rift0_104908 = ({ const Value t247744 = rift2_104907; ({ const Value t247745[] = {Value(function(w17728, "", 2, {}, 2))}; invoke(t247744, NM(16), SITE(157654), t247745, uint32_t(1)); }); });
(void)({ const Value t247781 = ({ Obj* t247746 = object(25); t247746->put(NM(545), view10_104901); copyInto(t247746, ({ const Value t247747 = self; ({ const Value t247748[] = {st6_104844, s2_104848, me_104862}; invoke(t247747, NM(3653), SITE(157655), t247748, uint32_t(3)); }); })); copyInto(t247746, ({ const Value t247749 = self; ({ const Value t247750[] = {me_104862, eye5_104876}; invoke(t247749, NM(3654), SITE(157656), t247750, uint32_t(2)); }); })); t247746->put(NM(1467), ({ const Value t247753 = get(L5_104886, NM(1467), SITE(157657)); truthy(t247753) ? t247753 : ({ const Value t247751 = G.NONE9_4971; ({ const Value t247752[] = {Value(0.0), Value(3.0)}; invoke(t247751, NM(74), SITE(157658), t247752, uint32_t(2)); }); }); })); t247746->put(NM(886), listed({ex_104878, ey_104879, ez_104880})); t247746->put(NM(3655), ({ const Value t247754 = rift2_104907; ({ const Value t247755[] = {Value(function(w17729, "", 2, {rift0_104908}, 2))}; invoke(t247754, NM(16), SITE(157659), t247755, uint32_t(1)); }); })); t247746->put(NM(3656), rift0_104908); t247746->put(NM(66), ({ const Value t247756 = self; ({ const Value t247757[] = {L5_104886}; invoke(t247756, NM(3657), SITE(157660), t247757, uint32_t(1)); }); })); t247746->put(NM(3639), ({ const Value t247758 = self; ({ const Value t247759[] = {K2_104885, L5_104886, here3_104887}; invoke(t247758, NM(1111), SITE(157661), t247759, uint32_t(3)); }); })); t247746->put(NM(612), ({ Arr* t247760 = array(2); spread(t247760, hor_104898); t247760->push(Value(Jmax(30.0, num(visible_104891)))); Value{t247760}; })); t247746->put(NM(3589), ({ Arr* t247761 = array(2); spread(t247761, ({ const Value t247762[] = {({ const Value t247763 = get(L5_104886, NM(470), SITE(157662)); truthy(t247763) ? t247763 : get(L5_104886, NM(506), SITE(157663)); })}; call(G.unit4_4962, undefined, t247762, uint32_t(1)); })); t247761->push(Value((0.55 * num(get(L5_104886, NM(502), SITE(157664)))))); Value{t247761}; })); t247746->put(NM(470), listed({Value(std::sin(num(sunAz_104903))), Value((-std::cos(num(sunAz_104903)))), Value(glowK_104905), Value((truthy(get(self, NM(548), SITE(157666))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t247764 = get(open__104888, NM(551), SITE(157665)); truthy(t247764) ? t247764 : Value(0.0); })) - 0.55) / 0.4)))))})); t247746->put(NM(507), time_104853); t247746->put(NM(493), (truthy(get(W9_104852, NM(457), SITE(157678))) ? listed({Value(({ double t247769 = (truthy(({ Value t247766; t247766 = ({ const Value t247767 = get(W9_104852, NM(1903), SITE(157667)); if (t247767.none()) goto L247765; get(t247767, NM(491), SITE(157668)); }); L247765: t247766; })) ? 0.16 : 0.62); (t247769 * num(({ const Value t247768[] = {get(L5_104886, NM(65), SITE(157669)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247768, uint32_t(3)); }))); })), Value(((num(get(get(W9_104852, NM(457), SITE(157670)), NM(103), SITE(157671))) - 40.0) - num(s2_104848))), Value((num(({ Value t247770 = get(get(W9_104852, NM(457), SITE(157672)), NM(103), SITE(157673)); add(t247770, get(get(W9_104852, NM(457), SITE(157674)), NM(101), SITE(157675))); })) - num(s2_104848)))}) : (truthy(get(W9_104852, NM(1933), SITE(157677))) ? f4920(W9_104852, s2_104848, ({ const Value t247771[] = {get(L5_104886, NM(65), SITE(157676)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247771, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t247746->put(NM(3592), white1_104904); t247746->put(NM(544), ({ const Value t247772[] = {({ const Value t247773 = L5_104886; ({ const Value t247774[] = {Value(0.0), Value(5.0)}; invoke(t247773, NM(544), SITE(157679), t247774, uint32_t(2)); }); })}; call(G.unit4_4962, undefined, t247772, uint32_t(1)); })); t247746->put(NM(13), ({ const Value t247775[] = {get(L5_104886, NM(13), SITE(157680))}; call(G.unit4_4962, undefined, t247775, uint32_t(1)); })); t247746->put(NM(349), ({ const Value t247776[] = {get(L5_104886, NM(349), SITE(157681))}; call(G.unit4_4962, undefined, t247776, uint32_t(1)); })); t247746->put(NM(294), Value(1.0)); t247746->put(NM(3588), Value((truthy(get(self, NM(548), SITE(157682))) ? 1.0 : 2.0))); t247746->put(NM(1946), Value(1.0)); copyInto(t247746, get(get(self, NM(501), SITE(157683)), NM(3607), SITE(157684))); copyInto(t247746, lamps4_104906); copyInto(t247746, ({ const Value t247777 = self; ({ const Value t247778[] = {s2_104848, L5_104886, get(st6_104844, NM(296), SITE(157685))}; invoke(t247777, NM(3658), SITE(157686), t247778, uint32_t(3)); }); })); t247746->put(NM(3659), ({ const Value t247779 = self; ({ const Value t247780[] = {L5_104886}; invoke(t247779, NM(3660), SITE(157687), t247780, uint32_t(1)); }); })); Value{t247746}; }); set(gl_104849, NM(3591), t247781, SITE(157688)); t247781; });
(void)({ const Value t247782 = null; set(gl_104849, NM(219), t247782, SITE(157689)); t247782; });
(void)({ Value t247784 = get(gl_104849, NM(3591), SITE(157692)); ({ const Value t247783 = get(get(gl_104849, NM(3591), SITE(157690)), NM(66), SITE(157691)); set(t247784, NM(3587), t247783, SITE(157693)); t247783; }); });
(void)({ Value t247788 = get(gl_104849, NM(3591), SITE(157695)); ({ const Value t247787 = ({ const Value t247785 = self; ({ const Value t247786[] = {K2_104885, L5_104886, s2_104848}; invoke(t247785, NM(3661), SITE(157694), t247786, uint32_t(3)); }); }); set(t247788, NM(3567), t247787, SITE(157696)); t247787; }); });
(void)({ const Value t247789 = get(self, NM(126), SITE(157697)); set(gl_104849, NM(2847), t247789, SITE(157698)); t247789; });
{
Value t_104936 = ({ const bool t247790 = hood_104857; !t247790 ? Value(t247790) : get(gl_104849, NM(2080), SITE(157699)); }); Value on14_104937 = ({ const Value t247793 = ({ const Value t247792 = t_104936; !truthy(t247792) ? t247792 : Value((({ Value t247791 = get(self, NM(126), SITE(157700)); (num(t247791) - num(get(t_104936, NM(81), SITE(157701)))); }) < 4.0)); }); !truthy(t247793) ? t247793 : Value(!truthy(get(self, NM(548), SITE(157702)))); });
(void)({ const Value t247794 = (truthy(on14_104937) ? listed({Value(1.0), Value((1.0 - ((yh_104902 - (0.004 * num(h4_104847))) / num(h4_104847)))), Value(Jmax(0.0, std::log2((PW2_104896 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4971); set(self, NM(3662), t247794, SITE(157703)); t247794; });
if (truthy(on14_104937)) {
(void)({ const Value t247795 = gl_104849; ({ const Value t247796[] = {t_104936, Value(5.0)}; invoke(t247795, NM(1137), SITE(157704), t247796, uint32_t(2)); }); });
}
}
(void)({ Value t247798; t247798 = ({ const Value t247799 = get(self, NM(548), SITE(157705)); if (t247799.none()) goto L247797; ({ const Value t247800[] = {get(gl_104849, NM(3591), SITE(157706)), K2_104885, st6_104844, s2_104848}; invoke(t247799, NM(189), SITE(157707), t247800, uint32_t(4)); }); }); L247797: t247798; });
(void)({ const Value t247801 = g_104850; ({ Arr* t247802 = array(2); spread(t247802, hor_104898); t247802->push(Value(1.0)); const Value t247802r = invoke(t247801, NM(3612), SITE(157708), t247802->a, uint32_t(t247802->n)); keep(t247802); t247802r; }); });
(void)({ const Value t247803 = g_104850; ({ const Value t247804[] = {get(g_104850, NM(3544), SITE(157709))}; invoke(t247803, NM(1984), SITE(157710), t247804, uint32_t(1)); }); });
(void)({ const Value t247805 = g_104850; ({ const Value t247806[] = {Value(true)}; invoke(t247805, NM(1828), SITE(157711), t247806, uint32_t(1)); }); });
(void)({ const Value t247807 = g_104850; ({ const Value t247808[] = {Value(0.0)}; invoke(t247807, NM(3663), SITE(157712), t247808, uint32_t(1)); }); });
(void)({ const Value t247809 = g_104850; ({ const Value t247810[] = {Value(({ double t247812 = ({ Value t247811 = get(g_104850, NM(3617), SITE(157713)); double(i32(num(t247811)) | i32(num(get(g_104850, NM(3618), SITE(157714))))); }); double(i32(t247812) | i32(num(get(g_104850, NM(3664), SITE(157715))))); }))}; invoke(t247809, NM(478), SITE(157716), t247810, uint32_t(1)); }); });
(void)({ const Value t247813 = get(self, NM(544), SITE(157717)); ({ const Value t247814[] = {gl_104849, made(SHAPE(2418), {yaw_104884, f3_104883, w_104845, h4_104847, Value(yh_104902), roll6_104900, Value((1.0 - ((2.0 * hy2_104882) / num(h4_104847)))), hor_104898, Value((1.0 - num(({ const Value t247815[] = {visible_104891, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t247815, uint32_t(3)); })))), ({ const Value t247816[] = {visible_104891, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t247816, uint32_t(3)); }), time_104853, get(L5_104886, NM(65), SITE(157718))})}; invoke(t247813, NM(451), SITE(157719), t247814, uint32_t(2)); }); });
(void)({ const Value t247817 = g_104850; ({ const Value t247818[] = {get(g_104850, NM(1826), SITE(157720))}; invoke(t247817, NM(1827), SITE(157721), t247818, uint32_t(1)); }); });
(void)({ const Value t247819 = g_104850; ({ const Value t247820[] = {get(g_104850, NM(3558), SITE(157722)), get(g_104850, NM(3559), SITE(157723))}; invoke(t247819, NM(3597), SITE(157724), t247820, uint32_t(2)); }); });
Value buried_104909 = ({ const Value t247822 = ({ const Value t247821 = get(K2_104885, NM(528), SITE(157725)); !truthy(t247821) ? t247821 : get(here3_104887, NM(695), SITE(157726)); }); !truthy(t247822) ? t247822 : Value(((num(get(get(here3_104887, NM(695), SITE(157727)), NM(101), SITE(157728))) - num(s2_104848)) > 700.0)); });
(void)({ const Value t247823 = g_104850; ({ const Value t247824[] = {get(g_104850, NM(3546), SITE(157729))}; invoke(t247823, NM(1827), SITE(157730), t247824, uint32_t(1)); }); });
(void)({ const Value t247825 = g_104850; ({ const Value t247826[] = {get(g_104850, NM(3609), SITE(157731))}; invoke(t247825, NM(3610), SITE(157732), t247826, uint32_t(1)); }); });
(void)({ const Value t247827 = g_104850; ({ const Value t247828[] = {get(g_104850, NM(1826), SITE(157733))}; invoke(t247827, NM(1984), SITE(157734), t247828, uint32_t(1)); }); });
Value O2_104910 = Value(function(w17730, "O2", 1, {ex_104878, ey_104879, ez_104880}, 2));
(void)({ const Value t247829 = gl_104849; ({ const Value t247830[] = {TX(1970), made(SHAPE(2419), {view10_104901})}; invoke(t247829, NM(855), SITE(157735), t247830, uint32_t(2)); }); });
Value near14_104911 = ({ const Value t247835 = ({ const Value t247833 = ({ Arr* t247831 = array(1); spread(t247831, ({ const Value t247832 = get(sc_104893, NM(450), SITE(157736)); invoke(t247832, NM(1419), SITE(157737), nullptr, uint32_t(0)); })); Value{t247831}; }); ({ const Value t247834[] = {Value(function(w17731, "", 1, {s2_104848, back6_104860}, 2))}; invoke(t247833, NM(70), SITE(157738), t247834, uint32_t(1)); }); }); ({ const Value t247836[] = {Value(function(w17732, "", 2, {}, 2))}; invoke(t247835, NM(78), SITE(157739), t247836, uint32_t(1)); }); }); Value wide4_104912 = Value(array()); Value once3_104913 = ({ const Value t247837 = get(sc_104893, NM(1398), SITE(157740)); truthy(t247837) ? t247837 : get(st6_104844, NM(757), SITE(157741)); });
for (Walk t247838(({ const Value t247839 = get(sc_104893, NM(450), SITE(157742)); invoke(t247839, NM(1419), SITE(157743), nullptr, uint32_t(0)); })); t247838.next();) { Value q2_104942 = t247838.now();
(void)({ const double t247840 = 1.0; set(q2_104942, NM(1946), Value(t247840), SITE(157744)); t247840; });
}
for (Walk t247841(({ const Value t247842 = get(sc_104893, NM(62), SITE(157745)); invoke(t247842, NM(1419), SITE(157746), nullptr, uint32_t(0)); })); t247841.next();) { Value q2_104943 = t247841.now();
{
bool all6_104944 = true;
{ double k_104946 = 0.0;
for (; ({ double t247845 = k_104946; (t247845 < ({ double t247844 = G.DEEP4_4692; (t247844 / G.PIECE_4690); })); }); (k_104946 = (k_104946 + 1.0))) {
if ((!truthy(({ const Value t247846 = get(sc_104893, NM(450), SITE(157747)); ({ const Value t247847[] = {Value(({ double t247850 = ({ double t247849 = ({ Value t247848 = get(q2_104943, NM(152), SITE(157748)); (num(t247848) * G.DEEP4_4692); }); (t247849 / G.PIECE_4690); }); (t247850 + k_104946); }))}; invoke(t247846, NM(84), SITE(157749), t247847, uint32_t(1)); }); })) && ({ double t247855 = ({ double t247854 = (({ double t247853 = ({ double t247852 = ({ Value t247851 = get(q2_104943, NM(152), SITE(157750)); (num(t247851) * G.DEEP4_4692); }); (t247852 / G.PIECE_4690); }); (t247853 + k_104946); }) + 1.0); (t247854 * G.PIECE_4690); }); (t247855 > (num(s2_104848) - 40.0)); }))) {
(void)(all6_104944 = false);
}
} }
(void)({ const Value t247857 = q2_104943; Value t247856 = get(t247857, NM(1324), SITE(157751)); if (t247856.none()) { t247856 = (truthy(once3_104913) ? Value((-9.0)) : time_104853); set(t247857, NM(1324), t247856, SITE(157752)); } t247856; });
if (all6_104944) {
(void)({ const Value t247859 = q2_104943; Value t247858 = get(t247859, NM(1144), SITE(157753)); if (t247858.none()) { t247858 = (truthy(once3_104913) ? Value((-9.0)) : time_104853); set(t247859, NM(1144), t247858, SITE(157754)); } t247858; });
} else {
if ((({ Value t247860 = get(q2_104943, NM(1144), SITE(157755)); !equal(t247860, ({ 0.0; undefined; })); }) && !truthy(get(q2_104943, NM(584), SITE(157756))))) {
{
(void)({ const Value t247861 = ({ 0.0; undefined; }); set(q2_104943, NM(1144), t247861, SITE(157757)); t247861; });
(void)({ const double t247862 = (-9.0); set(q2_104943, NM(1324), Value(t247862), SITE(157758)); t247862; });
}
}
}
Value f4_104945 = (({ Value t247864 = get(q2_104943, NM(1144), SITE(157760)); equal(t247864, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t247863[] = {Value(((num(time_104853) - num(get(q2_104943, NM(1144), SITE(157759)))) / 1.2))}; call(G.clamp4_264, undefined, t247863, uint32_t(1)); }));
if (less(f4_104945, Value(1.0), 3)) {
{
if (truthy(get(q2_104943, NM(584), SITE(157761)))) {
(void)({ const Value t247865 = get(sc_104893, NM(62), SITE(157762)); ({ const Value t247866[] = {get(q2_104943, NM(152), SITE(157763))}; invoke(t247865, NM(115), SITE(157764), t247866, uint32_t(1)); }); });
}
continue;
}
}
{ double k_104947 = 0.0;
for (; ({ double t247869 = k_104947; (t247869 < ({ double t247868 = G.DEEP4_4692; (t247868 / G.PIECE_4690); })); }); (k_104947 = (k_104947 + 1.0))) {
{
Value n3_104948 = ({ const Value t247870 = get(sc_104893, NM(450), SITE(157765)); ({ const Value t247871[] = {Value(({ double t247874 = ({ double t247873 = ({ Value t247872 = get(q2_104943, NM(152), SITE(157766)); (num(t247872) * G.DEEP4_4692); }); (t247873 / G.PIECE_4690); }); (t247874 + k_104947); }))}; invoke(t247870, NM(75), SITE(157767), t247871, uint32_t(1)); }); });
if (truthy(n3_104948)) {
(void)({ const Value t247875 = f4_104945; set(n3_104948, NM(1946), t247875, SITE(157768)); t247875; });
}
}
} }
(void)({ const Value t247878 = (less(f4_104945, Value(0.0), 1) ? Value((-num(f4_104945))) : (({ Value t247877 = get(q2_104943, NM(1144), SITE(157770)); !equal(t247877, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t247876[] = {Value(((num(time_104853) - num(get(q2_104943, NM(1324), SITE(157769)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t247876, uint32_t(3)); }))); set(q2_104943, NM(1946), t247878, SITE(157771)); t247878; });
(void)({ const Value t247879 = wide4_104912; ({ const Value t247880[] = {q2_104943}; invoke(t247879, NM(2), SITE(157772), t247880, uint32_t(1)); }); });
}
}
(void)({ const bool t247881 = false; set(sc_104893, NM(1398), Value(t247881), SITE(157773)); t247881; });
Value wood5_104914 = ({ const Value t247886 = ({ const Value t247884 = ({ Arr* t247882 = array(1); spread(t247882, ({ const Value t247883 = get(sc_104893, NM(53), SITE(157774)); invoke(t247883, NM(1419), SITE(157775), nullptr, uint32_t(0)); })); Value{t247882}; }); ({ const Value t247885[] = {Value(function(w17733, "", 1, {s2_104848, back6_104860}, 2))}; invoke(t247884, NM(70), SITE(157776), t247885, uint32_t(1)); }); }); ({ const Value t247887[] = {Value(function(w17734, "", 2, {}, 2))}; invoke(t247886, NM(78), SITE(157777), t247887, uint32_t(1)); }); });
{ Value i_104952 = lengthOf(near14_104911, SITE(157778));
for (; truthy(({ const double t247889 = num(i_104952); i_104952 = Value((t247889 - 1.0)); t247889; })); ) {
{
Value q2_104953 = element(near14_104911, i_104952);
(void)({ const Value t247890 = gl_104849; ({ const Value t247891[] = {TX(624), f17730(q2_104953, ex_104878, ey_104879, ez_104880)}; invoke(t247890, NM(76), SITE(157779), t247891, uint32_t(2)); }); });
(void)({ const Value t247892 = gl_104849; ({ const Value t247893[] = {TX(2688), get(q2_104953, NM(1946), SITE(157780))}; invoke(t247892, NM(76), SITE(157781), t247893, uint32_t(2)); }); });
if (truthy(({ const Value t247895 = get(q2_104953, NM(1986), SITE(157782)); !truthy(t247895) ? t247895 : Value((({ double t247894 = (num(get(q2_104953, NM(7), SITE(157783))) - num(ex_104878)); Jhypot(t247894, (num(get(q2_104953, NM(522), SITE(157784))) - num(ez_104880))); }) > 800.0)); }))) {
(void)({ const Value t247896 = gl_104849; ({ const Value t247897[] = {get(q2_104953, NM(104), SITE(157785)), Value(0.0), Value(({ Value t247898 = get(get(q2_104953, NM(104), SITE(157786)), NM(126), SITE(157787)); (num(t247898) - num(get(q2_104953, NM(1986), SITE(157788)))); }))}; invoke(t247896, NM(451), SITE(157789), t247897, uint32_t(3)); }); });
} else {
(void)({ const Value t247899 = gl_104849; ({ const Value t247900[] = {get(q2_104953, NM(104), SITE(157790)), ({ const Value t247901 = get(q2_104953, NM(424), SITE(157791)); truthy(t247901) ? t247901 : Value(0.0); })}; invoke(t247899, NM(451), SITE(157792), t247900, uint32_t(2)); }); });
}
for (Walk t247902(get(q2_104953, NM(637), SITE(157793))); t247902.next();) { Value i2_104954 = t247902.now();
if (truthy(({ Value t247904; t247904 = ({ const Value t247905 = i2_104954; if (t247905.none()) goto L247903; get(t247905, NM(494), SITE(157794)); }); L247903: t247904; }))) {
(void)({ const Value t247906 = gl_104849; ({ const Value t247907[] = {get(i2_104954, NM(494), SITE(157795))}; invoke(t247906, NM(451), SITE(157796), t247907, uint32_t(1)); }); });
}
}
}
} }
for (Walk t247908(wide4_104912); t247908.next();) { Value q2_104955 = t247908.now();
{
(void)({ const Value t247909 = gl_104849; ({ const Value t247910[] = {TX(624), f17730(q2_104955, ex_104878, ey_104879, ez_104880)}; invoke(t247909, NM(76), SITE(157797), t247910, uint32_t(2)); }); });
(void)({ const Value t247911 = gl_104849; ({ const Value t247912[] = {TX(2688), get(q2_104955, NM(1946), SITE(157798))}; invoke(t247911, NM(76), SITE(157799), t247912, uint32_t(2)); }); });
(void)({ const Value t247913 = gl_104849; ({ const Value t247914[] = {get(q2_104955, NM(104), SITE(157800))}; invoke(t247913, NM(451), SITE(157801), t247914, uint32_t(1)); }); });
}
}
for (Walk t247915(({ const Value t247916 = get(sc_104893, NM(53), SITE(157802)); invoke(t247916, NM(1419), SITE(157803), nullptr, uint32_t(0)); })); t247915.next();) { Value q2_104956 = t247915.now();
if (truthy(({ const Value t247920 = ({ const Value t247918 = get(q2_104956, NM(104), SITE(157804)); !truthy(t247918) ? t247918 : Value(({ Value t247917 = get(q2_104956, NM(103), SITE(157805)); less(t247917, add(s2_104848, Value(1100.0)), 0); })); }); !truthy(t247920) ? t247920 : Value(({ Value t247919 = add(get(q2_104956, NM(103), SITE(157806)), Value(200.0)); less(t247919, Value(((num(s2_104848) - num(back6_104860)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t247921 = gl_104849; ({ const Value t247922[] = {TX(624), f17730(q2_104956, ex_104878, ey_104879, ez_104880)}; invoke(t247921, NM(76), SITE(157807), t247922, uint32_t(2)); }); });
(void)({ const Value t247923 = gl_104849; ({ const Value t247924[] = {TX(2688), Value(1.0)}; invoke(t247923, NM(76), SITE(157808), t247924, uint32_t(2)); }); });
(void)({ const Value t247925 = gl_104849; ({ const Value t247926[] = {get(q2_104956, NM(104), SITE(157809))}; invoke(t247925, NM(451), SITE(157810), t247926, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(548), SITE(157811)))) {
(void)({ const Value t247927 = self; ({ const Value t247928[] = {TX(452), Value(function(w17735, "", 0, {st6_104844, s2_104848, time_104853, self}, 2))}; invoke(t247927, NM(527), SITE(157812), t247928, uint32_t(2)); }); });
}
if (truthy(({ const bool t247931 = (!truthy(get(W9_104852, NM(457), SITE(157813))) && !truthy(get(self, NM(548), SITE(157814)))); !t247931 ? Value(t247931) : ({ const Value t247929 = self; ({ const Value t247930[] = {TX(13998), Value(function(w17736, "", 0, {K2_104885, s2_104848, time_104853, self}, 2))}; invoke(t247929, NM(527), SITE(157815), t247930, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t247932 = gl_104849; ({ const Value t247933[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t247932, NM(76), SITE(157816), t247933, uint32_t(2)); }); });
(void)({ const Value t247934 = gl_104849; ({ const Value t247935[] = {TX(2688), Value(1.0)}; invoke(t247934, NM(76), SITE(157817), t247935, uint32_t(2)); }); });
(void)({ const Value t247936 = gl_104849; ({ const Value t247937[] = {TX(1970), get(get(get(self, NM(3619), SITE(157818)), NM(207), SITE(157819)), NM(116), SITE(157820)), Value((num(get(get(get(self, NM(3619), SITE(157821)), NM(207), SITE(157822)), NM(126), SITE(157823))) * 7.0))}; invoke(t247936, NM(779), SITE(157824), t247937, uint32_t(3)); }); });
}
}
(void)({ const Value t247938 = gl_104849; ({ const Value t247939[] = {TX(3063), made(SHAPE(2420), {get(G.NAMED_4963, NM(559), SITE(157825)), wet__104892, Value((num(tar__104890) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t247938, NM(855), SITE(157826), t247939, uint32_t(2)); }); });
{
Value was_104957 = null;
for (Walk t247940(({ Arr* t247941 = array(2); spread(t247941, near14_104911); spread(t247941, wide4_104912); Value{t247941}; })); t247940.next();) { Value q2_104958 = t247940.now();
{
if (!truthy(get(q2_104958, NM(670), SITE(157827)))) {
continue;
}
Value M7_104959 = f785(W9_104852, ({ Value t247943 = get(q2_104958, NM(103), SITE(157828)); add(t247943, Value((num(({ const Value t247942 = get(q2_104958, NM(85), SITE(157829)); truthy(t247942) ? t247942 : Value(G.PIECE_4690); })) / 2.0))); }));
if (!equal(M7_104959, was_104957)) {
{
(void)(was_104957 = M7_104959);
(void)({ const Value t247944 = gl_104849; ({ const Value t247945[] = {TX(13999), ({ Value t247946 = G.NAMED_4963; element(t247946, get(M7_104959, NM(1426), SITE(157830))); })}; invoke(t247944, NM(76), SITE(157831), t247945, uint32_t(2)); }); });
(void)({ const Value t247947 = gl_104849; ({ const Value t247948[] = {TX(14000), ({ Value t247949 = G.NAMED_4963; element(t247949, get(M7_104959, NM(1194), SITE(157832))); })}; invoke(t247947, NM(76), SITE(157833), t247948, uint32_t(2)); }); });
(void)({ const Value t247950 = gl_104849; ({ const Value t247951[] = {TX(14001), ({ Value t247952 = G.NAMED_4963; element(t247952, get(M7_104959, NM(452), SITE(157834))); })}; invoke(t247950, NM(76), SITE(157835), t247951, uint32_t(2)); }); });
(void)({ const Value t247953 = gl_104849; ({ const Value t247954[] = {TX(14002), ({ Value t247955 = G.NAMED_4963; element(t247955, get(M7_104959, NM(1427), SITE(157836))); })}; invoke(t247953, NM(76), SITE(157837), t247954, uint32_t(2)); }); });
(void)({ const Value t247956 = gl_104849; ({ const Value t247957[] = {TX(11734), Value((truthy(get(M7_104959, NM(1425), SITE(157838))) ? 1.0 : 0.0))}; invoke(t247956, NM(76), SITE(157839), t247957, uint32_t(2)); }); });
(void)({ const Value t247958 = gl_104849; ({ const Value t247959[] = {TX(4897), Value((truthy(get(M7_104959, NM(97), SITE(157840))) ? 1.0 : 0.0))}; invoke(t247958, NM(76), SITE(157841), t247959, uint32_t(2)); }); });
(void)({ const Value t247960 = gl_104849; ({ const Value t247961[] = {TX(281), Value((truthy(get(M7_104959, NM(387), SITE(157842))) ? 1.0 : 0.0))}; invoke(t247960, NM(76), SITE(157843), t247961, uint32_t(2)); }); });
(void)({ const Value t247962 = gl_104849; ({ const Value t247963[] = {TX(14003), ({ Arr* t247964 = array(2); spread(t247964, get(M7_104959, NM(753), SITE(157844))); spread(t247964, get(M7_104959, NM(58), SITE(157845))); Value{t247964}; })}; invoke(t247962, NM(76), SITE(157846), t247963, uint32_t(2)); }); });
}
}
(void)({ const Value t247965 = gl_104849; ({ const Value t247966[] = {TX(624), f17730(q2_104958, ex_104878, ey_104879, ez_104880)}; invoke(t247965, NM(76), SITE(157847), t247966, uint32_t(2)); }); });
(void)({ const Value t247967 = gl_104849; ({ const Value t247968[] = {TX(2688), get(q2_104958, NM(1946), SITE(157848))}; invoke(t247967, NM(76), SITE(157849), t247968, uint32_t(2)); }); });
(void)({ const Value t247969 = gl_104849; ({ const Value t247970[] = {get(q2_104958, NM(670), SITE(157850))}; invoke(t247969, NM(451), SITE(157851), t247970, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247971 = g_104850; ({ const Value t247972[] = {get(g_104850, NM(1826), SITE(157852))}; invoke(t247971, NM(1827), SITE(157853), t247972, uint32_t(1)); }); });
{
double cover3_104960 = (1.0 - (0.9 * num(({ const Value t247973[] = {Value(((num(tar__104890) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t247973, uint32_t(1)); }))));
if ((cover3_104960 > 0.1)) {
{
(void)({ const Value t247974 = g_104850; ({ const Value t247975[] = {get(g_104850, NM(3666), SITE(157854)), get(g_104850, NM(3667), SITE(157855)), get(g_104850, NM(3560), SITE(157856)), get(g_104850, NM(3558), SITE(157857))}; invoke(t247974, NM(3561), SITE(157858), t247975, uint32_t(4)); }); });
(void)({ const Value t247976 = g_104850; ({ const Value t247977[] = {Value(false)}; invoke(t247976, NM(1828), SITE(157859), t247977, uint32_t(1)); }); });
(void)({ const Value t247978 = g_104850; ({ const Value t247979[] = {get(g_104850, NM(1981), SITE(157860))}; invoke(t247978, NM(1827), SITE(157861), t247979, uint32_t(1)); }); });
(void)({ const Value t247980 = g_104850; ({ const Value t247981[] = {Value((-1.0)), Value((-2.0))}; invoke(t247980, NM(1982), SITE(157862), t247981, uint32_t(2)); }); });
double run9_104961 = (num(({ const Value t247982 = get(st6_104844, NM(296), SITE(157863)); truthy(t247982) ? t247982 : Value(0.0); })) * 0.01);
(void)({ const Value t247983 = gl_104849; ({ const Value t247984[] = {TX(2764), made(SHAPE(2421), {listed({Value((1.0 / (num(f3_104883) * num(dpr2_104895)))), Value((std::sin(num(get(me_104862, NM(60), SITE(157864)))) * run9_104961)), Value(((-std::cos(num(get(me_104862, NM(60), SITE(157865))))) * run9_104961)), Value((3.912 / Jmax(30.0, num(visible_104891))))}), Value(cover3_104960)})}; invoke(t247983, NM(855), SITE(157866), t247984, uint32_t(2)); }); });
for (Walk t247985(near14_104911); t247985.next();) { Value q2_104962 = t247985.now();
if (truthy(({ const Value t247987 = get(q2_104962, NM(2632), SITE(157867)); !truthy(t247987) ? t247987 : Value(({ Value t247986 = get(q2_104962, NM(103), SITE(157868)); less(t247986, add(s2_104848, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t247988 = gl_104849; ({ const Value t247989[] = {TX(624), f17730(q2_104962, ex_104878, ey_104879, ez_104880)}; invoke(t247988, NM(76), SITE(157869), t247989, uint32_t(2)); }); });
(void)({ const Value t247990 = gl_104849; ({ const Value t247991[] = {get(q2_104962, NM(2632), SITE(157870))}; invoke(t247990, NM(451), SITE(157871), t247991, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247992 = self; ({ const Value t247993[] = {TX(3638), Value(function(w17737, "", 0, {s2_104848, st6_104844, back6_104860, K2_104885, L5_104886, visible_104891, Value(cover3_104960), wet__104892, self}, 2))}; invoke(t247992, NM(527), SITE(157872), t247993, uint32_t(2)); }); });
if (truthy(get(st6_104844, NM(1972), SITE(157873)))) {
(void)({ const Value t247994 = self; ({ const Value t247995[] = {TX(154), Value(function(w17738, "", 0, {st6_104844, s2_104848, back6_104860, wet__104892, self}, 2))}; invoke(t247994, NM(527), SITE(157874), t247995, uint32_t(2)); }); });
}
(void)({ const Value t247996 = g_104850; ({ const Value t247997[] = {get(g_104850, NM(1981), SITE(157875))}; invoke(t247996, NM(1984), SITE(157876), t247997, uint32_t(1)); }); });
(void)({ const Value t247998 = g_104850; ({ const Value t247999[] = {Value(true)}; invoke(t247998, NM(1828), SITE(157877), t247999, uint32_t(1)); }); });
(void)({ const Value t248000 = g_104850; ({ const Value t248001[] = {get(g_104850, NM(3558), SITE(157878)), get(g_104850, NM(3559), SITE(157879))}; invoke(t248000, NM(3597), SITE(157880), t248001, uint32_t(2)); }); });
}
}
}
(void)({ const Value t248002 = self; ({ const Value t248003[] = {s2_104848}; invoke(t248002, NM(3669), SITE(157881), t248003, uint32_t(1)); }); });
if (less(wet__104892, Value(0.05), 1)) {
(void)({ const Value t248004 = self; ({ const Value t248005[] = {TX(2343), Value(function(w17739, "", 0, {s2_104848, back6_104860, here3_104887, open__104888, L5_104886, self}, 2))}; invoke(t248004, NM(527), SITE(157882), t248005, uint32_t(2)); }); });
} else {
(void)({ const Value t248006 = null; set(self, NM(1980), t248006, SITE(157883)); t248006; });
}
(void)({ const Value t248008 = ({ const Value t248007 = get(st6_104844, NM(296), SITE(157884)); truthy(t248007) ? t248007 : Value(0.0); }); set(self, NM(721), t248008, SITE(157885)); t248008; });
if (truthy(get(W9_104852, NM(457), SITE(157886)))) {
{
(void)f4864(self, st6_104844);
(void)({ const Value t248009 = self; ({ const Value t248010[] = {TX(14004), Value(function(w17740, "", 0, {st6_104844, self}, 2))}; invoke(t248009, NM(527), SITE(157887), t248010, uint32_t(2)); }); });
(void)({ const Value t248011 = self; ({ const Value t248012[] = {TX(14005), Value(function(w17741, "", 0, {st6_104844, self}, 2))}; invoke(t248011, NM(527), SITE(157888), t248012, uint32_t(2)); }); });
(void)f4869(self, st6_104844);
}
}
for (Walk t248013(({ const Value t248015 = get(st6_104844, NM(2241), SITE(157889)); truthy(t248015) ? t248015 : Value(array()); })); t248013.next();) { const Value t248014 = listOf(t248013.now()); Value w2_104963 = element(t248014, 0.0); Value q2_104964 = element(t248014, 1.0);
(void)({ const Value t248016 = w2_104963; ({ const Value t248017[] = {self, q2_104964, L5_104886, Value((((num(s2_104848) - num(get(q2_104964, NM(81), SITE(157890)))) - num(back6_104860)) - 3.0))}; invoke(t248016, NM(1224), SITE(157891), t248017, uint32_t(4)); }); });
}
(void)({ const Value t248018 = self; ({ const Value t248019[] = {near14_104911, (truthy(buried_104909) ? Value(array()) : ({ const Value t248022 = ({ Arr* t248020 = array(1); spread(t248020, ({ const Value t248021 = get(sc_104893, NM(57), SITE(157892)); invoke(t248021, NM(1419), SITE(157893), nullptr, uint32_t(0)); })); Value{t248020}; }); ({ const Value t248023[] = {Value(function(w17742, "", 1, {s2_104848}, 2))}; invoke(t248022, NM(70), SITE(157894), t248023, uint32_t(1)); }); })), K2_104885, L5_104886, lit8_104894, O2_104910, Value((G.SEE2_4691 * 0.98)), get(self, NM(548), SITE(157895))}; invoke(t248018, NM(1192), SITE(157896), t248019, uint32_t(8)); }); });
if (truthy(get(st6_104844, NM(779), SITE(157897)))) {
(void)({ const Value t248024 = self; ({ const Value t248025[] = {TX(14006), Value(function(w17743, "", 0, {K2_104885, L5_104886, self}, 2))}; invoke(t248024, NM(527), SITE(157898), t248025, uint32_t(2)); }); });
}
for (Walk t248026(({ const Value t248028 = get(st6_104844, NM(2241), SITE(157899)); truthy(t248028) ? t248028 : Value(array()); })); t248026.next();) { const Value t248027 = listOf(t248026.now()); Value w2_104966 = element(t248027, 0.0); Value q2_104967 = element(t248027, 1.0);
(void)({ const Value t248029 = w2_104966; ({ const Value t248030[] = {self, q2_104967}; invoke(t248029, NM(3258), SITE(157900), t248030, uint32_t(2)); }); });
}
(void)({ const Value t248031 = g_104850; ({ const Value t248032[] = {get(g_104850, NM(1826), SITE(157901))}; invoke(t248031, NM(1827), SITE(157902), t248032, uint32_t(1)); }); });
(void)({ const Value t248033 = get(K2_104885, NM(528), SITE(157903)); set(self, NM(3670), t248033, SITE(157904)); t248033; });
(void)({ const Value t248034 = Value(array()); set(self, NM(701), t248034, SITE(157905)); t248034; });
{
Value on14_104968 = ({ const Value t248035[] = {get(L5_104886, NM(65), SITE(157906)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248035, uint32_t(3)); });
if (less(on14_104968, Value(0.02), 1)) {
{
for (Walk t248036(near14_104911); t248036.next();) { Value q2_104969 = t248036.now();
if (((num(get(q2_104969, NM(103), SITE(157907))) - num(s2_104848)) < 260.0)) {
{
for (Walk t248037(get(q2_104969, NM(197), SITE(157908))); t248037.next();) { Value l_104970 = t248037.now();
if (truthy(get(l_104970, NM(769), SITE(157909)))) {
(void)({ const Value t248038 = get(self, NM(701), SITE(157910)); ({ const Value t248039[] = {listed({Value((num(({ Value t248040 = element(get(l_104970, NM(124), SITE(157911)), 0.0); add(t248040, get(q2_104969, NM(7), SITE(157912))); })) - num(ex_104878))), Value((num(({ Value t248041 = element(get(l_104970, NM(124), SITE(157913)), 1.0); add(t248041, get(q2_104969, NM(8), SITE(157914))); })) - num(ey_104879))), Value((num(({ Value t248042 = element(get(l_104970, NM(124), SITE(157915)), 2.0); add(t248042, get(q2_104969, NM(522), SITE(157916))); })) - num(ez_104880))), Value(({ double t248044 = (num(on14_104968) * Jmin(1.0, (num(get(l_104970, NM(60), SITE(157917))) / 0.7))); (t248044 * num(({ const Value t248043 = get(l_104970, NM(152), SITE(157918)); !t248043.none() ? t248043 : Value(1.0); }))); })), get(l_104970, NM(186), SITE(157919))})}; invoke(t248038, NM(2), SITE(157920), t248039, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t248045 = self; ({ const Value t248046[] = {s2_104848, K2_104885}; invoke(t248045, NM(2434), SITE(157921), t248046, uint32_t(2)); }); });
if (truthy(get(st6_104844, NM(233), SITE(157922)))) {
{
Value q2_104971 = ({ const Value t248047 = T6_104851; ({ const Value t248048[] = {s2_104848, Value(object())}; invoke(t248047, NM(81), SITE(157923), t248048, uint32_t(2)); }); });
(void)({ const Value t248049 = self; ({ const Value t248050[] = {get(get(st6_104844, NM(233), SITE(157924)), NM(192), SITE(157925)), listed({({ Value t248051 = get(q2_104971, NM(7), SITE(157926)); add(t248051, Value((std::cos(num(get(q2_104971, NM(60), SITE(157927)))) * num(side8_104861)))); }), get(q2_104971, NM(8), SITE(157928)), ({ Value t248052 = get(q2_104971, NM(522), SITE(157929)); add(t248052, Value((std::sin(num(get(q2_104971, NM(60), SITE(157930)))) * num(side8_104861)))); })}), ({ Value t248054 = get(q2_104971, NM(60), SITE(157931)); add(t248054, ({ const Value t248053 = get(get(st6_104844, NM(233), SITE(157932)), NM(60), SITE(157933)); truthy(t248053) ? t248053 : Value(0.0); })); }), Value(std::atan(gr_104866)), Value(0.0), listed({get(K2_104885, NM(1436), SITE(157934)), ({ const Value t248055 = get(get(st6_104844, NM(233), SITE(157935)), NM(392), SITE(157936)); truthy(t248055) ? t248055 : Value(0.0); }), get(K2_104885, NM(1436), SITE(157937))}), K2_104885, L5_104886}; invoke(t248049, NM(6), SITE(157938), t248050, uint32_t(8)); }); });
}
}
(void)({ const Value t248056 = gl_104849; ({ const Value t248057[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4691 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t248056, NM(855), SITE(157939), t248057, uint32_t(2)); }); });

bool glowing_104916 = less(get(L5_104886, NM(65), SITE(157940)), Value(0.03), 1);
if (!truthy(buried_104909)) {
{
(void)f17746(Value(function(w17747, "", 1, {gl_104849, sc_104893, s2_104848, eye5_104876, lit8_104894, self}, 2)), glowing_104916, g_104850);
(void)({ const Value t248058 = gl_104849; ({ const Value t248059[] = {TX(964), listed({Value(0.0), Value(0.0)})}; invoke(t248058, NM(76), SITE(157941), t248059, uint32_t(2)); }); });
}
}
(void)({ const Value t248060 = gl_104849; ({ const Value t248061[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248060, NM(76), SITE(157942), t248061, uint32_t(2)); }); });
double thick_104918 = ((equal(get(get(get(self, NM(4), SITE(157943)), NM(104), SITE(157944)), NM(80), SITE(157945)), TX(531)) || equal(get(get(get(self, NM(4), SITE(157946)), NM(104), SITE(157947)), NM(80), SITE(157948)), TX(527))) ? 1.5 : 1.0);
(void)({ const Value t248062 = gl_104849; ({ const Value t248063[] = {TX(13956), listed({Value(thick_104918), Value(0.25), Value((G.TREES3_4695 * 0.96)), Value(((thick_104918 > 1.0) ? 3.0 : 0.0))})}; invoke(t248062, NM(76), SITE(157949), t248063, uint32_t(2)); }); });
if (truthy(get(sc_104893, NM(2866), SITE(157950)))) {
{
(void)({ const Value t248064 = gl_104849; ({ const Value t248065[] = {({ const Value t248066 = get(sc_104893, NM(1442), SITE(157951)); ({ const Value t248067[] = {get(sc_104893, NM(2866), SITE(157952))}; invoke(t248066, NM(75), SITE(157953), t248067, uint32_t(1)); }); })}; invoke(t248064, NM(1137), SITE(157954), t248065, uint32_t(1)); }); });

(void)({ const Value t248068 = gl_104849; ({ const Value t248069[] = {TX(13956), listed({Value(thick_104918), Value(0.25), Value((G.TREES3_4695 * 0.96)), Value((((thick_104918 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t248068, NM(76), SITE(157955), t248069, uint32_t(2)); }); });
{ double k_104986 = (num(lengthOf(wood5_104914, SITE(157956))) - 1.0);
for (; (k_104986 >= 0.0); (k_104986 = (k_104986 - 1.0))) {
(void)({ Value t248071 = element(wood5_104914, k_104986); f17750(t248071, Value(function(w17751, "", 3, {ex_104878, ez_104880, gl_104849}, 2)), g_104850, s2_104848, gl_104849, O2_104910, ex_104878, ez_104880, ey_104879); });
} }
(void)({ const Value t248072 = g_104850; ({ const Value t248073[] = {get(g_104850, NM(3671), SITE(157957))}; invoke(t248072, NM(3610), SITE(157958), t248073, uint32_t(1)); }); });
(void)({ const Value t248074 = gl_104849; ({ const Value t248075[] = {TX(13956), listed({Value(thick_104918), Value(0.25), Value((G.TREES3_4695 * 0.96)), Value(((thick_104918 > 1.0) ? 3.0 : 0.0))})}; invoke(t248074, NM(76), SITE(157959), t248075, uint32_t(2)); }); });
for (Walk t248076(wood5_104914); t248076.next();) { Value q2_104993 = t248076.now();
(void)f17750(q2_104993, Value(function(w17752, "", 3, {gl_104849}, 2)), g_104850, s2_104848, gl_104849, O2_104910, ex_104878, ez_104880, ey_104879);
}
(void)({ const Value t248077 = g_104850; ({ const Value t248078[] = {get(g_104850, NM(3609), SITE(157960))}; invoke(t248077, NM(3610), SITE(157961), t248078, uint32_t(1)); }); });
(void)({ const Value t248079 = g_104850; ({ const Value t248080[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t248079, NM(3672), SITE(157962), t248080, uint32_t(4)); }); });
}
}
(void)({ Value t248082; t248082 = ({ const Value t248083 = get(self, NM(548), SITE(157963)); if (t248083.none()) goto L248081; ({ const Value t248084[] = {near14_104911, wide4_104912, O2_104910}; invoke(t248083, NM(57), SITE(157964), t248084, uint32_t(3)); }); }); L248081: t248082; });
if (truthy(get(self, NM(548), SITE(157965)))) {
{
(void)({ const Value t248085 = gl_104849; ({ const Value t248086[] = {TX(2618)}; invoke(t248085, NM(855), SITE(157966), t248086, uint32_t(1)); }); });
(void)({ const Value t248087 = gl_104849; ({ const Value t248088[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4691 * 0.98)), Value(0.0)})}; invoke(t248087, NM(76), SITE(157967), t248088, uint32_t(2)); }); });
}
}
(void)f17746(Value(function(w17753, "", 1, {gl_104849, near14_104911, s2_104848, f3_104883, O2_104910, lit8_104894, ex_104878, ey_104879, ez_104880}, 2)), glowing_104916, g_104850);
(void)({ const Value t248089 = gl_104849; ({ const Value t248090[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4691 * 0.98)), Value(0.0)})}; invoke(t248089, NM(76), SITE(157968), t248090, uint32_t(2)); }); });
(void)({ Value t248092; t248092 = ({ const Value t248093 = get(self, NM(548), SITE(157969)); if (t248093.none()) goto L248091; ({ const Value t248094[] = {near14_104911, wide4_104912, O2_104910}; invoke(t248093, NM(3673), SITE(157970), t248094, uint32_t(3)); }); }); L248091: t248092; });
(void)({ const Value t248095 = gl_104849; ({ const Value t248096[] = {TX(2618)}; invoke(t248095, NM(855), SITE(157971), t248096, uint32_t(1)); }); });
if (truthy(({ const Value t248097 = get(st6_104844, NM(779), SITE(157972)); !truthy(t248097) ? t248097 : Value(!truthy(get(W9_104852, NM(457), SITE(157973)))); }))) {
{
(void)({ const Value t248098 = gl_104849; ({ const Value t248099[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248098, NM(76), SITE(157974), t248099, uint32_t(2)); }); });
Value yard4_105002 = ({ const Value t248102 = ({ const Value t248100 = self; ({ const Value t248101[] = {TX(3123), Value(function(w17755, "", 0, {K2_104885, st6_104844, s2_104848, self}, 2))}; invoke(t248100, NM(527), SITE(157975), t248101, uint32_t(2)); }); }); truthy(t248102) ? t248102 : Value(array()); }); Value alive2_105003 = ({ const Value t248105 = ({ const Value t248103 = self; ({ const Value t248104[] = {TX(4394), Value(function(w17756, "", 0, {K2_104885, st6_104844, s2_104848, self}, 2))}; invoke(t248103, NM(527), SITE(157976), t248104, uint32_t(2)); }); }); truthy(t248105) ? t248105 : Value(array()); });
(void)({ const Value t248106 = self; ({ const Value t248107[] = {TX(2061), Value(function(w17757, "", 0, {K2_104885, s2_104848, yard4_105002, alive2_105003, self}, 2))}; invoke(t248106, NM(527), SITE(157977), t248107, uint32_t(2)); }); });
(void)({ const Value t248108 = self; ({ const Value t248109[] = {TX(2022), Value(function(w17758, "", 0, {K2_104885, st6_104844, s2_104848, self}, 2))}; invoke(t248108, NM(527), SITE(157978), t248109, uint32_t(2)); }); });
(void)({ const Value t248110 = self; ({ const Value t248111[] = {TX(14007), Value(function(w17759, "", 0, {st6_104844, lit8_104894, self}, 2))}; invoke(t248110, NM(527), SITE(157979), t248111, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t248115 = get(st6_104844, NM(779), SITE(157980)); !truthy(t248115) ? t248115 : ({ Value t248113; t248113 = ({ const Value t248114 = get(st6_104844, NM(457), SITE(157981)); if (t248114.none()) goto L248112; get(t248114, NM(234), SITE(157982)); }); L248112: t248113; }); }))) {
{
(void)({ const Value t248116 = gl_104849; ({ const Value t248117[] = {TX(3276), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t248116, NM(76), SITE(157983), t248117, uint32_t(2)); }); });
(void)({ const Value t248118 = self; ({ const Value t248119[] = {TX(14008), Value(function(w17760, "", 0, {st6_104844, K2_104885, L5_104886, self}, 2))}; invoke(t248118, NM(527), SITE(157984), t248119, uint32_t(2)); }); });
(void)({ const Value t248120 = self; ({ const Value t248121[] = {TX(1524), Value(function(w17761, "", 0, {st6_104844, self}, 2))}; invoke(t248120, NM(527), SITE(157985), t248121, uint32_t(2)); }); });
}
}
Value fwd_104919 = listed({Value(std::sin(num(get(me_104862, NM(60), SITE(157986))))), Value(0.0), Value((-std::cos(num(get(me_104862, NM(60), SITE(157987))))))}); Value rgt_104920 = listed({Value(std::cos(num(get(me_104862, NM(60), SITE(157988))))), Value(0.0), Value(std::sin(num(get(me_104862, NM(60), SITE(157989)))))}); double gust2_104921 = (truthy(get(here3_104887, NM(695), SITE(157991))) ? 0.0 : (truthy(get(here3_104887, NM(491), SITE(157990))) ? 0.5 : 1.0)); Value wind_104922 = ({ const Value t248122 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t248123[] = {Value(function(w17762, "", 1, {Value(gust2_104921), here3_104887, fwd_104919, rgt_104920}, 2))}; invoke(t248122, NM(16), SITE(157992), t248123, uint32_t(1)); }); }); Value v_104923 = ({ const Value t248124 = get(st6_104844, NM(296), SITE(157993)); truthy(t248124) ? t248124 : Value(0.0); });
(void)({ const Value t248125 = gl_104849; ({ const Value t248126[] = {TX(85), made(SHAPE(2422), {Value(0.0), Value(150.0)})}; invoke(t248125, NM(855), SITE(157994), t248126, uint32_t(2)); }); });
for (Walk t248127(near14_104911); t248127.next();) { Value q2_105005 = t248127.now();
if (truthy(({ const Value t248129 = get(q2_105005, NM(1059), SITE(157995)); !truthy(t248129) ? t248129 : Value(({ Value t248128 = get(q2_105005, NM(103), SITE(157996)); less(t248128, add(s2_104848, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t248130 = gl_104849; ({ const Value t248131[] = {get(q2_105005, NM(3583), SITE(157997))}; invoke(t248130, NM(1137), SITE(157998), t248131, uint32_t(1)); }); });
(void)({ const Value t248132 = gl_104849; ({ const Value t248133[] = {TX(624), f17730(q2_105005, ex_104878, ey_104879, ez_104880)}; invoke(t248132, NM(76), SITE(157999), t248133, uint32_t(2)); }); });
(void)({ const Value t248134 = gl_104849; ({ const Value t248135[] = {get(q2_105005, NM(1059), SITE(158000))}; invoke(t248134, NM(451), SITE(158001), t248135, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t248136 = get(W9_104852, NM(457), SITE(158002)); truthy(t248136) ? t248136 : get(W9_104852, NM(1933), SITE(158003)); }))) {
{
(void)({ const Value t248137 = gl_104849; ({ const Value t248138[] = {TX(27), made(SHAPE(2423), {Value(0.0), ({ const Value t248146 = ({ const Value t248145 = ({ Value t248140; t248140 = ({ const Value t248141 = get(st6_104844, NM(457), SITE(158004)); if (t248141.none()) goto L248139; get(t248141, NM(403), SITE(158005)); }); L248139: t248140; }); !t248145.none() ? t248145 : ({ Value t248143; t248143 = ({ const Value t248144 = get(W9_104852, NM(1933), SITE(158006)); if (t248144.none()) goto L248142; get(t248144, NM(403), SITE(158007)); }); L248142: t248143; }); }); !t248146.none() ? t248146 : Value(0.2); })})}; invoke(t248137, NM(855), SITE(158008), t248138, uint32_t(2)); }); });
for (Walk t248147(near14_104911); t248147.next();) { Value q2_105006 = t248147.now();
if (truthy(({ const Value t248148 = get(q2_105006, NM(54), SITE(158009)); !truthy(t248148) ? t248148 : get(q2_105006, NM(3584), SITE(158010)); }))) {
{
(void)({ const Value t248149 = gl_104849; ({ const Value t248150[] = {get(q2_105006, NM(3584), SITE(158011))}; invoke(t248149, NM(1137), SITE(158012), t248150, uint32_t(1)); }); });
(void)({ const Value t248151 = gl_104849; ({ const Value t248152[] = {TX(624), f17730(q2_105006, ex_104878, ey_104879, ez_104880)}; invoke(t248151, NM(76), SITE(158013), t248152, uint32_t(2)); }); });
(void)({ const Value t248153 = gl_104849; ({ const Value t248154[] = {get(q2_105006, NM(54), SITE(158014))}; invoke(t248153, NM(451), SITE(158015), t248154, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t248155 = get(st6_104844, NM(779), SITE(158016)); !truthy(t248155) ? t248155 : Value(!truthy(get(st6_104844, NM(737), SITE(158017)))); }))) {
(void)({ const Value t248156 = self; ({ const Value t248157[] = {K2_104885, L5_104886, st6_104844, s2_104848, side8_104861, wind_104922, time_104853}; invoke(t248156, NM(3674), SITE(158018), t248157, uint32_t(7)); }); });
}
double px3_104924 = (1.0 / (num(f3_104883) * num(dpr2_104895)));
(void)({ const Value t248158 = get(self, NM(1800), SITE(158019)); ({ const Value t248159[] = {self, K2_104885, L5_104886, made(SHAPE(2424), {eye5_104876, listed({Value((num(element(fwd_104919, 0.0)) * num(v_104923))), Value((num(v_104923) * gr_104866)), Value((num(element(fwd_104919, 2.0)) * num(v_104923)))}), wind_104922, dt_104854, Value(px3_104924), get(self, NM(1823), SITE(158020)), Value((num(add(get(me_104862, NM(8), SITE(158021)), Value(0.02))) - num(ey_104879))), Value(gr_104866), get(self, NM(2100), SITE(158022)), Value(!!truthy(({ const bool t248160 = cock_104856; !t248160 ? Value(t248160) : get(st6_104844, NM(2961), SITE(158023)); })))})}; invoke(t248158, NM(451), SITE(158024), t248159, uint32_t(4)); }); });
(void)({ const Value t248161 = g_104850; ({ const Value t248162[] = {get(g_104850, NM(3594), SITE(158025))}; invoke(t248161, NM(1984), SITE(158026), t248162, uint32_t(1)); }); });
(void)({ const double t248163 = 0.0; set(self, NM(3641), Value(t248163), SITE(158027)); t248163; });
(void)({ const bool t248164 = !in__104858; set(self, NM(3630), Value(t248164), SITE(158028)); t248164; });
{
double k_105007 = (truthy(get(st6_104844, NM(779), SITE(158032))) ? ({ double t248170 = (truthy(({ Value t248168; t248168 = ({ const Value t248169 = get(W9_104852, NM(1903), SITE(158029)); if (t248169.none()) goto L248167; get(t248169, NM(491), SITE(158030)); }); L248167: t248168; })) ? (0.045 * num(({ const Value t248165[] = {v_104923, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t248165, uint32_t(3)); }))) : (0.17 * num(({ const Value t248166[] = {v_104923, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t248166, uint32_t(3)); })))); (t248170 * num(get(L5_104886, NM(65), SITE(158031)))); }) : 0.0);
(void)({ const double t248171 = k_105007; set(self, NM(629), Value(t248171), SITE(158033)); t248171; });
(void)({ const Value t248172 = ((k_105007 > 0.004) ? listed({Value(((num(element(fwd_104919, 0.0)) * num(v_104923)) * k_105007)), Value(((num(v_104923) * gr_104866) * k_105007)), Value(((num(element(fwd_104919, 2.0)) * num(v_104923)) * k_105007))}) : null); set(self, NM(1052), t248172, SITE(158034)); t248172; });
}
(void)({ const Value t248173 = self; ({ const Value t248174[] = {near14_104911, K2_104885, L5_104886, s2_104848, time_104853}; invoke(t248173, NM(98), SITE(158035), t248174, uint32_t(5)); }); });
(void)({ Value t248176; t248176 = ({ const Value t248177 = get(self, NM(548), SITE(158036)); if (t248177.none()) goto L248175; invoke(t248177, NM(1599), SITE(158037), nullptr, uint32_t(0)); }); L248175: t248176; });
if (truthy(get(W9_104852, NM(457), SITE(158038)))) {
(void)f4871(self, st6_104844);
} else {
if (truthy(get(W9_104852, NM(1933), SITE(158039)))) {
(void)f4921(self, s2_104848);
}
}
for (Walk t248178(({ const Value t248180 = get(st6_104844, NM(2241), SITE(158040)); truthy(t248180) ? t248180 : Value(array()); })); t248178.next();) { const Value t248179 = listOf(t248178.now()); Value w2_105008 = element(t248179, 0.0); Value q2_105009 = element(t248179, 1.0);
(void)({ const Value t248181 = w2_105008; ({ const Value t248182[] = {self, q2_105009}; invoke(t248181, NM(3675), SITE(158041), t248182, uint32_t(2)); }); });
}
for (Walk t248183(({ const Value t248185 = get(get(self, NM(3619), SITE(158042)), NM(197), SITE(158043)); truthy(t248185) ? t248185 : Value(array()); })); t248183.next();) { const Value t248184 = listOf(t248183.now()); Value p_105010 = element(t248184, 0.0); Value c3_105011 = element(t248184, 1.0); Value a2_105012 = element(t248184, 2.0);
(void)({ const Value t248186 = self; ({ const Value t248187[] = {({ const Value t248188 = p_105010; ({ const Value t248189[] = {Value(function(w17763, "", 2, {self}, 2))}; invoke(t248188, NM(16), SITE(158044), t248189, uint32_t(1)); }); }), Value((1.1 + (({ Value t248190 = element(p_105010, 0.0); Jhypot(num(t248190), num(element(p_105010, 2.0))); }) * 0.006))), c3_105011, Value((num(a2_105012) * num(get(get(self, NM(3619), SITE(158045)), NM(65), SITE(158046)))))}; invoke(t248186, NM(1054), SITE(158047), t248187, uint32_t(4)); }); });
}
if (truthy(get(st6_104844, NM(779), SITE(158048)))) {
(void)({ const Value t248191 = get(self, NM(1195), SITE(158049)); ({ const Value t248192[] = {self, K2_104885, L5_104886, time_104853}; invoke(t248191, NM(470), SITE(158050), t248192, uint32_t(4)); }); });
}
(void)({ const Value t248193 = g_104850; ({ const Value t248194[] = {Value(false)}; invoke(t248193, NM(1828), SITE(158051), t248194, uint32_t(1)); }); });
(void)({ const Value t248195 = g_104850; ({ const Value t248196[] = {get(g_104850, NM(3558), SITE(158052)), get(g_104850, NM(3596), SITE(158053))}; invoke(t248195, NM(3597), SITE(158054), t248196, uint32_t(2)); }); });
(void)({ const Value t248197 = gl_104849; ({ const Value t248198[] = {TX(13958)}; invoke(t248197, NM(855), SITE(158055), t248198, uint32_t(1)); }); });
(void)({ const Value t248199 = g_104850; ({ const Value t248200[] = {element(get(get(get(get(gl_104849, NM(124), SITE(158056)), NM(470), SITE(158057)), NM(125), SITE(158058)), NM(81), SITE(158059)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248199, NM(1829), SITE(158060), t248200, uint32_t(4)); }); });
(void)({ const Value t248201 = gl_104849; ({ const Value t248202[] = {TX(13958), get(self, NM(3637), SITE(158061)), get(self, NM(3641), SITE(158062))}; invoke(t248201, NM(779), SITE(158063), t248202, uint32_t(3)); }); });
(void)({ const Value t248203 = g_104850; ({ const Value t248204[] = {Value(true)}; invoke(t248203, NM(1828), SITE(158064), t248204, uint32_t(1)); }); });
(void)({ const Value t248205 = g_104850; ({ const Value t248206[] = {get(g_104850, NM(3558), SITE(158065)), get(g_104850, NM(3559), SITE(158066))}; invoke(t248205, NM(3597), SITE(158067), t248206, uint32_t(2)); }); });
(void)({ const Value t248207 = self; ({ const Value t248208[] = {gl_104849, g_104850, made(SHAPE(2425), {v_104923, f3_104883, w_104845, h4_104847, Value(yh_104902), Value(gr_104866), up6_104865, Value((num(get(me_104862, NM(60), SITE(158068))) - num(yaw_104884))), ({ const Value t248210 = ({ const bool t248209 = !cock_104856; !t248209 ? Value(t248209) : get(st6_104844, NM(779), SITE(158069)); }); !truthy(t248210) ? t248210 : get(get(self, NM(1195), SITE(158070)), NM(1072), SITE(158071)); }), ({ const bool t248211 = hood_104857; !t248211 ? Value(t248211) : hd_104859->v; }), K2_104885, L5_104886})}; invoke(t248207, NM(563), SITE(158072), t248208, uint32_t(3)); }); });
if (truthy(({ const Value t248216 = ({ const Value t248215 = ({ Value t248213; t248213 = ({ const Value t248214 = get(W9_104852, NM(1903), SITE(158073)); if (t248214.none()) goto L248212; get(t248214, NM(491), SITE(158074)); }); L248212: t248213; }); !truthy(t248215) ? t248215 : Value(in__104858); }); !truthy(t248216) ? t248216 : get(st6_104844, NM(779), SITE(158075)); }))) {
(void)({ const Value t248217 = self; ({ const Value t248218[] = {TX(13862), Value(function(w17764, "", 0, {gl_104849, g_104850, s2_104848, me_104862, Value(hood_104857), Value(reinterpret_cast<uint64_t>(hd_104859), 0), Value(cock_104856), off3_104869, f3_104883, h4_104847, self}, 2))}; invoke(t248217, NM(527), SITE(158076), t248218, uint32_t(2)); }); });
}
if (truthy(get(W9_104852, NM(457), SITE(158077)))) {
{
(void)f4888(self, st6_104844, lit8_104894);
if (!in__104858) {
(void)f4891(self, st6_104844, lit8_104894);
}
}
}
for (Walk t248219(({ const Value t248221 = get(st6_104844, NM(2241), SITE(158078)); truthy(t248221) ? t248221 : Value(array()); })); t248219.next();) { const Value t248220 = listOf(t248219.now()); Value w2_105015 = element(t248220, 0.0); Value q2_105016 = element(t248220, 1.0);
{
(void)({ const Value t248222 = w2_105015; ({ const Value t248223[] = {self, q2_105016, time_104853, Value(in__104858)}; invoke(t248222, NM(1035), SITE(158079), t248223, uint32_t(4)); }); });
if (!cock_104856) {
(void)({ const Value t248224 = w2_105015; ({ const Value t248225[] = {self, q2_105016, lit8_104894}; invoke(t248224, NM(311), SITE(158080), t248225, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t248226 = get(st6_104844, NM(2961), SITE(158081)); !truthy(t248226) ? t248226 : Value(cock_104856); }))) {
(void)({ const Value t248227 = self; ({ const Value t248228[] = {TX(14009), Value(function(w17765, "", 0, {st6_104844, gl_104849, w_104845, h4_104847, Value(hy2_104882), here3_104887, J4_104877, self}, 2))}; invoke(t248227, NM(527), SITE(158082), t248228, uint32_t(2)); }); });
}
(void)({ const Value t248229 = g_104850; ({ const Value t248230[] = {null}; invoke(t248229, NM(3547), SITE(158083), t248230, uint32_t(1)); }); });
(void)({ Value t248232; t248232 = ({ const Value t248233 = g_104850; const Value t248234 = get(t248233, NM(3676), SITE(158084)); if (t248234.none()) goto L248231; ({ const Value t248235[] = {get(g_104850, NM(3541), SITE(158085)), listed({get(g_104850, NM(3677), SITE(158086)), get(g_104850, NM(3678), SITE(158087))})}; call(t248234, t248233, t248235, uint32_t(2)); }); }); L248231: t248232; });
(void)({ Value t248238 = get(self, NM(883), SITE(158090)); ({ const Value t248237 = add(({ const Value t248236 = get(get(self, NM(883), SITE(158088)), NM(1199), SITE(158089)); truthy(t248236) ? t248236 : Value(0.0); }), Value(1.0)); set(t248238, NM(1199), t248237, SITE(158091)); t248237; }); });
if (truthy(({ const Value t248239 = get(st6_104844, NM(294), SITE(158092)); truthy(t248239) ? t248239 : Value(less(get(st6_104844, NM(375), SITE(158093)), Value(0.001), 2)); }))) {
(void)({ const Value t248240 = g_104850; invoke(t248240, NM(2851), SITE(158094), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t248241 = c2_104842; invoke(t248241, NM(35), SITE(158095), nullptr, uint32_t(0)); });
if (({ Value t248242 = get(st6_104844, NM(375), SITE(158096)); !equal(t248242, ({ 0.0; undefined; })); })) {
(void)({ const Value t248243 = get(st6_104844, NM(375), SITE(158097)); set(c2_104842, NM(30), t248243, SITE(158098)); t248243; });
}
(void)({ const bool t248244 = true; set(c2_104842, NM(1263), Value(t248244), SITE(158099)); t248244; });
if (truthy(get(self, NM(12), SITE(158100)))) {
{
(void)({ const Value t248245 = c2_104842; ({ const Value t248246[] = {add(Value((2.0 * num(get(box11_104843, NM(7), SITE(158101))))), w_104845), Value(0.0)}; invoke(t248245, NM(187), SITE(158102), t248246, uint32_t(2)); }); });
(void)({ const Value t248247 = c2_104842; ({ const Value t248248[] = {Value((-1.0)), Value(1.0)}; invoke(t248247, NM(188), SITE(158103), t248248, uint32_t(2)); }); });
}
}
(void)({ const Value t248249 = c2_104842; ({ const Value t248250[] = {get(self, NM(883), SITE(158104)), get(box11_104843, NM(7), SITE(158105)), get(box11_104843, NM(8), SITE(158106)), w_104845, h4_104847}; invoke(t248249, NM(47), SITE(158107), t248250, uint32_t(5)); }); });
(void)({ const Value t248251 = c2_104842; invoke(t248251, NM(40), SITE(158108), nullptr, uint32_t(0)); });
}
}
Value mixc18_104925 = get(K2_104885, NM(480), SITE(158109));
if ((cock_104856 && (!truthy(get(self, NM(148), SITE(158110))) || (Jmod(num(get(self, NM(126), SITE(158111))), 20.0) == 0.0)))) {
(void)({ const Value t248254 = ({ const Value t248252 = self; ({ const Value t248253[] = {K2_104885, L5_104886, s2_104848, tar__104890, visible_104891}; invoke(t248252, NM(3679), SITE(158112), t248253, uint32_t(5)); }); }); set(self, NM(148), t248254, SITE(158113)); t248254; });
}
if (cock_104856) {
(void)({ Value t248256 = get(self, NM(148), SITE(158115)); ({ const Value t248255 = (truthy(get(st6_104844, NM(779), SITE(158114))) ? f5320(self, K2_104885, s2_104848, st6_104844) : null); set(t248256, NM(779), t248255, SITE(158116)); t248255; }); });
}
return made(SHAPE(2426), {here3_104887, (cock_104856 ? get(self, NM(148), SITE(158117)) : null), get(K2_104885, NM(559), SITE(158118)), Value((num(w_104845) / 2.0)), Value((num(h0_104846) * 0.8)), Value((num(f3_104883) / num(back6_104860))), Value(false), null, L5_104886, Value(({ Value t248257 = get(K2_104885, NM(1436), SITE(158119)); Jmax(num(t248257), num(get(K2_104885, NM(1496), SITE(158120)))); })), get(K2_104885, NM(1495), SITE(158121)), Value(function(w17766, "tone", 1, {}, 2)), TX(748), f3_104883, Value(yh_104902), Value(hy2_104882), get(gl_104849, NM(2854), SITE(158122)), mixc18_104925});
}
// upright3 150084
Value w17821(const Call& c) { (void)c;     Value box11_105482 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t249424 = get(box11_105482, NM(140), SITE(159117)); less(t249424, get(box11_105482, NM(4), SITE(159118)), 1); }) : ({ Value t249425 = global(NM(10), SITE(159119)); less(t249425, global(NM(9), SITE(159120)), 1); })));
}
// lights 150155
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105527 = c[0]; Value L5_105528 = c[1]; Value a2_105529 = restArgs(c, 2); 
(void)({ const Value t249482 = a2_105529; set(self, NM(146), t249482, SITE(159160)); t249482; });
return undefined;
}
// lowest 150304
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105604 = c[0]; Value box11_105605 = c[1]; Value k_105606 = c[2]; Value q2_105607 = c[3]; 
Value D11_105608 = ({ const Value t249642[] = {i_105604, get(element(G.ENDS_940, i_105604), NM(1582), SITE(159316))}; call(G.chief_236, undefined, t249642, uint32_t(2)); }); Value f3_105609 = ({ const Value t249643 = get(q2_105607, NM(175), SITE(159317)); truthy(t249643) ? t249643 : Value(function(w17853, "", 0, {}, 2)); }); Value m3_105610 = ({ const Value t249644[] = {i_105604, box11_105605, k_105606}; call(G.aside5_4979, undefined, t249644, uint32_t(3)); });
double y_105611 = (-INFINITY);
for (Walk t249645(({ Arr* t249647 = array(2); t249647->push(listed({get(D11_105608, NM(7), SITE(159318)), get(D11_105608, NM(8), SITE(159319)), get(D11_105608, NM(61), SITE(159320))})); spread(t249647, ({ const Value t249648[] = {i_105604}; call(G.large_227, undefined, t249648, uint32_t(1)); })); Value{t249647}; })); t249645.next();) { const Value t249646 = listOf(t249645.now()); Value cx_105612 = element(t249646, 0.0); Value cy_105613 = element(t249646, 1.0); Value r4_105614 = element(t249646, 2.0);
(void)(y_105611 = ({ double t249654 = y_105611; Jmax(t249654, ({ double t249653 = ((num(r4_105614) - num(cy_105613)) * num(k_105606)); (t249653 - ({ Value t249652 = get(box11_105605, NM(140), SITE(159321)); (num(t249652) * num(({ const Value t249649[] = {Value((0.5 + ({ double t249650 = (((num(cx_105612) - num(r4_105614)) - num(m3_105610)) * num(k_105606)); (t249650 / num(get(box11_105605, NM(4), SITE(159322)))); }))), Value((0.5 + ({ double t249651 = ((num(add(cx_105612, r4_105614)) - num(m3_105610)) * num(k_105606)); (t249651 / num(get(box11_105605, NM(4), SITE(159323)))); })))}; call(f3_105609, undefined, t249649, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105607, NM(589), SITE(159324)))) {
for (Walk t249655(({ const Value t249657[] = {i_105604, get(element(G.ENDS_940, i_105604), NM(1582), SITE(159325))}; call(G.small_231, undefined, t249657, uint32_t(2)); })); t249655.next();) { const Value t249656 = listOf(t249655.now()); Value a2_105615 = element(t249656, 0.0); Value b_105616 = element(t249656, 1.0); Value low9_105617 = element(t249656, 2.0);
(void)(y_105611 = ({ double t249663 = y_105611; Jmax(t249663, ({ double t249662 = ((-num(low9_105617)) * num(k_105606)); (t249662 - ({ Value t249661 = get(box11_105605, NM(140), SITE(159326)); (num(t249661) * num(({ const Value t249658[] = {Value((0.5 + ({ double t249659 = ((num(a2_105615) - num(m3_105610)) * num(k_105606)); (t249659 / num(get(box11_105605, NM(4), SITE(159327)))); }))), Value((0.5 + ({ double t249660 = ((num(b_105616) - num(m3_105610)) * num(k_105606)); (t249660 / num(get(box11_105605, NM(4), SITE(159328)))); })))}; call(f3_105609, undefined, t249658, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105611);
}
// function 152704
Value w18026(const Call& c) { (void)c;     Value s2_106630 = c[0]; 
(void)({ const bool t252386 = false; set(s2_106630, NM(310), Value(t252386), SITE(161464)); t252386; });
(void)({ const Value t252387 = TX(2775); set(s2_106630, NM(84), t252387, SITE(161465)); t252387; });
return undefined;
}
// function 156292
Value w18309(const Call& c) { (void)c;   Box* id_108360 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_108361 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_108366 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108362 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_108370 = c.fn->held_()[4]; Box* last4_108365 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108363 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_108364 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_108367 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_108368 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_108373 = c.fn->held_()[10];  Value e_108396 = c[0]; 
if (({ Value t257691 = get(e_108396, NM(2575), SITE(166523)); !equal(t257691, id_108360->v); })) {
return undefined;
}
double n3_108397 = ({ Value t257692 = get(e_108396, NM(2570), SITE(166524)); (num(t257692) - num(x02_108361->v)); });
if (!truthy(on14_108366->v)) {
{
if (((std::fabs(n3_108397) < 8.0) || (std::fabs(n3_108397) < std::fabs(({ Value t257693 = get(e_108396, NM(2571), SITE(166525)); (num(t257693) - num(y02_108362->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_108370, undefined, nullptr, uint32_t(0)))) {
return ({ (id_108360->v = null); undefined; });
}
(void)(on14_108366->v = Value(true));
(void)(x02_108361->v = add(x02_108361->v, Value((Jsign(n3_108397) * 8.0))));
return undefined;
}
}
double dt_108398 = Jmax(1.0, ({ Value t257694 = get(e_108396, NM(2689), SITE(166526)); (num(t257694) - num(last4_108365->v)); }));
(void)(vx_108364->v = ({ Value t257696 = vx_108364->v; add(t257696, Value((({ double t257695 = ((n3_108397 - num(dx_108363->v)) / dt_108398); (t257695 - num(vx_108364->v)); }) * Jmin(1.0, (dt_108398 / 40.0))))); }));
(void)(last4_108365->v = get(e_108396, NM(2689), SITE(166527)));
(void)(dx_108363->v = Value(({ double t257697 = (-num(W9_108367->v)); Jmax(t257697, Jmin(num(W9_108367->v), n3_108397)); })));
(void)(way4_108368->v = Value((-Jsign(num(dx_108363->v)))));
if (truthy(way4_108368->v)) {
(void)({ const Value t257698[] = {way4_108368->v}; call(show4_108373, undefined, t257698, uint32_t(1)); });
}
(void)f18303(num(dx_108363->v), MISSING, at19_108370);
return undefined;
}
// set8 156334
Value f18318(Value k_108419, Value name_108420, double lo_108421, Value hi_108422, double st6_108423, Value note2_108424, Value open11_108410) { 
return glue({TX(14223), name_108420, TX(14224), k_108419, TX(14225), k_108419, TX(14226), Value(lo_108421), TX(14227), hi_108422, TX(14228), Value(st6_108423), TX(14229), (equal(k_108419, TX(54)) ? TX(2) : (truthy(open11_108410) ? TX(2) : TX(2958))), TX(14230), note2_108424, TX(14231)});
}
// at15 156603
Value w18353(const Call& c) { (void)c;     Value a2_108512 = c[0]; Value k_108513 = c[1]; 
if (less(k_108513, Value(0.0), 2)) {
return element(a2_108512, 0.0);
}
double n3_108514 = (num(lengthOf(a2_108512, SITE(166991))) - 1.0);
if (less(k_108513, Value(n3_108514), 3)) {
return element(a2_108512, n3_108514);
}
double i_108515 = double(i32(num(k_108513)) | i32(0.0));
return ({ Value t258141 = element(a2_108512, i_108515); add(t258141, Value(({ double t258140 = ({ Value t258139 = element(a2_108512, (i_108515 + 1.0)); (num(t258139) - num(element(a2_108512, i_108515))); }); (t258140 * (num(k_108513) - i_108515)); }))); });
}
// roll 158093
Value w18461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108939 = c[0]; Value k_108940 = c[1]; 
Value X_108941 = get(self, NM(1565), SITE(168134)); double to2_108942 = ({ Value t259426 = add(({ Value t259424 = element(get(X_108941, NM(2049), SITE(168135)), k_108940); add(t259424, Value((num(get(self, NM(4), SITE(168136))) / 2.0))); }), Value(0.1)); Jmax(num(t259426), (({ Value t259425 = element(get(X_108941, NM(526), SITE(168137)), k_108940); (num(t259425) - (num(get(self, NM(4), SITE(168138))) / 2.0)); }) - 0.4)); }); Value v_108943 = get(self, NM(296), SITE(168139));
(void)({ const double t259427 = 0.0; set(self, NM(2027), Value(t259427), SITE(168140)); t259427; });
(void)({ const double t259428 = 0.2; set(self, NM(392), Value(t259428), SITE(168141)); t259428; });
(void)({ Value t259431 = get(self, NM(302), SITE(168144)); ({ const double t259430 = Jmax(0.0, ({ Value t259429 = get(get(self, NM(302), SITE(168142)), NM(0), SITE(168143)); (num(t259429) - (4000.0 * num(dt_108939))); })); set(t259431, NM(0), Value(t259430), SITE(168145)); t259430; }); });
(void)({ const double t259432 = Jmax(0.0, (num(v_108943) - ((2.2 + ((0.004 * num(v_108943)) * num(v_108943))) * num(dt_108939)))); set(self, NM(296), Value(t259432), SITE(168146)); t259432; });
double d_108944 = (to2_108942 - num(get(self, NM(8), SITE(168147))));
(void)({ const Value t259433 = self; const Value t259435 = get(t259433, NM(861), SITE(168148)); const Value t259436 = add(t259435, ({ const Value t259437[] = {Value(({ Value t259439 = ({ const Value t259438[] = {Value((d_108944 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(168149))))), Value((0.25 * num(get(self, NM(296), SITE(168150)))))}; call(G.clamp4_264, undefined, t259438, uint32_t(3)); }); (num(t259439) - num(get(self, NM(861), SITE(168151)))); })), Value(((-4.0) * num(dt_108939))), Value((4.0 * num(dt_108939)))}; call(G.clamp4_264, undefined, t259437, uint32_t(3)); })); set(t259433, NM(861), t259436, SITE(168152)); t259436; });
if (less(get(self, NM(296), SITE(168153)), Value(0.05), 0)) {
(void)({ const double t259440 = 0.0; set(self, NM(861), Value(t259440), SITE(168154)); t259440; });
}
(void)({ const Value t259441 = self; const Value t259443 = get(t259441, NM(8), SITE(168155)); const Value t259444 = add(t259443, Value((num(get(self, NM(861), SITE(168156))) * num(dt_108939)))); set(t259441, NM(8), t259444, SITE(168157)); t259444; });
(void)({ const Value t259445 = self; const Value t259447 = get(t259445, NM(103), SITE(168158)); const Value t259448 = add(t259447, Value(((num(add(v_108943, get(self, NM(296), SITE(168159)))) / 2.0) * num(dt_108939)))); set(t259445, NM(103), t259448, SITE(168160)); t259448; });
(void)({ const Value t259449 = self; const Value t259451 = get(t259449, NM(858), SITE(168161)); const Value t259452 = add(t259451, Value(({ double t259455 = ({ double t259454 = ({ Value t259453 = get(self, NM(861), SITE(168162)); std::atan2(num(t259453), Jmax(4.0, num(get(self, NM(296), SITE(168163))))); }); (t259454 - num(get(self, NM(858), SITE(168164)))); }); (t259455 * Jmin(1.0, (num(dt_108939) * 8.0))); }))); set(t259449, NM(858), t259452, SITE(168165)); t259452; });
if (less(get(self, NM(296), SITE(168166)), Value(0.05), 0)) {
(void)({ const Value t259456 = self; const Value t259458 = get(t259456, NM(3939), SITE(168167)); const Value t259459 = add(t259458, dt_108939); set(t259456, NM(3939), t259459, SITE(168168)); t259459; });
}
return undefined;
}
// function 158409
Value w18475(const Call& c) { (void)c;   const Value c2_109144 = c.fn->held_()[0];  Value l_109147 = c[0]; 
return Value(({ Value t259794 = get(l_109147, NM(80), SITE(168500)); equal(t259794, get(c2_109144, NM(104), SITE(168501))); }));
}
// function 159806
Value w18627(const Call& c) { (void)c;     Value r4_109602 = c[0]; 
return (truthy(get(r4_109602, NM(1336), SITE(170519))) ? ({ const Value t261688 = r4_109602; invoke(t261688, NM(4048), SITE(170518), nullptr, uint32_t(0)); }) : null);
}
// loop 159960
static Sleeper g18646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109657 = c[0]; 
Value L5_109658 = ({ const Value t261894 = get(get(self, NM(1633), SITE(170732)), NM(835), SITE(170733)); ({ const Value t261895[] = {Value(function(w18647, "", 1, {kind3_109657, self}, 2))}; invoke(t261894, NM(70), SITE(170734), t261895, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109658, SITE(170735)))) {
co_return null;
}
Value m3_109659 = element(L5_109658, double(i32(({ Value t261897 = ({ const Value t261896 = self; invoke(t261896, NM(1391), SITE(170736), nullptr, uint32_t(0)); }); (num(t261897) * num(lengthOf(L5_109658, SITE(170737)))); })) | i32(0.0))); Value b_109660 = made(SHAPE(2584), {kind3_109657, get(m3_109659, NM(80), SITE(170738)), Value(true)});
if (!truthy(element(G.LAYER_5347, kind3_109657))) {
(void)({ const Value t261898 = get(m3_109659, NM(80), SITE(170739)); set(self, NM(4074), t261898, SITE(170740)); t261898; });
}
(void)({ const Value t261901 = ({ const Value t261899 = self; ({ const Value t261900[] = {get(m3_109659, NM(80), SITE(170741))}; invoke(t261899, NM(4065), SITE(170742), t261900, uint32_t(1)); }); }); ({ const Value t261902[] = {Value(function(w18648, "", 1, {b_109660, m3_109659, self}, 2))}; invoke(t261901, NM(1340), SITE(170743), t261902, uint32_t(1)); }); });
co_return b_109660;
}
Value w18646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160099
Value w18682(const Call& c) { (void)c;     Value e_109728 = c[0]; 
return Value((({ double t262266 = ({ double t262263 = ({ Value t262259 = ({ const Value t262255 = e_109728; ({ const Value t262256[] = {TX(265)}; invoke(t262255, NM(81), SITE(171000), t262256, uint32_t(1)); }); }); (num(t262259) * (truthy(({ const Value t262257 = e_109728; ({ const Value t262258[] = {TX(571)}; invoke(t262257, NM(81), SITE(171001), t262258, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262263 * num(({ Value t262262 = ({ Value t262261 = ({ Value t262260 = get(e_109728, NM(426), SITE(171002)); add(t262260, get(e_109728, NM(4081), SITE(171003))); }); add(t262261, Value((0.3 * num(get(e_109728, NM(549), SITE(171004)))))); }); add(t262262, Value((0.12 * num(get(e_109728, NM(502), SITE(171005)))))); }))); }); (t262266 * num(({ const Value t262264 = e_109728; ({ const Value t262265[] = {Value(135.0), Value(205.0)}; invoke(t262264, NM(652), SITE(171006), t262265, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160200
Value w18775(const Call& c) { (void)c;     Value e_109821 = c[0]; 
return Value(({ double t262903 = ({ double t262902 = ({ Value t262899 = ({ const Value t262895 = e_109821; ({ const Value t262896[] = {TX(3654), TX(600)}; invoke(t262895, NM(81), SITE(171314), t262896, uint32_t(2)); }); }); (num(t262899) * num(({ const Value t262897 = e_109821; ({ const Value t262898[] = {Value(0.0), Value(5.0)}; invoke(t262897, NM(624), SITE(171315), t262898, uint32_t(2)); }); }))); }); (t262902 * num(add(({ const Value t262900 = e_109821; ({ const Value t262901[] = {Value(262.0), Value(335.0)}; invoke(t262900, NM(652), SITE(171316), t262901, uint32_t(2)); }); }), Value(0.1)))); }); (t262903 * (truthy(get(e_109821, NM(4082), SITE(171317))) ? 1.2 : 0.6)); }));
}
// function 160257
Value w18829(const Call& c) { Globals& G = *now_; (void)c;     Value e_109875 = c[0]; 
return Value(({ double t263369 = ({ Value t263367 = ({ Value t263365 = ({ Value t263363 = ({ const Value t263360[] = {e_109875, TX(2109)}; call(G.at16_5353, undefined, t263360, uint32_t(2)); }); add(t263363, ({ const Value t263361 = e_109875; ({ const Value t263362[] = {TX(12757), Value(5000.0)}; invoke(t263361, NM(2429), SITE(171513), t263362, uint32_t(2)); }); })); }); add(t263365, Value((equal(get(e_109875, NM(104), SITE(171514)), TX(49)) ? (0.4 * num(({ const Value t263364[] = {e_109875, TX(11661), TX(13074)}; call(G.at16_5353, undefined, t263364, uint32_t(3)); }))) : 0.0))); }); (num(t263367) * num(({ const Value t263366[] = {e_109875}; call(G.week_5355, undefined, t263366, uint32_t(1)); }))); }); (t263369 * num(({ const Value t263368[] = {e_109875, Value(11.0), Value(15.5)}; call(G.hours_5354, undefined, t263368, uint32_t(3)); }))); }));
}
// function 160269
Value w18839(const Call& c) { Globals& G = *now_; (void)c;     Value e_109885 = c[0]; 
return Value(({ double t263387 = ({ Value t263386 = ({ const Value t263383[] = {e_109885}; call(G.wet4_5361, undefined, t263383, uint32_t(1)); }); (num(t263386) * num(({ const Value t263384 = e_109885; ({ const Value t263385[] = {TX(2056), TX(34), TX(2239), TX(179), TX(14446), TX(14434)}; invoke(t263384, NM(81), SITE(171532), t263385, uint32_t(6)); }); }))); }); (t263387 * double(less(get(e_109885, NM(608), SITE(171533)), Value(1.0), 1))); }));
}
// function 160277
Value w18849(const Call& c) { Globals& G = *now_; (void)c;     Value e_109895 = c[0]; 
return Value((({ double t263481 = ({ Value t263480 = ({ const Value t263478 = get(e_109895, NM(1751), SITE(171571)); truthy(t263478) ? t263478 : ({ const Value t263477[] = {e_109895, TX(2214)}; call(G.at16_5353, undefined, t263477, uint32_t(2)); }); }); (num(t263480) * num(({ const Value t263479[] = {get(e_109895, NM(505), SITE(171572)), Value(1.0), Value(4.0)}; call(G.up3_5351, undefined, t263479, uint32_t(3)); }))); }); (t263481 * double(less(get(e_109895, NM(608), SITE(171573)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160395
Value w18908(const Call& c) { (void)c;     Value e_109962 = c[0]; 
return Value((({ Value t263729 = ({ Value t263726 = ({ Value t263723 = ({ const Value t263719 = e_109962; ({ const Value t263720[] = {TX(14439), TX(1968)}; invoke(t263719, NM(81), SITE(171685), t263720, uint32_t(2)); }); }); add(t263723, Value((0.5 * num(({ const Value t263721 = e_109962; ({ const Value t263722[] = {TX(608), TX(26), TX(14440)}; invoke(t263721, NM(81), SITE(171686), t263722, uint32_t(3)); }); }))))); }); add(t263726, Value((equal(get(e_109962, NM(104), SITE(171688)), TX(49)) ? (0.12 * num(({ const Value t263724 = e_109962; ({ const Value t263725[] = {TX(2056)}; invoke(t263724, NM(81), SITE(171687), t263725, uint32_t(1)); }); }))) : 0.0))); }); (num(t263729) * num(({ const Value t263727 = e_109962; ({ const Value t263728[] = {Value((-1.0)), Value(4.0)}; invoke(t263727, NM(624), SITE(171689), t263728, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160418
Value w18930(const Call& c) { (void)c;     Value e_109984 = c[0]; 
return Value((({ double t263903 = ({ double t263902 = ({ Value t263899 = ({ Value t263896 = get(e_109984, NM(549), SITE(171781)); add(t263896, Value((0.6 * num(get(e_109984, NM(426), SITE(171782)))))); }); (num(t263899) * num(({ const Value t263897 = e_109984; ({ const Value t263898[] = {TX(1968), TX(14440), TX(26)}; invoke(t263897, NM(81), SITE(171783), t263898, uint32_t(3)); }); }))); }); (t263902 * num(({ const Value t263900 = e_109984; ({ const Value t263901[] = {Value(75.0), Value(280.0)}; invoke(t263900, NM(652), SITE(171784), t263901, uint32_t(2)); }); }))); }); (t263903 * double(less(get(e_109984, NM(608), SITE(171785)), Value(8.0), 1))); }) * 1.4));
}
// function 160431
Value w18941(const Call& c) { (void)c;     Value e_109995 = c[0]; 
return Value(({ Value t263975 = ({ const Value t263971 = e_109995; ({ const Value t263972[] = {TX(24), TX(2102), TX(13074), TX(2056), TX(179)}; invoke(t263971, NM(81), SITE(171823), t263972, uint32_t(5)); }); }); (num(t263975) * ({ double t263974 = ({ double t263973 = (num(get(e_109995, NM(4081), SITE(171824))) * 1.6); (t263973 + (num(get(e_109995, NM(426), SITE(171825))) * 1.3)); }); (t263974 + (0.2 * num(get(e_109995, NM(502), SITE(171826))))); })); }));
}
// function 161088
Value w19097(const Call& c) { (void)c;     Value d_110364 = c[0]; 
return ({ const Value t265668 = get(d_110364, NM(80), SITE(173190)); ({ const Value t265669[] = {TX(14512)}; invoke(t265668, NM(201), SITE(173191), t265669, uint32_t(1)); }); });
}
// side8 162460
Value f19245(Value n4_110959, Value p_110960, Value c2_110944) { 
if (!truthy(get(c2_110944, NM(4071), SITE(175189)))) {
return n4_110959;
}
Value s2_110961 = ({ const Value t267728 = c2_110944; invoke(t267728, NM(4071), SITE(175190), nullptr, uint32_t(0)); });
(void)({ const Value t267729 = p_110960; set(get(s2_110961, NM(982), SITE(175191)), NM(114), t267729, SITE(175192)); t267729; });
(void)({ const Value t267730 = n4_110959; ({ const Value t267731[] = {s2_110961}; invoke(t267730, NM(4053), SITE(175193), t267731, uint32_t(1)); }); });
return s2_110961;
}
// names 162563
Value w19256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(175270)), NM(425), SITE(175271)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1195), SITE(175272)), SITE(175273))))) {
return listed({TX(1973)});
}
if (!truthy(get(self, NM(4171), SITE(175274)))) {
{
double n3_110994 = ({ Value t267821 = ({ const Value t267818 = self; invoke(t267818, NM(1391), SITE(175275), nullptr, uint32_t(0)); }); (num(t267821) * num(({ const Value t267819 = get(self, NM(1195), SITE(175276)); ({ const Value t267820[] = {Value(function(w19257, "", 2, {}, 2)), Value(0.0)}; invoke(t267819, NM(132), SITE(175277), t267820, uint32_t(2)); }); }))); }); double k_110995 = 0.0;
while ((({ double t267822 = k_110995; (t267822 < (num(lengthOf(get(self, NM(1195), SITE(175278)), SITE(175279))) - 1.0)); }) && ((n3_110994 = ({ double t267824 = n3_110994; (t267824 - num(element(({ Value t267823 = get(self, NM(1195), SITE(175280)); element(t267823, k_110995); }), 1.0))); })) > 0.0))) {
(k_110995 = (k_110995 + 1.0));
}
(void)({ const Value t267826 = element(({ Value t267825 = get(self, NM(1195), SITE(175281)); element(t267825, k_110995); }), 0.0); set(self, NM(4171), t267826, SITE(175282)); t267826; });
}
}
return listed({TX(1973), get(self, NM(4171), SITE(175283))});
}
// function 162592
Value w19263(const Call& c) { (void)c;      
return Value(object());
}
// function 163061
Value w19370(const Call& c) { (void)c;     Value q2_111301 = c[0]; 
return q2_111301;
}
// boots 163170
Value w19375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111327 = c[0]; Value dt_111328 = c[1]; 
Value sc_111329 = get(self, NM(2217), SITE(176137)); Value open11_111330 = ({ const Value t268842 = ({ const Value t268839 = ({ const bool t268838 = less(get(t_111327, NM(2001), SITE(176138)), Value(0.0), 2); !t268838 ? Value(t268838) : get(sc_111329, NM(2073), SITE(176139)); }); !truthy(t268839) ? t268839 : Value(less(get(get(sc_111329, NM(2073), SITE(176140)), NM(1230), SITE(176141)), Value(3.0), 0)); }); truthy(t268842) ? t268842 : ({ const Value t268841 = ({ const bool t268840 = less(get(t_111327, NM(2008), SITE(176142)), Value(0.0), 2); !t268840 ? Value(t268840) : get(sc_111329, NM(488), SITE(176143)); }); !truthy(t268841) ? t268841 : Value(equal(get(get(sc_111329, NM(488), SITE(176144)), NM(1230), SITE(176145)), Value(1.0))); }); }); Value at19_111331 = ({ Value t268843 = get(sc_111329, NM(321), SITE(176146)); add(t268843, (less(get(t_111327, NM(2001), SITE(176150)), Value(0.0), 2) ? get(get(sc_111329, NM(186), SITE(176147)), NM(2149), SITE(176148)) : Value((num(get(sc_111329, NM(435), SITE(176149))) * 0.5)))); });
if (!truthy(open11_111330)) {
{
(void)({ const double t268844 = 0.0; set(self, NM(769), Value(t268844), SITE(176151)); t268844; });
(void)({ const Value t268845 = Value(array()); set(self, NM(880), t268845, SITE(176152)); t268845; });
(void)({ const Value t268846 = null; set(self, NM(1854), t268846, SITE(176153)); t268846; });
return undefined;
}
}
(void)({ const double t268849 = Jmin(1.0, num(({ Value t268848 = ({ const Value t268847 = get(self, NM(769), SITE(176154)); truthy(t268847) ? t268847 : Value(0.0); }); add(t268848, Value((num(dt_111328) / 7.0))); }))); set(self, NM(769), Value(t268849), SITE(176155)); t268849; });
(void)({ const Value t268850 = at19_111331; set(self, NM(4179), t268850, SITE(176156)); t268850; });
if (!truthy(get(self, NM(1854), SITE(176157)))) {
(void)({ const Value t268851 = construct(global(NM(653), SITE(176158)), nullptr, uint32_t(0)); set(self, NM(1854), t268851, SITE(176159)); t268851; });
}
Value m3_111332 = get(self, NM(1785), SITE(176160)); Value who3_111333 = ({ const Value t268854 = ({ const Value t268852 = get(sc_111329, NM(200), SITE(176161)); ({ const Value t268853[] = {Value(function(w19376, "", 1, {}, 2))}; invoke(t268852, NM(70), SITE(176162), t268853, uint32_t(1)); }); }); ({ const Value t268855[] = {Value(function(w19377, "", 1, {}, 2))}; invoke(t268854, NM(16), SITE(176163), t268855, uint32_t(1)); }); });
if (!equal(get(m3_111332, NM(7), SITE(176164)), null)) {
(void)({ const Value t268856 = who3_111333; ({ const Value t268857[] = {listed({m3_111332, get(m3_111332, NM(7), SITE(176165))})}; invoke(t268856, NM(2), SITE(176166), t268857, uint32_t(1)); }); });
}
for (Walk t268858(who3_111333); t268858.next();) { const Value t268859 = listOf(t268858.now()); Value a2_111336 = element(t268859, 0.0); Value x_111337 = element(t268859, 1.0);
{
Value f3_111338 = ({ const Value t268860 = get(self, NM(1854), SITE(176167)); ({ const Value t268861[] = {a2_111336}; invoke(t268860, NM(75), SITE(176168), t268861, uint32_t(1)); }); });
if (!truthy(f3_111338)) {
(void)({ const Value t268862 = get(self, NM(1854), SITE(176169)); ({ const Value t268863[] = {a2_111336, (f3_111338 = made(SHAPE(2674), {x_111337, Value(0.0), Value(0.0)}))}; invoke(t268862, NM(76), SITE(176170), t268863, uint32_t(2)); }); });
}
if (({ double t268864 = std::fabs((num(x_111337) - num(at19_111331))); (t268864 < (0.3 + (0.62 * num(get(self, NM(769), SITE(176171)))))); })) {
(void)({ const double t268865 = 1.0; set(f3_111338, NM(729), Value(t268865), SITE(176172)); t268865; });
}
double d_111339 = (num(x_111337) - num(get(f3_111338, NM(7), SITE(176173))));
if ((std::fabs(d_111339) >= 0.68)) {
{
(void)({ const Value t268866 = x_111337; set(f3_111338, NM(7), t268866, SITE(176174)); t268866; });
(void)({ const Value t268867 = f3_111338; const Value t268869 = get(t268867, NM(271), SITE(176175)); const double t268870 = double(i32(num(t268869)) ^ i32(1.0)); set(t268867, NM(271), Value(t268870), SITE(176176)); t268870; });
if (less(get(f3_111338, NM(729), SITE(176177)), Value(0.1), 1)) {
{
(void)({ const Value t268871 = get(self, NM(880), SITE(176178)); ({ const Value t268872[] = {listed({x_111337, Value(Jsign(d_111339)), get(f3_111338, NM(271), SITE(176179)), get(f3_111338, NM(729), SITE(176180))})}; invoke(t268871, NM(2), SITE(176181), t268872, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(880), SITE(176182)), SITE(176183)), Value(60.0), 1)) {
(void)({ const Value t268873 = get(self, NM(880), SITE(176184)); invoke(t268873, NM(224), SITE(176185), nullptr, uint32_t(0)); });
}
(void)({ const Value t268874 = f3_111338; const Value t268876 = get(t268874, NM(729), SITE(176186)); const double t268877 = (num(t268876) * 0.86); set(t268874, NM(729), Value(t268877), SITE(176187)); t268877; });
}
}
}
}
}
}
return undefined;
}
// function 163181
Value w19376(const Call& c) { (void)c;     Value a2_111334 = c[0]; 
return get(a2_111334, NM(1964), SITE(176188));
}
// heading 164295
Value w19456(const Call& c) { (void)c;   const Value a2_111805 = c.fn->held_()[0];   
return a2_111805;
}
// function 164651
Value w19510(const Call& c) { (void)c;   const Value I2_112093 = c.fn->held_()[0]; const Value hz_112087 = c.fn->held_()[1]; const Value L5_112075 = c.fn->held_()[2]; const Value lit8_112078 = c.fn->held_()[3]; const double warm16_112090 = num(c.fn->held_()[4]); const Value cover3_112088 = c.fn->held_()[5]; const Value snow2_112081 = c.fn->held_()[6]; const Value here3_112076 = c.fn->held_()[7];  Value q2_112133 = c[0]; Value k_112134 = c[1]; Value t_112135 = c[2]; 
return f19506(q2_112133, 0.0, k_112134, t_112135, I2_112093, hz_112087, L5_112075, lit8_112078, warm16_112090, cover3_112088, snow2_112081, here3_112076);
}
// function 164652
Value w19516(const Call& c) { (void)c;   const Value L5_112075 = c.fn->held_()[0]; const Value q__112104 = c.fn->held_()[1];  Value p_112139 = c[0]; 
return ({ const Value t271192 = ({ const Value t271190 = L5_112075; ({ const Value t271191[] = {p_112139}; invoke(t271190, NM(193), SITE(178052), t271191, uint32_t(1)); }); }); ({ const Value t271193[] = {q__112104}; invoke(t271192, NM(16), SITE(178053), t271193, uint32_t(1)); }); });
}
// to2 165747
double f19616(Value x_112651, Value goes2_112646) { Globals& G = *now_; 
return (truthy(goes2_112646) ? ({ Value t272224 = ({ const Value t272223[] = {x_112651}; call(G.slip_1428, undefined, t272223, uint32_t(1)); }); (num(t272224) * num(get(G.STOP_1423, NM(442), SITE(179059)))); }) : 0.0);
}
// guests 167917
Value w19792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(515), SITE(181938))) ? ({ const Value t275100 = ({ Value t275097; t275097 = ({ const Value t275099 = get(({ const Value t275098[] = {get(self, NM(515), SITE(181935))}; call(G.liveOf_2691, undefined, t275098, uint32_t(1)); }), NM(1524), SITE(181936)); if (t275099.none()) goto L275096; get(t275099, NM(117), SITE(181937)); }); L275096: t275097; }); truthy(t275100) ? t275100 : Value(array()); }) : Value(array()));
}
// W0 168722
Value f19865(Value top__113744, Value L5_113883, double tight2_113884) { 
return ({ double t276934 = (truthy(top__113744) ? 36.0 : 0.0); add(Value(t276934), ({ const Value t276932 = L5_113883; ({ const Value t276933[] = {Value(function(w19866, "", 2, {Value(tight2_113884)}, 2)), Value(0.0)}; invoke(t276932, NM(132), SITE(184205), t276933, uint32_t(2)); }); })); });
}
// function 168755
Value w19874(const Call& c) { (void)c;   const Value x_113697 = c.fn->held_()[0];  Value s2_113917 = c[0]; Value q3_113918 = c[1]; 
return add(s2_113917, f19868(q3_113918, x_113697));
}
// function 168777
Value w19876(const Call& c) { (void)c;   const Value x02_113899 = c.fn->held_()[0]; const double e_113724 = num(c.fn->held_()[1]); const double y_113719 = num(c.fn->held_()[2]); const Value soft9_113722 = c.fn->held_()[3]; const Value x_113697 = c.fn->held_()[4]; Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_113923 = c[0]; Value k_113924 = c[1]; 
return f19869(x02_113899, e_113724, (y_113719 + (num(k_113924) * 18.0)), L5_113923, soft9_113722, x_113697, pour_113739, fuel2_113740, level2_113742);
}
// put 169489
Value w19956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114209 = c[0]; Value j_114210 = c[1]; 
Value f3_114211 = ({ const Value t277617 = get(self, NM(547), SITE(184785)); ({ const Value t277618[] = {glue({TX(14836), n3_114209, TX(14272)})}; invoke(t277617, NM(2586), SITE(184786), t277618, uint32_t(1)); }); });
if (!truthy(f3_114211)) {
return undefined;
}
Value c2_114212 = ({ const Value t277619 = f3_114211; ({ const Value t277620[] = {TX(19)}; invoke(t277619, NM(2586), SITE(184787), t277620, uint32_t(1)); }); });
(void)({ const Value t277621 = get(j_114210, NM(4), SITE(184788)); set(c2_114212, NM(29), t277621, SITE(184789)); t277621; });
(void)({ const Value t277622 = get(j_114210, NM(140), SITE(184790)); set(c2_114212, NM(42), t277622, SITE(184791)); t277622; });
(void)({ const Value t277625 = ({ const Value t277623 = c2_114212; ({ const Value t277624[] = {TX(20)}; invoke(t277623, NM(43), SITE(184792), t277624, uint32_t(1)); }); }); ({ const Value t277626[] = {({ const Value t277627[] = {get(j_114210, NM(235), SITE(184793)), get(j_114210, NM(4), SITE(184794)), get(j_114210, NM(140), SITE(184795))}; construct(global(NM(232), SITE(184796)), t277627, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t277625, NM(243), SITE(184797), t277626, uint32_t(3)); }); });
(void)({ const Value t277628 = null; set(j_114210, NM(235), t277628, SITE(184798)); t277628; });
(void)({ const Value t277629 = self; ({ const Value t277630[] = {f3_114211, j_114210}; invoke(t277629, NM(204), SITE(184799), t277630, uint32_t(2)); }); });
(void)({ const Value t277631 = get(f3_114211, NM(18), SITE(184800)); ({ const Value t277632[] = {TX(14837)}; invoke(t277631, NM(307), SITE(184801), t277632, uint32_t(1)); }); });
return undefined;
}
// rumble 170094
Value w20014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114483 = c[0]; Value t278382 = c[1]; if (t278382.undef()) t278382 = Value(0.7); Value strong_114484 = t278382; Value t278383 = c[2]; if (t278383.undef()) t278383 = Value(0.5); Value weak2_114485 = t278383; 
if (!truthy(get(self, NM(220), SITE(185466)))) {
return undefined;
}
Value p_114486 = ({ const Value t278384 = self; invoke(t278384, NM(208), SITE(185467), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t278387; t278387 = ({ const Value t278392 = ({ const Value t278389 = ({ const Value t278388 = p_114486; if (t278388.none()) goto L278386; get(t278388, NM(4307), SITE(185468)); }); if (t278389.none()) goto L278386; const Value t278390 = get(t278389, NM(4308), SITE(185469)); if (t278390.none()) goto L278386; ({ const Value t278391[] = {TX(14905), made(SHAPE(2782), {Value(Jmin(1500.0, num(ms_114483))), strong_114484, weak2_114485})}; call(t278390, t278389, t278391, uint32_t(2)); }); }); if (t278392.none()) goto L278386; const Value t278393 = get(t278392, NM(2830), SITE(185470)); if (t278393.none()) goto L278386; ({ const Value t278394[] = {Value(function(w20015, "", 0, {}, 2))}; call(t278393, t278392, t278394, uint32_t(1)); }); }); L278386: t278387; });
}
 catch (Thrown& t278385) { (void)t278385; 
} }
return undefined;
}
// rpm 170779
Value w20051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(186154)), NM(0), SITE(186155));
}
// lines 172155
Value w20178(const Call& c) { (void)c;     Value x_114994 = c[0]; 
return ({ Arr* t279930 = array(9); t279930->push(listed({TX(2), glue({TX(15148), (truthy(get(get(x_114994, NM(116), SITE(187200)), NM(765), SITE(187201))) ? TX(15149) : TX(15150))})})); spread(t279930, (truthy(get(get(x_114994, NM(116), SITE(187202)), NM(765), SITE(187203))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15151)}), listed({TX(2652), TX(15152), TX(117)}), listed({TX(2), TX(15153)}), listed({TX(2652), TX(15154), TX(117)}), listed({TX(2), TX(15155)}), listed({TX(248), TX(609)})}) : Value(array()))); t279930->push(listed({TX(3248), TX(15156), TX(15157)})); t279930->push(listed({TX(3248), (truthy(({ const Value t279931 = get(get(get(x_114994, NM(103), SITE(187204)), NM(2158), SITE(187205)), NM(2161), SITE(187206)); truthy(t279931) ? t279931 : get(get(get(x_114994, NM(103), SITE(187207)), NM(2158), SITE(187208)), NM(2163), SITE(187209)); })) ? TX(15158) : TX(15159)), TX(15160)})); t279930->push(listed({TX(3052), TX(15161), TX(15160)})); t279930->push(listed({TX(2), TX(15162), TX(15163)})); t279930->push(listed({TX(3052), TX(15164), TX(15160)})); t279930->push(listed({TX(248), TX(15165)})); t279930->push(listed({TX(2), TX(15166)})); Value{t279930}; });
}
// none 172395
Value w20257(const Call& c) { (void)c;      
return TX(15450);
}
// tease 172613
Value w20307(const Call& c) { (void)c;      
return TX(15677);
}
// function 173325
Value w20412(const Call& c) { (void)c;     Value x_115226 = c[0]; Value y_115227 = c[1]; 
return add(x_115226, y_115227);
}
// pick4 173337
Value w20418(const Call& c) { (void)c;     Value s2_115234 = c[0]; Value a2_115235 = c[1]; 
return element(a2_115235, std::floor(({ double t280133 = f5762(s2_115234); (t280133 * num(lengthOf(a2_115235, SITE(187554)))); })));
}
// forNew 173657
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value i_115354 = c[0]; 
return ({ const Value t280307 = ({ const Value t280306 = element(G.CARS6_5749, i_115354); !truthy(t280306) ? t280306 : Value(!truthy(({ const Value t280304 = listed({TX(3356), TX(1616)}); ({ const Value t280305[] = {get(element(G.CARS6_5749, i_115354), NM(83), SITE(187652))}; invoke(t280304, NM(443), SITE(187653), t280305, uint32_t(1)); }); }))); }); !truthy(t280307) ? t280307 : Value(less(get(element(G.CARS6_5749, i_115354), NM(2178), SITE(187654)), Value(3.0), 2)); });
}
// function 173787
Value w20514(const Call& c) { (void)c;     Value x_115436 = c[0]; 
return Value(!looseEqual(x_115436, null));
}
// function 174093
Value w20561(const Call& c) { (void)c;     Value q2_115505 = c[0]; 
return Value(equal(get(q2_115505, NM(152), SITE(187867)), TX(775)));
}
// shownPace 174162
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115522 = c[0]; Value i_115523 = c[1]; Value dist_115524 = c[2]; 
Value t_115525 = element(get(s2_115522, NM(555), SITE(187906)), i_115523);
return (truthy(t_115525) ? Value(({ double t280652 = (num(t_115525) * num(element(get(element(G.T5_5754, i_115523), NM(2022), SITE(187907)), dist_115524))); (t280652 / num(element(get(element(G.T5_5754, i_115523), NM(2022), SITE(187908)), 2.0))); })) : null);
}
// title 174264
Value w20591(const Call& c) { (void)c;     Value r4_115555 = c[0]; 
return glue({get(r4_115555, NM(126), SITE(187941)), TX(15956)});
}
// advertise 174546
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115686 = c[0]; Value id_115687 = c[1]; 
(void)({ const Value t281053[] = {s2_115686}; call(G.free2_5926, undefined, t281053, uint32_t(1)); });
Value c2_115688 = ({ const Value t281054[] = {s2_115686, id_115687}; call(G.own8_5853, undefined, t281054, uint32_t(2)); });
(void)({ const Value t281055[] = {Value(!truthy(({ Value t281057; t281057 = ({ const Value t281058 = c2_115688; if (t281058.none()) goto L281056; get(t281058, NM(2161), SITE(188218)); }); L281056: t281057; }))), TX(16041)}; call(G.need2_5925, undefined, t281055, uint32_t(2)); });
(void)({ const Value t281059[] = {({ const Value t281064 = ({ const Value t281063 = ({ const Value t281060 = c2_115688; !truthy(t281060) ? t281060 : Value(!truthy(get(c2_115688, NM(2148), SITE(188219)))); }); !truthy(t281063) ? t281063 : Value(({ Value t281062 = get(c2_115688, NM(143), SITE(188220)); less(t281062, ({ const Value t281061[] = {s2_115686}; call(G.stamp2_5852, undefined, t281061, uint32_t(1)); }), 2); })); }); !truthy(t281064) ? t281064 : Value(!truthy(get(c2_115688, NM(2189), SITE(188221)))); }), TX(16047)}; call(G.need2_5925, undefined, t281059, uint32_t(2)); });
(void)({ const Value t281065[] = {Value(!truthy(get(c2_115688, NM(2337), SITE(188222)))), ({ const Value t281066[] = {c2_115688}; call(G.NOTYOURS_5974, undefined, t281066, uint32_t(1)); })}; call(G.need2_5925, undefined, t281065, uint32_t(2)); });
(void)({ const Value t281067[] = {s2_115686, Value(40.0)}; call(G.cash_5928, undefined, t281067, uint32_t(2)); });
(void)f5774(s2_115686, Value((-40.0)), TX(3573));
(void)({ const Value t281069 = add(({ const Value t281068[] = {s2_115686}; call(G.stamp2_5852, undefined, t281068, uint32_t(1)); }), Value(1.0)); set(c2_115688, NM(2189), t281069, SITE(188223)); t281069; });
return undefined;
}
// drove 174783
Value w20722(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115779 = c[0]; Value id_115780 = c[1]; Value t281444 = c[2]; if (t281444.undef()) t281444 = Value(object()); Value trip4_115781 = t281444; 
(void)({ const Value t281445[] = {s2_115779}; call(G.free2_5926, undefined, t281445, uint32_t(1)); });
(void)f5815(s2_115779, id_115780, trip4_115781);
return undefined;
}
// winter 175197
Value w20765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115889 = c[0]; Value k_115890 = c[1]; 
(void)({ const Value t281976[] = {({ const Value t281977 = get(s2_115889, NM(159), SITE(188918)); !truthy(t281977) ? t281977 : Value(!truthy(get(s2_115889, NM(2222), SITE(188919)))); }), TX(16212)}; call(G.need2_5925, undefined, t281976, uint32_t(2)); });
(void)f5953(s2_115889, k_115890);
return undefined;
}
// skyAt 175257
Value w20787(const Call& c) { Globals& G = *now_; (void)c;     Value e_115924 = c[0]; 
Value k_115925 = get(e_115924, NM(544), SITE(188963));
return ({ const Value t282034 = k_115925; !truthy(t282034) ? t282034 : made(SHAPE(619), {(truthy(get(e_115924, NM(729), SITE(188965))) ? TX(12042) : get(k_115925, NM(4), SITE(188964))), ({ const Value t282030[] = {Value(Jmod(num(({ Value t282033 = get(k_115925, NM(140), SITE(188966)); add(t282033, Value(({ Value t282032 = get(k_115925, NM(655), SITE(188967)); (num(t282032) * num((truthy(get(e_115924, NM(1177), SITE(188974))) ? Value(({ double t282031 = Jmax(0.0, (num(get(e_115924, NM(15), SITE(188968))) - 1.0)); (t282031 + (((equal(get(e_115924, NM(1230), SITE(188969)), TX(3356)) && less(get(e_115924, NM(2340), SITE(188970)), Value(1.0), 0)) && !truthy(get(e_115924, NM(1445), SITE(188971)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_115924, NM(2104), SITE(188972)), SITE(188973))))); }))); })), 24.0))}; call(G.r2_5735, undefined, t282030, uint32_t(1)); })}); });
}
// function 176373
Value w20858(const Call& c) { (void)c;   const Value s2_116066 = c.fn->held_()[0]; const Value x_116074 = c.fn->held_()[1];  Value r4_116075 = c[0]; 
Value m3_116076 = f5879(s2_116066, get(x_116074, NM(152), SITE(189381)), r4_116075);
return Value((!truthy(get(m3_116076, NM(442), SITE(189382))) || !truthy(({ const Value t282435 = regex(TX(16304), ""); ({ const Value t282436[] = {get(m3_116076, NM(442), SITE(189383))}; invoke(t282435, NM(72), SITE(189384), t282436, uint32_t(1)); }); }))));
}
// title 176955
Value w21067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116528 = get(get(get(self, NM(3871), SITE(191343)), NM(857), SITE(191344)), NM(654), SITE(191345));
return (truthy(get(r4_116528, NM(762), SITE(191368))) ? get(r4_116528, NM(91), SITE(191346)) : (truthy(get(r4_116528, NM(670), SITE(191367))) ? (truthy(({ Value t284219; t284219 = ({ const Value t284220 = get(r4_116528, NM(147), SITE(191349)); if (t284220.none()) goto L284218; get(t284220, NM(107), SITE(191350)); }); L284218: t284219; })) ? get(get(r4_116528, NM(147), SITE(191347)), NM(107), SITE(191348)) : TX(16739)) : (truthy(get(get(r4_116528, NM(563), SITE(191365)), NM(2211), SITE(191366))) ? glue({TX(16740), get(get(get(r4_116528, NM(563), SITE(191351)), NM(2211), SITE(191352)), NM(91), SITE(191353)), (truthy(get(get(r4_116528, NM(563), SITE(191361)), NM(211), SITE(191362))) ? ({ const Value t284221 = self; ({ const Value t284222[] = {get(r4_116528, NM(563), SITE(191354))}; invoke(t284221, NM(177), SITE(191355), t284222, uint32_t(1)); }); }) : (truthy(get(get(r4_116528, NM(563), SITE(191359)), NM(2306), SITE(191360))) ? glue({TX(16741), ({ const Value t284223 = get(get(r4_116528, NM(563), SITE(191356)), NM(2306), SITE(191357)); ({ const Value t284224[] = {Value(2.0)}; invoke(t284223, NM(437), SITE(191358), t284224, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_116528, NM(563), SITE(191363)), NM(502), SITE(191364)), TX(16742)))));
}
// strokes2 178189
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116853 = c[0]; Value b_116854 = c[1]; 
Value l_116855 = Value(array());
{ double q2_116856 = (M_PI / 18.0);
for (; ({ double t285066 = q2_116856; (t285066 < (num(b_116854) - 0.25)); }); (void)(q2_116856 = ({ double t285064 = q2_116856; (t285064 + G.TICK2_6058); }))) {
if (less(Value(q2_116856), a2_116853, 3)) {
(void)({ const Value t285067 = l_116855; ({ const Value t285068[] = {Value(q2_116856)}; invoke(t285067, NM(2), SITE(192258), t285068, uint32_t(1)); }); });
}
} }
return l_116855;
}
// function 178243
Value w21212(const Call& c) { (void)c;     Value q2_116885 = c[0]; 
return get(q2_116885, NM(174), SITE(192316));
}
// cat 178261
Value w21226(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6113;
}
// weeks 178280
Value w21245(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6131;
}
// function 179047
Value w21314(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117092 = c.fn->held_()[0];  Value p_117093 = c[0]; 
return ({ const Value t285690[] = {p_117093, get(c2_117092, NM(174), SITE(192643)), get(c2_117092, NM(103), SITE(192644))}; call(G.stove_6107, undefined, t285690, uint32_t(3)); });
}
// function 179052
Value w21319(const Call& c) { (void)c;     Value c2_117098 = c[0]; 
Value q2_117099 = get(get(get(c2_117098, NM(887), SITE(192655)), NM(81), SITE(192656)), NM(4389), SITE(192657));
if (less(({ const Value t285697 = get(get(c2_117098, NM(103), SITE(192658)), NM(3462), SITE(192659)); !t285697.none() ? t285697 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t285698 = get(c2_117098, NM(124), SITE(192660)); ({ const Value t285699[] = {({ const Value t285700 = c2_117098; ({ const Value t285701[] = {Value((num(get(q2_117099, NM(7), SITE(192661))) - 0.01))}; invoke(t285700, NM(481), SITE(192662), t285701, uint32_t(1)); }); }), Value(({ Value t285702 = get(get(c2_117098, NM(806), SITE(192663)), NM(456), SITE(192664)); (num(t285702) - (0.735 * num(get(get(c2_117098, NM(806), SITE(192665)), NM(152), SITE(192666))))); })), Value(function(w21320, "", 1, {c2_117098}, 2))}; invoke(t285698, NM(81), SITE(192667), t285699, uint32_t(3)); }); });
return undefined;
}
// function 179462
Value w21412(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180959
Value w21615(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117750 = c[0]; 
const Value t287494 = c2_117750; needObject(t287494); Value P15_117751 = get(t287494, NM(887), SITE(194028)); double x_117752 = (num(get(P15_117751, NM(690), SITE(194029))) - 0.92); Value g_117753 = ({ const Value t287495[] = {TX(4645), ({ const Value t287496[] = {P15_117751}; call(G.door3_6215, undefined, t287496, uint32_t(1)); })}; construct(G.Way2_6065, t287495, uint32_t(2)); }); Value h4_117754 = ({ const Value t287497[] = {TX(3155), get(P15_117751, NM(690), SITE(194030))}; construct(G.Way2_6065, t287497, uint32_t(2)); });
(void)({ const Value t287500 = ({ const Value t287498 = g_117753; ({ const Value t287499[] = {Value(x_117752), Value(0.85), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287498, NM(1136), SITE(194031), t287499, uint32_t(3)); }); }); ({ const Value t287501[] = {Value(1.0)}; invoke(t287500, NM(169), SITE(194032), t287501, uint32_t(1)); }); });
Value t0_117755 = get(g_117753, NM(174), SITE(194033));
(void)({ const Value t287509 = ({ const Value t287506 = ({ const Value t287504 = ({ const Value t287502 = g_117753; ({ const Value t287503[] = {TX(1378), Value(2.6), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287502, NM(1140), SITE(194034), t287503, uint32_t(3)); }); }); ({ const Value t287505[] = {TX(1510), Value(2.4)}; invoke(t287504, NM(1140), SITE(194035), t287505, uint32_t(2)); }); }); ({ const Value t287507[] = {({ const Value t287508[] = {P15_117751}; call(G.door3_6215, undefined, t287508, uint32_t(1)); }), Value(1.0)}; invoke(t287506, NM(1136), SITE(194036), t287507, uint32_t(2)); }); }); ({ const Value t287510[] = {Value(1.0)}; invoke(t287509, NM(101), SITE(194037), t287510, uint32_t(1)); }); });
(void)({ const Value t287519 = ({ const Value t287517 = ({ const Value t287515 = ({ const Value t287513 = ({ const Value t287511 = h4_117754; ({ const Value t287512[] = {Value((num(t0_117755) - 0.2))}; invoke(t287511, NM(1151), SITE(194038), t287512, uint32_t(1)); }); }); ({ const Value t287514[] = {Value((-1.0))}; invoke(t287513, NM(169), SITE(194039), t287514, uint32_t(1)); }); }); ({ const Value t287516[] = {TX(4244), Value(2.9), made(SHAPE(1041), {made(SHAPE(1739), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t287515, NM(1140), SITE(194040), t287516, uint32_t(3)); }); }); ({ const Value t287518[] = {TX(1388), Value(3.4), made(SHAPE(185), {TX(178), TX(4553)})}; invoke(t287517, NM(1140), SITE(194041), t287518, uint32_t(3)); }); }); invoke(t287519, NM(101), SITE(194042), nullptr, uint32_t(0)); });
return made(SHAPE(2967), {({ const Value t287520[] = {g_117753, h4_117754}; call(G.longest_6066, undefined, t287520, uint32_t(2)); }), listed({listed({add(t0_117755, Value(0.2)), TX(4645), TX(17100)})}), listed({listed({add(t0_117755, Value(2.7)), TX(1441), Value((-2.0)), Value(0.3)})}), TX(4919), Value(function(w21616, "at", 1, {h4_117754, g_117753}, 2))});
}
// function 181238
Value w21659(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117848 = c[0]; 
(void)({ const Value t287840 = p3_117848; ({ const Value t287841[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t287840, NM(239), SITE(194210), t287841, uint32_t(3)); }); });
(void)({ const Value t287842 = p3_117848; ({ const Value t287843[] = {TX(17152), TX(1925), G.INK14_6223, Value(0.012)}; invoke(t287842, NM(473), SITE(194211), t287843, uint32_t(4)); }); });
{ double n3_117849 = 0.0;
for (; (n3_117849 < 11.0); (n3_117849 = (n3_117849 + 1.0))) {
(void)({ const Value t287845 = p3_117848; ({ const Value t287846[] = {glue({TX(89), Value(((-0.42) + (n3_117849 * 0.08))), TX(17153), Value((0.05 * std::sin((n3_117849 * 3.0)))), TX(17154), Value((0.1 * std::cos((n3_117849 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_117849))))}), Value(0.0), (truthy(double(i32(n3_117849) & i32(1.0))) ? TX(17155) : TX(1924)), Value(0.014)}; invoke(t287845, NM(473), SITE(194212), t287846, uint32_t(4)); }); });
} }
(void)({ const Value t287847 = p3_117848; ({ const Value t287848[] = {TX(17156), Value(0.0), TX(1924), Value(0.02)}; invoke(t287847, NM(473), SITE(194213), t287848, uint32_t(4)); }); });
return undefined;
}
// function 181526
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118021 = c[0]; 
(void)({ const Value t288274 = p2_118021; ({ const Value t288275[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4701), G.INK14_6223, Value(0.004)}; invoke(t288274, NM(61), SITE(194474), t288275, uint32_t(7)); }); });
return undefined;
}
// mix 182703
Value w21793(const Call& c) { (void)c;     Value c2_118236 = c[0]; 
return f6633(({ Obj* t288620 = object(2); copyInto(t288620, c2_118236); t288620->put(NM(1398), TX(2558)); Value{t288620}; }));
}
// function 183820
Value w21963(const Call& c) { (void)c;   const Value I2_118666 = c.fn->held_()[0];  Value q2_118668 = c[0]; 
return element(I2_118666, q2_118668);
}
// function 183902
Value w21983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118685 = c.fn->held_()[0];  Value k_118710 = c[0]; 
return ({ const Value t289861[] = {({ const Value t289862 = get(s2_118685, NM(3996), SITE(195731)); truthy(t289862) ? t289862 : Value(object()); }), k_118710}; call(G.takes_6345, undefined, t289861, uint32_t(2)); });
}
// layout 184452
Value w22060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_118916 = c[0]; Value h4_118917 = c[1]; 
if (truthy(({ const Value t290764 = ({ const Value t290763 = get(self, NM(142), SITE(196633)); !truthy(t290763) ? t290763 : Value(equal(get(self, NM(1058), SITE(196634)), w_118916)); }); !truthy(t290764) ? t290764 : Value(equal(get(self, NM(4434), SITE(196635)), h4_118917)); }))) {
return undefined;
}
(void)({ const Value t290765 = w_118916; set(self, NM(1058), t290765, SITE(196636)); t290765; });
(void)({ const Value t290766 = h4_118917; set(self, NM(4434), t290766, SITE(196637)); t290766; });
(void)({ const Value t290767 = Value(object()); set(self, NM(4281), t290767, SITE(196638)); t290767; });
(void)({ const Value t290768 = global(NM(50), SITE(196639)); ({ const Value t290769[] = {get(self, NM(1464), SITE(196640)), made(SHAPE(619), {w_118916, h4_118917})}; invoke(t290768, NM(55), SITE(196641), t290769, uint32_t(2)); }); });
if (equal(get(get(self, NM(1464), SITE(196642)), NM(522), SITE(196643)), Value(1.0))) {
(void)({ const Value t290770 = global(NM(50), SITE(196644)); ({ const Value t290771[] = {get(self, NM(1464), SITE(196645)), made(SHAPE(33), {Value((num(w_118916) / 2.0)), Value((num(h4_118917) / 2.0))})}; invoke(t290770, NM(55), SITE(196646), t290771, uint32_t(2)); }); });
}
Value i_118918 = get(get(self, NM(780), SITE(196647)), NM(532), SITE(196648)); Value A3_118919 = element(G.ART2_708, i_118918);
if (equal(get(self, NM(647), SITE(196649)), TX(3161))) {
{
(void)({ const Value t290772 = get(self, NM(1717), SITE(196650)); ({ const Value t290773[] = {i_118918, ({ const Value t290774 = get(get(self, NM(780), SITE(196651)), NM(3758), SITE(196652)); truthy(t290774) ? t290774 : Value(object()); }), w_118916, h4_118917}; invoke(t290772, NM(691), SITE(196653), t290773, uint32_t(4)); }); });
(void)({ const Value t290775 = get(self, NM(1717), SITE(196654)); ({ const Value t290776[] = {({ const Value t290778 = self; Value t290777 = get(t290778, NM(575), SITE(196655)); if (!truthy(t290777)) { t290777 = ({ const Value t290781 = ({ const Value t290779 = global(NM(5), SITE(196657)); ({ const Value t290780[] = {TX(19)}; invoke(t290779, NM(41), SITE(196658), t290780, uint32_t(1)); }); }); ({ const Value t290782[] = {TX(20)}; invoke(t290781, NM(43), SITE(196659), t290782, uint32_t(1)); }); }); set(t290778, NM(575), t290777, SITE(196656)); } t290777; }), w_118916, h4_118917}; invoke(t290775, NM(647), SITE(196660), t290776, uint32_t(3)); }); });
Value v_118930 = get(get(self, NM(1717), SITE(196661)), NM(296), SITE(196662));
(void)({ const Value t290783 = made(SHAPE(3027), {get(v_118930, NM(481), SITE(196663)), get(v_118930, NM(8), SITE(196664)), get(v_118930, NM(152), SITE(196665)), w_118916, h4_118917, get(get(self, NM(1717), SITE(196666)), NM(456), SITE(196667)), get(get(self, NM(1717), SITE(196668)), NM(158), SITE(196669)), get(get(self, NM(1717), SITE(196670)), NM(331), SITE(196671))}); set(self, NM(806), t290783, SITE(196672)); t290783; });
(void)({ const Value t290785 = ({ Value t290784 = get(self, NM(806), SITE(196673)); f6096(i_118918, t290784, get(self, NM(1717), SITE(196674))); }); set(self, NM(142), t290785, SITE(196675)); t290785; });
(void)({ Value t290787 = get(self, NM(142), SITE(196677)); ({ const Value t290786 = add(get(A3_118919, NM(166), SITE(196676)), Value(0.4)); set(t290787, NM(4414), t290786, SITE(196678)); t290786; }); });
(void)({ Value t290789 = get(self, NM(806), SITE(196680)); ({ const double t290788 = (num(get(v_118930, NM(152), SITE(196679))) * 0.1); set(t290789, NM(433), Value(t290788), SITE(196681)); t290788; }); });
return undefined;
}
}
Value R6_118920 = ({ const Value t290791 = ({ Value t290790 = G.PLACE5_6265; element(t290790, get(self, NM(647), SITE(196682))); }); truthy(t290791) ? t290791 : G.shoprudy_exports_6018; }); Value D11_118921 = ({ const Value t290792 = get(R6_118920, NM(4435), SITE(196683)); truthy(t290792) ? t290792 : listed({Value(1.72), Value(2.36), Value(G.TOP13_6352)}); }); double c2_118922 = (num(({ Value t290793 = get(A3_118919, NM(394), SITE(196684)); add(t290793, get(A3_118919, NM(166), SITE(196685))); })) / 2.0); double half6_118923 = Jmax(1.95, (num(lengthOf(A3_118919, SITE(196686))) / 2.0)); Value need3_118924 = ({ Value t290794 = add(Value(((2.0 * half6_118923) + 0.42)), element(D11_118921, 0.0)); add(t290794, element(D11_118921, 1.0)); }); double k_118925 = ({ double t290795 = (num(w_118916) / num(need3_118924)); Jmin(t290795, (num(h4_118917) / num(element(D11_118921, 2.0)))); }); double y_118926 = Jround((num(h4_118917) - ({ double t290796 = (num(get(R6_118920, NM(4436), SITE(196687))) * k_118925); Jmin(t290796, (num(h4_118917) * 0.36)); }))); double wide4_118927 = ((num(w_118916) / k_118925) - num(need3_118924)); double l_118928 = (((c2_118922 - half6_118923) - 0.22) - num(element(D11_118921, 0.0))); double cx_118929 = (((Jmin(0.5, 0.36) * wide4_118927) * k_118925) - (l_118928 * k_118925));
(void)({ const Value t290797 = made(SHAPE(3028), {Value(function(w22061, "X", 1, {Value(cx_118929), Value(k_118925)}, 2)), Value(y_118926), Value(k_118925), w_118916, h4_118917, Value((y_118926 - (0.42 * k_118925))), Value((y_118926 - (0.42 * k_118925))), Value(cx_118929), Value((0.2 * k_118925))}); set(self, NM(806), t290797, SITE(196688)); t290797; });
(void)({ const Value t290800 = ({ const Value t290798 = R6_118920; ({ const Value t290799[] = {i_118918, Value(wide4_118927), get(self, NM(678), SITE(196689)), get(self, NM(780), SITE(196690))}; invoke(t290798, NM(142), SITE(196691), t290799, uint32_t(4)); }); }); set(self, NM(142), t290800, SITE(196692)); t290800; });
(void)({ const double t290801 = ((-cx_118929) / k_118925); set(get(self, NM(142), SITE(196693)), NM(12), Value(t290801), SITE(196694)); t290801; });
(void)({ Value t290803 = get(self, NM(142), SITE(196695)); ({ const double t290802 = ((num(w_118916) - cx_118929) / k_118925); set(t290803, NM(526), Value(t290802), SITE(196696)); t290802; }); });
(void)({ const Value t290805 = get(self, NM(142), SITE(196699)); Value t290804 = get(t290805, NM(690), SITE(196697)); if (t290804.none()) { t290804 = Value((num(get(get(self, NM(142), SITE(196700)), NM(117), SITE(196701))) - 0.34)); set(t290805, NM(690), t290804, SITE(196698)); } t290804; });
return undefined;
}
// function 185045
Value w22169(const Call& c) { (void)c;   const Value p2_119259 = c.fn->held_()[0];  Value s2_119260 = c[0]; Value n3_119261 = c[1]; 
return ({ const Value t291820 = p2_119259; ({ const Value t291821[] = {s2_119260, Value(0.0), Value((0.19 - (num(n3_119261) * 0.11))), Value(0.085), TX(17348), TX(11), Value(600.0)}; invoke(t291820, NM(174), SITE(197693), t291821, uint32_t(7)); }); });
}
// function 185100
Value w22184(const Call& c) { (void)c;   const Value q2_119293 = c.fn->held_()[0]; const Value c2_119294 = c.fn->held_()[1]; const Value t_119295 = c.fn->held_()[2];  Value p_119297 = c[0]; 
return ({ Value t291885; t291885 = ({ const Value t291886 = q2_119293; const Value t291887 = get(t291886, NM(158), SITE(197740)); if (t291887.none()) goto L291884; ({ const Value t291888[] = {p_119297, get(c2_119294, NM(887), SITE(197741)), t_119295}; call(t291887, t291886, t291888, uint32_t(3)); }); }); L291884: t291885; });
}
// function 185445
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119411 = c[0]; 
return ({ const Value t292089 = p3_119411; ({ const Value t292090[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4450), G.INK16_6393, Value(0.06)}; invoke(t292089, NM(61), SITE(197872), t292090, uint32_t(7)); }); });
}
// clamp58 185514
Value w22244(const Call& c) { (void)c;     Value x_119442 = c[0]; Value a2_119443 = c[1]; Value b_119444 = c[2]; 
return (less(x_119442, a2_119443, 0) ? a2_119443 : (less(x_119442, b_119444, 1) ? b_119444 : x_119442));
}
// posts 186158
Value w22337(const Call& c) { (void)c;     Value l_119828 = c[0]; 
return ({ const Value t293083 = l_119828; ({ const Value t293084[] = {Value(function(w22338, "", 1, {}, 2))}; invoke(t293083, NM(16), SITE(198480), t293084, uint32_t(1)); }); });
}
// function 186385
Value w22371(const Call& c) { (void)c;     Value p2_119957 = c[0]; 
return ({ const Value t293486 = p2_119957; ({ const Value t293487[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t293486, NM(470), SITE(198739), t293487, uint32_t(6)); }); });
}
// still 186508
Value w22390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t293606 = ({ Value t293603; t293603 = ({ const Value t293604 = get(self, NM(3871), SITE(198817)); const Value t293605 = get(t293604, NM(2584), SITE(198818)); if (t293605.none()) goto L293602; call(t293605, t293604, nullptr, uint32_t(0)); }); L293602: t293603; }); !t293606.none() ? t293606 : Value(2.0); })));
}
// step 186657
Value w22405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120021 = c[0]; 
if ((!looseEqual(get(self, NM(1435), SITE(199024)), null) && ({ Value t293796 = ({ const Value t293792 = self; const Value t293794 = get(t293792, NM(1435), SITE(199025)); const Value t293795 = add(t293794, dt_120021); set(t293792, NM(1435), t293795, SITE(199026)); t293795; }); less(t293796, Value(G.SIGNED_6488), 1); }))) {
return ({ const Value t293797 = self; ({ const Value t293798[] = {TX(3345)}; invoke(t293797, NM(2038), SITE(199027), t293798, uint32_t(1)); }); });
}
(void)({ const Value t293799 = self; const Value t293801 = get(t293799, NM(807), SITE(199028)); const Value t293802 = add(t293801, dt_120021); set(t293799, NM(807), t293802, SITE(199029)); t293802; });
Value id_120022 = get(self, NM(220), SITE(199030)); Value was_120023 = get(self, NM(174), SITE(199031));
if (truthy(id_120022)) {
{
Value t_120027 = add(get(self, NM(174), SITE(199032)), dt_120021);
if (equal(id_120022, TX(3346))) {
{
(void)({ const Value t293803 = self; invoke(t293803, NM(2001), SITE(199033), nullptr, uint32_t(0)); });
Value live3_120029 = ({ const Value t293805 = get(self, NM(2149), SITE(199034)); !truthy(t293805) ? t293805 : ({ const Value t293804 = get(get(self, NM(3871), SITE(199035)), NM(1148), SITE(199036)); invoke(t293804, NM(2348), SITE(199037), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(563), SITE(199038)))) {
(void)({ const Value t293806 = self; const Value t293808 = get(t293806, NM(2377), SITE(199039)); const Value t293809 = add(t293808, dt_120021); set(t293806, NM(2377), t293809, SITE(199040)); t293809; });
} else {
if (truthy((truthy(live3_120029) ? ({ const Value t293810 = get(get(self, NM(3871), SITE(199041)), NM(1148), SITE(199042)); invoke(t293810, NM(293), SITE(199043), nullptr, uint32_t(0)); }) : Value(({ Value t293811 = t_120027; less(t293811, Value((G.START5_6448 + 0.45)), 1); }))))) {
{
(void)({ const bool t293812 = true; set(self, NM(563), Value(t293812), SITE(199044)); t293812; });
(void)({ const double t293813 = 0.0; set(self, NM(2377), Value(t293813), SITE(199045)); t293813; });
(void)({ const double t293815 = ({ Value t293814 = t_120027; Jmax(num(t293814), G.START5_6448); }); set(self, NM(4452), Value(t293815), SITE(199046)); t293815; });
(void)({ const Value t293817 = (t_120027 = Value(({ Value t293816 = t_120027; Jmax(num(t293816), G.START5_6448); }))); set(self, NM(174), t293817, SITE(199047)); t293817; });
}
} else {
if (truthy(({ const Value t293820 = ({ const Value t293819 = live3_120029; !truthy(t293819) ? t293819 : Value(({ Value t293818 = t_120027; less(t293818, Value((G.START5_6448 + 0.42)), 1); })); }); !truthy(t293820) ? t293820 : Value(less(get(self, NM(1576), SITE(199048)), Value(3.0), 0)); }))) {
{
(void)({ const Value t293821 = self; const Value t293823 = get(t293821, NM(1576), SITE(199049)); const Value t293824 = add(t293823, dt_120021); set(t293821, NM(1576), t293824, SITE(199050)); t293824; });
(void)(t_120027 = Value((G.START5_6448 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t293825 = t_120027; set(self, NM(174), t293825, SITE(199051)); t293825; });
Value snd_120028 = get(get(self, NM(3871), SITE(199052)), NM(1122), SITE(199053));
while ((({ Value t293826 = get(self, NM(4040), SITE(199054)); less(t293826, lengthOf(element(G.CUES_6491, id_120022), SITE(199055)), 0); }) && ({ Value t293829 = element(({ Value t293827 = element(G.CUES_6491, id_120022); element(t293827, get(self, NM(4040), SITE(199056))); }), 0.0); less(t293829, ({ Value t293828 = t_120027; add(t293828, Value(G.AHEAD4_6337)); }), 2); }))) {
{
const Value t293835 = listOf(({ Value t293834 = element(G.CUES_6491, id_120022); element(t293834, ({ const Value t293830 = self; const double t293832 = num(get(t293830, NM(4040), SITE(199057))); const double t293833 = (t293832 + 1.0); set(t293830, NM(4040), Value(t293833), SITE(199058)); t293832; })); })); Value at19_120030 = element(t293835, 0.0); Value k_120031 = element(t293835, 1.0); Value dB_120032 = element(t293835, 2.0); Value side8_120033 = element(t293835, 3.0); Value behind6_120034 = element(t293835, 4.0);
if (truthy(snd_120028)) {
{
(void)({ const Value t293836 = (truthy(behind6_120034) ? TX(3123) : TX(4396)); set(snd_120028, NM(647), t293836, SITE(199059)); t293836; });
(void)({ const Value t293837 = snd_120028; ({ const Value t293838[] = {k_120031, dB_120032, side8_120033, Value(function(w22406, "", 0, {at19_120030, self}, 2)), null, made(SHAPE(3069), {behind6_120034})}; invoke(t293837, NM(1112), SITE(199060), t293838, uint32_t(6)); }); });
}
}
}
}
if (({ bool t293840 = less(was_120023, element(G.END_6486, id_120022), 0); !(t293840 == ({ Value t293839 = t_120027; less(t293839, element(G.END_6486, id_120022), 0); })); })) {
(void)({ const Value t293841 = self; invoke(t293841, NM(2184), SITE(199061), nullptr, uint32_t(0)); });
}
}
}
for (Walk t293842(listed({TX(3346), TX(3344), TX(3345)})); t293842.next();) { Value k_120035 = t293842.now();
{
Value a2_120036 = ({ const Value t293843 = element(get(self, NM(4011), SITE(199062)), k_120035); truthy(t293843) ? t293843 : Value(0.0); }); double to2_120037 = (equal(k_120035, id_120022) ? 1.0 : 0.0);
(void)({ Value t293846 = get(self, NM(4011), SITE(199063)); ({ const Value t293845 = ((std::fabs((to2_120037 - num(a2_120036))) < 0.004) ? Value(to2_120037) : add(a2_120036, Value(({ double t293844 = (to2_120037 - num(a2_120036)); (t293844 * (1.0 - std::exp(((-num(dt_120021)) * 7.0)))); })))); put(t293846, k_120035, t293845); t293845; }); });
}
}
Value c2_120024 = get(self, NM(1464), SITE(199064)); Value g_120025 = ({ const Value t293847 = self; invoke(t293847, NM(809), SITE(199065), nullptr, uint32_t(0)); }); double q2_120026 = (1.0 - std::exp(((-num(dt_120021)) * 3.4)));
for (Keys t293848(g_120025); t293848.next();) { Value k_120038 = t293848.now();
(void)({ const Value t293852 = ((std::fabs(({ Value t293851 = element(g_120025, k_120038); (num(t293851) - num(element(c2_120024, k_120038))); })) < 0.0008) ? element(g_120025, k_120038) : ({ Value t293850 = element(c2_120024, k_120038); add(t293850, Value((({ Value t293849 = element(g_120025, k_120038); (num(t293849) - num(element(c2_120024, k_120038))); }) * q2_120026))); })); put(c2_120024, k_120038, t293852); t293852; });
}
(void)({ Value t293855 = get(self, NM(446), SITE(199068)); ({ const double t293854 = Jmin(1.0, num(({ Value t293853 = get(get(self, NM(446), SITE(199066)), NM(845), SITE(199067)); add(t293853, Value((num(dt_120021) / 0.45))); }))); set(t293855, NM(845), Value(t293854), SITE(199069)); t293854; }); });
(void)({ const Value t293856 = self; invoke(t293856, NM(4458), SITE(199070), nullptr, uint32_t(0)); });
return undefined;
}
// paper 187309
Value w22481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120458 = equal(get(self, NM(220), SITE(199949)), TX(3345)); Value t_120459 = (on14_120458 ? get(self, NM(174), SITE(199950)) : Value(0.0)); Value u_120460 = (!looseEqual(get(self, NM(1435), SITE(199952)), null) ? ({ const Value t294858[] = {get(self, NM(1435), SITE(199951)), Value(0.05), Value(0.95)}; call(G.st4_6480, undefined, t294858, uint32_t(3)); }) : Value(0.0)); Value k_120461 = get(get(self, NM(207), SITE(199953)), NM(152), SITE(199954)); double w_120462 = 0.15; double h4_120463 = 0.196;
(void)({ const Value t294859 = self; ({ const Value t294860[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t294859, NM(4462), SITE(199955), t294860, uint32_t(6)); }); });
Value sheet10_120464 = Value(function(w22482, "sheet10", 4, {Value(w_120462), Value(h4_120463), self}, 2));
(void)({ const Value t294861[] = {Value(0.05), TX(17703), Value(0.0)}; call(sheet10_120464, undefined, t294861, uint32_t(3)); });
(void)({ const Value t294862[] = {Value((-0.035)), TX(17704), Value(0.002), Value(function(w22485, "", 1, {Value(w_120462), Value(h4_120463), u_120460, self}, 2))}; call(sheet10_120464, undefined, t294862, uint32_t(4)); });
double c2_120465 = std::cos((-0.035)); double s2_120466 = std::sin((-0.035)); Value q2_120467 = ({ const Value t294863 = get(self, NM(190), SITE(199956)); truthy(t294863) ? t294863 : listed({Value(0.0), Value(0.0)}); }); Value px3_120468 = add(element(q2_120467, 0.0), Value(0.004)); double py2_120469 = ((num(element(q2_120467, 1.0)) - (h4_120463 / 2.0)) + 0.03); double over25_120470 = (!looseEqual(get(self, NM(1435), SITE(199957)), null) ? 0.003 : 0.014); Value tip2_120471 = listed({Value((((num(px3_120468) * c2_120465) - (py2_120469 * s2_120466)) - 0.012)), Value(((num(px3_120468) * s2_120466) + (py2_120469 * c2_120465))), Value(over25_120470)}); Value end2_120472 = listed({add(element(tip2_120471, 0.0), Value(0.055)), add(element(tip2_120471, 1.0), Value(0.03)), Value((0.115 + over25_120470))}); Value up6_120473 = (on14_120458 ? ({ const Value t294864[] = {t_120459, Value(0.15), Value(0.55)}; call(G.st4_6480, undefined, t294864, uint32_t(3)); }) : Value(0.0)); Value A3_120474 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_120475 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_120477 = f22487(A3_120474, tip2_120471, up6_120473); Value b_120478 = f22487(B14_120475, end2_120472, up6_120473); Value P15_120479 = Value(function(w22489, "P15", 1, {self}, 2)); Value x_120480 = get(self, NM(7), SITE(199958)); const Value t294866 = listOf(({ const Value t294865[] = {a2_120477}; call(P15_120479, undefined, t294865, uint32_t(1)); })); Value x02_120481 = element(t294866, 0.0); Value y02_120482 = element(t294866, 1.0); const Value t294868 = listOf(({ const Value t294867[] = {b_120478}; call(P15_120479, undefined, t294867, uint32_t(1)); })); Value x12_120483 = element(t294868, 0.0); Value y12_120484 = element(t294868, 1.0); const Value t294870 = listOf(({ const Value t294869[] = {listed({element(a2_120477, 0.0), element(a2_120477, 1.0), Value(0.0)})}; call(P15_120479, undefined, t294869, uint32_t(1)); })); Value g0_120485 = element(t294870, 0.0); Value h0_120486 = element(t294870, 1.0); const Value t294874 = listOf(({ const Value t294871[] = {listed({({ Value t294872 = add(element(b_120478, 0.0), Value(0.012)); add(t294872, Value((0.02 * num(up6_120473)))); }), Value(({ Value t294873 = element(b_120478, 1.0); (num(t294873) - (0.02 * num(up6_120473))); })), Value(0.0)})}; call(P15_120479, undefined, t294871, uint32_t(1)); })); Value g1_120487 = element(t294874, 0.0); Value h1_120488 = element(t294874, 1.0);
(void)({ const Value t294875 = TX(225); set(x_120480, NM(325), t294875, SITE(199959)); t294875; });
(void)({ const Value t294876 = TX(17705); set(x_120480, NM(289), t294876, SITE(199960)); t294876; });
(void)({ const double t294877 = (0.009 * num(k_120461)); set(x_120480, NM(290), Value(t294877), SITE(199961)); t294877; });
(void)({ const Value t294878 = x_120480; invoke(t294878, NM(119), SITE(199962), nullptr, uint32_t(0)); });
(void)({ const Value t294879 = x_120480; ({ const Value t294880[] = {add(g0_120485, Value(1.0)), add(h0_120486, Value(1.0))}; invoke(t294879, NM(326), SITE(199963), t294880, uint32_t(2)); }); });
(void)({ const Value t294881 = x_120480; ({ const Value t294882[] = {add(g1_120487, Value(1.0)), add(h1_120488, Value(1.0))}; invoke(t294881, NM(276), SITE(199964), t294882, uint32_t(2)); }); });
(void)({ const Value t294883 = x_120480; invoke(t294883, NM(291), SITE(199965), nullptr, uint32_t(0)); });

(void)({ const Value t294884 = TX(241); set(x_120480, NM(325), t294884, SITE(199966)); t294884; });
(void)f22491(0.0, 0.12, 0.0065, G.INK18_6476, x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
(void)f22491(0.02, 0.12, 0.004, TX(4162), x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
(void)({ const Value t294885 = TX(225); set(x_120480, NM(325), t294885, SITE(199967)); t294885; });
(void)f22491(0.13, 0.97, 0.0135, G.INK18_6476, x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
(void)f22491(0.13, 0.97, 0.0105, TX(17706), x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
(void)f22491(0.16, 0.94, 0.003, TX(17707), x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
(void)({ const Value t294886 = TX(241); set(x_120480, NM(325), t294886, SITE(199968)); t294886; });
(void)f22491(0.5, 0.54, 0.0125, TX(4162), x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
(void)f22491(0.58, 0.92, 0.003, TX(4162), x_120480, k_120461, x02_120481, x12_120483, y02_120482, y12_120484);
return undefined;
}
// begin 187480
Value w22508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120538 = c[0]; Value P15_120539 = c[1]; Value runs5_120540 = c[2]; 
(void)({ const Value t294985 = d_120538; set(self, NM(473), t294985, SITE(200026)); t294985; });
(void)({ const Value t294986 = P15_120539; set(self, NM(887), t294986, SITE(200027)); t294986; });
(void)({ const Value t294988 = (truthy(({ const Value t294987 = runs5_120540; !truthy(t294987) ? t294987 : Value(!truthy(get(self, NM(757), SITE(200029)))); })) ? Value(0.0) : get(P15_120539, NM(101), SITE(200028))); set(self, NM(174), t294988, SITE(200030)); t294988; });
(void)({ const double t294989 = 0.0; set(self, NM(4040), Value(t294989), SITE(200031)); t294989; });
(void)({ const Value t294990 = get(P15_120539, NM(2358), SITE(200032)); ({ const Value t294991[] = {Value(function(w22509, "", 2, {}, 2))}; invoke(t294990, NM(78), SITE(200033), t294991, uint32_t(1)); }); });
(void)({ const Value t294992 = null; set(self, NM(456), t294992, SITE(200034)); t294992; });
(void)({ const bool t294993 = true; set(self, NM(1398), Value(t294993), SITE(200035)); t294993; });
(void)({ const Value t294994 = self; invoke(t294994, NM(1973), SITE(200036), nullptr, uint32_t(0)); });
return undefined;
}
// function 188000
Value w22577(const Call& c) { (void)c;     Value m3_120791 = c[0]; Value n3_120792 = c[1]; 
return Value((num(m3_120791) - num(n3_120792)));
}
// pcar 188835
Value w22699(const Call& c) { (void)c;     Value q2_121277 = c[0]; 
return made(SHAPE(3099), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(926), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(926), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(926), Value((-6.0)), Value(0.4)})}), Value(function(w22700, "back", 3, {}, 2)), Value(function(w22701, "live", 2, {q2_121277}, 0))});
}
// function 189131
Value w22749(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121404 = c[0]; 
(void)({ const Value t297221 = p2_121404; ({ const Value t297222[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t297221, NM(239), SITE(201256), t297222, uint32_t(3)); }); });
(void)({ const Value t297223 = p2_121404; ({ const Value t297224[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1867)}; invoke(t297223, NM(124), SITE(201257), t297224, uint32_t(2)); }); });
(void)({ const Value t297225 = p2_121404; ({ const Value t297226[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4354), G.INK21_6549, Value(0.02)}; invoke(t297225, NM(61), SITE(201258), t297226, uint32_t(7)); }); });
(void)({ const Value t297227 = p2_121404; ({ const Value t297228[] = {Value(0.12), Value(0.1), Value(0.05), TX(4162)}; invoke(t297227, NM(171), SITE(201259), t297228, uint32_t(4)); }); });
(void)({ const Value t297229 = p2_121404; ({ const Value t297230[] = {Value(0.26), Value(0.08), Value(0.03), TX(1842)}; invoke(t297229, NM(171), SITE(201260), t297230, uint32_t(4)); }); });
(void)({ const Value t297231 = p2_121404; ({ const Value t297232[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1866), Value(0.025)}; invoke(t297231, NM(117), SITE(201261), t297232, uint32_t(3)); }); });
(void)({ const Value t297233 = p2_121404; ({ const Value t297234[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4162)}; invoke(t297233, NM(61), SITE(201262), t297234, uint32_t(5)); }); });
return undefined;
}
// function 189480
Value w22808(const Call& c) { Globals& G = *now_; (void)c;   const double H7_121546 = num(c.fn->held_()[0]);  Value p3_121558 = c[0]; 
(void)({ const Value t297710 = p3_121558; ({ const Value t297711[] = {TX(18050), Value(0.078), Value((H7_121546 - 0.05)), Value(0.019), TX(18049)}; invoke(t297710, NM(174), SITE(201427), t297711, uint32_t(5)); }); });
(void)({ const Value t297712 = p3_121558; ({ const Value t297713[] = {Value(0.078), Value(0.245), Value(function(w22809, "", 1, {}, 2)), Value(0.12)}; invoke(t297712, NM(638), SITE(201428), t297713, uint32_t(4)); }); });
(void)({ const Value t297714[] = {p3_121558, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6583, undefined, t297714, uint32_t(5)); });
(void)({ const Value t297715 = p3_121558; ({ const Value t297716[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18051), TX(18052), Value(0.0), Value(0.0025)}; invoke(t297715, NM(61), SITE(201429), t297716, uint32_t(8)); }); });
(void)({ const Value t297717 = p3_121558; ({ const Value t297718[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18053), Value(0.002)}; invoke(t297717, NM(124), SITE(201430), t297718, uint32_t(4)); }); });
(void)({ const Value t297719 = p3_121558; ({ const Value t297720[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18054), Value(0.002)}; invoke(t297719, NM(117), SITE(201431), t297720, uint32_t(3)); }); });
(void)({ const Value t297721 = p3_121558; ({ const Value t297722[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18054), Value(0.002)}; invoke(t297721, NM(117), SITE(201432), t297722, uint32_t(3)); }); });
(void)({ const Value t297723 = p3_121558; ({ const Value t297724[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18051), Value(0.0)}; invoke(t297723, NM(61), SITE(201433), t297724, uint32_t(6)); }); });
(void)({ const Value t297725 = p3_121558; ({ const Value t297726[] = {TX(18055), Value(0.285), Value(0.192), Value(0.026), TX(18056), TX(11), Value(500.0)}; invoke(t297725, NM(174), SITE(201434), t297726, uint32_t(7)); }); });
(void)({ const Value t297727[] = {p3_121558, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6583, undefined, t297727, uint32_t(5)); });
(void)({ const Value t297728 = p3_121558; ({ const Value t297729[] = {TX(18057), Value(0.285), Value((H7_121546 - 0.05)), Value(0.024), TX(18049)}; invoke(t297728, NM(174), SITE(201435), t297729, uint32_t(5)); }); });
(void)({ const Value t297730 = p3_121558; ({ const Value t297731[] = {TX(18058), Value(0.463), Value((H7_121546 - 0.05)), Value(0.019), TX(18049)}; invoke(t297730, NM(174), SITE(201436), t297731, uint32_t(5)); }); });
(void)({ const Value t297732 = p3_121558; ({ const Value t297733[] = {TX(18059), Value(0.0), TX(18060), Value(0.004)}; invoke(t297732, NM(473), SITE(201437), t297733, uint32_t(4)); }); });
{ double i_121561 = 0.0;
for (; (i_121561 < 19.0); (i_121561 = (i_121561 + 1.0))) {
{
(void)({ const Value t297735 = p3_121558; ({ const Value t297736[] = {Value(0.42), Value((0.28 - (i_121561 * 0.0125))), Value(0.03), Value(0.0045), TX(18061), Value(0.0)}; invoke(t297735, NM(61), SITE(201438), t297736, uint32_t(6)); }); });
(void)({ const Value t297737 = p3_121558; ({ const Value t297738[] = {Value(0.462), Value((0.28 - (i_121561 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_121561, 2.0)) ? TX(18062) : TX(18063)), Value(0.0)}; invoke(t297737, NM(61), SITE(201439), t297738, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 189549
Value w22818(const Call& c) { (void)c;     const Value t297798 = listOf(c[0]); Value t_121577 = element(t297798, 0.0); Value n3_121578 = element(t297798, 1.0); Value v_121579 = element(t297798, 2.0); Value s2_121580 = element(t297798, 3.0); Value b_121581 = element(t297798, 4.0); Value till2_121582 = element(t297798, 5.0); 
return listed({t_121577, n3_121578, Value((num(v_121579) - 3.0)), s2_121580, b_121581, till2_121582});
}
// kitchen 190313
Value w22913(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6634, undefined, nullptr, uint32_t(0));
}
// mick 190534
Value w22956(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298891[] = {Value(false)}; call(G.SHED_6636, undefined, t298891, uint32_t(1)); });
}
// function 191235
Value w23066(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122324 = c.fn->held_()[0]; const Value t_122323 = c.fn->held_()[1];  Value p2_122325 = c[0]; 
(void)({ const Value t299782 = p2_122325; ({ const Value t299783[] = {TX(18400), TX(799), G.INK22_6604, Value(0.0042)}; invoke(t299782, NM(473), SITE(202453), t299783, uint32_t(4)); }); });
(void)({ const Value t299784 = p2_122325; ({ const Value t299785[] = {TX(18401), TX(5879), G.INK22_6604, Value(0.003)}; invoke(t299784, NM(473), SITE(202454), t299785, uint32_t(4)); }); });
(void)({ const Value t299786 = p2_122325; ({ const Value t299787[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18402), Value(0.012)}; invoke(t299786, NM(117), SITE(202455), t299787, uint32_t(3)); }); });
(void)({ const Value t299788 = p2_122325; ({ const Value t299789[] = {TX(18403), TX(18146), Value(0.0)}; invoke(t299788, NM(473), SITE(202456), t299789, uint32_t(3)); }); });
if (truthy(wet7_122324)) {
{ double i_122326 = 0.0;
for (; (i_122326 < 9.0); (i_122326 = (i_122326 + 1.0))) {
{
double u_122327 = Jmod(num(({ double t299792 = (num(t_122323) * 0.35); add(Value(t299792), ({ const Value t299791[] = {Value(i_122326), Value(3.0)}; call(G.hash_268, undefined, t299791, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299793 = p2_122325; ({ const Value t299794[] = {Value(((-0.12) + (0.27 * num(({ const Value t299795[] = {Value(i_122326), Value(1.0)}; call(G.hash_268, undefined, t299795, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_122327))), Value(0.004), Value(0.009), TX(18404), Value(0.0)}; invoke(t299793, NM(472), SITE(202457), t299794, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 191298
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value p_122379 = c[0]; Value w_122380 = c[1]; Value h4_122381 = c[2]; 
(void)({ const Value t299882[] = {p_122379, w_122380, h4_122381, made(SHAPE(3190), {Value(0.42), listed({TX(18420), TX(18421)}), listed({TX(18422), TX(18423)}), TX(18424), TX(18425)})}; call(G.FAR15_6656, undefined, t299882, uint32_t(4)); });
return undefined;
}
// function 191651
Value w23161(const Call& c) { (void)c;     Value p2_122625 = c[0]; Value h4_122626 = c[1]; 
return ({ const Value t300502 = p2_122625; ({ const Value t300503[] = {add(element(h4_122626, 0.0), Value(0.09)), Value((num(element(h4_122626, 1.0)) - 0.06)), Value(function(w23162, "", 1, {}, 2))}; invoke(t300502, NM(638), SITE(202789), t300503, uint32_t(3)); }); });
}
// function 191799
Value w23189(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122719 = c[0]; 
(void)({ const Value t300741 = p2_122719; ({ const Value t300742[] = {TX(18565), TX(4033), G.INK22_6604, Value(0.003)}; invoke(t300741, NM(473), SITE(202903), t300742, uint32_t(4)); }); });
{ double i_122720 = 0.0;
for (; (i_122720 < 4.0); (i_122720 = (i_122720 + 1.0))) {
(void)({ const Value t300744 = p2_122719; ({ const Value t300745[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122720 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122720 * 0.022)))})}), TX(18566), Value(0.004)}; invoke(t300744, NM(117), SITE(202904), t300745, uint32_t(3)); }); });
} }
return undefined;
}
// function 191816
Value w23193(const Call& c) { Globals& G = *now_; (void)c;     Value p_122726 = c[0]; Value w_122727 = c[1]; Value h4_122728 = c[2]; 
(void)({ const Value t300754[] = {p_122726, w_122727, h4_122728, TX(18313), TX(18567)}; call(G.night10_6568, undefined, t300754, uint32_t(5)); });
for (Walk t300755(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t300755.next();) { const Value t300756 = listOf(t300755.now()); Value a2_122729 = element(t300756, 0.0); Value b_122730 = element(t300756, 1.0); Value r4_122731 = element(t300756, 2.0);
(void)({ const Value t300757 = p_122726; ({ const Value t300758[] = {a2_122729, Value((num(h4_122728) * num(b_122730))), r4_122731, TX(18568), Value(0.0)}; invoke(t300757, NM(171), SITE(202911), t300758, uint32_t(5)); }); });
}
return undefined;
}
// function 192934
Value w23403(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123396 = num(c.fn->held_()[0]); const Value q2_123391 = c.fn->held_()[1]; const Value t_123400 = c.fn->held_()[2];  Value p2_123411 = c[0]; 
double a2_123412 = (W9_123396 - 1.19); double b_123413 = (1.88 * num(({ const Value t302519 = get(({ Value t302518 = G.HOST2_6711; element(t302518, get(q2_123391, NM(104), SITE(204233))); }), NM(152), SITE(204234)); truthy(t302519) ? t302519 : Value(1.0); }))); double v_123414 = (0.04 * num(({ const Value t302520[] = {Value((num(t_123400) * 6.0))}; call(G.sin13_6690, undefined, t302520, uint32_t(1)); })));
(void)({ const Value t302521 = p2_123411; ({ const Value t302522[] = {listed({listed({Value(a2_123412), Value(b_123413)}), listed({Value(a2_123412), Value((b_123413 + 0.62))})}), TX(18025), Value(0.022)}; invoke(t302521, NM(117), SITE(204235), t302522, uint32_t(3)); }); });
{ double i_123415 = 0.0;
for (; (i_123415 < 12.0); (i_123415 = (i_123415 + 1.0))) {
{
double x_123416 = Jmod(i_123415, 4.0); double y_123417 = double(i32((i_123415 / 4.0)) | i32(0.0));
(void)({ const Value t302524 = p2_123411; ({ const Value t302525[] = {listed({listed({Value((a2_123412 - (0.12 * x_123416))), Value((((b_123413 + 0.6) - (y_123417 * 0.11)) + ((v_123414 * x_123416) * 0.3)))}), listed({Value((a2_123412 - (0.12 * (x_123416 + 1.0)))), Value((((b_123413 + 0.6) - (y_123417 * 0.11)) + ((v_123414 * (x_123416 + 1.0)) * 0.3)))}), listed({Value((a2_123412 - (0.12 * (x_123416 + 1.0)))), Value((((b_123413 + 0.49) - (y_123417 * 0.11)) + ((v_123414 * (x_123416 + 1.0)) * 0.3)))}), listed({Value((a2_123412 - (0.12 * x_123416))), Value((((b_123413 + 0.49) - (y_123417 * 0.11)) + ((v_123414 * x_123416) * 0.3)))})}), (truthy(Jmod((x_123416 + y_123417), 2.0)) ? TX(18821) : TX(6411)), Value(0.0)}; invoke(t302524, NM(124), SITE(204236), t302525, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 193863
Value w23590(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123812 = c[0]; 
return ({ const Value t304014 = self; ({ const Value t304015[] = {c2_123812}; invoke(t304014, NM(1502), SITE(205644), t304015, uint32_t(1)); }); });
}
// function 193923
Value w23619(const Call& c) { (void)c;   const Value main_123846 = c.fn->held_()[0]; const Value home2_123849 = c.fn->held_()[1];  Value c2_123870 = c[0]; 
return Value((!equal(c2_123870, main_123846) && !equal(c2_123870, home2_123849)));
}
// table 194003
Value w23663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123973 = c[0]; 
return made(SHAPE(3274), {TX(3963), listed({TX(3167)}), glue({TX(18673), ({ const Value t304453[] = {get(v_123973, NM(39), SITE(206085))}; call(G.h3_6751, undefined, t304453, uint32_t(1)); }), TX(2804), ({ const Value t304456 = ({ const Value t304454 = get(v_123973, NM(1671), SITE(206086)); ({ const Value t304455[] = {Value(function(w23664, "", 1, {}, 2))}; invoke(t304454, NM(16), SITE(206087), t304455, uint32_t(1)); }); }); ({ const Value t304457[] = {TX(2)}; invoke(t304456, NM(17), SITE(206088), t304457, uint32_t(1)); }); }), ({ const Value t304460 = ({ const Value t304458 = get(v_123973, NM(2186), SITE(206089)); ({ const Value t304459[] = {Value(function(w23666, "", 1, {self}, 2))}; invoke(t304458, NM(16), SITE(206090), t304459, uint32_t(1)); }); }); ({ const Value t304461[] = {TX(2)}; invoke(t304460, NM(17), SITE(206091), t304461, uint32_t(1)); }); })})});
}
// side 194089
Value w23692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_124026 = c[0]; 
double h4_124027 = 5.0;
for (Walk t304710(who3_124026); t304710.next();) { Value c2_124028 = t304710.now();
(void)(h4_124027 = double(u32(num(({ double t304713 = (h4_124027 * 31.0); add(Value(t304713), ({ const Value t304711 = c2_124028; ({ const Value t304712[] = {Value(0.0)}; invoke(t304711, NM(738), SITE(206322), t304712, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_124027, 7.0) - 3.0) / 9.0));
}
// function 194144
Value w23707(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124056 = c[0]; 
return ({ const Value t304790 = ({ const Value t304789 = ({ const Value t304788 = ({ Value t304787 = G.cars5_6770; element(t304787, get(c2_124056, NM(532), SITE(206379))); }); !truthy(t304788) ? t304788 : Value(less(get(c2_124056, NM(532), SITE(206380)), Value((-10.0)), 0)); }); !truthy(t304789) ? t304789 : Value(!truthy(get(c2_124056, NM(2161), SITE(206381)))); }); !truthy(t304790) ? t304790 : Value(!truthy(get(c2_124056, NM(2148), SITE(206382)))); });
}
// cols2 196134
Value w23945(const Call& c) { (void)c;     Value c2_124352 = restArgs(c, 0); 
return ({ const Value t306231 = ({ const Value t306229 = c2_124352; ({ const Value t306230[] = {Value(function(w23946, "", 1, {}, 2))}; invoke(t306229, NM(16), SITE(207751), t306230, uint32_t(1)); }); }); ({ const Value t306232[] = {TX(2)}; invoke(t306231, NM(17), SITE(207752), t306232, uint32_t(1)); }); });
}
// function 196187
Value w23974(const Call& c) { Globals& G = *now_; (void)c;     Value d_124405 = c[0]; 
return glue({TX(19400), get(d_124405, NM(80), SITE(207916)), TX(5155), (truthy(get(d_124405, NM(219), SITE(207917))) ? TX(2613) : TX(2)), TX(18625), ({ const Value t306408[] = {get(d_124405, NM(91), SITE(207918))}; call(G.esc3_7051, undefined, t306408, uint32_t(1)); }), TX(14815), (truthy(get(d_124405, NM(2085), SITE(207926))) ? ({ const Value t306409[] = {({ const Value t306414 = ({ Value t306411; t306411 = ({ const Value t306413 = ({ const Value t306412[] = {get(d_124405, NM(2085), SITE(207919))}; call(G.summary2_6746, undefined, t306412, uint32_t(1)); }); if (t306413.none()) goto L306410; get(t306413, NM(49), SITE(207920)); }); L306410: t306411; }); truthy(t306414) ? t306414 : TX(2); })}; call(G.esc3_7051, undefined, t306409, uint32_t(1)); }) : (truthy(get(d_124405, NM(219), SITE(207925))) ? TX(19401) : add(TX(19402), (truthy(get(d_124405, NM(81), SITE(207924))) ? ({ const Value t306416 = ({ const Value t306415[] = {get(d_124405, NM(81), SITE(207921))}; construct(global(NM(745), SITE(207922)), t306415, uint32_t(1)); }); ({ const Value t306417[] = {TX(1819), made(SHAPE(3288), {TX(19403), TX(14281)})}; invoke(t306416, NM(4520), SITE(207923), t306417, uint32_t(2)); }); }) : TX(5077))))), TX(18974)});
}
// padPart 196236
Value w24005(const Call& c) { (void)c;     const Value t306611 = listOf(c[0]); Value n3_124446 = element(t306611, 0.0); Value x_124447 = element(t306611, 1.0); Value y_124448 = element(t306611, 2.0); Value i_124449 = c[1]; Value side8_124450 = c[2]; 
Value c2_124451 = add(TX(74), n3_124446); bool r4_124452 = equal(side8_124450, TX(9)); double ly2_124453 = ((-229.0) + ((19.0 + (42.0 * num(i_124449))) * 1.875)); double ex_124454 = (r4_124452 ? 330.0 : 0.0); double bend4_124455 = (r4_124452 ? (312.0 - (num((less(i_124449, Value(3.0), 1) ? Value((7.0 - num(i_124449))) : i_124449)) * 5.0)) : (18.0 + (num((less(i_124449, Value(3.0), 1) ? Value((7.0 - num(i_124449))) : i_124449)) * 5.0)));
return glue({TX(19560), Value(ex_124454), TX(1), Value(ly2_124453), TX(67), Value(bend4_124455), TX(1), Value(ly2_124453), TX(67), x_124447, TX(1), y_124448, TX(19561), x_124447, TX(2986), y_124448, TX(19562)});
}
// function 196319
Value w24035(const Call& c) { (void)c;   const Value base11_124497 = c.fn->held_()[0];  const Value t306820 = listOf(c[0]); Value a2_124498 = element(t306820, 0.0); Value q2_124499 = element(t306820, 1.0); 
return Value(!equal(q2_124499, element(base11_124497, a2_124498)));
}
// function 196386
Value w24063(const Call& c) { Globals& G = *now_; (void)c;     Value k_124519 = c[0]; 
return Value(({ Value t306929 = element(get(G.S43_6792, NM(233), SITE(208371)), k_124519); equal(t306929, element(G.SPEED2_323, k_124519)); }));
}
// function 196430
Value w24074(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124528 = c.fn->held_()[0];   
if (truthy(({ const bool t307009 = !G.clicked_7099; !t307009 ? Value(t307009) : get(element(q2_124528, 0.0), NM(2017), SITE(208428)); }))) {
(void)({ const Value t307010 = element(q2_124528, 0.0); invoke(t307010, NM(4484), SITE(208429), nullptr, uint32_t(0)); });
}
return undefined;
}
// turn7 197487
Value w24226(const Call& c) { Globals& G = *now_; (void)c;     Value d_124707 = c[0]; 
if ((equal(get(G.S43_6792, NM(545), SITE(209167)), TX(2386)) && less(get(get(G.host4_6773, NM(219), SITE(209168)), NM(2543), SITE(209169)), Value(0.0), 1))) {
(void)({ const Value t307911[] = {TX(19793), TX(2), Value(3000.0)}; call(G.say4_8494, undefined, t307911, uint32_t(3)); });
} else {
(void)({ const Value t307912[] = {d_124707}; call(G.next2_6972, undefined, t307912, uint32_t(1)); });
}
return Value(true);
}
// function 198774
Value w24346(const Call& c) { (void)c;     Value w_124825 = c[0]; 
Value f3_124826 = ({ const Value t308432[] = {TX(19830), glue({TX(19831), ({ const Value t308433[] = {add(add(TX(19832), w_124825), TX(19833)), TX(13947)}; construct(global(NM(3575), SITE(209667)), t308433, uint32_t(2)); }), TX(22)}), made(SHAPE(3307), {w_124825})}; construct(global(NM(4544), SITE(209668)), t308432, uint32_t(3)); });
(void)({ const Value t308434 = get(global(NM(4543), SITE(209669)), NM(4447), SITE(209670)); ({ const Value t308435[] = {f3_124826}; invoke(t308434, NM(307), SITE(209671), t308435, uint32_t(1)); }); });
return ({ const Value t308436 = f3_124826; invoke(t308436, NM(834), SITE(209672), nullptr, uint32_t(0)); });
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w156, "carlines.js:78 function"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)f487, "germanyview.js:105 dyke"},
{(const void*)w491, "germanyview.js:107 function"},
{(const void*)w551, "alpsview.js:116 function"},
{(const void*)w593, "germanyland.js:128 function"},
{(const void*)w678, "road.js:161 function"},
{(const void*)f693, "road.js:19 has10"},
{(const void*)w790, "roadkit.js:58 function"},
{(const void*)f798, "gallery.js:13 build2"},
{(const void*)w832, "townfolk.js:46 function"},
{(const void*)w910, "roadcars.js:173 function"},
{(const void*)f921, "roadcount.js:33 often"},
{(const void*)f986, "figure.js:201 straw3"},
{(const void*)w1000, "figure.js:207 melon"},
{(const void*)f1130, "fauna.js:294 nk2"},
{(const void*)f1184, "roadyard.js:53 set8"},
{(const void*)w1216, "stationroom.js:97 function"},
{(const void*)w1234, "stationkinds.js:146 rect"},
{(const void*)f1251, "roadstop.js:32 boxes"},
{(const void*)w1291, "restplace.js:25 function"},
{(const void*)w1312, "restplace.js:47 function"},
{(const void*)g1359, "stationlocal.js:59 function"}, {(const void*)w1359, "stationlocal.js:59 function"},
{(const void*)w1398, "stationlocal.js:81 function"},
{(const void*)w1410, "stationlocal.js:92 function"},
{(const void*)w1524, "stationlocal.js:161 function"},
{(const void*)w1681, "stationwild.js:64 function"},
{(const void*)g1682, "stationwild.js:65 function"}, {(const void*)w1682, "stationwild.js:65 function"},
{(const void*)w1754, "stationrest.js:71 function"},
{(const void*)g1776, "stationmoonrest.js:17 function"}, {(const void*)w1776, "stationmoonrest.js:17 function"},
{(const void*)w1847, "stationmoon.js:16 function"},
{(const void*)g1854, "stationmoon.js:18 function"}, {(const void*)w1854, "stationmoon.js:18 function"},
{(const void*)w1880, "stationmoon.js:30 function"},
{(const void*)f1945, "africabeasts.js:93 leg3"},
{(const void*)f2028, "weather.js:228 forget"},
{(const void*)f2080, "crops.js:36 farCrop"},
{(const void*)w2109, "roadcut.js:46 function"},
{(const void*)f2180, "roadpaint.js:68 rim1"}, {(const void*)w2180, "roadpaint.js:68 rim1"},
{(const void*)w2420, "roadview.js:571 function"},
{(const void*)f2437, "roadview.js:589 lit8"}, {(const void*)w2437, "roadview.js:589 lit8"},
{(const void*)w2596, "roadview.js:201 function"},
{(const void*)w2676, "roadview.js:362 function"},
{(const void*)w2704, "roadview.js:842 function"},
{(const void*)f2761, "alpsland.js:51 long4"},
{(const void*)f2771, "alpsland.js:81 h4"},
{(const void*)w2885, "nevadaland.js:117 function"},
{(const void*)f3126, "asiaview.js:162 path4"},
{(const void*)f3285, "floridaview.js:71 done2"},
{(const void*)f3286, "floridaview.js:75 coastline"},
{(const void*)w3325, "floridaview.js:322 function"},
{(const void*)f3460, "mooncity.js:62 look3"},
{(const void*)w3505, "mooncity.js:111 function"},
{(const void*)f3732, "dreamview.js:52 el2"},
{(const void*)f3785, "japankit.js:156 till2"},
{(const void*)f3872, "japantokyo.js:146 screen3"},
{(const void*)f3884, "japantokyo.js:167 parking"},
{(const void*)w3938, "japantowns.js:16 function"},
{(const void*)f3947, "japantowns.js:28 machiya"},
{(const void*)f4074, "coarse.js:63 crops"},
{(const void*)w4187, "earth.js:86 function"},
{(const void*)f4232, "gorge.js:41 r4"}, {(const void*)w4232, "gorge.js:41 r4"},
{(const void*)f4347, "roofs.js:90 g"},
{(const void*)f4504, "mend.js:17 lines7"},
{(const void*)w4603, "form3.js:84 function"},
{(const void*)f4638, "form3.js:152 hw"},
{(const void*)w4670, "form3.js:133 function"},
{(const void*)f4747, "houses.js:32 col"},
{(const void*)w4754, "houses.js:36 at"},
{(const void*)f4791, "loose.js:31 blaze"},
{(const void*)w4824, "meet.js:10 sky"},
{(const void*)f4936, "lines.js:26 s2"},
{(const void*)w4944, "tokyo.js:26 draw"},
{(const void*)f4950, "tokyo.js:34 low9"}, {(const void*)w4950, "tokyo.js:34 low9"},
{(const void*)w5003, "scene.js:31 function"},
{(const void*)w5073, "solid.js:19 function"},
{(const void*)f5107, "solid.js:50 put_"},
{(const void*)w5134, "solid.js:69 function"},
{(const void*)w5193, "solid.js:98 function"},
{(const void*)w5223, "solid.js:135 function"},
{(const void*)w5289, "rows.js:10 function"},
{(const void*)w5319, "pools.js:20 function"},
{(const void*)w5381, "crash.js:135 pane9"},
{(const void*)f5534, "jpg.js:6 tree4"},
{(const void*)w5939, "career.js:851 function"},
{(const void*)w5954, "career.js:892 work"},
{(const void*)w5978, "career.js:929 function"},
{(const void*)w6057, "shoprudy.js:35 function"},
{(const void*)f6078, "shoprudy.js:43 frame3"},
{(const void*)w6178, "shopollie.js:69 function"},
{(const void*)w6209, "shopollie.js:132 function"},
{(const void*)w6316, "shophome.js:64 function"},
{(const void*)w6343, "shophome.js:116 function"},
{(const void*)w6428, "shopshed.js:208 fx"},
{(const void*)w6490, "shopshed.js:269 view"},
{(const void*)w6514, "shopshed.js:287 function"},
{(const void*)f6566, "shopacts.js:34 brakes"}, {(const void*)w6566, "shopacts.js:34 brakes"},
{(const void*)w6591, "shopacts.js:62 draw"},
{(const void*)w6687, "shopdeal.js:66 at"},
{(const void*)f6853, "main.js:223 set8"}, {(const void*)w6853, "main.js:223 set8"},
{(const void*)w6875, "main.js:525 function"},
{(const void*)f6897, "main.js:585 f3"}, {(const void*)w6897, "main.js:585 f3"},
{(const void*)w6923, "main.js:814 still"},
{(const void*)w6968, "draw.js:6 F"},
{(const void*)w6984, "draw.js:59 chip"},
{(const void*)w7223, "dials2.js:159 live"},
{(const void*)w7320, "dials2.js:393 back"},
{(const void*)w7342, "dials2.js:443 back"},
{(const void*)w7471, "dials.js:205 back"},
{(const void*)w7509, "dials.js:308 back"},
{(const void*)w7582, "dials.js:421 pos"},
{(const void*)w7611, "dials.js:452 live"},
{(const void*)w7614, "dials.js:455 back"},
{(const void*)w7778, "clocks.js:275 function"},
{(const void*)w7902, "roadshape.js:41 usual"},
{(const void*)w7970, "paint.js:82 function"},
{(const void*)w8055, "threewheel.js:38 function"},
{(const void*)w8109, "traffic.js:83 back"},
{(const void*)w8141, "traffic.js:141 lid"},
{(const void*)w8199, "traffic.js:263 function"},
{(const void*)w8264, "traffic.js:367 nose"},
{(const void*)w8409, "traffic.js:629 regolith"},
{(const void*)w8431, "traffic.js:654 face"},
{(const void*)f8496, "eight.js:344 k"},
{(const void*)f8519, "eight.js:578 knob2"},
{(const void*)w8559, "bones.js:5 len"},
{(const void*)w8571, "bones.js:22 FOOT"},
{(const void*)w8656, "carart.js:1469 headOf"},
{(const void*)w8667, "carart.js:1482 function"},
{(const void*)w8732, "young.js:32 redTurn"},
{(const void*)w8919, "icons.js:3 seg"},
{(const void*)w8937, "icons.js:26 knob"},
{(const void*)w8999, "tells.js:5 oil"},
{(const void*)w9065, "cars2.js:38 front"},
{(const void*)w9097, "cars2.js:355 front"},
{(const void*)w9454, "water.js:60 list"},
{(const void*)w9497, "germanyview.js:83 mirror4"},
{(const void*)w9587, "germanydom.js:56 function"},
{(const void*)w9644, "peoples.js:70 wearAt"},
{(const void*)w9651, "pumproofs.js:22 set2"},
{(const void*)w9848, "alpsview.js:146 sleigh"},
{(const void*)w9951, "germanysights.js:149 function"},
{(const void*)w9957, "germanysights.js:161 function"},
{(const void*)w9976, "germanyland.js:18 rhine"},
{(const void*)w9985, "germanyland.js:33 hops"},
{(const void*)w9989, "germanyland.js:41 saw"},
{(const void*)w10026, "germanyland.js:111 shade3"},
{(const void*)w10118, "germanylittles.js:78 adcolumn"},
{(const void*)w10214, "roadside.js:30 much"},
{(const void*)w10222, "roadside.js:46 function"},
{(const void*)w10433, "roadcars.js:82 bikes"},
{(const void*)w10571, "roadknown.js:11 pay"},
{(const void*)w10573, "roadsolid.js:17 partsOf"},
{(const void*)w10595, "roadroom.js:16 brave"},
{(const void*)w10627, "roadroom.js:68 function"},
{(const void*)w10648, "roadhand.js:51 out"},
{(const void*)w10775, "traffic.js:85 yields"},
{(const void*)w10921, "roadage.js:152 function"},
{(const void*)w11008, "figure.js:68 clap"},
{(const void*)w11043, "figure.js:103 catch"},
{(const void*)w11060, "figure.js:120 ride"},
{(const void*)w11180, "moonsuit.js:18 hx2"},
{(const void*)w11256, "stationkinds.js:129 function"},
{(const void*)w11304, "roadstop.js:134 beside8"},
{(const void*)g11466, "stationplays.js:112 function"}, {(const void*)w11466, "stationplays.js:112 function"},
{(const void*)g11476, "stationplays.js:117 function"}, {(const void*)w11476, "stationplays.js:117 function"},
{(const void*)g11484, "stationplays.js:123 function"}, {(const void*)w11484, "stationplays.js:123 function"},
{(const void*)w11490, "stationplays.js:127 function"},
{(const void*)w11508, "stationlife.js:17 hx4"},
{(const void*)w11690, "stationlife.js:256 tripod"},
{(const void*)w11754, "roadsky.js:47 startle"},
{(const void*)w11807, "shopwrecks.js:1 mesh"},
{(const void*)w11985, "clouds.js:191 paper"},
{(const void*)w12001, "weather.js:78 fits"},
{(const void*)w12014, "weather.js:105 name"},
{(const void*)w12127, "wild.js:146 function"},
{(const void*)w12137, "weatherview.js:30 W"},
{(const void*)f12155, "weatherview.js:83 track3"},
{(const void*)w12161, "weatherview.js:89 function"},
{(const void*)w12239, "shopthings.js:85 clutch"},
{(const void*)w12241, "shopthings.js:86 function"},
{(const void*)w12302, "shopwrecks.js:4 function"},
{(const void*)w12347, "shopwrecks.js:107 key"},
{(const void*)w12492, "roadview.js:60 gorgeAt"},
{(const void*)w12508, "roadview.js:99 height"},
{(const void*)w12623, "alpssights.js:100 function"},
{(const void*)w12651, "alpsvillage.js:19 lift"},
{(const void*)w12655, "alpsvillage.js:30 runOf"},
{(const void*)w12695, "alpsland.js:20 glacier"},
{(const void*)w12766, "alpslittles.js:4 snowy3"},
{(const void*)w12794, "alpslittles.js:49 cowfight"},
{(const void*)w12840, "alps.js:69 loads"},
{(const void*)w12860, "nevadaview.js:14 lines"},
{(const void*)w12904, "nevadaview.js:145 cars"},
{(const void*)w13123, "nevadacanyon.js:10 dip"},
{(const void*)w13133, "nevadathird.js:4 dusk4"},
{(const void*)w13162, "nevadasights.js:21 liner"},
{(const void*)f13202, "nevadasights.js:62 h0"},
{(const void*)w13213, "nevadasights.js:75 function"},
{(const void*)w13223, "nevadasights.js:86 houseboats"},
{(const void*)w13236, "nevadasights.js:102 huntlodge"},
{(const void*)w13450, "nevadacity.js:6 atRoad"},
{(const void*)w13527, "nevada.js:47 species"},
{(const void*)w13561, "africaplants.js:27 tuft2"},
{(const void*)w13749, "africaview.js:34 function"},
{(const void*)w13948, "asiaview.js:45 bamboo"},
{(const void*)w13970, "asiaview.js:65 palm"},
{(const void*)w13978, "asiaview.js:65 reed"},
{(const void*)w13997, "asiaview.js:215 hat2"},
{(const void*)w14001, "asiaview.js:220 plant4"},
{(const void*)f14166, "asiaplaces.js:182 gable"},
{(const void*)w14243, "africaplaces.js:22 bay"},
{(const void*)w14273, "africaplaces.js:138 function"},
{(const void*)w14386, "africa.js:56 function"},
{(const void*)w14389, "africa.js:62 dry"},
{(const void*)w14398, "africa.js:92 species"},
{(const void*)w14532, "asia.js:74 species"},
{(const void*)w14578, "floridaview.js:30 seagrape"},
{(const void*)w14590, "floridaview.js:113 function"},
{(const void*)f14607, "floridaview.js:154 q2"},
{(const void*)w14618, "floridaview.js:170 marina"},
{(const void*)w14673, "floridaview.js:236 dolphins"},
{(const void*)w14675, "floridaview.js:240 icecream"},
{(const void*)w14718, "floridaview.js:282 function"},
{(const void*)w14900, "floridaplaces.js:272 castnet"},
{(const void*)w15004, "florida.js:88 species"},
{(const void*)w15032, "moonlock.js:24 ends3"},
{(const void*)w15100, "moonstamp.js:64 stack"},
{(const void*)w15151, "moontown.js:53 line"},
{(const void*)w15180, "moontown.js:85 swing"},
{(const void*)w15191, "moontown.js:98 class"},
{(const void*)w15321, "moonlockview.js:35 sum2"},
{(const void*)f15351, "moonsights.js:10 arc2"},
{(const void*)w15402, "moonrest.js:7 glowAt"},
{(const void*)w15464, "dreamview.js:145 function"},
{(const void*)w15578, "japankit.js:116 grow2"},
{(const void*)w15581, "japankit.js:116 function"},
{(const void*)w15692, "japanplaces.js:36 dam"},
{(const void*)w15791, "japanlittles.js:52 jizo"},
{(const void*)w15887, "japanlittles.js:145 snowman"},
{(const void*)w15892, "japanlittles.js:150 tunercars"},
{(const void*)w15943, "japan.js:21 knolls2"},
{(const void*)w16024, "stamps.js:22 run_"},
{(const void*)w16049, "stamps.js:56 one"},
{(const void*)w16052, "stamps.js:59 function"},
{(const void*)w16066, "stamps.js:79 function"},
{(const void*)w16093, "earth.js:50 A_"},
{(const void*)w16108, "gorge.js:36 kindAt2"},
{(const void*)w16183, "roofs.js:127 function"},
{(const void*)w16223, "rails.js:68 metro"},
{(const void*)w16291, "sites.js:64 horn"},
{(const void*)w16304, "sites.js:78 ball"},
{(const void*)w16334, "sites.js:127 blocks"},
{(const void*)w16359, "sites.js:146 bricks"},
{(const void*)w16367, "sites.js:155 rope2"},
{(const void*)w16445, "stop.js:15 flat"},
{(const void*)w16463, "close.js:7 constructor"},
{(const void*)w16465, "close.js:13 shade"},
{(const void*)w16586, "moon.js:108 own"},
{(const void*)f16624, "moon.js:131 e"},
{(const void*)w16844, "lineup.js:5 mix9"},
{(const void*)w16943, "scene.js:48 now"},
{(const void*)w16947, "scene.js:54 left_"},
{(const void*)f17057, "scene.js:210 cut3"},
{(const void*)w17087, "scene.js:232 function"},
{(const void*)f17089, "scene.js:233 o"},
{(const void*)w17103, "scene.js:242 function"},
{(const void*)w17199, "scene.js:356 function"},
{(const void*)w17334, "pen.js:30 g"},
{(const void*)w17375, "out.js:6 dot3"},
{(const void*)w17418, "out.js:54 function"},
{(const void*)w17438, "maker.js:6 mesh"},
{(const void*)w17550, "moonview.js:56 function"},
{(const void*)w17653, "others.js:73 pair"},
{(const void*)w17726, "view.js:41 draw"},
{(const void*)w17821, "cab.js:9 upright3"},
{(const void*)w17837, "cab.js:26 lights"},
{(const void*)w17852, "cab.js:61 lowest"},
{(const void*)w18026, "scene.js:385 function"},
{(const void*)w18309, "garage.js:39 function"},
{(const void*)f18318, "garage.js:50 set8"},
{(const void*)w18353, "rival.js:3 at15"},
{(const void*)w18461, "rivals.js:89 roll"},
{(const void*)w18475, "courses.js:41 function"},
{(const void*)w18627, "crowd.js:260 function"},
{(const void*)g18646, "crowd.js:288 loop"}, {(const void*)w18646, "crowd.js:288 loop"},
{(const void*)w18682, "surroundlife.js:32 function"},
{(const void*)w18775, "surroundlife.js:130 function"},
{(const void*)w18829, "surroundlife.js:187 function"},
{(const void*)w18839, "surroundlife.js:197 function"},
{(const void*)w18849, "surroundlife.js:202 function"},
{(const void*)w18908, "surround.js:59 function"},
{(const void*)w18930, "surround.js:82 function"},
{(const void*)w18941, "surround.js:94 function"},
{(const void*)w19097, "surround.js:286 function"},
{(const void*)f19245, "radio.js:53 side8"},
{(const void*)w19256, "announcer.js:29 names"},
{(const void*)w19263, "announcer.js:39 function"},
{(const void*)w19370, "stage.js:35 function"},
{(const void*)w19375, "stage.js:58 boots"},
{(const void*)w19376, "stage.js:60 function"},
{(const void*)w19456, "venue.js:54 heading"},
{(const void*)w19510, "venue.js:127 function"},
{(const void*)w19516, "venue.js:128 function"},
{(const void*)f19616, "roaddock.js:56 to2"},
{(const void*)w19792, "tour.js:104 guests"},
{(const void*)f19865, "tour.js:290 W0"},
{(const void*)w19874, "tour.js:297 function"},
{(const void*)w19876, "tour.js:299 function"},
{(const void*)w19956, "hello.js:55 put"},
{(const void*)w20014, "pad.js:82 rumble"},
{(const void*)w20051, "fed.js:22 rpm"},
{(const void*)w20178, "story.js:141 lines"},
{(const void*)w20257, "story.js:281 none"},
{(const void*)w20307, "story.js:366 tease"},
{(const void*)w20412, "career.js:14 function"},
{(const void*)w20418, "career.js:21 pick4"},
{(const void*)w20475, "career.js:215 forNew"},
{(const void*)w20514, "career.js:289 function"},
{(const void*)w20561, "career.js:409 function"},
{(const void*)w20573, "career.js:434 shownPace"},
{(const void*)w20591, "career.js:487 title"},
{(const void*)w20703, "career.js:565 advertise"},
{(const void*)w20722, "career.js:588 drove"},
{(const void*)w20765, "career.js:640 winter"},
{(const void*)w20787, "career.js:667 skyAt"},
{(const void*)w20858, "career.js:970 function"},
{(const void*)w21067, "careerrun.js:110 title"},
{(const void*)w21198, "shopway.js:13 strokes2"},
{(const void*)w21212, "shopway.js:28 function"},
{(const void*)w21226, "shopollie.js:1 cat"},
{(const void*)w21245, "shopollie.js:1 weeks"},
{(const void*)w21314, "shopollie.js:104 function"},
{(const void*)w21319, "shopollie.js:107 function"},
{(const void*)w21412, "shopollie.js:192 function"},
{(const void*)w21615, "shophome.js:139 function"},
{(const void*)w21659, "shopshed.js:52 function"},
{(const void*)w21711, "shopshed.js:102 function"},
{(const void*)w21793, "shopacts.js:170 mix"},
{(const void*)w21963, "shopsound.js:18 function"},
{(const void*)w21983, "shopsound.js:33 function"},
{(const void*)w22060, "shop.js:67 layout"},
{(const void*)w22169, "shopdeal.js:38 function"},
{(const void*)w22184, "shopdeal.js:54 function"},
{(const void*)w22230, "shopbig.js:57 function"},
{(const void*)w22244, "shopfilm.js:19 clamp58"},
{(const void*)w22337, "firstplaces.js:117 posts"},
{(const void*)w22371, "firstplaces.js:162 function"},
{(const void*)w22390, "firstevening.js:42 still"},
{(const void*)w22405, "firstevening.js:66 step"},
{(const void*)w22481, "firstevening.js:185 paper"},
{(const void*)w22508, "tin.js:44 begin"},
{(const void*)w22577, "lastweek.js:54 function"},
{(const void*)w22699, "weekcard.js:121 pcar"},
{(const void*)w22749, "weekcard.js:151 function"},
{(const void*)w22808, "weekcard.js:191 function"},
{(const void*)w22818, "weekcard.js:200 function"},
{(const void*)w22913, "storyart.js:90 kitchen"},
{(const void*)w22956, "storyart.js:106 mick"},
{(const void*)w23066, "storyart.js:167 function"},
{(const void*)w23085, "storyart.js:178 function"},
{(const void*)w23161, "storyart.js:205 function"},
{(const void*)w23189, "storyart.js:214 function"},
{(const void*)w23193, "storyart.js:215 function"},
{(const void*)w23403, "roadcards.js:73 function"},
{(const void*)w23590, "careerview.js:193 function"},
{(const void*)w23619, "careerview.js:216 function"},
{(const void*)w23663, "careerview.js:265 table"},
{(const void*)w23692, "storyvoice.js:19 side"},
{(const void*)w23707, "main.js:21 function"},
{(const void*)w23945, "main.js:394 cols2"},
{(const void*)w23974, "main.js:416 function"},
{(const void*)w24005, "main.js:435 padPart"},
{(const void*)w24035, "main.js:460 function"},
{(const void*)w24063, "main.js:473 function"},
{(const void*)w24074, "main.js:483 function"},
{(const void*)w24226, "main.js:629 turn7"},
{(const void*)w24346, "makerwork.js:6 function"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
