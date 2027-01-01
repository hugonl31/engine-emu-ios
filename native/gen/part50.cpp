#include "game.hpp"
// there2 9153
Value f18(Value x_8660, Value y_8661, Box* y02_8650, Value leafy_8646) { 
return ({ const bool t377 = less(y_8661, y02_8650->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8646; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8660, y_8661}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// sprig 9161
Value f23(Value x_8675, Value y_8676, double w_8677, double u_8678) { 
return listed({listed({Value((num(x_8675) - (w_8677 * 0.5))), y_8676}), listed({Value((num(x_8675) - (w_8677 * 0.8))), add(y_8676, Value((u_8678 * 0.8)))}), listed({Value((num(x_8675) - (w_8677 * 0.1))), add(y_8676, Value((u_8678 * 0.55)))}), listed({add(x_8675, Value((w_8677 * 0.1))), add(y_8676, Value(u_8678))}), listed({add(x_8675, Value((w_8677 * 0.45))), add(y_8676, Value((u_8678 * 0.5)))}), listed({add(x_8675, Value((w_8677 * 0.9))), add(y_8676, Value((u_8678 * 0.75)))}), listed({add(x_8675, Value((w_8677 * 0.45))), y_8676})});
}
// glass 11379
Value f86(Value P15_9255, Value d_9256, Value y02_9257, Value y12_9258, Value f3_9259) { Globals& G = *now_; if (missing(f3_9259)) f3_9259 = Value(1.6); 
(void)({ const Value t939 = P15_9255; ({ const Value t940[] = {d_9256, Value((2.0 * num(f3_9259))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9255; ({ const Value t942[] = {d_9256, y02_9257, y12_9258, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// function 19259
Value w167(const Call& c) { (void)c;     Value a2_9686 = c[0]; Value b_9687 = c[1]; 
return Value((num(a2_9686) - num(b_9687)));
}
// function 19941
Value w219(const Call& c) { (void)c;     Value v_10168 = c[0]; 
return Value((-num(v_10168)));
}
// function 20230
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10215 = c.fn->held_()[0]; const Value d_10214 = c.fn->held_()[1]; const Value tubes2_10217 = c.fn->held_()[2]; const Value tips_10216 = c.fn->held_()[3];  Value t_10227 = c[0]; Value n3_10228 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10215, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10228}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10229 = ({ const Value t3098[] = {t_10227}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10227}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10227; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10247 = element(t3107, 0.0); Value y_10248 = element(t3107, 1.0); Value w_10249 = element(t3107, 2.0); Value h4_10250 = element(t3107, 3.0);
(void)(l_10229 = listed({listed({Value((num(x_10247) - (num(w_10249) / 2.0))), Value((num(y_10248) - (num(h4_10250) / 2.0)))}), listed({add(x_10247, Value((num(w_10249) / 2.0))), Value((num(y_10248) - (num(h4_10250) / 2.0)))}), listed({add(x_10247, Value((num(w_10249) / 2.0))), add(y_10248, Value((num(h4_10250) / 2.0)))}), listed({Value((num(x_10247) - (num(w_10249) / 2.0))), add(y_10248, Value((num(h4_10250) / 2.0)))})}));
}
}
if (less(lengthOf(l_10229, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10230 = ({ const Value t3108 = l_10229; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10231 = ({ const Value t3110 = l_10229; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10232 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10230); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10233 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10230); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10234 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10231); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10235 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10231); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10233 - x02_10232) > 60.0) || ((y12_10235 - y02_10234) > 13.0)) || (y12_10235 > 45.0)) || !truthy(({ const Value t3120 = get(d_10214, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10232), Value(x12_10233), Value(y02_10234), Value(y12_10235)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10215; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10228}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10236 = ({ Value t3128 = ({ const Value t3126 = X_10230; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10229, SITE(1516)))); }); double my_10237 = ({ Value t3131 = ({ const Value t3129 = Y_10231; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10229, SITE(1518)))); });
double sx_10238 = 0.0; double sy_10239 = 0.0;
for (Walk t3132(l_10229); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10259 = element(t3133, 0.0); Value y_10260 = element(t3133, 1.0);
{
(void)(sx_10238 = ({ double t3134 = sx_10238; (t3134 + Jpow((num(x_10259) - mx_10236), 2.0)); }));
(void)(sy_10239 = ({ double t3136 = sy_10239; (t3136 + ({ double t3135 = (num(x_10259) - mx_10236); (t3135 * (num(y_10260) - my_10237)); })); }));
}
}
double lean6_10240 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10238) ? ({ double t3137 = sy_10239; (t3137 / sx_10238); }) : 0.0))); double k_10241 = (1.0 / Jhypot(1.0, lean6_10240)); double nx_10242 = ((-lean6_10240) * k_10241); double ny_10243 = k_10241;
double lo_10244 = 1000000000.0; double hi_10245 = (-1000000000.0);
for (Walk t3138(l_10229); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10261 = element(t3139, 0.0); Value y_10262 = element(t3139, 1.0);
{
double v_10263 = ({ double t3140 = ((num(x_10261) - mx_10236) * nx_10242); (t3140 + ((num(y_10262) - my_10237) * ny_10243)); });
(void)(lo_10244 = Jmin(lo_10244, v_10263));
(void)(hi_10245 = Jmax(hi_10245, v_10263));
}
}
double yc_10246 = (my_10237 + ((x12_10233 - mx_10236) * lean6_10240));
(void)({ const Value t3141 = tubes2_10217; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10245; (t3143 - lo_10244); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10233), Value(yc_10246)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10233))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10216; ({ const Value t3147[] = {made(SHAPE(29), {t_10227, Value(mx_10236), Value(my_10237), Value(nx_10242), Value(ny_10243), Value(lo_10244), Value(hi_10245), Value(x02_10232), Value(x12_10233)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// function 23956
Value w300(const Call& c) { (void)c;     Value w_10721 = c[0]; 
return f272(get(w_10721, NM(22), SITE(2095)));
}
// hatOf 24106
Value f312(Value P15_10739, Value tone3_10740, Value d_10729) { Globals& G = *now_; 
return (truthy(P15_10739) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10729, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10740, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10729, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// wheels2 25142
Value f353(Value a2_10728, Value wheel6_10789, Value P15_10739, Value lv_10735, Value d_10729, Value o_10727, Value ctx_10722, Value base11_10750, double fin_10736) { 
(void)({ const Value t5667 = get(a2_10728, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10789}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10739) || !truthy(lv_10735)); t5669 ? Value(t5669) : get(a2_10728, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10729, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10728, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10727, ctx_10722, base11_10750, Value(fin_10736)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// limb4 38024
Value f404(Value p_11445, double w_11446, Value col_11447, Value L5_11431) { 
return ({ const Value t6160 = L5_11431; ({ const Value t6161[] = {listed({Value(0.0), p_11445, Value(w_11446), col_11447})}; invoke(t6160, NM(2), SITE(3823), t6161, uint32_t(1)); }); });
}
// function 40957
Value w550(const Call& c) { (void)c;     Value R6_12562 = c[0]; 
return Value((truthy(get(R6_12562, NM(90), SITE(4991))) ? 1.0 : 0.0));
}
// near15 48481
Value f659(double a2_13418, double b_13419, Value d_13373) { 
return ({ const Value t9894 = d_13373; ({ const Value t9895[] = {Value(a2_13418), Value(b_13419)}; invoke(t9894, NM(664), SITE(6141), t9895, uint32_t(2)); }); });
}
// sweep 48484
Value w661(const Call& c) { (void)c;   const Value F6_13378 = c.fn->held_()[0]; const Value d_13373 = c.fn->held_()[1]; Box* side8_13384 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13382 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13381 = num(c.fn->held_()[4]); Box* over25_13385 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13379 = c.fn->held_()[6]; Box* psi_13383 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13374 = c.fn->held_()[8]; const Value turn8_13375 = c.fn->held_()[9]; const Value calm2_13380 = c.fn->held_()[10];   
(void)({ double t9900 = ({ Value t9899 = f659(0.72, 1.0, d_13373); (num(t9899) * num(get(F6_13378, NM(320), SITE(6143)))); }); f657(t9900, f659(0.42, 0.8, d_13373), 0.0, F6_13378, side8_13384, d_13373, x_13382, stop2_13381, over25_13385, arcs_13379, psi_13383, L5_13374, turn8_13375, calm2_13380); });
(void)f660(get(F6_13378, NM(359), SITE(6144)), d_13373, x_13382);
return undefined;
}
// function 49106
Value w806(const Call& c) { (void)c;     Value R6_14047 = c[0]; 
return Value((truthy(get(R6_14047, NM(724), SITE(6915))) ? 1.0 : 0.0));
}
// alone 56861
Value f941(Value f4_15241, Box* few2_15188, Value got_15189, Value c2_15162, bool big4_15175, double w_15169, Value line10_15172) { 
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
bool k2_15242 = truthy(few2_15188->v);
(void)(few2_15188->v = Value(false));
(void)call(f4_15241, undefined, nullptr, uint32_t(0));
(void)(few2_15188->v = Value(k2_15242));
return undefined;
}
// broom 57421
Value w992(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ Value t13996 = listed({listed({Value((num(x_15338) - 0.06)), add(y_15339, Value(0.5))}), listed({add(x_15338, Value(0.16)), Value(0.06)})}); f964(t13996, 0.03, ({ const Value t13995[] = {TX(826)}; call(tint4_15330, undefined, t13995, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t13997[] = {listed({listed({add(x_15338, Value(0.1)), Value(0.12)}), listed({add(x_15338, Value(0.2)), Value(0.12)}), listed({add(x_15338, Value(0.3)), Value(0.0)}), listed({add(x_15338, Value(0.06)), Value(0.0)})}), ({ const Value t13998[] = {TX(827)}; call(tint4_15330, undefined, t13998, uint32_t(1)); })}; call(area6_15333, undefined, t13997, uint32_t(2)); });
return undefined;
}
// shovel 57425
Value w993(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ Value t14000 = listed({listed({Value((num(x_15338) - 0.06)), add(y_15339, Value(0.5))}), listed({add(x_15338, Value(0.18)), Value(0.22)})}); f964(t14000, 0.032, ({ const Value t13999[] = {TX(826)}; call(tint4_15330, undefined, t13999, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14001[] = {listed({listed({add(x_15338, Value(0.1)), Value(0.24)}), listed({add(x_15338, Value(0.25)), Value(0.26)}), listed({add(x_15338, Value(0.29)), Value(0.06)}), listed({add(x_15338, Value(0.2)), Value(0.0)}), listed({add(x_15338, Value(0.11)), Value(0.05)})}), ({ const Value t14002[] = {TX(520)}; call(tint4_15330, undefined, t14002, uint32_t(1)); })}; call(area6_15333, undefined, t14001, uint32_t(2)); });
return undefined;
}
// hose 57438
Value w997(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value w_15328 = c.fn->held_()[4]; const Value time_15337 = c.fn->held_()[5]; const Value line10_15331 = c.fn->held_()[6];   
(void)({ Value t14015 = listed({listed({Value((num(x_15338) - 0.4)), Value(0.02)}), listed({Value((num(x_15338) - 0.2)), Value((num(y_15339) - 0.4))}), listed({x_15338, y_15339}), listed({add(x_15338, Value(0.1)), add(y_15339, Value(0.04))})}); f964(t14015, 0.035, ({ const Value t14014[] = {TX(831)}; call(tint4_15330, undefined, t14014, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14017 = ({ const Value t14016[] = {TX(805)}; call(tint4_15330, undefined, t14016, uint32_t(1)); }); set(c2_15327, NM(289), t14017, SITE(9119)); t14017; });
(void)({ const Value t14019 = ({ const Value t14018[] = {Value(0.02), Value((0.9 * num(w_15328)))}; call(G.max3_1845, undefined, t14018, uint32_t(2)); }); set(c2_15327, NM(290), t14019, SITE(9120)); t14019; });
(void)({ const Value t14020 = c2_15327; invoke(t14020, NM(119), SITE(9121), nullptr, uint32_t(0)); });
{ double i_15373 = 0.0;
for (; (i_15373 < 6.0); (i_15373 = (i_15373 + 1.0))) {
{
Value u_15374 = f417(time_15337, 2.2, i_15373, Value(6.0), undefined); Value X_15375 = ({ Value t14022 = add(x_15338, Value(0.12)); add(t14022, Value((num(u_15374) * 1.3))); }); double Y_15376 = ({ Value t14024 = ({ Value t14023 = add(y_15339, Value(0.05)); add(t14023, Value((num(u_15374) * 0.25))); }); (num(t14024) - ((num(u_15374) * num(u_15374)) * 0.8)); });
(void)({ const Value t14025 = c2_15327; ({ const Value t14026[] = {X_15375, Value(Y_15376)}; invoke(t14025, NM(326), SITE(9122), t14026, uint32_t(2)); }); });
(void)({ const Value t14027 = c2_15327; ({ const Value t14028[] = {add(X_15375, Value(0.1)), Value((Y_15376 - 0.02))}; invoke(t14027, NM(276), SITE(9123), t14028, uint32_t(2)); }); });
}
} }
(void)({ const Value t14029 = c2_15327; invoke(t14029, NM(291), SITE(9124), nullptr, uint32_t(0)); });
return undefined;
}
// tyre 57663
Value w1056(const Call& c) { (void)c;   const Value disc2_15334 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3];   
(void)({ const Value t14292[] = {add(x_15338, Value(0.06)), Value((num(y_15339) - 0.1)), Value(0.31), ({ const Value t14293[] = {TX(892)}; call(tint4_15330, undefined, t14293, uint32_t(1)); })}; call(disc2_15334, undefined, t14292, uint32_t(4)); });
(void)({ const Value t14294[] = {add(x_15338, Value(0.06)), Value((num(y_15339) - 0.1)), Value(0.16), ({ const Value t14295[] = {TX(520)}; call(tint4_15330, undefined, t14295, uint32_t(1)); }), Value(false)}; call(disc2_15334, undefined, t14294, uint32_t(5)); });
return undefined;
}
// function 58293
Value w1075(const Call& c) { (void)c;     Value l_15637 = c[0]; 
return get(l_15637, NM(57), SITE(9619));
}
// fill 59646
Value w1117(const Call& c) { (void)c;   Box* c2_15958 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_15977 = c[0]; 
(void)({ const Value t16660 = col_15977; set(c2_15958->v, NM(27), t16660, SITE(10588)); t16660; });
(void)({ const Value t16661 = c2_15958->v; invoke(t16661, NM(204), SITE(10589), nullptr, uint32_t(0)); });
return undefined;
}
// run9 63283
Value f1274(Value z_17084, double al_17085, double w_17086, Value c2_17044, double n3_17057, Value XS_17056, Value css12_17046, Value mark3_17063, Value PX_17049, Value PY_17050, Value world_17045) { 
(void)({ const Value t19630 = c2_17044; invoke(t19630, NM(119), SITE(12501), nullptr, uint32_t(0)); });
{ double q2_17087 = 0.0;
for (; (q2_17087 <= n3_17057); (q2_17087 = (q2_17087 + 1.0))) {
{
Value X_17088 = element(XS_17056, q2_17087);
(void)({ const Value t19632 = c2_17044; const Value t19633 = element(t19632, (truthy(q2_17087) ? TX(257) : TX(258))); ({ Arr* t19634 = array(1); spread(t19634, f1269(X_17088, ({ const Value t19635[] = {X_17088}; call(z_17084, undefined, t19635, uint32_t(1)); }), PX_17049, PY_17050, world_17045)); const Value t19634r = call(t19633, t19632, t19634->a, uint32_t(t19634->n)); keep(t19634); t19634r; }); });
}
} }
(void)({ const Value t19637 = ({ const Value t19636[] = {mark3_17063, Value(al_17085)}; call(css12_17046, undefined, t19636, uint32_t(2)); }); set(c2_17044, NM(289), t19637, SITE(12502)); t19637; });
(void)({ const double t19638 = w_17086; set(c2_17044, NM(290), Value(t19638), SITE(12503)); t19638; });
(void)({ const Value t19639 = c2_17044; invoke(t19639, NM(291), SITE(12504), nullptr, uint32_t(0)); });
return undefined;
}
// function 64101
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17440 = c[0]; 
Value L5_17441 = listed({listed({TX(1200), TX(1200)}), listed({TX(1073), TX(1073)}), listed({TX(1422), TX(1422)})}); Value l_17442 = ({ const Value t20946[] = {S44_17440, Value(function(w1375, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t20946, uint32_t(3)); });
(void)({ const Value t20947 = l_17442; ({ const Value t20948[] = {Value(function(w1376, "", 2, {L5_17441}, 2))}; invoke(t20947, NM(21), SITE(13233), t20948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20949 = S44_17440; ({ Arr* t20950 = array(1); spread(t20950, ({ const Value t20951 = l_17442; ({ const Value t20952[] = {Value(function(w1377, "", 2, {S44_17440}, 2))}; invoke(t20951, NM(16), SITE(13234), t20952, uint32_t(1)); }); })); const Value t20950r = invoke(t20949, NM(292), SITE(13235), t20950->a, uint32_t(t20950->n)); keep(t20950); t20950r; }); })});
(void)({ const Value t20953 = l_17442; ({ const Value t20954[] = {Value(function(w1378, "", 2, {L5_17441}, 2))}; invoke(t20953, NM(21), SITE(13236), t20954, uint32_t(1)); }); });
Value o_17443 = ({ const Value t20955 = S44_17440; ({ const Value t20956[] = {TX(1423), element(l_17442, 1.0), Value((-12.0))}; invoke(t20955, NM(1144), SITE(13237), t20956, uint32_t(3)); }); }); Value c2_17444 = Value(array());
{ Box* i_17452 = box(Value(0.0));
for (bool t20957 = false;; t20957 = true) { if (t20957) { i_17452 = box(i_17452->v); (i_17452->v = Value((num(i_17452->v) + 1.0)));
 } if (!less(i_17452->v, Value(4.0), 0)) break;
(void)({ const Value t20958 = c2_17444; ({ const Value t20959[] = {({ const Value t20960 = S44_17440; ({ const Value t20961[] = {({ const Value t20962 = Value(function(w1379, "", 0, {S44_17440, Value(reinterpret_cast<uint64_t>(i_17452), 0)}, 0)); call(t20962, undefined, nullptr, uint32_t(0)); })}; invoke(t20960, NM(453), SITE(13238), t20961, uint32_t(1)); }); })}; invoke(t20958, NM(2), SITE(13239), t20959, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t20963 = S44_17440; ({ const Value t20964[] = {({ const Value t20965 = S44_17440; ({ const Value t20966[] = {Value(40.0), Value(55.0)}; invoke(t20965, NM(126), SITE(13240), t20966, uint32_t(2)); }); })}; invoke(t20963, NM(1069), SITE(13241), t20964, uint32_t(1)); }); })});
(void)call(o_17443, undefined, nullptr, uint32_t(0));
(void)({ const Value t20967 = S44_17440; ({ const Value t20968[] = {TX(1236), Value((-14.0)), element(l_17442, 0.0)}; invoke(t20967, NM(1113), SITE(13242), t20968, uint32_t(3)); }); });
(void)({ const Value t20969 = l_17442; ({ const Value t20970[] = {Value(function(w1380, "", 1, {}, 2))}; invoke(t20969, NM(21), SITE(13243), t20970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20971 = S44_17440; ({ Arr* t20972 = array(1); spread(t20972, ({ const Value t20973 = l_17442; ({ const Value t20974[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20973, NM(16), SITE(13244), t20974, uint32_t(1)); }); })); const Value t20972r = invoke(t20971, NM(292), SITE(13245), t20972->a, uint32_t(t20972->n)); keep(t20972); t20972r; }); })});
(void)(co_await Each{({ const Value t20975 = S44_17440; ({ const Value t20976[] = {Value(function(w1382, "", 0, {c2_17444}, 2)), Value(40.0)}; invoke(t20975, NM(1142), SITE(13246), t20976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20977 = S44_17440; ({ Arr* t20978 = array(1); spread(t20978, ({ const Value t20979 = l_17442; ({ const Value t20980[] = {Value(function(w1384, "", 1, {}, 2))}; invoke(t20979, NM(16), SITE(13247), t20980, uint32_t(1)); }); })); const Value t20978r = invoke(t20977, NM(292), SITE(13248), t20978->a, uint32_t(t20978->n)); keep(t20978); t20978r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 64193
Value w1389(const Call& c) { (void)c;     Value N8_17472 = c[0]; 
return Value(less(get(N8_17472, NM(578), SITE(13351)), Value(8.0), 1));
}
// function 64317
Value w1411(const Call& c) { (void)c;     Value S44_17511 = c[0]; 
return ({ Obj* t21413 = object(5); copyInto(t21413, ({ const Value t21414 = S44_17511; ({ const Value t21415[] = {TX(1165)}; invoke(t21414, NM(425), SITE(13544), t21415, uint32_t(1)); }); })); t21413->put(NM(462), Value(1.0)); t21413->put(NM(466), Value(1.0)); t21413->put(NM(282), Value((truthy(({ const Value t21416 = S44_17511; ({ const Value t21417[] = {Value(0.5)}; invoke(t21416, NM(124), SITE(13545), t21417, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21413->put(NM(283), TX(1456)); Value{t21413}; });
}
// function 64764
static Sleeper g1492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17678 = c.fn->held_()[0]; const Value v_17675 = c.fn->held_()[1]; Box* i_17677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17674 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22391 = a2_17678; ({ const Value t22392[] = {Value(({ double t22393 = (num(get(v_17675, NM(7), SITE(14244))) - 2.6); (t22393 + (num(i_17677->v) * 1.05)); })), Value((num(get(v_17675, NM(271), SITE(14245))) - 0.1))}; invoke(t22391, NM(1127), SITE(14246), t22392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22394 = a2_17678; ({ const Value t22395[] = {({ const Value t22396 = S44_17674; ({ const Value t22397[] = {TX(1178), TX(1507), TX(498), TX(497)}; invoke(t22396, NM(1128), SITE(14247), t22397, uint32_t(4)); }); }), ({ const Value t22398 = S44_17674; ({ const Value t22399[] = {Value(6.0), Value(10.0)}; invoke(t22398, NM(126), SITE(14248), t22399, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22394, NM(1131), SITE(14249), t22395, uint32_t(3)); }); })});
if ((Jmod(num(i_17677->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22400 = a2_17678; ({ const Value t22401[] = {({ const Value t22402 = S44_17674; ({ const Value t22403[] = {Value(6.0), Value(10.0)}; invoke(t22402, NM(126), SITE(14250), t22403, uint32_t(2)); }); })}; invoke(t22400, NM(636), SITE(14251), t22401, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22404[] = {S44_17674, a2_17678, ({ const Value t22405 = S44_17674; ({ const Value t22406[] = {Value(4.0), Value(9.0)}; invoke(t22405, NM(126), SITE(14252), t22406, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t22404, uint32_t(3)); })});
co_return undefined;
}
Value w1492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65050
Value w1535(const Call& c) { (void)c;     Value a2_17774 = c[0]; 
return ({ const Value t23051 = a2_17774; ({ const Value t23052[] = {TX(286), Value(1.8), made(SHAPE(272), {Value(1.0)})}; invoke(t23051, NM(1131), SITE(14640), t23052, uint32_t(3)); }); });
}
// function 65442
Value w1583(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17886 = c.fn->held_()[0];  Value a2_17897 = c[0]; Value i_17898 = c[1]; 
return ({ const Value t24064 = a2_17897; ({ const Value t24065[] = {Value(({ double t24066 = (num(D11_17886) - 2.4); (t24066 - (num(i_17898) * 0.7)); })), get(G.Z_2151, NM(496), SITE(15329))}; invoke(t24064, NM(1127), SITE(15330), t24065, uint32_t(2)); }); });
}
// function 65680
static Sleeper g1606(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17943 = c[0]; 
Value a2_17944 = ({ const Value t24347 = S44_17943; ({ const Value t24348[] = {TX(1165), TX(13)}; invoke(t24347, NM(1129), SITE(15545), t24348, uint32_t(2)); }); }); Value D11_17945 = ({ const Value t24349[] = {S44_17943}; call(G.door_2135, undefined, t24349, uint32_t(1)); });
(void)(co_await Each{({ const Value t24350 = a2_17944; ({ const Value t24351[] = {Value(16.0), made(SHAPE(328), {Value(false)})}; invoke(t24350, NM(636), SITE(15546), t24351, uint32_t(2)); }); })});
(void)({ const double t24352 = 1.0; set(a2_17944, NM(508), Value(t24352), SITE(15547)); t24352; });
(void)(co_await Each{({ const Value t24353 = a2_17944; ({ const Value t24354[] = {D11_17945, get(G.Z_2151, NM(496), SITE(15548)), made(SHAPE(281), {Value(true)})}; invoke(t24353, NM(1127), SITE(15549), t24354, uint32_t(3)); }); })});
(void)({ const Value t24355 = S44_17943; ({ const Value t24356[] = {TX(1592), Value((-20.0)), a2_17944}; invoke(t24355, NM(1113), SITE(15550), t24356, uint32_t(3)); }); });
Value b_17946 = ({ const Value t24357 = S44_17943; ({ const Value t24358[] = {TX(1363), TX(78)}; invoke(t24357, NM(1129), SITE(15551), t24358, uint32_t(2)); }); });
(void)({ const Value t24359 = TX(1077); set(b_17946, NM(84), t24359, SITE(15552)); t24359; });
(void)({ const Value t24360 = S44_17943; ({ const Value t24361[] = {TX(1506), Value((-8.0)), b_17946}; invoke(t24360, NM(1113), SITE(15553), t24361, uint32_t(3)); }); });
{ Box* i_17947 = box(Value(0.0));
for (bool t24362 = false;; t24362 = true) { if (t24362) { i_17947 = box(i_17947->v); (i_17947->v = Value((num(i_17947->v) + 1.0)));
 } if (!less(i_17947->v, Value(3.0), 0)) break;
{
Value x_17948 = add(D11_17945, Value((truthy(double(i32(num(i_17947->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24363 = S44_17943; ({ const Value t24364[] = {({ const Value t24365 = a2_17944; ({ const Value t24366[] = {x_17948, get(G.Z_2151, NM(496), SITE(15554)), made(SHAPE(281), {Value(true)})}; invoke(t24365, NM(1127), SITE(15555), t24366, uint32_t(3)); }); }), ({ const Value t24367 = Value(function(w1607, "", 0, {S44_17943, b_17946, x_17948, Value(reinterpret_cast<uint64_t>(i_17947), 0)}, 0)); call(t24367, undefined, nullptr, uint32_t(0)); })}; invoke(t24363, NM(292), SITE(15556), t24364, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24368 = S44_17943; ({ const Value t24369[] = {Value(0.5)}; invoke(t24368, NM(124), SITE(15557), t24369, uint32_t(1)); }); }))) {
{
(void)({ const Value t24370 = S44_17943; ({ const Value t24371[] = {TX(1421), Value((-12.0)), a2_17944}; invoke(t24370, NM(1113), SITE(15558), t24371, uint32_t(3)); }); });
(void)({ const double t24372 = 0.0; set(a2_17944, NM(508), Value(t24372), SITE(15559)); t24372; });
(void)({ const Value t24373 = S44_17943; ({ const Value t24374[] = {TX(1140), add(get(a2_17944, NM(7), SITE(15560)), Value(0.4)), get(G.Z_2151, NM(496), SITE(15561)), Value(60.0)}; invoke(t24373, NM(1140), SITE(15562), t24374, uint32_t(4)); }); });
(void)({ const Value t24375 = S44_17943; ({ const Value t24376[] = {TX(1140), add(get(a2_17944, NM(7), SITE(15563)), Value(0.7)), get(G.Z_2151, NM(496), SITE(15564)), Value(60.0)}; invoke(t24375, NM(1140), SITE(15565), t24376, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24377 = a2_17944; ({ const Value t24378[] = {TX(1459), Value(1.6)}; invoke(t24377, NM(1131), SITE(15566), t24378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24379 = S44_17943; ({ const Value t24380[] = {({ const Value t24381 = a2_17944; ({ const Value t24382[] = {TX(286), Value(3.0)}; invoke(t24381, NM(1131), SITE(15567), t24382, uint32_t(2)); }); }), ({ const Value t24383 = b_17946; ({ const Value t24384[] = {TX(1209), Value(3.0)}; invoke(t24383, NM(1131), SITE(15568), t24384, uint32_t(2)); }); })}; invoke(t24379, NM(292), SITE(15569), t24380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24385 = a2_17944; ({ const Value t24386[] = {TX(1512), Value(3.0)}; invoke(t24385, NM(1131), SITE(15570), t24386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24387 = b_17946; ({ const Value t24388[] = {TX(925), Value(1.6)}; invoke(t24387, NM(1131), SITE(15571), t24388, uint32_t(2)); }); })});
(void)({ const Value t24389 = S44_17943; ({ const Value t24390[] = {({ const Value t24391 = a2_17944; invoke(t24391, NM(715), SITE(15572), nullptr, uint32_t(0)); })}; invoke(t24389, NM(453), SITE(15573), t24390, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24392 = b_17946; invoke(t24392, NM(715), SITE(15574), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24393 = a2_17944; ({ const Value t24394[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24393, NM(143), SITE(15575), t24394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24395 = b_17946; ({ const Value t24396[] = {TX(1494), Value(3.0)}; invoke(t24395, NM(1131), SITE(15576), t24396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24397 = b_17946; ({ const Value t24398[] = {TX(1379), Value(2.4)}; invoke(t24397, NM(1131), SITE(15577), t24398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24399 = b_17946; invoke(t24399, NM(715), SITE(15578), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1606(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1606(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66544
Value w1705(const Call& c) { (void)c;   const Value S44_18173 = c.fn->held_()[0];  Value a2_18178 = c[0]; 
return ({ const Value t26128 = a2_18178; ({ const Value t26129[] = {get(a2_18178, NM(428), SITE(16721)), get(S44_18173, NM(493), SITE(16722))}; invoke(t26128, NM(1127), SITE(16723), t26129, uint32_t(2)); }); });
}
// function 66634
static Sleeper g1716(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18211 = c[0]; 
Value l_18212 = ({ const Value t26323 = listed({Value(0.0), Value(1.0)}); ({ const Value t26324[] = {Value(function(w1717, "", 1, {S44_18211}, 2))}; invoke(t26323, NM(16), SITE(16852), t26324, uint32_t(1)); }); }); Value b_18213 = ({ const Value t26325 = l_18212; ({ const Value t26326[] = {Value(function(w1718, "", 2, {S44_18211}, 2))}; invoke(t26325, NM(16), SITE(16853), t26326, uint32_t(1)); }); });
Box* on14_18214 = box(Value(true));
(void)({ const Value t26327 = S44_18211; ({ const Value t26328[] = {({ const Value t26329 = Value(function(w1719, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18214), 0), l_18212, b_18213}, 0)); call(t26329, undefined, nullptr, uint32_t(0)); })}; invoke(t26327, NM(453), SITE(16854), t26328, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26330 = S44_18211; ({ Arr* t26331 = array(1); spread(t26331, ({ const Value t26332 = l_18212; ({ const Value t26333[] = {Value(function(w1721, "", 2, {S44_18211}, 2))}; invoke(t26332, NM(16), SITE(16855), t26333, uint32_t(1)); }); })); const Value t26331r = invoke(t26330, NM(292), SITE(16856), t26331->a, uint32_t(t26331->n)); keep(t26331); t26331r; }); })});
(void)(on14_18214->v = Value(false));
(void)(co_await Each{({ const Value t26334 = S44_18211; ({ const Value t26335[] = {({ const Value t26336 = element(l_18212, 0.0); ({ const Value t26337[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t26336, NM(1131), SITE(16857), t26337, uint32_t(3)); }); }), ({ const Value t26338 = element(l_18212, 1.0); ({ const Value t26339[] = {TX(1178), Value(6.0)}; invoke(t26338, NM(1131), SITE(16858), t26339, uint32_t(2)); }); })}; invoke(t26334, NM(292), SITE(16859), t26335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26340 = S44_18211; ({ const Value t26341[] = {({ const Value t26342 = element(l_18212, 0.0); ({ const Value t26343[] = {TX(1122), Value(9.0), made(SHAPE(181), {TX(1490)})}; invoke(t26342, NM(1131), SITE(16860), t26343, uint32_t(3)); }); }), ({ const Value t26344 = element(l_18212, 1.0); ({ const Value t26345[] = {TX(1507), Value(9.0)}; invoke(t26344, NM(1131), SITE(16861), t26345, uint32_t(2)); }); })}; invoke(t26340, NM(292), SITE(16862), t26341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26346[] = {S44_18211, element(l_18212, 0.0), element(l_18212, 1.0), Value(10.0)}; call(G.chat_7507, undefined, t26346, uint32_t(4)); })});
(void)(on14_18214->v = Value(true));
(void)({ const Value t26347 = S44_18211; ({ const Value t26348[] = {({ const Value t26349 = Value(function(w1722, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18214), 0), l_18212, b_18213}, 0)); call(t26349, undefined, nullptr, uint32_t(0)); })}; invoke(t26347, NM(453), SITE(16863), t26348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26350 = S44_18211; ({ Arr* t26351 = array(1); spread(t26351, ({ const Value t26352 = l_18212; ({ const Value t26353[] = {Value(function(w1724, "", 1, {}, 2))}; invoke(t26352, NM(16), SITE(16864), t26353, uint32_t(1)); }); })); const Value t26351r = invoke(t26350, NM(292), SITE(16865), t26351->a, uint32_t(t26351->n)); keep(t26351); t26351r; }); })});
(void)(on14_18214->v = Value(false));
(void)({ const Value t26354 = b_18213; ({ const Value t26355[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26354, NM(21), SITE(16866), t26355, uint32_t(1)); }); });
co_return undefined;
}
Value w1716(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1716(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67181
Value w1773(const Call& c) { (void)c;   const Value S44_18392 = c.fn->held_()[0];  Value a2_18399 = c[0]; Value k_18400 = c[1]; 
return ({ const Value t27483 = a2_18399; ({ const Value t27484[] = {({ const Value t27485 = S44_18392; ({ const Value t27486[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t27485, NM(1128), SITE(17606), t27486, uint32_t(4)); }); }), ({ const Value t27487 = S44_18392; ({ const Value t27488[] = {Value(3.0), Value(6.0)}; invoke(t27487, NM(126), SITE(17607), t27488, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18400) ? ({ 0.0; undefined; }) : ({ const Value t27489 = S44_18392; ({ const Value t27490[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t27489, NM(1128), SITE(17608), t27490, uint32_t(2)); }); }))})}; invoke(t27483, NM(1131), SITE(17609), t27484, uint32_t(3)); }); });
}
// wild2 71768
Value f1925(Value c2_18981, Value name_18982, Value x_18983, Value y_18984, Value m0_18985, Value o_18986) { Globals& G = *now_; if (missing(o_18986)) o_18986 = Value(object()); 
Value q2_18987 = ({ const Value t30100[] = {element(G.WILD3_2230, name_18982)}; call(G.ready3_2231, undefined, t30100, uint32_t(1)); }); Value k_18988 = ({ const Value t30101 = get(o_18986, NM(152), SITE(19459)); truthy(t30101) ? t30101 : Value(1.0); }); double m3_18989 = (num(m0_18985) * num(k_18988)); Value C7_18990 = get(o_18986, NM(1200), SITE(19460)); double w_18991 = (num(({ const Value t30102 = get(o_18986, NM(4), SITE(19461)); truthy(t30102) ? t30102 : Value(0.8); })) / m3_18989); bool big4_18992 = (m3_18989 > 4.4); Value wag_18993 = ({ const Value t30103 = get(o_18986, NM(983), SITE(19462)); truthy(t30103) ? t30103 : Value(0.0); }); bool moving_18994 = (({ Value t30104 = get(o_18986, NM(496), SITE(19463)); !equal(t30104, ({ 0.0; undefined; })); }) && !truthy(get(q2_18987, NM(780), SITE(19464)))); Value run9_18995 = ({ const bool t30105 = moving_18994; !t30105 ? Value(t30105) : get(o_18986, NM(617), SITE(19465)); }); Value gait_18996 = (less(get(o_18986, NM(1202), SITE(19468)), Value(0.02), 1) ? TX(1790) : (truthy(run9_18995) ? ({ const Value t30106 = get(q2_18987, NM(617), SITE(19466)); truthy(t30106) ? t30106 : TX(909); }) : ({ const Value t30107 = get(q2_18987, NM(1201), SITE(19467)); truthy(t30107) ? t30107 : TX(501); }))); double S44_18997 = (num(({ Value t30108 = get(q2_18987, NM(1203), SITE(19469)); element(t30108, (truthy(run9_18995) ? 1.0 : 0.0)); })) * num(k_18988)); double ph_18998 = (moving_18994 ? (num(get(o_18986, NM(496), SITE(19470))) / S44_18997) : 0.0); Value duty_18999 = element(G.DUTY_2226, gait_18996); double bob_19000 = (moving_18994 ? (truthy(run9_18995) ? ({ double t30109 = (num(get(q2_18987, NM(227), SITE(19471))) * 0.035); (t30109 * std::sin(((ph_18998 * G.TAU22_2222) * 1.0))); }) : ({ double t30110 = (num(get(q2_18987, NM(227), SITE(19472))) * 0.008); (t30110 * std::sin(((ph_18998 * G.TAU22_2222) * 2.0))); })) : 0.0); Value lift6_19001 = ({ const Value t30111 = get(o_18986, NM(1202), SITE(19473)); truthy(t30111) ? t30111 : Value(0.0); });
(void)({ const Value t30112 = c2_18981; invoke(t30112, NM(35), SITE(19474), nullptr, uint32_t(0)); });
(void)({ const Value t30113 = c2_18981; ({ const Value t30114[] = {x_18983, y_18984}; invoke(t30113, NM(187), SITE(19475), t30114, uint32_t(2)); }); });
if (truthy(get(o_18986, NM(380), SITE(19476)))) {
(void)({ const Value t30115 = c2_18981; ({ const Value t30116[] = {Value((-num(get(o_18986, NM(380), SITE(19477)))))}; invoke(t30115, NM(279), SITE(19478), t30116, uint32_t(1)); }); });
}
(void)({ const Value t30117 = c2_18981; ({ const Value t30118[] = {Value((num(({ const Value t30119 = get(o_18986, NM(370), SITE(19479)); truthy(t30119) ? t30119 : Value(1.0); })) * m3_18989)), Value((-m3_18989))}; invoke(t30117, NM(188), SITE(19480), t30118, uint32_t(2)); }); });
(void)({ const Value t30121 = ({ const Value t30120 = TX(225); set(c2_18981, NM(325), t30120, SITE(19481)); t30120; }); set(c2_18981, NM(303), t30121, SITE(19482)); t30121; });
Value al_19002 = get(c2_18981, NM(30), SITE(19483));
Value legs_19003 = Value(array());
if (truthy(get(q2_18987, NM(258), SITE(19484)))) {
(void)({ const Value t30122 = get(q2_18987, NM(258), SITE(19485)); ({ const Value t30123[] = {Value(function(w1926, "", 2, {q2_18987, Value(ph_18998), Value(S44_18997), k_18988, duty_18999, Value(moving_18994), run9_18995, legs_19003, gait_18996, lift6_19001}, 2))}; invoke(t30122, NM(21), SITE(19486), t30123, uint32_t(1)); }); });
}

if (truthy(lift6_19001)) {
(void)({ const Value t30124 = c2_18981; ({ const Value t30125[] = {Value(0.0), Value((num(lift6_19001) / num(k_18988)))}; invoke(t30124, NM(187), SITE(19487), t30125, uint32_t(2)); }); });
}
if (truthy(({ const Value t30127 = ({ const Value t30126 = run9_18995; !truthy(t30126) ? t30126 : Value(!truthy(get(q2_18987, NM(1204), SITE(19488)))); }); !truthy(t30127) ? t30127 : Value(equal(gait_18996, TX(909))); }))) {
(void)({ const Value t30128 = c2_18981; ({ const Value t30129[] = {Value((0.07 * std::sin(((ph_18998 * G.TAU22_2222) + 1.0))))}; invoke(t30128, NM(279), SITE(19489), t30129, uint32_t(1)); }); });
}

double turn8_19006 = (truthy(get(q2_18987, NM(124), SITE(19493))) ? ({ double t30137 = ({ double t30135 = ({ double t30132 = (-num(({ const Value t30130 = get(o_18986, NM(990), SITE(19490)); truthy(t30130) ? t30130 : Value(0.0); }))); (t30132 * num(({ const Value t30131 = get(q2_18987, NM(990), SITE(19491)); truthy(t30131) ? t30131 : Value(0.0); }))); }); (t30135 + (moving_18994 ? ({ double t30134 = ({ double t30133 = std::sin((((ph_18998 * G.TAU22_2222) * 2.0) + 1.0)); (t30133 * (equal(name_18982, TX(1791)) ? 0.035 : 0.025)); }); (t30134 * (truthy(run9_18995) ? 2.0 : 1.0)); }) : 0.0)); }); (t30137 - (truthy(({ const Value t30136 = run9_18995; !truthy(t30136) ? t30136 : Value(!truthy(get(q2_18987, NM(248), SITE(19492)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19008 = (std::sin((num(wag_18993) * 1.3)) * 0.5);




if (truthy(({ const bool t30138 = big4_18992; !t30138 ? Value(t30138) : get(C7_18990, NM(49), SITE(19494)); }))) {
{
(void)({ const Value t30139 = get(C7_18990, NM(49), SITE(19495)); set(c2_18981, NM(289), t30139, SITE(19496)); t30139; });
double W9_19067 = (w_18991 * 1.5);
(void)({ const double t30140 = (num(al_19002) * 0.75); set(c2_18981, NM(30), Value(t30140), SITE(19497)); t30140; });
for (Walk t30141(legs_19003); t30141.next();) { const Value t30142 = listOf(t30141.now()); Value l_19068 = element(t30142, 1.0);
{
(void)f1927(l_19068, c2_18981);
(void)({ const double t30143 = W9_19067; set(c2_18981, NM(290), Value(t30143), SITE(19498)); t30143; });
(void)({ const Value t30144 = c2_18981; invoke(t30144, NM(291), SITE(19499), nullptr, uint32_t(0)); });
}
}
(void)f1933(W9_19067, q2_18987, c2_18981, swing3_19008, run9_18995, moving_18994, o_18986);
(void)f1928(Value(function(w1935, "", 0, {Value(W9_19067), c2_18981, q2_18987}, 2)), c2_18981, bob_19000);
if (truthy(get(q2_18987, NM(248), SITE(19500)))) {
(void)f1929(Value(function(w1936, "", 0, {q2_18987, Value(W9_19067), o_18986, c2_18981}, 2)), c2_18981, q2_18987, turn8_19006, bob_19000);
} else {
if (truthy(get(q2_18987, NM(140), SITE(19501)))) {
(void)f1929(Value(function(w1937, "", 0, {Value(W9_19067), c2_18981, q2_18987, o_18986, wag_18993, Value(moving_18994), Value(ph_18998)}, 2)), c2_18981, q2_18987, turn8_19006, bob_19000);
}
}
(void)({ const Value t30145 = al_19002; set(c2_18981, NM(30), t30145, SITE(19502)); t30145; });
}
}

(void)({ const Value t30146 = get(C7_18990, NM(239), SITE(19503)); set(c2_18981, NM(289), t30146, SITE(19504)); t30146; });
for (Walk t30147(legs_19003); t30147.next();) { const Value t30148 = listOf(t30147.now()); Value i_19075 = element(t30148, 0.0); Value l_19076 = element(t30148, 1.0);
if (!truthy(double(i32(num(i_19075)) & i32(1.0)))) {
(void)f1938(i_19075, l_19076, true, q2_18987, C7_18990, c2_18981, big4_18992);
}
}
(void)({ const Value t30150 = (truthy(({ const Value t30149 = get(q2_18987, NM(174), SITE(19507)); !truthy(t30149) ? t30149 : Value(less(element(get(q2_18987, NM(174), SITE(19508)), 5.0), Value(0.08), 1)); })) ? get(C7_18990, NM(550), SITE(19505)) : get(C7_18990, NM(116), SITE(19506))); set(c2_18981, NM(289), t30150, SITE(19509)); t30150; });
(void)f1933(0.0, q2_18987, c2_18981, swing3_19008, run9_18995, moving_18994, o_18986);
if (truthy(({ const Value t30152 = ({ const Value t30151 = get(q2_18987, NM(174), SITE(19510)); !truthy(t30151) ? t30151 : element(get(q2_18987, NM(174), SITE(19511)), 5.0); }); !truthy(t30152) ? t30152 : Value(!truthy(run9_18995)); }))) {
{
const Value t30153 = listOf(get(q2_18987, NM(174), SITE(19512))); Value X_19077 = element(t30153, 0.0); Value Y_19078 = element(t30153, 1.0); Value dx_19079 = element(t30153, 2.0); Value dy_19080 = element(t30153, 3.0); Value T6_19081 = element(t30153, 5.0);
(void)({ const Value t30154 = get(C7_18990, NM(550), SITE(19513)); set(c2_18981, NM(289), t30154, SITE(19514)); t30154; });
(void)({ const Value t30155 = T6_19081; set(c2_18981, NM(290), t30155, SITE(19515)); t30155; });
(void)({ const Value t30156 = c2_18981; invoke(t30156, NM(119), SITE(19516), nullptr, uint32_t(0)); });
Value ex_19082 = add(add(X_19077, dx_19079), Value(((swing3_19008 * 0.16) * std::fabs(num(dy_19080))))); Value up6_19083 = ({ const Value t30157 = get(q2_18987, NM(145), SITE(19517)); !truthy(t30157) ? t30157 : Value(moving_18994); });
if (truthy(up6_19083)) {
{
(void)({ const Value t30158 = c2_18981; ({ const Value t30159[] = {add(X_19077, element(get(q2_18987, NM(145), SITE(19518)), 0.0)), add(Y_19078, element(get(q2_18987, NM(145), SITE(19519)), 1.0))}; invoke(t30158, NM(326), SITE(19520), t30159, uint32_t(2)); }); });
(void)({ const Value t30160 = c2_18981; ({ const Value t30161[] = {add(add(X_19077, element(get(q2_18987, NM(145), SITE(19521)), 0.0)), Value(0.02)), add(add(Y_19078, element(get(q2_18987, NM(145), SITE(19522)), 1.0)), Value(0.06))}; invoke(t30160, NM(276), SITE(19523), t30161, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30162 = c2_18981; ({ const Value t30163[] = {ex_19082, add(Y_19078, Value((num(dy_19080) * 0.82)))}; invoke(t30162, NM(326), SITE(19524), t30163, uint32_t(2)); }); });
(void)({ const Value t30164 = c2_18981; ({ const Value t30165[] = {ex_19082, add(Y_19078, dy_19080)}; invoke(t30164, NM(276), SITE(19525), t30165, uint32_t(2)); }); });
}
}
(void)({ const Value t30166 = c2_18981; invoke(t30166, NM(291), SITE(19526), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_18987, NM(248), SITE(19527)))) {
(void)f1929(Value(function(w1940, "", 0, {C7_18990, c2_18981, q2_18987, o_18986}, 2)), c2_18981, q2_18987, turn8_19006, bob_19000);
}
(void)f1928(Value(function(w1941, "", 0, {C7_18990, c2_18981, q2_18987}, 2)), c2_18981, bob_19000);
for (Walk t30167(legs_19003); t30167.next();) { const Value t30168 = listOf(t30167.now()); Value i_19090 = element(t30168, 0.0); Value l_19091 = element(t30168, 1.0);
if (truthy(double(i32(num(i_19090)) & i32(1.0)))) {
(void)f1938(i_19090, l_19091, false, q2_18987, C7_18990, c2_18981, big4_18992);
}
}
(void)f1928(Value(function(w1942, "", 0, {q2_18987, C7_18990, c2_18981, o_18986, Value(big4_18992), name_18982}, 2)), c2_18981, bob_19000);
if (truthy(get(q2_18987, NM(248), SITE(19528)))) {
(void)f1929(Value(function(w1943, "", 0, {c2_18981, C7_18990, q2_18987, o_18986}, 2)), c2_18981, q2_18987, turn8_19006, bob_19000);
} else {
if (truthy(get(q2_18987, NM(140), SITE(19529)))) {
(void)f1929(Value(function(w1944, "", 0, {q2_18987, o_18986, Value(big4_18992), c2_18981, name_18982, C7_18990, Value(m3_18989), al_19002, Value(w_18991), wag_18993, Value(turn8_19006), Value(moving_18994), Value(ph_18998)}, 2)), c2_18981, q2_18987, turn8_19006, bob_19000);
}
}
if (truthy(({ const Value t30169 = get(q2_18987, NM(270), SITE(19530)); !truthy(t30169) ? t30169 : Value(big4_18992); }))) {
{
(void)({ const Value t30170 = get(C7_18990, NM(239), SITE(19531)); set(c2_18981, NM(289), t30170, SITE(19532)); t30170; });
(void)({ const double t30171 = (num(get(q2_18987, NM(227), SITE(19533))) * 0.1); set(c2_18981, NM(290), Value(t30171), SITE(19534)); t30171; });
(void)({ const Value t30172 = c2_18981; ({ const Value t30173[] = {get(q2_18987, NM(270), SITE(19535))}; invoke(t30172, NM(291), SITE(19536), t30173, uint32_t(1)); }); });
}
}
(void)({ const Value t30174 = c2_18981; invoke(t30174, NM(40), SITE(19537), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 72667
static Sleeper g1955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2257)) {
co_return undefined;
}
Value f3_19224 = ({ const Value t30776 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30777[] = {Value(function(w1956, "", 1, {}, 2))}; invoke(t30776, NM(16), SITE(20099), t30777, uint32_t(1)); }); }); Value g_19225 = ({ const Value t30778 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30779[] = {Value(function(w1957, "", 1, {}, 2))}; invoke(t30778, NM(16), SITE(20100), t30779, uint32_t(1)); }); }); Value a2_19226 = ({ const Value t30780[] = {Value(({ double t30781 = G.N4_2252; (t30781 * G.N4_2252); }))}; construct(global(NM(205), SITE(20101)), t30780, uint32_t(1)); }); Value b_19227 = ({ const Value t30782[] = {Value(({ double t30783 = G.N4_2252; (t30783 * G.N4_2252); }))}; construct(global(NM(205), SITE(20102)), t30782, uint32_t(1)); });
{ double y_19230 = 0.0;
for (; ({ double t30785 = y_19230; (t30785 < G.N4_2252); }); (y_19230 = (y_19230 + 1.0))) {
{
{ double x_19231 = 0.0;
for (; ({ double t30787 = x_19231; (t30787 < G.N4_2252); }); (x_19231 = (x_19231 + 1.0))) {
{
double u_19232 = ({ double t30788 = x_19231; (t30788 / G.N4_2252); }); double v_19233 = ({ double t30789 = y_19230; (t30789 / G.N4_2252); }); double i_19234 = ({ double t30791 = ({ double t30790 = y_19230; (t30790 * G.N4_2252); }); (t30791 + x_19231); });
double s2_19235 = 0.0; double k_19236 = 1.0;
for (Walk t30792(f3_19224); t30792.next();) { Value q2_19237 = t30792.now();
{
(void)(s2_19235 = ({ double t30795 = s2_19235; (t30795 + ({ double t30794 = k_19236; (t30794 * num(({ const Value t30793[] = {Value(u_19232), Value(v_19233)}; call(q2_19237, undefined, t30793, uint32_t(2)); }))); })); }));
(void)(k_19236 = (k_19236 * 0.54));
}
}
(void)({ const double t30796 = (s2_19235 * 1.25); put(a2_19226, Value(i_19234), Value(t30796)); t30796; });
(void)({ const Value t30809 = ({ const Value t30797[] = {Value((1.0 - (({ double t30808 = ({ double t30804 = (0.56 * num(({ const Value t30798 = g_19225; const Value t30799 = element(t30798, Value(0.0)); ({ const Value t30800[] = {Value(u_19232), Value(v_19233)}; call(t30799, t30798, t30800, uint32_t(2)); }); }))); (t30804 + (0.29 * num(({ const Value t30801 = g_19225; const Value t30802 = element(t30801, Value(1.0)); ({ const Value t30803[] = {Value(u_19232), Value(v_19233)}; call(t30802, t30801, t30803, uint32_t(2)); }); })))); }); (t30808 + (0.15 * num(({ const Value t30805 = g_19225; const Value t30806 = element(t30805, Value(2.0)); ({ const Value t30807[] = {Value(u_19232), Value(v_19233)}; call(t30806, t30805, t30807, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30797, uint32_t(1)); }); put(b_19227, Value(i_19234), t30809); t30809; });
}
} }
if (({ double t30810 = y_19230; (t30810 == (G.N4_2252 - 1.0)); })) {
{
(void)(G.F3_2256 = a2_19226);
(void)(G.G8_2257 = b_19227);
}
}
(void)(co_await Rest{Value(G.N4_2252)});
}
} }
co_return undefined;
}
Value w1955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside13 74429
bool f1987(double l_19919, Value r4_19920, Value stay_19877, Value carX_19870, double half0_19891, Value box11_19859, Value right2_19860) { 
return (truthy(stay_19877) ? (less(r4_19920, Value((num(carX_19870) - half0_19891)), 1) && less(Value(l_19919), add(carX_19870, Value(half0_19891)), 0)) : (less(r4_19920, get(box11_19859, NM(7), SITE(20659)), 1) && less(Value(l_19919), right2_19860, 0)));
}
// function 76588
Value w2030(const Call& c) { (void)c;     Value p_20355 = c[0]; 
return element(p_20355, 1.0);
}
// function 78798
Value w2060(const Call& c) { (void)c;   Box* flag3_20498 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20512 = c[0]; 
return Value((truthy(element(q2_20512, flag3_20498->v)) ? 1.0 : 0.0));
}
// function 78834
Value w2063(const Call& c) { (void)c;   const Value f3_20537 = c.fn->held_()[0];  Value q2_20538 = c[0]; 
return Value((truthy(element(q2_20538, f3_20537)) ? 1.0 : 0.0));
}
// function 78954
Value w2070(const Call& c) { Globals& G = *now_; (void)c;   const double v_20588 = num(c.fn->held_()[0]); const Value sd_20563 = c.fn->held_()[1]; const Value m3_20553 = c.fn->held_()[2];  Value p_20591 = c[0]; 
return Value(({ Value t33507 = element(p_20591, 1.0); (num(t33507) - (((v_20588 + 1.7) + (0.5 * num(({ const Value t33506[] = {sd_20563, Value(1012.0), Value((num(element(p_20591, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33506, uint32_t(3)); })))) * num(m3_20553))); }));
}
// function 79690
Value w2121(const Call& c) { (void)c;   const Value X_20977 = c.fn->held_()[0];  Value q2_20978 = c[0]; 
return Value((less(X_20977, get(q2_20978, NM(60), SITE(21948)), 3) && less(X_20977, get(q2_20978, NM(129), SITE(21949)), 0)));
}
// function 79993
Value w2166(const Call& c) { (void)c;   const Value loose3_21185 = c.fn->held_()[0]; const Value S44_21168 = c.fn->held_()[1];  Value q2_21262 = c[0]; 
return Value((less(get(q2_21262, NM(452), SITE(22191)), Value(0.3), 1) && !truthy(f2160(q2_21262, S44_21168))));
}
// looks 84915
Value f2445(Value i_23784, Value world_22024, Box* s2_22045, Box* here3_22050) { Globals& G = *now_; 
Value h5_23785 = Value(function(w2446, "h5", 1, {world_22024, i_23784}, 2)); Value P16_23786 = ({ const Value t40862 = get(get(world_22024, NM(104), SITE(25891)), NM(200), SITE(25892)); truthy(t40862) ? t40862 : Value(object()); }); Value S_3_23787 = ({ const Value t40863 = get(P16_23786, NM(459), SITE(25893)); truthy(t40863) ? t40863 : G.SHIRTS_2680; }); Value T_2_23788 = ({ const Value t40864 = get(P16_23786, NM(258), SITE(25894)); truthy(t40864) ? t40864 : G.TROUSERS_2681; }); Value H_3_23789 = ({ const Value t40865 = get(P16_23786, NM(283), SITE(25895)); truthy(t40865) ? t40865 : G.HAIRS_2682; }); Value K_2_23790 = ({ const Value t40866 = get(P16_23786, NM(284), SITE(25896)); truthy(t40866) ? t40866 : listed({TX(374), TX(1481), TX(2019)}); });
Value o_23791 = made(SHAPE(480), {element(S_3_23787, double(i32(({ Value t40867 = f2446(Value(0.0), world_22024, i_23784); (num(t40867) * num(lengthOf(S_3_23787, SITE(25897)))); })) | i32(0.0))), element(T_2_23788, double(i32(({ Value t40868 = f2446(Value(1.0), world_22024, i_23784); (num(t40868) * num(lengthOf(T_2_23788, SITE(25898)))); })) | i32(0.0))), element(H_3_23789, double(i32(({ Value t40869 = f2446(Value(2.0), world_22024, i_23784); (num(t40869) * num(lengthOf(H_3_23789, SITE(25899)))); })) | i32(0.0))), element(K_2_23790, double(i32(({ Value t40870 = f2446(Value(3.0), world_22024, i_23784); (num(t40870) * num(lengthOf(K_2_23790, SITE(25900)))); })) | i32(0.0)))}); Value W9_23792 = ({ const Value t40871[] = {world_22024, s2_22045->v}; call(G.wearAt_1013, undefined, t40871, uint32_t(2)); });
return (truthy(W9_23792) ? f377(o_23791, W9_23792, h5_23785, made(SHAPE(63), {Value(less(f2446(Value(4.0), world_22024, i_23784), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22050->v, NM(490), SITE(25901)), Value(21.0), 1)), Value(less(get(here3_22050->v, NM(490), SITE(25902)), Value(8.0), 0))}), S_3_23787) : o_23791);
}
Value w2445(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2445(c[0], world_22024, s2_22045, here3_22050)); }
// function 85329
Value w2470(const Call& c) { (void)c;   const double X_23953 = num(c.fn->held_()[0]);  Value b_23955 = c[0]; 
return Value(((X_23953 > (num(get(b_23955, NM(103), SITE(26162))) - 2.0)) && less(Value(X_23953), add(get(b_23955, NM(101), SITE(26163)), Value(2.0)), 0)));
}
// bed3 85544
double f2502(double y_24101, double X_24102, Box* PY_22059, Value world_22024, double TZ2_24074, Value a2_24075, Box* yh_22055, Box* H0_22052, Box* f3_22043, Box* dz_22035) { Globals& G = *now_; 
return f2572(Value(({ double t41791 = ({ double t41789 = ((f2503(Value(X_24102), world_22024, a2_24075) - 7.0) + (y_24101 * 1.15)); (t41789 + (1.9 * num(({ const Value t41788[] = {get(world_22024, NM(492), SITE(26432)), Value(680.0), Value(((X_24102 / 60.0) + (y_24101 * 0.13)))}; call(G.noise_269, undefined, t41788, uint32_t(3)); })))); }); (t41791 + (0.5 * num(({ const Value t41790[] = {get(world_22024, NM(492), SITE(26433)), Value((684.0 + y_24101)), Value((X_24102 / 11.0))}; call(G.noise_269, undefined, t41790, uint32_t(3)); })))); })), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035);
}
// function 82693
Value w2650(const Call& c) { (void)c;   const Value R6_24897 = c.fn->held_()[0]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24894 = num(c.fn->held_()[4]);  Value k2_24925 = c[0]; 
return ({ Value t43456 = get(R6_24897, NM(724), SITE(27452)); element(t43456, ({ const Value t43454 = land2_22040->v; ({ const Value t43455[] = {n3_24891->v, f3_22043->v, add(Value(i0_24894), k2_24925)}; invoke(t43454, NM(1494), SITE(27453), t43455, uint32_t(3)); }); })); });
}
// end2 86571
Value f2699(Value s2_25244, double D11_25202, Value H7_25207, double i0_25204, double R6_25203) { 
double q2_25245 = std::floor((num(s2_25244) / D11_25202)); double f3_25246 = ((num(s2_25244) / D11_25202) - q2_25245);
return ({ Value t43927 = f2698(q2_25245, H7_25207, i0_25204, R6_25203); add(t43927, Value((({ Value t43926 = f2698((q2_25245 + 1.0), H7_25207, i0_25204, R6_25203); (num(t43926) - num(f2698(q2_25245, H7_25207, i0_25204, R6_25203))); }) * f3_25246))); });
}
// function 88379
Value w2753(const Call& c) { (void)c;   const double w_25476 = num(c.fn->held_()[0]);  Value __25489 = c[0]; Value q2_25490 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25490) * 0.43)))}), listed({Value((w_25476 - 0.6)), Value((1.2 + (num(q2_25490) * 0.43)))})});
}
// flush2 90170
Value f2798(Value top3_25779, Value c2_25769, Value low9_25780, Value css12_25770, Value K2_25762, double z_25776, Value L5_25772, Value mixc18_25771, Value wet7_25778, Value sd_25775, double m3_25777) { Globals& G = *now_; 
if (less(lengthOf(top3_25779, SITE(28527)), Value(3.0), 1)) {
{

(void)f2799(MISSING, c2_25769, top3_25779, low9_25780);
(void)({ const Value t44943 = ({ const Value t44937[] = {({ const Value t44938 = K2_25762; ({ const Value t44939[] = {Value(z_25776), ({ const Value t44940 = L5_25772; ({ const Value t44941[] = {({ const Value t44942[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25778}; call(mixc18_25771, undefined, t44942, uint32_t(3)); })}; invoke(t44940, NM(193), SITE(28528), t44941, uint32_t(1)); }); })}; invoke(t44938, NM(372), SITE(28529), t44939, uint32_t(2)); }); })}; call(css12_25770, undefined, t44937, uint32_t(1)); }); set(c2_25769, NM(27), t44943, SITE(28530)); t44943; });
(void)({ const Value t44944 = c2_25769; invoke(t44944, NM(204), SITE(28531), nullptr, uint32_t(0)); });
(void)({ const Value t44945 = c2_25769; invoke(t44945, NM(119), SITE(28532), nullptr, uint32_t(0)); });
(void)({ const Value t44946 = top3_25779; ({ const Value t44947[] = {Value(function(w2801, "", 2, {c2_25769}, 2))}; invoke(t44946, NM(21), SITE(28533), t44947, uint32_t(1)); }); });
{ double i_25793 = (num(lengthOf(top3_25779, SITE(28534))) - 1.0);
for (; (i_25793 >= 0.0); (i_25793 = (i_25793 - 1.0))) {
(void)({ const Value t44949 = c2_25769; ({ const Value t44950[] = {element(element(top3_25779, i_25793), 0.0), ({ Value t44953 = element(element(top3_25779, i_25793), 1.0); add(t44953, Value(({ double t44952 = ((0.1 + (0.22 * num(({ const Value t44951[] = {sd_25775, Value(1812.0), Value(Jround((num(element(element(top3_25779, i_25793), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t44951, uint32_t(3)); })))) * m3_25777); (t44952 * num(element(element(top3_25779, i_25793), 3.0))); }))); })}; invoke(t44949, NM(276), SITE(28535), t44950, uint32_t(2)); }); });
} }
(void)({ const Value t44954 = c2_25769; invoke(t44954, NM(277), SITE(28536), nullptr, uint32_t(0)); });
(void)({ const Value t44959 = ({ const Value t44955[] = {({ const Value t44956[] = {({ const Value t44957 = L5_25772; ({ const Value t44958[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t44957, NM(193), SITE(28537), t44958, uint32_t(1)); }); }), get(L5_25772, NM(104), SITE(28538)), Value(0.25)}; call(mixc18_25771, undefined, t44956, uint32_t(3)); })}; call(css12_25770, undefined, t44955, uint32_t(1)); }); set(c2_25769, NM(27), t44959, SITE(28539)); t44959; });
(void)({ const Value t44960 = c2_25769; invoke(t44960, NM(204), SITE(28540), nullptr, uint32_t(0)); });
(void)({ const Value t44961 = c2_25769; invoke(t44961, NM(119), SITE(28541), nullptr, uint32_t(0)); });
(void)({ const Value t44962 = top3_25779; ({ const Value t44963[] = {Value(function(w2802, "", 2, {c2_25769}, 2))}; invoke(t44962, NM(21), SITE(28542), t44963, uint32_t(1)); }); });
(void)({ const Value t44965 = ({ const Value t44964[] = {get(K2_25762, NM(49), SITE(28543)), Value(0.5)}; call(css12_25770, undefined, t44964, uint32_t(2)); }); set(c2_25769, NM(289), t44965, SITE(28544)); t44965; });
(void)({ const double t44966 = 0.9; set(c2_25769, NM(290), Value(t44966), SITE(28545)); t44966; });
(void)({ const Value t44967 = c2_25769; invoke(t44967, NM(291), SITE(28546), nullptr, uint32_t(0)); });
if (less(wet7_25778, Value(0.1), 1)) {
{
(void)({ const Value t44970 = ({ const Value t44968[] = {({ const Value t44969[] = {get(L5_25772, NM(579), SITE(28547)), G.WHITE11_2818, Value(0.2)}; call(mixc18_25771, undefined, t44969, uint32_t(3)); }), Value((0.4 * num(wet7_25778)))}; call(css12_25770, undefined, t44968, uint32_t(2)); }); set(c2_25769, NM(27), t44970, SITE(28548)); t44970; });
{ double i_25796 = 1.0;
for (; ({ double t44972 = i_25796; (t44972 < (num(lengthOf(top3_25779, SITE(28549))) - 1.0)); }); (void)(i_25796 = (i_25796 + 2.0))) {
(void)({ const Value t44973 = c2_25769; ({ const Value t44974[] = {({ Value t44975 = element(element(top3_25779, i_25796), 0.0); add(t44975, Value(Jmod((num(get(K2_25762, NM(502), SITE(28550))) * 14.0), 20.0))); }), ({ const Value t44976[] = {element(element(top3_25779, i_25796), 1.0), element(element(low9_25780, i_25796), 1.0), Value((0.3 + (0.5 * num(({ const Value t44977[] = {Value(i_25796), Value(9.0)}; call(G.hash_268, undefined, t44977, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t44976, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t44973, NM(46), SITE(28551), t44974, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t44979 = ({ const double t44978 = 0.0; set(low9_25780, NM(82), Value(t44978), SITE(28552)); t44978; }); set(top3_25779, NM(82), Value(t44979), SITE(28553)); t44979; });
return undefined;
}
// function 92003
Value w2864(const Call& c) { (void)c;   const Value W9_26256 = c.fn->held_()[0]; const Value H7_26257 = c.fn->held_()[1];  const Value t45998 = listOf(c[0]); Value u_26304 = element(t45998, 0.0); Value h4_26305 = element(t45998, 1.0); 
return listed({Value((num(W9_26256) * num(u_26304))), Value((num(H7_26257) * num(h4_26305)))});
}
// rocks 92887
Value f2907(Value K2_26501, Value n3_26502, Value z_26503, Value i0_26504, Value N8_26505, Value x02_26506, Value dx_26507, Value SP_26508, Value Y_26509) { Globals& G = *now_; 
Value deep4_26510 = ({ const Value t46522 = get(({ Value t46520 = get(K2_26501, NM(646), SITE(29435)); element(t46520, get(K2_26501, NM(647), SITE(29436))); }), NM(1633), SITE(29437)); truthy(t46522) ? t46522 : get(({ Value t46521 = get(K2_26501, NM(646), SITE(29438)); element(t46521, get(K2_26501, NM(649), SITE(29439))); }), NM(1633), SITE(29440)); });
if (((!truthy(deep4_26510) || less(z_26503, Value(150.0), 0)) || less(z_26503, Value(20000.0), 1))) {
return undefined;
}
const Value t46523 = K2_26501; needObject(t46523); Value c2_26511 = get(t46523, NM(186), SITE(29441)); Value css12_26512 = get(t46523, NM(555), SITE(29442)); Value mixc18_26513 = get(t46523, NM(556), SITE(29443)); Value L5_26514 = get(t46523, NM(207), SITE(29444)); Value world_26515 = get(t46523, NM(500), SITE(29445)); Value tone3_26516 = get(t46523, NM(372), SITE(29446)); Value sd_26517 = get(world_26515, NM(492), SITE(29447)); double m3_26518 = ({ Value t46524 = get(K2_26501, NM(116), SITE(29448)); (num(t46524) / num(add(z_26503, get(K2_26501, NM(587), SITE(29449))))); }); Value on14_26519 = ({ const Value t46525[] = {K2_26501, TX(1972)}; call(G.share4_2959, undefined, t46525, uint32_t(2)); }); double st6_26520 = Jmax(1.0, Jround((3.0 / num(SP_26508)))); bool rim4_26521 = equal(deep4_26510, TX(2137)); Value D11_26522 = ({ const Value t46526[] = {z_26503}; call(G.dip_2955, undefined, t46526, uint32_t(1)); }); double sh4_26523 = (rim4_26521 ? 0.0 : 0.0);

double a2_26525 = (-1.0);
{ double i_26662 = 0.0;
for (; less(Value(i_26662), N8_26505, 2); (i_26662 = (i_26662 + 1.0))) {
{
bool q2_26663 = (less(Value(i_26662), N8_26505, 0) && f2921(i_26662, i0_26504, dx_26507, Y_26509, K2_26501, on14_26519, rim4_26521, z_26503, sd_26517));
if ((q2_26663 && (a2_26525 < 0.0))) {
(void)(a2_26525 = i_26662);
}
if ((q2_26663 || (a2_26525 < 0.0))) {
continue;
}
double b_26664 = (i_26662 - 1.0);
if (((b_26664 - a2_26525) > 2.0)) {
(void)f2908(a2_26525, b_26664, K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507, on14_26519, css12_26512, c2_26511, x02_26506, SP_26508, Y_26509, st6_26520, tone3_26516, L5_26514, n3_26502, mixc18_26513);
}
(void)(a2_26525 = (-1.0));
}
} }
return undefined;
}
// piece2 92904
Value f2908(double a3_26527, double b_26528, Value K2_26501, Value D11_26522, double sh4_26523, Value z_26503, double m3_26518, Value sd_26517, Value i0_26504, Value dx_26507, Value on14_26519, Value css12_26512, Value c2_26511, Value x02_26506, Value SP_26508, Value Y_26509, double st6_26520, Value tone3_26516, Value L5_26514, Value n3_26502, Value mixc18_26513) { Globals& G = *now_; 
double X0_26530 = (num(add(i0_26504, Value(a3_26527))) * num(dx_26507)); double X1_26531 = (num(add(i0_26504, Value(b_26528))) * num(dx_26507)); Value w0_26532 = ({ const Value t46528[] = {Value(X0_26530)}; call(on14_26519, undefined, t46528, uint32_t(1)); }); Value w1_26533 = ({ const Value t46529[] = {Value(X1_26531)}; call(on14_26519, undefined, t46529, uint32_t(1)); }); bool whole3_26534 = (less(w0_26532, Value(0.98), 1) && less(w1_26533, Value(0.98), 1));
double hi_26536 = 1000000000.0;
{ double i_26553 = a3_26527;
for (; (i_26553 <= b_26528); (i_26553 = (i_26553 + 1.0))) {
(void)(hi_26536 = ({ double t46531 = hi_26536; Jmin(t46531, num(element(Y_26509, i_26553))); }));
} }
(void)({ const Value t46532 = c2_26511; invoke(t46532, NM(35), SITE(29450), nullptr, uint32_t(0)); });
(void)({ const Value t46533 = c2_26511; invoke(t46533, NM(119), SITE(29451), nullptr, uint32_t(0)); });
(void)({ const Value t46534 = c2_26511; ({ const Value t46535[] = {add(x02_26506, Value((a3_26527 * num(SP_26508)))), element(Y_26509, a3_26527)}; invoke(t46534, NM(326), SITE(29452), t46535, uint32_t(2)); }); });
{ double i_26554 = (a3_26527 + 1.0);
for (; (i_26554 <= b_26528); (i_26554 = (i_26554 + 1.0))) {
(void)({ const Value t46537 = c2_26511; ({ const Value t46538[] = {add(x02_26506, Value((i_26554 * num(SP_26508)))), element(Y_26509, i_26554)}; invoke(t46537, NM(276), SITE(29453), t46538, uint32_t(2)); }); });
} }
(void)({ const Value t46539 = c2_26511; ({ const Value t46540[] = {add(x02_26506, Value((b_26528 * num(SP_26508)))), add(get(K2_26501, NM(591), SITE(29454)), Value(4.0))}; invoke(t46539, NM(276), SITE(29455), t46540, uint32_t(2)); }); });
(void)({ const Value t46541 = c2_26511; ({ const Value t46542[] = {add(x02_26506, Value((a3_26527 * num(SP_26508)))), add(get(K2_26501, NM(591), SITE(29456)), Value(4.0))}; invoke(t46541, NM(276), SITE(29457), t46542, uint32_t(2)); }); });
(void)({ const Value t46543 = c2_26511; invoke(t46543, NM(277), SITE(29458), nullptr, uint32_t(0)); });
(void)({ const Value t46544 = c2_26511; invoke(t46544, NM(121), SITE(29459), nullptr, uint32_t(0)); });
Value edges2_26537 = Value(object()); Value warm16_26539 = listed({Value(array()), Value(array())});
Value at19_26540 = null; Value seen4_26541 = get(K2_26501, NM(591), SITE(29460));
{
double m22_26558 = ({ Value t46545 = get(K2_26501, NM(116), SITE(29461)); (num(t46545) / num(add(Value(53.0), get(K2_26501, NM(587), SITE(29462))))); }); Value x2_26559 = ({ const Value t46546 = K2_26501; ({ const Value t46547[] = {get(K2_26501, NM(103), SITE(29463)), Value(53.0)}; invoke(t46546, NM(592), SITE(29464), t46547, uint32_t(2)); }); });
(void)(seen4_26541 = Value((-1000000000.0)));
{ double e_26560 = 0.0;
for (; (e_26560 <= 6.0); (e_26560 = (e_26560 + 1.0))) {
{
Value X_26561 = ({ Value t46550 = get(K2_26501, NM(103), SITE(29465)); add(t46550, Value(((num(add(x02_26506, Value((num(({ const Value t46549[] = {Value(a3_26527), Value(b_26528), Value((e_26560 / 6.0))}; call(G.mix3_265, undefined, t46549, uint32_t(3)); })) * num(SP_26508))))) - num(x2_26559)) / m22_26558))); });
(void)(seen4_26541 = Value(({ Value t46555 = seen4_26541; Jmax(num(t46555), num(add(({ const Value t46551 = K2_26501; ({ const Value t46552[] = {({ const Value t46553 = get(K2_26501, NM(104), SITE(29466)); ({ const Value t46554[] = {X_26561, Value(53.0)}; invoke(t46553, NM(81), SITE(29467), t46554, uint32_t(2)); }); }), Value(53.0)}; invoke(t46551, NM(593), SITE(29468), t46552, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26562 = box(Value(0.0));
for (bool t46556 = false;; t46556 = true) { if (t46556) { e_26562 = box(e_26562->v); (e_26562->v = Value((num(e_26562->v) + 1.0)));
 } if (!({ Value t46557 = e_26562->v; less(t46557, lengthOf(G.LAYERS2_2951, SITE(29469)), 0); })) break;
{
const Value t46559 = listOf(({ Value t46558 = G.LAYERS2_2951; element(t46558, e_26562->v); })); Value h4_26563 = element(t46559, 0.0); Value q2_26564 = element(t46559, 1.0); Value h1_26565 = ({ const Value t46564 = ({ Value t46561; t46561 = ({ const Value t46563 = ({ Value t46562 = G.LAYERS2_2951; element(t46562, add(e_26562->v, Value(1.0))); }); if (t46563.none()) goto L46560; element(t46563, 0.0); }); L46560: t46561; }); !t46564.none() ? t46564 : Value(0.0); }); Value y02_26566 = ({ const Value t46565 = K2_26501; ({ const Value t46566[] = {add(h4_26563, D11_26522), z_26503}; invoke(t46565, NM(593), SITE(29470), t46566, uint32_t(2)); }); }); Value y12_26567 = ({ const Value t46567 = K2_26501; ({ const Value t46568[] = {add(h1_26565, D11_26522), z_26503}; invoke(t46567, NM(593), SITE(29471), t46568, uint32_t(2)); }); });
if ((((less(y12_26567, Value((hi_26536 - 6.0)), 0) && ({ Value t46569 = e_26562->v; less(t46569, Value((num(lengthOf(G.LAYERS2_2951, SITE(29472))) - 1.0)), 0); })) || less(y02_26566, add(get(K2_26501, NM(591), SITE(29473)), Value(6.0)), 1)) || ({ Value t46573 = ({ const Value t46570 = K2_26501; ({ const Value t46571[] = {add(add(h4_26563, D11_26522), Value(sh4_26523)), z_26503}; invoke(t46570, NM(593), SITE(29474), t46571, uint32_t(2)); }); }); less(t46573, add(({ Value t46572 = seen4_26541; add(t46572, Value(((2.0 * m3_26518) * ((num(z_26503) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46574 = c2_26511; invoke(t46574, NM(119), SITE(29475), nullptr, uint32_t(0)); });
Value E2_26568 = ({ const Value t46575 = e_26562->v; !truthy(t46575) ? t46575 : f2911(h4_26563, edges2_26537, a3_26527, b_26528, st6_26520, K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507); });
{ double i_26571 = a3_26527; double k_26572 = 0.0;
for (; (i_26571 <= (b_26528 + st6_26520)); (void)(i_26571 = (i_26571 + st6_26520)), (k_26572 = (k_26572 + 1.0))) {
(void)({ const Value t46577 = c2_26511; ({ const Value t46578[] = {add(x02_26506, Value((Jmin(i_26571, b_26528) * num(SP_26508)))), (truthy(e_26562->v) ? element(E2_26568, k_26572) : Value((hi_26536 - 4.0)))}; invoke(t46577, NM(276), SITE(29476), t46578, uint32_t(2)); }); });
} }
if ((whole3_26534 || ({ Value t46579 = e_26562->v; equal(t46579, Value((num(lengthOf(G.LAYERS2_2951, SITE(29477))) - 1.0))); }))) {
{
(void)({ const Value t46580 = c2_26511; ({ const Value t46581[] = {add(x02_26506, Value((b_26528 * num(SP_26508)))), add(get(K2_26501, NM(591), SITE(29478)), Value(6.0))}; invoke(t46580, NM(276), SITE(29479), t46581, uint32_t(2)); }); });
(void)({ const Value t46582 = c2_26511; ({ const Value t46583[] = {add(x02_26506, Value((a3_26527 * num(SP_26508)))), add(get(K2_26501, NM(591), SITE(29480)), Value(6.0))}; invoke(t46582, NM(276), SITE(29481), t46583, uint32_t(2)); }); });
}
} else {
{
Value F6_26573 = f2911(h1_26565, edges2_26537, a3_26527, b_26528, st6_26520, K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507);
{ Value k_26574 = lengthOf(F6_26573, SITE(29482));
for (; truthy(({ const double t46585 = num(k_26574); k_26574 = Value((t46585 - 1.0)); t46585; })); ) {
(void)({ const Value t46586 = c2_26511; ({ const Value t46587[] = {add(x02_26506, Value((Jmin((a3_26527 + (num(k_26574) * st6_26520)), b_26528) * num(SP_26508)))), add(element(F6_26573, k_26574), Value(0.6))}; invoke(t46586, NM(276), SITE(29483), t46587, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46588 = c2_26511; invoke(t46588, NM(277), SITE(29484), nullptr, uint32_t(0)); });
(void)({ const Value t46595 = f2910(({ const Value t46589[] = {z_26503, ({ const Value t46590 = K2_26501; ({ const Value t46591[] = {({ const Value t46592 = L5_26514; ({ const Value t46593[] = {q2_26564}; invoke(t46592, NM(193), SITE(29485), t46593, uint32_t(1)); }); }), Value((truthy(element(({ Value t46594 = G.LAYERS2_2951; element(t46594, e_26562->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46590, NM(584), SITE(29486), t46591, uint32_t(2)); }); })}; call(tone3_26516, undefined, t46589, uint32_t(2)); }), MISSING, whole3_26534, css12_26512, c2_26511, x02_26506, a3_26527, SP_26508, b_26528, on14_26519, X0_26530, X1_26531); set(c2_26511, NM(27), t46595, SITE(29487)); t46595; });
(void)({ const Value t46596[] = {Value(function(w2912, "", 0, {c2_26511}, 2))}; call(G.row_1084, undefined, t46596, uint32_t(1)); });
double tall2_26569 = ((num(y12_26567) - num(y02_26566)) / m3_26518); Value beds__26570 = ({ const Value t46600 = ({ const Value t46599 = ({ const bool t46598 = less(z_26503, Value(1000.0), 0); !t46598 ? Value(t46598) : element(({ Value t46597 = G.LAYERS2_2951; element(t46597, e_26562->v); }), 2.0); }); !truthy(t46599) ? t46599 : Value(((num(y12_26567) - num(y02_26566)) > 40.0)); }); !truthy(t46600) ? t46600 : Value(less(y02_26566, add(seen4_26541, Value((std::fabs(sh4_26523) * m3_26518))), 0)); });
if (truthy(beds__26570)) {
{
double nb_26575 = Jmin(9.0, Jround((tall2_26569 / (less(z_26503, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26576 = (st6_26520 * 6.0);
if (!truthy(at19_26540)) {
{
(void)(at19_26540 = Value(array()));
{ double i_26577 = (a3_26527 - Jmod((Jmod(num(add(i0_26504, Value(a3_26527))), st22_26576) + st22_26576), st22_26576));
for (; (i_26577 < (b_26528 + st22_26576)); (void)(i_26577 = (i_26577 + st22_26576))) {
{
Value p_26578 = ({ const Value t46602[] = {Value(i_26577), Value(a3_26527), Value(b_26528)}; call(G.clamp4_264, undefined, t46602, uint32_t(3)); }); double X_26579 = (num(add(i0_26504, p_26578)) * num(dx_26507));
(void)({ const Value t46603 = at19_26540; ({ const Value t46604[] = {listed({add(x02_26506, Value((num(p_26578) * num(SP_26508)))), Value((0.35 * (num(f2909(p_26578, h4_26563, K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507)) - num(y02_26566)))), ({ const Value t46605[] = {sd_26517, Value(1776.0), Value((X_26579 / ((num(z_26503) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46605, uint32_t(3)); }), ({ const Value t46606[] = {sd_26517, Value(1778.0), Value((X_26579 / ((num(z_26503) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46606, uint32_t(3)); })})}; invoke(t46603, NM(2), SITE(29488), t46604, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26580 = box(Value(0.0));
for (bool t46607 = false;; t46607 = true) { if (t46607) { j_26580 = box(j_26580->v); (j_26580->v = Value((num(j_26580->v) + 1.0)));
 } if (!less(j_26580->v, Value(nb_26575), 0)) break;
{
double v0_26582 = (num(({ Value t46608 = add(j_26580->v, Value(0.15)); add(t46608, Value((0.6 * num(f2913(0.0, sd_26517, e_26562, j_26580, n3_26502))))); })) / nb_26575); double t0_26583 = ({ double t46609 = ((num(y12_26567) - num(y02_26566)) / nb_26575); (t46609 * (0.14 + (0.5 * Jpow(num(f2913(1.0, sd_26517, e_26562, j_26580, n3_26502)), 1.6)))); }); Value up6_26584 = Value(array()); Value lo_26585 = Value(array());
if ((({ Value t46610 = add(Value((v0_26582 * (num(y12_26567) - num(y02_26566)))), y02_26566); less(t46610, add(seen4_26541, Value((std::fabs(sh4_26523) * m3_26518))), 1); }) || ({ Value t46611 = add(y02_26566, Value(((v0_26582 + 0.3) * (num(y12_26567) - num(y02_26566))))); less(t46611, Value(hi_26536), 0); }))) {
continue;
}
Value y__26586 = ({ const Value t46612[] = {y02_26566, y12_26567, Value(v0_26582)}; call(G.mix3_265, undefined, t46612, uint32_t(3)); }); double q1_26587 = (truthy(double(i32(num(j_26580->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26588 = (Jmod(num(j_26580->v), 3.0) - 1.0);
for (Walk t46613(at19_26540); t46613.next();) { const Value t46614 = listOf(t46613.now()); Value x_26590 = element(t46614, 0.0); Value o_26591 = element(t46614, 1.0); Value u_26592 = element(t46614, 2.0); Value w_26593 = element(t46614, 3.0);
{
Value y_26594 = ({ Value t46616 = add(y__26586, o_26591); add(t46616, Value((1.2 * ({ double t46615 = (q22_26588 * num(w_26593)); (t46615 + (0.4 * num(u_26592))); })))); });
(void)({ const Value t46617 = up6_26584; ({ const Value t46618[] = {listed({x_26590, y_26594})}; invoke(t46617, NM(2), SITE(29489), t46618, uint32_t(1)); }); });
(void)({ const Value t46619 = lo_26585; ({ const Value t46620[] = {listed({x_26590, add(y_26594, Value((t0_26583 * num(({ const Value t46621[] = {Value(({ double t46622 = (0.7 + (q1_26587 * num(u_26592))); (t46622 + ((0.5 * q22_26588) * num(w_26593))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46621, uint32_t(3)); })))))})}; invoke(t46619, NM(2), SITE(29490), t46620, uint32_t(1)); }); });
}
}
(void)({ const Value t46623 = element(warm16_26539, (less(f2913(2.0, sd_26517, e_26562, j_26580, n3_26502), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46624[] = {listed({up6_26584, lo_26585})}; invoke(t46623, NM(2), SITE(29491), t46624, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46628 = ({ const Value t46627 = ({ const bool t46626 = ((num(y12_26567) - num(y02_26566)) > 7.0); !t46626 ? Value(t46626) : element(({ Value t46625 = G.LAYERS2_2951; element(t46625, e_26562->v); }), 2.0); }); !truthy(t46627) ? t46627 : Value(!truthy(beds__26570)); }); !truthy(t46628) ? t46628 : Value(less(y02_26566, add(seen4_26541, Value((std::fabs(sh4_26523) * m3_26518))), 0)); }))) {
{
(void)({ const Value t46629 = c2_26511; invoke(t46629, NM(119), SITE(29492), nullptr, uint32_t(0)); });
for (Walk t46630(listed({Value(0.36), Value(0.7)})); t46630.next();) { Value v_26595 = t46630.now();
{
bool pen7_26596 = false;
{ double i_26597 = a3_26527;
for (; (i_26597 <= (b_26528 + st6_26520)); (void)(i_26597 = (i_26597 + st6_26520))) {
{
double p_26598 = Jmin(i_26597, b_26528);
if (less(({ const Value t46632[] = {sd_26517, ({ Value t46633 = add(Value(1720.0), e_26562->v); add(t46633, Value((num(v_26595) * 10.0))); }), Value(({ double t46634 = (num(add(i0_26504, Value(p_26598))) * num(dx_26507)); (t46634 / (num(z_26503) * 0.06)); }))}; call(G.noise_269, undefined, t46632, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26596 = false);
continue;
}
}
Value x_26599 = add(x02_26506, Value((p_26598 * num(SP_26508)))); Value y_26600 = ({ const Value t46635[] = {f2909(Value(p_26598), h4_26563, K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507), y12_26567, v_26595}; call(G.mix3_265, undefined, t46635, uint32_t(3)); });
if (pen7_26596) { (void)({ const Value t46636 = c2_26511; ({ const Value t46637[] = {x_26599, y_26600}; invoke(t46636, NM(276), SITE(29493), t46637, uint32_t(2)); }); });
 } else { (void)({ const Value t46638 = c2_26511; ({ const Value t46639[] = {x_26599, y_26600}; invoke(t46638, NM(326), SITE(29494), t46639, uint32_t(2)); }); });
 }
(void)(pen7_26596 = true);
}
} }
}
}
(void)({ const Value t46647 = ({ Value t46646 = ({ const Value t46640[] = {({ const Value t46641[] = {z_26503, ({ const Value t46642 = L5_26514; ({ const Value t46643[] = {q2_26564}; invoke(t46642, NM(193), SITE(29495), t46643, uint32_t(1)); }); })}; call(tone3_26516, undefined, t46641, uint32_t(2)); }), G.BLACK3_1158, Value(0.34)}; call(mixc18_26513, undefined, t46640, uint32_t(3)); }); f2910(t46646, (0.34 * (1.0 - num(({ const Value t46644 = K2_26501; ({ const Value t46645[] = {z_26503}; invoke(t46644, NM(589), SITE(29496), t46645, uint32_t(1)); }); })))), whole3_26534, css12_26512, c2_26511, x02_26506, a3_26527, SP_26508, b_26528, on14_26519, X0_26530, X1_26531); }); set(c2_26511, NM(289), t46647, SITE(29497)); t46647; });
(void)({ const double t46648 = 0.8; set(c2_26511, NM(290), Value(t46648), SITE(29498)); t46648; });
(void)({ const Value t46649 = c2_26511; invoke(t46649, NM(291), SITE(29499), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46650(({ const Value t46652 = warm16_26539; invoke(t46652, NM(71), SITE(29500), nullptr, uint32_t(0)); })); t46650.next();) { const Value t46651 = listOf(t46650.now()); Value k_26601 = element(t46651, 0.0); Value l_26602 = element(t46651, 1.0);
{
if (!truthy(lengthOf(l_26602, SITE(29501)))) {
continue;
}
(void)({ const Value t46653 = c2_26511; invoke(t46653, NM(119), SITE(29502), nullptr, uint32_t(0)); });
for (Walk t46654(l_26602); t46654.next();) { const Value t46655 = listOf(t46654.now()); Value up6_26603 = element(t46655, 0.0); Value lo_26604 = element(t46655, 1.0);
{
(void)({ const Value t46656 = up6_26603; ({ const Value t46657[] = {Value(function(w2914, "", 2, {c2_26511}, 2))}; invoke(t46656, NM(21), SITE(29503), t46657, uint32_t(1)); }); });
{ double i_26607 = (num(lengthOf(lo_26604, SITE(29504))) - 1.0);
for (; (i_26607 >= 0.0); (i_26607 = (i_26607 - 1.0))) {
(void)({ const Value t46659 = c2_26511; ({ const Value t46660[] = {element(element(lo_26604, i_26607), 0.0), element(element(lo_26604, i_26607), 1.0)}; invoke(t46659, NM(276), SITE(29505), t46660, uint32_t(2)); }); });
} }
(void)({ const Value t46661 = c2_26511; invoke(t46661, NM(277), SITE(29506), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46667 = f2910(({ const Value t46662[] = {z_26503, ({ const Value t46663 = K2_26501; ({ const Value t46664[] = {({ const Value t46665 = L5_26514; ({ const Value t46666[] = {(truthy(k_26601) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46665, NM(193), SITE(29507), t46666, uint32_t(1)); }); }), Value(0.22)}; invoke(t46663, NM(584), SITE(29508), t46664, uint32_t(2)); }); })}; call(tone3_26516, undefined, t46662, uint32_t(2)); }), 0.5, whole3_26534, css12_26512, c2_26511, x02_26506, a3_26527, SP_26508, b_26528, on14_26519, X0_26530, X1_26531); set(c2_26511, NM(27), t46667, SITE(29509)); t46667; });
(void)({ const Value t46668[] = {Value(function(w2915, "", 0, {c2_26511}, 2))}; call(G.plain2_1087, undefined, t46668, uint32_t(1)); });
}
}
double sun_26542 = 1.0; double day17_26543 = (0.25 + (0.75 * num(get(L5_26514, NM(576), SITE(29510))))); Value airy2_26544 = ({ const Value t46669 = K2_26501; ({ const Value t46670[] = {z_26503}; invoke(t46669, NM(589), SITE(29511), t46670, uint32_t(1)); }); }); double hard_26545 = ({ double t46671 = (1.0 - (0.6 * num(airy2_26544))); (t46671 * (0.35 + (0.65 * num(get(L5_26514, NM(585), SITE(29512)))))); }); Value beds3_26546 = ({ const Value t46672 = G.LAYERS2_2951; ({ const Value t46673[] = {Value(function(w2916, "", 1, {K2_26501, D11_26522, z_26503}, 2))}; invoke(t46672, NM(16), SITE(29513), t46673, uint32_t(1)); }); });
for (Walk t46674(listed({listed({Value(((num(z_26503) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1158, Value(0.62)}), listed({Value(((num(z_26503) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1158, Value(0.42)}), listed({Value(((num(z_26503) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46674.next();) { const Value t46675 = listOf(t46674.now()); Value w_26609 = element(t46675, 0.0); Value k_26610 = element(t46675, 1.0); Value al_26611 = element(t46675, 2.0); Value col_26612 = element(t46675, 3.0); Value few2_26613 = element(t46675, 4.0);
{
if (((num(w_26609) * m3_26518) < 3.0)) {
continue;
}

(void)({ const Value t46676 = c2_26511; invoke(t46676, NM(119), SITE(29514), nullptr, uint32_t(0)); });
double p0_26616 = (-1.0);
{ double i_26619 = a3_26527;
for (; (i_26619 <= (b_26528 + 1.0)); (i_26619 = (i_26619 + 1.0))) {
{
bool q2_26620 = ((i_26619 <= b_26528) && (f2918(i_26619, i0_26504, dx_26507, w_26609, sun_26542, k_26610, sd_26517, n3_26502) > 0.16));
if ((q2_26620 && (p0_26616 < 0.0))) {
(void)(p0_26616 = i_26619);
}
if ((q2_26620 || (p0_26616 < 0.0))) {
continue;
}
Value at20_26621 = add(i0_26504, Value(p0_26616)); Value xa_26623 = add(x02_26506, Value((p0_26616 * num(SP_26508)))); Value xb_26624 = add(x02_26506, Value(((i_26619 - 1.0) * num(SP_26508)))); double W9_26625 = (num(xb_26624) - num(xa_26623)); double mid6_26626 = double(i32((({ double t46678 = p0_26616; (t46678 + i_26619); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26627 = (({ Value t46679 = element(Y_26509, p0_26616); Value t46680 = element(Y_26509, (i_26619 - 1.0)); Jmin(Jmin(num(t46679), num(t46680)), num(element(Y_26509, mid6_26626))); }) - 1.0);
(void)(p0_26616 = (-1.0));
if (((W9_26625 < 1.0) || less(f2919(0.0, sd_26517, at20_26621), few2_26613, 1))) {
continue;
}
Value end2_26628 = ({ Value t46682 = element(Y_26509, mid6_26626); add(t46682, Value(({ double t46681 = (((num(z_26503) * 0.05) + 26.0) * m3_26518); (t46681 * (0.35 + (2.6 * Jpow(num(f2919(1.0, sd_26517, at20_26621)), 2.2)))); }))); });
Value u_26629 = xa_26623; Value v_26630 = xb_26624; Value y_26631 = Value(y02_26627);
Value left_26632 = listed({listed({u_26629, Value(y02_26627)})}); Value right2_26633 = listed({listed({v_26630, Value(y02_26627)})});
{ Box* e_26635 = box(Value(1.0));
for (bool t46683 = false;; t46683 = true) { if (t46683) { e_26635 = box(e_26635->v); (e_26635->v = Value((num(e_26635->v) + 1.0)));
 } if (!({ Value t46684 = e_26635->v; less(t46684, lengthOf(beds3_26546, SITE(29515)), 0); })) break;
{
Value to2_26636 = element(beds3_26546, e_26635->v);
if (less(to2_26636, add(y_26631, Value(2.0)), 0)) {
continue;
}
Value cliff_26637 = element(({ Value t46685 = G.LAYERS2_2951; element(t46685, (num(e_26635->v) - 1.0)); }), 2.0);
if (truthy(cliff_26637)) {
{
double part3_26638 = ((less(z_26503, Value(200.0), 0) ? 4.2 : ((num(z_26503) * 0.022) + 8.0)) * m3_26518); Value y12_26639 = y_26631;
{ Box* g_26640 = box(Value(1.0));
for (bool t46686 = false;; t46686 = true) { if (t46686) { g_26640 = box(g_26640->v); (g_26640->v = Value((num(g_26640->v) + 1.0)));
 } if (!less(g_26640->v, Value(7.0), 0)) break;
{
double V5_26642 = ({ Value t46687 = v_26630; (num(t46687) - num(u_26629)); }); Value yy_26643 = add(y12_26639, Value((part3_26638 * num(({ Value t46688 = g_26640->v; add(t46688, Value((0.6 * (num(f2920(0.0, sd_26517, at20_26621, e_26635, g_26640)) - 0.5)))); })))));
if ((less(yy_26643, end2_26628, 1) || less(yy_26643, Value((num(to2_26636) - (part3_26638 * 0.4))), 1))) {
break;
}
double in0_26644 = ((V5_26642 * 0.3) * Jpow(num(f2920(1.0, sd_26517, at20_26621, e_26635, g_26640)), 2.0)); double in1_26645 = ((V5_26642 * 0.34) * Jpow(num(f2920(2.0, sd_26517, at20_26621, e_26635, g_26640)), 2.0)); double aside7_26646 = ((V5_26642 * 0.1) * (num(f2920(3.0, sd_26517, at20_26621, e_26635, g_26640)) - 0.5));
(void)({ const Value t46689 = left_26632; ({ const Value t46690[] = {listed({u_26629, Value((num(yy_26643) - (part3_26638 * 0.18)))})}; invoke(t46689, NM(2), SITE(29516), t46690, uint32_t(1)); }); });
(void)({ const Value t46691 = right2_26633; ({ const Value t46692[] = {listed({v_26630, yy_26643})}; invoke(t46691, NM(2), SITE(29517), t46692, uint32_t(1)); }); });
(void)(u_26629 = add(u_26629, Value((in0_26644 + aside7_26646))));
(void)(v_26630 = Value((num(v_26630) - (in1_26645 - aside7_26646))));
(void)({ const Value t46693 = left_26632; ({ const Value t46694[] = {listed({u_26629, yy_26643})}; invoke(t46693, NM(2), SITE(29518), t46694, uint32_t(1)); }); });
(void)({ const Value t46695 = right2_26633; ({ const Value t46696[] = {listed({v_26630, add(yy_26643, Value((part3_26638 * 0.18)))})}; invoke(t46695, NM(2), SITE(29519), t46696, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26637)) {
{
(void)(u_26629 = ({ Value t46700 = u_26629; add(t46700, Value(({ double t46699 = (({ Value t46697 = v_26630; (num(t46697) - num(u_26629)); }) * 0.26); (t46699 * num(({ const Value t46698[] = {sd_26517, Value(1734.0), at20_26621, e_26635->v}; call(G.hash_268, undefined, t46698, uint32_t(4)); }))); }))); }));
(void)(v_26630 = Value(({ Value t46704 = v_26630; (num(t46704) - ({ double t46703 = (({ Value t46701 = v_26630; (num(t46701) - num(u_26629)); }) * 0.3); (t46703 * num(({ const Value t46702[] = {sd_26517, Value(1735.0), at20_26621, e_26635->v}; call(G.hash_268, undefined, t46702, uint32_t(4)); }))); })); })));
}
}
(void)(y_26631 = to2_26636);
(void)({ const Value t46705 = left_26632; ({ const Value t46706[] = {listed({u_26629, y_26631})}; invoke(t46705, NM(2), SITE(29520), t46706, uint32_t(1)); }); });
(void)({ const Value t46707 = right2_26633; ({ const Value t46708[] = {listed({v_26630, y_26631})}; invoke(t46707, NM(2), SITE(29521), t46708, uint32_t(1)); }); });
if (truthy(cliff_26637)) {
{
double g_26648 = ({ double t46711 = (({ Value t46709 = v_26630; (num(t46709) - num(u_26629)); }) * 0.12); (t46711 * (num(({ const Value t46710[] = {sd_26517, Value(1736.0), at20_26621, e_26635->v}; call(G.hash_268, undefined, t46710, uint32_t(4)); })) - 0.3)); });
(void)(u_26629 = add(u_26629, Value(g_26648)));
(void)(v_26630 = add(v_26630, Value(((g_26648 * 0.4) * sun_26542))));
(void)({ const Value t46712 = left_26632; ({ const Value t46713[] = {listed({u_26629, y_26631})}; invoke(t46712, NM(2), SITE(29522), t46713, uint32_t(1)); }); });
(void)({ const Value t46714 = right2_26633; ({ const Value t46715[] = {listed({v_26630, y_26631})}; invoke(t46714, NM(2), SITE(29523), t46715, uint32_t(1)); }); });
}
}
if ((less(y_26631, end2_26628, 1) || (({ Value t46716 = v_26630; (num(t46716) - num(u_26629)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26632, SITE(29524)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46717 = c2_26511; ({ const Value t46718[] = {element(element(left_26632, 0.0), 0.0), Value(y02_26627)}; invoke(t46717, NM(326), SITE(29525), t46718, uint32_t(2)); }); });
for (Walk t46719(left_26632); t46719.next();) { Value q3_26649 = t46719.now();
(void)({ const Value t46720 = c2_26511; ({ const Value t46721[] = {element(q3_26649, 0.0), element(q3_26649, 1.0)}; invoke(t46720, NM(276), SITE(29526), t46721, uint32_t(2)); }); });
}
(void)({ const Value t46722 = c2_26511; ({ const Value t46723[] = {({ const Value t46724[] = {u_26629, v_26630, Value((0.2 + (0.6 * num(f2919(2.0, sd_26517, at20_26621)))))}; call(G.mix3_265, undefined, t46724, uint32_t(3)); }), ({ Value t46726 = y_26631; add(t46726, Value(Jmin(14.0, (({ Value t46725 = v_26630; (num(t46725) - num(u_26629)); }) * 0.8)))); })}; invoke(t46722, NM(276), SITE(29527), t46723, uint32_t(2)); }); });
{ Value e_26650 = lengthOf(right2_26633, SITE(29528));
for (; truthy(({ const double t46728 = num(e_26650); e_26650 = Value((t46728 - 1.0)); t46728; })); ) {
(void)({ const Value t46729 = c2_26511; ({ const Value t46730[] = {element(element(right2_26633, e_26650), 0.0), element(element(right2_26633, e_26650), 1.0)}; invoke(t46729, NM(276), SITE(29529), t46730, uint32_t(2)); }); });
} }
(void)({ const Value t46731 = c2_26511; invoke(t46731, NM(277), SITE(29530), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46735 = f2910(col_26612, ({ double t46734 = ({ double t46733 = ({ double t46732 = (num(al_26611) * day17_26543); (t46732 * (less(z_26503, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46733 * (truthy(k_26610) ? (hard_26545 * num(get(L5_26514, NM(576), SITE(29531)))) : (0.4 + (0.6 * hard_26545)))); }); (t46734 * (1.0 - (0.55 * num(airy2_26544)))); }), whole3_26534, css12_26512, c2_26511, x02_26506, a3_26527, SP_26508, b_26528, on14_26519, X0_26530, X1_26531); set(c2_26511, NM(27), t46735, SITE(29532)); t46735; });
(void)({ const Value t46736 = c2_26511; invoke(t46736, NM(204), SITE(29533), nullptr, uint32_t(0)); });
}
}
if (less(z_26503, Value(5000.0), 0)) {
{
(void)({ const Value t46737 = c2_26511; invoke(t46737, NM(119), SITE(29534), nullptr, uint32_t(0)); });
double G22_26651 = ((num(z_26503) * 0.012) + 3.0);
{ double j_26652 = std::floor((X0_26530 / G22_26651));
for (; (j_26652 < (X1_26531 / G22_26651)); (j_26652 = (j_26652 + 1.0))) {
{
Value r4_26653 = ({ const Value t46739[] = {sd_26517, add(Value(1741.0), n3_26502), Value(j_26652)}; call(G.hash_268, undefined, t46739, uint32_t(3)); });
if (less(r4_26653, Value(0.7), 1)) {
continue;
}
double X_26654 = (num(add(Value(j_26652), r4_26653)) * G22_26651); double i_26655 = Jround(((X_26654 / num(dx_26507)) - num(i0_26504))); Value e_26656 = ({ Value t46741 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46741, double(i32((num(({ const Value t46740[] = {sd_26517, add(Value(1742.0), n3_26502), Value(j_26652)}; call(G.hash_268, undefined, t46740, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26655 <= a3_26527) || (i_26655 >= b_26528))) {
continue;
}
double y02_26657 = ({ Value t46742 = element(Y_26509, i_26655); Jmax(num(t46742), num(f2909(Value(i_26655), element(element(G.LAYERS2_2951, e_26656), 0.0), K2_26501, D11_26522, sh4_26523, z_26503, m3_26518, sd_26517, i0_26504, dx_26507))); }); Value y12_26658 = ({ const Value t46743 = K2_26501; ({ const Value t46744[] = {add(element(({ Value t46745 = G.LAYERS2_2951; element(t46745, add(e_26656, Value(1.0))); }), 0.0), D11_26522), z_26503}; invoke(t46743, NM(593), SITE(29535), t46744, uint32_t(2)); }); });
if (((num(y12_26658) - y02_26657) < 5.0)) {
continue;
}
Value x_26659 = add(x02_26506, Value((i_26655 * num(SP_26508))));
(void)({ const Value t46746 = c2_26511; ({ const Value t46747[] = {x_26659, Value((y02_26657 + 1.0))}; invoke(t46746, NM(326), SITE(29536), t46747, uint32_t(2)); }); });
(void)({ const Value t46748 = c2_26511; ({ const Value t46749[] = {add(x_26659, Value(((num(r4_26653) - 0.35) * 3.0))), ({ const Value t46750[] = {Value(y02_26657), y12_26658, Value((0.5 + (0.4 * num(r4_26653))))}; call(G.mix3_265, undefined, t46750, uint32_t(3)); })}; invoke(t46748, NM(276), SITE(29537), t46749, uint32_t(2)); }); });
}
} }
(void)({ const Value t46752 = f2910(({ const Value t46751[] = {get(L5_26514, NM(104), SITE(29538)), G.BLACK3_1158, Value(0.3)}; call(mixc18_26513, undefined, t46751, uint32_t(3)); }), (0.3 * day17_26543), whole3_26534, css12_26512, c2_26511, x02_26506, a3_26527, SP_26508, b_26528, on14_26519, X0_26530, X1_26531); set(c2_26511, NM(289), t46752, SITE(29539)); t46752; });
(void)({ const double t46753 = 0.8; set(c2_26511, NM(290), Value(t46753), SITE(29540)); t46753; });
(void)({ const Value t46754 = c2_26511; invoke(t46754, NM(291), SITE(29541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46755 = c2_26511; invoke(t46755, NM(40), SITE(29542), nullptr, uint32_t(0)); });
return undefined;
}
// stupas 103407
Value f3159(Value K2_28503, Value z_28504, Value i0_28505, Value N8_28506, Value x02_28507, Value dx_28508, Value SP_28509, Value Y_28510) { Globals& G = *now_; 
const Value t50815 = listOf(element(G.FIELD3_3268, z_28504)); Value G22_28511 = element(t50815, 0.0); Value p_28512 = element(t50815, 1.0); Value lo_28513 = element(t50815, 2.0); Value hi_28514 = element(t50815, 3.0); Value pw_28515 = element(t50815, 4.0); Value sd_28516 = get(get(K2_28503, NM(500), SITE(31984)), NM(492), SITE(31985)); double m3_28517 = ({ Value t50816 = get(K2_28503, NM(116), SITE(31986)); (num(t50816) / num(add(z_28504, get(K2_28503, NM(587), SITE(31987))))); }); const Value t50817 = K2_28503; needObject(t50817); Value c2_28518 = get(t50817, NM(186), SITE(31988)); Value L5_28519 = get(t50817, NM(207), SITE(31989)); Value tone3_28520 = get(t50817, NM(372), SITE(31990)); Value mixc18_28521 = get(t50817, NM(556), SITE(31991)); Value css12_28522 = get(t50817, NM(555), SITE(31992)); Value air_28523 = ({ const Value t50818 = K2_28503; ({ const Value t50819[] = {z_28504}; invoke(t50818, NM(589), SITE(31993), t50819, uint32_t(1)); }); }); Value mat5_28524 = Value(function(w3160, "mat5", 1, {css12_28522, mixc18_28521, tone3_28520, z_28504, L5_28519}, 2)); Value block8_28525 = ({ const Value t50820 = get(K2_28503, NM(450), SITE(31994)); ({ const Value t50821[] = {Value(function(w3161, "", 1, {z_28504}, 2))}; invoke(t50820, NM(70), SITE(31995), t50821, uint32_t(1)); }); });
{ Box* i_28528 = box(Value((std::floor(((num(i0_28505) * num(dx_28508)) / num(G22_28511))) - 1.0)));
for (bool t50822 = false;; t50822 = true) { if (t50822) { i_28528 = box(i_28528->v); (i_28528->v = Value((num(i_28528->v) + 1.0)));
 } if (!({ Value t50823 = i_28528->v; less(t50823, Value((std::ceil(((num(add(i0_28505, N8_28506)) * num(dx_28508)) / num(G22_28511))) + 1.0)), 2); })) break;
{
Value r4_28529 = Value(function(w3162, "r4", 1, {sd_28516, z_28504, Value(reinterpret_cast<uint64_t>(i_28528), 0)}, 2)); double X_28530 = (num(({ Value t50824 = add(i_28528->v, Value(0.15)); add(t50824, Value((0.7 * num(f3162(Value(1.0), sd_28516, z_28504, i_28528))))); })) * num(G22_28511)); Value on14_28531 = ({ const Value t50825 = get(K2_28503, NM(500), SITE(31996)); ({ const Value t50826[] = {Value(X_28530), Value(function(w3163, "", 1, {}, 2))}; invoke(t50825, NM(267), SITE(31997), t50826, uint32_t(2)); }); });
if (({ Value t50830 = f3162(Value(0.0), sd_28516, z_28504, i_28528); less(t50830, Value(({ double t50829 = (num(p_28512) * num(on14_28531)); (t50829 * (0.45 + (1.1 * num(({ const Value t50827[] = {({ const Value t50828[] = {sd_28516, Value(2311.0), Value((X_28530 / 1500.0))}; call(G.noise_269, undefined, t50828, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t50827, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28532 = ({ const Value t50831[] = {lo_28513, hi_28514, Value(Jpow(num(f3162(Value(2.0), sd_28516, z_28504, i_28528)), num(pw_28515)))}; call(G.mix3_265, undefined, t50831, uint32_t(3)); }); Value x_28533 = ({ const Value t50832 = K2_28503; ({ const Value t50833[] = {Value(X_28530), z_28504}; invoke(t50832, NM(592), SITE(31998), t50833, uint32_t(2)); }); }); double big4_28534 = (num(h4_28532) * m3_28517);
if (truthy(({ const Value t50842 = ({ const Value t50839 = ({ const bool t50836 = (less(x_28533, Value((num(get(get(K2_28503, NM(476), SITE(31999)), NM(7), SITE(32000))) - big4_28534)), 0) || less(x_28533, add(get(K2_28503, NM(595), SITE(32001)), Value(big4_28534)), 1)); t50836 ? Value(t50836) : ({ const Value t50834 = block8_28525; ({ const Value t50835[] = {Value(function(w3164, "", 1, {Value(X_28530), z_28504}, 2))}; invoke(t50834, NM(73), SITE(32002), t50835, uint32_t(1)); }); }); }); truthy(t50839) ? t50839 : Value(!truthy(({ const Value t50837 = K2_28503; ({ const Value t50838[] = {Value(X_28530), Value((less(z_28504, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t50837, NM(598), SITE(32003), t50838, uint32_t(2)); }); }))); }); truthy(t50842) ? t50842 : Value(less(({ const Value t50840 = get(K2_28503, NM(104), SITE(32004)); ({ const Value t50841[] = {Value(X_28530), z_28504}; invoke(t50840, NM(599), SITE(32005), t50841, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28535 = (less(h4_28532, Value((num(hi_28514) * 0.55)), 1) ? (less(f3162(Value(3.0), sd_28516, z_28504, i_28528), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3162(Value(3.0), sd_28516, z_28504, i_28528), Value(0.34), 0) ? 0.0 : (less(f3162(Value(3.0), sd_28516, z_28504, i_28528), Value(0.62), 0) ? 1.0 : (less(f3162(Value(3.0), sd_28516, z_28504, i_28528), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28536 = ({ const Value t50843[] = {K2_28503, x_28533, add(element(Y_28510, ({ const Value t50844[] = {Value(Jround(((num(x_28533) - num(x02_28507)) / num(SP_28509)))), Value(0.0), Value((num(N8_28506) - 1.0))}; call(G.clamp4_264, undefined, t50844, uint32_t(3)); })), Value(1.0)), Value(m3_28517), ({ const Value t50845[] = {get(K2_28503, NM(49), SITE(32006)), Value((0.62 * (1.0 - num(air_28523))))}; call(css12_28522, undefined, t50845, uint32_t(2)); }), Value((less(f3162(Value(4.0), sd_28516, z_28504, i_28528), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t50843, uint32_t(6)); });
(void)({ const double t50846 = 0.8; set(c2_28518, NM(290), Value(t50846), SITE(32007)); t50846; });
(void)f3155(K2_28503, P15_28536, 0.0, h4_28532, Value(kind3_28535), mat5_28524, r4_28529, 10.0, (big4_28534 > 17.0));
if ((less(get(L5_28519, NM(65), SITE(32008)), Value(0.05), 1) && ((kind3_28535 == 3.0) || less(f3162(Value(5.0), sd_28516, z_28504, i_28528), Value(0.12), 0)))) {
(void)({ const Value t50847[] = {K2_28503, x_28533, ({ const Value t50848 = P15_28536; ({ const Value t50849[] = {Value((num(h4_28532) * 0.4))}; invoke(t50848, NM(560), SITE(32009), t50849, uint32_t(1)); }); }), Value(((big4_28534 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t50850 = (0.42 * num(get(L5_28519, NM(65), SITE(32010)))); (t50850 * (1.0 - num(air_28523))); }))}; call(G.glow3_3175, undefined, t50847, uint32_t(6)); });
}
}
} }
return undefined;
}
// r4 103516
Value f3173(double e_28645, Value sd_28631, Value z_28619, Box* i_28637) { Globals& G = *now_; 
return ({ const Value t51062[] = {sd_28631, add(add(Value(2340.0), z_28619), Value(e_28645)), i_28637->v}; call(G.hash_268, undefined, t51062, uint32_t(3)); });
}
// function 103516
Value w3174(const Call& c) { (void)c;     Value q2_28646 = c[0]; 
return ({ const Value t51063 = get(q2_28646, NM(1695), SITE(32151)); truthy(t51063) ? t51063 : Value(0.0); });
}
// sodalakes 105106
Value f3209(Value K2_28954) { Globals& G = *now_; 
const Value t51789 = K2_28954; needObject(t51789); Value c2_28955 = get(t51789, NM(186), SITE(32498)); Value css12_28956 = get(t51789, NM(555), SITE(32499)); Value mixc18_28957 = get(t51789, NM(556), SITE(32500)); Value L5_28958 = get(t51789, NM(207), SITE(32501)); Value PX_28959 = get(t51789, NM(592), SITE(32502)); Value PY_28960 = get(t51789, NM(593), SITE(32503)); Value world_28961 = get(t51789, NM(500), SITE(32504)); Value on14_28962 = ({ const Value t51790 = world_28961; ({ const Value t51791[] = {get(K2_28954, NM(103), SITE(32505)), Value(function(w3210, "", 1, {}, 2))}; invoke(t51790, NM(267), SITE(32506), t51791, uint32_t(2)); }); });
if (less(on14_28962, Value(0.1), 0)) {
return undefined;
}
Value H7_28963 = ({ const Value t51792 = get(K2_28954, NM(104), SITE(32507)); ({ const Value t51793[] = {get(K2_28954, NM(103), SITE(32508)), Value(1300.0)}; invoke(t51792, NM(81), SITE(32509), t51793, uint32_t(2)); }); });
(void)({ const Value t51794 = c2_28955; invoke(t51794, NM(35), SITE(32510), nullptr, uint32_t(0)); });
(void)({ const Value t51795 = c2_28955; const Value t51797 = get(t51795, NM(30), SITE(32511)); const double t51798 = (num(t51797) * num(on14_28962)); set(t51795, NM(30), Value(t51798), SITE(32512)); t51798; });
for (Walk t51799(({ const Value t51801[] = {get(world_28961, NM(492), SITE(32513)), get(K2_28954, NM(103), SITE(32514))}; call(G.lakes_3302, undefined, t51801, uint32_t(2)); })); t51799.next();) { const Value t51800 = listOf(t51799.now()); Value cx_28968 = element(t51800, 0.0); Value a2_28969 = element(t51800, 1.0); Value b_28970 = element(t51800, 2.0);
{
Value zc_28971 = add(Value(1000.0), b_28970);
if ((({ Value t51802 = element(f3211(add(cx_28968, Value((num(a2_28969) * 1.2))), zc_28971, PX_28959, PY_28960, H7_28963), 0.0); less(t51802, get(get(K2_28954, NM(476), SITE(32515)), NM(7), SITE(32516)), 0); }) || ({ Value t51803 = element(f3211(Value((num(cx_28968) - (num(a2_28969) * 1.2))), zc_28971, PX_28959, PY_28960, H7_28963), 0.0); less(t51803, get(K2_28954, NM(595), SITE(32517)), 1); }))) {
continue;
}
(void)f3212(1.07, c2_28955, world_28961, cx_28968, a2_28969, zc_28971, b_28970, PX_28959, PY_28960, H7_28963);
(void)({ const Value t51808 = ({ const Value t51804[] = {({ const Value t51805[] = {({ const Value t51806 = L5_28958; ({ const Value t51807[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t51806, NM(193), SITE(32518), t51807, uint32_t(1)); }); }), get(L5_28958, NM(104), SITE(32519)), Value((0.3 * (1.0 - num(get(L5_28958, NM(576), SITE(32520))))))}; call(mixc18_28957, undefined, t51805, uint32_t(3)); })}; call(css12_28956, undefined, t51804, uint32_t(1)); }); set(c2_28955, NM(27), t51808, SITE(32521)); t51808; });
(void)({ const Value t51809 = c2_28955; invoke(t51809, NM(204), SITE(32522), nullptr, uint32_t(0)); });
(void)f3212(1.0, c2_28955, world_28961, cx_28968, a2_28969, zc_28971, b_28970, PX_28959, PY_28960, H7_28963);
Value y02_28973 = element(f3211(cx_28968, add(zc_28971, b_28970), PX_28959, PY_28960, H7_28963), 1.0); Value y12_28974 = element(f3211(cx_28968, Value((num(zc_28971) - num(b_28970))), PX_28959, PY_28960, H7_28963), 1.0); Value g_28975 = ({ const Value t51810 = c2_28955; ({ const Value t51811[] = {Value(0.0), y02_28973, Value(0.0), y12_28974}; invoke(t51810, NM(301), SITE(32523), t51811, uint32_t(4)); }); });
(void)({ const Value t51812 = g_28975; ({ const Value t51813[] = {Value(0.0), ({ const Value t51814[] = {({ const Value t51815[] = {get(L5_28958, NM(579), SITE(32524)), get(L5_28958, NM(13), SITE(32525)), Value(0.3)}; call(mixc18_28957, undefined, t51815, uint32_t(3)); })}; call(css12_28956, undefined, t51814, uint32_t(1)); })}; invoke(t51812, NM(45), SITE(32526), t51813, uint32_t(2)); }); });
(void)({ const Value t51816 = g_28975; ({ const Value t51817[] = {Value(1.0), ({ const Value t51818[] = {({ const Value t51819[] = {({ const Value t51820[] = {get(L5_28958, NM(579), SITE(32527)), get(L5_28958, NM(13), SITE(32528)), Value(0.5)}; call(mixc18_28957, undefined, t51820, uint32_t(3)); }), ({ const Value t51821 = L5_28958; ({ const Value t51822[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t51821, NM(193), SITE(32529), t51822, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_28957, undefined, t51819, uint32_t(3)); })}; call(css12_28956, undefined, t51818, uint32_t(1)); })}; invoke(t51816, NM(45), SITE(32530), t51817, uint32_t(2)); }); });
(void)({ const Value t51823 = g_28975; set(c2_28955, NM(27), t51823, SITE(32531)); t51823; });
(void)({ const Value t51824 = c2_28955; invoke(t51824, NM(204), SITE(32532), nullptr, uint32_t(0)); });
Value pink_28976 = ({ const Value t51825[] = {({ const Value t51826 = L5_28958; ({ const Value t51827[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t51826, NM(193), SITE(32533), t51827, uint32_t(1)); }); }), get(L5_28958, NM(104), SITE(32534)), Value((0.1 + (0.5 * (1.0 - num(get(L5_28958, NM(576), SITE(32535)))))))}; call(mixc18_28957, undefined, t51825, uint32_t(3)); });
{ double j_28983 = 0.0;
for (; (j_28983 < 3.0); (j_28983 = (j_28983 + 1.0))) {
{
(void)({ const Value t51829 = c2_28955; invoke(t51829, NM(119), SITE(32536), nullptr, uint32_t(0)); });
{ double e_28984 = 0.0;
for (; (e_28984 < 190.0); (e_28984 = (e_28984 + 1.0))) {
{
Value u_28985 = ({ const Value t51831[] = {Value(double(i32(num(cx_28968)) | i32(0.0))), Value(j_28983), Value(e_28984)}; call(G.hash_268, undefined, t51831, uint32_t(3)); }); double gz_28986 = ({ double t51833 = (M_PI * ((j_28983 == 2.0) ? (1.12 + (0.76 * num(u_28985))) : (0.1 + (0.8 * num(u_28985))))); (t51833 + (0.004 * std::sin(({ double t51832 = (num(get(K2_28954, NM(502), SITE(32537))) * 0.13); (t51832 + e_28984); })))); }); double q2_28987 = ({ Value t51836 = ({ Value t51834 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t51834, j_28983); }); (num(t51836) - (0.06 * num(({ const Value t51835[] = {Value(e_28984), Value(j_28983), Value(3.0)}; call(G.hash_268, undefined, t51835, uint32_t(3)); })))); }); Value dens_28988 = ({ const Value t51837[] = {get(world_28961, NM(492), SITE(32538)), Value(2515.0), Value(({ double t51838 = (num(u_28985) * 9.0); (t51838 + j_28983); }))}; call(G.noise_269, undefined, t51837, uint32_t(3)); });
if (less(dens_28988, Value((-0.25)), 0)) {
continue;
}
const Value t51840 = listOf(({ Value t51839 = add(cx_28968, Value(((num(a2_28969) * q2_28987) * std::cos(gz_28986)))); f3211(t51839, add(zc_28971, Value(((num(b_28970) * q2_28987) * std::sin(gz_28986)))), PX_28959, PY_28960, H7_28963); })); Value x_28989 = element(t51840, 0.0); Value y_28990 = element(t51840, 1.0);
if ((less(x_28989, Value((num(get(get(K2_28954, NM(476), SITE(32539)), NM(7), SITE(32540))) - 4.0)), 0) || less(x_28989, add(get(K2_28954, NM(595), SITE(32541)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t51841 = c2_28955; ({ const Value t51842[] = {Value((num(x_28989) - 1.7)), Value((num(y_28990) - 1.6)), Value(3.4), Value(1.7)}; invoke(t51841, NM(120), SITE(32542), t51842, uint32_t(4)); }); });
}
} }
(void)({ const Value t51844 = ({ const Value t51843[] = {pink_28976, Value((0.9 - (0.2 * j_28983)))}; call(css12_28956, undefined, t51843, uint32_t(2)); }); set(c2_28955, NM(27), t51844, SITE(32543)); t51844; });
(void)({ const Value t51845 = c2_28955; invoke(t51845, NM(204), SITE(32544), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_28958, NM(606), SITE(32545)), Value(0.05), 1)) {
{
(void)f3212(0.98, c2_28955, world_28961, cx_28968, a2_28969, zc_28971, b_28970, PX_28959, PY_28960, H7_28963);
(void)({ const Value t51847 = ({ const Value t51846[] = {get(L5_28958, NM(49), SITE(32546)), Value((0.06 * num(get(L5_28958, NM(606), SITE(32547)))))}; call(css12_28956, undefined, t51846, uint32_t(2)); }); set(c2_28955, NM(27), t51847, SITE(32548)); t51847; });
(void)({ const Value t51848 = c2_28955; invoke(t51848, NM(204), SITE(32549), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t51849 = c2_28955; invoke(t51849, NM(40), SITE(32550), nullptr, uint32_t(0)); });
return undefined;
}
// function 111275
Value w3306(const Call& c) { (void)c;     Value v_29888 = c[0]; 
return Value((num(v_29888) * 0.5));
}
// house4 117091
Value f3450(Value B14_31105, double w_31106, double h4_31107, double sd_31108, bool rock3_31109, Value n3_31110) { Globals& G = *now_; if (missing(n3_31110)) n3_31110 = Value(0.0); 
Value st6_31112 = ({ Value t56495 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56495, double(i32((num(f3451(1.0, sd_31108)) * 6.0)) | i32(0.0))); }); Value what_31113 = ({ const Value t56496[] = {G.SHOPS2_3702, n3_31110}; call(G.nameAt_3657, undefined, t56496, uint32_t(2)); }); double a2_31114 = ((-w_31106) / 2.0); double g_31115 = 4.1; Value tint4_31116 = ({ Value t56497 = listed({G.WARM21_3624, G.WARM21_3624, G.COOL2_3625, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56497, double(i32((num(f3451(3.0, sd_31108)) * 4.0)) | i32(0.0))); }); Value sign4_31117 = ({ Value t56498 = listed({G.TEAL_3627, G.ROSE_3626, G.AMBER_3628, G.WARM21_3624, G.VIOLET_3629, G.COOL2_3625}); element(t56498, double(i32((num(f3451(4.0, sd_31108)) * 6.0)) | i32(0.0))); }); double floors2_31118 = Jround(((h4_31107 - g_31115) / 3.3));
if (less(f3451(5.0, sd_31108), Value(0.3), 0)) {
(void)({ const Value t56499 = B14_31105; ({ const Value t56500[] = {listed({listed({Value(a2_31114), Value(0.0)}), listed({Value(a2_31114), Value((h4_31107 - 3.0))}), listed({Value(a2_31114), Value(h4_31107), Value((a2_31114 + 3.0)), Value(h4_31107)}), listed({Value(((-a2_31114) - 3.0)), Value(h4_31107)}), listed({Value((-a2_31114)), Value(h4_31107), Value((-a2_31114)), Value((h4_31107 - 3.0))}), listed({Value((-a2_31114)), Value(0.0)})}), st6_31112}; invoke(t56499, NM(562), SITE(35292), t56500, uint32_t(2)); }); });
} else {
(void)({ const Value t56501 = B14_31105; ({ const Value t56502[] = {Value(a2_31114), Value(0.0), Value(w_31106), Value(h4_31107), st6_31112}; invoke(t56501, NM(476), SITE(35293), t56502, uint32_t(5)); }); });
}
(void)({ const Value t56503 = B14_31105; ({ const Value t56504[] = {Value((a2_31114 + 0.5)), Value(0.35), Value((w_31106 - 1.0)), Value((g_31115 - 1.0)), ({ const Value t56505 = B14_31105; ({ const Value t56506[] = {tint4_31116, Value(1.0), Value(0.42)}; invoke(t56505, NM(220), SITE(35294), t56506, uint32_t(3)); }); }), Value(0.6)}; invoke(t56503, NM(476), SITE(35295), t56504, uint32_t(6)); }); });
{ double e_31120 = 0.0;
for (; (e_31120 < 3.0); (e_31120 = (e_31120 + 1.0))) {
{
double y_31121 = (0.75 + (e_31120 * 0.72)); double X0_31122 = (a2_31114 + 1.0); double n4_31123 = std::floor(((w_31106 * 0.42) / 0.42));
(void)({ const Value t56508 = B14_31105; ({ const Value t56509[] = {Value(X0_31122), Value((y_31121 - 0.1)), Value((n4_31123 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56508, NM(476), SITE(35296), t56509, uint32_t(6)); }); });
{ double i_31124 = 0.0;
for (; (i_31124 < n4_31123); (i_31124 = (i_31124 + 1.0))) {
{
if (less(({ const Value t56511[] = {Value(sd_31108), Value(81.0), Value(i_31124), Value(e_31120)}; call(G.hash_268, undefined, t56511, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31125 = ({ Value t56513 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56513, double(i32((num(({ const Value t56512[] = {Value(sd_31108), Value(82.0), Value(i_31124), Value(e_31120)}; call(G.hash_268, undefined, t56512, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56514 = B14_31105; ({ const Value t56515[] = {Value(((X0_31122 + (i_31124 * 0.42)) + 0.04)), Value(y_31121), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56516[] = {Value(sd_31108), Value(83.0), Value(i_31124), Value(e_31120)}; call(G.hash_268, undefined, t56516, uint32_t(4)); }))))), (truthy(get(B14_31105, NM(126), SITE(35297))) ? ({ const Value t56517[] = {listed({Value(((num(element(q2_31125, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31125, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31125, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3704, undefined, t56517, uint32_t(1)); }) : q2_31125), Value(0.0)}; invoke(t56514, NM(476), SITE(35298), t56515, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56518 = B14_31105; ({ const Value t56519[] = {Value((w_31106 * 0.08)), Value(0.35), Value((w_31106 * 0.22)), Value(1.05), (truthy(get(B14_31105, NM(126), SITE(35299))) ? ({ const Value t56520[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3704, undefined, t56520, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56518, NM(476), SITE(35300), t56519, uint32_t(6)); }); });
{ double i_31126 = 0.0;
for (; (i_31126 < 4.0); (i_31126 = (i_31126 + 1.0))) {
{
double x_31127 = ((a2_31114 + 1.5) + ((i_31126 * (w_31106 - 3.0)) / 3.0));
(void)({ const Value t56522 = B14_31105; ({ const Value t56523[] = {listed({listed({Value(x_31127), Value((g_31115 - 0.7))}), listed({Value(x_31127), Value((g_31115 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56522, NM(49), SITE(35301), t56523, uint32_t(3)); }); });
(void)({ const Value t56524 = B14_31105; ({ const Value t56525[] = {Value(x_31127), Value((g_31115 - 1.4)), Value(0.22), ({ const Value t56526 = B14_31105; ({ const Value t56527[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56526, NM(220), SITE(35302), t56527, uint32_t(3)); }); })}; invoke(t56524, NM(349), SITE(35303), t56525, uint32_t(4)); }); });
if (truthy(get(B14_31105, NM(126), SITE(35304)))) {
(void)({ const Value t56528 = B14_31105; ({ const Value t56529[] = {Value(x_31127), Value((g_31115 - 1.4)), Value(2.2), tint4_31116, Value(0.5)}; invoke(t56528, NM(524), SITE(35305), t56529, uint32_t(5)); }); });
}
}
} }
{ double x_31128 = (a2_31114 + 0.5);
for (; (x_31128 <= ((-a2_31114) - 0.4)); (void)(x_31128 = (x_31128 + ((w_31106 - 1.0) / 4.0)))) {
(void)({ const Value t56531 = B14_31105; ({ const Value t56532[] = {listed({listed({Value(x_31128), Value(0.35)}), listed({Value(x_31128), Value((g_31115 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56531, NM(49), SITE(35306), t56532, uint32_t(3)); }); });
} }
(void)({ const Value t56533 = B14_31105; ({ const Value t56534[] = {Value(((-a2_31114) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56535 = B14_31105; ({ const Value t56536[] = {tint4_31116, Value(1.0), Value(0.5)}; invoke(t56535, NM(220), SITE(35307), t56536, uint32_t(3)); }); }), Value(0.7)}; invoke(t56533, NM(476), SITE(35308), t56534, uint32_t(6)); }); });
(void)({ const Value t56537 = B14_31105; ({ const Value t56538[] = {Value(a2_31114), Value((g_31115 - 0.7)), Value(w_31106), Value(0.75), (less(f3451(6.0, sd_31108), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56539 = sign4_31117; ({ const Value t56540[] = {Value(function(w3452, "", 1, {}, 2))}; invoke(t56539, NM(16), SITE(35309), t56540, uint32_t(1)); }); })), Value(0.4)}; invoke(t56537, NM(476), SITE(35310), t56538, uint32_t(6)); }); });
(void)({ const Value t56541 = B14_31105; ({ const Value t56542[] = {what_31113, Value((a2_31114 + (w_31106 * 0.36))), Value((g_31115 - 0.55)), Value(0.66), (truthy(get(B14_31105, NM(126), SITE(35312))) ? ({ const Value t56543 = sign4_31117; ({ const Value t56544[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56543, NM(16), SITE(35311), t56544, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56541, NM(39), SITE(35313), t56542, uint32_t(5)); }); });
if (less(f3451(7.0, sd_31108), Value(0.5), 0)) {
(void)({ const Value t56545 = B14_31105; ({ const Value t56546[] = {listed({listed({Value((a2_31114 + 0.3)), Value((g_31115 - 0.7))}), listed({Value(((a2_31114 - 0.2) + 0.3)), Value((g_31115 - 1.4))}), listed({Value((a2_31114 + (w_31106 * 0.62))), Value((g_31115 - 1.4))}), listed({Value((a2_31114 + (w_31106 * 0.6))), Value((g_31115 - 0.7))})}), ({ Value t56547 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56547, double(i32((num(f3451(8.0, sd_31108)) * 3.0)) | i32(0.0))); })}; invoke(t56545, NM(562), SITE(35314), t56546, uint32_t(2)); }); });
}
{ double f3_31131 = 0.0;
for (; (f3_31131 < floors2_31118); (f3_31131 = (f3_31131 + 1.0))) {
{
double y_31132 = ((g_31115 + 0.5) + (f3_31131 * 3.3)); Value k_31133 = f3451((20.0 + f3_31131), sd_31108);
(void)({ const Value t56549 = B14_31105; ({ const Value t56550[] = {Value((a2_31114 + 0.5)), Value(((-a2_31114) - 0.5)), Value(y_31132), Value((y_31132 + 2.7)), Value((2.2 + (1.2 * num(f3451(9.0, sd_31108))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31108 + (f3_31131 * 5.0))), Value((rock3_31109 ? 0.72 : 0.56))}; invoke(t56549, NM(1730), SITE(35315), t56550, uint32_t(10)); }); });
if (less(k_31133, Value(0.62), 0)) {
{
double X_31134 = (a2_31114 + (w_31106 * (0.06 + (0.3 * num(f3451((30.0 + f3_31131), sd_31108)))))); double W9_31135 = (w_31106 * (0.3 + (0.4 * num(f3451((40.0 + f3_31131), sd_31108)))));
(void)({ const Value t56551 = B14_31105; ({ const Value t56552[] = {Value(X_31134), Value((y_31132 - 0.35)), Value(W9_31135), Value(0.22), element(G.STONE3_3631, 2.0), Value(0.5)}; invoke(t56551, NM(476), SITE(35316), t56552, uint32_t(6)); }); });
(void)({ const Value t56553 = B14_31105; ({ const Value t56554[] = {listed({listed({Value(X_31134), Value((y_31132 + 0.65))}), listed({Value((X_31134 + W9_31135)), Value((y_31132 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56553, NM(49), SITE(35317), t56554, uint32_t(3)); }); });
{ double e_31136 = 0.0;
for (; (e_31136 <= W9_31135); (void)(e_31136 = (e_31136 + 0.5))) {
(void)({ const Value t56556 = B14_31105; ({ const Value t56557[] = {listed({listed({Value((X_31134 + e_31136)), Value((y_31132 - 0.2))}), listed({Value((X_31134 + e_31136)), Value((y_31132 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56556, NM(49), SITE(35318), t56557, uint32_t(4)); }); });
} }
if (less(k_31133, Value(0.34), 0)) {
(void)({ const Value t56558 = B14_31105; ({ const Value t56559[] = {Value((X_31134 + 0.1)), Value((y_31132 - 0.15)), Value((W9_31135 * 0.6)), Value(0.8), Value((sd_31108 + f3_31131))}; invoke(t56558, NM(97), SITE(35319), t56559, uint32_t(5)); }); });
} else {
if (less(k_31133, Value(0.5), 0)) {
{
(void)({ const Value t56560 = B14_31105; ({ const Value t56561[] = {listed({listed({Value((X_31134 + 0.3)), Value((y_31132 + 1.5))}), listed({Value(((X_31134 + W9_31135) - 0.3)), Value((y_31132 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56560, NM(49), SITE(35320), t56561, uint32_t(3)); }); });
{ double e_31137 = 0.0;
for (; (e_31137 < ((W9_31135 / 0.7) - 1.0)); (e_31137 = (e_31137 + 1.0))) {
{
Value q2_31138 = ({ Value t56564 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56564, double(i32((num(({ const Value t56563[] = {Value(sd_31108), Value(84.0), Value(e_31137), Value(f3_31131)}; call(G.hash_268, undefined, t56563, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56565 = B14_31105; ({ const Value t56566[] = {Value(((X_31134 + 0.5) + (e_31137 * 0.7))), Value((y_31132 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31137) & i32(1.0))))), q2_31138, Value(0.0)}; invoke(t56565, NM(476), SITE(35321), t56566, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3451(10.0, sd_31108), Value(0.6), 0)) {
(void)({ const Value t56567 = B14_31105; ({ const Value t56568[] = {Value(a2_31114), Value(h4_31107), Value(w_31106), Value(1.5), Value(sd_31108)}; invoke(t56567, NM(97), SITE(35322), t56568, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56569 = B14_31105; ({ const Value t56570[] = {Value((a2_31114 + 1.0)), Value(h4_31107), Value(2.0), Value(1.4), element(G.METAL2_3632, 0.0)}; invoke(t56569, NM(476), SITE(35323), t56570, uint32_t(5)); }); });
(void)({ const Value t56571 = B14_31105; ({ const Value t56572[] = {listed({listed({Value(((-a2_31114) - 2.0)), Value(h4_31107)}), listed({Value(((-a2_31114) - 2.0)), Value((h4_31107 + 4.0))})}), null}; invoke(t56571, NM(49), SITE(35324), t56572, uint32_t(2)); }); });
}
}
if (less(f3451(11.0, sd_31108), Value(0.4), 0)) {
{
(void)({ const Value t56573 = B14_31105; ({ const Value t56574[] = {Value(((-a2_31114) - 1.1)), Value((g_31115 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31107 - g_31115) - 2.0))), (truthy(get(B14_31105, NM(126), SITE(35326))) ? ({ const Value t56575[] = {({ const Value t56576 = sign4_31117; ({ const Value t56577[] = {Value(function(w3454, "", 1, {}, 2))}; invoke(t56576, NM(16), SITE(35325), t56577, uint32_t(1)); }); })}; call(G.css32_3704, undefined, t56575, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56573, NM(476), SITE(35327), t56574, uint32_t(6)); }); });
{ double e_31140 = 0.0;
for (; (e_31140 < 3.0); (e_31140 = (e_31140 + 1.0))) {
(void)({ const Value t56579 = B14_31105; ({ const Value t56580[] = {Value(((-a2_31114) - 0.7)), Value(((g_31115 + 1.7) + (e_31140 * 1.4))), Value(0.26), ({ const Value t56581 = B14_31105; ({ const Value t56582[] = {sign4_31117, Value(1.0), Value(0.7)}; invoke(t56581, NM(220), SITE(35328), t56582, uint32_t(3)); }); })}; invoke(t56579, NM(349), SITE(35329), t56580, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31105, NM(126), SITE(35330)))) {
(void)({ const Value t56583 = B14_31105; ({ const Value t56584[] = {Value(0.0), Value(0.4), Value((w_31106 * 0.6)), tint4_31116, Value(0.22)}; invoke(t56583, NM(524), SITE(35331), t56584, uint32_t(5)); }); });
}
return undefined;
}
// at19 117274
Value f3466(Value z_31209, Value f__31210, Value row9_31154) { 
return ({ const Value t56820 = row9_31154; ({ const Value t56821[] = {listed({z_31209, f__31210})}; invoke(t56820, NM(2), SITE(35475), t56821, uint32_t(1)); }); });
}
Value w3466(const Call& c) { (void)c; const Value row9_31154 = c.fn->held_()[0]; return Value(f3466(c[0], c[1], row9_31154)); }
// function 118440
Value w3611(const Call& c) { Globals& G = *now_; (void)c;     Value x_32020 = c[0]; Value e_32021 = c[1]; 
return ({ const Value t58784[] = {Value(std::tan(({ Value t58786 = ({ const Value t58785[] = {e_32021, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58785, uint32_t(3)); }); (num(t58786) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58784, uint32_t(1)); });
}
// due 118460
Value f3615(Value seed2_32025, Value kind3_32026, Value time_32027) { Globals& G = *now_; 
Value q2_32028 = element(G.SKY3_3732, kind3_32026); Value k_32029 = element(G.NO_3733, kind3_32026); double n3_32030 = std::floor((num(time_32027) / num(get(q2_32028, NM(1747), SITE(36670))))); Value r4_32031 = Value(function(w3616, "r4", 1, {seed2_32025, k_32029, Value(n3_32030)}, 2));
if (({ Value t58794 = f3616(Value(0.0), seed2_32025, k_32029, n3_32030); less(t58794, get(q2_32028, NM(87), SITE(36671)), 1); })) {
return null;
}
Value last4_32032 = ({ Arr* t58795 = array(2); spread(t58795, get(q2_32028, NM(1286), SITE(36672))); t58795->push(f3616(Value(1.0), seed2_32025, k_32029, n3_32030)); const Value t58795r = call(G.mix3_265, undefined, t58795->a, uint32_t(t58795->n)); keep(t58795); t58795r; }); double t_32033 = ({ double t58797 = ((num(time_32027) - (n3_32030 * num(get(q2_32028, NM(1747), SITE(36673))))) - 4.0); (t58797 - ({ Value t58796 = f3616(Value(2.0), seed2_32025, k_32029, n3_32030); (num(t58796) * ((num(get(q2_32028, NM(1747), SITE(36674))) - num(last4_32032)) - 8.0)); })); });
return (((t_32033 < 0.0) || less(Value(t_32033), last4_32032, 1)) ? null : made(SHAPE(582), {Value(n3_32030), Value(t_32033), last4_32032, Value((t_32033 / num(last4_32032))), r4_32031}));
}
// function 121353
Value w3735(const Call& c) { (void)c;   const double X_33063 = num(c.fn->held_()[0]); const double G22_33057 = num(c.fn->held_()[1]);  Value q2_33068 = c[0]; 
return Value(((equal(get(q2_33068, NM(83), SITE(37990)), TX(616)) && less(get(q2_33068, NM(493), SITE(37991)), Value(90.0), 0)) && (std::fabs(((X_33063 + (G22_33057 / 2.0)) - num(get(q2_33068, NM(103), SITE(37992))))) < 26.0)));
}
// shopfront2 123028
Value f3817(Value K2_33746, Value P15_33747, Value a2_33748, double w_33749, double h4_33750, Value s2_33751, Value X_33752, Value o_33753) { Globals& G = *now_; if (missing(o_33753)) o_33753 = Value(object()); 
const Value t62370 = K2_33746; needObject(t62370); Value L5_33754 = get(t62370, NM(207), SITE(38858)); Value k_33755 = ({ const Value t62372 = get(o_33753, NM(152), SITE(38859)); !t62372.none() ? t62372 : ({ const Value t62371[] = {s2_33751, Value(1.0)}; call(G.hash_268, undefined, t62371, uint32_t(2)); }); }); Value f3_33756 = ({ const Value t62373[] = {K2_33746}; call(G.near6_3171, undefined, t62373, uint32_t(1)); }); bool big4_33757 = less(get(P15_33747, NM(302), SITE(38860)), Value(5.0), 1); Value t_33758 = ({ const Value t62374[] = {K2_33746}; call(G.hourOf_3893, undefined, t62374, uint32_t(1)); }); bool open11_33759 = ((less(t_33758, Value((7.0 + (3.0 * num(({ const Value t62375[] = {s2_33751, Value(2.0)}; call(G.hash_268, undefined, t62375, uint32_t(2)); }))))), 1) && less(t_33758, Value((22.5 + (2.0 * num(({ const Value t62376[] = {s2_33751, Value(3.0)}; call(G.hash_268, undefined, t62376, uint32_t(2)); }))))), 0)) || less(t_33758, Value((1.4 * num(({ const Value t62377[] = {s2_33751, Value(4.0)}; call(G.hash_268, undefined, t62377, uint32_t(2)); })))), 0)); Value warm16_33760 = ({ const Value t62378 = K2_33746; ({ const Value t62379[] = {({ const Value t62380 = K2_33746; ({ const Value t62381[] = {({ const Value t62382 = L5_33754; ({ const Value t62383[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62382, NM(193), SITE(38861), t62383, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33759 ? ((0.86 * num(({ const Value t62384[] = {K2_33746}; call(G.eve3_3904, undefined, t62384, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62380, NM(556), SITE(38862), t62381, uint32_t(3)); }); })}; invoke(t62378, NM(555), SITE(38863), t62379, uint32_t(1)); }); }); Value cool_33761 = ({ const Value t62385 = K2_33746; ({ const Value t62386[] = {({ const Value t62387 = K2_33746; ({ const Value t62388[] = {({ const Value t62389 = L5_33754; ({ const Value t62390[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62389, NM(193), SITE(38864), t62390, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33759 ? ((0.9 * num(({ const Value t62391[] = {K2_33746}; call(G.eve3_3904, undefined, t62391, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62387, NM(556), SITE(38865), t62388, uint32_t(3)); }); })}; invoke(t62385, NM(555), SITE(38866), t62386, uint32_t(1)); }); }); Value q2_33762 = ({ Value t62393 = G.BAND_3891; element(t62393, double(i32((num(({ const Value t62392[] = {s2_33751, Value(5.0)}; call(G.hash_268, undefined, t62392, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33759 && less(({ const Value t62394[] = {K2_33746}; call(G.eve3_3904, undefined, t62394, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62395[] = {K2_33746, add(add(X_33752, a2_33748), Value((w_33749 / 2.0))), ({ Value t62396 = G.SHOPLIGHT_3980; element(t62396, (less(k_33755, Value(0.26), 0) ? 0.0 : (less(k_33755, Value(0.46), 0) ? 1.0 : (less(k_33755, Value(0.6), 0) ? 2.0 : (less(k_33755, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3996, undefined, t62395, uint32_t(4)); });
}
if (!open11_33759) {
{
(void)({ const Value t62397 = P15_33747; ({ const Value t62398[] = {a2_33748, Value(0.0), Value(w_33749), Value((h4_33750 - 0.7)), ({ const Value t62399[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33756, undefined, t62399, uint32_t(1)); })}; invoke(t62397, NM(476), SITE(38867), t62398, uint32_t(5)); }); });
if (big4_33757) {
(void)({ const Value t62400 = P15_33747; ({ const Value t62401[] = {({ const Value t62402 = global(NM(122), SITE(38868)); ({ const Value t62403[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3818, "", 2, {a2_33748, Value(w_33749)}, 2))}; invoke(t62402, NM(123), SITE(38869), t62403, uint32_t(2)); }); }), ({ const Value t62404[] = {K2_33746, Value(0.18)}; call(G.shade9_3912, undefined, t62404, uint32_t(2)); }), Value(0.6)}; invoke(t62400, NM(210), SITE(38870), t62401, uint32_t(3)); }); });
}
(void)({ const Value t62405[] = {K2_33746, P15_33747, a2_33748, Value((h4_33750 - 0.75)), Value(w_33749), Value(0.75), ({ const Value t62406[] = {get(G.WORD_3901, NM(1073), SITE(38871)), s2_33751}; call(G.turnOf2_3956, undefined, t62406, uint32_t(2)); }), q2_33762, made(SHAPE(612), {Value(0.1)})}; call(G.plate5_3910, undefined, t62405, uint32_t(9)); });
return undefined;
}
}
if (less(k_33755, Value(0.3), 0)) {
{
(void)({ const Value t62407 = P15_33747; ({ const Value t62408[] = {a2_33748, Value(0.0), Value(w_33749), Value(h4_33750), ({ const Value t62409[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33756, undefined, t62409, uint32_t(1)); })}; invoke(t62407, NM(476), SITE(38872), t62408, uint32_t(5)); }); });
(void)({ const Value t62410 = P15_33747; ({ const Value t62411[] = {add(a2_33748, Value(0.3)), Value(0.9), Value((w_33749 * 0.5)), Value(1.35), warm16_33760}; invoke(t62410, NM(476), SITE(38873), t62411, uint32_t(5)); }); });
(void)({ const Value t62412 = P15_33747; ({ const Value t62413[] = {add(a2_33748, Value((w_33749 * 0.6))), Value(0.0), Value((w_33749 * 0.32)), Value(2.15), warm16_33760}; invoke(t62412, NM(476), SITE(38874), t62413, uint32_t(5)); }); });
if (big4_33757) {
(void)({ const Value t62414 = P15_33747; ({ const Value t62415[] = {({ Arr* t62416 = array(1); spread(t62416, ({ const Value t62417 = global(NM(122), SITE(38875)); ({ const Value t62418[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3819, "", 2, {a2_33748, Value(w_33749)}, 2))}; invoke(t62417, NM(123), SITE(38876), t62418, uint32_t(2)); }); })); Value{t62416}; }), ({ const Value t62419[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33756, undefined, t62419, uint32_t(1)); }), Value(0.8)}; invoke(t62414, NM(210), SITE(38877), t62415, uint32_t(3)); }); });
}
(void)({ const Value t62420[] = {K2_33746, P15_33747, add(a2_33748, Value((w_33749 * 0.55))), Value(2.35), Value((w_33749 * 0.42)), Value(0.78), ({ Value t62421 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62421, (truthy(double(i32(num(s2_33751)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62422[] = {listed({TX(2402), TX(2403), TX(2404), TX(2405), TX(2406), TX(2405)}), s2_33751}; call(G.turnOf2_3956, undefined, t62422, uint32_t(2)); })}; call(G.noren_3918, undefined, t62420, uint32_t(8)); });
(void)({ const Value t62423[] = {K2_33746, P15_33747, Value(function(w3820, "", 2, {a2_33748, Value(h4_33750), Value(w_33749), s2_33751}, 2))}; call(G.alive_2608, undefined, t62423, uint32_t(3)); });
(void)({ const Value t62424[] = {K2_33746, P15_33747, Value(function(w3821, "", 2, {a2_33748, Value(w_33749), s2_33751}, 2))}; call(G.alive_2608, undefined, t62424, uint32_t(3)); });
if (less(({ const Value t62425[] = {s2_33751, Value(10.0)}; call(G.hash_268, undefined, t62425, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62426 = P15_33747; ({ const Value t62427[] = {add(a2_33748, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62428[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33756, undefined, t62428, uint32_t(1)); })}; invoke(t62426, NM(476), SITE(38878), t62427, uint32_t(5)); }); });
}
}
} else {
if (less(k_33755, Value(0.46), 0)) {
{
(void)({ const Value t62429 = P15_33747; ({ const Value t62430[] = {a2_33748, Value(0.0), Value(w_33749), Value(h4_33750), cool_33761}; invoke(t62429, NM(476), SITE(38879), t62430, uint32_t(5)); }); });
{ double e_33771 = 0.0;
for (; (e_33771 < (w_33749 / 0.62)); (e_33771 = (e_33771 + 1.0))) {
{ double j_33772 = 0.0;
for (; (j_33772 < 3.0); (j_33772 = (j_33772 + 1.0))) {
(void)({ const Value t62433 = P15_33747; ({ const Value t62434[] = {({ Value t62435 = add(a2_33748, Value(0.1)); add(t62435, Value((e_33771 * 0.62))); }), Value((0.1 + (j_33772 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62436[] = {({ Value t62438 = G.BAND_3891; element(t62438, double(i32((num(({ const Value t62437[] = {s2_33751, Value(e_33771), Value((j_33772 + 20.0))}; call(G.hash_268, undefined, t62437, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33756, undefined, t62436, uint32_t(1)); }), Value(false)}; invoke(t62433, NM(476), SITE(38880), t62434, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62439[] = {K2_33746, P15_33747, a2_33748, Value((h4_33750 - 0.95)), Value(w_33749), Value(0.95), ({ const Value t62440[] = {listed({TX(2407), TX(2408), TX(2409), TX(2410), TX(2401), TX(2411)}), s2_33751}; call(G.turnOf2_3956, undefined, t62440, uint32_t(2)); }), (less(({ const Value t62441[] = {s2_33751, Value(8.0)}; call(G.hash_268, undefined, t62441, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33762), made(SHAPE(613), {Value(1.0), (less(({ const Value t62442[] = {s2_33751, Value(8.0)}; call(G.hash_268, undefined, t62442, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3910, undefined, t62439, uint32_t(9)); });
}
} else {
if (less(k_33755, Value(0.53), 0)) {
{
(void)({ const Value t62443 = P15_33747; ({ const Value t62444[] = {a2_33748, Value(0.0), Value(w_33749), Value(h4_33750), ({ const Value t62445 = K2_33746; ({ const Value t62446[] = {({ const Value t62447 = K2_33746; ({ const Value t62448[] = {({ const Value t62449 = L5_33754; ({ const Value t62450[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62449, NM(193), SITE(38881), t62450, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62451[] = {K2_33746}; call(G.eve3_3904, undefined, t62451, uint32_t(1)); }))))}; invoke(t62447, NM(556), SITE(38882), t62448, uint32_t(3)); }); })}; invoke(t62445, NM(555), SITE(38883), t62446, uint32_t(1)); }); })}; invoke(t62443, NM(476), SITE(38884), t62444, uint32_t(5)); }); });
{ double e_33773 = 0.0;
for (; (e_33773 < 4.0); (e_33773 = (e_33773 + 1.0))) {
{
(void)({ const Value t62453 = P15_33747; ({ const Value t62454[] = {({ Value t62455 = add(a2_33748, Value(0.3)); add(t62455, Value(((e_33773 * (w_33749 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33749 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62456 = K2_33746; ({ const Value t62457[] = {({ const Value t62458 = K2_33746; ({ const Value t62459[] = {({ const Value t62460 = L5_33754; ({ const Value t62461[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62460, NM(193), SITE(38885), t62461, uint32_t(1)); }); }), ({ const Value t62462[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62463[] = {s2_33751, Value(e_33773), Value(3.0)}; call(G.hash_268, undefined, t62463, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62462, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62464[] = {K2_33746}; call(G.eve3_3904, undefined, t62464, uint32_t(1)); }))) + 0.1))}; invoke(t62458, NM(556), SITE(38886), t62459, uint32_t(3)); }); })}; invoke(t62456, NM(555), SITE(38887), t62457, uint32_t(1)); }); })}; invoke(t62453, NM(476), SITE(38888), t62454, uint32_t(5)); }); });
}
} }
(void)({ const Value t62465[] = {K2_33746, P15_33747, a2_33748, Value((h4_33750 - 1.0)), Value(w_33749), Value(1.0), ({ const Value t62466[] = {listed({TX(2412), TX(2413), TX(2414), TX(2415)}), ({ const Value t62467[] = {s2_33751, Value(7.0)}; call(G.hash_268, undefined, t62467, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62466, uint32_t(2)); }), ({ const Value t62468[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62469[] = {s2_33751, Value(8.0)}; call(G.hash_268, undefined, t62469, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62468, uint32_t(2)); }), made(SHAPE(613), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3910, undefined, t62465, uint32_t(9)); });
(void)({ const Value t62470[] = {K2_33746, P15_33747, ({ const Value t62473 = ({ const Value t62471 = global(NM(122), SITE(38889)); ({ const Value t62472[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33749 * 1.4)) | i32(0.0))))}), Value(function(w3822, "", 3, {a2_33748, Value(h4_33750)}, 2))}; invoke(t62471, NM(123), SITE(38890), t62472, uint32_t(2)); }); }); ({ const Value t62474[] = {Value(function(w3823, "", 2, {K2_33746}, 2))}; invoke(t62473, NM(70), SITE(38891), t62474, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3234, undefined, t62470, uint32_t(6)); });
}
} else {
if (less(k_33755, Value(0.8), 0)) {
{
(void)({ const Value t62475 = P15_33747; ({ const Value t62476[] = {a2_33748, Value(0.0), Value(w_33749), Value(h4_33750), ({ const Value t62477[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33756, undefined, t62477, uint32_t(1)); })}; invoke(t62475, NM(476), SITE(38892), t62476, uint32_t(5)); }); });
(void)({ const Value t62478 = P15_33747; ({ const Value t62479[] = {add(a2_33748, Value(0.3)), Value(0.25), Value((w_33749 - 0.6)), Value((h4_33750 - 1.3)), warm16_33760}; invoke(t62478, NM(476), SITE(38893), t62479, uint32_t(5)); }); });
if (big4_33757) {
{
(void)({ const Value t62480 = P15_33747; ({ const Value t62481[] = {listed({listed({listed({add(a2_33748, Value((w_33749 * 0.5))), Value(0.25)}), listed({add(a2_33748, Value((w_33749 * 0.5))), Value((h4_33750 - 1.05))})})}), ({ const Value t62482[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33756, undefined, t62482, uint32_t(1)); }), Value(1.0)}; invoke(t62480, NM(210), SITE(38894), t62481, uint32_t(3)); }); });
Value what_33779 = ({ const Value t62483[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33751}; call(G.turnOf2_3956, undefined, t62483, uint32_t(2)); }); Value wood5_33780 = ({ const Value t62484[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33756, undefined, t62484, uint32_t(1)); });
if (equal(what_33779, TX(2417))) {
{ double e_33781 = 0.0;
for (; (e_33781 < 3.0); (e_33781 = (e_33781 + 1.0))) {
{
Value x_33782 = add(a2_33748, Value((w_33749 * (0.2 + (0.24 * e_33781)))));
(void)({ const Value t62486 = P15_33747; ({ const Value t62487[] = {x_33782, Value(1.62), Value(0.13), ({ const Value t62488[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33756, undefined, t62488, uint32_t(1)); }), Value(false)}; invoke(t62486, NM(349), SITE(38895), t62487, uint32_t(5)); }); });
(void)({ const Value t62489 = P15_33747; ({ const Value t62490[] = {listed({listed({Value((num(x_33782) - 0.24)), Value(1.44)}), listed({add(x_33782, Value(0.24)), Value(1.44)}), listed({add(x_33782, Value(0.17)), Value(0.6)}), listed({Value((num(x_33782) - 0.17)), Value(0.6)})}), ({ const Value t62491[] = {({ Value t62493 = G.BAND_3891; element(t62493, double(i32((num(({ const Value t62492[] = {s2_33751, Value(e_33781), Value(9.0)}; call(G.hash_268, undefined, t62492, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33756, undefined, t62491, uint32_t(1)); }), Value(false)}; invoke(t62489, NM(562), SITE(38896), t62490, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33779, TX(2418)) || equal(what_33779, TX(2420)))) {
{ double e_33783 = 0.0;
for (; (e_33783 < 3.0); (e_33783 = (e_33783 + 1.0))) {
{
Value x_33784 = add(a2_33748, Value((w_33749 * (0.2 + (0.27 * e_33783)))));
(void)({ const Value t62495 = P15_33747; ({ const Value t62496[] = {Value((num(x_33784) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33780, Value(false)}; invoke(t62495, NM(476), SITE(38897), t62496, uint32_t(6)); }); });
(void)({ const Value t62497 = P15_33747; ({ const Value t62498[] = {Value((num(x_33784) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33780, Value(false)}; invoke(t62497, NM(476), SITE(38898), t62498, uint32_t(6)); }); });
for (Walk t62499(listed({Value((-1.0)), Value(1.0)})); t62499.next();) { Value d_33785 = t62499.now();
if (less(({ const Value t62500[] = {s2_33751, Value(e_33783), add(Value(20.0), d_33785)}; call(G.hash_268, undefined, t62500, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62501 = P15_33747; ({ const Value t62502[] = {add(x_33784, Value((num(d_33785) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62503[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33756, undefined, t62503, uint32_t(1)); }), Value(false)}; invoke(t62501, NM(349), SITE(38899), t62502, uint32_t(5)); }); });
(void)({ const Value t62504 = P15_33747; ({ const Value t62505[] = {listed({listed({add(x_33784, Value((num(d_33785) * 0.5))), Value(1.36)}), listed({add(x_33784, Value((num(d_33785) * 0.84))), Value(1.36)}), listed({add(x_33784, Value((num(d_33785) * 0.88))), Value(0.7)}), listed({add(x_33784, Value((num(d_33785) * 0.46))), Value(0.7)})}), ({ const Value t62506[] = {({ const Value t62509 = ({ Value t62508 = G.BAND_3891; element(t62508, double(i32((num(({ const Value t62507[] = {s2_33751, Value(e_33783), add(Value(30.0), d_33785)}; call(G.hash_268, undefined, t62507, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62510[] = {Value(function(w3824, "", 1, {}, 2))}; invoke(t62509, NM(16), SITE(38900), t62510, uint32_t(1)); }); })}; call(f3_33756, undefined, t62506, uint32_t(1)); }), Value(false)}; invoke(t62504, NM(562), SITE(38901), t62505, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62511 = P15_33747; ({ const Value t62512[] = {Value((num(x_33784) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62513[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33756, undefined, t62513, uint32_t(1)); }), Value(false)}; invoke(t62511, NM(476), SITE(38902), t62512, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33779, TX(2421))) {
{ double j_33787 = 0.0;
for (; (j_33787 < 3.0); (j_33787 = (j_33787 + 1.0))) {
{
(void)({ const Value t62515 = P15_33747; ({ const Value t62516[] = {add(a2_33748, Value(0.5)), Value((0.5 + (j_33787 * 0.55))), Value((w_33749 - 1.0)), Value(0.06), wood5_33780, Value(false)}; invoke(t62515, NM(476), SITE(38903), t62516, uint32_t(6)); }); });
{ double e_33788 = 0.0;
for (; (e_33788 < ((w_33749 - 1.2) / 0.3)); (e_33788 = (e_33788 + 1.0))) {
(void)({ const Value t62518 = P15_33747; ({ const Value t62519[] = {({ Value t62520 = add(a2_33748, Value(0.6)); add(t62520, Value((e_33788 * 0.3))); }), Value((0.56 + (j_33787 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62521[] = {s2_33751, Value(e_33788), Value(j_33787)}; call(G.hash_268, undefined, t62521, uint32_t(3)); }))))), ({ const Value t62522[] = {({ Value t62524 = G.BAND_3891; element(t62524, double(i32((num(({ const Value t62523[] = {s2_33751, Value(e_33788), Value((j_33787 + 40.0))}; call(G.hash_268, undefined, t62523, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33756, undefined, t62522, uint32_t(1)); }), Value(false)}; invoke(t62518, NM(476), SITE(38904), t62519, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33779, TX(2419))) {
{ double e_33789 = 0.0;
for (; (e_33789 < 7.0); (e_33789 = (e_33789 + 1.0))) {
{
Value x_33790 = ({ Value t62526 = add(a2_33748, Value(0.8)); add(t62526, Value(((e_33789 * (w_33749 - 1.6)) / 6.0))); }); Value q3_33791 = ({ Value t62528 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62528, double(i32((num(({ const Value t62527[] = {s2_33751, Value(e_33789), Value(44.0)}; call(G.hash_268, undefined, t62527, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62529 = P15_33747; ({ const Value t62530[] = {Value((num(x_33790) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62531[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33756, undefined, t62531, uint32_t(1)); }), Value(false)}; invoke(t62529, NM(476), SITE(38905), t62530, uint32_t(6)); }); });
(void)({ const Value t62532 = P15_33747; ({ const Value t62533[] = {listed({listed({Value((num(x_33790) - 0.15)), Value(0.7)}), listed({add(x_33790, Value(0.15)), Value(0.7)}), listed({add(x_33790, Value(0.28)), Value(1.15)}), listed({Value((num(x_33790) - 0.28)), Value(1.15)})}), ({ const Value t62534[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33756, undefined, t62534, uint32_t(1)); }), Value(false)}; invoke(t62532, NM(562), SITE(38906), t62533, uint32_t(3)); }); });
for (Walk t62535(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62535.next();) { Value d_33792 = t62535.now();
(void)({ const Value t62536 = P15_33747; ({ const Value t62537[] = {add(x_33790, d_33792), Value((1.2 + (0.08 * num(({ const Value t62538[] = {s2_33751, Value(e_33789), Value(((num(d_33792) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62538, uint32_t(3)); }))))), Value(0.1), ({ const Value t62539[] = {q3_33791}; call(f3_33756, undefined, t62539, uint32_t(1)); }), Value(false)}; invoke(t62536, NM(349), SITE(38907), t62537, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33793 = 0.0;
for (; (j_33793 < 2.0); (j_33793 = (j_33793 + 1.0))) {
{
(void)({ const Value t62541 = P15_33747; ({ const Value t62542[] = {add(a2_33748, Value(0.5)), Value((0.8 + (j_33793 * 0.6))), Value((w_33749 - 1.0)), Value(0.05), ({ const Value t62543[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33756, undefined, t62543, uint32_t(1)); }), Value(false)}; invoke(t62541, NM(476), SITE(38908), t62542, uint32_t(6)); }); });
{ double e_33794 = 0.0;
for (; (e_33794 < ((w_33749 - 1.4) / 0.62)); (e_33794 = (e_33794 + 1.0))) {
{
(void)({ const Value t62545 = P15_33747; ({ const Value t62546[] = {({ Value t62547 = add(a2_33748, Value(0.7)); add(t62547, Value((e_33794 * 0.62))); }), Value((0.9 + (j_33793 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62548[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33756, undefined, t62548, uint32_t(1)); }), Value(false)}; invoke(t62545, NM(476), SITE(38909), t62546, uint32_t(6)); }); });
(void)({ const Value t62549 = P15_33747; ({ const Value t62550[] = {({ Value t62551 = add(a2_33748, Value(0.9)); add(t62551, Value((e_33794 * 0.62))); }), Value((0.9 + (j_33793 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62552[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33756, undefined, t62552, uint32_t(1)); }), Value(false)}; invoke(t62549, NM(476), SITE(38910), t62550, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t62553[] = {K2_33746, P15_33747, add(a2_33748, Value(0.2)), Value((h4_33750 - 0.92)), Value((w_33749 - 0.4)), Value(0.74), ({ const Value t62554[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33751}; call(G.turnOf2_3956, undefined, t62554, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(614), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3910, undefined, t62553, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62555 = P15_33747; ({ const Value t62556[] = {a2_33748, Value(0.0), Value(w_33749), Value(h4_33750), ({ const Value t62557[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33756, undefined, t62557, uint32_t(1)); })}; invoke(t62555, NM(476), SITE(38911), t62556, uint32_t(5)); }); });
(void)({ const Value t62558 = P15_33747; ({ const Value t62559[] = {add(a2_33748, Value((w_33749 * 0.56))), Value(0.0), Value((w_33749 * 0.36)), Value(2.4), cool_33761}; invoke(t62558, NM(476), SITE(38912), t62559, uint32_t(5)); }); });
(void)({ const Value t62560 = P15_33747; ({ const Value t62561[] = {add(a2_33748, Value(0.2)), Value(0.7), Value((w_33749 * 0.3)), Value(1.9), ({ const Value t62562[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33756, undefined, t62562, uint32_t(1)); })}; invoke(t62560, NM(476), SITE(38913), t62561, uint32_t(5)); }); });
if (big4_33757) {
{ double e_33795 = 0.0;
for (; (e_33795 < 5.0); (e_33795 = (e_33795 + 1.0))) {
(void)({ const Value t62564 = P15_33747; ({ const Value t62565[] = {add(a2_33748, Value(0.28)), Value((0.84 + (e_33795 * 0.34))), Value(((w_33749 * 0.3) - 0.16)), Value(0.26), ({ const Value t62566[] = {K2_33746, ({ Value t62568 = G.BAND_3891; element(t62568, double(i32((num(({ const Value t62567[] = {s2_33751, Value(e_33795)}; call(G.hash_268, undefined, t62567, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3906, undefined, t62566, uint32_t(3)); }), Value(false)}; invoke(t62564, NM(476), SITE(38914), t62565, uint32_t(6)); }); });
} }
}
(void)f3825(K2_33746, P15_33747, add(a2_33748, Value((w_33749 * 0.36))), s2_33751, MISSING);
(void)({ const Value t62569[] = {K2_33746, P15_33747, a2_33748, Value((h4_33750 - 0.7)), Value(w_33749), Value(0.7), ({ const Value t62570[] = {get(G.WORD_3901, NM(1762), SITE(38915)), s2_33751}; call(G.turnOf2_3956, undefined, t62570, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(614), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3910, undefined, t62569, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 123144
Value w3829(const Call& c) { (void)c;     Value v_33842 = c[0]; 
return Value((num(v_33842) * 0.55));
}
// crops 129160
Value f4053(Value sc_35509, Value X_35510, Value z_35511, Value n3_35512, Value side8_35513) { Globals& G = *now_; 
Value P15_35514 = f2057(get(sc_35509, NM(4), SITE(40983)), X_35510, side8_35513);
if (truthy(({ const Value t66875 = P15_35514; !truthy(t66875) ? t66875 : Value(less(z_35511, ({ Value t66874 = ({ const Value t66873[] = {get(sc_35509, NM(4), SITE(40984)), X_35510, side8_35513}; call(G.tarAt_1498, undefined, t66873, uint32_t(3)); }); add(t66874, get(get(P15_35514, NM(1195), SITE(40985)), NM(428), SITE(40986))); }), 0)); }))) {
{
Value d_35519 = get(sc_35509, NM(614), SITE(40987)); Value cut3_35520 = ({ const Value t66876[] = {P15_35514, d_35519}; call(G.cutNow_2507, undefined, t66876, uint32_t(2)); });
return made(SHAPE(654), {(truthy(cut3_35520) ? ({ const Value t66877[] = {({ const Value t66878[] = {get(P15_35514, NM(83), SITE(40988)), d_35519}; call(G.floorOf_2506, undefined, t66878, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t66879 = P15_35514; ({ const Value t66880[] = {Value(5.0)}; invoke(t66879, NM(140), SITE(40989), t66880, uint32_t(1)); }); }))))}; call(G.mixc6_4162, undefined, t66877, uint32_t(3)); }) : ({ const Value t66881[] = {get(P15_35514, NM(83), SITE(40990)), d_35519}; call(G.floorOf_2506, undefined, t66881, uint32_t(2)); })), Value(1.0), get(P15_35514, NM(117), SITE(40991)), get(P15_35514, NM(61), SITE(40992)), Value(((num(add(get(P15_35514, NM(495), SITE(40993)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35515 = ({ Value t66882 = get(sc_35509, NM(4), SITE(40994)); f2062(t66882, X_35510, n3_35512, element(G.Z4_4160, n3_35512), side8_35513); });
if (truthy(({ const bool t66886 = !truthy(Q6_35515); t66886 ? Value(t66886) : ({ const Value t66885 = P15_35514; !truthy(t66885) ? t66885 : Value(less(z_35511, add(({ Value t66884 = ({ const Value t66883[] = {get(sc_35509, NM(4), SITE(40995)), X_35510, side8_35513}; call(G.tarAt_1498, undefined, t66883, uint32_t(3)); }); add(t66884, get(get(P15_35514, NM(1195), SITE(40996)), NM(428), SITE(40997))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35516 = ({ Value t66887 = get(Q6_35515, NM(83), SITE(40998)); f2061(t66887, get(sc_35509, NM(614), SITE(40999))); }); double on14_35517 = (equal(get(Q6_35515, NM(83), SITE(41003)), TX(2561)) ? (less(get(Q6_35515, NM(140), SITE(41000)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t66888 = (0.4 * num(get(F6_35516, NM(280), SITE(41001)))); (t66888 * num(get(F6_35516, NM(145), SITE(41002)))); }))); Value c2_35518 = ({ const Value t66889[] = {({ const Value t66890[] = {get(Q6_35515, NM(83), SITE(41004)), get(sc_35509, NM(614), SITE(41005))}; call(G.floorOf_2506, undefined, t66890, uint32_t(2)); }), get(F6_35516, NM(186), SITE(41006)), Value(on14_35517)}; call(G.mixc6_4162, undefined, t66889, uint32_t(3)); });
return (equal(get(Q6_35515, NM(83), SITE(41013)), TX(2561)) ? made(SHAPE(654), {c2_35518, Value(1.0), get(Q6_35515, NM(117), SITE(41007)), get(Q6_35515, NM(61), SITE(41008)), add(Value(((num(add(get(Q6_35515, NM(152), SITE(41009)), Value(50000.0))) * 64.0) + 53.0)), n3_35512)}) : made(SHAPE(655), {c2_35518, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4160, n3_35512)) / 60.0))), Value(1.0), get(Q6_35515, NM(117), SITE(41010)), get(Q6_35515, NM(61), SITE(41011)), add(Value(((num(add(get(Q6_35515, NM(152), SITE(41012)), Value(50000.0))) * 64.0) + 53.0)), n3_35512)}));
}
// box11 129271
Value f4068(Value a0_35653, Value a1_35654, double b0_35655, double b1_35656, Value H8_35657, Value R7_35658, Value wall7_35659, Value roof7_35660, Value flat12_35661, Value snow2_35600, Box* y02_35629, Value out10_35591, Value L5_35590, Value wood5_35625, Value sc_35589, Value q2_35616, Value v_35627, Value side8_35605, double X_35610) { Globals& G = *now_; 
Value top3_35662 = ({ const Value t67074 = snow2_35600; truthy(t67074) ? t67074 : roof7_35660; }); double m3_35663 = (num(add(a0_35653, a1_35654)) / 2.0); double d_35664 = ((b0_35655 + b1_35656) / 2.0);
{
Value F7_35668 = listed({f4065(a0_35653, Value(b0_35655), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610), f4065(Value(m3_35663), Value(b0_35655), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610), f4065(a1_35654, Value(b0_35655), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610)}); Value B14_35669 = listed({f4065(a0_35653, Value(b1_35656), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610), f4065(Value(m3_35663), Value(b1_35656), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610), f4065(a1_35654, Value(b1_35656), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610)});
(void)(y02_35629->v = Value(({ double t67080 = (num(({ const Value t67075 = global(NM(14), SITE(41152)); ({ Arr* t67076 = array(1); spread(t67076, F7_35668); const Value t67076r = invoke(t67075, NM(130), SITE(41153), t67076->a, uint32_t(t67076->n)); keep(t67076); t67076r; }); })) - 0.15); Jmax(t67080, ({ Value t67079 = ({ const Value t67077 = global(NM(14), SITE(41154)); ({ Arr* t67078 = array(1); spread(t67078, B14_35669); const Value t67078r = invoke(t67077, NM(130), SITE(41155), t67078->a, uint32_t(t67078->n)); keep(t67078); t67078r; }); }); (num(t67079) - (num(H8_35657) * 0.5)); })); })));
}
Value under13_35665 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4069(a0_35653, b0_35655, a1_35654, b0_35655, 0.92, wall7_35659, under13_35665, out10_35591, L5_35590, y02_35629, sc_35589, q2_35616, v_35627, side8_35605, X_35610);
(void)f4069(a0_35653, b1_35656, a0_35653, b0_35655, 0.76, wall7_35659, under13_35665, out10_35591, L5_35590, y02_35629, sc_35589, q2_35616, v_35627, side8_35605, X_35610);
(void)f4069(a1_35654, b0_35655, a1_35654, b1_35656, 0.7, wall7_35659, under13_35665, out10_35591, L5_35590, y02_35629, sc_35589, q2_35616, v_35627, side8_35605, X_35610);
(void)f4069(a1_35654, b1_35656, a0_35653, b1_35656, 0.66, wall7_35659, under13_35665, out10_35591, L5_35590, y02_35629, sc_35589, q2_35616, v_35627, side8_35605, X_35610);
(void)({ const Value t67081 = L5_35590; ({ const Value t67082[] = {f4066(a0_35653, b0_35655, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, b0_35655, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, b0_35655, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a0_35653, b0_35655, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4062(wall7_35659, 0.92), Value(3.0)}; invoke(t67081, NM(1749), SITE(41156), t67082, uint32_t(6)); }); });
(void)({ const Value t67083 = L5_35590; ({ const Value t67084[] = {f4066(a0_35653, b1_35656, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a0_35653, b0_35655, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a0_35653, b0_35655, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a0_35653, b1_35656, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4062(wall7_35659, 0.76), Value(3.0)}; invoke(t67083, NM(1749), SITE(41157), t67084, uint32_t(6)); }); });
(void)({ const Value t67085 = L5_35590; ({ const Value t67086[] = {f4066(a1_35654, b0_35655, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, b1_35656, Value(0.25), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, b1_35656, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, b0_35655, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4062(wall7_35659, 0.7), Value(3.0)}; invoke(t67085, NM(1749), SITE(41158), t67086, uint32_t(6)); }); });
if (truthy(flat12_35661)) {
{
(void)({ const Value t67087 = L5_35590; ({ const Value t67088[] = {({ double t67089 = (num(a0_35653) - 0.5); f4066(Value(t67089), (b0_35655 - 0.5), Value((num(H8_35657) - 0.1)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67090 = add(a1_35654, Value(0.5)); f4066(t67090, (b0_35655 - 0.5), Value((num(H8_35657) - 0.1)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ double t67091 = (num(a1_35654) - 0.6); f4066(Value(t67091), d_35664, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67092 = add(a0_35653, Value(0.6)); f4066(t67092, d_35664, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), f4062(top3_35662, 1.0), Value(3.0)}; invoke(t67087, NM(1749), SITE(41159), t67088, uint32_t(6)); }); });
(void)({ const Value t67093 = L5_35590; ({ const Value t67094[] = {f4066(Value((num(a0_35653) - 0.5)), b1_35656, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), ({ double t67095 = (num(a0_35653) - 0.5); f4066(Value(t67095), (b0_35655 - 0.5), Value((num(H8_35657) - 0.1)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67096 = add(a0_35653, Value(0.6)); f4066(t67096, d_35664, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67097 = add(a0_35653, Value(0.6)); f4066(t67097, d_35664, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), f4062(top3_35662, 0.84), Value(3.0)}; invoke(t67093, NM(1749), SITE(41160), t67094, uint32_t(6)); }); });
(void)({ const Value t67098 = L5_35590; ({ const Value t67099[] = {({ Value t67100 = add(a1_35654, Value(0.5)); f4066(t67100, (b0_35655 - 0.5), Value((num(H8_35657) - 0.1)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), f4066(add(a1_35654, Value(0.5)), b1_35656, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), ({ double t67101 = (num(a1_35654) - 0.6); f4066(Value(t67101), d_35664, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ double t67102 = (num(a1_35654) - 0.6); f4066(Value(t67102), d_35664, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), f4062(top3_35662, 0.8), Value(3.0)}; invoke(t67098, NM(1749), SITE(41161), t67099, uint32_t(6)); }); });
}
} else {
{
Value g_35681 = f4062(({ const Value t67103 = wood5_35625; truthy(t67103) ? t67103 : wall7_35659; }), 0.9);
(void)({ const Value t67104 = L5_35590; ({ const Value t67105[] = {f4066(a0_35653, b0_35655, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, b0_35655, H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(Value(m3_35663), b0_35655, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(Value(m3_35663), b0_35655, add(H8_35657, R7_35658), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), g_35681, Value(3.0)}; invoke(t67104, NM(1749), SITE(41162), t67105, uint32_t(6)); }); });
if (truthy(wood5_35625)) {
(void)({ const Value t67106 = L5_35590; ({ const Value t67107[] = {f4066(a0_35653, (b0_35655 - 0.05), Value((num(H8_35657) * 0.45)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, (b0_35655 - 0.05), Value((num(H8_35657) * 0.45)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a1_35654, (b0_35655 - 0.05), H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(a0_35653, (b0_35655 - 0.05), H8_35657, q2_35616, v_35627, side8_35605, y02_35629, out10_35591), g_35681, Value(3.0)}; invoke(t67106, NM(1749), SITE(41163), t67107, uint32_t(6)); }); });
}
(void)({ const Value t67108 = L5_35590; ({ const Value t67109[] = {({ double t67110 = (num(a0_35653) - 0.6); f4066(Value(t67110), b1_35656, Value((num(H8_35657) - 0.5)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ double t67111 = (num(a0_35653) - 0.6); f4066(Value(t67111), (b0_35655 - 0.7), Value((num(H8_35657) - 0.5)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), f4066(Value(m3_35663), (b0_35655 - 0.7), add(add(H8_35657, R7_35658), Value(0.2)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(Value(m3_35663), b1_35656, add(add(H8_35657, R7_35658), Value(0.2)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4062(top3_35662, 0.98), Value(3.0)}; invoke(t67108, NM(1749), SITE(41164), t67109, uint32_t(6)); }); });
(void)({ const Value t67112 = L5_35590; ({ const Value t67113[] = {({ Value t67114 = add(a1_35654, Value(0.6)); f4066(t67114, (b0_35655 - 0.7), Value((num(H8_35657) - 0.5)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67115 = add(a1_35654, Value(0.6)); f4066(t67115, b1_35656, Value((num(H8_35657) - 0.5)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), f4066(Value(m3_35663), b1_35656, add(add(H8_35657, R7_35658), Value(0.2)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4066(Value(m3_35663), (b0_35655 - 0.7), add(add(H8_35657, R7_35658), Value(0.2)), q2_35616, v_35627, side8_35605, y02_35629, out10_35591), f4062(top3_35662, 0.86), Value(3.0)}; invoke(t67112, NM(1749), SITE(41165), t67113, uint32_t(6)); }); });
}
}
double N8_35667 = Jmax(1.0, Jround(((num(a1_35654) - num(a0_35653)) / 3.4)));
{ double f3_35682 = 0.0;
for (; ({ double t67117 = f3_35682; (t67117 < (less(H8_35657, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35682 = (f3_35682 + 1.0))) {
{ double e_35683 = 0.0;
for (; (e_35683 < N8_35667); (e_35683 = (e_35683 + 1.0))) {
{
Value c2_35684 = ({ const Value t67119[] = {a0_35653, a1_35654, Value(((e_35683 + 0.5) / N8_35667))}; call(G.mix3_265, undefined, t67119, uint32_t(3)); });
(void)({ const Value t67120 = L5_35590; ({ const Value t67121[] = {({ double t67122 = (num(c2_35684) - 0.5); f4066(Value(t67122), (b0_35655 - 0.08), Value((1.0 + (f3_35682 * 2.7))), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67123 = add(c2_35684, Value(0.5)); f4066(t67123, (b0_35655 - 0.08), Value((1.0 + (f3_35682 * 2.7))), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ Value t67124 = add(c2_35684, Value(0.5)); f4066(t67124, (b0_35655 - 0.08), Value((2.2 + (f3_35682 * 2.7))), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), ({ double t67125 = (num(c2_35684) - 0.5); f4066(Value(t67125), (b0_35655 - 0.08), Value((2.2 + (f3_35682 * 2.7))), q2_35616, v_35627, side8_35605, y02_35629, out10_35591); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67120, NM(1749), SITE(41166), t67121, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// q2 130454
Value f4276(Value x_37088, Value y_37089) { 
return listed({Value((num(x_37088) * 4.0)), Value((num(y_37089) * 4.0))});
}
// mouth 131885
Value f4368(Value sc_37754, Value L5_37755, Value out10_37756, Value t_37757, Value m3_37758, Value dir_37759) { Globals& G = *now_; 
Value w_37760 = get(sc_37754, NM(4), SITE(43571)); Value B14_37761 = ({ const Value t70520[] = {w_37760, t_37757}; call(G.styleOf_4348, undefined, t70520, uint32_t(2)); }); Value C7_37762 = construct(global(NM(679), SITE(43572)), nullptr, uint32_t(0)); Value P15_37764 = f4369(Value(0.0), C7_37762, sc_37754, m3_37758, dir_37759, out10_37756); double sd_37765 = double(i32(Jround(num(m3_37758))) & i32(1023.0)); Value wall6_37766 = ({ const Value t70521 = sc_37754; ({ const Value t70522[] = {get(B14_37761, NM(621), SITE(43573))}; invoke(t70521, NM(219), SITE(43574), t70522, uint32_t(1)); }); }); Value at19_37767 = Value(function(w4370, "at19", 2, {P15_37764, out10_37756, C7_37762, sc_37754, m3_37758, dir_37759}, 2));
Value A3_37771 = f4366(P15_37764, MISSING); double l_37772 = (({ double t70523 = (-num(get(P15_37764, NM(1784), SITE(43575)))); (t70523 - G.WING_4333); }) - 0.9); Value r4_37773 = add(({ Value t70524 = get(P15_37764, NM(1785), SITE(43576)); add(t70524, Value(G.WING_4333)); }), Value(0.9)); double mid6_37774 = (num(add(Value(l_37772), r4_37773)) / 2.0); double wide4_37775 = (num(r4_37773) - l_37772);
double half6_37777 = ((num(({ Value t70525 = get(P15_37764, NM(1784), SITE(43577)); add(t70525, get(P15_37764, NM(1785), SITE(43578))); })) / 2.0) + 1.0); double am_37778 = (num(({ double t70526 = (-num(get(P15_37764, NM(1784), SITE(43579)))); add(Value(t70526), get(P15_37764, NM(1785), SITE(43580))); })) / 2.0); double SPRING_37779 = 2.75; double side__37780 = (half6_37777 + (num(get(B14_37761, NM(1829), SITE(43581))) * 0.5));
double top3_37781 = (G.TOP6_4335 + 0.75); Value rows6_37782 = Value(array());
{ Value y_37807 = Value(0.0);
for (; less(y_37807, Value((top3_37781 - 0.02)), 0); (void)(y_37807 = ({ Value t70527 = y_37807; add(t70527, get(B14_37761, NM(1830), SITE(43582))); }))) {
(void)({ const Value t70529 = rows6_37782; ({ const Value t70530[] = {listed({y_37807, Value(Jmin(top3_37781, num(({ Value t70531 = y_37807; add(t70531, get(B14_37761, NM(1830), SITE(43583))); }))))})}; invoke(t70529, NM(2), SITE(43584), t70530, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37782, SITE(43585)), Value(1.0), 1) && ({ double t70533 = ({ Value t70532 = element(element(rows6_37782, (num(lengthOf(rows6_37782, SITE(43586))) - 1.0)), 1.0); (num(t70532) - num(element(element(rows6_37782, (num(lengthOf(rows6_37782, SITE(43587))) - 1.0)), 0.0))); }); (t70533 < (num(get(B14_37761, NM(1830), SITE(43588))) * 0.4)); }))) {
{
(void)({ const double t70534 = top3_37781; put(element(rows6_37782, (num(lengthOf(rows6_37782, SITE(43589))) - 2.0)), Value(1.0), Value(t70534)); t70534; });
(void)({ const Value t70535 = rows6_37782; invoke(t70535, NM(79), SITE(43590), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70536 = rows6_37782; ({ const Value t70537[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70536, NM(1181), SITE(43591), t70537, uint32_t(1)); }); });
(void)({ const Value t70538 = rows6_37782; ({ const Value t70539[] = {Value(function(w4375, "", 2, {B14_37761, at19_37767, wall6_37766, Value(l_37772), r4_37773, Value(am_37778), Value(side__37780), Value(SPRING_37779), Value(sd_37765), L5_37755}, 2))}; invoke(t70538, NM(21), SITE(43592), t70539, uint32_t(1)); }); });
if (truthy(get(B14_37761, NM(869), SITE(43593)))) {
{
double h4_37828 = Jmin((wide4_37775 * 0.3), 5.0);
(void)({ Value t70544 = ({ const Value t70540[] = {Value((mid6_37774 - h4_37828)), Value(top3_37781)}; call(at19_37767, undefined, t70540, uint32_t(2)); }); Value t70545 = ({ const Value t70541[] = {Value((mid6_37774 + h4_37828)), Value(top3_37781)}; call(at19_37767, undefined, t70541, uint32_t(2)); }); Value t70546 = ({ const Value t70542[] = {Value((mid6_37774 + h4_37828)), Value((top3_37781 + 0.7))}; call(at19_37767, undefined, t70542, uint32_t(2)); }); Value t70547 = ({ const Value t70543[] = {Value((mid6_37774 - h4_37828)), Value((top3_37781 + 0.7))}; call(at19_37767, undefined, t70543, uint32_t(2)); }); f4373(t70544, t70545, t70546, t70547, f4372(wall6_37766, Value(90.0), 0.0, 9.0, B14_37761, sd_37765), L5_37755); });
}
}
double N8_37783 = (num(lengthOf(A3_37771, SITE(43594))) - 1.0); double ef_37785 = ((-0.45) - num(get(B14_37761, NM(143), SITE(43595))));
{ double i_37839 = 0.0;
for (; (i_37839 < N8_37783); (i_37839 = (i_37839 + 1.0))) {
{
const Value t70549 = listOf(element(A3_37771, i_37839)); Value x02_37840 = element(t70549, 0.0); Value y02_37841 = element(t70549, 1.0); const Value t70550 = listOf(element(A3_37771, (i_37839 + 1.0))); Value x12_37842 = element(t70550, 0.0); Value y12_37843 = element(t70550, 1.0); double parts5_37844 = (((i_37839 == 0.0) || (i_37839 == (N8_37783 - 1.0))) ? 3.0 : 1.0);
{ double k_37845 = 0.0;
for (; (k_37845 < parts5_37844); (k_37845 = (k_37845 + 1.0))) {
{
double u0_37846 = (k_37845 / parts5_37844); double u1_37847 = ((k_37845 + 1.0) / parts5_37844); Value a2_37848 = listed({({ const Value t70552[] = {x02_37840, x12_37842, Value(u0_37846)}; call(G.mix3_265, undefined, t70552, uint32_t(3)); }), ({ const Value t70553[] = {y02_37841, y12_37843, Value(u0_37846)}; call(G.mix3_265, undefined, t70553, uint32_t(3)); })}); Value b_37849 = listed({({ const Value t70554[] = {x02_37840, x12_37842, Value(u1_37847)}; call(G.mix3_265, undefined, t70554, uint32_t(3)); }), ({ const Value t70555[] = {y02_37841, y12_37843, Value(u1_37847)}; call(G.mix3_265, undefined, t70555, uint32_t(3)); })}); Value oa_37850 = ((parts5_37844 > 1.0) ? listed({({ Value t70557 = element(a2_37848, 0.0); add(t70557, Value(({ double t70556 = (truthy(i_37839) ? 1.0 : (-1.0)); (t70556 * num(get(B14_37761, NM(1829), SITE(43596)))); }))); }), element(a2_37848, 1.0)}) : ({ double t70558 = i_37839; f4378(t70558, get(B14_37761, NM(1829), SITE(43597)), A3_37771, am_37778, half6_37777); })); Value ob_37851 = ((parts5_37844 > 1.0) ? listed({({ Value t70560 = element(b_37849, 0.0); add(t70560, Value(({ double t70559 = (truthy(i_37839) ? 1.0 : (-1.0)); (t70559 * num(get(B14_37761, NM(1829), SITE(43598)))); }))); }), element(b_37849, 1.0)}) : ({ double t70561 = (i_37839 + 1.0); f4378(t70561, get(B14_37761, NM(1829), SITE(43599)), A3_37771, am_37778, half6_37777); })); Value c2_37852 = ({ Value t70565 = ({ const Value t70562 = sc_37754; ({ const Value t70563[] = {get(B14_37761, NM(48), SITE(43600))}; invoke(t70562, NM(219), SITE(43601), t70563, uint32_t(1)); }); }); double t70566 = (60.0 + i_37839); double t70567 = k_37845; f4372(t70565, Value(t70566), t70567, (num(({ Value t70564 = element(a2_37848, 1.0); add(t70564, element(b_37849, 1.0)); })) / 2.0), B14_37761, sd_37765); });
(void)({ Value t70572 = ({ Arr* t70568 = array(2); spread(t70568, a2_37848); t70568->push(Value(ef_37785)); const Value t70568r = call(at19_37767, undefined, t70568->a, uint32_t(t70568->n)); keep(t70568); t70568r; }); Value t70573 = ({ Arr* t70569 = array(2); spread(t70569, b_37849); t70569->push(Value(ef_37785)); const Value t70569r = call(at19_37767, undefined, t70569->a, uint32_t(t70569->n)); keep(t70569); t70569r; }); Value t70574 = ({ Arr* t70570 = array(2); spread(t70570, ob_37851); t70570->push(Value(ef_37785)); const Value t70570r = call(at19_37767, undefined, t70570->a, uint32_t(t70570->n)); keep(t70570); t70570r; }); f4373(t70572, t70573, t70574, ({ Arr* t70571 = array(2); spread(t70571, oa_37850); t70571->push(Value(ef_37785)); const Value t70571r = call(at19_37767, undefined, t70571->a, uint32_t(t70571->n)); keep(t70571); t70571r; }), c2_37852, L5_37755); });
(void)({ Value t70580 = ({ Arr* t70575 = array(2); spread(t70575, oa_37850); t70575->push(Value(ef_37785)); const Value t70575r = call(at19_37767, undefined, t70575->a, uint32_t(t70575->n)); keep(t70575); t70575r; }); Value t70581 = ({ Arr* t70576 = array(2); spread(t70576, ob_37851); t70576->push(Value(ef_37785)); const Value t70576r = call(at19_37767, undefined, t70576->a, uint32_t(t70576->n)); keep(t70576); t70576r; }); Value t70582 = ({ Arr* t70577 = array(1); spread(t70577, ob_37851); const Value t70577r = call(at19_37767, undefined, t70577->a, uint32_t(t70577->n)); keep(t70577); t70577r; }); Value t70583 = ({ Arr* t70578 = array(1); spread(t70578, oa_37850); const Value t70578r = call(at19_37767, undefined, t70578->a, uint32_t(t70578->n)); keep(t70578); t70578r; }); f4373(t70580, t70581, t70582, t70583, ({ const Value t70579[] = {c2_37852, Value(((i_37839 < (N8_37783 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4340, undefined, t70579, uint32_t(2)); }), L5_37755); });
(void)({ const Value t70584 = L5_37755; ({ const Value t70585[] = {({ Arr* t70586 = array(2); spread(t70586, a2_37848); t70586->push(Value(ef_37785)); const Value t70586r = call(at19_37767, undefined, t70586->a, uint32_t(t70586->n)); keep(t70586); t70586r; }), ({ Arr* t70587 = array(2); spread(t70587, b_37849); t70587->push(Value(ef_37785)); const Value t70587r = call(at19_37767, undefined, t70587->a, uint32_t(t70587->n)); keep(t70587); t70587r; }), ({ Arr* t70588 = array(2); spread(t70588, b_37849); t70588->push(Value(0.02)); const Value t70588r = call(at19_37767, undefined, t70588->a, uint32_t(t70588->n)); keep(t70588); t70588r; }), ({ Arr* t70589 = array(2); spread(t70589, a2_37848); t70589->push(Value(0.02)); const Value t70589r = call(at19_37767, undefined, t70589->a, uint32_t(t70589->n)); keep(t70589); t70589r; }), ({ const Value t70590[] = {c2_37852, Value((0.55 + (0.1 * double(((i_37839 < 2.0) || (i_37839 > (N8_37783 - 3.0)))))))}; call(G.dim8_4340, undefined, t70590, uint32_t(2)); }), Value(3.0)}; invoke(t70584, NM(1749), SITE(43602), t70585, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37761, NM(221), SITE(43603)))) {
{
double g_37853 = 0.55; double y_37854 = 5.7;
(void)({ Value t70598 = ({ const Value t70591[] = {Value((am_37778 - (g_37853 * 0.8))), Value((y_37854 - 0.12)), Value((ef_37785 - 0.08))}; call(at19_37767, undefined, t70591, uint32_t(3)); }); Value t70599 = ({ const Value t70592[] = {Value((am_37778 + (g_37853 * 0.8))), Value((y_37854 - 0.12)), Value((ef_37785 - 0.08))}; call(at19_37767, undefined, t70592, uint32_t(3)); }); Value t70600 = ({ const Value t70593[] = {Value((am_37778 + (g_37853 * 1.2))), add(add(Value(y_37854), get(B14_37761, NM(1829), SITE(43604))), Value(0.3)), Value((ef_37785 - 0.08))}; call(at19_37767, undefined, t70593, uint32_t(3)); }); Value t70601 = ({ const Value t70594[] = {Value((am_37778 - (g_37853 * 1.2))), add(add(Value(y_37854), get(B14_37761, NM(1829), SITE(43605))), Value(0.3)), Value((ef_37785 - 0.08))}; call(at19_37767, undefined, t70594, uint32_t(3)); }); f4373(t70598, t70599, t70600, t70601, ({ const Value t70595[] = {({ const Value t70596 = sc_37754; ({ const Value t70597[] = {get(B14_37761, NM(48), SITE(43606))}; invoke(t70596, NM(219), SITE(43607), t70597, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4340, undefined, t70595, uint32_t(2)); }), L5_37755); });
}
}
if (truthy(get(B14_37761, NM(136), SITE(43608)))) {
{
double y_37855 = 6.55; double g_37856 = Jmin(1.7, (half6_37777 * 0.4));
(void)({ Value t70606 = ({ const Value t70602[] = {Value((am_37778 - g_37856)), Value(y_37855), Value((-0.5))}; call(at19_37767, undefined, t70602, uint32_t(3)); }); Value t70607 = ({ const Value t70603[] = {Value((am_37778 + g_37856)), Value(y_37855), Value((-0.5))}; call(at19_37767, undefined, t70603, uint32_t(3)); }); Value t70608 = ({ const Value t70604[] = {Value((am_37778 + g_37856)), Value((y_37855 + 0.85)), Value((-0.5))}; call(at19_37767, undefined, t70604, uint32_t(3)); }); Value t70609 = ({ const Value t70605[] = {Value((am_37778 - g_37856)), Value((y_37855 + 0.85)), Value((-0.5))}; call(at19_37767, undefined, t70605, uint32_t(3)); }); f4373(t70606, t70607, t70608, t70609, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37755); });
(void)({ Value t70614 = ({ const Value t70610[] = {Value(((am_37778 - g_37856) + 0.1)), Value((y_37855 + 0.1)), Value((-0.52))}; call(at19_37767, undefined, t70610, uint32_t(3)); }); Value t70615 = ({ const Value t70611[] = {Value(((am_37778 + g_37856) - 0.1)), Value((y_37855 + 0.1)), Value((-0.52))}; call(at19_37767, undefined, t70611, uint32_t(3)); }); Value t70616 = ({ const Value t70612[] = {Value(((am_37778 + g_37856) - 0.1)), Value((y_37855 + 0.75)), Value((-0.52))}; call(at19_37767, undefined, t70612, uint32_t(3)); }); Value t70617 = ({ const Value t70613[] = {Value(((am_37778 - g_37856) + 0.1)), Value((y_37855 + 0.75)), Value((-0.52))}; call(at19_37767, undefined, t70613, uint32_t(3)); }); f4373(t70614, t70615, t70616, t70617, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37755); });
}
}
Value cap5_37786 = ({ const Value t70618 = sc_37754; ({ const Value t70619[] = {get(B14_37761, NM(440), SITE(43609))}; invoke(t70618, NM(219), SITE(43610), t70619, uint32_t(1)); }); });
if (truthy(get(B14_37761, NM(869), SITE(43611)))) {
{
double h4_37864 = Jmin((wide4_37775 * 0.3), 5.0);
(void)f4379((l_37772 - 0.15), Value((mid6_37774 - h4_37864)), top3_37781, 0.34, cap5_37786, MISSING, MISSING, at19_37767, sc_37754, L5_37755);
(void)f4379((mid6_37774 + h4_37864), add(r4_37773, Value(0.15)), top3_37781, 0.34, cap5_37786, MISSING, MISSING, at19_37767, sc_37754, L5_37755);
(void)f4379(((mid6_37774 - h4_37864) - 0.15), Value(((mid6_37774 + h4_37864) + 0.15)), (top3_37781 + 0.7), 0.34, cap5_37786, MISSING, MISSING, at19_37767, sc_37754, L5_37755);
}
} else {
(void)f4379((l_37772 - 0.15), add(r4_37773, Value(0.15)), top3_37781, 0.36, cap5_37786, MISSING, MISSING, at19_37767, sc_37754, L5_37755);
}
(void)({ Value t70625 = ({ const Value t70620[] = {Value(l_37772), Value((top3_37781 - 0.32)), Value((-0.47))}; call(at19_37767, undefined, t70620, uint32_t(3)); }); Value t70626 = ({ const Value t70621[] = {r4_37773, Value((top3_37781 - 0.32)), Value((-0.47))}; call(at19_37767, undefined, t70621, uint32_t(3)); }); Value t70627 = ({ const Value t70622[] = {r4_37773, Value(top3_37781), Value((-0.47))}; call(at19_37767, undefined, t70622, uint32_t(3)); }); Value t70628 = ({ const Value t70623[] = {Value(l_37772), Value(top3_37781), Value((-0.47))}; call(at19_37767, undefined, t70623, uint32_t(3)); }); f4373(t70625, t70626, t70627, t70628, ({ const Value t70624[] = {wall6_37766, Value(0.72)}; call(G.dim8_4340, undefined, t70624, uint32_t(2)); }), L5_37755); });
for (Walk t70629(listed({listed({Value(l_37772), Value(0.8)}), listed({r4_37773, Value(0.72)})})); t70629.next();) { const Value t70630 = listOf(t70629.now()); Value x_37865 = element(t70630, 0.0); Value k_37866 = element(t70630, 1.0);
(void)({ Value t70636 = ({ const Value t70631[] = {x_37865, Value((-1.2)), Value(0.6)}; call(at19_37767, undefined, t70631, uint32_t(3)); }); Value t70637 = ({ const Value t70632[] = {x_37865, Value((-1.2))}; call(at19_37767, undefined, t70632, uint32_t(2)); }); Value t70638 = ({ const Value t70633[] = {x_37865, Value(top3_37781)}; call(at19_37767, undefined, t70633, uint32_t(2)); }); Value t70639 = ({ const Value t70634[] = {x_37865, Value(top3_37781), Value(0.6)}; call(at19_37767, undefined, t70634, uint32_t(3)); }); f4373(t70636, t70637, t70638, t70639, ({ const Value t70635[] = {wall6_37766, k_37866}; call(G.dim8_4340, undefined, t70635, uint32_t(2)); }), L5_37755); });
}
Value E2_37788 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4334))});
for (Walk t70640(listed({Value((-1.0)), Value(1.0)})); t70640.next();) { Value side8_37867 = t70640.now();
{
double shade10_37870 = (less(side8_37867, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37881 = 0.0;
for (; ({ double t70642 = (i_37881 + 1.0); less(Value(t70642), lengthOf(E2_37788, SITE(43612)), 0); }); (i_37881 = (i_37881 + 1.0))) {
{
Value a2_37882 = f4380(element(E2_37788, i_37881), side8_37867, w_37760, C7_37762, sc_37754, m3_37758, dir_37759, out10_37756); Value b_37883 = f4380(element(E2_37788, (i_37881 + 1.0)), side8_37867, w_37760, C7_37762, sc_37754, m3_37758, dir_37759, out10_37756); double H7_37884 = ({ Value t70643 = get(a2_37882, NM(140), SITE(43613)); Jmax(num(t70643), num(get(b_37883, NM(140), SITE(43614)))); }); double n3_37885 = (less(get(B14_37761, NM(1104), SITE(43615)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37886 = 0.0;
for (; (k_37886 < n3_37885); (k_37886 = (k_37886 + 1.0))) {
{
double u_37887 = (k_37886 / n3_37885); double v_37888 = ((k_37886 + 1.0) / n3_37885);
Value y_37890 = Value((-0.6)); double j_37891 = 0.0;
while (less(y_37890, Value(H7_37884), 0)) {
{
Value y12_37897 = (less(y_37890, Value(0.0), 0) ? Value(0.0) : ({ Value t70645 = y_37890; add(t70645, get(B14_37761, NM(1830), SITE(43616))); })); Value ha_37898 = ({ const Value t70646[] = {get(a2_37882, NM(140), SITE(43617)), get(b_37883, NM(140), SITE(43618)), Value(u_37887)}; call(G.mix3_265, undefined, t70646, uint32_t(3)); }); Value hb_37899 = ({ const Value t70647[] = {get(a2_37882, NM(140), SITE(43619)), get(b_37883, NM(140), SITE(43620)), Value(v_37888)}; call(G.mix3_265, undefined, t70647, uint32_t(3)); });
if (less(y_37890, Value(Jmax(num(ha_37898), num(hb_37899))), 0)) {
(void)({ Value t70653 = f4384(u_37887, y_37890, ha_37898, a2_37882, b_37883, side8_37867, out10_37756); Value t70654 = f4384(v_37888, y_37890, hb_37899, a2_37882, b_37883, side8_37867, out10_37756); Value t70655 = f4384(v_37888, y12_37897, hb_37899, a2_37882, b_37883, side8_37867, out10_37756); Value t70656 = f4384(u_37887, y12_37897, ha_37898, a2_37882, b_37883, side8_37867, out10_37756); f4373(t70653, t70654, t70655, t70656, ({ const Value t70648[] = {({ double t70651 = (120.0 + j_37891); double t70652 = ({ double t70650 = ({ double t70649 = (i_37881 * 2.0); (t70649 + k_37886); }); (t70650 + (less(side8_37867, Value(0.0), 1) ? 50.0 : 0.0)); }); f4372(wall6_37766, Value(t70651), t70652, Jmax(0.0, num(y_37890)), B14_37761, sd_37765); }), Value(shade10_37870)}; call(G.dim8_4340, undefined, t70648, uint32_t(2)); }), L5_37755); });
}
(void)(y_37890 = y12_37897);
(j_37891 = (j_37891 + 1.0));
}
}
}
} }
(void)({ Value t70658 = f4381(a2_37882, get(a2_37882, NM(140), SITE(43621)), (-0.1), side8_37867, out10_37756); Value t70659 = f4381(b_37883, get(b_37883, NM(140), SITE(43622)), (-0.1), side8_37867, out10_37756); Value t70660 = f4381(b_37883, add(get(b_37883, NM(140), SITE(43623)), Value(0.2)), (-0.1), side8_37867, out10_37756); Value t70661 = f4381(a2_37882, add(get(a2_37882, NM(140), SITE(43624)), Value(0.2)), (-0.1), side8_37867, out10_37756); f4373(t70658, t70659, t70660, t70661, ({ const Value t70657[] = {cap5_37786, Value((shade10_37870 + 0.06))}; call(G.dim8_4340, undefined, t70657, uint32_t(2)); }), L5_37755); });
(void)({ Value t70665 = f4381(a2_37882, add(get(a2_37882, NM(140), SITE(43625)), Value(0.2)), (-0.1), side8_37867, out10_37756); Value t70666 = f4381(b_37883, add(get(b_37883, NM(140), SITE(43626)), Value(0.2)), (-0.1), side8_37867, out10_37756); Value t70667 = f4381(b_37883, add(get(b_37883, NM(140), SITE(43627)), Value(0.2)), 0.5, side8_37867, out10_37756); Value t70668 = f4381(a2_37882, add(get(a2_37882, NM(140), SITE(43628)), Value(0.2)), 0.5, side8_37867, out10_37756); f4373(t70665, t70666, t70667, t70668, ({ const Value t70662 = sc_37754; ({ const Value t70663[] = {({ const Value t70664[] = {cap5_37786, Value(1.04)}; call(G.dim8_4340, undefined, t70664, uint32_t(2)); })}; invoke(t70662, NM(584), SITE(43629), t70663, uint32_t(1)); }); }), L5_37755); });
(void)({ Value t70670 = f4381(a2_37882, add(get(a2_37882, NM(140), SITE(43630)), Value(0.2)), 0.5, side8_37867, out10_37756); Value t70671 = f4381(b_37883, add(get(b_37883, NM(140), SITE(43631)), Value(0.2)), 0.5, side8_37867, out10_37756); Value t70672 = f4381(b_37883, Value((num(get(b_37883, NM(140), SITE(43632))) - 0.8)), 0.5, side8_37867, out10_37756); Value t70673 = f4381(a2_37882, Value((num(get(a2_37882, NM(140), SITE(43633))) - 0.8)), 0.5, side8_37867, out10_37756); f4373(t70670, t70671, t70672, t70673, ({ const Value t70669[] = {wall6_37766, Value(0.7)}; call(G.dim8_4340, undefined, t70669, uint32_t(2)); }), L5_37755); });
}
} }
Value z_37871 = f4380(Value((-G.RUN3_4334)), side8_37867, w_37760, C7_37762, sc_37754, m3_37758, dir_37759, out10_37756);
(void)({ Value t70675 = f4381(z_37871, Value((-0.6)), (-0.1), side8_37867, out10_37756); Value t70676 = f4381(z_37871, Value((-0.6)), 0.5, side8_37867, out10_37756); Value t70677 = f4381(z_37871, add(get(z_37871, NM(140), SITE(43634)), Value(0.2)), 0.5, side8_37867, out10_37756); Value t70678 = f4381(z_37871, add(get(z_37871, NM(140), SITE(43635)), Value(0.2)), (-0.1), side8_37867, out10_37756); f4373(t70675, t70676, t70677, t70678, ({ const Value t70674[] = {wall6_37766, Value(0.95)}; call(G.dim8_4340, undefined, t70674, uint32_t(2)); }), L5_37755); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4341; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// frameOf 132597
double f4439(Value time_38398, Value die2_38399, Value cheer_38400) { 
double t_38401 = ({ double t71500 = (num(time_38398) * (0.45 + (0.5 * num(die2_38399)))); (t71500 + (num(die2_38399) * 37.0)); }); double k_38402 = std::floor(t_38401); double r4_38403 = Jmod(std::fabs((std::sin(((k_38402 * 12.9898) + (num(die2_38399) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38403 > (0.1 + (0.86 * num(cheer_38400))))) {
return 0.0;
}
double q2_38404 = Jmod((r4_38403 * 7.3), 1.0);
return ((q2_38404 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71501 = (num(time_38398) * (3.2 + (2.2 * num(die2_38399)))); (t71501 + (num(die2_38399) * 9.0)); })), 2.0)));
}
// along4 134562
Value f4452(Value o_38483, double f3_38484, double w_38485, Value out10_38461, Value a2_38458, Value b_38459) { if (missing(f3_38484)) f3_38484 = 0.66; if (missing(w_38485)) w_38485 = 0.05; 
return ({ const Value t71766 = out10_38461; ({ const Value t71767[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38458) / 50.0)) * 50.0)), o_38483}), listed({Value((std::ceil((num(b_38459) / 50.0)) * 50.0)), o_38483})}), Value(w_38485), listed({Value(f3_38484), Value(f3_38484), Value(f3_38484)})})}; invoke(t71766, NM(2), SITE(44148), t71767, uint32_t(1)); }); });
}
// function 134623
Value w4467(const Call& c) { (void)c;   const Value h4_38567 = c.fn->held_()[0]; const Value j_38570 = c.fn->held_()[1];  Value e_38573 = restArgs(c, 0); 
return ({ Arr* t71872 = array(3); t71872->push(j_38570); t71872->push(Value(7.0)); spread(t71872, e_38573); const Value t71872r = call(h4_38567, undefined, t71872->a, uint32_t(t71872->n)); keep(t71872); t71872r; });
}
// function 134713
Value w4481(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2];  Value i_38664 = c[0]; Value X_38665 = c[1]; Value h4_38666 = c[2]; 
(void)f4451(X_38665, 0.74, 0.035, out10_38461, L5_38462, R6_38463);
for (Walk t71956(({ const Value t71959 = listed({listed({L5_38462, Value((-1.85))}), listed({Value((-1.85)), R6_38463})}); invoke(t71959, NM(71), SITE(44171), nullptr, uint32_t(0)); })); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value j_38667 = element(t71957, 0.0); const Value t71958 = listOf(element(t71957, 1.0)); Value o0_38668 = element(t71958, 0.0); Value o1_38669 = element(t71958, 1.0);
{
double v_38670 = (0.965 + (0.07 * num(({ const Value t71960[] = {j_38667}; call(h4_38666, undefined, t71960, uint32_t(1)); }))));
(void)({ const Value t71961 = out10_38461; ({ const Value t71962[] = {made(SHAPE(683), {listed({listed({X_38665, o0_38668}), listed({add(X_38665, Value(8.0)), o0_38668}), listed({add(X_38665, Value(8.0)), o1_38669}), listed({X_38665, o1_38669})}), listed({Value(v_38670), Value(v_38670), Value(v_38670)})})}; invoke(t71961, NM(2), SITE(44172), t71962, uint32_t(1)); }); });
if (less(({ const Value t71963[] = {j_38667, Value(1.0)}; call(h4_38666, undefined, t71963, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t71968 = add(X_38665, Value((6.0 * num(({ const Value t71964[] = {j_38667, Value(2.0)}; call(h4_38666, undefined, t71964, uint32_t(2)); }))))); Value t71969 = add(o0_38668, Value((3.6 * num(({ const Value t71965[] = {j_38667, Value(3.0)}; call(h4_38666, undefined, t71965, uint32_t(2)); }))))); double t71970 = (0.5 + (1.4 * num(({ const Value t71966[] = {j_38667, Value(4.0)}; call(h4_38666, undefined, t71966, uint32_t(2)); })))); double t71971 = (0.3 + (0.8 * num(({ const Value t71967[] = {j_38667, Value(5.0)}; call(h4_38666, undefined, t71967, uint32_t(2)); })))); f4448(t71968, t71969, t71970, t71971, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38461); });
}
}
}
return undefined;
}
// function 137161
Value w4572(const Call& c) { (void)c;   const Value r4_39467 = c.fn->held_()[0];  Value q2_39481 = c[0]; 
return Value(((((((!equal(q2_39481, r4_39467) && ({ Value t73414 = get(q2_39481, NM(321), SITE(45082)); less(t73414, get(r4_39467, NM(321), SITE(45083)), 1); })) && ({ Value t73415 = get(q2_39481, NM(322), SITE(45084)); less(t73415, get(r4_39467, NM(322), SITE(45085)), 0); })) && ({ Value t73416 = get(q2_39481, NM(368), SITE(45086)); less(t73416, add(get(r4_39467, NM(368), SITE(45087)), Value(0.3)), 1); })) && ({ Value t73417 = get(q2_39481, NM(369), SITE(45088)); less(t73417, get(r4_39467, NM(369), SITE(45089)), 0); })) && less(get(q2_39481, NM(4), SITE(45090)), Value(3.0), 0)) && less(get(q2_39481, NM(140), SITE(45091)), Value(0.5), 1)));
}
// rest2 137436
Value f4595(Value s2_39589) { Globals& G = *now_; 
Value u_39590 = get(s2_39589, NM(176), SITE(45399));
if ((equal(get(u_39590, NM(1869), SITE(45400)), TX(2612)) && !truthy(get(u_39590, NM(76), SITE(45401))))) {
(void)f4595(u_39590);
}
(void)({ const bool t73660 = true; set(s2_39589, NM(76), Value(t73660), SITE(45402)); t73660; });
bool small11_39591 = (less(get(s2_39589, NM(4), SITE(45403)), Value(1.7), 0) && !truthy(get(s2_39589, NM(565), SITE(45404)))); Value mid6_39592 = ({ Value t73661 = get(u_39590, NM(129), SITE(45405)); add(t73661, Value((num(get(u_39590, NM(1074), SITE(45406))) / 2.0))); });
if (small11_39591) {
{
(void)({ const double t73662 = Jmin(num(get(s2_39589, NM(4), SITE(45407))), 1.2); set(s2_39589, NM(1074), Value(t73662), SITE(45408)); t73662; });
(void)({ const Value t73668 = ({ const Value t73663[] = {({ const Value t73664[] = {u_39590, Value(({ Value t73665 = add(get(s2_39589, NM(368), SITE(45409)), Value(0.3)); Jmin(num(t73665), num((truthy(get(u_39590, NM(565), SITE(45412))) ? get(get(u_39590, NM(565), SITE(45410)), NM(369), SITE(45411)) : Value(0.0)))); }))}; call(G.lean2_4511, undefined, t73664, uint32_t(2)); }), get(u_39590, NM(129), SITE(45413)), Value(({ Value t73667 = ({ Value t73666 = get(u_39590, NM(129), SITE(45414)); add(t73666, get(u_39590, NM(1074), SITE(45415))); }); (num(t73667) - num(get(s2_39589, NM(1074), SITE(45416)))); }))}; call(G.clamp4_264, undefined, t73663, uint32_t(3)); }); set(s2_39589, NM(129), t73668, SITE(45417)); t73668; });
if (truthy(({ const Value t73670 = get(u_39590, NM(565), SITE(45418)); !truthy(t73670) ? t73670 : Value(({ Value t73669 = get(s2_39589, NM(368), SITE(45419)); less(t73669, Value((num(get(get(u_39590, NM(565), SITE(45420)), NM(369), SITE(45421))) - 0.8)), 1); })); }))) {
(void)({ const double t73671 = (num(mid6_39592) - (num(get(s2_39589, NM(1074), SITE(45422))) / 2.0)); set(s2_39589, NM(129), Value(t73671), SITE(45423)); t73671; });
}
if (!truthy(get(u_39590, NM(565), SITE(45424)))) {
(void)({ const double t73672 = (num(mid6_39592) - (num(get(s2_39589, NM(1074), SITE(45425))) / 2.0)); set(s2_39589, NM(129), Value(t73672), SITE(45426)); t73672; });
}
return undefined;
}
}
if (truthy(({ const Value t73677 = ({ const Value t73676 = ({ const Value t73674 = get(u_39590, NM(565), SITE(45427)); !truthy(t73674) ? t73674 : Value(({ Value t73673 = get(s2_39589, NM(368), SITE(45428)); less(t73673, Value((num(get(get(u_39590, NM(565), SITE(45429)), NM(369), SITE(45430))) - 0.3)), 0); })); }); !truthy(t73676) ? t73676 : Value(({ Value t73675 = get(s2_39589, NM(4), SITE(45431)); less(t73675, Value((0.7 * num(get(u_39590, NM(4), SITE(45432))))), 0); })); }); !truthy(t73677) ? t73677 : Value(!equal(get(get(u_39590, NM(565), SITE(45433)), NM(83), SITE(45434)), TX(143))); }))) {
{
(void)({ const double t73680 = ({ Value t73679 = get(u_39590, NM(129), SITE(45435)); Jmax(num(t73679), num(({ const Value t73678[] = {u_39590, get(s2_39589, NM(368), SITE(45436))}; call(G.lean2_4511, undefined, t73678, uint32_t(2)); }))); }); set(s2_39589, NM(129), Value(t73680), SITE(45437)); t73680; });
(void)({ const double t73681 = Jmax(0.5, (num(mid6_39592) - num(get(s2_39589, NM(129), SITE(45438))))); set(s2_39589, NM(1074), Value(t73681), SITE(45439)); t73681; });
(void)({ const bool t73682 = true; set(s2_39589, NM(1876), Value(t73682), SITE(45440)); t73682; });
return undefined;
}
}
if (({ Value t73683 = get(s2_39589, NM(4), SITE(45441)); less(t73683, Value((0.82 * num(get(u_39590, NM(4), SITE(45442))))), 0); })) {
{
(void)({ const double t73686 = ({ Value t73685 = get(s2_39589, NM(1074), SITE(45443)); Jmin(num(t73685), ({ Value t73684 = get(u_39590, NM(1074), SITE(45444)); (num(t73684) * (less(get(s2_39589, NM(4), SITE(45445)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_39589, NM(1074), Value(t73686), SITE(45446)); t73686; });
(void)({ const double t73687 = (num(mid6_39592) - (num(get(s2_39589, NM(1074), SITE(45447))) / 2.0)); set(s2_39589, NM(129), Value(t73687), SITE(45448)); t73687; });
}
} else {
{
(void)({ const Value t73688 = get(u_39590, NM(1074), SITE(45449)); set(s2_39589, NM(1074), t73688, SITE(45450)); t73688; });
(void)({ const Value t73689 = get(u_39590, NM(129), SITE(45451)); set(s2_39589, NM(129), t73689, SITE(45452)); t73689; });
}
}
return undefined;
}
// flat12 137937
Value f4693(Value q2_40069) { 
return (truthy(get(q2_40069, NM(302), SITE(46065))) ? get(get(q2_40069, NM(302), SITE(46055)), NM(117), SITE(46056)) : listed({listed({get(get(q2_40069, NM(103), SITE(46057)), NM(321), SITE(46058)), get(get(q2_40069, NM(103), SITE(46059)), NM(368), SITE(46060)), get(get(q2_40069, NM(103), SITE(46061)), NM(322), SITE(46062)), get(get(q2_40069, NM(103), SITE(46063)), NM(369), SITE(46064))})}));
}
// function 139973
Value w4880(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41256 = num(c.fn->held_()[0]); const Value i_41263 = c.fn->held_()[1]; const Value A3_41250 = c.fn->held_()[2]; const Value m3_41252 = c.fn->held_()[3]; const Value e_41255 = c.fn->held_()[4];  const Value t76601 = listOf(c[0]); Value u_41266 = element(t76601, 0.0); Value v_41267 = element(t76601, 1.0); 
return ({ Value t76605 = ({ Value t76603 = ({ Value t76602 = get(G.TOWER3_4398, NM(477), SITE(47601)); add(t76602, get(G.TOWER3_4398, NM(220), SITE(47602))); }); add(t76603, Value((num(u_41266) * num(get(G.TOWER3_4398, NM(61), SITE(47603)))))); }); double t76606 = ((o0_41256 + 0.09) + (0.02 * num(i_41263))); f4877(t76605, t76606, ({ Value t76604 = get(G.TOWER3_4398, NM(8), SITE(47604)); add(t76604, Value((num(v_41267) * num(get(G.TOWER3_4398, NM(61), SITE(47605)))))); }), A3_41250, m3_41252, e_41255); });
}
// W9 140705
Value f4979(double a2_41942, Value h4_41943, double M7_41921, double wide4_41918, Value seed2_41920, double H7_41919) { 
return listed({Value(((((a2_41942 / M7_41921) * wide4_41918) * 4.0) + double(i32(num(seed2_41920)) & i32(63.0)))), Value(((num(h4_41943) * H7_41919) * 1.4))});
}
// function 144251
Value w5092(const Call& c) { (void)c;   const Value pipes_42491 = c.fn->held_()[0]; const Value t_42555 = c.fn->held_()[1];  Value x2_42556 = c[0]; Value y2_42557 = c[1]; Value r5_42558 = c[2]; Value t79198 = c[3]; if (t79198.undef()) t79198 = r5_42558; Value ry_42559 = t79198; Value t79199 = c[4]; if (t79199.undef()) t79199 = Value(true); Value both2_42560 = t79199; 
(void)({ const Value t79200 = pipes_42491; ({ const Value t79201[] = {listed({x2_42556, y2_42557, r5_42558, ry_42559, both2_42560})}; invoke(t79200, NM(2), SITE(49185), t79201, uint32_t(1)); }); });
(void)({ const Value t79202[] = {x2_42556, y2_42557, r5_42558, ry_42559, both2_42560}; call(t_42555, undefined, t79202, uint32_t(5)); });
return undefined;
}
// function 144394
Value w5109(const Call& c) { (void)c;   const Value P05_42647 = c.fn->held_()[0];  Value a2_42658 = c[0]; Value i_42659 = c[1]; 
return Value(std::fabs((num(a2_42658) - num(element(P05_42647, i_42659)))));
}
// f3 144520
Value w5137(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// fore2 144567
bool f5149(double i2_42876, Value skin4_42744, Value kind3_42745, Value nor_42735, Value m3_42734, Value ring7_42731, Value E2_42460) { Globals& G = *now_; 
if (truthy(skin4_42744)) {
return equal(element(kind3_42745, i2_42876), Value(2.0));
}
Value a2_42877 = ({ Value t79471 = element(nor_42735, i2_42876); element(t79471, (num(m3_42734) - 1.0)); }); Value b_42878 = ({ Value t79472 = element(nor_42735, (i2_42876 + 1.0)); element(t79472, (num(m3_42734) - 1.0)); }); Value N8_42879 = ({ const Value t79473[] = {listed({Value(0.0), ({ Value t79474 = element(a2_42877, 1.0); add(t79474, element(b_42878, 1.0)); }), ({ Value t79475 = element(a2_42877, 2.0); add(t79475, element(b_42878, 2.0)); })})}; call(G.norm2_4753, undefined, t79473, uint32_t(1)); }); bool over25_42880 = ({ double t79480 = (num(({ Value t79478 = element(({ Value t79476 = element(ring7_42731, i2_42876); element(t79476, (num(m3_42734) - 1.0)); }), 1.0); add(t79478, element(({ Value t79477 = element(ring7_42731, (i2_42876 + 1.0)); element(t79477, (num(m3_42734) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79480), add(({ const Value t79479 = get(E2_42460, NM(138), SITE(49304)); truthy(t79479) ? t79479 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42879, 2.0), Value((over25_42880 ? 0.16 : 0.5)), 1) && (({ Value t79481 = element(N8_42879, 2.0); less(t79481, Value((num(element(N8_42879, 1.0)) * 0.9)), 1); }) || over25_42880));
}
// function 144650
Value w5174(const Call& c) { (void)c;   const Value O2_42716 = c.fn->held_()[0]; Box* hem_42726 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_42953 = c[0]; 
return (less(z_42953, Value(1.0), 0) ? element(({ const Value t79603 = O2_42716; ({ const Value t79604[] = {Value(1.0)}; invoke(t79603, NM(81), SITE(49381), t79604, uint32_t(1)); }); }), 1.0) : (less(z_42953, add(element(hem_42726->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79605 = O2_42716; ({ const Value t79606[] = {z_42953}; invoke(t79605, NM(81), SITE(49382), t79606, uint32_t(1)); }); }), 1.0) : null));
}
// function 144718
Value w5189(const Call& c) { (void)c;   const Value a2_43036 = c.fn->held_()[0];  Value q2_43044 = c[0]; 
return Value(std::fabs(({ Value t79666 = element(q2_43044, 1.0); (num(t79666) - num(get(a2_43036, NM(61), SITE(49404)))); })));
}
// function 145027
Value w5258(const Call& c) { (void)c;   const double dir_43506 = num(c.fn->held_()[0]); const Value V5_42516 = c.fn->held_()[1]; const Value len3_42475 = c.fn->held_()[2]; const Value E2_42460 = c.fn->held_()[3];  Value q2_43507 = c[0]; 
double x02_43508 = (num(({ Value t79866 = element(get(q2_43507, NM(476), SITE(49469)), 0.0); add(t79866, element(get(q2_43507, NM(476), SITE(49470)), 2.0)); })) / 200.0); const Value t79869 = listOf(({ double t79868 = (num(({ Value t79867 = element(get(q2_43507, NM(476), SITE(49471)), 1.0); add(t79867, element(get(q2_43507, NM(476), SITE(49472)), 3.0)); })) / 200.0); f5256(x02_43508, t79868, dir_43506, get(q2_43507, NM(83), SITE(49473)), V5_42516, len3_42475, E2_42460); })); Value x_43509 = element(t79869, 0.0); Value y_43510 = element(t79869, 1.0); Value z_43511 = element(t79869, 2.0);
return made(SHAPE(775), {get(q2_43507, NM(83), SITE(49474)), ((x02_43508 < 0.0) ? Value((-num(x_43509))) : x_43509), y_43510, Value((({ double t79872 = ({ Value t79870 = element(get(q2_43507, NM(476), SITE(49475)), 2.0); (num(t79870) - num(element(get(q2_43507, NM(476), SITE(49476)), 0.0))); }); Jmax(t79872, ({ Value t79871 = element(get(q2_43507, NM(476), SITE(49477)), 3.0); (num(t79871) - num(element(get(q2_43507, NM(476), SITE(49478)), 1.0))); })); }) / 200.0)), z_43511});
}
// function 145032
Value w5261(const Call& c) { (void)c;     Value a2_43518 = c[0]; Value b_43519 = c[1]; 
return (({ double t79875 = ({ double t79873 = std::fabs(num(get(b_43519, NM(7), SITE(49482)))); (t79873 * num(get(b_43519, NM(61), SITE(49483)))); }); (t79875 > ({ double t79874 = std::fabs(num(get(a2_43518, NM(7), SITE(49484)))); (t79874 * num(get(a2_43518, NM(61), SITE(49485)))); })); }) ? b_43519 : a2_43518);
}
// function 145867
Value w5283(const Call& c) { (void)c;      
return Value(1.0);
}
// h4 146224
Value f5299(double e_43685, Value w_43666, Value side8_43683, Box* i_43679) { Globals& G = *now_; 
return ({ const Value t80120[] = {get(w_43666, NM(492), SITE(49643)), Value(((7900.0 + e_43685) + (less(side8_43683, Value(0.0), 1) ? 40.0 : 0.0))), i_43679->v}; call(G.hash_268, undefined, t80120, uint32_t(3)); });
}
// Y 148420
Value f5337(Value d_44054, Value G22_44044, double F6_44045, Value R6_44037, double h4_44046) { Globals& G = *now_; 
return ({ Value t81048 = get(G22_44044, NM(8), SITE(50363)); add(t81048, Value(((F6_44045 * (num(({ const Value t81047[] = {R6_44037, get(R6_44037, NM(8), SITE(50364)), d_44054}; call(G.lay4_4936, undefined, t81047, uint32_t(3)); })) - h4_44046)) / num(d_44054)))); });
}
Value w5337(const Call& c) { (void)c; const Value G22_44044 = c.fn->held_()[0]; const double F6_44045 = num(c.fn->held_()[1]); const Value R6_44037 = c.fn->held_()[2]; const double h4_44046 = num(c.fn->held_()[3]); return Value(f5337(c[0], G22_44044, F6_44045, R6_44037, h4_44046)); }
// limb3 151687
Value f5357(Value c2_44281, double w_44282, Value x02_44283, Value y02_44284, Value x12_44285, Value y12_44286, Value x2_44287, Value y2_44288, Value tint4_44289, Value fill_44290) { Globals& G = *now_; 
bool thin4_44291 = less(G.Fk_5060, Value(14.0), 0);
(void)({ const Value t81366 = c2_44281; invoke(t81366, NM(119), SITE(50534), nullptr, uint32_t(0)); });
(void)({ const Value t81367 = c2_44281; ({ const Value t81368[] = {x02_44283, y02_44284}; invoke(t81367, NM(326), SITE(50535), t81368, uint32_t(2)); }); });
(void)({ const Value t81369 = c2_44281; ({ const Value t81370[] = {x12_44285, y12_44286}; invoke(t81369, NM(276), SITE(50536), t81370, uint32_t(2)); }); });
(void)({ const Value t81371 = c2_44281; ({ const Value t81372[] = {x2_44287, y2_44288}; invoke(t81371, NM(276), SITE(50537), t81372, uint32_t(2)); }); });
(void)({ const double t81373 = (less(G.Fk_5060, Value(11.0), 0) ? Jmax(1.1, ((w_44282 * num(G.Fk_5060)) + 0.5)) : Jmax((thin4_44291 ? 2.2 : 3.0), ((w_44282 * num(G.Fk_5060)) + 1.7))); set(c2_44281, NM(290), Value(t81373), SITE(50538)); t81373; });
(void)({ const Value t81374 = (less(G.Fk_5060, Value(11.0), 0) ? fill_44290 : tint4_44289); set(c2_44281, NM(289), t81374, SITE(50539)); t81374; });
(void)({ const Value t81375 = c2_44281; invoke(t81375, NM(291), SITE(50540), nullptr, uint32_t(0)); });
if (less(G.Fk_5060, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81376 = Jmax((thin4_44291 ? 0.7 : 1.0), (w_44282 * num(G.Fk_5060))); set(c2_44281, NM(290), Value(t81376), SITE(50541)); t81376; });
(void)({ const Value t81377 = fill_44290; set(c2_44281, NM(289), t81377, SITE(50542)); t81377; });
(void)({ const Value t81378 = c2_44281; invoke(t81378, NM(291), SITE(50543), nullptr, uint32_t(0)); });
return undefined;
}
// lines4 155612
Value w5386(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44535 = restArgs(c, 0); 
for (Walk t81941(({ const Value t81942 = lists_44535; invoke(t81942, NM(212), SITE(50882), nullptr, uint32_t(0)); })); t81941.next();) { Value c2_44536 = t81941.now();
for (Walk t81943(listed({get(c2_44536, NM(735), SITE(50883)), get(c2_44536, NM(1266), SITE(50884))})); t81943.next();) { Value v_44537 = t81943.now();
if (truthy(v_44537)) {
(void)({ const Value t81952 = ({ const Value t81951 = ({ Value t81944 = G.LINES5_5120; element(t81944, get(c2_44536, NM(495), SITE(50885))); }); truthy(t81951) ? t81951 : ({ Value t81946; t81946 = ({ const Value t81949 = ({ const Value t81947 = get(v_44537, NM(1993), SITE(50886)); if (t81947.none()) goto L81945; ({ const Value t81948[] = {regex(TX(2792), "g"), TX(2793)}; invoke(t81947, NM(1654), SITE(50887), t81948, uint32_t(2)); }); }); ({ const Value t81950[] = {regex(TX(2794), "g"), TX(2795)}; invoke(t81949, NM(1654), SITE(50888), t81950, uint32_t(2)); }); }); L81945: t81946; }); }); set(v_44537, NM(1993), t81952, SITE(50889)); t81952; });
}
}
}
return undefined;
}
// car3 164968
Value f5507(Value q2_45285) { Globals& G = *now_; 
return (truthy(({ const Value t83328 = get(q2_45285, NM(1137), SITE(52002)); !truthy(t83328) ? t83328 : Value(!truthy(get(q2_45285, NM(1062), SITE(52003)))); })) ? glue({TX(2963), ({ const Value t83327[] = {get(q2_45285, NM(1137), SITE(52001))}; call(G.esc2_5456, undefined, t83327, uint32_t(1)); }), TX(2964)}) : TX(2));
}
// function 170696
Value w5552(const Call& c) { (void)c;   Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45580 = c.fn->held_()[1]; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45595 = c[0]; 
return ({ const bool t83838 = f5612(x2_45595, FAULTS2_45481); t83838 ? Value(t83838) : ({ const Value t83837 = ({ const Value t83836 = get(b_45580, NM(400), SITE(52503)); !truthy(t83836) ? t83836 : Value(!truthy(f5601(b_45580))); }); !truthy(t83837) ? t83837 : Value(equal(get(element(FAULTS2_45481->v, get(x2_45595, NM(116), SITE(52504))), NM(1945), SITE(52505)), TX(178))); }); });
}
// function 171041
Value w5576(const Call& c) { (void)c;     Value f3_45672 = c[0]; 
return get(f3_45672, NM(743), SITE(52777));
}
// function 170741
Value w5622(const Call& c) { (void)c;   const Value mine7_45789 = c.fn->held_()[0]; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45791 = c[0]; 
return Value(!truthy(f5621(x_45791, FAULTS2_45481)));
}
// function 172168
Value w5677(const Call& c) { (void)c;   const Value st6_45956 = c.fn->held_()[0]; const Value x_45957 = c.fn->held_()[1];  Value t2_45962 = c[0]; 
return ({ const bool t84832 = (!truthy(({ const Value t84824 = get(st6_45956, NM(2116), SITE(53494)); ({ const Value t84825[] = {element(t2_45962, 0.0)}; invoke(t84824, NM(443), SITE(53495), t84825, uint32_t(1)); }); })) && (less(get(x_45957, NM(126), SITE(53498)), Value(1.0), 0) ? (equal(element(t2_45962, 1.0), Value(1.0)) && equal(element(t2_45962, 2.0), Value(99.0))) : (({ Value t84826 = get(x_45957, NM(126), SITE(53496)); less(t84826, element(t2_45962, 1.0), 3); }) && ({ Value t84827 = get(x_45957, NM(126), SITE(53497)); less(t84827, element(t2_45962, 2.0), 2); })))); !t84832 ? Value(t84832) : ({ const bool t84831 = !truthy(element(t2_45962, 5.0)); t84831 ? Value(t84831) : ({ const Value t84828 = t2_45962; const Value t84829 = element(t84828, Value(5.0)); ({ const Value t84830[] = {x_45957}; call(t84829, t84828, t84830, uint32_t(1)); }); }); }); });
}
// may 172286
Value f5713(Value s2_46084, Value c2_46085, Value D11_46039, Value stamp3_46042, Value ready7_46052) { Globals& G = *now_; 
return (!truthy(c2_46085) ? TX(3284) : (!truthy(({ const Value t85002 = D11_46039; ({ const Value t85003[] = {get(c2_46085, NM(495), SITE(53692))}; invoke(t85002, NM(2232), SITE(53693), t85003, uint32_t(1)); }); })) ? TX(3285) : (!truthy(({ Value t85001 = G.SPEED3_5689; element(t85001, ({ const Value t85000[] = {get(c2_46085, NM(495), SITE(53691))}; call(G.bodyOf_127, undefined, t85000, uint32_t(1)); })); })) ? TX(3286) : (({ Value t84999 = get(c2_46085, NM(143), SITE(53690)); less(t84999, ({ const Value t84998[] = {s2_46084}; call(stamp3_46042, undefined, t84998, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_46085, NM(2133), SITE(53689))) ? TX(3287) : (truthy(get(c2_46085, NM(2146), SITE(53688))) ? TX(3288) : (less(get(c2_46085, NM(1620), SITE(53687)), Value(800.0), 0) ? TX(3289) : (!truthy(({ const Value t84997[] = {s2_46084, c2_46085}; call(ready7_46052, undefined, t84997, uint32_t(2)); })) ? TX(3219) : (((less(get(c2_46085, NM(2000), SITE(53684)), Value(16.0), 0) || less(get(c2_46085, NM(2007), SITE(53685)), Value(16.0), 0)) || less(get(c2_46085, NM(2137), SITE(53686)), Value(10.0), 0)) ? TX(3290) : (less(get(get(c2_46085, NM(1844), SITE(53682)), NM(12), SITE(53683)), Value(12.0), 2) ? TX(3291) : TX(2)))))))))));
}
Value w5713(const Call& c) { (void)c; const Value D11_46039 = c.fn->held_()[0]; const Value stamp3_46042 = c.fn->held_()[1]; const Value ready7_46052 = c.fn->held_()[2]; return Value(f5713(c[0], c[1], D11_46039, stamp3_46042, ready7_46052)); }
// makeCar 172786
Value f5769(Value s2_46272, Value i_46273, Value wear5_46274) { Globals& G = *now_; if (missing(wear5_46274)) wear5_46274 = Value(0.5); 
Value c2_46275 = element(G.CARS6_5720, i_46273); Value car3_46277 = ({ Obj* t85572 = object(19); t85572->put(NM(80), Value(({ const Value t85573 = s2_46272; const double t85575 = num(get(t85573, NM(80), SITE(54225))); const double t85576 = (t85575 + 1.0); set(t85573, NM(80), Value(t85576), SITE(54226)); t85575; }))); t85572->put(NM(495), i_46273); t85572->put(NM(2000), f5770(wear5_46274, s2_46272)); t85572->put(NM(2007), f5770(wear5_46274, s2_46272)); t85572->put(NM(2137), f5770(wear5_46274, s2_46272)); t85572->put(NM(2139), (truthy(get(c2_46275, NM(2136), SITE(54227))) ? f5770(wear5_46274, s2_46272) : Value(100.0))); t85572->put(NM(6), ({ const Value t85577[] = {Value((100.0 - (num(wear5_46274) * num(({ const Value t85578[] = {s2_46272, Value(20.0), Value(60.0)}; call(G.between5_5715, undefined, t85578, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp40_5705, undefined, t85577, uint32_t(3)); })); t85572->put(NM(1844), made(SHAPE(910), {get(c2_46275, NM(484), SITE(54228)), ({ const Value t85579[] = {Value((100.0 - (70.0 * f5755(s2_46272)))), Value(8.0), Value(95.0)}; call(G.clamp40_5705, undefined, t85579, uint32_t(3)); })})); t85572->put(NM(1080), Value(array())); t85572->put(NM(2132), Value(array())); t85572->put(NM(1620), Value(9999.0)); t85572->put(NM(798), Value(object())); t85572->put(NM(2140), Value(1.0)); t85572->put(NM(2059), Value(object())); t85572->put(NM(143), Value(0.0)); t85572->put(NM(2133), null); t85572->put(NM(2089), Value(array())); t85572->put(NM(293), Value(0.0)); copyInto(t85572, (truthy(({ Value t85581; t85581 = ({ const Value t85582 = get(s2_46272, NM(2197), SITE(54229)); if (t85582.none()) goto L85580; get(t85582, NM(49), SITE(54230)); }); L85580: t85581; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); Value{t85572}; });
if (equal(get(c2_46275, NM(83), SITE(54231)), TX(3355))) {
(void)({ const Value t85583 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46277, NM(2059), t85583, SITE(54232)); t85583; });
}
(void)({ const double t85590 = ({ const double t85589 = (Jround((({ double t85588 = ({ Value t85586 = ({ const Value t85585 = element(G.ODO_5794, i_46273); !t85585.none() ? t85585 : Value((9000.0 * num(({ const Value t85584[] = {Value((2026.0 - num(get(c2_46275, NM(678), SITE(54233))))), Value(2.0), Value(18.0)}; call(G.clamp40_5705, undefined, t85584, uint32_t(3)); })))); }); (num(t85586) * (0.65 + (0.7 * num(wear5_46274)))); }); (t85588 * num(({ const Value t85587[] = {s2_46272, Value(0.85), Value(1.15)}; call(G.between5_5715, undefined, t85587, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46277, NM(1305), Value(t85589), SITE(54234)); t85589; }); set(car3_46277, NM(2149), Value(t85590), SITE(54235)); t85590; });
(void)({ const double t85591 = 0.0; set(car3_46277, NM(2186), Value(t85591), SITE(54236)); t85591; });
for (Walk t85592(({ const Value t85593[] = {s2_46272, ({ const Value t85594[] = {i_46273}; call(G.canHave_5747, undefined, t85594, uint32_t(1)); })}; call(G.shuffle_5717, undefined, t85593, uint32_t(2)); })); t85592.next();) { Value f3_46278 = t85592.now();
if (truthy(({ const bool t85596 = less(lengthOf(get(car3_46277, NM(2132), SITE(54237)), SITE(54238)), Value(3.0), 0); !t85596 ? Value(t85596) : ({ const Value t85595[] = {s2_46272, Value((0.1 + (0.16 * num(wear5_46274))))}; call(G.hit_5716, undefined, t85595, uint32_t(2)); }); }))) {
{
(void)({ const Value t85597 = get(car3_46277, NM(2132), SITE(54239)); ({ const Value t85598[] = {made(SHAPE(836), {f3_46278, Value(false)})}; invoke(t85597, NM(2), SITE(54240), t85598, uint32_t(1)); }); });
if (equal(f3_46278, TX(3024))) {
(void)({ const double t85599 = Jmin(num(get(car3_46277, NM(2137), SITE(54241))), 18.0); set(car3_46277, NM(2137), Value(t85599), SITE(54242)); t85599; });
}
if (equal(f3_46278, TX(1672))) {
(void)({ const double t85600 = Jmin(num(get(car3_46277, NM(2139), SITE(54243))), 24.0); set(car3_46277, NM(2139), Value(t85600), SITE(54244)); t85600; });
}
if (equal(f3_46278, TX(3356))) {
(void)({ const double t85601 = Jmin(num(get(car3_46277, NM(2000), SITE(54245))), 40.0); set(car3_46277, NM(2000), Value(t85601), SITE(54246)); t85601; });
}
}
}
}
for (Walk t85602(listed({TX(1563), TX(3005), TX(3006), TX(2875), TX(120)})); t85602.next();) { Value k_46279 = t85602.now();
(void)({ const double t85603 = Jround(num(element(car3_46277, k_46279))); put(car3_46277, k_46279, Value(t85603)); t85603; });
}
(void)({ Value t85605 = get(car3_46277, NM(1844), SITE(54249)); ({ const double t85604 = Jround(num(get(get(car3_46277, NM(1844), SITE(54247)), NM(12), SITE(54248)))); set(t85605, NM(12), Value(t85604), SITE(54250)); t85604; }); });
(void)({ const Value t85608 = ({ const Value t85606[] = {({ const Value t85607 = get(s2_46272, NM(492), SITE(54251)); truthy(t85607) ? t85607 : Value(1.0); }), i_46273, get(car3_46277, NM(80), SITE(54252))}; call(G.coatFor_5798, undefined, t85606, uint32_t(3)); }); set(car3_46277, NM(1223), t85608, SITE(54253)); t85608; });
return car3_46277;
}
Value w5769(const Call& c) { (void)c;  return Value(f5769(c[0], c[1], c[2])); }
// function 173345
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46515 = c.fn->held_()[0];  Value c2_46519 = c[0]; 
return ({ const Value t86426 = ({ const Value t86425[] = {s2_46515, c2_46519}; call(G.ready6_5821, undefined, t86425, uint32_t(2)); }); !truthy(t86426) ? t86426 : Value(!truthy(get(c2_46519, NM(2146), SITE(54937)))); });
}
// finish 173505
Value f5854(Value s2_46587, Value car3_46588, Value what_46589, Value chance_46590, Value who3_46591) { Globals& G = *now_; 
Value c2_46592 = ({ Value t86591 = G.CARS6_5720; element(t86591, get(car3_46588, NM(495), SITE(55083))); }); Value f3_46593 = element(G.FAULTS_5742, what_46589); Value bad_46594 = ({ const Value t86592[] = {s2_46587, chance_46590}; call(G.hit_5716, undefined, t86592, uint32_t(2)); }); double top3_46595 = (truthy(bad_46594) ? 80.0 : 97.0);
Value t_46596 = TX(2);
Value g_46597 = ({ const Value t86598 = ({ Value t86594; t86594 = ({ const Value t86597 = ({ const Value t86595 = get(car3_46588, NM(2132), SITE(55084)); ({ const Value t86596[] = {Value(function(w5855, "", 1, {what_46589}, 2))}; invoke(t86595, NM(208), SITE(55085), t86596, uint32_t(1)); }); }); if (t86597.none()) goto L86593; get(t86597, NM(127), SITE(55086)); }); L86593: t86594; }); !t86598.none() ? t86598 : Value(1.0); });
if (truthy(({ const Value t86599 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86600[] = {what_46589}; invoke(t86599, NM(443), SITE(55087), t86600, uint32_t(1)); }); }))) {
(void)({ const double t86601 = 0.0; set(car3_46588, NM(328), Value(t86601), SITE(55088)); t86601; });
}

if (truthy(f3_46593)) {
{
(void)({ const Value t86604 = ({ const Value t86602 = get(car3_46588, NM(2132), SITE(55089)); ({ const Value t86603[] = {Value(function(w5858, "", 1, {what_46589}, 2))}; invoke(t86602, NM(70), SITE(55090), t86603, uint32_t(1)); }); }); set(car3_46588, NM(2132), t86604, SITE(55091)); t86604; });
if (equal(what_46589, TX(3024))) {
(void)({ const double t86605 = top3_46595; set(car3_46588, NM(2137), Value(t86605), SITE(55092)); t86605; });
}
if (equal(what_46589, TX(1672))) {
(void)({ const double t86606 = top3_46595; set(car3_46588, NM(2139), Value(t86606), SITE(55093)); t86606; });
}
if (equal(what_46589, TX(3356))) {
(void)({ const double t86608 = Jround(({ Value t86607 = get(car3_46588, NM(2000), SITE(55094)); Jmax(num(t86607), (44.0 + (18.0 * num(g_46597)))); })); set(car3_46588, NM(2000), Value(t86608), SITE(55095)); t86608; });
}
(void)(t_46596 = glue({get(({ const Value t86609[] = {what_46589, get(car3_46588, NM(495), SITE(55096))}; call(G.faultOf_5752, undefined, t86609, uint32_t(2)); }), NM(91), SITE(55097)), TX(3528)}));
}
}
if (equal(what_46589, TX(3527))) {
{
(void)f5856(TX(3027), car3_46588);
(void)({ const double t86611 = Jround(({ Value t86610 = get(car3_46588, NM(2000), SITE(55098)); Jmax(num(t86610), (truthy(bad_46594) ? 66.0 : 80.0)); })); set(car3_46588, NM(2000), Value(t86611), SITE(55099)); t86611; });
if (!equal(get(c2_46592, NM(83), SITE(55100)), TX(1613))) {
(void)({ const double t86612 = Jmax(0.0, Jmin(num(get(car3_46588, NM(1620), SITE(55101))), 550.0)); set(car3_46588, NM(1620), Value(t86612), SITE(55102)); t86612; });
}
(void)(t_46596 = (equal(get(c2_46592, NM(83), SITE(55103)), TX(1613)) ? TX(3529) : TX(3530)));
}
}
if (equal(what_46589, TX(3518))) {
{
(void)f5856(TX(3027), car3_46588);
(void)({ const double t86613 = (truthy(bad_46594) ? 88.0 : 100.0); set(car3_46588, NM(2000), Value(t86613), SITE(55104)); t86613; });
(void)({ const double t86614 = (equal(get(c2_46592, NM(83), SITE(55105)), TX(1613)) ? 9999.0 : 0.0); set(car3_46588, NM(1620), Value(t86614), SITE(55106)); t86614; });
(void)({ const Value t86615 = null; set(car3_46588, NM(829), t86615, SITE(55107)); t86615; });
(void)(t_46596 = (equal(get(c2_46592, NM(83), SITE(55109)), TX(1613)) ? TX(3531) : glue({TX(3532), ({ const Value t86616[] = {get(car3_46588, NM(495), SITE(55108)), TX(3533), TX(3534)}; call(G.by2_5737, undefined, t86616, uint32_t(3)); }), TX(2883)})));
}
}
if (equal(what_46589, TX(3517))) {
{
(void)f5856(TX(3027), car3_46588);
(void)eraseName(car3_46588, NM(288));
(void)({ const Value t86617 = null; set(car3_46588, NM(829), t86617, SITE(55110)); t86617; });
(void)({ const double t86619 = Jround(num(({ const Value t86618[] = {s2_46587, Value(42.0), Value(78.0)}; call(G.between5_5715, undefined, t86618, uint32_t(3)); }))); set(car3_46588, NM(2000), Value(t86619), SITE(55111)); t86619; });
(void)({ const double t86620 = 9999.0; set(car3_46588, NM(1620), Value(t86620), SITE(55112)); t86620; });
if (truthy(({ const Value t86621[] = {s2_46587, Value(0.3)}; call(G.hit_5716, undefined, t86621, uint32_t(2)); }))) {
(void)({ const Value t86622 = get(car3_46588, NM(2132), SITE(55113)); ({ const Value t86623[] = {made(SHAPE(836), {({ const Value t86624[] = {s2_46587, (truthy(({ const Value t86625 = get(get(G.FAULTS_5742, NM(155), SITE(55114)), NM(382), SITE(55115)); ({ const Value t86626[] = {({ const Value t86627[] = {get(car3_46588, NM(495), SITE(55116))}; call(G.engineOf_128, undefined, t86627, uint32_t(1)); })}; invoke(t86625, NM(443), SITE(55117), t86626, uint32_t(1)); }); })) ? listed({TX(3535), TX(3356)}) : listed({TX(3536), TX(3537), TX(1210), TX(3356)}))}; call(G.pick4_5714, undefined, t86624, uint32_t(2)); }), Value(false)})}; invoke(t86622, NM(2), SITE(55118), t86623, uint32_t(1)); }); });
}
if (truthy(({ const Value t86628[] = {car3_46588, TX(3356)}; call(G.has8_5791, undefined, t86628, uint32_t(2)); }))) {
(void)({ const double t86629 = Jmin(num(get(car3_46588, NM(2000), SITE(55119))), 40.0); set(car3_46588, NM(2000), Value(t86629), SITE(55120)); t86629; });
}
(void)(t_46596 = TX(3538));
}
}
if (equal(what_46589, TX(178))) {
{
(void)f5856(TX(178), car3_46588);
(void)({ const double t86630 = top3_46595; set(car3_46588, NM(2007), Value(t86630), SITE(55121)); t86630; });
(void)(t_46596 = TX(3539));
}
}
if (equal(what_46589, TX(3006))) {
{
(void)f5856(TX(3182), car3_46588);
(void)({ const double t86631 = top3_46595; set(car3_46588, NM(2137), Value(t86631), SITE(55122)); t86631; });
(void)(t_46596 = TX(3540));
}
}
if (equal(what_46589, TX(2875))) {
{
(void)f5856(TX(3028), car3_46588);
(void)({ const double t86632 = top3_46595; set(car3_46588, NM(2139), Value(t86632), SITE(55123)); t86632; });
(void)(t_46596 = TX(3541));
}
}
if (equal(what_46589, TX(120))) {
{
(void)({ const double t86635 = ({ Value t86634 = get(car3_46588, NM(6), SITE(55124)); Jmax(num(t86634), (truthy(({ const bool t86633 = equal(who3_46591, TX(3158)); t86633 ? Value(t86633) : bad_46594; })) ? 78.0 : 92.0)); }); set(car3_46588, NM(6), Value(t86635), SITE(55125)); t86635; });
(void)({ const Value t86638 = ({ const Value t86636 = get(car3_46588, NM(2132), SITE(55126)); ({ const Value t86637[] = {Value(function(w5859, "", 1, {}, 2))}; invoke(t86636, NM(70), SITE(55127), t86637, uint32_t(1)); }); }); set(car3_46588, NM(2132), t86638, SITE(55128)); t86638; });
(void)(t_46596 = TX(3542));
}
}
if (truthy(({ const Value t86639 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86640[] = {what_46589}; invoke(t86639, NM(443), SITE(55129), t86640, uint32_t(1)); }); }))) {
(void)({ const double t86641 = (equal(who3_46591, TX(3160)) ? 0.8 : ((equal(who3_46591, TX(3154)) && less(get(s2_46587, NM(260), SITE(55130)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46588, NM(2138), Value(t86641), SITE(55131)); t86641; });
}
if (truthy(bad_46594)) {
(void)({ const Value t86642 = get(car3_46588, NM(2132), SITE(55132)); ({ const Value t86643[] = {made(SHAPE(836), {TX(3543), Value(false)})}; invoke(t86642, NM(2), SITE(55133), t86643, uint32_t(1)); }); });
}
(void)({ const Value t86644[] = {s2_46587, who3_46591, get(car3_46588, NM(495), SITE(55134)), get(({ const Value t86645[] = {what_46589, get(car3_46588, NM(495), SITE(55135))}; call(G.jobOf_5753, undefined, t86645, uint32_t(2)); }), NM(91), SITE(55136)), ({ const Value t86646 = element(G.BENCH3_5892, what_46589); truthy(t86646) ? t86646 : listed({TX(3544)}); }), Value((5.0 + (3.0 * num(({ const Value t86647 = listed({TX(3518), TX(3517), TX(178), TX(120)}); ({ const Value t86648[] = {what_46589}; invoke(t86647, NM(443), SITE(55137), t86648, uint32_t(1)); }); }))))), bad_46594}; call(G.show3_5893, undefined, t86644, uint32_t(7)); });
return t_46596;
}
// function 175473
Value w5981(const Call& c) { (void)c;     Value g_47026 = c[0]; 
return ({ const Value t88605 = get(g_47026, NM(107), SITE(57146)); ({ const Value t88606[] = {TX(3971)}; invoke(t88605, NM(201), SITE(57147), t88606, uint32_t(1)); }); });
}
// function 176388
Value w6020(const Call& c) { (void)c;   const Value d_47150 = c.fn->held_()[0];  Value q2_47162 = c[0]; 
return Value(double(i32((num(q2_47162) * (0.22 + (0.78 * num(d_47150))))) | i32(0.0)));
}
// function 177826
Value w6149(const Call& c) { (void)c;   const Value w_47635 = c.fn->held_()[0]; const Value k_47632 = c.fn->held_()[1];  Value p2_47652 = c[0]; 
return ({ const Value t89991 = p2_47652; ({ const Value t89992[] = {Value(0.0), Value(0.0), Value((num(w_47635) / num(k_47632))), Value(0.14), TX(4277)}; invoke(t89991, NM(61), SITE(58058), t89992, uint32_t(5)); }); });
}
// function 179671
Value w6305(const Call& c) { (void)c;   const double L5_48153 = num(c.fn->held_()[0]);  Value p3_48156 = c[0]; 
return ({ const Value t91575 = p3_48156; ({ const Value t91576[] = {Value(0.16), Value(function(w6306, "", 0, {p3_48156, Value(L5_48153)}, 2))}; invoke(t91575, NM(1191), SITE(58872), t91576, uint32_t(2)); }); });
}
// shedStar 180769
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     const Value t92054 = c[0]; needObject(t92054); Value P15_48325 = get(t92054, NM(876), SITE(59115)); 
Value X_48326 = get(P15_48325, NM(186), SITE(59116)); double y02_48327 = 0.73; Value r4_48328 = ({ const Value t92055[] = {TX(3051), add(X_48326, Value(1.3))}; construct(G.Way2_6036, t92055, uint32_t(2)); }); Value z_48329 = ({ const Value t92056[] = {TX(3070), Value((num(X_48326) - 1.2))}; construct(G.Way2_6036, t92056, uint32_t(2)); }); Value y_48330 = ({ const Value t92057[] = {TX(3154), Value((num(X_48326) - 2.7))}; construct(G.Way2_6036, t92057, uint32_t(2)); });
(void)({ const Value t92068 = ({ const Value t92066 = ({ const Value t92064 = ({ const Value t92062 = ({ const Value t92060 = ({ const Value t92058 = r4_48328; ({ const Value t92059[] = {Value((-1.0))}; invoke(t92058, NM(169), SITE(59117), t92059, uint32_t(1)); }); }); ({ const Value t92061[] = {TX(1209), Value(2.7)}; invoke(t92060, NM(1131), SITE(59118), t92061, uint32_t(2)); }); }); ({ const Value t92063[] = {TX(4243), Value(1.2), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92062, NM(1131), SITE(59119), t92063, uint32_t(3)); }); }); ({ const Value t92065[] = {TX(1375), Value(9.0)}; invoke(t92064, NM(1131), SITE(59120), t92065, uint32_t(2)); }); }); ({ const Value t92067[] = {TX(1237), Value(9.0)}; invoke(t92066, NM(1131), SITE(59121), t92067, uint32_t(2)); }); }); invoke(t92068, NM(101), SITE(59122), nullptr, uint32_t(0)); });
(void)({ const Value t92079 = ({ const Value t92077 = ({ const Value t92075 = ({ const Value t92073 = ({ const Value t92071 = ({ const Value t92069 = z_48329; ({ const Value t92070[] = {Value((-1.0))}; invoke(t92069, NM(169), SITE(59123), t92070, uint32_t(1)); }); }); ({ const Value t92072[] = {TX(497), Value(2.4)}; invoke(t92071, NM(1131), SITE(59124), t92072, uint32_t(2)); }); }); ({ const Value t92074[] = {Value(1.0)}; invoke(t92073, NM(169), SITE(59125), t92074, uint32_t(1)); }); }); ({ const Value t92076[] = {TX(286), Value(2.2)}; invoke(t92075, NM(1131), SITE(59126), t92076, uint32_t(2)); }); }); ({ const Value t92078[] = {TX(925), Value(40.0)}; invoke(t92077, NM(1131), SITE(59127), t92078, uint32_t(2)); }); }); invoke(t92079, NM(101), SITE(59128), nullptr, uint32_t(0)); });
(void)({ const Value t92088 = ({ const Value t92086 = ({ const Value t92084 = ({ const Value t92082 = ({ const Value t92080 = y_48330; ({ const Value t92081[] = {Value((num(X_48326) - 1.95)), Value(0.9)}; invoke(t92080, NM(1127), SITE(59129), t92081, uint32_t(2)); }); }); ({ const Value t92083[] = {Value(1.0)}; invoke(t92082, NM(169), SITE(59130), t92083, uint32_t(1)); }); }); ({ const Value t92085[] = {TX(1209), Value(5.4)}; invoke(t92084, NM(1131), SITE(59131), t92085, uint32_t(2)); }); }); ({ const Value t92087[] = {TX(4669), Value(40.0)}; invoke(t92086, NM(1131), SITE(59132), t92087, uint32_t(2)); }); }); invoke(t92088, NM(101), SITE(59133), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6370, "view", 1, {X_48326, Value(y02_48327)}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.2), TX(3051), TX(4676)}), listed({Value(13.5), TX(3070), TX(4678)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6371, "at", 1, {z_48329, r4_48328, y_48330, X_48326, Value(y02_48327)}, 0))});
}
// function 181652
Value w6586(const Call& c) { (void)c;   const Value i_49071 = c.fn->held_()[0]; const Value s2_49072 = c.fn->held_()[1];  Value p2_49076 = c[0]; 
return f2035(p2_49076, i_49071, ({ Obj* t93446 = object(2); t93446->put(NM(239), Value(0.0)); copyInto(t93446, s2_49072); Value{t93446}; }));
}
// bottle 181722
Value f6608(Value c2_49149) { Globals& G = *now_; 
const Value t93562 = c2_49149; needObject(t93562); Value G22_49150 = get(t93562, NM(703), SITE(60081)); Value x02_49151 = add(element(get(G22_49150, NM(1073), SITE(60082)), 0.0), Value(0.12)); double sx_49152 = ({ Value t93563 = add(element(get(G22_49150, NM(1073), SITE(60083)), 0.0), Value(0.78)); Jmin(num(t93563), (num(element(get(G22_49150, NM(1073), SITE(60084)), 1.0)) - 0.28)); }); Value y_49153 = add(get(G22_49150, NM(796), SITE(60085)), Value(0.1));
return made(SHAPE(1003), {TX(4817), listed({Value(sx_49152), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49149, NM(425), SITE(60086)), TX(4817)})}), ({ Arr* t93564 = array(4); t93564->push(listed({Value(0.06), TX(1580)})); t93564->push(listed({Value(1.36), TX(4246), Value((-7.0))})); spread(t93564, ({ const Value t93565[] = {({ const Value t93566[] = {Value(1.62), Value(3.2)}; call(G.backs2_6031, undefined, t93566, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93565, uint32_t(2)); })); t93564->push(listed({Value(3.83), TX(1519)})); Value{t93564}; }), Value(function(w6609, "at", 1, {x02_49151, Value(sx_49152), y_49153, c2_49149}, 0))});
}
// seeded2 182670
Value f6660(double s2_49393_p) { Box* s2_49393 = box(Value(s2_49393_p)); 
return Value(function(w6661, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49393), 0)}, 2));
}
// near15 191606
Value f6798(Value k_49987, Value all6_49979, Value prices_49974, Value P15_49978) { 
return ({ const Value t95180 = all6_49979; ({ const Value t95181[] = {Value(function(w6799, "", 1, {prices_49974, P15_49978, k_49987}, 2))}; invoke(t95180, NM(70), SITE(61273), t95181, uint32_t(1)); }); });
}
// querySelector 11
Value w6930(const Call& c) { (void)c;      
return null;
}
// function 12
Value w6932(const Call& c) { (void)c;   const Value no_50405 = c.fn->held_()[0];   
return made(SHAPE(1254), {Value(false), no_50405, no_50405});
}
// metric 520
Value w6993(const Call& c) { (void)c;     Value car3_50555 = c[0]; 
return listed({listed({TX(2813), listed({listed({TX(2863), TX(2822), TX(2823), Value(0.0), get(car3_50555, NM(2521), SITE(64507))}), listed({TX(5387), TX(2825), TX(2826), Value(0.0), get(car3_50555, NM(2522), SITE(64508)), Value(0.0), Value(0.0), Value(((-num(get(car3_50555, NM(2522), SITE(64509)))) * 0.3))}), listed({TX(5388), TX(5389), TX(5390), Value(1.0), Value((equal(get(car3_50555, NM(2058), SITE(64510)), TX(1326)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5391), TX(5392), TX(5390), Value(0.0), get(car3_50555, NM(2523), SITE(64511))}), listed({TX(5393), TX(5394), TX(5113), Value(0.0), Value((equal(get(car3_50555, NM(2058), SITE(64512)), TX(1326)) ? 130.0 : 300.0))}), listed({TX(5395), TX(5396), TX(5397), Value(1.0), Value(40.0)}), listed({TX(5398), TX(5399), TX(5113), Value(1.0), Value(50.0)}), listed({TX(4547), TX(5400), TX(4547), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5401), ({ Arr* t98121 = array(6); t98121->push((equal(get(car3_50555, NM(2058), SITE(64516)), TX(1326)) ? listed({TX(1663), TX(5402), TX(1663), Value(2.0), Value(1.1)}) : listed({TX(5227), TX(5403), TX(5227), Value(2.0), Value((num(get(car3_50555, NM(2054), SITE(64513))) * 1.8)), Value((num(get(car3_50555, NM(2054), SITE(64514))) * 1.12)), Value((num(get(car3_50555, NM(2054), SITE(64515))) * 1.35))}))); spread(t98121, (equal(get(car3_50555, NM(2058), SITE(64517)), TX(2875)) ? listed({listed({TX(5404), TX(5405), TX(5406), Value(0.0), Value(170.0)})}) : Value(array()))); t98121->push(listed({TX(2680), TX(5407), TX(5408), Value(0.0), Value((num(get(car3_50555, NM(2521), SITE(64518))) * 1.25))})); t98121->push(listed({TX(54), TX(5409), TX(5408), Value(1.0), Value((num(get(car3_50555, NM(2521), SITE(64519))) * 0.09))})); t98121->push(listed({TX(5410), TX(5411), TX(5326), Value(1.0), ({ const Value t98125 = ({ Value t98123; t98123 = ({ const Value t98124 = get(car3_50555, NM(775), SITE(64520)); if (t98124.none()) goto L98122; get(t98124, NM(130), SITE(64521)); }); L98122: t98123; }); truthy(t98125) ? t98125 : Value(60.0); })})); spread(t98121, (less(({ Value t98127; t98127 = ({ const Value t98128 = get(car3_50555, NM(2346), SITE(64522)); if (t98128.none()) goto L98126; get(t98128, NM(2289), SITE(64523)); }); L98126: t98127; }), Value(0.0), 1) ? listed({listed({TX(1259), TX(5412), TX(5113), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98121}; })}), listed({TX(3550), ({ const Value t98129 = listed({listed({TX(5413), TX(5414), TX(5299), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5415), TX(5416), TX(5299), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5417), TX(5418), TX(5390), Value(1.0), Value(7.0)}), listed({TX(5419), TX(5420), TX(5299), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98130[] = {Value(function(w6994, "", 1, {car3_50555}, 2))}; invoke(t98129, NM(70), SITE(64524), t98130, uint32_t(1)); }); })}), listed({TX(5421), listed({listed({TX(5422), TX(5423), TX(5424), Value(0.0), get(car3_50555, NM(2525), SITE(64525))}), listed({TX(3024), TX(5425), TX(5113), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5426), TX(5161), TX(5299), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5427), TX(5428), TX(5429), Value(0.0), get(car3_50555, NM(2005), SITE(64526))}), listed({TX(5430), TX(5431), TX(5432), Value(0.0), Value(900.0)})})}), listed({TX(5433), listed({listed({TX(199), TX(5434), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5435), TX(5436), TX(5299), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5437), TX(5438), TX(5299), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3302), TX(5439), TX(5113), Value(0.0), Value(100.0)})})})});
}
// function 1116
Value w7100(const Call& c) { (void)c;   const double dot4_50948 = num(c.fn->held_()[0]); const double minus_50949 = num(c.fn->held_()[1]); const double n3_50947 = num(c.fn->held_()[2]);  Value a2_50957 = c[0]; Value c2_50958 = c[1]; 
return add(a2_50957, Value((equal(c2_50958, TX(2883)) ? dot4_50948 : (equal(c2_50958, TX(114)) ? minus_50949 : n3_50947))));
}
// live 1863
Value w7191(const Call& c) { (void)c;   const Value fuel2_51224 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value volt2_51226 = c.fn->held_()[3]; const Value SOFT11_51236 = c.fn->held_()[4];  Value p_51455 = c[0]; Value S44_51456 = c[1]; Value D11_51457 = c[2]; Value v_51458 = c[3]; 
Value t_51459 = get(v_51458, NM(174), SITE(66117));
double y_51460 = (12.0 - (76.0 * num(({ const Value t100101[] = {t_51459, D11_51457}; call(fuel2_51224, undefined, t100101, uint32_t(2)); }))));
(void)({ const Value t100102 = p_51455; ({ const Value t100103[] = {Value(81.0), Value((y_51460 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100102, NM(120), SITE(66118), t100103, uint32_t(5)); }); });
(void)({ const Value t100104 = p_51455; ({ const Value t100105[] = {Value(114.0), Value((-34.0)), ({ const Value t100106[] = {Value(((-44.0) + (88.0 * num(({ const Value t100107[] = {({ const Value t100108[] = {t_51459}; call(volt2_51226, undefined, t100108, uint32_t(1)); })}; call(clamp64_51220, undefined, t100107, uint32_t(1)); })))))}; call(clk2_51218, undefined, t100106, uint32_t(1)); }), TX(1389), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100104, NM(1512), SITE(66119), t100105, uint32_t(9)); }); });
(void)({ const Value t100109 = p_51455; ({ const Value t100110[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100111 = get(v_51458, NM(220), SITE(66120)); !truthy(t100111) ? t100111 : Value(!truthy(get(t_51459, NM(2532), SITE(66121)))); }), TX(5664)}; invoke(t100109, NM(133), SITE(66122), t100110, uint32_t(6)); }); });
(void)f7152(p_51455, get(v_51458, NM(1110), SITE(66123)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51236);
(void)({ const Value t100112 = p_51455; ({ const Value t100113[] = {get(v_51458, NM(2740), SITE(66124)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t100112, NM(39), SITE(66125), t100113, uint32_t(6)); }); });
(void)({ const Value t100114 = p_51455; ({ const Value t100115[] = {get(v_51458, NM(38), SITE(66126)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100116 = v_51458; ({ const Value t100117[] = {TX(5668), TX(5677)}; invoke(t100116, NM(190), SITE(66127), t100117, uint32_t(2)); }); }), ({ Obj* t100118 = object(2); copyInto(t100118, SOFT11_51236); t100118->put(NM(1960), Value(18.0)); Value{t100118}; })}; invoke(t100114, NM(2732), SITE(66128), t100115, uint32_t(6)); }); });
(void)({ const Value t100119 = p_51455; ({ const Value t100120[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100121 = p_51455; ({ const Value t100122[] = {S44_51456, get(v_51458, NM(0), SITE(66129))}; invoke(t100121, NM(1502), SITE(66130), t100122, uint32_t(2)); }); }), TX(1389), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100119, NM(1512), SITE(66131), t100120, uint32_t(8)); }); });
(void)({ const Value t100123 = p_51455; ({ const Value t100124[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100123, NM(349), SITE(66132), t100124, uint32_t(4)); }); });
return undefined;
}
// function 2549
Value w7239(const Call& c) { (void)c;   const Value p_51827 = c.fn->held_()[0];  const Value t101100 = listOf(c[0]); Value c2_51839 = element(t101100, 0.0); Value on14_51840 = element(t101100, 1.0); Value i_51841 = c[1]; 
return ({ const Value t101101 = p_51827; ({ const Value t101102[] = {Value(((-24.0) + (num(i_51841) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_51840) ? c2_51839 : TX(409))}; invoke(t101101, NM(349), SITE(66709), t101102, uint32_t(4)); }); });
}
// max 2569
Value w7241(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2856
Value w7264(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value p_52017 = c.fn->held_()[2]; const Value N8_52022 = c.fn->held_()[3];  const Value t101584 = listOf(c[0]); Value f3_52025 = element(t101584, 0.0); Value i_52026 = element(t101584, 1.0); Value d_52027 = element(t101584, 2.0); 
const Value t101585 = listOf(element(get(self, NM(1253), SITE(66987)), i_52026)); Value X_52028 = element(t101585, 0.0); Value y_52029 = element(t101585, 1.0); Value w_52030 = ({ const Value t101586[] = {Value((num(d_52027) * (130.0 - (80.0 * num(({ const Value t101587[] = {f3_52025, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t101587, uint32_t(3)); }))))))}; call(clk2_51218, undefined, t101586, uint32_t(1)); });
(void)({ const Value t101588 = p_52017; ({ const Value t101589[] = {N8_52022, Value(2.0), add(X_52028, Value((std::cos(num(w_52030)) * 5.0))), add(y_52029, Value((std::sin(num(w_52030)) * 5.0))), add(X_52028, Value((std::cos(num(w_52030)) * 23.0))), add(y_52029, Value((std::sin(num(w_52030)) * 23.0)))}; invoke(t101588, NM(49), SITE(66988), t101589, uint32_t(6)); }); });
return undefined;
}
// back 3423
Value w7317(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52387 = c[0]; Value S44_52388 = c[1]; Value D11_52389 = c[2]; 
Value W9_52390 = TX(6085); Value st6_52391 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t102435 = p_52387; ({ const Value t102436[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t102437 = p_52387; ({ const Value t102438[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5939), TX(5957), TX(6086)}; invoke(t102437, NM(335), SITE(67469), t102438, uint32_t(7)); }); }), TX(5995), Value(1.4)}; invoke(t102435, NM(581), SITE(67470), t102436, uint32_t(5)); }); });
(void)({ const Value t102439 = p_52387; ({ const Value t102440[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5527), TX(5517), Value(1.4)}; invoke(t102439, NM(476), SITE(67471), t102440, uint32_t(8)); }); });
(void)({ const Value t102441 = p_52387; ({ const Value t102442[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5519), TX(409)}; invoke(t102441, NM(476), SITE(67472), t102442, uint32_t(7)); }); });
for (Walk t102443(listed({Value((-106.0)), Value(106.0)})); t102443.next();) { Value x_52392 = t102443.now();
(void)({ const Value t102444 = p_52387; ({ const Value t102445[] = {TX(6087), Value(1.0), x_52392, Value((-74.0)), x_52392, Value(64.0)}; invoke(t102444, NM(49), SITE(67473), t102445, uint32_t(6)); }); });
}
(void)({ const Value t102446 = p_52387; ({ const Value t102447[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(834), TX(5878), Value(0.9)}; invoke(t102446, NM(476), SITE(67474), t102447, uint32_t(8)); }); });
(void)({ const Value t102448[] = {p_52387, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t102449 = get(get(D11_52389, NM(1137), SITE(67475)), NM(2525), SITE(67476)); truthy(t102449) ? t102449 : Value(0.0); }), Value(215.0), 1) ? f7153(D11_52389, TOP17_51240, bodyOf3_51230) : Value(220.0)), made(SHAPE(1333), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st6_52391, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_51248, undefined, t102448, uint32_t(6)); });
(void)({ const Value t102450 = p_52387; ({ const Value t102451[] = {get(U2_51229, NM(126), SITE(67477)), Value((-58.0)), Value(40.0), Value(7.4), W9_52390}; invoke(t102450, NM(440), SITE(67478), t102451, uint32_t(5)); }); });
(void)({ const Value t102452 = p_52387; ({ const Value t102453[] = {S44_52388, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_52390, W9_52390, W9_52390}), TX(5868)})}; invoke(t102452, NM(2733), SITE(67479), t102453, uint32_t(3)); }); });
(void)({ const Value t102454 = p_52387; ({ const Value t102455[] = {S44_52388, get(S44_52388, NM(24), SITE(67480)), get(S44_52388, NM(130), SITE(67481)), Value(50.5), Value(3.4), TX(6088)}; invoke(t102454, NM(1112), SITE(67482), t102455, uint32_t(6)); }); });
(void)({ const Value t102456 = p_52387; ({ const Value t102457[] = {S44_52388, Value(37.0), Value(9.4), W9_52390, made(SHAPE(1296), {st6_52391, TX(6089)})}; invoke(t102456, NM(2734), SITE(67483), t102457, uint32_t(5)); }); });
(void)({ const Value t102458 = p_52387; ({ const Value t102459[] = {add(TX(5628), get(S44_52388, NM(2735), SITE(67484))), Value(62.0), Value(40.0), Value(7.4), W9_52390}; invoke(t102458, NM(440), SITE(67485), t102459, uint32_t(5)); }); });
(void)({ const Value t102460 = get(self, NM(1253), SITE(67486)); ({ const Value t102461[] = {Value(function(w7318, "", 2, {clk2_51218, p_52387, W9_52390}, 2))}; invoke(t102460, NM(21), SITE(67487), t102461, uint32_t(1)); }); });
(void)({ const Value t102462 = p_52387; ({ const Value t102463[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4420)}; invoke(t102462, NM(476), SITE(67488), t102463, uint32_t(6)); }); });
(void)({ const Value t102464 = p_52387; ({ const Value t102465[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(6090)}; invoke(t102464, NM(120), SITE(67489), t102465, uint32_t(5)); }); });
return undefined;
}
// num2 5047
Value w7445(const Call& c) { (void)c;     Value p_53123 = c[0]; Value s2_53124 = c[1]; Value x_53125 = c[2]; Value y_53126 = c[3]; Value h4_53127 = c[4]; Value c2_53128 = c[5]; Value t103836 = c[6]; if (t103836.undef()) t103836 = Value(0.0); Value fit5_53129 = t103836; Value t103837 = c[7]; if (t103837.undef()) t103837 = Value(object()); Value o_53130 = t103837; 
return ({ const Value t103838 = p_53123; ({ const Value t103839[] = {Value(toStr(s2_53124)), x_53125, y_53126, h4_53127, c2_53128, ({ Obj* t103840 = object(3); t103840->put(NM(4), Value(600.0)); t103840->put(NM(1960), fit5_53129); copyInto(t103840, o_53130); Value{t103840}; })}; invoke(t103838, NM(39), SITE(68389), t103839, uint32_t(6)); }); });
}
// live 5364
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_53258 = c[0]; Value S44_53259 = c[1]; Value D11_53260 = c[2]; Value v_53261 = c[3]; 
(void)({ const Value t104338 = p_53258; ({ const Value t104339[] = {get(v_53261, NM(38), SITE(68704)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104340 = v_53261; ({ const Value t104341[] = {TX(6281), TX(6282)}; invoke(t104340, NM(190), SITE(68705), t104341, uint32_t(2)); }); }), TX(6283), made(SHAPE(1299), {Value(18.0)})}; invoke(t104338, NM(2739), SITE(68706), t104339, uint32_t(7)); }); });
(void)({ const Value t104342 = p_53258; ({ const Value t104343[] = {get(v_53261, NM(1110), SITE(68707)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1300), {Value(3.0), Value(33.0)})}; invoke(t104342, NM(2739), SITE(68708), t104343, uint32_t(7)); }); });
(void)({ const Value t104344 = p_53258; ({ const Value t104345[] = {get(v_53261, NM(2740), SITE(68709)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1301), {Value(1.0), Value(33.0)})}; invoke(t104344, NM(39), SITE(68710), t104345, uint32_t(6)); }); });
(void)({ const Value t104346 = p_53258; ({ const Value t104347[] = {Value((-44.0)), Value(0.0), ({ const Value t104348 = p_53258; ({ const Value t104349[] = {S44_53259, get(v_53261, NM(0), SITE(68711))}; invoke(t104348, NM(1502), SITE(68712), t104349, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104346, NM(1512), SITE(68713), t104347, uint32_t(8)); }); });
(void)({ const Value t104350 = p_53258; ({ const Value t104351[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104350, NM(349), SITE(68714), t104351, uint32_t(4)); }); });
(void)({ const Value t104352 = p_53258; ({ const Value t104353[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104352, NM(48), SITE(68715), t104353, uint32_t(5)); }); });
(void)({ const Value t104354 = p_53258; ({ const Value t104355[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104356[] = {get(v_53261, NM(174), SITE(68716)), D11_53260}; call(G.press_158, undefined, t104356, uint32_t(2)); }), TX(6285)}; invoke(t104354, NM(2738), SITE(68717), t104355, uint32_t(7)); }); });
(void)({ const Value t104357 = p_53258; ({ const Value t104358[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104359[] = {get(v_53261, NM(174), SITE(68718))}; call(G.water_156, undefined, t104359, uint32_t(1)); }), TX(6285)}; invoke(t104357, NM(2738), SITE(68719), t104358, uint32_t(7)); }); });
(void)({ const Value t104360 = p_53258; ({ const Value t104361[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104362[] = {get(v_53261, NM(174), SITE(68720))}; call(G.oilP_154, undefined, t104362, uint32_t(1)); }), TX(6285)}; invoke(t104360, NM(2738), SITE(68721), t104361, uint32_t(7)); }); });
return undefined;
}
// P 6827
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53909 = c[0]; Value r4_53910 = c[1]; Value now4_53911 = c[2]; 
double a2_53912 = (({ double t106521 = (num(r4_53910) - num(now4_53911)); (t106521 / num(get(S44_53909, NM(2755), SITE(70116)))); }) * 1.05);
return listed({Value(a2_53912), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106522[] = {Value(a2_53912), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106522, uint32_t(3)); }))))))});
}
// function 7164
Value w7636(const Call& c) { (void)c;      
return null;
}
// spoken 7284
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54152 = c[0]; Value L5_54153 = c[1]; Value v_54154 = c[2]; 
double y_54155 = (num(get(L5_54153, NM(2081), SITE(70789))) - 21.0); const Value t107158 = listOf(get(self, NM(2753), SITE(70790))); Value g_54156 = element(t107158, 0.0); Value s2_54157 = element(t107158, 1.0); const Value t107159 = listOf(get(L5_54153, NM(2767), SITE(70791))); Value a2_54158 = element(t107159, 0.0); Value b_54159 = element(t107159, 1.0);
(void)({ const Value t107160 = TX(2629); set(x_54152, NM(1896), t107160, SITE(70792)); t107160; });
if (truthy(({ const Value t107161 = g_54156; !truthy(t107161) ? t107161 : b_54159; }))) {
{
(void)({ const Value t107164 = ({ const Value t107162[] = {({ const Value t107163[] = {Value((num(get(a2_54158, NM(61), SITE(70793))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107163, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107162, uint32_t(2)); }); set(x_54152, NM(26), t107164, SITE(70794)); t107164; });
(void)({ const Value t107165 = get(G.C_30, NM(211), SITE(70795)); set(x_54152, NM(27), t107165, SITE(70796)); t107165; });
(void)({ const Value t107166 = TX(11); set(x_54152, NM(31), t107166, SITE(70797)); t107166; });
(void)({ const Value t107167 = x_54152; ({ const Value t107168[] = {Value(toStr(get(v_54154, NM(38), SITE(70798)))), Value((num(({ Value t107169 = get(a2_54158, NM(302), SITE(70799)); add(t107169, get(b_54159, NM(302), SITE(70800))); })) / 2.0)), Value((y_54155 + 4.0))}; invoke(t107167, NM(33), SITE(70801), t107168, uint32_t(3)); }); });
}
} else {
if (truthy(g_54156)) {
{
(void)({ const Value t107171 = ({ const Value t107170[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107170, uint32_t(2)); }); set(x_54152, NM(26), t107171, SITE(70802)); t107171; });
(void)({ const Value t107172 = get(G.C_30, NM(211), SITE(70803)); set(x_54152, NM(27), t107172, SITE(70804)); t107172; });
(void)({ const Value t107173 = TX(13); set(x_54152, NM(31), t107173, SITE(70805)); t107173; });
(void)({ const Value t107174 = x_54152; ({ const Value t107175[] = {Value(toStr(get(v_54154, NM(38), SITE(70806)))), Value((({ Value t107176 = get(L5_54153, NM(331), SITE(70807)); (num(t107176) - num(get(L5_54153, NM(295), SITE(70808)))); }) + 2.0)), Value(y_54155)}; invoke(t107174, NM(33), SITE(70809), t107175, uint32_t(3)); }); });
}
}
}
Value tight2_54160 = ({ const Value t107177 = get(G.EYE_113, NM(680), SITE(70810)); !truthy(t107177) ? t107177 : Value(less(global(NM(9), SITE(70811)), Value(380.0), 0)); }); double e_54161 = (truthy(tight2_54160) ? 8.0 : 0.0);
if (truthy(({ const Value t107181 = s2_54157; !truthy(t107181) ? t107181 : Value(!truthy(({ const Value t107180 = tight2_54160; !truthy(t107180) ? t107180 : Value(!truthy(({ const Value t107178 = get(get(global(NM(5), SITE(70812)), NM(6), SITE(70813)), NM(18), SITE(70814)); ({ const Value t107179[] = {TX(1949)}; invoke(t107178, NM(2082), SITE(70815), t107179, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107183 = ({ const Value t107182[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107182, uint32_t(2)); }); set(x_54152, NM(26), t107183, SITE(70816)); t107183; });
(void)({ const Value t107184 = get(G.C_30, NM(215), SITE(70817)); set(x_54152, NM(27), t107184, SITE(70818)); t107184; });
(void)({ const Value t107185 = TX(9); set(x_54152, NM(31), t107185, SITE(70819)); t107185; });
double X_54162 = ({ Value t107187 = ({ Value t107186 = get(L5_54153, NM(331), SITE(70820)); add(t107186, get(L5_54153, NM(295), SITE(70821))); }); (num(t107187) - (truthy(get(self, NM(34), SITE(70822))) ? 0.0 : 7.0)); });
(void)({ const Value t107188 = x_54152; ({ const Value t107189[] = {get(v_54154, NM(2740), SITE(70823)), Value(X_54162), Value((y_54155 + e_54161))}; invoke(t107188, NM(33), SITE(70824), t107189, uint32_t(3)); }); });
(void)({ Value t107191 = get(v_54154, NM(1110), SITE(70825)); Value t107192 = ({ const Value t107190[] = {Value((truthy(e_54161) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107190, uint32_t(2)); }); f4(x_54152, t107191, Value(X_54162), Value(((y_54155 - 11.0) + e_54161)), t107192, get(G.C_30, NM(39), SITE(70826)), undefined); });
}
}
(void)({ const Value t107193 = TX(13); set(x_54152, NM(31), t107193, SITE(70827)); t107193; });
return undefined;
}
// v 7507
Value w7673(const Call& c) { (void)c;     Value t_54289 = c[0]; 
return ({ const Value t107437 = get(t_54289, NM(2054), SITE(71077)); truthy(t107437) ? t107437 : Value(0.0); });
}
// ink2 8153
Value f7758(Value day17_54613, Value night11_54614, Value a2_54615, Value tone3_54598, Value glow4_54599) { Globals& G = *now_; 
return ({ const Value t108105[] = {f7756(day17_54613, night11_54614, tone3_54598, glow4_54599), a2_54615}; call(G.css_193, undefined, t108105, uint32_t(2)); });
}
Value w7758(const Call& c) { (void)c; const Value tone3_54598 = c.fn->held_()[0]; const Value glow4_54599 = c.fn->held_()[1]; return Value(f7758(c[0], c[1], c[2], tone3_54598, glow4_54599)); }
// function 8587
Value w7799(const Call& c) { (void)c;     Value p_54897 = c[0]; Value q2_54898 = c[1]; 
return Value((num(p_54897) - num(q2_54898)));
}
// look7 8757
Value w7825(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_54944 = c.fn->held_()[0]; const Value s2_54945 = c.fn->held_()[1]; const Value t_54934 = c.fn->held_()[2]; Box* look7_54946 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_54947 = Value(true);
{ try {
(void)(done2_54947 = ({ const Value t109018 = ({ const Value t109014 = g_54944; invoke(t109014, NM(2835), SITE(72571), nullptr, uint32_t(0)); }); truthy(t109018) ? t109018 : Value(({ Value t109017 = ({ const Value t109015 = g_54944; ({ const Value t109016[] = {s2_54945, get(g_54944, NM(2825), SITE(72572))}; invoke(t109015, NM(2826), SITE(72573), t109016, uint32_t(2)); }); }); equal(t109017, get(g_54944, NM(2827), SITE(72574))); })); }));
}
 catch (Thrown& t109013) { (void)t109013; 
} }
double d_54948 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_54934));
if (truthy(({ const Value t109019 = done2_54947; truthy(t109019) ? t109019 : Value((d_54948 > 120.0)); }))) {
{
(void)({ const bool t109020 = false; set(self, NM(968), Value(t109020), SITE(72575)); t109020; });
(void)({ const Value t109021 = get(self, NM(2795), SITE(72576)); ({ const Value t109022[] = {Value(d_54948)}; invoke(t109021, NM(2), SITE(72577), t109022, uint32_t(1)); }); });
{ try {
(void)({ const Value t109024 = g_54944; ({ const Value t109025[] = {s2_54945}; invoke(t109024, NM(2828), SITE(72578), t109025, uint32_t(1)); }); });
}
 catch (Thrown& t109023) { (void)t109023; 
} }
}
} else {
(void)({ const Value t109026[] = {look7_54946->v, Value(1.0)}; call(global(NM(223), SITE(72579)), undefined, t109026, uint32_t(2)); });
}
return undefined;
}
// function 8790
Value w7830(const Call& c) { (void)c;     Value a2_54960 = c[0]; Value b_54961 = c[1]; 
return add(a2_54960, b_54961);
}
// matters 10276
Value w7949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73598)), Value(25.0), 0));
}
// leaf 10751
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55876 = c[0]; Value w_55877 = c[1]; Value h4_55878 = c[2]; 
(void)({ const Value t110822 = P15_55876; ({ const Value t110823[] = {({ const Value t110824[] = {Value((-5.0)), Value((-5.0)), add(w_55877, Value(5.0)), add(h4_55878, Value(5.0))}; call(G.bx_400, undefined, t110824, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t110822, NM(116), SITE(73837), t110823, uint32_t(2)); }); });
(void)({ const Value t110825[] = {P15_55876, w_55877, h4_55878, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t110825, uint32_t(6)); });
return undefined;
}
// function 10765
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value __55882 = c[0]; Value e_55883 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t110829[] = {Value(5.0), e_55883}; call(G.hash_268, undefined, t110829, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t110830[] = {Value(5.0), e_55883, Value(2.0)}; call(G.hash_268, undefined, t110830, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t110831[] = {Value(5.0), e_55883, Value(7.0)}; call(G.hash_268, undefined, t110831, uint32_t(3)); })) - 0.5)))});
}
// back 11709
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56237 = c[0]; 
(void)({ const Value t111527[] = {P15_56237, TX(6951)}; call(G.line_468, undefined, t111527, uint32_t(2)); });
(void)({ const Value t111528 = P15_56237; ({ const Value t111529[] = {({ const Value t111530[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111530, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111528, NM(116), SITE(74041), t111529, uint32_t(3)); }); });
(void)({ const Value t111531 = P15_56237; ({ const Value t111532[] = {({ const Value t111533[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111533, uint32_t(5)); }), TX(119)}; invoke(t111531, NM(116), SITE(74042), t111532, uint32_t(2)); }); });
(void)({ const Value t111534[] = {P15_56237, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7232, undefined, t111534, uint32_t(5)); });
(void)({ const Value t111535 = P15_56237; ({ const Value t111536[] = {({ const Value t111537[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111537, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111535, NM(116), SITE(74043), t111536, uint32_t(3)); }); });
(void)({ const Value t111538 = P15_56237; ({ const Value t111539[] = {({ const Value t111540[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111540, uint32_t(5)); }), TX(6947)}; invoke(t111538, NM(129), SITE(74044), t111539, uint32_t(2)); }); });
(void)({ const Value t111541 = P15_56237; ({ const Value t111542[] = {TX(287), ({ const Value t111543[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111543, uint32_t(5)); })}; invoke(t111541, NM(133), SITE(74045), t111542, uint32_t(2)); }); });
return undefined;
}
// nose 11956
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56280 = c[0]; 
(void)({ Value t111777 = ({ const Value t111776[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111776, uint32_t(4)); }); f97(P15_56280, t111777, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111778 = P15_56280; ({ const Value t111779[] = {({ const Value t111780[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111780, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111778, NM(128), SITE(74115), t111779, uint32_t(4)); }); });
(void)({ const Value t111781 = P15_56280; ({ const Value t111782[] = {TX(143), ({ const Value t111783[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111783, uint32_t(4)); })}; invoke(t111781, NM(133), SITE(74116), t111782, uint32_t(2)); }); });
Value d_56281 = ({ const Value t111784[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111784, uint32_t(7)); });
(void)({ const Value t111785[] = {P15_56280, d_56281, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111785, uint32_t(4)); });
(void)({ const Value t111786[] = {P15_56280, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111786, uint32_t(8)); });
(void)({ const Value t111787 = P15_56280; ({ const Value t111788[] = {d_56281, Value(1.1), TX(152), Value(0.8)}; invoke(t111787, NM(117), SITE(74117), t111788, uint32_t(4)); }); });
(void)({ const Value t111789[] = {P15_56280, ({ const Value t111790[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111790, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111789, uint32_t(4)); });
(void)({ const Value t111791 = P15_56280; ({ const Value t111792[] = {({ const Value t111793[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111793, uint32_t(4)); }), TX(70)}; invoke(t111791, NM(129), SITE(74118), t111792, uint32_t(2)); }); });
(void)f107(P15_56280, 70.0, 32.0, 3.5);
return undefined;
}
// nose 13014
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56471 = c[0]; 
(void)({ const Value t112979 = P15_56471; ({ const Value t112980[] = {({ const Value t112981[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112981, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112979, NM(116), SITE(74459), t112980, uint32_t(2)); }); });
(void)({ const Value t112982 = P15_56471; ({ const Value t112983[] = {({ const Value t112984[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112984, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112982, NM(127), SITE(74460), t112983, uint32_t(4)); }); });
for (Walk t112985(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112985.next();) { const Value t112986 = listOf(t112985.now()); Value k_56474 = element(t112986, 0.0); Value x_56475 = element(t112986, 1.0);
{
(void)({ const Value t112987 = P15_56471; ({ const Value t112988[] = {({ const Value t112989[] = {x_56475, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t112989, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112987, NM(129), SITE(74461), t112988, uint32_t(2)); }); });
(void)({ const Value t112990 = P15_56471; ({ const Value t112991[] = {({ const Value t112992[] = {x_56475, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112992, uint32_t(3)); }), (equal(k_56474, TX(279)) ? TX(59) : TX(149))}; invoke(t112990, NM(129), SITE(74462), t112991, uint32_t(2)); }); });
(void)({ const Value t112993 = P15_56471; ({ const Value t112994[] = {({ const Value t112995[] = {x_56475, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112995, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112993, NM(135), SITE(74463), t112994, uint32_t(4)); }); });
}
}
(void)({ const Value t112996 = P15_56471; ({ const Value t112997[] = {({ const Value t112998[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112998, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t112996, NM(116), SITE(74464), t112997, uint32_t(3)); }); });
(void)f115(P15_56471, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t112999 = P15_56471; ({ const Value t113000[] = {TX(7051), Value(3.0), TX(70), Value(1.0)}; invoke(t112999, NM(117), SITE(74465), t113000, uint32_t(4)); }); });
Value m3_56472 = ({ const Value t113001[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t113001, uint32_t(10)); });
(void)({ const Value t113002 = P15_56471; ({ const Value t113003[] = {m3_56472}; invoke(t113002, NM(116), SITE(74466), t113003, uint32_t(1)); }); });
(void)({ const Value t113004 = P15_56471; ({ const Value t113005[] = {m3_56472, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t113004, NM(127), SITE(74467), t113005, uint32_t(4)); }); });
(void)({ const Value t113006 = P15_56471; ({ const Value t113007[] = {m3_56472, Value(0.7), TX(123), Value(0.7)}; invoke(t113006, NM(117), SITE(74468), t113007, uint32_t(4)); }); });
(void)({ const Value t113008 = P15_56471; ({ const Value t113009[] = {TX(7052), Value(0.5), TX(123), Value(0.6)}; invoke(t113008, NM(128), SITE(74469), t113009, uint32_t(4)); }); });
Value g_56473 = ({ const Value t113010[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t113010, uint32_t(5)); });
(void)({ const Value t113011[] = {P15_56471, g_56473, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t113011, uint32_t(4)); });
(void)({ const Value t113012[] = {P15_56471, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113012, uint32_t(9)); });
(void)({ const Value t113013 = P15_56471; ({ const Value t113014[] = {g_56473, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t113013, NM(117), SITE(74470), t113014, uint32_t(4)); }); });
(void)f96(P15_56471, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t113015 = P15_56471; ({ const Value t113016[] = {TX(143), ({ const Value t113017[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t113017, uint32_t(5)); })}; invoke(t113015, NM(133), SITE(74471), t113016, uint32_t(2)); }); });
(void)({ const Value t113018 = P15_56471; ({ const Value t113019[] = {({ const Value t113020[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113020, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113018, NM(116), SITE(74472), t113019, uint32_t(2)); }); });
(void)({ const Value t113021 = P15_56471; ({ const Value t113022[] = {({ const Value t113023[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113023, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113021, NM(127), SITE(74473), t113022, uint32_t(4)); }); });
(void)({ const Value t113024 = P15_56471; ({ const Value t113025[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113024, NM(136), SITE(74474), t113025, uint32_t(4)); }); });
(void)({ const Value t113026 = P15_56471; ({ const Value t113027[] = {TX(7053), Value(2.0), TX(119), Value(1.0)}; invoke(t113026, NM(128), SITE(74475), t113027, uint32_t(4)); }); });
(void)({ const Value t113028 = P15_56471; ({ const Value t113029[] = {({ const Value t113030[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113030, uint32_t(4)); }), TX(119)}; invoke(t113028, NM(129), SITE(74476), t113029, uint32_t(2)); }); });
return undefined;
}
// nose 13125
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56487 = c[0]; 
Value v_56488 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56487, v_56488, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113130 = P15_56487; ({ const Value t113131[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113130, NM(117), SITE(74504), t113131, uint32_t(4)); }); });
(void)({ const Value t113132[] = {P15_56487, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113132, uint32_t(3)); });
(void)({ const Value t113133 = P15_56487; ({ const Value t113134[] = {({ const Value t113135[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113135, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113133, NM(116), SITE(74505), t113134, uint32_t(2)); }); });
(void)({ const Value t113136 = P15_56487; ({ const Value t113137[] = {({ const Value t113138[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113138, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113136, NM(116), SITE(74506), t113137, uint32_t(3)); }); });
for (Walk t113139(listed({Value(80.0), Value(102.0)})); t113139.next();) { Value x_56489 = t113139.now();
{
(void)({ const Value t113140 = P15_56487; ({ const Value t113141[] = {TX(117), ({ const Value t113142[] = {x_56489, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113142, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113140, NM(133), SITE(74507), t113141, uint32_t(3)); }); });
(void)({ const Value t113143 = P15_56487; ({ const Value t113144[] = {({ const Value t113145[] = {x_56489, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113145, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113143, NM(128), SITE(74508), t113144, uint32_t(4)); }); });
}
}
(void)({ const Value t113146 = P15_56487; ({ const Value t113147[] = {TX(143), ({ const Value t113148[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113148, uint32_t(5)); })}; invoke(t113146, NM(133), SITE(74509), t113147, uint32_t(2)); }); });
(void)({ const Value t113149 = P15_56487; ({ const Value t113150[] = {({ const Value t113151[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113151, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113149, NM(129), SITE(74510), t113150, uint32_t(3)); }); });
(void)({ const Value t113152[] = {P15_56487, ({ const Value t113153[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113153, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113152, uint32_t(4)); });
(void)({ const Value t113154[] = {P15_56487, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113154, uint32_t(6)); });
(void)({ const Value t113155[] = {P15_56487, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7235, undefined, t113155, uint32_t(7)); });
(void)({ const Value t113156 = P15_56487; ({ const Value t113157[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113156, NM(136), SITE(74511), t113157, uint32_t(4)); }); });
(void)({ const Value t113158 = P15_56487; ({ const Value t113159[] = {({ const Value t113160[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113160, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113158, NM(116), SITE(74512), t113159, uint32_t(2)); }); });
(void)({ const Value t113161 = P15_56487; ({ const Value t113162[] = {({ const Value t113163[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113163, uint32_t(5)); }), TX(149)}; invoke(t113161, NM(129), SITE(74513), t113162, uint32_t(2)); }); });
return undefined;
}
// nose 13645
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56575 = c[0]; 
(void)({ const Value t113643 = P15_56575; ({ const Value t113644[] = {({ const Value t113645[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113645, uint32_t(4)); }), TX(119)}; invoke(t113643, NM(129), SITE(74643), t113644, uint32_t(2)); }); });
{ double x_56576 = 8.0;
for (; (x_56576 < 112.0); (void)(x_56576 = (x_56576 + 15.0))) {
(void)({ const Value t113647 = P15_56575; ({ const Value t113648[] = {({ const Value t113649[] = {Value(x_56576), Value(146.0), Value((x_56576 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113649, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113647, NM(129), SITE(74644), t113648, uint32_t(3)); }); });
} }
(void)({ const Value t113650 = P15_56575; ({ const Value t113651[] = {({ const Value t113652[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113652, uint32_t(4)); }), TX(70)}; invoke(t113650, NM(129), SITE(74645), t113651, uint32_t(2)); }); });
(void)({ const Value t113653 = P15_56575; ({ const Value t113654[] = {({ const Value t113655[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113655, uint32_t(4)); }), TX(70)}; invoke(t113653, NM(129), SITE(74646), t113654, uint32_t(2)); }); });
return undefined;
}
// lid 16058
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57049 = c[0]; 
(void)({ const Value t116290 = P15_57049; ({ const Value t116291[] = {({ const Value t116292[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116292, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116290, NM(116), SITE(75542), t116291, uint32_t(3)); }); });
return undefined;
}
// front 18227
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57581 = c[0]; 
Value B14_57582 = ({ const Value t120504[] = {G.S4_593, TX(8075)}; call(G.hull_578, undefined, t120504, uint32_t(2)); });
(void)({ const Value t120505 = P15_57581; ({ const Value t120506[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120505, NM(150), SITE(77002), t120506, uint32_t(3)); }); });
(void)({ const Value t120507 = P15_57581; ({ const Value t120508[] = {({ const Value t120509[] = {TX(8076)}; call(G.m_577, undefined, t120509, uint32_t(1)); }), TX(70)}; invoke(t120507, NM(116), SITE(77003), t120508, uint32_t(2)); }); });
(void)({ const Value t120510 = P15_57581; ({ const Value t120511[] = {B14_57582}; invoke(t120510, NM(116), SITE(77004), t120511, uint32_t(1)); }); });
(void)({ const Value t120512[] = {P15_57581, B14_57582, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120512, uint32_t(6)); });
(void)({ const Value t120513 = P15_57581; ({ const Value t120514[] = {({ const Value t120515[] = {TX(8077)}; call(G.s_576, undefined, t120515, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120513, NM(128), SITE(77005), t120514, uint32_t(4)); }); });
(void)({ const Value t120516 = P15_57581; ({ const Value t120517[] = {({ const Value t120518[] = {TX(8078)}; call(G.m_577, undefined, t120518, uint32_t(1)); }), TX(70)}; invoke(t120516, NM(116), SITE(77006), t120517, uint32_t(2)); }); });
(void)({ const Value t120519 = P15_57581; ({ const Value t120520[] = {({ const Value t120521[] = {TX(8079)}; call(G.m_577, undefined, t120521, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120519, NM(127), SITE(77007), t120520, uint32_t(4)); }); });
(void)({ const Value t120522 = P15_57581; ({ const Value t120523[] = {({ const Value t120524[] = {TX(8080)}; call(G.s_576, undefined, t120524, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120522, NM(117), SITE(77008), t120523, uint32_t(4)); }); });
(void)({ const Value t120525 = P15_57581; ({ const Value t120526[] = {({ const Value t120527[] = {TX(8081)}; call(G.s_576, undefined, t120527, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120525, NM(117), SITE(77009), t120526, uint32_t(4)); }); });
(void)({ const Value t120528 = P15_57581; ({ const Value t120529[] = {({ const Value t120530[] = {TX(8082)}; call(G.s_576, undefined, t120530, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120528, NM(128), SITE(77010), t120529, uint32_t(4)); }); });
Value R6_57583 = ({ const Value t120531[] = {TX(8083)}; call(G.s_576, undefined, t120531, uint32_t(1)); });
(void)({ const Value t120532 = P15_57581; ({ const Value t120533[] = {({ const Value t120534[] = {TX(8084)}; call(G.s_576, undefined, t120534, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120532, NM(128), SITE(77011), t120533, uint32_t(4)); }); });
(void)({ const Value t120535 = P15_57581; ({ const Value t120536[] = {R6_57583}; invoke(t120535, NM(129), SITE(77012), t120536, uint32_t(1)); }); });
(void)({ const Value t120537 = P15_57581; ({ const Value t120538[] = {R6_57583, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120537, NM(135), SITE(77013), t120538, uint32_t(4)); }); });
(void)({ const Value t120539 = P15_57581; ({ const Value t120540[] = {R6_57583, Value(0.35), TX(123), Value(0.6)}; invoke(t120539, NM(128), SITE(77014), t120540, uint32_t(4)); }); });
Value K2_57584 = ({ const Value t120541[] = {TX(8085)}; call(G.m_577, undefined, t120541, uint32_t(1)); });
(void)({ const Value t120542 = P15_57581; ({ const Value t120543[] = {K2_57584, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120542, NM(127), SITE(77015), t120543, uint32_t(4)); }); });
(void)({ const Value t120544 = P15_57581; ({ const Value t120545[] = {({ const Value t120546[] = {TX(8086)}; call(G.s_576, undefined, t120546, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120544, NM(135), SITE(77016), t120545, uint32_t(4)); }); });
(void)({ const Value t120547 = P15_57581; ({ const Value t120548[] = {({ const Value t120549[] = {TX(8087)}; call(G.s_576, undefined, t120549, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120547, NM(128), SITE(77017), t120548, uint32_t(4)); }); });
(void)({ const Value t120550 = P15_57581; ({ const Value t120551[] = {({ const Value t120552[] = {TX(8088)}; call(G.s_576, undefined, t120552, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120550, NM(117), SITE(77018), t120551, uint32_t(4)); }); });
(void)({ const Value t120553 = P15_57581; ({ const Value t120554[] = {TX(8089), Value(0.45), TX(123), Value(0.75)}; invoke(t120553, NM(128), SITE(77019), t120554, uint32_t(4)); }); });
(void)({ const Value t120555 = P15_57581; ({ const Value t120556[] = {({ const Value t120557[] = {TX(8090)}; call(G.s_576, undefined, t120557, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120555, NM(128), SITE(77020), t120556, uint32_t(4)); }); });
(void)({ const Value t120558 = P15_57581; ({ const Value t120559[] = {({ const Value t120560[] = {TX(8091)}; call(G.s_576, undefined, t120560, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120558, NM(135), SITE(77021), t120559, uint32_t(4)); }); });
(void)({ const Value t120561 = P15_57581; ({ const Value t120562[] = {({ const Value t120563[] = {TX(8092)}; call(G.m_577, undefined, t120563, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120561, NM(127), SITE(77022), t120562, uint32_t(4)); }); });
Value A3_57585 = ({ const Value t120564[] = {TX(8093)}; call(G.s_576, undefined, t120564, uint32_t(1)); });
(void)({ const Value t120565 = P15_57581; ({ const Value t120566[] = {A3_57585, TX(70)}; invoke(t120565, NM(129), SITE(77023), t120566, uint32_t(2)); }); });
(void)({ const Value t120567 = P15_57581; ({ const Value t120568[] = {A3_57585, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120567, NM(135), SITE(77024), t120568, uint32_t(4)); }); });
(void)({ const Value t120569 = P15_57581; ({ const Value t120570[] = {A3_57585, Value(0.4), TX(123), Value(0.7)}; invoke(t120569, NM(128), SITE(77025), t120570, uint32_t(4)); }); });
Value L5_57586 = ({ const Value t120571[] = {TX(8094)}; call(G.s_576, undefined, t120571, uint32_t(1)); });
(void)({ const Value t120572 = P15_57581; ({ const Value t120573[] = {L5_57586, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120572, NM(129), SITE(77026), t120573, uint32_t(2)); }); });
(void)({ const Value t120574 = P15_57581; ({ const Value t120575[] = {L5_57586, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120574, NM(135), SITE(77027), t120575, uint32_t(4)); }); });
(void)({ const Value t120576 = P15_57581; ({ const Value t120577[] = {({ const Value t120578[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120578, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120576, NM(129), SITE(77028), t120577, uint32_t(2)); }); });
(void)({ const Value t120579 = P15_57581; ({ const Value t120580[] = {TX(117), ({ const Value t120581[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120581, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120579, NM(133), SITE(77029), t120580, uint32_t(3)); }); });
(void)({ const Value t120582 = P15_57581; ({ const Value t120583[] = {({ const Value t120584[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120584, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120582, NM(128), SITE(77030), t120583, uint32_t(4)); }); });
{ double q2_57592 = 0.0;
for (; (q2_57592 < 3.0); (q2_57592 = (q2_57592 + 1.0))) {
(void)({ const Value t120586 = P15_57581; ({ const Value t120587[] = {({ const Value t120588[] = {Value((80.6 + (q2_57592 * 0.5))), Value((75.4 - (q2_57592 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120588, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120586, NM(129), SITE(77031), t120587, uint32_t(2)); }); });
} }
(void)({ const Value t120589 = P15_57581; ({ const Value t120590[] = {TX(143), ({ const Value t120591[] = {TX(8095)}; call(G.s_576, undefined, t120591, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120589, NM(133), SITE(77032), t120590, uint32_t(3)); }); });
(void)({ const Value t120592 = P15_57581; ({ const Value t120593[] = {TX(7020), ({ const Value t120594[] = {TX(8096)}; call(G.s_576, undefined, t120594, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120592, NM(133), SITE(77033), t120593, uint32_t(3)); }); });
(void)({ const Value t120595 = P15_57581; ({ const Value t120596[] = {L5_57586, Value(0.5), TX(123), Value(0.9)}; invoke(t120595, NM(128), SITE(77034), t120596, uint32_t(4)); }); });
Value M7_57587 = ({ const Value t120597[] = {TX(8097)}; call(G.m_577, undefined, t120597, uint32_t(1)); });
(void)({ const Value t120598 = P15_57581; ({ const Value t120599[] = {M7_57587, TX(70)}; invoke(t120598, NM(116), SITE(77035), t120599, uint32_t(2)); }); });
(void)({ const Value t120600 = P15_57581; ({ const Value t120601[] = {M7_57587, Value(0.5), TX(123), Value(0.8)}; invoke(t120600, NM(117), SITE(77036), t120601, uint32_t(4)); }); });
Value N8_57588 = ({ const Value t120602[] = {TX(8098)}; call(G.m_577, undefined, t120602, uint32_t(1)); });
(void)({ const Value t120603 = P15_57581; ({ const Value t120604[] = {N8_57588, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120603, NM(116), SITE(77037), t120604, uint32_t(2)); }); });
{ double y_57593 = 26.2; double q2_57594 = 0.0;
for (; (y_57593 < 47.4); (void)(y_57593 = (y_57593 + 1.2)), (q2_57594 = (q2_57594 + 1.0))) {
{ double x_57595 = (Jmod(q2_57594, 2.0) * 1.1);
for (; (x_57595 < 60.0); (void)(x_57595 = (x_57595 + 2.2))) {
if ((x_57595 < 0.1)) {
(void)({ const Value t120607 = P15_57581; ({ const Value t120608[] = {glue({TX(8099), Value(y_57593), TX(127), Value((y_57593 + 0.5)), TX(8100), Value(y_57593), TX(127), Value((y_57593 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120607, NM(116), SITE(77038), t120608, uint32_t(3)); }); });
} else {
if (({ double t120609 = x_57595; (t120609 < ((y_57593 < 32.0) ? (42.0 + ((y_57593 - 25.4) * 1.6)) : (52.6 + ((y_57593 - 32.0) * 0.52)))); })) {
(void)({ const Value t120610 = P15_57581; ({ const Value t120611[] = {glue({TX(89), Value((x_57595 - 0.9)), TX(1), Value(y_57593), TX(69), Value(x_57595), TX(1), Value((y_57593 + 0.5)), TX(69), Value((x_57595 + 0.9)), TX(1), Value(y_57593), TX(69), Value(x_57595), TX(1), Value((y_57593 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120610, NM(129), SITE(77039), t120611, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120612 = P15_57581; ({ const Value t120613[] = {({ const Value t120614[] = {TX(8101)}; call(G.s_576, undefined, t120614, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120612, NM(117), SITE(77040), t120613, uint32_t(4)); }); });
Value T6_57589 = ({ const Value t120615[] = {TX(8102)}; call(G.s_576, undefined, t120615, uint32_t(1)); });
(void)({ const Value t120616 = P15_57581; ({ const Value t120617[] = {T6_57589, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120616, NM(129), SITE(77041), t120617, uint32_t(2)); }); });
(void)({ const Value t120618 = P15_57581; ({ const Value t120619[] = {T6_57589, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120618, NM(135), SITE(77042), t120619, uint32_t(4)); }); });
(void)({ const Value t120620 = P15_57581; ({ const Value t120621[] = {({ const Value t120622[] = {TX(8103)}; call(G.s_576, undefined, t120622, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120620, NM(128), SITE(77043), t120621, uint32_t(4)); }); });
{ double y_57596 = 27.0; double q2_57597 = 0.0;
for (; (y_57596 < 46.6); (void)(y_57596 = (y_57596 + 1.2)), (q2_57597 = (q2_57597 + 1.0))) {
{ double x_57598 = (58.0 + (Jmod(q2_57597, 2.0) * 1.1));
for (; (x_57598 < 74.0); (void)(x_57598 = (x_57598 + 2.2))) {
if ((({ double t120625 = x_57598; (t120625 > (57.6 + ((y_57596 - 27.0) * 0.42))); }) && ({ double t120626 = x_57598; (t120626 < (66.6 + ((y_57596 - 26.0) * 0.44))); }))) {
(void)({ const Value t120627 = P15_57581; ({ const Value t120628[] = {glue({TX(89), Value((x_57598 - 0.9)), TX(1), Value(y_57596), TX(69), Value(x_57598), TX(1), Value((y_57596 + 0.5)), TX(69), Value((x_57598 + 0.9)), TX(1), Value(y_57596), TX(69), Value(x_57598), TX(1), Value((y_57596 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120627, NM(129), SITE(77044), t120628, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120629 = P15_57581; ({ const Value t120630[] = {({ const Value t120631[] = {TX(8104)}; call(G.s_576, undefined, t120631, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120629, NM(129), SITE(77045), t120630, uint32_t(2)); }); });
(void)({ const Value t120632[] = {P15_57581, ({ const Value t120633[] = {TX(8105)}; call(G.m_577, undefined, t120633, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120632, uint32_t(6)); });
(void)({ const Value t120634 = P15_57581; ({ const Value t120635[] = {({ const Value t120636[] = {TX(8106)}; call(G.s_576, undefined, t120636, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120634, NM(117), SITE(77046), t120635, uint32_t(4)); }); });
(void)({ const Value t120637 = P15_57581; ({ const Value t120638[] = {({ const Value t120639[] = {TX(8107)}; call(G.s_576, undefined, t120639, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120637, NM(135), SITE(77047), t120638, uint32_t(4)); }); });
Value Y_57590 = ({ const Value t120640[] = {TX(8108)}; call(G.m_577, undefined, t120640, uint32_t(1)); });
(void)({ const Value t120641 = P15_57581; ({ const Value t120642[] = {Y_57590}; invoke(t120641, NM(116), SITE(77048), t120642, uint32_t(1)); }); });
(void)({ const Value t120643 = P15_57581; ({ const Value t120644[] = {Y_57590, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120643, NM(127), SITE(77049), t120644, uint32_t(4)); }); });
(void)({ const Value t120645 = P15_57581; ({ const Value t120646[] = {({ const Value t120647[] = {TX(8109)}; call(G.s_576, undefined, t120647, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120645, NM(117), SITE(77050), t120646, uint32_t(4)); }); });
Value W9_57591 = ({ const Value t120648[] = {TX(8110)}; call(G.s_576, undefined, t120648, uint32_t(1)); });
(void)({ const Value t120649 = P15_57581; ({ const Value t120650[] = {W9_57591, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120649, NM(129), SITE(77051), t120650, uint32_t(2)); }); });
(void)({ const Value t120651 = P15_57581; ({ const Value t120652[] = {W9_57591, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120651, NM(135), SITE(77052), t120652, uint32_t(4)); }); });
(void)({ const Value t120653 = P15_57581; ({ const Value t120654[] = {({ const Value t120655[] = {TX(8111)}; call(G.s_576, undefined, t120655, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120653, NM(128), SITE(77053), t120654, uint32_t(4)); }); });
return undefined;
}
// function 23380
Value w8629(const Call& c) { (void)c;   const Value q2_57934 = c.fn->held_()[0];  Value b_57941 = c[0]; Value i_57942 = c[1]; 
return Value(({ const double t121533 = Jpow(({ double t121532 = ({ Value t121530 = get(b_57941, NM(7), SITE(77489)); (num(t121530) - num(get(element(q2_57934, i_57942), NM(7), SITE(77490)))); }); Jhypot(t121532, ({ Value t121531 = get(b_57941, NM(8), SITE(77491)); (num(t121531) - num(get(element(q2_57934, i_57942), NM(8), SITE(77492)))); })); }), 0.7); truthy(t121533) ? t121533 : 0.000001; }));
}
// draw 26319
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58404 = c[0]; 
Value c2_58405 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t123820[] = {P15_58404, Value(5.0)}; call(G.stalks_751, undefined, t123820, uint32_t(2)); });
for (Walk t123821(listed({Value((-1.0)), Value(1.0)})); t123821.next();) { Value k_58407 = t123821.now();
{
(void)({ const Value t123822[] = {P15_58404, listed({listed({Value((num(k_58407) * 6.0)), Value(1.0)}), listed({Value((num(k_58407) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58405}; call(G.spoke2_749, undefined, t123822, uint32_t(5)); });
(void)({ const Value t123823[] = {P15_58404, listed({listed({Value((num(k_58407) * 3.4)), Value((-4.0))}), listed({Value((num(k_58407) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58405}; call(G.spoke2_749, undefined, t123823, uint32_t(5)); });
}
}
(void)({ const Value t123824[] = {P15_58404, Value(18.6), Value(3.2), c2_58405}; call(G.rim_748, undefined, t123824, uint32_t(4)); });
Value h4_58406 = ({ const Value t123825[] = {TX(8518)}; call(G.half_737, undefined, t123825, uint32_t(1)); });
(void)({ const Value t123826 = P15_58404; ({ const Value t123827[] = {h4_58406, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123826, NM(127), SITE(78337), t123827, uint32_t(4)); }); });
(void)({ const Value t123828 = P15_58404; ({ const Value t123829[] = {h4_58406, Value(0.4), TX(70), Value(0.8)}; invoke(t123828, NM(117), SITE(78338), t123829, uint32_t(4)); }); });
(void)({ const Value t123830 = P15_58404; ({ const Value t123831[] = {({ const Value t123832[] = {TX(8519)}; call(G.run2_740, undefined, t123832, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t123830, NM(128), SITE(78339), t123831, uint32_t(4)); }); });
(void)({ const Value t123833 = P15_58404; ({ const Value t123834[] = {({ const Value t123835[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123835, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123833, NM(117), SITE(78340), t123834, uint32_t(4)); }); });
return undefined;
}
// dash 26849
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58479 = c[0]; 
(void)({ const Value t124949 = P15_58479; ({ const Value t124950[] = {({ const Value t124951[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t124951, uint32_t(5)); }), TX(70)}; invoke(t124949, NM(116), SITE(78701), t124950, uint32_t(2)); }); });
(void)({ const Value t124952 = P15_58479; ({ const Value t124953[] = {({ const Value t124954[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t124954, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124952, NM(127), SITE(78702), t124953, uint32_t(4)); }); });
(void)({ const Value t124955 = P15_58479; ({ const Value t124956[] = {({ const Value t124957[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t124957, uint32_t(4)); }), TX(70)}; invoke(t124955, NM(116), SITE(78703), t124956, uint32_t(2)); }); });
(void)({ const Value t124958 = P15_58479; ({ const Value t124959[] = {({ const Value t124960[] = {TX(8761)}; call(G.shut_739, undefined, t124960, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t124958, NM(127), SITE(78704), t124959, uint32_t(4)); }); });
(void)({ const Value t124961 = P15_58479; ({ const Value t124962[] = {({ const Value t124963[] = {TX(8762)}; call(G.shut_739, undefined, t124963, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t124961, NM(127), SITE(78705), t124962, uint32_t(4)); }); });
(void)({ const Value t124964 = P15_58479; ({ const Value t124965[] = {({ const Value t124966[] = {TX(8763)}; call(G.shut_739, undefined, t124966, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t124964, NM(127), SITE(78706), t124965, uint32_t(4)); }); });
(void)({ const Value t124967 = P15_58479; ({ const Value t124968[] = {({ const Value t124969[] = {TX(8764)}; call(G.shut_739, undefined, t124969, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t124967, NM(127), SITE(78707), t124968, uint32_t(4)); }); });
(void)({ const Value t124970 = P15_58479; ({ const Value t124971[] = {({ const Value t124972[] = {TX(8765)}; call(G.shut_739, undefined, t124972, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124970, NM(127), SITE(78708), t124971, uint32_t(4)); }); });
(void)({ const Value t124973 = P15_58479; ({ const Value t124974[] = {({ const Value t124975[] = {TX(8766)}; call(G.run2_740, undefined, t124975, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t124973, NM(117), SITE(78709), t124974, uint32_t(4)); }); });
(void)({ const Value t124976 = P15_58479; ({ const Value t124977[] = {({ const Value t124978[] = {TX(8767)}; call(G.shut_739, undefined, t124978, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t124976, NM(127), SITE(78710), t124977, uint32_t(4)); }); });
(void)({ const Value t124979 = P15_58479; ({ const Value t124980[] = {({ const Value t124981[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124981, uint32_t(3)); }), TX(70)}; invoke(t124979, NM(116), SITE(78711), t124980, uint32_t(2)); }); });
(void)({ const Value t124982 = P15_58479; ({ const Value t124983[] = {({ const Value t124984[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124984, uint32_t(3)); }), TX(149)}; invoke(t124982, NM(116), SITE(78712), t124983, uint32_t(2)); }); });
for (Walk t124985(listed({Value((-28.4)), Value((-34.4))})); t124985.next();) { Value x_58480 = t124985.now();
{
(void)({ const Value t124986 = P15_58479; ({ const Value t124987[] = {({ const Value t124988[] = {x_58480, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t124988, uint32_t(3)); }), TX(70)}; invoke(t124986, NM(116), SITE(78713), t124987, uint32_t(2)); }); });
(void)({ const Value t124989 = P15_58479; ({ const Value t124990[] = {({ const Value t124991[] = {x_58480, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t124991, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124989, NM(116), SITE(78714), t124990, uint32_t(2)); }); });
}
}
(void)({ const Value t124992 = P15_58479; ({ const Value t124993[] = {({ const Value t124994[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124994, uint32_t(3)); }), TX(70)}; invoke(t124992, NM(116), SITE(78715), t124993, uint32_t(2)); }); });
(void)({ const Value t124995 = P15_58479; ({ const Value t124996[] = {({ const Value t124997[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124997, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t124995, NM(116), SITE(78716), t124996, uint32_t(2)); }); });
for (Walk t124998(listed({Value((-54.0)), Value((-44.0))})); t124998.next();) { Value x_58481 = t124998.now();
{
(void)({ const Value t124999 = P15_58479; ({ const Value t125000[] = {({ const Value t125001[] = {x_58481, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125001, uint32_t(3)); }), TX(128)}; invoke(t124999, NM(116), SITE(78717), t125000, uint32_t(2)); }); });
(void)({ const Value t125002 = P15_58479; ({ const Value t125003[] = {({ const Value t125004[] = {x_58481, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125004, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t125002, NM(127), SITE(78718), t125003, uint32_t(4)); }); });
(void)({ const Value t125005 = P15_58479; ({ const Value t125006[] = {({ const Value t125007[] = {x_58481, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125007, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125005, NM(117), SITE(78719), t125006, uint32_t(4)); }); });
(void)({ const Value t125008 = P15_58479; ({ const Value t125009[] = {({ const Value t125010[] = {x_58481, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125010, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125008, NM(117), SITE(78720), t125009, uint32_t(4)); }); });
}
}
(void)({ const Value t125011 = P15_58479; ({ const Value t125012[] = {({ const Value t125013[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125013, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125011, NM(116), SITE(78721), t125012, uint32_t(2)); }); });
(void)({ const Value t125014 = P15_58479; ({ const Value t125015[] = {({ const Value t125016[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125016, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125014, NM(117), SITE(78722), t125015, uint32_t(4)); }); });
for (Walk t125017(listed({Value(47.0), Value(61.0)})); t125017.next();) { Value x_58482 = t125017.now();
(void)({ const Value t125018 = P15_58479; ({ const Value t125019[] = {({ const Value t125020[] = {x_58482, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125020, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125018, NM(116), SITE(78723), t125019, uint32_t(3)); }); });
}
(void)({ const Value t125021 = P15_58479; ({ const Value t125022[] = {({ const Value t125023[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125023, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125021, NM(116), SITE(78724), t125022, uint32_t(3)); }); });
return undefined;
}
// draw 28043
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58743 = c[0]; 
(void)({ const Value t126356 = P15_58743; ({ const Value t126357[] = {TX(8954), Value(1.5), TX(70), Value(1.0)}; invoke(t126356, NM(128), SITE(79223), t126357, uint32_t(4)); }); });
(void)({ const Value t126358 = P15_58743; ({ const Value t126359[] = {({ const Value t126360[] = {Value(53.0), Value(21.0), Value(7.6)}; call(G.ov4_741, undefined, t126360, uint32_t(3)); }), TX(70)}; invoke(t126358, NM(129), SITE(79224), t126359, uint32_t(2)); }); });
(void)({ const Value t126361 = P15_58743; ({ const Value t126362[] = {({ const Value t126363[] = {Value(53.0), Value(21.0), Value(6.5)}; call(G.ov4_741, undefined, t126363, uint32_t(3)); }), Value(14.0), Value(28.0), Value(1.0)}; invoke(t126361, NM(148), SITE(79225), t126362, uint32_t(4)); }); });
(void)({ const Value t126364[] = {P15_58743, ({ const Value t126365[] = {TX(8955)}; call(G.run2_740, undefined, t126365, uint32_t(1)); }), Value(2.7), listed({Value(176.0), Value(181.0), Value(184.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126364, uint32_t(5)); });
(void)({ const Value t126366[] = {P15_58743, ({ const Value t126367[] = {TX(8956)}; call(G.run2_740, undefined, t126367, uint32_t(1)); }), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126366, uint32_t(5)); });
(void)({ const Value t126368 = P15_58743; ({ const Value t126369[] = {({ const Value t126370[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126370, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126368, NM(116), SITE(79226), t126369, uint32_t(2)); }); });
(void)({ const Value t126371 = P15_58743; ({ const Value t126372[] = {({ const Value t126373[] = {Value((-7.4)), Value((-4.6)), Value(14.8), Value(7.2), Value(1.2)}; call(G.box4_742, undefined, t126373, uint32_t(5)); }), Value((-4.6)), Value(2.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t126371, NM(127), SITE(79227), t126372, uint32_t(4)); }); });
for (Walk t126374(listed({listed({Value(4.8), Value(0.7)}), listed({Value(4.8), Value((-2.7))})})); t126374.next();) { const Value t126375 = listOf(t126374.now()); Value x_58744 = element(t126375, 0.0); Value y_58745 = element(t126375, 1.0);
{
(void)({ const Value t126376 = P15_58743; ({ const Value t126377[] = {({ const Value t126378[] = {x_58744, y_58745, Value(1.05)}; call(G.ov4_741, undefined, t126378, uint32_t(3)); }), TX(128)}; invoke(t126376, NM(129), SITE(79228), t126377, uint32_t(2)); }); });
(void)({ const Value t126379 = P15_58743; ({ const Value t126380[] = {({ const Value t126381[] = {x_58744, y_58745, Value(0.5)}; call(G.ov4_741, undefined, t126381, uint32_t(3)); }), TX(70)}; invoke(t126379, NM(129), SITE(79229), t126380, uint32_t(2)); }); });
}
}
(void)({ const Value t126382 = P15_58743; ({ const Value t126383[] = {({ const Value t126384[] = {Value(23.4), Value(6.4), Value(7.6), Value(6.2), Value(1.0)}; call(G.box4_742, undefined, t126384, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126382, NM(129), SITE(79230), t126383, uint32_t(2)); }); });
(void)({ const Value t126385 = P15_58743; ({ const Value t126386[] = {TX(8957), Value(0.35), TX(70), Value(0.7)}; invoke(t126385, NM(128), SITE(79231), t126386, uint32_t(4)); }); });
(void)({ const Value t126387 = P15_58743; ({ const Value t126388[] = {({ const Value t126389[] = {Value(31.0), Value((-1.4)), Value(7.2), Value(9.2), Value(1.6)}; call(G.box4_742, undefined, t126389, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126387, NM(129), SITE(79232), t126388, uint32_t(2)); }); });
(void)({ const Value t126390 = P15_58743; ({ const Value t126391[] = {({ const Value t126392[] = {Value(32.2), Value(4.8), Value(3.4), Value(1.9), Value(0.5)}; call(G.box4_742, undefined, t126392, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t126390, NM(129), SITE(79233), t126391, uint32_t(3)); }); });
(void)({ const Value t126393 = P15_58743; ({ const Value t126394[] = {({ const Value t126395[] = {Value(32.6), Value(0.4), Value(2.8), Value(1.5), Value(0.5)}; call(G.box4_742, undefined, t126395, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t126393, NM(129), SITE(79234), t126394, uint32_t(2)); }); });
(void)({ const Value t126396[] = {P15_58743, TX(8958), Value(5.2), TX(70), Value(0.12)}; call(G.tube4_756, undefined, t126396, uint32_t(5)); });
(void)({ const Value t126397 = P15_58743; ({ const Value t126398[] = {TX(8959), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t126397, NM(128), SITE(79235), t126398, uint32_t(4)); }); });
return undefined;
}
// bonnet 31449
Value w8988(const Call& c) { (void)c;     Value P15_59608 = c[0]; 
Value d_59609 = TX(10106);
(void)({ const Value t132068 = P15_59608; ({ const Value t132069[] = {d_59609, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132068, NM(127), SITE(81454), t132069, uint32_t(4)); }); });
(void)({ const Value t132070 = P15_59608; ({ const Value t132071[] = {d_59609, Value(0.35), TX(123), Value(0.6)}; invoke(t132070, NM(117), SITE(81455), t132071, uint32_t(4)); }); });
(void)({ const Value t132072 = P15_59608; ({ const Value t132073[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132072, NM(117), SITE(81456), t132073, uint32_t(4)); }); });
(void)({ const Value t132074 = P15_59608; ({ const Value t132075[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132074, NM(117), SITE(81457), t132075, uint32_t(4)); }); });
return undefined;
}
// front 33582
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60195 = c[0]; 
(void)({ const Value t135758 = P15_60195; ({ const Value t135759[] = {({ const Value t135760[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135760, uint32_t(4)); }), TX(70)}; invoke(t135758, NM(116), SITE(82868), t135759, uint32_t(2)); }); });
(void)({ const Value t135761 = P15_60195; ({ const Value t135762[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135761, NM(150), SITE(82869), t135762, uint32_t(3)); }); });
(void)({ const Value t135763 = P15_60195; ({ const Value t135764[] = {({ const Value t135765[] = {G.E55f_897}; call(G.half_737, undefined, t135765, uint32_t(1)); })}; invoke(t135763, NM(116), SITE(82870), t135764, uint32_t(1)); }); });
(void)({ const Value t135766 = P15_60195; ({ const Value t135767[] = {({ const Value t135768[] = {G.E55f_897}; call(G.half_737, undefined, t135768, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t135766, NM(127), SITE(82871), t135767, uint32_t(4)); }); });
(void)({ const Value t135769[] = {P15_60195, get(get(P15_60195, NM(171), SITE(82872)), NM(328), SITE(82873)), Value(function(w9070, "", 0, {P15_60195}, 2))}; call(G.dress2_747, undefined, t135769, uint32_t(3)); });
if (truthy(({ const Value t135770[] = {P15_60195}; call(G.LIT2_752, undefined, t135770, uint32_t(1)); }))) {
{
(void)({ const Value t135771 = P15_60195; ({ const Value t135772[] = {({ const Value t135773[] = {TX(10825)}; call(G.shut_739, undefined, t135773, uint32_t(1)); }), TX(70)}; invoke(t135771, NM(129), SITE(82874), t135772, uint32_t(2)); }); });
(void)({ const Value t135774[] = {P15_60195, get(get(P15_60195, NM(171), SITE(82875)), NM(328), SITE(82876)), Value(function(w9071, "", 0, {P15_60195}, 2))}; call(G.dress2_747, undefined, t135774, uint32_t(3)); });
(void)({ const Value t135775 = P15_60195; ({ const Value t135776[] = {TX(117), ({ const Value t135777[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135777, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135775, NM(133), SITE(82877), t135776, uint32_t(3)); }); });
(void)({ const Value t135778 = P15_60195; ({ const Value t135779[] = {({ const Value t135780[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135780, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t135778, NM(128), SITE(82878), t135779, uint32_t(4)); }); });
}
} else {
(void)({ Value t135782; t135782 = ({ const Value t135783 = get(get(P15_60195, NM(171), SITE(82879)), NM(742), SITE(82880)); if (t135783.none()) goto L135781; ({ const Value t135784[] = {made(SHAPE(1461), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t135783, NM(2), SITE(82881), t135784, uint32_t(1)); }); }); L135781: t135782; });
}
(void)({ const Value t135785 = P15_60195; ({ const Value t135786[] = {({ const Value t135787[] = {TX(10826)}; call(G.half_737, undefined, t135787, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135785, NM(116), SITE(82882), t135786, uint32_t(2)); }); });
for (Walk t135788(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t135788.next();) { Value y_60196 = t135788.now();
(void)({ const Value t135789 = P15_60195; ({ const Value t135790[] = {glue({TX(10827), y_60196, TX(10828)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t135789, NM(117), SITE(82883), t135790, uint32_t(4)); }); });
}
(void)({ const Value t135791[] = {P15_60195, get(get(P15_60195, NM(171), SITE(82884)), NM(328), SITE(82885)), Value(function(w9072, "", 0, {P15_60195}, 2))}; call(G.dress2_747, undefined, t135791, uint32_t(3)); });
(void)({ const Value t135792 = P15_60195; ({ const Value t135793[] = {TX(143), ({ const Value t135794[] = {TX(10829)}; call(G.shut_739, undefined, t135794, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t135792, NM(133), SITE(82886), t135793, uint32_t(3)); }); });
(void)({ const Value t135795 = P15_60195; ({ const Value t135796[] = {({ const Value t135797[] = {TX(10829)}; call(G.shut_739, undefined, t135797, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135795, NM(135), SITE(82887), t135796, uint32_t(4)); }); });
(void)({ const Value t135798 = P15_60195; ({ const Value t135799[] = {({ const Value t135800[] = {TX(10830)}; call(G.run2_740, undefined, t135800, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t135798, NM(128), SITE(82888), t135799, uint32_t(4)); }); });
(void)({ const Value t135801 = P15_60195; ({ const Value t135802[] = {({ const Value t135803[] = {TX(10831)}; call(G.half_737, undefined, t135803, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135801, NM(127), SITE(82889), t135802, uint32_t(4)); }); });
(void)({ const Value t135804[] = {P15_60195, get(get(P15_60195, NM(171), SITE(82890)), NM(328), SITE(82891)), Value(function(w9073, "", 0, {P15_60195}, 2))}; call(G.dress2_747, undefined, t135804, uint32_t(3)); });
(void)({ const Value t135805 = P15_60195; ({ const Value t135806[] = {({ const Value t135807[] = {TX(10832)}; call(G.half_737, undefined, t135807, uint32_t(1)); }), TX(70)}; invoke(t135805, NM(116), SITE(82892), t135806, uint32_t(2)); }); });
for (Walk t135808(listed({Value(47.2), Value(49.8), Value(52.4)})); t135808.next();) { Value y_60199 = t135808.now();
(void)({ const Value t135809 = P15_60195; ({ const Value t135810[] = {glue({TX(9137), y_60199, TX(10833)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t135809, NM(117), SITE(82893), t135810, uint32_t(4)); }); });
}
(void)({ const Value t135811 = P15_60195; ({ const Value t135812[] = {TX(143), ({ const Value t135813[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135813, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t135811, NM(133), SITE(82894), t135812, uint32_t(3)); }); });
(void)({ const Value t135814 = P15_60195; ({ const Value t135815[] = {({ const Value t135816[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135816, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t135814, NM(135), SITE(82895), t135815, uint32_t(4)); }); });
(void)({ const Value t135817 = P15_60195; ({ const Value t135818[] = {({ const Value t135819[] = {TX(10832)}; call(G.half_737, undefined, t135819, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135817, NM(117), SITE(82896), t135818, uint32_t(4)); }); });
(void)({ const Value t135820 = P15_60195; ({ const Value t135821[] = {({ const Value t135822[] = {TX(10834)}; call(G.half_737, undefined, t135822, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t135820, NM(127), SITE(82897), t135821, uint32_t(4)); }); });
(void)({ const Value t135823 = P15_60195; ({ const Value t135824[] = {({ const Value t135825[] = {TX(10835)}; call(G.half_737, undefined, t135825, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135823, NM(116), SITE(82898), t135824, uint32_t(3)); }); });
for (Walk t135826(listed({Value((-43.0)), Value(43.0)})); t135826.next();) { Value x_60200 = t135826.now();
{
(void)({ const Value t135827 = P15_60195; ({ const Value t135828[] = {({ const Value t135829[] = {Value((num(x_60200) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135829, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t135827, NM(116), SITE(82899), t135828, uint32_t(2)); }); });
(void)({ const Value t135830 = P15_60195; ({ const Value t135831[] = {({ const Value t135832[] = {Value((num(x_60200) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135832, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t135830, NM(117), SITE(82900), t135831, uint32_t(4)); }); });
}
}
(void)({ const Value t135833 = P15_60195; ({ const Value t135834[] = {({ const Value t135835[] = {TX(10836)}; call(G.half_737, undefined, t135835, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135833, NM(127), SITE(82901), t135834, uint32_t(4)); }); });
(void)({ const Value t135836 = P15_60195; ({ const Value t135837[] = {({ const Value t135838[] = {TX(10837)}; call(G.arch_738, undefined, t135838, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135836, NM(117), SITE(82902), t135837, uint32_t(4)); }); });
(void)({ const Value t135839 = P15_60195; ({ const Value t135840[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t135839, NM(136), SITE(82903), t135840, uint32_t(4)); }); });
(void)({ const Value t135841 = P15_60195; ({ const Value t135842[] = {({ const Value t135843[] = {TX(10838)}; call(G.run2_740, undefined, t135843, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135841, NM(128), SITE(82904), t135842, uint32_t(4)); }); });
return undefined;
}
// dash 34586
Value w9113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60429 = c[0]; 
(void)({ const Value t137746 = P15_60429; ({ const Value t137747[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t137746, NM(116), SITE(83562), t137747, uint32_t(2)); }); });
Value A3_60430 = ({ const Value t137748[] = {TX(11188)}; call(G.shut_739, undefined, t137748, uint32_t(1)); });
(void)({ const Value t137749 = P15_60429; ({ const Value t137750[] = {A3_60430, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t137749, NM(116), SITE(83563), t137750, uint32_t(2)); }); });
(void)({ const Value t137751 = P15_60429; ({ const Value t137752[] = {A3_60430, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137751, NM(127), SITE(83564), t137752, uint32_t(4)); }); });
{ double x_60434 = (-108.0);
for (; (x_60434 < (-72.0)); (void)(x_60434 = (x_60434 + 5.0))) {
(void)({ const Value t137754 = P15_60429; ({ const Value t137755[] = {({ const Value t137756[] = {Value(x_60434), Value(((-42.6) + ((x_60434 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t137756, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t137754, NM(116), SITE(83565), t137755, uint32_t(2)); }); });
} }
Value Z7_60431 = ({ const Value t137757[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t137757, uint32_t(5)); });
(void)({ const Value t137758 = P15_60429; ({ const Value t137759[] = {Z7_60431, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t137758, NM(116), SITE(83566), t137759, uint32_t(2)); }); });
(void)({ const Value t137760 = P15_60429; ({ const Value t137761[] = {Z7_60431, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t137760, NM(127), SITE(83567), t137761, uint32_t(4)); }); });
(void)({ const Value t137762 = P15_60429; ({ const Value t137763[] = {({ const Value t137764[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t137764, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137762, NM(116), SITE(83568), t137763, uint32_t(2)); }); });
for (Walk t137765(listed({Value((-90.0)), Value((-68.0))})); t137765.next();) { Value x_60435 = t137765.now();
(void)({ const Value t137766 = P15_60429; ({ const Value t137767[] = {({ const Value t137768[] = {x_60435, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t137768, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137766, NM(116), SITE(83569), t137767, uint32_t(2)); }); });
}
(void)({ const Value t137769 = P15_60429; ({ const Value t137770[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t137769, NM(116), SITE(83570), t137770, uint32_t(2)); }); });
Value H7_60432 = ({ const Value t137771[] = {TX(11190)}; call(G.shut_739, undefined, t137771, uint32_t(1)); });
(void)({ const Value t137772 = P15_60429; ({ const Value t137773[] = {H7_60432, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137772, NM(116), SITE(83571), t137773, uint32_t(2)); }); });
(void)({ const Value t137774 = P15_60429; ({ const Value t137775[] = {H7_60432, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t137774, NM(127), SITE(83572), t137775, uint32_t(4)); }); });
(void)({ const Value t137776 = P15_60429; ({ const Value t137777[] = {({ const Value t137778[] = {TX(11191)}; call(G.run2_740, undefined, t137778, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t137776, NM(117), SITE(83573), t137777, uint32_t(4)); }); });
Value R6_60433 = ({ const Value t137779[] = {TX(11192)}; call(G.shut_739, undefined, t137779, uint32_t(1)); });
(void)({ const Value t137780 = P15_60429; ({ const Value t137781[] = {R6_60433, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t137780, NM(116), SITE(83574), t137781, uint32_t(2)); }); });
(void)({ const Value t137782 = P15_60429; ({ const Value t137783[] = {R6_60433, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t137782, NM(127), SITE(83575), t137783, uint32_t(4)); }); });
(void)({ const Value t137784[] = {P15_60429, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t137784, uint32_t(5)); });
(void)({ const Value t137785[] = {P15_60429, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t137785, uint32_t(5)); });
(void)({ const Value t137786[] = {P15_60429, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t137786, uint32_t(5)); });
(void)({ const Value t137787[] = {P15_60429, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137787, uint32_t(5)); });
(void)({ const Value t137788[] = {P15_60429, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137788, uint32_t(5)); });
(void)({ const Value t137789[] = {P15_60429, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t137789, uint32_t(5)); });
(void)({ const Value t137790 = P15_60429; ({ const Value t137791[] = {({ const Value t137792[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137792, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t137790, NM(116), SITE(83576), t137791, uint32_t(2)); }); });
(void)({ const Value t137793 = P15_60429; ({ const Value t137794[] = {({ const Value t137795[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137795, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137793, NM(127), SITE(83577), t137794, uint32_t(4)); }); });
(void)({ const Value t137796 = P15_60429; ({ const Value t137797[] = {({ const Value t137798[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t137798, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137796, NM(116), SITE(83578), t137797, uint32_t(2)); }); });
(void)({ const Value t137799 = P15_60429; ({ const Value t137800[] = {({ const Value t137801[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t137801, uint32_t(3)); }), TX(70)}; invoke(t137799, NM(116), SITE(83579), t137800, uint32_t(2)); }); });
(void)({ const Value t137802 = P15_60429; ({ const Value t137803[] = {({ const Value t137804[] = {TX(11193)}; call(G.shut_739, undefined, t137804, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t137802, NM(116), SITE(83580), t137803, uint32_t(2)); }); });
for (Walk t137805(listed({Value((-60.0)), Value((-56.4))})); t137805.next();) { Value x_60436 = t137805.now();
(void)({ const Value t137806[] = {P15_60429, x_60436, Value((-33.6))}; call(G.flick_912, undefined, t137806, uint32_t(3)); });
}
(void)({ const Value t137807[] = {P15_60429, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t137807, uint32_t(3)); });
(void)({ const Value t137808[] = {P15_60429, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t137808, uint32_t(3)); });
for (Walk t137809(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t137809.next();) { const Value t137810 = listOf(t137809.now()); Value x_60437 = element(t137810, 0.0); Value y_60438 = element(t137810, 1.0); Value w_60439 = element(t137810, 2.0);
{
(void)({ const Value t137811 = P15_60429; ({ const Value t137812[] = {({ const Value t137813[] = {Value((num(x_60437) - (num(w_60439) / 2.0))), Value((num(y_60438) - 0.6)), w_60439, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t137813, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137811, NM(116), SITE(83581), t137812, uint32_t(2)); }); });
(void)({ const Value t137814 = P15_60429; ({ const Value t137815[] = {glue({TX(89), Value(((num(x_60437) - (num(w_60439) / 2.0)) + 0.8)), TX(1), y_60438, TX(7341), Value((num(add(x_60437, Value((num(w_60439) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t137814, NM(117), SITE(83582), t137815, uint32_t(4)); }); });
}
}
(void)({ const Value t137816[] = {P15_60429, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t137816, uint32_t(2)); });
(void)({ const Value t137817 = P15_60429; ({ const Value t137818[] = {({ const Value t137819[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137819, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t137817, NM(116), SITE(83583), t137818, uint32_t(2)); }); });
(void)({ const Value t137820 = P15_60429; ({ const Value t137821[] = {({ const Value t137822[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137822, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137820, NM(127), SITE(83584), t137821, uint32_t(4)); }); });
(void)({ const Value t137823 = P15_60429; ({ const Value t137824[] = {({ const Value t137825[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t137825, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137823, NM(116), SITE(83585), t137824, uint32_t(2)); }); });
(void)({ const Value t137826 = P15_60429; ({ const Value t137827[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t137826, NM(117), SITE(83586), t137827, uint32_t(3)); }); });
(void)({ const Value t137828 = P15_60429; ({ const Value t137829[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t137828, NM(117), SITE(83587), t137829, uint32_t(4)); }); });
(void)({ const Value t137830 = P15_60429; ({ const Value t137831[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t137830, NM(117), SITE(83588), t137831, uint32_t(4)); }); });
(void)({ const Value t137832 = P15_60429; ({ const Value t137833[] = {({ const Value t137834[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137834, uint32_t(3)); }), TX(70)}; invoke(t137832, NM(116), SITE(83589), t137833, uint32_t(2)); }); });
(void)({ const Value t137835 = P15_60429; ({ const Value t137836[] = {({ const Value t137837[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137837, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t137835, NM(127), SITE(83590), t137836, uint32_t(4)); }); });
(void)({ const Value t137838 = P15_60429; ({ const Value t137839[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137838, NM(117), SITE(83591), t137839, uint32_t(3)); }); });
return undefined;
}
// draw 35288
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60766 = c[0]; Value L5_60767 = c[1]; Value X_60768 = c[2]; 
const Value t139012 = listOf(({ const Value t139011[] = {P15_60766, L5_60767, X_60768, made(SHAPE(1477), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139011, uint32_t(4)); })); Value x_60769 = element(t139012, 0.0); Value y_60770 = element(t139012, 1.0);
(void)({ const Value t139013[] = {P15_60766, ({ const Value t139014[] = {Value((num(x_60769) * 0.66)), Value(0.0), Value((num(x_60769) * 0.44)), y_60770}; call(G.between_937, undefined, t139014, uint32_t(4)); }), Value(0.0), y_60770, Value(0.07)}; call(G.raise_929, undefined, t139013, uint32_t(5)); });
(void)({ const Value t139015[] = {P15_60766, ({ const Value t139016[] = {Value((num(x_60769) * 0.66)), Value(0.0), Value((num(x_60769) * 0.44)), y_60770}; call(G.two3_935, undefined, t139016, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139015, uint32_t(3)); });
(void)({ const Value t139017[] = {P15_60766, Value((num(x_60769) * 0.34)), Value((num(L5_60767) * 0.38))}; call(G.jets_934, undefined, t139017, uint32_t(3)); });
return undefined;
}
// in 37615
Value w9376(const Call& c) { (void)c;     Value p_61666 = c[0]; 
return ({ const Value t142044 = Value((num(p_61666) * 58.2)); ({ const Value t142045[] = {Value(1.0)}; invoke(t142044, NM(437), SITE(85277), t142045, uint32_t(1)); }); });
}
// translate 38332
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61807 = c[0]; Value y_61808 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142240 = get(G.P_1053, NM(187), SITE(85439)); ({ const Value t142241[] = {self, x_61807, y_61808}; invoke(t142240, NM(516), SITE(85440), t142241, uint32_t(3)); }); });
return undefined;
}
// h4 38509
Value f9444(double e_61849, Value n3_61839, Value kind3_61836) { Globals& G = *now_; 
return ({ const Value t142297[] = {Value((1462.0 + e_61849)), n3_61839, lengthOf(kind3_61836, SITE(85497))}; call(G.hash_268, undefined, t142297, uint32_t(3)); });
}
// dykewalk 41076
Value w9636(const Call& c) { (void)c;     Value K2_62891 = c[0]; Value q2_62892 = c[1]; Value T6_62893 = c[2]; 
if ((less(get(get(K2_62891, NM(207), SITE(87003)), NM(630), SITE(87004)), Value((-4.0)), 1) && less(get(get(K2_62891, NM(501), SITE(87005)), NM(489), SITE(87006)), Value(0.4), 0))) {
(void)({ const Value t144341 = K2_62891; ({ const Value t144342[] = {q2_62892, Value(90.0), Value(1.3), ({ const Value t144343 = K2_62891; ({ const Value t144344[] = {get(q2_62892, NM(495), SITE(87007))}; invoke(t144343, NM(631), SITE(87008), t144344, uint32_t(1)); }); }), (less(({ const Value t144345 = T6_62893; ({ const Value t144346[] = {Value(2.0)}; invoke(t144345, NM(61), SITE(87009), t144346, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t144349 = T6_62893; ({ const Value t144350[] = {Value(3.0)}; invoke(t144349, NM(61), SITE(87012), t144350, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t144347 = K2_62891; ({ const Value t144348[] = {add(get(q2_62892, NM(495), SITE(87010)), Value(5.0))}; invoke(t144347, NM(631), SITE(87011), t144348, uint32_t(1)); }); }) : null)}; invoke(t144341, NM(1598), SITE(87013), t144342, uint32_t(6)); }); });
}
return undefined;
}
// function 41636
Value w9689(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_63141 = c.fn->held_()[0];  Value K2_63142 = c[0]; Value n3_63143 = c[1]; Value z_63144 = c[2]; Value i0_63145 = c[3]; Value N8_63146 = c[4]; Value x02_63147 = c[5]; Value dx_63148 = c[6]; Value SP_63149 = c[7]; Value Y_63150 = c[8]; 
(void)({ const Value t145015[] = {K2_63142, n3_63143, z_63144, i0_63145, N8_63146, x02_63147, dx_63148, SP_63149, Y_63150}; call(first4_63141, undefined, t145015, uint32_t(9)); });
Value A3_63151 = ({ Value t145016 = get(K2_63142, NM(646), SITE(87369)); element(t145016, get(K2_63142, NM(647), SITE(87370))); }); Value B14_63152 = ({ Value t145017 = get(K2_63142, NM(646), SITE(87371)); element(t145017, get(K2_63142, NM(649), SITE(87372))); });
if (!truthy(({ const Value t145020 = ({ const Value t145019 = ({ const Value t145018 = get(A3_63151, NM(2915), SITE(87373)); truthy(t145018) ? t145018 : get(B14_63152, NM(2915), SITE(87374)); }); truthy(t145019) ? t145019 : get(A3_63151, NM(2916), SITE(87375)); }); truthy(t145020) ? t145020 : get(B14_63152, NM(2916), SITE(87376)); }))) {
return undefined;
}
Value q2_63153 = Value(function(w9690, "q2", 1, {}, 2));
if (truthy(({ const Value t145021 = get(A3_63151, NM(2916), SITE(87377)); truthy(t145021) ? t145021 : get(B14_63152, NM(2916), SITE(87378)); }))) {
{
if ((equal(z_63144, Value(480.0)) || equal(z_63144, Value(260.0)))) {
(void)f512(K2_63142, made(SHAPE(1527), {Value((equal(z_63144, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9691, "sure", 1, {K2_63142, z_63144}, 2)), add(Value(90.0), z_63144), Value(112.0), Value(true), Value(function(w9692, "has", 1, {}, 2)), G.blocks_1251}));
}
if ((!truthy(get(A3_63151, NM(2915), SITE(87379))) && !truthy(get(B14_63152, NM(2915), SITE(87380))))) {
return undefined;
}
}
}
if ((equal(z_63144, Value(900.0)) || equal(z_63144, Value(480.0)))) {
(void)f512(K2_63142, made(SHAPE(1527), {Value((equal(z_63144, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9693, "sure", 1, {K2_63142, z_63144}, 2)), add(Value(90.0), z_63144), Value(112.0), Value(true), q2_63153, G.blocks_1251}));
}
if (equal(z_63144, Value(150.0))) {
(void)f512(K2_63142, made(SHAPE(512), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_63153, G.oldfront_1250}));
}
if (equal(z_63144, Value(53.0))) {
(void)f512(K2_63142, made(SHAPE(1528), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_63153, G.promenade_1252}));
}
return undefined;
}
// below2 42291
Value w9786(const Call& c) { (void)c;     Value K2_63567 = c[0]; Value P15_63568 = c[1]; Value q2_63569 = c[2]; 
return ({ const Value t146063 = K2_63567; ({ const Value t146064[] = {({ const Value t146065 = K2_63567; ({ const Value t146066[] = {({ const Value t146067[] = {({ const Value t146068 = q2_63569; ({ const Value t146069[] = {Value(function(w9787, "", 1, {}, 2))}; invoke(t146068, NM(16), SITE(88082), t146069, uint32_t(1)); }); })}; call(P15_63568, undefined, t146067, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63567, NM(207), SITE(88083)), NM(65), SITE(88084)))))}; invoke(t146065, NM(556), SITE(88085), t146066, uint32_t(3)); }); })}; invoke(t146063, NM(555), SITE(88086), t146064, uint32_t(1)); }); });
}
// snowman 43861
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64347 = c[0]; Value q2_64348 = c[1]; Value T6_64349 = c[2]; 
const Value t148290 = K2_64347; needObject(t148290); Value c2_64350 = get(t148290, NM(186), SITE(89577)); Value css12_64351 = get(t148290, NM(555), SITE(89578)); Value L5_64352 = get(t148290, NM(207), SITE(89579)); const Value t148291 = T6_64349; needObject(t148291); Value x_64353 = get(t148291, NM(7), SITE(89580)); Value y_64354 = get(t148291, NM(8), SITE(89581)); Value m3_64355 = get(t148291, NM(302), SITE(89582));
(void)({ const Value t148292 = T6_64349; ({ const Value t148293[] = {x_64353, y_64354, Value(0.7)}; invoke(t148292, NM(239), SITE(89583), t148293, uint32_t(3)); }); });
(void)({ const Value t148297 = ({ const Value t148294[] = {({ const Value t148295 = K2_64347; ({ const Value t148296[] = {get(L5_64352, NM(104), SITE(89584)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64352, NM(576), SITE(89585))))))}; invoke(t148295, NM(556), SITE(89586), t148296, uint32_t(3)); }); })}; call(css12_64351, undefined, t148294, uint32_t(1)); }); set(c2_64350, NM(27), t148297, SITE(89587)); t148297; });
(void)({ const Value t148298 = get(T6_64349, NM(190), SITE(89588)); set(c2_64350, NM(289), t148298, SITE(89589)); t148298; });
(void)({ const double t148299 = 0.9; set(c2_64350, NM(290), Value(t148299), SITE(89590)); t148299; });
for (Walk t148300(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t148300.next();) { const Value t148301 = listOf(t148300.now()); Value b_64356 = element(t148301, 0.0); Value r4_64357 = element(t148301, 1.0);
{
(void)({ const Value t148302 = c2_64350; invoke(t148302, NM(119), SITE(89591), nullptr, uint32_t(0)); });
(void)({ const Value t148303 = c2_64350; ({ const Value t148304[] = {x_64353, Value((num(y_64354) - (num(b_64356) * num(m3_64355)))), Value((num(r4_64357) * num(m3_64355))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148303, NM(275), SITE(89592), t148304, uint32_t(5)); }); });
(void)({ const Value t148305 = c2_64350; invoke(t148305, NM(204), SITE(89593), nullptr, uint32_t(0)); });
(void)({ const Value t148306 = c2_64350; invoke(t148306, NM(291), SITE(89594), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148309 = ({ const Value t148307 = T6_64349; ({ const Value t148308[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t148307, NM(204), SITE(89595), t148308, uint32_t(1)); }); }); set(c2_64350, NM(27), t148309, SITE(89596)); t148309; });
(void)({ const Value t148310 = c2_64350; invoke(t148310, NM(119), SITE(89597), nullptr, uint32_t(0)); });
(void)({ const Value t148311 = c2_64350; ({ const Value t148312[] = {x_64353, Value((num(y_64354) - (1.86 * num(m3_64355))))}; invoke(t148311, NM(326), SITE(89598), t148312, uint32_t(2)); }); });
(void)({ const Value t148313 = c2_64350; ({ const Value t148314[] = {add(x_64353, Value((0.38 * num(m3_64355)))), Value((num(y_64354) - (1.8 * num(m3_64355))))}; invoke(t148313, NM(276), SITE(89599), t148314, uint32_t(2)); }); });
(void)({ const Value t148315 = c2_64350; ({ const Value t148316[] = {x_64353, Value((num(y_64354) - (1.77 * num(m3_64355))))}; invoke(t148315, NM(276), SITE(89600), t148316, uint32_t(2)); }); });
(void)({ const Value t148317 = c2_64350; invoke(t148317, NM(204), SITE(89601), nullptr, uint32_t(0)); });
(void)({ const Value t148318 = TX(719); set(c2_64350, NM(27), t148318, SITE(89602)); t148318; });
(void)({ const Value t148319 = c2_64350; ({ const Value t148320[] = {Value((num(x_64353) - (0.28 * num(m3_64355)))), Value((num(y_64354) - (2.14 * num(m3_64355)))), Value((0.56 * num(m3_64355))), Value((0.08 * num(m3_64355)))}; invoke(t148319, NM(46), SITE(89603), t148320, uint32_t(4)); }); });
(void)({ const Value t148321 = c2_64350; ({ const Value t148322[] = {Value((num(x_64353) - (0.2 * num(m3_64355)))), Value((num(y_64354) - (2.5 * num(m3_64355)))), Value((0.4 * num(m3_64355))), Value((0.38 * num(m3_64355)))}; invoke(t148321, NM(46), SITE(89604), t148322, uint32_t(4)); }); });
for (Walk t148323(listed({Value(1.15), Value(1.38)})); t148323.next();) { Value b_64358 = t148323.now();
(void)({ const Value t148324 = c2_64350; ({ const Value t148325[] = {add(x_64353, Value((0.02 * num(m3_64355)))), Value((num(y_64354) - (num(b_64358) * num(m3_64355)))), Value(1.5), Value(1.5)}; invoke(t148324, NM(46), SITE(89605), t148325, uint32_t(4)); }); });
}
if (less(get(get(K2_64347, NM(207), SITE(89606)), NM(630), SITE(89607)), Value((-2.0)), 1)) {
{
(void)({ const Value t148326 = K2_64347; ({ const Value t148327[] = {add(get(q2_64348, NM(103), SITE(89608)), Value(1.6)), get(q2_64348, NM(493), SITE(89609)), ({ const Value t148328[] = {K2_64347, get(q2_64348, NM(495), SITE(89610)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.kid_1356, undefined, t148328, uint32_t(3)); })}; invoke(t148326, NM(505), SITE(89611), t148327, uint32_t(3)); }); });
(void)({ const Value t148329 = K2_64347; ({ const Value t148330[] = {Value((num(get(q2_64348, NM(103), SITE(89612))) - 1.5)), get(q2_64348, NM(493), SITE(89613)), ({ const Value t148331[] = {K2_64347, add(get(q2_64348, NM(495), SITE(89614)), Value(1.0)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.kid_1356, undefined, t148331, uint32_t(3)); })}; invoke(t148329, NM(505), SITE(89615), t148330, uint32_t(3)); }); });
}
}
return undefined;
}
// skiers 44059
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64441 = c[0]; Value q2_64442 = c[1]; Value T6_64443 = c[2]; 
{ double j_64444 = 0.0;
for (; (j_64444 < 3.0); (j_64444 = (j_64444 + 1.0))) {
{
Value a2_64445 = ({ const Value t148667[] = {K2_64441, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148668 = T6_64443; ({ const Value t148669[] = {Value(1.0)}; invoke(t148668, NM(61), SITE(89865), t148669, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148667, uint32_t(5)); });
(void)({ const Value t148670 = K2_64441; ({ const Value t148671[] = {Value(({ Value t148674 = ({ Value t148672 = get(q2_64442, NM(103), SITE(89866)); add(t148672, get(a2_64445, NM(7), SITE(89867))); }); (num(t148674) - (({ Value t148673 = get(a2_64445, NM(370), SITE(89868)); (num(t148673) * j_64444); }) * 1.5)); })), get(q2_64442, NM(493), SITE(89869)), ({ Obj* t148675 = object(7); copyInto(t148675, ({ const Value t148676 = K2_64441; ({ const Value t148677[] = {({ Value t148678 = get(q2_64442, NM(495), SITE(89870)); add(t148678, Value(j_64444)); })}; invoke(t148676, NM(631), SITE(89871), t148677, uint32_t(1)); }); })); t148675->put(NM(496), Value(({ double t148679 = ((num(get(a2_64445, NM(474), SITE(89872))) / 0.72) * M_PI); (t148679 + j_64444); }))); t148675->put(NM(84), TX(1078)); t148675->put(NM(297), Value(3.0)); t148675->put(NM(469), ({ Value t148680 = G.HATS_1355; element(t148680, j_64444); })); t148675->put(NM(370), get(a2_64445, NM(370), SITE(89873))); t148675->put(NM(152), Value(((j_64444 == 2.0) ? 0.7 : 1.0))); Value{t148675}; })}; invoke(t148670, NM(505), SITE(89874), t148671, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 46279
Value w10094(const Call& c) { (void)c;   const Value c2_65682 = c.fn->held_()[0];  const Value t152270 = listOf(c[0]); Value x_65687 = element(t152270, 0.0); Value y_65688 = element(t152270, 1.0); Value e_65689 = c[1]; 
return ({ const Value t152271 = c2_65682; const Value t152272 = element(t152271, (truthy(e_65689) ? TX(257) : TX(258))); ({ const Value t152273[] = {x_65687, y_65688}; call(t152272, t152271, t152273, uint32_t(2)); }); });
}
// species 47033
Value w10143(const Call& c) { (void)c;     Value r4_65844 = c[0]; 
return (less(r4_65844, Value(0.62), 0) ? listed({TX(537), Value(11.0), Value(21.0)}) : (less(r4_65844, Value(0.82), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : (less(r4_65844, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// function 49759
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value J4_66538 = c[0]; 
return made(SHAPE(1604), {J4_66538, ({ const Value t154136[] = {J4_66538, made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t154136, uint32_t(2)); })});
}
// solve 51876
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67181 = c[0]; Value dt_67182 = c[1]; Value st6_67183 = c[2]; Value s2_67184 = c[3]; Value v_67185 = c[4]; 
Value T6_67186 = get(self, NM(790), SITE(94861)); Value l_67187 = get(T6_67186, NM(117), SITE(94862)); bool me_67188 = equal(M7_67181, T6_67186); Value dir_67189 = get(M7_67181, NM(370), SITE(94863)); Value sm_67190 = get(M7_67181, NM(103), SITE(94864)); double vm_67191 = Jmax(0.0, num(get(M7_67181, NM(296), SITE(94865)))); Value all6_67192 = (me_67188 ? l_67187 : ({ Arr* t155789 = array(2); spread(t155789, l_67187); t155789->push(T6_67186); Value{t155789}; }));
Value E2_67193 = null; double tm_67194 = 99.0;
Value foes_67195 = Value(array());
for (Walk t155790(all6_67192); t155790.next();) { Value o_67205 = t155790.now();
{
if (truthy(({ const Value t155794 = ({ const bool t155791 = (equal(o_67205, M7_67181) || equal(get(o_67205, NM(370), SITE(94866)), dir_67189)); t155791 ? Value(t155791) : get(o_67205, NM(780), SITE(94867)); }); truthy(t155794) ? t155794 : ({ const bool t155793 = equal(o_67205, T6_67186); !t155793 ? Value(t155793) : ({ const Value t155792 = get(st6_67183, NM(442), SITE(94868)); truthy(t155792) ? t155792 : Value((less(get(T6_67186, NM(143), SITE(94869)), Value((-0.9)), 0) && less(v_67185, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t155795 = self; ({ const Value t155796[] = {o_67205}; invoke(t155795, NM(776), SITE(94870), t155796, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67205, NM(296), SITE(94871)), Value(1.0), 1))) {
continue;
}
double d_67206 = ({ double t155798 = ((num(get(o_67205, NM(103), SITE(94872))) - num(sm_67190)) * num(dir_67189)); (t155798 - (num(({ Value t155797 = get(o_67205, NM(85), SITE(94873)); add(t155797, get(M7_67181, NM(85), SITE(94874))); })) / 2.0)); });
if ((d_67206 < ((-num(({ Value t155799 = get(o_67205, NM(85), SITE(94875)); add(t155799, get(M7_67181, NM(85), SITE(94876))); }))) - 1.0))) {
continue;
}
double t_67207 = (d_67206 / Jmax(2.0, (vm_67191 + Jmax(0.0, num(get(o_67205, NM(296), SITE(94877)))))));
(void)({ const Value t155800 = foes_67195; ({ const Value t155801[] = {listed({o_67205, Value(t_67207)})}; invoke(t155800, NM(2), SITE(94878), t155801, uint32_t(1)); }); });
if ((t_67207 < tm_67194)) {
{
(void)(tm_67194 = t_67207);
(void)(E2_67193 = o_67205);
}
}
}
}
if ((!truthy(E2_67193) || (tm_67194 > 3.6))) {
return undefined;
}

Value by3_67197 = null; Value soon2_67198 = null; Value ahead3_67199 = null;
double ma_67200 = Jmax(0.0, tm_67194);
for (Walk t155802(all6_67192); t155802.next();) { Value o_67209 = t155802.now();
{
if (truthy(({ const Value t155807 = ({ const Value t155804 = ({ const bool t155803 = (equal(o_67209, M7_67181) || !equal(get(o_67209, NM(370), SITE(94879)), dir_67189)); t155803 ? Value(t155803) : get(o_67209, NM(780), SITE(94880)); }); truthy(t155804) ? t155804 : Value(((equal(o_67209, T6_67186) && less(get(T6_67186, NM(143), SITE(94881)), Value((-0.9)), 0)) && less(v_67185, Value(2.0), 0))); }); truthy(t155807) ? t155807 : Value(less(({ const Value t155805 = self; ({ const Value t155806[] = {o_67209}; invoke(t155805, NM(776), SITE(94882), t155806, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67210 = ((num(get(o_67209, NM(103), SITE(94883))) - num(sm_67190)) * num(dir_67189)); double rel_67211 = (Jmax(0.0, num(get(o_67209, NM(296), SITE(94884)))) - vm_67191);
if ((std::fabs(d_67210) < (f10463(o_67209, M7_67181) + 1.2))) {
(void)(by3_67197 = o_67209);
} else {
if (((d_67210 > 0.0) && (!truthy(ahead3_67199) || (d_67210 < ((num(get(ahead3_67199, NM(103), SITE(94885))) - num(sm_67190)) * num(dir_67189)))))) {
(void)(ahead3_67199 = o_67209);
}
}
if (((std::fabs((d_67210 + (rel_67211 * ma_67200))) < (f10463(o_67209, M7_67181) + 2.4)) || ((d_67210 > 0.0) && ((d_67210 + (rel_67211 * ma_67200)) < f10463(o_67209, M7_67181))))) {
(void)(soon2_67198 = o_67209);
}
}
}
if (!equal(E2_67193, T6_67186)) {
{
Value f3_67212 = (me_67188 ? ({ const Value t155808 = T6_67186; ({ const Value t155809[] = {E2_67193, Value(tm_67194)}; invoke(t155808, NM(2998), SITE(94886), t155809, uint32_t(2)); }); }) : Value((tm_67194 < 2.4)));
(void)({ Value t155813 = E2_67193; ({ const double t155812 = ({ Value t155811 = ({ const Value t155810 = get(E2_67193, NM(66), SITE(94887)); truthy(t155810) ? t155810 : Value(0.0); }); Jmax(num(t155811), (truthy(f3_67212) ? 0.12 : 0.0)); }); set(t155813, NM(66), Value(t155812), SITE(94888)); t155812; }); });
if (truthy(({ const bool t155814 = me_67188; !t155814 ? Value(t155814) : f3_67212; }))) {
(void)({ const bool t155815 = true; set(E2_67193, NM(1521), Value(t155815), SITE(94889)); t155815; });
}
}
}
bool clear2_67201 = (!truthy(by3_67197) && !truthy(soon2_67198)); Value B14_67202 = ({ const Value t155816 = by3_67197; truthy(t155816) ? t155816 : soon2_67198; }); double tail4_67203 = (truthy(B14_67202) ? ({ double t155818 = ({ double t155817 = (f10463(B14_67202, M7_67181) + 1.6); (t155817 + ((num(get(B14_67202, NM(103), SITE(94890))) - num(sm_67190)) * num(dir_67189))); }); (t155818 / Jmax(0.5, (vm_67191 - Jmax(0.0, num(get(B14_67202, NM(296), SITE(94891))))))); }) : 0.0);
if (clear2_67201) {
{
if (((tm_67194 < 3.4) || (me_67188 && less(get(T6_67186, NM(792), SITE(94892)), Value(0.3), 0)))) {
{
if (({ double t155821 = tm_67194; (t155821 < (me_67188 ? 2.6 : Jmax(2.6, num(add(({ const Value t155819 = self; ({ const Value t155820[] = {M7_67181, Value(0.0)}; invoke(t155819, NM(2743), SITE(94893), t155820, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t155822 = self; ({ const Value t155823[] = {M7_67181, Value(tm_67194)}; invoke(t155822, NM(158), SITE(94894), t155823, uint32_t(2)); }); });
}
}
}
if ((tm_67194 < (me_67188 ? 1.3 : 1.9))) {
(void)({ const Value t155824 = self; ({ const Value t155825[] = {E2_67193, Value(tm_67194)}; invoke(t155824, NM(162), SITE(94895), t155825, uint32_t(2)); }); });
}
(void)({ const Value t155826 = self; ({ const Value t155827[] = {M7_67181, E2_67193, Value(tm_67194), st6_67183}; invoke(t155826, NM(1012), SITE(94896), t155827, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t155828 = self; ({ const Value t155829[] = {M7_67181, E2_67193, Value(tm_67194), st6_67183}; invoke(t155828, NM(1012), SITE(94897), t155829, uint32_t(4)); }); });
if (truthy(({ const Value t155830 = B14_67202; !truthy(t155830) ? t155830 : Value(((tail4_67203 + 0.55) < tm_67194)); }))) {
return undefined;
}
if (truthy(({ const Value t155836 = ({ const Value t155832 = ({ const Value t155831 = B14_67202; !truthy(t155831) ? t155831 : Value(!equal(B14_67202, T6_67186)); }); !truthy(t155832) ? t155832 : Value(equal(get(B14_67202, NM(370), SITE(94898)), dir_67189)); }); !truthy(t155836) ? t155836 : Value(({ double t155835 = tm_67194; less(Value(t155835), add(({ const Value t155833 = self; ({ const Value t155834[] = {B14_67202, Value(G.OUT_1679)}; invoke(t155833, NM(2743), SITE(94899), t155834, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t155837 = self; ({ const Value t155838[] = {B14_67202, Value(G.OUT_1679), Value(0.3), Value(true)}; invoke(t155837, NM(2207), SITE(94900), t155838, uint32_t(4)); }); });
}
if ((tm_67194 > 1.75)) {
return undefined;
}
Value q2_67204 = get(self, NM(1849), SITE(94901));
if (((!truthy(q2_67204) || !equal(get(q2_67204, NM(1416), SITE(94902)), M7_67181)) || ({ Value t155839 = get(q2_67204, NM(704), SITE(94903)); !equal(t155839, E2_67193); }))) {
{
if (((me_67188 || equal(E2_67193, T6_67186)) || equal(B14_67202, T6_67186))) {
({ const Value t155840 = get(self, NM(1972), SITE(94904)); const Value t155842 = get(t155840, NM(1849), SITE(94905)); const double t155843 = (num(t155842) + 1.0); set(t155840, NM(1849), Value(t155843), SITE(94906)); t155843; });
}
(void)(q2_67204 = ({ const Value t155846 = made(SHAPE(1632), {M7_67181, E2_67193, B14_67202, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t155844 = self; invoke(t155844, NM(1383), SITE(94907), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t155845 = self; invoke(t155845, NM(1383), SITE(94908), nullptr, uint32_t(0)); })))))}); set(self, NM(1849), t155846, SITE(94909)); t155846; }));
}
} else {
(void)({ Value t155848 = q2_67204; ({ const double t155847 = Jmax(num(get(q2_67204, NM(174), SITE(94910))), 0.6); set(t155848, NM(174), Value(t155847), SITE(94911)); t155847; }); });
}
(void)({ const Value t155849 = self; ({ const Value t155850[] = {M7_67181, Value(G.LEFT_1678), Value(0.3), Value(true)}; invoke(t155849, NM(2207), SITE(94912), t155850, uint32_t(4)); }); });
(void)({ const Value t155851 = self; ({ const Value t155852[] = {B14_67202, Value(G.OUT_1679), get(q2_67204, NM(129), SITE(94913)), Value(true)}; invoke(t155851, NM(2207), SITE(94914), t155852, uint32_t(4)); }); });
for (Walk t155853(foes_67195); t155853.next();) { const Value t155854 = listOf(t155853.now()); Value o_67213 = element(t155854, 0.0); Value t_67214 = element(t155854, 1.0);
if (less(t_67214, Value(Jmax(1.75, num((equal(o_67213, T6_67186) ? Value(0.0) : add(({ const Value t155855 = self; ({ const Value t155856[] = {o_67213, Value(G.OUT_1679)}; invoke(t155855, NM(2743), SITE(94915), t155856, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t155857 = self; ({ const Value t155858[] = {o_67213, Value(G.OUT_1679), get(q2_67204, NM(549), SITE(94916)), Value(true)}; invoke(t155857, NM(2207), SITE(94917), t155858, uint32_t(4)); }); });
}
}
if ((!equal(B14_67202, T6_67186) && less(get(B14_67202, NM(296), SITE(94918)), Value((vm_67191 - 4.0)), 1))) {
(void)({ const double t155860 = Jmax(num(({ const Value t155859 = get(B14_67202, NM(2138), SITE(94919)); truthy(t155859) ? t155859 : Value(0.0); })), 0.2); set(B14_67202, NM(2138), Value(t155860), SITE(94920)); t155860; });
}
if (!equal(E2_67193, T6_67186)) {
(void)({ Value t155863 = E2_67193; ({ const double t155862 = Jmax(num(({ const Value t155861 = get(E2_67193, NM(2138), SITE(94921)); truthy(t155861) ? t155861 : Value(0.0); })), 0.4); set(t155863, NM(2138), Value(t155862), SITE(94922)); t155862; }); });
}
return undefined;
}
// function 52568
Value w10520(const Call& c) { (void)c;   const Value o_67510 = c.fn->held_()[0]; const Value back6_67514 = c.fn->held_()[1];  Value e_67515 = c[0]; 
double d_67516 = ({ double t156568 = ({ Value t156566 = get(e_67515, NM(103), SITE(95647)); (num(t156566) - num(get(o_67510, NM(103), SITE(95648)))); }); (t156568 - (num(({ Value t156567 = get(e_67515, NM(85), SITE(95649)); add(t156567, get(o_67510, NM(85), SITE(95650))); })) / 2.0)); });
return Value((((less(get(e_67515, NM(370), SITE(95651)), Value(0.0), 0) && !truthy(get(e_67515, NM(780), SITE(95652)))) && (d_67516 > ({ double t156569 = (-num(get(o_67510, NM(85), SITE(95653)))); (t156569 - num(get(e_67515, NM(85), SITE(95654)))); }))) && (d_67516 < (num(({ Value t156570 = get(o_67510, NM(296), SITE(95655)); add(t156570, Value(Jmax(num(get(e_67515, NM(296), SITE(95656))), 9.0))); })) * num(back6_67514)))));
}
// function 52675
Value w10537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_67597 = c[0]; 
return ({ const Value t156747 = self; ({ const Value t156748[] = {o_67597}; invoke(t156747, NM(417), SITE(95800), t156748, uint32_t(1)); }); });
}
// fits 54363
Value w10668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68373 = c[0]; 
for (Walk t159135(get(self, NM(117), SITE(98254))); t159135.next();) { Value q2_68374 = t159135.now();
if ((((({ Value t159136 = get(q2_68374, NM(370), SITE(98255)); equal(t159136, get(o_68373, NM(370), SITE(98256))); }) && !truthy(get(q2_68374, NM(780), SITE(98257)))) && ((std::fabs(({ Value t159137 = get(q2_68374, NM(81), SITE(98258)); (num(t159137) - num(get(o_68373, NM(81), SITE(98259)))); })) < 0.7) || (std::fabs(({ Value t159139 = ({ const Value t159138 = get(q2_68374, NM(428), SITE(98260)); !t159138.none() ? t159138 : get(q2_68374, NM(81), SITE(98261)); }); (num(t159139) - num(get(o_68373, NM(81), SITE(98262)))); })) < 0.3))) && !truthy(({ const Value t159141 = get(q2_68374, NM(510), SITE(98263)); !truthy(t159141) ? t159141 : Value(({ Value t159140 = get(q2_68374, NM(510), SITE(98264)); equal(t159140, get(o_68373, NM(510), SITE(98265))); })); })))) {
{
double d_68375 = ({ double t159143 = ({ Value t159142 = get(q2_68374, NM(103), SITE(98266)); (num(t159142) - num(get(o_68373, NM(103), SITE(98267)))); }); (t159143 * num(get(o_68373, NM(370), SITE(98268)))); }); double g_68376 = (std::fabs(d_68375) - (num(({ Value t159144 = get(q2_68374, NM(85), SITE(98269)); add(t159144, get(o_68373, NM(85), SITE(98270))); })) / 2.0)); double dv3_68377 = ((d_68375 > 0.0) ? ({ Value t159145 = get(o_68373, NM(296), SITE(98271)); (num(t159145) - num(get(q2_68374, NM(296), SITE(98272)))); }) : ({ Value t159146 = get(q2_68374, NM(296), SITE(98273)); (num(t159146) - num(get(o_68373, NM(296), SITE(98274)))); }));
if ((g_68376 < ((9.0 + (0.5 * ({ Value t159147 = get(o_68373, NM(296), SITE(98275)); Jmin(num(t159147), num(get(q2_68374, NM(296), SITE(98276)))); }))) + ((dv3_68377 > 0.0) ? ((dv3_68377 * dv3_68377) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// skids 56363
Value w10823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69255 = c[0]; Value S03_69256 = c[1]; Value K2_69257 = c[2]; Value throwN_69258 = c[3]; Value on14_69259 = c[4]; Value line10_69260 = c[5]; Value someLane_69261 = c[6]; 
(void)({ const Value t161627[] = {get(K2_69257, NM(3107), SITE(100899)), Value(10.0), Value(function(w10824, "", 1, {S03_69256, someLane_69261, on14_69259, line10_69260, self}, 2))}; call(throwN_69258, undefined, t161627, uint32_t(3)); });
return undefined;
}
// function 56364
Value w10824(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69256 = c.fn->held_()[0]; const Value someLane_69261 = c.fn->held_()[1]; const Value on14_69259 = c.fn->held_()[2]; const Value line10_69260 = c.fn->held_()[3];  Value h4_69262 = c[0]; 
Value X_69263 = add(S03_69256, Value(({ Value t161629 = ({ const Value t161628[] = {Value(0.0)}; call(h4_69262, undefined, t161628, uint32_t(1)); }); (num(t161629) * G.CELL6_1813); }))); double l_69264 = (9.0 + (22.0 * num(({ const Value t161630[] = {Value(1.0)}; call(h4_69262, undefined, t161630, uint32_t(1)); })))); Value c2_69265 = ({ const Value t161631[] = {X_69263, ({ const Value t161632[] = {Value(2.0)}; call(h4_69262, undefined, t161632, uint32_t(1)); })}; call(someLane_69261, undefined, t161631, uint32_t(2)); }); double k_69266 = ((num(({ const Value t161633[] = {Value(3.0)}; call(h4_69262, undefined, t161633, uint32_t(1)); })) - 0.5) * 1.5); double b_69267 = (less(({ const Value t161634[] = {Value(4.0)}; call(h4_69262, undefined, t161634, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t161635[] = {X_69263, add(X_69263, Value(l_69264))}; call(on14_69259, undefined, t161635, uint32_t(2)); }))) {
return undefined;
}
for (Walk t161636(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161636.next();) { Value u_69268 = t161636.now();
{
Value p_69269 = Value(array()); double e_69270 = (less(u_69268, Value(0.0), 1) ? (l_69264 * b_69267) : l_69264);
{ double i_69271 = 0.0;
for (; (i_69271 <= 5.0); (i_69271 = (i_69271 + 1.0))) {
{
Value s2_69272 = add(X_69263, Value(((e_69270 * i_69271) / 5.0))); Value q2_69273 = ({ const Value t161638 = get(self, NM(4), SITE(100900)); ({ const Value t161639[] = {s2_69272}; invoke(t161638, NM(497), SITE(100901), t161639, uint32_t(1)); }); });
(void)({ const Value t161640 = p_69269; ({ const Value t161641[] = {listed({s2_69272, ({ const Value t161642[] = {({ Value t161643 = add(c2_69265, u_69268); add(t161643, Value((k_69266 * Jpow((((i_69271 / 5.0) * e_69270) / l_69264), 2.0)))); }), Value((({ Value t161645 = ({ const Value t161644[] = {q2_69273}; call(G.nearOf_298, undefined, t161644, uint32_t(1)); }); (num(t161645) - G.OURS_289); }) + 0.2)), Value((({ Value t161647 = ({ const Value t161646[] = {q2_69273}; call(G.farOf_299, undefined, t161646, uint32_t(1)); }); (num(t161647) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t161642, uint32_t(3)); })})}; invoke(t161640, NM(2), SITE(100902), t161641, uint32_t(1)); }); });
}
} }
(void)({ const Value t161648[] = {p_69269, Value(0.19), Value(0.7), made(SHAPE(1689), {Value(1.0)})}; call(line10_69260, undefined, t161648, uint32_t(4)); });
}
}
return undefined;
}
// mouth 56378
Value w10825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69274 = c[0]; Value S03_69275 = c[1]; Value line10_69276 = c[2]; Value area6_69277 = c[3]; 
Value w_69278 = get(self, NM(4), SITE(100903));
for (Walk t161649(get(N8_69274, NM(1150), SITE(100904))); t161649.next();) { Value i_69279 = t161649.now();
for (Walk t161650(listed({Value((-1.0)), Value(1.0)})); t161650.next();) { Value d_69280 = t161650.now();
{
Value e_69281 = ({ Value t161651 = get(i_69279, NM(103), SITE(100905)); add(t161651, Value((num(d_69280) * num(get(G.STOP_1480, NM(123), SITE(100906)))))); }); Value a2_69282 = ({ const Value t161652[] = {e_69281, Value((num(e_69281) - (num(d_69280) * 46.0)))}; call(G.min2_1822, undefined, t161652, uint32_t(2)); }); Value b_69283 = ({ const Value t161653[] = {e_69281, Value((num(e_69281) - (num(d_69280) * 46.0)))}; call(G.max2_1823, undefined, t161653, uint32_t(2)); });
if ((less(b_69283, S03_69275, 0) || less(a2_69282, add(S03_69275, Value(G.CELL6_1813)), 3))) {
continue;
}
Value p_69284 = Value(array());
{ Value X_69285 = ({ const Value t161655[] = {a2_69282, S03_69275}; call(G.max2_1823, undefined, t161655, uint32_t(2)); });
for (; ({ Value t161657 = X_69285; less(t161657, add(({ const Value t161656[] = {b_69283, add(S03_69275, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161656, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69285 = add(X_69285, Value(5.0)))) {
(void)({ const Value t161658 = p_69284; ({ const Value t161659[] = {listed({X_69285, Value((({ Value t161663 = ({ const Value t161660[] = {({ const Value t161661 = w_69278; ({ const Value t161662[] = {X_69285}; invoke(t161661, NM(497), SITE(100907), t161662, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161660, uint32_t(1)); }); (num(t161663) - G.OURS_289); }) + 0.1))})}; invoke(t161658, NM(2), SITE(100908), t161659, uint32_t(1)); }); });
} }
(void)({ const Value t161664[] = {p_69284, Value(0.07), Value(0.5)}; call(line10_69276, undefined, t161664, uint32_t(3)); });
for (Walk t161665(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161665.next();) { Value u_69286 = t161665.now();
for (Walk t161666(listed({Value(0.0), Value(0.55)})); t161666.next();) { Value v_69287 = t161666.now();
{
Value q2_69288 = Value(array());
{ Value X_69289 = ({ const Value t161668[] = {Value((num(a2_69282) - 24.0)), S03_69275}; call(G.max2_1823, undefined, t161668, uint32_t(2)); });
for (; ({ Value t161670 = X_69289; less(t161670, add(({ const Value t161669[] = {add(b_69283, Value(24.0)), add(S03_69275, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161669, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69289 = add(X_69289, Value(5.0)))) {
{
double o_69290 = (num(u_69286) - ({ Value t161674 = ({ const Value t161671[] = {Value(({ double t161673 = ({ Value t161672 = X_69289; (num(t161672) - ((num(v_69287) * 12.0) * num(d_69280))); }); (t161673 - num(get(i_69279, NM(103), SITE(100909)))); }))}; call(G.slip_1485, undefined, t161671, uint32_t(1)); }); (num(t161674) * num(get(G.STOP_1480, NM(442), SITE(100910)))); }));
if (((o_69290 > (({ Value t161678 = ({ const Value t161675[] = {({ const Value t161676 = w_69278; ({ const Value t161677[] = {X_69289}; invoke(t161676, NM(497), SITE(100911), t161677, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161675, uint32_t(1)); }); (num(t161678) - G.OURS_289); }) + 0.15)) && less(({ const Value t161679[] = {Value(({ double t161681 = ({ Value t161680 = X_69289; (num(t161680) - ((num(v_69287) * 12.0) * num(d_69280))); }); (t161681 - num(get(i_69279, NM(103), SITE(100912)))); }))}; call(G.slip_1485, undefined, t161679, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t161682 = q2_69288; ({ const Value t161683[] = {listed({X_69289, Value(o_69290)})}; invoke(t161682, NM(2), SITE(100913), t161683, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161684[] = {q2_69288, Value(0.34), Value(0.9), made(SHAPE(1690), {Value(1.0)})}; call(line10_69276, undefined, t161684, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 56411
Value w10830(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69310 = c.fn->held_()[0]; const Value l_69311 = c.fn->held_()[1];  Value i_69323 = c[0]; 
return Value((({ Value t161734 = add(X_69310, l_69311); less(t161734, Value((({ Value t161733 = get(i_69323, NM(103), SITE(100927)); (num(t161733) - num(get(G.STOP_1480, NM(123), SITE(100928)))); }) - 28.0)), 1); }) && less(X_69310, add(({ Value t161735 = get(i_69323, NM(103), SITE(100929)); add(t161735, get(G.STOP_1480, NM(123), SITE(100930))); }), Value(28.0)), 0)));
}
// offer 56763
Value w10985(const Call& c) { (void)c;     Value t_69610 = c[0]; 
return made(SHAPE(1734), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// smooth 57713
Value w10997(const Call& c) { (void)c;     Value l_69643 = c[0]; Value t162299 = c[1]; if (t162299.undef()) t162299 = Value(0.5); Value k_69644 = t162299; 
Value s2_69645 = glue({TX(89), element(element(l_69643, 0.0), 0.0), TX(67), element(element(l_69643, 0.0), 1.0)});
Value n3_69646 = lengthOf(l_69643, SITE(101057));
{ double i_69649 = 0.0;
for (; less(Value(i_69649), n3_69646, 0); (i_69649 = (i_69649 + 1.0))) {
{
Value p_69650 = element(l_69643, Jmod((num(add(Value(i_69649), n3_69646)) - 1.0), num(n3_69646))); Value a2_69651 = element(l_69643, i_69649); Value b_69652 = element(l_69643, Jmod((i_69649 + 1.0), num(n3_69646))); Value q2_69653 = element(l_69643, Jmod((i_69649 + 2.0), num(n3_69646))); double t_69654 = (num(k_69644) / 3.0);
(void)(s2_69645 = ({ Value t162309 = s2_69645; add(t162309, glue({TX(1387), Value(f10998(({ Value t162302 = element(a2_69651, 0.0); add(t162302, Value((({ Value t162301 = element(b_69652, 0.0); (num(t162301) - num(element(p_69650, 0.0))); }) * t_69654))); }))), TX(67), Value(f10998(({ Value t162304 = element(a2_69651, 1.0); add(t162304, Value((({ Value t162303 = element(b_69652, 1.0); (num(t162303) - num(element(p_69650, 1.0))); }) * t_69654))); }))), TX(67), Value(f10998(Value(({ Value t162306 = element(b_69652, 0.0); (num(t162306) - (({ Value t162305 = element(q2_69653, 0.0); (num(t162305) - num(element(a2_69651, 0.0))); }) * t_69654)); })))), TX(67), Value(f10998(Value(({ Value t162308 = element(b_69652, 1.0); (num(t162308) - (({ Value t162307 = element(q2_69653, 1.0); (num(t162307) - num(element(a2_69651, 1.0))); }) * t_69654)); })))), TX(67), Value(f10998(element(b_69652, 0.0))), TX(67), Value(f10998(element(b_69652, 1.0)))})); }));
}
} }
return add(s2_69645, TX(4007));
}
// far8 60872
Value w11066(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69957 = c.fn->held_()[0]; const Value X_69949 = c.fn->held_()[1]; const Value side8_69950 = c.fn->held_()[2];  Value z_69964 = c[0]; 
return Value((num(H7_69957) - num(({ const Value t162841 = self; ({ const Value t162842[] = {X_69949, z_69964, side8_69950}; invoke(t162841, NM(640), SITE(101373), t162842, uint32_t(3)); }); }))));
}
// track 60976
Value w11089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70061 = c[0]; Value z_70062 = c[1]; Value side8_70063 = c[2]; 
Value w_70064 = get(self, NM(4), SITE(101508)); Value q2_70065 = ({ const Value t163036 = w_70064; ({ const Value t163037[] = {X_70061}; invoke(t163036, NM(497), SITE(101509), t163037, uint32_t(1)); }); });
if (truthy(({ const Value t163043 = ({ const Value t163040 = ({ const Value t163038 = self; ({ const Value t163039[] = {X_70061, side8_70063, Value(16.0)}; invoke(t163038, NM(656), SITE(101510), t163039, uint32_t(3)); }); }); truthy(t163040) ? t163040 : Value(less(get(q2_70065, NM(763), SITE(101511)), Value(0.02), 1)); }); truthy(t163043) ? t163043 : ({ const Value t163041 = self; ({ const Value t163042[] = {X_70061, side8_70063}; invoke(t163041, NM(754), SITE(101512), t163042, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163044(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t163044.next();) { Value d_70068 = t163044.now();
if (truthy(({ const Value t163045 = self; ({ const Value t163046[] = {Value(std::floor(({ Value t163047 = add(X_70061, d_70068); (num(t163047) / G.STEP4_1972); }))), side8_70063}; invoke(t163045, NM(220), SITE(101513), t163046, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t163053 = less(side8_70063, Value(0.0), 0); !t163053 ? Value(t163053) : ({ Value t163049; t163049 = lengthOf(({ const Value t163050 = get(self, NM(104), SITE(101514)); const Value t163051 = get(t163050, NM(1472), SITE(101515)); if (t163051.none()) goto L163048; ({ const Value t163052[] = {Value((num(X_70061) - 20.0)), add(X_70061, Value(20.0))}; call(t163051, t163050, t163052, uint32_t(2)); }); }), SITE(101516)); L163048: t163049; }); }))) {
return Value(false);
}
Value was_70066 = ({ const Value t163054 = w_70064; ({ const Value t163055[] = {X_70061}; invoke(t163054, NM(42), SITE(101517), t163055, uint32_t(1)); }); }); double at19_70067 = 45.0;
if ((std::fabs(({ Value t163058 = ({ const Value t163056 = self; ({ const Value t163057[] = {X_70061, Value(53.0), side8_70063}; invoke(t163056, NM(640), SITE(101518), t163057, uint32_t(3)); }); }); (num(t163058) - num(was_70066)); })) > 1.6)) {
return Value(false);
}
{ double e_70069 = 53.0;
for (; less(Value(e_70069), z_70062, 2); (void)(e_70069 = (e_70069 + 5.0))) {
{
Value h4_70070 = ({ const Value t163060 = self; ({ const Value t163061[] = {X_70061, Value(e_70069), side8_70063}; invoke(t163060, NM(640), SITE(101519), t163061, uint32_t(3)); }); });
if (({ double t163063 = std::fabs((num(h4_70070) - num(was_70066))); (t163063 > ((0.24 * ({ double t163062 = e_70069; (t163062 - at19_70067); })) + 0.3)); })) {
return Value(false);
}
(void)(was_70066 = h4_70070);
(void)(at19_70067 = e_70069);
}
} }
return Value(true);
}
// function 60998
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70088 = c[0]; Value q2_70089 = c[1]; 
return add(a2_70088, ({ const Value t163111[] = {q2_70089}; call(G.much_1989, undefined, t163111, uint32_t(1)); }));
}
// step 61414
Value w11156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70272 = c[0]; 
Value D11_70273 = get(get(self, NM(124), SITE(101845)), NM(1074), SITE(101846)); Value near15_70274 = (truthy(get(get(self, NM(1083), SITE(101853)), NM(1126), SITE(101854))) ? ({ const Value t163496 = ({ const Value t163495 = get(self, NM(1083), SITE(101847)); invoke(t163495, NM(292), SITE(101848), nullptr, uint32_t(0)); }); ({ const Value t163497[] = {Value(function(w11157, "", 1, {}, 2))}; invoke(t163496, NM(73), SITE(101849), t163497, uint32_t(1)); }); }) : ({ const Value t163499 = ({ const Value t163498 = get(self, NM(1083), SITE(101850)); invoke(t163498, NM(292), SITE(101851), nullptr, uint32_t(0)); }); ({ const Value t163500[] = {Value(function(w11158, "", 1, {D11_70273}, 2))}; invoke(t163499, NM(73), SITE(101852), t163500, uint32_t(1)); }); }));
(void)({ const Value t163503 = ({ const Value t163501[] = {({ Value t163502 = get(self, NM(137), SITE(101855)); add(t163502, Value((truthy(near15_70274) ? (num(dt_70272) / 0.45) : ((-num(dt_70272)) / 0.7)))); })}; call(G.clamp6_2054, undefined, t163501, uint32_t(1)); }); set(self, NM(137), t163503, SITE(101856)); t163503; });
(void)({ const Value t163506 = ({ const Value t163504 = get(self, NM(806), SITE(101857)); ({ const Value t163505[] = {Value(function(w11159, "", 1, {}, 2))}; invoke(t163504, NM(70), SITE(101858), t163505, uint32_t(1)); }); }); set(self, NM(806), t163506, SITE(101859)); t163506; });
if (truthy(({ Value t163508; t163508 = ({ const Value t163509 = get(self, NM(3117), SITE(101860)); if (t163509.none()) goto L163507; get(t163509, NM(1135), SITE(101861)); }); L163507: t163508; }))) {
(void)({ const Value t163510 = null; set(self, NM(3117), t163510, SITE(101862)); t163510; });
}
(void)({ const Value t163513 = ({ const Value t163511 = get(self, NM(1165), SITE(101863)); ({ const Value t163512[] = {Value(function(w11160, "", 1, {}, 2))}; invoke(t163511, NM(16), SITE(101864), t163512, uint32_t(1)); }); }); set(self, NM(1165), t163513, SITE(101865)); t163513; });
(void)({ const Value t163516 = ({ const Value t163514[] = {Value(0.0), Value((num(({ const Value t163515 = get(self, NM(3118), SITE(101866)); truthy(t163515) ? t163515 : Value(0.0); })) - num(dt_70272)))}; call(G.max7_2048, undefined, t163514, uint32_t(2)); }); set(self, NM(3118), t163516, SITE(101867)); t163516; });
return undefined;
}
// keep 61536
static Sleeper g11175(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70324 = c[0]; Value k_70325 = c[1]; 
Value p_70326 = get(self, NM(124), SITE(102071));
{ for (; ; ) {
{
if (truthy(get(self, NM(3118), SITE(102072)))) {
{
(void)({ const double t163721 = (-num(get(p_70326, NM(103), SITE(102073)))); set(k_70325, NM(370), Value(t163721), SITE(102074)); t163721; });
(void)({ const Value t163723 = ({ const Value t163722 = TX(286); set(k_70325, NM(723), t163722, SITE(102075)); t163722; }); set(k_70325, NM(361), t163723, SITE(102076)); t163723; });
(void)(co_await Each{({ const Value t163724 = S44_70324; ({ const Value t163725[] = {Value(function(w11176, "", 0, {self}, 2)), Value(60.0)}; invoke(t163724, NM(1142), SITE(102077), t163725, uint32_t(2)); }); })});
(void)({ const double t163726 = 0.0; set(k_70325, NM(723), Value(t163726), SITE(102078)); t163726; });
(void)(co_await Each{({ const Value t163727 = k_70325; ({ const Value t163728[] = {TX(1382), Value(2.4)}; invoke(t163727, NM(1131), SITE(102079), t163728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163729 = k_70325; ({ const Value t163730[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t163729, NM(1131), SITE(102080), t163730, uint32_t(3)); }); })});
continue;
}
}
Value a2_70327 = element(get(self, NM(806), SITE(102081)), 0.0);
if (truthy(({ const Value t163736 = ({ const Value t163734 = ({ const Value t163731 = a2_70327; !truthy(t163731) ? t163731 : get(a2_70327, NM(664), SITE(102082)); }); !truthy(t163734) ? t163734 : Value(less(({ const Value t163732[] = {Value(({ Value t163733 = get(a2_70327, NM(7), SITE(102083)); (num(t163733) - num(get(p_70326, NM(1075), SITE(102084)))); }))}; call(G.abs6_2049, undefined, t163732, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t163736) ? t163736 : Value(({ Value t163735 = get(a2_70327, NM(496), SITE(102085)); equal(t163735, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t163737 = (-num(get(p_70326, NM(103), SITE(102086)))); set(k_70325, NM(370), Value(t163737), SITE(102087)); t163737; });
(void)(co_await Each{({ const Value t163738 = k_70325; ({ const Value t163739[] = {(truthy(get(self, NM(3117), SITE(102089))) ? ({ const Value t163740 = S44_70324; ({ const Value t163741[] = {TX(117), TX(497)}; invoke(t163740, NM(1128), SITE(102088), t163741, uint32_t(2)); }); }) : TX(499)), ({ const Value t163742 = S44_70324; ({ const Value t163743[] = {Value(0.8), Value(1.8)}; invoke(t163742, NM(126), SITE(102090), t163743, uint32_t(2)); }); })}; invoke(t163738, NM(1131), SITE(102091), t163739, uint32_t(2)); }); })});
if (truthy(({ const bool t163746 = !truthy(get(self, NM(3117), SITE(102092))); !t163746 ? Value(t163746) : ({ const Value t163744 = S44_70324; ({ const Value t163745[] = {Value(0.5)}; invoke(t163744, NM(124), SITE(102093), t163745, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163747 = k_70325; ({ const Value t163748[] = {TX(1413), Value(1.0)}; invoke(t163747, NM(1131), SITE(102094), t163748, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70328 = Value(function(w11177, "busy3", 0, {self}, 2)); Value r4_70329 = ({ const Value t163749 = S44_70324; invoke(t163749, NM(61), SITE(102095), nullptr, uint32_t(0)); });
if (less(r4_70329, Value(0.22), 0)) {
{
(void)({ const Value t163750 = get(p_70326, NM(103), SITE(102096)); set(k_70325, NM(370), t163750, SITE(102097)); t163750; });
(void)(co_await Each{({ const Value t163751 = k_70325; ({ const Value t163752[] = {TX(925), ({ const Value t163753 = S44_70324; ({ const Value t163754[] = {Value(1.0), Value(3.0)}; invoke(t163753, NM(126), SITE(102098), t163754, uint32_t(2)); }); })}; invoke(t163751, NM(1131), SITE(102099), t163752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163755 = k_70325; ({ const Value t163756[] = {TX(117), ({ const Value t163757 = S44_70324; ({ const Value t163758[] = {Value(1.0), Value(4.0)}; invoke(t163757, NM(126), SITE(102100), t163758, uint32_t(2)); }); }), made(SHAPE(272), {get(p_70326, NM(103), SITE(102101))})}; invoke(t163755, NM(1131), SITE(102102), t163756, uint32_t(3)); }); })});
(void)({ const double t163759 = (-num(get(p_70326, NM(103), SITE(102103)))); set(k_70325, NM(370), Value(t163759), SITE(102104)); t163759; });
}
} else {
if (less(r4_70329, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t163760 = k_70325; ({ const Value t163761[] = {TX(1669), Value(3.4)}; invoke(t163760, NM(1131), SITE(102105), t163761, uint32_t(2)); }); })});
}
} else {
{
Value T6_70330 = ({ Value t163764 = get(S44_70324, NM(174), SITE(102106)); add(t163764, ({ const Value t163762 = S44_70324; ({ const Value t163763[] = {Value(3.0), Value(9.0)}; invoke(t163762, NM(126), SITE(102107), t163763, uint32_t(2)); }); })); }); Value o_70331 = ({ const Value t163765 = S44_70324; ({ const Value t163766[] = {TX(499), TX(1396), TX(498), TX(1138), TX(117), TX(499), TX(1209), TX(1381)}; invoke(t163765, NM(1128), SITE(102108), t163766, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t163767 = k_70325; ({ const Value t163768[] = {o_70331, Value(function(w11178, "", 0, {busy3_70328, S44_70324, T6_70330}, 2)), made(SHAPE(181), {(equal(o_70331, TX(498)) ? TX(498) : (equal(o_70331, TX(1381)) ? TX(1139) : (equal(o_70331, TX(1138)) ? TX(1227) : ({ 0.0; undefined; }))))})}; invoke(t163767, NM(1131), SITE(102109), t163768, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// store 61941
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70387 = c[0]; Value i_70388 = c[1]; Value B14_70389 = c[2]; Value T6_70390 = c[3]; 
Value P15_70391 = get(T6_70390, NM(876), SITE(102231)); Value wood5_70392 = (truthy(double(i32(num(get(i_70388, NM(492), SITE(102232)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70393 = (truthy(double(i32(num(get(i_70388, NM(492), SITE(102233)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70394 = ({ const Value t163953 = listed({TX(11886), TX(11887), TX(11888), TX(11889), TX(11890)}); ({ const Value t163954[] = {get(i_70388, NM(650), SITE(102234))}; invoke(t163953, NM(443), SITE(102235), t163954, uint32_t(1)); }); });
(void)({ const Value t163955 = B14_70389; ({ const Value t163956[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t163957[] = {wood5_70392}; call(P15_70391, undefined, t163957, uint32_t(1)); })}; invoke(t163955, NM(120), SITE(102236), t163956, uint32_t(5)); }); });
if (less(get(B14_70389, NM(302), SITE(102237)), Value(6.0), 1)) {
(void)({ const Value t163958 = B14_70389; ({ const Value t163959[] = {({ const Value t163960[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2067, undefined, t163960, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t163958, NM(210), SITE(102238), t163959, uint32_t(3)); }); });
}
(void)({ const Value t163961 = B14_70389; ({ const Value t163962[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t163963[] = {K2_70387, T6_70390, tin_70393}; call(G.top2_2069, undefined, t163963, uint32_t(3)); })}; invoke(t163961, NM(581), SITE(102239), t163962, uint32_t(2)); }); });
(void)({ const Value t163964 = B14_70389; ({ const Value t163965[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t163966[] = {(truthy(double(i32(num(get(i_70388, NM(492), SITE(102240)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70391, undefined, t163966, uint32_t(1)); }), Value(false)}; invoke(t163964, NM(581), SITE(102241), t163965, uint32_t(3)); }); });
(void)({ const Value t163967 = B14_70389; ({ const Value t163968[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t163969[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70391, undefined, t163969, uint32_t(1)); }), Value(false)}; invoke(t163967, NM(581), SITE(102242), t163968, uint32_t(3)); }); });
(void)({ const Value t163970 = T6_70390; ({ const Value t163971[] = {B14_70389}; invoke(t163970, NM(673), SITE(102243), t163971, uint32_t(1)); }); });
(void)({ const Value t163972 = B14_70389; ({ const Value t163973[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t163974[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70391, undefined, t163974, uint32_t(1)); })}; invoke(t163972, NM(581), SITE(102244), t163973, uint32_t(2)); }); });
if (less(get(B14_70389, NM(302), SITE(102245)), Value(6.0), 1)) {
(void)({ const Value t163975 = B14_70389; ({ const Value t163976[] = {({ const Value t163977[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2068, undefined, t163977, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t163975, NM(210), SITE(102246), t163976, uint32_t(3)); }); });
}
(void)({ const Value t163978 = B14_70389; ({ const Value t163979[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t163980[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70391, undefined, t163980, uint32_t(1)); })}; invoke(t163978, NM(581), SITE(102247), t163979, uint32_t(2)); }); });
(void)({ const Value t163981[] = {K2_70387, B14_70389, T6_70390, (truthy(post2_70394) ? TX(11891) : TX(11892)), Value((-1.0)), Value(4.05), Value((truthy(post2_70394) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2066, undefined, t163981, uint32_t(8)); });
(void)({ const Value t163982 = B14_70389; ({ const Value t163983[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t163982, NM(210), SITE(102248), t163983, uint32_t(4)); }); });
for (Walk t163984(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t163984.next();) { const Value t163985 = listOf(t163984.now()); Value x_70395 = element(t163985, 0.0); Value u_70396 = element(t163985, 1.0);
(void)({ const Value t163986 = B14_70389; ({ const Value t163987[] = {listed({listed({listed({x_70395, Value(0.0)}), listed({add(x_70395, u_70396), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70389, NM(302), SITE(102249)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t163986, NM(210), SITE(102250), t163987, uint32_t(4)); }); });
}
(void)({ const Value t163988 = B14_70389; ({ const Value t163989[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t163990[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70391, undefined, t163990, uint32_t(1)); })}; invoke(t163988, NM(120), SITE(102251), t163989, uint32_t(5)); }); });
for (Walk t163991(listed({listed({Value((-7.7)), Value(0.55)})})); t163991.next();) { const Value t163992 = listOf(t163991.now()); Value x_70397 = element(t163992, 0.0); Value r4_70398 = element(t163992, 1.0);
{
(void)({ const Value t163993 = B14_70389; ({ const Value t163994[] = {x_70397, r4_70398, r4_70398, ({ const Value t163995[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70391, undefined, t163995, uint32_t(1)); })}; invoke(t163993, NM(349), SITE(102252), t163994, uint32_t(4)); }); });
(void)({ const Value t163996 = B14_70389; ({ const Value t163997[] = {x_70397, r4_70398, Value((num(r4_70398) - 0.11)), ({ const Value t163998[] = {wood5_70392}; call(P15_70391, undefined, t163998, uint32_t(1)); })}; invoke(t163996, NM(349), SITE(102253), t163997, uint32_t(4)); }); });
(void)({ const Value t163999 = B14_70389; ({ const Value t164000[] = {({ const Value t164001 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164002[] = {Value(function(w11190, "", 1, {x_70397, r4_70398}, 2))}; invoke(t164001, NM(16), SITE(102254), t164002, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t163999, NM(210), SITE(102255), t164000, uint32_t(4)); }); });
}
}
(void)({ const Value t164003 = B14_70389; ({ const Value t164004[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164005[] = {G.CREAM4_2062}; call(P15_70391, undefined, t164005, uint32_t(1)); }), Value(false)}; invoke(t164003, NM(581), SITE(102256), t164004, uint32_t(3)); }); });
(void)({ const Value t164006 = B14_70389; ({ const Value t164007[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164006, NM(210), SITE(102257), t164007, uint32_t(4)); }); });
(void)({ const Value t164008 = B14_70389; ({ const Value t164009[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164010[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70391, undefined, t164010, uint32_t(1)); })}; invoke(t164008, NM(120), SITE(102258), t164009, uint32_t(5)); }); });
(void)({ const Value t164011 = B14_70389; ({ const Value t164012[] = {TX(11893), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164013 = K2_70387; ({ const Value t164014[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164013, NM(555), SITE(102259), t164014, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164011, NM(39), SITE(102260), t164012, uint32_t(7)); }); });
if (!truthy(get(T6_70390, NM(682), SITE(102261)))) {
{
Value W9_70400 = ({ const Value t164015[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70391, undefined, t164015, uint32_t(1)); });
(void)({ const Value t164016 = B14_70389; ({ const Value t164017[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70389, NM(302), SITE(102262)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164016, NM(210), SITE(102263), t164017, uint32_t(4)); }); });
(void)({ const Value t164018 = B14_70389; ({ const Value t164019[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70400}; invoke(t164018, NM(120), SITE(102264), t164019, uint32_t(5)); }); });
(void)({ const Value t164020 = B14_70389; ({ const Value t164021[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164020, NM(210), SITE(102265), t164021, uint32_t(4)); }); });
(void)({ const Value t164022 = B14_70389; ({ const Value t164023[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164024[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70391, undefined, t164024, uint32_t(1)); })}; invoke(t164022, NM(581), SITE(102266), t164023, uint32_t(2)); }); });
Value q2_70401 = ({ const Value t164025[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70391, undefined, t164025, uint32_t(1)); });
(void)({ const Value t164026 = B14_70389; ({ const Value t164027[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70401}; invoke(t164026, NM(581), SITE(102267), t164027, uint32_t(2)); }); });
(void)({ const Value t164028 = B14_70389; ({ const Value t164029[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164030[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70391, undefined, t164030, uint32_t(1)); })}; invoke(t164028, NM(581), SITE(102268), t164029, uint32_t(2)); }); });
for (Walk t164031(listed({Value((-14.6)), Value((-11.1))})); t164031.next();) { Value x_70402 = t164031.now();
(void)({ const Value t164032 = B14_70389; ({ const Value t164033[] = {x_70402, Value(0.34), Value(0.34), ({ const Value t164034[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70391, undefined, t164034, uint32_t(1)); })}; invoke(t164032, NM(349), SITE(102269), t164033, uint32_t(4)); }); });
}
(void)({ const Value t164035 = B14_70389; ({ const Value t164036[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164037[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70391, undefined, t164037, uint32_t(1)); }), Value(false)}; invoke(t164035, NM(120), SITE(102270), t164036, uint32_t(6)); }); });
if (equal(get(i_70388, NM(650), SITE(102271)), TX(11894))) {
(void)({ const Value t164038 = B14_70389; ({ const Value t164039[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70389, NM(302), SITE(102272)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164038, NM(210), SITE(102273), t164039, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164040 = B14_70389; ({ const Value t164041[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70389, NM(302), SITE(102274)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164040, NM(210), SITE(102275), t164041, uint32_t(4)); }); });
for (Walk t164042(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164042.next();) { const Value t164043 = listOf(t164042.now()); Value x_70403 = element(t164043, 0.0); Value y_70404 = element(t164043, 1.0);
{ double e_70405 = 0.0;
for (; (e_70405 < 7.0); (e_70405 = (e_70405 + 1.0))) {
{
double a2_70406 = ((-1.6) + (e_70405 * 0.53));
(void)({ const Value t164045 = B14_70389; ({ const Value t164046[] = {listed({listed({Value((num(x_70403) - 0.06)), y_70404}), listed({add(x_70403, Value((0.42 * std::sin(a2_70406)))), add(y_70404, Value((0.42 * std::cos(a2_70406))))}), listed({add(x_70403, Value(0.06)), y_70404})}), ({ const Value t164047[] = {(truthy(double(i32(e_70405) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70391, undefined, t164047, uint32_t(1)); }), Value(false)}; invoke(t164045, NM(581), SITE(102276), t164046, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 61959
Value w11190(const Call& c) { (void)c;   const Value x_70397 = c.fn->held_()[0]; const Value r4_70398 = c.fn->held_()[1];  Value a2_70399 = c[0]; 
return listed({listed({Value((num(x_70397) - (num(r4_70398) * std::cos(num(a2_70399))))), Value((num(r4_70398) - (num(r4_70398) * std::sin(num(a2_70399)))))}), listed({add(x_70397, Value((num(r4_70398) * std::cos(num(a2_70399))))), add(r4_70398, Value((num(r4_70398) * std::sin(num(a2_70399)))))})});
}
// function 62060
Value w11198(const Call& c) { (void)c;   const Value B14_70426 = c.fn->held_()[0]; const Value x_70448 = c.fn->held_()[1]; const double w_70442 = num(c.fn->held_()[2]); const Value P15_70428 = c.fn->held_()[3]; const double t_70443 = num(c.fn->held_()[4]); const Value n3_70450 = c.fn->held_()[5];  Value c2_70459 = c[0]; Value e_70460 = c[1]; 
return ({ double t164204 = (num(e_70460) * 0.6); f11197(t164204, ((num(e_70460) * 0.6) + 0.6), 6.05, 7.25, c2_70459, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450); });
}
// reach4 63401
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value S44_70933 = c[0]; Value name_70934 = c[1]; 
Value w_70935 = ({ const Value t165808 = G.WIDE4_2121; ({ const Value t165809[] = {element(S44_70933, name_70934)}; invoke(t165808, NM(75), SITE(103599), t165809, uint32_t(1)); }); });
if (({ Value t165810 = w_70935; equal(t165810, ({ 0.0; undefined; })); })) {
{
(void)(w_70935 = Value(0.6));
for (Walk t165811(listed({element(S44_70933, name_70934), element(S44_70933, add(name_70934, TX(536)))})); t165811.next();) { Value l_70936 = t165811.now();
for (Walk t165812(({ const Value t165813 = l_70936; truthy(t165813) ? t165813 : Value(array()); })); t165812.next();) { Value g_70937 = t165812.now();
for (Walk t165814((truthy(get(g_70937, NM(51), SITE(103601))) ? get(g_70937, NM(51), SITE(103600)) : listed({g_70937}))); t165814.next();) { Value q2_70938 = t165814.now();
for (Walk t165815(q2_70938); t165815.next();) { Value p_70939 = t165815.now();
(void)(w_70935 = Value(({ Value t165816 = w_70935; double t165817 = (std::fabs(num(element(p_70939, 0.0))) + 0.02); Jmax(Jmax(num(t165816), t165817), (less(lengthOf(p_70939, SITE(103602)), Value(2.0), 1) ? (std::fabs(num(element(p_70939, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t165818 = G.WIDE4_2121; ({ const Value t165819[] = {element(S44_70933, name_70934), w_70935}; invoke(t165818, NM(76), SITE(103603), t165819, uint32_t(2)); }); });
}
}
return w_70935;
}
// deepIn 69317
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71428 = c[0]; Value x_71429 = c[1]; Value z_71430 = c[2]; Value w_71431 = c[3]; Value d_71432 = c[4]; 
return ({ const Value t168696 = ({ const Value t168693 = ({ const Value t168690 = get(L5_71428, NM(1062), SITE(105661)); !truthy(t168690) ? t168690 : Value(!equal(get(get(L5_71428, NM(1136), SITE(105662)), NM(83), SITE(105663)), TX(55))); }); !truthy(t168693) ? t168693 : Value(({ Value t168692 = ({ const Value t168691[] = {Value((num(x_71429) - num(get(get(L5_71428, NM(1062), SITE(105664)), NM(7), SITE(105665)))))}; call(G.abs7_2170, undefined, t168691, uint32_t(1)); }); less(t168692, add(Value((num(get(get(L5_71428, NM(1062), SITE(105666)), NM(85), SITE(105667))) / 2.0)), w_71431), 0); })); }); !truthy(t168696) ? t168696 : Value(({ Value t168695 = ({ const Value t168694[] = {Value((num(z_71430) - num(get(get(L5_71428, NM(1062), SITE(105668)), NM(493), SITE(105669)))))}; call(G.abs7_2170, undefined, t168694, uint32_t(1)); }); less(t168695, add(Value(0.8), d_71432), 0); })); });
}
// ours 69318
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71433 = c[0]; Value x_71434 = c[1]; Value z_71435 = c[2]; 
return ({ const Value t168701 = ({ const Value t168699 = get(L5_71433, NM(1062), SITE(105670)); !truthy(t168699) ? t168699 : Value(({ Value t168698 = ({ const Value t168697[] = {Value((num(x_71434) - num(get(get(L5_71433, NM(1062), SITE(105671)), NM(7), SITE(105672)))))}; call(G.abs7_2170, undefined, t168697, uint32_t(1)); }); less(t168698, Value(((num(get(get(L5_71433, NM(1062), SITE(105673)), NM(85), SITE(105674))) / 2.0) + 0.22)), 0); })); }); !truthy(t168701) ? t168701 : Value(less(({ const Value t168700[] = {Value((num(z_71435) - num(get(get(L5_71433, NM(1062), SITE(105675)), NM(493), SITE(105676)))))}; call(G.abs7_2170, undefined, t168700, uint32_t(1)); }), Value(1.08), 0)); });
}
// home 70140
Value w11551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1891), SITE(106627)))) {
(void)({ const bool t169750 = true; set(get(self, NM(1891), SITE(106628)), NM(158), Value(t169750), SITE(106629)); t169750; });
}
return undefined;
}
// before 70212
Value w11568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_71755 = ({ const Value t169846 = self; ({ const Value t169847[] = {Value(0.0), G.CALM2_2205}; invoke(t169846, NM(1128), SITE(106732), t169847, uint32_t(2)); }); });
if (!truthy(p_71755)) {
return undefined;
}
Value S44_71756 = ({ const Value t169848 = self; ({ const Value t169849[] = {p_71755, get(p_71755, NM(1044), SITE(106733))}; invoke(t169848, NM(1103), SITE(106734), t169849, uint32_t(2)); }); }); double T6_71757 = (6.0 + (40.0 * num(({ const Value t169850 = self; invoke(t169850, NM(1383), SITE(106735), nullptr, uint32_t(0)); }))));
{ try {
{ double t_71758 = 0.0;
for (; truthy(({ const bool t169855 = (t_71758 < T6_71757); !t169855 ? Value(t169855) : ({ const Value t169853 = get(self, NM(3146), SITE(106736)); ({ const Value t169854[] = {S44_71756}; invoke(t169853, NM(443), SITE(106737), t169854, uint32_t(1)); }); }); })); (void)(t_71758 = (t_71758 + 0.1))) {
{
(void)({ const Value t169856 = self; const Value t169858 = get(t169856, NM(174), SITE(106738)); const Value t169859 = add(t169858, Value(0.1)); set(t169856, NM(174), t169859, SITE(106739)); t169859; });
if (!truthy(({ const Value t169860 = S44_71756; ({ const Value t169861[] = {Value(0.1)}; invoke(t169860, NM(681), SITE(106740), t169861, uint32_t(1)); }); }))) {
(void)({ const Value t169862 = self; ({ const Value t169863[] = {S44_71756}; invoke(t169862, NM(101), SITE(106741), t169863, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t169851) { (void)t169851; Value e_71759 = t169851.v;
(void)({ const Value t169864 = self; ({ const Value t169865[] = {S44_71756}; invoke(t169864, NM(101), SITE(106742), t169865, uint32_t(1)); }); });
if (truthy(get(self, NM(3147), SITE(106743)))) {
throw Thrown{({ const Value t169866 = global(NM(50), SITE(106744)); ({ const Value t169867[] = {e_71759, made(SHAPE(1794), {get(p_71755, NM(80), SITE(106745))})}; invoke(t169866, NM(55), SITE(106746), t169867, uint32_t(2)); }); })};
}
} }
(void)({ const double t169868 = 0.0; set(get(self, NM(143), SITE(106747)), NM(82), Value(t169868), SITE(106748)); t169868; });
return undefined;
}
// tyre 70774
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72334 = c[0]; Value a2_72335 = c[1]; Value x_72336 = c[2]; Value y_72337 = c[3]; Value m3_72338 = c[4]; Value t_72339 = c[5]; Value line10_72340 = c[6]; 
Value P15_72341 = ({ const Value t170813[] = {K2_72334, a2_72335, x_72336, y_72337, m3_72338, line10_72340}; call(G.pen2_2212, undefined, t170813, uint32_t(6)); });
(void)({ const Value t170814 = P15_72341; ({ const Value t170815[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t170816[] = {TX(892)}; call(t_72339, undefined, t170816, uint32_t(1)); })}; invoke(t170814, NM(349), SITE(107421), t170815, uint32_t(4)); }); });
(void)({ const Value t170817 = P15_72341; ({ const Value t170818[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t170819[] = {TX(520)}; call(t_72339, undefined, t170819, uint32_t(1)); }), Value(false)}; invoke(t170817, NM(349), SITE(107422), t170818, uint32_t(5)); }); });
return undefined;
}
// mix 72606
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2399;
}
// wisp 73126
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73180 = c[0]; Value seed2_73181 = c[1]; Value ph_73182 = c[2]; 
Value r4_73183 = ({ const Value t172686[] = {seed2_73181, Value(18.0)}; call(G.dice3_2270, undefined, t172686, uint32_t(2)); }); Value l_73184 = Value(array()); double n3_73185 = (3.0 + double(i32((num(call(r4_73183, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73186 = ({ const Value t172687[] = {Value((-0.42)), Value(0.42)}; call(r4_73183, undefined, t172687, uint32_t(2)); }); Value q0_73187 = ({ const Value t172688[] = {Value(0.0), Value(9.0)}; call(r4_73183, undefined, t172688, uint32_t(2)); });
{ double i_73188 = 0.0;
for (; (i_73188 < n3_73185); (i_73188 = (i_73188 + 1.0))) {
(void)({ const Value t172690 = l_73184; ({ const Value t172691[] = {listed({Value((num(W9_73180) * num(({ const Value t172692[] = {Value(0.28), Value(0.72)}; call(r4_73183, undefined, t172692, uint32_t(2)); })))), ({ const Value t172693[] = {Value(0.3), Value(0.7)}; call(r4_73183, undefined, t172693, uint32_t(2)); }), Value((num(W9_73180) * num(({ const Value t172694[] = {Value(0.22), Value(0.42)}; call(r4_73183, undefined, t172694, uint32_t(2)); })))), ({ const Value t172695[] = {Value(0.07), Value(0.17)}; call(r4_73183, undefined, t172695, uint32_t(2)); }), add(ang_73186, ({ const Value t172696[] = {Value((-0.16)), Value(0.16)}; call(r4_73183, undefined, t172696, uint32_t(2)); })), ({ const Value t172697[] = {Value((-0.6)), Value(0.6)}; call(r4_73183, undefined, t172697, uint32_t(2)); }), ({ const Value t172698[] = {Value(0.55), Value(1.0)}; call(r4_73183, undefined, t172698, uint32_t(2)); }), ({ const Value t172699[] = {Value(0.0), Value(9.0)}; call(r4_73183, undefined, t172699, uint32_t(2)); }), ({ const Value t172700[] = {Value((-0.5)), Value(0.5)}; call(r4_73183, undefined, t172700, uint32_t(2)); })})}; invoke(t172690, NM(2), SITE(108525), t172691, uint32_t(1)); }); });
} }
return Value(function(w11876, "", 2, {q0_73187, ph_73182, l_73184}, 2));
}
// get 74057
Value w11934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73607 = c[0]; Value kind3_73608 = c[1]; Value cw_73609 = c[2]; Value ch2_73610 = c[3]; Value seed2_73611 = c[4]; Value p_73612 = c[5]; Value seen4_73613 = c[6]; Value light5_73614 = c[7]; Value order3_73615 = c[8]; 
double step5_73616 = (({ Value t173331 = get(light5_73614, NM(428), SITE(108833)); equal(t173331, ({ 0.0; undefined; })); }) ? G.FORMS3_2331 : ({ double t173330 = G.FORMS3_2331; Jmin(t173330, std::floor(num(get(light5_73614, NM(428), SITE(108832))))); })); Value make6_73617 = Value(function(w11935, "make6", 2, {Value(step5_73616), kind3_73608, cw_73609, ch2_73610, seed2_73611, p_73612, self}, 2));
Value q2_73618 = ({ const Value t173335 = ({ const Value t173332 = get(self, NM(663), SITE(108834)); ({ const Value t173333[] = {key7_73607}; invoke(t173332, NM(75), SITE(108835), t173333, uint32_t(1)); }); }); truthy(t173335) ? t173335 : ({ const Value t173334[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173334, uint32_t(2)); }); });
if (truthy(({ const Value t173338 = ({ const Value t173336 = get(q2_73618, NM(124), SITE(108836)); !truthy(t173336) ? t173336 : p_73612; }); !truthy(t173338) ? t173338 : Value(({ Value t173337 = get(get(q2_73618, NM(124), SITE(108837)), NM(717), SITE(108838)); !equal(t173337, get(p_73612, NM(717), SITE(108839))); })); }))) {
{
(void)({ const Value t173339 = self; ({ const Value t173340[] = {key7_73607, q2_73618}; invoke(t173339, NM(1122), SITE(108840), t173340, uint32_t(2)); }); });
(void)(q2_73618 = ({ const Value t173341[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173341, uint32_t(2)); }));
}
}
if (truthy(({ const Value t173348 = ({ const bool t173344 = ({ Value t173342 = get(light5_73614, NM(428), SITE(108841)); !equal(t173342, ({ 0.0; undefined; })); }); !t173344 ? Value(t173344) : ({ const Value t173343 = get(self, NM(485), SITE(108842)); truthy(t173343) ? t173343 : Value(less(get(light5_73614, NM(265), SITE(108843)), Value(0.02), 0)); }); }); !truthy(t173348) ? t173348 : Value((({ Value t173347 = get(q2_73618, NM(655), SITE(108847)); less(t173347, Value(G.FORMS3_2331), 1); }) ? !less(get(light5_73614, NM(456), SITE(108844)), Value(0.0), 1) : (std::fabs(({ Value t173346 = get(q2_73618, NM(655), SITE(108845)); (num(t173346) - ({ double t173345 = G.FORMS3_2331; Jmin(t173345, num(get(light5_73614, NM(428), SITE(108846)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t173349 = self; ({ const Value t173350[] = {key7_73607, q2_73618}; invoke(t173349, NM(1122), SITE(108848), t173350, uint32_t(2)); }); });
(void)(q2_73618 = ({ const Value t173351[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173351, uint32_t(2)); }));
}
}
bool other2_73619 = ((((num(get(q2_73618, NM(863), SITE(108849))) / num(cw_73609)) < 0.6) || ((num(get(q2_73618, NM(863), SITE(108850))) / num(cw_73609)) > 2.2)) || !!truthy(({ const Value t173353 = get(q2_73618, NM(124), SITE(108851)); !truthy(t173353) ? t173353 : Value(({ Value t173352 = get(get(q2_73618, NM(124), SITE(108852)), NM(1238), SITE(108853)); !equal(t173352, get(p_73612, NM(1238), SITE(108854))); })); })));
if ((other2_73619 && !truthy(get(q2_73618, NM(907), SITE(108855))))) {
{
(void)({ const Value t173354 = self; ({ const Value t173355[] = {key7_73607, q2_73618}; invoke(t173354, NM(1122), SITE(108856), t173355, uint32_t(2)); }); });
(void)(q2_73618 = ({ const Value t173356[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173356, uint32_t(2)); }));
}
} else {
if (other2_73619) {
{
Value e_73624 = get(q2_73618, NM(113), SITE(108857));
if (truthy(({ const Value t173360 = e_73624; !truthy(t173360) ? t173360 : ({ const bool t173359 = (!equal(get(e_73624, NM(863), SITE(108858)), cw_73609) && (((num(get(e_73624, NM(863), SITE(108859))) / num(cw_73609)) < 0.6) || ((num(get(e_73624, NM(863), SITE(108860))) / num(cw_73609)) > 2.2))); t173359 ? Value(t173359) : ({ const Value t173358 = get(e_73624, NM(124), SITE(108861)); !truthy(t173358) ? t173358 : Value(({ Value t173357 = get(get(e_73624, NM(124), SITE(108862)), NM(1238), SITE(108863)); !equal(t173357, get(p_73612, NM(1238), SITE(108864))); })); }); }); }))) {
{
(void)({ const Value t173361 = self; ({ const Value t173362[] = {get(e_73624, NM(221), SITE(108865)), e_73624}; invoke(t173361, NM(1122), SITE(108866), t173362, uint32_t(2)); }); });
(void)({ const Value t173363 = null; set(q2_73618, NM(113), t173363, SITE(108867)); t173363; });
}
}
Value m3_73625 = ({ const Value t173365 = q2_73618; Value t173364 = get(t173365, NM(113), SITE(108868)); if (!truthy(t173364)) { t173364 = ({ const Value t173366[] = {add(TX(1958), key7_73607), get(q2_73618, NM(2861), SITE(108870)), get(q2_73618, NM(655), SITE(108871))}; call(make6_73617, undefined, t173366, uint32_t(3)); }); set(t173365, NM(113), t173364, SITE(108869)); } t173364; });
if (truthy(({ const Value t173372 = ({ const Value t173367 = self; ({ const Value t173368[] = {m3_73625, seen4_73613, light5_73614, Value(0.4)}; invoke(t173367, NM(774), SITE(108872), t173368, uint32_t(4)); }); }); !truthy(t173372) ? t173372 : ({ const Value t173371 = get(q2_73618, NM(1390), SITE(108873)); truthy(t173371) ? t173371 : Value(({ double t173370 = ({ Value t173369 = get(self, NM(502), SITE(108874)); (num(t173369) - num(get(q2_73618, NM(1316), SITE(108875)))); }); (t173370 >= G.VEIL_2330); })); }); }))) {
{
if (!truthy(get(_Heaven_73540->v, NM(1155), SITE(108876)))) {
(void)({ const Value t173373 = get(self, NM(502), SITE(108877)); set(m3_73625, NM(1316), t173373, SITE(108878)); t173373; });
}
(void)({ const Value t173374 = get(self, NM(663), SITE(108879)); ({ const Value t173375[] = {get(m3_73625, NM(221), SITE(108880))}; invoke(t173374, NM(115), SITE(108881), t173375, uint32_t(1)); }); });
(void)({ const Value t173376 = key7_73607; set(m3_73625, NM(221), t173376, SITE(108882)); t173376; });
(void)({ const Value t173377 = get(self, NM(663), SITE(108883)); ({ const Value t173378[] = {key7_73607, m3_73625}; invoke(t173377, NM(76), SITE(108884), t173378, uint32_t(2)); }); });
(void)({ const Value t173379 = null; set(q2_73618, NM(113), t173379, SITE(108885)); t173379; });
if (truthy(get(q2_73618, NM(1317), SITE(108886)))) {
{
(void)({ const Value t173380 = self; ({ const Value t173381[] = {get(q2_73618, NM(1317), SITE(108887))}; invoke(t173380, NM(735), SITE(108888), t173381, uint32_t(1)); }); });
(void)({ const Value t173382 = null; set(q2_73618, NM(1317), t173382, SITE(108889)); t173382; });
}
}
(void)({ const Value t173383 = q2_73618; set(m3_73625, NM(1317), t173383, SITE(108890)); t173383; });
(void)(q2_73618 = m3_73625);
}
}
}
} else {
if (truthy(get(q2_73618, NM(113), SITE(108891)))) {
{
(void)({ const Value t173384 = self; ({ const Value t173385[] = {get(get(q2_73618, NM(113), SITE(108892)), NM(221), SITE(108893)), get(q2_73618, NM(113), SITE(108894))}; invoke(t173384, NM(1122), SITE(108895), t173385, uint32_t(2)); }); });
(void)({ const Value t173386 = null; set(q2_73618, NM(113), t173386, SITE(108896)); t173386; });
}
}
}
}
return ({ const Value t173387 = self; ({ const Value t173388[] = {q2_73618, seen4_73613, light5_73614, order3_73615}; invoke(t173387, NM(774), SITE(108897), t173388, uint32_t(4)); }); });
}
// awning 75587
Value w12018(const Call& c) { (void)c;     Value c2_74013 = c[0]; Value r4_74014 = c[1]; Value h4_74015 = c[2]; 
(void)({ const Value t174828 = c2_74013; invoke(t174828, NM(119), SITE(110292), nullptr, uint32_t(0)); });
(void)({ const Value t174829 = c2_74013; ({ const Value t174830[] = {Value((-num(r4_74014))), Value(0.0)}; invoke(t174829, NM(326), SITE(110293), t174830, uint32_t(2)); }); });
(void)({ const Value t174831 = c2_74013; ({ const Value t174832[] = {Value(((-num(r4_74014)) * 0.8)), h4_74015, Value(0.0), h4_74015}; invoke(t174831, NM(327), SITE(110294), t174832, uint32_t(4)); }); });
(void)({ const Value t174833 = c2_74013; ({ const Value t174834[] = {Value((num(r4_74014) * 0.8)), h4_74015, r4_74014, Value(0.0)}; invoke(t174833, NM(327), SITE(110295), t174834, uint32_t(4)); }); });
{ double i_74016 = 3.0;
for (; (i_74016 >= 0.0); (i_74016 = (i_74016 - 1.0))) {
{
double x_74017 = ({ double t174836 = (-num(r4_74014)); (t174836 + ((i_74016 * num(r4_74014)) / 2.0)); });
(void)({ const Value t174837 = c2_74013; ({ const Value t174838[] = {Value((x_74017 + (num(r4_74014) / 4.0))), Value((num(h4_74015) * 0.22)), Value(x_74017), Value(0.0)}; invoke(t174837, NM(327), SITE(110296), t174838, uint32_t(4)); }); });
}
} }
(void)({ const Value t174839 = c2_74013; invoke(t174839, NM(277), SITE(110297), nullptr, uint32_t(0)); });
return undefined;
}
// P22 77528
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value d_75341 = c[0]; 
Value q2_75342 = ({ const Value t177827 = G.paths_2403; ({ const Value t177828[] = {d_75341}; invoke(t177827, NM(75), SITE(112764), t177828, uint32_t(1)); }); });
if (!truthy(q2_75342)) {
(void)({ const Value t177829 = G.paths_2403; ({ const Value t177830[] = {d_75341, (q2_75342 = ({ const Value t177831[] = {d_75341}; construct(global(NM(274), SITE(112765)), t177831, uint32_t(1)); }))}; invoke(t177829, NM(76), SITE(112766), t177830, uint32_t(2)); }); });
}
return q2_75342;
}
// ridge2 78647
Value w12304(const Call& c) { (void)c;     Value p_75828 = c[0]; Value a2_75829 = c[1]; Value b_75830 = c[2]; Value t179087 = c[3]; if (t179087.undef()) t179087 = Value(0.0); Value t_75831 = t179087; 
{ Value x_75832 = a2_75829; double n3_75833 = 0.0;
for (; less(x_75832, b_75830, 0); (void)(x_75832 = add(x_75832, Value(0.3))), (n3_75833 = (n3_75833 + 1.0))) {
{
(void)({ const Value t179089 = p_75828; ({ const Value t179090[] = {glue({TX(89), Value((num(x_75832) - 0.2)), TX(4229), x_75832, TX(67), Value((0.1 + (0.03 * std::sin((n3_75833 * 5.0))))), TX(67), add(x_75832, Value(0.2)), TX(12301)}), (truthy(double(i32(n3_75833) & i32(1.0))) ? TX(12280) : TX(12302)), Value(0.0)}; invoke(t179089, NM(550), SITE(113496), t179090, uint32_t(3)); }); });
if (truthy(Jmod(n3_75833, 3.0))) {
for (Walk t179091(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179091.next();) { Value d_75834 = t179091.now();
(void)({ const Value t179092 = p_75828; ({ const Value t179093[] = {add(x_75832, d_75834), Value((0.06 + (0.02 * std::sin(({ double t179094 = n3_75833; (t179094 + (num(d_75834) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179096 = listed({TX(12238), TX(4660), TX(12283)}); element(t179096, Jmod(({ double t179095 = n3_75833; (t179095 + (less(d_75834, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12303), Value(0.006)}; invoke(t179092, NM(549), SITE(113497), t179093, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179097 = p_75828; ({ const Value t179098[] = {x_75832, Value(0.02), Value(function(w12305, "", 1, {}, 2))}; invoke(t179097, NM(664), SITE(113498), t179098, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at19 78719
Value f12317(double y_75874, Value x_75869, Value push_75870, double y12_75872, Value near15_75871) { Globals& G = *now_; 
return ({ Value t179208 = add(x_75869, Value((num(push_75870) * Jpow(std::sin((M_PI * num(({ const Value t179207[] = {Value((y_75874 / y12_75872))}; call(G.clamp9_2468, undefined, t179207, uint32_t(1)); })))), 0.7)))); add(t179208, Value((truthy(near15_75871) ? (-0.05) : 0.12))); });
}
// at19 81619
Value f12485(double i_76828, double d_76829, double n3_76825, double w_76826, Value s2_76822) { Globals& G = *now_; 
double u_76830 = (i_76828 / n3_76825); double y_76831 = (0.055 + (0.93 * Jpow(u_76830, 0.93)));
return listed({Value(((w_76826 * Jpow((1.0 - u_76830), 0.86)) * (0.78 + (0.44 * num(({ const Value t181083[] = {s2_76822, Value(i_76828), Value(d_76829)}; call(G.hash_268, undefined, t181083, uint32_t(3)); })))))), Value(y_76831)});
}
// cone2 81650
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76850 = c[0]; 
Value l_76851 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76852 = 0.0;
for (; (i_76852 < 30.0); (i_76852 = (i_76852 + 1.0))) {
{
double y_76853 = (0.14 + ((0.82 * i_76852) / 30.0)); double d_76854 = (truthy(double(i32(i_76852) & i32(1.0))) ? 1.0 : (-1.0)); double w_76855 = ((((1.0 - y_76853) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181102[] = {s2_76850, Value(i_76852)}; call(G.hash_268, undefined, t181102, uint32_t(2)); })))));
(void)({ const Value t181103 = l_76851; ({ const Value t181104[] = {listed({Value(0.0), Value(y_76853), Value(((d_76854 * w_76855) * 0.6)), Value((y_76853 - 0.012)), Value(1.0)}), listed({Value(((d_76854 * w_76855) * 0.6)), Value((y_76853 - 0.012)), Value((d_76854 * w_76855)), Value((y_76853 + 0.012)), Value(1.0)})}; invoke(t181103, NM(2), SITE(114777), t181104, uint32_t(2)); }); });
if ((y_76853 < 0.75)) {
(void)({ const Value t181105 = l_76851; ({ const Value t181106[] = {listed({Value(((d_76854 * w_76855) * 0.55)), Value((y_76853 - 0.01)), Value(((d_76854 * w_76855) * 0.62)), Value((y_76853 - 0.035)), Value(1.0)})}; invoke(t181105, NM(2), SITE(114778), t181106, uint32_t(1)); }); });
}
}
} }
return l_76851;
}
// penstock 87303
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77390 = c[0]; Value i_77391 = c[1]; Value T6_77392 = c[2]; 
Value g_77393 = ({ const Value t182403 = K2_77390; ({ const Value t182404[] = {Value(0.45), get(T6_77392, NM(302), SITE(115493))}; invoke(t182403, NM(34), SITE(115494), t182404, uint32_t(2)); }); }); Value P15_77394 = f477(K2_77390, T6_77392, made(SHAPE(1565), {g_77393, Value((less(({ const Value t182405 = T6_77392; ({ const Value t182406[] = {Value(1.0)}; invoke(t182405, NM(61), SITE(115495), t182406, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77395 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77396 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77397 = ({ const Value t182409 = get(({ Value t182407 = get(K2_77390, NM(646), SITE(115496)); element(t182407, get(K2_77390, NM(647), SITE(115497))); }), NM(3171), SITE(115498)); truthy(t182409) ? t182409 : get(({ Value t182408 = get(K2_77390, NM(646), SITE(115499)); element(t182408, get(K2_77390, NM(649), SITE(115500))); }), NM(3171), SITE(115501)); });
(void)({ const Value t182410 = ups_77395; ({ const Value t182411[] = {Value(function(w12569, "", 2, {hill2_77396, i_77391, ups_77395}, 2))}; invoke(t182410, NM(21), SITE(115502), t182411, uint32_t(1)); }); });
(void)({ const Value t182412 = P15_77394; ({ const Value t182413[] = {hill2_77396, ({ const Value t182414[] = {K2_77390, get(i_77391, NM(493), SITE(115503)), (truthy(R6_77397) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1352, undefined, t182414, uint32_t(4)); })}; invoke(t182412, NM(562), SITE(115504), t182413, uint32_t(2)); }); });
(void)({ const Value t182415 = P15_77394; ({ const Value t182416[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t182415, NM(215), SITE(115505), t182416, uint32_t(2)); }); });
(void)({ const Value t182417 = P15_77394; ({ const Value t182418[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t182417, NM(215), SITE(115506), t182418, uint32_t(2)); }); });
if (!truthy(R6_77397)) {
{ double e_77403 = 0.0;
for (; (e_77403 < 26.0); (e_77403 = (e_77403 + 1.0))) {
{
Value u_77404 = ({ const Value t182420[] = {get(i_77391, NM(492), SITE(115507)), Value((80.0 + e_77403))}; call(G.hash_268, undefined, t182420, uint32_t(2)); }); double a2_77405 = (40.0 + (620.0 * num(u_77404))); double b_77406 = (((((a2_77405 < 236.0) ? ((a2_77405 - 10.0) * 0.6) : ((a2_77405 > 450.0) ? (150.0 - ((a2_77405 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t182421[] = {get(i_77391, NM(492), SITE(115508)), Value((110.0 + e_77403))}; call(G.hash_268, undefined, t182421, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77405 > (130.0 - (b_77406 * 0.2))) || (b_77406 < ((a2_77405 * 0.55) - 14.0)))) {
(void)({ const Value t182422 = P15_77394; ({ const Value t182423[] = {Value(a2_77405), Value(b_77406), Value((15.0 + (7.0 * num(({ const Value t182424[] = {get(i_77391, NM(492), SITE(115509)), Value((140.0 + e_77403))}; call(G.hash_268, undefined, t182424, uint32_t(2)); }))))), TX(537), Value(e_77403)}; invoke(t182422, NM(574), SITE(115510), t182423, uint32_t(5)); }); });
}
}
} }
}
for (Walk t182425(listed({Value(0.0), Value(7.0)})); t182425.next();) { Value d_77407 = t182425.now();
{
(void)({ const Value t182426 = P15_77394; ({ const Value t182427[] = {listed({listed({listed({d_77407, Value(8.0)}), listed({add(Value(34.0), d_77407), Value(44.0)}), listed({add(Value(60.0), d_77407), Value(92.0)}), listed({add(Value(106.0), d_77407), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77394, NM(302), SITE(115511))))))}; invoke(t182426, NM(210), SITE(115512), t182427, uint32_t(3)); }); });
(void)({ const Value t182428 = P15_77394; ({ const Value t182429[] = {listed({listed({listed({Value((num(d_77407) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77407), Value(44.0)}), listed({add(Value(59.0), d_77407), Value(92.0)}), listed({add(Value(105.0), d_77407), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t182428, NM(210), SITE(115513), t182429, uint32_t(3)); }); });
}
}
for (Walk t182430(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t182430.next();) { const Value t182431 = listOf(t182430.now()); Value a2_77408 = element(t182431, 0.0); Value b_77409 = element(t182431, 1.0);
(void)({ const Value t182432 = P15_77394; ({ const Value t182433[] = {Value((num(a2_77408) - 3.0)), Value((num(b_77409) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182432, NM(476), SITE(115514), t182433, uint32_t(5)); }); });
}
(void)({ const Value t182434 = P15_77394; ({ const Value t182435[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182434, NM(476), SITE(115515), t182435, uint32_t(5)); }); });
(void)({ const Value t182436 = P15_77394; ({ const Value t182437[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t182436, NM(282), SITE(115516), t182437, uint32_t(8)); }); });
(void)({ const Value t182438 = P15_77394; ({ const Value t182439[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77391, NM(492), SITE(115517)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t182438, NM(569), SITE(115518), t182439, uint32_t(10)); }); });
(void)({ const Value t182440 = P15_77394; ({ const Value t182441[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t182440, NM(476), SITE(115519), t182441, uint32_t(5)); }); });
(void)({ const Value t182442 = P15_77394; ({ const Value t182443[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77394, NM(190), SITE(115520)), Value(1.0)}; invoke(t182442, NM(210), SITE(115521), t182443, uint32_t(3)); }); });
return undefined;
}
// X 87735
Value w12618(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77700 = c.fn->held_()[0]; const double d_77701 = num(c.fn->held_()[1]); const Value sd_77702 = c.fn->held_()[2];  Value z_77703 = c[0]; 
return ({ Value t183218 = ({ Value t183214 = get(i_77700, NM(103), SITE(116032)); add(t183214, Value(((d_77701 * (num(z_77703) - 70.0)) * 0.1))); }); add(t183218, Value(({ double t183217 = (34.0 * std::sin(({ double t183215 = ((num(z_77703) - 70.0) / 150.0); (t183215 + Jmod(num(sd_77702), 6.0)); }))); (t183217 * num(({ const Value t183216[] = {Value(((num(z_77703) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t183216, uint32_t(1)); }))); }))); });
}
// share 88131
Value w12671(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77933 = c.fn->held_()[0]; const Value K2_77924 = c.fn->held_()[1];  Value X_77941 = c[0]; 
return Value(({ Value t183910 = ({ const Value t183906[] = {({ const Value t183907[] = {sd_77933, Value(1671.0), Value((num(X_77941) / 640.0))}; call(G.noise_269, undefined, t183907, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t183906, uint32_t(3)); }); (num(t183910) * num(({ const Value t183908 = get(K2_77924, NM(500), SITE(116426)); ({ const Value t183909[] = {X_77941, Value(function(w12672, "", 1, {}, 2))}; invoke(t183908, NM(267), SITE(116427), t183909, uint32_t(2)); }); }))); }));
}
// crystals 89012
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78324 = c[0]; Value q2_78325 = c[1]; Value T6_78326 = c[2]; 
Value P15_78327 = f477(K2_78324, T6_78326, undefined);
(void)({ const Value t184538[] = {P15_78327, Value((-1.4)), Value(2.8)}; call(G.table4_2794, undefined, t184538, uint32_t(3)); });
{ double e_78328 = 0.0;
for (; (e_78328 < 7.0); (e_78328 = (e_78328 + 1.0))) {
{
double a2_78329 = ((-1.2) + (e_78328 * 0.38)); double h4_78330 = (0.16 + (0.22 * num(({ const Value t184540[] = {get(q2_78325, NM(495), SITE(116849)), Value(e_78328)}; call(G.hash_268, undefined, t184540, uint32_t(2)); }))));
(void)({ const Value t184541 = P15_78327; ({ const Value t184542[] = {listed({listed({Value((a2_78329 - 0.09)), Value(0.8)}), listed({Value((a2_78329 - 0.06)), Value((0.8 + (h4_78330 * 0.7)))}), listed({Value(a2_78329), Value((0.8 + h4_78330))}), listed({Value((a2_78329 + 0.08)), Value((0.8 + (h4_78330 * 0.66)))}), listed({Value((a2_78329 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78328, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t184541, NM(562), SITE(116850), t184542, uint32_t(2)); }); });
}
} }
(void)({ const Value t184543[] = {P15_78327, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2798, undefined, t184543, uint32_t(7)); });
if (truthy(({ const Value t184544[] = {K2_78324}; call(G.out4_2789, undefined, t184544, uint32_t(1)); }))) {
{
(void)({ const Value t184545[] = {K2_78324, q2_78325, Value((-2.3)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11713)})}; call(G.one6_2792, undefined, t184545, uint32_t(4)); });
(void)({ const Value t184546[] = {K2_78324, q2_78325, Value(2.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184546, uint32_t(5)); });
}
}
return undefined;
}
// pronghorn 90908
Value w12930(const Call& c) { (void)c;     Value K2_79173 = c[0]; Value q2_79174 = c[1]; Value T6_79175 = c[2]; 
(void)({ const Value t186890 = K2_79173; ({ const Value t186891[] = {q2_79174, TX(12558), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186892 = T6_79175; ({ const Value t186893[] = {Value(1.0)}; invoke(t186892, NM(61), SITE(118272), t186893, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t186890, NM(1570), SITE(118273), t186891, uint32_t(3)); }); });
return undefined;
}
// cross 91017
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79269 = c[0]; Value q2_79270 = c[1]; Value T6_79271 = c[2]; 
Value P15_79272 = ({ const Value t187142[] = {K2_79269, q2_79270, T6_79271}; call(G.straight2_2864, undefined, t187142, uint32_t(3)); }); Value w_79273 = ({ const Value t187143 = T6_79271; ({ const Value t187144[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187143, NM(204), SITE(118449), t187144, uint32_t(1)); }); });
(void)({ const Value t187145 = P15_79272; ({ const Value t187146[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79273}; invoke(t187145, NM(476), SITE(118450), t187146, uint32_t(5)); }); });
(void)({ const Value t187147 = P15_79272; ({ const Value t187148[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79273}; invoke(t187147, NM(476), SITE(118451), t187148, uint32_t(5)); }); });
for (Walk t187149(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187149.next();) { const Value t187150 = listOf(t187149.now()); Value a2_79274 = element(t187150, 0.0); Value b_79275 = element(t187150, 1.0); Value col_79276 = element(t187150, 2.0);
(void)({ const Value t187151 = P15_79272; ({ const Value t187152[] = {a2_79274, b_79275, Value(0.07), ({ const Value t187153 = T6_79271; ({ const Value t187154[] = {col_79276}; invoke(t187153, NM(204), SITE(118452), t187154, uint32_t(1)); }); })}; invoke(t187151, NM(349), SITE(118453), t187152, uint32_t(4)); }); });
}
return undefined;
}
// function 91496
Value w13004(const Call& c) { (void)c;   const Value f3_79557 = c.fn->held_()[0];  Value __79558 = c[0]; Value i_79559 = c[1]; 
return ({ const Value t187797[] = {add(i_79559, Value(1.0))}; call(f3_79557, undefined, t187797, uint32_t(1)); });
}
// function 92119
Value w13046(const Call& c) { (void)c;   const double X_79729 = num(c.fn->held_()[0]); const Value G22_79719 = c.fn->held_()[1];  Value q2_79735 = c[0]; 
return Value((((equal(get(q2_79735, NM(83), SITE(119002)), TX(616)) && less(get(q2_79735, NM(493), SITE(119003)), Value(135.0), 0)) && ({ Value t188074 = add(Value(X_79729), G22_79719); less(t188074, Value((num(get(q2_79735, NM(103), SITE(119004))) - 34.0)), 1); })) && less(Value(X_79729), add(get(q2_79735, NM(103), SITE(119005)), Value(40.0)), 0)));
}
// function 94027
Value w13182(const Call& c) { (void)c;     Value a2_80348 = c[0]; 
return listed({listed({a2_80348, Value(0.0)}), listed({a2_80348, Value(12.0)})});
}
// function 94652
Value w13236(const Call& c) { (void)c;     Value e_80718 = c[0]; 
return listed({listed({Value((1.0 + (num(e_80718) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_80718) * 0.8))), Value(2.4)})});
}
// rockOf 94945
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80939 = c[0]; Value a2_80940 = c[1]; Value b_80941 = c[2]; Value w_80942 = c[3]; Value h4_80943 = c[4]; Value s2_80944 = c[5]; Value t191094 = c[6]; if (t191094.undef()) t191094 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_80945 = t191094; 
Value l_80946 = Value(array());
{ double e_80947 = 0.0;
for (; (e_80947 < 26.0); (e_80947 = (e_80947 + 1.0))) {
{
double t_80948 = ({ double t191096 = (e_80947 / 26.0); (t191096 * G.TAU8_1155); }); double u_80949 = std::cos(t_80948); double v_80950 = std::sin(t_80948); double k_80951 = (({ double t191098 = ({ double t191097 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80948)), s2_80944))))); (t191097 + (0.04 * std::sin(((3.0 * t_80948) + (num(s2_80944) * 1.7))))); }); (t191098 + (0.02 * std::sin(((5.0 * t_80948) + (num(s2_80944) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_80949), 1.4) + Jpow(std::fabs(v_80950), 1.4)), 0.55));
(void)({ const Value t191099 = l_80946; ({ const Value t191100[] = {listed({add(a2_80940, Value((((u_80949 * num(w_80942)) / 2.0) * k_80951))), Value(({ Value t191102 = add(b_80941, Value((num(h4_80943) * 0.08))); Jmax(num(t191102), num(({ Value t191101 = add(b_80941, Value((num(h4_80943) / 2.0))); add(t191101, Value((((v_80950 * num(h4_80943)) / 2.0) * k_80951))); }))); }))})}; invoke(t191099, NM(2), SITE(120826), t191100, uint32_t(1)); }); });
}
} }
(void)({ const Value t191103 = P15_80939; ({ const Value t191104[] = {l_80946, q2_80945}; invoke(t191103, NM(562), SITE(120827), t191104, uint32_t(2)); }); });
(void)({ const Value t191105 = get(P15_80939, NM(186), SITE(120828)); invoke(t191105, NM(35), SITE(120829), nullptr, uint32_t(0)); });
(void)({ const Value t191106 = P15_80939; ({ const Value t191107[] = {l_80946}; invoke(t191106, NM(314), SITE(120830), t191107, uint32_t(1)); }); });
(void)({ const Value t191108 = get(P15_80939, NM(186), SITE(120831)); invoke(t191108, NM(121), SITE(120832), nullptr, uint32_t(0)); });
(void)({ const Value t191109 = P15_80939; ({ const Value t191110[] = {listed({listed({add(a2_80940, Value((num(w_80942) * 0.06))), add(b_80941, Value((num(h4_80943) * 1.02)))}), listed({add(a2_80940, Value((num(w_80942) * 0.6))), add(b_80941, Value((num(h4_80943) * 1.02)))}), listed({add(a2_80940, Value((num(w_80942) * 0.6))), b_80941}), listed({add(a2_80940, Value((num(w_80942) * 0.1))), b_80941}), listed({add(a2_80940, Value((num(w_80942) * 0.26))), add(b_80941, Value((num(h4_80943) * 0.45)))})}), Value(0.16)}; invoke(t191109, NM(215), SITE(120833), t191110, uint32_t(2)); }); });
(void)({ const Value t191111 = get(P15_80939, NM(186), SITE(120834)); invoke(t191111, NM(40), SITE(120835), nullptr, uint32_t(0)); });
return undefined;
}
// cottontail 95116
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81046 = c[0]; Value q2_81047 = c[1]; 
(void)({ const Value t191376[] = {K2_81046, q2_81047, TX(1167), Value(2.0), Value(2.4), made(SHAPE(1965), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3014, undefined, t191376, uint32_t(6)); });
return undefined;
}
// species 97092
Value w13484(const Call& c) { (void)c;     Value r4_82135 = c[0]; 
return (less(r4_82135, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82135, Value(0.94), 0) ? listed({TX(2014), Value(0.6), Value(1.6)}) : listed({TX(2567), Value(2.4), Value(5.0)})));
}
// lala 97654
Value w13548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194458[] = {Value(6.0), G.palm3_3067}; call(G.set6_3053, undefined, t194458, uint32_t(2)); });
}
// pumpWheel 98585
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83017 = c[0]; Value P15_83018 = c[1]; Value mat5_83019 = c[2]; Value x_83020 = c[3]; Value t195881 = c[4]; if (t195881.undef()) t195881 = Value(8.4); Value h4_83021 = t195881; 
Value steel_83022 = ({ const Value t195882[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83019, undefined, t195882, uint32_t(1)); });
(void)({ const Value t195883 = P15_83018; ({ const Value t195884[] = {listed({listed({listed({Value((num(x_83020) - 1.2)), Value(0.0)}), listed({x_83020, h4_83021})}), listed({listed({add(x_83020, Value(1.2)), Value(0.0)}), listed({x_83020, h4_83021})}), listed({listed({Value((num(x_83020) - 0.85)), Value((num(h4_83021) * 0.3))}), listed({add(x_83020, Value(0.85)), Value((num(h4_83021) * 0.3))})}), listed({listed({Value((num(x_83020) - 0.55)), Value((num(h4_83021) * 0.56))}), listed({add(x_83020, Value(0.55)), Value((num(h4_83021) * 0.56))})}), listed({listed({Value((num(x_83020) - 1.15)), Value(0.1)}), listed({add(x_83020, Value(0.8)), Value((num(h4_83021) * 0.3))})}), listed({listed({add(x_83020, Value(0.85)), Value((num(h4_83021) * 0.3))}), listed({Value((num(x_83020) - 0.55)), Value((num(h4_83021) * 0.56))})})}), steel_83022, Value(Jmax(1.0, (0.11 * num(get(P15_83018, NM(302), SITE(123657))))))}; invoke(t195883, NM(210), SITE(123658), t195884, uint32_t(3)); }); });
(void)({ const Value t195885 = P15_83018; ({ const Value t195886[] = {listed({listed({Value((num(x_83020) - 1.2)), add(h4_83021, Value(0.1))}), listed({Value((num(x_83020) - 3.1)), add(h4_83021, Value(0.8))}), listed({Value((num(x_83020) - 3.1)), Value((num(h4_83021) - 0.5))})}), steel_83022}; invoke(t195885, NM(562), SITE(123659), t195886, uint32_t(2)); }); });
(void)({ const Value t195887[] = {K2_83017, P15_83018, x_83020, add(h4_83021, Value(0.1)), Value(1.7), Value(14.0), steel_83022}; call(G.wheel5_3119, undefined, t195887, uint32_t(7)); });
return undefined;
}
// pinnacles 99198
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83415 = c[0]; Value i_83416 = c[1]; Value T6_83417 = c[2]; 
if (!truthy(({ const Value t197192[] = {K2_83415, i_83416, Value((-200.0)), Value(200.0)}; call(G.wide2_3118, undefined, t197192, uint32_t(4)); }))) {
return undefined;
}
Value P15_83418 = ({ const Value t197193[] = {K2_83415, i_83416, T6_83417}; call(G.at9_3117, undefined, t197193, uint32_t(3)); }); Value rock3_83419 = ({ const Value t197194 = T6_83417; ({ const Value t197195[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197194, NM(559), SITE(124586), t197195, uint32_t(1)); }); }); Value veg_83420 = ({ const Value t197196 = T6_83417; ({ const Value t197197[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197196, NM(559), SITE(124587), t197197, uint32_t(1)); }); });
{ double e_83421 = 0.0;
for (; (e_83421 < 5.0); (e_83421 = (e_83421 + 1.0))) {
{
double x_83422 = ({ double t197201 = ((e_83421 - 2.0) * 62.0); (t197201 + (20.0 * num(({ const Value t197199 = T6_83417; ({ const Value t197200[] = {Value(e_83421)}; invoke(t197199, NM(61), SITE(124588), t197200, uint32_t(1)); }); })))); }); double h4_83423 = (80.0 + (110.0 * num(({ const Value t197202 = T6_83417; ({ const Value t197203[] = {Value((e_83421 + 5.0))}; invoke(t197202, NM(61), SITE(124589), t197203, uint32_t(1)); }); })))); double w_83424 = (22.0 + (14.0 * num(({ const Value t197204 = T6_83417; ({ const Value t197205[] = {Value((e_83421 + 10.0))}; invoke(t197204, NM(61), SITE(124590), t197205, uint32_t(1)); }); }))));
(void)({ const Value t197206 = P15_83418; ({ const Value t197207[] = {listed({listed({Value((x_83422 - (w_83424 * 1.9))), Value((-8.0))}), listed({Value((x_83422 - w_83424)), Value((h4_83423 * 0.34))}), listed({Value((x_83422 - (w_83424 * 0.8))), Value((h4_83423 * 0.7))}), listed({Value((x_83422 - (w_83424 * 0.46))), Value((h4_83423 * 0.93))}), listed({Value((x_83422 + (w_83424 * 0.1))), Value(h4_83423)}), listed({Value((x_83422 + (w_83424 * 0.56))), Value((h4_83423 * 0.9))}), listed({Value((x_83422 + (w_83424 * 0.8))), Value((h4_83423 * 0.62))}), listed({Value((x_83422 + (w_83424 * 1.1))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 + (w_83424 * 2.0))), Value((-8.0))})}), rock3_83419}; invoke(t197206, NM(562), SITE(124591), t197207, uint32_t(2)); }); });
(void)({ const Value t197208 = P15_83418; ({ const Value t197209[] = {listed({listed({Value((x_83422 + (w_83424 * 0.1))), Value(h4_83423)}), listed({Value((x_83422 + (w_83424 * 0.56))), Value((h4_83423 * 0.9))}), listed({Value((x_83422 + (w_83424 * 0.8))), Value((h4_83423 * 0.62))}), listed({Value((x_83422 + (w_83424 * 1.1))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 + (w_83424 * 0.5))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 + (w_83424 * 0.3))), Value((h4_83423 * 0.66))})}), ({ const Value t197210[] = {K2_83415}; call(G.SKIRT_3114, undefined, t197210, uint32_t(1)); }), Value(false)}; invoke(t197208, NM(562), SITE(124592), t197209, uint32_t(3)); }); });
(void)({ const Value t197211 = P15_83418; ({ const Value t197212[] = {({ const Value t197213 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t197214[] = {Value(function(w13749, "", 1, {Value(x_83422), Value(w_83424), Value(h4_83423)}, 2))}; invoke(t197213, NM(16), SITE(124593), t197214, uint32_t(1)); }); }), ({ const Value t197215[] = {K2_83415}; call(G.SKIRT_3114, undefined, t197215, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83418, NM(302), SITE(124594))))))}; invoke(t197211, NM(210), SITE(124595), t197212, uint32_t(3)); }); });
(void)({ const Value t197216 = P15_83418; ({ const Value t197217[] = {listed({listed({Value((x_83422 - (w_83424 * 1.9))), Value((-8.0))}), listed({Value((x_83422 - (w_83424 * 1.1))), Value((h4_83423 * 0.3))}), listed({Value((x_83422 - (w_83424 * 0.3))), Value((h4_83423 * 0.2))}), listed({Value((x_83422 + (w_83424 * 0.4))), Value((h4_83423 * 0.32))}), listed({Value((x_83422 + (w_83424 * 1.1))), Value((h4_83423 * 0.26))}), listed({Value((x_83422 + (w_83424 * 2.0))), Value((-8.0))})}), veg_83420, Value(false)}; invoke(t197216, NM(562), SITE(124596), t197217, uint32_t(3)); }); });
(void)({ const Value t197218 = P15_83418; ({ const Value t197219[] = {listed({listed({Value((x_83422 - (w_83424 * 0.5))), Value((h4_83423 * 0.9))}), listed({Value((x_83422 - (w_83424 * 0.1))), Value((h4_83423 * 1.03))}), listed({Value((x_83422 + (w_83424 * 0.4))), Value((h4_83423 * 0.98))}), listed({Value((x_83422 + (w_83424 * 0.5))), Value((h4_83423 * 0.9))})}), veg_83420, Value(false)}; invoke(t197218, NM(562), SITE(124597), t197219, uint32_t(3)); }); });
}
} }
return undefined;
}
// pane7 100517
Value w13881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83908 = c[0]; Value h4_83909 = c[1]; Value t198699 = c[2]; if (t198699.undef()) t198699 = G.WARM15_3165; Value col_83910 = t198699; 
return ({ const Value t198700 = K2_83908; ({ const Value t198701[] = {({ const Value t198702 = K2_83908; ({ const Value t198703[] = {({ const Value t198704 = K2_83908; ({ const Value t198705[] = {({ const Value t198706 = get(K2_83908, NM(207), SITE(125500)); ({ const Value t198707[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t198706, NM(193), SITE(125501), t198707, uint32_t(1)); }); }), get(get(K2_83908, NM(207), SITE(125502)), NM(104), SITE(125503)), Value(0.3)}; invoke(t198704, NM(556), SITE(125504), t198705, uint32_t(3)); }); }), col_83910, Value((0.92 * num(({ const Value t198708 = get(K2_83908, NM(207), SITE(125505)); ({ const Value t198709[] = {h4_83909, Value(Jmod((num(h4_83909) * 7.31), 1.0))}; invoke(t198708, NM(154), SITE(125506), t198709, uint32_t(2)); }); }))))}; invoke(t198702, NM(556), SITE(125507), t198703, uint32_t(3)); }); })}; invoke(t198700, NM(555), SITE(125508), t198701, uint32_t(1)); }); });
}
// Y 100519
double f13884(Value b_83921, Value y_83913, Value m3_83914) { 
return (num(y_83913) - (num(b_83921) * num(m3_83914)));
}
Value w13884(const Call& c) { (void)c; const Value y_83913 = c.fn->held_()[0]; const Value m3_83914 = c.fn->held_()[1]; return Value(f13884(c[0], y_83913, m3_83914)); }
// box 100566
Value w13888(const Call& c) { (void)c; Value self = c.self;    Value a2_83937 = c[0]; Value b_83938 = c[1]; Value w_83939 = c[2]; Value h4_83940 = c[3]; Value f3_83941 = c[4]; Value s2_83942 = c[5]; 
(void)({ const Value t198752 = self; ({ const Value t198753[] = {listed({listed({a2_83937, b_83938}), listed({add(a2_83937, w_83939), b_83938}), listed({add(a2_83937, w_83939), add(b_83938, h4_83940)}), listed({a2_83937, add(b_83938, h4_83940)})}), f3_83941, s2_83942}; invoke(t198752, NM(562), SITE(125535), t198753, uint32_t(3)); }); });
return undefined;
}
// X 100678
double f13907(double u_84060, double bend4_84053) { 
return ((bend4_84053 * u_84060) * u_84060);
}
// scoot 102362
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84871 = c[0]; Value X_84872 = c[1]; Value z_84873 = c[2]; Value k_84874 = c[3]; Value t201113 = c[4]; if (t201113.undef()) t201113 = Value(1.0); Value dir_84875 = t201113; 
return ({ const Value t201114 = K2_84871; ({ const Value t201115[] = {made(SHAPE(520), {TX(1614), X_84872, dir_84875, Value(0.0), Value(1.84), ({ Value t201116 = G.BIKES_3237; element(t201116, Jmod(num(k_84874), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_84873, (less(z_84873, Value(52.0), 0) ? get(get(K2_84871, NM(500), SITE(126906)), NM(42), SITE(126907)) : Value(function(w14022, "", 1, {K2_84871, z_84873}, 2)))}; invoke(t201114, NM(1596), SITE(126908), t201115, uint32_t(3)); }); });
}
// region 103285
Value w14082(const Call& c) { (void)c;     Value K2_85356 = c[0]; Value X_85357 = c[1]; 
return get(({ const Value t202479 = get(K2_85356, NM(500), SITE(127912)); ({ const Value t202480[] = {X_85357}; invoke(t202479, NM(480), SITE(127913), t202480, uint32_t(1)); }); }), NM(329), SITE(127914));
}
// function 105808
Value w14246(const Call& c) { (void)c;   const Value K2_86551 = c.fn->held_()[0]; const Value i_86552 = c.fn->held_()[1];  Value X_86563 = c[0]; 
return ({ const Value t205861 = get(K2_86551, NM(104), SITE(129881)); ({ const Value t205862[] = {X_86563, get(i_86552, NM(493), SITE(129882))}; invoke(t205861, NM(81), SITE(129883), t205862, uint32_t(2)); }); });
}
// eve 106503
Value w14327(const Call& c) { (void)c;     Value e_87087 = c[0]; 
return Value((less(get(e_87087, NM(65), SITE(130859)), Value(0.35), 1) && less(get(get(e_87087, NM(501), SITE(130860)), NM(489), SITE(130861)), Value(0.2), 0)));
}
// dry 107182
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value d_87212 = c[0]; 
return Value(((0.22 * num(({ const Value t207549[] = {d_87212}; call(G.capeGreen_3344, undefined, t207549, uint32_t(1)); }))) - 0.06));
}
// species 107654
Value w14379(const Call& c) { (void)c;     Value r4_87229 = c[0]; 
return (less(r4_87229, Value(0.8), 0) ? listed({TX(2239), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(6.0), Value(9.0)}));
}
// softly 108320
Value w14469(const Call& c) { (void)c;     Value z_87545 = c[0]; Value f3_87546 = c[1]; 
if (less(z_87545, Value(100.0), 0)) {
return ({ const Value t208391[] = {Value(0.0)}; call(f3_87546, undefined, t208391, uint32_t(1)); });
}
double r4_87547 = Jmin((num(z_87545) * 0.42), 520.0);
return Value((num(({ Value t208402 = ({ Value t208400 = ({ Value t208398 = ({ Value t208396 = ({ Value t208394 = ({ const Value t208392[] = {Value((-r4_87547))}; call(f3_87546, undefined, t208392, uint32_t(1)); }); add(t208394, ({ const Value t208393[] = {Value(((-r4_87547) * 0.6))}; call(f3_87546, undefined, t208393, uint32_t(1)); })); }); add(t208396, ({ const Value t208395[] = {Value(((-r4_87547) * 0.2))}; call(f3_87546, undefined, t208395, uint32_t(1)); })); }); add(t208398, ({ const Value t208397[] = {Value((r4_87547 * 0.2))}; call(f3_87546, undefined, t208397, uint32_t(1)); })); }); add(t208400, ({ const Value t208399[] = {Value((r4_87547 * 0.6))}; call(f3_87546, undefined, t208399, uint32_t(1)); })); }); add(t208402, ({ const Value t208401[] = {Value(r4_87547)}; call(f3_87546, undefined, t208401, uint32_t(1)); })); })) / 6.0));
}
// stilthouse 110112
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88094 = c[0]; Value i_88095 = c[1]; Value T6_88096 = c[2]; 
const Value t209690 = T6_88096; needObject(t209690); Value r4_88097 = get(t209690, NM(61), SITE(132069)); Value P15_88098 = ({ const Value t209691[] = {K2_88094, i_88095, T6_88096}; call(G.float_3423, undefined, t209691, uint32_t(3)); }); double w_88099 = (9.0 + (3.0 * num(({ const Value t209692[] = {Value(1.0)}; call(r4_88097, undefined, t209692, uint32_t(1)); })))); Value q2_88100 = ({ const Value t209693 = T6_88096; ({ const Value t209694[] = {({ Value t209695 = G.CONCH_3420; element(t209695, Jmod(num(get(i_88095, NM(492), SITE(132070))), 6.0)); })}; invoke(t209693, NM(559), SITE(132071), t209694, uint32_t(1)); }); }); Value wood5_88101 = ({ const Value t209696 = T6_88096; ({ const Value t209697[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t209696, NM(559), SITE(132072), t209697, uint32_t(1)); }); });
(void)({ const Value t209698 = P15_88098; ({ const Value t209699[] = {({ const Value t209702 = ({ const Value t209700 = global(NM(122), SITE(132073)); ({ const Value t209701[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14587, "", 2, {Value(w_88099)}, 2))}; invoke(t209700, NM(123), SITE(132074), t209701, uint32_t(2)); }); }); ({ const Value t209703[] = {listed({listed({listed({Value((((-w_88099) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88099 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t209702, NM(358), SITE(132075), t209703, uint32_t(1)); }); }), wood5_88101, Value(Jmax(1.1, (0.22 * num(get(P15_88098, NM(302), SITE(132076))))))}; invoke(t209698, NM(210), SITE(132077), t209699, uint32_t(3)); }); });
(void)({ const Value t209704 = P15_88098; ({ const Value t209705[] = {Value((((-w_88099) / 2.0) - 2.6)), Value(3.3), Value((w_88099 + 5.2)), Value(0.4), wood5_88101}; invoke(t209704, NM(476), SITE(132078), t209705, uint32_t(5)); }); });
(void)({ const Value t209706 = P15_88098; ({ const Value t209707[] = {listed({listed({listed({Value((((-w_88099) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88099) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88099 / 2.0)), Value(4.7)}), listed({Value(((w_88099 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88099) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88099) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88099 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88099 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88101}; invoke(t209706, NM(210), SITE(132079), t209707, uint32_t(2)); }); });
(void)({ const Value t209708 = P15_88098; ({ const Value t209709[] = {Value(((-w_88099) / 2.0)), Value(3.7), Value(w_88099), Value(3.2), q2_88100}; invoke(t209708, NM(476), SITE(132080), t209709, uint32_t(5)); }); });
(void)({ const Value t209710 = P15_88098; ({ const Value t209711[] = {listed({listed({Value((((-w_88099) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88099) * 0.3)), Value(9.2)}), listed({Value((w_88099 * 0.3)), Value(9.2)}), listed({Value(((w_88099 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t209712 = T6_88096; ({ const Value t209713[] = {({ Value t209714 = G.TIN4_3419; element(t209714, Jmod(num(get(i_88095, NM(492), SITE(132081))), 3.0)); })}; invoke(t209712, NM(559), SITE(132082), t209713, uint32_t(1)); }); })}; invoke(t209710, NM(562), SITE(132083), t209711, uint32_t(2)); }); });
(void)({ const Value t209715 = P15_88098; ({ const Value t209716[] = {Value(((-w_88099) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209717[] = {K2_88094, ({ const Value t209718[] = {Value(2.0)}; call(r4_88097, undefined, t209718, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209717, uint32_t(2)); })}; invoke(t209715, NM(476), SITE(132084), t209716, uint32_t(5)); }); });
(void)({ const Value t209719 = P15_88098; ({ const Value t209720[] = {Value((w_88099 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209721[] = {K2_88094, ({ const Value t209722[] = {Value(3.0)}; call(r4_88097, undefined, t209722, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209721, uint32_t(2)); })}; invoke(t209719, NM(476), SITE(132085), t209720, uint32_t(5)); }); });
(void)({ const Value t209723 = P15_88098; ({ const Value t209724[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t209725 = T6_88096; ({ const Value t209726[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t209725, NM(559), SITE(132086), t209726, uint32_t(1)); }); })}; invoke(t209723, NM(476), SITE(132087), t209724, uint32_t(5)); }); });
(void)({ const Value t209727[] = {K2_88094, P15_88098, Value(((w_88099 / 2.0) + 6.0)), Value(5.0), ({ const Value t209728 = T6_88096; ({ const Value t209729[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t209728, NM(559), SITE(132088), t209729, uint32_t(1)); }); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t209727, uint32_t(6)); });
{ double e_88104 = 0.0;
for (; (e_88104 < 5.0); (e_88104 = (e_88104 + 1.0))) {
{
(void)({ Value t209736 = get(K2_88094, NM(186), SITE(132093)); ({ const Value t209735 = ({ const Value t209731 = K2_88094; ({ const Value t209732[] = {({ const Value t209733 = K2_88094; ({ const Value t209734[] = {get(get(K2_88094, NM(207), SITE(132089)), NM(104), SITE(132090)), G.BLACK15_3412, Value(0.2)}; invoke(t209733, NM(556), SITE(132091), t209734, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88104)))}; invoke(t209731, NM(555), SITE(132092), t209732, uint32_t(2)); }); }); set(t209736, NM(27), t209735, SITE(132094)); t209735; }); });
double d_88105 = ({ double t209739 = ((num(({ const Value t209737[] = {Value((30.0 + e_88104))}; call(r4_88097, undefined, t209737, uint32_t(1)); })) - 0.5) * 1.6); (t209739 + (0.25 * std::sin(({ double t209738 = (num(get(K2_88094, NM(502), SITE(132095))) * 0.7); (t209738 + (e_88104 * 1.9)); })))); }); double g_88106 = ((w_88099 + 3.0) - (e_88104 * 1.1));
(void)({ const Value t209740 = get(K2_88094, NM(186), SITE(132096)); ({ const Value t209741[] = {({ const Value t209742 = P15_88098; ({ const Value t209743[] = {Value((d_88105 - (g_88106 / 2.0)))}; invoke(t209742, NM(477), SITE(132097), t209743, uint32_t(1)); }); }), ({ const Value t209744 = P15_88098; ({ const Value t209745[] = {Value(((-0.1) - (e_88104 * 0.42)))}; invoke(t209744, NM(560), SITE(132098), t209745, uint32_t(1)); }); }), Value((g_88106 * num(get(P15_88098, NM(302), SITE(132099))))), Value((0.26 * num(get(P15_88098, NM(302), SITE(132100)))))}; invoke(t209740, NM(46), SITE(132101), t209741, uint32_t(4)); }); });
}
} }
return undefined;
}
// keydeer 110867
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88622 = c[0]; Value q2_88623 = c[1]; Value T6_88624 = c[2]; 
double n3_88625 = (1.0 + double(i32((num(({ const Value t211428 = T6_88624; ({ const Value t211429[] = {Value(1.0)}; invoke(t211428, NM(61), SITE(133156), t211429, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88627 = 0.0;
for (; (j_88627 < n3_88625); (j_88627 = (j_88627 + 1.0))) {
(void)({ const Value t211431 = K2_88622; ({ const Value t211432[] = {TX(2031), ({ Value t211433 = get(q2_88623, NM(103), SITE(133157)); add(t211433, Value((j_88627 * 1.8))); }), ({ Value t211434 = get(q2_88623, NM(493), SITE(133158)); add(t211434, Value((0.4 * j_88627))); }), made(SHAPE(2122), {Value((less(({ const Value t211435 = T6_88624; ({ const Value t211436[] = {Value((4.0 + j_88627))}; invoke(t211435, NM(61), SITE(133159), t211436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211437 = (num(get(K2_88622, NM(502), SITE(133160))) * 0.3); (t211437 + (j_88627 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t211438 = (num(get(K2_88622, NM(502), SITE(133161))) * 2.0); (t211438 + j_88627); }))})}; invoke(t211431, NM(1152), SITE(133162), t211432, uint32_t(4)); }); });
} }
Value P15_88626 = ({ const Value t211439[] = {K2_88622, T6_88624}; call(G.small6_3422, undefined, t211439, uint32_t(2)); });
(void)({ const Value t211440 = P15_88626; ({ const Value t211441[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t211442 = T6_88624; ({ const Value t211443[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t211442, NM(204), SITE(133163), t211443, uint32_t(1)); }); }), Value(1.6)}; invoke(t211440, NM(210), SITE(133164), t211441, uint32_t(3)); }); });
(void)({ const Value t211444 = P15_88626; ({ const Value t211445[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t211446 = T6_88624; ({ const Value t211447[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t211446, NM(204), SITE(133165), t211447, uint32_t(1)); }); })}; invoke(t211444, NM(562), SITE(133166), t211445, uint32_t(2)); }); });
(void)({ const Value t211448 = P15_88626; ({ const Value t211449[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t211450 = K2_88622; ({ const Value t211451[] = {G.BLACK15_3412}; invoke(t211450, NM(555), SITE(133167), t211451, uint32_t(1)); }); })}; invoke(t211448, NM(39), SITE(133168), t211449, uint32_t(5)); }); });
return undefined;
}
// mat5 111399
Value f14698(Value q2_88901, Value K2_88891, Value T6_88894) { 
return ({ const Value t212305 = K2_88891; ({ const Value t212306[] = {({ const Value t212307 = T6_88894; ({ const Value t212308[] = {q2_88901}; invoke(t212307, NM(876), SITE(133761), t212308, uint32_t(1)); }); })}; invoke(t212305, NM(555), SITE(133762), t212306, uint32_t(1)); }); });
}
Value w14698(const Call& c) { (void)c; const Value K2_88891 = c.fn->held_()[0]; const Value T6_88894 = c.fn->held_()[1]; return Value(f14698(c[0], K2_88891, T6_88894)); }
// D11 112885
double f14799(Value x_89575) { Globals& G = *now_; 
double a2_89576 = std::fabs(num(x_89575));
return ((a2_89576 < 183.0) ? 57.0 : ({ double t214285 = (57.0 * (1.0 - num(({ const Value t214283[] = {Value(a2_89576), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t214283, uint32_t(3)); })))); (t214285 + (6.0 * num(({ const Value t214284[] = {Value(a2_89576), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t214284, uint32_t(3)); })))); }));
}
// ghostwalk 113587
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90074 = c[0]; Value q2_90075 = c[1]; Value T6_90076 = c[2]; 
double dir_90077 = (less(({ const Value t215867 = T6_90076; ({ const Value t215868[] = {Value(1.0)}; invoke(t215867, NM(61), SITE(135663), t215868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215870 = listOf(({ const Value t215869[] = {K2_90074, T6_90076, Value(0.7), Value(34.0)}; call(G.pace3_3527, undefined, t215869, uint32_t(4)); })); Value u_90078 = element(t215870, 0.0); Value a2_90079 = element(t215870, 1.0);
(void)({ const Value t215871[] = {K2_90074, a2_90079, Value(function(w14874, "", 0, {K2_90074, q2_90075, Value(dir_90077), u_90078, T6_90076}, 2))}; call(G.faded2_3528, undefined, t215871, uint32_t(3)); });
return undefined;
}
// B6 113695
Value w14885(const Call& c) { (void)c;     Value w_90152 = c[0]; Value d_90153 = c[1]; Value h4_90154 = c[2]; Value m3_90155 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_90152, d_90153, h4_90154}), m3_90155});
}
// species 114713
Value w14970(const Call& c) { (void)c;     Value r4_90362 = c[0]; 
return (less(r4_90362, Value(0.34), 0) ? listed({TX(2241), Value(11.0), Value(19.0)}) : (less(r4_90362, Value(0.62), 0) ? listed({TX(2247), Value(8.0), Value(16.0)}) : (less(r4_90362, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// function 116606
Value w15172(const Call& c) { (void)c;   const Value e_91279 = c.fn->held_()[0];  Value q2_91281 = c[0]; 
return Value(equal(element(q2_91281, 0.0), e_91279));
}
// pickItem 116608
Value w15173(const Call& c) { (void)c;     Value sq_91282 = c[0]; Value r4_91283 = c[1]; 
Value l_91284 = ({ const Value t218359 = get(sq_91282, NM(663), SITE(137093)); ({ const Value t218360[] = {Value(function(w15174, "", 1, {}, 2))}; invoke(t218359, NM(70), SITE(137094), t218360, uint32_t(1)); }); });
double q2_91285 = (num(r4_91283) * num(({ const Value t218361 = l_91284; ({ const Value t218362[] = {Value(function(w15175, "", 2, {}, 2)), Value(0.0)}; invoke(t218361, NM(132), SITE(137095), t218362, uint32_t(2)); }); })));
for (Walk t218363(l_91284); t218363.next();) { Value e_91289 = t218363.now();
if (((q2_91285 = ({ double t218364 = q2_91285; (t218364 - num(element(e_91289, 1.0))); })) < 0.0)) {
return element(e_91289, 0.0);
}
}
return element(element(l_91284, 0.0), 0.0);
}
// may 116752
Value w15192(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0]; const Value w_91332 = c.fn->held_()[1];  Value X_91341 = c[0]; Value z_91342 = c[1]; 
return Value((f3395(h4_91333, X_91341, z_91342, get(w_91332, NM(492), SITE(137141))) - 10.0));
}
// function 118875
Value w15265(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91518 = c.fn->held_()[0];  Value q2_91519 = c[0]; 
return ({ const Value t218730[] = {K2_91518, Value((num(get(q2_91519, NM(60), SITE(137377))) - 3.0)), add(get(q2_91519, NM(129), SITE(137378)), Value(3.0))}; call(G.spanIn_3760, undefined, t218730, uint32_t(3)); });
}
// pipe2 118890
Value w15268(const Call& c) { (void)c;     Value B14_91528 = c[0]; Value y_91529 = c[1]; Value q2_91530 = c[2]; Value w_91531 = c[3]; 
(void)({ const Value t218747 = B14_91528; ({ const Value t218748[] = {listed({listed({Value((-6.0)), y_91529}), listed({Value(6.0), y_91529})}), q2_91530, w_91531}; invoke(t218747, NM(49), SITE(137385), t218748, uint32_t(3)); }); });
(void)({ const Value t218749 = B14_91528; ({ const Value t218750[] = {listed({listed({Value((-6.0)), add(y_91529, Value((num(w_91531) * 0.24)))}), listed({Value(6.0), add(y_91529, Value((num(w_91531) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_91531) * 0.16)), Value(0.7)}; invoke(t218749, NM(49), SITE(137386), t218750, uint32_t(4)); }); });
{ double x_91532 = (-5.0);
for (; (x_91532 < 6.0); (void)(x_91532 = (x_91532 + 3.4))) {
(void)({ const Value t218752 = B14_91528; ({ const Value t218753[] = {Value(x_91532), Value((num(y_91529) - (num(w_91531) * 0.7))), Value(0.16), Value((num(w_91531) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t218752, NM(476), SITE(137387), t218753, uint32_t(6)); }); });
} }
return undefined;
}
// racks 119007
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91584 = c[0]; Value w_91585 = c[1]; Value h4_91586 = c[2]; Value sd_91587 = c[3]; 
(void)({ const Value t218915[] = {B14_91584, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218915, uint32_t(3)); });
(void)({ const Value t218916 = B14_91584; ({ const Value t218917[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218916, NM(476), SITE(137450), t218917, uint32_t(5)); }); });
(void)({ const Value t218918 = B14_91584; ({ const Value t218919[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218918, NM(476), SITE(137451), t218919, uint32_t(5)); }); });
(void)({ const Value t218920 = B14_91584; ({ const Value t218921[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t218920, NM(49), SITE(137452), t218921, uint32_t(3)); }); });
Value C7_91588 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91589 = 0.0;
for (; (i_91589 < 9.0); (i_91589 = (i_91589 + 1.0))) {
{
if (less(({ const Value t218923[] = {sd_91587, Value(7.0), Value(i_91589)}; call(G.hash_268, undefined, t218923, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91590 = ((-4.7) + (i_91589 * 1.16)); Value q2_91591 = element(C7_91588, Jmod(num(add(sd_91587, Value((i_91589 * 3.0)))), 7.0)); double k_91592 = (less(({ const Value t218924[] = {sd_91587, Value(9.0), Value(i_91589)}; call(G.hash_268, undefined, t218924, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t218925 = B14_91584; ({ const Value t218926[] = {listed({listed({Value(x_91590), Value(3.5)}), listed({Value(x_91590), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t218925, NM(49), SITE(137453), t218926, uint32_t(3)); }); });
(void)({ const Value t218927 = B14_91584; ({ const Value t218928[] = {listed({listed({Value((x_91590 - (0.3 * k_91592))), Value(3.3)}), listed({Value((x_91590 - (0.4 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 - (0.24 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 - (0.2 * k_91592))), Value((3.3 - (0.7 * k_91592)))}), listed({Value((x_91590 - (0.2 * k_91592))), Value((3.3 - (1.9 * k_91592)))}), listed({Value((x_91590 - 0.02)), Value((3.3 - (1.9 * k_91592)))}), listed({Value(x_91590), Value((3.3 - (1.1 * k_91592)))}), listed({Value((x_91590 + 0.02)), Value((3.3 - (1.9 * k_91592)))}), listed({Value((x_91590 + (0.2 * k_91592))), Value((3.3 - (1.9 * k_91592)))}), listed({Value((x_91590 + (0.2 * k_91592))), Value((3.3 - (0.7 * k_91592)))}), listed({Value((x_91590 + (0.24 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 + (0.4 * k_91592))), Value((3.3 - (0.8 * k_91592)))}), listed({Value((x_91590 + (0.3 * k_91592))), Value(3.3)})}), q2_91591, Value(0.3)}; invoke(t218927, NM(562), SITE(137454), t218928, uint32_t(3)); }); });
(void)({ const Value t218929 = B14_91584; ({ const Value t218930[] = {Value(x_91590), Value(1.3), Value(0.19), (truthy(get(B14_91584, NM(126), SITE(137455))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t218929, NM(349), SITE(137456), t218930, uint32_t(5)); }); });
(void)({ const Value t218931 = B14_91584; ({ const Value t218932[] = {Value((x_91590 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218931, NM(476), SITE(137457), t218932, uint32_t(5)); }); });
(void)({ const Value t218933 = B14_91584; ({ const Value t218934[] = {Value((x_91590 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t218933, NM(476), SITE(137458), t218934, uint32_t(5)); }); });
}
} }
(void)({ const Value t218935 = B14_91584; ({ const Value t218936[] = {(less(sd_91587, Value(15.0), 1) ? TX(13631) : (less(sd_91587, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218935, NM(39), SITE(137459), t218936, uint32_t(5)); }); });
(void)({ const Value t218937 = B14_91584; ({ const Value t218938[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91587, Value(0.8)}; invoke(t218937, NM(97), SITE(137460), t218938, uint32_t(6)); }); });
(void)({ const Value t218939[] = {B14_91584, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218939, uint32_t(2)); });
return undefined;
}
// mare 121468
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value X_92580 = c[0]; Value z_92581 = c[1]; Value base11_92582 = c[2]; Value k_92583 = c[3]; Value sd_92584 = c[4]; 
Value n3_92585 = ({ const Value t221639[] = {sd_92584, k_92583, X_92580, Value(((num(z_92581) * 0.42) + 230.0)), Value(((num(z_92581) * 0.15) + 70.0)), Value(((num(z_92581) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221639, uint32_t(6)); }); double low9_92586 = (9.5 * num(({ const Value t221640[] = {z_92581, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t221640, uint32_t(3)); })));
return Value(({ double t221648 = ({ double t221642 = ({ double t221641 = ((num(base11_92582) - 0.4) - low9_92586); (t221641 + (Jmin(3.5, (num(z_92581) * 0.012)) * num(n3_92585))); }); (t221642 + (less(z_92581, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92585, Value(0.1)))) * num(z_92581)) * 0.012) : 0.0)); }); (t221648 + (less(z_92581, Value(5000.0), 1) ? ({ double t221647 = (620.0 * num(({ const Value t221643[] = {({ const Value t221644[] = {({ Value t221646 = ({ const Value t221645[] = {sd_92584, add(k_92583, Value(300.0)), Value((num(X_92580) / (num(z_92581) * 0.3)))}; call(G.noise_269, undefined, t221645, uint32_t(3)); }); add(t221646, Value((0.4 * num(n3_92585)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t221644, uint32_t(3)); })}; call(G.S18_3868, undefined, t221643, uint32_t(1)); }))); (t221647 * (less(z_92581, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 122059
Value w15526(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92964 = c.fn->held_()[0];  Value i_92965 = c[0]; 
return ({ const Value t222277[] = {add(s2_92964, i_92965), Value(((((num(i_92965) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t222278[] = {s2_92964, i_92965}; call(G.hash_268, undefined, t222278, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_3187, undefined, t222277, uint32_t(7)); });
}
// function 122659
Value w15559(const Call& c) { (void)c;   const Value f3_93128 = c.fn->held_()[0]; const Value a2_93131 = c.fn->held_()[1]; const Value w_93132 = c.fn->held_()[2]; const Value s2_93133 = c.fn->held_()[3]; const Value X_93134 = c.fn->held_()[4]; const Value o_93135 = c.fn->held_()[5];  Value K3_93136 = c[0]; Value P16_93137 = c[1]; 
(void)({ const double t222588 = 0.8; set(get(K3_93136, NM(186), SITE(139479)), NM(290), Value(t222588), SITE(139480)); t222588; });
(void)({ Arr* t222589 = array(7); t222589->push(K3_93136); t222589->push(P16_93137); t222589->push(a2_93131); t222589->push(w_93132); t222589->push(s2_93133); t222589->push(X_93134); spread(t222589, o_93135); const Value t222589r = call(f3_93128, undefined, t222589->a, uint32_t(t222589->n)); keep(t222589); t222589r; });
return undefined;
}
// side5 122666
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93144 = c[0]; Value P15_93145 = c[1]; Value X_93146 = c[2]; Value a2_93147 = c[3]; Value w_93148 = c[4]; Value top3_93149 = c[5]; Value Z7_93150 = c[6]; Value D11_93151 = c[7]; Value col_93152 = c[8]; Value t222597 = c[9]; if (t222597.undef()) t222597 = Value(0.0); Value y02_93153 = t222597; 
if (!equal(get(G.NOTE_3964, NM(1195), SITE(139485)), K2_93144)) {
(void)(G.NOTE_3964 = made(SHAPE(2205), {K2_93144, get(K2_93144, NM(500), SITE(139486)), Value(array())}));
}
if ((!truthy(y02_93153) && less(top3_93149, Value(6.0), 1))) {
(void)({ const Value t222598 = get(G.NOTE_3964, NM(117), SITE(139487)); ({ const Value t222599[] = {listed({add(X_93146, a2_93147), w_93148, top3_93149, Z7_93150})}; invoke(t222598, NM(2), SITE(139488), t222599, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93144, NM(268), SITE(139489)), NM(1455), SITE(139490)))) {
return undefined;
}
const Value t222600 = K2_93144; needObject(t222600); Value c2_93154 = get(t222600, NM(186), SITE(139491)); Value mid6_93155 = get(K2_93144, NM(103), SITE(139492)); Value l_93156 = (less(add(add(X_93146, a2_93147), w_93148), mid6_93155, 0) ? add(a2_93147, w_93148) : (less(add(X_93146, a2_93147), mid6_93155, 1) ? a2_93147 : null));
if (equal(l_93156, null)) {
return undefined;
}
Value x12_93157 = ({ const Value t222601 = P15_93145; ({ const Value t222602[] = {l_93156}; invoke(t222601, NM(477), SITE(139493), t222602, uint32_t(1)); }); }); Value x2_93158 = ({ const Value t222603 = K2_93144; ({ const Value t222604[] = {add(X_93146, l_93156), add(Z7_93150, D11_93151)}; invoke(t222603, NM(592), SITE(139494), t222604, uint32_t(2)); }); }); double k_93159 = ({ Value t222606 = add(Z7_93150, get(K2_93144, NM(587), SITE(139495))); (num(t222606) / num(({ Value t222605 = add(Z7_93150, D11_93151); add(t222605, get(K2_93144, NM(587), SITE(139496))); }))); }); Value hz_93160 = get(K2_93144, NM(856), SITE(139497)); const Value t222607 = listOf(f15564(top3_93149, P15_93145, hz_93160, k_93159)); Value t1_93162 = element(t222607, 0.0); Value t2_93163 = element(t222607, 1.0); const Value t222608 = listOf(f15564(y02_93153, P15_93145, hz_93160, k_93159)); Value b1_93164 = element(t222608, 0.0); Value b2_93165 = element(t222608, 1.0);
if ((std::fabs((num(x2_93158) - num(x12_93157))) < 0.8)) {
return undefined;
}
(void)({ const Value t222609 = c2_93154; invoke(t222609, NM(119), SITE(139498), nullptr, uint32_t(0)); });
(void)({ const Value t222610 = c2_93154; ({ const Value t222611[] = {x12_93157, t1_93162}; invoke(t222610, NM(326), SITE(139499), t222611, uint32_t(2)); }); });
(void)({ const Value t222612 = c2_93154; ({ const Value t222613[] = {x2_93158, t2_93163}; invoke(t222612, NM(276), SITE(139500), t222613, uint32_t(2)); }); });
(void)({ const Value t222614 = c2_93154; ({ const Value t222615[] = {x2_93158, b2_93165}; invoke(t222614, NM(276), SITE(139501), t222615, uint32_t(2)); }); });
(void)({ const Value t222616 = c2_93154; ({ const Value t222617[] = {x12_93157, b1_93164}; invoke(t222616, NM(276), SITE(139502), t222617, uint32_t(2)); }); });
(void)({ const Value t222618 = c2_93154; invoke(t222618, NM(277), SITE(139503), nullptr, uint32_t(0)); });
(void)({ const Value t222619 = col_93152; set(c2_93154, NM(27), t222619, SITE(139504)); t222619; });
(void)({ const Value t222620 = c2_93154; invoke(t222620, NM(204), SITE(139505), nullptr, uint32_t(0)); });
return undefined;
}
// W9 122766
Value f15573(double a2_93247, double b_93248, Value K2_93225) { Globals& G = *now_; 
return ({ const Value t222749[] = {K2_93225, Value(a2_93247), Value(b_93248)}; call(G.windows2_3905, undefined, t222749, uint32_t(3)); });
}
// function 123343
Value w15591(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222805[] = {K2_93296, P15_93297, Value(0.0), Value((num(G22_93300) * 0.5)), Value(n3_93303), X_93301}; call(G.oldshop_3985, undefined, t222805, uint32_t(6)); });
}
// goes 124174
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93452 = c[0]; Value X_93453 = c[1]; Value z_93454 = c[2]; Value seed2_93455 = c[3]; Value len3_93456 = c[4]; Value v_93457 = c[5]; Value t223048 = c[6]; if (t223048.undef()) t223048 = Value(object()); Value o_93458 = t223048; Value f3_93459 = c[7]; 
double dir_93460 = (less(({ const Value t223049[] = {seed2_93455, Value(31.0)}; call(G.hash_268, undefined, t223049, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223052 = listOf(({ const Value t223050[] = {get(K2_93452, NM(502), SITE(139704)), v_93457, len3_93456, Value((num(({ const Value t223051[] = {seed2_93455, Value(32.0)}; call(G.hash_268, undefined, t223051, uint32_t(2)); })) * num(len3_93456))), Value(4.0)}; call(G.way_3955, undefined, t223050, uint32_t(5)); })); Value u_93461 = element(t223052, 0.0); Value a2_93462 = element(t223052, 1.0); Value k_93463 = ({ const Value t223053 = K2_93452; ({ const Value t223054[] = {seed2_93455}; invoke(t223053, NM(631), SITE(139705), t223054, uint32_t(1)); }); });
if (less(a2_93462, Value(0.02), 0)) {
return undefined;
}
Value c2_93464 = get(K2_93452, NM(186), SITE(139706)); Value g_93465 = get(c2_93464, NM(30), SITE(139707));
(void)({ const double t223055 = (num(g_93465) * num(a2_93462)); set(c2_93464, NM(30), Value(t223055), SITE(139708)); t223055; });
if (truthy(f3_93459)) {
(void)({ const Value t223056[] = {add(X_93453, Value((dir_93460 * num(u_93461)))), Value(dir_93460), u_93461}; call(f3_93459, undefined, t223056, uint32_t(3)); });
} else {
(void)({ const Value t223057 = K2_93452; ({ const Value t223058[] = {add(X_93453, Value((dir_93460 * num(u_93461)))), z_93454, ({ Obj* t223059 = object(4); copyInto(t223059, k_93463); t223059->put(NM(370), Value(dir_93460)); t223059->put(NM(496), Value(((num(u_93461) / 0.72) * M_PI))); copyInto(t223059, o_93458); Value{t223059}; })}; invoke(t223057, NM(505), SITE(139709), t223058, uint32_t(3)); }); });
}
(void)({ const Value t223060 = g_93465; set(c2_93464, NM(30), t223060, SITE(139710)); t223060; });
return undefined;
}
// fishmarket 125426
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93952 = c[0]; Value i_93953 = c[1]; Value T6_93954 = c[2]; 
Value P15_93955 = ({ const Value t224482[] = {K2_93952, T6_93954}; call(G.at10_4012, undefined, t224482, uint32_t(2)); }); Value f3_93956 = ({ const Value t224483[] = {K2_93952}; call(G.near6_3171, undefined, t224483, uint32_t(1)); }); Value s2_93957 = get(i_93953, NM(492), SITE(140456)); Value t_93958 = ({ const Value t224484[] = {K2_93952}; call(G.hourOf_3893, undefined, t224484, uint32_t(1)); });
(void)({ const Value t224485 = P15_93955; ({ const Value t224486[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t224487[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_93956, undefined, t224487, uint32_t(1)); })}; invoke(t224485, NM(476), SITE(140457), t224486, uint32_t(5)); }); });
(void)({ const Value t224488 = P15_93955; ({ const Value t224489[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t224490 = K2_93952; ({ const Value t224491[] = {({ const Value t224492 = K2_93952; ({ const Value t224493[] = {({ const Value t224494 = get(K2_93952, NM(207), SITE(140458)); ({ const Value t224495[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t224494, NM(193), SITE(140459), t224495, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t224496[] = {K2_93952}; call(G.eve3_3904, undefined, t224496, uint32_t(1)); }))))}; invoke(t224492, NM(556), SITE(140460), t224493, uint32_t(3)); }); })}; invoke(t224490, NM(555), SITE(140461), t224491, uint32_t(1)); }); })}; invoke(t224488, NM(476), SITE(140462), t224489, uint32_t(5)); }); });
(void)({ const Value t224497 = P15_93955; ({ const Value t224498[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t224499[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_93956, undefined, t224499, uint32_t(1)); })}; invoke(t224497, NM(562), SITE(140463), t224498, uint32_t(2)); }); });
(void)({ const Value t224500 = P15_93955; ({ const Value t224501[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t224502[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_93956, undefined, t224502, uint32_t(1)); })}; invoke(t224500, NM(39), SITE(140464), t224501, uint32_t(5)); }); });
{ double e_93959 = 0.0;
for (; (e_93959 < 14.0); (e_93959 = (e_93959 + 1.0))) {
{
double a2_93960 = ((-13.0) + (e_93959 * 1.9));
(void)({ const Value t224504 = P15_93955; ({ const Value t224505[] = {Value(a2_93960), Value(0.0), Value(1.5), Value(0.5), ({ const Value t224506[] = {({ Value t224507 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t224507, double(i32(e_93959) & i32(1.0))); })}; call(f3_93956, undefined, t224506, uint32_t(1)); })}; invoke(t224504, NM(476), SITE(140465), t224505, uint32_t(5)); }); });
(void)({ const Value t224508 = P15_93955; ({ const Value t224509[] = {listed({listed({listed({Value((a2_93960 + 0.2)), Value(0.55)}), listed({Value((a2_93960 + 1.2)), Value(0.6)})})}), ({ const Value t224510[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_93956, undefined, t224510, uint32_t(1)); }), Value(1.6)}; invoke(t224508, NM(210), SITE(140466), t224509, uint32_t(3)); }); });
}
} }
if ((less(t_93958, Value(3.0), 1) && less(t_93958, Value(13.0), 0))) {
(void)({ const Value t224511[] = {K2_93952, get(i_93953, NM(103), SITE(140467)), Value((num(get(i_93953, NM(493), SITE(140468))) - 0.6)), Value(5.0), s2_93957, Value(22.0), made(SHAPE(2219), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4014, undefined, t224511, uint32_t(7)); });
}
(void)({ const Value t224512[] = {K2_93952, add(get(i_93953, NM(103), SITE(140469)), Value(19.0)), Value((num(get(i_93953, NM(493), SITE(140470))) - 2.0)), TX(2528), Value((-1.0)), s2_93957}; call(G.park3_4015, undefined, t224512, uint32_t(6)); });
{ double e_93961 = 0.0;
for (; (e_93961 < 4.0); (e_93961 = (e_93961 + 1.0))) {
(void)G.goes_4016;
} }
(void)({ const Value t224514[] = {K2_93952, P15_93955, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(612), {Value(0.8)})}; call(G.plate5_3910, undefined, t224514, uint32_t(9)); });
return undefined;
}
// passhouse 125692
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94145 = c[0]; Value i_94146 = c[1]; Value T6_94147 = c[2]; 
Value P15_94148 = ({ const Value t225091[] = {K2_94145, T6_94147}; call(G.at10_4012, undefined, t225091, uint32_t(2)); }); Value f3_94149 = ({ const Value t225092[] = {K2_94145}; call(G.near6_3171, undefined, t225092, uint32_t(1)); }); Value s2_94150 = get(i_94146, NM(492), SITE(140759));
(void)({ const Value t225093 = P15_94148; ({ const Value t225094[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225095[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94149, undefined, t225095, uint32_t(1)); })}; invoke(t225093, NM(476), SITE(140760), t225094, uint32_t(5)); }); });
(void)({ const Value t225096[] = {K2_94145, P15_94148, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225097[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94149, undefined, t225097, uint32_t(1)); }), s2_94150}; call(G.lattice2_4005, undefined, t225096, uint32_t(8)); });
(void)({ const Value t225098 = P15_94148; ({ const Value t225099[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225100 = K2_94145; ({ const Value t225101[] = {({ const Value t225102 = K2_94145; ({ const Value t225103[] = {({ const Value t225104 = get(K2_94145, NM(207), SITE(140761)); ({ const Value t225105[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225104, NM(193), SITE(140762), t225105, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t225106[] = {K2_94145}; call(G.eve3_3904, undefined, t225106, uint32_t(1)); }))))}; invoke(t225102, NM(556), SITE(140763), t225103, uint32_t(3)); }); })}; invoke(t225100, NM(555), SITE(140764), t225101, uint32_t(1)); }); })}; invoke(t225098, NM(476), SITE(140765), t225099, uint32_t(5)); }); });
(void)({ const Value t225107[] = {K2_94145, P15_94148, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2460)}; call(G.noren_3918, undefined, t225107, uint32_t(8)); });
(void)({ const Value t225108 = P15_94148; ({ const Value t225109[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225110 = K2_94145; ({ const Value t225111[] = {({ const Value t225112 = K2_94145; ({ const Value t225113[] = {({ const Value t225114 = get(K2_94145, NM(207), SITE(140766)); ({ const Value t225115[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225114, NM(193), SITE(140767), t225115, uint32_t(1)); }); }), G.WARM25_3885, Value((0.3 + (0.5 * num(({ const Value t225116[] = {K2_94145}; call(G.eve3_3904, undefined, t225116, uint32_t(1)); })))))}; invoke(t225112, NM(556), SITE(140768), t225113, uint32_t(3)); }); })}; invoke(t225110, NM(555), SITE(140769), t225111, uint32_t(1)); }); })}; invoke(t225108, NM(476), SITE(140770), t225109, uint32_t(5)); }); });
(void)({ const Value t225117[] = {K2_94145, P15_94148, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225118[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94149, undefined, t225118, uint32_t(1)); }), made(SHAPE(2213), {Value(1.3), Value(1.0)})}; call(G.roof4_3913, undefined, t225117, uint32_t(8)); });
(void)({ const Value t225119[] = {K2_94145, P15_94148, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13726), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t225119, uint32_t(9)); });
(void)f3825(K2_94145, P15_94148, Value(9.6), s2_94150, MISSING);
(void)f3825(K2_94145, P15_94148, Value(10.8), add(s2_94150, Value(1.0)), MISSING);
{ double e_94151 = 0.0;
for (; (e_94151 < 3.0); (e_94151 = (e_94151 + 1.0))) {
(void)({ double t225123 = ((-10.6) - (e_94151 * 1.3)); Value t225124 = ({ Value t225121 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225121, e_94151); }); f3966(K2_94145, P15_94148, t225123, 2.9, t225124, ({ Value t225122 = listed({TX(13727), TX(13728), TX(13729)}); element(t225122, e_94151); }), undefined); });
} }
(void)({ const Value t225125 = P15_94148; ({ const Value t225126[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225127[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94149, undefined, t225127, uint32_t(1)); })}; invoke(t225125, NM(476), SITE(140771), t225126, uint32_t(5)); }); });
(void)({ const Value t225128[] = {K2_94145, P15_94148, TX(13730), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225129[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94149, undefined, t225129, uint32_t(1)); })}; call(G.down2_3903, undefined, t225128, uint32_t(7)); });
if ((less(({ const Value t225130[] = {K2_94145}; call(G.hourOf_3893, undefined, t225130, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225131[] = {K2_94145}; call(G.hourOf_3893, undefined, t225131, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225132[] = {K2_94145, add(get(i_94146, NM(103), SITE(140772)), Value(5.0)), Value((num(get(i_94146, NM(493), SITE(140773))) - 0.7)), Value(3.0), s2_94150, Value(9.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t225132, uint32_t(7)); });
}
{ double e_94152 = 0.0;
for (; (e_94152 < 3.0); (e_94152 = (e_94152 + 1.0))) {
if (less(({ const Value t225134 = T6_94147; ({ const Value t225135[] = {Value(e_94152)}; invoke(t225134, NM(61), SITE(140774), t225135, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225136[] = {K2_94145, Value(({ double t225137 = (num(get(i_94146, NM(103), SITE(140775))) - 12.0); (t225137 - (e_94152 * 5.4)); })), Value((num(get(i_94146, NM(493), SITE(140776))) - 2.0)), ({ Value t225138 = listed({TX(2437), TX(137), TX(2438)}); element(t225138, e_94152); }), Value(1.0), add(s2_94150, Value(e_94152))}; call(G.park3_4015, undefined, t225136, uint32_t(6)); });
}
} }
(void)({ const Value t225139[] = {K2_94145, P15_94148, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94150}; call(G.steam_3953, undefined, t225139, uint32_t(8)); });
return undefined;
}
// monkwalk 126446
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94580 = c[0]; Value q2_94581 = c[1]; Value T6_94582 = c[2]; 
bool still13_94583 = less(({ const Value t226256 = T6_94582; ({ const Value t226257[] = {Value(4.0)}; invoke(t226256, NM(61), SITE(141401), t226257, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94584 = Value(function(w15781, "one11", 3, {K2_94580, q2_94581, Value(still13_94583), T6_94582}, 2));
if (still13_94583) { (void)({ Value t226260 = get(q2_94581, NM(103), SITE(141402)); f15781(t226260, Value((less(({ const Value t226258 = T6_94582; ({ const Value t226259[] = {Value(1.0)}; invoke(t226258, NM(61), SITE(141403), t226259, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94580, q2_94581, still13_94583, T6_94582); });
 } else { (void)({ const Value t226261[] = {K2_94580, get(q2_94581, NM(103), SITE(141404)), get(q2_94581, NM(493), SITE(141405)), get(q2_94581, NM(495), SITE(141406)), Value(44.0), Value(0.9), Value(object()), one11_94584}; call(G.goes_4016, undefined, t226261, uint32_t(8)); });
 }
return undefined;
}
// species 127944
Value w15923(const Call& c) { (void)c;     Value r4_95325 = c[0]; 
return (less(r4_95325, Value(0.74), 0) ? listed({TX(2439), Value(5.0), Value(12.0)}) : (less(r4_95325, Value(0.88), 0) ? listed({TX(2445), Value(5.0), Value(9.0)}) : listed({TX(2388), Value(5.0), Value(9.0)})));
}
// dryOf 129053
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value w_95785 = c[0]; Value doy_95786 = c[1]; 
return Value((truthy(({ const Value t229007 = get(get(w_95785, NM(104), SITE(143101)), NM(1457), SITE(143102)); truthy(t229007) ? t229007 : get(get(w_95785, NM(104), SITE(143103)), NM(1064), SITE(143104)); })) ? 0.0 : ({ Value t229006 = ({ const Value t229004[] = {doy_95786, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229004, uint32_t(3)); }); Jmax(num(t229006), (1.0 - num(({ const Value t229005[] = {doy_95786, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229005, uint32_t(3)); })))); })));
}
// function 130639
Value w16082(const Call& c) { (void)c;   const Value k_95949 = c.fn->held_()[0];  Value v_95950 = c[0]; 
return Value((num(v_95950) * num(k_95949)));
}
// g2 130885
Value f16116(Value s3_96247, double e_96248, Value S44_96215, Value a2_96212, Value m3_96214, Value u_96242) { Globals& G = *now_; 
Value p_96249 = ({ const Value t229649 = S44_96215; ({ const Value t229650[] = {s3_96247}; invoke(t229649, NM(450), SITE(143482), t229650, uint32_t(1)); }); }); Value q2_96250 = ({ const Value t229651 = S44_96215; ({ const Value t229652[] = {s3_96247}; invoke(t229651, NM(57), SITE(143483), t229652, uint32_t(1)); }); });
return ({ const Value t229653[] = {add(m3_96214, s3_96247), add(({ const Value t229654[] = {p_96249, q2_96250, u_96242}; call(G.mix3_265, undefined, t229654, uint32_t(3)); }), Value(e_96248)), Value((num(({ const Value t229655[] = {({ const Value t229656 = S44_96215; ({ const Value t229657[] = {s3_96247, p_96249}; invoke(t229656, NM(140), SITE(143484), t229657, uint32_t(2)); }); }), ({ const Value t229658 = S44_96215; ({ const Value t229659[] = {s3_96247, q2_96250}; invoke(t229658, NM(140), SITE(143485), t229659, uint32_t(2)); }); }), u_96242}; call(G.mix3_265, undefined, t229655, uint32_t(3)); })) - 0.16))}; call(a2_96212, undefined, t229653, uint32_t(3)); });
}
// function 130942
Value w16129(const Call& c) { (void)c;   const Value y_96288 = c.fn->held_()[0];   
return Value((num(y_96288) - 0.1));
}
// flag 132888
Value w16254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97035 = c[0]; Value d_97036 = c[1]; Value h4_97037 = c[2]; Value c2_97038 = c[3]; Value t230792 = c[4]; if (t230792.undef()) t230792 = c2_97038; Value c22_97039 = t230792; 
(void)({ const Value t230793 = self; ({ const Value t230794[] = {X_97035, d_97036}; invoke(t230793, NM(81), SITE(144156), t230794, uint32_t(2)); }); });
(void)({ const Value t230795 = self; ({ const Value t230796[] = {X_97035, d_97036, Value(0.0), h4_97037, Value(0.07), get(G.C2_4379, NM(1847), SITE(144157))}; invoke(t230795, NM(725), SITE(144158), t230796, uint32_t(6)); }); });
{ double i_97040 = 0.0;
for (; (i_97040 < 3.0); (i_97040 = (i_97040 + 1.0))) {
(void)({ const Value t230798 = self; ({ const Value t230799[] = {listed({listed({add(X_97035, Value((i_97040 * 0.55))), Value(({ double t230800 = (num(h4_97037) - 1.0); (t230800 + (0.06 * double(i32(i_97040) & i32(1.0)))); })), d_97036}), listed({add(X_97035, Value(((i_97040 + 1.0) * 0.55))), Value(({ double t230801 = (num(h4_97037) - 1.0); (t230801 + (0.06 * double(i32((i_97040 + 1.0)) & i32(1.0)))); })), d_97036}), listed({add(X_97035, Value(((i_97040 + 1.0) * 0.55))), Value(({ double t230802 = (num(h4_97037) - 0.05); (t230802 + (0.06 * double(i32((i_97040 + 1.0)) & i32(1.0)))); })), d_97036}), listed({add(X_97035, Value((i_97040 * 0.55))), Value(({ double t230803 = (num(h4_97037) - 0.05); (t230803 + (0.06 * double(i32(i_97040) & i32(1.0)))); })), d_97036})}), ({ const Value t230804[] = {((i_97040 == 1.0) ? c22_97039 : c2_97038), Value((1.0 - (0.06 * i_97040)))}; call(G.dim10_4378, undefined, t230804, uint32_t(2)); })}; invoke(t230798, NM(169), SITE(144159), t230799, uint32_t(2)); }); });
} }
return undefined;
}
// constructor 135878
Value w16468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98271 = c[0]; Value w_98272 = c[1]; Value st6_98273 = c[2]; 
(void)({ const Value t233803 = gl_98271; set(self, NM(522), t233803, SITE(145755)); t233803; });
(void)({ const Value t233804 = w_98272; set(self, NM(4), t233804, SITE(145756)); t233804; });
(void)({ const Value t233805 = st6_98273; set(self, NM(268), t233805, SITE(145757)); t233805; });
(void)({ const Value t233806 = construct(global(NM(679), SITE(145758)), nullptr, uint32_t(0)); set(self, NM(2796), t233806, SITE(145759)); t233806; });
(void)({ const Value t233811 = ({ const Value t233809 = ({ const Value t233807 = global(NM(5), SITE(145760)); ({ const Value t233808[] = {TX(19)}; invoke(t233807, NM(41), SITE(145761), t233808, uint32_t(1)); }); }); ({ const Value t233810[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233809, NM(43), SITE(145762), t233810, uint32_t(2)); }); }); set(self, NM(186), t233811, SITE(145763)); t233811; });
(void)({ const Value t233816 = ({ const Value t233814 = ({ const Value t233812 = global(NM(5), SITE(145764)); ({ const Value t233813[] = {TX(19)}; invoke(t233812, NM(41), SITE(145765), t233813, uint32_t(1)); }); }); ({ const Value t233815[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233814, NM(43), SITE(145766), t233815, uint32_t(2)); }); }); set(self, NM(1801), t233816, SITE(145767)); t233816; });
(void)({ const Value t233817 = null; set(self, NM(3422), t233817, SITE(145768)); t233817; });
return self;
}
// line10 136004
Value f16495(Value a2_98402, Value b_98403, Value every2_98404, Value more8_98405) { if (missing(more8_98405)) more8_98405 = Value(array()); 
Value l_98406 = listed({a2_98402});
{ Value s2_98407 = Value((std::floor(((num(a2_98402) / num(every2_98404)) + 1.001)) * num(every2_98404)));
for (; ({ Value t234017 = s2_98407; less(t234017, Value((num(b_98403) - 0.01)), 0); }); (void)(s2_98407 = add(s2_98407, every2_98404))) {
(void)({ const Value t234018 = l_98406; ({ const Value t234019[] = {s2_98407}; invoke(t234018, NM(2), SITE(145961), t234019, uint32_t(1)); }); });
} }
(void)({ const Value t234020 = l_98406; ({ const Value t234021[] = {b_98403}; invoke(t234020, NM(2), SITE(145962), t234021, uint32_t(1)); }); });
for (Walk t234022(more8_98405); t234022.next();) { Value m3_98408 = t234022.now();
if ((less(m3_98408, add(a2_98402, Value(0.3)), 1) && less(m3_98408, Value((num(b_98403) - 0.3)), 0))) {
(void)({ const Value t234023 = l_98406; ({ const Value t234024[] = {m3_98408}; invoke(t234023, NM(2), SITE(145963), t234024, uint32_t(1)); }); });
}
}
return ({ const Value t234027 = ({ const Value t234025 = l_98406; ({ const Value t234026[] = {Value(function(w16496, "", 2, {}, 2))}; invoke(t234025, NM(78), SITE(145964), t234026, uint32_t(1)); }); }); ({ const Value t234028[] = {Value(function(w16497, "", 3, {}, 2))}; invoke(t234027, NM(70), SITE(145965), t234028, uint32_t(1)); }); });
}
Value w16495(const Call& c) { (void)c;  return Value(f16495(c[0], c[1], c[2], c[3])); }
// ground 136439
Value w16598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98975 = c[0]; Value l_98976 = c[1]; Value st6_98977 = c[2]; Value rows6_98978 = c[3]; Value deep4_98979 = c[4]; Value U2_98980 = c[5]; Value stopNear_98981 = c[6]; Value clip2_98982 = c[7]; 
const Value t234833 = k_98975; needObject(t234833); Value band7_98983 = get(t234833, NM(417), SITE(146316)); Value F6_98984 = get(t234833, NM(586), SITE(146317)); Value fine2_98985 = get(t234833, NM(285), SITE(146318));
for (Walk t234834(listed({Value((-1.0)), Value(1.0)})); t234834.next();) { Value side8_98986 = t234834.now();
{
Value o_98987 = Value(function(w16599, "o", 1, {clip2_98982, side8_98986, k_98975}, 2)); Value pave2_98988 = get(st6_98977, NM(1733), SITE(146319)); Value lawn_98989 = ({ const Value t234835 = get(st6_98977, NM(1100), SITE(146320)); truthy(t234835) ? t234835 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_98990 = ({ const Value t234836 = get(st6_98977, NM(1732), SITE(146321)); truthy(t234836) ? t234836 : lawn_98989; });
(void)({ const Value t234837[] = {l_98976, f16599(Value(35.6), clip2_98982, side8_98986, k_98975), Value(0.0), f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.0), f16602(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_98986, stopNear_98981), add(U2_98980, Value(3.0))}; call(band7_98983, undefined, t234837, uint32_t(7)); });
(void)({ const Value t234838[] = {l_98976, f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.0), f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_98980, Value(3.0))}; call(band7_98983, undefined, t234838, uint32_t(7)); });
(void)({ const Value t234839[] = {l_98976, f16599(Value(36.0), clip2_98982, side8_98986, k_98975), Value(0.1), f16599(Value(43.0), clip2_98982, side8_98986, k_98975), Value(0.1), f16602(pave2_98988, side8_98986, stopNear_98981), add(U2_98980, Value(5.0))}; call(band7_98983, undefined, t234839, uint32_t(7)); });
(void)({ const Value t234840[] = {l_98976, f16599(Value(43.0), clip2_98982, side8_98986, k_98975), Value(0.1), f16599(Value(50.5), clip2_98982, side8_98986, k_98975), Value(0.1), f16602(pave2_98988, side8_98986, stopNear_98981), add(U2_98980, Value(5.0))}; call(band7_98983, undefined, t234840, uint32_t(7)); });
(void)({ const Value t234841[] = {l_98976, f16599(Value(50.5), clip2_98982, side8_98986, k_98975), Value(0.1), f16599(Value(53.0), clip2_98982, side8_98986, k_98975), Value(0.08), f16602(two11_98990, side8_98986, stopNear_98981), add(U2_98980, Value((truthy(get(st6_98977, NM(1732), SITE(146322))) ? 5.0 : 0.0)))}; call(band7_98983, undefined, t234841, uint32_t(7)); });
(void)({ const Value t234842[] = {l_98976, f16599(Value(53.0), clip2_98982, side8_98986, k_98975), Value(0.08), f16599(Value(61.5), clip2_98982, side8_98986, k_98975), Value(0.02), f16602(lawn_98989, side8_98986, stopNear_98981), add(U2_98980, Value(((({ Value t234847 = ({ const Value t234843 = global(NM(14), SITE(146323)); ({ Arr* t234844 = array(1); spread(t234844, lawn_98989); const Value t234844r = invoke(t234843, NM(130), SITE(146324), t234844->a, uint32_t(t234844->n)); keep(t234844); t234844r; }); }); (num(t234847) - num(({ const Value t234845 = global(NM(14), SITE(146325)); ({ Arr* t234846 = array(1); spread(t234846, lawn_98989); const Value t234846r = invoke(t234845, NM(134), SITE(146326), t234846->a, uint32_t(t234846->n)); keep(t234846); t234846r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_98983, undefined, t234842, uint32_t(7)); });
(void)({ const Value t234848[] = {l_98976, f16599(Value(61.5), clip2_98982, side8_98986, k_98975), Value(0.02), f16599(Value(62.0), clip2_98982, side8_98986, k_98975), Value((-0.3)), lawn_98989, U2_98980}; call(band7_98983, undefined, t234848, uint32_t(7)); });
Value z_98992 = Value(62.0);
for (Walk t234849(rows6_98978); t234849.next();) { const Value t234850 = listOf(t234849.now()); Value z1_99001 = element(t234850, 0.0); Value q2_99002 = element(t234850, 1.0);
{
if (less(z1_99001, z_98992, 2)) {
continue;
}
double n3_99003 = (truthy(fine2_98985) ? Jmax(1.0, Jround(((num(z1_99001) - num(z_98992)) / 60.0))) : 1.0);
if (truthy(q2_99002)) {
{ double e_99004 = 0.0;
for (; (e_99004 < n3_99003); (e_99004 = (e_99004 + 1.0))) {
(void)({ const Value t234852[] = {l_98976, f16599(({ const Value t234853[] = {z_98992, z1_99001, Value((e_99004 / n3_99003))}; call(G.mix3_265, undefined, t234853, uint32_t(3)); }), clip2_98982, side8_98986, k_98975), Value((-0.3)), f16599(({ const Value t234854[] = {z_98992, z1_99001, Value(((e_99004 + 1.0) / n3_99003))}; call(G.mix3_265, undefined, t234854, uint32_t(3)); }), clip2_98982, side8_98986, k_98975), Value((-0.3)), q2_99002, U2_98980}; call(band7_98983, undefined, t234852, uint32_t(7)); });
} }
} else {
(void)({ const Value t234855 = self; ({ const Value t234856[] = {k_98975, l_98976, o_98987, z_98992, z1_99001, U2_98980}; invoke(t234855, NM(1743), SITE(146327), t234856, uint32_t(6)); }); });
}
(void)(z_98992 = z1_99001);
if (less(z1_99001, deep4_98979, 3)) {
break;
}
}
}
(void)({ F6_98984; undefined; });
}
}
return undefined;
}
// function 136978
Value w16713(const Call& c) { (void)c;     Value e_99515 = c[0]; 
return Value(({ Value t235679 = get(get(e_99515, NM(550), SITE(147069)), NM(7), SITE(147070)); !equal(t235679, ({ 0.0; undefined; })); }));
}
// bit 138953
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99932 = c[0]; Value x_99933 = c[1]; Value y_99934 = c[2]; Value vx_99935 = c[3]; Value vy_99936 = c[4]; Value a2_99937 = c[5]; Value b_99938 = c[6]; Value t236255 = c[7]; if (t236255.undef()) t236255 = Value(0.0); Value spin_99939 = t236255; 
Value s2_99940 = get(self, NM(365), SITE(147532)); double i_99941 = (num(get(self, NM(3444), SITE(147533))) * 11.0);
(void)({ const double t236257 = ({ Value t236256 = add(get(self, NM(3444), SITE(147534)), Value(1.0)); Jmod(num(t236256), G.NB_4569); }); set(self, NM(3444), Value(t236257), SITE(147535)); t236257; });
(void)({ const Value t236258 = x_99933; put(s2_99940, Value(i_99941), t236258); t236258; });
(void)({ const Value t236259 = y_99934; put(s2_99940, Value((i_99941 + 1.0)), t236259); t236259; });
(void)({ const Value t236260 = vx_99935; put(s2_99940, Value((i_99941 + 2.0)), t236260); t236260; });
(void)({ const Value t236261 = vy_99936; put(s2_99940, Value((i_99941 + 3.0)), t236261); t236261; });
(void)({ const double t236263 = ({ Value t236262 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236262) * G.TAU58_4558); }); put(s2_99940, Value((i_99941 + 4.0)), Value(t236263)); t236263; });
(void)({ const Value t236265 = ({ const Value t236264 = spin_99939; truthy(t236264) ? t236264 : Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_99940, Value((i_99941 + 5.0)), t236265); t236265; });
(void)({ const Value t236266 = a2_99937; put(s2_99940, Value((i_99941 + 6.0)), t236266); t236266; });
(void)({ const Value t236267 = b_99938; put(s2_99940, Value((i_99941 + 7.0)), t236267); t236267; });
(void)({ const Value t236268 = type_99932; put(s2_99940, Value((i_99941 + 8.0)), t236268); t236268; });
(void)({ const double t236269 = 1.0; put(s2_99940, Value((i_99941 + 9.0)), Value(t236269)); t236269; });
(void)({ const double t236270 = 0.0; put(s2_99940, Value((i_99941 + 10.0)), Value(t236270)); t236270; });
{
Value Z7_99942 = get(self, NM(867), SITE(147536)); double j_99943 = ((i_99941 / 11.0) * 3.0); Value q2_99944 = ({ const Value t236271[] = {({ const Value t236273 = add(({ const Value t236272 = get(self, NM(1972), SITE(147537)); truthy(t236272) ? t236272 : Value(0.0); }), Value(1.0)); set(self, NM(1972), t236273, SITE(147538)); t236273; })}; call(G.aside3_4575, undefined, t236271, uint32_t(1)); });
(void)({ const Value t236274 = element(q2_99944, 0.0); put(Z7_99942, Value(j_99943), t236274); t236274; });
(void)({ const double t236277 = ({ Value t236276 = element(q2_99944, 1.0); (num(t236276) * num(({ const Value t236275 = element(G.WIDE11_4574, type_99932); truthy(t236275) ? t236275 : Value(1.0); }))); }); put(Z7_99942, Value((j_99943 + 1.0)), Value(t236277)); t236277; });
(void)({ const Value t236278 = element(q2_99944, 2.0); put(Z7_99942, Value((j_99943 + 2.0)), t236278); t236278; });
}
return Value(i_99941);
}
// closing 141436
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100629 = c[0]; Value z_100630 = c[1]; Value h4_100631 = c[2]; Value side8_100632 = c[3]; Value top3_100633 = c[4]; 
if (truthy(({ const Value t237897 = ({ const Value t237896 = ({ const Value t237895 = ({ const Value t237894 = ({ const bool t237893 = !truthy(get(get(get(self, NM(4), SITE(148745)), NM(104), SITE(148746)), NM(854), SITE(148747))); t237893 ? Value(t237893) : get(self, NM(606), SITE(148748)); }); truthy(t237894) ? t237894 : get(get(self, NM(4), SITE(148749)), NM(482), SITE(148750)); }); truthy(t237895) ? t237895 : Value(less(z_100630, Value(260.0), 0)); }); truthy(t237896) ? t237896 : Value(less(top3_100633, Value(1.0), 0)); }); truthy(t237897) ? t237897 : Value(less(h4_100631, add(top3_100633, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_100634 = ({ const Value t237898 = self; ({ const Value t237899[] = {X_100629, G.EMPTY_4688}; invoke(t237898, NM(178), SITE(148751), t237899, uint32_t(2)); }); }); double o_100635 = std::fabs(num(({ const Value t237900[] = {p_100634, Value((less(side8_100632, Value(0.0), 0) ? (30.0 - num(z_100630)) : (num(z_100630) - 35.6)))}; call(G.unbow_4153, undefined, t237900, uint32_t(2)); })));
if (((o_100635 < 215.0) || (o_100635 > 3000.0))) {
return Value(0.0);
}
Value e_100636 = (less(side8_100632, Value(0.0), 0) ? get(p_100634, NM(1784), SITE(148752)) : get(p_100634, NM(1785), SITE(148753))); Value d_100637 = ({ const Value t237901[] = {Value((o_100635 - num(e_100636))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t237901, uint32_t(3)); }); double n3_100638 = (less(d_100637, Value(860.0), 0) ? 0.0 : (less(d_100637, Value(1250.0), 0) ? 1.0 : (less(d_100637, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_100639 = element(G.FARD_4693, (4.0 + n3_100638)); Value b_100640 = element(G.FARD_4693, (5.0 + n3_100638)); double v_100641 = ({ double t237902 = (num(d_100637) - num(a2_100639)); (t237902 / (num(b_100640) - num(a2_100639))); }); double x_100642 = (num(X_100629) / 40.0); double i_100643 = std::floor(x_100642); Value f3_100644 = Value(function(w16976, "f3", 1, {Value(v_100641), side8_100632, e_100636, a2_100639, b_100640, self}, 2));
return Value(({ double t237913 = ({ double t237910 = ({ Value t237908 = ({ const Value t237903[] = {({ const Value t237904[] = {({ const Value t237905[] = {Value(i_100643)}; call(f3_100644, undefined, t237905, uint32_t(1)); }), ({ const Value t237906[] = {Value((i_100643 + 1.0))}; call(f3_100644, undefined, t237906, uint32_t(1)); }), Value((x_100642 - i_100643))}; call(G.mix3_265, undefined, t237904, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t237903, uint32_t(3)); }); (num(t237908) * num(({ const Value t237907[] = {Value(o_100635), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t237907, uint32_t(3)); }))); }); (t237910 * (1.0 - num(({ const Value t237909[] = {h4_100631, Value((num(top3_100633) - 60.0)), add(top3_100633, Value(10.0))}; call(G.ease_267, undefined, t237909, uint32_t(3)); })))); }); (t237913 * num(({ const Value t237911 = self; ({ const Value t237912[] = {X_100629}; invoke(t237911, NM(3468), SITE(148754), t237912, uint32_t(1)); }); }))); }));
}
// function 141515
Value w16991(const Call& c) { (void)c;     Value i_100755 = c[0]; 
return Value((equal(get(i_100755, NM(83), SITE(149249)), TX(54)) || (equal(get(i_100755, NM(83), SITE(149250)), TX(55)) && ({ Value t238474 = get(i_100755, NM(492), SITE(149251)); !equal(t238474, ({ 0.0; undefined; })); }))));
}
// function 141628
Value w17010(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_100846 = c.fn->held_()[0];  Value q2_100848 = c[0]; 
return Value(({ double t238639 = std::fabs((num(X2_100846) - num(get(q2_100848, NM(103), SITE(149418))))); less(Value(t238639), add(get(G.STOP_1480, NM(123), SITE(149419)), Value(40.0)), 0); }));
}
// function 141856
Value w17064(const Call& c) { (void)c;   const Value p_101028 = c.fn->held_()[0];  Value q2_101034 = c[0]; 
return Value((({ Value t238749 = get(p_101028, NM(103), SITE(149566)); less(t238749, Value((num(get(q2_101034, NM(60), SITE(149567))) - 0.1)), 1); }) && ({ Value t238750 = get(p_101028, NM(103), SITE(149568)); less(t238750, add(get(q2_101034, NM(129), SITE(149569)), Value(0.1)), 0); })));
}
// function 141884
Value w17069(const Call& c) { (void)c;     Value i_101044 = c[0]; 
return Value((equal(get(i_101044, NM(83), SITE(149586)), TX(492)) && !truthy(get(i_101044, NM(484), SITE(149587)))));
}
// tops2 142369
Value w17155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101582 = c.fn->held_()[0]; const Value out10_101580 = c.fn->held_()[1]; const Value side8_101578 = c.fn->held_()[2]; const Value w_101581 = c.fn->held_()[3];  Value s2_101585 = c[0]; Value j_101586 = c[1]; Value D11_101587 = c[2]; 
Value key7_101588 = add(Value((num(s2_101585) * 64.0)), j_101586);
Value v_101589 = ({ const Value t239748 = M7_101582; ({ const Value t239749[] = {key7_101588}; invoke(t239748, NM(75), SITE(150366), t239749, uint32_t(1)); }); });
if (({ Value t239750 = v_101589; !equal(t239750, ({ 0.0; undefined; })); })) {
return v_101589;
}
(void)(v_101589 = Value(0.0));
Value p_101590 = ({ const Value t239751 = self; ({ const Value t239752[] = {s2_101585, out10_101580}; invoke(t239751, NM(178), SITE(150367), t239752, uint32_t(2)); }); }); Value o_101591 = ({ Value t239753 = (less(side8_101578, Value(0.0), 0) ? get(p_101590, NM(1784), SITE(150368)) : get(p_101590, NM(1785), SITE(150369))); add(t239753, element(D11_101587, j_101586)); }); Value y_101592 = ({ const Value t239754 = self; ({ const Value t239755[] = {p_101590, Value((num(side8_101578) * num(o_101591)))}; invoke(t239754, NM(1807), SITE(150370), t239755, uint32_t(2)); }); });
if (less(y_101592, Value(78.0), 1)) {
{
Value h4_101593 = ({ const Value t239756 = self; ({ const Value t239757[] = {p_101590, side8_101578, o_101591, y_101592}; invoke(t239756, NM(989), SITE(150371), t239757, uint32_t(4)); }); });
if ((less(side8_101578, Value(0.0), 1) || equal(({ const Value t239758 = self; ({ const Value t239759[] = {s2_101585, y_101592, h4_101593}; invoke(t239758, NM(1592), SITE(150372), t239759, uint32_t(3)); }); }), null))) {
(void)(v_101589 = ({ const Value t239760 = self; ({ const Value t239761[] = {s2_101585, y_101592, h4_101593, side8_101578}; invoke(t239760, NM(1109), SITE(150373), t239761, uint32_t(4)); }); }));
}
if (less(v_101589, Value(0.0), 1)) {
(void)(v_101589 = Value(({ Value t239770 = v_101589; (num(t239770) * ({ double t239769 = (1.0 - num(({ const Value t239762[] = {Value(({ Value t239767 = ({ const Value t239763 = get(self, NM(104), SITE(150374)); ({ const Value t239764[] = {Value((num(s2_101585) - 9.0)), y_101592, side8_101578}; invoke(t239763, NM(599), SITE(150375), t239764, uint32_t(3)); }); }); Jmax(num(t239767), num(({ const Value t239765 = get(self, NM(104), SITE(150376)); ({ const Value t239766[] = {add(s2_101585, Value(9.0)), y_101592, side8_101578}; invoke(t239765, NM(599), SITE(150377), t239766, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239762, uint32_t(3)); }))); (t239769 * (6.5 + (7.0 * num(({ const Value t239768[] = {get(w_101581, NM(492), SITE(150378)), Value(78.0), Value(Jround(num(s2_101585))), Value(double(i32(num(y_101592)) | i32(0.0)))}; call(G.hash_268, undefined, t239768, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t239771 = M7_101582; ({ const Value t239772[] = {key7_101588, v_101589}; invoke(t239771, NM(76), SITE(150379), t239772, uint32_t(2)); }); });
return v_101589;
}
// one11 143220
Value w17258(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102296 = c.fn->held_()[1]; const Value c2_102290 = c.fn->held_()[2]; const Value W9_102292 = c.fn->held_()[3]; const Value H7_102293 = c.fn->held_()[4]; const Value q2_102289 = c.fn->held_()[5]; const Value F6_102294 = c.fn->held_()[6]; const Value a2_102291 = c.fn->held_()[7]; const double low9_102297 = num(c.fn->held_()[8]); Box* r4_102298 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102310 = c[0]; 
Value was_102311 = get(kind3_102300->v, NM(1155), SITE(152257));
(void)({ const bool t241394 = true; set(kind3_102300->v, NM(1155), Value(t241394), SITE(152258)); t241394; });
(void)({ const double t241395 = 0.0; set(get(stay_102296, NM(100), SITE(152259)), NM(82), Value(t241395), SITE(152260)); t241395; });
(void)({ const Value t241396 = c2_102290; invoke(t241396, NM(35), SITE(152261), nullptr, uint32_t(0)); });
{ Finally fin_241397([&] {
(void)({ const Value t241398 = c2_102290; invoke(t241398, NM(40), SITE(152262), nullptr, uint32_t(0)); });
(void)({ const Value t241399 = was_102311; set(kind3_102300->v, NM(1155), t241399, SITE(152263)); t241399; });
});
{
(void)({ const Value t241400 = c2_102290; ({ const Value t241401[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241400, NM(118), SITE(152264), t241401, uint32_t(6)); }); });
if (truthy(dry6_102310)) {
{
(void)({ const Value t241402 = c2_102290; invoke(t241402, NM(119), SITE(152265), nullptr, uint32_t(0)); });
(void)({ const Value t241403 = c2_102290; ({ const Value t241404[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241403, NM(120), SITE(152266), t241404, uint32_t(4)); }); });
(void)({ const Value t241405 = c2_102290; invoke(t241405, NM(121), SITE(152267), nullptr, uint32_t(0)); });
}
}
(void)(r4_102298->v = ({ Value t241411 = made(SHAPE(2233), {Value(0.0), Value(0.0), W9_102292, H7_102293}); Value t241412 = get(self, NM(4), SITE(152268)); f2261(c2_102290, t241411, t241412, ({ Obj* t241406 = object(14); copyInto(t241406, get(q2_102289, NM(268), SITE(152269))); t241406->put(NM(502), ({ const Value t241407 = self; const Value t241409 = get(t241407, NM(2212), SITE(152270)); const Value t241410 = add(t241409, Value(0.2)); set(t241407, NM(2212), t241410, SITE(152271)); t241410; })); t241406->put(NM(1452), null); t241406->put(NM(81), Value(0.5)); t241406->put(NM(188), Value((num(F6_102294) / 30.0))); t241406->put(NM(1453), Value(1.0)); t241406->put(NM(450), Value(0.0)); t241406->put(NM(256), Value(0.0)); t241406->put(NM(442), Value(0.0)); t241406->put(NM(603), a2_102291); t241406->put(NM(382), TX(1718)); t241406->put(NM(433), Value(low9_102297)); t241406->put(NM(15), Value(true)); t241406->put(NM(1123), stay_102296); Value{t241406}; })); }));
}
}
return undefined;
}
// drive 143460
Value w17271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102370 = c[0]; Value a2_102371 = c[1]; Value dt_102372 = c[2]; 
(void)({ const Value t241635 = s2_102370; set(self, NM(81), t241635, SITE(152519)); t241635; });
(void)({ const Value t241636 = a2_102371; set(self, NM(474), t241636, SITE(152520)); t241636; });
Value F6_102373 = get(self, NM(3524), SITE(152521));
if (!truthy(F6_102373)) {
return undefined;
}
double k_102374 = Jmin(1.0, (num(dt_102372) / 25.0)); double k4_102375 = Jmin(1.0, (num(dt_102372) / 4.0)); double vz_102376 = (num(({ const Value t241640 = ({ Value t241638; t241638 = ({ const Value t241639 = get(self, NM(1369), SITE(152522)); if (t241639.none()) goto L241637; element(t241639, 1.0); }); L241637: t241638; }); truthy(t241640) ? t241640 : Value(0.0); })) * num(dt_102372));
for (Walk t241641(F6_102373); t241641.next();) { const Value t241642 = listOf(t241641.now()); Value id_102377 = element(t241642, 0.0); Value e_102378 = element(t241642, 1.0);
{
(void)({ const Value t241643 = e_102378; const Value t241645 = get(t241643, NM(124), SITE(152523)); const Value t241646 = add(t241645, Value(({ double t241647 = (num(s2_102370) - num(get(e_102378, NM(103), SITE(152524)))); (t241647 / num(get(e_102378, NM(527), SITE(152525)))); }))); set(t241643, NM(124), t241646, SITE(152526)); t241646; });
{
double v_102379 = (num(dt_102372) / (truthy(({ const Value t241648[] = {e_102378}; call(G.great2_4728, undefined, t241648, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t241649 = e_102378; const Value t241651 = get(t241649, NM(1083), SITE(152527)); const Value t241652 = add(t241651, Value(Jmax((-v_102379), Jmin(v_102379, ({ Value t241654 = ({ const Value t241653[] = {get(e_102378, NM(124), SITE(152528))}; call(G.lifeOf_4729, undefined, t241653, uint32_t(1)); }); (num(t241654) - num(get(e_102378, NM(1083), SITE(152529)))); }))))); set(t241649, NM(1083), t241652, SITE(152530)); t241652; });
}
(void)({ const Value t241655 = self; ({ const Value t241656[] = {e_102378, Value((num(s2_102370) - num(get(e_102378, NM(103), SITE(152531))))), dt_102372, a2_102371}; invoke(t241655, NM(2729), SITE(152532), t241656, uint32_t(4)); }); });
if (truthy(vz_102376)) {
{
(void)({ const Value t241657 = self; ({ const Value t241658[] = {e_102378, Value(vz_102376), Value(0.0), a2_102371}; invoke(t241657, NM(2729), SITE(152533), t241658, uint32_t(4)); }); });
(void)({ const Value t241659 = s2_102370; set(e_102378, NM(103), t241659, SITE(152534)); t241659; });
}
}
(void)({ const Value t241660 = e_102378; const Value t241662 = get(t241660, NM(1502), SITE(152535)); const Value t241663 = add(t241662, Value((num(get(e_102378, NM(1134), SITE(152536))) * k_102374))); set(t241660, NM(1502), t241663, SITE(152537)); t241663; });
(void)({ const Value t241664 = e_102378; const Value t241666 = get(t241664, NM(1134), SITE(152538)); const double t241667 = (num(t241666) - (num(get(e_102378, NM(1134), SITE(152539))) * k_102374)); set(t241664, NM(1134), Value(t241667), SITE(152540)); t241667; });
(void)({ const Value t241668 = e_102378; const Value t241670 = get(t241668, NM(493), SITE(152541)); const Value t241671 = add(t241670, Value((num(get(e_102378, NM(158), SITE(152542))) * k_102374))); set(t241668, NM(493), t241671, SITE(152543)); t241671; });
(void)({ const Value t241672 = e_102378; const Value t241674 = get(t241672, NM(158), SITE(152544)); const double t241675 = (num(t241674) - (num(get(e_102378, NM(158), SITE(152545))) * k_102374)); set(t241672, NM(158), Value(t241675), SITE(152546)); t241675; });
(void)({ const Value t241676 = e_102378; const Value t241678 = get(t241676, NM(4), SITE(152547)); const Value t241679 = add(t241678, Value((({ Value t241680 = get(e_102378, NM(3538), SITE(152548)); (num(t241680) - num(get(e_102378, NM(4), SITE(152549)))); }) * k4_102375))); set(t241676, NM(4), t241679, SITE(152550)); t241679; });
(void)({ const Value t241681 = e_102378; const Value t241683 = get(t241681, NM(140), SITE(152551)); const Value t241684 = add(t241683, Value((({ Value t241685 = get(e_102378, NM(3212), SITE(152552)); (num(t241685) - num(get(e_102378, NM(140), SITE(152553)))); }) * k4_102375))); set(t241681, NM(140), t241684, SITE(152554)); t241684; });
(void)({ const Value t241686 = e_102378; const Value t241688 = get(t241686, NM(1297), SITE(152555)); const Value t241689 = add(t241688, Value((({ Value t241690 = get(e_102378, NM(3539), SITE(152556)); (num(t241690) - num(get(e_102378, NM(1297), SITE(152557)))); }) * k4_102375))); set(t241686, NM(1297), t241689, SITE(152558)); t241689; });
{
double v_102380 = (num(dt_102372) * num((truthy(({ const Value t241691[] = {e_102378}; call(G.great2_4728, undefined, t241691, uint32_t(1)); })) ? get(e_102378, NM(681), SITE(152559)) : Value(0.1))));
(void)({ const Value t241692 = e_102378; const Value t241694 = get(t241692, NM(171), SITE(152560)); const Value t241695 = add(t241694, Value(Jmax((-v_102380), Jmin(v_102380, ({ Value t241696 = get(e_102378, NM(220), SITE(152561)); (num(t241696) - num(get(e_102378, NM(171), SITE(152562)))); }))))); set(t241692, NM(171), t241695, SITE(152563)); t241695; });
}
if (truthy(({ const Value t241702 = get(e_102378, NM(2063), SITE(152564)); !truthy(t241702) ? t241702 : Value(less(({ const Value t241697 = e_102378; const Value t241699 = get(t241697, NM(302), SITE(152565)); const Value t241700 = add(t241699, Value((num(dt_102372) / num((truthy(({ const Value t241701[] = {e_102378}; call(G.great2_4728, undefined, t241701, uint32_t(1)); })) ? get(e_102378, NM(1996), SITE(152566)) : Value(1.8)))))); set(t241697, NM(302), t241700, SITE(152567)); t241700; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t241703 = get(e_102378, NM(2063), SITE(152568)); set(e_102378, NM(174), t241703, SITE(152569)); t241703; });
(void)({ const Value t241704 = get(e_102378, NM(2420), SITE(152570)); set(e_102378, NM(495), t241704, SITE(152571)); t241704; });
(void)({ const Value t241705 = get(e_102378, NM(3536), SITE(152572)); set(e_102378, NM(2063), t241705, SITE(152573)); t241705; });
(void)({ const Value t241706 = get(e_102378, NM(3537), SITE(152574)); set(e_102378, NM(2420), t241706, SITE(152575)); t241706; });
(void)({ const Value t241707 = null; set(e_102378, NM(3536), t241707, SITE(152576)); t241707; });
(void)({ const double t241708 = 0.0; set(e_102378, NM(3537), Value(t241708), SITE(152577)); t241708; });
(void)({ const double t241709 = 0.0; set(e_102378, NM(302), Value(t241709), SITE(152578)); t241709; });
}
}
if (((!truthy(get(e_102378, NM(220), SITE(152579))) && less(get(e_102378, NM(171), SITE(152580)), Value(0.004), 0)) || (less(get(e_102378, NM(124), SITE(152581)), Value(1.02), 1) && less(get(e_102378, NM(1083), SITE(152582)), Value(0.01), 0)))) {
(void)({ const Value t241710 = F6_102373; ({ const Value t241711[] = {id_102377}; invoke(t241710, NM(115), SITE(152583), t241711, uint32_t(1)); }); });
}
}
}
return undefined;
}
// round12 143811
Value w17322(const Call& c) { Globals& G = *now_; (void)c;     Value g_102602 = c[0]; Value y_102603 = c[1]; 
double d_102604 = ({ double t242204 = (num(element(get(g_102602, NM(8), SITE(153000)), 0.0)) - num(y_102603)); Jmax(t242204, (num(y_102603) - num(element(get(g_102602, NM(8), SITE(153001)), 1.0)))); });
return ((d_102604 <= 0.0) ? Value(1.0) : ({ const Value t242205[] = {Value((d_102604 / num(({ const Value t242206 = get(g_102602, NM(670), SITE(153002)); truthy(t242206) ? t242206 : Value(11.0); }))))}; call(G.soft8_4746, undefined, t242205, uint32_t(1)); }));
}
// sheet5 144043
Value w17323(const Call& c) { (void)c;     Value w_102605 = c[0]; Value h4_102606 = c[1]; 
Value k_102607 = ({ const Value t242207 = global(NM(5), SITE(153003)); ({ const Value t242208[] = {TX(19)}; invoke(t242207, NM(41), SITE(153004), t242208, uint32_t(1)); }); });
(void)({ const Value t242209 = w_102605; set(k_102607, NM(29), t242209, SITE(153005)); t242209; });
(void)({ const Value t242210 = h4_102606; set(k_102607, NM(42), t242210, SITE(153006)); t242210; });
return ({ const Value t242211 = k_102607; ({ const Value t242212[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242211, NM(43), SITE(153007), t242212, uint32_t(2)); }); });
}
// function 145249
Value w17393(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_102884 = c.fn->held_()[0]; const Value tail4_102885 = c.fn->held_()[1];  Value t_102886 = c[0]; 
return ({ const Value t242589 = G.SHAPES3_4766; const Value t242590 = element(t242589, element(element(G.OUT2_2492, place9_102884), 0.0)); ({ const Value t242591[] = {({ const Value t242592[] = {t_102886}; construct(G.Shape_4763, t242592, uint32_t(1)); }), t_102886, tail4_102885}; call(t242590, t242589, t242591, uint32_t(3)); }); });
}
// function 145770
Value w17449(const Call& c) { (void)c;   const Value o_103034 = c.fn->held_()[0];  Value p_103036 = c[0]; 
Value m3_103037 = ({ const Value t243221 = o_103034; ({ const Value t243222[] = {get(p_103036, NM(1889), SITE(153901))}; invoke(t243221, NM(75), SITE(153902), t243222, uint32_t(1)); }); }); Value t_103038 = ({ const Value t243223 = o_103034; ({ const Value t243224[] = {get(p_103036, NM(1434), SITE(153903))}; invoke(t243223, NM(75), SITE(153904), t243224, uint32_t(1)); }); });
(void)({ const Value t243225 = o_103034; ({ const Value t243226[] = {get(p_103036, NM(1889), SITE(153905))}; invoke(t243225, NM(115), SITE(153906), t243226, uint32_t(1)); }); });
(void)({ const Value t243227 = o_103034; ({ const Value t243228[] = {get(p_103036, NM(1434), SITE(153907))}; invoke(t243227, NM(115), SITE(153908), t243228, uint32_t(1)); }); });
return ({ Obj* t243229 = object(3); copyInto(t243229, p_103036); t243229->put(NM(1889), m3_103037); t243229->put(NM(1434), t_103038); Value{t243229}; });
}
// function 146025
Value w17480(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103097 = c.fn->held_()[0]; const Value g_103124 = c.fn->held_()[1];   
return f1946(K2_103097, ({ Value t243484 = get(g_103124, NM(103), SITE(154126)); (num(t243484) - G.SIGN2_2240); }), g_103124);
}
// P15 147896
Value f17616(Value x_104066, Value y_104067, Value z_104068, Value q2_104052, Value M7_104055) { 
return listed({({ Value t245866 = ({ Value t245865 = ({ Value t245864 = get(q2_104052, NM(7), SITE(156200)); add(t245864, Value((num(element(M7_104055, 0.0)) * num(x_104066)))); }); add(t245865, Value((num(element(M7_104055, 4.0)) * num(y_104067)))); }); add(t245866, Value((num(element(M7_104055, 8.0)) * num(z_104068)))); }), ({ Value t245869 = ({ Value t245868 = ({ Value t245867 = get(q2_104052, NM(8), SITE(156201)); add(t245867, Value((num(element(M7_104055, 1.0)) * num(x_104066)))); }); add(t245868, Value((num(element(M7_104055, 5.0)) * num(y_104067)))); }); add(t245869, Value((num(element(M7_104055, 9.0)) * num(z_104068)))); }), ({ Value t245872 = ({ Value t245871 = ({ Value t245870 = get(q2_104052, NM(493), SITE(156202)); add(t245870, Value((num(element(M7_104055, 2.0)) * num(x_104066)))); }); add(t245871, Value((num(element(M7_104055, 6.0)) * num(y_104067)))); }); add(t245872, Value((num(element(M7_104055, 10.0)) * num(z_104068)))); })});
}
Value w17616(const Call& c) { (void)c; const Value q2_104052 = c.fn->held_()[0]; const Value M7_104055 = c.fn->held_()[1]; return Value(f17616(c[0], c[1], c[2], q2_104052, M7_104055)); }
// ball 148057
Value w17631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104171 = c[0]; Value y_104172 = c[1]; Value z_104173 = c[2]; Value r4_104174 = c[3]; Value c2_104175 = c[4]; Value a2_104176 = c[5]; Value t246032 = c[6]; if (t246032.undef()) t246032 = r4_104174; Value low9_104177 = t246032; 
Value A3_104178 = get(self, NM(1502), SITE(156342)); Value e_104179 = get(A3_104178, NM(287), SITE(156343)); Value l_104180 = get(self, NM(60), SITE(156344));
if ((less(a2_104176, Value(0.012), 0) || ({ Value t246033 = add(get(self, NM(126), SITE(156345)), Value(54.0)); less(t246033, lengthOf(l_104180, SITE(156346)), 1); }))) {
return undefined;
}
(void)(x_104171 = Value(({ Value t246034 = x_104171; (num(t246034) - num(element(e_104179, 0.0))); })));
(void)(y_104172 = Value(({ Value t246035 = y_104172; (num(t246035) - num(element(e_104179, 1.0))); })));
(void)(z_104173 = Value(({ Value t246036 = z_104173; (num(t246036) - num(element(e_104179, 2.0))); })));
double deep4_104181 = ({ double t246039 = ({ Value t246037 = x_104171; (num(t246037) * num(element(get(A3_104178, NM(1822), SITE(156347)), 0.0))); }); (t246039 + ({ Value t246038 = z_104173; (num(t246038) * num(element(get(A3_104178, NM(1822), SITE(156348)), 2.0))); })); });
if ((deep4_104181 < 0.4)) {
return undefined;
}
(void)(a2_104176 = Value(({ Value t246041 = a2_104176; (num(t246041) * num(({ const Value t246040[] = {Value(((deep4_104181 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t246040, uint32_t(1)); }))); })));
Value X_104182 = get(A3_104178, NM(1591), SITE(156349));
Value j_104183 = get(self, NM(126), SITE(156350));
for (Walk t246042(G.CORN_4914); t246042.next();) { const Value t246043 = listOf(t246042.now()); Value u_104184 = element(t246043, 0.0); Value v_104185 = element(t246043, 1.0);
{
(void)({ double t246047 = ({ const double t246045 = num(j_104183); j_104183 = Value((t246045 + 1.0)); t246045; }); ({ const Value t246046 = ({ Value t246044 = x_104171; add(t246044, Value(((num(element(X_104182, 0.0)) * num(u_104184)) * num(r4_104174)))); }); put(l_104180, Value(t246047), t246046); t246046; }); });
(void)({ double t246051 = ({ const double t246049 = num(j_104183); j_104183 = Value((t246049 + 1.0)); t246049; }); ({ const Value t246050 = ({ Value t246048 = y_104172; add(t246048, Value((num(v_104185) * num((less(v_104185, Value(0.0), 0) ? Value(Jmin(num(r4_104174), num(low9_104177))) : r4_104174))))); }); put(l_104180, Value(t246051), t246050); t246050; }); });
(void)({ double t246055 = ({ const double t246053 = num(j_104183); j_104183 = Value((t246053 + 1.0)); t246053; }); ({ const Value t246054 = ({ Value t246052 = z_104173; add(t246052, Value(((num(element(X_104182, 2.0)) * num(u_104184)) * num(r4_104174)))); }); put(l_104180, Value(t246055), t246054); t246054; }); });
(void)({ const Value t246057 = u_104184; put(l_104180, Value(({ const double t246056 = num(j_104183); j_104183 = Value((t246056 + 1.0)); t246056; })), t246057); t246057; });
(void)({ const Value t246059 = v_104185; put(l_104180, Value(({ const double t246058 = num(j_104183); j_104183 = Value((t246058 + 1.0)); t246058; })), t246059); t246059; });
(void)({ double t246062 = ({ const double t246060 = num(j_104183); j_104183 = Value((t246060 + 1.0)); t246060; }); ({ const double t246061 = (num(element(c2_104175, 0.0)) / 255.0); put(l_104180, Value(t246062), Value(t246061)); t246061; }); });
(void)({ double t246065 = ({ const double t246063 = num(j_104183); j_104183 = Value((t246063 + 1.0)); t246063; }); ({ const double t246064 = (num(element(c2_104175, 1.0)) / 255.0); put(l_104180, Value(t246065), Value(t246064)); t246064; }); });
(void)({ double t246068 = ({ const double t246066 = num(j_104183); j_104183 = Value((t246066 + 1.0)); t246066; }); ({ const double t246067 = (num(element(c2_104175, 2.0)) / 255.0); put(l_104180, Value(t246068), Value(t246067)); t246067; }); });
(void)({ double t246071 = ({ const double t246069 = num(j_104183); j_104183 = Value((t246069 + 1.0)); t246069; }); ({ const Value t246070 = a2_104176; put(l_104180, Value(t246071), t246070); t246070; }); });
}
}
(void)({ const Value t246072 = j_104183; set(self, NM(126), t246072, SITE(156351)); t246072; });
return undefined;
}
// function 148597
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value o_104327 = c[0]; 
return ({ const Value t246362[] = {o_104327, Value(0.52)}; call(G.put5_4943, undefined, t246362, uint32_t(2)); });
}
// P15 148689
Value f17677(Value o_104378, Value L5_104370, double k__104371, Value S44_104372) { 
return ({ const Value t246497 = ({ const Value t246495 = L5_104370; ({ const Value t246496[] = {o_104378}; invoke(t246495, NM(193), SITE(156684), t246496, uint32_t(1)); }); }); ({ const Value t246498[] = {Value(function(w17678, "", 2, {Value(k__104371), S44_104372, o_104378}, 2))}; invoke(t246497, NM(16), SITE(156685), t246498, uint32_t(1)); }); });
}
// function 149021
Value w17704(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104478 = c.fn->held_()[0];   
return f4881(self, st6_104478);
}
// function 149058
Value w17711(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104483 = c.fn->held_()[0]; const Value sc_104521 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2]; const Value eye5_104504 = c.fn->held_()[3]; const Value lit8_104522 = c.fn->held_()[4];  Value w2_104603 = c[0]; 
(void)({ const Value t247493 = gl_104483; ({ const Value t247494[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_104603})}; invoke(t247493, NM(76), SITE(157582), t247494, uint32_t(2)); }); });
for (Walk t247495(({ const Value t247500 = ({ const Value t247498 = ({ Arr* t247496 = array(1); spread(t247496, ({ const Value t247497 = get(sc_104521, NM(57), SITE(157583)); invoke(t247497, NM(1411), SITE(157584), nullptr, uint32_t(0)); })); Value{t247496}; }); ({ const Value t247499[] = {Value(function(w17712, "", 1, {s2_104482}, 2))}; invoke(t247498, NM(70), SITE(157585), t247499, uint32_t(1)); }); }); ({ const Value t247501[] = {Value(function(w17713, "", 2, {}, 2))}; invoke(t247500, NM(78), SITE(157586), t247501, uint32_t(1)); }); })); t247495.next();) { Value q2_104607 = t247495.now();
{
(void)({ const Value t247502 = gl_104483; ({ const Value t247503[] = {get(q2_104607, NM(174), SITE(157587))}; invoke(t247502, NM(1128), SITE(157588), t247503, uint32_t(1)); }); });
(void)f17708(q2_104607, gl_104483, lit8_104522);
Value e_104608 = ({ const Value t247504 = self; ({ const Value t247505[] = {q2_104607, eye5_104504}; invoke(t247504, NM(3663), SITE(157589), t247505, uint32_t(2)); }); }); double d_104609 = ({ const double t247507 = ({ Value t247506 = element(e_104608, 0.0); Jhypot(num(t247506), num(element(e_104608, 2.0))); }); truthy(t247507) ? t247507 : 1.0; });
(void)({ const Value t247508 = gl_104483; ({ const Value t247509[] = {TX(759), e_104608}; invoke(t247508, NM(76), SITE(157590), t247509, uint32_t(2)); }); });
(void)({ const Value t247510 = gl_104483; ({ const Value t247511[] = {TX(961), (truthy(get(q2_104607, NM(1185), SITE(157594))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_104607, NM(212), SITE(157593))) ? listed({Value(std::sin(num(get(q2_104607, NM(60), SITE(157591))))), Value((-std::cos(num(get(q2_104607, NM(60), SITE(157592))))))}) : listed({Value(((-num(element(e_104608, 2.0))) / d_104609)), Value((num(element(e_104608, 0.0)) / d_104609))})))}; invoke(t247510, NM(76), SITE(157595), t247511, uint32_t(2)); }); });
(void)({ const Value t247512 = gl_104483; ({ const Value t247513[] = {get(q2_104607, NM(302), SITE(157596))}; invoke(t247512, NM(451), SITE(157597), t247513, uint32_t(1)); }); });
}
}
return undefined;
}
// function 149571
Value w17767(const Call& c) { (void)c;     Value a2_104953 = c[0]; Value b_104954 = c[1]; 
return Value(({ Value t248332 = get(get(element(b_104954, 1.0), NM(171), SITE(158355)), NM(3610), SITE(158356)); (num(t248332) - num(get(get(element(a2_104953, 1.0), NM(171), SITE(158357)), NM(3610), SITE(158358)))); }));
}
// sheet6 149738
Value w17780(const Call& c) { (void)c;      
return ({ const Value t248567 = global(NM(5), SITE(158500)); ({ const Value t248568[] = {TX(19)}; invoke(t248567, NM(41), SITE(158501), t248568, uint32_t(1)); }); });
}
// ease10 151136
Value w17892(const Call& c) { (void)c;     Value x_105839 = c[0]; 
return Value((less(x_105839, Value(0.0), 2) ? 0.0 : (less(x_105839, Value(1.0), 3) ? 1.0 : ({ double t250208 = (num(x_105839) * num(x_105839)); (t250208 * (3.0 - (2.0 * num(x_105839)))); }))));
}
// kneel 151347
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value o_105906 = c[0]; Value u_105907 = c[1]; 
(void)({ const Value t250325[] = {o_105906, Value(0.5), Value(16.0), Value(24.0), TX(14026), TX(117)}; call(G.pose3_5050, undefined, t250325, uint32_t(6)); });
(void)({ const double t250326 = 0.28; put(o_105906, Value(3.0), Value(t250326)); t250326; });
(void)({ const double t250327 = (-0.3); put(o_105906, Value(6.0), Value(t250327)); t250327; });
(void)({ const double t250328 = 0.165; put(o_105906, Value(7.0), Value(t250328)); t250328; });
(void)({ const double t250329 = ((-62.0) * G.D6_5011); put(o_105906, Value(8.0), Value(t250329)); t250329; });
(void)({ const Value t250330 = o_105906; const Value t250331 = Value(11.0); const Value t250332 = element(t250330, t250331); const Value t250333 = add(t250332, Value((0.05 * std::sin((num(u_105907) * 2.2))))); put(t250330, t250331, t250333); t250333; });
return undefined;
}
// function 152437
Value w17998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106276 = c.fn->held_()[0];  Value q2_106279 = c[0]; 
(void)({ Value t251595 = get(self, NM(365), SITE(160905)); ({ const double t251594 = 0.0; put(t251595, add(i_106276, Value(9.0)), Value(t251594)); t251594; }); });
(void)({ const Value t251596 = TX(2784); set(q2_106279, NM(84), t251596, SITE(160906)); t251596; });
return undefined;
}
// pace 153938
Value w18082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106982 = c[0]; Value v_106983 = c[1]; 
Value m3_106984 = get(self, NM(302), SITE(163016));
if (truthy(m3_106984)) {
{
(void)({ const bool t253874 = true; set(self, NM(3815), Value(t253874), SITE(163017)); t253874; });
(void)({ const Value t253875 = x_106982; set(m3_106984, NM(7), t253875, SITE(163018)); t253875; });
(void)({ const Value t253876 = v_106983; set(m3_106984, NM(2863), t253876, SITE(163019)); t253876; });
(void)({ const double t253878 = ({ const double t253877 = 0.0; set(m3_106984, NM(4), Value(t253877), SITE(163020)); t253877; }); set(m3_106984, NM(3816), Value(t253878), SITE(163021)); t253878; });
}
}
return undefined;
}
// pour 154694
Value w18146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107472 = c[0]; 
Value A3_107473 = get(self, NM(1502), SITE(163923)); Value K2_107474 = get(A3_107473, NM(1195), SITE(163924)); Value L5_107475 = ({ Value t254900; t254900 = ({ const Value t254901 = K2_107474; if (t254901.none()) goto L254899; get(t254901, NM(207), SITE(163925)); }); L254899: t254900; });
double k_107476 = 0.0;
if (truthy(({ const bool t254905 = less(({ Value t254903; t254903 = ({ const Value t254904 = L5_107475; if (t254904.none()) goto L254902; get(t254904, NM(65), SITE(163926)); }); L254902: t254903; }), Value(0.25), 1); !t254905 ? Value(t254905) : get(A3_107473, NM(1822), SITE(163927)); }))) {
{
Value f3_107477 = get(A3_107473, NM(1822), SITE(163928)); Value n3_107478 = ({ const Value t254906[] = {Value(((num(get(L5_107475, NM(65), SITE(163929))) - 0.25) / 0.4))}; call(G.clamp21_5103, undefined, t254906, uint32_t(1)); });
for (Walk t254907(({ const Value t254908 = get(A3_107473, NM(726), SITE(163930)); truthy(t254908) ? t254908 : Value(array()); })); t254907.next();) { Value l_107479 = t254907.now();
{
double d_107480 = ({ double t254911 = ({ Value t254909 = element(l_107479, 0.0); (num(t254909) * num(element(f3_107477, 0.0))); }); (t254911 + ({ Value t254910 = element(l_107479, 2.0); (num(t254910) * num(element(f3_107477, 2.0))); })); }); double e_107481 = ({ Value t254912 = element(l_107479, 0.0); Jhypot(num(t254912), num(element(l_107479, 2.0))); }); double h4_107482 = Jmax(1.0, num(element(l_107479, 1.0)));
if (((d_107480 < (-6.0)) || (e_107481 > 60.0))) {
continue;
}
Value in__107483 = ({ const Value t254913[] = {Value((((d_107480 / h4_107482) - 1.5) / 1.2))}; call(G.clamp21_5103, undefined, t254913, uint32_t(1)); }); double side8_107484 = (num(({ const Value t254914[] = {Value((1.0 - (std::fabs(d_107480) / 7.0)))}; call(G.clamp21_5103, undefined, t254914, uint32_t(1)); })) * 0.35);
(void)(k_107476 = ({ double t254915 = k_107476; (t254915 + (((num(element(l_107479, 3.0)) * Jmax(num(in__107483), side8_107484)) * 120.0) / (((e_107481 * e_107481) + (h4_107482 * h4_107482)) + 60.0))); }));
}
}
if (!truthy(get(K2_107474, NM(503), SITE(163931)))) {
{
for (Walk t254916(get(get(A3_107473, NM(1186), SITE(163932)), NM(117), SITE(163933))); t254916.next();) { Value q2_107485 = t254916.now();
if (((((equal(get(q2_107485, NM(126), SITE(163934)), Value(0.0)) && less(({ Value t254918; t254918 = ({ const Value t254919 = get(q2_107485, NM(171), SITE(163935)); if (t254919.none()) goto L254917; get(t254919, NM(370), SITE(163936)); }); L254917: t254918; }), Value(0.0), 0)) && less(get(q2_107485, NM(563), SITE(163937)), Value(0.1), 1)) && less(get(q2_107485, NM(550), SITE(163938)), Value(1.0), 1)) && less(get(q2_107485, NM(550), SITE(163939)), Value(70.0), 0))) {
(void)(k_107476 = ({ double t254923 = k_107476; (t254923 + ({ double t254922 = ({ double t254920 = (0.5 * num(get(q2_107485, NM(563), SITE(163940)))); (t254920 * (1.0 - (num(get(q2_107485, NM(550), SITE(163941))) / 70.0))); }); (t254922 * num(({ const Value t254921[] = {Value((num(get(q2_107485, NM(550), SITE(163942))) / 6.0))}; call(G.clamp21_5103, undefined, t254921, uint32_t(1)); }))); })); }));
}
}
}
}
(void)(k_107476 = (num(n3_107478) * Jmin(1.0, k_107476)));
}
}
return ({ const Value t254929 = ({ Value t254928 = ({ const Value t254924 = get(self, NM(2306), SITE(163943)); truthy(t254924) ? t254924 : Value(0.0); }); add(t254928, Value(({ double t254927 = ({ double t254926 = k_107476; (t254926 - num(({ const Value t254925 = get(self, NM(2306), SITE(163944)); truthy(t254925) ? t254925 : Value(0.0); }))); }); (t254927 * Jmin(1.0, (num(dt_107472) * 14.0))); }))); }); set(self, NM(2306), t254929, SITE(163945)); t254929; });
}
// beside8 155881
Value w18262(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_107985 = c[0]; 
Value l_107986 = ({ const Value t256748[] = {({ const Value t256753 = ({ Value t256750; t256750 = ({ const Value t256751 = get(self, NM(3851), SITE(165831)); const Value t256752 = get(t256751, NM(100), SITE(165832)); if (t256752.none()) goto L256749; call(t256752, t256751, nullptr, uint32_t(0)); }); L256749: t256750; }); truthy(t256753) ? t256753 : get(get(self, NM(3851), SITE(165833)), NM(1508), SITE(165834)); }), ({ const Value t256754 = get(get(self, NM(3851), SITE(165835)), NM(1637), SITE(165836)); ({ const Value t256755[] = {TX(14144), TX(2862)}; invoke(t256754, NM(75), SITE(165837), t256755, uint32_t(2)); }); })}; call(G.row5_5135, undefined, t256748, uint32_t(2)); });
return element(l_107986, ({ Value t256759 = ({ Value t256758 = add(({ const Value t256756 = l_107986; ({ const Value t256757[] = {get(self, NM(495), SITE(165838))}; invoke(t256756, NM(229), SITE(165839), t256757, uint32_t(1)); }); }), d_107985); add(t256758, lengthOf(l_107986, SITE(165840))); }); Jmod(num(t256759), num(lengthOf(l_107986, SITE(165841)))); }));
}
// function 155976
Value w18275(const Call& c) { (void)c;   const Value by3_108011 = c.fn->held_()[0];  const Value t256958 = listOf(c[0]); Value k_108020 = element(t256958, 0.0); Value n3_108021 = element(t256958, 1.0); 
return glue({TX(14212), k_108020, TX(2980), Value(equal(k_108020, by3_108011)), TX(5155), (equal(k_108020, by3_108011) ? TX(2612) : TX(2)), TX(5097), n3_108021, TX(5149)});
}
// function 155991
Value w18281(const Call& c) { (void)c;     const Value t256984 = listOf(c[0]); Value n3_108034 = element(t256984, 0.0); Value k_108035 = c[1]; 
return listed({k_108035, n3_108034});
}
// word4 156672
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108177 = c[0]; Value from4_108178 = c[1]; Value n3_108179 = c[2]; 
Value s2_108180 = TX(2);
{ Value i_108181 = from4_108178;
for (; (({ Value t257346 = i_108181; less(t257346, add(from4_108178, n3_108179), 0); }) && ({ Value t257347 = i_108181; less(t257347, lengthOf(a2_108177, SITE(166409)), 0); })); (i_108181 = Value((num(i_108181) + 1.0)))) {
(void)(s2_108180 = ({ Value t257350 = s2_108180; add(t257350, ({ const Value t257349 = ({ Value t257348 = G.ABC_5217; element(t257348, element(a2_108177, i_108181)); }); truthy(t257349) ? t257349 : TX(2); })); }));
} }
return s2_108180;
}
// drop 156720
Value w18345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t257395 = ({ const Value t257392 = get(self, NM(2415), SITE(166457)); !truthy(t257392) ? t257392 : Value(!equal(get(self, NM(3897), SITE(166458)), null)); }); !truthy(t257395) ? t257395 : Value(({ double t257394 = ({ Value t257393 = get(self, NM(3897), SITE(166459)); (num(t257393) - num(get(get(self, NM(153), SITE(166460)), NM(2212), SITE(166461)))); }); (t257394 > G.LATE4_5210); })); }))) {
{
(void)({ const Value t257396 = null; set(self, NM(3897), t257396, SITE(166462)); t257396; });
(void)({ const Value t257397 = self; ({ const Value t257398[] = {get(G.SAY4_5203, NM(3903), SITE(166463))}; invoke(t257397, NM(1173), SITE(166464), t257398, uint32_t(1)); }); });
}
}
return undefined;
}
// tick 157106
Value w18376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108335 = c[0]; const Value t257910 = c[1]; needObject(t257910); Value v_108336 = get(t257910, NM(296), SITE(166946)); Value t257911 = get(t257910, NM(774), SITE(166947)); if (t257911.undef()) t257911 = Value(0.0); Value ask2_108337 = t257911; Value t257912 = get(t257910, NM(747), SITE(166948)); if (t257912.undef()) t257912 = Value(0.0); Value curve9_108338 = t257912; Value t257913 = get(t257910, NM(2019), SITE(166949)); if (t257913.undef()) t257913 = Value(0.9); Value mu_108339 = t257913; Value t257914 = get(t257910, NM(818), SITE(166950)); if (t257914.undef()) t257914 = Value(1.0); Value load_108340 = t257914; Value t257915 = get(t257910, NM(673), SITE(166951)); if (t257915.undef()) t257915 = listed({Value((-1.0)), Value(1.0)}); Value room9_108341 = t257915; Value t257916 = get(t257910, NM(621), SITE(166952)); if (t257916.undef()) t257916 = null; Value wall6_108342 = t257916; Value t257917 = get(t257910, NM(1530), SITE(166953)); if (t257917.undef()) t257917 = Value(0.5); Value loose3_108343 = t257917; Value t257918 = get(t257910, NM(642), SITE(166954)); if (t257918.undef()) t257918 = Value(0.0); Value along4_108344 = t257918; Value t257919 = get(t257910, NM(2026), SITE(166955)); if (t257919.undef()) t257919 = Value(0.0); Value gas_108345 = t257919; Value t257920 = get(t257910, NM(392), SITE(166956)); if (t257920.undef()) t257920 = Value(0.0); Value brake_108346 = t257920; Value t257921 = get(t257910, NM(110), SITE(166957)); if (t257921.undef()) t257921 = Value(false); Value wild3_108347 = t257921; Value t257922 = get(t257910, NM(620), SITE(166958)); if (t257922.undef()) t257922 = Value(0.0); Value bank7_108348 = t257922; Value t257923 = get(t257910, NM(203), SITE(166959)); if (t257923.undef()) t257923 = null; Value hard_108349 = t257923; 
double a2_108350 = std::fabs(num(v_108336)); double beyond_108351 = ({ double t257926 = ({ Value t257924 = element(room9_108341, 0.0); (num(t257924) - num(get(self, NM(8), SITE(166960)))); }); Jmax(Jmax(t257926, ({ Value t257925 = get(self, NM(8), SITE(166961)); (num(t257925) - num(element(room9_108341, 1.0))); })), 0.0); }); Value off3_108352 = ({ const Value t257928 = ({ const Value t257927[] = {Value((beyond_108351 / 1.6))}; call(G.clamp24_5225, undefined, t257927, uint32_t(1)); }); set(self, NM(442), t257928, SITE(166962)); t257928; }); double A3_108353 = (({ double t257930 = ({ double t257929 = (num(mu_108339) * num(load_108340)); (t257929 * G.G19_5224); }); (t257930 * (1.0 - (num(off3_108352) * (1.0 - num(loose3_108343))))); }) + 0.000001);
double out10_108354 = ({ double t257931 = ((num(v_108336) * num(v_108336)) * num(curve9_108338)); (t257931 - (G.G19_5224 * std::sin(num(bank7_108348)))); });
{
double o_108369 = ((a2_108350 > 8.0) ? (std::sqrt(({ double t257933 = std::fabs(out10_108354); (t257933 / ({ double t257932 = (num(mu_108339) * num(load_108340)); (t257932 * G.G19_5224); })); })) - 1.0) : 0.0);
if (less(Value(o_108369), get(self, NM(3916), SITE(166963)), 1)) {
{
(void)({ const double t257934 = o_108369; set(self, NM(3916), Value(t257934), SITE(166964)); t257934; });
(void)({ const double t257935 = std::fabs(num(curve9_108338)); set(self, NM(2697), Value(t257935), SITE(166965)); t257935; });
}
} else {
if ((o_108369 < 0.01)) {
(void)({ const Value t257936 = self; const Value t257938 = get(t257936, NM(3916), SITE(166966)); const double t257939 = (num(t257938) * std::exp(((-num(h4_108335)) / 1.2))); set(t257936, NM(3916), Value(t257939), SITE(166967)); t257939; });
}
}
}
if (truthy(({ const Value t257941 = get(self, NM(761), SITE(166968)); !truthy(t257941) ? t257941 : ({ const bool t257940 = less(Value(a2_108350), get(self, NM(1154), SITE(166969)), 2); t257940 ? Value(t257940) : get(self, NM(639), SITE(166970)); }); }))) {
(void)({ const bool t257942 = false; set(self, NM(761), Value(t257942), SITE(166971)); t257942; });
}
Value held6_108355 = get(self, NM(761), SITE(166972));
if (truthy(get(self, NM(2062), SITE(166973)))) {
{
if (((a2_108350 < 2.0) || (!truthy(held6_108355) && ((less(get(self, NM(2062), SITE(166976)), Value(0.0), 1) ? ({ Value t257943 = element(room9_108341, 1.0); (num(t257943) - num(get(self, NM(8), SITE(166974)))); }) : ({ Value t257944 = get(self, NM(8), SITE(166975)); (num(t257944) - num(element(room9_108341, 0.0))); })) > 0.4)))) {
(void)({ const double t257945 = 0.0; set(self, NM(2062), Value(t257945), SITE(166977)); t257945; });
} else {
{
(void)(ask2_108337 = Value((truthy(held6_108355) ? 0.0 : ((-0.7) * num(get(self, NM(2062), SITE(166978)))))));
(void)(out10_108354 = 0.0);
if (truthy(held6_108355)) {
(void)({ const double t257946 = Jmax(num(off3_108352), 0.7); set(self, NM(442), Value(t257946), SITE(166979)); t257946; });
}
}
}
}
} else {
if (truthy(held6_108355)) {
(void)(out10_108354 = (out10_108354 * 0.3));
}
}
Value lon_108356 = ({ const Value t257947[] = {Value((std::fabs(num(along4_108344)) / (A3_108353 * 1.1)))}; call(G.clamp24_5225, undefined, t257947, uint32_t(1)); }); double have3_108357 = (A3_108353 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108356) * num(lon_108356))))));
if (truthy(get(self, NM(639), SITE(166980)))) {
return ({ const Value t257948 = self; ({ const Value t257949[] = {h4_108335, Value(a2_108350), Value(A3_108353), Value(out10_108354), wall6_108342}; invoke(t257948, NM(15), SITE(166981), t257949, uint32_t(5)); }); });
}
(void)({ const Value t257950 = self; const Value t257952 = get(t257950, NM(125), SITE(166982)); const Value t257953 = add(t257952, Value(({ double t257957 = ({ Value t257955 = ({ const Value t257954[] = {ask2_108337, Value((-1.0)), Value(1.0)}; call(G.clamp24_5225, undefined, t257954, uint32_t(3)); }); (num(t257955) - num(get(self, NM(125), SITE(166983)))); }); (t257957 * (1.0 - std::exp(({ double t257956 = (-num(h4_108335)); (t257956 / num(get(self, NM(1512), SITE(166984)))); })))); }))); set(t257950, NM(125), t257953, SITE(166985)); t257953; });
double top3_108358 = Jmin((0.26 * a2_108350), (5.4 * std::sqrt(Jmin(1.2, (A3_108353 / G.G19_5224))))); double firm2_108359 = (0.6 * have3_108357); Value want_108360 = ({ const Value t257958[] = {Value(({ double t257960 = ({ double t257959 = (num(get(self, NM(125), SITE(166986))) * top3_108358); (t257959 - num(get(self, NM(850), SITE(166987)))); }); (t257960 / num(get(self, NM(1238), SITE(166988)))); })), Value((-firm2_108359)), Value(firm2_108359)}; call(G.clamp24_5225, undefined, t257958, uint32_t(3)); });
(void)({ const Value t257961 = self; const Value t257963 = get(t257961, NM(268), SITE(166989)); const Value t257964 = add(t257963, Value(({ double t257966 = (num(want_108360) - num(get(self, NM(268), SITE(166990)))); (t257966 * (1.0 - std::exp(({ double t257965 = (-num(h4_108335)); (t257965 / num(get(self, NM(2063), SITE(166991)))); })))); }))); set(t257961, NM(268), t257964, SITE(166992)); t257964; });
double need3_108361 = ({ Value t257967 = get(self, NM(268), SITE(166993)); (num(t257967) - out10_108354); }); double use_108362 = ({ const double t257968 = (std::fabs(need3_108361) / have3_108357); set(self, NM(839), Value(t257968), SITE(166994)); t257968; }); Value over25_108363 = ({ const Value t257969[] = {Value(use_108362), Value(1.0), Value(1.5)}; call(G.ease13_5226, undefined, t257969, uint32_t(3)); }); double all6_108364 = (A3_108353 * (1.0 - (0.07 * num(over25_108363)))); double scrub3_108365 = ((a2_108350 < 1.0) ? 0.0 : Jmin((0.45 * A3_108353), ({ double t257972 = (((have3_108357 * 0.12) * Jpow(Jmin(1.0, use_108362), 2.0)) + ((0.24 * A3_108353) * num(over25_108363))); (t257972 + ({ double t257971 = (num(off3_108352) * 1.2); (t257971 * num(({ const Value t257970[] = {Value(a2_108350), Value(1.0), Value(9.0)}; call(G.ease13_5226, undefined, t257970, uint32_t(3)); }))); })); }))); double got_108366 = ({ const double t257974 = (Jsign(need3_108361) * Jmin((have3_108357 * num(({ const Value t257973[] = {Value(use_108362)}; call(G.give_5236, undefined, t257973, uint32_t(1)); }))), std::sqrt(((all6_108364 * all6_108364) - (scrub3_108365 * scrub3_108365))))); set(self, NM(851), Value(t257974), SITE(166995)); t257974; });
(void)({ const double t257975 = scrub3_108365; set(self, NM(1538), Value(t257975), SITE(166996)); t257975; });
(void)({ const double t257976 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108366 / A3_108353), 2.0))))); set(self, NM(3382), Value(t257976), SITE(166997)); t257976; });
(void)({ const Value t257977 = self; const Value t257979 = get(t257977, NM(850), SITE(166998)); const Value t257980 = add(t257979, Value(((got_108366 + out10_108354) * num(h4_108335)))); set(t257977, NM(850), t257980, SITE(166999)); t257980; });
double most2_108367 = (0.5 * a2_108350);
if ((std::fabs(num(get(self, NM(850), SITE(167000)))) > most2_108367)) {
(void)({ const double t257981 = (Jsign(num(get(self, NM(850), SITE(167001)))) * most2_108367); set(self, NM(850), Value(t257981), SITE(167002)); t257981; });
}
(void)({ const Value t257982 = self; const Value t257984 = get(t257982, NM(8), SITE(167003)); const Value t257985 = add(t257984, Value((num(get(self, NM(850), SITE(167004))) * num(h4_108335)))); set(t257982, NM(8), t257985, SITE(167005)); t257985; });
(void)({ const Value t257990 = ((a2_108350 < 4.0) ? Value(0.0) : ({ const Value t257986[] = {Value(({ double t257989 = (0.38 * num(({ const Value t257987[] = {Value(use_108362), Value(0.7), Value(1.06)}; call(G.ease13_5226, undefined, t257987, uint32_t(3)); }))); (t257989 + (0.62 * num(({ const Value t257988[] = {Value((std::fabs(out10_108354) / have3_108357)), Value(0.95), Value(1.4)}; call(G.ease13_5226, undefined, t257988, uint32_t(3)); })))); }))}; call(G.clamp24_5225, undefined, t257986, uint32_t(1)); })); set(self, NM(219), t257990, SITE(167006)); t257990; });
(void)({ const Value t257991 = self; const Value t257993 = get(t257991, NM(394), SITE(167007)); const Value t257994 = add(t257993, Value(({ double t257999 = ({ double t257998 = (truthy(get(self, NM(760), SITE(167008))) ? 0.0 : ({ double t257997 = (((-Jsign(got_108366)) * 0.07) * num(({ const Value t257995[] = {Value(use_108362), Value(0.6), Value(1.3)}; call(G.ease13_5226, undefined, t257995, uint32_t(3)); }))); (t257997 * num(({ const Value t257996[] = {Value(a2_108350), Value(5.0), Value(14.0)}; call(G.ease13_5226, undefined, t257996, uint32_t(3)); }))); })); (t257998 - num(get(self, NM(394), SITE(167009)))); }); (t257999 * (1.0 - std::exp(((-num(h4_108335)) / 0.16)))); }))); set(t257991, NM(394), t257994, SITE(167010)); t257994; });
(void)({ const Value t258001 = ({ double t258000 = ((a2_108350 > 0.5) ? (-std::atan2(num(get(self, NM(850), SITE(167011))), Jmax(4.0, a2_108350))) : 0.0); add(Value(t258000), get(self, NM(394), SITE(167012))); }); set(self, NM(847), t258001, SITE(167013)); t258001; });
Value bad_108368 = ({ const Value t258008 = ({ const Value t258007 = ({ const Value t258003 = ({ const Value t258002 = wild3_108347; !truthy(t258002) ? t258002 : Value(!truthy(get(self, NM(760), SITE(167014)))); }); !truthy(t258003) ? t258003 : Value((a2_108350 > 14.0)); }); !truthy(t258007) ? t258007 : Value(({ double t258006 = std::fabs(out10_108354); (t258006 > ({ double t258005 = ({ double t258004 = ((1.3 * num(mu_108339)) * num(load_108340)); (t258004 * G.G19_5224); }); (t258005 * (1.0 - (0.3 * num(off3_108352)))); })); })); }); !truthy(t258008) ? t258008 : Value((less(gas_108345, Value(0.85), 1) || less(brake_108346, Value(0.9), 1))); });
(void)({ const Value t258010 = (truthy(bad_108368) ? add(get(self, NM(2001), SITE(167015)), h4_108335) : Value(Jmax(0.0, ({ Value t258009 = get(self, NM(2001), SITE(167016)); (num(t258009) - (2.0 * num(h4_108335))); })))); set(self, NM(2001), t258010, SITE(167017)); t258010; });
if (less(get(self, NM(2001), SITE(167018)), Value(0.7), 1)) {
{
(void)({ const double t258011 = 0.0; set(self, NM(2001), Value(t258011), SITE(167019)); t258011; });
(void)({ const Value t258014 = made(SHAPE(2535), {Value(0.0), ({ const Value t258012[] = {Value((a2_108350 / (0.6 * A3_108353))), Value(1.4), Value(7.0)}; call(G.clamp24_5225, undefined, t258012, uint32_t(3)); }), Value(({ const double t258013 = Jsign(num(curve9_108338)); truthy(t258013) ? t258013 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108350 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(639), t258014, SITE(167020)); t258014; });
}
}
if (truthy(held6_108355)) {
{
(void)({ const double t258015 = Jmax(num(get(self, NM(1538), SITE(167021))), (0.8 * A3_108353)); set(self, NM(1538), Value(t258015), SITE(167022)); t258015; });
(void)({ const double t258016 = Jmax(num(get(self, NM(3382), SITE(167023))), 0.85); set(self, NM(3382), Value(t258016), SITE(167024)); t258016; });
(void)({ const double t258017 = Jmax(num(get(self, NM(219), SITE(167025))), 0.5); set(self, NM(219), Value(t258017), SITE(167026)); t258017; });
}
}
(void)({ const Value t258018 = self; ({ const Value t258019[] = {wall6_108342, h4_108335, hard_108349, Value((got_108366 + out10_108354)), Value(A3_108353)}; invoke(t258018, NM(1150), SITE(167027), t258019, uint32_t(5)); }); });
return undefined;
}
// roll 157568
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108514 = c[0]; Value k_108515 = c[1]; 
Value X_108516 = get(self, NM(1556), SITE(167442)); double to2_108517 = ({ Value t258455 = add(({ Value t258453 = element(get(X_108516, NM(2048), SITE(167443)), k_108515); add(t258453, Value((num(get(self, NM(4), SITE(167444))) / 2.0))); }), Value(0.1)); Jmax(num(t258455), (({ Value t258454 = element(get(X_108516, NM(595), SITE(167445)), k_108515); (num(t258454) - (num(get(self, NM(4), SITE(167446))) / 2.0)); }) - 0.4)); }); Value v_108518 = get(self, NM(296), SITE(167447));
(void)({ const double t258456 = 0.0; set(self, NM(2026), Value(t258456), SITE(167448)); t258456; });
(void)({ const double t258457 = 0.2; set(self, NM(392), Value(t258457), SITE(167449)); t258457; });
(void)({ Value t258460 = get(self, NM(302), SITE(167452)); ({ const double t258459 = Jmax(0.0, ({ Value t258458 = get(get(self, NM(302), SITE(167450)), NM(0), SITE(167451)); (num(t258458) - (4000.0 * num(dt_108514))); })); set(t258460, NM(0), Value(t258459), SITE(167453)); t258459; }); });
(void)({ const double t258461 = Jmax(0.0, (num(v_108518) - ((2.2 + ((0.004 * num(v_108518)) * num(v_108518))) * num(dt_108514)))); set(self, NM(296), Value(t258461), SITE(167454)); t258461; });
double d_108519 = (to2_108517 - num(get(self, NM(8), SITE(167455))));
(void)({ const Value t258462 = self; const Value t258464 = get(t258462, NM(850), SITE(167456)); const Value t258465 = add(t258464, ({ const Value t258466[] = {Value(({ Value t258468 = ({ const Value t258467[] = {Value((d_108519 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(167457))))), Value((0.25 * num(get(self, NM(296), SITE(167458)))))}; call(G.clamp4_264, undefined, t258467, uint32_t(3)); }); (num(t258468) - num(get(self, NM(850), SITE(167459)))); })), Value(((-4.0) * num(dt_108514))), Value((4.0 * num(dt_108514)))}; call(G.clamp4_264, undefined, t258466, uint32_t(3)); })); set(t258462, NM(850), t258465, SITE(167460)); t258465; });
if (less(get(self, NM(296), SITE(167461)), Value(0.05), 0)) {
(void)({ const double t258469 = 0.0; set(self, NM(850), Value(t258469), SITE(167462)); t258469; });
}
(void)({ const Value t258470 = self; const Value t258472 = get(t258470, NM(8), SITE(167463)); const Value t258473 = add(t258472, Value((num(get(self, NM(850), SITE(167464))) * num(dt_108514)))); set(t258470, NM(8), t258473, SITE(167465)); t258473; });
(void)({ const Value t258474 = self; const Value t258476 = get(t258474, NM(103), SITE(167466)); const Value t258477 = add(t258476, Value(((num(add(v_108518, get(self, NM(296), SITE(167467)))) / 2.0) * num(dt_108514)))); set(t258474, NM(103), t258477, SITE(167468)); t258477; });
(void)({ const Value t258478 = self; const Value t258480 = get(t258478, NM(847), SITE(167469)); const Value t258481 = add(t258480, Value(({ double t258484 = ({ double t258483 = ({ Value t258482 = get(self, NM(850), SITE(167470)); std::atan2(num(t258482), Jmax(4.0, num(get(self, NM(296), SITE(167471))))); }); (t258483 - num(get(self, NM(847), SITE(167472)))); }); (t258484 * Jmin(1.0, (num(dt_108514) * 8.0))); }))); set(t258478, NM(847), t258481, SITE(167473)); t258481; });
if (less(get(self, NM(296), SITE(167474)), Value(0.05), 0)) {
(void)({ const Value t258485 = self; const Value t258487 = get(t258485, NM(3921), SITE(167475)); const Value t258488 = add(t258487, dt_108514); set(t258485, NM(3921), t258488, SITE(167476)); t258488; });
}
return undefined;
}
// who 158161
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259148 = get(self, NM(60), SITE(168161)); ({ const Value t259149[] = {({ const Value t259154 = ({ const Value t259153 = ({ Value t259151; t259151 = ({ const Value t259152 = get(self, NM(1392), SITE(168162)); if (t259152.none()) goto L259150; get(t259152, NM(2029), SITE(168163)); }); L259150: t259151; }); truthy(t259153) ? t259153 : get(self, NM(3943), SITE(168164)); }); truthy(t259154) ? t259154 : TX(14296); })}; invoke(t259148, NM(3944), SITE(168165), t259149, uint32_t(1)); }); });
}
// btn 158300
Value f18480(Value v_108845, Value t_108846, Value main_108847) { 
return glue({TX(14331), (truthy(main_108847) ? TX(14332) : TX(2)), TX(14333), v_108845, TX(5097), t_108846, TX(5149)});
}
// page 158322
Value w18485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_108859 = c[0]; 
const Value t259355 = get(self, NM(60), SITE(168404)); needObject(t259355); Value ask2_108860 = get(t259355, NM(774), SITE(168405)); Value group8_108861 = get(t259355, NM(2328), SITE(168406)); Value line10_108862 = get(t259355, NM(49), SITE(168407)); Value distance2_108863 = get(t259355, NM(3955), SITE(168408)); Value S44_108864 = get(t259355, NM(846), SITE(168409)); Value esc4_108865 = get(t259355, NM(3944), SITE(168410)); Value n3_108866 = get(self, NM(1392), SITE(168411)); Value place9_108869 = (truthy(n3_108866) ? get(n3_108866, NM(1136), SITE(168412)) : Value(G.FAILED_5293));
if (!equal(place9_108869, Value(G.TOGETHER_5292))) {
{
return glue({TX(14348), ({ const Value t259356[] = {TX(14349), against_108859, ({ const Value t259357 = self; invoke(t259357, NM(1558), SITE(168413), nullptr, uint32_t(0)); })}; call(group8_108861, undefined, t259356, uint32_t(3)); }), TX(14350), ({ const Value t259358[] = {(equal(get(self, NM(2526), SITE(168414)), TX(14299)) ? TX(14300) : TX(14351)), ({ const Value t259359 = self; ({ const Value t259360[] = {Value(5.0)}; invoke(t259359, NM(686), SITE(168415), t259360, uint32_t(1)); }); })}; call(group8_108861, undefined, t259358, uint32_t(2)); }), TX(2848)});
}
}
Value host5_108870 = get(n3_108866, NM(3935), SITE(168416)); Value i_108871 = get(n3_108866, NM(2027), SITE(168417)); Value level2_108872 = ({ Value t259362; t259362 = ({ const Value t259366 = ({ Value t259365 = G.LEVELS3_4795; element(t259365, num(({ const Value t259363 = n3_108866; ({ const Value t259364[] = {TX(3248)}; invoke(t259363, NM(2028), SITE(168418), t259364, uint32_t(1)); }); }))); }); if (t259366.none()) goto L259361; get(t259366, NM(91), SITE(168419)); }); L259361: t259362; }); Value site_108873 = (truthy(({ const Value t259372 = ({ const Value t259370 = global(NM(50), SITE(168422)); ({ const Value t259371[] = {G.SITES_4393}; invoke(t259370, NM(112), SITE(168423), t259371, uint32_t(1)); }); }); ({ const Value t259373[] = {({ const Value t259374 = n3_108866; ({ const Value t259375[] = {TX(5043)}; invoke(t259374, NM(3952), SITE(168424), t259375, uint32_t(1)); }); })}; invoke(t259372, NM(443), SITE(168425), t259373, uint32_t(1)); }); })) ? get(({ Value t259369 = G.SITES_4393; element(t259369, ({ const Value t259367 = n3_108866; ({ const Value t259368[] = {TX(5043)}; invoke(t259367, NM(3952), SITE(168420), t259368, uint32_t(1)); }); })); }), NM(91), SITE(168421)) : TX(2)); Value LIGHTS3_108874 = listed({TX(14352), TX(14353)}); Value head6_108875 = ({ const Value t259376 = get(self, NM(60), SITE(168426)); invoke(t259376, NM(3956), SITE(168427), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t259377[] = {TX(14349), (truthy(host5_108870) ? ({ const Value t259378 = get(self, NM(60), SITE(168428)); invoke(t259378, NM(1136), SITE(168429), nullptr, uint32_t(0)); }) : ({ const Value t259379[] = {TX(14354), TX(2898), f18486(site_108873)}; call(line10_108862, undefined, t259379, uint32_t(3)); })), (truthy(host5_108870) ? ({ const Value t259380[] = {TX(14355)}; call(distance2_108863, undefined, t259380, uint32_t(1)); }) : ({ const Value t259381[] = {TX(14356), TX(14355), f18486(({ const Value t259387 = ({ Value t259383; t259383 = ({ const Value t259386 = ({ const Value t259384 = G.DIST2_24; ({ const Value t259385[] = {Value(function(w18488, "", 1, {n3_108866}, 2))}; invoke(t259384, NM(208), SITE(168430), t259385, uint32_t(1)); }); }); if (t259386.none()) goto L259382; get(t259386, NM(91), SITE(168431)); }); L259382: t259383; }); truthy(t259387) ? t259387 : TX(2); }))}; call(line10_108862, undefined, t259381, uint32_t(3)); })), against_108859}; call(group8_108861, undefined, t259377, uint32_t(4)); }), TX(14350), ({ const Value t259388[] = {glue({TX(14357), get(self, NM(425), SITE(168432))}), ({ const Value t259389[] = {TX(14340), get(self, NM(425), SITE(168433)), f18486(((looseEqual(i_108871, null) || !truthy(element(get(get(self, NM(60), SITE(168436)), NM(1508), SITE(168437)), i_108871))) ? TX(14342) : glue({({ const Value t259390[] = {({ const Value t259391 = get(self, NM(60), SITE(168434)); ({ const Value t259392[] = {i_108871}; invoke(t259391, NM(3936), SITE(168435), t259392, uint32_t(1)); }); })}; call(esc4_108865, undefined, t259390, uint32_t(1)); }), (truthy(level2_108872) ? glue({TX(2834), level2_108872}) : TX(2))})))}; call(line10_108862, undefined, t259389, uint32_t(3)); }), (truthy(host5_108870) ? ({ const Value t259393[] = {TX(3654), TX(14358), LIGHTS3_108874, get(S44_108864, NM(1894), SITE(168438))}; call(ask2_108860, undefined, t259393, uint32_t(4)); }) : ({ const Value t259394[] = {TX(14359), TX(14358), f18486(element(LIGHTS3_108874, (truthy(get(n3_108866, NM(1894), SITE(168439))) ? 1.0 : 0.0)))}; call(line10_108862, undefined, t259394, uint32_t(3)); })), (truthy(host5_108870) ? ({ const Value t259395[] = {TX(278), TX(14360), listed({listed({Value(0.0), TX(14361)}), listed({Value(1.0), TX(14362)})}), get(self, NM(255), SITE(168440))}; call(ask2_108860, undefined, t259395, uint32_t(4)); }) : ({ const Value t259396[] = {TX(14363), TX(14360), f18486(({ const Value t259397 = head6_108875; truthy(t259397) ? t259397 : TX(14361); }))}; call(line10_108862, undefined, t259396, uint32_t(3)); })), ({ const Value t259398[] = {TX(14343), (truthy(get(n3_108866, NM(15), SITE(168447))) ? glue({TX(14364), get(n3_108866, NM(3957), SITE(168441)), TX(14365), get(n3_108866, NM(3958), SITE(168442)), TX(67), get(self, NM(425), SITE(168443))}) : (truthy(get(n3_108866, NM(3959), SITE(168446))) ? glue({get(self, NM(425), SITE(168444)), TX(14366)}) : glue({get(self, NM(425), SITE(168445)), TX(14367)}))), f18487(TX(5030), TX(14368), undefined)}; call(line10_108862, undefined, t259398, uint32_t(3)); })}; call(group8_108861, undefined, t259388, uint32_t(5)); }), TX(2848)});
}
// here 158597
Value w18512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259660 = ({ const Value t259659 = ({ const Value t259658 = self; invoke(t259658, NM(3993), SITE(168843), nullptr, uint32_t(0)); }); !truthy(t259659) ? t259659 : Value(equal(get(self, NM(1221), SITE(168844)), TX(52))); }); !truthy(t259660) ? t259660 : Value(less(get(self, NM(3980), SITE(168845)), Value(0.0), 1)); });
}
// pulledUp 158966
Value w18535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_109016 = c[0]; 
Value n3_109017 = get(self, NM(219), SITE(169241));
if (truthy(get(n3_109017, NM(1070), SITE(169242)))) {
return undefined;
}
if ((less(left_109016, Value(8.0), 0) && !truthy(get(n3_109017, NM(4015), SITE(169243))))) {
{
(void)({ const bool t260107 = true; set(n3_109017, NM(4015), Value(t260107), SITE(169244)); t260107; });
if (less(left_109016, Value(3.0), 0)) {
(void)({ const Value t260108 = self; ({ const Value t260109[] = {Value(2.0), TX(14421), made(SHAPE(2561), {Value(0.7)})}; invoke(t260108, NM(3034), SITE(169245), t260109, uint32_t(3)); }); });
} else {
(void)({ const Value t260110 = self; ({ const Value t260111[] = {Value(0.8), Value(2.0), listed({TX(14421), TX(1179), TX(14409)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t260110, NM(3997), SITE(169246), t260111, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t260113 = ({ const Value t260112 = get(n3_109017, NM(1160), SITE(169247)); truthy(t260112) ? t260112 : get(n3_109017, NM(2147), SITE(169248)); }); !truthy(t260113) ? t260113 : Value(!truthy(get(n3_109017, NM(1318), SITE(169249)))); }))) {
return ({ const Value t260114 = self; invoke(t260114, NM(4007), SITE(169250), nullptr, uint32_t(0)); });
}
(void)({ const Value t260115 = self; ({ const Value t260116[] = {Value(0.25), Value(1.0), listed({TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.15), Value(0.6)})}; invoke(t260115, NM(3997), SITE(169251), t260116, uint32_t(4)); }); });
return undefined;
}
// seated 159161
Value w18550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109091 = c[0]; 
return ({ const Value t260441 = get(self, NM(801), SITE(169526)); const Value t260442 = get(c2_109091, NM(425), SITE(169527)); Value t260440 = element(t260441, t260442); if (!truthy(t260440)) { t260440 = made(SHAPE(2574), {Value(({ double t260445 = (less(({ const Value t260443 = self; invoke(t260443, NM(1383), SITE(169528), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t260445 * (0.15 + (0.7 * num(({ const Value t260444 = self; invoke(t260444, NM(1383), SITE(169529), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t260446 = self; invoke(t260446, NM(1383), SITE(169530), nullptr, uint32_t(0)); })))))}); put(t260441, t260442, t260440); } t260440; });
}
// function 159198
Value w18566(const Call& c) { (void)c;     Value a2_109138 = c[0]; Value b_109139 = c[1]; 
return Value(({ const double t260617 = ({ Value t260615 = get(a2_109138, NM(4009), SITE(169729)); (num(t260615) - num(get(b_109139, NM(4009), SITE(169730)))); }); truthy(t260617) ? t260617 : ({ Value t260616 = get(a2_109138, NM(428), SITE(169731)); (num(t260616) - num(get(b_109139, NM(428), SITE(169732)))); }); }));
}
// function 159626
Value w18682(const Call& c) { Globals& G = *now_; (void)c;     Value e_109351 = c[0]; 
return Value(({ double t261658 = ({ Value t261655 = ({ const Value t261652[] = {e_109351, TX(14451), TX(2100), TX(14452)}; call(G.at16_5326, undefined, t261652, uint32_t(4)); }); (num(t261655) * num(({ const Value t261653 = e_109351; ({ const Value t261654[] = {Value((-2.0)), Value(3.0)}; invoke(t261653, NM(651), SITE(170484), t261654, uint32_t(2)); }); }))); }); (t261658 * num((equal(get(e_109351, NM(650), SITE(170486)), TX(14452)) ? Value(0.7) : ({ const Value t261656 = e_109351; ({ const Value t261657[] = {Value(275.0), Value(105.0)}; invoke(t261656, NM(678), SITE(170485), t261657, uint32_t(2)); }); })))); }));
}
// function 159658
Value w18712(const Call& c) { (void)c;     Value e_109381 = c[0]; 
return Value((({ Value t261831 = ({ Value t261829 = ({ const Value t261825 = e_109381; ({ const Value t261826[] = {TX(34)}; invoke(t261825, NM(81), SITE(170571), t261826, uint32_t(1)); }); }); add(t261829, Value((0.4 * num(({ const Value t261827 = e_109381; ({ const Value t261828[] = {TX(628)}; invoke(t261827, NM(81), SITE(170572), t261828, uint32_t(1)); }); }))))); }); (num(t261831) * num(({ Value t261830 = get(e_109381, NM(607), SITE(170573)); add(t261830, Value((0.7 * num(get(e_109381, NM(426), SITE(170574)))))); }))); }) * 0.7));
}
// function 159694
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109414 = c[0]; 
return Value(({ double t262079 = ({ Value t262075 = get(e_109414, NM(1743), SITE(170680)); (num(t262075) * (1.0 - num(({ const Value t262074[] = {get(e_109414, NM(490), SITE(170681)), Value((-7.0)), Value((-3.0))}; call(G.up3_5324, undefined, t262074, uint32_t(3)); })))); }); (t262079 * num(({ Value t262078 = ({ Value t262077 = ({ double t262076 = (0.4 * num(get(e_109414, NM(576), SITE(170682)))); add(Value(t262076), get(e_109414, NM(426), SITE(170683))); }); add(t262077, get(e_109414, NM(607), SITE(170684))); }); add(t262078, get(e_109414, NM(4063), SITE(170685))); }))); }));
}
// function 159709
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109428 = c[0]; 
return Value((({ double t262227 = ({ double t262226 = ({ double t262223 = ({ Value t262221 = ({ Value t262219 = ({ const Value t262215 = e_109428; ({ const Value t262216[] = {Value(900.0)}; invoke(t262215, NM(450), SITE(170737), t262216, uint32_t(1)); }); }); add(t262219, Value((0.5 * num(({ const Value t262217 = e_109428; ({ const Value t262218[] = {TX(492)}; invoke(t262217, NM(81), SITE(170738), t262218, uint32_t(1)); }); }))))); }); (num(t262221) * num(({ const Value t262220[] = {e_109428, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5327, undefined, t262220, uint32_t(4)); }))); }); (t262223 * num(({ const Value t262222[] = {get(e_109428, NM(490), SITE(170739)), Value(14.0), Value(19.0)}; call(G.up3_5324, undefined, t262222, uint32_t(3)); }))); }); (t262226 * num(((equal(get(e_109428, NM(104), SITE(170741)), TX(47)) || equal(get(e_109428, NM(104), SITE(170742)), TX(48))) ? Value(1.0) : ({ const Value t262224 = e_109428; ({ const Value t262225[] = {Value(125.0), Value(262.0)}; invoke(t262224, NM(678), SITE(170740), t262225, uint32_t(2)); }); })))); }); (t262227 * ((equal(get(e_109428, NM(2121), SITE(170743)), Value(6.0)) || equal(get(e_109428, NM(2121), SITE(170744)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 159778
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value e_109489 = c[0]; 
return Value(({ Value t262540 = get(e_109489, NM(1063), SITE(170901)); (num(t262540) * num(({ const Value t262538 = ({ const Value t262537[] = {Value(8.6), Value(16.4)}; call(G.run6_5343, undefined, t262537, uint32_t(2)); }); ({ const Value t262539[] = {e_109489}; call(t262538, undefined, t262539, uint32_t(1)); }); }))); }));
}
// function 159784
Value w18823(const Call& c) { (void)c;     Value e_109495 = c[0]; 
return Value(1.0);
}
// function 159939
Value w18924(const Call& c) { (void)c;     Value e_109601 = c[0]; 
return Value(({ double t263177 = ({ double t263175 = (0.4 * num(({ const Value t263171 = e_109601; ({ const Value t263172[] = {TX(628), TX(492), TX(3653)}; invoke(t263171, NM(81), SITE(171238), t263172, uint32_t(3)); }); }))); (t263175 + (0.7 * num(({ const Value t263173 = e_109601; ({ const Value t263174[] = {Value(1500.0)}; invoke(t263173, NM(450), SITE(171239), t263174, uint32_t(1)); }); })))); }); (t263177 * ({ double t263176 = (0.4 + (0.8 * num(get(e_109601, NM(426), SITE(171240))))); (t263176 + (0.9 * num(get(e_109601, NM(607), SITE(171241))))); })); }));
}
// i_ 159985
Value w18980(const Call& c) { (void)c;     Value z_109658 = c[0]; 
return (truthy(({ const Value t263583 = global(NM(305), SITE(171464)); ({ const Value t263584[] = {z_109658}; invoke(t263583, NM(1335), SITE(171465), t263584, uint32_t(1)); }); })) ? z_109658 : Value(600.0));
}
// function 160597
Value w19057(const Call& c) { (void)c;   const Value i_109959 = c.fn->held_()[0]; const Value T6_109960 = c.fn->held_()[1];  Value q3_109974 = c[0]; 
return Value(((equal(get(q3_109974, NM(478), SITE(172610)), TX(14517)) && ({ double t264793 = std::fabs(({ Value t264792 = get(q3_109974, NM(103), SITE(172611)); (num(t264792) - num(get(i_109959, NM(103), SITE(172612)))); })); (t264793 < (num(get(T6_109960, NM(527), SITE(172613))) / 2.0)); })) && ({ Value t264794 = get(q3_109974, NM(493), SITE(172614)); less(t264794, Value((num(get(i_109959, NM(493), SITE(172615))) - 60.0)), 1); })));
}
// function 161669
Value w19170(const Call& c) { (void)c;   const Value c2_110393 = c.fn->held_()[0]; Box* r4_110394 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110433 = c[0]; Value n3_110434 = c[1]; 
double y_110435 = 0.0; double a2_110436 = 0.0;
double p_110437 = (34.0 / num(get(c2_110393, NM(4139), SITE(174122))));
{ double i_110438 = 0.0;
for (; less(Value(i_110438), n3_110434, 0); (i_110438 = (i_110438 + 1.0))) {
{
if ((((f19164(r4_110394) * 0.5) + 0.5) < p_110437)) {
(void)(a2_110436 = ({ double t266396 = a2_110436; (t266396 + (0.12 / (0.06 + std::fabs(f19164(r4_110394))))); }));
}
(void)(a2_110436 = ({ double t266397 = a2_110436; (t266397 * (1.0 - (260.0 / num(get(c2_110393, NM(4139), SITE(174123)))))); }));
(void)(y_110435 = ({ double t266398 = f19164(r4_110394); (t266398 * Jmin(a2_110436, 1.6)); }));
(void)({ double t266400 = i_110438; ({ const double t266399 = (0.3 * y_110435); put(x_110433, Value(t266400), Value(t266399)); t266399; }); });
}
} }
return undefined;
}
// function 162156
Value w19235(const Call& c) { (void)c;   Box* i_110651 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t267147 = listOf(c[0]); Value c2_110652 = element(t267147, 1.0); 
return Value(({ Value t267149 = ({ const Value t267148 = element(c2_110652, 5.0); truthy(t267148) ? t267148 : Value(0.0); }); equal(t267149, i_110651->v); }));
}
// function 162196
Value w19248(const Call& c) { (void)c;     Value a2_110684 = c[0]; const Value t267177 = listOf(c[1]); Value c2_110685 = element(t267177, 1.0); 
return add(a2_110684, element(c2_110685, 1.0));
}
// function 162341
Value w19295(const Call& c) { (void)c;   const Value o_110791 = c.fn->held_()[0];  Value c2_110799 = c[0]; 
return listed({o_110791, c2_110799});
}
// line10 163052
Value f19353(Value l_111103, Value n3_111104, Value c2_111105, double lw_111106, Value x_111071, Value P15_111086) { 
(void)({ const Value t268463 = c2_111105; set(x_111071, NM(289), t268463, SITE(175888)); t268463; });
(void)({ const double t268464 = lw_111106; set(x_111071, NM(290), Value(t268464), SITE(175889)); t268464; });
(void)({ const Value t268465 = TX(225); set(x_111071, NM(303), t268465, SITE(175890)); t268465; });
(void)({ const Value t268466 = x_111071; invoke(t268466, NM(119), SITE(175891), nullptr, uint32_t(0)); });
bool on14_111107 = false;
for (Walk t268467(l_111103); t268467.next();) { const Value t268468 = listOf(t268467.now()); Value r4_111108 = element(t268468, 0.0); Value q2_111109 = element(t268468, 1.0);
{
Value p_111110 = ({ const Value t268469[] = {r4_111108, (truthy(n3_111104) ? Value(f19352(q2_111109, r4_111108)) : q2_111109), n3_111104}; call(P15_111086, undefined, t268469, uint32_t(3)); });
if (on14_111107) { (void)({ const Value t268470 = x_111071; ({ Arr* t268471 = array(1); spread(t268471, p_111110); const Value t268471r = invoke(t268470, NM(276), SITE(175892), t268471->a, uint32_t(t268471->n)); keep(t268471); t268471r; }); });
 } else { (void)({ const Value t268472 = x_111071; ({ Arr* t268473 = array(1); spread(t268473, p_111110); const Value t268473r = invoke(t268472, NM(326), SITE(175893), t268473->a, uint32_t(t268473->n)); keep(t268473); t268473r; }); });
 }
(void)(on14_111107 = true);
}
}
(void)({ const Value t268474 = x_111071; invoke(t268474, NM(291), SITE(175894), nullptr, uint32_t(0)); });
return undefined;
}
// function 163825
Value w19421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111410 = c[0]; 
return ({ const Value t269498 = self; ({ const Value t269499[] = {v_111410}; invoke(t269498, NM(87), SITE(176752), t269499, uint32_t(1)); }); });
}
// function 164014
Value w19444(const Call& c) { (void)c;   const Value c2_111525 = c.fn->held_()[0]; const Value X_111534 = c.fn->held_()[1]; const Value y_111522 = c.fn->held_()[2]; const double m3_111533 = num(c.fn->held_()[3]); const Value box11_111526 = c.fn->held_()[4]; const Value s2_111530 = c.fn->held_()[5];  const Value t269968 = listOf(c[0]); Value a2_111611 = element(t269968, 0.0); Value h4_111612 = element(t269968, 1.0); Value i_111613 = c[1]; 
return (truthy(i_111613) ? ({ const Value t269969 = c2_111525; ({ const Value t269970[] = {f19434(a2_111611, box11_111526, s2_111530, m3_111533), Value((num(y_111522) - (num(h4_111612) * m3_111533)))}; invoke(t269969, NM(276), SITE(177157), t269970, uint32_t(2)); }); }) : ({ const Value t269971 = c2_111525; ({ const Value t269972[] = {f19434(a2_111611, box11_111526, s2_111530, m3_111533), Value((num(y_111522) - (num(h4_111612) * m3_111533)))}; invoke(t269971, NM(326), SITE(177158), t269972, uint32_t(2)); }); }));
}
// function 164591
Value w19526(const Call& c) { (void)c;   const Value to2_112042 = c.fn->held_()[0]; const Value x_112016 = c.fn->held_()[1];  Value q2_112053 = c[0]; Value i_112054 = c[1]; 
const Value t270755 = listOf(({ const Value t270754[] = {q2_112053}; call(to2_112042, undefined, t270754, uint32_t(1)); })); Value u_112055 = element(t270755, 0.0); Value v_112056 = element(t270755, 1.0);
if (truthy(i_112054)) {
(void)({ const Value t270756 = x_112016; ({ const Value t270757[] = {u_112055, v_112056}; invoke(t270756, NM(276), SITE(177791), t270757, uint32_t(2)); }); });
} else {
(void)({ const Value t270758 = x_112016; ({ const Value t270759[] = {u_112055, v_112056}; invoke(t270758, NM(326), SITE(177792), t270759, uint32_t(2)); }); });
}
return undefined;
}
// step 165506
Value w19584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271581 = c[0]; needObject(t271581); Value v_112315 = get(t271581, NM(296), SITE(178670)); Value dt_112316 = get(t271581, NM(2637), SITE(178671)); Value red_112317 = get(t271581, NM(24), SITE(178672)); Value t271582 = get(t271581, NM(2026), SITE(178673)); if (t271582.undef()) t271582 = Value(0.0); Value gas_112318 = t271582; Value t271583 = get(t271581, NM(191), SITE(178674)); if (t271583.undef()) t271583 = Value(0.0); Value foot8_112319 = t271583; Value t271584 = get(t271581, NM(2610), SITE(178675)); if (t271584.undef()) t271584 = Value(0.0); Value cruise_112320 = t271584; Value t271585 = get(t271581, NM(476), SITE(178676)); if (t271585.undef()) t271585 = Value(0.0); Value box11_112321 = t271585; Value t271586 = get(t271581, NM(38), SITE(178677)); if (t271586.undef()) t271586 = Value(1.0); Value gear_112322 = t271586; Value t271587 = get(t271581, NM(0), SITE(178678)); if (t271587.undef()) t271587 = Value(2000.0); Value rpm_112323 = t271587; Value t271588 = get(t271581, NM(2024), SITE(178679)); if (t271588.undef()) t271588 = Value(800.0); Value idle5_112324 = t271588; Value t271589 = get(t271581, NM(2005), SITE(178680)); if (t271589.undef()) t271589 = Value(6000.0); Value redline_112325 = t271589; Value t271590 = get(t271581, NM(2596), SITE(178681)); if (t271590.undef()) t271590 = Value(0.0); Value shifting_112326 = t271590; 
if (!less(dt_112316, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(178683))) ? get(self, NM(143), SITE(178682)) : null);
}
(void)({ const Value t271591 = self; const Value t271593 = get(t271591, NM(1069), SITE(178684)); const Value t271594 = add(t271593, dt_112316); set(t271591, NM(1069), t271594, SITE(178685)); t271594; });
(void)({ const Value t271595 = self; const Value t271597 = get(t271595, NM(174), SITE(178686)); const Value t271598 = add(t271597, dt_112316); set(t271595, NM(174), t271598, SITE(178687)); t271598; });
if (equal(get(self, NM(1305), SITE(178688)), null)) {
(void)({ const Value t271599 = v_112315; set(self, NM(1305), t271599, SITE(178689)); t271599; });
}
if (less(get(self, NM(1069), SITE(178690)), Value(0.2), 1)) {
{
(void)({ const Value t271600 = self; const Value t271602 = get(t271600, NM(2664), SITE(178691)); const Value t271603 = add(t271602, Value((({ Value t271606 = ({ const Value t271604[] = {Value(({ double t271605 = (num(get(self, NM(1305), SITE(178692))) - num(v_112315)); (t271605 / num(get(self, NM(1069), SITE(178693)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp29_5479, undefined, t271604, uint32_t(3)); }); (num(t271606) - num(get(self, NM(2664), SITE(178694)))); }) * 0.6))); set(t271600, NM(2664), t271603, SITE(178695)); t271603; });
(void)({ const Value t271607 = v_112315; set(self, NM(1305), t271607, SITE(178696)); t271607; });
(void)({ const double t271608 = 0.0; set(self, NM(1069), Value(t271608), SITE(178697)); t271608; });
}
}
if (((((!truthy(red_112317) || less(gas_112318, Value(0.05), 1)) || less(cruise_112320, Value(0.0), 1)) || less(v_112315, Value((-0.2)), 0)) || (less(foot8_112319, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(178698)))))) {
{
(void)({ const bool t271609 = false; set(self, NM(220), Value(t271609), SITE(178699)); t271609; });
(void)({ const double t271610 = 0.0; set(self, NM(129), Value(t271610), SITE(178700)); t271610; });
return null;
}
}
double dv3_112327 = Jmax(0.0, (num(v_112315) - num(get(red_112317, NM(296), SITE(178701))))); double need3_112328 = ((dv3_112327 * dv3_112327) / (2.0 * Jmax(0.4, num(get(red_112317, NM(550), SITE(178702))))));
if (!truthy(get(self, NM(220), SITE(178703)))) {
{
if (((((need3_112328 < 1.0) || (need3_112328 > 5.0)) || less(get(red_112317, NM(550), SITE(178704)), Value(1.0), 0)) || less(v_112315, Value(1.0), 0))) {
return null;
}
(void)({ const bool t271611 = true; set(self, NM(220), Value(t271611), SITE(178705)); t271611; });
(void)({ const double t271612 = 0.0; set(self, NM(129), Value(t271612), SITE(178706)); t271612; });
}
}
if (less(v_112315, Value(0.15), 0)) {
(void)({ const double t271613 = 0.35; set(self, NM(129), Value(t271613), SITE(178707)); t271613; });
} else {
{
double want_112330 = Jmin(4.5, ((less(get(red_112317, NM(550), SITE(178708)), Value(1.5), 0) && less(v_112315, Value(2.0), 0)) ? 1.6 : need3_112328));
(void)({ const Value t271617 = ({ const Value t271614[] = {({ Value t271616 = get(self, NM(129), SITE(178709)); add(t271616, Value((num(({ const Value t271615[] = {Value(((want_112330 - num(get(self, NM(2664), SITE(178710)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp29_5479, undefined, t271615, uint32_t(3)); })) * num(dt_112316)))); }), Value(0.0), Value(0.7)}; call(G.clamp29_5479, undefined, t271614, uint32_t(3)); }); set(self, NM(129), t271617, SITE(178711)); t271617; });
}
}
Value act5_112329 = Value(array());
if (truthy(({ const Value t271622 = ({ const Value t271620 = ({ const Value t271619 = ({ const Value t271618 = box11_112321; !truthy(t271618) ? t271618 : Value(less(gear_112322, Value(1.0), 1)); }); !truthy(t271619) ? t271619 : Value(!truthy(shifting_112326)); }); !truthy(t271620) ? t271620 : Value(less(get(self, NM(174), SITE(178712)), Value(0.45), 1)); }); !truthy(t271622) ? t271622 : Value(less(rpm_112323, Value(({ double t271621 = (num(idle5_112324) * 1.7); Jmax(t271621, (num(redline_112325) * 0.24)); })), 0)); }))) {
{
(void)({ const double t271623 = 0.0; set(self, NM(174), Value(t271623), SITE(178713)); t271623; });
(void)({ const Value t271624 = act5_112329; ({ const Value t271625[] = {TX(3002)}; invoke(t271624, NM(2), SITE(178714), t271625, uint32_t(1)); }); });
}
}
return ({ const Value t271626 = made(SHAPE(2701), {get(self, NM(129), SITE(178715)), Value(0.0), Value(true), act5_112329}); set(self, NM(143), t271626, SITE(178716)); t271626; });
}
// function 166923
Value w19701(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_112842 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112839 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112846 = c[0]; 
if (truthy(({ const Value t273555 = go4_112842->v; !truthy(t273555) ? t273555 : Value(({ Value t273554 = get(e_112846, NM(2564), SITE(180656)); equal(t273554, get(go4_112842->v, NM(80), SITE(180657))); })); }))) {
{
double y_112848 = ({ Value t273556 = get(e_112846, NM(2560), SITE(180658)); (num(t273556) - num(get(go4_112842->v, NM(8), SITE(180659)))); });
double X_112849 = ({ Value t273557 = get(e_112846, NM(2559), SITE(180660)); (num(t273557) - num(get(go4_112842->v, NM(7), SITE(180661)))); });
if (truthy(get(self, NM(1849), SITE(180662)))) {
{
if (((std::fabs(X_112849) > 24.0) && (std::fabs(X_112849) > (1.4 * std::fabs(y_112848))))) {
{
(void)({ const Value t273558 = self; ({ const Value t273559[] = {Value(Jsign(X_112849))}; invoke(t273558, NM(2613), SITE(180663), t273559, uint32_t(1)); }); });
(void)(go4_112842->v = null);
}
}
}
} else {
if (((std::fabs(y_112848) > 24.0) && (std::fabs(y_112848) > (1.4 * std::fabs(X_112849))))) {
{
(void)({ const Value t273560 = self; ({ const Value t273561[] = {Value(Jsign(y_112848))}; invoke(t273560, NM(2613), SITE(180664), t273561, uint32_t(1)); }); });
(void)(go4_112842->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_112839->v) || ({ Value t273562 = get(e_112846, NM(2564), SITE(180665)); !equal(t273562, get(at19_112839->v, NM(80), SITE(180666))); }))) {
return undefined;
}
double d_112847 = ({ Value t273563 = get(e_112846, NM(2559), SITE(180667)); (num(t273563) - num(get(at19_112839->v, NM(7), SITE(180668)))); });
if ((std::fabs(d_112847) > 6.0)) {
(void)({ const bool t273564 = true; set(at19_112839->v, NM(1877), Value(t273564), SITE(180669)); t273564; });
}
if (truthy(get(at19_112839->v, NM(1877), SITE(180670)))) {
(void)({ const Value t273568 = ({ const Value t273565[] = {Value(({ Value t273567 = get(at19_112839->v, NM(123), SITE(180671)); (num(t273567) - (d_112847 / num(({ const Value t273566 = get(self, NM(4201), SITE(180672)); truthy(t273566) ? t273566 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp35_5555, undefined, t273565, uint32_t(3)); }); set(self, NM(4199), t273568, SITE(180673)); t273568; });
}
return undefined;
}
// anew 166976
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t273599 = false; set(self, NM(1764), Value(t273599), SITE(180705)); t273599; });
(void)({ const Value t273600 = TX(2); set(self, NM(2592), t273600, SITE(180706)); t273600; });
(void)({ const Value t273601 = self; invoke(t273601, NM(2581), SITE(180707), nullptr, uint32_t(0)); });
return undefined;
}
// function 167784
Value w19785(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value q2_113286 = c[0]; 
return ({ double t275440 = (truthy(element(q2_113286, 3.0)) ? 16.0 : 0.0); add(Value(t275440), get(({ const Value t275438 = x_113137; ({ const Value t275439[] = {element(q2_113286, 1.0)}; invoke(t275438, NM(28), SITE(183011), t275439, uint32_t(1)); }); }), NM(29), SITE(183012))); });
}
// function 167784
Value w19786(const Call& c) { (void)c;     Value a2_113287 = c[0]; Value b_113288 = c[1]; 
return add(a2_113287, b_113288);
}
// square 168324
Value w19840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113477 = c[0]; Value o_113478 = c[1]; 
Value B14_113479 = get(self, NM(1147), SITE(183298)); Value Q6_113480 = get(c2_113477, NM(806), SITE(183299)); Value px3_113481 = get(c2_113477, NM(185), SITE(183300)); Value S44_113482 = get(c2_113477, NM(1203), SITE(183301));
(void)({ const Value t275808 = B14_113479; ({ const Value t275809[] = {Value(0.0)}; invoke(t275808, NM(204), SITE(183302), t275809, uint32_t(1)); }); });
(void)({ const Value t275810 = c2_113477; const Value t275812 = get(t275810, NM(1305), SITE(183303)); const Value t275813 = add(t275812, ({ const Value t275814 = self; ({ const Value t275815[] = {({ const Value t275816 = self; ({ const Value t275817[] = {get(c2_113477, NM(4255), SITE(183304))}; invoke(t275816, NM(1371), SITE(183305), t275817, uint32_t(1)); }); })}; invoke(t275814, NM(304), SITE(183306), t275815, uint32_t(1)); }); })); set(t275810, NM(1305), t275813, SITE(183307)); t275813; });
(void)({ const double t275819 = ({ Value t275818 = get(c2_113477, NM(1305), SITE(183308)); (num(t275818) * num(element(Q6_113480, 0.0))); }); put(B14_113479, Value(0.0), Value(t275819)); t275819; });
double last4_113483 = 0.0;
{ double k_113484 = 1.0;
for (; (k_113484 < 64.0); (k_113484 = (k_113484 + 1.0))) {
{
Value v_113485 = ({ const Value t275821 = self; ({ const Value t275822[] = {get(c2_113477, NM(3154), SITE(183309))}; invoke(t275821, NM(1371), SITE(183310), t275822, uint32_t(1)); }); }); double r4_113486 = double(i32(num(v_113485)) >> (u32(4.0) & 31)); double s2_113487 = double(i32(num(v_113485)) & i32(15.0));
if (!truthy(s2_113487)) {
{
if ((r4_113486 < 15.0)) {
break;
}
(void)(k_113484 = (k_113484 + 15.0));
continue;
}
}
(void)(k_113484 = (k_113484 + r4_113486));
Value z_113488 = ({ Value t275823 = G.ZIG_5563; element(t275823, double(i32(k_113484) & i32(63.0))); });
(void)({ const double t275827 = ({ Value t275826 = ({ const Value t275824 = self; ({ const Value t275825[] = {Value(s2_113487)}; invoke(t275824, NM(304), SITE(183311), t275825, uint32_t(1)); }); }); (num(t275826) * num(element(Q6_113480, z_113488))); }); put(B14_113479, z_113488, Value(t275827)); t275827; });
(void)(last4_113483 = k_113484);
}
} }
if (!truthy(last4_113483)) {
{
double v_113489 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113479, 0.0), Value(128.0))))));
{ double y_113490 = 0.0;
for (; (y_113490 < 8.0); (y_113490 = (y_113490 + 1.0))) {
{ double x_113491 = 0.0;
for (; (x_113491 < 8.0); (x_113491 = (x_113491 + 1.0))) {
(void)({ const double t275831 = v_113489; put(px3_113481, ({ Value t275830 = add(o_113478, Value((y_113490 * num(S44_113482)))); add(t275830, Value(x_113491)); }), Value(t275831)); t275831; });
} }
} }
return undefined;
}
}
{ double i_113492 = 0.0;
for (; (i_113492 < 8.0); (i_113492 = (i_113492 + 1.0))) {
(void)({ const Value t275833 = self; ({ const Value t275834[] = {B14_113479, Value(i_113492), Value(8.0)}; invoke(t275833, NM(96), SITE(183312), t275834, uint32_t(3)); }); });
} }
{ double y_113493 = 0.0;
for (; (y_113493 < 8.0); (y_113493 = (y_113493 + 1.0))) {
{
(void)({ const Value t275836 = self; ({ const Value t275837[] = {B14_113479, Value((y_113493 * 8.0)), Value(1.0)}; invoke(t275836, NM(96), SITE(183313), t275837, uint32_t(3)); }); });
{ double x_113494 = 0.0;
for (; (x_113494 < 8.0); (x_113494 = (x_113494 + 1.0))) {
(void)({ Value t275842 = ({ Value t275840 = add(o_113478, Value((y_113493 * num(S44_113482)))); add(t275840, Value(x_113494)); }); ({ const double t275841 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B14_113479, ({ double t275839 = (y_113493 * 8.0); (t275839 + x_113494); })), Value(128.0)))))); put(px3_113481, t275842, Value(t275841)); t275841; }); });
} }
}
} }
return undefined;
}
// step 168379
Value w19843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t275866 = c[0]; if (t275866.undef()) t275866 = Value(1000000000.0); Value ms_113540 = t275866; 
Value end2_113541 = add(({ const Value t275867 = global(NM(218), SITE(183324)); invoke(t275867, NM(219), SITE(183325), nullptr, uint32_t(0)); }), ms_113540);
while (({ Value t275868 = get(self, NM(1494), SITE(183326)); less(t275868, get(self, NM(993), SITE(183327)), 0); })) {
{
Value y_113547 = get(self, NM(1494), SITE(183328));
{ double x_113548 = 0.0;
for (; ({ double t275870 = x_113548; less(Value(t275870), get(self, NM(497), SITE(183329)), 0); }); (x_113548 = (x_113548 + 1.0))) {
for (Walk t275871(get(self, NM(1945), SITE(183330))); t275871.next();) { Value c2_113549 = t275871.now();
{ double v_113550 = 0.0;
for (; ({ double t275873 = v_113550; less(Value(t275873), get(c2_113549, NM(296), SITE(183331)), 0); }); (v_113550 = (v_113550 + 1.0))) {
{ double h4_113551 = 0.0;
for (; ({ double t275875 = h4_113551; less(Value(t275875), get(c2_113549, NM(140), SITE(183332)), 0); }); (h4_113551 = (h4_113551 + 1.0))) {
(void)({ const Value t275876 = self; ({ const Value t275877[] = {c2_113549, Value((({ double t275882 = ({ double t275881 = ({ double t275879 = ({ double t275878 = (num(y_113547) * num(get(c2_113549, NM(296), SITE(183333)))); (t275878 + v_113550); }); (t275879 * num(get(c2_113549, NM(1203), SITE(183334)))); }); (t275881 + ({ double t275880 = x_113548; (t275880 * num(get(c2_113549, NM(140), SITE(183335)))); })); }); (t275882 + h4_113551); }) * 8.0))}; invoke(t275876, NM(4256), SITE(183336), t275877, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t275883 = self; const Value t275885 = get(t275883, NM(1494), SITE(183337)); const double t275886 = (num(t275885) + 1.0); set(t275883, NM(1494), Value(t275886), SITE(183338)); t275886; });
if (less(({ const Value t275887 = global(NM(218), SITE(183339)); invoke(t275887, NM(219), SITE(183340), nullptr, uint32_t(0)); }), end2_113541, 1)) {
return Value(false);
}
}
}
const Value t275888 = listOf(get(self, NM(1945), SITE(183341))); Value Y_113542 = element(t275888, 0.0); Value B14_113543 = element(t275888, 1.0); Value R6_113544 = element(t275888, 2.0); Value D11_113545 = get(self, NM(235), SITE(183342)); Value w_113546 = get(self, NM(4), SITE(183343));
while (({ Value t275889 = get(self, NM(49), SITE(183344)); less(t275889, get(self, NM(140), SITE(183345)), 0); })) {
{
Value y_113552 = get(self, NM(49), SITE(183346));
double i_113553 = ((num(y_113552) * num(w_113546)) * 4.0);
double a2_113554 = (num(y_113552) * num(get(Y_113542, NM(1203), SITE(183347))));
if (truthy(B14_113543)) {
{
(void)({ const Value t275890 = self; ({ const Value t275891[] = {B14_113543, y_113552, get(self, NM(1272), SITE(183348))}; invoke(t275890, NM(168), SITE(183349), t275891, uint32_t(3)); }); });
(void)({ const Value t275892 = self; ({ const Value t275893[] = {R6_113544, y_113552, get(self, NM(1761), SITE(183350))}; invoke(t275892, NM(168), SITE(183351), t275893, uint32_t(3)); }); });
}
}
{ double x_113555 = 0.0;
for (; less(Value(x_113555), w_113546, 0); (x_113555 = (x_113555 + 1.0)), (void)(i_113553 = (i_113553 + 4.0))) {
{
Value l_113556 = ({ Value t275895 = get(Y_113542, NM(185), SITE(183352)); element(t275895, (a2_113554 + x_113555)); }); double u_113557 = (truthy(B14_113543) ? ((num(({ Value t275896 = get(self, NM(1272), SITE(183353)); element(t275896, x_113555); })) / 16.0) - 128.0) : 0.0); double v_113558 = (truthy(B14_113543) ? ((num(({ Value t275897 = get(self, NM(1761), SITE(183354)); element(t275897, x_113555); })) / 16.0) - 128.0) : 0.0);
(void)({ double t275899 = i_113553; ({ const Value t275898 = add(l_113556, Value((1.402 * v_113558))); put(D11_113545, Value(t275899), t275898); t275898; }); });
(void)({ double t275901 = (i_113553 + 1.0); ({ const double t275900 = ((num(l_113556) - (0.344136 * u_113557)) - (0.714136 * v_113558)); put(D11_113545, Value(t275901), Value(t275900)); t275900; }); });
(void)({ double t275903 = (i_113553 + 2.0); ({ const Value t275902 = add(l_113556, Value((1.772 * u_113557))); put(D11_113545, Value(t275903), t275902); t275902; }); });
(void)({ const double t275904 = 255.0; put(D11_113545, Value((i_113553 + 3.0)), Value(t275904)); t275904; });
}
} }
({ const Value t275905 = self; const Value t275907 = get(t275905, NM(49), SITE(183355)); const double t275908 = (num(t275907) + 1.0); set(t275905, NM(49), Value(t275908), SITE(183356)); t275908; });
if ((!truthy(double(i32(num(y_113552)) & i32(15.0))) && less(({ const Value t275909 = global(NM(218), SITE(183357)); invoke(t275909, NM(219), SITE(183358), nullptr, uint32_t(0)); }), end2_113541, 1))) {
return Value(false);
}
}
}
for (Walk t275910(get(self, NM(1945), SITE(183359))); t275910.next();) { Value c2_113559 = t275910.now();
(void)({ const Value t275911 = null; set(c2_113559, NM(185), t275911, SITE(183360)); t275911; });
}
return Value(true);
}
// constructor 169016
Value w19913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_113829 = c[0]; Value t276618 = c[1]; if (t276618.undef()) t276618 = Value(function(w19914, "get", 0, {}, 2)); Value get_113830 = t276618; 
(void)({ const Value t276619 = h4_113829; set(self, NM(140), t276619, SITE(183993)); t276619; });
(void)({ const Value t276620 = get_113830; set(self, NM(75), t276620, SITE(183994)); t276620; });
(void)({ const Value t276622 = ({ Obj* t276621 = object(1); copyInto(t276621, G.STD_5591); Value{t276621}; }); set(self, NM(16), t276622, SITE(183995)); t276622; });
(void)({ const Value t276623 = TX(307); set(self, NM(659), t276623, SITE(183996)); t276623; });
(void)({ const double t276624 = 1.0; set(self, NM(747), Value(t276624), SITE(183997)); t276624; });
(void)({ const double t276625 = 0.06; set(self, NM(2360), Value(t276625), SITE(183998)); t276625; });
(void)({ const Value t276626 = Value(object()); set(self, NM(1305), t276626, SITE(183999)); t276626; });
(void)({ const Value t276627 = Value(object()); set(self, NM(296), t276627, SITE(184000)); t276627; });
(void)({ const Value t276628 = Value(object()); set(self, NM(723), t276628, SITE(184001)); t276628; });
(void)({ const Value t276629 = Value(object()); set(self, NM(993), t276629, SITE(184002)); t276629; });
(void)({ const Value t276630 = Value(object()); set(self, NM(282), t276630, SITE(184003)); t276630; });
(void)({ const Value t276631 = Value(object()); set(self, NM(4266), t276631, SITE(184004)); t276631; });
(void)({ const Value t276632 = made(SHAPE(2771), {Value(true), Value(true)}); set(self, NM(4267), t276632, SITE(184005)); t276632; });
(void)({ const double t276633 = 0.0; set(self, NM(4268), Value(t276633), SITE(184006)); t276633; });
return self;
}
// log 171197
Value w20068(const Call& c) { (void)c;     Value x_114396 = c[0]; Value k_114397 = c[1]; 
return glue({TX(15005), (equal(k_114397, TX(14994)) ? TX(15006) : TX(15007))});
}
// ask 171237
Value w20079(const Call& c) { (void)c;      
return listed({TX(15051), listed({listed({TX(3555), TX(15052), TX(15053)}), listed({TX(3058), TX(15054), TX(15055)})})});
}
// lines 171627
Value w20207(const Call& c) { Globals& G = *now_; (void)c;     Value x_114516 = c[0]; 
return ({ Arr* t278594 = array(10); t278594->push(listed({TX(2), TX(15527)})); spread(t278594, (truthy(({ const Value t278595[] = {x_114516}; call(G.know_5669, undefined, t278595, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2649), TX(15528), TX(15529)}), listed({TX(2), TX(15530)}), listed({TX(3159), TX(15531), TX(2579)})}))); t278594->push(listed({TX(248), TX(5255)})); t278594->push(listed({TX(2649), TX(15532), TX(14956)})); t278594->push(listed({TX(3159), TX(15533), TX(2579)})); t278594->push(listed({TX(15116), TX(15534), TX(15535)})); t278594->push(listed({TX(2649), TX(15536), TX(15537)})); t278594->push(listed({TX(2), TX(15538)})); spread(t278594, (truthy(get(get(x_114516, NM(116), SITE(186155)), NM(2215), SITE(186156))) ? listed({listed({TX(15116), TX(15539), TX(15135)}), listed({TX(2), TX(15540)})}) : Value(array()))); t278594->push(listed({TX(2649), TX(15541), TX(15542)})); Value{t278594}; });
}
// title 171884
Value w20267(const Call& c) { (void)c;     Value x_114588 = c[0]; 
return (equal(get(get(get(x_114588, NM(103), SITE(186292)), NM(2197), SITE(186293)), NM(101), SITE(186294)), TX(3238)) ? TX(15804) : (equal(get(get(get(x_114588, NM(103), SITE(186289)), NM(2197), SITE(186290)), NM(101), SITE(186291)), TX(3239)) ? TX(15805) : TX(15806)));
}
// function 171987
Value w20302(const Call& c) { (void)c;     Value x_114614 = c[0]; 
return get(get(x_114614, NM(116), SITE(186338)), NM(2215), SITE(186339));
}
// out7 172005
Value w20310(const Call& c) { (void)c;     Value x_114622 = c[0]; Value id_114623 = c[1]; 
return Value(({ Value t278679 = ({ const Value t278678 = ({ Value t278676; t278676 = ({ const Value t278677 = element(get(get(x_114622, NM(103), SITE(186369)), NM(2166), SITE(186370)), id_114623); if (t278677.none()) goto L278675; get(t278677, NM(143), SITE(186371)); }); L278675: t278676; }); truthy(t278678) ? t278678 : Value(0.0); }); less(t278679, get(x_114622, NM(1455), SITE(186372)), 1); }));
}
// expected 172871
Value w20422(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114818 = c[0]; Value t278961 = c[1]; if (t278961.undef()) t278961 = Value(2.0); Value dist_114819 = t278961; Value t278962 = c[2]; if (t278962.undef()) t278962 = TX(2); Value ground8_114820 = t278962; 
Value l_114821 = ({ const Value t278963[] = {car3_114818, dist_114819, ground8_114820}; call(G.lastRuns_5816, undefined, t278963, uint32_t(3)); }); Value own22_114822 = (truthy(get(car3_114818, NM(282), SITE(186566))) ? Value(1.0) : ({ const Value t278964[] = {get(car3_114818, NM(495), SITE(186565))}; call(G.shortK_5812, undefined, t278964, uint32_t(1)); }));
if (truthy(ground8_114820)) {
return (truthy(lengthOf(l_114821, SITE(186568))) ? f20423(l_114821) : Value(({ Value t278967 = ({ const Value t278965[] = {car3_114818, dist_114819}; call(G.expected_5817, undefined, t278965, uint32_t(2)); }); (num(t278967) * num(({ const Value t278966[] = {get(car3_114818, NM(495), SITE(186567)), dist_114819, ground8_114820}; call(G.over22_5809, undefined, t278966, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_114821, SITE(186569)))) {
return f20423(l_114821);
}
for (Walk t278968(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t278968.next();) { Value d_114828 = t278968.now();
if (!equal(d_114828, dist_114819)) {
{
Value o_114829 = ({ const Value t278969[] = {car3_114818, d_114828}; call(G.lastRuns_5816, undefined, t278969, uint32_t(2)); });
if (less(lengthOf(o_114829, SITE(186570)), Value(2.0), 3)) {
return Value(({ double t278975 = ({ double t278974 = (({ double t278973 = ({ Value t278971 = f20423(o_114829); (num(t278971) * num(element(get(({ Value t278970 = G.T5_5725; element(t278970, get(car3_114818, NM(495), SITE(186571))); }), NM(2021), SITE(186572)), dist_114819))); }); (t278973 / num(element(get(({ Value t278972 = G.T5_5725; element(t278972, get(car3_114818, NM(495), SITE(186573))); }), NM(2021), SITE(186574)), d_114828))); }) * 1.004); (t278974 * (equal(d_114828, Value(2.0)) ? (1.0 / num(own22_114822)) : 1.0)); }); (t278975 * num((equal(dist_114819, Value(2.0)) ? own22_114822 : Value(1.0)))); }));
}
}
}
}
double w_114824 = std::sin(({ double t278980 = ({ double t278978 = (num((equal(get(car3_114818, NM(80), SITE(186576)), TX(15924)) ? Value(7.0) : ({ const Value t278976 = get(car3_114818, NM(80), SITE(186575)); truthy(t278976) ? t278976 : Value(1.0); }))) * 12.9898); (t278978 + (num(lengthOf(({ const Value t278977[] = {car3_114818}; call(G.setting_5806, undefined, t278977, uint32_t(1)); }), SITE(186577))) * 4.1)); }); (t278980 + (num(({ const Value t278979 = get(car3_114818, NM(2140), SITE(186578)); truthy(t278979) ? t278979 : Value(1.0); })) * 31.0)); }));
return Value(({ double t278983 = ({ double t278981 = f5772(car3_114818, dist_114819, undefined); (t278981 * num((equal(dist_114819, Value(2.0)) ? own22_114822 : Value(1.0)))); }); (t278983 * (1.0 + ((0.01 + (0.02 * w_114824)) * (1.0 - (num(({ const Value t278982 = get(car3_114818, NM(2186), SITE(186579)); truthy(t278982) ? t278982 : Value(0.0); })) / 100.0))))); }));
}
// function 173021
Value w20473(const Call& c) { (void)c;     Value q2_114915 = c[0]; 
return get(q2_114915, NM(781), SITE(186691));
}
// function 173456
Value w20579(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115021 = c.fn->held_()[0];  Value c2_115022 = c[0]; 
return ({ const Value t279351 = ({ const Value t279348[] = {s2_115021, c2_115022}; call(G.fit2_5888, undefined, t279348, uint32_t(2)); }); !truthy(t279351) ? t279351 : ({ const Value t279349 = get(c2_115022, NM(2132), SITE(186858)); ({ const Value t279350[] = {Value(function(w20580, "", 1, {}, 2))}; invoke(t279349, NM(73), SITE(186859), t279350, uint32_t(1)); }); }); });
}
// function 173456
Value w20580(const Call& c) { (void)c;     Value x_115023 = c[0]; 
return Value(!truthy(get(x_115023, NM(817), SITE(186860))));
}
// function 174061
Value w20669(const Call& c) { (void)c;     Value l_115251 = c[0]; 
return Value(equal(get(l_115251, NM(550), SITE(187610)), Value(2.0)));
}
// trial 174282
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115298 = c[0]; 
Value e_115299 = get(s2_115298, NM(2240), SITE(187694));
(void)({ const Value t280485[] = {({ const Value t280487 = ({ const Value t280486 = e_115299; !truthy(t280486) ? t280486 : Value(equal(get(e_115299, NM(1912), SITE(187695)), TX(3637))); }); !truthy(t280487) ? t280487 : Value(less(get(e_115299, NM(2326), SITE(187696)), Value(0.0), 1)); }), TX(16198)}; call(G.need2_5896, undefined, t280485, uint32_t(2)); });
(void)({ const Value t280488 = TX(3656); set(e_115299, NM(1221), t280488, SITE(187697)); t280488; });
(void)({ const Value t280489 = TX(965); set(e_115299, NM(1912), t280489, SITE(187698)); t280489; });
return undefined;
}
// stage 174304
Value w20689(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115306 = c[0]; Value v_115307 = c[1]; 
Value e_115308 = get(s2_115306, NM(2240), SITE(187723));
(void)({ const Value t280515[] = {({ const Value t280516 = e_115308; !truthy(t280516) ? t280516 : Value(equal(get(e_115308, NM(1912), SITE(187724)), TX(3637))); }), TX(16047)}; call(G.need2_5896, undefined, t280515, uint32_t(2)); });
if (truthy(({ const bool t280517 = !looseEqual(v_115307, null); !t280517 ? Value(t280517) : get(e_115308, NM(2290), SITE(187725)); }))) {
(void)({ const Value t280518 = G.A2_5900; ({ const Value t280519[] = {s2_115306, v_115307}; invoke(t280518, NM(2291), SITE(187726), t280519, uint32_t(2)); }); });
}
(void)({ const Value t280520 = TX(3355); set(e_115308, NM(1221), t280520, SITE(187727)); t280520; });
(void)({ const Value t280521 = TX(965); set(e_115308, NM(1912), t280521, SITE(187728)); t280521; });
return undefined;
}
// finalPrice 174381
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value i_115337 = c[0]; Value t280591 = c[1]; if (t280591.undef()) t280591 = TX(3154); Value who3_115338 = t280591; 
return ({ const Value t280592[] = {({ Value t280599 = ({ const Value t280593[] = {Value((num(({ Value t280595; t280595 = ({ const Value t280596 = element(G.CARS6_5720, i_115337); if (t280596.none()) goto L280594; get(t280596, NM(476), SITE(187797)); }); L280594: t280595; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp40_5705, undefined, t280593, uint32_t(3)); }); add(t280599, Value((equal(who3_115338, TX(3154)) ? 0.0 : ({ double t280598 = (truthy(({ const Value t280597[] = {i_115337}; call(G.bikey_5734, undefined, t280597, uint32_t(1)); })) ? 1.0 : 3.0); (t280598 * num(get(element(G.HANDS_5754, who3_115338), NM(1715), SITE(187798)))); })))); })}; call(G.round52_5710, undefined, t280592, uint32_t(1)); });
}
// weekly 174399
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value l_115358 = c[0]; 
return ({ const Value t280629 = get(l_115358, NM(2121), SITE(187827)); truthy(t280629) ? t280629 : ({ const Value t280628[] = {Value(Jround((num(get(l_115358, NM(1305), SITE(187828))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp40_5705, undefined, t280628, uint32_t(3)); }); });
}
// sheet10 176956
Value f21083(Value a2_116146, Value b_116147, Value c2_116148, Value d_116149, Value main_116150, Value u_116151, Value paper2_116138, Value p_116144) { 
if (!truthy(paper2_116138)) {
{
(void)({ const Value t283358 = p_116144; ({ const Value t283359[] = {a2_116146, b_116147, Value((num(c2_116148) - num(a2_116146))), Value((num(d_116149) - num(b_116147))), TX(16780), Value(0.0)}; invoke(t283358, NM(61), SITE(190840), t283359, uint32_t(6)); }); });
{ Value y_116152 = add(b_116147, Value(0.09));
for (; less(y_116152, d_116149, 0); (void)(y_116152 = add(y_116152, Value(0.13)))) {
(void)({ const Value t283361 = p_116144; ({ const Value t283362[] = {listed({listed({a2_116146, y_116152}), listed({c2_116148, add(y_116152, Value(0.015))})}), TX(16784), Value(0.006)}; invoke(t283361, NM(117), SITE(190841), t283362, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t283363 = p_116144; ({ const Value t283364[] = {a2_116146, b_116147, Value((num(c2_116148) - num(a2_116146))), Value((num(d_116149) - num(b_116147))), (truthy(double(i32(num(u_116151)) & i32(1.0))) ? TX(16785) : TX(16779)), Value(0.0)}; invoke(t283363, NM(61), SITE(190842), t283364, uint32_t(6)); }); });
{ double y_116153 = (num(d_116149) - 0.05);
for (; less(Value(y_116153), b_116147, 1); (void)(y_116153 = (y_116153 - 0.034))) {
{ Value q2_116154 = add(a2_116146, Value(0.03));
for (; less(q2_116154, c2_116148, 0); (void)(q2_116154 = add(q2_116154, Value(0.15)))) {
if ((((!truthy(main_116150) || ({ double t283367 = y_116153; (t283367 < (num(element(main_116150, 1.0)) - 0.02)); })) || ({ double t283368 = y_116153; less(Value(t283368), add(element(main_116150, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t283369 = add(q2_116154, Value(0.06)); (num(t283369) - num(element(main_116150, 0.0))); })) > 0.36))) {
(void)({ const Value t283370 = p_116144; ({ const Value t283371[] = {listed({listed({q2_116154, Value(y_116153)}), listed({add(q2_116154, Value(0.12)), Value(y_116153)})}), TX(16786), Value(0.009)}; invoke(t283370, NM(117), SITE(190843), t283371, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116155 = add(a2_116146, Value(0.5));
for (; less(q2_116155, c2_116148, 0); (void)(q2_116155 = add(q2_116155, Value(0.5)))) {
(void)({ const Value t283373 = p_116144; ({ const Value t283374[] = {listed({listed({q2_116155, b_116147}), listed({add(q2_116155, Value(0.02)), d_116149})}), TX(16787), Value(0.008)}; invoke(t283373, NM(117), SITE(190844), t283374, uint32_t(3)); }); });
} }
if (truthy(main_116150)) {
{
(void)({ const Value t283375 = p_116144; ({ const Value t283376[] = {Value((num(element(main_116150, 0.0)) - 0.34)), Value((num(element(main_116150, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16779), Value(0.0)}; invoke(t283375, NM(61), SITE(190845), t283376, uint32_t(6)); }); });
(void)({ const Value t283377 = p_116144; ({ const Value t283378[] = {TX(16788), element(main_116150, 0.0), add(element(main_116150, 1.0), Value(0.092)), Value(0.086), TX(12189)}; invoke(t283377, NM(174), SITE(190846), t283378, uint32_t(5)); }); });
(void)({ const Value t283379 = p_116144; ({ const Value t283380[] = {TX(16789), element(main_116150, 0.0), add(element(main_116150, 1.0), Value(0.012)), Value(0.086), TX(12189)}; invoke(t283379, NM(174), SITE(190847), t283380, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178210
Value w21244(const Call& c) { (void)c;   const Value o_116525 = c.fn->held_()[0];  Value p2_116528 = c[0]; 
(void)({ const Value t284280 = p2_116528; ({ const Value t284281[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t284280, NM(117), SITE(191505), t284281, uint32_t(3)); }); });
(void)({ const Value t284282 = p2_116528; ({ const Value t284283[] = {TX(16905), TX(16906)}; invoke(t284282, NM(550), SITE(191506), t284283, uint32_t(2)); }); });
(void)({ const Value t284284 = p2_116528; ({ const Value t284285[] = {TX(16907), (less(o_116525, Value(0.1), 1) ? TX(16908) : TX(16763))}; invoke(t284284, NM(550), SITE(191507), t284285, uint32_t(2)); }); });
if (less(o_116525, Value(0.1), 1)) {
{
(void)({ const Value t284286 = p2_116528; ({ const Value t284287[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_116525))), Value(0.5)}; invoke(t284286, NM(524), SITE(191508), t284287, uint32_t(6)); }); });
(void)({ const Value t284288 = p2_116528; ({ const Value t284289[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_116525))), Value(1.4)}; invoke(t284288, NM(524), SITE(191509), t284289, uint32_t(6)); }); });
}
}
return undefined;
}
// slung 178430
Value w21283(const Call& c) { (void)c;     Value G22_116644 = c[0]; Value i_116645 = c[1]; Value y_116646 = c[2]; Value x_116647 = c[3]; Value H7_116648 = c[4]; Value t_116649 = c[5]; Value pull2_116650 = c[6]; Value t284517 = c[7]; if (t284517.undef()) t284517 = Value(object()); Value s2_116651 = t284517; Value t284518 = c[8]; if (t284518.undef()) t284518 = Value(1.0); Value d_116652 = t284518; 
return Value(function(w21284, "", 1, {y_116646, H7_116648, i_116645, G22_116644, x_116647, t_116649, pull2_116650, d_116652, s2_116651}, 2));
}
// at 178574
Value w21319(const Call& c) { (void)c;   const Value w_116722 = c.fn->held_()[0]; const Value t0_116723 = c.fn->held_()[1]; const Value t1_116726 = c.fn->held_()[2];  Value t_116729 = c[0]; 
Value m3_116730 = ({ const Value t284733 = w_116722; ({ const Value t284734[] = {t_116729}; invoke(t284733, NM(81), SITE(191880), t284734, uint32_t(1)); }); });
return made(SHAPE(2936), {m3_116730, (truthy(({ const Value t284738 = ({ const Value t284736 = ({ const Value t284735 = m3_116730; !truthy(t284735) ? t284735 : Value(less(t_116729, t0_116723, 1)); }); !truthy(t284736) ? t284736 : Value(less(t_116729, t1_116726, 0)); }); !truthy(t284738) ? t284738 : Value(({ Value t284737 = get(m3_116730, NM(496), SITE(191881)); equal(t284737, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21320, "", 1, {m3_116730, t_116729, t0_116723, t1_116726}, 2))}) : Value(array()))});
}
// function 179165
Value w21420(const Call& c) { (void)c;   const Value r4_116866 = c.fn->held_()[0];  Value p2_116870 = c[0]; 
return ({ const Value t285121 = p2_116870; ({ const Value t285122[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t285124 = listed({TX(16977), TX(16978), TX(16974)}); element(t285124, double(i32((num(({ const Value t285123[] = {Value(2.0)}; call(r4_116866, undefined, t285123, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t285121, NM(549), SITE(192216), t285122, uint32_t(6)); }); });
}
// lift5 179199
Value w21422(const Call& c) { (void)c;      
return undefined;
}
// function 179372
Value w21453(const Call& c) { (void)c;     Value p2_116950 = c[0]; 
(void)({ const Value t285395 = p2_116950; ({ const Value t285396[] = {TX(17032), TX(17033)}; invoke(t285395, NM(550), SITE(192380), t285396, uint32_t(2)); }); });
(void)({ const Value t285397 = p2_116950; ({ const Value t285398[] = {TX(17032), Value(0.0), TX(17034), Value(0.003)}; invoke(t285397, NM(550), SITE(192381), t285398, uint32_t(4)); }); });
return undefined;
}
// function 179757
Value w21467(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116977 = c.fn->held_()[0]; const Value h4_116978 = c.fn->held_()[1]; const Value up6_116984 = c.fn->held_()[2]; const Value d_116981 = c.fn->held_()[3]; const Value wet7_116982 = c.fn->held_()[4]; const Value s2_116979 = c.fn->held_()[5]; const Value t_116980 = c.fn->held_()[6];  Value p2_116988 = c[0]; 
(void)({ const Value t285531 = p2_116988; ({ const Value t285532[] = {Value(0.0), Value(0.0), w_116977, h4_116978, ({ const Value t285533[] = {up6_116984}; call(G.css11_6131, undefined, t285533, uint32_t(1)); }), Value(0.0)}; invoke(t285531, NM(61), SITE(192456), t285532, uint32_t(6)); }); });
if ((less(d_116981, Value(0.35), 0) && !truthy(wet7_116982))) {
{
{ double n3_116993 = 0.0;
for (; (n3_116993 < 7.0); (n3_116993 = (n3_116993 + 1.0))) {
(void)({ const Value t285535 = p2_116988; ({ const Value t285536[] = {Value(((Jmod((n3_116993 * 37.0), 100.0) / 100.0) * num(w_116977))), Value((num(h4_116978) * (0.62 + (Jmod((n3_116993 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17057), Value(0.0)}; invoke(t285535, NM(61), SITE(192457), t285536, uint32_t(6)); }); });
} }
if (truthy(get(s2_116979, NM(343), SITE(192458)))) {
{
double u_116994 = Jmod(num(t_116980), 5.0);
if ((u_116994 < 0.5)) {
(void)({ const Value t285537 = p2_116988; ({ const Value t285538[] = {listed({listed({Value(({ double t285539 = (num(w_116977) * 0.1); (t285539 + (u_116994 * num(w_116977))); })), Value(((num(h4_116978) * 0.95) - (u_116994 * 0.2)))}), listed({Value((({ double t285540 = (num(w_116977) * 0.1); (t285540 + (u_116994 * num(w_116977))); }) - 0.12)), Value((((num(h4_116978) * 0.95) - (u_116994 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t285537, NM(117), SITE(192459), t285538, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t285541 = p2_116988; ({ const Value t285542[] = {listed({listed({Value((num(w_116977) * 0.3)), Value((num(h4_116978) * 0.62))}), listed({Value((num(w_116977) * 0.72)), Value((num(h4_116978) * 0.92))}), listed({Value((num(w_116977) * 1.2)), Value((num(h4_116978) * 0.62))})}), f21464((equal(wet7_116982, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_116981), Value(0.0)}; invoke(t285541, NM(124), SITE(192460), t285542, uint32_t(3)); }); });
(void)({ const Value t285543 = p2_116988; ({ const Value t285544[] = {Value((num(w_116977) * 0.36)), Value(0.0), w_116977, Value((num(h4_116978) * 0.63)), f21464(listed({Value(196.0), Value(180.0), Value(150.0)}), d_116981), Value(0.0)}; invoke(t285543, NM(61), SITE(192461), t285544, uint32_t(6)); }); });
(void)({ const Value t285545 = p2_116988; ({ const Value t285546[] = {Value((num(w_116977) * 0.8)), Value((num(h4_116978) * 0.74)), Value(0.07), Value(0.2), f21464(listed({Value(128.0), Value(78.0), Value(62.0)}), d_116981), Value(0.0)}; invoke(t285545, NM(61), SITE(192462), t285546, uint32_t(6)); }); });
bool lit8_116989 = less(d_116981, Value(0.5), 0);
(void)({ const Value t285547 = p2_116988; ({ const Value t285548[] = {Value((num(w_116977) * 0.5)), Value((num(h4_116978) * 0.2)), Value(0.3), Value(0.28), (lit8_116989 ? TX(17058) : f21464(listed({Value(90.0), Value(106.0), Value(116.0)}), d_116981)), f21464(listed({Value(240.0), Value(236.0), Value(224.0)}), d_116981), Value(0.0), Value(0.02)}; invoke(t285547, NM(61), SITE(192463), t285548, uint32_t(8)); }); });
double a2_116990 = (0.5 + (0.5 * std::sin((num(t_116980) * 0.17)))); Value there2_116991 = ({ const Value t285549 = get(s2_116979, NM(3779), SITE(192464)); truthy(t285549) ? t285549 : Value(((Jmod(num(t_116980), 47.0) > 20.0) && (Jmod(num(t_116980), 47.0) < 34.0))); });
if (truthy(there2_116991)) {
{
(void)({ const Value t285550 = p2_116988; ({ const Value t285551[] = {Value((((num(w_116977) * 0.5) + 0.1) + (a2_116990 * 0.08))), Value(((num(h4_116978) * 0.2) + 0.1)), Value(0.042), (lit8_116989 ? TX(17059) : f21464(listed({Value(190.0), Value(150.0), Value(124.0)}), d_116981)), Value(0.0)}; invoke(t285550, NM(171), SITE(192465), t285551, uint32_t(5)); }); });
(void)({ const Value t285552 = p2_116988; ({ const Value t285553[] = {Value((((num(w_116977) * 0.5) + 0.04) + (a2_116990 * 0.08))), Value((num(h4_116978) * 0.2)), Value(0.12), Value(0.07), (lit8_116989 ? TX(17059) : f21464(listed({Value(110.0), Value(96.0), Value(120.0)}), d_116981)), Value(0.0)}; invoke(t285552, NM(61), SITE(192466), t285553, uint32_t(6)); }); });
}
}
(void)({ const Value t285554 = p2_116988; ({ const Value t285555[] = {listed({listed({Value((num(w_116977) * 0.5)), Value(((num(h4_116978) * 0.2) + 0.28))}), listed({Value((num(w_116977) * 0.5)), Value((num(h4_116978) * 0.2))}), listed({Value(({ double t285556 = (num(w_116977) * 0.5); (t285556 + (truthy(there2_116991) ? 0.03 : 0.07)); })), Value(((num(h4_116978) * 0.2) + 0.28))})}), f21464(listed({Value(222.0), Value(214.0), Value(196.0)}), d_116981), Value(0.0)}; invoke(t285554, NM(124), SITE(192467), t285555, uint32_t(3)); }); });
(void)({ const Value t285557 = p2_116988; ({ const Value t285558[] = {glue({TX(17060), Value((num(h4_116978) * 0.26)), TX(393), Value((num(w_116977) * 0.08)), TX(67), Value((num(h4_116978) * 0.36)), TX(67), Value((num(w_116977) * 0.16)), TX(67), Value((num(h4_116978) * 0.27)), TX(393), Value((num(w_116977) * 0.26)), TX(67), Value((num(h4_116978) * 0.34)), TX(67), Value((num(w_116977) * 0.34)), TX(67), Value((num(h4_116978) * 0.24)), TX(17061)}), f21464((equal(wet7_116982, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_116979, NM(1460), SITE(192468)), TX(4369)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_116981), Value(0.0)}; invoke(t285557, NM(550), SITE(192469), t285558, uint32_t(3)); }); });
double sw_116992 = (std::sin((num(t_116980) * 1.2)) * 0.06);
(void)({ const Value t285559 = p2_116988; ({ const Value t285560[] = {listed({listed({Value(0.0), Value((num(h4_116978) * 0.58))}), listed({Value((num(w_116977) * 0.36)), Value((num(h4_116978) * 0.56))})}), f21464(listed({Value(210.0), Value(210.0), Value(206.0)}), d_116981), Value(0.005)}; invoke(t285559, NM(117), SITE(192470), t285560, uint32_t(3)); }); });
if (!truthy(wet7_116982)) {
for (Walk t285561(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17062)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17063)})})); t285561.next();) { const Value t285562 = listOf(t285561.now()); Value x_116995 = element(t285562, 0.0); Value c2_116996 = element(t285562, 1.0); Value q2_116997 = element(t285562, 2.0);
(void)({ const Value t285563 = p2_116988; ({ const Value t285564[] = {x_116995, Value((num(h4_116978) * 0.57)), Value(function(w21468, "", 1, {q2_116997, c2_116996, d_116981}, 2)), Value(sw_116992)}; invoke(t285563, NM(664), SITE(192471), t285564, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t285565 = get(s2_116979, NM(4378), SITE(192472)); !truthy(t285565) ? t285565 : Value(!truthy(wet7_116982)); }))) {
{
double u_116999 = Jmod((num(t_116980) * 0.012), 1.0);
(void)({ const Value t285566 = p2_116988; ({ const Value t285567[] = {Value((num(w_116977) * (0.1 + (u_116999 * 0.3)))), Value((num(h4_116978) * 0.27)), Value(function(w21469, "", 1, {d_116981}, 2))}; invoke(t285566, NM(664), SITE(192473), t285567, uint32_t(3)); }); });
}
}
if (equal(wet7_116982, Value(1.0))) {
{ double n3_117001 = 0.0;
for (; (n3_117001 < 24.0); (n3_117001 = (n3_117001 + 1.0))) {
{
double a3_117002 = ((Jmod((n3_117001 * 61.0), 100.0) / 100.0) * num(w_116977)); double b_117003 = (num(h4_116978) - Jmod(({ double t285569 = ((Jmod((n3_117001 * 37.0), 100.0) / 100.0) * num(h4_116978)); (t285569 + (num(t_116980) * 2.6)); }), num(h4_116978)));
(void)({ const Value t285570 = p2_116988; ({ const Value t285571[] = {listed({listed({Value(a3_117002), Value(b_117003)}), listed({Value((a3_117002 - 0.008)), Value((b_117003 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t285570, NM(117), SITE(192474), t285571, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_116982, Value(2.0))) {
{ double n3_117004 = 0.0;
for (; (n3_117004 < 24.0); (n3_117004 = (n3_117004 + 1.0))) {
(void)({ const Value t285573 = p2_116988; ({ const Value t285574[] = {Value(Jmod(({ double t285576 = ((Jmod((n3_117004 * 61.0), 100.0) / 100.0) * num(w_116977)); (t285576 + (0.03 * std::sin(({ double t285575 = (num(t_116980) * 0.8); (t285575 + n3_117004); })))); }), num(w_116977))), Value((num(h4_116978) - Jmod(({ double t285577 = ((Jmod((n3_117004 * 37.0), 100.0) / 100.0) * num(h4_116978)); (t285577 + (num(t_116980) * 0.22)); }), num(h4_116978)))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t285573, NM(61), SITE(192475), t285574, uint32_t(6)); }); });
} }
}
if (equal(wet7_116982, Value(3.0))) {
(void)({ const Value t285578 = p2_116988; ({ const Value t285579[] = {Value(0.0), Value(0.0), w_116977, h4_116978, ({ const Value t285580[] = {({ const Value t285581[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_116981}; call(G.mixc17_6130, undefined, t285581, uint32_t(3)); }), Value(0.55)}; call(G.css11_6131, undefined, t285580, uint32_t(2)); }), Value(0.0)}; invoke(t285578, NM(61), SITE(192476), t285579, uint32_t(6)); }); });
}
return undefined;
}
// function 179853
Value w21491(const Call& c) { (void)c;   const double u_117043 = num(c.fn->held_()[0]);  Value p2_117047 = c[0]; 
(void)({ const Value t285676 = p2_117047; ({ const Value t285677[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4578)}; invoke(t285676, NM(124), SITE(192571), t285677, uint32_t(2)); }); });
(void)({ const Value t285678 = p2_117047; ({ const Value t285679[] = {TX(17071), Value(0.0), Value(0.03), Value(0.03), TX(4377)}; invoke(t285678, NM(174), SITE(192572), t285679, uint32_t(5)); }); });
if ((u_117043 < 0.15)) {
(void)({ const Value t285680 = p2_117047; ({ const Value t285681[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117043 * 0.2))), Value(0.0), Value(M_PI), TX(17072), Value(0.005)}; invoke(t285680, NM(275), SITE(192573), t285681, uint32_t(7)); }); });
}
return undefined;
}
// state 180575
Value w21617(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 182549
Value w21838(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117984 = c[0]; 
const Value t287974 = c2_117984; needObject(t287974); Value P15_117985 = get(t287974, NM(876), SITE(194163)); double x_117986 = (num(get(get(get(P15_117985, NM(81), SITE(194164)), NM(875), SITE(194165)), NM(7), SITE(194166))) - 0.22); Value k_117987 = ({ const Value t287975[] = {TX(1399), Value((num(get(P15_117985, NM(12), SITE(194167))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287975, uint32_t(3)); }); Value h4_117988 = ({ const Value t287976[] = {TX(3160), get(P15_117985, NM(715), SITE(194168))}; construct(G.Way2_6036, t287976, uint32_t(2)); });
(void)({ const Value t287979 = ({ const Value t287977 = k_117987; ({ const Value t287978[] = {Value(x_117986), Value(1.1)}; invoke(t287977, NM(1127), SITE(194169), t287978, uint32_t(2)); }); }); ({ const Value t287980[] = {Value(1.0)}; invoke(t287979, NM(169), SITE(194170), t287980, uint32_t(1)); }); });
Value t0_117989 = get(k_117987, NM(174), SITE(194171));
(void)({ const Value t287987 = ({ const Value t287985 = ({ const Value t287983 = ({ const Value t287981 = k_117987; ({ const Value t287982[] = {TX(4391), Value(4.6), made(SHAPE(181), {TX(4241)})}; invoke(t287981, NM(1131), SITE(194172), t287982, uint32_t(3)); }); }); ({ const Value t287984[] = {TX(1261), Value(2.6)}; invoke(t287983, NM(1131), SITE(194173), t287984, uint32_t(2)); }); }); ({ const Value t287986[] = {Value((num(get(P15_117985, NM(12), SITE(194174))) - 0.5)), Value(1.2)}; invoke(t287985, NM(1127), SITE(194175), t287986, uint32_t(2)); }); }); ({ const Value t287988[] = {Value(1.0)}; invoke(t287987, NM(101), SITE(194176), t287988, uint32_t(1)); }); });
return made(SHAPE(2932), {get(k_117987, NM(174), SITE(194177)), listed({listed({Value(((((x_117986 - num(get(P15_117985, NM(12), SITE(194178)))) + 0.5) / 1.1) + 4.8)), TX(1399), TX(17271)})}), ({ const Value t287992 = ({ const Value t287990 = ({ const Value t287989[] = {add(t0_117989, Value(0.1)), add(t0_117989, Value(4.5))}; call(G.backs2_6031, undefined, t287989, uint32_t(2)); }); ({ const Value t287991[] = {Value(function(w21839, "", 2, {}, 2))}; invoke(t287990, NM(70), SITE(194179), t287991, uint32_t(1)); }); }); ({ const Value t287993[] = {Value(function(w21840, "", 1, {}, 2))}; invoke(t287992, NM(16), SITE(194180), t287993, uint32_t(1)); }); }), Value(function(w21841, "at", 1, {k_117987, Value(x_117986), t0_117989}, 2))});
}
// function 183372
Value w21944(const Call& c) { (void)c;     Value id_118252 = c[0]; Value n3_118253 = c[1]; 
return made(SHAPE(3010), {id_118252, Value((truthy(n3_118253) ? 38.0 : 8.5))});
}
// function 183559
Value w21978(const Call& c) { (void)c;   const Value V5_118320 = c.fn->held_()[0];  Value q2_118323 = c[0]; 
return made(SHAPE(2931), {get(q2_118323, NM(80), SITE(195399)), ({ const Value t289257 = V5_118320; ({ const Value t289258[] = {get(q2_118323, NM(7), SITE(195400))}; invoke(t289257, NM(477), SITE(195401), t289258, uint32_t(1)); }); }), Value(({ Value t289261 = get(V5_118320, NM(481), SITE(195402)); (num(t289261) - ({ Value t289260 = ({ Value t289259 = get(q2_118323, NM(8), SITE(195403)); add(t289259, get(q2_118323, NM(140), SITE(195404))); }); (num(t289260) * num(get(V5_118320, NM(152), SITE(195405)))); })); })), Value(({ Value t289262 = get(q2_118323, NM(4), SITE(195406)); (num(t289262) * num(get(V5_118320, NM(152), SITE(195407)))); })), Value(({ Value t289263 = get(q2_118323, NM(140), SITE(195408)); (num(t289263) * num(get(V5_118320, NM(152), SITE(195409)))); }))});
}
// state 183650
Value w21994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_118369 = ({ const Value t289412 = ({ Value t289409; t289409 = ({ const Value t289410 = get(self, NM(2415), SITE(195570)); const Value t289411 = get(t289410, NM(219), SITE(195571)); if (t289411.none()) goto L289408; call(t289411, t289410, nullptr, uint32_t(0)); }); L289408: t289409; }); truthy(t289412) ? t289412 : construct(global(NM(768), SITE(195572)), nullptr, uint32_t(0)); }); Value q2_118370 = get(self, NM(806), SITE(195573)); Value v_118371 = get(self, NM(296), SITE(195574)); Value w_118372 = get(self, NM(337), SITE(195575)); Value r4_118373 = get(v_118371, NM(1554), SITE(195576)); Value t_118374 = get(self, NM(174), SITE(195577)); Value touch3_118375 = Value(function(w21995, "touch3", 1, {t_118374, self}, 2)); Value s2_118376 = ({ Obj* t289413 = object(8); t289413->put(NM(174), t_118374); t289413->put(NM(2445), d_118369); t289413->put(NM(488), ({ Value t289416 = ({ const Value t289414 = d_118369; invoke(t289414, NM(1381), SITE(195578), nullptr, uint32_t(0)); }); add(t289416, Value((num(({ const Value t289415 = d_118369; invoke(t289415, NM(1382), SITE(195579), nullptr, uint32_t(0)); })) / 60.0))); })); t289413->put(NM(754), ({ const Value t289417[] = {({ const Value t289418 = get(q2_118370, NM(1455), SITE(195580)); truthy(t289418) ? t289418 : Value(1.0); }), get(q2_118370, NM(2121), SITE(195581))}; call(G.wetOf_6289, undefined, t289417, uint32_t(2)); })); t289413->put(NM(1460), ({ const Value t289419[] = {get(q2_118370, NM(2121), SITE(195582))}; call(G.season4_6288, undefined, t289419, uint32_t(1)); })); t289413->put(NM(126), get(v_118371, NM(126), SITE(195583))); t289413->put(NM(2398), get(v_118371, NM(2398), SITE(195584))); copyInto(t289413, w_118372); Value{t289413}; });
if (truthy(({ Value t289420 = G.PLACE5_6236; element(t289420, get(self, NM(673), SITE(195585))); }))) {
(void)({ const Value t289421 = global(NM(50), SITE(195586)); ({ const Value t289422[] = {s2_118376, ({ Value t289424; t289424 = ({ const Value t289426 = ({ Value t289425 = G.PLACE5_6236; element(t289425, get(self, NM(673), SITE(195587))); }); const Value t289427 = get(t289426, NM(777), SITE(195588)); if (t289427.none()) goto L289423; ({ const Value t289428[] = {self, s2_118376, r4_118373, touch3_118375, Value(function(w21996, "", 1, {self}, 2))}; call(t289427, t289426, t289428, uint32_t(5)); }); }); L289423: t289424; })}; invoke(t289421, NM(55), SITE(195589), t289422, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(673), SITE(195590)), TX(3158))) {
(void)({ const Value t289429 = global(NM(50), SITE(195591)); ({ const Value t289430[] = {s2_118376, made(SHAPE(3022), {({ const Value t289431[] = {get(q2_118370, NM(495), SITE(195592))}; call(G.fires_2424, undefined, t289431, uint32_t(1)); }), Value(equal(r4_118373, TX(4099))), (equal(r4_118373, TX(17291)) ? TX(1108) : null), Value(equal(r4_118373, TX(2180))), (equal(r4_118373, TX(17292)) ? get(q2_118370, NM(2400), SITE(195593)) : null), (equal(r4_118373, TX(17294)) ? TX(17293) : get(w_118372, NM(476), SITE(195594))), (equal(r4_118373, TX(17295)) ? ({ Obj* t289432 = object(2); copyInto(t289432, get(q2_118370, NM(177), SITE(195595))); t289432->put(NM(174), Value(14.0)); Value{t289432}; }) : null), ({ Obj* t289433 = object(4); t289433->put(NM(60), get(q2_118370, NM(495), SITE(195596))); t289433->put(NM(3154), get(q2_118370, NM(1223), SITE(195597))); t289433->put(NM(129), Value((equal(get(q2_118370, NM(495), SITE(195598)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t289433, (truthy(({ const bool t289434 = equal(r4_118373, TX(17296)); !t289434 ? Value(t289434) : get(q2_118370, NM(1286), SITE(195600)); })) ? made(SHAPE(3023), {get(q2_118370, NM(1286), SITE(195599))}) : Value(0.0))); Value{t289433}; }), Value(equal(r4_118373, TX(17297))), Value(equal(r4_118373, TX(17297))), Value(equal(r4_118373, TX(17298))), Value((less(({ const Value t289435[] = {TX(4106)}; call(touch3_118375, undefined, t289435, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t289436[] = {TX(4106)}; call(touch3_118375, undefined, t289436, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t289437[] = {TX(4106)}; call(touch3_118375, undefined, t289437, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t289438[] = {TX(4102)}; call(touch3_118375, undefined, t289438, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t289442 = ({ Value t289440; t289440 = ({ const Value t289441 = get(get(self, NM(1439), SITE(195601)), NM(2542), SITE(195602)); if (t289441.none()) goto L289439; get(t289441, NM(126), SITE(195603)); }); L289439: t289440; }); truthy(t289442) ? t289442 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t289447 = ({ Value t289445; t289445 = ({ const Value t289446 = get(get(self, NM(1439), SITE(195604)), NM(4414), SITE(195605)); if (t289446.none()) goto L289444; get(t289446, NM(126), SITE(195606)); }); L289444: t289445; }); truthy(t289447) ? t289447 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t289443[] = {TX(17299)}; call(touch3_118375, undefined, t289443, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_118374) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t289451 = ({ Value t289449; t289449 = ({ const Value t289450 = get(get(self, NM(1439), SITE(195607)), NM(4415), SITE(195608)); if (t289450.none()) goto L289448; get(t289450, NM(126), SITE(195609)); }); L289448: t289449; }); truthy(t289451) ? t289451 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t289452[] = {TX(17288)}; call(touch3_118375, undefined, t289452, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t289456 = ({ Value t289454; t289454 = ({ const Value t289455 = get(get(self, NM(1439), SITE(195610)), NM(1664), SITE(195611)); if (t289455.none()) goto L289453; get(t289455, NM(126), SITE(195612)); }); L289453: t289454; }); truthy(t289456) ? t289456 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t289457[] = {TX(4089)}; call(touch3_118375, undefined, t289457, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2253), SITE(195613)), (({ Value t289463 = ({ Value t289460; t289460 = ({ const Value t289461 = get(get(self, NM(2841), SITE(195621)), NM(159), SITE(195622)); if (t289461.none()) goto L289459; get(t289461, NM(1455), SITE(195623)); }); L289459: t289460; }); equal(t289463, ({ const Value t289462 = get(q2_118370, NM(1455), SITE(195624)); truthy(t289462) ? t289462 : Value(0.0); })); }) ? get(({ const Value t289458[] = {get(get(get(self, NM(2841), SITE(195614)), NM(159), SITE(195615)), NM(495), SITE(195616)), get(get(get(self, NM(2841), SITE(195617)), NM(159), SITE(195618)), NM(1223), SITE(195619))}; call(G.paintOf_378, undefined, t289458, uint32_t(2)); }), NM(186), SITE(195620)) : null)})}; invoke(t289429, NM(55), SITE(195625), t289430, uint32_t(2)); }); });
} else {
(void)({ const Value t289464 = global(NM(50), SITE(195626)); ({ const Value t289465[] = {s2_118376, made(SHAPE(3024), {(equal(r4_118373, TX(17300)) ? get(q2_118370, NM(1286), SITE(195627)) : null), Value((equal(r4_118373, TX(17301)) ? 1.0 : 0.0)), (equal(r4_118373, TX(17302)) ? Value(1.0) : get(w_118372, NM(1982), SITE(195628))), Value(equal(r4_118373, TX(4092))), Value(equal(r4_118373, TX(1261))), Value(equal(r4_118373, TX(11736))), Value(equal(r4_118373, TX(17303))), Value(equal(r4_118373, TX(17304))), Value(equal(r4_118373, TX(17303))), Value(equal(r4_118373, TX(17304))), Value(!truthy(double(i32(num(({ const Value t289469 = ({ Value t289467; t289467 = ({ const Value t289468 = get(get(self, NM(1439), SITE(195629)), NM(2542), SITE(195630)); if (t289468.none()) goto L289466; get(t289468, NM(126), SITE(195631)); }); L289466: t289467; }); truthy(t289469) ? t289469 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t289470[] = {TX(1366)}; call(touch3_118375, undefined, t289470, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t289472; t289472 = ({ const Value t289473 = get(self, NM(3378), SITE(195632)); if (t289473.none()) goto L289471; ({ const Value t289474[] = {Value(function(w21997, "", 1, {}, 2))}; invoke(t289473, NM(73), SITE(195633), t289474, uint32_t(1)); }); }); L289471: t289472; })) ? 0.06 : 0.0))})}; invoke(t289464, NM(55), SITE(195634), t289465, uint32_t(2)); }); });
}
}
return s2_118376;
}
// tread 184208
Value w22098(const Call& c) { (void)c;     Value p_118682 = c[0]; Value q2_118683 = c[1]; Value m3_118684 = c[2]; 
Value r4_118685 = get(q2_118683, NM(61), SITE(196551)); double h4_118686 = (1.0 - num(get(m3_118684, NM(900), SITE(196552))));
{ double a2_118687 = 0.2;
for (; (a2_118687 < (M_PI - 0.1)); (void)(a2_118687 = (a2_118687 + 0.11))) {
if ((h4_118686 > 0.08)) {
{
double c2_118688 = std::cos(a2_118687); double s2_118689 = (-std::sin(a2_118687));
(void)({ const Value t290409 = p_118682; ({ const Value t290410[] = {listed({listed({({ Value t290411 = get(q2_118683, NM(7), SITE(196553)); add(t290411, Value((c2_118688 * (num(r4_118685) - 0.006)))); }), add(r4_118685, Value((s2_118689 * (num(r4_118685) - 0.006))))}), listed({({ Value t290412 = get(q2_118683, NM(7), SITE(196554)); add(t290412, Value((c2_118688 * ((num(r4_118685) - 0.012) - (0.024 * h4_118686))))); }), add(r4_118685, Value((s2_118689 * ((num(r4_118685) - 0.012) - (0.024 * h4_118686)))))})}), TX(5595), Value(0.008)}; invoke(t290409, NM(117), SITE(196555), t290410, uint32_t(3)); }); });
}
}
} }
if ((h4_118686 < 0.5)) {
(void)({ const Value t290413 = p_118682; ({ const Value t290414[] = {get(q2_118683, NM(7), SITE(196556)), r4_118685, Value((num(r4_118685) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17346), Value(0.009)}; invoke(t290413, NM(275), SITE(196557), t290414, uint32_t(7)); }); });
}
return undefined;
}
// back 184265
Value w22113(const Call& c) { (void)c;     Value p_118723 = c[0]; Value P15_118724 = c[1]; 
return ({ const Value t290473 = p_118723; ({ const Value t290474[] = {add(get(P15_118724, NM(61), SITE(196589)), Value(0.15)), Value(0.02), Value(function(w22114, "", 1, {}, 2))}; invoke(t290473, NM(664), SITE(196590), t290474, uint32_t(3)); }); });
}
// function 184273
Value w22117(const Call& c) { (void)c;   const Value c2_118731 = c.fn->held_()[0]; const Value t_118732 = c.fn->held_()[1]; const Value kick_118733 = c.fn->held_()[2];  Value p_118735 = c[0]; 
return ({ const Value t290491 = p_118735; ({ const Value t290492[] = {Value((num(get(get(c2_118731, NM(876), SITE(196610)), NM(186), SITE(196611))) - 0.9)), Value(0.02), Value(function(w22118, "", 1, {t_118732, kick_118733}, 2))}; invoke(t290491, NM(664), SITE(196612), t290492, uint32_t(3)); }); });
}
// buy 184425
Value w22141(const Call& c) { Globals& G = *now_; (void)c;     Value d_118790 = c[0]; 
return made(SHAPE(2964), {TX(15826), listed({({ const Value t290565[] = {d_118790, Value(function(w22142, "", 1, {d_118790}, 2)), Value(16.2)}; call(G.scene2_6352, undefined, t290565, uint32_t(3)); })})});
}
// S42 184447
Value w22146(const Call& c) { Globals& G = *now_; (void)c;     Value t_118797 = c[0]; Value a2_118798 = c[1]; Value b_118799 = c[2]; 
return ({ const Value t290570[] = {Value(({ double t290571 = (num(t_118797) - num(a2_118798)); (t290571 / (num(b_118799) - num(a2_118798))); }))}; call(G.ease26_6363, undefined, t290570, uint32_t(1)); });
}
// function 184794
Value w22195(const Call& c) { (void)c;   const Value q2_118919 = c.fn->held_()[0];  Value c2_118920 = c[0]; 
return Value(({ Value t290924 = get(c2_118920, NM(495), SITE(196942)); equal(t290924, get(q2_118919, NM(495), SITE(196943))); }));
}
// hen 184888
Value w22211(const Call& c) { Globals& G = *now_; (void)c;     Value p_118947 = c[0]; Value a2_118948 = c[1]; Value b_118949 = c[2]; Value o_118950 = c[3]; 
return ({ const Value t291032[] = {p_118947, a2_118948, b_118949, Value(function(w22212, "", 2, {o_118950}, 2))}; call(G.px2_6402, undefined, t291032, uint32_t(4)); });
}
// prepare 185961
Value w22350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_119531 = c[0]; 
for (Walk t292573((truthy(all6_119531) ? listed({TX(1531), TX(1109), get(get(self, NM(446), SITE(198091)), NM(1136), SITE(198092))}) : listed({TX(1531), TX(1109), TX(17590), TX(3345), TX(3343), TX(3344)}))); t292573.next();) { Value k_119532 = t292573.now();
if (!truthy(element(get(self, NM(4430), SITE(198093)), k_119532))) {
{
(void)({ const Value t292574 = self; ({ const Value t292575[] = {k_119532}; invoke(t292574, NM(4437), SITE(198094), t292575, uint32_t(1)); }); });
if (!truthy(all6_119531)) {
return undefined;
}
}
}
}
return undefined;
}
// function 186485
Value w22416(const Call& c) { (void)c;   const double w_119899 = num(c.fn->held_()[0]); const double h4_119900 = num(c.fn->held_()[1]); const Value col_119929 = c.fn->held_()[2]; const Value more8_119931 = c.fn->held_()[3];  Value p2_119933 = c[0]; 
(void)({ const Value t293493 = p2_119933; ({ const Value t293494[] = {Value(((-w_119899) / 2.0)), Value(((-h4_119900) / 2.0)), Value(w_119899), Value(h4_119900), col_119929, Value(1.0), Value(0.0), Value(0.001)}; invoke(t293493, NM(61), SITE(198839), t293494, uint32_t(8)); }); });
(void)({ Value t293496; t293496 = ({ const Value t293497 = more8_119931; if (t293497.none()) goto L293495; ({ const Value t293498[] = {p2_119933}; call(t293497, undefined, t293498, uint32_t(1)); }); }); L293495: t293496; });
return undefined;
}
// function 186556
Value w22430(const Call& c) { (void)c;     Value a2_119960 = c[0]; Value b_119961 = c[1]; 
return Value(({ double t293554 = std::fabs(num(element(b_119961, 1.0))); (t293554 - std::fabs(num(element(a2_119960, 1.0)))); }));
}
// function 186853
Value w22464(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120059 = c.fn->held_()[0];  Value p2_120060 = c[0]; 
(void)({ const Value t293871 = p2_120060; ({ const Value t293872[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t293871, NM(239), SITE(199140), t293872, uint32_t(4)); }); });
(void)({ const Value t293873 = p2_120060; ({ const Value t293874[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t293873, NM(124), SITE(199141), t293874, uint32_t(2)); }); });
(void)({ const Value t293875 = p2_120060; ({ const Value t293876[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t293877 = p2_120060; ({ const Value t293878[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17745)}), listed({Value(0.5), TX(17746)}), listed({Value(1.0), TX(17747)})}; invoke(t293877, NM(127), SITE(199142), t293878, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t293875, NM(61), SITE(199143), t293876, uint32_t(7)); }); });
(void)({ const Value t293879 = p2_120060; ({ const Value t293880[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17748), G.INK19_6473, Value(0.0), Value(0.0016)}; invoke(t293879, NM(61), SITE(199144), t293880, uint32_t(8)); }); });
(void)({ const Value t293881 = p2_120060; ({ const Value t293882[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22465, "", 1, {q2_120059}, 2))}; invoke(t293881, NM(121), SITE(199145), t293882, uint32_t(5)); }); });
(void)({ const Value t293883 = p2_120060; ({ const Value t293884[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1910), Value(0.003)}; invoke(t293883, NM(117), SITE(199146), t293884, uint32_t(3)); }); });
(void)({ const Value t293885 = p2_120060; ({ const Value t293886[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14048), Value(0.003)}; invoke(t293885, NM(117), SITE(199147), t293886, uint32_t(3)); }); });
return undefined;
}
// slips 186903
Value w22469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120074 = c[0]; 
Value l_120075 = (truthy(lengthOf(get(get(self, NM(876), SITE(199208)), NM(2207), SITE(199209)), SITE(199210))) ? get(get(self, NM(876), SITE(199202)), NM(2207), SITE(199203)) : (truthy(get(get(self, NM(550), SITE(199206)), NM(4221), SITE(199207))) ? listed({listed({Value((-9.0)), TX(17757), Value((-num(get(get(self, NM(550), SITE(199204)), NM(4221), SITE(199205)))))})}) : Value(array()))); Value n3_120076 = lengthOf(l_120075, SITE(199211)); double gap3_120077 = Jmin(0.185, ((G.WIDE15_6479 - 0.03) / Jmax(1.0, num(n3_120076)))); Value size2_120078 = ({ const Value t293947[] = {Value(({ double t293949 = (14.0 * Jmin(2.0, num(({ const Value t293948 = get(self, NM(2811), SITE(199212)); truthy(t293948) ? t293948 : Value(1.0); })))); (t293949 / num(get(self, NM(152), SITE(199213)))); })), Value(0.03), Value(0.042)}; call(G.clamp59_6474, undefined, t293947, uint32_t(3)); });
(void)({ const Value t293950 = l_120075; ({ const Value t293951[] = {Value(function(w22470, "", 2, {n3_120076, Value(gap3_120077), p_120074, size2_120078, self}, 2))}; invoke(t293950, NM(21), SITE(199214), t293951, uint32_t(1)); }); });
return undefined;
}
// cross 187155
Value w22502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120190 = c[0]; Value n3_120191 = c[1]; Value u_120192 = c[2]; 
const Value t294279 = listOf(({ const Value t294278[] = {n3_120191}; call(G.cell2_6514, undefined, t294278, uint32_t(1)); })); Value x_120193 = element(t294279, 0.0); Value y_120194 = element(t294279, 1.0); Value W9_120195 = element(t294279, 2.0); Value h4_120196 = element(t294279, 3.0); double a2_120197 = (num(W9_120195) * 0.3); double b_120198 = (num(h4_120196) * 0.28);
for (Walk t294280(listed({listed({({ const Value t294282[] = {Value((num(u_120192) / 0.4))}; call(G.clamp60_6499, undefined, t294282, uint32_t(1)); }), listed({Value(({ double t294283 = (num(x_120193) - a2_120197); (t294283 + f22503(1.0, n3_120191, W9_120195)); })), ({ Value t294284 = add(y_120194, Value(b_120198)); add(t294284, Value(f22503(2.0, n3_120191, W9_120195))); })}), listed({({ Value t294285 = add(x_120193, Value(a2_120197)); add(t294285, Value(f22503(3.0, n3_120191, W9_120195))); }), Value(({ double t294286 = (num(y_120194) - b_120198); (t294286 + f22503(4.0, n3_120191, W9_120195)); }))})}), listed({({ const Value t294287[] = {Value(((num(u_120192) - 0.6) / 0.4))}; call(G.clamp60_6499, undefined, t294287, uint32_t(1)); }), listed({({ Value t294288 = add(x_120193, Value(a2_120197)); add(t294288, Value(f22503(5.0, n3_120191, W9_120195))); }), ({ Value t294289 = add(y_120194, Value(b_120198)); add(t294289, Value(f22503(6.0, n3_120191, W9_120195))); })}), listed({Value(({ double t294290 = (num(x_120193) - a2_120197); (t294290 + f22503(7.0, n3_120191, W9_120195)); })), Value(({ double t294291 = (num(y_120194) - b_120198); (t294291 + f22503(8.0, n3_120191, W9_120195)); }))})})})); t294280.next();) { const Value t294281 = listOf(t294280.now()); Value q2_120201 = element(t294281, 0.0); Value s2_120202 = element(t294281, 1.0); Value e_120203 = element(t294281, 2.0);
if (less(q2_120201, Value(0.0), 1)) {
(void)({ const Value t294292 = p_120190; ({ const Value t294293[] = {listed({s2_120202, listed({({ const Value t294294[] = {element(s2_120202, 0.0), element(e_120203, 0.0), q2_120201}; call(G.mix36_6500, undefined, t294294, uint32_t(3)); }), ({ const Value t294295[] = {element(s2_120202, 1.0), element(e_120203, 1.0), q2_120201}; call(G.mix36_6500, undefined, t294295, uint32_t(3)); })})}), TX(17803), Value(0.0042)}; invoke(t294292, NM(117), SITE(199428), t294293, uint32_t(3)); }); });
}
}
return undefined;
}
// function 187236
Value w22517(const Call& c) { (void)c;   const Value on14_120268 = c.fn->held_()[0];  Value p2_120294 = c[0]; 
(void)({ const Value t294507 = p2_120294; ({ const Value t294508[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t294507, NM(61), SITE(199554), t294508, uint32_t(6)); }); });
if (less(on14_120268, Value(0.02), 1)) {
(void)({ const Value t294509 = p2_120294; ({ const Value t294510[] = {on14_120268, Value(function(w22518, "", 1, {}, 2))}; invoke(t294509, NM(1191), SITE(199555), t294510, uint32_t(2)); }); });
}
return undefined;
}
// draw 187315
Value w22526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(199587)))) {
(void)({ const Value t294561 = self; invoke(t294561, NM(4437), SITE(199588), nullptr, uint32_t(0)); });
}
const Value t294562 = self; needObject(t294562); Value x_120340 = get(t294562, NM(7), SITE(199589)); Value k_120341 = get(t294562, NM(152), SITE(199590)); Value P15_120342 = get(t294562, NM(876), SITE(199591)); Value t_120343 = get(t294562, NM(174), SITE(199592)); Value p_120344 = ({ const Value t294563[] = {x_120340, k_120341}; construct(G.Pen7_6496, t294563, uint32_t(2)); }); Value live3_120345 = get(self, NM(1132), SITE(199593)); Value arm3_120346 = (truthy(live3_120345) ? ({ const Value t294564 = self; invoke(t294564, NM(270), SITE(199594), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t294565 = true; set(p_120344, NM(285), Value(t294565), SITE(199595)); t294565; });
(void)({ const Value t294566 = x_120340; ({ const Value t294567[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294566, NM(118), SITE(199596), t294567, uint32_t(6)); }); });
(void)({ const Value t294568 = TX(524); set(x_120340, NM(517), t294568, SITE(199597)); t294568; });
(void)({ const Value t294569 = self; ({ const Value t294570[] = {x_120340}; invoke(t294569, NM(1394), SITE(199598), t294570, uint32_t(1)); }); });
(void)({ const Value t294571 = x_120340; ({ const Value t294572[] = {get(self, NM(481), SITE(199599)), Value(0.0), Value(0.0)}; invoke(t294571, NM(47), SITE(199600), t294572, uint32_t(3)); }); });
(void)({ const Value t294573 = p_120344; ({ const Value t294574[] = {Value(0.0), get(self, NM(368), SITE(199601)), Value(function(w22527, "", 1, {P15_120342, live3_120345, t_120343, arm3_120346, self}, 2))}; invoke(t294573, NM(81), SITE(199602), t294574, uint32_t(3)); }); });
(void)({ const Value t294575 = TX(2067); set(x_120340, NM(517), t294575, SITE(199603)); t294575; });
(void)({ const Value t294576 = x_120340; ({ const Value t294577[] = {get(self, NM(189), SITE(199604)), Value(0.0), Value(0.0)}; invoke(t294576, NM(47), SITE(199605), t294577, uint32_t(3)); }); });
(void)({ const Value t294578 = TX(524); set(x_120340, NM(517), t294578, SITE(199606)); t294578; });
return undefined;
}
// back 187792
Value w22588(const Call& c) { Globals& G = *now_; (void)c;     Value p_120610 = c[0]; 
for (Walk t295216(listed({Value(1.35), Value(3.05)})); t295216.next();) { Value a2_120611 = t295216.now();
(void)({ const Value t295217 = p_120610; ({ const Value t295218[] = {a2_120611, Value(0.0), Value(0.09), Value(1.7), TX(4144)}; invoke(t295217, NM(61), SITE(199882), t295218, uint32_t(5)); }); });
}
(void)({ const Value t295219 = p_120610; ({ const Value t295220[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4042), G.INK21_6520, Value(0.02)}; invoke(t295219, NM(61), SITE(199883), t295220, uint32_t(7)); }); });
(void)({ const Value t295221 = p_120610; ({ const Value t295222[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17915), G.INK21_6520, Value(0.01)}; invoke(t295221, NM(61), SITE(199884), t295222, uint32_t(7)); }); });
for (Walk t295223(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1941), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4533), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17916), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17917), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1941), Value((-0.05))})})); t295223.next();) { const Value t295224 = listOf(t295223.now()); Value a2_120612 = element(t295224, 0.0); Value y_120613 = element(t295224, 1.0); Value w_120614 = element(t295224, 2.0); Value h4_120615 = element(t295224, 3.0); Value c2_120616 = element(t295224, 4.0); Value r4_120617 = element(t295224, 5.0);
(void)({ const Value t295225 = p_120610; ({ const Value t295226[] = {a2_120612, y_120613, Value(function(w22589, "", 1, {w_120614, h4_120615, c2_120616}, 2)), r4_120617}; invoke(t295225, NM(664), SITE(199885), t295226, uint32_t(4)); }); });
}
return undefined;
}
// function 188180
Value w22658(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120779 = c.fn->held_()[0]; const bool up6_120781 = truthy(c.fn->held_()[1]);  Value p2_120784 = c[0]; 
(void)({ const Value t295644 = p2_120784; ({ const Value t295645[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t295644, NM(239), SITE(200069), t295645, uint32_t(4)); }); });
bool sits2_120785 = (less(t_120779, Value(4.3), 1) && less(t_120779, Value(7.0), 0));
if (sits2_120785) {
(void)({ const Value t295646 = p2_120784; ({ const Value t295647[] = {Value(0.62), Value(0.03), Value(function(w22659, "", 1, {t_120779}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t295648[] = {Value(0.62), Value(1.0), Value(({ Value t295651 = ({ const Value t295649[] = {t_120779, Value(4.3), Value(4.6)}; call(G.st5_6477, undefined, t295649, uint32_t(3)); }); (num(t295651) * (1.0 - num(({ const Value t295650[] = {t_120779, Value(6.75), Value(7.0)}; call(G.st5_6477, undefined, t295650, uint32_t(3)); })))); }))}; call(G.mix37_6522, undefined, t295648, uint32_t(3)); }))))}; invoke(t295646, NM(664), SITE(200070), t295647, uint32_t(6)); }); });
} else {
(void)({ const Value t295652[] = {p2_120784, made(SHAPE(3104), {t_120779, (up6_120781 ? TX(286) : Value(0.0)), Value((up6_120781 ? 1.0 : 0.0)), Value(((up6_120781 || (less(t_120779, Value(7.4), 1) && less(t_120779, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_120781 ? 1.0 : 0.0)), Value((less(t_120779, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t295653[] = {Value((num(t_120779) * 2.4))}; call(G.sin10_6525, undefined, t295653, uint32_t(1)); })))) : (up6_120781 ? 0.0 : (0.35 * (1.0 - num(({ const Value t295654[] = {t_120779, Value(8.4), Value(9.2)}; call(G.st5_6477, undefined, t295654, uint32_t(3)); })))))))})}; call(G.dog_2455, undefined, t295652, uint32_t(2)); });
}
return undefined;
}
// count 188726
Value w22752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t296402 = get(self, NM(476), SITE(200345)); ({ const bool t296401 = !truthy(get(self, NM(1132), SITE(200344))); set(t296402, NM(2601), Value(t296401), SITE(200346)); t296401; }); });
return undefined;
}
// sleeve 188806
Value w22765(const Call& c) { (void)c;     Value p_121063 = c[0]; Value q2_121064 = c[1]; Value c2_121065 = c[2]; Value w_121066 = c[3]; 
return ({ const Value t296488 = p_121063; ({ const Value t296489[] = {q2_121064, c2_121065, w_121066}; invoke(t296488, NM(570), SITE(200465), t296489, uint32_t(3)); }); });
}
// hole4 189195
Value w22796(const Call& c) { (void)c;     Value p_121228 = c[0]; Value a2_121229 = c[1]; Value b_121230 = c[2]; Value fresh5_121231 = c[3]; 
(void)({ const Value t296742 = p_121228; ({ const Value t296743[] = {a2_121229, b_121230, Value(0.05), Value(0.022), (truthy(fresh5_121231) ? TX(5879) : TX(18126))}; invoke(t296742, NM(549), SITE(200573), t296743, uint32_t(5)); }); });
if (!truthy(fresh5_121231)) {
(void)({ const Value t296744 = p_121228; ({ const Value t296745[] = {a2_121229, b_121230, Value(0.034), Value(0.013), TX(18127), Value(0.0)}; invoke(t296744, NM(549), SITE(200574), t296745, uint32_t(6)); }); });
} else {
(void)({ const Value t296746 = p_121228; ({ const Value t296747[] = {a2_121229, add(b_121230, Value(0.012)), Value(0.02), TX(1864)}; invoke(t296746, NM(171), SITE(200575), t296747, uint32_t(4)); }); });
}
return undefined;
}
// back 190052
Value w22948(const Call& c) { Globals& G = *now_; (void)c;     Value p_121609 = c[0]; Value w_121610 = c[1]; Value h4_121611 = c[2]; 
(void)({ const Value t297960[] = {p_121609, w_121610, h4_121611, made(SHAPE(3154), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6612, undefined, t297960, uint32_t(4)); });
(void)({ const Value t297961[] = {p_121609, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t297961, uint32_t(4)); });
(void)({ const Value t297962[] = {p_121609, Value(7.3), Value(0.1)}; call(G.eye4_6589, undefined, t297962, uint32_t(3)); });
{ double i_121612 = 0.0;
for (; (i_121612 < 15.0); (i_121612 = (i_121612 + 1.0))) {
{
double a2_121613 = (0.3 + (i_121612 * 0.56)); Value k_121614 = ({ Value t297964 = listed({TX(3636), TX(4734), TX(4729), TX(4728), TX(1168), TX(4644)}); element(t297964, Jmod((i_121612 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6282, k_121614))) {
(void)({ const Value t297965[] = {p_121609, Value(a2_121613), k_121614, made(SHAPE(3162), {Value(0.0), Value(((a2_121613 < 4.0) ? 1.0 : (-1.0))), ({ Value t297966 = listed({TX(500), TX(1396), TX(499)}); element(t297966, Jmod(i_121612, 3.0)); }), Value(i_121612), Value(0.8)}), Value(0.34)}; call(G.man2_6530, undefined, t297965, uint32_t(5)); });
}
}
} }
(void)({ const Value t297967 = p_121609; ({ const Value t297968[] = {Value((-0.1)), Value(0.3), add(w_121610, Value(0.2)), Value(0.08), TX(18354), Value(0.0)}; invoke(t297967, NM(61), SITE(201121), t297968, uint32_t(6)); }); });
return undefined;
}
// function 190063
Value w22950(const Call& c) { (void)c;     Value p2_121619 = c[0]; 
(void)({ const Value t298000 = p2_121619; ({ const Value t298001[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t298000, NM(239), SITE(201140), t298001, uint32_t(4)); }); });
(void)({ const Value t298002 = p2_121619; ({ const Value t298003[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12184)}; invoke(t298002, NM(61), SITE(201141), t298003, uint32_t(5)); }); });
for (Walk t298004(listed({Value(0.14), Value(0.28)})); t298004.next();) { Value y_121620 = t298004.now();
(void)({ const Value t298005 = p2_121619; ({ const Value t298006[] = {listed({listed({Value((-0.34)), y_121620}), listed({Value(0.34), y_121620})}), TX(18355), Value(0.012)}; invoke(t298005, NM(117), SITE(201142), t298006, uint32_t(3)); }); });
}
(void)({ const Value t298007 = p2_121619; ({ const Value t298008[] = {TX(18356), Value(0.0), Value(0.16), Value(0.12), TX(6653)}; invoke(t298007, NM(174), SITE(201143), t298008, uint32_t(5)); }); });
return undefined;
}
// function 190408
Value w22998(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121761 = c.fn->held_()[0]; const Value t_121760 = c.fn->held_()[1];  Value p2_121762 = c[0]; 
(void)({ const Value t298384 = p2_121762; ({ const Value t298385[] = {TX(18400), TX(796), G.INK22_6575, Value(0.0042)}; invoke(t298384, NM(550), SITE(201321), t298385, uint32_t(4)); }); });
(void)({ const Value t298386 = p2_121762; ({ const Value t298387[] = {TX(18401), TX(5879), G.INK22_6575, Value(0.003)}; invoke(t298386, NM(550), SITE(201322), t298387, uint32_t(4)); }); });
(void)({ const Value t298388 = p2_121762; ({ const Value t298389[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18402), Value(0.012)}; invoke(t298388, NM(117), SITE(201323), t298389, uint32_t(3)); }); });
(void)({ const Value t298390 = p2_121762; ({ const Value t298391[] = {TX(18403), TX(18146), Value(0.0)}; invoke(t298390, NM(550), SITE(201324), t298391, uint32_t(3)); }); });
if (truthy(wet7_121761)) {
{ double i_121763 = 0.0;
for (; (i_121763 < 9.0); (i_121763 = (i_121763 + 1.0))) {
{
double u_121764 = Jmod(num(({ double t298394 = (num(t_121760) * 0.35); add(Value(t298394), ({ const Value t298393[] = {Value(i_121763), Value(3.0)}; call(G.hash_268, undefined, t298393, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298395 = p2_121762; ({ const Value t298396[] = {Value(((-0.12) + (0.27 * num(({ const Value t298397[] = {Value(i_121763), Value(1.0)}; call(G.hash_268, undefined, t298397, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_121764))), Value(0.004), Value(0.009), TX(18404), Value(0.0)}; invoke(t298395, NM(549), SITE(201325), t298396, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 190418
Value w23000(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_121769 = c.fn->held_()[0];  Value p2_121770 = c[0]; 
(void)({ const Value t298400 = p2_121770; ({ const Value t298401[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18146), G.INK22_6575, Value(0.002), Value(0.0016)}; invoke(t298400, NM(61), SITE(201327), t298401, uint32_t(8)); }); });
(void)({ const Value t298402[] = {p2_121770}; call(f3_121769, undefined, t298402, uint32_t(1)); });
return undefined;
}
// glass 190577
Value w23038(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121888 = c[0]; 
return ({ const Value t298666[] = {Value(0.98), Value(0.0), Value(function(w23039, "", 4, {}, 2)), made(SHAPE(3176), {(less(({ Value t298668; t298668 = ({ const Value t298669 = get(q2_121888, NM(267), SITE(201450)); if (t298669.none()) goto L298667; get(t298669, NM(126), SITE(201451)); }); L298667: t298668; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t298671; t298671 = ({ const Value t298672 = get(q2_121888, NM(267), SITE(201452)); if (t298672.none()) goto L298670; get(t298672, NM(126), SITE(201453)); }); L298670: t298671; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4713), Value((-18.0)), Value(0.5)})}), Value(function(w23040, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298666, uint32_t(4)); });
}
// function 190602
Value w23043(const Call& c) { Globals& G = *now_; (void)c;     Value p_121904 = c[0]; Value w_121905 = c[1]; Value h4_121906 = c[2]; Value q3_121907 = c[3]; 
(void)({ const Value t298727[] = {p_121904, Value((-0.1)), add(w_121905, Value(0.2)), add(h4_121906, Value(0.2)), TX(18476), TX(945), Value(0.13), Value(0.28)}; call(G.block7_6542, undefined, t298727, uint32_t(8)); });
if (equal(get(q3_121907, NM(1128), SITE(201476)), TX(14830))) {
{
(void)({ const Value t298728 = p_121904; ({ const Value t298729[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_121906) * 0.24))}), listed({Value(1.12), Value((num(h4_121906) * 0.4))}), listed({Value(1.3), Value((num(h4_121906) * 0.62))}), listed({Value(1.46), Value((num(h4_121906) * 0.66))}), listed({Value(2.0), Value((num(h4_121906) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t298730 = p_121904; ({ const Value t298731[] = {Value(1.0), Value((num(h4_121906) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18477)}), listed({Value(1.0), TX(18478)})}; invoke(t298730, NM(127), SITE(201477), t298731, uint32_t(6)); }); }), G.INK22_6575, Value(0.012)}; invoke(t298728, NM(124), SITE(201478), t298729, uint32_t(4)); }); });
for (Walk t298732(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t298732.next();) { const Value t298733 = listOf(t298732.now()); Value x_121908 = element(t298733, 0.0); Value y_121909 = element(t298733, 1.0); Value u_121910 = element(t298733, 2.0); Value v_121911 = element(t298733, 3.0);
{
(void)({ const Value t298734 = p_121904; ({ const Value t298735[] = {listed({listed({x_121908, Value((num(h4_121906) * num(y_121909)))}), listed({add(x_121908, Value(0.035)), Value((num(h4_121906) * num(y_121909)))}), listed({add(u_121910, Value(0.1)), Value((num(h4_121906) * num(v_121911)))}), listed({u_121910, Value((num(h4_121906) * num(v_121911)))})}), TX(18479), Value(0.0)}; invoke(t298734, NM(124), SITE(201479), t298735, uint32_t(3)); }); });
(void)({ const Value t298736 = p_121904; ({ const Value t298737[] = {listed({x_121908, Value((num(h4_121906) * num(y_121909))), u_121910, Value((num(h4_121906) * num(v_121911)))}), TX(18480), Value(0.006)}; invoke(t298736, NM(117), SITE(201480), t298737, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t298738 = p_121904; ({ const Value t298739[] = {listed({listed({Value(1.08), Value((num(h4_121906) * 0.1))}), listed({Value(2.0), Value((num(h4_121906) * 0.1))}), listed({Value(2.0), Value((num(h4_121906) * 0.62))}), listed({Value(1.3), Value((num(h4_121906) * 0.62))})}), ({ const Value t298740 = p_121904; ({ const Value t298741[] = {Value(1.0), Value(0.0), Value(2.0), h4_121906, listed({Value(0.0), TX(18481)}), listed({Value(1.0), TX(18471)})}; invoke(t298740, NM(127), SITE(201481), t298741, uint32_t(6)); }); }), G.INK22_6575, Value(0.008)}; invoke(t298738, NM(124), SITE(201482), t298739, uint32_t(4)); }); });
(void)({ const Value t298742 = p_121904; ({ const Value t298743[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_121906) * 0.2)), TX(18466), G.INK22_6575, Value(0.02)}; invoke(t298742, NM(61), SITE(201483), t298743, uint32_t(7)); }); });
(void)({ const Value t298744 = p_121904; ({ const Value t298745[] = {TX(18174), Value(1.58), Value((num(h4_121906) * 0.3)), Value(0.17), TX(18482), TX(11), Value(500.0)}; invoke(t298744, NM(174), SITE(201484), t298745, uint32_t(7)); }); });
}
}
return undefined;
}
// function 191071
Value w23145(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122224 = c.fn->held_()[0];  Value p2_122225 = c[0]; 
(void)({ const Value t299474 = p2_122225; ({ const Value t299475[] = {Value(((-0.085) + (0.05 * num(u_122224)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18498), G.INK22_6575, Value(0.002), Value(0.0018)}; invoke(t299474, NM(61), SITE(201821), t299475, uint32_t(8)); }); });
(void)({ const Value t299476 = p2_122225; ({ const Value t299477[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122224)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122224)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122224)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122224)))), Value((-0.018))})}), TX(18592), G.INK22_6575, Value(0.0014)}; invoke(t299476, NM(124), SITE(201822), t299477, uint32_t(4)); }); });
(void)({ const Value t299478 = p2_122225; ({ const Value t299479[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122224)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122224)))), Value(0.02)})}), TX(18593), Value(0.004)}; invoke(t299478, NM(117), SITE(201823), t299479, uint32_t(3)); }); });
(void)({ const Value t299480 = p2_122225; ({ const Value t299481[] = {Value((0.008 + (0.05 * num(u_122224)))), Value(0.006), Value(function(w23146, "", 1, {}, 2)), Value(0.12)}; invoke(t299480, NM(664), SITE(201824), t299481, uint32_t(4)); }); });
(void)({ const Value t299482 = p2_122225; ({ const Value t299483[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18206), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t299482, NM(61), SITE(201825), t299483, uint32_t(8)); }); });
(void)({ const Value t299484 = p2_122225; ({ const Value t299485[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18124), G.INK22_6575, Value(0.002), Value(0.001)}; invoke(t299484, NM(61), SITE(201826), t299485, uint32_t(8)); }); });
(void)({ const Value t299486 = p2_122225; ({ const Value t299487[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18206), Value(0.0)}; invoke(t299486, NM(124), SITE(201827), t299487, uint32_t(3)); }); });
return undefined;
}
// function 191146
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122267 = c[0]; 
return ({ const Value t299582[] = {p2_122267, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3124), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6595, undefined, t299582, uint32_t(5)); });
}
// told 191694
Value w23253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_122522 = c[0]; 
return (truthy(b_122522) ? glue({TX(18662), ({ const Value t300404 = ({ const Value t300402 = get(b_122522, NM(117), SITE(202674)); ({ const Value t300403[] = {Value(function(w23254, "", 2, {b_122522, self}, 2))}; invoke(t300402, NM(16), SITE(202675), t300403, uint32_t(1)); }); }); ({ const Value t300405[] = {TX(2)}; invoke(t300404, NM(17), SITE(202676), t300405, uint32_t(1)); }); }), TX(2848)}) : TX(2));
}
// function 191710
Value w23261(const Call& c) { (void)c;   const Value V5_122537 = c.fn->held_()[0];  Value c3_122548 = c[0]; 
return ({ const Value t300485 = V5_122537; ({ const Value t300486[] = {c3_122548}; invoke(t300485, NM(1494), SITE(202751), t300486, uint32_t(1)); }); });
}
// function 192042
Value w23320(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122799 = c.fn->held_()[0]; const Value t_122808 = c.fn->held_()[1]; const Value o_122801 = c.fn->held_()[2];  Value p2_122809 = c[0]; 
return ({ const Value t301045 = ({ Value t301044 = G.LAND3_6696; element(t301044, get(q2_122799, NM(104), SITE(203069))); }); ({ const Value t301046[] = {p2_122809, t_122808, o_122801}; invoke(t301045, NM(1015), SITE(203070), t301046, uint32_t(3)); }); });
}
// function 192675
Value w23439(const Call& c) { (void)c;   const double id_123067 = num(c.fn->held_()[0]);  Value l_123072 = c[0]; 
return Value(equal(get(l_123072, NM(80), SITE(203622)), Value(id_123067)));
}
// function 193215
Value w23615(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_123449 = c.fn->held_()[0];  Value c2_123452 = c[0]; 
bool sure3_123453 = ({ Value t303277 = get(self, NM(596), SITE(205160)); equal(t303277, ({ const Value t303275 = global(NM(2604), SITE(205161)); ({ const Value t303276[] = {get(c2_123452, NM(1131), SITE(205162))}; invoke(t303275, NM(2605), SITE(205163), t303276, uint32_t(1)); }); })); });
return glue({TX(18986), Value((num(({ const Value t303278 = get(self, NM(100), SITE(205164)); ({ const Value t303279[] = {c2_123452}; invoke(t303278, NM(2), SITE(205165), t303279, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_123453 ? TX(15041) : TX(2)), TX(67), (equal(get(c2_123452, NM(442), SITE(205166)), TX(16024)) ? TX(5283) : TX(2)), TX(14229), (truthy(get(c2_123452, NM(442), SITE(205167))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t303280[] = {made(SHAPE(1199), {get(g_123449, NM(1388), SITE(205168)), get(c2_123452, NM(1223), SITE(205169))})}; call(G.pic3_6715, undefined, t303280, uint32_t(1)); }), TX(14161), (sure3_123453 ? TX(19153) : ({ const Value t303281[] = {get(c2_123452, NM(2169), SITE(205170))}; call(G.h3_6722, undefined, t303281, uint32_t(1)); })), TX(17597), (truthy(get(c2_123452, NM(442), SITE(205172))) ? ({ const Value t303282[] = {get(c2_123452, NM(442), SITE(205171))}; call(G.h3_6722, undefined, t303282, uint32_t(1)); }) : ({ const Value t303283[] = {c2_123452}; call(G.sum4_6725, undefined, t303283, uint32_t(1)); })), TX(18980)});
}
// function 195972
Value w24047(const Call& c) { (void)c;     Value q2_124022 = c[0]; 
return element(q2_124022, 0.0);
}
// talk 196207
Value w24095(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124054 = c[0]; Value id_124055 = c[1]; 
return f6662(get(G.host4_6744, NM(2205), SITE(207696)), st6_124054, id_124055);
}
// function 196634
Value w24158(const Call& c) { (void)c;     Value e_124142 = c[0]; 
return ({ const Value t306474 = e_124142; ({ const Value t306475[] = {TX(19785)}; invoke(t306474, NM(2568), SITE(208003), t306475, uint32_t(1)); }); });
}
// news 197875
Value w24278(const Call& c) { Globals& G = *now_; (void)c;     Value w_124267 = c[0]; Value a2_124268 = c[1]; 
return ({ const Value t306994 = G.evening2_6998; ({ const Value t306995[] = {w_124267, a2_124268}; invoke(t306994, NM(1331), SITE(208479), t306995, uint32_t(2)); }); });
}
// onmessage 197975
static Sleeper g24291(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_124278 = c[0]; 
Value d_124279 = get(e_124278, NM(235), SITE(208535)); double id_124280 = (G.job2_7207 = (G.job2_7207 + 1.0)); Value rpm_124281 = ({ const Value t307054[] = {get(d_124279, NM(2024), SITE(208536)), get(d_124279, NM(2005), SITE(208537)), get(get(d_124279, NM(2346), SITE(208538)), NM(2006), SITE(208539))}; call(G.dynoGrid_23, undefined, t307054, uint32_t(3)); });
(void)({ const Value t307055[] = {get(d_124279, NM(495), SITE(208541)), get(get(d_124279, NM(2346), SITE(208542)), NM(2054), SITE(208543)), get(get(d_124279, NM(2346), SITE(208544)), NM(2006), SITE(208545))}; call(global(NM(4524), SITE(208540)), undefined, t307055, uint32_t(3)); });
Value out10_124282 = made(SHAPE(3301), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_124283 = 0.0;
for (; ({ double t307057 = k_124283; less(Value(t307057), lengthOf(rpm_124281, SITE(208546)), 0); }); (k_124283 = (k_124283 + 1.0))) {
{
Value p_124284 = ({ const Value t307058[] = {element(rpm_124281, k_124283), Value((truthy(k_124283) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4525), SITE(208547)), undefined, t307058, uint32_t(3)); });
(void)({ const Value t307059 = get(out10_124282, NM(0), SITE(208548)); ({ const Value t307060[] = {Value(Jround(num(element(rpm_124281, k_124283))))}; invoke(t307059, NM(2), SITE(208549), t307060, uint32_t(1)); }); });
(void)({ const Value t307061 = get(out10_124282, NM(1), SITE(208550)); ({ const Value t307062[] = {element(p_124284, 0.0)}; invoke(t307061, NM(2), SITE(208551), t307062, uint32_t(1)); }); });
(void)({ const Value t307063 = get(out10_124282, NM(2054), SITE(208552)); ({ const Value t307064[] = {element(p_124284, 1.0)}; invoke(t307063, NM(2), SITE(208553), t307064, uint32_t(1)); }); });
(void)({ const Value t307065 = get(out10_124282, NM(2524), SITE(208554)); ({ const Value t307066[] = {element(p_124284, 2.0)}; invoke(t307065, NM(2), SITE(208555), t307066, uint32_t(1)); }); });
(void)({ const Value t307067[] = {made(SHAPE(3302), {get(d_124279, NM(221), SITE(208557)), get(d_124279, NM(495), SITE(208558)), out10_124282, Value(({ double t307068 = k_124283; (t307068 == (num(lengthOf(rpm_124281, SITE(208559))) - 1.0)); }))})}; call(global(NM(2805), SITE(208556)), undefined, t307067, uint32_t(1)); });
(void)(co_await Wait{({ const Value t307069[] = {Value(function(w24292, "", 1, {}, 2))}; construct(global(NM(3239), SITE(208560)), t307069, uint32_t(1)); })});
if (!(id_124280 == G.job2_7207)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)f86, "traffic.js:21 glass"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)f404, "townfolk.js:66 limb4"},
{(const void*)w550, "germanyview.js:113 function"},
{(const void*)f659, "bends.js:18 near15"},
{(const void*)w661, "bends.js:19 sweep"},
{(const void*)w806, "road.js:203 function"},
{(const void*)f941, "figure.js:156 alone"},
{(const void*)w992, "figure.js:210 broom"},
{(const void*)w993, "figure.js:210 shovel"},
{(const void*)w997, "figure.js:210 hose"},
{(const void*)w1056, "figure.js:215 tyre"},
{(const void*)w1075, "fauna.js:182 function"},
{(const void*)w1117, "wildkin.js:18 fill"},
{(const void*)f1274, "restplace.js:26 run9"},
{(const void*)g1374, "stationlocal.js:81 function"}, {(const void*)w1374, "stationlocal.js:81 function"},
{(const void*)w1389, "stationlocal.js:90 when"},
{(const void*)w1411, "stationlocal.js:108 function"},
{(const void*)g1492, "stationlocal.js:151 function"}, {(const void*)w1492, "stationlocal.js:151 function"},
{(const void*)w1535, "stationwild.js:17 function"},
{(const void*)w1583, "stationwild.js:39 function"},
{(const void*)g1606, "stationwild.js:50 function"}, {(const void*)w1606, "stationwild.js:50 function"},
{(const void*)w1705, "stationrest.js:58 function"},
{(const void*)g1716, "stationrest.js:63 function"}, {(const void*)w1716, "stationrest.js:63 function"},
{(const void*)w1773, "stationmoonrest.js:32 function"},
{(const void*)f1925, "africabeasts.js:83 wild2"},
{(const void*)g1955, "cloudpaint.js:12 tiles"}, {(const void*)w1955, "cloudpaint.js:12 tiles"},
{(const void*)f1987, "clouds.js:226 inside13"},
{(const void*)w2030, "weatherview.js:22 function"},
{(const void*)w2060, "crops.js:20 function"},
{(const void*)w2063, "crops.js:37 function"},
{(const void*)w2070, "roadcut.js:18 function"},
{(const void*)w2121, "roadpaint.js:22 function"},
{(const void*)w2166, "roadpaint.js:69 function"},
{(const void*)f2445, "roadview.js:651 looks"}, {(const void*)w2445, "roadview.js:651 looks"},
{(const void*)w2470, "roadview.js:725 function"},
{(const void*)f2502, "roadview.js:759 bed3"},
{(const void*)w2650, "roadview.js:341 function"},
{(const void*)f2699, "roadview.js:935 end2"},
{(const void*)w2753, "alpsland.js:86 function"},
{(const void*)f2798, "nevadaview.js:136 flush2"},
{(const void*)w2864, "nevadaland.js:117 function"},
{(const void*)f2907, "nevadacanyon.js:31 rocks"},
{(const void*)f2908, "nevadacanyon.js:36 piece2"},
{(const void*)f3159, "asiaplaces.js:48 stupas"},
{(const void*)f3173, "asiaplaces.js:69 r4"},
{(const void*)w3174, "asiaplaces.js:69 function"},
{(const void*)f3209, "africaplaces.js:34 sodalakes"},
{(const void*)w3306, "floridaview.js:325 function"},
{(const void*)f3450, "mooncity.js:78 house4"},
{(const void*)f3466, "mooncity.js:104 at19"}, {(const void*)w3466, "mooncity.js:104 at19"},
{(const void*)w3611, "moonsky.js:16 function"},
{(const void*)f3615, "moonsky.js:24 due"},
{(const void*)w3735, "dreamview.js:171 function"},
{(const void*)f3817, "japantokyo.js:92 shopfront2"},
{(const void*)w3829, "japantokyo.js:124 function"},
{(const void*)f4053, "coarse.js:63 crops"},
{(const void*)f4068, "coarse.js:95 box11"},
{(const void*)f4276, "sown.js:39 q2"},
{(const void*)f4368, "portal.js:32 mouth"},
{(const void*)f4439, "fans.js:65 frameOf"},
{(const void*)f4452, "sites.js:312 along4"},
{(const void*)w4467, "sites.js:320 function"},
{(const void*)w4481, "sites.js:340 function"},
{(const void*)w4572, "form3.js:21 function"},
{(const void*)f4595, "form3.js:74 rest2"},
{(const void*)f4693, "form3.js:174 flat12"},
{(const void*)w4880, "meet.js:111 function"},
{(const void*)f4979, "wetland.js:24 W9"},
{(const void*)w5092, "solid.js:39 function"},
{(const void*)w5109, "solid.js:55 function"},
{(const void*)w5137, "solid.js:73 f3"},
{(const void*)f5149, "solid.js:79 fore2"},
{(const void*)w5174, "solid.js:84 function"},
{(const void*)w5189, "solid.js:98 function"},
{(const void*)w5258, "solid.js:160 function"},
{(const void*)w5261, "solid.js:162 function"},
{(const void*)w5283, "rows.js:9 function"},
{(const void*)f5299, "moonview.js:39 h4"},
{(const void*)f5337, "rear.js:71 Y"}, {(const void*)w5337, "rear.js:71 Y"},
{(const void*)f5357, "scene.js:200 limb3"},
{(const void*)w5386, "carbook.js:12 lines4"},
{(const void*)f5507, "board.js:122 car3"},
{(const void*)w5552, "builder.js:31 function"},
{(const void*)w5576, "builder.js:111 function"},
{(const void*)w5622, "builder.js:41 function"},
{(const void*)w5677, "story.js:567 function"},
{(const void*)f5713, "careerroad.js:20 may"}, {(const void*)w5713, "careerroad.js:20 may"},
{(const void*)f5769, "career.js:197 makeCar"}, {(const void*)w5769, "career.js:197 makeCar"},
{(const void*)w5839, "career.js:441 function"},
{(const void*)f5854, "career.js:534 finish"},
{(const void*)w5981, "career.js:931 function"},
{(const void*)w6020, "shopyard.js:7 function"},
{(const void*)w6149, "shopollie.js:53 function"},
{(const void*)w6305, "shophome.js:64 function"},
{(const void*)w6369, "shopshed.js:134 shedStar"},
{(const void*)w6586, "shopacts.js:62 function"},
{(const void*)f6608, "shopacts.js:94 bottle"},
{(const void*)f6660, "shopvoice.js:30 seeded2"},
{(const void*)f6798, "careerfield.js:12 near15"},
{(const void*)w6930, "shim.js:2 querySelector"},
{(const void*)w6932, "shim.js:2 function"},
{(const void*)w6993, "draw.js:109 metric"},
{(const void*)w7100, "draw.js:291 function"},
{(const void*)w7191, "dials2.js:79 live"},
{(const void*)w7239, "dials2.js:220 function"},
{(const void*)w7241, "dials2.js:224 max"},
{(const void*)w7264, "dials2.js:288 function"},
{(const void*)w7317, "dials2.js:406 back"},
{(const void*)w7445, "dials.js:164 num2"},
{(const void*)w7471, "dials.js:229 live"},
{(const void*)w7607, "dials.js:458 P"},
{(const void*)w7636, "dials.js:550 function"},
{(const void*)w7644, "dials.js:572 spoken"},
{(const void*)w7673, "clocks.js:20 v"},
{(const void*)f7758, "clocks.js:248 ink2"}, {(const void*)w7758, "clocks.js:248 ink2"},
{(const void*)w7799, "report.js:7 function"},
{(const void*)w7825, "report.js:36 look7"},
{(const void*)w7830, "report.js:41 function"},
{(const void*)w7949, "wipers.js:14 matters"},
{(const void*)w8008, "loads.js:30 leaf"},
{(const void*)w8010, "loads.js:33 function"},
{(const void*)w8105, "traffic.js:91 back"},
{(const void*)w8125, "traffic.js:131 nose"},
{(const void*)w8201, "traffic.js:275 nose"},
{(const void*)w8209, "traffic.js:285 nose"},
{(const void*)w8253, "traffic.js:363 nose"},
{(const void*)w8431, "traffic.js:663 lid"},
{(const void*)w8520, "v12.js:42 front"},
{(const void*)w8629, "carart.js:1325 function"},
{(const void*)w8749, "young.js:329 draw"},
{(const void*)w8771, "young.js:531 dash"},
{(const void*)w8834, "bikes.js:488 draw"},
{(const void*)w8988, "icons.js:703 bonnet"},
{(const void*)w9069, "cars2.js:167 front"},
{(const void*)w9113, "groupc.js:59 dash"},
{(const void*)w9163, "hoods.js:62 draw"},
{(const void*)w9376, "peoples.js:21 in"},
{(const void*)w9431, "form.js:43 translate"},
{(const void*)f9444, "townside.js:18 h4"},
{(const void*)w9636, "germanyview.js:130 dykewalk"},
{(const void*)w9689, "germanydom.js:43 function"},
{(const void*)w9786, "germanystation.js:20 below2"},
{(const void*)w9922, "alpsview.js:145 snowman"},
{(const void*)w9933, "alpsview.js:155 skiers"},
{(const void*)w10094, "germanyland.js:70 function"},
{(const void*)w10143, "germanyregions.js:38 species"},
{(const void*)w10287, "roadfine.js:39 function"},
{(const void*)w10462, "roadclose.js:60 solve"},
{(const void*)w10520, "roadroom.js:49 function"},
{(const void*)w10537, "roadhand.js:13 function"},
{(const void*)w10668, "traffic.js:53 fits"},
{(const void*)w10823, "roadage.js:141 skids"},
{(const void*)w10824, "roadage.js:141 function"},
{(const void*)w10825, "roadage.js:143 mouth"},
{(const void*)w10830, "roadage.js:148 function"},
{(const void*)w10985, "figure.js:134 offer"},
{(const void*)w10997, "fauna.js:13 smooth"},
{(const void*)w11066, "roadside.js:42 far8"},
{(const void*)w11089, "roadside.js:82 track"},
{(const void*)w11095, "roadside.js:90 function"},
{(const void*)w11156, "stationroom.js:24 step"},
{(const void*)g11175, "stationroom.js:50 keep"}, {(const void*)w11175, "stationroom.js:50 keep"},
{(const void*)w11189, "stationkinds.js:27 store"},
{(const void*)w11190, "stationkinds.js:34 function"},
{(const void*)w11198, "stationkinds.js:59 function"},
{(const void*)w11301, "restplace.js:62 reach4"},
{(const void*)w11467, "stationway.js:47 deepIn"},
{(const void*)w11468, "stationway.js:48 ours"},
{(const void*)w11551, "stationlife.js:143 home"},
{(const void*)w11568, "stationlife.js:164 before"},
{(const void*)w11684, "stationlife.js:263 tyre"},
{(const void*)w11819, "shopthings.js:1 mix"},
{(const void*)w11875, "cloudpaint.js:156 wisp"},
{(const void*)w11934, "clouds.js:156 get"},
{(const void*)w12018, "wild.js:24 awning"},
{(const void*)w12161, "shopthings.js:16 P22"},
{(const void*)w12304, "shopwrecks.js:101 ridge2"},
{(const void*)f12317, "shopwrecks.js:116 at19"},
{(const void*)f12485, "roadview.js:137 at19"},
{(const void*)w12488, "roadview.js:139 cone2"},
{(const void*)w12568, "alpssights.js:71 penstock"},
{(const void*)w12618, "alpsvillage.js:30 X"},
{(const void*)w12671, "alpsland.js:30 share"},
{(const void*)w12764, "alpslittles.js:60 crystals"},
{(const void*)w12930, "nevadaview.js:272 pronghorn"},
{(const void*)w12950, "nevadaview.js:287 cross"},
{(const void*)w13004, "nevadaland.js:26 function"},
{(const void*)w13046, "nevadaland.js:147 function"},
{(const void*)w13182, "nevadasights.js:81 function"},
{(const void*)w13236, "nevadasights.js:146 function"},
{(const void*)w13280, "nevadalittles.js:24 rockOf"},
{(const void*)w13297, "nevadalittles.js:52 cottontail"},
{(const void*)w13484, "nevada.js:27 species"},
{(const void*)w13548, "africaplants.js:35 lala"},
{(const void*)w13683, "africaview.js:9 pumpWheel"},
{(const void*)w13748, "africaview.js:69 pinnacles"},
{(const void*)w13881, "asiaview.js:10 pane7"},
{(const void*)f13884, "asiaview.js:11 Y"}, {(const void*)w13884, "asiaview.js:11 Y"},
{(const void*)w13888, "asiaview.js:15 box"},
{(const void*)f13907, "asiaview.js:42 X"},
{(const void*)w14021, "asiaview.js:344 scoot"},
{(const void*)w14082, "asiaplaces.js:9 region"},
{(const void*)w14246, "africaplaces.js:148 function"},
{(const void*)w14327, "africa.js:9 eve"},
{(const void*)w14364, "africa.js:111 dry"},
{(const void*)w14379, "africa.js:166 species"},
{(const void*)w14469, "asia.js:17 softly"},
{(const void*)w14586, "floridaview.js:177 stilthouse"},
{(const void*)w14651, "floridaview.js:252 keydeer"},
{(const void*)f14698, "floridaview.js:352 mat5"}, {(const void*)w14698, "floridaview.js:352 mat5"},
{(const void*)f14799, "floridaplaces.js:209 D11"},
{(const void*)w14873, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14885, "floridaplaces.js:300 B6"},
{(const void*)w14970, "florida.js:93 species"},
{(const void*)w15172, "moontown.js:134 function"},
{(const void*)w15173, "moontown.js:135 pickItem"},
{(const void*)w15192, "mooncity.js:15 may"},
{(const void*)w15265, "moonlockview.js:13 function"},
{(const void*)w15268, "moonlockview.js:17 pipe2"},
{(const void*)w15277, "moonlockview.js:27 racks"},
{(const void*)w15449, "dream.js:8 mare"},
{(const void*)w15526, "japankit.js:98 function"},
{(const void*)w15559, "japantokyo.js:18 function"},
{(const void*)w15563, "japantokyo.js:22 side5"},
{(const void*)f15573, "japantokyo.js:35 W9"},
{(const void*)w15591, "japantokyo.js:156 function"},
{(const void*)w15625, "japansights.js:11 goes"},
{(const void*)w15686, "japanplaces.js:65 fishmarket"},
{(const void*)w15711, "japanplaces.js:88 passhouse"},
{(const void*)w15780, "japanlittles.js:79 monkwalk"},
{(const void*)w15923, "japan.js:77 species"},
{(const void*)w16031, "coarse.js:9 dryOf"},
{(const void*)w16082, "shuto.js:4 function"},
{(const void*)f16116, "roofs.js:67 g2"},
{(const void*)w16129, "roofs.js:78 function"},
{(const void*)w16254, "sites.js:59 flag"},
{(const void*)w16468, "moon.js:21 constructor"},
{(const void*)f16495, "moon.js:51 line10"}, {(const void*)w16495, "moon.js:51 line10"},
{(const void*)w16598, "moon.js:138 ground"},
{(const void*)w16713, "moon.js:221 function"},
{(const void*)w16839, "loose.js:45 bit"},
{(const void*)w16975, "scene.js:167 closing"},
{(const void*)w16991, "scene.js:190 function"},
{(const void*)w17010, "scene.js:204 function"},
{(const void*)w17064, "scene.js:237 function"},
{(const void*)w17069, "scene.js:242 function"},
{(const void*)w17155, "scene.js:343 tops2"},
{(const void*)w17258, "sky.js:17 one11"},
{(const void*)w17271, "sky.js:56 drive"},
{(const void*)w17322, "skin.js:8 round12"},
{(const void*)w17323, "solid.js:4 sheet5"},
{(const void*)w17393, "out.js:71 function"},
{(const void*)w17449, "mirror.js:32 function"},
{(const void*)w17480, "herd.js:24 function"},
{(const void*)f17616, "others.js:64 P15"}, {(const void*)w17616, "others.js:64 P15"},
{(const void*)w17631, "fall.js:35 ball"},
{(const void*)w17659, "hall.js:10 function"},
{(const void*)f17677, "view.js:20 P15"},
{(const void*)w17704, "view.js:68 function"},
{(const void*)w17711, "view.js:77 function"},
{(const void*)w17767, "view.js:169 function"},
{(const void*)w17780, "cab.js:6 sheet6"},
{(const void*)w17892, "scene.js:15 ease10"},
{(const void*)w17914, "scene.js:134 kneel"},
{(const void*)w17998, "scene.js:404 function"},
{(const void*)w18082, "crash.js:40 pace"},
{(const void*)w18146, "ride.js:59 pour"},
{(const void*)w18262, "garage.js:32 beside8"},
{(const void*)w18275, "garage.js:46 function"},
{(const void*)w18281, "garage.js:57 function"},
{(const void*)w18336, "link.js:11 word4"},
{(const void*)w18345, "link.js:21 drop"},
{(const void*)w18376, "wheel.js:36 tick"},
{(const void*)w18413, "rivals.js:89 roll"},
{(const void*)w18464, "evening.js:23 who"},
{(const void*)f18480, "evening.js:57 btn"},
{(const void*)w18485, "evening.js:73 page"},
{(const void*)w18512, "crowd.js:58 here"},
{(const void*)w18535, "crowd.js:157 pulledUp"},
{(const void*)w18550, "crowd.js:225 seated"},
{(const void*)w18566, "crowd.js:241 function"},
{(const void*)w18682, "surroundlife.js:83 function"},
{(const void*)w18712, "surroundlife.js:114 function"},
{(const void*)w18745, "surroundlife.js:149 function"},
{(const void*)w18759, "surroundlife.js:164 function"},
{(const void*)w18817, "surroundlife.js:210 function"},
{(const void*)w18823, "surroundlife.js:210 function"},
{(const void*)w18924, "surround.js:126 function"},
{(const void*)w18980, "surround.js:173 i_"},
{(const void*)w19057, "surround.js:293 function"},
{(const void*)w19170, "station.js:227 function"},
{(const void*)w19235, "announcer.js:64 function"},
{(const void*)w19248, "announcer.js:70 function"},
{(const void*)w19295, "announcer.js:113 function"},
{(const void*)f19353, "stage.js:119 line10"},
{(const void*)w19421, "venue.js:71 function"},
{(const void*)w19444, "venue.js:108 function"},
{(const void*)w19526, "board.js:40 function"},
{(const void*)w19584, "roadaid.js:47 step"},
{(const void*)w19701, "tour.js:58 function"},
{(const void*)w19707, "tour.js:72 anew"},
{(const void*)w19785, "tour.js:256 function"},
{(const void*)w19786, "tour.js:256 function"},
{(const void*)w19840, "jpg.js:35 square"},
{(const void*)w19843, "jpg.js:50 step"},
{(const void*)w19913, "pad.js:31 constructor"},
{(const void*)w20068, "story.js:69 log"},
{(const void*)w20079, "story.js:92 ask"},
{(const void*)w20207, "story.js:313 lines"},
{(const void*)w20267, "story.js:418 title"},
{(const void*)w20302, "story.js:484 function"},
{(const void*)w20310, "story.js:502 out7"},
{(const void*)w20422, "career.js:242 expected"},
{(const void*)w20473, "career.js:322 function"},
{(const void*)w20579, "career.js:503 function"},
{(const void*)w20580, "career.js:503 function"},
{(const void*)w20669, "career.js:601 function"},
{(const void*)w20686, "career.js:627 trial"},
{(const void*)w20689, "career.js:631 stage"},
{(const void*)w20706, "career.js:644 finalPrice"},
{(const void*)w20716, "career.js:653 weekly"},
{(const void*)f21083, "shopcar.js:28 sheet10"},
{(const void*)w21244, "shopollie.js:103 function"},
{(const void*)w21283, "shopollie.js:148 slung"},
{(const void*)w21319, "shopollie.js:183 at"},
{(const void*)w21420, "shopdrive.js:67 function"},
{(const void*)w21422, "shopdrive.js:70 lift5"},
{(const void*)w21453, "shophome.js:33 function"},
{(const void*)w21467, "shophome.js:77 function"},
{(const void*)w21491, "shophome.js:94 function"},
{(const void*)w21617, "shopshed.js:80 state"},
{(const void*)w21838, "shoplife.js:49 function"},
{(const void*)w21944, "shop.js:22 function"},
{(const void*)w21978, "shop.js:57 function"},
{(const void*)w21994, "shop.js:71 state"},
{(const void*)w22098, "shopdeal.js:34 tread"},
{(const void*)w22113, "shopdeal.js:50 back"},
{(const void*)w22117, "shopdeal.js:54 function"},
{(const void*)w22141, "shopdeal.js:106 buy"},
{(const void*)w22146, "shopbig.js:4 S42"},
{(const void*)w22195, "shopfilm.js:43 function"},
{(const void*)w22211, "firstplaces.js:12 hen"},
{(const void*)w22350, "firstevening.js:94 prepare"},
{(const void*)w22416, "firstevening.js:186 function"},
{(const void*)w22430, "tin.js:16 function"},
{(const void*)w22464, "tin.js:86 function"},
{(const void*)w22469, "tin.js:95 slips"},
{(const void*)w22502, "lastweek.js:48 cross"},
{(const void*)w22517, "lastweek.js:68 function"},
{(const void*)w22526, "lastweek.js:80 draw"},
{(const void*)w22588, "weekcard.js:94 back"},
{(const void*)w22658, "weekcard.js:138 function"},
{(const void*)w22752, "weekcard.js:201 count"},
{(const void*)w22765, "storynear.js:23 sleeve"},
{(const void*)w22796, "storyart.js:39 hole4"},
{(const void*)w22948, "storyart.js:135 back"},
{(const void*)w22950, "storyart.js:136 function"},
{(const void*)w22998, "storyart.js:167 function"},
{(const void*)w23000, "storyart.js:168 function"},
{(const void*)w23038, "storyart.js:188 glass"},
{(const void*)w23043, "storyart.js:189 function"},
{(const void*)w23145, "storyart.js:222 function"},
{(const void*)w23160, "storyart.js:229 function"},
{(const void*)w23253, "roadpages.js:35 told"},
{(const void*)w23261, "roadpages.js:42 function"},
{(const void*)w23320, "roadcards.js:59 function"},
{(const void*)w23439, "careerview.js:95 function"},
{(const void*)w23615, "careerview.js:281 function"},
{(const void*)w24047, "main.js:526 function"},
{(const void*)w24095, "main.js:557 talk"},
{(const void*)w24158, "main.js:625 function"},
{(const void*)w24278, "main.js:837 news"},
{(const void*)g24291, "dyno.worker.js:4 onmessage"}, {(const void*)w24291, "dyno.worker.js:4 onmessage"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
