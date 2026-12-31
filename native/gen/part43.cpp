#include "game.hpp"
// stream 10219
Value f62(Value time_8056, double rate_8057, double j_8058, Value n3_8059, Value off3_8060) { Globals& G = *now_; if (missing(off3_8060)) off3_8060 = Value(0.0); 
double p_8061 = (num(time_8056) * rate_8057); double A3_8062 = Jmin((0.42 / num(n3_8059)), 0.15); double q2_8063 = ((j_8058 * 1.71) + (num(off3_8060) * 5.3));
return ({ const Value t669[] = {add(add(Value((p_8061 + (j_8058 / num(n3_8059)))), off3_8060), Value((A3_8062 * ((0.6 * std::sin(((p_8061 * 3.9) + (q2_8063 * 2.3)))) + (0.4 * std::sin((((p_8061 * 2.3) + (q2_8063 * 4.1)) + 1.0)))))))}; call(G.frac_417, undefined, t669, uint32_t(1)); });
}
// X 14604
Value f253(Value a2_9595, Value x_9560, Value m3_9562) { 
return add(x_9560, Value((num(a2_9595) * num(m3_9562))));
}
// function 20456
Value w431(const Call& c) { (void)c;   const Value q2_10649 = c.fn->held_()[0];  Value o_10650 = c[0]; 
return Value((({ double t5474 = ({ Value t5473 = get(q2_10649, NM(137), SITE(3513)); (num(t5473) - num(get(o_10650, NM(137), SITE(3514)))); }); (t5474 - num(get(o_10650, NM(198), SITE(3515)))); }) > 120000.0));
}
// chapter2 20834
Value f436(double id_10656, Box* chapters_10152, Box* build9_10176) { 
return f395(chapters_10152->v, Value(id_10656), build9_10176->v, 40.0);
}
// grad 27141
Value f668(Value S37_12333, Value R5_12334, Value ctx_12044, Value tone3_12062) { 
Value g_12335 = ({ const Value t8942 = ctx_12044; ({ const Value t8943[] = {Value(0.0), R5_12334, Value(0.0), Value((-num(R5_12334)))}; invoke(t8942, NM(300), SITE(5875), t8943, uint32_t(4)); }); });
(void)({ const Value t8944 = S37_12333; ({ const Value t8945[] = {Value(function(w669, "", 2, {g_12335, S37_12333, tone3_12062}, 2))}; invoke(t8944, NM(21), SITE(5876), t8945, uint32_t(1)); }); });
return g_12335;
}
// at15 28005
Value f701(double e_12583, Value R5_12564, double turn6_12567) { Globals& G = *now_; 
return (truthy(get(R5_12564, NM(726), SITE(6426))) ? listed({({ Value t9734 = element(get(R5_12564, NM(726), SITE(6421)), 0.0); add(t9734, Value(({ Value t9733 = ({ const Value t9732[] = {Value((turn6_12567 + e_12583))}; call(G.cos_1018, undefined, t9732, uint32_t(1)); }); (num(t9733) * num(element(get(R5_12564, NM(726), SITE(6422)), 2.0))); }))); }), ({ Value t9737 = element(get(R5_12564, NM(726), SITE(6423)), 1.0); add(t9737, Value(({ Value t9736 = ({ const Value t9735[] = {Value((turn6_12567 + e_12583))}; call(G.sin_1017, undefined, t9735, uint32_t(1)); }); (num(t9736) * num(element(get(R5_12564, NM(726), SITE(6424)), 2.0))); }))); })}) : get(R5_12564, NM(215), SITE(6425)));
}
// patch2 33052
Value w762(const Call& c) { Globals& G = *now_; (void)c;     const Value t11004 = c[0]; needObject(t11004); Value Z6_13149 = get(t11004, NM(790), SITE(7502)); Value e_13150 = get(t11004, NM(252), SITE(7503)); Value f3_13151 = get(t11004, NM(208), SITE(7504)); Value dir_13152 = get(t11004, NM(152), SITE(7505)); Value hi_13153 = get(t11004, NM(613), SITE(7506)); Value reach8_13154 = get(t11004, NM(225), SITE(7507)); Value gap3_13155 = get(t11004, NM(335), SITE(7508)); Value edges2_13156 = get(t11004, NM(791), SITE(7509)); Value rough_13157 = get(t11004, NM(66), SITE(7510)); Value steps3_13158 = get(t11004, NM(792), SITE(7511)); Value warm16_13159 = get(t11004, NM(542), SITE(7512)); Value gain2_13160 = get(t11004, NM(793), SITE(7513)); 
double near13_13161 = Jmin(10.0, (num(Z6_13149) - 8.0)); Value key7_13162 = ({ const Value t11007 = ({ const Value t11005 = listed({Value((num(Z6_13149) * 2.0)), Value((num(e_13150) * 10.0)), Value((num(f3_13151) / 8.0)), dir_13152, Value((num(hi_13153) * 5.0)), reach8_13154, Value((num(gap3_13155) * 4.0)), Value((num(element(edges2_13156, 0.0)) * 2.0)), Value((num(element(edges2_13156, 1.0)) * 2.0)), Value((num(rough_13157) * 10.0)), steps3_13158, Value((num(warm16_13159) * 10.0)), Value((num(gain2_13160) * 5.0))}); ({ const Value t11006[] = {get(global(NM(14), SITE(7514)), NM(15), SITE(7515))}; invoke(t11005, NM(16), SITE(7516), t11006, uint32_t(1)); }); }); invoke(t11007, NM(17), SITE(7517), nullptr, uint32_t(0)); });
Value q2_13163 = ({ const Value t11008 = G.have_1209; ({ const Value t11009[] = {key7_13162}; invoke(t11008, NM(203), SITE(7518), t11009, uint32_t(1)); }); });
if (truthy(q2_13163)) {
{
(void)({ const Value t11010 = G.have_1209; ({ const Value t11011[] = {key7_13162}; invoke(t11010, NM(533), SITE(7519), t11011, uint32_t(1)); }); });
(void)({ const Value t11012 = G.have_1209; ({ const Value t11013[] = {key7_13162, q2_13163}; invoke(t11012, NM(206), SITE(7520), t11013, uint32_t(2)); }); });
return q2_13163;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_13165 = f763(G.FAR3_1207, e_13150, f3_13151, Z6_13149); double y12_13166 = f763((-near13_13161), e_13150, f3_13151, Z6_13149); double x12_13167 = ({ double t11014 = (num(reach8_13154) * num(f3_13151)); (t11014 / (num(Z6_13149) - 3.0)); }); Value cv_13168 = ({ const Value t11015 = global(NM(5), SITE(7521)); ({ const Value t11016[] = {TX(19)}; invoke(t11015, NM(41), SITE(7522), t11016, uint32_t(1)); }); });
(void)({ const double t11017 = G.NX_1205; set(cv_13168, NM(29), Value(t11017), SITE(7523)); t11017; });
(void)({ const double t11018 = G.NY_1206; set(cv_13168, NM(42), Value(t11018), SITE(7524)); t11018; });
Value x_13169 = ({ const Value t11019 = cv_13168; ({ const Value t11020[] = {TX(20)}; invoke(t11019, NM(43), SITE(7525), t11020, uint32_t(1)); }); }); Value im_13170 = ({ Value t11022; t11022 = ({ const Value t11023 = x_13169; const Value t11024 = get(t11023, NM(794), SITE(7526)); if (t11024.none()) goto L11021; ({ const Value t11025[] = {Value(G.NX_1205), Value(G.NY_1206)}; call(t11024, t11023, t11025, uint32_t(2)); }); }); L11021: t11022; });
if (!truthy(({ Value t11027; t11027 = ({ const Value t11028 = im_13170; if (t11028.none()) goto L11026; get(t11028, NM(591), SITE(7527)); }); L11026: t11027; }))) {
return null;
}
Value D10_13171 = get(im_13170, NM(591), SITE(7528)); Value tint4_13172 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_13176 = 0.0;
for (; ({ double t11030 = j_13176; (t11030 < G.NY_1206); }); (j_13176 = (j_13176 + 1.0))) {
{
double y_13177 = (y02_13165 + ({ double t11031 = ((y12_13166 - y02_13165) * j_13176); (t11031 / (G.NY_1206 - 1.0)); })); double z_13178 = (1.0 / ({ double t11032 = (1.0 / num(Z6_13149)); (t11032 + (y_13177 / (num(e_13150) * num(f3_13151)))); })); double u_13179 = (z_13178 - num(Z6_13149)); double side7_13180 = ({ Value t11035 = ({ const Value t11033[] = {Value((G.FAR3_1207 - u_13179)), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t11033, uint32_t(3)); }); (num(t11035) * num(({ const Value t11034[] = {Value((u_13179 + near13_13161)), Value(0.0), Value(2.5)}; call(G.ease_259, undefined, t11034, uint32_t(3)); }))); }); double off3_13181 = ({ double t11036 = (num(element(edges2_13156, 0.0)) - u_13179); Jmax(t11036, (u_13179 - num(element(edges2_13156, 1.0)))); }); double k_13182 = (side7_13180 * (1.0 - ({ double t11038 = (1.0 - num(rough_13157)); (t11038 * num(({ const Value t11037[] = {Value(off3_13181), Value((-0.3)), Value(0.8)}; call(G.ease_259, undefined, t11037, uint32_t(3)); }))); })));
{ double i_13183 = 0.0;
for (; ({ double t11040 = i_13183; (t11040 < G.NX_1205); }); (i_13183 = (i_13183 + 1.0))) {
{
double s2_13184 = ({ double t11041 = i_13183; (t11041 / (G.NX_1205 - 1.0)); }); double X_13185 = ((x12_13167 * s2_13184) * s2_13184); double a2_13186 = ((X_13185 * z_13178) / num(f3_13151)); double b_13187 = ((-u_13179) * num(dir_13152)); double E2_13188 = ({ double t11047 = ({ double t11043 = (num(gain2_13160) * k_13182); (t11043 * (1.0 - num(({ const Value t11042[] = {Value(s2_13184), Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t11042, uint32_t(3)); })))); }); (t11047 * ({ double t11046 = ({ double t11044 = (1.0 - (0.3 * num(hi_13153))); (t11044 * f760(a2_13186, b_13187, (-0.66), gap3_13155)); }); (t11046 + ({ double t11045 = (0.8 * num(hi_13153)); (t11045 * f761(a2_13186, b_13187, (-0.66), gap3_13155)); })); })); }); double o_13189 = (({ double t11049 = ({ double t11048 = j_13176; (t11048 * G.NX_1205); }); (t11049 + i_13183); }) * 4.0);
{ double n3_13190 = 0.0;
for (; (n3_13190 < 3.0); (n3_13190 = (n3_13190 + 1.0))) {
{
double G17_13191 = (1.0 + (E2_13188 * Jpow(num(element(tint4_13172, n3_13190)), ((E2_13188 > 1.0) ? 1.0 : E2_13188))));
(void)({ double t11052 = (o_13189 + n3_13190); ({ const double t11051 = (truthy(steps3_13158) ? (255.0 * (Jpow(G17_13191, (1.0 / num(steps3_13158))) - 1.0)) : (255.0 * (1.0 - (1.0 / G17_13191)))); put(D10_13171, Value(t11052), Value(t11051)); t11051; }); });
}
} }
(void)({ const double t11053 = 255.0; put(D10_13171, Value((o_13189 + 3.0)), Value(t11053)); t11053; });
}
} }
}
} }
(void)({ const Value t11054 = x_13169; ({ const Value t11055[] = {im_13170, Value(0.0), Value(0.0)}; invoke(t11054, NM(597), SITE(7529), t11055, uint32_t(3)); }); });
Value wide4_13173 = ({ const Value t11056 = global(NM(5), SITE(7530)); ({ const Value t11057[] = {TX(19)}; invoke(t11056, NM(41), SITE(7531), t11057, uint32_t(1)); }); });
(void)({ const double t11058 = 320.0; set(wide4_13173, NM(29), Value(t11058), SITE(7532)); t11058; });
(void)({ const double t11059 = G.NY_1206; set(wide4_13173, NM(42), Value(t11059), SITE(7533)); t11059; });
Value w_13174 = ({ const Value t11060 = wide4_13173; ({ const Value t11061[] = {TX(20)}; invoke(t11060, NM(43), SITE(7534), t11061, uint32_t(1)); }); });
{ double i_13192 = 0.0;
for (; (i_13192 < 320.0); (i_13192 = (i_13192 + 1.0))) {
{
double s2_13193 = ({ double t11063 = std::sqrt(((i_13192 + 0.5) / 320.0)); (t11063 * (G.NX_1205 - 1.0)); });
(void)({ const Value t11064 = w_13174; ({ const Value t11065[] = {cv_13168, ({ const Value t11066[] = {Value(s2_13193), Value(0.0), Value((G.NX_1205 - 1.0))}; call(G.clamp4_256, undefined, t11066, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1206), Value(i_13192), Value(0.0), Value(1.0), Value(G.NY_1206)}; invoke(t11064, NM(47), SITE(7535), t11065, uint32_t(9)); }); });
}
} }
(void)(q2_13163 = made(SHAPE(118), {wide4_13173, Value(0.0), Value(x12_13167), Value(y02_13165), Value(y12_13166)}));
(void)({ const Value t11067 = G.have_1209; ({ const Value t11068[] = {key7_13162, q2_13163}; invoke(t11067, NM(206), SITE(7536), t11068, uint32_t(2)); }); });
if (({ Value t11069 = get(G.have_1209, NM(204), SITE(7537)); less(t11069, Value(G.KEEP_1208), 1); })) {
(void)({ const Value t11070 = G.have_1209; ({ const Value t11071[] = {get(({ const Value t11073 = ({ const Value t11072 = G.have_1209; invoke(t11072, NM(474), SITE(7538), nullptr, uint32_t(0)); }); invoke(t11073, NM(531), SITE(7539), nullptr, uint32_t(0)); }), NM(532), SITE(7540))}; invoke(t11070, NM(533), SITE(7541), t11071, uint32_t(1)); }); });
}
return q2_13163;
}
// monkey 36270
Value f954(Value c2_14021_p, Value x_14022, Value y_14023, Value m0_14024, Value o_14025, Value q2_14026, double walks2_14027) { Globals& G = *now_; Box* c2_14021 = box(c2_14021_p); 
Value K_14028 = f946(c2_14021->v, x_14022, y_14023, m0_14024, o_14025); const Value t14604 = K_14028; needObject(t14604); Value id_14029 = get(t14604, NM(50), SITE(9583)); Value T5_14030 = get(t14604, NM(566), SITE(9584)); Value base10_14031 = get(t14604, NM(127), SITE(9585)); Value far7_14032 = get(t14604, NM(368), SITE(9586)); Value near13_14033 = get(t14604, NM(224), SITE(9587)); Value fine_14034 = get(t14604, NM(983), SITE(9588)); Value close3_14035 = get(t14604, NM(984), SITE(9589)); Value al_14036 = get(t14604, NM(306), SITE(9590)); Value eat_14037 = get(t14604, NM(919), SITE(9591)); Value red_14038 = ({ const Value t14605 = K_14028; ({ const Value t14606[] = {get(q2_14026, NM(99), SITE(9592))}; invoke(t14605, NM(302), SITE(9593), t14606, uint32_t(1)); }); }); Value skin3_14039 = (truthy(get(q2_14026, NM(936), SITE(9594))) ? red_14038 : ({ const Value t14607[] = {red_14038, base10_14031, Value(0.12)}; call(G.blend3_1247, undefined, t14607, uint32_t(3)); })); Value hand7_14040 = (truthy(get(q2_14026, NM(936), SITE(9595))) ? ({ const Value t14608[] = {({ const Value t14609[] = {base10_14031, TX(914), Value(0.45)}; call(G.blend3_1247, undefined, t14609, uint32_t(3)); }), red_14038, Value(0.3)}; call(G.blend3_1247, undefined, t14608, uint32_t(3)); }) : ({ const Value t14610[] = {red_14038, TX(915), Value(0.35)}; call(G.blend3_1247, undefined, t14610, uint32_t(3)); })); Value B13_14041 = get(q2_14026, NM(988), SITE(9596));
(void)({ const Value t14611[] = {q2_14026}; call(G.ready_1304, undefined, t14611, uint32_t(1)); });
Value look7_14042 = (truthy(({ const Value t14614 = get(K_14028, NM(918), SITE(9598)); truthy(t14614) ? t14614 : Value((less(eat_14037, Value(0.2), 1) && !truthy(get(o_14025, NM(130), SITE(9599))))); })) ? Value(0.0) : ({ const Value t14613 = get(o_14025, NM(130), SITE(9597)); !t14613.none() ? t14613 : ({ const Value t14612[] = {T5_14030, id_14029, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1272, undefined, t14612, uint32_t(8)); }); })); Value itch_14043 = (truthy(({ const Value t14616 = get(K_14028, NM(918), SITE(9600)); truthy(t14616) ? t14616 : eat_14037; })) ? Value(0.0) : ({ const Value t14615[] = {T5_14030, id_14029, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1272, undefined, t14615, uint32_t(8)); }));
double ph_14044 = (truthy(walks2_14027) ? ({ Value t14618 = ({ const Value t14617 = get(o_14025, NM(149), SITE(9601)); truthy(t14617) ? t14617 : Value(0.0); }); (num(t14618) / G.TAU18_1284); }) : 0.0); Value going2_14045 = ({ const double t14620 = walks2_14027; !truthy(t14620) ? Value(t14620) : Value(({ Value t14619 = get(o_14025, NM(149), SITE(9602)); !equal(t14619, ({ 0.0; undefined; })); })); }); double bob_14046 = (truthy(going2_14045) ? (0.009 * num(({ const Value t14621[] = {Value(((ph_14044 * G.TAU18_1284) * 2.0))}; call(G.sin4_1285, undefined, t14621, uint32_t(1)); }))) : 0.0); Value legs_14047 = Value(array()); Value arms_14048 = Value(array()); Value paws_14049 = Value(array());
Box* N8_14050 = box(undefined); Value turn6_14051 = undefined;
if (truthy(walks2_14027)) {
{
Value e_14061 = eat_14037;
(void)(N8_14050->v = listed({({ const Value t14622[] = {Value(0.258), Value(0.3), e_14061}; call(G.mix3_257, undefined, t14622, uint32_t(3)); }), add(({ const Value t14623[] = {Value(0.4), Value(0.235), e_14061}; call(G.mix3_257, undefined, t14623, uint32_t(3)); }), Value((bob_14046 * 0.6)))}));
(void)(turn6_14051 = Value(((-0.1) - (0.75 * num(e_14061)))));
for (Walk t14624(listed({Value(1.0), Value(0.0)})); t14624.next();) { Value f3_14062 = t14624.now();
{

Value h4_14064 = f955((truthy(f3_14062) ? 0.5 : 0.0), 0.125, 0.055, going2_14045, f3_14062, ph_14044); Value a2_14065 = f955((truthy(f3_14062) ? 0.75 : 0.25), 0.125, 0.05, going2_14045, f3_14062, ph_14044); Value H6_14066 = listed({Value(((-0.215) + (truthy(f3_14062) ? 0.025 : 0.0))), Value((0.355 + bob_14046))}); Value A4_14067 = listed({Value((0.195 + (truthy(f3_14062) ? 0.025 : 0.0))), Value(((0.37 + bob_14046) - (num(e_14061) * 0.05)))}); Value F7_14068 = listed({Value((num(({ Value t14625 = element(H6_14066, 0.0); add(t14625, element(h4_14064, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_14064, 1.0))}); Value W9_14069 = listed({add(({ Value t14626 = element(A4_14067, 0.0); add(t14626, element(a2_14065, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_14065, 1.0))}); Value kn_14070 = ({ const Value t14627[] = {element(H6_14066, 0.0), element(H6_14066, 1.0), element(F7_14068, 0.0), element(F7_14068, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1265, undefined, t14627, uint32_t(7)); }); Value el2_14071 = ({ const Value t14628[] = {element(A4_14067, 0.0), element(A4_14067, 1.0), element(W9_14069, 0.0), element(W9_14069, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1265, undefined, t14628, uint32_t(7)); }); double lift6_14072 = (num(element(h4_14064, 1.0)) * 1.6); double l2_14073 = (num(element(a2_14065, 1.0)) * 1.4);
(void)({ const Value t14633 = listed({listed({listed({H6_14066, listed({({ const Value t14629[] = {element(H6_14066, 0.0), element(kn_14070, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t14629, uint32_t(3)); }), ({ const Value t14630[] = {element(H6_14066, 1.0), element(kn_14070, 1.0), Value(0.55)}; call(G.mix3_257, undefined, t14630, uint32_t(3)); })}), kn_14070, listed({({ const Value t14631[] = {element(kn_14070, 0.0), element(F7_14068, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t14631, uint32_t(3)); }), ({ const Value t14632[] = {element(kn_14070, 1.0), element(F7_14068, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t14632, uint32_t(3)); })}), F7_14068}), listed({Value((0.076 * num(B13_14041))), Value((0.062 * num(B13_14041))), Value((0.044 * num(B13_14041))), Value((0.032 * num(B13_14041))), Value((0.019 * num(B13_14041)))})})}); put(legs_14047, f3_14062, t14633); t14633; });
(void)({ const Value t14638 = listed({listed({listed({listed({Value((num(element(A4_14067, 0.0)) - 0.01)), add(element(A4_14067, 1.0), Value(0.02))}), listed({({ const Value t14634[] = {element(A4_14067, 0.0), element(el2_14071, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14634, uint32_t(3)); }), ({ const Value t14635[] = {element(A4_14067, 1.0), element(el2_14071, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14635, uint32_t(3)); })}), el2_14071, listed({({ const Value t14636[] = {element(el2_14071, 0.0), element(W9_14069, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14636, uint32_t(3)); }), ({ const Value t14637[] = {element(el2_14071, 1.0), element(W9_14069, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14637, uint32_t(3)); })}), W9_14069}), listed({Value((0.06 * num(B13_14041))), Value((0.046 * num(B13_14041))), Value((0.036 * num(B13_14041))), Value((0.029 * num(B13_14041))), Value((0.017 * num(B13_14041)))})})}); put(arms_14048, f3_14062, t14638); t14638; });
(void)({ const Value t14642 = listed({listed({listed({Value((num(element(F7_14068, 0.0)) - 0.024)), Value((num(element(F7_14068, 1.0)) - 0.024))}), listed({add(element(F7_14068, 0.0), Value(0.02)), Value(((num(element(F7_14068, 1.0)) - 0.024) - (lift6_14072 * 0.2)))}), listed({add(element(F7_14068, 0.0), Value(0.072)), ({ const Value t14639[] = {Value(0.011), Value(((num(element(F7_14068, 1.0)) - 0.031) - lift6_14072))}; call(G.max4_1287, undefined, t14639, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_14069, 0.0)) - 0.008)), Value((num(element(W9_14069, 1.0)) - 0.012))}), listed({add(element(W9_14069, 0.0), Value(0.024)), ({ const Value t14640[] = {Value(0.012), Value((num(element(W9_14069, 1.0)) - 0.02))}; call(G.max4_1287, undefined, t14640, uint32_t(2)); })}), listed({add(element(W9_14069, 0.0), Value(0.056)), ({ const Value t14641[] = {Value(0.01), Value(((num(element(W9_14069, 1.0)) - 0.025) - l2_14073))}; call(G.max4_1287, undefined, t14641, uint32_t(2)); })})})}); put(paws_14049, f3_14062, t14642); t14642; });
}
}
}
} else {
{
(void)(N8_14050->v = listed({Value(0.03), Value((0.438 + (truthy(near13_14033) ? (0.004 * num(({ const Value t14643[] = {add(Value((num(T5_14030) * 1.7)), id_14029)}; call(G.sin4_1285, undefined, t14643, uint32_t(1)); }))) : 0.0)))}));
(void)(turn6_14051 = Value(((-0.12) * num(eat_14037))));
double s2_14081 = (truthy(eat_14037) ? (num(eat_14037) * num(({ const Value t14644[] = {({ const Value t14645[] = {add(Value((num(T5_14030) * 1.25)), id_14029)}; call(G.sin4_1285, undefined, t14645, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_259, undefined, t14644, uint32_t(3)); }))) : 0.0);
for (Walk t14646(listed({Value(1.0), Value(0.0)})); t14646.next();) { Value f3_14082 = t14646.now();
{
double d_14083 = (truthy(f3_14082) ? 0.045 : 0.0); Value H6_14084 = listed({Value(((-0.09) + d_14083)), Value(0.105)}); Value kn_14085 = listed({Value((0.13 + d_14083)), Value((0.262 + (truthy(f3_14082) ? 0.012 : 0.0)))}); Value F7_14086 = listed({Value((0.088 + d_14083)), Value(0.045)}); Value A4_14087 = listed({Value((0.022 + (d_14083 * 0.6))), Value(0.375)});
Value W9_14088 = listed({Value((0.165 + d_14083)), Value((0.292 + (truthy(f3_14082) ? 0.012 : 0.0)))}); Value tip2_14089 = listed({Value((0.206 + d_14083)), Value(0.246)});
if (!truthy(f3_14082)) {
{
Value to2_14091 = (truthy(eat_14037) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_14092 = (truthy(eat_14037) ? Value(s2_14081) : itch_14043);
(void)(W9_14088 = listed({({ const Value t14647[] = {element(W9_14088, 0.0), element(to2_14091, 0.0), k_14092}; call(G.mix3_257, undefined, t14647, uint32_t(3)); }), ({ Value t14650 = ({ const Value t14648[] = {element(W9_14088, 1.0), element(to2_14091, 1.0), k_14092}; call(G.mix3_257, undefined, t14648, uint32_t(3)); }); add(t14650, Value((truthy(itch_14043) ? ((0.014 * num(({ const Value t14649[] = {Value((num(T5_14030) * 34.0))}; call(G.sin4_1285, undefined, t14649, uint32_t(1)); }))) * num(itch_14043)) : 0.0))); })}));
(void)(tip2_14089 = listed({({ const Value t14651[] = {element(tip2_14089, 0.0), ({ Value t14652 = element(to2_14091, 0.0); add(t14652, Value((truthy(eat_14037) ? 0.042 : 0.012))); }), k_14092}; call(G.mix3_257, undefined, t14651, uint32_t(3)); }), ({ Value t14656 = ({ const Value t14653[] = {element(tip2_14089, 1.0), ({ Value t14654 = element(to2_14091, 1.0); add(t14654, Value((truthy(eat_14037) ? 0.016 : 0.04))); }), k_14092}; call(G.mix3_257, undefined, t14653, uint32_t(3)); }); add(t14656, Value((truthy(itch_14043) ? ((0.018 * num(({ const Value t14655[] = {Value((num(T5_14030) * 34.0))}; call(G.sin4_1285, undefined, t14655, uint32_t(1)); }))) * num(itch_14043)) : 0.0))); })}));
}
}
Value el2_14090 = ({ const Value t14657[] = {element(A4_14087, 0.0), element(A4_14087, 1.0), element(W9_14088, 0.0), element(W9_14088, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1265, undefined, t14657, uint32_t(7)); });
(void)({ const Value t14662 = listed({listed({listed({H6_14084, listed({({ const Value t14658[] = {element(H6_14084, 0.0), element(kn_14085, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t14658, uint32_t(3)); }), ({ const Value t14659[] = {element(H6_14084, 1.0), element(kn_14085, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t14659, uint32_t(3)); })}), kn_14085}), listed({Value((0.085 * num(B13_14041))), Value((0.07 * num(B13_14041))), Value((0.044 * num(B13_14041)))})}), listed({listed({listed({Value((num(element(kn_14085, 0.0)) - 0.02)), add(element(kn_14085, 1.0), Value(0.008))}), listed({add(element(kn_14085, 0.0), Value(0.004)), Value((num(element(kn_14085, 1.0)) - 0.03))}), listed({add(({ const Value t14660[] = {element(kn_14085, 0.0), element(F7_14086, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14660, uint32_t(3)); }), Value(0.006)), ({ const Value t14661[] = {element(kn_14085, 1.0), element(F7_14086, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14661, uint32_t(3)); })}), F7_14086}), listed({Value((0.03 * num(B13_14041))), Value((0.042 * num(B13_14041))), Value((0.034 * num(B13_14041))), Value((0.02 * num(B13_14041)))})})}); put(legs_14047, f3_14082, t14662); t14662; });
(void)({ const Value t14667 = listed({listed({listed({A4_14087, listed({({ const Value t14663[] = {element(A4_14087, 0.0), element(el2_14090, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14663, uint32_t(3)); }), ({ const Value t14664[] = {element(A4_14087, 1.0), element(el2_14090, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14664, uint32_t(3)); })}), el2_14090, listed({({ const Value t14665[] = {element(el2_14090, 0.0), element(W9_14088, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14665, uint32_t(3)); }), ({ const Value t14666[] = {element(el2_14090, 1.0), element(W9_14088, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14666, uint32_t(3)); })}), W9_14088}), listed({Value((0.054 * num(B13_14041))), Value((0.046 * num(B13_14041))), Value((0.038 * num(B13_14041))), Value((0.031 * num(B13_14041))), Value((0.017 * num(B13_14041)))})})}); put(arms_14048, f3_14082, t14667); t14667; });
(void)({ const Value t14670 = listed({listed({listed({Value((num(element(F7_14086, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F7_14086, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F7_14086, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_14088, listed({({ const Value t14668[] = {element(W9_14088, 0.0), element(tip2_14089, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14668, uint32_t(3)); }), add(({ const Value t14669[] = {element(W9_14088, 1.0), element(tip2_14089, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14669, uint32_t(3)); }), Value(0.006))}), tip2_14089})}); put(paws_14049, f3_14082, t14670); t14670; });
}
}
}
}

if (truthy(({ const Value t14671 = fine_14034; truthy(t14671) ? t14671 : get(q2_14026, NM(669), SITE(9603)); }))) {
{
(void)({ const Value t14672 = c2_14021->v; invoke(t14672, NM(186), SITE(9604), nullptr, uint32_t(0)); });
double s2_14097 = (0.05 * num(({ const Value t14673[] = {add(Value((num(({ const Value t14674 = get(o_14025, NM(912), SITE(9605)); truthy(t14674) ? t14674 : T5_14030; })) * 1.1)), id_14029)}; call(G.sin4_1285, undefined, t14673, uint32_t(1)); })));
if (!truthy(get(q2_14026, NM(669), SITE(9606)))) {
{
if (truthy(walks2_14027)) {
(void)({ Value t14675 = c2_14021->v; Value t14676 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_14097 * 0.3)))})}); f893(t14675, t14676, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t14677 = c2_14021->v; Value t14678 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f893(t14677, t14678, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_14027)) {
(void)({ Value t14679 = c2_14021->v; Value t14680 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_14097)), Value(0.69)}), listed({Value(((-0.44) + (s2_14097 * 1.6))), Value(0.765)})}); f893(t14679, t14680, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t14681 = c2_14021->v; Value t14682 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_14097 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_14097))})}); f893(t14681, t14682, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t14683 = K_14028; invoke(t14683, NM(48), SITE(9607), nullptr, uint32_t(0)); });
(void)({ const Value t14684 = K_14028; ({ const Value t14685[] = {(truthy(get(q2_14026, NM(936), SITE(9608))) ? base10_14031 : ({ const Value t14686[] = {base10_14031, TX(803), Value(0.12)}; call(G.blend3_1247, undefined, t14686, uint32_t(3)); }))}; invoke(t14684, NM(188), SITE(9609), t14685, uint32_t(1)); }); });
}
}
(void)({ const Value t14687 = c2_14021->v; invoke(t14687, NM(186), SITE(9610), nullptr, uint32_t(0)); });
(void)f956(element(legs_14047, 1.0), c2_14021);
(void)f956(element(arms_14048, 1.0), c2_14021);
(void)({ const Value t14688 = K_14028; invoke(t14688, NM(48), SITE(9611), nullptr, uint32_t(0)); });
(void)({ const Value t14689 = K_14028; ({ const Value t14690[] = {far7_14032}; invoke(t14689, NM(188), SITE(9612), t14690, uint32_t(1)); }); });
if (truthy(fine_14034)) {
(void)f957(1.0, c2_14021, paws_14049, K_14028, hand7_14040);
}

Value body3_14055 = (truthy(walks2_14027) ? get(q2_14026, NM(927), SITE(9613)) : get(q2_14026, NM(769), SITE(9614)));
if (truthy(fine_14034)) {
{
(void)({ Value t14692 = c2_14021->v; ({ const double t14691 = (num(al_14036) * num(get(K_14028, NM(214), SITE(9615)))); set(t14692, NM(30), Value(t14691), SITE(9616)); t14691; }); });
(void)({ Value t14694 = c2_14021->v; ({ const Value t14693 = get(K_14028, NM(49), SITE(9617)); set(t14694, NM(185), t14693, SITE(9618)); t14693; }); });
(void)({ Value t14696 = c2_14021->v; ({ const double t14695 = (num(get(K_14028, NM(982), SITE(9619))) * 2.0); set(t14696, NM(189), Value(t14695), SITE(9620)); t14695; }); });
if (truthy(bob_14046)) {
(void)({ const Value t14697 = c2_14021->v; ({ const Value t14698[] = {Value(0.0), Value(bob_14046)}; invoke(t14697, NM(207), SITE(9621), t14698, uint32_t(2)); }); });
}
(void)({ const Value t14699 = c2_14021->v; ({ const Value t14700[] = {body3_14055}; invoke(t14699, NM(190), SITE(9622), t14700, uint32_t(1)); }); });
if (truthy(bob_14046)) {
(void)({ const Value t14701 = c2_14021->v; ({ const Value t14702[] = {Value(0.0), Value((-bob_14046))}; invoke(t14701, NM(207), SITE(9623), t14702, uint32_t(2)); }); });
}
(void)({ const Value t14703 = al_14036; set(c2_14021->v, NM(30), t14703, SITE(9624)); t14703; });
(void)({ const Value t14704 = c2_14021->v; invoke(t14704, NM(186), SITE(9625), nullptr, uint32_t(0)); });
(void)f956(element(legs_14047, 0.0), c2_14021);
if (truthy(walks2_14027)) {
(void)f956(element(arms_14048, 0.0), c2_14021);
}
(void)({ const Value t14705 = K_14028; invoke(t14705, NM(48), SITE(9626), nullptr, uint32_t(0)); });
(void)f958(c2_14021, walks2_14027, bob_14046, eat_14037, N8_14050, B13_14041);
(void)({ const Value t14706 = K_14028; invoke(t14706, NM(48), SITE(9627), nullptr, uint32_t(0)); });
}
}
Box* A3_14056 = box(al_14036);

if (truthy(bob_14046)) {
(void)({ const Value t14707 = c2_14021->v; ({ const Value t14708[] = {Value(0.0), Value(bob_14046)}; invoke(t14707, NM(207), SITE(9628), t14708, uint32_t(2)); }); });
}
(void)({ Value t14709 = add(TX(264), Value(walks2_14027)); Value t14710 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f959(t14709, t14710, Value(function(w961, "", 0, {base10_14031, Value(reinterpret_cast<uint64_t>(c2_14021), 0), body3_14055, fine_14034, Value(walks2_14027)}, 2)), c2_14021, q2_14026, base10_14031, fine_14034, near13_14033, close3_14035, al_14036, A3_14056, K_14028); });
if (truthy(bob_14046)) {
(void)({ const Value t14711 = c2_14021->v; ({ const Value t14712[] = {Value(0.0), Value((-bob_14046))}; invoke(t14711, NM(207), SITE(9629), t14712, uint32_t(2)); }); });
}
if (truthy(({ const Value t14714 = ({ const Value t14713 = get(q2_14026, NM(936), SITE(9630)); !truthy(t14713) ? t14713 : fine_14034; }); !truthy(t14714) ? t14714 : Value(walks2_14027); }))) {
{
(void)({ const Value t14715 = c2_14021->v; invoke(t14715, NM(186), SITE(9631), nullptr, uint32_t(0)); });
(void)({ const Value t14716 = c2_14021->v; ({ const Value t14717[] = {Value((-0.318)), Value((0.372 + bob_14046)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1284)}; invoke(t14716, NM(187), SITE(9632), t14717, uint32_t(7)); }); });
(void)({ const Value t14718 = K_14028; ({ const Value t14719[] = {({ const Value t14720[] = {red_14038, base10_14031, Value(0.25)}; call(G.blend3_1247, undefined, t14720, uint32_t(3)); })}; invoke(t14718, NM(188), SITE(9633), t14719, uint32_t(1)); }); });
}
}
(void)({ const Value t14721 = c2_14021->v; invoke(t14721, NM(186), SITE(9634), nullptr, uint32_t(0)); });
(void)f956(element(legs_14047, 0.0), c2_14021);
if (truthy(walks2_14027)) {
(void)f956(element(arms_14048, 0.0), c2_14021);
}
(void)({ const Value t14722 = K_14028; ({ const Value t14723[] = {base10_14031}; invoke(t14722, NM(188), SITE(9635), t14723, uint32_t(1)); }); });
if (truthy(fine_14034)) {
(void)({ const Value t14724 = K_14028; ({ const Value t14725[] = {Value((truthy(walks2_14027) ? 0.42 : 0.34)), Value(0.3)}; invoke(t14724, NM(987), SITE(9636), t14725, uint32_t(2)); }); });
}
if (truthy(close3_14035)) {
{
(void)({ const Value t14726 = c2_14021->v; invoke(t14726, NM(186), SITE(9637), nullptr, uint32_t(0)); });
if (truthy(walks2_14027)) {
{
(void)({ const Value t14727 = c2_14021->v; ({ const Value t14728[] = {Value((-0.13)), Value((0.3 + bob_14046))}; invoke(t14727, NM(193), SITE(9638), t14728, uint32_t(2)); }); });
(void)({ const Value t14729 = c2_14021->v; ({ const Value t14730[] = {Value((-0.115)), Value((0.38 + bob_14046)), Value((-0.17)), Value((0.42 + bob_14046))}; invoke(t14729, NM(248), SITE(9639), t14730, uint32_t(4)); }); });
(void)({ const Value t14731 = c2_14021->v; ({ const Value t14732[] = {Value(0.125), Value((0.3 + bob_14046))}; invoke(t14731, NM(193), SITE(9640), t14732, uint32_t(2)); }); });
(void)({ const Value t14733 = c2_14021->v; ({ const Value t14734[] = {Value(0.115), Value((0.38 + bob_14046)), Value(0.16), Value((0.43 + bob_14046))}; invoke(t14733, NM(248), SITE(9641), t14734, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t14735 = c2_14021->v; ({ const Value t14736[] = {Value((-0.165)), Value(0.17)}; invoke(t14735, NM(193), SITE(9642), t14736, uint32_t(2)); }); });
(void)({ const Value t14737 = c2_14021->v; ({ const Value t14738[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t14737, NM(248), SITE(9643), t14738, uint32_t(4)); }); });
(void)({ const Value t14739 = c2_14021->v; ({ const Value t14740[] = {Value(0.02), Value(0.1)}; invoke(t14739, NM(193), SITE(9644), t14740, uint32_t(2)); }); });
(void)({ const Value t14741 = c2_14021->v; ({ const Value t14742[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t14741, NM(248), SITE(9645), t14742, uint32_t(4)); }); });
}
}
(void)({ const Value t14743 = K_14028; ({ const Value t14744[] = {TX(916), Value(0.006)}; invoke(t14743, NM(339), SITE(9646), t14744, uint32_t(2)); }); });
}
}
(void)f958(c2_14021, walks2_14027, bob_14046, eat_14037, N8_14050, B13_14041);
(void)({ const Value t14745 = K_14028; ({ const Value t14746[] = {base10_14031}; invoke(t14745, NM(188), SITE(9647), t14746, uint32_t(1)); }); });
if (truthy(fine_14034)) {
(void)f957(0.0, c2_14021, paws_14049, K_14028, hand7_14040);
}
bool front6_14058 = less(look7_14042, Value(0.5), 1); double sq_14059 = (less(look7_14042, Value(0.0), 1) ? (front6_14058 ? (0.55 + ((0.45 * (num(look7_14042) - 0.5)) * 2.0)) : (1.0 - (num(look7_14042) * 0.8))) : 1.0); double hs_14060 = ({ double t14747 = (truthy(get(K_14028, NM(985), SITE(9648))) ? 1.24 : 1.0); (t14747 * (truthy(get(q2_14026, NM(936), SITE(9649))) ? 1.06 : 1.04)); });
(void)({ const Value t14748 = c2_14021->v; invoke(t14748, NM(35), SITE(9650), nullptr, uint32_t(0)); });
(void)({ const Value t14749 = c2_14021->v; ({ const Value t14750[] = {element(N8_14050->v, 0.0), element(N8_14050->v, 1.0)}; invoke(t14749, NM(207), SITE(9651), t14750, uint32_t(2)); }); });
if (front6_14058) {
(void)({ const Value t14751 = c2_14021->v; ({ const Value t14752[] = {Value(0.022), Value(0.0)}; invoke(t14751, NM(207), SITE(9652), t14752, uint32_t(2)); }); });
} else {
(void)({ const Value t14753 = c2_14021->v; ({ const Value t14754[] = {turn6_14051}; invoke(t14753, NM(654), SITE(9653), t14754, uint32_t(1)); }); });
}
(void)({ const Value t14755 = c2_14021->v; ({ const Value t14756[] = {Value((hs_14060 * sq_14059)), Value(hs_14060)}; invoke(t14755, NM(182), SITE(9654), t14756, uint32_t(2)); }); });
if (front6_14058) {
(void)f963(c2_14021->v, K_14028, q2_14026, skin3_14039, base10_14031);
} else {
{
(void)({ Value t14758 = ({ Value t14757 = add(TX(867), skin3_14039); add(t14757, get(K_14028, NM(49), SITE(9655))); }); Value t14759 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f959(t14758, t14759, Value(function(w962, "", 0, {q2_14026, Value(reinterpret_cast<uint64_t>(A3_14056), 0), K_14028, Value(reinterpret_cast<uint64_t>(c2_14021), 0), fine_14034, base10_14031, m0_14024, skin3_14039, near13_14033}, 2)), c2_14021, q2_14026, base10_14031, fine_14034, near13_14033, close3_14035, al_14036, A3_14056, K_14028); });
(void)({ const Value t14760 = K_14028; ({ const Value t14761[] = {Value(0.074), Value(0.1), Value(0.0098), TX(917)}; invoke(t14760, NM(957), SITE(9656), t14761, uint32_t(4)); }); });
if (truthy(near13_14033)) {
{
(void)({ const Value t14762 = c2_14021->v; invoke(t14762, NM(186), SITE(9657), nullptr, uint32_t(0)); });
(void)({ const Value t14763 = c2_14021->v; ({ const Value t14764[] = {Value(0.121), Value(0.056)}; invoke(t14763, NM(193), SITE(9658), t14764, uint32_t(2)); }); });
(void)({ const Value t14765 = c2_14021->v; ({ const Value t14766[] = {Value(0.114), Value(0.05)}; invoke(t14765, NM(192), SITE(9659), t14766, uint32_t(2)); }); });
(void)({ const Value t14767 = K_14028; ({ const Value t14768[] = {TX(918), Value(0.006)}; invoke(t14767, NM(339), SITE(9660), t14768, uint32_t(2)); }); });
double op_14107 = (truthy(eat_14037) ? (0.006 * num(add(Value(1.0), ({ const Value t14769[] = {Value((num(T5_14030) * 9.0))}; call(G.sin4_1285, undefined, t14769, uint32_t(1)); })))) : 0.0);
(void)({ const Value t14770 = c2_14021->v; invoke(t14770, NM(186), SITE(9661), nullptr, uint32_t(0)); });
(void)({ const Value t14771 = c2_14021->v; ({ const Value t14772[] = {Value((truthy(get(q2_14026, NM(936), SITE(9662))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t14771, NM(193), SITE(9663), t14772, uint32_t(2)); }); });
(void)({ const Value t14773 = c2_14021->v; ({ const Value t14774[] = {Value(0.108), Value((0.013 - op_14107)), Value(0.088), Value(0.023)}; invoke(t14773, NM(248), SITE(9664), t14774, uint32_t(4)); }); });
(void)({ const Value t14775 = K_14028; ({ const Value t14776[] = {TX(919), Value(0.0055)}; invoke(t14775, NM(339), SITE(9665), t14776, uint32_t(2)); }); });
(void)({ const Value t14777 = c2_14021->v; invoke(t14777, NM(186), SITE(9666), nullptr, uint32_t(0)); });
(void)({ const Value t14778 = c2_14021->v; ({ const Value t14779[] = {Value(0.087), Value(0.088)}; invoke(t14778, NM(193), SITE(9667), t14779, uint32_t(2)); }); });
(void)({ const Value t14780 = c2_14021->v; ({ const Value t14781[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t14780, NM(248), SITE(9668), t14781, uint32_t(4)); }); });
(void)({ const Value t14782 = K_14028; ({ const Value t14783[] = {TX(920), Value(0.005)}; invoke(t14782, NM(339), SITE(9669), t14783, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t14784 = c2_14021->v; invoke(t14784, NM(40), SITE(9670), nullptr, uint32_t(0)); });
if (!truthy(walks2_14027)) {
{
(void)({ const Value t14785 = c2_14021->v; invoke(t14785, NM(186), SITE(9671), nullptr, uint32_t(0)); });
(void)f956(element(arms_14048, 0.0), c2_14021);
(void)({ const Value t14786 = K_14028; invoke(t14786, NM(48), SITE(9672), nullptr, uint32_t(0)); });
(void)({ const Value t14787 = K_14028; ({ const Value t14788[] = {base10_14031}; invoke(t14787, NM(188), SITE(9673), t14788, uint32_t(1)); }); });
(void)({ const Value t14789 = K_14028; ({ const Value t14790[] = {Value(0.4), Value(0.22)}; invoke(t14789, NM(987), SITE(9674), t14790, uint32_t(2)); }); });
if (truthy(fine_14034)) {
{
(void)({ const Value t14791 = c2_14021->v; invoke(t14791, NM(186), SITE(9675), nullptr, uint32_t(0)); });
(void)({ Value t14792 = c2_14021->v; Value t14793 = element(element(paws_14049, 0.0), 1.0); f893(t14792, t14793, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t14794 = K_14028; ({ const Value t14795[] = {hand7_14040}; invoke(t14794, NM(188), SITE(9676), t14795, uint32_t(1)); }); });
if (truthy(({ const bool t14796 = less(eat_14037, Value(0.3), 1); !t14796 ? Value(t14796) : near13_14033; }))) {
{
Value t_14108 = element(element(element(paws_14049, 0.0), 1.0), 2.0);
(void)({ const Value t14797 = c2_14021->v; invoke(t14797, NM(186), SITE(9677), nullptr, uint32_t(0)); });
(void)({ const Value t14798 = c2_14021->v; ({ const Value t14799[] = {add(element(t_14108, 0.0), Value(0.004)), add(element(t_14108, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1284)}; invoke(t14798, NM(202), SITE(9678), t14799, uint32_t(5)); }); });
(void)({ const Value t14800 = K_14028; ({ const Value t14801[] = {({ const Value t14802 = K_14028; ({ const Value t14803[] = {TX(921)}; invoke(t14802, NM(302), SITE(9679), t14803, uint32_t(1)); }); })}; invoke(t14800, NM(188), SITE(9680), t14801, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_14035)) {
for (Walk t14804(({ const Value t14805 = element(paws_14049, 0.0); ({ const Value t14806[] = {Value(0.0), Value((truthy(walks2_14027) ? 2.0 : 1.0))}; invoke(t14805, NM(237), SITE(9681), t14806, uint32_t(2)); }); })); t14804.next();) { Value p_14109 = t14804.now();
{
(void)({ const Value t14807 = c2_14021->v; invoke(t14807, NM(186), SITE(9682), nullptr, uint32_t(0)); });
for (Walk t14808(listed({Value(0.0), Value(0.014)})); t14808.next();) { Value e_14110 = t14808.now();
{
(void)({ const Value t14809 = c2_14021->v; ({ const Value t14810[] = {Value(((num(element(element(p_14109, 2.0), 0.0)) - num(e_14110)) - 0.022)), add(element(element(p_14109, 2.0), 1.0), Value(0.009))}; invoke(t14809, NM(193), SITE(9683), t14810, uint32_t(2)); }); });
(void)({ const Value t14811 = c2_14021->v; ({ const Value t14812[] = {Value(((num(element(element(p_14109, 2.0), 0.0)) - num(e_14110)) - 0.006)), Value((num(element(element(p_14109, 2.0), 1.0)) - 0.004))}; invoke(t14811, NM(192), SITE(9684), t14812, uint32_t(2)); }); });
}
}
(void)({ const Value t14813 = K_14028; ({ const Value t14814[] = {TX(922), Value(0.004)}; invoke(t14813, NM(339), SITE(9685), t14814, uint32_t(2)); }); });
}
}
}
(void)({ const Value t14815 = c2_14021->v; invoke(t14815, NM(40), SITE(9686), nullptr, uint32_t(0)); });
return undefined;
}
// near13 39717
Value f1100(Value X_15099, Value i_15073) { Globals& G = *now_; 
return ({ const Value t17496[] = {Value((num(X_15099) - num(get(i_15073, NM(78), SITE(11455)))))}; call(G.tarmac_1374, undefined, t17496, uint32_t(1)); });
}
Value w1100(const Call& c) { (void)c; const Value i_15073 = c.fn->held_()[0]; return Value(f1100(c[0], i_15073)); }
// function 40005
Value w1149(const Call& c) { (void)c;     Value v_15314 = c[0]; 
return Value((num(v_15314) * 0.8));
}
// function 41088
Value w1295(const Call& c) { (void)c;     Value S37_15651 = c[0]; 
return ({ Obj* t19936 = object(3); copyInto(t19936, ({ const Value t19937 = S37_15651; ({ const Value t19938[] = {TX(1059)}; invoke(t19937, NM(700), SITE(12976), t19938, uint32_t(1)); }); })); t19936->put(NM(113), Value(4.0)); t19936->put(NM(114), ({ const Value t19939 = S37_15651; ({ const Value t19940[] = {TX(1178), TX(1289), TX(1177)}; invoke(t19939, NM(1066), SITE(12977), t19940, uint32_t(3)); }); })); Value{t19936}; });
}
// function 41089
static Sleeper g1296(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15652 = c[0]; 
Value o_15653 = ({ const Value t19941 = S37_15652; ({ const Value t19942[] = {({ Obj* t19943 = object(3); copyInto(t19943, ({ const Value t19944 = S37_15652; ({ const Value t19945[] = {TX(40)}; invoke(t19944, NM(700), SITE(12978), t19945, uint32_t(1)); }); })); t19943->put(NM(113), Value(6.0)); t19943->put(NM(114), TX(98)); Value{t19943}; }), TX(13)}; invoke(t19941, NM(1067), SITE(12979), t19942, uint32_t(2)); }); });
(void)({ const Value t19946 = TX(1283); set(o_15653, NM(58), t19946, SITE(12980)); t19946; });
Value l_15654 = Value(array());
{ double i_15655 = 0.0;
for (; (i_15655 < 9.0); (i_15655 = (i_15655 + 1.0))) {
(void)({ const Value t19948 = l_15654; ({ const Value t19949[] = {({ const Value t19950 = S37_15652; ({ const Value t19951[] = {TX(1379), null, made(SHAPE(256), {({ Value t19952 = add(get(o_15653, NM(7), SITE(12981)), Value(1.0)); add(t19952, Value((i_15655 * 0.42))); }), ({ double t19955 = (num(get(S37_15652, NM(146), SITE(12982))) - 0.1); add(Value(t19955), ({ const Value t19953 = S37_15652; ({ const Value t19954[] = {Value((-0.2)), Value(0.2)}; invoke(t19953, NM(153), SITE(12983), t19954, uint32_t(2)); }); })); }), TX(107), ({ const Value t19956 = S37_15652; ({ const Value t19957[] = {Value(0.9), Value(1.1)}; invoke(t19956, NM(153), SITE(12984), t19957, uint32_t(2)); }); })})}; invoke(t19950, NM(1068), SITE(12985), t19951, uint32_t(3)); }); })}; invoke(t19948, NM(2), SITE(12986), t19949, uint32_t(1)); }); });
} }
(void)({ const Value t19958 = S37_15652; ({ const Value t19959[] = {TX(1380), Value((-18.0)), element(l_15654, 5.0)}; invoke(t19958, NM(1051), SITE(12987), t19959, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19960 = S37_15652; ({ Arr* t19961 = array(2); t19961->push(({ const Value t19962 = o_15653; ({ const Value t19963[] = {Value((num(get(S37_15652, NM(7), SITE(12988))) - 3.0)), get(S37_15652, NM(146), SITE(12989)), made(SHAPE(229), {Value(0.8)})}; invoke(t19962, NM(1065), SITE(12990), t19963, uint32_t(3)); }); })); spread(t19961, ({ const Value t19964 = l_15654; ({ const Value t19965[] = {Value(function(w1297, "", 2, {S37_15652}, 2))}; invoke(t19964, NM(16), SITE(12991), t19965, uint32_t(1)); }); })); const Value t19961r = invoke(t19960, NM(305), SITE(12992), t19961->a, uint32_t(t19961->n)); keep(t19961); t19961r; }); })});
(void)(co_await Each{({ const Value t19966 = S37_15652; ({ Arr* t19967 = array(2); t19967->push(({ const Value t19968 = o_15653; ({ const Value t19969[] = {TX(1077), Value(5.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19968, NM(1069), SITE(12993), t19969, uint32_t(3)); }); })); spread(t19967, ({ const Value t19970 = l_15654; ({ const Value t19971[] = {Value(function(w1298, "", 1, {S37_15652}, 2))}; invoke(t19970, NM(16), SITE(12994), t19971, uint32_t(1)); }); })); const Value t19967r = invoke(t19966, NM(305), SITE(12995), t19967->a, uint32_t(t19967->n)); keep(t19967); t19967r; }); })});
(void)(co_await Each{({ const Value t19972 = S37_15652; ({ Arr* t19973 = array(2); spread(t19973, ({ const Value t19974 = l_15654; ({ const Value t19975[] = {Value(function(w1300, "", 1, {S37_15652}, 2))}; invoke(t19974, NM(16), SITE(12996), t19975, uint32_t(1)); }); })); t19973->push(({ const Value t19976 = o_15653; ({ const Value t19977[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t19976, NM(585), SITE(12997), t19977, uint32_t(2)); }); })); const Value t19973r = invoke(t19972, NM(305), SITE(12998), t19973->a, uint32_t(t19973->n)); keep(t19973); t19973r; }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41238
Value w1326(const Call& c) { (void)c;     Value a2_15708 = c[0]; 
return get(a2_15708, NM(1073), SITE(13221));
}
// function 41877
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15899 = c.fn->held_()[0]; const Value l_15902 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21759 = S37_15899; ({ const Value t21760[] = {Value(1.4)}; invoke(t21759, NM(1004), SITE(14177), t21760, uint32_t(1)); }); })});
(void)({ const Value t21761 = l_15902; ({ const Value t21762[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t21761, NM(21), SITE(14178), t21762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21763 = S37_15899; ({ Arr* t21764 = array(1); spread(t21764, ({ const Value t21765 = l_15902; ({ const Value t21766[] = {Value(function(w1411, "", 1, {S37_15899}, 2))}; invoke(t21765, NM(16), SITE(14179), t21766, uint32_t(1)); }); })); const Value t21764r = invoke(t21763, NM(305), SITE(14180), t21764->a, uint32_t(t21764->n)); keep(t21764); t21764r; }); })});
(void)({ const Value t21767 = l_15902; ({ const Value t21768[] = {Value(function(w1412, "", 1, {}, 2))}; invoke(t21767, NM(21), SITE(14181), t21768, uint32_t(1)); }); });
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41879
Value w1410(const Call& c) { (void)c;     Value r_15909 = c[0]; 
return Value(({ const double t21769 = 0.0; set(r_15909, NM(919), Value(t21769), SITE(14182)); t21769; }));
}
// function 42498
Value w1474(const Call& c) { (void)c;   const Value S37_16042 = c.fn->held_()[0];  Value a2_16047 = c[0]; Value i_16048 = c[1]; 
return ({ const Value t23077 = a2_16047; ({ const Value t23078[] = {add(add(get(S37_16042, NM(7), SITE(15116)), Value(2.0)), i_16048), get(S37_16042, NM(146), SITE(15117))}; invoke(t23077, NM(1065), SITE(15118), t23078, uint32_t(2)); }); });
}
// function 43296
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16297 = c[0]; 
Value l_16298 = ({ const Value t24638 = global(NM(181), SITE(16111)); ({ const Value t24639[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1567, "", 2, {S37_16297}, 2))}; invoke(t24638, NM(139), SITE(16112), t24639, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24640 = S37_16297; ({ Arr* t24641 = array(1); spread(t24641, ({ const Value t24642 = l_16298; ({ const Value t24643[] = {Value(function(w1568, "", 1, {S37_16297}, 2))}; invoke(t24642, NM(16), SITE(16113), t24643, uint32_t(1)); }); })); const Value t24641r = invoke(t24640, NM(305), SITE(16114), t24641->a, uint32_t(t24641->n)); keep(t24641); t24641r; }); })});
Value c2_16299 = ({ const Value t24644 = S37_16297; ({ const Value t24645[] = {TX(1262), TX(9)}; invoke(t24644, NM(1067), SITE(16115), t24645, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24646 = c2_16299; ({ const Value t24647[] = {add(get(S37_16297, NM(7), SITE(16116)), Value(3.2)), get(S37_16297, NM(146), SITE(16117))}; invoke(t24646, NM(1065), SITE(16118), t24647, uint32_t(2)); }); })});
(void)({ const double t24648 = (-1.0); set(c2_16299, NM(152), Value(t24648), SITE(16119)); t24648; });
(void)({ const Value t24649 = TX(1085); set(element(l_16298, 2.0), NM(58), t24649, SITE(16120)); t24649; });
Value off3_16300 = ({ const Value t24650 = S37_16297; ({ const Value t24651[] = {TX(1085), element(l_16298, 2.0), Value((-16.0))}; invoke(t24650, NM(1082), SITE(16121), t24651, uint32_t(3)); }); });
(void)({ const Value t24652 = l_16298; ({ const Value t24653[] = {Value(function(w1569, "", 2, {}, 2))}; invoke(t24652, NM(21), SITE(16122), t24653, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24654 = c2_16299; ({ const Value t24655[] = {TX(85), ({ const Value t24656 = S37_16297; ({ const Value t24657[] = {Value(18.0), Value(30.0)}; invoke(t24656, NM(153), SITE(16123), t24657, uint32_t(2)); }); })}; invoke(t24654, NM(1069), SITE(16124), t24655, uint32_t(2)); }); })});
(void)call(off3_16300, undefined, nullptr, uint32_t(0));
(void)({ const Value t24658 = l_16298; ({ const Value t24659[] = {Value(function(w1570, "", 1, {}, 2))}; invoke(t24658, NM(21), SITE(16125), t24659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24660 = S37_16297; ({ Arr* t24661 = array(2); t24661->push(({ const Value t24662 = c2_16299; ({ const Value t24663[] = {TX(1323), Value(3.0)}; invoke(t24662, NM(1069), SITE(16126), t24663, uint32_t(2)); }); })); spread(t24661, ({ const Value t24664 = l_16298; ({ const Value t24665[] = {Value(function(w1571, "", 1, {}, 2))}; invoke(t24664, NM(16), SITE(16127), t24665, uint32_t(1)); }); })); const Value t24661r = invoke(t24660, NM(305), SITE(16128), t24661->a, uint32_t(t24661->n)); keep(t24661); t24661r; }); })});
(void)(co_await Each{({ const Value t24666 = S37_16297; ({ Arr* t24667 = array(2); t24667->push(({ const Value t24668 = c2_16299; ({ const Value t24669[] = {Value(1.0)}; invoke(t24668, NM(585), SITE(16129), t24669, uint32_t(1)); }); })); spread(t24667, ({ const Value t24670 = l_16298; ({ const Value t24671[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t24670, NM(16), SITE(16130), t24671, uint32_t(1)); }); })); const Value t24667r = invoke(t24666, NM(305), SITE(16131), t24667->a, uint32_t(t24667->n)); keep(t24667); t24667r; }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43728
Value w1618(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16455 = c.fn->held_()[0];  Value q2_16459 = c[0]; Value i_16460 = c[1]; 
return ({ const Value t25641[] = {S37_16455, q2_16459, Value(({ double t25642 = (num(get(q2_16459, NM(7), SITE(16730))) - 0.12); (t25642 - (num(i_16460) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_16460) * 0.01)))}; call(G.lob_6645, undefined, t25641, uint32_t(5)); });
}
// function 43730
Value w1619(const Call& c) { (void)c;     Value a2_16461 = c[0]; 
return ({ const Value t25643 = a2_16461; ({ const Value t25644[] = {TX(1073), Value(2.4)}; invoke(t25643, NM(1069), SITE(16731), t25644, uint32_t(2)); }); });
}
// function 45526
Value w1700(const Call& c) { (void)c;     Value a2_16725 = c[0]; 
(void)({ const Value t27240 = ({ 0.0; undefined; }); set(a2_16725, NM(58), t27240, SITE(17797)); t27240; });
(void)({ const Value t27241 = a2_16725; const Value t27243 = get(t27241, NM(7), SITE(17798)); const double t27244 = (num(t27243) - 1.4); set(t27241, NM(7), Value(t27244), SITE(17799)); t27244; });
return undefined;
}
// function 45567
Value w1710(const Call& c) { (void)c;   const Value S37_16744 = c.fn->held_()[0];  Value a2_16751 = c[0]; 
return ({ const Value t27341 = a2_16751; ({ const Value t27342[] = {({ const Value t27343 = S37_16744; ({ const Value t27344[] = {TX(1463), TX(1129), TX(1676)}; invoke(t27343, NM(1066), SITE(17863), t27344, uint32_t(3)); }); }), Value(7.0)}; invoke(t27341, NM(1069), SITE(17864), t27342, uint32_t(2)); }); });
}
// high4 51274
double f1825(Value e_17999, Value plane2_17978, Value r_17965, Value f3_17900, double T1_17985) { 
return (truthy(plane2_17978) ? (({ Value t29989 = get(get(e_17999, NM(259), SITE(19641)), NM(1179), SITE(19642)); (num(t29989) - num(element(get(r_17965, NM(160), SITE(19643)), 0.0))); }) * num(f3_17900)) : T1_17985);
}
// fetchLive 52127
static Sleeper g1840(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_18199 = c[0]; Value t30200 = c[1]; if (t30200.undef()) t30200 = get(global(NM(697), SITE(19808)), NM(1247), SITE(19809)); Value get_18200 = t30200; 
{ bool t30203 = false; Value t30202; try {
Value u_18201 = glue({TX(1710), get(place9_18199, NM(426), SITE(19810)), TX(1711), get(place9_18199, NM(1248), SITE(19811)), TX(1712)}); Value stop2_18202 = construct(global(NM(1249), SITE(19812)), nullptr, uint32_t(0)); Value k_18203 = ({ const Value t30204[] = {Value(function(w1841, "", 0, {stop2_18202}, 2)), Value(8000.0)}; call(global(NM(583), SITE(19813)), undefined, t30204, uint32_t(2)); }); Value r_18204 = (co_await Wait{({ const Value t30205[] = {u_18201, made(SHAPE(349), {get(stop2_18202, NM(1250), SITE(19814)), TX(1713), TX(1714)})}; call(get_18200, undefined, t30205, uint32_t(2)); })});
(void)({ const Value t30206[] = {k_18203}; call(global(NM(1253), SITE(19815)), undefined, t30206, uint32_t(1)); });
if (!truthy(get(r_18204, NM(1254), SITE(19816)))) {
co_return null;
}
Value d_18205 = (co_await Wait{({ const Value t30207 = r_18204; invoke(t30207, NM(1255), SITE(19817), nullptr, uint32_t(0)); })});
co_return f1843(d_18205);
}
 catch (Thrown& t30201) { t30203 = true; t30202 = t30201.v; } if (t30203) { 
co_return null;
} }
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lay3 55693
Value f1914(Value run10_18667, Value c2_18455) { 
if (less(lengthOf(run10_18667, SITE(20309)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t31260 = run10_18667; ({ const Value t31261[] = {Value(function(w1915, "", 2, {c2_18455}, 2))}; invoke(t31260, NM(21), SITE(20310), t31261, uint32_t(1)); }); });
{ Value i_18672 = lengthOf(run10_18667, SITE(20311));
for (; truthy(({ const double t31263 = num(i_18672); i_18672 = Value((t31263 - 1.0)); t31263; })); ) {
(void)({ const Value t31264 = c2_18455; ({ const Value t31265[] = {element(element(run10_18667, i_18672), 0.0), ({ Value t31266 = element(element(run10_18667, i_18672), 1.0); add(t31266, Value((0.25 * num(element(element(run10_18667, i_18672), 2.0))))); })}; invoke(t31264, NM(192), SITE(20312), t31265, uint32_t(2)); }); });
} }
(void)({ const Value t31267 = c2_18455; invoke(t31267, NM(191), SITE(20313), nullptr, uint32_t(0)); });
return undefined;
}
// function 55773
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_18758 = c.fn->held_()[0]; const Value PY_18691 = c.fn->held_()[1]; const Value z_18683 = c.fn->held_()[2]; const Value z2_18684 = c.fn->held_()[3]; const Value box10_18698 = c.fn->held_()[4]; const Value right_18699 = c.fn->held_()[5]; const Value c2_18686 = c.fn->held_()[6];  Value p_18759 = c[0]; Value x_18760 = c[1]; Value y_18761 = c[2]; Value __18762 = c[3]; Value k_18763 = c[4]; 
if ((!equal(get(p_18759, NM(123), SITE(20392)), side7_18758) || less(get(p_18759, NM(387), SITE(20393)), Value(0.62), 1))) {
return undefined;
}
Value y2_18764 = ({ const Value t31378[] = {({ const Value t31379[] = {element(get(p_18759, NM(458), SITE(20394)), 0.0), z_18683}; call(PY_18691, undefined, t31379, uint32_t(2)); }), ({ const Value t31380[] = {element(get(p_18759, NM(458), SITE(20395)), 1.0), z2_18684}; call(PY_18691, undefined, t31380, uint32_t(2)); }), get(p_18759, NM(573), SITE(20396))}; call(G.mix3_257, undefined, t31378, uint32_t(3)); }); double w_18765 = (num(get(p_18759, NM(927), SITE(20397))) * num(k_18763)); double h4_18766 = ({ double t31384 = ((({ double t31381 = (0.9 + (2.2 * num(get(p_18759, NM(387), SITE(20398))))); Jmin(t31381, (num(get(p_18759, NM(927), SITE(20399))) * 0.16)); }) * num(k_18763)) * 0.62); double t31385 = ((num(y_18761) - num(({ const Value t31382[] = {element(get(p_18759, NM(227), SITE(20400)), 0.0), z_18683}; call(PY_18691, undefined, t31382, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t31384, t31385), ((num(y2_18764) - num(({ const Value t31383[] = {element(get(p_18759, NM(458), SITE(20401)), 0.0), z_18683}; call(PY_18691, undefined, t31383, uint32_t(2)); }))) / 1.35)); });
if (((((h4_18766 < 0.35) || ({ Value t31386 = add(x_18760, Value(w_18765)); less(t31386, get(box10_18698, NM(7), SITE(20402)), 0); })) || less(x_18760, right_18699, 1)) || (std::fabs((num(y2_18764) - num(y_18761))) > (w_18765 * 0.6)))) {
return undefined;
}

(void)({ const Value t31387 = c2_18686; ({ const Value t31388[] = {x_18760, y_18761}; invoke(t31387, NM(193), SITE(20403), t31388, uint32_t(2)); }); });
for (Walk t31389(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_18759, NM(387), SITE(20404))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t31389.next();) { const Value t31390 = listOf(t31389.now()); Value u_18769 = element(t31390, 0.0); Value v_18770 = element(t31390, 1.0);
(void)({ const Value t31391 = c2_18686; ({ const Value t31392[] = {add(x_18760, Value((num(u_18769) * w_18765))), Value(({ Value t31393 = f1922(u_18769, y_18761, y2_18764); (num(t31393) - (num(v_18770) * h4_18766)); }))}; invoke(t31391, NM(192), SITE(20405), t31392, uint32_t(2)); }); });
}
(void)({ const Value t31394 = c2_18686; ({ const Value t31395[] = {add(x_18760, Value(w_18765)), y2_18764}; invoke(t31394, NM(192), SITE(20406), t31395, uint32_t(2)); }); });
for (Walk t31396(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_18759, NM(387), SITE(20407))))))}), listed({Value(0.24), Value(0.5)})})); t31396.next();) { const Value t31397 = listOf(t31396.now()); Value u_18771 = element(t31397, 0.0); Value v_18772 = element(t31397, 1.0);
(void)({ const Value t31398 = c2_18686; ({ const Value t31399[] = {add(x_18760, Value((num(u_18771) * w_18765))), ({ Value t31400 = f1922(u_18771, y_18761, y2_18764); add(t31400, Value((num(v_18772) * h4_18766))); })}; invoke(t31398, NM(192), SITE(20408), t31399, uint32_t(2)); }); });
}
(void)({ const Value t31401 = c2_18686; invoke(t31401, NM(191), SITE(20409), nullptr, uint32_t(0)); });
return undefined;
}
// face6 59652
Value f2148(double a3_20751, double b_20752, double m3_20747, Box* B13_20096, Box* Y_20095, Value RIM3_20099, Box* RG_19949, Box* ra_19987, Box* rb_19988, Value world_19937, double n3_20741, double i0_20744, Box* c2_19935, Value x02_20746, Box* SP_20037, Value r_20748, Value z_20742, Box* airy2_20033, Box* time_19950, Box* L3_19992, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
if (((b_20752 - a3_20751) < 2.0)) {
return undefined;
}
Value cap5_20753 = ({ const Value t35894[] = {Value((3.4 * m3_20747)), Value(1.0), Value(9.0)}; call(G.clamp4_256, undefined, t35894, uint32_t(3)); });
(void)({ const Value t35895 = c2_19935->v; invoke(t35895, NM(186), SITE(23119), nullptr, uint32_t(0)); });
{ double i_20757 = a3_20751;
for (; (i_20757 <= b_20752); (i_20757 = (i_20757 + 1.0))) {
(void)({ const Value t35897 = c2_19935->v; ({ const Value t35898[] = {add(x02_20746, Value(({ double t35899 = i_20757; (t35899 * num(SP_20037->v)); }))), f2149(i_20757, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744)}; invoke(t35897, NM(192), SITE(23120), t35898, uint32_t(2)); }); });
} }
{ double i_20758 = b_20752;
for (; (i_20758 >= a3_20751); (i_20758 = (i_20758 - 1.0))) {
(void)({ const Value t35901 = c2_19935->v; ({ const Value t35902[] = {add(x02_20746, Value(({ double t35903 = i_20758; (t35903 * num(SP_20037->v)); }))), element(B13_20096->v, i_20758)}; invoke(t35901, NM(192), SITE(23121), t35902, uint32_t(2)); }); });
} }
(void)({ const Value t35904 = c2_19935->v; invoke(t35904, NM(191), SITE(23122), nullptr, uint32_t(0)); });
(void)({ Value t35907 = c2_19935->v; ({ const Value t35906 = ({ const Value t35905[] = {r_20748}; call(G.css2_1915, undefined, t35905, uint32_t(1)); }); set(t35907, NM(27), t35906, SITE(23123)); t35906; }); });
(void)({ const Value t35908[] = {Value(function(w2150, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.row_522, undefined, t35908, uint32_t(1)); });
(void)({ const Value t35909 = c2_19935->v; invoke(t35909, NM(186), SITE(23124), nullptr, uint32_t(0)); });
{ double e_20759 = 1.0;
for (; (e_20759 < 6.0); (e_20759 = (e_20759 + 1.0))) {
{
bool pen7_20760 = false;
{ double i_20761 = a3_20751;
for (; (i_20761 <= b_20752); (i_20761 = (i_20761 + 1.0))) {
{
double hh_20762 = ({ Value t35912 = element(B13_20096->v, i_20761); (num(t35912) - num(f2149(i_20761, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744))); }); double d_20763 = ({ double t35915 = ({ double t35913 = ((e_20759 / 6.0) * 34.0); (t35913 * (less(z_20742, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_20742)) + 0.25))); }); (t35915 + (3.0 * num(({ const Value t35914[] = {get(world_19937, NM(144), SITE(23125)), Value((744.0 + e_20759)), Value(((i0_20744 + i_20761) / 6.0))}; call(G.noise_261, undefined, t35914, uint32_t(3)); })))); });
if (((d_20763 > (hh_20762 - 1.5)) || less(({ const Value t35916[] = {get(world_19937, NM(144), SITE(23126)), Value((750.0 + e_20759)), Value((((i0_20744 + i_20761) / 7.0) + (n3_20741 * 9.0)))}; call(G.noise_261, undefined, t35916, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_20760 = false);
continue;
}
}
if (pen7_20760) { (void)({ const Value t35917 = c2_19935->v; ({ const Value t35918[] = {add(x02_20746, Value(({ double t35919 = i_20761; (t35919 * num(SP_20037->v)); }))), add(f2149(i_20761, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744), Value(d_20763))}; invoke(t35917, NM(192), SITE(23127), t35918, uint32_t(2)); }); });
 } else { (void)({ const Value t35920 = c2_19935->v; ({ const Value t35921[] = {add(x02_20746, Value(({ double t35922 = i_20761; (t35922 * num(SP_20037->v)); }))), add(f2149(i_20761, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744), Value(d_20763))}; invoke(t35920, NM(193), SITE(23128), t35921, uint32_t(2)); }); });
 }
(void)(pen7_20760 = true);
}
} }
}
} }
{ double i_20764 = (a3_20751 + 1.0);
for (; (i_20764 < b_20752); (i_20764 = (i_20764 + 1.0))) {
if (less(({ const Value t35924[] = {get(world_19937, NM(144), SITE(23129)), Value(757.0), Value((i0_20744 + i_20764)), Value(n3_20741)}; call(G.hash_260, undefined, t35924, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_20765 = ({ Value t35925 = element(B13_20096->v, i_20764); (num(t35925) - num(f2149(i_20764, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744))); });
(void)({ const Value t35926 = c2_19935->v; ({ const Value t35927[] = {add(x02_20746, Value(({ double t35928 = i_20764; (t35928 * num(SP_20037->v)); }))), add(f2149(i_20764, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744), Value((hh_20765 * 0.1)))}; invoke(t35926, NM(193), SITE(23130), t35927, uint32_t(2)); }); });
(void)({ const Value t35929 = c2_19935->v; ({ const Value t35930[] = {add(add(x02_20746, Value(({ double t35931 = i_20764; (t35931 * num(SP_20037->v)); }))), Value(2.0)), ({ Value t35933 = f2149(i_20764, B13_20096, Y_20095, RIM3_20099, cap5_20753, RG_19949, ra_19987, rb_19988, world_19937, n3_20741, i0_20744); add(t35933, Value((hh_20765 * (0.3 + (0.5 * num(({ const Value t35932[] = {get(world_19937, NM(144), SITE(23131)), Value(758.0), Value((i0_20744 + i_20764))}; call(G.hash_260, undefined, t35932, uint32_t(3)); }))))))); })}; invoke(t35929, NM(192), SITE(23132), t35930, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35937 = c2_19935->v; ({ const Value t35936 = ({ const Value t35934[] = {({ const Value t35935[] = {r_20748, G.BLACK7_1994, Value(0.55)}; call(G.mixc2_1916, undefined, t35935, uint32_t(3)); }), Value((0.5 * (1.0 - f2384(z_20742, st4_19938, here3_19963))))}; call(G.css2_1915, undefined, t35934, uint32_t(2)); }); set(t35937, NM(185), t35936, SITE(23133)); t35936; }); });
(void)({ const double t35938 = 0.8; set(c2_19935->v, NM(189), Value(t35938), SITE(23134)); t35938; });
(void)({ const Value t35939 = c2_19935->v; invoke(t35939, NM(190), SITE(23135), nullptr, uint32_t(0)); });
(void)({ const Value t35940 = c2_19935->v; invoke(t35940, NM(186), SITE(23136), nullptr, uint32_t(0)); });

{ double i_20767 = a3_20751;
for (; (i_20767 <= b_20752); (i_20767 = (i_20767 + 1.0))) {
(void)({ const Value t35942 = c2_19935->v; ({ const Value t35943[] = {add(x02_20746, Value(({ double t35944 = i_20767; (t35944 * num(SP_20037->v)); }))), Value(({ Value t35945 = element(B13_20096->v, i_20767); (num(t35945) - (f2151(i_20767, world_19937, n3_20741, i0_20744, time_19950, z_20742) * 1.5)); }))}; invoke(t35942, NM(192), SITE(23137), t35943, uint32_t(2)); }); });
} }
{ double i_20768 = b_20752;
for (; (i_20768 >= a3_20751); (i_20768 = (i_20768 - 1.0))) {
(void)({ const Value t35947 = c2_19935->v; ({ const Value t35948[] = {add(x02_20746, Value(({ double t35949 = i_20768; (t35949 * num(SP_20037->v)); }))), ({ Value t35950 = element(B13_20096->v, i_20768); add(t35950, Value((f2151(i_20768, world_19937, n3_20741, i0_20744, time_19950, z_20742) * 0.5))); })}; invoke(t35947, NM(192), SITE(23138), t35948, uint32_t(2)); }); });
} }
(void)({ const Value t35951 = c2_19935->v; invoke(t35951, NM(191), SITE(23139), nullptr, uint32_t(0)); });
(void)({ Value t35955 = c2_19935->v; ({ const Value t35954 = ({ const Value t35952[] = {({ const Value t35953[] = {get(L3_19992->v, NM(49), SITE(23140)), G.WHITE9_1991, Value((0.8 * num(get(L3_19992->v, NM(298), SITE(23141)))))}; call(G.mixc2_1916, undefined, t35953, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_19992->v, NM(298), SITE(23142))))))}; call(G.css2_1915, undefined, t35952, uint32_t(2)); }); set(t35955, NM(27), t35954, SITE(23143)); t35954; }); });
(void)({ const Value t35956 = c2_19935->v; invoke(t35956, NM(188), SITE(23144), nullptr, uint32_t(0)); });
return undefined;
}
// at15 60904
Value f2238(Value X2_21439, Box* PX_19971, Value z_21425, Box* PY_19972, Value world_19937, Box* land2_19953, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 
return listed({f2365(X2_21439, z_21425, carX_19966, s2_19958, f3_19956, dz_19948), Value((less(z_21425, Value(52.0), 0) ? f2366(({ const Value t38051 = world_19937; ({ const Value t38052[] = {X2_21439}; invoke(t38051, NM(42), SITE(24343), t38052, uint32_t(1)); }); }), z_21425, yh_19968, H0_19965, f3_19956, dz_19948) : (f2366(({ const Value t38053 = land2_19953->v; ({ const Value t38054[] = {X2_21439, z_21425}; invoke(t38053, NM(54), SITE(24344), t38054, uint32_t(2)); }); }), z_21425, yh_19968, H0_19965, f3_19956, dz_19948) + 1.0)))});
}
Value w2238(const Call& c) { (void)c; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21425 = c.fn->held_()[1]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19937 = c.fn->held_()[3]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2238(c[0], PX_19971, z_21425, PY_19972, world_19937, land2_19953, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); }
// tall2 61511
double f2277(Value X_21704, Value g_21694, double m3_21698) { 
return ((0.78 * num(({ const Value t38631 = g_21694; ({ const Value t38632[] = {X_21704}; invoke(t38631, NM(668), SITE(24691), t38632, uint32_t(1)); }); }))) * m3_21698);
}
// signAt 58842
Value f2411(Value X_22521, Value world_19937, Box* land2_19953) { Globals& G = *now_; 
Value q2_22522 = ({ const Value t40570 = world_19937; ({ const Value t40571[] = {X_22521}; invoke(t40570, NM(154), SITE(25832), t40571, uint32_t(1)); }); });
return ({ Value t40576 = ({ const Value t40572[] = {q2_22522}; call(G.farOf_275, undefined, t40572, uint32_t(1)); }); add(t40576, ({ const Value t40573[] = {q2_22522, Value((-1.0)), ({ const Value t40574 = get(land2_19953->v, NM(123), SITE(25833)); ({ const Value t40575[] = {X_22521, Value((-1.0))}; invoke(t40574, NM(539), SITE(25834), t40575, uint32_t(2)); }); })}; call(G.signOff_1350, undefined, t40573, uint32_t(3)); })); });
}
// function 66120
Value w2559(const Call& c) { (void)c;     Value q2_23302 = c[0]; 
return ({ const Value t41858 = get(q2_23302, NM(1553), SITE(26791)); truthy(t41858) ? t41858 : Value(0.0); });
}
// path4 66238
Value f2571(double up6_23402, Box* pen__23398, Value N8_23367, Value i0_23366, Value dx_23369, Value c2_23374, Value x02_23368, Value SP_23370, Value Y_23371, double m3_23396, Value K_23363) { 
(void)(pen__23398->v = Value(false));
{ double i_23403 = 0.0;
for (; less(Value(i_23403), N8_23367, 0); (i_23403 = (i_23403 + 1.0))) {
{
if (!f2569((num(add(i0_23366, Value(i_23403))) * num(dx_23369)), K_23363)) {
{
(void)(pen__23398->v = Value(false));
continue;
}
}
(void)({ const Value t42064 = c2_23374; const Value t42065 = element(t42064, (truthy(pen__23398->v) ? TX(134) : TX(135))); ({ const Value t42066[] = {add(x02_23368, Value((i_23403 * num(SP_23370)))), Value((num(element(Y_23371, i_23403)) - (up6_23402 * m3_23396)))}; call(t42065, t42064, t42066, uint32_t(2)); }); });
(void)(pen__23398->v = Value(true));
}
} }
return undefined;
}
// free4 68177
bool f2655(double X_24013, Value w_24014, Value z_24015, Value great__24008, Value K_24002) { 
return (!truthy(({ const Value t43254 = great__24008; ({ const Value t43255[] = {Value(function(w2656, "", 1, {z_24015, Value(X_24013), w_24014}, 2))}; invoke(t43254, NM(56), SITE(27632), t43255, uint32_t(1)); }); })) && !truthy(({ const Value t43256 = get(K_24002, NM(224), SITE(27633)); ({ const Value t43257[] = {Value(function(w2657, "", 1, {z_24015, Value(X_24013), w_24014}, 2))}; invoke(t43256, NM(56), SITE(27634), t43257, uint32_t(1)); }); })));
}
// function 72867
Value w2714(const Call& c) { (void)c;     Value a2_24405 = c[0]; Value b_24406 = c[1]; 
return Value(({ Value t44260 = lengthOf(b_24406, SITE(28189)); (num(t44260) - num(lengthOf(a2_24405, SITE(28190)))); }));
}
// function 75405
Value w2782(const Call& c) { (void)c;   const double W9_24801 = num(c.fn->held_()[0]);  Value __24822 = c[0]; Value e_24823 = c[1]; 
return listed({listed({Value(((W9_24801 * num(e_24823)) / 12.0)), Value(3.3)}), listed({Value(((W9_24801 * num(e_24823)) / 12.0)), Value(4.2)})});
}
// wall 77259
Value f2885(Value K_25609, Value z_25610, Value i0_25611, Value N8_25612, Value x02_25613, Value dx_25614, Value SP_25615, Value Y_25616) { Globals& G = *now_; 
const Value t46724 = K_25609; needObject(t46724); Value c2_25617 = get(t46724, NM(167), SITE(29738)); Value L3_25618 = get(t46724, NM(198), SITE(29739)); Value css12_25619 = get(t46724, NM(268), SITE(29740)); Value mixc17_25620 = get(t46724, NM(269), SITE(29741)); Value tone3_25621 = get(t46724, NM(318), SITE(29742)); Value world_25622 = get(t46724, NM(157), SITE(29743)); Value sd_25623 = add(get(world_25622, NM(144), SITE(29744)), z_25610); double m3_25624 = ({ Value t46725 = get(K_25609, NM(208), SITE(29745)); (num(t46725) / num(add(z_25610, get(K_25609, NM(319), SITE(29746))))); }); bool deepRow_25625 = less(z_25610, Value(100.0), 1); double G17_25626 = (deepRow_25625 ? 7.5 : (less(z_25610, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_25627 = (deepRow_25625 ? listed({Value(9.0), Value(8.5)}) : (less(z_25610, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_25628 = Value(array()); Value share9_25629 = ({ const Value t46727 = get(K_25609, NM(79), SITE(29749)); Value t46726 = get(t46727, NM(1595), SITE(29747)); if (!truthy(t46726)) { t46726 = construct(global(NM(428), SITE(29750)), nullptr, uint32_t(0)); set(t46727, NM(1595), t46726, SITE(29748)); } t46726; }); Value block7_25630 = ({ const Value t46730 = ({ const Value t46728 = get(K_25609, NM(224), SITE(29751)); ({ const Value t46729[] = {Value(function(w2886, "", 1, {z_25610}, 2))}; invoke(t46728, NM(53), SITE(29752), t46729, uint32_t(1)); }); }); ({ const Value t46731[] = {Value(function(w2887, "", 1, {}, 2))}; invoke(t46730, NM(16), SITE(29753), t46731, uint32_t(1)); }); });
{ double k_25639 = (std::floor(((num(i0_25611) * num(dx_25614)) / G17_25626)) - 1.0);
for (; ({ double t46733 = k_25639; (t46733 <= (std::ceil(((num(add(i0_25611, N8_25612)) * num(dx_25614)) / G17_25626)) + 1.0)); }); (k_25639 = (k_25639 + 1.0))) {
{
double X_25640 = (k_25639 * G17_25626); Value key7_25641 = add(add(Value(k_25639), TX(147)), z_25610);
Value h4_25642 = ({ const Value t46734 = share9_25629; ({ const Value t46735[] = {key7_25641}; invoke(t46734, NM(203), SITE(29754), t46735, uint32_t(1)); }); });
if (({ Value t46736 = h4_25642; equal(t46736, ({ 0.0; undefined; })); })) {
{
Value a2_25643 = ({ const Value t46737 = world_25622; ({ const Value t46738[] = {Value(X_25640), Value(function(w2888, "", 1, {}, 2))}; invoke(t46737, NM(334), SITE(29755), t46738, uint32_t(2)); }); }); double g2_25644 = ({ double t46741 = (num(({ const Value t46739[] = {sd_25623, Value(1940.0), Value((X_25640 / 150.0))}; call(G.noise_261, undefined, t46739, uint32_t(3)); })) * 0.9); (t46741 + (num(({ const Value t46740[] = {sd_25623, Value(1941.0), Value((X_25640 / 47.0))}; call(G.noise_261, undefined, t46740, uint32_t(3)); })) * 0.4)); });
(void)(h4_25642 = Value((less(a2_25643, Value(0.05), 0) ? 0.0 : ({ double t46755 = ({ double t46751 = ({ Value t46746 = ({ const Value t46742[] = {Value(g2_25644), Value((0.62 - (1.25 * num(a2_25643)))), Value((0.95 - (1.25 * num(a2_25643))))}; call(G.ease_259, undefined, t46742, uint32_t(3)); }); (num(t46746) * num(({ const Value t46743[] = {({ const Value t46744 = get(K_25609, NM(79), SITE(29756)); ({ const Value t46745[] = {Value(X_25640), z_25610}; invoke(t46744, NM(404), SITE(29757), t46745, uint32_t(2)); }); })}; call(G.clamp4_256, undefined, t46743, uint32_t(1)); }))); }); (t46751 * ((less(({ const Value t46747 = get(K_25609, NM(79), SITE(29758)); ({ const Value t46748[] = {Value(X_25640), z_25610}; invoke(t46747, NM(338), SITE(29759), t46748, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t46749 = get(K_25609, NM(79), SITE(29760)); ({ const Value t46750[] = {Value(X_25640), z_25610}; invoke(t46749, NM(54), SITE(29761), t46750, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t46755 * num(({ Value t46754 = element(tall2_25627, 0.0); add(t46754, Value(({ Value t46753 = element(tall2_25627, 1.0); (num(t46753) * num(({ const Value t46752[] = {sd_25623, Value(1942.0), Value(k_25639)}; call(G.hash_260, undefined, t46752, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_25629, NM(204), SITE(29762)), Value(4000.0), 1)) {
(void)({ const Value t46756 = share9_25629; invoke(t46756, NM(205), SITE(29763), nullptr, uint32_t(0)); });
}
(void)({ const Value t46757 = share9_25629; ({ const Value t46758[] = {key7_25641, h4_25642}; invoke(t46757, NM(206), SITE(29764), t46758, uint32_t(2)); }); });
}
}
for (Walk t46759(block7_25630); t46759.next();) { const Value t46760 = listOf(t46759.now()); Value p_25646 = element(t46760, 0.0); Value q2_25647 = element(t46760, 1.0);
{
double e_25648 = ({ double t46761 = (num(p_25646) - X_25640); Jmax(t46761, (X_25640 - num(q2_25647))); });
if ((e_25648 < 26.0)) {
(void)(h4_25642 = Value(({ Value t46763 = h4_25642; (num(t46763) * num(({ const Value t46762[] = {Value((e_25648 / 26.0))}; call(G.clamp4_256, undefined, t46762, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t46764 = l_25628; ({ const Value t46765[] = {listed({({ const Value t46766 = K_25609; ({ const Value t46767[] = {Value(X_25640), z_25610}; invoke(t46766, NM(328), SITE(29765), t46767, uint32_t(2)); }); }), element(Y_25616, ({ const Value t46768[] = {Value((Jround((X_25640 / num(dx_25614))) - num(i0_25611))), Value(0.0), Value((num(N8_25612) - 1.0))}; call(G.clamp4_256, undefined, t46768, uint32_t(3)); })), h4_25642, Value(k_25639)})}; invoke(t46764, NM(2), SITE(29766), t46765, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t46769 = l_25628; ({ const Value t46770[] = {Value(function(w2889, "", 1, {tall2_25627}, 2))}; invoke(t46769, NM(56), SITE(29767), t46770, uint32_t(1)); }); }))) {
return undefined;
}
double W9_25631 = (G17_25626 * m3_25624); Value leaf4_25632 = ({ const Value t46771[] = {({ const Value t46772[] = {z_25610, ({ const Value t46773 = L3_25618; ({ const Value t46774[] = {(deepRow_25625 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_25610, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t46773, NM(302), SITE(29768), t46774, uint32_t(1)); }); })}; call(tone3_25621, undefined, t46772, uint32_t(2)); }), get(L3_25618, NM(79), SITE(29769)), Value((0.12 + (0.4 * (1.0 - num(get(L3_25618, NM(298), SITE(29770)))))))}; call(mixc17_25620, undefined, t46771, uint32_t(3)); }); Value deep4_25633 = ({ const Value t46775[] = {leaf4_25632, ({ const Value t46776[] = {get(L3_25618, NM(79), SITE(29771)), G.BLACK11_2524, Value(0.3)}; call(mixc17_25620, undefined, t46776, uint32_t(3)); }), Value(0.48)}; call(mixc17_25620, undefined, t46775, uint32_t(3)); }); double ys_25634 = num(({ const Value t46777 = global(NM(14), SITE(29772)); ({ Arr* t46778 = array(1); spread(t46778, ({ const Value t46779 = l_25628; ({ const Value t46780[] = {Value(function(w2890, "", 1, {Value(m3_25624)}, 2))}; invoke(t46779, NM(16), SITE(29773), t46780, uint32_t(1)); }); })); const Value t46778r = invoke(t46777, NM(257), SITE(29774), t46778->a, uint32_t(t46778->n)); keep(t46778); t46778r; }); })); Value g_25635 = ({ const Value t46781 = c2_25617; ({ const Value t46782[] = {Value(0.0), Value(ys_25634), Value(0.0), ({ const Value t46783 = global(NM(14), SITE(29775)); ({ Arr* t46784 = array(1); spread(t46784, ({ const Value t46785 = l_25628; ({ const Value t46786[] = {Value(function(w2891, "", 1, {}, 2))}; invoke(t46785, NM(16), SITE(29776), t46786, uint32_t(1)); }); })); const Value t46784r = invoke(t46783, NM(256), SITE(29777), t46784->a, uint32_t(t46784->n)); keep(t46784); t46784r; }); })}; invoke(t46781, NM(300), SITE(29778), t46782, uint32_t(4)); }); });
(void)({ const Value t46787 = g_25635; ({ const Value t46788[] = {Value(0.0), ({ const Value t46789[] = {leaf4_25632}; call(css12_25619, undefined, t46789, uint32_t(1)); })}; invoke(t46787, NM(45), SITE(29779), t46788, uint32_t(2)); }); });
(void)({ const Value t46790 = g_25635; ({ const Value t46791[] = {Value(0.45), ({ const Value t46792[] = {({ const Value t46793[] = {leaf4_25632, deep4_25633, Value(0.4)}; call(mixc17_25620, undefined, t46793, uint32_t(3)); })}; call(css12_25619, undefined, t46792, uint32_t(1)); })}; invoke(t46790, NM(45), SITE(29780), t46791, uint32_t(2)); }); });
(void)({ const Value t46794 = g_25635; ({ const Value t46795[] = {Value(1.0), ({ const Value t46796[] = {deep4_25633}; call(css12_25619, undefined, t46796, uint32_t(1)); })}; invoke(t46794, NM(45), SITE(29781), t46795, uint32_t(2)); }); });

(void)({ const Value t46797 = c2_25617; invoke(t46797, NM(186), SITE(29782), nullptr, uint32_t(0)); });
for (Walk t46798(l_25628); t46798.next();) { const Value t46799 = listOf(t46798.now()); Value x_25653 = element(t46799, 0.0); Value y_25654 = element(t46799, 1.0); Value h4_25655 = element(t46799, 2.0); Value k_25656 = element(t46799, 3.0);
{
if (((less(h4_25655, Value((num(element(tall2_25627, 0.0)) * 0.5)), 0) || less(x_25653, Value((num(get(get(K_25609, NM(84), SITE(29783)), NM(7), SITE(29784))) - (W9_25631 * 2.0))), 0)) || less(x_25653, add(get(K_25609, NM(332), SITE(29785)), Value((W9_25631 * 2.0))), 1))) {
continue;
}
double b_25658 = (num(h4_25655) * m3_25624);
(void)({ const Value t46800 = c2_25617; ({ const Value t46801[] = {Value((num(x_25653) - (W9_25631 * 0.75))), add(y_25654, Value(2.0))}; invoke(t46800, NM(193), SITE(29786), t46801, uint32_t(2)); }); });
(void)({ const Value t46802 = c2_25617; ({ const Value t46803[] = {Value((num(x_25653) - (W9_25631 * 0.5))), Value((num(y_25654) - (b_25658 * 0.6)))}; invoke(t46802, NM(192), SITE(29787), t46803, uint32_t(2)); }); });
(void)({ const Value t46804 = c2_25617; ({ const Value t46805[] = {add(x_25653, Value((W9_25631 * 0.5))), Value((num(y_25654) - (b_25658 * 0.6)))}; invoke(t46804, NM(192), SITE(29788), t46805, uint32_t(2)); }); });
(void)({ const Value t46806 = c2_25617; ({ const Value t46807[] = {add(x_25653, Value((W9_25631 * 0.75))), add(y_25654, Value(2.0))}; invoke(t46806, NM(192), SITE(29789), t46807, uint32_t(2)); }); });
(void)({ const Value t46808 = c2_25617; invoke(t46808, NM(191), SITE(29790), nullptr, uint32_t(0)); });
{ double e_25660 = 0.0;
for (; (e_25660 < 3.0); (e_25660 = (e_25660 + 1.0))) {
{
double w_25661 = (W9_25631 * (0.42 + (0.4 * num(f2893(e_25660, sd_25623, k_25656))))); double v_25662 = (b_25658 * (0.16 + (0.12 * num(f2893((e_25660 + 3.0), sd_25623, k_25656))))); Value X_25663 = ({ Value t46810 = add(x_25653, Value((((e_25660 - 1.0) * W9_25631) * 0.42))); add(t46810, Value((((num(f2893((e_25660 + 6.0), sd_25623, k_25656)) - 0.5) * W9_25631) * 0.3))); }); double T5_25664 = (num(y_25654) - (b_25658 * ((e_25660 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2893((e_25660 + 9.0), sd_25623, k_25656)))))));
(void)({ const Value t46811 = c2_25617; ({ const Value t46812[] = {add(X_25663, Value(w_25661)), Value(T5_25664)}; invoke(t46811, NM(193), SITE(29791), t46812, uint32_t(2)); }); });
(void)({ const Value t46813 = c2_25617; ({ const Value t46814[] = {X_25663, Value(T5_25664), Value(w_25661), Value(v_25662), Value(0.0), Value(0.0), Value(G.TAU40_2521)}; invoke(t46813, NM(187), SITE(29792), t46814, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46815 = g_25635; set(c2_25617, NM(27), t46815, SITE(29793)); t46815; });
(void)({ const Value t46816 = c2_25617; invoke(t46816, NM(188), SITE(29794), nullptr, uint32_t(0)); });
(void)({ const Value t46817 = c2_25617; invoke(t46817, NM(186), SITE(29795), nullptr, uint32_t(0)); });
for (Walk t46818(l_25628); t46818.next();) { Value q2_25665 = t46818.now();
{
if (((less(z_25610, Value(80.0), 0) || less(element(q2_25665, 2.0), Value(2.4), 0)) || !f2892(q2_25665, K_25609, W9_25631))) {
continue;
}
{ Box* e_25666 = box(Value(0.0));
for (bool t46819 = false;; t46819 = true) { if (t46819) { e_25666 = box(e_25666->v); (e_25666->v = Value((num(e_25666->v) + 1.0)));
 } if (!less(e_25666->v, Value(2.0), 0)) break;
{

if (less(f2894(0.0, sd_25623, q2_25665, e_25666), Value(0.72), 1)) {
continue;
}
double w_25668 = (W9_25631 * (0.3 + (0.28 * num(f2894(1.0, sd_25623, q2_25665, e_25666))))); Value x_25669 = ({ Value t46820 = element(q2_25665, 0.0); add(t46820, Value(((num(f2894(2.0, sd_25623, q2_25665, e_25666)) - 0.5) * W9_25631))); }); double y_25670 = ({ Value t46822 = element(q2_25665, 1.0); (num(t46822) - ({ double t46821 = (num(element(q2_25665, 2.0)) * m3_25624); (t46821 * (0.24 + (0.42 * num(f2894(3.0, sd_25623, q2_25665, e_25666))))); })); });
(void)({ const Value t46823 = c2_25617; ({ const Value t46824[] = {Value((num(x_25669) - w_25668)), Value((y_25670 + (w_25668 * 0.4)))}; invoke(t46823, NM(193), SITE(29796), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = c2_25617; ({ const Value t46826[] = {Value((num(x_25669) - (w_25668 * 0.9))), Value((y_25670 - (w_25668 * 0.3))), Value((num(x_25669) - (w_25668 * 0.3))), Value((y_25670 - (w_25668 * 0.5))), add(x_25669, Value((w_25668 * 0.1))), Value((y_25670 - (w_25668 * 0.44)))}; invoke(t46825, NM(249), SITE(29797), t46826, uint32_t(6)); }); });
(void)({ const Value t46827 = c2_25617; ({ const Value t46828[] = {add(x_25669, Value((w_25668 * 0.6))), Value((y_25670 - (w_25668 * 0.4))), add(x_25669, Value(w_25668)), Value(y_25670), add(x_25669, Value(w_25668)), Value((y_25670 + (w_25668 * 0.3)))}; invoke(t46827, NM(249), SITE(29798), t46828, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t46833 = ({ const Value t46829[] = {({ const Value t46830[] = {leaf4_25632, ({ const Value t46831 = L3_25618; ({ const Value t46832[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t46831, NM(302), SITE(29799), t46832, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_25620, undefined, t46830, uint32_t(3)); }), Value(((0.5 * num(get(L3_25618, NM(298), SITE(29800)))) + 0.08))}; call(css12_25619, undefined, t46829, uint32_t(2)); }); set(c2_25617, NM(185), t46833, SITE(29801)); t46833; });
(void)({ const double t46834 = 0.9; set(c2_25617, NM(189), Value(t46834), SITE(29802)); t46834; });
(void)({ const Value t46835 = c2_25617; invoke(t46835, NM(190), SITE(29803), nullptr, uint32_t(0)); });
if (!deepRow_25625) {
return undefined;
}
(void)({ const Value t46836 = c2_25617; invoke(t46836, NM(186), SITE(29804), nullptr, uint32_t(0)); });
for (Walk t46837(l_25628); t46837.next();) { Value q2_25672 = t46837.now();
{
if (((less(element(q2_25672, 2.0), Value(6.0), 0) || !f2892(q2_25672, K_25609, W9_25631)) || less(({ const Value t46838[] = {sd_25623, Value(1947.0), element(q2_25672, 3.0)}; call(G.hash_260, undefined, t46838, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_25673 = ({ Value t46840 = element(q2_25672, 0.0); add(t46840, Value(((num(({ const Value t46839[] = {sd_25623, Value(1948.0), element(q2_25672, 3.0)}; call(G.hash_260, undefined, t46839, uint32_t(3)); })) - 0.5) * W9_25631))); }); double w_25674 = ((0.14 + (0.2 * num(({ const Value t46841[] = {sd_25623, Value(1949.0), element(q2_25672, 3.0)}; call(G.hash_260, undefined, t46841, uint32_t(3)); })))) * m3_25624); double h4_25675 = ({ double t46843 = (num(element(q2_25672, 2.0)) * m3_25624); (t46843 * (0.42 + (0.2 * num(({ const Value t46842[] = {sd_25623, Value(1938.0), element(q2_25672, 3.0)}; call(G.hash_260, undefined, t46842, uint32_t(3)); }))))); });
(void)({ const Value t46844 = c2_25617; ({ const Value t46845[] = {Value((num(x_25673) - (w_25674 * 1.8))), add(element(q2_25672, 1.0), Value(2.0))}; invoke(t46844, NM(193), SITE(29805), t46845, uint32_t(2)); }); });
(void)({ const Value t46846 = c2_25617; ({ const Value t46847[] = {Value((num(x_25673) - (w_25674 * 0.7))), Value((num(element(q2_25672, 1.0)) - (h4_25675 * 0.3)))}; invoke(t46846, NM(192), SITE(29806), t46847, uint32_t(2)); }); });
(void)({ const Value t46848 = c2_25617; ({ const Value t46849[] = {Value((num(x_25673) - (w_25674 * 0.5))), Value((num(element(q2_25672, 1.0)) - h4_25675))}; invoke(t46848, NM(192), SITE(29807), t46849, uint32_t(2)); }); });
(void)({ const Value t46850 = c2_25617; ({ const Value t46851[] = {add(x_25673, Value((w_25674 * 0.5))), Value((num(element(q2_25672, 1.0)) - h4_25675))}; invoke(t46850, NM(192), SITE(29808), t46851, uint32_t(2)); }); });
(void)({ const Value t46852 = c2_25617; ({ const Value t46853[] = {add(x_25673, Value((w_25674 * 0.7))), Value((num(element(q2_25672, 1.0)) - (h4_25675 * 0.3)))}; invoke(t46852, NM(192), SITE(29809), t46853, uint32_t(2)); }); });
(void)({ const Value t46854 = c2_25617; ({ const Value t46855[] = {add(x_25673, Value((w_25674 * 1.8))), add(element(q2_25672, 1.0), Value(2.0))}; invoke(t46854, NM(192), SITE(29810), t46855, uint32_t(2)); }); });
}
}
(void)({ const Value t46861 = ({ const Value t46856[] = {({ const Value t46857[] = {({ const Value t46858[] = {z_25610, ({ const Value t46859 = L3_25618; ({ const Value t46860[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t46859, NM(302), SITE(29811), t46860, uint32_t(1)); }); })}; call(tone3_25621, undefined, t46858, uint32_t(2)); }), get(L3_25618, NM(79), SITE(29812)), Value((0.34 + (0.4 * (1.0 - num(get(L3_25618, NM(298), SITE(29813)))))))}; call(mixc17_25620, undefined, t46857, uint32_t(3)); }), Value(0.75)}; call(css12_25619, undefined, t46856, uint32_t(2)); }); set(c2_25617, NM(27), t46861, SITE(29814)); t46861; });
(void)({ const Value t46862 = c2_25617; invoke(t46862, NM(188), SITE(29815), nullptr, uint32_t(0)); });
(void)({ const Value t46863 = c2_25617; invoke(t46863, NM(186), SITE(29816), nullptr, uint32_t(0)); });
for (Walk t46864(l_25628); t46864.next();) { Value q2_25676 = t46864.now();
{
if ((less(element(q2_25676, 2.0), Value(5.0), 0) || !f2892(q2_25676, K_25609, W9_25631))) {
continue;
}
{ Box* e_25677 = box(Value(0.0));
for (bool t46865 = false;; t46865 = true) { if (t46865) { e_25677 = box(e_25677->v); (e_25677->v = Value((num(e_25677->v) + 1.0)));
 } if (!less(e_25677->v, Value(2.0), 0)) break;
{

if (less(f2895(0.0, sd_25623, q2_25676, e_25677), Value(0.4), 1)) {
continue;
}
Value x_25679 = ({ Value t46866 = element(q2_25676, 0.0); add(t46866, Value(((num(f2895(1.0, sd_25623, q2_25676, e_25677)) - 0.5) * W9_25631))); }); double y_25680 = ({ Value t46868 = element(q2_25676, 1.0); (num(t46868) - ({ double t46867 = (num(element(q2_25676, 2.0)) * m3_25624); (t46867 * (0.55 + (0.2 * num(f2895(2.0, sd_25623, q2_25676, e_25677))))); })); }); double h4_25681 = ({ double t46869 = (num(element(q2_25676, 2.0)) * m3_25624); (t46869 * (0.2 + (0.3 * num(f2895(3.0, sd_25623, q2_25676, e_25677))))); });
(void)({ const Value t46870 = c2_25617; ({ const Value t46871[] = {x_25679, Value(y_25680)}; invoke(t46870, NM(193), SITE(29817), t46871, uint32_t(2)); }); });
(void)({ const Value t46872 = c2_25617; ({ const Value t46873[] = {add(x_25679, Value(1.5)), Value((y_25680 + (h4_25681 * 0.5))), add(x_25679, Value((0.8 * std::sin(num(({ double t46874 = (num(get(K_25609, NM(161), SITE(29818))) * 0.7); add(Value(t46874), element(q2_25676, 3.0)); })))))), Value((y_25680 + h4_25681))}; invoke(t46872, NM(248), SITE(29819), t46873, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t46877 = ({ const Value t46875[] = {({ const Value t46876[] = {leaf4_25632, G.BLACK11_2524, Value(0.45)}; call(mixc17_25620, undefined, t46876, uint32_t(3)); }), Value(0.7)}; call(css12_25619, undefined, t46875, uint32_t(2)); }); set(c2_25617, NM(185), t46877, SITE(29820)); t46877; });
(void)({ const double t46878 = 0.8; set(c2_25617, NM(189), Value(t46878), SITE(29821)); t46878; });
(void)({ const Value t46879 = c2_25617; invoke(t46879, NM(190), SITE(29822), nullptr, uint32_t(0)); });
return undefined;
}
// either3 77414
Value f2907(Value k_25777, Value A3_25774, Value B13_25775) { 
return ({ const Value t47082 = element(A3_25774, k_25777); truthy(t47082) ? t47082 : element(B13_25775, k_25777); });
}
// path4 77427
Value f2910(double up6_25786, Value c2_25778, Value N8_25769, Value i0_25768, Value dx_25771, Value x02_25770, Value SP_25772, Value Y_25773, double m3_25781, Value K_25765) { 
bool p_25787 = false;
(void)({ const Value t47085 = c2_25778; invoke(t47085, NM(186), SITE(29968), nullptr, uint32_t(0)); });
{ double i_25788 = 0.0;
for (; less(Value(i_25788), N8_25769, 0); (i_25788 = (i_25788 + 1.0))) {
{
if (!f2908((num(add(i0_25768, Value(i_25788))) * num(dx_25771)), K_25765)) {
{
(void)(p_25787 = false);
continue;
}
}
(void)({ const Value t47087 = c2_25778; const Value t47088 = element(t47087, (p_25787 ? TX(134) : TX(135))); ({ const Value t47089[] = {add(x02_25770, Value((i_25788 * num(SP_25772)))), Value((num(element(Y_25773, i_25788)) - (up6_25786 * m3_25781)))}; call(t47088, t47087, t47089, uint32_t(2)); }); });
(void)(p_25787 = true);
}
} }
return undefined;
}
// rr2 79760
Value f2972(Value n3_26422, Value K_26340, double i_26344, Box* e_26419) { Globals& G = *now_; 
return ({ const Value t48591[] = {get(get(K_26340, NM(157), SITE(30752)), NM(144), SITE(30753)), add(Value(2100.0), n3_26422), add(Value((i_26344 * 5.0)), e_26419->v)}; call(G.hash_260, undefined, t48591, uint32_t(3)); });
}
Value w2972(const Call& c) { (void)c; const Value K_26340 = c.fn->held_()[0]; const double i_26344 = num(c.fn->held_()[1]); Box* e_26419 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2972(c[0], K_26340, i_26344, e_26419)); }
// citystreet 79848
Value f2981(Value K_26493) { Globals& G = *now_; 
const Value t48728 = K_26493; needObject(t48728); Value world_26494 = get(t48728, NM(157), SITE(30830)); Value right_26495 = get(t48728, NM(332), SITE(30831)); Value box10_26496 = get(t48728, NM(84), SITE(30832)); Value PX_26497 = get(t48728, NM(328), SITE(30833)); Value PY_26498 = get(t48728, NM(329), SITE(30834)); Value f3_26499 = get(t48728, NM(208), SITE(30835)); Value dz_26500 = get(t48728, NM(319), SITE(30836)); Value s2_26501 = get(t48728, NM(78), SITE(30837)); Value around2_26502 = get(t48728, NM(224), SITE(30838)); Value clearOf_26503 = get(t48728, NM(337), SITE(30839)); Value c2_26504 = get(t48728, NM(167), SITE(30840)); double z_26505 = 62.0; double m3_26506 = (num(f3_26499) / num(add(Value(z_26505), dz_26500))); double G17_26507 = 24.0; double a2_26508 = (std::floor(((num(s2_26501) - ((({ Value t48730 = ({ const Value t48729[] = {s2_26501, Value(z_26505)}; call(PX_26497, undefined, t48729, uint32_t(2)); }); (num(t48730) - num(get(box10_26496, NM(7), SITE(30841)))); }) + 40.0) / m3_26506)) / G17_26507)) - 1.0); double b_26509 = std::ceil((num(add(s2_26501, Value((((num(right_26495) - num(({ const Value t48731[] = {s2_26501, Value(z_26505)}; call(PX_26497, undefined, t48731, uint32_t(2)); }))) + 40.0) / m3_26506)))) / G17_26507)); Value mat5_26510 = ({ const Value t48732[] = {K_26493}; call(G.near6_2529, undefined, t48732, uint32_t(1)); }); Value ink2_26511 = ({ const Value t48733 = K_26493; ({ const Value t48734[] = {get(K_26493, NM(49), SITE(30842)), Value(0.6)}; invoke(t48733, NM(268), SITE(30843), t48734, uint32_t(2)); }); }); Value wide4_26512 = made(SHAPE(475), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t48735 = 0.9; set(c2_26504, NM(189), Value(t48735), SITE(30844)); t48735; });
{ Box* i_26514 = box(Value(a2_26508));
for (bool t48736 = false;; t48736 = true) { if (t48736) { i_26514 = box(i_26514->v); (i_26514->v = Value((num(i_26514->v) + 1.0)));
 } if (!less(i_26514->v, Value(b_26509), 2)) break;
{
double X_26515 = (num(i_26514->v) * G17_26507); Value r_26516 = Value(function(w2982, "r", 1, {world_26494, Value(reinterpret_cast<uint64_t>(i_26514), 0)}, 2)); Value t2_26517 = ({ const Value t48737[] = {K_26493, Value(X_26515), Value((X_26515 + 18.0))}; call(G.homeAt_393, undefined, t48737, uint32_t(3)); });
if (truthy(({ const bool t48741 = ((!truthy(t2_26517) || less(f2982(Value(0.0), world_26494, i_26514), Value(0.97), 1)) || !truthy(({ const Value t48738[] = {Value((X_26515 + 11.0)), Value(27.0)}; call(clearOf_26503, undefined, t48738, uint32_t(2)); }))); t48741 ? Value(t48741) : ({ const Value t48739 = around2_26502; ({ const Value t48740[] = {Value(function(w2983, "", 1, {Value(X_26515), wide4_26512}, 2))}; invoke(t48739, NM(56), SITE(30845), t48740, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26518 = ({ const Value t48742[] = {Value(X_26515), Value(z_26505)}; call(PX_26497, undefined, t48742, uint32_t(2)); }); Value y_26519 = add(({ const Value t48743[] = {({ const Value t48744 = world_26494; ({ const Value t48745[] = {Value((X_26515 + 11.0))}; invoke(t48744, NM(42), SITE(30846), t48745, uint32_t(1)); }); }), Value(z_26505)}; call(PY_26498, undefined, t48743, uint32_t(2)); }), Value(2.0));
(void)({ const Value t48746[] = {K_26493, glue({TX(2112), i_26514->v}), x_26518, y_26519, Value(m3_26506), listed({Value((-6.0)), Value(130.0), Value((G17_26507 + 22.0)), Value(2.0)}), Value(function(w2984, "", 2, {r_26516, Value(reinterpret_cast<uint64_t>(i_26514), 0), Value(G17_26507), Value(X_26515)}, 2)), Value(function(w2985, "", 1, {x_26518, y_26519, Value(m3_26506), ink2_26511}, 2))}; call(G.kept4_1971, undefined, t48746, uint32_t(8)); });
}
} }
Value t_26513 = ({ const Value t48747 = around2_26502; ({ const Value t48748[] = {Value(function(w2986, "", 1, {s2_26501}, 2))}; invoke(t48747, NM(386), SITE(30847), t48748, uint32_t(1)); }); });
if (truthy(t_26513)) {
(void)f2975(K_26493, t_26513);
}
return undefined;
}
// medinahouse 81290
Value f3010(Value K_26748, Value P16_26749, Value r_26750, Value mat5_26751, Value i_26752, Value W9_26753, Value X_26754) { Globals& G = *now_; 
const Value t49131 = K_26748; needObject(t49131); Value L3_26755 = get(t49131, NM(198), SITE(31083)); Value w_26756 = add(W9_26753, Value(0.03)); double fl_26757 = (less(({ const Value t49133[] = {Value(1.0)}; call(r_26750, undefined, t49133, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t49132[] = {Value(1.0)}; call(r_26750, undefined, t49132, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_26758 = ((3.4 * fl_26757) + 0.4); Value wall5_26759 = ({ const Value t49134[] = {({ Value t49136 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t49136, double(i32((num(({ const Value t49135[] = {Value(2.0)}; call(r_26750, undefined, t49135, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26751, undefined, t49134, uint32_t(1)); }); Value wood4_26760 = ({ const Value t49137[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_26751, undefined, t49137, uint32_t(1)); }); Value pale2_26761 = ({ const Value t49138[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_26751, undefined, t49138, uint32_t(1)); }); bool big4_26762 = less(get(P16_26749, NM(270), SITE(31084)), Value(4.0), 1); Value q2_26763 = ({ Value t49140 = G.STRONG_2446; element(t49140, double(i32((num(({ const Value t49139[] = {Value(3.0)}; call(r_26750, undefined, t49139, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_26764 = (less(get(get(K_26748, NM(159), SITE(31085)), NM(160), SITE(31086)), Value(8.0), 1) && less(get(get(K_26748, NM(159), SITE(31087)), NM(160), SITE(31088)), Value(22.0), 0));
(void)({ const Value t49141 = P16_26749; ({ const Value t49142[] = {Value(0.0), Value(0.0), w_26756, Value(h4_26758), wall5_26759}; invoke(t49141, NM(84), SITE(31089), t49142, uint32_t(5)); }); });
{ double e_26766 = 0.0;
for (; ({ double t49144 = e_26766; (t49144 < ((num(w_26756) / 1.2) - 0.5)); }); (e_26766 = (e_26766 + 1.0))) {
(void)({ const Value t49145 = P16_26749; ({ const Value t49146[] = {listed({listed({Value(((e_26766 * 1.2) + 0.15)), Value(h4_26758)}), listed({Value(((e_26766 * 1.2) + 0.15)), Value((h4_26758 + 0.5))}), listed({Value(((e_26766 * 1.2) + 0.45)), Value((h4_26758 + 0.8))}), listed({Value(((e_26766 * 1.2) + 0.75)), Value((h4_26758 + 0.5))}), listed({Value(((e_26766 * 1.2) + 0.75)), Value(h4_26758)})}), wall5_26759}; invoke(t49145, NM(280), SITE(31090), t49146, uint32_t(2)); }); });
} }
double x_26765 = (num(w_26756) * (0.24 + (0.1 * num(({ const Value t49147[] = {Value(4.0)}; call(r_26750, undefined, t49147, uint32_t(1)); })))));
(void)({ const Value t49148 = P16_26749; ({ const Value t49149[] = {Value((x_26765 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_26761}; invoke(t49148, NM(84), SITE(31091), t49149, uint32_t(5)); }); });
(void)({ const Value t49150 = P16_26749; ({ const Value t49151[] = {listed({listed({Value((x_26765 - 0.7)), Value(0.0)}), listed({Value((x_26765 - 0.7)), Value(1.5)}), listed({Value((x_26765 - 1.0)), Value(2.5), Value(x_26765), Value(2.8)}), listed({Value((x_26765 + 1.0)), Value(2.5), Value((x_26765 + 0.7)), Value(1.5)}), listed({Value((x_26765 + 0.7)), Value(0.0)})}), ({ const Value t49152[] = {({ Value t49154 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t49154, double(i32((num(({ const Value t49153[] = {Value(5.0)}; call(r_26750, undefined, t49153, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26751, undefined, t49152, uint32_t(1)); })}; invoke(t49150, NM(518), SITE(31092), t49151, uint32_t(2)); }); });
if (less(({ const Value t49155[] = {Value(6.0)}; call(r_26750, undefined, t49155, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_26767 = (num(w_26756) * 0.5); double b_26768 = (num(w_26756) * 0.42);
(void)({ const Value t49156 = P16_26749; ({ const Value t49157[] = {Value(a2_26767), Value(0.0), Value(b_26768), Value(2.4), ({ const Value t49158 = K_26748; ({ const Value t49159[] = {({ const Value t49160 = K_26748; ({ const Value t49161[] = {({ const Value t49162 = L3_26755; ({ const Value t49163[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t49162, NM(302), SITE(31093), t49163, uint32_t(1)); }); }), G.OIL_2645, Value(((0.8 * num(get(L3_26755, NM(230), SITE(31094)))) * (open11_26764 ? 1.0 : 0.1)))}; invoke(t49160, NM(269), SITE(31095), t49161, uint32_t(3)); }); })}; invoke(t49158, NM(268), SITE(31096), t49159, uint32_t(1)); }); })}; invoke(t49156, NM(84), SITE(31097), t49157, uint32_t(5)); }); });
(void)({ const Value t49164 = P16_26749; ({ const Value t49165[] = {listed({listed({Value((a2_26767 - 0.2)), Value(2.9)}), listed({Value(a2_26767), Value(3.1)}), listed({Value((a2_26767 + b_26768)), Value(3.1)}), listed({Value(((a2_26767 + b_26768) + 0.3)), Value(2.3)}), listed({Value((a2_26767 - 0.4)), Value(2.3)})}), ({ const Value t49166[] = {q2_26763}; call(mat5_26751, undefined, t49166, uint32_t(1)); })}; invoke(t49164, NM(280), SITE(31098), t49165, uint32_t(2)); }); });
if (open11_26764) {
{
double kind3_26769 = double(i32((num(({ const Value t49167[] = {Value(7.0)}; call(r_26750, undefined, t49167, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_26770 = 0.0;
for (; (e_26770 < 5.0); (e_26770 = (e_26770 + 1.0))) {
{
double g_26771 = ((a2_26767 + 0.3) + ((e_26770 * b_26768) / 5.4));
if ((kind3_26769 == 0.0)) {
{
(void)({ const Value t49169 = P16_26749; ({ const Value t49170[] = {Value(g_26771), Value(0.3), Value((b_26768 / 6.6)), Value(1.7), ({ const Value t49171[] = {({ Value t49172 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t49172, Jmod(double(i32(num(add(Value(e_26770), i_26752))) & i32(255.0)), 5.0)); })}; call(mat5_26751, undefined, t49171, uint32_t(1)); })}; invoke(t49169, NM(84), SITE(31099), t49170, uint32_t(5)); }); });
if (big4_26762) {
(void)({ const Value t49173 = P16_26749; ({ const Value t49174[] = {listed({listed({listed({Value((g_26771 + 0.1)), Value(1.6)}), listed({Value((g_26771 + (b_26768 / 7.6))), Value(1.6)})}), listed({listed({Value((g_26771 + 0.1)), Value(0.8)}), listed({Value((g_26771 + (b_26768 / 7.6))), Value(0.8)})})}), pale2_26761, Value(0.8)}; invoke(t49173, NM(281), SITE(31100), t49174, uint32_t(3)); }); });
}
}
} else {
if ((kind3_26769 == 1.0)) {
{
(void)({ const Value t49175 = P16_26749; ({ const Value t49176[] = {Value((g_26771 + 0.24)), Value(0.34), Value(0.32), ({ const Value t49177[] = {({ Value t49178 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t49178, e_26770); })}; call(mat5_26751, undefined, t49177, uint32_t(1)); })}; invoke(t49175, NM(267), SITE(31101), t49176, uint32_t(4)); }); });
(void)({ const Value t49179 = P16_26749; ({ const Value t49180[] = {listed({listed({Value(g_26771), Value(0.5)}), listed({Value((g_26771 + 0.24)), Value(1.05)}), listed({Value((g_26771 + 0.5)), Value(0.5)})}), ({ const Value t49181[] = {({ Value t49182 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t49182, e_26770); })}; call(mat5_26751, undefined, t49181, uint32_t(1)); }), Value(false)}; invoke(t49179, NM(280), SITE(31102), t49180, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t49183 = P16_26749; ({ const Value t49184[] = {Value((g_26771 + 0.25)), Value((1.9 - (0.5 * double(i32(e_26770) & i32(1.0))))), Value(0.24), ({ const Value t49185[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_26751, undefined, t49185, uint32_t(1)); })}; invoke(t49183, NM(267), SITE(31103), t49184, uint32_t(4)); }); });
(void)({ const Value t49186 = P16_26749; ({ const Value t49187[] = {Value((g_26771 + 0.25)), Value(0.3), Value(0.28), ({ const Value t49188[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_26751, undefined, t49188, uint32_t(1)); })}; invoke(t49186, NM(267), SITE(31104), t49187, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t49189[] = {Value(8.0)}; call(r_26750, undefined, t49189, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t49190 = K_26748; ({ const Value t49191[] = {add(add(X_26754, Value(a2_26767)), Value((b_26768 * 0.4))), Value(60.0), ({ Obj* t49192 = object(4); copyInto(t49192, ({ const Value t49193 = K_26748; ({ const Value t49194[] = {i_26752}; invoke(t49193, NM(384), SITE(31105), t49194, uint32_t(1)); }); })); t49192->put(NM(151), (less(({ const Value t49195[] = {Value(9.0)}; call(r_26750, undefined, t49195, uint32_t(1)); }), Value(0.5), 0) ? TX(1214) : TX(88))); t49192->put(NM(722), TX(1278)); t49192->put(NM(152), Value((less(({ const Value t49196[] = {Value(10.0)}; call(r_26750, undefined, t49196, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49192}; })}; invoke(t49190, NM(164), SITE(31106), t49191, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_26772 = 1.0;
for (; (f3_26772 < fl_26757); (f3_26772 = (f3_26772 + 1.0))) {
(void)({ const Value t49198[] = {K_26748, P16_26749, Value(0.5), Value((num(w_26756) - 1.0)), Value(((3.4 * f3_26772) + 0.7)), Value(2.0), Value(1.3), r_26750, Value((20.0 + (f3_26772 * 3.0))), ({ const Value t49199[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_26751, undefined, t49199, uint32_t(1)); }), Value((f3_26772 == 1.0))}; call(G.wins_2665, undefined, t49198, uint32_t(11)); });
} }
if (less(get(L3_26755, NM(230), SITE(31107)), Value(0.01), 1)) {
(void)({ const Value t49200[] = {K_26748, P16_26749, listed({listed({Value(x_26765), Value(3.2)})}), G.OIL_2645, Value(1.0), Value(2.2)}; call(G.lampRow_2588, undefined, t49200, uint32_t(6)); });
}
return undefined;
}
Value w3010(const Call& c) { (void)c;  return Value(f3010(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 85483
Value w3053(const Call& c) { (void)c;   const Value c2_27121 = c.fn->held_()[0]; const Value PX_27125 = c.fn->held_()[1]; const double z1_27133 = num(c.fn->held_()[2]); const Value PY_27126 = c.fn->held_()[3]; const Value K_27120 = c.fn->held_()[4]; const Value world_27127 = c.fn->held_()[5];  Value X_27147 = c[0]; Value i_27148 = c[1]; 
return ({ const Value t50064 = c2_27121; const Value t50065 = element(t50064, (truthy(i_27148) ? TX(134) : TX(135))); ({ const Value t50066[] = {({ const Value t50067[] = {X_27147, Value(z1_27133)}; call(PX_27125, undefined, t50067, uint32_t(2)); }), ({ const Value t50068[] = {f3050(X_27147, K_27120, world_27127), Value(z1_27133)}; call(PY_27126, undefined, t50068, uint32_t(2)); })}; call(t50065, t50064, t50066, uint32_t(2)); }); });
}
// grass 85573
Value f3058(Value K_27228, Value n3_27229, Value z_27230, Value i0_27231, Value N8_27232, Value x02_27233, Value dx_27234, Value SP_27235, Value Y_27236) { Globals& G = *now_; 
const Value t50173 = K_27228; needObject(t50173); Value c2_27237 = get(t50173, NM(167), SITE(31670)); Value css12_27238 = get(t50173, NM(268), SITE(31671)); Value L3_27239 = get(t50173, NM(198), SITE(31672)); Value world_27240 = get(t50173, NM(157), SITE(31673)); Value PX_27241 = get(t50173, NM(328), SITE(31674)); Value PY_27242 = get(t50173, NM(329), SITE(31675)); Value land2_27243 = get(t50173, NM(79), SITE(31676)); Value G17_27244 = element(G.BLADES_2805, z_27230); double m3_27245 = ({ Value t50174 = get(K_27228, NM(208), SITE(31677)); (num(t50174) / num(add(z_27230, get(K_27228, NM(319), SITE(31678))))); }); double a2_27246 = std::floor(((num(i0_27231) * num(dx_27234)) / num(G17_27244))); double b_27247 = std::ceil(((num(add(i0_27231, N8_27232)) * num(dx_27234)) / num(G17_27244))); double deep4_27248 = ({ Value t50177 = ({ const Value t50175[] = {Value(0.0), Value((num(z_27230) * 0.7))}; call(PY_27242, undefined, t50175, uint32_t(2)); }); (num(t50177) - num(({ const Value t50176[] = {Value(0.0), z_27230}; call(PY_27242, undefined, t50176, uint32_t(2)); }))); }); double wind_27249 = ({ double t50178 = (std::sin((num(get(K_27228, NM(161), SITE(31679))) * 0.9)) * 0.06); (t50178 + ((0.05 * num(get(get(K_27228, NM(158), SITE(31680)), NM(307), SITE(31681)))) / 10.0)); });
for (Walk t50179(listed({Value(0.0), Value(1.0)})); t50179.next();) { Value two8_27250 = t50179.now();
{
(void)({ const Value t50180 = c2_27237; invoke(t50180, NM(186), SITE(31682), nullptr, uint32_t(0)); });
{ double i_27251 = a2_27246;
for (; (i_27251 <= b_27247); (i_27251 = (i_27251 + 1.0))) {
{
if (!equal(Value(double(i32(i_27251) & i32(1.0))), two8_27250)) {
continue;
}
Value r_27252 = ({ const Value t50182[] = {get(world_27240, NM(144), SITE(31683)), add(Value(1720.0), n3_27229), Value(i_27251)}; call(G.hash_260, undefined, t50182, uint32_t(3)); }); double X_27253 = (num(add(Value(i_27251), r_27252)) * num(G17_27244));
if ((({ Value t50184 = ({ const Value t50183[] = {get(world_27240, NM(144), SITE(31684)), add(Value(1724.0), n3_27229), Value((X_27253 / (num(G17_27244) * 9.0)))}; call(G.noise_261, undefined, t50183, uint32_t(3)); }); less(t50184, Value(((num(r_27252) * 1.1) - 0.5)), 0); }) || less(({ const Value t50185[] = {K_27228, Value(X_27253), TX(2138)}; call(G.share5_2802, undefined, t50185, uint32_t(3)); }), r_27252, 0))) {
continue;
}
Value h0_27254 = ({ Value t50188 = get(element(get(land2_27243, NM(778), SITE(31685)), n3_27229), NM(209), SITE(31686)); element(t50188, ({ const Value t50186 = land2_27243; ({ const Value t50187[] = {n3_27229, get(K_27228, NM(208), SITE(31687)), Value(Jround((X_27253 / num(dx_27234))))}; invoke(t50186, NM(1420), SITE(31688), t50187, uint32_t(3)); }); })); }); Value lev_27255 = ({ const Value t50193 = ({ Value t50190; t50190 = ({ const Value t50192 = get(({ Value t50191 = get(K_27228, NM(405), SITE(31689)); element(t50191, get(K_27228, NM(406), SITE(31690))); }), NM(453), SITE(31691)); if (t50192.none()) goto L50189; get(t50192, NM(454), SITE(31692)); }); L50189: t50190; }); truthy(t50193) ? t50193 : Value(0.0); });
if (less(h0_27254, add(lev_27255, Value(0.1)), 0)) {
continue;
}
Value x_27256 = ({ const Value t50194[] = {Value(X_27253), z_27230}; call(PX_27241, undefined, t50194, uint32_t(2)); }); Value y_27257 = ({ Value t50197 = ({ const Value t50195[] = {h0_27254, z_27230}; call(PY_27242, undefined, t50195, uint32_t(2)); }); add(t50197, Value(((deep4_27248 * Jpow(num(({ const Value t50196[] = {Value(i_27251), Value(5.0), n3_27229}; call(G.hash_260, undefined, t50196, uint32_t(3)); })), 1.3)) * 0.8))); }); double T5_27258 = ({ double t50199 = ((0.55 + (1.1 * num(({ const Value t50198[] = {Value(i_27251), Value(3.0), n3_27229}; call(G.hash_260, undefined, t50198, uint32_t(3)); })))) * m3_27245); (t50199 * (less(z_27230, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t50200 = c2_27237; ({ const Value t50201[] = {x_27256, y_27257}; invoke(t50200, NM(193), SITE(31693), t50201, uint32_t(2)); }); });
(void)({ const Value t50202 = c2_27237; ({ const Value t50203[] = {add(x_27256, Value((T5_27258 * ((wind_27249 * 3.0) + (0.5 * (num(({ const Value t50204[] = {Value(i_27251), Value(7.0), n3_27229}; call(G.hash_260, undefined, t50204, uint32_t(3)); })) - 0.5)))))), Value((num(y_27257) - T5_27258))}; invoke(t50202, NM(192), SITE(31694), t50203, uint32_t(2)); }); });
if (less(z_27230, Value(200.0), 0)) {
{
(void)({ const Value t50205 = c2_27237; ({ const Value t50206[] = {add(x_27256, Value(1.5)), y_27257}; invoke(t50205, NM(193), SITE(31695), t50206, uint32_t(2)); }); });
(void)({ const Value t50207 = c2_27237; ({ const Value t50208[] = {({ Value t50210 = add(x_27256, Value(1.5)); add(t50210, Value((T5_27258 * ((wind_27249 * 3.0) + (0.7 * (num(({ const Value t50209[] = {Value(i_27251), Value(8.0), n3_27229}; call(G.hash_260, undefined, t50209, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_27257) - (T5_27258 * 0.7)))}; invoke(t50207, NM(192), SITE(31696), t50208, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t50220 = ({ const Value t50211[] = {(truthy(two8_27250) ? ({ const Value t50212 = K_27228; ({ const Value t50213[] = {z_27230, ({ const Value t50214 = L3_27239; ({ const Value t50215[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t50214, NM(302), SITE(31697), t50215, uint32_t(1)); }); })}; invoke(t50212, NM(318), SITE(31698), t50213, uint32_t(2)); }); }) : ({ const Value t50216 = K_27228; ({ const Value t50217[] = {z_27230, ({ const Value t50218 = L3_27239; ({ const Value t50219[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t50218, NM(302), SITE(31699), t50219, uint32_t(1)); }); })}; invoke(t50216, NM(318), SITE(31700), t50217, uint32_t(2)); }); })), Value(0.8)}; call(css12_27238, undefined, t50211, uint32_t(2)); }); set(c2_27237, NM(185), t50220, SITE(31701)); t50220; });
(void)({ const double t50221 = 0.9; set(c2_27237, NM(189), Value(t50221), SITE(31702)); t50221; });
(void)({ const Value t50222 = c2_27237; invoke(t50222, NM(190), SITE(31703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lanterns 92604
Value f3187(Value K_28331, Value Q6_28332, double z_28333) { Globals& G = *now_; 
const Value t52716 = K_28331; needObject(t52716); Value c2_28334 = get(t52716, NM(167), SITE(33121)); double G_2_28335 = 11.0; double q2_28336 = ({ Value t52717 = add(Value(z_28333), get(K_28331, NM(319), SITE(33122))); (num(t52717) / num(get(K_28331, NM(208), SITE(33123)))); }); double x02_28337 = ({ Value t52721 = get(K_28331, NM(78), SITE(33124)); (num(t52721) - (({ Value t52720 = ({ const Value t52718 = K_28331; ({ const Value t52719[] = {get(K_28331, NM(78), SITE(33125)), Value(z_28333)}; invoke(t52718, NM(328), SITE(33126), t52719, uint32_t(2)); }); }); (num(t52720) - num(get(get(K_28331, NM(84), SITE(33127)), NM(7), SITE(33128)))); }) * q2_28336)); }); Value x12_28338 = ({ Value t52725 = get(K_28331, NM(78), SITE(33129)); add(t52725, Value((({ Value t52724 = get(K_28331, NM(332), SITE(33130)); (num(t52724) - num(({ const Value t52722 = K_28331; ({ const Value t52723[] = {get(K_28331, NM(78), SITE(33131)), Value(z_28333)}; invoke(t52722, NM(328), SITE(33132), t52723, uint32_t(2)); }); }))); }) * q2_28336))); }); double m3_28339 = (1.0 / q2_28336); Value C6_28340 = listed({G.WARM20_2981, G.ROSE_2983, G.AMBER_2985, G.TEAL_2984, G.WARM20_2981});
{ double i_28341 = std::floor((x02_28337 / G_2_28335));
for (; ({ double t52727 = i_28341; (t52727 <= std::ceil((num(x12_28338) / G_2_28335))); }); (i_28341 = (i_28341 + 1.0))) {
{
double a2_28342 = (i_28341 * G_2_28335); double b_28343 = (a2_28342 + G_2_28335);
if ((less(Value(a2_28342), add(({ const Value t52728 = Q6_28332; ({ const Value t52729[] = {Value(z_28333)}; invoke(t52728, NM(134), SITE(33133), t52729, uint32_t(1)); }); }), Value(14.0)), 0) || (b_28343 > (num(({ const Value t52730 = Q6_28332; ({ const Value t52731[] = {Value(z_28333)}; invoke(t52730, NM(135), SITE(33134), t52731, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_28344 = add(({ const Value t52732 = Q6_28332; ({ const Value t52733[] = {Value(a2_28342)}; invoke(t52732, NM(397), SITE(33135), t52733, uint32_t(1)); }); }), Value(0.3)); Value y_28345 = ({ const Value t52734 = K_28331; ({ const Value t52735[] = {add(g_28344, Value(5.2)), Value(z_28333)}; invoke(t52734, NM(329), SITE(33136), t52735, uint32_t(2)); }); }); Value xa_28346 = ({ const Value t52736 = K_28331; ({ const Value t52737[] = {Value(a2_28342), Value(z_28333)}; invoke(t52736, NM(328), SITE(33137), t52737, uint32_t(2)); }); }); Value xb_28347 = ({ const Value t52738 = K_28331; ({ const Value t52739[] = {Value(b_28343), Value(z_28333)}; invoke(t52738, NM(328), SITE(33138), t52739, uint32_t(2)); }); });
(void)({ const Value t52744 = ({ const Value t52740 = K_28331; ({ const Value t52741[] = {({ const Value t52742 = get(K_28331, NM(198), SITE(33139)); ({ const Value t52743[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t52742, NM(302), SITE(33140), t52743, uint32_t(1)); }); }), Value(0.9)}; invoke(t52740, NM(268), SITE(33141), t52741, uint32_t(2)); }); }); set(c2_28334, NM(185), t52744, SITE(33142)); t52744; });
(void)({ const double t52745 = Jmax(1.0, (0.09 * m3_28339)); set(c2_28334, NM(189), Value(t52745), SITE(33143)); t52745; });
(void)({ const Value t52746 = c2_28334; invoke(t52746, NM(186), SITE(33144), nullptr, uint32_t(0)); });
(void)({ const Value t52747 = c2_28334; ({ const Value t52748[] = {xa_28346, ({ const Value t52749 = K_28331; ({ const Value t52750[] = {g_28344, Value(z_28333)}; invoke(t52749, NM(329), SITE(33145), t52750, uint32_t(2)); }); })}; invoke(t52747, NM(193), SITE(33146), t52748, uint32_t(2)); }); });
(void)({ const Value t52751 = c2_28334; ({ const Value t52752[] = {xa_28346, Value((num(y_28345) - (0.1 * m3_28339)))}; invoke(t52751, NM(192), SITE(33147), t52752, uint32_t(2)); }); });
(void)({ const Value t52753 = c2_28334; invoke(t52753, NM(190), SITE(33148), nullptr, uint32_t(0)); });
(void)({ const double t52754 = 0.8; set(c2_28334, NM(189), Value(t52754), SITE(33149)); t52754; });
(void)({ const Value t52755 = c2_28334; invoke(t52755, NM(186), SITE(33150), nullptr, uint32_t(0)); });
(void)({ const Value t52756 = c2_28334; ({ const Value t52757[] = {xa_28346, y_28345}; invoke(t52756, NM(193), SITE(33151), t52757, uint32_t(2)); }); });
(void)({ const Value t52758 = c2_28334; ({ const Value t52759[] = {Value((num(add(xa_28346, xb_28347)) / 2.0)), add(y_28345, Value((2.0 * m3_28339))), xb_28347, y_28345}; invoke(t52758, NM(248), SITE(33152), t52759, uint32_t(4)); }); });
(void)({ const Value t52760 = c2_28334; invoke(t52760, NM(190), SITE(33153), nullptr, uint32_t(0)); });
{ double k_28348 = 1.0;
for (; (k_28348 < 9.0); (k_28348 = (k_28348 + 1.0))) {
{
double u_28349 = (k_28348 / 9.0); Value x_28350 = ({ const Value t52762[] = {xa_28346, xb_28347, Value(u_28349)}; call(G.mix3_257, undefined, t52762, uint32_t(3)); }); Value Y_28351 = add(add(y_28345, Value(((((((4.0 * m3_28339) * u_28349) * (1.0 - u_28349)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_28339))); Value l_28352 = element(C6_28340, ((Jmod(({ double t52764 = k_28348; (t52764 + (i_28341 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t52763 = k_28348; (t52763 + (i_28341 * 3.0)); })), 5.0)));
(void)({ const Value t52771 = ({ const Value t52765 = K_28331; ({ const Value t52766[] = {({ const Value t52767 = K_28331; ({ const Value t52768[] = {({ const Value t52769 = get(K_28331, NM(198), SITE(33154)); ({ const Value t52770[] = {l_28352}; invoke(t52769, NM(302), SITE(33155), t52770, uint32_t(1)); }); }), l_28352, get(get(K_28331, NM(198), SITE(33156)), NM(230), SITE(33157))}; invoke(t52767, NM(269), SITE(33158), t52768, uint32_t(3)); }); })}; invoke(t52765, NM(268), SITE(33159), t52766, uint32_t(1)); }); }); set(c2_28334, NM(27), t52771, SITE(33160)); t52771; });
(void)({ const Value t52772 = c2_28334; invoke(t52772, NM(186), SITE(33161), nullptr, uint32_t(0)); });
(void)({ const Value t52773 = c2_28334; ({ const Value t52774[] = {x_28350, Y_28351, Value(Jmax(1.0, (0.13 * m3_28339))), Value(0.0), Value(G.TAU47_2999)}; invoke(t52773, NM(202), SITE(33162), t52774, uint32_t(5)); }); });
(void)({ const Value t52775 = c2_28334; invoke(t52775, NM(188), SITE(33163), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52776 = less(get(get(K_28331, NM(198), SITE(33164)), NM(230), SITE(33165)), Value(0.1), 1); !t52776 ? Value(t52776) : Value(Jmod(k_28348, 2.0)); }))) {
(void)({ const Value t52777[] = {K_28331, x_28350, Y_28351, Value((1.1 * m3_28339)), l_28352, Value((0.5 * num(get(get(K_28331, NM(198), SITE(33166)), NM(230), SITE(33167)))))}; call(G.glow3_2533, undefined, t52777, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 92646
Value w3189(const Call& c) { (void)c;     Value v2_28377 = c[0]; 
return Value((num(v2_28377) * 0.7));
}
// function 93299
Value w3255(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28725 = c.fn->held_()[0]; const double X_28801 = num(c.fn->held_()[1]); const double z_28803 = num(c.fn->held_()[2]); const Value K_28713 = c.fn->held_()[3]; const Value c2_28716 = c.fn->held_()[4]; const Value time_28718 = c.fn->held_()[5]; const Value Q6_28714 = c.fn->held_()[6]; const Value seen2_28723 = c.fn->held_()[7];   
(void)f3238(TX(2221), Value(X_28801), Value(z_28803), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3065, seen2_28723, K_28713, Q6_28714);
double m3_28815 = ({ Value t53833 = get(K_28713, NM(208), SITE(33862)); (num(t53833) / num(add(Value(z_28803), get(K_28713, NM(319), SITE(33863))))); });
(void)({ const Value t53836 = ({ const Value t53834 = K_28713; ({ const Value t53835[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t53834, NM(268), SITE(33864), t53835, uint32_t(2)); }); }); set(c2_28716, NM(185), t53836, SITE(33865)); t53836; });
(void)({ const double t53837 = 1.0; set(c2_28716, NM(189), Value(t53837), SITE(33866)); t53837; });
(void)({ const Value t53838 = c2_28716; invoke(t53838, NM(186), SITE(33867), nullptr, uint32_t(0)); });
{ double e_28816 = 0.0;
for (; (e_28816 < 7.0); (e_28816 = (e_28816 + 1.0))) {
{
double a2_28817 = ({ double t53841 = ((e_28816 - 3.0) * 0.4); (t53841 * (0.9 + (0.1 * std::sin(({ double t53840 = (num(time_28718) * 3.0); (t53840 + e_28816); }))))); }); Value x_28818 = ({ const Value t53842 = K_28713; ({ const Value t53843[] = {Value(X_28801), Value(z_28803)}; invoke(t53842, NM(328), SITE(33868), t53843, uint32_t(2)); }); }); Value y_28819 = ({ const Value t53844 = K_28713; ({ const Value t53845[] = {add(({ const Value t53846 = Q6_28714; ({ const Value t53847[] = {Value(X_28801)}; invoke(t53846, NM(397), SITE(33869), t53847, uint32_t(1)); }); }), Value(2.3)), Value(z_28803)}; invoke(t53844, NM(329), SITE(33870), t53845, uint32_t(2)); }); });
(void)({ const Value t53848 = c2_28716; ({ const Value t53849[] = {x_28818, y_28819}; invoke(t53848, NM(193), SITE(33871), t53849, uint32_t(2)); }); });
(void)({ const Value t53850 = c2_28716; ({ const Value t53851[] = {add(x_28818, Value(((a2_28817 * 0.7) * m3_28815))), Value((num(y_28819) - (1.3 * m3_28815))), add(x_28818, Value(((a2_28817 * 1.9) * m3_28815))), add(y_28819, Value((1.6 * m3_28815)))}; invoke(t53850, NM(248), SITE(33872), t53851, uint32_t(4)); }); });
}
} }
(void)({ const Value t53852 = c2_28716; invoke(t53852, NM(190), SITE(33873), nullptr, uint32_t(0)); });
return undefined;
}
// function 93396
Value w3278(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28880 = c.fn->held_()[0]; const double z_28882 = num(c.fn->held_()[1]); const Value Q6_28881 = c.fn->held_()[2]; const Value U2_28883 = c.fn->held_()[3];   
const Value t53975 = K_28880; needObject(t53975); Value c2_28884 = get(t53975, NM(167), SITE(33941)); const Value t53977 = listOf(({ const Value t53976[] = {K_28880, Value(z_28882), Value(3.0)}; call(G.span3_3038, undefined, t53976, uint32_t(3)); })); Value x02_28885 = element(t53977, 0.0); Value x12_28886 = element(t53977, 1.0); double a2_28887 = Jmax(num(x02_28885), num(({ const Value t53978 = Q6_28881; ({ const Value t53979[] = {Value(z_28882)}; invoke(t53978, NM(134), SITE(33942), t53979, uint32_t(1)); }); }))); double b_28888 = Jmin(num(x12_28886), num(({ const Value t53980 = Q6_28881; ({ const Value t53981[] = {Value(z_28882)}; invoke(t53980, NM(135), SITE(33943), t53981, uint32_t(1)); }); })));
if ((b_28888 <= a2_28887)) {
return undefined;
}
(void)({ const Value t53982 = c2_28884; invoke(t53982, NM(186), SITE(33944), nullptr, uint32_t(0)); });
{ double X_28889 = (std::ceil((a2_28887 / 2.4)) * 2.4);
for (; (X_28889 < b_28888); (void)(X_28889 = (X_28889 + 2.4))) {
{
(void)({ const Value t53984 = c2_28884; ({ const Value t53985[] = {({ const Value t53986 = K_28880; ({ const Value t53987[] = {Value(X_28889), Value(z_28882)}; invoke(t53986, NM(328), SITE(33945), t53987, uint32_t(2)); }); }), ({ const Value t53988 = K_28880; ({ const Value t53989[] = {add(({ const Value t53990 = Q6_28881; ({ const Value t53991[] = {Value(X_28889)}; invoke(t53990, NM(397), SITE(33946), t53991, uint32_t(1)); }); }), Value(0.3)), Value(z_28882)}; invoke(t53988, NM(329), SITE(33947), t53989, uint32_t(2)); }); })}; invoke(t53984, NM(193), SITE(33948), t53985, uint32_t(2)); }); });
(void)({ const Value t53992 = c2_28884; ({ const Value t53993[] = {({ const Value t53994 = K_28880; ({ const Value t53995[] = {Value(X_28889), Value(z_28882)}; invoke(t53994, NM(328), SITE(33949), t53995, uint32_t(2)); }); }), ({ const Value t53996 = K_28880; ({ const Value t53997[] = {add(({ const Value t53998 = Q6_28881; ({ const Value t53999[] = {Value(X_28889)}; invoke(t53998, NM(397), SITE(33950), t53999, uint32_t(1)); }); }), Value(1.4)), Value(z_28882)}; invoke(t53996, NM(329), SITE(33951), t53997, uint32_t(2)); }); })}; invoke(t53992, NM(192), SITE(33952), t53993, uint32_t(2)); }); });
}
} }
for (Walk t54000(listed({Value(0.85), Value(1.4)})); t54000.next();) { Value h4_28890 = t54000.now();
{
(void)({ const Value t54001 = c2_28884; ({ const Value t54002[] = {({ const Value t54003 = K_28880; ({ const Value t54004[] = {Value(a2_28887), Value(z_28882)}; invoke(t54003, NM(328), SITE(33953), t54004, uint32_t(2)); }); }), ({ const Value t54005 = K_28880; ({ const Value t54006[] = {add(({ const Value t54007 = Q6_28881; ({ const Value t54008[] = {Value(a2_28887)}; invoke(t54007, NM(397), SITE(33954), t54008, uint32_t(1)); }); }), h4_28890), Value(z_28882)}; invoke(t54005, NM(329), SITE(33955), t54006, uint32_t(2)); }); })}; invoke(t54001, NM(193), SITE(33956), t54002, uint32_t(2)); }); });
{ double X_28891 = (std::ceil((a2_28887 / 12.0)) * 12.0);
for (; (X_28891 < b_28888); (void)(X_28891 = (X_28891 + 12.0))) {
(void)({ const Value t54010 = c2_28884; ({ const Value t54011[] = {({ const Value t54012 = K_28880; ({ const Value t54013[] = {Value(X_28891), Value(z_28882)}; invoke(t54012, NM(328), SITE(33957), t54013, uint32_t(2)); }); }), ({ const Value t54014 = K_28880; ({ const Value t54015[] = {add(({ const Value t54016 = Q6_28881; ({ const Value t54017[] = {Value(X_28891)}; invoke(t54016, NM(397), SITE(33958), t54017, uint32_t(1)); }); }), h4_28890), Value(z_28882)}; invoke(t54014, NM(329), SITE(33959), t54015, uint32_t(2)); }); })}; invoke(t54010, NM(192), SITE(33960), t54011, uint32_t(2)); }); });
} }
(void)({ const Value t54018 = c2_28884; ({ const Value t54019[] = {({ const Value t54020 = K_28880; ({ const Value t54021[] = {Value(b_28888), Value(z_28882)}; invoke(t54020, NM(328), SITE(33961), t54021, uint32_t(2)); }); }), ({ const Value t54022 = K_28880; ({ const Value t54023[] = {add(({ const Value t54024 = Q6_28881; ({ const Value t54025[] = {Value(b_28888)}; invoke(t54024, NM(397), SITE(33962), t54025, uint32_t(1)); }); }), h4_28890), Value(z_28882)}; invoke(t54022, NM(329), SITE(33963), t54023, uint32_t(2)); }); })}; invoke(t54018, NM(192), SITE(33964), t54019, uint32_t(2)); }); });
}
}
(void)({ const Value t54030 = ({ const Value t54026 = K_28880; ({ const Value t54027[] = {({ const Value t54028 = U2_28883; ({ const Value t54029[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t54028, NM(797), SITE(33965), t54029, uint32_t(1)); }); }), Value(0.85)}; invoke(t54026, NM(268), SITE(33966), t54027, uint32_t(2)); }); }); set(c2_28884, NM(185), t54030, SITE(33967)); t54030; });
(void)({ const double t54031 = 1.0; set(c2_28884, NM(189), Value(t54031), SITE(33968)); t54031; });
(void)({ const Value t54032 = c2_28884; invoke(t54032, NM(190), SITE(33969), nullptr, uint32_t(0)); });
return undefined;
}
// inside6 93621
Value f3301(Value K_29032, Value Q6_29033) { Globals& G = *now_; 
const Value t54470 = Q6_29033; needObject(t54470); Value h4_29034 = get(t54470, NM(209), SITE(34186)); const Value t54471 = K_29032; needObject(t54471); Value L3_29035 = get(t54471, NM(198), SITE(34187)); Value css12_29036 = get(t54471, NM(268), SITE(34188)); Value mixc17_29037 = get(t54471, NM(269), SITE(34189)); Value box10_29038 = get(t54471, NM(84), SITE(34190)); Value right_29039 = get(t54471, NM(332), SITE(34191)); Value bot_29040 = get(t54471, NM(326), SITE(34192)); Value yh_29041 = get(t54471, NM(779), SITE(34193)); Value c2_29042 = get(t54471, NM(167), SITE(34194)); Value time_29043 = get(t54471, NM(161), SITE(34195)); Value day17_29044 = ({ const Value t54472[] = {get(K_29032, NM(140), SITE(34196))}; call(G.lampDay_3039, undefined, t54472, uint32_t(1)); }); Value D10_29045 = get(h4_29034, NM(166), SITE(34197)); Value warm16_29048 = ({ Value t54473 = made(SHAPE(507), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t54473, get(h4_29034, NM(57), SITE(34198))); }); Value fog_29049 = ({ const Value t54474[] = {({ const Value t54475[] = {warm16_29048, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc17_29037, undefined, t54475, uint32_t(3)); }), warm16_29048, day17_29044}; call(mixc17_29037, undefined, t54474, uint32_t(3)); });
Value back5_29052 = ({ const Value t54476[] = {f3302(0.9, mixc17_29037, day17_29044), fog_29049, Value(0.5)}; call(mixc17_29037, undefined, t54476, uint32_t(3)); });
(void)({ const Value t54478 = ({ const Value t54477[] = {back5_29052}; call(css12_29036, undefined, t54477, uint32_t(1)); }); set(c2_29042, NM(27), t54478, SITE(34199)); t54478; });
(void)({ const Value t54479 = c2_29042; ({ const Value t54480[] = {get(box10_29038, NM(7), SITE(34200)), get(box10_29038, NM(8), SITE(34201)), Value((num(right_29039) - num(get(box10_29038, NM(7), SITE(34202))))), Value((num(bot_29040) - num(get(box10_29038, NM(8), SITE(34203)))))}; invoke(t54479, NM(46), SITE(34204), t54480, uint32_t(4)); }); });
(void)({ yh_29041; undefined; });
{
Value z_29060 = D10_29045; double T5_29061 = 150.0; const Value t54482 = listOf(({ const Value t54481[] = {K_29032, z_29060, Value(T5_29061)}; call(G.span3_3038, undefined, t54481, uint32_t(3)); })); Value x02_29062 = element(t54482, 0.0); Value x12_29063 = element(t54482, 1.0); double hi_29064 = Jmin(num(({ const Value t54483[] = {K_29032, z_29060}; call(G.up2_3051, undefined, t54483, uint32_t(2)); })), 240.0);
{ double i_29065 = std::floor((num(x02_29062) / T5_29061));
for (; ({ double t54485 = i_29065; (t54485 <= std::ceil((num(x12_29063) / T5_29061))); }); (i_29065 = (i_29065 + 1.0))) {
{
double v_29066 = std::floor((num(({ const Value t54486[] = {get(h4_29034, NM(144), SITE(34205)), Value(7500.0), Value(i_29065)}; call(G.hash_260, undefined, t54486, uint32_t(3)); })) * 4.0)); double X_29067 = ((i_29065 + 0.5) * T5_29061);
(void)({ const Value t54487[] = {K_29032, glue({TX(2237), get(h4_29034, NM(57), SITE(34206)), TX(50), get(h4_29034, NM(144), SITE(34207)), TX(50), Value(v_29066), TX(50), Value(hi_29064)}), Value((T5_29061 + 1.0)), Value((-4.0)), Value(hi_29064), ({ const Value t54488 = K_29032; ({ const Value t54489[] = {Value(X_29067), z_29060}; invoke(t54488, NM(328), SITE(34208), t54489, uint32_t(2)); }); }), ({ const Value t54490 = K_29032; ({ const Value t54491[] = {({ const Value t54492 = Q6_29033; ({ const Value t54493[] = {Value(X_29067)}; invoke(t54492, NM(397), SITE(34209), t54493, uint32_t(1)); }); }), z_29060}; invoke(t54490, NM(329), SITE(34210), t54491, uint32_t(2)); }); }), Value(({ Value t54494 = get(K_29032, NM(208), SITE(34211)); (num(t54494) / num(add(z_29060, get(K_29032, NM(319), SITE(34212))))); })), Value(function(w3306, "", 1, {Value(T5_29061), h4_29034, Value(v_29066)}, 2))}; call(G.lay_6923, undefined, t54487, uint32_t(9)); });
}
} }
}
(void)({ Value t54497 = ({ const Value t54495[] = {f3302(0.8, mixc17_29037, day17_29044), fog_29049, Value(0.4)}; call(mixc17_29037, undefined, t54495, uint32_t(3)); }); f3207(K_29032, Q6_29033, D10_29045, t54497, ({ const Value t54496[] = {f3303(0.8, mixc17_29037, day17_29044), fog_29049, Value(0.3)}; call(mixc17_29037, undefined, t54496, uint32_t(3)); })); });

if (equal(get(h4_29034, NM(57), SITE(34213)), TX(206))) {
{
{ double i_29071 = 0.0;
for (; (i_29071 < 3.0); (i_29071 = (i_29071 + 1.0))) {
(void)({ Value t54505 = ({ Value t54503 = get(h4_29034, NM(134), SITE(34214)); add(t54503, Value(({ double t54502 = ({ Value t54499 = get(h4_29034, NM(135), SITE(34215)); (num(t54499) - num(get(h4_29034, NM(134), SITE(34216)))); }); (t54502 * ({ double t54501 = (0.2 + (0.3 * i_29071)); (t54501 + (0.08 * num(({ const Value t54500[] = {get(h4_29034, NM(144), SITE(34217)), Value(i_29071)}; call(G.hash_260, undefined, t54500, uint32_t(2)); })))); })); }))); }); double t54506 = (num(D10_29045) - 6.0); f3215(K_29032, Q6_29033, t54505, t54506, 22.0, 120.0, ({ Value t54504 = get(h4_29034, NM(144), SITE(34218)); add(t54504, Value(i_29071)); })); });
} }
(void)({ const Value t54507[] = {K_29032, fog_29049, Value(0.2)}; call(G.haze_3052, undefined, t54507, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(690.0), f3305(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3203(K_29032, Q6_29033, 690.0, made(SHAPE(508), {Value(330.0), Value(0.5)}));
(void)f3195(K_29032, Q6_29033, Value(680.0), made(SHAPE(509), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3200(K_29032, Q6_29033, 624.0, made(SHAPE(510), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3307(620.0, 0.7, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)f3210(K_29032, Q6_29033, 600.0, 190.0, day17_29044, MISSING);
(void)({ const Value t54508[] = {K_29032, fog_29049, Value(0.16)}; call(G.haze_3052, undefined, t54508, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(500.0), f3305(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3211(K_29032, Q6_29033, Value(505.0), MISSING);
(void)f3195(K_29032, Q6_29033, Value(480.0), made(SHAPE(509), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3200(K_29032, Q6_29033, 424.0, made(SHAPE(510), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3212(K_29032, Q6_29033, 430.0, 44.0, undefined);
(void)f3307(420.0, 0.5, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)f3210(K_29032, Q6_29033, 400.0, 170.0, day17_29044, MISSING);
(void)({ const Value t54509[] = {K_29032, fog_29049, Value(0.13)}; call(G.haze_3052, undefined, t54509, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(350.0), f3305(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3203(K_29032, Q6_29033, 345.0, made(SHAPE(508), {Value(260.0), Value(0.42)}));
(void)f3195(K_29032, Q6_29033, Value(330.0), made(SHAPE(509), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3200(K_29032, Q6_29033, 294.0, made(SHAPE(510), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3307(290.0, 0.35, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)f3210(K_29032, Q6_29033, 270.0, 150.0, day17_29044, MISSING);
(void)({ const Value t54510[] = {K_29032, fog_29049, Value(0.1)}; call(G.haze_3052, undefined, t54510, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(235.0), f3305(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3211(K_29032, Q6_29033, Value(240.0), 0.7);
(void)f3195(K_29032, Q6_29033, Value(220.0), made(SHAPE(509), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3200(K_29032, Q6_29033, 173.0, made(SHAPE(511), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3307(170.0, 0.22, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)({ const Value t54511[] = {K_29032, fog_29049, Value(0.06)}; call(G.haze_3052, undefined, t54511, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(160.0), f3305(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3310(K_29032, Q6_29033, 150.0, 0.7);
(void)f3195(K_29032, Q6_29033, Value(140.0), made(SHAPE(512), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3212(K_29032, Q6_29033, 112.0, 15.0, made(SHAPE(513), {Value(1.0)}));
(void)f3204(K_29032, Q6_29033, Value(105.0), f3305(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3211(K_29032, Q6_29033, Value(104.0), 0.75);
(void)f3195(K_29032, Q6_29033, Value(92.0), made(SHAPE(514), {TX(230), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3310(K_29032, Q6_29033, 78.0, 0.6);
}
} else {
if (equal(get(h4_29034, NM(57), SITE(34219)), TX(231))) {
{
{ double i_29072 = 0.0;
for (; (i_29072 < 5.0); (i_29072 = (i_29072 + 1.0))) {
(void)({ Value t54521 = ({ Value t54517 = get(h4_29034, NM(134), SITE(34220)); add(t54517, Value(({ double t54516 = ({ Value t54513 = get(h4_29034, NM(135), SITE(34221)); (num(t54513) - num(get(h4_29034, NM(134), SITE(34222)))); }); (t54516 * ({ double t54515 = (0.1 + (0.2 * i_29072)); (t54515 + (0.08 * num(({ const Value t54514[] = {get(h4_29034, NM(144), SITE(34223)), Value(i_29072)}; call(G.hash_260, undefined, t54514, uint32_t(2)); })))); })); }))); }); double t54522 = (num(D10_29045) - 6.0); double t54523 = (10.0 + (16.0 * num(({ const Value t54518[] = {get(h4_29034, NM(144), SITE(34224)), Value(i_29072), Value(2.0)}; call(G.hash_260, undefined, t54518, uint32_t(3)); })))); double t54524 = (60.0 + (40.0 * num(({ const Value t54519[] = {get(h4_29034, NM(144), SITE(34225)), Value(i_29072), Value(3.0)}; call(G.hash_260, undefined, t54519, uint32_t(3)); })))); f3215(K_29032, Q6_29033, t54521, t54522, t54523, t54524, ({ Value t54520 = get(h4_29034, NM(144), SITE(34226)); add(t54520, Value(i_29072)); })); });
} }
(void)({ const Value t54525[] = {K_29032, fog_29049, Value(0.2)}; call(G.haze_3052, undefined, t54525, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(600.0), f3305(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3195(K_29032, Q6_29033, Value(585.0), made(SHAPE(509), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3200(K_29032, Q6_29033, 544.0, made(SHAPE(510), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3307(540.0, 0.65, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)f3210(K_29032, Q6_29033, 520.0, 200.0, day17_29044, MISSING);
(void)({ const Value t54526[] = {K_29032, fog_29049, Value(0.12)}; call(G.haze_3052, undefined, t54526, uint32_t(3)); });
(void)f3310(K_29032, Q6_29033, 500.0, 0.6);
(void)f3313(K_29032, Q6_29033, day17_29044, fog_29049);
for (Walk t54527(listed({Value(330.0), Value(205.0)})); t54527.next();) { Value z_29073 = t54527.now();
{
(void)f3315(K_29032, Q6_29033, z_29073, fog_29049);
(void)({ double t54528 = (num(z_29073) - 30.0); f3307(t54528, (num(z_29073) / 700.0), K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044); });
(void)f3210(K_29032, Q6_29033, (num(z_29073) - 40.0), 170.0, day17_29044, MISSING);
}
}
(void)f3319(K_29032, Q6_29033, 255.0);
(void)f3321(K_29032, Q6_29033);
(void)f3325(K_29032, Q6_29033);
(void)f3204(K_29032, Q6_29033, Value(62.0), f3304(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc17_29037, L3_29035), MISSING);
}
} else {
if (equal(get(h4_29034, NM(57), SITE(34227)), TX(2199))) {
{
(void)({ const Value t54529[] = {K_29032, fog_29049, Value(0.16)}; call(G.haze_3052, undefined, t54529, uint32_t(3)); });

(void)f3204(K_29032, Q6_29033, Value(330.0), f3305(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3308(325.0, 46.0, K_29032, Q6_29033);
(void)f3309(300.0, 60.0, 26.0, 58.0, 0.8, K_29032, Q6_29033);
(void)f3200(K_29032, Q6_29033, 263.0, made(SHAPE(515), {TX(2238), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3307(260.0, 0.6, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)({ const Value t54530[] = {K_29032, fog_29049, Value(0.12)}; call(G.haze_3052, undefined, t54530, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(215.0), f3305(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3309(205.0, 52.0, 18.0, 46.0, 0.7, K_29032, Q6_29033);
(void)f3212(K_29032, Q6_29033, 180.0, 9.0, made(SHAPE(513), {Value(1.0)}));
(void)f3307(160.0, 0.4, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)({ const Value t54531[] = {K_29032, fog_29049, Value(0.07)}; call(G.haze_3052, undefined, t54531, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(142.0), f3305(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3308(140.0, 11.0, K_29032, Q6_29033);
(void)f3326(K_29032, Q6_29033, 120.0);
(void)f3309(108.0, 44.0, 8.0, 26.0, 0.6, K_29032, Q6_29033);
(void)f3195(K_29032, Q6_29033, Value(100.0), made(SHAPE(514), {TX(230), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3204(K_29032, Q6_29033, Value(84.0), f3304(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc17_29037, L3_29035), MISSING);
(void)f3309(72.0, 38.0, 3.0, 12.0, 0.6, K_29032, Q6_29033);
(void)f3307(66.0, 0.15, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
}
} else {
{
(void)({ const Value t54532[] = {K_29032, fog_29049, Value(0.2)}; call(G.haze_3052, undefined, t54532, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(420.0), f3305(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3195(K_29032, Q6_29033, Value(410.0), made(SHAPE(512), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3307(360.0, 0.6, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)f3210(K_29032, Q6_29033, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_29044)))), 0.3);
(void)({ const Value t54533[] = {K_29032, fog_29049, Value(0.14)}; call(G.haze_3052, undefined, t54533, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(290.0), f3305(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3195(K_29032, Q6_29033, Value(280.0), made(SHAPE(512), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3327(K_29032, Q6_29033, 240.0, 46.0);
(void)f3307(210.0, 0.35, K_29032, Q6_29033, mixc17_29037, fog_29049, day17_29044);
(void)({ const Value t54534[] = {K_29032, fog_29049, Value(0.08)}; call(G.haze_3052, undefined, t54534, uint32_t(3)); });
(void)f3204(K_29032, Q6_29033, Value(190.0), f3305(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc17_29037, fog_29049, L3_29035), MISSING);
(void)f3195(K_29032, Q6_29033, Value(180.0), made(SHAPE(512), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3330(K_29032, Q6_29033, 140.0);
(void)f3204(K_29032, Q6_29033, Value(122.0), f3304(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc17_29037, L3_29035), MISSING);
(void)f3211(K_29032, Q6_29033, Value(126.0), 0.5);
(void)f3195(K_29032, Q6_29033, Value(104.0), made(SHAPE(512), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3327(K_29032, Q6_29033, 88.0, 19.0);
{ double k_29083 = std::floor(((num(get(K_29032, NM(78), SITE(34228))) - 150.0) / 140.0));
for (; ({ double t54536 = (k_29083 * 140.0); less(Value(t54536), add(get(K_29032, NM(78), SITE(34229)), Value(240.0)), 0); }); (k_29083 = (k_29083 + 1.0))) {
(void)({ double t54539 = ((k_29083 * 140.0) + 40.0); Value t54540 = add(({ const Value t54537 = Q6_29033; ({ const Value t54538[] = {Value(((k_29083 * 140.0) + 40.0))}; invoke(t54537, NM(397), SITE(34230), t54538, uint32_t(1)); }); }), Value(10.0)); f3216(K_29032, t54539, 104.0, t54540, 1.4, (5.0 + double(i32(k_29083) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_29032, NM(1634), SITE(34231)))) {
return undefined;
}
(void)f3233(K_29032, Q6_29033);
(void)({ Value t54542 = ({ const Value t54541[] = {f3302(0.0, mixc17_29037, day17_29044), G.BLACK16_3036, Value(0.12)}; call(mixc17_29037, undefined, t54541, uint32_t(3)); }); f3207(K_29032, Q6_29033, Value(41.0), t54542, f3303(0.0, mixc17_29037, day17_29044)); });
return undefined;
}
// at15 94536
Value f3402(double y02_29687, double wide4_29688, double a3_29689, Value col_29690, double streak2_29691, double v_29678, double u_29677, Box* R5_29680, Box* G17_29681, Box* B13_29682) { Globals& G = *now_; 
double q2_29692 = ((v_29678 - y02_29687) / wide4_29688);
double k_29693 = ((a3_29689 * std::exp(((-q2_29692) * q2_29692))) * (1.0 + (streak2_29691 * num(({ const Value t55929[] = {Value(77.0), Value(3.0), Value((q2_29692 * 3.1)), Value((u_29677 * 1.3))}; call(G.noise_261, undefined, t55929, uint32_t(4)); })))));
(void)(R5_29680->v = ({ Value t55930 = R5_29680->v; add(t55930, Value((num(element(col_29690, 0.0)) * k_29693))); }));
(void)(G17_29681->v = ({ Value t55931 = G17_29681->v; add(t55931, Value((num(element(col_29690, 1.0)) * k_29693))); }));
(void)(B13_29682->v = ({ Value t55932 = B13_29682->v; add(t55932, Value((num(element(col_29690, 2.0)) * k_29693))); }));
return undefined;
}
// G17 95056
Value f3416(Value X_29887, Value world_29879) { 
return ({ const Value t56333 = world_29879; ({ const Value t56334[] = {X_29887}; invoke(t56333, NM(42), SITE(35391), t56334, uint32_t(1)); }); });
}
// at15 95337
Value f3438(double z0_30069, double h0_30070, Value z1_30071, double h1_30072, Value col_30073, Value c2_30057, Value PX_30058, double a2_30063, Value PY_30059, double b_30064, Value K_30055) { 
(void)({ const Value t56752 = c2_30057; invoke(t56752, NM(186), SITE(35605), nullptr, uint32_t(0)); });
(void)({ const Value t56753 = c2_30057; ({ const Value t56754[] = {({ const Value t56755[] = {Value(a2_30063), Value(z0_30069)}; call(PX_30058, undefined, t56755, uint32_t(2)); }), ({ const Value t56756[] = {add(f3437(a2_30063, K_30055), Value(h0_30070)), Value(z0_30069)}; call(PY_30059, undefined, t56756, uint32_t(2)); })}; invoke(t56753, NM(193), SITE(35606), t56754, uint32_t(2)); }); });
(void)({ const Value t56757 = c2_30057; ({ const Value t56758[] = {({ const Value t56759[] = {Value(b_30064), Value(z0_30069)}; call(PX_30058, undefined, t56759, uint32_t(2)); }), ({ const Value t56760[] = {add(f3437(b_30064, K_30055), Value(h0_30070)), Value(z0_30069)}; call(PY_30059, undefined, t56760, uint32_t(2)); })}; invoke(t56757, NM(192), SITE(35607), t56758, uint32_t(2)); }); });
(void)({ const Value t56761 = c2_30057; ({ const Value t56762[] = {({ const Value t56763[] = {Value(b_30064), z1_30071}; call(PX_30058, undefined, t56763, uint32_t(2)); }), ({ const Value t56764[] = {add(f3437(b_30064, K_30055), Value(h1_30072)), z1_30071}; call(PY_30059, undefined, t56764, uint32_t(2)); })}; invoke(t56761, NM(192), SITE(35608), t56762, uint32_t(2)); }); });
(void)({ const Value t56765 = c2_30057; ({ const Value t56766[] = {({ const Value t56767[] = {Value(a2_30063), z1_30071}; call(PX_30058, undefined, t56767, uint32_t(2)); }), ({ const Value t56768[] = {add(f3437(a2_30063, K_30055), Value(h1_30072)), z1_30071}; call(PY_30059, undefined, t56768, uint32_t(2)); })}; invoke(t56765, NM(192), SITE(35609), t56766, uint32_t(2)); }); });
(void)({ const Value t56769 = c2_30057; invoke(t56769, NM(191), SITE(35610), nullptr, uint32_t(0)); });
(void)({ const Value t56770 = col_30073; set(c2_30057, NM(27), t56770, SITE(35611)); t56770; });
(void)({ const Value t56771 = c2_30057; invoke(t56771, NM(188), SITE(35612), nullptr, uint32_t(0)); });
return undefined;
}
// extra 95932
Value f3458(Value K_30202, Value o_30203, Value z_30204, Value H6_30205) { Globals& G = *now_; 
const Value t57003 = K_30202; needObject(t57003); Value c2_30206 = get(t57003, NM(167), SITE(35749)); Value L3_30207 = get(t57003, NM(198), SITE(35750)); Value time_30208 = get(t57003, NM(161), SITE(35751)); double m3_30209 = ({ Value t57004 = get(K_30202, NM(208), SITE(35752)); (num(t57004) / num(add(z_30204, get(K_30202, NM(319), SITE(35753))))); });
if ((m3_30209 < 5.0)) {
return undefined;
}
if (equal(get(o_30203, NM(87), SITE(35754)), TX(2285))) {
{
Value x_30210 = ({ const Value t57005 = K_30202; ({ const Value t57006[] = {get(o_30203, NM(78), SITE(35755)), z_30204}; invoke(t57005, NM(328), SITE(35756), t57006, uint32_t(2)); }); }); Value y_30211 = ({ const Value t57007 = K_30202; ({ const Value t57008[] = {({ const Value t57009[] = {get(o_30203, NM(78), SITE(35757))}; call(H6_30205, undefined, t57009, uint32_t(1)); }), z_30204}; invoke(t57007, NM(329), SITE(35758), t57008, uint32_t(2)); }); }); double a2_30212 = (0.55 + (0.25 * std::sin(num(({ double t57011 = (num(time_30208) * 1.3); add(Value(t57011), ({ const Value t57010 = get(o_30203, NM(50), SITE(35759)); truthy(t57010) ? t57010 : Value(0.0); })); })))));
(void)({ const Value t57012 = c2_30206; invoke(t57012, NM(35), SITE(35760), nullptr, uint32_t(0)); });
(void)({ const Value t57013 = c2_30206; ({ const Value t57014[] = {x_30210, y_30211}; invoke(t57013, NM(207), SITE(35761), t57014, uint32_t(2)); }); });
(void)({ const Value t57015 = c2_30206; ({ const Value t57016[] = {Value(1.0), Value(0.16)}; invoke(t57015, NM(182), SITE(35762), t57016, uint32_t(2)); }); });
(void)({ const Value t57017[] = {K_30202, Value(0.0), Value(0.0), Value((3.4 * m3_30209)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_30207, NM(230), SITE(35763))))) * a2_30212) + 0.12))}; call(G.glow3_2533, undefined, t57017, uint32_t(6)); });
(void)({ const Value t57018 = c2_30206; invoke(t57018, NM(40), SITE(35764), nullptr, uint32_t(0)); });
(void)f2545(K_30202, o_30203, z_30204, H6_30205, 0.0, Value(function(w3459, "", 1, {K_30202, Value(a2_30212), Value(m3_30209)}, 2)));
return undefined;
}
}
if ((equal(get(o_30203, NM(87), SITE(35765)), TX(551)) || equal(get(o_30203, NM(87), SITE(35766)), TX(2286)))) {
{
Value x_30214 = ({ const Value t57019 = K_30202; ({ const Value t57020[] = {get(o_30203, NM(78), SITE(35767)), z_30204}; invoke(t57019, NM(328), SITE(35768), t57020, uint32_t(2)); }); }); Value y_30215 = ({ const Value t57021 = K_30202; ({ const Value t57022[] = {({ Value t57024 = ({ const Value t57023[] = {get(o_30203, NM(78), SITE(35769))}; call(H6_30205, undefined, t57023, uint32_t(1)); }); add(t57024, Value((equal(get(o_30203, NM(87), SITE(35770)), TX(551)) ? 3.5 : 2.3))); }), z_30204}; invoke(t57021, NM(329), SITE(35771), t57022, uint32_t(2)); }); });
if ((Jmod((num(time_30208) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t57025[] = {K_30202, add(x_30214, Value((({ Value t57026 = get(o_30203, NM(152), SITE(35772)); (num(t57026) * (equal(get(o_30203, NM(87), SITE(35773)), TX(551)) ? 2.4 : 1.0)); }) * m3_30209))), y_30215, Value((2.6 * m3_30209)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_30207, NM(230), SITE(35774))))))}; call(G.glow3_2533, undefined, t57025, uint32_t(6)); });
}
}
}
return undefined;
}
// r 96536
Value f3480(double q2_30407, Value sd_30354, Value n3_30327, Box* e_30395, Box* i_30394) { Globals& G = *now_; 
return ({ const Value t57536[] = {sd_30354, add(({ double t57537 = (3020.0 + (num(n3_30327) * 4.0)); add(Value(t57537), e_30395->v); }), Value((q2_30407 * 50.0))), i_30394->v}; call(G.hash_260, undefined, t57536, uint32_t(3)); });
}
// tea 98331
Value f3538(Value K_30820, Value n3_30821, Value z_30822, Value i0_30823, Value N8_30824, Value x02_30825, Value dx_30826, Value SP_30827, Value Y_30828) { Globals& G = *now_; 
const Value t58342 = K_30820; needObject(t58342); Value c2_30829 = get(t58342, NM(167), SITE(36607)); Value L3_30830 = get(t58342, NM(198), SITE(36608)); Value css12_30831 = get(t58342, NM(268), SITE(36609)); Value mixc17_30832 = get(t58342, NM(269), SITE(36610)); Value world_30833 = get(t58342, NM(157), SITE(36611)); Value land2_30834 = get(t58342, NM(79), SITE(36612)); Value PY_30835 = get(t58342, NM(329), SITE(36613)); Value tone3_30836 = get(t58342, NM(318), SITE(36614)); Value z2_30837 = ({ Value t58343 = G.ROWS5_3247; element(t58343, add(n3_30821, Value(1.0))); }); Value sd_30838 = get(world_30833, NM(144), SITE(36615)); double dx2_30839 = ({ double t58344 = (num(get(K_30820, NM(1508), SITE(36616))) * num(z2_30837)); (t58344 / num(get(K_30820, NM(208), SITE(36617)))); }); Value flush2_30840 = ({ const Value t58345[] = {({ const Value t58346[] = {K_30820}; call(G.dayOf2_3249, undefined, t58346, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3253, undefined, t58345, uint32_t(5)); }); Value H22_30841 = Value(array()); Value ok2_30842 = Value(array()); Value here3_30843 = Value(array());
bool any2_30844 = false;
{ double i_30852 = 0.0;
for (; less(Value(i_30852), N8_30824, 0); (i_30852 = (i_30852 + 1.0))) {
{
double X_30853 = (num(add(i0_30823, Value(i_30852))) * num(dx_30826)); Value x_30854 = add(x02_30825, Value((i_30852 * num(SP_30827)))); Value X2_30855 = ({ Value t58352 = get(K_30820, NM(78), SITE(36618)); add(t58352, Value(({ double t58351 = ({ double t58350 = (num(x_30854) - num(({ const Value t58348 = K_30820; ({ const Value t58349[] = {get(K_30820, NM(78), SITE(36619)), z2_30837}; invoke(t58348, NM(328), SITE(36620), t58349, uint32_t(2)); }); }))); (t58350 * num(add(z2_30837, get(K_30820, NM(319), SITE(36621))))); }); (t58351 / num(get(K_30820, NM(208), SITE(36622)))); }))); });
(void)({ double t58357 = i_30852; ({ const Value t58356 = ({ const Value t58353[] = {({ const Value t58354 = land2_30834; ({ const Value t58355[] = {add(n3_30821, Value(1.0)), get(K_30820, NM(208), SITE(36623)), Value((num(X2_30855) / dx2_30839))}; invoke(t58354, NM(1417), SITE(36624), t58355, uint32_t(3)); }); }), z2_30837}; call(PY_30835, undefined, t58353, uint32_t(2)); }); put(H22_30841, Value(t58357), t58356); t58356; }); });
Value a2_30856 = ({ const Value t58358 = world_30833; ({ const Value t58359[] = {Value(X_30853), Value(function(w3539, "", 1, {}, 2))}; invoke(t58358, NM(334), SITE(36625), t58359, uint32_t(2)); }); });
(void)({ double t58364 = i_30852; ({ const Value t58363 = (less(a2_30856, Value(0.5), 1) ? ({ const Value t58360[] = {({ Value t58362 = ({ const Value t58361[] = {sd_30838, add(Value(3500.0), n3_30821), Value((X_30853 / (90.0 + (num(z_30822) * 0.5))))}; call(G.noise_261, undefined, t58361, uint32_t(3)); }); add(t58362, Value((num(a2_30856) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_259, undefined, t58360, uint32_t(3)); }) : Value(0.0)); put(here3_30843, Value(t58364), t58363); t58363; }); });
(void)({ double t58367 = i_30852; ({ const Value t58366 = (({ Value t58365 = element(H22_30841, i_30852); less(t58365, add(element(Y_30828, i_30852), Value(2.5)), 1); }) ? element(here3_30843, i_30852) : Value(0.0)); put(ok2_30842, Value(t58367), t58366); t58366; }); });
if (less(element(ok2_30842, i_30852), Value(0.0), 1)) {
(void)(any2_30844 = true);
}
}
} }
if (!any2_30844) {
return undefined;
}
Value col_30846 = ({ const Value t58368[] = {z_30822, ({ const Value t58369 = K_30820; ({ const Value t58370[] = {({ const Value t58371 = L3_30830; ({ const Value t58372[] = {({ const Value t58373[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_30840)))}; call(G.rgb7_3256, undefined, t58373, uint32_t(3)); })}; invoke(t58371, NM(302), SITE(36626), t58372, uint32_t(1)); }); }), Value(1.0)}; invoke(t58369, NM(315), SITE(36627), t58370, uint32_t(2)); }); })}; call(tone3_30836, undefined, t58368, uint32_t(2)); }); Value dk_30847 = ({ const Value t58374[] = {({ const Value t58375[] = {({ const Value t58376[] = {z_30822, ({ const Value t58377 = L3_30830; ({ const Value t58378[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t58377, NM(302), SITE(36628), t58378, uint32_t(1)); }); })}; call(tone3_30836, undefined, t58376, uint32_t(2)); }), get(L3_30830, NM(79), SITE(36629)), Value(0.2)}; call(mixc17_30832, undefined, t58375, uint32_t(3)); })}; call(css12_30831, undefined, t58374, uint32_t(1)); }); Value top3_30848 = ({ const Value t58379[] = {({ const Value t58380[] = {col_30846, ({ const Value t58381 = L3_30830; ({ const Value t58382[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t58381, NM(231), SITE(36630), t58382, uint32_t(1)); }); }), Value((0.28 * num(get(L3_30830, NM(298), SITE(36631)))))}; call(mixc17_30832, undefined, t58380, uint32_t(3)); })}; call(css12_30831, undefined, t58379, uint32_t(1)); });

(void)f3540(Value(function(w3542, "", 1, {N8_30824, c2_30829, x02_30825, SP_30827, Y_30828, H22_30841, css12_30831, col_30846, here3_30843}, 2)), N8_30824, ok2_30842);
Value G17_30850 = ({ const Value t58383[] = {Value(Jround((({ double t58384 = (less(z2_30837, Value(60.0), 0) ? 9.0 : 7.0); (t58384 * ((num(z_30822) / num(z2_30837)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_256, undefined, t58383, uint32_t(3)); });
for (Walk t58385(listed({listed({Value(0.0), dk_30847, Value(1.0)}), listed({Value((-0.32)), top3_30848, Value(0.55)})})); t58385.next();) { const Value t58386 = listOf(t58385.now()); Value o_30875 = element(t58386, 0.0); Value st4_30876 = element(t58386, 1.0); Value w_30877 = element(t58386, 2.0);
{
(void)({ const Value t58387 = c2_30829; invoke(t58387, NM(186), SITE(36632), nullptr, uint32_t(0)); });
(void)f3540(Value(function(w3544, "", 1, {G17_30850, o_30875, H22_30841, Y_30828, c2_30829, x02_30825, SP_30827, sd_30838, n3_30821, i0_30823, dx_30826, z_30822, here3_30843}, 2)), N8_30824, ok2_30842);
(void)({ const Value t58388 = st4_30876; set(c2_30829, NM(185), t58388, SITE(36633)); t58388; });
(void)({ const double t58389 = (truthy(o_30875) ? 0.5 : 0.75); set(c2_30829, NM(30), Value(t58389), SITE(36634)); t58389; });
(void)({ const double t58393 = (num(({ const Value t58390[] = {Value((({ double t58392 = ({ double t58391 = (truthy(o_30875) ? 0.34 : 0.5); (t58391 * num(get(K_30820, NM(208), SITE(36635)))); }); (t58392 / num(add(z2_30837, get(K_30820, NM(319), SITE(36636))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_256, undefined, t58390, uint32_t(3)); })) * num(w_30877)); set(c2_30829, NM(189), Value(t58393), SITE(36637)); t58393; });
(void)({ const Value t58394 = c2_30829; invoke(t58394, NM(190), SITE(36638), nullptr, uint32_t(0)); });
(void)({ const double t58395 = 1.0; set(c2_30829, NM(30), Value(t58395), SITE(36639)); t58395; });
}
}
if (less(z_30822, Value(480.0), 2)) {
{
double m3_30888 = ({ Value t58396 = get(K_30820, NM(208), SITE(36640)); (num(t58396) / num(add(z_30822, get(K_30820, NM(319), SITE(36641))))); }); double Q6_30889 = 46.0;
{ double j_30890 = std::floor(((num(i0_30823) * num(dx_30826)) / Q6_30889));
for (; ({ double t58398 = j_30890; (t58398 <= (((num(add(i0_30823, N8_30824)) * num(dx_30826)) / Q6_30889) + 1.0)); }); (j_30890 = (j_30890 + 1.0))) {
{
double X_30891 = (({ double t58400 = j_30890; (t58400 + (0.6 * num(({ const Value t58399[] = {sd_30838, add(Value(3520.0), n3_30821), Value(j_30890)}; call(G.hash_260, undefined, t58399, uint32_t(3)); })))); }) * Q6_30889); double i_30892 = (Jround((X_30891 / num(dx_30826))) - num(i0_30823));
if ((((i_30892 < 1.0) || (i_30892 >= (num(N8_30824) - 1.0))) || less(element(ok2_30842, i_30892), Value(0.5), 0))) {
continue;
}
Value P16_30893 = ({ const Value t58401[] = {K_30820, add(x02_30825, Value((i_30892 * num(SP_30827)))), add(element(Y_30828, i_30892), Value(2.0)), Value((m3_30888 * num(({ const Value t58402[] = {Value(((({ Value t58403 = element(H22_30841, i_30892); (num(t58403) - num(element(Y_30828, i_30892))); }) - 2.5) / 3.0))}; call(G.clamp4_256, undefined, t58402, uint32_t(1)); })))), ({ const Value t58404[] = {get(K_30820, NM(49), SITE(36642)), Value(0.5)}; call(css12_30831, undefined, t58404, uint32_t(2)); })}; call(G.pen6_3252, undefined, t58401, uint32_t(5)); }); Value q2_30894 = ({ const Value t58405[] = {({ const Value t58406[] = {z_30822, ({ const Value t58407 = L3_30830; ({ const Value t58408[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t58407, NM(302), SITE(36643), t58408, uint32_t(1)); }); })}; call(tone3_30836, undefined, t58406, uint32_t(2)); })}; call(css12_30831, undefined, t58405, uint32_t(1)); }); Value a2_30895 = ({ const Value t58409 = K_30820; ({ const Value t58410[] = {add(add(add(TX(1183), Value(j_30890)), TX(147)), n3_30821), Value((1.4 * (less(get(get(K_30820, NM(158), SITE(36644)), NM(142), SITE(36645)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t58409, NM(396), SITE(36646), t58410, uint32_t(2)); }); });
(void)({ const Value t58411 = P16_30893; ({ const Value t58412[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_30894, Value(Jmax(1.0, (0.16 * m3_30888)))}; invoke(t58411, NM(281), SITE(36647), t58412, uint32_t(3)); }); });
if ((m3_30888 > 1.2)) {
(void)({ const Value t58413 = P16_30893; ({ const Value t58414[] = {({ const Value t58415 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58416[] = {Value(function(w3545, "", 1, {a2_30895}, 2))}; invoke(t58415, NM(16), SITE(36648), t58416, uint32_t(1)); }); }), q2_30894, Value(Jmax(0.8, (0.1 * m3_30888)))}; invoke(t58413, NM(281), SITE(36649), t58414, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 100412
Value w3735(const Call& c) { (void)c;   const double a2_32267 = num(c.fn->held_()[0]); const double w_32262 = num(c.fn->held_()[1]);  Value __32271 = c[0]; Value k_32272 = c[1]; 
return listed({listed({Value((a2_32267 + 0.2)), Value((0.4 + (num(k_32272) * 0.4)))}), listed({Value(((a2_32267 + w_32262) - 0.2)), Value((0.4 + (num(k_32272) * 0.4)))})});
}
// shrines 100441
Value f3738(Value K_32289, Value i_32290, Value T5_32291) { Globals& G = *now_; 
Value P16_32292 = ({ const Value t62005[] = {K_32289, T5_32291}; call(G.at7_3368, undefined, t62005, uint32_t(2)); }); Value s2_32293 = get(i_32290, NM(144), SITE(38391)); Value f3_32294 = ({ const Value t62006[] = {K_32289}; call(G.near6_2529, undefined, t62006, uint32_t(1)); }); bool red_32295 = less(({ const Value t62007 = T5_32291; ({ const Value t62008[] = {Value(1.0)}; invoke(t62007, NM(165), SITE(38392), t62008, uint32_t(1)); }); }), Value(0.4), 0); double w_32296 = (8.0 + (3.0 * num(({ const Value t62009 = T5_32291; ({ const Value t62010[] = {Value(2.0)}; invoke(t62009, NM(165), SITE(38393), t62010, uint32_t(1)); }); }))));
(void)({ const Value t62011[] = {K_32289, P16_32292, listed({listed({Value((-12.0)), Value(16.0), TX(2418)}), listed({Value((-8.0)), Value(13.0), TX(2350)}), listed({Value(9.0), Value(15.0), TX(2418)}), listed({Value(13.0), Value(18.0), TX(2418)}), listed({Value(17.0), Value(11.0), TX(2350)})}), s2_32293}; call(G.trees_3373, undefined, t62011, uint32_t(4)); });
(void)f3701(K_32289, P16_32292, 2.0, w_32296, made(SHAPE(586), {s2_32293, Value(red_32295)}));
(void)({ const Value t62012[] = {K_32289, P16_32292, Value((-7.6)), Value(5.4), (red_32295 ? G.VERM_3246 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(587), {(less(({ const Value t62015 = T5_32291; ({ const Value t62016[] = {Value(3.0)}; invoke(t62015, NM(165), SITE(38394), t62016, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t62014 = listed({TX(2422), TX(2423), TX(2424), TX(2425)}); element(t62014, ({ const Value t62013[] = {s2_32293, Value(4.0)}; call(G.mod2_3315, undefined, t62013, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_32295)})}; call(G.torii_3272, undefined, t62012, uint32_t(6)); });
for (Walk t62017(listed({Value((-11.6)), Value((-4.0))})); t62017.next();) { Value a2_32297 = t62017.now();
(void)({ const Value t62018[] = {K_32289, P16_32292, a2_32297, Value(1.9)}; call(G.lantern_3362, undefined, t62018, uint32_t(4)); });
}
(void)({ const Value t62019 = P16_32292; ({ const Value t62020[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t62021[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_32294, undefined, t62021, uint32_t(1)); })}; invoke(t62019, NM(84), SITE(38395), t62020, uint32_t(5)); }); });
(void)({ const Value t62022 = P16_32292; ({ const Value t62023[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t62024[] = {element(G.WOOD4_3357, 0.0)}; call(f3_32294, undefined, t62024, uint32_t(1)); }), Value(1.6)}; invoke(t62022, NM(281), SITE(38396), t62023, uint32_t(3)); }); });
(void)({ const Value t62025 = P16_32292; ({ const Value t62026[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t62027[] = {element(G.TILE5_3356, 0.0)}; call(f3_32294, undefined, t62027, uint32_t(1)); })}; invoke(t62025, NM(280), SITE(38397), t62026, uint32_t(2)); }); });
if (((less(({ const Value t62028 = T5_32291; ({ const Value t62029[] = {Value(5.0)}; invoke(t62028, NM(165), SITE(38398), t62029, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t62030[] = {K_32289}; call(G.hourOf_3250, undefined, t62030, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t62031[] = {K_32289}; call(G.hourOf_3250, undefined, t62031, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t62032 = K_32289; ({ const Value t62033[] = {add(get(i_32290, NM(78), SITE(38399)), Value(1.0)), Value((num(get(i_32290, NM(146), SITE(38400))) - 0.3)), ({ Obj* t62034 = object(2); copyInto(t62034, ({ const Value t62035 = K_32289; ({ const Value t62036[] = {s2_32293}; invoke(t62035, NM(384), SITE(38401), t62036, uint32_t(1)); }); })); t62034->put(NM(152), Value(1.0)); Value{t62034}; })}; invoke(t62032, NM(164), SITE(38402), t62033, uint32_t(3)); }); });
}
return undefined;
}
Value w3738(const Call& c) { (void)c;  return Value(f3738(c[0], c[1], c[2])); }
// function 103198
Value w3793(const Call& c) { Globals& G = *now_; (void)c;   const Value z_32772 = c.fn->held_()[0]; const Value K_32770 = c.fn->held_()[1]; const Value n3_32771 = c.fn->held_()[2]; const Value i0_32773 = c.fn->held_()[3]; const Value N8_32774 = c.fn->held_()[4]; const Value x02_32775 = c.fn->held_()[5]; const Value dx_32776 = c.fn->held_()[6]; const Value SP_32777 = c.fn->held_()[7]; const Value Y_32778 = c.fn->held_()[8]; const Value A3_32779 = c.fn->held_()[9]; const Value B13_32780 = c.fn->held_()[10];   
if (truthy(({ const bool t63450 = equal(z_32772, Value(15000.0)); !t63450 ? Value(t63450) : ({ const Value t63449 = f3792(TX(2464), A3_32779, B13_32780); truthy(t63449) ? t63449 : f3792(TX(2465), A3_32779, B13_32780); }); }))) {
(void)f3524(K_32770);
}
if (truthy(({ const bool t63451 = (less(z_32772, Value(1800.0), 2) && less(z_32772, Value(95.0), 3)); !t63451 ? Value(t63451) : f3792(TX(2466), A3_32779, B13_32780); }))) {
(void)f3547(K_32770, n3_32771, z_32772, i0_32773, N8_32774, x02_32775, dx_32776, SP_32777, Y_32778);
}
if (truthy(({ const Value t63452 = element(G.FIELD4_3438, z_32772); !truthy(t63452) ? t63452 : f3792(TX(2083), A3_32779, B13_32780); }))) {
(void)f3531(K_32770, n3_32771, z_32772, i0_32773, N8_32774, x02_32775, dx_32776, SP_32777, Y_32778);
}
if (truthy(({ const Value t63453 = element(G.FIELD4_3438, z_32772); !truthy(t63453) ? t63453 : f3792(TX(1183), A3_32779, B13_32780); }))) {
(void)f3538(K_32770, n3_32771, z_32772, i0_32773, N8_32774, x02_32775, dx_32776, SP_32777, Y_32778);
}
return undefined;
}
// r 105225
Value f3858(Value e_33431, Value sd_33400, Box* i_33413, Box* j_33409, Value side7_33411) { Globals& G = *now_; 
return ({ const Value t64422[] = {sd_33400, add(Value(1690.0), e_33431), ({ double t64423 = (num(i_33413->v) * 128.0); add(Value(t64423), j_33409->v); }), side7_33411}; call(G.hash_260, undefined, t64422, uint32_t(4)); });
}
Value w3858(const Call& c) { (void)c; const Value sd_33400 = c.fn->held_()[0]; Box* i_33413 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33409 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33411 = c.fn->held_()[3]; return Value(f3858(c[0], sd_33400, i_33413, j_33409, side7_33411)); }
// function 105785
Value w3977(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34084 = c[0]; 
return ({ const Value t65547[] = {sc_34005, get(e_34084, NM(1133), SITE(40556))}; call(G.R__3573, undefined, t65547, uint32_t(2)); });
}
// stroke 109807
Value f4149(Value a3_35425, Value b2_35426, double w_35427, Value c2_35428, double z_35429, double v_35430, Value out10_35360) { if (missing(v_35430)) v_35430 = w_35427; 
return f4148(listed({listed({element(a3_35425, 0.0), Value((num(element(a3_35425, 1.0)) - (w_35427 / 2.0)))}), listed({element(b2_35426, 0.0), Value((num(element(b2_35426, 1.0)) - (v_35430 / 2.0)))}), listed({element(b2_35426, 0.0), add(element(b2_35426, 1.0), Value((v_35430 / 2.0)))}), listed({element(a3_35425, 0.0), add(element(a3_35425, 1.0), Value((w_35427 / 2.0)))})}), c2_35428, z_35429, undefined, out10_35360);
}
// depth 112504
Value f4272(Value s2_36410, Value H6_36411) { Globals& G = *now_; 
const Value t69280 = s2_36410; needObject(t69280); Value w_36412 = get(t69280, NM(4), SITE(42728)); Value h4_36413 = get(t69280, NM(209), SITE(42729)); Value r_36414 = get(t69280, NM(284), SITE(42730)); bool apex_36415 = (({ Value t69281 = get(s2_36410, NM(13), SITE(42731)); less(t69281, Value((0.3 * num(get(s2_36410, NM(484), SITE(42732))))), 0); }) && less(lengthOf(get(s2_36410, NM(259), SITE(42733)), SITE(42734)), Value(4.0), 1));
Value dome3_36416 = ({ const Value t69288 = ({ const Value t69285 = ({ const Value t69284 = ({ const Value t69282 = r_36414; !truthy(t69282) ? t69282 : get(r_36414, NM(15), SITE(42735)); }); !truthy(t69284) ? t69284 : Value(({ Value t69283 = get(r_36414, NM(209), SITE(42736)); less(t69283, Value((0.62 * num(get(r_36414, NM(4), SITE(42737))))), 0); })); }); !truthy(t69285) ? t69285 : Value(less(h4_36413, Value((1.4 * num(w_36412))), 1)); }); !truthy(t69288) ? t69288 : Value(({ Value t69287 = ({ const Value t69286[] = {Value((num(get(r_36414, NM(4), SITE(42738))) - num(w_36412)))}; call(G.abs10_3806, undefined, t69286, uint32_t(1)); }); less(t69287, Value((0.25 * num(w_36412))), 0); })); });
bool cone5_36417 = ((((((!truthy(r_36414) && !truthy(get(s2_36410, NM(1208), SITE(42739)))) && less(w_36412, Value(11.0), 0)) && less(h4_36413, Value((0.85 * num(w_36412))), 1)) && ({ Value t69289 = get(s2_36410, NM(13), SITE(42740)); less(t69289, Value((0.2 * num(w_36412))), 0); })) && less(lengthOf(get(s2_36410, NM(259), SITE(42741)), SITE(42742)), Value(9.0), 0)) && less(get(s2_36410, NM(188), SITE(42743)), Value(0.62), 0));
(void)({ const Value t69306 = (truthy(({ const Value t69305 = ({ const Value t69293 = ({ const Value t69291 = ({ const Value t69290 = get(s2_36410, NM(290), SITE(42744)); truthy(t69290) ? t69290 : dome3_36416; }); truthy(t69291) ? t69291 : Value(cone5_36417); }); truthy(t69293) ? t69293 : Value(((({ Value t69292 = get(H6_36411, NM(15), SITE(42745)); !equal(t69292, ({ 0.0; undefined; })); }) && less(h4_36413, get(H6_36411, NM(15), SITE(42746)), 3)) && less(w_36412, Value(200.0), 0))); }); truthy(t69305) ? t69305 : ({ const Value t69304 = ({ const Value t69302 = ({ const Value t69301 = ({ const Value t69295 = ({ const bool t69294 = !less(get(H6_36411, NM(15), SITE(42747)), h4_36413, 1); !t69294 ? Value(t69294) : get(s2_36410, NM(15), SITE(42748)); }); !truthy(t69295) ? t69295 : Value(!equal(get(s2_36410, NM(1779), SITE(42749)), TX(2506))); }); !truthy(t69301) ? t69301 : Value(({ Value t69300 = ({ const Value t69296[] = {Value(({ Value t69299 = ({ Value t69297 = get(s2_36410, NM(260), SITE(42750)); add(t69297, get(s2_36410, NM(261), SITE(42751))); }); (num(t69299) - (2.0 * num(({ const Value t69298[] = {get(s2_36410, NM(259), SITE(42752))}; call(G.middle2_3820, undefined, t69298, uint32_t(1)); })))); }))}; call(G.abs10_3806, undefined, t69296, uint32_t(1)); }); less(t69300, Value((0.12 * num(w_36412))), 0); })); }); !truthy(t69302) ? t69302 : Value(!((equal(get(s2_36410, NM(1779), SITE(42753)), TX(88)) && less(w_36412, Value(14.0), 1)) && less(w_36412, Value((1.5 * num(h4_36413))), 1))); }); !truthy(t69304) ? t69304 : Value(({ Value t69303 = get(s2_36410, NM(13), SITE(42754)); less(t69303, Value((num(get(s2_36410, NM(484), SITE(42755))) * 1.05)), 0); })); }); })) ? TX(1954) : TX(2508)); set(s2_36410, NM(57), t69306, SITE(42756)); t69306; });
if (truthy(({ const bool t69309 = equal(get(s2_36410, NM(1779), SITE(42757)), TX(88)); !t69309 ? Value(t69309) : ({ const Value t69308 = get(H6_36411, NM(1784), SITE(42758)); truthy(t69308) ? t69308 : Value((((({ Value t69307 = get(s2_36410, NM(13), SITE(42759)); less(t69307, Value((1.03 * num(get(s2_36410, NM(484), SITE(42760))))), 1); }) && less(w_36412, Value((2.6 * num(h4_36413))), 1)) && less(w_36412, Value(5.0), 1)) && !truthy(r_36414))); }); }))) {
{
(void)({ const Value t69310 = TX(2509); set(s2_36410, NM(57), t69310, SITE(42761)); t69310; });
(void)({ const Value t69313 = ({ const Value t69312 = get(H6_36411, NM(1009), SITE(42762)); truthy(t69312) ? t69312 : ({ const Value t69311[] = {Value((0.2 * num(w_36412))), Value(1.5), Value(34.0)}; call(G.clamp4_256, undefined, t69311, uint32_t(3)); }); }); set(s2_36410, NM(1009), t69313, SITE(42763)); t69313; });
return undefined;
}
}
if (truthy(({ const bool t69324 = (!truthy(r_36414) && equal(get(s2_36410, NM(1779), SITE(42764)), TX(88))); !t69324 ? Value(t69324) : ({ const Value t69323 = ({ const Value t69321 = ({ const Value t69315 = ({ const Value t69314 = get(H6_36411, NM(1388), SITE(42765)); !truthy(t69314) ? t69314 : Value(less(h4_36413, get(H6_36411, NM(1388), SITE(42766)), 3)); }); !truthy(t69315) ? t69315 : Value(less(w_36412, Value(24.0), 1)); }); truthy(t69321) ? t69321 : ({ const Value t69320 = ({ const Value t69318 = ({ const Value t69317 = ({ const Value t69316[] = {get(s2_36410, NM(167), SITE(42767))}; call(G.green3_3813, undefined, t69316, uint32_t(1)); }); !truthy(t69317) ? t69317 : Value(less(w_36412, Value(30.0), 1)); }); !truthy(t69318) ? t69318 : Value(less(h4_36413, Value(4.0), 1)); }); !truthy(t69320) ? t69320 : Value(({ Value t69319 = get(s2_36410, NM(13), SITE(42768)); less(t69319, Value((0.93 * num(get(s2_36410, NM(484), SITE(42769))))), 0); })); }); }); truthy(t69323) ? t69323 : Value((((less(w_36412, Value(14.0), 1) && less(get(s2_36410, NM(188), SITE(42770)), Value(0.56), 0)) && ({ Value t69322 = get(s2_36410, NM(13), SITE(42771)); less(t69322, Value((0.12 * num(w_36412))), 0); })) && less(lengthOf(get(s2_36410, NM(259), SITE(42772)), SITE(42773)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t69325 = TX(974); set(s2_36410, NM(57), t69325, SITE(42774)); t69325; });
(void)({ const Value t69328 = ({ const Value t69327 = get(H6_36411, NM(1009), SITE(42775)); truthy(t69327) ? t69327 : ({ const Value t69326[] = {Value((((less(get(s2_36410, NM(188), SITE(42776)), Value(0.56), 0) || (less(get(s2_36410, NM(188), SITE(42777)), Value(0.64), 0) && less(lengthOf(get(s2_36410, NM(259), SITE(42778)), SITE(42779)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_36412))), Value(10.0), Value(260.0)}; call(G.clamp4_256, undefined, t69326, uint32_t(3)); }); }); set(s2_36410, NM(1009), t69328, SITE(42780)); t69328; });
return undefined;
}
}
if (equal(get(s2_36410, NM(57), SITE(42781)), TX(1954))) {
(void)({ const Value t69329 = w_36412; set(s2_36410, NM(1009), t69329, SITE(42782)); t69329; });
} else {
if (equal(get(s2_36410, NM(1779), SITE(42783)), TX(2506))) {
(void)({ const Value t69331 = ({ const Value t69330 = get(H6_36411, NM(635), SITE(42784)); truthy(t69330) ? t69330 : Value(0.3); }); set(s2_36410, NM(1009), t69331, SITE(42785)); t69331; });
} else {
if (equal(get(s2_36410, NM(1779), SITE(42786)), TX(1880))) {
(void)({ const Value t69332 = w_36412; set(s2_36410, NM(1009), t69332, SITE(42787)); t69332; });
} else {
if (truthy(r_36414)) {
{
Value rise_36418 = get(r_36414, NM(209), SITE(42788));
if (truthy(({ const Value t69339 = ({ const Value t69333 = get(r_36414, NM(15), SITE(42789)); !truthy(t69333) ? t69333 : Value(less(get(r_36414, NM(4), SITE(42790)), Value(26.0), 0)); }); !truthy(t69339) ? t69339 : Value(({ Value t69338 = ({ const Value t69334[] = {Value(({ Value t69337 = ({ Value t69335 = get(r_36414, NM(260), SITE(42791)); add(t69335, get(r_36414, NM(261), SITE(42792))); }); (num(t69337) - (2.0 * num(({ const Value t69336[] = {get(r_36414, NM(259), SITE(42793))}; call(G.middle2_3820, undefined, t69336, uint32_t(1)); })))); }))}; call(G.abs10_3806, undefined, t69334, uint32_t(1)); }); less(t69338, Value((0.1 * num(get(r_36414, NM(4), SITE(42794))))), 0); })); }))) { (void)({ const Value t69340 = TX(1954); set(r_36414, NM(57), t69340, SITE(42795)); t69340; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t69350 = ({ const bool t69344 = ((({ Value t69341 = get(r_36414, NM(209), SITE(42796)); less(t69341, Value((0.9 * num(get(r_36414, NM(4), SITE(42797))))), 1); }) && less(get(r_36414, NM(4), SITE(42798)), Value(26.0), 0)) && ({ Value t69342 = get(r_36414, NM(13), SITE(42799)); less(t69342, Value((0.9 * num(get(r_36414, NM(484), SITE(42800))))), 0); })); !t69344 ? Value(t69344) : ({ const Value t69343[] = {r_36414}; call(G.taper2_3819, undefined, t69343, uint32_t(1)); }); }); !truthy(t69350) ? t69350 : Value(({ Value t69349 = ({ const Value t69345[] = {Value(({ Value t69348 = ({ Value t69346 = get(r_36414, NM(260), SITE(42801)); add(t69346, get(r_36414, NM(261), SITE(42802))); }); (num(t69348) - (2.0 * num(({ const Value t69347[] = {get(r_36414, NM(259), SITE(42803))}; call(G.middle2_3820, undefined, t69347, uint32_t(1)); })))); }))}; call(G.abs10_3806, undefined, t69345, uint32_t(1)); }); less(t69349, Value((0.1 * num(get(r_36414, NM(4), SITE(42804))))), 0); })); }))) {
(void)({ const Value t69351 = TX(1954); set(r_36414, NM(57), t69351, SITE(42805)); t69351; });
}
(void)({ const Value t69354 = ((equal(get(r_36414, NM(57), SITE(42806)), TX(1954)) || (({ Value t69353 = get(r_36414, NM(13), SITE(42807)); less(t69353, Value((0.24 * num(get(r_36414, NM(484), SITE(42808))))), 0); }) && (less(w_36412, Value(9.0), 0) || less(h4_36413, Value((1.3 * num(w_36412))), 1)))) ? w_36412 : ({ const Value t69352[] = {Value((2.35 * num(rise_36418))), Value(Jmin(4.2, num(w_36412))), Value(Jmax(6.0, Jmin((1.15 * num(w_36412)), 30.0)))}; call(G.clamp4_256, undefined, t69352, uint32_t(3)); })); set(s2_36410, NM(1009), t69354, SITE(42809)); t69354; });
}
} else {
if (apex_36415) {
(void)({ const Value t69356 = ({ const Value t69355[] = {Value((1.35 * num(w_36412))), Value(3.0), Value(40.0)}; call(G.clamp4_256, undefined, t69355, uint32_t(3)); }); set(s2_36410, NM(1009), t69356, SITE(42810)); t69356; });
} else {
(void)({ const Value t69359 = (less(h4_36413, Value((1.35 * num(w_36412))), 1) ? ({ const Value t69357[] = {w_36412, Value(0.4), Value(55.0)}; call(G.clamp4_256, undefined, t69357, uint32_t(3)); }) : ({ const Value t69358[] = {Value((0.62 * num(w_36412))), Value(1.6), Value((less(w_36412, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_256, undefined, t69358, uint32_t(3)); })); set(s2_36410, NM(1009), t69359, SITE(42811)); t69359; });
}
}
}
}
}
if (truthy(({ const Value t69362 = ({ const Value t69361 = ({ const Value t69360 = get(H6_36411, NM(1588), SITE(42812)); !truthy(t69360) ? t69360 : Value(equal(get(s2_36410, NM(1779), SITE(42813)), TX(88))); }); !truthy(t69361) ? t69361 : Value(equal(get(s2_36410, NM(57), SITE(42814)), TX(2508))); }); !truthy(t69362) ? t69362 : Value(less(w_36412, Value(2.2), 1)); }))) {
(void)({ const double t69364 = ({ Value t69363 = get(s2_36410, NM(1009), SITE(42815)); Jmax(num(t69363), num(get(H6_36411, NM(1588), SITE(42816)))); }); set(s2_36410, NM(1009), Value(t69364), SITE(42817)); t69364; });
}
if (truthy(get(H6_36411, NM(166), SITE(42818)))) {
(void)({ const double t69366 = ({ Value t69365 = get(s2_36410, NM(1009), SITE(42819)); Jmin(num(t69365), num(get(H6_36411, NM(166), SITE(42820)))); }); set(s2_36410, NM(1009), Value(t69366), SITE(42821)); t69366; });
}
if (truthy(({ const Value t69367 = get(H6_36411, NM(1009), SITE(42822)); !truthy(t69367) ? t69367 : Value(!(equal(get(s2_36410, NM(1779), SITE(42823)), TX(2506)) && less(get(H6_36411, NM(1009), SITE(42824)), Value(5.0), 1))); }))) {
(void)({ const Value t69368 = get(H6_36411, NM(1009), SITE(42825)); set(s2_36410, NM(1009), t69368, SITE(42826)); t69368; });
}
return undefined;
}
// function 112925
Value w4341(const Call& c) { (void)c;   const double g_36732 = num(c.fn->held_()[0]);  Value q2_36733 = c[0]; 
return Value((num(q2_36733) / g_36732));
}
// w 113645
Value f4460(Value x_37447, Value P16_37414, Value mid5_37435, Value b_37434, Box* x02_37430, Box* x12_37432, Value g_37438) { 
if (truthy(({ const Value t70903 = get(P16_37414, NM(978), SITE(44211)); !truthy(t70903) ? t70903 : Value(equal(mid5_37435, null)); }))) {
return ({ const Value t70904 = P16_37414; ({ const Value t70905[] = {x_37447, b_37434}; invoke(t70904, NM(978), SITE(44212), t70905, uint32_t(2)); }); });
}
Value m3_37448 = ({ const Value t70907 = mid5_37435; !t70907.none() ? t70907 : Value((num(({ Value t70906 = x02_37430->v; add(t70906, x12_37432->v); })) / 2.0)); });
return listed({({ Value t70909 = element(g_37438, 0.0); add(t70909, Value(({ Value t70908 = element(get(P16_37414, NM(1789), SITE(44213)), 0.0); (num(t70908) * (num(x_37447) - num(m3_37448))); }))); }), ({ Value t70911 = element(g_37438, 2.0); add(t70911, Value(({ Value t70910 = element(get(P16_37414, NM(1789), SITE(44214)), 1.0); (num(t70910) * (num(x_37447) - num(m3_37448))); }))); })});
}
// tone3 113846
Value w4470(const Call& c) { (void)c;     Value q2_37507 = c[0]; 
return q2_37507;
}
// P16 114397
Value f4495(Value X_37676, Value d_37677, Value V5_37654, Value q2_37667) { 
return ({ Value t71459 = ({ const Value t71455 = V5_37654; ({ const Value t71456[] = {get(q2_37667, NM(122), SITE(44592))}; invoke(t71455, NM(122), SITE(44593), t71456, uint32_t(1)); }); }); add(t71459, Value(({ double t71458 = ({ double t71457 = (num(X_37676) - num(get(q2_37667, NM(122), SITE(44594)))); (t71457 * num(get(V5_37654, NM(270), SITE(44595)))); }); (t71458 * f4493(d_37677)); }))); });
}
// meet 114678
Value f4503(Value w_37734, Value m3_37735) { Globals& G = *now_; 
Value o_37736 = ({ const Value t71604 = global(NM(51), SITE(44704)); ({ const Value t71605[] = {w_37734}; invoke(t71604, NM(1527), SITE(44705), t71605, uint32_t(1)); }); }); Value WAY5_37737 = (equal(({ Value t71607; t71607 = ({ const Value t71611 = ({ Value t71610 = G.SITES_3703; element(t71610, ({ const Value t71609 = get(m3_37735, NM(1812), SITE(44706)); truthy(t71609) ? t71609 : ({ const Value t71608[] = {w_37734}; call(G.idOf2_3713, undefined, t71608, uint32_t(1)); }); })); }); if (t71611.none()) goto L71606; get(t71611, NM(520), SITE(44707)); }); L71606: t71607; }), TX(805)) ? G.LANE4_3914 : G.STRIP2_3913); Value H0_37738 = ({ const Value t71612 = w_37734; ({ const Value t71613[] = {get(m3_37735, NM(78), SITE(44708))}; invoke(t71612, NM(42), SITE(44709), t71613, uint32_t(1)); }); }); Value a0_37739 = ({ const Value t71614 = w_37734; ({ const Value t71615[] = {get(m3_37735, NM(78), SITE(44710))}; invoke(t71614, NM(443), SITE(44711), t71615, uint32_t(1)); }); }); Value height_37741 = Value(function(w4505, "height", 1, {H0_37738, w_37734, m3_37735}, 2));
(void)({ const Value t71617 = m3_37735; Value t71616 = get(t71617, NM(1812), SITE(44712)); if (!truthy(t71616)) { t71616 = ({ const Value t71618[] = {w_37734}; call(G.idOf2_3713, undefined, t71618, uint32_t(1)); }); set(t71617, NM(1812), t71616, SITE(44713)); } t71616; });
return ({ const Value t71619 = global(NM(51), SITE(44714)); ({ const Value t71620[] = {o_37736, made(SHAPE(655), {m3_37735, ({ Value t71621 = G.SITES_3703; element(t71621, get(m3_37735, NM(1812), SITE(44715))); }), a0_37739, height_37741, Value(function(w4506, "heading", 0, {a0_37739}, 2)), Value(function(w4507, "sky", 1, {w_37734, a0_37739}, 2)), Value(function(w4508, "across", 0, {WAY5_37737}, 2)), Value(function(w4509, "z", 2, {WAY5_37737}, 2)), Value(function(w4510, "lanes", 0, {}, 2)), Value(function(w4511, "lanesEach", 0, {}, 2)), Value(function(w4512, "blind", 0, {}, 2)), Value(function(w4513, "made", 0, {}, 2)), Value(function(w4514, "wires", 0, {}, 2)), Value(function(w4515, "list", 3, {w_37734}, 2)), null, null, Value(function(w4516, "at", 2, {w_37734, height_37741, a0_37739, H0_37738, m3_37735}, 0))})}; invoke(t71619, NM(459), SITE(44716), t71620, uint32_t(2)); }); });
}
Value w4503(const Call& c) { (void)c;  return Value(f4503(c[0], c[1])); }
// w 115277
double f4588(double y_38251) { 
return (3.4 - ((2.7 * y_38251) / 30.0));
}
// f3 119327
Value w4806(const Call& c) { (void)c;   const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value p_39513 = c[0]; 
return ({ Value t74894 = element(p_39513, 0.0); f4770(t74894, element(p_39513, 1.0), Value(0.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// poly2 142945
Value f5042(Value kind3_41026, Value near13_41023, double s2_41022, Value far7_41024) { 
Value a2_41027 = ({ const Value t77439 = ({ const Value t77437 = near13_41023; ({ const Value t77438[] = {kind3_41026}; invoke(t77437, NM(214), SITE(48013), t77438, uint32_t(1)); }); }); ({ const Value t77440[] = {Value(function(w5043, "", 1, {Value(s2_41022)}, 2))}; invoke(t77439, NM(16), SITE(48014), t77440, uint32_t(1)); }); }); Value b_41028 = (truthy(far7_41024) ? ({ const Value t77443 = ({ const Value t77441 = far7_41024; ({ const Value t77442[] = {kind3_41026}; invoke(t77441, NM(214), SITE(48015), t77442, uint32_t(1)); }); }); ({ const Value t77444[] = {Value(function(w5044, "", 1, {Value(s2_41022)}, 2))}; invoke(t77443, NM(16), SITE(48016), t77444, uint32_t(1)); }); }) : listed({listed({Value(((-s2_41022) * 200.0)), Value(94.0)}), listed({Value(((-s2_41022) * 200.0)), Value((-120.0))})}));
return ({ const Value t77445[] = {add(({ const Value t77450 = ({ const Value t77448 = ({ Arr* t77446 = array(2); spread(t77446, a2_41027); spread(t77446, ({ const Value t77447 = b_41028; invoke(t77447, NM(228), SITE(48017), nullptr, uint32_t(0)); })); Value{t77446}; }); ({ const Value t77449[] = {Value(function(w5045, "", 2, {}, 2))}; invoke(t77448, NM(16), SITE(48018), t77449, uint32_t(1)); }); }); ({ const Value t77451[] = {TX(249)}; invoke(t77450, NM(17), SITE(48019), t77451, uint32_t(1)); }); }), TX(280))}; construct(global(NM(402), SITE(48020)), t77445, uint32_t(1)); });
}
// person4 144509
Value f5068(Value c2_41261, Value X_41262, Value ground5_41263, Value k_41264, Value a2_41265) { Globals& G = *now_; 
Value s2_41266 = get(a2_41265, NM(78), SITE(48231)); Value L3_41267 = get(a2_41265, NM(130), SITE(48232));
(void)(G.Fx_4709 = X_41262);
(void)(G.Fy_4710 = (num(ground5_41263) - (num(get(a2_41265, NM(8), SITE(48233))) * num(k_41264))));
(void)(G.Fk_4711 = k_41264);
(void)(G.Fc_4712 = std::cos(num(get(a2_41265, NM(804), SITE(48234)))));
(void)(G.Fs_4713 = std::sin(num(get(a2_41265, NM(804), SITE(48235)))));
double near13_41268 = ((G.Fc_4712 >= 0.0) ? 1.0 : 0.0); bool back5_41269 = (G.Fs_4713 < (-0.5)); bool thin2_41270 = less(k_41264, Value(14.0), 0); Value lean5_41271 = element(s2_41266, 1.0); double shx_41272 = (std::sin(num(lean5_41271)) * G.TR2_4684); Value shy_41273 = ({ Value t77863 = element(s2_41266, 0.0); add(t77863, Value((std::cos(num(lean5_41271)) * G.TR2_4684))); }); Value nod_41274 = ({ double t77864 = (num(lean5_41271) * 0.6); add(Value(t77864), element(s2_41266, 2.0)); }); double hx7_41275 = ((shx_41272 + (std::sin(num(lean5_41271)) * 0.1)) + (std::sin(num(nod_41274)) * 0.15)); Value hy2_41276 = add(add(shy_41273, Value(0.07)), Value((std::cos(num(nod_41274)) * 0.15))); Value far7_41277 = ((std::fabs(G.Fc_4712) < 0.5) ? get(L3_41267, NM(49), SITE(48236)) : TX(2709));
(void)({ const Value t77865 = c2_41261; invoke(t77865, NM(35), SITE(48237), nullptr, uint32_t(0)); });
(void)({ const Value t77867 = ({ const Value t77866 = TX(109); set(c2_41261, NM(183), t77866, SITE(48238)); t77866; }); set(c2_41261, NM(184), t77867, SITE(48239)); t77867; });
if (({ Value t77868 = get(a2_41265, NM(652), SITE(48240)); !equal(t77868, ({ 0.0; undefined; })); })) {
(void)({ const Value t77869 = c2_41261; const Value t77871 = get(t77869, NM(30), SITE(48241)); const double t77872 = (num(t77871) * num(get(a2_41265, NM(652), SITE(48242)))); set(t77869, NM(30), Value(t77872), SITE(48243)); t77872; });
}
(void)f5066(c2_41261, a2_41265, (1.0 - near13_41268), shx_41272, shy_41273, far7_41277);
if (back5_41269) {
(void)f5066(c2_41261, a2_41265, near13_41268, shx_41272, shy_41273, get(L3_41267, NM(49), SITE(48244)));
}
if (truthy(({ const Value t77873 = get(a2_41265, NM(58), SITE(48245)); !truthy(t77873) ? t77873 : Value((back5_41269 || ((equal(get(a2_41265, NM(58), SITE(48246)), TX(2710)) || equal(get(a2_41265, NM(58), SITE(48247)), TX(360))) && (near13_41268 == 1.0)))); }))) {
(void)f5073(c2_41261, a2_41265, k_41264);
}
(void)f5067(c2_41261, a2_41265, (1.0 - near13_41268), far7_41277);
(void)f5067(c2_41261, a2_41265, near13_41268, get(L3_41267, NM(49), SITE(48248)));
(void)({ double t77880 = (0.17 + (0.12 * std::fabs(G.Fs_4713))); Value t77881 = ({ const Value t77874[] = {Value(0.0), Value(0.0)}; call(G.fx_4714, undefined, t77874, uint32_t(2)); }); Value t77882 = ({ const Value t77875[] = {add(element(s2_41266, 0.0), Value(0.02))}; call(G.fy_4715, undefined, t77875, uint32_t(1)); }); Value t77883 = ({ const Value t77876[] = {Value((shx_41272 * 0.5)), Value(0.0)}; call(G.fx_4714, undefined, t77876, uint32_t(2)); }); Value t77884 = ({ const Value t77877[] = {Value((num(add(element(s2_41266, 0.0), shy_41273)) / 2.0))}; call(G.fy_4715, undefined, t77877, uint32_t(1)); }); Value t77885 = ({ const Value t77878[] = {Value(shx_41272), Value(0.0)}; call(G.fx_4714, undefined, t77878, uint32_t(2)); }); Value t77886 = ({ const Value t77879[] = {Value((num(shy_41273) - 0.08))}; call(G.fy_4715, undefined, t77879, uint32_t(1)); }); Value t77887 = get(L3_41267, NM(49), SITE(48249)); f5065(c2_41261, t77880, t77881, t77882, t77883, t77884, t77885, t77886, t77887, get(L3_41267, NM(188), SITE(48250))); });
if ((equal(get(a2_41265, NM(124), SITE(48251)), TX(2711)) && !thin2_41270)) {
{
(void)({ const Value t77888 = get(L3_41267, NM(113), SITE(48252)); set(c2_41261, NM(185), t77888, SITE(48253)); t77888; });
(void)({ const double t77889 = Jmax(1.0, (0.045 * num(k_41264))); set(c2_41261, NM(189), Value(t77889), SITE(48254)); t77889; });
(void)({ const Value t77890 = c2_41261; invoke(t77890, NM(186), SITE(48255), nullptr, uint32_t(0)); });
(void)({ const Value t77891 = c2_41261; ({ const Value t77892[] = {({ const Value t77893[] = {Value(((shx_41272 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4714, undefined, t77893, uint32_t(2)); }), ({ const Value t77894[] = {add(element(s2_41266, 0.0), Value(0.27))}; call(G.fy_4715, undefined, t77894, uint32_t(1)); })}; invoke(t77891, NM(193), SITE(48256), t77892, uint32_t(2)); }); });
(void)({ const Value t77895 = c2_41261; ({ const Value t77896[] = {({ const Value t77897[] = {Value(((shx_41272 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4714, undefined, t77897, uint32_t(2)); }), ({ const Value t77898[] = {add(element(s2_41266, 0.0), Value(0.27))}; call(G.fy_4715, undefined, t77898, uint32_t(1)); })}; invoke(t77895, NM(192), SITE(48257), t77896, uint32_t(2)); }); });
(void)({ const Value t77899 = c2_41261; invoke(t77899, NM(190), SITE(48258), nullptr, uint32_t(0)); });
}
}
Value HX_41278 = ({ const Value t77900[] = {Value(hx7_41275), Value(0.0)}; call(G.fx_4714, undefined, t77900, uint32_t(2)); }); Value HY_41279 = ({ const Value t77901[] = {hy2_41276}; call(G.fy_4715, undefined, t77901, uint32_t(1)); }); double R5_41280 = ({ double t77902 = (less(k_41264, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t77902, ((truthy(get(a2_41265, NM(603), SITE(48259))) ? 0.148 : 0.112) * num(k_41264))); });
(void)({ const double t77903 = (less(k_41264, Value(11.0), 0) ? 0.7 : (thin2_41270 ? 1.0 : 1.2)); set(c2_41261, NM(189), Value(t77903), SITE(48260)); t77903; });
(void)({ const Value t77904 = get(L3_41267, NM(49), SITE(48261)); set(c2_41261, NM(185), t77904, SITE(48262)); t77904; });
(void)({ const Value t77906 = (truthy(({ const Value t77905 = get(a2_41265, NM(603), SITE(48265)); !truthy(t77905) ? t77905 : get(L3_41267, NM(1887), SITE(48266)); })) ? get(L3_41267, NM(113), SITE(48263)) : get(L3_41267, NM(99), SITE(48264))); set(c2_41261, NM(27), t77906, SITE(48267)); t77906; });
(void)({ const Value t77907 = c2_41261; invoke(t77907, NM(186), SITE(48268), nullptr, uint32_t(0)); });
(void)({ const Value t77908 = c2_41261; ({ const Value t77909[] = {HX_41278, HY_41279, Value(R5_41280), Value(0.0), Value(G.TAU62_4661)}; invoke(t77908, NM(202), SITE(48269), t77909, uint32_t(5)); }); });
(void)({ const Value t77910 = c2_41261; invoke(t77910, NM(188), SITE(48270), nullptr, uint32_t(0)); });
(void)({ const Value t77911 = c2_41261; invoke(t77911, NM(190), SITE(48271), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_41265, NM(603), SITE(48272))) && !thin2_41270)) {
{
double d_41281 = ((G.Fc_4712 < 0.0) ? M_PI : 0.0); double open11_41282 = (back5_41269 ? 0.0 : ((std::fabs(G.Fc_4712) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t77912 = get(L3_41267, NM(169), SITE(48273)); set(c2_41261, NM(27), t77912, SITE(48274)); t77912; });
(void)({ const Value t77913 = c2_41261; invoke(t77913, NM(186), SITE(48275), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4712) > 0.5) && !back5_41269)) {
(void)({ const Value t77914 = c2_41261; ({ const Value t77915[] = {HX_41278, HY_41279, Value(R5_41280), Value((truthy(d_41281) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_41281) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t77914, NM(202), SITE(48276), t77915, uint32_t(5)); }); });
} else {
(void)({ const Value t77916 = c2_41261; ({ const Value t77917[] = {HX_41278, HY_41279, Value(R5_41280), Value((back5_41269 ? 0.0 : (M_PI + (0.25 * open11_41282)))), Value((back5_41269 ? G.TAU62_4661 : ((-0.25) * open11_41282)))}; invoke(t77916, NM(202), SITE(48277), t77917, uint32_t(5)); }); });
}
(void)({ const Value t77918 = c2_41261; invoke(t77918, NM(191), SITE(48278), nullptr, uint32_t(0)); });
(void)({ const Value t77919 = c2_41261; invoke(t77919, NM(188), SITE(48279), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t77921 = ({ const Value t77920 = get(a2_41265, NM(603), SITE(48280)); !truthy(t77920) ? t77920 : Value(!thin2_41270); }); !truthy(t77921) ? t77921 : Value(!back5_41269); }))) {
{
(void)({ const Value t77922 = (truthy(get(L3_41267, NM(1887), SITE(48282))) ? TX(2712) : get(L3_41267, NM(113), SITE(48281))); set(c2_41261, NM(27), t77922, SITE(48283)); t77922; });
(void)({ const Value t77923 = get(L3_41267, NM(49), SITE(48284)); set(c2_41261, NM(185), t77923, SITE(48285)); t77923; });
(void)({ const double t77924 = 0.9; set(c2_41261, NM(189), Value(t77924), SITE(48286)); t77924; });
(void)({ const Value t77925 = c2_41261; invoke(t77925, NM(35), SITE(48287), nullptr, uint32_t(0)); });
(void)({ const Value t77926 = c2_41261; ({ const Value t77927[] = {HX_41278, HY_41279}; invoke(t77926, NM(207), SITE(48288), t77927, uint32_t(2)); }); });
double d_41283 = ((G.Fc_4712 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t77928 = c2_41261; ({ const Value t77929[] = {Value(({ double t77930 = (num(nod_41274) * d_41283); (t77930 * std::fabs(G.Fc_4712)); }))}; invoke(t77928, NM(654), SITE(48289), t77929, uint32_t(1)); }); });
(void)({ const Value t77931 = c2_41261; invoke(t77931, NM(186), SITE(48290), nullptr, uint32_t(0)); });
if (!truthy(get(L3_41267, NM(1887), SITE(48291)))) {
{
(void)({ const Value t77932 = c2_41261; ({ const Value t77933[] = {Value(0.0), Value(0.0), Value((R5_41280 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t77932, NM(202), SITE(48292), t77933, uint32_t(5)); }); });
(void)({ const Value t77934 = c2_41261; invoke(t77934, NM(188), SITE(48293), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4712) > 0.5)) {
{
(void)({ const Value t77935 = c2_41261; ({ const Value t77936[] = {Value(((d_41283 * R5_41280) * 0.28)), Value(((-R5_41280) * 0.36))}; invoke(t77935, NM(193), SITE(48294), t77936, uint32_t(2)); }); });
(void)({ const Value t77937 = c2_41261; ({ const Value t77938[] = {Value(((d_41283 * R5_41280) * 0.92)), Value(((-R5_41280) * 0.3))}; invoke(t77937, NM(192), SITE(48295), t77938, uint32_t(2)); }); });
(void)({ const Value t77939 = c2_41261; ({ const Value t77940[] = {Value(((d_41283 * R5_41280) * 0.96)), Value((R5_41280 * 0.2))}; invoke(t77939, NM(192), SITE(48296), t77940, uint32_t(2)); }); });
(void)({ const Value t77941 = c2_41261; ({ const Value t77942[] = {Value(((d_41283 * R5_41280) * 0.34)), Value((R5_41280 * 0.24))}; invoke(t77941, NM(192), SITE(48297), t77942, uint32_t(2)); }); });
}
} else {
(void)({ const Value t77943 = c2_41261; ({ const Value t77944[] = {Value((((-R5_41280) * 0.62) + ((G.Fc_4712 * R5_41280) * 0.3))), Value(((-R5_41280) * 0.36)), Value((R5_41280 * 1.24)), Value((R5_41280 * 0.56))}; invoke(t77943, NM(250), SITE(48298), t77944, uint32_t(4)); }); });
}
(void)({ const Value t77945 = c2_41261; invoke(t77945, NM(191), SITE(48299), nullptr, uint32_t(0)); });
(void)({ const Value t77946 = c2_41261; invoke(t77946, NM(188), SITE(48300), nullptr, uint32_t(0)); });
(void)({ const Value t77947 = c2_41261; invoke(t77947, NM(190), SITE(48301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77948 = c2_41261; invoke(t77948, NM(40), SITE(48302), nullptr, uint32_t(0)); });
}
}
if (!back5_41269) {
{
(void)f5066(c2_41261, a2_41265, near13_41268, shx_41272, shy_41273, get(L3_41267, NM(49), SITE(48303)));
if ((std::fabs(G.Fc_4712) < 0.5)) {
(void)f5066(c2_41261, a2_41265, (1.0 - near13_41268), shx_41272, shy_41273, get(L3_41267, NM(49), SITE(48304)));
}
if (truthy(({ const Value t77949 = get(a2_41265, NM(58), SITE(48305)); !truthy(t77949) ? t77949 : Value(!((equal(get(a2_41265, NM(58), SITE(48306)), TX(2710)) || equal(get(a2_41265, NM(58), SITE(48307)), TX(360))) && (near13_41268 == 1.0))); }))) {
(void)f5073(c2_41261, a2_41265, k_41264);
}
}
}
(void)({ const Value t77950 = c2_41261; invoke(t77950, NM(40), SITE(48308), nullptr, uint32_t(0)); });
return undefined;
}
Value w5068(const Call& c) { (void)c;  return Value(f5068(c[0], c[1], c[2], c[3], c[4])); }
// function 155377
Value w5156(const Call& c) { (void)c;   const Value s2_41748 = c.fn->held_()[0];  Value h5_41753 = c[0]; 
return Value((less(s2_41748, get(h5_41753, NM(134), SITE(48945)), 3) && less(s2_41748, get(h5_41753, NM(135), SITE(48946)), 2)));
}
// function 159757
Value w5312(const Call& c) { (void)c;   const Value s2_42325 = c.fn->held_()[0];  Value i_42334 = c[0]; 
return ({ const Value t80215 = element(get(get(s2_42325, NM(1995), SITE(50251)), NM(2087), SITE(50252)), i_42334); !truthy(t80215) ? t80215 : Value(({ Value t80214 = element(get(get(s2_42325, NM(1995), SITE(50253)), NM(368), SITE(50254)), i_42334); less(t80214, element(get(get(s2_42325, NM(1995), SITE(50255)), NM(2087), SITE(50256)), i_42334), 1); })); });
}
// offer 160799
Value f5409(Value s2_42654, Value id_42655, Value car3_42656) { Globals& G = *now_; 
Value r_42657 = element(G.RIVALS_5142, id_42655); Value m3_42658 = element(get(s2_42654, NM(2031), SITE(51111)), id_42655); double theirs_42659 = ({ Value t81243 = element(get(({ Value t81242 = G.T4_5094; element(t81242, get(r_42657, NM(148), SITE(51112))); }), NM(1940), SITE(51113)), 0.0); (num(t81243) * num(get(r_42657, NM(710), SITE(51114)))); }); Value thinks_42660 = ({ const Value t81247 = ({ const Value t81244[] = {s2_42654, get(car3_42656, NM(148), SITE(51115)), Value(0.0)}; call(G.shownPace_5252, undefined, t81244, uint32_t(3)); }); !t81247.none() ? t81247 : Value(({ double t81246 = f5344(car3_42656, Value(0.0), undefined); (t81246 * num(({ const Value t81245[] = {s2_42654, Value(0.975), Value(1.03)}; call(G.between5_5084, undefined, t81245, uint32_t(3)); }))); })); }); Value start3_42661 = ({ const Value t81248[] = {({ const Value t81249[] = {Value(({ double t81253 = ({ double t81251 = (num(thinks_42660) - theirs_42659); (t81251 - num(({ const Value t81250[] = {id_42655, m3_42658, s2_42654}; call(G.edgeOf4_5144, undefined, t81250, uint32_t(3)); }))); }); (t81253 + (0.05 * num(({ const Value t81252[] = {s2_42654}; call(G.bell4_5082, undefined, t81252, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp31_5074, undefined, t81249, uint32_t(3)); })}; call(G.r2_5075, undefined, t81248, uint32_t(1)); }); Value says_42662 = ({ const Value t81254[] = {({ double t81255 = (theirs_42659 - num(get(r_42657, NM(223), SITE(51116)))); add(Value(t81255), get(r_42657, NM(2166), SITE(51117))); })}; call(G.r2_5075, undefined, t81254, uint32_t(1)); });
double stake2_42663 = Jmax(50.0, num(({ const Value t81256[] = {Value(({ Value t81260 = get(m3_42658, NM(2099), SITE(51118)); Jmin(num(t81260), ({ double t81259 = ({ Value t81258 = ({ const Value t81257[] = {s2_42654, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5083, undefined, t81257, uint32_t(2)); }); (num(t81258) * (1.0 + (num(get(s2_42654, NM(65), SITE(51119))) / 60.0))); }); (t81259 * (less(get(m3_42658, NM(2122), SITE(51120)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5079, undefined, t81256, uint32_t(1)); }))); Value pink_42664 = ({ const Value t81268 = ({ const Value t81264 = ({ const bool t81263 = (((less(get(m3_42658, NM(2122), SITE(51121)), Value(4.0), 3) && less(get(m3_42658, NM(4), SITE(51122)), Value(2.0), 3)) && less(get(m3_42658, NM(210), SITE(51123)), Value(2.0), 3)) && !truthy(({ Value t81261 = get(s2_42654, NM(2008), SITE(51124)); element(t81261, add(TX(2159), get(s2_42654, NM(427), SITE(51125)))); }))); !t81263 ? Value(t81263) : ({ Value t81262 = G.CARS4_5089; element(t81262, get(r_42657, NM(148), SITE(51126))); }); }); !truthy(t81264) ? t81264 : Value(!truthy(get(car3_42656, NM(2167), SITE(51127)))); }); !truthy(t81268) ? t81268 : Value(({ double t81267 = std::fabs(({ double t81266 = f5343(car3_42656); (t81266 - num(get(({ Value t81265 = G.CARS4_5089; element(t81265, get(r_42657, NM(148), SITE(51128))); }), NM(2092), SITE(51129)))); })); (t81267 < (0.35 * f5343(car3_42656))); })); });
return made(SHAPE(822), {id_42655, get(car3_42656, NM(50), SITE(51130)), Value(stake2_42663), Value((Jround((num(start3_42661) * 20.0)) / 20.0)), says_42662, Value(0.0), pink_42664, Value(0.0), ({ const Value t81269[] = {Value((0.1 * num(({ const Value t81270[] = {s2_42654}; call(G.bell4_5082, undefined, t81270, uint32_t(1)); }))))}; call(G.r3_5076, undefined, t81269, uint32_t(1)); })});
}
// pairOff 162153
Value f5470(Value s2_42878, Value e_42879, Value x_42880, Value y_42881) { Globals& G = *now_; 

return (truthy(get(({ const Value t82028[] = {f5471(x_42880, e_42879, s2_42878), f5471(y_42881, e_42879, s2_42878), made(SHAPE(838), {get(e_42879, NM(2133), SITE(51858)), get(e_42879, NM(576), SITE(51859))})}; call(G.decide_7382, undefined, t82028, uint32_t(3)); }), NM(304), SITE(51860))) ? x_42880 : y_42881);
}
// south 162785
Value w5523(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];   
Value c2_43103 = element(({ const Value t83162 = get(s2_43095, NM(1434), SITE(53103)); ({ const Value t83163[] = {Value(function(w5524, "", 1, {s2_43095}, 2))}; invoke(t83162, NM(53), SITE(53104), t83163, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83164[] = {c2_43103, TX(3697)}; call(G.need2_5265, undefined, t83164, uint32_t(2)); });
(void)({ const Value t83165[] = {s2_43095, Value(G.SOUTH3_5140)}; call(G.cash_5268, undefined, t83165, uint32_t(2)); });
(void)f5339(s2_43095, Value((-G.SOUTH3_5140)), TX(41));
(void)({ const Value t83166[] = {s2_43095, Value(12.0)}; call(G.known3_5159, undefined, t83166, uint32_t(2)); });
Value q2_43104 = ({ const Value t83167[] = {s2_43095}; call(G.southern_5316, undefined, t83167, uint32_t(1)); });
double n3_43105 = 0.0; Value v_43106 = Value(0.0);
{ double k2_43108 = 0.0;
for (; (k2_43108 < 3.0); (k2_43108 = (k2_43108 + 1.0))) {
if (truthy(({ const Value t83169[] = {s2_43095, get(q2_43104, NM(259), SITE(53105))}; call(G.hit_5085, undefined, t83169, uint32_t(2)); }))) {
{
(n3_43105 = (n3_43105 + 1.0));
(void)(v_43106 = ({ Value t83173 = v_43106; add(t83173, ({ const Value t83170[] = {Value(({ Value t83172 = get(q2_43104, NM(1010), SITE(53106)); (num(t83172) * num(({ const Value t83171[] = {s2_43095, Value(0.75), Value(1.25)}; call(G.between5_5084, undefined, t83171, uint32_t(3)); }))); }))}; call(G.round52_5079, undefined, t83170, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_43106)) {
{
(void)f5340(s2_43095, v_43106, TX(3107), Value(false));
(void)({ const Value t83174[] = {s2_43095, glue({({ const Value t83175[] = {({ Value t83176 = listed({TX(2), TX(2487), TX(3698), TX(3699)}); element(t83176, n3_43105); })}; call(G.cap3_5152, undefined, t83175, uint32_t(1)); }), TX(3700), ((n3_43105 > 1.0) ? TX(389) : TX(2)), TX(3701), ({ const Value t83177[] = {v_43106}; call(G.money_5078, undefined, t83177, uint32_t(1)); }), TX(3702)}), TX(2873)}; call(G.note_5155, undefined, t83174, uint32_t(3)); });
}
}
for (Walk t83178(get(c2_43103, NM(1994), SITE(53107))); t83178.next();) { Value x_43109 = t83178.now();
(void)({ const bool t83179 = true; set(x_43109, NM(1978), Value(t83179), SITE(53108)); t83179; });
}
(void)({ const Value t83180[] = {s2_43095, TX(3703)}; call(G.note_5155, undefined, t83180, uint32_t(2)); });
return undefined;
}
// function 162908
Value w5543(const Call& c) { Globals& G = *now_; (void)c;     Value i_43159 = c[0]; 
return element(get(element(G.T4_5094, i_43159), NM(1940), SITE(53332)), 2.0);
}
// function 162918
Value w5556(const Call& c) { (void)c;   const Value sat_43136 = c.fn->held_()[0];  Value r_43178 = c[0]; 
return Value(({ Value t83462 = get(get(r_43178, NM(730), SITE(53353)), NM(220), SITE(53354)); equal(t83462, element(get(get(sat_43136, NM(2087), SITE(53355)), NM(80), SITE(53356)), 1.0)); }));
}
// lying3 164845
Value f5682(Value id_43643, Value c2_43644, Value ACTS3_43645) { 
const Value t84531 = c2_43644; needObject(t84531); Value G17_43646 = get(t84531, NM(457), SITE(54087));
if (truthy(get(G17_43646, NM(102), SITE(54088)))) {
return null;
}
Value who3_43647 = get(c2_43644, NM(700), SITE(54089));
if ((equal(id_43643, TX(2816)) || equal(id_43643, TX(2817)))) {
return (equal(get(G17_43646, NM(57), SITE(54090)), TX(1632)) ? f5689(c2_43644, id_43643) : f5683(c2_43644, id_43643));
}
if (truthy(({ const bool t84532 = equal(id_43643, TX(4014)); !t84532 ? Value(t84532) : ACTS3_43645; }))) {
return f5695(c2_43644, ACTS3_43645);
}
if (equal(id_43643, TX(4015))) {
return f5701(c2_43644);
}
if (truthy(({ const Value t84535 = ({ const Value t84534 = ({ const bool t84533 = !equal(get(G17_43646, NM(57), SITE(54091)), TX(1632)); !t84533 ? Value(t84533) : get(G17_43646, NM(2247), SITE(54092)); }); !truthy(t84534) ? t84534 : Value((equal(id_43643, TX(1458)) || equal(id_43643, TX(2829)))); }); !truthy(t84535) ? t84535 : ACTS3_43645; }))) {
return f5708(c2_43644, id_43643, ACTS3_43645);
}
return null;
}
// f3 166173
double f5808(double a2_44116, Value u_44114, double W9_44079) { 
return (truthy(u_44114) ? (W9_44079 - a2_44116) : a2_44116);
}
// function 166946
Value w5851(const Call& c) { (void)c;     Value p2_44264 = c[0]; 
(void)({ const Value t86272 = p2_44264; ({ const Value t86273[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(924), {Value(1.0)})}; invoke(t86272, NM(1075), SITE(54994), t86273, uint32_t(5)); }); });
return undefined;
}
// function 167099
Value w5889(const Call& c) { (void)c;   const Value s2_44216 = c.fn->held_()[0];  Value p2_44323 = c[0]; 
(void)({ const Value t86493 = p2_44323; ({ const Value t86494[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t86493, NM(346), SITE(55106), t86494, uint32_t(3)); }); });
(void)({ const Value t86497 = listed({listed({TX(4382), Value(0.0), Value(0.0)}), listed({TX(4383), Value(0.02), Value(0.28)}), listed({({ Value t86496 = listed({TX(4384), TX(4385), TX(4386), TX(4387)}); element(t86496, Jmod(num(({ const Value t86495 = get(s2_44216, NM(2303), SITE(55107)); truthy(t86495) ? t86495 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t86498[] = {Value(function(w5890, "", 1, {p2_44323}, 2))}; invoke(t86497, NM(21), SITE(55108), t86498, uint32_t(1)); }); });
return undefined;
}
// function 167353
Value w5906(const Call& c) { (void)c;     Value p2_44364 = c[0]; 
(void)({ const Value t86599 = p2_44364; ({ const Value t86600[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4411)}; invoke(t86599, NM(165), SITE(55181), t86600, uint32_t(5)); }); });
(void)({ const Value t86601 = p2_44364; ({ const Value t86602[] = {TX(4412), Value(0.08), Value(0.055), Value(0.034), TX(4152)}; invoke(t86601, NM(160), SITE(55182), t86602, uint32_t(5)); }); });
(void)({ const Value t86603 = p2_44364; ({ const Value t86604[] = {TX(4413), Value(0.08), Value(0.03), Value(0.014), TX(4326)}; invoke(t86603, NM(160), SITE(55183), t86604, uint32_t(5)); }); });
(void)({ const Value t86605 = p2_44364; ({ const Value t86606[] = {TX(4414), Value(0.08), Value(0.01), Value(0.014), TX(4326)}; invoke(t86605, NM(160), SITE(55184), t86606, uint32_t(5)); }); });
return undefined;
}
// shedBlown 168159
Value w5949(const Call& c) { Globals& G = *now_; (void)c;     const Value t86973 = c[0]; needObject(t86973); Value P16_44489 = get(t86973, NM(797), SITE(55341)); 
Value X_44490 = add(get(P16_44489, NM(167), SITE(55342)), Value(0.05)); Value r_44491 = ({ const Value t86974[] = {TX(2863), add(X_44490, Value(1.15))}; construct(G.Way2_5403, t86974, uint32_t(2)); }); Value y_44492 = ({ const Value t86975[] = {TX(2967), Value((num(X_44490) - 2.3))}; construct(G.Way2_5403, t86975, uint32_t(2)); });
(void)({ const Value t86986 = ({ const Value t86984 = ({ const Value t86982 = ({ const Value t86980 = ({ const Value t86978 = ({ const Value t86976 = r_44491; ({ const Value t86977[] = {Value((-1.0))}; invoke(t86976, NM(804), SITE(55343), t86977, uint32_t(1)); }); }); ({ const Value t86979[] = {TX(1103), Value(3.0)}; invoke(t86978, NM(1069), SITE(55344), t86979, uint32_t(2)); }); }); ({ const Value t86981[] = {TX(4018), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86980, NM(1069), SITE(55345), t86981, uint32_t(3)); }); }); ({ const Value t86983[] = {TX(1269), Value(9.0)}; invoke(t86982, NM(1069), SITE(55346), t86983, uint32_t(2)); }); }); ({ const Value t86985[] = {TX(1131), Value(40.0)}; invoke(t86984, NM(1069), SITE(55347), t86985, uint32_t(2)); }); }); invoke(t86986, NM(76), SITE(55348), nullptr, uint32_t(0)); });
(void)({ const Value t86997 = ({ const Value t86995 = ({ const Value t86993 = ({ const Value t86991 = ({ const Value t86989 = ({ const Value t86987 = y_44492; ({ const Value t86988[] = {Value((num(X_44490) - 1.2)), Value(0.9)}; invoke(t86987, NM(1065), SITE(55349), t86988, uint32_t(2)); }); }); ({ const Value t86990[] = {Value(1.0)}; invoke(t86989, NM(804), SITE(55350), t86990, uint32_t(1)); }); }); ({ const Value t86992[] = {TX(88), Value(4.0)}; invoke(t86991, NM(1069), SITE(55351), t86992, uint32_t(2)); }); }); ({ const Value t86994[] = {TX(1128), Value(1.4)}; invoke(t86993, NM(1069), SITE(55352), t86994, uint32_t(2)); }); }); ({ const Value t86996[] = {TX(4445), Value(40.0)}; invoke(t86995, NM(1069), SITE(55353), t86996, uint32_t(2)); }); }); invoke(t86997, NM(76), SITE(55354), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5950, "view", 1, {X_44490}, 2)), listed({listed({Value(0.3), TX(2863), TX(4451)}), listed({Value(7.7), TX(2863), TX(4448)})}), listed({listed({Value(3.02), TX(969), Value(5.0)}), listed({Value(10.9), TX(1335)})}), Value(function(w5951, "at", 1, {r_44491, y_44492, X_44490}, 0))});
}
// view 168425
Value w6013(const Call& c) { (void)c;   const double mid5_44696 = num(c.fn->held_()[0]); const Value G17_44690 = c.fn->held_()[1];  Value t_44697 = c[0]; 
return ((less(t_44697, Value(4.2), 0) || less(t_44697, Value(8.4), 1)) ? listed({Value(mid5_44696), Value(1.2), Value(1.0)}) : listed({Value((num(get(G17_44690, NM(669), SITE(55586))) - 0.1)), Value(0.8), Value(2.6)}));
}
// at 168470
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_44747 = num(c.fn->held_()[0]); const Value d_44751 = c.fn->held_()[1]; const Value P16_44745 = c.fn->held_()[2]; const Value G17_44746 = c.fn->held_()[3];  Value t_44755 = c[0]; 
Value dx_44756 = f6029(t_44755, hit3_44747); double push_44757 = ({ Value t87413 = ({ const Value t87411[] = {t_44755, Value(hit3_44747), Value((hit3_44747 + 0.3))}; call(G.S19_5562, undefined, t87411, uint32_t(3)); }); (num(t87413) * (1.0 - (0.25 * num(({ const Value t87412[] = {t_44755, Value((hit3_44747 + 0.3)), Value((hit3_44747 + 0.8))}; call(G.S19_5562, undefined, t87412, uint32_t(3)); }))))); }); Value M7_44758 = ({ const Value t87416 = listed({({ const Value t87414 = d_44751; ({ const Value t87415[] = {t_44755}; invoke(t87414, NM(54), SITE(55656), t87415, uint32_t(1)); }); })}); ({ const Value t87417[] = {global(NM(536), SITE(55657))}; invoke(t87416, NM(53), SITE(55658), t87417, uint32_t(1)); }); });
if (truthy(element(M7_44758, 0.0))) {
{
if ((({ Value t87418 = get(element(M7_44758, 0.0), NM(149), SITE(55659)); equal(t87418, ({ 0.0; undefined; })); }) && less(t_44755, Value(8.0), 0))) {
(void)({ const Value t87419 = TX(1294); set(element(M7_44758, 0.0), NM(58), t87419, SITE(55660)); t87419; });
(void)({ const Value t87420 = TX(4499); set(element(M7_44758, 0.0), NM(177), t87420, SITE(55661)); t87420; });
}
}
}
Value a2_44759 = ({ Value t87421 = listed({listed({Value(0.0), add(get(P16_44745, NM(332), SITE(55662)), Value(0.5)), TX(88)}), listed({Value(4.4), add(get(P16_44745, NM(332), SITE(55663)), Value(0.5)), TX(88)}), listed({Value(6.6), add(get(P16_44745, NM(167), SITE(55664)), Value(0.9)), TX(1128)}), listed({Value(9.0), add(get(P16_44745, NM(167), SITE(55665)), Value(0.9)), TX(1129)}), listed({Value(10.4), add(get(P16_44745, NM(167), SITE(55666)), Value(0.4)), TX(1128)})}); f5680(t_44755, TX(2711), t87421, made(SHAPE(231), {Value((-1.0))})); }); Value b_44760 = ({ Value t87422 = listed({listed({Value(0.0), add(get(P16_44745, NM(332), SITE(55667)), Value(1.2)), TX(88)}), listed({Value(5.0), add(get(P16_44745, NM(332), SITE(55668)), Value(1.2)), TX(88)}), listed({Value(7.4), add(get(P16_44745, NM(167), SITE(55669)), Value(2.0)), TX(1463)}), listed({Value(10.0), add(get(P16_44745, NM(167), SITE(55670)), Value(2.0)), TX(1129)})}); f5680(t_44755, TX(4500), t87422, made(SHAPE(231), {Value((-1.0))})); }); Value r_44761 = ({ Value t87423 = listed({listed({Value(0.0), Value((num(get(P16_44745, NM(12), SITE(55671))) - 0.6)), TX(88)}), listed({Value(6.2), Value((num(get(P16_44745, NM(12), SITE(55672))) - 0.6)), TX(88)}), listed({Value(7.4), add(get(P16_44745, NM(210), SITE(55673)), Value(0.35)), TX(1103)}), listed({Value(8.9), add(get(P16_44745, NM(210), SITE(55674)), Value(0.35)), TX(1128)}), listed({Value(9.8), add(get(P16_44745, NM(210), SITE(55675)), Value(0.35)), TX(1337)}), listed({Value(10.6), add(get(P16_44745, NM(210), SITE(55676)), Value(0.35)), TX(1103)})}); f5680(t_44755, TX(2863), t87423, made(SHAPE(231), {Value(1.0)})); });
if (less(t_44755, Value(10.2), 1)) {
(void)({ const double t87424 = 1.0; set(r_44761, NM(826), Value(t87424), SITE(55677)); t87424; });
}
if ((({ Value t87425 = get(r_44761, NM(149), SITE(55678)); equal(t87425, ({ 0.0; undefined; })); }) || less(t_44755, Value(6.3), 1))) {
(void)({ const Value t87426 = TX(2863); set(r_44761, NM(130), t87426, SITE(55679)); t87426; });
}
return made(SHAPE(967), {made(SHAPE(968), {dx_44756, Value((num(dx_44756) / 0.33)), Value((num(dx_44756) / 0.33)), Value(0.0), Value(false)}), ({ const Value t87428 = ({ Arr* t87427 = array(4); spread(t87427, M7_44758); t87427->push(a2_44759); t87427->push(b_44760); t87427->push(r_44761); Value{t87427}; }); ({ const Value t87429[] = {Value(function(w6032, "", 1, {P16_44745}, 2))}; invoke(t87428, NM(53), SITE(55680), t87429, uint32_t(1)); }); }), listed({Value(function(w6033, "", 1, {P16_44745, Value(push_44757)}, 2))}), listed({Value(function(w6034, "", 1, {P16_44745, Value(push_44757), t_44755}, 2))}), Value(function(w6037, "fx", 2, {Value(hit3_44747), t_44755, G17_44746, P16_44745}, 2))});
}
// fx 168543
Value w6062(const Call& c) { (void)c;   const double hit3_44809 = num(c.fn->held_()[0]); const Value t_44817 = c.fn->held_()[1];  Value x__44830 = c[0]; Value V5_44831 = c[1]; 
{ double n3_44832 = 0.0;
for (; (n3_44832 < 10.0); (n3_44832 = (n3_44832 + 1.0))) {
{
double s2_44833 = ((n3_44832 / 10.0) * hit3_44809); double u_44834 = ((num(t_44817) - s2_44833) / 1.7);
if (((u_44834 > 0.0) && (u_44834 < 1.0))) {
(void)({ Value t87563 = ({ const Value t87560 = V5_44831; ({ const Value t87561[] = {Value((f6053(Value(s2_44833), hit3_44809) + 0.2))}; invoke(t87560, NM(122), SITE(55773), t87561, uint32_t(1)); }); }); double t87564 = ({ Value t87562 = get(V5_44831, NM(8), SITE(55774)); (num(t87562) - ((0.15 + (u_44834 * 0.6)) * num(get(V5_44831, NM(87), SITE(55775))))); }); double t87565 = ((0.2 + (u_44834 * 0.5)) * num(get(V5_44831, NM(87), SITE(55776)))); Value t87566 = listed({Value(206.0), Value(184.0), Value(138.0)}); f70(x__44830, t87563, Value(t87564), t87565, t87566, Value((0.55 * (1.0 - u_44834))), Value(n3_44832)); });
}
}
} }
return undefined;
}
// function 168652
Value w6091(const Call& c) { (void)c;   const Value d1_44916 = c.fn->held_()[0]; const Value d0_44915 = c.fn->held_()[1];  Value q2_44921 = c[0]; 
return Value(({ Value t87788 = get(q2_44921, NM(50), SITE(55909)); equal(t87788, ({ Value t87785; t87785 = ({ const Value t87787 = ({ const Value t87786 = d1_44916; truthy(t87786) ? t87786 : d0_44915; }); if (t87787.none()) goto L87784; get(t87787, NM(50), SITE(55910)); }); L87784: t87785; })); }));
}
// scene3 168764
Value f6107(Value x_45013, Value V5_45014, Value X_45015, Value w_45016, Value h4_45017, Value t_45018, Value look8_45019, Value G17_45001, double high4_45009, double wx_45008, Value host4_45011) { Globals& G = *now_; 
return ({ const Value t87873[] = {x_45013, V5_45014, X_45015, w_45016, h4_45017, made(SHAPE(1001), {G17_45001, Value(high4_45009), Value(wx_45008), host4_45011, t_45018, look8_45019})}; call(G.room5_7514, undefined, t87873, uint32_t(6)); });
}
Value w6107(const Call& c) { (void)c; const Value G17_45001 = c.fn->held_()[0]; const double high4_45009 = num(c.fn->held_()[1]); const double wx_45008 = num(c.fn->held_()[2]); const Value host4_45011 = c.fn->held_()[3]; return Value(f6107(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G17_45001, high4_45009, wx_45008, host4_45011)); }
// function 168788
Value w6113(const Call& c) { (void)c;     Value p2_45042 = c[0]; 
return ({ const Value t87936 = p2_45042; ({ const Value t87937[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t87936, NM(346), SITE(56036), t87937, uint32_t(3)); }); });
}
// hoisting 169012
Value f6155(Value c2_45207, Value G17_45208, Value y_45209, double dx_45210, double pump_45211) { Globals& G = *now_; 
const Value t88276 = ({ const Value t88275[] = {G17_45208}; call(G.arch3_5629, undefined, t88275, uint32_t(1)); }); needObject(t88276); Value d_45212 = get(t88276, NM(253), SITE(56204)); Value post2_45213 = get(t88276, NM(1034), SITE(56205)); Value out10_45214 = get(t88276, NM(585), SITE(56206)); Value hook_45215 = add(add(y_45209, get(G17_45208, NM(227), SITE(56207))), Value(0.2)); double arm3_45216 = std::asin(num(({ const Value t88277[] = {Value(((num(add(hook_45215, Value(0.1))) - 1.42) / Jmax(num(out10_45214), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp42_5617, undefined, t88277, uint32_t(3)); }))); double L3_45217 = ((num(out10_45214) / std::cos(arm3_45216)) - 0.2); Value X_45218 = add(post2_45213, Value((num(d_45212) * dx_45210)));
return made(SHAPE(1018), {X_45218, d_45212, Value(function(w6156, "draw", 2, {X_45218, Value(arm3_45216), Value(L3_45217), Value(pump_45211), y_45209, G17_45208, d_45212, out10_45214}, 2)), Value((num(X_45218) - (num(d_45212) * num(out10_45214))))});
}
// function 169221
Value w6205(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_45395 = c.fn->held_()[0]; const bool a2_45392 = truthy(c.fn->held_()[1]); const Value i1_45377 = c.fn->held_()[2]; const Value t_45391 = c.fn->held_()[3]; const Value i2_45378 = c.fn->held_()[4]; const Value H1_45379 = c.fn->held_()[5]; const Value H22_45383 = c.fn->held_()[6]; const Value c2_45375 = c.fn->held_()[7]; const Value G17_45376 = c.fn->held_()[8];  Value p_45402 = c[0]; 
return ({ const Value t88586 = h4_45395; ({ const Value t88587[] = {p_45402, (a2_45392 ? i1_45377 : (less(t_45391, Value(7.15), 0) ? i2_45378 : ({ 0.0; undefined; }))), made(SHAPE(1032), {Value((0.04 * std::sin((num(t_45391) * 4.0)))), (a2_45392 ? H1_45379 : H22_45383), Value(((a2_45392 && equal(get(c2_45375, NM(700), SITE(56387)), TX(2971))) && equal(i1_45377, ({ const Value t88588[] = {get(G17_45376, NM(148), SITE(56388))}; call(G.bodyOf_119, undefined, t88588, uint32_t(1)); }))))})}; invoke(t88586, NM(339), SITE(56389), t88587, uint32_t(3)); }); });
}
// function 169551
Value w6222(const Call& c) { (void)c;   const Value mem_45449 = c.fn->held_()[0];  Value a2_45459 = c[0]; Value b_45460 = c[1]; 
return Value(({ Value t88691 = ({ const Value t88689 = element(mem_45449, a2_45459); !t88689.none() ? t88689 : Value((-99.0)); }); (num(t88691) - num(({ const Value t88690 = element(mem_45449, b_45460); !t88690.none() ? t88690 : Value((-99.0)); }))); }));
}
// function 170017
Value w6231(const Call& c) { (void)c;   const Value R5_45496 = c.fn->held_()[0];  Value v_45521 = c[0]; Value i_45522 = c[1]; 
return Value((num(v_45521) - num(element(get(R5_45496, NM(951), SITE(56507)), i_45522))));
}
// function 171543
Value w6245(const Call& c) { (void)c;     Value q2_45595 = c[0]; 
return element(q2_45595, 1.0);
}
// setLevel 181511
Value f6417(Value n3_46289, Value all6_46290) { Globals& G = *now_; 
if (truthy(get(G.S36_6058, NM(1849), SITE(58252)))) {
return undefined;
}
Value l_46291 = element(G.LEVELS3_4430, n3_46289); Value keep4_46292 = (truthy(all6_46290) ? Value(object()) : ({ const Value t90688 = global(NM(51), SITE(58253)); ({ const Value t90689[] = {({ const Value t90690 = get(l_46291, NM(504), SITE(58254)); ({ const Value t90691[] = {Value(function(w6418, "", 1, {}, 2))}; invoke(t90690, NM(16), SITE(58255), t90691, uint32_t(1)); }); })}; invoke(t90688, NM(646), SITE(58256), t90689, uint32_t(1)); }); }));
(void)({ const Value t90692 = n3_46289; set(G.S36_6058, NM(454), t90692, SITE(58257)); t90692; });
(void)({ Value t90695 = G.S36_6058; ({ const Value t90694 = ({ Obj* t90693 = object(2); copyInto(t90693, get(l_46291, NM(206), SITE(58258))); copyInto(t90693, keep4_46292); Value{t90693}; }); set(t90695, NM(2398), t90694, SITE(58259)); t90694; }); });
(void)({ const double t90696 = 0.0; set(G.S36_6058, NM(2436), Value(t90696), SITE(58260)); t90696; });
(void)({ const Value t90697 = G.store4_4797; ({ const Value t90698[] = {TX(4911), Value(0.0)}; invoke(t90697, NM(206), SITE(58261), t90698, uint32_t(2)); }); });
(void)f6414(undefined);
if (truthy(call(G.stands4_6161, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6169, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6417(const Call& c) { (void)c;  return Value(f6417(c[0], c[1])); }
// wander 183191
Value f6448(Value t_46416, double dt_46417) { Globals& G = *now_; 
for (Walk t91654(({ const Value t91655 = G.venue_6351; ({ const Value t91656[] = {t_46416, Value(dt_46417), made(SHAPE(1118), {get(get(get(G.S36_6058, NM(1075), SITE(59328)), NM(1474), SITE(59329)), NM(1765), SITE(59330)), Value((equal(get(G.S36_6058, NM(353), SITE(59331)), TX(39)) && less(get(t_46416, NM(2393), SITE(59332)), Value(0.0), 1))), Value(function(w6449, "send", 2, {}, 2))})}; invoke(t91655, NM(2481), SITE(59333), t91656, uint32_t(3)); }); })); t91654.next();) { Value n3_46420 = t91654.now();
{
Value a2_46421 = ({ Value t91658; t91658 = ({ const Value t91659 = get(get(G.venue_6351, NM(590), SITE(59334)), NM(2057), SITE(59335)); if (t91659.none()) goto L91657; get(t91659, NM(65), SITE(59336)); }); L91657: t91658; });
if (equal(n3_46420, TX(1269))) {
(void)({ const Value t91660 = G.pa_6040; ({ const Value t91661[] = {Value(1.0), TX(1269)}; invoke(t91660, NM(1111), SITE(59337), t91661, uint32_t(2)); }); });
} else {
if (equal(n3_46420, TX(1698))) {
(void)({ const Value t91662 = G.pa_6040; ({ const Value t91663[] = {Value(1.0), TX(1698)}; invoke(t91662, NM(1111), SITE(59338), t91663, uint32_t(2)); }); });
} else {
(void)({ const Value t91664 = G.pa_6040; ({ const Value t91665[] = {Value((equal(n3_46420, TX(170)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t91668 = (equal(n3_46420, TX(170)) ? TX(170) : a2_46421); !truthy(t91668) ? t91668 : ({ const Value t91666 = G.pa_6040; ({ const Value t91667[] = {(equal(n3_46420, TX(170)) ? TX(170) : a2_46421)}; invoke(t91666, NM(58), SITE(59339), t91667, uint32_t(1)); }); }); })) ? (equal(n3_46420, TX(170)) ? TX(170) : a2_46421) : TX(5102))}; invoke(t91664, NM(1111), SITE(59340), t91665, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// under 31
Value w6486(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_226;
}
// dec 74
Value w6492(const Call& c) { (void)c; Value self = c.self;    Value kind3_46464 = c[0]; Value t91989 = c[1]; if (t91989.undef()) t91989 = Value(0.0); Value d_46465 = t91989; 
return Value(Jmax(0.0, num(add(d_46465, ({ const Value t91990 = element(element(get(self, NM(730), SITE(59698)), kind3_46464), 3.0); truthy(t91990) ? t91990 : Value(0.0); })))));
}
// roomy 688
Value w6555(const Call& c) { (void)c;      
return ({ const Value t92593 = get(get(global(NM(5), SITE(60309)), NM(6), SITE(60310)), NM(18), SITE(60311)); ({ const Value t92594[] = {TX(4902)}; invoke(t92593, NM(2416), SITE(60312), t92594, uint32_t(1)); }); });
}
// function 799
Value w6582(const Call& c) { (void)c;     Value a2_46762 = c[0]; Value b_46763 = c[1]; 
return add(a2_46762, b_46763);
}
// function 1016
Value w6622(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46898 = c.fn->held_()[0]; const Value G17_46881 = c.fn->held_()[1]; const double cw_46919 = num(c.fn->held_()[2]); const Value more8_46924 = c.fn->held_()[3]; const double y2_46918 = num(c.fn->held_()[4]); const Value h4_46879 = c.fn->held_()[5]; const double fz_46920 = num(c.fn->held_()[6]); const Value grey2_46885 = c.fn->held_()[7];  Value q2_46927 = c[0]; Value i_46928 = c[1]; 
return ({ const Value t93147[] = {x_46898, q2_46927, add(add(get(G17_46881, NM(7), SITE(60818)), Value(cw_46919)), Value(6.0)), Value((truthy(({ const bool t93148 = less(lengthOf(more8_46924, SITE(60819)), Value(2.0), 0); t93148 ? Value(t93148) : i_46928; })) ? y2_46918 : (num(h4_46879) - 70.0))), Value(fz_46920), grey2_46885}; call(G.figure_97, undefined, t93147, uint32_t(6)); });
}
// push 1218
Value w6646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_47076 = c[0]; Value idx_47077 = c[1]; Value still12_47078 = c[2]; 
double i_47079 = ({ double t93448 = ({ const Value t93444 = self; const double t93446 = num(get(t93444, NM(148), SITE(61086))); const double t93447 = (t93446 + 1.0); set(t93444, NM(148), Value(t93447), SITE(61087)); t93446; }); Jmod(t93448, num(get(self, NM(153), SITE(61088)))); });
for (Keys t93449(get(self, NM(2554), SITE(61089))); t93449.next();) { Value k_47080 = t93449.now();
(void)({ Value t93452 = element(get(self, NM(2554), SITE(61090)), k_47080); ({ const Value t93451 = (truthy(({ const Value t93450 = still12_47078; !truthy(t93450) ? t93450 : Value(equal(k_47080, TX(308))); })) ? Value(0.0) : element(row7_47076, element(idx_47077, k_47080))); put(t93452, Value(i_47079), t93451); t93451; }); });
}
return undefined;
}
// draw 1326
Value w6663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47151 = c[0]; 
Value x_47152 = ({ const Value t93620 = get(self, NM(78), SITE(61218)); invoke(t93620, NM(1227), SITE(61219), nullptr, uint32_t(0)); });
if ((!truthy(x_47152) || !truthy(get(self, NM(2555), SITE(61220))))) {
return undefined;
}
const Value t93621 = get(self, NM(78), SITE(61221)); needObject(t93621); Value w_47153 = get(t93621, NM(4), SITE(61222)); Value h4_47154 = get(t93621, NM(209), SITE(61223)); double foot8_47155 = 16.0; double H6_47156 = ((num(h4_47154) - foot8_47155) / 2.0); Value X_47157 = Value(function(w6664, "X", 1, {w_47153, self}, 2)); Value hi_47158 = ({ const Value t93622 = get(self, NM(2384), SITE(61224)); truthy(t93622) ? t93622 : get(self, NM(2555), SITE(61225)); }); Value best2_47159 = ({ const Value t93627 = ({ Value t93624; t93624 = ({ const Value t93625 = get(self, NM(367), SITE(61226)); if (t93625.none()) goto L93623; get(t93625, NM(2087), SITE(61227)); }); L93623: t93624; }); truthy(t93627) ? t93627 : ({ const Value t93626[] = {hi_47158}; call(G.peaks_52, undefined, t93626, uint32_t(1)); }); }); Value key7_47160 = ({ const Value t93631 = ({ const Value t93629 = ({ const Value t93628 = best2_47159; invoke(t93628, NM(577), SITE(61228), nullptr, uint32_t(0)); }); ({ const Value t93630[] = {get(global(NM(14), SITE(61229)), NM(15), SITE(61230))}; invoke(t93629, NM(16), SITE(61231), t93630, uint32_t(1)); }); }); invoke(t93631, NM(17), SITE(61232), nullptr, uint32_t(0)); });
if (!equal(key7_47160, get(self, NM(220), SITE(61233)))) {
{
(void)({ const Value t93632 = key7_47160; set(self, NM(220), t93632, SITE(61234)); t93632; });
(void)({ const bool t93633 = true; set(get(self, NM(78), SITE(61235)), NM(2432), Value(t93633), SITE(61236)); t93633; });
}
}
(void)({ const Value t93634 = get(self, NM(78), SITE(61237)); ({ const Value t93635[] = {Value(function(w6665, "", 1, {X_47157, h4_47154, Value(foot8_47155), w_47153, Value(H6_47156), hi_47158, best2_47159, self}, 2))}; invoke(t93634, NM(2540), SITE(61238), t93635, uint32_t(1)); }); });
Value S37_47161 = get(self, NM(367), SITE(61239));
if (truthy(S37_47161)) {
for (Walk t93636(listed({listed({get(S37_47161, NM(1314), SITE(61240)), TX(5225), Value(1.4)}), listed({get(S37_47161, NM(2271), SITE(61241)), get(G.C_30, NM(39), SITE(61242)), Value(1.8)})})); t93636.next();) { const Value t93637 = listOf(t93636.now()); Value l_47185 = element(t93637, 0.0); Value c2_47186 = element(t93637, 1.0); Value lw_47187 = element(t93637, 2.0);
{ Box* k_47188 = box(Value(0.0));
for (bool t93638 = false;; t93638 = true) { if (t93638) { k_47188 = box(k_47188->v); (k_47188->v = Value((num(k_47188->v) + 1.0)));
 } if (!less(k_47188->v, Value(2.0), 0)) break;
{
double y02_47189 = (H6_47156 * num(add(k_47188->v, Value(1.0))));
(void)({ const Value t93639 = c2_47186; set(x_47152, NM(185), t93639, SITE(61243)); t93639; });
(void)({ const Value t93640 = lw_47187; set(x_47152, NM(189), t93640, SITE(61244)); t93640; });
(void)({ const Value t93641 = TX(109); set(x_47152, NM(183), t93641, SITE(61245)); t93641; });
(void)({ const Value t93642 = x_47152; invoke(t93642, NM(186), SITE(61246), nullptr, uint32_t(0)); });
Box* on13_47190 = box(Value(false));
(void)({ const Value t93644 = ({ const Value t93643[] = {l_47185}; call(G.evened_53, undefined, t93643, uint32_t(1)); }); ({ const Value t93645[] = {Value(function(w6672, "", 2, {Value(reinterpret_cast<uint64_t>(k_47188), 0), X_47157, Value(y02_47189), Value(H6_47156), Value(reinterpret_cast<uint64_t>(on13_47190), 0), x_47152, self}, 2))}; invoke(t93644, NM(21), SITE(61247), t93645, uint32_t(1)); }); });
(void)({ const Value t93646 = x_47152; invoke(t93646, NM(190), SITE(61248), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t93647 = t_47151; !truthy(t93647) ? t93647 : Value(less(get(t_47151, NM(0), SITE(61249)), Value(200.0), 1)); }))) {
(void)({ const Value t93648 = listed({Value(Jmax(0.0, num(get(t_47151, NM(1921), SITE(61250))))), Value(Jmax(0.0, num(get(t_47151, NM(1), SITE(61251)))))}); ({ const Value t93649[] = {Value(function(w6673, "", 2, {Value(H6_47156), w_47153, X_47157, t_47151, x_47152, self}, 2))}; invoke(t93648, NM(21), SITE(61252), t93649, uint32_t(1)); }); });
}
return undefined;
}
// function 1382
Value w6673(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_47156 = num(c.fn->held_()[0]); const Value w_47153 = c.fn->held_()[1]; const Value X_47157 = c.fn->held_()[2]; const Value t_47151 = c.fn->held_()[3]; const Value x_47152 = c.fn->held_()[4];  Value v_47195 = c[0]; Value k_47196 = c[1]; 
double y02_47197 = (H6_47156 * num(add(k_47196, Value(1.0)))); double py2_47198 = (y02_47197 - (num(({ const Value t93707[] = {Value((num(v_47195) / num(element(get(self, NM(13), SITE(61299)), k_47196))))}; call(G.clamp_34, undefined, t93707, uint32_t(1)); })) * (H6_47156 - 20.0))); double px3_47199 = Jmin(num(w_47153), num(({ const Value t93708[] = {get(t_47151, NM(0), SITE(61300))}; call(X_47157, undefined, t93708, uint32_t(1)); })));
(void)({ const Value t93709 = TX(2515); set(x_47152, NM(185), t93709, SITE(61301)); t93709; });
(void)({ const double t93710 = 1.0; set(x_47152, NM(189), Value(t93710), SITE(61302)); t93710; });
(void)({ const Value t93711 = x_47152; invoke(t93711, NM(186), SITE(61303), nullptr, uint32_t(0)); });
(void)({ const Value t93712 = x_47152; ({ const Value t93713[] = {Value(px3_47199), Value(y02_47197)}; invoke(t93712, NM(193), SITE(61304), t93713, uint32_t(2)); }); });
(void)({ const Value t93714 = x_47152; ({ const Value t93715[] = {Value(px3_47199), Value(py2_47198)}; invoke(t93714, NM(192), SITE(61305), t93715, uint32_t(2)); }); });
(void)({ const Value t93716 = x_47152; invoke(t93716, NM(190), SITE(61306), nullptr, uint32_t(0)); });
(void)({ const Value t93717 = get(G.C_30, NM(39), SITE(61307)); set(x_47152, NM(27), t93717, SITE(61308)); t93717; });
(void)({ const Value t93718 = x_47152; invoke(t93718, NM(186), SITE(61309), nullptr, uint32_t(0)); });
(void)({ const Value t93719 = x_47152; ({ const Value t93720[] = {Value(px3_47199), Value(py2_47198), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t93719, NM(202), SITE(61310), t93720, uint32_t(5)); }); });
(void)({ const Value t93721 = x_47152; invoke(t93721, NM(188), SITE(61311), nullptr, uint32_t(0)); });
return undefined;
}
// classics 1437
Value w6680(const Call& c) { (void)c;     const Value t93762 = c[0]; needObject(t93762); Value clk2_47228 = get(t93762, NM(2557), SITE(61342)); Value mix40_47229 = get(t93762, NM(753), SITE(61343)); Value clamp54_47230 = get(t93762, NM(1521), SITE(61344)); Value oilP2_47231 = get(t93762, NM(2543), SITE(61345)); Value oilT2_47232 = get(t93762, NM(2394), SITE(61346)); Value water5_47233 = get(t93762, NM(1511), SITE(61347)); Value fuel2_47234 = get(t93762, NM(473), SITE(61348)); Value press3_47235 = get(t93762, NM(2190), SITE(61349)); Value volt2_47236 = get(t93762, NM(2558), SITE(61350)); Value num22_47237 = get(t93762, NM(2559), SITE(61351)); Value TAU87_47238 = get(t93762, NM(2560), SITE(61352)); Value U2_47239 = get(t93762, NM(1006), SITE(61353)); Value bodyOf3_47240 = get(t93762, NM(1992), SITE(61354)); 
Value DIN3_47241 = made(SHAPE(1139), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_47242 = made(SHAPE(1139), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_47243 = made(SHAPE(1139), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_47244 = ({ Obj* t93763 = object(2); copyInto(t93763, SANS3_47242); t93763->put(NM(2561), Value(0.14)); Value{t93763}; }); Value ITAL_47245 = made(SHAPE(1139), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT9_47246 = made(SHAPE(1140), {Value(0.6), Value(0.13), Value(1.0), TX(109)}); Value WIDE15_47247 = made(SHAPE(1139), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_47248 = made(SHAPE(1141), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_47250 = made(SHAPE(1142), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_47253 = TX(5229); double PI42_47254 = (M_PI / 4.0);

Value figured_47258 = Value(function(w6687, "figured", 6, {SANS3_47242, clk2_47228, mix40_47229, U2_47239}, 2));

return listed({made(SHAPE(1143), {Value(1.5), TX(3320), TX(5230), made(SHAPE(1144), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6695, "back", 3, {DIN3_47241, U2_47239, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6696, "live", 4, {fuel2_47234, oilP2_47231, water5_47233, num22_47237, clk2_47228, SOFT9_47246, TOP13_47250, bodyOf3_47240, clamp54_47230, U2_47239}, 0))}), made(SHAPE(1145), {Value(1.56), TX(3320), TX(5231), Value(function(w6698, "max", 1, {}, 2)), made(SHAPE(1146), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6699, "bend", 1, {}, 2))}), Value(function(w6700, "back", 3, {LEAN4_47244}, 0)), Value(function(w6701, "live", 4, {clamp54_47230, press3_47235, U2_47239, oilT2_47232, oilP2_47231, water5_47233}, 0))}), made(SHAPE(1147), {Value(1.62), TX(3320), TX(5230), made(SHAPE(1144), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5232), Value(function(w6703, "back", 3, {DIN3_47241, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6704, "live", 4, {fuel2_47234, water5_47233, DIN3_47241, num22_47237, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240, clamp54_47230}, 0))}), made(SHAPE(1148), {Value(1.46), TX(3320), TX(5233), TX(5230), Value(function(w6705, "max", 1, {}, 2)), made(SHAPE(1144), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6706, "back", 2, {ITAL_47245}, 0)), Value(function(w6708, "live", 4, {oilT2_47232, water5_47233, fuel2_47234, oilP2_47231, volt2_47236, ITAL_47245}, 0))}), made(SHAPE(1143), {Value(1.5), TX(3320), TX(5231), made(SHAPE(1144), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6710, "back", 3, {TALL9_47243, U2_47239, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6712, "live", 4, {press3_47235, oilP2_47231, water5_47233, fuel2_47234, clamp54_47230, TALL9_47243, num22_47237, clk2_47228, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1149), {Value(1.66), TX(3320), TX(5230), made(SHAPE(1144), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6714, "back", 3, {ITAL_47245}, 0)), Value(function(w6716, "live", 4, {water5_47233, oilP2_47231, fuel2_47234, oilT2_47232, volt2_47236, num22_47237, ITAL_47245}, 0))}), made(SHAPE(1150), {Value(1.44), TX(3320), TX(5230), Value(1000.0), made(SHAPE(1144), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6718, "back", 2, {SOFT9_47246, clk2_47228}, 0)), Value(function(w6719, "live", 4, {fuel2_47234, clk2_47228, clamp54_47230, volt2_47236, SOFT9_47246}, 0))}), made(SHAPE(1151), {Value(1.62), TX(3320), TX(5234), made(SHAPE(1144), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6720, "back", 3, {DIN3_47241, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6721, "live", 4, {fuel2_47234, water5_47233, clk2_47228, clamp54_47230, num22_47237, DIN3_47241, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1152), {Value(1.62), TX(3320), TX(5231), made(SHAPE(1144), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5235)}), listed({Value(0.0), TX(5236)}), listed({Value(62.0), TX(5237)})}), Value(function(w6722, "back", 3, {SANS3_47242, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6724, "live", 4, {clk2_47228, clamp54_47230, water5_47233, fuel2_47234, oilP2_47231, oilT2_47232, volt2_47236, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1145), {Value(1.5), TX(3320), TX(3111), Value(function(w6726, "max", 0, {}, 2)), made(SHAPE(1144), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6727, "back", 3, {TAU87_47238}, 0)), Value(function(w6728, "live", 4, {U2_47239, oilT2_47232, water5_47233, fuel2_47234, clamp54_47230, num22_47237}, 0))}), made(SHAPE(1153), {Value(1.56), TX(3320), TX(5231), Value(1000.0), made(SHAPE(1144), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5238), Value(function(w6730, "back", 3, {SANS3_47242, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6731, "live", 4, {clk2_47228, clamp54_47230, fuel2_47234, water5_47233, oilP2_47231, volt2_47236, U2_47239, num22_47237, SANS3_47242, TOP13_47250, bodyOf3_47240}, 0))}), made(SHAPE(1154), {Value(1.6), TX(3320), TX(5230), Value(1000.0), made(SHAPE(1144), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6732, "back", 3, {LEAN4_47244, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6734, "live", 4, {clk2_47228, clamp54_47230, water5_47233, fuel2_47234, LEAN4_47244, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1155), {Value(1.96), TX(3320), TX(5230), Value(function(w6735, "max", 0, {}, 2)), made(SHAPE(1144), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5239)}), listed({Value(154.0), Value((-44.0)), TX(5240)}), listed({Value(110.0), Value(22.0), TX(3921)}), listed({Value(154.0), Value(22.0), TX(5241)})}), Value(function(w6736, "back", 3, {TALL9_47243, TAU87_47238, U2_47239, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6737, "live", 4, {fuel2_47234, water5_47233, oilP2_47231, clamp54_47230, TAU87_47238, clk2_47228, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.9), TX(3320), TX(5231), Value(100.0), Value(function(w6739, "max", 1, {}, 2)), made(SHAPE(1144), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5239)}), listed({Value(139.0), Value((-6.0)), TX(5242)}), listed({Value(139.0), Value(44.0), TX(3921)})}), Value(function(w6740, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6743, "live", 4, {fuel2_47234, water5_47233, oilP2_47231, clk2_47228, clamp54_47230, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1157), {Value(1.5), TX(3320), TX(5230), Value(function(w6745, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1144), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5243)}), listed({Value((-62.0)), Value(72.0), TX(3921)}), listed({Value(62.0), Value(72.0), TX(5239)}), listed({Value(116.0), Value(72.0), TX(5244)})}), Value(function(w6746, "back", 3, {DIN3_47241, U2_47239, TAU87_47238, TOP13_47250, bodyOf3_47240, figured_47258, LEAN0_47248}, 0)), Value(function(w6747, "live", 4, {water5_47233, oilP2_47231, fuel2_47234, TAU87_47238, clk2_47228, SOFT9_47246, TOP13_47250, bodyOf3_47240, clamp54_47230, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.86), TX(3320), TX(5234), Value(1000.0), Value(function(w6749, "max", 0, {}, 2)), made(SHAPE(1144), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5240), TX(1281), TX(1987)}), listed({Value(125.0), Value(48.0), TX(5239), TX(1989), TX(1727)})}), Value(function(w6750, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6751, "live", 4, {water5_47233, fuel2_47234, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(2.0), TX(3320), TX(5234), Value(1000.0), Value(function(w6754, "max", 0, {}, 2)), made(SHAPE(1144), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1989), TX(1727), TX(5239)}), listed({Value((-112.0)), Value(4.0), TX(1281), TX(1987), TX(5240)})}), Value(function(w6755, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6756, "live", 4, {fuel2_47234, water5_47233, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1158), {Value(1.46), TX(2062), listed({TX(5245), Value(9.0)}), TX(5234), Value(1000.0), made(SHAPE(1144), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6759, "back", 3, {DIN3_47241, clk2_47228}, 0)), Value(function(w6761, "live", 4, {num22_47237, U2_47239, DIN3_47241, fuel2_47234, water5_47233, clamp54_47230, clk2_47228}, 0))}), made(SHAPE(1159), {Value(1.8), TX(3320), TX(5234), Value(1000.0), Value(function(w6763, "max", 0, {}, 2)), made(SHAPE(1144), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6764, "back", 3, {figured_47258, U2_47239, clk2_47228}, 0)), Value(function(w6766, "live", 4, {water5_47233, fuel2_47234, oilP2_47231, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, U2_47239}, 0))}), made(SHAPE(1160), {Value(1.5), TX(3320), TX(3111), Value(1000.0), Value(function(w6769, "max", 0, {}, 2)), made(SHAPE(1144), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6770, "back", 3, {LEAN4_47244}, 0)), Value(function(w6771, "live", 4, {water5_47233, fuel2_47234, clamp54_47230, LEAN4_47244, num22_47237, U2_47239}, 0))}), made(SHAPE(1160), {Value(1.7), TX(3320), TX(5230), Value(1000.0), Value(function(w6773, "max", 0, {}, 2)), made(SHAPE(1144), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6774, "back", 3, {clk2_47228, SANS3_47242, U2_47239}, 0)), Value(function(w6775, "live", 4, {SANS3_47242, clk2_47228, clamp54_47230}, 0))}), made(SHAPE(1161), {Value(1.68), TX(3320), TX(5234), Value(1000.0), Value(function(w6776, "max", 0, {}, 2)), made(SHAPE(1144), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6777, "back", 3, {figured_47258, U2_47239}, 0)), Value(function(w6778, "live", 4, {fuel2_47234, clamp54_47230, water5_47233, clk2_47228, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.9), TX(3320), TX(5234), Value(1000.0), Value(function(w6780, "max", 0, {}, 2)), made(SHAPE(1144), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6781, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6783, "live", 4, {oilT2_47232, volt2_47236, water5_47233, fuel2_47234, clk2_47228, clamp54_47230, SANS3_47242, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1159), {Value(1.76), TX(3320), TX(5230), Value(1000.0), Value(function(w6785, "max", 0, {}, 2)), made(SHAPE(1144), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6786, "back", 3, {SANS3_47242, figured_47258, U2_47239, clk2_47228}, 0)), Value(function(w6787, "live", 4, {clk2_47228, clamp54_47230, fuel2_47234, SOFT9_47246, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.94), TX(3320), TX(5234), Value(1000.0), Value(function(w6789, "max", 1, {}, 2)), made(SHAPE(1144), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6790, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6791, "live", 4, {water5_47233, fuel2_47234, oilP2_47231, volt2_47236, clk2_47228, clamp54_47230, press3_47235, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1162), {Value(1.82), TX(3320), TX(5230), Value(1000.0), Value(function(w6794, "max", 1, {}, 2)), made(SHAPE(1144), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5246), TX(5247)}), listed({Value((-44.0)), Value(12.0), TX(5248), TX(5243)}), listed({Value((-44.0)), Value(44.0), TX(5249), TX(3921)})}), Value(function(w6795, "back", 3, {U2_47239, clk2_47228, SANS3_47242}, 0)), Value(function(w6797, "live", 4, {water5_47233, clamp54_47230, clk2_47228}, 0))}), made(SHAPE(1160), {Value(1.74), TX(3320), TX(5230), Value(1000.0), Value(function(w6799, "max", 0, {}, 2)), made(SHAPE(1144), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6800, "back", 3, {clk2_47228, SANS3_47242, U2_47239}, 0)), Value(function(w6802, "live", 4, {clk2_47228, clamp54_47230}, 0))}), made(SHAPE(1156), {Value(1.92), TX(3320), TX(5234), Value(100.0), Value(function(w6804, "max", 0, {}, 2)), made(SHAPE(1144), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3921), TX(4122), TX(5250), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5243), TX(4122), TX(5251), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3921), TX(10), TX(5252), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5253), TX(10), TX(4681), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1989), TX(1727), Value(19.0)})}), Value(function(w6805, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6807, "live", 4, {oilT2_47232, water5_47233, oilP2_47231, clamp54_47230, press3_47235, fuel2_47234, clk2_47228, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.98), TX(3320), TX(5234), Value(100.0), Value(function(w6810, "max", 1, {}, 2)), made(SHAPE(1144), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5237), TX(5252), TX(5254), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3921), TX(4122), TX(5250), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5252), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5243), TX(4122), TX(5251), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5239), TX(1989), TX(1727), Value(25.0)})}), Value(function(w6811, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6813, "live", 4, {volt2_47236, oilT2_47232, oilP2_47231, water5_47233, fuel2_47234, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1155), {Value(1.98), TX(3320), TX(5234), Value(function(w6816, "max", 0, {}, 2)), made(SHAPE(1144), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3120), TX(1930)}), listed({Value((-25.6)), Value(51.0), TX(1726), TX(5255)}), listed({Value(0.0), Value(51.0), TX(41), TX(4681)}), listed({Value(25.6), Value(51.0), TX(5242), TX(5251)}), listed({Value(150.0), Value((-23.0)), TX(5256), TX(5252)}), listed({Value(150.0), Value(37.0), TX(5257), TX(5258)})}), Value(function(w6817, "back", 3, {clk2_47228, U2_47239}, 0)), Value(function(w6820, "live", 4, {clamp54_47230, volt2_47236, fuel2_47234, water5_47233, clk2_47228, SANS3_47242, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.92), TX(3320), TX(5234), Value(1000.0), Value(function(w6822, "max", 1, {}, 2)), made(SHAPE(1144), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3921), TX(10), TX(5252)}), listed({Value((-146.0)), Value(40.0), TX(5237), TX(5252), TX(5254)}), listed({Value(146.0), Value((-26.0)), TX(5240), TX(1281), TX(1987)}), listed({Value(146.0), Value(40.0), TX(5239), TX(1989), TX(1727)})}), Value(function(w6823, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6824, "live", 4, {oilP2_47231, volt2_47236, water5_47233, fuel2_47234, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.9), TX(3320), TX(5234), Value(1000.0), Value(function(w6827, "max", 1, {}, 2)), made(SHAPE(1144), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1989), TX(1727)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1281), TX(1987)})}), Value(function(w6828, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6830, "live", 4, {fuel2_47234, water5_47233, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1155), {Value(1.72), TX(3320), TX(5234), Value(function(w6833, "max", 1, {}, 2)), made(SHAPE(1144), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1989), TX(1727)}), listed({Value(138.0), Value(34.0), TX(1281), TX(1987)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5259)})}), Value(function(w6834, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6836, "live", 4, {fuel2_47234, water5_47233, oilP2_47231, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.86), TX(3320), TX(5234), Value(100.0), Value(function(w6839, "max", 1, {}, 2)), made(SHAPE(1144), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6840, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6842, "live", 4, {water5_47233, fuel2_47234, clk2_47228, clamp54_47230, SANS3_47242, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1163), {Value(1.72), TX(3320), TX(5234), Value(100.0), made(SHAPE(1144), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6845, "back", 3, {figured_47258, U2_47239, clk2_47228, TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6847, "live", 4, {oilP2_47231, fuel2_47234, oilT2_47232, water5_47233, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.9), TX(3320), TX(5231), Value(1000.0), Value(function(w6850, "max", 1, {}, 2)), made(SHAPE(1144), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5260), TX(5252), TX(1726)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5261), TX(5262), TX(5263)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5262), TX(10), TX(3921)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1727), TX(1989), TX(5239)})}), Value(function(w6851, "back", 3, {figured_47258, clk2_47228, TOP13_47250, bodyOf3_47240, U2_47239}, 0)), Value(function(w6853, "live", 4, {volt2_47236, water5_47233, oilP2_47231, fuel2_47234, clk2_47228, clamp54_47230, SOFT9_47246, TOP13_47250, bodyOf3_47240, U2_47239}, 0))}), made(SHAPE(1156), {Value(1.86), TX(3320), TX(5234), Value(1000.0), Value(function(w6856, "max", 1, {}, 2)), made(SHAPE(1144), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1989), TX(1727), TX(5239)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1281), TX(1987), TX(5240)})}), Value(function(w6857, "back", 3, {clk2_47228, figured_47258, U2_47239}, 0)), Value(function(w6859, "live", 4, {fuel2_47234, water5_47233, clk2_47228, clamp54_47230, SANS3_47242, SOFT9_47246, U2_47239}, 0))}), made(SHAPE(1150), {Value(1.58), TX(3320), TX(5230), Value(1000.0), made(SHAPE(1144), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6862, "back", 3, {figured_47258, SOFT9_47246, U2_47239, Value(PI42_47254), TOP13_47250, bodyOf3_47240}, 0)), Value(function(w6863, "live", 4, {clamp54_47230, fuel2_47234, W0_47253, SOFT9_47246, clk2_47228, TOP13_47250, bodyOf3_47240, U2_47239}, 0))})});
}
// back 1873
Value w6722(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47242 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47495 = c[0]; Value S37_47496 = c[1]; Value D10_47497 = c[2]; 
Value W9_47498 = TX(5443); Value dim15_47499 = TX(5444);
(void)({ const Value t94395 = p_47495; ({ const Value t94396[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5445), TX(5446), Value(1.4)}; invoke(t94395, NM(312), SITE(61721), t94396, uint32_t(5)); }); });
(void)({ const Value t94397 = p_47495; ({ const Value t94398[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5447), TX(5448)}; invoke(t94397, NM(84), SITE(61722), t94398, uint32_t(7)); }); });
for (Walk t94399(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t94399.next();) { const Value t94400 = listOf(t94399.now()); Value x_47501 = element(t94400, 0.0); Value r_47502 = element(t94400, 1.0);
{
(void)({ const Value t94401 = p_47495; ({ const Value t94402[] = {x_47501, Value((-38.0)), r_47502, TX(5449)}; invoke(t94401, NM(267), SITE(61723), t94402, uint32_t(4)); }); });
(void)({ const Value t94403 = p_47495; ({ const Value t94404[] = {x_47501, Value((-38.0)), Value((num(r_47502) - 1.4)), TX(5450), TX(5451)}; invoke(t94403, NM(841), SITE(61724), t94404, uint32_t(5)); }); });
}
}
(void)({ const Value t94405 = p_47495; ({ const Value t94406[] = {S37_47496, Value(51.0), made(SHAPE(1165), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_47498, W9_47498, W9_47498}), TX(5452)})}; invoke(t94405, NM(2585), SITE(61725), t94406, uint32_t(3)); }); });
(void)({ const Value t94407 = p_47495; ({ const Value t94408[] = {S37_47496, get(S37_47496, NM(24), SITE(61726)), get(S37_47496, NM(256), SITE(61727)), Value(49.0), Value(4.6), TX(5453)}; invoke(t94407, NM(1050), SITE(61728), t94408, uint32_t(6)); }); });
(void)({ const Value t94409 = p_47495; ({ const Value t94410[] = {S37_47496, Value(35.0), Value(12.0), W9_47498, made(SHAPE(1179), {SANS3_47242})}; invoke(t94409, NM(2586), SITE(61729), t94410, uint32_t(5)); }); });
(void)({ const Value t94411 = p_47495; ({ const Value t94412[] = {add(TX(5283), get(S37_47496, NM(2587), SITE(61730))), Value(97.0), Value((-55.0)), Value(7.0), dim15_47499, made(SHAPE(1177), {Value(5.4), Value(26.0)})}; invoke(t94411, NM(118), SITE(61731), t94412, uint32_t(6)); }); });
(void)({ Value t94413 = f6682(D10_47497, TOP13_47250, bodyOf3_47240); f6693(p_47495, (-11.0), (-38.0), 54.0, t94413, made(SHAPE(1175), {Value(20.0), W9_47498, Value((-124.0)), Value(124.0)}), figured_47258, LEAN0_47248, U2_47239); });
(void)({ const Value t94414 = p_47495; ({ const Value t94415[] = {get(U2_47239, NM(153), SITE(61732)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_47499}; invoke(t94414, NM(118), SITE(61733), t94415, uint32_t(5)); }); });

(void)f6723((-90.0), TX(5242), 4.0, clk2_47228, p_47495, W9_47498, dim15_47499);
(void)f6723(0.0, TX(5239), 0.0, clk2_47228, p_47495, W9_47498, dim15_47499);
(void)f6723(90.0, TX(3921), 4.0, clk2_47228, p_47495, W9_47498, dim15_47499);
(void)({ const Value t94416 = p_47495; ({ const Value t94417[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5345), TX(4192), Value(1.3)}; invoke(t94416, NM(84), SITE(61734), t94417, uint32_t(8)); }); });
for (Walk t94418(get(self, NM(1133), SITE(61735))); t94418.next();) { const Value t94419 = listOf(t94418.now()); Value x_47511 = element(t94419, 0.0); Value n3_47512 = element(t94419, 1.0);
{
(void)({ const Value t94420 = p_47495; ({ const Value t94421[] = {x_47511, Value(65.0), Value(29.0), TX(5266)}; invoke(t94420, NM(267), SITE(61736), t94421, uint32_t(4)); }); });
(void)({ const Value t94422 = p_47495; ({ const Value t94423[] = {x_47511, Value(65.0), Value(28.0), Value(1.6), TX(5454)}; invoke(t94422, NM(48), SITE(61737), t94423, uint32_t(5)); }); });
(void)({ const Value t94424 = p_47495; ({ const Value t94425[] = {x_47511, Value(65.0), Value(26.0), Value((truthy(x_47511) ? (-120.0) : 0.0)), Value((truthy(x_47511) ? 120.0 : 360.0)), made(SHAPE(1167), {Value((truthy(x_47511) ? 6.0 : 12.0)), n3_47512, TX(5455), Value(1.2), W9_47498, Value(6.8), Value(0.5), (less(x_47511, Value(0.0), 0) ? TX(5452) : null)})}; invoke(t94424, NM(102), SITE(61738), t94425, uint32_t(6)); }); });
}
}
for (Walk t94426(listed({Value((-132.0)), Value(132.0)})); t94426.next();) { Value x_47513 = t94426.now();
(void)({ const Value t94427 = p_47495; ({ const Value t94428[] = {Value((num(x_47513) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5345), TX(5434), Value(1.0)}; invoke(t94427, NM(84), SITE(61739), t94428, uint32_t(8)); }); });
}
return undefined;
}
// function 2265
Value w6748(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47686 = c.fn->held_()[0]; const Value N8_47691 = c.fn->held_()[1];  Value f3_47695 = c[0]; Value i_47696 = c[1]; 
return ({ const Value t94961 = p_47686; ({ const Value t94962[] = {element(element(get(self, NM(1194), SITE(62050)), i_47696), 0.0), element(element(get(self, NM(1194), SITE(62051)), i_47696), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_47695, N8_47691}; invoke(t94961, NM(2590), SITE(62052), t94962, uint32_t(7)); }); });
}
// function 3500
Value w6860(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48499 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48504 = c.fn->held_()[3]; const Value hub2_48505 = c.fn->held_()[4];  Value f3_48506 = c[0]; Value i_48507 = c[1]; 
const Value t96857 = listOf(element(get(self, NM(1194), SITE(63149)), i_48507)); Value X_48508 = element(t96857, 0.0); Value y_48509 = element(t96857, 1.0); Value d_48510 = element(t96857, 2.0);
(void)({ const Value t96858 = p_48499; ({ const Value t96859[] = {X_48508, y_48509, ({ const Value t96860[] = {Value((num(d_48510) * (90.0 - (96.0 * num(({ const Value t96861[] = {f3_48506, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96861, uint32_t(3)); }))))))}; call(clk2_47228, undefined, t96860, uint32_t(1)); }), TX(5315), Value(26.0), Value(2.2), N8_48504, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96858, NM(685), SITE(63150), t96859, uint32_t(9)); }); });
(void)({ const Value t96862 = p_48499; ({ const Value t96863[] = {X_48508, y_48509, Value(7.0), hub2_48505}; invoke(t96862, NM(267), SITE(63151), t96863, uint32_t(4)); }); });
return undefined;
}
// live 5035
Value w6980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49149 = c[0]; Value S37_49150 = c[1]; Value D10_49151 = c[2]; Value v_49152 = c[3]; 
double lit7_49153 = (({ Value t98121 = get(v_49152, NM(0), SITE(63980)); (num(t98121) / num(get(S37_49150, NM(256), SITE(63981)))); }) * 22.0);
(void)({ const Value t98122 = self; ({ const Value t98123[] = {p_49149, S37_49150, Value(function(w6981, "", 2, {Value(lit7_49153), S37_49150, v_49152}, 2))}; invoke(t98122, NM(1085), SITE(63982), t98123, uint32_t(3)); }); });
(void)({ const Value t98124 = p_49149; ({ const Value t98125[] = {Value(0.0), Value(50.0), ({ const Value t98126 = p_49149; ({ const Value t98127[] = {S37_49150, get(v_49152, NM(0), SITE(63983))}; invoke(t98126, NM(1428), SITE(63984), t98127, uint32_t(2)); }); }), TX(4709), Value(129.0), Value(5.0), TX(5946), Value(0.0), made(SHAPE(144), {Value(101.0)})}; invoke(t98124, NM(685), SITE(63985), t98125, uint32_t(9)); }); });
(void)({ const Value t98128 = p_49149; ({ const Value t98129[] = {get(v_49152, NM(38), SITE(63986)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t98130 = v_49152; ({ const Value t98131[] = {TX(5316), TX(5951)}; invoke(t98130, NM(274), SITE(63987), t98131, uint32_t(2)); }); }), made(SHAPE(1212), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t98128, NM(2584), SITE(63988), t98129, uint32_t(6)); }); });
(void)({ const Value t98132 = p_49149; ({ const Value t98133[] = {get(v_49152, NM(1048), SITE(63989)), Value(0.0), Value(75.0), Value(22.0), TX(5658), ({ Obj* t98134 = object(3); copyInto(t98134, G.SQUARE_161); t98134->put(NM(2561), Value(0.16)); t98134->put(NM(2435), Value(70.0)); Value{t98134}; })}; invoke(t98132, NM(2584), SITE(63990), t98133, uint32_t(6)); }); });
(void)({ const Value t98135 = p_49149; ({ const Value t98136[] = {get(v_49152, NM(2592), SITE(63991)), Value(62.0), Value(79.0), Value(8.6), TX(5949), made(SHAPE(1213), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t98135, NM(39), SITE(63992), t98136, uint32_t(6)); }); });
(void)({ const Value t98137 = p_49149; ({ const Value t98138[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5952)}; invoke(t98137, NM(250), SITE(63993), t98138, uint32_t(5)); }); });
(void)({ const Value t98139 = p_49149; ({ const Value t98140[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t98141[] = {({ const Value t98142[] = {get(v_49152, NM(160), SITE(63994))}; call(G.oilT_147, undefined, t98142, uint32_t(1)); })}; call(G.clamp2_128, undefined, t98141, uint32_t(1)); })))), Value(5.0), TX(5953)}; invoke(t98139, NM(250), SITE(63995), t98140, uint32_t(5)); }); });
return undefined;
}
// pos 6617
Value w7124(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49851 = c[0]; Value r_49852 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t100476[] = {Value((num(r_49852) / num(get(S37_49851, NM(256), SITE(65502)))))}; call(G.clamp2_128, undefined, t100476, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// each 6879
Value w7149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49997 = c[0]; Value L3_49998 = c[1]; Value f3_49999 = c[2]; 
(void)({ const Value t100806 = get(L3_49998, NM(2618), SITE(65771)); ({ const Value t100807[] = {Value(function(w7150, "", 2, {x_49997, f3_49999, self}, 2))}; invoke(t100806, NM(21), SITE(65772), t100807, uint32_t(1)); }); });
return undefined;
}
// function 8041
Value w7283(const Call& c) { (void)c;   const Value g_50593 = c.fn->held_()[0]; const Value ink2_50569 = c.fn->held_()[1]; const Value tone3_50561 = c.fn->held_()[2]; const Value glow4_50562 = c.fn->held_()[3];  const Value t102149 = listOf(c[0]); Value a2_50594 = element(t102149, 0.0); Value q2_50595 = element(t102149, 1.0); 
return ({ const Value t102150 = g_50593; ({ const Value t102151[] = {a2_50594, f7280(q2_50595, undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102150, NM(45), SITE(67153), t102151, uint32_t(2)); }); });
}
// metres 9259
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51204 = c[0]; Value k_51205 = c[1]; 
return Value(((num(get(self, NM(259), SITE(68581))) * Jmin(num(w_51204), 640.0)) / num(k_51205)));
}
// za 9715
Value w7473(const Call& c) { (void)c;     Value p_51553 = c[0]; 
return ({ const Value t104298 = Value((num(p_51553) * 15.7)); ({ const Value t104299[] = {Value(2.0)}; invoke(t104298, NM(201), SITE(68990), t104299, uint32_t(1)); }); });
}
// own2 9768
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value t_51576 = c[0]; 
return Value(!equal(({ const Value t104320[] = {t_51576}; call(G.script_366, undefined, t104320, uint32_t(1)); }), TX(2)));
}
// area 10665
Value w7535(const Call& c) { (void)c;     Value l_51751 = c[0]; 
double a2_51752 = 0.0;
{ double i_51753 = 0.0; double j_51754 = (num(lengthOf(l_51751, SITE(69198))) - 1.0);
for (; ({ double t104562 = i_51753; less(Value(t104562), lengthOf(l_51751, SITE(69199)), 0); }); (void)(j_51754 = ({ const double t104560 = i_51753; i_51753 = (t104560 + 1.0); t104560; }))) {
(void)(a2_51752 = ({ double t104566 = a2_51752; (t104566 + ({ double t104565 = ({ Value t104563 = element(element(l_51751, j_51754), 0.0); (num(t104563) * num(element(element(l_51751, i_51753), 1.0))); }); (t104565 - ({ Value t104564 = element(element(l_51751, i_51753), 0.0); (num(t104564) * num(element(element(l_51751, j_51754), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_51752) / 2.0));
}
// workOf 10882
Value w7540(const Call& c) { Globals& G = *now_; (void)c;     Value name_51784 = c[0]; Value sh3_51785 = c[1]; 
Value w_51786 = ({ const Value t104601 = G.store_460; ({ const Value t104602[] = {sh3_51785}; invoke(t104601, NM(203), SITE(69206), t104602, uint32_t(1)); }); });
if (({ Value t104603 = w_51786; equal(t104603, ({ 0.0; undefined; })); })) {
{
double s2_51787 = 0.0;
Value l_51788 = (truthy(get(sh3_51785, NM(235), SITE(69209))) ? ({ const Value t104604 = get(sh3_51785, NM(235), SITE(69207)); ({ const Value t104605[] = {Value((-1.0))}; invoke(t104604, NM(54), SITE(69208), t104605, uint32_t(1)); }); }) : sh3_51785);
for (Walk t104606(l_51788); t104606.next();) { Value p_51789 = t104606.now();
(void)(s2_51787 = Jmod(({ double t104608 = ({ double t104607 = (s2_51787 * 31.0); (t104607 + std::fabs(double(i32((num(element(p_51789, 0.0)) * 997.0)) | i32(0.0)))); }); (t104608 + double(i32((num(element(p_51789, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t104609 = G.store_460; ({ const Value t104610[] = {sh3_51785, (w_51786 = ({ Value t104613 = ({ const Value t104611 = name_51784; ({ const Value t104612[] = {regex(TX(6586), ""), TX(2)}; invoke(t104611, NM(1575), SITE(69210), t104612, uint32_t(2)); }); }); f89(t104613, sh3_51785, s2_51787); }))}; invoke(t104609, NM(206), SITE(69211), t104610, uint32_t(2)); }); });
}
}
return w_51786;
}
// at 12115
Value w7605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52042 = c[0]; Value z_52043 = c[1]; 
if (((({ Value t105031 = get(self, NM(134), SITE(69571)); equal(t105031, ({ 0.0; undefined; })); }) || less(X_52042, get(self, NM(134), SITE(69572)), 0)) || less(X_52042, get(self, NM(135), SITE(69573)), 1))) {
(void)({ const Value t105032 = self; ({ const Value t105033[] = {X_52042, X_52042}; invoke(t105032, NM(75), SITE(69574), t105033, uint32_t(2)); }); });
}
for (Walk t105034(get(self, NM(210), SITE(69575))); t105034.next();) { Value b_52044 = t105034.now();
{
Value S37_52045 = ({ const Value t105035 = self; ({ const Value t105036[] = {b_52044, X_52042}; invoke(t105035, NM(378), SITE(69576), t105036, uint32_t(2)); }); });
if (truthy(({ const Value t105038 = ({ const Value t105037 = S37_52045; !truthy(t105037) ? t105037 : Value(less(z_52043, element(S37_52045, 0.0), 3)); }); !truthy(t105038) ? t105038 : Value(less(z_52043, element(S37_52045, 1.0), 2)); }))) {
return get(b_52044, NM(198), SITE(69577));
}
}
}
return null;
}
// sun 12380
Value w7614(const Call& c) { (void)c;   const Value K_52058 = c.fn->held_()[0];  Value q2_52060 = c[0]; 
return ({ const Value t105069 = K_52058; ({ const Value t105070[] = {({ const Value t105071 = K_52058; ({ const Value t105072[] = {({ const Value t105073 = get(K_52058, NM(198), SITE(69606)); ({ const Value t105074[] = {q2_52060}; invoke(t105073, NM(410), SITE(69607), t105074, uint32_t(1)); }); }), get(get(K_52058, NM(198), SITE(69608)), NM(79), SITE(69609)), Value(0.14)}; invoke(t105071, NM(269), SITE(69610), t105072, uint32_t(3)); }); })}; invoke(t105069, NM(268), SITE(69611), t105070, uint32_t(1)); }); });
}
// function 13596
Value w7730(const Call& c) { (void)c;   const Value K_52737 = c.fn->held_()[0]; const Value z_52739 = c.fn->held_()[1];  Value X12_52742 = c[0]; 
return ({ const Value t106781 = get(K_52737, NM(79), SITE(70679)); ({ const Value t106782[] = {X12_52742, z_52739}; invoke(t106781, NM(54), SITE(70680), t106782, uint32_t(2)); }); });
}
// H6 14936
Value f7887(Value Q6_53472, Value K_53445, Value i_53446) { 
return ({ const Value t108750 = get(K_53445, NM(79), SITE(71950)); ({ const Value t108751[] = {Q6_53472, Value((num(get(i_53446, NM(146), SITE(71951))) - 3.0))}; invoke(t108750, NM(54), SITE(71952), t108751, uint32_t(2)); }); });
}
Value w7887(const Call& c) { (void)c; const Value K_53445 = c.fn->held_()[0]; const Value i_53446 = c.fn->held_()[1]; return Value(f7887(c[0], K_53445, i_53446)); }
// rise 15044
double f7898(Value a3_53556, double peak3_53527, double W9_53526, double h4_53525, Value i_53522, Value K_53521, Value P16_53524) { 
return ({ double t108996 = f7894(a3_53556, peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524); (t108996 - f7893(a3_53556, K_53521, i_53522, P16_53524)); });
}
// football 15714
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value K_53862 = c[0]; Value q2_53863 = c[1]; Value T5_53864 = c[2]; 
const Value t109836 = K_53862; needObject(t109836); Value c2_53865 = get(t109836, NM(167), SITE(72733));
{ double j_53869 = 0.0;
for (; (j_53869 < 7.0); (j_53869 = (j_53869 + 1.0))) {
{
Value a2_53870 = ({ const Value t109838[] = {K_53862, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t109839 = T5_53864; ({ const Value t109840[] = {Value(j_53869)}; invoke(t109839, NM(165), SITE(72734), t109840, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t109841 = T5_53864; ({ const Value t109842[] = {Value((j_53869 + 9.0))}; invoke(t109841, NM(165), SITE(72735), t109842, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t109838, uint32_t(5)); });
(void)({ const Value t109843 = K_53862; ({ const Value t109844[] = {({ Value t109846 = ({ Value t109845 = get(q2_53863, NM(78), SITE(72736)); add(t109845, Value(((j_53869 - 3.0) * 5.0))); }); add(t109846, get(a2_53870, NM(7), SITE(72737))); }), get(q2_53863, NM(146), SITE(72738)), ({ const Value t109847[] = {K_53862, ({ Value t109848 = get(q2_53863, NM(148), SITE(72739)); add(t109848, Value(j_53869)); }), made(SHAPE(1315), {Value((num(get(a2_53870, NM(120), SITE(72740))) * 6.0)), get(a2_53870, NM(152), SITE(72741)), (truthy(double(i32(j_53869) & i32(1.0))) ? TX(6685) : TX(6686)), Value(0.72)})}; call(G.kid_713, undefined, t109847, uint32_t(3)); })}; invoke(t109843, NM(164), SITE(72742), t109844, uint32_t(3)); }); });
}
} }
double u_53866 = Jmod((num(get(K_53862, NM(161), SITE(72743))) * 0.35), 1.0); const Value t109852 = listOf(({ const Value t109849 = T5_53864; ({ const Value t109850[] = {({ Value t109851 = get(q2_53863, NM(78), SITE(72744)); add(t109851, Value((std::sin((num(get(K_53862, NM(161), SITE(72745))) * 0.5)) * 13.0))); })}; invoke(t109849, NM(54), SITE(72746), t109850, uint32_t(1)); }); })); Value x_53867 = element(t109852, 0.0); Value y_53868 = element(t109852, 1.0);
(void)({ const Value t109855 = ({ const Value t109853 = T5_53864; ({ const Value t109854[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t109853, NM(188), SITE(72747), t109854, uint32_t(1)); }); }); set(c2_53865, NM(27), t109855, SITE(72748)); t109855; });
(void)({ const Value t109856 = c2_53865; invoke(t109856, NM(186), SITE(72749), nullptr, uint32_t(0)); });
(void)({ const Value t109857 = c2_53865; ({ const Value t109858[] = {x_53867, Value((num(y_53868) - ((0.12 + ((2.2 * u_53866) * (1.0 - u_53866))) * num(get(T5_53864, NM(270), SITE(72750)))))), Value(Jmax(1.0, (0.13 * num(get(T5_53864, NM(270), SITE(72751)))))), Value(0.0), Value(G.TAU11_695)}; invoke(t109857, NM(202), SITE(72752), t109858, uint32_t(5)); }); });
(void)({ const Value t109859 = c2_53865; invoke(t109859, NM(188), SITE(72753), nullptr, uint32_t(0)); });
for (Walk t109860(listed({Value((-20.0)), Value(20.0)})); t109860.next();) { Value e_53871 = t109860.now();
{
const Value t109863 = listOf(({ const Value t109861 = T5_53864; ({ const Value t109862[] = {add(get(q2_53863, NM(78), SITE(72754)), e_53871)}; invoke(t109861, NM(54), SITE(72755), t109862, uint32_t(1)); }); })); Value gx_53872 = element(t109863, 0.0); Value gy_53873 = element(t109863, 1.0);
(void)({ const Value t109866 = ({ const Value t109864 = T5_53864; ({ const Value t109865[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t109864, NM(188), SITE(72756), t109865, uint32_t(1)); }); }); set(c2_53865, NM(185), t109866, SITE(72757)); t109866; });
(void)({ const double t109867 = 1.0; set(c2_53865, NM(189), Value(t109867), SITE(72758)); t109867; });
(void)({ const Value t109868 = c2_53865; invoke(t109868, NM(186), SITE(72759), nullptr, uint32_t(0)); });
(void)({ const Value t109869 = c2_53865; ({ const Value t109870[] = {gx_53872, gy_53873}; invoke(t109869, NM(193), SITE(72760), t109870, uint32_t(2)); }); });
(void)({ const Value t109871 = c2_53865; ({ const Value t109872[] = {gx_53872, Value((num(gy_53873) - (2.0 * num(get(T5_53864, NM(270), SITE(72761))))))}; invoke(t109871, NM(192), SITE(72762), t109872, uint32_t(2)); }); });
(void)({ const Value t109873 = c2_53865; ({ const Value t109874[] = {add(gx_53872, Value(((Jsign(num(e_53871)) * 1.2) * num(get(T5_53864, NM(270), SITE(72763)))))), gy_53873}; invoke(t109873, NM(192), SITE(72764), t109874, uint32_t(2)); }); });
(void)({ const Value t109875 = c2_53865; invoke(t109875, NM(190), SITE(72765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skiers 15980
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value K_53996 = c[0]; Value q2_53997 = c[1]; Value T5_53998 = c[2]; 
{ double j_53999 = 0.0;
for (; (j_53999 < 3.0); (j_53999 = (j_53999 + 1.0))) {
{
Value a2_54000 = ({ const Value t110351[] = {K_53996, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t110352 = T5_53998; ({ const Value t110353[] = {Value(1.0)}; invoke(t110352, NM(165), SITE(73119), t110353, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t110351, uint32_t(5)); });
(void)({ const Value t110354 = K_53996; ({ const Value t110355[] = {Value(({ Value t110358 = ({ Value t110356 = get(q2_53997, NM(78), SITE(73120)); add(t110356, get(a2_54000, NM(7), SITE(73121))); }); (num(t110358) - (({ Value t110357 = get(a2_54000, NM(152), SITE(73122)); (num(t110357) * j_53999); }) * 1.5)); })), get(q2_53997, NM(146), SITE(73123)), ({ Obj* t110359 = object(7); copyInto(t110359, ({ const Value t110360 = K_53996; ({ const Value t110361[] = {({ Value t110362 = get(q2_53997, NM(148), SITE(73124)); add(t110362, Value(j_53999)); })}; invoke(t110360, NM(384), SITE(73125), t110361, uint32_t(1)); }); })); t110359->put(NM(149), Value(({ double t110363 = ((num(get(a2_54000, NM(120), SITE(73126))) / 0.72) * M_PI); (t110363 + j_53999); }))); t110359->put(NM(58), TX(971)); t110359->put(NM(113), Value(3.0)); t110359->put(NM(114), ({ Value t110364 = G.HATS_712; element(t110364, j_53999); })); t110359->put(NM(152), get(a2_54000, NM(152), SITE(73127))); t110359->put(NM(87), Value(((j_53999 == 2.0) ? 0.7 : 1.0))); Value{t110359}; })}; invoke(t110354, NM(164), SITE(73128), t110355, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 16950
Value w8011(const Call& c) { (void)c;     Value e_54420 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_54420) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_54420) * 0.7))), Value(2.2)})});
}
// sandstone 17820
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54914 = c[0]; Value X_54915 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t113298[] = {sd_54914, Value(1424.0), Value((num(X_54915) / 1800.0))}; call(G.noise_261, undefined, t113298, uint32_t(3)); })))));
}
// bonfire 19823
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value K_55811 = c[0]; Value q2_55812 = c[1]; Value T5_55813 = c[2]; 
Value P16_55814 = f140(K_55811, T5_55813, undefined);
(void)({ const Value t115314 = T5_55813; ({ const Value t115315[] = {get(T5_55813, NM(7), SITE(76272)), get(T5_55813, NM(8), SITE(76273)), Value(4.0)}; invoke(t115314, NM(346), SITE(76274), t115315, uint32_t(3)); }); });
{ double e_55817 = 0.0;
for (; (e_55817 < 26.0); (e_55817 = (e_55817 + 1.0))) {
{
double u_55818 = Jmod((e_55817 * 0.618), 1.0); double a2_55819 = ((-3.7) + (7.4 * u_55818)); double h4_55820 = (1.0 + ({ double t115320 = (2.7 * std::sin((M_PI * num(({ const Value t115317[] = {Value((0.06 + (0.88 * u_55818)))}; call(G.clamp4_256, undefined, t115317, uint32_t(1)); }))))); (t115320 * (0.75 + (0.35 * num(({ const Value t115318 = T5_55813; ({ const Value t115319[] = {Value(e_55817)}; invoke(t115318, NM(165), SITE(76275), t115319, uint32_t(1)); }); }))))); })); double lean5_55821 = ({ double t115325 = ((0.5 - u_55818) * num(add(Value(1.6), ({ const Value t115321 = T5_55813; ({ const Value t115322[] = {Value((e_55817 + 30.0))}; invoke(t115321, NM(165), SITE(76276), t115322, uint32_t(1)); }); })))); (t115325 + ((num(({ const Value t115323 = T5_55813; ({ const Value t115324[] = {Value((e_55817 + 60.0))}; invoke(t115323, NM(165), SITE(76277), t115324, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t115326 = P16_55814; ({ const Value t115327[] = {listed({listed({listed({Value(a2_55819), Value(0.0)}), listed({Value((a2_55819 + lean5_55821)), Value(h4_55820)})})}), ({ Value t115328 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t115328, double(i32(e_55817) & i32(3.0))); }), Value(Jmax(1.2, ({ double t115331 = (0.12 + (0.14 * num(({ const Value t115329 = T5_55813; ({ const Value t115330[] = {Value((e_55817 + 90.0))}; invoke(t115329, NM(165), SITE(76278), t115330, uint32_t(1)); }); })))); (t115331 * num(get(T5_55813, NM(270), SITE(76279)))); })))}; invoke(t115326, NM(281), SITE(76280), t115327, uint32_t(3)); }); });
}
} }
(void)({ const Value t115332 = P16_55814; ({ const Value t115333[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t115332, NM(280), SITE(76281), t115333, uint32_t(3)); }); });
{ double e_55822 = 0.0;
for (; (e_55822 < 14.0); (e_55822 = (e_55822 + 1.0))) {
{
Value u_55823 = ({ const Value t115335 = T5_55813; ({ const Value t115336[] = {Value((e_55822 + 120.0))}; invoke(t115335, NM(165), SITE(76282), t115336, uint32_t(1)); }); }); double a2_55824 = ((-3.0) + (5.2 * num(u_55823)));
(void)({ const Value t115337 = P16_55814; ({ const Value t115338[] = {listed({listed({listed({Value(a2_55824), Value((0.15 + ({ double t115341 = (1.5 * std::sin((M_PI * num(u_55823)))); (t115341 * num(({ const Value t115339 = T5_55813; ({ const Value t115340[] = {Value((e_55822 + 140.0))}; invoke(t115339, NM(165), SITE(76283), t115340, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_55824 + 0.9)), ({ const Value t115342 = T5_55813; ({ const Value t115343[] = {Value(e_55822)}; invoke(t115342, NM(165), SITE(76284), t115343, uint32_t(1)); }); })), Value((0.3 + ({ double t115346 = (1.7 * std::sin((M_PI * num(u_55823)))); (t115346 * num(({ const Value t115344 = T5_55813; ({ const Value t115345[] = {Value((e_55822 + 160.0))}; invoke(t115344, NM(165), SITE(76285), t115345, uint32_t(1)); }); }))); })))})})}), ({ Value t115347 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t115347, Jmod(e_55822, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T5_55813, NM(270), SITE(76286))))))}; invoke(t115337, NM(281), SITE(76287), t115338, uint32_t(3)); }); });
}
} }
double on13_55815 = ({ double t115354 = ({ double t115352 = ({ Value t115351 = ({ const Value t115348 = get(K_55811, NM(198), SITE(76288)); ({ const Value t115349[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t115348, NM(81), SITE(76289), t115349, uint32_t(4)); }); }); (num(t115351) * (1.0 - num(({ const Value t115350[] = {get(K_55811, NM(140), SITE(76290)), Value(23.0), Value(23.9)}; call(G.ease_259, undefined, t115350, uint32_t(3)); })))); }); (t115352 * (less(get(K_55811, NM(140), SITE(76291)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t115354 * (1.0 - num(({ const Value t115353[] = {get(get(K_55811, NM(158), SITE(76292)), NM(141), SITE(76293)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t115353, uint32_t(3)); })))); });
if ((on13_55815 < 0.02)) {
return undefined;
}
(void)({ const Value t115355 = P16_55814; ({ const Value t115356[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_55815)), Value(0.1)}; invoke(t115355, NM(294), SITE(76294), t115356, uint32_t(6)); }); });
const Value t115357 = K_55811; needObject(t115357); Value c2_55816 = get(t115357, NM(167), SITE(76295));
for (Walk t115358(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t115358.next();) { const Value t115359 = listOf(t115358.now()); Value w_55825 = element(t115359, 0.0); Value h4_55826 = element(t115359, 1.0); Value q1_55827 = element(t115359, 2.0);
{
(void)({ const Value t115360 = c2_55816; invoke(t115360, NM(186), SITE(76296), nullptr, uint32_t(0)); });
(void)({ const Value t115361 = c2_55816; ({ const Value t115362[] = {({ const Value t115363 = P16_55814; ({ const Value t115364[] = {Value((-num(w_55825)))}; invoke(t115363, NM(122), SITE(76297), t115364, uint32_t(1)); }); }), ({ const Value t115365 = P16_55814; ({ const Value t115366[] = {Value(0.4)}; invoke(t115365, NM(276), SITE(76298), t115366, uint32_t(1)); }); })}; invoke(t115361, NM(193), SITE(76299), t115362, uint32_t(2)); }); });
{ double e_55828 = 0.0;
for (; (e_55828 <= 8.0); (e_55828 = (e_55828 + 1.0))) {
{
double u_55829 = (e_55828 / 8.0);
(void)({ const Value t115368 = c2_55816; ({ const Value t115369[] = {({ const Value t115370 = P16_55814; ({ const Value t115371[] = {({ Value t115374 = ({ const Value t115372[] = {Value((-num(w_55825))), w_55825, Value(u_55829)}; call(G.mix3_257, undefined, t115372, uint32_t(3)); }); add(t115374, Value((0.14 * std::sin(({ double t115373 = (num(get(K_55811, NM(161), SITE(76300))) * 9.0); (t115373 + e_55828); }))))); })}; invoke(t115370, NM(122), SITE(76301), t115371, uint32_t(1)); }); }), ({ const Value t115375 = P16_55814; ({ const Value t115376[] = {Value((0.4 + ({ double t115378 = (num(h4_55826) * Jpow(std::sin((M_PI * u_55829)), 0.7)); (t115378 * (truthy(double(i32(e_55828) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t115377 = (num(get(K_55811, NM(161), SITE(76302))) * 11.0); (t115377 + (e_55828 * 2.0)); })))))); })))}; invoke(t115375, NM(276), SITE(76303), t115376, uint32_t(1)); }); })}; invoke(t115368, NM(192), SITE(76304), t115369, uint32_t(2)); }); });
}
} }
(void)({ const Value t115379 = c2_55816; ({ const Value t115380[] = {({ const Value t115381 = P16_55814; ({ const Value t115382[] = {w_55825}; invoke(t115381, NM(122), SITE(76305), t115382, uint32_t(1)); }); }), ({ const Value t115383 = P16_55814; ({ const Value t115384[] = {Value(0.4)}; invoke(t115383, NM(276), SITE(76306), t115384, uint32_t(1)); }); })}; invoke(t115379, NM(192), SITE(76307), t115380, uint32_t(2)); }); });
(void)({ const Value t115385 = c2_55816; invoke(t115385, NM(191), SITE(76308), nullptr, uint32_t(0)); });
(void)({ const Value t115388 = ({ const Value t115386 = K_55811; ({ const Value t115387[] = {q1_55827, Value((0.82 * on13_55815))}; invoke(t115386, NM(268), SITE(76309), t115387, uint32_t(2)); }); }); set(c2_55816, NM(27), t115388, SITE(76310)); t115388; });
(void)({ const Value t115389 = c2_55816; invoke(t115389, NM(188), SITE(76311), nullptr, uint32_t(0)); });
}
}
{ double e_55830 = 0.0;
for (; (e_55830 < 8.0); (e_55830 = (e_55830 + 1.0))) {
(void)({ const Value t115391[] = {K_55811, q2_55812, Value(({ double t115392 = ((e_55830 < 4.0) ? (-9.0) : 4.4); (t115392 + (Jmod(e_55830, 4.0) * 1.2)); })), made(SHAPE(1363), {Value(((e_55830 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_55830, 3.0) == 1.0) ? TX(966) : ({ 0.0; undefined; })), Value(3.0), ({ Value t115393 = listed({TX(6685), TX(6741), TX(6770)}); element(t115393, Jmod(e_55830, 3.0)); })}), Value(e_55830)}; call(G.one2_802, undefined, t115391, uint32_t(5)); });
} }
return undefined;
}
// wear3 23132
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value i_56394 = c[0]; Value v_56395 = c[1]; 
(void)({ const Value t116366 = v_56395; put(G.mine_941, i_56394, t116366); t116366; });
return undefined;
}
// function 26369
Value w8432(const Call& c) { (void)c;     Value q2_56562 = c[0]; 
Value n3_56563 = ({ const Value t116708 = ({ const Value t116707 = ({ const Value t116705 = q2_56562; ({ const Value t116706[] = {regex(TX(352), "g")}; invoke(t116705, NM(602), SITE(76934), t116706, uint32_t(1)); }); }); truthy(t116707) ? t116707 : Value(array()); }); ({ const Value t116709[] = {Value(function(w8433, "", 1, {}, 2))}; invoke(t116708, NM(16), SITE(76935), t116709, uint32_t(1)); }); }); Value x_56564 = ({ const Value t116710 = n3_56563; ({ const Value t116711[] = {Value(function(w8434, "", 1, {}, 2))}; invoke(t116710, NM(16), SITE(76936), t116711, uint32_t(1)); }); }); Value y_56565 = ({ const Value t116712 = n3_56563; ({ const Value t116713[] = {Value(function(w8435, "", 1, {}, 2))}; invoke(t116712, NM(16), SITE(76937), t116713, uint32_t(1)); }); });
return listed({({ const Value t116714 = global(NM(14), SITE(76938)); ({ Arr* t116715 = array(1); spread(t116715, x_56564); const Value t116715r = invoke(t116714, NM(257), SITE(76939), t116715->a, uint32_t(t116715->n)); keep(t116715); t116715r; }); }), ({ const Value t116716 = global(NM(14), SITE(76940)); ({ Arr* t116717 = array(1); spread(t116717, y_56565); const Value t116717r = invoke(t116716, NM(257), SITE(76941), t116717->a, uint32_t(t116717->n)); keep(t116717); t116717r; }); }), ({ const Value t116718 = global(NM(14), SITE(76942)); ({ Arr* t116719 = array(1); spread(t116719, x_56564); const Value t116719r = invoke(t116718, NM(256), SITE(76943), t116719->a, uint32_t(t116719->n)); keep(t116719); t116719r; }); }), ({ const Value t116720 = global(NM(14), SITE(76944)); ({ Arr* t116721 = array(1); spread(t116721, y_56565); const Value t116721r = invoke(t116720, NM(256), SITE(76945), t116721->a, uint32_t(t116721->n)); keep(t116721); t116721r; }); })});
}
// rubyOf 26379
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56579 = c[0]; Value b_56580 = c[1]; 
return ({ const Value t116746 = G.RUBY_995; const Value t116747 = add(q2_56579, b_56580); Value t116745 = element(t116746, t116747); if (t116745.none()) { t116745 = add(TX(550), ({ const Value t116753 = ({ const Value t116751 = ({ Arr* t116748 = array(2); spread(t116748, ({ const Value t116749 = listed({q2_56579, b_56580}); ({ const Value t116750[] = {Value(function(w8441, "", 1, {}, 2))}; invoke(t116749, NM(16), SITE(76960), t116750, uint32_t(1)); }); })); t116748->push(Value(1.0)); const Value t116748r = call(G.ruby_950, undefined, t116748->a, uint32_t(t116748->n)); keep(t116748); t116748r; }); ({ const Value t116752[] = {Value(function(w8443, "", 1, {}, 2))}; invoke(t116751, NM(16), SITE(76961), t116752, uint32_t(1)); }); }); ({ const Value t116754[] = {TX(2)}; invoke(t116753, NM(17), SITE(76962), t116754, uint32_t(1)); }); })); put(t116746, t116747, t116745); } t116745; });
}
// lumOf 26406
Value w8455(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56606 = c[0]; 
return ({ const Value t116838 = G.lums_1003; const Value t116839 = h4_56606; Value t116837 = element(t116838, t116839); if (t116837.none()) { t116837 = Value((({ double t116850 = ({ double t116846 = (num(({ const Value t116840[] = {({ const Value t116841 = h4_56606; ({ const Value t116842[] = {Value(1.0), Value(3.0)}; invoke(t116841, NM(237), SITE(77007), t116842, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(77006)), undefined, t116840, uint32_t(2)); })) * 0.3); (t116846 + (num(({ const Value t116843[] = {({ const Value t116844 = h4_56606; ({ const Value t116845[] = {Value(3.0), Value(5.0)}; invoke(t116844, NM(237), SITE(77009), t116845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(77008)), undefined, t116843, uint32_t(2)); })) * 0.59)); }); (t116850 + (num(({ const Value t116847[] = {({ const Value t116848 = h4_56606; ({ const Value t116849[] = {Value(5.0), Value(7.0)}; invoke(t116848, NM(237), SITE(77011), t116849, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(77010)), undefined, t116847, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t116838, t116839, t116837); } t116837; });
}
// function 26414
Value w8461(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_56616 = c.fn->held_()[0];  Value q2_56620 = c[0]; 
return Value(less(({ const Value t116878[] = {element(q2_56620, 0.0), c2_56616}; call(G.apart2_1007, undefined, t116878, uint32_t(2)); }), Value(125.0), 1));
}
// skis 28200
Value w8498(const Call& c) { (void)c;     Value c2_56716 = c[0]; Value a2_56717 = c[1]; Value b_56718 = c[2]; Value y_56719 = c[3]; 
for (Walk t117029(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t117029.next();) { const Value t117030 = listOf(t117029.now()); Value u_56720 = element(t117030, 0.0); Value d_56721 = element(t117030, 1.0);
{
(void)({ const Value t117031 = c2_56716; ({ const Value t117032[] = {add(Value((num(a2_56717) - 0.1)), d_56721), add(add(y_56719, Value(0.1)), u_56720)}; invoke(t117031, NM(193), SITE(77091), t117032, uint32_t(2)); }); });
(void)({ const Value t117033 = c2_56716; ({ const Value t117034[] = {Value((num(add(b_56718, Value(0.25))) - num(d_56721))), add(add(y_56719, Value(0.1)), u_56720)}; invoke(t117033, NM(192), SITE(77092), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = c2_56716; ({ const Value t117036[] = {Value((num(add(b_56718, Value(0.4))) - num(d_56721))), add(add(y_56719, Value(0.1)), u_56720), Value((num(add(b_56718, Value(0.46))) - num(d_56721))), add(add(y_56719, Value(0.2)), u_56720)}; invoke(t117035, NM(248), SITE(77093), t117036, uint32_t(4)); }); });
}
}
(void)({ const Value t117037 = c2_56716; ({ const Value t117038[] = {add(a2_56717, Value(0.3)), y_56719}; invoke(t117037, NM(193), SITE(77094), t117038, uint32_t(2)); }); });
(void)({ const Value t117039 = c2_56716; ({ const Value t117040[] = {add(a2_56717, Value(0.3)), add(y_56719, Value(0.26))}; invoke(t117039, NM(192), SITE(77095), t117040, uint32_t(2)); }); });
(void)({ const Value t117041 = c2_56716; ({ const Value t117042[] = {Value((num(b_56718) - 0.2)), y_56719}; invoke(t117041, NM(193), SITE(77096), t117042, uint32_t(2)); }); });
(void)({ const Value t117043 = c2_56716; ({ const Value t117044[] = {Value((num(b_56718) - 0.2)), add(y_56719, Value(0.26))}; invoke(t117043, NM(192), SITE(77097), t117044, uint32_t(2)); }); });
return undefined;
}
// rail 30759
Value w8702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57647 = c[0]; Value far7_57648 = c[1]; 
Value w_57649 = get(get(self, NM(566), SITE(79463)), NM(4), SITE(79464));
{ double i_57650 = std::floor(({ double t119387 = (num(s2_57647) - 4.0); (t119387 / G.CELL4_1165); })); double e_57651 = std::floor(({ Value t119388 = add(s2_57647, far7_57648); (num(t119388) / G.CELL4_1165); }));
for (; (i_57650 <= e_57651); (i_57650 = (i_57650 + 1.0))) {
{
Value r_57652 = ({ const Value t119389 = get(self, NM(1760), SITE(79465)); ({ const Value t119390[] = {Value(i_57650)}; invoke(t119389, NM(203), SITE(79466), t119390, uint32_t(1)); }); });
if (({ Value t119391 = r_57652; equal(t119391, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1760), SITE(79467)), NM(204), SITE(79468)), Value(900.0), 1)) {
(void)({ const Value t119392 = get(self, NM(1760), SITE(79469)); invoke(t119392, NM(205), SITE(79470), nullptr, uint32_t(0)); });
}
(void)(r_57652 = Value((less(get(({ const Value t119393 = w_57649; ({ const Value t119394[] = {Value(({ double t119395 = i_57650; (t119395 * G.CELL4_1165); }))}; invoke(t119393, NM(154), SITE(79471), t119394, uint32_t(1)); }); }), NM(539), SITE(79472)), Value(0.02), 1) || less(get(({ const Value t119396 = w_57649; ({ const Value t119397[] = {Value((({ double t119399 = ({ double t119398 = i_57650; (t119398 * G.CELL4_1165); }); (t119399 + G.CELL4_1165); }) - 1.0))}; invoke(t119396, NM(154), SITE(79473), t119397, uint32_t(1)); }); }), NM(539), SITE(79474)), Value(0.02), 1))));
(void)({ const Value t119400 = get(self, NM(1760), SITE(79475)); ({ const Value t119401[] = {Value(i_57650), r_57652}; invoke(t119400, NM(206), SITE(79476), t119401, uint32_t(2)); }); });
}
}
if (truthy(r_57652)) {
return Value(Jmax(0.0, (({ double t119402 = i_57650; (t119402 * G.CELL4_1165); }) - num(s2_57647))));
}
}
} }
return null;
}
// S_ 31402
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value z_57965 = c[0]; Value q2_57966 = c[1]; 
return Value((less(z_57965, Value(({ double t120344 = G.OURS_265; (t120344 - (G.LANE_264 * 0.3)); })), 0) || less(z_57965, ({ Value t120347 = ({ const Value t120345[] = {q2_57966}; call(G.base_271, undefined, t120345, uint32_t(1)); }); add(t120347, Value(({ double t120346 = G.LANE_264; (t120346 * ((num(get(q2_57966, NM(270), SITE(80500))) - 1.0) + 0.3)); }))); }), 1)));
}
// function 31610
Value w8761(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t120628 = self; invoke(t120628, NM(1308), SITE(80778), nullptr, uint32_t(0)); });
}
// spell 31851
Value w8791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58185 = c[0]; Value gap3_58186 = c[1]; Value miss_58187 = c[2]; 
double x_58188 = (num(miss_58187) / (G.LOCK_1190 * 0.8)); double a2_58189 = (truthy(get(o_58185, NM(758), SITE(81170))) ? 0.55 : 1.0); Value D10_58190 = ({ Value t121035 = ({ Value t121034 = ({ double t121033 = Jmax(0.0, (num(gap3_58186) - x_58188)); add(Value(t121033), get(self, NM(59), SITE(81171))); }); add(t121034, get(o_58185, NM(59), SITE(81172))); }); add(t121035, Value(G.CLEAR2_1188)); }); double v0_58191 = 1.2; double top3_58192 = Jmax(2.0, Jmin(9.0, num(({ const Value t121036 = get(o_58185, NM(118), SITE(81173)); truthy(t121036) ? t121036 : Value(9.0); })))); double t_58193 = ((top3_58192 - v0_58191) / a2_58189); double d_58194 = (((top3_58192 + v0_58191) / 2.0) * t_58193);
return Value(((((x_58188 / 1.1) + (truthy(x_58188) ? 0.8 : 0.0)) + (less(Value(d_58194), D10_58190, 1) ? ((std::sqrt(((v0_58191 * v0_58191) + ((2.0 * a2_58189) * num(D10_58190)))) - v0_58191) / a2_58189) : (t_58193 + ((num(D10_58190) - d_58194) / top3_58192)))) + 1.0));
}
// lim 33096
Value w8834(const Call& c) { (void)c;     Value x_58586 = c[0]; Value t122547 = c[1]; if (t122547.undef()) t122547 = Value(0.0); Value a2_58587 = t122547; Value t122548 = c[2]; if (t122548.undef()) t122548 = Value(1.0); Value b_58588 = t122548; 
return (less(x_58586, a2_58587, 0) ? a2_58587 : (less(x_58586, b_58588, 1) ? b_58588 : x_58586));
}
// up 33237
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value t_58688 = c[0]; 
return made(SHAPE(934), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t122719[] = {Value((num(t_58688) * 20.0))}; call(G.sin2_1211, undefined, t122719, uint32_t(1)); })))))});
}
// hold 33247
Value w8908(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// spell 34435
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value T5_58844 = c[0]; Value id_58845 = c[1]; Value every2_58846 = c[2]; Value chance_58847 = c[3]; Value from3_58848 = c[4]; Value to2_58849 = c[5]; Value ramp_58850 = c[6]; Value n3_58851 = c[7]; 
double u_58852 = ({ double t122979 = (num(T5_58844) / num(every2_58846)); (t122979 + Jmod(({ double t122978 = (num(id_58845) * 0.37); (t122978 + (num(n3_58851) * 0.619)); }), 1.0)); }); Value i_58853 = ({ const Value t122980[] = {Value(u_58852)}; call(G.floor_1241, undefined, t122980, uint32_t(1)); }); double f3_58854 = (u_58852 - num(i_58853));
return Value((less(({ const Value t122984[] = {Value(double(i32(num(id_58845)) | i32(0.0))), n3_58851, i_58853}; call(G.hash_260, undefined, t122984, uint32_t(3)); }), chance_58847, 0) ? ({ Value t122983 = ({ const Value t122981[] = {Value(f3_58854), from3_58848, add(from3_58848, ramp_58850)}; call(G.ease_259, undefined, t122981, uint32_t(3)); }); (num(t122983) * (1.0 - num(({ const Value t122982[] = {Value(f3_58854), Value((num(to2_58849) - num(ramp_58850))), to2_58849}; call(G.ease_259, undefined, t122982, uint32_t(3)); })))); }) : 0.0));
}
// cap4 37465
Value w9051(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_59141 = c.fn->held_()[0];  Value X_59145 = c[0]; Value d_59146 = c[1]; 
return Value((!truthy(({ const Value t123474 = self; ({ const Value t123475[] = {Value(std::floor(({ Value t123476 = add(X_59145, d_59146); (num(t123476) / G.STEP3_1340); }))), side7_59141}; invoke(t123474, NM(81), SITE(83458), t123475, uint32_t(2)); }); })) && !equal(({ const Value t123477 = self; ({ const Value t123478[] = {add(X_59145, d_59146), side7_59141}; invoke(t123477, NM(415), SITE(83459), t123478, uint32_t(2)); }); }), TX(83))));
}
// function 37772
Value w9096(const Call& c) { (void)c;   const Value q3_59310 = c.fn->held_()[0]; const double mid5_59303 = num(c.fn->held_()[1]); const Value T5_59309 = c.fn->held_()[2]; const double far7_59311 = num(c.fn->held_()[3]);  Value q5_59324 = c[0]; 
return listed({q5_59324, get(f9094(q5_59324, q3_59310, mid5_59303, T5_59309, far7_59311), NM(504), SITE(83749))});
}
// function 38441
Value w9150(const Call& c) { (void)c;   const Value x_59489 = c.fn->held_()[0]; const Value r_59490 = c.fn->held_()[1];  Value a2_59491 = c[0]; 
return listed({listed({Value((num(x_59489) - (num(r_59490) * std::cos(num(a2_59491))))), Value((num(r_59490) - (num(r_59490) * std::sin(num(a2_59491)))))}), listed({add(x_59489, Value((num(r_59490) * std::cos(num(a2_59491))))), add(r_59490, Value((num(r_59490) * std::sin(num(a2_59491)))))})});
}
// function 38718
Value w9174(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59642 = c.fn->held_()[0]; const Value B13_59644 = c.fn->held_()[1]; const Value T5_59645 = c.fn->held_()[2];  Value t_59660 = c[0]; Value e_59661 = c[1]; 
return ({ const Value t125018[] = {K_59642, B13_59644, T5_59645, t_59660, Value((-0.5)), Value((8.05 - (num(e_59661) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1426, undefined, t125018, uint32_t(9)); });
}
// palm 38873
Value w9180(const Call& c) { (void)c;     Value B13_59703 = c[0]; Value T5_59704 = c[1]; Value x_59705 = c[2]; Value h4_59706 = c[3]; Value t_59707 = c[4]; 
(void)({ const Value t125161 = B13_59703; ({ const Value t125162[] = {listed({listed({Value((num(x_59705) - 0.17)), Value(0.0)}), listed({Value((num(x_59705) - 0.02)), Value((num(h4_59706) * 0.5))}), listed({add(x_59705, Value(0.2)), h4_59706}), listed({add(x_59705, Value(0.36)), h4_59706}), listed({add(x_59705, Value(0.16)), Value((num(h4_59706) * 0.5))}), listed({add(x_59705, Value(0.15)), Value(0.0)})}), ({ const Value t125163 = T5_59704; ({ const Value t125164[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t125163, NM(797), SITE(84526), t125164, uint32_t(1)); }); })}; invoke(t125161, NM(312), SITE(84527), t125162, uint32_t(2)); }); });
{ double e_59708 = 0.0;
for (; (e_59708 < 11.0); (e_59708 = (e_59708 + 1.0))) {
{
double s2_59709 = (truthy(double(i32(e_59708) & i32(1.0))) ? (-1.0) : 1.0); double f3_59710 = (std::floor((e_59708 / 2.0)) / 5.0); double l_59711 = (2.7 - (0.9 * std::fabs((f3_59710 - 0.4)))); double up6_59712 = (1.7 - (2.3 * f3_59710)); double d_59713 = ((1.15 + (0.5 * f3_59710)) + (0.05 * std::sin(({ double t125166 = (num(t_59707) * 1.3); (t125166 + e_59708); })))); Value p_59715 = Value(array());
{ double g_59718 = 0.0;
for (; (g_59718 < 6.0); (g_59718 = (g_59718 + 1.0))) {
(void)({ const Value t125168 = p_59715; ({ const Value t125169[] = {f9181((g_59718 / 5.0), 0.0, x_59705, s2_59709, l_59711, f3_59710, h4_59706, up6_59712, d_59713)}; invoke(t125168, NM(2), SITE(84528), t125169, uint32_t(1)); }); });
} }
{ double g_59719 = 4.0;
for (; (g_59719 > 0.0); (g_59719 = (g_59719 - 1.0))) {
(void)({ const Value t125171 = p_59715; ({ const Value t125172[] = {({ double t125173 = (g_59719 / 5.0); f9181(t125173, ((0.42 * std::sin(((g_59719 / 5.0) * M_PI))) + 0.08), x_59705, s2_59709, l_59711, f3_59710, h4_59706, up6_59712, d_59713); })}; invoke(t125171, NM(2), SITE(84529), t125172, uint32_t(1)); }); });
} }
(void)({ const Value t125174 = B13_59703; ({ const Value t125175[] = {p_59715, ({ const Value t125176 = T5_59704; ({ const Value t125177[] = {(truthy(Jmod(e_59708, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t125176, NM(797), SITE(84530), t125177, uint32_t(1)); }); }), Value(false)}; invoke(t125174, NM(312), SITE(84531), t125175, uint32_t(3)); }); });
}
} }
(void)({ const Value t125178 = B13_59703; ({ const Value t125179[] = {add(x_59705, Value(0.28)), Value((num(h4_59706) - 0.1)), Value(0.2), ({ const Value t125180 = T5_59704; ({ const Value t125181[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t125180, NM(797), SITE(84532), t125181, uint32_t(1)); }); })}; invoke(t125178, NM(267), SITE(84533), t125179, uint32_t(4)); }); });
return undefined;
}
// function 39365
Value w9214(const Call& c) { (void)c;     Value q2_59831 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59831, 0.0))), TX(130)));
}
// function 40064
Value w9268(const Call& c) { (void)c;   const Value S37_60056 = c.fn->held_()[0]; const Value v_60062 = c.fn->held_()[1];  Value c2_60072 = c[0]; 
return ({ const Value t126383 = Value(function(w9269, "", 0, {S37_60056, c2_60072, v_60062}, 0)); call(t126383, undefined, nullptr, uint32_t(0)); });
}
// function 42725
static Sleeper g9305(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60163 = c.fn->held_()[0]; Value S37_60164 = c[0]; 
Value T5_60165 = ({ const Value t126865 = get(S37_60164, NM(1018), SITE(85979)); ({ const Value t126866[] = {S37_60164, get(S37_60164, NM(7), SITE(85980))}; invoke(t126865, NM(1103), SITE(85981), t126866, uint32_t(2)); }); });
if (!truthy(T5_60165)) {
co_return undefined;
}
Value n3_60166 = (truthy(get(o_60163, NM(153), SITE(85985))) ? ({ const Value t126867 = S37_60164; ({ const Value t126868[] = {get(o_60163, NM(153), SITE(85982))}; invoke(t126867, NM(1066), SITE(85983), t126868, uint32_t(1)); }); }) : ({ const Value t126869 = S37_60164; ({ const Value t126870[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t126869, NM(1066), SITE(85984), t126870, uint32_t(5)); }); })); Value from3_60167 = ({ const Value t126873 = get(o_60163, NM(139), SITE(85986)); truthy(t126873) ? t126873 : ({ const Value t126871 = S37_60164; ({ const Value t126872[] = {TX(13), TX(9)}; invoke(t126871, NM(1066), SITE(85987), t126872, uint32_t(2)); }); }); }); Value Q6_60168 = ({ const Value t126874[] = {T5_60165}; call(G.seats_1500, undefined, t126874, uint32_t(1)); }); Value l_60169 = ({ const Value t126875 = global(NM(181), SITE(85988)); ({ const Value t126876[] = {made(SHAPE(12), {n3_60166}), Value(function(w9306, "", 2, {S37_60164, o_60163, from3_60167}, 2))}; invoke(t126875, NM(139), SITE(85989), t126876, uint32_t(2)); }); });
if (truthy(({ const Value t126877 = S37_60164; ({ const Value t126878[] = {Value(0.7)}; invoke(t126877, NM(259), SITE(85990), t126878, uint32_t(1)); }); }))) {
{
(void)({ const double t126879 = 1.0; set(element(l_60169, 0.0), NM(173), Value(t126879), SITE(85991)); t126879; });
(void)({ const Value t126880 = TX(75); set(element(l_60169, 0.0), NM(174), t126880, SITE(85992)); t126880; });
}
}
(void)(co_await Each{({ const Value t126881 = S37_60164; ({ Arr* t126882 = array(1); spread(t126882, ({ const Value t126883 = l_60169; ({ const Value t126884[] = {Value(function(w9307, "", 2, {Q6_60168}, 2))}; invoke(t126883, NM(16), SITE(85993), t126884, uint32_t(1)); }); })); const Value t126882r = invoke(t126881, NM(305), SITE(85994), t126882->a, uint32_t(t126882->n)); keep(t126882); t126882r; }); })});
Value food_60170 = listed({({ const Value t126885 = S37_60164; ({ const Value t126886[] = {(truthy(get(o_60163, NM(2916), SITE(85995))) ? TX(1643) : TX(671)), add(get(T5_60165, NM(7), SITE(85996)), Value(0.1)), Value((G.TZ_1466 - 0.05)), made(SHAPE(253), {Value(0.77), ({ const Value t126887 = S37_60164; ({ const Value t126888[] = {TX(75), TX(1171), TX(1310)}; invoke(t126887, NM(1066), SITE(85997), t126888, uint32_t(3)); }); })})}; invoke(t126885, NM(688), SITE(85998), t126886, uint32_t(4)); }); })});
(void)({ const double t126889 = 0.0; set(element(l_60169, 0.0), NM(173), Value(t126889), SITE(85999)); t126889; });
(void)({ const double t126890 = 0.0; set(element(l_60169, 0.0), NM(492), Value(t126890), SITE(86000)); t126890; });
(void)(co_await Each{({ const Value t126891 = element(l_60169, 0.0); ({ const Value t126892[] = {TX(230), Value(2.0)}; invoke(t126891, NM(1069), SITE(86001), t126892, uint32_t(2)); }); })});
(void)({ const Value t126893 = l_60169; ({ const Value t126894[] = {Value(function(w9309, "", 1, {}, 2))}; invoke(t126893, NM(21), SITE(86002), t126894, uint32_t(1)); }); });
(void)({ const Value t126895 = food_60170; ({ const Value t126896[] = {({ const Value t126897 = S37_60164; ({ const Value t126898[] = {({ const Value t126899 = S37_60164; ({ const Value t126900[] = {TX(1034), TX(1173)}; invoke(t126899, NM(1066), SITE(86003), t126900, uint32_t(2)); }); }), Value((num(get(T5_60165, NM(7), SITE(86004))) - 0.3)), Value((G.TZ_1466 - 0.07)), made(SHAPE(294), {Value(0.77)})}; invoke(t126897, NM(688), SITE(86005), t126898, uint32_t(4)); }); })}; invoke(t126895, NM(2), SITE(86006), t126896, uint32_t(1)); }); });
Value eat_60171 = ({ const Value t126903 = ({ const Value t126902 = get(o_60163, NM(1107), SITE(86007)); truthy(t126902) ? t126902 : ({ Value t126901 = G.FARE_1501; element(t126901, get(get(S37_60164, NM(581), SITE(86008)), NM(79), SITE(86009))); }); }); truthy(t126903) ? t126903 : get(G.FARE_1501, NM(721), SITE(86010)); });
{ double r_60179 = 0.0;
for (; ({ double t126908 = r_60179; less(Value(t126908), ({ const Value t126905 = S37_60164; ({ const Value t126906[] = {({ const Value t126907 = get(o_60163, NM(1106), SITE(86011)); truthy(t126907) ? t126907 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t126905, NM(1066), SITE(86012), t126906, uint32_t(1)); }); }), 0); }); (r_60179 = (r_60179 + 1.0))) {
{
(void)(co_await Each{({ const Value t126909 = S37_60164; ({ Arr* t126910 = array(1); spread(t126910, ({ const Value t126911 = l_60169; ({ const Value t126912[] = {Value(function(w9310, "", 1, {S37_60164, eat_60171}, 2))}; invoke(t126911, NM(16), SITE(86013), t126912, uint32_t(1)); }); })); const Value t126910r = invoke(t126909, NM(305), SITE(86014), t126910->a, uint32_t(t126910->n)); keep(t126910); t126910r; }); })});
if (truthy(({ const bool t126915 = less(n3_60166, Value(1.0), 1); !t126915 ? Value(t126915) : ({ const Value t126913 = S37_60164; ({ const Value t126914[] = {Value(0.3)}; invoke(t126913, NM(259), SITE(86015), t126914, uint32_t(1)); }); }); }))) {
(void)({ const Value t126916 = S37_60164; ({ const Value t126917[] = {({ const Value t126918 = S37_60164; ({ const Value t126919[] = {TX(1074), TX(1383)}; invoke(t126918, NM(1066), SITE(86016), t126919, uint32_t(2)); }); }), Value((-23.0)), element(l_60169, 0.0)}; invoke(t126916, NM(1051), SITE(86017), t126917, uint32_t(3)); }); });
}
if (truthy(({ const Value t126920 = S37_60164; ({ const Value t126921[] = {Value(0.08)}; invoke(t126920, NM(259), SITE(86018), t126921, uint32_t(1)); }); }))) {
(void)({ const Value t126922 = S37_60164; ({ const Value t126923[] = {TX(1285), Value((-25.0)), element(l_60169, 0.0)}; invoke(t126922, NM(1051), SITE(86019), t126923, uint32_t(3)); }); });
}
if (truthy(({ const Value t126926 = get(o_60163, NM(1108), SITE(86020)); !truthy(t126926) ? t126926 : ({ const Value t126924 = S37_60164; ({ const Value t126925[] = {Value(0.45)}; invoke(t126924, NM(259), SITE(86021), t126925, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t126927 = o_60163; ({ const Value t126928[] = {S37_60164, l_60169, T5_60165}; invoke(t126927, NM(1108), SITE(86022), t126928, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t126929 = 0.0; set(element(l_60169, 0.0), NM(492), Value(t126929), SITE(86023)); t126929; });
(void)(co_await Each{({ const Value t126930 = element(l_60169, 0.0); ({ const Value t126931[] = {TX(230), Value(2.4)}; invoke(t126930, NM(1069), SITE(86024), t126931, uint32_t(2)); }); })});
if (less(n3_60166, Value(1.0), 1)) {
(void)({ Value t126934 = element(l_60169, 0.0); ({ const Value t126933 = ({ const Value t126932 = TX(1214); set(element(l_60169, 0.0), NM(151), t126932, SITE(86025)); t126932; }); set(t126934, NM(492), t126933, SITE(86026)); t126933; }); });
}
(void)({ const Value t126935 = food_60170; ({ const Value t126936[] = {Value(function(w9311, "", 1, {}, 2))}; invoke(t126935, NM(21), SITE(86027), t126936, uint32_t(1)); }); });
Value w_60172 = element(l_60169, (num(n3_60166) - 1.0));
(void)({ const double t126937 = 0.0; set(w_60172, NM(492), Value(t126937), SITE(86028)); t126937; });
(void)({ const Value t126938 = TX(88); set(w_60172, NM(151), t126938, SITE(86029)); t126938; });
if (truthy(({ const Value t126939 = S37_60164; ({ const Value t126940[] = {Value(0.65)}; invoke(t126939, NM(259), SITE(86030), t126940, uint32_t(1)); }); }))) {
{
(void)({ const Value t126941 = TX(1033); set(w_60172, NM(58), t126941, SITE(86031)); t126941; });
(void)(co_await Each{({ const Value t126942 = w_60172; ({ const Value t126943[] = {Value(G.BIN_1469), get(G.Z_1512, NM(372), SITE(86032))}; invoke(t126942, NM(1065), SITE(86033), t126943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126944 = w_60172; ({ const Value t126945[] = {TX(1284), Value(1.2), made(SHAPE(140), {TX(1033)})}; invoke(t126944, NM(1069), SITE(86034), t126945, uint32_t(3)); }); })});
(void)({ const Value t126946 = S37_60164; ({ const Value t126947[] = {({ const Value t126948 = S37_60164; ({ const Value t126949[] = {TX(4459), TX(4459), TX(6993)}; invoke(t126948, NM(1066), SITE(86035), t126949, uint32_t(3)); }); }), Value((-24.0)), w_60172}; invoke(t126946, NM(1051), SITE(86036), t126947, uint32_t(3)); }); });
(void)({ const Value t126950 = ({ 0.0; undefined; }); set(w_60172, NM(58), t126950, SITE(86037)); t126950; });
}
}
(void)({ const Value t126951 = l_60169; ({ const Value t126952[] = {Value(function(w9312, "", 1, {}, 2))}; invoke(t126951, NM(21), SITE(86038), t126952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126953 = S37_60164; ({ Arr* t126954 = array(1); spread(t126954, ({ const Value t126955 = l_60169; ({ const Value t126956[] = {Value(function(w9313, "", 1, {from3_60167}, 2))}; invoke(t126955, NM(16), SITE(86039), t126956, uint32_t(1)); }); })); const Value t126954r = invoke(t126953, NM(305), SITE(86040), t126954->a, uint32_t(t126954->n)); keep(t126954); t126954r; }); })});
co_return undefined;
}
Value w9305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 46349
Value w9483(const Call& c) { (void)c; Value self = c.self;  const Value g_60706 = c.fn->held_()[0];   
return Value(({ Value t129736 = get(self, NM(7), SITE(88109)); (num(t129736) - ({ double t129735 = (num(get(g_60706, NM(59), SITE(88110))) / 2.0); (t129735 * num(({ const Value t129734 = get(g_60706, NM(152), SITE(88111)); truthy(t129734) ? t129734 : Value(1.0); }))); })); }));
}
// behind 46797
Value w9557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60935 = c[0]; Value z_60936 = c[1]; Value half6_60937 = c[2]; Value X_60938 = c[3]; Value Z03_60939 = c[4]; Value h4_60940 = c[5]; 
const Value t130519 = get(self, NM(957), SITE(88909)); needObject(t130519); Value s2_60941 = get(t130519, NM(78), SITE(88910)); Value dz_60942 = get(t130519, NM(319), SITE(88911)); double k_60943 = (1.0 / num(add(z_60936, dz_60942))); double K_60944 = (1.0 / num(add(Z03_60939, dz_60942))); double a2_60945 = (((num(x_60935) - num(half6_60937)) - num(s2_60941)) * k_60943); double b_60946 = ((num(add(x_60935, half6_60937)) - num(s2_60941)) * k_60943); double A3_60947 = (((num(X_60938) - num(h4_60940)) - num(s2_60941)) * K_60944); double B13_60948 = ((num(add(X_60938, h4_60940)) - num(s2_60941)) * K_60944);
return ({ const Value t130520[] = {Value((({ Value t130523 = ({ const Value t130521[] = {Value(b_60946), Value(B13_60948)}; call(G.min8_1549, undefined, t130521, uint32_t(2)); }); (num(t130523) - num(({ const Value t130522[] = {Value(a2_60945), Value(A3_60947)}; call(G.max8_1550, undefined, t130522, uint32_t(2)); }))); }) / (b_60946 - a2_60945))), Value(0.0), Value(1.0)}; call(G.clamp7_1555, undefined, t130520, uint32_t(3)); });
}
// basin 47198
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_61350 = c[0]; Value a2_61351 = c[1]; Value x_61352 = c[2]; Value y_61353 = c[3]; Value m3_61354 = c[4]; Value t_61355 = c[5]; Value line9_61356 = c[6]; 
return ({ const Value t131158 = ({ const Value t131157[] = {K_61350, a2_61351, x_61352, y_61353, m3_61354, line9_61356}; call(G.pen2_1573, undefined, t131157, uint32_t(6)); }); ({ const Value t131159[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t131160[] = {TX(1589)}; call(t_61355, undefined, t131160, uint32_t(1)); })}; invoke(t131158, NM(312), SITE(89300), t131159, uint32_t(2)); }); });
}
// tent 47430
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value K_61610 = c[0]; Value a2_61611 = c[1]; Value x_61612 = c[2]; Value y_61613 = c[3]; Value m3_61614 = c[4]; Value t_61615 = c[5]; Value line9_61616 = c[6]; 
return ({ const Value t131569 = ({ const Value t131568[] = {K_61610, a2_61611, x_61612, y_61613, m3_61614, line9_61616}; call(G.pen2_1573, undefined, t131568, uint32_t(6)); }); ({ const Value t131570[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t131571[] = {({ const Value t131572 = get(a2_61611, NM(177), SITE(89523)); truthy(t131572) ? t131572 : TX(7085); })}; call(t_61615, undefined, t131571, uint32_t(1)); })}; invoke(t131569, NM(312), SITE(89524), t131570, uint32_t(2)); }); });
}
// grill 47431
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value K_61617 = c[0]; Value a2_61618 = c[1]; Value x_61619 = c[2]; Value y_61620 = c[3]; Value m3_61621 = c[4]; Value t_61622 = c[5]; Value line9_61623 = c[6]; 
Value P16_61624 = ({ const Value t131573[] = {K_61617, a2_61618, x_61619, y_61620, m3_61621, line9_61623}; call(G.pen2_1573, undefined, t131573, uint32_t(6)); });
(void)({ const Value t131574 = P16_61624; ({ const Value t131575[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t131576[] = {TX(2226)}; call(t_61622, undefined, t131576, uint32_t(1)); })}; invoke(t131574, NM(49), SITE(89525), t131575, uint32_t(2)); }); });
(void)({ const Value t131577 = P16_61624; ({ const Value t131578[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t131579[] = {TX(2226)}; call(t_61622, undefined, t131579, uint32_t(1)); })}; invoke(t131577, NM(49), SITE(89526), t131578, uint32_t(2)); }); });
(void)({ const Value t131580 = P16_61624; ({ const Value t131581[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t131582[] = {TX(7011)}; call(t_61622, undefined, t131582, uint32_t(1)); })}; invoke(t131580, NM(312), SITE(89527), t131581, uint32_t(2)); }); });
{ double i_61625 = 0.0;
for (; (i_61625 < 4.0); (i_61625 = (i_61625 + 1.0))) {
(void)({ const Value t131584 = P16_61624; ({ const Value t131585[] = {Value(((-0.26) + (i_61625 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t131586[] = {TX(7086)}; call(t_61622, undefined, t131586, uint32_t(1)); }), Value(false)}; invoke(t131584, NM(84), SITE(89528), t131585, uint32_t(6)); }); });
} }
(void)({ const Value t131587 = G.THINGS_1576; ({ const Value t131588[] = {K_61617, made(SHAPE(1555), {Value(0.9), Value(0.25), Value(1.0)}), x_61619, y_61620, m3_61621, t_61622}; invoke(t131587, NM(295), SITE(89529), t131588, uint32_t(6)); }); });
return undefined;
}
// brick 49030
Value w9751(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1844;
}
// hoistHook 49049
Value w9770(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1808;
}
// function 49310
Value w9850(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_62107 = c.fn->held_()[0]; const Value j_62052 = c.fn->held_()[1]; Box* i_62111 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_62112 = c[0]; 
return ({ const Value t132962[] = {get(self, NM(144), SITE(90648)), add(Value(({ double t132963 = (G.SALT_1616 + 100.0); (t132963 + (num(e_62107) * 12.0)); })), q2_62112), j_62052, i_62111->v}; call(G.hash_260, undefined, t132962, uint32_t(4)); });
}
// function 49475
Value w9878(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62284 = c.fn->held_()[0]; const Value someLane_62289 = c.fn->held_()[1]; const Value on13_62287 = c.fn->held_()[2]; const Value line9_62288 = c.fn->held_()[3];  Value h4_62290 = c[0]; 
Value X_62291 = add(S03_62284, Value(({ Value t133229 = ({ const Value t133228[] = {Value(0.0)}; call(h4_62290, undefined, t133228, uint32_t(1)); }); (num(t133229) * G.CELL7_1613); }))); double l_62292 = (9.0 + (22.0 * num(({ const Value t133230[] = {Value(1.0)}; call(h4_62290, undefined, t133230, uint32_t(1)); })))); Value c2_62293 = ({ const Value t133231[] = {X_62291, ({ const Value t133232[] = {Value(2.0)}; call(h4_62290, undefined, t133232, uint32_t(1)); })}; call(someLane_62289, undefined, t133231, uint32_t(2)); }); double k_62294 = ((num(({ const Value t133233[] = {Value(3.0)}; call(h4_62290, undefined, t133233, uint32_t(1)); })) - 0.5) * 1.5); double b_62295 = (less(({ const Value t133234[] = {Value(4.0)}; call(h4_62290, undefined, t133234, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t133235[] = {X_62291, add(X_62291, Value(l_62292))}; call(on13_62287, undefined, t133235, uint32_t(2)); }))) {
return undefined;
}
for (Walk t133236(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t133236.next();) { Value u_62296 = t133236.now();
{
Value p_62297 = Value(array()); double e_62298 = (less(u_62296, Value(0.0), 1) ? (l_62292 * b_62295) : l_62292);
{ double i_62299 = 0.0;
for (; (i_62299 <= 5.0); (i_62299 = (i_62299 + 1.0))) {
{
Value s2_62300 = add(X_62291, Value(((e_62298 * i_62299) / 5.0))); Value q2_62301 = ({ const Value t133238 = get(self, NM(4), SITE(90695)); ({ const Value t133239[] = {s2_62300}; invoke(t133238, NM(154), SITE(90696), t133239, uint32_t(1)); }); });
(void)({ const Value t133240 = p_62297; ({ const Value t133241[] = {listed({s2_62300, ({ const Value t133242[] = {({ Value t133243 = add(c2_62293, u_62296); add(t133243, Value((k_62294 * Jpow((((i_62299 / 5.0) * e_62298) / l_62292), 2.0)))); }), Value((({ Value t133245 = ({ const Value t133244[] = {q2_62301}; call(G.nearOf_274, undefined, t133244, uint32_t(1)); }); (num(t133245) - G.OURS_265); }) + 0.2)), Value((({ Value t133247 = ({ const Value t133246[] = {q2_62301}; call(G.farOf_275, undefined, t133246, uint32_t(1)); }); (num(t133247) - G.OURS_265); }) - 0.2))}; call(G.clamp4_256, undefined, t133242, uint32_t(3)); })})}; invoke(t133240, NM(2), SITE(90697), t133241, uint32_t(1)); }); });
}
} }
(void)({ const Value t133248[] = {p_62297, Value(0.19), Value(0.7), made(SHAPE(1582), {Value(1.0)})}; call(line9_62288, undefined, t133248, uint32_t(4)); });
}
}
return undefined;
}
// function 49576
Value w9896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62415 = c[0]; Value u_62416 = c[1]; 
return (less(u_62416, Value(0.6), 0) ? Value(0.0) : ({ const Value t133462 = ({ const Value t133460 = self; ({ const Value t133461[] = {X_62415, Value((-1.0)), Value(0.0)}; invoke(t133460, NM(553), SITE(90757), t133461, uint32_t(3)); }); }); !t133462.none() ? t133462 : Value(0.0); }));
}
// function 50079
Value w9944(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62743 = c.fn->held_()[0]; const Value ph_62740 = c.fn->held_()[1]; const Value C6_62744 = c.fn->held_()[2]; const Value P16_62742 = c.fn->held_()[3]; const double turn6_62745 = num(c.fn->held_()[4]); const Value W9_62738 = c.fn->held_()[5];  Value x_62747 = c[0]; Value y_62748 = c[1]; 
Value m3_62749 = ({ const Value t133954[] = {add(Value((num(x_62747) * 0.4)), s2_62743), Value(({ double t133955 = (num(y_62748) * 0.4); (t133955 + (num(ph_62740) * 0.01)); }))}; call(G.fb_1651, undefined, t133954, uint32_t(2)); }); Value f3_62750 = ({ const Value t133956[] = {Value((num(x_62747) * 1.3)), add(Value((num(y_62748) * 1.3)), s2_62743)}; call(G.fb_1651, undefined, t133956, uint32_t(2)); }); Value f22_62751 = ({ const Value t133957[] = {Value((num(x_62747) * 3.2)), add(Value((num(y_62748) * 3.2)), s2_62743)}; call(G.fb_1651, undefined, t133957, uint32_t(2)); });
Value X_62752 = add(x_62747, Value((0.03 * num(m3_62749)))); Value Y_62753 = add(y_62748, Value((0.015 * num(f3_62750))));
for (Walk t133958(C6_62744); t133958.next();) { const Value t133959 = listOf(t133958.now()); Value cx_62757 = element(t133959, 0.0); Value cy_62758 = element(t133959, 1.0); Value k_62759 = element(t133959, 2.0);
{
double dx_62760 = (num(X_62752) - num(cx_62757)); double dy_62761 = ((num(Y_62753) - num(cy_62758)) * 1.1); double d2_62762 = (((dx_62760 * dx_62760) + (dy_62761 * dy_62761)) / (((num(P16_62742) * num(P16_62742)) * 0.1) * num(k_62759)));
if ((d2_62762 < 6.0)) {
{
double a2_62763 = (((-turn6_62745) * num(k_62759)) * std::exp((-d2_62762))); double ca_62764 = std::cos(a2_62763); double sa_62765 = std::sin(a2_62763);
(void)(X_62752 = Value((num(add(cx_62757, Value((dx_62760 * ca_62764)))) - (dy_62761 * sa_62765))));
(void)(Y_62753 = add(cy_62758, Value((((dx_62760 * sa_62765) + (dy_62761 * ca_62764)) / 1.1))));
}
}
}
}
Value e_62754 = ({ const Value t133960[] = {Value(({ double t133961 = Jmin(num(x_62747), (num(W9_62738) - num(x_62747))); (t133961 / (num(W9_62738) * 0.2)); }))}; call(G.clamp4_256, undefined, t133960, uint32_t(1)); }); double d_62755 = ({ double t133964 = ({ double t133963 = (({ double t133962 = (0.54 + (0.05 * num(m3_62749))); (t133962 - num(Y_62753)); }) * 5.0); (t133963 + (0.35 * num(f3_62750))); }); (t133964 + (0.2 * num(f22_62751))); }); double b_62756 = ({ double t133965 = (0.2 + (0.08 * num(m3_62749))); (t133965 + (0.03 * num(f3_62750))); });
(void)(G.A_1653 = Value(({ double t133972 = ({ double t133970 = ({ Value t133968 = ({ const Value t133966[] = {Value(d_62755), Value((-0.1)), Value(0.6)}; call(G.ease_259, undefined, t133966, uint32_t(3)); }); (num(t133968) * num(({ const Value t133967[] = {y_62748, Value((b_62756 - 0.07)), Value((b_62756 + 0.09))}; call(G.ease_259, undefined, t133967, uint32_t(3)); }))); }); (t133970 * num(({ const Value t133969[] = {e_62754}; call(G.S5_1642, undefined, t133969, uint32_t(1)); }))); }); (t133972 * num(({ const Value t133971[] = {Value((0.95 + (0.5 * num(m3_62749))))}; call(G.clamp4_256, undefined, t133971, uint32_t(1)); }))); })));
(void)(G.H2_1654 = Value(({ double t133976 = ({ double t133974 = (0.1 * num(({ const Value t133973[] = {Value(d_62755), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t133973, uint32_t(3)); }))); (t133974 + (0.02 * num(f3_62750))); }); (t133976 + (0.012 * num(({ const Value t133975[] = {Value((num(x_62747) * 0.8)), Value((num(y_62748) * 0.8))}; call(G.wo_1652, undefined, t133975, uint32_t(2)); })))); })));
(void)(G.O_1655 = ({ const Value t133977[] = {Value(({ double t133979 = (0.62 - (1.0 * (num(y_62748) - 0.2))); (t133979 + (0.22 * num(({ const Value t133978[] = {Value(d_62755), Value(0.5), Value(2.4)}; call(G.ease_259, undefined, t133978, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t133977, uint32_t(1)); }));
return undefined;
}
// constructor 50837
Value w9991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_63116 = c[0]; 
(void)({ const Value t134363 = world_63116; set(self, NM(4), t134363, SITE(90897)); t134363; });
(void)({ const double t134369 = double(i32(num(({ Value t134368 = ({ Value t134367 = get(world_63116, NM(144), SITE(90898)); add(t134367, Value(Jmod((7919.0 * num(({ const Value t134365 = ({ Arr* t134364 = array(1); spread(t134364, get(get(world_63116, NM(79), SITE(90899)), NM(50), SITE(90900))); Value{t134364}; }); ({ const Value t134366[] = {Value(function(w9992, "", 2, {}, 2)), Value(7.0)}; invoke(t134365, NM(475), SITE(90901), t134366, uint32_t(2)); }); }))), 1000000.0))); }); add(t134368, Value((104729.0 * double(i32(num(get(world_63116, NM(382), SITE(90902)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(144), Value(t134369), SITE(90903)); t134369; });
(void)({ const Value t134370 = construct(global(NM(428), SITE(90904)), nullptr, uint32_t(0)); set(self, NM(472), t134370, SITE(90905)); t134370; });
(void)({ const Value t134371 = Value(array()); set(self, NM(713), t134371, SITE(90906)); t134371; });
(void)({ const Value t134372 = Value(array()); set(self, NM(1230), t134372, SITE(90907)); t134372; });
(void)({ const double t134373 = 0.0; set(self, NM(153), Value(t134373), SITE(90908)); t134373; });
(void)({ const double t134374 = 0.0; set(self, NM(82), Value(t134374), SITE(90909)); t134374; });
(void)({ const Value t134375 = null; set(self, NM(1997), t134375, SITE(90910)); t134375; });
(void)({ const Value t134376 = null; set(self, NM(2951), t134376, SITE(90911)); t134376; });
(void)({ const Value t134377 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1231), t134377, SITE(90912)); t134377; });
(void)({ const Value t134378 = null; set(self, NM(161), t134378, SITE(90913)); t134378; });
(void)({ const Value t134379 = null; set(self, NM(129), t134379, SITE(90914)); t134379; });
(void)({ const Value t134380 = null; set(self, NM(2952), t134380, SITE(90915)); t134380; });
(void)({ const double t134381 = 0.0; set(self, NM(2386), Value(t134381), SITE(90916)); t134381; });
(void)({ const Value t134382 = null; set(self, NM(96), t134382, SITE(90917)); t134382; });
(void)({ const double t134383 = 0.0; set(self, NM(1176), Value(t134383), SITE(90918)); t134383; });
(void)({ const bool t134384 = false; set(self, NM(1070), Value(t134384), SITE(90919)); t134384; });
(void)({ const double t134385 = G.ROWS__1647; set(self, NM(2953), Value(t134385), SITE(90920)); t134385; });
(void)({ const Value t134386 = construct(global(NM(428), SITE(90921)), nullptr, uint32_t(0)); set(self, NM(1729), t134386, SITE(90922)); t134386; });
(void)({ const Value t134387 = construct(global(NM(428), SITE(90923)), nullptr, uint32_t(0)); set(self, NM(1245), t134387, SITE(90924)); t134387; });
(void)({ const Value t134389 = ({ const Value t134388[] = {Value(768.0)}; construct(global(NM(1177), SITE(90925)), t134388, uint32_t(1)); }); set(self, NM(2954), t134389, SITE(90926)); t134389; });
return self;
}
// function 51659
Value w10028(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134999 = listOf(c[0]); Value k2_63300 = element(t134999, 0.0); Value w_63301 = element(t134999, 1.0); 
return listed({k2_63300, Value((num(w_63301) * num(({ const Value t135000 = self; ({ const Value t135001[] = {k2_63300}; invoke(t135000, NM(2825), SITE(91584), t135001, uint32_t(1)); }); }))))});
}
// fronts 53477
Value w10171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64107 = c[0]; 
const Value t137639 = K_64107; needObject(t137639); Value c2_64108 = get(t137639, NM(167), SITE(93782)); Value box10_64109 = get(t137639, NM(84), SITE(93783)); Value right_64110 = get(t137639, NM(332), SITE(93784)); Value f3_64111 = get(t137639, NM(208), SITE(93785)); Value s2_64112 = get(t137639, NM(78), SITE(93786)); Value st4_64113 = get(t137639, NM(159), SITE(93787)); Value css12_64114 = get(t137639, NM(268), SITE(93788)); Value mixc17_64115 = get(t137639, NM(269), SITE(93789)); Value L3_64116 = get(t137639, NM(198), SITE(93790)); Value yh_64117 = get(t137639, NM(779), SITE(93791)); Value here3_64118 = get(t137639, NM(158), SITE(93792)); double z_64119 = 9000.0; double clear2_64120 = std::exp(((-6000.0) / num(get(here3_64118, NM(211), SITE(93793)))));
if ((clear2_64120 < 0.04)) {
return undefined;
}
double dX_64121 = 300.0; double W9_64122 = ((dX_64121 * num(f3_64111)) / z_64119); Value dark5_64123 = ({ const Value t137640[] = {({ const Value t137641[] = {get(L3_64116, NM(13), SITE(93794)), get(L3_64116, NM(79), SITE(93795)), Value(0.55)}; call(mixc17_64115, undefined, t137641, uint32_t(3)); }), get(L3_64116, NM(308), SITE(93796)), Value(0.1)}; call(mixc17_64115, undefined, t137640, uint32_t(3)); }); Value low9_64124 = ({ const Value t137642[] = {get(L3_64116, NM(308), SITE(93797)), get(L3_64116, NM(79), SITE(93798)), Value(0.4)}; call(mixc17_64115, undefined, t137642, uint32_t(3)); }); Value own9_64125 = get(here3_64118, NM(141), SITE(93799)); double top3_64126 = ({ Value t137643 = get(box10_64109, NM(8), SITE(93800)); Jmax(num(t137643), (num(yh_64117) - 210.0)); });
bool any2_64127 = false;
Value l_64128 = Value(array()); Value c0_64129 = ({ const Value t137644 = K_64107; ({ const Value t137645[] = {s2_64112, Value(1000000000.0)}; invoke(t137644, NM(328), SITE(93801), t137645, uint32_t(2)); }); }); double i0_64130 = std::floor((num(add(s2_64112, Value(((((num(get(box10_64109, NM(7), SITE(93802))) - 60.0) - num(c0_64129)) * z_64119) / num(f3_64111))))) / dX_64121)); double many4_64131 = (std::ceil((((num(right_64110) - num(get(box10_64109, NM(7), SITE(93803)))) + 120.0) / W9_64122)) + 1.0);
{ double j_64139 = 0.0;
for (; (j_64139 < many4_64131); (j_64139 = (j_64139 + 1.0))) {
{
double X_64140 = ((i0_64130 + j_64139) * dX_64121); Value x_64141 = add(c0_64129, Value((((X_64140 - num(s2_64112)) * num(f3_64111)) / z_64119))); double u_64142 = (X_64140 / 400.0); double i_64143 = std::floor(u_64142); Value a2_64144 = ({ const Value t137647 = self; ({ const Value t137648[] = {Value((i_64143 * 400.0)), get(st4_64113, NM(160), SITE(93804))}; invoke(t137647, NM(3018), SITE(93805), t137648, uint32_t(2)); }); }); Value b_64145 = ({ const Value t137649 = self; ({ const Value t137650[] = {Value(((i_64143 * 400.0) + 400.0)), get(st4_64113, NM(160), SITE(93806))}; invoke(t137649, NM(3018), SITE(93807), t137650, uint32_t(2)); }); }); double q3_64146 = (u_64142 - i_64143); Value r_64147 = ({ const Value t137651[] = {element(a2_64144, 0.0), element(b_64145, 0.0), Value(q3_64146)}; call(G.mix3_257, undefined, t137651, uint32_t(3)); }); double v_64148 = ({ double t137653 = (num(({ const Value t137652[] = {r_64147, Value(0.06), Value(0.75)}; call(G.ease_259, undefined, t137652, uint32_t(3)); })) * clear2_64120); (t137653 * (1.0 - (0.6 * num(own9_64125)))); });
if ((v_64148 > 0.02)) {
(void)(any2_64127 = true);
}
(void)({ const Value t137654 = l_64128; ({ const Value t137655[] = {x_64141, Value((v_64148 * (0.72 + (0.28 * num(({ const Value t137656[] = {Value(7.0), Value(3.0), Value((X_64140 / 800.0))}; call(G.noise_261, undefined, t137656, uint32_t(3)); }))))))}; invoke(t137654, NM(2), SITE(93808), t137655, uint32_t(2)); }); });
}
} }
if (!any2_64127) {
return undefined;
}
if (!G.DOM9_1768) {
return undefined;
}
double n3_64132 = (num(lengthOf(l_64128, SITE(93809))) / 2.0); double H6_64133 = 48.0; Value q2_64134 = ({ const Value t137658 = self; Value t137657 = get(t137658, NM(3019), SITE(93810)); if (!truthy(t137657)) { t137657 = ({ const Value t137659 = global(NM(5), SITE(93812)); ({ const Value t137660[] = {TX(19)}; invoke(t137659, NM(41), SITE(93813), t137660, uint32_t(1)); }); }); set(t137658, NM(3019), t137657, SITE(93811)); } t137657; });
if ((!equal(get(q2_64134, NM(29), SITE(93814)), Value(n3_64132)) || !equal(get(q2_64134, NM(42), SITE(93815)), Value(H6_64133)))) {
{
(void)({ const double t137661 = n3_64132; set(q2_64134, NM(29), Value(t137661), SITE(93816)); t137661; });
(void)({ const double t137662 = H6_64133; set(q2_64134, NM(42), Value(t137662), SITE(93817)); t137662; });
}
}
Value d_64135 = ({ const Value t137663 = q2_64134; ({ const Value t137664[] = {TX(20)}; invoke(t137663, NM(43), SITE(93818), t137664, uint32_t(1)); }); }); Value e_64136 = ({ const Value t137665 = d_64135; ({ const Value t137666[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_64133)}; invoke(t137665, NM(300), SITE(93819), t137666, uint32_t(4)); }); });
(void)({ const Value t137667 = d_64135; ({ const Value t137668[] = {Value(0.0), Value(0.0), Value(n3_64132), Value(H6_64133)}; invoke(t137667, NM(1837), SITE(93820), t137668, uint32_t(4)); }); });
Value hang2_64137 = ({ const Value t137669[] = {Value(({ double t137670 = ((top3_64126 + 20.0) - num(get(box10_64109, NM(8), SITE(93821)))); (t137670 / (num(yh_64117) - num(get(box10_64109, NM(8), SITE(93822))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_256, undefined, t137669, uint32_t(3)); });
(void)({ const Value t137671 = e_64136; ({ const Value t137672[] = {Value(0.0), ({ const Value t137673[] = {dark5_64123, Value(0.0)}; call(css12_64114, undefined, t137673, uint32_t(2)); })}; invoke(t137671, NM(45), SITE(93823), t137672, uint32_t(2)); }); });
(void)({ const Value t137674 = e_64136; ({ const Value t137675[] = {hang2_64137, ({ const Value t137676[] = {dark5_64123, Value(0.0)}; call(css12_64114, undefined, t137676, uint32_t(2)); })}; invoke(t137674, NM(45), SITE(93824), t137675, uint32_t(2)); }); });
(void)({ const Value t137677 = e_64136; ({ const Value t137678[] = {add(hang2_64137, Value(0.3)), ({ const Value t137679[] = {dark5_64123, Value(0.5)}; call(css12_64114, undefined, t137679, uint32_t(2)); })}; invoke(t137677, NM(45), SITE(93825), t137678, uint32_t(2)); }); });
(void)({ const Value t137680 = e_64136; ({ const Value t137681[] = {Value(0.84), ({ const Value t137682[] = {dark5_64123, Value(0.62)}; call(css12_64114, undefined, t137682, uint32_t(2)); })}; invoke(t137680, NM(45), SITE(93826), t137681, uint32_t(2)); }); });
(void)({ const Value t137683 = e_64136; ({ const Value t137684[] = {Value(1.0), ({ const Value t137685[] = {low9_64124, Value(0.5)}; call(css12_64114, undefined, t137685, uint32_t(2)); })}; invoke(t137683, NM(45), SITE(93827), t137684, uint32_t(2)); }); });
(void)({ const Value t137686 = e_64136; set(d_64135, NM(27), t137686, SITE(93828)); t137686; });
{ double i_64149 = 0.0;
for (; (i_64149 < n3_64132); (i_64149 = (i_64149 + 1.0))) {
if (less(element(l_64128, ((i_64149 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t137688 = Jmin(1.0, num(element(l_64128, ((i_64149 * 2.0) + 1.0)))); set(d_64135, NM(30), Value(t137688), SITE(93829)); t137688; });
(void)({ const Value t137689 = d_64135; ({ const Value t137690[] = {Value(i_64149), Value(0.0), Value(1.0), Value(H6_64133)}; invoke(t137689, NM(46), SITE(93830), t137690, uint32_t(4)); }); });
}
}
} }
(void)({ const double t137691 = 1.0; set(d_64135, NM(30), Value(t137691), SITE(93831)); t137691; });
(void)({ const Value t137692 = c2_64108; invoke(t137692, NM(35), SITE(93832), nullptr, uint32_t(0)); });
Value lean5_64138 = ({ const Value t137693[] = {Value(((-num(get(here3_64118, NM(307), SITE(93833)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_256, undefined, t137693, uint32_t(3)); });
(void)({ const Value t137694 = c2_64108; ({ const Value t137695[] = {Value(1.0), Value(0.0), Value((-num(lean5_64138))), Value(1.0), Value((num(lean5_64138) * num(yh_64117))), Value(0.0)}; invoke(t137694, NM(1538), SITE(93834), t137695, uint32_t(6)); }); });
(void)({ const Value t137696 = c2_64108; ({ const Value t137697[] = {q2_64134, element(l_64128, 0.0), get(box10_64109, NM(8), SITE(93835)), Value((n3_64132 * W9_64122)), Value((num(yh_64117) - num(get(box10_64109, NM(8), SITE(93836)))))}; invoke(t137696, NM(47), SITE(93837), t137697, uint32_t(5)); }); });
(void)({ const Value t137698 = c2_64108; invoke(t137698, NM(40), SITE(93838), nullptr, uint32_t(0)); });
return undefined;
}
// r 54266
Value w10224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64881 = c[0]; Value b_64882 = c[1]; Value w_64883 = c[2]; Value h4_64884 = c[3]; Value f3_64885 = c[4]; Value t138943 = c[5]; if (t138943.undef()) t138943 = Value(1.0); Value s2_64886 = t138943; Value t138944 = c[6]; if (t138944.undef()) t138944 = Value(0.0); Value r_64887 = t138944; Value lw_64888 = c[7]; 
Value x_64889 = get(self, NM(7), SITE(94871));
(void)({ const Value t138945 = x_64889; invoke(t138945, NM(186), SITE(94872), nullptr, uint32_t(0)); });
if (truthy(r_64887)) {
(void)({ const Value t138946 = x_64889; ({ const Value t138947[] = {a2_64881, b_64882, w_64883, h4_64884, r_64887}; invoke(t138946, NM(1546), SITE(94873), t138947, uint32_t(5)); }); });
} else {
(void)({ const Value t138948 = x_64889; ({ const Value t138949[] = {a2_64881, b_64882, w_64883, h4_64884}; invoke(t138948, NM(250), SITE(94874), t138949, uint32_t(4)); }); });
}
if (truthy(f3_64885)) {
{
(void)({ const Value t138950 = f3_64885; set(x_64889, NM(27), t138950, SITE(94875)); t138950; });
(void)({ const Value t138951 = x_64889; invoke(t138951, NM(188), SITE(94876), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138952 = self; ({ const Value t138953[] = {s2_64886, lw_64888}; invoke(t138952, NM(274), SITE(94877), t138953, uint32_t(2)); }); });
return undefined;
}
// p 54288
Value w10228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64899 = c[0]; Value f3_64900 = c[1]; Value t138967 = c[2]; if (t138967.undef()) t138967 = Value(1.0); Value s2_64901 = t138967; Value lw_64902 = c[3]; 
Value x_64903 = get(self, NM(7), SITE(94887));
(void)({ const Value t138968 = x_64903; invoke(t138968, NM(186), SITE(94888), nullptr, uint32_t(0)); });
(void)({ const Value t138969 = q2_64899; ({ const Value t138970[] = {Value(function(w10229, "", 2, {x_64903}, 2))}; invoke(t138969, NM(21), SITE(94889), t138970, uint32_t(1)); }); });
(void)({ const Value t138971 = x_64903; invoke(t138971, NM(191), SITE(94890), nullptr, uint32_t(0)); });
if (truthy(f3_64900)) {
{
(void)({ const Value t138972 = f3_64900; set(x_64903, NM(27), t138972, SITE(94891)); t138972; });
(void)({ const Value t138973 = x_64903; invoke(t138973, NM(188), SITE(94892), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138974 = self; ({ const Value t138975[] = {s2_64901, lw_64902}; invoke(t138974, NM(274), SITE(94893), t138975, uint32_t(2)); }); });
return undefined;
}
// extras 55035
Value w10323(const Call& c) { (void)c;      
return undefined;
}
// hex2 55041
Value w10325(const Call& c) { (void)c;     Value r_65236 = c[0]; Value t139944 = c[1]; if (t139944.undef()) t139944 = Value(6.0); Value n3_65237 = t139944; 
return ({ const Value t139945 = global(NM(181), SITE(95437)); ({ const Value t139946[] = {made(SHAPE(12), {n3_65237}), Value(function(w10326, "", 2, {n3_65237, r_65236}, 2))}; invoke(t139945, NM(139), SITE(95438), t139946, uint32_t(2)); }); });
}
// function 55235
Value w10344(const Call& c) { (void)c;   const Value G17_65292 = c.fn->held_()[0]; const Value j_65294 = c.fn->held_()[1]; const Value o_65295 = c.fn->held_()[2];  Value p2_65296 = c[0]; 
(void)({ const Value t140048 = p2_65296; ({ const Value t140049[] = {Value((num(get(G17_65292, NM(720), SITE(95487))) - 0.06)), add(Value((0.79 - num(get(G17_65292, NM(165), SITE(95488))))), j_65294), Value(function(w10345, "", 1, {o_65295}, 2))}; invoke(t140048, NM(463), SITE(95489), t140049, uint32_t(3)); }); });
(void)({ const Value t140050 = p2_65296; ({ const Value t140051[] = {Value(0.66), Value((1.45 - num(get(G17_65292, NM(165), SITE(95490))))), Value(function(w10346, "", 1, {o_65295}, 2))}; invoke(t140050, NM(463), SITE(95491), t140051, uint32_t(3)); }); });
return undefined;
}
// hex3 56727
Value w10421(const Call& c) { (void)c;     Value s2_65663 = c[0]; 
return ({ const Value t140728 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t140729[] = {Value(function(w10422, "", 1, {s2_65663}, 2))}; invoke(t140728, NM(16), SITE(95991), t140729, uint32_t(1)); }); });
}
// r 64307
Value f10695(double q2_67276, Value sd_67254, Box* g_67269, Value n3_67246) { Globals& G = *now_; 
return ({ const Value t144618[] = {sd_67254, Value((1710.0 + q2_67276)), g_67269->v, n3_67246}; call(G.hash_260, undefined, t144618, uint32_t(4)); });
}
// function 64465
Value w10713(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67346 = c.fn->held_()[0]; const double H6_67347 = num(c.fn->held_()[1]); const double rise_67350 = num(c.fn->held_()[2]);  Value e_67361 = c[0]; 
return listed({listed({Value(({ double t144716 = (num(w_67346) / 2.0); (t144716 - (0.75 * std::cos(((num(e_67361) * G.TAU7_477) / 6.0)))); })), Value(((H6_67347 + (rise_67350 * 0.3)) - (0.75 * std::sin(((num(e_67361) * G.TAU7_477) / 6.0)))))}), listed({Value(({ double t144717 = (num(w_67346) / 2.0); (t144717 + (0.75 * std::cos(((num(e_67361) * G.TAU7_477) / 6.0)))); })), Value(((H6_67347 + (rise_67350 * 0.3)) + (0.75 * std::sin(((num(e_67361) * G.TAU7_477) / 6.0)))))})});
}
// chestnuts 64962
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_67523 = c[0]; Value q2_67524 = c[1]; Value T5_67525 = c[2]; 
Value P16_67526 = f140(K_67523, T5_67525, undefined); double glow4_67527 = (0.4 + (0.4 * num(get(get(K_67523, NM(198), SITE(98535)), NM(230), SITE(98536)))));
(void)({ const Value t144944 = P16_67526; ({ const Value t144945[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t144944, NM(290), SITE(98537), t144945, uint32_t(5)); }); });
(void)({ const Value t144946 = P16_67526; ({ const Value t144947[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t144946, NM(283), SITE(98538), t144947, uint32_t(5)); }); });
(void)({ const Value t144948 = P16_67526; ({ const Value t144949[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t144950 = K_67523; ({ const Value t144951[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_67527)}; invoke(t144950, NM(268), SITE(98539), t144951, uint32_t(2)); }); })}; invoke(t144948, NM(84), SITE(98540), t144949, uint32_t(5)); }); });
(void)({ const Value t144952 = P16_67526; ({ const Value t144953[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t144952, NM(295), SITE(98541), t144953, uint32_t(7)); }); });
(void)({ const Value t144954[] = {P16_67526, TX(7540), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2157, undefined, t144954, uint32_t(7)); });
if (less(get(get(K_67523, NM(158), SITE(98542)), NM(141), SITE(98543)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t144955[] = {K_67523, q2_67524, Value((-1.6)), made(SHAPE(1663), {Value(1.0), Value(3.0), TX(7541), TX(968)})}; call(G.one3_2151, undefined, t144955, uint32_t(4)); });
{ double e_67528 = 0.0;
for (; (e_67528 < 3.0); (e_67528 = (e_67528 + 1.0))) {
(void)({ const Value t144957[] = {K_67523, q2_67524, Value((3.4 + e_67528)), made(SHAPE(1662), {Value((-1.0)), Value(3.0), TX(6741), ((e_67528 == 1.0) ? TX(966) : ({ 0.0; undefined; }))}), Value((e_67528 + 1.0))}; call(G.one3_2151, undefined, t144957, uint32_t(5)); });
} }
return undefined;
}
// iceposts 65147
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value K_67623 = c[0]; Value q2_67624 = c[1]; Value T5_67625 = c[2]; 
Value P16_67626 = f140(K_67623, T5_67625, undefined);
(void)({ const Value t145196 = listed({listed({TX(7557), Value((-8.0))}), listed({TX(7558), Value(0.0)}), listed({TX(7559), Value(8.0)})}); ({ const Value t145197[] = {Value(function(w10783, "", 1, {P16_67626}, 2))}; invoke(t145196, NM(21), SITE(98681), t145197, uint32_t(1)); }); });
if (truthy(({ const Value t145198[] = {K_67623}; call(G.out4_2148, undefined, t145198, uint32_t(1)); }))) {
{
(void)({ const Value t145199[] = {K_67623, q2_67624, Value(2.0), made(SHAPE(235), {Value((-1.0)), TX(99)})}; call(G.one3_2151, undefined, t145199, uint32_t(4)); });
(void)({ const Value t145200[] = {K_67623, q2_67624, Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(967)}), Value(1.0)}; call(G.one3_2151, undefined, t145200, uint32_t(5)); });
}
}
return undefined;
}
// function 67255
Value w10978(const Call& c) { (void)c;     const Value t148094 = listOf(c[0]); Value a2_68649 = element(t148094, 0.0); Value b_68650 = element(t148094, 1.0); 
return listed({add(a2_68649, Value((num(b_68650) * 0.2))), b_68650});
}
// function 69672
Value w11158(const Call& c) { (void)c;   const Value a2_69396 = c.fn->held_()[0]; const Value b_69397 = c.fn->held_()[1]; const Value h4_69399 = c.fn->held_()[2];  Value __69400 = c[0]; Value e_69401 = c[1]; 
return listed({listed({({ Value t149434 = add(a2_69396, Value(0.9)); add(t149434, Value((num(e_69401) * 1.6))); }), Value((num(add(b_69397, h4_69399)) - 0.8))}), listed({({ Value t149435 = add(a2_69396, Value(0.9)); add(t149435, Value((num(e_69401) * 1.6))); }), Value((num(add(b_69397, h4_69399)) - 0.55))})});
}
// cliffhouse 69797
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_69475 = c[0]; Value i_69476 = c[1]; Value T5_69477 = c[2]; 
Value P16_69478 = ({ const Value t149644[] = {K_69475, T5_69477, made(SHAPE(1333), {({ const Value t149645 = K_69475; ({ const Value t149646[] = {Value(0.95), get(T5_69477, NM(270), SITE(101348))}; invoke(t149645, NM(34), SITE(101349), t149646, uint32_t(2)); }); }), Value((less(({ const Value t149647 = T5_69477; ({ const Value t149648[] = {Value(1.0)}; invoke(t149647, NM(165), SITE(101350), t149648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149644, uint32_t(3)); }); Value s2_69479 = get(i_69476, NM(144), SITE(101351)); Value l_69480 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_69482 = 0.0;
for (; (e_69482 <= 10.0); (e_69482 = (e_69482 + 1.0))) {
(void)({ const Value t149650 = l_69480; ({ const Value t149651[] = {listed({Value(((-66.0) + (e_69482 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t149652[] = {s2_69479, Value(e_69482)}; call(G.hash_260, undefined, t149652, uint32_t(2)); })))))})}; invoke(t149650, NM(2), SITE(101352), t149651, uint32_t(1)); }); });
} }
(void)({ const Value t149653 = l_69480; ({ const Value t149654[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t149653, NM(2), SITE(101353), t149654, uint32_t(7)); }); });
(void)({ const Value t149655[] = {K_69475, P16_69478, l_69480, G.RED10_2338, Value(9.0), Value(0.28)}; call(G.beds_2348, undefined, t149655, uint32_t(6)); });
(void)({ const Value t149656 = P16_69478; ({ const Value t149657[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t149656, NM(280), SITE(101354), t149657, uint32_t(3)); }); });
Value st4_69481 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_69483 = 0.0;
for (; (e_69483 < 9.0); (e_69483 = (e_69483 + 1.0))) {
{
double a2_69484 = ((-40.0) + (e_69483 * 9.4)); double h4_69485 = (4.0 + (6.0 * num(({ const Value t149659[] = {s2_69479, Value(e_69483), Value(4.0)}; call(G.hash_260, undefined, t149659, uint32_t(3)); })))); double w_69486 = (6.0 + (2.6 * num(({ const Value t149660[] = {s2_69479, Value(e_69483), Value(5.0)}; call(G.hash_260, undefined, t149660, uint32_t(3)); }))));
if ((e_69483 == 3.0)) {
{
(void)({ const Value t149661 = P16_69478; ({ const Value t149662[] = {Value(a2_69484), Value(14.0), Value(6.0), Value(13.0), st4_69481, Value(5.0)}; invoke(t149661, NM(290), SITE(101355), t149662, uint32_t(6)); }); });
(void)({ const Value t149663 = P16_69478; ({ const Value t149664[] = {Value((a2_69484 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149663, NM(289), SITE(101356), t149664, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t149665 = P16_69478; ({ const Value t149666[] = {Value(a2_69484), Value(14.0), Value(w_69486), Value(h4_69485), (truthy(double(i32(e_69483) & i32(1.0))) ? st4_69481 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t149665, NM(84), SITE(101357), t149666, uint32_t(5)); }); });
(void)({ const Value t149667 = P16_69478; ({ const Value t149668[] = {Value((a2_69484 + 1.4)), Value(15.4), Value(2.0), Value(((h4_69485 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t149667, NM(289), SITE(101358), t149668, uint32_t(10)); }); });
}
} }
(void)({ const Value t149669 = P16_69478; ({ const Value t149670[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t149669, NM(281), SITE(101359), t149670, uint32_t(3)); }); });
(void)({ const Value t149671 = P16_69478; ({ const Value t149672[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t149671, NM(287), SITE(101360), t149672, uint32_t(3)); }); });
return undefined;
}
// tint 70956
Value w11283(const Call& c) { (void)c;   const Value K_70160 = c.fn->held_()[0]; const Value z_70161 = c.fn->held_()[1];  Value q2_70167 = c[0]; 
return (equal(element(q2_70167, 0.0), TX(550)) ? ({ const Value t151680 = K_70160; ({ const Value t151681[] = {({ const Value t151682 = K_70160; ({ const Value t151683[] = {({ const Value t151684 = K_70160; ({ const Value t151685[] = {z_70161, ({ const Value t151686 = get(K_70160, NM(198), SITE(102607)); ({ const Value t151687[] = {({ const Value t151688 = K_70160; ({ const Value t151689[] = {q2_70167}; invoke(t151688, NM(1513), SITE(102608), t151689, uint32_t(1)); }); })}; invoke(t151686, NM(302), SITE(102609), t151687, uint32_t(1)); }); })}; invoke(t151684, NM(318), SITE(102610), t151685, uint32_t(2)); }); }), get(get(K_70160, NM(198), SITE(102611)), NM(79), SITE(102612)), Value((0.3 * num(get(get(K_70160, NM(198), SITE(102613)), NM(230), SITE(102614)))))}; invoke(t151682, NM(269), SITE(102615), t151683, uint32_t(3)); }); })}; invoke(t151680, NM(268), SITE(102616), t151681, uint32_t(1)); }); }) : q2_70167);
}
// sh3 72282
Value f11444(Value q2_71109, double al_71110, Value K_71056, Value i_71057, Value L3_71064, Value d_71063) { if (missing(al_71110)) al_71110 = 1.0; 
return ({ const Value t153964 = K_71056; ({ const Value t153965[] = {({ const Value t153966 = K_71056; ({ const Value t153967[] = {({ const Value t153968 = K_71056; ({ const Value t153969[] = {({ const Value t153970 = K_71056; ({ const Value t153971[] = {get(i_71057, NM(146), SITE(104052)), ({ const Value t153972 = L3_71064; ({ const Value t153973[] = {q2_71109}; invoke(t153972, NM(302), SITE(104053), t153973, uint32_t(1)); }); })}; invoke(t153970, NM(318), SITE(104054), t153971, uint32_t(2)); }); }), get(L3_71064, NM(79), SITE(104055)), Value(0.1)}; invoke(t153968, NM(269), SITE(104056), t153969, uint32_t(3)); }); }), q2_71109, Value((0.35 + (0.65 * num(d_71063))))}; invoke(t153966, NM(269), SITE(104057), t153967, uint32_t(3)); }); }), Value(al_71110)}; invoke(t153964, NM(268), SITE(104058), t153965, uint32_t(2)); }); });
}
// over32 72946
Value w11485(const Call& c) { (void)c;     Value first3_71383 = c[0]; 
return Value(function(w11486, "", 9, {first3_71383}, 2));
}
// function 73480
Value w11508(const Call& c) { (void)c;     Value p_71440 = c[0]; 
return add(({ const Value t154832 = Value((std::floor((num(p_71440) * 190.0)) / 100.0)); ({ const Value t154833[] = {Value(2.0)}; invoke(t154832, NM(201), SITE(104583), t154833, uint32_t(1)); }); }), TX(14));
}
// umbrella4 73514
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71480 = c[0]; 
double lean5_71482 = (0.12 * (num(f11517(1.0, s2_71480)) - 0.5)); Value L3_71483 = Value(array()); Value W9_71484 = listed({({ const Value t154870[] = {Value(0.0), Value(0.0), Value((lean5_71482 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2413, undefined, t154870, uint32_t(6)); })}); double n3_71485 = (3.0 + double(i32((num(f11517(2.0, s2_71480)) * 2.6)) | i32(0.0))); double y02_71486 = (0.74 + (0.06 * num(f11517(3.0, s2_71480))));
{ double i_71488 = 0.0;
for (; (i_71488 < n3_71485); (i_71488 = (i_71488 + 1.0))) {
{
double u_71489 = ((n3_71485 > 1.0) ? (((i_71488 / (n3_71485 - 1.0)) * 2.0) - 1.0) : 0.0); double x_71490 = (lean5_71482 + (u_71489 * (0.46 + (0.14 * num(f11517(4.0, s2_71480)))))); double y_71491 = ((y02_71486 - ((0.05 * u_71489) * u_71489)) + (0.06 * num(f11517((10.0 + i_71488), s2_71480))));
(void)({ const Value t154872 = W9_71484; ({ const Value t154873[] = {({ const Value t154874[] = {Value((lean5_71482 * 0.6)), Value(0.33), Value((x_71490 * 0.55)), Value((y02_71486 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2413, undefined, t154874, uint32_t(6)); }), ({ const Value t154875[] = {Value((x_71490 * 0.55)), Value((y02_71486 - 0.16)), Value(x_71490), Value((y_71491 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2413, undefined, t154875, uint32_t(6)); })}; invoke(t154872, NM(2), SITE(104593), t154873, uint32_t(2)); }); });
(void)({ const Value t154876 = L3_71483; ({ const Value t154877[] = {({ const Value t154878[] = {Value(({ double t154879 = (num(s2_71480) * 9.0); (t154879 + i_71488); })), Value(x_71490), Value(y_71491), Value((0.27 + (0.12 * num(f11517((20.0 + i_71488), s2_71480))))), Value((0.13 + (0.07 * num(f11517((30.0 + i_71488), s2_71480)))))}; call(G.cushion_2415, undefined, t154878, uint32_t(5)); })}; invoke(t154876, NM(2), SITE(104594), t154877, uint32_t(1)); }); });
}
} }
(void)({ const Value t154880 = L3_71483; ({ const Value t154881[] = {({ const Value t154882[] = {Value(((num(s2_71480) * 9.0) + 8.0)), Value(lean5_71482), Value((y02_71486 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2415, undefined, t154882, uint32_t(5)); })}; invoke(t154880, NM(2), SITE(104595), t154881, uint32_t(1)); }); });
return ({ const Value t154883[] = {({ const Value t154884[] = {L3_71483, W9_71484}; call(G.many2_2412, undefined, t154884, uint32_t(2)); }), G.flat4_2417}; call(G.far3_2416, undefined, t154883, uint32_t(2)); });
}
// bare2 73693
Value w11544(const Call& c) { (void)c;     Value l_71678 = c[0]; 
(void)({ const bool t155111 = true; set(l_71678, NM(310), Value(t155111), SITE(104642)); t155111; });
return l_71678;
}
// tuft 73697
Value w11564(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155131[] = {({ const Value t155132[] = {Value(8.0), G.tuft_2429}; call(G.set6_2411, undefined, t155132, uint32_t(2)); })}; call(G.bare2_2435, undefined, t155131, uint32_t(1)); });
}
// onStreet 75869
Value w11793(const Call& c) { (void)c;     Value g_72872 = c[0]; Value t158479 = c[1]; if (t158479.undef()) t158479 = Value(12.0); Value w_72873 = t158479; Value t158480 = c[2]; if (t158480.undef()) t158480 = Value(false); Value always_72874 = t158480; Value t158481 = c[3]; if (t158481.undef()) t158481 = null; Value heap5_72875 = t158481; 
return Value(function(w11794, "", 3, {heap5_72875, w_72873, g_72872, always_72874}, 2));
}
// function 76242
Value w11855(const Call& c) { (void)c;   const Value P16_73050 = c.fn->held_()[0]; const Value S37_73049 = c.fn->held_()[1]; const Value K_73052 = c.fn->held_()[2];   
(void)({ const Value t158982 = P16_73050; ({ const Value t158983[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_73049, NM(788), SITE(107135))}; invoke(t158982, NM(84), SITE(107136), t158983, uint32_t(5)); }); });
{ double e_73053 = 0.0;
for (; (e_73053 < 3.0); (e_73053 = (e_73053 + 1.0))) {
(void)({ const Value t158985 = K_73052; ({ const Value t158986[] = {({ Value t158987 = add(get(S37_73049, NM(122), SITE(107137)), Value(0.5)); add(t158987, Value((e_73053 * 0.62))); }), Value((num(get(S37_73049, NM(146), SITE(107138))) - 0.1)), ({ Obj* t158988 = object(5); copyInto(t158988, ({ const Value t158989 = K_73052; ({ const Value t158990[] = {Value(double(i32(num(({ Value t158991 = get(S37_73049, NM(148), SITE(107139)); add(t158991, Value(e_73053)); }))) & i32(1023.0)))}; invoke(t158989, NM(384), SITE(107140), t158990, uint32_t(1)); }); })); t158988->put(NM(151), TX(1214)); t158988->put(NM(722), TX(1278)); t158988->put(NM(152), Value((truthy(double(i32(e_73053) & i32(1.0))) ? 1.0 : (-1.0)))); t158988->put(NM(58), (truthy(e_73053) ? TX(966) : ({ 0.0; undefined; }))); Value{t158988}; })}; invoke(t158985, NM(164), SITE(107141), t158986, uint32_t(3)); }); });
} }
(void)({ const Value t158992 = S37_73049; ({ const Value t158993[] = {Value((-1.3)), made(SHAPE(1829), {Value((-0.2)), TX(968), Value(1.0)}), Value(5.0)}; invoke(t158992, NM(164), SITE(107142), t158993, uint32_t(3)); }); });
return undefined;
}
// function 77528
Value w11968(const Call& c) { (void)c;   const Value G17_73520 = c.fn->held_()[0];  Value g_73525 = c[0]; 
return Value(!equal(g_73525, get(G17_73520, NM(236), SITE(107656))));
}
// walkers 78757
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_74437 = c[0]; Value q2_74438 = c[1]; Value T5_74439 = c[2]; 
const Value t162692 = T5_74439; needObject(t162692); Value r_74440 = get(t162692, NM(165), SITE(109497)); double dir_74441 = (less(({ const Value t162693[] = {Value(1.0)}; call(r_74440, undefined, t162693, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74442 = (Jmod(({ double t162695 = (num(get(K_74437, NM(161), SITE(109498))) * 1.1); (t162695 + (num(({ const Value t162694[] = {Value(2.0)}; call(r_74440, undefined, t162694, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_74443 = add(get(q2_74438, NM(78), SITE(109499)), Value((dir_74441 * u_74442))); const Value t162697 = listOf(({ const Value t162696[] = {K_74437, X_74443, get(q2_74438, NM(146), SITE(109500))}; call(G.foot4_2579, undefined, t162696, uint32_t(3)); })); Value x_74444 = element(t162697, 0.0); Value y_74445 = element(t162697, 1.0); Value m3_74446 = element(t162697, 2.0); Value P16_74447 = ({ const Value t162698[] = {K_74437, x_74444, y_74445, m3_74446, get(T5_74439, NM(274), SITE(109501)), Value(dir_74441)}; call(G.pen5_2532, undefined, t162698, uint32_t(6)); }); Value f3_74448 = get(T5_74439, NM(188), SITE(109502)); double k_74449 = double(i32((num(({ const Value t162699[] = {Value(6.0)}; call(r_74440, undefined, t162699, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t162700[] = {Value(3.0)}; call(r_74440, undefined, t162700, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t162701[] = {K_74437, X_74443, get(q2_74438, NM(146), SITE(109503)), get(q2_74438, NM(148), SITE(109504)), made(SHAPE(1316), {Value((u_74442 * 4.2)), Value(dir_74441)})}; call(G.farmer_2581, undefined, t162701, uint32_t(5)); });
if (less(m3_74446, Value(3.0), 1)) {
{
double b_74450 = (0.05 * std::sin((u_74442 * 8.4)));
(void)({ const Value t162702 = P16_74447; ({ const Value t162703[] = {listed({listed({Value((-1.1)), Value((1.34 + b_74450))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_74450))})}), null, ({ const Value t162704[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_74448, undefined, t162704, uint32_t(1)); })}; invoke(t162702, NM(518), SITE(109505), t162703, uint32_t(3)); }); });
for (Walk t162705(listed({Value((-1.1)), Value(1.1)})); t162705.next();) { Value a2_74451 = t162705.now();
{
(void)({ const Value t162706 = P16_74447; ({ const Value t162707[] = {listed({listed({listed({a2_74451, Value((1.34 + b_74450))}), listed({Value((num(a2_74451) - 0.26)), Value((0.5 + b_74450))})}), listed({listed({a2_74451, Value((1.34 + b_74450))}), listed({add(a2_74451, Value(0.26)), Value((0.5 + b_74450))})})}), get(T5_74439, NM(274), SITE(109506)), Value(0.7)}; invoke(t162706, NM(281), SITE(109507), t162707, uint32_t(3)); }); });
(void)({ const Value t162708 = P16_74447; ({ const Value t162709[] = {listed({listed({Value((num(a2_74451) - 0.34)), Value((0.5 + b_74450))}), listed({a2_74451, Value((0.2 + b_74450)), add(a2_74451, Value(0.34)), Value((0.5 + b_74450))})}), ({ const Value t162710[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_74448, undefined, t162710, uint32_t(1)); })}; invoke(t162708, NM(518), SITE(109508), t162709, uint32_t(2)); }); });
(void)({ const Value t162711 = P16_74447; ({ const Value t162712[] = {({ const Value t162713[] = {Value(k_74449), a2_74451, Value((0.56 + b_74450)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t162713, uint32_t(7)); }), ({ const Value t162714[] = {({ Value t162715 = G.FRUIT3_2590; element(t162715, Jmod((k_74449 + (less(a2_74451, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_74448, undefined, t162714, uint32_t(1)); })}; invoke(t162711, NM(280), SITE(109509), t162712, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t162716 = K_74437; ({ const Value t162717[] = {X_74443, get(q2_74438, NM(146), SITE(109510)), ({ Obj* t162718 = object(4); copyInto(t162718, ({ const Value t162719 = K_74437; ({ const Value t162720[] = {get(q2_74438, NM(148), SITE(109511))}; invoke(t162719, NM(384), SITE(109512), t162720, uint32_t(1)); }); })); t162718->put(NM(149), Value((u_74442 * 4.2))); t162718->put(NM(152), Value(dir_74441)); t162718->put(NM(58), (less(({ const Value t162721[] = {Value(4.0)}; call(r_74440, undefined, t162721, uint32_t(1)); }), Value(0.3), 0) ? TX(99) : ({ 0.0; undefined; }))); Value{t162718}; })}; invoke(t162716, NM(164), SITE(109513), t162717, uint32_t(3)); }); });
if (less(({ const Value t162722[] = {Value(5.0)}; call(r_74440, undefined, t162722, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162723 = K_74437; ({ const Value t162724[] = {Value((num(X_74443) - (dir_74441 * 0.7))), get(q2_74438, NM(146), SITE(109514)), ({ Obj* t162725 = object(4); copyInto(t162725, ({ const Value t162726 = K_74437; ({ const Value t162727[] = {add(get(q2_74438, NM(148), SITE(109515)), Value(3.0))}; invoke(t162726, NM(384), SITE(109516), t162727, uint32_t(1)); }); })); t162725->put(NM(149), Value((u_74442 * 6.0))); t162725->put(NM(152), Value(dir_74441)); t162725->put(NM(87), Value(0.62)); Value{t162725}; })}; invoke(t162723, NM(164), SITE(109517), t162724, uint32_t(3)); }); });
}
if (less(get(get(K_74437, NM(158), SITE(109518)), NM(141), SITE(109519)), Value(0.15), 1)) {
{
(void)({ const Value t162728 = P16_74447; ({ const Value t162729[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t162730[] = {element(G.FRUIT3_2590, k_74449)}; call(f3_74448, undefined, t162730, uint32_t(1)); })}; invoke(t162728, NM(518), SITE(109520), t162729, uint32_t(2)); }); });
(void)({ const Value t162731 = P16_74447; ({ const Value t162732[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t162731, NM(281), SITE(109521), t162732, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// toddy 79247
Value w12087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163104[] = {Value(5.0), ({ const Value t163105[] = {G.toddy_2613}; call(G.mid3_2561, undefined, t163105, uint32_t(1)); })}; call(G.set7_2540, undefined, t163104, uint32_t(2)); });
}
// wins 81279
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value K_75549 = c[0]; Value P16_75550 = c[1]; Value a2_75551 = c[2]; Value w_75552 = c[3]; Value y_75553 = c[4]; Value n3_75554 = c[5]; Value h4_75555 = c[6]; Value r_75556 = c[7]; Value k0_75557 = c[8]; Value sh3_75558 = c[9]; Value arch4_75559 = c[10]; 
{ double e_75560 = 0.0;
for (; less(Value(e_75560), n3_75554, 0); (e_75560 = (e_75560 + 1.0))) {
{
Value x_75561 = add(a2_75551, Value(((num(w_75552) * (e_75560 + 0.5)) / num(n3_75554)))); Value q2_75562 = ({ const Value t165786[] = {add(k0_75557, Value(e_75560))}; call(r_75556, undefined, t165786, uint32_t(1)); });
if (truthy(arch4_75559)) {
(void)({ const Value t165787 = P16_75550; ({ const Value t165788[] = {listed({listed({Value((num(x_75561) - 0.42)), y_75553}), listed({Value((num(x_75561) - 0.42)), add(y_75553, Value((num(h4_75555) * 0.6)))}), listed({Value((num(x_75561) - 0.5)), add(y_75553, Value((num(h4_75555) * 0.95))), x_75561, add(y_75553, h4_75555)}), listed({add(x_75561, Value(0.5)), add(y_75553, Value((num(h4_75555) * 0.95))), add(x_75561, Value(0.42)), add(y_75553, Value((num(h4_75555) * 0.6)))}), listed({add(x_75561, Value(0.42)), y_75553})}), (less(q2_75562, Value(0.7), 0) ? ({ const Value t165789[] = {K_75549, q2_75562}; call(G.pane3_2531, undefined, t165789, uint32_t(2)); }) : sh3_75558)}; invoke(t165787, NM(518), SITE(111333), t165788, uint32_t(2)); }); });
} else {
(void)({ const Value t165790 = P16_75550; ({ const Value t165791[] = {Value((num(x_75561) - 0.42)), y_75553, Value(0.84), h4_75555, (less(q2_75562, Value(0.7), 0) ? ({ const Value t165792[] = {K_75549, q2_75562}; call(G.pane3_2531, undefined, t165792, uint32_t(2)); }) : sh3_75558)}; invoke(t165790, NM(84), SITE(111334), t165791, uint32_t(5)); }); });
}
if (truthy(({ const Value t165794 = ({ const bool t165793 = less(get(P16_75550, NM(270), SITE(111335)), Value(4.0), 1); !t165793 ? Value(t165793) : sh3_75558; }); !truthy(t165794) ? t165794 : Value(!truthy(arch4_75559)); }))) {
{
(void)({ const Value t165795 = P16_75550; ({ const Value t165796[] = {Value((num(x_75561) - 0.84)), y_75553, Value(0.4), h4_75555, sh3_75558}; invoke(t165795, NM(84), SITE(111336), t165796, uint32_t(5)); }); });
(void)({ const Value t165797 = P16_75550; ({ const Value t165798[] = {add(x_75561, Value(0.44)), y_75553, Value(0.4), h4_75555, sh3_75558}; invoke(t165797, NM(84), SITE(111337), t165798, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// species 82909
Value w12358(const Call& c) { (void)c;     Value r_76414 = c[0]; 
return (less(r_76414, Value(0.3), 0) ? listed({TX(2077), Value(6.0), Value(10.0)}) : (less(r_76414, Value(0.56), 0) ? listed({TX(8299), Value(2.6), Value(4.6)}) : (less(r_76414, Value(0.74), 0) ? listed({TX(8167), Value(9.0), Value(16.0)}) : (less(r_76414, Value(0.9), 0) ? listed({TX(2076), Value(6.0), Value(10.0)}) : listed({TX(115), Value(1.0), Value(2.2)})))));
}
// cane 83867
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76504 = c[0]; 
const Value t168371 = S37_76504; needObject(t168371); Value P16_76505 = get(t168371, NM(797), SITE(112843)); Value mat5_76506 = get(t168371, NM(275), SITE(112844)); Value K_76507 = get(t168371, NM(1133), SITE(112845));
(void)({ const Value t168372[] = {S37_76504, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2717, undefined, t168372, uint32_t(4)); });
(void)({ const Value t168373 = P16_76505; ({ const Value t168374[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t168375[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_76506, undefined, t168375, uint32_t(1)); })}; invoke(t168373, NM(84), SITE(112846), t168374, uint32_t(5)); }); });
(void)({ const Value t168376 = P16_76505; ({ const Value t168377[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t168378[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_76506, undefined, t168378, uint32_t(1)); })}; invoke(t168376, NM(267), SITE(112847), t168377, uint32_t(4)); }); });
(void)({ const Value t168379 = P16_76505; ({ const Value t168380[] = {({ const Value t168381 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t168382[] = {Value(function(w12404, "", 1, {K_76507, S37_76504}, 2))}; invoke(t168381, NM(16), SITE(112848), t168382, uint32_t(1)); }); }), get(S37_76504, NM(274), SITE(112849)), Value(1.0)}; invoke(t168379, NM(281), SITE(112850), t168380, uint32_t(3)); }); });
(void)({ const Value t168383 = S37_76504; ({ const Value t168384[] = {Value(function(w12405, "", 0, {P16_76505, S37_76504, mat5_76506}, 2))}; invoke(t168383, NM(589), SITE(112851), t168384, uint32_t(1)); }); });
(void)({ const Value t168385[] = {S37_76504, Value(0.1), ({ const Value t168386 = S37_76504; ({ const Value t168387[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t168386, NM(1066), SITE(112852), t168387, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.6)})}; call(G.sunshade_6826, undefined, t168385, uint32_t(4)); });
(void)({ const Value t168388[] = {S37_76504, listed({Value(0.5)})}; call(G.buyers2_2715, undefined, t168388, uint32_t(2)); });
return undefined;
}
// tree2 84090
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value K_76613 = c[0]; Value X_76614 = c[1]; Value m3_76615 = c[2]; Value i_76616 = c[3]; 
Value P16_76617 = ({ const Value t168666[] = {K_76613, ({ const Value t168667 = K_76613; ({ const Value t168668[] = {X_76614, Value(60.0)}; invoke(t168667, NM(328), SITE(113027), t168668, uint32_t(2)); }); }), add(({ const Value t168669 = K_76613; ({ const Value t168670[] = {({ const Value t168671 = get(K_76613, NM(157), SITE(113028)); ({ const Value t168672[] = {X_76614}; invoke(t168671, NM(42), SITE(113029), t168672, uint32_t(1)); }); }), Value(60.0)}; invoke(t168669, NM(329), SITE(113030), t168670, uint32_t(2)); }); }), Value(1.0)), m3_76615, ({ const Value t168673 = K_76613; ({ const Value t168674[] = {get(K_76613, NM(49), SITE(113031)), Value(0.6)}; invoke(t168673, NM(268), SITE(113032), t168674, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t168666, uint32_t(5)); }); Value mat5_76618 = ({ const Value t168675[] = {K_76613}; call(G.near6_2529, undefined, t168675, uint32_t(1)); }); double s2_76619 = double(i32(num(i_76616)) & i32(255.0)); double h4_76620 = (5.4 + (2.0 * num(({ const Value t168676[] = {i_76616, Value(3.0)}; call(G.hash_260, undefined, t168676, uint32_t(2)); })))); double sw_76621 = (0.1 * std::sin(num(add(Value((num(get(K_76613, NM(161), SITE(113033))) * 0.9)), i_76616))));
(void)({ const Value t168677 = P16_76617; ({ const Value t168678[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_76620 * 0.5))}), listed({Value((-0.1)), Value((h4_76620 * 0.8))})}), listed({listed({Value(0.15), Value((h4_76620 * 0.45))}), listed({Value(1.2), Value((h4_76620 * 0.8))})}), listed({listed({Value(0.1), Value((h4_76620 * 0.5))}), listed({Value((-1.3)), Value((h4_76620 * 0.85))})})}), ({ const Value t168679[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_76618, undefined, t168679, uint32_t(1)); }), Value((0.3 * num(m3_76615)))}; invoke(t168677, NM(281), SITE(113034), t168678, uint32_t(3)); }); });
(void)({ const Value t168680 = P16_76617; ({ const Value t168681[] = {({ const Value t168682[] = {Value(s2_76619), Value(sw_76621), Value(h4_76620), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2546, undefined, t168682, uint32_t(7)); }), ({ const Value t168683[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_76618, undefined, t168683, uint32_t(1)); })}; invoke(t168680, NM(280), SITE(113035), t168681, uint32_t(2)); }); });
bool red_76622 = less(({ const Value t168684[] = {i_76616, Value(5.0)}; call(G.hash_260, undefined, t168684, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t168685[] = {P16_76617, Value((s2_76619 + 3.0)), Value((sw_76621 - 0.2)), Value((h4_76620 + 0.3)), Value(2.5), Value(1.0), ({ const Value t168686[] = {(red_76622 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_76618, undefined, t168686, uint32_t(1)); }), ({ const Value t168687[] = {(red_76622 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_76618, undefined, t168687, uint32_t(1)); })}; call(G.bloom_2545, undefined, t168685, uint32_t(8)); });
return undefined;
}
// in 84299
Value w12480(const Call& c) { (void)c;      
return listed({listed({TX(8384), TX(8385), TX(8386), TX(8387), TX(8388)}), listed({TX(8389), TX(8390), TX(8391), TX(8392)})});
}
// shades 86587
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value K_77635 = c[0]; Value q2_77636 = c[1]; Value T5_77637 = c[2]; 
const Value t171528 = T5_77637; needObject(t171528); Value r_77638 = get(t171528, NM(165), SITE(114646)); Value m3_77639 = get(t171528, NM(270), SITE(114647)); Value f3_77640 = get(T5_77637, NM(188), SITE(114648)); Value two8_77641 = ({ Value t171530 = G.SHADE_2773; element(t171530, double(i32((num(({ const Value t171529[] = {Value(1.0)}; call(r_77638, undefined, t171529, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P16_77642 = ({ const Value t171531[] = {K_77635, T5_77637}; call(G.small6_2778, undefined, t171531, uint32_t(2)); });
{ double j_77644 = 0.0;
for (; (j_77644 < 7.0); (j_77644 = (j_77644 + 1.0))) {
{
double a2_77645 = ((-9.0) + (j_77644 * 3.0)); Value col_77646 = (less(({ const Value t171536[] = {Value(2.0)}; call(r_77638, undefined, t171536, uint32_t(1)); }), Value(0.6), 0) ? two8_77641 : ({ Value t171535 = G.SHADE_2773; element(t171535, Jmod(({ double t171534 = j_77644; (t171534 + double(i32((num(({ const Value t171533[] = {Value(3.0)}; call(r_77638, undefined, t171533, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t171537[] = {Value((10.0 + j_77644))}; call(r_77638, undefined, t171537, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t171538 = T5_77637; ({ const Value t171539[] = {({ const Value t171540 = P16_77642; ({ const Value t171541[] = {Value((a2_77645 + 0.8))}; invoke(t171540, NM(122), SITE(114649), t171541, uint32_t(1)); }); }), get(T5_77637, NM(8), SITE(114650)), Value(1.3)}; invoke(t171538, NM(346), SITE(114651), t171539, uint32_t(3)); }); });
(void)({ const Value t171542[] = {P16_77642, Value((a2_77645 - 0.7)), ({ const Value t171543[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77640, undefined, t171543, uint32_t(1)); }), Value(true)}; call(G.lounger_2813, undefined, t171542, uint32_t(4)); });
(void)({ const Value t171544[] = {P16_77642, Value((a2_77645 + 1.5)), ({ const Value t171545[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77640, undefined, t171545, uint32_t(1)); }), Value(less(({ const Value t171546[] = {Value((20.0 + j_77644))}; call(r_77638, undefined, t171546, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2813, undefined, t171544, uint32_t(4)); });
(void)({ const Value t171547[] = {K_77635, P16_77642, Value(a2_77645), Value(2.1), ({ const Value t171548[] = {col_77646}; call(f3_77640, undefined, t171548, uint32_t(1)); })}; call(G.parasol2_2814, undefined, t171547, uint32_t(5)); });
if (less(({ const Value t171549[] = {Value((30.0 + j_77644))}; call(r_77638, undefined, t171549, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t171550 = P16_77642; ({ const Value t171551[] = {Value((a2_77645 + 0.3)), Value(0.92), Value(0.13), ({ const Value t171552[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_77640, undefined, t171552, uint32_t(1)); }), Value(false)}; invoke(t171550, NM(267), SITE(114652), t171551, uint32_t(5)); }); });
(void)({ const Value t171553 = P16_77642; ({ const Value t171554[] = {listed({listed({listed({Value((a2_77645 - 1.4)), Value(0.42)}), listed({Value((a2_77645 - 0.4)), Value(0.46)}), listed({Value((a2_77645 + 0.2)), Value(0.8)})})}), ({ const Value t171555[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_77640, undefined, t171555, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_77639))))}; invoke(t171553, NM(281), SITE(114653), t171554, uint32_t(3)); }); });
(void)({ const Value t171556 = P16_77642; ({ const Value t171557[] = {listed({listed({listed({Value((a2_77645 - 0.7)), Value(0.46)}), listed({Value((a2_77645 - 0.3)), Value(0.48)})})}), ({ const Value t171558[] = {({ Value t171559 = G.SHADE_2773; element(t171559, Jmod(((j_77644 * 2.0) + 1.0), 6.0)); })}; call(f3_77640, undefined, t171558, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_77639))))}; invoke(t171556, NM(281), SITE(114654), t171557, uint32_t(3)); }); });
}
}
}
} }
double n3_77643 = double(i32((3.0 + (num(({ const Value t171560[] = {Value(5.0)}; call(r_77638, undefined, t171560, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_77647 = 0.0;
for (; (j_77647 < n3_77643); (j_77647 = (j_77647 + 1.0))) {
(void)({ const Value t171562[] = {K_77635, Value(({ double t171566 = ({ double t171564 = (num(get(q2_77636, NM(78), SITE(114655))) - 14.0); (t171564 + (30.0 * num(({ const Value t171563[] = {Value((40.0 + j_77647))}; call(r_77638, undefined, t171563, uint32_t(1)); })))); }); (t171566 + std::sin(({ double t171565 = (num(get(K_77635, NM(161), SITE(114656))) * 0.2); (t171565 + j_77647); }))); })), Value((124.0 + (30.0 * num(({ const Value t171567[] = {Value((50.0 + j_77647))}; call(r_77638, undefined, t171567, uint32_t(1)); }))))), Value(j_77647)}; call(G.swimmer_2815, undefined, t171562, uint32_t(4)); });
} }
return undefined;
}
// function 86720
Value w12638(const Call& c) { (void)c;   const Value K_77757 = c.fn->held_()[0]; const Value q2_77758 = c.fn->held_()[1];  Value X_77761 = c[0]; 
return ({ const Value t171825 = get(K_77757, NM(79), SITE(114835)); ({ const Value t171826[] = {X_77761, get(q2_77758, NM(146), SITE(114836))}; invoke(t171825, NM(54), SITE(114837), t171826, uint32_t(2)); }); });
}
// cabin 88157
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value K_78296 = c[0]; Value P16_78297 = c[1]; Value a2_78298 = c[2]; Value y_78299 = c[3]; Value w_78300 = c[4]; Value h4_78301 = c[5]; Value wall5_78302 = c[6]; Value roof5_78303 = c[7]; Value i_78304 = c[8]; Value t173230 = c[9]; if (t173230.undef()) t173230 = Value(object()); Value o_78305 = t173230; 
(void)({ const Value t173231 = P16_78297; ({ const Value t173232[] = {a2_78298, y_78299, w_78300, h4_78301, wall5_78302}; invoke(t173231, NM(84), SITE(115768), t173232, uint32_t(5)); }); });
if (truthy(get(o_78305, NM(727), SITE(115769)))) {
(void)({ const Value t173233 = P16_78297; ({ const Value t173234[] = {listed({listed({Value((num(a2_78298) - 0.6)), Value((num(add(y_78299, h4_78301)) - 0.1))}), listed({add(a2_78298, Value((num(w_78300) * 0.24))), ({ Value t173235 = add(y_78299, h4_78301); add(t173235, get(o_78305, NM(727), SITE(115770))); })}), listed({add(a2_78298, Value((num(w_78300) * 0.76))), ({ Value t173236 = add(y_78299, h4_78301); add(t173236, get(o_78305, NM(727), SITE(115771))); })}), listed({add(add(a2_78298, w_78300), Value(0.6)), Value((num(add(y_78299, h4_78301)) - 0.1))})}), roof5_78303}; invoke(t173233, NM(280), SITE(115772), t173234, uint32_t(2)); }); });
} else {
(void)({ const Value t173237 = P16_78297; ({ const Value t173238[] = {listed({listed({Value((num(a2_78298) - 0.6)), Value((num(add(y_78299, h4_78301)) - 0.1))}), listed({add(a2_78298, Value((num(w_78300) / 2.0))), ({ Value t173240 = add(y_78299, h4_78301); add(t173240, ({ const Value t173239 = get(o_78305, NM(668), SITE(115773)); truthy(t173239) ? t173239 : Value(2.4); })); })}), listed({add(add(a2_78298, w_78300), Value(0.6)), Value((num(add(y_78299, h4_78301)) - 0.1))})}), roof5_78303}; invoke(t173237, NM(280), SITE(115774), t173238, uint32_t(2)); }); });
}
{ double e_78306 = 0.0;
for (; ({ double t173243 = e_78306; less(Value(t173243), ({ const Value t173242 = get(o_78305, NM(153), SITE(115775)); truthy(t173242) ? t173242 : Value(2.0); }), 0); }); (e_78306 = (e_78306 + 1.0))) {
(void)({ const Value t173244 = P16_78297; ({ const Value t173245[] = {Value((num(add(a2_78298, Value(({ double t173247 = (num(w_78300) * (e_78306 + 0.5)); (t173247 / num(({ const Value t173246 = get(o_78305, NM(153), SITE(115776)); truthy(t173246) ? t173246 : Value(2.0); }))); })))) - 0.6)), add(y_78299, Value((num(h4_78301) * 0.32))), Value(1.2), Value((num(h4_78301) * 0.42)), ({ const Value t173248[] = {K_78296, ({ const Value t173249[] = {i_78304, Value(e_78306), Value(double(i32((num(a2_78298) * 3.0)) | i32(0.0)))}; call(G.hash_260, undefined, t173249, uint32_t(3)); })}; call(G.pane3_2531, undefined, t173248, uint32_t(2)); })}; invoke(t173244, NM(84), SITE(115777), t173245, uint32_t(5)); }); });
} }
return undefined;
}
// s2 88224
Value f12742(double x_78365, double y_78366, double lean5_78361) { 
return listed({Value((x_78365 + (y_78366 * lean5_78361))), Value(y_78366)});
}
// function 88409
Value w12760(const Call& c) { (void)c;     Value __78485 = c[0]; Value e_78486 = c[1]; 
return listed({Value(((-11.0) + (num(e_78486) * 1.8))), Value(3.3)});
}
// at15 88732
Value w12786(const Call& c) { (void)c;   const Value K_78684 = c.fn->held_()[0]; const Value X_78692 = c.fn->held_()[1]; const Value H6_78696 = c.fn->held_()[2];  Value a2_78708 = c[0]; Value z_78709 = c[1]; 
return listed({({ const Value t174643 = K_78684; ({ const Value t174644[] = {add(X_78692, a2_78708), z_78709}; invoke(t174643, NM(328), SITE(116526), t174644, uint32_t(2)); }); }), add(({ const Value t174645 = K_78684; ({ const Value t174646[] = {H6_78696, z_78709}; invoke(t174645, NM(329), SITE(116527), t174646, uint32_t(2)); }); }), Value(1.0))});
}
// manateesign 89372
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_79163 = c[0]; Value q2_79164 = c[1]; Value T5_79165 = c[2]; 
Value P16_79166 = ({ const Value t176079[] = {K_79163, T5_79165}; call(G.S0_2883, undefined, t176079, uint32_t(2)); }); Value f3_79167 = get(T5_79165, NM(188), SITE(117277));
(void)({ const Value t176080 = P16_79166; ({ const Value t176081[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t176082[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_79167, undefined, t176082, uint32_t(1)); }), Value(1.7)}; invoke(t176080, NM(281), SITE(117278), t176081, uint32_t(3)); }); });
(void)({ const Value t176083 = P16_79166; ({ const Value t176084[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t176085[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_79167, undefined, t176085, uint32_t(1)); })}; invoke(t176083, NM(84), SITE(117279), t176084, uint32_t(5)); }); });
(void)({ const Value t176086 = P16_79166; ({ const Value t176087[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t176088[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_79167, undefined, t176088, uint32_t(1)); }), Value(false)}; invoke(t176086, NM(84), SITE(117280), t176087, uint32_t(6)); }); });
(void)({ const Value t176089 = P16_79166; ({ const Value t176090[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t176091[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_79167, undefined, t176091, uint32_t(1)); })}; invoke(t176089, NM(518), SITE(117281), t176090, uint32_t(2)); }); });
(void)({ const Value t176092 = P16_79166; ({ const Value t176093[] = {TX(7268), Value(0.0), Value(1.66), Value(0.46), ({ const Value t176094 = K_79163; ({ const Value t176095[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t176094, NM(268), SITE(117282), t176095, uint32_t(1)); }); })}; invoke(t176092, NM(39), SITE(117283), t176093, uint32_t(5)); }); });
if (truthy(({ const Value t176096[] = {K_79163}; call(G.day13_2846, undefined, t176096, uint32_t(1)); }))) {
(void)({ const Value t176097 = K_79163; ({ const Value t176098[] = {add(get(q2_79164, NM(78), SITE(117284)), Value(2.0)), get(q2_79164, NM(146), SITE(117285)), ({ Obj* t176099 = object(3); copyInto(t176099, ({ const Value t176100 = K_79163; ({ const Value t176101[] = {get(q2_79164, NM(148), SITE(117286))}; invoke(t176100, NM(384), SITE(117287), t176101, uint32_t(1)); }); })); t176099->put(NM(152), Value(1.0)); t176099->put(NM(58), TX(967)); Value{t176099}; })}; invoke(t176097, NM(164), SITE(117288), t176098, uint32_t(3)); }); });
}
return undefined;
}
// launchcrowd 89569
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_79319 = c[0]; Value q2_79320 = c[1]; Value T5_79321 = c[2]; 
Value P16_79322 = ({ const Value t176541[] = {K_79319, T5_79321}; call(G.S0_2883, undefined, t176541, uint32_t(2)); }); Value f3_79323 = get(T5_79321, NM(188), SITE(117548));
{ double e_79325 = 0.0;
for (; (e_79325 < 5.0); (e_79325 = (e_79325 + 1.0))) {
{
double a2_79326 = ((-4.5) + (e_79325 * 2.1));
(void)({ const Value t176543 = P16_79322; ({ const Value t176544[] = {listed({listed({listed({Value((a2_79326 - 0.3)), Value(0.0)}), listed({Value((a2_79326 + 0.2)), Value(0.5)}), listed({Value((a2_79326 - 0.3)), Value(0.5)}), listed({Value((a2_79326 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_79326 - 0.3)), Value(0.5)}), listed({Value((a2_79326 - 0.42)), Value(1.05)})})}), ({ const Value t176545[] = {({ Value t176547 = G.SHADE_2773; element(t176547, Jmod(double(i32(num(({ double t176546 = e_79325; add(Value(t176546), get(q2_79320, NM(148), SITE(117549))); }))) & i32(1023.0)), 6.0)); })}; call(f3_79323, undefined, t176545, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T5_79321, NM(270), SITE(117550))))))}; invoke(t176543, NM(281), SITE(117551), t176544, uint32_t(3)); }); });
(void)({ const Value t176548 = K_79319; ({ const Value t176549[] = {add(get(q2_79320, NM(78), SITE(117552)), Value(a2_79326)), get(q2_79320, NM(146), SITE(117553)), ({ Obj* t176550 = object(6); copyInto(t176550, ({ const Value t176551 = K_79319; ({ const Value t176552[] = {({ Value t176553 = get(q2_79320, NM(148), SITE(117554)); add(t176553, Value(e_79325)); })}; invoke(t176551, NM(384), SITE(117555), t176552, uint32_t(1)); }); })); t176550->put(NM(151), ((e_79325 == 2.0) ? TX(88) : TX(1214))); t176550->put(NM(722), TX(1392)); t176550->put(NM(152), Value(1.0)); t176550->put(NM(58), ((e_79325 == 2.0) ? TX(967) : ((e_79325 == 3.0) ? TX(966) : ({ 0.0; undefined; })))); t176550->put(NM(87), Value(((e_79325 == 4.0) ? 0.7 : 1.0))); Value{t176550}; })}; invoke(t176548, NM(164), SITE(117556), t176549, uint32_t(3)); }); });
}
} }
(void)({ const Value t176554 = P16_79322; ({ const Value t176555[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t176556[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_79323, undefined, t176556, uint32_t(1)); })}; invoke(t176554, NM(84), SITE(117557), t176555, uint32_t(5)); }); });
(void)({ const Value t176557 = P16_79322; ({ const Value t176558[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t176559[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_79323, undefined, t176559, uint32_t(1)); }), Value(1.2)}; invoke(t176557, NM(281), SITE(117558), t176558, uint32_t(3)); }); });
(void)({ const Value t176560 = P16_79322; ({ const Value t176561[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t176562[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_79323, undefined, t176562, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T5_79321, NM(270), SITE(117559))))))}; invoke(t176560, NM(281), SITE(117560), t176561, uint32_t(3)); }); });
(void)({ const Value t176563 = P16_79322; ({ const Value t176564[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t176565[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_79323, undefined, t176565, uint32_t(1)); }), Value(1.3)}; invoke(t176563, NM(281), SITE(117561), t176564, uint32_t(3)); }); });
double s2_79324 = (0.1 * std::sin((num(get(K_79319, NM(161), SITE(117562))) * 2.6)));
(void)({ const Value t176566 = P16_79322; ({ const Value t176567[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_79324))}), listed({Value((-5.0)), Value((2.0 + s2_79324))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t176568[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_79323, undefined, t176568, uint32_t(1)); })}; invoke(t176566, NM(280), SITE(117563), t176567, uint32_t(2)); }); });
return undefined;
}
// function 90103
Value w12935(const Call& c) { (void)c;     Value q2_79548 = c[0]; 
return Value((!equal(element(q2_79548, 0.0), TX(8603)) && !equal(element(q2_79548, 0.0), TX(1369))));
}
// function 91844
Value w13082(const Call& c) { (void)c;     Value a2_80093 = c[0]; Value b_80094 = c[1]; 
return Value(({ Value t177947 = element(a2_80093, 0.0); (num(t177947) - num(element(b_80094, 0.0))); }));
}
// kid2 92253
Value w13136(const Call& c) { (void)c;     Value E2_80361 = c[0]; Value k_80362 = c[1]; Value x_80363 = c[2]; Value o_80364 = c[3]; 
return ({ const Value t178559 = E2_80361; ({ const Value t178560[] = {k_80362, x_80363, ({ Obj* t178561 = object(5); t178561->put(NM(87), Value((0.6 + (0.12 * num(({ const Value t178562 = E2_80361; ({ const Value t178563[] = {add(k_80362, Value(30.0))}; invoke(t178562, NM(165), SITE(118634), t178563, uint32_t(1)); }); })))))); t178561->put(NM(173), Value(0.0)); t178561->put(NM(171), Value(0.0)); t178561->put(NM(175), Value(0.0)); copyInto(t178561, o_80364); Value{t178561}; })}; invoke(t178559, NM(700), SITE(118635), t178560, uint32_t(3)); }); });
}
// chess 92333
Value w13146(const Call& c) { (void)c;     Value E2_80403 = c[0]; 
(void)({ const Value t178686 = E2_80403; ({ const Value t178687[] = {TX(8693), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t178686, NM(482), SITE(118730), t178687, uint32_t(5)); }); });
if (less(get(E2_80403, NM(1070), SITE(118731)), Value(0.2), 1)) {
{
(void)({ const Value t178688 = E2_80403; ({ const Value t178689[] = {Value(1.0), Value((-0.95)), made(SHAPE(1909), {TX(1214), Value(1.0), TX(8694), Value(0.0), Value(0.0)})}; invoke(t178688, NM(700), SITE(118732), t178689, uint32_t(3)); }); });
(void)({ const Value t178690 = E2_80403; ({ const Value t178691[] = {Value(2.0), Value(0.95), made(SHAPE(1910), {(truthy(double(i32(num(get(E2_80403, NM(148), SITE(118733)))) & i32(1.0))) ? TX(1359) : TX(1214)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t178690, NM(700), SITE(118734), t178691, uint32_t(3)); }); });
if (less(({ const Value t178692 = E2_80403; ({ const Value t178693[] = {Value(3.0)}; invoke(t178692, NM(165), SITE(118735), t178693, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178694 = E2_80403; ({ const Value t178695[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(1290), Value((-1.0))})}; invoke(t178694, NM(700), SITE(118736), t178695, uint32_t(3)); }); });
}
}
}
return undefined;
}
// base5 94839
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80745 = c[0]; Value col_80746 = c[1]; Value low9_80747 = c[2]; 
(void)({ const Value t179353 = B13_80745; ({ const Value t179354[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_80747, Value(0.3)}; invoke(t179353, NM(84), SITE(119230), t179354, uint32_t(6)); }); });
(void)({ const Value t179355 = B13_80745; ({ const Value t179356[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3106 - 1.2)), col_80746, Value(0.0)}; invoke(t179355, NM(84), SITE(119231), t179356, uint32_t(6)); }); });
for (Walk t179357(listed({Value(2.9), Value(4.7)})); t179357.next();) { Value y_80748 = t179357.now();
(void)({ const Value t179358 = B13_80745; ({ const Value t179359[] = {listed({listed({Value((-6.0)), y_80748}), listed({Value(6.0), y_80748})}), null, Value(0.0), Value(0.22)}; invoke(t179358, NM(49), SITE(119232), t179359, uint32_t(4)); }); });
}
(void)({ const Value t179360 = B13_80745; ({ const Value t179361[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t179360, NM(84), SITE(119233), t179361, uint32_t(6)); }); });
return undefined;
}
// lander 96813
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K_81434 = c[0]; Value i_81435 = c[1]; Value T5_81436 = c[2]; 
Value P16_81437 = ({ const Value t181247[] = {K_81434, i_81435, T5_81436}; call(G.begin2_3195, undefined, t181247, uint32_t(3)); }); Value mat5_81438 = ({ const Value t181248[] = {K_81434, T5_81436}; call(G.matOf_3212, undefined, t181248, uint32_t(2)); }); const Value t181249 = K_81434; needObject(t181249); Value c2_81439 = get(t181249, NM(167), SITE(120304)); Value r_81440 = get(T5_81436, NM(165), SITE(120305));
(void)({ const Value t181250 = P16_81437; ({ const Value t181251[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t181250, NM(281), SITE(120306), t181251, uint32_t(3)); }); });
for (Walk t181252(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t181252.next();) { Value x_81441 = t181252.now();
(void)({ const Value t181253 = P16_81437; ({ const Value t181254[] = {listed({listed({Value((num(x_81441) - 0.5)), Value(0.12)}), listed({add(x_81441, Value(0.5)), Value(0.12)}), listed({add(x_81441, Value(0.3)), Value(0.0)}), listed({Value((num(x_81441) - 0.3)), Value(0.0)})}), ({ const Value t181255[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_81438, undefined, t181255, uint32_t(1)); })}; invoke(t181253, NM(280), SITE(120307), t181254, uint32_t(2)); }); });
}
(void)({ const Value t181256 = P16_81437; ({ const Value t181257[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t181258[] = {G.GOLD4_3193}; call(mat5_81438, undefined, t181258, uint32_t(1)); })}; invoke(t181256, NM(280), SITE(120308), t181257, uint32_t(2)); }); });
(void)({ const Value t181259 = P16_81437; ({ const Value t181260[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t181261 = T5_81436; ({ const Value t181262[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t181261, NM(275), SITE(120309), t181262, uint32_t(1)); }); }), Value(0.8)}; invoke(t181259, NM(281), SITE(120310), t181260, uint32_t(3)); }); });
(void)({ const Value t181263 = P16_81437; ({ const Value t181264[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t181265[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_81438, undefined, t181265, uint32_t(1)); })}; invoke(t181263, NM(280), SITE(120311), t181264, uint32_t(2)); }); });
(void)({ const Value t181266 = P16_81437; ({ const Value t181267[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t181268[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_81438, undefined, t181268, uint32_t(1)); })}; invoke(t181266, NM(280), SITE(120312), t181267, uint32_t(2)); }); });
(void)({ const Value t181269 = P16_81437; ({ const Value t181270[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t181271[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81438, undefined, t181271, uint32_t(1)); })}; invoke(t181269, NM(280), SITE(120313), t181270, uint32_t(2)); }); });
(void)({ const Value t181272 = P16_81437; ({ const Value t181273[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t181274[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81438, undefined, t181274, uint32_t(1)); })}; invoke(t181272, NM(280), SITE(120314), t181273, uint32_t(2)); }); });
(void)({ const Value t181275 = P16_81437; ({ const Value t181276[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t181275, NM(281), SITE(120315), t181276, uint32_t(1)); }); });
(void)({ const Value t181277 = P16_81437; ({ const Value t181278[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t181279[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_81438, undefined, t181279, uint32_t(1)); }), Value(true)}; invoke(t181277, NM(267), SITE(120316), t181278, uint32_t(5)); }); });
if (less(({ const Value t181280[] = {Value(1.0)}; call(r_81440, undefined, t181280, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t181281 = G.littles11_3217; ({ const Value t181282[] = {K_81434, made(SHAPE(1950), {Value(function(w13394, "r", 1, {r_81440}, 2)), get(i_81435, NM(144), SITE(120317))}), made(SHAPE(1951), {({ const Value t181283 = P16_81437; ({ const Value t181284[] = {Value(9.0)}; invoke(t181283, NM(122), SITE(120318), t181284, uint32_t(1)); }); }), ({ const Value t181285 = P16_81437; ({ const Value t181286[] = {Value(0.0)}; invoke(t181285, NM(276), SITE(120319), t181286, uint32_t(1)); }); }), get(P16_81437, NM(270), SITE(120320)), get(T5_81436, NM(49), SITE(120321))})}; invoke(t181281, NM(3139), SITE(120322), t181282, uint32_t(3)); }); });
}
for (Walk t181287(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t181287.next();) { const Value t181288 = listOf(t181287.now()); Value x_81443 = element(t181288, 0.0); Value s2_81444 = element(t181288, 1.0);
(void)({ const Value t181289[] = {K_81434, add(get(i_81435, NM(78), SITE(120323)), x_81443), ({ Value t181290 = get(i_81435, NM(146), SITE(120324)); add(t181290, Value((less(x_81443, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t181291 = object(2); t181291->put(NM(152), Value((truthy(double(i32(num(s2_81444)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t181291, ({ const Value t181292[] = {K_81434, get(i_81435, NM(78), SITE(120325)), add(Value(Jmod(num(get(i_81435, NM(144), SITE(120326))), 7.0)), s2_81444)}; call(G.leap2_3206, undefined, t181292, uint32_t(3)); })); Value{t181291}; })}; call(G.who_3205, undefined, t181289, uint32_t(4)); });
}
(void)({ c2_81439; undefined; });
return undefined;
}
// habitat 96947
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K_81518 = c[0]; Value i_81519 = c[1]; Value T5_81520 = c[2]; 
Value P16_81521 = ({ const Value t181557[] = {K_81518, i_81519, T5_81520}; call(G.begin2_3195, undefined, t181557, uint32_t(3)); }); Value mat5_81522 = ({ const Value t181558[] = {K_81518, T5_81520}; call(G.matOf_3212, undefined, t181558, uint32_t(2)); }); const Value t181559 = K_81518; needObject(t181559); Value L3_81523 = get(t181559, NM(198), SITE(120482)); bool red_81524 = false; Value wall5_81525 = ({ const Value t181560[] = {({ Value t181561 = G.HULL4_3192; element(t181561, Jmod(num(get(i_81519, NM(144), SITE(120483))), 3.0)); })}; call(mat5_81522, undefined, t181560, uint32_t(1)); }); double n3_81526 = (2.0 + Jmod(num(get(i_81519, NM(144), SITE(120484))), 2.0));
{ double e_81528 = 0.0;
for (; (e_81528 < n3_81526); (e_81528 = (e_81528 + 1.0))) {
{
double x2_81529 = ((-15.0) + (e_81528 * 12.0));
(void)({ const Value t181563 = P16_81521; ({ const Value t181564[] = {listed({listed({Value((x2_81529 - 5.4)), Value(1.2)}), listed({Value((x2_81529 - 5.4)), Value(4.6)}), listed({Value((x2_81529 - 5.0)), Value(6.4), Value(x2_81529), Value(6.4)}), listed({Value((x2_81529 + 5.0)), Value(6.4), Value((x2_81529 + 5.4)), Value(4.6)}), listed({Value((x2_81529 + 5.4)), Value(1.2)})}), wall5_81525}; invoke(t181563, NM(518), SITE(120485), t181564, uint32_t(2)); }); });
(void)({ const Value t181565 = P16_81521; ({ const Value t181566[] = {listed({listed({listed({Value((x2_81529 - 5.4)), Value(3.6)}), listed({Value((x2_81529 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_81529 - 2.6)), Value(1.2)}), listed({Value((x2_81529 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_81529 + 2.6)), Value(1.2)}), listed({Value((x2_81529 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t181565, NM(281), SITE(120486), t181566, uint32_t(3)); }); });
(void)({ const Value t181567 = P16_81521; ({ const Value t181568[] = {Value(x2_81529), Value(4.6), Value(0.8), ({ const Value t181569[] = {K_81518, ({ const Value t181570[] = {get(i_81519, NM(144), SITE(120487)), Value(e_81528)}; call(G.hash_260, undefined, t181570, uint32_t(2)); })}; call(G.pane3_2531, undefined, t181569, uint32_t(2)); }), Value(true)}; invoke(t181567, NM(267), SITE(120488), t181568, uint32_t(5)); }); });
if (truthy(e_81528)) {
(void)({ const Value t181571 = P16_81521; ({ const Value t181572[] = {Value((x2_81529 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t181573[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_81522, undefined, t181573, uint32_t(1)); })}; invoke(t181571, NM(84), SITE(120489), t181572, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t181574 = P16_81521; ({ const Value t181575[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t181576[] = {(red_81524 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_81522, undefined, t181576, uint32_t(1)); })}; invoke(t181574, NM(518), SITE(120490), t181575, uint32_t(2)); }); });
double x_81527 = (((-15.0) + (n3_81526 * 12.0)) - 3.0);
(void)({ const Value t181577 = P16_81521; ({ const Value t181578[] = {Value(x_81527), Value(0.0), Value(4.4), Value(3.6), ({ const Value t181579[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_81522, undefined, t181579, uint32_t(1)); })}; invoke(t181577, NM(84), SITE(120491), t181578, uint32_t(5)); }); });
(void)({ const Value t181580 = P16_81521; ({ const Value t181581[] = {Value((x_81527 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t181582 = K_81518; ({ const Value t181583[] = {({ const Value t181584 = K_81518; ({ const Value t181585[] = {({ const Value t181586 = mat5_81522; ({ const Value t181587[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t181586, NM(1666), SITE(120492), t181587, uint32_t(1)); }); }), G.WARM23_3184, Value((0.8 * num(get(L3_81523, NM(230), SITE(120493)))))}; invoke(t181584, NM(269), SITE(120494), t181585, uint32_t(3)); }); })}; invoke(t181582, NM(268), SITE(120495), t181583, uint32_t(1)); }); })}; invoke(t181580, NM(84), SITE(120496), t181581, uint32_t(5)); }); });
if (less(get(L3_81523, NM(230), SITE(120497)), Value(0.02), 1)) {
(void)({ const Value t181588[] = {K_81518, ({ const Value t181589 = P16_81521; ({ const Value t181590[] = {Value((x_81527 + 2.2))}; invoke(t181589, NM(122), SITE(120498), t181590, uint32_t(1)); }); }), ({ const Value t181591 = P16_81521; ({ const Value t181592[] = {Value(2.0)}; invoke(t181591, NM(276), SITE(120499), t181592, uint32_t(1)); }); }), Value((3.4 * num(get(P16_81521, NM(270), SITE(120500))))), G.WARM23_3184, Value((0.6 * num(get(L3_81523, NM(230), SITE(120501)))))}; call(G.glow3_2533, undefined, t181588, uint32_t(6)); });
}
(void)({ Value t181595 = ({ const Value t181593[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81522, undefined, t181593, uint32_t(1)); }); f3500(K_81518, P16_81521, (-24.0), Value(6.0), Value(2.2), Value(0.7), t181595, ({ const Value t181594[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_81522, undefined, t181594, uint32_t(1)); })); });
(void)({ const Value t181596 = P16_81521; ({ const Value t181597[] = {listed({listed({listed({Value((x_81527 + 7.0)), Value(0.0)}), listed({Value((x_81527 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t181596, NM(281), SITE(120502), t181597, uint32_t(3)); }); });
(void)({ const Value t181598[] = {K_81518, P16_81521, Value((x_81527 + 7.0)), Value(9.2)}; call(G.blinker_3213, undefined, t181598, uint32_t(4)); });
(void)({ const Value t181599[] = {K_81518, add(add(get(i_81519, NM(78), SITE(120503)), Value(x_81527)), Value(9.0)), Value((num(get(i_81519, NM(146), SITE(120504))) - 2.0)), ({ Obj* t181600 = object(2); t181600->put(NM(152), Value((-1.0))); copyInto(t181600, ({ const Value t181601[] = {K_81518, get(i_81519, NM(78), SITE(120505)), Value(Jmod(num(get(i_81519, NM(144), SITE(120506))), 5.0))}; call(G.leap2_3206, undefined, t181601, uint32_t(3)); })); Value{t181600}; })}; call(G.who_3205, undefined, t181599, uint32_t(4)); });
return undefined;
}
// golfer 97150
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K_81669 = c[0]; Value q2_81670 = c[1]; Value T5_81671 = c[2]; 
const Value t181915 = K_81669; needObject(t181915); Value c2_81672 = get(t181915, NM(167), SITE(120682)); Value time_81673 = get(t181915, NM(161), SITE(120683)); double C6_81674 = 17.0; double u_81675 = Jmod(num(add(time_81673, Value((40.0 * num(({ const Value t181916 = q2_81670; ({ const Value t181917[] = {Value(1.0)}; invoke(t181916, NM(165), SITE(120684), t181917, uint32_t(1)); }); })))))), C6_81674); Value a2_81676 = ((u_81675 < 1.6) ? Value(2.6) : ((u_81675 < 1.9) ? ({ const Value t181918[] = {Value(2.6), Value((-1.0)), Value(((u_81675 - 1.6) / 0.3))}; call(G.mix3_257, undefined, t181918, uint32_t(3)); }) : ((u_81675 < 4.0) ? Value((-1.0)) : ({ const Value t181919[] = {Value((-1.0)), Value(2.6), ({ const Value t181920[] = {Value(u_81675), Value(12.0), Value(14.0)}; call(G.ease_259, undefined, t181920, uint32_t(3)); })}; call(G.mix3_257, undefined, t181919, uint32_t(3)); })))); double dir_81677 = (less(({ const Value t181921 = q2_81670; ({ const Value t181922[] = {Value(2.0)}; invoke(t181921, NM(165), SITE(120685), t181922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181923[] = {K_81669, get(q2_81670, NM(78), SITE(120686)), get(q2_81670, NM(146), SITE(120687)), made(SHAPE(1875), {Value(dir_81677), TX(1682), listed({Value((0.42 * std::cos((num(a2_81676) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_81676) - 1.2)))))})})}; call(G.who_3205, undefined, t181923, uint32_t(4)); });
Value P16_81678 = ({ const Value t181924[] = {K_81669, get(T5_81671, NM(7), SITE(120688)), get(T5_81671, NM(8), SITE(120689)), get(T5_81671, NM(270), SITE(120690)), get(T5_81671, NM(274), SITE(120691)), Value(dir_81677)}; call(G.pen5_2532, undefined, t181924, uint32_t(6)); }); Value h4_81679 = listed({Value((0.42 * std::cos((num(a2_81676) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_81676) - 1.2)))))}); Value e_81680 = (less(a2_81676, Value(0.0), 1) ? listed({Value((num(element(h4_81679, 0.0)) - 1.0)), add(element(h4_81679, 1.0), Value(0.5))}) : (((u_81675 < 1.9) || (u_81675 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_81679, 0.0), Value(0.9)), add(element(h4_81679, 1.0), Value(0.6))})));
(void)({ const Value t181925 = P16_81678; ({ const Value t181926[] = {listed({listed({h4_81679, (((u_81675 > 14.0) || (u_81675 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_81680)})}), null, Value(1.0)}; invoke(t181925, NM(281), SITE(120692), t181926, uint32_t(3)); }); });
(void)({ const Value t181929 = ({ const Value t181927 = K_81669; ({ const Value t181928[] = {G.WHITE23_3185, Value(0.95)}; invoke(t181927, NM(268), SITE(120693), t181928, uint32_t(2)); }); }); set(c2_81672, NM(27), t181929, SITE(120694)); t181929; });
if (((u_81675 < 1.8) || (u_81675 > 13.4))) {
(void)({ const Value t181930 = c2_81672; ({ const Value t181931[] = {Value((num(({ const Value t181932 = P16_81678; ({ const Value t181933[] = {Value(0.72)}; invoke(t181932, NM(122), SITE(120695), t181933, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181934 = P16_81678; ({ const Value t181935[] = {Value(0.1)}; invoke(t181934, NM(276), SITE(120696), t181935, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181930, NM(46), SITE(120697), t181931, uint32_t(4)); }); });
} else {
{
double t_81681 = (u_81675 - 1.8); double x_81682 = (0.7 + (11.0 * t_81681)); double y_81683 = ((9.0 * t_81681) - ((0.81 * t_81681) * t_81681));
if ((y_81683 > 0.0)) {
(void)({ const Value t181936 = c2_81672; ({ const Value t181937[] = {Value((num(({ const Value t181938 = P16_81678; ({ const Value t181939[] = {Value(x_81682)}; invoke(t181938, NM(122), SITE(120698), t181939, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181940 = P16_81678; ({ const Value t181941[] = {Value(y_81683)}; invoke(t181940, NM(276), SITE(120699), t181941, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181936, NM(46), SITE(120700), t181937, uint32_t(4)); }); });
}
}
}
{
double y_81684 = ({ Value t181946 = ({ const Value t181942 = get(K_81669, NM(79), SITE(120701)); ({ const Value t181943[] = {add(get(q2_81670, NM(78), SITE(120702)), Value((24.0 * dir_81677))), get(q2_81670, NM(146), SITE(120703))}; invoke(t181942, NM(54), SITE(120704), t181943, uint32_t(2)); }); }); (num(t181946) - num(({ const Value t181944 = get(K_81669, NM(79), SITE(120705)); ({ const Value t181945[] = {get(q2_81670, NM(78), SITE(120706)), get(q2_81670, NM(146), SITE(120707))}; invoke(t181944, NM(54), SITE(120708), t181945, uint32_t(2)); }); }))); });
(void)({ const Value t181947 = P16_81678; ({ const Value t181948[] = {listed({listed({listed({Value(24.0), Value(y_81684)}), listed({Value(24.0), Value((y_81684 + 2.6))})})}), null, Value(1.0)}; invoke(t181947, NM(281), SITE(120709), t181948, uint32_t(3)); }); });
(void)({ const Value t181949 = P16_81678; ({ const Value t181950[] = {listed({listed({Value(24.0), Value((y_81684 + 2.6))}), listed({Value(25.4), Value((y_81684 + 2.2))}), listed({Value(24.0), Value((y_81684 + 1.8))})}), ({ const Value t181951 = T5_81671; ({ const Value t181952[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t181951, NM(188), SITE(120710), t181952, uint32_t(1)); }); })}; invoke(t181949, NM(280), SITE(120711), t181950, uint32_t(2)); }); });
}
return undefined;
}
// alley 99277
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value K_82515 = c[0]; Value P16_82516 = c[1]; Value r_82517 = c[2]; Value i_82518 = c[3]; Value G17_82519 = c[4]; Value X_82520 = c[5]; 
Value u_82521 = ({ const Value t183412[] = {Value(1.0)}; call(r_82517, undefined, t183412, uint32_t(1)); }); double n3_82522 = ((std::fabs(num(i_82518)) * 4.0) + 5.0);
if (less(u_82521, Value(0.06), 0)) {
{
(void)({ const Value t183413[] = {K_82515, P16_82516, r_82517, i_82518, G17_82519, X_82520}; call(G.cornershrineOr_3345, undefined, t183413, uint32_t(6)); });
return undefined;
}
}
if (less(u_82521, Value(0.3), 0)) {
(void)({ const Value t183414[] = {K_82515, P16_82516, Value(0.3), Value((num(G17_82519) - 0.8)), Value(n3_82522), X_82520, Value((2.0 + double(i32((num(({ const Value t183415[] = {Value(2.0)}; call(r_82517, undefined, t183415, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3340, undefined, t183414, uint32_t(7)); });
} else {
if (less(u_82521, Value(0.6), 0)) {
(void)({ const Value t183416[] = {K_82515, X_82520, G17_82519, Value(function(w13590, "", 0, {K_82515, P16_82516, G17_82519, Value(n3_82522), X_82520}, 2)), Value(function(w13591, "", 0, {K_82515, P16_82516, G17_82519, Value(n3_82522), X_82520}, 2))}; call(G.pair_3343, undefined, t183416, uint32_t(5)); });
} else {
(void)({ const Value t183417[] = {K_82515, X_82520, G17_82519, Value(function(w13592, "", 0, {K_82515, P16_82516, G17_82519, Value(n3_82522), X_82520}, 2)), Value(function(w13593, "", 0, {K_82515, P16_82516, G17_82519, Value(n3_82522), X_82520}, 2))}; call(G.pair_3343, undefined, t183417, uint32_t(5)); });
}
}
return undefined;
}
// function 99284
Value w13590(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82515 = c.fn->held_()[0]; const Value P16_82516 = c.fn->held_()[1]; const Value G17_82519 = c.fn->held_()[2]; const double n3_82522 = num(c.fn->held_()[3]); const Value X_82520 = c.fn->held_()[4];   
return ({ const Value t183418[] = {K_82515, P16_82516, Value(0.0), Value((num(G17_82519) * 0.5)), Value(n3_82522), X_82520}; call(G.oldshop_3342, undefined, t183418, uint32_t(6)); });
}
// steamfield 101512
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K_83268 = c[0]; Value i_83269 = c[1]; Value T5_83270 = c[2]; 
Value P16_83271 = ({ const Value t185445[] = {K_83268, T5_83270}; call(G.at7_3368, undefined, t185445, uint32_t(2)); }); Value f3_83272 = ({ const Value t185446[] = {K_83268}; call(G.near6_2529, undefined, t185446, uint32_t(1)); }); Value s2_83273 = get(i_83269, NM(144), SITE(122479));
(void)({ const Value t185447 = P16_83271; ({ const Value t185448[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t185449[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_83272, undefined, t185449, uint32_t(1)); })}; invoke(t185447, NM(280), SITE(122480), t185448, uint32_t(2)); }); });
{ double e_83274 = 0.0;
for (; (e_83274 < 8.0); (e_83274 = (e_83274 + 1.0))) {
{
double a2_83275 = ((-18.0) + (e_83274 * 5.0));
(void)({ const Value t185451 = P16_83271; ({ const Value t185452[] = {Value(a2_83275), Value(0.5), Value(4.2), Value(0.5), ({ const Value t185453[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_83272, undefined, t185453, uint32_t(1)); })}; invoke(t185451, NM(84), SITE(122481), t185452, uint32_t(5)); }); });
(void)({ const Value t185454 = P16_83271; ({ const Value t185455[] = {Value((a2_83275 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t185456 = K_83268; ({ const Value t185457[] = {({ const Value t185458 = K_83268; ({ const Value t185459[] = {get(get(K_83268, NM(198), SITE(122482)), NM(308), SITE(122483)), ({ const Value t185460 = get(K_83268, NM(198), SITE(122484)); ({ const Value t185461[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t185460, NM(302), SITE(122485), t185461, uint32_t(1)); }); }), Value(0.5)}; invoke(t185458, NM(269), SITE(122486), t185459, uint32_t(3)); }); })}; invoke(t185456, NM(268), SITE(122487), t185457, uint32_t(1)); }); }), Value(false)}; invoke(t185454, NM(84), SITE(122488), t185455, uint32_t(6)); }); });
}
} }
{ double e_83276 = 0.0;
for (; (e_83276 < 6.0); (e_83276 = (e_83276 + 1.0))) {
(void)({ const Value t185463[] = {K_83268, P16_83271, Value(((-17.0) + (e_83276 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_83273, Value((e_83276 * 3.0)))}; call(G.steam_3310, undefined, t185463, uint32_t(8)); });
} }
(void)({ const Value t185464 = P16_83271; ({ const Value t185465[] = {({ Arr* t185466 = array(3); t185466->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t185466->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t185466, ({ const Value t185467 = global(NM(181), SITE(122489)); ({ const Value t185468[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13698, "", 2, {}, 2))}; invoke(t185467, NM(139), SITE(122490), t185468, uint32_t(2)); }); })); Value{t185466}; }), ({ const Value t185469[] = {element(G.WOOD4_3357, 0.0)}; call(f3_83272, undefined, t185469, uint32_t(1)); }), Value(1.3)}; invoke(t185464, NM(281), SITE(122491), t185465, uint32_t(3)); }); });
for (Walk t185470(listed({Value((-23.0)), Value(23.0)})); t185470.next();) { Value a2_83279 = t185470.now();
(void)({ const Value t185471[] = {K_83268, P16_83271, a2_83279, Value(2.2)}; call(G.lantern_3362, undefined, t185471, uint32_t(4)); });
}
(void)({ const Value t185472[] = {K_83268, P16_83271, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8815), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate4_3267, undefined, t185472, uint32_t(9)); });
(void)({ const Value t185473 = P16_83271; ({ const Value t185474[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t185475[] = {element(G.WOOD4_3357, 1.0)}; call(f3_83272, undefined, t185475, uint32_t(1)); }), Value(1.6)}; invoke(t185473, NM(281), SITE(122492), t185474, uint32_t(3)); }); });
if (less(({ const Value t185476[] = {K_83268}; call(G.eve3_3261, undefined, t185476, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185477[] = {K_83268, P16_83271, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3266, undefined, t185477, uint32_t(8)); });
}
(void)({ const Value t185478[] = {K_83268, get(i_83269, NM(78), SITE(122493)), Value((num(get(i_83269, NM(146), SITE(122494))) - 1.0)), Value(5.0), s2_83273, Value(34.0), made(SHAPE(207), {TX(8816), TX(8816)})}; call(G.crowd_3370, undefined, t185478, uint32_t(7)); });
return undefined;
}
// step3 101941
Value w13733(const Call& c) { (void)c;     Value u_83506 = c[0]; 
return Value(((num(u_83506) / 0.72) * M_PI));
}
// crowBird 101978
Value w13741(const Call& c) { (void)c;     Value P16_83551 = c[0]; Value a2_83552 = c[1]; Value d_83553 = c[2]; Value q2_83554 = c[3]; Value t186081 = c[4]; if (t186081.undef()) t186081 = Value(0.0); Value y_83555 = t186081; 
(void)({ const Value t186082 = P16_83551; ({ const Value t186083[] = {listed({listed({Value((num(a2_83552) - (0.26 * num(d_83553)))), add(y_83555, Value(0.16))}), listed({Value((num(a2_83552) - (0.02 * num(d_83553)))), add(y_83555, Value(0.28))}), listed({add(a2_83552, Value((0.12 * num(d_83553)))), add(y_83555, Value(0.36))}), listed({add(a2_83552, Value((0.2 * num(d_83553)))), add(y_83555, Value(0.34))}), listed({add(a2_83552, Value((0.27 * num(d_83553)))), add(y_83555, Value(0.3))}), listed({add(a2_83552, Value((0.18 * num(d_83553)))), add(y_83555, Value(0.28))}), listed({add(a2_83552, Value((0.1 * num(d_83553)))), add(y_83555, Value(0.16))}), listed({Value((num(a2_83552) - (0.06 * num(d_83553)))), add(y_83555, Value(0.12))})}), q2_83554, Value(false)}; invoke(t186082, NM(280), SITE(122813), t186083, uint32_t(3)); }); });
(void)({ const Value t186084 = P16_83551; ({ const Value t186085[] = {listed({listed({listed({a2_83552, y_83555}), listed({a2_83552, add(y_83555, Value(0.14))})}), listed({listed({add(a2_83552, Value((0.06 * num(d_83553)))), y_83555}), listed({add(a2_83552, Value((0.05 * num(d_83553)))), add(y_83555, Value(0.14))})})}), q2_83554, Value(0.8)}; invoke(t186084, NM(281), SITE(122814), t186085, uint32_t(3)); }); });
return undefined;
}
// fireflies 102282
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K_83751 = c[0]; Value q2_83752 = c[1]; Value T5_83753 = c[2]; 
const Value t186738 = K_83751; needObject(t186738); Value c2_83754 = get(t186738, NM(167), SITE(123176)); Value L3_83755 = get(t186738, NM(198), SITE(123177)); Value time_83756 = get(t186738, NM(161), SITE(123178));
if (less(get(get(K_83751, NM(158), SITE(123179)), NM(141), SITE(123180)), Value(0.3), 1)) {
return undefined;
}
{ double j_83757 = 0.0;
for (; (j_83757 < 22.0); (j_83757 = (j_83757 + 1.0))) {
{
double p_83758 = Jpow(Jmax(0.0, std::sin(({ double t186741 = (num(time_83756) * (1.5 + (0.2 * Jmod(j_83757, 3.0)))); (t186741 + (4.0 * num(({ const Value t186740[] = {get(q2_83752, NM(148), SITE(123181)), Value(j_83757)}; call(G.hash_260, undefined, t186740, uint32_t(2)); })))); }))), 3.0);
if ((p_83758 < 0.05)) {
continue;
}
Value x_83759 = ({ Value t186746 = get(T5_83753, NM(7), SITE(123182)); add(t186746, Value(({ double t186745 = ({ double t186744 = ((num(({ const Value t186742[] = {get(q2_83752, NM(148), SITE(123183)), Value(j_83757), Value(1.0)}; call(G.hash_260, undefined, t186742, uint32_t(3)); })) - 0.5) * 26.0); (t186744 + (1.4 * std::sin(({ double t186743 = (num(time_83756) * 0.3); (t186743 + j_83757); })))); }); (t186745 * num(get(T5_83753, NM(270), SITE(123184)))); }))); }); double y_83760 = ({ Value t186751 = get(T5_83753, NM(8), SITE(123185)); (num(t186751) - ({ double t186750 = ({ double t186749 = (0.4 + (2.2 * num(({ const Value t186747[] = {get(q2_83752, NM(148), SITE(123186)), Value(j_83757), Value(2.0)}; call(G.hash_260, undefined, t186747, uint32_t(3)); })))); (t186749 + (0.4 * std::sin(({ double t186748 = (num(time_83756) * 0.5); (t186748 + (j_83757 * 2.0)); })))); }); (t186750 * num(get(T5_83753, NM(270), SITE(123187)))); })); });
(void)({ const Value t186752[] = {K_83751, x_83759, Value(y_83760), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_83758) * num(({ const Value t186753[] = {K_83751}; call(G.eve3_3261, undefined, t186753, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t186752, uint32_t(6)); });
(void)({ const Value t186757 = ({ const Value t186754 = K_83751; ({ const Value t186755[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_83758 * num(({ const Value t186756[] = {K_83751}; call(G.eve3_3261, undefined, t186756, uint32_t(1)); }))))}; invoke(t186754, NM(268), SITE(123188), t186755, uint32_t(2)); }); }); set(c2_83754, NM(27), t186757, SITE(123189)); t186757; });
(void)({ const Value t186758 = c2_83754; ({ const Value t186759[] = {Value((num(x_83759) - 0.8)), Value((y_83760 - 0.8)), Value(1.6), Value(1.6)}; invoke(t186758, NM(46), SITE(123190), t186759, uint32_t(4)); }); });
}
} }
return undefined;
}
// lavender 102861
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value K_84189 = c[0]; Value q2_84190 = c[1]; Value T5_84191 = c[2]; 
(void)({ const Value t188033[] = {K_84189, q2_84190, T5_84191, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t188038 = ({ const Value t188034[] = {({ const Value t188035[] = {K_84189}; call(G.dayOf2_3249, undefined, t188035, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_259, undefined, t188034, uint32_t(3)); }); (num(t188038) * (1.0 - num(({ const Value t188036[] = {({ const Value t188037[] = {K_84189}; call(G.dayOf2_3249, undefined, t188037, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_259, undefined, t188036, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3428, undefined, t188033, uint32_t(6)); });
return undefined;
}
// pumpAt 103107
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value K_84304 = c[0]; Value i_84305 = c[1]; Value B13_84306 = c[2]; Value T5_84307 = c[3]; Value x_84308 = c[4]; Value on13_84309 = c[5]; Value at15_84310 = c[6]; 
Value P16_84311 = ({ const Value t188320[] = {K_84304, ({ const Value t188321 = B13_84306; ({ const Value t188322[] = {x_84308}; invoke(t188321, NM(122), SITE(124080), t188322, uint32_t(1)); }); }), ({ const Value t188323 = B13_84306; ({ const Value t188324[] = {Value(0.0), x_84308}; invoke(t188323, NM(276), SITE(124081), t188324, uint32_t(2)); }); }), get(B13_84306, NM(270), SITE(124082)), get(T5_84307, NM(274), SITE(124083))}; call(G.pen6_3252, undefined, t188320, uint32_t(5)); }); double y_84312 = 4.86; double sw_84313 = (0.03 * std::sin(num(add(Value((num(get(K_84304, NM(161), SITE(124084))) * 1.1)), x_84308)))); double low9_84314 = (truthy(at15_84310) ? 1.25 : 2.2);
(void)({ const Value t188325 = P16_84311; ({ const Value t188326[] = {Value((-1.1)), Value((y_84312 - 0.42)), Value(2.2), Value(0.46), ({ const Value t188327 = K_84304; ({ const Value t188328[] = {({ const Value t188329 = K_84304; ({ const Value t188330[] = {({ const Value t188331 = T5_84307; ({ const Value t188332[] = {get(T5_84307, NM(1014), SITE(124085))}; invoke(t188331, NM(797), SITE(124086), t188332, uint32_t(1)); }); }), get(T5_84307, NM(1014), SITE(124087)), Value((0.8 * num(({ const Value t188333[] = {K_84304}; call(G.eve3_3261, undefined, t188333, uint32_t(1)); }))))}; invoke(t188329, NM(269), SITE(124088), t188330, uint32_t(3)); }); })}; invoke(t188327, NM(268), SITE(124089), t188328, uint32_t(1)); }); })}; invoke(t188325, NM(84), SITE(124090), t188326, uint32_t(5)); }); });
(void)({ const Value t188334 = G.HOSE_3435; ({ const Value t188335[] = {Value(function(w13860, "", 2, {at15_84310, Value(low9_84314), P16_84311, Value(y_84312), Value(sw_84313), K_84304, T5_84307}, 2))}; invoke(t188334, NM(21), SITE(124091), t188335, uint32_t(1)); }); });
return undefined;
}
// bow2 104312
Value w13944(const Call& c) { (void)c;     Value p_84633 = c[0]; Value o_84634 = c[1]; 
Value k_84635 = (less(o_84634, Value(0.0), 0) ? get(p_84633, NM(1768), SITE(124410)) : get(p_84633, NM(1421), SITE(124411))); double d_84636 = std::fabs(num(o_84634));
if ((!less(k_84635, Value(0.00002), 1) || (d_84636 < 60.0))) {
return o_84634;
}
double R5_84637 = ((0.9 / num(k_84635)) - 60.0);
return Value((Jsign(num(o_84634)) * (60.0 + (R5_84637 * std::tanh(((d_84636 - 60.0) / R5_84637))))));
}
// run9 104395
Value w13959(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_84666 = c.fn->held_()[0]; Box* run__84681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_84678 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_84711 = restArgs(c, 0); 
if (!truthy(get(at15_84666, NM(324), SITE(124514)))) {
return ({ Arr* t189041 = array(1); spread(t189041, a2_84711); const Value t189041r = call(run__84681->v, undefined, t189041->a, uint32_t(t189041->n)); keep(t189041); t189041r; });
}
Value l_84712 = Value(array()); Value was_84713 = ({ const Value t189042[] = {l_84712}; call(G.vent_429, undefined, t189042, uint32_t(1)); }); const Value t189043 = listOf(a2_84711); Value m4_84714 = element(t189043, 3.0); Value ox2_84715 = element(t189043, 4.0); Value oy2_84716 = element(t189043, 5.0); Value k2_84717 = element(t189043, 6.0); Value t189044 = element(t189043, 7.0); if (t189044.undef()) t189044 = k2_84717; Value k22_84718 = t189044;
{ Finally fin_189045([&] {
(void)({ const Value t189046[] = {was_84713}; call(G.vent_429, undefined, t189046, uint32_t(1)); });
});
{
(void)({ Arr* t189047 = array(1); spread(t189047, a2_84711); const Value t189047r = call(run__84681->v, undefined, t189047->a, uint32_t(t189047->n)); keep(t189047); t189047r; });
}
}
(void)(plumes_84678->v = ({ const Value t189050 = ({ const Value t189048 = l_84712; ({ const Value t189049[] = {Value(function(w13960, "", 1, {k2_84717, ox2_84715, m4_84714, oy2_84716, k22_84718}, 2))}; invoke(t189048, NM(16), SITE(124515), t189049, uint32_t(1)); }); }); ({ const Value t189051[] = {Value(function(w13961, "", 1, {}, 2))}; invoke(t189050, NM(53), SITE(124516), t189051, uint32_t(1)); }); }));
return undefined;
}
// function 105247
Value w14018(const Call& c) { (void)c;   const Value side7_84921 = c.fn->held_()[0]; const Value X_84919 = c.fn->held_()[1]; const Value D10_84920 = c.fn->held_()[2];  Value q2_84922 = c[0]; 
return Value((((equal(element(q2_84922, 2.0), side7_84921) && (std::fabs((num(X_84919) - num(element(q2_84922, 0.0)))) < 6.0)) && less(D10_84920, add(element(q2_84922, 1.0), Value(7.0)), 0)) && (less(D10_84920, Value((num(element(q2_84922, 1.0)) - 7.0)), 1) || less(element(q2_84922, 1.0), Value(30.0), 0))));
}
// function 105401
Value w14024(const Call& c) { Globals& G = *now_; (void)c;   const double turn6_84934 = num(c.fn->held_()[0]);  Value z_84935 = c[0]; 
return Value((less(z_84935, Value(60.0), 1) ? (((turn6_84934 * 9.0) * std::sin((std::log(num(z_84935)) * 3.4))) * num(({ const Value t189393[] = {z_84935, Value(60.0), Value(140.0)}; call(G.ease_259, undefined, t189393, uint32_t(3)); }))) : 0.0));
}
// frost 105957
Value f14053(Value q2_85067, Value sc_85050) { 
return ({ const Value t189609 = sc_85050; ({ const Value t189610[] = {q2_85067}; invoke(t189609, NM(315), SITE(124941), t189610, uint32_t(1)); }); });
}
// function 106254
Value w14095(const Call& c) { (void)c;   const Value T5_85367 = c.fn->held_()[0]; const double m3_85373 = num(c.fn->held_()[1]); const Value x_85379 = c.fn->held_()[2]; const double O2_85374 = num(c.fn->held_()[3]);  Value z_85380 = c[0]; 
return ({ const Value t190086 = T5_85367; ({ const Value t190087[] = {add(Value(m3_85373), x_85379), add(Value(O2_85374), z_85380)}; invoke(t190086, NM(668), SITE(125193), t190087, uint32_t(2)); }); });
}
// passhotel 106270
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value l_85395 = c[0]; Value i_85396 = c[1]; 
Value c2_85397 = ({ Value t190091 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t190091, Jmod(double(i32(num(get(i_85396, NM(144), SITE(125196)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t190092(listed({Value(28.7), Value(31.9)})); t190092.next();) { Value o_85398 = t190092.now();
(void)({ const Value t190093[] = {l_85395, Value((-2.8)), o_85398, Value(6.5), Value(1.0), Value(1.35), c2_85397}; call(G.endWindow_3597, undefined, t190093, uint32_t(7)); });
}
return undefined;
}
// truck 108072
Value w14211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86045 = c[0]; Value d_86046 = c[1]; Value c2_86047 = c[2]; 
(void)({ const Value t191026 = self; ({ const Value t191027[] = {X_86045, d_86046}; invoke(t191026, NM(54), SITE(125775), t191027, uint32_t(2)); }); });
(void)({ const Value t191028 = self; ({ const Value t191029[] = {X_86045, d_86046, c2_86047, Value(6.2), Value(2.75)}; invoke(t191028, NM(1755), SITE(125776), t191029, uint32_t(5)); }); });
(void)({ const Value t191030 = self; ({ const Value t191031[] = {add(X_86045, Value(0.9)), add(X_86045, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_86046) - 0.025)), ({ const Value t191032[] = {get(G.C2_3689, NM(230), SITE(125777)), Value(1.1)}; call(G.dim8_3688, undefined, t191032, uint32_t(2)); })}; invoke(t191030, NM(372), SITE(125778), t191031, uint32_t(6)); }); });
(void)({ const Value t191033 = self; ({ const Value t191034[] = {add(X_86045, Value(0.9)), add(X_86045, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_86046) - 0.035)), get(G.C2_3689, NM(292), SITE(125779)), Value(2.0)}; invoke(t191033, NM(372), SITE(125780), t191034, uint32_t(7)); }); });
(void)({ const Value t191035 = self; ({ const Value t191036[] = {add(X_86045, Value(0.8)), add(X_86045, Value(3.8)), Value((num(d_86046) - 1.0)), Value((num(d_86046) - 0.02)), Value(2.3), Value(2.45), ({ const Value t191037[] = {({ const Value t191038 = self; ({ const Value t191039[] = {G.TENTS_3690}; invoke(t191038, NM(1066), SITE(125781), t191039, uint32_t(1)); }); }), Value(1.0)}; call(G.dim8_3688, undefined, t191037, uint32_t(2)); })}; invoke(t191035, NM(450), SITE(125782), t191036, uint32_t(7)); }); });
(void)({ const Value t191040 = self; ({ const Value t191041[] = {add(X_86045, Value(0.8)), add(X_86045, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_86046) - 0.22)), get(G.C2_3689, NM(1760), SITE(125783))}; invoke(t191040, NM(372), SITE(125784), t191041, uint32_t(6)); }); });
(void)({ const Value t191042 = self; ({ const Value t191043[] = {add(X_86045, Value(1.7)), add(d_86046, Value(0.1)), Value(0.92)}; invoke(t191042, NM(1694), SITE(125785), t191043, uint32_t(3)); }); });
(void)({ const Value t191044 = get(self, NM(293), SITE(125786)); ({ const Value t191045[] = {made(SHAPE(2009), {add(X_86045, Value(2.3)), Value((num(d_86046) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t191044, NM(2), SITE(125787), t191045, uint32_t(1)); }); });
return undefined;
}
// blocks 108588
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K_86445 = c[0]; Value a2_86446 = c[1]; Value b_86447 = c[2]; 
{ double X_86448 = (std::ceil((num(a2_86446) / 4.0)) * 4.0);
for (; less(Value(X_86448), b_86447, 0); (void)(X_86448 = (X_86448 + 4.0))) {
{
Value c2_86449 = ({ const Value t191832[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t191833[] = {Value(78.0), Value(X_86448), add(get(K_86445, NM(78), SITE(126136)), Value(2.0))}; call(G.hash_260, undefined, t191833, uint32_t(3)); })))))}; call(G.dim8_3688, undefined, t191832, uint32_t(2)); });
(void)({ const Value t191834 = K_86445; ({ const Value t191835[] = {listed({listed({Value((X_86448 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_86448 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_86448 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86448 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t191836[] = {c2_86449, Value(0.74)}; call(G.dim8_3688, undefined, t191836, uint32_t(2)); })}; invoke(t191834, NM(804), SITE(126137), t191835, uint32_t(2)); }); });
(void)({ const Value t191837 = K_86445; ({ const Value t191838[] = {listed({listed({Value((X_86448 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_86448 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_86448 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_86448 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t191839[] = {c2_86449, Value(0.92)}; call(G.dim8_3688, undefined, t191839, uint32_t(2)); })}; invoke(t191837, NM(804), SITE(126138), t191838, uint32_t(2)); }); });
(void)({ const Value t191840 = K_86445; ({ const Value t191841[] = {Value((X_86448 + 0.04)), Value((X_86448 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t191842[] = {c2_86449, Value(1.1)}; call(G.dim8_3688, undefined, t191842, uint32_t(2)); })}; invoke(t191840, NM(450), SITE(126139), t191841, uint32_t(7)); }); });
(void)({ const Value t191843 = K_86445; ({ const Value t191844[] = {Value((X_86448 + 0.04)), Value((X_86448 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t191845[] = {c2_86449, Value(0.6)}; call(G.dim8_3688, undefined, t191845, uint32_t(2)); })}; invoke(t191843, NM(372), SITE(126140), t191844, uint32_t(6)); }); });
if (truthy(({ const Value t191846 = get(get(K_86445, NM(1812), SITE(126141)), NM(1198), SITE(126142)); !truthy(t191846) ? t191846 : Value((Jmod(X_86448, 16.0) == 0.0)); }))) {
{ double i_86450 = 0.0;
for (; (i_86450 < 5.0); (i_86450 = (i_86450 + 1.0))) {
(void)({ const Value t191848 = K_86445; ({ const Value t191849[] = {listed({listed({Value(({ double t191850 = (X_86448 + 0.3); (t191850 + (i_86450 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191851 = (X_86448 + 0.66); (t191851 + (i_86450 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t191852 = (X_86448 + 0.96); (t191852 + (i_86450 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t191853 = (X_86448 + 0.6); (t191853 + (i_86450 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_86450) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t191848, NM(804), SITE(126143), t191849, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// function 110940
Value w14412(const Call& c) { (void)c;   const Value s2_87181 = c.fn->held_()[0];  Value i_87183 = c[0]; 
return Value((less(s2_87181, Value((num(get(i_87183, NM(78), SITE(127322))) - 2.0)), 1) && less(s2_87181, add(get(i_87183, NM(76), SITE(127323)), Value(2.0)), 0)));
}
// across3 111184
Value f14453(Value s2_87405, Value a2_87406, Value b_87407, Value y02_87408, Value y12_87409, Value col_87410, Value k_87411, Value y2_87412, Value y3_87413, Value F7_87371, Value L3_87362, Value pt_87373, Value cache2_87370, Value sc_87361, Value out10_87363) { if (missing(y2_87412)) y2_87412 = y02_87408; if (missing(y3_87413)) y3_87413 = y12_87409; 
Value f3_87414 = f14448(s2_87405, cache2_87370, sc_87361, out10_87363);
(void)({ const Value t194242 = L3_87362; ({ Arr* t194243 = array(7); t194243->push(f14449(f3_87414, a2_87406, y02_87408, out10_87363)); t194243->push(f14449(f3_87414, b_87407, y2_87412, out10_87363)); t194243->push(f14449(f3_87414, b_87407, y3_87413, out10_87363)); t194243->push(f14449(f3_87414, a2_87406, y12_87409, out10_87363)); t194243->push(col_87410); t194243->push(k_87411); spread(t194243, (equal(k_87411, Value(18.0)) ? Value(array()) : listed({listed({a2_87406, y02_87408}), listed({b_87407, y2_87412}), listed({b_87407, y3_87413}), listed({a2_87406, y12_87409})}))); const Value t194243r = invoke(t194242, NM(1665), SITE(127591), t194243->a, uint32_t(t194243->n)); keep(t194243); t194243r; }); });
return undefined;
}
Value w14453(const Call& c) { (void)c; const Value F7_87371 = c.fn->held_()[0]; const Value L3_87362 = c.fn->held_()[1]; const Value pt_87373 = c.fn->held_()[2]; const Value cache2_87370 = c.fn->held_()[3]; const Value sc_87361 = c.fn->held_()[4]; const Value out10_87363 = c.fn->held_()[5]; return Value(f14453(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F7_87371, L3_87362, pt_87373, cache2_87370, sc_87361, out10_87363)); }
// function 111287
Value w14486(const Call& c) { (void)c;     Value f3_87529 = c[0]; 
return add(get(f3_87529, NM(1716), SITE(127689)), Value(1.4));
}
// function 111655
Value w14565(const Call& c) { (void)c;   Box* s2_88042 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_88044 = c[0]; 
return Value((({ Value t195151 = s2_88042->v; less(t195151, Value((num(get(e_88044, NM(134), SITE(128006))) - 2.0)), 1); }) && ({ Value t195152 = s2_88042->v; less(t195152, add(get(e_88044, NM(135), SITE(128007)), Value(2.0)), 0); })));
}
// work 111864
Value w14642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88383 = c[0]; Value s2_88384 = c[1]; Value budget_88385 = c[2]; 
Value t0_88386 = ({ const Value t195538 = global(NM(580), SITE(128293)); invoke(t195538, NM(581), SITE(128294), nullptr, uint32_t(0)); });
double n3_88388 = 0.0;
if ((({ Value t195539 = get(self, NM(140), SITE(128295)); equal(t195539, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t195541 = get(self, NM(140), SITE(128296)); (num(t195541) - num(({ const Value t195540 = get(get(self, NM(159), SITE(128297)), NM(140), SITE(128298)); !t195540.none() ? t195540 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t195543 = ({ const Value t195542 = get(get(self, NM(159), SITE(128299)), NM(140), SITE(128300)); !t195542.none() ? t195542 : Value(13.0); }); set(self, NM(140), t195543, SITE(128301)); t195543; });
for (Walk t195544(({ const Value t195545 = get(self, NM(2648), SITE(128302)); invoke(t195545, NM(1336), SITE(128303), nullptr, uint32_t(0)); })); t195544.next();) { Value A3_88390 = t195544.now();
(void)({ const Value t195546 = A3_88390; invoke(t195546, NM(130), SITE(128304), nullptr, uint32_t(0)); });
}
}
}
Value l_88389 = ({ const Value t195549 = ({ Arr* t195547 = array(1); spread(t195547, ({ const Value t195548 = get(self, NM(2648), SITE(128305)); invoke(t195548, NM(1336), SITE(128306), nullptr, uint32_t(0)); })); Value{t195547}; }); ({ const Value t195550[] = {Value(function(w14644, "", 2, {s2_88384}, 2))}; invoke(t195549, NM(68), SITE(128307), t195550, uint32_t(1)); }); });
for (Walk t195551(l_88389); t195551.next();) { Value A3_88393 = t195551.now();
while ((!truthy(get(A3_88393, NM(1960), SITE(128308))) && f14643(t0_88386, budget_88385))) {
{
(void)({ const Value t195552 = A3_88393; invoke(t195552, NM(429), SITE(128309), nullptr, uint32_t(0)); });
(n3_88388 = (n3_88388 + 1.0));
}
}
}
for (Walk t195553(listed({get(sc_88383, NM(224), SITE(128310)), get(sc_88383, NM(331), SITE(128311))})); t195553.next();) { Value map_88394 = t195553.now();
for (Walk t195554(({ const Value t195555 = map_88394; invoke(t195555, NM(1336), SITE(128312), nullptr, uint32_t(0)); })); t195554.next();) { Value q2_88395 = t195554.now();
for (Walk t195556(get(q2_88395, NM(472), SITE(128313))); t195556.next();) { Value i_88396 = t195556.now();
if ((!truthy(get(i_88396, NM(1007), SITE(128314))) && f14643(t0_88386, budget_88385))) {
{
if (truthy(({ const bool t195557 = equal(get(i_88396, NM(57), SITE(128315)), TX(2770)); !t195557 ? Value(t195557) : get(get(i_88396, NM(1428), SITE(128316)), NM(1960), SITE(128317)); }))) {
{
(void)({ const bool t195558 = true; set(i_88396, NM(1007), Value(t195558), SITE(128318)); t195558; });
Value v_88397 = ({ const Value t195559 = get(i_88396, NM(1428), SITE(128319)); ({ const Value t195560[] = {sc_88383, q2_88395, i_88396}; invoke(t195559, NM(1799), SITE(128320), t195560, uint32_t(3)); }); });
if (truthy(lengthOf(v_88397, SITE(128321)))) {
{
(void)({ const Value t195561 = made(SHAPE(2048), {get(get(i_88396, NM(1428), SITE(128322)), NM(160), SITE(128323)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w14645, "free", 0, {}, 0))}); set(i_88396, NM(1732), t195561, SITE(128324)); t195561; });
(void)({ const Value t195565 = ({ const Value t195562 = get(self, NM(344), SITE(128325)); ({ const Value t195563[] = {TX(8708), ({ const Value t195564[] = {v_88397}; construct(global(NM(544), SITE(128326)), t195564, uint32_t(1)); })}; invoke(t195562, NM(1799), SITE(128327), t195563, uint32_t(2)); }); }); set(i_88396, NM(270), t195565, SITE(128328)); t195565; });
}
}
(n3_88388 = (n3_88388 + 1.0));
}
} else {
if ((equal(get(i_88396, NM(57), SITE(128329)), TX(663)) && equal(map_88394, get(sc_88383, NM(224), SITE(128330))))) {
{
(void)({ const Value t195566 = self; ({ const Value t195567[] = {sc_88383, q2_88395, i_88396}; invoke(t195566, NM(1540), SITE(128331), t195567, uint32_t(3)); }); });
(n3_88388 = (n3_88388 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t195568(l_88389); t195568.next();) { Value A3_88398 = t195568.now();
while (truthy(({ const Value t195573 = ({ const Value t195572 = get(A3_88398, NM(1960), SITE(128332)); !truthy(t195572) ? t195572 : ({ Value t195570; t195570 = ({ const Value t195571 = get(A3_88398, NM(1672), SITE(128333)); if (t195571.none()) goto L195569; lengthOf(t195571, SITE(128334)); }); L195569: t195570; }); }); !truthy(t195573) ? t195573 : Value(f14643(t0_88386, budget_88385)); }))) {
{
(void)({ const Value t195574 = A3_88398; invoke(t195574, NM(3225), SITE(128335), nullptr, uint32_t(0)); });
(n3_88388 = (n3_88388 + 1.0));
}
}
}
return Value(n3_88388);
}
// r 112016
Value f14661(double n4_88448, Value sd_88438, Value side7_88442, Box* i_88443) { Globals& G = *now_; 
return ({ const Value t195729[] = {sd_88438, add(Value(7801.0), side7_88442), i_88443->v, Value(n4_88448)}; call(G.hash_260, undefined, t195729, uint32_t(4)); });
}
// function 112162
Value w14673(const Call& c) { (void)c;   const double o0_88526 = num(c.fn->held_()[0]);  Value e_88529 = c[0]; 
return listed({Value(({ double t195909 = ({ double t195908 = (num(get(e_88529, NM(78), SITE(128704))) - o0_88526); Jhypot(t195908, num(get(e_88529, NM(146), SITE(128705)))); }); (t195909 + (equal(get(get(e_88529, NM(253), SITE(128706)), NM(57), SITE(128707)), TX(1426)) ? 400.0 : 0.0)); })), e_88529});
}
// function 112162
Value w14674(const Call& c) { (void)c;     Value a2_88530 = c[0]; Value b_88531 = c[1]; 
return Value(({ Value t195910 = element(b_88531, 0.0); (num(t195910) - num(element(a2_88530, 0.0))); }));
}
// F7 112212
Value f14688(Value s2_88610, Value sc_88597, Value out10_88598) { 
return ({ const Value t195992 = sc_88597; ({ const Value t195993[] = {s2_88610, out10_88598}; invoke(t195992, NM(200), SITE(128785), t195993, uint32_t(2)); }); });
}
// bit 114112
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88945 = c[0]; Value x_88946 = c[1]; Value y_88947 = c[2]; Value vx_88948 = c[3]; Value vy_88949 = c[4]; Value a2_88950 = c[5]; Value b_88951 = c[6]; Value t196483 = c[7]; if (t196483.undef()) t196483 = Value(0.0); Value spin_88952 = t196483; 
Value s2_88953 = get(self, NM(648), SITE(129165)); double i_88954 = (num(get(self, NM(3234), SITE(129166))) * 11.0);
(void)({ const double t196485 = ({ Value t196484 = add(get(self, NM(3234), SITE(129167)), Value(1.0)); Jmod(num(t196484), G.NB_3879); }); set(self, NM(3234), Value(t196485), SITE(129168)); t196485; });
(void)({ const Value t196486 = x_88946; put(s2_88953, Value(i_88954), t196486); t196486; });
(void)({ const Value t196487 = y_88947; put(s2_88953, Value((i_88954 + 1.0)), t196487); t196487; });
(void)({ const Value t196488 = vx_88948; put(s2_88953, Value((i_88954 + 2.0)), t196488); t196488; });
(void)({ const Value t196489 = vy_88949; put(s2_88953, Value((i_88954 + 3.0)), t196489); t196489; });
(void)({ const double t196491 = ({ Value t196490 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); (num(t196490) * G.TAU56_3868); }); put(s2_88953, Value((i_88954 + 4.0)), Value(t196491)); t196491; });
(void)({ const Value t196493 = ({ const Value t196492 = spin_88952; truthy(t196492) ? t196492 : Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_88953, Value((i_88954 + 5.0)), t196493); t196493; });
(void)({ const Value t196494 = a2_88950; put(s2_88953, Value((i_88954 + 6.0)), t196494); t196494; });
(void)({ const Value t196495 = b_88951; put(s2_88953, Value((i_88954 + 7.0)), t196495); t196495; });
(void)({ const Value t196496 = type_88945; put(s2_88953, Value((i_88954 + 8.0)), t196496); t196496; });
(void)({ const double t196497 = 1.0; put(s2_88953, Value((i_88954 + 9.0)), Value(t196497)); t196497; });
(void)({ const double t196498 = 0.0; put(s2_88953, Value((i_88954 + 10.0)), Value(t196498)); t196498; });
{
Value Z6_88955 = get(self, NM(790), SITE(129169)); double j_88956 = ((i_88954 / 11.0) * 3.0); Value q2_88957 = ({ const Value t196499[] = {({ const Value t196501 = add(({ const Value t196500 = get(self, NM(1890), SITE(129170)); truthy(t196500) ? t196500 : Value(0.0); }), Value(1.0)); set(self, NM(1890), t196501, SITE(129171)); t196501; })}; call(G.aside2_3885, undefined, t196499, uint32_t(1)); });
(void)({ const Value t196502 = element(q2_88957, 0.0); put(Z6_88955, Value(j_88956), t196502); t196502; });
(void)({ const double t196505 = ({ Value t196504 = element(q2_88957, 1.0); (num(t196504) * num(({ const Value t196503 = element(G.WIDE11_3884, type_88945); truthy(t196503) ? t196503 : Value(1.0); }))); }); put(Z6_88955, Value((j_88956 + 1.0)), Value(t196505)); t196505; });
(void)({ const Value t196506 = element(q2_88957, 2.0); put(Z6_88955, Value((j_88956 + 2.0)), t196506); t196506; });
}
return Value(i_88954);
}
// free 115843
Value w14863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89191 = c[0]; 
(void)({ const Value t197226 = get(self, NM(344), SITE(129681)); ({ const Value t197227[] = {get(q2_89191, NM(79), SITE(129682))}; invoke(t197226, NM(504), SITE(129683), t197227, uint32_t(1)); }); });
if (truthy(get(q2_89191, NM(3251), SITE(129684)))) {
(void)({ const Value t197228 = get(self, NM(344), SITE(129685)); ({ const Value t197229[] = {get(q2_89191, NM(3251), SITE(129686))}; invoke(t197228, NM(504), SITE(129687), t197229, uint32_t(1)); }); });
}
(void)({ const Value t197230 = get(self, NM(344), SITE(129688)); ({ const Value t197231[] = {get(q2_89191, NM(444), SITE(129689))}; invoke(t197230, NM(504), SITE(129690), t197231, uint32_t(1)); }); });
(void)({ const Value t197232 = get(self, NM(344), SITE(129691)); ({ const Value t197233[] = {get(q2_89191, NM(2465), SITE(129692))}; invoke(t197232, NM(504), SITE(129693), t197233, uint32_t(1)); }); });
(void)({ const Value t197234 = get(self, NM(344), SITE(129694)); ({ const Value t197235[] = {get(q2_89191, NM(255), SITE(129695))}; invoke(t197234, NM(504), SITE(129696), t197235, uint32_t(1)); }); });
(void)({ const Value t197236 = get(self, NM(344), SITE(129697)); ({ const Value t197237[] = {get(q2_89191, NM(984), SITE(129698))}; invoke(t197236, NM(504), SITE(129699), t197237, uint32_t(1)); }); });
(void)({ const Value t197238 = get(self, NM(344), SITE(129700)); ({ const Value t197239[] = {get(q2_89191, NM(1494), SITE(129701))}; invoke(t197238, NM(504), SITE(129702), t197239, uint32_t(1)); }); });
for (Walk t197240(get(q2_89191, NM(472), SITE(129703))); t197240.next();) { Value i_89192 = t197240.now();
{
(void)({ const Value t197241 = get(self, NM(344), SITE(129704)); ({ const Value t197242[] = {get(i_89192, NM(270), SITE(129705))}; invoke(t197241, NM(504), SITE(129706), t197242, uint32_t(1)); }); });
(void)({ const Value t197243 = get(self, NM(344), SITE(129707)); ({ const Value t197244[] = {get(i_89192, NM(478), SITE(129708))}; invoke(t197243, NM(504), SITE(129709), t197244, uint32_t(1)); }); });
(void)({ const Value t197245 = get(self, NM(344), SITE(129710)); ({ const Value t197246[] = {get(i_89192, NM(288), SITE(129711))}; invoke(t197245, NM(504), SITE(129712), t197246, uint32_t(1)); }); });
(void)({ const Value t197247 = get(self, NM(344), SITE(129713)); ({ const Value t197248[] = {get(i_89192, NM(590), SITE(129714))}; invoke(t197247, NM(504), SITE(129715), t197248, uint32_t(1)); }); });
(void)({ Value t197250; t197250 = ({ const Value t197251 = get(i_89192, NM(1732), SITE(129716)); if (t197251.none()) goto L197249; invoke(t197251, NM(504), SITE(129717), nullptr, uint32_t(0)); }); L197249: t197250; });
}
}
(void)({ Value t197253; t197253 = ({ const Value t197254 = get(self, NM(356), SITE(129718)); if (t197254.none()) goto L197252; ({ const Value t197255[] = {q2_89191}; invoke(t197254, NM(1078), SITE(129719), t197255, uint32_t(1)); }); }); L197252: t197253; });
(void)({ const bool t197256 = true; set(q2_89191, NM(1073), Value(t197256), SITE(129720)); t197256; });
return undefined;
}
// eased 116149
Value w14906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(356), SITE(130046))) && !truthy(get(get(self, NM(4), SITE(130047)), NM(131), SITE(130048)))));
}
// function 116691
Value w14996(const Call& c) { (void)c;   const Value X2_89957 = c.fn->held_()[0]; const Value r_89958 = c.fn->held_()[1];  Value q2_89962 = c[0]; 
return Value(({ double t198833 = std::fabs((num(X2_89957) - num(get(q2_89962, NM(78), SITE(131051))))); less(Value(t198833), add(Value(60.0), r_89958), 0); }));
}
// signSpot 116879
Value w15029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90074 = c[0]; Value p_90075 = c[1]; Value x02_90076 = c[2]; Value off3_90077 = c[3]; Value out10_90078 = c[4]; 
Value st4_90079 = ({ const bool t199043 = ({ Value t199040 = get(p_90075, NM(1701), SITE(131272)); less(t199040, add(get(p_90075, NM(1716), SITE(131273)), Value(0.3)), 1); }); !t199043 ? Value(t199043) : ({ const Value t199041 = get(out10_90078, NM(75), SITE(131274)); ({ const Value t199042[] = {Value(function(w15030, "", 1, {X_90074}, 2))}; invoke(t199041, NM(386), SITE(131275), t199042, uint32_t(1)); }); }); }); Value a2_90080 = add(get(p_90075, NM(1716), SITE(131276)), Value(0.85)); double b_90081 = (truthy(st4_90079) ? ((({ Value t199045 = ({ const Value t199044[] = {Value((num(X_90074) - num(get(st4_90079, NM(78), SITE(131277)))))}; call(G.slip_837, undefined, t199044, uint32_t(1)); }); (num(t199045) * num(get(G.YARD_1367, NM(571), SITE(131278)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t199046 = st4_90079; !truthy(t199046) ? t199046 : Value(less(Value(b_90081), a2_90080, 1)); })) ? Jmax(num(a2_90080), Jmin(b_90081, (5.1 + Jmax(0.0, ((-num(x02_90076)) - 0.8))))) : (num(add(get(p_90075, NM(1701), SITE(131279)), off3_90077)) - num(x02_90076))));
}
// lift6 117047
double f15070(Value X_90288, Value g_90271, Value to2_90274) { 
double u_90289 = 0.0;
if (!truthy(get(g_90271, NM(57), SITE(131605)))) {
for (Walk t199507(to2_90274); t199507.next();) { Value i_90290 = t199507.now();
(void)(u_90289 = ({ double t199508 = u_90289; Jmax(t199508, (1.0 - ((less(X_90288, add(get(i_90290, NM(78), SITE(131609)), Value(0.1)), 2) ? (num(get(i_90290, NM(78), SITE(131606))) - num(X_90288)) : (less(X_90288, Value((num(get(i_90290, NM(76), SITE(131608))) - 0.1)), 3) ? (num(X_90288) - num(get(i_90290, NM(76), SITE(131607)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_90289);
}
// function 117140
Value w15089(const Call& c) { (void)c;   const Value X_90399 = c.fn->held_()[0];  Value q3_90426 = c[0]; 
return Value((less(X_90399, add(get(q3_90426, NM(78), SITE(131757)), Value(60.0)), 1) && less(X_90399, Value((num(get(q3_90426, NM(76), SITE(131758))) - 60.0)), 0)));
}
// market 117824
Value w15172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91054 = c[0]; Value out10_91055 = c[1]; 
Value c2_91056 = get(i_91054, NM(1732), SITE(133215)); Value V5_91057 = Value(array()); Value S37_91058 = Value(array()); Value G17_91059 = get(i_91054, NM(457), SITE(133216)); double A3_91060 = 0.86; double ca_91061 = std::cos(A3_91060); double sa_91062 = std::sin(A3_91060); Value X2_91063 = get(i_91054, NM(1843), SITE(133217)); double low9_91065 = Jmax(0.0, num(get(c2_91056, NM(262), SITE(133218)))); double v0_91066 = (less(get(c2_91056, NM(262), SITE(133222)), Value(0.0), 0) ? ({ Value t200967 = get(c2_91056, NM(263), SITE(133219)); (num(t200967) / ({ Value t200966 = get(c2_91056, NM(263), SITE(133220)); (num(t200966) - num(get(c2_91056, NM(262), SITE(133221)))); })); }) : 1.0); Value g_91067 = ({ const Value t200968[] = {Value((({ Value t200973 = ({ const Value t200969 = get(self, NM(4), SITE(133223)); ({ const Value t200970[] = {add(get(i_91054, NM(122), SITE(133224)), Value(31.0))}; invoke(t200969, NM(42), SITE(133225), t200970, uint32_t(1)); }); }); (num(t200973) - num(({ const Value t200971 = get(self, NM(4), SITE(133226)); ({ const Value t200972[] = {add(get(i_91054, NM(122), SITE(133227)), Value(19.0))}; invoke(t200971, NM(42), SITE(133228), t200972, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t200968, uint32_t(3)); });
{ double n3_91069 = std::ceil(((num(X2_91063) / num(G17_91059)) - 0.5));
for (; ({ double t200975 = ((n3_91069 + 0.5) * num(G17_91059)); less(Value(t200975), add(X2_91063, Value(50.0)), 0); }); (n3_91069 = (n3_91069 + 1.0))) {
{
double m3_91070 = ((((n3_91069 + 0.5) * num(G17_91059)) - num(X2_91063)) - 25.0); double X_91071 = ({ Value t200976 = add(get(i_91054, NM(122), SITE(133229)), Value(25.0)); (num(t200976) - (num(get(i_91054, NM(123), SITE(133230))) * m3_91070)); }); Value p_91072 = ({ const Value t200977 = self; ({ const Value t200978[] = {Value(X_91071), out10_91055}; invoke(t200977, NM(200), SITE(133231), t200978, uint32_t(2)); }); }); Value o_91073 = (less(get(i_91054, NM(123), SITE(133234)), Value(0.0), 0) ? Value(((-num(get(p_91072, NM(1700), SITE(133232)))) - 6.4)) : add(get(p_91072, NM(1701), SITE(133233)), Value(6.4))); double rise_91074 = ({ Value t200983 = ({ const Value t200979 = get(self, NM(4), SITE(133235)); ({ const Value t200980[] = {add(add(X2_91063, Value(25.0)), Value(m3_91070))}; invoke(t200979, NM(42), SITE(133236), t200980, uint32_t(1)); }); }); (num(t200983) - num(({ const Value t200981 = get(self, NM(4), SITE(133237)); ({ const Value t200982[] = {add(X2_91063, Value(25.0))}; invoke(t200981, NM(42), SITE(133238), t200982, uint32_t(1)); }); }))); }); Value down5_91075 = listed({Value(0.0), Value(0.0)}); Value at15_91076 = Value(function(w15174, "at15", 2, {Value(X_91071), i_91054, Value(ca_91061), out10_91055, o_91073, Value(sa_91062), p_91072, down5_91075, Value(rise_91074), self}, 2)); Value a2_91077 = ({ const Value t200984[] = {Value(((-num(G17_91059)) / 2.0)), Value(0.0)}; call(at15_91076, undefined, t200984, uint32_t(2)); }); Value b_91078 = ({ const Value t200985[] = {Value((num(G17_91059) / 2.0)), Value(1.0)}; call(at15_91076, undefined, t200985, uint32_t(2)); }); Value ua_91079 = f15173(((m3_91070 - (num(G17_91059) / 2.0)) + 0.05), c2_91056); Value ub_91080 = f15173(((m3_91070 + (num(G17_91059) / 2.0)) - 0.05), c2_91056); Value lean5_91081 = listed({Value((num(get(p_91072, NM(153), SITE(133239))) * num(g_91067))), Value(((-num(get(p_91072, NM(167), SITE(133240)))) * num(g_91067)))});
for (Walk t200986(listed({listed({a2_91077, ua_91079, get(c2_91056, NM(262), SITE(133241)), Value(1.0)}), listed({b_91078, ub_91080, get(c2_91056, NM(262), SITE(133242)), Value(1.0)}), listed({b_91078, ub_91080, get(c2_91056, NM(263), SITE(133243)), Value(0.0)}), listed({a2_91077, ua_91079, get(c2_91056, NM(262), SITE(133244)), Value(1.0)}), listed({b_91078, ub_91080, get(c2_91056, NM(263), SITE(133245)), Value(0.0)}), listed({a2_91077, ua_91079, get(c2_91056, NM(263), SITE(133246)), Value(0.0)})})); t200986.next();) { const Value t200987 = listOf(t200986.now()); Value q2_91087 = element(t200987, 0.0); Value e_91088 = element(t200987, 1.0); Value y_91089 = element(t200987, 2.0); Value v_91090 = element(t200987, 3.0);
(void)({ const Value t200988 = V5_91057; ({ const Value t200989[] = {element(q2_91087, 0.0), add(element(q2_91087, 1.0), y_91089), element(q2_91087, 2.0), e_91088, v_91090}; invoke(t200988, NM(2), SITE(133247), t200989, uint32_t(5)); }); });
}
for (Walk t200990(listed({listed({a2_91077, ua_91079, Value(1.0)}), listed({b_91078, ub_91080, Value(1.0)}), listed({b_91078, ub_91080, Value(0.0)}), listed({a2_91077, ua_91079, Value(1.0)}), listed({b_91078, ub_91080, Value(0.0)}), listed({a2_91077, ua_91079, Value(0.0)})})); t200990.next();) { const Value t200991 = listOf(t200990.now()); Value q2_91091 = element(t200991, 0.0); Value e_91092 = element(t200991, 1.0); Value v_91093 = element(t200991, 2.0);
(void)({ const Value t200992 = S37_91058; ({ Arr* t200993 = array(6); spread(t200993, q2_91091); t200993->push(e_91092); t200993->push(Value((truthy(v_91093) ? v0_91066 : 0.0))); t200993->push(Value(0.0)); t200993->push((truthy(v_91093) ? Value(low9_91065) : get(c2_91056, NM(263), SITE(133248)))); spread(t200993, lean5_91081); const Value t200993r = invoke(t200992, NM(2), SITE(133249), t200993->a, uint32_t(t200993->n)); keep(t200993); t200993r; }); });
}
double w_91082 = ({ Value t200994 = element(down5_91075, 0.0); Jmin(num(t200994), num(element(down5_91075, 1.0))); });
if ((w_91082 < (-0.04))) {
(void)({ const Value t200995 = self; ({ const Value t200996[] = {V5_91057, element(a2_91077, 0.0), element(a2_91077, 2.0), ua_91079, element(b_91078, 0.0), element(b_91078, 2.0), ub_91080, Value(((num(({ Value t200997 = element(a2_91077, 1.0); add(t200997, element(b_91078, 1.0)); })) / 2.0) + rise_91074)), ({ double t200999 = (num(({ Value t200998 = element(a2_91077, 1.0); add(t200998, element(b_91078, 1.0)); })) / 2.0); add(Value(t200999), get(c2_91056, NM(262), SITE(133250))); }), Value((w_91082 - 0.2)), c2_91056}; invoke(t200995, NM(107), SITE(133251), t200996, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_91057, SITE(133252)))) {
{
(void)({ const Value t201003 = ({ const Value t201000 = get(self, NM(344), SITE(133253)); ({ const Value t201001[] = {TX(2512), ({ const Value t201002[] = {V5_91057}; construct(global(NM(544), SITE(133254)), t201002, uint32_t(1)); })}; invoke(t201000, NM(1799), SITE(133255), t201001, uint32_t(2)); }); }); set(i_91054, NM(270), t201003, SITE(133256)); t201003; });
(void)({ const Value t201007 = ({ const Value t201004 = get(self, NM(344), SITE(133257)); ({ const Value t201005[] = {TX(306), ({ const Value t201006[] = {S37_91058}; construct(global(NM(544), SITE(133258)), t201006, uint32_t(1)); })}; invoke(t201004, NM(1799), SITE(133259), t201005, uint32_t(2)); }); }); set(i_91054, NM(590), t201007, SITE(133260)); t201007; });
}
}
return undefined;
}
// function 117923
Value w15187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91186 = c[0]; 
return (truthy(({ const Value t201165 = self; ({ const Value t201166[] = {k_91186}; invoke(t201165, NM(1960), SITE(133410), t201166, uint32_t(1)); }); })) ? ({ const Value t201161 = self; ({ const Value t201162[] = {k_91186, Value(G.PIECE_3969), Value(10.0), ({ const Value t201163 = self; ({ const Value t201164[] = {k_91186}; invoke(t201163, NM(3268), SITE(133408), t201164, uint32_t(1)); }); }), Value(true)}; invoke(t201161, NM(3305), SITE(133409), t201162, uint32_t(5)); }); }) : null);
}
// tend 118181
Value w15208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91282 = c[0]; Value tex2_91283 = c[1]; Value all6_91284 = c[2]; 
Value q2_91285 = get(self, NM(1666), SITE(133821));
if (!truthy(q2_91285)) {
return undefined;
}
(void)({ const Value t201508 = tex2_91283; set(self, NM(1361), t201508, SITE(133822)); t201508; });
Value A3_91286 = ({ const Value t201509 = tex2_91283; ({ const Value t201510[] = {get(q2_91285, NM(50), SITE(133823))}; invoke(t201509, NM(203), SITE(133824), t201510, uint32_t(1)); }); }); Value g_91287 = get(gl_91282, NM(271), SITE(133825));
if (!truthy(A3_91286)) {
return undefined;
}
if (!truthy(get(self, NM(1420), SITE(133826)))) {
{
(void)({ const Value t201512 = self; Value t201511 = get(t201512, NM(1729), SITE(133827)); if (!truthy(t201511)) { t201511 = Value(array()); set(t201512, NM(1729), t201511, SITE(133828)); } t201511; });
Value i_91289 = ({ const Value t201513 = get(self, NM(1729), SITE(133829)); ({ const Value t201514[] = {Value(function(w15209, "", 1, {self}, 2))}; invoke(t201513, NM(476), SITE(133830), t201514, uint32_t(1)); }); });
Value t_91290 = (less(i_91289, Value(0.0), 0) ? null : element(get(self, NM(1729), SITE(133831)), i_91289));
if (((!truthy(t_91290) || ({ Value t201515 = get(t_91290, NM(4), SITE(133832)); !equal(t201515, get(A3_91286, NM(4), SITE(133833))); })) || ({ Value t201516 = get(t_91290, NM(209), SITE(133834)); !equal(t201516, get(A3_91286, NM(209), SITE(133835))); }))) {
{
if (truthy(t_91290)) {
{
(void)({ const Value t201517 = gl_91282; ({ const Value t201518[] = {t_91290}; invoke(t201517, NM(1073), SITE(133836), t201518, uint32_t(1)); }); });
(void)({ const Value t201519 = get(self, NM(1729), SITE(133837)); ({ const Value t201520[] = {i_91289, Value(1.0)}; invoke(t201519, NM(349), SITE(133838), t201520, uint32_t(2)); }); });
}
}
(void)({ const Value t201521 = get(self, NM(1729), SITE(133839)); ({ const Value t201522[] = {(t_91290 = ({ const Value t201523 = gl_91282; ({ const Value t201524[] = {get(A3_91286, NM(4), SITE(133840)), get(A3_91286, NM(209), SITE(133841))}; invoke(t201523, NM(1537), SITE(133842), t201524, uint32_t(2)); }); }))}; invoke(t201521, NM(2), SITE(133843), t201522, uint32_t(1)); }); });
}
}
(void)({ const Value t201525 = t_91290; set(q2_91285, NM(160), t201525, SITE(133844)); t201525; });
}
}
Value n3_91288 = (truthy(({ const Value t201526 = all6_91284; truthy(t201526) ? t201526 : Value(!truthy(element(get(self, NM(87), SITE(133846)), 0.0))); })) ? get(A3_91286, NM(209), SITE(133845)) : Value(128.0));
(void)({ const Value t201527 = g_91287; ({ const Value t201528[] = {get(g_91287, NM(3316), SITE(133847)), get(get(q2_91285, NM(160), SITE(133848)), NM(208), SITE(133849))}; invoke(t201527, NM(3317), SITE(133850), t201528, uint32_t(2)); }); });
(void)({ const Value t201529 = g_91287; ({ const Value t201530[] = {Value(0.0), Value(0.0), get(A3_91286, NM(4), SITE(133851)), get(A3_91286, NM(209), SITE(133852))}; invoke(t201529, NM(3318), SITE(133853), t201530, uint32_t(4)); }); });
(void)({ const Value t201531 = g_91287; ({ const Value t201532[] = {get(g_91287, NM(3319), SITE(133854))}; invoke(t201531, NM(1739), SITE(133855), t201532, uint32_t(1)); }); });
(void)({ const Value t201533 = g_91287; ({ const Value t201534[] = {Value(0.0), get(self, NM(1420), SITE(133856)), get(A3_91286, NM(4), SITE(133857)), n3_91288}; invoke(t201533, NM(3320), SITE(133858), t201534, uint32_t(4)); }); });
(void)({ const Value t201535 = g_91287; ({ const Value t201536[] = {get(g_91287, NM(1738), SITE(133859))}; invoke(t201535, NM(1901), SITE(133860), t201536, uint32_t(1)); }); });
(void)({ const Value t201537 = g_91287; ({ const Value t201538[] = {get(g_91287, NM(3321), SITE(133861))}; invoke(t201537, NM(1901), SITE(133862), t201538, uint32_t(1)); }); });
(void)({ const Value t201539 = gl_91282; ({ const Value t201540[] = {A3_91286, Value(0.0)}; invoke(t201539, NM(1066), SITE(133863), t201540, uint32_t(2)); }); });
(void)({ const Value t201541 = gl_91282; ({ const Value t201542[] = {TX(2472), made(SHAPE(2033), {Value(0.0)})}; invoke(t201541, NM(763), SITE(133864), t201542, uint32_t(2)); }); });
(void)({ const Value t201543 = g_91287; ({ const Value t201544[] = {get(get(gl_91282, NM(1665), SITE(133865)), NM(194), SITE(133866))}; invoke(t201543, NM(3322), SITE(133867), t201544, uint32_t(1)); }); });
(void)({ const Value t201545 = g_91287; ({ const Value t201546[] = {get(g_91287, NM(3323), SITE(133868)), Value(0.0), Value(4.0)}; invoke(t201545, NM(3324), SITE(133869), t201546, uint32_t(3)); }); });
(void)({ const Value t201547 = g_91287; ({ const Value t201548[] = {get(g_91287, NM(3319), SITE(133870))}; invoke(t201547, NM(1901), SITE(133871), t201548, uint32_t(1)); }); });
(void)({ const Value t201549 = g_91287; ({ const Value t201550[] = {get(g_91287, NM(3316), SITE(133872)), null}; invoke(t201549, NM(3317), SITE(133873), t201550, uint32_t(2)); }); });
(void)({ const Value t201551 = g_91287; ({ const Value t201552[] = {null}; invoke(t201551, NM(3322), SITE(133874), t201552, uint32_t(1)); }); });
(void)({ const Value t201553 = self; const Value t201555 = get(t201553, NM(1420), SITE(133875)); const Value t201556 = add(t201555, n3_91288); set(t201553, NM(1420), t201556, SITE(133876)); t201556; });
if (({ Value t201557 = get(self, NM(1420), SITE(133877)); less(t201557, get(A3_91286, NM(209), SITE(133878)), 3); })) {
{
(void)({ const Value t201558 = null; set(self, NM(1666), t201558, SITE(133879)); t201558; });
(void)({ const Value t201559 = self; ({ const Value t201560[] = {q2_91285}; invoke(t201559, NM(589), SITE(133880), t201560, uint32_t(1)); }); });
}
}
return undefined;
}
// function 118507
Value w15249(const Call& c) { (void)c;     Value n3_91464 = c[0]; 
return Value((num(n3_91464) * 0.86));
}
// back 120358
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91738 = c[0]; 
(void)({ const Value t202701 = P16_91738; ({ const Value t202702[] = {TX(9069), Value(0.5), TX(2593), Value(0.7)}; invoke(t202701, NM(210), SITE(134564), t202702, uint32_t(4)); }); });
(void)({ const Value t202703[] = {P16_91738, TX(9070)}; call(G.line5_4067, undefined, t202703, uint32_t(2)); });
(void)({ const Value t202704 = P16_91738; ({ const Value t202705[] = {({ const Value t202706[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan2_4046, undefined, t202706, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t202704, NM(208), SITE(134565), t202705, uint32_t(3)); }); });
(void)({ const Value t202707 = P16_91738; ({ const Value t202708[] = {({ const Value t202709[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx2_4044, undefined, t202709, uint32_t(5)); }), TX(380), Value(0.85)}; invoke(t202707, NM(208), SITE(134566), t202708, uint32_t(3)); }); });
(void)({ const Value t202710[] = {P16_91738, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(9071), Value(false), Value(3.0), TX(9022)}; call(G.lam_7275, undefined, t202710, uint32_t(6)); });
(void)({ const Value t202711 = P16_91738; ({ const Value t202712[] = {TX(379), ({ const Value t202713[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx2_4044, undefined, t202713, uint32_t(5)); })}; invoke(t202711, NM(292), SITE(134567), t202712, uint32_t(2)); }); });
(void)({ const Value t202714 = P16_91738; ({ const Value t202715[] = {({ const Value t202716[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan2_4046, undefined, t202716, uint32_t(5)); }), TX(2598)}; invoke(t202714, NM(208), SITE(134568), t202715, uint32_t(2)); }); });
for (Walk t202717(listed({Value(56.0), Value(47.0)})); t202717.next();) { Value x_91739 = t202717.now();
(void)({ const Value t202718 = P16_91738; ({ const Value t202719[] = {({ const Value t202720[] = {x_91739, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov2_4045, undefined, t202720, uint32_t(4)); }), TX(2636)}; invoke(t202718, NM(135), SITE(134569), t202719, uint32_t(2)); }); });
}
for (Walk t202721(listed({Value(56.0), Value(47.0)})); t202721.next();) { Value x_91740 = t202721.now();
(void)({ const Value t202722 = P16_91738; ({ const Value t202723[] = {({ const Value t202724[] = {x_91740, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov2_4045, undefined, t202724, uint32_t(4)); }), TX(260)}; invoke(t202722, NM(135), SITE(134570), t202723, uint32_t(2)); }); });
}
(void)({ const Value t202725 = P16_91738; ({ const Value t202726[] = {({ const Value t202727[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx2_4044, undefined, t202727, uint32_t(5)); }), TX(9022)}; invoke(t202725, NM(135), SITE(134571), t202726, uint32_t(2)); }); });
return undefined;
}
// face 120502
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91758 = c[0]; 
if (equal(({ const Value t202841 = get(get(P16_91758, NM(150), SITE(134610)), NM(738), SITE(134611)); truthy(t202841) ? t202841 : TX(616); }), TX(616))) {
(void)({ const Value t202842[] = {P16_91758, G.PATOKA_4084, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_4077, undefined, t202842, uint32_t(3)); });
}
return undefined;
}
// back 122418
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92084 = c[0]; 
Value g_92085 = ({ const Value t204831[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_4043, undefined, t204831, uint32_t(4)); });
(void)({ const Value t204832 = P16_92084; ({ const Value t204833[] = {g_92085, Value(1.4), TX(2593), Value(0.85)}; invoke(t204832, NM(210), SITE(135174), t204833, uint32_t(4)); }); });
(void)({ const Value t204834 = P16_92084; ({ const Value t204835[] = {g_92085, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t204834, NM(271), SITE(135175), t204835, uint32_t(4)); }); });
for (Walk t204836(listed({Value(0.0), Value(58.0)})); t204836.next();) { Value x_92086 = t204836.now();
{
(void)({ const Value t204837 = P16_92084; ({ const Value t204838[] = {({ const Value t204839[] = {Value((num(x_92086) - (truthy(x_92086) ? 4.0 : 0.0))), Value(120.0), add(x_92086, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx2_4044, undefined, t204839, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t204837, NM(135), SITE(135176), t204838, uint32_t(3)); }); });
(void)({ const Value t204840 = P16_92084; ({ const Value t204841[] = {glue({TX(278), add(x_92086, Value(4.0)), TX(9191), add(x_92086, Value(4.0)), TX(9192)}), Value(0.7), TX(260), Value(0.5)}; invoke(t204840, NM(574), SITE(135177), t204841, uint32_t(4)); }); });
}
}
for (Walk t204842(listed({Value(158.0), Value(214.0)})); t204842.next();) { Value y_92087 = t204842.now();
{
(void)({ const Value t204843 = P16_92084; ({ const Value t204844[] = {({ const Value t204845[] = {Value((-114.0)), y_92087, Value(114.0), add(y_92087, Value(7.0)), Value(1.0)}; call(G.bx2_4044, undefined, t204845, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t204843, NM(208), SITE(135178), t204844, uint32_t(3)); }); });
(void)({ const Value t204846 = P16_92084; ({ const Value t204847[] = {glue({TX(9193), y_92087, TX(9194), y_92087}), Value(0.8), TX(260), Value(0.45)}; invoke(t204846, NM(210), SITE(135179), t204847, uint32_t(4)); }); });
(void)({ const Value t204848 = P16_92084; ({ const Value t204849[] = {glue({TX(9193), add(y_92087, Value(7.0)), TX(9194), add(y_92087, Value(7.0))}), Value(0.6), TX(307), Value(0.6)}; invoke(t204848, NM(210), SITE(135180), t204849, uint32_t(4)); }); });
}
}
(void)({ const Value t204850 = P16_92084; ({ const Value t204851[] = {({ const Value t204852[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov2_4045, undefined, t204852, uint32_t(3)); }), TX(2619)}; invoke(t204850, NM(135), SITE(135181), t204851, uint32_t(2)); }); });
(void)({ const Value t204853 = P16_92084; ({ const Value t204854[] = {({ const Value t204855[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov2_4045, undefined, t204855, uint32_t(3)); }), TX(260)}; invoke(t204853, NM(135), SITE(135182), t204854, uint32_t(2)); }); });
(void)({ const Value t204856 = P16_92084; ({ const Value t204857[] = {({ const Value t204858[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx2_4044, undefined, t204858, uint32_t(5)); }), TX(2619)}; invoke(t204856, NM(135), SITE(135183), t204857, uint32_t(2)); }); });
(void)({ const Value t204859 = P16_92084; ({ const Value t204860[] = {({ const Value t204861[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx2_4044, undefined, t204861, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t204859, NM(271), SITE(135184), t204860, uint32_t(4)); }); });
(void)f4947(P16_92084, 104.0, undefined);
return undefined;
}
// function 122922
Value w15521(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_92192 = c.fn->held_()[0]; const Value O2_92193 = c.fn->held_()[1];   
{ double j_92194 = 0.0;
for (; (j_92194 < 9.0); (j_92194 = (j_92194 + 1.0))) {
{ double i_92195 = (-10.0);
for (; (i_92195 < 11.0); (i_92195 = (i_92195 + 1.0))) {
{
double x_92196 = ({ double t205358 = (i_92195 * 12.0); (t205358 + (double(i32(j_92194) & i32(1.0)) * 6.0)); }); double y_92197 = (294.0 + (j_92194 * 8.4)); double q2_92198 = Jmod((({ double t205359 = (i_92195 * 7.0); (t205359 + (j_92194 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t205360 = P16_92192; ({ const Value t205361[] = {({ const Value t205362[] = {Value(x_92196), Value(y_92197), Value(6.6)}; call(G.ov2_4045, undefined, t205362, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_92198)}; invoke(t205360, NM(208), SITE(135344), t205361, uint32_t(2)); }); });
(void)({ const Value t205363 = P16_92192; ({ const Value t205364[] = {({ const Value t205365[] = {Value((x_92196 + 1.4)), Value((y_92197 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov2_4045, undefined, t205365, uint32_t(4)); }), TX(281), Value(0.16)}; invoke(t205363, NM(208), SITE(135345), t205364, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t205366 = P16_92192; ({ const Value t205367[] = {O2_92193, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t205366, NM(271), SITE(135346), t205367, uint32_t(4)); }); });
return undefined;
}
// function 122988
Value w15529(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_92211 = c.fn->held_()[0];   
(void)({ const Value t205462 = P16_92211; ({ const Value t205463[] = {({ const Value t205464[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_4043, undefined, t205464, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t205462, NM(135), SITE(135375), t205463, uint32_t(3)); }); });
return undefined;
}
// lid2 123413
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92304 = c[0]; Value y_92305 = c[1]; Value col_92306 = c[2]; Value front6_92307 = c[3]; Value t205960 = c[4]; if (t205960.undef()) t205960 = TX(2598); Value stripe_92308 = t205960; Value t205961 = c[5]; if (t205961.undef()) t205961 = Value(12.6); Value r_92309 = t205961; 
if (truthy(({ const Value t205962 = P16_92304; invoke(t205962, NM(168), SITE(135537), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205963 = P16_92304; ({ const Value t205964[] = {({ const Value t205965[] = {Value((-7.0)), Value((num(y_92305) - 18.0)), Value(7.0), Value((num(y_92305) - 6.0)), Value(3.0)}; call(G.bx2_4044, undefined, t205965, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t205963, NM(208), SITE(135538), t205964, uint32_t(2)); }); });
Value d_92310 = ({ const Value t205966[] = {listed({Value(((-num(r_92309)) * 0.78)), Value((num(y_92305) - (num(r_92309) * 1.12))), Value(5.0)}), listed({Value((num(r_92309) * 0.78)), Value((num(y_92305) - (num(r_92309) * 1.12))), Value(5.0)}), listed({r_92309, Value((num(y_92305) - 1.0)), Value(9.0)}), listed({Value((num(r_92309) * 0.86)), add(y_92305, Value((num(r_92309) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_92305, Value((num(r_92309) * 1.36))), Value(14.0)}), listed({Value(((-num(r_92309)) * 0.86)), add(y_92305, Value((num(r_92309) * 0.9))), Value(10.0)}), listed({Value((-num(r_92309))), Value((num(y_92305) - 1.0)), Value(9.0)})}; call(G.pp_4043, undefined, t205966, uint32_t(7)); });
(void)({ const Value t205967 = P16_92304; ({ const Value t205968[] = {d_92310, col_92306}; invoke(t205967, NM(208), SITE(135539), t205968, uint32_t(2)); }); });
if (!truthy(front6_92307)) {
{
(void)({ const Value t205969 = P16_92304; ({ const Value t205970[] = {({ const Value t205971[] = {Value((-1.8)), Value((num(y_92305) - num(r_92309))), Value(1.8), add(y_92305, Value((num(r_92309) * 1.1))), Value(1.0)}; call(G.bx2_4044, undefined, t205971, uint32_t(5)); }), stripe_92308, Value(0.8)}; invoke(t205969, NM(208), SITE(135540), t205970, uint32_t(3)); }); });
(void)({ const Value t205972 = P16_92304; ({ const Value t205973[] = {({ const Value t205974[] = {Value(((-num(r_92309)) * 0.7)), Value((num(y_92305) - (num(r_92309) * 1.05))), Value((num(r_92309) * 0.7)), Value((num(y_92305) - (num(r_92309) * 0.72))), Value(2.0)}; call(G.bx2_4044, undefined, t205974, uint32_t(5)); }), TX(260), Value(0.6)}; invoke(t205972, NM(208), SITE(135541), t205973, uint32_t(3)); }); });
}
}
(void)({ const Value t205975 = P16_92304; ({ const Value t205976[] = {d_92310, Value((num(y_92305) - (num(r_92309) * 1.2))), add(y_92305, Value((num(r_92309) * 1.2))), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.55), TX(260), Value(0.0)}), listed({Value(0.8), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t205975, NM(271), SITE(135542), t205976, uint32_t(4)); }); });
if (truthy(front6_92307)) {
{
Value v_92311 = ({ const Value t205977[] = {Value((num(y_92305) - 4.6)), Value((num(r_92309) * 0.82)), add(y_92305, Value(5.0)), Value((num(r_92309) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_4046, undefined, t205977, uint32_t(7)); });
(void)({ const Value t205978 = P16_92304; ({ const Value t205979[] = {v_92311, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t205978, NM(208), SITE(135543), t205979, uint32_t(2)); }); });
(void)({ const Value t205980 = P16_92304; ({ const Value t205981[] = {v_92311, Value((num(y_92305) - 5.0)), add(y_92305, Value(6.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), G.SKY3_4054, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t205980, NM(271), SITE(135544), t205981, uint32_t(4)); }); });
(void)({ const Value t205982 = P16_92304; ({ const Value t205983[] = {v_92311, Value(0.6), TX(260), Value(0.8)}; invoke(t205982, NM(210), SITE(135545), t205983, uint32_t(4)); }); });
for (Walk t205984(listed({Value(0.0)})); t205984.next();) { Value x_92312 = t205984.now();
(void)({ const Value t205985 = P16_92304; ({ const Value t205986[] = {({ const Value t205987[] = {Value((-4.0)), Value((num(y_92305) - (num(r_92309) * 0.92))), Value(4.0), Value((num(y_92305) - (num(r_92309) * 0.78))), Value(0.6)}; call(G.bx2_4044, undefined, t205987, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t205985, NM(208), SITE(135546), t205986, uint32_t(3)); }); });
}
}
}
(void)({ const Value t205988 = P16_92304; ({ const Value t205989[] = {d_92310, Value(0.5), TX(260), Value(0.6)}; invoke(t205988, NM(210), SITE(135547), t205989, uint32_t(4)); }); });
return undefined;
}
// crowd2 123745
Value w15575(const Call& c) { (void)c;     Value P16_92366 = c[0]; Value l_92367 = c[1]; Value t206457 = c[2]; if (t206457.undef()) t206457 = Value(0.9); Value s2_92368 = t206457; 
return ({ const Value t206458 = l_92367; ({ const Value t206459[] = {Value(function(w15576, "", 1, {P16_92366, s2_92368}, 2))}; invoke(t206458, NM(21), SITE(135764), t206459, uint32_t(1)); }); });
}
// face 124627
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92535 = c[0]; 
(void)({ const Value t207440 = P16_92535; ({ const Value t207441[] = {({ const Value t207442[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4044, undefined, t207442, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207440, NM(208), SITE(136067), t207441, uint32_t(3)); }); });
return undefined;
}
// function 125707
Value w15702(const Call& c) { (void)c;   const Value k_92801 = c.fn->held_()[0];  Value t_92803 = c[0]; 
const Value t209644 = listOf(({ const Value t209642 = ({ const Value t209640 = t_92803; ({ const Value t209641[] = {TX(1)}; invoke(t209640, NM(20), SITE(136808), t209641, uint32_t(1)); }); }); ({ const Value t209643[] = {global(NM(601), SITE(136809))}; invoke(t209642, NM(16), SITE(136810), t209643, uint32_t(1)); }); })); Value a2_92804 = element(t209644, 0.0); Value b_92805 = element(t209644, 1.0);
return glue({Value((num(a2_92804) * num(k_92801))), TX(1), b_92805});
}
// once2 126930
Value w15736(const Call& c) { (void)c;     Value n3_93108 = c[0]; Value f3_93109 = c[1]; 
return Value(function(w15737, "", 1, {n3_93108, f3_93109}, 2));
}
// bars4 129352
Value w15862(const Call& c) { (void)c;     Value P16_93734 = c[0]; Value y02_93735 = c[1]; Value y12_93736 = c[2]; Value n3_93737 = c[3]; Value x_93738 = c[4]; Value t216839 = c[5]; if (t216839.undef()) t216839 = TX(2598); Value col_93739 = t216839; Value t216840 = c[6]; if (t216840.undef()) t216840 = Value(0.8); Value w_93740 = t216840; Value t216841 = c[7]; if (t216841.undef()) t216841 = Value(0.9); Value a2_93741 = t216841; 
{ double i_93742 = 0.0;
for (; less(Value(i_93742), n3_93737, 0); (i_93742 = (i_93742 + 1.0))) {
{
Value y_93743 = add(y02_93735, Value(({ double t216844 = ({ double t216843 = (num(y12_93736) - num(y02_93735)); (t216843 * i_93742); }); (t216844 / (num(n3_93737) - 1.0)); })));
(void)({ const Value t216845 = P16_93734; ({ const Value t216846[] = {glue({TX(278), Value((-num(x_93738))), TX(1), y_93743, TX(259), x_93738, TX(1), y_93743}), w_93740, col_93739, a2_93741}; invoke(t216845, NM(210), SITE(139251), t216846, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 129677
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93805 = c[0]; 
(void)({ const Value t217329 = P16_93805; ({ const Value t217330[] = {TX(11243), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t217329, NM(208), SITE(139454), t217330, uint32_t(2)); }); });
(void)({ const Value t217331 = P16_93805; ({ const Value t217332[] = {TX(11244), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t217331, NM(271), SITE(139455), t217332, uint32_t(4)); }); });
Value H6_93806 = TX(11245);
(void)({ const Value t217333 = P16_93805; ({ const Value t217334[] = {H6_93806, TX(260)}; invoke(t217333, NM(208), SITE(139456), t217334, uint32_t(2)); }); });
(void)({ const Value t217335 = P16_93805; ({ const Value t217336[] = {TX(11246), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t217335, NM(210), SITE(139457), t217336, uint32_t(4)); }); });
(void)({ const Value t217337[] = {P16_93805, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4279, undefined, t217337, uint32_t(5)); });
(void)({ const Value t217338 = P16_93805; ({ const Value t217339[] = {TX(11247), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t217338, NM(271), SITE(139458), t217339, uint32_t(4)); }); });
(void)({ const Value t217340[] = {P16_93805, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4280, undefined, t217340, uint32_t(6)); });
(void)({ const Value t217341[] = {P16_93805, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4280, undefined, t217341, uint32_t(6)); });
(void)({ const Value t217342 = P16_93805; ({ const Value t217343[] = {({ const Value t217344[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4254, undefined, t217344, uint32_t(5)); }), TX(260)}; invoke(t217342, NM(208), SITE(139459), t217343, uint32_t(2)); }); });
(void)({ const Value t217345 = P16_93805; ({ const Value t217346[] = {({ const Value t217347[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4254, undefined, t217347, uint32_t(5)); }), TX(260)}; invoke(t217345, NM(208), SITE(139460), t217346, uint32_t(2)); }); });
(void)({ const Value t217348 = P16_93805; ({ const Value t217349[] = {({ const Value t217350[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4254, undefined, t217350, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t217348, NM(208), SITE(139461), t217349, uint32_t(2)); }); });
for (Walk t217351(listed({Value(30.0), Value(37.2), Value(44.4)})); t217351.next();) { Value x_93807 = t217351.now();
{
(void)({ const Value t217352 = P16_93805; ({ const Value t217353[] = {({ const Value t217354[] = {x_93807, Value((-47.6)), Value(2.9)}; call(G.ell_4253, undefined, t217354, uint32_t(3)); }), TX(260)}; invoke(t217352, NM(208), SITE(139462), t217353, uint32_t(2)); }); });
(void)({ const Value t217355 = P16_93805; ({ const Value t217356[] = {({ const Value t217357[] = {x_93807, Value((-47.6)), Value(2.9)}; call(G.ell_4253, undefined, t217357, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.7)}; invoke(t217355, NM(210), SITE(139463), t217356, uint32_t(4)); }); });
(void)({ const Value t217358 = P16_93805; ({ const Value t217359[] = {glue({TX(278), x_93807, TX(11248)}), Value(0.5), TX(2636), Value(0.9)}; invoke(t217358, NM(210), SITE(139464), t217359, uint32_t(4)); }); });
}
}
(void)({ const Value t217360 = P16_93805; ({ const Value t217361[] = {TX(11249), Value(0.5), TX(260), Value(0.6)}; invoke(t217360, NM(210), SITE(139465), t217361, uint32_t(4)); }); });
(void)({ const Value t217362 = P16_93805; ({ const Value t217363[] = {TX(11250), Value(0.6), TX(260), Value(0.7)}; invoke(t217362, NM(210), SITE(139466), t217363, uint32_t(4)); }); });
(void)({ const Value t217364[] = {P16_93805, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4279, undefined, t217364, uint32_t(5)); });
(void)({ const Value t217365[] = {P16_93805, Value(50.0), Value(21.0)}; call(G.mirror7_4259, undefined, t217365, uint32_t(3)); });
return undefined;
}
// el 130879
Value w15927(const Call& c) { (void)c;     Value x_94098 = c[0]; Value y_94099 = c[1]; Value a2_94100 = c[2]; Value t219373 = c[3]; if (t219373.undef()) t219373 = a2_94100; Value b_94101 = t219373; 
return glue({TX(278), Value((num(x_94098) - num(a2_94100))), TX(1), y_94099, TX(9028), a2_94100, TX(1), b_94101, TX(2682), Value((2.0 * num(a2_94100))), TX(9029), a2_94100, TX(1), b_94101, TX(2682), Value(((-2.0) * num(a2_94100))), TX(6790)});
}
// fold 136204
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95482 = c[0]; Value d_95483 = c[1]; Value t228927 = c[2]; if (t228927.undef()) t228927 = Value(0.34); Value a2_95484 = t228927; Value t228928 = c[3]; if (t228928.undef()) t228928 = Value(1.1); Value w_95485 = t228928; 
return (truthy(get(get(P16_95482, NM(150), SITE(143854)), NM(414), SITE(143855))) ? ({ const Value t228929 = P16_95482; ({ const Value t228930[] = {d_95483, Value((num(w_95485) * 0.34)), (truthy(({ const Value t228931[] = {P16_95482}; call(G.pale_4375, undefined, t228931, uint32_t(1)); })) ? TX(260) : TX(281)), Value((num(a2_95484) * (truthy(({ const Value t228932[] = {P16_95482}; call(G.pale_4375, undefined, t228932, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t228929, NM(574), SITE(143851), t228930, uint32_t(4)); }); }) : (truthy(({ const Value t228937[] = {P16_95482}; call(G.pale_4375, undefined, t228937, uint32_t(1)); })) ? ({ const Value t228933 = P16_95482; ({ const Value t228934[] = {d_95483, Value((num(w_95485) * 0.9)), TX(260), Value((num(a2_95484) * 0.62))}; invoke(t228933, NM(574), SITE(143852), t228934, uint32_t(4)); }); }) : ({ const Value t228935 = P16_95482; ({ const Value t228936[] = {d_95483, w_95485, TX(281), Value((num(a2_95484) * 0.8))}; invoke(t228935, NM(574), SITE(143853), t228936, uint32_t(4)); }); })));
}
// plain9 136267
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95563 = c[0]; Value L3_95564 = c[1]; Value X_95565 = c[2]; Value t229078 = c[3]; if (t229078.undef()) t229078 = Value(object()); Value o_95566 = t229078; 
const Value t229080 = listOf(({ const Value t229079[] = {P16_95563, L3_95564, X_95565, o_95566}; call(G.gap2_4374, undefined, t229079, uint32_t(4)); })); Value x_95567 = element(t229080, 0.0); Value y_95568 = element(t229080, 1.0); double a2_95569 = (num(x_95567) * num(({ const Value t229081 = get(o_95566, NM(2581), SITE(143901)); !t229081.none() ? t229081 : Value(0.66); }))); double b_95570 = (num(x_95567) * num(({ const Value t229082 = get(o_95566, NM(1781), SITE(143902)); !t229082.none() ? t229082 : Value(0.46); }))); Value q2_95571 = ({ const Value t229083 = get(o_95566, NM(262), SITE(143903)); !t229083.none() ? t229083 : Value(0.0); });
if (truthy(({ const Value t229084 = get(o_95566, NM(13), SITE(143904)); truthy(t229084) ? t229084 : get(get(P16_95563, NM(150), SITE(143905)), NM(414), SITE(143906)); }))) {
(void)({ const Value t229085[] = {P16_95563, ({ const Value t229086[] = {Value(a2_95569), q2_95571, Value(b_95570), Value((num(y_95568) - 2.0)), ({ const Value t229087 = get(o_95566, NM(3343), SITE(143907)); truthy(t229087) ? t229087 : Value(0.0); })}; call(G.between4_4385, undefined, t229086, uint32_t(5)); }), q2_95571, y_95568, ({ const Value t229088 = get(o_95566, NM(13), SITE(143908)); truthy(t229088) ? t229088 : Value(0.05); })}; call(G.raise_4377, undefined, t229085, uint32_t(5)); });
}
(void)({ const Value t229089[] = {P16_95563, ({ const Value t229090[] = {Value(a2_95569), q2_95571, Value(b_95570), Value((num(y_95568) - 2.0)), ({ const Value t229091 = get(o_95566, NM(3343), SITE(143909)); truthy(t229091) ? t229091 : Value(0.0); })}; call(G.two7_4383, undefined, t229090, uint32_t(5)); }), ({ const Value t229092 = get(o_95566, NM(208), SITE(143910)); !t229092.none() ? t229092 : Value(0.3); })}; call(G.fold_4376, undefined, t229089, uint32_t(3)); });
if (truthy(get(o_95566, NM(3344), SITE(143911)))) {
(void)({ const Value t229093[] = {P16_95563, Value((num(x_95567) * 0.42)), get(o_95566, NM(3344), SITE(143912))}; call(G.jets_4382, undefined, t229093, uint32_t(3)); });
}
return listed({x_95567, y_95568});
}
// draw 136470
Value w16178(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95698 = c[0]; Value L3_95699 = c[1]; Value X_95700 = c[2]; 
const Value t229396 = listOf(({ const Value t229395[] = {P16_95698, L3_95699, X_95700, made(SHAPE(2155), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4374, undefined, t229395, uint32_t(4)); })); Value x_95701 = element(t229396, 0.0); Value y_95702 = element(t229396, 1.0);
(void)({ const Value t229397[] = {P16_95698, ({ const Value t229398[] = {Value((num(x_95701) * 0.5)), Value(0.0), Value((num(x_95701) * 0.38)), y_95702}; call(G.between4_4385, undefined, t229398, uint32_t(4)); }), Value(0.0), y_95702, Value(0.06)}; call(G.raise_4377, undefined, t229397, uint32_t(5)); });
(void)({ const Value t229399[] = {P16_95698, ({ const Value t229400[] = {Value((num(x_95701) * 0.5)), Value(0.0), Value((num(x_95701) * 0.38)), y_95702}; call(G.two7_4383, undefined, t229400, uint32_t(4)); }), Value(0.34)}; call(G.fold_4376, undefined, t229399, uint32_t(3)); });
(void)({ const Value t229401 = P16_95698; ({ const Value t229402[] = {({ const Value t229403[] = {Value(((-num(x_95701)) * 0.36)), Value((num(y_95702) - 1.5)), Value((num(x_95701) * 0.36)), add(y_95702, Value(2.0)), Value(0.8)}; call(G.box8_4380, undefined, t229403, uint32_t(5)); }), TX(380), Value(0.85)}; invoke(t229401, NM(208), SITE(143945), t229402, uint32_t(3)); }); });
return undefined;
}
// function 139527
Value w16485(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_97243 = c.fn->held_()[0]; const Value o_97238 = c.fn->held_()[1]; const Value t_97229 = c.fn->held_()[2]; const Value s2_97226 = c.fn->held_()[3]; const Value v_97232 = c.fn->held_()[4];  Value p_97244 = c[0]; Value n3_97245 = c[1]; 
Value q2_97246 = ({ const Value t233218 = element(st4_97243, n3_97245); truthy(t233218) ? t233218 : element(st4_97243, 0.0); }); Value X_97247 = ({ Value t233220 = get(q2_97246, NM(122), SITE(146920)); add(t233220, Value((truthy(get(o_97238, NM(1436), SITE(146923))) ? 0.0 : ({ Value t233219 = get(o_97238, NM(152), SITE(146921)); (num(t233219) * num(get(p_97244, NM(624), SITE(146922)))); })))); }); Value at15_97248 = ({ const Value t233221 = t_97229; ({ const Value t233222[] = {X_97247, Value(object())}; invoke(t233221, NM(54), SITE(146924), t233222, uint32_t(2)); }); });
(void)({ const Value t233223 = get(self, NM(210), SITE(146925)); ({ const Value t233224[] = {made(SHAPE(2220), {o_97238, p_97244, n3_97245, Value((num(X_97247) - num(s2_97226))), ({ Value t233226 = get(at15_97248, NM(7), SITE(146926)); add(t233226, Value(({ double t233225 = std::cos(num(get(at15_97248, NM(134), SITE(146927)))); (t233225 * num(get(v_97232, NM(426), SITE(146928)))); }))); }), ({ Value t233228 = get(q2_97246, NM(209), SITE(146929)); add(t233228, Value(({ double t233227 = (num(X_97247) - num(get(q2_97246, NM(122), SITE(146930)))); (t233227 * std::tan(num(get(q2_97246, NM(134), SITE(146931))))); }))); }), ({ Value t233230 = get(at15_97248, NM(146), SITE(146932)); add(t233230, Value(({ double t233229 = std::sin(num(get(at15_97248, NM(134), SITE(146933)))); (t233229 * num(get(v_97232, NM(426), SITE(146934)))); }))); }), ({ Value t233231 = get(at15_97248, NM(134), SITE(146935)); add(t233231, Value((less(get(o_97238, NM(152), SITE(146936)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t233232 = get(q2_97246, NM(134), SITE(146937)); (num(t233232) * num(get(o_97238, NM(152), SITE(146938)))); })), Value(0.0)})}; invoke(t233223, NM(2), SITE(146939), t233224, uint32_t(1)); }); });
return undefined;
}
// beam2 139539
Value w16488(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_97253 = c.fn->held_()[0]; const Value K_97254 = c.fn->held_()[1]; const Value L3_97255 = c.fn->held_()[2];  Value o_97257 = c[0]; 
return ({ const Value t233253 = self; ({ const Value t233254[] = {o_97257, A3_97253, K_97254, L3_97255}; invoke(t233253, NM(282), SITE(146987), t233254, uint32_t(4)); }); });
}
// curve4 141255
Value w16647(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98238 = c[0]; Value shut3_98239 = c[1]; 
Value n3_98240 = lengthOf(a2_98238, SITE(149216));

Value d_98244 = glue({TX(278), ({ const Value t235858[] = {element(element(a2_98238, 0.0), 0.0)}; call(G.R4_4583, undefined, t235858, uint32_t(1)); }), TX(1), ({ const Value t235859[] = {element(element(a2_98238, 0.0), 1.0)}; call(G.R4_4583, undefined, t235859, uint32_t(1)); })});
{ double i_98253 = 0.0;
for (; ({ double t235861 = i_98253; less(Value(t235861), (truthy(shut3_98239) ? n3_98240 : Value((num(n3_98240) - 1.0))), 0); }); (i_98253 = (i_98253 + 1.0))) {
{
Value p_98254 = f16648(i_98253, shut3_98239, a2_98238, n3_98240); Value q2_98255 = f16648((i_98253 + 1.0), shut3_98239, a2_98238, n3_98240); double l_98256 = (f16649(p_98254, q2_98255) / 3.0); Value s2_98257 = f16650(i_98253, shut3_98239, n3_98240, a2_98238); Value t_98258 = f16650((truthy(shut3_98239) ? Jmod((i_98253 + 1.0), num(n3_98240)) : (i_98253 + 1.0)), shut3_98239, n3_98240, a2_98238);
if ((!truthy(s2_98257) && !truthy(t_98258))) {
{
(void)(d_98244 = ({ Value t235864 = d_98244; add(t235864, glue({TX(259), ({ const Value t235862[] = {element(q2_98255, 0.0)}; call(G.R4_4583, undefined, t235862, uint32_t(1)); }), TX(1), ({ const Value t235863[] = {element(q2_98255, 1.0)}; call(G.R4_4583, undefined, t235863, uint32_t(1)); })})); }));
continue;
}
}
Value c2_98259 = (truthy(s2_98257) ? listed({({ Value t235865 = element(p_98254, 0.0); add(t235865, Value((num(element(s2_98257, 0.0)) * l_98256))); }), ({ Value t235866 = element(p_98254, 1.0); add(t235866, Value((num(element(s2_98257, 1.0)) * l_98256))); })}) : listed({({ const Value t235867[] = {element(p_98254, 0.0), element(q2_98255, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4585, undefined, t235867, uint32_t(3)); }), ({ const Value t235868[] = {element(p_98254, 1.0), element(q2_98255, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4585, undefined, t235868, uint32_t(3)); })})); Value e_98260 = (truthy(t_98258) ? listed({Value(({ Value t235869 = element(q2_98255, 0.0); (num(t235869) - (num(element(t_98258, 0.0)) * l_98256)); })), Value(({ Value t235870 = element(q2_98255, 1.0); (num(t235870) - (num(element(t_98258, 1.0)) * l_98256)); }))}) : listed({({ const Value t235871[] = {element(q2_98255, 0.0), element(p_98254, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4585, undefined, t235871, uint32_t(3)); }), ({ const Value t235872[] = {element(q2_98255, 1.0), element(p_98254, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4585, undefined, t235872, uint32_t(3)); })}));
(void)(d_98244 = ({ Value t235879 = d_98244; add(t235879, glue({TX(2616), ({ const Value t235873[] = {element(c2_98259, 0.0)}; call(G.R4_4583, undefined, t235873, uint32_t(1)); }), TX(1), ({ const Value t235874[] = {element(c2_98259, 1.0)}; call(G.R4_4583, undefined, t235874, uint32_t(1)); }), TX(249), ({ const Value t235875[] = {element(e_98260, 0.0)}; call(G.R4_4583, undefined, t235875, uint32_t(1)); }), TX(1), ({ const Value t235876[] = {element(e_98260, 1.0)}; call(G.R4_4583, undefined, t235876, uint32_t(1)); }), TX(249), ({ const Value t235877[] = {element(q2_98255, 0.0)}; call(G.R4_4583, undefined, t235877, uint32_t(1)); }), TX(1), ({ const Value t235878[] = {element(q2_98255, 1.0)}; call(G.R4_4583, undefined, t235878, uint32_t(1)); })})); }));
}
} }
return ({ Value t235880 = d_98244; add(t235880, (truthy(shut3_98239) ? TX(280) : TX(2))); });
}
// box 141340
Value w16666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_98332 = c[0]; Value h0_98333 = c[1]; Value b1_98334 = c[2]; Value h1_98335 = c[3]; Value t236002 = c[4]; if (t236002.undef()) t236002 = Value(1.0); Value r_98336 = t236002; 
double x_98337 = Jmin(num(r_98336), ((num(b1_98334) - num(b0_98332)) / 2.01)); double y_98338 = Jmin(num(r_98336), ((num(h1_98335) - num(h0_98333)) / 2.01));
return ({ const Value t236003 = listed({listed({add(b0_98332, Value(x_98337)), h0_98333}), listed({Value((num(b1_98334) - x_98337)), h0_98333}), listed({Value((num(b1_98334) - (x_98337 * 0.29))), add(h0_98333, Value((y_98338 * 0.29)))}), listed({b1_98334, add(h0_98333, Value(y_98338))}), listed({b1_98334, Value((num(h1_98335) - y_98338))}), listed({Value((num(b1_98334) - (x_98337 * 0.29))), Value((num(h1_98335) - (y_98338 * 0.29)))}), listed({Value((num(b1_98334) - x_98337)), h1_98335}), listed({add(b0_98332, Value(x_98337)), h1_98335}), listed({add(b0_98332, Value((x_98337 * 0.29))), Value((num(h1_98335) - (y_98338 * 0.29)))}), listed({b0_98332, Value((num(h1_98335) - y_98338))}), listed({b0_98332, add(h0_98333, Value(y_98338))}), listed({add(b0_98332, Value((x_98337 * 0.29))), add(h0_98333, Value((y_98338 * 0.29)))})}); ({ const Value t236004[] = {Value(function(w16667, "", 2, {}, 2))}; invoke(t236003, NM(16), SITE(149273), t236004, uint32_t(1)); }); });
}
// ground 141351
Value w16670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_98353 = c[0]; Value t236025 = c[1]; if (t236025.undef()) t236025 = Value(1.0); Value a2_98354 = t236025; 
Value e_98355 = Value(array()); Value down5_98356 = ({ const Value t236026[] = {get(self, NM(922), SITE(149283))}; call(G.list3_4586, undefined, t236026, uint32_t(1)); });
{ Value u_98358 = get(self, NM(3484), SITE(149284));
for (; less(u_98358, Value(100.0), 0); (void)(u_98358 = add(u_98358, Value(4.0)))) {
(void)({ const Value t236028 = e_98355; ({ const Value t236029[] = {listed({u_98358, ({ const Value t236030 = self; ({ const Value t236031[] = {u_98358}; invoke(t236030, NM(13), SITE(149285), t236031, uint32_t(1)); }); }), Value(({ Value t236032 = u_98358; equal(t236032, get(self, NM(3484), SITE(149286))); }))})}; invoke(t236028, NM(2), SITE(149287), t236029, uint32_t(1)); }); });
} }
Value d_98357 = ({ const Value t236033[] = {({ const Value t236042 = ({ Arr* t236034 = array(5); spread(t236034, e_98355); t236034->push(listed({Value(100.0), ({ const Value t236035 = self; ({ const Value t236036[] = {Value(100.0)}; invoke(t236035, NM(13), SITE(149288), t236036, uint32_t(1)); }); }), Value(true)})); t236034->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t236034->push(listed({element(({ const Value t236037 = down5_98356; ({ const Value t236038[] = {Value((-1.0))}; invoke(t236037, NM(54), SITE(149289), t236038, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t236034, ({ const Value t236041 = ({ const Value t236039 = down5_98356; ({ const Value t236040[] = {Value(1.0)}; invoke(t236039, NM(237), SITE(149290), t236040, uint32_t(1)); }); }); invoke(t236041, NM(228), SITE(149291), nullptr, uint32_t(0)); })); Value{t236034}; }); ({ const Value t236043[] = {Value(function(w16671, "", 1, {self}, 2))}; invoke(t236042, NM(16), SITE(149292), t236043, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4587, undefined, t236033, uint32_t(2)); });
(void)({ const Value t236044 = d_98357; set(self, NM(1884), t236044, SITE(149293)); t236044; });
(void)({ const Value t236045 = get(self, NM(797), SITE(149294)); ({ const Value t236046[] = {d_98357, col_98353, a2_98354}; invoke(t236045, NM(208), SITE(149295), t236046, uint32_t(3)); }); });
return d_98357;
}
// lowest 143186
Value w16816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98886 = c[0]; Value box10_98887 = c[1]; Value k_98888 = c[2]; Value q2_98889 = c[3]; 
Value D10_98890 = ({ const Value t238354[] = {i_98886, get(element(G.ENDS2_4389, i_98886), NM(1491), SITE(150514))}; call(G.chief_228, undefined, t238354, uint32_t(2)); }); Value f3_98891 = ({ const Value t238355 = get(q2_98889, NM(455), SITE(150515)); truthy(t238355) ? t238355 : Value(function(w16817, "", 0, {}, 2)); }); Value m3_98892 = ({ const Value t238356[] = {i_98886, box10_98887, k_98888}; call(G.aside4_4617, undefined, t238356, uint32_t(3)); });
double y_98893 = (-INFINITY);
for (Walk t238357(({ Arr* t238359 = array(2); t238359->push(listed({get(D10_98890, NM(7), SITE(150516)), get(D10_98890, NM(8), SITE(150517)), get(D10_98890, NM(165), SITE(150518))})); spread(t238359, ({ const Value t238360[] = {i_98886}; call(G.large_219, undefined, t238360, uint32_t(1)); })); Value{t238359}; })); t238357.next();) { const Value t238358 = listOf(t238357.now()); Value cx_98894 = element(t238358, 0.0); Value cy_98895 = element(t238358, 1.0); Value r_98896 = element(t238358, 2.0);
(void)(y_98893 = ({ double t238366 = y_98893; Jmax(t238366, ({ double t238365 = ((num(r_98896) - num(cy_98895)) * num(k_98888)); (t238365 - ({ Value t238364 = get(box10_98887, NM(209), SITE(150519)); (num(t238364) * num(({ const Value t238361[] = {Value((0.5 + ({ double t238362 = (((num(cx_98894) - num(r_98896)) - num(m3_98892)) * num(k_98888)); (t238362 / num(get(box10_98887, NM(4), SITE(150520)))); }))), Value((0.5 + ({ double t238363 = ((num(add(cx_98894, r_98896)) - num(m3_98892)) * num(k_98888)); (t238363 / num(get(box10_98887, NM(4), SITE(150521)))); })))}; call(f3_98891, undefined, t238361, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_98889, NM(102), SITE(150522)))) {
for (Walk t238367(({ const Value t238369[] = {i_98886, get(element(G.ENDS2_4389, i_98886), NM(1491), SITE(150523))}; call(G.small_223, undefined, t238369, uint32_t(2)); })); t238367.next();) { const Value t238368 = listOf(t238367.now()); Value a2_98897 = element(t238368, 0.0); Value b_98898 = element(t238368, 1.0); Value low9_98899 = element(t238368, 2.0);
(void)(y_98893 = ({ double t238375 = y_98893; Jmax(t238375, ({ double t238374 = ((-num(low9_98899)) * num(k_98888)); (t238374 - ({ Value t238373 = get(box10_98887, NM(209), SITE(150524)); (num(t238373) * num(({ const Value t238370[] = {Value((0.5 + ({ double t238371 = ((num(a2_98897) - num(m3_98892)) * num(k_98888)); (t238371 / num(get(box10_98887, NM(4), SITE(150525)))); }))), Value((0.5 + ({ double t238372 = ((num(b_98898) - num(m3_98892)) * num(k_98888)); (t238372 / num(get(box10_98887, NM(4), SITE(150526)))); })))}; call(f3_98891, undefined, t238370, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_98893);
}
// function 143803
Value w16864(const Call& c) { (void)c;     Value q2_99112 = c[0]; 
return Value(({ Value t239030 = get(q2_99112, NM(1176), SITE(151172)); less(t239030, get(q2_99112, NM(1018), SITE(151173)), 3); }));
}
// key3 144418
Value w16920(const Call& c) { Globals& G = *now_; (void)c;     Value t_99375 = c[0]; Value x_99376 = c[1]; Value hip_99377 = c[2]; Value lean5_99378 = c[3]; Value nod_99379 = c[4]; Value L3_99380 = c[5]; Value R5_99381 = c[6]; Value l_99382 = c[7]; Value r_99383 = c[8]; Value face5_99384 = c[9]; Value t239605 = c[10]; if (t239605.undef()) t239605 = Value(1.0); Value layer_99385 = t239605; 
Value v_99386 = ({ const Value t239606[] = {Value(15.0)}; construct(global(NM(544), SITE(151487)), t239606, uint32_t(1)); }); Value a2_99387 = (truthy(({ const Value t239607 = global(NM(181), SITE(151488)); ({ const Value t239608[] = {l_99382}; invoke(t239607, NM(1506), SITE(151489), t239608, uint32_t(1)); }); })) ? l_99382 : element(G.SPOTS_4699, l_99382)); Value b_99388 = (truthy(({ const Value t239609 = global(NM(181), SITE(151490)); ({ const Value t239610[] = {r_99383}; invoke(t239609, NM(1506), SITE(151491), t239610, uint32_t(1)); }); })) ? r_99383 : element(G.SPOTS_4699, r_99383));
(void)({ const Value t239611 = v_99386; ({ const Value t239612[] = {listed({hip_99377, Value((num(lean5_99378) * G.D6_4662)), Value((num(nod_99379) * G.D6_4662)), element(L3_99380, 0.0), element(L3_99380, 1.0), Value(({ Value t239614 = ({ const Value t239613 = element(L3_99380, 2.0); truthy(t239613) ? t239613 : Value(0.0); }); (num(t239614) * G.D6_4662); })), element(R5_99381, 0.0), element(R5_99381, 1.0), Value(({ Value t239616 = ({ const Value t239615 = element(R5_99381, 2.0); truthy(t239615) ? t239615 : Value(0.0); }); (num(t239616) * G.D6_4662); })), element(a2_99387, 0.0), element(a2_99387, 1.0), element(b_99388, 0.0), element(b_99388, 1.0), x_99376, Value((num(face5_99384) * G.D6_4662))})}; invoke(t239611, NM(206), SITE(151492), t239612, uint32_t(1)); }); });
return made(SHAPE(2258), {t_99375, v_99386, layer_99385});
}
// spin 145844
Value f17004(Value q2_99950, Value a2_99951, Value x_99935, Value ox_99943, Value k_99939, Value y_99944) { 
(void)({ const Value t241695 = x_99935; ({ const Value t241696[] = {add(ox_99943, Value((num(q2_99950) * num(k_99939)))), y_99944}; invoke(t241695, NM(207), SITE(153293), t241696, uint32_t(2)); }); });
(void)({ const Value t241697 = x_99935; ({ const Value t241698[] = {a2_99951}; invoke(t241697, NM(654), SITE(153294), t241698, uint32_t(1)); }); });
(void)({ const Value t241699 = x_99935; ({ const Value t241700[] = {Value(({ double t241701 = (-num(ox_99943)); (t241701 - (num(q2_99950) * num(k_99939))); })), Value((-num(y_99944)))}; invoke(t241699, NM(207), SITE(153295), t241700, uint32_t(2)); }); });
return undefined;
}
// outside 146749
Value w17069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(57), SITE(154327)), TX(13923)) && less(get(get(self, NM(259), SITE(154328)), NM(196), SITE(154329)), Value(0.8), 1)));
}
// marks 146976
Value w17080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100553 = c[0]; Value q2_100554 = c[1]; Value L3_100555 = c[2]; Value from3_100556 = c[3]; 
Value f3_100557 = get(self, NM(543), SITE(154689)); Value l_100558 = ({ const Value t243252 = self; Value t243251 = get(t243252, NM(1330), SITE(154690)); if (!truthy(t243251)) { t243251 = ({ const Value t243253[] = {Value((700.0 * 54.0))}; construct(global(NM(544), SITE(154692)), t243253, uint32_t(1)); }); set(t243252, NM(1330), t243251, SITE(154691)); } t243251; }); Value e_100559 = get(A3_100553, NM(957), SITE(154693)); Value g_100560 = get(get(A3_100553, NM(344), SITE(154694)), NM(271), SITE(154695)); Value pale2_100561 = ({ const Value t243256 = ({ const Value t243254 = L3_100555; ({ const Value t243255[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t243254, NM(302), SITE(154696), t243255, uint32_t(1)); }); }); ({ const Value t243257[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t243256, NM(16), SITE(154697), t243257, uint32_t(1)); }); });
Box* j_100562 = box(Value(0.0));
Value strip5_100563 = Value(function(w17082, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_100562), 0), l_100558, A3_100553, q2_100554, e_100559, self}, 2));
double t_100564 = (num(get(get(self, NM(167), SITE(154698)), NM(4), SITE(154699))) * 0.42); Value RUB2_100565 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t243259; t243259 = ({ const Value t243260 = f3_100557; if (t243260.none()) goto L243258; get(t243260, NM(1341), SITE(154700)); }); L243258: t243259; }))) {
{ double i_100580 = 0.0;
for (; ({ double t243262 = i_100580; less(Value(t243262), lengthOf(get(f3_100557, NM(1341), SITE(154701)), SITE(154702)), 0); }); (void)(i_100580 = (i_100580 + 4.0))) {
{
Value k_100581 = ({ Value t243263 = get(f3_100557, NM(1341), SITE(154703)); element(t243263, (i_100580 + 3.0)); });
if ((!truthy(k_100581) || less(({ Value t243264 = get(f3_100557, NM(1341), SITE(154704)); element(t243264, (i_100580 + 1.0)); }), from3_100556, 0))) {
continue;
}
const Value t243268 = listOf(listed({({ Value t243265 = get(f3_100557, NM(1341), SITE(154705)); element(t243265, i_100580); }), ({ Value t243266 = get(f3_100557, NM(1341), SITE(154706)); element(t243266, (i_100580 + 1.0)); }), ({ Value t243267 = get(f3_100557, NM(1341), SITE(154707)); element(t243267, (i_100580 + 2.0)); })})); Value x02_100582 = element(t243268, 0.0); Value x12_100583 = element(t243268, 1.0); Value dark5_100584 = element(t243268, 2.0);
if (equal(k_100581, Value(1.0))) {
{
(void)({ const Value t243269[] = {x02_100582, Value((-t_100564)), x12_100583, Value((-t_100564)), Value(0.13), RUB2_100565, Value((0.75 * num(dark5_100584)))}; call(strip5_100563, undefined, t243269, uint32_t(7)); });
(void)({ const Value t243270[] = {x02_100582, Value(t_100564), x12_100583, Value(t_100564), Value(0.13), RUB2_100565, Value((0.75 * num(dark5_100584)))}; call(strip5_100563, undefined, t243270, uint32_t(7)); });
}
} else {
if (equal(k_100581, Value(2.0))) {
(void)({ const Value t243271[] = {x02_100582, Value(0.12), x12_100583, Value(0.12), Value((0.2 + (0.1 * num(dark5_100584)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_100584)))}; call(strip5_100563, undefined, t243271, uint32_t(7)); });
} else {
(void)({ const Value t243272[] = {x02_100582, Value((equal(get(self, NM(57), SITE(154708)), TX(7012)) ? t_100564 : (-0.1))), x12_100583, Value((equal(get(self, NM(57), SITE(154709)), TX(7012)) ? t_100564 : (-0.1))), Value(0.05), pale2_100561, Value((0.55 * num(dark5_100584)))}; call(strip5_100563, undefined, t243272, uint32_t(7)); });
}
}
}
} }
}
for (Walk t243273(get(self, NM(3599), SITE(154710))); t243273.next();) { const Value t243274 = listOf(t243273.now()); Value x02_100585 = element(t243274, 0.0); Value z0_100586 = element(t243274, 1.0); Value x12_100587 = element(t243274, 2.0); Value z1_100588 = element(t243274, 3.0); Value dark5_100589 = element(t243274, 4.0); Value k_100590 = element(t243274, 5.0);
(void)({ const Value t243275[] = {x02_100585, z0_100586, x12_100587, z1_100588, Value((truthy(k_100590) ? 0.05 : 0.11)), (truthy(k_100590) ? pale2_100561 : RUB2_100565), Value((0.85 * num(dark5_100589)))}; call(strip5_100563, undefined, t243275, uint32_t(7)); });
}
if (!truthy(j_100562->v)) {
return undefined;
}
(void)({ const Value t243276 = g_100560; ({ const Value t243277[] = {get(g_100560, NM(1738), SITE(154711))}; invoke(t243276, NM(1739), SITE(154712), t243277, uint32_t(1)); }); });
(void)({ const Value t243278 = g_100560; ({ const Value t243279[] = {Value(false)}; invoke(t243278, NM(1740), SITE(154713), t243279, uint32_t(1)); }); });
(void)({ const Value t243280 = get(A3_100553, NM(344), SITE(154714)); ({ const Value t243281[] = {TX(2469)}; invoke(t243280, NM(763), SITE(154715), t243281, uint32_t(1)); }); });
(void)({ const Value t243282 = g_100560; ({ const Value t243283[] = {element(get(get(get(get(get(A3_100553, NM(344), SITE(154716)), NM(259), SITE(154717)), NM(576), SITE(154718)), NM(573), SITE(154719)), NM(54), SITE(154720)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243282, NM(1741), SITE(154721), t243283, uint32_t(4)); }); });
(void)({ const Value t243284 = get(A3_100553, NM(344), SITE(154722)); ({ const Value t243285[] = {TX(2469), l_100558, j_100562->v}; invoke(t243284, NM(945), SITE(154723), t243285, uint32_t(3)); }); });
(void)({ const Value t243286 = g_100560; ({ const Value t243287[] = {Value(true)}; invoke(t243286, NM(1740), SITE(154724), t243287, uint32_t(1)); }); });
return undefined;
}
// rest 147343
Value w17106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100789 = c[0]; 
(void)({ const Value t243682 = self; invoke(t243682, NM(922), SITE(155033), nullptr, uint32_t(0)); });
(void)({ const double t243683 = 0.0; set(self, NM(87), Value(t243683), SITE(155034)); t243683; });
(void)({ const bool t243684 = false; set(self, NM(2096), Value(t243684), SITE(155035)); t243684; });
(void)({ const Value t243686 = add(({ const Value t243685 = get(self, NM(1943), SITE(155036)); truthy(t243685) ? t243685 : Value(0.0); }), dt_100789); set(self, NM(1943), t243686, SITE(155037)); t243686; });
return Value((({ Value t243687 = get(self, NM(1943), SITE(155038)); less(t243687, Value(G.KEEP5_4753), 0); }) && !truthy(get(self, NM(2212), SITE(155039)))));
}
// function 148885
Value w17286(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101442 = c.fn->held_()[0]; const Value s2_101440 = c.fn->held_()[1];  Value r_101453 = c[0]; Value g_101454 = c[1]; 
return ({ const Value t245978[] = {add(TX(308), g_101454), glue({({ const Value t245979 = G.U_21; ({ const Value t245980[] = {Value(((((num(get(s2_101440, NM(1924), SITE(157420))) * M_PI) / 30.0) / num(r_101453)) * 3.6))}; invoke(t245979, NM(194), SITE(157421), t245980, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(157422))})}; call(o_101442, undefined, t245978, uint32_t(2)); });
}
// function 150136
Value w17406(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101816 = c[0]; 
(void)({ const Value t247553 = b_101816; set(self, NM(743), t247553, SITE(158934)); t247553; });
(void)({ const bool t247554 = false; set(self, NM(3308), Value(t247554), SITE(158935)); t247554; });
return undefined;
}
// function 150258
Value w17484(const Call& c) { Globals& G = *now_; (void)c;     Value e_101909 = c[0]; 
return Value(({ double t248132 = ({ Value t248129 = ({ const Value t248126[] = {e_101909, TX(14180), TX(1999), TX(14181)}; call(G.at13_4849, undefined, t248126, uint32_t(4)); }); (num(t248129) * num(({ const Value t248127 = e_101909; ({ const Value t248128[] = {Value((-2.0)), Value(3.0)}; invoke(t248127, NM(410), SITE(159219), t248128, uint32_t(2)); }); }))); }); (t248132 * num((equal(get(e_101909, NM(409), SITE(159221)), TX(14181)) ? Value(0.7) : ({ const Value t248130 = e_101909; ({ const Value t248131[] = {Value(275.0), Value(105.0)}; invoke(t248130, NM(427), SITE(159220), t248131, uint32_t(2)); }); })))); }));
}
// warm15 150389
Value w17608(const Call& c) { Globals& G = *now_; (void)c;     Value e_102035 = c[0]; 
return ({ const Value t248992[] = {get(e_102035, NM(142), SITE(159625)), Value(25.0), Value(30.0)}; call(G.up3_4847, undefined, t248992, uint32_t(3)); });
}
// function 150482
Value w17642(const Call& c) { (void)c;     Value e_102075 = c[0]; 
return Value(({ double t249079 = ({ Value t249076 = ({ const Value t249070 = e_102075; ({ const Value t249071[] = {TX(1951), TX(1899), TX(79), TX(14163)}; invoke(t249070, NM(54), SITE(159653), t249071, uint32_t(4)); }); }); (num(t249076) * ({ double t249075 = ({ double t249073 = ({ double t249072 = (num(get(e_102075, NM(3775), SITE(159654))) * 2.6); (t249072 + (num(get(e_102075, NM(3774), SITE(159655))) * 2.2)); }); (t249073 + (0.25 * num(get(e_102075, NM(298), SITE(159656))))); }); (t249075 + ({ double t249074 = (truthy(get(e_102075, NM(1368), SITE(159657))) ? 0.9 : 0.0); (t249074 * num(get(e_102075, NM(298), SITE(159658)))); })); })); }); (t249079 * num(({ const Value t249077 = e_102075; ({ const Value t249078[] = {Value(60.0), Value(200.0)}; invoke(t249077, NM(427), SITE(159659), t249078, uint32_t(2)); }); }))); }));
}
// function 150576
Value w17730(const Call& c) { (void)c;     Value e_102163 = c[0]; 
return Value((({ Value t249683 = ({ Value t249680 = ({ const Value t249676 = e_102163; ({ const Value t249677[] = {TX(251), TX(84)}; invoke(t249676, NM(54), SITE(159988), t249677, uint32_t(2)); }); }); add(t249680, Value((0.45 * num(({ const Value t249678 = e_102163; ({ const Value t249679[] = {TX(1862), TX(3419)}; invoke(t249678, NM(54), SITE(159989), t249679, uint32_t(2)); }); }))))); }); (num(t249683) * num(({ const Value t249681 = e_102163; ({ const Value t249682[] = {Value(6.0), Value(14.0)}; invoke(t249681, NM(410), SITE(159990), t249682, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150610
Value w17778(const Call& c) { Globals& G = *now_; (void)c;     Value e_102211 = c[0]; 
return Value(({ double t250048 = ({ double t250046 = ({ Value t250043 = ({ Value t250040 = get(e_102211, NM(357), SITE(160184)); add(t250040, Value((0.7 * num(get(e_102211, NM(3775), SITE(160185)))))); }); (num(t250043) * num(({ const Value t250041 = e_102211; ({ const Value t250042[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t250041, NM(427), SITE(160186), t250042, uint32_t(3)); }); }))); }); (t250046 * num(({ const Value t250044 = e_102211; ({ const Value t250045[] = {TX(2139), TX(14175), TX(79)}; invoke(t250044, NM(54), SITE(160187), t250045, uint32_t(3)); }); }))); }); (t250048 * num(({ const Value t250047[] = {get(e_102211, NM(142), SITE(160188)), Value(14.0), Value(20.0)}; call(G.up4_4869, undefined, t250047, uint32_t(3)); }))); }));
}
// cue 151343
Value w17872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102553 = c[0]; Value dB_102554 = c[1]; Value radio3_102555 = c[2]; 
return ({ const Value t251328 = self; ({ const Value t251329[] = {k_102553, Value(0.0), dB_102554, made(SHAPE(2393), {radio3_102555, Value(1.0)})}; invoke(t251328, NM(3733), SITE(161404), t251329, uint32_t(4)); }); });
}
// scene 151390
Value w17879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251386 = c[0]; if (t251386.undef()) t251386 = Value(object()); const Value t251387 = t251386; needObject(t251387); Value land2_102571 = get(t251387, NM(79), SITE(161456)); Value t251388 = get(t251387, NM(224), SITE(161457)); if (t251388.undef()) t251388 = Value(0.0); Value near13_102572 = t251388; Value t251389 = get(t251387, NM(554), SITE(161458)); if (t251389.undef()) t251389 = TX(255); Value state4_102573 = t251389; Value t251390 = get(t251387, NM(3823), SITE(161459)); if (t251390.undef()) t251390 = Value(false); Value filling_102574 = t251390; Value t251391 = get(t251387, NM(555), SITE(161460)); if (t251391.undef()) t251391 = Value(0.0); Value litres2_102575 = t251391; Value t251392 = get(t251387, NM(1909), SITE(161461)); if (t251392.undef()) t251392 = Value(0.0); Value kmh_102576 = t251392; Value t251393 = get(t251387, NM(141), SITE(161462)); if (t251393.undef()) t251393 = null; Value rain2_102577 = t251393; Value t251394 = get(t251387, NM(230), SITE(161463)); if (t251394.undef()) t251394 = Value(0.0); Value dark5_102578 = t251394; Value t251395 = get(t251387, NM(142), SITE(161464)); if (t251395.undef()) t251395 = Value(15.0); Value temp_102579 = t251395; Value t251396 = get(t251387, NM(493), SITE(161465)); if (t251396.undef()) t251396 = Value(false); Value sea_102580 = t251396; Value t251397 = get(t251387, NM(1442), SITE(161466)); if (t251397.undef()) t251397 = null; Value guests2_102581 = t251397; Value t251398 = get(t251387, NM(487), SITE(161467)); if (t251398.undef()) t251398 = Value(false); Value tunnel_102582 = t251398; Value t251399 = get(t251387, NM(710), SITE(161468)); if (t251399.undef()) t251399 = Value(false); Value off3_102583 = t251399; Value t251400 = get(t251387, NM(157), SITE(161469)); if (t251400.undef()) t251400 = null; Value world_102584 = t251400; Value t251401 = get(t251387, NM(1821), SITE(161470)); if (t251401.undef()) t251401 = null; Value pos_102585 = t251401; Value t251402 = get(t251387, NM(140), SITE(161471)); if (t251402.undef()) t251402 = null; Value hour_102586 = t251402; Value t251403 = get(t251387, NM(298), SITE(161472)); if (t251403.undef()) t251403 = null; Value day17_102587 = t251403; Value t251404 = get(t251387, NM(527), SITE(161473)); if (t251404.undef()) t251404 = null; Value air_102588 = t251404; Value t251405 = get(t251387, NM(161), SITE(161474)); if (t251405.undef()) t251405 = null; Value time_102589 = t251405; Value t251406 = get(t251387, NM(942), SITE(161475)); if (t251406.undef()) t251406 = Value(false); Value horn3_102590 = t251406; Value t251407 = get(t251387, NM(2477), SITE(161476)); if (t251407.undef()) t251407 = null; Value vehicles_102591 = t251407; Value t251408 = c[1]; if (t251408.undef()) t251408 = null; Value dt_102592 = t251408; 
if (truthy(off3_102583)) {
{
if (!truthy(get(self, NM(710), SITE(161477)))) {
{
(void)({ const Value t251409 = self; invoke(t251409, NM(2448), SITE(161478), nullptr, uint32_t(0)); });
(void)({ const double t251410 = 0.0; set(self, NM(224), Value(t251410), SITE(161479)); t251410; });
}
}
(void)({ const bool t251411 = true; set(self, NM(710), Value(t251411), SITE(161480)); t251411; });
return undefined;
}
}
(void)({ const bool t251412 = false; set(self, NM(710), Value(t251412), SITE(161481)); t251412; });
double wall5_102593 = (!equal(Value(kindOf(globalOr(NM(580)))), TX(0)) ? (num(({ const Value t251413 = global(NM(580), SITE(161482)); invoke(t251413, NM(581), SITE(161483), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_102592, null)) {
{
(void)(dt_102592 = Value((equal(get(self, NM(1314), SITE(161485)), null) ? 0.0 : (wall5_102593 - num(get(self, NM(1314), SITE(161484)))))));
(void)({ const double t251414 = wall5_102593; set(self, NM(1314), Value(t251414), SITE(161486)); t251414; });
}
}
if (less(dt_102592, Value(1.5), 1)) {
(void)({ const Value t251415 = self; invoke(t251415, NM(2448), SITE(161487), nullptr, uint32_t(0)); });
}
(void)(dt_102592 = ({ const Value t251416[] = {dt_102592, Value(0.0), Value(0.25)}; call(G.lim5_4881, undefined, t251416, uint32_t(3)); }));
(void)({ const Value t251417 = self; const Value t251419 = get(t251417, NM(160), SITE(161488)); const Value t251420 = add(t251419, dt_102592); set(t251417, NM(160), t251420, SITE(161489)); t251420; });
if (((!truthy(get(self, NM(79), SITE(161490))) || (!looseEqual(land2_102571, null) && ({ Value t251422 = ({ const Value t251421[] = {land2_102571}; call(G.landOf2_4888, undefined, t251421, uint32_t(1)); }); !equal(t251422, get(self, NM(79), SITE(161491))); }))) || (!truthy(get(self, NM(1960), SITE(161492))) && !truthy(get(self, NM(2044), SITE(161493)))))) {
(void)({ const Value t251423 = self; ({ const Value t251424[] = {({ const Value t251425 = land2_102571; !t251425.none() ? t251425 : get(self, NM(79), SITE(161494)); })}; invoke(t251423, NM(742), SITE(161495), t251424, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1960), SITE(161496)))) {
return undefined;
}
(void)({ const double t251427 = std::fabs(num(({ const Value t251426 = kmh_102576; truthy(t251426) ? t251426 : Value(0.0); }))); set(self, NM(1909), Value(t251427), SITE(161497)); t251427; });
(void)({ const Value t251430 = ({ const Value t251428[] = {Value(({ const double t251429 = num(near13_102572); truthy(t251429) ? t251429 : 0.0; }))}; call(G.lim5_4881, undefined, t251428, uint32_t(1)); }); set(self, NM(224), t251430, SITE(161498)); t251430; });
if (!looseEqual(rain2_102577, null)) {
{
(void)({ const Value t251432 = ({ const Value t251431[] = {Value(num(rain2_102577))}; call(G.lim5_4881, undefined, t251431, uint32_t(1)); }); set(self, NM(141), t251432, SITE(161499)); t251432; });
(void)({ const Value t251433 = get(self, NM(160), SITE(161500)); set(self, NM(3018), t251433, SITE(161501)); t251433; });
}
} else {
if ((({ Value t251434 = get(self, NM(160), SITE(161502)); (num(t251434) - num(get(self, NM(3018), SITE(161503)))); }) > 2.0)) {
(void)({ const double t251435 = 0.0; set(self, NM(141), Value(t251435), SITE(161504)); t251435; });
}
}
(void)({ const bool t251440 = !!truthy(({ Value t251437; t251437 = ({ const Value t251439 = ({ const Value t251438 = world_102584; if (t251438.none()) goto L251436; get(t251438, NM(442), SITE(161505)); }); if (t251439.none()) goto L251436; get(t251439, NM(2980), SITE(161506)); }); L251436: t251437; })); set(self, NM(1802), Value(t251440), SITE(161507)); t251440; });
{ Value i_102598 = lengthOf(get(self, NM(1399), SITE(161508)), SITE(161509));
for (; truthy(({ const double t251442 = num(i_102598); i_102598 = Value((t251442 - 1.0)); t251442; })); ) {
if (({ Value t251444 = get(({ Value t251443 = get(self, NM(1399), SITE(161510)); element(t251443, i_102598); }), NM(80), SITE(161511)); less(t251444, get(self, NM(160), SITE(161512)), 2); })) {
(void)({ const Value t251445 = get(self, NM(1399), SITE(161513)); ({ const Value t251446[] = {i_102598, Value(1.0)}; invoke(t251445, NM(349), SITE(161514), t251446, uint32_t(2)); }); });
}
} }
Value room8_102594 = (equal(get(self, NM(79), SITE(161517)), TX(535)) ? ({ const Value t251454 = ({ Value t251448; t251448 = ({ const Value t251450 = ({ const Value t251449 = world_102584; if (t251449.none()) goto L251447; get(t251449, NM(79), SITE(161515)); }); if (t251450.none()) goto L251447; const Value t251451 = get(t251450, NM(1946), SITE(161516)); if (t251451.none()) goto L251447; ({ const Value t251452[] = {world_102584, ({ const Value t251453 = pos_102585; !t251453.none() ? t251453 : Value(0.0); })}; call(t251451, t251450, t251452, uint32_t(2)); }); }); L251447: t251448; }); truthy(t251454) ? t251454 : TX(2); }) : null);
(void)({ const bool t251455 = equal(room8_102594, TX(2)); set(self, NM(1064), Value(t251455), SITE(161518)); t251455; });
(void)({ const Value t251460 = (equal(room8_102594, TX(2)) ? Value(0.0) : (equal(room8_102594, TX(994)) ? ({ const Value t251456[] = {({ const Value t251457 = get(world_102584, NM(79), SITE(161519)); ({ const Value t251458[] = {world_102584, ({ const Value t251459 = pos_102585; !t251459.none() ? t251459 : Value(0.0); })}; invoke(t251457, NM(1948), SITE(161520), t251458, uint32_t(2)); }); })}; call(G.lim5_4881, undefined, t251456, uint32_t(1)); }) : Value(1.0))); set(self, NM(375), t251460, SITE(161521)); t251460; });
if (equal(room8_102594, TX(994))) {
for (Walk t251461(({ const Value t251462 = get(world_102584, NM(79), SITE(161522)); ({ const Value t251463[] = {world_102584, ({ const Value t251464 = pos_102585; !t251464.none() ? t251464 : Value(0.0); })}; invoke(t251462, NM(3824), SITE(161523), t251463, uint32_t(2)); }); })); t251461.next();) { Value l_102599 = t251461.now();
{
Value all6_102600 = ({ const Value t251465 = self; ({ const Value t251466[] = {get(l_102599, NM(87), SITE(161524))}; invoke(t251465, NM(1053), SITE(161525), t251466, uint32_t(1)); }); });
if (truthy(lengthOf(all6_102600, SITE(161526)))) {
(void)({ const Value t251467 = self; ({ const Value t251468[] = {element(all6_102600, double(i32(({ Value t251470 = ({ const Value t251469 = self; invoke(t251469, NM(1308), SITE(161527), nullptr, uint32_t(0)); }); (num(t251470) * num(lengthOf(all6_102600, SITE(161528)))); })) | i32(0.0))), ({ const Value t251471 = get(l_102599, NM(1004), SITE(161529)); truthy(t251471) ? t251471 : Value(0.0); }), get(l_102599, NM(1052), SITE(161530)), made(SHAPE(2395), {get(l_102599, NM(899), SITE(161531)), get(l_102599, NM(1629), SITE(161532)), Value(0.2), Value(2.0)})}; invoke(t251467, NM(3733), SITE(161533), t251468, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t251472 = room8_102594; !truthy(t251472) ? t251472 : Value(!equal(room8_102594, TX(994))); }))) {
(void)(tunnel_102582 = Value(false));
}
(void)({ const Value t251473 = self; ({ const Value t251474[] = {state4_102573, filling_102574, Value(({ const double t251475 = num(litres2_102575); truthy(t251475) ? t251475 : 0.0; }))}; invoke(t251473, NM(1030), SITE(161534), t251474, uint32_t(3)); }); });
(void)({ const Value t251476 = self; ({ const Value t251477[] = {guests2_102581, state4_102573}; invoke(t251476, NM(1442), SITE(161535), t251477, uint32_t(2)); }); });
(void)({ const Value t251478 = self; ({ const Value t251479[] = {state4_102573}; invoke(t251478, NM(2197), SITE(161536), t251479, uint32_t(1)); }); });
Value q2_102595 = ({ const Value t251483 = ({ Value t251481; t251481 = ({ const Value t251482 = get(self, NM(209), SITE(161537)); if (t251482.none()) goto L251480; get(t251482, NM(581), SITE(161538)); }); L251480: t251481; }); truthy(t251483) ? t251483 : Value(object()); }); bool run9_102596 = (less(get(q2_102595, NM(2393), SITE(161539)), Value(0.0), 1) || equal(get(q2_102595, NM(2393), SITE(161540)), Value(true))); double loud_102597 = (run9_102596 ? ({ Value t251490 = ({ const Value t251484[] = {Value(((({ Value t251487 = ({ const Value t251485 = get(q2_102595, NM(0), SITE(161541)); truthy(t251485) ? t251485 : Value(0.0); }); (num(t251487) / num(({ const Value t251486 = get(q2_102595, NM(1924), SITE(161542)); truthy(t251486) ? t251486 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4881, undefined, t251484, uint32_t(1)); }); (num(t251490) * (0.35 + (0.65 * num(({ const Value t251488[] = {({ const Value t251489 = get(q2_102595, NM(2716), SITE(161543)); truthy(t251489) ? t251489 : Value(0.0); })}; call(G.lim5_4881, undefined, t251488, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t251496 = ({ double t251495 = ({ double t251492 = Jpow(num(({ const Value t251491[] = {Value((1.0 - (num(get(self, NM(1909), SITE(161544))) / 62.0)))}; call(G.lim5_4881, undefined, t251491, uint32_t(1)); })), 1.25); (t251492 * (truthy(tunnel_102582) ? 0.0 : 1.0)); }); (t251495 * (1.0 - ({ double t251494 = (0.55 * num(({ const Value t251493[] = {Value((num(get(self, NM(224), SITE(161545))) * 1.2))}; call(G.lim5_4881, undefined, t251493, uint32_t(1)); }))); (t251494 * (truthy(get(self, NM(581), SITE(161546))) ? 1.0 : 0.3)); }))); }); set(self, NM(998), Value(t251496), SITE(161547)); t251496; });
(void)({ const Value t251497 = get(self, NM(3821), SITE(161548)); ({ const Value t251498[] = {made(SHAPE(2396), {get(self, NM(79), SITE(161549)), world_102584, ({ const Value t251499 = pos_102585; !t251499.none() ? t251499 : ({ 0.0; undefined; }); }), ({ const Value t251500 = hour_102586; !t251500.none() ? t251500 : Value((less(dark5_102578, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t251505 = ({ const Value t251504 = day17_102587; !t251504.none() ? t251504 : ({ Value t251502; t251502 = ({ const Value t251503 = world_102584; if (t251503.none()) goto L251501; get(t251503, NM(382), SITE(161550)); }); L251501: t251502; }); }); !t251505.none() ? t251505 : Value(150.0); }), ({ Value t251507; t251507 = ({ const Value t251508 = world_102584; if (t251508.none()) goto L251506; get(t251508, NM(427), SITE(161551)); }); L251506: t251507; }), dark5_102578, temp_102579, get(self, NM(141), SITE(161552)), ({ const Value t251510 = air_102588; truthy(t251510) ? t251510 : made(SHAPE(2397), {temp_102579, get(self, NM(141), SITE(161553)), tunnel_102582, (truthy(sea_102580) ? ({ Value t251509 = made(SHAPE(2398), {TX(205), TX(2116), TX(205), TX(205), TX(205)}); element(t251509, get(self, NM(79), SITE(161554))); }) : ({ 0.0; undefined; }))}); }), time_102589, get(self, NM(1909), SITE(161555)), Value(loud_102597), Value(run9_102596), horn3_102590, get(self, NM(224), SITE(161556)), Value(!!truthy(({ Value t251512; t251512 = ({ const Value t251513 = vehicles_102591; if (t251513.none()) goto L251511; ({ const Value t251514[] = {Value(function(w17880, "", 1, {}, 2))}; invoke(t251513, NM(56), SITE(161557), t251514, uint32_t(1)); }); }); L251511: t251512; })))}), dt_102592}; invoke(t251497, NM(429), SITE(161558), t251498, uint32_t(2)); }); });
{ Value i_102602 = lengthOf(get(self, NM(479), SITE(161559)), SITE(161560));
for (; truthy(({ const double t251516 = num(i_102602); i_102602 = Value((t251516 - 1.0)); t251516; })); ) {
if (({ Value t251518 = get(({ Value t251517 = get(self, NM(479), SITE(161561)); element(t251517, i_102602); }), NM(2787), SITE(161562)); less(t251518, get(self, NM(160), SITE(161563)), 2); })) {
(void)({ const Value t251519 = self; ({ const Value t251520[] = {element(({ const Value t251521 = get(self, NM(479), SITE(161564)); ({ const Value t251522[] = {i_102602, Value(1.0)}; invoke(t251521, NM(349), SITE(161565), t251522, uint32_t(2)); }); }), 0.0)}; invoke(t251519, NM(1077), SITE(161566), t251520, uint32_t(1)); }); });
}
} }
(void)({ const Value t251523 = self; ({ const Value t251524[] = {dt_102592}; invoke(t251523, NM(753), SITE(161567), t251524, uint32_t(1)); }); });
return undefined;
}
// function 151591
Value w17896(const Call& c) { (void)c;     Value p_102671 = c[0]; 
return Value(!equal(get(p_102671, NM(2173), SITE(161834)), TX(256)));
}
// desk 154071
Value w18177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103815 = c[0]; Value t_103816 = c[1]; 
const Value t255382 = get(self, NM(194), SITE(164962)); needObject(t255382); Value k_103817 = get(t255382, NM(87), SITE(164963)); Value X_103818 = get(t255382, NM(122), SITE(164964)); Value g_103819 = get(get(self, NM(194), SITE(164965)), NM(8), SITE(164966)); Value A3_103820 = ({ Value t255383 = G.ART_990; element(t255383, get(self, NM(148), SITE(164967))); }); bool plane2_103821 = equal(get(get(self, NM(2069), SITE(164968)), NM(57), SITE(164969)), TX(162)); Value l_103822 = ({ Value t255385 = ({ const Value t255384[] = {get(A3_103820, NM(720), SITE(164970))}; call(X_103818, undefined, t255384, uint32_t(1)); }); add(t255385, Value(((plane2_103821 ? 0.7 : 1.62) * num(k_103817)))); }); double B13_103823 = (num(g_103819) - (0.07 * num(k_103817)));
(void)({ Value t255386 = add(l_103822, Value((0.3 * num(k_103817)))); double t255387 = (0.48 * num(k_103817)); double t255388 = Jmax(2.0, (0.07 * num(k_103817))); f1857(x_103815, t255386, Value(B13_103823), Value(t255387), Value(t255388), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t255389 = add(l_103822, Value((0.06 * num(k_103817)))); double t255390 = (B13_103823 - (0.84 * num(k_103817))); double t255391 = (0.5 * num(k_103817)); f18178(t255389, t255390, t255391, (0.84 * num(k_103817)), TX(23), MISSING, x_103815); });
(void)({ Value t255392 = add(l_103822, Value((0.11 * num(k_103817)))); double t255393 = (B13_103823 - (0.66 * num(k_103817))); double t255394 = (0.4 * num(k_103817)); f18178(t255392, t255393, t255394, (0.52 * num(k_103817)), TX(14342), 0.5, x_103815); });
(void)({ double t255395 = (B13_103823 - (0.9 * num(k_103817))); double t255396 = (0.64 * num(k_103817)); f18178(l_103822, t255395, t255396, (0.07 * num(k_103817)), TX(2719), MISSING, x_103815); });
(void)({ Value t255397 = add(l_103822, Value((0.27 * num(k_103817)))); double t255398 = (B13_103823 - (1.02 * num(k_103817))); double t255399 = (0.05 * num(k_103817)); double t255400 = (0.12 * num(k_103817)); f18178(t255397, t255398, t255399, t255400, G.DARK13_4931, 0.0, x_103815); });
(void)({ Value t255401 = add(l_103822, Value((0.06 * num(k_103817)))); double t255402 = (B13_103823 - (1.4 * num(k_103817))); double t255403 = (0.5 * num(k_103817)); f18178(t255401, t255402, t255403, (0.38 * num(k_103817)), TX(14343), 1.1, x_103815); });
(void)({ const Value t255404 = x_103815; invoke(t255404, NM(35), SITE(164971), nullptr, uint32_t(0)); });
(void)({ const Value t255405 = x_103815; invoke(t255405, NM(186), SITE(164972), nullptr, uint32_t(0)); });
(void)({ const Value t255406 = x_103815; ({ const Value t255407[] = {add(l_103822, Value((0.09 * num(k_103817)))), Value((B13_103823 - (1.37 * num(k_103817)))), Value((0.44 * num(k_103817))), Value((0.32 * num(k_103817)))}; invoke(t255406, NM(250), SITE(164973), t255407, uint32_t(4)); }); });
(void)({ const Value t255408 = x_103815; invoke(t255408, NM(322), SITE(164974), nullptr, uint32_t(0)); });
Value n3_103825 = ({ const Value t255409[] = {Value(({ Value t255412 = ({ const Value t255410 = get(t_103816, NM(0), SITE(164975)); truthy(t255410) ? t255410 : Value(0.0); }); (num(t255412) / num(({ const Value t255411 = get(t_103816, NM(1924), SITE(164976)); truthy(t255411) ? t255411 : Value(6000.0); }))); }))}; call(G.clamp23_4924, undefined, t255409, uint32_t(1)); });
(void)({ const Value t255413 = get(G.C_30, NM(1547), SITE(164977)); set(x_103815, NM(185), t255413, SITE(164978)); t255413; });
(void)({ const double t255414 = Jmax(1.0, (0.025 * num(k_103817))); set(x_103815, NM(189), Value(t255414), SITE(164979)); t255414; });
(void)({ const Value t255415 = x_103815; invoke(t255415, NM(186), SITE(164980), nullptr, uint32_t(0)); });
(void)({ const Value t255416 = x_103815; ({ const Value t255417[] = {add(l_103822, Value((0.1 * num(k_103817)))), Value((B13_103823 - (1.09 * num(k_103817))))}; invoke(t255416, NM(193), SITE(164981), t255417, uint32_t(2)); }); });
(void)({ const Value t255418 = x_103815; ({ const Value t255419[] = {add(l_103822, Value(((0.1 + (0.24 * num(n3_103825))) * num(k_103817)))), Value((B13_103823 - ((1.12 + (0.1 * num(n3_103825))) * num(k_103817)))), add(l_103822, Value(((0.1 + (0.42 * num(n3_103825))) * num(k_103817)))), Value((B13_103823 - ((1.09 + (0.24 * num(n3_103825))) * num(k_103817))))}; invoke(t255418, NM(248), SITE(164982), t255419, uint32_t(4)); }); });
(void)({ const Value t255420 = x_103815; invoke(t255420, NM(190), SITE(164983), nullptr, uint32_t(0)); });
(void)({ const Value t255421 = x_103815; invoke(t255421, NM(40), SITE(164984), nullptr, uint32_t(0)); });
(void)({ const Value t255422 = TX(4012); set(x_103815, NM(27), t255422, SITE(164985)); t255422; });
(void)({ const Value t255423 = x_103815; ({ const Value t255424[] = {add(l_103822, Value((0.5 * num(k_103817)))), Value((B13_103823 - (0.955 * num(k_103817)))), Value((0.1 * num(k_103817))), Value((0.055 * num(k_103817)))}; invoke(t255423, NM(46), SITE(164986), t255424, uint32_t(4)); }); });
(void)({ const Value t255425 = TX(14344); set(x_103815, NM(27), t255425, SITE(164987)); t255425; });
(void)({ const Value t255426 = x_103815; invoke(t255426, NM(186), SITE(164988), nullptr, uint32_t(0)); });
(void)({ const Value t255427 = x_103815; ({ const Value t255428[] = {add(l_103822, Value((0.55 * num(k_103817)))), Value((B13_103823 - (0.955 * num(k_103817)))), Value((0.042 * num(k_103817))), Value(M_PI), Value(G.TAU65_4925)}; invoke(t255427, NM(202), SITE(164989), t255428, uint32_t(5)); }); });
(void)({ const Value t255429 = x_103815; invoke(t255429, NM(188), SITE(164990), nullptr, uint32_t(0)); });
(void)({ const Value t255430 = (less(get(t_103816, NM(2393), SITE(164991)), Value(0.0), 1) ? TX(7308) : TX(14345)); set(x_103815, NM(27), t255430, SITE(164992)); t255430; });
(void)({ const Value t255431 = x_103815; invoke(t255431, NM(186), SITE(164993), nullptr, uint32_t(0)); });
(void)({ const Value t255432 = x_103815; ({ const Value t255433[] = {add(l_103822, Value((0.17 * num(k_103817)))), Value((B13_103823 - (0.75 * num(k_103817)))), Value(Jmax(1.0, (0.025 * num(k_103817)))), Value(0.0), Value(G.TAU65_4925)}; invoke(t255432, NM(202), SITE(164994), t255433, uint32_t(5)); }); });
(void)({ const Value t255434 = x_103815; invoke(t255434, NM(188), SITE(164995), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1694), SITE(164996)), NM(2540), SITE(164997)))) {
(void)({ const Value t255435 = self; ({ const Value t255436[] = {x_103815}; invoke(t255435, NM(2059), SITE(164998), t255436, uint32_t(1)); }); });
}
return undefined;
}
// function 154237
Value w18187(const Call& c) { (void)c;   const Value h4_103884 = c.fn->held_()[0];  Value i_103885 = c[0]; 
return ({ const Value t255633[] = {({ const Value t255634 = h4_103884; ({ const Value t255635[] = {i_103885, add(i_103885, Value(2.0))}; invoke(t255634, NM(237), SITE(165188), t255635, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(165187)), undefined, t255633, uint32_t(2)); });
}
// marks 154977
Value w18291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_104451 = c[0]; Value k_104452 = c[1]; 
Value K_104453 = get(self, NM(1133), SITE(166346));
if ((!truthy(({ Value t256975; t256975 = ({ const Value t256976 = K_104453; if (t256976.none()) goto L256974; get(t256976, NM(455), SITE(166347)); }); L256974: t256975; })) || less(get(get(K_104453, NM(158), SITE(166348)), NM(1310), SITE(166349)), Value(0.5), 1))) {
return undefined;
}
const Value t256977 = K_104453; needObject(t256977); Value c2_104454 = get(t256977, NM(167), SITE(166350)); Value box10_104455 = get(t256977, NM(84), SITE(166351)); Value right_104456 = get(t256977, NM(332), SITE(166352)); Value s2_104457 = get(t256977, NM(78), SITE(166353)); Value L3_104458 = get(t256977, NM(198), SITE(166354)); Value S37_104459 = get(t256977, NM(1812), SITE(166355)); double y02_104460 = (num(element(get(K_104453, NM(455), SITE(166356)), 0.0)) - 3.0); Value y12_104461 = element(get(K_104453, NM(455), SITE(166357)), 1.0); Value near13_104463 = ({ const Value t256978 = get(self, NM(224), SITE(166358)); !t256978.none() ? t256978 : Value((y02_104460 + 60.0)); }); Value far7_104464 = ({ const Value t256979 = get(self, NM(368), SITE(166359)); !t256979.none() ? t256979 : Value((y02_104460 + 14.0)); }); double edge5_104465 = Jmin(num(y12_104461), num(add(near13_104463, Value(((3.25 * (num(near13_104463) - num(far7_104464))) / 3.7))))); Value pale2_104466 = (equal(get(S37_104459, NM(67), SITE(166360)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_104467 = Value(function(w18293, "ink2", 1, {L3_104458, K_104453}, 2)); Value flat11_104468 = Value(function(w18294, "flat11", 1, {self}, 2));
(void)({ const Value t256980 = c2_104454; invoke(t256980, NM(35), SITE(166361), nullptr, uint32_t(0)); });
(void)({ const Value t256981 = c2_104454; const Value t256983 = get(t256981, NM(30), SITE(166362)); const double t256984 = (num(t256983) * 0.86); set(t256981, NM(30), Value(t256984), SITE(166363)); t256984; });
if ((!equal(get(S37_104459, NM(520), SITE(166364)), TX(805)) && !equal(get(S37_104459, NM(520), SITE(166365)), TX(2499)))) {
{
if (f18295(Value((-0.4)), Value(0.1), box10_104455, right_104456, K_104453, s2_104457, k_104452)) {
{
(void)({ const Value t256986 = ({ const Value t256985[] = {pale2_104466}; call(flat11_104468, undefined, t256985, uint32_t(1)); }); set(c2_104454, NM(27), t256986, SITE(166366)); t256986; });
(void)({ const Value t256987 = c2_104454; ({ const Value t256988[] = {f18292(Value((-0.09)), box10_104455, K_104453, s2_104457, k_104452), Value(y02_104460), Value(Jmax(2.0, (0.18 * num(k_104452)))), Value((edge5_104465 - y02_104460))}; invoke(t256987, NM(46), SITE(166367), t256988, uint32_t(4)); }); });
(void)({ const Value t256989 = c2_104454; const Value t256991 = get(t256989, NM(30), SITE(166368)); const double t256992 = (num(t256991) * 0.8); set(t256989, NM(30), Value(t256992), SITE(166369)); t256992; });
(void)({ const Value t256993 = c2_104454; ({ const Value t256994[] = {f18292(Value((-0.33)), box10_104455, K_104453, s2_104457, k_104452), Value(y02_104460), Value(Jmax(1.0, (0.06 * num(k_104452)))), Value((edge5_104465 - y02_104460))}; invoke(t256993, NM(46), SITE(166370), t256994, uint32_t(4)); }); });
(void)({ const Value t256995 = c2_104454; const Value t256997 = get(t256995, NM(30), SITE(166371)); const double t256998 = (num(t256997) / 0.8); set(t256995, NM(30), Value(t256998), SITE(166372)); t256998; });
}
}
if (f18295(finish2_104451, add(finish2_104451, Value(1.7)), box10_104455, right_104456, K_104453, s2_104457, k_104452)) {
{ double i_104479 = 0.0;
for (; (i_104479 < 16.0); (i_104479 = (i_104479 + 1.0))) {
for (Walk t257000(listed({Value(0.0), Value(1.0)})); t257000.next();) { Value j_104480 = t257000.now();
{
double a2_104481 = (y02_104460 + (((edge5_104465 - y02_104460) * i_104479) / 16.0));
(void)({ const Value t257002 = ({ const Value t257001[] = {(truthy(double(i32(num(add(Value(i_104479), j_104480))) & i32(1.0))) ? pale2_104466 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat11_104468, undefined, t257001, uint32_t(1)); }); set(c2_104454, NM(27), t257002, SITE(166373)); t257002; });
(void)({ const Value t257003 = c2_104454; ({ const Value t257004[] = {f18292(add(finish2_104451, Value((num(j_104480) * 0.8))), box10_104455, K_104453, s2_104457, k_104452), Value(a2_104481), Value(((0.8 * num(k_104452)) + 0.5)), Value((((edge5_104465 - y02_104460) / 16.0) + 0.5))}; invoke(t257003, NM(46), SITE(166374), t257004, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t257005 = c2_104454; invoke(t257005, NM(40), SITE(166375), nullptr, uint32_t(0)); });
if (less(get(c2_104454, NM(30), SITE(166376)), Value(0.98), 1)) {
{
double m4_104483 = (num(k_104452) * 0.62);
for (Walk t257006(({ const Value t257007 = get(self, NM(81), SITE(166377)); truthy(t257007) ? t257007 : Value(array()); })); t257006.next();) { Value f3_104485 = t257006.now();
{
if (!({ double t257008 = (num(element(element(get(f3_104485, NM(259), SITE(166378)), 0.0), 0.0)) - 1.0); f18295(Value(t257008), add(element(element(get(f3_104485, NM(259), SITE(166379)), 2.0), 0.0), Value(1.0)), box10_104455, right_104456, K_104453, s2_104457, k_104452); })) {
continue;
}
Value base10_104486 = ({ const Value t257009[] = {f18296(((-7.15) - num(element(get(f3_104485, NM(271), SITE(166380)), 1.0))), far7_104464, y02_104460, near13_104463), Value(y02_104460), y12_104461}; call(G.clamp4_256, undefined, t257009, uint32_t(3)); });
(void)({ const Value t257012 = ({ const Value t257010 = self; ({ const Value t257011[] = {get(f3_104485, NM(167), SITE(166381)), get(f3_104485, NM(87), SITE(166382)), get(f3_104485, NM(160), SITE(166383))}; invoke(t257010, NM(318), SITE(166384), t257011, uint32_t(3)); }); }); set(c2_104454, NM(27), t257012, SITE(166385)); t257012; });
(void)({ const Value t257013 = c2_104454; invoke(t257013, NM(186), SITE(166386), nullptr, uint32_t(0)); });
if (truthy(get(f3_104485, NM(150), SITE(166387)))) {
{
double r_104487 = (({ Value t257014 = element(element(get(f3_104485, NM(259), SITE(166388)), 1.0), 0.0); (num(t257014) - num(element(element(get(f3_104485, NM(259), SITE(166389)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t257015 = c2_104454; ({ const Value t257016[] = {f18292(add(element(element(get(f3_104485, NM(259), SITE(166390)), 0.0), 0.0), Value(r_104487)), box10_104455, K_104453, s2_104457, k_104452), Value(({ double t257018 = (num(base10_104486) - (num(add(element(element(get(f3_104485, NM(259), SITE(166391)), 0.0), 1.0), Value(r_104487))) * m4_104483)); (t257018 + ((({ Value t257017 = element(get(f3_104485, NM(271), SITE(166392)), 1.0); (num(t257017) - num(get(f3_104485, NM(253), SITE(166393)))); }) * m4_104483) * 0.25)); })), Value(Jmax(0.3, (r_104487 * m4_104483))), Value(0.0), Value(G.TAU66_4938)}; invoke(t257015, NM(202), SITE(166394), t257016, uint32_t(5)); }); });
(void)({ const Value t257019 = c2_104454; invoke(t257019, NM(188), SITE(166395), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t257020 = get(f3_104485, NM(259), SITE(166396)); ({ const Value t257021[] = {Value(function(w18297, "", 2, {base10_104486, Value(m4_104483), f3_104485, c2_104454, box10_104455, K_104453, s2_104457, k_104452}, 2))}; invoke(t257020, NM(21), SITE(166397), t257021, uint32_t(1)); }); });
(void)({ const Value t257022 = c2_104454; invoke(t257022, NM(188), SITE(166398), nullptr, uint32_t(0)); });
}
}
if (({ double t257023 = (G.TREE4_4948 - 1.0); f18295(Value(t257023), Value((G.TREE4_4948 + 1.0)), box10_104455, right_104456, K_104453, s2_104457, k_104452); })) {
(void)({ const Value t257024 = self; ({ const Value t257025[] = {f18292(Value(G.TREE4_4948), box10_104455, K_104453, s2_104457, k_104452), f18296((-1.85), far7_104464, y02_104460, near13_104463), Value((num(k_104452) * 0.8)), ink2_104467, S37_104459}; invoke(t257024, NM(3896), SITE(166399), t257025, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t257027 = get(S37_104459, NM(284), SITE(166400)); truthy(t257027) ? t257027 : Value(!({ double t257026 = (num(finish2_104451) - 6.0); f18295(Value(t257026), add(finish2_104451, Value(6.0)), box10_104455, right_104456, K_104453, s2_104457, k_104452); })); }))) {
return undefined;
}
double foot8_104470 = y02_104460; double m3_104471 = (num(k_104452) * 0.6);
if (truthy(get(S37_104459, NM(685), SITE(166401)))) {
{
Value bam_104501 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_104502 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t257028(listed({Value(0.0), Value(0.13)})); t257028.next();) { Value e_104503 = t257028.now();
(void)({ Value t257030 = listed({listed({Value((num(e_104503) - 0.05)), Value(0.0)}), listed({add(e_104503, Value(0.05)), Value(0.0)}), listed({add(e_104503, Value(0.09)), Value(5.3)}), listed({e_104503, Value(5.3)})}); f18299(t257030, ({ const Value t257029[] = {bam_104501, Value((truthy(e_104503) ? 0.84 : 1.0))}; call(G.dim14_4947, undefined, t257029, uint32_t(2)); }), ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452); });
}
(void)({ Value t257031 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18299(t257031, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452); });
(void)({ Value t257032 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18299(t257032, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452); });
{ double i_104504 = 0.0;
for (; (i_104504 < 26.0); (i_104504 = (i_104504 + 1.0))) {
{
const Value t257035 = listOf(({ double t257034 = (0.06 + (0.1 * std::sin((i_104504 * 1.1)))); f18298(Value(t257034), Value((0.5 + (i_104504 * 0.16))), finish2_104451, m3_104471, foot8_104470, box10_104455, K_104453, s2_104457, k_104452); })); Value x_104505 = element(t257035, 0.0); Value y_104506 = element(t257035, 1.0);
(void)({ const Value t257036 = f18293(element(gold2_104502, (truthy(Jmod(i_104504, 4.0)) ? 0.0 : 1.0)), L3_104458, K_104453); set(c2_104454, NM(27), t257036, SITE(166402)); t257036; });
(void)({ const Value t257037 = c2_104454; invoke(t257037, NM(186), SITE(166403), nullptr, uint32_t(0)); });
(void)({ const Value t257038 = c2_104454; ({ const Value t257039[] = {x_104505, y_104506, Value(Jmax(1.0, (0.1 * m3_104471))), Value(0.0), Value(G.TAU66_4938)}; invoke(t257038, NM(202), SITE(166404), t257039, uint32_t(5)); }); });
(void)({ const Value t257040 = c2_104454; invoke(t257040, NM(188), SITE(166405), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_104507 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f18299(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_104507, ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452);
(void)({ Value t257042 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f18299(t257042, ({ const Value t257041[] = {steel_104507, Value(0.8)}; call(G.dim14_4947, undefined, t257041, uint32_t(2)); }), ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452); });
(void)({ Value t257043 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f18299(t257043, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452); });
{ double j_104508 = 0.0;
for (; (j_104508 < 3.0); (j_104508 = (j_104508 + 1.0))) {
(void)({ Value t257045 = listed({listed({Value(((-0.34) + (double(i32(j_104508) & i32(1.0)) * 0.34))), Value((5.9 + (j_104508 * 0.43)))}), listed({Value((double(i32(j_104508) & i32(1.0)) * 0.34)), Value((5.9 + (j_104508 * 0.43)))}), listed({Value((double(i32(j_104508) & i32(1.0)) * 0.34)), Value((6.33 + (j_104508 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_104508) & i32(1.0)) * 0.34))), Value((6.33 + (j_104508 * 0.43)))})}); f18299(t257045, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_104467, c2_104454, L3_104458, K_104453, finish2_104451, m3_104471, foot8_104470, box10_104455, s2_104457, k_104452); });
} }
}
}
return undefined;
}
// pass 155194
Value w18317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257229 = false; set(self, NM(396), Value(t257229), SITE(166572)); t257229; });
(void)({ const bool t257230 = true; set(self, NM(2952), Value(t257230), SITE(166573)); t257230; });
(void)({ const Value t257235 = ({ const Value t257234 = ({ Value t257232; t257232 = ({ const Value t257233 = get(self, NM(1314), SITE(166574)); if (t257233.none()) goto L257231; get(t257233, NM(57), SITE(166575)); }); L257231: t257232; }); truthy(t257234) ? t257234 : null; }); set(self, NM(531), t257235, SITE(166576)); t257235; });
return undefined;
}
// function 155833
Value w18361(const Call& c) { (void)c;   const Value s0_104819 = c.fn->held_()[0]; const Value type_104816 = c.fn->held_()[1];  Value i_104826 = c[0]; 
return Value((({ Value t258036 = get(i_104826, NM(78), SITE(167361)); less(t258036, Value((num(s0_104819) - 400.0)), 1); }) && ((equal(get(i_104826, NM(57), SITE(167362)), TX(666)) || equal(get(i_104826, NM(57), SITE(167363)), TX(79))) || (equal(type_104816, TX(840)) && equal(get(i_104826, NM(57), SITE(167364)), TX(48))))));
}
// fresh 155848
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258051 = Value(object()); set(self, NM(677), t258051, SITE(167376)); t258051; });
(void)({ const double t258052 = 0.0; set(self, NM(2645), Value(t258052), SITE(167377)); t258052; });
(void)({ const double t258053 = 1200.0; set(self, NM(1821), Value(t258053), SITE(167378)); t258053; });
(void)({ const Value t258054 = null; set(self, NM(157), t258054, SITE(167379)); t258054; });
(void)({ const Value t258055 = self; ({ const Value t258056[] = {Value(true)}; invoke(t258055, NM(35), SITE(167380), t258056, uint32_t(1)); }); });
return undefined;
}
// function 155955
Value w18373(const Call& c) { (void)c;   const Value w_104847 = c.fn->held_()[0];  Value d_104848 = c[0]; 
return ({ const Value t258211 = w_104847; ({ const Value t258212[] = {d_104848}; invoke(t258211, NM(1257), SITE(167631), t258212, uint32_t(1)); }); });
}
// function 156399
Value w18417(const Call& c) { Globals& G = *now_; (void)c;     Value m3_104998 = c[0]; 
return (less(get(G.U_21, NM(87), SITE(168419)), Value(1.0), 0) ? (less(m3_104998, Value(800.0), 1) ? add(({ const Value t258882 = Value((num(m3_104998) / 1609.34)); ({ const Value t258883[] = {Value(1.0)}; invoke(t258882, NM(201), SITE(168417), t258883, uint32_t(1)); }); }), TX(1932)) : add(Value((Jround(((num(m3_104998) * 1.0936) / 10.0)) * 10.0)), TX(14405))) : (less(m3_104998, Value(1000.0), 3) ? add(({ const Value t258884 = Value((num(m3_104998) / 1000.0)); ({ const Value t258885[] = {Value(1.0)}; invoke(t258884, NM(201), SITE(168418), t258885, uint32_t(1)); }); }), TX(1933)) : add(Value((Jround((num(m3_104998) / 10.0)) * 10.0)), TX(1860))));
}
// put7 156783
Value f18466(Value x03_105261, double x12_105262, double y2_105263, Value L3_105264_p, Value soft9_105086, Value x_105061, Box* pour_105103, Box* fuel2_105104, Box* level2_105106) { Box* L3_105264 = box(L3_105264_p); 
(void)(L3_105264->v = ({ const Value t259816 = L3_105264->v; ({ const Value t259817[] = {Value(function(w18467, "", 1, {}, 2))}; invoke(t259816, NM(53), SITE(169630), t259817, uint32_t(1)); }); }));

while ((less(lengthOf(L3_105264->v, SITE(169631)), Value(1.0), 1) && ({ Value t259818 = f18468(L3_105264, x_105061); less(t259818, Value((x12_105262 - num(x03_105261))), 1); }))) {
{
Box* k_105272 = box(Value(0.0));
(void)({ const Value t259819 = L3_105264->v; ({ const Value t259820[] = {Value(function(w18470, "", 2, {Value(reinterpret_cast<uint64_t>(L3_105264), 0), Value(reinterpret_cast<uint64_t>(k_105272), 0)}, 2))}; invoke(t259819, NM(21), SITE(169632), t259820, uint32_t(1)); }); });
(void)({ const Value t259821 = L3_105264->v; ({ const Value t259822[] = {k_105272->v, Value(1.0)}; invoke(t259821, NM(349), SITE(169633), t259822, uint32_t(2)); }); });
}
}
if (({ Value t259823 = f18468(L3_105264, x_105061); less(t259823, Value((x12_105262 - num(x03_105261))), 1); })) {
return undefined;
}
double n3_105266 = (num(lengthOf(L3_105264->v, SITE(169634))) - 1.0); double gap3_105267 = ((n3_105266 > 0.0) ? (({ double t259826 = (x12_105262 - num(x03_105261)); (t259826 - num(({ const Value t259824 = L3_105264->v; ({ const Value t259825[] = {Value(function(w18471, "", 2, {x_105061}, 2)), Value(0.0)}; invoke(t259824, NM(475), SITE(169635), t259825, uint32_t(2)); }); }))); }) / n3_105266) : 0.0);
Box* X_105268 = box(x03_105261);
(void)({ const Value t259827 = L3_105264->v; ({ const Value t259828[] = {Value(function(w18472, "", 2, {soft9_105086, x_105061, Value(n3_105266), Value(x12_105262), Value(y2_105263), Value(reinterpret_cast<uint64_t>(X_105268), 0), Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0), Value(reinterpret_cast<uint64_t>(L3_105264), 0), Value(gap3_105267)}, 2))}; invoke(t259827, NM(21), SITE(169636), t259828, uint32_t(1)); }); });
return undefined;
}
// band7 157635
Value f18559(double a2_105634, double b_105635, Value col_105636, Value x_105596, Value ZS_105618, double vx_105603, double eye4_105615, double bend3_105611, double K_105613, double hy2_105604, double high4_105609) { 
(void)({ const Value t260710 = col_105636; set(x_105596, NM(27), t260710, SITE(170431)); t260710; });
(void)({ const Value t260711 = x_105596; invoke(t260711, NM(186), SITE(170432), nullptr, uint32_t(0)); });
{ double i_105637 = 0.0;
for (; ({ double t260713 = i_105637; less(Value(t260713), lengthOf(ZS_105618, SITE(170433)), 0); }); (i_105637 = (i_105637 + 1.0))) {
if (truthy(i_105637)) { (void)({ const Value t260714 = x_105596; ({ const Value t260715[] = {Value(f18557(a2_105634, element(ZS_105618, i_105637), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(element(ZS_105618, i_105637), hy2_105604, high4_105609, K_105613))}; invoke(t260714, NM(192), SITE(170434), t260715, uint32_t(2)); }); });
 } else { (void)({ const Value t260716 = x_105596; ({ const Value t260717[] = {Value(f18557(a2_105634, element(ZS_105618, i_105637), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(element(ZS_105618, i_105637), hy2_105604, high4_105609, K_105613))}; invoke(t260716, NM(193), SITE(170435), t260717, uint32_t(2)); }); });
 }
} }
{ double i_105638 = (num(lengthOf(ZS_105618, SITE(170436))) - 1.0);
for (; (i_105638 >= 0.0); (i_105638 = (i_105638 - 1.0))) {
(void)({ const Value t260719 = x_105596; ({ const Value t260720[] = {Value(f18557(b_105635, element(ZS_105618, i_105638), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(element(ZS_105618, i_105638), hy2_105604, high4_105609, K_105613))}; invoke(t260719, NM(192), SITE(170437), t260720, uint32_t(2)); }); });
} }
(void)({ const Value t260721 = x_105596; invoke(t260721, NM(188), SITE(170438), nullptr, uint32_t(0)); });
return undefined;
}
// none 158867
Value w18638(const Call& c) { (void)c;     Value x_105888 = c[0]; 
(void)({ const double t261340 = 1.0; set(get(x_105888, NM(208), SITE(170951)), NM(768), Value(t261340), SITE(170952)); t261340; });
return TX(14624);
}
// then 159441
Value w18808(const Call& c) { (void)c;     Value x_106041 = c[0]; Value k_106042 = c[1]; 
return ({ Arr* t261438 = array(3); spread(t261438, (equal(get(get(x_106041, NM(253), SITE(171105)), NM(124), SITE(171106)), TX(2574)) ? listed({listed({TX(14627), TX(15311), TX(14931)})}) : (equal(k_106042, TX(15306)) ? listed({listed({TX(14627), TX(15312), TX(14931)})}) : listed({listed({TX(14627), TX(15313), TX(14931)})})))); t261438->push(listed({TX(345), TX(15314)})); t261438->push(listed({TX(2), TX(15315)})); Value{t261438}; });
}
// function 159711
Value w18888(const Call& c) { (void)c;     Value x_106122 = c[0]; 
return Value(equal(get(get(get(x_106122, NM(78), SITE(171269)), NM(2064), SITE(171270)), NM(76), SITE(171271)), TX(3051)));
}
// r3 159960
Value w18913(const Call& c) { (void)c;     Value x_106154 = c[0]; 
return Value((Jround((num(x_106154) * 1000.0)) / 1000.0));
}
// text 160911
Value w19134(const Call& c) { (void)c;      
return TX(15652);
}
// repay 161439
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106716 = c[0]; Value v_106717 = c[1]; 
(void)({ const Value t262892[] = {s2_106716}; call(G.free2_5266, undefined, t262892, uint32_t(1)); });
(void)({ const Value t262893[] = {get(s2_106716, NM(2040), SITE(172253)), TX(15769)}; call(G.need2_5265, undefined, t262893, uint32_t(2)); });
(void)(v_106717 = Value(({ double t262894 = num(v_106717); Jmin(t262894, std::ceil(num(get(get(s2_106716, NM(2040), SITE(172254)), NM(12), SITE(172255))))); })));
(void)({ const Value t262895[] = {s2_106716, v_106717}; call(G.cash_5268, undefined, t262895, uint32_t(2)); });
(void)f5339(s2_106716, Value((-num(v_106717))), TX(3109));
(void)({ const Value t262896 = get(s2_106716, NM(2040), SITE(172256)); const Value t262898 = get(t262896, NM(12), SITE(172257)); const double t262899 = (num(t262898) - num(v_106717)); set(t262896, NM(12), Value(t262899), SITE(172258)); t262899; });
if (less(get(get(s2_106716, NM(2040), SITE(172259)), NM(12), SITE(172260)), Value(0.0), 2)) {
{
(void)({ const Value t262900 = null; set(s2_106716, NM(2040), t262900, SITE(172261)); t262900; });
(void)({ const Value t262901[] = {s2_106716, TX(15770), TX(2873)}; call(G.note_5155, undefined, t262901, uint32_t(3)); });
}
}
return undefined;
}
// suits3 162903
Value w19338(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106962 = c[0]; Value q2_106963 = c[1]; 
return Value((truthy(get(c2_106962, NM(2032), SITE(172945))) ? 1000000.0 : (truthy(({ const Value t263679 = get(q2_106963, NM(2133), SITE(172943)); truthy(t263679) ? t263679 : get(q2_106963, NM(576), SITE(172944)); })) ? ({ double t263677 = ({ Value t263673 = get(c2_106962, NM(1919), SITE(172935)); Value t263674 = get(c2_106962, NM(1926), SITE(172936)); Value t263675 = get(c2_106962, NM(2001), SITE(172937)); Jmin(Jmin(Jmin(Jmin(num(t263673), num(t263674)), num(t263675)), (num(get(get(c2_106962, NM(1757), SITE(172938)), NM(12), SITE(172939))) * 2.0)), 85.0); }); (t263677 + (num(({ const Value t263676 = get(c2_106962, NM(2053), SITE(172940)); truthy(t263676) ? t263676 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t263678[] = {c2_106962, get(q2_106963, NM(1377), SITE(172941)), get(q2_106963, NM(397), SITE(172942))}; call(G.expected_5186, undefined, t263678, uint32_t(3)); })) * 10.0)))));
}
// function 163078
Value w19414(const Call& c) { (void)c;     Value c3_107120 = c[0]; 
return Value(less(get(c3_107120, NM(1919), SITE(173693)), Value(20.0), 1));
}
// short 163213
Value w19503(const Call& c) { Globals& G = *now_; (void)c;     Value i_107276 = c[0]; 
return ({ const Value t265090[] = {i_107276}; call(G.shortK_5181, undefined, t265090, uint32_t(1)); });
}
// to 163289
Value w19522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_107314 = c[0]; 
Value n3_107315 = (truthy(({ const Value t265204 = ({ const Value t265203 = land2_107314; !truthy(t265203) ? t265203 : Value(less(lengthOf(G.LANDS8_5348, SITE(174528)), Value(1.0), 1)); }); !truthy(t265204) ? t265204 : Value(!equal(get(self, NM(79), SITE(174529)), land2_107314)); })) ? ({ const Value t265201 = G.LANDS8_5348; ({ const Value t265202[] = {Value(function(w19523, "", 1, {land2_107314}, 2))}; invoke(t265201, NM(476), SITE(174527), t265202, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_107315, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_107315);
}
// hit3 163388
Value w19535(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_107350 = c.fn->held_()[0];  Value k_107365 = c[0]; 
if (truthy(({ const Value t265411 = get(r_107350, NM(1985), SITE(174791)); ({ const Value t265412[] = {k_107365}; invoke(t265411, NM(58), SITE(174792), t265412, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t265413 = get(r_107350, NM(1985), SITE(174793)); ({ const Value t265414[] = {k_107365}; invoke(t265413, NM(246), SITE(174794), t265414, uint32_t(1)); }); });
Value x_107366 = ({ Value t265416; t265416 = ({ const Value t265417 = get(get(r_107350, NM(1654), SITE(174795)), NM(2021), SITE(174796)); if (t265417.none()) goto L265415; ({ const Value t265418[] = {Value(function(w19536, "", 1, {k_107365}, 2))}; invoke(t265417, NM(386), SITE(174797), t265418, uint32_t(1)); }); }); L265415: t265416; });
if (truthy(x_107366)) {
{
(void)({ const bool t265419 = true; set(x_107366, NM(2411), Value(t265419), SITE(174798)); t265419; });
(void)({ const Value t265420 = get(self, NM(3637), SITE(174799)); ({ const Value t265421[] = {get(x_107366, NM(160), SITE(174800)), TX(5052), Value(6000.0)}; invoke(t265420, NM(1111), SITE(174801), t265421, uint32_t(3)); }); });
}
}
return undefined;
}
// dying 164094
Value w19579(const Call& c) { (void)c;     Value t_107461 = c[0]; 
double q2_107462 = Jmod(num(t_107461), 11.0);
return Value(((q2_107462 < 1.6) ? (((std::sin((q2_107462 * 41.0)) * std::sin((q2_107462 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_107462 < 7.5) ? 1.0 : ((q2_107462 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_107462 * 60.0))))) : 1.0))));
}
// ALWAYS 164793
Value w19696(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5485;
}
// S17 164962
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value t_107809 = c[0]; Value a2_107810 = c[1]; Value b_107811 = c[2]; 
return ({ const Value t266458[] = {Value(({ double t266459 = (num(t_107809) - num(a2_107810)); (t266459 / (num(b_107811) - num(a2_107810))); }))}; call(G.ease15_5422, undefined, t266458, uint32_t(1)); });
}
// function 165580
Value w19792(const Call& c) { (void)c;     Value c2_107972 = c[0]; 
return ({ const Value t266962 = get(get(c2_107972, NM(797), SITE(176226)), NM(293), SITE(176227)); ({ const Value t266963[] = {Value(function(w19793, "", 2, {c2_107972}, 2))}; invoke(t266962, NM(21), SITE(176228), t266963, uint32_t(1)); }); });
}
// weeks 165695
Value w19823(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108059 = c[0]; Value s2_108060 = c[1]; Value L3_108061 = c[2]; 
return made(SHAPE(2657), {Value((1.0 + Jmod(num(s2_108060), 5.0))), Value(Jmod(num(s2_108060), num(lengthOf(G.SAID_5453, SITE(176384))))), Value(Jmod(((num(s2_108060) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_108060), 20.0))), Value((1.0 + Jmod(num(s2_108060), 14.0))), ({ Value t267135 = listed({TX(2), TX(16593), TX(4391), TX(16594), TX(16595), TX(2)}); element(t267135, Jmod(num(s2_108060), 6.0)); })});
}
// HIGH 166018
Value w19900(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5518);
}
// light4 166107
Value w19944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108232 = c[0]; Value t267595 = c[1]; if (t267595.undef()) t267595 = Value(0.0); Value lamps3_108233 = t267595; 
Value d_108234 = ({ const Value t267596[] = {({ const Value t267597 = get(s2_108232, NM(140), SITE(176728)); !t267597.none() ? t267597 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t267596, uint32_t(1)); }); Value dusk5_108235 = ({ const Value t267598[] = {Value((1.0 - (std::fabs((num(d_108234) - 0.45)) * 2.6)))}; call(G.clamp38_5489, undefined, t267598, uint32_t(1)); }); double grey2_108236 = (truthy(get(s2_108232, NM(525), SITE(176729))) ? 0.7 : 0.0);
return made(SHAPE(2675), {d_108234, dusk5_108235, Value(function(w19945, "dim", 1, {lamps3_108233, d_108234, dusk5_108235}, 2)), ({ const Value t267599[] = {({ const Value t267600[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_108234}; call(G.mixc16_5497, undefined, t267600, uint32_t(3)); }), ({ const Value t267601 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t267602[] = {Value(function(w19947, "", 1, {d_108234}, 2))}; invoke(t267601, NM(16), SITE(176730), t267602, uint32_t(1)); }); }), Value(grey2_108236)}; call(G.mixc16_5497, undefined, t267599, uint32_t(3)); }), ({ const Value t267603[] = {({ const Value t267604[] = {({ const Value t267605[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_108234}; call(G.mixc16_5497, undefined, t267605, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_108235) * (1.0 - grey2_108236)))}; call(G.mixc16_5497, undefined, t267604, uint32_t(3)); }), ({ const Value t267606 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t267607[] = {Value(function(w19948, "", 1, {d_108234}, 2))}; invoke(t267606, NM(16), SITE(176731), t267607, uint32_t(1)); }); }), Value(grey2_108236)}; call(G.mixc16_5497, undefined, t267603, uint32_t(3)); })});
}
// function 167489
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108622 = c[0]; 
const Value t268739 = c2_108622; needObject(t268739); Value P16_108623 = get(t268739, NM(797), SITE(177592)); Value x_108624 = add(get(get(get(P16_108623, NM(54), SITE(177593)), NM(1015), SITE(177594)), NM(7), SITE(177595)), Value(0.9)); Value w_108625 = ({ const Value t268740[] = {TX(2967), get(P16_108623, NM(481), SITE(177596)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t268740, uint32_t(3)); });
(void)({ const Value t268743 = ({ const Value t268741 = w_108625; ({ const Value t268742[] = {x_108624, Value(1.0)}; invoke(t268741, NM(1065), SITE(177597), t268742, uint32_t(2)); }); }); ({ const Value t268744[] = {Value(1.0)}; invoke(t268743, NM(804), SITE(177598), t268744, uint32_t(1)); }); });
Value t0_108626 = get(w_108625, NM(160), SITE(177599));
(void)({ const Value t268753 = ({ const Value t268751 = ({ const Value t268749 = ({ const Value t268747 = ({ const Value t268745 = w_108625; ({ const Value t268746[] = {TX(378), Value(3.2), made(SHAPE(2686), {TX(1121), made(SHAPE(976), {listed({Value(0.12), Value(0.34)})})})}; invoke(t268745, NM(1069), SITE(177600), t268746, uint32_t(3)); }); }); ({ const Value t268748[] = {TX(88), Value(0.8)}; invoke(t268747, NM(1069), SITE(177601), t268748, uint32_t(2)); }); }); ({ const Value t268750[] = {TX(1103), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.3))})})}; invoke(t268749, NM(1069), SITE(177602), t268750, uint32_t(3)); }); }); ({ const Value t268752[] = {get(P16_108623, NM(481), SITE(177603)), Value(1.0)}; invoke(t268751, NM(1065), SITE(177604), t268752, uint32_t(2)); }); }); invoke(t268753, NM(76), SITE(177605), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108625, NM(160), SITE(177606)), Value(array()), Value(array()), Value(function(w20093, "at", 1, {w_108625}, 2))});
}
// function 168038
Value w20180(const Call& c) { (void)c;   const Value what_108863 = c.fn->held_()[0];  Value p3_108869 = c[0]; 
return ({ const Value t269505[] = {p3_108869}; call(what_108863, undefined, t269505, uint32_t(1)); });
}
// play 168095
Value w20213(const Call& c) { (void)c;   const Value d_108939 = c.fn->held_()[0];  Value c2_108941 = c[0]; 
return f6074(c2_108941, d_108939);
}
// mist4 168696
Value w20249(const Call& c) { (void)c;     Value q2_109032 = c[0]; Value col_109033 = c[1]; Value down5_109034 = c[2]; 
return Value(function(w20250, "", 3, {col_109033, q2_109032, down5_109034}, 2));
}
// function 169951
Value w20411(const Call& c) { (void)c;      
return Value(1.0);
}
// quiet3 170271
Value w20442(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t271011[] = {G.soon_5670}; call(global(NM(1253), SITE(179204)), undefined, t271011, uint32_t(1)); });
(void)(G.until_5669 = Value(0.0));
(void)({ const Value t271012 = G.voice2_5668; invoke(t271012, NM(1088), SITE(179205), nullptr, uint32_t(0)); });
return undefined;
}
// function 170409
Value w20454(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109563 = c.fn->held_()[0];  Value e_109564 = c[0]; 
(void)({ const Value t271076 = get(self, NM(558), SITE(179274)); ({ const Value t271077[] = {id_109563}; invoke(t271076, NM(533), SITE(179275), t271077, uint32_t(1)); }); });
(void)({ const Value t271079 = add(({ const Value t271078 = global(NM(545), SITE(179276)); invoke(t271078, NM(581), SITE(179277), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1597), t271079, SITE(179278)); t271079; });
(void)({ const Value t271080 = global(NM(2354), SITE(179279)); ({ const Value t271081[] = {TX(16956), e_109564}; invoke(t271080, NM(32), SITE(179280), t271081, uint32_t(2)); }); });
return undefined;
}
// drift 170565
Value w20480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109661 = c[0]; 
return Value(({ double t271353 = ({ Value t271351 = ({ Value t271350 = ({ double t271347 = ({ Value t271346 = get(v_109661, NM(139), SITE(179489)); (num(t271346) - num(get(v_109661, NM(710), SITE(179490)))); }); add(Value(t271347), get(get(v_109661, NM(730), SITE(179491)), NM(209), SITE(179492))); }); add(t271350, ({ const Value t271349 = ({ const Value t271348 = get(get(v_109661, NM(2072), SITE(179493)), NM(4091), SITE(179494)); truthy(t271348) ? t271348 : get(get(v_109661, NM(2072), SITE(179495)), NM(4092), SITE(179496)); }); truthy(t271349) ? t271349 : Value(0.0); })); }); (num(t271351) - num(get(get(v_109661, NM(2072), SITE(179497)), NM(3736), SITE(179498)))); }); (t271353 - num(({ const Value t271352 = v_109661; invoke(t271352, NM(2787), SITE(179499), nullptr, uint32_t(0)); }))); }));
}
// silence 170658
Value w20486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t271447(({ Arr* t271448 = array(1); spread(t271448, get(self, NM(1399), SITE(179617))); Value{t271448}; })); t271447.next();) { Value v_109677 = t271447.now();
(void)({ const Value t271449 = self; ({ const Value t271450[] = {v_109677, Value(0.05)}; invoke(t271449, NM(1060), SITE(179618), t271450, uint32_t(2)); }); });
}
(void)({ const Value t271451 = Value(object()); set(self, NM(82), t271451, SITE(179619)); t271451; });
return undefined;
}
// function 171265
Value w20585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109993 = c.fn->held_()[0];  Value p2_110000 = c[0]; 
(void)({ const Value t272677[] = {p2_110000, TX(14312)}; call(G.brick_1844, undefined, t272677, uint32_t(2)); });
(void)({ const Value t272678 = p2_110000; ({ const Value t272679[] = {Value(0.04), Value(0.065), Value(function(w20586, "", 1, {}, 2))}; invoke(t272678, NM(463), SITE(180882), t272679, uint32_t(3)); }); });
double f3_110001 = Jmod(num(t_109993), 6.0);
if ((f3_110001 < 0.5)) {
{
(void)({ const Value t272680 = p2_110000; ({ const Value t272681[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16989), Value(0.008)}; invoke(t272680, NM(210), SITE(180883), t272681, uint32_t(3)); }); });
(void)({ const Value t272682 = p2_110000; ({ const Value t272683[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16989), Value(0.008)}; invoke(t272682, NM(210), SITE(180884), t272683, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171662
Value w20672(const Call& c) { (void)c;   const Value c2_110181 = c.fn->held_()[0]; const Value t_110182 = c.fn->held_()[1]; const Value kick_110183 = c.fn->held_()[2];  Value p_110201 = c[0]; 
return ({ const Value t273214 = p_110201; ({ const Value t273215[] = {Value((num(get(get(c2_110181, NM(797), SITE(181362)), NM(332), SITE(181363))) - 0.62)), Value(0.02), Value(function(w20673, "", 1, {t_110182, kick_110183}, 2))}; invoke(t273214, NM(463), SITE(181364), t273215, uint32_t(3)); }); });
}
// spot5 171842
Value w20703(const Call& c) { (void)c;     Value P16_110267 = c[0]; Value m3_110268 = c[1]; 
return Value(({ Value t273304 = add(get(P16_110267, NM(165), SITE(181432)), Value(0.3)); Jmin(num(t273304), (num(get(P16_110267, NM(332), SITE(181433))) - num(m3_110268))); }));
}
// wall 173347
Value w20905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275300 = self; needObject(t275300); Value L3_110997 = get(t275300, NM(198), SITE(182853)); Value w_110998 = get(t275300, NM(4), SITE(182854)); Value pd_110999 = get(t275300, NM(3902), SITE(182855)); double s2_111000 = ({ double t275301 = (1700.0 / (num(w_110998) * num(pd_110999))); Jmin(t275301, num((truthy(get(self, NM(484), SITE(182857))) ? Value(1.0) : get(L3_110997, NM(2), SITE(182856))))); }); Value c2_111001 = ({ const Value t275302 = self; ({ const Value t275303[] = {Value(((num(w_110998) * num(pd_110999)) * s2_111000)), Value(((num(get(L3_110997, NM(566), SITE(182858))) * num(pd_110999)) * s2_111000))}; invoke(t275302, NM(1537), SITE(182859), t275303, uint32_t(2)); }); }); Value x_111002 = ({ const Value t275304 = c2_111001; ({ const Value t275305[] = {TX(20)}; invoke(t275304, NM(43), SITE(182860), t275305, uint32_t(1)); }); }); Value P16_111003 = get(L3_110997, NM(2751), SITE(182861)); Value R5_111004 = ({ const Value t275306[] = {Value(5.0)}; call(G.rng8_5822, undefined, t275306, uint32_t(1)); }); Value r_111005 = get(L3_110997, NM(451), SITE(182862));
(void)({ const Value t275307 = x_111002; ({ const Value t275308[] = {Value((num(pd_110999) * s2_111000)), Value((num(pd_110999) * s2_111000))}; invoke(t275307, NM(182), SITE(182863), t275308, uint32_t(2)); }); });
(void)({ const Value t275309 = TX(17284); set(x_111002, NM(27), t275309, SITE(182864)); t275309; });
(void)({ const Value t275310 = x_111002; ({ const Value t275311[] = {Value(0.0), Value(0.0), w_110998, get(L3_110997, NM(566), SITE(182865))}; invoke(t275310, NM(46), SITE(182866), t275311, uint32_t(4)); }); });
{ double a2_111015 = 0.0;
for (; less(Value(a2_111015), w_110998, 0); (void)(a2_111015 = ({ double t275312 = a2_111015; (t275312 + (num(r_111005) * 0.11)); }))) {
{
(void)({ const Value t275314 = TX(17285); set(x_111002, NM(27), t275314, SITE(182867)); t275314; });
(void)({ const Value t275315 = x_111002; ({ const Value t275316[] = {Value(a2_111015), Value(0.0), Value((num(r_111005) * 0.05)), get(L3_110997, NM(566), SITE(182868))}; invoke(t275315, NM(46), SITE(182869), t275316, uint32_t(4)); }); });
}
} }
{ double i_111016 = 0.0;
for (; ({ double t275318 = i_111016; (t275318 < ((num(w_110998) * num(get(L3_110997, NM(566), SITE(182870)))) / 900.0)); }); (i_111016 = (i_111016 + 1.0))) {
{
(void)({ const Value t275319 = (less(call(R5_111004, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17286) : TX(17287)); set(x_111002, NM(27), t275319, SITE(182871)); t275319; });
(void)({ const Value t275320 = x_111002; ({ const Value t275321[] = {Value((num(call(R5_111004, undefined, nullptr, uint32_t(0))) * num(w_110998))), Value(({ Value t275322 = call(R5_111004, undefined, nullptr, uint32_t(0)); (num(t275322) * num(get(L3_110997, NM(566), SITE(182872)))); })), Value((2.0 + (5.0 * num(call(R5_111004, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t275320, NM(46), SITE(182873), t275321, uint32_t(4)); }); });
}
} }
double q2_111006 = (num(r_111005) * 0.1); Value y02_111007 = ({ Value t275324 = ({ Value t275323 = get(P16_111003, NM(8), SITE(182874)); add(t275323, get(P16_111003, NM(209), SITE(182875))); }); add(t275324, Value((num(r_111005) * 0.07))); });
(void)({ const Value t275325 = TX(17288); set(x_111002, NM(27), t275325, SITE(182876)); t275325; });
(void)({ const Value t275326 = x_111002; ({ const Value t275327[] = {Value(0.0), y02_111007, w_110998, Value((num(get(L3_110997, NM(566), SITE(182877))) - num(y02_111007)))}; invoke(t275326, NM(46), SITE(182878), t275327, uint32_t(4)); }); });
{ Value y2_111017 = y02_111007; double n3_111018 = 0.0;
for (; ({ Value t275329 = y2_111017; less(t275329, get(L3_110997, NM(566), SITE(182879)), 0); }); (void)(y2_111017 = add(y2_111017, Value(q2_111006))), (n3_111018 = (n3_111018 + 1.0))) {
{ double a2_111019 = (-Jmod((num(w_110998) / 2.0), q2_111006));
for (; less(Value(a2_111019), w_110998, 0); (void)(a2_111019 = (a2_111019 + q2_111006))) {
{
(void)({ const Value t275333 = glue({TX(112), (less(call(R5_111004, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17289) : TX(17290)), TX(1), ({ const Value t275331 = Value((0.12 * num(call(R5_111004, undefined, nullptr, uint32_t(0))))); ({ const Value t275332[] = {Value(3.0)}; invoke(t275331, NM(201), SITE(182880), t275332, uint32_t(1)); }); }), TX(22)}); set(x_111002, NM(27), t275333, SITE(182881)); t275333; });
(void)({ const Value t275334 = x_111002; ({ const Value t275335[] = {Value(a2_111019), y2_111017, Value(q2_111006), Value(q2_111006)}; invoke(t275334, NM(46), SITE(182882), t275335, uint32_t(4)); }); });
(void)({ const Value t275336 = TX(17291); set(x_111002, NM(185), t275336, SITE(182883)); t275336; });
(void)({ const double t275337 = 1.0; set(x_111002, NM(189), Value(t275337), SITE(182884)); t275337; });
(void)({ const Value t275338 = x_111002; ({ const Value t275339[] = {Value(a2_111019), y2_111017, Value(q2_111006), Value(q2_111006)}; invoke(t275338, NM(394), SITE(182885), t275339, uint32_t(4)); }); });
if (!truthy(n3_111018)) {
{
(void)({ const Value t275340 = TX(4224); set(x_111002, NM(27), t275340, SITE(182886)); t275340; });
(void)({ const Value t275341 = x_111002; ({ const Value t275342[] = {Value((a2_111019 + 1.0)), y2_111017, Value((q2_111006 - 2.0)), Value((num(r_111005) * 0.022))}; invoke(t275341, NM(46), SITE(182887), t275342, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_111008 = (num(r_111005) * 0.062); double g_111009 = (num(r_111005) * 0.045);
(void)({ const Value t275343 = TX(16793); set(x_111002, NM(27), t275343, SITE(182888)); t275343; });
(void)({ const Value t275344 = x_111002; ({ const Value t275345[] = {Value((((num(get(P16_111003, NM(7), SITE(182889))) - f3_111008) - g_111009) + 3.0)), Value((((num(get(P16_111003, NM(8), SITE(182890))) - f3_111008) - g_111009) + 4.0)), add(get(P16_111003, NM(4), SITE(182891)), Value((2.0 * (f3_111008 + g_111009)))), add(get(P16_111003, NM(209), SITE(182892)), Value((2.0 * (f3_111008 + g_111009))))}; invoke(t275344, NM(46), SITE(182893), t275345, uint32_t(4)); }); });
(void)({ double t275346 = ((num(get(P16_111003, NM(7), SITE(182894))) - f3_111008) - g_111009); double t275347 = ((num(get(P16_111003, NM(8), SITE(182895))) - f3_111008) - g_111009); Value t275348 = add(get(P16_111003, NM(4), SITE(182896)), Value((2.0 * (f3_111008 + g_111009)))); f20906(Value(t275346), Value(t275347), t275348, add(add(add(get(P16_111003, NM(209), SITE(182897)), Value(f3_111008)), Value(g_111009)), Value(g_111009)), TX(17292), x_111002); });
(void)({ double t275349 = (num(get(P16_111003, NM(7), SITE(182898))) - g_111009); double t275350 = (num(get(P16_111003, NM(8), SITE(182899))) - g_111009); Value t275351 = add(get(P16_111003, NM(4), SITE(182900)), Value((2.0 * g_111009))); f20906(Value(t275349), Value(t275350), t275351, add(get(P16_111003, NM(209), SITE(182901)), Value((2.0 * g_111009))), TX(17293), x_111002); });
(void)({ const Value t275352 = TX(17294); set(x_111002, NM(27), t275352, SITE(182902)); t275352; });
(void)({ const Value t275353 = x_111002; ({ const Value t275354[] = {Value((num(get(P16_111003, NM(7), SITE(182903))) - g_111009)), Value((num(get(P16_111003, NM(8), SITE(182904))) - g_111009)), add(get(P16_111003, NM(4), SITE(182905)), Value((2.0 * g_111009))), Value((g_111009 * 0.35))}; invoke(t275353, NM(46), SITE(182906), t275354, uint32_t(4)); }); });
(void)({ Value t275357 = add(({ Value t275355 = get(P16_111003, NM(7), SITE(182907)); add(t275355, get(P16_111003, NM(4), SITE(182908))); }), Value((g_111009 * 0.22))); Value t275358 = ({ Value t275356 = get(P16_111003, NM(8), SITE(182909)); add(t275356, Value((num(get(P16_111003, NM(209), SITE(182910))) * 0.46))); }); f20906(t275357, t275358, Value((g_111009 * 0.5)), Value((num(r_111005) * 0.05)), TX(17230), x_111002); });
(void)({ const Value t275359 = x_111002; invoke(t275359, NM(186), SITE(182911), nullptr, uint32_t(0)); });
(void)({ const Value t275360 = x_111002; ({ const Value t275361[] = {add(({ Value t275362 = get(P16_111003, NM(7), SITE(182912)); add(t275362, get(P16_111003, NM(4), SITE(182913))); }), Value((g_111009 * 0.3))), ({ Value t275364 = ({ Value t275363 = get(P16_111003, NM(8), SITE(182914)); add(t275363, Value((num(get(P16_111003, NM(209), SITE(182915))) * 0.46))); }); add(t275364, Value((num(r_111005) * 0.01))); }), Value((g_111009 * 0.34)), Value((num(r_111005) * 0.13)), Value(2.0)}; invoke(t275360, NM(1546), SITE(182916), t275361, uint32_t(5)); }); });
(void)({ const Value t275365 = TX(515); set(x_111002, NM(27), t275365, SITE(182917)); t275365; });
(void)({ const Value t275366 = x_111002; invoke(t275366, NM(188), SITE(182918), nullptr, uint32_t(0)); });
(void)({ const Value t275367 = x_111002; invoke(t275367, NM(190), SITE(182919), nullptr, uint32_t(0)); });
(void)({ double t275371 = ({ double t275368 = ((num(get(P16_111003, NM(7), SITE(182920))) - f3_111008) - g_111009); (t275368 - (num(r_111005) * 0.05)); }); Value t275372 = add(({ Value t275369 = get(P16_111003, NM(8), SITE(182921)); add(t275369, get(P16_111003, NM(209), SITE(182922))); }), Value(g_111009)); Value t275373 = ({ Value t275370 = add(get(P16_111003, NM(4), SITE(182923)), Value((2.0 * (f3_111008 + g_111009)))); add(t275370, Value((num(r_111005) * 0.1))); }); f20906(Value(t275371), t275372, t275373, Value((num(r_111005) * 0.05)), TX(17295), x_111002); });
(void)({ const Value t275374 = TX(17296); set(x_111002, NM(27), t275374, SITE(182924)); t275374; });
(void)({ const Value t275375 = x_111002; ({ const Value t275376[] = {Value(({ double t275377 = ((num(get(P16_111003, NM(7), SITE(182925))) - f3_111008) - g_111009); (t275377 - (num(r_111005) * 0.05)); })), ({ Value t275379 = add(({ Value t275378 = get(P16_111003, NM(8), SITE(182926)); add(t275378, get(P16_111003, NM(209), SITE(182927))); }), Value(g_111009)); add(t275379, Value((num(r_111005) * 0.05))); }), ({ Value t275380 = add(get(P16_111003, NM(4), SITE(182928)), Value((2.0 * (f3_111008 + g_111009)))); add(t275380, Value((num(r_111005) * 0.1))); }), Value((num(r_111005) * 0.02))}; invoke(t275375, NM(46), SITE(182929), t275376, uint32_t(4)); }); });
Value m3_111011 = ({ const Value t275381 = self; ({ const Value t275382[] = {Value((num(w_110998) / 4.0)), Value((num(get(L3_110997, NM(566), SITE(182930))) / 4.0))}; invoke(t275381, NM(1537), SITE(182931), t275382, uint32_t(2)); }); }); Value y_111012 = ({ const Value t275383 = m3_111011; ({ const Value t275384[] = {TX(20)}; invoke(t275383, NM(43), SITE(182932), t275384, uint32_t(1)); }); });
(void)({ const Value t275385 = y_111012; ({ const Value t275386[] = {Value(0.25), Value(0.25)}; invoke(t275385, NM(182), SITE(182933), t275386, uint32_t(2)); }); });
(void)({ const Value t275387 = TX(17297); set(y_111012, NM(27), t275387, SITE(182934)); t275387; });
(void)({ const Value t275388 = y_111012; ({ const Value t275389[] = {Value(0.0), Value(0.0), w_110998, get(L3_110997, NM(566), SITE(182935))}; invoke(t275388, NM(46), SITE(182936), t275389, uint32_t(4)); }); });
(void)({ const Value t275390 = TX(640); set(y_111012, NM(243), t275390, SITE(182937)); t275390; });
Value lx2_111013 = get(get(L3_110997, NM(292), SITE(182938)), NM(7), SITE(182939)); double D10_111014 = Jmax(num(w_110998), num(get(L3_110997, NM(566), SITE(182940))));
(void)({ Value t275391 = add(get(L3_110997, NM(566), SITE(182941)), Value((D10_111014 * 0.04))); f1857(y_111012, lx2_111013, t275391, Value((D10_111014 * 0.62)), Value((D10_111014 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t275393 = ({ Value t275392 = get(get(L3_110997, NM(292), SITE(182942)), NM(8), SITE(182943)); add(t275392, get(get(L3_110997, NM(292), SITE(182944)), NM(165), SITE(182945))); }); f1857(y_111012, lx2_111013, t275393, Value((D10_111014 * 0.3)), Value((D10_111014 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t275396 = ({ Value t275394 = get(get(L3_110997, NM(707), SITE(182946)), NM(7), SITE(182947)); add(t275394, Value((num(get(get(L3_110997, NM(707), SITE(182948)), NM(4), SITE(182949))) / 2.0))); }); Value t275397 = ({ Value t275395 = get(get(L3_110997, NM(707), SITE(182950)), NM(8), SITE(182951)); add(t275395, Value((num(get(get(L3_110997, NM(707), SITE(182952)), NM(4), SITE(182953))) * 0.7))); }); double t275398 = (num(get(get(L3_110997, NM(707), SITE(182954)), NM(4), SITE(182955))) * 1.3); double t275399 = (num(get(get(L3_110997, NM(707), SITE(182956)), NM(4), SITE(182957))) * 1.5); f1857(y_111012, t275396, t275397, Value(t275398), Value(t275399), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t275400 = TX(1965); set(x_111002, NM(243), t275400, SITE(182958)); t275400; });
(void)({ const Value t275401 = x_111002; ({ const Value t275402[] = {m3_111011, Value(1.0), Value(1.0), Value((num(get(m3_111011, NM(29), SITE(182959))) - 2.0)), Value((num(get(m3_111011, NM(42), SITE(182960))) - 2.0)), Value(0.0), Value(0.0), w_110998, get(L3_110997, NM(566), SITE(182961))}; invoke(t275401, NM(47), SITE(182962), t275402, uint32_t(9)); }); });
(void)({ const Value t275403 = TX(128); set(x_111002, NM(243), t275403, SITE(182963)); t275403; });
(void)({ const Value t275404 = x_111002; ({ const Value t275405[] = {get(P16_111003, NM(7), SITE(182964)), get(P16_111003, NM(8), SITE(182965)), get(P16_111003, NM(4), SITE(182966)), get(P16_111003, NM(209), SITE(182967))}; invoke(t275404, NM(1837), SITE(182968), t275405, uint32_t(4)); }); });
return made(SHAPE(921), {c2_111001});
}
// function 173919
Value w20977(const Call& c) { (void)c;     Value k_111401 = c[0]; 
return listed({k_111401, listed({TX(17394), TX(3788)})});
}
// function 174335
Value w21038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111589 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_111590 = c[0]; 
return ({ const Value t276820 = self; ({ const Value t276821[] = {p6_111590, i_111589->v}; invoke(t276820, NM(970), SITE(184055), t276821, uint32_t(2)); }); });
}
// make6 174533
Value f21056(double w_111654, double h4_111655) { 
Value c2_111663 = ({ const Value t277035 = global(NM(5), SITE(184184)); ({ const Value t277036[] = {TX(19)}; invoke(t277035, NM(41), SITE(184185), t277036, uint32_t(1)); }); });
(void)({ const double t277037 = w_111654; set(c2_111663, NM(29), Value(t277037), SITE(184186)); t277037; });
(void)({ const double t277038 = h4_111655; set(c2_111663, NM(42), Value(t277038), SITE(184187)); t277038; });
return c2_111663;
}
// shine 174722
Value w21080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111804 = c[0]; 
return (less(u_111804, Value(0.0), 0) ? Value(0.0) : ({ const Value t277315 = global(NM(14), SITE(184379)); ({ Arr* t277316 = array(2); t277316->push(Value(0.0)); spread(t277316, ({ const Value t277317 = G.FIRE_5883; ({ const Value t277318[] = {Value(function(w21081, "", 1, {u_111804}, 2))}; invoke(t277317, NM(16), SITE(184380), t277318, uint32_t(1)); }); })); const Value t277316r = invoke(t277315, NM(256), SITE(184381), t277316->a, uint32_t(t277316->n)); keep(t277316); t277316r; }); }));
}
// function 175094
Value w21130(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112040 = truthy(c.fn->held_()[0]); const double hit3_112042 = num(c.fn->held_()[1]); const Value on13_112041 = c.fn->held_()[2];  Value p3_112045 = c[0]; 
(void)({ const Value t277863 = p3_112045; ({ const Value t277864[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17581), G.INK21_5887, Value(0.01)}; invoke(t277863, NM(165), SITE(184591), t277864, uint32_t(7)); }); });
(void)({ const Value t277865 = p3_112045; ({ const Value t277866[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17542), Value(0.0)}; invoke(t277865, NM(165), SITE(184592), t277866, uint32_t(6)); }); });
(void)({ const Value t277867 = p3_112045; ({ const Value t277868[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_112040 ? TX(17582) : TX(17574)), Value(0.0)}; invoke(t277867, NM(150), SITE(184593), t277868, uint32_t(5)); }); });
(void)({ const Value t277869 = p3_112045; ({ const Value t277870[] = {Value(0.0), Value((hit3_112042 * (-0.008))), Value(function(w21131, "", 1, {Value(dead2_112040), on13_112041}, 2))}; invoke(t277869, NM(463), SITE(184594), t277870, uint32_t(3)); }); });
return undefined;
}
// heardshop 175204
Value w21149(const Call& c) { (void)c;     Value q2_112080 = c[0]; 
return made(SHAPE(2817), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4489), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2952), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1033), Value((-3.0)), Value(0.3)})}), Value(function(w21150, "back", 3, {}, 2)), Value(function(w21153, "live", 2, {q2_112080}, 2))});
}
// hold 176107
Value w21305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t279108 = ({ const Value t279106 = ({ const Value t279105 = get(self, NM(253), SITE(185088)); !truthy(t279105) ? t279105 : get(get(self, NM(84), SITE(185089)), NM(1935), SITE(185090)); }); !truthy(t279106) ? t279106 : get(get(self, NM(167), SITE(185091)), NM(3626), SITE(185092)); }); !truthy(t279108) ? t279108 : Value((!truthy(get(self, NM(127), SITE(185093))) || ({ Value t279107 = get(self, NM(4), SITE(185094)); !equal(t279107, get(get(self, NM(167), SITE(185095)), NM(3626), SITE(185096))); }))); }))) {
{
(void)({ const Value t279109 = get(get(self, NM(167), SITE(185097)), NM(3626), SITE(185098)); set(self, NM(4), t279109, SITE(185099)); t279109; });
(void)({ const Value t279110 = global(NM(698), SITE(185100)); set(self, NM(2663), t279110, SITE(185101)); t279110; });
(void)({ const Value t279111 = null; set(self, NM(127), t279111, SITE(185102)); t279111; });
(void)({ const Value t279112 = self; invoke(t279112, NM(339), SITE(185103), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 176427
Value w21322(const Call& c) { (void)c;   const double f3_112549 = num(c.fn->held_()[0]);  Value p2_112550 = c[0]; 
(void)({ const Value t279227 = p2_112550; ({ const Value t279228[] = {Value(((-0.012) * f3_112549)), Value(0.004), Value((0.014 * f3_112549)), Value(0.011), TX(17777), Value(0.0)}; invoke(t279227, NM(252), SITE(185223), t279228, uint32_t(6)); }); });
(void)({ const Value t279229 = p2_112550; ({ const Value t279230[] = {Value((0.012 * f3_112549)), Value(0.004), Value((0.014 * f3_112549)), Value(0.011), TX(17778), Value(0.0)}; invoke(t279229, NM(252), SITE(185224), t279230, uint32_t(6)); }); });
(void)({ const Value t279231 = p2_112550; ({ const Value t279232[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16546), Value(0.005)}; invoke(t279231, NM(210), SITE(185225), t279232, uint32_t(3)); }); });
return undefined;
}
// back 176623
Value w21356(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_112728 = c.fn->held_()[0]; const Value stop2_112727 = c.fn->held_()[1];  Value p_112729 = c[0]; Value w_112730 = c[1]; Value h4_112731 = c[2]; 
(void)({ const Value t279542[] = {p_112729, w_112730, h4_112731, listed({TX(17817), TX(17818)}), made(SHAPE(2129), {TX(17819)})}; call(G.room6_5971, undefined, t279542, uint32_t(5)); });
(void)({ const Value t279543[] = {p_112729, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_112728) ? TX(17820) : TX(17821)), (truthy(morning_112728) ? TX(17822) : TX(17553))}; call(G.window_2_5969, undefined, t279543, uint32_t(7)); });
if (!truthy(morning_112728)) {
{ double i_112732 = 0.0;
for (; (i_112732 < 5.0); (i_112732 = (i_112732 + 1.0))) {
(void)({ const Value t279545 = p_112729; ({ const Value t279546[] = {Value((0.5 + (num(({ const Value t279547[] = {Value(i_112732), Value(1.0)}; call(G.hash_260, undefined, t279547, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t279548[] = {Value(i_112732), Value(2.0)}; call(G.hash_260, undefined, t279548, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4193), Value(0.0)}; invoke(t279545, NM(165), SITE(185361), t279546, uint32_t(6)); }); });
} }
}
(void)({ const Value t279549 = p_112729; ({ const Value t279550[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t279551 = p_112729; ({ const Value t279552[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(17823)}), listed({Value(0.3), TX(17824)}), listed({Value(1.0), TX(17825)})}; invoke(t279551, NM(271), SITE(185362), t279552, uint32_t(7)); }); }), G.INK22_5942, Value(0.05)}; invoke(t279549, NM(165), SITE(185363), t279550, uint32_t(7)); }); });
(void)({ const Value t279553 = p_112729; ({ const Value t279554[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4195), Value(0.0)}; invoke(t279553, NM(165), SITE(185364), t279554, uint32_t(6)); }); });
for (Walk t279555(listed({Value(0.8), Value(1.26)})); t279555.next();) { Value y_112733 = t279555.now();
(void)({ const Value t279556 = p_112729; ({ const Value t279557[] = {Value(3.7), y_112733, Value(0.035), Value(0.26), TX(4246)}; invoke(t279556, NM(165), SITE(185365), t279557, uint32_t(5)); }); });
}
(void)({ const Value t279558 = p_112729; ({ const Value t279559[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(17826), G.INK22_5942, Value(0.003), Value(0.006)}; invoke(t279558, NM(165), SITE(185366), t279559, uint32_t(8)); }); });
{ double i_112734 = 0.0;
for (; (i_112734 < 4.0); (i_112734 = (i_112734 + 1.0))) {
(void)({ const Value t279561 = p_112729; ({ const Value t279562[] = {Value(3.96), Value((1.58 - (i_112734 * 0.065))), ({ Value t279563 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t279563, i_112734); }), Value(0.014), TX(1740), Value(0.0)}; invoke(t279561, NM(165), SITE(185367), t279562, uint32_t(6)); }); });
} }
(void)({ const Value t279564 = p_112729; ({ const Value t279565[] = {Value(4.06), Value(1.645), Value(0.018), TX(687)}; invoke(t279564, NM(150), SITE(185368), t279565, uint32_t(4)); }); });
(void)({ const Value t279566[] = {p_112729, Value(1.25), Value(1.9)}; call(G.table9_5968, undefined, t279566, uint32_t(3)); });
(void)({ const Value t279567 = p_112729; ({ const Value t279568[] = {Value(1.5), Value(0.74), Value(function(w21357, "", 1, {}, 2))}; invoke(t279567, NM(463), SITE(185369), t279568, uint32_t(3)); }); });
(void)({ const Value t279569 = p_112729; ({ const Value t279570[] = {TX(17827), Value(1.71), Value(0.84), Value(0.085), TX(6385)}; invoke(t279569, NM(160), SITE(185370), t279570, uint32_t(5)); }); });
(void)({ const Value t279571 = p_112729; ({ const Value t279572[] = {TX(17828), TX(17829)}; invoke(t279571, NM(253), SITE(185371), t279572, uint32_t(2)); }); });
(void)({ const Value t279573 = p_112729; ({ const Value t279574[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(17830), Value(0.02)}; invoke(t279573, NM(210), SITE(185372), t279574, uint32_t(3)); }); });
(void)({ const Value t279575 = p_112729; ({ const Value t279576[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(17831), G.INK22_5942, Value(0.02)}; invoke(t279575, NM(165), SITE(185373), t279576, uint32_t(7)); }); });
(void)({ const Value t279577 = p_112729; ({ const Value t279578[] = {Value(3.05), Value(1.37), Value(0.062), TX(17723)}; invoke(t279577, NM(150), SITE(185374), t279578, uint32_t(4)); }); });
{ double i_112736 = 0.0;
for (; (i_112736 < 8.0); (i_112736 = (i_112736 + 1.0))) {
(void)({ const Value t279580 = p_112729; ({ const Value t279581[] = {Value((3.05 + (num(({ const Value t279582[] = {Value((i_112736 * 0.7))}; call(G.cos10_5946, undefined, t279582, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t279583[] = {Value((i_112736 * 0.7))}; call(G.sin11_5945, undefined, t279583, uint32_t(1)); })) * 0.04))), Value(0.008), TX(3806), Value(0.0)}; invoke(t279580, NM(150), SITE(185375), t279581, uint32_t(5)); }); });
} }
(void)({ const Value t279584 = p_112729; ({ const Value t279585[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(17832)}; invoke(t279584, NM(165), SITE(185376), t279585, uint32_t(5)); }); });
if (!truthy(stop2_112727)) {
{
(void)({ const Value t279586 = p_112729; ({ const Value t279587[] = {({ const Value t279588 = global(NM(181), SITE(185377)); ({ const Value t279589[] = {made(SHAPE(12), {Value(60.0)}), Value(function(w21358, "", 2, {}, 2))}; invoke(t279588, NM(139), SITE(185378), t279589, uint32_t(2)); }); }), TX(17832), Value(0.012)}; invoke(t279586, NM(210), SITE(185379), t279587, uint32_t(3)); }); });
}
} else {
(void)({ const Value t279590 = p_112729; ({ const Value t279591[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(17832), Value(0.05)}; invoke(t279590, NM(290), SITE(185380), t279591, uint32_t(3)); }); });
}
return undefined;
}
// magnet 176852
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value p_112832 = c[0]; Value a2_112833 = c[1]; Value b_112834 = c[2]; Value c2_112835 = c[3]; 
(void)({ const Value t279856 = p_112832; ({ const Value t279857[] = {a2_112833, b_112834, Value(0.011), c2_112835, G.INK22_5942, Value(0.001)}; invoke(t279856, NM(150), SITE(185533), t279857, uint32_t(6)); }); });
(void)({ const Value t279858 = p_112832; ({ const Value t279859[] = {Value((num(a2_112833) - 0.003)), add(b_112834, Value(0.003)), Value(0.004), TX(6170), Value(0.0)}; invoke(t279858, NM(150), SITE(185534), t279859, uint32_t(5)); }); });
return undefined;
}
// link 177762
Value w21544(const Call& c) { (void)c;     Value p_113192 = c[0]; Value w_113193 = c[1]; Value h4_113194 = c[2]; Value t281042 = c[3]; if (t281042.undef()) t281042 = TX(18078); Value c2_113195 = t281042; 
(void)({ const Value t281043 = c2_113195; set(get(p_113192, NM(7), SITE(186032)), NM(185), t281043, SITE(186033)); t281043; });
(void)({ Value t281047 = get(p_113192, NM(7), SITE(186035)); ({ const Value t281046 = ({ const Value t281044 = p_113192; ({ const Value t281045[] = {Value(0.006)}; invoke(t281044, NM(4), SITE(186034), t281045, uint32_t(1)); }); }); set(t281047, NM(189), t281046, SITE(186036)); t281046; }); });
(void)({ const Value t281048 = get(p_113192, NM(7), SITE(186037)); invoke(t281048, NM(186), SITE(186038), nullptr, uint32_t(0)); });
{ double a2_113196 = (-num(h4_113194));
for (; ({ double t281050 = a2_113196; less(Value(t281050), add(w_113193, h4_113194), 0); }); (void)(a2_113196 = (a2_113196 + 0.135))) {
{
(void)({ const Value t281051 = get(p_113192, NM(7), SITE(186039)); ({ const Value t281052[] = {Value(a2_113196), Value(0.0)}; invoke(t281051, NM(193), SITE(186040), t281052, uint32_t(2)); }); });
(void)({ const Value t281053 = get(p_113192, NM(7), SITE(186041)); ({ const Value t281054[] = {add(Value(a2_113196), h4_113194), h4_113194}; invoke(t281053, NM(192), SITE(186042), t281054, uint32_t(2)); }); });
(void)({ const Value t281055 = get(p_113192, NM(7), SITE(186043)); ({ const Value t281056[] = {add(Value(a2_113196), h4_113194), Value(0.0)}; invoke(t281055, NM(193), SITE(186044), t281056, uint32_t(2)); }); });
(void)({ const Value t281057 = get(p_113192, NM(7), SITE(186045)); ({ const Value t281058[] = {Value(a2_113196), h4_113194}; invoke(t281057, NM(192), SITE(186046), t281058, uint32_t(2)); }); });
}
} }
(void)({ const Value t281059 = get(p_113192, NM(7), SITE(186047)); invoke(t281059, NM(190), SITE(186048), nullptr, uint32_t(0)); });
return undefined;
}
// function 178531
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value p_113733 = c[0]; Value w_113734 = c[1]; Value h4_113735 = c[2]; 
(void)({ const Value t282309[] = {p_113733, w_113734, h4_113735, made(SHAPE(2937), {Value(0.5), Value(0.12)})}; call(G.FAR13_5993, undefined, t282309, uint32_t(4)); });
return undefined;
}
// pic 178607
Value w21730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113771 = c[0]; Value t282402 = c[1]; if (t282402.undef()) t282402 = TX(2); Value here3_113772 = t282402; 
(void)({ const Value t282403 = name_113771; set(self, NM(65), t282403, SITE(186688)); t282403; });
(void)({ const Value t282404 = Value(object()); set(self, NM(491), t282404, SITE(186689)); t282404; });
(void)({ const Value t282408 = ({ const Value t282405[] = {({ const Value t282406 = here3_113772; ({ const Value t282407[] = {TX(249)}; invoke(t282406, NM(20), SITE(186690), t282407, uint32_t(1)); }); })}; construct(global(NM(488), SITE(186691)), t282405, uint32_t(1)); }); set(self, NM(158), t282408, SITE(186692)); t282408; });
(void)({ const Value t282409 = Value(object()); set(self, NM(4139), t282409, SITE(186693)); t282409; });
for (Walk t282410(get(self, NM(158), SITE(186694))); t282410.next();) { Value q2_113773 = t282410.now();
if (({ Value t282412 = ({ const Value t282411[] = {q2_113773}; call(G.LOOK7_5949, undefined, t282411, uint32_t(1)); }); !equal(t282412, get(G.LOOKS5_5649, NM(1057), SITE(186695))); })) {
(void)({ Value t282414; t282414 = ({ const Value t282415 = get(self, NM(590), SITE(186696)); if (t282415.none()) goto L282413; ({ const Value t282416[] = {q2_113773}; invoke(t282415, NM(246), SITE(186697), t282416, uint32_t(1)); }); }); L282413: t282414; });
}
}
(void)({ const Value t282417 = null; set(self, NM(700), t282417, SITE(186698)); t282417; });
(void)({ const Value t282418 = ({ 0.0; undefined; }); set(self, NM(2183), t282418, SITE(186699)); t282418; });
(void)({ const Value t282422 = ({ const Value t282420 = ({ const Value t282419 = element(G.PLACES8_5988, name_113771); truthy(t282419) ? t282419 : get(G.PLACES8_5988, NM(4143), SITE(186700)); }); ({ const Value t282421[] = {made(SHAPE(2941), {get(self, NM(334), SITE(186701)), get(self, NM(1066), SITE(186702))})}; call(t282420, undefined, t282421, uint32_t(1)); }); }); set(self, NM(458), t282422, SITE(186703)); t282422; });
(void)({ const double t282424 = (truthy(({ const Value t282423 = get(self, NM(1732), SITE(186704)); truthy(t282423) ? t282423 : get(self, NM(557), SITE(186705)); })) ? 30.0 : 0.0); set(self, NM(160), Value(t282424), SITE(186706)); t282424; });
(void)({ const double t282425 = 0.0; set(self, NM(1943), Value(t282425), SITE(186707)); t282425; });
(void)({ const double t282426 = 0.0; set(self, NM(3733), Value(t282426), SITE(186708)); t282426; });
(void)({ const Value t282431 = made(SHAPE(2940), {Value(0.0), ({ const Value t282429 = ({ const Value t282428 = ({ const Value t282427 = get(get(self, NM(458), SITE(186709)), NM(2196), SITE(186710)); truthy(t282427) ? t282427 : Value(array()); }); invoke(t282428, NM(237), SITE(186711), nullptr, uint32_t(0)); }); ({ const Value t282430[] = {Value(function(w21731, "", 2, {}, 2))}; invoke(t282429, NM(68), SITE(186712), t282430, uint32_t(1)); }); })}); set(self, NM(797), t282431, SITE(186713)); t282431; });
(void)({ const Value t282436 = ({ Arr* t282432 = array(1); spread(t282432, ({ const Value t282433[] = {({ const Value t282434 = get(get(self, NM(797), SITE(186714)), NM(2196), SITE(186715)); ({ const Value t282435[] = {Value(function(w21732, "", 1, {}, 2))}; invoke(t282434, NM(16), SITE(186716), t282435, uint32_t(1)); }); })}; construct(global(NM(488), SITE(186717)), t282433, uint32_t(1)); })); Value{t282432}; }); set(self, NM(1978), t282436, SITE(186718)); t282436; });
(void)({ const Value t282437 = null; set(self, NM(127), t282437, SITE(186719)); t282437; });
(void)({ const bool t282438 = true; set(self, NM(1316), Value(t282438), SITE(186720)); t282438; });
return undefined;
}
// function 178727
Value w21748(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_113829 = c.fn->held_()[0]; const Value t_113831 = c.fn->held_()[1];  Value p2_113836 = c[0]; 
return ({ const Value t282595 = E2_113829; ({ const Value t282596[] = {p2_113836, t_113831, self}; invoke(t282595, NM(516), SITE(186874), t282596, uint32_t(3)); }); });
}
// frame 178963
Value w21777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113895 = c[0]; 
if (truthy(get(self, NM(81), SITE(187254)))) {
(void)({ const Value t282934 = get(self, NM(1436), SITE(187255)); ({ const Value t282935[] = {dt_113895}; invoke(t282934, NM(303), SITE(187256), t282935, uint32_t(1)); }); });
} else {
(void)({ const Value t282936 = get(self, NM(3939), SITE(187257)); ({ const Value t282937[] = {dt_113895}; invoke(t282936, NM(303), SITE(187258), t282937, uint32_t(1)); }); });
}
return undefined;
}
// closed 179076
Value w21805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t283064 = self; ({ const Value t283065[] = {TX(2979)}; invoke(t283064, NM(4148), SITE(187369), t283065, uint32_t(1)); }); });
return undefined;
}
// function 179082
Value w21808(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_113933 = c.fn->held_()[0]; const Value app_113918 = c.fn->held_()[1];  Value e_113934 = c[0]; 
Value b_113935 = ({ Value t283071; t283071 = ({ const Value t283072 = get(e_113934, NM(3659), SITE(187373)); const Value t283073 = get(t283072, NM(3660), SITE(187374)); if (t283073.none()) goto L283070; ({ const Value t283074[] = {TX(18352)}; call(t283073, t283072, t283074, uint32_t(1)); }); }); L283070: t283071; });
if (truthy(({ const Value t283075 = b_113935; truthy(t283075) ? t283075 : Value(!equal(n3_113933, TX(4890))); }))) {
(void)({ Value t283077; t283077 = ({ const Value t283078 = app_113918; const Value t283079 = get(t283078, NM(4150), SITE(187375)); if (t283079.none()) goto L283076; ({ const Value t283080[] = {Value(equal(n3_113933, TX(4890)))}; call(t283079, t283078, t283080, uint32_t(1)); }); }); L283076: t283077; });
}
Value o_113936 = ({ Value t283082; t283082 = ({ const Value t283083 = get(e_113934, NM(3659), SITE(187376)); const Value t283084 = get(t283083, NM(3660), SITE(187377)); if (t283084.none()) goto L283081; ({ const Value t283085[] = {TX(18353)}; call(t283084, t283083, t283085, uint32_t(1)); }); }); L283081: t283082; });
if (truthy(({ const Value t283086 = o_113936; truthy(t283086) ? t283086 : Value(!equal(n3_113933, TX(4890))); }))) {
(void)({ Value t283088; t283088 = ({ const Value t283089 = get(G.Runs_5355, NM(581), SITE(187378)); if (t283089.none()) goto L283087; ({ const Value t283090[] = {Value((equal(n3_113933, TX(4890)) ? num(get(get(o_113936, NM(86), SITE(187379)), NM(942), SITE(187380))) : 0.0))}; invoke(t283089, NM(2755), SITE(187381), t283090, uint32_t(1)); }); }); L283087: t283088; });
}
return undefined;
}
// here 179653
Value w21965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114272 = c[0]; 
Value who3_114273 = ({ const Value t284357 = ({ Value t284356 = made(SHAPE(1075), {TX(2967)}); element(t284356, get(get(self, NM(393), SITE(188764)), NM(451), SITE(188765))); }); truthy(t284357) ? t284357 : get(get(self, NM(393), SITE(188766)), NM(451), SITE(188767)); }); Value heard_114274 = ({ const Value t284358 = get(v_114272, NM(2036), SITE(188768)); ({ const Value t284359[] = {Value(function(w21966, "", 1, {}, 2))}; invoke(t284358, NM(386), SITE(188769), t284359, uint32_t(1)); }); }); Value l_114276 = Value(array());
if (!truthy(heard_114274)) {
return TX(2);
}
for (Walk t284360(get(v_114272, NM(2036), SITE(188770))); t284360.next();) { Value g_114287 = t284360.now();
for (Walk t284361(get(g_114287, NM(2033), SITE(188771))); t284361.next();) { Value c2_114288 = t284361.now();
if (truthy(({ const Value t284362 = get(c2_114288, NM(1069), SITE(188772)); !truthy(t284362) ? t284362 : Value(equal(f21967(get(c2_114288, NM(1069), SITE(188773))), who3_114273)); }))) {
{
Value k_114289 = element(get(c2_114288, NM(1069), SITE(188774)), 0.0);
(void)({ const Value t284363 = l_114276; ({ const Value t284364[] = {({ Obj* t284365 = object(3); copyInto(t284365, c2_114288); t284365->put(NM(512), (!equal(k_114289, TX(968)) ? get(c2_114288, NM(512), SITE(188775)) : (equal(who3_114273, TX(2967)) ? ({ const Value t284366 = get(c2_114288, NM(512), SITE(188776)); ({ const Value t284367[] = {regex(TX(18589), ""), TX(2)}; invoke(t284366, NM(1575), SITE(188777), t284367, uint32_t(2)); }); }) : (truthy(({ const Value t284368 = regex(TX(18591), ""); ({ const Value t284369[] = {get(c2_114288, NM(512), SITE(188778))}; invoke(t284368, NM(88), SITE(188779), t284369, uint32_t(1)); }); })) ? TX(18590) : TX(2))))); t284365->put(NM(2034), (equal(k_114289, TX(968)) ? get(g_114287, NM(91), SITE(188780)) : (equal(k_114289, TX(4614)) ? glue({element(({ const Value t284370 = get(c2_114288, NM(2034), SITE(188781)); ({ const Value t284371[] = {TX(1)}; invoke(t284370, NM(20), SITE(188782), t284371, uint32_t(1)); }); }), 0.0), TX(18592)}) : (equal(k_114289, TX(4613)) ? element(({ const Value t284372 = get(c2_114288, NM(2034), SITE(188783)); ({ const Value t284373[] = {TX(3622)}; invoke(t284372, NM(20), SITE(188784), t284373, uint32_t(1)); }); }), 0.0) : (equal(k_114289, TX(2952)) ? glue({TX(18593), element(({ const Value t284374 = get(g_114287, NM(39), SITE(188785)); ({ const Value t284375[] = {TX(2888)}; invoke(t284374, NM(20), SITE(188786), t284375, uint32_t(1)); }); }), 0.0)}) : get(c2_114288, NM(2034), SITE(188787))))))); Value{t284365}; })}; invoke(t284363, NM(2), SITE(188788), t284364, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t284378 = ({ const Value t284376 = get(heard_114274, NM(2033), SITE(188789)); ({ const Value t284377[] = {Value(function(w21968, "", 1, {who3_114273}, 2))}; invoke(t284376, NM(53), SITE(188790), t284377, uint32_t(1)); }); }); set(heard_114274, NM(2033), t284378, SITE(188791)); t284378; });
if (equal(who3_114273, TX(2967))) {
(void)({ const Value t284381 = ({ const Value t284379 = get(v_114272, NM(2036), SITE(188792)); ({ const Value t284380[] = {Value(function(w21969, "", 1, {}, 2))}; invoke(t284379, NM(53), SITE(188793), t284380, uint32_t(1)); }); }); set(v_114272, NM(2036), t284381, SITE(188794)); t284381; });
}
(void)({ const Value t284382 = l_114276; ({ const Value t284383[] = {Value(function(w21970, "", 2, {}, 2))}; invoke(t284382, NM(68), SITE(188795), t284383, uint32_t(1)); }); });
Value name_114277 = ({ Value t284385; t284385 = element(({ const Value t284387 = ({ const Value t284386 = element(G.HANDS_5123, who3_114273); if (t284386.none()) goto L284384; get(t284386, NM(65), SITE(188796)); }); ({ const Value t284388[] = {TX(249)}; invoke(t284387, NM(20), SITE(188797), t284388, uint32_t(1)); }); }), 0.0); L284384: t284385; }); Value head6_114278 = (equal(who3_114273, TX(2967)) ? TX(18594) : glue({TX(18595), name_114277, TX(18596)})); Value text_114279 = get(heard_114274, NM(39), SITE(188798)); Value risk_114280 = ({ Arr* t284389 = array(1); spread(t284389, ({ const Value t284390[] = {({ const Value t284393 = ({ const Value t284391 = l_114276; ({ const Value t284392[] = {Value(function(w21971, "", 1, {}, 2))}; invoke(t284391, NM(53), SITE(188799), t284392, uint32_t(1)); }); }); ({ const Value t284394[] = {Value(function(w21972, "", 1, {}, 2))}; invoke(t284393, NM(16), SITE(188800), t284394, uint32_t(1)); }); })}; construct(global(NM(488), SITE(188801)), t284390, uint32_t(1)); })); Value{t284389}; }); Value once3_114281 = (!equal(who3_114273, TX(2967)) ? get(element(G.HANDS_5123, who3_114273), NM(49), SITE(188802)) : (equal(lengthOf(risk_114280, SITE(188803)), Value(1.0)) ? element(risk_114280, 0.0) : TX(2))); Value mine5_114282 = (truthy(({ const bool t284398 = equal(who3_114273, TX(2967)); !t284398 ? Value(t284398) : once3_114281; })) ? glue({TX(18597), ({ const Value t284395 = element(once3_114281, 0.0); invoke(t284395, NM(2060), SITE(188804), nullptr, uint32_t(0)); }), ({ const Value t284396 = once3_114281; ({ const Value t284397[] = {Value(1.0)}; invoke(t284396, NM(237), SITE(188805), t284397, uint32_t(1)); }); })}) : once3_114281);
if (truthy(({ const bool t284399 = equal(who3_114273, TX(2967)); !t284399 ? Value(t284399) : once3_114281; }))) {
{
for (Walk t284400(l_114276); t284400.next();) { Value c2_114296 = t284400.now();
if (equal(get(c2_114296, NM(512), SITE(188806)), once3_114281)) {
(void)({ const Value t284401 = TX(2); set(c2_114296, NM(512), t284401, SITE(188807)); t284401; });
}
}
}
}
Value first3_114283 = ({ const Value t284402 = l_114276; ({ const Value t284403[] = {Value(0.0), Value(5.0)}; invoke(t284402, NM(237), SITE(188808), t284403, uint32_t(2)); }); }); Value more8_114284 = ({ const Value t284404 = l_114276; ({ const Value t284405[] = {Value(5.0)}; invoke(t284404, NM(237), SITE(188809), t284405, uint32_t(1)); }); });
(void)({ const Value t284406 = TX(2); set(heard_114274, NM(39), t284406, SITE(188810)); t284406; });
(void)({ const Value t284407 = TX(18598); set(heard_114274, NM(91), t284407, SITE(188811)); t284407; });
return glue({TX(18599), ({ const Value t284408[] = {head6_114278}; call(G.h3_6018, undefined, t284408, uint32_t(1)); }), TX(18426), ({ const Value t284409[] = {text_114279}; call(G.h3_6018, undefined, t284409, uint32_t(1)); }), TX(2739), (truthy(({ const Value t284411 = lengthOf(l_114276, SITE(188812)); !truthy(t284411) ? t284411 : mine5_114282; })) ? glue({TX(2796), ({ const Value t284410[] = {mine5_114282}; call(G.h3_6018, undefined, t284410, uint32_t(1)); }), TX(2739)}) : TX(2)), (truthy(({ const Value t284413 = lengthOf(l_114276, SITE(188813)); truthy(t284413) ? t284413 : Value(equal(who3_114273, TX(2967))); })) ? TX(2) : glue({TX(18600), ({ const Value t284412[] = {name_114277}; call(G.h3_6018, undefined, t284412, uint32_t(1)); }), TX(18601)})), ({ const Value t284416 = ({ const Value t284414 = first3_114283; ({ const Value t284415[] = {Value(function(w21973, "", 1, {self}, 2))}; invoke(t284414, NM(16), SITE(188814), t284415, uint32_t(1)); }); }); ({ const Value t284417[] = {TX(2)}; invoke(t284416, NM(17), SITE(188815), t284417, uint32_t(1)); }); }), (truthy(lengthOf(more8_114284, SITE(188818))) ? ({ const Value t284418 = self; ({ const Value t284419[] = {glue({TX(18602), who3_114273}), TX(18603), Value(toStr(lengthOf(more8_114284, SITE(188816)))), TX(2), Value(function(w21974, "", 0, {more8_114284, self}, 2)), Value(true)}; invoke(t284418, NM(4162), SITE(188817), t284419, uint32_t(6)); }); }) : TX(2)), TX(2783)});
}
// function 180082
Value w22036(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6082, undefined, nullptr, uint32_t(0))));
}
// owe 180703
Value w22079(const Call& c) { Globals& G = *now_; (void)c;     Value b_114471 = c[0]; 
(void)(G.owed_6128 = b_114471);
(void)({ const Value t285253[] = {Value(function(w22080, "", 0, {}, 2)), Value(80.0)}; call(global(NM(583), SITE(189584)), undefined, t285253, uint32_t(2)); });
return undefined;
}
// stays 180714
Value w22081(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114473 = G.maybe_6126;
if (!truthy(m3_114473)) {
return undefined;
}
(void)(G.maybe_6126 = null);
(void)(G.late2_6127 = null);
(void)({ const Value t285256[] = {get(m3_114473, NM(160), SITE(189589))}; call(global(NM(1253), SITE(189588)), undefined, t285256, uint32_t(1)); });
(void)({ const Value t285257 = G.eaten_6125; ({ const Value t285258[] = {get(get(m3_114473, NM(252), SITE(189590)), NM(2427), SITE(189591))}; invoke(t285257, NM(246), SITE(189592), t285258, uint32_t(1)); }); });
(void)({ const Value t285259 = get(get(m3_114473, NM(135), SITE(189593)), NM(18), SITE(189594)); ({ const Value t285260[] = {TX(65)}; invoke(t285259, NM(2446), SITE(189595), t285260, uint32_t(1)); }); });
(void)({ const Value t285261[] = {get(m3_114473, NM(80), SITE(189596)), get(m3_114473, NM(252), SITE(189597))}; call(G.handTo_6123, undefined, t285261, uint32_t(2)); });
return undefined;
}
// handDown 180898
Value w22104(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6073) {
return undefined;
}
(void)(G.handSelf_6153 = false);
(void)(G.handOff_6152 = G.handOn_6150);
if (!truthy(G.handOff_6152)) {
(void)({ const Value t285407[] = {call(G.keeps2_6162, undefined, nullptr, uint32_t(0))}; call(G.takes2_6163, undefined, t285407, uint32_t(1)); });
}
(void)({ const Value t285408[] = {Value(!truthy(G.handOn_6150))}; call(G.hand6_6154, undefined, t285408, uint32_t(1)); });
(void)(G.handAt_6151 = ({ const Value t285409 = global(NM(580), SITE(189775)); invoke(t285409, NM(581), SITE(189776), nullptr, uint32_t(0)); }));
(void)(G.pulled_6155 = !truthy(G.handOff_6152));
return undefined;
}
// function 181078
Value w22129(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6190 = Value(0.0));
(void)({ const Value t285541[] = {Value(false)}; call(G.power_6196, undefined, t285541, uint32_t(1)); });
return undefined;
}
// function 181530
Value w22207(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285846 = get(G.body2_6032, NM(18), SITE(190202)); ({ const Value t285847[] = {TX(13940)}; invoke(t285846, NM(2446), SITE(190203), t285847, uint32_t(1)); }); });
}
// function 181619
Value w22245(const Call& c) { Globals& G = *now_; (void)c;   const Value item_114633 = c.fn->held_()[0]; const Value q2_114629 = c.fn->held_()[1]; const Value k_114628 = c.fn->held_()[2]; const bool many4_114630 = truthy(c.fn->held_()[3]);  Value v_114642 = c[0]; 
return (!truthy(({ const Value t285988 = global(NM(181), SITE(190279)); ({ const Value t285989[] = {v_114642}; invoke(t285988, NM(1506), SITE(190280), t285989, uint32_t(1)); }); })) ? f22243(f22240(v_114642, q2_114629), k_114628, many4_114630, q2_114629) : glue({TX(18785), element(v_114642, 0.0), TX(18786), (({ Value t285977 = G.openG_6268; equal(t285977, element(v_114642, 0.0)); }) ? TX(378) : TX(2)), TX(18417), Value(({ Value t285978 = G.openG_6268; equal(t285978, element(v_114642, 0.0)); })), TX(14011), element(v_114642, 0.0), TX(18787), ({ const Value t285981 = ({ const Value t285979 = element(v_114642, 1.0); ({ const Value t285980[] = {Value(function(w22246, "", 1, {q2_114629}, 2))}; invoke(t285979, NM(16), SITE(190275), t285980, uint32_t(1)); }); }); ({ const Value t285982[] = {TX(64)}; invoke(t285981, NM(17), SITE(190276), t285982, uint32_t(1)); }); }), TX(18313), G.CHEV_6271, TX(4922), (({ Value t285987 = G.openG_6268; equal(t285987, element(v_114642, 0.0)); }) ? glue({TX(18788), ({ const Value t285985 = ({ const Value t285983 = element(v_114642, 1.0); ({ const Value t285984[] = {Value(function(w22247, "", 1, {item_114633, q2_114629, k_114628, Value(many4_114630)}, 2))}; invoke(t285983, NM(16), SITE(190277), t285984, uint32_t(1)); }); }); ({ const Value t285986[] = {TX(2)}; invoke(t285985, NM(17), SITE(190278), t285986, uint32_t(1)); }); }), TX(2783)}) : TX(2))}));
}
// function 181864
Value w22347(const Call& c) { Globals& G = *now_; (void)c;     Value k_114790 = c[0]; 
return Value(({ Value t286632 = element(get(G.tour_6350, NM(206), SITE(190830)), k_114790); equal(t286632, element(G.TOUR_4982, k_114790)); }));
}
// drive 182411
Value w22421(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114857 = c[0]; Value o_114858 = c[1]; 
return ({ const Value t287056 = G.runs4_6358; ({ const Value t287057[] = {car3_114857, o_114858}; invoke(t287056, NM(1927), SITE(191217), t287057, uint32_t(2)); }); });
}
// hold3 182527
Value w22454(const Call& c) { (void)c;     Value down5_114889 = c[0]; Value up6_114890 = c[1]; 
return made(SHAPE(2992), {down5_114889, up6_114890});
}
// function 183227
Value w22523(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4420, undefined, nullptr, uint32_t(0));
for (Walk t287442(listed({get(G.tour_6350, NM(157), SITE(191531)), get(G.tour_6350, NM(127), SITE(191532))})); t287442.next();) { Value w_114950 = t287442.now();
if (truthy(w_114950)) {
(void)({ Value t287444; t287444 = ({ const Value t287446 = get(({ const Value t287445[] = {w_114950}; call(G.liveOf_2029, undefined, t287445, uint32_t(1)); }), NM(1389), SITE(191533)); if (t287446.none()) goto L287443; invoke(t287446, NM(205), SITE(191534), nullptr, uint32_t(0)); }); L287443: t287444; });
}
}
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f62, "flow.js:8 stream"},
{(const void*)f253, "alpsview.js:14 X"},
{(const void*)w431, "road.js:50 function"},
{(const void*)f436, "road.js:171 chapter2"},
{(const void*)f668, "carart.js:1432 grad"},
{(const void*)f701, "roadfine.js:65 at15"},
{(const void*)w762, "lampmap.js:14 patch2"},
{(const void*)f954, "wildkin.js:31 monkey"},
{(const void*)f1100, "restplace.js:23 near13"}, {(const void*)w1100, "restplace.js:23 near13"},
{(const void*)w1149, "restplace.js:83 function"},
{(const void*)w1295, "stationlocal.js:133 function"},
{(const void*)g1296, "stationlocal.js:134 function"}, {(const void*)w1296, "stationlocal.js:134 function"},
{(const void*)w1326, "stationlocal.js:151 function"},
{(const void*)g1409, "stationwild.js:33 function"}, {(const void*)w1409, "stationwild.js:33 function"},
{(const void*)w1410, "stationwild.js:33 function"},
{(const void*)w1474, "stationwild.js:60 function"},
{(const void*)g1566, "stationrest.js:71 function"}, {(const void*)w1566, "stationrest.js:71 function"},
{(const void*)w1618, "stationmoonrest.js:40 function"},
{(const void*)w1619, "stationmoonrest.js:40 function"},
{(const void*)w1700, "stationmoon.js:31 function"},
{(const void*)w1710, "stationmoon.js:33 function"},
{(const void*)f1825, "clouds.js:204 high4"},
{(const void*)g1840, "weather.js:228 fetchLive"}, {(const void*)w1840, "weather.js:228 fetchLive"},
{(const void*)f1914, "roadcut.js:48 lay3"},
{(const void*)w1921, "groundwork.js:16 function"},
{(const void*)f2148, "roadview.js:420 face6"},
{(const void*)f2238, "roadview.js:571 at15"}, {(const void*)w2238, "roadview.js:571 at15"},
{(const void*)f2277, "roadview.js:670 tall2"},
{(const void*)f2411, "roadview.js:290 signAt"},
{(const void*)w2559, "nevadaview.js:95 function"},
{(const void*)f2571, "nevadaview.js:116 path4"},
{(const void*)f2655, "nevadaland.js:129 free4"},
{(const void*)w2714, "nevadacity.js:132 function"},
{(const void*)w2782, "africaview.js:91 function"},
{(const void*)f2885, "asiaview.js:141 wall"},
{(const void*)f2907, "asiaview.js:166 either3"},
{(const void*)f2910, "asiaview.js:170 path4"},
{(const void*)f2972, "asiaplaces.js:122 rr2"}, {(const void*)w2972, "asiaplaces.js:122 rr2"},
{(const void*)f2981, "asiaplaces.js:137 citystreet"},
{(const void*)f3010, "africaplaces.js:84 medinahouse"}, {(const void*)w3010, "africaplaces.js:84 medinahouse"},
{(const void*)w3053, "floridaview.js:92 function"},
{(const void*)f3058, "floridaview.js:109 grass"},
{(const void*)f3187, "moontown.js:147 lanterns"},
{(const void*)w3189, "moontown.js:149 function"},
{(const void*)w3255, "mooncity.js:108 function"},
{(const void*)w3278, "mooncity.js:125 function"},
{(const void*)f3301, "mooncity.js:146 inside6"},
{(const void*)f3402, "moonsky.js:48 at15"},
{(const void*)f3416, "moonlockview.js:38 G17"},
{(const void*)f3438, "moonlockview.js:95 at15"},
{(const void*)f3458, "mooncars.js:27 extra"},
{(const void*)f3480, "dreamview.js:38 r"},
{(const void*)f3538, "japankit.js:152 tea"},
{(const void*)w3735, "japansights.js:56 function"},
{(const void*)f3738, "japansights.js:60 shrines"}, {(const void*)w3738, "japansights.js:60 shrines"},
{(const void*)w3793, "japanview.js:11 function"},
{(const void*)f3858, "gorge.js:56 r"}, {(const void*)w3858, "gorge.js:56 r"},
{(const void*)w3977, "earth.js:86 function"},
{(const void*)f4149, "sites.js:317 stroke"},
{(const void*)f4272, "form3.js:50 depth"},
{(const void*)w4341, "form3.js:116 function"},
{(const void*)f4460, "houses.js:58 w"},
{(const void*)w4470, "lineup.js:41 tone3"},
{(const void*)f4495, "storypeople.js:36 P16"},
{(const void*)f4503, "meet.js:7 meet"}, {(const void*)w4503, "meet.js:7 meet"},
{(const void*)f4588, "lines.js:10 w"},
{(const void*)w4806, "solid.js:76 f3"},
{(const void*)f5042, "sides.js:10 poly2"},
{(const void*)f5068, "scene.js:213 person4"}, {(const void*)w5068, "scene.js:213 person4"},
{(const void*)w5156, "echo.js:11 function"},
{(const void*)w5312, "story.js:532 function"},
{(const void*)f5409, "career.js:433 offer"},
{(const void*)f5470, "career.js:741 pairOff"},
{(const void*)w5523, "career.js:886 south"},
{(const void*)w5543, "career.js:923 function"},
{(const void*)w5556, "career.js:927 function"},
{(const void*)f5682, "shopunder.js:11 lying3"},
{(const void*)f5808, "shopdrive.js:36 f3"},
{(const void*)w5851, "shophome.js:52 function"},
{(const void*)w5889, "shophome.js:68 function"},
{(const void*)w5906, "shophome.js:114 function"},
{(const void*)w5949, "shopshed.js:141 shedBlown"},
{(const void*)w6013, "shopshed.js:231 view"},
{(const void*)w6031, "shopshed.js:251 at"},
{(const void*)w6062, "shopshed.js:272 fx"},
{(const void*)w6091, "shopshed.js:301 function"},
{(const void*)f6107, "shoppaint.js:43 scene3"}, {(const void*)w6107, "shoppaint.js:43 scene3"},
{(const void*)w6113, "shoppaint.js:52 function"},
{(const void*)f6155, "shopacts.js:61 hoisting"},
{(const void*)w6205, "shopacts.js:152 function"},
{(const void*)w6222, "shoplines.js:39 function"},
{(const void*)w6231, "shopvoice.js:22 function"},
{(const void*)w6245, "shopdeal.js:26 function"},
{(const void*)f6417, "main.js:339 setLevel"}, {(const void*)w6417, "main.js:339 setLevel"},
{(const void*)f6448, "main.js:678 wander"},
{(const void*)w6486, "clocks.js:1 under"},
{(const void*)w6492, "units.js:21 dec"},
{(const void*)w6555, "draw.js:175 roomy"},
{(const void*)w6582, "draw.js:215 function"},
{(const void*)w6622, "draw.js:269 function"},
{(const void*)w6646, "draw.js:311 push"},
{(const void*)w6663, "draw.js:346 draw"},
{(const void*)w6673, "draw.js:362 function"},
{(const void*)w6680, "dials2.js:3 classics"},
{(const void*)w6722, "dials2.js:94 back"},
{(const void*)w6748, "dials2.js:171 function"},
{(const void*)w6860, "dials2.js:438 function"},
{(const void*)w6980, "dials.js:193 live"},
{(const void*)w7124, "dials.js:451 pos"},
{(const void*)w7149, "dials.js:525 each"},
{(const void*)w7283, "clocks.js:253 function"},
{(const void*)w7427, "motion.js:75 metres"},
{(const void*)w7473, "peoples.js:19 za"},
{(const void*)w7484, "peoples.js:48 own2"},
{(const void*)w7535, "leafwork.js:10 area"},
{(const void*)w7540, "leafwork.js:51 workOf"},
{(const void*)w7605, "water.js:83 at"},
{(const void*)w7614, "germanyview.js:5 sun"},
{(const void*)w7730, "germanydom.js:56 function"},
{(const void*)f7887, "alpsview.js:47 H6"}, {(const void*)w7887, "alpsview.js:47 H6"},
{(const void*)f7898, "alpsview.js:63 rise"},
{(const void*)w7950, "alpsview.js:142 football"},
{(const void*)w7964, "alpsview.js:155 skiers"},
{(const void*)w8011, "germanysights.js:69 function"},
{(const void*)w8073, "germanyland.js:6 sandstone"},
{(const void*)w8243, "germanylittles.js:105 bonfire"},
{(const void*)w8385, "paint.js:97 wear3"},
{(const void*)w8432, "carart.js:1320 function"},
{(const void*)w8440, "carart.js:1332 rubyOf"},
{(const void*)w8455, "carart.js:1337 lumOf"},
{(const void*)w8461, "carart.js:1340 function"},
{(const void*)w8498, "roadcars.js:80 skis"},
{(const void*)w8702, "roadhand.js:19 rail"},
{(const void*)w8741, "roadhand.js:149 S_"},
{(const void*)w8761, "traffic.js:19 function"},
{(const void*)w8791, "traffic.js:79 spell"},
{(const void*)w8834, "figure.js:5 lim"},
{(const void*)w8901, "figure.js:74 up"},
{(const void*)w8908, "figure.js:81 hold"},
{(const void*)w8982, "fauna.js:113 spell"},
{(const void*)w9051, "roadside.js:59 cap4"},
{(const void*)w9096, "roadyard.js:66 function"},
{(const void*)w9150, "stationkinds.js:34 function"},
{(const void*)w9174, "stationkinds.js:112 function"},
{(const void*)w9180, "stationkinds.js:151 palm"},
{(const void*)w9214, "roadstop.js:123 function"},
{(const void*)w9268, "stationlocal.js:10 function"},
{(const void*)g9305, "stationrest.js:28 function"}, {(const void*)w9305, "stationrest.js:28 function"},
{(const void*)w9483, "stationlife.js:106 back"},
{(const void*)w9557, "stationlife.js:195 behind"},
{(const void*)w9634, "stationlife.js:263 basin"},
{(const void*)w9666, "stationlife.js:267 tent"},
{(const void*)w9667, "stationlife.js:267 grill"},
{(const void*)w9751, "shopthings.js:1 brick"},
{(const void*)w9770, "shopthings.js:1 hoistHook"},
{(const void*)w9850, "roadage.js:91 function"},
{(const void*)w9878, "roadage.js:139 function"},
{(const void*)w9896, "roadage.js:160 function"},
{(const void*)w9944, "cloudpaint.js:133 function"},
{(const void*)w9991, "clouds.js:115 constructor"},
{(const void*)w10028, "weather.js:87 function"},
{(const void*)w10171, "weatherview.js:73 fronts"},
{(const void*)w10224, "shopthings.js:25 r"},
{(const void*)w10228, "shopthings.js:28 p"},
{(const void*)w10323, "shopwrecks.js:4 extras"},
{(const void*)w10325, "shopwrecks.js:6 hex2"},
{(const void*)w10344, "shopwrecks.js:77 function"},
{(const void*)w10421, "light.js:10 hex3"},
{(const void*)f10695, "alpsland.js:32 r"},
{(const void*)w10713, "alpsland.js:70 function"},
{(const void*)w10765, "alpslittles.js:27 chestnuts"},
{(const void*)w10782, "alpslittles.js:56 iceposts"},
{(const void*)w10978, "nevadaview.js:296 function"},
{(const void*)w11158, "nevadasights.js:40 function"},
{(const void*)w11171, "nevadasights.js:53 cliffhouse"},
{(const void*)w11283, "nevadalittles.js:14 tint"},
{(const void*)f11444, "nevadacity.js:31 sh3"},
{(const void*)w11485, "nevadacity.js:144 over32"},
{(const void*)w11508, "nevada.js:92 function"},
{(const void*)w11516, "africaplants.js:9 umbrella4"},
{(const void*)w11544, "africaplants.js:31 bare2"},
{(const void*)w11564, "africaplants.js:32 tuft"},
{(const void*)w11793, "stalls.js:14 onStreet"},
{(const void*)w11855, "africamarket.js:31 function"},
{(const void*)w11968, "asiaview.js:193 function"},
{(const void*)w12059, "asiaview.js:370 walkers"},
{(const void*)w12087, "asiaplaces.js:18 toddy"},
{(const void*)w12214, "africaplaces.js:82 wins"},
{(const void*)w12358, "africa.js:86 species"},
{(const void*)w12403, "asiabazaar.js:23 cane"},
{(const void*)w12441, "asiabazaar.js:61 tree2"},
{(const void*)w12480, "asia.js:34 in"},
{(const void*)w12625, "floridaview.js:228 shades"},
{(const void*)w12638, "floridaview.js:241 function"},
{(const void*)w12735, "floridaplaces.js:141 cabin"},
{(const void*)f12742, "floridaplaces.js:149 s2"},
{(const void*)w12760, "floridaplaces.js:165 function"},
{(const void*)w12786, "floridaplaces.js:197 at15"},
{(const void*)w12855, "floridaplaces.js:260 manateesign"},
{(const void*)w12878, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12935, "florida.js:33 function"},
{(const void*)w13082, "moontown.js:9 function"},
{(const void*)w13136, "moontown.js:76 kid2"},
{(const void*)w13146, "moontown.js:90 chess"},
{(const void*)w13267, "moonlockview.js:16 base5"},
{(const void*)w13393, "dreamview.js:105 lander"},
{(const void*)w13405, "dreamview.js:116 habitat"},
{(const void*)w13423, "dreamview.js:143 golfer"},
{(const void*)w13589, "japantokyo.js:156 alley"},
{(const void*)w13590, "japantokyo.js:156 function"},
{(const void*)w13697, "japanplaces.js:79 steamfield"},
{(const void*)w13733, "japanlittles.js:26 step3"},
{(const void*)w13741, "japanlittles.js:37 crowBird"},
{(const void*)w13773, "japanlittles.js:74 fireflies"},
{(const void*)w13839, "japanlittles.js:139 lavender"},
{(const void*)w13859, "japancars.js:36 pumpAt"},
{(const void*)w13944, "track.js:44 bow2"},
{(const void*)w13959, "stamps.js:22 run9"},
{(const void*)w14018, "gorge.js:63 function"},
{(const void*)w14024, "bridges.js:36 function"},
{(const void*)f14053, "roofs.js:17 frost"},
{(const void*)w14095, "roofs.js:106 function"},
{(const void*)w14098, "roofs.js:111 passhotel"},
{(const void*)w14211, "sites.js:55 truck"},
{(const void*)w14261, "sites.js:127 blocks"},
{(const void*)w14412, "close.js:23 function"},
{(const void*)f14453, "moon.js:50 across3"}, {(const void*)w14453, "moon.js:50 across3"},
{(const void*)w14486, "moon.js:74 function"},
{(const void*)w14565, "moon.js:146 function"},
{(const void*)w14642, "moon.js:172 work"},
{(const void*)f14661, "moon.js:202 r"},
{(const void*)w14673, "moon.js:221 function"},
{(const void*)w14674, "moon.js:221 function"},
{(const void*)f14688, "moon.js:238 F7"},
{(const void*)w14798, "loose.js:45 bit"},
{(const void*)w14863, "scene.js:41 free"},
{(const void*)w14906, "scene.js:115 eased"},
{(const void*)w14996, "scene.js:213 function"},
{(const void*)w15029, "scene.js:252 signSpot"},
{(const void*)f15070, "scene.js:284 lift6"},
{(const void*)w15089, "scene.js:300 function"},
{(const void*)w15172, "scene.js:428 market"},
{(const void*)w15187, "scene.js:448 function"},
{(const void*)w15208, "sky.js:37 tend"},
{(const void*)w15249, "pen.js:36 function"},
{(const void*)w15329, "traffic.js:124 back"},
{(const void*)w15341, "traffic.js:140 face"},
{(const void*)w15481, "traffic.js:409 back"},
{(const void*)w15521, "traffic.js:469 function"},
{(const void*)w15529, "traffic.js:483 function"},
{(const void*)w15559, "traffic.js:538 lid2"},
{(const void*)w15575, "traffic.js:568 crowd2"},
{(const void*)w15648, "traffic.js:670 face"},
{(const void*)w15702, "eight.js:362 function"},
{(const void*)w15736, "young.js:5 once2"},
{(const void*)w15862, "street.js:18 bars4"},
{(const void*)w15874, "street.js:149 dash"},
{(const void*)w15927, "icons.js:7 el"},
{(const void*)w16139, "hoods.js:11 fold"},
{(const void*)w16153, "hoods.js:31 plain9"},
{(const void*)w16178, "hoods.js:72 draw"},
{(const void*)w16485, "others.js:53 function"},
{(const void*)w16488, "others.js:58 beam2"},
{(const void*)w16647, "room.js:11 curve4"},
{(const void*)w16666, "room.js:34 box"},
{(const void*)w16670, "room.js:39 ground"},
{(const void*)w16816, "cab.js:56 lowest"},
{(const void*)w16864, "heat.js:12 function"},
{(const void*)w16920, "scene.js:192 key3"},
{(const void*)f17004, "scene.js:558 spin"},
{(const void*)w17069, "crash.js:42 outside"},
{(const void*)w17080, "crash.js:86 marks"},
{(const void*)w17106, "ride.js:13 rest"},
{(const void*)w17286, "garage.js:85 function"},
{(const void*)w17406, "crowd.js:310 function"},
{(const void*)w17484, "surroundlife.js:83 function"},
{(const void*)w17608, "surroundlife.js:206 warm15"},
{(const void*)w17642, "surround.js:39 function"},
{(const void*)w17730, "surround.js:131 function"},
{(const void*)w17778, "surround.js:166 function"},
{(const void*)w17872, "station.js:37 cue"},
{(const void*)w17879, "station.js:53 scene"},
{(const void*)w17896, "station.js:98 function"},
{(const void*)w18177, "stage.js:159 desk"},
{(const void*)w18187, "venue.js:7 function"},
{(const void*)w18291, "venue.js:163 marks"},
{(const void*)w18317, "roaddock.js:23 pass"},
{(const void*)w18361, "tour.js:26 function"},
{(const void*)w18364, "tour.js:30 fresh"},
{(const void*)w18373, "tour.js:47 function"},
{(const void*)w18417, "tour.js:138 function"},
{(const void*)f18466, "tour.js:238 put7"},
{(const void*)f18559, "hello.js:77 band7"},
{(const void*)w18638, "story.js:41 none"},
{(const void*)w18808, "story.js:347 then"},
{(const void*)w18888, "story.js:489 function"},
{(const void*)w18913, "career.js:14 r3"},
{(const void*)w19134, "career.js:496 text"},
{(const void*)w19228, "career.js:590 repay"},
{(const void*)w19338, "career.js:918 suits3"},
{(const void*)w19414, "career.js:1007 function"},
{(const void*)w19503, "career.js:1065 short"},
{(const void*)w19522, "careerrun.js:38 to"},
{(const void*)w19535, "careerrun.js:62 hit3"},
{(const void*)w19579, "shoprudy.js:58 dying"},
{(const void*)w19696, "shopollie.js:1 ALWAYS"},
{(const void*)w19742, "shopollie.js:5 S17"},
{(const void*)w19792, "shopollie.js:103 function"},
{(const void*)w19823, "shopollie.js:119 weeks"},
{(const void*)w19900, "shophome.js:1 HIGH"},
{(const void*)w19944, "shopdrive.js:26 light4"},
{(const void*)w20092, "shophome.js:137 function"},
{(const void*)w20180, "shopshed.js:94 function"},
{(const void*)w20213, "shopshed.js:115 play"},
{(const void*)w20249, "shoppaint.js:22 mist4"},
{(const void*)w20411, "shoplife.js:57 function"},
{(const void*)w20442, "shopvoice.js:81 quiet3"},
{(const void*)w20454, "shopsound.js:27 function"},
{(const void*)w20480, "shopsound.js:54 drift"},
{(const void*)w20486, "shopsound.js:67 silence"},
{(const void*)w20585, "shop.js:112 function"},
{(const void*)w20672, "shopdeal.js:55 function"},
{(const void*)w20703, "shopbig.js:9 spot5"},
{(const void*)w20905, "firstevening.js:99 wall"},
{(const void*)w20977, "tin.js:12 function"},
{(const void*)w21038, "tin.js:110 function"},
{(const void*)f21056, "lastweek.js:51 make6"},
{(const void*)w21080, "lastweek.js:91 shine"},
{(const void*)w21130, "weekcard.js:84 function"},
{(const void*)w21149, "weekcard.js:100 heardshop"},
{(const void*)w21305, "weekcard.js:205 hold"},
{(const void*)w21322, "storynear.js:102 function"},
{(const void*)w21356, "storyart.js:52 back"},
{(const void*)w21395, "storyart.js:86 magnet"},
{(const void*)w21544, "storyart.js:164 link"},
{(const void*)w21716, "storyart.js:229 function"},
{(const void*)w21730, "storyart.js:246 pic"},
{(const void*)w21748, "storyart.js:267 function"},
{(const void*)w21777, "storyview.js:68 frame"},
{(const void*)w21805, "careerview.js:71 closed"},
{(const void*)w21808, "careerview.js:72 function"},
{(const void*)w21965, "careerview.js:255 here"},
{(const void*)w22036, "main.js:90 function"},
{(const void*)w22079, "main.js:229 owe"},
{(const void*)w22081, "main.js:229 stays"},
{(const void*)w22104, "main.js:264 handDown"},
{(const void*)w22129, "main.js:282 function"},
{(const void*)w22207, "main.js:342 function"},
{(const void*)w22245, "main.js:377 function"},
{(const void*)w22347, "main.js:452 function"},
{(const void*)w22421, "main.js:529 drive"},
{(const void*)w22454, "main.js:548 hold3"},
{(const void*)w22523, "main.js:683 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
