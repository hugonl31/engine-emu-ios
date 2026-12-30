#include "game.hpp"
// function 10110
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_7700 = num(c.fn->held_()[0]); Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7608 = c.fn->held_()[2];  Value p_7708 = c[0]; 
return (truthy(({ Value t956 = element(p_7708, 0.0); f89(t956, element(p_7708, 1.0), y02_7612, leafy_7608); })) ? p_7708 : listed({({ const Value t954[] = {element(p_7708, 0.0), Value(mid5_7700), Value(0.12)}; call(G.mix3_223, undefined, t954, uint32_t(3)); }), Value(({ Value t955 = y02_7612->v; Jmax(num(t955), num(element(p_7708, 1.0))); }))}));
}
// col 10417
Value f129(Value q2_7942, Value mat5_7931) { 
return (equal(Value(kindOf(q2_7942)), TX(100)) ? q2_7942 : ({ const Value t1186[] = {q2_7942}; call(mat5_7931, undefined, t1186, uint32_t(1)); }));
}
Value w129(const Call& c) { (void)c; const Value mat5_7931 = c.fn->held_()[0]; return Value(f129(c[0], mat5_7931)); }
// beam 10461
Value w135(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]);  Value a2_7961 = c[0]; Value b_7962 = c[1]; Value d_7963 = c[2]; Value e_7964 = c[3]; Value w_7965 = c[4]; Value q2_7966 = c[5]; 
double l_7967 = ({ const double t1219 = ({ double t1218 = (num(d_7963) - num(a2_7961)); Jhypot(t1218, (num(e_7964) - num(b_7962))); }); truthy(t1219) ? t1219 : 1.0; }); double u_7968 = ((((num(e_7964) - num(b_7962)) / l_7967) * num(w_7965)) / 2.0); double v_7969 = ((((num(d_7963) - num(a2_7961)) / l_7967) * num(w_7965)) / 2.0);
(void)({ const Value t1220 = P14_7939->v; ({ const Value t1221[] = {listed({listed({Value((num(a2_7961) - u_7968)), add(b_7962, Value(v_7969))}), listed({Value((num(d_7963) - u_7968)), add(e_7964, Value(v_7969))}), listed({add(d_7963, Value(u_7968)), Value((num(e_7964) - v_7969))}), listed({add(a2_7961, Value(u_7968)), Value((num(b_7962) - v_7969))})}), q2_7966, Value(((m3_7926 * num(w_7965)) > 2.2))}; invoke(t1220, NM(245), SITE(812), t1221, uint32_t(3)); }); });
return undefined;
}
// strip5 14986
Value f254(double z1_9056, double h1_9057, double z2_9058, double h22_9059, Value col_9060, Value line8_9061, Value c2_9037, double n3_9049, Value XS_9048, Value PX_9042, Value PY_9043, Value css12_9038, Value K_9034, Value world_9041) { if (missing(line8_9061)) line8_9061 = Value(true); 
(void)({ const Value t3530 = c2_9037; invoke(t3530, NM(159), SITE(2281), nullptr, uint32_t(0)); });
{ double i_9062 = 0.0;
for (; (i_9062 <= n3_9049); (i_9062 = (i_9062 + 1.0))) {
{
Value X_9063 = element(XS_9048, i_9062);
(void)({ const Value t3532 = c2_9037; ({ const Value t3533[] = {({ const Value t3534[] = {X_9063, Value(z1_9056)}; call(PX_9042, undefined, t3534, uint32_t(2)); }), ({ const Value t3535[] = {add(f253(X_9063, world_9041), Value(h1_9057)), Value(z1_9056)}; call(PY_9043, undefined, t3535, uint32_t(2)); })}; invoke(t3532, NM(165), SITE(2282), t3533, uint32_t(2)); }); });
}
} }
{ double i_9064 = n3_9049;
for (; (i_9064 >= 0.0); (i_9064 = (i_9064 - 1.0))) {
{
Value X_9065 = element(XS_9048, i_9064);
(void)({ const Value t3537 = c2_9037; ({ const Value t3538[] = {({ const Value t3539[] = {X_9065, Value(z2_9058)}; call(PX_9042, undefined, t3539, uint32_t(2)); }), ({ const Value t3540[] = {add(f253(X_9065, world_9041), Value(h22_9059)), Value(z2_9058)}; call(PY_9043, undefined, t3540, uint32_t(2)); })}; invoke(t3537, NM(165), SITE(2283), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9037; invoke(t3541, NM(164), SITE(2284), nullptr, uint32_t(0)); });
(void)({ const Value t3543 = ({ const Value t3542[] = {col_9060}; call(css12_9038, undefined, t3542, uint32_t(1)); }); set(c2_9037, NM(25), t3543, SITE(2285)); t3543; });
(void)({ const Value t3544 = c2_9037; invoke(t3544, NM(161), SITE(2286), nullptr, uint32_t(0)); });
if (truthy(line8_9061)) {
{
(void)({ const Value t3545 = get(K_9034, NM(239), SITE(2287)); set(c2_9037, NM(158), t3545, SITE(2288)); t3545; });
(void)({ const double t3546 = 0.9; set(c2_9037, NM(162), Value(t3546), SITE(2289)); t3546; });
(void)({ const Value t3547 = c2_9037; invoke(t3547, NM(163), SITE(2290), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rise 15006
double f255(double X_9077, double A3_9068, Value g_9035, Value B12_9069, Value sd_9070) { Globals& G = *now_; 
return ({ double t3554 = ({ Value t3550 = ({ const Value t3548[] = {Value(X_9077), Value(A3_9068), add(get(g_9035, NM(77), SITE(2291)), Value(10.0))}; call(G.ease_225, undefined, t3548, uint32_t(3)); }); (num(t3550) * (1.0 - num(({ const Value t3549[] = {Value(X_9077), Value((num(get(g_9035, NM(75), SITE(2292))) - 10.0)), B12_9069}; call(G.ease_225, undefined, t3549, uint32_t(3)); })))); }); (t3554 * ({ double t3553 = (12.0 + (3.4 * num(({ const Value t3551[] = {sd_9070, Value(850.0), Value((X_9077 / 60.0))}; call(G.noise_227, undefined, t3551, uint32_t(3)); })))); (t3553 + (1.1 * num(({ const Value t3552[] = {sd_9070, Value(851.0), Value((X_9077 / 13.0))}; call(G.noise_227, undefined, t3552, uint32_t(3)); })))); })); });
}
// long5 16898
Value f278(double a2_9233, double w2_9234, double H6_9235, double R3_9236, Value wall4_9237, Value roof4_9238, double hip_9239, Value walls2_9218, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207, Value c2_9204, Value X_9214, Value Yb_9215, Value x_9200, Value m3_9202, Value y_9201) { if (missing(hip_9239)) hip_9239 = 0.0; 
(void)({ const Value t3877 = walls2_9218; ({ const Value t3878[] = {listed({Value(a2_9233), Value(w2_9234), Value(H6_9235), Value(0.0)})}; invoke(t3877, NM(2), SITE(2450), t3878, uint32_t(1)); }); });
(void)({ Value t3879 = listed({listed({Value(a2_9233), Value(0.0)}), listed({Value(a2_9233), Value(H6_9235)}), listed({Value((a2_9233 + w2_9234)), Value(H6_9235)}), listed({Value((a2_9233 + w2_9234)), Value(0.0)})}); f277(t3879, f273(wall4_9237, css12_9205, mixc16_9206, K_9199, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
(void)({ Value t3880 = listed({listed({Value((a2_9233 - 0.5)), Value((H6_9235 - 0.2))}), listed({Value((a2_9233 + hip_9239)), Value((H6_9235 + R3_9236))}), listed({Value(((a2_9233 + w2_9234) - hip_9239)), Value((H6_9235 + R3_9236))}), listed({Value(((a2_9233 + w2_9234) + 0.5)), Value((H6_9235 - 0.2))})}); f277(t3880, f274(roof4_9238, K_9199, dim12_9212, css12_9205, mixc16_9206, o_9203, L3_9207), c2_9204, X_9214, Yb_9215, x_9200, m3_9202, y_9201); });
return undefined;
}
// function 19347
Value w344(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const Value e_9734 = c.fn->held_()[1]; const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9736 = c[0]; 
return Value(std::fabs(num(element(f318(add(e_9734, u_9736), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// journey 19034
Value f368(Value j_9826, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return f363(journeys9_9436->v, j_9826, Value(function(w369, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), j_9826, Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), 6.0);
}
// moved2 19077
Value f397(Value j_9890, Value key7_9891, Value before2_9892, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { 
Value c2_9893 = f396(j_9890, key7_9891, seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430);
if (!truthy(c2_9893)) {
return null;
}
Value p_9894 = ({ const Value t5126 = before2_9892; ({ const Value t5127[] = {global(NM(501), SITE(3239))}; invoke(t5126, NM(52), SITE(3240), t5127, uint32_t(1)); }); }); Value ok2_9895 = Value(function(w398, "ok2", 1, {p_9894}, 2));
return (truthy(f398(c2_9893, p_9894)) ? c2_9893 : ({ const Value t5130 = ({ const Value t5128 = f393(j_9890, key7_9891, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5129[] = {ok2_9895}; invoke(t5128, NM(355), SITE(3241), t5129, uint32_t(1)); }); }); truthy(t5130) ? t5130 : null; }));
}
// lanes2 19538
Value f418(Value s2_9968, Value across2_9473, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { 
return get(f411(s2_9968, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), NM(505), SITE(3365));
}
Value w418(const Call& c) { (void)c; const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f418(c[0], across2_9473, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// pool4 20594
Value f491(double px3_10442, double py2_10443, double rx_10444, double ry_10445, Value col_10446, double A3_10447, Value c2_10432) { Globals& G = *now_; 
if ((A3_10447 < 0.01)) {
return undefined;
}
(void)({ const Value t6188 = c2_10432; invoke(t6188, NM(31), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10432; ({ const Value t6190[] = {Value(px3_10442), Value(py2_10443)}; invoke(t6189, NM(180), SITE(4114), t6190, uint32_t(2)); }); });
(void)({ const Value t6191 = c2_10432; ({ const Value t6192[] = {Value(1.0), Value((ry_10445 / rx_10444))}; invoke(t6191, NM(155), SITE(4115), t6192, uint32_t(2)); }); });
Value g_10448 = ({ const Value t6193 = c2_10432; ({ const Value t6194[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10444)}; invoke(t6193, NM(42), SITE(4116), t6194, uint32_t(6)); }); });
(void)({ const Value t6195 = g_10448; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {col_10446, Value(A3_10447)}; call(G.rgba_737, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(43), SITE(4117), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = g_10448; ({ const Value t6199[] = {Value(0.45), ({ const Value t6200[] = {col_10446, Value((A3_10447 * 0.42))}; call(G.rgba_737, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(43), SITE(4118), t6199, uint32_t(2)); }); });
(void)({ const Value t6201 = g_10448; ({ const Value t6202[] = {Value(1.0), ({ const Value t6203[] = {col_10446, Value(0.0)}; call(G.rgba_737, undefined, t6203, uint32_t(2)); })}; invoke(t6201, NM(43), SITE(4119), t6202, uint32_t(2)); }); });
(void)({ const Value t6204 = g_10448; set(c2_10432, NM(25), t6204, SITE(4120)); t6204; });
(void)({ const Value t6205 = c2_10432; ({ const Value t6206[] = {Value((-rx_10444)), Value((-rx_10444)), Value((rx_10444 * 2.0)), Value((rx_10444 * 2.0))}; invoke(t6205, NM(44), SITE(4121), t6206, uint32_t(4)); }); });
(void)({ const Value t6207 = c2_10432; invoke(t6207, NM(38), SITE(4122), nullptr, uint32_t(0)); });
return undefined;
}
// function 25245
Value w543(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value Lh_10858 = c.fn->held_()[2];   
return f554(kit5_10849, get(o_10819, NM(648), SITE(5051)), Lh_10858, true, undefined);
}
// nozzle 25751
Value w590(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7922 = listed({listed({Value((num(x_10991) - 0.04)), Value((num(y_10992) - 0.06))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.12)), Value((num(y_10992) - 0.02))})}); f556(t7922, 0.05, ({ const Value t7921[] = {TX(75)}; call(tint4_10983, undefined, t7921, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 26982
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11078 = c.fn->held_()[0]; const bool near13_11088 = truthy(c.fn->held_()[1]); const double px3_11082 = num(c.fn->held_()[2]); const bool blink2_11105 = truthy(c.fn->held_()[3]); Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11099 = c.fn->held_()[5]; const Value hcol_11098 = c.fn->held_()[6]; const Value pat_11096 = c.fn->held_()[7]; const Value face4_11146 = c.fn->held_()[8]; const bool fine_11087 = truthy(c.fn->held_()[9]); const Value al_11110 = c.fn->held_()[10]; const Value line8_11091 = c.fn->held_()[11]; const double lw_11090 = num(c.fn->held_()[12]); const double hs_11137 = num(c.fn->held_()[13]); const Value id_11084 = c.fn->held_()[14]; const Value o_11077 = c.fn->held_()[15]; const Value pale2_11100 = c.fn->held_()[16]; const Value other2_11097 = c.fn->held_()[17]; const Value base10_11095 = c.fn->held_()[18]; const Value chew_11106 = c.fn->held_()[19]; const bool young_11083 = truthy(c.fn->held_()[20]); const Value suit2_11092 = c.fn->held_()[21]; const Value T4_11085 = c.fn->held_()[22]; const Value itch_11104 = c.fn->held_()[23]; const Value eat_11111 = c.fn->held_()[24]; const Value name_11073 = c.fn->held_()[25]; const Value given3_11094 = c.fn->held_()[26]; const double m3_11081 = num(c.fn->held_()[27]); const bool close3_11089 = truthy(c.fn->held_()[28]); const double flick22_11108 = num(c.fn->held_()[29]); const double flick3_11107 = num(c.fn->held_()[30]); const Value ha_11140 = c.fn->held_()[31]; const bool step4_11086 = truthy(c.fn->held_()[32]); const double ph_11112 = num(c.fn->held_()[33]);   
Value iris_11385 = (truthy(get(q2_11078, NM(804), SITE(6053))) ? TX(505) : (truthy(({ const Value t9296 = ({ const Value t9294 = ({ const Value t9293 = get(q2_11078, NM(787), SITE(6048)); !truthy(t9293) ? t9293 : Value(!truthy(get(q2_11078, NM(803), SITE(6049)))); }); !truthy(t9294) ? t9294 : Value(!truthy(get(q2_11078, NM(788), SITE(6050)))); }); truthy(t9296) ? t9296 : ({ const Value t9295 = get(q2_11078, NM(139), SITE(6051)); !truthy(t9295) ? t9295 : Value(!truthy(get(q2_11078, NM(788), SITE(6052)))); }); })) ? TX(506) : TX(507))); Value eyeAt_11386 = Value(function(w690, "eyeAt", 3, {Value(near13_11088), Value(px3_11082), Value(blink2_11105), Value(reinterpret_cast<uint64_t>(c2_11072), 0), ink_11099, hcol_11098, iris_11385, q2_11078}, 2)); bool wmark_11387 = (((((equal(pat_11096, TX(451)) || equal(pat_11096, TX(508))) || equal(pat_11096, TX(458))) || equal(pat_11096, TX(509))) || equal(pat_11096, TX(510))) || equal(pat_11096, TX(444))); Value white2_11388 = (wmark_11387 ? (less(element(({ const Value t9297[] = {hcol_11098}; call(G.rgb3_880, undefined, t9297, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(511)) : Value(0.0));
if (truthy(face4_11146)) {
{
const Value t9298 = listOf(get(q2_11078, NM(644), SITE(6054))); Value a2_11392 = element(t9298, 0.0); Value b_11393 = element(t9298, 1.0); Value l_11394 = element(t9298, 2.0); Value dy_11395 = element(get(q2_11078, NM(805), SITE(6055)), 1.0);
(void)f661(true, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
(void)f661(false, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
Value E2_11396 = get(q2_11078, NM(797), SITE(6056));
for (Walk t9299(listed({Value((-1.0)), Value(1.0)})); t9299.next();) { Value sg_11399 = t9299.now();
{
bool flap_11400 = (equal(element(E2_11396, 5.0), TX(468)) || equal(element(E2_11396, 5.0), TX(469))); bool up6_11401 = (equal(element(E2_11396, 5.0), TX(470)) || equal(element(E2_11396, 5.0), TX(82)));
(void)f660(listed({Value(((num(sg_11399) * num(a2_11392)) * (up6_11401 ? 0.62 : 0.9))), Value((up6_11401 ? 0.13 : 0.075)), Value((num(element(E2_11396, 2.0)) * (up6_11401 ? 0.95 : 0.92))), element(E2_11396, 3.0), Value((up6_11401 ? 1.25 : (flap_11400 ? (-1.15) : (truthy(get(q2_11078, NM(780), SITE(6057))) ? 1.25 : (0.12 + (less(element(E2_11396, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11396, 5.0)}), false, sg_11399, undefined, hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137);
}
}
(void)({ const Value t9300 = c2_11072->v; invoke(t9300, NM(159), SITE(6058), nullptr, uint32_t(0)); });
(void)({ const Value t9301 = c2_11072->v; ({ const Value t9302[] = {Value(0.0), Value(0.15)}; invoke(t9301, NM(166), SITE(6059), t9302, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_11072->v; ({ const Value t9304[] = {Value((num(a2_11392) * 1.05)), Value(0.16), Value((num(a2_11392) * 1.25)), Value(0.04), Value((num(a2_11392) * 0.95)), Value((-0.06))}; invoke(t9303, NM(213), SITE(6060), t9304, uint32_t(6)); }); });
(void)({ const Value t9305 = c2_11072->v; ({ const Value t9306[] = {Value((num(a2_11392) * 0.75)), Value(((-num(l_11394)) * 0.4)), Value((num(b_11393) * 1.25)), Value(((-num(l_11394)) * 0.5)), Value((num(b_11393) * 1.15)), Value(((-num(l_11394)) * 0.68))}; invoke(t9305, NM(213), SITE(6061), t9306, uint32_t(6)); }); });
(void)({ const Value t9307 = c2_11072->v; ({ const Value t9308[] = {Value((num(b_11393) * 1.05)), Value(((-num(l_11394)) * 0.86)), Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.88)), Value(0.0), Value(((-num(l_11394)) * 0.88))}; invoke(t9307, NM(213), SITE(6062), t9308, uint32_t(6)); }); });
(void)({ const Value t9309 = c2_11072->v; ({ const Value t9310[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.88)), Value(((-num(b_11393)) * 1.05)), Value(((-num(l_11394)) * 0.86)), Value(((-num(b_11393)) * 1.15)), Value(((-num(l_11394)) * 0.68))}; invoke(t9309, NM(213), SITE(6063), t9310, uint32_t(6)); }); });
(void)({ const Value t9311 = c2_11072->v; ({ const Value t9312[] = {Value(((-num(b_11393)) * 1.25)), Value(((-num(l_11394)) * 0.5)), Value(((-num(a2_11392)) * 0.75)), Value(((-num(l_11394)) * 0.4)), Value(((-num(a2_11392)) * 0.95)), Value((-0.06))}; invoke(t9311, NM(213), SITE(6064), t9312, uint32_t(6)); }); });
(void)({ const Value t9313 = c2_11072->v; ({ const Value t9314[] = {Value(((-num(a2_11392)) * 1.25)), Value(0.04), Value(((-num(a2_11392)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9313, NM(213), SITE(6065), t9314, uint32_t(6)); }); });
(void)({ const Value t9315 = c2_11072->v; invoke(t9315, NM(164), SITE(6066), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ Value t9317 = c2_11072->v; ({ const double t9316 = (num(al_11110) * 0.72); set(t9317, NM(45), Value(t9316), SITE(6067)); t9316; }); });
(void)({ const Value t9318 = line8_11091; set(c2_11072->v, NM(158), t9318, SITE(6068)); t9318; });
(void)({ const double t9319 = ((lw_11090 * 2.0) / hs_11137); set(c2_11072->v, NM(162), Value(t9319), SITE(6069)); t9319; });
(void)({ const Value t9320 = c2_11072->v; invoke(t9320, NM(163), SITE(6070), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = al_11110; set(c2_11072->v, NM(45), t9321, SITE(6071)); t9321; });
}
}
(void)({ const Value t9322 = hcol_11098; set(c2_11072->v, NM(25), t9322, SITE(6072)); t9322; });
(void)({ const Value t9323 = c2_11072->v; invoke(t9323, NM(161), SITE(6073), nullptr, uint32_t(0)); });
(void)({ const Value t9324 = c2_11072->v; invoke(t9324, NM(31), SITE(6074), nullptr, uint32_t(0)); });
(void)({ const Value t9325 = c2_11072->v; invoke(t9325, NM(290), SITE(6075), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9328 = ({ const Value t9327 = get(q2_11078, NM(806), SITE(6076)); !truthy(t9327) ? t9327 : Value(less(({ const Value t9326[] = {id_11084, Value(45.0)}; call(G.hash_226, undefined, t9326, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9328) ? t9328 : white2_11388; }))) {
{
(void)({ const Value t9329 = c2_11072->v; invoke(t9329, NM(159), SITE(6077), nullptr, uint32_t(0)); });
(void)({ const Value t9330 = c2_11072->v; ({ const Value t9331[] = {Value((-0.02)), Value(0.16)}; invoke(t9330, NM(166), SITE(6078), t9331, uint32_t(2)); }); });
(void)({ const Value t9332 = c2_11072->v; ({ const Value t9333[] = {Value(0.02), Value(0.16)}; invoke(t9332, NM(165), SITE(6079), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11072->v; ({ const Value t9335[] = {Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.8))}; invoke(t9334, NM(165), SITE(6080), t9335, uint32_t(2)); }); });
(void)({ const Value t9336 = c2_11072->v; ({ const Value t9337[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.8))}; invoke(t9336, NM(165), SITE(6081), t9337, uint32_t(2)); }); });
(void)({ const Value t9338 = c2_11072->v; invoke(t9338, NM(164), SITE(6082), nullptr, uint32_t(0)); });
(void)({ Value t9343 = c2_11072->v; ({ const Value t9342 = (truthy(({ const Value t9341 = white2_11388; !truthy(t9341) ? t9341 : get(o_11077, NM(291), SITE(6084)); })) ? ({ const Value t9339 = o_11077; ({ const Value t9340[] = {white2_11388}; invoke(t9339, NM(291), SITE(6083), t9340, uint32_t(1)); }); }) : pale2_11100); set(t9343, NM(25), t9342, SITE(6085)); t9342; }); });
(void)({ const Value t9344 = c2_11072->v; invoke(t9344, NM(161), SITE(6086), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9345 = get(q2_11078, NM(788), SITE(6087)); truthy(t9345) ? t9345 : get(q2_11078, NM(32), SITE(6088)); }))) {
{
(void)({ const Value t9346 = c2_11072->v; invoke(t9346, NM(159), SITE(6089), nullptr, uint32_t(0)); });
(void)({ const Value t9347 = c2_11072->v; ({ const Value t9348[] = {Value(0.0), Value(((-num(l_11394)) * 0.74)), Value((num(b_11393) * 1.3)), Value((num(l_11394) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9347, NM(160), SITE(6090), t9348, uint32_t(7)); }); });
(void)({ Value t9352 = c2_11072->v; ({ const Value t9351 = (truthy(get(q2_11078, NM(32), SITE(6091))) ? pale2_11100 : (equal(pat_11096, TX(451)) ? ({ const Value t9349[] = {pale2_11100, TX(472), Value(0.5)}; call(G.blend3_882, undefined, t9349, uint32_t(3)); }) : ({ const Value t9350[] = {hcol_11098, TX(486), Value(0.55)}; call(G.blend3_882, undefined, t9350, uint32_t(3)); }))); set(t9352, NM(25), t9351, SITE(6092)); t9351; }); });
(void)({ const Value t9353 = c2_11072->v; invoke(t9353, NM(161), SITE(6093), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9354 = equal(pat_11096, TX(512)); t9354 ? Value(t9354) : get(q2_11078, NM(662), SITE(6094)); }))) {
{
(void)({ Value t9357 = c2_11072->v; ({ const Value t9356 = ({ const Value t9355[] = {hcol_11098, TX(445), Value(0.72)}; call(G.blend3_882, undefined, t9355, uint32_t(3)); }); set(t9357, NM(25), t9356, SITE(6095)); t9356; }); });
for (Walk t9358(listed({Value((-1.0)), Value(1.0)})); t9358.next();) { Value sg_11402 = t9358.now();
{
(void)({ const Value t9359 = c2_11072->v; invoke(t9359, NM(159), SITE(6096), nullptr, uint32_t(0)); });
(void)({ const Value t9360 = c2_11072->v; ({ const Value t9361[] = {Value(((num(sg_11402) * num(a2_11392)) * 0.5)), Value(0.1)}; invoke(t9360, NM(166), SITE(6097), t9361, uint32_t(2)); }); });
(void)({ const Value t9362 = c2_11072->v; ({ const Value t9363[] = {Value(((num(sg_11402) * num(a2_11392)) * 0.95)), Value(0.02)}; invoke(t9362, NM(165), SITE(6098), t9363, uint32_t(2)); }); });
(void)({ const Value t9364 = c2_11072->v; ({ const Value t9365[] = {Value(((num(sg_11402) * num(b_11393)) * 0.95)), Value(((-num(l_11394)) * 0.6))}; invoke(t9364, NM(165), SITE(6099), t9365, uint32_t(2)); }); });
(void)({ const Value t9366 = c2_11072->v; ({ const Value t9367[] = {Value(((num(sg_11402) * num(b_11393)) * 0.4)), Value(((-num(l_11394)) * 0.55))}; invoke(t9366, NM(165), SITE(6100), t9367, uint32_t(2)); }); });
(void)({ const Value t9368 = c2_11072->v; invoke(t9368, NM(164), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11072->v; invoke(t9369, NM(161), SITE(6102), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9371 = ((((equal(pat_11096, TX(459)) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(513))) || equal(pat_11096, TX(461))) || equal(pat_11096, TX(514))); t9371 ? Value(t9371) : ({ const bool t9370 = equal(pat_11096, TX(495)); !t9370 ? Value(t9370) : get(q2_11078, NM(766), SITE(6103)); }); }))) {
{
(void)({ const Value t9372 = c2_11072->v; invoke(t9372, NM(159), SITE(6104), nullptr, uint32_t(0)); });
(void)({ const Value t9373 = c2_11072->v; ({ const Value t9374[] = {Value(0.0), Value(((-num(l_11394)) * 0.7)), Value((num(a2_11392) * 0.8)), Value((num(l_11394) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9373, NM(160), SITE(6105), t9374, uint32_t(7)); }); });
(void)({ const Value t9375 = other2_11097; set(c2_11072->v, NM(25), t9375, SITE(6106)); t9375; });
(void)({ const Value t9376 = c2_11072->v; invoke(t9376, NM(161), SITE(6107), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9378 = (equal(pat_11096, TX(461)) || equal(pat_11096, TX(515))); t9378 ? Value(t9378) : ({ const Value t9377 = get(q2_11078, NM(807), SITE(6108)); !truthy(t9377) ? t9377 : Value(equal(pat_11096, TX(2))); }); }))) {
{
(void)({ const Value t9379 = c2_11072->v; invoke(t9379, NM(159), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9380 = c2_11072->v; ({ const Value t9381[] = {Value(0.0), Value(-0.0), Value((num(a2_11392) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9380, NM(160), SITE(6110), t9381, uint32_t(7)); }); });
(void)({ Value t9384 = c2_11072->v; ({ const Value t9383 = ({ const Value t9382[] = {base10_11095, TX(445), Value(0.75)}; call(G.blend3_882, undefined, t9382, uint32_t(3)); }); set(t9384, NM(25), t9383, SITE(6111)); t9383; }); });
(void)({ const Value t9385 = c2_11072->v; invoke(t9385, NM(161), SITE(6112), nullptr, uint32_t(0)); });
if (equal(pat_11096, TX(515))) {
{
(void)({ const Value t9386 = c2_11072->v; invoke(t9386, NM(159), SITE(6113), nullptr, uint32_t(0)); });
(void)({ const Value t9387 = c2_11072->v; ({ const Value t9388[] = {Value(0.0), Value(((-num(l_11394)) * 0.55)), Value((num(b_11393) * 1.3)), Value((num(l_11394) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9387, NM(160), SITE(6114), t9388, uint32_t(7)); }); });
(void)({ const Value t9389 = c2_11072->v; invoke(t9389, NM(161), SITE(6115), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9390 = c2_11072->v; invoke(t9390, NM(38), SITE(6116), nullptr, uint32_t(0)); });
double ex_11397 = (num(a2_11392) * (truthy(get(q2_11078, NM(766), SITE(6117))) ? 0.5 : 0.82)); double ey_11398 = (truthy(get(q2_11078, NM(766), SITE(6118))) ? 0.02 : 0.025);
(void)({ const Value t9391[] = {Value((-ex_11397)), Value(ey_11398), Value((num(element(get(q2_11078, NM(805), SITE(6119)), 2.0)) * 1.05))}; call(eyeAt_11386, undefined, t9391, uint32_t(3)); });
(void)({ const Value t9392[] = {Value(ex_11397), Value(ey_11398), Value((num(element(get(q2_11078, NM(805), SITE(6120)), 2.0)) * 1.05))}; call(eyeAt_11386, undefined, t9392, uint32_t(3)); });
if (near13_11088) {
{
double ny_11403 = ({ double t9393 = (-num(l_11394)); (t9393 * (truthy(get(q2_11078, NM(766), SITE(6121))) ? 0.52 : 0.7)); });
(void)({ Value t9395 = c2_11072->v; ({ const Value t9394 = (truthy(get(q2_11078, NM(808), SITE(6122))) ? TX(516) : TX(486)); set(t9395, NM(25), t9394, SITE(6123)); t9394; }); });
if (truthy(({ const Value t9397 = ({ const Value t9396 = get(q2_11078, NM(803), SITE(6124)); truthy(t9396) ? t9396 : get(q2_11078, NM(808), SITE(6125)); }); truthy(t9397) ? t9397 : get(q2_11078, NM(766), SITE(6126)); }))) {
{
(void)({ const Value t9398 = c2_11072->v; invoke(t9398, NM(159), SITE(6127), nullptr, uint32_t(0)); });
(void)({ const Value t9399 = c2_11072->v; ({ const Value t9400[] = {Value(0.0), Value(ny_11403), Value((num(b_11393) * 0.42)), Value((num(b_11393) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9399, NM(160), SITE(6128), t9400, uint32_t(7)); }); });
(void)({ const Value t9401 = c2_11072->v; invoke(t9401, NM(161), SITE(6129), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11078, NM(231), SITE(6130)))) {
{
(void)({ const Value t9402 = c2_11072->v; invoke(t9402, NM(159), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9403 = c2_11072->v; ({ const Value t9404[] = {Value(0.0), Value(ny_11403), Value((num(b_11393) * 0.8)), Value((num(b_11393) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9403, NM(160), SITE(6132), t9404, uint32_t(7)); }); });
(void)({ Value t9407 = c2_11072->v; ({ const Value t9406 = ({ const Value t9405[] = {base10_11095, TX(517), Value(0.5)}; call(G.blend3_882, undefined, t9405, uint32_t(3)); }); set(t9407, NM(25), t9406, SITE(6133)); t9406; }); });
(void)({ const Value t9408 = c2_11072->v; invoke(t9408, NM(161), SITE(6134), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = TX(518); set(c2_11072->v, NM(25), t9409, SITE(6135)); t9409; });
}
}
for (Walk t9410(listed({Value((-1.0)), Value(1.0)})); t9410.next();) { Value sg_11405 = t9410.now();
{
(void)({ const Value t9411 = c2_11072->v; invoke(t9411, NM(159), SITE(6136), nullptr, uint32_t(0)); });
(void)({ const Value t9412 = c2_11072->v; ({ const Value t9413[] = {Value(((num(sg_11405) * num(b_11393)) * 0.42)), Value(ny_11403), Value((num(b_11393) * 0.17)), Value((num(b_11393) * 0.22)), Value((num(sg_11405) * 0.5)), Value(0.0), Value(G.TAU16_867)}; invoke(t9412, NM(160), SITE(6137), t9413, uint32_t(7)); }); });
(void)({ const Value t9414 = c2_11072->v; invoke(t9414, NM(161), SITE(6138), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9415 = c2_11072->v; invoke(t9415, NM(159), SITE(6139), nullptr, uint32_t(0)); });
(void)({ const Value t9416 = c2_11072->v; ({ const Value t9417[] = {Value(0.0), Value((ny_11403 - (num(b_11393) * 0.3)))}; invoke(t9416, NM(166), SITE(6140), t9417, uint32_t(2)); }); });
(void)({ const Value t9418 = c2_11072->v; ({ const Value t9419[] = {Value(0.0), Value((ny_11403 - (num(b_11393) * 0.55)))}; invoke(t9418, NM(165), SITE(6141), t9419, uint32_t(2)); }); });
double w_11404 = (num(chew_11106) * 0.01);
(void)({ const Value t9420 = c2_11072->v; ({ const Value t9421[] = {Value((((-num(b_11393)) * 0.5) + w_11404)), Value((ny_11403 - (num(b_11393) * 0.8)))}; invoke(t9420, NM(166), SITE(6142), t9421, uint32_t(2)); }); });
(void)({ const Value t9422 = c2_11072->v; ({ const Value t9423[] = {Value(w_11404), Value((ny_11403 - (num(b_11393) * 0.52))), Value(((num(b_11393) * 0.5) + w_11404)), Value((ny_11403 - (num(b_11393) * 0.8)))}; invoke(t9422, NM(212), SITE(6143), t9423, uint32_t(4)); }); });
(void)({ const Value t9424 = TX(519); set(c2_11072->v, NM(158), t9424, SITE(6144)); t9424; });
(void)({ const double t9425 = 0.01; set(c2_11072->v, NM(162), Value(t9425), SITE(6145)); t9425; });
(void)({ const Value t9426 = c2_11072->v; invoke(t9426, NM(163), SITE(6146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9427 = get(q2_11078, NM(139), SITE(6147)); !truthy(t9427) ? t9427 : Value(!young_11083); }))) {
{
(void)({ const Value t9428 = c2_11072->v; invoke(t9428, NM(159), SITE(6148), nullptr, uint32_t(0)); });
(void)({ const Value t9429 = c2_11072->v; ({ const Value t9430[] = {Value(((-num(b_11393)) * 0.5)), Value(((-num(l_11394)) * 0.84))}; invoke(t9429, NM(166), SITE(6149), t9430, uint32_t(2)); }); });
(void)({ const Value t9431 = c2_11072->v; ({ const Value t9432[] = {Value(((-num(b_11393)) * 0.3)), Value(({ double t9433 = ((-num(l_11394)) * 0.84); (t9433 - (num(get(q2_11078, NM(139), SITE(6150))) * 0.8)); })), Value((num(b_11393) * 0.15)), Value(({ double t9434 = ((-num(l_11394)) * 0.84); (t9434 - num(get(q2_11078, NM(139), SITE(6151)))); }))}; invoke(t9431, NM(212), SITE(6152), t9432, uint32_t(4)); }); });
(void)({ const Value t9435 = c2_11072->v; ({ const Value t9436[] = {Value((num(b_11393) * 0.6)), Value(((-num(l_11394)) * 0.9)), Value((num(b_11393) * 0.5)), Value(((-num(l_11394)) * 0.84))}; invoke(t9435, NM(212), SITE(6153), t9436, uint32_t(4)); }); });
(void)({ const Value t9437 = c2_11072->v; invoke(t9437, NM(164), SITE(6154), nullptr, uint32_t(0)); });
(void)({ Value t9439 = c2_11072->v; ({ const Value t9438 = (truthy(get(q2_11078, NM(788), SITE(6155))) ? ink_11099 : pale2_11100); set(t9439, NM(25), t9438, SITE(6156)); t9438; }); });
(void)({ const Value t9440 = c2_11072->v; invoke(t9440, NM(161), SITE(6157), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
{
(void)({ const Value t9441 = c2_11072->v; invoke(t9441, NM(159), SITE(6158), nullptr, uint32_t(0)); });
(void)({ const Value t9442 = c2_11072->v; ({ const Value t9443[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_867)}; invoke(t9442, NM(175), SITE(6159), t9443, uint32_t(5)); }); });
(void)({ const Value t9444 = TX(520); set(c2_11072->v, NM(25), t9444, SITE(6160)); t9444; });
(void)({ const Value t9445 = c2_11072->v; invoke(t9445, NM(161), SITE(6161), nullptr, uint32_t(0)); });
(void)({ const Value t9446 = TX(323); set(c2_11072->v, NM(158), t9446, SITE(6162)); t9446; });
(void)({ const double t9447 = 0.012; set(c2_11072->v, NM(162), Value(t9447), SITE(6163)); t9447; });
(void)({ const Value t9448 = c2_11072->v; invoke(t9448, NM(163), SITE(6164), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9450 = ({ const Value t9449 = get(q2_11078, NM(139), SITE(6165)); !truthy(t9449) ? t9449 : Value(!young_11083); }); !truthy(t9450) ? t9450 : Value(!truthy(get(q2_11078, NM(758), SITE(6166)))); }))) {
{
double s1_11406 = (0.02 * num(({ const Value t9451[] = {add(Value((num(T4_11085) * 1.9)), id_11084)}; call(G.sin3_868, undefined, t9451, uint32_t(1)); })));
(void)({ const Value t9452 = c2_11072->v; invoke(t9452, NM(159), SITE(6167), nullptr, uint32_t(0)); });
(void)({ const Value t9453 = c2_11072->v; ({ const Value t9454[] = {Value(0.13), Value((-0.09))}; invoke(t9453, NM(166), SITE(6168), t9454, uint32_t(2)); }); });
(void)({ const Value t9455 = c2_11072->v; ({ const Value t9456[] = {Value((0.13 + s1_11406)), Value(((-0.09) - (num(get(q2_11078, NM(139), SITE(6169))) * 0.7))), Value((0.19 + (s1_11406 * 2.0))), Value(((-0.1) - num(get(q2_11078, NM(139), SITE(6170)))))}; invoke(t9455, NM(212), SITE(6171), t9456, uint32_t(4)); }); });
(void)({ const Value t9457 = c2_11072->v; ({ const Value t9458[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9457, NM(212), SITE(6172), t9458, uint32_t(4)); }); });
(void)({ const Value t9459 = c2_11072->v; invoke(t9459, NM(164), SITE(6173), nullptr, uint32_t(0)); });
(void)({ Value t9461 = c2_11072->v; ({ const Value t9460 = (truthy(get(q2_11078, NM(788), SITE(6174))) ? ink_11099 : pale2_11100); set(t9461, NM(25), t9460, SITE(6175)); t9460; }); });
(void)({ const Value t9462 = c2_11072->v; invoke(t9462, NM(161), SITE(6176), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ Value t9464 = c2_11072->v; ({ const double t9463 = (num(al_11110) * 0.5); set(t9464, NM(45), Value(t9463), SITE(6177)); t9463; }); });
(void)({ const Value t9465 = line8_11091; set(c2_11072->v, NM(158), t9465, SITE(6178)); t9465; });
(void)({ const double t9466 = lw_11090; set(c2_11072->v, NM(162), Value(t9466), SITE(6179)); t9466; });
(void)({ const Value t9467 = c2_11072->v; invoke(t9467, NM(163), SITE(6180), nullptr, uint32_t(0)); });
(void)({ const Value t9468 = al_11110; set(c2_11072->v, NM(45), t9468, SITE(6181)); t9468; });
}
}
}
}
if (truthy(({ const bool t9474 = near13_11088; !t9474 ? Value(t9474) : ({ const Value t9473 = chew_11106; truthy(t9473) ? t9473 : ({ const Value t9472 = ({ const Value t9470 = ({ const Value t9469 = get(q2_11078, NM(791), SITE(6182)); !truthy(t9469) ? t9469 : Value(!truthy(itch_11104)); }); !truthy(t9470) ? t9470 : Value(!truthy(eat_11111)); }); !truthy(t9472) ? t9472 : Value(less(({ const Value t9471[] = {T4_11085, id_11084, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_907, undefined, t9471, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11407 = (truthy(chew_11106) ? (0.012 + (0.012 * num(chew_11106))) : 0.035); const Value t9475 = listOf(get(q2_11078, NM(809), SITE(6183))); Value a2_11408 = element(t9475, 0.0); Value b_11409 = element(t9475, 1.0); Value d_11410 = element(t9475, 2.0); Value e_11411 = element(t9475, 3.0);
(void)({ const Value t9476 = c2_11072->v; invoke(t9476, NM(159), SITE(6184), nullptr, uint32_t(0)); });
(void)({ const Value t9477 = c2_11072->v; ({ const Value t9478[] = {d_11410, add(e_11411, Value(0.01))}; invoke(t9477, NM(166), SITE(6185), t9478, uint32_t(2)); }); });
(void)({ const Value t9479 = c2_11072->v; ({ const Value t9480[] = {Value((num(a2_11408) - 0.02)), Value(((num(b_11409) - 0.05) - j_11407)), Value((num(a2_11408) - 0.012)), Value((num(b_11409) - (j_11407 * 0.6)))}; invoke(t9479, NM(212), SITE(6186), t9480, uint32_t(4)); }); });
(void)({ const Value t9481 = c2_11072->v; ({ const Value t9482[] = {Value((num(a2_11408) - 0.02)), add(b_11409, Value(0.01))}; invoke(t9481, NM(165), SITE(6187), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_11072->v; invoke(t9483, NM(164), SITE(6188), nullptr, uint32_t(0)); });
(void)({ Value t9486 = c2_11072->v; ({ const Value t9485 = ({ const Value t9484[] = {hcol_11098, TX(471), Value(0.16)}; call(G.blend3_882, undefined, t9484, uint32_t(3)); }); set(t9486, NM(25), t9485, SITE(6189)); t9485; }); });
(void)({ const Value t9487 = c2_11072->v; invoke(t9487, NM(161), SITE(6190), nullptr, uint32_t(0)); });
if (!truthy(chew_11106)) {
{
(void)({ const Value t9488 = c2_11072->v; invoke(t9488, NM(159), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9489 = c2_11072->v; ({ const Value t9490[] = {Value((num(a2_11408) - 0.06)), Value(({ double t9492 = (num(b_11409) - 0.045); (t9492 - (0.008 * num(({ const Value t9491[] = {Value((num(T4_11085) * 16.0))}; call(G.sin3_868, undefined, t9491, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_867)}; invoke(t9489, NM(160), SITE(6192), t9490, uint32_t(7)); }); });
(void)({ const Value t9493 = TX(521); set(c2_11072->v, NM(25), t9493, SITE(6193)); t9493; });
(void)({ const Value t9494 = c2_11072->v; invoke(t9494, NM(161), SITE(6194), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9495[] = {c2_11072->v, glue({TX(522), name_11073, TX(488), hcol_11098, TX(488), base10_11095, TX(488), other2_11097, TX(488), pat_11096, TX(488), ({ const Value t9496 = white2_11388; truthy(t9496) ? t9496 : TX(2); }), TX(488), Value(fine_11087), Value(near13_11088), TX(488), Value((truthy(given3_11094) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f682(Value(function(w691, "", 0, {hcol_11098, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078, Value(fine_11087), white2_11388, o_11077, pat_11096, other2_11097, pale2_11100, base10_11095, Value(near13_11088), suit2_11092}, 2)), c2_11072)}; call(G.still4_888, undefined, t9495, uint32_t(4)); });
(void)({ Arr* t9497 = array(1); spread(t9497, get(q2_11078, NM(805), SITE(6195))); const Value t9497r = call(eyeAt_11386, undefined, t9497->a, uint32_t(t9497->n)); keep(t9497); t9497r; });
if (near13_11088) {
{
const Value t9498 = listOf(get(q2_11078, NM(532), SITE(6196))); Value nx_11424 = element(t9498, 0.0); Value ny_11425 = element(t9498, 1.0); double n3_11426 = 0.014;
(void)({ Value t9501 = c2_11072->v; ({ const Value t9500 = (truthy(get(q2_11078, NM(808), SITE(6198))) ? TX(516) : (truthy(get(q2_11078, NM(231), SITE(6197))) ? ({ const Value t9499[] = {base10_11095, TX(517), Value(0.5)}; call(G.blend3_882, undefined, t9499, uint32_t(3)); }) : TX(327))); set(t9501, NM(25), t9500, SITE(6199)); t9500; }); });
(void)({ const Value t9502 = c2_11072->v; invoke(t9502, NM(159), SITE(6200), nullptr, uint32_t(0)); });
if (truthy(get(q2_11078, NM(231), SITE(6201)))) {
{
(void)({ const Value t9503 = c2_11072->v; ({ const Value t9504[] = {add(nx_11424, Value(0.015)), Value((num(ny_11425) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_867)}; invoke(t9503, NM(160), SITE(6202), t9504, uint32_t(7)); }); });
(void)({ const Value t9505 = c2_11072->v; invoke(t9505, NM(161), SITE(6203), nullptr, uint32_t(0)); });
(void)({ const Value t9506 = c2_11072->v; invoke(t9506, NM(159), SITE(6204), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = TX(518); set(c2_11072->v, NM(25), t9507, SITE(6205)); t9507; });
(void)({ const Value t9508 = c2_11072->v; ({ const Value t9509[] = {add(nx_11424, Value(0.02)), add(ny_11425, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9508, NM(160), SITE(6206), t9509, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9511 = ({ const Value t9510 = get(q2_11078, NM(803), SITE(6207)); truthy(t9510) ? t9510 : get(q2_11078, NM(808), SITE(6208)); }); truthy(t9511) ? t9511 : get(q2_11078, NM(766), SITE(6209)); }))) {
(void)({ const Value t9512 = c2_11072->v; ({ const Value t9513[] = {Value((num(nx_11424) - 0.004)), ny_11425, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9512, NM(160), SITE(6210), t9513, uint32_t(7)); }); });
} else {
(void)({ const Value t9514 = c2_11072->v; ({ const Value t9515[] = {Value((num(nx_11424) - 0.012)), ny_11425, Value((n3_11426 * 1.3)), Value((n3_11426 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_867)}; invoke(t9514, NM(160), SITE(6211), t9515, uint32_t(7)); }); });
}
}
(void)({ const Value t9516 = c2_11072->v; invoke(t9516, NM(161), SITE(6212), nullptr, uint32_t(0)); });
const Value t9517 = listOf(get(q2_11078, NM(809), SITE(6213))); Value a2_11427 = element(t9517, 0.0); Value b_11428 = element(t9517, 1.0); Value d_11429 = element(t9517, 2.0); Value e_11430 = element(t9517, 3.0);
(void)({ const Value t9518 = c2_11072->v; invoke(t9518, NM(159), SITE(6214), nullptr, uint32_t(0)); });
(void)({ const Value t9519 = c2_11072->v; ({ const Value t9520[] = {a2_11427, b_11428}; invoke(t9519, NM(166), SITE(6215), t9520, uint32_t(2)); }); });
(void)({ const Value t9521 = c2_11072->v; ({ const Value t9522[] = {Value((num(add(a2_11427, d_11429)) / 2.0)), Value(({ double t9523 = (num(b_11428) - 0.012); (t9523 - (0.01 * num(chew_11106))); })), d_11429, e_11430}; invoke(t9521, NM(212), SITE(6216), t9522, uint32_t(4)); }); });
(void)({ const Value t9524 = TX(523); set(c2_11072->v, NM(158), t9524, SITE(6217)); t9524; });
(void)({ Value t9527 = c2_11072->v; ({ const Value t9526 = ({ const Value t9525[] = {Value(0.008), Value((0.6 / m3_11081))}; call(G.max3_871, undefined, t9525, uint32_t(2)); }); set(t9527, NM(162), t9526, SITE(6218)); t9526; }); });
(void)({ const Value t9528 = c2_11072->v; invoke(t9528, NM(163), SITE(6219), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9529 = get(q2_11078, NM(804), SITE(6220)); !truthy(t9529) ? t9529 : Value(close3_11089); }))) {
{
(void)({ const Value t9530 = c2_11072->v; invoke(t9530, NM(159), SITE(6221), nullptr, uint32_t(0)); });
for (Walk t9531(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9531.next();) { Value e2_11431 = t9531.now();
{
(void)({ const Value t9532 = c2_11072->v; ({ const Value t9533[] = {Value(0.2), Value((0.0 + (num(e2_11431) * 0.4)))}; invoke(t9532, NM(166), SITE(6222), t9533, uint32_t(2)); }); });
(void)({ const Value t9534 = c2_11072->v; ({ const Value t9535[] = {Value(0.34), e2_11431}; invoke(t9534, NM(165), SITE(6223), t9535, uint32_t(2)); }); });
}
}
(void)({ const Value t9536 = TX(524); set(c2_11072->v, NM(158), t9536, SITE(6224)); t9536; });
(void)({ const double t9537 = 0.005; set(c2_11072->v, NM(162), Value(t9537), SITE(6225)); t9537; });
(void)({ const Value t9538 = c2_11072->v; invoke(t9538, NM(163), SITE(6226), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9539 = get(q2_11078, NM(810), SITE(6227)); !truthy(t9539) ? t9539 : Value(near13_11088); }))) {
{
(void)({ const Value t9540 = c2_11072->v; invoke(t9540, NM(159), SITE(6228), nullptr, uint32_t(0)); });
(void)({ const Value t9541 = c2_11072->v; ({ const Value t9542[] = {Value(0.27), Value((-0.08))}; invoke(t9541, NM(166), SITE(6229), t9542, uint32_t(2)); }); });
(void)({ const Value t9543 = c2_11072->v; ({ const Value t9544[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9543, NM(212), SITE(6230), t9544, uint32_t(4)); }); });
(void)({ const Value t9545 = TX(525); set(c2_11072->v, NM(158), t9545, SITE(6231)); t9545; });
(void)({ const double t9546 = 0.02; set(c2_11072->v, NM(162), Value(t9546), SITE(6232)); t9546; });
(void)({ const Value t9547 = c2_11072->v; invoke(t9547, NM(163), SITE(6233), nullptr, uint32_t(0)); });
}
}
(void)f661(false, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
if (truthy(get(q2_11078, NM(797), SITE(6234)))) {
(void)({ Value t9548 = get(q2_11078, NM(797), SITE(6235)); f660(t9548, false, Value(1.0), ((equal(pat_11096, TX(510)) || (equal(pat_11096, TX(526)) && !equal(element(get(q2_11078, NM(797), SITE(6236)), 5.0), TX(470)))) ? other2_11097 : (equal(pat_11096, TX(451)) ? hcol_11098 : hcol_11098)), hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137); });
}
if (truthy(({ const Value t9550 = ({ const Value t9549 = get(q2_11078, NM(780), SITE(6237)); !truthy(t9549) ? t9549 : Value(fine_11087); }); !truthy(t9550) ? t9550 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t9551 = c2_11072->v; invoke(t9551, NM(159), SITE(6238), nullptr, uint32_t(0)); });
(void)({ const Value t9552 = c2_11072->v; ({ const Value t9553[] = {Value((-0.03)), Value(0.12)}; invoke(t9552, NM(166), SITE(6239), t9553, uint32_t(2)); }); });
(void)({ const Value t9554 = c2_11072->v; ({ const Value t9555[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9554, NM(212), SITE(6240), t9555, uint32_t(4)); }); });
(void)({ const Value t9556 = c2_11072->v; ({ const Value t9557[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9556, NM(212), SITE(6241), t9557, uint32_t(4)); }); });
(void)({ const Value t9558 = c2_11072->v; invoke(t9558, NM(164), SITE(6242), nullptr, uint32_t(0)); });
(void)({ Value t9561 = c2_11072->v; ({ const Value t9560 = (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t9559[] = {base10_11095, TX(464), Value((equal(pat_11096, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_882, undefined, t9559, uint32_t(3)); })); set(t9561, NM(25), t9560, SITE(6243)); t9560; }); });
(void)({ const Value t9562 = c2_11072->v; invoke(t9562, NM(161), SITE(6244), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
{
(void)({ const Value t9563 = c2_11072->v; invoke(t9563, NM(159), SITE(6245), nullptr, uint32_t(0)); });
(void)({ const Value t9564 = c2_11072->v; ({ const Value t9565[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_867)}; invoke(t9564, NM(175), SITE(6246), t9565, uint32_t(5)); }); });
(void)({ const Value t9566 = TX(520); set(c2_11072->v, NM(25), t9566, SITE(6247)); t9566; });
(void)({ const Value t9567 = c2_11072->v; invoke(t9567, NM(161), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9568 = TX(323); set(c2_11072->v, NM(158), t9568, SITE(6249)); t9568; });
(void)({ Value t9571 = c2_11072->v; ({ const Value t9570 = ({ const Value t9569[] = {Value(0.012), Value((0.8 / m3_11081))}; call(G.max3_871, undefined, t9569, uint32_t(2)); }); set(t9571, NM(162), t9570, SITE(6250)); t9570; }); });
(void)({ const Value t9572 = c2_11072->v; invoke(t9572, NM(163), SITE(6251), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9573 = c2_11072->v; invoke(t9573, NM(159), SITE(6252), nullptr, uint32_t(0)); });
(void)({ const Value t9574 = c2_11072->v; ({ const Value t9575[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9574, NM(175), SITE(6253), t9575, uint32_t(5)); }); });
(void)({ const Value t9576 = TX(324); set(c2_11072->v, NM(158), t9576, SITE(6254)); t9576; });
(void)({ const Value t9577 = c2_11072->v; invoke(t9577, NM(163), SITE(6255), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// s2 28343
Value f725(double off3_11784, double S37_11785, bool go4_11759, double f3_11775, double ph_11760) { Globals& G = *now_; 
if (!go4_11759) {
return listed({Value((truthy(f3_11775) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11786 = Jmod((ph_11760 + off3_11784), 1.0);
return ((p_11786 < 0.62) ? listed({Value((S37_11785 * (1.0 - ((2.0 * p_11786) / 0.62)))), Value(0.0)}) : listed({Value((S37_11785 * ((-1.0) + ((2.0 * (p_11786 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11166[] = {Value((((p_11786 - 0.62) / 0.38) * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11166, uint32_t(1)); }))))}));
}
// function 30193
Value w806(const Call& c) { (void)c;   const Value c2_12391 = c.fn->held_()[0]; const Value PX_12394 = c.fn->held_()[1]; const Value X_12403 = c.fn->held_()[2]; const Value z_12401 = c.fn->held_()[3]; const Value PY_12395 = c.fn->held_()[4]; const Value world_12392 = c.fn->held_()[5];  const Value t12775 = listOf(c[0]); Value a2_12407 = element(t12775, 0.0); Value b_12408 = element(t12775, 1.0); Value q2_12409 = c[1]; 
return ({ const Value t12776 = c2_12391; const Value t12777 = element(t12776, (truthy(q2_12409) ? TX(102) : TX(103))); ({ Arr* t12778 = array(1); spread(t12778, f805(a2_12407, b_12408, PX_12394, X_12403, z_12401, PY_12395, world_12392)); const Value t12778r = call(t12777, t12776, t12778->a, uint32_t(t12778->n)); keep(t12778); t12778r; }); });
}
// function 31597
static Sleeper g915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12905 = c[0]; 
Value l_12906 = ({ const Value t14258[] = {S37_12905, TX(943), ({ const Value t14259 = S37_12905; ({ const Value t14260[] = {Value(3.0), Value(4.0)}; invoke(t14259, NM(919), SITE(9057), t14260, uint32_t(2)); }); })}; call(G.group_1109, undefined, t14258, uint32_t(3)); });
(void)(co_await Each{({ const Value t14261 = S37_12905; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12906; ({ const Value t14264[] = {Value(function(w916, "", 2, {S37_12905}, 2))}; invoke(t14263, NM(16), SITE(9058), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(270), SITE(9059), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = l_12906; ({ const Value t14266[] = {Value(function(w917, "", 2, {l_12906}, 2))}; invoke(t14265, NM(21), SITE(9060), t14266, uint32_t(1)); }); });
{ double r_12911 = 0.0;
for (; (r_12911 < 4.0); (r_12911 = (r_12911 + 1.0))) {
{
(void)(co_await Each{({ const Value t14268 = S37_12905; ({ Arr* t14269 = array(1); spread(t14269, ({ const Value t14270 = l_12906; ({ const Value t14271[] = {Value(function(w918, "", 1, {S37_12905}, 2))}; invoke(t14270, NM(16), SITE(9061), t14271, uint32_t(1)); }); })); const Value t14269r = invoke(t14268, NM(270), SITE(9062), t14269->a, uint32_t(t14269->n)); keep(t14269); t14269r; }); })});
if (truthy(({ const Value t14272 = S37_12905; ({ const Value t14273[] = {Value(0.5)}; invoke(t14272, NM(221), SITE(9063), t14273, uint32_t(1)); }); }))) {
(void)({ const Value t14274 = S37_12905; ({ const Value t14275[] = {TX(732), Value((-18.0)), element(l_12906, 0.0)}; invoke(t14274, NM(902), SITE(9064), t14275, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t14278 = get(S37_12905, NM(846), SITE(9065)); !truthy(t14278) ? t14278 : ({ const Value t14276 = S37_12905; ({ const Value t14277[] = {Value(0.6)}; invoke(t14276, NM(221), SITE(9066), t14277, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t14279 = element(l_12906, 0.0); ({ const Value t14280[] = {TX(816), Value(2.0), made(SHAPE(183), {Value((({ Value t14281 = get(get(S37_12905, NM(846), SITE(9067)), NM(7), SITE(9068)); less(t14281, get(element(l_12906, 0.0), NM(7), SITE(9069)), 0); }) ? (-1.0) : 1.0))})}; invoke(t14279, NM(922), SITE(9070), t14280, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t14282 = S37_12905; ({ Arr* t14283 = array(1); spread(t14283, ({ const Value t14284 = l_12906; ({ const Value t14285[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14284, NM(16), SITE(9071), t14285, uint32_t(1)); }); })); const Value t14283r = invoke(t14282, NM(270), SITE(9072), t14283->a, uint32_t(t14283->n)); keep(t14283); t14283r; }); })});
co_return undefined;
}
Value w915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31730
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12965 = c[0]; 
Value L3_12966 = listed({listed({TX(753), TX(753)}), listed({TX(622), TX(622)}), listed({TX(968), TX(968)})}); Value l_12967 = ({ const Value t14546[] = {S37_12965, Value(function(w947, "", 1, {}, 2)), Value(3.0)}; call(G.group_1109, undefined, t14546, uint32_t(3)); });
(void)({ const Value t14547 = l_12967; ({ const Value t14548[] = {Value(function(w948, "", 2, {L3_12966}, 2))}; invoke(t14547, NM(21), SITE(9251), t14548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14549 = S37_12965; ({ Arr* t14550 = array(1); spread(t14550, ({ const Value t14551 = l_12967; ({ const Value t14552[] = {Value(function(w949, "", 2, {S37_12965}, 2))}; invoke(t14551, NM(16), SITE(9252), t14552, uint32_t(1)); }); })); const Value t14550r = invoke(t14549, NM(270), SITE(9253), t14550->a, uint32_t(t14550->n)); keep(t14550); t14550r; }); })});
(void)({ const Value t14553 = l_12967; ({ const Value t14554[] = {Value(function(w950, "", 2, {L3_12966}, 2))}; invoke(t14553, NM(21), SITE(9254), t14554, uint32_t(1)); }); });
Value o_12968 = ({ const Value t14555 = S37_12965; ({ const Value t14556[] = {TX(969), element(l_12967, 1.0), Value((-12.0))}; invoke(t14555, NM(937), SITE(9255), t14556, uint32_t(3)); }); }); Value c2_12969 = Value(array());
{ Box* i_12977 = box(Value(0.0));
for (bool t14557 = false;; t14557 = true) { if (t14557) { i_12977 = box(i_12977->v); (i_12977->v = Value((num(i_12977->v) + 1.0)));
 } if (!less(i_12977->v, Value(4.0), 0)) break;
(void)({ const Value t14558 = c2_12969; ({ const Value t14559[] = {({ const Value t14560 = S37_12965; ({ const Value t14561[] = {({ const Value t14562 = Value(function(w951, "", 0, {S37_12965, Value(reinterpret_cast<uint64_t>(i_12977), 0)}, 0)); call(t14562, undefined, nullptr, uint32_t(0)); })}; invoke(t14560, NM(317), SITE(9256), t14561, uint32_t(1)); }); })}; invoke(t14558, NM(2), SITE(9257), t14559, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14563 = S37_12965; ({ const Value t14564[] = {({ const Value t14565 = S37_12965; ({ const Value t14566[] = {Value(40.0), Value(55.0)}; invoke(t14565, NM(115), SITE(9258), t14566, uint32_t(2)); }); })}; invoke(t14563, NM(856), SITE(9259), t14564, uint32_t(1)); }); })});
(void)call(o_12968, undefined, nullptr, uint32_t(0));
(void)({ const Value t14567 = S37_12965; ({ const Value t14568[] = {TX(791), Value((-14.0)), element(l_12967, 0.0)}; invoke(t14567, NM(902), SITE(9260), t14568, uint32_t(3)); }); });
(void)({ const Value t14569 = l_12967; ({ const Value t14570[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14569, NM(21), SITE(9261), t14570, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14571 = S37_12965; ({ Arr* t14572 = array(1); spread(t14572, ({ const Value t14573 = l_12967; ({ const Value t14574[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14573, NM(16), SITE(9262), t14574, uint32_t(1)); }); })); const Value t14572r = invoke(t14571, NM(270), SITE(9263), t14572->a, uint32_t(t14572->n)); keep(t14572); t14572r; }); })});
(void)(co_await Each{({ const Value t14575 = S37_12965; ({ const Value t14576[] = {Value(function(w954, "", 0, {c2_12969}, 2)), Value(40.0)}; invoke(t14575, NM(935), SITE(9264), t14576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14577 = S37_12965; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_12967; ({ const Value t14580[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14579, NM(16), SITE(9265), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(270), SITE(9266), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32644
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13279 = c.fn->held_()[0]; const Value i_13284 = c.fn->held_()[1]; const Value r_13283 = c.fn->held_()[2]; const Value v_13282 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16527 = S37_13279; ({ const Value t16528[] = {Value((num(i_13284) * 0.7))}; invoke(t16527, NM(856), SITE(10597), t16528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16529 = r_13283; ({ const Value t16530[] = {Value(({ double t16531 = (num(get(v_13282, NM(7), SITE(10598))) - 0.2); (t16531 - (num(i_13284) * 0.5)); })), get(v_13282, NM(84), SITE(10599)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t16529, NM(918), SITE(10600), t16530, uint32_t(3)); }); })});
(void)({ const bool t16532 = true; set(r_13283, NM(928), Value(t16532), SITE(10601)); t16532; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33844
Value w1241(const Call& c) { (void)c;     Value a2_13593 = c[0]; 
return ({ const Value t19129 = a2_13593; ({ const Value t19130[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t19129, NM(924), SITE(12394), t19130, uint32_t(2)); }); });
}
// function 34161
Value w1274(const Call& c) { (void)c;     Value a2_13689 = c[0]; 
return ({ const Value t19702 = a2_13689; invoke(t19702, NM(924), SITE(12724), nullptr, uint32_t(0)); });
}
// function 34401
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13773 = c[0]; 
Value a2_13774 = ({ const Value t20225 = S37_13773; ({ const Value t20226[] = {({ const Value t20227 = S37_13773; ({ const Value t20228[] = {TX(672), TX(39)}; invoke(t20227, NM(919), SITE(13071), t20228, uint32_t(2)); }); }), TX(12)}; invoke(t20225, NM(920), SITE(13072), t20226, uint32_t(2)); }); }); Value b_13775 = ({ const Value t20229 = S37_13773; ({ const Value t20230[] = {TX(810), get(S37_13773, NM(7), SITE(13073)), get(S37_13773, NM(108), SITE(13074)), made(SHAPE(196), {Value(1.1)})}; invoke(t20229, NM(927), SITE(13075), t20230, uint32_t(4)); }); });
(void)({ const bool t20231 = true; set(b_13775, NM(952), Value(t20231), SITE(13076)); t20231; });
(void)({ const double t20232 = 0.8; set(a2_13774, NM(142), Value(t20232), SITE(13077)); t20232; });
(void)(co_await Each{({ const Value t20233 = a2_13774; ({ const Value t20234[] = {Value((num(get(S37_13773, NM(7), SITE(13078))) - 0.8)), get(S37_13773, NM(108), SITE(13079))}; invoke(t20233, NM(918), SITE(13080), t20234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20235 = a2_13774; ({ const Value t20236[] = {TX(180), Value(2.0)}; invoke(t20235, NM(922), SITE(13081), t20236, uint32_t(2)); }); })});
(void)({ const bool t20237 = false; set(b_13775, NM(952), Value(t20237), SITE(13082)); t20237; });
(void)({ const Value t20238 = S37_13773; ({ const Value t20239[] = {TX(983), Value((-20.0)), b_13775}; invoke(t20238, NM(902), SITE(13083), t20239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20240 = a2_13774; ({ const Value t20241[] = {TX(346), Value(3.0)}; invoke(t20240, NM(922), SITE(13084), t20241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20242 = a2_13774; ({ const Value t20243[] = {get(S37_13773, NM(7), SITE(13085)), get(S37_13773, NM(108), SITE(13086))}; invoke(t20242, NM(918), SITE(13087), t20243, uint32_t(2)); }); })});
(void)({ const double t20245 = ({ const double t20244 = 1.0; set(a2_13774, NM(141), Value(t20244), SITE(13088)); t20244; }); set(a2_13774, NM(140), Value(t20245), SITE(13089)); t20245; });
(void)(co_await Each{({ const Value t20246 = a2_13774; ({ const Value t20247[] = {TX(629), ({ const Value t20248 = S37_13773; ({ const Value t20249[] = {Value(16.0), Value(28.0)}; invoke(t20248, NM(115), SITE(13090), t20249, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0)})}; invoke(t20246, NM(922), SITE(13091), t20247, uint32_t(3)); }); })});
(void)({ const Value t20250 = a2_13774; ({ const Value t20251[] = {TX(1207), Value((-20.0))}; invoke(t20250, NM(967), SITE(13092), t20251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20252 = a2_13774; ({ const Value t20253[] = {TX(629), Value(8.0)}; invoke(t20252, NM(922), SITE(13093), t20253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20254 = a2_13774; ({ const Value t20255[] = {TX(708), Value(1.4)}; invoke(t20254, NM(922), SITE(13094), t20255, uint32_t(2)); }); })});
(void)({ const bool t20256 = true; set(b_13775, NM(928), Value(t20256), SITE(13095)); t20256; });
(void)(co_await Each{({ const Value t20257 = a2_13774; ({ const Value t20258[] = {Value((-1.0))}; invoke(t20257, NM(924), SITE(13096), t20258, uint32_t(1)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36563
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14162 = c.fn->held_()[0]; const Value i_14170 = c.fn->held_()[1]; const Value a2_14169 = c.fn->held_()[2]; const Value p_14168 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22695 = S37_14162; ({ const Value t22696[] = {Value((num(i_14170) * 0.3))}; invoke(t22695, NM(856), SITE(14662), t22696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22697 = a2_14169; ({ const Value t22698[] = {p_14168, Value((4.2 - (num(i_14170) * 0.3))), made(SHAPE(183), {Value(1.0)})}; invoke(t22697, NM(922), SITE(14663), t22698, uint32_t(3)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36735
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14240 = c.fn->held_()[0]; const Value a2_14241 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23114 = S37_14240; ({ const Value t23115[] = {Value(1.0)}; invoke(t23114, NM(856), SITE(14951), t23115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23116 = a2_14241; ({ const Value t23117[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t23116, NM(924), SITE(14952), t23117, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39396
Value w1501(const Call& c) { (void)c;   const Value c2_14495 = c.fn->held_()[0]; const Value q2_14501 = c.fn->held_()[1]; const double turn5_14520 = num(c.fn->held_()[2]); const Value f3_14552 = c.fn->held_()[3];   
(void)({ const Value t23834 = c2_14495; ({ Arr* t23835 = array(1); spread(t23835, get(q2_14501, NM(221), SITE(15567))); const Value t23835r = invoke(t23834, NM(180), SITE(15568), t23835->a, uint32_t(t23835->n)); keep(t23835); t23835r; }); });
(void)({ const Value t23836 = c2_14495; ({ const Value t23837[] = {Value(turn5_14520)}; invoke(t23836, NM(556), SITE(15569), t23837, uint32_t(1)); }); });
(void)call(f3_14552, undefined, nullptr, uint32_t(0));
return undefined;
}
// Yb 52357
double f1802(Value e_17196, Value X_17197, Value q2_17130, double mid5_17156, Value dip2_17155, Value sd_17153) { Globals& G = *now_; 
return ({ double t29939 = ({ double t29936 = ({ double t29935 = (num(e_17196) * 1.35); (t29935 + (0.7 * num(({ const Value t29934[] = {get(q2_17130, NM(110), SITE(19441)), e_17196}; call(G.hash_226, undefined, t29934, uint32_t(2)); })))); }); (t29936 + ((num(X_17197) - mid5_17156) * num(dip2_17155))); }); (t29939 + (0.5 * num(({ const Value t29937[] = {sd_17153, Value(995.0), Value(({ double t29938 = (num(X_17197) / 14.0); (t29938 + (num(e_17196) * 0.3)); }))}; call(G.noise_227, undefined, t29937, uint32_t(3)); })))); });
}
// function 52674
Value w1831(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17480 = c[0]; Value x_17481 = c[1]; Value y_17482 = c[2]; Value k_17483 = c[3]; 
if (equal(get(p_17480, NM(135), SITE(19593)), TX(89))) {
(void)f1829(p_17480, x_17481, y_17482, k_17483, 1.0, c2_17363);
}
return undefined;
}
// tuft3 52677
Value f1832(Value p_17484, Value x_17485, Value y_17486, Value k_17487, bool light4_17488, Value o_17362, Value c2_17363) { Globals& G = *now_; 
double N8_17489 = (2.0 + double(i32((num(get(p_17484, NM(356), SITE(19594))) * 4.0)) | i32(0.0)));
{ double g_17490 = 0.0;
for (; (g_17490 < N8_17489); (g_17490 = (g_17490 + 1.0))) {
{
if (!(less(({ const Value t30219[] = {get(p_17484, NM(110), SITE(19595)), Value((60.0 + g_17490))}; call(G.hash_226, undefined, t30219, uint32_t(2)); }), Value(0.45), 0) == light4_17488)) {
continue;
}
Value X_17491 = add(x_17485, Value((((num(({ const Value t30220[] = {get(p_17484, NM(110), SITE(19596)), Value((64.0 + g_17490))}; call(G.hash_226, undefined, t30220, uint32_t(2)); })) - 0.5) * 5.0) * num(k_17487)))); Value Y_17492 = add(y_17486, Value((((num(({ const Value t30221[] = {get(p_17484, NM(110), SITE(19597)), Value((68.0 + g_17490))}; call(G.hash_226, undefined, t30221, uint32_t(2)); })) - 0.5) * 0.9) * num(k_17487)))); double h4_17493 = (({ Value t30223 = get(o_17362, NM(1001), SITE(19598)); (num(t30223) * (0.6 + (0.7 * num(({ const Value t30222[] = {get(p_17484, NM(110), SITE(19599)), Value((72.0 + g_17490))}; call(G.hash_226, undefined, t30222, uint32_t(2)); }))))); }) * num(k_17487));
if ((h4_17493 < 1.4)) {
continue;
}
{ double e_17494 = (-1.0);
for (; (e_17494 <= 1.0); (e_17494 = (e_17494 + 1.0))) {
{
double w_17495 = (h4_17493 * 0.17);
(void)({ const Value t30225 = c2_17363; ({ const Value t30226[] = {Value((num(add(X_17491, Value(((e_17494 * w_17495) * 1.2)))) - w_17495)), Y_17492}; invoke(t30225, NM(166), SITE(19600), t30226, uint32_t(2)); }); });
(void)({ const Value t30227 = c2_17363; ({ const Value t30228[] = {({ Value t30229 = add(X_17491, Value(((e_17494 * h4_17493) * 0.5))); add(t30229, Value((num(get(o_17362, NM(639), SITE(19601))) * h4_17493))); }), Value((num(Y_17492) - (h4_17493 * (1.0 - ({ double t30230 = (0.25 * e_17494); (t30230 * e_17494); })))))}; invoke(t30227, NM(165), SITE(19602), t30228, uint32_t(2)); }); });
(void)({ const Value t30231 = c2_17363; ({ const Value t30232[] = {add(add(X_17491, Value(((e_17494 * w_17495) * 1.2))), Value(w_17495)), Y_17492}; invoke(t30231, NM(165), SITE(19603), t30232, uint32_t(2)); }); });
(void)({ const Value t30233 = c2_17363; invoke(t30233, NM(164), SITE(19604), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 56339
Value w2032(const Call& c) { (void)c;     Value a2_19325 = c[0]; Value q2_19326 = c[1]; 
return Value(Jmax(num(a2_19325), num(lengthOf(get(q2_19326, NM(199), SITE(22322)), SITE(22323)))));
}
// function 57946
Value w2143(const Call& c) { (void)c;   Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_20124 = c[0]; 
return f2145(t_20124, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
// ledges 62570
Value f2423(Value K_21754, Value n3_21755, Value z_21756, Value i0_21757, Value N8_21758, Value x02_21759, Value dx_21760, Value SP_21761, Value Y_21762) { Globals& G = *now_; 
const Value t40245 = K_21754; needObject(t40245); Value c2_21763 = get(t40245, NM(128), SITE(25798)); Value css12_21764 = get(t40245, NM(233), SITE(25799)); Value mixc16_21765 = get(t40245, NM(234), SITE(25800)); Value L3_21766 = get(t40245, NM(171), SITE(25801)); Value sd_21767 = get(get(K_21754, NM(119), SITE(25802)), NM(106), SITE(25803)); double m3_21768 = ({ Value t40246 = get(K_21754, NM(181), SITE(25804)); (num(t40246) / num(add(z_21756, get(K_21754, NM(285), SITE(25805))))); }); Value lit6_21769 = Value(array()); Value dark5_21770 = Value(array()); Value q2_21771 = ({ const Value t40247 = K_21754; ({ const Value t40248[] = {z_21756, ({ const Value t40249 = L3_21766; ({ const Value t40250[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t40249, NM(267), SITE(25806), t40250, uint32_t(1)); }); })}; invoke(t40247, NM(284), SITE(25807), t40248, uint32_t(2)); }); });
{ double i_21775 = ((-std::ceil(((28.0 * Jpow(m3_21768, 0.72)) / num(SP_21761)))) - 1.0);
for (; less(Value(i_21775), N8_21758, 0); (i_21775 = (i_21775 + 1.0))) {
{
Value j_21776 = add(i0_21757, Value(i_21775)); Value h4_21777 = ({ const Value t40252[] = {sd_21767, add(Value(1770.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40252, uint32_t(3)); });
if (less(h4_21777, Value(0.11), 1)) {
continue;
}
Value x_21778 = add(x02_21759, Value((i_21775 * num(SP_21761)))); double w_21779 = (((5.0 + (60.0 * num(h4_21777))) * 2.4) * Jpow(m3_21768, 0.72)); double up6_21780 = (w_21779 * (0.16 + (0.2 * num(({ const Value t40253[] = {sd_21767, add(Value(1771.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40253, uint32_t(3)); }))))); double e_21781 = Jround(({ double t40254 = i_21775; (t40254 + (w_21779 / num(SP_21761))); })); double tilt2_21782 = ({ double t40257 = (({ Value t40255 = f2424(e_21781, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755); (num(t40255) - num(f2424(i_21775, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755))); }) * 0.8); (t40257 + ((w_21779 * 0.1) * (num(({ const Value t40256[] = {sd_21767, add(Value(1773.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40256, uint32_t(3)); })) - 0.5))); });
Box* y_21783 = box(({ Value t40259 = f2424(i_21775, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755); add(t40259, Value(((6.0 + (46.0 * num(({ const Value t40258[] = {sd_21767, add(Value(1772.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40258, uint32_t(3)); })))) * Jpow(m3_21768, 0.6)))); }));
{ double k_21785 = i_21775;
for (; (k_21785 <= e_21781); (k_21785 = (k_21785 + 1.0))) {
(void)(y_21783->v = Value(({ Value t40264 = y_21783->v; Jmax(num(t40264), ({ Value t40263 = add(f2424(k_21785, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755), Value((up6_21780 * 0.45))); (num(t40263) - ({ double t40262 = (tilt2_21782 * ({ double t40261 = k_21785; (t40261 - i_21775); })); (t40262 / Jmax(1.0, (e_21781 - i_21775))); })); })); })));
} }
Value l_21784 = ({ const Value t40265 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_21780) * 0.7))}), listed({Value(0.3), Value((-up6_21780))}), listed({Value(0.46), Value(((-up6_21780) * 0.82))}), listed({Value(0.72), Value(((-up6_21780) * 0.95))}), listed({Value(0.9), Value(((-up6_21780) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t40266[] = {Value(function(w2425, "", 1, {x_21778, Value(w_21779), Value(reinterpret_cast<uint64_t>(y_21783), 0), Value(tilt2_21782)}, 2))}; invoke(t40265, NM(16), SITE(25808), t40266, uint32_t(1)); }); });
(void)({ const Value t40267 = lit6_21769; ({ const Value t40268[] = {l_21784}; invoke(t40267, NM(2), SITE(25809), t40268, uint32_t(1)); }); });
(void)({ const Value t40269 = dark5_21770; ({ const Value t40270[] = {listed({element(l_21784, 0.0), element(l_21784, 1.0), listed({add(x_21778, Value((0.3 * w_21779))), Value((num(add(y_21783->v, Value((0.3 * tilt2_21782)))) - (up6_21780 * 0.5)))}), listed({add(x_21778, Value((0.46 * w_21779))), Value((num(add(y_21783->v, Value((0.46 * tilt2_21782)))) - (up6_21780 * 0.34)))}), listed({add(x_21778, Value((0.72 * w_21779))), Value((num(add(y_21783->v, Value((0.72 * tilt2_21782)))) - (up6_21780 * 0.5)))}), element(l_21784, 5.0), element(l_21784, 6.0)})}; invoke(t40269, NM(2), SITE(25810), t40270, uint32_t(1)); }); });
}
} }

(void)({ Value t40273 = ({ const Value t40271[] = {q2_21771}; call(css12_21764, undefined, t40271, uint32_t(1)); }); f2426(lit6_21769, t40273, ({ const Value t40272[] = {get(K_21754, NM(48), SITE(25811)), Value(0.28)}; call(css12_21764, undefined, t40272, uint32_t(2)); }), c2_21763); });
(void)f2426(dark5_21770, ({ const Value t40274[] = {({ const Value t40275[] = {q2_21771, get(L3_21766, NM(78), SITE(25812)), Value(0.45)}; call(mixc16_21765, undefined, t40275, uint32_t(3)); }), Value(0.8)}; call(css12_21764, undefined, t40274, uint32_t(2)); }), undefined, c2_21763);
return undefined;
}
// function 63644
Value w2444(const Call& c) { (void)c;   Box* i_21890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_21894 = c.fn->held_()[1]; const Value q2_21895 = c.fn->held_()[2]; const Value world_21872 = c.fn->held_()[3];  Value n3_21898 = c[0]; 
return (equal(i_21890->v, chapel_21894) ? (equal(n3_21898, Value(2.0)) ? Value(0.9) : f2442(n3_21898, world_21872, i_21890)) : (equal(n3_21898, Value(2.0)) ? get(q2_21895, NM(135), SITE(25946)) : (equal(n3_21898, Value(5.0)) ? ({ const Value t40487 = get(q2_21895, NM(1518), SITE(25947)); !t40487.none() ? t40487 : f2442(Value(5.0), world_21872, i_21890); }) : (equal(n3_21898, get(q2_21895, NM(64), SITE(25949))) ? get(q2_21895, NM(53), SITE(25948)) : f2442(n3_21898, world_21872, i_21890)))));
}
// function 63966
Value w2456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21979 = c.fn->held_()[0]; const double bare6_21976 = num(c.fn->held_()[1]);  Value v_21980 = c[0]; Value i_21981 = c[1]; 
return ({ const Value t40779[] = {v_21980, element(w_21979, i_21981), Value(bare6_21976)}; call(G.mix3_223, undefined, t40779, uint32_t(3)); });
}
// whitering 64012
Value f2460(Value K_22014) { Globals& G = *now_; 
const Value t40828 = K_22014; needObject(t40828); Value c2_22015 = get(t40828, NM(128), SITE(26111)); Value css12_22016 = get(t40828, NM(233), SITE(26112)); Value PX_22017 = get(t40828, NM(296), SITE(26113)); Value PY_22018 = get(t40828, NM(297), SITE(26114)); Value W8_22019 = get(K_22014, NM(119), SITE(26115)); Value top2_22020 = get(G.LEVEL4_1945, NM(1524), SITE(26116)); double st4_22021 = 6.0; Value up6_22022 = Value(array()); Value low9_22023 = Value(array()); Value mid5_22024 = Value(array());

{ Box* x_22034 = box(Value((num(get(get(K_22014, NM(82), SITE(26117)), NM(7), SITE(26118))) - 20.0)));
for (bool t40829 = false;; t40829 = true) { if (t40829) { x_22034 = box(x_22034->v); (void)(x_22034->v = add(x_22034->v, Value(st4_22021)));
 } if (!({ Value t40830 = x_22034->v; less(t40830, add(get(K_22014, NM(300), SITE(26119)), Value(20.0)), 2); })) break;
{
Value z_22035 = Value(300.0);

{ double e_22041 = 0.0;
for (; (e_22041 < 3.0); (e_22041 = (e_22041 + 1.0))) {
(void)(z_22035 = ({ const Value t40832[] = {W8_22019, f2464(z_22035, K_22014, x_22034, PX_22017)}; call(G.far2_477, undefined, t40832, uint32_t(2)); }));
} }
Value X_22037 = f2464(z_22035, K_22014, x_22034, PX_22017); Value on13_22038 = ({ const Value t40833 = W8_22019; ({ const Value t40834[] = {X_22037, Value(function(w2465, "", 1, {}, 2))}; invoke(t40833, NM(302), SITE(26120), t40834, uint32_t(2)); }); }); double h4_22039 = ({ double t40847 = ({ double t40843 = ({ double t40841 = ({ double t40839 = (num(({ const Value t40835 = get(K_22014, NM(78), SITE(26121)); ({ const Value t40836[] = {X_22037, add(z_22035, Value(90.0))}; invoke(t40835, NM(53), SITE(26122), t40836, uint32_t(2)); }); })) - num(top2_22020)); Jmin(Jmin(10.0, t40839), ((num(({ const Value t40837 = get(K_22014, NM(78), SITE(26123)); ({ const Value t40838[] = {X_22037, add(z_22035, Value(200.0))}; invoke(t40837, NM(53), SITE(26124), t40838, uint32_t(2)); }); })) - num(top2_22020)) + 3.0)); }); (t40841 * num(({ const Value t40840[] = {on13_22038, Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t40840, uint32_t(3)); }))); }); (t40843 * num(({ const Value t40842[] = {z_22035, Value(90.0), Value(160.0)}; call(G.ease_225, undefined, t40842, uint32_t(3)); }))); }); (t40847 * ({ double t40846 = (0.8 + (0.25 * num(({ const Value t40844[] = {get(W8_22019, NM(106), SITE(26125)), Value(1782.0), Value((num(X_22037) / 60.0))}; call(G.noise_227, undefined, t40844, uint32_t(3)); })))); (t40846 + (0.14 * num(({ const Value t40845[] = {get(W8_22019, NM(106), SITE(26126)), Value(1783.0), Value((num(X_22037) / 17.0))}; call(G.noise_227, undefined, t40845, uint32_t(3)); })))); })); });
if ((h4_22039 < 0.4)) {
{
(void)f2461(up6_22022, c2_22015, low9_22023, css12_22016, K_22014, mid5_22024);
continue;
}
}
(void)({ const Value t40848 = up6_22022; ({ const Value t40849[] = {listed({x_22034->v, ({ const Value t40850[] = {add(top2_22020, Value(h4_22039)), z_22035}; call(PY_22018, undefined, t40850, uint32_t(2)); })})}; invoke(t40848, NM(2), SITE(26127), t40849, uint32_t(1)); }); });
(void)({ const Value t40851 = mid5_22024; ({ const Value t40852[] = {listed({x_22034->v, ({ const Value t40853[] = {add(top2_22020, Value((h4_22039 * 0.5))), z_22035}; call(PY_22018, undefined, t40853, uint32_t(2)); })})}; invoke(t40851, NM(2), SITE(26128), t40852, uint32_t(1)); }); });
(void)({ const Value t40854 = low9_22023; ({ const Value t40855[] = {listed({x_22034->v, ({ const Value t40856[] = {Value((num(top2_22020) - 2.0)), z_22035}; call(PY_22018, undefined, t40856, uint32_t(2)); })})}; invoke(t40854, NM(2), SITE(26129), t40855, uint32_t(1)); }); });
}
} }
(void)f2461(up6_22022, c2_22015, low9_22023, css12_22016, K_22014, mid5_22024);
return undefined;
}
// function 64173
Value w2482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22204 = c.fn->held_()[0]; const Value x02_22200 = c.fn->held_()[1]; const Value SP_22202 = c.fn->held_()[2]; const Value Y_22203 = c.fn->held_()[3]; const Value d_22210 = c.fn->held_()[4]; const Value sd_22207 = c.fn->held_()[5]; const Value i0_22198 = c.fn->held_()[6]; const double m3_22208 = num(c.fn->held_()[7]); const Value K_22195 = c.fn->held_()[8]; const Value z_22197 = c.fn->held_()[9];  Value a2_22214 = c[0]; Value b_22215 = c[1]; 
{ Value e_22216 = a2_22214;
for (; less(e_22216, b_22215, 2); (e_22216 = Value((num(e_22216) + 1.0)))) {
(void)({ const Value t41143 = c2_22204; const Value t41144 = element(t41143, (equal(e_22216, a2_22214) ? TX(103) : TX(102))); ({ const Value t41145[] = {add(x02_22200, Value((num(e_22216) * num(SP_22202)))), Value(({ Value t41148 = element(Y_22203, e_22216); (num(t41148) - (({ double t41147 = Jmin(1.0, (num(element(d_22210, e_22216)) * 5.0)); (t41147 * (9.0 + (17.0 * num(({ const Value t41146[] = {sd_22207, Value(1826.0), add(i0_22198, e_22216)}; call(G.hash_226, undefined, t41146, uint32_t(3)); }))))); }) * m3_22208)); }))}; call(t41144, t41143, t41145, uint32_t(2)); }); });
} }
{ Value e_22217 = b_22215;
for (; less(e_22217, a2_22214, 3); (e_22217 = Value((num(e_22217) - 1.0)))) {
(void)({ const Value t41150 = c2_22204; ({ const Value t41151[] = {add(x02_22200, Value((num(e_22217) * num(SP_22202)))), Value(({ Value t41155 = ({ const Value t41152 = K_22195; ({ const Value t41153[] = {add(get(G.LEVEL4_1945, NM(1530), SITE(26323)), Value(1.5)), z_22197}; invoke(t41152, NM(297), SITE(26324), t41153, uint32_t(2)); }); }); Jmin(num(t41155), num(({ Value t41154 = element(Y_22203, e_22217); add(t41154, Value((((Jmin(1.0, (num(element(d_22210, e_22217)) * 2.0)) * num(z_22197)) * 0.1) * m3_22208))); }))); }))}; invoke(t41150, NM(165), SITE(26325), t41151, uint32_t(2)); }); });
} }
(void)({ const Value t41156 = c2_22204; invoke(t41156, NM(164), SITE(26326), nullptr, uint32_t(0)); });
return undefined;
}
// wall4 65302
bool f2549(double i_22623, Value i0_22535, Value dx_22538, Value Y_22540, Value K_22532, Value on13_22550, bool rim4_22552, Value z_22534, Value sd_22548) { Globals& G = *now_; 
double X_22624 = (num(add(i0_22535, Value(i_22623))) * num(dx_22538));
return (((({ Value t42051 = element(Y_22540, i_22623); less(t42051, add(get(K_22532, NM(294), SITE(26825)), Value(30.0)), 0); }) && less(({ const Value t42052[] = {Value(X_22624)}; call(on13_22550, undefined, t42052, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_22552 && less(z_22534, Value(300.0), 0)) && less(z_22534, ({ const Value t42053[] = {sd_22548, Value(X_22624)}; call(G.edge3_2020, undefined, t42053, uint32_t(2)); }), 0))) && !truthy(({ const Value t42058 = ({ const bool t42054 = !rim4_22552; !t42054 ? Value(t42054) : get(K_22532, NM(613), SITE(26826)); }); !truthy(t42058) ? t42058 : Value(({ Value t42057 = element(Y_22540, i_22623); less(t42057, ({ const Value t42055 = K_22532; ({ const Value t42056[] = {Value((G.RIVER_2014 + 0.6)), z_22534}; invoke(t42055, NM(297), SITE(26827), t42056, uint32_t(2)); }); }), 1); })); })));
}
// function 69096
Value w2560(const Call& c) { (void)c;   const double a2_22706 = num(c.fn->held_()[0]); const double w_22707 = num(c.fn->held_()[1]); const double h4_22708 = num(c.fn->held_()[2]);  Value u_22725 = c[0]; 
return listed({Value((a2_22706 + (w_22707 * num(u_22725)))), Value(((h4_22708 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_22725) * M_PI) * 3.0))))))});
}
// function 72176
Value w2670(const Call& c) { (void)c;   const Value K_23477 = c.fn->held_()[0]; const double i_23480 = num(c.fn->held_()[1]); const Value o_23481 = c.fn->held_()[2]; const Value S37_23491 = c.fn->held_()[3]; const Value X_23478 = c.fn->held_()[4]; const Value z_23479 = c.fn->held_()[5];  Value x_23507 = c[0]; Value t43994 = c[1]; if (t43994.undef()) t43994 = Value(object()); Value q2_23508 = t43994; Value t43995 = c[2]; if (t43995.undef()) t43995 = Value(0.0); Value e_23509 = t43995; 
Value lk_23510 = ({ Obj* t43996 = object(2); copyInto(t43996, ({ const Value t43997 = K_23477; ({ const Value t43998[] = {Value(double(i32(num(add(Value((i_23480 * 3.0)), e_23509))) & i32(8191.0)))}; invoke(t43997, NM(353), SITE(28075), t43998, uint32_t(1)); }); })); copyInto(t43996, q2_23508); Value{t43996}; });
if (truthy(get(o_23481, NM(125), SITE(28076)))) { (void)({ const Value t43999 = o_23481; ({ const Value t44000[] = {S37_23491, x_23507, lk_23510, e_23509}; invoke(t43999, NM(125), SITE(28077), t44000, uint32_t(4)); }); });
 } else { (void)({ const Value t44001 = K_23477; ({ const Value t44002[] = {add(X_23478, x_23507), Value((num(z_23479) - num(({ const Value t44003 = get(q2_23508, NM(197), SITE(28078)); truthy(t44003) ? t44003 : Value(0.5); })))), lk_23510}; invoke(t44001, NM(125), SITE(28079), t44002, uint32_t(3)); }); });
 }
return undefined;
}
// function 72259
Value w2682(const Call& c) { (void)c;   const double X_23617 = num(c.fn->held_()[0]); const Value o_23603 = c.fn->held_()[1]; const Value G16_23611 = c.fn->held_()[2];  Value q2_23630 = c[0]; 
return Value(((equal(get(q2_23630, NM(56), SITE(28208)), TX(172)) && less(get(q2_23630, NM(108), SITE(28209)), Value(70.0), 0)) && ({ double t44175 = std::fabs((X_23617 - num(get(q2_23630, NM(77), SITE(28210))))); less(Value(t44175), ({ Value t44174 = ({ const Value t44173 = get(o_23603, NM(303), SITE(28211)); !t44173.none() ? t44173 : Value(9.0); }); add(t44174, Value((num(G16_23611) / 2.0))); }), 0); })));
}
// paddies 73124
Value f2703(Value K_23718, Value n3_23719, Value z_23720, Value i0_23721, Value N8_23722, Value x02_23723, Value dx_23724, Value SP_23725, Value Y_23726) { Globals& G = *now_; 
const Value t44393 = K_23718; needObject(t44393); Value c2_23727 = get(t44393, NM(128), SITE(28325)); Value L3_23728 = get(t44393, NM(171), SITE(28326)); Value css12_23729 = get(t44393, NM(233), SITE(28327)); Value mixc16_23730 = get(t44393, NM(234), SITE(28328)); Value world_23731 = get(t44393, NM(119), SITE(28329)); Value land_23732 = get(t44393, NM(78), SITE(28330)); Value PX_23733 = get(t44393, NM(296), SITE(28331)); Value PY_23734 = get(t44393, NM(297), SITE(28332)); Value tone3_23735 = get(t44393, NM(284), SITE(28333)); Value W8_23736 = element(G.PLOT_2271, z_23720); Value z2_23737 = ({ Value t44394 = G.ROWS4_2235; element(t44394, add(n3_23719, Value(1.0))); }); Value sd_23738 = get(world_23731, NM(106), SITE(28334)); Value d0_23739 = ({ const Value t44395[] = {K_23718}; call(G.dayOf_2239, undefined, t44395, uint32_t(1)); }); double dx2_23740 = ({ double t44396 = (num(get(K_23718, NM(1469), SITE(28335))) * num(z2_23737)); (t44396 / num(get(K_23718, NM(181), SITE(28336)))); }); Value bunds_23743 = Value(array()); Value row7_23744 = Value(object()); double m3_23745 = ({ Value t44397 = get(K_23718, NM(181), SITE(28337)); (num(t44397) / num(add(z2_23737, get(K_23718, NM(285), SITE(28338))))); });
{ Box* i_23751 = box(Value((std::floor(((num(i0_23721) * num(dx_23724)) / num(W8_23736))) - 1.0))); double b_23752 = (std::ceil(((num(add(i0_23721, N8_23722)) * num(dx_23724)) / num(W8_23736))) + 1.0);
for (bool t44398 = false;; t44398 = true) { if (t44398) { i_23751 = box(i_23751->v); (i_23751->v = Value((num(i_23751->v) + 1.0)));
 } if (!less(i_23751->v, Value(b_23752), 2)) break;
{
double X_23754 = (num(({ Value t44399 = i_23751->v; add(t44399, Value((0.22 * num(f2706(9.0, sd_23738, i_23751, n3_23719))))); })) * num(W8_23736)); double xb_23755 = (num(({ Value t44401 = add(i_23751->v, Value(1.0)); add(t44401, Value((0.22 * num(({ const Value t44400[] = {sd_23738, Value(1409.0), add(i_23751->v, Value(1.0)), n3_23719}; call(G.hash_226, undefined, t44400, uint32_t(4)); }))))); })) * num(W8_23736));
if (((less(({ const Value t44402 = world_23731; ({ const Value t44403[] = {Value(((X_23754 + xb_23755) / 2.0)), Value(function(w2707, "", 1, {}, 2))}; invoke(t44402, NM(302), SITE(28339), t44403, uint32_t(2)); }); }), Value(0.75), 0) || less(f2706(0.0, sd_23738, i_23751, n3_23719), Value(0.93), 1)) || less(({ const Value t44404 = land_23732; ({ const Value t44405[] = {Value(X_23754), z_23720}; invoke(t44404, NM(306), SITE(28340), t44405, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_23756 = ({ const Value t44406[] = {Value(X_23754), z_23720}; call(PX_23733, undefined, t44406, uint32_t(2)); }); Value r12_23757 = ({ const Value t44407[] = {Value(xb_23755), z_23720}; call(PX_23733, undefined, t44407, uint32_t(2)); }); Value l2_23758 = ({ const Value t44408[] = {Value(X_23754), z2_23737}; call(PX_23733, undefined, t44408, uint32_t(2)); }); Value r22_23759 = ({ const Value t44409[] = {Value(xb_23755), z2_23737}; call(PX_23733, undefined, t44409, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_23757), num(r22_23759))), get(get(K_23718, NM(82), SITE(28341)), NM(7), SITE(28342)), 0) || less(Value(Jmin(num(l1_23756), num(l2_23758))), get(K_23718, NM(300), SITE(28343)), 1))) {
continue;
}
Value ya_23760 = f2704(X_23754, dx_23724, i0_23721, N8_23722, Y_23726); Value yb_23761 = f2704(xb_23755, dx_23724, i0_23721, N8_23722, Y_23726); Value yc_23762 = f2705(X_23754, PY_23734, land_23732, n3_23719, K_23718, dx2_23740, z2_23737); Value yd_23763 = f2705(xb_23755, PY_23734, land_23732, n3_23719, K_23718, dx2_23740, z2_23737);
if ((less(yc_23762, add(ya_23760, Value(0.8)), 0) && less(yd_23763, add(yb_23761, Value(0.8)), 0))) {
continue;
}
const Value t44410 = listOf(f2702(add(d0_23739, Value(((num(f2706(1.0, sd_23738, i_23751, n3_23719)) - 0.5) * 34.0))), undefined)); Value k_23764 = element(t44410, 0.0); Value u_23765 = element(t44410, 1.0);
bool wet7_23768 = ((equal(k_23764, TX(57)) || equal(k_23764, TX(36))) || ((equal(k_23764, TX(1984)) && less(get(get(K_23718, NM(120), SITE(28344)), NM(488), SITE(28345)), Value(0.4), 1)) && less(f2706(2.0, sd_23738, i_23751, n3_23719), Value(0.6), 0)));
(void)f2709(0.0, 1.0, 0.0, 1.0, c2_23727, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763);
if (wet7_23768) {
{
(void)({ const Value t44412 = ({ const Value t44411[] = {K_23718}; call(G.sheen_2270, undefined, t44411, uint32_t(1)); }); set(c2_23727, NM(25), t44412, SITE(28346)); t44412; });
(void)({ const Value t44413[] = {Value(function(w2710, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44413, uint32_t(1)); });
if (equal(k_23764, TX(36))) {
{
(void)({ const Value t44418 = ({ const Value t44414[] = {({ const Value t44415[] = {z_23720, ({ const Value t44416 = L3_23728; ({ const Value t44417[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t44416, NM(267), SITE(28347), t44417, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44415, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_23765))))}; call(css12_23729, undefined, t44414, uint32_t(2)); }); set(c2_23727, NM(25), t44418, SITE(28348)); t44418; });
(void)({ const Value t44419[] = {Value(function(w2711, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44419, uint32_t(1)); });
}
}
}
} else {
{
Value q2_23777 = (equal(k_23764, TX(43)) ? ({ const Value t44420[] = {({ const Value t44421[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_23765}; call(mixc16_23730, undefined, t44421, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2706(3.0, sd_23738, i_23751, n3_23719)) * 0.5))}; call(mixc16_23730, undefined, t44420, uint32_t(3)); }) : (equal(k_23764, TX(1983)) ? ({ const Value t44422[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t44423[] = {add(u_23765, Value((0.3 * (num(f2706(3.0, sd_23738, i_23751, n3_23719)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t44423, uint32_t(3)); })}; call(mixc16_23730, undefined, t44422, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t44430 = ({ const Value t44424[] = {({ const Value t44425[] = {z_23720, ({ const Value t44426 = L3_23728; ({ const Value t44427[] = {({ const Value t44428 = K_23718; ({ const Value t44429[] = {q2_23777}; invoke(t44428, NM(350), SITE(28349), t44429, uint32_t(1)); }); })}; invoke(t44426, NM(267), SITE(28350), t44427, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44425, uint32_t(2)); })}; call(css12_23729, undefined, t44424, uint32_t(1)); }); set(c2_23727, NM(25), t44430, SITE(28351)); t44430; });
(void)({ const Value t44431[] = {Value(function(w2712, "", 0, {c2_23727}, 2))}; call(G.plain_440, undefined, t44431, uint32_t(1)); });
}
}
if ((less(z_23720, Value(260.0), 2) && less(get(L3_23728, NM(263), SITE(28352)), Value(0.05), 1))) {
{
Value e1_23778 = ({ const Value t44432[] = {Value(Jround(({ double t44433 = (num(r22_23759) - num(l2_23758)); (t44433 / (equal(k_23764, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_222, undefined, t44432, uint32_t(3)); }); Value col_23779 = (equal(k_23764, TX(36)) ? ({ const Value t44434 = L3_23728; ({ const Value t44435[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t44434, NM(267), SITE(28353), t44435, uint32_t(1)); }); }) : (equal(k_23764, TX(57)) ? ({ const Value t44436 = L3_23728; ({ const Value t44437[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t44436, NM(267), SITE(28354), t44437, uint32_t(1)); }); }) : (equal(k_23764, TX(1984)) ? ({ const Value t44438 = L3_23728; ({ const Value t44439[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t44438, NM(267), SITE(28355), t44439, uint32_t(1)); }); }) : (equal(k_23764, TX(1983)) ? ({ const Value t44440 = L3_23728; ({ const Value t44441[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t44440, NM(267), SITE(28356), t44441, uint32_t(1)); }); }) : ({ const Value t44442 = L3_23728; ({ const Value t44443[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t44442, NM(267), SITE(28357), t44443, uint32_t(1)); }); }))))); Value key7_23780 = k_23764;
Value G16_23781 = ({ const Value t44445 = row7_23744; const Value t44446 = key7_23780; Value t44444 = element(t44445, t44446); if (!truthy(t44444)) { t44444 = made(SHAPE(442), {col_23779, Value(array())}); put(t44445, t44446, t44444); } t44444; });
{ double e_23782 = 1.0;
for (; less(Value(e_23782), e1_23778, 0); (e_23782 = (e_23782 + 1.0))) {
if ((!equal(k_23764, TX(57)) || (Jmod(e_23782, 4.0) == 0.0))) {
(void)({ const Value t44448 = get(G16_23781, NM(183), SITE(28358)); ({ const Value t44449[] = {listed({f2708((e_23782 / num(e1_23778)), 0.04, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(({ double t44450 = (e_23782 / num(e1_23778)); (t44450 + (0.012 * (num(f2706(4.0, sd_23738, i_23751, n3_23719)) - 0.5))); }), 0.97, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44448, NM(2), SITE(28359), t44449, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t44451 = bunds_23743; ({ const Value t44452[] = {listed({f2708(0.0, 0.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(0.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)}), listed({f2708(0.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(1.0, 1.0, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44451, NM(2), SITE(28360), t44452, uint32_t(2)); }); });
if ((less(f2706(5.0, sd_23738, i_23751, n3_23719), Value(0.5), 0) && less(z_23720, Value(400.0), 0))) {
(void)({ const Value t44453 = bunds_23743; ({ const Value t44454[] = {listed({f2708(0.0, 0.5, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763), f2708(1.0, (0.46 + (0.1 * num(f2706(6.0, sd_23738, i_23751, n3_23719)))), l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)})}; invoke(t44453, NM(2), SITE(28361), t44454, uint32_t(1)); }); });
}
}
} }
for (Keys t44455(row7_23744); t44455.next();) { Value k_23783 = t44455.now();
{
Value q2_23784 = element(row7_23744, k_23783);
(void)({ const Value t44456 = c2_23727; invoke(t44456, NM(159), SITE(28362), nullptr, uint32_t(0)); });
for (Walk t44457(get(q2_23784, NM(183), SITE(28363))); t44457.next();) { const Value t44458 = listOf(t44457.now()); Value a2_23785 = element(t44458, 0.0); Value b_23786 = element(t44458, 1.0);
{
(void)({ const Value t44459 = c2_23727; ({ const Value t44460[] = {element(a2_23785, 0.0), element(a2_23785, 1.0)}; invoke(t44459, NM(166), SITE(28364), t44460, uint32_t(2)); }); });
(void)({ const Value t44461 = c2_23727; ({ const Value t44462[] = {element(b_23786, 0.0), element(b_23786, 1.0)}; invoke(t44461, NM(165), SITE(28365), t44462, uint32_t(2)); }); });
}
}
if (equal(k_23783, TX(36))) {
(void)({ const Value t44463 = c2_23727; ({ const Value t44464[] = {listed({Value(1.4), Value(2.6)})}; invoke(t44463, NM(1124), SITE(28366), t44464, uint32_t(1)); }); });
}
(void)({ const Value t44466 = ({ const Value t44465[] = {get(q2_23784, NM(173), SITE(28367)), Value((equal(k_23783, TX(36)) ? 0.8 : 0.3))}; call(css12_23729, undefined, t44465, uint32_t(2)); }); set(c2_23727, NM(158), t44466, SITE(28368)); t44466; });
(void)({ const double t44467 = (equal(k_23783, TX(36)) ? 1.1 : 0.7); set(c2_23727, NM(162), Value(t44467), SITE(28369)); t44467; });
(void)({ const Value t44468 = c2_23727; invoke(t44468, NM(163), SITE(28370), nullptr, uint32_t(0)); });
(void)({ const Value t44469 = c2_23727; ({ const Value t44470[] = {Value(array())}; invoke(t44469, NM(1124), SITE(28371), t44470, uint32_t(1)); }); });
}
}
(void)({ const Value t44471 = c2_23727; invoke(t44471, NM(159), SITE(28372), nullptr, uint32_t(0)); });
for (Walk t44472(bunds_23743); t44472.next();) { const Value t44473 = listOf(t44472.now()); Value a2_23787 = element(t44473, 0.0); Value b_23788 = element(t44473, 1.0);
{
(void)({ const Value t44474 = c2_23727; ({ const Value t44475[] = {element(a2_23787, 0.0), element(a2_23787, 1.0)}; invoke(t44474, NM(166), SITE(28373), t44475, uint32_t(2)); }); });
(void)({ const Value t44476 = c2_23727; ({ const Value t44477[] = {element(b_23788, 0.0), element(b_23788, 1.0)}; invoke(t44476, NM(165), SITE(28374), t44477, uint32_t(2)); }); });
}
}
Value w_23746 = ({ const Value t44478[] = {Value((0.34 * m3_23745)), Value(0.8), Value(2.6)}; call(G.clamp4_222, undefined, t44478, uint32_t(3)); });
(void)({ const Value t44484 = ({ const Value t44479[] = {({ const Value t44480[] = {({ const Value t44481[] = {z_23720, ({ const Value t44482 = L3_23728; ({ const Value t44483[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t44482, NM(267), SITE(28375), t44483, uint32_t(1)); }); })}; call(tone3_23735, undefined, t44481, uint32_t(2)); }), get(L3_23728, NM(78), SITE(28376)), Value(0.25)}; call(mixc16_23730, undefined, t44480, uint32_t(3)); }), Value(0.95)}; call(css12_23729, undefined, t44479, uint32_t(2)); }); set(c2_23727, NM(158), t44484, SITE(28377)); t44484; });
(void)({ const Value t44485 = w_23746; set(c2_23727, NM(162), t44485, SITE(28378)); t44485; });
(void)({ const Value t44486 = c2_23727; invoke(t44486, NM(163), SITE(28379), nullptr, uint32_t(0)); });
if (less(z_23720, Value(200.0), 0)) {
{
(void)({ const Value t44488 = ({ const Value t44487[] = {get(K_23718, NM(48), SITE(28380)), Value(0.22)}; call(css12_23729, undefined, t44487, uint32_t(2)); }); set(c2_23727, NM(158), t44488, SITE(28381)); t44488; });
(void)({ const double t44489 = 0.7; set(c2_23727, NM(162), Value(t44489), SITE(28382)); t44489; });
(void)({ const Value t44490 = c2_23727; invoke(t44490, NM(163), SITE(28383), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 73459
Value w2740(const Call& c) { (void)c;   const Value tall2_24004 = c.fn->held_()[0];  Value q2_24026 = c[0]; 
return Value(({ Value t45092 = element(q2_24026, 2.0); less(t45092, Value((num(element(tall2_24004, 0.0)) * 0.5)), 1); }));
}
// house3 75168
Value f2778(Value K_24349, Value P14_24350, Value r_24351, Value mat5_24352, Value i_24353, double W8_24354, Value X_24355) { Globals& G = *now_; 
const Value t45720 = K_24349; needObject(t45720); Value L3_24356 = get(t45720, NM(171), SITE(29117)); double fl_24357 = (1.0 + double(i32((Jpow(num(({ const Value t45721[] = {Value(1.0)}; call(r_24351, undefined, t45721, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_24358 = 3.5; double h4_24359 = 3.05; double top2_24360 = (H0_24358 + ((fl_24357 - 1.0) * h4_24359)); Value wall4_24361 = ({ const Value t45722[] = {({ Value t45724 = G.WASH_2281; element(t45724, double(i32((num(({ const Value t45723[] = {Value(2.0)}; call(r_24351, undefined, t45723, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45722, uint32_t(1)); }); Value trim_24362 = ({ const Value t45725[] = {({ Value t45727 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t45727, double(i32((num(({ const Value t45726[] = {Value(3.0)}; call(r_24351, undefined, t45726, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45725, uint32_t(1)); }); Value dark5_24363 = ({ const Value t45728[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_24352, undefined, t45728, uint32_t(1)); }); bool big3_24364 = less(get(P14_24350, NM(235), SITE(29118)), Value(5.0), 1); double t_24365 = Jmod((Jmod(num(get(get(K_24349, NM(121), SITE(29119)), NM(122), SITE(29120))), 24.0) + 24.0), 24.0); bool open11_24366 = ((t_24365 > (5.6 - (1.5 * num(({ const Value t45729[] = {Value(4.0)}; call(r_24351, undefined, t45729, uint32_t(1)); }))))) && (t_24365 < (21.0 + (3.0 * num(({ const Value t45730[] = {Value(5.0)}; call(r_24351, undefined, t45730, uint32_t(1)); })))))); Value col_24367 = ({ Value t45733 = G.NEON3_2236; element(t45733, ({ Value t45732 = G.COLS3_2237; element(t45732, double(i32((num(({ const Value t45731[] = {Value(6.0)}; call(r_24351, undefined, t45731, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_24368 = (W8_24354 + 0.03); double k5_24369 = double(i32((num(({ const Value t45734[] = {Value(26.0)}; call(r_24351, undefined, t45734, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_24357 == 1.0) && less(({ const Value t45735[] = {Value(7.0)}; call(r_24351, undefined, t45735, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t45736 = P14_24350; ({ const Value t45737[] = {Value(0.0), Value(0.0), Value(w_24368), Value(2.8), wall4_24361}; invoke(t45736, NM(82), SITE(29121), t45737, uint32_t(5)); }); });
(void)({ const Value t45738 = P14_24350; ({ const Value t45739[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_24368 - 0.5)), Value(4.6)}), listed({Value((w_24368 + 0.2)), Value(2.6)})}), ({ const Value t45740[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_24352, undefined, t45740, uint32_t(1)); })}; invoke(t45738, NM(245), SITE(29122), t45739, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t45741 = P14_24350; ({ const Value t45742[] = {Value(0.0), Value(0.0), Value(w_24368), Value(top2_24360), wall4_24361}; invoke(t45741, NM(82), SITE(29123), t45742, uint32_t(5)); }); });
(void)({ const Value t45743 = P14_24350; ({ const Value t45744[] = {Value((-0.05)), Value((top2_24360 - 0.1)), Value((w_24368 + 0.1)), Value(0.55), trim_24362}; invoke(t45743, NM(82), SITE(29124), t45744, uint32_t(5)); }); });
if (less(({ const Value t45745[] = {Value(8.0)}; call(r_24351, undefined, t45745, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t45746 = P14_24350; ({ const Value t45747[] = {Value((w_24368 * 0.55)), Value((top2_24360 + 0.45)), Value(1.5), Value(1.1), ({ const Value t45748[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_24352, undefined, t45748, uint32_t(1)); })}; invoke(t45746, NM(82), SITE(29125), t45747, uint32_t(5)); }); });
(void)({ const Value t45749 = P14_24350; ({ const Value t45750[] = {listed({listed({listed({Value((w_24368 * 0.6)), Value(top2_24360)}), listed({Value((w_24368 * 0.6)), Value((top2_24360 + 0.5))})}), listed({listed({Value(((w_24368 * 0.6) + 1.2)), Value(top2_24360)}), listed({Value(((w_24368 * 0.6) + 1.2)), Value((top2_24360 + 0.5))})})})}; invoke(t45749, NM(246), SITE(29126), t45750, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t45751[] = {Value(8.0)}; call(r_24351, undefined, t45751, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t45752 = P14_24350; ({ const Value t45753[] = {listed({listed({Value(0.3), Value((top2_24360 + 0.4))}), listed({Value(0.3), Value((top2_24360 + 2.4))}), listed({Value((w_24368 - 0.4)), Value((top2_24360 + 2.7))}), listed({Value((w_24368 - 0.4)), Value((top2_24360 + 0.4))})}), ({ const Value t45754 = K_24349; ({ const Value t45755[] = {({ const Value t45756 = K_24349; ({ const Value t45757[] = {({ const Value t45758 = L3_24356; ({ const Value t45759[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t45758, NM(267), SITE(29127), t45759, uint32_t(1)); }); }), get(L3_24356, NM(78), SITE(29128)), Value(0.3)}; invoke(t45756, NM(234), SITE(29129), t45757, uint32_t(3)); }); })}; invoke(t45754, NM(233), SITE(29130), t45755, uint32_t(1)); }); })}; invoke(t45752, NM(245), SITE(29131), t45753, uint32_t(2)); }); });
(void)({ const Value t45760 = P14_24350; ({ const Value t45761[] = {listed({listed({Value((-0.2)), Value((top2_24360 + 2.3))}), listed({Value((-0.2)), Value((top2_24360 + 2.5))}), listed({Value(w_24368), Value((top2_24360 + 2.9))}), listed({Value(w_24368), Value((top2_24360 + 2.7))})}), ({ const Value t45762[] = {({ Value t45764 = G.TIN2_2279; element(t45764, double(i32((num(({ const Value t45763[] = {Value(9.0)}; call(r_24351, undefined, t45763, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45762, uint32_t(1)); })}; invoke(t45760, NM(245), SITE(29132), t45761, uint32_t(2)); }); });
}
} else {
(void)({ const Value t45765 = P14_24350; ({ const Value t45766[] = {listed({listed({listed({Value(0.8), Value((top2_24360 + 0.4))}), listed({Value(0.8), Value((top2_24360 + 3.4))})}), listed({listed({Value(0.3), Value((top2_24360 + 3.0))}), listed({Value(1.4), Value((top2_24360 + 3.0))})}), listed({listed({Value(0.4), Value((top2_24360 + 2.6))}), listed({Value(1.3), Value((top2_24360 + 2.6))})})})}; invoke(t45765, NM(246), SITE(29133), t45766, uint32_t(1)); }); });
}
}
}
}
{ double e_24371 = 1.0;
for (; (e_24371 < fl_24357); (e_24371 = (e_24371 + 1.0))) {
{
double y_24372 = (H0_24358 + ((e_24371 - 1.0) * h4_24359)); Value k_24373 = ({ const Value t45768[] = {Value((20.0 + e_24371))}; call(r_24351, undefined, t45768, uint32_t(1)); });
if (less(k_24373, Value(0.55), 0)) {
{
(void)({ const Value t45769 = P14_24350; ({ const Value t45770[] = {Value(0.7), Value((y_24372 + 0.15)), Value((w_24368 - 1.4)), Value(2.35), ({ const Value t45771[] = {K_24349, ({ const Value t45772[] = {Value((30.0 + e_24371))}; call(r_24351, undefined, t45772, uint32_t(1)); }), (less(({ const Value t45773[] = {Value((34.0 + e_24371))}; call(r_24351, undefined, t45773, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM12_2232)}; call(G.pane3_2240, undefined, t45771, uint32_t(3)); })}; invoke(t45769, NM(82), SITE(29134), t45770, uint32_t(5)); }); });
if (big3_24364) {
(void)({ const Value t45774 = P14_24350; ({ const Value t45775[] = {listed({listed({listed({Value((w_24368 / 2.0)), Value((y_24372 + 0.15))}), listed({Value((w_24368 / 2.0)), Value((y_24372 + 2.5))})})}), ({ const Value t45776 = K_24349; ({ const Value t45777[] = {G.BLACK11_2233, Value(0.35)}; invoke(t45776, NM(233), SITE(29135), t45777, uint32_t(2)); }); }), Value(0.7)}; invoke(t45774, NM(246), SITE(29136), t45775, uint32_t(3)); }); });
}
(void)({ const Value t45778 = P14_24350; ({ const Value t45779[] = {Value((-0.12)), Value((y_24372 - 0.08)), Value((w_24368 + 0.24)), Value(0.2), trim_24362}; invoke(t45778, NM(82), SITE(29137), t45779, uint32_t(5)); }); });
Value l_24374 = listed({listed({listed({Value(0.05), Value((y_24372 + 0.95))}), listed({Value((w_24368 - 0.05)), Value((y_24372 + 0.95))})})});
if (big3_24364) {
{ double q2_24375 = 0.0;
for (; (q2_24375 < 9.0); (q2_24375 = (q2_24375 + 1.0))) {
(void)({ const Value t45781 = l_24374; ({ const Value t45782[] = {listed({listed({Value((0.1 + ((q2_24375 * (w_24368 - 0.2)) / 8.0))), Value((y_24372 + 0.1))}), listed({Value((0.1 + ((q2_24375 * (w_24368 - 0.2)) / 8.0))), Value((y_24372 + 0.95))})})}; invoke(t45781, NM(2), SITE(29138), t45782, uint32_t(1)); }); });
} }
}
(void)({ const Value t45783 = P14_24350; ({ const Value t45784[] = {l_24374, (less(k_24373, Value(0.3), 0) ? trim_24362 : dark5_24363), Value(0.8)}; invoke(t45783, NM(246), SITE(29139), t45784, uint32_t(3)); }); });
if (less(({ const Value t45785[] = {Value((40.0 + e_24371))}; call(r_24351, undefined, t45785, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_24376 = (0.8 + (2.4 * num(({ const Value t45786[] = {Value((44.0 + e_24371))}; call(r_24351, undefined, t45786, uint32_t(1)); }))));
(void)({ const Value t45787 = P14_24350; ({ const Value t45788[] = {({ const Value t45789[] = {Value((e_24371 + (9.0 * k5_24369))), Value(x_24376), Value((y_24372 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t45789, uint32_t(7)); }), ({ const Value t45790[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_24352, undefined, t45790, uint32_t(1)); }), Value(big3_24364)}; invoke(t45787, NM(245), SITE(29140), t45788, uint32_t(3)); }); });
(void)({ const Value t45791 = P14_24350; ({ const Value t45792[] = {Value((x_24376 - 0.42)), Value((y_24372 + 0.62)), Value(0.84), Value(0.3), ({ const Value t45793[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_24352, undefined, t45793, uint32_t(1)); }), Value(big3_24364)}; invoke(t45791, NM(82), SITE(29141), t45792, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t45794 = P14_24350; ({ const Value t45795[] = {Value(0.8), Value((y_24372 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45796[] = {K_24349, ({ const Value t45797[] = {Value((30.0 + e_24371))}; call(r_24351, undefined, t45797, uint32_t(1)); })}; call(G.pane3_2240, undefined, t45796, uint32_t(2)); })}; invoke(t45794, NM(82), SITE(29142), t45795, uint32_t(5)); }); });
(void)({ const Value t45798 = P14_24350; ({ const Value t45799[] = {Value((w_24368 - 2.0)), Value((y_24372 + 0.8)), Value(1.2), Value(1.4), ({ const Value t45800[] = {K_24349, ({ const Value t45801[] = {Value((38.0 + e_24371))}; call(r_24351, undefined, t45801, uint32_t(1)); })}; call(G.pane3_2240, undefined, t45800, uint32_t(2)); })}; invoke(t45798, NM(82), SITE(29143), t45799, uint32_t(5)); }); });
if (less(({ const Value t45802[] = {Value((48.0 + e_24371))}; call(r_24351, undefined, t45802, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45803 = P14_24350; ({ const Value t45804[] = {Value(((w_24368 / 2.0) - 0.4)), Value((y_24372 + 0.3)), Value(0.8), Value(0.5), ({ const Value t45805[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_24352, undefined, t45805, uint32_t(1)); })}; invoke(t45803, NM(82), SITE(29144), t45804, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t45806[] = {Value((52.0 + e_24371))}; call(r_24351, undefined, t45806, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_24377 = 0.0;
for (; (q2_24377 < 4.0); (q2_24377 = (q2_24377 + 1.0))) {
(void)({ const Value t45808 = P14_24350; ({ const Value t45809[] = {Value((1.0 + (q2_24377 * 0.7))), Value((y_24372 + 0.5)), Value(0.45), Value(0.6), ({ const Value t45810[] = {({ Value t45811 = G.FRUIT3_2294; element(t45811, Jmod((k5_24369 + q2_24377), 5.0)); })}; call(mat5_24352, undefined, t45810, uint32_t(1)); }), Value(false)}; invoke(t45808, NM(82), SITE(29145), t45809, uint32_t(6)); }); });
} }
}
}
} }
if (open11_24366) {
{
(void)({ const Value t45812 = P14_24350; ({ const Value t45813[] = {Value(0.25), Value(0.1), Value((w_24368 - 0.5)), Value(2.55), ({ const Value t45814 = K_24349; ({ const Value t45815[] = {({ const Value t45816 = K_24349; ({ const Value t45817[] = {({ const Value t45818 = L3_24356; ({ const Value t45819[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t45818, NM(267), SITE(29146), t45819, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_24356, NM(203), SITE(29147)))))}; invoke(t45816, NM(234), SITE(29148), t45817, uint32_t(3)); }); })}; invoke(t45814, NM(233), SITE(29149), t45815, uint32_t(1)); }); })}; invoke(t45812, NM(82), SITE(29150), t45813, uint32_t(5)); }); });
{ double q2_24378 = 0.0;
for (; (q2_24378 < 7.0); (q2_24378 = (q2_24378 + 1.0))) {
(void)({ const Value t45821 = P14_24350; ({ const Value t45822[] = {Value((0.45 + (q2_24378 * 0.62))), Value((0.1 + (less(({ const Value t45823[] = {Value(10.0)}; call(r_24351, undefined, t45823, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_24378) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t45824[] = {i_24353, Value(q2_24378), Value(5.0)}; call(G.hash_226, undefined, t45824, uint32_t(3)); }))))), ({ const Value t45825[] = {({ Value t45826 = G.FRUIT3_2294; element(t45826, Jmod((k5_24369 + (q2_24378 * 3.0)), 5.0)); })}; call(mat5_24352, undefined, t45825, uint32_t(1)); }), Value(false)}; invoke(t45821, NM(82), SITE(29151), t45822, uint32_t(6)); }); });
} }
if (less(({ const Value t45827[] = {Value(11.0)}; call(r_24351, undefined, t45827, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45828 = K_24349; ({ const Value t45829[] = {add(X_24355, Value((w_24368 * 0.6))), Value(60.0), ({ Obj* t45830 = object(3); copyInto(t45830, ({ const Value t45831 = K_24349; ({ const Value t45832[] = {i_24353}; invoke(t45831, NM(353), SITE(29152), t45832, uint32_t(1)); }); })); t45830->put(NM(113), (less(({ const Value t45833[] = {Value(12.0)}; call(r_24351, undefined, t45833, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61))); t45830->put(NM(114), Value((less(({ const Value t45834[] = {Value(13.0)}; call(r_24351, undefined, t45834, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45830}; })}; invoke(t45828, NM(125), SITE(29153), t45829, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t45835 = P14_24350; ({ const Value t45836[] = {Value(0.25), Value(0.1), Value((w_24368 - 0.5)), Value(2.55), ({ const Value t45837[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_24352, undefined, t45837, uint32_t(1)); })}; invoke(t45835, NM(82), SITE(29154), t45836, uint32_t(5)); }); });
if (big3_24364) {
(void)({ const Value t45838 = P14_24350; ({ const Value t45839[] = {({ const Value t45840 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t45841[] = {Value(function(w2779, "", 1, {Value(w_24368)}, 2))}; invoke(t45840, NM(16), SITE(29155), t45841, uint32_t(1)); }); }), ({ const Value t45842 = K_24349; ({ const Value t45843[] = {G.BLACK11_2233, Value(0.22)}; invoke(t45842, NM(233), SITE(29156), t45843, uint32_t(2)); }); }), Value(0.6)}; invoke(t45838, NM(246), SITE(29157), t45839, uint32_t(3)); }); });
}
}
}
(void)({ const Value t45844[] = {K_24349, P14_24350, Value((-0.1)), Value((w_24368 + 0.2)), Value(2.72), ({ const Value t45845[] = {({ Value t45847 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t45847, double(i32((num(({ const Value t45846[] = {Value(14.0)}; call(r_24351, undefined, t45846, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24352, undefined, t45845, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2296, undefined, t45844, uint32_t(7)); });
Value name_24370 = ({ Value t45848 = get(G.SIGNS2_2277, NM(360), SITE(29158)); element(t45848, Jmod((Jmod((num(i_24353) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t45849[] = {Value(16.0)}; call(r_24351, undefined, t45849, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_24380 = double(i32((num(({ const Value t45850[] = {Value(17.0)}; call(r_24351, undefined, t45850, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t45851 = P14_24350; ({ const Value t45852[] = {Value(0.2), Value(3.02), Value((w_24368 - 0.4)), Value(0.72), ({ const Value t45853[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_24380)}; call(mat5_24352, undefined, t45853, uint32_t(1)); })}; invoke(t45851, NM(82), SITE(29159), t45852, uint32_t(5)); }); });
if (less(({ const Value t45854[] = {Value(18.0)}; call(r_24351, undefined, t45854, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45855[] = {K_24349, P14_24350, name_24370, Value((w_24368 / 2.0)), Value(3.18), Value(0.52), ({ const Value t45856 = K_24349; ({ const Value t45857[] = {((kb_24380 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_24367, ({ const Value t45858[] = {get(L3_24356, NM(203), SITE(29160)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t45858, uint32_t(3)); })}; invoke(t45856, NM(234), SITE(29161), t45857, uint32_t(3)); }); }), Value((open11_24366 ? 1.0 : 0.2))}; call(G.neonText2_2244, undefined, t45855, uint32_t(8)); });
} else {
(void)({ const Value t45859 = P14_24350; ({ const Value t45860[] = {name_24370, Value((w_24368 / 2.0)), Value(3.18), Value(0.5), ({ const Value t45861 = K_24349; ({ const Value t45862[] = {({ const Value t45863 = K_24349; ({ const Value t45864[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t45865 = K_24349; ({ const Value t45866[] = {G.WARM12_2232, G.WHITE12_2231, Value(0.4)}; invoke(t45865, NM(234), SITE(29162), t45866, uint32_t(3)); }); }), (open11_24366 ? get(L3_24356, NM(203), SITE(29163)) : Value(0.0))}; invoke(t45863, NM(234), SITE(29164), t45864, uint32_t(3)); }); }), Value(0.95)}; invoke(t45861, NM(233), SITE(29165), t45862, uint32_t(2)); }); })}; invoke(t45859, NM(37), SITE(29166), t45860, uint32_t(5)); }); });
}
}
}
if (((fl_24357 > 2.0) && less(({ const Value t45867[] = {Value(19.0)}; call(r_24351, undefined, t45867, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_24381 = ({ Value t45868 = get(G.SIGNS2_2277, NM(1001), SITE(29167)); element(t45868, Jmod((Jmod((num(i_24353) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_24382 = Jmin(num(lengthOf(T4_24381, SITE(29168))), 8.0); double sh3_24383 = 0.72; double y_24384 = (top2_24360 - 0.4); double on13_24385 = ((less(({ const Value t45869[] = {i_24353, Value(3.0)}; call(G.hash_226, undefined, t45869, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t45870[] = {i_24353, Value(std::floor((num(get(K_24349, NM(123), SITE(29169))) * 8.0)))}; call(G.hash_226, undefined, t45870, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t45871 = P14_24350; ({ const Value t45872[] = {Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3)), Value(0.95), Value(((n3_24382 * sh3_24383) + 0.5)), ({ const Value t45873[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_24352, undefined, t45873, uint32_t(1)); })}; invoke(t45871, NM(82), SITE(29170), t45872, uint32_t(5)); }); });
{ double q2_24386 = 0.0;
for (; (q2_24386 < n3_24382); (q2_24386 = (q2_24386 + 1.0))) {
(void)({ const Value t45875[] = {K_24349, P14_24350, ({ const Value t45876 = element(T4_24381, q2_24386); invoke(t45876, NM(1564), SITE(29171), nullptr, uint32_t(0)); }), Value((w_24368 - 0.48)), Value(((y_24384 - ((q2_24386 + 1.0) * sh3_24383)) + 0.12)), Value(0.66), col_24367, Value(on13_24385)}; call(G.neonText2_2244, undefined, t45875, uint32_t(8)); });
} }
(void)({ const Value t45877[] = {K_24349, P14_24350, listed({listed({listed({Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))}), listed({Value((w_24368 - 0.95)), Value((y_24384 + 0.2))}), listed({Value(w_24368), Value((y_24384 + 0.2))}), listed({Value(w_24368), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))}), listed({Value((w_24368 - 0.95)), Value(((y_24384 - (n3_24382 * sh3_24383)) - 0.3))})})}), ({ Value t45880 = G.NEON3_2236; element(t45880, ({ Value t45879 = G.COLS3_2237; element(t45879, double(i32((num(({ const Value t45878[] = {Value(25.0)}; call(r_24351, undefined, t45878, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_24385)}; call(G.tube4_2243, undefined, t45877, uint32_t(6)); });
(void)({ const Value t45881[] = {K_24349, ({ const Value t45882 = P14_24350; ({ const Value t45883[] = {Value((w_24368 - 0.5))}; invoke(t45882, NM(83), SITE(29172), t45883, uint32_t(1)); }); }), ({ const Value t45884 = P14_24350; ({ const Value t45885[] = {Value((y_24384 - ((n3_24382 * sh3_24383) / 2.0)))}; invoke(t45884, NM(241), SITE(29173), t45885, uint32_t(1)); }); }), Value((5.0 * num(get(P14_24350, NM(235), SITE(29174))))), col_24367, Value(((0.3 * num(get(L3_24356, NM(203), SITE(29175)))) * on13_24385))}; call(G.glow2_2242, undefined, t45881, uint32_t(6)); });
}
}
return undefined;
}
// function 75677
Value w2803(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_24607 = c.fn->held_()[0]; const Value y_24617 = c.fn->held_()[1]; const double h4_24614 = num(c.fn->held_()[2]); const double m3_24606 = num(c.fn->held_()[3]); const Value x_24616 = c.fn->held_()[4]; const double w_24615 = num(c.fn->held_()[5]); const Value ink_24608 = c.fn->held_()[6]; const Value sd_24604 = c.fn->held_()[7]; Box* i_24610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_24592 = c.fn->held_()[9]; const Value L3_24600 = c.fn->held_()[10]; const Value css12_24601 = c.fn->held_()[11];  Value K2_24620 = c[0]; 
const Value t46299 = K2_24620; needObject(t46299); Value c3_24621 = get(t46299, NM(128), SITE(29454)); Value lit6_24622 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t46300 = 0.7; set(c3_24621, NM(162), Value(t46300), SITE(29455)); t46300; });
(void)({ const Value t46301 = element(q0_24607, double(i32((num(f2801(4.0, sd_24604, z_24592, i_24610)) * 4.0)) | i32(0.0))); set(c3_24621, NM(25), t46301, SITE(29456)); t46301; });
(void)({ const Value t46302 = c3_24621; invoke(t46302, NM(159), SITE(29457), nullptr, uint32_t(0)); });
double top2_24623 = (num(y_24617) - (h4_24614 * m3_24606));
if ((less(f2801(5.0, sd_24604, z_24592, i_24610), Value(0.25), 0) && (h4_24614 > 60.0))) {
{
(void)({ const Value t46303 = c3_24621; ({ const Value t46304[] = {x_24616, y_24617}; invoke(t46303, NM(166), SITE(29458), t46304, uint32_t(2)); }); });
(void)({ const Value t46305 = c3_24621; ({ const Value t46306[] = {x_24616, Value((top2_24623 + (8.0 * m3_24606)))}; invoke(t46305, NM(165), SITE(29459), t46306, uint32_t(2)); }); });
(void)({ const Value t46307 = c3_24621; ({ const Value t46308[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.3))), Value(top2_24623)}; invoke(t46307, NM(165), SITE(29460), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c3_24621; ({ const Value t46310[] = {add(x_24616, Value((w_24615 * m3_24606))), Value(top2_24623)}; invoke(t46309, NM(165), SITE(29461), t46310, uint32_t(2)); }); });
(void)({ const Value t46311 = c3_24621; ({ const Value t46312[] = {add(x_24616, Value((w_24615 * m3_24606))), y_24617}; invoke(t46311, NM(165), SITE(29462), t46312, uint32_t(2)); }); });
}
} else {
if ((less(f2801(5.0, sd_24604, z_24592, i_24610), Value(0.5), 0) && (h4_24614 > 60.0))) {
{
(void)({ const Value t46313 = c3_24621; ({ const Value t46314[] = {x_24616, y_24617}; invoke(t46313, NM(166), SITE(29463), t46314, uint32_t(2)); }); });
(void)({ const Value t46315 = c3_24621; ({ const Value t46316[] = {x_24616, Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46315, NM(165), SITE(29464), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c3_24621; ({ const Value t46318[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.18))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46317, NM(165), SITE(29465), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c3_24621; ({ const Value t46320[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.18))), Value(top2_24623)}; invoke(t46319, NM(165), SITE(29466), t46320, uint32_t(2)); }); });
(void)({ const Value t46321 = c3_24621; ({ const Value t46322[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.82))), Value(top2_24623)}; invoke(t46321, NM(165), SITE(29467), t46322, uint32_t(2)); }); });
(void)({ const Value t46323 = c3_24621; ({ const Value t46324[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.82))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46323, NM(165), SITE(29468), t46324, uint32_t(2)); }); });
(void)({ const Value t46325 = c3_24621; ({ const Value t46326[] = {add(x_24616, Value((w_24615 * m3_24606))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46325, NM(165), SITE(29469), t46326, uint32_t(2)); }); });
(void)({ const Value t46327 = c3_24621; ({ const Value t46328[] = {add(x_24616, Value((w_24615 * m3_24606))), y_24617}; invoke(t46327, NM(165), SITE(29470), t46328, uint32_t(2)); }); });
}
} else {
(void)({ const Value t46329 = c3_24621; ({ const Value t46330[] = {x_24616, Value(top2_24623), Value((w_24615 * m3_24606)), Value((h4_24614 * m3_24606))}; invoke(t46329, NM(214), SITE(29471), t46330, uint32_t(4)); }); });
}
}
(void)({ const Value t46331 = c3_24621; invoke(t46331, NM(161), SITE(29472), nullptr, uint32_t(0)); });
if (((h4_24614 * m3_24606) > 9.0)) {
{
(void)({ const Value t46332 = ink_24608; set(c3_24621, NM(158), t46332, SITE(29473)); t46332; });
(void)({ const Value t46333 = c3_24621; invoke(t46333, NM(163), SITE(29474), nullptr, uint32_t(0)); });
}
}
double rows3_24624 = Jmin(16.0, double(i32(((h4_24614 * m3_24606) / 4.4)) | i32(0.0))); double cols_24625 = Jmin(5.0, double(i32(((w_24615 * m3_24606) / 3.4)) | i32(0.0)));
{ double e_24626 = 0.0;
for (; (e_24626 < rows3_24624); (e_24626 = (e_24626 + 1.0))) {
{ double k_24627 = 0.0;
for (; (k_24627 < cols_24625); (k_24627 = (k_24627 + 1.0))) {
{
Value v_24628 = ({ const Value t46336[] = {sd_24604, add(Value((num(i_24610->v) * 31.0)), z_24592), Value(e_24626), Value(k_24627)}; call(G.hash_226, undefined, t46336, uint32_t(4)); });
if (less(v_24628, Value(0.5), 0)) {
(void)({ const Value t46337 = element(lit6_24622, (less(v_24628, Value(0.34), 0) ? 0.0 : (less(v_24628, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t46338[] = {listed({add(x_24616, Value((((w_24615 * m3_24606) * (k_24627 + 0.5)) / cols_24625))), Value((top2_24623 + (((h4_24614 * m3_24606) * (e_24626 + 0.6)) / (rows3_24624 + 0.6))))})}; invoke(t46337, NM(2), SITE(29475), t46338, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_24614 > 120.0) && less(get(L3_24600, NM(203), SITE(29476)), Value(0.01), 1))) {
{
(void)({ const Value t46340 = ({ const Value t46339[] = {G.RED11_2311, get(L3_24600, NM(203), SITE(29477))}; call(css12_24601, undefined, t46339, uint32_t(2)); }); set(c3_24621, NM(25), t46340, SITE(29478)); t46340; });
(void)({ const Value t46341 = c3_24621; ({ const Value t46342[] = {Value((num(add(x_24616, Value(((w_24615 * m3_24606) / 2.0)))) - 0.8)), Value((top2_24623 - 1.4)), Value(1.6), Value(1.6)}; invoke(t46341, NM(44), SITE(29479), t46342, uint32_t(4)); }); });
}
}
if (less(get(L3_24600, NM(203), SITE(29480)), Value(0.01), 1)) {
for (Walk t46343(({ const Value t46345 = listed({G.WARM13_2309, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2236, NM(808), SITE(29481))}); invoke(t46345, NM(51), SITE(29482), nullptr, uint32_t(0)); })); t46343.next();) { const Value t46344 = listOf(t46343.now()); Value e_24629 = element(t46344, 0.0); Value q2_24630 = element(t46344, 1.0);
{
(void)({ const Value t46346 = c3_24621; invoke(t46346, NM(159), SITE(29483), nullptr, uint32_t(0)); });
for (Walk t46347(element(lit6_24622, e_24629)); t46347.next();) { const Value t46348 = listOf(t46347.now()); Value x2_24631 = element(t46348, 0.0); Value y2_24632 = element(t46348, 1.0);
(void)({ const Value t46349 = c3_24621; ({ const Value t46350[] = {Value((num(x2_24631) - 0.6)), Value((num(y2_24632) - 0.6)), Value(1.25), Value(1.25)}; invoke(t46349, NM(214), SITE(29484), t46350, uint32_t(4)); }); });
}
(void)({ const Value t46355 = ({ const Value t46351[] = {q2_24630, Value(({ double t46354 = (0.8 * num(get(L3_24600, NM(203), SITE(29485)))); (t46354 * num(({ const Value t46352 = L3_24600; ({ const Value t46353[] = {Value(0.5), Value(0.5)}; invoke(t46352, NM(269), SITE(29486), t46353, uint32_t(2)); }); }))); }))}; call(css12_24601, undefined, t46351, uint32_t(2)); }); set(c3_24621, NM(25), t46355, SITE(29487)); t46355; });
(void)({ const Value t46356 = c3_24621; invoke(t46356, NM(161), SITE(29488), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_24592, Value(600.0), 0)) {
{
(void)({ const Value t46357 = c3_24621; invoke(t46357, NM(159), SITE(29489), nullptr, uint32_t(0)); });
for (Walk t46358(lit6_24622); t46358.next();) { Value l_24633 = t46358.now();
for (Walk t46359(l_24633); t46359.next();) { const Value t46360 = listOf(t46359.now()); Value x2_24634 = element(t46360, 0.0); Value y2_24635 = element(t46360, 1.0);
(void)({ const Value t46361 = c3_24621; ({ const Value t46362[] = {Value((num(x2_24634) - 0.7)), Value((num(y2_24635) - 0.6)), Value(1.4), Value(1.0)}; invoke(t46361, NM(214), SITE(29490), t46362, uint32_t(4)); }); });
}
}
(void)({ const Value t46364 = ({ const Value t46363[] = {G.BLACK12_2310, Value(0.22)}; call(css12_24601, undefined, t46363, uint32_t(2)); }); set(c3_24621, NM(25), t46364, SITE(29491)); t46364; });
(void)({ const Value t46365 = c3_24621; invoke(t46365, NM(161), SITE(29492), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// r 81764
Value f2907(double e_25627, Value world_25607, Value n3_25598, Box* i_25618) { Globals& G = *now_; 
return ({ const Value t48436[] = {get(world_25607, NM(106), SITE(30608)), Value(((1730.0 + e_25627) + (num(n3_25598) * 7.0))), i_25618->v}; call(G.hash_226, undefined, t48436, uint32_t(3)); });
}
// tree3 82704
Value f2912(Value K_25714, Value P14_25715, Value a2_25716, Value h4_25717, Value s2_25718, Value col_25719, Value kind3_25720) { Globals& G = *now_; if (missing(kind3_25720)) kind3_25720 = TX(2048); 
Value g_25721 = element(({ const Value t48574 = G.TREES_2514; const Value t48575 = kind3_25720; Value t48573 = element(t48574, t48575); if (!truthy(t48573)) { t48573 = ({ const Value t48576 = G.shapes6_2498; const Value t48577 = element(t48576, kind3_25720); call(t48577, t48576, nullptr, uint32_t(0)); }); put(t48574, t48575, t48573); } t48573; }), Jmod(std::fabs(num(s2_25718)), 4.0)); Value l_25722 = ({ const Value t48579 = ({ const bool t48578 = ((num(get(P14_25715, NM(235), SITE(30695))) * num(h4_25717)) < 62.0); !t48578 ? Value(t48578) : get(g_25721, NM(553), SITE(30696)); }); truthy(t48579) ? t48579 : g_25721; }); const Value t48580 = K_25714; needObject(t48580); Value c2_25723 = get(t48580, NM(128), SITE(30697));
(void)({ const Value t48581 = c2_25723; invoke(t48581, NM(159), SITE(30698), nullptr, uint32_t(0)); });
for (Walk t48582(get(l_25722, NM(208), SITE(30699))); t48582.next();) { Value q2_25724 = t48582.now();
(void)({ const Value t48583 = q2_25724; ({ const Value t48584[] = {Value(function(w2913, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48583, NM(21), SITE(30700), t48584, uint32_t(1)); }); });
}
(void)({ const Value t48585 = col_25719; set(c2_25723, NM(25), t48585, SITE(30701)); t48585; });
(void)({ const Value t48586 = c2_25723; invoke(t48586, NM(161), SITE(30702), nullptr, uint32_t(0)); });
if (truthy(get(g_25721, NM(209), SITE(30703)))) {
{
(void)({ const Value t48587 = c2_25723; invoke(t48587, NM(159), SITE(30704), nullptr, uint32_t(0)); });
(void)({ const Value t48588 = get(g_25721, NM(209), SITE(30705)); ({ const Value t48589[] = {Value(function(w2914, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48588, NM(21), SITE(30706), t48589, uint32_t(1)); }); });
(void)({ const Value t48596 = ({ const Value t48590 = K_25714; ({ const Value t48591[] = {({ const Value t48592 = K_25714; ({ const Value t48593[] = {({ const Value t48594 = get(K_25714, NM(171), SITE(30707)); ({ const Value t48595[] = {(equal(kind3_25720, TX(2049)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t48594, NM(267), SITE(30708), t48595, uint32_t(1)); }); }), get(get(K_25714, NM(171), SITE(30709)), NM(78), SITE(30710)), Value(0.14)}; invoke(t48592, NM(234), SITE(30711), t48593, uint32_t(3)); }); })}; invoke(t48590, NM(233), SITE(30712), t48591, uint32_t(1)); }); }); set(c2_25723, NM(25), t48596, SITE(30713)); t48596; });
(void)({ const Value t48597 = c2_25723; invoke(t48597, NM(161), SITE(30714), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_25715, NM(235), SITE(30715))) * num(h4_25717)) > 40.0) && !equal(kind3_25720, TX(2050)))) {
{
(void)({ const Value t48598 = c2_25723; invoke(t48598, NM(159), SITE(30716), nullptr, uint32_t(0)); });
for (Walk t48599(get(l_25722, NM(208), SITE(30717))); t48599.next();) { Value q2_25731 = t48599.now();
(void)({ const Value t48600 = q2_25731; ({ const Value t48601[] = {Value(function(w2915, "", 2, {c2_25723, P14_25715, a2_25716, h4_25717}, 2))}; invoke(t48600, NM(21), SITE(30718), t48601, uint32_t(1)); }); });
}
(void)({ const Value t48604 = ({ const Value t48602 = K_25714; ({ const Value t48603[] = {get(K_25714, NM(48), SITE(30719)), Value(0.28)}; invoke(t48602, NM(233), SITE(30720), t48603, uint32_t(2)); }); }); set(c2_25723, NM(158), t48604, SITE(30721)); t48604; });
(void)({ const double t48605 = 0.8; set(c2_25723, NM(162), Value(t48605), SITE(30722)); t48605; });
(void)({ const Value t48606 = c2_25723; invoke(t48606, NM(163), SITE(30723), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// t 89220
Value f3073(Value q2_27046, Value K_27034) { 
return ({ const Value t51685 = K_27034; ({ const Value t51686[] = {({ const Value t51687 = K_27034; ({ const Value t51688[] = {({ const Value t51689 = get(K_27034, NM(171), SITE(32561)); ({ const Value t51690[] = {q2_27046}; invoke(t51689, NM(267), SITE(32562), t51690, uint32_t(1)); }); }), get(get(K_27034, NM(171), SITE(32563)), NM(78), SITE(32564)), Value(0.1)}; invoke(t51687, NM(234), SITE(32565), t51688, uint32_t(3)); }); })}; invoke(t51685, NM(233), SITE(32566), t51686, uint32_t(1)); }); });
}
// function 89398
Value w3092(const Call& c) { Globals& G = *now_; (void)c;   const double h4_27154 = num(c.fn->held_()[0]); const double sd_27155 = num(c.fn->held_()[1]); const bool rock3_27122 = truthy(c.fn->held_()[2]); const Value i_27151 = c.fn->held_()[3]; const Value Q2_27114 = c.fn->held_()[4];  Value B12_27159 = c[0]; 
return f3078(B12_27159, 14.4, h4_27154, sd_27155, rock3_27122, add(i_27151, Value(std::floor((num(({ const Value t52050[] = {get(Q2_27114, NM(106), SITE(32773)), Value(7450.0)}; call(G.hash_226, undefined, t52050, uint32_t(2)); })) * 22.0)))));
}
// litAt 89826
Value f3153(double u_27455, Value mixc16_27437, Value day17_27444) { 
return ({ const Value t52809[] = {({ const Value t52810[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_27455)}; call(mixc16_27437, undefined, t52810, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_27444))))}; call(mixc16_27437, undefined, t52809, uint32_t(3)); });
}
// function 90525
Value w3224(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27931 = c.fn->held_()[0]; Box* X_27939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q2_27938 = c.fn->held_()[2];   
return ({ const Value t53940[] = {K_27931, X_27939->v, Value(37.3), made(SHAPE(493), {({ const Value t53942 = ({ Value t53941 = made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t53941, get(Q2_27938, NM(56), SITE(33914))); }); truthy(t53942) ? t53942 : G.WARM18_2683; })})}; call(G.lampPost_2769, undefined, t53940, uint32_t(4)); });
}
// nebula 90773
Value f3253(Value sd_28094) { Globals& G = *now_; 
if (!equal(({ Value t54198; t54198 = ({ const Value t54199 = G.cloudy2_2798; if (t54199.none()) goto L54197; get(t54199, NM(1599), SITE(34081)); }); L54197: t54198; }), sd_28094)) {
{
(void)(G.cloudy2_2798 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_28098 = ({ const Value t54200 = global(NM(5), SITE(34082)); ({ const Value t54201[] = {TX(18)}; invoke(t54200, NM(39), SITE(34083), t54201, uint32_t(1)); }); });
(void)({ const double t54202 = G.NW_2799; set(el2_28098, NM(27), Value(t54202), SITE(34084)); t54202; });
(void)({ const double t54203 = G.NT_2801; set(el2_28098, NM(40), Value(t54203), SITE(34085)); t54203; });
Value g_28099 = ({ const Value t54204 = el2_28098; ({ const Value t54205[] = {TX(19)}; invoke(t54204, NM(41), SITE(34086), t54205, uint32_t(1)); }); }); Value im2_28100 = ({ Value t54207; t54207 = ({ const Value t54208 = g_28099; if (t54208.none()) goto L54206; const Value t54209 = get(t54208, NM(628), SITE(34087)); if (t54209.none()) goto L54206; ({ const Value t54210[] = {Value(G.NW_2799), Value(G.NT_2801)}; call(t54209, t54208, t54210, uint32_t(2)); }); }); L54206: t54207; });
if (!truthy(({ Value t54212; t54212 = ({ const Value t54213 = im2_28100; if (t54213.none()) goto L54211; get(t54213, NM(629), SITE(34088)); }); L54211: t54212; }))) {
return null;
}
(void)(G.cloudy2_2798 = made(SHAPE(499), {sd_28094, el2_28098, g_28099, im2_28100, Value(0.0)}));
}
}
Value q2_28095 = G.cloudy2_2798;
if (({ Value t54214 = get(q2_28095, NM(356), SITE(34089)); less(t54214, Value(G.NT_2801), 3); })) {
return get(q2_28095, NM(324), SITE(34090));
}
Value im_28097 = get(q2_28095, NM(1625), SITE(34091));
{ double n3_28110 = 0.0;
for (; ((n3_28110 < 6.0) && ({ Value t54220 = get(q2_28095, NM(356), SITE(34094)); less(t54220, Value(G.NT_2801), 0); })); (n3_28110 = (n3_28110 + 1.0)), ({ const Value t54215 = q2_28095; const Value t54217 = get(t54215, NM(356), SITE(34092)); const double t54218 = (num(t54217) + 1.0); set(t54215, NM(356), Value(t54218), SITE(34093)); t54218; })) {
{ double i_28111 = 0.0;
for (; ({ double t54222 = i_28111; (t54222 < G.NW_2799); }); (i_28111 = (i_28111 + 1.0))) {
{
Value j_28112 = get(q2_28095, NM(356), SITE(34095)); double x_28113 = ({ double t54224 = ({ double t54223 = i_28111; (t54223 / G.NW_2799); }); (t54224 * G.TAU48_2785); }); double y_28114 = (((num(j_28112) / G.NH_2800) - 0.5) * 2.0); double line8_28115 = ((y_28114 + 0.42) - (0.52 * std::sin((x_28113 + 1.0)))); double o_28116 = (({ double t54225 = (num(j_28112) * G.NW_2799); (t54225 + i_28111); }) * 4.0);
if ((std::fabs(line8_28115) > 0.75)) {
{
(void)({ const double t54226 = 0.0; put(get(im_28097, NM(629), SITE(34096)), Value((o_28116 + 3.0)), Value(t54226)); t54226; });
continue;
}
}
double f1_28117 = f3254(3300.0, (x_28113 * 1.4), (y_28114 * 2.4), sd_28094); double f22_28118 = f3254(3330.0, ((x_28113 * 2.0) + 2.0), (y_28114 * 3.0), sd_28094); double w_28119 = (line8_28115 + (0.07 * f1_28117)); double band5_28120 = ((0.62 * std::exp((-Jpow((w_28119 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_28115 / 0.3), 2.0))))); double core2_28121 = (std::exp((-Jpow((w_28119 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_28113 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_28122 = (num(({ const Value t54227[] = {Value((f22_28118 + (0.3 * f1_28117))), Value((-0.2)), Value(0.35)}; call(G.ease_225, undefined, t54227, uint32_t(3)); })) * std::exp((-Jpow(((line8_28115 - (0.06 * f22_28118)) / 0.07), 2.0)))); double k_28123 = (((band5_28120 + (0.45 * core2_28121)) * ({ double t54230 = (0.22 + (0.55 * num(({ const Value t54228[] = {Value(f1_28117), Value((-0.5)), Value(0.6)}; call(G.ease_225, undefined, t54228, uint32_t(3)); })))); (t54230 + (0.5 * num(({ const Value t54229[] = {Value(f22_28118), Value((-0.1)), Value(0.6)}; call(G.ease_225, undefined, t54229, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_28122)));
(void)({ const double t54231 = 150.0; put(get(im_28097, NM(629), SITE(34097)), Value(o_28116), Value(t54231)); t54231; });
(void)({ const double t54232 = (152.0 - (6.0 * core2_28121)); put(get(im_28097, NM(629), SITE(34098)), Value((o_28116 + 1.0)), Value(t54232)); t54232; });
(void)({ const double t54233 = (170.0 - (40.0 * core2_28121)); put(get(im_28097, NM(629), SITE(34099)), Value((o_28116 + 2.0)), Value(t54233)); t54233; });
(void)({ const double t54234 = (215.0 * (1.0 - std::exp(((-1.3) * k_28123)))); put(get(im_28097, NM(629), SITE(34100)), Value((o_28116 + 3.0)), Value(t54234)); t54234; });
}
} }
} }
if (({ Value t54235 = get(q2_28095, NM(356), SITE(34101)); less(t54235, Value(G.NT_2801), 3); })) {
(void)({ const Value t54236 = get(q2_28095, NM(236), SITE(34102)); ({ const Value t54237[] = {im_28097, Value(0.0), Value(0.0)}; invoke(t54236, NM(630), SITE(34103), t54237, uint32_t(3)); }); });
}
return null;
}
// function 91512
Value w3281(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value S37_28437 = c.fn->held_()[2]; Box* k_28438 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3291(K_28432, q2_28436, S37_28437, num(k_28438->v));
}
// function 91514
Value w3282(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1];   
return f3286(K_28432, q2_28436);
}
// function 95230
Value w3452(const Call& c) { (void)c;   const Value K_29722 = c.fn->held_()[0];  Value __29753 = c[0]; Value e_29754 = c[1]; 
return Value(Jmod(num(add(e_29754, Value(std::floor((num(get(K_29722, NM(123), SITE(36254))) * 3.0))))), 3.0));
}
// function 95326
Value w3459(const Call& c) { (void)c;     Value v_29823 = c[0]; 
return Value((num(v_29823) * 0.86));
}
// function 95613
Value w3499(const Call& c) { (void)c;     Value e_30043 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_30043) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_30043) * 0.7))), Value(1.6)})});
}
// function 96862
Value w3601(const Call& c) { (void)c;     Value __30844 = c[0]; Value k_30845 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_30845) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_30845) * 17.0) / 11.0))), Value(2.8)})});
}
// lerp 101934
Value f3729(Value q2_31875, Value r4_31876, double t2_31877) { 
return ({ const Value t62784 = q2_31875; ({ const Value t62785[] = {Value(function(w3730, "", 2, {r4_31876, Value(t2_31877)}, 2))}; invoke(t62784, NM(16), SITE(38595), t62785, uint32_t(1)); }); });
}
// function 102394
Value w3785(const Call& c) { (void)c;     Value v_32392 = c[0]; Value i_32393 = c[1]; 
return Value((num(v_32392) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_32393))));
}
// line8 104731
Value f3835(Value p_32717, double w_32718, double f3_32719, double z_32720, Value out10_32660) { 
return ({ const Value t64083 = out10_32660; ({ const Value t64084[] = {made(SHAPE(581), {p_32717, Value(w_32718), listed({Value(f3_32719), Value(f3_32719), Value(f3_32719)}), Value(z_32720)})}; invoke(t64083, NM(2), SITE(39253), t64084, uint32_t(1)); }); });
}
// oo 104827
double f3852(Value X_32839) { 
return ({ double t64190 = ({ double t64189 = ((-1.85) + (0.17 * std::sin(((num(X_32839) / 4.1) + 1.0)))); (t64189 + (0.08 * std::sin((num(X_32839) / 1.7)))); }); (t64190 + (less(X_32839, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_32839) - 78.0), 2.0)) : 0.0)); });
}
// function 107294
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value x_33513 = c.fn->held_()[0]; const double d_33514 = num(c.fn->held_()[1]);  Value q2_33515 = c[0]; 
return (less(({ const Value t65542[] = {Value((num(element(q2_33515, 0.0)) - num(x_33513)))}; call(G.abs10_3404, undefined, t65542, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_33515, 0.0), Value(d_33514)), element(q2_33515, 1.0)}) : q2_33515);
}
// clip2 107531
Value f3957(Value p_33579, Value cut3_33571, Value c0_33572, Value c1_33573) { Globals& G = *now_; 
if (!truthy(cut3_33571)) {
return p_33579;
}
double x02_33580 = num(({ const Value t65888 = global(NM(14), SITE(40610)); ({ Arr* t65889 = array(1); spread(t65889, ({ const Value t65890 = p_33579; ({ const Value t65891[] = {Value(function(w3958, "", 1, {}, 2))}; invoke(t65890, NM(16), SITE(40611), t65891, uint32_t(1)); }); })); const Value t65889r = invoke(t65888, NM(287), SITE(40612), t65889->a, uint32_t(t65889->n)); keep(t65889); t65889r; }); })); double x12_33581 = num(({ const Value t65892 = global(NM(14), SITE(40613)); ({ Arr* t65893 = array(1); spread(t65893, ({ const Value t65894 = p_33579; ({ const Value t65895[] = {Value(function(w3959, "", 1, {}, 2))}; invoke(t65894, NM(16), SITE(40614), t65895, uint32_t(1)); }); })); const Value t65893r = invoke(t65892, NM(288), SITE(40615), t65893->a, uint32_t(t65893->n)); keep(t65893); t65893r; }); }));
if ((less(Value(x02_33580), c0_33572, 3) && less(Value(x12_33581), c1_33573, 2))) {
return p_33579;
}
if ((less(Value(x02_33580), c1_33573, 3) || less(Value(x12_33581), c0_33572, 2))) {
return null;
}
(void)(p_33579 = ({ const Value t65896[] = {({ const Value t65897[] = {p_33579}; call(G.ccw_3420, undefined, t65897, uint32_t(1)); }), listed({c0_33572, Value(0.0)}), listed({c0_33572, Value(1.0)}), Value((-1.0))}; call(G.half_3422, undefined, t65896, uint32_t(4)); }));
return ({ const Value t65899 = p_33579; !truthy(t65899) ? t65899 : ({ const Value t65898[] = {p_33579, listed({c1_33573, Value(0.0)}), listed({c1_33573, Value(1.0)}), Value(1.0)}; call(G.half_3422, undefined, t65898, uint32_t(4)); }); });
}
// function 107743
Value w4020(const Call& c) { (void)c;   const Value sx_33878 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_33817 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_33815 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_33816 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_33897 = c[0]; Value y_33898 = c[1]; Value b_33899 = c[2]; 
return listed({Value(({ double t66164 = ((less(sx_33878, Value(0.0), 1) ? (num(b_33899) - num(B12_33600->v)) : (num(add(B12_33600->v, D9_33601->v)) - num(b_33899))) / num(D9_33601->v)); (t66164 * num(nc_33817->v)); })), Value(({ double t66165 = (num(y_33898) - num(y02_33815->v)); (t66165 / num(dy_33816->v)); }))});
}
// function 107858
Value w4049(const Call& c) { (void)c;   const Value p_34020 = c.fn->held_()[0];  const Value t66379 = listOf(c[0]); Value q2_34021 = element(t66379, 0.0); Value close3_34022 = element(t66379, 2.0); 
return ({ const Value t66381 = ({ const Value t66380 = close3_34022; !truthy(t66380) ? t66380 : get(q2_34021, NM(1215), SITE(40990)); }); !truthy(t66381) ? t66381 : Value((f4044(p_34020, q2_34021) < 0.7)); });
}
// lanes 109369
Value w4162(const Call& c) { (void)c;      
return Value(0.0);
}
// at14 131215
Value f4627(double u_37458, double v_37459, double S37_37455, double C5_37456) { 
return glue({({ const Value t72445 = Value(((30.0 + (S37_37455 * u_37458)) + (C5_37456 * v_37459))); ({ const Value t72446[] = {Value(1.0)}; invoke(t72445, NM(174), SITE(44490), t72446, uint32_t(1)); }); }), TX(1), ({ const Value t72447 = Value((((-13.0) + (C5_37456 * u_37458)) - (S37_37455 * v_37459))); ({ const Value t72448[] = {Value(1.0)}; invoke(t72447, NM(174), SITE(44491), t72448, uint32_t(1)); }); })});
}
// roof3 136589
Value f4692(Value P14_37824, Value i_37825, double room8_37826, Value side7_37827) { 
double e_37828 = 47.4; double s2_37829 = (equal(side7_37827, TX(9)) ? 1.0 : (-1.0)); double y_37830 = (e_37828 + 2.6);
if ((room8_37826 < (e_37828 - 1.0))) {
return undefined;
}

(void)({ const Value t73080 = P14_37824; ({ const Value t73081[] = {glue({TX(2604), Value((e_37828 - 0.5)), TX(2605), Value((e_37828 + 0.4)), TX(2606), Value((e_37828 + 0.6)), TX(2607), Value((e_37828 + 0.6)), TX(2608), Value((e_37828 + 0.6)), TX(2609), Value((e_37828 + 0.4)), TX(2610), Value((e_37828 - 0.5)), TX(2503)}), Value((e_37828 - 1.0)), Value((e_37828 + 34.0)), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t73080, NM(236), SITE(44981), t73081, uint32_t(4)); }); });
for (Walk t73082(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t73082.next();) { const Value t73083 = listOf(t73082.now()); Value a2_37834 = element(t73083, 0.0); Value b_37835 = element(t73083, 1.0);
{
Value v_37836 = f4693(a2_37834, b_37835, s2_37829, y_37830);
(void)({ const Value t73084 = P14_37824; ({ const Value t73085[] = {v_37836, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t73084, NM(181), SITE(44982), t73085, uint32_t(2)); }); });
(void)({ const Value t73086 = P14_37824; ({ const Value t73087[] = {v_37836, Value(y_37830), Value((y_37830 + 14.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t73086, NM(236), SITE(44983), t73087, uint32_t(4)); }); });
(void)({ const Value t73088 = P14_37824; ({ const Value t73089[] = {v_37836, Value(0.5), TX(1424), Value(0.75)}; invoke(t73088, NM(183), SITE(44984), t73089, uint32_t(4)); }); });
(void)({ const Value t73090 = P14_37824; ({ const Value t73091[] = {glue({TX(1643), Value(((num(a2_37834) - 3.0) * s2_37829)), TX(1), Value((y_37830 + 1.5)), TX(2502), Value((num(add(b_37835, Value(3.0))) * s2_37829)), TX(1), Value((y_37830 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t73090, NM(183), SITE(44985), t73091, uint32_t(4)); }); });
(void)({ const Value t73092 = P14_37824; ({ const Value t73093[] = {glue({TX(1643), Value(((num(a2_37834) - 6.0) * s2_37829)), TX(1), Value((y_37830 + 13.4)), TX(2502), Value((num(add(b_37835, Value(6.0))) * s2_37829)), TX(1), Value((y_37830 + 13.4))}), Value(0.9), TX(1424), Value(0.6)}; invoke(t73092, NM(183), SITE(44986), t73093, uint32_t(4)); }); });
}
}
return undefined;
}
// function 141930
Value w4754(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_38282 = c.fn->held_()[0];  Value c2_38283 = c[0]; 
return Value(equal(({ const Value t74050[] = {c2_38283}; call(G.headOf_4327, undefined, t74050, uint32_t(1)); }), head6_38282));
}
// function 151077
Value w4808(const Call& c) { (void)c;   const Value x_38657 = c.fn->held_()[0];  Value y_38658 = c[0]; 
return Value(({ Value t74611 = get(y_38658, NM(181), SITE(45986)); equal(t74611, get(x_38657, NM(181), SITE(45987))); }));
}
// cost 151070
Value f4872(Value x_38843, Value who4_38844, Box* round53_38598, Box* HANDS2_38566) { Globals& G = *now_; 
return ({ const Value t75133 = ({ const Value t75129[] = {({ Value t75132 = get(x_38843, NM(477), SITE(46585)); add(t75132, Value((equal(who4_38844, TX(2880)) ? 0.0 : ({ double t75131 = ({ Value t75130 = get(x_38843, NM(1958), SITE(46586)); (num(t75130) * G.HOURS3_4572); }); (t75131 * num(get(element(HANDS2_38566->v, who4_38844), NM(1590), SITE(46587)))); })))); })}; call(round53_38598->v, undefined, t75129, uint32_t(1)); }); truthy(t75133) ? t75133 : Value(0.0); });
}
// rest 151249
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_38628 = c.fn->held_()[6]; const Value hit2_38580 = c.fn->held_()[7]; Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_38906 = c[0]; Value id_38907 = c[1]; 
(void)({ const Value t75338[] = {s2_38906}; call(free4_38603, undefined, t75338, uint32_t(1)); });
Value c2_38908 = ({ const Value t75339[] = {s2_38906, id_38907}; call(own8_38578->v, undefined, t75339, uint32_t(2)); }); Value x_38909 = ({ const Value t75343 = ({ Value t75341; t75341 = ({ const Value t75342 = c2_38908; if (t75342.none()) goto L75340; get(t75342, NM(449), SITE(46763)); }); L75340: t75341; }); !truthy(t75343) ? t75343 : f4859(c2_38908); });
(void)({ const Value t75344[] = {({ const Value t75351 = ({ const Value t75347 = x_38909; !truthy(t75347) ? t75347 : Value(({ Value t75346 = get(c2_38908, NM(924), SITE(46764)); less(t75346, ({ const Value t75345[] = {s2_38906}; call(stamp3_38577->v, undefined, t75345, uint32_t(1)); }), 2); })); }); !truthy(t75351) ? t75351 : Value(!truthy(({ Value t75349; t75349 = ({ const Value t75350 = get(c2_38908, NM(1915), SITE(46765)); if (t75350.none()) goto L75348; get(t75350, NM(12), SITE(46766)); }); L75348: t75349; }))); }), TX(2811)}; call(need3_38574, undefined, t75344, uint32_t(2)); });
Value l_38910 = ({ const Value t75353 = get(({ Value t75352 = G.KITS_92; element(t75352, get(get(c2_38908, NM(449), SITE(46767)), NM(135), SITE(46768))); }), NM(626), SITE(46769)); ({ const Value t75354[] = {Value(function(w4896, "", 1, {c2_38908}, 2))}; invoke(t75353, NM(52), SITE(46770), t75354, uint32_t(1)); }); }); Value p_38911 = f4905(c2_38908, round53_38598, HANDS2_38566);
(void)({ const Value t75355[] = {s2_38906, get(p_38911, NM(477), SITE(46771))}; call(cash3_38572->v, undefined, t75355, uint32_t(2)); });
(void)({ const Value t75356[] = {s2_38906, Value((-num(get(p_38911, NM(477), SITE(46772))))), TX(2931)}; call(pay2_38571->v, undefined, t75356, uint32_t(3)); });
Value t_38912 = TX(2);
for (Walk t75357(l_38910); t75357.next();) { Value x2_38914 = t75357.now();
(void)(t_38912 = ({ Value t75359 = get(x2_38914, NM(49), SITE(46773)); f4810(s2_38906, c2_38908, t75359, ({ const Value t75358[] = {s2_38906, get(get(HANDS2_38566->v, NM(1979), SITE(46774)), NM(1974), SITE(46775))}; call(hit2_38580, undefined, t75358, uint32_t(2)); }), TX(2886), FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624); }));
}
(void)({ const Value t75362 = ({ Value t75361 = ({ const Value t75360[] = {s2_38906}; call(stamp3_38577->v, undefined, t75360, uint32_t(1)); }); add(t75361, get(p_38911, NM(1963), SITE(46776))); }); set(c2_38908, NM(924), t75362, SITE(46777)); t75362; });
(void)({ const Value t75363 = listed({TX(2886), get(c2_38908, NM(924), SITE(46778))}); set(c2_38908, NM(53), t75363, SITE(46779)); t75363; });
(void)({ const Value t75364 = glue({TX(2933), t_38912}); set(c2_38908, NM(1879), t75364, SITE(46780)); t75364; });
(void)({ const Value t75365[] = {s2_38906, TX(2886), get(({ Value t75366 = G.KITS_92; element(t75366, get(get(c2_38908, NM(449), SITE(46781)), NM(135), SITE(46782))); }), NM(6), SITE(46783)), TX(2934), ({ const Value t75369 = ({ const Value t75367 = l_38910; ({ const Value t75368[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t75367, NM(472), SITE(46784), t75368, uint32_t(1)); }); }); ({ const Value t75370[] = {Value(0.0), Value(8.0)}; invoke(t75369, NM(211), SITE(46785), t75370, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_38606->v, undefined, t75365, uint32_t(7)); });
(void)({ const Value t75371[] = {s2_38906, glue({TX(2935), ({ const Value t75372[] = {get(({ Value t75373 = G.KITS_92; element(t75373, get(get(c2_38908, NM(449), SITE(46786)), NM(135), SITE(46787))); }), NM(6), SITE(46788))}; call(carName2_38587->v, undefined, t75372, uint32_t(1)); }), TX(2936), ({ const Value t75374[] = {get(p_38911, NM(477), SITE(46789))}; call(money2_38597->v, undefined, t75374, uint32_t(1)); }), TX(2762), get(p_38911, NM(1963), SITE(46790)), TX(2937)})}; call(note2_38570->v, undefined, t75371, uint32_t(2)); });
return undefined;
}
// function 151503
Value w4928(const Call& c) { (void)c;   const Value c2_38971 = c.fn->held_()[0];  Value x_38972 = c[0]; 
return Value(({ Value t75535 = get(x_38972, NM(49), SITE(46935)); equal(t75535, ({ Value t75533; t75533 = ({ const Value t75534 = get(c2_38971, NM(1915), SITE(46936)); if (t75534.none()) goto L75532; get(t75534, NM(397), SITE(46937)); }); L75532: t75533; })); }));
}
// function 153671
Value w5071(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39502 = c.fn->held_()[0];  Value x_39503 = c[0]; 
return Value(!equal(get(({ Value t77053 = G.FAULTS_4637; element(t77053, get(x_39503, NM(181), SITE(48277))); }), NM(1786), SITE(48278)), p_39502));
}
// function 154761
Value w5096(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39562 = c.fn->held_()[0]; const bool low__39580 = truthy(c.fn->held_()[1]);  Value id_39584 = c[0]; 
return Value((({ Value t77454 = get(element(get(s2_39562, NM(1951), SITE(48659)), id_39584), NM(924), SITE(48660)); less(t77454, ({ const Value t77453[] = {s2_39562}; call(G.stamp2_4718, undefined, t77453, uint32_t(1)); }), 2); }) && !truthy(({ const bool t77457 = low__39580; !t77457 ? Value(t77457) : ({ const Value t77456 = ({ const Value t77455[] = {get(element(G.RIVALS_4668, id_39584), NM(110), SITE(48661))}; call(G.noRoof_4822, undefined, t77455, uint32_t(1)); }); truthy(t77456) ? t77456 : Value(equal(id_39584, TX(2453))); }); }))));
}
// firstRace 155638
Value f5207(Value s2_39939) { Globals& G = *now_; 
Value d_39940 = f5177(s2_39939); Value c2_39941 = get(d_39940, NM(930), SITE(50290)); Value m3_39942 = ({ Value t79018 = element(get(get(element(get(d_39940, NM(2160), SITE(50291)), 1.0), NM(2007), SITE(50292)), NM(504), SITE(50293)), 1.0); f5086(s2_39939, t79018, (equal(get(s2_39939, NM(2027), SITE(50295)), c2_39941) ? TX(3290) : ({ Value t79016; t79016 = ({ const Value t79017 = c2_39941; if (t79017.none()) goto L79015; get(t79017, NM(49), SITE(50294)); }); L79015: t79016; }))); }); Value need3_39943 = (truthy(({ const Value t79019 = regex(TX(3657), ""); ({ const Value t79020[] = {get(m3_39942, NM(854), SITE(50297))}; invoke(t79019, NM(210), SITE(50298), t79020, uint32_t(1)); }); })) ? get(m3_39942, NM(1888), SITE(50296)) : Value(array())); Value it_39944 = glue({TX(3664), ({ const Value t79021[] = {({ Value t79023; t79023 = ({ const Value t79024 = c2_39941; if (t79024.none()) goto L79022; get(t79024, NM(110), SITE(50299)); }); L79022: t79023; })}; call(G.ride4_4630, undefined, t79021, uint32_t(1)); })});
return (truthy(lengthOf(need3_39943, SITE(50303))) ? glue({it_39944, TX(3665), ({ const Value t79027 = ({ const Value t79025 = need3_39943; ({ const Value t79026[] = {Value(function(w5208, "", 1, {}, 2))}; invoke(t79025, NM(16), SITE(50300), t79026, uint32_t(1)); }); }); ({ const Value t79028[] = {TX(3505)}; invoke(t79027, NM(17), SITE(50301), t79028, uint32_t(1)); }); }), TX(2680), ({ const Value t79029[] = {({ const Value t79030[] = {({ const Value t79031 = need3_39943; ({ const Value t79032[] = {Value(function(w5209, "", 1, {}, 2))}; invoke(t79031, NM(16), SITE(50302), t79032, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t79030, uint32_t(1)); })}; call(G.money_4604, undefined, t79029, uint32_t(1)); }), TX(2801)}) : glue({it_39944, TX(3666)}));
}
// at14 157638
Value f5351(Value t_40492, double T1_40490, Value y02_40485, double y12_40486, bool swap3_40481, Value X_40484, double end_40487, Value c2_40475, double mx_40488, Value up6_40483, Value i1_40479, Value i2_40480) { Globals& G = *now_; 
bool old3_40493 = less(t_40492, Value(T1_40490), 0); Value y_40494 = (old3_40493 ? ({ const Value t80215[] = {y02_40485, Value(y12_40486), ({ const Value t80216[] = {t_40492, Value(0.9), Value(2.1)}; call(G.S16_4935, undefined, t80216, uint32_t(3)); })}; call(G.mix21_4932, undefined, t80215, uint32_t(3)); }) : ({ const Value t80217[] = {Value(y12_40486), y02_40485, Value((num(({ Value t80222 = ({ Value t80220 = ({ const Value t80218[] = {t_40492, Value(5.14), Value(5.5)}; call(G.S16_4935, undefined, t80218, uint32_t(3)); }); add(t80220, ({ const Value t80219[] = {t_40492, Value(5.6), Value(5.96)}; call(G.S16_4935, undefined, t80219, uint32_t(3)); })); }); add(t80222, ({ const Value t80221[] = {t_40492, Value(6.06), Value(6.42)}; call(G.S16_4935, undefined, t80221, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4932, undefined, t80217, uint32_t(3)); })); Value u_40495 = (old3_40493 ? ({ const Value t80223[] = {t_40492, Value(2.3), Value((swap3_40481 ? 3.6 : 4.5))}; call(G.S16_4935, undefined, t80223, uint32_t(3)); }) : Value((1.0 - num(({ const Value t80224[] = {t_40492, Value(3.8), Value(5.0)}; call(G.S16_4935, undefined, t80224, uint32_t(3)); }))))); Value x_40496 = ({ const Value t80225[] = {X_40484, Value(end_40487), u_40495}; call(G.mix21_4932, undefined, t80225, uint32_t(3)); }); bool bolts2_40497 = (old3_40493 ? less(t_40492, Value(0.85), 0) : less(t_40492, Value(6.7), 1)); Value m3_40498 = (bolts2_40497 ? ({ const Value t80226[] = {t_40492, get(c2_40475, NM(909), SITE(51094)), Value(((num(X_40484) - 0.1) + 0.72)), Value(1.0), made(SHAPE(104), {TX(3932)})}; call(G.lies2_4942, undefined, t80226, uint32_t(5)); }) : made(SHAPE(855), {get(c2_40475, NM(909), SITE(51095)), Value((mx_40488 - 0.02)), Value(1.0), t_40492, TX(3934)}));
if (bolts2_40497) {
(void)({ const Value t80227[] = {m3_40498, add(X_40484, Value(0.1)), Value(({ double t80229 = Jmin(num(add(y02_40485, Value(0.03))), 0.69); (t80229 + (0.03 * num(({ const Value t80228[] = {(old3_40493 ? t_40492 : Value(Jmin(num(t_40492), 7.9))), Value((old3_40493 ? 0.02 : 6.72))}; call(G.swing2_4923, undefined, t80228, uint32_t(2)); })))); }))}; call(G.reach5_4938, undefined, t80227, uint32_t(3)); });
} else {
(void)({ double t80230 = Jmin((num(x_40496) - 0.5), (mx_40488 + 0.62)); f5323(m3_40498, Value(t80230), Value(0.36), made(SHAPE(856), {Value(1.0)})); });
}
double j_40499 = ((bolts2_40497 || (!old3_40493 && less(y_40494, Value((num(y02_40485) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t80231 = object(5); t80231->put(NM(930), made(SHAPE(247), {up6_40483})); t80231->put(NM(2190), listed({m3_40498})); t80231->put(NM(450), (bolts2_40497 ? listed({({ const Value t80232[] = {add(X_40484, Value(0.62)), Value(1.0)}; call(G.board7_4939, undefined, t80232, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_40495, Value(0.02), 1) ? TX(664) : TX(495))); t80231->put(k_, listed({Value(function(w5352, "", 1, {x_40496, y_40494, Value(old3_40493), i1_40479, i2_40480}, 2))})); } t80231->put(NM(2199), Value(j_40499)); Value{t80231}; });
}
Value w5351(const Call& c) { (void)c; const double T1_40490 = num(c.fn->held_()[0]); const Value y02_40485 = c.fn->held_()[1]; const double y12_40486 = num(c.fn->held_()[2]); const bool swap3_40481 = truthy(c.fn->held_()[3]); const Value X_40484 = c.fn->held_()[4]; const double end_40487 = num(c.fn->held_()[5]); const Value c2_40475 = c.fn->held_()[6]; const double mx_40488 = num(c.fn->held_()[7]); const Value up6_40483 = c.fn->held_()[8]; const Value i1_40479 = c.fn->held_()[9]; const Value i2_40480 = c.fn->held_()[10]; return Value(f5351(c[0], T1_40490, y02_40485, y12_40486, swap3_40481, X_40484, end_40487, c2_40475, mx_40488, up6_40483, i1_40479, i2_40480)); }
// function 157987
Value w5376(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40592 = c[0]; 
(void)({ const Value t80445 = p2_40592; ({ const Value t80446[] = {TX(3990), TX(3991)}; invoke(t80445, NM(217), SITE(51211), t80446, uint32_t(2)); }); });
(void)({ const Value t80447 = p2_40592; ({ const Value t80448[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3992), G.BRASS_4962, Value(0.008)}; invoke(t80447, NM(126), SITE(51212), t80448, uint32_t(7)); }); });
(void)({ const Value t80449 = p2_40592; ({ const Value t80450[] = {({ const Value t80451 = global(NM(154), SITE(51213)); ({ const Value t80452[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w5377, "", 2, {}, 2))}; invoke(t80451, NM(100), SITE(51214), t80452, uint32_t(2)); }); }), TX(3993)}; invoke(t80449, NM(221), SITE(51215), t80450, uint32_t(2)); }); });
(void)({ const Value t80453 = p2_40592; ({ const Value t80454[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4962}; invoke(t80453, NM(112), SITE(51216), t80454, uint32_t(4)); }); });
(void)({ const Value t80455 = p2_40592; ({ const Value t80456[] = {Value(0.21), Value(0.51), Value(0.158), TX(3994)}; invoke(t80455, NM(112), SITE(51217), t80456, uint32_t(4)); }); });
return undefined;
}
// function 158986
Value w5468(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value R3_40816 = c.fn->held_()[2]; const Value d_40818 = c.fn->held_()[3];  Value p2_40909 = c[0]; 
double S03_40910 = (L3_40822 * 0.1);
(void)({ const Value t81351 = p2_40909; ({ const Value t81352[] = {listed({listed({Value(S03_40910), Value(0.82)}), listed({Value((S03_40910 + 3.1)), Value(0.82)}), listed({Value((S03_40910 + 3.1)), Value(2.15)}), listed({Value((S03_40910 + 2.7)), Value(2.15)})}), ({ const Value t81353[] = {TX(4139)}; call(dim12_40819, undefined, t81353, uint32_t(1)); })}; invoke(t81351, NM(221), SITE(51679), t81352, uint32_t(2)); }); });
{ double r_40912 = 0.0;
for (; (r_40912 < 6.0); (r_40912 = (r_40912 + 1.0))) {
{
double y_40913 = (0.95 + (r_40912 * 0.2)); double a2_40914 = ((S03_40910 + 0.4) + (r_40912 * 0.42));
{ double q2_40915 = a2_40914;
for (; (q2_40915 < (S03_40910 + 3.0)); (void)(q2_40915 = (q2_40915 + 0.13))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t81356 = p2_40909; ({ const Value t81357[] = {Value(q2_40915), Value((y_40913 + 0.1)), Value(0.05), ({ const Value t81358[] = {({ Value t81359 = listed({TX(4140), TX(1630), TX(3852), TX(1738), TX(4141), TX(210)}); element(t81359, double(i32((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim12_40819, undefined, t81358, uint32_t(1)); }), Value(0.0)}; invoke(t81356, NM(112), SITE(51680), t81357, uint32_t(5)); }); });
(void)({ const Value t81360 = p2_40909; ({ const Value t81361[] = {Value(q2_40915), Value((y_40913 + 0.19)), Value(0.034), ({ const Value t81362[] = {({ Value t81363 = listed({TX(4142), TX(4143), TX(3834)}); element(t81363, double(i32((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim12_40819, undefined, t81362, uint32_t(1)); }), Value(0.0)}; invoke(t81360, NM(112), SITE(51681), t81361, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t81364 = p2_40909; ({ const Value t81365[] = {listed({listed({Value((S03_40910 + 2.2)), Value(2.55)}), listed({Value((S03_40910 + 3.35)), Value(2.75)}), listed({Value((S03_40910 + 3.35)), Value(2.68)}), listed({Value((S03_40910 + 2.2)), Value(2.47)})}), ({ const Value t81366[] = {TX(3823)}; call(dim12_40819, undefined, t81366, uint32_t(1)); })}; invoke(t81364, NM(221), SITE(51682), t81365, uint32_t(2)); }); });
(void)({ const Value t81367 = p2_40909; ({ const Value t81368[] = {Value((S03_40910 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t81369[] = {TX(1679)}; call(dim12_40819, undefined, t81369, uint32_t(1)); }), Value(0.0)}; invoke(t81367, NM(126), SITE(51683), t81368, uint32_t(6)); }); });
double T03_40911 = (L3_40822 * 0.56);
(void)({ const Value t81370 = p2_40909; ({ const Value t81371[] = {Value(T03_40911), Value(0.8), Value(0.9), Value(2.5), ({ const Value t81372[] = {TX(1631)}; call(dim12_40819, undefined, t81372, uint32_t(1)); })}; invoke(t81370, NM(126), SITE(51684), t81371, uint32_t(5)); }); });
(void)({ const Value t81373 = p2_40909; ({ const Value t81374[] = {Value((T03_40911 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t81375[] = {TX(1663)}; call(dim12_40819, undefined, t81375, uint32_t(1)); })}; invoke(t81373, NM(126), SITE(51685), t81374, uint32_t(5)); }); });
(void)({ const Value t81376 = p2_40909; ({ const Value t81377[] = {Value((T03_40911 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_40818, Value(0.5), 0) ? TX(4109) : ({ const Value t81378[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim12_40819, undefined, t81378, uint32_t(1)); }))}; invoke(t81376, NM(126), SITE(51686), t81377, uint32_t(5)); }); });
(void)({ const Value t81379 = p2_40909; ({ const Value t81380[] = {Value((T03_40911 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1447)}; invoke(t81379, NM(126), SITE(51687), t81380, uint32_t(5)); }); });
(void)({ const Value t81381 = p2_40909; ({ const Value t81382[] = {TX(4144), Value((T03_40911 + 0.45)), Value(2.5), Value(0.2), TX(4145), TX(11), Value(600.0)}; invoke(t81381, NM(122), SITE(51688), t81382, uint32_t(7)); }); });
(void)({ const Value t81383 = p2_40909; ({ const Value t81384[] = {TX(4146), Value((T03_40911 + 0.45)), Value(2.12), Value(0.085), ({ const Value t81385[] = {TX(4147)}; call(dim12_40819, undefined, t81385, uint32_t(1)); })}; invoke(t81383, NM(122), SITE(51689), t81384, uint32_t(5)); }); });
(void)({ const Value t81386 = p2_40909; ({ const Value t81387[] = {TX(4148), Value((T03_40911 + 0.45)), Value(2.0), Value(0.085), ({ const Value t81388[] = {TX(4147)}; call(dim12_40819, undefined, t81388, uint32_t(1)); })}; invoke(t81386, NM(122), SITE(51690), t81387, uint32_t(5)); }); });
for (Walk t81389(listed({Value((L3_40822 * 0.04)), Value((L3_40822 * 0.5)), Value((L3_40822 * 0.97))})); t81389.next();) { Value a2_40916 = t81389.now();
{
(void)({ const Value t81390 = p2_40909; ({ const Value t81391[] = {a2_40916, Value(0.8), Value(0.07), Value(3.3), ({ const Value t81392[] = {TX(1636)}; call(dim12_40819, undefined, t81392, uint32_t(1)); }), Value(0.0)}; invoke(t81390, NM(126), SITE(51691), t81391, uint32_t(6)); }); });
(void)({ const Value t81393 = p2_40909; ({ const Value t81394[] = {Value((num(a2_40916) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t81395[] = {TX(4149)}; call(dim12_40819, undefined, t81395, uint32_t(1)); })}; invoke(t81393, NM(126), SITE(51692), t81394, uint32_t(5)); }); });
for (Walk t81396(listed({Value((-0.1)), Value(0.14)})); t81396.next();) { Value q2_40917 = t81396.now();
{
(void)({ const Value t81397 = p2_40909; ({ const Value t81398[] = {add(a2_40916, q2_40917), Value(4.1), Value(0.07), (less(d_40818, Value(0.5), 0) ? TX(4150) : ({ const Value t81399[] = {TX(4151)}; call(dim12_40819, undefined, t81399, uint32_t(1)); })), Value(0.0)}; invoke(t81397, NM(112), SITE(51693), t81398, uint32_t(5)); }); });
if (less(d_40818, Value(0.5), 0)) {
(void)({ const Value t81400 = p2_40909; ({ const Value t81401[] = {add(a2_40916, q2_40917), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t81400, NM(314), SITE(51694), t81401, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t81402 = p2_40909; ({ const Value t81403[] = {Value(0.0), Value(0.0), Value(L3_40822), Value(0.86), ({ const Value t81404[] = {TX(4152)}; call(dim12_40819, undefined, t81404, uint32_t(1)); })}; invoke(t81402, NM(126), SITE(51695), t81403, uint32_t(5)); }); });
{ double a2_40918 = 0.0;
for (; (a2_40918 < L3_40822); (void)(a2_40918 = (a2_40918 + 1.2))) {
(void)({ const Value t81406 = p2_40909; ({ const Value t81407[] = {listed({listed({Value(a2_40918), Value(0.0)}), listed({Value(a2_40918), Value(0.86)})}), TX(4153), Value(0.012)}; invoke(t81406, NM(183), SITE(51696), t81407, uint32_t(3)); }); });
} }
(void)({ const Value t81408 = p2_40909; ({ const Value t81409[] = {Value(0.0), Value(0.8), Value(L3_40822), Value(0.07), ({ const Value t81410[] = {TX(4068)}; call(dim12_40819, undefined, t81410, uint32_t(1)); }), Value(0.0)}; invoke(t81408, NM(126), SITE(51697), t81409, uint32_t(6)); }); });
(void)({ const Value t81411 = p2_40909; ({ const Value t81412[] = {TX(4154), Value((L3_40822 * 0.3)), Value(0.36), Value(0.22), ({ const Value t81413[] = {TX(4155)}; call(dim12_40819, undefined, t81413, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t81411, NM(122), SITE(51698), t81412, uint32_t(7)); }); });
return undefined;
}
// function 161011
Value w5617(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41313 = c.fn->held_()[0]; const double x02_41309 = num(c.fn->held_()[1]);  Value p_41322 = c[0]; 
if (less(t_41313, Value(6.6), 1)) {
{
Value q2_41323 = ({ const Value t82695[] = {t_41313, Value(6.6), Value(9.6)}; call(G.S19_5088, undefined, t82695, uint32_t(3)); });
(void)({ const Value t82696[] = {p_41322, Value(x02_41309), q2_41323, t_41313}; call(G.glitter_5119, undefined, t82696, uint32_t(4)); });
double f3_41324 = Jmod((num(t_41313) * 1.1), 1.0);
if (less(t_41313, Value(12.0), 0)) {
(void)({ const Value t82697 = p_41322; ({ const Value t82698[] = {Value((x02_41309 + 0.01)), ({ const Value t82699[] = {Value(0.21), Value(0.015), Value((f3_41324 * f3_41324))}; call(G.mix25_5083, undefined, t82699, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82697, NM(216), SITE(52383), t82698, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 161104
Value w5646(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0]; const Value X_41396 = c.fn->held_()[1];  Value p_41418 = c[0]; 
if (less(t_41404, Value(12.0), 1)) {
(void)({ const Value t82821[] = {p_41418, Value(((num(X_41396) - 0.3) - 0.27)), Value((less(t_41404, Value(14.4), 1) ? 1.12 : 1.32)), t_41404}; call(G.baked_5122, undefined, t82821, uint32_t(4)); });
}
return undefined;
}
// paint3 161427
Value f5739(Value c2_41706) { 
Value old3_41707 = ({ const Value t83350 = get(c2_41706, NM(100), SITE(52867)); !t83350.none() ? t83350 : Value(0.0); }); Value wild3_41708 = ({ const bool t83353 = equal(Value(kindOf(get(c2_41706, NM(1021), SITE(52868)))), TX(100)); !t83353 ? Value(t83353) : ({ const Value t83351 = get(c2_41706, NM(1021), SITE(52869)); ({ const Value t83352[] = {TX(4462)}; invoke(t83351, NM(354), SITE(52870), t83352, uint32_t(1)); }); }); });
return ((equal(get(c2_41706, NM(909), SITE(52871)), TX(2884)) && !truthy(wild3_41708)) ? f5740(c2_41706, old3_41707) : f5748(c2_41706, old3_41707, wild3_41708));
}
// function 161790
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42049 = c[0]; 
return ({ const Value t83949[] = {p2_42049, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1520, undefined, t83949, uint32_t(2)); });
}
// function 161952
Value w5855(const Call& c) { (void)c;     Value l_42188 = c[0]; 
return Value(!equal(element(l_42188, 1.0), TX(2880)));
}
// go4 162960
Value f5877(double wait_42303, Value id_42297, Value st4_42296, Value q2_42298) { Globals& G = *now_; 
Value len2_42304 = ({ const Value t84360 = G.voice2_5194; ({ const Value t84361[] = {id_42297, made(SHAPE(1002), {get(st4_42296, NM(419), SITE(53442)), Value(wait_42303), (truthy(({ const Value t84365 = regex(TX(4541), ""); ({ const Value t84366[] = {get(q2_42298, NM(909), SITE(53446))}; invoke(t84365, NM(210), SITE(53447), t84366, uint32_t(1)); }); })) ? get(q2_42298, NM(909), SITE(53443)) : ({ Value t84363; t84363 = ({ const Value t84364 = get(st4_42296, NM(167), SITE(53444)); if (t84364.none()) goto L84362; get(t84364, NM(910), SITE(53445)); }); L84362: t84363; }))})}; invoke(t84360, NM(967), SITE(53448), t84361, uint32_t(2)); }); });
if (truthy(len2_42304)) {
{
(void)(G.until_5195 = add(add(call(G.clock3_5197, undefined, nullptr, uint32_t(0)), Value(wait_42303)), len2_42304));
(void)({ const double t84368 = ({ Value t84367 = get(q2_42298, NM(77), SITE(53449)); Jmax(num(t84367), num(add(len2_42304, Value(0.5)))); }); set(q2_42298, NM(77), Value(t84368), SITE(53450)); t84368; });
}
}
return undefined;
}
// filmsFor 164914
Value f5971(Value a2_42680, Value s2_42681, Value n3_42682, Value show4_42683) { 
Value l_42684 = Value(array());
for (Walk t85049(listed({Value(function(w5972, "", 0, {a2_42680, s2_42681, n3_42682, show4_42683}, 2)), Value(function(w5973, "", 0, {a2_42680, s2_42681, n3_42682}, 2)), Value(function(w5974, "", 0, {a2_42680, s2_42681, n3_42682}, 2))})); t85049.next();) { Value f3_42685 = t85049.now();
{ try {
Value q2_42686 = call(f3_42685, undefined, nullptr, uint32_t(0));
if (truthy(q2_42686)) {
(void)({ const Value t85051 = l_42684; ({ const Value t85052[] = {q2_42686}; invoke(t85051, NM(2), SITE(54023), t85052, uint32_t(1)); }); });
}
}
 catch (Thrown& t85050) { (void)t85050; Value e_42687 = t85050.v;
(void)({ const Value t85053 = global(NM(2281), SITE(54024)); ({ const Value t85054[] = {TX(4620), e_42687}; invoke(t85053, NM(36), SITE(54025), t85054, uint32_t(2)); }); });
} }
}
for (Walk t85055(l_42684); t85055.next();) { Value f3_42688 = t85055.now();
{
Value c2_42689 = (equal(get(f3_42688, NM(49), SITE(54036)), TX(4460)) ? ({ const Value t85056 = get(n3_42682, NM(1391), SITE(54026)); ({ const Value t85057[] = {Value((-1.0))}; invoke(t85056, NM(53), SITE(54027), t85057, uint32_t(1)); }); }) : (equal(get(f3_42688, NM(49), SITE(54035)), TX(4586)) ? ({ const Value t85058 = get(n3_42682, NM(1391), SITE(54028)); ({ const Value t85059[] = {Value((-1.0))}; invoke(t85058, NM(53), SITE(54029), t85059, uint32_t(1)); }); }) : (equal(get(f3_42688, NM(49), SITE(54034)), TX(2750)) ? ({ const Value t85060 = get(n3_42682, NM(1391), SITE(54030)); ({ const Value t85061[] = {Value(function(w5975, "", 1, {f3_42688}, 2))}; invoke(t85060, NM(355), SITE(54031), t85061, uint32_t(1)); }); }) : ({ const Value t85062 = get(s2_42681, NM(1391), SITE(54032)); ({ const Value t85063[] = {Value(function(w5976, "", 1, {f3_42688}, 2))}; invoke(t85062, NM(355), SITE(54033), t85063, uint32_t(1)); }); }))));
if (less(({ Value t85065; t85065 = ({ const Value t85066 = c2_42689; if (t85066.none()) goto L85064; get(t85066, NM(1840), SITE(54037)); }); L85064: t85065; }), Value(0.0), 1)) {
(void)({ const Value t85067 = f5114(n3_42682, c2_42689); set(f3_42688, NM(2282), t85067, SITE(54038)); t85067; });
}
}
}
return l_42684;
}
// lowAt 173270
Value f6045(Value e_42988) { Globals& G = *now_; 
if (!truthy(({ const Value t86016 = get(G.body2_5558, NM(18), SITE(54946)); ({ const Value t86017[] = {TX(1743)}; invoke(t86016, NM(2345), SITE(54947), t86017, uint32_t(1)); }); }))) {
return null;
}
Value l_42989 = ({ const Value t86019 = ({ const Value t86018[] = {TX(4806)}; call(G.__5557, undefined, t86018, uint32_t(1)); }); invoke(t86019, NM(11), SITE(54948), nullptr, uint32_t(0)); }); Value r_42990 = ({ const Value t86021 = ({ const Value t86020[] = {TX(4807)}; call(G.__5557, undefined, t86020, uint32_t(1)); }); invoke(t86021, NM(11), SITE(54949), nullptr, uint32_t(0)); }); bool wide4_42991 = ({ Value t86022 = global(NM(9), SITE(54950)); less(t86022, global(NM(10), SITE(54951)), 1); }); bool swap3_42992 = ({ Value t86023 = get(l_42989, NM(12), SITE(54952)); less(t86023, get(r_42990, NM(12), SITE(54953)), 1); }); Value first3_42993 = (swap3_42992 ? r_42990 : l_42989); Value last4_42994 = (swap3_42992 ? l_42989 : r_42990); Value w_42995 = (wide4_42991 ? get(first3_42993, NM(300), SITE(54954)) : Value((num(global(NM(9), SITE(54955))) * 0.38)));
Value at14_42996 = (less(get(e_42988, NM(2352), SITE(54959)), w_42995, 0) ? (swap3_42992 ? ({ const Value t86024[] = {TX(4808)}; call(G.__5557, undefined, t86024, uint32_t(1)); }) : ({ const Value t86025[] = {TX(4809)}; call(G.__5557, undefined, t86025, uint32_t(1)); })) : (({ Value t86028 = get(e_42988, NM(2352), SITE(54956)); less(t86028, (wide4_42991 ? get(last4_42994, NM(12), SITE(54957)) : Value((num(global(NM(9), SITE(54958))) - num(w_42995)))), 1); }) ? (swap3_42992 ? ({ const Value t86026[] = {TX(4809)}; call(G.__5557, undefined, t86026, uint32_t(1)); }) : ({ const Value t86027[] = {TX(4808)}; call(G.__5557, undefined, t86027, uint32_t(1)); })) : null));
if (!truthy(at14_42996)) {
return null;
}
Value q2_42997 = ({ const Value t86029 = at14_42996; invoke(t86029, NM(11), SITE(54960), nullptr, uint32_t(0)); }); bool left_42998 = equal(at14_42996, (swap3_42992 ? ({ const Value t86030[] = {TX(4808)}; call(G.__5557, undefined, t86030, uint32_t(1)); }) : ({ const Value t86031[] = {TX(4809)}; call(G.__5557, undefined, t86031, uint32_t(1)); })));
return ((({ Value t86032 = get(e_42988, NM(2353), SITE(54961)); less(t86032, Value((num(get(first3_42993, NM(1870), SITE(54962))) - 1.0)), 1); }) || (({ Value t86033 = get(e_42988, NM(2353), SITE(54963)); less(t86033, get(q2_42997, NM(13), SITE(54964)), 1); }) && (left_42998 ? ({ Value t86034 = get(e_42988, NM(2352), SITE(54965)); less(t86034, get(q2_42997, NM(300), SITE(54966)), 0); }) : ({ Value t86035 = get(e_42988, NM(2352), SITE(54967)); less(t86035, get(q2_42997, NM(12), SITE(54968)), 1); })))) ? at14_42996 : null);
}
// clock5 175160
Value f6084(Value t_43086) { Globals& G = *now_; 
(void)({ Value t86577 = G.ck_5864; ({ const Value t86576 = (equal(get(t_43086, NM(1756), SITE(55519)), Value(1.0)) ? TX(4920) : ({ const Value t86574 = ({ const Value t86573 = get(get(G.S36_5584, NM(336), SITE(55513)), NM(2052), SITE(55514)); !t86573.none() ? t86573 : get(t_43086, NM(2385), SITE(55515)); }); ({ const Value t86575[] = {Value((truthy(get(get(G.S36_5584, NM(336), SITE(55516)), NM(2052), SITE(55517))) ? 3.0 : 2.0))}; invoke(t86574, NM(174), SITE(55518), t86575, uint32_t(1)); }); })); set(t86577, NM(2317), t86576, SITE(55520)); t86576; }); });
Value r_43087 = call(G.rivalData_5616, undefined, nullptr, uint32_t(0));
Value s2_43088 = TX(2);
if (truthy(({ const Value t86579 = ({ const Value t86578 = r_43087; !truthy(t86578) ? t86578 : Value(less(get(t_43086, NM(1756), SITE(55521)), Value(2.0), 3)); }); !truthy(t86579) ? t86579 : Value(less(get(t_43086, NM(1755), SITE(55522)), Value(1.0), 1)); }))) {
{
Value g_43089 = get(r_43087, NM(1755), SITE(55523)); Value FIN_43090 = get(get(get(G.S36_5584, NM(930), SITE(55524)), NM(1433), SITE(55525)), NM(1704), SITE(55526)); double p_43091 = Jmin(num(get(t_43086, NM(1755), SITE(55527))), num(FIN_43090));
if ((looseEqual(get(get(G.S36_5584, NM(336), SITE(55528)), NM(303), SITE(55529)), null) || less(get(t_43086, NM(1755), SITE(55530)), FIN_43090, 0))) {
{
double k_43093 = 1.0;
while ((({ double t86580 = k_43093; (t86580 < (num(lengthOf(g_43089, SITE(55531))) - 1.0)); }) && less(element(g_43089, k_43093), Value(p_43091), 0))) {
(k_43093 = (k_43093 + 1.0));
}
(void)({ Value t86588 = get(G.S36_5584, NM(336), SITE(55534)); ({ const double t86587 = ({ double t86586 = ({ Value t86582 = get(t_43086, NM(71), SITE(55532)); (num(t86582) - num(({ const Value t86581 = get(r_43087, NM(856), SITE(55533)); truthy(t86581) ? t86581 : Value(0.0); }))); }); (t86586 - (({ double t86585 = (k_43093 - 1.0); (t86585 + ({ double t86584 = (p_43091 - num(element(g_43089, (k_43093 - 1.0)))); (t86584 / Jmax(0.01, ({ Value t86583 = element(g_43089, k_43093); (num(t86583) - num(element(g_43089, (k_43093 - 1.0)))); }))); })); }) / 10.0)); }); set(t86588, NM(303), Value(t86587), SITE(55535)); t86587; }); });
}
}
Value d_43092 = get(get(G.S36_5584, NM(336), SITE(55536)), NM(303), SITE(55537));
(void)(s2_43088 = glue({({ const Value t86589 = Value(std::fabs(num(d_43092))); ({ const Value t86590[] = {Value(2.0)}; invoke(t86589, NM(174), SITE(55538), t86590, uint32_t(1)); }); }), TX(4921), (less(d_43092, Value(0.0), 0) ? TX(4922) : TX(4923)), TX(197), (equal(get(r_43087, NM(64), SITE(55541)), TX(4751)) ? TX(4924) : (truthy(get(G.S36_5584, NM(1784), SITE(55540))) ? get(r_43087, NM(64), SITE(55539)) : TX(4772)))}));
}
}
(void)({ Value t86592 = G.cs_5865; ({ const Value t86591 = s2_43088; set(t86592, NM(2317), t86591, SITE(55542)); t86591; }); });
return undefined;
}
// pos 821
double f6218(Value q2_43542, Value lowest_43530, Value top2_43527, Value cw_43492) { Globals& G = *now_; 
return (num(({ const Value t88287[] = {Value(({ double t88288 = (num(q2_43542) - num(lowest_43530)); (t88288 / (num(top2_43527) - num(lowest_43530))); }))}; call(G.clamp_34, undefined, t88287, uint32_t(1)); })) * num(cw_43492));
}
// function 1356
Value w6287(const Call& c) { (void)c;   const Value p_43889 = c.fn->held_()[0];  Value n3_43893 = c[0]; Value i_43894 = c[1]; 
double x_43895 = ((-99.0) + (num(i_43894) * 66.0));
(void)({ const Value t89022 = p_43889; ({ const Value t89023[] = {Value((x_43895 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(245), TX(5264)}; invoke(t89022, NM(82), SITE(57912), t89023, uint32_t(7)); }); });
(void)({ const Value t89024 = p_43889; ({ const Value t89025[] = {n3_43893, Value(x_43895), Value(66.0), Value(7.0), TX(5271), made(SHAPE(1123), {Value(5.6), Value(44.0)})}; invoke(t89024, NM(596), SITE(57913), t89025, uint32_t(6)); }); });
{ double k_43896 = 0.0;
for (; (k_43896 <= 5.0); (k_43896 = (k_43896 + 1.0))) {
(void)({ const Value t89027 = p_43889; ({ const Value t89028[] = {((less(i_43894, Value(3.0), 0) && (k_43896 > 3.0)) ? TX(5266) : TX(5267)), Value(1.3), Value(((x_43895 - 20.0) + (k_43896 * 8.0))), Value(81.0), Value(((x_43895 - 20.0) + (k_43896 * 8.0))), Value((truthy(Jmod(k_43896, 5.0)) ? 77.5 : 75.0))}; invoke(t89027, NM(48), SITE(57914), t89028, uint32_t(6)); }); });
} }
return undefined;
}
// function 1911
Value w6324(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44156 = c.fn->held_()[0]; const Value N8_44161 = c.fn->held_()[1];  Value f3_44165 = c[0]; Value i_44166 = c[1]; 
return ({ const Value t89830 = p_44156; ({ const Value t89831[] = {element(element(get(self, NM(1154), SITE(58377)), i_44166), 0.0), element(element(get(self, NM(1154), SITE(58378)), i_44166), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_44165, N8_44161}; invoke(t89830, NM(2514), SITE(58379), t89831, uint32_t(7)); }); });
}
// live 2174
Value w6347(const Call& c) { (void)c;   const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value LEAN4_43714 = c.fn->held_()[3]; const Value num22_43707 = c.fn->held_()[4]; const Value U2_43709 = c.fn->held_()[5];  Value p_44331 = c[0]; Value S37_44332 = c[1]; Value D9_44333 = c[2]; Value v_44334 = c[3]; 
Value t_44335 = get(v_44334, NM(122), SITE(58602)); bool hot3_44336 = ({ Value t90205 = get(v_44334, NM(0), SITE(58603)); less(t90205, get(S37_44332, NM(1097), SITE(58604)), 1); });
if (truthy(get(v_44334, NM(101), SITE(58605)))) {
{
(void)({ const Value t90210 = listed({listed({Value((-122.0)), ({ const Value t90206[] = {t_44335}; call(water5_43703, undefined, t90206, uint32_t(1)); }), Value(less(({ const Value t90207[] = {t_44335}; call(water5_43703, undefined, t90207, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t90208[] = {t_44335, D9_44333}; call(fuel2_43704, undefined, t90208, uint32_t(2)); }), Value(less(({ const Value t90209[] = {t_44335, D9_44333}; call(fuel2_43704, undefined, t90209, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t90211[] = {Value(function(w6348, "", 1, {clamp52_43700, p_44331}, 2))}; invoke(t90210, NM(21), SITE(58606), t90211, uint32_t(1)); }); });
if (hot3_44336) {
(void)({ const Value t90212 = p_44331; ({ const Value t90213[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5504)}; invoke(t90212, NM(47), SITE(58607), t90213, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90214 = p_44331; ({ const Value t90215[] = {get(v_44334, NM(35), SITE(58608)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t90216 = v_44334; ({ const Value t90217[] = {(hot3_44336 ? TX(5190) : TX(265)), TX(5525)}; invoke(t90216, NM(239), SITE(58609), t90217, uint32_t(2)); }); }), ({ Obj* t90218 = object(2); copyInto(t90218, LEAN4_43714); t90218->put(NM(2461), Value(34.0)); Value{t90218}; })}; invoke(t90214, NM(2508), SITE(58610), t90215, uint32_t(6)); }); });
(void)({ const Value t90219[] = {p_44331, get(v_44334, NM(899), SITE(58611)), Value(0.0), Value(24.0), Value(21.0), TX(4071), Value(56.0)}; call(num22_43707, undefined, t90219, uint32_t(7)); });
(void)({ const Value t90220 = p_44331; ({ const Value t90221[] = {get(U2_43709, NM(115), SITE(58612)), Value(0.0), Value(40.0), Value(7.4), TX(5523)}; invoke(t90220, NM(596), SITE(58613), t90221, uint32_t(5)); }); });
{
Value w_44341 = ({ const Value t90222 = p_44331; ({ const Value t90223[] = {S37_44332, Value(({ Value t90224 = get(v_44334, NM(0), SITE(58614)); Jmin(num(t90224), num(get(S37_44332, NM(288), SITE(58615)))); }))}; invoke(t90222, NM(1385), SITE(58616), t90223, uint32_t(2)); }); }); double c2_44342 = std::cos(num(w_44341)); double s2_44343 = std::sin(num(w_44341));
(void)({ const Value t90225 = p_44331; ({ const Value t90226[] = {TX(5297), Value(4.0), Value((c2_44342 * 47.0)), Value(((-2.0) + (s2_44343 * 47.0))), Value((c2_44342 * 84.0)), Value(((-2.0) + (s2_44343 * 84.0)))}; invoke(t90225, NM(48), SITE(58617), t90226, uint32_t(6)); }); });
}
return undefined;
}
// figs 3951
Value w6463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_45107 = c[0]; Value px3_45108 = c[1]; Value py2_45109 = c[2]; Box* h4_45110 = box(c[3]); Value color_45111 = c[4]; Value t91974 = c[5]; if (t91974.undef()) t91974 = Value(object()); Value st4_45112 = t91974; Value t91975 = c[6]; if (t91975.undef()) t91975 = Value(0.0); Value rot_45113 = t91975; 
if (truthy(({ const Value t91976 = self; ({ const Value t91977[] = {px3_45108, py2_45109}; invoke(t91976, NM(928), SITE(59636), t91977, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(517), SITE(59637)))) {
(void)({ const Value t91978 = self; ({ const Value t91979[] = {s2_45107, px3_45108, py2_45109}; invoke(t91978, NM(1969), SITE(59638), t91979, uint32_t(3)); }); });
}
(void)(s2_45107 = Value(toStr(s2_45107)));
Value x_45114 = get(self, NM(7), SITE(59639)); const Value t91980 = st4_45112; needObject(t91980); Value t91981 = get(t91980, NM(4), SITE(59640)); if (t91981.undef()) t91981 = Value(0.6); Value w_45115 = t91981; Value t91982 = get(t91980, NM(122), SITE(59641)); if (t91982.undef()) t91982 = Value(0.14); Value t_45116 = t91982; Value t91983 = get(t91980, NM(126), SITE(59642)); if (t91983.undef()) t91983 = Value(1.0); Value r_45117 = t91983; Value t91984 = get(t91980, NM(2485), SITE(59643)); if (t91984.undef()) t91984 = Value(0.0); Value sl_45118 = t91984; Value t91985 = get(t91980, NM(303), SITE(59644)); if (t91985.undef()) t91985 = Value(0.24); Value gap3_45119 = t91985; Value t91986 = get(t91980, NM(596), SITE(59645)); if (t91986.undef()) t91986 = TX(666); Value cap4_45120 = t91986; Value t91987 = get(t91980, NM(2461), SITE(59646)); if (t91987.undef()) t91987 = Value(0.0); Value fit3_45121 = t91987; Value t91988 = get(t91980, NM(1195), SITE(59647)); if (t91988.undef()) t91988 = Value(0.0); Value jit_45122 = t91988; Value t91989 = get(t91980, NM(272), SITE(59648)); if (t91989.undef()) t91989 = Value(0.0); Value al_45123 = t91989;
(void)(h4_45110->v = Value(({ Value t91990 = h4_45110->v; Jmax(num(t91990), (7.0 / num(get(self, NM(135), SITE(59649))))); })));
double G16_45125 = (num(gap3_45119) * num(h4_45110->v));
double total2_45126 = (-G16_45125);
for (Walk t91991(s2_45107); t91991.next();) { Value c2_45134 = t91991.now();
(void)(total2_45126 = ({ double t91992 = total2_45126; (t91992 + (f6464(c2_45134, t_45116, r_45117, w_45115, h4_45110) + G16_45125)); }));
}
double outer_45127 = ({ double t91993 = total2_45126; (t91993 + (num(t_45116) * num(h4_45110->v))); }); double sx_45128 = (truthy(fit3_45121) ? Jmin(1.0, (num(fit3_45121) / outer_45127)) : 1.0);
(void)({ const Value t91994 = x_45114; invoke(t91994, NM(31), SITE(59650), nullptr, uint32_t(0)); });
(void)({ const Value t91995 = x_45114; ({ const Value t91996[] = {px3_45108, py2_45109}; invoke(t91995, NM(180), SITE(59651), t91996, uint32_t(2)); }); });
if (truthy(rot_45113)) {
(void)({ const Value t91997 = x_45114; ({ const Value t91998[] = {rot_45113}; invoke(t91997, NM(556), SITE(59652), t91998, uint32_t(1)); }); });
}
if (truthy(sl_45118)) {
(void)({ const Value t91999 = x_45114; ({ const Value t92000[] = {Value(1.0), Value(0.0), Value((-num(sl_45118))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91999, NM(1499), SITE(59653), t92000, uint32_t(6)); }); });
}
(void)({ const Value t92001 = x_45114; ({ const Value t92002[] = {Value(sx_45128), Value(1.0)}; invoke(t92001, NM(155), SITE(59654), t92002, uint32_t(2)); }); });
double p_45129 = (truthy(al_45123) ? (less(al_45123, Value(0.0), 1) ? ({ double t92003 = (-total2_45126); (t92003 - ((num(t_45116) * num(h4_45110->v)) / 2.0)); }) : ((num(t_45116) * num(h4_45110->v)) / 2.0)) : ((-total2_45126) / 2.0));
double p0_45130 = p_45129;
(void)({ const Value t92004 = color_45111; set(x_45114, NM(158), t92004, SITE(59655)); t92004; });
(void)({ const double t92005 = (num(t_45116) * num(h4_45110->v)); set(x_45114, NM(162), Value(t92005), SITE(59656)); t92005; });
(void)({ const Value t92006 = cap4_45120; set(x_45114, NM(157), t92006, SITE(59657)); t92006; });
(void)({ const Value t92007 = ((less(r_45117, Value(0.5), 1) || equal(cap4_45120, TX(82))) ? TX(82) : TX(1342)); set(x_45114, NM(156), t92007, SITE(59658)); t92007; });
(void)({ const double t92008 = 3.0; set(x_45114, NM(2530), Value(t92008), SITE(59659)); t92008; });
(void)({ const Value t92009 = x_45114; invoke(t92009, NM(159), SITE(59660), nullptr, uint32_t(0)); });
double ih_45131 = ({ Value t92010 = h4_45110->v; (num(t92010) * (1.0 - num(t_45116))); }); double T4_45132 = ((-ih_45131) / 2.0);
for (Walk t92011(s2_45107); t92011.next();) { Value c2_45135 = t92011.now();
{
double cw_45136 = f6464(c2_45135, t_45116, r_45117, w_45115, h4_45110); double L3_45137 = ({ double t92012 = p_45129; (t92012 + ((equal(c2_45135, TX(4600)) && less(r_45117, Value(0.5), 1)) ? ((-cw_45136) * 0.12) : 0.0)); });
for (Walk t92013(({ const Value t92015 = element(G.GL_102, c2_45135); truthy(t92015) ? t92015 : Value(array()); })); t92013.next();) { const Value t92014 = listOf(t92013.now()); Value shut3_45138 = element(t92014, 0.0); Value q2_45139 = tail(t92014, 1);
{
double n3_45140 = (num(lengthOf(q2_45139, SITE(59661))) / 2.0);
(void)({ const Value t92016 = x_45114; ({ const Value t92017[] = {Value(f6465(0.0, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(0.0, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92016, NM(166), SITE(59662), t92017, uint32_t(2)); }); });
{ double i_45145 = 1.0;
for (; (i_45145 < (n3_45140 - 1.0)); (i_45145 = (i_45145 + 1.0))) {
{
if (truthy(element(G.SHARP_103, c2_45135))) {
{
(void)({ const Value t92019 = x_45114; ({ const Value t92020[] = {Value(f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92019, NM(165), SITE(59663), t92020, uint32_t(2)); }); });
continue;
}
}
double a2_45146 = ({ double t92023 = ({ double t92021 = f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110); (t92021 - f6465((i_45145 - 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)); }); Jhypot(t92023, ({ double t92022 = f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110); (t92022 - f6466((i_45145 - 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)); })); }); double b_45147 = ({ double t92026 = ({ double t92024 = f6465((i_45145 + 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110); (t92024 - f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)); }); Jhypot(t92026, ({ double t92025 = f6466((i_45145 + 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110); (t92025 - f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)); })); }); bool sharp_45148 = (((equal(c2_45135, TX(5613)) && (i_45145 > 3.0)) || ((equal(c2_45135, TX(5613)) && (i_45145 == 3.0)) && less(r_45117, Value(0.5), 0))) || (equal(c2_45135, TX(5536)) && (i_45145 < 3.0)));
(void)({ const Value t92027 = x_45114; ({ const Value t92028[] = {Value(f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)), Value(f6465((i_45145 + 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466((i_45145 + 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)), Value((sharp_45148 ? 0.0 : (num(r_45117) * Jmin(Jmin(Jmin((cw_45136 * 0.5), (ih_45131 * 0.27)), (a2_45146 * 0.98)), (b_45147 * 0.98)))))}; invoke(t92027, NM(2531), SITE(59664), t92028, uint32_t(5)); }); });
}
} }
(void)({ const Value t92029 = x_45114; ({ const Value t92030[] = {Value(f6465((n3_45140 - 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466((n3_45140 - 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92029, NM(165), SITE(59665), t92030, uint32_t(2)); }); });
if (truthy(shut3_45138)) {
(void)({ const Value t92031 = x_45114; invoke(t92031, NM(164), SITE(59666), nullptr, uint32_t(0)); });
}
}
}
(void)(p_45129 = (p_45129 + (cw_45136 + G16_45125)));
}
}
(void)({ const Value t92032 = x_45114; invoke(t92032, NM(163), SITE(59667), nullptr, uint32_t(0)); });
(void)({ Value t92034; t92034 = ({ const Value t92035 = _Pen_45071->v; const Value t92036 = get(t92035, NM(476), SITE(59668)); if (t92036.none()) goto L92033; ({ const Value t92037[] = {x_45114, s2_45107, Value((p0_45130 - ((num(t_45116) * num(h4_45110->v)) / 2.0))), Value(((-num(h4_45110->v)) / 2.0)), Value(outer_45127), h4_45110->v}; call(t92036, t92035, t92037, uint32_t(6)); }); }); L92033: t92034; });
(void)({ const Value t92038 = x_45114; invoke(t92038, NM(38), SITE(59669), nullptr, uint32_t(0)); });
return Value((outer_45127 * sx_45128));
}
// two6 4407
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45459 = c[0]; 
return ({ const Value t92592 = ({ const Value t92590 = Value(Jround(num(({ const Value t92589[] = {n3_45459, Value(0.0), Value(255.0)}; call(G.clamp2_98, undefined, t92589, uint32_t(3)); })))); ({ const Value t92591[] = {Value(16.0)}; invoke(t92590, NM(986), SITE(60050), t92591, uint32_t(1)); }); }); ({ const Value t92593[] = {Value(2.0), TX(10)}; invoke(t92592, NM(987), SITE(60051), t92593, uint32_t(2)); }); });
}
// live 4571
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value p_45581 = c[0]; Value S37_45582 = c[1]; Value D9_45583 = c[2]; Value v_45584 = c[3]; 
Value t_45585 = get(v_45584, NM(122), SITE(60198));
(void)({ const Value t92817 = listed({({ const Value t92813[] = {t_45585}; call(G.oilP_116, undefined, t92813, uint32_t(1)); }), ({ const Value t92814[] = {t_45585}; call(G.oilT_117, undefined, t92814, uint32_t(1)); }), ({ const Value t92815[] = {t_45585}; call(G.water_118, undefined, t92815, uint32_t(1)); }), ({ const Value t92816[] = {t_45585, D9_45583}; call(G.fuel_119, undefined, t92816, uint32_t(2)); })}); ({ const Value t92818[] = {Value(function(w6547, "", 2, {p_45581}, 2))}; invoke(t92817, NM(21), SITE(60199), t92818, uint32_t(1)); }); });
(void)({ const Value t92819 = p_45581; ({ const Value t92820[] = {Value((-40.0)), Value(1.0), ({ const Value t92821 = p_45581; ({ const Value t92822[] = {S37_45582, get(v_45584, NM(0), SITE(60200))}; invoke(t92821, NM(1385), SITE(60201), t92822, uint32_t(2)); }); }), TX(5209), Value(78.0), Value(4.2), TX(5806), Value(0.0)}; invoke(t92819, NM(552), SITE(60202), t92820, uint32_t(8)); }); });
(void)({ const Value t92823 = p_45581; ({ const Value t92824[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4349)}; invoke(t92823, NM(231), SITE(60203), t92824, uint32_t(4)); }); });
(void)({ const Value t92825 = p_45581; ({ const Value t92826[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5807)}; invoke(t92825, NM(47), SITE(60204), t92826, uint32_t(5)); }); });
(void)({ const Value t92827 = p_45581; ({ const Value t92828[] = {get(v_45584, NM(35), SITE(60205)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t92829 = v_45584; ({ const Value t92830[] = {TX(5808), TX(5809)}; invoke(t92829, NM(239), SITE(60206), t92830, uint32_t(2)); }); }), ({ Obj* t92831 = object(2); copyInto(t92831, G.DIN_129); t92831->put(NM(2461), Value(21.0)); Value{t92831}; })}; invoke(t92827, NM(2508), SITE(60207), t92828, uint32_t(6)); }); });
(void)({ const Value t92832 = p_45581; ({ const Value t92833[] = {get(v_45584, NM(899), SITE(60208)), Value((-28.0)), Value(53.5), Value(15.5), TX(5808), ({ Obj* t92834 = object(2); copyInto(t92834, G.DIN_129); t92834->put(NM(2461), Value(46.0)); Value{t92834}; })}; invoke(t92832, NM(2508), SITE(60209), t92833, uint32_t(6)); }); });
(void)({ const Value t92835 = p_45581; ({ const Value t92836[] = {get(v_45584, NM(2517), SITE(60210)), Value((-28.0)), Value(68.5), Value(7.5), TX(5810), made(SHAPE(1152), {Value(1.0)})}; invoke(t92835, NM(37), SITE(60211), t92836, uint32_t(6)); }); });
return undefined;
}
// back 5251
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value p_45840 = c[0]; Value S37_45841 = c[1]; 
double q2_45842 = 97.0; double c2_45843 = 44.0; Value O2_45844 = listed({Value((-c2_45843)), Value((-q2_45842)), Value(c2_45843), Value((-q2_45842)), Value(q2_45842), Value((-c2_45843)), Value(q2_45842), Value(c2_45843), Value(c2_45843), Value(q2_45842), Value((-c2_45843)), Value(q2_45842), Value((-q2_45842)), Value(c2_45843), Value((-q2_45842)), Value((-c2_45843))});
(void)({ const Value t93903 = p_45840; ({ const Value t93904[] = {O2_45844, Value(7.0), TX(5466), TX(5670), Value(1.4)}; invoke(t93903, NM(278), SITE(60870), t93904, uint32_t(5)); }); });
(void)({ const Value t93905 = p_45840; ({ const Value t93906[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6025)}; invoke(t93905, NM(2520), SITE(60871), t93906, uint32_t(5)); }); });
for (Walk t93907(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93907.next();) { const Value t93908 = listOf(t93907.now()); Value a2_45845 = element(t93908, 0.0); Value b_45846 = element(t93908, 1.0);
{
(void)({ const Value t93909 = p_45840; ({ const Value t93910[] = {Value((num(a2_45845) * 68.0)), Value((num(b_45846) * 68.0)), Value(8.6), TX(5960)}; invoke(t93909, NM(231), SITE(60872), t93910, uint32_t(4)); }); });
(void)({ const Value t93911 = p_45840; ({ const Value t93912[] = {Value((num(a2_45845) * 68.0)), Value((num(b_45846) * 68.0)), Value(6.4), Value(((num(a2_45845) * num(b_45846)) * 0.8))}; invoke(t93911, NM(2523), SITE(60873), t93912, uint32_t(4)); }); });
}
}
(void)({ const Value t93913 = p_45840; ({ const Value t93914[] = {Value(0.0), Value(0.0), Value(87.0), TX(5159)}; invoke(t93913, NM(231), SITE(60874), t93914, uint32_t(4)); }); });
(void)({ const Value t93915 = p_45840; ({ const Value t93916[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5413)}; invoke(t93915, NM(47), SITE(60875), t93916, uint32_t(5)); }); });
(void)({ const Value t93917 = p_45840; ({ const Value t93918[] = {Value(0.0), Value(0.0), Value(83.0), TX(6026), TX(6027)}; invoke(t93917, NM(683), SITE(60876), t93918, uint32_t(5)); }); });
(void)({ const Value t93919 = p_45840; ({ const Value t93920[] = {S37_45841, Value(77.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6028), Value(0.0), TX(6029)})})}; invoke(t93919, NM(2509), SITE(60877), t93920, uint32_t(3)); }); });
(void)({ const Value t93921 = p_45840; ({ const Value t93922[] = {S37_45841, Value(50.0), Value(18.0), TX(6028), made(SHAPE(1125), {G.AIR2_133})}; invoke(t93921, NM(2510), SITE(60878), t93922, uint32_t(5)); }); });
(void)({ const Value t93923 = p_45840; ({ const Value t93924[] = {TX(6030), Value((-4.0)), Value(27.0), Value(10.5), TX(6028), made(SHAPE(1155), {TX(5620), Value(700.0), Value(44.0)})}; invoke(t93923, NM(37), SITE(60879), t93924, uint32_t(6)); }); });
(void)({ const Value t93925 = p_45840; ({ const Value t93926[] = {(equal(get(S37_45841, NM(2511), SITE(60880)), Value(100.0)) ? TX(6031) : TX(6032)), Value((-5.0)), Value(38.5), Value(6.4), TX(6029), made(SHAPE(1174), {TX(5620), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t93925, NM(596), SITE(60881), t93926, uint32_t(6)); }); });
(void)({ const Value t93927 = p_45840; ({ const Value t93928[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4552), TX(6033)}; invoke(t93927, NM(82), SITE(60882), t93928, uint32_t(7)); }); });
return undefined;
}
// back 5549
Value w6616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45983 = c[0]; Value S37_45984 = c[1]; Value D9_45985 = c[2]; 
Value V3_45986 = ({ const Value t94296 = self; ({ const Value t94297[] = {D9_45985}; invoke(t94296, NM(2206), SITE(61115), t94297, uint32_t(1)); }); }); Value W8_45987 = TX(6097);
(void)({ const Value t94298 = p_45983; ({ const Value t94299[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t94300 = p_45983; ({ const Value t94301[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6098), TX(245), TX(5341)}; invoke(t94300, NM(1062), SITE(61116), t94301, uint32_t(7)); }); }), TX(5160), Value(1.2)}; invoke(t94298, NM(278), SITE(61117), t94299, uint32_t(5)); }); });
for (Walk t94302(listed({Value((-74.0)), Value(74.0)})); t94302.next();) { Value m3_45988 = t94302.now();
{
(void)({ const Value t94303 = p_45983; ({ const Value t94304[] = {m3_45988, Value(0.0), Value(70.0), TX(1571)}; invoke(t94303, NM(231), SITE(61118), t94304, uint32_t(4)); }); });
(void)({ const Value t94305 = p_45983; ({ const Value t94306[] = {m3_45988, Value(0.0), Value(68.0), Value(2.2), ({ const Value t94307 = p_45983; ({ const Value t94308[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1564), TX(6099), TX(5501)}; invoke(t94307, NM(1062), SITE(61119), t94308, uint32_t(7)); }); })}; invoke(t94305, NM(47), SITE(61120), t94306, uint32_t(5)); }); });
(void)({ const Value t94309 = p_45983; ({ const Value t94310[] = {m3_45988, Value(0.0), Value(66.4), ({ const Value t94311 = p_45983; ({ const Value t94312[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5160), TX(1538)}; invoke(t94311, NM(1062), SITE(61121), t94312, uint32_t(6)); }); })}; invoke(t94309, NM(231), SITE(61122), t94310, uint32_t(4)); }); });
(void)({ const Value t94313 = p_45983; ({ const Value t94314[] = {m3_45988, Value(0.0), Value(62.0), TX(5162), TX(5265)}; invoke(t94313, NM(683), SITE(61123), t94314, uint32_t(5)); }); });
}
}
(void)({ const Value t94315 = p_45983; ({ const Value t94316[] = {S37_45984, get(S37_45984, NM(1097), SITE(61124)), get(S37_45984, NM(288), SITE(61125)), Value(58.4), Value(3.0), TX(6100)}; invoke(t94315, NM(901), SITE(61126), t94316, uint32_t(6)); }); });
(void)({ const Value t94317 = p_45983; ({ const Value t94318[] = {S37_45984, Value(60.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45987, TX(6101), TX(1553)}), TX(6102)})}; invoke(t94317, NM(2509), SITE(61127), t94318, uint32_t(3)); }); });
(void)({ const Value t94319 = p_45983; ({ const Value t94320[] = {S37_45984, Value(43.0), Value(10.5), W8_45987, made(SHAPE(1112), {({ Obj* t94321 = object(2); copyInto(t94321, G.DIN_129); t94321->put(NM(122), Value(0.12)); Value{t94321}; }), TX(6103)})}; invoke(t94319, NM(2510), SITE(61128), t94320, uint32_t(5)); }); });
(void)({ const Value t94322 = p_45983; ({ const Value t94323[] = {add(TX(5226), get(S37_45984, NM(2511), SITE(61129))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6104), made(SHAPE(1123), {Value(6.0), Value(44.0)})}; invoke(t94322, NM(596), SITE(61130), t94323, uint32_t(6)); }); });
(void)({ const Value t94324 = p_45983; ({ const Value t94325[] = {V3_45986, Value(60.0), made(SHAPE(1167), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45987, TX(6101), TX(1553)})})}; invoke(t94324, NM(2509), SITE(61131), t94325, uint32_t(3)); }); });
(void)({ const Value t94326 = p_45983; ({ const Value t94327[] = {V3_45986, Value(41.6), Value(9.0), W8_45987, made(SHAPE(1125), {({ Obj* t94328 = object(2); copyInto(t94328, G.DIN_129); t94328->put(NM(122), Value(0.12)); Value{t94328}; })})}; invoke(t94326, NM(2510), SITE(61132), t94327, uint32_t(5)); }); });
(void)({ const Value t94329 = p_45983; ({ const Value t94330[] = {get(G.U_21, NM(115), SITE(61133)), Value(74.0), Value((-19.0)), Value(6.4), TX(6104), made(SHAPE(1123), {Value(6.0), Value(40.0)})}; invoke(t94329, NM(596), SITE(61134), t94330, uint32_t(6)); }); });
for (Walk t94331(listed({Value((-74.0)), Value(74.0)})); t94331.next();) { Value m3_45989 = t94331.now();
{ double k_45990 = 0.0;
for (; (k_45990 <= 4.0); (k_45990 = (k_45990 + 1.0))) {
{
Value w_45991 = ({ const Value t94333[] = {Value((212.0 - (16.0 * k_45990)))}; call(G.clk_99, undefined, t94333, uint32_t(1)); }); double c2_45992 = std::cos(num(w_45991)); double s2_45993 = std::sin(num(w_45991));
(void)({ const Value t94334 = p_45983; ({ const Value t94335[] = {(({ double t94336 = k_45990; (t94336 == (less(m3_45989, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6102) : W8_45987), Value((truthy(Jmod(k_45990, 2.0)) ? 0.9 : 1.7)), add(m3_45989, Value((c2_45992 * 58.0))), Value((s2_45993 * 58.0)), add(m3_45989, Value((c2_45992 * (truthy(Jmod(k_45990, 2.0)) ? 54.6 : 52.6)))), Value((s2_45993 * (truthy(Jmod(k_45990, 2.0)) ? 54.6 : 52.6)))}; invoke(t94334, NM(48), SITE(61135), t94335, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94337 = p_45983; ({ const Value t94338[] = {TX(5136), Value((-74.0)), Value(46.0), Value(5.8), TX(6104), made(SHAPE(108), {Value(5.0)})}; invoke(t94337, NM(596), SITE(61136), t94338, uint32_t(6)); }); });
(void)({ const Value t94339 = p_45983; ({ const Value t94340[] = {TX(5133), Value(74.0), Value(46.0), Value(5.8), TX(6104), made(SHAPE(108), {Value(5.0)})}; invoke(t94339, NM(596), SITE(61137), t94340, uint32_t(6)); }); });
return undefined;
}
// function 5580
Value w6618(const Call& c) { (void)c;   const Value p_45994 = c.fn->held_()[0];  const Value t94376 = listOf(c[0]); Value c2_46006 = element(t94376, 0.0); Value on13_46007 = element(t94376, 1.0); Value i_46008 = c[1]; 
return ({ const Value t94377 = p_45994; ({ const Value t94378[] = {Value(((-13.5) + (num(i_46008) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_46007) ? c2_46006 : TX(5182))}; invoke(t94377, NM(82), SITE(61161), t94378, uint32_t(6)); }); });
}
// X 6071
Value w6677(const Call& c) { (void)c;     Value f3_46233 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_46233))));
}
// function 7420
Value w6813(const Call& c) { (void)c;     Value c2_46872 = c[0]; 
return Value(!truthy(get(c2_46872, NM(539), SITE(62954))));
}
// half5 7420
Value f6814(Value c2_46873) { 
return (truthy(get(c2_46873, NM(4), SITE(62957))) ? Value((num(get(c2_46873, NM(4), SITE(62955))) / 2.0)) : ({ const Value t96565 = get(c2_46873, NM(126), SITE(62956)); truthy(t96565) ? t96565 : Value(0.0); }));
}
// digits 7960
Value w6882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47244 = c[0]; Value c2_47245 = c[1]; 
double h4_47246 = (truthy(get(c2_47245, NM(1290), SITE(63848))) ? 1.15 : (truthy(get(c2_47245, NM(121), SITE(63847))) ? (num(get(c2_47245, NM(182), SITE(63845))) * 0.66) : Jmin((num(get(c2_47245, NM(182), SITE(63846))) * 0.5), 1.25)));
(void)({ const Value t97459 = self; ({ const Value t97460[] = {p_47244, get(c2_47245, NM(85), SITE(63849)), get(c2_47245, NM(7), SITE(63850)), (truthy(get(c2_47245, NM(1290), SITE(63854))) ? Value(({ Value t97461 = get(c2_47245, NM(241), SITE(63851)); (num(t97461) - (num(get(c2_47245, NM(182), SITE(63852))) * 0.2)); })) : get(c2_47245, NM(241), SITE(63853))), Value(h4_47246), get(c2_47245, NM(173), SITE(63855))}; invoke(t97459, NM(1034), SITE(63856), t97460, uint32_t(6)); }); });
if (truthy(get(c2_47245, NM(1290), SITE(63857)))) {
(void)({ const Value t97462 = self; ({ const Value t97463[] = {p_47244, get(c2_47245, NM(1290), SITE(63858)), get(c2_47245, NM(7), SITE(63859)), ({ Value t97464 = get(c2_47245, NM(241), SITE(63860)); add(t97464, Value((num(get(c2_47245, NM(182), SITE(63861))) * 0.22))); }), Value(h4_47246), get(c2_47245, NM(173), SITE(63862))}; invoke(t97462, NM(1034), SITE(63863), t97463, uint32_t(6)); }); });
}
return undefined;
}
// span7 9016
Value f7011(double z_47794, Value s2_47763, Value PX_47760, Value box10_47768, Value dz_47759, Value f3_47758, Value right_47769) { 
return listed({Value(((num(s2_47763) - (({ double t98876 = ({ Value t98875 = ({ const Value t98874[] = {s2_47763, Value(z_47794)}; call(PX_47760, undefined, t98874, uint32_t(2)); }); (num(t98875) - num(get(box10_47768, NM(7), SITE(65048)))); }); (t98876 * num(add(Value(z_47794), dz_47759))); }) / num(f3_47758))) - 2.0)), add(add(s2_47763, Value((({ double t98878 = (num(right_47769) - num(({ const Value t98877[] = {s2_47763, Value(z_47794)}; call(PX_47760, undefined, t98877, uint32_t(2)); }))); (t98878 * num(add(Value(z_47794), dz_47759))); }) / num(f3_47758)))), Value(2.0))});
}
// shores 11316
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48337 = c[0]; Value X_48338 = c[1]; Value t99615 = c[2]; if (t99615.undef()) t99615 = Value(false); Value on13_48339 = t99615; 
double u_48340 = ({ double t99616 = (num(X_48338) - num(get(b_48337, NM(77), SITE(65631)))); (t99616 / num(get(b_48337, NM(345), SITE(65632)))); }); double a2_48341 = Jmin(1.0, std::fabs(u_48340));
if (((a2_48341 >= 1.0) && !truthy(on13_48339))) {
return null;
}
Value sd_48342 = get(get(self, NM(4), SITE(65633)), NM(106), SITE(65634)); double n3_48343 = double(i32(num(get(b_48337, NM(110), SITE(65635)))) & i32(65535.0));
if (truthy(get(get(b_48337, NM(135), SITE(65636)), NM(336), SITE(65637)))) {
{
double away3_48348 = (1.0 + (4.5 * Jpow(num(({ const Value t99617[] = {Value(a2_48341), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t99617, uint32_t(3)); })), 2.0))); double bend3_48349 = (truthy(get(get(b_48337, NM(135), SITE(65640)), NM(437), SITE(65641))) ? 1.0 : ({ double t99620 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t99618[] = {sd_48342, Value((2640.0 + n3_48343)), Value((num(X_48338) / (num(get(b_48337, NM(197), SITE(65638))) * 1.9)))}; call(G.noise_227, undefined, t99618, uint32_t(3)); }))))); (t99620 + (0.05 * num(({ const Value t99619[] = {sd_48342, Value((2641.0 + n3_48343)), Value((num(X_48338) / (num(get(b_48337, NM(197), SITE(65639))) * 0.5)))}; call(G.noise_227, undefined, t99619, uint32_t(3)); })))); })); double z_48350 = ((num(get(b_48337, NM(197), SITE(65642))) * away3_48348) * bend3_48349);
return listed({Value(z_48350), Value((z_48350 + ({ double t99625 = ({ double t99623 = ({ Value t99621 = get(b_48337, NM(337), SITE(65643)); (num(t99621) - num(get(b_48337, NM(197), SITE(65644)))); }); (t99623 * (truthy(get(get(b_48337, NM(135), SITE(65646)), NM(437), SITE(65647))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t99622[] = {sd_48342, Value((2642.0 + n3_48343)), Value((num(X_48338) / (num(get(b_48337, NM(197), SITE(65645))) * 0.8)))}; call(G.noise_227, undefined, t99622, uint32_t(3)); })))))); }); (t99625 * (1.0 - num(({ const Value t99624[] = {Value(a2_48341), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t99624, uint32_t(3)); })))); })))});
}
}
double v_48344 = (truthy(get(get(b_48337, NM(135), SITE(65648)), NM(437), SITE(65649))) ? (1.0 - num(({ const Value t99626[] = {Value(a2_48341), Value(0.86), Value(1.0)}; call(G.ease_225, undefined, t99626, uint32_t(3)); }))) : Jpow((1.0 - (a2_48341 * a2_48341)), 0.42)); double s1_48345 = (90.0 + (num(get(b_48337, NM(197), SITE(65650))) * 0.5)); double p_48346 = (v_48344 * num(({ const Value t99627[] = {Value(({ double t99630 = (0.86 + (0.14 * num(({ const Value t99628[] = {sd_48342, Value((2643.0 + n3_48343)), Value((num(X_48338) / s1_48345))}; call(G.noise_227, undefined, t99628, uint32_t(3)); })))); (t99630 - (0.05 * std::fabs(num(({ const Value t99629[] = {sd_48342, Value((2645.0 + n3_48343)), Value(((num(X_48338) / s1_48345) * 3.3))}; call(G.noise_227, undefined, t99629, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_222, undefined, t99627, uint32_t(3)); }))); double q2_48347 = (v_48344 * num(({ const Value t99631[] = {Value(({ double t99634 = (0.8 + (0.24 * num(({ const Value t99632[] = {sd_48342, Value((2644.0 + n3_48343)), Value((num(X_48338) / (s1_48345 * 1.3)))}; call(G.noise_227, undefined, t99632, uint32_t(3)); })))); (t99634 + (0.07 * num(({ const Value t99633[] = {sd_48342, Value((2646.0 + n3_48343)), Value(((num(X_48338) / s1_48345) * 3.1))}; call(G.noise_227, undefined, t99633, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_222, undefined, t99631, uint32_t(3)); })));
return listed({Value(({ Value t99636 = get(b_48337, NM(553), SITE(65651)); (num(t99636) * std::exp(({ double t99635 = (-num(get(b_48337, NM(90), SITE(65652)))); (t99635 * (truthy(get(get(b_48337, NM(135), SITE(65653)), NM(437), SITE(65654))) ? v_48344 : p_48346)); }))); })), Value(({ Value t99638 = get(b_48337, NM(553), SITE(65655)); (num(t99638) * std::exp(({ Value t99637 = get(b_48337, NM(90), SITE(65656)); (num(t99637) * (truthy(get(get(b_48337, NM(135), SITE(65657)), NM(437), SITE(65658))) ? v_48344 : q2_48347)); }))); }))});
}
// function 12069
Value w7195(const Call& c) { Globals& G = *now_; (void)c;   const Value world_48660 = c.fn->held_()[0];  Value q2_48746 = c[0]; 
return ({ const Value t100624[] = {world_48660, element(q2_48746, 2.0)}; call(G.far2_477, undefined, t100624, uint32_t(2)); });
}
// function 12531
Value w7228(const Call& c) { (void)c;   const Value l_48922 = c.fn->held_()[0]; const double at14_48923 = num(c.fn->held_()[1]);  Value __48927 = c[0]; Value e_48928 = c[1]; 
return element(l_48922, ({ Value t101115 = add(Value(at14_48923), e_48928); Jmod(num(t101115), num(lengthOf(l_48922, SITE(66587)))); }));
}
// function 13698
Value w7319(const Call& c) { (void)c;   const double peak3_49466 = num(c.fn->held_()[0]);  Value q2_49485 = c[0]; 
return Value(less(element(q2_49485, 0.0), Value(peak3_49466), 1));
}
// bikes 17960
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51429 = c[0]; Value q2_51430 = c[1]; Value T4_51431 = c[2]; 
Value P14_51432 = f126(K_51429, T4_51431, undefined);
(void)({ const Value t108016 = P14_51432; ({ const Value t108017[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_51432, NM(239), SITE(71175)), Value(1.2)}; invoke(t108016, NM(246), SITE(71176), t108017, uint32_t(3)); }); });
{ double e_51433 = 0.0;
for (; (e_51433 < 7.0); (e_51433 = (e_51433 + 1.0))) {
{
double a2_51434 = ((-3.6) + (e_51433 * 1.2));
(void)({ const Value t108019 = P14_51432; ({ const Value t108020[] = {Value((a2_51434 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t108019, NM(231), SITE(71177), t108020, uint32_t(4)); }); });
(void)({ const Value t108021 = P14_51432; ({ const Value t108022[] = {Value((a2_51434 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t108021, NM(231), SITE(71178), t108022, uint32_t(4)); }); });
(void)({ const Value t108023 = P14_51432; ({ const Value t108024[] = {listed({listed({listed({Value((a2_51434 - 0.3)), Value(0.34)}), listed({Value(a2_51434), Value(0.8)}), listed({Value((a2_51434 + 0.45)), Value(0.8)}), listed({Value((a2_51434 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_51434), Value(0.8)}), listed({Value((a2_51434 + 0.2)), Value(0.34)}), listed({Value((a2_51434 + 0.45)), Value(0.8)})})}), ({ Value t108025 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t108025, Jmod(e_51433, 3.0)); }), Value(1.2)}; invoke(t108023, NM(246), SITE(71179), t108024, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108028 = ({ const Value t108026[] = {K_51429}; call(G.out_642, undefined, t108026, uint32_t(1)); }); !truthy(t108028) ? t108028 : ({ const Value t108027[] = {K_51429}; call(G.warm3_643, undefined, t108027, uint32_t(1)); }); }))) {
{
Value g_51435 = ({ const Value t108029[] = {K_51429, Value(60.0), Value(4.2), Value((num(({ const Value t108030 = T4_51431; ({ const Value t108031[] = {Value(1.0)}; invoke(t108030, NM(126), SITE(71180), t108031, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108029, uint32_t(4)); });
(void)({ const Value t108032[] = {K_51429, q2_51430, ({ Value t108033 = get(q2_51430, NM(77), SITE(71181)); add(t108033, get(g_51435, NM(7), SITE(71182))); }), get(g_51435, NM(114), SITE(71183)), get(g_51435, NM(80), SITE(71184)), Value(1.0)}; call(G.cyc_645, undefined, t108032, uint32_t(6)); });
(void)({ const Value t108034[] = {K_51429, q2_51430, Value(({ Value t108036 = ({ Value t108035 = get(q2_51430, NM(77), SITE(71185)); add(t108035, get(g_51435, NM(7), SITE(71186))); }); (num(t108036) - (num(get(g_51435, NM(114), SITE(71187))) * 3.0)); })), get(g_51435, NM(114), SITE(71188)), get(g_51435, NM(80), SITE(71189)), Value(2.0)}; call(G.cyc_645, undefined, t108034, uint32_t(6)); });
}
}
return undefined;
}
// canoes 18125
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_51523 = c[0]; Value q2_51524 = c[1]; Value T4_51525 = c[2]; 
Value P14_51526 = f126(K_51523, T4_51525, undefined);
{ double e_51527 = 0.0;
for (; (e_51527 < 4.0); (e_51527 = (e_51527 + 1.0))) {
{
double b_51528 = (0.5 + (e_51527 * 0.55));
(void)({ const Value t108260 = P14_51526; ({ const Value t108261[] = {listed({listed({Value((-3.6)), Value((b_51528 + 0.15))}), listed({Value((-3.0)), Value(b_51528)}), listed({Value(2.8), Value(b_51528)}), listed({Value(3.4), Value((b_51528 + 0.15))}), listed({Value(2.8), Value((b_51528 + 0.34))}), listed({Value((-3.0)), Value((b_51528 + 0.34))})}), ({ Value t108262 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t108262, e_51527); })}; invoke(t108260, NM(245), SITE(71326), t108261, uint32_t(2)); }); });
}
} }
(void)({ const Value t108263 = P14_51526; ({ const Value t108264[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_51526, NM(239), SITE(71327)), Value(1.3)}; invoke(t108263, NM(246), SITE(71328), t108264, uint32_t(3)); }); });
if (truthy(({ const Value t108267 = ({ const Value t108265[] = {K_51523}; call(G.out_642, undefined, t108265, uint32_t(1)); }); !truthy(t108267) ? t108267 : ({ const Value t108266[] = {K_51523}; call(G.warm3_643, undefined, t108266, uint32_t(1)); }); }))) {
{ double e_51529 = 0.0;
for (; (e_51529 < 3.0); (e_51529 = (e_51529 + 1.0))) {
(void)({ const Value t108269 = K_51523; ({ const Value t108270[] = {({ Value t108271 = add(get(q2_51524, NM(77), SITE(71329)), Value(4.6)); add(t108271, Value((e_51529 * 1.3))); }), get(q2_51524, NM(108), SITE(71330)), ({ Obj* t108272 = object(5); copyInto(t108272, ({ const Value t108273 = K_51523; ({ const Value t108274[] = {({ Value t108275 = get(q2_51524, NM(110), SITE(71331)); add(t108275, Value(e_51529)); })}; invoke(t108273, NM(353), SITE(71332), t108274, uint32_t(1)); }); })); t108272->put(NM(130), TX(6614)); t108272->put(NM(57), TX(934)); t108272->put(NM(114), Value((truthy(double(i32(e_51529) & i32(1.0))) ? (-1.0) : 1.0))); t108272->put(NM(135), Value(((e_51529 == 2.0) ? 0.7 : 1.0))); Value{t108272}; })}; invoke(t108269, NM(125), SITE(71333), t108270, uint32_t(3)); }); });
} }
}
return undefined;
}
// species 18893
Value w7682(const Call& c) { (void)c;     Value r_51846 = c[0]; Value d_51847 = c[1]; 
return (less(r_51846, Value(0.34), 0) ? listed({TX(108), Value(1.8), Value(5.5)}) : (less(r_51846, Value(0.56), 0) ? listed({TX(6578), Value(8.0), Value(15.0)}) : (less(r_51846, Value(0.72), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : listed({TX(88), Value(0.6), Value(1.8)}))));
}
// snowAt 19661
Value w7692(const Call& c) { (void)c;     Value land_51863 = c[0]; Value day17_51864 = c[1]; 
return (truthy(get(land_51863, NM(243), SITE(71870))) ? ({ const Value t109166 = land_51863; ({ const Value t109167[] = {day17_51864}; invoke(t109166, NM(243), SITE(71869), t109167, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_51864) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 19743
Value w7703(const Call& c) { (void)c;   const Value c2_51888 = c.fn->held_()[0];  Value q2_51890 = c[0]; Value i_51891 = c[1]; 
return ({ const Value t109190 = c2_51888; const Value t109191 = element(t109190, (truthy(i_51891) ? TX(102) : TX(103))); ({ const Value t109192[] = {element(q2_51890, 0.0), element(q2_51890, 1.0)}; call(t109191, t109190, t109192, uint32_t(2)); }); });
}
// side 20841
Value w7746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52001 = c[0]; 
Value T4_52002 = get(self, NM(830), SITE(72007));
if (({ Value t109415 = get(o_52001, NM(108), SITE(72008)); !equal(t109415, ({ 0.0; undefined; })); })) {
return ({ double t109416 = (num(get(o_52001, NM(108), SITE(72009))) - 30.0); add(Value(t109416), get(T4_52002, NM(242), SITE(72010))); });
}
return Value(({ Value t109422 = ({ double t109419 = (num(({ const Value t109417 = get(T4_52002, NM(4), SITE(72011)); ({ const Value t109418[] = {get(o_52001, NM(77), SITE(72012)), get(o_52001, NM(53), SITE(72013)), get(o_52001, NM(114), SITE(72014))}; invoke(t109417, NM(108), SITE(72015), t109418, uint32_t(3)); }); })) - 30.0); add(Value(t109419), get(T4_52002, NM(242), SITE(72016))); }); (num(t109422) - (less(get(T4_52002, NM(924), SITE(72020)), Value(0.0), 1) ? (3.7 * num(({ const Value t109420 = T4_52002; ({ const Value t109421[] = {get(T4_52002, NM(924), SITE(72017))}; invoke(t109420, NM(479), SITE(72018), t109421, uint32_t(1)); }); }))) : (2.4 * num(get(T4_52002, NM(924), SITE(72019)))))); }));
}
// bell 21187
Value w7768(const Call& c) { (void)c;     Value r_52093 = c[0]; 
Value q2_52094 = Value(0.0);
{ double i_52095 = 0.0;
for (; (i_52095 < 4.0); (i_52095 = (i_52095 + 1.0))) {
(void)(q2_52094 = ({ Value t109704 = q2_52094; add(t109704, call(r_52093, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_52094) - 2.0) * 1.732));
}
// constructor 22184
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52569 = c[0]; 
(void)({ const Value t111013 = T4_52569; set(self, NM(830), t111013, SITE(73730)); t111013; });
(void)({ const double t111014 = 0.0; set(self, NM(2278), Value(t111014), SITE(73731)); t111014; });
(void)({ const double t111015 = 0.0; set(self, NM(2750), Value(t111015), SITE(73732)); t111015; });
(void)({ const Value t111016 = null; set(self, NM(1703), t111016, SITE(73733)); t111016; });
(void)({ const double t111017 = 0.0; set(self, NM(2700), Value(t111017), SITE(73734)); t111017; });
(void)({ const double t111018 = 0.0; set(self, NM(871), Value(t111018), SITE(73735)); t111018; });
return self;
}
// find 22448
Value w7897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52736 = c[0]; Value t_52737 = c[1]; Value me_52738 = c[2]; Value W8_52739 = c[3]; Value t111335 = c[4]; if (t111335.undef()) t111335 = ({ const Value t111336 = self; ({ const Value t111337[] = {o_52736, t_52737, me_52738, W8_52739}; invoke(t111336, NM(74), SITE(74054), t111337, uint32_t(4)); }); }); Value list5_52740 = t111335; 
Value E2_52741 = ({ const Value t111338 = self; ({ const Value t111339[] = {o_52736, W8_52739}; invoke(t111338, NM(1305), SITE(74055), t111339, uint32_t(2)); }); }); Value h4_52742 = ({ const Value t111340[] = {o_52736}; call(G.halfOf_800, undefined, t111340, uint32_t(1)); }); Value z0_52743 = ({ const Value t111341 = self; ({ const Value t111342[] = {o_52736}; invoke(t111341, NM(108), SITE(74056), t111342, uint32_t(1)); }); }); Value lo_52744 = add(add(get(E2_52741, NM(1054), SITE(74057)), h4_52742), Value(0.05)); double hi_52745 = ((num(get(E2_52741, NM(624), SITE(74058))) - num(h4_52742)) - 0.05);
if (less(Value(hi_52745), lo_52744, 0)) {
return null;
}
for (Walk t111343(listed({Value(G.GAP_801), Value(G.TIGHT_802)})); t111343.next();) { Value gap3_52746 = t111343.now();
{
Box* best2_52747 = box(null);
Value at14_52748 = Value(function(w7898, "at14", 2, {lo_52744, Value(hi_52745), o_52736, z0_52743, h4_52742, list5_52740, gap3_52746, E2_52741, me_52738, Value(reinterpret_cast<uint64_t>(best2_52747), 0), self}, 2));
{ double l_52754 = 0.0;
for (; ({ double t111345 = l_52754; (t111345 < std::floor(num(add(get(get(E2_52741, NM(554), SITE(74059)), NM(115), SITE(74060)), Value(0.02))))); }); (l_52754 = (l_52754 + 1.0))) {
(void)({ const Value t111346[] = {Value(({ double t111348 = G.OURS_230; (t111348 + ({ double t111347 = G.LANE_229; (t111347 * l_52754); })); })), Value(0.0)}; call(at14_52748, undefined, t111346, uint32_t(2)); });
} }
{ double l_52755 = 0.0;
for (; ({ double t111350 = l_52755; (t111350 < std::floor(num(add(get(get(E2_52741, NM(554), SITE(74061)), NM(235), SITE(74062)), Value(0.02))))); }); (l_52755 = (l_52755 + 1.0))) {
(void)({ const Value t111351[] = {({ Value t111354 = ({ const Value t111352[] = {get(E2_52741, NM(554), SITE(74063))}; call(G.base_236, undefined, t111352, uint32_t(1)); }); add(t111354, Value(({ double t111353 = G.LANE_229; (t111353 * l_52755); }))); }), Value(0.0)}; call(at14_52748, undefined, t111351, uint32_t(2)); });
} }
(void)({ const Value t111355[] = {z0_52743, Value(0.0)}; call(at14_52748, undefined, t111355, uint32_t(2)); });
(void)({ const Value t111356[] = {lo_52744, Value(0.2)}; call(at14_52748, undefined, t111356, uint32_t(2)); });
(void)({ const Value t111357[] = {Value(hi_52745), Value(0.2)}; call(at14_52748, undefined, t111357, uint32_t(2)); });
for (Walk t111358(list5_52740); t111358.next();) { Value e_52756 = t111358.now();
{
(void)({ const Value t111359[] = {Value(((num(get(e_52756, NM(95), SITE(74064))) - num(h4_52742)) - num(gap3_52746))), Value(0.12)}; call(at14_52748, undefined, t111359, uint32_t(2)); });
(void)({ const Value t111360[] = {add(add(get(e_52756, NM(96), SITE(74065)), h4_52742), gap3_52746), Value(0.12)}; call(at14_52748, undefined, t111360, uint32_t(2)); });
}
}
if (truthy(best2_52747->v)) {
return best2_52747->v;
}
}
}
return null;
}
// lean 22525
Value w7905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52798 = c[0]; Value t_52799 = c[1]; Value me_52800 = c[2]; Value W8_52801 = c[3]; Value wild3_52802 = c[4]; 
Value T4_52803 = get(self, NM(830), SITE(74145)); Value near13_52804 = ({ const Value t111449 = ({ const Value t111447 = get(T4_52803, NM(183), SITE(74146)); ({ const Value t111448[] = {Value(function(w7906, "", 1, {o_52798}, 2))}; invoke(t111447, NM(52), SITE(74147), t111448, uint32_t(1)); }); }); ({ const Value t111450[] = {Value(function(w7907, "", 2, {o_52798}, 2))}; invoke(t111449, NM(67), SITE(74148), t111450, uint32_t(1)); }); });
for (Walk t111451(near13_52804); t111451.next();) { Value q2_52808 = t111451.now();
{
Value E2_52809 = ({ const Value t111452 = self; ({ const Value t111453[] = {q2_52808, Value(2.0)}; invoke(t111452, NM(1305), SITE(74149), t111453, uint32_t(2)); }); }); Value h4_52810 = ({ const Value t111454[] = {q2_52808}; call(G.halfOf_800, undefined, t111454, uint32_t(1)); }); Value z0_52811 = ({ const Value t111455 = self; ({ const Value t111456[] = {q2_52808}; invoke(t111455, NM(108), SITE(74150), t111456, uint32_t(1)); }); }); double side7_52812 = (less(z0_52811, ({ const Value t111457 = self; ({ const Value t111458[] = {o_52798}; invoke(t111457, NM(108), SITE(74151), t111458, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_52813 = equal(Value(side7_52812), get(o_52798, NM(114), SITE(74152)));
if (truthy(({ const Value t111459 = wild3_52802; !truthy(t111459) ? t111459 : Value(!out10_52813); }))) {
continue;
}
for (Walk t111460((truthy(wild3_52802) ? listed({({ const Value t111461 = self; ({ const Value t111462[] = {q2_52808, Value(side7_52812)}; invoke(t111461, NM(187), SITE(74153), t111462, uint32_t(2)); }); })}) : (out10_52813 ? listed({((side7_52812 > 0.0) ? add(add(get(E2_52809, NM(1054), SITE(74154)), h4_52810), Value(0.05)) : Value(((num(get(E2_52809, NM(624), SITE(74155))) - num(h4_52810)) - 0.05)))}) : (truthy(get(E2_52809, NM(505), SITE(74159))) ? listed({({ Value t111463 = get(E2_52809, NM(553), SITE(74156)); add(t111463, Value((side7_52812 * num(h4_52810)))); })}) : listed({({ Value t111464 = get(E2_52809, NM(553), SITE(74157)); add(t111464, Value((side7_52812 * num(h4_52810)))); }), Value(({ Value t111465 = get(E2_52809, NM(553), SITE(74158)); (num(t111465) - (side7_52812 * num(add(h4_52810, Value(0.2))))); }))}))))); t111460.next();) { Value to_52814 = t111460.now();
{
if (((side7_52812 > 0.0) ? ((num(z0_52811) - num(to_52814)) < 0.3) : ((num(to_52814) - num(z0_52811)) < 0.3))) {
continue;
}
if (truthy(({ const Value t111468 = ({ const Value t111466 = self; ({ const Value t111467[] = {q2_52808, Value(2.4), o_52798}; invoke(t111466, NM(979), SITE(74160), t111467, uint32_t(3)); }); }); ({ const Value t111469[] = {Value(function(w7908, "", 1, {z0_52811, to_52814, h4_52810}, 2))}; invoke(t111468, NM(55), SITE(74161), t111469, uint32_t(1)); }); }))) {
continue;
}
Value u_52815 = ({ Value t111471; t111471 = ({ const Value t111472 = self; const Value t111473 = get(t111472, NM(2439), SITE(74162)); if (t111473.none()) goto L111470; ({ const Value t111474[] = {q2_52808}; call(t111473, t111472, t111474, uint32_t(1)); }); }); L111470: t111471; });
if (truthy(({ const Value t111478 = ({ const Value t111476 = u_52815; !truthy(t111476) ? t111476 : Value(({ Value t111475 = get(u_52815, NM(96), SITE(74163)); less(t111475, Value((Jmin(num(z0_52811), num(to_52814)) - num(h4_52810))), 1); })); }); !truthy(t111478) ? t111478 : Value(({ Value t111477 = get(u_52815, NM(95), SITE(74164)); less(t111477, add(Value(Jmax(num(z0_52811), num(to_52814))), h4_52810), 0); })); }))) {
continue;
}
(void)({ const Value t111479 = to_52814; set(q2_52808, NM(242), t111479, SITE(74165)); t111479; });
Value r_52816 = ({ const Value t111480 = self; ({ const Value t111481[] = {o_52798, t_52799, me_52800, W8_52801}; invoke(t111480, NM(355), SITE(74166), t111481, uint32_t(4)); }); });
(void)({ const Value t111482 = ({ 0.0; undefined; }); set(q2_52808, NM(242), t111482, SITE(74167)); t111482; });
if (truthy(({ const Value t111483 = r_52816; !truthy(t111483) ? t111483 : Value(!less(get(r_52816, NM(856), SITE(74168)), Value(0.0), 1)); }))) {
return ({ Obj* t111484 = object(3); copyInto(t111484, r_52816); t111484->put(NM(317), q2_52808); t111484->put(NM(504), to_52814); Value{t111484}; });
}
}
}
}
}
return null;
}
// between 22905
Value w7947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53003 = c[0]; Value rel_53004 = c[1]; Value g_53005 = c[2]; 
Value T4_53006 = get(self, NM(830), SITE(74656)); double at14_53007 = Jmax((-0.82), num(({ const Value t111963 = T4_53006; ({ const Value t111964[] = {o_53003}; invoke(t111963, NM(419), SITE(74657), t111964, uint32_t(1)); }); }))); Value E2_53008 = ({ const Value t111965 = get(self, NM(601), SITE(74658)); ({ const Value t111966[] = {o_53003, Value(1.0)}; invoke(t111965, NM(1305), SITE(74659), t111966, uint32_t(2)); }); }); double z_53009 = ({ double t111967 = G.OURS_230; (t111967 + (G.LANE_229 * at14_53007)); }); double far7_53010 = Jmin((num(add(get(E2_53008, NM(624), SITE(74660)), Value(0.2))) - 0.95), (z_53009 + 6.0)); Value gap3_53011 = made(SHAPE(1347), {o_53003, get(self, NM(519), SITE(74661)), ({ Value t111972 = get(self, NM(519), SITE(74662)); add(t111972, ({ const Value t111968[] = {Value(({ double t111971 = ({ double t111970 = ({ double t111969 = (less(get(get(T4_53006, NM(467), SITE(74663)), NM(115), SITE(74664)), Value(1.5), 0) ? ((z_53009 + far7_53010) / 2.0) : (z_53009 + 2.4)); (t111969 - G.OURS_230); }); (t111970 / G.LANE_229); }); (t111971 - num(get(self, NM(519), SITE(74665)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_222, undefined, t111968, uint32_t(3)); })); }), add(({ Value t111974 = get(T4_53006, NM(123), SITE(74666)); add(t111974, Value((num(add(({ Value t111973 = add(g_53005, get(o_53003, NM(58), SITE(74667))); add(t111973, get(T4_53006, NM(58), SITE(74668))); }), Value(4.0))) / Jmax(3.0, num(rel_53004))))); }), Value(0.3))});
(void)({ const Value t111975 = gap3_53011; set(self, NM(303), t111975, SITE(74669)); t111975; });
(void)({ const double t111976 = at14_53007; set(o_53003, NM(2730), Value(t111976), SITE(74670)); t111976; });
(void)({ const Value t111977 = get(T4_53006, NM(833), SITE(74671)); ({ const Value t111978[] = {o_53003, Value(at14_53007), Value(({ Value t111979 = get(gap3_53011, NM(871), SITE(74672)); (num(t111979) - num(get(T4_53006, NM(123), SITE(74673)))); })), Value(true)}; invoke(t111977, NM(1994), SITE(74674), t111978, uint32_t(4)); }); });
(void)({ const double t111980 = 0.0; set(o_53003, NM(1920), Value(t111980), SITE(74675)); t111980; });
({ const Value t111981 = get(self, NM(2278), SITE(74676)); const Value t111983 = get(t111981, NM(303), SITE(74677)); const double t111984 = (num(t111983) + 1.0); set(t111981, NM(303), Value(t111984), SITE(74678)); t111984; });
(void)({ const double t111985 = 1.0; set(self, NM(2217), Value(t111985), SITE(74679)); t111985; });
(void)({ const Value t111986 = TX(1434); set(self, NM(1271), t111986, SITE(74680)); t111986; });
(void)({ const Value t111987 = self; ({ const Value t111988[] = {o_53003, Value(G.LONG_751), TX(6677), Value(0.05)}; invoke(t111987, NM(2112), SITE(74681), t111988, uint32_t(4)); }); });
if (less(get(get(T4_53006, NM(467), SITE(74682)), NM(115), SITE(74683)), Value(1.5), 0)) {
{
for (Walk t111989(get(T4_53006, NM(183), SITE(74684))); t111989.next();) { Value e_53012 = t111989.now();
if ((((less(get(e_53012, NM(114), SITE(74685)), Value(0.0), 0) && !truthy(get(e_53012, NM(523), SITE(74686)))) && ({ Value t111990 = get(e_53012, NM(77), SITE(74687)); less(t111990, Value((num(get(T4_53006, NM(77), SITE(74688))) - 10.0)), 1); })) && ({ double t111995 = ({ Value t111991 = get(e_53012, NM(77), SITE(74689)); (num(t111991) - num(get(T4_53006, NM(77), SITE(74690)))); }); (t111995 < ({ Value t111994 = ({ Value t111992 = get(T4_53006, NM(167), SITE(74691)); add(t111992, get(e_53012, NM(167), SITE(74692))); }); (num(t111994) * (({ Value t111993 = get(gap3_53011, NM(871), SITE(74693)); (num(t111993) - num(get(T4_53006, NM(123), SITE(74694)))); }) + 0.5)); })); }))) {
(void)({ const Value t111996 = get(T4_53006, NM(833), SITE(74695)); ({ const Value t111997[] = {e_53012, Value((-0.32)), Value((({ Value t111998 = get(gap3_53011, NM(871), SITE(74696)); (num(t111998) - num(get(T4_53006, NM(123), SITE(74697)))); }) + 0.3)), Value(true)}; invoke(t111996, NM(1994), SITE(74698), t111997, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// S_ 23266
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value z_53170 = c[0]; Value q2_53171 = c[1]; 
return Value((less(z_53170, Value(({ double t112558 = G.OURS_230; (t112558 - (G.LANE_229 * 0.3)); })), 0) || less(z_53170, ({ Value t112561 = ({ const Value t112559[] = {q2_53171}; call(G.base_236, undefined, t112559, uint32_t(1)); }); add(t112561, Value(({ double t112560 = G.LANE_229; (t112560 * ((num(get(q2_53171, NM(235), SITE(75314))) - 1.0) + 0.3)); }))); }), 1)));
}
// pee 24931
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value t_53791 = c[0]; 
return made(SHAPE(1364), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t114641[] = {t_53791, Value(7.0), Value(1.2)}; call(G.tog_857, undefined, t114641, uint32_t(3)); })))))});
}
// at2 28307
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value l_54074 = c[0]; Value x_54075 = c[1]; 
{ double i_54076 = 0.0;
for (; ({ double t115114 = (i_54076 + 1.0); less(Value(t115114), lengthOf(l_54074, SITE(77834)), 0); }); (i_54076 = (i_54076 + 1.0))) {
{
const Value t115115 = listOf(listed({element(l_54074, i_54076), element(l_54074, (i_54076 + 1.0))})); Value a2_54077 = element(t115115, 0.0); Value b_54078 = element(t115115, 1.0);
if (((({ double t115116 = (num(x_54075) - num(element(a2_54077, 0.0))); (t115116 * (num(x_54075) - num(element(b_54078, 0.0)))); }) <= 0.0) && ({ Value t115117 = element(a2_54077, 0.0); !equal(t115117, element(b_54078, 0.0)); }))) {
return ({ const Value t115118[] = {element(a2_54077, 1.0), element(b_54078, 1.0), Value(({ double t115120 = (num(x_54075) - num(element(a2_54077, 0.0))); (t115120 / ({ Value t115119 = element(b_54078, 0.0); (num(t115119) - num(element(a2_54077, 0.0))); })); }))}; call(G.mix3_223, undefined, t115118, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// P7 28670
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value t_54119 = c[0]; 
return (truthy(({ const Value t115181 = t_54119; !truthy(t115181) ? t115181 : Value(G.DOM5_950); })) ? ({ const Value t115180[] = {t_54119}; construct(global(NM(369), SITE(77858)), t115180, uint32_t(1)); }) : t_54119);
}
// step 29018
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value x_54168 = c[0]; Value a2_54169 = c[1]; Value b_54170 = c[2]; 
Value u_54171 = ({ const Value t115283[] = {Value(({ double t115284 = (num(x_54168) - num(a2_54169)); (t115284 / (num(b_54170) - num(a2_54169))); }))}; call(G.clamp4_222, undefined, t115283, uint32_t(1)); });
return Value(({ double t115285 = (num(u_54171) * num(u_54171)); (t115285 * (3.0 - (2.0 * num(u_54171)))); }));
}
// h4 29280
Value f8267(double e_54342, double i_54343, Value w_54339, Value side7_54337, Value town2_54338, Value n3_54336) { Globals& G = *now_; if (missing(i_54343)) i_54343 = 0.0; 
return ({ const Value t115648[] = {get(w_54339, NM(106), SITE(78198)), Value(({ double t115649 = ((1300.0 + e_54342) + (less(side7_54337, Value(0.0), 1) ? 40.0 : 0.0)); (t115649 + (truthy(town2_54338) ? 80.0 : 0.0)); })), n3_54336, Value(i_54343)}; call(G.hash_226, undefined, t115648, uint32_t(4)); });
}
// q 29534
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value l_54461 = c[0]; Value a2_54462 = restArgs(c, 1); 
return element(l_54461, std::floor(({ Value t115859 = ({ Arr* t115858 = array(1); spread(t115858, a2_54462); const Value t115858r = call(G.hash_226, undefined, t115858->a, uint32_t(t115858->n)); keep(t115858); t115858r; }); (num(t115859) * num(lengthOf(l_54461, SITE(78358)))); })));
}
// keep 29758
static Sleeper g8338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54549 = c[0]; Value k_54550 = c[1]; 
Value p_54551 = get(self, NM(221), SITE(78636));
{ for (; ; ) {
{
if (truthy(get(self, NM(2818), SITE(78637)))) {
{
(void)({ const double t116155 = (-num(get(p_54551, NM(77), SITE(78638)))); set(k_54550, NM(114), Value(t116155), SITE(78639)); t116155; });
(void)({ const Value t116157 = ({ const Value t116156 = TX(790); set(k_54550, NM(458), t116156, SITE(78640)); t116156; }); set(k_54550, NM(113), t116157, SITE(78641)); t116157; });
(void)(co_await Each{({ const Value t116158 = S37_54549; ({ const Value t116159[] = {Value(function(w8339, "", 0, {self}, 2)), Value(60.0)}; invoke(t116158, NM(935), SITE(78642), t116159, uint32_t(2)); }); })});
(void)({ const double t116160 = 0.0; set(k_54550, NM(458), Value(t116160), SITE(78643)); t116160; });
(void)(co_await Each{({ const Value t116161 = k_54550; ({ const Value t116162[] = {TX(926), Value(2.4)}; invoke(t116161, NM(922), SITE(78644), t116162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116163 = k_54550; ({ const Value t116164[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t116163, NM(922), SITE(78645), t116164, uint32_t(3)); }); })});
continue;
}
}
Value a2_54552 = element(get(self, NM(554), SITE(78646)), 0.0);
if (truthy(({ const Value t116170 = ({ const Value t116168 = ({ const Value t116165 = a2_54552; !truthy(t116165) ? t116165 : get(a2_54552, NM(431), SITE(78647)); }); !truthy(t116168) ? t116168 : Value(less(({ const Value t116166[] = {Value(({ Value t116167 = get(a2_54552, NM(7), SITE(78648)); (num(t116167) - num(get(p_54551, NM(863), SITE(78649)))); }))}; call(G.abs5_1044, undefined, t116166, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t116170) ? t116170 : Value(({ Value t116169 = get(a2_54552, NM(111), SITE(78650)); equal(t116169, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t116171 = (-num(get(p_54551, NM(77), SITE(78651)))); set(k_54550, NM(114), Value(t116171), SITE(78652)); t116171; });
(void)(co_await Each{({ const Value t116172 = k_54550; ({ const Value t116173[] = {(truthy(get(self, NM(2817), SITE(78654))) ? ({ const Value t116174 = S37_54549; ({ const Value t116175[] = {TX(180), TX(58)}; invoke(t116174, NM(919), SITE(78653), t116175, uint32_t(2)); }); }) : TX(60)), ({ const Value t116176 = S37_54549; ({ const Value t116177[] = {Value(0.8), Value(1.8)}; invoke(t116176, NM(115), SITE(78655), t116177, uint32_t(2)); }); })}; invoke(t116172, NM(922), SITE(78656), t116173, uint32_t(2)); }); })});
if (truthy(({ const bool t116180 = !truthy(get(self, NM(2817), SITE(78657))); !t116180 ? Value(t116180) : ({ const Value t116178 = S37_54549; ({ const Value t116179[] = {Value(0.5)}; invoke(t116178, NM(221), SITE(78658), t116179, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116181 = k_54550; ({ const Value t116182[] = {TX(959), Value(1.0)}; invoke(t116181, NM(922), SITE(78659), t116182, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_54553 = Value(function(w8340, "busy3", 0, {self}, 2)); Value r_54554 = ({ const Value t116183 = S37_54549; invoke(t116183, NM(126), SITE(78660), nullptr, uint32_t(0)); });
if (less(r_54554, Value(0.22), 0)) {
{
(void)({ const Value t116184 = get(p_54551, NM(77), SITE(78661)); set(k_54550, NM(114), t116184, SITE(78662)); t116184; });
(void)(co_await Each{({ const Value t116185 = k_54550; ({ const Value t116186[] = {TX(470), ({ const Value t116187 = S37_54549; ({ const Value t116188[] = {Value(1.0), Value(3.0)}; invoke(t116187, NM(115), SITE(78663), t116188, uint32_t(2)); }); })}; invoke(t116185, NM(922), SITE(78664), t116186, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116189 = k_54550; ({ const Value t116190[] = {TX(180), ({ const Value t116191 = S37_54549; ({ const Value t116192[] = {Value(1.0), Value(4.0)}; invoke(t116191, NM(115), SITE(78665), t116192, uint32_t(2)); }); }), made(SHAPE(183), {get(p_54551, NM(77), SITE(78666))})}; invoke(t116189, NM(922), SITE(78667), t116190, uint32_t(3)); }); })});
(void)({ const double t116193 = (-num(get(p_54551, NM(77), SITE(78668)))); set(k_54550, NM(114), Value(t116193), SITE(78669)); t116193; });
}
} else {
if (less(r_54554, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t116194 = k_54550; ({ const Value t116195[] = {TX(1217), Value(3.4)}; invoke(t116194, NM(922), SITE(78670), t116195, uint32_t(2)); }); })});
}
} else {
{
Value T4_54555 = ({ Value t116198 = get(S37_54549, NM(122), SITE(78671)); add(t116198, ({ const Value t116196 = S37_54549; ({ const Value t116197[] = {Value(3.0), Value(9.0)}; invoke(t116196, NM(115), SITE(78672), t116197, uint32_t(2)); }); })); }); Value o_54556 = ({ const Value t116199 = S37_54549; ({ const Value t116200[] = {TX(60), TX(941), TX(59), TX(692), TX(180), TX(60), TX(762), TX(925)}; invoke(t116199, NM(919), SITE(78673), t116200, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t116201 = k_54550; ({ const Value t116202[] = {o_54556, Value(function(w8341, "", 0, {busy3_54553, S37_54549, T4_54555}, 2)), made(SHAPE(104), {(equal(o_54556, TX(59)) ? TX(59) : (equal(o_54556, TX(925)) ? TX(693) : (equal(o_54556, TX(692)) ? TX(781) : ({ 0.0; undefined; }))))})}; invoke(t116201, NM(922), SITE(78674), t116202, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30356
Value w8353(const Call& c) { (void)c;   const Value w_54590 = c.fn->held_()[0]; const Value th2_54589 = c.fn->held_()[1];  Value K_54591 = c[0]; Value i_54592 = c[1]; Value B12_54593 = c[2]; Value T4_54594 = c[3]; Value box10_54595 = c[4]; 
const Value t116356 = K_54591; needObject(t116356); Value css12_54596 = get(t116356, NM(233), SITE(78783)); Value L3_54597 = get(t116356, NM(171), SITE(78784)); Value c2_54598 = get(t116356, NM(128), SITE(78785)); Value F6_54599 = ({ const Value t116357[] = {Value(22.0)}; call(box10_54595, undefined, t116357, uint32_t(1)); }); double y_54600 = 4.75;
(void)({ const Value t116358 = c2_54598; invoke(t116358, NM(159), SITE(78786), nullptr, uint32_t(0)); });
(void)({ const Value t116359 = c2_54598; ({ const Value t116360[] = {({ const Value t116361 = B12_54593; ({ const Value t116362[] = {Value((-num(w_54590)))}; invoke(t116361, NM(83), SITE(78787), t116362, uint32_t(1)); }); }), ({ const Value t116363 = B12_54593; ({ const Value t116364[] = {Value(y_54600)}; invoke(t116363, NM(241), SITE(78788), t116364, uint32_t(1)); }); })}; invoke(t116359, NM(166), SITE(78789), t116360, uint32_t(2)); }); });
(void)({ const Value t116365 = c2_54598; ({ const Value t116366[] = {({ const Value t116367 = B12_54593; ({ const Value t116368[] = {w_54590}; invoke(t116367, NM(83), SITE(78790), t116368, uint32_t(1)); }); }), ({ const Value t116369 = B12_54593; ({ const Value t116370[] = {Value(y_54600)}; invoke(t116369, NM(241), SITE(78791), t116370, uint32_t(1)); }); })}; invoke(t116365, NM(165), SITE(78792), t116366, uint32_t(2)); }); });
(void)({ const Value t116371 = c2_54598; ({ const Value t116372[] = {({ const Value t116373 = F6_54599; ({ const Value t116374[] = {w_54590}; invoke(t116373, NM(83), SITE(78793), t116374, uint32_t(1)); }); }), ({ const Value t116375 = F6_54599; ({ const Value t116376[] = {Value(y_54600)}; invoke(t116375, NM(241), SITE(78794), t116376, uint32_t(1)); }); })}; invoke(t116371, NM(165), SITE(78795), t116372, uint32_t(2)); }); });
(void)({ const Value t116377 = c2_54598; ({ const Value t116378[] = {({ const Value t116379 = F6_54599; ({ const Value t116380[] = {Value((-num(w_54590)))}; invoke(t116379, NM(83), SITE(78796), t116380, uint32_t(1)); }); }), ({ const Value t116381 = F6_54599; ({ const Value t116382[] = {Value(y_54600)}; invoke(t116381, NM(241), SITE(78797), t116382, uint32_t(1)); }); })}; invoke(t116377, NM(165), SITE(78798), t116378, uint32_t(2)); }); });
(void)({ const Value t116383 = c2_54598; invoke(t116383, NM(164), SITE(78799), nullptr, uint32_t(0)); });
(void)({ const Value t116389 = ({ const Value t116384[] = {({ const Value t116385 = K_54591; ({ const Value t116386[] = {({ const Value t116387 = T4_54594; ({ const Value t116388[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t116387, NM(633), SITE(78800), t116388, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_54597, NM(203), SITE(78801)))))}; invoke(t116385, NM(234), SITE(78802), t116386, uint32_t(3)); }); })}; call(css12_54596, undefined, t116384, uint32_t(1)); }); set(c2_54598, NM(25), t116389, SITE(78803)); t116389; });
(void)({ const Value t116390 = c2_54598; invoke(t116390, NM(161), SITE(78804), nullptr, uint32_t(0)); });
(void)({ const Value t116391 = B12_54593; ({ const Value t116392[] = {Value((-num(w_54590))), Value(y_54600), Value((2.0 * num(w_54590))), th2_54589, ({ const Value t116393 = T4_54594; ({ const Value t116394[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t116393, NM(633), SITE(78805), t116394, uint32_t(1)); }); })}; invoke(t116391, NM(214), SITE(78806), t116392, uint32_t(5)); }); });
(void)({ const Value t116395 = B12_54593; ({ const Value t116396[] = {Value((-num(w_54590))), Value((y_54600 + (num(th2_54589) * 0.32))), Value((2.0 * num(w_54590))), Value((num(th2_54589) * 0.36)), ({ const Value t116397[] = {({ const Value t116398 = T4_54594; ({ const Value t116399[] = {get(T4_54594, NM(867), SITE(78807))}; invoke(t116398, NM(633), SITE(78808), t116399, uint32_t(1)); }); })}; call(css12_54596, undefined, t116397, uint32_t(1)); }), Value(false)}; invoke(t116395, NM(214), SITE(78809), t116396, uint32_t(6)); }); });
if (less(get(L3_54597, NM(203), SITE(78810)), Value(0.01), 1)) {
{
(void)({ const Value t116403 = ({ const Value t116400[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t116401 = L3_54597; ({ const Value t116402[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t116401, NM(101), SITE(78811), t116402, uint32_t(4)); }); }))))}; call(css12_54596, undefined, t116400, uint32_t(2)); }); set(c2_54598, NM(25), t116403, SITE(78812)); t116403; });
(void)({ const Value t116404 = c2_54598; ({ const Value t116405[] = {({ const Value t116406 = B12_54593; ({ const Value t116407[] = {Value((-num(w_54590)))}; invoke(t116406, NM(83), SITE(78813), t116407, uint32_t(1)); }); }), Value((num(({ const Value t116408 = B12_54593; ({ const Value t116409[] = {Value(y_54600)}; invoke(t116408, NM(241), SITE(78814), t116409, uint32_t(1)); }); })) - 1.0)), Value(({ double t116410 = (2.0 * num(w_54590)); (t116410 * num(get(B12_54593, NM(235), SITE(78815)))); })), Value(1.4)}; invoke(t116404, NM(44), SITE(78816), t116405, uint32_t(4)); }); });
}
}
return undefined;
}
// function 35520
static Sleeper g8498(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55098 = c[0]; 
Value a2_55099 = ({ const Value t118492 = S37_55098; ({ const Value t118493[] = {TX(684), TX(12)}; invoke(t118492, NM(920), SITE(80561), t118493, uint32_t(2)); }); }); Value b_55100 = ({ const Value t118494 = S37_55098; ({ const Value t118495[] = {TX(684), TX(9)}; invoke(t118494, NM(920), SITE(80562), t118495, uint32_t(2)); }); }); Value d_55101 = ({ const Value t118496 = S37_55098; ({ const Value t118497[] = {({ const Value t118498[] = {S37_55098}; call(G.breed_1130, undefined, t118498, uint32_t(1)); }), a2_55099}; invoke(t118496, NM(921), SITE(80563), t118497, uint32_t(2)); }); }); Value e_55102 = ({ const Value t118499 = S37_55098; ({ const Value t118500[] = {({ const Value t118501[] = {S37_55098}; call(G.breed_1130, undefined, t118501, uint32_t(1)); }), b_55100}; invoke(t118499, NM(921), SITE(80564), t118500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118502 = S37_55098; ({ const Value t118503[] = {({ const Value t118504 = a2_55099; ({ const Value t118505[] = {Value((num(get(S37_55098, NM(7), SITE(80565))) - 1.4)), get(S37_55098, NM(108), SITE(80566))}; invoke(t118504, NM(918), SITE(80567), t118505, uint32_t(2)); }); }), ({ const Value t118506 = b_55100; ({ const Value t118507[] = {add(get(S37_55098, NM(7), SITE(80568)), Value(1.4)), get(S37_55098, NM(108), SITE(80569))}; invoke(t118506, NM(918), SITE(80570), t118507, uint32_t(2)); }); })}; invoke(t118502, NM(270), SITE(80571), t118503, uint32_t(2)); }); })});
(void)({ const bool t118509 = ({ const bool t118508 = true; set(e_55102, NM(923), Value(t118508), SITE(80572)); t118508; }); set(d_55101, NM(923), Value(t118509), SITE(80573)); t118509; });
Value D9_55103 = add(({ const Value t118510 = S37_55098; ({ const Value t118511[] = {d_55101}; invoke(t118510, NM(345), SITE(80574), t118511, uint32_t(1)); }); }), Value(0.08)); Value F6_55104 = add(({ const Value t118512 = S37_55098; ({ const Value t118513[] = {e_55102}; invoke(t118512, NM(345), SITE(80575), t118513, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t118514 = S37_55098; ({ const Value t118515[] = {({ const Value t118516 = d_55101; ({ const Value t118517[] = {Value((num(get(S37_55098, NM(7), SITE(80576))) - num(D9_55103))), Value((num(get(S37_55098, NM(108), SITE(80577))) - 0.5))}; invoke(t118516, NM(918), SITE(80578), t118517, uint32_t(2)); }); }), ({ const Value t118518 = e_55102; ({ const Value t118519[] = {add(get(S37_55098, NM(7), SITE(80579)), F6_55104), Value((num(get(S37_55098, NM(108), SITE(80580))) - 0.5))}; invoke(t118518, NM(918), SITE(80581), t118519, uint32_t(2)); }); })}; invoke(t118514, NM(270), SITE(80582), t118515, uint32_t(2)); }); })});
(void)({ const double t118520 = 1.0; set(d_55101, NM(114), Value(t118520), SITE(80583)); t118520; });
(void)({ const double t118521 = (-1.0); set(e_55102, NM(114), Value(t118521), SITE(80584)); t118521; });
(void)({ const double t118523 = ({ const double t118522 = 0.4; set(e_55102, NM(761), Value(t118522), SITE(80585)); t118522; }); set(d_55101, NM(761), Value(t118523), SITE(80586)); t118523; });
(void)({ const Value t118524[] = {S37_55098, d_55101, Value((-22.0))}; call(G.bark_1131, undefined, t118524, uint32_t(3)); });
Value q2_55105 = ({ const Value t118525 = S37_55098; ({ const Value t118526[] = {({ const Value t118527[] = {S37_55098, a2_55099, b_55100, ({ const Value t118528 = S37_55098; ({ const Value t118529[] = {Value(9.0), Value(18.0)}; invoke(t118528, NM(115), SITE(80587), t118529, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t118527, uint32_t(4)); })}; invoke(t118525, NM(317), SITE(80588), t118526, uint32_t(1)); }); });
{ double i_55106 = 0.0;
for (; (i_55106 < 3.0); (i_55106 = (i_55106 + 1.0))) {
{
(void)(co_await Each{({ const Value t118531 = S37_55098; ({ const Value t118532[] = {({ const Value t118533 = S37_55098; ({ const Value t118534[] = {Value(1.0), Value(3.0)}; invoke(t118533, NM(115), SITE(80589), t118534, uint32_t(2)); }); })}; invoke(t118531, NM(856), SITE(80590), t118532, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118535 = S37_55098; ({ const Value t118536[] = {({ const Value t118537 = d_55101; ({ const Value t118538[] = {({ Value t118539 = get(S37_55098, NM(7), SITE(80591)); add(t118539, (truthy(double(i32(i_55106) & i32(1.0))) ? Value((-num(D9_55103))) : D9_55103)); }), Value((num(get(S37_55098, NM(108), SITE(80592))) - 0.5))}; invoke(t118537, NM(918), SITE(80593), t118538, uint32_t(2)); }); }), ({ const Value t118540 = e_55102; ({ const Value t118541[] = {({ Value t118542 = get(S37_55098, NM(7), SITE(80594)); add(t118542, (truthy(double(i32(i_55106) & i32(1.0))) ? F6_55104 : Value((-num(F6_55104))))); }), Value((num(get(S37_55098, NM(108), SITE(80595))) - 0.9))}; invoke(t118540, NM(918), SITE(80596), t118541, uint32_t(2)); }); })}; invoke(t118535, NM(270), SITE(80597), t118536, uint32_t(2)); }); })});
(void)({ const double t118544 = (({ Value t118543 = get(d_55101, NM(7), SITE(80598)); less(t118543, get(e_55102, NM(7), SITE(80599)), 0); }) ? 1.0 : (-1.0)); set(d_55101, NM(114), Value(t118544), SITE(80600)); t118544; });
(void)({ const double t118545 = (-num(get(d_55101, NM(114), SITE(80601)))); set(e_55102, NM(114), Value(t118545), SITE(80602)); t118545; });
}
} }
(void)(co_await Each{({ const Value t118546 = S37_55098; ({ const Value t118547[] = {Value(function(w8499, "", 0, {q2_55105}, 2))}; invoke(t118546, NM(935), SITE(80603), t118547, uint32_t(1)); }); })});
(void)({ const double t118549 = ({ const double t118548 = 0.0; set(e_55102, NM(761), Value(t118548), SITE(80604)); t118548; }); set(d_55101, NM(761), Value(t118549), SITE(80605)); t118549; });
(void)({ const bool t118551 = ({ const bool t118550 = false; set(e_55102, NM(923), Value(t118550), SITE(80606)); t118550; }); set(d_55101, NM(923), Value(t118551), SITE(80607)); t118551; });
(void)(co_await Each{({ const Value t118552 = S37_55098; ({ const Value t118553[] = {({ const Value t118554 = a2_55099; ({ const Value t118555[] = {Value(1.0)}; invoke(t118554, NM(924), SITE(80608), t118555, uint32_t(1)); }); }), ({ const Value t118556 = b_55100; ({ const Value t118557[] = {Value((-1.0))}; invoke(t118556, NM(924), SITE(80609), t118557, uint32_t(1)); }); })}; invoke(t118552, NM(270), SITE(80610), t118553, uint32_t(2)); }); })});
co_return undefined;
}
Value w8498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp6 37020
Value w8585(const Call& c) { (void)c;     Value x_55357 = c[0]; Value t120230 = c[1]; if (t120230.undef()) t120230 = Value(0.0); Value a2_55358 = t120230; Value t120231 = c[2]; if (t120231.undef()) t120231 = Value(1.0); Value b_55359 = t120231; 
return (less(x_55357, a2_55358, 0) ? a2_55358 : (less(x_55357, b_55359, 1) ? b_55359 : x_55357));
}
// say 37233
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55435 = c[0]; Value t120483 = c[1]; if (t120483.undef()) t120483 = Value((-14.0)); Value dB_55436 = t120483; 
(void)({ const Value t120484 = get(self, NM(601), SITE(82033)); ({ const Value t120485[] = {k_55435, dB_55436, self}; invoke(t120484, NM(902), SITE(82034), t120485, uint32_t(3)); }); });
return self;
}
// function 37796
Value w8682(const Call& c) { (void)c;     Value x_55670 = c[0]; 
return made(SHAPE(1468), {x_55670, null});
}
// on13 37950
Value f8718(Value a2_55798, Value b_55799, Value l_55796, Value P14_55790) { 
return ({ const Value t121664 = l_55796; ({ const Value t121665[] = {Value(function(w8719, "", 1, {a2_55798, P14_55790, b_55799}, 2))}; invoke(t121664, NM(55), SITE(83130), t121665, uint32_t(1)); }); });
}
// at14 38018
Value f8729(Value q2_55859, Box* x_55829, Value x12_55819, Box* z_55830, Value z1_55820) { Globals& G = *now_; 
return ({ Value t121804 = x_55829->v; add(t121804, Value(({ double t121803 = (num(x12_55819) - num(x_55829->v)); (t121803 * num(({ const Value t121800[] = {Value(({ double t121802 = (num(q2_55859) - num(z_55830->v)); (t121802 / ({ const double t121801 = (num(z1_55820) - num(z_55830->v)); truthy(t121801) ? t121801 : 0.000001; })); }))}; call(G.clamp6_1168, undefined, t121800, uint32_t(1)); }))); }))); });
}
// flash 38494
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_56356 = c[0]; Value a2_56357 = c[1]; Value x_56358 = c[2]; Value y_56359 = c[3]; Value m3_56360 = c[4]; 
double u_56361 = ({ Value t122547 = get(a2_56357, NM(122), SITE(83637)); Jmod(num(t122547), num(({ const Value t122546 = get(a2_56357, NM(304), SITE(83638)); truthy(t122546) ? t122546 : Value(1.1); }))); });
if ((u_56361 < 0.09)) {
{
Value P14_56362 = ({ const Value t122548[] = {K_56356, a2_56357, x_56358, y_56359, m3_56360}; call(G.pen2_1186, undefined, t122548, uint32_t(5)); });
(void)({ const Value t122549 = P14_56362; ({ const Value t122550[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t122551 = K_56356; ({ const Value t122552[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t122551, NM(233), SITE(83639), t122552, uint32_t(2)); }); }), Value(false)}; invoke(t122549, NM(231), SITE(83640), t122550, uint32_t(5)); }); });
}
}
return undefined;
}
// P9 39011
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value t_56557 = c[0]; 
return (truthy(({ const Value t123274 = t_56557; !truthy(t123274) ? t123274 : Value(G.DOM6_1197); })) ? ({ const Value t123273[] = {t_56557}; construct(global(NM(369), SITE(84186)), t123273, uint32_t(1)); }) : t_56557);
}
// a2 39709
Value f8852(Value v_56612, double s2_56613, Value f3_56607, Value n3_56609) { if (missing(s2_56613)) s2_56613 = 1.0; 
return ({ const Value t123350[] = {listed({Value(((num(element(v_56612, 0.0)) * num(n3_56609)) * s2_56613)), Value(((num(element(v_56612, 1.0)) * num(n3_56609)) * s2_56613)), Value(((num(element(v_56612, 2.0)) * num(n3_56609)) * s2_56613))})}; call(f3_56607, undefined, t123350, uint32_t(1)); });
}
// ease4 40805
Value w8894(const Call& c) { (void)c;     Value v_56804 = c[0]; 
(void)(v_56804 = (less(v_56804, Value(0.0), 0) ? Value(0.0) : (less(v_56804, Value(1.0), 1) ? Value(1.0) : v_56804)));
return Value(({ double t123743 = ({ Value t123742 = v_56804; (num(t123742) * num(v_56804)); }); (t123743 * (3.0 - (2.0 * num(v_56804)))); }));
}
// draw 41374
Value w8909(const Call& c) { (void)c;     Value x_56897 = c[0]; Value w_56898 = c[1]; Value h4_56899 = c[2]; 
Value g_56900 = ({ const Value t123882 = x_56897; ({ const Value t123883[] = {Value(0.0), Value(0.0), w_56898, Value((num(h4_56899) * 0.8))}; invoke(t123882, NM(265), SITE(84678), t123883, uint32_t(4)); }); });
(void)({ const Value t123884 = listed({listed({TX(6860), Value(0.0)}), listed({TX(6861), Value(0.28)}), listed({TX(6862), Value(0.5)}), listed({TX(6863), Value(0.68)}), listed({TX(6864), Value(0.86)}), listed({TX(6865), Value(1.0)})}); ({ const Value t123885[] = {Value(function(w8910, "", 1, {g_56900}, 2))}; invoke(t123884, NM(21), SITE(84679), t123885, uint32_t(1)); }); });
(void)({ const Value t123886 = g_56900; set(x_56897, NM(25), t123886, SITE(84680)); t123886; });
(void)({ const Value t123887 = x_56897; ({ const Value t123888[] = {Value(0.0), Value(0.0), w_56898, h4_56899}; invoke(t123887, NM(44), SITE(84681), t123888, uint32_t(4)); }); });
return undefined;
}
// draw 41401
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value x_56918 = c[0]; Value w_56919 = c[1]; Value h4_56920 = c[2]; Value r_56921 = c[3]; 
Value g_56922 = ({ const Value t123919 = x_56918; ({ const Value t123920[] = {Value(0.0), Value(0.0), Value(0.0), h4_56920}; invoke(t123919, NM(265), SITE(84696), t123920, uint32_t(4)); }); });
(void)({ const Value t123921 = listed({listed({TX(6873), Value(0.0)}), listed({TX(6874), Value(0.35)}), listed({TX(6875), Value(0.6)}), listed({TX(5923), Value(0.8)}), listed({TX(6876), Value(1.0)})}); ({ const Value t123922[] = {Value(function(w8913, "", 1, {g_56922}, 2))}; invoke(t123921, NM(21), SITE(84697), t123922, uint32_t(1)); }); });
(void)({ const Value t123923 = g_56922; set(x_56918, NM(25), t123923, SITE(84698)); t123923; });
(void)({ const Value t123924 = x_56918; ({ const Value t123925[] = {Value(0.0), Value(0.0), w_56919, h4_56920}; invoke(t123924, NM(44), SITE(84699), t123925, uint32_t(4)); }); });
(void)({ const Value t123926[] = {x_56918, w_56919, h4_56920, Value(0.82), Value(0.1), TX(6877), r_56921}; call(G.hills_1258, undefined, t123926, uint32_t(7)); });
(void)({ const Value t123927[] = {x_56918, w_56919, h4_56920, Value(0.92), Value(0.08), TX(6878), r_56921}; call(G.hills_1258, undefined, t123927, uint32_t(7)); });
return undefined;
}
// draw 41490
Value w8922(const Call& c) { (void)c;     Value x_56970 = c[0]; Value w_56971 = c[1]; Value h4_56972 = c[2]; 
Value g_56973 = ({ const Value t124030 = x_56970; ({ const Value t124031[] = {Value(0.0), h4_56972, w_56971, Value(0.0)}; invoke(t124030, NM(265), SITE(84756), t124031, uint32_t(4)); }); });
{ double i_56974 = 0.0;
for (; (i_56974 <= 12.0); (i_56974 = (i_56974 + 1.0))) {
(void)({ const Value t124033 = g_56973; ({ const Value t124034[] = {Value((i_56974 / 12.0)), glue({TX(6906), Value((i_56974 * 30.0)), TX(6911)})}; invoke(t124033, NM(43), SITE(84757), t124034, uint32_t(2)); }); });
} }
(void)({ const Value t124035 = g_56973; set(x_56970, NM(25), t124035, SITE(84758)); t124035; });
(void)({ const Value t124036 = x_56970; ({ const Value t124037[] = {Value(0.0), Value(0.0), w_56971, h4_56972}; invoke(t124036, NM(44), SITE(84759), t124037, uint32_t(4)); }); });
return undefined;
}
// closePath 44549
Value w8956(const Call& c) { (void)c;   const Value p_57079 = c.fn->held_()[0];   
(void)({ const Value t124301 = p_57079; invoke(t124301, NM(164), SITE(84865), nullptr, uint32_t(0)); });
return undefined;
}
// HAT 44610
Value w8960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124331 = G.hat_1304; if (t124331.none()) { t124331 = ({ const Value t124332[] = {TX(6920)}; call(G.make3_1298, undefined, t124332, uint32_t(1)); }); G.hat_1304 = t124331; } t124331; });
}
// function 44752
Value w8981(const Call& c) { (void)c;   const Value y_57163 = c.fn->held_()[0]; const Value t_57160 = c.fn->held_()[1];  Value v_57166 = c[0]; Value n3_57167 = c[1]; 
return ({ const Value t124434 = ({ const Value t124432 = Value(Jround(num(add(v_57166, Value(((num(element(y_57163, n3_57167)) - num(v_57166)) * num(t_57160))))))); ({ const Value t124433[] = {Value(16.0)}; invoke(t124432, NM(986), SITE(84975), t124433, uint32_t(1)); }); }); ({ const Value t124435[] = {Value(2.0), TX(10)}; invoke(t124434, NM(987), SITE(84976), t124435, uint32_t(2)); }); });
}
// function 44755
Value w8983(const Call& c) { (void)c;     Value h4_57170 = c[0]; 
return ({ const Value t124446 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124447[] = {Value(function(w8984, "", 1, {h4_57170}, 2))}; invoke(t124446, NM(16), SITE(84980), t124447, uint32_t(1)); }); });
}
// function 46372
Value w9131(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0]; const Value u_57389 = c.fn->held_()[1];   
return Value((num(add(o_57382, u_57389)) - 0.2));
}
// under 49042
Value w9327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58687 = c[0]; 
Value o_58688 = ({ const Value t127613 = get(self, NM(1271), SITE(86812)); truthy(t127613) ? t127613 : Value(object()); });
(void)({ const double t127615 = ({ const double t127614 = 0.0; set(self, NM(2910), Value(t127614), SITE(86813)); t127614; }); set(self, NM(2316), Value(t127615), SITE(86814)); t127615; });
if (truthy(get(o_58688, NM(453), SITE(86815)))) {
return Value(0.0);
}
double mm_58689 = ({ double t127617 = G.DEEP_1459; Jmin(t127617, num(({ const Value t127616 = get(o_58688, NM(1857), SITE(86816)); truthy(t127616) ? t127616 : Value(0.0); }))); });
if (!truthy(get(self, NM(1701), SITE(86817)))) {
{
for (Walk t127618(({ const Value t127619 = self; ({ const Value t127620[] = {Value((num(s2_58687) - 3.0)), add(s2_58687, Value(3.0))}; invoke(t127619, NM(2911), SITE(86818), t127620, uint32_t(2)); }); })); t127618.next();) { Value f3_58690 = t127618.now();
if ((less(s2_58687, get(f3_58690, NM(100), SITE(86819)), 1) && less(s2_58687, get(f3_58690, NM(504), SITE(86820)), 0))) {
(void)(mm_58689 = ({ double t127624 = mm_58689; Jmax(t127624, (({ Value t127623 = get(f3_58690, NM(13), SITE(86821)); (num(t127623) - num(({ const Value t127621 = get(self, NM(119), SITE(86822)); ({ const Value t127622[] = {s2_58687}; invoke(t127621, NM(40), SITE(86823), t127622, uint32_t(1)); }); }))); }) * 1000.0)); }));
}
}
}
}
return Value(mm_58689);
}
// put6 49565
Value f9379(Value X_58917, Value f3_58918, Value a2_58919, Value c2_58895, Value x_58893, Value m3_58894, Value at14_58901) { if (missing(a2_58919)) a2_58919 = Value(1.0); 
if (less(a2_58919, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t128342 = c2_58895; invoke(t128342, NM(31), SITE(87399), nullptr, uint32_t(0)); });
(void)({ const Value t128343 = a2_58919; set(c2_58895, NM(45), t128343, SITE(87400)); t128343; });
(void)({ const Value t128344 = c2_58895; ({ const Value t128345[] = {add(x_58893, Value((num(X_58917) * num(m3_58894)))), ({ const Value t128346[] = {X_58917}; call(at14_58901, undefined, t128346, uint32_t(1)); })}; invoke(t128344, NM(180), SITE(87401), t128345, uint32_t(2)); }); });
(void)({ const Value t128347 = c2_58895; ({ const Value t128348[] = {m3_58894, Value((-num(m3_58894)))}; invoke(t128347, NM(155), SITE(87402), t128348, uint32_t(2)); }); });
(void)({ const double t128349 = (0.9 / num(m3_58894)); set(c2_58895, NM(162), Value(t128349), SITE(87403)); t128349; });
(void)call(f3_58918, undefined, nullptr, uint32_t(0));
(void)({ const Value t128350 = c2_58895; invoke(t128350, NM(38), SITE(87404), nullptr, uint32_t(0)); });
return undefined;
}
// boxjack 51500
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value p_60229 = c[0]; Value t131090 = c[1]; if (t131090.undef()) t131090 = Value(0.95); Value h4_60230 = t131090; 
(void)({ const Value t131091 = p_60229; ({ const Value t131092[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t131091, NM(315), SITE(89582), t131092, uint32_t(3)); }); });
for (Walk t131093(listed({Value((-1.0)), Value(1.0)})); t131093.next();) { Value d_60231 = t131093.now();
{
(void)({ const Value t131094 = p_60229; ({ const Value t131095[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_60231) * 0.3)), Value(0.07)})}), TX(6978), Value(0.045)}; invoke(t131094, NM(255), SITE(89583), t131095, uint32_t(3)); }); });
(void)({ const Value t131096 = p_60229; ({ const Value t131097[] = {Value((num(d_60231) * 0.3)), Value(0.035), Value(0.035), TX(210)}; invoke(t131096, NM(112), SITE(89584), t131097, uint32_t(4)); }); });
}
}
(void)({ const Value t131098 = p_60229; ({ const Value t131099[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6978), Value(1.0), Value(0.01)}; invoke(t131098, NM(126), SITE(89585), t131099, uint32_t(7)); }); });
(void)({ const Value t131100 = p_60229; ({ const Value t131101[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_60230) - 0.86))), TX(6984)}; invoke(t131100, NM(126), SITE(89586), t131101, uint32_t(5)); }); });
(void)({ const Value t131102 = p_60229; ({ const Value t131103[] = {Value((-0.19)), Value((num(h4_60230) - 0.06)), Value(0.38), Value(0.045), TX(1636), Value(1.0), Value(0.01)}; invoke(t131102, NM(126), SITE(89587), t131103, uint32_t(7)); }); });
(void)({ const Value t131104 = p_60229; ({ const Value t131105[] = {listed({listed({Value((-0.18)), Value((num(h4_60230) - 0.02))}), listed({Value((-0.2)), add(h4_60230, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131104, NM(183), SITE(89588), t131105, uint32_t(3)); }); });
(void)({ const Value t131106 = p_60229; ({ const Value t131107[] = {listed({listed({Value(0.18), Value((num(h4_60230) - 0.02))}), listed({Value(0.2), add(h4_60230, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131106, NM(183), SITE(89589), t131107, uint32_t(3)); }); });
(void)({ const Value t131108 = p_60229; ({ const Value t131109[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1497, Value(0.018)}; invoke(t131108, NM(255), SITE(89590), t131109, uint32_t(3)); }); });
return undefined;
}
// tower2 59354
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value K_61485 = c[0]; Value P14_61486 = c[1]; Value a2_61487 = c[2]; Value w_61488 = c[3]; Value h4_61489 = c[4]; Value s2_61490 = c[5]; Value t133824 = c[6]; if (t133824.undef()) t133824 = G.PALE2_1767; Value col_61491 = t133824; Value t133825 = c[7]; if (t133825.undef()) t133825 = Value((-14.0)); Value low9_61492 = t133825; 
double n3_61493 = 9.0; Value L3_61494 = Value(array()); Value R__61495 = Value(array());
{ double e_61500 = 0.0;
for (; (e_61500 <= n3_61493); (e_61500 = (e_61500 + 1.0))) {
{
double u_61501 = (e_61500 / n3_61493); double t_61502 = (1.0 - (0.42 * Jpow(u_61501, 1.6)));
(void)({ const Value t133827 = L3_61494; ({ const Value t133828[] = {listed({Value((num(a2_61487) - (num(w_61488) * ((0.5 * t_61502) + (0.07 * (num(({ const Value t133829[] = {s2_61490, Value(e_61500)}; call(G.hash_226, undefined, t133829, uint32_t(2)); })) - 0.4)))))), Value((num(h4_61489) * u_61501))})}; invoke(t133827, NM(2), SITE(91246), t133828, uint32_t(1)); }); });
(void)({ const Value t133830 = R__61495; ({ const Value t133831[] = {listed({add(a2_61487, Value((num(w_61488) * ((0.5 * t_61502) + (0.07 * (num(({ const Value t133832[] = {s2_61490, Value(e_61500), Value(1.0)}; call(G.hash_226, undefined, t133832, uint32_t(3)); })) - 0.4)))))), Value((num(h4_61489) * u_61501))})}; invoke(t133830, NM(2), SITE(91247), t133831, uint32_t(1)); }); });
}
} }
Value top2_61496 = listed({listed({Value((num(a2_61487) - (num(w_61488) * 0.2))), Value((num(h4_61489) * 1.03))}), listed({Value((num(a2_61487) - (num(w_61488) * 0.06))), Value((num(h4_61489) * (1.06 + (0.06 * num(({ const Value t133833[] = {s2_61490, Value(7.0)}; call(G.hash_226, undefined, t133833, uint32_t(2)); }))))))}), listed({add(a2_61487, Value((num(w_61488) * 0.08))), Value((num(h4_61489) * 1.02))}), listed({add(a2_61487, Value((num(w_61488) * 0.2))), Value((num(h4_61489) * 1.045))})});
(void)({ const Value t133834 = P14_61486; ({ const Value t133835[] = {({ Arr* t133836 = array(5); t133836->push(listed({Value((num(a2_61487) - (num(w_61488) * 0.62))), low9_61492})); spread(t133836, L3_61494); spread(t133836, top2_61496); spread(t133836, ({ const Value t133837 = R__61495; invoke(t133837, NM(201), SITE(91248), nullptr, uint32_t(0)); })); t133836->push(listed({add(a2_61487, Value((num(w_61488) * 0.64))), low9_61492})); Value{t133836}; }), ({ const Value t133838 = K_61485; ({ const Value t133839[] = {col_61491, Value(0.22)}; invoke(t133838, NM(281), SITE(91249), t133839, uint32_t(2)); }); })}; invoke(t133834, NM(245), SITE(91250), t133835, uint32_t(2)); }); });
(void)({ const Value t133840 = P14_61486; ({ const Value t133841[] = {({ Arr* t133842 = array(5); t133842->push(listed({add(a2_61487, Value((num(w_61488) * 0.06))), Value((num(h4_61489) * 1.02))})); spread(t133842, ({ const Value t133843 = R__61495; ({ const Value t133844[] = {Value(function(w9818, "", 1, {}, 2))}; invoke(t133843, NM(16), SITE(91251), t133844, uint32_t(1)); }); })); t133842->push(listed({add(a2_61487, Value((num(w_61488) * 0.64))), low9_61492})); t133842->push(listed({add(a2_61487, Value((num(w_61488) * 0.1))), low9_61492})); t133842->push(listed({add(a2_61487, Value((num(w_61488) * 0.16))), Value((num(h4_61489) * 0.4))})); Value{t133842}; }), Value(0.2)}; invoke(t133840, NM(250), SITE(91252), t133841, uint32_t(2)); }); });
Value q2_61497 = Value(array());
{ double e_61505 = 1.0;
for (; (e_61505 < 8.0); (e_61505 = (e_61505 + 1.0))) {
{
double u_61506 = (e_61505 / 8.0); double k_61507 = (0.4 * (1.0 - (0.4 * u_61506)));
(void)({ const Value t133846 = q2_61497; ({ const Value t133847[] = {listed({listed({Value((num(a2_61487) - (num(w_61488) * k_61507))), Value((num(h4_61489) * u_61506))}), listed({Value((num(a2_61487) - ((num(w_61488) * k_61507) * 0.2))), Value((num(h4_61489) * (u_61506 + 0.012)))}), listed({add(a2_61487, Value(({ double t133849 = (num(w_61488) * k_61507); (t133849 * num(({ const Value t133848[] = {s2_61490, Value(e_61505), Value(3.0)}; call(G.hash_226, undefined, t133848, uint32_t(3)); }))); }))), Value((num(h4_61489) * (u_61506 - 0.01)))})})}; invoke(t133846, NM(2), SITE(91253), t133847, uint32_t(1)); }); });
}
} }
(void)({ const Value t133850 = P14_61486; ({ const Value t133851[] = {q2_61497, ({ const Value t133852 = K_61485; ({ const Value t133853[] = {(less(get(K_61485, NM(332), SITE(91254)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t133852, NM(233), SITE(91255), t133853, uint32_t(2)); }); }), Value(0.9)}; invoke(t133850, NM(246), SITE(91256), t133851, uint32_t(3)); }); });
Value v_61498 = Value(array());
{ double e_61508 = 0.0;
for (; (e_61508 < 5.0); (e_61508 = (e_61508 + 1.0))) {
{
Value x_61509 = add(a2_61487, Value(((num(w_61488) * (num(({ const Value t133855[] = {s2_61490, Value(e_61508), Value(5.0)}; call(G.hash_226, undefined, t133855, uint32_t(3)); })) - 0.5)) * 0.7))); double y_61510 = (num(h4_61489) * (0.35 + (0.55 * num(({ const Value t133856[] = {s2_61490, Value(e_61508), Value(6.0)}; call(G.hash_226, undefined, t133856, uint32_t(3)); })))));
(void)({ const Value t133857 = v_61498; ({ const Value t133858[] = {listed({listed({x_61509, Value(y_61510)}), listed({add(x_61509, Value((num(w_61488) * 0.03))), Value((y_61510 - (num(h4_61489) * 0.16)))}), listed({Value((num(x_61509) - (num(w_61488) * 0.01))), Value((y_61510 - (num(h4_61489) * 0.3)))})})}; invoke(t133857, NM(2), SITE(91257), t133858, uint32_t(1)); }); });
}
} }
(void)({ const Value t133859 = P14_61486; ({ const Value t133860[] = {v_61498, ({ const Value t133861 = K_61485; ({ const Value t133862[] = {G.BLACK2_395, Value(0.3)}; invoke(t133861, NM(233), SITE(91258), t133862, uint32_t(2)); }); }), Value(0.8)}; invoke(t133859, NM(246), SITE(91259), t133860, uint32_t(3)); }); });
Value f3_61499 = ({ const Value t133863 = get(get(K_61485, NM(171), SITE(91260)), NM(615), SITE(91261)); truthy(t133863) ? t133863 : Value(0.0); });
if (less(f3_61499, Value(0.05), 1)) {
{
(void)({ const Value t133864 = P14_61486; ({ const Value t133865[] = {({ Arr* t133866 = array(5); t133866->push(listed({Value((num(a2_61487) - (num(w_61488) * 0.5))), Value((num(h4_61489) * 0.2))})); spread(t133866, ({ const Value t133867 = L3_61494; ({ const Value t133868[] = {Value(2.0)}; invoke(t133867, NM(211), SITE(91262), t133868, uint32_t(1)); }); })); spread(t133866, top2_61496); t133866->push(listed({add(a2_61487, Value((num(w_61488) * 0.3))), Value((num(h4_61489) * 0.9))})); t133866->push(listed({add(a2_61487, Value((num(w_61488) * 0.1))), Value((num(h4_61489) * 0.2))})); Value{t133866}; })}; invoke(t133864, NM(244), SITE(91263), t133865, uint32_t(1)); }); });
(void)({ Value t133872 = get(K_61485, NM(128), SITE(91265)); ({ const Value t133871 = ({ const Value t133869 = K_61485; ({ const Value t133870[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_61499)))}; invoke(t133869, NM(233), SITE(91264), t133870, uint32_t(2)); }); }); set(t133872, NM(25), t133871, SITE(91266)); t133871; }); });
(void)({ const Value t133873 = get(K_61485, NM(128), SITE(91267)); invoke(t133873, NM(161), SITE(91268), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foot3 60324
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_62081 = c[0]; Value i_62082 = c[1]; 
double z_62083 = 66.0; Value sd_62084 = get(i_62082, NM(106), SITE(92291)); Value P14_62085 = ({ const Value t135508[] = {K_62081, get(i_62082, NM(77), SITE(92292)), Value(z_62083), sd_62084}; call(G.at3_1787, undefined, t135508, uint32_t(4)); });
if (truthy(({ const Value t135509[] = {K_62081}; call(G.snowy_1788, undefined, t135509, uint32_t(1)); }))) {
{
(void)({ const Value t135510 = P14_62085; ({ const Value t135511[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135510, NM(82), SITE(92293), t135511, uint32_t(5)); }); });
(void)({ const Value t135512 = P14_62085; ({ const Value t135513[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135514 = P14_62085; ({ const Value t135515[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135514, NM(249), SITE(92294), t135515, uint32_t(1)); }); })}; invoke(t135512, NM(245), SITE(92295), t135513, uint32_t(2)); }); });
(void)({ const Value t135516 = P14_62085; ({ const Value t135517[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135518 = K_62081; ({ const Value t135519[] = {({ const Value t135520 = K_62081; ({ const Value t135521[] = {({ const Value t135522 = get(K_62081, NM(171), SITE(92296)); ({ const Value t135523[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135522, NM(267), SITE(92297), t135523, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135524 = get(K_62081, NM(171), SITE(92298)); ({ const Value t135525[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135524, NM(101), SITE(92299), t135525, uint32_t(4)); }); }))))}; invoke(t135520, NM(234), SITE(92300), t135521, uint32_t(3)); }); })}; invoke(t135518, NM(233), SITE(92301), t135519, uint32_t(1)); }); })}; invoke(t135516, NM(82), SITE(92302), t135517, uint32_t(5)); }); });
(void)({ const Value t135526 = P14_62085; ({ const Value t135527[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_1782}; invoke(t135526, NM(82), SITE(92303), t135527, uint32_t(5)); }); });
(void)({ const Value t135528 = P14_62085; ({ const Value t135529[] = {TX(7237), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135528, NM(37), SITE(92304), t135529, uint32_t(4)); }); });
(void)({ const Value t135530 = P14_62085; ({ const Value t135531[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t135530, NM(245), SITE(92305), t135531, uint32_t(2)); }); });
(void)({ const Value t135532 = P14_62085; ({ const Value t135533[] = {({ Arr* t135534 = array(2); t135534->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t135534, ({ const Value t135535 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135536[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t135535, NM(16), SITE(92306), t135536, uint32_t(1)); }); })); Value{t135534}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t135532, NM(246), SITE(92307), t135533, uint32_t(3)); }); });
if (truthy(({ const Value t135538 = ({ const Value t135537[] = {K_62081}; call(G.out3_1789, undefined, t135537, uint32_t(1)); }); !truthy(t135538) ? t135538 : Value(less(get(get(K_62081, NM(171), SITE(92308)), NM(352), SITE(92309)), Value((-3.0)), 1)); }))) {
{
{ double e_62090 = 0.0;
for (; (e_62090 < 6.0); (e_62090 = (e_62090 + 1.0))) {
{
double u_62091 = Jmod(({ double t135542 = ((num(get(K_62081, NM(123), SITE(92310))) * 0.6) / 26.0); (t135542 + (({ double t135541 = e_62090; (t135541 + (0.7 * num(({ const Value t135540[] = {sd_62084, Value(e_62090), Value(41.0)}; call(G.hash_226, undefined, t135540, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_62092 = ((-20.0) + (26.0 * u_62091)); double y_62093 = (0.5 + (2.1 * u_62091)); double w_62094 = (1.1 * num(get(P14_62085, NM(235), SITE(92311))));
(void)({ const Value t135543[] = {K_62081, ({ const Value t135544 = P14_62085; ({ const Value t135545[] = {Value(x_62092)}; invoke(t135544, NM(83), SITE(92312), t135545, uint32_t(1)); }); }), ({ const Value t135546 = P14_62085; ({ const Value t135547[] = {Value(y_62093)}; invoke(t135546, NM(241), SITE(92313), t135547, uint32_t(1)); }); }), Value(w_62094), Value(0.0), ({ const Value t135548 = K_62081; ({ const Value t135549[] = {({ const Value t135550 = get(K_62081, NM(171), SITE(92314)); ({ const Value t135551[] = {({ const Value t135552[] = {({ Value t135553 = G.SUITS2_1785; element(t135553, Jmod(num(add(Value((e_62090 * 2.0)), sd_62084)), 9.0)); })}; call(G.hex4_1803, undefined, t135552, uint32_t(1)); })}; invoke(t135550, NM(267), SITE(92315), t135551, uint32_t(1)); }); })}; invoke(t135548, NM(233), SITE(92316), t135549, uint32_t(1)); }); })}; call(G.rider3_1802, undefined, t135543, uint32_t(6)); });
}
} }
Value g_62089 = ({ const Value t135554[] = {K_62081, Value(9.0), Value(0.8), Value((num(f9904(1.0, sd_62084)) * 2.0))}; call(G.toFro_401, undefined, t135554, uint32_t(4)); });
{ double e_62095 = 0.0;
for (; (e_62095 < 6.0); (e_62095 = (e_62095 + 1.0))) {
{
double x_62096 = ({ Value t135557 = add(Value(20.0), get(g_62089, NM(7), SITE(92317))); (num(t135557) - (({ Value t135556 = get(g_62089, NM(114), SITE(92318)); (num(t135556) * e_62095); }) * 1.9)); });
(void)({ const Value t135558[] = {K_62081, ({ const Value t135559 = P14_62085; ({ const Value t135560[] = {Value(x_62096)}; invoke(t135559, NM(83), SITE(92319), t135560, uint32_t(1)); }); }), ({ const Value t135561 = P14_62085; ({ const Value t135562[] = {Value((-0.3))}; invoke(t135561, NM(241), SITE(92320), t135562, uint32_t(1)); }); }), Value(({ double t135563 = (truthy(e_62095) ? 1.12 : 1.76); (t135563 * num(get(P14_62085, NM(235), SITE(92321)))); })), Value((0.5 * std::sin(({ double t135564 = (num(get(K_62081, NM(123), SITE(92322))) * 1.4); (t135564 + e_62095); })))), ({ const Value t135565 = K_62081; ({ const Value t135566[] = {({ const Value t135567 = get(K_62081, NM(171), SITE(92323)); ({ const Value t135568[] = {(truthy(e_62095) ? ({ const Value t135569[] = {({ Value t135570 = G.SUITS2_1785; element(t135570, Jmod(num(add(Value(e_62095), sd_62084)), 9.0)); })}; call(G.hex4_1803, undefined, t135569, uint32_t(1)); }) : G.RED8_1782)}; invoke(t135567, NM(267), SITE(92324), t135568, uint32_t(1)); }); })}; invoke(t135565, NM(233), SITE(92325), t135566, uint32_t(1)); }); })}; call(G.rider3_1802, undefined, t135558, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t135571 = P14_62085; ({ const Value t135572[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t135571, NM(255), SITE(92326), t135572, uint32_t(5)); }); });
(void)({ const Value t135573 = P14_62085; ({ const Value t135574[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t135573, NM(247), SITE(92327), t135574, uint32_t(6)); }); });
(void)({ const Value t135575 = P14_62085; ({ const Value t135576[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t135575, NM(231), SITE(92328), t135576, uint32_t(4)); }); });
if ((less(get(get(K_62081, NM(120), SITE(92329)), NM(104), SITE(92330)), Value((-1.5)), 0) && (less(get(get(K_62081, NM(171), SITE(92331)), NM(203), SITE(92332)), Value(0.2), 1) || less(f9904(2.0, sd_62084), Value(0.4), 0)))) {
{ double e_62097 = 0.0;
for (; (e_62097 < 16.0); (e_62097 = (e_62097 + 1.0))) {
{
Value u_62098 = ({ Value t135578 = get(K_62081, NM(123), SITE(92333)); f58(t135578, 0.32, e_62097, Value(16.0), sd_62084); });
(void)({ Value t135587 = get(K_62081, NM(128), SITE(92334)); Value t135588 = ({ const Value t135579 = P14_62085; ({ const Value t135580[] = {Value((37.0 - (13.0 * num(u_62098))))}; invoke(t135579, NM(83), SITE(92335), t135580, uint32_t(1)); }); }); Value t135589 = ({ const Value t135581 = P14_62085; ({ const Value t135582[] = {Value(({ double t135583 = (2.6 + (5.2 * num(u_62098))); (t135583 - ((5.4 * num(u_62098)) * num(u_62098))); }))}; invoke(t135581, NM(241), SITE(92336), t135582, uint32_t(1)); }); }); double t135590 = ({ double t135584 = (0.5 + (2.6 * num(u_62098))); (t135584 * num(get(P14_62085, NM(235), SITE(92337)))); }); Value t135591 = ({ const Value t135585 = K_62081; ({ const Value t135586[] = {get(get(K_62081, NM(171), SITE(92338)), NM(274), SITE(92339)), G.WHITE2_393, Value(0.5)}; invoke(t135585, NM(234), SITE(92340), t135586, uint32_t(3)); }); }); double t135592 = (0.3 * (1.0 - num(u_62098))); f66(t135587, t135588, t135589, t135590, t135591, Value(t135592), Value(e_62097)); });
}
} }
}
for (Walk t135593(listed({Value(27.0), Value(31.6)})); t135593.next();) { Value a2_62099 = t135593.now();
{
(void)({ const Value t135594 = P14_62085; ({ const Value t135595[] = {listed({listed({listed({a2_62099, Value(0.9)}), listed({add(a2_62099, Value(3.6)), Value(0.9)})}), listed({listed({a2_62099, Value(0.0)}), listed({a2_62099, Value(0.9)})}), listed({listed({add(a2_62099, Value(3.6)), Value(0.0)}), listed({add(a2_62099, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t135594, NM(246), SITE(92341), t135595, uint32_t(3)); }); });
(void)({ const Value t135596 = P14_62085; ({ const Value t135597[] = {({ const Value t135598 = global(NM(154), SITE(92342)); ({ const Value t135599[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w9906, "", 2, {a2_62099}, 2))}; invoke(t135598, NM(100), SITE(92343), t135599, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t135596, NM(246), SITE(92344), t135597, uint32_t(3)); }); });
(void)({ const Value t135600 = P14_62085; ({ const Value t135601[] = {({ const Value t135602 = global(NM(154), SITE(92345)); ({ const Value t135603[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w9907, "", 2, {a2_62099}, 2))}; invoke(t135602, NM(100), SITE(92346), t135603, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t135600, NM(246), SITE(92347), t135601, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t135604 = P14_62085; ({ const Value t135605[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135604, NM(82), SITE(92348), t135605, uint32_t(5)); }); });
(void)({ const Value t135606 = P14_62085; ({ const Value t135607[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135608 = P14_62085; ({ const Value t135609[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135608, NM(249), SITE(92349), t135609, uint32_t(1)); }); })}; invoke(t135606, NM(245), SITE(92350), t135607, uint32_t(2)); }); });
(void)({ const Value t135610 = P14_62085; ({ const Value t135611[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135612 = K_62081; ({ const Value t135613[] = {({ const Value t135614 = K_62081; ({ const Value t135615[] = {({ const Value t135616 = get(K_62081, NM(171), SITE(92351)); ({ const Value t135617[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135616, NM(267), SITE(92352), t135617, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135618 = get(K_62081, NM(171), SITE(92353)); ({ const Value t135619[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135618, NM(101), SITE(92354), t135619, uint32_t(4)); }); }))))}; invoke(t135614, NM(234), SITE(92355), t135615, uint32_t(3)); }); })}; invoke(t135612, NM(233), SITE(92356), t135613, uint32_t(1)); }); })}; invoke(t135610, NM(82), SITE(92357), t135611, uint32_t(5)); }); });
(void)({ const Value t135620 = P14_62085; ({ const Value t135621[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t135620, NM(82), SITE(92358), t135621, uint32_t(5)); }); });
(void)({ const Value t135622 = P14_62085; ({ const Value t135623[] = {TX(7238), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135622, NM(37), SITE(92359), t135623, uint32_t(4)); }); });
(void)({ const Value t135624 = P14_62085; ({ const Value t135625[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t135624, NM(245), SITE(92360), t135625, uint32_t(2)); }); });
(void)({ const Value t135626 = P14_62085; ({ const Value t135627[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_62085, NM(239), SITE(92361)), Value(1.0)}; invoke(t135626, NM(246), SITE(92362), t135627, uint32_t(3)); }); });
(void)({ const Value t135628 = P14_62085; ({ const Value t135629[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t135628, NM(246), SITE(92363), t135629, uint32_t(3)); }); });
for (Walk t135630(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t135630.next();) { const Value t135631 = listOf(t135630.now()); Value b_62104 = element(t135631, 0.0); Value d_62105 = element(t135631, 1.0);
(void)({ const Value t135632 = P14_62085; ({ const Value t135633[] = {listed({listed({Value(14.0), b_62104}), listed({Value(14.0), add(b_62104, Value(0.36))}), listed({Value((14.0 + (num(d_62105) * 1.5))), add(b_62104, Value(0.36))}), listed({Value((14.0 + (num(d_62105) * 1.8))), add(b_62104, Value(0.18))}), listed({Value((14.0 + (num(d_62105) * 1.5))), b_62104})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t135632, NM(245), SITE(92364), t135633, uint32_t(2)); }); });
}
if (truthy(({ const Value t135634[] = {K_62081}; call(G.out3_1789, undefined, t135634, uint32_t(1)); }))) {
{ double e_62106 = 0.0;
for (; (e_62106 < 8.0); (e_62106 = (e_62106 + 1.0))) {
{
Value v_62107 = ({ const Value t135636[] = {K_62081, Value(13.0), Value(1.25), Value((num(f9904((e_62106 + 30.0), sd_62084)) * 2.0))}; call(G.toFro_401, undefined, t135636, uint32_t(4)); }); Value x_62108 = ({ double t135637 = ((-16.0) + (e_62106 * 6.0)); add(Value(t135637), (truthy(Jmod(e_62106, 3.0)) ? get(v_62107, NM(7), SITE(92365)) : Value(0.0))); });
(void)({ const Value t135638 = K_62081; ({ const Value t135639[] = {add(get(i_62082, NM(77), SITE(92366)), x_62108), Value((z_62083 - 1.0)), ({ Obj* t135640 = object(6); copyInto(t135640, ({ const Value t135641 = K_62081; ({ const Value t135642[] = {Value(double(i32(num(add(sd_62084, Value((e_62106 * 3.0))))) & i32(4095.0)))}; invoke(t135641, NM(353), SITE(92367), t135642, uint32_t(1)); }); })); t135640->put(NM(114), get(v_62107, NM(114), SITE(92368))); t135640->put(NM(111), (truthy(Jmod(e_62106, 3.0)) ? Value(((num(get(v_62107, NM(80), SITE(92369))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t135640->put(NM(57), ((Jmod(e_62106, 3.0) == 1.0) ? TX(619) : ({ 0.0; undefined; }))); t135640->put(NM(147), (truthy(double(i32(e_62106) & i32(1.0))) ? ({ Value t135643 = G.SUITS2_1785; element(t135643, Jmod(e_62106, 9.0)); }) : ({ 0.0; undefined; }))); t135640->put(NM(143), Value(((Jmod(e_62106, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t135640}; })}; invoke(t135638, NM(125), SITE(92370), t135639, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// open2 60490
Value w9923(const Call& c) { (void)c;     Value e_62183 = c[0]; 
return Value((less(get(e_62183, NM(332), SITE(92500)), Value(0.25), 0) && less(get(e_62183, NM(203), SITE(92501)), Value(0.6), 0)));
}
// skischool 61577
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value K_62742 = c[0]; Value q2_62743 = c[1]; Value T4_62744 = c[2]; 
if ((!truthy(({ const Value t136881[] = {K_62742}; call(G.snowy3_1858, undefined, t136881, uint32_t(1)); })) || !truthy(({ const Value t136882[] = {K_62742}; call(G.out4_1856, undefined, t136882, uint32_t(1)); })))) {
return undefined;
}
Value g_62745 = ({ const Value t136883[] = {K_62742, Value(16.0), Value(0.7), Value((num(({ const Value t136884 = T4_62744; ({ const Value t136885[] = {Value(1.0)}; invoke(t136884, NM(126), SITE(93153), t136885, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136883, uint32_t(4)); });
{ double e_62746 = 0.0;
for (; (e_62746 < 7.0); (e_62746 = (e_62746 + 1.0))) {
{
double X_62747 = ({ Value t136889 = ({ Value t136887 = get(q2_62743, NM(77), SITE(93154)); add(t136887, get(g_62745, NM(7), SITE(93155))); }); (num(t136889) - (({ Value t136888 = get(g_62745, NM(114), SITE(93156)); (num(t136888) * e_62746); }) * 1.5)); }); const Value t136892 = listOf(({ const Value t136890 = T4_62744; ({ const Value t136891[] = {Value(X_62747)}; invoke(t136890, NM(53), SITE(93157), t136891, uint32_t(1)); }); })); Value x_62748 = element(t136892, 0.0); Value y_62749 = element(t136892, 1.0); const Value t136893 = K_62742; needObject(t136893); Value c2_62750 = get(t136893, NM(128), SITE(93158));
(void)({ const Value t136894 = c2_62750; invoke(t136894, NM(159), SITE(93159), nullptr, uint32_t(0)); });
(void)({ const Value t136895 = c2_62750; ({ const Value t136896[] = {Value((num(x_62748) - (0.6 * num(get(T4_62744, NM(235), SITE(93160)))))), y_62749}; invoke(t136895, NM(166), SITE(93161), t136896, uint32_t(2)); }); });
(void)({ const Value t136897 = c2_62750; ({ const Value t136898[] = {add(x_62748, Value((0.65 * num(get(T4_62744, NM(235), SITE(93162)))))), y_62749}; invoke(t136897, NM(165), SITE(93163), t136898, uint32_t(2)); }); });
(void)({ const Value t136901 = ({ const Value t136899 = T4_62744; ({ const Value t136900[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t136899, NM(161), SITE(93164), t136900, uint32_t(1)); }); }); set(c2_62750, NM(158), t136901, SITE(93165)); t136901; });
(void)({ const double t136902 = 1.4; set(c2_62750, NM(162), Value(t136902), SITE(93166)); t136902; });
(void)({ const Value t136903 = c2_62750; invoke(t136903, NM(163), SITE(93167), nullptr, uint32_t(0)); });
(void)({ const Value t136904 = K_62742; ({ const Value t136905[] = {Value(X_62747), get(q2_62743, NM(108), SITE(93168)), (truthy(e_62746) ? ({ Obj* t136906 = object(7); copyInto(t136906, ({ const Value t136907 = K_62742; ({ const Value t136908[] = {({ Value t136909 = get(q2_62743, NM(110), SITE(93169)); add(t136909, Value(e_62746)); })}; invoke(t136907, NM(353), SITE(93170), t136908, uint32_t(1)); }); })); t136906->put(NM(135), Value(0.6)); t136906->put(NM(143), Value(1.0)); t136906->put(NM(144), ({ Value t136910 = listed({TX(7383), TX(7384), TX(7393)}); element(t136910, Jmod(e_62746, 3.0)); })); t136906->put(NM(130), TX(7394)); t136906->put(NM(114), get(g_62745, NM(114), SITE(93171))); t136906->put(NM(113), TX(959)); Value{t136906}; }) : ({ Obj* t136911 = object(5); copyInto(t136911, ({ const Value t136912 = K_62742; ({ const Value t136913[] = {get(q2_62743, NM(110), SITE(93172))}; invoke(t136912, NM(353), SITE(93173), t136913, uint32_t(1)); }); })); t136911->put(NM(130), TX(7395)); t136911->put(NM(114), get(g_62745, NM(114), SITE(93174))); t136911->put(NM(143), Value(3.0)); t136911->put(NM(144), TX(7395)); Value{t136911}; }))}; invoke(t136904, NM(125), SITE(93175), t136905, uint32_t(3)); }); });
}
} }
return undefined;
}
// trailerRibs 62277
Value w10133(const Call& c) { (void)c;     Value a2_63052 = c[0]; Value b_63053 = c[1]; Value n3_63054 = c[2]; Value y02_63055 = c[3]; Value y12_63056 = c[4]; 
return ({ const Value t137475 = ({ const Value t137473 = global(NM(154), SITE(93462)); ({ const Value t137474[] = {made(SHAPE(11), {n3_63054}), Value(function(w10134, "", 2, {a2_63052, b_63053, n3_63054, y02_63055, y12_63056}, 2))}; invoke(t137473, NM(100), SITE(93463), t137474, uint32_t(2)); }); }); ({ const Value t137476[] = {TX(2)}; invoke(t137475, NM(17), SITE(93464), t137476, uint32_t(1)); }); });
}
// giant 63097
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63320 = c[0]; Value i_63321 = c[1]; Value T4_63322 = c[2]; 
const Value t138458 = T4_63322; needObject(t138458); Value r_63323 = get(t138458, NM(126), SITE(94046)); Value P14_63324 = ({ const Value t138459[] = {K_63320, get(T4_63322, NM(83), SITE(94047)), add(get(T4_63322, NM(8), SITE(94048)), Value(1.0)), Value((num(get(T4_63322, NM(235), SITE(94049))) * 1.02)), get(T4_63322, NM(48), SITE(94050))}; call(G.pen4_1892, undefined, t138459, uint32_t(5)); }); Value mat5_63325 = ({ const Value t138460[] = {K_63320}; call(G.near5_1890, undefined, t138460, uint32_t(1)); }); const Value t138461 = K_63320; needObject(t138461); Value c2_63326 = get(t138461, NM(128), SITE(94051)); Value sh3_63327 = ({ const Value t138462[] = {({ Value t138464 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t138464, double(i32((num(({ const Value t138463[] = {Value(1.0)}; call(r_63323, undefined, t138463, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_63325, undefined, t138462, uint32_t(1)); }); Value jean_63328 = ({ const Value t138465[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_63325, undefined, t138465, uint32_t(1)); }); Value skin3_63329 = ({ const Value t138466[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_63325, undefined, t138466, uint32_t(1)); }); Value tan_63330 = ({ const Value t138467[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_63325, undefined, t138467, uint32_t(1)); });
(void)({ const double t138468 = 1.0; set(c2_63326, NM(162), Value(t138468), SITE(94052)); t138468; });
(void)({ const Value t138469 = P14_63324; ({ const Value t138470[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t138471[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_63325, undefined, t138471, uint32_t(1)); })}; invoke(t138469, NM(82), SITE(94053), t138470, uint32_t(5)); }); });
(void)({ const Value t138472 = P14_63324; ({ const Value t138473[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_63328}; invoke(t138472, NM(245), SITE(94054), t138473, uint32_t(2)); }); });
(void)({ const Value t138474 = P14_63324; ({ const Value t138475[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_63327}; invoke(t138474, NM(245), SITE(94055), t138475, uint32_t(2)); }); });
(void)({ const Value t138476 = P14_63324; ({ const Value t138477[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t138478[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_63325, undefined, t138478, uint32_t(1)); })}; invoke(t138476, NM(82), SITE(94056), t138477, uint32_t(5)); }); });
(void)({ const Value t138479 = P14_63324; ({ const Value t138480[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_63327, Value(Jmax(2.0, (0.62 * num(get(T4_63322, NM(235), SITE(94057))))))}; invoke(t138479, NM(246), SITE(94058), t138480, uint32_t(3)); }); });
(void)({ const Value t138481 = P14_63324; ({ const Value t138482[] = {Value(0.0), Value(7.5), Value(0.68), skin3_63329, Value(true)}; invoke(t138481, NM(231), SITE(94059), t138482, uint32_t(5)); }); });
(void)({ const Value t138483 = P14_63324; ({ const Value t138484[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_63330}; invoke(t138483, NM(245), SITE(94060), t138484, uint32_t(2)); }); });
if (less(({ const Value t138485[] = {Value(2.0)}; call(r_63323, undefined, t138485, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t138486 = P14_63324; ({ const Value t138487[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t138488[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_63325, undefined, t138488, uint32_t(1)); }), Value(true)}; invoke(t138486, NM(231), SITE(94061), t138487, uint32_t(5)); }); });
(void)({ const Value t138489 = P14_63324; ({ const Value t138490[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t138491[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_63325, undefined, t138491, uint32_t(1)); }), Value(true)}; invoke(t138489, NM(231), SITE(94062), t138490, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138492 = P14_63324; ({ const Value t138493[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t138494[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_63325, undefined, t138494, uint32_t(1)); })}; invoke(t138492, NM(245), SITE(94063), t138493, uint32_t(2)); }); });
(void)({ const Value t138495 = P14_63324; ({ const Value t138496[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t138497[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_63325, undefined, t138497, uint32_t(1)); })}; invoke(t138495, NM(245), SITE(94064), t138496, uint32_t(2)); }); });
}
}
if (less(get(T4_63322, NM(235), SITE(94065)), Value(4.0), 1)) {
{
(void)({ const Value t138498 = P14_63324; ({ const Value t138499[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t138500 = K_63320; ({ const Value t138501[] = {G.BLACK8_1887, Value(0.7)}; invoke(t138500, NM(233), SITE(94066), t138501, uint32_t(2)); }); }), Value(1.0)}; invoke(t138498, NM(246), SITE(94067), t138499, uint32_t(3)); }); });
}
}
(void)({ const Value t138502 = P14_63324; ({ const Value t138503[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t138504[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_63325, undefined, t138504, uint32_t(1)); })}; invoke(t138502, NM(82), SITE(94068), t138503, uint32_t(5)); }); });
(void)({ const Value t138505 = P14_63324; ({ const Value t138506[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t138507[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_63325, undefined, t138507, uint32_t(1)); })}; invoke(t138505, NM(245), SITE(94069), t138506, uint32_t(2)); }); });
(void)({ const Value t138508 = P14_63324; ({ const Value t138509[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t138510 = K_63320; ({ const Value t138511[] = {({ const Value t138512 = K_63320; ({ const Value t138513[] = {({ const Value t138514 = get(K_63320, NM(171), SITE(94070)); ({ const Value t138515[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t138514, NM(267), SITE(94071), t138515, uint32_t(1)); }); }), G.WARM9_1886, Value((0.8 * num(get(get(K_63320, NM(171), SITE(94072)), NM(203), SITE(94073)))))}; invoke(t138512, NM(234), SITE(94074), t138513, uint32_t(3)); }); })}; invoke(t138510, NM(233), SITE(94075), t138511, uint32_t(1)); }); })}; invoke(t138508, NM(82), SITE(94076), t138509, uint32_t(5)); }); });
(void)({ const Value t138516 = P14_63324; ({ const Value t138517[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t138518[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_63325, undefined, t138518, uint32_t(1)); })}; invoke(t138516, NM(82), SITE(94077), t138517, uint32_t(5)); }); });
(void)({ const Value t138519 = P14_63324; ({ const Value t138520[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t138521[] = {K_63320, Value(0.1)}; call(G.pane2_1891, undefined, t138521, uint32_t(2)); })}; invoke(t138519, NM(82), SITE(94078), t138520, uint32_t(5)); }); });
(void)({ const Value t138522[] = {K_63320, P14_63324, (less(({ const Value t138523[] = {Value(2.0)}; call(r_63323, undefined, t138523, uint32_t(1)); }), Value(0.5), 0) ? TX(7426) : TX(7427)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1889, NM(896), SITE(94079)), ({ const Value t138524[] = {K_63320, get(i_63321, NM(106), SITE(94080))}; call(G.flick_1896, undefined, t138524, uint32_t(2)); })}; call(G.neonText_1895, undefined, t138522, uint32_t(8)); });
(void)({ const Value t138525[] = {K_63320, Value((1.0 - num(({ const Value t138526[] = {K_63320, ({ const Value t138527[] = {Value(63.0)}; call(r_63323, undefined, t138527, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1924, undefined, t138526, uint32_t(4)); })))), Value(function(w10169, "", 0, {K_63320, i_63321}, 2))}; call(G.shown_1925, undefined, t138525, uint32_t(3)); });
return undefined;
}
// function 63577
Value w10235(const Call& c) { (void)c;   const Value a2_63705 = c.fn->held_()[0];  Value e_63706 = c[0]; 
return listed({listed({Value((num(a2_63705) - (std::cos((num(e_63706) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_63706) * 0.785)) * 0.6)))}), listed({add(a2_63705, Value((std::cos((num(e_63706) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_63706) * 0.785)) * 0.6)))})});
}
// range2 63851
Value w10258(const Call& c) { (void)c;     Value near__63792 = c[0]; Value far__63793 = c[1]; Value w_63794 = c[2]; 
return Value(function(w10259, "", 5, {near__63792, far__63793, w_63794}, 2));
}
// has4 63895
Value w10267(const Call& c) { (void)c;     Value K_63858 = c[0]; Value k_63859 = c[1]; 
return ({ const Value t139906 = element(({ Value t139904 = get(K_63858, NM(372), SITE(95012)); element(t139904, get(K_63858, NM(373), SITE(95013))); }), k_63859); truthy(t139906) ? t139906 : element(({ Value t139905 = get(K_63858, NM(372), SITE(95014)); element(t139905, get(K_63858, NM(375), SITE(95015))); }), k_63859); });
}
// function 63922
Value w10278(const Call& c) { (void)c;   const double lean5_63895 = num(c.fn->held_()[0]); const double y_63902 = num(c.fn->held_()[1]);  const Value t139948 = listOf(c[0]); Value a2_63903 = element(t139948, 0.0); Value b_63904 = element(t139948, 1.0); 
return listed({add(a2_63903, Value((lean5_63895 * y_63902))), b_63904});
}
// hue2 64296
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value K_63950 = c[0]; Value k_63951 = c[1]; Value t140036 = c[2]; if (t140036.undef()) t140036 = Value(26.0); Value slow5_63952 = t140036; 
double u_63953 = ({ double t140037 = (num(get(K_63950, NM(123), SITE(95044))) / num(slow5_63952)); (t140037 + (num(k_63951) * 3.7)); }); double i_63954 = std::floor(u_63953); Value t_63955 = ({ const Value t140038[] = {Value((u_63953 - i_63954)), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t140038, uint32_t(3)); });
return ({ const Value t140039 = K_63950; ({ const Value t140040[] = {({ Value t140041 = G.HUES2_1975; element(t140041, Jmod((Jmod(num(add(Value((i_63954 * 3.0)), k_63951)), 7.0) + 7.0), 7.0)); }), ({ Value t140042 = G.HUES2_1975; element(t140042, Jmod((Jmod(num(add(Value(((i_63954 + 1.0) * 3.0)), k_63951)), 7.0) + 7.0), 7.0)); }), t_63955}; invoke(t140039, NM(234), SITE(95045), t140040, uint32_t(3)); }); });
}
// fall 64736
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value e_64076 = c[0]; 
return ({ const bool t140248 = (less(get(e_64076, NM(333), SITE(95216)), Value(255.0), 1) && less(get(e_64076, NM(333), SITE(95217)), Value(300.0), 0)); !t140248 ? Value(t140248) : ({ const Value t140247[] = {e_64076}; call(G.day4_2000, undefined, t140247, uint32_t(1)); }); });
}
// boneyard 66717
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value K_64854 = c[0]; Value i_64855 = c[1]; Value T4_64856 = c[2]; 
Value P14_64857 = ({ const Value t142205[] = {K_64854, T4_64856, made(SHAPE(1274), {({ const Value t142206 = K_64854; ({ const Value t142207[] = {Value(0.9), get(T4_64856, NM(235), SITE(96398))}; invoke(t142206, NM(30), SITE(96399), t142207, uint32_t(2)); }); }), Value((less(({ const Value t142208 = T4_64856; ({ const Value t142209[] = {Value(1.0)}; invoke(t142208, NM(126), SITE(96400), t142209, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142205, uint32_t(3)); }); Value C5_64858 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_64859 = 2.0;
for (; (q2_64859 >= 0.0); (q2_64859 = (q2_64859 - 1.0))) {
{ double e_64860 = 0.0;
for (; (e_64860 < 4.0); (e_64860 = (e_64860 + 1.0))) {
{
Value s2_64861 = ({ Value t142213 = ({ Value t142212 = get(i_64855, NM(106), SITE(96401)); add(t142212, Value((e_64860 * 3.0))); }); add(t142213, Value((q2_64859 * 7.0))); }); Value len2_64862 = ({ Value t142214 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t142214, double(i32(double(i32(num(s2_64861)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t142215[] = {P14_64857, Value(({ double t142218 = ({ double t142216 = ((-118.0) + (e_64860 * 58.0)); (t142216 + (q2_64859 * 15.0)); }); (t142218 + (8.0 * num(({ const Value t142217[] = {s2_64861, Value(1.0)}; call(G.hash_226, undefined, t142217, uint32_t(2)); })))); })), Value(((q2_64859 * 5.4) - 1.0)), len2_64862, element(C5_64858, Jmod(num(s2_64861), 7.0)), s2_64861, made(SHAPE(1650), {Value(true)})}; call(G.liner_2056, undefined, t142215, uint32_t(7)); });
}
} }
} }
(void)({ const Value t142219[] = {K_64854, i_64855, Value((num(get(i_64855, NM(108), SITE(96402))) - 1.0)), listed({listed({Value((-24.0)), TX(1284), TX(6627)})})}; call(G.cars2_2049, undefined, t142219, uint32_t(4)); });
return undefined;
}
// lowjets 67370
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65308 = c[0]; Value q2_65309 = c[1]; Value T4_65310 = c[2]; 
double w_65311 = 900.0; double t_65312 = Jmod(({ double t143377 = (num(get(K_65308, NM(123), SITE(97128))) * 150.0); (t143377 + (num(({ const Value t143375 = T4_65310; ({ const Value t143376[] = {Value(1.0)}; invoke(t143375, NM(126), SITE(97129), t143376, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_65313 = (less(({ const Value t143378 = T4_65310; ({ const Value t143379[] = {Value(2.0)}; invoke(t143378, NM(126), SITE(97130), t143379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65314 = 0.0;
for (; (e_65314 < 2.0); (e_65314 = (e_65314 + 1.0))) {
{
Value X_65315 = ({ Value t143381 = get(q2_65309, NM(77), SITE(97131)); add(t143381, Value((d_65313 * ((t_65312 - w_65311) - (e_65314 * 46.0))))); }); double a2_65316 = std::fabs((num(X_65315) - num(get(q2_65309, NM(77), SITE(97132)))));
if ((a2_65316 > w_65311)) {
continue;
}
const Value t143390 = listOf(listed({({ const Value t143382 = K_65308; ({ const Value t143383[] = {X_65315, get(q2_65309, NM(108), SITE(97133))}; invoke(t143382, NM(296), SITE(97134), t143383, uint32_t(2)); }); }), ({ const Value t143384 = K_65308; ({ const Value t143385[] = {({ Value t143389 = ({ Value t143388 = add(({ const Value t143386 = get(K_65308, NM(78), SITE(97135)); ({ const Value t143387[] = {X_65315, get(q2_65309, NM(108), SITE(97136))}; invoke(t143386, NM(53), SITE(97137), t143387, uint32_t(2)); }); }), Value(46.0)); add(t143388, Value((6.0 * std::sin((num(X_65315) / 160.0))))); }); add(t143389, Value((e_65314 * 7.0))); }), get(q2_65309, NM(108), SITE(97138))}; invoke(t143384, NM(297), SITE(97139), t143385, uint32_t(2)); }); })})); Value x_65317 = element(t143390, 0.0); Value y_65318 = element(t143390, 1.0); Value P14_65319 = ({ Value t143392 = ({ Obj* t143391 = object(3); copyInto(t143391, T4_65310); t143391->put(NM(7), x_65317); t143391->put(NM(8), y_65318); Value{t143391}; }); f126(K_65308, t143392, made(SHAPE(183), {Value(d_65313)})); });
(void)({ const Value t143393 = get(K_65308, NM(128), SITE(97140)); const Value t143395 = get(t143393, NM(45), SITE(97141)); const double t143396 = (num(t143395) * (1.0 - num(({ const Value t143397[] = {Value(a2_65316), Value((w_65311 * 0.8)), Value(w_65311)}; call(G.ease_225, undefined, t143397, uint32_t(3)); })))); set(t143393, NM(45), Value(t143396), SITE(97142)); t143396; });
(void)({ const Value t143398 = P14_65319; ({ const Value t143399[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t143398, NM(245), SITE(97143), t143399, uint32_t(2)); }); });
(void)({ const Value t143400 = P14_65319; ({ const Value t143401[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t143400, NM(245), SITE(97144), t143401, uint32_t(2)); }); });
(void)({ const Value t143402 = P14_65319; ({ const Value t143403[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t143402, NM(245), SITE(97145), t143403, uint32_t(3)); }); });
if (less(get(get(K_65308, NM(171), SITE(97146)), NM(203), SITE(97147)), Value(0.2), 1)) {
{
(void)({ const Value t143404 = P14_65319; ({ const Value t143405[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t143404, NM(257), SITE(97148), t143405, uint32_t(5)); }); });
(void)({ const Value t143406 = P14_65319; ({ const Value t143407[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t143406, NM(257), SITE(97149), t143407, uint32_t(5)); }); });
}
}
(void)({ const Value t143408 = get(K_65308, NM(128), SITE(97150)); const Value t143410 = get(t143408, NM(45), SITE(97151)); const double t143411 = (num(t143410) / Jmax(0.001, (1.0 - num(({ const Value t143412[] = {Value(a2_65316), Value((w_65311 * 0.8)), Value(w_65311)}; call(G.ease_225, undefined, t143412, uint32_t(3)); }))))); set(t143408, NM(45), Value(t143411), SITE(97152)); t143411; });
}
} }
return undefined;
}
// balestack 68293
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65885 = c[0]; Value q2_65886 = c[1]; Value T4_65887 = c[2]; 
Value P14_65888 = f126(K_65885, T4_65887, undefined); double n3_65889 = 5.0;
(void)({ const Value t144774 = T4_65887; ({ const Value t144775[] = {get(T4_65887, NM(7), SITE(97974)), get(T4_65887, NM(8), SITE(97975)), Value(4.0)}; invoke(t144774, NM(315), SITE(97976), t144775, uint32_t(3)); }); });
{ double r_65890 = 0.0;
for (; (r_65890 < 3.0); (r_65890 = (r_65890 + 1.0))) {
{ double e_65891 = 0.0;
for (; ({ double t144778 = e_65891; (t144778 < (n3_65889 - r_65890)); }); (e_65891 = (e_65891 + 1.0))) {
(void)({ const Value t144779 = P14_65888; ({ const Value t144780[] = {Value(({ double t144781 = ((-4.0) + (e_65891 * 1.62)); (t144781 + (r_65890 * 0.8)); })), Value((r_65890 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t144782 = r_65890; (t144782 + e_65891); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t144779, NM(82), SITE(97977), t144780, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144783[] = {K_65885}; call(G.snowy6_2066, undefined, t144783, uint32_t(1)); }))) {
(void)({ const Value t144784 = P14_65888; ({ const Value t144785[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t144786 = get(K_65885, NM(171), SITE(97978)); ({ const Value t144787[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t144786, NM(267), SITE(97979), t144787, uint32_t(1)); }); }), Value(false)}; invoke(t144784, NM(245), SITE(97980), t144785, uint32_t(3)); }); });
}
return undefined;
}
// cushion 69747
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66473 = c[0]; Value x_66474 = c[1]; Value y_66475 = c[2]; Value rx_66476 = c[3]; Value ry_66477 = c[4]; Value t146276 = c[5]; if (t146276.undef()) t146276 = Value(9.0); Value n3_66478 = t146276; 
Value l_66479 = listed({listed({Value((num(x_66474) - num(rx_66476))), y_66475})});
{ double e_66480 = 0.0;
for (; less(Value(e_66480), n3_66478, 2); (e_66480 = (e_66480 + 1.0))) {
{
double u_66481 = (e_66480 / num(n3_66478)); double a2_66482 = (M_PI * (1.0 - u_66481));
(void)({ const Value t146278 = l_66479; ({ const Value t146279[] = {listed({add(x_66474, Value(({ double t146281 = (std::cos(a2_66482) * num(rx_66476)); (t146281 * (0.94 + (0.1 * num(({ const Value t146280[] = {s2_66473, Value(e_66480)}; call(G.hash_226, undefined, t146280, uint32_t(2)); }))))); }))), add(y_66475, Value(({ double t146283 = (Jpow(std::sin(a2_66482), 0.7) * num(ry_66477)); (t146283 * (0.8 + (0.34 * num(({ const Value t146282[] = {s2_66473, Value(e_66480), Value(2.0)}; call(G.hash_226, undefined, t146282, uint32_t(3)); }))))); })))})}; invoke(t146278, NM(2), SITE(98905), t146279, uint32_t(1)); }); });
}
} }
(void)({ const Value t146284 = l_66479; ({ const Value t146285[] = {listed({add(x_66474, rx_66476), y_66475})}; invoke(t146284, NM(2), SITE(98906), t146285, uint32_t(1)); }); });
{ double e_66483 = 1.0;
for (; (e_66483 < 6.0); (e_66483 = (e_66483 + 1.0))) {
(void)({ const Value t146287 = l_66479; ({ const Value t146288[] = {listed({Value(({ Value t146290 = add(x_66474, rx_66476); (num(t146290) - (({ double t146289 = (2.0 * num(rx_66476)); (t146289 * e_66483); }) / 6.0)); })), Value((num(y_66475) - ({ double t146292 = (num(ry_66477) * 0.22); (t146292 * num(({ const Value t146291[] = {s2_66473, Value(e_66483), Value(3.0)}; call(G.hash_226, undefined, t146291, uint32_t(3)); }))); })))})}; invoke(t146287, NM(2), SITE(98907), t146288, uint32_t(1)); }); });
} }
return l_66479;
}
// banana 69851
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66598 = c[0]; 
Value L3_66599 = Value(array()); double n3_66600 = 7.0;
{ double i_66601 = 0.0;
for (; (i_66601 < n3_66600); (i_66601 = (i_66601 + 1.0))) {
{
double a2_66602 = ({ double t146437 = ((-1.15) + ((2.3 * i_66601) / (n3_66600 - 1.0))); (t146437 + (0.2 * (num(({ const Value t146436[] = {s2_66598, Value(i_66601)}; call(G.hash_226, undefined, t146436, uint32_t(2)); })) - 0.5))); }); double r_66603 = (0.62 + (0.2 * num(({ const Value t146438[] = {s2_66598, Value(i_66601), Value(2.0)}; call(G.hash_226, undefined, t146438, uint32_t(3)); })))); double x_66604 = ((std::sin(a2_66602) * r_66603) * 0.8); double y_66605 = (0.28 + ((std::cos(a2_66602) * r_66603) * 0.86)); double w_66606 = 0.07;
(void)({ const Value t146439 = L3_66599; ({ const Value t146440[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_66604 * 0.5) - w_66606)), Value((0.26 + ((y_66605 - 0.22) * 0.62)))}), listed({Value(((x_66604 * 0.86) - (w_66606 * 0.4))), Value(y_66605)}), listed({Value(x_66604), Value((y_66605 - 0.1))}), listed({Value(((x_66604 * 0.8) + w_66606)), Value((y_66605 - 0.16))}), listed({Value(((x_66604 * 0.4) + w_66606)), Value((0.26 + ((y_66605 - 0.3) * 0.4)))})})}; invoke(t146439, NM(2), SITE(98939), t146440, uint32_t(1)); }); });
}
} }
return ({ const Value t146441[] = {L3_66599, listed({({ const Value t146442[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2119, undefined, t146442, uint32_t(6)); }), ({ const Value t146443[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2119, undefined, t146443, uint32_t(6)); })})}; call(G.many2_2118, undefined, t146441, uint32_t(2)); });
}
// tuft 69881
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66624 = c[0]; 
Value L3_66625 = Value(array()); double n3_66626 = 15.0;
{ double i_66627 = 0.0;
for (; (i_66627 < n3_66626); (i_66627 = (i_66627 + 1.0))) {
{
double u_66628 = (((({ double t146472 = i_66627; (t146472 + (0.7 * (num(({ const Value t146471[] = {s2_66624, Value(i_66627)}; call(G.hash_226, undefined, t146471, uint32_t(2)); })) - 0.5))); }) / (n3_66626 - 1.0)) * 2.0) - 1.0); double r_66629 = (0.55 + ((0.45 * num(({ const Value t146473[] = {s2_66624, Value(i_66627), Value(2.0)}; call(G.hash_226, undefined, t146473, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_66628))))); double x_66630 = (u_66628 * (0.34 + (0.3 * num(({ const Value t146474[] = {s2_66624, Value(i_66627), Value(3.0)}; call(G.hash_226, undefined, t146474, uint32_t(3)); }))))); double y_66631 = (r_66629 * (1.0 - ((0.28 * u_66628) * u_66628))); double b_66632 = (u_66628 * 0.2); double w_66633 = 0.026;
(void)({ const Value t146475 = L3_66625; ({ const Value t146476[] = {listed({listed({Value((b_66632 - w_66633)), Value(0.0)}), listed({Value(((b_66632 + ((x_66630 - b_66632) * 0.22)) - (w_66633 * 0.8))), Value((y_66631 * 0.6))}), listed({Value((x_66630 - (Jsign(u_66628) * 0.01))), Value(y_66631)}), listed({Value(((b_66632 + ((x_66630 - b_66632) * 0.22)) + (w_66633 * 0.8))), Value((y_66631 * 0.58))}), listed({Value((b_66632 + w_66633)), Value(0.0)})})}; invoke(t146475, NM(2), SITE(98945), t146476, uint32_t(1)); }); });
}
} }
return ({ const Value t146477[] = {({ const Value t146478[] = {L3_66625}; call(G.many2_2118, undefined, t146478, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2122, undefined, t146477, uint32_t(2)); });
}
// leopard 70399
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value q2_66951 = c[1]; Value T4_66952 = c[2]; 
Value P14_66953 = ({ const Value t146944[] = {K_66950, q2_66951, T4_66952}; call(G.straight2_2161, undefined, t146944, uint32_t(3)); }); Value wood4_66954 = ({ const Value t146945 = T4_66952; ({ const Value t146946[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t146945, NM(161), SITE(99173), t146946, uint32_t(1)); }); });
(void)({ const Value t146947 = P14_66953; ({ const Value t146948[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_66954, Value(Jmax(2.4, (0.3 * num(get(P14_66953, NM(235), SITE(99174))))))}; invoke(t146947, NM(246), SITE(99175), t146948, uint32_t(3)); }); });
(void)({ Value t146949 = get(q2_66951, NM(77), SITE(99176)); Value t146950 = add(get(q2_66951, NM(108), SITE(99177)), Value(0.5)); Value t146951 = get(q2_66951, NM(110), SITE(99178)); f2608(K_66950, TX(73), t146949, t146950, Value(6.6), t146951, Value(function(w10882, "", 1, {T4_66952}, 2)), undefined, undefined); });
(void)({ const Value t146952 = K_66950; ({ const Value t146953[] = {TX(7956), Value((num(get(q2_66951, NM(77), SITE(99179))) - 1.2)), get(q2_66951, NM(108), SITE(99180)), made(SHAPE(1732), {Value((-1.0)), ({ const Value t146954 = P14_66953; ({ const Value t146955[] = {Value(2.45)}; invoke(t146954, NM(241), SITE(99181), t146955, uint32_t(1)); }); }), Value((num(get(K_66950, NM(123), SITE(99182))) * 0.7))})}; invoke(t146952, NM(946), SITE(99183), t146953, uint32_t(4)); }); });
return undefined;
}
// function 71258
Value w10994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67554 = c.fn->held_()[0]; const Value K_67553 = c.fn->held_()[1]; const Value y_67556 = c.fn->held_()[2]; const Value T4_67555 = c.fn->held_()[3]; const Value P14_67557 = c.fn->held_()[4];   
{ double j_67560 = 0.0;
for (; (j_67560 < 4.0); (j_67560 = (j_67560 + 1.0))) {
{
Value X_67561 = ({ Value t148840 = get(i_67554, NM(77), SITE(100435)); add(t148840, ({ Value t148839 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t148839, j_67560); })); }); Value k_67562 = ((j_67560 == 1.0) ? TX(1151) : TX(1041));
(void)({ const Value t148841 = K_67553; ({ const Value t148842[] = {k_67562, X_67561, get(i_67554, NM(108), SITE(100436)), made(SHAPE(1756), {Value((truthy(double(i32(j_67560) & i32(1.0))) ? (-1.0) : 1.0)), add(y_67556, Value(({ double t148843 = (equal(k_67562, TX(1041)) ? 0.7 : 0.3); (t148843 * num(get(T4_67555, NM(235), SITE(100437)))); }))), ({ Value t148844 = get(K_67553, NM(123), SITE(100438)); add(t148844, Value(j_67560)); }), Value(((j_67560 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t148841, NM(946), SITE(100439), t148842, uint32_t(4)); }); });
(void)({ const Value t148845[] = {K_67553, ({ const Value t148846 = K_67553; ({ const Value t148847[] = {X_67561, get(i_67554, NM(108), SITE(100440))}; invoke(t148846, NM(296), SITE(100441), t148847, uint32_t(2)); }); }), add(y_67556, Value(2.0)), Value((3.0 * num(get(T4_67555, NM(235), SITE(100442))))), Value(2.0)}; call(G.ripple_2188, undefined, t148845, uint32_t(5)); });
}
} }
double s2_67559 = Jmod((num(get(K_67553, NM(123), SITE(100443))) * 0.3), 3.0);
if ((s2_67559 < 1.0)) {
{
(void)({ Value t148851 = get(K_67553, NM(128), SITE(100445)); ({ const Value t148850 = ({ const Value t148848 = K_67553; ({ const Value t148849[] = {G.WHITE10_2149, Value((0.5 * (1.0 - s2_67559)))}; invoke(t148848, NM(233), SITE(100444), t148849, uint32_t(2)); }); }); set(t148851, NM(25), t148850, SITE(100446)); t148850; }); });
{ double e_67563 = 0.0;
for (; (e_67563 < 12.0); (e_67563 = (e_67563 + 1.0))) {
{
(void)({ const Value t148853 = get(K_67553, NM(128), SITE(100447)); invoke(t148853, NM(159), SITE(100448), nullptr, uint32_t(0)); });
(void)({ const Value t148854 = get(K_67553, NM(128), SITE(100449)); ({ const Value t148855[] = {({ const Value t148856 = P14_67557; ({ const Value t148857[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t148858[] = {get(i_67554, NM(106), SITE(100450)), Value((40.0 + e_67563))}; call(G.hash_226, undefined, t148858, uint32_t(2)); })))) * s2_67559)))}; invoke(t148856, NM(83), SITE(100451), t148857, uint32_t(1)); }); }), ({ const Value t148859 = P14_67557; ({ const Value t148860[] = {Value((((0.9 + (5.0 * s2_67559)) - ((4.6 * s2_67559) * s2_67559)) + (0.9 * num(({ const Value t148861[] = {get(i_67554, NM(106), SITE(100452)), Value((60.0 + e_67563))}; call(G.hash_226, undefined, t148861, uint32_t(2)); })))))}; invoke(t148859, NM(241), SITE(100453), t148860, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_67555, NM(235), SITE(100454)))) + 0.4)), Value(0.0), Value(G.TAU37_2148)}; invoke(t148854, NM(175), SITE(100455), t148855, uint32_t(5)); }); });
(void)({ const Value t148862 = get(K_67553, NM(128), SITE(100456)); invoke(t148862, NM(161), SITE(100457), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t148872 = get(K_67553, NM(128), SITE(100467)); ({ const Value t148871 = ({ const Value t148863 = K_67553; ({ const Value t148864[] = {({ const Value t148865 = K_67553; ({ const Value t148866[] = {({ const Value t148867 = K_67553; ({ const Value t148868[] = {get(get(K_67553, NM(171), SITE(100458)), NM(13), SITE(100459)), get(get(K_67553, NM(171), SITE(100460)), NM(274), SITE(100461)), Value(0.6)}; invoke(t148867, NM(234), SITE(100462), t148868, uint32_t(3)); }); }), ({ const Value t148869 = get(K_67553, NM(171), SITE(100463)); ({ const Value t148870[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t148869, NM(267), SITE(100464), t148870, uint32_t(1)); }); }), Value(0.5)}; invoke(t148865, NM(234), SITE(100465), t148866, uint32_t(3)); }); })}; invoke(t148863, NM(233), SITE(100466), t148864, uint32_t(1)); }); }); set(t148872, NM(25), t148871, SITE(100468)); t148871; }); });
(void)({ const Value t148873 = get(K_67553, NM(128), SITE(100469)); invoke(t148873, NM(159), SITE(100470), nullptr, uint32_t(0)); });
(void)({ const Value t148874 = get(K_67553, NM(128), SITE(100471)); ({ const Value t148875[] = {({ const Value t148876 = P14_67557; ({ const Value t148877[] = {Value(0.0)}; invoke(t148876, NM(83), SITE(100472), t148877, uint32_t(1)); }); }), add(y_67556, Value((0.5 * num(get(T4_67555, NM(235), SITE(100473)))))), Value((17.0 * num(get(T4_67555, NM(235), SITE(100474))))), Value((0.75 * num(get(T4_67555, NM(235), SITE(100475))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t148874, NM(160), SITE(100476), t148875, uint32_t(7)); }); });
(void)({ const Value t148878 = get(K_67553, NM(128), SITE(100477)); invoke(t148878, NM(161), SITE(100478), nullptr, uint32_t(0)); });
return undefined;
}
// function 72117
Value w11045(const Call& c) { (void)c;   const Value i_67871 = c.fn->held_()[0];  Value t_67883 = c[0]; 
return Value(((equal(get(t_67883, NM(56), SITE(101133)), TX(52)) && ({ Value t149873 = get(i_67871, NM(77), SITE(101134)); less(t149873, get(t_67883, NM(77), SITE(101135)), 1); })) && ({ Value t149874 = get(i_67871, NM(77), SITE(101136)); less(t149874, get(t_67883, NM(75), SITE(101137)), 0); })));
}
// nets 74129
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_68707 = c[0]; Value i_68708 = c[1]; Value T4_68709 = c[2]; 
const Value t152031 = T4_68709; needObject(t152031); Value r_68710 = get(t152031, NM(126), SITE(102408)); Value lev_68711 = ({ const Value t152038 = ({ Value t152033; t152033 = ({ const Value t152037 = get(({ Value t152036 = get(K_68707, NM(372), SITE(102409)); element(t152036, get(({ const Value t152034 = get(K_68707, NM(119), SITE(102410)); ({ const Value t152035[] = {get(i_68708, NM(77), SITE(102411)), Value(12.0)}; invoke(t152034, NM(53), SITE(102412), t152035, uint32_t(2)); }); }), NM(376), SITE(102413))); }), NM(421), SITE(102414)); if (t152037.none()) goto L152032; get(t152037, NM(422), SITE(102415)); }); L152032: t152033; }); !t152038.none() ? t152038 : Value(0.0); }); Value y_68712 = ({ const Value t152039 = K_68707; ({ const Value t152040[] = {lev_68711, get(i_68708, NM(108), SITE(102416))}; invoke(t152039, NM(297), SITE(102417), t152040, uint32_t(2)); }); }); const Value t152041 = K_68707; needObject(t152041); Value c2_68713 = get(t152041, NM(128), SITE(102418)); Value css12_68714 = get(t152041, NM(233), SITE(102419)); Value L3_68715 = get(t152041, NM(171), SITE(102420));
{ double j_68716 = 0.0;
for (; (j_68716 < 2.0); (j_68716 = (j_68716 + 1.0))) {
{
Value P14_68717 = ({ const Value t152043[] = {K_68707, ({ Value t152045 = get(T4_68709, NM(83), SITE(102421)); add(t152045, Value(({ double t152044 = (j_68716 * 26.0); (t152044 * num(get(T4_68709, NM(235), SITE(102422)))); }))); }), y_68712, get(T4_68709, NM(235), SITE(102423)), get(T4_68709, NM(48), SITE(102424)), Value((truthy(j_68716) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t152043, uint32_t(6)); }); double lift6_68718 = (0.5 + (0.5 * std::sin(({ double t152048 = ({ double t152047 = (num(get(K_68707, NM(123), SITE(102425))) * 0.13); (t152047 + (num(({ const Value t152046[] = {Value(1.0)}; call(r_68710, undefined, t152046, uint32_t(1)); })) * 6.0)); }); (t152048 + (j_68716 * 2.0)); })))); double h4_68719 = (0.4 + (5.4 * num(({ const Value t152049[] = {Value(lift6_68718), Value(0.2), Value(0.8)}; call(G.ease_225, undefined, t152049, uint32_t(3)); })))); Value wood4_68720 = ({ const Value t152050 = T4_68709; ({ const Value t152051[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t152050, NM(240), SITE(102426), t152051, uint32_t(1)); }); });
(void)({ const double t152052 = 0.9; set(c2_68713, NM(162), Value(t152052), SITE(102427)); t152052; });
(void)({ const Value t152053 = P14_68717; ({ const Value t152054[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_68719 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_68720, Value(Jmax(1.1, (0.2 * num(get(T4_68709, NM(235), SITE(102428))))))}; invoke(t152053, NM(246), SITE(102429), t152054, uint32_t(3)); }); });
(void)({ const Value t152055 = P14_68717; ({ const Value t152056[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_68720}; invoke(t152055, NM(82), SITE(102430), t152056, uint32_t(5)); }); });
(void)({ const Value t152057 = P14_68717; ({ const Value t152058[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t152059 = T4_68709; ({ const Value t152060[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t152059, NM(240), SITE(102431), t152060, uint32_t(1)); }); })}; invoke(t152057, NM(245), SITE(102432), t152058, uint32_t(2)); }); });
(void)({ const Value t152061 = P14_68717; ({ const Value t152062[] = {listed({listed({Value((-6.4)), Value((h4_68719 + 1.0))}), listed({Value((-4.0)), Value((h4_68719 + 5.4)), Value(0.0), Value((h4_68719 + 6.0))}), listed({Value(4.0), Value((h4_68719 + 5.4)), Value(6.4), Value((h4_68719 + 1.0))})}), null, wood4_68720}; invoke(t152061, NM(481), SITE(102433), t152062, uint32_t(3)); }); });
(void)({ const Value t152063 = P14_68717; ({ const Value t152064[] = {listed({listed({Value((-4.0)), Value((h4_68719 + 1.6))}), listed({Value((-2.0)), Value((h4_68719 + 5.0)), Value(0.0), Value((h4_68719 + 6.0))}), listed({Value(2.0), Value((h4_68719 + 5.0)), Value(4.0), Value((h4_68719 + 1.6))})}), null, wood4_68720}; invoke(t152063, NM(481), SITE(102434), t152064, uint32_t(3)); }); });
(void)({ const Value t152065 = P14_68717; ({ const Value t152066[] = {listed({listed({Value((-6.4)), Value((h4_68719 + 1.0))}), listed({Value(0.0), Value((h4_68719 - 2.4)), Value(6.4), Value((h4_68719 + 1.0))}), listed({Value(0.0), Value((h4_68719 + 0.4)), Value((-6.4)), Value((h4_68719 + 1.0))})}), ({ const Value t152067[] = {({ const Value t152068 = K_68707; ({ const Value t152069[] = {get(L3_68715, NM(274), SITE(102435)), get(L3_68715, NM(48), SITE(102436)), Value(0.3)}; invoke(t152068, NM(234), SITE(102437), t152069, uint32_t(3)); }); }), Value(0.28)}; call(css12_68714, undefined, t152067, uint32_t(2)); })}; invoke(t152065, NM(481), SITE(102438), t152066, uint32_t(2)); }); });
if (less(get(T4_68709, NM(235), SITE(102439)), Value(1.6), 1)) {
{
Value l_68721 = Value(array());
{ double e_68722 = 1.0;
for (; (e_68722 < 8.0); (e_68722 = (e_68722 + 1.0))) {
(void)({ const Value t152071 = l_68721; ({ const Value t152072[] = {listed({listed({Value(((-6.4) + (e_68722 * 1.6))), Value(((h4_68719 + 0.8) - (std::sin(((e_68722 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_68722 * 1.6))), Value(((h4_68719 + 1.0) - (std::sin(((e_68722 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t152071, NM(2), SITE(102440), t152072, uint32_t(1)); }); });
} }
(void)({ const Value t152073 = P14_68717; ({ const Value t152074[] = {l_68721, ({ const Value t152075[] = {get(K_68707, NM(48), SITE(102441)), Value(0.3)}; call(css12_68714, undefined, t152075, uint32_t(2)); }), Value(0.6)}; invoke(t152073, NM(246), SITE(102442), t152074, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// room 75292
Value w11300(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(643)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// rift 77235
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value X_70424 = c[0]; Value z_70425 = c[1]; Value base10_70426 = c[2]; Value k_70427 = c[3]; Value sd_70428 = c[4]; 
Value n3_70429 = ({ const Value t156975[] = {sd_70428, k_70427, X_70424, z_70425}; call(G.roll_2357, undefined, t156975, uint32_t(4)); }); double h4_70430 = ({ double t156980 = (num(base10_70426) - ({ double t156977 = G.LAKE_2361; (t156977 * num(({ const Value t156976[] = {z_70425, Value(90.0), Value(900.0)}; call(G.ease_225, undefined, t156976, uint32_t(3)); }))); })); (t156980 + (less(z_70425, Value(700.0), 0) ? ({ double t156979 = (2.6 * num(n3_70429)); (t156979 * num(({ const Value t156978[] = {z_70425, Value(45.0), Value(160.0)}; call(G.ease_225, undefined, t156978, uint32_t(3)); }))); }) : (3.0 * num(n3_70429)))); });
if (less(z_70425, Value(3400.0), 0)) {
return Value(h4_70430);
}
Value w_70431 = ({ const Value t156981[] = {sd_70428, add(k_70427, Value(300.0)), Value((num(X_70424) / ((num(z_70425) * 0.3) + 900.0)))}; call(G.noise_227, undefined, t156981, uint32_t(3)); }); Value cut3_70432 = ({ const Value t156982[] = {sd_70428, add(k_70427, Value(320.0)), Value((num(X_70424) / ((num(z_70425) * 0.06) + 260.0)))}; call(G.noise_227, undefined, t156982, uint32_t(3)); }); Value step4_70433 = ({ const Value t156983[] = {({ const Value t156984[] = {sd_70428, add(k_70427, Value(330.0)), Value((num(X_70424) / 5200.0))}; call(G.noise_227, undefined, t156984, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_225, undefined, t156983, uint32_t(3)); }); double wall4_70434 = (less(z_70425, Value(6500.0), 0) ? 0.0 : (less(z_70425, Value(12000.0), 0) ? (num(step4_70433) * ({ double t156987 = (470.0 + (60.0 * num(({ const Value t156985[] = {cut3_70432, Value((-0.1)), Value(0.2)}; call(G.ease_225, undefined, t156985, uint32_t(3)); })))); (t156987 - (210.0 * num(({ const Value t156986[] = {Value((-num(cut3_70432))), Value(0.3), Value(0.5)}; call(G.ease_225, undefined, t156986, uint32_t(3)); })))); })) : ({ double t156990 = (1120.0 - (160.0 * num(({ const Value t156988[] = {Value((-num(cut3_70432))), Value(0.25), Value(0.5)}; call(G.ease_225, undefined, t156988, uint32_t(3)); })))); (t156990 + (70.0 * num(({ const Value t156989[] = {cut3_70432, Value(0.1), Value(0.2)}; call(G.ease_225, undefined, t156989, uint32_t(3)); })))); }))); double cone5_70435 = ((less(z_70425, Value(6000.0), 1) && less(z_70425, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70424) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t156992 = (h4_70430 + Jmax((wall4_70434 * ({ double t156991 = (0.92 + (0.16 * num(w_70431))); (t156991 + (0.06 * num(n3_70429))); })), cone5_70435)); (t156992 + (less(z_70425, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70429))) : 0.0)); }));
}
// claymosque 78088
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70790 = c[0]; Value i_70791 = c[1]; Value T4_70792 = c[2]; 
const Value t158030 = T4_70792; needObject(t158030); Value r_70793 = get(t158030, NM(126), SITE(106134)); Value P14_70794 = ({ const Value t158031[] = {K_70790, T4_70792, Value(1.0), Value(2.0)}; call(G.P02_2350, undefined, t158031, uint32_t(4)); }); Value q2_70795 = element(G.MUD_2367, 3.0); Value col_70796 = ({ const Value t158032 = T4_70792; ({ const Value t158033[] = {q2_70795}; invoke(t158032, NM(240), SITE(106135), t158033, uint32_t(1)); }); }); Value wood4_70797 = ({ const Value t158034 = T4_70792; ({ const Value t158035[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t158034, NM(240), SITE(106136), t158035, uint32_t(1)); }); }); Value l_70798 = Value(array());
(void)({ const Value t158036 = P14_70794; ({ const Value t158037[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t158038 = T4_70792; ({ const Value t158039[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t158038, NM(240), SITE(106137), t158039, uint32_t(1)); }); })}; invoke(t158036, NM(245), SITE(106138), t158037, uint32_t(2)); }); });
double w_70799 = 22.0;
(void)({ const Value t158040 = P14_70794; ({ const Value t158041[] = {Value((-w_70799)), Value(2.2), Value((2.0 * w_70799)), Value(8.0), col_70796}; invoke(t158040, NM(82), SITE(106139), t158041, uint32_t(5)); }); });
{ double e_70800 = 0.0;
for (; (e_70800 < 14.0); (e_70800 = (e_70800 + 1.0))) {
{
double a2_70801 = (((-w_70799) + 0.6) + (e_70800 * 3.3));
(void)({ const Value t158043 = P14_70794; ({ const Value t158044[] = {listed({listed({Value((a2_70801 - 0.7)), Value(2.2)}), listed({Value((a2_70801 - 0.5)), Value(9.0)}), listed({Value((a2_70801 - 0.5)), Value(11.6), Value(a2_70801), Value(12.2)}), listed({Value((a2_70801 + 0.5)), Value(11.6), Value((a2_70801 + 0.5)), Value(9.0)}), listed({Value((a2_70801 + 0.7)), Value(2.2)})}), col_70796}; invoke(t158043, NM(481), SITE(106140), t158044, uint32_t(2)); }); });
}
} }
for (Walk t158045(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t158045.next();) { const Value t158046 = listOf(t158045.now()); Value a2_70802 = element(t158046, 0.0); Value h4_70803 = element(t158046, 1.0); Value u_70804 = element(t158046, 2.0);
{
(void)({ const Value t158047 = P14_70794; ({ const Value t158048[] = {listed({listed({Value((num(a2_70802) - num(u_70804))), Value(2.2)}), listed({Value((num(a2_70802) - (num(u_70804) * 0.8))), Value((num(h4_70803) - 3.0))}), listed({Value((num(a2_70802) - (num(u_70804) * 0.7))), Value((num(h4_70803) - 1.4)), Value((num(a2_70802) - 0.3)), h4_70803}), listed({add(a2_70802, Value(0.3)), h4_70803}), listed({add(a2_70802, Value((num(u_70804) * 0.7))), Value((num(h4_70803) - 1.4)), add(a2_70802, Value((num(u_70804) * 0.8))), Value((num(h4_70803) - 3.0))}), listed({add(a2_70802, u_70804), Value(2.2)})}), col_70796}; invoke(t158047, NM(481), SITE(106141), t158048, uint32_t(2)); }); });
(void)({ const Value t158049 = P14_70794; ({ const Value t158050[] = {listed({listed({listed({a2_70802, h4_70803}), listed({a2_70802, add(h4_70803, Value(1.0))})})}), wood4_70797, Value(1.2)}; invoke(t158049, NM(246), SITE(106142), t158050, uint32_t(3)); }); });
(void)({ const Value t158051 = P14_70794; ({ const Value t158052[] = {a2_70802, add(h4_70803, Value(1.2)), Value(0.28), ({ const Value t158053 = T4_70792; ({ const Value t158054[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t158053, NM(240), SITE(106143), t158054, uint32_t(1)); }); })}; invoke(t158051, NM(231), SITE(106144), t158052, uint32_t(4)); }); });
{ double y_70805 = 0.0;
for (; (y_70805 < 4.0); (y_70805 = (y_70805 + 1.0))) {
for (Walk t158056(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t158056.next();) { Value d_70806 = t158056.now();
(void)({ const Value t158057 = l_70798; ({ const Value t158058[] = {listed({listed({Value((num(add(a2_70802, Value((num(d_70806) * num(u_70804))))) - 0.1)), Value((5.0 + (y_70805 * 2.5)))}), listed({add(add(a2_70802, Value((num(d_70806) * num(u_70804)))), Value(0.75)), Value((5.1 + (y_70805 * 2.5)))})})}; invoke(t158057, NM(2), SITE(106145), t158058, uint32_t(1)); }); });
}
} }
(void)({ const Value t158059 = P14_70794; ({ const Value t158060[] = {Value((num(a2_70802) - 0.3)), Value((num(h4_70803) - 3.6)), Value(0.6), Value(0.9), ({ const Value t158061[] = {K_70790, Value(0.5)}; call(G.shade6_2352, undefined, t158061, uint32_t(2)); })}; invoke(t158059, NM(82), SITE(106146), t158060, uint32_t(5)); }); });
(void)({ const Value t158062 = P14_70794; ({ const Value t158063[] = {Value((num(a2_70802) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70797}; invoke(t158062, NM(82), SITE(106147), t158063, uint32_t(5)); }); });
}
}
{ double e_70807 = 0.0;
for (; (e_70807 < 11.0); (e_70807 = (e_70807 + 1.0))) {
if (!(Jmod(e_70807, 4.0) == 2.0)) {
(void)({ const Value t158065 = l_70798; ({ const Value t158066[] = {listed({listed({Value(((-19.0) + (e_70807 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70807 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70807 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70807 * 3.7))), Value(9.1)})})}; invoke(t158065, NM(2), SITE(106148), t158066, uint32_t(2)); }); });
}
} }
(void)({ const Value t158067 = P14_70794; ({ const Value t158068[] = {l_70798, wood4_70797, Value(Jmax(1.0, (0.2 * num(get(T4_70792, NM(235), SITE(106149))))))}; invoke(t158067, NM(246), SITE(106150), t158068, uint32_t(3)); }); });
(void)({ const Value t158069[] = {K_70790, P14_70794, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2354, undefined, t158069, uint32_t(4)); });
(void)({ const Value t158070[] = {K_70790, ({ const Value t158071[] = {K_70790, get(i_70791, NM(106), SITE(106151))}; call(G.day10_2144, undefined, t158071, uint32_t(2)); }), Value(function(w11488, "", 0, {K_70790, i_70791}, 2))}; call(G.show_2146, undefined, t158070, uint32_t(3)); });
if (less(get(get(K_70790, NM(171), SITE(106152)), NM(203), SITE(106153)), Value(0.01), 1)) {
(void)({ const Value t158072[] = {K_70790, P14_70794, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2349, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158072, uint32_t(6)); });
}
(void)({ r_70793; undefined; });
return undefined;
}
// dry 79056
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value d_71327 = c[0]; 
return Value(((0.3 * num(({ const Value t159385[] = {d_71327}; call(G.green2_2384, undefined, t159385, uint32_t(1)); }))) - 0.05));
}
// function 80174
Value w11649(const Call& c) { (void)c;   const Value S37_71463 = c.fn->held_()[0]; const double d_71466 = num(c.fn->held_()[1]);   
(void)f2674(S37_71463, (d_71466 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_71463, NM(110), SITE(107189)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t159785 = S37_71463; ({ const Value t159786[] = {Value((d_71466 * 2.9)), made(SHAPE(1761), {Value((-0.2)), Value((-d_71466)), TX(59)})}; invoke(t159785, NM(125), SITE(107190), t159786, uint32_t(2)); }); });
return undefined;
}
// function 80388
Value w11678(const Call& c) { (void)c;     Value __71586 = c[0]; Value e_71587 = c[1]; 
return listed({Value(((-16.0) + (num(e_71587) * 4.0))), Value(2.4)});
}
// function 81279
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71725 = c[0]; Value n3_71726 = c[1]; Value z_71727 = c[2]; Value l_71728 = restArgs(c, 3); 
(void)({ const Value t160280 = G.more4_2340; ({ Arr* t160281 = array(4); t160281->push(K_71725); t160281->push(n3_71726); t160281->push(z_71727); spread(t160281, l_71728); const Value t160281r = invoke(t160280, NM(479), SITE(107427), t160281->a, uint32_t(t160281->n)); keep(t160281); t160281r; }); });
if ((equal(get(({ Value t160282 = get(K_71725, NM(372), SITE(107428)); element(t160282, get(K_71725, NM(373), SITE(107429))); }), NM(91), SITE(107430)), TX(1981)) || equal(get(({ Value t160283 = get(K_71725, NM(372), SITE(107431)); element(t160283, get(K_71725, NM(375), SITE(107432))); }), NM(91), SITE(107433)), TX(1981)))) {
(void)({ const Value t160284[] = {K_71725, z_71727}; call(G.back_2430, undefined, t160284, uint32_t(2)); });
}
return undefined;
}
// park 81341
Value w11741(const Call& c) { (void)c;     Value K_71771 = c[0]; Value o_71772 = c[1]; Value z_71773 = c[2]; Value H6_71774 = c[3]; 
return ({ const Value t160361 = K_71771; ({ const Value t160362[] = {({ Obj* t160363 = object(2); copyInto(t160363, o_71772); t160363->put(NM(1393), Value(equal(Value(kindOf(get(o_71772, NM(135), SITE(107522)))), TX(1754)))); Value{t160363}; }), z_71773, H6_71774}; invoke(t160361, NM(1476), SITE(107523), t160362, uint32_t(3)); }); });
}
// g 82502
double f11828(double u_72370) { 
return (std::sin((((u_72370 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// function 85060
Value w12024(const Call& c) { (void)c;   const double x12_73706 = num(c.fn->held_()[0]);  Value x_73714 = c[0]; 
return Value(((std::fabs(num(x_73714)) > 190.0) && less(x_73714, Value(x12_73706), 2)));
}
// dryport 85084
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_73732 = c[0]; Value i_73733 = c[1]; Value T4_73734 = c[2]; 
Value P14_73735 = ({ const Value t166139[] = {K_73732, i_73733, T4_73734}; call(G.float_2481, undefined, t166139, uint32_t(3)); }); const Value t166140 = T4_73734; needObject(t166140); Value mat5_73736 = get(t166140, NM(240), SITE(110913)); Value m3_73737 = get(t166140, NM(235), SITE(110914)); Value con_73738 = ({ const Value t166141[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73736, undefined, t166141, uint32_t(1)); });
(void)({ const Value t166142 = P14_73735; ({ const Value t166143[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166144[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73736, undefined, t166144, uint32_t(1)); })}; invoke(t166142, NM(82), SITE(110915), t166143, uint32_t(5)); }); });
for (Walk t166145(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166145.next();) { const Value t166146 = listOf(t166145.now()); Value x_73741 = element(t166146, 0.0); Value w_73742 = element(t166146, 1.0);
{
(void)({ const Value t166147 = P14_73735; ({ const Value t166148[] = {listed({listed({Value((num(x_73741) - num(w_73742))), Value(3.2)}), listed({Value(((num(x_73741) - num(w_73742)) + 1.0)), Value(24.0), x_73741, Value(25.0)}), listed({Value((num(add(x_73741, w_73742)) - 1.0)), Value(24.0), add(x_73741, w_73742), Value(3.2)})}), con_73738}; invoke(t166147, NM(481), SITE(110916), t166148, uint32_t(2)); }); });
(void)({ const Value t166149 = P14_73735; ({ const Value t166150[] = {listed({listed({add(x_73741, Value((num(w_73742) * 0.3))), Value(3.2)}), listed({add(x_73741, Value((num(w_73742) * 0.55))), Value(23.0), x_73741, Value(25.0)}), listed({Value((num(add(x_73741, w_73742)) - 1.0)), Value(24.0), add(x_73741, w_73742), Value(3.2)})}), ({ const Value t166151[] = {K_73732, Value(0.1)}; call(G.dark2_2545, undefined, t166151, uint32_t(2)); }), Value(false)}; invoke(t166149, NM(481), SITE(110917), t166150, uint32_t(3)); }); });
(void)({ const Value t166152 = P14_73735; ({ const Value t166153[] = {Value((num(x_73741) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73738}; invoke(t166152, NM(82), SITE(110918), t166153, uint32_t(5)); }); });
}
}
Value st4_73739 = ({ const Value t166154[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73736, undefined, t166154, uint32_t(1)); });
(void)({ const Value t166155 = P14_73735; ({ const Value t166156[] = {({ Arr* t166157 = array(6); t166157->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166157->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166157->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166157, ({ const Value t166158 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166159[] = {Value(function(w12032, "", 1, {}, 2))}; invoke(t166158, NM(16), SITE(110919), t166159, uint32_t(1)); }); })); t166157->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166157->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166157}; }), st4_73739, Value(Jmax(1.4, (1.8 * num(m3_73737))))}; invoke(t166155, NM(246), SITE(110920), t166156, uint32_t(3)); }); });
Value S37_73740 = ({ const Value t166160[] = {K_73732, ({ const Value t166161 = K_73732; ({ const Value t166162[] = {add(get(i_73733, NM(77), SITE(110921)), Value(118.0)), Value((num(get(i_73733, NM(108), SITE(110922))) - 16.0))}; invoke(t166161, NM(296), SITE(110923), t166162, uint32_t(2)); }); }), ({ const Value t166163 = K_73732; ({ const Value t166164[] = {Value(0.0), Value((num(get(i_73733, NM(108), SITE(110924))) - 16.0))}; invoke(t166163, NM(297), SITE(110925), t166164, uint32_t(2)); }); }), Value(({ Value t166166 = get(K_73732, NM(181), SITE(110926)); (num(t166166) / num(({ double t166165 = (num(get(i_73733, NM(108), SITE(110927))) - 16.0); add(Value(t166165), get(K_73732, NM(285), SITE(110928))); }))); })), get(P14_73735, NM(239), SITE(110929))}; call(G.pen5_2241, undefined, t166160, uint32_t(5)); });
(void)({ const Value t166167 = S37_73740; ({ const Value t166168[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166169[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73736, undefined, t166169, uint32_t(1)); })}; invoke(t166167, NM(481), SITE(110930), t166168, uint32_t(2)); }); });
(void)({ const Value t166170 = S37_73740; ({ const Value t166171[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166172[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73736, undefined, t166172, uint32_t(1)); })}; invoke(t166170, NM(82), SITE(110931), t166171, uint32_t(5)); }); });
{ double e_73744 = 0.0;
for (; (e_73744 < 4.0); (e_73744 = (e_73744 + 1.0))) {
(void)({ const Value t166174 = S37_73740; ({ const Value t166175[] = {Value(((-40.0) + (e_73744 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166176[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73736, undefined, t166176, uint32_t(1)); })}; invoke(t166174, NM(82), SITE(110932), t166175, uint32_t(5)); }); });
} }
(void)({ const Value t166177[] = {K_73732, P14_73735, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t166177, uint32_t(6)); });
if (truthy(({ const Value t166178[] = {K_73732}; call(G.day13_2548, undefined, t166178, uint32_t(1)); }))) {
{ double e_73745 = 0.0;
for (; (e_73745 < 3.0); (e_73745 = (e_73745 + 1.0))) {
(void)({ Value t166186 = get(K_73732, NM(128), SITE(110933)); Value t166187 = ({ const Value t166180 = P14_73735; ({ const Value t166181[] = {Value((112.0 + (e_73745 * 2.0)))}; invoke(t166180, NM(83), SITE(110934), t166181, uint32_t(1)); }); }); Value t166188 = ({ const Value t166182 = P14_73735; ({ const Value t166183[] = {Value((17.0 - (e_73745 * 4.0)))}; invoke(t166182, NM(241), SITE(110935), t166183, uint32_t(1)); }); }); double t166189 = ((3.0 + e_73745) * num(m3_73737)); Value t166190 = ({ const Value t166184 = K_73732; ({ const Value t166185[] = {get(get(K_73732, NM(171), SITE(110936)), NM(274), SITE(110937)), G.WHITE16_2535, Value((0.5 * num(get(get(K_73732, NM(171), SITE(110938)), NM(263), SITE(110939)))))}; invoke(t166184, NM(234), SITE(110940), t166185, uint32_t(3)); }); }); f66(t166186, t166187, t166188, t166189, t166190, Value(0.22), Value(e_73745)); });
} }
}
return undefined;
}
// trailerpark 85266
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K_73861 = c[0]; Value i_73862 = c[1]; Value T4_73863 = c[2]; 
Value P14_73864 = ({ const Value t166606[] = {K_73861, T4_73863}; call(G.P04_2543, undefined, t166606, uint32_t(2)); }); const Value t166607 = T4_73863; needObject(t166607); Value mat5_73865 = get(t166607, NM(240), SITE(111134)); Value r_73866 = get(t166607, NM(126), SITE(111135));
{ double e_73867 = 0.0;
for (; (e_73867 < 5.0); (e_73867 = (e_73867 + 1.0))) {
{
double a2_73868 = ((-48.0) + (e_73867 * 20.0)); double k_73869 = Jmod(num(({ Value t166609 = get(i_73862, NM(106), SITE(111136)); add(t166609, Value(e_73867)); })), 4.0); Value q2_73870 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_73869); double w_73871 = (13.0 + (2.0 * num(({ const Value t166610[] = {Value(e_73867)}; call(r_73866, undefined, t166610, uint32_t(1)); }))));
if (truthy(({ const bool t166611 = (k_73869 == 2.0); !t166611 ? Value(t166611) : Value(double(i32(e_73867) & i32(1.0))); }))) {
{
(void)({ const Value t166612 = P14_73864; ({ const Value t166613[] = {listed({listed({Value(a2_73868), Value(0.7)}), listed({Value((a2_73868 - 0.8)), Value(2.9), Value((a2_73868 + 2.0)), Value(3.2)}), listed({Value((a2_73868 + 7.0)), Value(3.4)}), listed({Value((a2_73868 + 10.0)), Value(3.2), Value((a2_73868 + 9.0)), Value(0.7)})}), ({ const Value t166614[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_73865, undefined, t166614, uint32_t(1)); })}; invoke(t166612, NM(481), SITE(111137), t166613, uint32_t(2)); }); });
(void)({ const Value t166615 = P14_73864; ({ const Value t166616[] = {Value((a2_73868 + 4.4)), Value(0.5), Value(0.45), ({ const Value t166617[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73865, undefined, t166617, uint32_t(1)); })}; invoke(t166615, NM(231), SITE(111138), t166616, uint32_t(4)); }); });
(void)({ const Value t166618 = P14_73864; ({ const Value t166619[] = {listed({listed({listed({Value((a2_73868 + 9.0)), Value(0.8)}), listed({Value((a2_73868 + 11.0)), Value(0.7)})})}), ({ const Value t166620[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_73865, undefined, t166620, uint32_t(1)); }), Value(1.4)}; invoke(t166618, NM(246), SITE(111139), t166619, uint32_t(3)); }); });
for (Walk t166621(listed({Value(1.4), Value(6.0)})); t166621.next();) { Value x_73872 = t166621.now();
(void)({ const Value t166622 = P14_73864; ({ const Value t166623[] = {add(Value(a2_73868), x_73872), Value(1.7), Value(1.8), Value(0.9), ({ const Value t166624[] = {K_73861, ({ const Value t166625[] = {add(Value(e_73867), x_73872)}; call(r_73866, undefined, t166625, uint32_t(1)); })}; call(G.pane3_2240, undefined, t166624, uint32_t(2)); })}; invoke(t166622, NM(82), SITE(111140), t166623, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t166626 = P14_73864; ({ const Value t166627[] = {Value(a2_73868), Value(0.7), Value(w_73871), Value(2.7), ({ const Value t166628[] = {q2_73870}; call(mat5_73865, undefined, t166628, uint32_t(1)); })}; invoke(t166626, NM(82), SITE(111141), t166627, uint32_t(5)); }); });
(void)({ const Value t166629 = P14_73864; ({ const Value t166630[] = {Value(a2_73868), Value(1.0), Value(w_73871), Value(0.7), ({ const Value t166631[] = {({ Value t166633 = G.TRIMS_2581; element(t166633, Jmod(num(({ double t166632 = e_73867; add(Value(t166632), get(i_73862, NM(106), SITE(111142))); })), 4.0)); })}; call(mat5_73865, undefined, t166631, uint32_t(1)); }), Value(false)}; invoke(t166629, NM(82), SITE(111143), t166630, uint32_t(6)); }); });
(void)({ const Value t166634 = P14_73864; ({ const Value t166635[] = {listed({listed({Value((a2_73868 - 0.3)), Value(3.3)}), listed({Value((a2_73868 + 0.3)), Value(3.8)}), listed({Value(((a2_73868 + w_73871) - 0.3)), Value(3.8)}), listed({Value(((a2_73868 + w_73871) + 0.3)), Value(3.3)})}), ({ const Value t166636[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_73865, undefined, t166636, uint32_t(1)); })}; invoke(t166634, NM(245), SITE(111144), t166635, uint32_t(2)); }); });
if (less(get(P14_73864, NM(235), SITE(111145)), Value(3.0), 1)) {
(void)({ const Value t166637 = P14_73864; ({ const Value t166638[] = {({ const Value t166639[] = {P14_73864, Value(a2_73868), Value((a2_73868 + w_73871)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2583, undefined, t166639, uint32_t(6)); }), ({ const Value t166640[] = {K_73861, Value(0.2)}; call(G.dark2_2545, undefined, t166640, uint32_t(2)); }), Value(1.0)}; invoke(t166637, NM(246), SITE(111146), t166638, uint32_t(3)); }); });
}
for (Walk t166641(listed({Value(0.06), Value(0.3), Value(0.74)})); t166641.next();) { Value u_73873 = t166641.now();
{
(void)({ const Value t166642 = P14_73864; ({ const Value t166643[] = {Value((a2_73868 + (w_73871 * num(u_73873)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t166644[] = {K_73861, ({ const Value t166645[] = {get(i_73862, NM(106), SITE(111147)), Value(e_73867), Value(double(i32((num(u_73873) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t166645, uint32_t(3)); })}; call(G.pane3_2240, undefined, t166644, uint32_t(2)); })}; invoke(t166642, NM(82), SITE(111148), t166643, uint32_t(5)); }); });
if (less(({ const Value t166646[] = {Value(({ double t166647 = (e_73867 * 3.0); (t166647 + (num(u_73873) * 10.0)); }))}; call(r_73866, undefined, t166646, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t166648 = P14_73864; ({ const Value t166649[] = {listed({listed({Value(((a2_73868 + (w_73871 * num(u_73873))) - 0.1)), Value(3.1)}), listed({Value(((a2_73868 + (w_73871 * num(u_73873))) - 0.5)), Value(2.6)}), listed({Value(((a2_73868 + (w_73871 * num(u_73873))) + 2.2)), Value(2.6)}), listed({Value(((a2_73868 + (w_73871 * num(u_73873))) + 1.8)), Value(3.1)})}), ({ const Value t166650[] = {({ Value t166653 = G.SHADE_2475; element(t166653, Jmod(num(({ Value t166652 = ({ double t166651 = e_73867; add(Value(t166651), get(i_73862, NM(106), SITE(111149))); }); add(t166652, Value(double(i32((num(u_73873) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_73865, undefined, t166650, uint32_t(1)); })}; invoke(t166648, NM(245), SITE(111150), t166649, uint32_t(2)); }); });
}
}
}
(void)({ const Value t166654 = P14_73864; ({ const Value t166655[] = {Value((a2_73868 + (w_73871 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t166656[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_73865, undefined, t166656, uint32_t(1)); })}; invoke(t166654, NM(82), SITE(111151), t166655, uint32_t(5)); }); });
(void)({ const Value t166657 = P14_73864; ({ const Value t166658[] = {listed({listed({Value((a2_73868 + (w_73871 * 0.5))), Value(0.7)}), listed({Value(((a2_73868 + (w_73871 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_73868 + (w_73871 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_73868 + (w_73871 * 0.62))), Value(0.7)})}), ({ const Value t166659[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_73865, undefined, t166659, uint32_t(1)); })}; invoke(t166657, NM(245), SITE(111152), t166658, uint32_t(2)); }); });
}
}
(void)({ const Value t166660 = P14_73864; ({ const Value t166661[] = {listed({listed({listed({Value(((a2_73868 + w_73871) + 0.4)), Value(0.0)}), listed({Value(((a2_73868 + w_73871) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_73868 + w_73871) + 3.0)), Value(0.0)}), listed({Value(((a2_73868 + w_73871) + 3.0)), Value(2.4)})})}), ({ const Value t166662[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_73865, undefined, t166662, uint32_t(1)); }), Value(1.2)}; invoke(t166660, NM(246), SITE(111153), t166661, uint32_t(3)); }); });
(void)({ const Value t166663 = P14_73864; ({ const Value t166664[] = {listed({listed({Value(((a2_73868 + w_73871) - 0.2)), Value(2.9)}), listed({Value(((a2_73868 + w_73871) + 3.4)), Value(2.5)}), listed({Value(((a2_73868 + w_73871) + 3.4)), Value(2.3)}), listed({Value(((a2_73868 + w_73871) - 0.2)), Value(2.6)})}), ({ const Value t166665[] = {({ Value t166667 = G.SHADE_2475; element(t166667, Jmod(num(({ double t166666 = (e_73867 * 2.0); add(Value(t166666), get(i_73862, NM(106), SITE(111154))); })), 6.0)); })}; call(mat5_73865, undefined, t166665, uint32_t(1)); })}; invoke(t166663, NM(245), SITE(111155), t166664, uint32_t(2)); }); });
if (less(({ const Value t166668[] = {Value((30.0 + e_73867))}; call(r_73866, undefined, t166668, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t166669[] = {P14_73864, Value(((a2_73868 + w_73871) + 1.6)), ({ const Value t166670[] = {({ Value t166671 = G.SHADE_2475; element(t166671, e_73867); })}; call(mat5_73865, undefined, t166670, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2515, undefined, t166669, uint32_t(4)); });
if (truthy(({ const Value t166672[] = {K_73861}; call(G.day13_2548, undefined, t166672, uint32_t(1)); }))) {
(void)({ const Value t166673 = K_73861; ({ const Value t166674[] = {add(add(add(get(i_73862, NM(77), SITE(111156)), Value(a2_73868)), Value(w_73871)), Value(2.6)), Value((num(get(i_73862, NM(108), SITE(111157))) - 1.0)), ({ Obj* t166675 = object(3); copyInto(t166675, ({ const Value t166676 = K_73861; ({ const Value t166677[] = {({ Value t166678 = get(i_73862, NM(106), SITE(111158)); add(t166678, Value(e_73867)); })}; invoke(t166676, NM(353), SITE(111159), t166677, uint32_t(1)); }); })); t166675->put(NM(113), (less(({ const Value t166679[] = {Value((40.0 + e_73867))}; call(r_73866, undefined, t166679, uint32_t(1)); }), Value(0.5), 0) ? TX(61) : TX(959))); t166675->put(NM(114), Value((-1.0))); Value{t166675}; })}; invoke(t166673, NM(125), SITE(111160), t166674, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t166680[] = {Value((50.0 + e_73867))}; call(r_73866, undefined, t166680, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_73874 = 0.0;
for (; (p_73874 < 2.0); (p_73874 = (p_73874 + 1.0))) {
{
double x_73875 = ((a2_73868 + 2.0) + (p_73874 * 1.1));
(void)({ const Value t166682 = P14_73864; ({ const Value t166683[] = {listed({listed({listed({Value(x_73875), Value(0.0)}), listed({Value((x_73875 + 0.04)), Value(0.6)})})}), ({ const Value t166684[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_73865, undefined, t166684, uint32_t(1)); }), Value(0.9)}; invoke(t166682, NM(246), SITE(111161), t166683, uint32_t(3)); }); });
(void)({ const Value t166685 = P14_73864; ({ const Value t166686[] = {listed({listed({Value((x_73875 - 0.3)), Value(0.62)}), listed({Value(x_73875), Value(0.98), Value((x_73875 + 0.3)), Value(0.7)}), listed({Value((x_73875 + 0.1)), Value(0.5), Value((x_73875 - 0.3)), Value(0.62)})}), ({ const Value t166687[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73865, undefined, t166687, uint32_t(1)); })}; invoke(t166685, NM(481), SITE(111162), t166686, uint32_t(2)); }); });
(void)({ const Value t166688 = P14_73864; ({ const Value t166689[] = {listed({listed({listed({Value((x_73875 + 0.28)), Value(0.72)}), listed({Value((x_73875 + 0.36)), Value(1.1)}), listed({Value((x_73875 + 0.5)), Value(1.0)})})}), ({ const Value t166690[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_73865, undefined, t166690, uint32_t(1)); }), Value(1.4)}; invoke(t166688, NM(246), SITE(111163), t166689, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_73867) & i32(1.0)))) {
(void)({ double t166694 = (9.0 + (3.0 * num(({ const Value t166691[] = {Value((60.0 + e_73867))}; call(r_73866, undefined, t166691, uint32_t(1)); })))); Value t166695 = ({ Value t166692 = get(i_73862, NM(106), SITE(111164)); add(t166692, Value(e_73867)); }); f2912(K_73861, P14_73864, Value((a2_73868 - 2.6)), Value(t166694), t166695, ({ const Value t166693[] = {G.LEAF2_2539}; call(mat5_73865, undefined, t166693, uint32_t(1)); }), TX(2059)); });
}
}
} }
(void)({ const Value t166696[] = {K_73861, P14_73864, ({ const Value t166697 = global(NM(154), SITE(111165)); ({ const Value t166698[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12044, "", 2, {}, 2))}; invoke(t166697, NM(100), SITE(111166), t166698, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(1.4)}; call(G.lampRow_2292, undefined, t166696, uint32_t(6)); });
return undefined;
}
// function 87203
Value w12222(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(112212)), nullptr, uint32_t(0));
}
// R3 87822
double f12281(double u_74839, Value w_74829) { 
return ({ double t168874 = (num(w_74829) / 2.0); (t168874 - ((num(w_74829) * 0.34) * Jpow(u_74839, 1.3))); });
}
// function 88204
Value w12323(const Call& c) { (void)c;     Value v_75134 = c[0]; 
return Value((num(v_75134) * 0.3));
}
// old 88279
Value w12328(const Call& c) { (void)c;     Value r_75164 = c[0]; 
return Value((9.6 + (5.4 * num(r_75164))));
}
// line 88312
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75182 = c[0]; Value w_75183 = c[1]; 
for (Walk t169566(listed({Value((-1.0)), Value(1.0)})); t169566.next();) { Value s2_75184 = t169566.now();
{
(void)({ const Value t169567 = B12_75182; ({ const Value t169568[] = {listed({listed({Value(((num(s2_75184) * num(w_75183)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_75184) * num(w_75183)) / 2.0)), Value(2.1)})}), G.POST_2723, Value(0.1)}; invoke(t169567, NM(48), SITE(112774), t169568, uint32_t(3)); }); });
(void)({ const Value t169569 = B12_75182; ({ const Value t169570[] = {listed({listed({Value((((num(s2_75184) * num(w_75183)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_75184) * num(w_75183)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2723, Value(0.08)}; invoke(t169569, NM(48), SITE(112775), t169570, uint32_t(3)); }); });
}
}
(void)({ const Value t169571 = B12_75182; ({ const Value t169572[] = {listed({listed({Value(((-num(w_75183)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_75183) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t169571, NM(48), SITE(112776), t169572, uint32_t(3)); }); });
return undefined;
}
// boat 88410
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75228 = c[0]; Value w_75229 = c[1]; Value h4_75230 = c[2]; Value sd_75231 = c[3]; 
Value q2_75232 = ({ Value t169715 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169715, double(i32(num(sd_75231)) & i32(3.0))); });
(void)({ const Value t169716 = B12_75228; ({ const Value t169717[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_75232}; invoke(t169716, NM(245), SITE(112834), t169717, uint32_t(2)); }); });
(void)({ const Value t169718 = B12_75228; ({ const Value t169719[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2703, Value(0.12)}; invoke(t169718, NM(48), SITE(112835), t169719, uint32_t(3)); }); });
(void)({ const Value t169720 = B12_75228; ({ const Value t169721[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2723, Value(0.11)}; invoke(t169720, NM(48), SITE(112836), t169721, uint32_t(3)); }); });
(void)({ const Value t169722 = B12_75228; ({ const Value t169723[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t169722, NM(245), SITE(112837), t169723, uint32_t(3)); }); });
return undefined;
}
// beds 88460
Value w12359(const Call& c) { (void)c;     Value E2_75276 = c[0]; 
for (Walk t169793(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t169793.next();) { const Value t169794 = listOf(t169793.now()); Value e_75277 = element(t169794, 0.0); Value dz_75278 = element(t169794, 1.0);
(void)({ const Value t169795 = E2_75276; ({ const Value t169796[] = {TX(8483), e_75277, dz_75278, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_75276, NM(110), SITE(112877))) * 3.0)), e_75277), Value(9.0)))) & i32(3.0)))}; invoke(t169795, NM(448), SITE(112878), t169796, uint32_t(6)); }); });
}
if (less(get(E2_75276, NM(923), SITE(112879)), Value(0.3), 1)) {
{
(void)({ const Value t169797 = E2_75276; ({ const Value t169798[] = {Value(1.0), Value((-1.2)), made(SHAPE(1839), {(truthy(double(i32(num(get(E2_75276, NM(110), SITE(112880)))) & i32(1.0))) ? TX(789) : TX(6749)), Value(2.0), TX(750), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t169797, NM(909), SITE(112881), t169798, uint32_t(4)); }); });
if (less(({ const Value t169799 = E2_75276; ({ const Value t169800[] = {Value(3.0)}; invoke(t169799, NM(126), SITE(112882), t169800, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169801 = E2_75276; ({ const Value t169802[] = {Value(2.0), Value(3.6), made(SHAPE(1840), {TX(762), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t169801, NM(909), SITE(112883), t169802, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pickItem 88769
Value w12395(const Call& c) { (void)c;     Value sq_75414 = c[0]; Value r_75415 = c[1]; 
Value l_75416 = ({ const Value t170203 = get(sq_75414, NM(440), SITE(113183)); ({ const Value t170204[] = {Value(function(w12396, "", 1, {}, 2))}; invoke(t170203, NM(52), SITE(113184), t170204, uint32_t(1)); }); });
double q2_75417 = (num(r_75415) * num(({ const Value t170205 = l_75416; ({ const Value t170206[] = {Value(function(w12397, "", 2, {}, 2)), Value(0.0)}; invoke(t170205, NM(498), SITE(113185), t170206, uint32_t(2)); }); })));
for (Walk t170207(l_75416); t170207.next();) { Value e_75421 = t170207.now();
if (((q2_75417 = ({ double t170208 = q2_75417; (t170208 - num(element(e_75421, 1.0))); })) < 0.0)) {
return element(e_75421, 0.0);
}
}
return element(element(l_75416, 0.0), 0.0);
}
// ground 90540
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75589 = c.fn->held_()[0]; const Value s2_75595 = c.fn->held_()[1]; const Value q2_75590 = c.fn->held_()[2]; const Value sum5_75594 = c.fn->held_()[3];  Value X_75601 = c[0]; 
return Value((num(({ const Value t170497 = w_75589; ({ const Value t170498[] = {({ const Value t170499[] = {Value(f12461(X_75601, sum5_75594)), get(q2_75590, NM(95), SITE(113410)), get(q2_75590, NM(96), SITE(113411))}; call(G.clamp4_222, undefined, t170499, uint32_t(3)); })}; invoke(t170497, NM(40), SITE(113412), t170498, uint32_t(1)); }); })) - 0.3));
}
// mural 91187
Value w12500(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75725 = c[0]; Value w_75726 = c[1]; Value h4_75727 = c[2]; Value sd_75728 = c[3]; 
(void)({ const Value t170784[] = {B12_75725, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170784, uint32_t(3)); });
{ Box* i_75729 = box(Value(0.0));
for (bool t170785 = false;; t170785 = true) { if (t170785) { i_75729 = box(i_75729->v); (i_75729->v = Value((num(i_75729->v) + 1.0)));
 } if (!less(i_75729->v, Value(5.0), 0)) break;
{
double x_75730 = ((-5.1) + (num(i_75729->v) * 2.1)); double y_75731 = (1.9 + (0.3 * num(({ const Value t170786[] = {sd_75728, i_75729->v}; call(G.hash_226, undefined, t170786, uint32_t(2)); }))));
(void)({ const Value t170787 = B12_75725; ({ const Value t170788[] = {Value((x_75730 - 0.06)), Value((y_75731 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t170787, NM(82), SITE(113551), t170788, uint32_t(6)); }); });
(void)({ const Value t170789 = B12_75725; ({ const Value t170790[] = {Value(x_75730), Value(y_75731), Value(1.74), Value(1.38), ({ Value t170791 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t170791, Jmod(num(add(sd_75728, i_75729->v)), 5.0)); }), Value(0.0)}; invoke(t170789, NM(82), SITE(113552), t170790, uint32_t(6)); }); });
double t_75733 = Jmod(num(add(sd_75728, i_75729->v)), 5.0); Value bright3_75734 = ({ Value t170792 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t170792, std::floor((5.0 * num(f12501(1.0, sd_75728, i_75729))))); });
if (((t_75733 == 0.0) || (t_75733 == 3.0))) {
{
(void)({ const Value t170793 = B12_75725; ({ const Value t170794[] = {Value((x_75730 + 1.3)), Value((y_75731 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t170793, NM(231), SITE(113553), t170794, uint32_t(4)); }); });
(void)({ const Value t170795 = B12_75725; ({ const Value t170796[] = {listed({listed({Value(x_75730), Value(y_75731)}), listed({Value(x_75730), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 1.74)), Value((y_75731 + 0.24))}), listed({Value((x_75730 + 1.74)), Value(y_75731)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t170795, NM(245), SITE(113554), t170796, uint32_t(3)); }); });
(void)({ const Value t170797 = B12_75725; ({ const Value t170798[] = {listed({listed({Value((x_75730 + 0.4)), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 0.4)), Value((y_75731 + 0.8))}), listed({Value((x_75730 + 0.55)), Value((y_75731 + 1.1))}), listed({Value((x_75730 + 0.7)), Value((y_75731 + 0.8))}), listed({Value((x_75730 + 0.7)), Value((y_75731 + 0.3))})}), bright3_75734, Value(0.0)}; invoke(t170797, NM(245), SITE(113555), t170798, uint32_t(3)); }); });
}
} else {
if ((t_75733 == 1.0)) {
{
(void)({ const Value t170799 = B12_75725; ({ const Value t170800[] = {listed({listed({Value(x_75730), Value(y_75731)}), listed({Value(x_75730), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 1.74)), Value((y_75731 + 0.3))}), listed({Value((x_75730 + 1.74)), Value(y_75731)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t170799, NM(245), SITE(113556), t170800, uint32_t(3)); }); });
(void)({ const Value t170801 = B12_75725; ({ const Value t170802[] = {Value((x_75730 + 0.3)), Value((y_75731 + 0.3)), Value(0.6), Value(0.4), bright3_75734, Value(0.0)}; invoke(t170801, NM(82), SITE(113557), t170802, uint32_t(6)); }); });
(void)({ const Value t170803 = B12_75725; ({ const Value t170804[] = {listed({listed({Value((x_75730 + 0.2)), Value((y_75731 + 0.7))}), listed({Value((x_75730 + 0.6)), Value((y_75731 + 1.05))}), listed({Value((x_75730 + 1.0)), Value((y_75731 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t170803, NM(245), SITE(113558), t170804, uint32_t(3)); }); });
(void)({ const Value t170805 = B12_75725; ({ const Value t170806[] = {Value((x_75730 + 1.4)), Value((y_75731 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t170805, NM(231), SITE(113559), t170806, uint32_t(4)); }); });
}
} else {
if ((t_75733 == 2.0)) {
{
(void)({ const Value t170807 = B12_75725; ({ const Value t170808[] = {Value((x_75730 + 0.3)), Value((y_75731 + 0.3)), Value(1.1), Value(0.3), bright3_75734, Value(0.0)}; invoke(t170807, NM(82), SITE(113560), t170808, uint32_t(6)); }); });
(void)({ const Value t170809 = B12_75725; ({ const Value t170810[] = {Value((x_75730 + 0.55)), Value((y_75731 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170809, NM(231), SITE(113561), t170810, uint32_t(4)); }); });
(void)({ const Value t170811 = B12_75725; ({ const Value t170812[] = {Value((x_75730 + 1.15)), Value((y_75731 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t170811, NM(231), SITE(113562), t170812, uint32_t(4)); }); });
(void)({ const Value t170813 = B12_75725; ({ const Value t170814[] = {Value((x_75730 + 0.6)), Value((y_75731 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t170813, NM(82), SITE(113563), t170814, uint32_t(6)); }); });
}
} else {
{
for (Walk t170815(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t170815.next();) { const Value t170816 = listOf(t170815.now()); Value e_75736 = element(t170816, 0.0); Value k_75737 = element(t170816, 1.0);
{
(void)({ const Value t170817 = B12_75725; ({ const Value t170818[] = {listed({listed({add(Value(x_75730), e_75736), Value((y_75731 + 0.1))}), listed({add(Value(x_75730), e_75736), add(Value((y_75731 + 0.1)), k_75737)})}), bright3_75734, Value(0.1)}; invoke(t170817, NM(48), SITE(113564), t170818, uint32_t(3)); }); });
(void)({ const Value t170819 = B12_75725; ({ const Value t170820[] = {add(Value(x_75730), e_75736), add(Value((y_75731 + 0.2)), k_75737), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t170819, NM(231), SITE(113565), t170820, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t170821 = B12_75725; ({ const Value t170822[] = {add(add(TX(8522), Value((1.0 + Jmod(num(sd_75728), 4.0)))), TX(1108)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170821, NM(37), SITE(113566), t170822, uint32_t(5)); }); });
(void)({ const Value t170823 = B12_75725; ({ const Value t170824[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_75728, Value(1.0)), Value(0.8)}; invoke(t170823, NM(71), SITE(113567), t170824, uint32_t(6)); }); });
(void)({ const Value t170825 = B12_75725; ({ const Value t170826[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170825, NM(82), SITE(113568), t170826, uint32_t(5)); }); });
for (Walk t170827(listed({Value((-1.8)), Value(1.7)})); t170827.next();) { Value x_75738 = t170827.now();
(void)({ const Value t170828 = B12_75725; ({ const Value t170829[] = {x_75738, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170828, NM(82), SITE(113569), t170829, uint32_t(5)); }); });
}
(void)({ const Value t170830[] = {B12_75725, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170830, uint32_t(2)); });
return undefined;
}
// paint 91701
Value w12526(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75819 = c.fn->held_()[0];  Value B12_75821 = c[0]; 
return ({ const Value t170976[] = {B12_75821, Value(function(w12527, "", 1, {w_75819}, 2))}; call(G.onto3_2837, undefined, t170976, uint32_t(2)); });
}
// surveyor 92042
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K_76014 = c[0]; Value q2_76015 = c[1]; Value T4_76016 = c[2]; 
Value P14_76017 = ({ const Value t171572[] = {K_76014, T4_76016}; call(G.small8_2901, undefined, t171572, uint32_t(2)); });
(void)({ const Value t171573 = P14_76017; ({ const Value t171574[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t171573, NM(246), SITE(114019), t171574, uint32_t(3)); }); });
(void)({ const Value t171575 = P14_76017; ({ const Value t171576[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t171577 = T4_76016; ({ const Value t171578[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t171577, NM(161), SITE(114020), t171578, uint32_t(1)); }); })}; invoke(t171575, NM(82), SITE(114021), t171576, uint32_t(5)); }); });
(void)({ const Value t171579[] = {K_76014, Value((num(get(q2_76015, NM(77), SITE(114022))) - 0.9)), get(q2_76015, NM(108), SITE(114023)), made(SHAPE(1877), {Value(1.0), TX(625), ({ Value t171580 = G.HUE2_2909; element(t171580, double(i32(num(get(q2_76015, NM(110), SITE(114024)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171579, uint32_t(4)); });
(void)({ const Value t171581[] = {K_76014, add(get(q2_76015, NM(77), SITE(114025)), Value(13.0)), get(q2_76015, NM(108), SITE(114026)), made(SHAPE(1878), {Value((-1.0)), ({ Value t171582 = G.HUE2_2909; element(t171582, double(i32(num(add(get(q2_76015, NM(110), SITE(114027)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2910, undefined, t171581, uint32_t(4)); });
(void)({ const Value t171583 = P14_76017; ({ const Value t171584[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t171585 = T4_76016; ({ const Value t171586[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t171585, NM(161), SITE(114028), t171586, uint32_t(1)); }); }), Value(1.6)}; invoke(t171583, NM(246), SITE(114029), t171584, uint32_t(3)); }); });
return undefined;
}
// function 93423
Value w12649(const Call& c) { (void)c;   const Value q2_76603 = c.fn->held_()[0]; const Value K_76602 = c.fn->held_()[1];  Value X_76604 = c[0]; 
return (less(get(q2_76603, NM(108), SITE(114972)), Value(52.0), 0) ? ({ const Value t173205 = get(K_76602, NM(119), SITE(114967)); ({ const Value t173206[] = {X_76604}; invoke(t173205, NM(40), SITE(114968), t173206, uint32_t(1)); }); }) : ({ const Value t173207 = get(K_76602, NM(78), SITE(114969)); ({ const Value t173208[] = {X_76604, get(q2_76603, NM(108), SITE(114970))}; invoke(t173207, NM(53), SITE(114971), t173208, uint32_t(2)); }); }));
}
// N33 93674
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76703 = c[0]; Value k_76704 = c[1]; Value X_76705 = c[2]; Value a2_76706 = c[3]; Value b_76707 = c[4]; Value c2_76708 = c[5]; 
return Value(({ double t173479 = ({ double t173477 = (num(({ const Value t173475[] = {sd_76703, k_76704, Value((num(X_76705) / num(a2_76706)))}; call(G.noise_227, undefined, t173475, uint32_t(3)); })) * 0.6); (t173477 + (num(({ const Value t173476[] = {sd_76703, add(k_76704, Value(40.0)), Value((num(X_76705) / num(b_76707)))}; call(G.noise_227, undefined, t173476, uint32_t(3)); })) * 0.27)); }); (t173479 + (num(({ const Value t173478[] = {sd_76703, add(k_76704, Value(80.0)), Value((num(X_76705) / num(c2_76708)))}; call(G.noise_227, undefined, t173478, uint32_t(3)); })) * 0.13)); }));
}
// crowd 96340
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value K_77545 = c[0]; Value X_77546 = c[1]; Value z_77547 = c[2]; Value n3_77548 = c[3]; Value seed2_77549 = c[4]; Value w_77550 = c[5]; Value t174847 = c[6]; if (t174847.undef()) t174847 = Value(object()); Value o_77551 = t174847; 
{ double j_77552 = 0.0;
for (; less(Value(j_77552), n3_77548, 0); (j_77552 = (j_77552 + 1.0))) {
(void)({ const Value t174849 = K_77545; ({ const Value t174850[] = {add(X_77546, Value(((num(({ const Value t174851[] = {seed2_77549, Value(j_77552)}; call(G.hash_226, undefined, t174851, uint32_t(2)); })) - 0.5) * num(w_77550)))), add(z_77547, Value((0.6 * (num(({ const Value t174852[] = {seed2_77549, Value(j_77552), Value(2.0)}; call(G.hash_226, undefined, t174852, uint32_t(3)); })) - 0.5)))), ({ Obj* t174853 = object(4); copyInto(t174853, ({ const Value t174854 = K_77545; ({ const Value t174855[] = {Value(({ double t174856 = (num(seed2_77549) * 7.0); (t174856 + j_77552); }))}; invoke(t174854, NM(353), SITE(115770), t174855, uint32_t(1)); }); })); t174853->put(NM(114), Value((less(({ const Value t174857[] = {seed2_77549, Value(j_77552), Value(3.0)}; call(G.hash_226, undefined, t174857, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t174853->put(NM(113), ({ Value t174860 = listed({TX(61), TX(59), TX(61), TX(866)}); element(t174860, double(i32(({ Value t174859 = ({ const Value t174858[] = {seed2_77549, Value(j_77552), Value(4.0)}; call(G.hash_226, undefined, t174858, uint32_t(3)); }); (num(t174859) * (truthy(get(o_77551, NM(769), SITE(115771))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t174853, o_77551); Value{t174853}; })}; invoke(t174849, NM(125), SITE(115772), t174850, uint32_t(3)); }); });
} }
return undefined;
}
// sobaya 97172
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value K_77742 = c[0]; Value i_77743 = c[1]; Value T4_77744 = c[2]; 
Value P14_77745 = ({ const Value t175315[] = {K_77742, T4_77744}; call(G.at6_3072, undefined, t175315, uint32_t(2)); }); Value f3_77746 = ({ const Value t175316[] = {K_77742}; call(G.near6_2238, undefined, t175316, uint32_t(1)); }); Value s2_77747 = get(i_77743, NM(106), SITE(116036)); Value wood4_77748 = ({ const Value t175317[] = {({ Value t175319 = G.WOOD4_3061; element(t175319, ({ const Value t175318[] = {s2_77747, Value(3.0)}; call(G.mod2_3019, undefined, t175318, uint32_t(2)); })); })}; call(f3_77746, undefined, t175317, uint32_t(1)); }); Value t_77749 = ({ const Value t175320[] = {K_77742}; call(G.hourOf_2954, undefined, t175320, uint32_t(1)); }); bool open11_77750 = (less(t_77749, Value(10.5), 1) && less(t_77749, Value(20.5), 0));
(void)({ const Value t175321 = P14_77745; ({ const Value t175322[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t175323[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_77746, undefined, t175323, uint32_t(1)); })}; invoke(t175321, NM(82), SITE(116037), t175322, uint32_t(5)); }); });
(void)({ const Value t175324[] = {K_77742, P14_77745, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_77748, s2_77747}; call(G.lattice2_3065, undefined, t175324, uint32_t(8)); });
(void)({ const Value t175325[] = {K_77742, P14_77745, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_77748, add(s2_77747, Value(1.0))}; call(G.lattice2_3065, undefined, t175325, uint32_t(8)); });
(void)({ const Value t175326 = P14_77745; ({ const Value t175327[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t175328 = K_77742; ({ const Value t175329[] = {({ const Value t175330 = K_77742; ({ const Value t175331[] = {({ const Value t175332 = get(K_77742, NM(171), SITE(116038)); ({ const Value t175333[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t175332, NM(267), SITE(116039), t175333, uint32_t(1)); }); }), G.WARM22_2946, Value((open11_77750 ? ((0.85 * num(({ const Value t175334[] = {K_77742}; call(G.eve3_2965, undefined, t175334, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t175330, NM(234), SITE(116040), t175331, uint32_t(3)); }); })}; invoke(t175328, NM(233), SITE(116041), t175329, uint32_t(1)); }); })}; invoke(t175326, NM(82), SITE(116042), t175327, uint32_t(5)); }); });
if (open11_77750) {
(void)({ const Value t175335[] = {K_77742, P14_77745, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2218)}; call(G.noren_2979, undefined, t175335, uint32_t(8)); });
}
(void)({ const Value t175336[] = {K_77742, P14_77745, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t175337[] = {(less(({ const Value t175340 = T4_77744; ({ const Value t175341[] = {Value(1.0)}; invoke(t175340, NM(126), SITE(116043), t175341, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3087 : ({ Value t175339 = G.TILE5_3060; element(t175339, ({ const Value t175338[] = {s2_77747, Value(3.0)}; call(G.mod2_3019, undefined, t175338, uint32_t(2)); })); }))}; call(f3_77746, undefined, t175337, uint32_t(1)); }), made(SHAPE(1907), {Value(1.2), Value(less(({ const Value t175342 = T4_77744; ({ const Value t175343[] = {Value(1.0)}; invoke(t175342, NM(126), SITE(116044), t175343, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2974, undefined, t175336, uint32_t(8)); });
(void)({ const Value t175344[] = {K_77742, P14_77745, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2237), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(529), {Value((open11_77750 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t175344, uint32_t(9)); });
(void)({ const Value t175345[] = {K_77742, P14_77745, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2218), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(540), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_77750 ? 1.0 : 0.1))})}; call(G.pole_3078, undefined, t175345, uint32_t(9)); });
{ double e_77751 = 0.0;
for (; (e_77751 < 3.0); (e_77751 = (e_77751 + 1.0))) {
(void)({ double t175349 = ((-9.0) - (e_77751 * 1.3)); Value t175350 = ({ Value t175347 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t175347, e_77751); }); f3595(K_77742, P14_77745, t175349, 2.9, t175350, ({ Value t175348 = listed({TX(2218), TX(8579), TX(8580)}); element(t175348, e_77751); }), undefined); });
} }
(void)f3454(K_77742, P14_77745, Value(7.6), s2_77747, MISSING);
(void)({ const Value t175351[] = {K_77742, P14_77745, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8581), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_77750 ? 1.0 : 0.0))}; call(G.chochin_2978, undefined, t175351, uint32_t(10)); });
if (open11_77750) {
{
{ double e_77752 = 0.0;
for (; (e_77752 < 3.0); (e_77752 = (e_77752 + 1.0))) {
if (less(({ const Value t175353 = T4_77744; ({ const Value t175354[] = {Value((10.0 + e_77752))}; invoke(t175353, NM(126), SITE(116045), t175354, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t175355[] = {K_77742, Value(({ double t175356 = (num(get(i_77743, NM(77), SITE(116046))) - 8.0); (t175356 + (e_77752 * 6.0)); })), Value((num(get(i_77743, NM(108), SITE(116047))) - 3.4)), ({ Value t175358 = listed({TX(2252), TX(2253), TX(2346), TX(2255)}); element(t175358, ({ const Value t175357[] = {add(s2_77747, Value(e_77752)), Value(4.0)}; call(G.mod2_3019, undefined, t175357, uint32_t(2)); })); }), Value((truthy(double(i32(e_77752) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_77747, Value(e_77752))}; call(G.park3_3075, undefined, t175355, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// function 97217
Value w12867(const Call& c) { (void)c;   Box* q2_77775 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __77778 = c[0]; Value e_77779 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_77779)) / 12.0))), Value(f12866((num(e_77779) / 12.0), q2_77775))});
}
// passhouse 97857
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K_78249 = c[0]; Value i_78250 = c[1]; Value T4_78251 = c[2]; 
Value P14_78252 = ({ const Value t176890[] = {K_78249, T4_78251}; call(G.at6_3072, undefined, t176890, uint32_t(2)); }); Value f3_78253 = ({ const Value t176891[] = {K_78249}; call(G.near6_2238, undefined, t176891, uint32_t(1)); }); Value s2_78254 = get(i_78250, NM(106), SITE(116833));
(void)({ const Value t176892 = P14_78252; ({ const Value t176893[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t176894[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_78253, undefined, t176894, uint32_t(1)); })}; invoke(t176892, NM(82), SITE(116834), t176893, uint32_t(5)); }); });
(void)({ const Value t176895[] = {K_78249, P14_78252, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t176896[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78253, undefined, t176896, uint32_t(1)); }), s2_78254}; call(G.lattice2_3065, undefined, t176895, uint32_t(8)); });
(void)({ const Value t176897 = P14_78252; ({ const Value t176898[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t176899 = K_78249; ({ const Value t176900[] = {({ const Value t176901 = K_78249; ({ const Value t176902[] = {({ const Value t176903 = get(K_78249, NM(171), SITE(116835)); ({ const Value t176904[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t176903, NM(267), SITE(116836), t176904, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t176905[] = {K_78249}; call(G.eve3_2965, undefined, t176905, uint32_t(1)); }))))}; invoke(t176901, NM(234), SITE(116837), t176902, uint32_t(3)); }); })}; invoke(t176899, NM(233), SITE(116838), t176900, uint32_t(1)); }); })}; invoke(t176897, NM(82), SITE(116839), t176898, uint32_t(5)); }); });
(void)({ const Value t176906[] = {K_78249, P14_78252, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2276)}; call(G.noren_2979, undefined, t176906, uint32_t(8)); });
(void)({ const Value t176907 = P14_78252; ({ const Value t176908[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t176909 = K_78249; ({ const Value t176910[] = {({ const Value t176911 = K_78249; ({ const Value t176912[] = {({ const Value t176913 = get(K_78249, NM(171), SITE(116840)); ({ const Value t176914[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t176913, NM(267), SITE(116841), t176914, uint32_t(1)); }); }), G.WARM22_2946, Value((0.3 + (0.5 * num(({ const Value t176915[] = {K_78249}; call(G.eve3_2965, undefined, t176915, uint32_t(1)); })))))}; invoke(t176911, NM(234), SITE(116842), t176912, uint32_t(3)); }); })}; invoke(t176909, NM(233), SITE(116843), t176910, uint32_t(1)); }); })}; invoke(t176907, NM(82), SITE(116844), t176908, uint32_t(5)); }); });
(void)({ const Value t176916[] = {K_78249, P14_78252, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t176917[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_78253, undefined, t176917, uint32_t(1)); }), made(SHAPE(1907), {Value(1.3), Value(1.0)})}; call(G.roof2_2974, undefined, t176916, uint32_t(8)); });
(void)({ const Value t176918[] = {K_78249, P14_78252, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8615), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t176918, uint32_t(9)); });
(void)f3454(K_78249, P14_78252, Value(9.6), s2_78254, MISSING);
(void)f3454(K_78249, P14_78252, Value(10.8), add(s2_78254, Value(1.0)), MISSING);
{ double e_78255 = 0.0;
for (; (e_78255 < 3.0); (e_78255 = (e_78255 + 1.0))) {
(void)({ double t176922 = ((-10.6) - (e_78255 * 1.3)); Value t176923 = ({ Value t176920 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t176920, e_78255); }); f3595(K_78249, P14_78252, t176922, 2.9, t176923, ({ Value t176921 = listed({TX(8616), TX(8617), TX(8618)}); element(t176921, e_78255); }), undefined); });
} }
(void)({ const Value t176924 = P14_78252; ({ const Value t176925[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t176926[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_78253, undefined, t176926, uint32_t(1)); })}; invoke(t176924, NM(82), SITE(116845), t176925, uint32_t(5)); }); });
(void)({ const Value t176927[] = {K_78249, P14_78252, TX(8619), Value(14.45), Value(2.4), Value(0.6), ({ const Value t176928[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_78253, undefined, t176928, uint32_t(1)); })}; call(G.down2_2964, undefined, t176927, uint32_t(7)); });
if ((less(({ const Value t176929[] = {K_78249}; call(G.hourOf_2954, undefined, t176929, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t176930[] = {K_78249}; call(G.hourOf_2954, undefined, t176930, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t176931[] = {K_78249, add(get(i_78250, NM(77), SITE(116846)), Value(5.0)), Value((num(get(i_78250, NM(108), SITE(116847))) - 0.7)), Value(3.0), s2_78254, Value(9.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3074, undefined, t176931, uint32_t(7)); });
}
{ double e_78256 = 0.0;
for (; (e_78256 < 3.0); (e_78256 = (e_78256 + 1.0))) {
if (less(({ const Value t176933 = T4_78251; ({ const Value t176934[] = {Value(e_78256)}; invoke(t176933, NM(126), SITE(116848), t176934, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176935[] = {K_78249, Value(({ double t176936 = (num(get(i_78250, NM(77), SITE(116849))) - 12.0); (t176936 - (e_78256 * 5.4)); })), Value((num(get(i_78250, NM(108), SITE(116850))) - 2.0)), ({ Value t176937 = listed({TX(2252), TX(2255), TX(2253)}); element(t176937, e_78256); }), Value(1.0), add(s2_78254, Value(e_78256))}; call(G.park3_3075, undefined, t176935, uint32_t(6)); });
}
} }
(void)({ const Value t176938[] = {K_78249, P14_78252, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_78254}; call(G.steam_3014, undefined, t176938, uint32_t(8)); });
return undefined;
}
// walkers3 98167
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K_78386 = c[0]; Value q2_78387 = c[1]; Value T4_78388 = c[2]; Value n3_78389 = c[3]; Value reach7_78390 = c[4]; Value v_78391 = c[5]; Value f3_78392 = c[6]; 
double dir_78393 = (less(({ const Value t177194 = T4_78388; ({ const Value t177195[] = {Value(1.0)}; invoke(t177194, NM(126), SITE(117002), t177195, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t177199 = listOf(({ const Value t177196[] = {get(K_78386, NM(123), SITE(117003)), v_78391, reach7_78390, Value((num(({ const Value t177197 = T4_78388; ({ const Value t177198[] = {Value(2.0)}; invoke(t177197, NM(126), SITE(117004), t177198, uint32_t(1)); }); })) * num(reach7_78390))), Value(4.0)}; call(G.way_3016, undefined, t177196, uint32_t(5)); })); Value u_78394 = element(t177199, 0.0); Value a2_78395 = element(t177199, 1.0); Value c2_78396 = get(K_78386, NM(128), SITE(117005)); Value g_78397 = get(c2_78396, NM(45), SITE(117006));
if (less(a2_78395, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t177200 = (num(g_78397) * num(a2_78395)); set(c2_78396, NM(45), Value(t177200), SITE(117007)); t177200; });
{ double j_78398 = (num(n3_78389) - 1.0);
for (; (j_78398 >= 0.0); (j_78398 = (j_78398 - 1.0))) {
(void)({ const Value t177202[] = {({ Value t177203 = get(q2_78387, NM(77), SITE(117008)); add(t177203, Value((dir_78393 * (num(u_78394) - (j_78398 * 1.15))))); }), Value(j_78398), Value(dir_78393), Value((num(u_78394) - (j_78398 * 1.15)))}; call(f3_78392, undefined, t177202, uint32_t(4)); });
} }
(void)({ const Value t177204 = g_78397; set(c2_78396, NM(45), t177204, SITE(117009)); t177204; });
return undefined;
}
// function 98372
Value w12981(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78543 = c.fn->held_()[0]; const Value q2_78544 = c.fn->held_()[1]; const Value T4_78545 = c.fn->held_()[2];  Value X_78546 = c[0]; Value d_78547 = c[1]; Value u_78548 = c[2]; 
(void)({ const Value t177618 = K_78543; ({ const Value t177619[] = {X_78546, get(q2_78544, NM(108), SITE(117225)), ({ Obj* t177620 = object(9); copyInto(t177620, ({ const Value t177621 = K_78543; ({ const Value t177622[] = {get(q2_78544, NM(110), SITE(117226))}; invoke(t177621, NM(353), SITE(117227), t177622, uint32_t(1)); }); })); t177620->put(NM(135), Value(0.84)); t177620->put(NM(113), TX(62)); t177620->put(NM(111), ({ const Value t177623[] = {u_78548}; call(G.step3_3116, undefined, t177623, uint32_t(1)); })); t177620->put(NM(114), d_78547); t177620->put(NM(132), TX(8633)); t177620->put(NM(143), Value(2.0)); t177620->put(NM(144), TX(8634)); t177620->put(NM(130), ({ Value t177624 = listed({TX(8635), TX(8636), TX(8637)}); element(t177624, double(i32(Jmod(num(get(q2_78544, NM(110), SITE(117228))), 3.0)) | i32(0.0))); })); Value{t177620}; })}; invoke(t177618, NM(125), SITE(117229), t177619, uint32_t(3)); }); });
Value P14_78549 = ({ const Value t177625[] = {K_78543, ({ const Value t177626 = K_78543; ({ const Value t177627[] = {X_78546, get(q2_78544, NM(108), SITE(117230))}; invoke(t177626, NM(296), SITE(117231), t177627, uint32_t(2)); }); }), ({ const Value t177628 = K_78543; ({ const Value t177629[] = {({ const Value t177630 = get(K_78543, NM(119), SITE(117232)); ({ const Value t177631[] = {X_78546}; invoke(t177630, NM(40), SITE(117233), t177631, uint32_t(1)); }); }), get(q2_78544, NM(108), SITE(117234))}; invoke(t177628, NM(297), SITE(117235), t177629, uint32_t(2)); }); }), get(T4_78545, NM(235), SITE(117236)), get(T4_78545, NM(239), SITE(117237)), d_78547}; call(G.pen6_2956, undefined, t177625, uint32_t(6)); }); Value f3_78550 = ({ const Value t177632[] = {K_78543}; call(G.near6_2238, undefined, t177632, uint32_t(1)); });
(void)({ const Value t177633 = P14_78549; ({ const Value t177634[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t177635[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_78550, undefined, t177635, uint32_t(1)); })}; invoke(t177633, NM(82), SITE(117238), t177634, uint32_t(5)); }); });
(void)({ const Value t177636 = P14_78549; ({ const Value t177637[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t177638[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_78550, undefined, t177638, uint32_t(1)); }), Value(1.0)}; invoke(t177636, NM(246), SITE(117239), t177637, uint32_t(3)); }); });
(void)({ const Value t177639 = P14_78549; ({ const Value t177640[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t177641[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78550, undefined, t177641, uint32_t(1)); }), Value(false)}; invoke(t177639, NM(231), SITE(117240), t177640, uint32_t(5)); }); });
(void)({ const Value t177642 = P14_78549; ({ const Value t177643[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t177644[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78550, undefined, t177644, uint32_t(1)); }), Value(false)}; invoke(t177642, NM(231), SITE(117241), t177643, uint32_t(5)); }); });
return undefined;
}
// scarecrow 98460
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K_78599 = c[0]; Value q2_78600 = c[1]; Value T4_78601 = c[2]; 
Value P14_78602 = ({ const Value t177845[] = {K_78599, T4_78601}; call(G.at7_3111, undefined, t177845, uint32_t(2)); }); Value f3_78603 = ({ const Value t177846[] = {K_78599}; call(G.near6_2238, undefined, t177846, uint32_t(1)); });
(void)({ const Value t177847 = P14_78602; ({ const Value t177848[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t177849[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78603, undefined, t177849, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78602, NM(235), SITE(117362))))))}; invoke(t177847, NM(246), SITE(117363), t177848, uint32_t(3)); }); });
(void)({ const Value t177850 = P14_78602; ({ const Value t177851[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t177852[] = {({ Value t177853 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t177853, double(i32(Jmod(num(get(q2_78600, NM(110), SITE(117364))), 3.0)) | i32(0.0))); })}; call(f3_78603, undefined, t177852, uint32_t(1)); })}; invoke(t177850, NM(245), SITE(117365), t177851, uint32_t(2)); }); });
(void)({ const Value t177854 = P14_78602; ({ const Value t177855[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t177856[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_78603, undefined, t177856, uint32_t(1)); })}; invoke(t177854, NM(231), SITE(117366), t177855, uint32_t(4)); }); });
(void)({ const Value t177857 = P14_78602; ({ const Value t177858[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t177859[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_78603, undefined, t177859, uint32_t(1)); })}; invoke(t177857, NM(245), SITE(117367), t177858, uint32_t(2)); }); });
if (less(get(P14_78602, NM(235), SITE(117368)), Value(9.0), 1)) {
(void)({ const Value t177860 = P14_78602; ({ const Value t177861[] = {TX(8643), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t177860, NM(37), SITE(117369), t177861, uint32_t(5)); }); });
}
{ double e_78604 = 0.0;
for (; (e_78604 < 5.0); (e_78604 = (e_78604 + 1.0))) {
{
double a2_78605 = (3.0 + (e_78604 * 1.2));
(void)({ const Value t177863 = P14_78602; ({ const Value t177864[] = {listed({listed({listed({Value(a2_78605), Value(0.0)}), listed({Value(a2_78605), Value(0.9)})})}), ({ const Value t177865[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78603, undefined, t177865, uint32_t(1)); }), Value(1.0)}; invoke(t177863, NM(246), SITE(117370), t177864, uint32_t(3)); }); });
double s2_78606 = std::sin(({ double t177866 = (num(get(K_78599, NM(123), SITE(117371))) * 6.0); (t177866 + e_78604); }));
(void)({ const Value t177867 = P14_78602; ({ const Value t177868[] = {listed({listed({listed({Value(a2_78605), Value(0.9)}), listed({Value((a2_78605 + 0.5)), Value((0.8 + (0.06 * s2_78606)))})})}), ({ const Value t177869 = K_78599; ({ const Value t177870[] = {({ const Value t177871 = K_78599; ({ const Value t177872[] = {({ const Value t177873 = get(K_78599, NM(171), SITE(117372)); ({ const Value t177874[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t177873, NM(267), SITE(117373), t177874, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.3 + ((0.3 * s2_78606) * s2_78606)))}; invoke(t177871, NM(234), SITE(117374), t177872, uint32_t(3)); }); })}; invoke(t177869, NM(233), SITE(117375), t177870, uint32_t(1)); }); }), Value(1.2)}; invoke(t177867, NM(246), SITE(117376), t177868, uint32_t(3)); }); });
}
} }
return undefined;
}
// deers 99030
Value w13048(const Call& c) { (void)c;     Value K_79027 = c[0]; Value q2_79028 = c[1]; Value T4_79029 = c[2]; 
double n3_79030 = (2.0 + double(i32((num(({ const Value t179115 = T4_79029; ({ const Value t179116[] = {Value(1.0)}; invoke(t179115, NM(126), SITE(118096), t179116, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79031 = 0.0;
for (; (j_79031 < n3_79030); (j_79031 = (j_79031 + 1.0))) {
(void)({ const Value t179118 = K_79027; ({ const Value t179119[] = {TX(8691), ({ Value t179123 = ({ Value t179120 = get(q2_79028, NM(77), SITE(118097)); add(t179120, Value(((j_79031 - (n3_79030 / 2.0)) * 2.0))); }); add(t179123, ({ const Value t179121 = T4_79029; ({ const Value t179122[] = {Value((3.0 + j_79031))}; invoke(t179121, NM(126), SITE(118098), t179122, uint32_t(1)); }); })); }), Value(({ Value t179124 = get(q2_79028, NM(108), SITE(118099)); (num(t179124) - (0.6 * double(i32(j_79031) & i32(1.0)))); })), made(SHAPE(1923), {Value((less(({ const Value t179125 = T4_79029; ({ const Value t179126[] = {Value((8.0 + j_79031))}; invoke(t179125, NM(126), SITE(118100), t179126, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179127 = (num(get(K_79027, NM(123), SITE(118101))) * 0.23); (t179127 + (j_79031 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8692), TX(8693), Value(((j_79031 == (n3_79030 - 1.0)) ? 0.7 : 1.0)), Value(({ double t179128 = (num(get(K_79027, NM(123), SITE(118102))) * 3.0); (t179128 + j_79031); }))})}; invoke(t179118, NM(946), SITE(118103), t179119, uint32_t(4)); }); });
} }
return undefined;
}
// species 99855
Value w13130(const Call& c) { (void)c;     Value r_79405 = c[0]; 
return (less(r_79405, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79405, Value(0.78), 0) ? listed({TX(8547), Value(7.0), Value(13.0)}) : (less(r_79405, Value(0.9), 0) ? listed({TX(8548), Value(8.0), Value(13.0)}) : listed({TX(2313), Value(5.0), Value(8.0)}))));
}
// grow 100758
Value w13195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180340 = c[0]; if (t180340.undef()) t180340 = Value(3.0); Value most_79668 = t180340; 
double n3_79669 = 0.0;
while (truthy(({ const Value t180341 = lengthOf(get(self, NM(3083), SITE(118855)), SITE(118856)); !truthy(t180341) ? t180341 : Value(less(Value(n3_79669), most_79668, 0)); }))) {
{
Value q2_79670 = ({ const Value t180342 = get(self, NM(3083), SITE(118857)); invoke(t180342, NM(242), SITE(118858), nullptr, uint32_t(0)); });
(void)({ const Value t180343 = self; ({ const Value t180344[] = {q2_79670}; invoke(t180343, NM(852), SITE(118859), t180344, uint32_t(1)); }); });
(n3_79669 = (n3_79669 + 1.0));
}
}
if (truthy(n3_79669)) {
(void)({ const Value t180345 = get(self, NM(312), SITE(118860)); ({ const Value t180346[] = {get(self, NM(2636), SITE(118861))}; invoke(t180345, NM(3091), SITE(118862), t180346, uint32_t(1)); }); });
}
return Value(n3_79669);
}
// function 101616
Value w13261(const Call& c) { (void)c;   const double k_80011 = num(c.fn->held_()[0]);  Value v_80012 = c[0]; 
return Value(Jmin(255.0, (num(v_80012) * k_80011)));
}
// over17 101795
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value w_80110 = c[0]; Value X_80111 = c[1]; 
return ({ const Value t180936 = ({ const Value t180935[] = {w_80110, X_80111}; call(G.near9_3258, undefined, t180935, uint32_t(2)); }); ({ const Value t180937[] = {Value(function(w13275, "", 1, {X_80111}, 2))}; invoke(t180936, NM(55), SITE(119270), t180937, uint32_t(1)); }); });
}
// function 105917
Value w13551(const Call& c) { (void)c;     Value p_81690 = c[0]; Value q2_81691 = c[1]; 
return Value((num(p_81690) - num(q2_81691)));
}
// function 106115
Value w13600(const Call& c) { (void)c;     Value p_81932 = c[0]; 
return element(p_81932, 0.0);
}
// function 106467
Value w13701(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82452 = c[0]; 
return add(({ const Value t185624[] = {f3_82452}; call(o_82445, undefined, t185624, uint32_t(1)); }), Value(0.9));
}
// lit32 107207
Value w13805(const Call& c) { (void)c;     Value L3_82980 = c[0]; Value r_82981 = c[1]; 
double n3_82982 = 0.0;
for (Walk t186346(L3_82980); t186346.next();) { Value q2_82983 = t186346.now();
if (((((((((!equal(q2_82983, r_82981) && ({ Value t186347 = get(q2_82983, NM(222), SITE(122528)); less(t186347, get(r_82981, NM(222), SITE(122529)), 1); })) && ({ Value t186348 = get(q2_82983, NM(223), SITE(122530)); less(t186348, get(r_82981, NM(223), SITE(122531)), 0); })) && ({ Value t186349 = get(q2_82983, NM(224), SITE(122532)); less(t186349, add(get(r_82981, NM(224), SITE(122533)), Value(0.3)), 1); })) && ({ Value t186350 = get(q2_82983, NM(225), SITE(122534)); less(t186350, get(r_82981, NM(225), SITE(122535)), 0); })) && less(get(q2_82983, NM(4), SITE(122536)), Value(0.5), 1)) && less(get(q2_82983, NM(4), SITE(122537)), Value(3.0), 0)) && less(get(q2_82983, NM(182), SITE(122538)), Value(0.7), 1)) && less(get(q2_82983, NM(182), SITE(122539)), Value(3.0), 0))) {
(n3_82982 = (n3_82982 + 1.0));
}
}
return Value(n3_82982);
}
// stalls2 110372
Value w13938(const Call& c) { (void)c;     Value w_83395 = c[0]; Value X_83396 = c[1]; 
Value R3_83397 = ({ const Value t187294 = get(({ const Value t187292 = w_83395; ({ const Value t187293[] = {X_83396}; invoke(t187292, NM(87), SITE(123200), t187293, uint32_t(1)); }); }), NM(90), SITE(123201)); truthy(t187294) ? t187294 : Value(object()); });
return Value((equal(get(get(w_83395, NM(78), SITE(123206)), NM(49), SITE(123207)), TX(53)) ? (truthy(get(R3_83397, NM(1551), SITE(123202))) ? 5.6 : 0.0) : ((equal(get(get(w_83395, NM(78), SITE(123203)), NM(49), SITE(123204)), TX(70)) && !equal(get(R3_83397, NM(91), SITE(123205)), TX(39))) ? 7.3 : 0.0)));
}
// calm_ 110579
Value w13964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83489 = c[0]; Value side7_83490 = c[1]; Value o_83491 = c[2]; Value z_83492 = c[3]; 
Value f0_83493 = Value(function(w13965, "f0", 1, {side7_83490, z_83492, self}, 2)); Value k_83494 = (less(side7_83490, Value(0.0), 0) ? get(p_83489, NM(3082), SITE(123467)) : get(p_83489, NM(1412), SITE(123468)));
if ((!less(k_83494, Value(0.00002), 1) || less(o_83491, Value(80.0), 0))) {
return ({ const Value t187583[] = {get(p_83489, NM(77), SITE(123469))}; call(f0_83493, undefined, t187583, uint32_t(1)); });
}
double b0_83495 = std::fabs(num(({ const Value t187584[] = {p_83489, Value((num(side7_83490) * num(o_83491)))}; call(G.bow2_3193, undefined, t187584, uint32_t(2)); }))); double r0_83496 = ((b0_83495 * num(k_83494)) / 0.9); double out10_83497 = (truthy(get(self, NM(325), SITE(123470))) ? 0.0 : ({ Value t187587 = ({ const Value t187585[] = {Value(r0_83496), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t187585, uint32_t(3)); }); Jmax(num(t187587), num(({ const Value t187586[] = {Value((num(o_83491) - b0_83495)), Value(120.0), Value(480.0)}; call(G.ease_225, undefined, t187586, uint32_t(3)); }))); })); Value H8_83498 = ((out10_83497 > 0.0) ? ({ const Value t187588[] = {Value((num(({ const Value t187589 = get(self, NM(4), SITE(123471)); ({ const Value t187590[] = {get(p_83489, NM(77), SITE(123472))}; invoke(t187589, NM(40), SITE(123473), t187590, uint32_t(1)); }); })) - 8.0)), ({ const Value t187591 = self; ({ const Value t187592[] = {get(p_83489, NM(77), SITE(123474))}; invoke(t187591, NM(3178), SITE(123475), t187592, uint32_t(1)); }); }), Value(({ Value t187595 = ({ const Value t187593[] = {Value(r0_83496), Value(0.55), Value(0.98)}; call(G.ease_225, undefined, t187593, uint32_t(3)); }); Jmax(num(t187595), num(({ const Value t187594[] = {Value((num(o_83491) - b0_83495)), Value(200.0), Value(800.0)}; call(G.ease_225, undefined, t187594, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t187588, uint32_t(3)); }) : Value(0.0));
Value u_83500 = ({ const Value t187596[] = {Value((num(k_83494) * std::fabs(num(({ const Value t187597[] = {p_83489, o_83491}; call(G.bow2_3193, undefined, t187597, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_225, undefined, t187596, uint32_t(3)); });
if (less(u_83500, Value(0.02), 0)) {
return f13966(get(p_83489, NM(77), SITE(123476)), f0_83493, out10_83497, H8_83498);
}
double W8_83501 = (num(u_83500) * Jmin(620.0, (0.8 / num(k_83494))));
double a2_83502 = 0.0; double n3_83503 = 0.0;
{ double e_83507 = (-3.0);
for (; (e_83507 <= 3.0); (e_83507 = (e_83507 + 1.0))) {
{
double g_83508 = (1.0 - (std::fabs(e_83507) / 4.5));
(void)(a2_83502 = ({ double t187600 = a2_83502; (t187600 + (g_83508 * num(f13966(({ Value t187599 = get(p_83489, NM(77), SITE(123477)); add(t187599, Value(((e_83507 * W8_83501) / 3.0))); }), f0_83493, out10_83497, H8_83498)))); }));
(void)(n3_83503 = (n3_83503 + g_83508));
}
} }
return Value(({ double t187601 = a2_83502; (t187601 / n3_83503); }));
}
// f0 110580
Value w13965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_83490 = c.fn->held_()[0]; const Value z_83492 = c.fn->held_()[1];  Value X_83504 = c[0]; 
return (less(side7_83490, Value(0.0), 0) ? ({ const Value t187602 = self; ({ const Value t187603[] = {X_83504, z_83492}; invoke(t187602, NM(12), SITE(123478), t187603, uint32_t(2)); }); }) : ({ const Value t187604 = self; ({ const Value t187605[] = {X_83504, z_83492}; invoke(t187604, NM(300), SITE(123479), t187605, uint32_t(2)); }); }));
}
// function 110707
Value w13983(const Call& c) { (void)c;   const double k_83639 = num(c.fn->held_()[0]);  Value v_83640 = c[0]; 
return Value((num(v_83640) * k_83639));
}
// frost 110714
Value w13986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83651 = c[0]; Value t187829 = c[1]; if (t187829.undef()) t187829 = Value(1.0); Value k_83652 = t187829; 
return (less(get(self, NM(332), SITE(123676)), Value(0.01), 1) ? ({ const Value t187830[] = {c2_83651, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(332), SITE(123675))) * 0.88) * num(k_83652)))}; call(G.mixc10_3575, undefined, t187830, uint32_t(3)); }) : c2_83651);
}
// function 110900
Value w14023(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]); const Value C5_83766 = c.fn->held_()[2];  Value e_83835 = c[0]; 
return listed({get(e_83835, NM(108), SITE(124211)), Value(({ double t188364 = (num(add(Value(s0_83773), get(e_83835, NM(77), SITE(124212)))) - S03_83660); (t188364 / num(get(C5_83766, NM(611), SITE(124213)))); }))});
}
// function 111353
Value w14130(const Call& c) { (void)c;     Value q2_84338 = c[0]; 
return ({ const Value t189198 = get(q2_84338, NM(898), SITE(124916)); truthy(t189198) ? t189198 : Value(0.0); });
}
// function 111468
Value w14148(const Call& c) { Globals& G = *now_; (void)c;   Box* X_84489 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_84498 = c[0]; 
return Value(({ double t189485 = std::fabs(({ Value t189484 = get(e_84498, NM(77), SITE(125192)); (num(t189484) - num(X_84489->v)); })); less(Value(t189485), add(get(G.STOP_674, NM(100), SITE(125193)), Value(40.0)), 0); }));
}
// back 115172
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85737 = c[0]; 
(void)({ const Value t192863 = P14_85737; ({ const Value t192864[] = {TX(8912), Value(0.5), TX(2505), Value(0.6)}; invoke(t192863, NM(1805), SITE(127845), t192864, uint32_t(4)); }); });
(void)({ const Value t192865 = P14_85737; ({ const Value t192866[] = {TX(8913), Value(0.9), TX(2505), Value(0.7)}; invoke(t192865, NM(183), SITE(127846), t192866, uint32_t(4)); }); });
(void)({ const Value t192867 = P14_85737; ({ const Value t192868[] = {({ const Value t192869[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3628, undefined, t192869, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t192867, NM(183), SITE(127847), t192868, uint32_t(4)); }); });
for (Walk t192870(listed({Value(80.0), Value(116.0), Value(160.0)})); t192870.next();) { Value y_85738 = t192870.now();
(void)({ const Value t192871 = P14_85737; ({ const Value t192872[] = {({ const Value t192873[] = {Value((-50.0)), y_85738, Value((-40.0)), add(y_85738, Value(5.0)), Value(1.0)}; call(G.bx_3628, undefined, t192873, uint32_t(5)); }), TX(2510), Value(0.85)}; invoke(t192871, NM(181), SITE(127848), t192872, uint32_t(3)); }); });
}
(void)({ const Value t192874[] = {P14_85737, ({ const Value t192875[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3628, undefined, t192875, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3671, undefined, t192874, uint32_t(5)); });
(void)({ const Value t192876[] = {P14_85737, ({ const Value t192877[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3628, undefined, t192877, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3670, undefined, t192876, uint32_t(5)); });
(void)({ const Value t192878[] = {P14_85737, Value(0.0), Value(108.0), Value(37.0), TX(2532)}; call(G.spare_3674, undefined, t192878, uint32_t(5)); });
(void)({ const Value t192879 = P14_85737; ({ const Value t192880[] = {({ const Value t192881[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3628, undefined, t192881, uint32_t(5)); }), TX(2510)}; invoke(t192879, NM(181), SITE(127849), t192880, uint32_t(2)); }); });
(void)({ const Value t192882[] = {P14_85737, Value(77.0), Value(4.8), listed({listed({TX(1857), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3690, undefined, t192882, uint32_t(4)); });
(void)({ const Value t192883 = P14_85737; ({ const Value t192884[] = {TX(2524), ({ const Value t192885[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3629, undefined, t192885, uint32_t(3)); })}; invoke(t192883, NM(257), SITE(127850), t192884, uint32_t(2)); }); });
(void)({ const Value t192886 = P14_85737; ({ const Value t192887[] = {({ const Value t192888[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t192888, uint32_t(5)); }), TX(2510)}; invoke(t192886, NM(181), SITE(127851), t192887, uint32_t(2)); }); });
(void)({ const Value t192889 = P14_85737; ({ const Value t192890[] = {({ const Value t192891[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t192891, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192889, NM(236), SITE(127852), t192890, uint32_t(4)); }); });
(void)({ const Value t192892 = P14_85737; ({ const Value t192893[] = {({ const Value t192894[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3628, undefined, t192894, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192892, NM(96), SITE(127853), t192893, uint32_t(2)); }); });
(void)({ const Value t192895 = P14_85737; ({ const Value t192896[] = {({ const Value t192897[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t192897, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t192895, NM(181), SITE(127854), t192896, uint32_t(3)); }); });
(void)({ const Value t192898[] = {P14_85737, Value(70.0), TX(1830), Value((-56.0))}; call(G.plate4_6677, undefined, t192898, uint32_t(4)); });
(void)({ const Value t192899[] = {P14_85737, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192899, uint32_t(4)); });
return undefined;
}
// first 115526
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85782 = c[0]; Value back5_85783 = c[1]; 
Value t_85784 = TX(8941);
if (truthy(back5_85783)) {
(void)({ const Value t193265[] = {P14_85782, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510), Value(true)}; call(G.ears2_3644, undefined, t193265, uint32_t(7)); });
}
(void)({ const Value t193266 = P14_85782; ({ const Value t193267[] = {TX(8942), Value(2.6), TX(2510), Value(1.0)}; invoke(t193266, NM(1805), SITE(127953), t193267, uint32_t(4)); }); });
Value men_85785 = (truthy(back5_85783) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_85786 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t193268 = men_85785; ({ const Value t193269[] = {Value(function(w14438, "", 2, {P14_85782, back5_85783, hats_85786}, 2))}; invoke(t193268, NM(21), SITE(127954), t193269, uint32_t(1)); }); });
if (truthy(back5_85783)) {
for (Walk t193270(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t193270.next();) { Value x_85792 = t193270.now();
{
(void)({ const Value t193271 = P14_85782; ({ const Value t193272[] = {({ const Value t193273[] = {Value((num(x_85792) - 22.0)), Value(136.0), add(x_85792, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3628, undefined, t193273, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t193271, NM(181), SITE(127955), t193272, uint32_t(2)); }); });
(void)({ const Value t193274 = P14_85782; ({ const Value t193275[] = {({ const Value t193276[] = {Value((num(x_85792) - 22.0)), Value(136.0), add(x_85792, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3628, undefined, t193276, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t193274, NM(236), SITE(127956), t193275, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193277 = P14_85782; ({ const Value t193278[] = {t_85784, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t193277, NM(181), SITE(127957), t193278, uint32_t(2)); }); });
(void)({ const Value t193279 = P14_85782; ({ const Value t193280[] = {t_85784, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193279, NM(236), SITE(127958), t193280, uint32_t(4)); }); });
(void)({ const Value t193281 = P14_85782; ({ const Value t193282[] = {t_85784, Value(0.5), TX(1424), Value(0.5)}; invoke(t193281, NM(183), SITE(127959), t193282, uint32_t(4)); }); });
return undefined;
}
// nose 116655
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85966 = c[0]; 
(void)f4601(P14_85966, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194384[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194384, uint32_t(5)); }), Value(1.0)}));
for (Walk t194385(listed({Value(84.0)})); t194385.next();) { Value x_85968 = t194385.now();
{
(void)({ const Value t194386 = P14_85966; ({ const Value t194387[] = {glue({TX(1643), x_85968, TX(8993), Value((num(x_85968) - 6.0)), TX(8994)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t194386, NM(1805), SITE(128273), t194387, uint32_t(4)); }); });
(void)({ const Value t194388 = P14_85966; ({ const Value t194389[] = {({ const Value t194390[] = {Value((num(x_85968) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3629, undefined, t194390, uint32_t(3)); }), TX(2510)}; invoke(t194388, NM(96), SITE(128274), t194389, uint32_t(2)); }); });
(void)({ const Value t194391 = P14_85966; ({ const Value t194392[] = {TX(180), ({ const Value t194393[] = {Value((num(x_85968) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3629, undefined, t194393, uint32_t(3)); })}; invoke(t194391, NM(257), SITE(128275), t194392, uint32_t(2)); }); });
(void)({ const Value t194394 = P14_85966; ({ const Value t194395[] = {TX(1857), ({ const Value t194396[] = {add(x_85968, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3629, undefined, t194396, uint32_t(3)); })}; invoke(t194394, NM(257), SITE(128276), t194395, uint32_t(2)); }); });
}
}
Value b_85967 = ({ const Value t194397[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3627, undefined, t194397, uint32_t(6)); });
(void)({ const Value t194398 = P14_85966; ({ const Value t194399[] = {b_85967, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t194398, NM(181), SITE(128277), t194399, uint32_t(2)); }); });
(void)({ const Value t194400 = P14_85966; ({ const Value t194401[] = {b_85967, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.35), TX(1424), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.22)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194400, NM(236), SITE(128278), t194401, uint32_t(4)); }); });
(void)({ const Value t194402 = P14_85966; ({ const Value t194403[] = {b_85967, Value(0.9), TX(1424), Value(0.6)}; invoke(t194402, NM(183), SITE(128279), t194403, uint32_t(4)); }); });
(void)({ const Value t194404 = P14_85966; ({ const Value t194405[] = {({ const Value t194406[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3628, undefined, t194406, uint32_t(5)); }), TX(2531)}; invoke(t194404, NM(181), SITE(128280), t194405, uint32_t(2)); }); });
{ double x_85969 = (-120.0);
for (; (x_85969 < 140.0); (void)(x_85969 = (x_85969 + 44.0))) {
(void)({ const Value t194408 = P14_85966; ({ const Value t194409[] = {glue({TX(1643), Value(x_85969), TX(8995), Value((x_85969 - 2.0)), TX(1), ({ const Value t194410[] = {Value((100.0 + (x_85969 * 0.05)))}; call(G.N4_3625, undefined, t194410, uint32_t(1)); })}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194408, NM(183), SITE(128281), t194409, uint32_t(4)); }); });
} }
for (Walk t194411(listed({Value((-144.0)), Value(144.0)})); t194411.next();) { Value x_85970 = t194411.now();
{
(void)({ const Value t194412 = P14_85966; ({ const Value t194413[] = {({ const Value t194414[] = {Value((num(x_85970) - 3.0)), Value(92.0), add(x_85970, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3628, undefined, t194414, uint32_t(5)); }), TX(1575)}; invoke(t194412, NM(181), SITE(128282), t194413, uint32_t(2)); }); });
{ double y_85971 = 96.0;
for (; (y_85971 < 150.0); (void)(y_85971 = (y_85971 + 18.0))) {
(void)({ const Value t194416 = P14_85966; ({ const Value t194417[] = {({ const Value t194418[] = {Value((num(x_85970) - 3.0)), Value(y_85971), add(x_85970, Value(3.0)), Value((y_85971 + 9.0))}; call(G.bx_3628, undefined, t194418, uint32_t(4)); }), TX(45)}; invoke(t194416, NM(181), SITE(128283), t194417, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 116874
Value w14540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86020 = c[0]; 
(void)f4601(P14_86020, made(SHAPE(2069), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1423), listed({Value(92.0), Value(118.0), TX(1423)}), Value(function(w14541, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_86021 = ({ const Value t194633[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3627, undefined, t194633, uint32_t(8)); });
(void)({ const Value t194634 = P14_86020; ({ const Value t194635[] = {b_86021, TX(1423)}; invoke(t194634, NM(181), SITE(128356), t194635, uint32_t(2)); }); });
(void)({ const Value t194636 = P14_86020; ({ const Value t194637[] = {b_86021, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.25), TX(1575), Value(0.35)}), listed({Value(0.42), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.45)}), listed({Value(0.85), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t194636, NM(236), SITE(128357), t194637, uint32_t(4)); }); });
(void)({ const Value t194638 = P14_86020; ({ const Value t194639[] = {b_86021, Value(0.9), TX(1424), Value(0.6)}; invoke(t194638, NM(183), SITE(128358), t194639, uint32_t(4)); }); });
for (Walk t194640(listed({Value(44.0), Value(70.0)})); t194640.next();) { Value y_86024 = t194640.now();
(void)({ const Value t194641 = P14_86020; ({ const Value t194642[] = {glue({TX(9015), y_86024, TX(9016), y_86024}), Value(0.9), TX(1424), Value(0.4)}; invoke(t194641, NM(183), SITE(128359), t194642, uint32_t(4)); }); });
}
{ double x_86025 = 12.0;
for (; (x_86025 < 130.0); (void)(x_86025 = (x_86025 + 20.0))) {
(void)({ const Value t194644 = P14_86020; ({ const Value t194645[] = {({ const Value t194646[] = {Value(x_86025), Value(80.0), Value(3.6)}; call(G.ov_3629, undefined, t194646, uint32_t(3)); }), TX(1426)}; invoke(t194644, NM(96), SITE(128360), t194645, uint32_t(2)); }); });
} }
(void)({ const Value t194647 = P14_86020; ({ const Value t194648[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t194647, NM(573), SITE(128361), t194648, uint32_t(4)); }); });
(void)({ const Value t194649 = P14_86020; ({ const Value t194650[] = {({ const Value t194651[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3628, undefined, t194651, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194649, NM(181), SITE(128362), t194650, uint32_t(2)); }); });
{ double x_86026 = 9.0;
for (; (x_86026 < 120.0); (void)(x_86026 = (x_86026 + 18.0))) {
(void)({ const Value t194653 = P14_86020; ({ const Value t194654[] = {({ const Value t194655[] = {Value(x_86026), Value(312.0), Value(3.0)}; call(G.ov_3629, undefined, t194655, uint32_t(3)); }), TX(1426)}; invoke(t194653, NM(96), SITE(128363), t194654, uint32_t(2)); }); });
} }
(void)({ const Value t194656 = P14_86020; ({ const Value t194657[] = {({ const Value t194658[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3628, undefined, t194658, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t194656, NM(181), SITE(128364), t194657, uint32_t(2)); }); });
(void)({ const Value t194659 = P14_86020; ({ const Value t194660[] = {({ const Value t194661[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3628, undefined, t194661, uint32_t(5)); }), Value(2.0), TX(1423), Value(0.9)}; invoke(t194659, NM(183), SITE(128365), t194660, uint32_t(4)); }); });
(void)({ const Value t194662 = P14_86020; ({ const Value t194663[] = {({ const Value t194664[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3629, undefined, t194664, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194662, NM(181), SITE(128366), t194663, uint32_t(2)); }); });
for (Walk t194665(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t194665.next();) { const Value t194666 = listOf(t194665.now()); Value x_86027 = element(t194666, 0.0); Value y_86028 = element(t194666, 1.0);
(void)({ const Value t194667 = P14_86020; ({ const Value t194668[] = {glue({TX(1643), Value((num(x_86027) - 14.0)), TX(1), y_86028, TX(2526), Value((num(x_86027) - 7.0)), TX(1), add(y_86028, Value(10.0)), TX(197), x_86027, TX(1), add(y_86028, Value(2.0)), TX(197), add(x_86027, Value(14.0)), TX(1), add(y_86028, Value(6.0))}), Value(2.4), TX(1575), Value(0.8)}; invoke(t194667, NM(183), SITE(128367), t194668, uint32_t(4)); }); });
}
for (Walk t194669(listed({Value(92.0), Value(114.0)})); t194669.next();) { Value x_86029 = t194669.now();
{
(void)({ const Value t194670 = P14_86020; ({ const Value t194671[] = {({ const Value t194672[] = {x_86029, Value(348.0), Value(9.4)}; call(G.ov_3629, undefined, t194672, uint32_t(3)); }), TX(1423)}; invoke(t194670, NM(96), SITE(128368), t194671, uint32_t(2)); }); });
(void)({ const Value t194673 = P14_86020; ({ const Value t194674[] = {({ const Value t194675[] = {x_86029, Value(348.0), Value(7.0)}; call(G.ov_3629, undefined, t194675, uint32_t(3)); }), TX(1426)}; invoke(t194673, NM(96), SITE(128369), t194674, uint32_t(2)); }); });
}
}
(void)({ const Value t194676 = P14_86020; ({ const Value t194677[] = {TX(9017), Value(5.0), TX(1423), Value(1.0)}; invoke(t194676, NM(1805), SITE(128370), t194677, uint32_t(4)); }); });
return undefined;
}
// function 117203
Value w14573(const Call& c) { (void)c;   const Value dx_86093 = c.fn->held_()[0]; const Value y_86094 = c.fn->held_()[1];  Value p_86100 = c[0]; 
return glue({add(element(p_86100, 0.0), dx_86093), TX(1), add(element(p_86100, 1.0), y_86094)});
}
// back 117473
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86137 = c[0]; 
(void)({ const Value t195313 = P14_86137; ({ const Value t195314[] = {({ const Value t195315[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3628, undefined, t195315, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195313, NM(181), SITE(128567), t195314, uint32_t(2)); }); });
(void)({ const Value t195316 = P14_86137; ({ const Value t195317[] = {TX(9051), Value(0.7), TX(2505), Value(0.6)}; invoke(t195316, NM(183), SITE(128568), t195317, uint32_t(4)); }); });
Value e_86138 = ({ const Value t195318[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3627, undefined, t195318, uint32_t(6)); });
(void)({ const Value t195319 = P14_86137; ({ const Value t195320[] = {({ const Value t195321[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3628, undefined, t195321, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195319, NM(181), SITE(128569), t195320, uint32_t(2)); }); });
(void)({ const Value t195322 = P14_86137; ({ const Value t195323[] = {e_86138, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195322, NM(181), SITE(128570), t195323, uint32_t(2)); }); });
(void)({ const Value t195324 = P14_86137; ({ const Value t195325[] = {e_86138, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195324, NM(236), SITE(128571), t195325, uint32_t(4)); }); });
(void)({ const Value t195326 = P14_86137; ({ const Value t195327[] = {e_86138, Value(0.6), TX(1424), Value(0.8)}; invoke(t195326, NM(183), SITE(128572), t195327, uint32_t(4)); }); });
(void)({ const Value t195328 = P14_86137; ({ const Value t195329[] = {({ const Value t195330[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3628, undefined, t195330, uint32_t(4)); }), TX(2549), Value(0.6)}; invoke(t195328, NM(181), SITE(128573), t195329, uint32_t(3)); }); });
(void)({ const Value t195331 = P14_86137; ({ const Value t195332[] = {({ const Value t195333[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3627, undefined, t195333, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195331, NM(181), SITE(128574), t195332, uint32_t(2)); }); });
{ double i_86139 = 0.0;
for (; (i_86139 < 3.0); (i_86139 = (i_86139 + 1.0))) {
{
double a2_86140 = ((i_86139 * 2.094) + 0.5);
(void)({ const Value t195335 = P14_86137; ({ const Value t195336[] = {({ const Value t195337[] = {Value((9.0 * std::cos(a2_86140))), Value((72.0 + (9.0 * std::sin(a2_86140)))), Value(8.0), Value(5.6)}; call(G.ov_3629, undefined, t195337, uint32_t(4)); }), TX(2531)}; invoke(t195335, NM(181), SITE(128575), t195336, uint32_t(2)); }); });
}
} }
(void)({ const Value t195338 = P14_86137; ({ const Value t195339[] = {({ const Value t195340[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3629, undefined, t195340, uint32_t(3)); }), TX(2510)}; invoke(t195338, NM(181), SITE(128576), t195339, uint32_t(2)); }); });
(void)({ const Value t195341 = P14_86137; ({ const Value t195342[] = {({ const Value t195343[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t195343, uint32_t(5)); }), TX(2510)}; invoke(t195341, NM(181), SITE(128577), t195342, uint32_t(2)); }); });
(void)({ const Value t195344[] = {P14_86137, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9031), Value(false), Value(1.4)}; call(G.lam_6673, undefined, t195344, uint32_t(5)); });
(void)({ const Value t195345 = P14_86137; ({ const Value t195346[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t195345, NM(573), SITE(128578), t195346, uint32_t(4)); }); });
for (Walk t195347(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t195347.next();) { Value x_86141 = t195347.now();
(void)({ const Value t195348 = P14_86137; ({ const Value t195349[] = {({ const Value t195350[] = {Value((num(x_86141) - 4.0)), Value(38.0), add(x_86141, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3628, undefined, t195350, uint32_t(5)); }), TX(45)}; invoke(t195348, NM(181), SITE(128579), t195349, uint32_t(2)); }); });
}
return undefined;
}
// moonface 118371
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86304 = c[0]; Value w_86305 = c[1]; Value v_86306 = c[2]; Value y_86307 = c[3]; Value foot8_86308 = c[4]; 
(void)f4585(P14_86304, v_86306, TX(12), made(SHAPE(2075), {Value((num(element(v_86306, 1.0)) * 0.5)), ({ const Value t196435[] = {element(v_86306, 0.0), element(v_86306, 2.0), Value(0.48)}; call(G.I_3626, undefined, t196435, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t196436 = P14_86304; ({ const Value t196437[] = {({ const Value t196438[] = {Value((num(element(v_86306, 1.0)) * 0.2)), Value((num(element(v_86306, 2.0)) - 14.0)), Value(((num(element(v_86306, 1.0)) * 0.2) + 22.0)), Value((num(element(v_86306, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3628, undefined, t196438, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t196436, NM(96), SITE(128950), t196437, uint32_t(3)); }); });
Value d_86309 = ({ const Value t196439[] = {y_86307, Value((num(w_86305) - 14.0)), add(y_86307, Value(15.0)), Value((num(w_86305) - 11.0)), Value(6.0)}; call(G.pan2_3630, undefined, t196439, uint32_t(5)); });
(void)({ const Value t196440 = P14_86304; ({ const Value t196441[] = {d_86309, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196440, NM(181), SITE(128951), t196441, uint32_t(2)); }); });
(void)({ const Value t196442 = P14_86304; ({ const Value t196443[] = {d_86309, Value(0.6), TX(1424), Value(0.8)}; invoke(t196442, NM(183), SITE(128952), t196443, uint32_t(4)); }); });
(void)({ const Value t196444[] = {P14_86304, TX(180), ({ const Value t196445[] = {Value((num(w_86305) - 52.0)), add(y_86307, Value(3.4)), Value((num(w_86305) - 18.0)), add(y_86307, Value(11.6)), Value(3.0)}; call(G.bx_3628, undefined, t196445, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196444, uint32_t(3)); });
(void)({ const Value t196446[] = {P14_86304, TX(1857), ({ const Value t196447[] = {Value((num(w_86305) - 66.0)), add(y_86307, Value(3.4)), Value((num(w_86305) - 57.0)), add(y_86307, Value(11.6)), Value(2.0)}; call(G.bx_3628, undefined, t196447, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196446, uint32_t(3)); });
(void)({ const Value t196448[] = {P14_86304, foot8_86308, add(foot8_86308, Value(24.0)), TX(2532), Value((num(w_86305) - 2.0)), Value((num(w_86305) - 8.0))}; call(G.bump2_6676, undefined, t196448, uint32_t(6)); });
return undefined;
}
// function 118839
Value w14694(const Call& c) { (void)c;   const Value P14_86407 = c.fn->held_()[0];   
return f4603(P14_86407, 98.0, 112.0, 90.0);
}
// back 118860
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86410 = c[0]; 
for (Walk t196968(listed({Value(0.0), Value(46.0), Value(92.0)})); t196968.next();) { Value x_86411 = t196968.now();
{
Value d_86412 = ({ const Value t196969[] = {listed({Value((num(x_86411) - (truthy(x_86411) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86411, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86411) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196970 = (num(x_86411) * 1.24); (t196970 - (truthy(x_86411) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3627, undefined, t196969, uint32_t(4)); });
(void)({ const Value t196971 = P14_86410; ({ const Value t196972[] = {d_86412, TX(1416)}; invoke(t196971, NM(96), SITE(129102), t196972, uint32_t(2)); }); });
(void)({ const Value t196973 = P14_86410; ({ const Value t196974[] = {glue({TX(1643), add(x_86411, Value(5.5)), TX(8989), ({ const Value t196975[] = {Value(((num(x_86411) * 1.24) + 5.5))}; call(G.N4_3625, undefined, t196975, uint32_t(1)); }), TX(9153)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196973, NM(1805), SITE(129103), t196974, uint32_t(4)); }); });
}
}
(void)({ const Value t196976 = P14_86410; ({ const Value t196977[] = {({ const Value t196978[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196978, uint32_t(5)); }), TX(1355)}; invoke(t196976, NM(181), SITE(129104), t196977, uint32_t(2)); }); });
(void)({ const Value t196979 = P14_86410; ({ const Value t196980[] = {({ const Value t196981[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196981, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196979, NM(183), SITE(129105), t196980, uint32_t(4)); }); });
(void)({ const Value t196982 = P14_86410; ({ const Value t196983[] = {({ const Value t196984[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3630, undefined, t196984, uint32_t(5)); }), TX(1416)}; invoke(t196982, NM(181), SITE(129106), t196983, uint32_t(2)); }); });
(void)({ const Value t196985[] = {P14_86410, ({ const Value t196986[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3627, undefined, t196986, uint32_t(4)); }), Value(function(w14697, "", 0, {P14_86410}, 2))}; call(G.inside9_3635, undefined, t196985, uint32_t(3)); });
(void)({ const Value t196987[] = {P14_86410, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3750, undefined, t196987, uint32_t(5)); });
(void)({ const Value t196988[] = {P14_86410, Value(116.0), Value(92.0)}; call(G.moontail_3748, undefined, t196988, uint32_t(3)); });
return undefined;
}
// rear 120148
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86727 = c[0]; 
Value T4_86728 = ({ const Value t199577[] = {({ const Value t199578 = G.S1_3769; ({ const Value t199579[] = {Value(3.0)}; invoke(t199578, NM(211), SITE(129995), t199579, uint32_t(1)); }); }), TX(9725)}; call(G.hull4_3759, undefined, t199577, uint32_t(2)); }); Value Q2_86729 = ({ const Value t199580[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3761, undefined, t199580, uint32_t(5)); });
(void)({ const Value t199581 = P14_86727; ({ const Value t199582[] = {({ const Value t199583[] = {G.S1_3769, TX(9726)}; call(G.hull4_3759, undefined, t199583, uint32_t(2)); }), TX(1424)}; invoke(t199581, NM(181), SITE(129996), t199582, uint32_t(2)); }); });
(void)({ const Value t199584 = P14_86727; ({ const Value t199585[] = {({ const Value t199586[] = {TX(9727)}; call(G.m_3758, undefined, t199586, uint32_t(1)); }), TX(2510)}; invoke(t199584, NM(181), SITE(129997), t199585, uint32_t(2)); }); });
(void)({ const Value t199587 = P14_86727; ({ const Value t199588[] = {({ const Value t199589[] = {TX(9728)}; call(G.m_3758, undefined, t199589, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199587, NM(181), SITE(129998), t199588, uint32_t(2)); }); });
(void)({ const Value t199590 = P14_86727; ({ const Value t199591[] = {({ const Value t199592[] = {TX(9728)}; call(G.m_3758, undefined, t199592, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199590, NM(236), SITE(129999), t199591, uint32_t(4)); }); });
(void)({ const Value t199593 = P14_86727; ({ const Value t199594[] = {({ const Value t199595[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3760, undefined, t199595, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199593, NM(181), SITE(130000), t199594, uint32_t(2)); }); });
(void)({ const Value t199596 = P14_86727; ({ const Value t199597[] = {({ const Value t199598[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3760, undefined, t199598, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199596, NM(236), SITE(130001), t199597, uint32_t(4)); }); });
(void)({ const Value t199599 = P14_86727; ({ const Value t199600[] = {({ const Value t199601[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3760, undefined, t199601, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t199599, NM(183), SITE(130002), t199600, uint32_t(4)); }); });
{ double i_86733 = 0.0;
for (; (i_86733 < 10.0); (i_86733 = (i_86733 + 1.0))) {
(void)({ const Value t199603 = P14_86727; ({ const Value t199604[] = {({ const Value t199605[] = {Value((std::cos((i_86733 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_86733 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3760, undefined, t199605, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199603, NM(181), SITE(130003), t199604, uint32_t(3)); }); });
} }
(void)({ const Value t199606 = P14_86727; ({ const Value t199607[] = {Q2_86729, TX(2551)}; invoke(t199606, NM(96), SITE(130004), t199607, uint32_t(2)); }); });
(void)({ const Value t199608 = P14_86727; ({ const Value t199609[] = {Q2_86729, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t199608, NM(1806), SITE(130005), t199609, uint32_t(4)); }); });
(void)({ const Value t199610 = P14_86727; ({ const Value t199611[] = {TX(9729), Value(0.4), TX(1424), Value(0.6)}; invoke(t199610, NM(1805), SITE(130006), t199611, uint32_t(4)); }); });
(void)({ const Value t199612 = P14_86727; ({ const Value t199613[] = {TX(9730), Value(0.4), TX(1424), Value(0.6)}; invoke(t199612, NM(1805), SITE(130007), t199613, uint32_t(4)); }); });
(void)({ const Value t199614 = P14_86727; ({ const Value t199615[] = {({ const Value t199616[] = {TX(9731)}; call(G.s_3757, undefined, t199616, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199614, NM(96), SITE(130008), t199615, uint32_t(2)); }); });
(void)({ const Value t199617 = P14_86727; ({ const Value t199618[] = {TX(9732), Value(2.0), TX(2531), Value(1.0)}; invoke(t199617, NM(1805), SITE(130009), t199618, uint32_t(4)); }); });
(void)({ const Value t199619 = P14_86727; ({ const Value t199620[] = {TX(9733), Value(0.5), TX(1575), Value(0.45)}; invoke(t199619, NM(1805), SITE(130010), t199620, uint32_t(4)); }); });
(void)({ const Value t199621 = P14_86727; ({ const Value t199622[] = {TX(9734), Value(1.6), TX(2531), Value(1.0)}; invoke(t199621, NM(183), SITE(130011), t199622, uint32_t(4)); }); });
(void)({ const Value t199623 = P14_86727; ({ const Value t199624[] = {({ const Value t199625[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3761, undefined, t199625, uint32_t(5)); }), TX(1424)}; invoke(t199623, NM(96), SITE(130012), t199624, uint32_t(2)); }); });
(void)({ const Value t199626 = P14_86727; ({ const Value t199627[] = {TX(9735), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t199626, NM(1805), SITE(130013), t199627, uint32_t(4)); }); });
(void)({ const Value t199628 = P14_86727; ({ const Value t199629[] = {T4_86728}; invoke(t199628, NM(181), SITE(130014), t199629, uint32_t(1)); }); });
(void)({ const Value t199630[] = {P14_86727, T4_86728, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3762, undefined, t199630, uint32_t(6)); });
(void)({ const Value t199631 = P14_86727; ({ const Value t199632[] = {({ const Value t199633[] = {TX(9736)}; call(G.s_3757, undefined, t199633, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.04)})})}; invoke(t199631, NM(1806), SITE(130015), t199632, uint32_t(4)); }); });
(void)({ const Value t199634 = P14_86727; ({ const Value t199635[] = {({ const Value t199636[] = {TX(9737)}; call(G.s_3757, undefined, t199636, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t199634, NM(1806), SITE(130016), t199635, uint32_t(4)); }); });
Value W8_86730 = ({ const Value t199637[] = {TX(9738)}; call(G.m_3758, undefined, t199637, uint32_t(1)); }); Value V3_86731 = ({ const Value t199638[] = {TX(9739)}; call(G.m_3758, undefined, t199638, uint32_t(1)); });
(void)({ const Value t199639 = P14_86727; ({ const Value t199640[] = {W8_86730, TX(1424)}; invoke(t199639, NM(181), SITE(130017), t199640, uint32_t(2)); }); });
(void)({ const Value t199641 = P14_86727; ({ const Value t199642[] = {V3_86731, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t199641, NM(236), SITE(130018), t199642, uint32_t(4)); }); });
(void)({ const Value t199643 = P14_86727; ({ const Value t199644[] = {W8_86730, Value(0.4), TX(2505), Value(0.7)}; invoke(t199643, NM(183), SITE(130019), t199644, uint32_t(4)); }); });
(void)({ const Value t199645 = P14_86727; ({ const Value t199646[] = {({ const Value t199647[] = {TX(9740)}; call(G.s_3757, undefined, t199647, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t199645, NM(183), SITE(130020), t199646, uint32_t(4)); }); });
(void)({ const Value t199648[] = {P14_86727, T4_86728, Value(103.0), Value(109.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t199648, uint32_t(6)); });
(void)({ const Value t199649[] = {P14_86727, T4_86728, Value(109.0), Value(113.0), TX(1416), Value(0.22)}; call(G.band3_3763, undefined, t199649, uint32_t(6)); });
Value L3_86732 = ({ const Value t199650[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3760, undefined, t199650, uint32_t(4)); });
(void)({ const Value t199651 = P14_86727; ({ const Value t199652[] = {L3_86732, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.35), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t199651, NM(236), SITE(130021), t199652, uint32_t(4)); }); });
(void)({ const Value t199653 = P14_86727; ({ const Value t199654[] = {L3_86732, Value(0.7), TX(1416), Value(0.8)}; invoke(t199653, NM(183), SITE(130022), t199654, uint32_t(4)); }); });
(void)({ const Value t199655 = P14_86727; ({ const Value t199656[] = {({ const Value t199657[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3760, undefined, t199657, uint32_t(4)); }), Value(0.4), TX(1355), Value(0.45)}; invoke(t199655, NM(183), SITE(130023), t199656, uint32_t(4)); }); });
(void)({ const Value t199658 = P14_86727; ({ const Value t199659[] = {({ const Value t199660[] = {TX(9741)}; call(G.m_3758, undefined, t199660, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199658, NM(236), SITE(130024), t199659, uint32_t(4)); }); });
(void)({ const Value t199661 = P14_86727; ({ const Value t199662[] = {({ const Value t199663[] = {TX(9742)}; call(G.s_3757, undefined, t199663, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t199661, NM(183), SITE(130025), t199662, uint32_t(4)); }); });
if (!truthy(get(get(P14_86727, NM(112), SITE(130026)), NM(978), SITE(130027)))) {
{
Value C5_86734 = ({ const Value t199664[] = {TX(9743)}; call(G.m_3758, undefined, t199664, uint32_t(1)); });
(void)({ const Value t199665 = P14_86727; ({ const Value t199666[] = {C5_86734, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199665, NM(181), SITE(130028), t199666, uint32_t(2)); }); });
(void)({ const Value t199667 = P14_86727; ({ const Value t199668[] = {C5_86734, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t199667, NM(236), SITE(130029), t199668, uint32_t(4)); }); });
(void)({ const Value t199669 = P14_86727; ({ const Value t199670[] = {C5_86734, Value(0.4), TX(1424), Value(0.8)}; invoke(t199669, NM(183), SITE(130030), t199670, uint32_t(4)); }); });
(void)({ const Value t199671 = P14_86727; ({ const Value t199672[] = {({ const Value t199673[] = {TX(9744)}; call(G.s_3757, undefined, t199673, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199671, NM(183), SITE(130031), t199672, uint32_t(4)); }); });
(void)({ const Value t199674 = P14_86727; ({ const Value t199675[] = {({ const Value t199676[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3761, undefined, t199676, uint32_t(5)); }), TX(45)}; invoke(t199674, NM(181), SITE(130032), t199675, uint32_t(2)); }); });
(void)({ const Value t199677 = P14_86727; ({ const Value t199678[] = {({ const Value t199679[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3761, undefined, t199679, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t199677, NM(236), SITE(130033), t199678, uint32_t(4)); }); });
(void)({ const Value t199680 = P14_86727; ({ const Value t199681[] = {({ const Value t199682[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3760, undefined, t199682, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199680, NM(183), SITE(130034), t199681, uint32_t(4)); }); });
}
}
(void)({ const Value t199683 = P14_86727; ({ const Value t199684[] = {({ const Value t199685[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3760, undefined, t199685, uint32_t(3)); }), TX(1423)}; invoke(t199683, NM(96), SITE(130035), t199684, uint32_t(2)); }); });
(void)({ const Value t199686 = P14_86727; ({ const Value t199687[] = {({ const Value t199688[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3760, undefined, t199688, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199686, NM(1805), SITE(130036), t199687, uint32_t(4)); }); });
(void)({ const Value t199689 = P14_86727; ({ const Value t199690[] = {TX(46), ({ const Value t199691[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3760, undefined, t199691, uint32_t(3)); })}; invoke(t199689, NM(257), SITE(130037), t199690, uint32_t(2)); }); });
(void)({ const Value t199692 = P14_86727; ({ const Value t199693[] = {({ const Value t199694[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3760, undefined, t199694, uint32_t(3)); }), Value(0.3), TX(8816), Value(0.9)}; invoke(t199692, NM(1805), SITE(130038), t199693, uint32_t(4)); }); });
return undefined;
}
// under6 121275
Value w14818(const Call& c) { (void)c;     Value P14_87162 = c[0]; 
const Value t201775 = listOf(get(get(P14_87162, NM(135), SITE(130768)), NM(6), SITE(130769))); Value r_87163 = element(t201775, 0.0); Value g_87164 = element(t201775, 1.0); Value b_87165 = element(t201775, 2.0);
return (less(b_87165, add(r_87163, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_87163, add(g_87164, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_87162, NM(135), SITE(130770)), NM(6), SITE(130771))));
}
// draw 121897
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87275 = c[0]; 
for (Walk t203125(listed({Value((-1.0)), Value(1.0)})); t203125.next();) { Value k_87277 = t203125.now();
(void)({ const Value t203126[] = {P14_87275, listed({listed({Value((num(k_87277) * 5.0)), Value(2.4)}), listed({Value((num(k_87277) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3794, undefined, t203126, uint32_t(5)); });
}
(void)({ const Value t203127[] = {P14_87275, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3794, undefined, t203127, uint32_t(5)); });
(void)({ const Value t203128[] = {P14_87275, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3793, undefined, t203128, uint32_t(4)); });
Value h4_87276 = ({ const Value t203129[] = {TX(10335)}; call(G.half2_3782, undefined, t203129, uint32_t(1)); });
(void)({ const Value t203130 = P14_87275; ({ const Value t203131[] = {h4_87276, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t203130, NM(236), SITE(131220), t203131, uint32_t(4)); }); });
(void)({ const Value t203132 = P14_87275; ({ const Value t203133[] = {h4_87276, Value(0.4), TX(1424), Value(0.8)}; invoke(t203132, NM(183), SITE(131221), t203133, uint32_t(4)); }); });
(void)({ const Value t203134 = P14_87275; ({ const Value t203135[] = {({ const Value t203136[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3786, undefined, t203136, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203134, NM(183), SITE(131222), t203135, uint32_t(4)); }); });
return undefined;
}
// rear 123332
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87507 = c[0]; 
(void)({ const Value t206034 = P14_87507; ({ const Value t206035[] = {TX(10899), Value(1.2), TX(1424), Value(1.0)}; invoke(t206034, NM(1805), SITE(132176), t206035, uint32_t(4)); }); });
(void)({ const Value t206036 = P14_87507; ({ const Value t206037[] = {({ const Value t206038[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3786, undefined, t206038, uint32_t(4)); }), TX(1424)}; invoke(t206036, NM(96), SITE(132177), t206037, uint32_t(2)); }); });
(void)({ const Value t206039 = P14_87507; ({ const Value t206040[] = {({ const Value t206041[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3786, undefined, t206041, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t206039, NM(1806), SITE(132178), t206040, uint32_t(4)); }); });
(void)({ const Value t206042[] = {P14_87507, ({ const Value t206043[] = {TX(10900)}; call(G.run4_3785, undefined, t206043, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3808, undefined, t206042, uint32_t(5)); });
(void)({ const Value t206044[] = {P14_87507, TX(10901), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206044, uint32_t(5)); });
(void)({ const Value t206045 = P14_87507; ({ const Value t206046[] = {({ const Value t206047[] = {TX(10902)}; call(G.half2_3782, undefined, t206047, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206045, NM(181), SITE(132179), t206046, uint32_t(2)); }); });
(void)({ const Value t206048 = P14_87507; ({ const Value t206049[] = {({ const Value t206050[] = {TX(10903)}; call(G.half2_3782, undefined, t206050, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206048, NM(181), SITE(132180), t206049, uint32_t(2)); }); });
(void)({ const Value t206051[] = {P14_87507, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206051, uint32_t(3)); });
(void)({ const Value t206052[] = {P14_87507, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t206052, uint32_t(2)); });
(void)({ const Value t206053[] = {P14_87507, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t206053, uint32_t(2)); });
(void)({ const Value t206054[] = {P14_87507, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t206054, uint32_t(3)); });
(void)({ const Value t206055[] = {P14_87507, Value(138.0)}; call(G.hat2_3803, undefined, t206055, uint32_t(2)); });
(void)({ const Value t206056[] = {P14_87507, ({ const Value t206057[] = {TX(10904)}; call(G.half2_3782, undefined, t206057, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3801, undefined, t206056, uint32_t(4)); });
(void)({ const Value t206058 = P14_87507; ({ const Value t206059[] = {({ const Value t206060[] = {TX(10905)}; call(G.shut_3784, undefined, t206060, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t206058, NM(96), SITE(132181), t206059, uint32_t(2)); }); });
(void)({ const Value t206061 = P14_87507; ({ const Value t206062[] = {({ const Value t206063[] = {TX(10905)}; call(G.shut_3784, undefined, t206063, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t206061, NM(1805), SITE(132182), t206062, uint32_t(4)); }); });
Value e_87508 = ({ const Value t206064[] = {TX(10906)}; call(G.shut_3784, undefined, t206064, uint32_t(1)); });
(void)({ const Value t206065 = P14_87507; ({ const Value t206066[] = {e_87508, TX(2531)}; invoke(t206065, NM(181), SITE(132183), t206066, uint32_t(2)); }); });
(void)({ const Value t206067 = P14_87507; ({ const Value t206068[] = {e_87508, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t206067, NM(236), SITE(132184), t206068, uint32_t(4)); }); });
(void)({ const Value t206069 = P14_87507; ({ const Value t206070[] = {e_87508, Value(0.4), TX(1424), Value(0.7)}; invoke(t206069, NM(183), SITE(132185), t206070, uint32_t(4)); }); });
(void)({ const Value t206071 = P14_87507; ({ const Value t206072[] = {({ const Value t206073[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3786, undefined, t206073, uint32_t(3)); }), TX(1424)}; invoke(t206071, NM(181), SITE(132186), t206072, uint32_t(2)); }); });
(void)({ const Value t206074 = P14_87507; ({ const Value t206075[] = {({ const Value t206076[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3786, undefined, t206076, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206074, NM(181), SITE(132187), t206075, uint32_t(2)); }); });
(void)({ const Value t206077 = P14_87507; ({ const Value t206078[] = {({ const Value t206079[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3786, undefined, t206079, uint32_t(3)); }), TX(1424)}; invoke(t206077, NM(181), SITE(132188), t206078, uint32_t(2)); }); });
(void)({ const Value t206080 = P14_87507; ({ const Value t206081[] = {({ const Value t206082[] = {TX(10907)}; call(G.half2_3782, undefined, t206082, uint32_t(1)); }), TX(1424)}; invoke(t206080, NM(181), SITE(132189), t206081, uint32_t(2)); }); });
(void)({ const Value t206083 = P14_87507; ({ const Value t206084[] = {({ const Value t206085[] = {TX(10908)}; call(G.shut_3784, undefined, t206085, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206083, NM(96), SITE(132190), t206084, uint32_t(2)); }); });
(void)({ const Value t206086 = P14_87507; ({ const Value t206087[] = {({ const Value t206088[] = {TX(10908)}; call(G.shut_3784, undefined, t206088, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206086, NM(1805), SITE(132191), t206087, uint32_t(4)); }); });
(void)({ const Value t206089 = P14_87507; ({ const Value t206090[] = {({ const Value t206091[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3786, undefined, t206091, uint32_t(3)); }), TX(2531)}; invoke(t206089, NM(96), SITE(132192), t206090, uint32_t(2)); }); });
(void)({ const Value t206092 = P14_87507; ({ const Value t206093[] = {({ const Value t206094[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3787, undefined, t206094, uint32_t(5)); }), TX(2531)}; invoke(t206092, NM(181), SITE(132193), t206093, uint32_t(2)); }); });
(void)({ const Value t206095[] = {P14_87507, Value(31.65), Value(18.0)}; call(G.tread_3807, undefined, t206095, uint32_t(3)); });
(void)({ const Value t206096 = P14_87507; ({ const Value t206097[] = {({ const Value t206098[] = {TX(10909)}; call(G.half2_3782, undefined, t206098, uint32_t(1)); }), TX(1424)}; invoke(t206096, NM(181), SITE(132194), t206097, uint32_t(2)); }); });
(void)({ const Value t206099 = P14_87507; ({ const Value t206100[] = {TX(10910), Value(1.3), TX(1424), Value(1.0)}; invoke(t206099, NM(1805), SITE(132195), t206100, uint32_t(4)); }); });
(void)({ const Value t206101 = P14_87507; ({ const Value t206102[] = {({ const Value t206103[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3786, undefined, t206103, uint32_t(4)); }), TX(1424)}; invoke(t206101, NM(96), SITE(132196), t206102, uint32_t(2)); }); });
(void)({ const Value t206104 = P14_87507; ({ const Value t206105[] = {TX(1857), ({ const Value t206106[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3786, undefined, t206106, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t206104, NM(257), SITE(132197), t206105, uint32_t(3)); }); });
(void)({ const Value t206107 = P14_87507; ({ const Value t206108[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t206107, NM(573), SITE(132198), t206108, uint32_t(4)); }); });
(void)({ const Value t206109 = P14_87507; ({ const Value t206110[] = {({ const Value t206111[] = {TX(10911)}; call(G.half2_3782, undefined, t206111, uint32_t(1)); }), TX(10746)}; invoke(t206109, NM(181), SITE(132199), t206110, uint32_t(2)); }); });
Value t_87509 = ({ const Value t206112[] = {TX(10912)}; call(G.half2_3782, undefined, t206112, uint32_t(1)); });
(void)({ const Value t206113 = P14_87507; ({ const Value t206114[] = {t_87509}; invoke(t206113, NM(181), SITE(132200), t206114, uint32_t(1)); }); });
(void)({ const Value t206115 = P14_87507; ({ const Value t206116[] = {t_87509, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206115, NM(236), SITE(132201), t206116, uint32_t(4)); }); });
(void)({ const Value t206117 = P14_87507; ({ const Value t206118[] = {t_87509, Value(0.4), TX(2505), Value(0.7)}; invoke(t206117, NM(183), SITE(132202), t206118, uint32_t(4)); }); });
(void)({ const Value t206119 = P14_87507; ({ const Value t206120[] = {({ const Value t206121[] = {TX(10913)}; call(G.half2_3782, undefined, t206121, uint32_t(1)); }), TX(1424)}; invoke(t206119, NM(181), SITE(132203), t206120, uint32_t(2)); }); });
(void)({ const Value t206122 = P14_87507; ({ const Value t206123[] = {TX(46), ({ const Value t206124[] = {TX(10914)}; call(G.shut_3784, undefined, t206124, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t206122, NM(257), SITE(132204), t206123, uint32_t(3)); }); });
return undefined;
}
// front 124121
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87711 = c[0]; 
Value D9_87712 = ({ const Value t207298[] = {G.F21_3850}; call(G.sym_3833, undefined, t207298, uint32_t(1)); });
(void)({ const Value t207299 = P14_87711; ({ const Value t207300[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t207299, NM(539), SITE(132669), t207300, uint32_t(3)); }); });
(void)({ const Value t207301 = P14_87711; ({ const Value t207302[] = {D9_87712}; invoke(t207301, NM(181), SITE(132670), t207302, uint32_t(1)); }); });
(void)({ const Value t207303[] = {P14_87711, D9_87712, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3837, undefined, t207303, uint32_t(5)); });
Value W8_87713 = TX(11162);
(void)({ const Value t207304[] = {P14_87711, W8_87713, TX(11163), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t207304, uint32_t(6)); });
(void)({ const Value t207305 = P14_87711; ({ const Value t207306[] = {({ const Value t207307[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3836, undefined, t207307, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207305, NM(181), SITE(132671), t207306, uint32_t(3)); }); });
(void)({ const Value t207308 = P14_87711; ({ const Value t207309[] = {TX(11164), Value(0.9), TX(1424), Value(1.0)}; invoke(t207308, NM(183), SITE(132672), t207309, uint32_t(4)); }); });
(void)({ const Value t207310 = P14_87711; ({ const Value t207311[] = {TX(11165), Value(0.9), TX(1424), Value(1.0)}; invoke(t207310, NM(183), SITE(132673), t207311, uint32_t(4)); }); });
Value N8_87714 = TX(11166);
(void)({ const Value t207312 = P14_87711; ({ const Value t207313[] = {N8_87714, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t207312, NM(236), SITE(132674), t207313, uint32_t(4)); }); });
(void)({ const Value t207314 = P14_87711; ({ const Value t207315[] = {TX(11167), Value(0.5), TX(2505), Value(0.85)}; invoke(t207314, NM(1805), SITE(132675), t207315, uint32_t(4)); }); });
(void)({ const Value t207316 = P14_87711; ({ const Value t207317[] = {TX(11168), Value(1.6), TX(1416), Value(0.28)}; invoke(t207316, NM(1805), SITE(132676), t207317, uint32_t(4)); }); });
Value G16_87715 = TX(11169);
(void)({ const Value t207318 = P14_87711; ({ const Value t207319[] = {G16_87715, TX(1424)}; invoke(t207318, NM(181), SITE(132677), t207319, uint32_t(2)); }); });
{ double x_87719 = (-36.0);
for (; (x_87719 <= 36.0); (void)(x_87719 = (x_87719 + 4.0))) {
(void)({ const Value t207321 = P14_87711; ({ const Value t207322[] = {glue({TX(1643), Value((x_87719 - 2.0)), TX(11170), Value((x_87719 - 2.0)), TX(11171)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207321, NM(183), SITE(132678), t207322, uint32_t(4)); }); });
} }
(void)({ const Value t207323 = P14_87711; ({ const Value t207324[] = {TX(11172), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207323, NM(183), SITE(132679), t207324, uint32_t(4)); }); });
(void)({ const Value t207325 = P14_87711; ({ const Value t207326[] = {G16_87715, Value(0.5), TX(2505), Value(0.8)}; invoke(t207325, NM(183), SITE(132680), t207326, uint32_t(4)); }); });
(void)({ const Value t207327 = P14_87711; ({ const Value t207328[] = {({ const Value t207329[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3835, undefined, t207329, uint32_t(3)); }), TX(1424)}; invoke(t207327, NM(181), SITE(132681), t207328, uint32_t(2)); }); });
(void)({ const Value t207330 = P14_87711; ({ const Value t207331[] = {({ const Value t207332[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3835, undefined, t207332, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207330, NM(181), SITE(132682), t207331, uint32_t(3)); }); });
(void)({ const Value t207333 = P14_87711; ({ const Value t207334[] = {({ const Value t207335[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3835, undefined, t207335, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t207333, NM(181), SITE(132683), t207334, uint32_t(3)); }); });
(void)({ const Value t207336 = P14_87711; ({ const Value t207337[] = {({ const Value t207338[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3835, undefined, t207338, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207336, NM(183), SITE(132684), t207337, uint32_t(4)); }); });
Value L3_87716 = TX(11173);
(void)({ const Value t207339 = P14_87711; ({ const Value t207340[] = {L3_87716, TX(1424)}; invoke(t207339, NM(96), SITE(132685), t207340, uint32_t(2)); }); });
(void)({ const Value t207341 = P14_87711; ({ const Value t207342[] = {TX(11174), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t207341, NM(96), SITE(132686), t207342, uint32_t(2)); }); });
(void)({ const Value t207343 = P14_87711; ({ const Value t207344[] = {TX(1857), TX(11175), TX(1426)}; invoke(t207343, NM(257), SITE(132687), t207344, uint32_t(3)); }); });
(void)({ const Value t207345 = P14_87711; ({ const Value t207346[] = {({ const Value t207347[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3835, undefined, t207347, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207345, NM(96), SITE(132688), t207346, uint32_t(2)); }); });
(void)({ const Value t207348 = P14_87711; ({ const Value t207349[] = {TX(180), ({ const Value t207350[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3835, undefined, t207350, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t207348, NM(257), SITE(132689), t207349, uint32_t(3)); }); });
(void)({ const Value t207351 = P14_87711; ({ const Value t207352[] = {({ const Value t207353[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3835, undefined, t207353, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207351, NM(96), SITE(132690), t207352, uint32_t(2)); }); });
(void)({ const Value t207354 = P14_87711; ({ const Value t207355[] = {({ const Value t207356[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3835, undefined, t207356, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t207354, NM(96), SITE(132691), t207355, uint32_t(2)); }); });
(void)({ const Value t207357 = P14_87711; ({ const Value t207358[] = {TX(8818), TX(11176), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t207357, NM(257), SITE(132692), t207358, uint32_t(3)); }); });
(void)({ const Value t207359 = P14_87711; ({ const Value t207360[] = {TX(11177), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t207359, NM(96), SITE(132693), t207360, uint32_t(2)); }); });
(void)({ const Value t207361 = P14_87711; ({ const Value t207362[] = {TX(11178), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207361, NM(1805), SITE(132694), t207362, uint32_t(4)); }); });
(void)({ const Value t207363 = P14_87711; ({ const Value t207364[] = {L3_87716, Value(0.5), TX(2505), Value(0.8)}; invoke(t207363, NM(1805), SITE(132695), t207364, uint32_t(4)); }); });
Value M7_87717 = TX(11179);
(void)({ const Value t207365 = P14_87711; ({ const Value t207366[] = {M7_87717, TX(1424)}; invoke(t207365, NM(181), SITE(132696), t207366, uint32_t(2)); }); });
{ double r_87720 = 0.0;
for (; (r_87720 < 4.0); (r_87720 = (r_87720 + 1.0))) {
{ double x_87721 = ((-36.0) + (Jmod(r_87720, 2.0) * 2.0));
for (; (x_87721 <= 36.0); (void)(x_87721 = (x_87721 + 4.0))) {
if (({ double t207369 = std::fabs(x_87721); (t207369 < (34.0 + (r_87720 * 1.6))); })) {
(void)({ const Value t207370 = P14_87711; ({ const Value t207371[] = {glue({TX(1643), Value((x_87721 - 1.6)), TX(1), Value((30.4 + (r_87720 * 3.0))), TX(11180)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207370, NM(183), SITE(132697), t207371, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207372 = P14_87711; ({ const Value t207373[] = {M7_87717, Value(0.5), TX(2505), Value(0.7)}; invoke(t207372, NM(183), SITE(132698), t207373, uint32_t(4)); }); });
Value F6_87718 = TX(11181);
(void)({ const Value t207374 = P14_87711; ({ const Value t207375[] = {F6_87718, TX(1424)}; invoke(t207374, NM(96), SITE(132699), t207375, uint32_t(2)); }); });
for (Walk t207376(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t207376.next();) { const Value t207377 = listOf(t207376.now()); Value y_87722 = element(t207377, 0.0); Value x_87723 = element(t207377, 1.0); Value q2_87724 = element(t207377, 2.0);
{
(void)({ const Value t207378 = P14_87711; ({ const Value t207379[] = {glue({TX(1643), q2_87724, TX(1), add(y_87722, Value(0.6)), TX(11182), add(y_87722, Value(0.4)), TX(11183), Value((num(y_87722) - 0.4)), TX(197), x_87723, TX(1), Value((num(y_87722) - 1.6)), TX(11184), Value((num(y_87722) - 1.6)), TX(11185), Value((num(y_87722) - 1.8)), TX(197), Value((num(q2_87724) - 0.5)), TX(1), Value((num(y_87722) - 1.4)), TX(2503)}), TX(2510)}; invoke(t207378, NM(96), SITE(132700), t207379, uint32_t(2)); }); });
(void)({ const Value t207380 = P14_87711; ({ const Value t207381[] = {glue({TX(1643), Value((num(q2_87724) - 0.2)), TX(1), add(y_87722, Value(0.5)), TX(11182), add(y_87722, Value(0.3)), TX(11183), Value((num(y_87722) - 0.5)), TX(197), x_87723, TX(1), Value((num(y_87722) - 1.6))}), Value(0.5), TX(2532), Value(0.8)}; invoke(t207380, NM(1805), SITE(132701), t207381, uint32_t(4)); }); });
}
}
(void)({ const Value t207382 = P14_87711; ({ const Value t207383[] = {F6_87718, Value(0.45), TX(2505), Value(0.6)}; invoke(t207382, NM(1805), SITE(132702), t207383, uint32_t(4)); }); });
(void)({ const Value t207384 = P14_87711; ({ const Value t207385[] = {TX(11186), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207384, NM(236), SITE(132703), t207385, uint32_t(4)); }); });
(void)({ const Value t207386 = P14_87711; ({ const Value t207387[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t207386, NM(573), SITE(132704), t207387, uint32_t(4)); }); });
(void)({ const Value t207388 = P14_87711; ({ const Value t207389[] = {TX(11187), TX(1424)}; invoke(t207388, NM(181), SITE(132705), t207389, uint32_t(2)); }); });
(void)({ const Value t207390 = P14_87711; ({ const Value t207391[] = {TX(11188), Value(0.4), TX(2505), Value(0.5)}; invoke(t207390, NM(1805), SITE(132706), t207391, uint32_t(4)); }); });
(void)({ const Value t207392 = P14_87711; ({ const Value t207393[] = {TX(11189), Value(0.4), TX(2505), Value(0.35)}; invoke(t207392, NM(1805), SITE(132707), t207393, uint32_t(4)); }); });
return undefined;
}
// el 125076
Value w14967(const Call& c) { (void)c;     Value x_87963 = c[0]; Value y_87964 = c[1]; Value a2_87965 = c[2]; Value t208956 = c[3]; if (t208956.undef()) t208956 = a2_87965; Value b_87966 = t208956; 
return glue({TX(1643), Value((num(x_87963) - num(a2_87965))), TX(1), y_87964, TX(8825), a2_87965, TX(1), b_87966, TX(2595), Value((2.0 * num(a2_87965))), TX(8826), a2_87965, TX(1), b_87966, TX(2595), Value(((-2.0) * num(a2_87965))), TX(8827)});
}
// rear 125424
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88086 = c[0]; 
(void)({ const Value t209565 = P14_88086; ({ const Value t209566[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t209565, NM(539), SITE(133562), t209566, uint32_t(3)); }); });
(void)({ const Value t209567[] = {P14_88086, ({ const Value t209568[] = {G.S25_3885}; call(G.hull5_3865, undefined, t209568, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t209567, uint32_t(5)); });
(void)({ const Value t209569[] = {P14_88086, ({ const Value t209570[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3865, undefined, t209570, uint32_t(1)); }), ({ const Value t209571[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3865, undefined, t209571, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209569, uint32_t(6)); });
(void)({ const Value t209572 = P14_88086; ({ const Value t209573[] = {TX(11632), TX(1424)}; invoke(t209572, NM(181), SITE(133563), t209573, uint32_t(2)); }); });
(void)({ const Value t209574 = P14_88086; ({ const Value t209575[] = {TX(11633), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t209574, NM(183), SITE(133564), t209575, uint32_t(4)); }); });
Value lidd_88087 = ({ const Value t209576[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3865, undefined, t209576, uint32_t(1)); });
(void)({ const Value t209577 = P14_88086; ({ const Value t209578[] = {({ const Value t209579[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3865, undefined, t209579, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t209577, NM(236), SITE(133565), t209578, uint32_t(4)); }); });
(void)({ const Value t209580 = P14_88086; ({ const Value t209581[] = {TX(11634), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t209580, NM(236), SITE(133566), t209581, uint32_t(4)); }); });
(void)({ const Value t209582 = P14_88086; ({ const Value t209583[] = {TX(11635), Value(0.4), TX(2505), Value(0.4)}; invoke(t209582, NM(183), SITE(133567), t209583, uint32_t(4)); }); });
(void)({ const Value t209584 = P14_88086; ({ const Value t209585[] = {TX(1421), ({ const Value t209586[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_3867, undefined, t209586, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t209584, NM(257), SITE(133568), t209585, uint32_t(3)); }); });
(void)({ const Value t209587 = P14_88086; ({ const Value t209588[] = {lidd_88087, Value(0.55), TX(2505), Value(0.85)}; invoke(t209587, NM(183), SITE(133569), t209588, uint32_t(4)); }); });
(void)({ const Value t209589 = P14_88086; ({ const Value t209590[] = {TX(11636), Value(0.55), TX(2505), Value(0.8)}; invoke(t209589, NM(1805), SITE(133570), t209590, uint32_t(4)); }); });
(void)({ const Value t209591 = P14_88086; ({ const Value t209592[] = {({ const Value t209593[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3868, undefined, t209593, uint32_t(3)); }), TX(1424)}; invoke(t209591, NM(181), SITE(133571), t209592, uint32_t(2)); }); });
(void)({ const Value t209594 = P14_88086; ({ const Value t209595[] = {({ const Value t209596[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3868, undefined, t209596, uint32_t(3)); }), TX(1423)}; invoke(t209594, NM(181), SITE(133572), t209595, uint32_t(2)); }); });
(void)({ const Value t209597 = P14_88086; ({ const Value t209598[] = {({ const Value t209599[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3868, undefined, t209599, uint32_t(3)); }), TX(1424)}; invoke(t209597, NM(96), SITE(133573), t209598, uint32_t(2)); }); });
(void)({ const Value t209600 = P14_88086; ({ const Value t209601[] = {TX(46), ({ const Value t209602[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3868, undefined, t209602, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t209600, NM(257), SITE(133574), t209601, uint32_t(3)); }); });
(void)({ const Value t209603 = P14_88086; ({ const Value t209604[] = {({ const Value t209605[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3868, undefined, t209605, uint32_t(3)); }), TX(1424)}; invoke(t209603, NM(96), SITE(133575), t209604, uint32_t(2)); }); });
(void)({ const Value t209606 = P14_88086; ({ const Value t209607[] = {TX(160), ({ const Value t209608[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3868, undefined, t209608, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t209606, NM(257), SITE(133576), t209607, uint32_t(3)); }); });
if (!truthy(({ const Value t209609[] = {P14_88086, TX(160)}; call(G.on2_3871, undefined, t209609, uint32_t(2)); }))) {
{
(void)({ const Value t209610 = P14_88086; ({ const Value t209611[] = {({ const Value t209612[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3868, undefined, t209612, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209610, NM(1806), SITE(133577), t209611, uint32_t(4)); }); });
(void)({ const Value t209613 = P14_88086; ({ const Value t209614[] = {({ const Value t209615[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3868, undefined, t209615, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t209613, NM(96), SITE(133578), t209614, uint32_t(2)); }); });
(void)({ const Value t209616 = P14_88086; ({ const Value t209617[] = {({ const Value t209618[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3868, undefined, t209618, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t209616, NM(1805), SITE(133579), t209617, uint32_t(4)); }); });
(void)({ const Value t209619 = P14_88086; ({ const Value t209620[] = {({ const Value t209621[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3868, undefined, t209621, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t209619, NM(1806), SITE(133580), t209620, uint32_t(4)); }); });
}
}
(void)({ const Value t209622 = P14_88086; ({ const Value t209623[] = {({ const Value t209624[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3868, undefined, t209624, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t209622, NM(96), SITE(133581), t209623, uint32_t(2)); }); });
(void)({ const Value t209625 = P14_88086; ({ const Value t209626[] = {TX(1857), ({ const Value t209627[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3868, undefined, t209627, uint32_t(3)); })}; invoke(t209625, NM(257), SITE(133582), t209626, uint32_t(2)); }); });
(void)({ const Value t209628 = P14_88086; ({ const Value t209629[] = {TX(11637), TX(1575), Value(0.35)}; invoke(t209628, NM(96), SITE(133583), t209629, uint32_t(3)); }); });
(void)({ const Value t209630 = P14_88086; ({ const Value t209631[] = {TX(11638), TX(1575), Value(0.3)}; invoke(t209630, NM(96), SITE(133584), t209631, uint32_t(3)); }); });
(void)({ const Value t209632 = P14_88086; ({ const Value t209633[] = {({ const Value t209634[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3865, undefined, t209634, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209632, NM(236), SITE(133585), t209633, uint32_t(4)); }); });
(void)({ const Value t209635 = P14_88086; ({ const Value t209636[] = {({ const Value t209637[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3865, undefined, t209637, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t209635, NM(236), SITE(133586), t209636, uint32_t(4)); }); });
(void)({ const Value t209638 = P14_88086; ({ const Value t209639[] = {TX(11639), Value(0.4), TX(2505), Value(0.45)}; invoke(t209638, NM(183), SITE(133587), t209639, uint32_t(4)); }); });
(void)({ const Value t209640 = P14_88086; ({ const Value t209641[] = {TX(11640), TX(1424)}; invoke(t209640, NM(181), SITE(133588), t209641, uint32_t(2)); }); });
(void)({ const Value t209642[] = {P14_88086, TX(2524), ({ const Value t209643[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209643, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_3874, undefined, t209642, uint32_t(4)); });
(void)({ const Value t209644 = P14_88086; ({ const Value t209645[] = {({ const Value t209646[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209646, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t209644, NM(181), SITE(133589), t209645, uint32_t(2)); }); });
(void)({ const Value t209647 = P14_88086; ({ const Value t209648[] = {({ const Value t209649[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3867, undefined, t209649, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.55)}; invoke(t209647, NM(183), SITE(133590), t209648, uint32_t(4)); }); });
{ double x_88089 = 23.0;
for (; (x_88089 < 36.0); (void)(x_88089 = (x_88089 + 1.9))) {
(void)({ const Value t209651 = P14_88086; ({ const Value t209652[] = {glue({TX(1643), Value(x_88089), TX(11641), Value(x_88089), TX(11642)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209651, NM(1805), SITE(133591), t209652, uint32_t(4)); }); });
} }
for (Walk t209653(listed({Value(44.7), Value(46.4), Value(48.1)})); t209653.next();) { Value y_88090 = t209653.now();
(void)({ const Value t209654 = P14_88086; ({ const Value t209655[] = {glue({TX(11643), y_88090, TX(11644), y_88090}), Value(0.2), TX(1424), Value(0.3)}; invoke(t209654, NM(1805), SITE(133592), t209655, uint32_t(4)); }); });
}
(void)({ const Value t209656 = P14_88086; ({ const Value t209657[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t209656, NM(573), SITE(133593), t209657, uint32_t(4)); }); });
Value du_88088 = TX(11645);
(void)({ const Value t209658 = P14_88086; ({ const Value t209659[] = {TX(11646), TX(1424)}; invoke(t209658, NM(181), SITE(133594), t209659, uint32_t(2)); }); });
(void)({ const Value t209660 = P14_88086; ({ const Value t209661[] = {du_88088, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209660, NM(181), SITE(133595), t209661, uint32_t(2)); }); });
(void)({ const Value t209662 = P14_88086; ({ const Value t209663[] = {du_88088, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(0.35), TX(1424), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t209662, NM(236), SITE(133596), t209663, uint32_t(4)); }); });
(void)({ const Value t209664 = P14_88086; ({ const Value t209665[] = {TX(11647), TX(1424)}; invoke(t209664, NM(181), SITE(133597), t209665, uint32_t(2)); }); });
(void)({ const Value t209666 = P14_88086; ({ const Value t209667[] = {TX(11648), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209666, NM(96), SITE(133598), t209667, uint32_t(2)); }); });
(void)({ const Value t209668 = P14_88086; ({ const Value t209669[] = {TX(11649), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t209668, NM(1805), SITE(133599), t209669, uint32_t(4)); }); });
(void)({ const Value t209670 = P14_88086; ({ const Value t209671[] = {TX(11650), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t209670, NM(181), SITE(133600), t209671, uint32_t(2)); }); });
(void)({ const Value t209672 = P14_88086; ({ const Value t209673[] = {TX(11651), TX(1446)}; invoke(t209672, NM(96), SITE(133601), t209673, uint32_t(2)); }); });
(void)({ const Value t209674 = P14_88086; ({ const Value t209675[] = {TX(11651), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t209674, NM(1806), SITE(133602), t209675, uint32_t(4)); }); });
(void)({ const Value t209676 = P14_88086; ({ const Value t209677[] = {TX(11652), Value(0.5), TX(2505), Value(0.8)}; invoke(t209676, NM(1805), SITE(133603), t209677, uint32_t(4)); }); });
(void)({ const Value t209678 = P14_88086; ({ const Value t209679[] = {TX(11653), TX(1424)}; invoke(t209678, NM(181), SITE(133604), t209679, uint32_t(2)); }); });
for (Walk t209680(listed({Value((-48.0)), Value((-38.4))})); t209680.next();) { Value x_88091 = t209680.now();
{
(void)({ const Value t209681 = P14_88086; ({ const Value t209682[] = {x_88091, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t209681, NM(743), SITE(133605), t209682, uint32_t(5)); }); });
(void)({ const Value t209683 = P14_88086; ({ const Value t209684[] = {({ const Value t209685[] = {x_88091, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_3868, undefined, t209685, uint32_t(4)); }), Value(0.6), TX(1423), Value(0.7)}; invoke(t209683, NM(183), SITE(133606), t209684, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P14_88086, NM(112), SITE(133607)), NM(978), SITE(133608)))) {
{
(void)({ const Value t209686 = P14_88086; ({ const Value t209687[] = {TX(11654), TX(1446)}; invoke(t209686, NM(96), SITE(133609), t209687, uint32_t(2)); }); });
(void)({ const Value t209688 = P14_88086; ({ const Value t209689[] = {TX(11654), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t209688, NM(1806), SITE(133610), t209689, uint32_t(4)); }); });
(void)({ const Value t209690 = P14_88086; ({ const Value t209691[] = {TX(11655), Value(0.4), TX(2505), Value(0.7)}; invoke(t209690, NM(1805), SITE(133611), t209691, uint32_t(4)); }); });
(void)({ const Value t209692 = P14_88086; ({ const Value t209693[] = {TX(11656), TX(1416)}; invoke(t209692, NM(181), SITE(133612), t209693, uint32_t(2)); }); });
(void)({ const Value t209694 = P14_88086; ({ const Value t209695[] = {TX(11657), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1446), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.7)})})}; invoke(t209694, NM(236), SITE(133613), t209695, uint32_t(4)); }); });
(void)({ const Value t209696 = P14_88086; ({ const Value t209697[] = {TX(11658), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t209696, NM(236), SITE(133614), t209697, uint32_t(4)); }); });
(void)({ const Value t209698 = P14_88086; ({ const Value t209699[] = {TX(11659), Value(0.4), TX(2505), Value(0.8)}; invoke(t209698, NM(183), SITE(133615), t209699, uint32_t(4)); }); });
Value pl_88092 = TX(11660);
(void)({ const Value t209700 = P14_88086; ({ const Value t209701[] = {pl_88092, TX(1446)}; invoke(t209700, NM(96), SITE(133616), t209701, uint32_t(2)); }); });
(void)({ const Value t209702 = P14_88086; ({ const Value t209703[] = {pl_88092, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209702, NM(1806), SITE(133617), t209703, uint32_t(4)); }); });
(void)({ const Value t209704 = P14_88086; ({ const Value t209705[] = {pl_88092, Value(0.4), TX(2505), Value(0.7)}; invoke(t209704, NM(1805), SITE(133618), t209705, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 130122
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89243 = c[0]; 
Value N8_89244 = ({ const Value t218056[] = {TX(13283)}; call(G.shut_3784, undefined, t218056, uint32_t(1)); });
(void)({ const Value t218057 = P14_89243; ({ const Value t218058[] = {N8_89244, TX(1446)}; invoke(t218057, NM(181), SITE(136741), t218058, uint32_t(2)); }); });
(void)({ const Value t218059 = P14_89243; ({ const Value t218060[] = {N8_89244, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t218059, NM(236), SITE(136742), t218060, uint32_t(4)); }); });
(void)({ const Value t218061 = P14_89243; ({ const Value t218062[] = {({ const Value t218063[] = {TX(13284)}; call(G.run4_3785, undefined, t218063, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218061, NM(183), SITE(136743), t218062, uint32_t(4)); }); });
for (Walk t218064(listed({Value((-92.0)), Value(32.0)})); t218064.next();) { Value x_89245 = t218064.now();
{
(void)({ const Value t218065 = P14_89243; ({ const Value t218066[] = {({ const Value t218067[] = {glue({Value((num(x_89245) - 14.0)), TX(9601), Value((num(x_89245) - 8.0)), TX(13285), x_89245, TX(13286), add(x_89245, Value(8.0)), TX(13287), add(x_89245, Value(12.0)), TX(13288)})}; call(G.shut_3784, undefined, t218067, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218065, NM(236), SITE(136744), t218066, uint32_t(4)); }); });
{ double i_89246 = 0.0;
for (; (i_89246 < 4.0); (i_89246 = (i_89246 + 1.0))) {
(void)({ const Value t218069 = P14_89243; ({ const Value t218070[] = {glue({TX(1643), Value((num(x_89245) - 7.0)), TX(1), Value(((-15.2) - (i_89246 * 1.1))), TX(2502), add(x_89245, Value(7.0)), TX(1), Value(((-15.4) - (i_89246 * 1.1)))}), Value(0.4), TX(1424), Value(0.55)}; invoke(t218069, NM(183), SITE(136745), t218070, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t218071 = P14_89243; ({ const Value t218072[] = {TX(13289), Value(1.1), TX(1424), Value(1.0)}; invoke(t218071, NM(183), SITE(136746), t218072, uint32_t(4)); }); });
(void)({ const Value t218073 = P14_89243; ({ const Value t218074[] = {TX(13290), Value(0.3), TX(2532), Value(0.5)}; invoke(t218073, NM(183), SITE(136747), t218074, uint32_t(4)); }); });
return undefined;
}
// dim10 130422
Value w15176(const Call& c) { (void)c;     Value P14_89338 = c[0]; Value d_89339 = c[1]; Value w_89340 = c[2]; Value a2_89341 = c[3]; 
if (!truthy(get(get(P14_89338, NM(112), SITE(136921)), NM(381), SITE(136922)))) {
(void)({ const Value t218572 = P14_89338; ({ const Value t218573[] = {d_89339, w_89340, TX(1424), a2_89341}; invoke(t218572, NM(1805), SITE(136923), t218573, uint32_t(4)); }); });
}
return undefined;
}
// draw 130775
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89625 = c[0]; Value L3_89626 = c[1]; Value X_89627 = c[2]; 
const Value t219197 = listOf(({ const Value t219196[] = {P14_89625, L3_89626, X_89627, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219196, uint32_t(4)); })); Value x_89628 = element(t219197, 0.0); Value y_89629 = element(t219197, 1.0);
(void)({ const Value t219198[] = {P14_89625, ({ const Value t219199[] = {Value((num(x_89628) * 1.1)), Value(0.0), Value((num(x_89628) * 0.92)), y_89629, Value(3.0)}; call(G.between4_3967, undefined, t219199, uint32_t(5)); }), Value(0.0), y_89629, Value(0.07)}; call(G.raise_3959, undefined, t219198, uint32_t(5)); });
(void)({ const Value t219200[] = {P14_89625, ({ const Value t219201[] = {Value((num(x_89628) * 1.4)), Value(0.0), Value((num(x_89628) * 1.34)), y_89629, Value(5.0)}; call(G.two5_3965, undefined, t219201, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3958, undefined, t219200, uint32_t(4)); });
(void)({ const Value t219202[] = {P14_89625, Value((num(x_89628) * 1.42)), Value((num(x_89628) * 1.4)), Value(0.0), add(L3_89626, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3954, undefined, t219202, uint32_t(8)); });
(void)({ const Value t219203[] = {P14_89625, Value((num(x_89628) * 0.62)), Value((num(x_89628) * 0.42)), Value(0.0), Value((num(L3_89626) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2097), {Value(14.0)})}; call(G.swell_3953, undefined, t219203, uint32_t(8)); });
Value D9_89630 = glue({TX(1643), ({ const Value t219204[] = {Value(((-num(x_89628)) * 0.6))}; call(G.N5_3952, undefined, t219204, uint32_t(1)); }), TX(13366), ({ const Value t219205[] = {Value(((-num(x_89628)) * 0.445))}; call(G.N5_3952, undefined, t219205, uint32_t(1)); }), TX(1), ({ const Value t219206[] = {Value((num(L3_89626) * 0.258))}; call(G.N5_3952, undefined, t219206, uint32_t(1)); }), TX(8820), ({ const Value t219207[] = {Value(((-num(x_89628)) * 0.42))}; call(G.N5_3952, undefined, t219207, uint32_t(1)); }), TX(1), ({ const Value t219208[] = {Value((num(L3_89626) * 0.3))}; call(G.N5_3952, undefined, t219208, uint32_t(1)); }), TX(197), ({ const Value t219209[] = {Value(((-num(x_89628)) * 0.34))}; call(G.N5_3952, undefined, t219209, uint32_t(1)); }), TX(1), ({ const Value t219210[] = {Value((num(L3_89626) * 0.305))}; call(G.N5_3952, undefined, t219210, uint32_t(1)); }), TX(2528), ({ const Value t219211[] = {Value((num(L3_89626) * 0.324))}; call(G.N5_3952, undefined, t219211, uint32_t(1)); }), TX(197), ({ const Value t219212[] = {Value((num(x_89628) * 0.34))}; call(G.N5_3952, undefined, t219212, uint32_t(1)); }), TX(1), ({ const Value t219213[] = {Value((num(L3_89626) * 0.305))}; call(G.N5_3952, undefined, t219213, uint32_t(1)); }), TX(8820), ({ const Value t219214[] = {Value((num(x_89628) * 0.42))}; call(G.N5_3952, undefined, t219214, uint32_t(1)); }), TX(1), ({ const Value t219215[] = {Value((num(L3_89626) * 0.3))}; call(G.N5_3952, undefined, t219215, uint32_t(1)); }), TX(197), ({ const Value t219216[] = {Value((num(x_89628) * 0.445))}; call(G.N5_3952, undefined, t219216, uint32_t(1)); }), TX(1), ({ const Value t219217[] = {Value((num(L3_89626) * 0.258))}; call(G.N5_3952, undefined, t219217, uint32_t(1)); }), TX(2502), ({ const Value t219218[] = {Value((num(x_89628) * 0.6))}; call(G.N5_3952, undefined, t219218, uint32_t(1)); }), TX(13367)});
(void)({ const Value t219219 = P14_89625; ({ const Value t219220[] = {add(D9_89630, TX(2503)), Value(3.0), Value((num(L3_89626) * 0.32)), listed({listed({Value(0.0), TX(1424), Value(0.85)}), listed({Value(0.35), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t219219, NM(236), SITE(137048), t219220, uint32_t(4)); }); });
(void)({ const Value t219221 = P14_89625; ({ const Value t219222[] = {D9_89630, Value(0.4), TX(1424), Value(0.34)}; invoke(t219221, NM(183), SITE(137049), t219222, uint32_t(4)); }); });
return undefined;
}
// draw 130892
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89717 = c[0]; Value L3_89718 = c[1]; Value X_89719 = c[2]; 
const Value t219444 = listOf(({ const Value t219443[] = {P14_89717, L3_89718, X_89719, made(SHAPE(2086), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219443, uint32_t(4)); })); Value x_89720 = element(t219444, 0.0); Value y_89721 = element(t219444, 1.0);
(void)({ const Value t219445[] = {P14_89717, ({ const Value t219446[] = {Value((num(x_89720) * 0.66)), Value(0.0), Value((num(x_89720) * 0.34)), Value((num(y_89721) - 6.0)), Value(6.0)}; call(G.between4_3967, undefined, t219446, uint32_t(5)); }), Value(0.0), y_89721, Value(0.1)}; call(G.raise_3959, undefined, t219445, uint32_t(5)); });
(void)({ const Value t219447[] = {P14_89717, ({ const Value t219448[] = {Value((num(x_89720) * 0.66)), Value(0.0), Value((num(x_89720) * 0.34)), Value((num(y_89721) - 6.0)), Value(6.0)}; call(G.two5_3965, undefined, t219448, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3958, undefined, t219447, uint32_t(4)); });
Value q2_89722 = ({ const Value t219449[] = {Value((num(L3_89718) - 26.0))}; call(X_89719, undefined, t219449, uint32_t(1)); });
(void)({ const Value t219450[] = {P14_89717, Value((num(({ const Value t219451[] = {Value(4.0)}; call(X_89719, undefined, t219451, uint32_t(1)); })) * 0.86)), Value((num(q2_89722) * 0.76)), Value(0.0), add(L3_89718, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219450, uint32_t(8)); });
(void)({ const Value t219452[] = {P14_89717, Value((num(q2_89722) * 0.54)), Value((num(q2_89722) * 0.88)), Value((num(L3_89718) - 36.0)), Value((num(L3_89718) - 15.0))}; call(G.lid4_3963, undefined, t219452, uint32_t(5)); });
return undefined;
}
// quad2 132280
Value f15438(Value a2_90497, Value b_90498, Value c2_90499, Value d_90500, double u0_90501, double v0_90502, double u1_90503, double v1_90504, double k_90505, Box* n3_90492, Value v_90491) { 
if (({ Value t221207 = add(n3_90492->v, Value(42.0)); less(t221207, lengthOf(v_90491, SITE(138562)), 1); })) {
return undefined;
}
for (Walk t221208(listed({listed({a2_90497, Value(u0_90501), Value(v0_90502)}), listed({b_90498, Value(u1_90503), Value(v0_90502)}), listed({c2_90499, Value(u1_90503), Value(v1_90504)}), listed({a2_90497, Value(u0_90501), Value(v0_90502)}), listed({c2_90499, Value(u1_90503), Value(v1_90504)}), listed({d_90500, Value(u0_90501), Value(v1_90504)})})); t221208.next();) { const Value t221209 = listOf(t221208.now()); Value p_90506 = element(t221209, 0.0); Value x_90507 = element(t221209, 1.0); Value y_90508 = element(t221209, 2.0);
{
(void)({ double t221212 = ({ const double t221210 = num(n3_90492->v); n3_90492->v = Value((t221210 + 1.0)); t221210; }); ({ const Value t221211 = element(p_90506, 0.0); put(v_90491, Value(t221212), t221211); t221211; }); });
(void)({ double t221215 = ({ const double t221213 = num(n3_90492->v); n3_90492->v = Value((t221213 + 1.0)); t221213; }); ({ const Value t221214 = element(p_90506, 1.0); put(v_90491, Value(t221215), t221214); t221214; }); });
(void)({ double t221218 = ({ const double t221216 = num(n3_90492->v); n3_90492->v = Value((t221216 + 1.0)); t221216; }); ({ const Value t221217 = element(p_90506, 2.0); put(v_90491, Value(t221218), t221217); t221217; }); });
(void)({ const Value t221220 = x_90507; put(v_90491, Value(({ const double t221219 = num(n3_90492->v); n3_90492->v = Value((t221219 + 1.0)); t221219; })), t221220); t221220; });
(void)({ const Value t221222 = y_90508; put(v_90491, Value(({ const double t221221 = num(n3_90492->v); n3_90492->v = Value((t221221 + 1.0)); t221221; })), t221222); t221222; });
(void)({ const double t221224 = 0.0; put(v_90491, Value(({ const double t221223 = num(n3_90492->v); n3_90492->v = Value((t221223 + 1.0)); t221223; })), Value(t221224)); t221224; });
(void)({ const double t221226 = k_90505; put(v_90491, Value(({ const double t221225 = num(n3_90492->v); n3_90492->v = Value((t221225 + 1.0)); t221225; })), Value(t221226)); t221226; });
}
}
return undefined;
}
// speaker 135123
Value w15706(const Call& c) { (void)c;     Value D9_92209 = c[0]; Value b_92210 = c[1]; Value h4_92211 = c[2]; Value r_92212 = c[3]; Value t225557 = c[4]; if (t225557.undef()) t225557 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92213 = t225557; 
(void)({ const Value t225558 = D9_92209; ({ const Value t225559[] = {({ const Value t225560 = D9_92209; ({ const Value t225561[] = {b_92210, h4_92211, r_92212}; invoke(t225560, NM(15), SITE(142218), t225561, uint32_t(3)); }); }), col_92213}; invoke(t225558, NM(181), SITE(142219), t225559, uint32_t(2)); }); });
(void)({ const Value t225562 = D9_92209; ({ const Value t225563[] = {({ const Value t225564 = D9_92209; ({ const Value t225565[] = {b_92210, h4_92211, r_92212}; invoke(t225564, NM(15), SITE(142220), t225565, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t225562, NM(47), SITE(142221), t225563, uint32_t(4)); }); });
(void)({ const Value t225566 = D9_92209; ({ const Value t225567[] = {({ const Value t225568 = D9_92209; ({ const Value t225569[] = {b_92210, h4_92211, Value((num(r_92212) * 0.72))}; invoke(t225568, NM(15), SITE(142222), t225569, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225566, NM(47), SITE(142223), t225567, uint32_t(4)); }); });
return undefined;
}
// door 135852
Value w15750(const Call& c) { (void)c;     Value D9_92345 = c[0]; 
(void)({ const Value t226470 = D9_92345; ({ const Value t226471[] = {({ const Value t226472 = D9_92345; ({ const Value t226473[] = {Value(0.0), Value(60.0)}; invoke(t226472, NM(1169), SITE(142650), t226473, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.82)}), listed({Value(0.6), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226470, NM(236), SITE(142651), t226471, uint32_t(2)); }); });
Value I2_92346 = TX(13593);
(void)({ const Value t226474 = D9_92345; ({ const Value t226475[] = {I2_92346, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226474, NM(181), SITE(142652), t226475, uint32_t(2)); }); });
(void)({ const Value t226476 = D9_92345; ({ const Value t226477[] = {I2_92346, listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226476, NM(236), SITE(142653), t226477, uint32_t(2)); }); });
(void)({ const Value t226478 = D9_92345; ({ const Value t226479[] = {I2_92346, Value(0.5), TX(1424), Value(0.8)}; invoke(t226478, NM(47), SITE(142654), t226479, uint32_t(4)); }); });
for (Walk t226480(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t226480.next();) { const Value t226481 = listOf(t226480.now()); Value b_92347 = element(t226481, 0.0); Value h4_92348 = element(t226481, 1.0);
(void)({ const Value t226482 = D9_92345; ({ const Value t226483[] = {({ const Value t226484 = D9_92345; ({ const Value t226485[] = {b_92347, h4_92348, Value(0.6)}; invoke(t226484, NM(15), SITE(142655), t226485, uint32_t(3)); }); }), TX(2549)}; invoke(t226482, NM(181), SITE(142656), t226483, uint32_t(2)); }); });
}
(void)({ const Value t226486 = D9_92345; ({ const Value t226487[] = {TX(13594), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t226486, NM(183), SITE(142657), t226487, uint32_t(5)); }); });
(void)({ const Value t226488 = D9_92345; ({ const Value t226489[] = {({ const Value t226490 = D9_92345; ({ const Value t226491[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t226490, NM(82), SITE(142658), t226491, uint32_t(5)); }); }), TX(1424)}; invoke(t226488, NM(181), SITE(142659), t226489, uint32_t(2)); }); });
(void)({ const Value t226492 = D9_92345; ({ const Value t226493[] = {TX(13595), Value(0.9), TX(2549), Value(1.0), Value(2.0)}; invoke(t226492, NM(183), SITE(142660), t226493, uint32_t(5)); }); });
return undefined;
}
// sheet6 136606
Value w15791(const Call& c) { (void)c;      
return ({ const Value t227366 = global(NM(5), SITE(143086)); ({ const Value t227367[] = {TX(18)}; invoke(t227366, NM(39), SITE(143087), t227367, uint32_t(1)); }); });
}
// function 137420
Value w15873(const Call& c) { (void)c;     Value q2_92824 = c[0]; 
return Value(({ Value t228259 = get(q2_92824, NM(1136), SITE(143916)); less(t228259, get(q2_92824, NM(873), SITE(143917)), 3); }));
}
// draw 137429
Value w15875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92828 = c[0]; Value px3_92829 = c[1]; Value py2_92830 = c[2]; Value k_92831 = c[3]; Value span7_92832 = c[4]; Value t228261 = c[5]; if (t228261.undef()) t228261 = null; Value from3_92833 = t228261; 
if ((((!G.DOM10_4191 || !truthy(lengthOf(get(self, NM(183), SITE(143920)), SITE(143921)))) || less(get(self, NM(1275), SITE(143922)), Value(0.05), 0)) || less(k_92831, Value(9.0), 0))) {
return undefined;
}
double calm2_92834 = (1.0 - num(({ const Value t228262[] = {get(self, NM(273), SITE(143923)), Value(3.0), Value(9.0)}; call(G.ease8_4193, undefined, t228262, uint32_t(3)); })));
if ((calm2_92834 <= 0.02)) {
return undefined;
}
Value M7_92835 = ({ const Value t228263 = x_92828; invoke(t228263, NM(215), SITE(143924), nullptr, uint32_t(0)); }); Value D9_92836 = get(M7_92835, NM(95), SITE(143925)); Value cv_92837 = get(x_92828, NM(1498), SITE(143926));
if ((!less(D9_92836, Value(0.0), 1) || (std::fabs(num(get(M7_92835, NM(96), SITE(143927)))) > 0.01))) {
return undefined;
}
double L3_92838 = (num(add(span7_92832, Value(0.75))) * num(k_92831)); double T4_92839 = (1.5 * num(k_92831)); double X02_92840 = Jmax(0.0, std::floor(num(({ double t228264 = ((num(px3_92829) - L3_92838) * num(D9_92836)); add(Value(t228264), get(M7_92835, NM(216), SITE(143928))); })))); double Y02_92841 = Jmax(0.0, std::floor(num(({ double t228265 = ((num(py2_92830) - T4_92839) * num(D9_92836)); add(Value(t228265), get(M7_92835, NM(181), SITE(143929))); })))); double W8_92842 = (({ Value t228267 = get(cv_92837, NM(27), SITE(143930)); Jmin(num(t228267), std::ceil(num(({ double t228266 = (num(add(px3_92829, Value(L3_92838))) * num(D9_92836)); add(Value(t228266), get(M7_92835, NM(216), SITE(143931))); })))); }) - X02_92840); double H6_92843 = (({ Value t228269 = get(cv_92837, NM(40), SITE(143932)); Jmin(num(t228269), std::ceil(num(({ double t228268 = (num(py2_92830) * num(D9_92836)); add(Value(t228268), get(M7_92835, NM(181), SITE(143933))); })))); }) - Y02_92841);
if (((W8_92842 < 8.0) || (H6_92843 < 8.0))) {
return undefined;
}
if (equal(get(x_92828, NM(312), SITE(143934)), Value(true))) {
return ({ const Value t228270 = self; ({ const Value t228271[] = {x_92828, from3_92833, made(SHAPE(2184), {px3_92829, py2_92830, k_92831, span7_92832, D9_92836, Value(X02_92840), Value(Y02_92841), Value(W8_92842), Value(H6_92843), Value(calm2_92834), get(M7_92835, NM(216), SITE(143935)), get(M7_92835, NM(181), SITE(143936))})}; invoke(t228270, NM(2414), SITE(143937), t228271, uint32_t(3)); }); });
}
if (truthy(get(x_92828, NM(790), SITE(143938)))) {
return undefined;
}
double ox_92844 = X02_92840; double oy_92845 = Y02_92841; Value src_92846 = from3_92833;
if (!truthy(src_92846)) {
{
(void)(ox_92844 = (oy_92845 = 0.0));
(void)(src_92846 = (G.shot_4197 = ({ const Value t228272[] = {G.shot_4197, Value(W8_92842), Value(H6_92843)}; call(G.paper_4199, undefined, t228272, uint32_t(3)); })));
Value g_92847 = ({ const Value t228273 = G.shot_4197; ({ const Value t228274[] = {TX(19)}; invoke(t228273, NM(41), SITE(143939), t228274, uint32_t(1)); }); });
(void)({ const Value t228275 = TX(2418); set(g_92847, NM(220), t228275, SITE(143940)); t228275; });
(void)({ const Value t228276 = g_92847; ({ const Value t228277[] = {cv_92837, Value(X02_92840), Value(Y02_92841), Value(W8_92842), Value(H6_92843), Value(0.0), Value(0.0), Value(W8_92842), Value(H6_92843)}; invoke(t228276, NM(46), SITE(143941), t228277, uint32_t(9)); }); });
}
}
for (Walk t228278(get(self, NM(183), SITE(143942))); t228278.next();) { Value q2_92848 = t228278.now();
{
double u_92849 = ({ Value t228279 = get(q2_92848, NM(1136), SITE(143943)); (num(t228279) / num(get(q2_92848, NM(873), SITE(143944)))); }); double a2_92850 = (({ double t228280 = (std::sin((M_PI * Jmin(1.0, (((u_92849 * 1.6) > 1.0) ? (0.5 + ((u_92849 - 0.625) / 0.75)) : (u_92849 * 0.8))))) * num(get(q2_92848, NM(1394), SITE(143945)))); (t228280 * num(get(self, NM(1275), SITE(143946)))); }) * calm2_92834); double up6_92851 = ({ Value t228281 = get(q2_92848, NM(1136), SITE(143947)); (num(t228281) * num(get(q2_92848, NM(380), SITE(143948)))); }); double tall2_92852 = (Jmin(num(get(q2_92848, NM(1001), SITE(143949))), (0.12 + (up6_92851 * 1.25))) * num(k_92831));
if (((a2_92850 < 0.03) || (tall2_92852 < 5.0))) {
continue;
}
double lean5_92853 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143950)))))) * num(k_92831)); Value base10_92854 = add(px3_92829, Value(((num(get(q2_92848, NM(53), SITE(143951))) * num(span7_92832)) * num(k_92831))));
double w_92855 = std::ceil((((num(get(q2_92848, NM(299), SITE(143952))) * 3.4) * num(k_92831)) * num(D9_92836))); double h4_92856 = std::ceil((tall2_92852 * num(D9_92836))); double x02_92857 = Jround(((num(({ double t228282 = (num(base10_92854) * num(D9_92836)); add(Value(t228282), get(M7_92835, NM(216), SITE(143953))); })) - X02_92840) - (w_92855 / 2.0))); double y02_92858 = Jround(((num(({ double t228283 = (num(py2_92830) * num(D9_92836)); add(Value(t228283), get(M7_92835, NM(181), SITE(143954))); })) - Y02_92841) - h4_92856)); double sl_92859 = Jmax(1.0, Jround(num(D9_92836)));
(void)(G.cell_4198 = ({ const Value t228284[] = {G.cell_4198, Value(w_92855), Value(h4_92856)}; call(G.paper_4199, undefined, t228284, uint32_t(3)); }));
Value c2_92860 = ({ const Value t228285 = G.cell_4198; ({ const Value t228286[] = {TX(19)}; invoke(t228285, NM(41), SITE(143955), t228286, uint32_t(1)); }); });
(void)({ const Value t228287 = TX(97); set(c2_92860, NM(220), t228287, SITE(143956)); t228287; });
(void)({ const Value t228288 = c2_92860; ({ const Value t228289[] = {Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856)}; invoke(t228288, NM(1771), SITE(143957), t228289, uint32_t(4)); }); });
{ double j_92862 = 0.0;
for (; (j_92862 < h4_92856); (void)(j_92862 = (j_92862 + sl_92859))) {
{
double m3_92863 = (((h4_92856 - j_92862) / num(D9_92836)) / num(k_92831)); double f3_92864 = (1.0 - (j_92862 / h4_92856)); double amp_92865 = ((((num(D9_92836) * num(k_92831)) * 0.034) * a2_92850) * (1.0 - (0.45 * f3_92864))); double dx_92866 = (amp_92865 * num(({ Value t228293 = ({ const Value t228291[] = {Value(((m3_92863 * 6.0) - (up6_92851 * 6.0))), get(q2_92848, NM(77), SITE(143958))}; call(G.noise2_4195, undefined, t228291, uint32_t(2)); }); add(t228293, Value((0.3 * num(({ const Value t228292[] = {Value(((m3_92863 * 13.0) - (up6_92851 * 12.0))), add(get(q2_92848, NM(77), SITE(143959)), Value(3.0))}; call(G.noise2_4195, undefined, t228292, uint32_t(2)); }))))); }))); double dy_92867 = ((amp_92865 * 0.4) * num(({ const Value t228294[] = {Value(((m3_92863 * 7.0) - (up6_92851 * 8.0))), add(get(q2_92848, NM(77), SITE(143960)), Value(5.0))}; call(G.noise2_4195, undefined, t228294, uint32_t(2)); }))); Value sx_92868 = ({ const Value t228295[] = {Value((x02_92857 + dx_92866)), Value(0.0), Value((W8_92842 - 1.0))}; call(G.clamp17_4192, undefined, t228295, uint32_t(3)); }); Value sy_92869 = ({ const Value t228296[] = {Value(((y02_92858 + j_92862) + dy_92867)), Value(0.0), Value((H6_92843 - sl_92859))}; call(G.clamp17_4192, undefined, t228296, uint32_t(3)); }); double sw_92870 = Jmin(w_92855, (W8_92842 - num(sx_92868)));
if ((sw_92870 > 1.0)) {
(void)({ const Value t228297 = c2_92860; ({ const Value t228298[] = {src_92846, add(Value(ox_92844), sx_92868), add(Value(oy_92845), sy_92869), Value(sw_92870), Value(sl_92859), Value(0.0), Value(j_92862), Value(sw_92870), Value(sl_92859)}; invoke(t228297, NM(46), SITE(143961), t228298, uint32_t(9)); }); });
}
}
} }
{
double b_92871 = (((0.02 * num(k_92831)) * num(D9_92836)) * a2_92850);
(void)({ const double t228299 = 0.5; set(c2_92860, NM(45), Value(t228299), SITE(143962)); t228299; });
(void)({ const Value t228300 = c2_92860; ({ const Value t228301[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856), Value(b_92871), Value(((-b_92871) * 0.6)), Value(w_92855), Value(h4_92856)}; invoke(t228300, NM(46), SITE(143963), t228301, uint32_t(9)); }); });
(void)({ const double t228302 = 0.33; set(c2_92860, NM(45), Value(t228302), SITE(143964)); t228302; });
(void)({ const Value t228303 = c2_92860; ({ const Value t228304[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856), Value((-b_92871)), Value((b_92871 * 0.6)), Value(w_92855), Value(h4_92856)}; invoke(t228303, NM(46), SITE(143965), t228304, uint32_t(9)); }); });
(void)({ const double t228305 = 1.0; set(c2_92860, NM(45), Value(t228305), SITE(143966)); t228305; });
}
(void)({ const Value t228306 = TX(1869); set(c2_92860, NM(220), t228306, SITE(143967)); t228306; });
Value G16_92861 = ({ const Value t228307 = c2_92860; ({ const Value t228308[] = {Value(0.0), Value(0.0), Value(w_92855), Value(0.0)}; invoke(t228307, NM(265), SITE(143968), t228308, uint32_t(4)); }); });
(void)({ const Value t228309 = G16_92861; ({ const Value t228310[] = {Value(0.0), TX(1443)}; invoke(t228309, NM(43), SITE(143969), t228310, uint32_t(2)); }); });
(void)({ const Value t228311 = G16_92861; ({ const Value t228312[] = {Value(0.3), TX(13719)}; invoke(t228311, NM(43), SITE(143970), t228312, uint32_t(2)); }); });
(void)({ const Value t228313 = G16_92861; ({ const Value t228314[] = {Value(0.7), TX(13719)}; invoke(t228313, NM(43), SITE(143971), t228314, uint32_t(2)); }); });
(void)({ const Value t228315 = G16_92861; ({ const Value t228316[] = {Value(1.0), TX(1443)}; invoke(t228315, NM(43), SITE(143972), t228316, uint32_t(2)); }); });
(void)({ const Value t228317 = G16_92861; set(c2_92860, NM(25), t228317, SITE(143973)); t228317; });
(void)({ const Value t228318 = c2_92860; ({ const Value t228319[] = {Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856)}; invoke(t228318, NM(44), SITE(143974), t228319, uint32_t(4)); }); });
(void)(G16_92861 = ({ const Value t228320 = c2_92860; ({ const Value t228321[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_92856)}; invoke(t228320, NM(265), SITE(143975), t228321, uint32_t(4)); }); }));
(void)({ const Value t228322 = G16_92861; ({ const Value t228323[] = {Value(0.0), TX(1443)}; invoke(t228322, NM(43), SITE(143976), t228323, uint32_t(2)); }); });
(void)({ const Value t228324 = G16_92861; ({ const Value t228325[] = {Value(0.35), TX(2720)}; invoke(t228324, NM(43), SITE(143977), t228325, uint32_t(2)); }); });
(void)({ const Value t228326 = G16_92861; ({ const Value t228327[] = {Value(0.9), TX(14)}; invoke(t228326, NM(43), SITE(143978), t228327, uint32_t(2)); }); });
(void)({ const Value t228328 = G16_92861; ({ const Value t228329[] = {Value(1.0), TX(1443)}; invoke(t228328, NM(43), SITE(143979), t228329, uint32_t(2)); }); });
(void)({ const Value t228330 = G16_92861; set(c2_92860, NM(25), t228330, SITE(143980)); t228330; });
(void)({ const Value t228331 = c2_92860; ({ const Value t228332[] = {Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856)}; invoke(t228331, NM(44), SITE(143981), t228332, uint32_t(4)); }); });
(void)({ const Value t228333 = x_92828; ({ const Value t228334[] = {G.cell_4198, Value(0.0), Value(0.0), Value(w_92855), Value(h4_92856), Value((((X02_92840 + x02_92857) - num(get(M7_92835, NM(216), SITE(143982)))) / num(D9_92836))), Value((((Y02_92841 + y02_92858) - num(get(M7_92835, NM(181), SITE(143983)))) / num(D9_92836))), Value((w_92855 / num(D9_92836))), Value((h4_92856 / num(D9_92836)))}; invoke(t228333, NM(46), SITE(143984), t228334, uint32_t(9)); }); });
}
}
return undefined;
}
// function 137591
Value w15888(const Call& c) { (void)c;     Value a2_92937 = c[0]; Value p_92938 = c[1]; 
return add(a2_92937, element(p_92938, 0.0));
}
// function 137596
Value w15893(const Call& c) { (void)c;   const Value at14_92942 = c.fn->held_()[0];  Value b_92947 = c[0]; 
return Value((less(element(b_92947, 0.0), at14_92942, 2) && less(element(b_92947, 2.0), at14_92942, 3)));
}
// function 141916
Value w16208(const Call& c) { (void)c;     Value c2_94924 = c[0]; 
return Value(equal(get(get(c2_94924, NM(1169), SITE(149289)), NM(3537), SITE(149290)), Value(8.0)));
}
// function 143749
Value w16447(const Call& c) { (void)c;     Value e_95529 = c[0]; 
return Value((({ double t236884 = ({ Value t236881 = ({ const Value t236877 = e_95529; ({ const Value t236878[] = {TX(205), TX(1799), TX(14003)}; invoke(t236877, NM(53), SITE(151608), t236878, uint32_t(3)); }); }); (num(t236881) * num(({ Value t236880 = ({ Value t236879 = get(e_95529, NM(3663), SITE(151609)); add(t236879, get(e_95529, NM(3664), SITE(151610))); }); add(t236880, Value((0.2 * num(get(e_95529, NM(263), SITE(151611)))))); }))); }); (t236884 * num(({ const Value t236882 = e_95529; ({ const Value t236883[] = {Value(60.0), Value(185.0)}; invoke(t236882, NM(395), SITE(151612), t236883, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143784
Value w16479(const Call& c) { Globals& G = *now_; (void)c;     Value e_95561 = c[0]; 
return Value((({ double t237134 = ({ double t237131 = ({ Value t237128 = ({ const Value t237125 = e_95561; ({ const Value t237126[] = {TX(2047), TX(52), TX(14020)}; invoke(t237125, NM(53), SITE(151734), t237126, uint32_t(3)); }); }); (num(t237128) * (truthy(({ const Value t237127[] = {e_95561, TX(2055), TX(14022), TX(54)}; call(G.at12_4391, undefined, t237127, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t237131 * num(({ const Value t237129 = e_95561; ({ const Value t237130[] = {Value((-3.0)), Value(2.0)}; invoke(t237129, NM(377), SITE(151735), t237130, uint32_t(2)); }); }))); }); (t237134 * (0.5 + (0.5 * num(({ const Value t237132 = e_95561; ({ const Value t237133[] = {Value(40.0), Value(230.0)}; invoke(t237132, NM(395), SITE(151736), t237133, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 143792
Value w16487(const Call& c) { (void)c;     Value e_95569 = c[0]; 
return Value((({ Value t237180 = ({ const Value t237176 = e_95569; ({ const Value t237177[] = {TX(199)}; invoke(t237176, NM(53), SITE(151755), t237177, uint32_t(1)); }); }); (num(t237180) * num(({ const Value t237178 = e_95569; ({ const Value t237179[] = {Value((-1.0)), Value(4.0)}; invoke(t237178, NM(377), SITE(151756), t237179, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143808
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value e_95584 = c[0]; 
return Value((({ double t237276 = ({ Value t237273 = ({ Value t237270 = ({ const Value t237268[] = {e_95584, TX(1903), TX(14025), TX(7991), TX(14028)}; call(G.at12_4391, undefined, t237268, uint32_t(5)); }); add(t237270, Value((0.5 * num(({ const Value t237269[] = {e_95584, TX(14026), TX(52)}; call(G.at12_4391, undefined, t237269, uint32_t(3)); }))))); }); (num(t237273) * num(({ const Value t237271 = e_95584; ({ const Value t237272[] = {Value((-1.0)), Value(4.0)}; invoke(t237271, NM(377), SITE(151797), t237272, uint32_t(2)); }); }))); }); (t237276 * num(({ const Value t237274 = e_95584; ({ const Value t237275[] = {Value(235.0), Value(95.0)}; invoke(t237274, NM(395), SITE(151798), t237275, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143821
Value w16514(const Call& c) { Globals& G = *now_; (void)c;     Value e_95596 = c[0]; 
return Value((({ Value t237341 = ({ Value t237338 = ({ const Value t237336[] = {e_95596, TX(1903)}; call(G.at12_4391, undefined, t237336, uint32_t(2)); }); add(t237338, Value((0.5 * num(({ const Value t237337[] = {e_95596, TX(14028), TX(14030), TX(14032), TX(14026)}; call(G.at12_4391, undefined, t237337, uint32_t(5)); }))))); }); (num(t237341) * num(({ Value t237340 = ({ Value t237339 = get(e_95596, NM(263), SITE(151832)); add(t237339, get(e_95596, NM(3664), SITE(151833))); }); add(t237340, get(e_95596, NM(3663), SITE(151834))); }))); }) * 0.6));
}
// function 143825
Value w16517(const Call& c) { (void)c;     Value e_95599 = c[0]; 
return Value((({ Value t237359 = ({ const Value t237355 = e_95599; ({ const Value t237356[] = {TX(3334), TX(8156), TX(182)}; invoke(t237355, NM(53), SITE(151844), t237356, uint32_t(3)); }); }); (num(t237359) * num(({ const Value t237357 = e_95599; ({ const Value t237358[] = {Value((-3.0)), Value(2.0)}; invoke(t237357, NM(377), SITE(151845), t237358, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143851
Value w16541(const Call& c) { Globals& G = *now_; (void)c;     Value e_95623 = c[0]; 
return Value((({ double t237525 = ({ double t237522 = ({ Value t237519 = ({ const Value t237516 = e_95623; ({ const Value t237517[] = {TX(1854), TX(3334)}; invoke(t237516, NM(53), SITE(151922), t237517, uint32_t(2)); }); }); (num(t237519) * (truthy(({ const Value t237518[] = {e_95623, TX(2355), TX(14040), TX(2022)}; call(G.at12_4391, undefined, t237518, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237522 * num(({ const Value t237520 = e_95623; ({ const Value t237521[] = {Value((-2.0)), Value(3.0)}; invoke(t237520, NM(377), SITE(151923), t237521, uint32_t(2)); }); }))); }); (t237525 * num(add(Value(0.15), ({ const Value t237523 = e_95623; ({ const Value t237524[] = {Value(62.0), Value(205.0)}; invoke(t237523, NM(395), SITE(151924), t237524, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143957
Value w16634(const Call& c) { (void)c;     Value e_95719 = c[0]; 
return Value(1.0);
}
// function 144134
Value w16755(const Call& c) { (void)c;     Value e_95845 = c[0]; 
return Value((({ double t238896 = ({ Value t238893 = ({ const Value t238889 = e_95845; ({ const Value t238890[] = {TX(14020), TX(2047)}; invoke(t238889, NM(53), SITE(152607), t238890, uint32_t(2)); }); }); (num(t238893) * num(({ const Value t238891 = e_95845; ({ const Value t238892[] = {Value((-2.0)), Value(3.0)}; invoke(t238891, NM(377), SITE(152608), t238892, uint32_t(2)); }); }))); }); (t238896 * num(add(Value(0.3), ({ const Value t238894 = e_95845; ({ const Value t238895[] = {Value(35.0), Value(200.0)}; invoke(t238894, NM(395), SITE(152609), t238895, uint32_t(2)); }); })))); }) * 1.4));
}
// function 144401
Value w16820(const Call& c) { (void)c;     Value k_95994 = c[0]; 
return ({ const Value t239644 = k_95994; ({ const Value t239645[] = {regex(TX(14067), ""), TX(2)}; invoke(t239644, NM(1537), SITE(153193), t239645, uint32_t(2)); }); });
}
// tend 146224
Value w17022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_96797 = c[0]; Value came_96798 = c[1]; 
if (truthy(({ const Value t242421 = want_96797; !truthy(t242421) ? t242421 : get(get(self, NM(179), SITE(155883)), NM(2286), SITE(155884)); }))) {
{
(void)({ const double t242422 = 0.0; set(self, NM(928), Value(t242422), SITE(155885)); t242422; });
if (truthy(({ const Value t242423 = get(self, NM(1598), SITE(155886)); !truthy(t242423) ? t242423 : Value(!truthy(get(self, NM(2337), SITE(155887)))); }))) {
(void)({ const Value t242425 = ({ const Value t242424 = self; invoke(t242424, NM(570), SITE(155888), nullptr, uint32_t(0)); }); ({ const Value t242426[] = {came_96798}; invoke(t242425, NM(1219), SITE(155889), t242426, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2337), SITE(155890)))) {
return undefined;
}
Value t_96799 = ({ const Value t242427 = global(NM(1028), SITE(155891)); invoke(t242427, NM(939), SITE(155892), nullptr, uint32_t(0)); });
(void)({ const Value t242429 = self; Value t242428 = get(t242429, NM(928), SITE(155893)); if (!truthy(t242428)) { t242428 = t_96799; set(t242429, NM(928), t242428, SITE(155894)); } t242428; });
if (((num(t_96799) - num(get(self, NM(928), SITE(155895)))) > 60000.0)) {
(void)({ const Value t242430 = self; invoke(t242430, NM(913), SITE(155896), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146264
Value w17028(const Call& c) { (void)c;   const Value m3_96816 = c.fn->held_()[0];  Value c3_96822 = c[0]; 
return Value(!truthy(({ const Value t242514 = ({ const bool t242511 = equal(get(c3_96822, NM(907), SITE(155960)), TX(2964)); !t242511 ? Value(t242511) : ({ Value t242509; t242509 = ({ const Value t242510 = m3_96816; if (t242510.none()) goto L242508; get(t242510, NM(263), SITE(155961)); }); L242508: t242509; }); }); truthy(t242514) ? t242514 : ({ const Value t242513 = ({ const bool t242512 = equal(get(c3_96822, NM(907), SITE(155962)), TX(8818)); !t242512 ? Value(t242512) : m3_96816; }); !truthy(t242513) ? t242513 : Value(!truthy(get(m3_96816, NM(263), SITE(155963)))); }); })));
}
// function 146451
Value w17083(const Call& c) { (void)c;   const Value car3_96960 = c.fn->held_()[0]; const Value N8_96961 = c.fn->held_()[1];  Value q2_96973 = c[0]; 
return ({ const Value t242960 = car3_96960; ({ const Value t242961[] = {Value(function(w17084, "", 1, {N8_96961, q2_96973}, 2))}; invoke(t242960, NM(304), SITE(156259), t242961, uint32_t(1)); }); });
}
// wipe 146497
Value w17100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243038(({ const Value t243039 = get(self, NM(2189), SITE(156319)); truthy(t243039) ? t243039 : Value(array()); })); t243038.next();) { Value t_97005 = t243038.now();
(void)({ const Value t243040[] = {t_97005}; call(global(NM(1214), SITE(156320)), undefined, t243040, uint32_t(1)); });
}
(void)({ const Value t243041 = Value(array()); set(self, NM(2189), t243041, SITE(156321)); t243041; });
(void)({ Value t243043; t243043 = ({ const Value t243044 = self; const Value t243045 = get(t243044, NM(3762), SITE(156322)); if (t243045.none()) goto L243042; ({ const Value t243046[] = {TX(2), Value(0.0), TX(2)}; call(t243045, t243044, t243046, uint32_t(3)); }); }); L243042: t243043; });
return undefined;
}
// box10 146915
Value f17153(Value a2_97215, Value b_97216, Value c2_97217, Value d_97218, Value f3_97219, Value s3_97220, Value lw_97221, Value r_97222, Value x_97193) { Globals& G = *now_; if (missing(s3_97220)) s3_97220 = G.INK7_4469; if (missing(lw_97221)) lw_97221 = Value(1.0); if (missing(r_97222)) r_97222 = Value(1.5); 
(void)({ const Value t243887 = x_97193; invoke(t243887, NM(159), SITE(157071), nullptr, uint32_t(0)); });
if (truthy(get(x_97193, NM(1508), SITE(157072)))) { (void)({ const Value t243888 = x_97193; ({ const Value t243889[] = {a2_97215, b_97216, c2_97217, d_97218, r_97222}; invoke(t243888, NM(1508), SITE(157073), t243889, uint32_t(5)); }); });
 } else { (void)({ const Value t243890 = x_97193; ({ const Value t243891[] = {a2_97215, b_97216, c2_97217, d_97218}; invoke(t243890, NM(214), SITE(157074), t243891, uint32_t(4)); }); });
 }
if (truthy(f3_97219)) {
{
(void)({ const Value t243892 = f3_97219; set(x_97193, NM(25), t243892, SITE(157075)); t243892; });
(void)({ const Value t243893 = x_97193; invoke(t243893, NM(161), SITE(157076), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_97220)) {
{
(void)({ const Value t243894 = s3_97220; set(x_97193, NM(158), t243894, SITE(157077)); t243894; });
(void)({ const Value t243895 = lw_97221; set(x_97193, NM(162), t243895, SITE(157078)); t243895; });
(void)({ const Value t243896 = x_97193; invoke(t243896, NM(163), SITE(157079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17153(const Call& c) { (void)c; const Value x_97193 = c.fn->held_()[0]; return Value(f17153(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_97193)); }
// nm 147209
double f17162(Value kw_97322, Value r_97323) { 
return (((num(kw_97322) * 30000.0) / M_PI) / num(r_97323));
}
// sc 148264
double f17263(Value d_97906, Value m3_97868) { Globals& G = *now_; 
return ({ double t245745 = (num(m3_97868) * G.Z02_4488); (t245745 / num(add(Value(G.Z02_4488), d_97906))); });
}
Value w17263(const Call& c) { (void)c; const Value m3_97868 = c.fn->held_()[0]; return Value(f17263(c[0], m3_97868)); }
// function 148730
Value w17331(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98243 = c.fn->held_()[0];  Value q2_98277 = c[0]; 
return Value(({ double t246481 = std::fabs((num(s2_98243) - num(get(q2_98277, NM(77), SITE(159314))))); less(Value(t246481), add(get(G.STOP_674, NM(100), SITE(159315)), Value(5.0)), 2); }));
}
// cut 149620
Value w17404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(924), SITE(160326)))) {
(void)({ const Value t247399 = get(self, NM(873), SITE(160327)); ({ const Value t247400[] = {get(self, NM(924), SITE(160328))}; invoke(t247399, NM(75), SITE(160329), t247400, uint32_t(1)); }); });
}
return undefined;
}
// step 150371
Value w17482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_98914 = c[0]; Value now4_98915 = c[1]; 
double dt_98916 = (truthy(get(self, NM(122), SITE(161903))) ? Jmin(0.2, ((num(now4_98915) - num(get(self, NM(122), SITE(161902)))) / 1000.0)) : 0.0);
(void)({ const Value t248707 = now4_98915; set(self, NM(122), t248707, SITE(161904)); t248707; });

if (equal(get(self, NM(553), SITE(161905)), null)) {
{
(void)({ const double t248708 = f17483(raw_98914); set(self, NM(553), Value(t248708), SITE(161906)); t248708; });
(void)({ const Value t248709 = raw_98914; set(self, NM(167), t248709, SITE(161907)); t248709; });
}
}
(void)({ const Value t248710 = self; const Value t248712 = get(t248710, NM(167), SITE(161908)); const Value t248713 = add(t248712, Value(((num(raw_98914) - num(get(self, NM(167), SITE(161909)))) * (1.0 - std::exp(((-dt_98916) / 0.05)))))); set(t248710, NM(167), t248713, SITE(161910)); t248713; });
double d_98918 = ({ Value t248714 = get(self, NM(167), SITE(161911)); (num(t248714) - num(get(self, NM(553), SITE(161912)))); });
(void)({ const double t248715 = d_98918; set(self, NM(2563), Value(t248715), SITE(161913)); t248715; });
if ((std::fabs(d_98918) < G.BACK5_4540)) {
{
(void)({ const double t248716 = 0.0; set(self, NM(924), Value(t248716), SITE(161914)); t248716; });
(void)({ const double t248717 = f17483(add(get(self, NM(553), SITE(161915)), Value((d_98918 * (1.0 - std::exp(((-dt_98916) / 6.0))))))); set(self, NM(553), Value(t248717), SITE(161916)); t248717; });
}
}
if ((!truthy(get(self, NM(924), SITE(161917))) && (std::fabs(d_98918) > G.OUT4_4539))) {
{
(void)({ const double t248718 = Jsign(d_98918); set(self, NM(924), Value(t248718), SITE(161918)); t248718; });
if (truthy(({ const Value t248719 = self; invoke(t248719, NM(1598), SITE(161919), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248720 = self; ({ const Value t248721[] = {get(self, NM(924), SITE(161920))}; invoke(t248720, NM(2384), SITE(161921), t248721, uint32_t(1)); }); });
}
}
}
return undefined;
}
// log 151987
Value w17698(const Call& c) { Globals& G = *now_; (void)c;     Value x_99249 = c[0]; Value k_99250 = c[1]; 
return (equal(k_99250, TX(14872)) ? glue({TX(14884), G.FOOT2_4576, TX(14885)}) : TX(14886));
}
// lines 152047
Value w17717(const Call& c) { Globals& G = *now_; (void)c;     Value x_99265 = c[0]; 
return ({ Arr* t249462 = array(10); t249462->push(listed({TX(2), TX(14964)})); spread(t249462, (truthy(({ const Value t249463[] = {x_99265}; call(G.know_4582, undefined, t249463, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2451), TX(14965), TX(14966)}), listed({TX(2), TX(14967)}), listed({TX(2885), TX(14968), TX(2382)})}))); t249462->push(listed({TX(1392), TX(14969)})); t249462->push(listed({TX(2451), TX(14970), TX(14391)})); t249462->push(listed({TX(2885), TX(14971), TX(2382)})); t249462->push(listed({TX(14553), TX(14972), TX(14973)})); t249462->push(listed({TX(2451), TX(14974), TX(14975)})); t249462->push(listed({TX(2), TX(14976)})); spread(t249462, (truthy(get(get(x_99265, NM(181), SITE(162587)), NM(2002), SITE(162588))) ? listed({listed({TX(14553), TX(14977), TX(14572)}), listed({TX(2), TX(14978)})}) : Value(array()))); t249462->push(listed({TX(2451), TX(14979), TX(14980)})); Value{t249462}; });
}
// between5 152675
Value w17850(const Call& c) { (void)c;     Value s2_99411 = c[0]; Value a2_99412 = c[1]; Value b_99413 = c[2]; 
return add(a2_99412, Value(({ double t249600 = (num(b_99413) - num(a2_99412)); (t249600 * f4969(s2_99411)); })));
}
// he 152887
Value w17882(const Call& c) { (void)c;     Value r_99480 = c[0]; 
return (equal(get(r_99480, NM(3876), SITE(162881)), TX(1346)) ? TX(15346) : TX(15347));
}
// mixWear 153021
Value w17909(const Call& c) { (void)c;     Value car3_99533 = c[0]; 
return Value((!truthy(get(car3_99533, NM(588), SITE(162951))) ? 1.0 : (!truthy(get(get(car3_99533, NM(588), SITE(162949)), NM(1215), SITE(162950))) ? 1.6 : (equal(get(get(car3_99533, NM(588), SITE(162947)), NM(135), SITE(162948)), TX(14577)) ? 1.35 : 0.8))));
}
// lastRuns 153032
Value w17918(const Call& c) { (void)c;     Value car3_99551 = c[0]; Value t249814 = c[1]; if (t249814.undef()) t249814 = Value(2.0); Value dist_99552 = t249814; Value t249815 = c[2]; if (t249815.undef()) t249815 = TX(2); Value ground5_99553 = t249815; 
return ({ const Value t249820 = ({ const Value t249818 = ({ const Value t249816 = get(car3_99551, NM(1913), SITE(162973)); ({ const Value t249817[] = {Value(function(w17919, "", 1, {dist_99552, ground5_99553, car3_99551}, 2))}; invoke(t249816, NM(52), SITE(162974), t249817, uint32_t(1)); }); }); ({ const Value t249819[] = {Value((-5.0))}; invoke(t249818, NM(211), SITE(162975), t249819, uint32_t(1)); }); }); ({ const Value t249821[] = {Value(function(w17920, "", 1, {}, 2))}; invoke(t249820, NM(16), SITE(162976), t249821, uint32_t(1)); }); });
}
// function 153155
Value w17951(const Call& c) { (void)c;   const Value n3_99623 = c.fn->held_()[0];  Value h4_99624 = c[0]; 
return Value(equal(get(h4_99624, NM(115), SITE(163056)), n3_99623));
}
// fuelBill 153218
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99661 = c[0]; Value car3_99662 = c[1]; Value km_99663 = c[2]; Value land_99664 = c[3]; 
return Value(Jround(({ double t250055 = ((num(km_99663) * num(({ const Value t250053[] = {get(car3_99662, NM(110), SITE(163124))}; call(G.thirst_4753, undefined, t250053, uint32_t(1)); }))) / 100.0); (t250055 * num(({ const Value t250054[] = {s2_99661, land_99664}; call(G.fuelPrice_4752, undefined, t250054, uint32_t(2)); }))); })));
}
// ok 153602
Value w18033(const Call& c) { (void)c;     Value s2_99734 = c[0]; 
return lengthOf(get(s2_99734, NM(1391), SITE(163230)), SITE(163231));
}
// title 153609
Value w18050(const Call& c) { (void)c;      
return TX(15406);
}
// free2 153731
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99783 = c[0]; 
(void)({ const Value t250250[] = {Value(((!truthy(get(s2_99783, NM(2035), SITE(163304))) && !truthy(get(s2_99783, NM(1994), SITE(163305)))) && !truthy(get(s2_99783, NM(479), SITE(163306))))), TX(15431)}; call(G.need2_4791, undefined, t250250, uint32_t(2)); });
return undefined;
}
// function 153770
Value w18112(const Call& c) { Globals& G = *now_; (void)c;     Value x_99803 = c[0]; 
return Value(equal(get(({ Value t250308 = G.FAULTS_4637; element(t250308, get(x_99803, NM(181), SITE(163346))); }), NM(1714), SITE(163347)), TX(2201)));
}
// function 153960
Value w18139(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99880 = c.fn->held_()[0]; const Value c2_99882 = c.fn->held_()[1];  Value x_99886 = c[0]; 
return ({ const Value t250647[] = {s2_99880, c2_99882, x_99886}; call(G.spell2_4748, undefined, t250647, uint32_t(3)); });
}
// finalNote 154540
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100080 = c[0]; Value f3_100081 = c[1]; Value who4_100082 = c[2]; 
Value k_100083 = ({ Value t251465 = G.CARS4_4615; element(t251465, get(c2_100080, NM(110), SITE(164215))); }); Value best2_100084 = (less(get(k_100083, NM(627), SITE(164217)), Value(0.02), 1) ? get(k_100083, NM(1922), SITE(164216)) : Value(1.0));
if (truthy(get(c2_100080, NM(1923), SITE(164218)))) {
return (!equal(best2_100084, f3_100081) ? TX(15651) : (equal(f3_100081, Value(1.0)) ? TX(15652) : glue({TX(15653), ({ const Value t251466[] = {get(k_100083, NM(627), SITE(164219))}; call(G.sec5_4606, undefined, t251466, uint32_t(1)); }), TX(3249)})));
}
return (equal(who4_100082, TX(2880)) ? element(made(SHAPE(2479), {TX(15654), TX(15655), TX(15656)}), f3_100081) : element(made(SHAPE(2479), {glue({TX(15657), ({ const Value t251467[] = {get(c2_100080, NM(110), SITE(164220)), (equal(({ const Value t251468[] = {get(c2_100080, NM(110), SITE(164221))}; call(G.bodyOf_89, undefined, t251468, uint32_t(1)); }), Value(12.0)) ? TX(15658) : TX(15659)), TX(15660)}; call(G.by2_4632, undefined, t251467, uint32_t(3)); }), TX(15661)}), TX(15662), TX(15663)}), f3_100081));
}
// function 155779
Value w18340(const Call& c) { (void)c;     Value x_100362 = c[0]; Value y_100363 = c[1]; 
return Value(({ double t252450 = f4985(y_100363); (t252450 - f4985(x_100362)); }));
}
// function 155810
Value w18363(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value p_100407 = c[0]; 
return ({ const Value t252773 = element(G.PARTS2_4796, p_100407); ({ const Value t252774[] = {get(c2_100369, NM(110), SITE(165536))}; invoke(t252773, NM(2749), SITE(165537), t252774, uint32_t(1)); }); });
}
// function 155810
Value w18368(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value p_100412 = c[0]; 
return ({ const bool t252784 = !truthy(element(get(c2_100369, NM(531), SITE(165543)), p_100412)); !t252784 ? Value(t252784) : ({ const Value t252782 = element(G.PARTS2_4796, p_100412); ({ const Value t252783[] = {get(c2_100369, NM(110), SITE(165544))}; invoke(t252782, NM(2749), SITE(165545), t252783, uint32_t(1)); }); }); });
}
// function 155856
Value w18395(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100455 = c.fn->held_()[0];  Value x_100464 = c[0]; 
return made(SHAPE(2543), {TX(2525), get(get(x_100464, NM(930), SITE(165750)), NM(110), SITE(165751)), ({ const Value t252969[] = {get(x_100464, NM(930), SITE(165752))}; call(G.coatOf_4694, undefined, t252969, uint32_t(1)); }), ({ const Value t252970[] = {get(get(x_100464, NM(930), SITE(165753)), NM(110), SITE(165754))}; call(G.carName_4621, undefined, t252970, uint32_t(1)); }), glue({({ const Value t252971[] = {get(x_100464, NM(517), SITE(165755))}; call(G.money_4604, undefined, t252971, uint32_t(1)); }), TX(2680), get(({ Value t252972 = G.CARS4_4615; element(t252972, get(get(x_100464, NM(930), SITE(165756)), NM(110), SITE(165757))); }), NM(395), SITE(165758)), TX(2762), (({ Value t252973 = get(x_100464, NM(517), SITE(165760)); less(t252973, get(s2_100455, NM(885), SITE(165761)), 1); }) ? TX(16054) : get(x_100464, NM(100), SITE(165759)))}), listed({({ const Value t252974[] = {({ const Value t252975[] = {get(get(x_100464, NM(930), SITE(165762)), NM(110), SITE(165763))}; call(G.carName_4621, undefined, t252975, uint32_t(1)); }), listed({TX(3634), get(x_100464, NM(49), SITE(165764))})}; call(G.go_4862, undefined, t252974, uint32_t(2)); })})});
}
// trap 155881
Value w18419(const Call& c) { Globals& G = *now_; (void)c;     Value i_100500 = c[0]; 
return element(get(element(G.T3_4620, i_100500), NM(1862), SITE(165896)), 2.0);
}
// quiet 156267
Value w18491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253690; t253690 = ({ const Value t253691 = get(get(get(self, NM(3526), SITE(166650)), NM(601), SITE(166651)), NM(1784), SITE(166652)); if (t253691.none()) goto L253689; get(t253691, NM(1965), SITE(166653)); }); L253689: t253690; }))) {
return undefined;
}
(void)({ const Value t253692[] = {get(self, NM(193), SITE(166655))}; call(global(NM(2335), SITE(166654)), undefined, t253692, uint32_t(1)); });
(void)({ const double t253693 = 0.0; set(self, NM(193), Value(t253693), SITE(166656)); t253693; });
(void)({ const Value t253694 = get(get(self, NM(3526), SITE(166657)), NM(2192), SITE(166658)); ({ const Value t253695[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253694, NM(2318), SITE(166659), t253695, uint32_t(2)); }); });
(void)({ const bool t253696 = true; set(get(get(get(self, NM(3526), SITE(166660)), NM(601), SITE(166661)), NM(1784), SITE(166662)), NM(924), Value(t253696), SITE(166663)); t253696; });
(void)({ const Value t253697 = self; invoke(t253697, NM(38), SITE(166664), nullptr, uint32_t(0)); });
return undefined;
}
// function 156809
Value w18517(const Call& c) { (void)c;   const Value on13_100717 = c.fn->held_()[0]; const Value n3_100720 = c.fn->held_()[1];  Value p_100721 = c[0]; 
Value u_100722 = element(on13_100717, n3_100720);
for (Walk t253729(listed({Value((-0.5)), Value(0.5)})); t253729.next();) { Value a2_100723 = t253729.now();
(void)({ const Value t253730 = p_100721; ({ const Value t253731[] = {listed({listed({a2_100723, Value(0.09)}), listed({a2_100723, Value(0.5)})}), TX(1636), Value(0.012)}; invoke(t253730, NM(183), SITE(166690), t253731, uint32_t(3)); }); });
}
(void)({ const Value t253732 = p_100721; ({ const Value t253733[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16203), Value(1.0)}; invoke(t253732, NM(126), SITE(166691), t253733, uint32_t(6)); }); });
(void)({ const Value t253734 = p_100721; ({ const Value t253735[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_100722, Value(0.5), 1) ? TX(16204) : TX(16205))}; invoke(t253734, NM(126), SITE(166692), t253735, uint32_t(5)); }); });
if (less(u_100722, Value(0.06), 1)) {
{
(void)({ const Value t253736 = p_100721; ({ const Value t253737[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_100722))), Value(0.55)}; invoke(t253736, NM(314), SITE(166693), t253737, uint32_t(6)); }); });
(void)({ const Value t253738 = p_100721; ({ const Value t253739[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_100722))), Value(1.5)}; invoke(t253738, NM(314), SITE(166694), t253739, uint32_t(6)); }); });
}
}
return undefined;
}
// draw 156943
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100793 = c[0]; Value V3_100794 = c[1]; Value t253895 = c[2]; if (t253895.undef()) t253895 = Value(object()); Value s2_100795 = t253895; 
if (truthy(get(s2_100795, NM(2241), SITE(166888)))) {
return ({ const Value t253896 = self; ({ const Value t253897[] = {x_100793, V3_100794, s2_100795}; invoke(t253896, NM(3922), SITE(166889), t253897, uint32_t(3)); }); });
}
Value sc_100796 = get(self, NM(1146), SITE(166890)); Value v_100797 = ({ Obj* t253898 = object(2); copyInto(t253898, V3_100794); t253898->put(NM(8), Value(({ Value t253901 = get(V3_100794, NM(8), SITE(166891)); (num(t253901) - ({ Value t253900 = ({ const Value t253899 = get(s2_100795, NM(635), SITE(166892)); truthy(t253899) ? t253899 : Value(0.0); }); (num(t253900) * num(get(V3_100794, NM(135), SITE(166893)))); })); }))); Value{t253898}; }); Value k_100798 = get(V3_100794, NM(135), SITE(166894)); Value i_100799 = get(self, NM(110), SITE(166895)); Value L3_100800 = get(sc_100796, NM(851), SITE(166896));
(void)({ const Value t253902 = get(get(sc_100796, NM(3158), SITE(166897)), NM(532), SITE(166898)); set(sc_100796, NM(532), t253902, SITE(166899)); t253902; });
(void)({ const Value t253904 = ({ const Value t253903 = get(s2_100795, NM(237), SITE(166900)); truthy(t253903) ? t253903 : Value(0.0); }); set(sc_100796, NM(237), t253904, SITE(166901)); t253904; });
(void)({ const Value t253905 = null; set(sc_100796, NM(2095), t253905, SITE(166902)); t253905; });
(void)({ const Value t253907 = (truthy(get(s2_100795, NM(276), SITE(166904))) ? Value(0.0) : ({ const Value t253906 = get(s2_100795, NM(1279), SITE(166903)); truthy(t253906) ? t253906 : Value(0.0); })); set(sc_100796, NM(1279), t253907, SITE(166905)); t253907; });
(void)({ const Value t253909 = ({ const Value t253908 = get(s2_100795, NM(861), SITE(166906)); truthy(t253908) ? t253908 : Value(0.0); }); set(sc_100796, NM(3428), t253909, SITE(166907)); t253909; });
(void)({ Value t253911 = get(sc_100796, NM(2408), SITE(166909)); ({ const bool t253910 = !!truthy(get(s2_100795, NM(1102), SITE(166908))); set(t253911, NM(1102), Value(t253910), SITE(166910)); t253910; }); });
(void)({ const bool t253912 = equal(get(s2_100795, NM(1102), SITE(166911)), Value(2.0)); set(sc_100796, NM(550), Value(t253912), SITE(166912)); t253912; });
(void)({ Value t253915 = get(sc_100796, NM(2408), SITE(166914)); ({ const Value t253914 = ({ const Value t253913 = get(s2_100795, NM(169), SITE(166913)); truthy(t253913) ? t253913 : Value(0.0); }); set(t253915, NM(169), t253914, SITE(166915)); t253914; }); });
(void)({ Value t253918 = get(sc_100796, NM(2408), SITE(166917)); ({ const Value t253917 = ({ const Value t253916 = get(s2_100795, NM(3416), SITE(166916)); truthy(t253916) ? t253916 : Value(0.0); }); set(t253918, NM(3416), t253917, SITE(166918)); t253917; }); });
(void)({ Value t253921 = get(sc_100796, NM(2408), SITE(166920)); ({ const Value t253920 = ({ const Value t253919 = get(s2_100795, NM(470), SITE(166919)); truthy(t253919) ? t253919 : Value(0.0); }); set(t253921, NM(470), t253920, SITE(166921)); t253920; }); });
(void)({ Value t253924 = get(sc_100796, NM(2408), SITE(166923)); ({ const Value t253923 = ({ const Value t253922 = get(s2_100795, NM(2217), SITE(166922)); truthy(t253922) ? t253922 : Value(0.0); }); set(t253924, NM(2217), t253923, SITE(166924)); t253923; }); });
(void)({ Value t253927 = get(sc_100796, NM(2408), SITE(166926)); ({ const Value t253926 = ({ const Value t253925 = get(s2_100795, NM(544), SITE(166925)); truthy(t253925) ? t253925 : Value(0.0); }); set(t253927, NM(544), t253926, SITE(166927)); t253926; }); });
(void)({ const double t253928 = 1.0; set(sc_100796, NM(422), Value(t253928), SITE(166928)); t253928; });
(void)({ const bool t253929 = !!truthy(get(s2_100795, NM(276), SITE(166929))); set(sc_100796, NM(3484), Value(t253929), SITE(166930)); t253929; });
(void)({ const bool t253930 = !!truthy(get(s2_100795, NM(540), SITE(166931))); set(sc_100796, NM(540), Value(t253930), SITE(166932)); t253930; });
(void)({ const Value t253931 = sc_100796; ({ const Value t253932[] = {x_100793, v_100797, made(SHAPE(2568), {({ const Value t253933[] = {i_100799, get(self, NM(1021), SITE(166933))}; call(G.paintOf2_1263, undefined, t253933, uint32_t(2)); }), get(s2_100795, NM(854), SITE(166934)), get(s2_100795, NM(1116), SITE(166935)), Value(!!truthy(get(s2_100795, NM(72), SITE(166936)))), ({ const Value t253934 = get(s2_100795, NM(1127), SITE(166937)); truthy(t253934) ? t253934 : Value(0.0); }), ({ const Value t253936 = ({ const Value t253935 = get(s2_100795, NM(458), SITE(166938)); !t253935.none() ? t253935 : get(s2_100795, NM(544), SITE(166939)); }); !t253936.none() ? t253936 : Value(0.0); })})}; invoke(t253931, NM(930), SITE(166940), t253932, uint32_t(3)); }); });
(void)({ Value t253940 = get(sc_100796, NM(2306), SITE(166943)); ({ const Value t253939 = ({ Value t253938 = get(sc_100796, NM(2306), SITE(166941)); ({ const Value t253937 = ({ 0.0; undefined; }); set(t253938, NM(1116), t253937, SITE(166942)); t253937; }); }); set(t253940, NM(854), t253939, SITE(166944)); t253939; }); });
if (truthy(({ const Value t253941 = get(s2_100795, NM(276), SITE(166945)); !truthy(t253941) ? t253941 : L3_100800; }))) {
{
Value q2_100801 = (truthy(get(get(self, NM(236), SITE(166948)), NM(555), SITE(166949))) ? get(L3_100800, NM(776), SITE(166946)) : get(L3_100800, NM(1279), SITE(166947)));
if (less(({ Value t253943; t253943 = ({ const Value t253944 = q2_100801; if (t253944.none()) goto L253942; lengthOf(t253944, SITE(166950)); }); L253942: t253943; }), Value(2.0), 1)) {
{
(void)({ const Value t253945 = x_100793; invoke(t253945, NM(31), SITE(166951), nullptr, uint32_t(0)); });
(void)({ const Value t253947 = ({ const Value t253946 = TX(82); set(x_100793, NM(157), t253946, SITE(166952)); t253946; }); set(x_100793, NM(156), t253947, SITE(166953)); t253947; });
(void)({ const Value t253948 = TX(1534); set(x_100793, NM(158), t253948, SITE(166954)); t253948; });
(void)({ const double t253949 = Jmax(2.0, (0.06 * num(k_100798))); set(x_100793, NM(162), Value(t253949), SITE(166955)); t253949; });
(void)({ const Value t253950 = x_100793; invoke(t253950, NM(159), SITE(166956), nullptr, uint32_t(0)); });
(void)({ const Value t253951 = q2_100801; ({ const Value t253952[] = {Value(function(w18557, "", 2, {q2_100801, x_100793, v_100797, sc_100796, k_100798}, 2))}; invoke(t253951, NM(21), SITE(166957), t253952, uint32_t(1)); }); });
(void)({ const Value t253953 = x_100793; invoke(t253953, NM(163), SITE(166958), nullptr, uint32_t(0)); });
(void)({ const Value t253954 = x_100793; invoke(t253954, NM(38), SITE(166959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253955 = less(get(s2_100795, NM(314), SITE(166960)), Value(0.01), 1); t253955 ? Value(t253955) : get(s2_100795, NM(576), SITE(166961)); }))) {
(void)({ const Value t253956 = self; ({ const Value t253957[] = {x_100793, v_100797, k_100798, s2_100795}; invoke(t253956, NM(981), SITE(166962), t253957, uint32_t(4)); }); });
}
if (truthy(get(s2_100795, NM(854), SITE(166963)))) {
{
Value p_100804 = ({ const Value t253958[] = {x_100793, k_100798}; construct(G.Pen2_1496, t253958, uint32_t(2)); });
for (Walk t253959(get(s2_100795, NM(854), SITE(166964))); t253959.next();) { Value n3_100805 = t253959.now();
{
Value w_100806 = element(get(element(G.ART_1315, i_100799), NM(583), SITE(166965)), n3_100805);
(void)({ const Value t253960 = p_100804; ({ const Value t253961[] = {({ const Value t253962 = v_100797; ({ const Value t253963[] = {({ Value t253964 = get(w_100806, NM(7), SITE(166966)); add(t253964, get(sc_100796, NM(222), SITE(166967))); })}; invoke(t253962, NM(83), SITE(166968), t253963, uint32_t(1)); }); }), Value(({ Value t253965 = get(v_100797, NM(8), SITE(166969)); (num(t253965) - (num(get(w_100806, NM(8), SITE(166970))) * num(k_100798))); })), Value(function(w18558, "", 1, {w_100806, i_100799, s2_100795, n3_100805, self}, 2))}; invoke(t253960, NM(53), SITE(166971), t253961, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 157329
Value w18586(const Call& c) { (void)c;     Value c2_100938 = c[0]; 
return ({ const Value t254301 = get(c2_100938, NM(221), SITE(167251)); ({ const Value t254302[] = {({ const Value t254303 = c2_100938; ({ const Value t254304[] = {add(get(get(get(get(c2_100938, NM(633), SITE(167252)), NM(53), SITE(167253)), NM(2278), SITE(167254)), NM(7), SITE(167255)), Value(0.72))}; invoke(t254303, NM(83), SITE(167256), t254304, uint32_t(1)); }); }), Value(({ Value t254305 = get(get(c2_100938, NM(2206), SITE(167257)), NM(88), SITE(167258)); (num(t254305) - (1.45 * num(get(get(c2_100938, NM(2206), SITE(167259)), NM(135), SITE(167260))))); })), Value(function(w18587, "", 1, {c2_100938}, 2))}; invoke(t254301, NM(53), SITE(167261), t254302, uint32_t(3)); }); });
}
// function 157354
Value w18596(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100948 = c.fn->held_()[0]; const double dir_100956 = num(c.fn->held_()[1]);  Value p_100958 = c[0]; 
return ({ const Value t254350[] = {p_100958, made(SHAPE(2571), {get(c2_100948, NM(122), SITE(167321)), Value(dir_100956)})}; call(G.robot_1550, undefined, t254350, uint32_t(2)); });
}
// key 158733
Value w18842(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5067;
}
// rest 158735
Value w18844(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5076;
}
// PLACES 158750
Value w18854(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5026;
}
// function 158762
Value w18865(const Call& c) { (void)c;   Box* s2_101466 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101466->v = Value(Jmod((num(s2_101466->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// on5 159282
Value w18906(const Call& c) { (void)c;     Value t_101585 = c[0]; Value a2_101586 = c[1]; Value b_101587 = c[2]; 
return Value((less(t_101585, a2_101586, 3) && less(t_101585, b_101587, 0)));
}
// function 159291
Value w18912(const Call& c) { (void)c;     Value t_101592 = c[0]; 
return get(t_101592, NM(64), SITE(168518));
}
// lift 160255
Value w19050(const Call& c) { (void)c;      
return undefined;
}
// function 160490
Value w19071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101982 = c[0]; 
(void)({ const Value t257192 = p3_101982; ({ const Value t257193[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t257192, NM(315), SITE(169332), t257193, uint32_t(3)); }); });
{ double n3_101983 = 0.0;
for (; (n3_101983 < 3.0); (n3_101983 = (n3_101983 + 1.0))) {
{
(void)({ const Value t257195 = p3_101982; ({ const Value t257196[] = {Value((-0.3)), Value((n3_101983 * 0.22)), Value(0.6), Value(0.21), TX(1710), G.INK13_5087, Value(0.08)}; invoke(t257195, NM(126), SITE(169333), t257196, uint32_t(7)); }); });
(void)({ const Value t257197 = p3_101982; ({ const Value t257198[] = {Value((-0.3)), Value(((n3_101983 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_101983) & i32(1.0))) ? TX(5460) : TX(4443)), Value(0.0)}; invoke(t257197, NM(126), SITE(169334), t257198, uint32_t(6)); }); });
(void)({ const Value t257199 = p3_101982; ({ const Value t257200[] = {Value((-0.13)), Value(((n3_101983 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_101983) & i32(1.0))) ? TX(4443) : TX(5460)), Value(0.0)}; invoke(t257199, NM(126), SITE(169335), t257200, uint32_t(6)); }); });
}
} }
(void)({ const Value t257201 = p3_101982; ({ const Value t257202[] = {TX(16600), Value(0.0), TX(1710), Value(0.05)}; invoke(t257201, NM(217), SITE(169336), t257202, uint32_t(4)); }); });
return undefined;
}
// shed 160793
Value w19131(const Call& c) { Globals& G = *now_; (void)c;     Value d_102176 = c[0]; 
return made(SHAPE(2611), {TX(2770), listed({({ Obj* t257671 = object(6); copyInto(t257671, d_102176); t257671->put(NM(419), TX(4456)); t257671->put(NM(110), Value(19.0)); t257671->put(NM(1929), get(d_102176, NM(135), SITE(169622))); t257671->put(NM(102), Value((truthy(({ const Value t257672[] = {d_102176}; call(G.kin2_5092, undefined, t257672, uint32_t(1)); })) ? 17.0 : 19.6))); t257671->put(NM(890), ({ Value t257673 = made(SHAPE(892), {G.shedV10_6876, G.shedTruck_6877, G.shedStar_6878, G.shedBlown_6879}); element(t257673, get(d_102176, NM(135), SITE(169623))); })); Value{t257671}; })})});
}
// at 162501
Value w19281(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_102568 = c.fn->held_()[0]; const Value w_102569 = c.fn->held_()[1];  Value t_102570 = c[0]; 
Value x02_102571 = add(get(P14_102568, NM(447), SITE(170191)), Value(0.95)); Value hit2_102572 = add(get(P14_102568, NM(447), SITE(170192)), Value(0.3)); Value u_102573 = (less(t_102570, Value(3.0), 0) ? ({ const Value t258433[] = {add(x02_102571, Value(0.4)), hit2_102572, ({ const Value t258434[] = {Value((num(t_102570) / 3.0))}; call(G.clamp41_5169, undefined, t258434, uint32_t(1)); })}; call(G.mix28_5170, undefined, t258433, uint32_t(3)); }) : (less(t_102570, Value(3.5), 0) ? add(hit2_102572, Value(((num(t_102570) - 3.0) * 0.16))) : (less(t_102570, Value(4.4), 0) ? ({ const Value t258435[] = {add(hit2_102572, Value(0.08)), hit2_102572, Value(((num(t_102570) - 3.5) / 0.9))}; call(G.mix28_5170, undefined, t258435, uint32_t(3)); }) : (less(t_102570, Value(5.0), 0) ? add(hit2_102572, Value(((num(t_102570) - 4.4) * 0.2))) : ({ const Value t258436[] = {add(hit2_102572, Value(0.12)), add(x02_102571, Value(0.6)), ({ const Value t258437[] = {Value(((num(t_102570) - 5.0) / 4.0))}; call(G.clamp41_5169, undefined, t258437, uint32_t(1)); })}; call(G.mix28_5170, undefined, t258436, uint32_t(3)); })))));
return made(SHAPE(2580), {({ const Value t258438 = w_102569; ({ const Value t258439[] = {t_102570}; invoke(t258438, NM(53), SITE(170193), t258439, uint32_t(1)); }); }), made(SHAPE(2640), {Value(1.0)}), listed({Value(function(w19282, "", 1, {u_102573, t_102570}, 2))})});
}
// function 162639
Value w19326(const Call& c) { (void)c;      
return Value(1.0);
}
// about 163170
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102861 = c[0]; 
Value q2_102862 = ({ Value t259230; t259230 = ({ const Value t259231 = get(self, NM(3965), SITE(170864)); if (t259231.none()) goto L259229; element(t259231, n3_102861); }); L259229: t259230; }); Value s2_102863 = ({ Value t259233; t259233 = ({ const Value t259234 = get(get(self, NM(121), SITE(170865)), NM(3577), SITE(170866)); if (t259234.none()) goto L259232; element(t259234, n3_102861); }); L259232: t259233; });
Value o_102864 = ({ const Value t259244 = q2_102862; truthy(t259244) ? t259244 : ({ const Value t259243 = s2_102863; !truthy(t259243) ? t259243 : made(SHAPE(2652), {get(s2_102863, NM(77), SITE(170867)), ({ const Value t259238 = ({ Value t259236; t259236 = ({ const Value t259237 = element(G.KNOWN3_5207, n3_102861); if (t259237.none()) goto L259235; element(t259237, 0.0); }); L259235: t259236; }); !t259238.none() ? t259238 : Value((-20.0)); }), ({ const Value t259242 = ({ Value t259240; t259240 = ({ const Value t259241 = element(G.KNOWN3_5207, n3_102861); if (t259241.none()) goto L259239; element(t259241, 1.0); }); L259239: t259240; }); !t259242.none() ? t259242 : Value(0.0); })}); }); });
return (truthy(({ const Value t259251 = o_102864; !truthy(t259251) ? t259251 : get(self, NM(926), SITE(170872)); })) ? ({ Obj* t259245 = object(3); copyInto(t259245, o_102864); t259245->put(NM(182), ({ Value t259246 = get(o_102864, NM(182), SITE(170868)); add(t259246, get(self, NM(926), SITE(170869))); })); t259245->put(NM(937), ({ Value t259248; t259248 = ({ const Value t259249 = get(o_102864, NM(937), SITE(170870)); if (t259249.none()) goto L259247; ({ const Value t259250[] = {Value(function(w19400, "", 1, {self}, 2))}; invoke(t259249, NM(16), SITE(170871), t259250, uint32_t(1)); }); }); L259247: t259248; })); Value{t259245}; }) : o_102864);
}
// function 163192
Value w19402(const Call& c) { (void)c;   const Value b_102870 = c.fn->held_()[0]; const double m3_102873 = num(c.fn->held_()[1]); Box* e_102874 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_102875 = c[0]; Value i_102876 = c[1]; 
(void)({ const Value t259289 = ({ const Value t259287 = b_102870; ({ const Value t259288[] = {i_102876}; invoke(t259287, NM(3747), SITE(170915), t259288, uint32_t(1)); }); }); ({ const Value t259290[] = {q2_102875}; invoke(t259289, NM(179), SITE(170916), t259290, uint32_t(1)); }); });
{ double n3_102877 = m3_102873;
for (; ({ double t259292 = n3_102877; less(Value(t259292), lengthOf(q2_102875, SITE(170917)), 2); }); (n3_102877 = (n3_102877 + 1.0))) {
{
Value s2_102878 = Value(0.0);
{ double k_102879 = (n3_102877 - m3_102873);
for (; ({ double t259294 = k_102879; (t259294 < n3_102877); }); (k_102879 = (k_102879 + 1.0))) {
(void)(s2_102878 = ({ Value t259295 = s2_102878; add(t259295, element(q2_102875, k_102879)); }));
} }
(void)(e_102874->v = ({ Value t259297 = e_102874->v; add(t259297, Value((({ Value t259296 = s2_102878; (num(t259296) * num(s2_102878)); }) / m3_102873))); }));
}
} }
return undefined;
}
// tap 163641
Value w19460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_103024 = box(c[0]); Value Y_103025 = c[1]; 
if (truthy(({ Value t260015; t260015 = ({ const Value t260016 = get(self, NM(167), SITE(171672)); if (t260016.none()) goto L260014; get(t260016, NM(2173), SITE(171673)); }); L260014: t260015; }))) {
(void)(X_103024->v = Value(({ Value t260017 = get(get(self, NM(2206), SITE(171674)), NM(4), SITE(171675)); (num(t260017) - num(X_103024->v)); })));
}
if (truthy(({ const Value t260018 = self; invoke(t260018, NM(1638), SITE(171676), nullptr, uint32_t(0)); }))) {
return TX(16732);
}
if (truthy(({ Value t260020; t260020 = ({ const Value t260021 = get(self, NM(2112), SITE(171677)); if (t260021.none()) goto L260019; get(t260021, NM(1977), SITE(171678)); }); L260019: t260020; }))) {
{
(void)({ const Value t260022 = null; set(self, NM(2112), t260022, SITE(171679)); t260022; });
return TX(16732);
}
}
if (truthy(get(self, NM(504), SITE(171680)))) {
{
(void)({ const Value t260023 = self; invoke(t260023, NM(533), SITE(171681), nullptr, uint32_t(0)); });
return TX(662);
}
}
double m3_103026 = Jmax(16.0, (0.3 * num(get(get(self, NM(2206), SITE(171682)), NM(135), SITE(171683))))); Value near13_103027 = element(({ const Value t260029 = ({ const Value t260027 = ({ const Value t260025 = ({ const Value t260024 = self; invoke(t260024, NM(1361), SITE(171684), nullptr, uint32_t(0)); }); ({ const Value t260026[] = {Value(function(w19461, "", 1, {Value(reinterpret_cast<uint64_t>(X_103024), 0), Y_103025}, 2))}; invoke(t260025, NM(16), SITE(171685), t260026, uint32_t(1)); }); }); ({ const Value t260028[] = {Value(function(w19462, "", 1, {Value(m3_103026)}, 2))}; invoke(t260027, NM(52), SITE(171686), t260028, uint32_t(1)); }); }); ({ const Value t260030[] = {Value(function(w19463, "", 2, {}, 2))}; invoke(t260029, NM(67), SITE(171687), t260030, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_103027)) {
return null;
}
return ({ const Value t260031 = self; ({ const Value t260032[] = {element(near13_103027, 1.0)}; invoke(t260031, NM(876), SITE(171688), t260032, uint32_t(1)); }); });
}
// function 164095
Value w19548(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_103296 = c.fn->held_()[0];  Value r_103297 = c[0]; 
return glue({TX(16772), r_103297, TX(13908), Value(equal(r_103297, now4_103296)), TX(13926), (truthy(({ const Value t260919 = get(self, NM(977), SITE(172566)); !truthy(t260919) ? t260919 : Value(!equal(r_103297, get(self, NM(977), SITE(172567)))); })) ? TX(13927) : TX(2)), TX(16773), element(G.ROOM12_5217, r_103297), TX(4798), element(G.SHORT5_5218, r_103297), TX(4841)});
}
// round 164496
Value w19616(const Call& c) { Globals& G = *now_; (void)c;     Value d_103481 = c[0]; 
return made(SHAPE(2611), {TX(16811), listed({({ const Value t261303[] = {d_103481, Value(function(w19617, "", 1, {d_103481}, 2))}; call(G.scene2_5245, undefined, t261303, uint32_t(2)); })})});
}
// play 164716
Value w19650(const Call& c) { (void)c;   const Value d_103568 = c.fn->held_()[0];  Value c2_103569 = c[0]; 
return f5926(c2_103569, d_103568);
}
// function 165694
Value w19790(const Call& c) { Globals& G = *now_; (void)c;   Box* was_104105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_104107 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_104099 = c.fn->held_()[2]; const Value len2_104106 = c.fn->held_()[3]; Box* tip2_104108 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_104111 = c[0]; Value i_104112 = c[1]; 
if (!truthy(q2_104111)) {
{
(void)(was_104105->v = null);
return undefined;
}
}
if (truthy(({ const bool t262863 = less(left_104107->v, Value(0.0), 2); !t262863 ? Value(t262863) : i_104112; }))) {
return undefined;
}
if (!truthy(was_104105->v)) {
(void)({ const Value t262864 = get(p_104099, NM(7), SITE(173880)); ({ Arr* t262865 = array(1); spread(t262865, q2_104111); const Value t262865r = invoke(t262864, NM(166), SITE(173881), t262865->a, uint32_t(t262865->n)); keep(t262865); t262865r; }); });
} else {
{
double v_104113 = Jmin(1.0, ({ Value t262867 = left_104107->v; (num(t262867) / num(({ const Value t262866 = element(len2_104106, i_104112); truthy(t262866) ? t262866 : Value(1e-9); }))); })); Value e_104114 = listed({({ const Value t262868[] = {element(was_104105->v, 0.0), element(q2_104111, 0.0), Value(v_104113)}; call(G.mix35_5342, undefined, t262868, uint32_t(3)); }), ({ const Value t262869[] = {element(was_104105->v, 1.0), element(q2_104111, 1.0), Value(v_104113)}; call(G.mix35_5342, undefined, t262869, uint32_t(3)); })});
(void)({ const Value t262870 = get(p_104099, NM(7), SITE(173882)); ({ Arr* t262871 = array(1); spread(t262871, e_104114); const Value t262871r = invoke(t262870, NM(165), SITE(173883), t262871->a, uint32_t(t262871->n)); keep(t262871); t262871r; }); });
(void)(left_104107->v = Value(({ Value t262872 = left_104107->v; (num(t262872) - num(element(len2_104106, i_104112))); })));
(void)(tip2_104108->v = e_104114);
}
}
(void)(was_104105->v = q2_104111);
return undefined;
}
// photo 166928
Value w19942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104748 = c[0]; 
Value q2_104749 = get(get(self, NM(217), SITE(175378)), NM(930), SITE(175379));
(void)({ const Value t264609 = p_104748; ({ const Value t264610[] = {Value(0.112), Value(0.0), Value(function(w19943, "", 1, {q2_104749}, 2))}; invoke(t264609, NM(431), SITE(175380), t264610, uint32_t(3)); }); });
return undefined;
}
// function 166969
Value w19947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_104759 = c.fn->held_()[0]; const Value t_104760 = c.fn->held_()[1];  Value p2_104762 = c[0]; 
(void)({ const Value t264674 = self; ({ const Value t264675[] = {p2_104762}; invoke(t264674, NM(4012), SITE(175435), t264675, uint32_t(1)); }); });
Value v_104763 = element(({ const Value t264676[] = {get(P14_104759, NM(520), SITE(175436)), t_104760}; call(G.last2_5386, undefined, t264676, uint32_t(2)); }), 1.0);
(void)({ const Value t264677 = self; ({ const Value t264678[] = {p2_104762, ({ const Value t264679[] = {v_104763}; call(G.heapOf_5384, undefined, t264679, uint32_t(1)); })}; invoke(t264677, NM(1553), SITE(175437), t264678, uint32_t(2)); }); });
(void)({ const Value t264680 = self; ({ const Value t264681[] = {p2_104762, ({ const Value t264682[] = {v_104763}; call(G.heapOf_5384, undefined, t264682, uint32_t(1)); }), ({ const Value t264683 = self; invoke(t264683, NM(999), SITE(175438), nullptr, uint32_t(0)); })}; invoke(t264680, NM(1742), SITE(175439), t264681, uint32_t(3)); }); });
if (truthy(({ const Value t264684 = get(P14_104759, NM(2284), SITE(175440)); !truthy(t264684) ? t264684 : Value(!truthy(get(self, NM(523), SITE(175441)))); }))) {
(void)({ const Value t264685 = self; ({ const Value t264686[] = {p2_104762}; invoke(t264685, NM(2284), SITE(175442), t264686, uint32_t(1)); }); });
}
return undefined;
}
// lines3 167635
Value w20040(const Call& c) { Globals& G = *now_; (void)c;     Value p_105209 = c[0]; Value a2_105210 = c[1]; Value y_105211 = c[2]; Value w_105212 = c[3]; Value n3_105213 = c[4]; Value t265665 = c[5]; if (t265665.undef()) t265665 = TX(17311); Value c2_105214 = t265665; 
{ double i_105215 = 0.0;
for (; less(Value(i_105215), n3_105213, 0); (i_105215 = (i_105215 + 1.0))) {
(void)({ const Value t265667 = p_105209; ({ const Value t265668[] = {a2_105210, Value((num(y_105211) - (i_105215 * 0.0095))), Value((num(w_105212) * (({ double t265670 = i_105215; (t265670 == (num(n3_105213) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t265669[] = {Value(i_105215), Value(double(i32((num(a2_105210) * 99.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265669, uint32_t(2)); }))))))), Value(0.0034), c2_105214, Value(0.0)}; invoke(t265667, NM(126), SITE(175999), t265668, uint32_t(6)); }); });
} }
return undefined;
}
// function 167935
Value w20084(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105332 = c[0]; 
return ({ const Value t266040[] = {p3_105332, made(SHAPE(570), {TX(1738)})}; call(G.mug_1532, undefined, t266040, uint32_t(2)); });
}
// school 168467
Value w20173(const Call& c) { (void)c;     Value q2_105560 = c[0]; 
return made(SHAPE(2758), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17443), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14075), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(933), Value((-13.0)), Value(0.6)})}), Value(function(w20174, "back", 3, {}, 2)), Value(function(w20176, "live", 2, {}, 2))});
}
// function 168732
Value w20220(const Call& c) { Globals& G = *now_; (void)c;     Value p4_105686 = c[0]; 
(void)({ const Value t267081 = p4_105686; ({ const Value t267082[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17512), G.INK20_5413, Value(0.0025)}; invoke(t267081, NM(216), SITE(176549), t267082, uint32_t(7)); }); });
for (Walk t267083(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t267083.next();) { Value y_105687 = t267083.now();
(void)({ const Value t267084 = p4_105686; ({ const Value t267085[] = {Value(0.0), Value((num(y_105687) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17513), Value(0.002)}; invoke(t267084, NM(175), SITE(176550), t267085, uint32_t(7)); }); });
}
(void)({ const Value t267086 = p4_105686; ({ const Value t267087[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17514), Value(0.006)}; invoke(t267086, NM(183), SITE(176551), t267087, uint32_t(3)); }); });
return undefined;
}
// hand7 169240
Value f20268(double q2_105886, double l_105887, double w_105888, Value c2_105889, Value p_105875, Value a2_105876, Value r_105878, Value b_105877) { Globals& G = *now_; if (missing(c2_105889)) c2_105889 = TX(17344); 
return ({ const Value t267436 = p_105875; ({ const Value t267437[] = {listed({listed({Value((num(a2_105876) - ((num(({ const Value t267438[] = {Value(q2_105886)}; call(G.sin11_5471, undefined, t267438, uint32_t(1)); })) * num(r_105878)) * 0.1))), Value((num(b_105877) - ((num(({ const Value t267439[] = {Value(q2_105886)}; call(G.cos10_5472, undefined, t267439, uint32_t(1)); })) * num(r_105878)) * 0.1)))}), listed({add(a2_105876, Value(((num(({ const Value t267440[] = {Value(q2_105886)}; call(G.sin11_5471, undefined, t267440, uint32_t(1)); })) * num(r_105878)) * l_105887))), add(b_105877, Value(((num(({ const Value t267441[] = {Value(q2_105886)}; call(G.cos10_5472, undefined, t267441, uint32_t(1)); })) * num(r_105878)) * l_105887)))})}), c2_105889, Value(w_105888)}; invoke(t267436, NM(183), SITE(176797), t267437, uint32_t(3)); }); });
}
// HALL4 169419
Value w20301(const Call& c) { (void)c;     Value kind3_106007 = c[0]; 
return made(SHAPE(1036), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4404), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w20302, "back", 4, {}, 2)), Value(function(w20305, "live", 3, {kind3_106007}, 2)), Value(function(w20306, "over", 1, {}, 2))});
}
// back 169504
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value p_106043 = c[0]; Value w_106044 = c[1]; Value h4_106045 = c[2]; 
(void)({ const Value t267817[] = {p_106043, w_106044, h4_106045, listed({TX(17629), TX(17630)}), made(SHAPE(2774), {TX(17582)})}; call(G.room6_5497, undefined, t267817, uint32_t(5)); });
(void)({ const Value t267818[] = {p_106043, Value((-0.1)), add(w_106044, Value(0.2)), Value(1.0), TX(17630), Value(0.2)}; call(G.planks3_5444, undefined, t267818, uint32_t(6)); });
(void)({ const Value t267819 = p_106043; ({ const Value t267820[] = {Value((-0.1)), Value(0.98), add(w_106044, Value(0.2)), Value(0.05), TX(17582)}; invoke(t267819, NM(126), SITE(176997), t267820, uint32_t(5)); }); });
(void)({ const Value t267821 = p_106043; ({ const Value t267822[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t267823 = p_106043; ({ const Value t267824[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17631)}), listed({Value(1.0), TX(17632)})}; invoke(t267823, NM(236), SITE(176998), t267824, uint32_t(6)); }); }), TX(17582), Value(0.0), Value(0.07)}; invoke(t267821, NM(126), SITE(176999), t267822, uint32_t(8)); }); });
for (Walk t267825(listed({Value(1.48), Value(2.62)})); t267825.next();) { Value a2_106046 = t267825.now();
(void)({ const Value t267826 = p_106043; ({ const Value t267827[] = {a2_106046, Value(1.2), Value(0.06), Value(1.1), TX(17582), Value(0.0)}; invoke(t267826, NM(126), SITE(177000), t267827, uint32_t(6)); }); });
}
{ double i_106047 = 0.0;
for (; (i_106047 < 9.0); (i_106047 = (i_106047 + 1.0))) {
(void)({ const Value t267829 = p_106043; ({ const Value t267830[] = {Value((0.6 + (i_106047 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t267831[] = {Value(i_106047)}; call(G.sin11_5471, undefined, t267831, uint32_t(1)); }))))), Value(0.022), TX(4118), Value(0.0)}; invoke(t267829, NM(112), SITE(177001), t267830, uint32_t(5)); }); });
} }
(void)({ const Value t267832 = p_106043; ({ const Value t267833[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17633), Value(0.0)}; invoke(t267832, NM(126), SITE(177002), t267833, uint32_t(6)); }); });
(void)({ const Value t267834[] = {p_106043, Value(0.9), Value(2.3)}; call(G.table9_5494, undefined, t267834, uint32_t(3)); });
(void)({ const Value t267835 = p_106043; ({ const Value t267836[] = {Value(1.2), Value(0.74), Value(function(w20314, "", 1, {}, 2))}; invoke(t267835, NM(431), SITE(177003), t267836, uint32_t(3)); }); });
(void)({ const Value t267837 = p_106043; ({ const Value t267838[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1670)}; invoke(t267837, NM(126), SITE(177004), t267838, uint32_t(5)); }); });
(void)({ const Value t267839 = p_106043; ({ const Value t267840[] = {Value(4.06), Value(1.0), Value(0.03), TX(16819)}; invoke(t267839, NM(112), SITE(177005), t267840, uint32_t(4)); }); });
(void)({ const Value t267841 = p_106043; ({ const Value t267842[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17569)}; invoke(t267841, NM(126), SITE(177006), t267842, uint32_t(5)); }); });
(void)({ const Value t267843 = p_106043; ({ const Value t267844[] = {TX(17634), Value(4.37), Value(1.62), Value(0.1), TX(17179)}; invoke(t267843, NM(122), SITE(177007), t267844, uint32_t(5)); }); });
(void)({ const Value t267845 = p_106043; ({ const Value t267846[] = {TX(17635), Value(4.37), Value(1.5), Value(0.075), TX(3823)}; invoke(t267845, NM(122), SITE(177008), t267846, uint32_t(5)); }); });
return undefined;
}
// over 170304
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value p_106369 = c[0]; Value t_106370 = c[1]; 
(void)({ const Value t268941 = p_106369; ({ const Value t268942[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t268941, NM(314), SITE(177469), t268942, uint32_t(5)); }); });
(void)({ const Value t268943 = p_106369; ({ const Value t268944[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t268945[] = {Value((num(t_106370) * 2.0))}; call(G.sin11_5471, undefined, t268945, uint32_t(1)); })))))}; invoke(t268943, NM(314), SITE(177470), t268944, uint32_t(5)); }); });
return undefined;
}
// function 170326
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106384 = c.fn->held_()[0]; const Value C5_106380 = c.fn->held_()[1];  Value p2_106385 = c[0]; 
(void)({ const Value t269006 = p2_106385; ({ const Value t269007[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_106384), 3.0) == 1.0) ? 0.42 : 0.55)), element(C5_106380, i_106384), G.INK21_5468, Value((truthy(Jmod(num(i_106384), 2.0)) ? 0.06 : 0.01))}; invoke(t269006, NM(126), SITE(177497), t269007, uint32_t(7)); }); });
if ((Jmod(num(i_106384), 3.0) == 0.0)) {
for (Walk t269008(listed({Value((-0.09)), Value(0.06)})); t269008.next();) { Value x_106386 = t269008.now();
(void)({ const Value t269009 = p2_106385; ({ const Value t269010[] = {x_106386, Value(0.5), Value(0.04), Value(0.4), TX(17839), Value(0.0)}; invoke(t269009, NM(126), SITE(177498), t269010, uint32_t(6)); }); });
}
}
return undefined;
}
// live 170644
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value p_106569 = c[0]; Value t_106570 = c[1]; Value q3_106571 = c[2]; 
double y_106572 = (num(get(q3_106571, NM(200), SITE(177686))) * 0.52); Value u_106573 = ({ const Value t269397[] = {q3_106571, t_106570, Value(0.5), Value(0.9)}; call(G.since_5516, undefined, t269397, uint32_t(4)); }); double x_106574 = (0.3 - (0.11 * (1.0 - num(u_106573))));
(void)({ const Value t269398 = p_106569; ({ const Value t269399[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_106571, NM(200), SITE(177687)), Value(function(w20516, "", 1, {Value(x_106574), Value(y_106572)}, 2))}; invoke(t269398, NM(290), SITE(177688), t269399, uint32_t(5)); }); });
{ double i_106576 = 0.0;
for (; (i_106576 < 9.0); (i_106576 = (i_106576 + 1.0))) {
{
double v_106577 = Jmod(num(({ double t269402 = (num(t_106570) * 0.55); add(Value(t269402), ({ const Value t269401[] = {Value(i_106576), Value(3.0)}; call(G.hash_226, undefined, t269401, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269403 = p_106569; ({ const Value t269404[] = {Value((0.45 + (0.05 * num(({ const Value t269405[] = {Value(i_106576), Value(1.0)}; call(G.hash_226, undefined, t269405, uint32_t(2)); }))))), Value(((y_106572 - 0.02) - ((y_106572 * v_106577) * v_106577))), Value(0.007), Value(0.006), glue({TX(17912), Value((1.0 - v_106577)), TX(21)}), Value(0.0)}; invoke(t269403, NM(126), SITE(177689), t269404, uint32_t(6)); }); });
}
} }
return undefined;
}
// bertnear 170830
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106702 = c[0]; 
return ({ const Value t269719[] = {Value(2.05), Value(0.0), Value(function(w20556, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4403), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17766), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w20557, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269719, uint32_t(4)); });
}
// at14 171417
Value w20674(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_107072 = c.fn->held_()[0];  Value f3_107074 = c[0]; 
return ({ const Value t270627 = p_107072; ({ const Value t270628[] = {Value(0.0), get(self, NM(224), SITE(178368)), f3_107074}; invoke(t270627, NM(53), SITE(178369), t270628, uint32_t(3)); }); });
}
// point 171649
Value w20702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107134 = ({ const Value t270951 = get(self, NM(188), SITE(178734)); ({ const Value t270952[] = {TX(18096)}; invoke(t270951, NM(2369), SITE(178735), t270952, uint32_t(1)); }); });
(void)({ Value t270954; t270954 = ({ const Value t270955 = b_107134; if (t270955.none()) goto L270953; ({ const Value t270956[] = {made(SHAPE(2696), {Value(true)})}; invoke(t270955, NM(3415), SITE(178736), t270956, uint32_t(1)); }); }); L270953: t270954; });
return undefined;
}
// function 172317
Value w20860(const Call& c) { (void)c;     Value q2_107452 = c[0]; 
return glue({TX(18317), get(q2_107452, NM(53), SITE(180091)), TX(18318)});
}
// back_ 172326
Value w20864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107460 = c[0]; 
Value p_107461 = get(get(self, NM(77), SITE(180118)), NM(1994), SITE(180119)); const Value t272260 = listOf(({ const Value t272258 = self; ({ const Value t272259[] = {v_107460}; invoke(t272258, NM(4044), SITE(180120), t272259, uint32_t(1)); }); })); Value tin_107462 = element(t272260, 0.0); Value facts_107463 = element(t272260, 1.0);
return made(SHAPE(2882), {get(v_107460, NM(1939), SITE(180121)), ({ const Value t272261[] = {get(p_107461, NM(110), SITE(180122))}; call(G.ours2_4624, undefined, t272261, uint32_t(1)); }), glue({(truthy(get(p_107461, NM(2079), SITE(180125))) ? glue({TX(18215), ({ const Value t272262[] = {get(get(p_107461, NM(2079), SITE(180123)), NM(122), SITE(180124))}; call(G.h3_5544, undefined, t272262, uint32_t(1)); }), TX(18321)}) : TX(2)), (truthy(get(v_107460, NM(1973), SITE(180128))) ? ({ const Value t272263 = self; ({ const Value t272264[] = {get(v_107460, NM(1973), SITE(180126))}; invoke(t272263, NM(1973), SITE(180127), t272264, uint32_t(1)); }); }) : TX(2)), ({ const Value t272267 = ({ const Value t272265 = get(p_107461, NM(1218), SITE(180129)); ({ const Value t272266[] = {Value(function(w20865, "", 1, {}, 2))}; invoke(t272265, NM(16), SITE(180130), t272266, uint32_t(1)); }); }); ({ const Value t272268[] = {TX(2)}; invoke(t272267, NM(17), SITE(180131), t272268, uint32_t(1)); }); }), tin_107462, ({ const Value t272271 = ({ const Value t272269 = get(p_107461, NM(246), SITE(180132)); ({ const Value t272270[] = {Value(function(w20866, "", 1, {}, 2))}; invoke(t272269, NM(16), SITE(180133), t272270, uint32_t(1)); }); }); ({ const Value t272272[] = {TX(2)}; invoke(t272271, NM(17), SITE(180134), t272272, uint32_t(1)); }); }), ({ const Value t272273 = self; ({ const Value t272274[] = {facts_107463}; invoke(t272273, NM(1836), SITE(180135), t272274, uint32_t(1)); }); }), (looseEqual(get(p_107461, NM(1973), SITE(180140)), null) ? TX(2) : glue({TX(18322), ({ const Value t272275 = self; ({ const Value t272276[] = {get(v_107460, NM(1903), SITE(180136))}; invoke(t272275, NM(2584), SITE(180137), t272276, uint32_t(1)); }); }), (less(lengthOf(get(p_107461, NM(1903), SITE(180138)), SITE(180139)), Value(6.0), 0) ? TX(18323) : TX(2))}))}), ({ const Value t272277 = self; ({ const Value t272278[] = {element(get(element(get(v_107460, NM(1956), SITE(180141)), 0.0), NM(1953), SITE(180142)), 0.0)}; invoke(t272277, NM(1962), SITE(180143), t272278, uint32_t(1)); }); })});
}
// function 172461
Value w20921(const Call& c) { (void)c;     const Value t272666 = listOf(c[0]); Value w_107571 = element(t272666, 0.0); 
return w_107571;
}
// nosOn 173314
Value w20992(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5584, NM(930), SITE(181035)), NM(2117), SITE(181036)), NM(2051), SITE(181037)), Value(0.0), 1) && !truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5584, NM(1019), SITE(181038)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// creeps 173560
Value w21024(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5584, NM(1019), SITE(181258)), TX(2787)) && !G.shut2_5599) && less(get(G.S36_5584, NM(1866), SITE(181259)), Value(0.05), 0)) && ({ double t273422 = std::fabs(num(({ const Value t273419 = get(get(G.host3_5565, NM(939), SITE(181260)), NM(1830), SITE(181261)); truthy(t273419) ? t273419 : Value(0.0); }))); (t273422 < ((({ Value t273421 = ({ const Value t273420 = global(NM(1028), SITE(181262)); invoke(t273420, NM(939), SITE(181263), nullptr, uint32_t(0)); }); (num(t273421) - num(G.toldAt_5684)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// tiltNow 174190
static Sleeper g21128(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_107797 = get(G.tilt_5778, NM(520), SITE(181690)); Value now4_107798 = (co_await Wait{({ const Value t273854 = G.tilt_5778; ({ const Value t273855[] = {Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(181691)), NM(3010), SITE(181692))))}; invoke(t273854, NM(179), SITE(181693), t273855, uint32_t(1)); }); })});
if (truthy(({ const Value t273857 = ({ const bool t273856 = !equal(now4_107798, was_107797); !t273856 ? Value(t273856) : element(G.TILTED_5777, now4_107798); }); !truthy(t273857) ? t273857 : G.sheet9_5780; }))) {
{
(void)({ const Value t273858 = G.shown2_5785; ({ const Value t273859[] = {TX(18509)}; invoke(t273858, NM(232), SITE(181694), t273859, uint32_t(1)); }); });
(void)({ const Value t273860[] = {(equal(now4_107798, TX(2783)) ? TX(18510) : TX(18511)), TX(4967), Value(4000.0)}; call(G.say3_6976, undefined, t273860, uint32_t(3)); });
}
}
if (equal(G.sheet9_5780, TX(18512))) {
(void)f6061(G.sheet9_5780, Value(true));
}
co_return undefined;
}
Value w21128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// main 174223
Value w21144(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5584, NM(1784), SITE(181755))) ? TX(2) : glue({(truthy(({ const Value t273919 = ({ Value t273917; t273917 = get(({ const Value t273918 = get(G.tour_5829, NM(119), SITE(181747)); if (t273918.none()) goto L273916; get(t273918, NM(78), SITE(181748)); }), NM(848), SITE(181749)); L273916: t273917; }); !truthy(t273919) ? t273919 : Value(equal(get(G.S36_5584, NM(1019), SITE(181750)), TX(2787))); })) ? TX(18546) : TX(2)), ({ const Value t273920[] = {TX(18547), TX(18548), G.SKIES2_4530, get(get(G.tour_5829, NM(179), SITE(181751)), NM(410), SITE(181752)), TX(18549)}; call(G.ask_5792, undefined, t273920, uint32_t(5)); }), ({ const Value t273921[] = {TX(18550), TX(18551), G.HOURS2_4528, get(get(G.tour_5829, NM(179), SITE(181753)), NM(102), SITE(181754))}; call(G.ask_5792, undefined, t273921, uint32_t(4)); })})), ({ const Value t273922[] = {TX(2974), TX(16135), ({ const Value t273923 = G.LEVELS3_4009; ({ const Value t273924[] = {Value(function(w21145, "", 1, {}, 2))}; invoke(t273923, NM(16), SITE(181756), t273924, uint32_t(1)); }); }), get(G.S36_5584, NM(422), SITE(181757)), get(({ Value t273925 = G.LEVELS3_4009; element(t273925, get(G.S36_5584, NM(422), SITE(181758))); }), NM(48), SITE(181759))}; call(G.ask_5792, undefined, t273922, uint32_t(5)); }), ({ const Value t273926[] = {TX(18552), TX(18553), (equal(get(G.S36_5584, NM(1019), SITE(181760)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))}; call(G.ask_5792, undefined, t273926, uint32_t(4)); }), (truthy(call(G.boxNow_5657, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t273927[] = {TX(18554), TX(18555), listed({TX(18556), TX(18557), TX(18558)}), get(get(G.S36_5584, NM(2327), SITE(181761)), NM(1372), SITE(181762))}; call(G.ask_5792, undefined, t273927, uint32_t(4)); })), ({ const Value t273928[] = {TX(994), TX(18493), call(G.ears3_5751, undefined, nullptr, uint32_t(0)), get(G.S36_5584, NM(726), SITE(181763))}; call(G.ask_5792, undefined, t273928, uint32_t(4)); }), ({ const Value t273929[] = {TX(4990), TX(18559), get(G.S36_5584, NM(2330), SITE(181764)), Value(1.4)}; call(G.slide3_5796, undefined, t273929, uint32_t(4)); }), (truthy(get(G.S36_5584, NM(1784), SITE(181769))) ? TX(2) : ({ Value t273932 = ({ const Value t273930[] = {TX(18560), TX(18561), G.DENSITY_5817, get(get(G.tour_5829, NM(179), SITE(181765)), NM(586), SITE(181766))}; call(G.ask_5792, undefined, t273930, uint32_t(4)); }); add(t273932, ({ const Value t273931[] = {TX(18562), TX(18563), G.LANDS5_4525, get(get(G.tour_5829, NM(179), SITE(181767)), NM(78), SITE(181768))}; call(G.ask_5792, undefined, t273931, uint32_t(4)); })); })), ({ const Value t273933[] = {TX(18564)}; call(G.distance_5793, undefined, t273933, uint32_t(1)); }), ({ const Value t273934[] = {TX(18565), TX(18566), listed({TX(18567), TX(18568), TX(18569)}), get(get(G.S36_5584, NM(1034), SITE(181770)), NM(865), SITE(181771))}; call(G.ask_5792, undefined, t273934, uint32_t(4)); }), call(G.onScreen_5808, undefined, nullptr, uint32_t(0))});
}
// turn 174841
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value v_107988 = c[0]; 
return ({ const Value t274742 = G.host3_5565; ({ const Value t274743[] = {TX(1144), made(SHAPE(61), {v_107988})}; invoke(t274742, NM(2318), SITE(182510), t274743, uint32_t(2)); }); });
}
// open9 174918
Value w21301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274809 = get(G.S36_5584, NM(2337), SITE(182558)); !truthy(t274809) ? t274809 : Value(!truthy(get(({ const Value t274808[] = {TX(4762)}; call(G.__5557, undefined, t274808, uint32_t(1)); }), NM(952), SITE(182559)))); });
}
// function 174992
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5768, undefined, nullptr, uint32_t(0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w97, "leafwork.js:31 function"},
{(const void*)f129, "germanykit.js:7 col"}, {(const void*)w129, "germanykit.js:7 col"},
{(const void*)w135, "germanykit.js:13 beam"},
{(const void*)f254, "alpsview.js:177 strip5"},
{(const void*)f255, "alpsview.js:179 rise"},
{(const void*)f278, "germanyland.js:85 long5"},
{(const void*)w344, "road.js:138 function"},
{(const void*)f368, "road.js:26 journey"},
{(const void*)f397, "road.js:50 moved2"},
{(const void*)f418, "road.js:184 lanes2"}, {(const void*)w418, "road.js:184 lanes2"},
{(const void*)f491, "roadcars.js:137 pool4"},
{(const void*)w543, "figure.js:164 function"},
{(const void*)w590, "figure.js:211 nozzle"},
{(const void*)w689, "fauna.js:221 function"},
{(const void*)f725, "wildkin.js:96 s2"},
{(const void*)w806, "roadstop.js:29 function"},
{(const void*)g915, "stationlocal.js:60 function"}, {(const void*)w915, "stationlocal.js:60 function"},
{(const void*)g946, "stationlocal.js:80 function"}, {(const void*)w946, "stationlocal.js:80 function"},
{(const void*)g1099, "stationwild.js:12 function"}, {(const void*)w1099, "stationwild.js:12 function"},
{(const void*)w1241, "stationwild.js:65 function"},
{(const void*)w1274, "stationrest.js:56 function"},
{(const void*)g1304, "stationrest.js:68 function"}, {(const void*)w1304, "stationrest.js:68 function"},
{(const void*)g1425, "stationmoon.js:25 function"}, {(const void*)w1425, "stationmoon.js:25 function"},
{(const void*)g1453, "stationmoon.js:34 function"}, {(const void*)w1453, "stationmoon.js:34 function"},
{(const void*)w1501, "africabeasts.js:95 function"},
{(const void*)f1802, "roadcut.js:22 Yb"},
{(const void*)w1831, "groundwork.js:22 function"},
{(const void*)f1832, "groundwork.js:24 tuft3"},
{(const void*)w2032, "roadview.js:388 function"},
{(const void*)w2143, "roadview.js:605 function"},
{(const void*)f2423, "nevadaview.js:123 ledges"},
{(const void*)w2444, "nevadaview.js:314 function"},
{(const void*)w2456, "nevadaland.js:35 function"},
{(const void*)f2460, "nevadaland.js:45 whitering"},
{(const void*)w2482, "nevadaland.js:69 function"},
{(const void*)f2549, "nevadacanyon.js:34 wall4"},
{(const void*)w2560, "nevadacity.js:127 function"},
{(const void*)w2670, "stalls.js:31 function"},
{(const void*)w2682, "stalls.js:53 function"},
{(const void*)f2703, "asiaview.js:80 paddies"},
{(const void*)w2740, "asiaview.js:137 function"},
{(const void*)f2778, "asiaview.js:399 house3"},
{(const void*)w2803, "asiaplaces.js:72 function"},
{(const void*)f2907, "floridaview.js:107 r"},
{(const void*)f2912, "floridaview.js:217 tree3"},
{(const void*)f3073, "mooncity.js:66 t"},
{(const void*)w3092, "mooncity.js:97 function"},
{(const void*)f3153, "mooncity.js:147 litAt"},
{(const void*)w3224, "mooncity.js:234 function"},
{(const void*)f3253, "moonsky.js:54 nebula"},
{(const void*)w3281, "moonlockview.js:89 function"},
{(const void*)w3282, "moonlockview.js:90 function"},
{(const void*)w3452, "japantokyo.js:101 function"},
{(const void*)w3459, "japantokyo.js:126 function"},
{(const void*)w3499, "japantokyo.js:175 function"},
{(const void*)w3601, "japansights.js:83 function"},
{(const void*)f3729, "portal.js:54 lerp"},
{(const void*)w3785, "bridges.js:37 function"},
{(const void*)f3835, "sites.js:317 line8"},
{(const void*)f3852, "sites.js:335 oo"},
{(const void*)w3942, "form3.js:68 function"},
{(const void*)f3957, "form3.js:106 clip2"},
{(const void*)w4020, "form3.js:127 function"},
{(const void*)w4049, "form3.js:172 function"},
{(const void*)w4162, "meet.js:10 lanes"},
{(const void*)f4627, "out.js:76 at14"},
{(const void*)f4692, "sides.js:14 roof3"},
{(const void*)w4754, "order.js:13 function"},
{(const void*)w4808, "builder.js:23 function"},
{(const void*)f4872, "builder.js:18 cost"},
{(const void*)w4895, "builder.js:51 rest"},
{(const void*)w4928, "builder.js:136 function"},
{(const void*)w5071, "career.js:533 function"},
{(const void*)w5096, "career.js:717 function"},
{(const void*)f5207, "career.js:934 firstRace"},
{(const void*)f5351, "shopunder.js:46 at14"}, {(const void*)w5351, "shopunder.js:46 at14"},
{(const void*)w5376, "shopollie.js:65 function"},
{(const void*)w5468, "shopdrive.js:44 function"},
{(const void*)w5617, "shopshed.js:186 function"},
{(const void*)w5646, "shopshed.js:219 function"},
{(const void*)f5739, "shoppaint.js:25 paint3"},
{(const void*)w5821, "shopacts.js:91 function"},
{(const void*)w5855, "shopacts.js:174 function"},
{(const void*)f5877, "shopvoice.js:78 go4"},
{(const void*)f5971, "shopfilm.js:50 filmsFor"},
{(const void*)f6045, "main.js:206 lowAt"},
{(const void*)f6084, "main.js:526 clock5"},
{(const void*)f6218, "draw.js:203 pos"},
{(const void*)w6287, "dials2.js:63 function"},
{(const void*)w6324, "dials2.js:171 function"},
{(const void*)w6347, "dials2.js:230 live"},
{(const void*)w6463, "dials.js:45 figs"},
{(const void*)w6511, "dials.js:129 two6"},
{(const void*)w6546, "dials.js:172 live"},
{(const void*)w6593, "dials.js:300 back"},
{(const void*)w6616, "dials.js:344 back"},
{(const void*)w6618, "dials.js:353 function"},
{(const void*)w6677, "dials.js:427 X"},
{(const void*)w6813, "clocks.js:206 function"},
{(const void*)f6814, "clocks.js:206 half5"},
{(const void*)w6882, "clocks.js:331 digits"},
{(const void*)f7011, "motion.js:121 span7"},
{(const void*)w7135, "water.js:66 shores"},
{(const void*)w7195, "germanyview.js:101 function"},
{(const void*)w7228, "germanchurches.js:62 function"},
{(const void*)w7319, "alpsview.js:61 function"},
{(const void*)w7613, "germanylittles.js:36 bikes"},
{(const void*)w7627, "germanylittles.js:63 canoes"},
{(const void*)w7682, "europe.js:62 species"},
{(const void*)w7692, "road.js:219 snowAt"},
{(const void*)w7703, "roadfine.js:6 function"},
{(const void*)w7746, "roadhorn.js:18 side"},
{(const void*)w7768, "roaddrivers.js:70 bell"},
{(const void*)w7869, "roadsolid.js:34 constructor"},
{(const void*)w7897, "roadroom.js:41 find"},
{(const void*)w7905, "roadroom.js:59 lean"},
{(const void*)w7947, "roadhand.js:73 between"},
{(const void*)w7963, "roadhand.js:149 S_"},
{(const void*)w8082, "figure.js:52 pee"},
{(const void*)w8203, "wildkin.js:89 at2"},
{(const void*)w8216, "roadbeasts.js:5 P7"},
{(const void*)w8229, "nature.js:6 step"},
{(const void*)f8267, "roadside.js:85 h4"},
{(const void*)w8302, "moonsuit.js:6 q"},
{(const void*)g8338, "stationroom.js:50 keep"}, {(const void*)w8338, "stationroom.js:50 keep"},
{(const void*)w8353, "roadstop.js:74 function"},
{(const void*)g8498, "stationplays.js:80 function"}, {(const void*)w8498, "stationplays.js:80 function"},
{(const void*)w8585, "stationlife.js:17 clamp6"},
{(const void*)w8603, "stationlife.js:56 say"},
{(const void*)w8682, "stationlife.js:159 function"},
{(const void*)f8718, "stationlife.js:200 on13"},
{(const void*)f8729, "stationlife.js:212 at14"},
{(const void*)w8811, "stationlife.js:266 flash"},
{(const void*)w8843, "africabeasts.js:5 P9"},
{(const void*)f8852, "africabeasts.js:121 a2"},
{(const void*)w8894, "carforms.js:381 ease4"},
{(const void*)w8909, "paint.js:77 draw"},
{(const void*)w8912, "paint.js:79 draw"},
{(const void*)w8922, "paint.js:86 draw"},
{(const void*)w8956, "carart.js:1268 closePath"},
{(const void*)w8960, "carart.js:1284 HAT"},
{(const void*)w8981, "carart.js:1322 function"},
{(const void*)w8983, "carart.js:1330 function"},
{(const void*)w9131, "roadage.js:81 function"},
{(const void*)w9327, "weather.js:177 under"},
{(const void*)f9379, "wild.js:83 put6"},
{(const void*)w9536, "shopthings.js:94 boxjack"},
{(const void*)w9817, "alpssights.js:24 tower2"},
{(const void*)w9903, "alpsvillage.js:49 foot3"},
{(const void*)w9923, "alpsvillage.js:83 open2"},
{(const void*)w10053, "alpslittles.js:79 skischool"},
{(const void*)w10133, "nevadaview.js:59 trailerRibs"},
{(const void*)w10168, "nevadaview.js:221 giant"},
{(const void*)w10235, "nevadaview.js:297 function"},
{(const void*)w10258, "nevadaland.js:8 range2"},
{(const void*)w10267, "nevadaland.js:23 has4"},
{(const void*)w10278, "nevadaland.js:28 function"},
{(const void*)w10294, "nevadaland.js:101 hue2"},
{(const void*)w10330, "nevadaregions.js:6 fall"},
{(const void*)w10478, "nevadasights.js:122 boneyard"},
{(const void*)w10557, "nevadalittles.js:44 lowjets"},
{(const void*)w10662, "nevadalittles.js:173 balestack"},
{(const void*)w10764, "africaplants.js:7 cushion"},
{(const void*)w10781, "africaplants.js:21 banana"},
{(const void*)w10785, "africaplants.js:24 tuft"},
{(const void*)w10881, "africalittles.js:48 leopard"},
{(const void*)w10994, "africaview.js:54 function"},
{(const void*)w11045, "stalls.js:16 function"},
{(const void*)w11224, "asiaview.js:256 nets"},
{(const void*)w11300, "asiaview.js:419 room"},
{(const void*)w11439, "africaplaces.js:25 rift"},
{(const void*)w11487, "africaplaces.js:164 claymosque"},
{(const void*)w11585, "africa.js:77 dry"},
{(const void*)w11649, "asiabazaar.js:34 function"},
{(const void*)w11678, "asiabazaar.js:72 function"},
{(const void*)w11727, "asia.js:142 function"},
{(const void*)w11741, "floridaview.js:14 park"},
{(const void*)f11828, "floridaview.js:199 g"},
{(const void*)w12024, "floridaplaces.js:209 function"},
{(const void*)w12031, "floridaplaces.js:211 dryport"},
{(const void*)w12043, "floridaplaces.js:226 trailerpark"},
{(const void*)w12222, "moonlock.js:28 function"},
{(const void*)f12281, "moonstamp.js:60 R3"},
{(const void*)w12323, "moontown.js:39 function"},
{(const void*)w12328, "moontown.js:45 old"},
{(const void*)w12335, "moontown.js:52 line"},
{(const void*)w12349, "moontown.js:65 boat"},
{(const void*)w12359, "moontown.js:78 beds"},
{(const void*)w12395, "moontown.js:134 pickItem"},
{(const void*)w12462, "mooncity.js:241 ground"},
{(const void*)w12500, "moonlockview.js:28 mural"},
{(const void*)w12526, "moonlockview.js:123 paint"},
{(const void*)w12551, "moonsights.js:50 surveyor"},
{(const void*)w12649, "dreamview.js:146 function"},
{(const void*)w12668, "dream.js:6 N33"},
{(const void*)w12838, "japansights.js:8 crowd"},
{(const void*)w12862, "japanplaces.js:30 sobaya"},
{(const void*)w12867, "japanplaces.js:33 function"},
{(const void*)w12926, "japanplaces.js:88 passhouse"},
{(const void*)w12951, "japanlittles.js:25 walkers3"},
{(const void*)w12981, "japanlittles.js:62 function"},
{(const void*)w12987, "japanlittles.js:69 scarecrow"},
{(const void*)w13048, "japanlittles.js:130 deers"},
{(const void*)w13130, "japan.js:61 species"},
{(const void*)w13195, "stamps.js:51 grow"},
{(const void*)w13261, "rails.js:74 function"},
{(const void*)w13274, "portal.js:10 over17"},
{(const void*)w13551, "moon.js:51 function"},
{(const void*)w13600, "moon.js:96 function"},
{(const void*)w13701, "moon.js:158 function"},
{(const void*)w13805, "form3.js:44 lit32"},
{(const void*)w13938, "scene.js:18 stalls2"},
{(const void*)w13964, "scene.js:54 calm_"},
{(const void*)w13965, "scene.js:55 f0"},
{(const void*)w13983, "scene.js:93 function"},
{(const void*)w13986, "scene.js:95 frost"},
{(const void*)w14023, "scene.js:117 function"},
{(const void*)w14130, "scene.js:202 function"},
{(const void*)w14148, "scene.js:232 function"},
{(const void*)w14411, "traffic.js:227 back"},
{(const void*)w14437, "traffic.js:267 first"},
{(const void*)w14524, "traffic.js:416 nose"},
{(const void*)w14540, "traffic.js:436 nose"},
{(const void*)w14573, "traffic.js:493 function"},
{(const void*)w14592, "traffic.js:516 back"},
{(const void*)w14647, "traffic.js:628 moonface"},
{(const void*)w14694, "traffic.js:673 function"},
{(const void*)w14696, "traffic.js:675 back"},
{(const void*)w14751, "eight.js:449 rear"},
{(const void*)w14818, "young.js:50 under6"},
{(const void*)w14833, "young.js:268 draw"},
{(const void*)w14885, "young.js:727 rear"},
{(const void*)w14922, "street.js:230 front"},
{(const void*)w14967, "icons.js:7 el"},
{(const void*)w14992, "icons.js:174 rear"},
{(const void*)w15165, "groupc.js:118 bonnet"},
{(const void*)w15176, "hoods.js:7 dim10"},
{(const void*)w15227, "hoods.js:83 draw"},
{(const void*)w15245, "hoods.js:101 draw"},
{(const void*)f15438, "moonview.js:72 quad2"},
{(const void*)w15706, "young.js:2 speaker"},
{(const void*)w15750, "eight.js:93 door"},
{(const void*)w15791, "cab.js:6 sheet6"},
{(const void*)w15873, "heat.js:12 function"},
{(const void*)w15875, "heat.js:17 draw"},
{(const void*)w15888, "scene.js:87 function"},
{(const void*)w15893, "scene.js:89 function"},
{(const void*)w16208, "order.js:4 function"},
{(const void*)w16447, "surroundlife.js:35 function"},
{(const void*)w16479, "surroundlife.js:69 function"},
{(const void*)w16487, "surroundlife.js:77 function"},
{(const void*)w16502, "surroundlife.js:93 function"},
{(const void*)w16514, "surroundlife.js:105 function"},
{(const void*)w16517, "surroundlife.js:109 function"},
{(const void*)w16541, "surroundlife.js:134 function"},
{(const void*)w16634, "surroundlife.js:210 function"},
{(const void*)w16755, "surround.js:149 function"},
{(const void*)w16820, "surround.js:222 function"},
{(const void*)w17022, "announcer.js:33 tend"},
{(const void*)w17028, "announcer.js:47 function"},
{(const void*)w17083, "announcer.js:95 function"},
{(const void*)w17100, "announcer.js:108 wipe"},
{(const void*)f17153, "stage.js:83 box10"}, {(const void*)w17153, "stage.js:83 box10"},
{(const void*)f17162, "stage.js:117 nm"},
{(const void*)f17263, "venue.js:121 sc"}, {(const void*)w17263, "venue.js:121 sc"},
{(const void*)w17331, "roaddock.js:24 function"},
{(const void*)w17404, "tour.js:81 cut"},
{(const void*)w17482, "tilt.js:17 step"},
{(const void*)w17698, "story.js:280 log"},
{(const void*)w17717, "story.js:313 lines"},
{(const void*)w17850, "career.js:21 between5"},
{(const void*)w17882, "career.js:170 he"},
{(const void*)w17909, "career.js:230 mixWear"},
{(const void*)w17918, "career.js:238 lastRuns"},
{(const void*)w17951, "career.js:299 function"},
{(const void*)w17977, "career.js:345 fuelBill"},
{(const void*)w18033, "career.js:489 ok"},
{(const void*)w18050, "career.js:493 title"},
{(const void*)w18101, "career.js:545 free2"},
{(const void*)w18112, "career.js:553 function"},
{(const void*)w18139, "career.js:569 function"},
{(const void*)w18206, "career.js:643 finalNote"},
{(const void*)w18340, "career.js:1007 function"},
{(const void*)w18363, "career.js:1020 function"},
{(const void*)w18368, "career.js:1020 function"},
{(const void*)w18395, "career.js:1043 function"},
{(const void*)w18419, "career.js:1052 trap"},
{(const void*)w18491, "careerrun.js:117 quiet"},
{(const void*)w18517, "shoprudy.js:63 function"},
{(const void*)w18556, "shopcar.js:8 draw"},
{(const void*)w18586, "shopmarta.js:37 function"},
{(const void*)w18596, "shopmarta.js:41 function"},
{(const void*)w18842, "shophome.js:1 key"},
{(const void*)w18844, "shophome.js:1 rest"},
{(const void*)w18854, "shopdrive.js:1 PLACES"},
{(const void*)w18865, "shopdrive.js:4 function"},
{(const void*)w18906, "shophome.js:5 on5"},
{(const void*)w18912, "shophome.js:8 function"},
{(const void*)w19050, "shopshed.js:5 lift"},
{(const void*)w19071, "shopshed.js:52 function"},
{(const void*)w19131, "shopshed.js:112 shed"},
{(const void*)w19281, "shoplife.js:37 at"},
{(const void*)w19326, "shoplife.js:55 function"},
{(const void*)w19399, "shopsound.js:37 about"},
{(const void*)w19402, "shopsound.js:41 function"},
{(const void*)w19460, "shop.js:58 tap"},
{(const void*)w19548, "shopview.js:31 function"},
{(const void*)w19616, "shopdeal.js:104 round"},
{(const void*)w19650, "shopbig.js:65 play"},
{(const void*)w19790, "firstevening.js:28 function"},
{(const void*)w19942, "tin.js:85 photo"},
{(const void*)w19947, "tin.js:92 function"},
{(const void*)w20040, "weekcard.js:56 lines3"},
{(const void*)w20084, "weekcard.js:102 function"},
{(const void*)w20173, "weekcard.js:163 school"},
{(const void*)w20220, "weekcard.js:191 function"},
{(const void*)f20268, "storyart.js:34 hand7"},
{(const void*)w20301, "storyart.js:67 HALL4"},
{(const void*)w20313, "storyart.js:78 back"},
{(const void*)w20452, "storyart.js:143 over"},
{(const void*)w20459, "storyart.js:146 function"},
{(const void*)w20515, "storyart.js:185 live"},
{(const void*)w20555, "storyart.js:198 bertnear"},
{(const void*)w20674, "storyart.js:267 at14"},
{(const void*)w20702, "storyview.js:65 point"},
{(const void*)w20860, "careerview.js:234 function"},
{(const void*)w20864, "careerview.js:238 back_"},
{(const void*)w20921, "storyvoice.js:24 function"},
{(const void*)w20992, "main.js:217 nosOn"},
{(const void*)w21024, "main.js:261 creeps"},
{(const void*)g21128, "main.js:346 tiltNow"}, {(const void*)w21128, "main.js:346 tiltNow"},
{(const void*)w21144, "main.js:360 main"},
{(const void*)w21289, "main.js:479 turn"},
{(const void*)w21301, "main.js:490 open9"},
{(const void*)w21340, "main.js:501 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
