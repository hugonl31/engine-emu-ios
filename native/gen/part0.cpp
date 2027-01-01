#include "game.hpp"
// function 9248
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8709 = num(c.fn->held_()[0]); Box* y02_8650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8653 = num(c.fn->held_()[2]); const Value wood5_8647 = c.fn->held_()[3]; const Value out10_8642 = c.fn->held_()[4]; const double s2_8640 = num(c.fn->held_()[5]); const Value leafy_8646 = c.fn->held_()[6];  Value l_8744 = c[0]; Value n3_8745 = c[1]; 
double left_8746 = 0.0;
{ double e_8747 = 0.0; double j_8748 = (num(lengthOf(l_8744, SITE(211))) - 1.0);
for (; ({ double t394 = e_8747; less(Value(t394), lengthOf(l_8744, SITE(212)), 0); }); (void)(j_8748 = ({ const double t392 = e_8747; e_8747 = (t392 + 1.0); t392; }))) {
{
Value p_8749 = element(l_8744, j_8748); Value q2_8750 = element(l_8744, e_8747); double d_8751 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8750, 0.0); (num(t395) - num(element(p_8749, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8750, 1.0); (num(t396) - num(element(p_8749, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8752 = left_8746;
{ for (; (u_8752 < d_8751); ) {
{
Value x_8753 = ({ const Value t400[] = {element(p_8749, 0.0), element(q2_8750, 0.0), Value((u_8752 / d_8751))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8754 = ({ const Value t401[] = {element(p_8749, 1.0), element(q2_8750, 1.0), Value((u_8752 / d_8751))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8755 = ({ double t403 = ({ double t402 = (num(n3_8745) * 97.0); (t402 + (e_8747 * 13.0)); }); (t403 + double(i32(((u_8752 / r4_8709) * 5.0)) | i32(0.0))); }); double z_8756 = (r4_8709 * (0.1 + (0.15 * num(f20(Value(k_8755), 31.0, s2_8640))))); double w_8757 = (r4_8709 * (0.26 + (0.22 * num(f20(Value(k_8755), 32.0, s2_8640)))));
(void)(u_8752 = ({ double t404 = u_8752; (t404 + (w_8757 * (1.3 + (1.6 * num(f20(Value(k_8755), 33.0, s2_8640)))))); }));
if (less(y_8754, add(y02_8650->v, Value((0.06 * H7_8653))), 0)) {
continue;
}
double ax2_8758 = (({ Value t405 = element(q2_8750, 0.0); (num(t405) - num(element(p_8749, 0.0))); }) / d_8751); double ay2_8759 = (({ Value t406 = element(q2_8750, 1.0); (num(t406) - num(element(p_8749, 1.0))); }) / d_8751);
Box* nx_8760 = box(Value(ay2_8759)); Box* ny_8761 = box(Value((-ax2_8758)));
if (truthy(({ Value t407 = add(x_8753, Value((num(nx_8760->v) * 0.02))); f18(t407, add(y_8754, Value((num(ny_8761->v) * 0.02))), y02_8650, leafy_8646); }))) {
{
(void)(nx_8760->v = Value((-num(nx_8760->v))));
(void)(ny_8761->v = Value((-num(ny_8761->v))));
if (truthy(({ Value t408 = add(x_8753, Value((num(nx_8760->v) * 0.02))); f18(t408, add(y_8754, Value((num(ny_8761->v) * 0.02))), y02_8650, leafy_8646); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8647; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8753, Value(reinterpret_cast<uint64_t>(nx_8760), 0), y_8754, Value(reinterpret_cast<uint64_t>(ny_8761), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8762 = ((num(f20(Value(k_8755), 30.0, s2_8640)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8642, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8753, ax2_8758, w_8757, nx_8760, z_8756, y_8754, ay2_8759, ny_8761), f28(((-0.6) + (t_8762 * 0.3)), 0.8, x_8753, ax2_8758, w_8757, nx_8760, z_8756, y_8754, ay2_8759, ny_8761), f28((0.0 + (t_8762 * 0.4)), 0.72, x_8753, ax2_8758, w_8757, nx_8760, z_8756, y_8754, ay2_8759, ny_8761), f28((0.5 + (t_8762 * 0.4)), 0.95, x_8753, ax2_8758, w_8757, nx_8760, z_8756, y_8754, ay2_8759, ny_8761), f28(1.0, (-0.6), x_8753, ax2_8758, w_8757, nx_8760, z_8756, y_8754, ay2_8759, ny_8761)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8746 = (u_8752 - d_8751));
}
} }
return undefined;
}
// function 11485
Value w103(const Call& c) { (void)c;   const Value q2_9324 = c.fn->held_()[0]; const Value P15_9333 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9324; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9333}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// function 13546
Value w124(const Call& c) { (void)c;     Value v_9414 = c[0]; 
return Value(((num(v_9414) * 0.22) + 6.0));
}
// make6 19393
Value f172(Value at19_9776, Value d_9767, Value p_9768, Value foot8_9769, double s2_9770, Value gloss_9772, Value key7_9773) { Globals& G = *now_; 
Value q2_9777 = null;
{ try {
(void)(q2_9777 = f175(d_9767, p_9768, foot8_9769, s2_9770, gloss_9772));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9777 = null);
} }
if (truthy(q2_9777)) {
{
(void)({ Value t2305 = q2_9777; ({ const Value t2304 = (truthy(at19_9776) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9777; ({ const double t2306 = (truthy(at19_9776) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9773, q2_9777}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9777;
}
Value w172(const Call& c) { (void)c; const Value d_9767 = c.fn->held_()[0]; const Value p_9768 = c.fn->held_()[1]; const Value foot8_9769 = c.fn->held_()[2]; const double s2_9770 = num(c.fn->held_()[3]); const Value gloss_9772 = c.fn->held_()[4]; const Value key7_9773 = c.fn->held_()[5]; return Value(f172(c[0], d_9767, p_9768, foot8_9769, s2_9770, gloss_9772, key7_9773)); }
// put7 20307
Value f236(double dy_10298, double w_10299, Value col_10300, double a2_10301, Value A3_10287, Value c2_10285, Value tone3_10288, Value l_10291, Value n3_10293) { if (missing(a2_10301)) a2_10301 = 1.0; 
(void)({ const double t3253 = (num(A3_10287) * a2_10301); set(c2_10285, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10300}; call(tone3_10288, undefined, t3254, uint32_t(1)); }); set(c2_10285, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10299; set(c2_10285, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10298, c2_10285, l_10291, n3_10293);
(void)({ const Value t3257 = c2_10285; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// function 24179
Value w318(const Call& c) { (void)c;     Value h4_10861 = c[0]; 
return ({ const Value t4549[] = {h4_10861, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// inset 35850
Value f366(Value a2_11201, Value e_11202) { 
if (!truthy(e_11202)) {
return a2_11201;
}
Value n3_11203 = lengthOf(a2_11201, SITE(3468));
return ({ const Value t5757 = a2_11201; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11201, n3_11203, e_11202}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// function 37954
Value w394(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11378 = c.fn->held_()[0]; const Value p_11384 = c.fn->held_()[1]; const Value w_11381 = c.fn->held_()[2]; const Value q2_11383 = c.fn->held_()[3];   
return ({ const Value t6031 = K2_11378; ({ const Value t6032[] = {get(p_11384, NM(477), SITE(3702)), get(p_11384, NM(493), SITE(3703)), ({ Obj* t6033 = object(5); copyInto(t6033, ({ Value t6036 = get(w_11381, NM(104), SITE(3704)); Value t6037 = get(p_11384, NM(126), SITE(3705)); f400(t6036, t6037, ({ Obj* t6034 = object(3); copyInto(t6034, q2_11383); t6034->put(NM(489), Value(0.0)); t6034->put(NM(504), ({ const Value t6035[] = {w_11381, get(p_11384, NM(477), SITE(3706))}; call(G.wearAt_1013, undefined, t6035, uint32_t(2)); })); Value{t6034}; })); })); t6033->put(NM(370), get(p_11384, NM(370), SITE(3707))); t6033->put(NM(496), get(p_11384, NM(496), SITE(3708))); t6033->put(NM(361), get(p_11384, NM(361), SITE(3709))); t6033->put(NM(80), add(Value(600000.0), get(p_11384, NM(495), SITE(3710)))); Value{t6033}; })}; invoke(t6031, NM(505), SITE(3711), t6032, uint32_t(3)); }); });
}
// at19 39761
Value f499(Value g_12020, double u_12021) { Globals& G = *now_; 
double j_12022 = ({ double t6902 = (num(lengthOf(g_12020, SITE(4300))) - 2.0); Jmin(t6902, double(i32((u_12021 * (num(lengthOf(g_12020, SITE(4301))) - 1.0))) | i32(0.0))); }); double v_12023 = ((u_12021 * (num(lengthOf(g_12020, SITE(4302))) - 1.0)) - j_12022);
return listed({({ const Value t6903[] = {element(element(g_12020, j_12022), 0.0), element(element(g_12020, (j_12022 + 1.0)), 0.0), Value(v_12023)}; call(G.mix3_265, undefined, t6903, uint32_t(3)); }), ({ const Value t6904[] = {element(element(g_12020, j_12022), 1.0), element(element(g_12020, (j_12022 + 1.0)), 1.0), Value(v_12023)}; call(G.mix3_265, undefined, t6904, uint32_t(3)); })});
}
// off3 48455
double f656(double on14_13405, Box* x_13382, Value L5_13374, Box* psi_13383, Value turn8_13375) { Globals& G = *now_; if (missing(on14_13405)) on14_13405 = 0.0; 
Value u_13406 = ({ const Value t9867[] = {Value((num(add(x_13382->v, Value(on14_13405))) / num(L5_13374)))}; call(G.clamp4_264, undefined, t9867, uint32_t(1)); });
return ({ Value t9869 = psi_13383->v; (num(t9869) - ({ double t9868 = ((num(turn8_13375) * num(u_13406)) * num(u_13406)); (t9868 * (3.0 - (2.0 * num(u_13406)))); })); });
}
// bend4 48459
Value f657(double rad3_13407, Value angle_13408, double way4_13409, Value F6_13378, Box* side8_13384, Value d_13373, Box* x_13382, double stop2_13381, Box* over25_13385, Value arcs_13379, Box* psi_13383, Value L5_13374, Value turn8_13375, Value calm2_13380) { Globals& G = *now_; 
double e_13410 = f656(MISSING, x_13382, L5_13374, psi_13383, turn8_13375); double late3_13411 = f656(700.0, x_13382, L5_13374, psi_13383, turn8_13375);
(void)(side8_13384->v = (truthy(way4_13409) ? Value((way4_13409 * num(side8_13384->v))) : (truthy(({ const Value t9870 = d_13373; ({ const Value t9871[] = {Value(0.72)}; invoke(t9870, NM(668), SITE(6137), t9871, uint32_t(1)); }); })) ? Value((-num(side8_13384->v))) : side8_13384->v)));
if (({ double t9873 = f658(F6_13378, side8_13384, e_13410, late3_13411); (t9873 < Jmax(0.3, ((1.12 * num(({ const Value t9872[] = {Value(rad3_13407)}; call(G.rampOf_1463, undefined, t9872, uint32_t(1)); }))) / rad3_13407))); })) {
(void)(side8_13384->v = Value((-num(side8_13384->v))));
} else {
if ((std::fabs(e_13410) > (0.6 * num(get(F6_13378, NM(673), SITE(6138)))))) {
(void)(side8_13384->v = Value((-Jsign(e_13410))));
}
}
(void)(angle_13408 = Value(({ Value t9874 = angle_13408; Jmin(num(t9874), f658(F6_13378, side8_13384, e_13410, late3_13411)); })));
Value r4_13413 = Value(rad3_13407); double len4_13414 = 0.0; Value ramp2_13415 = Value(0.0);
{ double i_13416 = 0.0;
for (; (i_13416 < 4.0); (i_13416 = (i_13416 + 1.0))) {
{
(void)(ramp2_13415 = ({ const Value t9876[] = {r4_13413}; call(G.rampOf_1463, undefined, t9876, uint32_t(1)); }));
(void)(len4_13414 = ({ Value t9880 = ({ double t9879 = ({ double t9878 = ({ Value t9877 = angle_13408; Jmin(num(t9877), (620.0 / num(r4_13413))); }); (t9878 * num(r4_13413)); }); add(Value(t9879), ramp2_13415); }); Jmax(num(t9880), (2.1 * num(ramp2_13415))); }));
Value m3_13417 = ({ Value t9882 = x_13382->v; f654(t9882, ({ Value t9881 = x_13382->v; add(t9881, Value(len4_13414)); }), calm2_13380); });
if (less(r4_13413, m3_13417, 3)) {
break;
}
(void)(r4_13413 = m3_13417);
}
} }
if (less(({ Value t9883 = x_13382->v; add(t9883, Value(len4_13414)); }), Value(stop2_13381), 1)) {
{
(void)(over25_13385->v = Value(true));
return undefined;
}
}
(void)({ const Value t9884 = arcs_13379; ({ const Value t9885[] = {made(SHAPE(100), {x_13382->v, Value(len4_13414), ramp2_13415, Value(({ Value t9886 = side8_13384->v; (num(t9886) / num(r4_13413)); })), psi_13383->v, r4_13413})}; invoke(t9884, NM(2), SITE(6139), t9885, uint32_t(1)); }); });
(void)(psi_13383->v = ({ Value t9890 = psi_13383->v; add(t9890, Value(({ double t9889 = ({ Value t9887 = side8_13384->v; (num(t9887) / num(r4_13413)); }); (t9889 * ({ double t9888 = len4_13414; (t9888 - num(ramp2_13415)); })); }))); }));
(void)(x_13382->v = ({ Value t9891 = x_13382->v; add(t9891, Value(len4_13414)); }));
return undefined;
}
// function 48530
Value w668(const Call& c) { (void)c;     Value q2_13432 = c[0]; 
return Value((((equal(get(q2_13432, NM(83), SITE(6168)), TX(61)) || equal(get(q2_13432, NM(83), SITE(6169)), TX(495))) || equal(get(q2_13432, NM(83), SITE(6170)), TX(62))) || equal(get(q2_13432, NM(83), SITE(6171)), TX(369))));
}
// blind 49088
Value f797(Value s2_14016, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
Value c2_14017 = f783(s2_14016, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double k_14018 = std::floor(((num(s2_14016) - num(get(c2_14017, NM(486), SITE(6895)))) / 20.0)); Value m3_14019 = ({ const Value t10948 = c2_14017; Value t10947 = get(t10948, NM(687), SITE(6896)); if (!truthy(t10947)) { t10947 = construct(global(NM(679), SITE(6898)), nullptr, uint32_t(0)); set(t10948, NM(687), t10947, SITE(6897)); } t10947; });
Value v_14020 = ({ const Value t10949 = m3_14019; ({ const Value t10950[] = {Value(k_14018)}; invoke(t10949, NM(75), SITE(6899), t10950, uint32_t(1)); }); });
if (({ Value t10951 = v_14020; equal(t10951, ({ 0.0; undefined; })); })) {
{
Value x_14021 = ({ const Value t10952[] = {Value(((k_14018 * 20.0) + 10.0)), Value(0.0), get(c2_14017, NM(207), SITE(6900))}; call(G.clamp4_264, undefined, t10952, uint32_t(3)); });
(void)({ const Value t10953 = m3_14019; ({ const Value t10954[] = {Value(k_14018), (v_14020 = Value(((std::fabs(num(element(({ const Value t10955 = c2_14017; ({ const Value t10956[] = {x_14021}; invoke(t10955, NM(708), SITE(6901), t10956, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10957 = c2_14017; ({ const Value t10958[] = {x_14021}; invoke(t10957, NM(227), SITE(6902), t10958, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10953, NM(76), SITE(6903), t10954, uint32_t(2)); }); });
}
}
return v_14020;
}
Value w797(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f797(c[0], find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// high 55807
double f917(double a2_15027, double b_15028, double v_15029, Value gap3_15030) { Globals& G = *now_; if (missing(gap3_15030)) gap3_15030 = Value(0.55); 
if ((a2_15027 < 2.0)) {
return 0.0;
}
Value w_15031 = add(add(gap3_15030, Value(0.9)), Value((0.1 * a2_15027))); double u_15032 = Jmax(0.0, (v_15029 - (0.035 * a2_15027)));
return (({ double t13028 = (num(({ const Value t13027[] = {Value(a2_15027), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13027, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15027 - 34.0))) / 95.0))); (t13028 * std::exp((((-b_15028) * b_15028) / (num(w_15031) * num(w_15031))))); }) * std::exp((((-u_15032) * u_15032) / (0.3 + ((0.0016 * a2_15027) * a2_15027)))));
}
// lightAt2 55881
double f921(double d_15092, Value z_15093, double y_15094, Value a2_15095, Value b_15096) { Globals& G = *now_; 
(void)(d_15092 = std::fabs(({ double t13123 = d_15092; (t13123 - ({ double t13122 = G.APART3_1782; (t13122 * Jround(({ double t13121 = d_15092; (t13121 / G.APART3_1782); }))); })); })));
return ({ double t13128 = ({ double t13125 = d_15092; f920(t13125, ({ double t13124 = ((num(z_15093) - num(a2_15095)) - 0.4); Jhypot(t13124, (G.HIGH3_1783 - y_15094)); })); }); (t13128 + ({ double t13127 = d_15092; f920(t13127, ({ double t13126 = ((num(z_15093) - num(b_15096)) + 0.4); Jhypot(t13126, (G.HIGH3_1783 - y_15094)); })); })); });
}
// squeegee 57433
Value w995(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14008 = listed({listed({Value((num(x_15338) - 0.22)), Value((num(y_15339) - 0.16))}), listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.05))})}); f964(t14008, 0.025, ({ const Value t14007[] = {TX(828)}; call(tint4_15330, undefined, t14007, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14010 = listed({listed({add(x_15338, Value(0.04)), add(y_15339, Value(0.13))}), listed({add(x_15338, Value(0.1)), Value((num(y_15339) - 0.06))})}); f964(t14010, 0.05, ({ const Value t14009[] = {TX(829)}; call(tint4_15330, undefined, t14009, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// gongs 57620
Value w1045(const Call& c) { (void)c;   const Value tint4_15330 = c.fn->held_()[0]; const Value disc2_15334 = c.fn->held_()[1]; const Value line10_15331 = c.fn->held_()[2]; const Value c2_15327 = c.fn->held_()[3]; const Value w_15328 = c.fn->held_()[4]; const Value area6_15333 = c.fn->held_()[5];   
(void)({ Value t14234 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f964(t14234, 0.03, ({ const Value t14233[] = {TX(881)}; call(tint4_15330, undefined, t14233, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14236 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f964(t14236, 0.03, ({ const Value t14235[] = {TX(881)}; call(tint4_15330, undefined, t14235, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)f963(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14237[] = {TX(882)}; call(tint4_15330, undefined, t14237, uint32_t(1)); }), undefined, area6_15333);
{ double i_15396 = 0.0;
for (; (i_15396 < 4.0); (i_15396 = (i_15396 + 1.0))) {
(void)({ const Value t14239[] = {Value((0.2 + (i_15396 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14240[] = {TX(883)}; call(tint4_15330, undefined, t14240, uint32_t(1)); })}; call(disc2_15334, undefined, t14239, uint32_t(4)); });
} }
return undefined;
}
// harp 57627
Value w1047(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t14244 = (num(x_15338) - 0.1); double t14245 = (num(y_15339) - 0.02); f963(Value(t14244), Value(t14245), 0.11, 0.045, ({ const Value t14243[] = {TX(852)}; call(tint4_15330, undefined, t14243, uint32_t(1)); }), undefined, area6_15333); });
}
// st7 58103
Value f1070(Value l_15582, double w_15583, double w2_15584, bool near15_15435, double m3_15428, Box* c2_15419, bool close3_15436, Value q2_15425, Value rings4_15578) { Globals& G = *now_; if (missing(w2_15584)) w2_15584 = (w_15583 * 0.35); 
double n3_15585 = (near15_15435 ? 7.0 : 4.0); Value pts3_15587 = Value(array()); Value ws_15588 = Value(array());
{ double i_15591 = 0.0;
for (; (i_15591 <= n3_15585); (i_15591 = (i_15591 + 1.0))) {
{
(void)({ const Value t14892 = pts3_15587; ({ const Value t14893[] = {f1071((i_15591 / n3_15585), l_15582)}; invoke(t14892, NM(2), SITE(9469), t14893, uint32_t(1)); }); });
(void)({ const Value t14894 = ws_15588; ({ const Value t14895[] = {Value((num(({ const Value t14896[] = {({ const Value t14897[] = {Value(w_15583), Value(w2_15584), Value((i_15591 / n3_15585))}; call(G.mix3_265, undefined, t14897, uint32_t(3)); }), Value((0.9 / m3_15428))}; call(G.max4_1867, undefined, t14896, uint32_t(2)); })) / 2.0))}; invoke(t14894, NM(2), SITE(9470), t14895, uint32_t(1)); }); });
}
} }
(void)f1060(c2_15419->v, pts3_15587, ws_15588);
if ((((close3_15436 && !truthy(get(q2_15425, NM(987), SITE(9471)))) && !equal(get(q2_15425, NM(1012), SITE(9472)), TX(937))) && !equal(get(q2_15425, NM(1012), SITE(9473)), TX(906)))) {
{ double i_15592 = 1.0;
for (; (i_15592 < 8.0); (i_15592 = (i_15592 + 1.0))) {
{
double t_15593 = (i_15592 / 9.0); Value p_15594 = f1071(t_15593, l_15582); double r4_15595 = (num(({ const Value t14899[] = {Value(w_15583), Value(w2_15584), Value(t_15593)}; call(G.mix3_265, undefined, t14899, uint32_t(3)); })) * 0.42);
(void)({ const Value t14900 = rings4_15578; ({ const Value t14901[] = {listed({Value((num(element(p_15594, 0.0)) - r4_15595)), Value((num(element(p_15594, 1.0)) - (r4_15595 * 0.4))), add(element(p_15594, 0.0), Value(r4_15595)), add(element(p_15594, 1.0), Value((r4_15595 * 0.4)))})}; invoke(t14900, NM(2), SITE(9474), t14901, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 62314
Value w1206(const Call& c) { (void)c;   const Value d_16705 = c.fn->held_()[0];  const Value t18889 = listOf(c[0]); Value V5_16706 = element(t18889, 0.0); Value x_16707 = element(t18889, 1.0); Value y_16708 = element(t18889, 2.0); 
return listed({({ const Value t18890 = V5_16706; ({ const Value t18891[] = {x_16707}; invoke(t18890, NM(477), SITE(11987), t18891, uint32_t(1)); }); }), ({ const Value t18892 = V5_16706; ({ const Value t18893[] = {add(y_16708, d_16705)}; invoke(t18892, NM(560), SITE(11988), t18893, uint32_t(1)); }); })});
}
// function 62375
Value w1215(const Call& c) { (void)c;   const Value c2_16688 = c.fn->held_()[0];  const Value t18941 = listOf(c[0]); Value x_16747 = element(t18941, 0.0); Value y_16748 = element(t18941, 1.0); Value e_16749 = c[1]; 
return ({ const Value t18942 = c2_16688; const Value t18943 = element(t18942, (truthy(e_16749) ? TX(257) : TX(258))); ({ const Value t18944[] = {x_16747, y_16748}; call(t18943, t18942, t18944, uint32_t(2)); }); });
}
// near15 63251
Value f1267(Value X_17069, Value i_17043) { Globals& G = *now_; 
return ({ const Value t19603[] = {Value((num(X_17069) - num(get(i_17043, NM(103), SITE(12488)))))}; call(G.tarmac_2010, undefined, t19603, uint32_t(1)); });
}
Value w1267(const Call& c) { (void)c; const Value i_17043 = c.fn->held_()[0]; return Value(f1267(c[0], i_17043)); }
// function 63380
Value w1298(const Call& c) { (void)c;   const Value K2_17098 = c.fn->held_()[0];  Value q2_17166 = c[0]; 
return ({ Value t19782 = get(K2_17098, NM(580), SITE(12580)); element(t19782, element(q2_17166, 0.0)); });
}
// function 64678
Value w1476(const Call& c) { (void)c;     Value a2_17647 = c[0]; 
return ({ const Value t22186 = a2_17647; ({ const Value t22187[] = {Value(1.0)}; invoke(t22186, NM(143), SITE(14102), t22187, uint32_t(1)); }); });
}
// function 66440
static Sleeper g1689(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18139 = c.fn->held_()[0]; const Value i_18140 = c.fn->held_()[1]; const Value l_18135 = c.fn->held_()[2]; const Value S44_18133 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25858 = a2_18139; ({ const Value t25859[] = {Value(({ double t25860 = (num(get(G.WC_2107, NM(1073), SITE(16555))) - 1.1); (t25860 - (num(i_18140) * 0.75)); })), get(G.Z_2151, NM(621), SITE(16556))}; invoke(t25858, NM(1127), SITE(16557), t25859, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18141 = lengthOf(({ const Value t25862 = l_18135; ({ const Value t25863[] = {Value(function(w1690, "", 1, {a2_18139}, 2))}; invoke(t25862, NM(70), SITE(16558), t25863, uint32_t(1)); }); }), SITE(16559));
if (!truthy(k_18141)) {
break;
}
(void)(co_await Each{({ const Value t25864 = a2_18139; ({ const Value t25865[] = {({ const Value t25866 = S44_18133; ({ const Value t25867[] = {TX(499), TX(1154), TX(498), TX(1396)}; invoke(t25866, NM(1128), SITE(16560), t25867, uint32_t(4)); }); }), ({ const Value t25868 = S44_18133; ({ const Value t25869[] = {Value(2.0), Value(4.0)}; invoke(t25868, NM(126), SITE(16561), t25869, uint32_t(2)); }); })}; invoke(t25864, NM(1131), SITE(16562), t25865, uint32_t(2)); }); })});
double to2_18142 = (({ double t25870 = (num(get(G.WC_2107, NM(1073), SITE(16563))) - 1.1); (t25870 - (num(k_18141) * 0.75)); }) + 0.75);
if (((to2_18142 - num(get(a2_18139, NM(7), SITE(16564)))) > 0.3)) {
(void)(co_await Each{({ const Value t25871 = a2_18139; ({ const Value t25872[] = {Value(to2_18142), get(G.Z_2151, NM(621), SITE(16565))}; invoke(t25871, NM(1127), SITE(16566), t25872, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t25873[] = {S44_18133, a2_18139, ({ const Value t25874 = S44_18133; ({ const Value t25875[] = {Value(9.0), Value(18.0)}; invoke(t25874, NM(126), SITE(16567), t25875, uint32_t(2)); }); })}; call(G.toilet_7494, undefined, t25873, uint32_t(3)); })});
(void)({ const bool t25876 = true; set(a2_18139, NM(1072), Value(t25876), SITE(16568)); t25876; });
(void)({ const Value t25877 = a2_18139; const Value t25879 = get(t25877, NM(7), SITE(16569)); const Value t25880 = add(t25879, Value(0.1)); set(t25877, NM(7), t25880, SITE(16570)); t25880; });
(void)(co_await Each{({ const Value t25881 = a2_18139; ({ const Value t25882[] = {add(get(a2_18139, NM(7), SITE(16571)), Value(0.8)), get(G.Z_2151, NM(496), SITE(16572))}; invoke(t25881, NM(1127), SITE(16573), t25882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25883 = a2_18139; ({ const Value t25884[] = {Value(1.0)}; invoke(t25883, NM(143), SITE(16574), t25884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68886
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18632 = c[0]; 
Value l_18633 = ({ const Value t28901[] = {S44_18632, listed({TX(1119), TX(1342), TX(1126)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2164, undefined, t28901, uint32_t(5)); });
(void)(co_await Each{({ const Value t28902 = S44_18632; ({ Arr* t28903 = array(1); spread(t28903, ({ const Value t28904 = l_18633; ({ const Value t28905[] = {Value(function(w1841, "", 2, {S44_18632}, 2))}; invoke(t28904, NM(16), SITE(18525), t28905, uint32_t(1)); }); })); const Value t28903r = invoke(t28902, NM(292), SITE(18526), t28903->a, uint32_t(t28903->n)); keep(t28903); t28903r; }); })});
(void)(co_await Each{({ const Value t28906 = element(l_18633, 0.0); ({ const Value t28907[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28906, NM(1131), SITE(18527), t28907, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28908 = S44_18632; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18633; ({ const Value t28911[] = {Value(function(w1842, "", 1, {}, 2))}; invoke(t28910, NM(16), SITE(18528), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18529), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)(co_await Each{({ const Value t28912 = S44_18632; ({ const Value t28913[] = {({ const Value t28914 = element(l_18633, 0.0); ({ const Value t28915[] = {TX(925), Value(3.0)}; invoke(t28914, NM(1131), SITE(18530), t28915, uint32_t(2)); }); }), ({ const Value t28916 = element(l_18633, 1.0); ({ const Value t28917[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t28916, NM(1131), SITE(18531), t28917, uint32_t(3)); }); }), ({ const Value t28918 = element(l_18633, 2.0); ({ const Value t28919[] = {TX(1237), Value(3.0)}; invoke(t28918, NM(1131), SITE(18532), t28919, uint32_t(2)); }); })}; invoke(t28912, NM(292), SITE(18533), t28913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28920 = S44_18632; ({ Arr* t28921 = array(1); spread(t28921, ({ const Value t28922 = l_18633; ({ const Value t28923[] = {Value(function(w1843, "", 1, {}, 2))}; invoke(t28922, NM(16), SITE(18534), t28923, uint32_t(1)); }); })); const Value t28921r = invoke(t28920, NM(292), SITE(18535), t28921->a, uint32_t(t28921->n)); keep(t28921); t28921r; }); })});
(void)(co_await Each{({ const Value t28924[] = {S44_18632, element(l_18633, 0.0), element(l_18633, 1.0), Value(9.0)}; call(G.chat_7507, undefined, t28924, uint32_t(4)); })});
(void)(co_await Each{({ const Value t28925 = S44_18632; ({ Arr* t28926 = array(1); spread(t28926, ({ const Value t28927 = l_18633; ({ const Value t28928[] = {Value(function(w1844, "", 1, {}, 2))}; invoke(t28927, NM(16), SITE(18536), t28928, uint32_t(1)); }); })); const Value t28926r = invoke(t28925, NM(292), SITE(18537), t28926->a, uint32_t(t28926->n)); keep(t28926); t28926r; }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69108
Value w1880(const Call& c) { (void)c;     Value a2_18725 = c[0]; 
return ({ const Value t29457 = a2_18725; ({ const Value t29458[] = {Value((-1.0))}; invoke(t29457, NM(143), SITE(18900), t29458, uint32_t(1)); }); });
}
// side8 69255
Value f1901(Value q2_18795) { Globals& G = *now_; 
return (less(q2_18795, Value((num(({ Value t29634 = get(G.H_2180, NM(60), SITE(19019)); add(t29634, get(G.H_2180, NM(129), SITE(19020))); })) / 2.0)), 0) ? get(G.H_2180, NM(60), SITE(19017)) : get(G.H_2180, NM(129), SITE(19018)));
}
// bodies3 69273
Value f1903(Value L5_18805) { Globals& G = *now_; 
if (truthy(({ const bool t29643 = ({ Value t29642 = get(L5_18805, NM(1182), SITE(19021)); equal(t29642, get(L5_18805, NM(174), SITE(19022))); }); !t29643 ? Value(t29643) : get(L5_18805, NM(1183), SITE(19023)); }))) {
return get(L5_18805, NM(1183), SITE(19024));
}
(void)({ const Value t29644 = get(L5_18805, NM(174), SITE(19025)); set(L5_18805, NM(1182), t29644, SITE(19026)); t29644; });
Value l_18806 = Value(array());
for (Walk t29645(({ const Value t29646 = L5_18805; invoke(t29646, NM(292), SITE(19027), nullptr, uint32_t(0)); })); t29645.next();) { Value a2_18807 = t29645.now();
{
if (truthy(({ const Value t29650 = ({ const Value t29649 = ({ const Value t29648 = ({ const Value t29647 = get(a2_18807, NM(1135), SITE(19028)); truthy(t29647) ? t29647 : get(a2_18807, NM(1158), SITE(19029)); }); truthy(t29648) ? t29648 : get(a2_18807, NM(664), SITE(19030)); }); truthy(t29649) ? t29649 : Value(less(get(a2_18807, NM(145), SITE(19031)), Value(0.3), 1)); }); truthy(t29650) ? t29650 : get(a2_18807, NM(1184), SITE(19032)); }))) {
continue;
}
Value f3_18808 = f1891(a2_18807);
if (truthy(f3_18808)) {
(void)({ const Value t29651 = l_18806; ({ const Value t29652[] = {made(SHAPE(364), {a2_18807, element(f3_18808, 0.0), element(f3_18808, 1.0)})}; invoke(t29651, NM(2), SITE(19033), t29652, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t29656 = get(L5_18805, NM(1062), SITE(19034)); !truthy(t29656) ? t29656 : Value(equal(({ Value t29654; t29654 = ({ const Value t29655 = get(L5_18805, NM(1136), SITE(19035)); if (t29655.none()) goto L29653; get(t29655, NM(83), SITE(19036)); }); L29653: t29654; }), TX(54))); }))) {
(void)({ const Value t29657 = l_18806; ({ const Value t29658[] = {made(SHAPE(364), {made(SHAPE(365), {Value((({ Value t29659 = get(get(L5_18805, NM(1062), SITE(19037)), NM(7), SITE(19038)); (num(t29659) - (num(get(get(L5_18805, NM(1062), SITE(19039)), NM(85), SITE(19040))) * 0.3)); }) + 0.55)), ({ const Value t29660[] = {Value((30.0 - num(get(get(L5_18805, NM(1062), SITE(19041)), NM(493), SITE(19042)))))}; call(G.nozzle_2006, undefined, t29660, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t29657, NM(2), SITE(19043), t29658, uint32_t(1)); }); });
}
return ({ const Value t29661 = l_18806; set(L5_18805, NM(1183), t29661, SITE(19044)); t29661; });
}
// paint4 72414
Value f1949(Value col2_19163, Value dark5_19164, Value mixc18_19149, Value kind3_19138, Value L5_19150, double g_19143) { if (missing(dark5_19164)) dark5_19164 = Value(0.55); 
return ({ const Value t30655[] = {((equal(kind3_19138, TX(758)) || equal(kind3_19138, TX(761))) ? ({ const Value t30656 = L5_19150; ({ const Value t30657[] = {col2_19163}; invoke(t30656, NM(193), SITE(20023), t30657, uint32_t(1)); }); }) : col2_19163), get(L5_19150, NM(104), SITE(20024)), Value(((num(dark5_19164) * num(get(L5_19150, NM(65), SITE(20025)))) * (1.0 - Jmin(1.0, g_19143))))}; call(mixc18_19149, undefined, t30655, uint32_t(3)); });
}
Value w1949(const Call& c) { (void)c; const Value mixc18_19149 = c.fn->held_()[0]; const Value kind3_19138 = c.fn->held_()[1]; const Value L5_19150 = c.fn->held_()[2]; const double g_19143 = num(c.fn->held_()[3]); return Value(f1949(c[0], c[1], mixc18_19149, kind3_19138, L5_19150, g_19143)); }
// h4 74463
Value f1991(Value q3_19970, Value H7_19871, Value r4_19932, double I2_19951) { Globals& G = *now_; 
return ({ const Value t32188[] = {get(H7_19871, NM(492), SITE(20789)), add(Value((3200.0 + (num(get(r4_19932, NM(1283), SITE(20790))) * 16.0))), q3_19970), Value(I2_19951)}; call(G.hash_268, undefined, t32188, uint32_t(3)); });
}
Value w1991(const Call& c) { (void)c; const Value H7_19871 = c.fn->held_()[0]; const Value r4_19932 = c.fn->held_()[1]; const double I2_19951 = num(c.fn->held_()[2]); return Value(f1991(c[0], H7_19871, r4_19932, I2_19951)); }
// function 78454
Value w2048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20446 = c[0]; 
(void)({ const Value t32989 = p2_20446; ({ const Value t32990[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1864), G.INK5_2470, Value(0.01)}; invoke(t32989, NM(61), SITE(21294), t32990, uint32_t(7)); }); });
return undefined;
}
// function 80718
Value w2243(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21528 = c.fn->held_()[0];  Value r4_21774 = c[0]; 
return Value(({ Value t35419 = ({ const Value t35414 = L5_21528; ({ const Value t35415[] = {r4_21774, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35414, NM(220), SITE(22546), t35415, uint32_t(4)); }); }); (num(t35419) * (1.0 - ({ double t35418 = (0.75 * num(({ const Value t35416[] = {get(L5_21528, NM(488), SITE(22547)), Value((0.5 + (num(r4_21774) * 0.3))), Value((0.6 + (num(r4_21774) * 0.3)))}; call(G.ease_267, undefined, t35416, uint32_t(3)); }))); (t35418 * (1.0 - num(({ const Value t35417[] = {get(L5_21528, NM(488), SITE(22548)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35417, uint32_t(3)); })))); }))); }));
}
// drawRoad 81923
Value f2261(Value c2_22022_p, Value box11_22023, Value world_22024, Value st6_22025) { Globals& G = *now_; Box* c2_22022 = box(c2_22022_p); Box* rests_22026 = box();
Box* w_22027 = box();
Box* mo_22029 = box();
Box* own9_22030 = box();
Box* vel_22031 = box();
Box* v_22032 = box();
Box* dz_22035 = box();
Box* RG_22036 = box();
Box* time_22037 = box();
Box* gone__22038 = box();
Box* turn8_22039 = box();
Box* land2_22040 = box();
Box* len3_22041 = box();
Box* k_22042 = box();
Box* f3_22043 = box();
Box* s2_22045 = box();
Box* bored_22047 = box();
Box* here3_22050 = box();
Box* eye5_22051 = box();
Box* H0_22052 = box();
Box* carX_22053 = box();
Box* yh_22055 = box();
Box* bot_22056 = box();
Box* right2_22057 = box();
Box* PX_22058 = box();
Box* PY_22059 = box();
Box* view10_22060 = box();
Box* sky3_22061 = box();
Box* sunEl_22062 = box();
Box* sunD_22063 = box();
Box* sunX_22064 = box();
Box* behind6_22065 = box();
Box* facing_22067 = box();
Box* doy_22069 = box();
Box* autumn2_22070 = box();
Box* bare6_22071 = box();
Box* snow2_22072 = box();
Box* white2_22074 = box();
Box* ra_22075 = box();
Box* rb_22076 = box();
Box* rt_22077 = box();
Box* here__22078 = box();
Box* L5_22080 = box();
Box* WX_22081 = box();
Box* SUN2_22082 = box();
Box* SOFT11_22083 = box();
Box* CASTS_22084 = box();
Box* ROW8_22085 = box();
Box* onGround_22086 = box();
Box* bore2_22087 = box();
Box* need3_22088 = box();
Box* lampK_22090 = box();
Box* highK_22091 = box();
Box* stopK_22092 = box();
Box* lamps4_22093 = box();
Box* glare2_22097 = box();
Box* hour_22098 = box();
Box* thick_22099 = box();
Box* win3_22102 = box();
Box* now4_22105 = box();
Box* LEAFS2_22108 = box();
Box* GOLDS_22109 = box();
Box* snowy7_22112 = box();
Box* frost_22113 = box();
Box* dry6_22114 = box();
Box* ground8_22116 = box();
Box* rock3_22117 = box();
Box* pale2_22118 = box();
Box* line10_22119 = box();
Box* airy2_22121 = box();
Box* tone3_22123 = box();
Box* smear_22124 = box();
Box* SP_22125 = box();
Box* dew_22126 = box();
Box* big4_22127 = box();
Box* note2_22128 = box();
Box* kit__22130 = box();
Box* keep4_22134 = box();
Box* water5_22139 = box();
Box* inTunnel_22140 = box();
Box* seaNow_22148 = box();
Box* FARS2_22153 = box();
Box* motor_22154 = box();
Box* X0_22158 = box();
Box* X1_22159 = box();
Box* LIT6_22165 = box();
Box* near15_22174 = box();
Box* tunnels_22176 = box();
Box* stations_22177 = box();
Box* stop2_22178 = box();
Box* blocked_22180 = box();
Box* clearOf_22181 = box();
Box* Y_22190 = box();
Box* B14_22191 = box();
Box* hot3_22274 = box();
Box* T6_22284 = box();
Box* out10_22285 = box();
Box* zMe_22286 = box();
Box* me_22287 = box();
Box* carY_22298 = box();
Box* myX_22299 = box();
Box* pitch_22300 = box();
Box* mine7_22304 = box();
Box* across4_22206 = box();
Box* lives_22243 = box();
Box* looks_22246 = box();
Box* folk4_22247 = box();
Box* stroll2_22248 = box();
Box* animal_22249 = box();
Box* herd_22251 = box();
Box* dust2_22252 = box();
Box* blinkOn_22253 = box();
Box* along4_22254 = box();
Box* board10_22278 = box();
Box* ride6_22291 = box();
Box* veh_22293 = box();
Box* headlamp_22295 = box();
across4_22206->v = Value(function(w2314, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 0));
Value forest_22213 = Value(function(w2327, "forest", 6, {world_22024, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(Y_22190), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(B14_22191), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(SP_22125), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(snowy7_22112), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 0));
Value fronts14_22226 = Value(function(w2368, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), world_22024, Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
Value trees4_22232 = Value(function(w2382, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), world_22024, Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(blocked_22180), 0), st6_22025, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22109), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(SUN2_22082), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(onGround_22086), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(CASTS_22084), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22108), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(sunD_22063), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(ROW8_22085), 0), Value(reinterpret_cast<uint64_t>(tunnels_22176), 0), Value(reinterpret_cast<uint64_t>(stations_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(snowy7_22112), 0), Value(reinterpret_cast<uint64_t>(behind6_22065), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0)}, 0));
Value rested_22241 = Value(function(w2431, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0)}, 0));
lives_22243->v = Value(function(w2436, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(rests_22026), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22108), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), st6_22025, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(gone__22038), 0), Value(reinterpret_cast<uint64_t>(snowy7_22112), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0)}, 0));
looks_22246->v = Value(function(w2445, "looks", 1, {world_22024, Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 0));
folk4_22247->v = Value(function(w2447, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
stroll2_22248->v = Value(function(w2449, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
animal_22249->v = Value(function(w2450, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
herd_22251->v = Value(function(w2454, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(note2_22128), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
dust2_22252->v = Value(function(w2456, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025}, 0));
blinkOn_22253->v = Value(function(w2457, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22037), 0)}, 0));
along4_22254->v = Value(function(w2458, "along4", 3, {}, 0));
Value rail4_22270 = Value(function(w2488, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 0));
Value posts3_22276 = Value(function(w2507, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), world_22024, Value(reinterpret_cast<uint64_t>(blocked_22180), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(stop2_22178), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(hot3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(tunnels_22176), 0), Value(reinterpret_cast<uint64_t>(stations_22177), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(highK_22091), 0)}, 0));
board10_22278->v = Value(function(w2511, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 0));
Value laneTxt_22279 = Value(function(w2512, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 0));
Value sign4_22280 = Value(function(w2513, "sign4", 2, {world_22024, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(board10_22278), 0), st6_22025, Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
ride6_22291->v = Value(function(w2526, "ride6", 2, {world_22024, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(bore2_22087), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(onGround_22086), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(eye5_22051), 0), Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(rests_22026), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0)}, 0));
veh_22293->v = Value(function(w2528, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(rests_22026), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), world_22024, Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 0));
headlamp_22295->v = Value(function(w2541, "headlamp", 8, {world_22024, Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 0));
Value self2_22305 = Value(function(w2543, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(highK_22091), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(zMe_22286), 0), world_22024, Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(me_22287), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(myX_22299), 0), Value(reinterpret_cast<uint64_t>(carY_22298), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(stopK_22092), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(bored_22047), 0), st6_22025, Value(reinterpret_cast<uint64_t>(T6_22284), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(pitch_22300), 0), Value(reinterpret_cast<uint64_t>(mine7_22304), 0), Value(reinterpret_cast<uint64_t>(out10_22285), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(bore2_22087), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(onGround_22086), 0), Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(eye5_22051), 0)}, 0));
const Value t35769 = box11_22023; needObject(t35769); w_22027->v = get(t35769, NM(4), SITE(22819)); Value h4_22028 = get(t35769, NM(140), SITE(22820)); mo_22029->v = (truthy(({ Value t35771; t35771 = ({ const Value t35772 = get(st6_22025, NM(1452), SITE(22822)); if (t35772.none()) goto L35770; get(t35772, NM(220), SITE(22823)); }); L35770: t35771; })) ? get(st6_22025, NM(1452), SITE(22821)) : null); own9_22030->v = get(st6_22025, NM(103), SITE(22824)); vel_22031->v = ({ const Value t35773 = get(st6_22025, NM(296), SITE(22825)); truthy(t35773) ? t35773 : Value(0.0); }); v_22032->v = Value(std::fabs(num(vel_22031->v))); Value off3_22033 = ({ const Value t35774 = get(st6_22025, NM(442), SITE(22826)); truthy(t35774) ? t35774 : Value(0.0); }); Value nearer_22034 = ({ const Value t35775 = get(st6_22025, NM(450), SITE(22827)); truthy(t35775) ? t35775 : Value(0.0); }); dz_22035->v = Value((num(add(off3_22033, (truthy(mo_22029->v) ? get(mo_22029->v, NM(158), SITE(22828)) : Value(0.0)))) - num(nearer_22034))); RG_22036->v = get(get(world_22024, NM(104), SITE(22829)), NM(675), SITE(22830)); time_22037->v = ({ const Value t35776 = get(st6_22025, NM(502), SITE(22831)); truthy(t35776) ? t35776 : Value(0.0); }); gone__22038->v = ({ const Value t35779 = ({ const Value t35778 = world_22024; Value t35777 = get(t35778, NM(1135), SITE(22832)); if (!truthy(t35777)) { t35777 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t35778, NM(1135), t35777, SITE(22833)); } t35777; }); ({ const Value t35780[] = {({ const Value t35781 = get(st6_22025, NM(502), SITE(22834)); truthy(t35781) ? t35781 : Value(0.0); })}; invoke(t35779, NM(428), SITE(22835), t35780, uint32_t(1)); }); }); turn8_22039->v = Value(function(w2570, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22038), 0)}, 2)); land2_22040->v = ({ const Value t35782 = global(NM(50), SITE(22836)); ({ const Value t35783[] = {({ const Value t35784[] = {world_22024}; call(G.landOf_2667, undefined, t35784, uint32_t(1)); }), made(SHAPE(424), {({ const Value t35785 = get(st6_22025, NM(502), SITE(22837)); truthy(t35785) ? t35785 : Value(0.0); })})}; invoke(t35782, NM(55), SITE(22838), t35783, uint32_t(2)); }); }); len3_22041->v = ({ const Value t35786 = get(st6_22025, NM(85), SITE(22839)); truthy(t35786) ? t35786 : Value(4.5); }); k_22042->v = Value(({ Value t35792 = ({ const Value t35790 = get(st6_22025, NM(188), SITE(22840)); truthy(t35790) ? t35790 : Value(({ Value t35788 = ({ const Value t35787[] = {Value((num(w_22027->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35787, uint32_t(3)); }); double t35789 = (num(h4_22028) / 11.5); Jmin(Jmin(num(t35788), t35789), ((num(w_22027->v) * 0.5) / num(len3_22041->v))); })); }); (num(t35792) * num(({ const Value t35791 = get(st6_22025, NM(1453), SITE(22841)); truthy(t35791) ? t35791 : Value(1.0); }))); })); f3_22043->v = Value((num(k_22042->v) * num(G.D5_2623))); double aim3_22044 = (num(({ Value t35793 = G.D5_2623; add(t35793, (truthy(mo_22029->v) ? get(mo_22029->v, NM(158), SITE(22842)) : Value(0.0))); })) - num(nearer_22034)); s2_22045->v = ({ double t35800 = ({ double t35798 = (num(own9_22030->v) - num((truthy(mo_22029->v) ? ({ Value t35796 = ({ const Value t35794 = mo_22029->v; ({ const Value t35795[] = {w_22027->v, Value((num(f3_22043->v) / aim3_22044))}; invoke(t35794, NM(1454), SITE(22843), t35795, uint32_t(2)); }); }); add(t35796, Value((num(get(mo_22029->v, NM(557), SITE(22844))) / num(k_22042->v)))); }) : Value(0.0)))); (t35798 + ((((0.5 - num(({ const Value t35797 = get(st6_22025, NM(81), SITE(22845)); truthy(t35797) ? t35797 : Value(0.34); }))) * num(w_22027->v)) * aim3_22044) / num(f3_22043->v))); }); add(Value(t35800), ({ const Value t35799 = get(st6_22025, NM(256), SITE(22846)); truthy(t35799) ? t35799 : Value(0.0); })); });
Value place9_22046 = ({ const Value t35801 = world_22024; ({ const Value t35802[] = {own9_22030->v, get(st6_22025, NM(174), SITE(22847))}; invoke(t35801, NM(81), SITE(22848), t35802, uint32_t(2)); }); }); bored_22047->v = get(place9_22046, NM(720), SITE(22849)); Value beside8_22048 = ({ const Value t35804 = bored_22047->v; !truthy(t35804) ? t35804 : (({ double t35803 = (num(own9_22030->v) - num(get(bored_22047->v, NM(103), SITE(22852)))); (t35803 < (num(get(bored_22047->v, NM(101), SITE(22853))) - num(own9_22030->v))); }) ? Value((num(get(bored_22047->v, NM(103), SITE(22850))) - 1.0)) : add(get(bored_22047->v, NM(101), SITE(22851)), Value(1.0))); }); Value deep4_22049 = ({ const Value t35808 = ({ const Value t35806 = bored_22047->v; !truthy(t35806) ? t35806 : Value((({ Value t35805 = get(st6_22025, NM(103), SITE(22854)); (num(t35805) - num(get(bored_22047->v, NM(103), SITE(22855)))); }) > 40.0)); }); !truthy(t35808) ? t35808 : Value((({ Value t35807 = get(bored_22047->v, NM(101), SITE(22856)); (num(t35807) - num(get(st6_22025, NM(103), SITE(22857)))); }) > 50.0)); }); here3_22050->v = (truthy(({ const Value t35814 = ({ const Value t35813 = ({ const Value t35812 = bored_22047->v; !truthy(t35812) ? t35812 : Value(!truthy(deep4_22049)); }); !truthy(t35813) ? t35813 : Value(!truthy(get(st6_22025, NM(1455), SITE(22860)))); }); !truthy(t35814) ? t35814 : Value(!truthy(get(bored_22047->v, NM(102), SITE(22861)))); })) ? ({ const Value t35809[] = {place9_22046, ({ const Value t35810 = world_22024; ({ const Value t35811[] = {beside8_22048, get(st6_22025, NM(174), SITE(22858))}; invoke(t35810, NM(81), SITE(22859), t35811, uint32_t(2)); }); })}; call(G.airOf_2689, undefined, t35809, uint32_t(2)); }) : place9_22046); eye5_22051->v = ({ const Value t35818 = ({ Value t35816; t35816 = ({ const Value t35817 = get(get(world_22024, NM(104), SITE(22862)), NM(1456), SITE(22863)); if (t35817.none()) goto L35815; get(t35817, NM(287), SITE(22864)); }); L35815: t35816; }); truthy(t35818) ? t35818 : get(G.CAM_2619, NM(287), SITE(22865)); }); H0_22052->v = ({ Value t35819 = add(get(here3_22050->v, NM(42), SITE(22866)), eye5_22051->v); add(t35819, Value((truthy(mo_22029->v) ? (num(get(mo_22029->v, NM(558), SITE(22867))) / num(k_22042->v)) : 0.0))); }); carX_22053->v = ({ Value t35822 = ({ Value t35820 = get(box11_22023, NM(7), SITE(22868)); add(t35820, Value((num(w_22027->v) / 2.0))); }); add(t35822, ({ const Value t35821 = get(st6_22025, NM(971), SITE(22869)); truthy(t35821) ? t35821 : Value(0.0); })); }); Value roadY_22054 = ({ Value t35828 = get(box11_22023, NM(8), SITE(22870)); add(t35828, Value((num(h4_22028) * num(({ const Value t35827 = ({ const Value t35826 = get(st6_22025, NM(433), SITE(22871)); truthy(t35826) ? t35826 : ({ Value t35824; t35824 = ({ const Value t35825 = get(get(world_22024, NM(104), SITE(22872)), NM(1456), SITE(22873)); if (t35825.none()) goto L35823; get(t35825, NM(433), SITE(22874)); }); L35823: t35824; }); }); truthy(t35827) ? t35827 : Value(0.8); }))))); }); yh_22055->v = Value((num(roadY_22054) - (num(k_22042->v) * num(eye5_22051->v)))); bot_22056->v = ({ Value t35830 = add(get(box11_22023, NM(8), SITE(22875)), h4_22028); add(t35830, ({ const Value t35829 = get(box11_22023, NM(394), SITE(22876)); truthy(t35829) ? t35829 : Value(0.0); })); }); right2_22057->v = add(get(box11_22023, NM(7), SITE(22877)), w_22027->v);
PX_22058->v = Value(function(w2571, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0)}, 2)); PY_22059->v = Value(function(w2572, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0)}, 2)); view10_22060->v = ({ const Value t35833 = get(st6_22025, NM(603), SITE(22878)); !t35833.none() ? t35833 : Value((num(({ const Value t35831 = world_22024; ({ const Value t35832[] = {s2_22045->v}; invoke(t35831, NM(694), SITE(22879), t35832, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22061->v = ({ const Value t35835 = (({ Value t35834 = get(st6_22025, NM(603), SITE(22880)); equal(t35834, ({ 0.0; undefined; })); }) ? G.swing_2605 : G.real_2606); ({ const Value t35836[] = {({ const Value t35837 = world_22024; ({ const Value t35838[] = {get(st6_22025, NM(174), SITE(22881))}; invoke(t35837, NM(602), SITE(22882), t35838, uint32_t(1)); }); }), view10_22060->v}; call(t35835, undefined, t35836, uint32_t(2)); }); }); sunEl_22062->v = Value(({ Value t35839 = get(get(sky3_22061->v, NM(575), SITE(22883)), NM(605), SITE(22884)); (num(t35839) / G.RAD8_2618); }));
sunD_22063->v = ({ const Value t35840 = Value(function(w2573, "", 1, {}, 2)); ({ const Value t35841[] = {Value((num(get(get(sky3_22061->v, NM(575), SITE(22885)), NM(608), SITE(22886))) - num(view10_22060->v)))}; call(t35840, undefined, t35841, uint32_t(1)); }); }); sunX_22064->v = ({ Value t35844 = ({ Value t35842 = get(box11_22023, NM(7), SITE(22887)); add(t35842, Value((num(w_22027->v) / 2.0))); }); add(t35844, Value((num(f3_22043->v) * num((truthy(get(st6_22025, NM(15), SITE(22888))) ? sunD_22063->v : Value(std::tan(num(({ const Value t35843[] = {sunD_22063->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t35843, uint32_t(3)); }))))))))); }); behind6_22065->v = ((std::fabs(num(sunD_22063->v)) > 1.57) ? ({ const Value t35845[] = {Value(std::fabs(std::sin(num(sunD_22063->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t35845, uint32_t(3)); }) : Value(1.0)); facing_22067->v = Value((1.0 - num(({ const Value t35846[] = {Value(std::fabs(num(sunD_22063->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t35846, uint32_t(3)); }))));
doy_22069->v = Value(Jmod(num(({ Value t35847 = get(world_22024, NM(629), SITE(22889)); add(t35847, Value((num(get(st6_22025, NM(174), SITE(22890))) / 24.0))); })), 365.0)); autumn2_22070->v = Value((truthy(get(get(world_22024, NM(104), SITE(22891)), NM(1457), SITE(22892))) ? 0.0 : ({ Value t35850 = ({ const Value t35848[] = {doy_22069->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t35848, uint32_t(3)); }); (num(t35850) * (1.0 - num(({ const Value t35849[] = {doy_22069->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t35849, uint32_t(3)); })))); }))); bare6_22071->v = Value((truthy(get(get(world_22024, NM(104), SITE(22893)), NM(1457), SITE(22894))) ? 0.0 : ({ Value t35853 = ({ const Value t35851[] = {doy_22069->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t35851, uint32_t(3)); }); Jmax(num(t35853), (1.0 - num(({ const Value t35852[] = {doy_22069->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t35852, uint32_t(3)); })))); })));
snow2_22072->v = ({ const Value t35854[] = {get(world_22024, NM(104), SITE(22895)), doy_22069->v}; call(G.snowAt_1477, undefined, t35854, uint32_t(2)); }); double cap5_22073 = Jmin(num(snow2_22072->v), num(({ const Value t35855 = get(get(world_22024, NM(104), SITE(22896)), NM(858), SITE(22897)); truthy(t35855) ? t35855 : Value(9000000000.0); }))); white2_22074->v = Value(({ double t35863 = ({ Value t35858 = ({ const Value t35856[] = {get(here3_22050->v, NM(42), SITE(22898)), Value((num(snow2_22072->v) - 160.0)), add(snow2_22072->v, Value(120.0))}; call(G.ease_267, undefined, t35856, uint32_t(3)); }); (num(t35858) * (1.0 - num(({ const Value t35857[] = {get(here3_22050->v, NM(490), SITE(22899)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t35857, uint32_t(3)); })))); }); Jmax(t35863, num(({ const Value t35862 = get(here3_22050->v, NM(1063), SITE(22900)); !t35862.none() ? t35862 : Value(({ Value t35861 = ({ const Value t35859[] = {get(here3_22050->v, NM(489), SITE(22901)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t35859, uint32_t(3)); }); (num(t35861) * num(({ const Value t35860[] = {Value((1.6 - num(get(here3_22050->v, NM(490), SITE(22902))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t35860, uint32_t(3)); }))); })); }))); }));
const Value t35866 = listOf(({ const Value t35864 = world_22024; ({ const Value t35865[] = {s2_22045->v}; invoke(t35864, NM(684), SITE(22903), t35865, uint32_t(1)); }); })); ra_22075->v = element(t35866, 0.0); rb_22076->v = element(t35866, 1.0); rt_22077->v = element(t35866, 2.0); here__22078->v = (truthy(bored_22047->v) ? ({ const Value t35867 = world_22024; ({ const Value t35868[] = {beside8_22048, get(st6_22025, NM(174), SITE(22904))}; invoke(t35867, NM(81), SITE(22905), t35868, uint32_t(2)); }); }) : here3_22050->v);
L5_22080->v = ({ const Value t35869 = get(land2_22040->v, NM(133), SITE(22906)); ({ const Value t35870[] = {made(SHAPE(425), {get(st6_22025, NM(15), SITE(22907)), sunEl_22062->v, ({ const Value t35871 = Value(function(w2577, "", 1, {}, 2)); ({ const Value t35872[] = {Value((num(get(get(sky3_22061->v, NM(575), SITE(22908)), NM(608), SITE(22909))) - num(view10_22060->v)))}; call(t35871, undefined, t35872, uint32_t(1)); }); }), ({ const Value t35873[] = {sky3_22061->v}; call(G.halfOf2_2607, undefined, t35873, uint32_t(1)); }), Value((less(get(get(sky3_22061->v, NM(606), SITE(22914)), NM(605), SITE(22915)), Value(0.0), 1) ? ({ Value t35875 = get(get(sky3_22061->v, NM(606), SITE(22910)), NM(66), SITE(22911)); (num(t35875) * num(({ const Value t35874[] = {get(get(sky3_22061->v, NM(606), SITE(22912)), NM(605), SITE(22913)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t35874, uint32_t(3)); }))); }) : 0.0)), get(st6_22025, NM(174), SITE(22916)), get(world_22024, NM(492), SITE(22917)), Value(({ Value t35881 = get(here__22078->v, NM(533), SITE(22918)); (num(t35881) * (1.0 - (0.5 * num(({ const Value t35876[] = {({ Value t35878; t35878 = ({ const Value t35880 = get(({ const Value t35879[] = {world_22024}; call(G.heavenOf_2335, undefined, t35879, uint32_t(1)); }), NM(329), SITE(22919)); if (t35880.none()) goto L35877; get(t35880, NM(60), SITE(22920)); }); L35877: t35878; })}; call(G.openOf_2299, undefined, t35876, uint32_t(1)); }))))); })), get(here__22078->v, NM(641), SITE(22921)), get(here__22078->v, NM(489), SITE(22922)), get(here__22078->v, NM(534), SITE(22923)), get(here__22078->v, NM(754), SITE(22924)), get(here__22078->v, NM(531), SITE(22925)), get(here__22078->v, NM(532), SITE(22926)), get(here__22078->v, NM(359), SITE(22927)), ({ const Value t35882[] = {here__22078->v}; call(G.heavyOf_2395, undefined, t35882, uint32_t(1)); }), (({ Value t35885 = get(here__22078->v, NM(1368), SITE(22930)); equal(t35885, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t35883[] = {Value(({ double t35884 = (num(get(here__22078->v, NM(1368), SITE(22928))) * 0.8); (t35884 + (num(get(here__22078->v, NM(1458), SITE(22929))) * 0.6)); }))}; call(G.clamp4_264, undefined, t35883, uint32_t(1)); })), get(here__22078->v, NM(1102), SITE(22931)), ({ const Value t35886[] = {world_22024, s2_22045->v, get(st6_22025, NM(174), SITE(22932)), Value((num(get(get(sky3_22061->v, NM(575), SITE(22933)), NM(608), SITE(22934))) - num(view10_22060->v))), sunEl_22062->v, here__22078->v}; call(G.spotOf_2665, undefined, t35886, uint32_t(6)); }), white2_22074->v, f2576(TX(492), RG_22036, ra_22075, rt_22077, rb_22076), f2576(TX(1799), RG_22036, ra_22075, rt_22077, rb_22076), Value(((num(w_22027->v) / 2.0) / num(f3_22043->v))), Value(((num(yh_22055->v) - num(get(box11_22023, NM(8), SITE(22935)))) / num(f3_22043->v))), (truthy(get(get(world_22024, NM(104), SITE(22941)), NM(708), SITE(22942))) ? ({ const Value t35887 = get(world_22024, NM(104), SITE(22936)); ({ const Value t35888[] = {ra_22075->v, rb_22076->v, rt_22077->v, s2_22045->v, world_22024, get(st6_22025, NM(174), SITE(22937))}; invoke(t35887, NM(708), SITE(22938), t35888, uint32_t(6)); }); }) : get(get(world_22024, NM(104), SITE(22939)), NM(189), SITE(22940)))})}; invoke(t35869, NM(75), SITE(22943), t35870, uint32_t(1)); }); }); WX_22081->v = f2034(world_22024, here3_22050->v, L5_22080->v, time_22037->v, s2_22045->v);
SUN2_22082->v = ({ Value t35890 = get(L5_22080->v, NM(234), SITE(22944)); f433(t35890, ({ const Value t35889[] = {Value(4.5), Value(7.5), get(L5_22080->v, NM(1439), SITE(22945))}; call(G.mix3_265, undefined, t35889, uint32_t(3)); })); }); SOFT11_22083->v = f428(here__22078->v, Value((truthy(get(get(world_22024, NM(104), SITE(22946)), NM(1064), SITE(22947))) ? 1.0 : 0.0))); CASTS_22084->v = Value(array()); ROW8_22085->v = Value(object()); onGround_22086->v = Value(function(w2578, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_22040), 0), world_22024}, 2));
bore2_22087->v = ({ const Value t35893 = ({ const Value t35891 = world_22024; ({ const Value t35892[] = {Value((num(own9_22030->v) - 40.0)), add(own9_22030->v, Value(4.0)), TX(61)}; invoke(t35891, NM(100), SITE(22948), t35892, uint32_t(3)); }); }); ({ const Value t35894[] = {Value(function(w2579, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22030), 0)}, 2)), Value(0.0)}; invoke(t35893, NM(132), SITE(22949), t35894, uint32_t(2)); }); }); need3_22088->v = Value(({ Value t35899 = ({ const Value t35895[] = {get(here3_22050->v, NM(489), SITE(22950)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t35895, uint32_t(3)); }); Value t35900 = ({ const Value t35896[] = {get(L5_22080->v, NM(1246), SITE(22951)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t35896, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t35899), num(t35900)), num(({ const Value t35897[] = {({ const Value t35898 = get(here3_22050->v, NM(534), SITE(22952)); truthy(t35898) ? t35898 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t35897, uint32_t(3)); }))), num(bore2_22087->v)); })); double auto3_22089 = Jmax(num(({ const Value t35901[] = {get(L5_22080->v, NM(630), SITE(22953)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2590, undefined, t35901, uint32_t(5)); })), num(need3_22088->v)); lampK_22090->v = (truthy(({ const Value t35905 = get(st6_22025, NM(197), SITE(22958)); !truthy(t35905) ? t35905 : Value(({ Value t35904 = get(get(st6_22025, NM(197), SITE(22959)), NM(433), SITE(22960)); !equal(t35904, ({ 0.0; undefined; })); })); })) ? ({ const Value t35902[] = {get(get(st6_22025, NM(197), SITE(22954)), NM(433), SITE(22955))}; call(G.clamp4_264, undefined, t35902, uint32_t(1)); }) : Value((({ Value t35903 = get(st6_22025, NM(98), SITE(22957)); equal(t35903, ({ 0.0; undefined; })); }) ? auto3_22089 : num(get(st6_22025, NM(98), SITE(22956)))))); highK_22091->v = ({ const Value t35906[] = {({ const Value t35910 = ({ Value t35908; t35908 = ({ const Value t35909 = get(st6_22025, NM(197), SITE(22961)); if (t35909.none()) goto L35907; get(t35909, NM(227), SITE(22962)); }); L35907: t35908; }); truthy(t35910) ? t35910 : Value(0.0); })}; call(G.clamp4_264, undefined, t35906, uint32_t(1)); }); stopK_22092->v = ({ const Value t35911[] = {({ const Value t35915 = ({ Value t35913; t35913 = ({ const Value t35914 = get(st6_22025, NM(197), SITE(22963)); if (t35914.none()) goto L35912; get(t35914, NM(392), SITE(22964)); }); L35912: t35913; }); truthy(t35915) ? t35915 : Value(0.0); })}; call(G.clamp4_264, undefined, t35911, uint32_t(1)); }); lamps4_22093->v = Value((less(lampK_22090->v, Value(0.02), 1) || less(highK_22091->v, Value(0.02), 1))); Value dim__22094 = ({ const Value t35918 = ({ const Value t35916 = world_22024; ({ const Value t35917[] = {Value((num(own9_22030->v) - 40.0)), add(own9_22030->v, Value(4.0)), TX(61)}; invoke(t35916, NM(100), SITE(22965), t35917, uint32_t(3)); }); }); ({ const Value t35919[] = {Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22030), 0)}, 2)), Value(0.0)}; invoke(t35918, NM(132), SITE(22966), t35919, uint32_t(2)); }); }); Value ground__22095 = ({ const Value t35920 = L5_22080->v; ({ const Value t35921[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t35920, NM(193), SITE(22967), t35921, uint32_t(1)); }); }); double beam__22096 = ({ Value t35925 = get(L5_22080->v, NM(563), SITE(22968)); Jmax(num(t35925), (0.72 * (1.0 - num(({ const Value t35922[] = {Value((num(({ Value t35924 = ({ Value t35923 = element(ground__22095, 0.0); add(t35923, element(ground__22095, 1.0)); }); add(t35924, element(ground__22095, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t35922, uint32_t(3)); }))))); }); glare2_22097->v = ({ const Value t35926[] = {Value(beam__22096), Value(Jmax(beam__22096, 0.4)), Value((num(bore2_22087->v) * num(dim__22094)))}; call(G.mix3_265, undefined, t35926, uint32_t(3)); }); hour_22098->v = Value(Jmod((Jmod(num(get(st6_22025, NM(174), SITE(22969))), 24.0) + 24.0), 24.0)); thick_22099->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22050->v, NM(531), SITE(22970))))) * 55.0)))); win3_22102->v = get(L5_22080->v, NM(154), SITE(22971));
(void)({ const Value t35927 = hour_22098->v; set(L5_22080->v, NM(488), t35927, SITE(22972)); t35927; });
(void)({ const Value t35932 = ({ const Value t35928[] = {get(get(world_22024, NM(104), SITE(22973)), NM(80), SITE(22974)), doy_22069->v, sunEl_22062->v, here3_22050->v, ({ const Value t35929[] = {({ const Value t35930 = get(element(RG_22036->v, ra_22075->v), NM(702), SITE(22975)); truthy(t35930) ? t35930 : Value(0.0); }), ({ const Value t35931 = get(element(RG_22036->v, rb_22076->v), NM(702), SITE(22976)); truthy(t35931) ? t35931 : Value(0.0); }), rt_22077->v}; call(G.mix3_265, undefined, t35929, uint32_t(3)); })}; call(G.lushOf_1508, undefined, t35928, uint32_t(5)); }); set(L5_22080->v, NM(1459), t35932, SITE(22977)); t35932; });

Value rill_22104 = ({ const Value t35937 = ({ Value t35934; t35934 = ({ const Value t35936 = ({ const Value t35935 = get(element(RG_22036->v, ra_22075->v), NM(701), SITE(22978)); truthy(t35935) ? t35935 : get(element(RG_22036->v, rb_22076->v), NM(701), SITE(22979)); }); if (t35936.none()) goto L35933; get(t35936, NM(702), SITE(22980)); }); L35933: t35934; }); truthy(t35937) ? t35937 : Value(0.0); }); now4_22105->v = Value(function(w2584, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_22069), 0)}, 2)); LEAFS2_22108->v = (truthy(get(get(world_22024, NM(104), SITE(22985)), NM(1460), SITE(22986))) ? ({ const Value t35938 = get(world_22024, NM(104), SITE(22981)); ({ const Value t35939[] = {get(land2_22040->v, NM(1067), SITE(22982)), doy_22069->v}; invoke(t35938, NM(1460), SITE(22983), t35939, uint32_t(2)); }); }) : get(land2_22040->v, NM(1067), SITE(22984))); GOLDS_22109->v = get(land2_22040->v, NM(1107), SITE(22987)); Value MATS_22110 = get(land2_22040->v, NM(559), SITE(22988)); Value SNOW2_22111 = ({ const Value t35940 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t35941[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2))}; invoke(t35940, NM(16), SITE(22989), t35941, uint32_t(1)); }); }); snowy7_22112->v = (less(white2_22074->v, Value(0.01), 1) ? ({ const Value t35942[] = {({ const Value t35943[] = {get(L5_22080->v, NM(104), SITE(22990)), SNOW2_22111, Value(({ double t35944 = (0.22 + (0.16 * num(get(L5_22080->v, NM(606), SITE(22991))))); (t35944 + (0.62 * num(get(L5_22080->v, NM(576), SITE(22992))))); }))}; call(G.mixc3_2555, undefined, t35943, uint32_t(3)); }), ({ const Value t35945[] = {get(L5_22080->v, NM(13), SITE(22993)), get(L5_22080->v, NM(579), SITE(22994)), Value(0.6)}; call(G.mixc3_2555, undefined, t35945, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22080->v, NM(576), SITE(22995))))))}; call(G.mixc3_2555, undefined, t35942, uint32_t(3)); }) : null); frost_22113->v = Value(function(w2588, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22112), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0)}, 2)); dry6_22114->v = Value(function(w2589, "dry6", 1, {world_22024, Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2));
Value hill2_22115 = (truthy(({ const Value t35951 = get(element(RG_22036->v, ra_22075->v), NM(1461), SITE(23001)); truthy(t35951) ? t35951 : get(element(RG_22036->v, rb_22076->v), NM(1461), SITE(23002)); })) ? f2588(f2583(({ const Value t35946 = L5_22080->v; ({ const Value t35947[] = {({ const Value t35948[] = {f2584(({ const Value t35949 = get(element(RG_22036->v, ra_22075->v), NM(1461), SITE(22996)); truthy(t35949) ? t35949 : get(element(RG_22036->v, ra_22075->v), NM(640), SITE(22997)); }), doy_22069), f2584(({ const Value t35950 = get(element(RG_22036->v, rb_22076->v), NM(1461), SITE(22998)); truthy(t35950) ? t35950 : get(element(RG_22036->v, rb_22076->v), NM(640), SITE(22999)); }), doy_22069), rt_22077->v}; call(G.mixc3_2555, undefined, t35948, uint32_t(3)); })}; invoke(t35946, NM(193), SITE(23000), t35947, uint32_t(1)); }); }), L5_22080), Value(0.7), snowy7_22112, white2_22074) : null); ground8_22116->v = f2588(f2583(({ const Value t35952 = L5_22080->v; ({ const Value t35953[] = {f2589(f2585(TX(1079), now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069), world_22024, bare6_22071, doy_22069, here3_22050)}; invoke(t35952, NM(193), SITE(23003), t35953, uint32_t(1)); }); }), L5_22080), Value(1.08), snowy7_22112, white2_22074); rock3_22117->v = f2588(({ const Value t35954 = L5_22080->v; ({ const Value t35955[] = {f2585(TX(1966), now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069)}; invoke(t35954, NM(193), SITE(23004), t35955, uint32_t(1)); }); }), Value(0.35), snowy7_22112, white2_22074); pale2_22118->v = ({ const Value t35956[] = {get(L5_22080->v, NM(49), SITE(23005)), G.WHITE10_2631, Value((0.12 * num(get(L5_22080->v, NM(576), SITE(23006)))))}; call(G.mixc3_2555, undefined, t35956, uint32_t(3)); }); line10_22119->v = ({ const Value t35957[] = {({ const Value t35958[] = {ground8_22116->v, ({ const Value t35959 = L5_22080->v; ({ const Value t35960[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t35959, NM(193), SITE(23007), t35960, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t35958, uint32_t(3)); }), G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t35957, uint32_t(3)); }); Value line__22120 = (truthy(get(get(world_22024, NM(104), SITE(23008)), NM(1064), SITE(23009))) ? ({ const Value t35961[] = {line10_22119->v, pale2_22118->v, Value(0.42)}; call(G.mixc3_2555, undefined, t35961, uint32_t(3)); }) : line10_22119->v);
airy2_22121->v = Value(function(w2590, "airy2", 1, {st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); tone3_22123->v = Value(function(w2592, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)); smear_22124->v = Value((num(v_22032->v) * 0.03));
SP_22125->v = Value(G.STEP7_2625);
dew_22126->v = Value((truthy(get(here3_22050->v, NM(720), SITE(23011))) ? 0.0 : ({ double t35965 = (1.0 - num(f2576(TX(1967), RG_22036, ra_22075, rt_22077, rb_22076))); (t35965 * num(({ const Value t35962[] = {({ Value t35964 = f2247(made(SHAPE(426), {L5_22080->v, here3_22050->v, world_22024, st6_22025, RG_22036->v})); add(t35964, Value((0.8 * num(({ const Value t35963 = get(here3_22050->v, NM(1277), SITE(23010)); truthy(t35963) ? t35963 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t35962, uint32_t(1)); }))); })));
(void)({ const Value t35966 = land2_22040->v; ({ const Value t35967[] = {s2_22045->v}; invoke(t35966, NM(1462), SITE(23012), t35967, uint32_t(1)); }); });
if (!truthy(get(st6_22025, NM(1455), SITE(23013)))) {
(void)({ const Value t35968 = land2_22040->v; ({ const Value t35969[] = {f3_22043->v}; invoke(t35968, NM(188), SITE(23014), t35969, uint32_t(1)); }); });
}
(void)({ const Value t35970 = c2_22022->v; invoke(t35970, NM(35), SITE(23015), nullptr, uint32_t(0)); });
(void)({ const Value t35971 = c2_22022->v; invoke(t35971, NM(119), SITE(23016), nullptr, uint32_t(0)); });
(void)({ const Value t35972 = c2_22022->v; ({ const Value t35973[] = {get(box11_22023, NM(7), SITE(23017)), get(box11_22023, NM(8), SITE(23018)), w_22027->v, Value((num(bot_22056->v) - num(get(box11_22023, NM(8), SITE(23019)))))}; invoke(t35972, NM(120), SITE(23020), t35973, uint32_t(4)); }); });
(void)({ const Value t35974 = c2_22022->v; invoke(t35974, NM(121), SITE(23021), nullptr, uint32_t(0)); });
(void)({ const Value t35975 = TX(225); set(c2_22022->v, NM(303), t35975, SITE(23022)); t35975; });
(void)({ const Value t35976 = TX(241); set(c2_22022->v, NM(325), t35976, SITE(23023)); t35976; });
big4_22127->v = Value(function(w2593, "big4", 3, {st6_22025, Value(reinterpret_cast<uint64_t>(f3_22043), 0)}, 2));
note2_22128->v = null; Value CLOD2_22129 = null; kit__22130->v = null;

Value STILL2_22132 = (((!truthy(get(st6_22025, NM(1455), SITE(23026))) && (!truthy(get(st6_22025, NM(382), SITE(23027))) || equal(get(st6_22025, NM(382), SITE(23028)), TX(1968)))) && !truthy(get(st6_22025, NM(1390), SITE(23029)))) ? ({ const Value t35978 = land2_22040->v; Value t35977 = get(t35978, NM(1463), SITE(23024)); if (!truthy(t35977)) { t35977 = construct(G.Stills_2613, nullptr, uint32_t(0)); set(t35978, NM(1463), t35977, SITE(23025)); } t35977; }) : null);
if (truthy(STILL2_22132)) {
{
Value q2_24684 = ({ const Value t35979 = c2_22022->v; invoke(t35979, NM(548), SITE(23030), nullptr, uint32_t(0)); }); Value p_24685 = ({ const Value t35980 = L5_22080->v; ({ const Value t35981[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t35980, NM(193), SITE(23031), t35981, uint32_t(1)); }); });
(void)({ const Value t35982 = STILL2_22132; ({ const Value t35983[] = {(less(({ Value t35990; t35990 = ({ const Value t35991 = q2_24684; if (t35991.none()) goto L35989; get(t35991, NM(60), SITE(23035)); }); L35989: t35990; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t35984 = get(global(NM(421), SITE(23032)), NM(422), SITE(23033)); truthy(t35984) ? t35984 : Value(1.0); })))) : ({ const Value t35988 = ({ Value t35986; t35986 = ({ const Value t35987 = q2_24684; if (t35987.none()) goto L35985; get(t35987, NM(60), SITE(23034)); }); L35985: t35986; }); truthy(t35988) ? t35988 : Value(1.0); })), ({ Arr* t35992 = array(12); spread(t35992, p_24685); spread(t35992, get(L5_22080->v, NM(104), SITE(23036))); spread(t35992, get(L5_22080->v, NM(579), SITE(23037))); spread(t35992, get(L5_22080->v, NM(57), SITE(23038))); t35992->push(Value((num(get(L5_22080->v, NM(65), SITE(23039))) * 200.0))); t35992->push(Value((num(get(L5_22080->v, NM(1439), SITE(23040))) * 120.0))); t35992->push(Value((num(({ const Value t35993 = get(L5_22080->v, NM(271), SITE(23041)); truthy(t35993) ? t35993 : Value(0.0); })) * 50.0))); t35992->push(Value((num(white2_22074->v) * 200.0))); t35992->push(Value((num(hour_22098->v) * 100.0))); t35992->push(Value((num(get(L5_22080->v, NM(563), SITE(23042))) * 60.0))); t35992->push(Value((num(({ const Value t35994 = get(L5_22080->v, NM(1464), SITE(23043)); truthy(t35994) ? t35994 : Value(0.0); })) * 100.0))); t35992->push(Value((({ double t35995 = (num(sunX_22064->v) - num(carX_22053->v)); (t35995 * num(get(L5_22080->v, NM(1439), SITE(23044)))); }) * 0.1))); Value{t35992}; })}; invoke(t35982, NM(1285), SITE(23045), t35983, uint32_t(2)); }); });
}
}
Value still_2_22133 = Value(function(w2595, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2));
keep4_22134->v = Value(function(w2605, "keep4", 7, {STILL2_22132, Value(reinterpret_cast<uint64_t>(c2_22022), 0), still_2_22133, box11_22023, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2));
Value seaAt_22136 = Value(function(w2610, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_22040), 0), world_22024, Value(reinterpret_cast<uint64_t>(RG_22036), 0)}, 2));
Box* coasts_22137 = box(get(land2_22040->v, NM(1465), SITE(23046)));
if ((!truthy(coasts_22137->v) || (std::fabs((num(get(coasts_22137->v, NM(103), SITE(23047))) - num(s2_22045->v))) > 6000.0))) {
{
double S03_24732 = (std::floor((num(s2_22045->v) / 150.0)) * 150.0); Value l_24733 = Value(array()); Value gaps_24734 = Value(array()); bool first4_24735 = f2609(Value((S03_24732 - 42000.0)), world_22024, RG_22036);
bool was_24736 = first4_24735;
{ double q2_24737 = (S03_24732 - 41850.0);
for (; (q2_24737 <= (S03_24732 + 42000.0)); (void)(q2_24737 = (q2_24737 + 150.0))) {
{
bool on14_24738 = f2609(Value(q2_24737), world_22024, RG_22036);
if (!(on14_24738 == was_24736)) {
{
double a2_24739 = (q2_24737 - 150.0); double b_24740 = q2_24737;
{ double i_24741 = 0.0;
for (; (i_24741 < 8.0); (i_24741 = (i_24741 + 1.0))) {
{
double m3_24742 = (({ double t35998 = a2_24739; (t35998 + b_24740); }) / 2.0);
if (({ bool t35999 = f2609(Value(m3_24742), world_22024, RG_22036); (t35999 == was_24736); })) { (void)(a2_24739 = m3_24742);
 } else { (void)(b_24740 = m3_24742);
 }
}
} }
if (truthy(({ const Value t36002 = ({ const bool t36000 = on14_24738; !t36000 ? Value(t36000) : lengthOf(l_24733, SITE(23048)); }); !truthy(t36002) ? t36002 : Value((({ double t36001 = b_24740; (t36001 - num(element(l_24733, (num(lengthOf(l_24733, SITE(23049))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36003 = gaps_24734; ({ const Value t36004[] = {listed({Value((num(({ const Value t36005 = l_24733; invoke(t36005, NM(79), SITE(23050), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24740 + 2.0))})}; invoke(t36003, NM(2), SITE(23051), t36004, uint32_t(1)); }); });
} else {
(void)({ const Value t36006 = l_24733; ({ const Value t36007[] = {Value(b_24740)}; invoke(t36006, NM(2), SITE(23052), t36007, uint32_t(1)); }); });
}
(void)(was_24736 = on14_24738);
}
}
}
} }
(void)(coasts_22137->v = ({ const Value t36008 = made(SHAPE(427), {s2_22045->v, l_24733, gaps_24734}); set(land2_22040->v, NM(1465), t36008, SITE(23053)); t36008; }));
}
}

water5_22139->v = Value(false);
inTunnel_22140->v = ({ const bool t36009 = !equal(get(st6_22025, NM(382), SITE(23054)), TX(1718)); !t36009 ? Value(t36009) : deep4_22049; });
bool rowsOnly_22141 = equal(get(st6_22025, NM(382), SITE(23055)), TX(1969));
if (((!truthy(inTunnel_22140->v) && !truthy(get(st6_22025, NM(1455), SITE(23056)))) && !rowsOnly_22141)) {
{
Value g_24746 = undefined;
(void)({ Value t36012 = c2_22022->v; ({ const Value t36011 = ({ const Value t36010[] = {get(L5_22080->v, NM(579), SITE(23057))}; call(G.css2_2554, undefined, t36010, uint32_t(1)); }); set(t36012, NM(27), t36011, SITE(23058)); t36011; }); });
(void)({ const Value t36013 = c2_22022->v; ({ const Value t36014[] = {get(box11_22023, NM(7), SITE(23059)), Value((num(yh_22055->v) - 1.0)), w_22027->v, Value(((num(bot_22056->v) - num(yh_22055->v)) + 1.0))}; invoke(t36013, NM(46), SITE(23060), t36014, uint32_t(4)); }); });
(void)({ Value t36015 = c2_22022->v; Value t36016 = get(box11_22023, NM(7), SITE(23061)); Value t36017 = get(box11_22023, NM(8), SITE(23062)); double t36018 = (num(yh_22055->v) - num(get(box11_22023, NM(8), SITE(23063)))); f2246(t36015, L5_22080->v, t36016, t36017, w_22027->v, t36018, Value(equal(get(st6_22025, NM(382), SITE(23064)), TX(1718)))); });
Value cx_24747 = ({ Value t36019 = get(box11_22023, NM(7), SITE(23065)); add(t36019, Value((num(w_22027->v) * 0.5))); }); Value turn9_24748 = Value(function(w2612, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22060), 0), st6_22025, Value(reinterpret_cast<uint64_t>(w_22027), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), cx_24747, Value(reinterpret_cast<uint64_t>(yh_22055), 0)}, 2));
Value space2_24749 = ({ const Value t36020 = get(L5_22080->v, NM(1464), SITE(23066)); truthy(t36020) ? t36020 : Value(0.0); }); Value faint_24750 = ({ const Value t36021[] = {({ const Value t36022[] = {L5_22080->v}; call(G.limitMag_2597, undefined, t36022, uint32_t(1)); }), Value(7.0), space2_24749}; call(G.mix3_265, undefined, t36021, uint32_t(3)); }); double clear2_24751 = ({ double t36030 = (num(space2_24749) * num(({ const Value t36023[] = {Value(1.5), Value(0.42), get(L5_22080->v, NM(576), SITE(23067))}; call(G.mix3_265, undefined, t36023, uint32_t(3)); }))); Jmax(t36030, ({ double t36029 = ({ double t36027 = ({ double t36026 = ({ Value t36025 = get(L5_22080->v, NM(607), SITE(23068)); (num(t36025) * (1.0 - num(({ const Value t36024[] = {get(here3_22050->v, NM(533), SITE(23069)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36024, uint32_t(3)); })))); }); (t36026 * (1.0 - (0.6 * num(get(here3_22050->v, NM(641), SITE(23070)))))); }); (t36027 * (1.0 - (0.45 * num(get(L5_22080->v, NM(606), SITE(23071)))))); }); (t36029 * (1.0 - num(({ const Value t36028[] = {get(L5_22080->v, NM(1246), SITE(23072)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36028, uint32_t(3)); })))); })); });
if ((clear2_24751 > 0.01)) {
{
Value q2_24757 = ({ const Value t36032 = G.drawRoad_7603; Value t36031 = get(t36032, NM(602), SITE(23073)); if (!truthy(t36031)) { t36031 = made(SHAPE(428), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36032, NM(602), t36031, SITE(23074)); } t36031; }); Value at19_24758 = listed({get(sky3_22061->v, NM(771), SITE(23075)), view10_22060->v, w_22027->v, ({ Value t36033 = get(box11_22023, NM(7), SITE(23076)); add(t36033, Value((num(yh_22055->v) * 10000.0))); })});
if (truthy(({ const Value t36034 = at19_24758; ({ const Value t36035[] = {Value(function(w2613, "", 2, {q2_24757}, 2))}; invoke(t36034, NM(73), SITE(23077), t36035, uint32_t(1)); }); }))) {
{
(void)({ const Value t36036 = at19_24758; set(q2_24757, NM(81), t36036, SITE(23078)); t36036; });
(void)({ const double t36037 = 0.0; set(get(q2_24757, NM(117), SITE(23079)), NM(82), Value(t36037), SITE(23080)); t36037; });
for (Walk t36038(G.STARS_2640); t36038.next();) { const Value t36039 = listOf(t36038.now()); Value ra2_24761 = element(t36039, 0.0); Value de_24762 = element(t36039, 1.0); Value mag_24763 = element(t36039, 2.0);
{
Value a2_24764 = ({ const Value t36040[] = {Value(({ Value t36042 = get(sky3_22061->v, NM(771), SITE(23081)); (num(t36042) - ({ double t36041 = (num(ra2_24761) * 15.0); (t36041 * G.RAD8_2618); })); })), Value((num(de_24762) * G.RAD8_2618)), get(world_22024, NM(677), SITE(23082))}; call(G.altaz_1478, undefined, t36040, uint32_t(3)); });
if (less(get(a2_24764, NM(605), SITE(23083)), Value(0.02), 0)) {
continue;
}
Value p_24765 = ({ Value t36043 = get(a2_24764, NM(608), SITE(23084)); f2612(t36043, get(a2_24764, NM(605), SITE(23085)), view10_22060, st6_22025, w_22027, f3_22043, cx_24747, yh_22055); });
if (truthy(({ const Value t36048 = ({ const Value t36046 = ({ const Value t36045 = p_24765; !truthy(t36045) ? t36045 : Value(({ Value t36044 = element(p_24765, 0.0); less(t36044, get(box11_22023, NM(7), SITE(23086)), 1); })); }); !truthy(t36046) ? t36046 : Value(less(element(p_24765, 0.0), right2_22057->v, 0)); }); !truthy(t36048) ? t36048 : Value(({ Value t36047 = element(p_24765, 1.0); less(t36047, get(box11_22023, NM(8), SITE(23087)), 1); })); }))) {
(void)({ const Value t36049 = get(q2_24757, NM(117), SITE(23088)); ({ const Value t36050[] = {listed({element(p_24765, 0.0), element(p_24765, 1.0), Value(({ Value t36053 = ({ const Value t36051[] = {Value((1.06 - (num(mag_24763) * 0.155)))}; call(G.clamp4_264, undefined, t36051, uint32_t(1)); }); (num(t36053) * num(({ const Value t36052[] = {get(a2_24764, NM(605), SITE(23089)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36052, uint32_t(3)); }))); })), Value((less(mag_24763, Value(1.0), 0) ? 1.9 : (less(mag_24763, Value(2.3), 0) ? 1.5 : (less(mag_24763, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24763})}; invoke(t36049, NM(2), SITE(23090), t36050, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36054 = TX(1970); set(c2_22022->v, NM(27), t36054, SITE(23091)); t36054; });
for (Walk t36055(get(q2_24757, NM(117), SITE(23092))); t36055.next();) { const Value t36056 = listOf(t36055.now()); Value X_24766 = element(t36056, 0.0); Value Y2_24767 = element(t36056, 1.0); Value b_24768 = element(t36056, 2.0); Value r4_24769 = element(t36056, 3.0); Value mag_24770 = element(t36056, 4.0);
{
double a2_24771 = ({ double t36058 = (num(b_24768) * clear2_24751); (t36058 * num(({ const Value t36057[] = {Value(((num(faint_24750) - num(mag_24770)) / 1.6))}; call(G.clamp4_264, undefined, t36057, uint32_t(1)); }))); });
if ((a2_24771 < 0.02)) {
continue;
}
(void)({ const double t36059 = a2_24771; set(c2_22022->v, NM(30), Value(t36059), SITE(23093)); t36059; });
Value e_24772 = (truthy(space2_24749) ? Value((num(r4_24769) * 1.25)) : r4_24769);
(void)({ const Value t36060 = c2_22022->v; ({ const Value t36061[] = {Value((num(X_24766) - (num(e_24772) / 2.0))), Value((num(Y2_24767) - (num(e_24772) / 2.0))), e_24772, e_24772}; invoke(t36060, NM(46), SITE(23094), t36061, uint32_t(4)); }); });
}
}
(void)({ const double t36062 = 1.0; set(c2_22022->v, NM(30), Value(t36062), SITE(23095)); t36062; });
}
}

if (truthy(({ const bool t36063 = !truthy(get(get(world_22024, NM(104), SITE(23096)), NM(1064), SITE(23097))); !t36063 ? Value(t36063) : get(sky3_22061->v, NM(770), SITE(23098)); }))) {
for (Walk t36064(get(sky3_22061->v, NM(770), SITE(23099))); t36064.next();) { Value o_24792 = t36064.now();
{
if (less(get(o_24792, NM(605), SITE(23100)), Value(0.015), 0)) {
continue;
}
double a2_24793 = ({ double t36076 = ({ double t36074 = ({ double t36073 = ({ double t36071 = ({ double t36069 = (1.0 - (0.75 * num(({ const Value t36065[] = {sunEl_22062->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36065, uint32_t(3)); })))); (t36069 * num(({ const Value t36066[] = {Value((({ Value t36068 = ({ const Value t36067[] = {L5_22080->v}; call(G.limitMag_2597, undefined, t36067, uint32_t(1)); }); (num(t36068) - num(get(o_24792, NM(773), SITE(23101)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36066, uint32_t(1)); }))); }); (t36071 * (1.0 - num(({ const Value t36070[] = {get(here3_22050->v, NM(533), SITE(23102)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36070, uint32_t(3)); })))); }); (t36073 * (1.0 - num(({ const Value t36072[] = {get(L5_22080->v, NM(1246), SITE(23103)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36072, uint32_t(3)); })))); }); (t36074 * (1.0 - (0.5 * num(get(here3_22050->v, NM(641), SITE(23104)))))); }); (t36076 * num(({ const Value t36075[] = {get(o_24792, NM(605), SITE(23105)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36075, uint32_t(3)); }))); });
if ((a2_24793 < 0.03)) {
continue;
}
Value p_24794 = ({ Value t36077 = get(o_24792, NM(608), SITE(23106)); f2612(t36077, get(o_24792, NM(605), SITE(23107)), view10_22060, st6_22025, w_22027, f3_22043, cx_24747, yh_22055); });
if ((((!truthy(p_24794) || ({ Value t36078 = element(p_24794, 0.0); less(t36078, get(box11_22023, NM(7), SITE(23108)), 0); })) || less(element(p_24794, 0.0), right2_22057->v, 1)) || ({ Value t36079 = element(p_24794, 1.0); less(t36079, get(box11_22023, NM(8), SITE(23109)), 0); }))) {
continue;
}
Value r4_24795 = ({ const Value t36080[] = {Value((1.5 - (0.22 * num(get(o_24792, NM(773), SITE(23110)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36080, uint32_t(3)); });
if (less(get(o_24792, NM(773), SITE(23111)), Value((-1.5)), 0)) {
{
Value g2_24796 = ({ const Value t36081 = c2_22022->v; ({ const Value t36082[] = {element(p_24794, 0.0), element(p_24794, 1.0), Value(0.0), element(p_24794, 0.0), element(p_24794, 1.0), Value((num(r4_24795) * 5.0))}; invoke(t36081, NM(44), SITE(23112), t36082, uint32_t(6)); }); });
(void)({ const Value t36083 = g2_24796; ({ const Value t36084[] = {Value(0.0), ({ const Value t36085[] = {get(o_24792, NM(178), SITE(23113)), Value((0.34 * a2_24793))}; call(G.css2_2554, undefined, t36085, uint32_t(2)); })}; invoke(t36083, NM(45), SITE(23114), t36084, uint32_t(2)); }); });
(void)({ const Value t36086 = g2_24796; ({ const Value t36087[] = {Value(0.35), ({ const Value t36088[] = {get(o_24792, NM(178), SITE(23115)), Value((0.08 * a2_24793))}; call(G.css2_2554, undefined, t36088, uint32_t(2)); })}; invoke(t36086, NM(45), SITE(23116), t36087, uint32_t(2)); }); });
(void)({ const Value t36089 = g2_24796; ({ const Value t36090[] = {Value(1.0), ({ const Value t36091[] = {get(o_24792, NM(178), SITE(23117)), Value(0.0)}; call(G.css2_2554, undefined, t36091, uint32_t(2)); })}; invoke(t36089, NM(45), SITE(23118), t36090, uint32_t(2)); }); });
(void)({ const Value t36092 = g2_24796; set(c2_22022->v, NM(27), t36092, SITE(23119)); t36092; });
(void)({ const Value t36093 = c2_22022->v; ({ const Value t36094[] = {Value(({ Value t36095 = element(p_24794, 0.0); (num(t36095) - (num(r4_24795) * 5.0)); })), Value(({ Value t36096 = element(p_24794, 1.0); (num(t36096) - (num(r4_24795) * 5.0)); })), Value((num(r4_24795) * 10.0)), Value((num(r4_24795) * 10.0))}; invoke(t36093, NM(46), SITE(23120), t36094, uint32_t(4)); }); });
}
}
(void)({ Value t36099 = c2_22022->v; ({ const Value t36098 = ({ const Value t36097[] = {get(o_24792, NM(178), SITE(23121)), Value(a2_24793)}; call(G.css2_2554, undefined, t36097, uint32_t(2)); }); set(t36099, NM(27), t36098, SITE(23122)); t36098; }); });
(void)({ const Value t36100 = c2_22022->v; invoke(t36100, NM(119), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36101 = c2_22022->v; ({ const Value t36102[] = {element(p_24794, 0.0), element(p_24794, 1.0), Value((num(r4_24795) * 0.62)), Value(0.0), Value(G.TAU35_2617)}; invoke(t36101, NM(275), SITE(23124), t36102, uint32_t(5)); }); });
(void)({ const Value t36103 = c2_22022->v; invoke(t36103, NM(204), SITE(23125), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22062->v, Value((-3.4)), 1)) {
(void)({ Value t36107 = get(sky3_22061->v, NM(575), SITE(23126)); f2614(t36107, ({ Value t36106 = ({ const Value t36104[] = {Value(5.5), Value(8.5), get(L5_22080->v, NM(863), SITE(23127))}; call(G.mix3_265, undefined, t36104, uint32_t(3)); }); (num(t36106) * num(({ const Value t36105[] = {Value(1.0), Value((num(k_22042->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36105, uint32_t(3)); }))); }), undefined, turn9_24748, box11_22023, k_22042, here3_22050, L5_22080, world_22024, sunEl_22062, c2_22022, view10_22060, st6_22025, w_22027, f3_22043, cx_24747, yh_22055, RG_22036, ra_22075, rt_22077, rb_22076); });
}
if (!truthy(get(get(world_22024, NM(104), SITE(23128)), NM(1064), SITE(23129)))) {
(void)f2614(get(sky3_22061->v, NM(606), SITE(23130)), 5.2, Value(true), turn9_24748, box11_22023, k_22042, here3_22050, L5_22080, world_22024, sunEl_22062, c2_22022, view10_22060, st6_22025, w_22027, f3_22043, cx_24747, yh_22055, RG_22036, ra_22075, rt_22077, rb_22076);
}
(void)f2262(world_22024, view10_22060, c2_22022, L5_22080, box11_22023, right2_22057, w_22027, yh_22055, f3_22043, dz_22035, s2_22045, st6_22025, time_22037, here__22078, sky3_22061, sunX_22064, sunEl_22062, carX_22053, here3_22050, k_22042, PX_22058, PY_22059, H0_22052);
(void)({ Value t36109 = made(SHAPE(429), {c2_22022->v, G.css2_2554, G.mixc3_2555, L5_22080->v, box11_22023, right2_22057->v, yh_22055->v, f3_22043->v, here3_22050->v, world_22024, st6_22025, time_22037->v, s2_22045->v, sky3_22061->v, view10_22060->v}); f1974(t36109, ({ const Value t36108[] = {world_22024}; call(G.heavenOf_2335, undefined, t36108, uint32_t(1)); })); });
(void)({ Value t36111; t36111 = ({ const Value t36112 = WX_22081->v; if (t36112.none()) goto L36110; ({ const Value t36113[] = {made(SHAPE(430), {c2_22022->v, box11_22023, right2_22057->v, f3_22043->v, s2_22045->v, st6_22025, G.css2_2554, G.mixc3_2555, L5_22080->v, yh_22055->v, here3_22050->v, PX_22058->v, line10_22119->v, G.WHITE10_2631})}; invoke(t36112, NM(602), SITE(23131), t36113, uint32_t(1)); }); }); L36110: t36111; });
(void)f2270(turn9_24748, clear2_24751, time_22037, world_22024, view10_22060, here3_22050, box11_22023, w_22027, f3_22043, st6_22025, yh_22055, L5_22080, c2_22022, h4_22028);
(void)({ Value t36115; t36115 = ({ const Value t36116 = get(world_22024, NM(104), SITE(23132)); const Value t36117 = get(t36116, NM(1466), SITE(23133)); if (t36117.none()) goto L36114; ({ const Value t36118[] = {made(SHAPE(431), {c2_22022->v, G.css2_2554, G.mixc3_2555, L5_22080->v, box11_22023, right2_22057->v, yh_22055->v, turn9_24748, sky3_22061->v, Value(clear2_24751), time_22037->v, here3_22050->v, world_22024, s2_22045->v, f3_22043->v, PX_22058->v, PY_22059->v, st6_22025})}; call(t36117, t36116, t36118, uint32_t(1)); }); }); L36114: t36115; });
(void)(water5_22139->v = Value(f2274(w_22027, f3_22043, seaAt_22136, s2_22045, world_22024, L5_22080, here3_22050, c2_22022, yh_22055, bot_22056, box11_22023, sunEl_22062, right2_22057, k_22042, pale2_22118, view10_22060, st6_22025, sky3_22061, PX_22058, PY_22059, dz_22035, time_22037, WX_22081, H0_22052, carX_22053)));
(void)f2272(turn9_24748, sky3_22061, here3_22050, L5_22080, sunEl_22062, world_22024, s2_22045, st6_22025, f3_22043, c2_22022);
Value bolt2_24753 = f2259(world_22024, land2_22040->v, time_22037->v, here3_22050->v);
if (truthy(bolt2_24753)) {
{
double lum2_24797 = ({ Value t36119 = get(bolt2_24753, NM(152), SITE(23134)); (num(t36119) * (1.0 - (num(get(bolt2_24753, NM(1450), SITE(23135))) / 11000.0))); });
(void)({ Value t36122 = c2_22022->v; ({ const Value t36121 = ({ const Value t36120[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24797))}; call(G.css2_2554, undefined, t36120, uint32_t(2)); }); set(t36122, NM(27), t36121, SITE(23136)); t36121; }); });
(void)({ const Value t36123 = c2_22022->v; ({ const Value t36124[] = {get(box11_22023, NM(7), SITE(23137)), get(box11_22023, NM(8), SITE(23138)), w_22027->v, h4_22028}; invoke(t36123, NM(46), SITE(23139), t36124, uint32_t(4)); }); });
if (less(get(bolt2_24753, NM(1450), SITE(23140)), Value(5200.0), 0)) {
{
Value X_24798 = ({ Value t36125 = get(box11_22023, NM(7), SITE(23141)); add(t36125, Value(((0.08 + (0.84 * num(get(bolt2_24753, NM(81), SITE(23142))))) * num(w_22027->v)))); }); Value Y2_24799 = get(box11_22023, NM(8), SITE(23143));
double foot8_24800 = (num(yh_22055->v) - 3.0);
(void)({ const Value t36126 = c2_22022->v; invoke(t36126, NM(119), SITE(23144), nullptr, uint32_t(0)); });
(void)({ const Value t36127 = c2_22022->v; ({ const Value t36128[] = {X_24798, Y2_24799}; invoke(t36127, NM(326), SITE(23145), t36128, uint32_t(2)); }); });
{ double i_24801 = 1.0;
for (; less(Y2_24799, Value(foot8_24800), 0); (i_24801 = (i_24801 + 1.0))) {
{
(void)(X_24798 = ({ Value t36131 = X_24798; add(t36131, Value(((num(({ const Value t36130[] = {get(world_22024, NM(492), SITE(23146)), Value(1310.0), get(bolt2_24753, NM(126), SITE(23147)), Value(i_24801)}; call(G.hash_268, undefined, t36130, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24799 = ({ Value t36133 = Y2_24799; add(t36133, Value((5.0 + (7.0 * num(({ const Value t36132[] = {get(world_22024, NM(492), SITE(23148)), Value(1311.0), get(bolt2_24753, NM(126), SITE(23149)), Value(i_24801)}; call(G.hash_268, undefined, t36132, uint32_t(4)); })))))); }));
(void)({ const Value t36134 = c2_22022->v; ({ const Value t36135[] = {X_24798, Value(Jmin(num(Y2_24799), foot8_24800))}; invoke(t36134, NM(276), SITE(23150), t36135, uint32_t(2)); }); });
if (less(({ const Value t36136[] = {get(world_22024, NM(492), SITE(23151)), Value(1312.0), get(bolt2_24753, NM(126), SITE(23152)), Value(i_24801)}; call(G.hash_268, undefined, t36136, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24802 = (less(({ const Value t36137[] = {get(world_22024, NM(492), SITE(23153)), Value(1313.0), get(bolt2_24753, NM(126), SITE(23154)), Value(i_24801)}; call(G.hash_268, undefined, t36137, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36138 = c2_22022->v; ({ const Value t36139[] = {add(X_24798, Value((d_24802 * 9.0))), add(Y2_24799, Value(7.0))}; invoke(t36138, NM(276), SITE(23155), t36139, uint32_t(2)); }); });
(void)({ const Value t36140 = c2_22022->v; ({ const Value t36141[] = {add(X_24798, Value((d_24802 * 13.0))), add(Y2_24799, Value(15.0))}; invoke(t36140, NM(276), SITE(23156), t36141, uint32_t(2)); }); });
(void)({ const Value t36142 = c2_22022->v; ({ const Value t36143[] = {X_24798, Y2_24799}; invoke(t36142, NM(326), SITE(23157), t36143, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36144 = TX(225); set(c2_22022->v, NM(303), t36144, SITE(23158)); t36144; });
(void)({ Value t36147 = c2_22022->v; ({ const Value t36146 = ({ const Value t36145[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24753, NM(152), SITE(23159)))))}; call(G.css2_2554, undefined, t36145, uint32_t(2)); }); set(t36147, NM(289), t36146, SITE(23160)); t36146; }); });
(void)({ const double t36148 = 4.0; set(c2_22022->v, NM(290), Value(t36148), SITE(23161)); t36148; });
(void)({ const Value t36149 = c2_22022->v; invoke(t36149, NM(291), SITE(23162), nullptr, uint32_t(0)); });
(void)({ Value t36152 = c2_22022->v; ({ const Value t36151 = ({ const Value t36150[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24753, NM(152), SITE(23163)))))}; call(G.css2_2554, undefined, t36150, uint32_t(2)); }); set(t36152, NM(289), t36151, SITE(23164)); t36151; }); });
(void)({ const double t36153 = 1.2; set(c2_22022->v, NM(290), Value(t36153), SITE(23165)); t36153; });
(void)({ const Value t36154 = c2_22022->v; invoke(t36154, NM(291), SITE(23166), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22025, NM(1455), SITE(23167))) && !rowsOnly_22141)) {
{
(void)({ Value t36157 = c2_22022->v; ({ const Value t36156 = ({ const Value t36155[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2554, undefined, t36155, uint32_t(1)); }); set(t36157, NM(27), t36156, SITE(23168)); t36156; }); });
(void)({ const Value t36158 = c2_22022->v; ({ const Value t36159[] = {get(box11_22023, NM(7), SITE(23169)), get(box11_22023, NM(8), SITE(23170)), w_22027->v, h4_22028}; invoke(t36158, NM(46), SITE(23171), t36159, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22025, NM(382), SITE(23172)), TX(1718))) {
{
(void)({ Value t36161; t36161 = ({ const Value t36162 = get(world_22024, NM(104), SITE(23173)); const Value t36163 = get(t36162, NM(1467), SITE(23174)); if (t36163.none()) goto L36160; ({ const Value t36164[] = {made(SHAPE(432), {c2_22022->v, G.css2_2554, G.mixc3_2555, L5_22080->v, here3_22050->v, yh_22055->v, box11_22023, world_22024, s2_22045->v})}; call(t36163, t36162, t36164, uint32_t(1)); }); }); L36160: t36161; });
(void)({ const Value t36165 = c2_22022->v; invoke(t36165, NM(40), SITE(23175), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22080->v, here3_22050->v, view10_22060->v, f3_22043->v, yh_22055->v});
}
}
seaNow_22148->v = Value((f2586(ra_22075->v, RG_22036) || (f2586(rb_22076->v, RG_22036) && less(rt_22077->v, Value(0.0), 1)))); Value lane3_22149 = ({ const Value t36166 = world_22024; ({ const Value t36167[] = {s2_22045->v}; invoke(t36166, NM(685), SITE(23176), t36167, uint32_t(1)); }); }); FARS2_22153->v = f2615(s2_22045->v, world_22024); motor_22154->v = Value(less(FARS2_22153->v, Value(41.0), 1));
Value DIRTY_22155 = ({ const Value t36169 = G.drawRoad_7603; Value t36168 = get(t36169, NM(1468), SITE(23177)); if (!truthy(t36168)) { t36168 = ({ const Value t36170[] = {Value(400.0)}; construct(global(NM(77), SITE(23179)), t36170, uint32_t(1)); }); set(t36169, NM(1468), t36168, SITE(23178)); } t36168; }); Value BLIND_22156 = ({ const Value t36172 = G.drawRoad_7603; Value t36171 = get(t36172, NM(1469), SITE(23180)); if (!truthy(t36171)) { t36171 = ({ const Value t36173[] = {Value(400.0)}; construct(global(NM(77), SITE(23182)), t36173, uint32_t(1)); }); set(t36172, NM(1469), t36171, SITE(23181)); } t36171; }); double dX_22157 = 1.6; X0_22158->v = Value((std::floor(((num(s2_22045->v) - (({ double t36174 = ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(23183)))) + 6.0); (t36174 * num(add(Value(G.MOST10_2629), dz_22035->v))); }) / num(f3_22043->v))) / dX_22157)) * dX_22157)); X1_22159->v = add(s2_22045->v, Value((({ double t36175 = ((num(right2_22057->v) - num(carX_22053->v)) + 6.0); (t36175 * num(add(Value(G.MOST10_2629), dz_22035->v))); }) / num(f3_22043->v)))); double M7_22160 = Jmin(398.0, std::ceil(((num(X1_22159->v) - num(X0_22158->v)) / dX_22157))); Value P15_22161 = ({ const Value t36177 = G.drawRoad_7603; Value t36176 = get(t36177, NM(124), SITE(23184)); if (!truthy(t36176)) { t36176 = ({ const Value t36178[] = {Value(400.0)}; construct(global(NM(205), SITE(23186)), t36178, uint32_t(1)); }); set(t36177, NM(124), t36176, SITE(23185)); } t36176; }); Value V5_22162 = ({ const Value t36180 = G.drawRoad_7603; Value t36179 = get(t36180, NM(296), SITE(23187)); if (!truthy(t36179)) { t36179 = ({ const Value t36181[] = {Value(400.0)}; construct(global(NM(205), SITE(23189)), t36181, uint32_t(1)); }); set(t36180, NM(296), t36179, SITE(23188)); } t36179; }); Value A3_22163 = ({ const Value t36183 = G.drawRoad_7603; Value t36182 = get(t36183, NM(1410), SITE(23190)); if (!truthy(t36182)) { t36182 = ({ const Value t36184[] = {Value(400.0)}; construct(global(NM(205), SITE(23192)), t36184, uint32_t(1)); }); set(t36183, NM(1410), t36182, SITE(23191)); } t36182; }); Value N__22164 = ({ const Value t36186 = G.drawRoad_7603; Value t36185 = get(t36186, NM(1470), SITE(23193)); if (!truthy(t36185)) { t36185 = ({ const Value t36187[] = {Value(400.0)}; construct(global(NM(205), SITE(23195)), t36187, uint32_t(1)); }); set(t36186, NM(1470), t36185, SITE(23194)); } t36185; });
LIT6_22165->v = Value((((!truthy(get(st6_22025, NM(1455), SITE(23198))) && less(get(L5_22080->v, NM(65), SITE(23199)), Value(0.05), 1)) && less(glare2_22097->v, Value(0.01), 1)) ? ({ double t36189 = (1.0 - (0.5 * num(get(L5_22080->v, NM(1246), SITE(23196))))); (t36189 * num(({ const Value t36188[] = {get(L5_22080->v, NM(65), SITE(23197)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36188, uint32_t(3)); }))); }) : 0.0));

Value Q__22171 = ({ const Value t36191 = G.drawRoad_7603; Value t36190 = get(t36191, NM(1471), SITE(23200)); if (!truthy(t36190)) { t36190 = Value(array()); set(t36191, NM(1471), t36190, SITE(23201)); } t36190; });
{ double i_24822 = 0.0;
for (; (i_24822 <= M7_22160); (i_24822 = (i_24822 + 1.0))) {
{
double X_24823 = num(add(X0_22158->v, Value((i_24822 * dX_22157)))); Value q2_24824 = ({ double t36196 = i_24822; ({ const Value t36195 = ({ const Value t36193 = world_22024; ({ const Value t36194[] = {Value(X_24823)}; invoke(t36193, NM(497), SITE(23202), t36194, uint32_t(1)); }); }); put(Q__22171, Value(t36196), t36195); t36195; }); });
(void)({ double t36200 = i_24822; ({ const Value t36199 = ({ const Value t36197 = world_22024; ({ const Value t36198[] = {Value(X_24823)}; invoke(t36197, NM(42), SITE(23203), t36198, uint32_t(1)); }); }); put(P15_22161, Value(t36200), t36199); t36199; }); });
(void)({ double t36204 = i_24822; ({ const Value t36203 = ({ const Value t36201 = land2_22040->v; ({ const Value t36202[] = {Value(X_24823), Value(30.0)}; invoke(t36201, NM(599), SITE(23204), t36202, uint32_t(2)); }); }); put(V5_22162, Value(t36204), t36203); t36203; }); });
(void)({ double t36207 = i_24822; ({ const Value t36206 = ({ const Value t36205[] = {q2_24824}; call(G.farOf_299, undefined, t36205, uint32_t(1)); }); put(A3_22163, Value(t36207), t36206); t36206; }); });
(void)({ double t36210 = i_24822; ({ const Value t36209 = ({ const Value t36208[] = {q2_24824}; call(G.nearOf_298, undefined, t36208, uint32_t(1)); }); put(N__22164, Value(t36210), t36209); t36209; }); });
}
} }
(void)({ const double t36211 = (M7_22160 + 1.0); set(Q__22171, NM(82), Value(t36211), SITE(23205)); t36211; });
Value FRONT4_22172 = add(element(A3_22163, double(i32(M7_22160) >> (u32(1.0) & 31))), Value(5.0));

(void)f2622(inTunnel_22140->v, L5_22080, c2_22022, st6_22025, w_22027);
near15_22174->v = ({ const Value t36212 = world_22024; ({ const Value t36213[] = {Value((num(X0_22158->v) - 2300.0)), add(X1_22159->v, Value(2300.0))}; invoke(t36212, NM(100), SITE(23206), t36213, uint32_t(2)); }); }); Value bridges_22175 = ({ const Value t36214 = near15_22174->v; ({ const Value t36215[] = {Value(function(w2623, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0)}, 2))}; invoke(t36214, NM(70), SITE(23207), t36215, uint32_t(1)); }); }); tunnels_22176->v = ({ const Value t36216 = near15_22174->v; ({ const Value t36217[] = {Value(function(w2624, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0)}, 2))}; invoke(t36216, NM(70), SITE(23208), t36217, uint32_t(1)); }); }); stations_22177->v = ({ const Value t36218 = near15_22174->v; ({ const Value t36219[] = {Value(function(w2625, "", 1, {}, 2))}; invoke(t36218, NM(70), SITE(23209), t36219, uint32_t(1)); }); }); stop2_22178->v = ({ const Value t36222 = ({ const Value t36220 = stations_22177->v; ({ const Value t36221[] = {Value(function(w2626, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0)}, 2))}; invoke(t36220, NM(208), SITE(23210), t36221, uint32_t(1)); }); }); truthy(t36222) ? t36222 : null; });
blocked_22180->v = Value(function(w2628, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22176), 0), Value(reinterpret_cast<uint64_t>(stations_22177), 0)}, 2)); clearOf_22181->v = Value(function(w2629, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near15_22174), 0)}, 2));
Value cuts2_22182 = (truthy(inTunnel_22140->v) ? Value(array()) : ({ const Value t36223 = land2_22040->v; ({ const Value t36224[] = {Value((num(X0_22158->v) - 20.0)), add(X1_22159->v, Value(20.0))}; invoke(t36223, NM(1472), SITE(23211), t36224, uint32_t(2)); }); }));
{
Value list5_24841 = get(land2_22040->v, NM(1473), SITE(23212));
for (Walk t36225(({ const Value t36226 = get(land2_22040->v, NM(461), SITE(23213)); truthy(t36226) ? t36226 : Value(array()); })); t36225.next();) { Value q2_24842 = t36225.now();
{
Value what_24843 = ({ const Value t36231 = ({ Value t36227 = G.VOICE2_2675; element(t36227, get(q2_24842, NM(91), SITE(23214))); }); truthy(t36231) ? t36231 : ({ Value t36229; t36229 = ({ const Value t36230 = get(get(world_22024, NM(104), SITE(23215)), NM(1474), SITE(23216)); if (t36230.none()) goto L36228; element(t36230, get(q2_24842, NM(91), SITE(23217))); }); L36228: t36229; }); });
if (((!truthy(what_24843) || (std::fabs((num(get(q2_24842, NM(103), SITE(23218))) - num(s2_22045->v))) > 85.0)) || less(get(L5_22080->v, NM(65), SITE(23219)), Value(0.6), 1))) {
continue;
}
Value t_24844 = ({ const Value t36232 = list5_24841; ({ const Value t36233[] = {get(q2_24842, NM(495), SITE(23220))}; invoke(t36232, NM(75), SITE(23221), t36233, uint32_t(1)); }); });
if (equal(t_24844, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24841, NM(111), SITE(23222)), Value(60.0), 1)) {
(void)({ const Value t36234 = list5_24841; invoke(t36234, NM(530), SITE(23223), nullptr, uint32_t(0)); });
}
(void)({ const Value t36235 = list5_24841; ({ const Value t36236[] = {get(q2_24842, NM(495), SITE(23224)), add(time_22037->v, Value((6.0 * num(({ const Value t36237[] = {get(q2_24842, NM(495), SITE(23225)), Value((num(time_22037->v) * 10.0))}; call(G.hash_268, undefined, t36237, uint32_t(2)); })))))}; invoke(t36235, NM(76), SITE(23226), t36236, uint32_t(2)); }); });
}
} else {
if (less(time_22037->v, t_24844, 1)) {
{
(void)({ const Value t36238 = list5_24841; ({ const Value t36239[] = {get(q2_24842, NM(495), SITE(23227)), ({ Value t36241 = add(time_22037->v, Value(3.0)); add(t36241, Value((14.0 * num(({ const Value t36240[] = {get(q2_24842, NM(495), SITE(23228)), Value((num(time_22037->v) * 10.0))}; call(G.hash_268, undefined, t36240, uint32_t(2)); }))))); })}; invoke(t36238, NM(76), SITE(23229), t36239, uint32_t(2)); }); });
if (less(lengthOf(get(land2_22040->v, NM(1449), SITE(23230)), SITE(23231)), Value(12.0), 0)) {
(void)({ const Value t36242 = get(land2_22040->v, NM(1449), SITE(23232)); ({ const Value t36243[] = {made(SHAPE(422), {what_24843, get(q2_24842, NM(493), SITE(23233)), ({ const Value t36244[] = {Value(((num(get(q2_24842, NM(103), SITE(23234))) - num(s2_22045->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36244, uint32_t(3)); })})}; invoke(t36242, NM(2), SITE(23235), t36243, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22184 = (truthy(({ const Value t36255 = inTunnel_22140->v; truthy(t36255) ? t36255 : get(get(world_22024, NM(104), SITE(23243)), NM(1064), SITE(23244)); })) ? Value(array()) : ({ const Value t36253 = ({ const Value t36247 = ({ const Value t36245 = get(land2_22040->v, NM(615), SITE(23236)); ({ const Value t36246[] = {Value((num(X0_22158->v) - 200.0)), add(X1_22159->v, Value(200.0))}; invoke(t36245, NM(100), SITE(23237), t36246, uint32_t(2)); }); }); ({ const Value t36248[] = {({ const Value t36251 = ({ const Value t36249 = get(land2_22040->v, NM(615), SITE(23238)); ({ const Value t36250[] = {Value((num(s2_22045->v) - 14000.0)), add(s2_22045->v, Value(14000.0))}; invoke(t36249, NM(100), SITE(23239), t36250, uint32_t(2)); }); }); ({ const Value t36252[] = {Value(function(w2631, "", 1, {}, 2))}; invoke(t36251, NM(70), SITE(23240), t36252, uint32_t(1)); }); })}; invoke(t36247, NM(358), SITE(23241), t36248, uint32_t(1)); }); }); ({ const Value t36254[] = {Value(function(w2632, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), box11_22023, Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(right2_22057), 0)}, 2))}; invoke(t36253, NM(70), SITE(23242), t36254, uint32_t(1)); }); }));
(void)({ const double t36256 = 0.0; set(get(land2_22040->v, NM(610), SITE(23245)), NM(82), Value(t36256), SITE(23246)); t36256; });
Value held6_22185 = ({ const Value t36260 = ({ const bool t36257 = !truthy(inTunnel_22140->v); !t36257 ? Value(t36257) : water5_22139->v; }); !truthy(t36260) ? t36260 : ({ const Value t36258 = listed({ra_22075->v, rb_22076->v}); ({ const Value t36259[] = {Value(function(w2633, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22036), 0)}, 2))}; invoke(t36258, NM(208), SITE(23247), t36259, uint32_t(1)); }); }); });
Value small11_22186 = ({ const Value t36261 = (truthy(inTunnel_22140->v) ? Value(array()) : f2432(s2_22045, world_22024, RG_22036, land2_22040, motor_22154, PX_22058, box11_22023, f3_22043, dz_22035, right2_22057, clearOf_22181, L5_22080, white2_22074, here3_22050, bare6_22071, autumn2_22070, sunEl_22062, doy_22069, rested_22241, carX_22053, near15_22174, cuts2_22182, rill_22104, seaNow_22148)); set(land2_22040->v, NM(461), t36261, SITE(23248)); t36261; }); Value air_22187 = ({ const Value t36262 = get(land2_22040->v, NM(756), SITE(23249)); ({ const Value t36263[] = {made(SHAPE(434), {s2_22045->v, vel_22031->v, time_22037->v, get(L5_22080->v, NM(65), SITE(23250)), get(here3_22050->v, NM(489), SITE(23251)), get(here3_22050->v, NM(578), SITE(23252)), H0_22052->v, Value(((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(23253)))) / num(f3_22043->v))), Value(((num(right2_22057->v) - num(carX_22053->v)) / num(f3_22043->v))), Value((1.0 - num(bare6_22071->v))), autumn2_22070->v})}; invoke(t36262, NM(681), SITE(23254), t36263, uint32_t(1)); }); }); Value things21_22188 = (truthy(({ const Value t36282 = inTunnel_22140->v; truthy(t36282) ? t36282 : Value(rowsOnly_22141); })) ? Value(array()) : ({ const Value t36280 = ({ const Value t36270 = ({ const Value t36268 = ({ const Value t36266 = ({ const Value t36264 = world_22024; ({ const Value t36265[] = {Value((num(s2_22045->v) - 9000.0)), add(s2_22045->v, Value(16000.0)), TX(616)}; invoke(t36264, NM(100), SITE(23255), t36265, uint32_t(3)); }); }); ({ const Value t36267[] = {Value(function(w2634, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(eye5_22051), 0)}, 2))}; invoke(t36266, NM(16), SITE(23256), t36267, uint32_t(1)); }); }); ({ const Value t36269[] = {Value(function(w2635, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22058), 0), world_22024, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0)}, 2))}; invoke(t36268, NM(70), SITE(23257), t36269, uint32_t(1)); }); }); ({ const Value t36271[] = {({ const Value t36272 = small11_22186; ({ const Value t36273[] = {Value(function(w2636, "", 1, {}, 2))}; invoke(t36272, NM(70), SITE(23258), t36273, uint32_t(1)); }); }), ({ const Value t36274 = air_22187; ({ const Value t36275[] = {made(SHAPE(435), {c2_22022->v, G.css2_2554, G.mixc3_2555, L5_22080->v, PX_22058->v, PY_22059->v, f3_22043->v, dz_22035->v, time_22037->v, here3_22050->v, line10_22119->v})}; invoke(t36274, NM(1476), SITE(23259), t36275, uint32_t(1)); }); }), (truthy(WX_22081->v) ? ({ const Value t36276 = WX_22081->v; ({ const Value t36277[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t36276, NM(1477), SITE(23260), t36277, uint32_t(1)); }); }) : Value(array())), ({ const Value t36278 = lakes2_22184; ({ const Value t36279[] = {Value(function(w2637, "", 1, {st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))}; invoke(t36278, NM(16), SITE(23261), t36279, uint32_t(1)); }); }), (truthy(held6_22185) ? listed({made(SHAPE(436), {Value(1490.0), Value(function(w2639, "draw", 0, {rill_22104, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))})}) : Value(array()))}; invoke(t36270, NM(358), SITE(23262), t36271, uint32_t(5)); }); }); ({ const Value t36281[] = {Value(function(w2640, "", 2, {}, 2))}; invoke(t36280, NM(78), SITE(23263), t36281, uint32_t(1)); }); }));
double nx_22189 = 0.0;
Y_22190->v = ({ const Value t36284 = G.drawRoad_7603; Value t36283 = get(t36284, NM(8), SITE(23264)); if (!truthy(t36283)) { t36283 = ({ const Value t36285[] = {Value(600.0)}; construct(global(NM(205), SITE(23266)), t36285, uint32_t(1)); }); set(t36284, NM(8), t36283, SITE(23265)); } t36283; }); B14_22191->v = ({ const Value t36287 = G.drawRoad_7603; Value t36286 = get(t36287, NM(129), SITE(23267)); if (!truthy(t36286)) { t36286 = ({ const Value t36288[] = {Value(600.0)}; construct(global(NM(205), SITE(23269)), t36288, uint32_t(1)); }); set(t36287, NM(129), t36286, SITE(23268)); } t36286; });
Value J4_22192 = ({ const Value t36290 = G.drawRoad_7603; Value t36289 = get(t36290, NM(632), SITE(23270)); if (!truthy(t36289)) { t36289 = ({ const Value t36291[] = {Value(600.0)}; construct(global(NM(77), SITE(23272)), t36291, uint32_t(1)); }); set(t36290, NM(632), t36289, SITE(23271)); } t36289; }); Value FAR17_22193 = ({ const Value t36293 = G.drawRoad_7603; Value t36292 = get(t36293, NM(57), SITE(23273)); if (!truthy(t36292)) { t36292 = ({ const Value t36294[] = {Value(600.0)}; construct(global(NM(205), SITE(23275)), t36294, uint32_t(1)); }); set(t36293, NM(57), t36292, SITE(23274)); } t36292; }); Value RIM3_22194 = ({ const Value t36296 = G.drawRoad_7603; Value t36295 = get(t36296, NM(68), SITE(23276)); if (!truthy(t36295)) { t36295 = ({ const Value t36297[] = {Value(600.0)}; construct(global(NM(205), SITE(23278)), t36297, uint32_t(1)); }); set(t36296, NM(68), t36295, SITE(23277)); } t36295; });


Value gone2_22197 = (truthy(get(get(world_22024, NM(104), SITE(23279)), NM(64), SITE(23280))) ? ({ const Value t36298[] = {f2576(TX(1971), RG_22036, ra_22075, rt_22077, rb_22076), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36298, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22025, NM(1455), SITE(23281)))) {
{
Value r4_24880 = ({ const Value t36299 = st6_22025; ({ const Value t36300[] = {({ Obj* t36301 = object(32); copyInto(t36301, f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); t36301->put(NM(104), land2_22040->v); t36301->put(NM(1477), things21_22188); t36301->put(NM(461), small11_22186); t36301->put(NM(1478), rested_22241); t36301->put(NM(1479), tunnels_22176->v); t36301->put(NM(719), bridges_22175); t36301->put(NM(1480), stations_22177->v); t36301->put(NM(1143), Value(function(w2643, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), MATS_22110, line__22120, Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), st6_22025, Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(gone__22038), 0), Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))); t36301->put(NM(1481), Value(function(w2644, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22026), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22108), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), st6_22025, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(gone__22038), 0), Value(reinterpret_cast<uint64_t>(snowy7_22112), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0)}, 2))); t36301->put(NM(653), sign4_22280); t36301->put(NM(1482), Value(function(w2645, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22278), 0), laneTxt_22279, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))); t36301->put(NM(552), trees4_22232); t36301->put(NM(1483), fronts14_22226); t36301->put(NM(1088), posts3_22276); t36301->put(NM(1484), G.SLOT_2664); t36301->put(NM(867), G.Z3_2624); t36301->put(NM(1485), land2_22040->v); t36301->put(NM(1486), CASTS_22084->v); t36301->put(NM(207), L5_22080->v); t36301->put(NM(372), tone3_22123->v); t36301->put(NM(1320), need3_22088->v); t36301->put(NM(1487), Value(auto3_22089)); t36301->put(NM(1488), highK_22091->v); t36301->put(NM(1489), LEAFS2_22108->v); t36301->put(NM(1490), GOLDS_22109->v); t36301->put(NM(1461), hill2_22115); t36301->put(NM(619), rock3_22117->v); t36301->put(NM(1400), seaNow_22148->v); t36301->put(NM(1401), rill_22104); t36301->put(NM(1102), snowy7_22112->v); t36301->put(NM(1491), Value(function(w2646, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(snowy7_22112), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0)}, 2))); Value{t36301}; })}; invoke(t36299, NM(1455), SITE(23282), t36300, uint32_t(1)); }); });
(void)f415();
(void)({ const Value t36302 = c2_22022->v; invoke(t36302, NM(40), SITE(23283), nullptr, uint32_t(0)); });
return r4_24880;
}
}

if ((!truthy(inTunnel_22140->v) || rowsOnly_22141)) {
{ Box* n3_24891 = box(Value(0.0));
for (bool t36303 = false;; t36303 = true) { if (t36303) { n3_24891 = box(n3_24891->v); (n3_24891->v = Value((num(n3_24891->v) + 1.0)));
 } if (!({ Value t36304 = n3_24891->v; less(t36304, lengthOf(G.Z3_2624, SITE(23284)), 0); })) break;
{
Value z_24892 = ({ Value t36305 = G.Z3_2624; element(t36305, n3_24891->v); }); double dx_24893 = ((G.STEP7_2625 * num(z_24892)) / num(f3_22043->v));
if ((rowsOnly_22141 && less(z_24892, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36306 = WX_22081->v; !truthy(t36306) ? t36306 : n3_24891->v; }))) {
(void)({ const Value t36307 = WX_22081->v; ({ const Value t36308[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), ({ Value t36309 = G.Z3_2624; element(t36309, (num(n3_24891->v) - 1.0)); }), z_24892}; invoke(t36307, NM(1492), SITE(23285), t36308, uint32_t(3)); }); });
}
(void)(SP_22125->v = Value(({ double t36310 = (G.STEP7_2625 * num(z_24892)); (t36310 / num(add(z_24892, dz_22035->v))); })));
double i0_24894 = (std::floor(((num(s2_22045->v) - ({ double t36311 = ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(23286)))) / num(f3_22043->v)); (t36311 * num(add(z_24892, dz_22035->v))); })) / dx_24893)) - 1.0); double N8_24895 = (std::ceil((num(w_22027->v) / num(SP_22125->v))) + 4.0); Value col_24896 = (truthy(({ const Value t36317 = hill2_22115; !truthy(t36317) ? t36317 : ({ const Value t36316 = ({ const bool t36313 = less(z_24892, Value(3000.0), 1); t36313 ? Value(t36313) : ({ const Value t36312 = get(element(RG_22036->v, ra_22075->v), NM(1493), SITE(23287)); !truthy(t36312) ? t36312 : Value(less(z_24892, Value(800.0), 1)); }); }); truthy(t36316) ? t36316 : ({ const Value t36315 = ({ const Value t36314 = get(element(RG_22036->v, ra_22075->v), NM(1408), SITE(23288)); truthy(t36314) ? t36314 : get(element(RG_22036->v, rb_22076->v), NM(1408), SITE(23289)); }); !truthy(t36315) ? t36315 : Value(less(z_24892, Value(200.0), 1)); }); }); })) ? f2592(z_24892, hill2_22115, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050) : f2592(z_24892, undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)); Value R6_24897 = ({ Value t36318 = get(land2_22040->v, NM(855), SITE(23290)); element(t36318, n3_24891->v); });
double wet7_24898 = 0.0; bool seen4_24899 = false; bool capped_24900 = false;
if (truthy(({ const Value t36319[] = {get(world_22024, NM(104), SITE(23291)), z_24892}; call(G.isMassif_1776, undefined, t36319, uint32_t(2)); }))) {
{
Value x03_24906 = f2571(Value((i0_24894 * dx_24893)), z_24892, carX_22053, s2_22045, f3_22043, dz_22035); Value r4_24907 = ({ Value t36320 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f905(t36320, num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, Y_22190->v); });
while ((({ double t36321 = nx_22189; less(Value(t36321), lengthOf(things21_22188, SITE(23292)), 0); }) && less(get(element(things21_22188, nx_22189), NM(493), SITE(23293)), z_24892, 3))) {
(void)f2284(element(things21_22188, ({ const double t36322 = nx_22189; nx_22189 = (t36322 + 1.0); t36322; })), f3_22043, dz_22035, PX_22058, PY_22059, world_22024, airy2_22121, tone3_22123, L5_22080, MATS_22110, line__22120, win3_22102, c2_22022, time_22037, bot_22056, big4_22127, here3_22050, land2_22040, turn8_22039, box11_22023, right2_22057, hour_22098, k_22042, rests_22026, carX_22053, s2_22045, st6_22025, yh_22055, H0_22052, ground8_22116, gone__22038, keep4_22134, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130, SOFT11_22083, LEAFS2_22108, WX_22081, note2_22128, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
(void)({ Value t36323 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t36324 = n3_24891->v; Value t36325 = SP_22125->v; f906(t36323, num(t36324), z_24892, r4_24907, i0_24894, N8_24895, x03_24906, num(t36325), Y_22190->v, add(bot_22056->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22184, SITE(23294)))) {
{
Value o_24908 = ({ const Value t36327 = ({ const Value t36330 = land2_22040->v; Value t36329 = get(t36330, NM(1308), SITE(23295)); if (!truthy(t36329)) { t36329 = Value(array()); set(t36330, NM(1308), t36329, SITE(23296)); } t36329; }); const Value t36328 = n3_24891->v; Value t36326 = element(t36327, t36328); if (!truthy(t36326)) { t36326 = made(SHAPE(437), {({ const Value t36331[] = {Value(600.0)}; construct(global(NM(205), SITE(23297)), t36331, uint32_t(1)); })}); put(t36327, t36328, t36326); } t36326; });
(void)({ const Value t36332 = z_24892; set(o_24908, NM(493), t36332, SITE(23298)); t36332; });
(void)({ const Value t36333 = x03_24906; set(o_24908, NM(321), t36333, SITE(23299)); t36333; });
(void)({ const Value t36334 = SP_22125->v; set(o_24908, NM(611), t36334, SITE(23300)); t36334; });
(void)({ const double t36335 = N8_24895; set(o_24908, NM(529), Value(t36335), SITE(23301)); t36335; });
(void)({ const double t36336 = i0_24894; set(o_24908, NM(612), Value(t36336), SITE(23302)); t36336; });
(void)({ const Value t36339 = f2592(z_24892, ({ const Value t36337 = L5_22080->v; ({ const Value t36338[] = {(less(z_24892, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36337, NM(193), SITE(23303), t36338, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); set(o_24908, NM(178), t36339, SITE(23304)); t36339; });
(void)({ const double t36340 = 0.0; set(o_24908, NM(574), Value(t36340), SITE(23305)); t36340; });
(void)({ const Value t36341 = get(o_24908, NM(560), SITE(23306)); ({ const Value t36342[] = {({ const Value t36343 = Y_22190->v; ({ const Value t36344[] = {Value(0.0), Value(N8_24895)}; invoke(t36343, NM(237), SITE(23307), t36344, uint32_t(2)); }); })}; invoke(t36341, NM(76), SITE(23308), t36342, uint32_t(1)); }); });
(void)({ const Value t36345 = get(land2_22040->v, NM(610), SITE(23309)); ({ const Value t36346[] = {o_24908}; invoke(t36345, NM(2), SITE(23310), t36346, uint32_t(1)); }); });
}
}
if (equal(n3_24891->v, Value(3.0))) {
{
(void)({ const Value t36347 = B14_22191->v; ({ const Value t36348[] = {add(bot_22056->v, Value(2.0)), Value(0.0), Value(N8_24895)}; invoke(t36347, NM(204), SITE(23311), t36348, uint32_t(3)); }); });
(void)f2359(num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, x03_24906, f3_22043, dz_22035, world_22024, land2_22040, B14_22191, Y_22190, PY_22059, water5_22139, seaAt_22136, rill_22104, win3_22102, airy2_22121, PX_22058, keep4_22134, c2_22022, tone3_22123, L5_22080, white2_22074, line10_22119, yh_22055, H0_22052, st6_22025, here3_22050, carX_22053, s2_22045, STILL2_22132, still_2_22133, box11_22023, ground8_22116, RG_22036, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
}
}
continue;
}
}
double under13_24901 = (truthy(rill_22104) ? (1.0 - num(({ const Value t36349[] = {Value((num(({ const Value t36350 = world_22024; ({ const Value t36351[] = {s2_22045->v}; invoke(t36350, NM(42), SITE(23312), t36351, uint32_t(1)); }); })) - num(rill_22104))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36349, uint32_t(3)); }))) : 0.0);
{ double i_24909 = 0.0;
for (; (i_24909 < N8_24895); (i_24909 = (i_24909 + 1.0))) {
{
Value q2_24910 = ({ const Value t36353 = land2_22040->v; ({ const Value t36354[] = {n3_24891->v, f3_22043->v, Value((i0_24894 + i_24909))}; invoke(t36353, NM(1494), SITE(23313), t36354, uint32_t(3)); }); }); Value H7_24911 = element(get(R6_24897, NM(140), SITE(23314)), q2_24910);
(void)({ double t36356 = i_24909; ({ const double t36355 = f2572(H7_24911, z_24892, yh_22055, H0_22052, f3_22043, dz_22035); put(Y_22190->v, Value(t36356), Value(t36355)); t36355; }); });
(void)({ double t36358 = i_24909; ({ const Value t36357 = add(bot_22056->v, Value(2.0)); put(B14_22191->v, Value(t36358), t36357); t36357; }); });
if (truthy(({ const Value t36361 = ({ const Value t36360 = ({ const Value t36359 = water5_22139->v; !truthy(t36359) ? t36359 : Value(less(z_24892, Value(200.0), 1)); }); !truthy(t36360) ? t36360 : lengthOf(get(coasts_22137->v, NM(117), SITE(23315)), SITE(23316)); }); !truthy(t36361) ? t36361 : Value(!f2610(Value(((i0_24894 + i_24909) * dx_24893)), land2_22040, world_22024, RG_22036)); }))) {
{
double o_24912 = ((i0_24894 + i_24909) * dx_24893); Value e_24913 = f2611(o_24912, s2_22045, coasts_22137);
if (!equal(e_24913, null)) {
(void)({ double t36368 = i_24909; ({ const double t36367 = ({ Value t36366 = element(Y_22190->v, i_24909); Jmax(num(t36366), ({ Value t36365 = add(bot_22056->v, Value(2.0)); Jmin(num(t36365), ({ Value t36364 = ({ const Value t36362 = rill_22104; truthy(t36362) ? t36362 : Value(0.0); }); f2572(t36364, Value(({ double t36363 = (num(z_24892) * (num(e_24913) - num(s2_22045->v))); (t36363 / (o_24912 - num(s2_22045->v))); })), yh_22055, H0_22052, f3_22043, dz_22035); })); })); }); put(B14_22191->v, Value(t36368), Value(t36367)); t36367; }); });
}
}
}
if (truthy(({ const Value t36371 = ({ const Value t36369 = water5_22139->v; !truthy(t36369) ? t36369 : Value(less(z_24892, Value(100.0), 1)); }); !truthy(t36371) ? t36371 : ({ const bool t36370 = (less(z_24892, Value(200.0), 1) && f2610(Value(((i0_24894 + i_24909) * dx_24893)), land2_22040, world_22024, RG_22036)); t36370 ? Value(t36370) : element(get(R6_24897, NM(724), SITE(23317)), q2_24910); }); }))) {
{
(void)({ double t36375 = i_24909; ({ const double t36374 = ({ Value t36373 = add(bot_22056->v, Value(2.0)); Jmin(num(t36373), ({ double t36372 = f2572((truthy(rill_22104) ? add(rill_22104, (truthy(WX_22081->v) ? get(WX_22081->v, NM(654), SITE(23318)) : Value(0.0))) : Value(0.0)), z_24892, yh_22055, H0_22052, f3_22043, dz_22035); Jmax(t36372, num(element(Y_22190->v, i_24909))); })); }); put(B14_22191->v, Value(t36375), Value(t36374)); t36374; }); });
(wet7_24898 = (wet7_24898 + 1.0));
}
}
if (truthy(element(get(R6_24897, NM(724), SITE(23319)), q2_24910))) {
{
(void)({ double t36378 = i_24909; ({ const double t36377 = ({ Value t36376 = add(bot_22056->v, Value(2.0)); Jmin(num(t36376), f2572((less(element(get(R6_24897, NM(724), SITE(23321)), q2_24910), Value(1.0), 1) ? add(rill_22104, (truthy(WX_22081->v) ? get(WX_22081->v, NM(654), SITE(23320)) : Value(0.0))) : Value(0.0)), z_24892, yh_22055, H0_22052, f3_22043, dz_22035)); }); put(B14_22191->v, Value(t36378), Value(t36377)); t36377; }); });
Value own10_24914 = element(Y_22190->v, i_24909);
if (({ Value t36379 = element(Y_22190->v, i_24909); less(t36379, element(B14_22191->v, i_24909), 1); })) {
(void)({ double t36381 = i_24909; ({ const Value t36380 = element(B14_22191->v, i_24909); put(Y_22190->v, Value(t36381), t36380); t36380; }); });
}
if (((under13_24901 > 0.0) && less(element(get(R6_24897, NM(724), SITE(23322)), q2_24910), Value(1.0), 1))) {
{
(void)({ double t36384 = i_24909; ({ const Value t36383 = ({ const Value t36382[] = {element(Y_22190->v, i_24909), own10_24914, Value(under13_24901)}; call(G.mix3_265, undefined, t36382, uint32_t(3)); }); put(Y_22190->v, Value(t36384), t36383); t36383; }); });
(void)({ double t36387 = i_24909; ({ const Value t36386 = ({ const Value t36385[] = {element(B14_22191->v, i_24909), add(bot_22056->v, Value(2.0)), Value(under13_24901)}; call(G.mix3_265, undefined, t36385, uint32_t(3)); }); put(B14_22191->v, Value(t36387), t36386); t36386; }); });
}
}
(wet7_24898 = (wet7_24898 + 1.0));
}
}
if (less(element(Y_22190->v, i_24909), bot_22056->v, 0)) {
(void)(seen4_24899 = true);
}
if (less(H7_24911, Value(cap5_22073), 1)) {
(void)(capped_24900 = true);
}
}
} }
(void)({ const Value t36388 = J4_22192; ({ const Value t36389[] = {Value(0.0), Value(0.0), Value(N8_24895)}; invoke(t36388, NM(204), SITE(23323), t36389, uint32_t(3)); }); });
(void)({ const Value t36390 = RIM3_22194; ({ const Value t36391[] = {Value(1000.0), Value(0.0), Value(N8_24895)}; invoke(t36390, NM(204), SITE(23324), t36391, uint32_t(3)); }); });
double close3_24902 = wet7_24898;
if ((!truthy(close3_24902) && less(z_24892, Value(8000.0), 0))) {
{
{ double q2_24915 = 3.0;
for (; ((q2_24915 <= 66.0) && !truthy(close3_24902)); (void)(q2_24915 = (q2_24915 + 7.0))) {
if (truthy(({ const Value t36399 = ({ Value t36395 = get(R6_24897, NM(724), SITE(23325)); element(t36395, ({ const Value t36393 = land2_22040->v; ({ const Value t36394[] = {n3_24891->v, f3_22043->v, Value((i0_24894 - q2_24915))}; invoke(t36393, NM(1494), SITE(23326), t36394, uint32_t(3)); }); })); }); truthy(t36399) ? t36399 : ({ Value t36398 = get(R6_24897, NM(724), SITE(23327)); element(t36398, ({ const Value t36396 = land2_22040->v; ({ const Value t36397[] = {n3_24891->v, f3_22043->v, Value(((i0_24894 + N8_24895) + q2_24915))}; invoke(t36396, NM(1494), SITE(23328), t36397, uint32_t(3)); }); })); }); }))) {
(void)(close3_24902 = 1.0);
}
} }
}
}
if (truthy(close3_24902)) {
{
Value lv_24916 = ({ const Value t36400 = rill_22104; truthy(t36400) ? t36400 : Value(0.0); }); double wl_24917 = f2572(lv_24916, z_24892, yh_22055, H0_22052, f3_22043, dz_22035); Value open11_24918 = Value(function(w2649, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(n3_24891), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(i0_24894), R6_24897, lv_24916}, 2));
(void)f2642(open11_24918, N8_24895, undefined, undefined, FAR17_22193);
{ double i_24921 = 0.0;
for (; (i_24921 < N8_24895); (i_24921 = (i_24921 + 1.0))) {
{
double hi_24922 = (wl_24917 - num(element(Y_22190->v, i_24921)));
if (((hi_24922 < 2.5) || less(element(FAR17_22193, i_24921), Value(1.0), 0))) {
continue;
}
double u_24923 = ({ double t36405 = ({ Value t36402 = element(FAR17_22193, i_24921); (num(t36402) * num(SP_22125->v)); }); (t36405 / ({ double t36404 = (58.0 * num(SP_22125->v)); Jmin(t36404, ((hi_24922 * (1.3 + (0.5 * num(({ const Value t36403[] = {get(world_22024, NM(492), SITE(23329)), add(Value(1713.0), n3_24891->v), Value(((i0_24894 + i_24921) / 9.0))}; call(G.noise_269, undefined, t36403, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_24923 < 1.0)) {
(void)({ const double t36406 = (wl_24917 - (hi_24922 * std::sqrt((1.0 - ((1.0 - u_24923) * (1.0 - u_24923)))))); put(Y_22190->v, Value(i_24921), Value(t36406)); t36406; });
}
}
} }
}
}
if (truthy(({ const double t36408 = close3_24902; !truthy(t36408) ? Value(t36408) : Value(less(z_24892, Value((truthy(({ const Value t36407 = water5_22139->v; !truthy(t36407) ? t36407 : Value(!truthy(rill_22104)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_24924 = f2572(({ const Value t36409 = rill_22104; truthy(t36409) ? t36409 : Value(0.0); }), z_24892, yh_22055, H0_22052, f3_22043, dz_22035);
(void)f2642(Value(function(w2650, "", 1, {R6_24897, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(n3_24891), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(i0_24894)}, 2)), N8_24895, undefined, undefined, FAR17_22193);
{ double i_24926 = 0.0;
for (; (i_24926 < N8_24895); (i_24926 = (i_24926 + 1.0))) {
if ((less(element(FAR17_22193, i_24926), Value(0.0), 1) && less(element(FAR17_22193, i_24926), Value(100000000.0), 0))) {
(void)({ double t36421 = i_24926; ({ const double t36420 = ({ Value t36419 = element(Y_22190->v, i_24926); Jmax(num(t36419), ({ Value t36418 = element(B14_22191->v, i_24926); Jmin(num(t36418), ({ double t36417 = (sea0_24924 + ({ double t36414 = ({ double t36412 = ({ Value t36411 = element(FAR17_22193, i_24926); (num(t36411) * num(SP_22125->v)); }); (t36412 * (less(z_24892, Value(80.0), 0) ? 1.2 : (less(z_24892, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36414 * (1.0 + (0.4 * num(({ const Value t36413[] = {get(world_22024, NM(492), SITE(23330)), add(Value(1711.0), n3_24891->v), Value(((i0_24894 + i_24926) / 5.0))}; call(G.noise_269, undefined, t36413, uint32_t(3)); }))))); })); (t36417 + ({ double t36416 = (num(bot_22056->v) - sea0_24924); (t36416 * Jmax(under13_24901, num(({ const Value t36415[] = {element(FAR17_22193, i_24926), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36415, uint32_t(3)); })))); })); })); })); }); put(B14_22191->v, Value(t36421), Value(t36420)); t36420; }); });
}
} }
}
}
if (truthy(({ const Value t36424 = ({ const Value t36423 = ({ const Value t36422 = water5_22139->v; !truthy(t36422) ? t36422 : Value(!truthy(rill_22104)); }); !truthy(t36423) ? t36423 : Value(less(z_24892, Value(200.0), 1)); }); !truthy(t36424) ? t36424 : Value(close3_24902); }))) {
{
Value z2_24927 = ({ Value t36425 = G.Z3_2624; element(t36425, add(n3_24891->v, Value(1.0))); }); Value R22_24928 = ({ Value t36426 = get(land2_22040->v, NM(855), SITE(23331)); element(t36426, add(n3_24891->v, Value(1.0))); }); double X2_24929 = ((G.STEP7_2625 * num(z2_24927)) / num(f3_22043->v)); double foot8_24930 = f2572(Value(0.0), z2_24927, yh_22055, H0_22052, f3_22043, dz_22035);
double e2_24931 = ((1000.0 / ({ Value t36427 = f2571(Value(1000.0), z2_24927, carX_22053, s2_22045, f3_22043, dz_22035); (num(t36427) - num(f2571(Value(0.0), z2_24927, carX_22053, s2_22045, f3_22043, dz_22035))); })) / X2_24929); double u2_24932 = (({ Value t36428 = f2571(Value((i0_24894 * dx_24893)), z_24892, carX_22053, s2_22045, f3_22043, dz_22035); (num(t36428) - num(f2571(Value(0.0), z2_24927, carX_22053, s2_22045, f3_22043, dz_22035))); }) * e2_24931); double q2_24933 = (num(SP_22125->v) * e2_24931); Value wetter_24936 = Value(function(w2653, "wetter", 1, {R6_24897, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(n3_24891), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(i0_24894), R22_24928, Value(u2_24932), Value(q2_24933)}, 2));

(void)f2642(wetter_24936, N8_24895, FAR17_22193, Value(function(w2655, "", 2, {R22_24928, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(n3_24891), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(u2_24932), Value(q2_24933)}, 2)), FAR17_22193);
(void)f2641(wetter_24936, N8_24895, Value(function(w2656, "", 2, {R6_24897, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(n3_24891), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(i0_24894), Value(u2_24932), Value(q2_24933)}, 2)), RIM3_22194);
{ double i_24949 = 0.0;
for (; (i_24949 < N8_24895); (i_24949 = (i_24949 + 1.0))) {
if ((!truthy(({ Value t36432 = get(R6_24897, NM(724), SITE(23332)); element(t36432, ({ const Value t36430 = land2_22040->v; ({ const Value t36431[] = {n3_24891->v, f3_22043->v, Value((i0_24894 + i_24949))}; invoke(t36430, NM(1494), SITE(23333), t36431, uint32_t(3)); }); })); })) && less(element(FAR17_22193, i_24949), Value(0.0), 1))) {
{
Value own11_24950 = element(B14_22191->v, i_24949); double to2_24951 = Jmin(foot8_24930, num(({ Value t36438 = add(own11_24950, Value(({ double t36435 = ({ Value t36433 = element(FAR17_22193, i_24949); (num(t36433) * num(SP_22125->v)); }); (t36435 * (0.2 + (0.08 * num(({ const Value t36434[] = {get(world_22024, NM(492), SITE(23334)), add(Value(1712.0), n3_24891->v), Value(((i0_24894 + i_24949) / 5.0))}; call(G.noise_269, undefined, t36434, uint32_t(3)); }))))); }))); add(t36438, Value(({ double t36437 = Jmax(0.0, (foot8_24930 - num(own11_24950))); (t36437 * num(({ const Value t36436[] = {element(FAR17_22193, i_24949), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36436, uint32_t(3)); }))); }))); })));
if (less(Value(to2_24951), add(own11_24950, Value((less(element(FAR17_22193, i_24949), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36439 = to2_24951; put(B14_22191->v, Value(i_24949), Value(t36439)); t36439; });
(void)({ const double t36440 = 1.0; put(J4_22192, Value(i_24949), Value(t36440)); t36440; });
}
}
}
}
} }
}
}
Value x02_24903 = f2571(Value((i0_24894 * dx_24893)), z_24892, carX_22053, s2_22045, f3_22043, dz_22035);
while ((({ double t36441 = nx_22189; less(Value(t36441), lengthOf(things21_22188, SITE(23335)), 0); }) && ({ Value t36444 = get(element(things21_22188, nx_22189), NM(493), SITE(23336)); less(t36444, (truthy(({ const bool t36443 = equal(z_24892, Value(53.0)); !t36443 ? Value(t36443) : ({ const Value t36442 = get(element(RG_22036->v, ra_22075->v), NM(487), SITE(23337)); truthy(t36442) ? t36442 : get(element(RG_22036->v, rb_22076->v), NM(487), SITE(23338)); }); })) ? Value(60.5) : z_24892), 3); }))) {
(void)f2284(element(things21_22188, ({ const double t36445 = nx_22189; nx_22189 = (t36445 + 1.0); t36445; })), f3_22043, dz_22035, PX_22058, PY_22059, world_22024, airy2_22121, tone3_22123, L5_22080, MATS_22110, line__22120, win3_22102, c2_22022, time_22037, bot_22056, big4_22127, here3_22050, land2_22040, turn8_22039, box11_22023, right2_22057, hour_22098, k_22042, rests_22026, carX_22053, s2_22045, st6_22025, yh_22055, H0_22052, ground8_22116, gone__22038, keep4_22134, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130, SOFT11_22083, LEAFS2_22108, WX_22081, note2_22128, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
if (truthy(({ const Value t36447 = ({ const Value t36446 = lengthOf(lakes2_22184, SITE(23339)); truthy(t36446) ? t36446 : held6_22185; }); !truthy(t36447) ? t36447 : Value(less(z_24892, Value(160.0), 1)); }))) {
{
Value o_24952 = ({ const Value t36449 = ({ const Value t36452 = land2_22040->v; Value t36451 = get(t36452, NM(1308), SITE(23340)); if (!truthy(t36451)) { t36451 = Value(array()); set(t36452, NM(1308), t36451, SITE(23341)); } t36451; }); const Value t36450 = n3_24891->v; Value t36448 = element(t36449, t36450); if (!truthy(t36448)) { t36448 = made(SHAPE(437), {({ const Value t36453[] = {Value(600.0)}; construct(global(NM(205), SITE(23342)), t36453, uint32_t(1)); })}); put(t36449, t36450, t36448); } t36448; });
(void)({ const Value t36454 = z_24892; set(o_24952, NM(493), t36454, SITE(23343)); t36454; });
(void)({ const Value t36455 = x02_24903; set(o_24952, NM(321), t36455, SITE(23344)); t36455; });
(void)({ const Value t36456 = SP_22125->v; set(o_24952, NM(611), t36456, SITE(23345)); t36456; });
(void)({ const double t36457 = N8_24895; set(o_24952, NM(529), Value(t36457), SITE(23346)); t36457; });
(void)({ const double t36458 = i0_24894; set(o_24952, NM(612), Value(t36458), SITE(23347)); t36458; });
(void)({ const Value t36459 = f2592(z_24892, ground8_22116->v, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); set(o_24952, NM(178), t36459, SITE(23348)); t36459; });
(void)({ const double t36464 = (less(z_24892, Value(1900.0), 0) ? (9.0 * num(({ const Value t36460[] = {Value(((num(({ const Value t36461[] = {({ const Value t36462 = get(element(RG_22036->v, ra_22075->v), NM(552), SITE(23349)); truthy(t36462) ? t36462 : Value(0.0); }), ({ const Value t36463 = get(element(RG_22036->v, rb_22076->v), NM(552), SITE(23350)); truthy(t36463) ? t36463 : Value(0.0); }), rt_22077->v}; call(G.mix3_265, undefined, t36461, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36460, uint32_t(1)); }))) : 0.0); set(o_24952, NM(574), Value(t36464), SITE(23351)); t36464; });
(void)({ const Value t36465 = get(o_24952, NM(560), SITE(23352)); ({ const Value t36466[] = {({ const Value t36467 = Y_22190->v; ({ const Value t36468[] = {Value(0.0), Value(N8_24895)}; invoke(t36467, NM(237), SITE(23353), t36468, uint32_t(2)); }); })}; invoke(t36465, NM(76), SITE(23354), t36466, uint32_t(1)); }); });
(void)({ const Value t36469 = get(land2_22040->v, NM(610), SITE(23355)); ({ const Value t36470[] = {o_24952}; invoke(t36469, NM(2), SITE(23356), t36470, uint32_t(1)); }); });
}
}
if (!seen4_24899) {
{
double low9_24953 = 1000000000.0;
{ double i_24954 = 0.0;
for (; (i_24954 < N8_24895); (i_24954 = (i_24954 + 1.0))) {
(void)(low9_24953 = ({ double t36472 = low9_24953; Jmin(t36472, num(element(Y_22190->v, i_24954))); }));
} }
if ((less(z_24892, Value(900.0), 2) && !rowsOnly_22141)) {
{
bool tall2_24955 = less(Value(({ double t36474 = low9_24953; (t36474 - ({ double t36473 = (34.0 * num(f3_22043->v)); (t36473 / num(add(z_24892, dz_22035->v))); })); })), bot_22056->v, 0);
if ((tall2_24955 && less(n3_24891->v, Value(8.0), 0))) {
(void)f2359(num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, x02_24903, f3_22043, dz_22035, world_22024, land2_22040, B14_22191, Y_22190, PY_22059, water5_22139, seaAt_22136, rill_22104, win3_22102, airy2_22121, PX_22058, keep4_22134, c2_22022, tone3_22123, L5_22080, white2_22074, line10_22119, yh_22055, H0_22052, st6_22025, here3_22050, carX_22053, s2_22045, STILL2_22132, still_2_22133, box11_22023, ground8_22116, RG_22036, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
}
(void)f2647(num(n3_24891->v), z_24892, x02_24903, N8_24895, !tall2_24955, undefined, c2_22022, Y_22190, SP_22125, bot_22056, ROW8_22085, st6_22025, trees4_22232, world_22024, RG_22036, ra_22075, rb_22076, fronts14_22226, f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, smear_22124, WX_22081, land2_22040, blocked_22180, PX_22058, PY_22059, bare6_22071, GOLDS_22109, L5_22080, SUN2_22082, SOFT11_22083, onGround_22086, seaNow_22148, CASTS_22084, LEAFS2_22108, doy_22069, autumn2_22070, tone3_22123, frost_22113, ground8_22116, mo_22029, airy2_22121, sunD_22063, white2_22074, line10_22119, yh_22055, H0_22052, tunnels_22176, stations_22177, here3_22050, snowy7_22112, behind6_22065, sunX_22064, w_22027, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, X0_22158, X1_22159, pale2_22118, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, sunEl_22062, snow2_22072, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, FARS2_22153, motor_22154, across4_22206, dry6_22114, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
}
}
continue;
}
}
if ((less(z_24892, Value(1500.0), 1) && less(gone2_22197, Value(0.0), 1))) {
{
if (less(gone2_22197, Value(0.99), 1)) {
continue;
}
(void)({ Value t36476 = c2_22022->v; ({ const double t36475 = (1.0 - num(gone2_22197)); set(t36476, NM(30), Value(t36475), SITE(23357)); t36475; }); });
}
}
(void)({ const Value t36477 = c2_22022->v; invoke(t36477, NM(119), SITE(23358), nullptr, uint32_t(0)); });
(void)({ const Value t36478 = c2_22022->v; ({ const Value t36479[] = {x02_24903, element(Y_22190->v, 0.0)}; invoke(t36478, NM(326), SITE(23359), t36479, uint32_t(2)); }); });
{ double i_24956 = 1.0;
for (; (i_24956 < N8_24895); (i_24956 = (i_24956 + 1.0))) {
(void)({ const Value t36481 = c2_22022->v; ({ const Value t36482[] = {add(x02_24903, Value(({ double t36483 = i_24956; (t36483 * num(SP_22125->v)); }))), element(Y_22190->v, i_24956)}; invoke(t36481, NM(276), SITE(23360), t36482, uint32_t(2)); }); });
} }
if (truthy(close3_24902)) {
{ double i_24957 = (N8_24895 - 1.0);
for (; (i_24957 >= 0.0); (i_24957 = (i_24957 - 1.0))) {
(void)({ const Value t36485 = c2_22022->v; ({ const Value t36486[] = {add(x02_24903, Value(({ double t36487 = i_24957; (t36487 * num(SP_22125->v)); }))), element(B14_22191->v, i_24957)}; invoke(t36485, NM(276), SITE(23361), t36486, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36488 = c2_22022->v; ({ const Value t36489[] = {add(x02_24903, Value((N8_24895 * num(SP_22125->v)))), add(bot_22056->v, Value(2.0))}; invoke(t36488, NM(276), SITE(23362), t36489, uint32_t(2)); }); });
(void)({ const Value t36490 = c2_22022->v; ({ const Value t36491[] = {x02_24903, add(bot_22056->v, Value(2.0))}; invoke(t36490, NM(276), SITE(23363), t36491, uint32_t(2)); }); });
}
}
(void)({ const Value t36492 = c2_22022->v; invoke(t36492, NM(277), SITE(23364), nullptr, uint32_t(0)); });
Value melt_24904 = ((less(z_24892, Value(20000.0), 1) && !rowsOnly_22141) ? f2576(TX(1972), RG_22036, ra_22075, rt_22077, rb_22076) : Value(0.0));
if (less(melt_24904, Value(0.01), 1)) {
{
Value q2_24958 = f2592(z_24892, undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050); double ya_24959 = f2572(Value(2545.0), z_24892, yh_22055, H0_22052, f3_22043, dz_22035); Value g_24960 = ({ const Value t36493 = c2_22022->v; ({ const Value t36494[] = {Value(0.0), Value((ya_24959 - (0.012 * num(f3_22043->v)))), Value(0.0), Value((ya_24959 + (0.02 * num(f3_22043->v))))}; invoke(t36493, NM(301), SITE(23365), t36494, uint32_t(4)); }); });
(void)({ const Value t36495 = g_24960; ({ const Value t36496[] = {Value(0.0), ({ const Value t36497[] = {q2_24958}; call(G.css2_2554, undefined, t36497, uint32_t(1)); })}; invoke(t36495, NM(45), SITE(23366), t36496, uint32_t(2)); }); });
(void)({ const Value t36498 = g_24960; ({ const Value t36499[] = {Value(0.375), ({ const Value t36500[] = {q2_24958, Value((1.0 - num(melt_24904)))}; call(G.css2_2554, undefined, t36500, uint32_t(2)); })}; invoke(t36498, NM(45), SITE(23367), t36499, uint32_t(2)); }); });
(void)({ const Value t36501 = g_24960; ({ const Value t36502[] = {Value(1.0), ({ const Value t36503[] = {q2_24958}; call(G.css2_2554, undefined, t36503, uint32_t(1)); })}; invoke(t36501, NM(45), SITE(23368), t36502, uint32_t(2)); }); });
(void)({ const Value t36504 = g_24960; set(c2_22022->v, NM(27), t36504, SITE(23369)); t36504; });
}
} else {
(void)({ Value t36510 = c2_22022->v; ({ const Value t36509 = ((less(z_24892, Value(400.0), 1) && (f2591(z_24892, airy2_22121, L5_22080, st6_22025, here3_22050) > 0.04)) ? f2314(z_24892, undefined, undefined, undefined, ground8_22116, c2_22022, box11_22023, right2_22057, L5_22080, w_22027, sunX_22064, airy2_22121, st6_22025, here3_22050) : (less(get(L5_22080->v, NM(863), SITE(23371)), Value(0.002), 1) ? f2314(z_24892, (truthy(({ const Value t36507 = hill2_22115; !truthy(t36507) ? t36507 : ({ const bool t36506 = less(z_24892, Value(3000.0), 1); t36506 ? Value(t36506) : ({ const Value t36505 = get(element(RG_22036->v, ra_22075->v), NM(1493), SITE(23370)); !truthy(t36505) ? t36505 : Value(less(z_24892, Value(800.0), 1)); }); }); })) ? hill2_22115 : ground8_22116->v), Value(true), undefined, ground8_22116, c2_22022, box11_22023, right2_22057, L5_22080, w_22027, sunX_22064, airy2_22121, st6_22025, here3_22050) : ({ const Value t36508[] = {col_24896}; call(G.css2_2554, undefined, t36508, uint32_t(1)); }))); set(t36510, NM(27), t36509, SITE(23372)); t36509; }); });
}
(void)({ const Value t36511 = c2_22022->v; invoke(t36511, NM(204), SITE(23373), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36515 = (less(z_24892, Value(1500.0), 0) && !truthy(get(get(world_22024, NM(104), SITE(23374)), NM(1064), SITE(23375)))); !t36515 ? Value(t36515) : ({ Value t36513; t36513 = ({ const Value t36514 = get(land2_22040->v, NM(1495), SITE(23376)); if (t36514.none()) goto L36512; lengthOf(t36514, SITE(23377)); }); L36512: t36513; }); }))) {
(void)f2297(num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, x02_24903, Y_22190->v, world_22024, land2_22040, FRONT4_22172, f3_22043, tone3_22123, frost_22113, L5_22080, c2_22022, SP_22125, dz_22035, PX_22058, PY_22059, box11_22023, right2_22057, sunD_22063, bot_22056, ground8_22116, rock3_22117, snowy7_22112, white2_22074, carX_22053, s2_22045, yh_22055, H0_22052, airy2_22121, st6_22025, here3_22050);
}
if ((capped_24900 && less(z_24892, Value(700.0), 1))) {
{
(void)({ const Value t36516 = c2_22022->v; invoke(t36516, NM(119), SITE(23378), nullptr, uint32_t(0)); });
(void)({ const Value t36517 = c2_22022->v; ({ const Value t36518[] = {x02_24903, element(Y_22190->v, 0.0)}; invoke(t36517, NM(326), SITE(23379), t36518, uint32_t(2)); }); });
{ double i_24961 = 1.0;
for (; (i_24961 < N8_24895); (i_24961 = (i_24961 + 1.0))) {
(void)({ const Value t36520 = c2_22022->v; ({ const Value t36521[] = {add(x02_24903, Value(({ double t36522 = i_24961; (t36522 * num(SP_22125->v)); }))), element(Y_22190->v, i_24961)}; invoke(t36520, NM(276), SITE(23380), t36521, uint32_t(2)); }); });
} }
{ double i_24962 = (N8_24895 - 1.0);
for (; (i_24962 >= 0.0); (i_24962 = (i_24962 - 1.0))) {
{
double j_24963 = (i0_24894 + i_24962); double ln_24964 = ({ double t36527 = f2572(Value((cap5_22073 + ({ double t36525 = (60.0 + ((12.0 * num(add(z_24892, dz_22035->v))) / num(f3_22043->v))); (t36525 * num(({ const Value t36524[] = {get(world_22024, NM(492), SITE(23381)), add(Value(730.0), n3_24891->v), Value((j_24963 / 9.0))}; call(G.noise_269, undefined, t36524, uint32_t(3)); }))); }))), z_24892, yh_22055, H0_22052, f3_22043, dz_22035); (t36527 + ((13.0 * (num(({ const Value t36526[] = {get(world_22024, NM(492), SITE(23382)), Value(731.0), Value(j_24963), n3_24891->v}; call(G.hash_268, undefined, t36526, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_24963) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36528 = c2_22022->v; ({ const Value t36529[] = {add(x02_24903, Value(({ double t36530 = i_24962; (t36530 * num(SP_22125->v)); }))), Value(({ Value t36531 = element(Y_22190->v, i_24962); Jmax(num(t36531), Jmin(ln_24964, num(element(B14_22191->v, i_24962)))); }))}; invoke(t36528, NM(276), SITE(23383), t36529, uint32_t(2)); }); });
}
} }
(void)({ Value t36537 = c2_22022->v; ({ const Value t36536 = ({ const Value t36532[] = {({ const Value t36533[] = {col_24896, ({ const Value t36534[] = {get(L5_22080->v, NM(49), SITE(23384)), G.WHITE10_2631, Value((0.25 + (0.5 * num(get(L5_22080->v, NM(576), SITE(23385))))))}; call(G.mixc3_2555, undefined, t36534, uint32_t(3)); }), Value(({ double t36535 = (0.26 + (0.34 * num(get(L5_22080->v, NM(576), SITE(23386))))); (t36535 * (1.0 - (f2590(z_24892, st6_22025, here3_22050) * 0.7))); }))}; call(G.mixc3_2555, undefined, t36533, uint32_t(3)); })}; call(G.css2_2554, undefined, t36532, uint32_t(1)); }); set(t36537, NM(27), t36536, SITE(23387)); t36536; }); });
(void)({ const Value t36538 = c2_22022->v; invoke(t36538, NM(204), SITE(23388), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36541 = ({ const bool t36540 = (less(z_24892, Value(200.0), 0) && less(z_24892, Value(60.0), 1)); !t36540 ? Value(t36540) : ({ Value t36539 = G.HEM_1492; element(t36539, get(get(world_22024, NM(104), SITE(23389)), NM(80), SITE(23390))); }); }); !truthy(t36541) ? t36541 : Value(!truthy(get(world_22024, NM(482), SITE(23391)))); }))) {
(void)f2329(z_24892, world_22024, land2_22040, f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, c2_22022, PX_22058, PY_22059, tone3_22123, frost_22113, L5_22080, yh_22055, H0_22052, snowy7_22112, white2_22074, ground8_22116, airy2_22121, st6_22025, here3_22050);
}
{
Value F_2_24965 = ({ const Value t36542 = get(element(RG_22036->v, ra_22075->v), NM(138), SITE(23392)); truthy(t36542) ? t36542 : get(element(RG_22036->v, rb_22076->v), NM(138), SITE(23393)); });
if (truthy(({ const Value t36543 = F_2_24965; !truthy(t36543) ? t36543 : Value(less(z_24892, Value(((less(get(element(RG_22036->v, ra_22075->v), NM(1106), SITE(23394)), Value(0.9), 1) && less(get(element(RG_22036->v, rb_22076->v), NM(1106), SITE(23395)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36544[] = {n3_24891->v, z_24892, Value(i0_24894), Value(N8_24895), x02_24903, (equal(Value(kindOf(element(F_2_24965, 2.0))), TX(543)) ? listed({element(F_2_24965, 0.0), element(F_2_24965, 1.0), f2584(element(F_2_24965, 2.0), doy_22069)}) : F_2_24965)}; call(forest_22213, undefined, t36544, uint32_t(6)); });
}
}
if (truthy(({ const Value t36546 = ({ const Value t36545 = get(element(RG_22036->v, ra_22075->v), NM(1496), SITE(23396)); truthy(t36545) ? t36545 : get(element(RG_22036->v, rb_22076->v), NM(1496), SITE(23397)); }); !truthy(t36546) ? t36546 : Value(less(z_24892, Value(700.0), 1)); }))) {
{
Value lim9_24966 = ({ const Value t36547 = get(element(RG_22036->v, ra_22075->v), NM(1496), SITE(23398)); truthy(t36547) ? t36547 : get(element(RG_22036->v, rb_22076->v), NM(1496), SITE(23399)); });
bool any2_24967 = false;
(void)({ const Value t36548 = c2_22022->v; invoke(t36548, NM(119), SITE(23400), nullptr, uint32_t(0)); });
(void)({ const Value t36549 = c2_22022->v; ({ const Value t36550[] = {x02_24903, element(Y_22190->v, 0.0)}; invoke(t36549, NM(326), SITE(23401), t36550, uint32_t(2)); }); });
{ double i_24968 = 1.0;
for (; (i_24968 < N8_24895); (i_24968 = (i_24968 + 1.0))) {
(void)({ const Value t36552 = c2_22022->v; ({ const Value t36553[] = {add(x02_24903, Value(({ double t36554 = i_24968; (t36554 * num(SP_22125->v)); }))), element(Y_22190->v, i_24968)}; invoke(t36552, NM(276), SITE(23402), t36553, uint32_t(2)); }); });
} }
{ double i_24969 = (N8_24895 - 1.0);
for (; (i_24969 >= 0.0); (i_24969 = (i_24969 - 1.0))) {
{
double j_24970 = (i0_24894 + i_24969); double y_24971 = f2572(({ Value t36558 = add(lim9_24966, Value((260.0 * num(({ const Value t36556[] = {get(world_22024, NM(492), SITE(23403)), add(Value(735.0), n3_24891->v), Value((j_24970 / 7.0))}; call(G.noise_269, undefined, t36556, uint32_t(3)); }))))); add(t36558, Value((60.0 * num(({ const Value t36557[] = {get(world_22024, NM(492), SITE(23404)), Value(736.0), Value(j_24970), n3_24891->v}; call(G.hash_268, undefined, t36557, uint32_t(4)); }))))); }), z_24892, yh_22055, H0_22052, f3_22043, dz_22035); double e_24972 = ({ Value t36559 = element(Y_22190->v, i_24969); Jmax(num(t36559), Jmin(y_24971, num(element(B14_22191->v, i_24969)))); });
if (less(Value(e_24972), add(element(Y_22190->v, i_24969), Value(1.0)), 1)) {
(void)(any2_24967 = true);
}
(void)({ const Value t36560 = c2_22022->v; ({ const Value t36561[] = {add(x02_24903, Value(({ double t36562 = i_24969; (t36562 * num(SP_22125->v)); }))), Value(e_24972)}; invoke(t36560, NM(276), SITE(23405), t36561, uint32_t(2)); }); });
}
} }
if (any2_24967) {
{
(void)({ Value t36567 = c2_22022->v; ({ const Value t36566 = ({ const Value t36563[] = {f2592(z_24892, ({ const Value t36564 = L5_22080->v; ({ const Value t36565[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36564, NM(193), SITE(23406), t36565, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), Value(0.8)}; call(G.css2_2554, undefined, t36563, uint32_t(2)); }); set(t36567, NM(27), t36566, SITE(23407)); t36566; }); });
(void)({ const Value t36568 = c2_22022->v; invoke(t36568, NM(204), SITE(23408), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_24892, Value(700.0), 1) && less(z_24892, Value(20000.0), 0))) {
{
Value k2_24973 = ({ const Value t36569[] = {f2576(TX(1095), RG_22036, ra_22075, rt_22077, rb_22076), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36569, uint32_t(3)); });
if (less(k2_24973, Value(0.01), 1)) {
(void)f2335(num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, x02_24903, col_24896, k2_24973, c2_22022, Y_22190, SP_22125, B14_22191, world_22024, airy2_22121, L5_22080, st6_22025, here3_22050);
}
}
}
if (truthy(({ const Value t36573 = ({ const Value t36571 = ({ const double t36570 = wet7_24898; !truthy(t36570) ? Value(t36570) : Value(!truthy(rill_22104)); }); !truthy(t36571) ? t36571 : Value(less(z_24892, Value(7600.0), 0)); }); !truthy(t36573) ? t36573 : Value(!truthy(({ const Value t36572 = get(element(RG_22036->v, ra_22075->v), NM(90), SITE(23409)); truthy(t36572) ? t36572 : get(element(RG_22036->v, rb_22076->v), NM(90), SITE(23410)); }))); }))) {
(void)f2337(num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, x02_24903, B14_22191, Y_22190, RIM3_22194, RG_22036, ra_22075, rb_22076, world_22024, c2_22022, SP_22125, airy2_22121, time_22037, L5_22080, f3_22043, dz_22035, tone3_22123, rock3_22117, J4_22192, ground8_22116, st6_22025, here3_22050);
}
if ((less(z_24892, Value(1000.0), 0) && less(get(L5_22080->v, NM(576), SITE(23411)), Value(0.001), 1))) {
(void)f2323(num(n3_24891->v), z_24892, i0_24894, N8_24895, x02_24903, dx_24893, FARS2_22153, world_22024, f3_22043, Y_22190, land2_22040, RG_22036, PX_22058, box11_22023, right2_22057, seaNow_22148, rill_22104, PY_22059, c2_22022, frost_22113, L5_22080, dry6_22114, now4_22105, doy_22069, across4_22206, tone3_22123, carX_22053, s2_22045, dz_22035, yh_22055, H0_22052, bare6_22071, here3_22050, snowy7_22112, white2_22074, ground8_22116, w_22027, sunX_22064, airy2_22121, st6_22025);
}
if (((less(z_24892, Value(300.0), 0) && !truthy(get(get(world_22024, NM(104), SITE(23412)), NM(1064), SITE(23413)))) && !truthy(inTunnel_22140->v))) {
(void)({ Value t36577 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t36578 = n3_24891->v; Value t36579 = ({ const Value t36575 = ({ Value t36574 = G.Z3_2624; element(t36574, add(n3_24891->v, Value(1.0))); }); !t36575.none() ? t36575 : add(FARS2_22153->v, Value(1.2)); }); f2095(t36577, num(t36578), z_24892, t36579, ({ Value t36576 = CLOD2_22129; if (!truthy(t36576)) { t36576 = f2315(RG_22036, rt_22077, ra_22075, rb_22076, world_22024, frost_22113, L5_22080, dry6_22114, now4_22105, bare6_22071, carX_22053, rill_22104, ground8_22116, rock3_22117, here3_22050, autumn2_22070, doy_22069, snowy7_22112, white2_22074); CLOD2_22129 = t36576; } t36576; })); });
}
if ((((less(white2_22074->v, Value(0.6), 1) && less(z_24892, Value(500.0), 0)) && less(z_24892, Value(60.0), 1)) && less(get(L5_22080->v, NM(576), SITE(23414)), Value(0.1), 1))) {
(void)f2316(num(n3_24891->v), z_24892, f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, c2_22022, world_22024, PY_22059, land2_22040, PX_22058, L5_22080, white2_22074, yh_22055, H0_22052);
}
if (truthy(get(get(world_22024, NM(104), SITE(23415)), NM(159), SITE(23416)))) {
{
if ((under13_24901 > 0.0)) {
{
double hi_24974 = (-1000000000.0);
double j0_24975 = Jround((num(s2_22045->v) / dx_24893));
{ double q2_24977 = (-140.0);
for (; (q2_24977 <= 140.0); (q2_24977 = (q2_24977 + 1.0))) {
(void)(hi_24974 = ({ double t36584 = hi_24974; Jmax(t36584, num(({ Value t36583 = get(R6_24897, NM(140), SITE(23417)); element(t36583, ({ const Value t36581 = land2_22040->v; ({ const Value t36582[] = {n3_24891->v, f3_22043->v, Value((j0_24975 + q2_24977))}; invoke(t36581, NM(1494), SITE(23418), t36582, uint32_t(3)); }); })); }))); }));
} }
double top3_24976 = ({ double t36585 = f2572(Value(hi_24974), z_24892, yh_22055, H0_22052, f3_22043, dz_22035); Jmin(t36585, f2572(rill_22104, z_24892, yh_22055, H0_22052, f3_22043, dz_22035)); });
(void)({ const Value t36586 = c2_22022->v; invoke(t36586, NM(35), SITE(23419), nullptr, uint32_t(0)); });
(void)({ const Value t36587 = c2_22022->v; invoke(t36587, NM(119), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36588 = c2_22022->v; ({ const Value t36589[] = {get(box11_22023, NM(7), SITE(23421)), Value(top3_24976), w_22027->v, Value((num(add(bot_22056->v, Value(2.0))) - top3_24976))}; invoke(t36588, NM(120), SITE(23422), t36589, uint32_t(4)); }); });
(void)({ const Value t36590 = c2_22022->v; invoke(t36590, NM(121), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36591 = c2_22022->v; const Value t36593 = get(t36591, NM(30), SITE(23424)); const double t36594 = (num(t36593) * (1.0 - under13_24901)); set(t36591, NM(30), Value(t36594), SITE(23425)); t36594; });
}
}
(void)({ const Value t36595 = get(world_22024, NM(104), SITE(23426)); ({ const Value t36596[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), n3_24891->v, z_24892, Value(i0_24894), Value(N8_24895), x02_24903, Value(dx_24893), SP_22125->v, Y_22190->v}; invoke(t36595, NM(159), SITE(23427), t36596, uint32_t(9)); }); });
if ((under13_24901 > 0.0)) {
(void)({ const Value t36597 = c2_22022->v; invoke(t36597, NM(40), SITE(23428), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36598 = c2_22022->v; invoke(t36598, NM(119), SITE(23429), nullptr, uint32_t(0)); });
bool pen7_24905 = false;
{ double i_24978 = 0.0;
for (; (i_24978 < N8_24895); (i_24978 = (i_24978 + 1.0))) {
{
if ((({ Value t36600 = element(Y_22190->v, i_24978); less(t36600, Value((num(element(B14_22191->v, i_24978)) - 0.3)), 0); }) && (less(z_24892, Value(500.0), 1) || less(({ const Value t36601[] = {get(world_22024, NM(492), SITE(23430)), add(Value(740.0), n3_24891->v), Value(((i0_24894 + i_24978) / 16.0))}; call(G.noise_269, undefined, t36601, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_24905) {
(void)({ const Value t36602 = c2_22022->v; ({ const Value t36603[] = {add(x02_24903, Value(({ double t36604 = i_24978; (t36604 * num(SP_22125->v)); }))), element(Y_22190->v, i_24978)}; invoke(t36602, NM(276), SITE(23431), t36603, uint32_t(2)); }); });
} else {
(void)({ const Value t36605 = c2_22022->v; ({ const Value t36606[] = {add(x02_24903, Value(({ double t36607 = i_24978; (t36607 * num(SP_22125->v)); }))), element(Y_22190->v, i_24978)}; invoke(t36605, NM(326), SITE(23432), t36606, uint32_t(2)); }); });
}
(void)(pen7_24905 = true);
}
} else {
(void)(pen7_24905 = false);
}
}
} }
(void)({ Value t36615 = c2_22022->v; ({ const Value t36614 = ({ Value t36612 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t36613 = ({ const Value t36608[] = {line10_22119->v, get(L5_22080->v, NM(579), SITE(23433)), Value((f2590(z_24892, st6_22025, here3_22050) * 0.8))}; call(G.mixc3_2555, undefined, t36608, uint32_t(3)); }); f2256(t36612, t36613, ({ const Value t36609[] = {Value(({ double t36611 = (less(z_24892, Value(100.0), 0) ? 0.14 : 0.2); (t36611 * (1.0 - num(({ const Value t36610[] = {z_24892, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36610, uint32_t(3)); })))); })), Value(0.5), get(L5_22080->v, NM(68), SITE(23434))}; call(G.mix3_265, undefined, t36609, uint32_t(3)); })); }); set(t36615, NM(289), t36614, SITE(23435)); t36614; }); });
(void)({ Value t36617 = c2_22022->v; ({ const double t36616 = (less(z_24892, Value(300.0), 0) ? 0.8 : 0.9); set(t36617, NM(290), Value(t36616), SITE(23436)); t36616; }); });
(void)({ const Value t36618 = c2_22022->v; invoke(t36618, NM(291), SITE(23437), nullptr, uint32_t(0)); });
if (less(gone2_22197, Value(0.0), 1)) {
(void)({ const double t36619 = 1.0; set(c2_22022->v, NM(30), Value(t36619), SITE(23438)); t36619; });
}
if (((rowsOnly_22141 && less(z_24892, Value(9000.0), 1)) && !truthy(get(get(world_22024, NM(104), SITE(23439)), NM(1064), SITE(23440))))) {
{
(void)({ const Value t36620 = c2_22022->v; invoke(t36620, NM(35), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36621 = c2_22022->v; invoke(t36621, NM(119), SITE(23442), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_22022->v; ({ const Value t36623[] = {x02_24903, element(Y_22190->v, 0.0)}; invoke(t36622, NM(326), SITE(23443), t36623, uint32_t(2)); }); });
{ double i_24980 = 1.0;
for (; (i_24980 < N8_24895); (i_24980 = (i_24980 + 1.0))) {
(void)({ const Value t36625 = c2_22022->v; ({ const Value t36626[] = {add(x02_24903, Value(({ double t36627 = i_24980; (t36627 * num(SP_22125->v)); }))), element(Y_22190->v, i_24980)}; invoke(t36625, NM(276), SITE(23444), t36626, uint32_t(2)); }); });
} }
(void)({ const Value t36628 = c2_22022->v; ({ const Value t36629[] = {add(x02_24903, Value((N8_24895 * num(SP_22125->v)))), add(bot_22056->v, Value(2.0))}; invoke(t36628, NM(276), SITE(23445), t36629, uint32_t(2)); }); });
(void)({ const Value t36630 = c2_22022->v; ({ const Value t36631[] = {x02_24903, add(bot_22056->v, Value(2.0))}; invoke(t36630, NM(276), SITE(23446), t36631, uint32_t(2)); }); });
(void)({ const Value t36632 = c2_22022->v; invoke(t36632, NM(277), SITE(23447), nullptr, uint32_t(0)); });
(void)({ const Value t36633 = c2_22022->v; invoke(t36633, NM(121), SITE(23448), nullptr, uint32_t(0)); });
Value g_24979 = ({ const Value t36634 = c2_22022->v; ({ const Value t36635[] = {Value(0.0), Value((num(yh_22055->v) - (0.05 * num(f3_22043->v)))), Value(0.0), yh_22055->v}; invoke(t36634, NM(301), SITE(23449), t36635, uint32_t(4)); }); });
for (Walk t36636(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36636.next();) { const Value t36637 = listOf(t36636.now()); Value u_24981 = element(t36637, 0.0); Value a2_24982 = element(t36637, 1.0);
(void)({ const Value t36638 = g_24979; ({ const Value t36639[] = {u_24981, ({ const Value t36640[] = {get(L5_22080->v, NM(57), SITE(23450)), a2_24982}; call(G.css2_2554, undefined, t36640, uint32_t(2)); })}; invoke(t36638, NM(45), SITE(23451), t36639, uint32_t(2)); }); });
}
(void)({ const Value t36641 = g_24979; set(c2_22022->v, NM(27), t36641, SITE(23452)); t36641; });
(void)({ const Value t36642 = c2_22022->v; ({ const Value t36643[] = {get(box11_22023, NM(7), SITE(23453)), Value((num(yh_22055->v) - (0.05 * num(f3_22043->v)))), w_22027->v, Value(({ double t36644 = (num(add(bot_22056->v, Value(2.0))) - num(yh_22055->v)); (t36644 + (0.05 * num(f3_22043->v))); }))}; invoke(t36642, NM(46), SITE(23454), t36643, uint32_t(4)); }); });
(void)({ const Value t36645 = c2_22022->v; invoke(t36645, NM(40), SITE(23455), nullptr, uint32_t(0)); });
}
}
if (((less(z_24892, Value(150.0), 2) && less(z_24892, Value(60.0), 1)) && !truthy(inTunnel_22140->v))) {
(void)({ Value t36647 = ({ Value t36646 = G.Z3_2624; element(t36646, add(n3_24891->v, Value(1.0))); }); Value t36648 = Value(function(w2657, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22040), 0), z_24892}, 2)); f2321(z_24892, t36647, t36648, Value(function(w2658, "", 1, {z_24892, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(n3_24891), 0), world_22024}, 2)), near15_22174, box11_22023, right2_22057, c2_22022, tone3_22123, line10_22119, L5_22080, airy2_22121, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, frost_22113, snowy7_22112, white2_22074, ground8_22116, st6_22025, here3_22050); });
}
if (truthy(({ const Value t36650 = ({ const Value t36649 = get(element(RG_22036->v, ra_22075->v), NM(744), SITE(23456)); !truthy(t36649) ? t36649 : Value(less(z_24892, Value(1000.0), 1)); }); !truthy(t36650) ? t36650 : Value(less(z_24892, Value(4000.0), 0)); }))) {
(void)f2342(num(n3_24891->v), z_24892, N8_24895, x02_24903, here3_22050, sunEl_22062, L5_22080, c2_22022, s2_22045, world_22024, PX_22058, SP_22125, Y_22190, time_22037, yh_22055, carX_22053, f3_22043, dz_22035);
}
if ((less(n3_24891->v, Value(3.0), 3) && less(n3_24891->v, Value(8.0), 0))) {
(void)f2359(num(n3_24891->v), z_24892, dx_24893, i0_24894, N8_24895, x02_24903, f3_22043, dz_22035, world_22024, land2_22040, B14_22191, Y_22190, PY_22059, water5_22139, seaAt_22136, rill_22104, win3_22102, airy2_22121, PX_22058, keep4_22134, c2_22022, tone3_22123, L5_22080, white2_22074, line10_22119, yh_22055, H0_22052, st6_22025, here3_22050, carX_22053, s2_22045, STILL2_22132, still_2_22133, box11_22023, ground8_22116, RG_22036, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
}
if ((less(n3_24891->v, Value(4.0), 3) && less(n3_24891->v, Value(11.0), 2))) {
(void)f2344(n3_24891->v, Y_22190->v, x02_24903, N8_24895, MISSING, SP_22125, world_22024, land2_22040, PX_22058, PY_22059, box11_22023, right2_22057, water5_22139, seaAt_22136, f3_22043, dz_22035, WX_22081, s2_22045, carX_22053, FRONT4_22172, c2_22022, tone3_22123, frost_22113, L5_22080, yh_22055, H0_22052, snowy7_22112, white2_22074, ground8_22116, RG_22036, airy2_22121, st6_22025, here3_22050);
}
(void)({ Value t36651 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t36652 = n3_24891->v; f2248(t36651, num(t36652), z_24892, (num(dew_22126->v) * (1.0 - (wet7_24898 / N8_24895))), Y_22190->v, N8_24895); });
if (equal(z_24892, Value(260.0))) {
(void)f2312(1.0, inTunnel_22140, L5_22080, w_22027, yh_22055, here3_22050, sunX_22064, box11_22023, c2_22022, bot_22056);
}
if (equal(z_24892, Value(68.0))) {
(void)({ Value t36660 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2250(t36660, ({ double t36659 = ({ double t36658 = ({ double t36655 = (1.0 - (0.6 * num(f2576(TX(492), RG_22036, ra_22075, rt_22077, rb_22076)))); (t36655 * num(({ const Value t36653[] = {Value(((1.5 * num(({ const Value t36654[] = {get(element(RG_22036->v, ra_22075->v), NM(552), SITE(23457)), get(element(RG_22036->v, rb_22076->v), NM(552), SITE(23458)), rt_22077->v}; call(G.mix3_265, undefined, t36654, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36653, uint32_t(1)); }))); }); (t36658 * (1.0 - num(({ const Value t36656[] = {({ const Value t36657 = get(here3_22050->v, NM(534), SITE(23459)); truthy(t36657) ? t36657 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36656, uint32_t(3)); })))); }); (t36659 * (1.0 - num(f2576(TX(1799), RG_22036, ra_22075, rt_22077, rb_22076)))); })); });
}
(void)({ Value t36661 = n3_24891->v; f2647(num(t36661), z_24892, x02_24903, N8_24895, false, Value(function(w2659, "", 0, {world_22024, Value(reinterpret_cast<uint64_t>(n3_24891), 0), z_24892, Value(i0_24894), Value(N8_24895), x02_24903, Value(dx_24893), Value(reinterpret_cast<uint64_t>(SP_22125), 0), Value(reinterpret_cast<uint64_t>(Y_22190), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2)), c2_22022, Y_22190, SP_22125, bot_22056, ROW8_22085, st6_22025, trees4_22232, world_22024, RG_22036, ra_22075, rb_22076, fronts14_22226, f3_22043, dz_22035, s2_22045, carX_22053, box11_22023, right2_22057, smear_22124, WX_22081, land2_22040, blocked_22180, PX_22058, PY_22059, bare6_22071, GOLDS_22109, L5_22080, SUN2_22082, SOFT11_22083, onGround_22086, seaNow_22148, CASTS_22084, LEAFS2_22108, doy_22069, autumn2_22070, tone3_22123, frost_22113, ground8_22116, mo_22029, airy2_22121, sunD_22063, white2_22074, line10_22119, yh_22055, H0_22052, tunnels_22176, stations_22177, here3_22050, snowy7_22112, behind6_22065, sunX_22064, w_22027, keep4_22134, big4_22127, turn8_22039, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, X0_22158, X1_22159, pale2_22118, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, sunEl_22062, snow2_22072, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, FARS2_22153, motor_22154, across4_22206, dry6_22114, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
}
} }
}
if (((rowsOnly_22141 && !truthy(get(get(world_22024, NM(104), SITE(23460)), NM(854), SITE(23461)))) && !truthy(get(get(world_22024, NM(104), SITE(23462)), NM(1064), SITE(23463))))) {
{
Value g_24985 = ({ const Value t36662 = c2_22022->v; ({ const Value t36663[] = {Value(0.0), add(yh_22055->v, Value((0.004 * num(f3_22043->v)))), Value(0.0), add(yh_22055->v, Value((0.02 * num(f3_22043->v))))}; invoke(t36662, NM(301), SITE(23464), t36663, uint32_t(4)); }); }); Value q2_24986 = ({ const Value t36664[] = {f2592(Value(7500.0), undefined, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(57), SITE(23465)), Value(0.35)}; call(G.mixc3_2555, undefined, t36664, uint32_t(3)); });
(void)({ const Value t36665 = g_24985; ({ const Value t36666[] = {Value(0.0), ({ const Value t36667[] = {q2_24986, Value(0.0)}; call(G.css2_2554, undefined, t36667, uint32_t(2)); })}; invoke(t36665, NM(45), SITE(23466), t36666, uint32_t(2)); }); });
(void)({ const Value t36668 = g_24985; ({ const Value t36669[] = {Value(1.0), ({ const Value t36670[] = {q2_24986}; call(G.css2_2554, undefined, t36670, uint32_t(1)); })}; invoke(t36668, NM(45), SITE(23467), t36669, uint32_t(2)); }); });
(void)({ const Value t36671 = g_24985; set(c2_22022->v, NM(27), t36671, SITE(23468)); t36671; });
(void)({ const Value t36672 = c2_22022->v; ({ const Value t36673[] = {get(box11_22023, NM(7), SITE(23469)), add(yh_22055->v, Value((0.004 * num(f3_22043->v)))), w_22027->v, Value((num(add(bot_22056->v, Value(2.0))) - num(yh_22055->v)))}; invoke(t36672, NM(46), SITE(23470), t36673, uint32_t(4)); }); });
}
}
if (rowsOnly_22141) {
{
(void)f415();
(void)({ const Value t36674 = c2_22022->v; invoke(t36674, NM(40), SITE(23471), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22080->v, here3_22050->v, view10_22060->v, f3_22043->v, yh_22055->v});
}
}
(void)f2312(0.3, inTunnel_22140, L5_22080, w_22027, yh_22055, here3_22050, sunX_22064, box11_22023, c2_22022, bot_22056);
if (truthy(({ const Value t36675 = get(element(RG_22036->v, ra_22075->v), NM(487), SITE(23472)); truthy(t36675) ? t36675 : get(element(RG_22036->v, rb_22076->v), NM(487), SITE(23473)); }))) {
(void)f2364(near15_22174, X1_22159, X0_22158, FARS2_22153, world_22024, dX_22157, M7_22160, P15_22161, along4_22254, frost_22113, L5_22080, c2_22022, PX_22058, PY_22059, smear_22124, line10_22119, box11_22023, right2_22057, tone3_22123, airy2_22121, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, snowy7_22112, white2_22074, ground8_22116, st6_22025, here3_22050);
}
while (({ double t36676 = nx_22189; less(Value(t36676), lengthOf(things21_22188, SITE(23474)), 0); })) {
(void)f2284(element(things21_22188, ({ const double t36677 = nx_22189; nx_22189 = (t36677 + 1.0); t36677; })), f3_22043, dz_22035, PX_22058, PY_22059, world_22024, airy2_22121, tone3_22123, L5_22080, MATS_22110, line__22120, win3_22102, c2_22022, time_22037, bot_22056, big4_22127, here3_22050, land2_22040, turn8_22039, box11_22023, right2_22057, hour_22098, k_22042, rests_22026, carX_22053, s2_22045, st6_22025, yh_22055, H0_22052, ground8_22116, gone__22038, keep4_22134, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130, SOFT11_22083, LEAFS2_22108, WX_22081, note2_22128, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}

if (equal(get(st6_22025, NM(382), SITE(23475)), TX(1968))) {
{
(void)f415();
(void)({ const Value t36678 = c2_22022->v; invoke(t36678, NM(40), SITE(23476), nullptr, uint32_t(0)); });
return made(SHAPE(438), {L5_22080->v, here3_22050->v, view10_22060->v, f3_22043->v, yh_22055->v, f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)});
}
}
Value asphalt_22256 = f2318(frost_22113, L5_22080, snowy7_22112, white2_22074); Value edge7_22258 = Value(function(w2661, "edge7", 1, {Value(M7_22160), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(dX_22157), Value(reinterpret_cast<uint64_t>(PY_22059), 0), P15_22161, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2)); Value back6_22259 = Value(function(w2662, "back6", 1, {Value(M7_22160), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(dX_22157), Value(reinterpret_cast<uint64_t>(PY_22059), 0), P15_22161, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2));
Value solid__22260 = Value(array());
{
Value l_24999 = null;

{ double i_25002 = 0.0;
for (; (i_25002 <= M7_22160); (i_25002 = (i_25002 + 1.0))) {
if (f2663(i_25002, P15_22161, V5_22162)) {
{
if (!truthy(l_24999)) {
(void)({ const Value t36680 = solid__22260; ({ const Value t36681[] = {(l_24999 = Value(array()))}; invoke(t36680, NM(2), SITE(23477), t36681, uint32_t(1)); }); });
}
(void)({ const Value t36682 = l_24999; ({ const Value t36683[] = {Value(i_25002)}; invoke(t36682, NM(2), SITE(23478), t36683, uint32_t(1)); }); });
}
} else {
(void)(l_24999 = null);
}
} }
}
if (!truthy(inTunnel_22140->v)) {
for (Walk t36684(solid__22260); t36684.next();) { Value l_25003 = t36684.now();
{

(void)({ const Value t36685 = c2_22022->v; invoke(t36685, NM(119), SITE(23479), nullptr, uint32_t(0)); });
(void)({ const Value t36686 = l_25003; ({ const Value t36687[] = {Value(function(w2666, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(dX_22157), A3_22163, Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), world_22024, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), P15_22161, V5_22162, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t36686, NM(21), SITE(23480), t36687, uint32_t(1)); }); });
{ double k2_25013 = (num(lengthOf(l_25003, SITE(23481))) - 1.0);
for (; (k2_25013 >= 0.0); (k2_25013 = (k2_25013 - 1.0))) {
(void)({ const Value t36689 = c2_22022->v; ({ Arr* t36690 = array(1); spread(t36690, f2665(element(l_25003, k2_25013), V5_22162, N__22164, A3_22163, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); const Value t36690r = invoke(t36689, NM(276), SITE(23482), t36690->a, uint32_t(t36690->n)); keep(t36690); t36690r; }); });
} }
(void)({ const Value t36691 = c2_22022->v; invoke(t36691, NM(277), SITE(23483), nullptr, uint32_t(0)); });
(void)({ Value t36694 = c2_22022->v; ({ const Value t36693 = (less(get(L5_22080->v, NM(863), SITE(23484)), Value(0.002), 1) ? f2314(Value(53.0), ground8_22116->v, Value(true), undefined, ground8_22116, c2_22022, box11_22023, right2_22057, L5_22080, w_22027, sunX_22064, airy2_22121, st6_22025, here3_22050) : ({ const Value t36692[] = {ground8_22116->v}; call(G.css2_2554, undefined, t36692, uint32_t(1)); })); set(t36694, NM(27), t36693, SITE(23485)); t36693; }); });
(void)({ const Value t36695 = c2_22022->v; invoke(t36695, NM(204), SITE(23486), nullptr, uint32_t(0)); });
if (truthy(seaNow_22148->v)) {
{
(void)({ const Value t36696 = c2_22022->v; invoke(t36696, NM(119), SITE(23487), nullptr, uint32_t(0)); });
(void)({ const Value t36697 = l_25003; ({ const Value t36698[] = {Value(function(w2667, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(dX_22157), A3_22163, Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), world_22024, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), P15_22161, V5_22162, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t36697, NM(21), SITE(23488), t36698, uint32_t(1)); }); });
(void)({ Value t36702 = c2_22022->v; ({ const Value t36701 = ({ const Value t36699[] = {({ const Value t36700[] = {ground8_22116->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t36700, uint32_t(3)); }), Value(0.45)}; call(G.css2_2554, undefined, t36699, uint32_t(2)); }); set(t36702, NM(289), t36701, SITE(23489)); t36701; }); });
(void)({ const double t36703 = 0.9; set(c2_22022->v, NM(290), Value(t36703), SITE(23490)); t36703; });
(void)({ const Value t36704 = c2_22022->v; invoke(t36704, NM(291), SITE(23491), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36705(cuts2_22182); t36705.next();) { Value q2_25016 = t36705.now();
(void)f2459(q2_25016, f3_22043, dz_22035, X0_22158, X1_22159, along4_22254, smear_22124, L5_22080, world_22024, RG_22036, frost_22113, PX_22058, PY_22059, c2_22022, LEAFS2_22108, ground8_22116, box11_22023, h4_22028, line10_22119, white2_22074, snowy7_22112, carX_22053, s2_22045, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, inTunnel_22140, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, pale2_22118, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, dry6_22114, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
}
if (!truthy(inTunnel_22140->v)) {
(void)({ Value t36707; t36707 = ({ const Value t36708 = mo_22029->v; if (t36708.none()) goto L36706; ({ const Value t36709[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t36708, NM(1066), SITE(23492), t36709, uint32_t(1)); }); }); L36706: t36707; });
}
for (Walk t36710(tunnels_22176->v); t36710.next();) { Value t_25017 = t36710.now();
if (truthy(get(t_25017, NM(102), SITE(23493)))) {
{
if (!truthy(({ const Value t36711 = get(world_22024, NM(104), SITE(23494)); ({ const Value t36712[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), t_25017}; invoke(t36711, NM(137), SITE(23495), t36712, uint32_t(2)); }); }))) {
(void)f2496(t_25017, world_22024, X0_22158, X1_22159, L5_22080, c2_22022, PX_22058, bot_22056, ground8_22116, PY_22059, s2_22045, pale2_22118, v_22032, smear_22124, k_22042, carX_22053, f3_22043, dz_22035, yh_22055, H0_22052, now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069);
}
(void)({ const Value t36713 = get(world_22024, NM(104), SITE(23496)); ({ const Value t36714[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), t_25017}; invoke(t36713, NM(1497), SITE(23497), t36714, uint32_t(2)); }); });
}
} else {
{
(void)f2622(Value(true), L5_22080, c2_22022, st6_22025, w_22027);
(void)f2496(t_25017, world_22024, X0_22158, X1_22159, L5_22080, c2_22022, PX_22058, bot_22056, ground8_22116, PY_22059, s2_22045, pale2_22118, v_22032, smear_22124, k_22042, carX_22053, f3_22043, dz_22035, yh_22055, H0_22052, now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069);
(void)f2622(inTunnel_22140->v, L5_22080, c2_22022, st6_22025, w_22027);
}
}
}
for (Walk t36715(near15_22174->v); t36715.next();) { Value g_25018 = t36715.now();
if (((equal(get(g_25018, NM(83), SITE(23498)), TX(62)) && less(Value((num(get(g_25018, NM(103), SITE(23499))) - 260.0)), X1_22159->v, 0)) && less(add(get(g_25018, NM(101), SITE(23500)), Value(260.0)), X0_22158->v, 1))) {
(void)({ Value t36717; t36717 = ({ const Value t36718 = get(world_22024, NM(104), SITE(23501)); const Value t36719 = get(t36718, NM(1498), SITE(23502)); if (t36719.none()) goto L36716; ({ const Value t36720[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), g_25018, Value(false)}; call(t36719, t36718, t36720, uint32_t(3)); }); }); L36716: t36717; });
}
}
(void)({ Value t36722; t36722 = ({ const Value t36723 = get(world_22024, NM(104), SITE(23503)); const Value t36724 = get(t36723, NM(1499), SITE(23504)); if (t36724.none()) goto L36721; ({ const Value t36725[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; call(t36724, t36723, t36725, uint32_t(1)); }); }); L36721: t36722; });
for (Walk t36726(small11_22186); t36726.next();) { Value q2_25019 = t36726.now();
if (truthy(({ const bool t36729 = !truthy(get(q2_25019, NM(1500), SITE(23505))); !t36729 ? Value(t36729) : ({ const bool t36728 = less(get(q2_25019, NM(493), SITE(23506)), Value(45.0), 2); t36728 ? Value(t36728) : ({ const Value t36727 = motor_22154->v; !truthy(t36727) ? t36727 : Value(less(get(q2_25019, NM(493), SITE(23507)), Value(56.0), 0)); }); }); }))) {
(void)f2437(q2_25019, rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
}
for (Walk t36730(stations_22177->v); t36730.next();) { Value i_25020 = t36730.now();
if ((less(({ Value t36731 = get(i_25020, NM(103), SITE(23508)); add(t36731, get(G.STOP_1480, NM(123), SITE(23509))); }), X0_22158->v, 1) && less(Value(({ Value t36732 = get(i_25020, NM(103), SITE(23510)); (num(t36732) - num(get(G.STOP_1480, NM(123), SITE(23511)))); })), X1_22159->v, 0))) {
(void)({ const bool t36733 = true; set(i_25020, NM(501), Value(t36733), SITE(23512)); t36733; });
} else {
(void)({ const bool t36734 = false; set(i_25020, NM(501), Value(t36734), SITE(23513)); t36734; });
}
}
(void)({ const Value t36735 = c2_22022->v; invoke(t36735, NM(119), SITE(23514), nullptr, uint32_t(0)); });
{
double zb_25021 = (Jmax(3.0, ({ double t36736 = (num(eye5_22051->v) * num(f3_22043->v)); (t36736 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); })) - num(dz_22035->v));
for (Walk t36737(solid__22260); t36737.next();) { Value l_25022 = t36737.now();
{
(void)({ const Value t36738 = l_25022; ({ const Value t36739[] = {Value(function(w2668, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(dX_22157), N__22164, Value(reinterpret_cast<uint64_t>(PY_22059), 0), P15_22161, V5_22162, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t36738, NM(21), SITE(23515), t36739, uint32_t(1)); }); });
Value a2_25023 = element(l_25022, 0.0); Value b_25024 = element(l_25022, (num(lengthOf(l_25022, SITE(23516))) - 1.0));
(void)({ const Value t36740 = c2_22022->v; ({ const Value t36741[] = {(equal(b_25024, Value(M7_22160)) ? add(right2_22057->v, Value(20.0)) : f2571(add(X0_22158->v, Value((num(b_25024) * dX_22157))), Value(zb_25021), carX_22053, s2_22045, f3_22043, dz_22035)), add(bot_22056->v, Value(2.0))}; invoke(t36740, NM(276), SITE(23517), t36741, uint32_t(2)); }); });
(void)({ const Value t36742 = c2_22022->v; ({ const Value t36743[] = {(truthy(a2_25023) ? f2571(add(X0_22158->v, Value((num(a2_25023) * dX_22157))), Value(zb_25021), carX_22053, s2_22045, f3_22043, dz_22035) : Value((num(get(box11_22023, NM(7), SITE(23518))) - 20.0))), add(bot_22056->v, Value(2.0))}; invoke(t36742, NM(276), SITE(23519), t36743, uint32_t(2)); }); });
(void)({ const Value t36744 = c2_22022->v; invoke(t36744, NM(277), SITE(23520), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36750 = c2_22022->v; ({ const Value t36749 = ({ const Value t36745[] = {(truthy(inTunnel_22140->v) ? ({ const Value t36746[] = {({ const Value t36747 = L5_22080->v; ({ const Value t36748[] = {f2585(TX(1966), now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069)}; invoke(t36747, NM(193), SITE(23521), t36748, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36746, uint32_t(3)); }) : ground8_22116->v)}; call(G.css2_2554, undefined, t36745, uint32_t(1)); }); set(t36750, NM(27), t36749, SITE(23522)); t36749; }); });
(void)({ const Value t36751 = c2_22022->v; invoke(t36751, NM(204), SITE(23523), nullptr, uint32_t(0)); });
if ((less(get(L5_22080->v, NM(863), SITE(23524)), Value(0.02), 1) && !truthy(inTunnel_22140->v))) {
{
(void)({ Value t36754 = c2_22022->v; ({ const Value t36753 = ({ double t36752 = (0.15 - (0.01 * num(white2_22074->v))); f2313(t36752, (0.13 - (0.05 * num(white2_22074->v))), c2_22022, box11_22023, right2_22057, w_22027, sunX_22064, L5_22080); }); set(t36754, NM(27), t36753, SITE(23525)); t36753; }); });
(void)({ const Value t36755 = c2_22022->v; invoke(t36755, NM(204), SITE(23526), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36760 = ({ const Value t36759 = ({ Value t36757; t36757 = ({ const Value t36758 = get(land2_22040->v, NM(1495), SITE(23527)); if (t36758.none()) goto L36756; lengthOf(t36758, SITE(23528)); }); L36756: t36757; }); !truthy(t36759) ? t36759 : Value(!truthy(get(get(world_22024, NM(104), SITE(23529)), NM(1064), SITE(23530)))); }); !truthy(t36760) ? t36760 : Value(!truthy(inTunnel_22140->v)); }))) {
{
(void)f2286(world_22024, P15_22161, V5_22162, M7_22160, dX_22157, sunD_22063, FRONT4_22172, eye5_22051, f3_22043, bot_22056, yh_22055, dz_22035, X0_22158, PX_22058, PY_22059, ground8_22116, c2_22022, rock3_22117, carX_22053, s2_22045, H0_22052);
if (!truthy(seaNow_22148->v)) {
{
Value Y__25029 = ({ const Value t36762 = G.drawRoad_7603; Value t36761 = get(t36762, NM(1501), SITE(23531)); if (!truthy(t36761)) { t36761 = ({ const Value t36763[] = {Value(400.0)}; construct(global(NM(205), SITE(23533)), t36763, uint32_t(1)); }); set(t36762, NM(1501), t36761, SITE(23532)); } t36761; });
{ double i_25030 = 0.0;
for (; (i_25030 <= M7_22160); (i_25030 = (i_25030 + 1.0))) {
(void)({ double t36767 = i_25030; ({ const double t36766 = f2572(Value(({ Value t36765 = element(P15_22161, i_25030); (num(t36765) - num(element(V5_22162, i_25030))); })), FRONT4_22172, yh_22055, H0_22052, f3_22043, dz_22035); put(Y__25029, Value(t36767), Value(t36766)); t36766; }); });
} }
(void)({ Value t36769 = lengthOf(G.Z3_2624, SITE(23534)); Value t36770 = f2571(X0_22158->v, FRONT4_22172, carX_22053, s2_22045, f3_22043, dz_22035); f2344(t36769, Y__25029, t36770, (M7_22160 + 1.0), ({ double t36768 = (dX_22157 * num(f3_22043->v)); (t36768 / num(add(FRONT4_22172, dz_22035->v))); }), SP_22125, world_22024, land2_22040, PX_22058, PY_22059, box11_22023, right2_22057, water5_22139, seaAt_22136, f3_22043, dz_22035, WX_22081, s2_22045, carX_22053, FRONT4_22172, c2_22022, tone3_22123, frost_22113, L5_22080, yh_22055, H0_22052, snowy7_22112, white2_22074, ground8_22116, RG_22036, airy2_22121, st6_22025, here3_22050); });
}
}
}
}
for (Walk t36771(tunnels_22176->v); t36771.next();) { Value t_25031 = t36771.now();
{
double a2_25032 = Jmax(0.0, std::ceil((((num(get(t_25031, NM(103), SITE(23535))) - 4.0) - num(X0_22158->v)) / dX_22157))); double b_25033 = Jmin(M7_22160, std::floor(((num(add(get(t_25031, NM(101), SITE(23536)), Value(4.0))) - num(X0_22158->v)) / dX_22157)));
if ((b_25033 <= a2_25032)) {
continue;
}
double zb_25034 = (Jmax(4.0, ({ double t36772 = (num(eye5_22051->v) * num(f3_22043->v)); (t36772 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); })) - num(dz_22035->v)); double Xa_25035 = num(add(X0_22158->v, Value((a2_25032 * dX_22157)))); double Xb_25036 = num(add(X0_22158->v, Value((b_25033 * dX_22157)))); Value dark5_25037 = ({ const Value t36773[] = {({ const Value t36774 = L5_22080->v; ({ const Value t36775[] = {f2585(TX(1966), now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069)}; invoke(t36774, NM(193), SITE(23537), t36775, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36773, uint32_t(3)); });
(void)({ const Value t36776 = c2_22022->v; invoke(t36776, NM(35), SITE(23538), nullptr, uint32_t(0)); });
(void)({ const Value t36777 = c2_22022->v; invoke(t36777, NM(119), SITE(23539), nullptr, uint32_t(0)); });
{ double i_25038 = a2_25032;
for (; (i_25038 <= b_25033); (i_25038 = (i_25038 + 1.0))) {
{
Value x_25039 = ({ Value t36779 = add(X0_22158->v, Value((i_25038 * dX_22157))); f2571(t36779, element(N__22164, i_25038), carX_22053, s2_22045, f3_22043, dz_22035); }); double y_25040 = ({ Value t36780 = add(element(P15_22161, i_25038), Value(0.02)); f2572(t36780, element(N__22164, i_25038), yh_22055, H0_22052, f3_22043, dz_22035); });
if ((i_25038 > a2_25032)) { (void)({ const Value t36781 = c2_22022->v; ({ const Value t36782[] = {x_25039, Value(y_25040)}; invoke(t36781, NM(276), SITE(23540), t36782, uint32_t(2)); }); });
 } else { (void)({ const Value t36783 = c2_22022->v; ({ const Value t36784[] = {x_25039, Value(y_25040)}; invoke(t36783, NM(326), SITE(23541), t36784, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36785 = c2_22022->v; ({ const Value t36786[] = {f2571(Value(Xb_25036), Value(zb_25034), carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t36785, NM(276), SITE(23542), t36786, uint32_t(2)); }); });
(void)({ const Value t36787 = c2_22022->v; ({ const Value t36788[] = {f2571(Value(Xa_25035), Value(zb_25034), carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t36787, NM(276), SITE(23543), t36788, uint32_t(2)); }); });
(void)({ const Value t36789 = c2_22022->v; invoke(t36789, NM(277), SITE(23544), nullptr, uint32_t(0)); });
(void)({ Value t36792 = c2_22022->v; ({ const Value t36791 = ({ const Value t36790[] = {dark5_25037}; call(G.css2_2554, undefined, t36790, uint32_t(1)); }); set(t36792, NM(27), t36791, SITE(23545)); t36791; }); });
(void)({ const Value t36793 = c2_22022->v; invoke(t36793, NM(204), SITE(23546), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22140->v)) {
{
(void)({ Value t36796 = c2_22022->v; ({ const Value t36795 = ({ const Value t36794[] = {line10_22119->v, Value(0.5)}; call(G.css2_2554, undefined, t36794, uint32_t(2)); }); set(t36796, NM(289), t36795, SITE(23547)); t36795; }); });
(void)({ const double t36797 = 1.0; set(c2_22022->v, NM(290), Value(t36797), SITE(23548)); t36797; });
(void)({ const Value t36798 = c2_22022->v; invoke(t36798, NM(291), SITE(23549), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36799 = c2_22022->v; invoke(t36799, NM(121), SITE(23550), nullptr, uint32_t(0)); });
(void)({ const Value t36800 = c2_22022->v; invoke(t36800, NM(119), SITE(23551), nullptr, uint32_t(0)); });
{ double j_25041 = 0.0;
for (; (j_25041 < 4.0); (j_25041 = (j_25041 + 1.0))) {
for (Walk t36802(listed({Value(0.0), Value(1.0)})); t36802.next();) { Value back__25042 = t36802.now();
{ double i_25043 = 0.0;
for (; (i_25043 <= 24.0); (i_25043 = (i_25043 + 1.0))) {
{
double u_25044 = (truthy(back__25042) ? (24.0 - i_25043) : i_25043); Value X_25045 = add(s2_22045->v, Value(({ double t36805 = (num(({ Value t36804 = get(box11_22023, NM(7), SITE(23552)); add(t36804, Value(((num(w_22027->v) * u_25044) / 24.0))); })) - num(carX_22053->v)); (t36805 / (num(f3_22043->v) / 26.0)); }))); double y_25046 = ({ double t36812 = ({ double t36810 = ({ double t36808 = (f2572(({ const Value t36806 = world_22024; ({ const Value t36807[] = {s2_22045->v}; invoke(t36806, NM(42), SITE(23553), t36807, uint32_t(1)); }); }), Value(26.0), yh_22055, H0_22052, f3_22043, dz_22035) + 26.0); (t36808 + (j_25041 * 52.0)); }); (t36810 + (22.0 * num(({ const Value t36809[] = {get(world_22024, NM(492), SITE(23554)), Value((655.0 + j_25041)), Value((num(X_25045) / 60.0))}; call(G.noise_269, undefined, t36809, uint32_t(3)); })))); }); (t36812 + (truthy(back__25042) ? (9.0 + (7.0 * num(({ const Value t36811[] = {get(world_22024, NM(492), SITE(23555)), Value((659.0 + j_25041)), Value((num(X_25045) / 34.0))}; call(G.noise_269, undefined, t36811, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36813 = c2_22022->v; const Value t36814 = element(t36813, (truthy(({ const double t36815 = i_25043; truthy(t36815) ? Value(t36815) : back__25042; })) ? TX(257) : TX(258))); ({ const Value t36816[] = {({ Value t36817 = get(box11_22023, NM(7), SITE(23556)); add(t36817, Value(((num(w_22027->v) * u_25044) / 24.0))); }), Value(y_25046)}; call(t36814, t36813, t36816, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36821 = c2_22022->v; ({ const Value t36820 = ({ const Value t36818[] = {({ const Value t36819[] = {dark5_25037, pale2_22118->v, Value(0.1)}; call(G.mixc3_2555, undefined, t36819, uint32_t(3)); })}; call(G.css2_2554, undefined, t36818, uint32_t(1)); }); set(t36821, NM(27), t36820, SITE(23557)); t36820; }); });
(void)({ const Value t36822 = c2_22022->v; invoke(t36822, NM(204), SITE(23558), nullptr, uint32_t(0)); });
(void)({ const Value t36823 = c2_22022->v; invoke(t36823, NM(40), SITE(23559), nullptr, uint32_t(0)); });
if (truthy(get(t_25031, NM(102), SITE(23560)))) {
(void)({ const Value t36824 = get(world_22024, NM(104), SITE(23561)); ({ const Value t36825[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), t_25031}; invoke(t36824, NM(891), SITE(23562), t36825, uint32_t(2)); }); });
}
}
}
for (Walk t36826(bridges_22175); t36826.next();) { Value b_25047 = t36826.now();
{
double n3_25048 = Jmax(1.0, Jround((num(get(b_25047, NM(85), SITE(23563))) / 42.0))); Value a2_25049 = ({ const Value t36827[] = {({ const Value t36828[] = {line10_22119->v, get(L5_22080->v, NM(104), SITE(23564)), Value(0.35)}; call(G.mixc3_2555, undefined, t36828, uint32_t(3)); })}; call(G.css2_2554, undefined, t36827, uint32_t(1)); });
(void)({ const Value t36829 = a2_25049; set(c2_22022->v, NM(289), t36829, SITE(23565)); t36829; });
(void)({ Value t36836 = c2_22022->v; ({ const Value t36835 = ({ const Value t36830[] = {({ const Value t36831[] = {({ const Value t36832 = L5_22080->v; ({ const Value t36833[] = {({ const Value t36834[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22080->v, NM(863), SITE(23566))}; call(G.mixc3_2555, undefined, t36834, uint32_t(3)); })}; invoke(t36832, NM(193), SITE(23567), t36833, uint32_t(1)); }); }), get(L5_22080->v, NM(104), SITE(23568)), Value(0.3)}; call(G.mixc3_2555, undefined, t36831, uint32_t(3)); })}; call(G.css2_2554, undefined, t36830, uint32_t(1)); }); set(t36836, NM(27), t36835, SITE(23569)); t36835; }); });
{ double i_25050 = 1.0;
for (; (i_25050 < n3_25048); (i_25050 = (i_25050 + 1.0))) {
{
Value X_25051 = ({ Value t36839 = get(b_25047, NM(103), SITE(23570)); add(t36839, Value((({ Value t36838 = get(b_25047, NM(85), SITE(23571)); (num(t36838) * i_25050); }) / n3_25048))); }); Value x_25052 = f2571(X_25051, Value(31.0), carX_22053, s2_22045, f3_22043, dz_22035); double W9_25053 = ({ double t36840 = (1.3 * num(f3_22043->v)); (t36840 / num(add(Value(31.0), dz_22035->v))); });
if ((less(x_25052, Value((num(get(box11_22023, NM(7), SITE(23572))) - 20.0)), 0) || less(x_25052, add(right2_22057->v, Value(20.0)), 1))) {
continue;
}
double y_25054 = f2572(Value((num(({ const Value t36841 = world_22024; ({ const Value t36842[] = {X_25051}; invoke(t36841, NM(42), SITE(23573), t36842, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ const Value t36843 = c2_22022->v; invoke(t36843, NM(119), SITE(23574), nullptr, uint32_t(0)); });
(void)({ const Value t36844 = c2_22022->v; ({ const Value t36845[] = {Value((num(x_25052) - (W9_25053 / 2.0))), Value(y_25054), Value(W9_25053), Value(((num(bot_22056->v) - y_25054) + 4.0))}; invoke(t36844, NM(120), SITE(23575), t36845, uint32_t(4)); }); });
(void)({ const Value t36846 = c2_22022->v; invoke(t36846, NM(204), SITE(23576), nullptr, uint32_t(0)); });
(void)({ const double t36847 = 0.8; set(c2_22022->v, NM(290), Value(t36847), SITE(23577)); t36847; });
(void)({ const Value t36848 = c2_22022->v; invoke(t36848, NM(291), SITE(23578), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t36849(stations_22177->v); t36849.next();) { Value i_25055 = t36849.now();
if (truthy(get(i_25055, NM(501), SITE(23579)))) {
(void)({ const Value t36850 = (equal(get(i_25055, NM(83), SITE(23580)), TX(55)) ? G.restBack_7477 : G.shopBack_7469); ({ const Value t36851[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), i_25055}; call(t36850, undefined, t36851, uint32_t(2)); }); });
}
}
Value tar__22261 = ({ const Value t36852[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), X0_22158->v, X1_22159->v}; call(G.baseOf_2542, undefined, t36852, uint32_t(3)); });
(void)({ const Value t36853 = c2_22022->v; invoke(t36853, NM(119), SITE(23581), nullptr, uint32_t(0)); });
(void)f2661(A3_22163, undefined, M7_22160, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)f2662(N__22164, undefined, M7_22160, c2_22022, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)({ const Value t36854 = c2_22022->v; invoke(t36854, NM(277), SITE(23582), nullptr, uint32_t(0)); });
(void)({ Value t36857 = c2_22022->v; ({ const Value t36856 = ({ const Value t36855[] = {tar__22261}; call(G.css2_2554, undefined, t36855, uint32_t(1)); }); set(t36857, NM(27), t36856, SITE(23583)); t36856; }); });
(void)({ const Value t36858 = c2_22022->v; invoke(t36858, NM(204), SITE(23584), nullptr, uint32_t(0)); });
Value RR__22262 = made(SHAPE(439), {A3_22163, N__22164, P15_22161, Q__22171, Value(M7_22160), Value(dX_22157), X0_22158->v, X1_22159->v, asphalt_22256, rail4_22270, inTunnel_22140->v, DIRTY_22155, BLIND_22156});
{
Value tops2_25056 = ({ const Value t36859 = world_22024; ({ const Value t36860[] = {X0_22158->v, X1_22159->v}; invoke(t36859, NM(688), SITE(23585), t36860, uint32_t(2)); }); });
{ double i_25057 = 0.0;
for (; (i_25057 <= M7_22160); (i_25057 = (i_25057 + 1.0))) {
{
double X_25058 = num(add(X0_22158->v, Value((i_25057 * dX_22157))));
(void)({ double t36865 = i_25057; ({ const double t36864 = (truthy(({ const Value t36862 = tops2_25056; ({ const Value t36863[] = {Value(function(w2669, "", 1, {Value(X_25058)}, 2))}; invoke(t36862, NM(73), SITE(23586), t36863, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22155, Value(t36865), Value(t36864)); t36864; }); });
(void)({ double t36869 = i_25057; ({ const double t36868 = (truthy(({ const Value t36866 = world_22024; ({ const Value t36867[] = {Value(X_25058)}; invoke(t36866, NM(687), SITE(23587), t36867, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22156, Value(t36869), Value(t36868)); t36868; }); });
}
} }
}
(void)({ const Value t36870[] = {Value(function(w2670, "", 0, {RR__22262, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))}; call(G.plain2_1087, undefined, t36870, uint32_t(1)); });
(void)({ const Value t36871 = c2_22022->v; invoke(t36871, NM(119), SITE(23588), nullptr, uint32_t(0)); });
(void)f2661(A3_22163, undefined, M7_22160, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)f2662(N__22164, undefined, M7_22160, c2_22022, PX_22058, X0_22158, dX_22157, PY_22059, P15_22161, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)({ const Value t36872 = c2_22022->v; invoke(t36872, NM(277), SITE(23589), nullptr, uint32_t(0)); });
if ((less(get(L5_22080->v, NM(863), SITE(23590)), Value(0.02), 1) && !truthy(inTunnel_22140->v))) {
{
(void)({ Value t36874 = c2_22022->v; ({ const Value t36873 = f2313(0.17, 0.11, c2_22022, box11_22023, right2_22057, w_22027, sunX_22064, L5_22080); set(t36874, NM(27), t36873, SITE(23591)); t36873; }); });
(void)({ const Value t36875 = c2_22022->v; invoke(t36875, NM(204), SITE(23592), nullptr, uint32_t(0)); });
}
}
double soiled_22263 = (1.0 - ((0.85 * num(({ const Value t36876 = DIRTY_22155; ({ const Value t36877[] = {Value(function(w2671, "", 2, {}, 2)), Value(0.0)}; invoke(t36876, NM(132), SITE(23593), t36877, uint32_t(2)); }); }))) / (M7_22160 + 1.0)));
if (less(get(here3_22050->v, NM(754), SITE(23594)), Value(0.05), 1)) {
{
{
Value g_25062 = ({ const Value t36878 = c2_22022->v; ({ const Value t36879[] = {get(box11_22023, NM(7), SITE(23595)), Value(0.0), right2_22057->v, Value(0.0)}; invoke(t36878, NM(301), SITE(23596), t36879, uint32_t(4)); }); });
{ double i_25063 = 0.0;
for (; (i_25063 <= 4.0); (i_25063 = (i_25063 + 1.0))) {
(void)({ const Value t36881 = g_25062; ({ const Value t36882[] = {Value((i_25063 / 4.0)), ({ const Value t36883[] = {({ const Value t36884[] = {({ const Value t36885 = L5_22080->v; ({ const Value t36886[] = {Value((i_25063 / 4.0))}; invoke(t36885, NM(626), SITE(23597), t36886, uint32_t(1)); }); }), G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t36884, uint32_t(3)); }), Value(((0.28 * num(get(here3_22050->v, NM(754), SITE(23598)))) * soiled_22263))}; call(G.css2_2554, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(45), SITE(23599), t36882, uint32_t(2)); }); });
} }
(void)({ const Value t36887 = g_25062; set(c2_22022->v, NM(27), t36887, SITE(23600)); t36887; });
}
(void)({ const Value t36888 = c2_22022->v; invoke(t36888, NM(204), SITE(23601), nullptr, uint32_t(0)); });
}
}
Value mark3_22264 = ({ const Value t36889[] = {get(L5_22080->v, NM(49), SITE(23602)), G.WHITE10_2631, Value((0.45 + (0.3 * num(get(L5_22080->v, NM(576), SITE(23603))))))}; call(G.mixc3_2555, undefined, t36889, uint32_t(3)); });
(void)({ const Value t36890[] = {Value(function(w2672, "", 0, {RR__22262, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))}; call(G.plain2_1087, undefined, t36890, uint32_t(1)); });
(void)({ Value t36892; t36892 = ({ const Value t36893 = get(world_22024, NM(104), SITE(23604)); const Value t36894 = get(t36893, NM(695), SITE(23605)); if (t36894.none()) goto L36891; ({ const Value t36895[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), made(SHAPE(440), {A3_22163, N__22164, Value(M7_22160), X0_22158->v, Value(dX_22157), P15_22161})}; call(t36894, t36893, t36895, uint32_t(2)); }); }); L36891: t36892; });
for (Walk t36896(bridges_22175); t36896.next();) { Value b_25064 = t36896.now();
{
Value a2_25065 = ({ const Value t36897[] = {Value(std::floor(((num(get(b_25064, NM(103), SITE(23606))) - num(X0_22158->v)) / dX_22157))), Value(0.0), Value(M7_22160)}; call(G.clamp4_264, undefined, t36897, uint32_t(3)); }); Value e_25066 = ({ const Value t36898[] = {Value(std::ceil(((num(get(b_25064, NM(101), SITE(23607))) - num(X0_22158->v)) / dX_22157))), Value(0.0), Value(M7_22160)}; call(G.clamp4_264, undefined, t36898, uint32_t(3)); });
(void)({ const Value t36899 = c2_22022->v; invoke(t36899, NM(119), SITE(23608), nullptr, uint32_t(0)); });
{ Value i_25067 = a2_25065;
for (; less(i_25067, e_25066, 2); (i_25067 = Value((num(i_25067) + 1.0)))) {
(void)({ const Value t36901 = c2_22022->v; ({ const Value t36902[] = {({ Value t36903 = add(X0_22158->v, Value((num(i_25067) * dX_22157))); f2571(t36903, element(N__22164, i_25067), carX_22053, s2_22045, f3_22043, dz_22035); }), Value(({ Value t36904 = element(P15_22161, i_25067); f2572(t36904, element(N__22164, i_25067), yh_22055, H0_22052, f3_22043, dz_22035); }))}; invoke(t36901, NM(276), SITE(23609), t36902, uint32_t(2)); }); });
} }
{ Value i_25068 = e_25066;
for (; less(i_25068, a2_25065, 3); (i_25068 = Value((num(i_25068) - 1.0)))) {
(void)({ const Value t36906 = c2_22022->v; ({ const Value t36907[] = {({ Value t36908 = add(X0_22158->v, Value((num(i_25068) * dX_22157))); f2571(t36908, element(N__22164, i_25068), carX_22053, s2_22045, f3_22043, dz_22035); }), Value(({ double t36909 = (num(element(P15_22161, i_25068)) - 1.5); f2572(Value(t36909), element(N__22164, i_25068), yh_22055, H0_22052, f3_22043, dz_22035); }))}; invoke(t36906, NM(276), SITE(23610), t36907, uint32_t(2)); }); });
} }
(void)({ const Value t36910 = c2_22022->v; invoke(t36910, NM(277), SITE(23611), nullptr, uint32_t(0)); });
(void)({ Value t36917 = c2_22022->v; ({ const Value t36916 = ({ const Value t36911[] = {({ const Value t36912[] = {({ const Value t36913 = L5_22080->v; ({ const Value t36914[] = {({ const Value t36915[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22080->v, NM(863), SITE(23612))}; call(G.mixc3_2555, undefined, t36915, uint32_t(3)); })}; invoke(t36913, NM(193), SITE(23613), t36914, uint32_t(1)); }); }), get(L5_22080->v, NM(104), SITE(23614)), Value(0.25)}; call(G.mixc3_2555, undefined, t36912, uint32_t(3)); })}; call(G.css2_2554, undefined, t36911, uint32_t(1)); }); set(t36917, NM(27), t36916, SITE(23615)); t36916; }); });
(void)({ const Value t36918 = c2_22022->v; invoke(t36918, NM(204), SITE(23616), nullptr, uint32_t(0)); });
(void)({ Value t36921 = c2_22022->v; ({ const Value t36920 = ({ const Value t36919[] = {line10_22119->v, Value(0.8)}; call(G.css2_2554, undefined, t36919, uint32_t(2)); }); set(t36921, NM(289), t36920, SITE(23617)); t36920; }); });
(void)({ const double t36922 = 0.9; set(c2_22022->v, NM(290), Value(t36922), SITE(23618)); t36922; });
(void)({ const Value t36923 = c2_22022->v; invoke(t36923, NM(291), SITE(23619), nullptr, uint32_t(0)); });
(void)({ Value t36924 = get(b_25064, NM(103), SITE(23620)); f2488(t36924, get(b_25064, NM(101), SITE(23621)), FARS2_22153->v, Value(1.1), Value(1.0), undefined, X0_22158, X1_22159, f3_22043, dz_22035, c2_22022, along4_22254, PX_22058, PY_22059, world_22024, L5_22080, pale2_22118, smear_22124, carX_22053, s2_22045, yh_22055, H0_22052); });
}
}
(void)({ Value t36926; t36926 = ({ const Value t36927 = mo_22029->v; if (t36927.none()) goto L36925; ({ const Value t36928[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t36927, NM(695), SITE(23622), t36928, uint32_t(1)); }); }); L36925: t36926; });
if (!truthy(inTunnel_22140->v)) {
(void)({ Value t36930; t36930 = ({ const Value t36931 = get(world_22024, NM(104), SITE(23623)); const Value t36932 = get(t36931, NM(1504), SITE(23624)); if (t36932.none()) goto L36929; ({ const Value t36933[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; call(t36932, t36931, t36933, uint32_t(1)); }); }); L36929: t36930; });
}
if (truthy(({ const bool t36934 = (less(white2_22074->v, Value(0.35), 1) && !truthy(inTunnel_22140->v)); !t36934 ? Value(t36934) : get(get(world_22024, NM(104), SITE(23625)), NM(1505), SITE(23626)); }))) {
(void)f2465(FARS2_22153, f3_22043, dz_22035, world_22024, white2_22074, near15_22174, blocked_22180, bridges_22175, stop2_22178, L5_22080, c2_22022, PX_22058, PY_22059, X0_22158, X1_22159, tunnels_22176, stations_22177, carX_22053, s2_22045, yh_22055, H0_22052);
}
if (truthy(({ const bool t36935 = !truthy(inTunnel_22140->v); !t36935 ? Value(t36935) : lengthOf(CASTS_22084->v, SITE(23627)); }))) {
{
(void)({ const Value t36936 = Value(function(w2673, "", 0, {Value(M7_22160), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(dX_22157), A3_22163, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), P15_22161, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), box11_22023, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2)); set(ROW8_22085->v, NM(13), t36936, SITE(23628)); t36936; });
(void)f2370(lengthOf(G.Z3_2624, SITE(23629)), Value(40.0), CASTS_22084, c2_22022, ROW8_22085, smear_22124, f3_22043, dz_22035, L5_22080, SUN2_22082, SOFT11_22083, carX_22053, s2_22045, yh_22055, H0_22052);
}
}
(void)f2484(inTunnel_22140, land2_22040, X0_22158, X1_22159, along4_22254, c2_22022, PX_22058, PY_22059, world_22024, frost_22113, asphalt_22256, L5_22080, ground8_22116, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, snowy7_22112, white2_22074);
for (Walk t36937(small11_22186); t36937.next();) { Value q2_25074 = t36937.now();
if (truthy(get(q2_25074, NM(1500), SITE(23630)))) {
(void)f2437(q2_25074, rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
} else {
if (truthy(({ const bool t36940 = less(get(q2_25074, NM(493), SITE(23631)), Value(45.0), 1); !t36940 ? Value(t36940) : ({ const Value t36938 = get(land2_22040->v, NM(271), SITE(23632)); ({ const Value t36939[] = {get(q2_25074, NM(91), SITE(23633))}; invoke(t36938, NM(1506), SITE(23634), t36939, uint32_t(1)); }); }); }))) {
(void)f2481(q2_25074, world_22024, land2_22040, PX_22058, PY_22059, L5_22080, ground8_22116, c2_22022, frost_22113, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, snowy7_22112, white2_22074);
}
}
}
(void)f2474(world_22024, land2_22040, X0_22158, X1_22159, rail4_22270, f3_22043, dz_22035, smear_22124, PX_22058, PY_22059, c2_22022, along4_22254, L5_22080, pale2_22118, carX_22053, s2_22045, yh_22055, H0_22052);
if (truthy(WX_22081->v)) {
(void)f2491(Value(function(w2674, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22081), 0), Q__22171, Value(M7_22160), edge7_22258, back6_22259, A3_22163, N__22164, P15_22161, Value(dX_22157), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), lane3_22149, asphalt_22256, Value(reinterpret_cast<uint64_t>(stop2_22178), 0), Value(reinterpret_cast<uint64_t>(blocked_22180), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), DIRTY_22155, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2)), inTunnel_22140, tunnels_22176, c2_22022, box11_22023, right2_22057, bot_22056, X0_22158, X1_22159, PX_22058, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
}
hot3_22274->v = Value(function(w2676, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(highK_22091), 0)}, 2));
for (Walk t36941(near15_22174->v); t36941.next();) { Value i_25083 = t36941.now();
if ((equal(get(i_25083, NM(83), SITE(23635)), TX(492)) && !truthy(get(i_25083, NM(484), SITE(23636))))) {
(void)f2282(i_25083, false, LIT6_22165, c2_22022, dz_22035, f3_22043, PX_22058, PY_22059, yh_22055, carX_22053, near15_22174, X0_22158, X1_22159, L5_22080, s2_22045, H0_22052, doy_22069, world_22024, now4_22105, RG_22036);
}
}
(void)f2507(Value(true), X0_22158, X1_22159, world_22024, blocked_22180, land2_22040, stop2_22178, near15_22174, f3_22043, dz_22035, PX_22058, PY_22059, hot3_22274, smear_22124, mo_22029, tunnels_22176, stations_22177, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, s2_22045, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130, carX_22053, highK_22091);
for (Walk t36942(near15_22174->v); t36942.next();) { Value i_25084 = t36942.now();
if ((equal(get(i_25084, NM(83), SITE(23637)), TX(492)) && !truthy(get(i_25084, NM(484), SITE(23638))))) {
(void)f2509(i_25084, near15_22174, X0_22158, X1_22159, f3_22043, dz_22035, smear_22124, PX_22058, PY_22059, world_22024, L5_22080, glare2_22097, thick_22099, line10_22119, c2_22022, mo_22029, carX_22053, s2_22045, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
}
for (Walk t36943(near15_22174->v); t36943.next();) { Value i_25085 = t36943.now();
(void)f2513(i_25085, hot3_22274->v, world_22024, f3_22043, dz_22035, PX_22058, box11_22023, right2_22057, L5_22080, c2_22022, near15_22174, board10_22278, st6_22025, PY_22059, line10_22119, pale2_22118, smear_22124, RG_22036, land2_22040, carX_22053, s2_22045, yh_22055, H0_22052, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
for (Walk t36944(({ double t36945 = (num(X0_22158->v) - 6.0); f892(world_22024, Value(t36945), add(X1_22159->v, Value(6.0))); })); t36944.next();) { Value i_25086 = t36944.now();
(void)f2513(i_25086, hot3_22274->v, world_22024, f3_22043, dz_22035, PX_22058, box11_22023, right2_22057, L5_22080, c2_22022, near15_22174, board10_22278, st6_22025, PY_22059, line10_22119, pale2_22118, smear_22124, RG_22036, land2_22040, carX_22053, s2_22045, yh_22055, H0_22052, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130);
}
for (Walk t36946(({ const Value t36947 = world_22024; ({ const Value t36948[] = {Value((num(X0_22158->v) - 30.0)), add(X1_22159->v, Value(440.0))}; invoke(t36947, NM(689), SITE(23639), t36948, uint32_t(2)); }); })); t36946.next();) { Value e_25087 = t36946.now();
if (less(get(e_25087, NM(370), SITE(23640)), Value(0.0), 1)) {
(void)({ Value t36949 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2219(t36949, e_25087, board10_22278->v, laneTxt_22279, f2617(get(e_25087, NM(103), SITE(23641)), world_22024, land2_22040)); });
}
}
(void)({ const Value t36950 = get(world_22024, NM(1507), SITE(23642)); ({ const Value t36951[] = {made(SHAPE(441), {Value((less(get(get(land2_22040->v, NM(827), SITE(23643)), NM(143), SITE(23644)), Value(0.5), 1) && less(get(get(land2_22040->v, NM(827), SITE(23645)), NM(1509), SITE(23646)), Value(2.0), 0))), own9_22030->v, vel_22031->v, time_22037->v, len3_22041->v, get(L5_22080->v, NM(65), SITE(23647)), here3_22050->v, doy_22069->v, get(get(land2_22040->v, NM(827), SITE(23648)), NM(117), SITE(23649)), get(land2_22040->v, NM(1447), SITE(23650))})}; invoke(t36950, NM(681), SITE(23651), t36951, uint32_t(1)); }); });
Value fuel2_22283 = get(st6_22025, NM(710), SITE(23652)); T6_22284->v = ({ const Value t36952 = get(land2_22040->v, NM(827), SITE(23653)); ({ const Value t36953[] = {made(SHAPE(442), {get(st6_22025, NM(83), SITE(23654)), own9_22030->v, vel_22031->v, time_22037->v, get(L5_22080->v, NM(65), SITE(23655)), ({ const Value t36954 = get(st6_22025, NM(827), SITE(23656)); !t36954.none() ? t36954 : Value(1.0); }), get(st6_22025, NM(702), SITE(23657)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_22033, Value(0.4), 1)), get(st6_22025, NM(1405), SITE(23658)), off3_22033, ({ const Value t36955 = get(st6_22025, NM(197), SITE(23659)); !truthy(t36955) ? t36955 : made(SHAPE(444), {lampK_22090->v, highK_22091->v}); }), get(st6_22025, NM(449), SITE(23660)), len3_22041->v, get(st6_22025, NM(174), SITE(23661)), get(st6_22025, NM(1511), SITE(23662)), made(SHAPE(445), {white2_22074->v, Value((less(doy_22069->v, Value(332.0), 1) && less(doy_22069->v, Value(359.0), 0)))}), get(st6_22025, NM(1512), SITE(23663)), get(st6_22025, NM(1513), SITE(23664)), get(st6_22025, NM(57), SITE(23665))})}; invoke(t36952, NM(681), SITE(23666), t36953, uint32_t(1)); }); }); out10_22285->v = get(T6_22284->v, NM(143), SITE(23667)); zMe_22286->v = Value((num(({ Value t36961 = G.D5_2623; add(t36961, Value(({ Value t36960 = ({ const Value t36956[] = {({ const Value t36957 = world_22024; ({ const Value t36958[] = {own9_22030->v}; invoke(t36957, NM(497), SITE(23668), t36958, uint32_t(1)); }); }), out10_22285->v}; call(G.oursAt_297, undefined, t36956, uint32_t(2)); }); (num(t36960) * (1.0 - num(({ const Value t36959[] = {off3_22033, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t36959, uint32_t(3)); })))); }))); })) - num(off3_22033))); me_22287->v = Value((num(f3_22043->v) / num(add(zMe_22286->v, dz_22035->v)))); Value laneZ2_22288 = Value(function(w2679, "laneZ2", 1, {world_22024}, 2));
Value stage2_22297 = ({ const Value t36962 = get(T6_22284->v, NM(117), SITE(23669)); ({ const Value t36963[] = {Value(function(w2680, "", 1, {laneZ2_22288, Value(reinterpret_cast<uint64_t>(ride6_22291), 0), world_22024, Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(mo_22029), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(need3_22088), 0), Value(reinterpret_cast<uint64_t>(bore2_22087), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22083), 0), Value(reinterpret_cast<uint64_t>(onGround_22086), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0), Value(reinterpret_cast<uint64_t>(eye5_22051), 0), Value(reinterpret_cast<uint64_t>(note2_22128), 0), Value(reinterpret_cast<uint64_t>(rests_22026), 0), Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(facing_22067), 0), Value(reinterpret_cast<uint64_t>(w_22027), 0)}, 2))}; invoke(t36962, NM(16), SITE(23670), t36963, uint32_t(1)); }); });
(void)({ const Value t36964 = stage2_22297; ({ const Value t36965[] = {listed({Value((num(zMe_22286->v) - 0.01)), self2_22305})}; invoke(t36964, NM(2), SITE(23671), t36965, uint32_t(1)); }); });
{
Value i_25090 = ({ Value t36967; t36967 = ({ const Value t36968 = fuel2_22283; if (t36968.none()) goto L36966; get(t36968, NM(779), SITE(23672)); }); L36966: t36967; }); Value at19_25091 = (truthy(({ const Value t36969 = i_25090; !truthy(t36969) ? t36969 : Value((std::fabs((num(get(i_25090, NM(103), SITE(23673))) - num(own9_22030->v))) < 300.0)); })) ? i_25090 : null); Value here_2_25092 = ({ const bool t36971 = (!!truthy(at19_25091) && less(v_22032->v, Value(0.3), 0)); !t36971 ? Value(t36971) : ({ const Value t36970[] = {Value((num(own9_22030->v) - num(get(at19_25091, NM(103), SITE(23674))))), off3_22033}; call(G.inYard_2004, undefined, t36970, uint32_t(2)); }); }); Value id_25094 = get(get(world_22024, NM(104), SITE(23675)), NM(80), SITE(23676));
(void)({ const Value t36972 = get(land2_22040->v, NM(1516), SITE(23677)); ({ const Value t36973[] = {made(SHAPE(446), {own9_22030->v, vel_22031->v, get(st6_22025, NM(847), SITE(23678)), time_22037->v, fuel2_22283, len3_22041->v, off3_22033, here_2_25092, made(SHAPE(445), {white2_22074->v, Value((less(doy_22069->v, Value(332.0), 1) && less(doy_22069->v, Value(359.0), 0)))})})}; invoke(t36972, NM(681), SITE(23679), t36973, uint32_t(1)); }); });
(void)({ const Value t36974 = get(land2_22040->v, NM(1083), SITE(23680)); ({ const Value t36975[] = {made(SHAPE(447), {Value((num(s2_22045->v) - num(({ const Value t36979 = ({ Value t36977; t36977 = ({ const Value t36978 = at19_25091; if (t36978.none()) goto L36976; get(t36978, NM(103), SITE(23681)); }); L36976: t36977; }); truthy(t36979) ? t36979 : Value(0.0); })))), dz_22035->v, time_22037->v, v_22032->v, here_2_25092, listed({Value(f2682(get(box11_22023, NM(7), SITE(23682)), s2_22045, carX_22053, dz_22035, f3_22043, at19_25091)), Value(f2682(right2_22057->v, s2_22045, carX_22053, dz_22035, f3_22043, at19_25091))}), ({ const Value t36989 = at19_25091; !truthy(t36989) ? t36989 : (({ Value t36988 = ({ Value t36986; t36986 = ({ const Value t36987 = get(land2_22040->v, NM(1044), SITE(23691)); if (t36987.none()) goto L36985; get(t36987, NM(103), SITE(23692)); }); L36985: t36986; }); equal(t36988, get(at19_25091, NM(103), SITE(23693))); }) ? get(land2_22040->v, NM(1044), SITE(23683)) : ({ const Value t36984 = made(SHAPE(448), {get(at19_25091, NM(103), SITE(23684)), (equal(get(at19_25091, NM(83), SITE(23685)), TX(55)) ? TX(55) : TX(54)), get(at19_25091, NM(492), SITE(23686)), (equal(get(at19_25091, NM(83), SITE(23688)), TX(55)) ? get(G.WC_2107, NM(1073), SITE(23687)) : ({ const Value t36980[] = {world_22024, at19_25091}; call(G.doorOf_2094, undefined, t36980, uint32_t(2)); })), (equal(get(at19_25091, NM(83), SITE(23689)), TX(55)) ? null : ({ const Value t36981[] = {world_22024, at19_25091}; call(G.roomOf_2088, undefined, t36981, uint32_t(2)); })), ({ const Value t36982[] = {id_25094, at19_25091}; call(G.roofTop_2093, undefined, t36982, uint32_t(2)); }), ({ const Value t36983[] = {id_25094, at19_25091}; call(G.reachOf_1318, undefined, t36983, uint32_t(2)); })}); set(land2_22040->v, NM(1044), t36984, SITE(23690)); t36984; })); }), (truthy(({ const Value t36992 = at19_25091; !truthy(t36992) ? t36992 : ({ const bool t36991 = less(off3_22033, Value(8.0), 1); t36991 ? Value(t36991) : ({ const Value t36990[] = {Value((num(own9_22030->v) - num(get(at19_25091, NM(103), SITE(23695))))), off3_22033}; call(G.inYard_2004, undefined, t36990, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(own9_22030->v) - num(get(at19_25091, NM(103), SITE(23694))))), zMe_22286->v, len3_22041->v}) : null), made(SHAPE(450), {id_25094, Value((!!truthy(at19_25091) && !!truthy(({ Value t36994; t36994 = ({ const Value t36995 = get(world_22024, NM(104), SITE(23696)); const Value t36996 = get(t36995, NM(634), SITE(23697)); if (t36996.none()) goto L36993; ({ const Value t36997[] = {world_22024, get(at19_25091, NM(103), SITE(23698))}; call(t36996, t36995, t36997, uint32_t(2)); }); }); L36993: t36994; })))), (truthy(({ const Value t37001 = ({ const Value t36998 = get(get(world_22024, NM(104), SITE(23700)), NM(634), SITE(23701)); !truthy(t36998) ? t36998 : at19_25091; }); !truthy(t37001) ? t37001 : ({ const Value t36999 = get(world_22024, NM(104), SITE(23702)); ({ const Value t37000[] = {world_22024, get(at19_25091, NM(103), SITE(23703))}; invoke(t36999, NM(634), SITE(23704), t37000, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22050->v, NM(490), SITE(23699))), (less(get(here3_22050->v, NM(561), SITE(23706)), Value(0.1), 1) ? Value(0.0) : get(here3_22050->v, NM(489), SITE(23705))), Value((less(get(here3_22050->v, NM(561), SITE(23707)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22074->v, get(L5_22080->v, NM(65), SITE(23708)), Value(Jmod(num(get(st6_22025, NM(174), SITE(23709))), 24.0)), ({ const Value t37006 = ({ const Value t37005 = ({ Value t37003; t37003 = ({ const Value t37004 = get(here3_22050->v, NM(578), SITE(23710)); if (t37004.none()) goto L37002; get(t37004, NM(1110), SITE(23711)); }); L37002: t37003; }); !t37005.none() ? t37005 : get(here3_22050->v, NM(578), SITE(23712)); }); !t37006.none() ? t37006 : Value(3.0); }), ({ const Value t37007 = get(here3_22050->v, NM(1262), SITE(23713)); truthy(t37007) ? t37007 : Value(0.0); }), doy_22069->v, ({ const Value t37008 = get(st6_22025, NM(1153), SITE(23714)); truthy(t37008) ? t37008 : Value(0.0); }), Value(!!truthy(get(st6_22025, NM(1012), SITE(23715)))), get(L5_22080->v, NM(575), SITE(23716))})})}; invoke(t36974, NM(681), SITE(23717), t36975, uint32_t(1)); }); });
}
for (Walk t37009(stations_22177->v); t37009.next();) { Value i_25096 = t37009.now();
if (truthy(get(i_25096, NM(501), SITE(23718)))) {
{
Value q2_25097 = (truthy(({ const Value t37012 = ({ const Value t37010 = fuel2_22283; !truthy(t37010) ? t37010 : get(fuel2_22283, NM(779), SITE(23719)); }); !truthy(t37012) ? t37012 : Value((std::fabs(({ Value t37011 = get(get(fuel2_22283, NM(779), SITE(23720)), NM(103), SITE(23721)); (num(t37011) - num(get(i_25096, NM(103), SITE(23722)))); })) < 1.0)); })) ? fuel2_22283 : null);
(void)({ const Value t37013 = stage2_22297; ({ Arr* t37014 = array(3); spread(t37014, (equal(get(i_25096, NM(83), SITE(23728)), TX(55)) ? f1276(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), i_25096) : ({ Value t37019 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f1249(t37019, i_25096, q2_25097, (({ Value t37018 = ({ Value t37016; t37016 = ({ const Value t37017 = get(get(land2_22040->v, NM(1083), SITE(23724)), NM(1136), SITE(23725)); if (t37017.none()) goto L37015; get(t37017, NM(103), SITE(23726)); }); L37015: t37016; }); equal(t37018, get(i_25096, NM(103), SITE(23727))); }) ? get(land2_22040->v, NM(1083), SITE(23723)) : null)); }))); spread(t37014, ({ const Value t37020 = get(land2_22040->v, NM(1516), SITE(23729)); ({ const Value t37021[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), i_25096}; invoke(t37020, NM(1476), SITE(23730), t37021, uint32_t(2)); }); })); spread(t37014, (({ Value t37027 = ({ Value t37025; t37025 = ({ const Value t37026 = get(get(land2_22040->v, NM(1083), SITE(23733)), NM(1136), SITE(23734)); if (t37026.none()) goto L37024; get(t37026, NM(103), SITE(23735)); }); L37024: t37025; }); equal(t37027, get(i_25096, NM(103), SITE(23736))); }) ? ({ const Value t37022 = get(land2_22040->v, NM(1083), SITE(23731)); ({ const Value t37023[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37022, NM(1476), SITE(23732), t37023, uint32_t(1)); }); }) : Value(array()))); const Value t37014r = invoke(t37013, NM(2), SITE(23737), t37014->a, uint32_t(t37014->n)); keep(t37014); t37014r; }); });
if (truthy(q2_25097)) {
{
Value p_25098 = f1262(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), i_25096, q2_25097, own9_22030->v, len3_22041->v, undefined);
if (truthy(p_25098)) {
(void)({ const Value t37028 = stage2_22297; ({ const Value t37029[] = {p_25098}; invoke(t37028, NM(2), SITE(23738), t37029, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37030(near15_22174->v); t37030.next();) { Value g_25099 = t37030.now();
if (((equal(get(g_25099, NM(83), SITE(23739)), TX(62)) && less(get(g_25099, NM(103), SITE(23740)), X1_22159->v, 0)) && less(get(g_25099, NM(101), SITE(23741)), X0_22158->v, 1))) {
(void)({ const Value t37031 = stage2_22297; ({ const Value t37032[] = {listed({Value(27.4), Value(function(w2683, "", 0, {world_22024, g_25099, st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2))})}; invoke(t37031, NM(2), SITE(23742), t37032, uint32_t(1)); }); });
}
}
(void)({ const Value t37033 = stage2_22297; ({ Arr* t37034 = array(2); spread(t37034, ({ const Value t37035 = get(world_22024, NM(1507), SITE(23743)); ({ const Value t37036[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37035, NM(1476), SITE(23744), t37036, uint32_t(1)); }); })); spread(t37034, f392(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130))); const Value t37034r = invoke(t37033, NM(2), SITE(23745), t37034->a, uint32_t(t37034->n)); keep(t37034); t37034r; }); });
if (truthy(get(get(world_22024, NM(104), SITE(23746)), NM(1476), SITE(23747)))) {
(void)({ const Value t37037 = stage2_22297; ({ Arr* t37038 = array(1); spread(t37038, ({ const Value t37039 = get(world_22024, NM(104), SITE(23748)); ({ const Value t37040[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37039, NM(1476), SITE(23749), t37040, uint32_t(1)); }); })); const Value t37038r = invoke(t37037, NM(2), SITE(23750), t37038->a, uint32_t(t37038->n)); keep(t37038); t37038r; }); });
}
if (truthy(WX_22081->v)) {
(void)({ const Value t37041 = stage2_22297; ({ Arr* t37042 = array(1); spread(t37042, ({ const Value t37043 = WX_22081->v; ({ const Value t37044[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), made(SHAPE(451), {get(T6_22284->v, NM(117), SITE(23751)), laneZ2_22288, f2571(own9_22030->v, zMe_22286->v, carX_22053, s2_22045, f3_22043, dz_22035), me_22287->v, zMe_22286->v, len3_22041->v, lamps4_22093->v})}; invoke(t37043, NM(1476), SITE(23752), t37044, uint32_t(2)); }); })); const Value t37042r = invoke(t37041, NM(2), SITE(23753), t37042->a, uint32_t(t37042->n)); keep(t37042); t37042r; }); });
}
(void)({ const Value t37045 = stage2_22297; ({ Arr* t37046 = array(1); spread(t37046, f2214(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), time_22037->v)); const Value t37046r = invoke(t37045, NM(2), SITE(23754), t37046->a, uint32_t(t37046->n)); keep(t37046); t37046r; }); });
{
Value d_25100 = ({ const Value t37047[] = {world_22024}; call(G.dustOf_2526, undefined, t37047, uint32_t(1)); });
(void)({ const Value t37048 = d_25100; ({ const Value t37049[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), T6_22284->v, made(SHAPE(452), {own9_22030->v, vel_22031->v, zMe_22286->v, len3_22041->v, Value(less(off3_22033, Value(0.4), 1)), white2_22074->v, ({ const Value t37050 = get(st6_22025, NM(497), SITE(23755)); truthy(t37050) ? t37050 : Value(0.0); }), stopK_22092->v})}; invoke(t37048, NM(681), SITE(23756), t37049, uint32_t(3)); }); });
(void)({ const Value t37051 = stage2_22297; ({ Arr* t37052 = array(1); spread(t37052, ({ const Value t37053 = d_25100; ({ const Value t37054[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37053, NM(1476), SITE(23757), t37054, uint32_t(1)); }); })); const Value t37052r = invoke(t37051, NM(2), SITE(23758), t37052->a, uint32_t(t37052->n)); keep(t37052); t37052r; }); });
}
(void)({ const Value t37055 = stage2_22297; ({ const Value t37056[] = {Value(function(w2684, "", 2, {}, 2))}; invoke(t37055, NM(78), SITE(23759), t37056, uint32_t(1)); }); });
carY_22298->v = Value(f2572(get(here3_22050->v, NM(42), SITE(23760)), zMe_22286->v, yh_22055, H0_22052, f3_22043, dz_22035)); myX_22299->v = f2571(own9_22030->v, zMe_22286->v, carX_22053, s2_22045, f3_22043, dz_22035); pitch_22300->v = Value(std::atan((({ Value t37061 = ({ const Value t37057 = world_22024; ({ const Value t37058[] = {add(own9_22030->v, Value(1.3))}; invoke(t37057, NM(42), SITE(23761), t37058, uint32_t(1)); }); }); (num(t37061) - num(({ const Value t37059 = world_22024; ({ const Value t37060[] = {Value((num(own9_22030->v) - 1.3))}; invoke(t37059, NM(42), SITE(23762), t37060, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22024, own9_22030->v);
Value tones_22301 = Value(object()); double kin5_22302 = f60(world_22024, own9_22030->v); double myLamp_22303 = (truthy(kin5_22302) ? 0.0 : f2620(own9_22030->v, zMe_22286->v, LIT6_22165, near15_22174, L5_22080, doy_22069, world_22024, now4_22105, RG_22036)); mine7_22304->v = made(SHAPE(453), {Value(function(w2685, "tone", 1, {Value(kin5_22302), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(myLamp_22303), tones_22301, Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), st6_22025, Value(reinterpret_cast<uint64_t>(here3_22050), 0)}, 2)), f2527(own9_22030->v, myX_22299->v, off3_22033, world_22024, L5_22080, facing_22067, sunX_22064, w_22027, near15_22174), ({ const Value t37062[] = {({ const Value t37063[] = {({ const Value t37064[] = {({ const Value t37065[] = {get(G.C_30, NM(39), SITE(23763))}; call(G.hex5_2553, undefined, t37065, uint32_t(1)); }), get(L5_22080->v, NM(349), SITE(23764)), Value((0.38 * num(get(L5_22080->v, NM(68), SITE(23765)))))}; call(G.mixc3_2555, undefined, t37064, uint32_t(3)); }), ({ const Value t37066[] = {get(L5_22080->v, NM(104), SITE(23766)), G.BLACK8_2634, Value(0.2)}; call(G.mixc3_2555, undefined, t37066, uint32_t(3)); }), Value((0.6 * num(get(L5_22080->v, NM(65), SITE(23767)))))}; call(G.mixc3_2555, undefined, t37063, uint32_t(3)); })}; call(G.hexOf2_2616, undefined, t37062, uint32_t(1)); })});
if (truthy(get(st6_22025, NM(1520), SITE(23768)))) {
(void)({ const Value t37067 = st6_22025; ({ const Value t37068[] = {c2_22022->v, Value(function(w2686, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2)), Value(function(w2687, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22304), 0)}, 2)), right2_22057->v}; invoke(t37067, NM(1520), SITE(23769), t37068, uint32_t(4)); }); });
}
for (Walk t37069(stage2_22297); t37069.next();) { Value p_25107 = t37069.now();
(void)({ const Value t37070 = p_25107; const Value t37071 = element(t37070, Value(1.0)); call(t37071, t37070, nullptr, uint32_t(0)); });
}
for (Walk t37072(get(T6_22284->v, NM(117), SITE(23770))); t37072.next();) { Value o_25108 = t37072.now();
if (truthy(({ const Value t37076 = ({ const Value t37075 = ({ const Value t37074 = ({ const bool t37073 = less(get(o_25108, NM(370), SITE(23771)), Value(0.0), 0); !t37073 ? Value(t37073) : get(o_25108, NM(399), SITE(23772)); }); !truthy(t37074) ? t37074 : get(o_25108, NM(1521), SITE(23773)); }); !truthy(t37075) ? t37075 : Value(less(get(o_25108, NM(103), SITE(23774)), own9_22030->v, 1)); }); !truthy(t37076) ? t37076 : Value((Jmod((num(time_22037->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25109 = f2679(o_25108, world_22024); Value x_25110 = f2571(get(o_25108, NM(103), SITE(23775)), z_25109, carX_22053, s2_22045, f3_22043, dz_22035); double d_25111 = (num(get(o_25108, NM(103), SITE(23776))) - num(own9_22030->v));
if ((less(x_25110, Value((num(right2_22057->v) - 6.0)), 0) || (d_25111 > 240.0))) {
continue;
}
(void)({ Value t37082 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); double t37083 = (num(right2_22057->v) - 3.0); double t37084 = (f2572(({ const Value t37077 = world_22024; ({ const Value t37078[] = {get(o_25108, NM(103), SITE(23777))}; invoke(t37077, NM(42), SITE(23778), t37078, uint32_t(1)); }); }), z_25109, yh_22055, H0_22052, f3_22043, dz_22035) - 6.0); double t37085 = (34.0 - (10.0 * num(({ const Value t37079[] = {Value((d_25111 / 240.0))}; call(G.clamp4_264, undefined, t37079, uint32_t(1)); })))); Value t37086 = G.LAMP4_2633; f2251(t37082, Value(t37083), t37084, t37085, t37086, ({ double t37081 = (0.75 - (0.4 * num(({ const Value t37080[] = {Value((d_25111 / 240.0))}; call(G.clamp4_264, undefined, t37080, uint32_t(1)); })))); (t37081 * (0.55 + (0.45 * num(get(L5_22080->v, NM(65), SITE(23779)))))); })); });
}
}
}
if (!truthy(inTunnel_22140->v)) {
{
Value l_25112 = Value(array());
{ Value X_25113 = X0_22158->v;
for (; less(lengthOf(l_25112, SITE(23780)), Value(4.0), 0); ) {
{
Value q2_25114 = ({ const Value t37088 = world_22024; ({ const Value t37089[] = {X_25113}; invoke(t37088, NM(480), SITE(23781), t37089, uint32_t(1)); }); });
(void)({ const Value t37090 = l_25112; ({ const Value t37091[] = {q2_25114}; invoke(t37090, NM(2), SITE(23782), t37091, uint32_t(1)); }); });
if ((less(get(q2_25114, NM(101), SITE(23783)), X1_22159->v, 3) || ({ Value t37092 = get(q2_25114, NM(101), SITE(23784)); less(t37092, X_25113, 2); }))) {
break;
}
(void)(X_25113 = add(get(q2_25114, NM(101), SITE(23785)), Value(0.01)));
}
} }
if (less(lengthOf(l_25112, SITE(23786)), Value(2.0), 0)) {
(void)f2550(get(({ const Value t37093 = world_22024; ({ const Value t37094[] = {s2_22045->v, Value(12.0)}; invoke(t37093, NM(81), SITE(23787), t37094, uint32_t(2)); }); }), NM(650), SITE(23788)), world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, near15_22174, smear_22124, RG_22036, stop2_22178, f3_22043, bot_22056, yh_22055, dz_22035, bare6_22071, white2_22074, rested_22241, N__22164, P15_22161, X1_22159, s2_22045, off3_22033, frost_22113, L5_22080, dry6_22114, now4_22105, ground8_22116, carX_22053, box11_22023, right2_22057, eye5_22051, c2_22022, PX_22058, PY_22059, WX_22081, pale2_22118, autumn2_22070, rock3_22117, line10_22119, LEAFS2_22108, stations_22177, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, land2_22040, v_22032, vel_22031, k_22042, H0_22052, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, snow2_22072, ra_22075, rb_22076, rt_22077, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130, snowy7_22112, LIT6_22165, rests_22026, SOFT11_22083, note2_22128, gone__22038, mo_22029, need3_22088, facing_22067, w_22027);
} else {
for (Walk t37095(l_25112); t37095.next();) { Value q2_25115 = t37095.now();
{
double zb_25116 = (Jmax(3.0, ({ double t37096 = (4.6 * num(f3_22043->v)); (t37096 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); })) - num(dz_22035->v)); Value zt_25117 = add(f2616(s2_22045->v, world_22024), Value(1.0)); Value a2_25119 = (equal(q2_25115, element(l_25112, 0.0)) ? Value((num(X0_22158->v) - 99.0)) : get(q2_25115, NM(486), SITE(23789))); Value b_25120 = (equal(q2_25115, element(l_25112, (num(lengthOf(l_25112, SITE(23791))) - 1.0))) ? add(X1_22159->v, Value(99.0)) : get(q2_25115, NM(101), SITE(23790)));
if (((({ Value t37097 = f2688(b_25120, zt_25117, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035); less(t37097, get(box11_22023, NM(7), SITE(23792)), 2); }) && ({ Value t37098 = f2688(b_25120, Value(zb_25116), PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035); less(t37098, get(box11_22023, NM(7), SITE(23793)), 2); })) || (less(f2688(a2_25119, zt_25117, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), right2_22057->v, 3) && less(f2688(a2_25119, Value(zb_25116), PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), right2_22057->v, 3)))) {
continue;
}
(void)({ const Value t37099 = c2_22022->v; invoke(t37099, NM(35), SITE(23794), nullptr, uint32_t(0)); });
(void)({ const Value t37100 = c2_22022->v; invoke(t37100, NM(119), SITE(23795), nullptr, uint32_t(0)); });
(void)({ const Value t37101 = c2_22022->v; ({ const Value t37102[] = {f2688(a2_25119, zt_25117, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), get(box11_22023, NM(8), SITE(23796))}; invoke(t37101, NM(326), SITE(23797), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = c2_22022->v; ({ const Value t37104[] = {f2688(b_25120, zt_25117, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), get(box11_22023, NM(8), SITE(23798))}; invoke(t37103, NM(276), SITE(23799), t37104, uint32_t(2)); }); });
(void)({ const Value t37105 = c2_22022->v; ({ const Value t37106[] = {f2688(b_25120, zt_25117, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), Value((f2572(({ const Value t37107 = world_22024; ({ const Value t37108[] = {s2_22045->v}; invoke(t37107, NM(42), SITE(23800), t37108, uint32_t(1)); }); }), zt_25117, yh_22055, H0_22052, f3_22043, dz_22035) - 14.0))}; invoke(t37105, NM(276), SITE(23801), t37106, uint32_t(2)); }); });
(void)({ const Value t37109 = c2_22022->v; ({ const Value t37110[] = {f2688(b_25120, Value(zb_25116), PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t37109, NM(276), SITE(23802), t37110, uint32_t(2)); }); });
(void)({ const Value t37111 = c2_22022->v; ({ const Value t37112[] = {f2688(a2_25119, Value(zb_25116), PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t37111, NM(276), SITE(23803), t37112, uint32_t(2)); }); });
(void)({ const Value t37113 = c2_22022->v; ({ const Value t37114[] = {f2688(a2_25119, zt_25117, PX_22058, box11_22023, right2_22057, carX_22053, s2_22045, f3_22043, dz_22035), Value((f2572(({ const Value t37115 = world_22024; ({ const Value t37116[] = {s2_22045->v}; invoke(t37115, NM(42), SITE(23804), t37116, uint32_t(1)); }); }), zt_25117, yh_22055, H0_22052, f3_22043, dz_22035) - 14.0))}; invoke(t37113, NM(276), SITE(23805), t37114, uint32_t(2)); }); });
(void)({ const Value t37117 = c2_22022->v; invoke(t37117, NM(277), SITE(23806), nullptr, uint32_t(0)); });
(void)({ const Value t37118 = c2_22022->v; invoke(t37118, NM(121), SITE(23807), nullptr, uint32_t(0)); });
(void)f2550(get(q2_25115, NM(199), SITE(23808)), world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, near15_22174, smear_22124, RG_22036, stop2_22178, f3_22043, bot_22056, yh_22055, dz_22035, bare6_22071, white2_22074, rested_22241, N__22164, P15_22161, X1_22159, s2_22045, off3_22033, frost_22113, L5_22080, dry6_22114, now4_22105, ground8_22116, carX_22053, box11_22023, right2_22057, eye5_22051, c2_22022, PX_22058, PY_22059, WX_22081, pale2_22118, autumn2_22070, rock3_22117, line10_22119, LEAFS2_22108, stations_22177, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, land2_22040, v_22032, vel_22031, k_22042, H0_22052, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, snow2_22072, ra_22075, rb_22076, rt_22077, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130, snowy7_22112, LIT6_22165, rests_22026, SOFT11_22083, note2_22128, gone__22038, mo_22029, need3_22088, facing_22067, w_22027);
(void)({ const Value t37119 = c2_22022->v; invoke(t37119, NM(40), SITE(23809), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2507(Value(false), X0_22158, X1_22159, world_22024, blocked_22180, land2_22040, stop2_22178, near15_22174, f3_22043, dz_22035, PX_22058, PY_22059, hot3_22274, smear_22124, mo_22029, tunnels_22176, stations_22177, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, s2_22045, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, clearOf_22181, kit__22130, carX_22053, highK_22091);
if (truthy(mo_22029->v)) {
{
(void)({ const Value t37120 = mo_22029->v; ({ const Value t37121[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37120, NM(450), SITE(23810), t37121, uint32_t(1)); }); });
(void)({ const Value t37122 = mo_22029->v; ({ const Value t37123[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37122, NM(868), SITE(23811), t37123, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22140->v)) {
{
for (Walk t37124(stations_22177->v); t37124.next();) { Value i_25123 = t37124.now();
if ((std::fabs((num(get(i_25123, NM(103), SITE(23812))) - num(s2_22045->v))) < 400.0)) {
for (Walk t37125(({ const Value t37127[] = {i_25123}; call(G.yardLamps_2012, undefined, t37127, uint32_t(1)); })); t37125.next();) { const Value t37126 = t37125.now(); needObject(t37126); Value d_25124 = get(t37126, NM(806), SITE(23813)); Value z_25125 = get(t37126, NM(493), SITE(23814));
(void)({ Value t37129 = add(get(i_25123, NM(103), SITE(23815)), d_25124); Value t37130 = ({ const Value t37128[] = {get(L5_22080->v, NM(65), SITE(23816)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37128, uint32_t(3)); }); f2547(t37129, z_25125, 7.4, t37130, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22035, X0_22158, X1_22159, f3_22043, smear_22124, PX_22058, PY_22059, world_22024, line10_22119, c2_22022, box11_22023, glare2_22097, carX_22053, s2_22045, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, land2_22040, v_22032, vel_22031, k_22042, bot_22056, L5_22080, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); });
}
}
}
}
}
Value pools5_22309 = Value(array());
if (less(glare2_22097->v, Value(0.015), 1)) {
{
double far_2_25171 = ({ double t37133 = ({ double t37131 = (1.0 - (0.75 * num(get(L5_22080->v, NM(1246), SITE(23817))))); (t37131 * (1.0 - (0.5 * num(white2_22074->v)))); }); (t37133 * (1.0 - ({ double t37132 = (0.3 * num(LIT6_22165->v)); (t37132 * num(f2576(TX(492), RG_22036, ra_22075, rt_22077, rb_22076))); }))); });
if (truthy(lamps4_22093->v)) {
(void)({ Value t37137 = add(own9_22030->v, Value((num(len3_22041->v) * 0.47))); double t37138 = (((({ double t37135 = (less(off3_22033, Value(2.0), 1) ? 0.4 : 1.0); (t37135 * num(({ const Value t37134[] = {Value(4.4), Value(2.6), f2576(TX(492), RG_22036, ra_22075, rt_22077, rb_22076)}; call(G.mix3_265, undefined, t37134, uint32_t(3)); }))); }) * num(glare2_22097->v)) * Jmax(num(lampK_22090->v), num(highK_22091->v))) * far_2_25171); Value t37139 = ({ const Value t37136[] = {Value(80.0), Value(150.0), highK_22091->v}; call(G.mix3_265, undefined, t37136, uint32_t(3)); }); f2689(t37137, zMe_22286->v, Value(1.0), t37138, t37139, highK_22091->v, (less(len3_22041->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22035, f3_22043, PX_22058, PY_22059, world_22024, right2_22057, box11_22023, pools5_22309, c2_22022, yh_22055, white2_22074, L5_22080, carX_22053, RG_22036, here3_22050, edge7_22258, A3_22163, back6_22259, N__22164, bot_22056, s2_22045, H0_22052, ra_22075, rt_22077, rb_22076, M7_22160, X0_22158, dX_22157, P15_22161); });
}
double n3_25172 = 0.0;
for (Walk t37140(get(T6_22284->v, NM(117), SITE(23818))); t37140.next();) { Value o_25173 = t37140.now();
if ((((n3_25172 < 5.0) && (std::fabs((num(get(o_25173, NM(103), SITE(23819))) - num(s2_22045->v))) < 200.0)) && !(f2581(o_25173) || (less(get(o_25173, NM(174), SITE(23820)), Value(2.0), 1) && !truthy(get(o_25173, NM(1135), SITE(23821))))))) {
{
(n3_25172 = (n3_25172 + 1.0));
double b_25174 = ({ Value t37146 = f2582(o_25173, L5_22080, world_22024, need3_22088); (num(t37146) * num((equal(({ Value t37144; t37144 = ({ const Value t37145 = stop2_22178->v; if (t37145.none()) goto L37143; get(t37145, NM(83), SITE(23824)); }); L37143: t37144; }), TX(54)) ? ({ const Value t37141[] = {Value(std::fabs(({ double t37142 = (num(get(o_25173, NM(103), SITE(23822))) - 10.0); (t37142 - num(get(stop2_22178->v, NM(103), SITE(23823)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37141, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25174 > 0.02)) {
(void)({ Value t37149 = ({ Value t37148 = get(o_25173, NM(103), SITE(23825)); add(t37148, Value((({ Value t37147 = get(o_25173, NM(370), SITE(23826)); (num(t37147) * num(get(o_25173, NM(85), SITE(23827)))); }) * 0.47))); }); Value t37150 = f2679(o_25173, world_22024); Value t37151 = get(o_25173, NM(370), SITE(23828)); double t37152 = (((3.6 * num(glare2_22097->v)) * b_25174) * far_2_25171); f2689(t37149, t37150, t37151, t37152, Value(80.0), Value(0.0), (less(get(o_25173, NM(85), SITE(23829)), Value(2.6), 0) ? 0.0 : 0.55), dz_22035, f3_22043, PX_22058, PY_22059, world_22024, right2_22057, box11_22023, pools5_22309, c2_22022, yh_22055, white2_22074, L5_22080, carX_22053, RG_22036, here3_22050, edge7_22258, A3_22163, back6_22259, N__22164, bot_22056, s2_22045, H0_22052, ra_22075, rt_22077, rb_22076, M7_22160, X0_22158, dX_22157, P15_22161); });
}
}
}
}
}
}
if (truthy(WX_22081->v)) {
(void)f2491(Value(function(w2696, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22081), 0), Value(reinterpret_cast<uint64_t>(myX_22299), 0), Value(reinterpret_cast<uint64_t>(carY_22298), 0), Value(reinterpret_cast<uint64_t>(me_22287), 0), Value(reinterpret_cast<uint64_t>(zMe_22286), 0), Value(reinterpret_cast<uint64_t>(len3_22041), 0), laneZ2_22288, Value(reinterpret_cast<uint64_t>(T6_22284), 0), Value(reinterpret_cast<uint64_t>(lampK_22090), 0), Value(reinterpret_cast<uint64_t>(highK_22091), 0), st6_22025, Value(reinterpret_cast<uint64_t>(keep4_22134), 0), Value(reinterpret_cast<uint64_t>(big4_22127), 0), Value(reinterpret_cast<uint64_t>(turn8_22039), 0), Value(reinterpret_cast<uint64_t>(sunX_22064), 0), Value(reinterpret_cast<uint64_t>(view10_22060), 0), Value(reinterpret_cast<uint64_t>(along4_22254), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22140), 0), Value(reinterpret_cast<uint64_t>(c2_22022), 0), box11_22023, Value(reinterpret_cast<uint64_t>(right2_22057), 0), world_22024, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(v_22032), 0), Value(reinterpret_cast<uint64_t>(vel_22031), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(k_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(bot_22056), 0), Value(reinterpret_cast<uint64_t>(X0_22158), 0), Value(reinterpret_cast<uint64_t>(X1_22159), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(line10_22119), 0), Value(reinterpret_cast<uint64_t>(pale2_22118), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(here__22078), 0), Value(reinterpret_cast<uint64_t>(time_22037), 0), Value(reinterpret_cast<uint64_t>(sky3_22061), 0), Value(reinterpret_cast<uint64_t>(lamps4_22093), 0), Value(reinterpret_cast<uint64_t>(glare2_22097), 0), Value(reinterpret_cast<uint64_t>(thick_22099), 0), Value(reinterpret_cast<uint64_t>(win3_22102), 0), Value(reinterpret_cast<uint64_t>(hour_22098), 0), Value(reinterpret_cast<uint64_t>(dew_22126), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(snow2_22072), 0), Value(reinterpret_cast<uint64_t>(ra_22075), 0), Value(reinterpret_cast<uint64_t>(rb_22076), 0), Value(reinterpret_cast<uint64_t>(rt_22077), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0), Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(own9_22030), 0), Value(reinterpret_cast<uint64_t>(water5_22139), 0), Value(reinterpret_cast<uint64_t>(seaNow_22148), 0), Value(reinterpret_cast<uint64_t>(FARS2_22153), 0), Value(reinterpret_cast<uint64_t>(motor_22154), 0), Value(reinterpret_cast<uint64_t>(tone3_22123), 0), Value(reinterpret_cast<uint64_t>(across4_22206), 0), Value(reinterpret_cast<uint64_t>(airy2_22121), 0), Value(reinterpret_cast<uint64_t>(frost_22113), 0), Value(reinterpret_cast<uint64_t>(dry6_22114), 0), Value(reinterpret_cast<uint64_t>(ground8_22116), 0), Value(reinterpret_cast<uint64_t>(rock3_22117), 0), Value(reinterpret_cast<uint64_t>(smear_22124), 0), Value(reinterpret_cast<uint64_t>(ride6_22291), 0), Value(reinterpret_cast<uint64_t>(veh_22293), 0), Value(reinterpret_cast<uint64_t>(folk4_22247), 0), Value(reinterpret_cast<uint64_t>(lives_22243), 0), Value(reinterpret_cast<uint64_t>(herd_22251), 0), Value(reinterpret_cast<uint64_t>(animal_22249), 0), Value(reinterpret_cast<uint64_t>(stroll2_22248), 0), Value(reinterpret_cast<uint64_t>(looks_22246), 0), Value(reinterpret_cast<uint64_t>(dust2_22252), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22253), 0), Value(reinterpret_cast<uint64_t>(headlamp_22295), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(clearOf_22181), 0), Value(reinterpret_cast<uint64_t>(kit__22130), 0)}, 2)), inTunnel_22140, tunnels_22176, c2_22022, box11_22023, right2_22057, bot_22056, X0_22158, X1_22159, PX_22058, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
} else {
if (less(get(here3_22050->v, NM(489), SITE(23830)), Value(0.02), 1)) {
{
double n3_25175 = Jround((((70.0 * num(get(here3_22050->v, NM(489), SITE(23831)))) * num(w_22027->v)) / 440.0)); double fall3_25176 = (truthy(get(here3_22050->v, NM(561), SITE(23832))) ? 1.4 : 6.5); Value rel_25177 = add(vel_22031->v, get(here3_22050->v, NM(578), SITE(23833))); double a2_25178 = (truthy(get(here3_22050->v, NM(561), SITE(23834))) ? 0.5 : 0.3);
(void)({ Value t37158 = c2_22022->v; ({ const Value t37157 = ({ Value t37156 = c2_22022->v; ({ const Value t37155 = ({ const Value t37153[] = {({ const Value t37154[] = {get(L5_22080->v, NM(49), SITE(23835)), G.WHITE10_2631, Value((truthy(get(here3_22050->v, NM(561), SITE(23836))) ? 0.7 : 0.35))}; call(G.mixc3_2555, undefined, t37154, uint32_t(3)); }), Value(a2_25178)}; call(G.css2_2554, undefined, t37153, uint32_t(2)); }); set(t37156, NM(289), t37155, SITE(23837)); t37155; }); }); set(t37158, NM(27), t37157, SITE(23838)); t37157; }); });
(void)({ Value t37160 = c2_22022->v; ({ const double t37159 = (truthy(get(here3_22050->v, NM(561), SITE(23839))) ? 1.3 : 0.8); set(t37160, NM(290), Value(t37159), SITE(23840)); t37159; }); });
(void)({ const Value t37161 = c2_22022->v; invoke(t37161, NM(119), SITE(23841), nullptr, uint32_t(0)); });
double expo_25179 = (truthy(get(here3_22050->v, NM(561), SITE(23842))) ? 0.012 : 0.028);
{ double i_25180 = 0.0;
for (; (i_25180 < n3_25175); (i_25180 = (i_25180 + 1.0))) {
{
double z_25181 = (14.0 + (70.0 * num(({ const Value t37163[] = {Value(12.0), Value(i_25180)}; call(G.hash_268, undefined, t37163, uint32_t(2)); })))); double m3_25182 = (num(f3_22043->v) / num(add(Value(z_25181), dz_22035->v))); double W9_25183 = ((num(w_22027->v) / m3_25182) + 6.0); double HH2_25184 = ((num(h4_22028) / m3_25182) + 4.0); double px3_25185 = Jmod((Jmod(({ double t37165 = (num(({ const Value t37164[] = {Value(13.0), Value(i_25180)}; call(G.hash_268, undefined, t37164, uint32_t(2)); })) * W9_25183); (t37165 - num(add(s2_22045->v, f2570(TX(1459), get(here3_22050->v, NM(578), SITE(23843)), gone__22038)))); }), W9_25183) + W9_25183), W9_25183); double py2_25186 = Jmod((Jmod(({ double t37169 = ({ double t37167 = (num(({ const Value t37166[] = {Value(14.0), Value(i_25180)}; call(G.hash_268, undefined, t37166, uint32_t(2)); })) * HH2_25184); (t37167 + (num(time_22037->v) * fall3_25176)); }); (t37169 + (truthy(get(here3_22050->v, NM(561), SITE(23844))) ? (std::sin(({ double t37168 = (num(time_22037->v) * 0.9); (t37168 + i_25180); })) * 0.4) : 0.0)); }), HH2_25184) + HH2_25184), HH2_25184); double x_25187 = (num(add(get(box11_22023, NM(7), SITE(23845)), Value((px3_25185 * m3_25182)))) - (3.0 * m3_25182)); double y_25188 = (num(add(get(box11_22023, NM(8), SITE(23846)), Value((py2_25186 * m3_25182)))) - (2.0 * m3_25182)); Value lx2_25189 = ({ const Value t37170[] = {Value(((num(rel_25177) * expo_25179) * m3_25182)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37170, uint32_t(3)); }); double ly2_25190 = Jmax(1.0, ((fall3_25176 * expo_25179) * m3_25182));
(void)({ const Value t37171 = c2_22022->v; ({ const Value t37172[] = {Value(x_25187), Value(y_25188)}; invoke(t37171, NM(326), SITE(23847), t37172, uint32_t(2)); }); });
(void)({ const Value t37173 = c2_22022->v; ({ const Value t37174[] = {add(Value(x_25187), lx2_25189), Value((y_25188 - ly2_25190))}; invoke(t37173, NM(276), SITE(23848), t37174, uint32_t(2)); }); });
}
} }
(void)({ const Value t37175 = c2_22022->v; invoke(t37175, NM(291), SITE(23849), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22024, NM(104), SITE(23850)), NM(1052), SITE(23851)))) {
(void)({ const Value t37176 = get(world_22024, NM(104), SITE(23852)); ({ const Value t37177[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)}; invoke(t37176, NM(1052), SITE(23853), t37177, uint32_t(1)); }); });
}
(void)({ Value t37182 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2255(t37182, (({ double t37181 = ({ Value t37180 = ({ const Value t37178 = get(land2_22040->v, NM(287), SITE(23854)); ({ const Value t37179[] = {Value(f60(world_22024, own9_22030->v)), own9_22030->v, time_22037->v}; invoke(t37178, NM(681), SITE(23855), t37179, uint32_t(3)); }); }); (num(t37180) * num(get(L5_22080->v, NM(576), SITE(23856)))); }); (t37181 * (1.0 - (0.3 * num(get(here3_22050->v, NM(533), SITE(23857)))))); }) * 0.6)); });
(void)f415();
(void)({ const Value t37183 = c2_22022->v; invoke(t37183, NM(40), SITE(23858), nullptr, uint32_t(0)); });
return made(SHAPE(454), {place9_22046, white2_22074->v, myX_22299->v, carY_22298->v, me_22287->v, out10_22285->v, get(mine7_22304->v, NM(66), SITE(23859)), L5_22080->v, Value(Jmax(num(lampK_22090->v), num(highK_22091->v))), Value(auto3_22089), get(mine7_22304->v, NM(372), SITE(23860)), get(mine7_22304->v, NM(190), SITE(23861))});
}
Value w2261(const Call& c) { (void)c;  return Value(f2261(c[0], c[1], c[2], c[3])); }
// h5 82987
Value f2299(Value o_22640, Value world_22024, double n3_22594, Box* k2_22630, Box* q2_22629) { Globals& G = *now_; 
return ({ const Value t37963[] = {get(world_22024, NM(492), SITE(24285)), Value(((1752.0 + n3_22594) + (20.0 * num(k2_22630->v)))), add(Value((num(q2_22629->v) * 8.0)), o_22640)}; call(G.hash_268, undefined, t37963, uint32_t(3)); });
}
Value w2299(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; const double n3_22594 = num(c.fn->held_()[1]); Box* k2_22630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22629 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2299(c[0], world_22024, n3_22594, k2_22630, q2_22629)); }
// to2 83401
Value f2336(double u_22948, double v2_22949, Value X_22942, double l_22944, Value x02_22936, Box* SP_22125, double N8_22935, Box* c2_22022, Box* Y_22190, Box* i_22939) { Globals& G = *now_; 
Value x_22950 = add(X_22942, Value((l_22944 * u_22948))); Value j2_22951 = ({ const Value t38536[] = {Value(({ double t38537 = (num(x_22950) - num(x02_22936)); (t38537 / num(SP_22125->v)); })), Value(0.0), Value((N8_22935 - 1.001))}; call(G.clamp4_264, undefined, t38536, uint32_t(3)); }); double a2_22952 = std::floor(num(j2_22951));
(void)({ const Value t38538 = c2_22022->v; ({ const Value t38539[] = {x_22950, Value(({ Value t38541 = add(element(Y_22190->v, i_22939->v), Value((l_22944 * v2_22949))); Jmax(num(t38541), num(add(({ const Value t38540[] = {element(Y_22190->v, a2_22952), element(Y_22190->v, (a2_22952 + 1.0)), Value((num(j2_22951) - a2_22952))}; call(G.mix3_265, undefined, t38540, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38538, NM(276), SITE(24559), t38539, uint32_t(2)); }); });
return undefined;
}
// eachTree 84031
Value f2392(Value l_23354, Value draw5_23355, Value line11_23356, Box* c2_22022) { Globals& G = *now_; 

{ double i_23360 = 0.0;
for (; ({ double t39564 = i_23360; less(Value(t39564), lengthOf(l_23354, SITE(25152)), 0); }); (void)(i_23360 = (i_23360 + 5.0))) {
if (less(element(l_23354, (i_23360 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39565 = c2_22022->v; invoke(t39565, NM(119), SITE(25153), nullptr, uint32_t(0)); });
(void)({ const Value t39566[] = {Value(i_23360)}; call(draw5_23355, undefined, t39566, uint32_t(1)); });
(void)({ const Value t39567 = c2_22022->v; invoke(t39567, NM(204), SITE(25154), nullptr, uint32_t(0)); });
}
}
} }
(void)f2393(34.0, c2_22022, l_23354, draw5_23355);
(void)({ const Value t39568[] = {Value(function(w2394, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t39568, uint32_t(1)); });
if (truthy(line11_23356)) {
(void)f2393(1000000000.0, c2_22022, l_23354, draw5_23355);
}
return undefined;
}
// h5 84598
double f2427(double k2_23642, double gy_23624, Value M1_23625) { 
return (gy_23624 + ((num(element(M1_23625, 1.0)) - gy_23624) * k2_23642));
}
// function 86419
Value w2569(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22024 = c.fn->held_()[1]; const Value q2_24445 = c.fn->held_()[2]; const Value A4_24587 = c.fn->held_()[3]; const Value B15_24588 = c.fn->held_()[4]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24466 = num(c.fn->held_()[6]); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24467 = num(c.fn->held_()[8]); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24621 = c[0]; Value i_24622 = c[1]; 
return ({ const Value t43062 = c2_22022->v; const Value t43063 = element(t43062, (truthy(({ const Value t43064 = i_24622; !truthy(t43064) ? t43064 : Value((f2565(X_24621, world_22024, q2_24445, A4_24587, B15_24588) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43065 = array(1); spread(t43065, f2566(X_24621, Value(f2565(X_24621, world_22024, q2_24445, A4_24587, B15_24588)), PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); const Value t43065r = call(t43063, t43062, t43065->a, uint32_t(t43065->n)); keep(t43065); t43065r; }); });
}
// function 82512
Value w2623(const Call& c) { (void)c;   Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24828 = c[0]; 
return Value(((equal(get(i_24828, NM(83), SITE(27369)), TX(495)) && less(get(i_24828, NM(103), SITE(27370)), X1_22159->v, 0)) && less(get(i_24828, NM(101), SITE(27371)), X0_22158->v, 1)));
}
// function 86472
Value w2690(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25137 = c.fn->held_()[0]; const Value reach9_25130 = c.fn->held_()[1];  Value q2_25160 = c[0]; const Value t43658 = listOf(c[1]); Value p2_25161 = element(t43658, 0.0); Value r4_25162 = element(t43658, 1.0); Value e_25163 = element(t43658, 2.0); 
return add(q2_25160, Value((num(e_25163) * num(({ const Value t43659[] = {Value((1.15 - ({ double t43660 = std::fabs((num(p2_25161) - num(mid6_25137))); (t43660 / (0.45 * num(add(r4_25162, reach9_25130)))); })))}; call(G.clamp4_264, undefined, t43659, uint32_t(1)); })))));
}
// function 96991
Value w2963(const Call& c) { (void)c;   const Value K2_26898 = c.fn->held_()[0];  Value X_26925 = c[0]; 
return listed({Value((num(X_26925) - num(get(K2_26898, NM(103), SITE(30009))))), Value(({ double t47452 = f2961(X_26925, K2_26898); (t47452 + f2959(X_26925, K2_26898)); }))});
}
// leg3 97659
Value f2966(double e_26944, Value q2_26945, double roll5_26939, Value P15_26938, Value tint4_26941) { 
double a2_26946 = (((-roll5_26939) / 0.9) + e_26944); Value f3_26947 = listed({Value((0.05 + (0.17 * std::cos(a2_26946)))), Value((0.36 + (0.17 * std::sin(a2_26946))))}); Value h4_26948 = listed({Value((-0.2)), Value(0.98)}); double d_26949 = ({ double t47475 = ({ Value t47473 = element(f3_26947, 0.0); (num(t47473) - num(element(h4_26948, 0.0))); }); Jhypot(t47475, ({ Value t47474 = element(f3_26947, 1.0); (num(t47474) - num(element(h4_26948, 1.0))); })); }); double u_26950 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_26949 * d_26949) / 4.0)))) / d_26949); Value k_26951 = listed({Value(({ double t47478 = (num(({ Value t47476 = element(h4_26948, 0.0); add(t47476, element(f3_26947, 0.0)); })) / 2.0); (t47478 - (({ Value t47477 = element(f3_26947, 1.0); (num(t47477) - num(element(h4_26948, 1.0))); }) * u_26950)); })), Value(({ double t47481 = (num(({ Value t47479 = element(h4_26948, 1.0); add(t47479, element(f3_26947, 1.0)); })) / 2.0); (t47481 + (({ Value t47480 = element(f3_26947, 0.0); (num(t47480) - num(element(h4_26948, 0.0))); }) * u_26950)); }))});
(void)({ const Value t47482 = P15_26938; ({ const Value t47483[] = {listed({listed({h4_26948, k_26951, f3_26947})}), q2_26945, Value((0.13 * num(get(P15_26938, NM(302), SITE(30022)))))}; invoke(t47482, NM(210), SITE(30023), t47483, uint32_t(3)); }); });
(void)({ const Value t47484 = P15_26938; ({ const Value t47485[] = {listed({listed({listed({Value((num(element(f3_26947, 0.0)) - 0.06)), element(f3_26947, 1.0)}), listed({add(element(f3_26947, 0.0), Value(0.14)), element(f3_26947, 1.0)})})}), ({ const Value t47486[] = {TX(2163)}; call(tint4_26941, undefined, t47486, uint32_t(1)); }), Value((0.08 * num(get(P15_26938, NM(302), SITE(30024)))))}; invoke(t47484, NM(210), SITE(30025), t47485, uint32_t(3)); }); });
return undefined;
}
// woman 97947
Value f2984(Value K2_27105, Value X_27106, Value z_27107, Value i_27108, Value o_27109) { Globals& G = *now_; if (missing(o_27109)) o_27109 = Value(object()); 
Value lk_27110 = ({ const Value t47817 = K2_27105; ({ const Value t47818[] = {i_27108}; invoke(t47817, NM(631), SITE(30200), t47818, uint32_t(1)); }); }); Value cl_27111 = ({ const Value t47819[] = {K2_27105, i_27108}; call(G.shirtOf_3101, undefined, t47819, uint32_t(2)); }); Value P15_27112 = ({ const Value t47820[] = {K2_27105, X_27106, z_27107, get(K2_27105, NM(190), SITE(30201)), ({ const Value t47821 = get(o_27109, NM(370), SITE(30202)); truthy(t47821) ? t47821 : Value(1.0); })}; call(G.spot_3091, undefined, t47820, uint32_t(5)); }); Value walk6_27113 = get(o_27109, NM(496), SITE(30203)); double s2_27114 = (equal(walk6_27113, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27113)) * 0.07));
(void)({ const Value t47822 = K2_27105; ({ const Value t47823[] = {X_27106, z_27107, ({ Obj* t47824 = object(6); copyInto(t47824, lk_27110); t47824->put(NM(460), cl_27111); t47824->put(NM(258), cl_27111); t47824->put(NM(297), Value(1.0)); t47824->put(NM(469), ({ Value t47826 = G.CLOTH4_3099; element(t47826, double(i32((num(({ const Value t47825[] = {i_27108, Value(502.0)}; call(G.hash_268, undefined, t47825, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t47824, o_27109); Value{t47824}; })}; invoke(t47822, NM(505), SITE(30204), t47823, uint32_t(3)); }); });
Value mat5_27115 = get(K2_27105, NM(450), SITE(30205));
(void)({ mat5_27115; undefined; });
Value rgb12_27116 = ({ const Value t47827 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t47828[] = {Value(function(w2985, "", 1, {cl_27111}, 2))}; invoke(t47827, NM(16), SITE(30206), t47828, uint32_t(1)); }); }); Value col_27117 = ({ const Value t47829 = K2_27105; ({ const Value t47830[] = {({ const Value t47831 = K2_27105; ({ const Value t47832[] = {({ const Value t47833 = K2_27105; ({ const Value t47834[] = {z_27107, ({ const Value t47835 = get(K2_27105, NM(207), SITE(30207)); ({ const Value t47836[] = {rgb12_27116}; invoke(t47835, NM(193), SITE(30208), t47836, uint32_t(1)); }); })}; invoke(t47833, NM(372), SITE(30209), t47834, uint32_t(2)); }); }), get(get(K2_27105, NM(207), SITE(30210)), NM(104), SITE(30211)), Value((0.35 * num(get(get(K2_27105, NM(207), SITE(30212)), NM(65), SITE(30213)))))}; invoke(t47831, NM(556), SITE(30214), t47832, uint32_t(3)); }); })}; invoke(t47829, NM(555), SITE(30215), t47830, uint32_t(1)); }); });
(void)({ const Value t47837 = P15_27112; ({ const Value t47838[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27114)), Value(0.16)}), listed({Value((0.24 + s2_27114)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27117}; invoke(t47837, NM(562), SITE(30216), t47838, uint32_t(2)); }); });
(void)({ const Value t47839 = P15_27112; ({ const Value t47840[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t47841 = K2_27105; ({ const Value t47842[] = {G.WHITE12_3085, Value(0.35)}; invoke(t47841, NM(555), SITE(30217), t47842, uint32_t(2)); }); }), Value(0.8)}; invoke(t47839, NM(210), SITE(30218), t47840, uint32_t(3)); }); });
return P15_27112;
}
// lo 100936
Value f3076(double X_27755, Value PY_27739, Value n3_27724, Value land2_27737, Value K2_27723, double dx2_27745, Value z2_27742) { 
return ({ const Value t49208[] = {(less(n3_27724, Value(11.0), 0) ? ({ Value t49212 = get(({ Value t49209 = get(land2_27737, NM(855), SITE(31067)); element(t49209, add(n3_27724, Value(1.0))); }), NM(140), SITE(31068)); element(t49212, ({ const Value t49210 = land2_27737; ({ const Value t49211[] = {add(n3_27724, Value(1.0)), get(K2_27723, NM(116), SITE(31069)), Value(Jround((X_27755 / dx2_27745)))}; invoke(t49210, NM(1494), SITE(31070), t49211, uint32_t(3)); }); })); }) : ({ const Value t49213 = land2_27737; ({ const Value t49214[] = {Value(X_27755), z2_27742}; invoke(t49213, NM(81), SITE(31071), t49214, uint32_t(2)); }); })), z2_27742}; call(PY_27739, undefined, t49208, uint32_t(2)); });
}
// at19 100944
Value f3079(double a2_27776, double v_27777, Value l1_27761, Value r12_27762, Value l2_27763, Value r22_27764, Value ya_27765, Value yb_27766, Value yc_27767, Value yd_27768) { Globals& G = *now_; 
return listed({({ const Value t49216[] = {({ const Value t49217[] = {l1_27761, r12_27762, Value(a2_27776)}; call(G.mix3_265, undefined, t49217, uint32_t(3)); }), ({ const Value t49218[] = {l2_27763, r22_27764, Value(a2_27776)}; call(G.mix3_265, undefined, t49218, uint32_t(3)); }), Value(v_27777)}; call(G.mix3_265, undefined, t49216, uint32_t(3)); }), ({ const Value t49219[] = {({ const Value t49220[] = {ya_27765, yb_27766, Value(a2_27776)}; call(G.mix3_265, undefined, t49220, uint32_t(3)); }), ({ const Value t49221[] = {yc_27767, yd_27768, Value(a2_27776)}; call(G.mix3_265, undefined, t49221, uint32_t(3)); }), Value(v_27777)}; call(G.mix3_265, undefined, t49219, uint32_t(3)); })});
}
// street3 105487
Value f3243(Value K2_29286, double G22_29287, Value draw5_29288, double free4_29289, Value rooms2_29290) { Globals& G = *now_; 
const Value t52505 = K2_29286; needObject(t52505); Value world_29291 = get(t52505, NM(500), SITE(32855)); Value right2_29292 = get(t52505, NM(595), SITE(32856)); Value box11_29293 = get(t52505, NM(476), SITE(32857)); Value PX_29294 = get(t52505, NM(592), SITE(32858)); Value PY_29295 = get(t52505, NM(593), SITE(32859)); Value f3_29296 = get(t52505, NM(116), SITE(32860)); Value dz_29297 = get(t52505, NM(587), SITE(32861)); Value s2_29298 = get(t52505, NM(103), SITE(32862)); Value around2_29299 = get(t52505, NM(450), SITE(32863)); Value clearOf_29300 = get(t52505, NM(598), SITE(32864)); Value c2_29301 = get(t52505, NM(186), SITE(32865)); double z_29302 = 60.0; double m3_29303 = (num(f3_29296) / num(add(Value(z_29302), dz_29297))); double a2_29304 = (std::floor(((num(s2_29298) - ((({ Value t52507 = ({ const Value t52506[] = {s2_29298, Value(z_29302)}; call(PX_29294, undefined, t52506, uint32_t(2)); }); (num(t52507) - num(get(box11_29293, NM(7), SITE(32866)))); }) + 60.0) / m3_29303)) / G22_29287)) - 1.0); double b_29305 = std::ceil((num(add(s2_29298, Value((((num(right2_29292) - num(({ const Value t52508[] = {s2_29298, Value(z_29302)}; call(PX_29294, undefined, t52508, uint32_t(2)); }))) + 40.0) / m3_29303)))) / G22_29287)); Value mat5_29306 = ({ const Value t52509[] = {K2_29286}; call(G.near6_3171, undefined, t52509, uint32_t(1)); }); Value ink2_29307 = ({ const Value t52510 = K2_29286; ({ const Value t52511[] = {get(K2_29286, NM(49), SITE(32867)), Value(0.7)}; invoke(t52510, NM(555), SITE(32868), t52511, uint32_t(2)); }); });
(void)({ const double t52512 = 0.9; set(c2_29301, NM(290), Value(t52512), SITE(32869)); t52512; });
(void)({ const Value t52513 = ink2_29307; set(c2_29301, NM(289), t52513, SITE(32870)); t52513; });
{ Box* i_29308 = box(Value(a2_29304));
for (bool t52514 = false;; t52514 = true) { if (t52514) { i_29308 = box(i_29308->v); (i_29308->v = Value((num(i_29308->v) + 1.0)));
 } if (!less(i_29308->v, Value(b_29305), 2)) break;
{
double X_29309 = (num(i_29308->v) * G22_29287); Value r4_29310 = Value(function(w3244, "r4", 1, {world_29291, Value(reinterpret_cast<uint64_t>(i_29308), 0)}, 2)); Value t_29311 = ({ const Value t52515[] = {K2_29286, Value(X_29309), Value((X_29309 + G22_29287))}; call(G.homeAt_1029, undefined, t52515, uint32_t(3)); });
if (truthy(({ const bool t52519 = ((!truthy(t_29311) || less(f3244(Value(0.0), world_29291, i_29308), Value(free4_29289), 1)) || !truthy(({ const Value t52516[] = {Value((X_29309 + (G22_29287 / 2.0))), Value(((G22_29287 / 2.0) + 18.0))}; call(clearOf_29300, undefined, t52516, uint32_t(2)); }))); t52519 ? Value(t52519) : ({ const Value t52517 = around2_29299; ({ const Value t52518[] = {Value(function(w3245, "", 1, {Value(X_29309), Value(G22_29287), rooms2_29290}, 2))}; invoke(t52517, NM(73), SITE(32871), t52518, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29312 = ({ const Value t52520[] = {Value(X_29309), Value(z_29302)}; call(PX_29294, undefined, t52520, uint32_t(2)); }); Value y_29313 = add(({ const Value t52521[] = {({ const Value t52522 = world_29291; ({ const Value t52523[] = {Value((X_29309 + (G22_29287 / 2.0)))}; invoke(t52522, NM(42), SITE(32872), t52523, uint32_t(1)); }); }), Value(z_29302)}; call(PY_29295, undefined, t52521, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52524[] = {K2_29286, ({ Value t52525 = get(draw5_29288, NM(91), SITE(32873)); add(t52525, i_29308->v); }), x_29312, y_29313, Value(m3_29303), listed({Value((-6.0)), Value(130.0), Value((G22_29287 + 8.0)), Value(2.0)}), Value(function(w3246, "", 2, {ink2_29307, draw5_29288, r4_29310, Value(reinterpret_cast<uint64_t>(i_29308), 0), Value(G22_29287), Value(X_29309)}, 2)), Value(function(w3247, "", 1, {x_29312, y_29313, Value(m3_29303), ink2_29307}, 2))}; call(G.kept8_2610, undefined, t52524, uint32_t(8)); });
}
} }
return undefined;
}
// done2 109520
Value f3274(Box* l_29568, Value c2_29549, Value PX_29553, double z1_29561, Value PY_29554, double z0_29562, Value css12_29550, Value mixc18_29551, Value water5_29569, Value L5_29552, Value K2_29548, Value world_29555) { 
if (less(lengthOf(l_29568->v, SITE(33210)), Value(2.0), 0)) {
{
(void)(l_29568->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53064 = c2_29549; invoke(t53064, NM(119), SITE(33211), nullptr, uint32_t(0)); });
(void)({ const Value t53065 = l_29568->v; ({ const Value t53066[] = {Value(function(w3275, "", 2, {c2_29549, PX_29553, Value(z1_29561), PY_29554, K2_29548, world_29555}, 2))}; invoke(t53065, NM(21), SITE(33212), t53066, uint32_t(1)); }); });
for (Walk t53067(({ const Value t53069 = ({ const Value t53068 = l_29568->v; invoke(t53068, NM(74), SITE(33213), nullptr, uint32_t(0)); }); invoke(t53069, NM(59), SITE(33214), nullptr, uint32_t(0)); })); t53067.next();) { Value X_29577 = t53067.now();
(void)({ const Value t53070 = c2_29549; ({ const Value t53071[] = {({ const Value t53072[] = {X_29577, Value(z0_29562)}; call(PX_29553, undefined, t53072, uint32_t(2)); }), add(({ const Value t53073[] = {f3272(X_29577, K2_29548, world_29555), Value(z0_29562)}; call(PY_29554, undefined, t53073, uint32_t(2)); }), Value(1.0))}; invoke(t53070, NM(276), SITE(33215), t53071, uint32_t(2)); }); });
}
(void)({ const Value t53074 = c2_29549; invoke(t53074, NM(277), SITE(33216), nullptr, uint32_t(0)); });
Value y02_29573 = ({ const Value t53075[] = {f3272(element(l_29568->v, 0.0), K2_29548, world_29555), Value(z1_29561)}; call(PY_29554, undefined, t53075, uint32_t(2)); }); Value g_29574 = ({ const Value t53076 = c2_29549; ({ const Value t53077[] = {Value(0.0), y02_29573, Value(0.0), ({ const Value t53078[] = {f3272(element(l_29568->v, 0.0), K2_29548, world_29555), Value(z0_29562)}; call(PY_29554, undefined, t53078, uint32_t(2)); })}; invoke(t53076, NM(301), SITE(33217), t53077, uint32_t(4)); }); });
(void)({ const Value t53079 = g_29574; ({ const Value t53080[] = {Value(0.0), ({ const Value t53081[] = {({ const Value t53082[] = {water5_29569, get(L5_29552, NM(104), SITE(33218)), Value(0.62)}; call(mixc18_29551, undefined, t53082, uint32_t(3)); })}; call(css12_29550, undefined, t53081, uint32_t(1)); })}; invoke(t53079, NM(45), SITE(33219), t53080, uint32_t(2)); }); });
(void)({ const Value t53083 = g_29574; ({ const Value t53084[] = {Value(0.35), ({ const Value t53085[] = {({ const Value t53086[] = {water5_29569, get(L5_29552, NM(104), SITE(33220)), Value(0.3)}; call(mixc18_29551, undefined, t53086, uint32_t(3)); })}; call(css12_29550, undefined, t53085, uint32_t(1)); })}; invoke(t53083, NM(45), SITE(33221), t53084, uint32_t(2)); }); });
(void)({ const Value t53087 = g_29574; ({ const Value t53088[] = {Value(1.0), ({ const Value t53089[] = {({ const Value t53090[] = {water5_29569, get(L5_29552, NM(104), SITE(33222)), Value(0.42)}; call(mixc18_29551, undefined, t53090, uint32_t(3)); })}; call(css12_29550, undefined, t53089, uint32_t(1)); })}; invoke(t53087, NM(45), SITE(33223), t53088, uint32_t(2)); }); });
(void)({ const Value t53091 = g_29574; set(c2_29549, NM(27), t53091, SITE(33224)); t53091; });
(void)({ const Value t53092 = c2_29549; invoke(t53092, NM(204), SITE(33225), nullptr, uint32_t(0)); });
(void)({ const Value t53094 = ({ const Value t53093[] = {get(K2_29548, NM(49), SITE(33226)), Value(0.45)}; call(css12_29550, undefined, t53093, uint32_t(2)); }); set(c2_29549, NM(289), t53094, SITE(33227)); t53094; });
(void)({ const double t53095 = 0.8; set(c2_29549, NM(290), Value(t53095), SITE(33228)); t53095; });
(void)({ const Value t53096 = c2_29549; invoke(t53096, NM(291), SITE(33229), nullptr, uint32_t(0)); });
(void)(l_29568->v = Value(array()));
return undefined;
}
// function 115107
Value w3379(const Call& c) { (void)c;   const Value q2_30532 = c.fn->held_()[0];  Value o_30585 = c[0]; 
return Value(((!truthy(get(o_30585, NM(780), SITE(34625))) && ({ Value t55573 = get(o_30585, NM(103), SITE(34626)); less(t55573, Value((num(get(q2_30532, NM(60), SITE(34627))) - 260.0)), 1); })) && ({ Value t55574 = get(o_30585, NM(103), SITE(34628)); less(t55574, add(get(q2_30532, NM(129), SITE(34629)), Value(260.0)), 0); })));
}
// since2 115137
double f3383(Value o_30600, Value W9_30551, Value now4_30552) { 
return (truthy(({ const Value t55581 = W9_30551; ({ const Value t55582[] = {o_30600}; invoke(t55581, NM(84), SITE(34641), t55582, uint32_t(1)); }); })) ? (num(now4_30552) - num(({ const Value t55579 = W9_30551; ({ const Value t55580[] = {o_30600}; invoke(t55579, NM(75), SITE(34640), t55580, uint32_t(1)); }); }))) : 0.0);
}
// q2 117023
Value f3441(Value l_31048, double i_31049, Value id_31041) { 
return element(l_31048, double(i32(({ Value t56398 = f3440(i_31049, id_31041); (num(t56398) * num(lengthOf(l_31048, SITE(35201)))); })) | i32(0.0)));
}
// locks 119342
Value f3650(Value K2_32460) { Globals& G = *now_; 
Value out10_32461 = Value(array()); const Value t59659 = K2_32460; needObject(t59659); Value X0_32462 = get(t59659, NM(498), SITE(37186)); Value X1_32463 = get(t59659, NM(499), SITE(37187));
for (Walk t59660(({ const Value t59661[] = {K2_32460}; call(G.seen2_3761, undefined, t59661, uint32_t(1)); })); t59660.next();) { Value q2_32464 = t59660.now();
{
Value S44_32465 = ({ const Value t59662[] = {get(K2_32460, NM(500), SITE(37188)), q2_32464}; call(G.lockState_3597, undefined, t59662, uint32_t(2)); });
{ Box* k_32466 = box(Value(0.0));
for (bool t59663 = false;; t59663 = true) { if (t59663) { k_32466 = box(k_32466->v); (k_32466->v = Value((num(k_32466->v) + 1.0)));
 } if (!({ Value t59664 = k_32466->v; less(t59664, lengthOf(get(q2_32464, NM(1710), SITE(37189)), SITE(37190)), 0); })) break;
{
Value X_32467 = ({ Value t59665 = get(q2_32464, NM(1710), SITE(37191)); element(t59665, k_32466->v); });
if ((less(X_32467, Value((num(X0_32462) - 4.0)), 0) || less(X_32467, add(X1_32463, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59666 = out10_32461; ({ const Value t59667[] = {listed({Value(99.0), Value(function(w3651, "", 0, {K2_32460, q2_32464, X_32467}, 2))})}; invoke(t59666, NM(2), SITE(37192), t59667, uint32_t(1)); }); });
if (less(({ Value t59668 = get(S44_32465, NM(171), SITE(37193)); element(t59668, k_32466->v); }), Value(0.999), 0)) {
(void)({ const Value t59669 = out10_32461; ({ const Value t59670[] = {listed({Value((({ Value t59675 = ({ const Value t59671 = K2_32460; ({ const Value t59672[] = {X_32467, Value(33.0)}; invoke(t59671, NM(592), SITE(37194), t59672, uint32_t(2)); }); }); less(t59675, ({ const Value t59673 = K2_32460; ({ const Value t59674[] = {get(K2_32460, NM(1062), SITE(37195)), Value(33.0)}; invoke(t59673, NM(592), SITE(37196), t59674, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3652, "", 0, {K2_32460, q2_32464, S44_32465, Value(reinterpret_cast<uint64_t>(k_32466), 0)}, 2))})}; invoke(t59669, NM(2), SITE(37197), t59670, uint32_t(1)); }); });
}
if (less(({ Value t59676 = get(S44_32465, NM(171), SITE(37198)); element(t59676, k_32466->v); }), Value(0.999), 0)) {
(void)({ const Value t59677 = out10_32461; ({ const Value t59678[] = {listed({add(G.Z0_3747, Value(0.1)), Value(function(w3653, "", 0, {K2_32460, q2_32464, S44_32465, Value(reinterpret_cast<uint64_t>(k_32466), 0)}, 2))})}; invoke(t59677, NM(2), SITE(37199), t59678, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59679 = out10_32461; ({ const Value t59680[] = {listed({Value(99.0), Value(function(w3654, "", 0, {K2_32460, q2_32464}, 2))})}; invoke(t59679, NM(2), SITE(37200), t59680, uint32_t(1)); }); });
{ double i_32468 = 0.0;
for (; ({ double t59682 = i_32468; less(Value(t59682), get(q2_32464, NM(1711), SITE(37201)), 0); }); (i_32468 = (i_32468 + 1.0))) {
for (Walk t59683(f3664(q2_32464, i_32468)); t59683.next();) { Value w_32469 = t59683.now();
if ((({ Value t59684 = get(w_32469, NM(477), SITE(37202)); less(t59684, Value((num(X0_32462) - 2.0)), 1); }) && ({ Value t59685 = get(w_32469, NM(477), SITE(37203)); less(t59685, add(X1_32463, Value(2.0)), 0); }))) {
(void)({ const Value t59686 = out10_32461; ({ const Value t59687[] = {listed({get(w_32469, NM(493), SITE(37204)), Value(function(w3655, "", 0, {K2_32460, w_32469}, 2))})}; invoke(t59686, NM(2), SITE(37205), t59687, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32461;
}
// function 122480
Value w3776(const Call& c) { (void)c;   const Value B14_33364 = c.fn->held_()[0]; const Value z_33334 = c.fn->held_()[1];  Value q2_33386 = c[0]; 
return listed({get(q2_33386, NM(103), SITE(38427)), Value(({ double t61726 = ((num(({ const Value t61725 = ({ Value t61723; t61723 = element(({ const Value t61724 = element(B14_33364, get(q2_33386, NM(478), SITE(38428))); if (t61724.none()) goto L61722; get(t61724, NM(111), SITE(38429)); }), 0.0); L61722: t61723; }); truthy(t61725) ? t61725 : Value(30.0); })) / 2.0) + 8.0); (t61726 + (num(z_33334) * 0.06)); }))});
}
// h4 122508
Value f3782(double e_33421, Value sd_33351, Value n3_33333, Box* i_33410, Box* q2_33408, Value H_3_33412) { Globals& G = *now_; 
return ({ const Value t61751 = H_3_33412; const Value t61752 = Value(((num(q2_33408->v) * 8.0) + e_33421)); Value t61750 = element(t61751, t61752); if (t61750.none()) { t61750 = ({ const Value t61753[] = {sd_33351, Value(((3590.0 + e_33421) + (num(n3_33333) * 7.0))), ({ double t61754 = (num(i_33410->v) * 5.0); add(Value(t61754), q2_33408->v); })}; call(G.hash_268, undefined, t61753, uint32_t(3)); }); put(t61751, t61752, t61750); } t61750; });
}
// function 123056
Value w3822(const Call& c) { (void)c;   const Value a2_33748 = c.fn->held_()[0]; const double h4_33750 = num(c.fn->held_()[1]);  Value __33774 = c[0]; Value e_33775 = c[1]; Value l_33776 = c[2]; 
return listed({({ Value t62579 = add(a2_33748, Value(0.2)); add(t62579, Value((num(e_33775) * 0.7))); }), Value((h4_33750 - 1.08))});
}
// function 124590
Value w3968(const Call& c) { (void)c;     Value a2_34807 = c[0]; 
return listed({listed({a2_34807, Value(0.0)}), listed({a2_34807, Value(6.6)})});
}
// sh4 129251
Value f4062(Value c2_35603, double k_35604) { 
return listed({Value((num(element(c2_35603, 0.0)) * k_35604)), Value((num(element(c2_35603, 1.0)) * k_35604)), Value((num(element(c2_35603, 2.0)) * k_35604))});
}
// R6 129366
Value f4075(Value p_35719, Value o_35720, Value y_35721, Value at__35707) { 
return ({ const Value t67233[] = {p_35719, o_35720, add(get(p_35719, NM(542), SITE(41212)), y_35721)}; call(at__35707, undefined, t67233, uint32_t(3)); });
}
Value w4075(const Call& c) { (void)c; const Value at__35707 = c.fn->held_()[0]; return Value(f4075(c[0], c[1], c[2], at__35707)); }
// function 130167
Value w4217(const Call& c) { (void)c;   const double X_36631 = num(c.fn->held_()[0]);  Value q2_36648 = c[0]; 
return Value(((X_36631 > (num(get(q2_36648, NM(103), SITE(42427))) - 14.0)) && less(Value(X_36631), add(get(q2_36648, NM(101), SITE(42428)), Value(14.0)), 0)));
}
// g 130973
Value f4326(Value v_37419, Value S44_37375, double z_37415, double mid6_37383) { 
return listed({({ Value t70024 = element(v_37419, 0.0); add(t70024, Value((({ Value t70023 = element(v_37419, 0.0); less(t70023, Value((num(({ Value t70022 = get(S44_37375, NM(60), SITE(43297)); add(t70022, get(S44_37375, NM(129), SITE(43298))); })) / 2.0)), 1); }) ? z_37415 : (-z_37415)))); }), ({ Value t70025 = element(v_37419, 1.0); add(t70025, Value((less(element(v_37419, 1.0), Value(mid6_37383), 1) ? z_37415 : (-z_37415)))); })});
}
// wordMesh 131157
Value f4339(Value sc_37528, Value i_37529, Value out10_37530) { Globals& G = *now_; 
Value c2_37531 = get(i_37529, NM(1820), SITE(43391)); Value V5_37532 = Value(array()); Value k_37533 = ({ const Value t70189[] = {get(get(get(sc_37528, NM(4), SITE(43392)), NM(104), SITE(43393)), NM(80), SITE(43394)), get(i_37529, NM(495), SITE(43395))}; call(G.kindOf2_1303, undefined, t70189, uint32_t(2)); });
Value S44_37535 = element(G.SLABS_1268, k_37533); Value own9_37536 = ({ const Value t70191 = S44_37535; !truthy(t70191) ? t70191 : ({ const Value t70190 = Value(function(w4341, "", 0, {S44_37535}, 2)); call(t70190, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70192(({ const Value t70197 = ({ const Value t70196 = ({ const Value t70194 = own9_37536; truthy(t70194) ? t70194 : element(G.HANG_4297, k_37533); }); truthy(t70196) ? t70196 : ({ Value t70195 = G.HANG_4297; element(t70195, get(get(get(sc_37528, NM(4), SITE(43396)), NM(104), SITE(43397)), NM(80), SITE(43398))); }); }); truthy(t70197) ? t70197 : G.FLAT_4298; })); t70192.next();) { const Value t70193 = listOf(t70192.now()); Value road7_37545 = element(t70193, 0.0); Value x_37546 = element(t70193, 1.0); Value o_37547 = element(t70193, 2.0); Value h4_37548 = element(t70193, 3.0); Value z_37549 = element(t70193, 4.0);
{
Value p_37551 = ({ Value t70198 = get(c2_37531, NM(321), SITE(43399)); f4342(t70198, get(c2_37531, NM(368), SITE(43400)), road7_37545, i_37529, x_37546, z_37549, o_37547, h4_37548, sc_37528, out10_37530); }); Value q2_37552 = ({ Value t70199 = get(c2_37531, NM(322), SITE(43401)); f4342(t70199, get(c2_37531, NM(368), SITE(43402)), road7_37545, i_37529, x_37546, z_37549, o_37547, h4_37548, sc_37528, out10_37530); }); Value r4_37553 = ({ Value t70200 = get(c2_37531, NM(322), SITE(43403)); f4342(t70200, get(c2_37531, NM(369), SITE(43404)), road7_37545, i_37529, x_37546, z_37549, o_37547, h4_37548, sc_37528, out10_37530); }); Value t_37554 = ({ Value t70201 = get(c2_37531, NM(321), SITE(43405)); f4342(t70201, get(c2_37531, NM(369), SITE(43406)), road7_37545, i_37529, x_37546, z_37549, o_37547, h4_37548, sc_37528, out10_37530); });
for (Walk t70202(listed({listed({p_37551, Value(0.0), Value(1.0)}), listed({q2_37552, Value(1.0), Value(1.0)}), listed({r4_37553, Value(1.0), Value(0.0)}), listed({p_37551, Value(0.0), Value(1.0)}), listed({r4_37553, Value(1.0), Value(0.0)}), listed({t_37554, Value(0.0), Value(0.0)})})); t70202.next();) { const Value t70203 = listOf(t70202.now()); Value v_37557 = element(t70203, 0.0); Value u_37558 = element(t70203, 1.0); Value w_37559 = element(t70203, 2.0);
(void)({ const Value t70204 = V5_37532; ({ Arr* t70205 = array(3); spread(t70205, v_37557); t70205->push(u_37558); t70205->push(w_37559); const Value t70205r = invoke(t70204, NM(2), SITE(43407), t70205->a, uint32_t(t70205->n)); keep(t70205); t70205r; }); });
}
}
}
return ({ const Value t70206[] = {V5_37532}; construct(global(NM(205), SITE(43408)), t70206, uint32_t(1)); });
}
// function 132147
Value w4407(const Call& c) { (void)c;     Value u_38089 = c[0]; 
return Value((1.0 - num(u_38089)));
}
// marks 134848
Value w4493(const Call& c) { (void)c;      
return Value(array());
}
// spread3 137962
Value f4703(Value free4_40059, Value T6_40060) { 
{ bool go4_40096 = true;
for (; go4_40096; ) {
{
(void)(go4_40096 = false);
for (Walk t74479(free4_40059); t74479.next();) { Value p_40097 = t74479.now();
if (truthy(({ const bool t74484 = !truthy(get(p_40097, NM(1328), SITE(46123))); !t74484 ? Value(t74484) : ({ const Value t74482 = ({ const Value t74480 = T6_40060; ({ const Value t74481[] = {p_40097}; invoke(t74480, NM(75), SITE(46124), t74481, uint32_t(1)); }); }); ({ const Value t74483[] = {Value(function(w4704, "", 1, {p_40097}, 2))}; invoke(t74482, NM(73), SITE(46125), t74483, uint32_t(1)); }); }); }))) {
(void)({ const bool t74485 = (go4_40096 = true); set(p_40097, NM(1328), Value(t74485), SITE(46126)); t74485; });
}
}
}
} }
return undefined;
}
// o 139647
Value f4834(Value d_40928, Value s2_40921) { Globals& G = *now_; 
return (less(s2_40921, Value(0.0), 0) ? Value(((G.EL2_4600 - 0.15) - num(d_40928))) : add(Value((G.ER2_4601 + 0.15)), d_40928));
}
// function 144082
Value w5065(const Call& c) { (void)c;   const Value k_42391 = c.fn->held_()[0];  Value h4_42394 = c[0]; 
return Value((((-num(h4_42394)) * 100.0) * num(k_42391)));
}
// P15 144723
Value f5192(double t_43061, double x_43062, Value sx_43053, Value r4_43051, Value a2_43036) { 
return listed({Value((num(sx_43053) * x_43062)), add(r4_43051, Value((num(r4_43051) * std::sin(t_43061)))), ({ Value t79669 = get(a2_43036, NM(7), SITE(49406)); add(t79669, Value((num(r4_43051) * std::cos(t_43061)))); })});
}
// function 144875
Value w5211(const Call& c) { (void)c;   const Value a2_43259 = c.fn->held_()[0];  Value v_43265 = c[0]; Value i_43266 = c[1]; 
return Value((num(v_43265) - num(element(a2_43259, i_43266))));
}
// at19 145283
Value w5269(const Call& c) { (void)c;   const Value x_43546 = c.fn->held_()[0]; const Value d_43547 = c.fn->held_()[1];  Value a2_43551 = c[0]; Value b_43552 = c[1]; Value t79960 = c[2]; if (t79960.undef()) t79960 = Value(1.0); Value k_43553 = t79960; 
return listed({Value((num(add(x_43546, Value(((num(d_43547) * ({ double t79961 = (num(a2_43551) * 0.87); (t79961 + (num(b_43552) * 0.5)); })) * 0.76)))) * num(k_43553))), Value((((-7.4) + (({ double t79962 = (num(b_43552) * 0.87); (t79962 - (num(a2_43551) * 0.5)); }) * 0.76)) * num(k_43553)))});
}
// function 145290
Value w5271(const Call& c) { (void)c;     Value q2_43564 = c[0]; 
return element(q2_43564, 0.0);
}
// function 146199
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43625 = c.fn->held_()[0];  Value h4_43635 = c[0]; 
return listed({add(get(h4_43635, NM(60), SITE(49610)), Value(20.0)), Value((num(get(h4_43635, NM(129), SITE(49611))) - 20.0)), Value((equal(get(h4_43635, NM(83), SITE(49613)), TX(2295)) ? 0.7 : (equal(get(h4_43635, NM(83), SITE(49612)), TX(627)) ? 1.6 : 3.0))), get(({ const Value t80078[] = {w_43625, h4_43635, Value((-1.0))}; call(G.linesOf_4490, undefined, t80078, uint32_t(3)); }), NM(1736), SITE(49614))});
}
// function 154491
Value w5382(const Call& c) { (void)c;     Value v_44519 = c[0]; 
return Value((num(v_44519) * 0.92));
}
// function 156214
Value w5415(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44632 = num(c.fn->held_()[0]); const Value G22_44623 = c.fn->held_()[1];  Value p2_44648 = c[0]; Value w_44649 = c[1]; 
return Value(({ double t82231 = (num(w_44649) * top3_44632); (t82231 * (1.0 + ({ double t82230 = (num(get(G22_44623, NM(183), SITE(51121))) - 1.0); (t82230 * num(({ const Value t82229[] = {Value(((num(p2_44648) - num(get(G22_44623, NM(2020), SITE(51122)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82229, uint32_t(3)); }))); }))); }));
}
// function 171054
Value w5583(const Call& c) { (void)c;   Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45682 = c.fn->held_()[1]; const Value c2_45679 = c.fn->held_()[2]; const Value k_45680 = c.fn->held_()[3]; const Value s2_45678 = c.fn->held_()[4]; const Value off3_45684 = c.fn->held_()[5];  Value f3_45690 = c[0]; 
return ({ const Value t84155[] = {get(element(get(q2_45682, NM(123), SITE(52826)), f3_45690), NM(91), SITE(52827)), listed({TX(1563), get(c2_45679, NM(80), SITE(52828)), k_45680, f3_45690}), made(SHAPE(853), {get(element(get(q2_45682, NM(123), SITE(52829)), f3_45690), NM(743), SITE(52830)), get(element(get(q2_45682, NM(123), SITE(52831)), f3_45690), NM(742), SITE(52832)), (less(lengthOf(f5591(s2_45678), SITE(52833)), Value(1.0), 1) ? TX(3132) : off3_45684)})}; call(ch2_45498->v, undefined, t84155, uint32_t(3)); });
}
// function 172188
Value w5683(const Call& c) { (void)c;   const Value q2_45971 = c.fn->held_()[0];  Value k2_45980 = c[0]; 
return Value(!truthy(({ const Value t84872 = q2_45971; ({ const Value t84873[] = {k2_45980}; invoke(t84872, NM(443), SITE(53524), t84873, uint32_t(1)); }); })));
}
// hold 172379
Value w5734(const Call& c) { (void)c;     Value s2_46145 = c[0]; Value res_46146 = c[1]; 
if ((equal(({ Value t85141; t85141 = ({ const Value t85142 = get(s2_46145, NM(2240), SITE(53823)); if (t85142.none()) goto L85140; get(t85142, NM(83), SITE(53824)); }); L85140: t85141; }), TX(3297)) && equal(get(get(s2_46145, NM(2240), SITE(53825)), NM(1912), SITE(53826)), TX(2396)))) {
(void)({ const Value t85143 = res_46146; set(get(s2_46145, NM(2240), SITE(53827)), NM(1567), t85143, SITE(53828)); t85143; });
}
return undefined;
}
// function 173308
Value w5830(const Call& c) { (void)c;   Box* i_46492 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46494 = c[0]; 
return Value(({ Value t86369 = get(get(l_46494, NM(1137), SITE(54884)), NM(495), SITE(54885)); equal(t86369, i_46492->v); }));
}
// settle3 174768
Value f5910(Value s0_46767, Value result_46768) { 
Value s2_46769 = ({ const Value t87318[] = {s0_46767}; call(global(NM(2188), SITE(55844)), undefined, t87318, uint32_t(1)); });
(void)f5911(s2_46769, result_46768);
return s2_46769;
}
// still8 177163
Value f6094(Value x_47431, Value V5_47432, Value P15_47433, Value s2_47434, Value stage2_47435) { Globals& G = *now_; 
(void)({ const Value t89550 = stage2_47435; ({ const Value t89551[] = {x_47431, get(V5_47432, NM(4), SITE(57792)), get(V5_47432, NM(140), SITE(57793))}; invoke(t89550, NM(673), SITE(57794), t89551, uint32_t(3)); }); });
const Value t89552 = V5_47432; needObject(t89552); Value k_47436 = get(t89552, NM(152), SITE(57795)); Value X_47437 = get(t89552, NM(477), SITE(57796)); Value B14_47438 = get(V5_47432, NM(481), SITE(57797)); Value p_47439 = ({ const Value t89553[] = {x_47431, k_47436}; construct(G.Pen2_2405, t89553, uint32_t(2)); });
(void)({ const Value t89554 = p_47439; ({ const Value t89555[] = {({ const Value t89556[] = {get(P15_47433, NM(186), SITE(57798))}; call(X_47437, undefined, t89556, uint32_t(1)); }), get(V5_47432, NM(8), SITE(57799)), Value(function(w6096, "", 1, {V5_47432, k_47436}, 2))}; invoke(t89554, NM(81), SITE(57800), t89555, uint32_t(3)); }); });
(void)f6095(TX(4095), Value(function(w6097, "", 1, {P15_47433}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
(void)f6095(TX(4211), Value(function(w6098, "", 1, {P15_47433}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
(void)f6095(TX(4212), Value(function(w6099, "", 1, {s2_47434}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
(void)f6095(TX(4213), Value(function(w6100, "", 1, {s2_47434}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
(void)f6095(TX(500), Value(function(w6102, "", 1, {s2_47434}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
(void)f6095(TX(4214), Value(function(w6103, "", 1, {}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
if (less(get(s2_47434, NM(1951), SITE(57801)), Value(0.99), 1)) {
(void)f6095(TX(500), Value(function(w6104, "", 1, {}, 2)), P15_47433, p_47439, X_47437, B14_47438, k_47436);
}
return undefined;
}
Value w6094(const Call& c) { (void)c;  return Value(f6094(c[0], c[1], c[2], c[3], c[4])); }
// function 177936
Value w6166(const Call& c) { (void)c;   const Value p2_47701 = c.fn->held_()[0];  const Value t90093 = listOf(c[0]); Value a2_47702 = element(t90093, 0.0); Value w2_47703 = element(t90093, 1.0); Value h5_47704 = element(t90093, 2.0); Value q3_47705 = element(t90093, 3.0); Value n3_47706 = c[1]; 
(void)({ const Value t90094 = p2_47701; ({ const Value t90095[] = {a2_47702, Value(0.0), w2_47703, h5_47704, TX(4318), TX(4319), Value(0.02)}; invoke(t90094, NM(61), SITE(58109), t90095, uint32_t(7)); }); });
(void)({ const Value t90096 = p2_47701; ({ const Value t90097[] = {add(a2_47702, Value(0.008)), Value(0.006), Value((num(w2_47703) - 0.016)), Value((num(h5_47704) * (0.35 + (0.1 * Jmod((num(n3_47706) * 3.0), 5.0))))), element(listed({TX(4320), TX(4147), TX(4057), TX(4321), TX(4322), TX(4320), TX(4323)}), n3_47706), Value(0.0)}; invoke(t90096, NM(61), SITE(58110), t90097, uint32_t(6)); }); });
(void)({ const Value t90098 = p2_47701; ({ const Value t90099[] = {Value((num(a2_47702) - 0.004)), Value((num(h5_47704) - 0.015)), add(w2_47703, Value(0.008)), Value(0.022), ({ Value t90100 = listed({TX(1832), TX(1840), TX(1834)}); element(t90100, Jmod(num(n3_47706), 3.0)); })}; invoke(t90098, NM(61), SITE(58111), t90099, uint32_t(5)); }); });
(void)({ const Value t90101 = p2_47701; ({ const Value t90102[] = {add(a2_47702, Value(0.012)), Value((num(h5_47704) * 0.3)), Value((num(w2_47703) - 0.024)), Value(0.042), TX(4307), Value(0.0)}; invoke(t90101, NM(61), SITE(58112), t90102, uint32_t(6)); }); });
(void)({ const Value t90103 = p2_47701; ({ const Value t90104[] = {q3_47705, add(a2_47702, Value((num(w2_47703) / 2.0))), Value(((num(h5_47704) * 0.3) + 0.01)), Value(0.026), TX(4309)}; invoke(t90103, NM(174), SITE(58113), t90104, uint32_t(5)); }); });
return undefined;
}
// function 177985
Value w6172(const Call& c) { (void)c;   const Value r4_47718 = c.fn->held_()[0];  Value p3_47722 = c[0]; 
return ({ const Value t90193 = p3_47722; ({ const Value t90194[] = {Value((-0.005)), Value((num(r4_47718) - 0.003)), Value(0.01), Value(0.011), TX(4353), Value(0.0)}; invoke(t90193, NM(61), SITE(58154), t90194, uint32_t(6)); }); });
}
// function 178001
Value w6174(const Call& c) { (void)c;   const Value p2_47723 = c.fn->held_()[0];  const Value t90199 = listOf(c[0]); Value n3_47724 = element(t90199, 0.0); Value z_47725 = element(t90199, 1.0); Value i_47726 = c[1]; 
double a2_47727 = (0.1 + (num(i_47726) * 0.2));
(void)({ const Value t90200 = p2_47723; ({ const Value t90201[] = {Value(a2_47727), Value(0.4), Value(function(w6175, "", 1, {}, 2)), Value(0.0), Value((num(z_47725) * 0.8))}; invoke(t90200, NM(664), SITE(58157), t90201, uint32_t(5)); }); });
(void)({ const Value t90202 = p2_47723; ({ const Value t90203[] = {Value((a2_47727 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4307), TX(4308), Value(0.005)}; invoke(t90202, NM(61), SITE(58158), t90203, uint32_t(7)); }); });
(void)({ const Value t90204 = p2_47723; ({ const Value t90205[] = {n3_47724, Value(a2_47727), Value(0.03), Value(0.034), TX(4309)}; invoke(t90204, NM(174), SITE(58159), t90205, uint32_t(5)); }); });
return undefined;
}
// function 178808
Value w6237(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value D11_47916 = c.fn->held_()[1]; const Value d_47917 = c.fn->held_()[2];  Value p3_47969 = c[0]; 
(void)({ const Value t90772 = p3_47969; ({ const Value t90773[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t90774[] = {get(D11_47916, NM(328), SITE(58484))}; call(dim15_47918, undefined, t90774, uint32_t(1)); })}; invoke(t90772, NM(171), SITE(58485), t90773, uint32_t(4)); }); });
(void)({ const Value t90775 = p3_47969; ({ const Value t90776[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_47917, Value(0.4), 0) ? TX(4418) : ({ const Value t90777[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_47918, undefined, t90777, uint32_t(1)); }))}; invoke(t90775, NM(171), SITE(58486), t90776, uint32_t(4)); }); });
(void)({ const Value t90778 = p3_47969; ({ const Value t90779[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t90780[] = {get(D11_47916, NM(328), SITE(58487))}; call(dim15_47918, undefined, t90780, uint32_t(1)); }), Value(0.035)}; invoke(t90778, NM(117), SITE(58488), t90779, uint32_t(3)); }); });
(void)({ const Value t90781 = p3_47969; ({ const Value t90782[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t90783[] = {get(D11_47916, NM(328), SITE(58489))}; call(dim15_47918, undefined, t90783, uint32_t(1)); }), Value(0.035)}; invoke(t90781, NM(117), SITE(58490), t90782, uint32_t(3)); }); });
return undefined;
}
// function 179630
Value w6296(const Call& c) { (void)c;   const Value H7_48077 = c.fn->held_()[0];  Value p2_48141 = c[0]; 
(void)({ const Value t91494 = p2_48141; ({ const Value t91495[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4567)}; invoke(t91494, NM(61), SITE(58832), t91495, uint32_t(5)); }); });
(void)({ const Value t91496 = p2_48141; ({ const Value t91497[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4568), Value(0.0)}; invoke(t91496, NM(61), SITE(58833), t91497, uint32_t(6)); }); });
(void)({ const Value t91498 = p2_48141; ({ const Value t91499[] = {TX(4569), Value(0.15), Value(0.33), Value(0.055), TX(4377)}; invoke(t91498, NM(174), SITE(58834), t91499, uint32_t(5)); }); });
{ double n3_48142 = 0.0;
for (; (n3_48142 < 6.0); (n3_48142 = (n3_48142 + 1.0))) {
(void)({ const Value t91501 = p2_48141; ({ const Value t91502[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48142 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48142 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48142 * 0.035)))})}), TX(4570), Value(0.005)}; invoke(t91501, NM(117), SITE(58835), t91502, uint32_t(3)); }); });
} }
(void)({ const Value t91503 = p2_48141; ({ const Value t91504[] = {(less(get(H7_48077, NM(1215), SITE(58837)), Value(1.0), 1) ? add(get(H7_48077, NM(1215), SITE(58836)), TX(4571)) : TX(4572)), Value(0.15), Value(0.03), Value(0.05), TX(4550)}; invoke(t91503, NM(174), SITE(58838), t91504, uint32_t(5)); }); });
return undefined;
}
// function 180780
Value w6375(const Call& c) { (void)c;     Value p2_48338 = c[0]; 
(void)({ const Value t92120 = p2_48338; ({ const Value t92121[] = {TX(4674), TX(4665)}; invoke(t92120, NM(550), SITE(59141), t92121, uint32_t(2)); }); });
return undefined;
}
// function 180879
Value w6398(const Call& c) { (void)c;   const Value p2_48399 = c.fn->held_()[0];  Value s2_48400 = c[0]; Value n3_48401 = c[1]; 
return ({ const Value t92287 = p2_48399; ({ const Value t92288[] = {s2_48400, Value(0.0), Value((0.2 - (num(n3_48401) * 0.045))), Value(0.036), TX(4701)}; invoke(t92287, NM(174), SITE(59256), t92288, uint32_t(5)); }); });
}
// view 181019
Value w6425(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48494 = c.fn->held_()[0]; const double mid6_48498 = num(c.fn->held_()[1]);  Value t_48502 = c[0]; 
return (truthy(({ const Value t92399[] = {t_48502, Value(8.6), Value(10.6)}; call(G.on7_6196, undefined, t92399, uint32_t(3)); })) ? listed({add(get(G22_48494, NM(166), SITE(59349)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48498), Value(1.1), ({ const Value t92397[] = {Value(1.2), Value(1.32), ({ const Value t92398[] = {t_48502, Value(4.0), Value(5.4)}; call(G.S37_6195, undefined, t92398, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92397, uint32_t(3)); })}));
}
// function 181713
Value w6603(const Call& c) { (void)c;   const Value t_49139 = c.fn->held_()[0]; const double X_49135 = num(c.fn->held_()[1]); const Value y_49143 = c.fn->held_()[2]; const Value down5_49140 = c.fn->held_()[3]; const Value HITS_49138 = c.fn->held_()[4]; const double F6_49134 = num(c.fn->held_()[5]);  Value p_49144 = c[0]; 
if (less(t_49139, Value(1.7), 0)) {
(void)({ const Value t93548 = p_49144; ({ const Value t93549[] = {Value((X_49135 + 0.1)), y_49143, Value(function(w6604, "", 1, {}, 2)), Value((less(t_49139, Value(0.75), 1) ? ((-0.12) * num(down5_49140)) : ({ double t93554 = (0.035 * std::sin(((num(t_49139) - 0.16) * 60.0))); (t93554 * num(({ const Value t93550 = global(NM(14), SITE(60075)); ({ Arr* t93551 = array(1); spread(t93551, ({ const Value t93552 = HITS_49138; ({ const Value t93553[] = {Value(function(w6605, "", 1, {t_49139}, 2))}; invoke(t93552, NM(16), SITE(60076), t93553, uint32_t(1)); }); })); const Value t93551r = invoke(t93550, NM(130), SITE(60077), t93551->a, uint32_t(t93551->n)); keep(t93551); t93551r; }); }))); })))}; invoke(t93548, NM(664), SITE(60078), t93549, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93555 = p_49144; ({ const Value t93556[] = {Value((X_49135 + 0.1)), Value((F6_49134 + 0.02)), Value(function(w6606, "", 1, {}, 2)), Value((-0.12))}; invoke(t93555, NM(664), SITE(60079), t93556, uint32_t(4)); }); });
(void)({ const Value t93557 = p_49144; ({ const Value t93558[] = {Value((X_49135 + 0.1)), y_49143, Value(function(w6607, "", 1, {}, 2))}; invoke(t93557, NM(664), SITE(60080), t93558, uint32_t(3)); }); });
}
}
return undefined;
}
// label 513
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value x_50547 = c[0]; Value t_50548 = c[1]; Value px3_50549 = c[2]; Value py2_50550 = c[3]; Value t98111 = c[4]; if (t98111.undef()) t98111 = Value(11.0); Value size2_50551 = t98111; Value t98112 = c[5]; if (t98112.undef()) t98112 = get(G.C_30, NM(215), SITE(64502)); Value color_50552 = t98112; Value t98113 = c[6]; if (t98113.undef()) t98113 = TX(13); Value align_50553 = t98113; Value t98114 = c[7]; if (t98114.undef()) t98114 = Value(500.0); Value w_50554 = t98114; 
(void)({ const Value t98116 = ({ const Value t98115[] = {size2_50551, w_50554}; call(G.F_31, undefined, t98115, uint32_t(2)); }); set(x_50547, NM(26), t98116, SITE(64503)); t98116; });
(void)({ const Value t98117 = color_50552; set(x_50547, NM(27), t98117, SITE(64504)); t98117; });
(void)({ const Value t98118 = align_50553; set(x_50547, NM(31), t98118, SITE(64505)); t98118; });
(void)({ const Value t98119[] = {x_50547, t_50548, px3_50549, py2_50550}; call(G.ink_55, undefined, t98119, uint32_t(4)); });
(void)({ const Value t98120 = TX(13); set(x_50547, NM(31), t98120, SITE(64506)); t98120; });
return undefined;
}
// function 901
Value w7055(const Call& c) { (void)c;   const Value n3_50777 = c.fn->held_()[0]; const Value x_50767 = c.fn->held_()[1];  Value a2_50779 = c[0]; Value q2_50780 = c[1]; 
return add(a2_50779, ((less(q2_50780, TX(10), 3) && less(q2_50780, TX(14), 2)) ? n3_50777 : get(({ const Value t98611 = x_50767; ({ const Value t98612[] = {q2_50780}; invoke(t98611, NM(28), SITE(64909), t98612, uint32_t(1)); }); }), NM(29), SITE(64910))));
}
// function 1000
Value w7085(const Call& c) { (void)c;     Value q2_50882 = c[0]; 
return Value(less(element(q2_50882, 1.0), Value(99.5), 0));
}
// function 1147
Value w7104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_50939 = num(c.fn->held_()[0]); const double foot8_50943 = num(c.fn->held_()[1]); const Value t_50931 = c.fn->held_()[2]; const Value cw_50938 = c.fn->held_()[3]; const Value x_50932 = c.fn->held_()[4]; const Value row9_50937 = c.fn->held_()[5]; const Value h4_50935 = c.fn->held_()[6]; const double L5_50936 = num(c.fn->held_()[7]); const Value w_50934 = c.fn->held_()[8]; const double y02_50940 = num(c.fn->held_()[9]);  const Value t99009 = listOf(c[0]); Value k_50970 = element(t99009, 0.0); Value unit5_50971 = element(t99009, 2.0); Value dec_50972 = element(t99009, 3.0); Value top3_50973 = element(t99009, 4.0); Value warn_50974 = element(t99009, 5.0); Value alarm_50975 = element(t99009, 6.0); Value t99010 = element(t99009, 7.0); if (t99010.undef()) t99010 = Value(0.0); Value low9_50976 = t99010; Value t99011 = element(t99009, 8.0); if (t99011.undef()) t99011 = Value(1.0); Value mul3_50977 = t99011; Value t99012 = element(t99009, 9.0); if (t99012.undef()) t99012 = Value(0.0); Value plus2_50978 = t99012; Value i_50979 = c[1]; 
const Value t99013 = listOf(f7097(i_50979, row9_50937, cw_50938, h4_50935, ch2_50939, L5_50936, w_50934, y02_50940)); Value px3_50980 = element(t99013, 0.0); Value py2_50981 = element(t99013, 1.0); double y_50982 = (num(add(py2_50981, Value(ch2_50939))) - foot8_50943); Value v_50983 = add(Value((num(({ const Value t99014 = element(t_50931, k_50970); !t99014.none() ? t99014 : Value(0.0); })) * num(mul3_50977))), plus2_50978); double p_50985 = f7105(v_50983, low9_50976, top3_50973, cw_50938); double z_50986 = f7105((less(low9_50976, Value(0.0), 0) ? Value(0.0) : low9_50976), low9_50976, top3_50973, cw_50938); Value c2_50987 = ({ const Value t99015[] = {k_50970, v_50983, warn_50974, alarm_50975}; call(G.worry_119, undefined, t99015, uint32_t(4)); });
(void)({ const Value t99019 = (truthy(({ const Value t99017 = G.RUN_91; ({ const Value t99018[] = {k_50970}; invoke(t99017, NM(443), SITE(65324), t99018, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99016[] = {c2_50987}; call(G.still_115, undefined, t99016, uint32_t(1)); })); set(x_50932, NM(30), t99019, SITE(65325)); t99019; });
(void)({ const Value t99020 = c2_50987; set(x_50932, NM(27), t99020, SITE(65326)); t99020; });
(void)({ const Value t99021 = x_50932; ({ const Value t99022[] = {add(px3_50980, Value(Jmin(p_50985, z_50986))), Value(y_50982), Value(std::fabs((p_50985 - z_50986))), Value(2.0)}; invoke(t99021, NM(46), SITE(65327), t99022, uint32_t(4)); }); });
(void)({ const Value t99023 = get(G.C_30, NM(39), SITE(65328)); set(x_50932, NM(27), t99023, SITE(65329)); t99023; });
(void)({ const Value t99024 = x_50932; ({ const Value t99025[] = {Value((num(add(px3_50980, Value(p_50985))) - 1.0)), Value((y_50982 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99024, NM(46), SITE(65330), t99025, uint32_t(4)); }); });
(void)({ Value t99030 = ({ const Value t99026[] = {({ const Value t99027 = get(self, NM(989), SITE(65331)); ({ const Value t99028[] = {k_50970, v_50983, Value((num(top3_50973) - num(low9_50976))), dec_50972}; invoke(t99027, NM(81), SITE(65332), t99028, uint32_t(4)); }); }), dec_50972}; call(G.fix_32, undefined, t99026, uint32_t(2)); }); Value t99031 = add(px3_50980, Value(1.2)); Value t99032 = ({ const Value t99029[] = {element(get(self, NM(2701), SITE(65333)), i_50979), Value(600.0)}; call(G.F_31, undefined, t99029, uint32_t(2)); }); f4(x_50932, t99030, t99031, Value((y_50982 - 5.0)), t99032, (equal(c2_50987, get(G.C_30, NM(211), SITE(65335))) ? get(G.C_30, NM(39), SITE(65334)) : c2_50987), TX(13)); });
return undefined;
}
// X 1458
double f7148(double v_51209, double vmax_51202, Value w_51196) { 
return ((v_51209 / vmax_51202) * num(w_51196));
}
// function 2692
Value w7251(const Call& c) { (void)c;   const Value p_51905 = c.fn->held_()[0];  const Value t101333 = listOf(c[0]); Value c2_51921 = element(t101333, 0.0); Value on14_51922 = element(t101333, 1.0); Value i_51923 = c[1]; 
return ({ const Value t101334 = p_51905; ({ const Value t101335[] = {Value(((-8.0) + (num(i_51923) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_51922) ? c2_51921 : TX(652))}; invoke(t101334, NM(349), SITE(66844), t101335, uint32_t(4)); }); });
}
// function 3401
Value w7315(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52371 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52376 = c.fn->held_()[3]; const Value hub2_52377 = c.fn->held_()[4];  Value f3_52378 = c[0]; Value i_52379 = c[1]; 
const Value t102424 = listOf(element(get(self, NM(1253), SITE(67465)), i_52379)); Value X_52380 = element(t102424, 0.0); Value y_52381 = element(t102424, 1.0);
(void)({ const Value t102425 = p_52371; ({ const Value t102426[] = {X_52380, add(y_52381, Value(5.0)), ({ const Value t102427[] = {Value(((-52.0) + (104.0 * num(({ const Value t102428[] = {f3_52378, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102428, uint32_t(3)); })))))}; call(clk2_51218, undefined, t102427, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52376, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102425, NM(1512), SITE(67466), t102426, uint32_t(9)); }); });
(void)({ const Value t102429 = p_52371; ({ const Value t102430[] = {X_52380, add(y_52381, Value(5.0)), Value(4.0), hub2_52377}; invoke(t102429, NM(349), SITE(67467), t102430, uint32_t(4)); }); });
return undefined;
}
// function 3511
Value w7327(const Call& c) { (void)c;   const Value p_52446 = c.fn->held_()[0];  const Value t102593 = listOf(c[0]); Value c2_52462 = element(t102593, 0.0); Value on14_52463 = element(t102593, 1.0); Value i_52464 = c[1]; 
return ({ const Value t102594 = p_52446; ({ const Value t102595[] = {Value((-3.4)), Value(((-52.0) + (num(i_52464) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52463) ? c2_52462 : TX(5645))}; invoke(t102594, NM(476), SITE(67564), t102595, uint32_t(6)); }); });
}
// function 6195
Value w7528(const Call& c) { (void)c;   const Value v_53606 = c.fn->held_()[0];  Value f3_53607 = c[0]; 
return (truthy(({ const Value t105618 = v_53606; ({ const Value t105619[] = {f3_53607}; invoke(t105618, NM(66), SITE(69504), t105619, uint32_t(1)); }); })) ? TX(6508) : Value(0.0));
}
// function 6526
Value w7570(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53765 = c.fn->held_()[0]; const Value S44_53766 = c.fn->held_()[1];  Value i_53770 = c[0]; Value f3_53771 = c[1]; 
return ({ const Value t106081 = self; ({ const Value t106082[] = {p_53765, f3_53771, (({ double t106083 = (num(f3_53771) * num(get(S44_53766, NM(130), SITE(69806)))); less(Value(t106083), get(S44_53766, NM(24), SITE(69807)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106081, NM(1726), SITE(69808), t106082, uint32_t(3)); }); });
}
// function 7190
Value w7639(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54062 = c.fn->held_()[0]; const Value x_54040 = c.fn->held_()[1]; const Value lit8_54076 = c.fn->held_()[2];  Value k_54104 = c[0]; Value i_54105 = c[1]; 
(void)({ const double t107079 = (0.62 * num(({ const Value t107078[] = {Value(((1.0 - num(last4_54062)) * 1.6))}; call(G.clamp2_136, undefined, t107078, uint32_t(1)); }))); set(x_54040, NM(30), Value(t107079), SITE(70705)); t107079; });
for (Walk t107080(({ const Value t107081 = element(lit8_54076, i_54105); truthy(t107081) ? t107081 : Value(array()); })); t107080.next();) { Value f3_54106 = t107080.now();
(void)call(f3_54106, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// v 7509
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value t_54291 = c[0]; 
return Value((truthy(get(t_54291, NM(2532), SITE(71079))) ? 13.9 : (truthy(({ const Value t107438[] = {t_54291}; call(G.lit_238, undefined, t107438, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// function 8010
Value w7727(const Call& c) { (void)c;     Value c2_54506 = c[0]; 
return Value((!truthy(get(c2_54506, NM(150), SITE(71371))) && (equal(get(c2_54506, NM(152), SITE(71372)), TX(5465)) || equal(get(c2_54506, NM(152), SITE(71373)), TX(54)))));
}
// tint 8270
Value w7767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54658 = c[0]; Value b_54659 = c[1]; Value f3_54660 = c[2]; 
(void)({ const Value t108182 = get(self, NM(207), SITE(71765)); ({ const Value t108183[] = {Value(function(w7768, "", 2, {a2_54658, b_54659, f3_54660}, 2))}; invoke(t108182, NM(21), SITE(71766), t108183, uint32_t(1)); }); });
return undefined;
}
// mid 8585
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value l_54894 = c[0]; Value f3_54895 = c[1]; 
if (!truthy(lengthOf(l_54894, SITE(72313)))) {
return Value(0.0);
}
Value a2_54896 = ({ const Value t108733 = ({ const Value t108732 = l_54894; invoke(t108732, NM(74), SITE(72314), nullptr, uint32_t(0)); }); ({ const Value t108734[] = {Value(function(w7799, "", 2, {}, 2))}; invoke(t108733, NM(78), SITE(72315), t108734, uint32_t(1)); }); });
return ({ const Value t108735[] = {element(a2_54896, ({ double t108736 = (num(lengthOf(a2_54896, SITE(72316))) - 1.0); Jmin(t108736, double(i32((num(lengthOf(a2_54896, SITE(72317))) * num(f3_54895))) | i32(0.0))); }))}; call(G.r1_244, undefined, t108735, uint32_t(1)); });
}
// r4 8988
double f7864(double n3_55063, Value seed2_55050) { 
double v_55064 = (std::sin(((num(seed2_55050) * 12.9898) + (n3_55063 * 78.233))) * 43758.5453);
return (v_55064 - std::floor(v_55064));
}
// wear2 10598
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value i_55767 = c[0]; Value v_55768 = c[1]; 
(void)({ const Value t110649 = v_55768; put(G.mine_381, i_55767, t110649); t110649; });
return undefined;
}
// function 10672
Value w7994(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55811 = c.fn->held_()[0]; const Value brand_55812 = c.fn->held_()[1];  Value P15_55813 = c[0]; Value w_55814 = c[1]; Value h4_55815 = c[2]; 
(void)({ const Value t110690 = P15_55813; ({ const Value t110691[] = {({ const Value t110692[] = {Value((-4.0)), Value((-4.0)), add(w_55814, Value(4.0)), add(h4_55815, Value(4.0))}; call(G.bx_400, undefined, t110692, uint32_t(4)); }), q2_55811}; invoke(t110690, NM(116), SITE(73793), t110691, uint32_t(2)); }); });
(void)({ const Value t110693 = P15_55813; ({ const Value t110694[] = {({ const Value t110695[] = {Value((-4.0)), Value((-4.0)), add(w_55814, Value(4.0)), add(h4_55815, Value(4.0))}; call(G.bx_400, undefined, t110695, uint32_t(4)); }), Value(0.0), h4_55815, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t110693, NM(127), SITE(73794), t110694, uint32_t(4)); }); });
(void)({ const Value t110696 = P15_55813; ({ const Value t110697[] = {({ const Value t110698[] = {Value(0.0), Value((num(h4_55815) * 0.47)), w_55814, Value((num(h4_55815) * 0.56))}; call(G.bx_400, undefined, t110698, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t110696, NM(116), SITE(73795), t110697, uint32_t(3)); }); });
(void)({ const Value t110699 = P15_55813; ({ const Value t110700[] = {({ const Value t110701[] = {Value(0.6), Value(0.6), Value((num(w_55814) - 0.6)), Value((num(h4_55815) - 0.6))}; call(G.bx_400, undefined, t110701, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t110699, NM(117), SITE(73796), t110700, uint32_t(4)); }); });
if (truthy(brand_55812)) {
{
(void)({ const Value t110702 = P15_55813; ({ const Value t110703[] = {({ const Value t110704[] = {Value((num(w_55814) * 0.1)), Value((num(h4_55815) * 0.64)), Value((num(w_55814) * 0.44)), Value((num(h4_55815) * 0.84))}; call(G.bx_400, undefined, t110704, uint32_t(4)); }), brand_55812}; invoke(t110702, NM(116), SITE(73797), t110703, uint32_t(2)); }); });
(void)({ const Value t110705 = P15_55813; ({ const Value t110706[] = {({ const Value t110707[] = {Value((num(w_55814) * 0.56)), Value((num(h4_55815) * 0.14)), Value((num(w_55814) * 0.9)), Value((num(h4_55815) * 0.2))}; call(G.bx_400, undefined, t110707, uint32_t(4)); }), brand_55812, Value(0.8)}; invoke(t110705, NM(116), SITE(73798), t110706, uint32_t(3)); }); });
(void)({ const Value t110708 = P15_55813; ({ const Value t110709[] = {({ const Value t110710[] = {Value((num(w_55814) * 0.56)), Value((num(h4_55815) * 0.26)), Value((num(w_55814) * 0.8)), Value((num(h4_55815) * 0.32))}; call(G.bx_400, undefined, t110710, uint32_t(4)); }), brand_55812, Value(0.8)}; invoke(t110708, NM(116), SITE(73799), t110709, uint32_t(3)); }); });
}
}
for (Walk t110711(listed({Value(0.27), Value(0.73)})); t110711.next();) { Value x_55816 = t110711.now();
(void)({ const Value t110712 = P15_55813; ({ const Value t110713[] = {glue({TX(89), Value((num(w_55814) * num(x_55816))), TX(6903), Value((num(w_55814) * num(x_55816))), TX(1), add(h4_55815, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t110712, NM(117), SITE(73800), t110713, uint32_t(4)); }); });
}
return undefined;
}
// one 12080
Value w8138(const Call& c) { (void)c;     Value P15_56300 = c[0]; Value d_56301 = c[1]; Value y02_56302 = c[2]; Value y12_56303 = c[3]; Value t111894 = c[4]; if (t111894.undef()) t111894 = Value(1.4); Value f3_56304 = t111894; 
return f86(P15_56300, d_56301, y02_56302, y12_56303, f3_56304);
}
// nose 12363
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56359 = c[0]; 
Value roof6_56360 = ({ const Value t112184[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112184, uint32_t(7)); });
(void)({ const Value t112185 = P15_56359; ({ const Value t112186[] = {roof6_56360, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112185, NM(127), SITE(74239), t112186, uint32_t(4)); }); });
(void)({ const Value t112187[] = {P15_56359, ({ const Value t112188[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112188, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112187, uint32_t(5)); });
Value c2_56361 = ({ const Value t112189[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112189, uint32_t(8)); });
(void)({ const Value t112190 = P15_56359; ({ const Value t112191[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112190, NM(128), SITE(74240), t112191, uint32_t(4)); }); });
(void)({ const Value t112192 = P15_56359; ({ const Value t112193[] = {c2_56361, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112192, NM(127), SITE(74241), t112193, uint32_t(4)); }); });
(void)f115(P15_56359, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112194 = P15_56359; ({ const Value t112195[] = {({ const Value t112196[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112196, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112194, NM(127), SITE(74242), t112195, uint32_t(4)); }); });
(void)({ const Value t112197[] = {P15_56359, TX(7004), TX(7005)}; call(G.line_468, undefined, t112197, uint32_t(3)); });
(void)({ const Value t112198[] = {P15_56359, Value(90.0)}; call(G.vanface_498, undefined, t112198, uint32_t(2)); });
(void)({ const Value t112199[] = {P15_56359, ({ const Value t112200[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112200, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112199, uint32_t(4)); });
(void)({ const Value t112201[] = {P15_56359, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112201, uint32_t(9)); });
(void)({ const Value t112202[] = {P15_56359, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7235, undefined, t112202, uint32_t(7)); });
(void)({ const Value t112203[] = {P15_56359, Value(56.0), TX(121)}; call(G.plate_7236, undefined, t112203, uint32_t(3)); });
return undefined;
}
// trailer 13515
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56547 = c[0]; 
return f109(({ Obj* t113507 = object(8); t113507->put(NM(152), Value(0.2)); t113507->put(NM(142), G.BOX_467); t113507->put(NM(174), G.ART_525); t113507->put(NM(138), Value(260.0)); t113507->put(NM(175), Value(80.0)); t113507->put(NM(176), Value(26.0)); t113507->put(NM(166), Value(function(w8241, "nose", 1, {q2_56547}, 0))); copyInto(t113507, q2_56547); Value{t113507}; }));
}
// back 13558
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56561 = c[0]; 
(void)f117(P15_56561, 121.0, 122.0, 392.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113538[] = {P15_56561, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113538, uint32_t(4)); });
(void)f118(P15_56561, 118.0, undefined);
(void)({ const Value t113539[] = {P15_56561, Value(128.0)}; call(G.sheets_522, undefined, t113539, uint32_t(2)); });
(void)({ const Value t113540[] = {P15_56561, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113540, uint32_t(3)); });
return undefined;
}
// nose 13674
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56579 = c[0]; 
(void)f125(P15_56579, 5.0);
(void)({ const Value t113673 = P15_56579; ({ const Value t113674[] = {({ const Value t113675[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx3_445, undefined, t113675, uint32_t(5)); }), TX(129)}; invoke(t113673, NM(116), SITE(74652), t113674, uint32_t(2)); }); });
{ double y_56580 = 146.0;
for (; (y_56580 < 246.0); (void)(y_56580 = (y_56580 + 12.0))) {
(void)({ const Value t113677 = P15_56579; ({ const Value t113678[] = {glue({TX(7081), Value(y_56580), TX(7082), Value(y_56580)}), Value(1.0), TX(70), Value(0.4)}; invoke(t113677, NM(117), SITE(74653), t113678, uint32_t(4)); }); });
} }
(void)({ const Value t113679 = P15_56579; ({ const Value t113680[] = {({ const Value t113681[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113681, uint32_t(5)); }), TX(129)}; invoke(t113679, NM(129), SITE(74654), t113680, uint32_t(2)); }); });
(void)({ const Value t113682 = P15_56579; ({ const Value t113683[] = {({ const Value t113684[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113684, uint32_t(4)); }), TX(119)}; invoke(t113682, NM(129), SITE(74655), t113683, uint32_t(2)); }); });
return undefined;
}
// face 13871
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56600 = c[0]; 
(void)({ const Value t113736 = P15_56600; ({ const Value t113737[] = {({ const Value t113738[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t113738, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113736, NM(116), SITE(74670), t113737, uint32_t(3)); }); });
return undefined;
}
// back 14110
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56650 = c[0]; 
Value d_56651 = ({ const Value t114023[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114023, uint32_t(5)); });
(void)({ const Value t114024 = P15_56650; ({ const Value t114025[] = {d_56651, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114024, NM(116), SITE(74763), t114025, uint32_t(2)); }); });
{ double y_56652 = 90.0;
for (; (y_56652 < 218.0); (void)(y_56652 = (y_56652 + 11.0))) {
{
(void)({ const Value t114027 = P15_56650; ({ const Value t114028[] = {glue({TX(7108), Value(y_56652), TX(7109), Value(y_56652)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114027, NM(117), SITE(74764), t114028, uint32_t(4)); }); });
(void)({ const Value t114029 = P15_56650; ({ const Value t114030[] = {glue({TX(7108), Value((y_56652 - 1.4)), TX(7109), Value((y_56652 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114029, NM(117), SITE(74765), t114030, uint32_t(4)); }); });
}
} }
(void)({ const Value t114031 = P15_56650; ({ const Value t114032[] = {d_56651, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114031, NM(127), SITE(74766), t114032, uint32_t(4)); }); });
(void)({ const Value t114033 = P15_56650; ({ const Value t114034[] = {d_56651, Value(1.4), TX(119), Value(0.8)}; invoke(t114033, NM(117), SITE(74767), t114034, uint32_t(4)); }); });
(void)({ const Value t114035 = P15_56650; ({ const Value t114036[] = {({ const Value t114037[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114037, uint32_t(5)); }), TX(119)}; invoke(t114035, NM(116), SITE(74768), t114036, uint32_t(2)); }); });
(void)f131(P15_56650, 74.0, made(SHAPE(1427), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114038[] = {P15_56650, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7235, undefined, t114038, uint32_t(6)); });
(void)({ const Value t114039[] = {P15_56650, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114039, uint32_t(3)); });
(void)({ const Value t114040 = P15_56650; ({ const Value t114041[] = {TX(287), ({ const Value t114042[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114042, uint32_t(5)); })}; invoke(t114040, NM(133), SITE(74769), t114041, uint32_t(2)); }); });
return undefined;
}
// first 14150
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56655 = c[0]; Value back6_56656 = c[1]; 
if (truthy(back6_56656)) {
{
(void)({ const Value t114053 = P15_56655; ({ const Value t114054[] = {({ const Value t114055[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114055, uint32_t(5)); }), TX(165)}; invoke(t114053, NM(116), SITE(74772), t114054, uint32_t(2)); }); });
(void)({ const Value t114056 = P15_56655; ({ const Value t114057[] = {({ const Value t114058[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114058, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114056, NM(127), SITE(74773), t114057, uint32_t(4)); }); });
}
}
(void)({ const Value t114059[] = {P15_56655, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114059, uint32_t(3)); });
(void)({ const Value t114060 = P15_56655; ({ const Value t114061[] = {({ const Value t114062[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114062, uint32_t(5)); }), TX(165)}; invoke(t114060, NM(129), SITE(74774), t114061, uint32_t(2)); }); });
return undefined;
}
// back 14413
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56713 = c[0]; 
(void)f117(P15_56713, 123.0, 118.0, 402.0, made(SHAPE(1432), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114300 = P15_56713; ({ const Value t114301[] = {({ const Value t114302[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114302, uint32_t(4)); }), TX(128)}; invoke(t114300, NM(129), SITE(74854), t114301, uint32_t(2)); }); });
(void)f134(P15_56713, Value(112.0), MISSING);
(void)({ const Value t114303[] = {P15_56713, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114303, uint32_t(4)); });
for (Walk t114304(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114304.next();) { Value x_56714 = t114304.now();
(void)({ const Value t114305 = P15_56713; ({ const Value t114306[] = {({ const Value t114307[] = {Value((num(x_56714) - 4.0)), Value(406.0), add(x_56714, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114307, uint32_t(5)); }), TX(59)}; invoke(t114305, NM(116), SITE(74855), t114306, uint32_t(2)); }); });
}
(void)({ const Value t114308[] = {P15_56713, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114308, uint32_t(3)); });
return undefined;
}
// fit 14671
Value w8331(const Call& c) { (void)c;     Value tube8_56770 = c[0]; 
(void)({ const Value t114601[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(652), Value(8.0)}; call(tube8_56770, undefined, t114601, uint32_t(3)); });
(void)({ const Value t114602[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56770, undefined, t114602, uint32_t(5)); });
(void)({ const Value t114603[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56770, undefined, t114603, uint32_t(5)); });
return undefined;
}
// nose 15498
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56941 = c[0]; 
(void)({ Value t115724 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_56941, t115724, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value d_56942 = ({ const Value t115725[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_447, undefined, t115725, uint32_t(7)); });
(void)({ const Value t115726 = P15_56941; ({ const Value t115727[] = {d_56942, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t115726, NM(116), SITE(75382), t115727, uint32_t(2)); }); });
(void)({ const Value t115728[] = {P15_56941, TX(117), ({ const Value t115729[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_445, undefined, t115729, uint32_t(5)); })}; call(G.strip_564, undefined, t115728, uint32_t(3)); });
(void)({ const Value t115730[] = {P15_56941, TX(143), ({ const Value t115731[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_445, undefined, t115731, uint32_t(5)); })}; call(G.strip_564, undefined, t115730, uint32_t(3)); });
(void)({ const Value t115732[] = {P15_56941, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7235, undefined, t115732, uint32_t(7)); });
(void)({ const Value t115733 = P15_56941; ({ const Value t115734[] = {({ const Value t115735[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_445, undefined, t115735, uint32_t(5)); }), TX(165)}; invoke(t115733, NM(116), SITE(75383), t115734, uint32_t(2)); }); });
(void)({ const Value t115736 = P15_56941; ({ const Value t115737[] = {({ const Value t115738[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_446, undefined, t115738, uint32_t(3)); }), TX(119)}; invoke(t115736, NM(116), SITE(75384), t115737, uint32_t(2)); }); });
(void)({ const Value t115739 = P15_56941; ({ const Value t115740[] = {({ const Value t115741[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t115741, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t115739, NM(116), SITE(75385), t115740, uint32_t(2)); }); });
return undefined;
}
// back 15526
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56945 = c[0]; 
(void)({ const Value t115746 = P15_56945; ({ const Value t115747[] = {({ const Value t115748[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115748, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115746, NM(116), SITE(75388), t115747, uint32_t(3)); }); });
(void)f96(P15_56945, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_56945, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t115749 = P15_56945; ({ const Value t115750[] = {({ const Value t115751[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t115751, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115749, NM(117), SITE(75389), t115750, uint32_t(4)); }); });
(void)({ const Value t115752[] = {P15_56945, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t115752, uint32_t(6)); });
(void)({ const Value t115753[] = {P15_56945, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7235, undefined, t115753, uint32_t(6)); });
(void)({ const Value t115754 = P15_56945; ({ const Value t115755[] = {TX(287), ({ const Value t115756[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t115756, uint32_t(5)); })}; invoke(t115754, NM(133), SITE(75390), t115755, uint32_t(2)); }); });
return undefined;
}
// back 16178
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57070 = c[0]; 
for (Walk t116405(listed({Value(0.0), Value(46.0), Value(92.0)})); t116405.next();) { Value x_57071 = t116405.now();
{
Value d_57072 = ({ const Value t116406[] = {listed({Value((num(x_57071) - (truthy(x_57071) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57071, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57071) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116407 = (num(x_57071) * 1.24); (t116407 - (truthy(x_57071) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116406, uint32_t(4)); });
(void)({ const Value t116408 = P15_57070; ({ const Value t116409[] = {d_57072, TX(281)}; invoke(t116408, NM(129), SITE(75574), t116409, uint32_t(2)); }); });
(void)({ const Value t116410 = P15_57070; ({ const Value t116411[] = {glue({TX(89), add(x_57071, Value(5.5)), TX(7095), ({ const Value t116412[] = {Value(((num(x_57071) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116412, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116410, NM(128), SITE(75575), t116411, uint32_t(4)); }); });
}
}
(void)({ const Value t116413 = P15_57070; ({ const Value t116414[] = {({ const Value t116415[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116415, uint32_t(5)); }), TX(113)}; invoke(t116413, NM(116), SITE(75576), t116414, uint32_t(2)); }); });
(void)({ const Value t116416 = P15_57070; ({ const Value t116417[] = {({ const Value t116418[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116418, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116416, NM(117), SITE(75577), t116417, uint32_t(4)); }); });
(void)({ const Value t116419 = P15_57070; ({ const Value t116420[] = {({ const Value t116421[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116421, uint32_t(5)); }), TX(281)}; invoke(t116419, NM(116), SITE(75578), t116420, uint32_t(2)); }); });
(void)({ const Value t116422[] = {P15_57070, ({ const Value t116423[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116423, uint32_t(4)); }), Value(function(w8446, "", 0, {P15_57070}, 2))}; call(G.inside3_452, undefined, t116422, uint32_t(3)); });
(void)({ const Value t116424[] = {P15_57070, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116424, uint32_t(5)); });
(void)({ const Value t116425[] = {P15_57070, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116425, uint32_t(3)); });
return undefined;
}
// function 16262
Value w8456(const Call& c) { (void)c;     Value v_57089 = c[0]; 
return Value((std::fabs(num(get(v_57089, NM(7), SITE(75597)))) > 0.01));
}
// lamp 19599
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57711 = c[0]; Value dim15_57712 = c[1]; 
double up6_57713 = ({ double t121023 = std::sin(({ Value t121022 = ({ const Value t121021[] = {add(f3_57711, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121021, uint32_t(3)); }); (num(t121022) * G.RAD_609); })); (t121023 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57714 = ({ const Value t121024[] = {Value((2.0 * num(f3_57711)))}; call(G.round4_615, undefined, t121024, uint32_t(1)); }); double coat3_57715 = ({ double t121027 = (0.05 + (0.15 * num(({ const Value t121025[] = {Value(5.0), Value(14.0), f3_57711}; call(G.soft2_611, undefined, t121025, uint32_t(3)); })))); (t121027 + (0.3 * Jpow(std::sin(({ double t121026 = Jmax(0.0, (num(f3_57711) - 3.0)); (t121026 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121028[] = {Value(({ double t121030 = (coat3_57715 * num(seen4_57714)); (t121030 + (0.08 * num(({ const Value t121029[] = {Value(20.0), Value(70.0), f3_57711}; call(G.soft2_611, undefined, t121029, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121028, uint32_t(3)); }), ({ const Value t121031[] = {Value(({ double t121035 = ((up6_57713 < 1.0) ? (((1.0 - up6_57713) * 0.82) * num(dim15_57712)) : 0.0); (t121035 + ({ double t121034 = (0.1 * (1.0 - num(({ const Value t121032[] = {Value(0.03), Value(0.3), seen4_57714}; call(G.soft2_611, undefined, t121032, uint32_t(3)); })))); (t121034 * num(({ const Value t121033[] = {Value((-24.0)), Value((-4.0)), f3_57711}; call(G.soft2_611, undefined, t121033, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121031, uint32_t(3)); })});
}
// two2 19689
Value w8554(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57728 = c[0]; Value b_57729 = c[1]; Value p_57730 = c[2]; Value q2_57731 = c[3]; Value pole3_57732 = c[4]; 
Value D11_57733 = ({ const Value t121059[] = {({ const Value t121060[] = {b_57729, a2_57728}; call(G.sub_627, undefined, t121060, uint32_t(2)); })}; call(G.len_629, undefined, t121059, uint32_t(1)); }); double d_57734 = Jmin(num(D11_57733), (num(add(p_57730, q2_57731)) * 0.9995)); Value e_57735 = ({ const Value t121061[] = {({ const Value t121062[] = {b_57729, a2_57728}; call(G.sub_627, undefined, t121062, uint32_t(2)); })}; call(G.unit2_630, undefined, t121061, uint32_t(1)); }); double u_57736 = ((({ double t121063 = (num(p_57730) * num(p_57730)); (t121063 - (num(q2_57731) * num(q2_57731))); }) + (d_57734 * d_57734)) / (2.0 * d_57734)); double v_57737 = std::sqrt(Jmax(0.0, ((num(p_57730) * num(p_57730)) - (u_57736 * u_57736)))); Value n3_57738 = ({ const Value t121064[] = {({ const Value t121065[] = {pole3_57732, e_57735, Value((-num(({ const Value t121066[] = {pole3_57732, e_57735}; call(G.dot_628, undefined, t121066, uint32_t(2)); }))))}; call(G.add_626, undefined, t121065, uint32_t(3)); })}; call(G.unit2_630, undefined, t121064, uint32_t(1)); });
return made(SHAPE(1439), {({ const Value t121067[] = {({ const Value t121068[] = {a2_57728, e_57735, Value(u_57736)}; call(G.add_626, undefined, t121068, uint32_t(3)); }), n3_57738, Value(v_57737)}; call(G.add_626, undefined, t121067, uint32_t(3)); }), ({ const Value t121069[] = {a2_57728, e_57735, Value(d_57734)}; call(G.add_626, undefined, t121069, uint32_t(3)); }), Value((num(D11_57733) / num(add(p_57730, q2_57731))))});
}
// ARM 19717
Value w8559(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57759 = c[0]; 
return listed({({ const Value t121086[] = {get(a2_57759, NM(259), SITE(77221)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121086, uint32_t(3)); }), ({ const Value t121087[] = {({ const Value t121088[] = {get(a2_57759, NM(259), SITE(77222)), get(a2_57759, NM(605), SITE(77223)), Value(0.3)}; call(G.at2_635, undefined, t121088, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121087, uint32_t(3)); }), ({ const Value t121089[] = {({ const Value t121090[] = {get(a2_57759, NM(259), SITE(77224)), get(a2_57759, NM(605), SITE(77225)), Value(0.75)}; call(G.at2_635, undefined, t121090, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121089, uint32_t(3)); }), ({ const Value t121091[] = {({ const Value t121092[] = {get(a2_57759, NM(259), SITE(77226)), get(a2_57759, NM(605), SITE(77227)), Value(0.96)}; call(G.at2_635, undefined, t121092, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121091, uint32_t(3)); }), ({ const Value t121093[] = {({ const Value t121094[] = {get(a2_57759, NM(605), SITE(77228)), get(a2_57759, NM(2879), SITE(77229)), Value(0.12)}; call(G.at2_635, undefined, t121094, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121093, uint32_t(3)); }), ({ const Value t121095[] = {({ const Value t121096[] = {get(a2_57759, NM(605), SITE(77230)), get(a2_57759, NM(2879), SITE(77231)), Value(0.4)}; call(G.at2_635, undefined, t121096, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121095, uint32_t(3)); }), ({ const Value t121097[] = {({ const Value t121098[] = {get(a2_57759, NM(605), SITE(77232)), get(a2_57759, NM(2879), SITE(77233)), Value(0.97)}; call(G.at2_635, undefined, t121098, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121097, uint32_t(3)); })});
}
// function 23999
Value w8659(const Call& c) { (void)c;     Value a2_58048 = c[0]; 
return ({ const Value t121714 = ({ const Value t121712 = a2_58048; ({ const Value t121713[] = {TX(1)}; invoke(t121712, NM(20), SITE(77621), t121713, uint32_t(1)); }); }); ({ const Value t121715[] = {global(NM(305), SITE(77622))}; invoke(t121714, NM(16), SITE(77623), t121715, uint32_t(1)); }); });
}
// function 27563
Value w8821(const Call& c) { (void)c;   const Value m3_58706 = c.fn->held_()[0]; const Value q2_58690 = c.fn->held_()[1];  Value v_58712 = c[0]; 
return f8818(v_58712, m3_58706, q2_58690);
}
// front 27787
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58725 = c[0]; 
(void)({ const Value t126199[] = {P15_58725, glue({TX(8918)})}; call(G.draw_786, undefined, t126199, uint32_t(2)); });
{ double y_58726 = 72.0;
for (; (y_58726 < 90.0); (void)(y_58726 = (y_58726 + 2.0))) {
(void)({ const Value t126201 = P15_58725; ({ const Value t126202[] = {glue({TX(8919), Value(y_58726), TX(7341), ({ const Value t126203[] = {Value((12.6 + ((y_58726 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126203, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126201, NM(128), SITE(79179), t126202, uint32_t(4)); }); });
} }
(void)({ const Value t126204[] = {P15_58725, glue({TX(8920)})}; call(G.draw_786, undefined, t126204, uint32_t(2)); });
(void)({ const Value t126205[] = {P15_58725, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126205, uint32_t(4)); });
(void)({ const Value t126206[] = {P15_58725, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126206, uint32_t(4)); });
(void)({ const Value t126207[] = {P15_58725, glue({TX(8921)})}; call(G.draw_786, undefined, t126207, uint32_t(2)); });
{ double y_58727 = 59.0;
for (; (y_58727 < 90.0); (void)(y_58727 = (y_58727 + 2.3))) {
(void)({ const Value t126209 = P15_58725; ({ const Value t126210[] = {glue({TX(8922), ({ const Value t126211[] = {Value(y_58727)}; call(G.R2_778, undefined, t126211, uint32_t(1)); }), TX(8923)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126209, NM(128), SITE(79180), t126210, uint32_t(4)); }); });
} }
(void)({ const Value t126212[] = {P15_58725, glue({TX(8924)})}; call(G.draw_786, undefined, t126212, uint32_t(2)); });
for (Walk t126213(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126213.next();) { Value x_58728 = t126213.now();
(void)({ const Value t126214 = P15_58725; ({ const Value t126215[] = {glue({TX(89), x_58728, TX(8925)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126214, NM(117), SITE(79181), t126215, uint32_t(4)); }); });
}
(void)({ const Value t126216 = P15_58725; ({ const Value t126217[] = {({ const Value t126218[] = {TX(8926)}; call(G.half_737, undefined, t126218, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126216, NM(127), SITE(79182), t126217, uint32_t(4)); }); });
return undefined;
}
// flick 34436
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60386 = c[0]; Value x_60387 = c[1]; Value y_60388 = c[2]; 
(void)({ const Value t137484 = P15_60386; ({ const Value t137485[] = {({ const Value t137486[] = {x_60387, y_60388, Value(1.3)}; call(G.ov4_741, undefined, t137486, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137484, NM(116), SITE(83449), t137485, uint32_t(2)); }); });
(void)({ const Value t137487 = P15_60386; ({ const Value t137488[] = {({ const Value t137489[] = {x_60387, y_60388, Value(0.8)}; call(G.ov4_741, undefined, t137489, uint32_t(3)); }), TX(70)}; invoke(t137487, NM(116), SITE(83450), t137488, uint32_t(2)); }); });
(void)({ const Value t137490 = P15_60386; ({ const Value t137491[] = {glue({TX(89), x_60387, TX(1), y_60388, TX(11121)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137490, NM(117), SITE(83451), t137491, uint32_t(4)); }); });
return undefined;
}
// function 35752
Value w9247(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61171 = num(c.fn->held_()[0]); const Value k_61181 = c.fn->held_()[1]; const Value base11_61173 = c.fn->held_()[2]; const Value g_61183 = c.fn->held_()[3]; const Value vf_61168 = c.fn->held_()[4]; const Value o_61182 = c.fn->held_()[5];  const Value t139865 = listOf(c[0]); Value h4_61184 = element(t139865, 0.0); Value m3_61185 = element(t139865, 1.0); 
Value e_61186 = ({ const Value t139866 = self; ({ const Value t139867[] = {Value((num(h4_61184) / H7_61171)), k_61181}; invoke(t139866, NM(1071), SITE(84180), t139867, uint32_t(2)); }); }); Value y_61187 = (truthy(h4_61184) ? element(e_61186, 1.0) : ({ const Value t139868[] = {Value((num(element(e_61186, 0.0)) - num(g_61183)))}; call(base11_61173, undefined, t139868, uint32_t(1)); })); double u_61188 = ({ Value t139871 = add((truthy(h4_61184) ? element(e_61186, 0.0) : element(({ const Value t139869 = self; ({ const Value t139870[] = {Value(((num(y_61187) - num(vf_61168)) / H7_61171)), k_61181}; invoke(t139869, NM(1071), SITE(84181), t139870, uint32_t(2)); }); }), 0.0)), o_61182); (num(t139871) - (num(g_61183) * num(m3_61185))); });
return listed({Value(u_61188), y_61187});
}
// S44 35804
Value w9256(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61238 = c.fn->held_()[0]; const Value u_61231 = c.fn->held_()[1]; const Value v_61232 = c.fn->held_()[2];  Value m3_61248 = c[0]; 
return ({ const Value t140024 = self; ({ const Value t140025[] = {({ const Value t140026 = f366(a2_61238, m3_61248); ({ const Value t140027[] = {Value(function(w9257, "", 1, {u_61231, v_61232}, 2))}; invoke(t140026, NM(16), SITE(84293), t140027, uint32_t(1)); }); })}; invoke(t140024, NM(124), SITE(84294), t140025, uint32_t(1)); }); });
}
// function 35806
Value w9259(const Call& c) { (void)c;   const double low9_61252 = num(c.fn->held_()[0]);  Value p_61263 = c[0]; 
return Value(less(element(p_61263, 1.0), Value(low9_61252), 0));
}
// function 36546
Value w9302(const Call& c) { (void)c;   const Value x_61392 = c.fn->held_()[0]; const double m3_61386 = num(c.fn->held_()[1]); const Value y_61393 = c.fn->held_()[2];  const Value t140883 = listOf(c[0]); Value a2_61394 = element(t140883, 0.0); Value b_61395 = element(t140883, 1.0); 
return listed({add(add(add(x_61392, Value(1.2)), Value(m3_61386)), a2_61394), add(y_61393, b_61395)});
}
// h4 38595
Value w9465(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_61917 = c.fn->held_()[0];  Value e_61926 = c[0]; Value t142531 = c[1]; if (t142531.undef()) t142531 = Value(0.0); Value k_61927 = t142531; 
return ({ const Value t142532[] = {get(self, NM(492), SITE(85635)), add(Value(1430.0), e_61926), i_61917, k_61927}; call(G.hash_268, undefined, t142532, uint32_t(4)); });
}
// each 39188
Value w9531(const Call& c) { (void)c;     Value a2_62290 = c[0]; Value n3_62291 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_62290))), (1.0 / num(n3_62291)))));
}
// reachOf 42166
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63457 = c[0]; Value i_63458 = c[1]; 
Value k_63459 = ({ const Value t145826[] = {land2_63457, i_63458}; call(G.kindOf2_1303, undefined, t145826, uint32_t(2)); }); Value S44_63460 = element(G.SLABS_1268, k_63459);
return (truthy(S44_63460) ? listed({add(get(S44_63460, NM(60), SITE(87915)), Value(1.0)), Value((num(get(S44_63460, NM(129), SITE(87916))) - 1.0))}) : (equal(k_63459, TX(563)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63459, TX(554)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63459, TX(562)) ? listed({add(get(G.FAMILY_1290, NM(60), SITE(87917)), Value(0.4)), Value((num(get(G.FAMILY_1290, NM(129), SITE(87918))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// hex3 42645
Value w9834(const Call& c) { (void)c;     Value s2_63791 = c[0]; 
return ({ const Value t146788 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146789[] = {Value(function(w9835, "", 1, {s2_63791}, 2))}; invoke(t146788, NM(16), SITE(88487), t146789, uint32_t(1)); }); });
}
// function 43712
Value w9915(const Call& c) { (void)c;   const Value T6_64274 = c.fn->held_()[0];  Value a2_64276 = c[0]; 
return ({ const Value t148008 = T6_64274; ({ const Value t148009[] = {a2_64276}; invoke(t148008, NM(204), SITE(89367), t148009, uint32_t(1)); }); });
}
// river2 44632
Value w9953(const Call& c) { (void)c;     Value K2_64602 = c[0]; 
return ({ const Value t149268 = get(({ Value t149266 = get(K2_64602, NM(646), SITE(90335)); element(t149266, get(K2_64602, NM(647), SITE(90336))); }), NM(701), SITE(90337)); truthy(t149268) ? t149268 : get(({ Value t149267 = get(K2_64602, NM(646), SITE(90338)); element(t149267, get(K2_64602, NM(649), SITE(90339))); }), NM(701), SITE(90340)); });
}
// slab 46145
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65554 = c[0]; Value r4_65555 = c[1]; Value s2_65556 = c[2]; 
{ double e_65557 = 0.0;
for (; ({ double t152008 = e_65557; (t152008 < (1.0 + double(i32((num(({ const Value t152007[] = {Value(2.0)}; call(r4_65555, undefined, t152007, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65557 = (e_65557 + 1.0))) {
{
double a2_65558 = ((-22.0) + (e_65557 * 24.0)); double f3_65559 = (6.0 + double(i32((num(({ const Value t152009[] = {s2_65556, Value(e_65557)}; call(G.hash_268, undefined, t152009, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65560 = (16.0 + (5.0 * num(({ const Value t152010[] = {s2_65556, Value(e_65557), Value(1.0)}; call(G.hash_268, undefined, t152010, uint32_t(3)); }))));
(void)({ const Value t152011 = P15_65554; ({ const Value t152012[] = {Value(a2_65558), Value((-1.0)), Value(w_65560), Value(((f3_65559 * 2.9) + 2.0)), ({ Value t152014 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t152014, double(i32((num(({ const Value t152013[] = {s2_65556, Value(e_65557), Value(2.0)}; call(G.hash_268, undefined, t152013, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152011, NM(476), SITE(91963), t152012, uint32_t(5)); }); });
(void)({ const Value t152015 = P15_65554; ({ const Value t152016[] = {Value((a2_65558 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65560 / 3.4)) | i32(0.0)))), Value(f3_65559), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65556, Value((e_65557 * 3.0)))}; invoke(t152015, NM(569), SITE(91964), t152016, uint32_t(9)); }); });
(void)({ const Value t152017 = P15_65554; ({ const Value t152018[] = {Value((a2_65558 + (w_65560 * 0.4))), Value(((f3_65559 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t152017, NM(476), SITE(91965), t152018, uint32_t(5)); }); });
}
} }
return undefined;
}
// has 46266
Value w10089(const Call& c) { (void)c;   const Value k_65664 = c.fn->held_()[0];  Value R6_65670 = c[0]; 
return element(R6_65670, k_65664);
}
// lookOf2 46406
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value w_65723 = c[0]; Value X_65724 = c[1]; Value i_65725 = c[2]; 
Value c2_65726 = ({ const Value t152310 = w_65723; ({ const Value t152311[] = {X_65724}; invoke(t152310, NM(480), SITE(92140), t152311, uint32_t(1)); }); }); Value own9_65727 = ({ Value t152312 = G.LOOK2_1407; element(t152312, get(c2_65726, NM(199), SITE(92141))); });
if (truthy(own9_65727)) {
return own9_65727;
}
Value q2_65728 = get(({ const Value t152316 = ({ const Value t152313 = w_65723; ({ const Value t152314[] = {(less(X_65724, Value((num(({ Value t152315 = get(c2_65726, NM(486), SITE(92144)); add(t152315, get(c2_65726, NM(101), SITE(92145))); })) / 2.0)), 0) ? Value((num(get(c2_65726, NM(486), SITE(92142))) - 1.0)) : add(get(c2_65726, NM(101), SITE(92143)), Value(1.0)))}; invoke(t152313, NM(480), SITE(92146), t152314, uint32_t(1)); }); }); truthy(t152316) ? t152316 : Value(object()); }), NM(199), SITE(92147));
return (less(({ const Value t152318[] = {get(w_65723, NM(492), SITE(92148)), Value(1730.0), i_65725}; call(G.hash_268, undefined, t152318, uint32_t(3)); }), Value(0.3), 0) ? TX(614) : ({ const Value t152317 = element(G.LOOK2_1407, q2_65728); truthy(t152317) ? t152317 : TX(614); }));
}
// species 47199
Value w10147(const Call& c) { (void)c;     Value r4_65848 = c[0]; 
return (less(r4_65848, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65848, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// species 48231
Value w10236(const Call& c) { (void)c;     Value r4_66383 = c[0]; 
return (less(r4_66383, Value(0.74), 0) ? listed({TX(537), Value(13.0), Value(25.0)}) : (less(r4_66383, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// countsDown 49237
Value w10255(const Call& c) { (void)c;     Value land2_66416 = c[0]; 
return Value(!truthy(({ const Value t153983 = listed({TX(48), TX(47), TX(509), TX(560)}); ({ const Value t153984[] = {get(land2_66416, NM(80), SITE(93202))}; invoke(t153983, NM(443), SITE(93203), t153984, uint32_t(1)); }); })));
}
// word 52261
Value w10489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67314 = get(self, NM(790), SITE(95239));
return (((({ Value t156145 = get(T6_67314, NM(502), SITE(95240)); (num(t156145) - num(get(self, NM(1499), SITE(95241)))); }) < 1.6) && ({ Value t156146 = get(T6_67314, NM(502), SITE(95242)); less(t156146, get(self, NM(1499), SITE(95243)), 3); })) ? listed({TX(11830), TX(5301)}) : null);
}
// hits 53370
Value w10591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67956 = c[0]; Value me_67957 = c[1]; Value t157692 = c[2]; if (t157692.undef()) t157692 = ({ const Value t157693 = get(get(self, NM(790), SITE(96763)), NM(4), SITE(96764)); ({ const Value t157694[] = {get(o_67956, NM(103), SITE(96765)), get(o_67956, NM(81), SITE(96766)), get(o_67956, NM(370), SITE(96767))}; invoke(t157693, NM(493), SITE(96768), t157694, uint32_t(3)); }); }); Value z_67958 = t157692; Value t157695 = c[3]; if (t157695.undef()) t157695 = Value(0.1); Value air_67959 = t157695; 
Value h4_67960 = add(({ const Value t157696[] = {o_67956}; call(G.halfOf_1700, undefined, t157696, uint32_t(1)); }), air_67959);
return Value((({ Value t157697 = add(z_67958, h4_67960); less(t157697, get(me_67957, NM(60), SITE(96769)), 1); }) && ({ double t157698 = (num(z_67958) - num(h4_67960)); less(Value(t157698), get(me_67957, NM(129), SITE(96770)), 0); })));
}
// merge 53998
Value w10629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68226 = c[0]; 
Value T6_68227 = get(self, NM(790), SITE(97813));
if (truthy(({ const Value t158676 = ({ const Value t158675 = ({ const bool t158674 = ((!(less(get(T6_68227, NM(224), SITE(97814)), Value(0.05), 1) && less(get(self, NM(125), SITE(97815)), Value((-0.15)), 0)) || less(get(o_68226, NM(370), SITE(97816)), Value(0.0), 0)) || ({ Value t158673 = get(o_68226, NM(2987), SITE(97817)); !equal(t158673, ({ 0.0; undefined; })); })); t158674 ? Value(t158674) : get(o_68226, NM(2986), SITE(97818)); }); truthy(t158675) ? t158675 : get(o_68226, NM(776), SITE(97819)); }); truthy(t158676) ? t158676 : get(o_68226, NM(822), SITE(97820)); }))) {
return undefined;
}
double g_68228 = ({ double t158679 = std::fabs(({ Value t158677 = get(T6_68227, NM(103), SITE(97821)); (num(t158677) - num(get(o_68226, NM(103), SITE(97822)))); })); (t158679 - (num(({ Value t158678 = get(T6_68227, NM(85), SITE(97823)); add(t158678, get(o_68226, NM(85), SITE(97824))); })) / 2.0)); });
if (truthy(({ const bool t158682 = (g_68228 > 4.0); t158682 ? Value(t158682) : ({ const Value t158680 = self; ({ const Value t158681[] = {o_68226}; invoke(t158680, NM(159), SITE(97825), t158681, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68229 = Jmin(0.62, num(add(({ const Value t158683 = self; ({ const Value t158684[] = {o_68226}; invoke(t158683, NM(1320), SITE(97826), t158684, uint32_t(1)); }); }), Value(0.05))));
for (Walk t158685(get(T6_68227, NM(117), SITE(97827))); t158685.next();) { Value x_68230 = t158685.now();
if (((((less(get(x_68230, NM(370), SITE(97828)), Value(0.0), 0) && !truthy(get(x_68230, NM(780), SITE(97829)))) && ({ Value t158686 = get(x_68230, NM(103), SITE(97830)); less(t158686, Value((num(get(o_68226, NM(103), SITE(97831))) - 8.0)), 1); })) && ({ double t158689 = ({ Value t158687 = get(x_68230, NM(103), SITE(97832)); (num(t158687) - num(get(o_68226, NM(103), SITE(97833)))); }); (t158689 < (30.0 + (num(({ Value t158688 = get(x_68230, NM(296), SITE(97834)); add(t158688, get(o_68226, NM(296), SITE(97835))); })) * 3.5))); })) && !truthy(({ const Value t158690 = self; ({ const Value t158691[] = {o_68226, Value(place9_68229), x_68230}; invoke(t158690, NM(1849), SITE(97836), t158691, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68226, NM(806), SITE(97837)), NM(126), SITE(97838)), Value(1.5), 1) && !truthy(({ const Value t158692 = T6_68227; ({ const Value t158693[] = {o_68226}; invoke(t158692, NM(735), SITE(97839), t158693, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t158694 = place9_68229; set(o_68226, NM(2207), Value(t158694), SITE(97840)); t158694; });
(void)({ const double t158695 = 0.3; set(o_68226, NM(2984), Value(t158695), SITE(97841)); t158695; });
(void)({ const bool t158696 = true; set(o_68226, NM(1224), Value(t158696), SITE(97842)); t158696; });
return undefined;
}
// kinOf 54110
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value k_68272 = c[0]; 
return ({ const Value t158784 = element(G.KIN_1731, k_68272); truthy(t158784) ? t158784 : TX(2743); });
}
// near15 56191
double f10791(Value X_69069, Value w_69023) { Globals& G = *now_; 
return ({ Value t161348 = ({ const Value t161345[] = {({ const Value t161346 = w_69023; ({ const Value t161347[] = {X_69069}; invoke(t161346, NM(497), SITE(100846), t161347, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161345, uint32_t(1)); }); (num(t161348) - G.OURS_289); });
}
Value w10791(const Call& c) { (void)c; const Value w_69023 = c.fn->held_()[0]; return Value(f10791(c[0], w_69023)); }
// function 56312
Value w10817(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value j_69021 = c.fn->held_()[3]; const Value line10_69032 = c.fn->held_()[4]; const double wide4_69146 = num(c.fn->held_()[5]); const Value w_69023 = c.fn->held_()[6]; const Value free4_69033 = c.fn->held_()[7]; const Value N8_69026 = c.fn->held_()[8]; const Value out10_69022 = c.fn->held_()[9];  Value h4_69205 = c[0]; 
double X0_69206 = (S03_69025 + ({ Value t161569 = ({ const Value t161568[] = {Value(0.0)}; call(h4_69205, undefined, t161568, uint32_t(1)); }); (num(t161569) * G.CELL6_1813); })); double l_69207 = (9.0 + (30.0 * Jpow(num(({ const Value t161570[] = {Value(1.0)}; call(h4_69205, undefined, t161570, uint32_t(1)); })), 1.3))); double c2_69208 = f10798(Value(X0_69206), ({ const Value t161571[] = {Value(2.0)}; call(h4_69205, undefined, t161571, uint32_t(1)); }), w_69023); double o0_69209 = (c2_69208 + (less(({ const Value t161575[] = {Value(3.0)}; call(h4_69205, undefined, t161575, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t161574 = (less(({ const Value t161572[] = {Value(4.0)}; call(h4_69205, undefined, t161572, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161574 * (1.0 + (0.25 * num(({ const Value t161573[] = {Value(5.0)}; call(h4_69205, undefined, t161573, uint32_t(1)); }))))); })));
if (!truthy(f10805(Value(X0_69206), Value((X0_69206 + l_69207)), free4_69033, N8_69026))) {
return undefined;
}
Value p_69210 = Value(array());
double o_69211 = o0_69209;
{ double s2_69212 = 0.0;
for (; (s2_69212 <= l_69207); (void)(s2_69212 = ({ double t161581 = s2_69212; (t161581 + (1.6 + (1.4 * num(({ const Value t161576 = self; ({ const Value t161577[] = {Value(202.0), ({ double t161578 = (num(j_69021) * 8.0); add(Value(t161578), lengthOf(p_69210, SITE(100888))); }), ({ const Value t161579[] = {Value((num(({ const Value t161580[] = {Value(6.0)}; call(h4_69205, undefined, t161580, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161579, uint32_t(1)); })}; invoke(t161576, NM(140), SITE(100889), t161577, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t161583 = p_69210; ({ const Value t161584[] = {listed({Value((X0_69206 + s2_69212)), Value(o_69211)})}; invoke(t161583, NM(2), SITE(100890), t161584, uint32_t(1)); }); });
(void)(o_69211 = (o0_69209 + ({ double t161591 = (num(({ const Value t161585 = self; ({ const Value t161586[] = {Value(203.0), ({ double t161587 = (num(j_69021) * 8.0); add(Value(t161587), lengthOf(p_69210, SITE(100891))); }), ({ const Value t161588[] = {Value((num(({ const Value t161589[] = {Value(6.0)}; call(h4_69205, undefined, t161589, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161588, uint32_t(1)); })}; invoke(t161585, NM(140), SITE(100892), t161586, uint32_t(3)); }); })) - 0.5); (t161591 * (less(({ const Value t161590[] = {Value(3.0)}; call(h4_69205, undefined, t161590, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10789(p_69210, Value(wide4_69146), Value(0.5), undefined, out10_69022);
return undefined;
}
// function 56404
Value w10827(const Call& c) { (void)c;   const Value b_69304 = c.fn->held_()[0]; const Value c2_69296 = c.fn->held_()[1]; Box* i_69302 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_69298 = num(c.fn->held_()[3]);  Value v_69306 = c[0]; Value k_69307 = c[1]; 
return Value(({ double t161704 = (num(add(v_69306, element(b_69304, k_69307))) / 2.0); (t161704 + (0.055 * ({ double t161703 = ({ Value t161702 = add(v_69306, element(b_69304, k_69307)); (num(t161702) - num(element(element(c2_69296, Jmod((num(add(i_69302->v, Value(n3_69298))) - 1.0), n3_69298)), k_69307))); }); (t161703 - num(element(element(c2_69296, Jmod(num(add(i_69302->v, Value(2.0))), n3_69298)), k_69307))); }))); }));
}
// eat 56566
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value t_69477 = c[0]; 
Value u_69478 = ({ const Value t162013[] = {t_69477, Value(3.4), Value(0.5)}; call(G.tog_1853, undefined, t162013, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162014[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_69478}; call(G.mid2_1854, undefined, t162014, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t162016 = (0.05 * num(({ const Value t162015[] = {Value((num(t_69477) * 9.0))}; call(G.sin3_1842, undefined, t162015, uint32_t(1)); }))); (t162016 * (1.0 - num(u_69478))); })))});
}
// cuffing 56679
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value t_69550 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t162143[] = {Value((num(t_69550) * 6.0))}; call(G.sin3_1842, undefined, t162143, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// knees 56727
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value t_69583 = c[0]; 
return made(SHAPE(1728), {Value((0.74 + (0.1 * num(({ const Value t162192[] = {Value((num(t_69583) * 2.4))}; call(G.sin3_1842, undefined, t162192, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// M2 57879
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69717 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162418[] = {s2_69717}; construct(global(NM(274), SITE(101111)), t162418, uint32_t(1)); }) : s2_69717);
}
// function 61027
Value w11100(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_70107 = c.fn->held_()[0]; const Value side8_70108 = c.fn->held_()[1];   
return ({ const Value t163136 = self; ({ const Value t163137[] = {Value(((std::floor((num(s2_70107) / 10.0)) * 10.0) + 5.0)), side8_70108}; invoke(t163136, NM(3114), SITE(101566), t163137, uint32_t(2)); }); });
}
// inYard 61081
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value d_70135 = c[0]; Value off3_70136 = c[1]; 
return Value((less(off3_70136, Value(9.0), 1) || (less(off3_70136, Value(5.0), 1) && ({ Value t163208 = ({ const Value t163207[] = {d_70135}; call(G.abs5_1992, undefined, t163207, uint32_t(1)); }); less(t163208, Value((num(get(G.STOP_1480, NM(428), SITE(101616))) - 4.0)), 0); }))));
}
// function 61220
Value w11126(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_70180 = c.fn->held_()[0];  Value q2_70182 = c[0]; Value n3_70183 = c[1]; 
return (truthy(n3_70183) ? q2_70182 : made(SHAPE(167), {({ const Value t163291[] = {mid6_70180, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_2016, undefined, t163291, uint32_t(4)); }), Value(true)}));
}
// ease4 61348
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value x_70249 = c[0]; Value a2_70250 = c[1]; Value b_70251 = c[2]; 
(void)(x_70249 = ({ const Value t163460[] = {Value(({ double t163461 = (num(x_70249) - num(a2_70250)); (t163461 / (num(b_70251) - num(a2_70250))); }))}; call(G.clamp6_2054, undefined, t163460, uint32_t(1)); }));
return Value(({ double t163463 = ({ Value t163462 = x_70249; (num(t163462) * num(x_70249)); }); (t163463 * (3.0 - (2.0 * num(x_70249)))); }));
}
// steps 63572
Value w11303(const Call& c) { (void)c;     Value who3_70954 = c[0]; Value list5_70955 = c[1]; Value t165849 = c[2]; if (t165849.undef()) t165849 = Value(object()); Value o_70956 = t165849; 
return Value(function(w11304, "", 1, {who3_70954, o_70956, list5_70955}, 0));
}
// function 63771
Value w11332(const Call& c) { (void)c;   const Value S44_71033 = c.fn->held_()[0]; const Value o_71032 = c.fn->held_()[1];  Value a2_71047 = c[0]; 
const Value t166382 = listOf(({ const Value t166379 = S44_71033; ({ const Value t166380[] = {({ const Value t166381 = get(o_71032, NM(1169), SITE(104012)); truthy(t166381) ? t166381 : listed({listed({TX(1619), TX(1123)}), listed({TX(1463), TX(1074)}), listed({TX(1464), ({ 0.0; undefined; })}), listed({TX(1320), ({ 0.0; undefined; })}), listed({TX(1619), TX(1123)})}); })}; invoke(t166379, NM(1128), SITE(104013), t166380, uint32_t(1)); }); })); Value p_71048 = element(t166382, 0.0); Value h4_71049 = element(t166382, 1.0);
return ({ const Value t166383 = a2_71047; ({ const Value t166384[] = {p_71048, ({ const Value t166385 = S44_71033; ({ const Value t166386[] = {Value(4.0), Value(9.0)}; invoke(t166385, NM(126), SITE(104014), t166386, uint32_t(2)); }); }), made(SHAPE(184), {h4_71049, (equal(h4_71049, TX(1123)) ? TX(1620) : ({ 0.0; undefined; }))})}; invoke(t166383, NM(1131), SITE(104015), t166384, uint32_t(3)); }); });
}
// shut3 69973
Value f11538(Value x_71659, Value z_71660, Value L5_71648, Value a2_71645, Value w_71649, Value h4_71650) { Globals& G = *now_; 
return ({ const Value t169531 = ({ const Value t169529[] = {L5_71648, a2_71645, x_71659, z_71660, made(SHAPE(1771), {Value(false)})}; call(G.touch_7520, undefined, t169529, uint32_t(5)); }); truthy(t169531) ? t169531 : ({ const Value t169530[] = {L5_71648, x_71659, z_71660, Value((num(w_71649) * 0.8)), h4_71650}; call(G.deepIn_2184, undefined, t169530, uint32_t(5)); }); });
}
// covered 70643
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72082 = c[0]; Value a2_72083 = c[1]; Value x_72084 = c[2]; Value y_72085 = c[3]; Value m3_72086 = c[4]; Value t_72087 = c[5]; Value line10_72088 = c[6]; 
Value P15_72089 = ({ const Value t170561[] = {K2_72082, a2_72083, x_72084, y_72085, m3_72086, line10_72088}; call(G.pen2_2212, undefined, t170561, uint32_t(6)); }); double u_72090 = (truthy(get(a2_72083, NM(66), SITE(107324))) ? 0.75 : 0.22);
(void)({ const Value t170562 = P15_72089; ({ const Value t170563[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11979), ({ const Value t170564 = Value((u_72090 * 0.3)); ({ const Value t170565[] = {Value(3.0)}; invoke(t170564, NM(437), SITE(107325), t170565, uint32_t(1)); }); }), TX(22)})}; invoke(t170562, NM(564), SITE(107326), t170563, uint32_t(5)); }); });
(void)({ const Value t170566 = P15_72089; ({ const Value t170567[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t170568[] = {TX(11980)}; call(t_72087, undefined, t170568, uint32_t(1)); })}; invoke(t170566, NM(581), SITE(107327), t170567, uint32_t(2)); }); });
(void)({ const Value t170569 = P15_72089; ({ const Value t170570[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t170571[] = {TX(11981)}; call(t_72087, undefined, t170571, uint32_t(1)); }), Value(0.02)}; invoke(t170569, NM(49), SITE(107328), t170570, uint32_t(3)); }); });
(void)({ const Value t170572 = P15_72089; ({ const Value t170573[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170574[] = {TX(11981)}; call(t_72087, undefined, t170574, uint32_t(1)); }), Value(0.02)}; invoke(t170572, NM(49), SITE(107329), t170573, uint32_t(3)); }); });
(void)({ const Value t170575 = P15_72089; ({ const Value t170576[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11982), ({ const Value t170577 = Value(u_72090); ({ const Value t170578[] = {Value(2.0)}; invoke(t170577, NM(437), SITE(107330), t170578, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t170575, NM(49), SITE(107331), t170576, uint32_t(3)); }); });
return undefined;
}
// function 72175
Value w11742(const Call& c) { (void)c;   const Value w_72706 = c.fn->held_()[0]; const double s2_72712 = num(c.fn->held_()[1]);  Value d_72715 = c[0]; 
Value q3_72716 = ({ const Value t171895 = w_72706; ({ const Value t171896[] = {add(Value(s2_72712), d_72715)}; invoke(t171895, NM(497), SITE(108195), t171896, uint32_t(1)); }); });
return Value(((equal(get(q3_72716, NM(126), SITE(108196)), Value(1.0)) && equal(get(q3_72716, NM(302), SITE(108197)), Value(1.0))) && less(get(q3_72716, NM(1422), SITE(108198)), Value(0.1), 0)));
}
// reach 72185
Value w11745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_72719 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108205)))));
return Value(((260.0 + (v_72719 * 8.0)) + ((v_72719 * v_72719) / 6.0)));
}
// function 72190
Value w11748(const Call& c) { (void)c;   const Value e_72723 = c.fn->held_()[0];  Value q2_72735 = c[0]; 
return ({ const bool t171932 = !truthy(element(q2_72735, 2.0)); t171932 ? Value(t171932) : ({ const Value t171929 = q2_72735; const Value t171930 = element(t171929, Value(2.0)); ({ const Value t171931[] = {e_72723}; call(t171930, t171929, t171931, uint32_t(1)); }); }); });
}
// FIRES 72568
Value w11781(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2422;
}
// onto 74127
Value w11938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73635 = c[0]; 
return (less(get(q2_73635, NM(456), SITE(108939)), Value(0.0), 1) ? Value((G.FORMS3_2331 + 1.0)) : (({ Value t173421 = get(q2_73635, NM(655), SITE(108938)); less(t173421, Value(G.FORMS3_2331), 0); }) ? Value(({ double t173420 = G.FORMS3_2331; Jmin(t173420, ({ Value t173419 = add(get(q2_73635, NM(655), SITE(108935)), Value(1.0)); Jmax(num(t173419), std::ceil(num(get(q2_73635, NM(428), SITE(108936))))); })); })) : get(q2_73635, NM(655), SITE(108937))));
}
// name 74985
Value w11976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73787 = get(self, NM(1286), SITE(109538)); Value n3_73788 = get(self, NM(219), SITE(109539)); Value names6_73789 = made(SHAPE(1851), {TX(12031), TX(12051), TX(12052), TX(12043)});
if (truthy(({ const Value t173958 = ({ const Value t173957 = o_73787; !truthy(t173957) ? t173957 : Value(less(get(o_73787, NM(489), SITE(109540)), Value(0.05), 1)); }); !truthy(t173958) ? t173958 : Value(((equal(n3_73788, TX(12042)) || equal(n3_73788, TX(12041))) || equal(n3_73788, TX(12043)))); }))) {
return (less(get(o_73787, NM(1102), SITE(109541)), Value(0.5), 1) ? (equal(n3_73788, TX(12043)) ? TX(12053) : TX(12048)) : n3_73788);
}
return ({ const Value t173959 = element(names6_73789, n3_73788); truthy(t173959) ? t173959 : n3_73788; });
}
// function 76373
Value w12078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74315 = c.fn->held_()[0]; const double left_74334 = num(c.fn->held_()[1]); const Value X_74333 = c.fn->held_()[2]; const Value e_74331 = c.fn->held_()[3]; const Value time_74318 = c.fn->held_()[4]; const Value here3_74317 = c.fn->held_()[5];   
Value was_74335 = get(get(K2_74315, NM(186), SITE(111217)), NM(30), SITE(111218));
(void)({ Value t176021 = get(K2_74315, NM(186), SITE(111219)); ({ const double t176020 = (num(was_74335) * num(({ const Value t176019[] = {Value(left_74334), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176019, uint32_t(3)); }))); set(t176021, NM(30), Value(t176020), SITE(111220)); t176020; }); });
(void)({ const Value t176022 = K2_74315; ({ const Value t176023[] = {X_74333, get(e_74331, NM(493), SITE(111221)), ({ Obj* t176024 = object(5); copyInto(t176024, ({ const Value t176025 = K2_74315; ({ const Value t176026[] = {get(e_74331, NM(80), SITE(111222))}; invoke(t176025, NM(631), SITE(111223), t176026, uint32_t(1)); }); })); t176024->put(NM(496), Value(((num(time_74318) - num(get(e_74331, NM(1237), SITE(111224)))) * 11.0))); t176024->put(NM(617), Value(true)); t176024->put(NM(370), Value((-num(get(e_74331, NM(271), SITE(111225)))))); t176024->put(NM(1063), Value(true)); Value{t176024}; })}; invoke(t176022, NM(505), SITE(111226), t176023, uint32_t(3)); }); });
double m3_74336 = ({ Value t176028 = get(K2_74315, NM(116), SITE(111227)); (num(t176028) / num(({ Value t176027 = get(e_74331, NM(493), SITE(111228)); add(t176027, get(K2_74315, NM(587), SITE(111229))); }))); }); Value x_74337 = ({ const Value t176029 = K2_74315; ({ const Value t176030[] = {X_74333, get(e_74331, NM(493), SITE(111230))}; invoke(t176029, NM(592), SITE(111231), t176030, uint32_t(2)); }); }); Value y_74338 = ({ const Value t176031 = K2_74315; ({ const Value t176032[] = {({ const Value t176033 = get(self, NM(4), SITE(111232)); ({ const Value t176034[] = {X_74333}; invoke(t176033, NM(42), SITE(111233), t176034, uint32_t(1)); }); }), get(e_74331, NM(493), SITE(111234))}; invoke(t176031, NM(593), SITE(111235), t176032, uint32_t(2)); }); });
if (less(get(here3_74317, NM(754), SITE(111236)), Value(0.4), 1)) {
{
double s2_74339 = std::fabs(std::sin(((num(time_74318) - num(get(e_74331, NM(1237), SITE(111237)))) * 11.0)));
(void)({ Value t176040 = get(K2_74315, NM(186), SITE(111243)); ({ const Value t176039 = ({ const Value t176035 = K2_74315; ({ const Value t176036[] = {({ const Value t176037 = K2_74315; ({ const Value t176038[] = {get(get(K2_74315, NM(207), SITE(111238)), NM(579), SITE(111239)), get(K2_74315, NM(1225), SITE(111240)), Value(0.5)}; invoke(t176037, NM(556), SITE(111241), t176038, uint32_t(3)); }); }), Value((0.7 * s2_74339))}; invoke(t176035, NM(555), SITE(111242), t176036, uint32_t(2)); }); }); set(t176040, NM(289), t176039, SITE(111244)); t176039; }); });
(void)({ const double t176041 = 0.9; set(get(K2_74315, NM(186), SITE(111245)), NM(290), Value(t176041), SITE(111246)); t176041; });
(void)({ const Value t176042 = get(K2_74315, NM(186), SITE(111247)); invoke(t176042, NM(119), SITE(111248), nullptr, uint32_t(0)); });
for (Walk t176043(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176043.next();) { Value a2_74340 = t176043.now();
{
(void)({ const Value t176044 = get(K2_74315, NM(186), SITE(111249)); ({ const Value t176045[] = {add(x_74337, Value(((num(a2_74340) * 0.25) * m3_74336))), Value((num(y_74338) - (0.05 * m3_74336)))}; invoke(t176044, NM(326), SITE(111250), t176045, uint32_t(2)); }); });
(void)({ const Value t176046 = get(K2_74315, NM(186), SITE(111251)); ({ const Value t176047[] = {add(x_74337, Value(((num(a2_74340) * 0.5) * m3_74336))), Value((num(y_74338) - ((0.1 + (0.22 * s2_74339)) * m3_74336)))}; invoke(t176046, NM(276), SITE(111252), t176047, uint32_t(2)); }); });
}
}
(void)({ const Value t176048 = get(K2_74315, NM(186), SITE(111253)); invoke(t176048, NM(291), SITE(111254), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176049 = was_74335; set(get(K2_74315, NM(186), SITE(111255)), NM(30), t176049, SITE(111256)); t176049; });
return undefined;
}
// band7 76836
Value f12120(Value a2_74658, Value b_74659, Value c2_74634, Value R6_74633) { 
(void)({ const Value t176777 = c2_74634; invoke(t176777, NM(119), SITE(111892), nullptr, uint32_t(0)); });
(void)({ const Value t176778 = R6_74633; ({ const Value t176779[] = {a2_74658}; invoke(t176778, NM(452), SITE(111893), t176779, uint32_t(1)); }); });
(void)({ const Value t176780 = R6_74633; ({ const Value t176781[] = {b_74659}; invoke(t176780, NM(158), SITE(111894), t176781, uint32_t(1)); }); });
(void)({ const Value t176782 = c2_74634; invoke(t176782, NM(277), SITE(111895), nullptr, uint32_t(0)); });
return undefined;
}
// fade 77694
Value w12185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75459 = c[0]; Value f3_75460 = c[1]; 
if (less(a2_75459, Value(0.005), 0)) {
return undefined;
}
Value x_75461 = get(self, NM(7), SITE(112893)); Value was_75462 = get(x_75461, NM(30), SITE(112894));
(void)({ const double t178000 = (num(was_75462) * Jmin(1.0, num(a2_75459))); set(x_75461, NM(30), Value(t178000), SITE(112895)); t178000; });
(void)({ const Value t178001[] = {self}; call(f3_75460, undefined, t178001, uint32_t(1)); });
(void)({ const Value t178002 = was_75462; set(x_75461, NM(30), t178002, SITE(112896)); t178002; });
return undefined;
}
// function 78554
Value w12293(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75787 = c.fn->held_()[0];  Value p3_75789 = c[0]; 
return ({ const Value t179009[] = {p3_75789, o_75787}; call(G.hung_2481, undefined, t179009, uint32_t(2)); });
}
// squares2 87978
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77800 = c[0]; 
for (Walk t183572(get(K2_77800, NM(450), SITE(116248))); t183572.next();) { Value i_77801 = t183572.now();
if ((equal(get(i_77801, NM(83), SITE(116249)), TX(616)) && equal(get(i_77801, NM(478), SITE(116250)), TX(12339)))) {
{
Value x_77802 = ({ const Value t183573 = K2_77800; ({ const Value t183574[] = {get(i_77801, NM(103), SITE(116251)), Value(66.0)}; invoke(t183573, NM(592), SITE(116252), t183574, uint32_t(2)); }); });
if ((less(x_77802, Value((num(get(get(K2_77800, NM(476), SITE(116253)), NM(7), SITE(116254))) - 260.0)), 1) && less(x_77802, add(get(K2_77800, NM(595), SITE(116255)), Value(260.0)), 0))) {
(void)({ const Value t183575[] = {K2_77800, i_77801}; call(G.foot3_2734, undefined, t183575, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 89345
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value e_78444 = c[0]; 
return ({ const Value t184783 = ({ const Value t184782[] = {e_78444}; call(G.day3_2802, undefined, t184782, uint32_t(1)); }); !truthy(t184783) ? t184783 : Value(less(get(get(e_78444, NM(501), SITE(117001)), NM(42), SITE(117002)), Value(1700.0), 1)); });
}
// sage 89827
Value w12850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185289[] = {Value(6.0), Value(function(w12851, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185289, uint32_t(2)); });
}
// yucca 89827
Value w12858(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185301[] = {Value(5.0), G.yucca_2839}; call(G.set4_2830, undefined, t185301, uint32_t(2)); });
}
// function 90698
Value w12898(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78997 = c.fn->held_()[0]; const Value i_78998 = c.fn->held_()[1];   
return ({ const Value t186364[] = {K2_78997, i_78998, Value(3.0), Value((num(get(i_78998, NM(493), SITE(117875))) - 3.0)), Value(Jmod(num(get(i_78998, NM(492), SITE(117876))), 71.0)), made(SHAPE(1585), {TX(500), TX(1075), Value((-1.0))})}; call(G.people2_2861, undefined, t186364, uint32_t(6)); });
}
// lights 91131
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79363 = c[0]; Value q2_79364 = c[1]; Value T6_79365 = c[2]; 
const Value t187422 = K2_79363; needObject(t187422); Value c2_79366 = get(t187422, NM(186), SITE(118635)); const Value t187423 = T6_79365; needObject(t187423); Value x_79367 = get(t187423, NM(7), SITE(118636)); Value y_79368 = get(t187423, NM(8), SITE(118637)); Value m3_79369 = get(t187423, NM(302), SITE(118638)); double t_79370 = Jmod(num(get(K2_79363, NM(502), SITE(118639))), 40.0); double n3_79371 = 3.0; Value go4_79372 = ({ const Value t187424[] = {Value(t_79370), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t187424, uint32_t(3)); }); double a2_79373 = ({ double t187427 = ({ Value t187425 = get(get(K2_79363, NM(207), SITE(118640)), NM(607), SITE(118641)); (num(t187425) * (1.0 - num(go4_79372))); }); (t187427 * num(({ const Value t187426[] = {Value(t_79370), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t187426, uint32_t(3)); }))); });
if ((a2_79373 < 0.02)) {
return undefined;
}
{ double j_79374 = 0.0;
for (; (j_79374 < n3_79371); (j_79374 = (j_79374 + 1.0))) {
{
Value X_79375 = ({ Value t187431 = ({ Value t187430 = add(x_79367, Value(((j_79374 - 1.0) * 13.0))); add(t187430, Value((5.0 * std::sin(({ double t187429 = (num(get(K2_79363, NM(502), SITE(118642))) * 0.4); (t187429 + j_79374); }))))); }); add(t187431, Value((num(go4_79372) * 300.0))); }); double Y_79376 = ({ double t187434 = ({ double t187433 = (num(y_79368) - 34.0); (t187433 - (8.0 * std::sin(({ double t187432 = (num(get(K2_79363, NM(502), SITE(118643))) * 0.3); (t187432 + (j_79374 * 2.0)); })))); }); (t187434 - (num(go4_79372) * 60.0)); });
(void)({ const Value t187435[] = {K2_79363, X_79375, Value(Y_79376), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79373))}; call(G.glow2_2826, undefined, t187435, uint32_t(6)); });
(void)({ const Value t187438 = ({ const Value t187436 = K2_79363; ({ const Value t187437[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79373)}; invoke(t187436, NM(555), SITE(118644), t187437, uint32_t(2)); }); }); set(c2_79366, NM(27), t187438, SITE(118645)); t187438; });
(void)({ const Value t187439 = c2_79366; invoke(t187439, NM(119), SITE(118646), nullptr, uint32_t(0)); });
(void)({ const Value t187440 = c2_79366; ({ const Value t187441[] = {X_79375, Value(Y_79376), Value(1.7), Value(0.0), Value(G.TAU36_2817)}; invoke(t187440, NM(275), SITE(118647), t187441, uint32_t(5)); }); });
(void)({ const Value t187442 = c2_79366; invoke(t187442, NM(204), SITE(118648), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79369; undefined; });
return undefined;
}
// stem 91505
Value w13006(const Call& c) { (void)c;     Value x02_79571 = c[0]; Value y02_79572 = c[1]; Value x12_79573 = c[2]; Value y12_79574 = c[3]; Value w0_79575 = c[4]; Value w1_79576 = c[5]; 
return listed({listed({Value((num(x02_79571) - num(w0_79575))), y02_79572}), listed({Value((num(x12_79573) - num(w1_79576))), y12_79574}), listed({add(x12_79573, w1_79576), y12_79574}), listed({add(x02_79571, w0_79575), y02_79572})});
}
// function 92097
Value w13040(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79706 = c.fn->held_()[0]; const Value T6_79705 = c.fn->held_()[1]; const Value town2_79702 = c.fn->held_()[2];  Value K3_79707 = c[0]; Value P15_79708 = c[1]; 
if (truthy(({ const bool t188030 = (Jmod(num(({ Value t188027 = get(p_79706, NM(495), SITE(118952)); add(t188027, get(T6_79705, NM(127), SITE(118953))); })), 3.0) == 2.0); t188030 ? Value(t188030) : ({ const Value t188029 = town2_79702; !truthy(t188029) ? t188029 : ({ const Value t188028[] = {K3_79707, get(p_79706, NM(477), SITE(118954))}; call(G.atSign_2931, undefined, t188028, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188031 = P15_79708; ({ const Value t188032[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_79706, NM(495), SITE(118955))}; invoke(t188031, NM(574), SITE(118956), t188032, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188033[] = {P15_79708, Value(0.0), Value((-0.1)), Value(({ double t188034 = (truthy(town2_79702) ? 10.0 : 8.0); (t188034 + (3.0 * num(get(p_79706, NM(140), SITE(118957))))); })), Value(double(i32(num(({ Value t188035 = get(p_79706, NM(495), SITE(118958)); add(t188035, get(T6_79705, NM(127), SITE(118959))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t188033, uint32_t(5)); });
if (truthy(({ const Value t188037 = ({ const Value t188036 = town2_79702; !truthy(t188036) ? t188036 : Value(less(get(get(K3_79707, NM(207), SITE(118960)), NM(65), SITE(118961)), Value(0.02), 1)); }); !truthy(t188037) ? t188037 : Value(!truthy(get(get(K3_79707, NM(268), SITE(118962)), NM(1455), SITE(118963)))); }))) {
(void)({ const Value t188038[] = {K3_79707, P15_79708, Value(function(w13041, "", 2, {p_79706, T6_79705}, 2))}; call(G.alive_2608, undefined, t188038, uint32_t(3)); });
}
return undefined;
}
// warm9 93162
Value w13097(const Call& c) { Globals& G = *now_; (void)c;     Value e_79842 = c[0]; 
return ({ const Value t188230 = ({ const Value t188229[] = {e_79842}; call(G.dry2_2963, undefined, t188229, uint32_t(1)); }); !truthy(t188230) ? t188230 : Value(less(get(get(e_79842, NM(501), SITE(119085)), NM(490), SITE(119086)), Value(14.0), 1)); });
}
// function 93464
Value w13127(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79994 = c[0]; 
return ({ Arr* t188465 = array(1); spread(t188465, p_79994); const Value t188465r = call(R6_79990, undefined, t188465->a, uint32_t(t188465->n)); keep(t188465); t188465r; });
}
// fireview 94216
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80449 = c[0]; Value i_80450 = c[1]; Value T6_80451 = c[2]; 
Value P15_80452 = ({ const Value t189785[] = {K2_80449, T6_80451, made(SHAPE(963), {({ const Value t189786 = K2_80449; ({ const Value t189787[] = {Value(0.75), get(T6_80451, NM(302), SITE(120024))}; invoke(t189786, NM(34), SITE(120025), t189787, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t189785, uint32_t(3)); });
(void)({ const Value t189788 = P15_80452; ({ const Value t189789[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t189790 = K2_80449; ({ const Value t189791[] = {({ const Value t189792 = K2_80449; ({ const Value t189793[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80449, NM(583), SITE(120026)))))}; invoke(t189792, NM(556), SITE(120027), t189793, uint32_t(3)); }); }), Value(0.8)}; invoke(t189790, NM(584), SITE(120028), t189791, uint32_t(2)); }); }), Value(false)}; invoke(t189788, NM(562), SITE(120029), t189789, uint32_t(3)); }); });
{ double e_80453 = 0.0;
for (; (e_80453 < 12.0); (e_80453 = (e_80453 + 1.0))) {
{
double a2_80454 = ((-52.0) + (e_80453 * 9.4)); double b_80455 = (6.0 - (std::fabs(a2_80454) * 0.26));
if ((std::fabs(a2_80454) > 11.0)) {
(void)({ const Value t189795 = P15_80452; ({ const Value t189796[] = {Value(a2_80454), Value((b_80455 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t189797[] = {get(i_80450, NM(492), SITE(120030)), Value(e_80453)}; call(G.hash_268, undefined, t189797, uint32_t(2)); }))))), TX(537), Value(e_80453)}; invoke(t189795, NM(574), SITE(120031), t189796, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t189798 = P15_80452; ({ const Value t189799[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t189798, NM(571), SITE(120032), t189799, uint32_t(5)); }); });
(void)({ const Value t189800 = P15_80452; ({ const Value t189801[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t189800, NM(476), SITE(120033), t189801, uint32_t(5)); }); });
(void)({ const Value t189802 = P15_80452; ({ const Value t189803[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t189802, NM(476), SITE(120034), t189803, uint32_t(5)); }); });
(void)({ const Value t189804 = P15_80452; ({ const Value t189805[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80450, NM(492), SITE(120035)), made(SHAPE(513), {Value(1.0)})}; invoke(t189804, NM(569), SITE(120036), t189805, uint32_t(10)); }); });
(void)({ const Value t189806 = P15_80452; ({ const Value t189807[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t189808 = P15_80452; ({ const Value t189809[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t189808, NM(565), SITE(120037), t189809, uint32_t(1)); }); })}; invoke(t189806, NM(562), SITE(120038), t189807, uint32_t(2)); }); });
(void)({ const Value t189810 = P15_80452; ({ const Value t189811[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80452, NM(190), SITE(120039)), Value(0.9)}; invoke(t189810, NM(210), SITE(120040), t189811, uint32_t(3)); }); });
return undefined;
}
// function 95384
Value w13327(const Call& c) { (void)c;   const Value d_81206 = c.fn->held_()[0];  const Value t191737 = listOf(c[0]); Value a2_81207 = element(t191737, 0.0); Value b_81208 = element(t191737, 1.0); 
return listed({Value((num(a2_81207) * num(d_81206))), b_81208});
}
// grow3 97629
Value f13530(double x_82395, double y_82396, double a2_82397, double r4_82398, double deep4_82399, Value W9_82392, Value L5_82391, Value s2_82389) { Globals& G = *now_; 
double X_82400 = (x_82395 + (std::sin(a2_82397) * r4_82398)); double Y_82401 = (y_82396 + (std::cos(a2_82397) * r4_82398));
(void)({ const Value t194425 = W9_82392; ({ const Value t194426[] = {({ const Value t194427[] = {Value(x_82395), Value(y_82396), Value(X_82400), Value(Y_82401), Value((0.012 + (0.009 * deep4_82399))), Value((0.009 + (0.007 * deep4_82399)))}; call(G.stick2_3055, undefined, t194427, uint32_t(6)); })}; invoke(t194425, NM(2), SITE(122780), t194426, uint32_t(1)); }); });
if (truthy(deep4_82399)) {
for (Walk t194428(listed({Value((-1.0)), Value(1.0)})); t194428.next();) { Value d_82402 = t194428.now();
(void)f13530(X_82400, Y_82401, ((a2_82397 * 0.8) + (num(d_82402) * (0.34 + (0.12 * num(f13529(lengthOf(W9_82392, SITE(122781)), s2_82389)))))), (r4_82398 * 0.74), (deep4_82399 - 1.0), W9_82392, L5_82391, s2_82389);
}
} else {
{ double e_82403 = 0.0;
for (; (e_82403 < 7.0); (e_82403 = (e_82403 + 1.0))) {
{
double q2_82404 = ((-1.6) + ((3.2 * e_82403) / 6.0));
(void)({ const Value t194430 = L5_82391; ({ const Value t194431[] = {listed({listed({Value((X_82400 - 0.012)), Value(Y_82401)}), listed({Value((X_82400 + (std::sin(q2_82404) * 0.1))), Value((Y_82401 + (std::cos(q2_82404) * 0.09)))}), listed({Value((X_82400 + 0.012)), Value(Y_82401)})})}; invoke(t194430, NM(2), SITE(122782), t194431, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// each 98024
Value w13598(const Call& c) { (void)c;     Value j_82598 = c[0]; Value r4_82599 = c[1]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82598), 5.0) == 0.0))});
}
// hens 98262
Value w13647(const Call& c) { (void)c;     Value K2_82816 = c[0]; Value q2_82817 = c[1]; Value T6_82818 = c[2]; 
{ double j_82819 = 0.0;
for (; (j_82819 < 5.0); (j_82819 = (j_82819 + 1.0))) {
{
double t_82820 = ({ double t195238 = (num(get(K2_82816, NM(502), SITE(123245))) * 0.35); (t195238 + (j_82819 * 1.7)); });
(void)({ const Value t195239 = K2_82816; ({ const Value t195240[] = {TX(1482), add(({ Value t195241 = get(q2_82817, NM(103), SITE(123246)); add(t195241, Value((j_82819 * 0.9))); }), Value((std::sin(t_82820) * 0.7))), Value((num(({ Value t195242 = get(q2_82817, NM(493), SITE(123247)); add(t195242, Value((0.5 * Jmod(j_82819, 3.0)))); })) - 0.5)), made(SHAPE(2047), {Value(((std::cos(t_82820) > 0.0) ? 1.0 : (-1.0))), Value((t_82820 * 7.0)), Value(((std::sin(({ double t195243 = (num(get(K2_82816, NM(502), SITE(123248))) * 2.0); (t195243 + (j_82819 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t195244 = listed({TX(13056), TX(13057), TX(13058)}); element(t195244, Jmod(j_82819, 3.0)); })})}; invoke(t195239, NM(1152), SITE(123249), t195240, uint32_t(4)); }); });
}
} }
return undefined;
}
// footballkids 98320
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82850 = c[0]; Value q2_82851 = c[1]; Value T6_82852 = c[2]; 
double n3_82853 = 5.0; double u_82854 = ({ double t195387 = (num(get(K2_82850, NM(502), SITE(123327))) * 0.32); (t195387 + (num(({ const Value t195385 = T6_82852; ({ const Value t195386[] = {Value(1.0)}; invoke(t195385, NM(61), SITE(123328), t195386, uint32_t(1)); }); })) * 9.0)); }); double bx4_82855 = (6.0 * num(({ const Value t195388[] = {get(q2_82851, NM(495), SITE(123329)), Value(4.0), Value(u_82854)}; call(G.noise_269, undefined, t195388, uint32_t(3)); }))); bool dirt2_82856 = less(get(get(K2_82850, NM(501), SITE(123330)), NM(754), SITE(123331)), Value(0.2), 0);
{ double j_82859 = 0.0;
for (; (j_82859 < n3_82853); (j_82859 = (j_82859 + 1.0))) {
{
Value X_82860 = ({ Value t195394 = ({ Value t195391 = ({ Value t195390 = get(q2_82851, NM(103), SITE(123332)); add(t195390, Value((bx4_82855 * (0.5 + (0.1 * j_82859))))); }); add(t195391, Value(((j_82859 - 2.0) * 2.1))); }); add(t195394, Value((num(({ const Value t195392[] = {({ Value t195393 = get(q2_82851, NM(495), SITE(123333)); add(t195393, Value(j_82859)); }), Value(6.0), Value((u_82854 * 1.6))}; call(G.noise_269, undefined, t195392, uint32_t(3)); })) * 1.6))); }); double dir_82861 = (less(X_82860, add(get(q2_82851, NM(103), SITE(123334)), Value(bx4_82855)), 0) ? 1.0 : (-1.0));
(void)({ const Value t195395 = K2_82850; ({ const Value t195396[] = {X_82860, ({ Value t195397 = get(q2_82851, NM(493), SITE(123335)); add(t195397, Value(((Jmod(j_82859, 3.0) - 1.0) * 0.9))); }), ({ Obj* t195398 = object(4); copyInto(t195398, ({ const Value t195399 = K2_82850; ({ const Value t195400[] = {({ Value t195401 = get(q2_82851, NM(495), SITE(123336)); add(t195401, Value(j_82859)); })}; invoke(t195399, NM(631), SITE(123337), t195400, uint32_t(1)); }); })); t195398->put(NM(152), Value((0.7 + (0.1 * Jmod(j_82859, 2.0))))); t195398->put(NM(370), Value(dir_82861)); t195398->put(NM(496), Value(({ double t195402 = (num(get(K2_82850, NM(502), SITE(123338))) * 8.0); (t195402 + (j_82859 * 2.0)); }))); Value{t195398}; })}; invoke(t195395, NM(505), SITE(123339), t195396, uint32_t(3)); }); });
}
} }
double h4_82857 = (std::fabs(num(({ const Value t195403[] = {get(q2_82851, NM(495), SITE(123340)), Value(8.0), Value((u_82854 * 4.0))}; call(G.noise_269, undefined, t195403, uint32_t(3)); }))) * 1.4); Value P15_82858 = ({ const Value t195404[] = {K2_82850, add(get(q2_82851, NM(103), SITE(123341)), Value(bx4_82855)), get(q2_82851, NM(493), SITE(123342)), get(T6_82852, NM(190), SITE(123343))}; call(G.spot_3091, undefined, t195404, uint32_t(4)); });
(void)({ const Value t195405 = P15_82858; ({ const Value t195406[] = {Value(0.0), Value((0.12 + h4_82857)), Value(0.13), ({ const Value t195407 = T6_82852; ({ const Value t195408[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t195407, NM(204), SITE(123344), t195408, uint32_t(1)); }); }), Value(true)}; invoke(t195405, NM(349), SITE(123345), t195406, uint32_t(5)); }); });
if (dirt2_82856) {
(void)({ const Value t195409 = K2_82850; ({ const Value t195410[] = {add(get(q2_82851, NM(103), SITE(123346)), Value(bx4_82855)), Value(function(w13653, "", 1, {K2_82850, q2_82851}, 2)), get(q2_82851, NM(493), SITE(123347)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t195409, NM(899), SITE(123348), t195410, uint32_t(9)); }); });
}
(void)({ const Value t195411 = P15_82858; ({ const Value t195412[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t195413 = T6_82852; ({ const Value t195414[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t195413, NM(204), SITE(123349), t195414, uint32_t(1)); }); }), Value(1.4)}; invoke(t195411, NM(210), SITE(123350), t195412, uint32_t(3)); }); });
return undefined;
}
// function 98702
Value w13698(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83103 = c.fn->held_()[0]; const Value i_83104 = c.fn->held_()[1]; const Value T6_83105 = c.fn->held_()[2]; const double n3_83106 = num(c.fn->held_()[3]);   
Value F6_83122 = ({ const Value t196131[] = {K2_83103, i_83104, T6_83105, Value((f13696(1.0, n3_83106, T6_83105) + 3.6))}; call(G.at9_3117, undefined, t196131, uint32_t(4)); });
(void)f2979(K2_83103, F6_83122, 0.0, 0.9);
(void)({ const Value t196132 = K2_83103; ({ const Value t196133[] = {add(({ Value t196134 = get(i_83104, NM(103), SITE(123813)); add(t196134, Value(f13696(1.0, n3_83106, T6_83105))); }), Value(5.0)), Value((num(get(i_83104, NM(493), SITE(123814))) - 1.0)), ({ Obj* t196135 = object(4); copyInto(t196135, ({ const Value t196136 = K2_83103; ({ const Value t196137[] = {Value(Jmod(num(get(i_83104, NM(492), SITE(123815))), 83.0))}; invoke(t196136, NM(631), SITE(123816), t196137, uint32_t(1)); }); })); t196135->put(NM(361), TX(1320)); t196135->put(NM(801), TX(2171)); t196135->put(NM(370), Value((-1.0))); Value{t196135}; })}; invoke(t196132, NM(505), SITE(123817), t196133, uint32_t(3)); }); });
(void)({ const Value t196138 = K2_83103; ({ const Value t196139[] = {add(({ Value t196140 = get(i_83104, NM(103), SITE(123818)); add(t196140, Value(f13696(1.0, n3_83106, T6_83105))); }), Value(2.2)), Value((num(get(i_83104, NM(493), SITE(123819))) - 1.0)), ({ Obj* t196141 = object(3); copyInto(t196141, ({ const Value t196142 = K2_83103; ({ const Value t196143[] = {Value(Jmod(num(get(i_83104, NM(492), SITE(123820))), 79.0))}; invoke(t196142, NM(631), SITE(123821), t196143, uint32_t(1)); }); })); t196141->put(NM(361), TX(1320)); t196141->put(NM(801), TX(2171)); Value{t196141}; })}; invoke(t196138, NM(505), SITE(123822), t196139, uint32_t(3)); }); });
(void)({ const Value t196144[] = {K2_83103, F6_83122, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3093, undefined, t196144, uint32_t(6)); });
return undefined;
}
// function 98767
Value w13708(const Call& c) { (void)c;     Value a2_83158 = c[0]; 
return listed({listed({a2_83158, Value(0.5)}), listed({a2_83158, Value(3.4)})});
}
// shoes 100169
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83773 = c[0]; 
const Value t198251 = S44_83773; needObject(t198251); Value P15_83774 = get(t198251, NM(876), SITE(125241)); Value mat5_83775 = get(t198251, NM(559), SITE(125242)); Value r4_83776 = get(t198251, NM(61), SITE(125243));
(void)({ const Value t198252 = P15_83774; ({ const Value t198253[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198254[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_83775, undefined, t198254, uint32_t(1)); })}; invoke(t198252, NM(562), SITE(125244), t198253, uint32_t(2)); }); });
(void)({ const Value t198255 = S44_83773; ({ const Value t198256[] = {Value(function(w13839, "", 0, {P15_83774, mat5_83775, S44_83773}, 2))}; invoke(t198255, NM(233), SITE(125245), t198256, uint32_t(1)); }); });
(void)({ const Value t198257[] = {S44_83773, Value((-0.7))}; call(G.seller_3152, undefined, t198257, uint32_t(2)); });
(void)({ const Value t198258[] = {S44_83773, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198258, uint32_t(2)); });
if (less(({ const Value t198259[] = {Value(9.0)}; call(r4_83776, undefined, t198259, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t198260[] = {S44_83773, Value(1.6), ({ const Value t198261 = S44_83773; ({ const Value t198262[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198261, NM(1128), SITE(125246), t198262, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198260, uint32_t(3)); });
}
return undefined;
}
// wetbush 100890
Value w13946(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199227[] = {Value(4.0), G.thicket_3201}; call(G.set7_3181, undefined, t199227, uint32_t(2)); });
}
// function 102510
Value w14033(const Call& c) { (void)c;   const Value K2_84978 = c.fn->held_()[0]; const Value q2_84979 = c.fn->held_()[1];  Value X_84987 = c[0]; 
return ({ const Value t201467 = get(K2_84978, NM(104), SITE(127165)); ({ const Value t201468[] = {X_84987, get(q2_84979, NM(493), SITE(127166))}; invoke(t201467, NM(81), SITE(127167), t201468, uint32_t(2)); }); });
}
// function 104036
Value w14107(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85495 = c.fn->held_()[0]; const Value K2_85491 = c.fn->held_()[1]; const Value T6_85493 = c.fn->held_()[2];  const Value t202893 = listOf(c[0]); Value a2_85524 = element(t202893, 0.0); Value b_85525 = element(t202893, 1.0); Value e_85526 = c[1]; 
return ({ const Value t202899 = e_85526; !truthy(t202899) ? t202899 : ({ const Value t202894 = P15_85495; ({ const Value t202895[] = {listed({listed({Value((num(a2_85524) - 0.3)), b_85525}), listed({add(a2_85524, Value(0.3)), b_85525}), listed({add(a2_85524, Value((0.04 * std::sin(num(add(Value((num(get(K2_85491, NM(502), SITE(128139))) * 3.0)), e_85526)))))), Value((num(b_85525) - 0.6))})}), ({ const Value t202896 = T6_85493; ({ const Value t202897[] = {({ Value t202898 = G.FRUIT3_3236; element(t202898, Jmod(num(e_85526), 5.0)); })}; invoke(t202896, NM(559), SITE(128140), t202897, uint32_t(1)); }); }), Value(false)}; invoke(t202894, NM(562), SITE(128141), t202895, uint32_t(3)); }); }); });
}
// function 106119
Value w14276(const Call& c) { (void)c;     Value a2_86798 = c[0]; 
return listed({a2_86798, Value(4.0)});
}
// function 106279
Value w14294(const Call& c) { (void)c;   const double n3_86909 = num(c.fn->held_()[0]); const Value K2_86903 = c.fn->held_()[1]; const Value q2_86904 = c.fn->held_()[2]; const double dir_86906 = num(c.fn->held_()[3]); const Value u_86907 = c.fn->held_()[4];   
{ double j_86910 = 0.0;
for (; (j_86910 < n3_86909); (j_86910 = (j_86910 + 1.0))) {
(void)({ const Value t206971 = K2_86903; ({ const Value t206972[] = {((j_86910 == (n3_86909 - 1.0)) ? TX(2030) : TX(1610)), ({ Value t206973 = get(q2_86904, NM(103), SITE(130533)); add(t206973, Value((dir_86906 * (num(u_86907) - (j_86910 * 2.7))))); }), ({ Value t206974 = get(q2_86904, NM(493), SITE(130534)); add(t206974, Value((Jmod(j_86910, 3.0) * 0.9))); }), made(SHAPE(2103), {Value(dir_86906), Value(({ double t206975 = (num(u_86907) * 1.6); (t206975 + j_86910); })), ({ Value t206976 = get(K2_86903, NM(502), SITE(130535)); add(t206976, Value(j_86910)); }), TX(12520), Value(double(i32(j_86910) & i32(3.0)))})}; invoke(t206971, NM(1152), SITE(130536), t206972, uint32_t(4)); }); });
} }
(void)({ Value t206978 = ({ Value t206977 = get(q2_86904, NM(103), SITE(130537)); add(t206977, Value((dir_86906 * num(add(u_86907, Value(3.0)))))); }); Value t206979 = get(q2_86904, NM(493), SITE(130538)); Value t206980 = get(q2_86904, NM(495), SITE(130539)); f3254(K2_86903, t206978, t206979, t206980, dir_86906, Value((num(u_86907) * 4.2))); });
(void)({ Value t206982 = ({ Value t206981 = get(q2_86904, NM(103), SITE(130540)); add(t206981, Value((dir_86906 * ((num(u_86907) - (n3_86909 * 2.7)) - 0.6)))); }); double t206983 = (num(get(q2_86904, NM(493), SITE(130541))) - 0.3); Value t206984 = add(get(q2_86904, NM(495), SITE(130542)), Value(1.0)); f3254(K2_86903, t206982, Value(t206983), t206984, dir_86906, Value(((num(u_86907) * 4.2) + 1.0))); });
return undefined;
}
// green3 106495
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value d_87072 = c[0]; 
return (less(d_87072, Value(105.0), 0) ? Value(1.0) : (less(d_87072, Value(170.0), 0) ? Value((1.0 - num(({ const Value t207415[] = {d_87072, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t207415, uint32_t(3)); })))) : ({ const Value t207416[] = {d_87072, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t207416, uint32_t(3)); })));
}
// roll3 106504
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87088 = c[0]; Value k_87089 = c[1]; Value X_87090 = c[2]; Value z_87091 = c[3]; 
return Value(({ double t207431 = ({ double t207429 = (num(({ const Value t207427[] = {sd_87088, k_87089, Value((num(X_87090) / ((num(z_87091) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t207427, uint32_t(3)); })) * 0.6); (t207429 + (num(({ const Value t207428[] = {sd_87088, add(k_87089, Value(40.0)), Value((num(X_87090) / ((num(z_87091) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t207428, uint32_t(3)); })) * 0.28)); }); (t207431 + (num(({ const Value t207430[] = {sd_87088, add(k_87089, Value(80.0)), Value((num(X_87090) / ((num(z_87091) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t207430, uint32_t(3)); })) * 0.12)); }));
}
// season 107751
Value w14383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87233 = c[0]; Value d_87234 = c[1]; 
double k_87235 = Jround(num(d_87234));
if (equal(({ Value t207558; t207558 = ({ const Value t207559 = get(self, NM(3321), SITE(130873)); if (t207559.none()) goto L207557; get(t207559, NM(152), SITE(130874)); }); L207557: t207558; }), Value(k_87235))) {
return get(get(self, NM(3321), SITE(130875)), NM(117), SITE(130876));
}
Value g_87236 = ({ const Value t207560[] = {d_87234}; call(G.green3_3324, undefined, t207560, uint32_t(1)); }); Value l_87237 = ({ Obj* t207561 = object(1); copyInto(t207561, leaf4_87233); Value{t207561}; });
(void)f14384(TX(2569), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87237, g_87236);
(void)f14384(TX(512), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87237, g_87236);
(void)f14384(TX(2228), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87237, g_87236);
(void)f14384(TX(2167), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87237, g_87236);
(void)f14384(TX(1981), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87237, g_87236);
(void)f14384(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87237, g_87236);
(void)f14384(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87237, g_87236);
(void)f14384(TX(2568), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(2014), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87237, g_87236);
(void)f14384(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87237, g_87236);
if (truthy(get(l_87237, NM(1014), SITE(130877)))) {
(void)({ const Value t207563 = ({ const Value t207562[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87236}; call(G.rgb8_3325, undefined, t207562, uint32_t(3)); }); set(l_87237, NM(1014), t207563, SITE(130878)); t207563; });
}
if (truthy(({ const Value t207565 = ({ const Value t207564 = get(l_87237, NM(3322), SITE(130879)); !truthy(t207564) ? t207564 : Value(less(d_87234, Value(268.0), 1)); }); !truthy(t207565) ? t207565 : Value(less(d_87234, Value(322.0), 0)); }))) {
(void)({ const Value t207567 = ({ const Value t207566[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87237, NM(3322), SITE(130880)), Value(((std::fabs((num(d_87234) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3325, undefined, t207566, uint32_t(3)); }); set(l_87237, NM(3322), t207567, SITE(130881)); t207567; });
}
(void)({ const Value t207568 = made(SHAPE(887), {Value(k_87235), l_87237}); set(self, NM(3321), t207568, SITE(130882)); t207568; });
return l_87237;
}
// regions7 108282
Value w14454(const Call& c) { (void)c;     Value town2_87495 = c[0]; 
Value people9_87496 = listed({listed({TX(13223), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13224), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(13225), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(13226), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1544), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13227), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w14455, "", 1, {}, 2))})});
Value own9_87497 = ({ Obj* t208355 = object(7); copyInto(t208355, town2_87495); t208355->put(NM(87), Value(2.4)); t208355->put(NM(746), Value(8.5)); t208355->put(NM(727), Value(true)); t208355->put(NM(1683), Value(0.3)); t208355->put(NM(177), listed({Value(900.0), Value(1400.0)})); t208355->put(NM(552), Value(0.1)); Value{t208355}; });
return made(SHAPE(2114), {({ Obj* t208356 = object(5); copyInto(t208356, own9_87497); t208356->put(NM(91), TX(13228)); t208356->put(NM(256), TX(2178)); t208356->put(NM(721), listed({listed({TX(13229), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(13230), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(13231), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1302), Value(76.0), Value(80.0), Value(1.0)})})); t208356->put(NM(461), ({ Arr* t208357 = array(2); spread(t208357, people9_87496); t208357->push(listed({TX(13233), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w14456, "", 1, {}, 2))})); Value{t208357}; })); Value{t208356}; }), ({ Obj* t208358 = object(6); copyInto(t208358, own9_87497); t208358->put(NM(91), TX(13234)); t208358->put(NM(256), TX(13219)); t208358->put(NM(87), Value(1.8)); t208358->put(NM(721), listed({listed({TX(13219), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(13235), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(13232), Value(64.0), Value(68.0), Value(1.0)})})); t208358->put(NM(461), ({ Arr* t208359 = array(2); spread(t208359, people9_87496); t208359->push(listed({TX(1300), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14457, "", 1, {}, 2))})); Value{t208359}; })); Value{t208358}; })});
}
// eve2 108299
Value w14462(const Call& c) { (void)c;     Value e_87505 = c[0]; 
return Value(less(get(e_87505, NM(65), SITE(131334)), Value(0.3), 1));
}
// function 110067
Value w14581(const Call& c) { (void)c;     Value __88072 = c[0]; Value e_88073 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88073) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88073) * 4.0))), Value(1.7)})});
}
// lev_ 111192
Value w14693(const Call& c) { (void)c;     Value K2_88887 = c[0]; Value X_88888 = c[1]; 
return ({ Value t212252 = ({ const Value t212249 = ({ const Value t212248 = ({ Value t212241; t212241 = ({ const Value t212243 = get(({ Value t212242 = get(K2_88887, NM(646), SITE(133716)); element(t212242, get(K2_88887, NM(647), SITE(133717))); }), NM(701), SITE(133718)); if (t212243.none()) goto L212240; get(t212243, NM(702), SITE(133719)); }); L212240: t212241; }); truthy(t212248) ? t212248 : ({ Value t212245; t212245 = ({ const Value t212247 = get(({ Value t212246 = get(K2_88887, NM(646), SITE(133720)); element(t212246, get(K2_88887, NM(649), SITE(133721))); }), NM(701), SITE(133722)); if (t212247.none()) goto L212244; get(t212247, NM(702), SITE(133723)); }); L212244: t212245; }); }); truthy(t212249) ? t212249 : Value(0.0); }); add(t212252, Value(Jmax(0.0, (num(({ const Value t212250 = get(K2_88887, NM(500), SITE(133724)); ({ const Value t212251[] = {X_88888}; invoke(t212250, NM(42), SITE(133725), t212251, uint32_t(1)); }); })) - 5.5)))); });
}
// function 111567
Value w14712(const Call& c) { (void)c;   const Value K2_88940 = c.fn->held_()[0]; const Value i_88942 = c.fn->held_()[1];  Value u_88947 = c[0]; 
return ({ const Value t212421 = get(K2_88940, NM(104), SITE(133846)); ({ const Value t212422[] = {add(get(i_88942, NM(103), SITE(133847)), u_88947), get(i_88942, NM(493), SITE(133848))}; invoke(t212421, NM(81), SITE(133849), t212422, uint32_t(2)); }); });
}
// function 113943
Value w14911(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90227 = c.fn->held_()[0]; const Value i_90231 = c.fn->held_()[1];  Value n3_90236 = c[0]; 
return (equal(n3_90236, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t216253[] = {sd_90227, Value(2302.0), i_90231}; call(G.hash_268, undefined, t216253, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t216254[] = {sd_90227, add(Value(2300.0), n3_90236), i_90231}; call(G.hash_268, undefined, t216254, uint32_t(3)); }));
}
// snow 114103
Value w14934(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 114669
Value w14969(const Call& c) { (void)c;     Value e_90361 = c[0]; 
return Value(less(get(e_90361, NM(65), SITE(136021)), Value(0.1), 1));
}
// frisbee 116411
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91192 = c[0]; 
if ((!truthy(get(E2_91192, NM(576), SITE(136912))) || less(get(E2_91192, NM(1132), SITE(136913)), Value(0.3), 0))) {
return undefined;
}
double T6_91193 = 3.4; Value b_91194 = ({ const Value t218118[] = {({ Value t218121 = get(E2_91192, NM(174), SITE(136914)); add(t218121, Value((4.0 * num(({ const Value t218119 = E2_91192; ({ const Value t218120[] = {Value(5.0)}; invoke(t218119, NM(61), SITE(136915), t218120, uint32_t(1)); }); }))))); }), Value(T6_91193)}; call(G.flight2_3666, undefined, t218118, uint32_t(2)); }); double l_91195 = double(i32(num(get(b_91194, NM(126), SITE(136916)))) & i32(1.0)); Value u_91196 = (truthy(l_91195) ? Value((1.0 - num(get(b_91194, NM(125), SITE(136917))))) : get(b_91194, NM(125), SITE(136918)));
(void)({ const Value t218122 = E2_91192; ({ const Value t218123[] = {Value(1.0), Value((-4.0)), made(SHAPE(2146), {(truthy(l_91195) ? TX(286) : TX(1390)), Value(1.0), Value(0.0)})}; invoke(t218122, NM(425), SITE(136919), t218123, uint32_t(3)); }); });
(void)({ const Value t218124 = E2_91192; ({ const Value t218125[] = {Value(2.0), Value(4.0), made(SHAPE(2146), {(truthy(l_91195) ? TX(1390) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218124, NM(425), SITE(136920), t218125, uint32_t(3)); }); });
Value x_91197 = ({ const Value t218126 = get(E2_91192, NM(876), SITE(136921)); ({ const Value t218127[] = {({ const Value t218128[] = {Value((-3.6)), Value(3.6), u_91196}; call(G.mix3_265, undefined, t218128, uint32_t(3)); })}; invoke(t218126, NM(477), SITE(136922), t218127, uint32_t(1)); }); }); Value y_91198 = ({ const Value t218129 = get(E2_91192, NM(876), SITE(136923)); ({ const Value t218130[] = {Value((1.3 + (num(get(b_91194, NM(140), SITE(136924))) * 0.34)))}; invoke(t218129, NM(560), SITE(136925), t218130, uint32_t(1)); }); }); Value c2_91199 = get(get(E2_91192, NM(1195), SITE(136926)), NM(186), SITE(136927));
(void)({ const Value t218131 = c2_91199; invoke(t218131, NM(119), SITE(136928), nullptr, uint32_t(0)); });
(void)({ const Value t218132 = c2_91199; ({ const Value t218133[] = {x_91197, y_91198, Value((0.2 * num(get(E2_91192, NM(302), SITE(136929))))), Value((0.06 * num(get(E2_91192, NM(302), SITE(136930))))), Value(0.12), Value(0.0), Value(G.TAU48_3642)}; invoke(t218132, NM(324), SITE(136931), t218133, uint32_t(7)); }); });
(void)({ const Value t218136 = ({ const Value t218134 = E2_91192; ({ const Value t218135[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218134, NM(178), SITE(136932), t218135, uint32_t(1)); }); }); set(c2_91199, NM(27), t218136, SITE(136933)); t218136; });
(void)({ const Value t218137 = c2_91199; invoke(t218137, NM(204), SITE(136934), nullptr, uint32_t(0)); });
return undefined;
}
// guide 116579
Value w15168(const Call& c) { (void)c;     Value E2_91271 = c[0]; 
if (less(get(E2_91271, NM(1132), SITE(137080)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t218336 = E2_91271; ({ const Value t218337[] = {Value(1.0), Value((-2.0)), made(SHAPE(2170), {TX(925), Value(1.0), TX(1777), Value(4.0), TX(12896), Value(0.0)})}; invoke(t218336, NM(425), SITE(137081), t218337, uint32_t(3)); }); });
{ double k_91272 = 0.0;
for (; (k_91272 < 5.0); (k_91272 = (k_91272 + 1.0))) {
(void)({ const Value t218339 = E2_91271; ({ const Value t218340[] = {Value((2.0 + k_91272)), Value(((-0.4) + (k_91272 * 0.8))), ({ Obj* t218341 = object(3); t218341->put(NM(361), ({ Value t218343 = listed({TX(500), TX(1071), TX(499), TX(497), TX(286)}); element(t218343, Jmod((({ double t218342 = k_91272; (t218342 + Jmod(num(get(E2_91271, NM(495), SITE(137082))), 5.0)); }) + 5.0), 5.0)); })); t218341->put(NM(370), Value((truthy(double(i32(k_91272) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t218341, ((k_91272 == 2.0) ? made(SHAPE(594), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218341}; })}; invoke(t218339, NM(425), SITE(137083), t218340, uint32_t(3)); }); });
} }
return undefined;
}
// landmark 116604
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91274 = c[0]; Value seed2_91275 = c[1]; Value i_91276 = c[2]; 
double b_91277 = std::floor((num(i_91276) / 40.0)); double k_91278 = (num(i_91276) - (b_91277 * 40.0));
return ({ const Value t218352 = G.ONCE_3673; ({ const Value t218353[] = {Value(function(w15171, "", 2, {sq_91274, Value(k_91278), seed2_91275, Value(b_91277)}, 2))}; invoke(t218352, NM(208), SITE(137090), t218353, uint32_t(1)); }); });
}
// panelAt 119090
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91620 = c[0]; Value i_91621 = c[1]; Value j_91622 = c[2]; 
Value u_91623 = ({ const Value t219033[] = {q2_91620, i_91621}; call(G.role_3759, undefined, t219033, uint32_t(2)); }); Value l_91624 = element(G.ORDER_3769, u_91623); double n3_91625 = Jround(({ double t219036 = ({ Value t219035 = ({ Value t219034 = get(q2_91620, NM(1710), SITE(137497)); element(t219034, add(i_91621, Value(1.0))); }); (num(t219035) - num(element(get(q2_91620, NM(1710), SITE(137498)), i_91621))); }); (t219036 / G.P12_3755); })); bool back6_91626 = less(get(q2_91620, NM(271), SITE(137499)), Value(0.0), 0);
Value k_91627 = element(l_91624, ({ Value t219037 = (back6_91626 ? Value(((n3_91625 - 1.0) - num(j_91622))) : j_91622); Jmod(num(t219037), num(lengthOf(l_91624, SITE(137500)))); }));
if ((equal(k_91627, TX(610)) && !equal(get(q2_91620, NM(83), SITE(137501)), TX(273)))) {
(void)(k_91627 = (truthy(Jmod(num(j_91622), 2.0)) ? TX(2373) : TX(2375)));
}
return k_91627;
}
// p 119267
Value f15290(Value z_91651, Value h4_91652, Value d_91653, Value K2_91647, Value X_91648, Value G22_91649) { if (missing(d_91653)) d_91653 = Value(0.0); 
return listed({({ const Value t219082 = K2_91647; ({ const Value t219083[] = {add(X_91648, d_91653), z_91651}; invoke(t219082, NM(592), SITE(137525), t219083, uint32_t(2)); }); }), ({ const Value t219084 = K2_91647; ({ const Value t219085[] = {add(G22_91649, h4_91652), z_91651}; invoke(t219084, NM(593), SITE(137526), t219085, uint32_t(2)); }); })});
}
Value w15290(const Call& c) { (void)c; const Value K2_91647 = c.fn->held_()[0]; const Value X_91648 = c.fn->held_()[1]; const Value G22_91649 = c.fn->held_()[2]; return Value(f15290(c[0], c[1], c[2], K2_91647, X_91648, G22_91649)); }
// leap2 120528
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92181 = c[0]; Value X_92182 = c[1]; Value seed2_92183 = c[2]; 
double g_92184 = 1.62; double T6_92185 = 1.5; double q2_92186 = ({ double t220595 = (num(get(K2_92181, NM(502), SITE(138429))) / T6_92185); (t220595 + (num(seed2_92183) * 7.1)); }); double u_92187 = Jmod(q2_92186, 1.0); Value air_92188 = ({ const Value t220596[] = {Value((u_92187 / 0.82))}; call(G.clamp4_264, undefined, t220596, uint32_t(1)); });
return made(SHAPE(2191), {Value(({ double t220597 = (((g_92184 / 2.0) * Jpow((T6_92185 * 0.82), 2.0)) * num(air_92188)); (t220597 * (1.0 - num(air_92188))); })), Value(((((truthy(double(i32(std::floor(q2_92186)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92187 * M_PI))) + (truthy(double(i32(std::floor(q2_92186)) & i32(1.0))) ? M_PI : 0.0)))});
}
// veil2 120686
Value w15386(const Call& c) { (void)c;     Value K2_92190 = c[0]; 
(void)f3593(K2_92190);
(void)f3669(K2_92190);
return undefined;
}
// himawari 121756
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value d_92664 = c[0]; 
return ({ const Value t221750[] = {d_92664, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3896, undefined, t221750, uint32_t(5)); });
}
// chaRow 122060
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92966 = c[0]; 
Value l_92967 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_92968 = (5.0 + Jmod(num(s2_92966), 3.0)); double p_92969 = (3.0 * num(({ const Value t222279[] = {s2_92966, Value(7.0)}; call(G.hash_268, undefined, t222279, uint32_t(2)); })));
{ double i_92970 = 0.0;
for (; (i_92970 <= 44.0); (i_92970 = (i_92970 + 1.0))) {
{
double a2_92971 = (M_PI * (1.0 - (i_92970 / 44.0))); double k_92972 = ({ double t222282 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_92968 * a2_92971) + p_92969))))) + (0.035 * (num(({ const Value t222281[] = {s2_92966, Value(i_92970)}; call(G.hash_268, undefined, t222281, uint32_t(2)); })) - 0.5))); (t222282 + (truthy(double(i32(i_92970) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_92973 = std::cos(a2_92971);
(void)({ const Value t222283 = l_92967; ({ const Value t222284[] = {listed({Value((((Jsign(q2_92973) * Jpow(std::fabs(q2_92973), 0.85)) * 0.72) * k_92972)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_92971), 0.72)) * k_92972)))})}; invoke(t222283, NM(2), SITE(139350), t222284, uint32_t(1)); }); });
}
} }
(void)({ const Value t222285 = l_92967; ({ const Value t222286[] = {listed({Value(0.54), Value(0.0)})}; invoke(t222285, NM(2), SITE(139351), t222286, uint32_t(1)); }); });
return l_92967;
}
// suburb 123346
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93304 = c[0]; Value P15_93305 = c[1]; Value r4_93306 = c[2]; Value i_93307 = c[3]; Value G22_93308 = c[4]; Value X_93309 = c[5]; 
Value u_93310 = ({ const Value t222809[] = {Value(1.0)}; call(r4_93306, undefined, t222809, uint32_t(1)); }); double n3_93311 = ((std::fabs(num(i_93307)) * 4.0) + 7.0);
if (less(u_93310, Value(0.14), 0)) {
(void)({ const Value t222810[] = {K2_93304, P15_93305, Value(0.5), Value((num(G22_93308) - 2.0)), Value(n3_93311), X_93309, Value((3.0 + double(i32((num(({ const Value t222811[] = {Value(2.0)}; call(r4_93306, undefined, t222811, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222810, uint32_t(7)); });
} else {
if (less(u_93310, Value(0.24), 0)) {
{
(void)f3863(K2_93304, P15_93305, 0.4, (num(G22_93308) - 0.8), n3_93311, X_93309);
}
} else {
if (less(u_93310, Value(0.3), 0)) {
{
(void)({ const Value t222812[] = {K2_93304, P15_93305, Value(0.0), Value((num(G22_93308) * 0.6)), Value(n3_93311), X_93309}; call(G.oldshop_3985, undefined, t222812, uint32_t(6)); });
(void)f3825(K2_93304, P15_93305, Value((num(G22_93308) * 0.68)), Value(n3_93311), MISSING);
}
} else {
{
(void)({ const Value t222813[] = {K2_93304, P15_93305, Value(0.4), Value((num(G22_93308) - 0.8)), Value(n3_93311), X_93309}; call(G.villa_3990, undefined, t222813, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 125589
Value w15702(const Call& c) { (void)c;     Value __94066 = c[0]; Value e_94067 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94067) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94067) * 3.0))), Value(1.5)})});
}
// schoolkids 126246
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94431 = c[0]; Value q2_94432 = c[1]; Value T6_94433 = c[2]; 
bool small11_94434 = less(({ const Value t225792 = T6_94433; ({ const Value t225793[] = {Value(5.0)}; invoke(t225792, NM(61), SITE(141132), t225793, uint32_t(1)); }); }), Value(0.45), 0); double n3_94435 = (2.0 + double(i32((num(({ const Value t225794 = T6_94433; ({ const Value t225795[] = {Value(3.0)}; invoke(t225794, NM(61), SITE(141133), t225795, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t225796[] = {K2_94431, q2_94432, T6_94433, Value(n3_94435), Value(60.0), Value((small11_94434 ? 0.95 : 1.25)), Value(function(w15764, "", 4, {K2_94431, q2_94432, Value(small11_94434)}, 2))}; call(G.walkers3_4055, undefined, t225796, uint32_t(7)); });
return undefined;
}
// yen 127288
Value f15874(Value q2_95161) { 
return Value(toStr(Value(Jround((num(q2_95161) * 100.0)))));
}
// flat 135227
Value w16412(const Call& c) { (void)c;   const Value L5_97990 = c.fn->held_()[0]; const Value a2_97993 = c.fn->held_()[1]; const Value sc_97989 = c.fn->held_()[2]; const Value out10_97992 = c.fn->held_()[3]; const Value at19_97991 = c.fn->held_()[4];  Value s0_98006 = c[0]; Value s1_98007 = c[1]; Value o0_98008 = c[2]; Value o1_98009 = c[3]; Value c2_98010 = c[4]; Value t233277 = c[5]; if (t233277.undef()) t233277 = Value(0.03); Value h4_98011 = t233277; Value t233278 = c[6]; if (t233278.undef()) t233278 = Value(3.0); Value k_98012 = t233278; Value t233279 = c[7]; if (t233279.undef()) t233279 = o0_98008; Value o2_98013 = t233279; Value t233280 = c[8]; if (t233280.undef()) t233280 = o1_98009; Value o3_98014 = t233280; 
return ({ const Value t233281 = L5_97990; ({ const Value t233282[] = {f16409(s0_98006, o0_98008, h4_98011, sc_97989, out10_97992, at19_97991), f16409(s0_98006, o1_98009, h4_98011, sc_97989, out10_97992, at19_97991), f16409(s1_98007, o3_98014, h4_98011, sc_97989, out10_97992, at19_97991), f16409(s1_98007, o2_98013, h4_98011, sc_97989, out10_97992, at19_97991), c2_98010, k_98012}; invoke(t233281, NM(1749), SITE(145389), t233282, uint32_t(6)); }); });
}
// function 136101
Value w16521(const Call& c) { (void)c;     Value f3_98510 = c[0]; 
return get(f3_98510, NM(1788), SITE(146053));
}
// function 136371
Value w16575(const Call& c) { (void)c;     Value i_98874 = c[0]; 
return Value((equal(get(i_98874, NM(83), SITE(146288)), TX(54)) || (equal(get(i_98874, NM(83), SITE(146289)), TX(55)) && ({ Value t234780 = get(i_98874, NM(492), SITE(146290)); !equal(t234780, ({ 0.0; undefined; })); }))));
}
// function 136719
Value w16689(const Call& c) { (void)c;   Box* d_99388 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99389 = c[0]; 
(void)(d_99388->v = get(get(K2_99389, NM(207), SITE(146714)), NM(65), SITE(146715)));
return Value(1.0);
}
// function 137099
Value w16743(const Call& c) { (void)c;     Value q2_99683 = c[0]; 
return listed({element(q2_99683, 1.0), element(q2_99683, 0.0)});
}
// inside10 137100
Value w16744(const Call& c) { (void)c;     Value p_99684 = c[0]; Value x_99685 = c[1]; Value y_99686 = c[2]; 
bool q2_99687 = false;
{ double i_99688 = 0.0; double j_99689 = (num(lengthOf(p_99684, SITE(147188))) - 1.0);
for (; ({ double t235816 = i_99688; less(Value(t235816), lengthOf(p_99684, SITE(147189)), 0); }); (void)(j_99689 = ({ const double t235814 = i_99688; i_99688 = (t235814 + 1.0); t235814; }))) {
if ((({ bool t235817 = less(element(element(p_99684, i_99688), 1.0), y_99686, 1); !(t235817 == less(element(element(p_99684, j_99689), 1.0), y_99686, 1)); }) && less(x_99685, ({ double t235822 = ({ double t235821 = ({ double t235819 = ({ Value t235818 = element(element(p_99684, j_99689), 0.0); (num(t235818) - num(element(element(p_99684, i_99688), 0.0))); }); (t235819 * (num(y_99686) - num(element(element(p_99684, i_99688), 1.0)))); }); (t235821 / ({ Value t235820 = element(element(p_99684, j_99689), 1.0); (num(t235820) - num(element(element(p_99684, i_99688), 1.0))); })); }); add(Value(t235822), element(element(p_99684, i_99688), 0.0)); }), 0))) {
(void)(q2_99687 = !q2_99687);
}
} }
return Value(q2_99687);
}
// STRIP 138496
Value w16792(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4603;
}
// tail2 138854
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99903 = c[0]; Value u_99904 = c[1]; Value kind3_99905 = c[2]; Value wb_99906 = c[3]; 
double up6_99907 = (num(get(c2_99903, NM(790), SITE(147487))) * 0.4); double fl_99908 = Jmax(0.12, (num(get(c2_99903, NM(104), SITE(147488))) - up6_99907)); double top3_99909 = ((equal(kind3_99905, TX(766)) || equal(kind3_99905, TX(769))) ? 0.4 : (equal(kind3_99905, TX(558)) ? 3.2 : 1.0)); double q2_99910 = (num(u_99904) - up6_99907);
return Value((((q2_99910 > 0.0) && less(u_99904, get(c2_99903, NM(104), SITE(147490)), 0)) ? std::atan2(((({ double t236193 = (num(({ const Value t236192[] = {Value(((num(get(c2_99903, NM(203), SITE(147489))) * 1.6) - 0.25))}; call(G.clamp13_4560, undefined, t236192, uint32_t(1)); })) * top3_99909); (t236193 * (G.G14_4559 / 2.0)); }) * q2_99910) * (fl_99908 - q2_99910)), num(wb_99906)) : 0.0));
}
// hang2 140337
Value w16864(const Call& c) { (void)c;     Value sc_100068 = c[0]; Value out10_100069 = c[1]; Value V5_100070 = c[2]; 
if (truthy(lengthOf(V5_100070, SITE(147834)))) {
(void)({ const Value t236746 = get(out10_100069, NM(663), SITE(147835)); ({ const Value t236747[] = {made(SHAPE(2308), {TX(965), get(out10_100069, NM(103), SITE(147836)), Value(true), Value(true), ({ const Value t236748 = get(sc_100068, NM(522), SITE(147837)); ({ const Value t236749[] = {TX(2617), ({ const Value t236750[] = {V5_100070}; construct(global(NM(205), SITE(147838)), t236750, uint32_t(1)); })}; invoke(t236748, NM(1889), SITE(147839), t236749, uint32_t(2)); }); }), made(SHAPE(2290), {f4925(sc_100068), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16865, "free", 0, {}, 0))})})}; invoke(t236746, NM(2), SITE(147840), t236747, uint32_t(1)); }); });
}
return undefined;
}
// finer 141479
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100696 = c[0]; 
if (truthy(({ const bool t237994 = !truthy(get(get(self, NM(174), SITE(148810)), NM(1746), SITE(148811))); t237994 ? Value(t237994) : get(get(self, NM(4), SITE(148812)), NM(482), SITE(148813)); }))) {
return Value(1.0);
}
Value M7_100697 = ({ const Value t237996 = self; Value t237995 = get(t237996, NM(3483), SITE(148814)); if (!truthy(t237995)) { t237995 = construct(global(NM(679), SITE(148816)), nullptr, uint32_t(0)); set(t237996, NM(3483), t237995, SITE(148815)); } t237995; });
Value n3_100698 = ({ const Value t237997 = M7_100697; ({ const Value t237998[] = {k_100696}; invoke(t237997, NM(75), SITE(148817), t237998, uint32_t(1)); }); });
if (({ Value t237999 = n3_100698; equal(t237999, ({ 0.0; undefined; })); })) {
{
double c2_100699 = 0.0;
{ double s2_100700 = ((num(k_100696) * G.PIECE_4679) - 10.0);
for (; ({ double t238002 = s2_100700; (t238002 <= (({ Value t238001 = add(k_100696, Value(1.0)); (num(t238001) * G.PIECE_4679); }) + 10.0)); }); (void)(s2_100700 = (s2_100700 + 5.0))) {
(void)(c2_100699 = ({ double t238005 = c2_100699; Jmax(t238005, std::fabs(num(get(({ const Value t238003 = get(self, NM(174), SITE(148818)); ({ const Value t238004[] = {Value(s2_100700), G.PT4_4716}; invoke(t238003, NM(81), SITE(148819), t238004, uint32_t(2)); }); }), NM(152), SITE(148820))))); }));
} }
if (less(get(M7_100697, NM(111), SITE(148821)), Value(400.0), 1)) {
(void)({ const Value t238006 = M7_100697; invoke(t238006, NM(530), SITE(148822), nullptr, uint32_t(0)); });
}
(void)({ const Value t238007 = M7_100697; ({ const Value t238008[] = {k_100696, (n3_100698 = ({ const Value t238009[] = {Value(c2_100699)}; call(G.manyOf_4718, undefined, t238009, uint32_t(1)); }))}; invoke(t238007, NM(76), SITE(148823), t238008, uint32_t(2)); }); });
}
}
return n3_100698;
}
// field 141878
Value w17065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101036 = c[0]; 
double S03_101037 = (num(k_101036) * G.WOOD7_4683); Value o_101038 = ({ const Value t238751 = get(self, NM(174), SITE(149570)); ({ const Value t238752[] = {Value(S03_101037), Value(object())}; invoke(t238751, NM(81), SITE(149571), t238752, uint32_t(2)); }); });
return made(SHAPE(2321), {Value(S03_101037), Value(G.WOOD7_4683), get(o_101038, NM(7), SITE(149572)), get(o_101038, NM(8), SITE(149573)), get(o_101038, NM(493), SITE(149574)), Value(array()), get(self, NM(613), SITE(149575)), ({ const Value t238753 = get(self, NM(4), SITE(149576)); ({ const Value t238754[] = {Value((S03_101037 - 700.0)), Value(((S03_101037 + G.WOOD7_4683) + 700.0))}; invoke(t238753, NM(100), SITE(149577), t238754, uint32_t(2)); }); })});
}
// tall 142356
Value w17153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101563 = c[0]; Value z_101564 = c[1]; Value h4_101565 = c[2]; Value r4_101566 = c[3]; Value r22_101567 = c[4]; 
Value w_101568 = get(self, NM(4), SITE(150349)); const Value t239715 = listOf(({ const Value t239713 = w_101568; ({ const Value t239714[] = {X_101563}; invoke(t239713, NM(684), SITE(150350), t239714, uint32_t(1)); }); })); Value a2_101569 = element(t239715, 0.0); Value b_101570 = element(t239715, 1.0); Value t_101571 = element(t239715, 2.0); Value R6_101572 = ({ Value t239716 = get(get(self, NM(104), SITE(150351)), NM(646), SITE(150352)); element(t239716, (less(r22_101567, t_101571, 0) ? b_101570 : a2_101569)); });
Value u_101573 = ({ const Value t239717[] = {Value(({ double t239719 = (0.5 + (0.62 * num(({ const Value t239718[] = {get(w_101568, NM(492), SITE(150353)), Value(1760.0), Value((num(X_101563) / 52.0)), Value((num(z_101564) / 40.0))}; call(G.noise2_270, undefined, t239718, uint32_t(4)); })))); (t239719 + (0.55 * (num(r4_101566) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t239717, uint32_t(3)); });
{ double e_101574 = 0.0;
for (; (e_101574 < 5.0); (e_101574 = (e_101574 + 1.0))) {
{
Value q2_101575 = ({ const Value t239721 = R6_101572; ({ const Value t239722[] = {u_101573, Value(0.0), h4_101565}; invoke(t239721, NM(1105), SITE(150354), t239722, uint32_t(3)); }); });
if (truthy(({ const Value t239725 = q2_101575; !truthy(t239725) ? t239725 : Value(!truthy(({ const Value t239723 = G.LOWS_4244; ({ const Value t239724[] = {element(q2_101575, 0.0)}; invoke(t239723, NM(84), SITE(150355), t239724, uint32_t(1)); }); }))); }))) {
return q2_101575;
}
(void)(u_101573 = Value(({ Value t239727 = ({ const Value t239726[] = {get(w_101568, NM(492), SITE(150356)), Value((1761.0 + e_101574)), Value(Jround((num(X_101563) * 8.0))), Value(double(i32(num(z_101564)) | i32(0.0)))}; call(G.hash_268, undefined, t239726, uint32_t(4)); }); (num(t239727) * ((e_101574 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// crowned 142367
Value w17154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101576 = c[0]; Value z_101577 = c[1]; Value side8_101578 = c[2]; Value half6_101579 = c[3]; Value out10_101580 = c[4]; 
if (truthy(({ const Value t239728 = get(self, NM(606), SITE(150357)); truthy(t239728) ? t239728 : get(get(self, NM(4), SITE(150358)), NM(482), SITE(150359)); }))) {
return Value(0.0);
}
Value w_101581 = get(self, NM(4), SITE(150360)); Value M7_101582 = construct(global(NM(679), SITE(150361)), nullptr, uint32_t(0)); Value tops2_101583 = Value(function(w17155, "tops2", 3, {M7_101582, out10_101580, side8_101578, w_101581, self}, 2));
double most2_101584 = 0.0;
for (Walk t239729(listed({Value((num(X_101576) - num(half6_101579))), X_101576, add(X_101576, half6_101579)})); t239729.next();) { Value x_101594 = t239729.now();
{
Value D11_101595 = ({ const Value t239730 = self; ({ const Value t239731[] = {Value(std::floor((num(x_101594) / G.PIECE_4679)))}; invoke(t239730, NM(3476), SITE(150362), t239731, uint32_t(1)); }); }); Value p_101596 = ({ const Value t239732 = self; ({ const Value t239733[] = {x_101594, out10_101580}; invoke(t239732, NM(178), SITE(150363), t239733, uint32_t(2)); }); }); double a2_101597 = (std::floor((num(x_101594) / 10.0)) * 10.0); double u_101598 = ((num(x_101594) - a2_101597) / 10.0); double d0_101599 = ({ double t239734 = (num(z_101577) - num((less(side8_101578, Value(0.0), 0) ? add(Value(30.0), get(p_101596, NM(1784), SITE(150364))) : Value(35.6)))); Jmax(t239734, num(add(half6_101579, Value(3.0)))); });
for (Walk t239735(listed({Value(d0_101599), Value((d0_101599 + 10.0))})); t239735.next();) { Value d_101600 = t239735.now();
{
double j_101601 = 0.0;
while ((({ double t239736 = j_101601; (t239736 < (num(lengthOf(D11_101595, SITE(150365))) - 2.0)); }) && less(element(D11_101595, (j_101601 + 1.0)), d_101600, 0))) {
(j_101601 = (j_101601 + 1.0));
}
Value v_101602 = ({ const Value t239737[] = {Value(({ double t239739 = (num(d_101600) - num(element(D11_101595, j_101601))); (t239739 / ({ Value t239738 = element(D11_101595, (j_101601 + 1.0)); (num(t239738) - num(element(D11_101595, j_101601))); })); }))}; call(G.clamp4_264, undefined, t239737, uint32_t(1)); }); Value A3_101603 = ({ const Value t239740[] = {Value(a2_101597), Value(j_101601), D11_101595}; call(tops2_101583, undefined, t239740, uint32_t(3)); }); Value B14_101604 = ({ const Value t239741[] = {Value(a2_101597), Value((j_101601 + 1.0)), D11_101595}; call(tops2_101583, undefined, t239741, uint32_t(3)); }); Value C7_101605 = ({ const Value t239742[] = {Value((a2_101597 + 10.0)), Value(j_101601), D11_101595}; call(tops2_101583, undefined, t239742, uint32_t(3)); }); Value E2_101606 = ({ const Value t239743[] = {Value((a2_101597 + 10.0)), Value((j_101601 + 1.0)), D11_101595}; call(tops2_101583, undefined, t239743, uint32_t(3)); });
(void)(most2_101584 = ({ double t239747 = most2_101584; Jmax(t239747, num(({ const Value t239744[] = {({ const Value t239745[] = {A3_101603, B14_101604, v_101602}; call(G.mix3_265, undefined, t239745, uint32_t(3)); }), ({ const Value t239746[] = {C7_101605, E2_101606, v_101602}; call(G.mix3_265, undefined, t239746, uint32_t(3)); }), Value(u_101598)}; call(G.mix3_265, undefined, t239744, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101584);
}
// function 142524
Value w17177(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101712 = c.fn->held_()[0];  Value x_101728 = c[0]; 
return Value(({ Value t240453 = ({ const Value t240449 = get(self, NM(4), SITE(151220)); ({ const Value t240450[] = {add(add(get(i_101712, NM(1937), SITE(151221)), Value(25.0)), x_101728)}; invoke(t240449, NM(42), SITE(151222), t240450, uint32_t(1)); }); }); (num(t240453) - num(({ const Value t240451 = get(self, NM(4), SITE(151223)); ({ const Value t240452[] = {add(get(i_101712, NM(1937), SITE(151224)), Value(25.0))}; invoke(t240451, NM(42), SITE(151225), t240452, uint32_t(1)); }); }))); }));
}
// lat2 142997
Value f17231(Value e_102162, Value i_102149, Value off3_102156) { 
return (less(get(i_102149, NM(271), SITE(151838)), Value(0.0), 0) ? Value(((-num(get(e_102162, NM(1784), SITE(151836)))) - num(off3_102156))) : add(get(e_102162, NM(1785), SITE(151837)), off3_102156));
}
// led 143381
Value w17266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102350 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152386)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152382)), 1.0), NM(792), SITE(152383)), goal_102350) ? get(self, NM(174), SITE(152381)) : Value(0.0)) : Value((equal(({ Value t241513; t241513 = ({ const Value t241514 = element(get(self, NM(152), SITE(152384)), 0.0); if (t241514.none()) goto L241512; get(t241514, NM(792), SITE(152385)); }); L241512: t241513; }), goal_102350) ? 1.0 : 0.0)));
}
// function 143683
Value w17300(const Call& c) { (void)c;     Value q2_102507 = c[0]; 
return Value(equal(element(q2_102507, 1.0), TX(120)));
}
// weld 145104
Value w17347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_102682 = construct(global(NM(679), SITE(153069)), nullptr, uint32_t(0));
for (Walk t242317(get(self, NM(100), SITE(153070))); t242317.next();) { const Value t242318 = listOf(t242317.now()); Value p_102686 = element(t242318, 0.0); Value n3_102687 = element(t242318, 1.0);
{
Value k_102688 = f17348(p_102686); Value l_102689 = ({ const Value t242319 = m3_102682; ({ const Value t242320[] = {k_102688}; invoke(t242319, NM(75), SITE(153071), t242320, uint32_t(1)); }); });
if (!truthy(l_102689)) {
(void)({ const Value t242321 = m3_102682; ({ const Value t242322[] = {k_102688, listed({n3_102687})}; invoke(t242321, NM(76), SITE(153072), t242322, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t242323 = l_102689; ({ const Value t242324[] = {Value(function(w17350, "", 1, {n3_102687}, 2))}; invoke(t242323, NM(597), SITE(153073), t242324, uint32_t(1)); }); }))) {
(void)({ const Value t242325 = l_102689; ({ const Value t242326[] = {n3_102687}; invoke(t242325, NM(2), SITE(153074), t242326, uint32_t(1)); }); });
}
}
}
}
for (Walk t242327(get(self, NM(100), SITE(153075))); t242327.next();) { const Value t242328 = listOf(t242327.now()); Value p_102691 = element(t242328, 0.0); Value uv_102692 = element(t242328, 2.0); Value k_102693 = element(t242328, 3.0);
(void)({ const Value t242329 = get(self, NM(174), SITE(153076)); ({ const Value t242330[] = {p_102691, uv_102692, k_102693, Value(0.0), ({ const Value t242331[] = {({ const Value t242334 = ({ const Value t242332 = m3_102682; ({ const Value t242333[] = {f17348(p_102691)}; invoke(t242332, NM(75), SITE(153077), t242333, uint32_t(1)); }); }); ({ const Value t242335[] = {Value(function(w17351, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242334, NM(132), SITE(153078), t242335, uint32_t(2)); }); })}; call(G.unit3_4761, undefined, t242331, uint32_t(1)); })}; invoke(t242329, NM(716), SITE(153079), t242330, uint32_t(5)); }); });
}
(void)({ const double t242336 = 0.0; set(get(self, NM(100), SITE(153080)), NM(82), Value(t242336), SITE(153081)); t242336; });
return undefined;
}
// function 145157
Value w17369(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102760 = c.fn->held_()[0];  Value i_102765 = c[0]; 
return ({ const Value t242452[] = {get(e_102760, NM(124), SITE(153147)), element(get(e_102760, NM(117), SITE(153148)), i_102765), get(e_102760, NM(806), SITE(153149))}; call(G.add10_4757, undefined, t242452, uint32_t(3)); });
}
// function 145200
Value w17383(const Call& c) { (void)c;   const double r4_102829 = num(c.fn->held_()[0]);  Value t_102833 = c[0]; 
return Value((num(t_102833) * r4_102829));
}
// nobody 145342
Value w17398(const Call& c) { Globals& G = *now_; (void)c;     Value o_102893 = c[0]; 
return ({ const bool t242613 = !!truthy(get(o_102893, NM(172), SITE(153206))); !t242613 ? Value(t242613) : ({ const Value t242612 = ({ const bool t242610 = !!truthy(get(o_102893, NM(1510), SITE(153207))); t242610 ? Value(t242610) : ({ const Value t242609[] = {get(o_102893, NM(152), SITE(153208))}; call(G.manned_1569, undefined, t242609, uint32_t(1)); }); }); truthy(t242612) ? t242612 : Value(({ Value t242611 = get(o_102893, NM(152), SITE(153209)); isIn(t242611, G.CLOSED_652); })); }); });
}
// levelName 145917
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103064 = c[0]; Value r4_103065 = c[1]; 
return ({ Value t243275 = get(element(G.LEVELS3_4795, level2_103064), NM(91), SITE(153937)); add(t243275, (truthy(lengthOf(({ const Value t243274[] = {level2_103064, r4_103065}; call(G.changed_4796, undefined, t243274, uint32_t(2)); }), SITE(153938))) ? TX(13952) : TX(2))); });
}
// constructor 146731
Value w17548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244535 = construct(global(NM(679), SITE(154913)), nullptr, uint32_t(0)); set(self, NM(117), t244535, SITE(154914)); t244535; });
(void)({ const Value t244536 = null; set(self, NM(81), t244536, SITE(154915)); t244536; });
(void)({ const double t244537 = 0.0; set(self, NM(502), Value(t244537), SITE(154916)); t244537; });
return self;
}
// rolls 147777
Value w17599(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_103958 = c[0]; 
if (({ Value t245635 = get(o_103958, NM(446), SITE(155917)); !equal(t245635, get(self, NM(502), SITE(155918))); })) {
{
double u_103959 = (less(get(o_103958, NM(370), SITE(155919)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t245642 = ((less(get(self, NM(2637), SITE(155925)), Value(0.0), 1) && (std::fabs(({ Value t245641 = get(o_103958, NM(103), SITE(155926)); (num(t245641) - num(({ const Value t245640 = get(o_103958, NM(486), SITE(155927)); !t245640.none() ? t245640 : get(o_103958, NM(103), SITE(155928)); }))); })) < 3.0)) ? Value(({ double t245638 = (({ Value t245637 = get(o_103958, NM(103), SITE(155920)); (num(t245637) - num(({ const Value t245636 = get(o_103958, NM(486), SITE(155921)); !t245636.none() ? t245636 : get(o_103958, NM(103), SITE(155922)); }))); }) * u_103959); (t245638 / num(get(self, NM(2637), SITE(155923)))); })) : ({ const Value t245639 = get(o_103958, NM(1177), SITE(155924)); truthy(t245639) ? t245639 : Value(0.0); })); set(o_103958, NM(1177), t245642, SITE(155929)); t245642; });
(void)({ const Value t245643 = get(o_103958, NM(103), SITE(155930)); set(o_103958, NM(486), t245643, SITE(155931)); t245643; });
(void)({ const Value t245644 = get(self, NM(502), SITE(155932)); set(o_103958, NM(446), t245644, SITE(155933)); t245644; });
}
}
return undefined;
}
// slim3 148119
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value o_104221 = c[0]; 
return Value(less(({ const Value t246120[] = {o_104221}; call(G.halfOf_1700, undefined, t246120, uint32_t(1)); }), Value(0.5), 0));
}
// behind_ 148675
Value w17670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104347 = c[0]; Value L5_104348 = c[1]; Value s2_104349 = c[2]; Value tar5_104350 = c[3]; Value visible_104351 = c[4]; 
if (truthy(({ const Value t246446 = get(get(K2_104347, NM(501), SITE(156639)), NM(565), SITE(156640)); truthy(t246446) ? t246446 : ({ Value t246444; t246444 = ({ const Value t246445 = get(get(self, NM(4), SITE(156641)), NM(1902), SITE(156642)); if (t246445.none()) goto L246443; get(t246445, NM(565), SITE(156643)); }); L246443: t246444; }); }))) {
return made(SHAPE(1752), {Value(1.0)});
}
Value F6_104352 = get(get(get(self, NM(522), SITE(156644)), NM(3576), SITE(156645)), NM(3624), SITE(156646)); Value snow2_104353 = listed({Value((num(element(F6_104352, 0.0)) * 255.0)), Value((num(element(F6_104352, 1.0)) * 255.0)), Value((num(element(F6_104352, 2.0)) * 255.0))}); double mist5_104354 = (0.75 * (1.0 - num(({ const Value t246447[] = {visible_104351, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t246447, uint32_t(3)); })))); Value mixc18_104356 = get(K2_104347, NM(556), SITE(156647)); Value g_104357 = ({ const Value t246448 = self; ({ const Value t246449[] = {K2_104347, s2_104349}; invoke(t246448, NM(3625), SITE(156648), t246449, uint32_t(2)); }); });
return made(SHAPE(2412), {({ const Value t246450[] = {({ const Value t246451 = L5_104348; ({ const Value t246452[] = {Value(0.0), Value(16.0)}; invoke(t246451, NM(602), SITE(156649), t246452, uint32_t(2)); }); }), get(L5_104348, NM(579), SITE(156650)), Value((mist5_104354 * 0.6))}; call(mixc18_104356, undefined, t246450, uint32_t(3)); }), ({ const Value t246453 = get(L5_104348, NM(579), SITE(156651)); invoke(t246453, NM(74), SITE(156652), nullptr, uint32_t(0)); }), f17671(({ const Value t246454[] = {({ const Value t246455 = L5_104348; ({ const Value t246456[] = {g_104357}; invoke(t246455, NM(193), SITE(156653), t246456, uint32_t(1)); }); }), snow2_104353, Value((0.94 * num(element(F6_104352, 3.0))))}; call(mixc18_104356, undefined, t246454, uint32_t(3)); }), (0.08 + (mist5_104354 * 0.8)), K2_104347, L5_104348), f17671(({ const Value t246457[] = {({ const Value t246458 = L5_104348; ({ const Value t246459[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t246458, NM(193), SITE(156654), t246459, uint32_t(1)); }); }), snow2_104353, Value(({ double t246460 = (0.8 * num(tar5_104350)); (t246460 * (less(element(F6_104352, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104356, undefined, t246457, uint32_t(3)); }), (0.05 + (mist5_104354 * 0.7)), K2_104347, L5_104348)});
}
// function 148947
Value w17698(const Call& c) { (void)c;     Value a2_104578 = c[0]; Value b_104579 = c[1]; 
return Value(({ Value t247461 = get(b_104579, NM(103), SITE(157557)); (num(t247461) - num(get(a2_104578, NM(103), SITE(157558)))); }));
}
// function 149603
Value w17770(const Call& c) { (void)c;     Value a2_104985 = c[0]; Value b_104986 = c[1]; 
return Value(({ Value t248382 = element(a2_104985, 0.0); (num(t248382) - num(element(b_104986, 0.0))); }));
}
// bow 151355
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value o_105908 = c[0]; Value u_105909 = c[1]; Value d_105910 = c[2]; 
double s2_105911 = ({ Value t250336 = ({ const Value t250334[] = {Value((num(u_105909) * 2.2))}; call(G.ease10_5017, undefined, t250334, uint32_t(1)); }); (num(t250336) * (1.0 - num(({ const Value t250335[] = {Value((((num(u_105909) - num(d_105910)) + 0.6) * 2.0))}; call(G.ease10_5017, undefined, t250335, uint32_t(1)); })))); });
(void)({ const Value t250337[] = {o_105908, Value((G.STAND2_5034 - (0.02 * s2_105911))), Value((58.0 * s2_105911)), Value((14.0 * s2_105911)), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250337, uint32_t(6)); });
(void)({ const Value t250339 = ({ const Value t250338[] = {element(o_105908, 9.0), Value((-0.2)), Value(s2_105911)}; call(G.mix12_5016, undefined, t250338, uint32_t(3)); }); put(o_105908, Value(9.0), t250339); t250339; });
(void)({ const Value t250341 = ({ const Value t250340[] = {element(o_105908, 11.0), Value(0.28), Value(s2_105911)}; call(G.mix12_5016, undefined, t250340, uint32_t(3)); }); put(o_105908, Value(11.0), t250341); t250341; });
(void)({ const Value t250343 = ({ const Value t250342[] = {element(o_105908, 12.0), Value((-0.28)), Value(s2_105911)}; call(G.mix12_5016, undefined, t250342, uint32_t(3)); }); put(o_105908, Value(12.0), t250343); t250343; });
return undefined;
}
// run5 151953
Value w17947(const Call& c) { (void)c;     Value x_106033 = c[0]; Value t250697 = c[1]; if (t250697.undef()) t250697 = Value(3.6); Value v_106034 = t250697; 
return made(SHAPE(2451), {TX(501), x_106033, Value(true), v_106034});
}
// flatDrop 151988
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value i_106068 = c[0]; Value at19_106069 = c[1]; 
Value w_106070 = ({ Value t250728 = get(element(G.ART2_708, i_106068), NM(236), SITE(160224)); element(t250728, (truthy(at19_106069) ? (num(lengthOf(get(element(G.ART2_708, i_106068), NM(236), SITE(160225)), SITE(160226))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t250729 = get(w_106070, NM(61), SITE(160227)); (num(t250729) - num(get(w_106070, NM(68), SITE(160228)))); }) - 0.045)));
}
// three 154870
Value w18165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255253; t255253 = ({ const Value t255254 = get(self, NM(3845), SITE(164307)); if (t255254.none()) goto L255252; get(t255254, NM(1849), SITE(164308)); }); L255252: t255253; })));
}
// side8 155356
Value f18195(Value n3_107813) { 
return ({ Value t256308; t256308 = ({ const Value t256311 = ({ const Value t256309 = global(NM(5), SITE(165419)); ({ const Value t256310[] = {n3_107813}; invoke(t256309, NM(2575), SITE(165420), t256310, uint32_t(1)); }); }); if (t256311.none()) goto L256307; invoke(t256311, NM(11), SITE(165421), nullptr, uint32_t(0)); }); L256307: t256308; });
}
// keys3 155677
Value w18230(const Call& c) { (void)c;     Value id_107920 = c[0]; 
return ({ const Value t256564 = ({ const Value t256562 = global(NM(50), SITE(165634)); ({ const Value t256563[] = {global(NM(3862), SITE(165635))}; invoke(t256562, NM(112), SITE(165636), t256563, uint32_t(1)); }); }); ({ const Value t256565[] = {Value(function(w18231, "", 1, {id_107920}, 2))}; invoke(t256564, NM(70), SITE(165637), t256565, uint32_t(1)); }); });
}
// setup 156126
Value w18299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257144 = c[0]; if (t257144.undef()) t257144 = TX(52); Value to2_108084 = t257144; 
Value e_108085 = ({ const Value t257149 = ({ const Value t257145 = get(self, NM(476), SITE(166226)); ({ const Value t257146[] = {TX(14255)}; invoke(t257145, NM(2575), SITE(166227), t257146, uint32_t(1)); }); }); truthy(t257149) ? t257149 : ({ const Value t257147 = get(self, NM(476), SITE(166228)); ({ const Value t257148[] = {TX(14256)}; invoke(t257147, NM(2575), SITE(166229), t257148, uint32_t(1)); }); }); }); Value b_108086 = ({ const Value t257150 = global(NM(5), SITE(166230)); ({ const Value t257151[] = {TX(14257)}; invoke(t257150, NM(41), SITE(166231), t257151, uint32_t(1)); }); });
(void)({ const Value t257152 = TX(14258); set(b_108086, NM(2555), t257152, SITE(166232)); t257152; });
(void)({ const Value t257153 = glue({TX(14259), to2_108084, TX(5097), (equal(to2_108084, TX(52)) ? TX(14260) : TX(14261)), TX(5149)}); set(b_108086, NM(108), t257153, SITE(166233)); t257153; });
(void)({ const Value t257154 = e_108085; ({ const Value t257155[] = {b_108086}; invoke(t257154, NM(1291), SITE(166234), t257155, uint32_t(1)); }); });
(void)({ const Value t257156 = b_108086; ({ const Value t257157[] = {made(SHAPE(2528), {TX(3026)})}; invoke(t257156, NM(3877), SITE(166235), t257157, uint32_t(1)); }); });
return undefined;
}
// wetShare 156199
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value v_108109 = c[0]; Value h4_108110 = c[1]; 
double mm_108111 = Jmin(60.0, num(h4_108110)); double vf_108112 = (22.2 * Jpow((Jmax(mm_108111, 0.3) / 7.0), (-0.259))); double swim2_108113 = ({ Value t257235 = ({ const Value t257233[] = {Value(mm_108111), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t257233, uint32_t(3)); }); (num(t257235) * num(({ const Value t257234[] = {v_108109, Value((0.66 * vf_108112)), Value((1.21 * vf_108112))}; call(G.ease_267, undefined, t257234, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108111)) * Jmin(num(v_108109), 36.0)) / 36.0)) * (1.0 - ({ double t257237 = (0.09 * num(({ const Value t257236[] = {Value(mm_108111), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t257236, uint32_t(3)); }))); (t257237 * Jmin(1.0, (num(v_108109) / 14.0))); }))) * (1.0 - (0.9 * swim2_108113))));
}
// seek 158299
Value w18479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_108837 = c[0]; 
const Value t259297 = get(self, NM(60), SITE(168346)); needObject(t259297); Value line10_108838 = get(t259297, NM(49), SITE(168347)); Value esc4_108839 = get(t259297, NM(3944), SITE(168348)); Value n3_108840 = get(self, NM(1392), SITE(168349)); Value place9_108843 = (truthy(n3_108840) ? get(n3_108840, NM(1136), SITE(168350)) : Value(G.FAILED_5293));
if (truthy(({ const Value t259298 = get(self, NM(2818), SITE(168351)); truthy(t259298) ? t259298 : Value(equal(place9_108843, Value(G.FAILED_5293))); }))) {
return ({ Value t259306 = f18481((truthy(({ Value t259303; t259303 = ({ const Value t259304 = n3_108840; if (t259304.none()) goto L259302; get(t259304, NM(3954), SITE(168354)); }); L259302: t259303; })) ? G.BARRED_5295 : ({ const Value t259301 = ({ const Value t259300 = get(self, NM(2818), SITE(168352)); truthy(t259300) ? t259300 : ({ Value t259299 = G.OVER5_5294; element(t259299, get(n3_108840, NM(3953), SITE(168353))); }); }); truthy(t259301) ? t259301 : TX(14311); }))); add(t259306, ({ const Value t259305[] = {TX(14312), TX(14313), f18480(TX(272), TX(14314), undefined)}; call(line10_108838, undefined, t259305, uint32_t(3)); })); });
}
if (equal(place9_108843, Value(G.VISITED_5290))) {
return ({ Value t259308 = f18481(glue({get(self, NM(425), SITE(168355)), TX(14315)})); add(t259308, ({ const Value t259307[] = {TX(14312), get(self, NM(425), SITE(168356)), glue({TX(14316), f18480(TX(3058), TX(14317), undefined), f18480(TX(14302), TX(5139), Value(1.0)), TX(2848)})}; call(line10_108838, undefined, t259307, uint32_t(3)); })); });
}
if (equal(place9_108843, Value(G.KNOCKING_5291))) {
return ({ Value t259310 = f18481((truthy(get(self, NM(3943), SITE(168358))) ? glue({TX(5144), get(self, NM(425), SITE(168357)), TX(14318)}) : TX(14319))); add(t259310, ({ const Value t259309[] = {TX(14312), get(self, NM(425), SITE(168359)), f18480(TX(272), TX(14320), undefined)}; call(line10_108838, undefined, t259309, uint32_t(3)); })); });
}
if (equal(get(self, NM(2526), SITE(168360)), TX(14299))) {
return ({ Value t259314 = (truthy(get(n3_108840, NM(1371), SITE(168362))) ? ({ Value t259312 = ({ const Value t259311[] = {TX(14312), TX(14321), glue({TX(14322), get(n3_108840, NM(1371), SITE(168361)), TX(6835)})}; call(line10_108838, undefined, t259311, uint32_t(3)); }); add(t259312, f18481(TX(14323))); }) : f18481(TX(14324))); add(t259314, ({ const Value t259313[] = {TX(14325), TX(14326), glue({TX(14327)})}; call(line10_108838, undefined, t259313, uint32_t(3)); })); });
}
if (truthy(get(n3_108840, NM(3954), SITE(168363)))) {
return f18481(G.BARRED_5295);
}
double more8_108844 = (num(lengthOf(get(self, NM(659), SITE(168364)), SITE(168365))) - num(most2_108837));
return (truthy(lengthOf(get(self, NM(659), SITE(168370)), SITE(168371))) ? ({ Value t259321 = ({ const Value t259319 = ({ const Value t259317 = ({ const Value t259315 = get(self, NM(659), SITE(168366)); ({ const Value t259316[] = {Value(0.0), most2_108837}; invoke(t259315, NM(74), SITE(168367), t259316, uint32_t(2)); }); }); ({ const Value t259318[] = {Value(function(w18482, "", 2, {line10_108838, esc4_108839}, 2))}; invoke(t259317, NM(16), SITE(168368), t259318, uint32_t(1)); }); }); ({ const Value t259320[] = {TX(2)}; invoke(t259319, NM(17), SITE(168369), t259320, uint32_t(1)); }); }); add(t259321, (((more8_108844 > 0.0) && less(most2_108837, Value(5.0), 0)) ? f18481(glue({TX(14328), Value(more8_108844), TX(14329)})) : TX(2))); }) : f18481(TX(14330)));
}
// hand 158369
Value w18490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108890 = c[0]; 
const Value t259440 = get(self, NM(60), SITE(168530)); needObject(t259440); Value S44_108891 = get(t259440, NM(846), SITE(168531)); Value venue2_108892 = get(t259440, NM(3844), SITE(168532)); double his2_108893 = (num(({ const Value t259441 = n3_108890; ({ const Value t259442[] = {TX(14369)}; invoke(t259441, NM(2028), SITE(168533), t259442, uint32_t(1)); }); })) / 1000.0); Value late3_108894 = (truthy(({ const Value t259445 = get(self, NM(255), SITE(168536)); !truthy(t259445) ? t259445 : Value(!looseEqual(get(n3_108890, NM(2027), SITE(168537)), null)); })) ? ({ const Value t259443[] = {({ const Value t259444 = get(self, NM(60), SITE(168534)); invoke(t259444, NM(2021), SITE(168535), nullptr, uint32_t(0)); }), Value(his2_108893)}; call(G.headStart_5300, undefined, t259443, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_108895 = get(({ Value t259447 = G.DIST2_24; element(t259447, ({ const Value t259446 = get(venue2_108892, NM(382), SITE(168538)); !t259446.none() ? t259446 : get(S44_108891, NM(57), SITE(168539)); })); }), NM(302), SITE(168540)); Value w_108896 = ({ const Value t259448 = self; ({ const Value t259449[] = {n3_108890}; invoke(t259448, NM(554), SITE(168541), t259449, uint32_t(1)); }); }); Value q2_108897 = ({ const Value t259450 = self; invoke(t259450, NM(488), SITE(168542), nullptr, uint32_t(0)); }); Value race2_108898 = (equal(get(w_108896, NM(83), SITE(168546)), TX(3355)) ? glue({TX(14370), get(w_108896, NM(1830), SITE(168543)), TX(14371), get(w_108896, NM(2166), SITE(168544)), TX(14372), get(w_108896, NM(702), SITE(168545))}) : TX(2)); Value text2_108899 = glue({TX(14373), get(w_108896, NM(83), SITE(168547)), TX(14374), get(venue2_108892, NM(80), SITE(168548)), TX(14375), get(q2_108897, NM(140), SITE(168549)), TX(14376), get(q2_108897, NM(4), SITE(168550)), race2_108898}); Value all6_108900 = ({ const Value t259451 = listed({get(S44_108891, NM(1894), SITE(168551)), finish2_108895, late3_108894, text2_108899}); ({ const Value t259452[] = {TX(254)}; invoke(t259451, NM(17), SITE(168552), t259452, uint32_t(1)); }); });
if (truthy(({ const bool t259455 = !equal(all6_108900, get(self, NM(2319), SITE(168553))); !t259455 ? Value(t259455) : ({ const Value t259453 = n3_108890; ({ const Value t259454[] = {Value(!!truthy(get(S44_108891, NM(1894), SITE(168554)))), finish2_108895, element(late3_108894, 0.0), element(late3_108894, 1.0), text2_108899}; invoke(t259453, NM(76), SITE(168555), t259454, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t259456 = all6_108900; set(self, NM(2319), t259456, SITE(168556)); t259456; });
if (!equal(race2_108898, get(self, NM(2494), SITE(168557)))) {
{
(void)({ const Value t259457 = race2_108898; set(self, NM(2494), t259457, SITE(168558)); t259457; });
(void)({ const Value t259458 = get(self, NM(695), SITE(168559)); invoke(t259458, NM(3873), SITE(168560), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// cell3 158460
Value f18498(Value q2_108936, Value k_108937, Value f3_108927, Value speed_108928) { 
return (!truthy(q2_108936) ? TX(14398) : (equal(k_108937, Value(0.0)) ? (truthy(({ const Value t259564 = element(q2_108936, 3.0); truthy(t259564) ? t259564 : element(q2_108936, 0.0); })) ? ({ const Value t259563[] = {element(q2_108936, 0.0)}; call(f3_108927, undefined, t259563, uint32_t(1)); }) : TX(2920)) : (!truthy(element(q2_108936, 3.0)) ? TX(2920) : (equal(k_108937, Value(1.0)) ? ({ const Value t259565[] = {element(q2_108936, 1.0)}; call(f3_108927, undefined, t259565, uint32_t(1)); }) : ({ const Value t259566[] = {element(q2_108936, 2.0)}; call(speed_108928, undefined, t259566, uint32_t(1)); })))));
}
// constructor 158519
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_108947 = c[0]; Value t259578 = c[1]; if (t259578.undef()) t259578 = Value(object()); const Value t259579 = t259578; needObject(t259579); Value t259580 = get(t259579, NM(1384), SITE(168760)); if (t259580.undef()) t259580 = get(global(NM(14), SITE(168761)), NM(1384), SITE(168762)); Value random_108948 = t259580; Value t259581 = get(t259579, NM(2089), SITE(168763)); if (t259581.undef()) t259581 = null; Value log_108949 = t259581; 
(void)({ const Value t259582 = host5_108947; set(self, NM(140), t259582, SITE(168764)); t259582; });
(void)({ const Value t259583 = random_108948; set(self, NM(1383), t259583, SITE(168765)); t259583; });
(void)({ const Value t259584 = log_108949; set(self, NM(2089), t259584, SITE(168766)); t259584; });
(void)({ const Value t259585 = Value(array()); set(self, NM(3978), t259585, SITE(168767)); t259585; });
(void)({ const Value t259586 = Value(object()); set(self, NM(1625), t259586, SITE(168768)); t259586; });
(void)({ const Value t259587 = construct(global(NM(679), SITE(168769)), nullptr, uint32_t(0)); set(self, NM(3246), t259587, SITE(168770)); t259587; });
(void)({ const Value t259588 = Value(object()); set(self, NM(1512), t259588, SITE(168771)); t259588; });
(void)({ const double t259589 = 0.7; set(self, NM(2539), Value(t259589), SITE(168772)); t259589; });
(void)({ const double t259590 = 0.6; set(self, NM(3979), Value(t259590), SITE(168773)); t259590; });
(void)({ const double t259591 = 0.5; set(self, NM(110), Value(t259591), SITE(168774)); t259591; });
(void)({ const Value t259592 = TX(3560); set(self, NM(1221), t259592, SITE(168775)); t259592; });
(void)({ const double t259593 = 0.0; set(self, NM(3980), Value(t259593), SITE(168776)); t259593; });
(void)({ const double t259594 = 0.0; set(self, NM(1137), Value(t259594), SITE(168777)); t259594; });
(void)({ const double t259595 = 402.0; set(self, NM(1852), Value(t259595), SITE(168778)); t259595; });
(void)({ const double t259596 = 0.0; set(self, NM(956), Value(t259596), SITE(168779)); t259596; });
(void)({ const double t259597 = 0.0; set(self, NM(174), Value(t259597), SITE(168780)); t259597; });
(void)({ const double t259598 = 0.0; set(self, NM(617), Value(t259598), SITE(168781)); t259598; });
(void)({ const Value t259599 = Value(object()); set(self, NM(3166), t259599, SITE(168782)); t259599; });
(void)({ const Value t259600 = Value(object()); set(self, NM(723), t259600, SITE(168783)); t259600; });
(void)({ const Value t259601 = Value(object()); set(self, NM(3981), t259601, SITE(168784)); t259601; });
(void)({ const Value t259602 = Value(array()); set(self, NM(3982), t259602, SITE(168785)); t259602; });
(void)({ const Value t259603 = Value(object()); set(self, NM(801), t259603, SITE(168786)); t259603; });
(void)({ const Value t259604 = Value(object()); set(self, NM(2238), t259604, SITE(168787)); t259604; });
(void)({ const Value t259605 = Value(object()); set(self, NM(756), t259605, SITE(168788)); t259605; });
(void)({ const Value t259606 = Value(array()); set(self, NM(1474), t259606, SITE(168789)); t259606; });
(void)({ const Value t259607 = Value(array()); set(self, NM(142), t259607, SITE(168790)); t259607; });
(void)({ const double t259608 = 0.2; set(self, NM(3983), Value(t259608), SITE(168791)); t259608; });
(void)({ const double t259609 = 0.0; set(self, NM(3984), Value(t259609), SITE(168792)); t259609; });
(void)({ const double t259610 = 0.0; set(self, NM(2366), Value(t259610), SITE(168793)); t259610; });
(void)({ const double t259611 = 0.0; set(self, NM(3985), Value(t259611), SITE(168794)); t259611; });
(void)({ const Value t259612 = made(SHAPE(2559), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3015), t259612, SITE(168795)); t259612; });
(void)({ const Value t259613 = self; invoke(t259613, NM(1390), SITE(168796), nullptr, uint32_t(0)); });
(void)({ const double t259614 = 6.0; set(self, NM(3990), Value(t259614), SITE(168797)); t259614; });
return self;
}
// function 159167
Value w18554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109094 = c.fn->held_()[0];  Value t_109096 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(169542))) - num(t_109096))), s2_109094, 0));
}
// function 159617
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value e_109343 = c[0]; 
return Value((({ Value t261599 = ({ const Value t261596[] = {e_109343, TX(14448), TX(14450), TX(2246), TX(494)}; call(G.at16_5326, undefined, t261596, uint32_t(5)); }); (num(t261599) * num(({ const Value t261597 = e_109343; ({ const Value t261598[] = {Value(0.0), Value(5.0)}; invoke(t261597, NM(651), SITE(170460), t261598, uint32_t(2)); }); }))); }) * 0.9));
}
// open7 159755
Value w18803(const Call& c) { (void)c;     Value a2_109472 = c[0]; Value b_109473 = c[1]; Value t262511 = c[2]; if (t262511.undef()) t262511 = Value(8.0); Value t_109474 = t262511; 
return Value(function(w18804, "", 1, {a2_109472, b_109473, t_109474}, 2));
}
// function 159885
Value w18874(const Call& c) { (void)c;     Value e_109551 = c[0]; 
return Value(({ double t262875 = ({ double t262874 = ({ Value t262871 = ({ const Value t262867 = e_109551; ({ const Value t262868[] = {TX(14440), TX(492), TX(636), TX(26), TX(2238)}; invoke(t262867, NM(81), SITE(171063), t262868, uint32_t(5)); }); }); (num(t262871) * num(({ const Value t262869 = e_109551; ({ const Value t262870[] = {Value((-3.0)), Value(2.0)}; invoke(t262869, NM(651), SITE(171064), t262870, uint32_t(2)); }); }))); }); (t262874 * num(add(Value(0.3), ({ const Value t262872 = e_109551; ({ const Value t262873[] = {Value(60.0), Value(240.0)}; invoke(t262872, NM(678), SITE(171065), t262873, uint32_t(2)); }); })))); }); (t262875 * (truthy(get(e_109551, NM(1885), SITE(171066))) ? 0.5 : 1.0)); }));
}
// function 159931
Value w18917(const Call& c) { (void)c;     Value e_109594 = c[0]; 
return Value((({ Value t263139 = ({ const Value t263135 = e_109594; ({ const Value t263136[] = {TX(34)}; invoke(t263135, NM(81), SITE(171211), t263136, uint32_t(1)); }); }); (num(t263139) * ({ double t263138 = (num(get(e_109594, NM(4063), SITE(171212))) * 1.8); (t263138 + ({ double t263137 = (0.5 * num(get(e_109594, NM(4064), SITE(171213)))); (t263137 * num(get(e_109594, NM(576), SITE(171214)))); })); })); }) * 1.2));
}
// db2 160618
Value w19059(const Call& c) { (void)c;     Value x_109982 = c[0]; 
return Value(Jpow(10.0, (num(x_109982) / 20.0)));
}
// function 160711
Value w19071(const Call& c) { (void)c;   const Value log_109986 = c.fn->held_()[0];  Value e_109998 = c[0]; 
return ({ const Value t264856[] = {({ Obj* t264857 = object(2); t264857->put(NM(4105), Value(true)); copyInto(t264857, e_109998); Value{t264857}; })}; call(log_109986, undefined, t264856, uint32_t(1)); });
}
// function 162191
Value w19243(const Call& c) { (void)c;   const Value w_110671 = c.fn->held_()[0];  Value q2_110675 = c[0]; 
return Value(equal(element(q2_110675, 0.0), w_110671));
}
// marta 162700
Value w19332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110930 = c[0]; 
const Value t267936 = get(self, NM(296), SITE(175524)); needObject(t267936); Value k_110931 = get(t267936, NM(152), SITE(175525)); Value X_110932 = get(t267936, NM(477), SITE(175526)); Value g_110933 = get(get(self, NM(296), SITE(175527)), NM(8), SITE(175528)); Value m3_110934 = get(self, NM(1778), SITE(175529)); bool home2_110935 = (!truthy(lengthOf(get(m3_110934, NM(806), SITE(175530)), SITE(175531))) && !truthy(get(m3_110934, NM(474), SITE(175532)))); Value a2_110936 = ({ const Value t267937[] = {get(m3_110934, NM(7), SITE(175533))}; call(X_110932, undefined, t267937, uint32_t(1)); }); double y_110937 = (num(g_110933) - (truthy(get(m3_110934, NM(1963), SITE(175534))) ? 0.0 : (0.03 * num(k_110931)))); bool pad3_110938 = (equal(get(m3_110934, NM(361), SITE(175535)), TX(31)) && home2_110935); bool on14_110939 = less(get(self, NM(4079), SITE(175536)), Value(0.0), 1);
(void)({ double t267938 = (0.3 * num(k_110931)); double t267939 = Jmax(2.0, (0.06 * num(k_110931))); f2028(x_110930, a2_110936, Value(y_110937), Value(t267938), Value(t267939), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t267942 = (num(k_110931) * 0.98); f931(x_110930, a2_110936, Value(y_110937), Value(t267942), ({ Obj* t267940 = object(8); t267940->put(NM(361), (pad3_110938 ? TX(500) : (equal(get(m3_110934, NM(361), SITE(175538)), TX(4215)) ? TX(925) : get(m3_110934, NM(361), SITE(175537))))); t267940->put(NM(370), (truthy(lengthOf(get(m3_110934, NM(806), SITE(175540)), SITE(175541))) ? ({ const Value t267941 = get(m3_110934, NM(370), SITE(175539)); truthy(t267941) ? t267941 : Value((-1.0)); }) : Value((-1.0)))); t267940->put(NM(502), get(self, NM(502), SITE(175542))); t267940->put(NM(174), get(self, NM(502), SITE(175543))); copyInto(t267940, G.MARTA_5412); t267940->put(NM(902), Value((on14_110939 ? 2.0 : 1.0))); copyInto(t267940, (truthy(get(m3_110934, NM(474), SITE(175545))) ? made(SHAPE(2671), {get(m3_110934, NM(681), SITE(175544))}) : Value(0.0))); copyInto(t267940, (truthy(get(m3_110934, NM(84), SITE(175550))) ? made(SHAPE(184), {get(m3_110934, NM(84), SITE(175546)), (equal(get(m3_110934, NM(84), SITE(175547)), TX(4620)) ? TX(877) : TX(824))}) : (pad3_110938 ? made(SHAPE(2672), {TX(4620), TX(877), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_110934, NM(361), SITE(175549)), TX(4215)) ? made(SHAPE(1157), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_110934, NM(361), SITE(175548)), TX(1072)) ? made(SHAPE(184), {TX(1074), TX(2780)}) : Value(0.0)))))); Value{t267940}; })); });
return undefined;
}
// leave 165912
Value w19614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_112493 = 0.0;
for (; ({ double t272114 = n3_112493; (t272114 < G.MOST21_5500); }); (n3_112493 = (n3_112493 + 1.0))) {
(void)({ const Value t272115 = self; ({ const Value t272116[] = {Value(n3_112493), Value(false)}; invoke(t272115, NM(844), SITE(179197), t272116, uint32_t(2)); }); });
} }
return undefined;
}
// wedge2 167822
Value w19792(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113137 = c.fn->held_()[0]; const Value soft9_113162 = c.fn->held_()[1];  Value X_113303 = c[0]; Value y2_113304 = c[1]; 
return f19789((truthy(get(self, NM(1257), SITE(183032))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_113303, y2_113304, x_113137, soft9_113162);
}
// mark 168552
Value w19873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276085 = get(self, NM(1041), SITE(183515)); ({ const Value t276086[] = {Value(function(w19874, "", 2, {self}, 2))}; invoke(t276085, NM(21), SITE(183516), t276086, uint32_t(1)); }); });
(void)({ const Value t276089 = get(({ const Value t276087 = get(self, NM(605), SITE(183517)); ({ const Value t276088[] = {TX(14809)}; invoke(t276087, NM(2575), SITE(183518), t276088, uint32_t(1)); }); }), NM(18), SITE(183519)); ({ const Value t276090[] = {TX(4126), Value(({ Value t276091 = get(self, NM(2125), SITE(183520)); equal(t276091, Value((G.PAGES_5572 - 1.0))); }))}; invoke(t276089, NM(19), SITE(183521), t276090, uint32_t(2)); }); });
(void)({ const Value t276092 = self; invoke(t276092, NM(1301), SITE(183522), nullptr, uint32_t(0)); });
return undefined;
}
// function 170161
Value w20006(const Call& c) { (void)c;     Value p2_114214 = c[0]; 
return get(p2_114214, NM(1223), SITE(185352));
}
// yearDay 170548
Value w20032(const Call& c) { (void)c;     Value week2_114354 = c[0]; Value t278484 = c[1]; if (t278484.undef()) t278484 = Value(0.0); Value plus2_114355 = t278484; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t278485 = week2_114354; truthy(t278485) ? t278485 : Value(1.0); })) - 1.0))))), plus2_114355);
}
// none 171218
Value w20075(const Call& c) { (void)c;      
return TX(15035);
}
// act 171239
Value w20081(const Call& c) { (void)c;     Value x_114406 = c[0]; Value k_114407 = c[1]; 
(void)({ Value t278524 = get(x_114406, NM(116), SITE(186048)); ({ const double t278523 = (equal(k_114407, TX(3555)) ? 1.0 : 0.0); set(t278524, NM(2210), Value(t278523), SITE(186049)); t278523; }); });
return undefined;
}
// tease 171425
Value w20137(const Call& c) { (void)c;      
return TX(15294);
}
// ask 171480
Value w20153(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2650), TX(15368), TX(15369)}), listed({TX(15370), TX(15371), TX(15372)})})});
}
// log 171728
Value w20228(const Call& c) { (void)c;      
return TX(15638);
}
// function 172009
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value x_114627 = c[0]; 
return ({ const Value t278690 = ({ const Value t278688[] = {x_114627}; call(G.open8_5680, undefined, t278688, uint32_t(1)); }); truthy(t278690) ? t278690 : ({ const Value t278689[] = {x_114627}; call(G.night9_5681, undefined, t278689, uint32_t(1)); }); });
}
// function 172012
Value w20319(const Call& c) { (void)c;     Value x_114632 = c[0]; 
return Value((less(get(x_114632, NM(126), SITE(186384)), Value(9.0), 1) && less(get(x_114632, NM(126), SITE(186385)), Value(19.0), 0)));
}
// he 172725
Value w20383(const Call& c) { (void)c;     Value r4_114742 = c[0]; 
return (equal(get(r4_114742, NM(4313), SITE(186464)), TX(250)) ? TX(15920) : TX(15921));
}
// function 172902
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value k_114856 = c[0]; 
return glue({({ const Value t279030 = get(element(G.GEAR_5825, k_114856), NM(91), SITE(186614)); invoke(t279030, NM(2193), SITE(186615), nullptr, uint32_t(0)); }), TX(67), ({ const Value t279031[] = {get(element(G.GEAR_5825, k_114856), NM(743), SITE(186616))}; call(G.money_5709, undefined, t279031, uint32_t(1)); })});
}
// ok 173455
Value w20575(const Call& c) { (void)c;     Value s2_115020 = c[0]; 
return ({ const bool t279345 = (!truthy(get(get(s2_115020, NM(2143), SITE(186850)), NM(2312), SITE(186851))) && !truthy(get(get(s2_115020, NM(2143), SITE(186852)), NM(1184), SITE(186853)))); !t279345 ? Value(t279345) : lengthOf(get(s2_115020, NM(1508), SITE(186854)), SITE(186855)); });
}
// function 173627
Value w20618(const Call& c) { (void)c;   const Value id_115077 = c.fn->held_()[0];  Value x_115085 = c[0]; 
return Value(({ Value t279514 = get(x_115085, NM(80), SITE(186984)); equal(t279514, Value(num(id_115077))); }));
}
// swap 173868
Value w20646(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115176 = c[0]; Value id_115177 = c[1]; Value k_115178 = c[2]; 
(void)({ const Value t279899[] = {s2_115176}; call(G.free2_5897, undefined, t279899, uint32_t(1)); });
Value c2_115179 = ({ const Value t279900[] = {s2_115176, id_115177}; call(G.own8_5824, undefined, t279900, uint32_t(2)); }); Value n3_115180 = ({ Value t279902; t279902 = ({ Value t279904 = ({ const Value t279903 = c2_115179; if (t279903.none()) goto L279901; get(t279903, NM(1080), SITE(187269)); }); element(t279904, num(k_115178)); }); L279901: t279902; });
(void)({ const Value t279905[] = {n3_115180, TX(3198)}; call(G.need2_5896, undefined, t279905, uint32_t(2)); });
(void)({ Value t279907 = get(c2_115179, NM(1080), SITE(187271)); double t279908 = num(k_115178); ({ const Value t279906 = get(c2_115179, NM(1844), SITE(187270)); put(t279907, Value(t279908), t279906); t279906; }); });
(void)({ const Value t279909 = n3_115180; set(c2_115179, NM(1844), t279909, SITE(187272)); t279909; });
return undefined;
}
// runin 173939
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115213 = c[0]; Value id_115214 = c[1]; 
(void)({ const Value t280021[] = {s2_115213}; call(G.free2_5897, undefined, t280021, uint32_t(1)); });
Value c2_115215 = ({ const Value t280022[] = {s2_115213, id_115214}; call(G.own8_5824, undefined, t280022, uint32_t(2)); });
(void)({ const Value t280023[] = {Value(!truthy(({ Value t280025; t280025 = ({ const Value t280026 = c2_115215; if (t280026.none()) goto L280024; get(t280026, NM(2146), SITE(187327)); }); L280024: t280025; }))), TX(16091)}; call(G.need2_5896, undefined, t280023, uint32_t(2)); });
(void)({ const Value t280027[] = {({ const Value t280030 = ({ const Value t280029 = c2_115215; !truthy(t280029) ? t280029 : ({ const Value t280028[] = {s2_115213, c2_115215}; call(G.ready6_5821, undefined, t280028, uint32_t(2)); }); }); !truthy(t280030) ? t280030 : Value(less(get(c2_115215, NM(1620), SITE(187328)), Value(800.0), 0)); }), TX(16091)}; call(G.need2_5896, undefined, t280027, uint32_t(2)); });
(void)({ const Value t280031[] = {s2_115213, Value(G.RUNIN_5772)}; call(G.cash_5899, undefined, t280031, uint32_t(2)); });
(void)({ const Value t280032[] = {s2_115213}; call(G.evening_5898, undefined, t280032, uint32_t(1)); });
(void)({ const Value t280033 = c2_115215; const Value t280035 = get(t280033, NM(1620), SITE(187329)); const Value t280036 = add(t280035, Value(270.0)); set(t280033, NM(1620), t280036, SITE(187330)); t280036; });
if (truthy(get(c2_115215, NM(2149), SITE(187331)))) {
(void)({ const Value t280037 = c2_115215; const Value t280039 = get(t280037, NM(2149), SITE(187332)); const Value t280040 = add(t280039, Value(270.0)); set(t280037, NM(2149), t280040, SITE(187333)); t280040; });
}
(void)({ const Value t280041[] = {c2_115215, Value(0.05)}; call(G.learn_5842, undefined, t280041, uint32_t(2)); });
(void)f5767(s2_115213, Value((-G.RUNIN_5772)), TX(54));
if (less(get(c2_115215, NM(1620), SITE(187334)), Value(800.0), 3)) {
{
(void)({ const double t280042 = 9999.0; set(c2_115215, NM(1620), Value(t280042), SITE(187335)); t280042; });
(void)({ const Value t280043[] = {s2_115213, glue({({ const Value t280044[] = {get(c2_115215, NM(495), SITE(187336))}; call(G.The_5731, undefined, t280044, uint32_t(1)); }), TX(16092), ({ const Value t280045[] = {s2_115213, TX(4768), listed({TX(16093), TX(16094), TX(16095)})}; call(G.say3_5718, undefined, t280045, uint32_t(3)); })}), TX(3061)}; call(G.note_5786, undefined, t280043, uint32_t(3)); });
}
}
return undefined;
}
// function 173994
Value w20660(const Call& c) { (void)c;     Value x_115228 = c[0]; Value y_115229 = c[1]; 
return Value(({ double t280101 = f5771(x_115228); (t280101 - f5771(y_115229)); }));
}
// function 175663
Value w20861(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0]; const Value j_115656 = c.fn->held_()[1];  const Value t281910 = c[0]; needObject(t281910); Value h4_115662 = get(t281910, NM(140), SITE(189102)); Value q2_115663 = get(t281910, NM(806), SITE(189103)); 
return ({ const Value t281911[] = {get(element(G.HANDS_5754, h4_115662), NM(91), SITE(189104)), listed({TX(1076), get(c2_115637, NM(80), SITE(189105)), j_115656, h4_115662}), made(SHAPE(857), {get(q2_115663, NM(781), SITE(189106)), get(q2_115663, NM(2173), SITE(189107)), Value(1.0), get(q2_115663, NM(442), SITE(189108)), (equal(h4_115662, TX(3154)) ? glue({get(q2_115663, NM(2173), SITE(189109)), TX(3222), (less(get(q2_115663, NM(2173), SITE(189110)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3038), ({ const Value t281912[] = {get(q2_115663, NM(1125), SITE(189111))}; call(G.oneIn_5937, undefined, t281912, uint32_t(1)); }), TX(16578)}) : glue({get(element(G.HANDS_5754, h4_115662), NM(49), SITE(189112)), (less(get(q2_115663, NM(2177), SITE(189113)), Value(1.0), 1) ? TX(16579) : TX(2))}))})}; call(G.ch_5966, undefined, t281911, uint32_t(3)); });
}
// function 175798
Value w20949(const Call& c) { (void)c;     Value c2_115807 = c[0]; 
return glue({TX(14136), ({ const Value t282316 = c2_115807; ({ const Value t282317[] = {Value(0.0)}; invoke(t282316, NM(513), SITE(189541), t282317, uint32_t(1)); }); }), TX(243)});
}
// function 176794
Value w21055(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116060 = c.fn->held_()[0];  Value p2_116062 = c[0]; 
return ({ const Value t283077[] = {p2_116062, made(SHAPE(2919), {get(c2_116060, NM(174), SITE(190527)), ({ const Value t283078[] = {get(c2_116060, NM(174), SITE(190528)), get(c2_116060, NM(103), SITE(190529))}; call(G.pumping_6008, undefined, t283078, uint32_t(2)); }), ({ const Value t283079 = get(get(c2_116060, NM(103), SITE(190530)), NM(146), SITE(190531)); !t283079.none() ? t283079 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116060, NM(174), SITE(190532))), 53.0) / 53.0)))); })})}; call(G.compressor_2434, undefined, t283077, uint32_t(2)); });
}
// HALF 177425
Value w21149(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6064);
}
// function 178554
Value w21313(const Call& c) { (void)c;     Value q2_116711 = c[0]; 
return Value(!equal(get(q2_116711, NM(2121), SITE(191839)), Value(0.0)));
}
// function 178618
Value w21334(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116762 = c[0]; 
const Value t284863 = c2_116762; needObject(t284863); Value P15_116763 = get(t284863, NM(876), SITE(191958)); Value w_116764 = ({ const Value t284864[] = {TX(3159), get(P15_116763, NM(715), SITE(191959))}; construct(G.Way2_6036, t284864, uint32_t(2)); });
(void)({ const Value t284869 = ({ const Value t284867 = ({ const Value t284865 = w_116764; ({ const Value t284866[] = {TX(500), Value(0.6)}; invoke(t284865, NM(1131), SITE(191960), t284866, uint32_t(2)); }); }); ({ const Value t284868[] = {Value((num(get(get(get(P15_116763, NM(81), SITE(191961)), NM(766), SITE(191962)), NM(7), SITE(191963))) - 0.3)), Value(1.05)}; invoke(t284867, NM(1127), SITE(191964), t284868, uint32_t(2)); }); }); ({ const Value t284870[] = {Value(1.0)}; invoke(t284869, NM(169), SITE(191965), t284870, uint32_t(1)); }); });
Value t0_116765 = get(w_116764, NM(174), SITE(191966));
(void)({ const Value t284879 = ({ const Value t284877 = ({ const Value t284875 = ({ const Value t284873 = ({ const Value t284871 = w_116764; ({ const Value t284872[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t284871, NM(1131), SITE(191967), t284872, uint32_t(3)); }); }); ({ const Value t284874[] = {TX(272), Value(1.2)}; invoke(t284873, NM(1131), SITE(191968), t284874, uint32_t(2)); }); }); ({ const Value t284876[] = {TX(1364), Value(2.4)}; invoke(t284875, NM(1131), SITE(191969), t284876, uint32_t(2)); }); }); ({ const Value t284878[] = {get(P15_116763, NM(715), SITE(191970)), Value(1.05)}; invoke(t284877, NM(1127), SITE(191971), t284878, uint32_t(2)); }); }); invoke(t284879, NM(101), SITE(191972), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116764, NM(174), SITE(191973)), listed({listed({add(t0_116765, Value(2.2)), TX(3159), TX(16927)})}), listed({listed({add(t0_116765, Value(1.2)), TX(11931), Value(0.0), Value(0.9)})}), Value(function(w21335, "at", 1, {w_116764, t0_116765}, 2))});
}
// STORIES 178651
Value w21354(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6187;
}
// function 179129
Value w21411(const Call& c) { (void)c;     Value c2_116840 = c[0]; 
const Value t285049 = c2_116840; needObject(t285049); Value P15_116841 = get(t285049, NM(876), SITE(192139)); double u_116842 = Jmod(num(get(c2_116840, NM(174), SITE(192140))), 31.0);
if (((u_116842 > 14.0) || equal(get(P15_116841, NM(1136), SITE(192141)), TX(3637)))) {
return undefined;
}
Value a2_116843 = add(get(P15_116841, NM(2329), SITE(192142)), Value(0.3)); double y_116844 = (truthy(({ const bool t285050 = equal(get(P15_116841, NM(1136), SITE(192143)), TX(3335)); t285050 ? Value(t285050) : get(get(get(c2_116840, NM(876), SITE(192144)), NM(81), SITE(192145)), NM(2456), SITE(192146)); })) ? 2.42 : 2.78); double fly3_116845 = ((u_116842 > 11.0) ? ((u_116842 - 11.0) / 3.0) : 0.0); double hop2_116846 = (std::floor((u_116842 / 2.4)) * 0.09);
(void)({ const Value t285051 = get(c2_116840, NM(124), SITE(192147)); ({ const Value t285052[] = {({ const Value t285053 = c2_116840; ({ const Value t285054[] = {add(add((truthy(get(get(get(c2_116840, NM(876), SITE(192149)), NM(81), SITE(192150)), NM(2456), SITE(192151))) ? a2_116843 : add(get(P15_116841, NM(186), SITE(192148)), Value(0.4))), Value(hop2_116846)), Value((fly3_116845 * 1.6)))}; invoke(t285053, NM(477), SITE(192152), t285054, uint32_t(1)); }); }), Value(({ Value t285055 = get(get(c2_116840, NM(789), SITE(192153)), NM(481), SITE(192154)); (num(t285055) - ((y_116844 + (fly3_116845 * 1.6)) * num(get(get(c2_116840, NM(789), SITE(192155)), NM(152), SITE(192156))))); })), Value(function(w21412, "", 1, {Value(fly3_116845), c2_116840}, 2))}; invoke(t285051, NM(81), SITE(192157), t285052, uint32_t(3)); }); });
return undefined;
}
// things18 179203
Value w21424(const Call& c) { (void)c;      
return Value(array());
}
// mowed 179434
Value w21460(const Call& c) { (void)c;     Value p_116968 = c[0]; Value t_116969 = c[1]; Value run9_116970 = c[2]; 
(void)({ const Value t285492 = p_116968; ({ const Value t285493[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t285492, NM(239), SITE(192432), t285493, uint32_t(3)); }); });
double j_116971 = (truthy(run9_116970) ? (std::sin((num(t_116969) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285494 = p_116968; ({ const Value t285495[] = {Value(0.0), Value(j_116971), Value(function(w21461, "", 1, {}, 2))}; invoke(t285494, NM(664), SITE(192433), t285495, uint32_t(3)); }); });
return undefined;
}
// function 179803
Value w21473(const Call& c) { (void)c;   const Value f3_117009 = c.fn->held_()[0];  Value c2_117010 = c[0]; 
if (truthy(get(get(c2_117010, NM(876), SITE(192483)), NM(143), SITE(192484)))) {
(void)({ const Value t285593[] = {c2_117010}; call(f3_117009, undefined, t285593, uint32_t(1)); });
}
return undefined;
}
// at 182246
Value w21744(const Call& c) { (void)c;   const Value w_117708 = c.fn->held_()[0]; const double way4_117707 = num(c.fn->held_()[1]); const Value t1_117709 = c.fn->held_()[2]; const Value P15_117706 = c.fn->held_()[3]; const Value c2_117705 = c.fn->held_()[4];  Value t_117710 = c[0]; 
Value m3_117711 = ({ const Value t287289 = w_117708; ({ const Value t287290[] = {t_117710}; invoke(t287289, NM(81), SITE(193606), t287290, uint32_t(1)); }); }); bool got_117712 = ((way4_117707 == 0.0) ? less(t_117710, add(t1_117709, Value(4.4)), 1) : ((way4_117707 == 1.0) ? less(t_117710, ({ Value t287292 = add(t1_117709, Value(5.4)); add(t287292, Value((({ Value t287291 = add(get(P15_117706, NM(61), SITE(193607)), Value(0.52)); (num(t287291) - num(get(P15_117706, NM(715), SITE(193608)))); }) / 1.15))); }), 1) : less(t_117710, ({ Value t287294 = add(t1_117709, Value(4.0)); add(t287294, Value((({ double t287293 = (num(get(P15_117706, NM(186), SITE(193609))) - 0.4); (t287293 - num(get(P15_117706, NM(715), SITE(193610)))); }) / 1.15))); }), 1)));
if (got_117712) {
(void)({ const Value t287295 = TX(1579); set(m3_117711, NM(84), t287295, SITE(193611)); t287295; });
}
return made(SHAPE(2933), {m3_117711, ({ Obj* t287296 = object(3); t287296->put(NM(4352), Value(((way4_117707 == 1.0) && less(t_117710, Value(5.0), 1)))); t287296->put(NM(4354), Value((((way4_117707 == 1.0) && less(t_117710, add(t1_117709, Value(5.0)), 1)) && less(t_117710, add(t1_117709, Value(12.0)), 0)))); copyInto(t287296, (((way4_117707 == 1.0) && !got_117712) ? made(SHAPE(994), {TX(966)}) : Value(0.0))); Value{t287296}; }), (((way4_117707 == 2.0) && !got_117712) ? listed({Value(function(w21745, "", 1, {P15_117706, c2_117705}, 2))}) : Value(array()))});
}
// function 182486
Value w21821(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117930 = c[0]; 
const Value t287860 = c2_117930; needObject(t287860); Value P15_117931 = get(t287860, NM(876), SITE(194071)); Value G22_117932 = get(t287860, NM(703), SITE(194072)); double a2_117933 = (num(get(G22_117932, NM(394), SITE(194073))) - 0.12); Value b_117934 = add(get(G22_117932, NM(166), SITE(194074)), Value(0.1)); Value k_117935 = ({ const Value t287861[] = {TX(1399), Value((num(get(P15_117931, NM(12), SITE(194075))) - 0.5))}; construct(G.Way2_6036, t287861, uint32_t(2)); });
(void)({ const Value t287866 = ({ const Value t287864 = ({ const Value t287862 = k_117935; ({ const Value t287863[] = {Value(a2_117933), Value(1.4)}; invoke(t287862, NM(1127), SITE(194076), t287863, uint32_t(2)); }); }); ({ const Value t287865[] = {Value(1.0)}; invoke(t287864, NM(169), SITE(194077), t287865, uint32_t(1)); }); }); ({ const Value t287867[] = {TX(1235), Value(1.0)}; invoke(t287866, NM(1131), SITE(194078), t287867, uint32_t(2)); }); });
Value t0_117936 = get(k_117935, NM(174), SITE(194079));
(void)({ const Value t287870 = ({ const Value t287868 = k_117935; ({ const Value t287869[] = {b_117934, Value(0.95)}; invoke(t287868, NM(1127), SITE(194080), t287869, uint32_t(2)); }); }); ({ const Value t287871[] = {Value((-1.0))}; invoke(t287870, NM(169), SITE(194081), t287871, uint32_t(1)); }); });
Value t1_117937 = get(k_117935, NM(174), SITE(194082));
(void)({ const Value t287876 = ({ const Value t287874 = ({ const Value t287872 = k_117935; ({ const Value t287873[] = {TX(1235), Value(2.8)}; invoke(t287872, NM(1131), SITE(194083), t287873, uint32_t(2)); }); }); ({ const Value t287875[] = {Value((num(get(P15_117931, NM(12), SITE(194084))) - 0.5)), Value(1.6)}; invoke(t287874, NM(1127), SITE(194085), t287875, uint32_t(2)); }); }); ({ const Value t287877[] = {Value(1.0)}; invoke(t287876, NM(101), SITE(194086), t287877, uint32_t(1)); }); });
return made(SHAPE(2932), {get(k_117935, NM(174), SITE(194087)), listed({listed({add(t1_117937, Value(0.5)), TX(1399), TX(17268)})}), Value(array()), Value(function(w21822, "at", 1, {k_117935, t0_117936, t1_117937, Value(a2_117933)}, 2))});
}
// function 182554
Value w21839(const Call& c) { (void)c;     Value q2_117990 = c[0]; Value n3_117991 = c[1]; 
return Value((Jmod(num(n3_117991), 3.0) < 2.0));
}
// function 183225
Value w21932(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1474), SITE(194857)), NM(111), SITE(194858)))) {
{
(void)({ const Value t288725[] = {get(self, NM(2312), SITE(194860))}; call(global(NM(2545), SITE(194859)), undefined, t288725, uint32_t(1)); });
(void)({ const Value t288726 = null; set(self, NM(2312), t288726, SITE(194861)); t288726; });
}
} else {
if ((!truthy(get(self, NM(2205), SITE(194862))) || (({ Value t288727 = get(get(self, NM(2205), SITE(194863)), NM(4025), SITE(194864)); (num(t288727) - num(get(self, NM(1039), SITE(194865)))); }) > 0.4))) {
(void)({ const Value t288728 = self; invoke(t288728, NM(4400), SITE(194866), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 185369
Value w22282(const Call& c) { (void)c;   const double o_119306 = num(c.fn->held_()[0]);  Value h4_119308 = c[0]; 
return ({ const Value t291781 = add(TX(10), ({ const Value t291779 = Value(double(i32((num(({ const Value t291778[] = {h4_119308, Value(16.0)}; call(global(NM(414), SITE(197403)), undefined, t291778, uint32_t(2)); })) * o_119306)) | i32(0.0))); ({ const Value t291780[] = {Value(16.0)}; invoke(t291779, NM(1193), SITE(197404), t291780, uint32_t(1)); }); })); ({ const Value t291782[] = {Value((-2.0))}; invoke(t291781, NM(74), SITE(197405), t291782, uint32_t(1)); }); });
}
// function 185888
Value w22343(const Call& c) { (void)c;   const Value t_119483 = c.fn->held_()[0];  const Value t292485 = listOf(c[0]); Value a2_119484 = element(t292485, 0.0); Value d_119485 = element(t292485, 1.0); 
return Value((less(t_119483, a2_119484, 3) && less(t_119483, add(a2_119484, d_119485), 0)));
}
// function 186250
Value w22367(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119699 = c.fn->held_()[0];  Value p2_119703 = c[0]; 
(void)({ const Value t293059 = p2_119703; ({ const Value t293060[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t293061 = p2_119703; ({ const Value t293062[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17638)}), listed({Value(0.5), TX(17639)}), listed({Value(1.0), TX(17640)})}; invoke(t293061, NM(127), SITE(198581), t293062, uint32_t(7)); }); })}; invoke(t293059, NM(124), SITE(198582), t293060, uint32_t(2)); }); });
(void)({ const Value t293063 = p2_119703; ({ const Value t293064[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17641)}; invoke(t293063, NM(61), SITE(198583), t293064, uint32_t(5)); }); });
{ double i_119704 = 0.0;
for (; (i_119704 < 11.0); (i_119704 = (i_119704 + 1.0))) {
{
double a2_119705 = ({ double t293067 = ((-1.0) + (i_119704 * 0.2)); (t293067 + (0.02 * std::sin(({ double t293066 = (num(T6_119699) * 0.6); (t293066 + i_119704); })))); }); double l_119706 = (0.07 + (0.05 * num(({ const Value t293068[] = {Value(4.0), Value(i_119704)}; call(G.hash_268, undefined, t293068, uint32_t(2)); })))); Value e_119707 = listed({Value((std::sin(a2_119705) * l_119706)), Value((0.1 + (std::cos(a2_119705) * l_119706)))});
(void)({ const Value t293069 = p2_119703; ({ const Value t293070[] = {listed({listed({Value((std::sin(a2_119705) * 0.015)), Value(0.095)}), e_119707}), TX(17642), Value(0.006)}; invoke(t293069, NM(117), SITE(198584), t293070, uint32_t(3)); }); });
for (Walk t293071(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t293071.next();) { const Value t293072 = listOf(t293071.now()); Value u_119708 = element(t293072, 0.0); Value v_119709 = element(t293072, 1.0);
(void)({ const Value t293073 = p2_119703; ({ const Value t293074[] = {add(element(e_119707, 0.0), u_119708), add(element(e_119707, 1.0), v_119709), Value(0.0125), ({ Value t293075 = listed({TX(17643), TX(17644), TX(17645)}); element(t293075, Jmod(i_119704, 3.0)); }), Value(0.0)}; invoke(t293073, NM(171), SITE(198585), t293074, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// make6 186716
Value f22448(Value w_119993, double d_119992, double h4_119994) { 
Value c2_119996 = ({ const Value t293670 = global(NM(5), SITE(198989)); ({ const Value t293671[] = {TX(19)}; invoke(t293670, NM(41), SITE(198990), t293671, uint32_t(1)); }); });
(void)({ const double t293672 = Jround((num(w_119993) * d_119992)); set(c2_119996, NM(29), Value(t293672), SITE(198991)); t293672; });
(void)({ const double t293673 = Jround((h4_119994 * d_119992)); set(c2_119996, NM(42), Value(t293673), SITE(198992)); t293673; });
return c2_119996;
}
// function 186905
Value w22470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_120076 = c.fn->held_()[0]; const double gap3_120077 = num(c.fn->held_()[1]); const Value p_120074 = c.fn->held_()[2]; const Value size2_120078 = c.fn->held_()[3];  const Value t293952 = listOf(c[0]); Value at19_120079 = element(t293952, 0.0); Value what_120080 = element(t293952, 1.0); Value v_120081 = element(t293952, 2.0); Value i_120082 = c[1]; 
double u_120083 = (num(get(self, NM(174), SITE(199215))) - num(at19_120079));
if ((u_120083 <= 0.0)) {
return undefined;
}
double a2_120084 = ({ double t293954 = ({ double t293953 = (G.WIDE15_6479 / 2.0); (t293953 + ((num(i_120082) - ((num(n3_120076) - 1.0) / 2.0)) * gap3_120077)); }); (t293954 - (less(n3_120076, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_120085 = ({ Value t293958 = ({ const Value t293955 = self; ({ const Value t293956[] = {Value(a2_120084)}; invoke(t293955, NM(49), SITE(199216), t293956, uint32_t(1)); }); }); add(t293958, Value((0.14 * (1.0 - num(({ const Value t293957[] = {Value(u_120083), Value(0.0), Value(0.24)}; call(G.st5_6477, undefined, t293957, uint32_t(3)); })))))); }); double sway2_120086 = (truthy(get(self, NM(780), SITE(199217))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_120083))) * std::cos((u_120083 * 8.5))) * (truthy(Jmod(num(i_120082), 2.0)) ? 1.0 : (-1.0)))); const Value t293959 = listOf(G.SLIP_6486); Value w_120087 = element(t293959, 0.0); Value h4_120088 = element(t293959, 1.0); double lean6_120089 = ((num(({ const Value t293960[] = {Value(8.0), i_120082}; call(G.hash_268, undefined, t293960, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t293961 = p_120074; ({ const Value t293962[] = {Value((a2_120084 + 0.004)), Value((num(y_120085) - 0.004)), Value(function(w22471, "", 1, {w_120087, h4_120088}, 2)), Value((sway2_120086 + lean6_120089))}; invoke(t293961, NM(664), SITE(199218), t293962, uint32_t(4)); }); });
(void)({ const Value t293963 = p_120074; ({ const Value t293964[] = {Value(a2_120084), y_120085, Value(function(w22472, "", 1, {w_120087, h4_120088, i_120082, what_120080, size2_120078, v_120081, self}, 2)), Value((sway2_120086 + lean6_120089))}; invoke(t293963, NM(664), SITE(199219), t293964, uint32_t(4)); }); });
return undefined;
}
// function 187514
Value w22554(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120489 = c[0]; 
(void)({ const Value t294853 = p2_120489; ({ const Value t294854[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t294855 = p2_120489; ({ const Value t294856[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1840)}), listed({Value(0.4), TX(1864)}), listed({Value(1.0), TX(12075)})}; invoke(t294855, NM(127), SITE(199731), t294856, uint32_t(7)); }); }), G.INK21_6520, Value(0.03)}; invoke(t294853, NM(61), SITE(199732), t294854, uint32_t(7)); }); });
(void)({ const Value t294857 = p2_120489; ({ const Value t294858[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17191), G.INK21_6520, Value(0.01)}; invoke(t294857, NM(61), SITE(199733), t294858, uint32_t(7)); }); });
(void)({ const Value t294859 = p2_120489; ({ const Value t294860[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1900)}; invoke(t294859, NM(61), SITE(199734), t294860, uint32_t(5)); }); });
(void)({ const Value t294861 = p2_120489; ({ const Value t294862[] = {Value(0.15), Value(0.42), Value(0.02), TX(17850), Value(0.0)}; invoke(t294861, NM(171), SITE(199735), t294862, uint32_t(5)); }); });
(void)({ const Value t294863 = p2_120489; ({ const Value t294864[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12175), Value(0.0)}; invoke(t294863, NM(61), SITE(199736), t294864, uint32_t(6)); }); });
return undefined;
}
// function 187760
Value w22584(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120602 = c[0]; 
(void)({ const Value t295207 = p2_120602; ({ const Value t295208[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17913), G.INK21_6520, Value(0.004)}; invoke(t295207, NM(61), SITE(199872), t295208, uint32_t(7)); }); });
(void)({ const Value t295209 = p2_120602; ({ const Value t295210[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17914)}; invoke(t295209, NM(124), SITE(199873), t295210, uint32_t(2)); }); });
return undefined;
}
// back 187839
Value w22599(const Call& c) { Globals& G = *now_; (void)c;     Value p_120631 = c[0]; Value w_120632 = c[1]; Value h4_120633 = c[2]; 
(void)({ const Value t295264 = p_120631; ({ const Value t295265[] = {Value((-0.1)), Value(0.0), add(w_120632, Value(0.2)), add(h4_120633, Value(0.1)), TX(17919), Value(0.0)}; invoke(t295264, NM(61), SITE(199900), t295265, uint32_t(6)); }); });
(void)({ const Value t295266 = p_120631; ({ const Value t295267[] = {Value((-0.1)), Value(0.0), add(w_120632, Value(0.2)), Value(0.8), TX(17920), Value(0.0)}; invoke(t295266, NM(61), SITE(199901), t295267, uint32_t(6)); }); });
(void)({ const Value t295268 = p_120631; ({ const Value t295269[] = {Value((-0.1)), Value(0.8), add(w_120632, Value(0.2)), Value(0.03), TX(17921), Value(0.0)}; invoke(t295268, NM(61), SITE(199902), t295269, uint32_t(6)); }); });
{ double a2_120634 = 0.4;
for (; less(Value(a2_120634), w_120632, 0); (void)(a2_120634 = (a2_120634 + 1.2))) {
(void)({ const Value t295271 = p_120631; ({ const Value t295272[] = {listed({listed({Value(a2_120634), Value(0.83)}), listed({Value(a2_120634), h4_120633})}), TX(17922), Value(0.01)}; invoke(t295271, NM(117), SITE(199903), t295272, uint32_t(3)); }); });
} }
(void)({ const Value t295273 = p_120631; ({ const Value t295274[] = {Value(0.5), Value(1.05), Value(function(w22600, "", 1, {}, 2))}; invoke(t295273, NM(664), SITE(199904), t295274, uint32_t(3)); }); });
(void)({ const Value t295275 = p_120631; ({ const Value t295276[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17923), G.INK21_6520, Value(0.01)}; invoke(t295275, NM(61), SITE(199905), t295276, uint32_t(7)); }); });
(void)({ const Value t295277 = p_120631; ({ const Value t295278[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17830), Value(0.014)}; invoke(t295277, NM(117), SITE(199906), t295278, uint32_t(3)); }); });
(void)({ const Value t295279 = p_120631; ({ const Value t295280[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12075), Value(0.008)}; invoke(t295279, NM(117), SITE(199907), t295280, uint32_t(3)); }); });
(void)({ const Value t295281 = p_120631; ({ const Value t295282[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12075), Value(0.008)}; invoke(t295281, NM(117), SITE(199908), t295282, uint32_t(3)); }); });
(void)({ const Value t295283[] = {p_120631, w_120632, TX(17924), Value(0.06)}; call(G.tarmac2_6541, undefined, t295283, uint32_t(4)); });
return undefined;
}
// function 188620
Value w22732(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120974 = c[0]; 
(void)({ const Value t296266 = p3_120974; ({ const Value t296267[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4161), Value(0.01)}; invoke(t296266, NM(171), SITE(200277), t296267, uint32_t(6)); }); });
(void)({ const Value t296268 = p3_120974; ({ const Value t296269[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1864), G.INK21_6520, Value(0.0), Value(0.005)}; invoke(t296268, NM(61), SITE(200278), t296269, uint32_t(8)); }); });
(void)({ const Value t296270 = p3_120974; ({ const Value t296271[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4785), G.INK21_6520, Value(0.015), Value(0.005)}; invoke(t296270, NM(61), SITE(200279), t296271, uint32_t(8)); }); });
(void)({ const Value t296272 = p3_120974; ({ const Value t296273[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4382), G.INK21_6520, Value(0.008), Value(0.005)}; invoke(t296272, NM(61), SITE(200280), t296273, uint32_t(8)); }); });
return undefined;
}
// function 188774
Value w22762(const Call& c) { (void)c;   const Value E2_121053 = c.fn->held_()[0]; const Value t_121055 = c.fn->held_()[1];  Value p2_121059 = c[0]; 
return ({ const Value t296481 = E2_121053; ({ const Value t296482[] = {p2_121059, t_121055}; invoke(t296481, NM(1015), SITE(200461), t296482, uint32_t(2)); }); });
}
// function 189147
Value w22785(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121177 = c.fn->held_()[0];  Value p2_121178 = c[0]; 

(void)({ const Value t296664 = p2_121178; ({ const Value t296665[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22786(0.35, t_121177)))}), listed({Value(0.68), Value(((-0.05) + f22786(0.7, t_121177)))}), listed({Value(1.0), Value(((-0.12) + f22786(1.0, t_121177)))}), listed({Value(0.68), Value(((-0.2) + f22786(0.7, t_121177)))}), listed({Value(0.32), Value(((-0.27) + f22786(0.35, t_121177)))}), listed({Value(0.0), Value((-0.32))})}), TX(796), G.INK22_6575, Value(0.012)}; invoke(t296664, NM(124), SITE(200545), t296665, uint32_t(4)); }); });
return undefined;
}
// back 189427
Value w22834(const Call& c) { Globals& G = *now_; (void)c;     Value p_121353 = c[0]; Value w_121354 = c[1]; Value h4_121355 = c[2]; 
(void)({ const Value t297077[] = {p_121353, w_121354, h4_121355, listed({TX(18182), TX(18183)}), made(SHAPE(3126), {TX(18135)})}; call(G.room7_6604, undefined, t297077, uint32_t(5)); });
(void)({ const Value t297078[] = {p_121353, Value((-0.1)), add(w_121354, Value(0.2)), Value(1.0), TX(18183), Value(0.2)}; call(G.planks3_6551, undefined, t297078, uint32_t(6)); });
(void)({ const Value t297079 = p_121353; ({ const Value t297080[] = {Value((-0.1)), Value(0.98), add(w_121354, Value(0.2)), Value(0.05), TX(18135)}; invoke(t297079, NM(61), SITE(200756), t297080, uint32_t(5)); }); });
(void)({ const Value t297081 = p_121353; ({ const Value t297082[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t297083 = p_121353; ({ const Value t297084[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18185)})}; invoke(t297083, NM(127), SITE(200757), t297084, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.07)}; invoke(t297081, NM(61), SITE(200758), t297082, uint32_t(8)); }); });
for (Walk t297085(listed({Value(1.48), Value(2.62)})); t297085.next();) { Value a2_121356 = t297085.now();
(void)({ const Value t297086 = p_121353; ({ const Value t297087[] = {a2_121356, Value(1.2), Value(0.06), Value(1.1), TX(18135), Value(0.0)}; invoke(t297086, NM(61), SITE(200759), t297087, uint32_t(6)); }); });
}
{ double i_121357 = 0.0;
for (; (i_121357 < 9.0); (i_121357 = (i_121357 + 1.0))) {
(void)({ const Value t297089 = p_121353; ({ const Value t297090[] = {Value((0.6 + (i_121357 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t297091[] = {Value(i_121357)}; call(G.sin12_6578, undefined, t297091, uint32_t(1)); }))))), Value(0.022), TX(4426), Value(0.0)}; invoke(t297089, NM(171), SITE(200760), t297090, uint32_t(5)); }); });
} }
(void)({ const Value t297092 = p_121353; ({ const Value t297093[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18186), Value(0.0)}; invoke(t297092, NM(61), SITE(200761), t297093, uint32_t(6)); }); });
(void)({ const Value t297094[] = {p_121353, Value(0.9), Value(2.3)}; call(G.table9_6601, undefined, t297094, uint32_t(3)); });
(void)({ const Value t297095 = p_121353; ({ const Value t297096[] = {Value(1.2), Value(0.74), Value(function(w22835, "", 1, {}, 2))}; invoke(t297095, NM(664), SITE(200762), t297096, uint32_t(3)); }); });
(void)({ const Value t297097 = p_121353; ({ const Value t297098[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1873)}; invoke(t297097, NM(61), SITE(200763), t297098, uint32_t(5)); }); });
(void)({ const Value t297099 = p_121353; ({ const Value t297100[] = {Value(4.06), Value(1.0), Value(0.03), TX(17375)}; invoke(t297099, NM(171), SITE(200764), t297100, uint32_t(4)); }); });
(void)({ const Value t297101 = p_121353; ({ const Value t297102[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18122)}; invoke(t297101, NM(61), SITE(200765), t297102, uint32_t(5)); }); });
(void)({ const Value t297103 = p_121353; ({ const Value t297104[] = {TX(18187), Value(4.37), Value(1.62), Value(0.1), TX(17732)}; invoke(t297103, NM(174), SITE(200766), t297104, uint32_t(5)); }); });
(void)({ const Value t297105 = p_121353; ({ const Value t297106[] = {TX(18188), Value(4.37), Value(1.5), Value(0.075), TX(4132)}; invoke(t297105, NM(174), SITE(200767), t297106, uint32_t(5)); }); });
return undefined;
}
// function 189539
Value w22856(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121406 = c[0]; 
(void)({ const Value t297250 = p2_121406; ({ const Value t297251[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17422), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297250, NM(61), SITE(200838), t297251, uint32_t(8)); }); });
(void)({ const Value t297252[] = {p2_121406, TX(18213), Value(0.02), Value(0.155), Value(0.016), TX(18194)}; call(G.hand5_6619, undefined, t297252, uint32_t(6)); });
{ double i_121407 = 0.0;
for (; (i_121407 < 5.0); (i_121407 = (i_121407 + 1.0))) {
(void)({ const Value t297254 = p2_121406; ({ const Value t297255[] = {Value(0.02), Value((0.125 - (i_121407 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t297256[] = {Value(i_121407), Value(1.0)}; call(G.hash_268, undefined, t297256, uint32_t(2)); }))))), Value(0.003), TX(18214), Value(0.0)}; invoke(t297254, NM(61), SITE(200839), t297255, uint32_t(6)); }); });
} }
(void)({ const Value t297257[] = {p2_121406, Value(0.15), Value(0.178), TX(17830)}; call(G.magnet_6620, undefined, t297257, uint32_t(4)); });
return undefined;
}
// function 189993
Value w22938(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121588 = c[0]; 
return ({ const Value t297893[] = {p2_121588}; call(G.pegboard_2440, undefined, t297893, uint32_t(1)); });
}
// live 190722
Value w23069(const Call& c) { Globals& G = *now_; (void)c;     Value p_121986 = c[0]; Value t_121987 = c[1]; Value q3_121988 = c[2]; 
double y_121989 = 0.16; double v_121990 = (truthy(get(q3_121988, NM(780), SITE(201573))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_121987) / 7.0))))); double spin_121991 = (less(t_121987, Value(7.0), 0) ? ({ double t298940 = (9.0 * num(t_121987)); (t298940 - (((9.0 * num(t_121987)) * num(t_121987)) / 14.0)); }) : 31.5);
(void)({ const Value t298941 = p_121986; ({ const Value t298942[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t298941, NM(239), SITE(201574), t298942, uint32_t(4)); }); });
(void)({ const Value t298943 = p_121986; ({ const Value t298944[] = {Value(0.98), Value((y_121989 - 0.04)), Value(function(w23070, "", 1, {Value(spin_121991)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t298943, NM(664), SITE(201575), t298944, uint32_t(6)); }); });
{ double i_121993 = 0.0;
for (; (i_121993 < 9.0); (i_121993 = (i_121993 + 1.0))) {
{
double a2_121994 = (0.2 + (i_121993 * 0.2));
(void)({ const Value t298946 = p_121986; ({ const Value t298947[] = {listed({listed({Value(a2_121994), Value((-0.05))}), listed({Value(((a2_121994 + 0.03) + (0.01 * num(({ const Value t298948[] = {add(t_121987, Value(i_121993))}; call(G.sin12_6578, undefined, t298948, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t298949[] = {Value(i_121993), Value(2.0)}; call(G.hash_268, undefined, t298949, uint32_t(2)); })))))})}), (truthy(Jmod(i_121993, 2.0)) ? TX(18511) : TX(18506)), Value(0.012)}; invoke(t298946, NM(117), SITE(201576), t298947, uint32_t(3)); }); });
}
} }
return undefined;
}
// wrist 190737
Value w23072(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121999 = c[0]; 
return ({ const Value t298960[] = {Value(0.86), Value(0.0), Value(function(w23073, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23075, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298960, uint32_t(4)); });
}
// twohold 191036
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122189 = c[0]; 
return ({ const Value t299420[] = {Value(2.1), Value(0.0), Value(function(w23135, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18353), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23137, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299420, uint32_t(4)); });
}
// towerclock 191133
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122253 = c[0]; 
return ({ const Value t299561[] = {Value(1.7), Value(0.0), Value(function(w23155, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4713), Value((-8.0)), Value(0.5)})}), Value(function(w23156, "live", 3, {}, 2)), Value(function(w23157, "over", 1, {}, 2))})}; call(G.FLAT3_6618, undefined, t299561, uint32_t(4)); });
}
// back 191917
Value w23291(const Call& c) { Globals& G = *now_; (void)c;     Value p_122708 = c[0]; Value w_122709 = c[1]; Value h4_122710 = c[2]; Value o_122711 = c[3]; 
(void)({ const Value t300838 = p_122708; ({ const Value t300839[] = {Value((-0.1)), Value(0.4), add(w_122709, Value(0.2)), Value(0.62), ({ const Value t300840 = p_122708; ({ const Value t300841[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18788)}), listed({Value(1.0), TX(18789)})}; invoke(t300840, NM(127), SITE(202990), t300841, uint32_t(6)); }); }), Value(0.0)}; invoke(t300838, NM(61), SITE(202991), t300839, uint32_t(6)); }); });
(void)({ const Value t300842[] = {p_122708, w_122709, Value(0.96), Value(0.22), TX(18790), Value(41.0), Value(14.0)}; call(G.ridge8_6688, undefined, t300842, uint32_t(7)); });
(void)({ const Value t300843 = p_122708; ({ const Value t300844[] = {Value((-0.1)), Value(0.4), add(w_122709, Value(0.2)), Value(0.2), TX(18791), Value(0.0)}; invoke(t300843, NM(61), SITE(202992), t300844, uint32_t(6)); }); });
for (Walk t300845(listed({listed({Value((num(w_122709) * 0.36)), Value(1.05)}), listed({Value((num(w_122709) * 0.62)), Value(0.85)}), listed({Value((num(w_122709) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t300845.next();) { const Value t300846 = listOf(t300845.now()); Value a2_122712 = element(t300846, 0.0); Value s2_122713 = element(t300846, 1.0);
(void)({ const Value t300847[] = {p_122708, a2_122712, Value(0.48), s2_122713, a2_122712}; call(G.palm6_6693, undefined, t300847, uint32_t(5)); });
}
return undefined;
}
// reveal 193000
Value w23502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123200 = c[0]; 
Value b_123201 = ({ const Value t302409 = ({ Arr* t302406 = array(1); spread(t302406, ({ const Value t302407 = get(self, NM(605), SITE(204298)); ({ const Value t302408[] = {TX(18954)}; invoke(t302407, NM(2579), SITE(204299), t302408, uint32_t(1)); }); })); Value{t302406}; }); ({ const Value t302410[] = {Value(function(w23503, "", 1, {id_123200}, 2))}; invoke(t302409, NM(208), SITE(204300), t302410, uint32_t(1)); }); }); Value p_123202 = ({ const Value t302411 = get(self, NM(605), SITE(204301)); ({ const Value t302412[] = {TX(18898)}; invoke(t302411, NM(2575), SITE(204302), t302412, uint32_t(1)); }); });
if ((!truthy(b_123201) || !truthy(p_123202))) {
return undefined;
}
Value a2_123203 = ({ const Value t302413 = b_123201; invoke(t302413, NM(11), SITE(204303), nullptr, uint32_t(0)); }); Value e_123204 = ({ const Value t302415 = ({ const Value t302414 = get(b_123201, NM(4473), SITE(204304)); truthy(t302414) ? t302414 : b_123201; }); invoke(t302415, NM(11), SITE(204305), nullptr, uint32_t(0)); }); Value q2_123205 = ({ const Value t302416 = p_123202; invoke(t302416, NM(11), SITE(204306), nullptr, uint32_t(0)); }); double by3_123206 = ({ double t302419 = (({ Value t302417 = get(e_123204, NM(2081), SITE(204307)); (num(t302417) - num(get(q2_123205, NM(2081), SITE(204308)))); }) + 12.0); Jmin(t302419, (({ Value t302418 = get(a2_123203, NM(13), SITE(204309)); (num(t302418) - num(get(q2_123205, NM(13), SITE(204310)))); }) - 8.0)); });
if ((by3_123206 > 0.0)) {
(void)({ const Value t302420 = p_123202; ({ const Value t302421[] = {made(SHAPE(3258), {Value(by3_123206), (truthy(({ Value t302423; t302423 = ({ const Value t302424 = get(self, NM(3851), SITE(204311)); const Value t302425 = get(t302424, NM(2573), SITE(204312)); if (t302425.none()) goto L302422; call(t302425, t302424, nullptr, uint32_t(0)); }); L302422: t302423; })) ? TX(14244) : TX(307))})}; invoke(t302420, NM(4474), SITE(204313), t302421, uint32_t(1)); }); });
}
return undefined;
}
// function 193024
Value w23511(const Call& c) { (void)c;     Value q2_123230 = c[0]; 
return Value(equal(get(get(q2_123230, NM(1137), SITE(204345)), NM(495), SITE(204346)), Value(9.0)));
}
// function 193147
Value w23570(const Call& c) { (void)c;   const Value own9_123366 = c.fn->held_()[0];  Value f3_123368 = c[0]; 
return Value((!truthy(({ const Value t302930 = own9_123366; ({ const Value t302931[] = {({ const Value t302932 = element(f3_123368, 0.0); invoke(t302932, NM(2193), SITE(204806), nullptr, uint32_t(0)); })}; invoke(t302930, NM(84), SITE(204807), t302931, uint32_t(1)); }); })) || !truthy(({ const Value t302933 = regex(TX(19083), ""); ({ const Value t302934[] = {element(f3_123368, 1.0)}; invoke(t302933, NM(72), SITE(204808), t302934, uint32_t(1)); }); }))));
}
// function 193174
Value w23593(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_123404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_123408 = c[0]; 
return glue({(truthy(({ const bool t303046 = ({ Value t303045 = get(l_123408, NM(8), SITE(204941)); !equal(t303045, y_123404->v); }); !t303046 ? Value(t303046) : (y_123404->v = get(l_123408, NM(8), SITE(204942))); })) ? glue({TX(19110), get(l_123408, NM(8), SITE(204940)), TX(2848)}) : TX(2)), TX(19111), get(l_123408, NM(152), SITE(204943)), TX(19112), get(l_123408, NM(4), SITE(204944)), TX(19113), ({ const Value t303047[] = {get(l_123408, NM(174), SITE(204945))}; call(G.h3_6722, undefined, t303047, uint32_t(1)); }), ({ const Value t303051 = ({ const Value t303049 = ({ const Value t303048[] = {get(get(self, NM(3851), SITE(204946)), NM(1637), SITE(204947)), get(self, NM(103), SITE(204948)), l_123408}; call(G.kept16_6389, undefined, t303048, uint32_t(3)); }); ({ const Value t303050[] = {Value(function(w23594, "", 1, {self}, 2))}; invoke(t303049, NM(16), SITE(204949), t303050, uint32_t(1)); }); }); ({ const Value t303052[] = {TX(2)}; invoke(t303051, NM(17), SITE(204950), t303052, uint32_t(1)); }); }), TX(18660)});
}
// function 193221
Value w23616(const Call& c) { (void)c;   const Value main_123444 = c.fn->held_()[0];  Value c2_123454 = c[0]; 
return Value((!equal(c2_123454, main_123444) && !equal(({ Value t303285; t303285 = ({ const Value t303286 = get(c2_123454, NM(1131), SITE(205173)); if (t303286.none()) goto L303284; element(t303286, 0.0); }); L303284: t303285; }), TX(16635))));
}
// function 193707
Value w23678(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123540 = c.fn->held_()[0];  Value l_123541 = c[0]; 
return ({ const Value t303559 = G.store4_5146; ({ const Value t303560[] = {({ const Value t303561[] = {i_123540, l_123541}; call(G.bestKey_6769, undefined, t303561, uint32_t(2)); }), null}; invoke(t303559, NM(75), SITE(205451), t303560, uint32_t(2)); }); });
}
// lockWords 193790
Value w23686(const Call& c) { Globals& G = *now_; (void)c;     Value t_123557 = c[0]; 
Value now4_123558 = ({ const Value t303596 = global(NM(218), SITE(205483)); invoke(t303596, NM(219), SITE(205484), nullptr, uint32_t(0)); });
if (less(get(t_123557, NM(1844), SITE(205485)), Value(80.0), 1)) {
(void)({ const bool t303597 = false; set(G.locked_6804, NM(212), Value(t303597), SITE(205486)); t303597; });
}
if (!(((((less(get(t_123557, NM(1184), SITE(205487)), Value(0.4), 1) && !truthy(get(t_123557, NM(1799), SITE(205488)))) && less(get(G.S43_6763, NM(392), SITE(205489)), Value(0.3), 1)) && (std::fabs(num(get(t_123557, NM(1991), SITE(205490)))) > 25.0)) && less(get(t_123557, NM(1844), SITE(205491)), Value(99.5), 0)) && !less(get(t_123557, NM(2245), SITE(205492)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t303598 = now4_123558; set(G.locked_6804, NM(220), t303598, SITE(205493)); t303598; });
if ((less(get(t_123557, NM(1844), SITE(205494)), Value(50.0), 0) && !truthy(get(G.locked_6804, NM(212), SITE(205495))))) {
{
(void)({ const bool t303599 = true; set(G.locked_6804, NM(212), Value(t303599), SITE(205496)); t303599; });
(void)({ const Value t303600 = now4_123558; set(G.locked_6804, NM(2238), t303600, SITE(205497)); t303600; });
(void)({ const Value t303601[] = {TX(19170), TX(3030), Value(3000.0)}; call(G.say4_8459, undefined, t303601, uint32_t(3)); });
}
} else {
if (((num(now4_123558) - num(get(G.locked_6804, NM(2238), SITE(205498)))) > 15000.0)) {
{
(void)({ const Value t303602 = now4_123558; set(G.locked_6804, NM(2238), t303602, SITE(205499)); t303602; });
(void)({ const Value t303603[] = {TX(19171), TX(5301), Value(1600.0)}; call(G.say4_8459, undefined, t303603, uint32_t(3)); });
}
}
}
return undefined;
}
// function 194011
Value w23692(const Call& c) { Globals& G = *now_; (void)c;     Value t_123574 = c[0]; Value k_123575 = c[1]; 
Value r4_123576 = get(G.S43_6763, NM(617), SITE(205649));
if (truthy(({ const Value t303814 = ({ const Value t303813 = r4_123576; !truthy(t303813) ? t303813 : Value(less(get(t_123574, NM(1912), SITE(205650)), Value(1.0), 3)); }); !truthy(t303814) ? t303814 : Value(less(get(t_123574, NM(1912), SITE(205651)), Value(3.0), 2)); }))) {
{
Value q2_123577 = ({ const Value t303816 = r4_123576; Value t303815 = get(t303816, NM(4486), SITE(205652)); if (!truthy(t303815)) { t303815 = listed({({ const Value t303817[] = {get(r4_123576, NM(1189), SITE(205654)), Value(10.0), Value(3.0)}; construct(G.Tape_5172, t303817, uint32_t(3)); }), ({ const Value t303818[] = {get(r4_123576, NM(0), SITE(205655)), Value(20.0), Value(0.0)}; construct(G.Tape_5172, t303818, uint32_t(3)); }), ({ const Value t303819[] = {get(r4_123576, NM(2026), SITE(205656)), Value(20.0), Value(2.0)}; construct(G.Tape_5172, t303819, uint32_t(3)); })}); set(t303816, NM(4486), t303815, SITE(205653)); } t303815; });
(void)({ const Value t303820 = element(q2_123577, 0.0); ({ const Value t303821[] = {get(t_123574, NM(97), SITE(205657)), get(t_123574, NM(1911), SITE(205658)), Value(1400.0)}; invoke(t303820, NM(307), SITE(205659), t303821, uint32_t(3)); }); });
(void)({ const Value t303822 = element(q2_123577, 1.0); ({ const Value t303823[] = {get(t_123574, NM(97), SITE(205660)), get(t_123574, NM(0), SITE(205661)), Value(2800.0)}; invoke(t303822, NM(307), SITE(205662), t303823, uint32_t(3)); }); });
(void)({ const Value t303824 = element(q2_123577, 2.0); ({ const Value t303825[] = {get(t_123574, NM(97), SITE(205663)), get(t_123574, NM(803), SITE(205664)), Value(2800.0)}; invoke(t303824, NM(307), SITE(205665), t303825, uint32_t(3)); }); });
}
}
return undefined;
}
// far7 194169
Value w23703(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t303953 = element(G.FULL4_6823, 0.0); Jmax(num(t303953), num(({ const Value t303947 = global(NM(14), SITE(205780)); ({ Arr* t303948 = array(2); t303948->push(element(G.FULL4_6823, 1.0)); spread(t303948, ({ const Value t303951 = listed({({ const Value t303949[] = {TX(5106)}; call(G.__6736, undefined, t303949, uint32_t(1)); }), ({ const Value t303950[] = {TX(5107)}; call(G.__6736, undefined, t303950, uint32_t(1)); })}); ({ const Value t303952[] = {Value(function(w23704, "", 1, {}, 2))}; invoke(t303951, NM(16), SITE(205781), t303952, uint32_t(1)); }); })); const Value t303948r = invoke(t303947, NM(134), SITE(205782), t303948->a, uint32_t(t303948->n)); keep(t303948); t303948r; }); }))); }));
}
// over24 194180
Value w23706(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123595 = ({ const Value t303963 = listed({({ const Value t303961[] = {TX(5106)}; call(G.__6736, undefined, t303961, uint32_t(1)); }), ({ const Value t303962[] = {TX(5107)}; call(G.__6736, undefined, t303962, uint32_t(1)); })}); ({ const Value t303964[] = {Value(function(w23707, "", 1, {}, 2))}; invoke(t303963, NM(16), SITE(205790), t303964, uint32_t(1)); }); }); double foot8_123596 = ({ Value t303966 = global(NM(10), SITE(205791)); (num(t303966) - ({ Value t303965 = get(element(q2_123595, 0.0), NM(2081), SITE(205792)); Jmax(num(t303965), num(get(element(q2_123595, 1.0), NM(2081), SITE(205793)))); })); }); double top3_123597 = ({ Value t303968 = global(NM(10), SITE(205794)); (num(t303968) - ({ Value t303967 = get(element(q2_123595, 0.0), NM(13), SITE(205795)); Jmax(num(t303967), num(get(element(q2_123595, 1.0), NM(13), SITE(205796)))); })); });
return (truthy(({ const Value t303970 = ({ const Value t303969 = call(G.unseen_6825, undefined, nullptr, uint32_t(0)); !truthy(t303969) ? t303969 : Value((foot8_123596 > 90.0)); }); !truthy(t303970) ? t303970 : Value(((top3_123597 - foot8_123596) > 30.0)); })) ? made(SHAPE(1504), {Value(foot8_123596), Value(top3_123597)}) : null);
}
// function 194324
Value w23722(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123626 = G.maybe_6838;
(void)call(G.stays_6845, undefined, nullptr, uint32_t(0));
(void)(G.late2_6839 = m3_123626);
return undefined;
}
// isHand 194731
Value w23778(const Call& c) { Globals& G = *now_; (void)c;     Value t_123685 = c[0]; 
return ({ const bool t304395 = (less(get(t_123685, NM(1991), SITE(206218)), Value(4.0), 1) || (equal(get(G.S43_6763, NM(1221), SITE(206219)), TX(3062)) && (({ Value t304394 = ({ const Value t304393 = global(NM(218), SITE(206220)); invoke(t304393, NM(219), SITE(206221), nullptr, uint32_t(0)); }); (num(t304394) - num(G.handAt_6863)); }) < 2500.0))); t304395 ? Value(t304395) : ((equal(get(G.S43_6763, NM(1221), SITE(206222)), TX(3062)) && equal(get(t_123685, NM(38), SITE(206223)), Value(0.0))) ? Value((!truthy(G.handOn_6862) || G.pulled_6867)) : G.handOn_6862); });
}
// road 195560
Value w23991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305521 = ({ const Value t305519 = global(NM(50), SITE(207193)); ({ const Value t305520[] = {G.TOUR_5543}; invoke(t305519, NM(112), SITE(207194), t305520, uint32_t(1)); }); }); ({ const Value t305522[] = {Value(function(w23992, "", 1, {}, 2))}; invoke(t305521, NM(597), SITE(207195), t305522, uint32_t(1)); }); });
}
// sky 195560
Value w23993(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305527 = G.SKYPAGE_7057; ({ const Value t305528[] = {Value(function(w23994, "", 1, {}, 2))}; invoke(t305527, NM(597), SITE(207198), t305528, uint32_t(1)); }); });
}
// sound 195563
Value w24001(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305561 = ({ const bool t305556 = (equal(get(G.S43_6763, NM(2540), SITE(207226)), Value(0.9)) && !truthy(get(G.S43_6763, NM(2546), SITE(207227)))); !t305556 ? Value(t305556) : ({ const Value t305554 = ({ const Value t305552 = global(NM(50), SITE(207228)); ({ const Value t305553[] = {G.TALKS_6762}; invoke(t305552, NM(112), SITE(207229), t305553, uint32_t(1)); }); }); ({ const Value t305555[] = {Value(function(w24002, "", 1, {}, 2))}; invoke(t305554, NM(597), SITE(207230), t305555, uint32_t(1)); }); }); }); !truthy(t305561) ? t305561 : ({ const Value t305559 = ({ const Value t305557 = global(NM(50), SITE(207231)); ({ const Value t305558[] = {G.MIX3_6759}; invoke(t305557, NM(112), SITE(207232), t305558, uint32_t(1)); }); }); ({ const Value t305560[] = {Value(function(w24003, "", 1, {}, 2))}; invoke(t305559, NM(597), SITE(207233), t305560, uint32_t(1)); }); }); });
}
// function 195604
Value w24017(const Call& c) { (void)c;   const Value second4_123978 = c.fn->held_()[0];  Value e_123982 = c[0]; 
return ({ const Value t305652 = second4_123978; ({ const Value t305653[] = {get(e_123982, NM(2564), SITE(207318))}; invoke(t305652, NM(115), SITE(207319), t305653, uint32_t(1)); }); });
}
// tel 196184
Value w24073(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6744, NM(219), SITE(207641));
}
// voices 196207
Value w24096(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124056 = c[0]; 
return ({ const Value t306096 = get(G.S43_6763, NM(2547), SITE(207697)); !truthy(t306096) ? t306096 : ({ const Value t306094 = G.voice2_6301; ({ const Value t306095[] = {get(G.host4_6744, NM(2205), SITE(207698)), room9_124056}; invoke(t306094, NM(818), SITE(207699), t306095, uint32_t(2)); }); }); });
}
// idleRev 197061
Value w24234(const Call& c) { Globals& G = *now_; (void)c;     Value t_124213 = c[0]; 
Value now4_124214 = ({ const Value t306794 = global(NM(218), SITE(208219)); invoke(t306794, NM(219), SITE(208220), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6763, NM(1221), SITE(208221)), TX(3062)) && !G.shut2_6778) && less(get(t_124213, NM(2532), SITE(208222)), Value(0.0), 1)) && equal(get(t_124213, NM(38), SITE(208223)), Value(0.0))) && !truthy(get(t_124213, NM(2596), SITE(208224)))) && less(get(G.S43_6763, NM(2026), SITE(208225)), Value(0.15), 1)) && (std::fabs(num(get(t_124213, NM(1991), SITE(208226)))) < 2.0)) && !truthy(get(get(G.S43_6763, NM(1137), SITE(208227)), NM(411), SITE(208228))))) {
(void)(G.revAt_7168 = now4_124214);
}
return Value(((num(now4_124214) - num(G.revAt_7168)) > 1000.0));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)w394, "townfolk.js:46 function"},
{(const void*)f499, "germanykit.js:28 at19"},
{(const void*)f656, "bends.js:13 off3"},
{(const void*)f657, "bends.js:14 bend4"},
{(const void*)w668, "road.js:10 function"},
{(const void*)f797, "road.js:197 blind"}, {(const void*)w797, "road.js:197 blind"},
{(const void*)f917, "lampmap.js:10 high"},
{(const void*)f921, "townlight.js:13 lightAt2"},
{(const void*)w995, "figure.js:210 squeegee"},
{(const void*)w1045, "figure.js:215 gongs"},
{(const void*)w1047, "figure.js:215 harp"},
{(const void*)f1070, "fauna.js:159 st7"},
{(const void*)w1206, "stationkinds.js:138 function"},
{(const void*)w1215, "stationkinds.js:144 function"},
{(const void*)f1267, "restplace.js:23 near15"}, {(const void*)w1267, "restplace.js:23 near15"},
{(const void*)w1298, "restplace.js:52 function"},
{(const void*)w1476, "stationlocal.js:139 function"},
{(const void*)g1689, "stationrest.js:51 function"}, {(const void*)w1689, "stationrest.js:51 function"},
{(const void*)g1840, "stationmoon.js:20 function"}, {(const void*)w1840, "stationmoon.js:20 function"},
{(const void*)w1880, "stationmoon.js:33 function"},
{(const void*)f1901, "stationway.js:30 side8"},
{(const void*)f1903, "stationway.js:33 bodies3"},
{(const void*)f1949, "roadposts.js:6 paint4"}, {(const void*)w1949, "roadposts.js:6 paint4"},
{(const void*)f1991, "clouds.js:237 h4"}, {(const void*)w1991, "clouds.js:237 h4"},
{(const void*)w2048, "shopwrecks.js:41 function"},
{(const void*)w2243, "light.js:140 function"},
{(const void*)f2261, "roadview.js:191 drawRoad"}, {(const void*)w2261, "roadview.js:191 drawRoad"},
{(const void*)f2299, "roadview.js:392 h5"}, {(const void*)w2299, "roadview.js:392 h5"},
{(const void*)f2336, "roadview.js:462 to2"},
{(const void*)f2392, "roadview.js:563 eachTree"},
{(const void*)f2427, "roadview.js:608 h5"},
{(const void*)w2569, "roadview.js:895 function"},
{(const void*)w2623, "roadview.js:311 function"},
{(const void*)w2690, "roadview.js:907 function"},
{(const void*)w2963, "nevadacity.js:161 function"},
{(const void*)f2966, "rider.js:4 leg3"},
{(const void*)f2984, "africalittles.js:16 woman"},
{(const void*)f3076, "asiaview.js:99 lo"},
{(const void*)f3079, "asiaview.js:103 at19"},
{(const void*)f3243, "africaplaces.js:106 street3"},
{(const void*)f3274, "floridaview.js:91 done2"},
{(const void*)w3379, "moonlock.js:46 function"},
{(const void*)f3383, "moonlock.js:54 since2"},
{(const void*)f3441, "mooncity.js:62 q2"},
{(const void*)f3650, "moonlockview.js:88 locks"},
{(const void*)w3776, "japankit.js:170 function"},
{(const void*)f3782, "japankit.js:177 h4"},
{(const void*)w3822, "japantokyo.js:101 function"},
{(const void*)w3968, "japansights.js:72 function"},
{(const void*)f4062, "coarse.js:89 sh4"},
{(const void*)f4075, "bridges.js:12 R6"}, {(const void*)w4075, "bridges.js:12 R6"},
{(const void*)w4217, "gorge.js:56 function"},
{(const void*)f4326, "roofs.js:90 g"},
{(const void*)f4339, "roofs.js:152 wordMesh"},
{(const void*)w4407, "borewall.js:37 function"},
{(const void*)w4493, "mend.js:12 marks"},
{(const void*)f4703, "form3.js:179 spread3"},
{(const void*)f4834, "meet.js:41 o"},
{(const void*)w5065, "solid.js:13 function"},
{(const void*)f5192, "solid.js:98 P15"},
{(const void*)w5211, "solid.js:134 function"},
{(const void*)w5269, "out.js:79 at19"},
{(const void*)w5271, "out.js:81 function"},
{(const void*)w5290, "moonview.js:28 function"},
{(const void*)w5382, "crash.js:143 function"},
{(const void*)w5415, "ground.js:29 function"},
{(const void*)w5583, "builder.js:119 function"},
{(const void*)w5683, "story.js:573 function"},
{(const void*)w5734, "careerroad.js:46 hold"},
{(const void*)w5830, "career.js:424 function"},
{(const void*)f5910, "career.js:772 settle3"},
{(const void*)f6094, "shopmarta.js:15 still8"}, {(const void*)w6094, "shopmarta.js:15 still8"},
{(const void*)w6166, "shopollie.js:66 function"},
{(const void*)w6172, "shopollie.js:69 function"},
{(const void*)w6174, "shopollie.js:70 function"},
{(const void*)w6237, "shopdrive.js:36 function"},
{(const void*)w6296, "shophome.js:59 function"},
{(const void*)w6375, "shopshed.js:138 function"},
{(const void*)w6398, "shopshed.js:173 function"},
{(const void*)w6425, "shopshed.js:216 view"},
{(const void*)w6603, "shopacts.js:91 function"},
{(const void*)w6992, "draw.js:105 label"},
{(const void*)w7055, "draw.js:236 function"},
{(const void*)w7085, "draw.js:265 function"},
{(const void*)w7104, "draw.js:294 function"},
{(const void*)f7148, "draw.js:378 X"},
{(const void*)w7251, "dials2.js:254 function"},
{(const void*)w7315, "dials2.js:400 function"},
{(const void*)w7327, "dials2.js:427 function"},
{(const void*)w7528, "dials.js:370 function"},
{(const void*)w7570, "dials.js:419 function"},
{(const void*)w7639, "dials.js:551 function"},
{(const void*)w7675, "clocks.js:22 v"},
{(const void*)w7727, "clocks.js:215 function"},
{(const void*)w7767, "clocks.js:274 tint"},
{(const void*)w7798, "report.js:7 mid"},
{(const void*)f7864, "ready.js:36 r4"},
{(const void*)w7977, "paint.js:100 wear2"},
{(const void*)w7994, "loads.js:22 function"},
{(const void*)w8138, "traffic.js:149 one"},
{(const void*)w8156, "traffic.js:192 nose"},
{(const void*)w8240, "traffic.js:345 trailer"},
{(const void*)w8244, "traffic.js:353 back"},
{(const void*)w8256, "traffic.js:367 nose"},
{(const void*)w8264, "traffic.js:400 face"},
{(const void*)w8282, "traffic.js:425 back"},
{(const void*)w8285, "traffic.js:429 first"},
{(const void*)w8303, "traffic.js:466 back"},
{(const void*)w8331, "traffic.js:503 fit"},
{(const void*)w8380, "traffic.js:598 nose"},
{(const void*)w8382, "traffic.js:602 back"},
{(const void*)w8445, "traffic.js:672 back"},
{(const void*)w8456, "eight.js:13 function"},
{(const void*)w8547, "bodylight.js:59 lamp"},
{(const void*)w8554, "bones.js:7 two2"},
{(const void*)w8559, "bones.js:20 ARM"},
{(const void*)w8659, "carart.js:1482 function"},
{(const void*)w8821, "bikes.js:99 function"},
{(const void*)w8827, "bikes.js:283 front"},
{(const void*)w9103, "groupc.js:6 flick"},
{(const void*)w9247, "room.js:51 function"},
{(const void*)w9256, "room.js:65 S44"},
{(const void*)w9259, "room.js:68 function"},
{(const void*)w9302, "eight.js:75 function"},
{(const void*)w9465, "townside.js:39 h4"},
{(const void*)w9531, "shadows.js:12 each"},
{(const void*)w9769, "pumproofs.js:42 reachOf"},
{(const void*)w9834, "alpsview.js:7 hex3"},
{(const void*)w9915, "alpsview.js:137 function"},
{(const void*)w9953, "germanysights.js:4 river2"},
{(const void*)w10066, "germanyland.js:43 slab"},
{(const void*)w10089, "germanyland.js:67 has"},
{(const void*)w10099, "germanyland.js:102 lookOf2"},
{(const void*)w10147, "germanyregions.js:58 species"},
{(const void*)w10236, "europe.js:44 species"},
{(const void*)w10255, "road.js:258 countsDown"},
{(const void*)w10489, "roadsolid.js:45 word"},
{(const void*)w10591, "roadhand.js:142 hits"},
{(const void*)w10629, "roadpast.js:64 merge"},
{(const void*)w10639, "roadcount.js:12 kinOf"},
{(const void*)f10791, "roadage.js:90 near15"}, {(const void*)w10791, "roadage.js:90 near15"},
{(const void*)w10817, "roadage.js:124 function"},
{(const void*)w10827, "roadage.js:146 function"},
{(const void*)w10877, "figure.js:24 eat"},
{(const void*)w10929, "figure.js:77 cuffing"},
{(const void*)w10962, "figure.js:110 knees"},
{(const void*)w11010, "fauna.js:116 M2"},
{(const void*)w11100, "roadside.js:98 function"},
{(const void*)w11106, "roadyard.js:11 inYard"},
{(const void*)w11126, "roadyard.js:67 function"},
{(const void*)w11147, "stationroom.js:5 ease4"},
{(const void*)w11303, "stationlocal.js:6 steps"},
{(const void*)w11332, "stationlocal.js:37 function"},
{(const void*)f11538, "stationlife.js:115 shut3"},
{(const void*)w11653, "stationlife.js:257 covered"},
{(const void*)w11742, "roadherd.js:17 function"},
{(const void*)w11745, "roadherd.js:20 reach"},
{(const void*)w11748, "roadherd.js:22 function"},
{(const void*)w11781, "shopthings.js:1 FIRES"},
{(const void*)w11938, "clouds.js:171 onto"},
{(const void*)w11976, "weather.js:105 name"},
{(const void*)w12078, "wild.js:136 function"},
{(const void*)f12120, "weatherview.js:83 band7"},
{(const void*)w12185, "shopthings.js:39 fade"},
{(const void*)w12293, "shopwrecks.js:78 function"},
{(const void*)w12640, "alpsvillage.js:80 squares2"},
{(const void*)w12794, "alps.js:45 function"},
{(const void*)w12850, "nevadaview.js:46 sage"},
{(const void*)w12858, "nevadaview.js:46 yucca"},
{(const void*)w12898, "nevadaview.js:230 function"},
{(const void*)w12963, "nevadaview.js:302 lights"},
{(const void*)w13006, "nevadaland.js:26 stem"},
{(const void*)w13040, "nevadaland.js:142 function"},
{(const void*)w13097, "nevadathird.js:4 warm9"},
{(const void*)w13127, "nevadasights.js:22 function"},
{(const void*)w13197, "nevadasights.js:100 fireview"},
{(const void*)w13327, "nevadalittles.js:93 function"},
{(const void*)f13530, "africaplants.js:32 grow3"},
{(const void*)w13598, "africalittles.js:37 each"},
{(const void*)w13647, "africalittles.js:69 hens"},
{(const void*)w13652, "africalittles.js:76 footballkids"},
{(const void*)w13698, "africaview.js:27 function"},
{(const void*)w13708, "africaview.js:33 function"},
{(const void*)w13838, "africamarket.js:28 shoes"},
{(const void*)w13946, "asiaview.js:65 wetbush"},
{(const void*)w14033, "asiaview.js:362 function"},
{(const void*)w14107, "asiaplaces.js:159 function"},
{(const void*)w14276, "africaplaces.js:182 function"},
{(const void*)w14294, "africaplaces.js:207 function"},
{(const void*)w14317, "africa.js:7 green3"},
{(const void*)w14328, "africa.js:12 roll3"},
{(const void*)w14383, "africa.js:193 season"},
{(const void*)w14454, "asiabazaar.js:80 regions7"},
{(const void*)w14462, "asia.js:5 eve2"},
{(const void*)w14581, "floridaview.js:171 function"},
{(const void*)w14693, "floridaview.js:299 lev_"},
{(const void*)w14712, "floridaplaces.js:11 function"},
{(const void*)w14911, "floridacity.js:44 function"},
{(const void*)w14934, "florida.js:26 snow"},
{(const void*)w14969, "florida.js:89 function"},
{(const void*)w15151, "moontown.js:96 frisbee"},
{(const void*)w15168, "moontown.js:117 guide"},
{(const void*)w15170, "moontown.js:134 landmark"},
{(const void*)w15282, "moonlockview.js:34 panelAt"},
{(const void*)f15290, "moonlockview.js:73 p"}, {(const void*)w15290, "moonlockview.js:73 p"},
{(const void*)w15384, "dreamview.js:25 leap2"},
{(const void*)w15386, "dreamview.js:54 veil2"},
{(const void*)w15472, "japankit.js:15 himawari"},
{(const void*)w15527, "japankit.js:98 chaRow"},
{(const void*)w15595, "japantokyo.js:157 suburb"},
{(const void*)w15702, "japanplaces.js:79 function"},
{(const void*)w15763, "japanlittles.js:61 schoolkids"},
{(const void*)f15874, "japancars.js:44 yen"},
{(const void*)w16412, "stop.js:15 flat"},
{(const void*)w16521, "moon.js:74 function"},
{(const void*)w16575, "moon.js:126 function"},
{(const void*)w16689, "moon.js:180 function"},
{(const void*)w16743, "form3.js:9 function"},
{(const void*)w16744, "form3.js:10 inside10"},
{(const void*)w16792, "meet.js:1 STRIP"},
{(const void*)w16833, "loose.js:29 tail2"},
{(const void*)w16864, "lines.js:14 hang2"},
{(const void*)w16985, "scene.js:184 finer"},
{(const void*)w17065, "scene.js:241 field"},
{(const void*)w17153, "scene.js:340 tall"},
{(const void*)w17154, "scene.js:342 crowned"},
{(const void*)w17177, "scene.js:371 function"},
{(const void*)f17231, "scene.js:453 lat2"},
{(const void*)w17266, "sky.js:44 led"},
{(const void*)w17300, "pen.js:30 function"},
{(const void*)w17347, "out.js:17 weld"},
{(const void*)w17369, "out.js:31 function"},
{(const void*)w17383, "out.js:54 function"},
{(const void*)w17398, "fleet.js:16 nobody"},
{(const void*)w17456, "rules.js:41 levelName"},
{(const void*)w17548, "yard.js:6 constructor"},
{(const void*)w17599, "others.js:42 rolls"},
{(const void*)w17638, "rear.js:6 slim3"},
{(const void*)w17670, "view.js:13 behind_"},
{(const void*)w17698, "view.js:59 function"},
{(const void*)w17770, "view.js:179 function"},
{(const void*)w17915, "scene.js:135 bow"},
{(const void*)w17947, "scene.js:250 run5"},
{(const void*)w17957, "scene.js:261 flatDrop"},
{(const void*)w18165, "strip.js:19 three"},
{(const void*)f18195, "strip.js:95 side8"},
{(const void*)w18230, "profile.js:5 keys3"},
{(const void*)w18299, "garage.js:80 setup"},
{(const void*)w18310, "ground.js:22 wetShare"},
{(const void*)w18479, "evening.js:56 seek"},
{(const void*)w18490, "evening.js:95 hand"},
{(const void*)f18498, "evening.js:120 cell3"},
{(const void*)w18505, "crowd.js:32 constructor"},
{(const void*)w18554, "crowd.js:227 function"},
{(const void*)w18674, "surroundlife.js:74 function"},
{(const void*)w18803, "surroundlife.js:206 open7"},
{(const void*)w18874, "surround.js:74 function"},
{(const void*)w18917, "surround.js:119 function"},
{(const void*)w19059, "station.js:9 db2"},
{(const void*)w19071, "station.js:37 function"},
{(const void*)w19243, "announcer.js:70 function"},
{(const void*)w19332, "stage.js:68 marta"},
{(const void*)w19614, "heard.js:14 leave"},
{(const void*)w19792, "tour.js:259 wedge2"},
{(const void*)w19873, "hello.js:41 mark"},
{(const void*)w20006, "heat.js:39 function"},
{(const void*)w20032, "yearday.js:2 yearDay"},
{(const void*)w20075, "story.js:82 none"},
{(const void*)w20081, "story.js:94 act"},
{(const void*)w20137, "story.js:199 tease"},
{(const void*)w20153, "story.js:233 ask"},
{(const void*)w20228, "story.js:349 log"},
{(const void*)w20314, "story.js:507 function"},
{(const void*)w20319, "story.js:510 function"},
{(const void*)w20383, "career.js:172 he"},
{(const void*)w20438, "career.js:256 function"},
{(const void*)w20575, "career.js:502 ok"},
{(const void*)w20618, "career.js:557 function"},
{(const void*)w20646, "career.js:579 swap"},
{(const void*)w20653, "career.js:586 runin"},
{(const void*)w20660, "career.js:593 function"},
{(const void*)w20861, "career.js:1024 function"},
{(const void*)w20949, "careerrun.js:7 function"},
{(const void*)w21055, "shoprudy.js:70 function"},
{(const void*)w21149, "shopollie.js:1 HALF"},
{(const void*)w21313, "shopollie.js:181 function"},
{(const void*)w21334, "shopollie.js:188 function"},
{(const void*)w21354, "shophome.js:1 STORIES"},
{(const void*)w21411, "shopdrive.js:64 function"},
{(const void*)w21424, "shopdrive.js:70 things18"},
{(const void*)w21460, "shophome.js:39 mowed"},
{(const void*)w21473, "shophome.js:85 function"},
{(const void*)w21744, "shoplife.js:21 at"},
{(const void*)w21821, "shoplife.js:44 function"},
{(const void*)w21839, "shoplife.js:49 function"},
{(const void*)w21932, "shopsound.js:58 function"},
{(const void*)w22282, "firstplaces.js:124 function"},
{(const void*)w22343, "firstevening.js:77 function"},
{(const void*)w22367, "firstevening.js:143 function"},
{(const void*)f22448, "tin.js:54 make6"},
{(const void*)w22470, "tin.js:97 function"},
{(const void*)w22554, "weekcard.js:49 function"},
{(const void*)w22584, "weekcard.js:88 function"},
{(const void*)w22599, "weekcard.js:101 back"},
{(const void*)w22732, "weekcard.js:186 function"},
{(const void*)w22762, "weekcard.js:214 function"},
{(const void*)w22785, "storyart.js:32 function"},
{(const void*)w22834, "storyart.js:78 back"},
{(const void*)w22856, "storyart.js:93 function"},
{(const void*)w22938, "storyart.js:132 function"},
{(const void*)w23069, "storyart.js:196 live"},
{(const void*)w23072, "storyart.js:197 wrist"},
{(const void*)w23134, "storyart.js:219 twohold"},
{(const void*)w23154, "storyart.js:228 towerclock"},
{(const void*)w23291, "roadcards.js:39 back"},
{(const void*)w23502, "careerview.js:173 reveal"},
{(const void*)w23511, "careerview.js:181 function"},
{(const void*)w23570, "careerview.js:250 function"},
{(const void*)w23593, "careerview.js:264 function"},
{(const void*)w23616, "careerview.js:282 function"},
{(const void*)w23678, "main.js:113 function"},
{(const void*)w23686, "main.js:131 lockWords"},
{(const void*)w23692, "main.js:175 function"},
{(const void*)w23703, "main.js:216 far7"},
{(const void*)w23706, "main.js:221 over24"},
{(const void*)w23722, "main.js:242 function"},
{(const void*)w23778, "main.js:301 isHand"},
{(const void*)w23991, "main.js:477 road"},
{(const void*)w23993, "main.js:477 sky"},
{(const void*)w24001, "main.js:477 sound"},
{(const void*)w24017, "main.js:486 function"},
{(const void*)w24073, "main.js:552 tel"},
{(const void*)w24096, "main.js:557 voices"},
{(const void*)w24234, "main.js:688 idleRev"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
