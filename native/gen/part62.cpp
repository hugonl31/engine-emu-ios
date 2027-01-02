#include "game.hpp"
// function 9131
Value w13(const Call& c) { (void)c;   const double lean6_8652 = num(c.fn->held_()[0]); const double R6_8647 = num(c.fn->held_()[1]); const double hy2_8653 = num(c.fn->held_()[2]);  Value e_8687 = c[0]; 
return listed({Value((lean6_8652 + ((std::cos((num(e_8687) * 1.047)) * R6_8647) * 0.24))), Value((hy2_8653 + ((std::sin((num(e_8687) * 1.047)) * R6_8647) * 0.22)))});
}
// function 9283
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8829 = num(c.fn->held_()[0]); Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8701 = c.fn->held_()[2];  Value p_8837 = c[0]; 
return (truthy(({ Value t418 = element(p_8837, 0.0); f18(t418, element(p_8837, 1.0), y02_8705, leafy_8701); })) ? p_8837 : listed({({ const Value t416[] = {element(p_8837, 0.0), Value(mid6_8829), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8705->v; Jmax(num(t417), num(element(p_8837, 1.0))); }))}));
}
// of4 23930
Value f295(Value k_10763, Value F6_10761) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10761; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10763}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// lay5 24116
Value f315(Value m3_10883, double f3_10884, Value ctx_10777, Value base11_10805, Value o_10782, Value P15_10794, Value sun_10799, Value lum2_10798) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10777; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10777, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10777; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10805) * f3_10884); set(ctx_10777, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10777; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10782, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10794, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10883, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10794, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10883, NM(239), SITE(2448))), get(m3_10883, NM(7), SITE(2451)), Value((-num(get(m3_10883, NM(8), SITE(2452))))), get(m3_10883, NM(4), SITE(2453)), get(m3_10883, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10805) * f3_10884); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10799}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10794, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10777, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10777; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10782, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10798, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10798, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10794, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10883, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10794, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10883, NM(189), SITE(2460))), get(m3_10883, NM(7), SITE(2463)), Value((-num(get(m3_10883, NM(8), SITE(2464))))), get(m3_10883, NM(4), SITE(2465)), get(m3_10883, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10883, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10777; ({ const Value t4415[] = {get(m3_10883, NM(216), SITE(2469)), get(m3_10883, NM(7), SITE(2470)), Value((-num(get(m3_10883, NM(8), SITE(2471))))), get(m3_10883, NM(4), SITE(2472)), get(m3_10883, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10777; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// lorry 24912
Value f346(bool deep4_11098, double l_11099, double turn8_11100, Value blur3_11101, Value ctx_10777, Value tone3_10795, Value base11_10805) { 

(void)({ const Value t5383 = base11_10805; set(ctx_10777, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10777, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11099); set(ctx_10777, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11104 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11104, ctx_10777, turn8_11100, tone3_10795);
if (deep4_11098) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10777, turn8_11100, tone3_10795);
(void)f347(0.2, C7_11104, ctx_10777, turn8_11100, tone3_10795);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10777, turn8_11100, tone3_10795);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10777, tone3_10795, base11_10805, blur3_11101);
(void)f347(0.29, C7_11104, ctx_10777, turn8_11100, tone3_10795);
}
}
return undefined;
}
// draw 37314
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_11272 = c.fn->held_()[0]; const Value far8_11273 = c.fn->held_()[1]; const Value q2_11270 = c.fn->held_()[2]; const Value P15_11268 = c.fn->held_()[3];  Value tall2_11287 = c[0]; 
(void)({ const Value t5793 = tall2_11287; set(near14_11272, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11273)) {
(void)({ const Value t5794 = tall2_11287; set(far8_11273, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11270; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11268, near14_11272, far8_11273}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11273)) {
(void)({ const Value t5800[] = {far8_11273, q2_11270, P15_11268, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near14_11272, q2_11270, P15_11268, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// line10 42491
Value f550(double u0_12638, double u1_12639, Value up6_12640, Value c2_12615, Value X_12619, double d_12622, double W9_12624, Value m3_12618, Value y_12620, double H7_12625, Value i_12612) { 
{ double e_12641 = 0.0;
for (; (e_12641 <= 26.0); (e_12641 = (e_12641 + 1.0))) {
{
double u_12642 = (u0_12638 + (((u1_12639 - u0_12638) * e_12641) / 26.0));
(void)({ const Value t8509 = c2_12615; ({ const Value t8510[] = {add(X_12619, Value((((d_12622 * W9_12624) * u_12642) * num(m3_12618)))), Value((num(y_12620) - (num(({ double t8512 = f549(u_12642, H7_12625, i_12612); add(Value(t8512), ({ const Value t8511[] = {Value(u_12642)}; call(up6_12640, undefined, t8511, uint32_t(1)); })); })) * num(m3_12618))))}; invoke(t8509, NM(276), SITE(5219), t8510, uint32_t(2)); }); });
}
} }
return undefined;
}
// man4 43650
Value f573(double x_12864, double y_12865, Value q2_12866, Value P15_12840, Value a2_12841, double b_12842, Value K2_12839, Value L5_12847, Value on14_12846) { Globals& G = *now_; 
(void)({ const Value t8894 = P15_12840; ({ const Value t8895[] = {add(a2_12841, Value(x_12864)), Value(((b_12842 + y_12865) + 1.54)), Value(0.12), f569(G.SKIN_1309, MISSING, K2_12839, L5_12847, on14_12846), Value(false)}; invoke(t8894, NM(349), SITE(5427), t8895, uint32_t(5)); }); });
(void)f572((x_12864 - 0.22), (y_12865 + 0.75), 0.44, 0.66, q2_12866, 0.6, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846);
if (!truthy(y_12865)) {
(void)f572((x_12864 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_12840, a2_12841, b_12842, K2_12839, L5_12847, on14_12846);
}
return undefined;
}
// sun 45364
Value f579(Value q2_12900, Value K2_12872, Value dim15_12885, Value css12_12878, Value mixc18_12879, Value o_12876, Value L5_12880) { 
return (less(get(K2_12872, NM(559), SITE(5501)), Value(0.3), 1) ? f578(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880) : ({ const Value t8985[] = {({ const Value t8986[] = {({ const Value t8987 = K2_12872; ({ const Value t8988[] = {get(o_12876, NM(522), SITE(5496)), ({ const Value t8989 = L5_12880; ({ const Value t8990[] = {q2_12900}; invoke(t8989, NM(624), SITE(5497), t8990, uint32_t(1)); }); })}; invoke(t8987, NM(372), SITE(5498), t8988, uint32_t(2)); }); }), get(L5_12880, NM(104), SITE(5499)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12880, NM(502), SITE(5500)))))))}; call(mixc18_12879, undefined, t8986, uint32_t(3)); })}; call(css12_12878, undefined, t8985, uint32_t(1)); }));
}
// open_ 47898
Value f662(Value sights9_13275, Value seen4_13274, Box* x2_13457, Value was_13276, Value put__13277) { 
Value l_13464 = ({ const Value t10163 = sights9_13275; ({ const Value t10164[] = {Value(function(w663, "", 1, {seen4_13274, Value(reinterpret_cast<uint64_t>(x2_13457), 0), put__13277}, 2))}; invoke(t10163, NM(70), SITE(6205), t10164, uint32_t(1)); }); }); Value n4_13465 = ({ const Value t10165 = l_13464; ({ const Value t10166[] = {Value(function(w664, "", 1, {was_13276}, 2))}; invoke(t10165, NM(70), SITE(6206), t10166, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13465, SITE(6207))) ? n4_13465 : l_13464);
}
// F6 48572
Value f799(Value s2_14006, Value C7_13997, Value sc_13985, Value out10_13987) { 
Value p_14007 = ({ const Value t10838 = C7_13997; ({ const Value t10839[] = {s2_14006}; invoke(t10838, NM(75), SITE(6733), t10839, uint32_t(1)); }); });
if (!truthy(p_14007)) {
(void)({ const Value t10840 = C7_13997; ({ const Value t10841[] = {s2_14006, (p_14007 = ({ const Value t10842 = sc_13985; ({ const Value t10843[] = {s2_14006, out10_13987}; invoke(t10842, NM(178), SITE(6734), t10843, uint32_t(2)); }); }))}; invoke(t10840, NM(76), SITE(6735), t10841, uint32_t(2)); }); });
}
return p_14007;
}
// out10 50133
double f858(double u_14421, double foot8_14410, double soft9_14409, double ray_14415) { 
return (foot8_14410 + ((soft9_14409 * ray_14415) * u_14421));
}
// at19 50837
Value f887(Value x_14719, Value s2_14699, Value dir_14700, Value mid6_14703) { 
return add(s2_14699, Value((num(dir_14700) * (num(x_14719) - num(mid6_14703)))));
}
// row3 56780
double f949(double d_15341, double r4_15342) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1895, SITE(8818)))) {
{ double j2_15350 = 0.0;
for (; ({ double t13497 = j2_15350; (t13497 <= G.NR_1894); }); (j2_15350 = (j2_15350 + 1.0))) {
{ double i2_15351 = 0.0;
for (; ({ double t13499 = i2_15351; (t13499 <= G.ND_1893); }); (i2_15351 = (i2_15351 + 1.0))) {
{
double s2_15352 = 0.0;
{ double n3_15353 = (-2.0);
for (; (n3_15353 < 3.0); (n3_15353 = (n3_15353 + 1.0))) {
{
double q2_15354 = ({ double t13505 = Jpow(({ double t13504 = (({ double t13502 = ({ double t13501 = i2_15351; (t13501 / G.ND_1893); }); (t13502 * G.APART3_1884); }) / 2.0); (t13504 - ({ double t13503 = G.APART3_1884; (t13503 * n3_15353); })); }), 2.0); (t13505 + Jpow((j2_15350 / 2.0), 2.0)); });
if ((q2_15354 < 3600.0)) {
(void)(s2_15352 = ({ double t13507 = s2_15352; (t13507 + (Jpow(({ double t13506 = G.H2_1889; (t13506 / Jmax(q2_15354, (0.8 * G.H2_1889))); }), 1.5) * (1.0 - (q2_15354 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13508 = G.ROW2_1895; ({ const Value t13509[] = {Value((0.84 * s2_15352))}; invoke(t13508, NM(2), SITE(8819), t13509, uint32_t(1)); }); });
}
} }
} }
}
double x_15343 = ({ double t13510 = ((d_15341 * 2.0) * G.ND_1893); (t13510 / G.APART3_1884); }); double y_15344 = (r4_15342 * 2.0);
if ((y_15344 >= G.NR_1894)) {
return 0.0;
}
double i_15345 = Jmin((G.ND_1893 - 1.0), double(i32(x_15343) | i32(0.0))); double j_15346 = double(i32(y_15344) | i32(0.0)); double u_15347 = (x_15343 - i_15345); double v_15348 = (y_15344 - j_15346); double k_15349 = ((j_15346 * (G.ND_1893 + 1.0)) + i_15345);
return ({ double t13515 = (({ double t13511 = (num(element(G.ROW2_1895, k_15349)) * (1.0 - u_15347)); (t13511 + (num(element(G.ROW2_1895, (k_15349 + 1.0))) * u_15347)); }) * (1.0 - v_15348)); (t13515 + (({ double t13514 = (num(({ Value t13512 = G.ROW2_1895; element(t13512, ((k_15349 + G.ND_1893) + 1.0)); })) * (1.0 - u_15347)); (t13514 + (num(({ Value t13513 = G.ROW2_1895; element(t13513, ((k_15349 + G.ND_1893) + 2.0)); })) * u_15347)); }) * v_15348)); });
}
// function 58193
Value w996(const Call& c) { (void)c;   const Value q2_15617 = c.fn->held_()[0]; const Value c2_15582 = c.fn->held_()[1]; const Value X_15615 = c.fn->held_()[2]; const double Y_15616 = num(c.fn->held_()[3]);  const Value t14265 = listOf(c[0]); Value a2_15618 = element(t14265, 0.0); Value b_15619 = element(t14265, 1.0); Value i_15620 = c[1]; 
Value n3_15621 = element(q2_15617, ({ Value t14266 = add(i_15620, Value(1.0)); Jmod(num(t14266), num(lengthOf(q2_15617, SITE(9345)))); }));
if (!truthy(i_15620)) {
(void)({ const Value t14267 = c2_15582; ({ const Value t14268[] = {add(X_15615, Value((num(add(a2_15618, element(n3_15621, 0.0))) / 2.0))), Value((Y_15616 + (num(add(b_15619, element(n3_15621, 1.0))) / 2.0)))}; invoke(t14267, NM(326), SITE(9346), t14268, uint32_t(2)); }); });
} else {
(void)({ const Value t14269 = c2_15582; ({ const Value t14270[] = {add(X_15615, a2_15618), add(Value(Y_15616), b_15619), add(X_15615, Value((num(add(a2_15618, element(n3_15621, 0.0))) / 2.0))), Value((Y_15616 + (num(add(b_15619, element(n3_15621, 1.0))) / 2.0)))}; invoke(t14269, NM(327), SITE(9347), t14270, uint32_t(4)); }); });
}
return undefined;
}
// pouch 58213
Value w998(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3]; const Value S44_15590 = c.fn->held_()[4]; const Value tint4_15585 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7]; const Value line10_15586 = c.fn->held_()[8];   
(void)({ const Value t14276[] = {listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.07))}), listed({add(x_15593, Value(0.07)), Value((num(y_15594) - 0.07))}), listed({add(x_15593, Value(0.055)), add(y_15594, Value(0.07))}), listed({add(x_15593, Value(0.025)), add(y_15594, Value(0.1))}), listed({Value((num(x_15593) - 0.005)), add(y_15594, Value(0.1))}), listed({Value((num(x_15593) - 0.035)), add(y_15594, Value(0.07))})}), it_15595}; call(area6_15588, undefined, t14276, uint32_t(2)); });
(void)({ Value t14277 = add(x_15593, Value(0.01)); f994(t14277, add(y_15594, Value(0.1)), S44_15590, tint4_15585, c2_15582, w_15583, line10_15586); });
return undefined;
}
// rake 58312
Value w1022(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14393 = listed({listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.5))}), listed({add(x_15593, Value(0.2)), Value(0.05)})}); f992(t14393, 0.028, ({ const Value t14392[] = {TX(830)}; call(tint4_15585, undefined, t14392, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14395 = listed({listed({add(x_15593, Value(0.08)), Value(0.04)}), listed({add(x_15593, Value(0.34)), Value(0.04)})}); f992(t14395, 0.04, ({ const Value t14394[] = {TX(655)}; call(tint4_15585, undefined, t14394, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// rag 58320
Value w1024(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4];   
return ({ const Value t14400[] = {listed({listed({Value((num(x_15593) - 0.02)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.08)), Value((num(y_15594) - 0.1))}), listed({Value((num(x_15593) - 0.03)), Value((num(y_15594) - 0.08))})}), ({ const Value t14401[] = {({ const Value t14402 = get(o_15591, NM(792), SITE(9376)); truthy(t14402) ? t14402 : TX(834); })}; call(tint4_15585, undefined, t14401, uint32_t(1)); })}; call(area6_15588, undefined, t14400, uint32_t(2)); });
}
// eye 60549
Value w1148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_16218 = num(c.fn->held_()[0]); Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_16228 = truthy(c.fn->held_()[2]);  Value X_16239 = c[0]; Value Y_16240 = c[1]; Value r4_16241 = c[2]; Value iris_16242 = c[3]; 
if (((num(r4_16241) * m3_16218) < 0.2)) {
return undefined;
}
Value R6_16243 = ({ const Value t17070[] = {Value((num(r4_16241) * 1.5)), ({ const Value t17071[] = {r4_16241, Value((0.5 / m3_16218))}; call(G.max6_2008, undefined, t17071, uint32_t(2)); })}; call(G.min6_2009, undefined, t17070, uint32_t(2)); });
(void)({ const Value t17072 = c2_16213->v; invoke(t17072, NM(119), SITE(10858), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1066), SITE(10859)))) {
{
(void)({ const Value t17073 = c2_16213->v; ({ const Value t17074[] = {Value((num(X_16239) - num(R6_16243))), Y_16240}; invoke(t17073, NM(326), SITE(10860), t17074, uint32_t(2)); }); });
(void)({ const Value t17075 = c2_16213->v; ({ const Value t17076[] = {X_16239, Value((num(Y_16240) - (num(R6_16243) * 0.7))), add(X_16239, R6_16243), Y_16240}; invoke(t17075, NM(327), SITE(10861), t17076, uint32_t(4)); }); });
(void)({ const Value t17077 = self; ({ const Value t17078[] = {TX(1024), Value((num(R6_16243) * 0.5))}; invoke(t17077, NM(451), SITE(10862), t17078, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t17079 = c2_16213->v; ({ const Value t17080[] = {X_16239, Y_16240, R6_16243, Value(0.0), Value(G.TAU18_2005)}; invoke(t17079, NM(275), SITE(10863), t17080, uint32_t(5)); }); });
if (truthy(({ const Value t17081 = iris_16242; !truthy(t17081) ? t17081 : Value(close3_16228); }))) {
{
(void)({ const Value t17082 = self; ({ const Value t17083[] = {iris_16242}; invoke(t17082, NM(204), SITE(10864), t17083, uint32_t(1)); }); });
(void)({ const Value t17084 = c2_16213->v; invoke(t17084, NM(119), SITE(10865), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16213->v; ({ const Value t17086[] = {add(X_16239, Value((num(r4_16241) * 0.12))), Y_16240, Value((num(r4_16241) * 0.62)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17085, NM(275), SITE(10866), t17086, uint32_t(5)); }); });
}
}
(void)({ const Value t17087 = self; ({ const Value t17088[] = {TX(1024)}; invoke(t17087, NM(204), SITE(10867), t17088, uint32_t(1)); }); });
if (((num(r4_16241) * m3_16218) > 1.1)) {
{
(void)({ const Value t17089 = c2_16213->v; invoke(t17089, NM(119), SITE(10868), nullptr, uint32_t(0)); });
(void)({ const Value t17090 = c2_16213->v; ({ const Value t17091[] = {add(X_16239, Value((num(r4_16241) * 0.3))), add(Y_16240, Value((num(r4_16241) * 0.36))), Value((num(r4_16241) * 0.28)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17090, NM(275), SITE(10869), t17091, uint32_t(5)); }); });
(void)({ const Value t17092 = self; ({ const Value t17093[] = {TX(1025)}; invoke(t17092, NM(204), SITE(10870), t17093, uint32_t(1)); }); });
}
}
return undefined;
}
// function 62122
Value w1214(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16787 = num(c.fn->held_()[0]);  Value v_16788 = c[0]; 
return Value((num(v_16788) * (0.7 + (0.3 * num(({ const Value t18886[] = {Value(f3_16787), Value(2.0)}; call(G.hash2_2081, undefined, t18886, uint32_t(2)); }))))));
}
// function 62962
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17109 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value look7_17119 = c.fn->held_()[2]; const Value own9_17120 = c.fn->held_()[3]; const Value K2_17104 = c.fn->held_()[4]; const Value B14_17129 = c.fn->held_()[5]; const Value T6_17122 = c.fn->held_()[6];   
return ({ const Value t19488 = ({ const Value t19487 = ({ const Value t19486 = ({ Value t19485 = G.KINDS5_2096; element(t19485, ({ const Value t19484[] = {get(get(world_17109, NM(104), SITE(12369)), NM(80), SITE(12370)), i_17105}; call(G.kindOf2_1242, undefined, t19484, uint32_t(2)); })); }); truthy(t19486) ? t19486 : get(look7_17119, NM(606), SITE(12371)); }); truthy(t19487) ? t19487 : get(own9_17120, NM(606), SITE(12372)); }); ({ const Value t19489[] = {K2_17104, i_17105, B14_17129, T6_17122}; call(t19488, undefined, t19489, uint32_t(4)); }); });
}
// r4 63670
Value f1295(Value n4_17275, Value i_17256) { Globals& G = *now_; 
return ({ const Value t19847[] = {({ const Value t19848 = get(i_17256, NM(516), SITE(12643)); truthy(t19848) ? t19848 : Value(1.0); }), n4_17275}; call(G.hash_268, undefined, t19847, uint32_t(2)); });
}
Value w1295(const Call& c) { (void)c; const Value i_17256 = c.fn->held_()[0]; return Value(f1295(c[0], i_17256)); }
// function 63692
Value w1309(const Call& c) { (void)c;   const Value x_17305 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value q2_17306 = c.fn->held_()[2]; const Value css12_17259 = c.fn->held_()[3]; const Value mixc18_17260 = c.fn->held_()[4]; const Value n3_17270 = c.fn->held_()[5]; const Value c2_17257 = c.fn->held_()[6]; const Value look7_17267 = c.fn->held_()[7]; const Value K2_17255 = c.fn->held_()[8];  Value B14_17307 = c[0]; 
Value m3_17308 = get(B14_17307, NM(302), SITE(12664));
(void)({ const Value t19895 = B14_17307; ({ const Value t19896[] = {Value((num(x_17305) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19897[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17268, undefined, t19897, uint32_t(1)); })}; invoke(t19895, NM(120), SITE(12665), t19896, uint32_t(5)); }); });
(void)({ const Value t19898 = B14_17307; ({ const Value t19899[] = {listed({listed({listed({x_17305, Value(4.3)}), listed({add(x_17305, Value((truthy(q2_17306) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17308)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19898, NM(210), SITE(12666), t19899, uint32_t(4)); }); });
Value xl_17309 = add(x_17305, Value((truthy(q2_17306) ? 0.75 : (-0.75)))); Value X_17310 = ({ const Value t19900 = B14_17307; ({ const Value t19901[] = {xl_17309}; invoke(t19900, NM(481), SITE(12667), t19901, uint32_t(1)); }); }); Value Y_17311 = ({ const Value t19902 = B14_17307; ({ const Value t19903[] = {Value(4.42), xl_17309}; invoke(t19902, NM(485), SITE(12668), t19903, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ const Value t19904[] = {({ const Value t19905[] = {({ const Value t19906[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17268, undefined, t19906, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17270}; call(mixc18_17260, undefined, t19905, uint32_t(3)); })}; call(css12_17259, undefined, t19904, uint32_t(1)); }); set(c2_17257, NM(27), t19907, SITE(12669)); t19907; });
(void)({ const Value t19908 = c2_17257; ({ const Value t19909[] = {Value((num(X_17310) - (0.24 * num(m3_17308)))), Y_17311, Value((0.48 * num(m3_17308))), Value((0.1 * num(m3_17308)))}; invoke(t19908, NM(46), SITE(12670), t19909, uint32_t(4)); }); });
if (less(n3_17270, Value(0.01), 1)) {
{
Value g_17312 = ({ const Value t19910 = c2_17257; ({ const Value t19911[] = {X_17310, Y_17311, Value(0.0), X_17310, Y_17311, Value((3.0 * num(m3_17308)))}; invoke(t19910, NM(44), SITE(12671), t19911, uint32_t(6)); }); });
(void)({ const Value t19912 = g_17312; ({ const Value t19913[] = {Value(0.0), ({ const Value t19914[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17270)))}; call(css12_17259, undefined, t19914, uint32_t(2)); })}; invoke(t19912, NM(45), SITE(12672), t19913, uint32_t(2)); }); });
(void)({ const Value t19915 = g_17312; ({ const Value t19916[] = {Value(1.0), ({ const Value t19917[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17259, undefined, t19917, uint32_t(2)); })}; invoke(t19915, NM(45), SITE(12673), t19916, uint32_t(2)); }); });
(void)({ const Value t19918 = g_17312; set(c2_17257, NM(27), t19918, SITE(12674)); t19918; });
(void)({ const Value t19919 = c2_17257; ({ const Value t19920[] = {Value((num(X_17310) - (3.0 * num(m3_17308)))), Value((num(Y_17311) - (3.0 * num(m3_17308)))), Value((6.0 * num(m3_17308))), Value((6.0 * num(m3_17308)))}; invoke(t19919, NM(46), SITE(12675), t19920, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19921 = q2_17306; !truthy(t19921) ? t19921 : get(look7_17267, NM(720), SITE(12676)); }))) {
(void)({ const Value t19922 = look7_17267; ({ const Value t19923[] = {K2_17255, B14_17307, P15_17268, x_17305}; invoke(t19922, NM(720), SITE(12677), t19923, uint32_t(4)); }); });
} else {
if (truthy(q2_17306)) {
{
(void)({ const Value t19924 = B14_17307; ({ const Value t19925[] = {listed({listed({Value((num(x_17305) - 0.06)), Value(3.2)}), listed({Value((num(x_17305) - 0.62)), Value(3.44)}), listed({Value((num(x_17305) - 0.62)), Value(2.94)})}), ({ const Value t19926[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17268, undefined, t19926, uint32_t(1)); })}; invoke(t19924, NM(509), SITE(12678), t19925, uint32_t(2)); }); });
(void)({ const Value t19927 = B14_17307; ({ const Value t19928[] = {Value((num(x_17305) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19929[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17268, undefined, t19929, uint32_t(1)); })}; invoke(t19927, NM(120), SITE(12679), t19928, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 64835
static Sleeper g1456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17726 = c[0]; 
Value a2_17727 = ({ const Value t21922 = S44_17726; ({ const Value t21923[] = {TX(1123), TX(13)}; invoke(t21922, NM(1138), SITE(13901), t21923, uint32_t(2)); }); }); Value T6_17728 = ({ const Value t21924 = S44_17726; ({ const Value t21925[] = {listed({TX(1486)}), listed({TX(1487)}), listed({TX(1488)})}; invoke(t21924, NM(1137), SITE(13902), t21925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21926 = a2_17727; ({ const Value t21927[] = {get(S44_17726, NM(7), SITE(13903)), get(S44_17726, NM(522), SITE(13904))}; invoke(t21926, NM(1136), SITE(13905), t21927, uint32_t(2)); }); })});
Value c2_17729 = ({ const Value t21928 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21929[] = {Value(function(w1457, "", 1, {S44_17726}, 2))}; invoke(t21928, NM(16), SITE(13906), t21929, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21930 = a2_17727; ({ const Value t21931[] = {TX(117), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t21930, NM(1140), SITE(13907), t21931, uint32_t(3)); }); })});
(void)({ const Value t21932 = S44_17726; ({ const Value t21933[] = {TX(1489), Value((-14.0)), element(c2_17729, 1.0)}; invoke(t21932, NM(1122), SITE(13908), t21933, uint32_t(3)); }); });
Value l_17730 = ({ const Value t21934 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21935[] = {Value(function(w1458, "", 1, {S44_17726, T6_17728}, 2))}; invoke(t21934, NM(16), SITE(13909), t21935, uint32_t(1)); }); });
(void)({ const double t21936 = 1.0; set(element(c2_17729, 2.0), NM(1160), Value(t21936), SITE(13910)); t21936; });
(void)({ const double t21937 = 0.0; set(element(c2_17729, 2.0), NM(145), Value(t21937), SITE(13911)); t21937; });
(void)({ const Value t21938 = element(c2_17729, 2.0); const Value t21940 = get(t21938, NM(7), SITE(13912)); const Value t21941 = add(t21940, Value(0.9)); set(t21938, NM(7), t21941, SITE(13913)); t21941; });
(void)(co_await Each{({ const Value t21942 = S44_17726; ({ Arr* t21943 = array(2); t21943->push(({ const Value t21944 = a2_17727; ({ const Value t21945[] = {TX(1386), Value(1.4)}; invoke(t21944, NM(1140), SITE(13914), t21945, uint32_t(2)); }); })); spread(t21943, ({ const Value t21946 = l_17730; ({ const Value t21947[] = {Value(function(w1459, "", 2, {S44_17726}, 2))}; invoke(t21946, NM(16), SITE(13915), t21947, uint32_t(1)); }); })); const Value t21943r = invoke(t21942, NM(292), SITE(13916), t21943->a, uint32_t(t21943->n)); keep(t21943); t21943r; }); })});
for (Walk t21948(l_17730); t21948.next();) { Value h4_17735 = t21948.now();
{
(void)(co_await Each{({ const Value t21949 = a2_17727; ({ const Value t21950[] = {Value((num(get(h4_17735, NM(7), SITE(13917))) - 0.4)), get(S44_17726, NM(522), SITE(13918)), made(SHAPE(282), {Value(true)})}; invoke(t21949, NM(1136), SITE(13919), t21950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21951 = a2_17727; ({ const Value t21952[] = {TX(117), Value(0.8)}; invoke(t21951, NM(1140), SITE(13920), t21952, uint32_t(2)); }); })});
if (truthy(({ const Value t21953 = S44_17726; ({ const Value t21954[] = {Value(0.6)}; invoke(t21953, NM(124), SITE(13921), t21954, uint32_t(1)); }); }))) {
{
(void)({ const Value t21955 = S44_17726; ({ const Value t21956[] = {TX(1489), Value((-16.0)), h4_17735}; invoke(t21955, NM(1122), SITE(13922), t21956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21957 = h4_17735; ({ const Value t21958[] = {({ Value t21961 = get(h4_17735, NM(7), SITE(13923)); add(t21961, ({ const Value t21959 = S44_17726; ({ const Value t21960[] = {Value((-2.0)), Value(2.0)}; invoke(t21959, NM(126), SITE(13924), t21960, uint32_t(2)); }); })); }), get(h4_17735, NM(522), SITE(13925)), made(SHAPE(271), {Value(3.0)})}; invoke(t21957, NM(1136), SITE(13926), t21958, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21962 = a2_17727; ({ const Value t21963[] = {get(h4_17735, NM(7), SITE(13927)), get(S44_17726, NM(522), SITE(13928)), made(SHAPE(282), {Value(true)})}; invoke(t21962, NM(1136), SITE(13929), t21963, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21964 = a2_17727; ({ const Value t21965[] = {TX(1490), Value(0.8)}; invoke(t21964, NM(1140), SITE(13930), t21965, uint32_t(2)); }); })});
}
}
(void)({ const bool t21966 = true; set(h4_17735, NM(1144), Value(t21966), SITE(13931)); t21966; });
}
}
(void)(co_await Each{({ const Value t21967 = a2_17727; ({ const Value t21968[] = {get(S44_17726, NM(7), SITE(13932)), get(S44_17726, NM(522), SITE(13933))}; invoke(t21967, NM(1136), SITE(13934), t21968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21969 = a2_17727; ({ const Value t21970[] = {TX(1133), Value(3.0)}; invoke(t21969, NM(1140), SITE(13935), t21970, uint32_t(2)); }); })});
(void)({ const Value t21971 = c2_17729; ({ const Value t21972[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t21971, NM(21), SITE(13936), t21972, uint32_t(1)); }); });
(void)({ const Value t21973 = TX(1388); set(a2_17727, NM(84), t21973, SITE(13937)); t21973; });
(void)({ const Value t21975 = ({ const Value t21974 = TX(1389); set(a2_17727, NM(698), t21974, SITE(13938)); t21974; }); set(a2_17727, NM(361), t21975, SITE(13939)); t21975; });
(void)(co_await Each{({ const Value t21976 = a2_17727; ({ const Value t21977[] = {Value((-1.0)), made(SHAPE(278), {Value(true)})}; invoke(t21976, NM(143), SITE(13940), t21977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65633
static Sleeper g1578(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17996 = c[0]; 
Value v_17997 = (co_await Each{({ const Value t23762 = S44_17996; ({ const Value t23763[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23762, NM(1146), SITE(15102), t23763, uint32_t(1)); }); })});
if (!truthy(v_17997)) {
co_return undefined;
}
Value a2_17998 = ({ const Value t23764 = v_17997; ({ const Value t23765[] = {TX(1135)}; invoke(t23764, NM(143), SITE(15103), t23765, uint32_t(1)); }); });
(void)({ const Value t23766 = S44_17996; ({ const Value t23767[] = {({ const Value t23768 = a2_17998; ({ const Value t23769[] = {Value(16.0)}; invoke(t23768, NM(606), SITE(15104), t23769, uint32_t(1)); }); })}; invoke(t23766, NM(453), SITE(15105), t23767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23770 = S44_17996; ({ const Value t23771[] = {Value(9.0)}; invoke(t23770, NM(859), SITE(15106), t23771, uint32_t(1)); }); })});
Value off3_17999 = ({ const Value t23772 = S44_17996; ({ const Value t23773[] = {TX(1585), v_17997, Value((-12.0))}; invoke(t23772, NM(1153), SITE(15107), t23773, uint32_t(3)); }); }); Value b_18000 = ({ const Value t23774 = S44_17996; ({ const Value t23775[] = {TX(1586), get(v_17997, NM(7), SITE(15108)), Value((num(get(v_17997, NM(522), SITE(15109))) - 0.1)), made(SHAPE(325), {Value(((num(get(v_17997, NM(85), SITE(15110))) / 2.0) - 0.3))})}; invoke(t23774, NM(411), SITE(15111), t23775, uint32_t(4)); }); }); Value n3_18001 = ({ const Value t23776 = S44_17996; ({ const Value t23777[] = {TX(1135), ({ const Value t23778 = S44_17996; ({ const Value t23779[] = {TX(13), TX(9)}; invoke(t23778, NM(1137), SITE(15112), t23779, uint32_t(2)); }); })}; invoke(t23776, NM(1138), SITE(15113), t23777, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23780 = n3_18001; ({ const Value t23781[] = {Value((num(get(v_17997, NM(158), SITE(15114))) - 1.5)), get(v_17997, NM(271), SITE(15115))}; invoke(t23780, NM(1136), SITE(15116), t23781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23782 = n3_18001; ({ const Value t23783[] = {TX(278), Value(4.0)}; invoke(t23782, NM(1140), SITE(15117), t23783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23784 = n3_18001; ({ const Value t23785[] = {TX(1241), Value(2.0)}; invoke(t23784, NM(1140), SITE(15118), t23785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23786 = S44_17996; ({ const Value t23787[] = {Value(function(w1579, "", 0, {a2_17998}, 2)), Value(40.0)}; invoke(t23786, NM(1151), SITE(15119), t23787, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23788 = a2_17998; ({ const Value t23789[] = {add(get(v_17997, NM(7), SITE(15120)), Value(0.6)), get(v_17997, NM(271), SITE(15121)), made(SHAPE(282), {Value(true)})}; invoke(t23788, NM(1136), SITE(15122), t23789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23790 = a2_17998; ({ const Value t23791[] = {TX(929), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t23790, NM(1140), SITE(15123), t23791, uint32_t(3)); }); })});
(void)call(off3_17999, undefined, nullptr, uint32_t(0));
(void)({ const bool t23792 = true; set(b_18000, NM(1144), Value(t23792), SITE(15124)); t23792; });
(void)({ const Value t23793 = S44_17996; ({ const Value t23794[] = {TX(1587), Value((-14.0)), v_17997}; invoke(t23793, NM(1122), SITE(15125), t23794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23795 = S44_17996; ({ const Value t23796[] = {({ const Value t23797 = a2_17998; ({ const Value t23798[] = {TX(1241), Value(2.0)}; invoke(t23797, NM(1140), SITE(15126), t23798, uint32_t(2)); }); }), ({ const Value t23799 = n3_18001; ({ const Value t23800[] = {TX(1400), Value(2.0)}; invoke(t23799, NM(1140), SITE(15127), t23800, uint32_t(2)); }); })}; invoke(t23795, NM(292), SITE(15128), t23796, uint32_t(2)); }); })});
(void)({ const Value t23801 = S44_17996; ({ const Value t23802[] = {({ const Value t23803 = n3_18001; invoke(t23803, NM(143), SITE(15129), nullptr, uint32_t(0)); })}; invoke(t23801, NM(453), SITE(15130), t23802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23804 = v_17997; ({ const Value t23805[] = {a2_17998}; invoke(t23804, NM(1147), SITE(15131), t23805, uint32_t(1)); }); })});
(void)({ const Value t23806 = v_17997; invoke(t23806, NM(1148), SITE(15132), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23807 = S44_17996; ({ const Value t23808[] = {Value(1.4)}; invoke(t23807, NM(859), SITE(15133), t23808, uint32_t(1)); }); })});
(void)({ const Value t23809 = v_17997; invoke(t23809, NM(1149), SITE(15134), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65859
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18043 = c.fn->held_()[0];  Value a2_18071 = c[0]; Value i_18072 = c[1]; 
return ({ const Value t24280 = a2_18071; ({ const Value t24281[] = {Value(({ double t24282 = (num(D11_18043) - 3.0); (t24282 - (num(i_18072) * 0.8)); })), get(G.Z_2175, NM(784), SITE(15484)), made(SHAPE(282), {Value(true)})}; invoke(t24280, NM(1136), SITE(15485), t24281, uint32_t(3)); }); });
}
// function 66208
Value w1636(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];  Value b_18139 = c[0]; Value i_18140 = c[1]; 
return ({ const Value t25011 = b_18139; ({ const Value t25012[] = {Value(({ double t25013 = (num(get(S44_18133, NM(7), SITE(15992))) - 2.0); (t25013 + (num(i_18140) * 0.9)); })), get(b_18139, NM(522), SITE(15993)), made(SHAPE(271), {Value(2.2)})}; invoke(t25011, NM(1136), SITE(15994), t25012, uint32_t(3)); }); });
}
// function 66274
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18146 = c.fn->held_()[0]; const Value a2_18152 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25090 = S44_18146; ({ const Value t25091[] = {Value(6.0)}; invoke(t25090, NM(859), SITE(16057), t25091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25092 = a2_18152; ({ const Value t25093[] = {Value(1.0)}; invoke(t25092, NM(143), SITE(16058), t25093, uint32_t(1)); }); })});
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66963
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18364 = c[0]; 
Value a2_18365 = ({ const Value t26451 = S44_18364; ({ const Value t26452[] = {TX(1346), TX(13)}; invoke(t26451, NM(1138), SITE(16925), t26452, uint32_t(2)); }); }); Value b_18366 = ({ const Value t26453 = S44_18364; ({ const Value t26454[] = {TX(1123), TX(13)}; invoke(t26453, NM(1138), SITE(16926), t26454, uint32_t(2)); }); });
(void)({ const Value t26455 = b_18366; const Value t26457 = get(t26455, NM(7), SITE(16927)); const double t26458 = (num(t26457) - 0.9); set(t26455, NM(7), Value(t26458), SITE(16928)); t26458; });
Value p_18367 = ({ const Value t26459 = S44_18364; ({ const Value t26460[] = {TX(1677), add(get(a2_18365, NM(7), SITE(16929)), Value(0.8)), Value((num(get(S44_18364, NM(522), SITE(16930))) - 0.03))}; invoke(t26459, NM(411), SITE(16931), t26460, uint32_t(3)); }); });
(void)({ const Value t26461 = S44_18364; ({ const Value t26462[] = {TX(1678), Value((-21.0)), p_18367}; invoke(t26461, NM(1122), SITE(16932), t26462, uint32_t(3)); }); });
(void)({ const Value t26463 = S44_18364; ({ const Value t26464[] = {({ const Value t26465 = Value(function(w1733, "", 0, {a2_18365, p_18367}, 0)); call(t26465, undefined, nullptr, uint32_t(0)); })}; invoke(t26463, NM(453), SITE(16933), t26464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26466 = S44_18364; ({ const Value t26467[] = {({ const Value t26468 = a2_18365; ({ const Value t26469[] = {get(S44_18364, NM(7), SITE(16934)), get(S44_18364, NM(522), SITE(16935)), made(SHAPE(271), {Value(0.9)})}; invoke(t26468, NM(1136), SITE(16936), t26469, uint32_t(3)); }); }), ({ const Value t26470 = b_18366; ({ const Value t26471[] = {Value((num(get(S44_18364, NM(7), SITE(16937))) - 1.0)), get(S44_18364, NM(522), SITE(16938)), made(SHAPE(271), {Value(0.9)})}; invoke(t26470, NM(1136), SITE(16939), t26471, uint32_t(3)); }); })}; invoke(t26466, NM(292), SITE(16940), t26467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26472 = S44_18364; ({ const Value t26473[] = {({ const Value t26474 = a2_18365; ({ const Value t26475[] = {TX(117), Value(5.0)}; invoke(t26474, NM(1140), SITE(16941), t26475, uint32_t(2)); }); }), ({ const Value t26476 = b_18366; ({ const Value t26477[] = {TX(1679), Value(5.0)}; invoke(t26476, NM(1140), SITE(16942), t26477, uint32_t(2)); }); })}; invoke(t26472, NM(292), SITE(16943), t26473, uint32_t(2)); }); })});
(void)({ const Value t26478 = S44_18364; ({ const Value t26479[] = {TX(1678), Value((-24.0)), p_18367}; invoke(t26478, NM(1122), SITE(16944), t26479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26480 = b_18366; ({ const Value t26481[] = {TX(1679), Value(9.0)}; invoke(t26480, NM(1140), SITE(16945), t26481, uint32_t(2)); }); })});
if (truthy(({ const Value t26482 = S44_18364; ({ const Value t26483[] = {Value(0.5)}; invoke(t26482, NM(124), SITE(16946), t26483, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26484 = b_18366; ({ const Value t26485[] = {TX(1431), Value(5.0)}; invoke(t26484, NM(1140), SITE(16947), t26485, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26486 = S44_18364; ({ const Value t26487[] = {({ const Value t26488 = a2_18365; ({ const Value t26489[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26488, NM(143), SITE(16948), t26489, uint32_t(2)); }); }), ({ const Value t26490 = b_18366; ({ const Value t26491[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t26490, NM(143), SITE(16949), t26491, uint32_t(2)); }); })}; invoke(t26486, NM(292), SITE(16950), t26487, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67210
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18439 = c[0]; 
Value T6_18440 = ({ const Value t26976 = get(S44_18439, NM(1093), SITE(17290)); ({ const Value t26977[] = {S44_18439, get(S44_18439, NM(7), SITE(17291))}; invoke(t26976, NM(1174), SITE(17292), t26977, uint32_t(2)); }); });
if (!truthy(T6_18440)) {
co_return undefined;
}
double z_18441 = (G.TZ_2130 - 0.05); Value o_18442 = ({ const Value t26978 = S44_18439; ({ const Value t26979[] = {({ const Value t26980 = S44_18439; ({ const Value t26981[] = {TX(53), TX(1123), TX(1172)}; invoke(t26980, NM(1137), SITE(17293), t26981, uint32_t(3)); }); }), TX(13)}; invoke(t26978, NM(1138), SITE(17294), t26979, uint32_t(2)); }); }); Value g_18443 = ({ const Value t26982 = S44_18439; ({ const Value t26983[] = {TX(1146), null, made(SHAPE(296), {add(get(o_18442, NM(7), SITE(17295)), Value(2.4)), Value(z_18441), Value(1.0)})}; invoke(t26982, NM(1139), SITE(17296), t26983, uint32_t(3)); }); });
(void)({ const Value t26984 = S44_18439; ({ const Value t26985[] = {TX(1146), Value((-18.0)), g_18443}; invoke(t26984, NM(1122), SITE(17297), t26985, uint32_t(3)); }); });
(void)({ const Value t26986 = S44_18439; ({ const Value t26987[] = {({ const Value t26988 = o_18442; ({ const Value t26989[] = {Value((num(get(T6_18440, NM(7), SITE(17298))) - 3.4)), Value(z_18441), made(SHAPE(271), {Value(0.75)})}; invoke(t26988, NM(1136), SITE(17299), t26989, uint32_t(3)); }); })}; invoke(t26986, NM(453), SITE(17300), t26987, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26990 = g_18443; ({ const Value t26991[] = {Value((num(get(T6_18440, NM(7), SITE(17301))) - 1.75)), Value(z_18441), made(SHAPE(271), {Value(0.95)})}; invoke(t26990, NM(1136), SITE(17302), t26991, uint32_t(3)); }); })});
(void)({ const double t26992 = 1.0; set(g_18443, NM(256), Value(t26992), SITE(17303)); t26992; });
(void)(co_await Each{({ const Value t26993 = S44_18439; ({ const Value t26994[] = {Value(1.6)}; invoke(t26993, NM(859), SITE(17304), t26994, uint32_t(1)); }); })});
(void)({ const Value t26995 = ({ 0.0; undefined; }); set(g_18443, NM(256), t26995, SITE(17305)); t26995; });
(void)(co_await Each{({ const Value t26996[] = {S44_18439, g_18443, Value((num(get(T6_18440, NM(7), SITE(17306))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7541, undefined, t26996, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26997 = S44_18439; ({ const Value t26998[] = {Value(1.2)}; invoke(t26997, NM(859), SITE(17307), t26998, uint32_t(1)); }); })});
(void)({ const double t26999 = 1.0; set(g_18443, NM(256), Value(t26999), SITE(17308)); t26999; });
(void)({ const Value t27000 = S44_18439; ({ const Value t27001[] = {TX(1146), Value((-14.0)), g_18443}; invoke(t27000, NM(1122), SITE(17309), t27001, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27002 = S44_18439; ({ const Value t27003[] = {({ const Value t27004 = S44_18439; ({ const Value t27005[] = {Value(2.5), Value(4.0)}; invoke(t27004, NM(126), SITE(17310), t27005, uint32_t(2)); }); })}; invoke(t27002, NM(859), SITE(17311), t27003, uint32_t(1)); }); })});
(void)({ const Value t27006 = ({ 0.0; undefined; }); set(g_18443, NM(256), t27006, SITE(17312)); t27006; });
Value b_18444 = ({ const Value t27007 = S44_18439; ({ const Value t27008[] = {TX(1135), TX(9)}; invoke(t27007, NM(1138), SITE(17313), t27008, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27009 = b_18444; ({ const Value t27010[] = {add(get(T6_18440, NM(7), SITE(17314)), Value(2.7)), Value(z_18441)}; invoke(t27009, NM(1136), SITE(17315), t27010, uint32_t(2)); }); })});
(void)({ const double t27011 = (-1.0); set(b_18444, NM(370), Value(t27011), SITE(17316)); t27011; });
(void)(co_await Each{({ const Value t27012 = S44_18439; ({ const Value t27013[] = {({ const Value t27014 = b_18444; ({ const Value t27015[] = {TX(1075), ({ const Value t27016 = S44_18439; ({ const Value t27017[] = {Value(4.0), Value(7.0)}; invoke(t27016, NM(126), SITE(17317), t27017, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t27014, NM(1140), SITE(17318), t27015, uint32_t(3)); }); }), ({ const Value t27018 = Value(function(w1760, "", 0, {S44_18439, g_18443}, 0)); call(t27018, undefined, nullptr, uint32_t(0)); })}; invoke(t27012, NM(292), SITE(17319), t27013, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27019 = o_18442; ({ const Value t27020[] = {TX(1187), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27019, NM(1140), SITE(17320), t27020, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27021 = S44_18439; ({ const Value t27022[] = {({ const Value t27023 = S44_18439; ({ const Value t27024[] = {Value(2.0), Value(5.0)}; invoke(t27023, NM(126), SITE(17321), t27024, uint32_t(2)); }); })}; invoke(t27021, NM(859), SITE(17322), t27022, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27025 = o_18442; ({ const Value t27026[] = {TX(1417), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t27025, NM(1140), SITE(17323), t27026, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27027 = o_18442; ({ const Value t27028[] = {TX(1241), Value(1.5)}; invoke(t27027, NM(1140), SITE(17324), t27028, uint32_t(2)); }); })});
(void)({ const double t27029 = (-1.0); set(g_18443, NM(370), Value(t27029), SITE(17325)); t27029; });
(void)(co_await Each{({ const Value t27030 = S44_18439; ({ const Value t27031[] = {Value(0.6)}; invoke(t27030, NM(859), SITE(17326), t27031, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27032[] = {S44_18439, g_18443, Value((num(get(T6_18440, NM(7), SITE(17327))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7541, undefined, t27032, uint32_t(5)); })});
(void)(co_await Each{({ const Value t27033 = S44_18439; ({ const Value t27034[] = {Value(0.5)}; invoke(t27033, NM(859), SITE(17328), t27034, uint32_t(1)); }); })});
(void)({ const Value t27035 = S44_18439; ({ const Value t27036[] = {({ const Value t27037 = b_18444; ({ const Value t27038[] = {Value(1.0)}; invoke(t27037, NM(143), SITE(17329), t27038, uint32_t(1)); }); })}; invoke(t27035, NM(453), SITE(17330), t27036, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27039 = S44_18439; ({ const Value t27040[] = {({ const Value t27041 = o_18442; ({ const Value t27042[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t27041, NM(143), SITE(17331), t27042, uint32_t(2)); }); }), ({ const Value t27043 = Value(function(w1761, "", 0, {S44_18439, g_18443}, 0)); call(t27043, undefined, nullptr, uint32_t(0)); })}; invoke(t27039, NM(292), SITE(17332), t27040, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67602
static Sleeper g1803(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18584 = c[0]; 
Value l_18585 = ({ const Value t27874[] = {S44_18584, listed({TX(1403), TX(1172)}), Value(2.0)}; call(G.group4_2171, undefined, t27874, uint32_t(3)); });
(void)(co_await Each{({ const Value t27875 = S44_18584; ({ const Value t27876[] = {({ const Value t27877 = element(l_18585, 0.0); ({ const Value t27878[] = {Value((num(get(S44_18584, NM(7), SITE(17841))) - 0.7)), get(S44_18584, NM(522), SITE(17842)), G.slow2_2169}; invoke(t27877, NM(1136), SITE(17843), t27878, uint32_t(3)); }); }), ({ const Value t27879 = element(l_18585, 1.0); ({ const Value t27880[] = {add(get(S44_18584, NM(7), SITE(17844)), Value(0.8)), get(S44_18584, NM(522), SITE(17845)), G.slow2_2169}; invoke(t27879, NM(1136), SITE(17846), t27880, uint32_t(3)); }); })}; invoke(t27875, NM(292), SITE(17847), t27876, uint32_t(2)); }); })});
(void)({ const double t27881 = 1.0; set(element(l_18585, 0.0), NM(370), Value(t27881), SITE(17848)); t27881; });
(void)({ const double t27882 = (-1.0); set(element(l_18585, 1.0), NM(370), Value(t27882), SITE(17849)); t27882; });
Value T6_18586 = Value(array());
{ double i_18587 = 0.0;
for (; (i_18587 < 7.0); (i_18587 = (i_18587 + 1.0))) {
{
(void)(co_await Each{({ const Value t27884 = element(l_18585, double(i32(i_18587) & i32(1.0))); ({ const Value t27885[] = {TX(117), Value(1.6)}; invoke(t27884, NM(1140), SITE(17850), t27885, uint32_t(2)); }); })});
(void)({ const Value t27886 = T6_18586; ({ const Value t27887[] = {({ const Value t27888 = S44_18584; ({ const Value t27889[] = {TX(25), ({ Value t27892 = get(S44_18584, NM(7), SITE(17851)); add(t27892, ({ const Value t27890 = S44_18584; ({ const Value t27891[] = {Value((-0.03)), Value(0.03)}; invoke(t27890, NM(126), SITE(17852), t27891, uint32_t(2)); }); })); }), Value((num(get(S44_18584, NM(522), SITE(17853))) - 0.05)), made(SHAPE(356), {Value((i_18587 * 0.19)), Value((1.0 - (i_18587 * 0.06))), ({ const Value t27893 = S44_18584; ({ const Value t27894[] = {TX(1734), TX(1735), TX(1736)}; invoke(t27893, NM(1137), SITE(17854), t27894, uint32_t(3)); }); })})}; invoke(t27888, NM(411), SITE(17855), t27889, uint32_t(4)); }); })}; invoke(t27886, NM(2), SITE(17856), t27887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27895 = element(l_18585, double(i32(i_18587) & i32(1.0))); ({ const Value t27896[] = {((i_18587 > 3.0) ? TX(286) : TX(1379)), Value(1.2)}; invoke(t27895, NM(1140), SITE(17857), t27896, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27897 = S44_18584; ({ const Value t27898[] = {({ const Value t27899 = element(l_18585, 0.0); ({ const Value t27900[] = {TX(1240), Value(2.0)}; invoke(t27899, NM(1140), SITE(17858), t27900, uint32_t(2)); }); }), ({ const Value t27901 = element(l_18585, 1.0); ({ const Value t27902[] = {TX(1075), Value(2.0), made(SHAPE(182), {TX(1079)})}; invoke(t27901, NM(1140), SITE(17859), t27902, uint32_t(3)); }); })}; invoke(t27897, NM(292), SITE(17860), t27898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27903 = element(l_18585, 1.0); ({ const Value t27904[] = {TX(1379), Value(1.0)}; invoke(t27903, NM(1140), SITE(17861), t27904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27905 = S44_18584; ({ Arr* t27906 = array(2); t27906->push(({ const Value t27907 = element(l_18585, 0.0); ({ const Value t27908[] = {TX(1386), Value(2.6)}; invoke(t27907, NM(1140), SITE(17862), t27908, uint32_t(2)); }); })); spread(t27906, ({ const Value t27909 = T6_18586; ({ const Value t27910[] = {Value(function(w1804, "", 2, {S44_18584}, 2))}; invoke(t27909, NM(16), SITE(17863), t27910, uint32_t(1)); }); })); const Value t27906r = invoke(t27905, NM(292), SITE(17864), t27906->a, uint32_t(t27906->n)); keep(t27906); t27906r; }); })});
(void)({ const Value t27911 = S44_18584; ({ const Value t27912[] = {TX(1416), Value((-20.0)), element(l_18585, 1.0)}; invoke(t27911, NM(1122), SITE(17865), t27912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27913 = S44_18584; ({ Arr* t27914 = array(1); spread(t27914, ({ const Value t27915 = l_18585; ({ const Value t27916[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t27915, NM(16), SITE(17866), t27916, uint32_t(1)); }); })); const Value t27914r = invoke(t27913, NM(292), SITE(17867), t27914->a, uint32_t(t27914->n)); keep(t27914); t27914r; }); })});
(void)({ const Value t27917 = T6_18586; ({ const Value t27918[] = {Value(function(w1806, "", 1, {S44_18584}, 2))}; invoke(t27917, NM(21), SITE(17868), t27918, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27919 = S44_18584; ({ Arr* t27920 = array(1); spread(t27920, ({ const Value t27921 = l_18585; ({ const Value t27922[] = {Value(function(w1807, "", 1, {}, 2))}; invoke(t27921, NM(16), SITE(17869), t27922, uint32_t(1)); }); })); const Value t27920r = invoke(t27919, NM(292), SITE(17870), t27920->a, uint32_t(t27920->n)); keep(t27920); t27920r; }); })});
co_return undefined;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67837
static Sleeper g1824(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18647 = c[0]; Value a2_18648 = c[1]; Value secs2_18649 = c[2]; 
Value t_18650 = secs2_18649;
while (less(t_18650, Value(0.0), 1)) {
{
Value s2_18651 = ({ const Value t28245 = S44_18647; ({ const Value t28246[] = {Value(2.5), Value(7.0)}; invoke(t28245, NM(126), SITE(18098), t28246, uint32_t(2)); }); }); Value k_18652 = ({ const Value t28247 = S44_18647; ({ const Value t28248[] = {TX(637), TX(637), TX(636), TX(636), TX(1213), TX(1400), TX(1446), TX(1673), TX(1182), TX(1187), TX(1133)}; invoke(t28247, NM(1137), SITE(18099), t28248, uint32_t(11)); }); });
(void)(t_18650 = Value((num(t_18650) - num(s2_18651))));
if (truthy(({ const bool t28249 = less(get(get(S44_18647, NM(219), SITE(18100)), NM(1162), SITE(18101)), Value(0.55), 1); !t28249 ? Value(t28249) : get(S44_18647, NM(1077), SITE(18102)); }))) {
{
(void)({ const Value t28250 = a2_18648; ({ const Value t28251[] = {get(S44_18647, NM(1077), SITE(18103))}; invoke(t28250, NM(256), SITE(18104), t28251, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28252 = a2_18648; ({ const Value t28253[] = {({ const Value t28254 = S44_18647; ({ const Value t28255[] = {TX(1265), TX(1213), TX(1386), TX(929)}; invoke(t28254, NM(1137), SITE(18105), t28255, uint32_t(4)); }); }), Value(2.4)}; invoke(t28252, NM(1140), SITE(18106), t28253, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18652, TX(1673))) {
(void)({ const Value t28256 = a2_18648; ({ const Value t28257[] = {TX(1673), Value((-24.0))}; invoke(t28256, NM(1182), SITE(18107), t28257, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28258 = a2_18648; ({ const Value t28259[] = {k_18652, ((equal(k_18652, TX(1673)) || equal(k_18652, TX(1182))) ? Value(3.3) : s2_18651), made(SHAPE(299), {((equal(k_18652, TX(636)) || equal(k_18652, TX(1187))) ? TX(636) : get(a2_18648, NM(84), SITE(18108))), (truthy(({ const Value t28260 = S44_18647; ({ const Value t28261[] = {Value(0.3)}; invoke(t28260, NM(124), SITE(18111), t28261, uint32_t(1)); }); })) ? Value((-num(get(a2_18648, NM(370), SITE(18109))))) : get(a2_18648, NM(370), SITE(18110)))})}; invoke(t28258, NM(1140), SITE(18112), t28259, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// is 74078
Value f1996(Value k_19971, Value R6_19937) { 
return (truthy(get(R6_19937, NM(1290), SITE(20566))) ? ({ const Value t32063 = R6_19937; ({ const Value t32064[] = {k_19971}; invoke(t32063, NM(1290), SITE(20565), t32064, uint32_t(1)); }); }) : Value((truthy(element(R6_19937, k_19971)) ? 1.0 : 0.0)));
}
// engine 78151
Value f2053(Value p_20525, Value place9_20526, Value s2_20527) { Globals& G = *now_; if (missing(s2_20527)) s2_20527 = Value(object()); 
Value i_20528 = ({ const Value t32876[] = {place9_20526}; call(G.engineOf_128, undefined, t32876, uint32_t(1)); });
const Value t32878 = listOf(({ const Value t32877 = element(G.ENGINES_2445, i_20528); truthy(t32877) ? t32877 : listed({Value(4.0), TX(1828)}); })); Value n3_20529 = element(t32878, 0.0); Value kind3_20530 = element(t32878, 1.0); Value across4_20531 = element(t32878, 2.0); Value blower2_20532 = element(t32878, 3.0); const Value t32880 = listOf(({ const Value t32879[] = {i_20528}; call(G.engineSize_2449, undefined, t32879, uint32_t(1)); })); Value W9_20533 = element(t32880, 0.0); Value H7_20534 = element(t32880, 1.0); Value bank7_20535 = ((equal(kind3_20530, TX(1829)) || equal(kind3_20530, TX(1830))) ? Value((num(n3_20529) / 2.0)) : n3_20529); Value C7_20536 = (truthy(get(s2_20527, NM(1397), SITE(21270))) ? TX(1831) : ({ Value t32881 = listed({TX(1832), TX(1833), TX(1834)}); element(t32881, Jmod(num(i_20528), 3.0)); })); Value cover3_20537 = ({ const Value t32883 = get(s2_20527, NM(1078), SITE(21271)); truthy(t32883) ? t32883 : ({ Value t32882 = listed({TX(1835), TX(1836), TX(1837), TX(1838), TX(1836)}); element(t32882, Jmod(num(i_20528), 5.0)); }); }); double a2_20538 = ((-num(W9_20533)) / 2.0); double b_20539 = (num(W9_20533) / 2.0); Value G23_20540 = ({ const Value t32884 = p_20525; ({ const Value t32885[] = {Value(0.0), Value(0.0), Value(0.0), H7_20534, listed({Value(0.0), TX(698)}), listed({Value(0.5), C7_20536}), listed({Value(1.0), TX(1839)})}; invoke(t32884, NM(127), SITE(21272), t32885, uint32_t(7)); }); });
if (!equal(get(s2_20527, NM(239), SITE(21273)), Value(0.0))) {
(void)({ const Value t32886 = p_20525; ({ const Value t32887[] = {Value(0.0), Value((num(W9_20533) * 0.62)), Value(0.5)}; invoke(t32886, NM(239), SITE(21274), t32887, uint32_t(3)); }); });
}
if (equal(kind3_20530, TX(17))) {
{
(void)({ const Value t32888 = p_20525; ({ const Value t32889[] = {Value(0.0), Value((num(H7_20534) / 2.0)), Value(0.2), G23_20540}; invoke(t32888, NM(171), SITE(21275), t32889, uint32_t(4)); }); });
{ double q2_20541 = 0.0;
for (; (q2_20541 < 9.0); (q2_20541 = (q2_20541 + 1.0))) {
(void)({ const Value t32891 = p_20525; ({ const Value t32892[] = {Value(0.0), Value((num(H7_20534) / 2.0)), Value(function(w2054, "", 1, {C7_20536}, 2)), Value((({ double t32893 = q2_20541; (t32893 * G.TAU29_2421); }) / 9.0))}; invoke(t32891, NM(638), SITE(21276), t32892, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t32894 = across4_20531; !truthy(t32894) ? t32894 : Value(equal(kind3_20530, TX(1828))); }))) {
{
(void)({ const Value t32895 = p_20525; ({ const Value t32896[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1836)}; invoke(t32895, NM(124), SITE(21277), t32896, uint32_t(2)); }); });
(void)({ const Value t32897 = p_20525; ({ const Value t32898[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G23_20540}; invoke(t32897, NM(124), SITE(21278), t32898, uint32_t(2)); }); });
(void)({ const Value t32899 = p_20525; ({ const Value t32900[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1840)}; invoke(t32899, NM(124), SITE(21279), t32900, uint32_t(2)); }); });
(void)({ const Value t32901 = p_20525; ({ const Value t32902[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_20537, Value(1.0), Value(0.025)}; invoke(t32901, NM(61), SITE(21280), t32902, uint32_t(7)); }); });
(void)({ const Value t32903 = p_20525; ({ const Value t32904[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK6_2435}; invoke(t32903, NM(171), SITE(21281), t32904, uint32_t(4)); }); });
(void)({ const Value t32905 = p_20525; ({ const Value t32906[] = {TX(1841), TX(1842)}; invoke(t32905, NM(473), SITE(21282), t32906, uint32_t(2)); }); });
for (Walk t32907(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t32907.next();) { const Value t32908 = listOf(t32907.now()); Value u_20544 = element(t32908, 0.0); Value v_20545 = element(t32908, 1.0); Value r4_20546 = element(t32908, 2.0);
{
(void)({ const Value t32909 = p_20525; ({ const Value t32910[] = {u_20544, v_20545, r4_20546, TX(1843)}; invoke(t32909, NM(171), SITE(21283), t32910, uint32_t(4)); }); });
(void)({ const Value t32911 = p_20525; ({ const Value t32912[] = {u_20544, v_20545, Value((num(r4_20546) * 0.35)), G.BLACK6_2435, Value(0.0)}; invoke(t32911, NM(171), SITE(21284), t32912, uint32_t(5)); }); });
}
}
(void)({ const Value t32913 = get(p_20525, NM(7), SITE(21285)); invoke(t32913, NM(119), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32914 = get(p_20525, NM(7), SITE(21287)); ({ const Value t32915[] = {Value((-0.07)), Value(0.12)}; invoke(t32914, NM(326), SITE(21288), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = get(p_20525, NM(7), SITE(21289)); ({ const Value t32917[] = {Value((-0.155)), Value(0.25)}; invoke(t32916, NM(276), SITE(21290), t32917, uint32_t(2)); }); });
(void)({ const Value t32918 = get(p_20525, NM(7), SITE(21291)); ({ const Value t32919[] = {Value(0.05), Value(0.32)}; invoke(t32918, NM(276), SITE(21292), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = get(p_20525, NM(7), SITE(21293)); ({ const Value t32921[] = {Value(0.175), Value(0.29)}; invoke(t32920, NM(276), SITE(21294), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = get(p_20525, NM(7), SITE(21295)); ({ const Value t32923[] = {Value(0.07), Value(0.12)}; invoke(t32922, NM(276), SITE(21296), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = p_20525; ({ const Value t32925[] = {TX(1844), Value(0.012)}; invoke(t32924, NM(190), SITE(21297), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = p_20525; ({ const Value t32927[] = {TX(1845), (truthy(get(s2_20527, NM(1398), SITE(21298))) ? TX(1846) : G.RUST_2431)}; invoke(t32926, NM(473), SITE(21299), t32927, uint32_t(2)); }); });
(void)({ const Value t32928 = p_20525; ({ const Value t32929[] = {TX(1847), TX(1839)}; invoke(t32928, NM(473), SITE(21300), t32929, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t32930 = p_20525; ({ const Value t32931[] = {listed({listed({Value((a2_20538 + 0.1)), Value(0.0)}), listed({Value((b_20539 - 0.08)), Value(0.0)}), listed({Value((b_20539 - 0.03)), Value(0.1)}), listed({Value((a2_20538 + 0.03)), Value(0.1)})}), TX(1836)}; invoke(t32930, NM(124), SITE(21301), t32931, uint32_t(2)); }); });
if (equal(kind3_20530, TX(1848))) {
{
{ double q2_20547 = 0.0;
for (; less(Value(q2_20547), n3_20529, 0); (q2_20547 = (q2_20547 + 1.0))) {
{
double X_20548 = ((a2_20538 + 0.07) + (({ double t32933 = q2_20547; (t32933 * (num(W9_20533) - 0.14)); }) / num(n3_20529)));
(void)({ const Value t32934 = p_20525; ({ const Value t32935[] = {Value(X_20548), Value(0.1), Value((((num(W9_20533) - 0.14) / num(n3_20529)) - 0.012)), Value(0.32), G23_20540, Value(1.0), Value(0.04)}; invoke(t32934, NM(61), SITE(21302), t32935, uint32_t(7)); }); });
(void)({ const Value t32936 = p_20525; ({ const Value t32937[] = {Value((X_20548 + (((num(W9_20533) - 0.14) / num(n3_20529)) / 2.0))), Value(0.26), Value(0.035), TX(1849)}; invoke(t32936, NM(171), SITE(21303), t32937, uint32_t(4)); }); });
}
} }
(void)({ const Value t32938 = p_20525; ({ const Value t32939[] = {Value(a2_20538), Value(0.13), Value(0.07), Value(0.26), C7_20536}; invoke(t32938, NM(61), SITE(21304), t32939, uint32_t(5)); }); });
(void)({ const Value t32940 = p_20525; ({ const Value t32941[] = {Value((a2_20538 + 0.06)), Value(0.42), Value((num(W9_20533) - 0.16)), Value(0.04), TX(1839)}; invoke(t32940, NM(61), SITE(21305), t32941, uint32_t(5)); }); });
}
} else {
if (equal(kind3_20530, TX(1830))) {
{
(void)({ const Value t32942 = p_20525; ({ const Value t32943[] = {Value(a2_20538), Value(0.1), W9_20533, Value(0.13), G23_20540, Value(1.0), Value(0.02)}; invoke(t32942, NM(61), SITE(21306), t32943, uint32_t(7)); }); });
{ double q2_20549 = 0.0;
for (; less(Value(q2_20549), bank7_20535, 0); (q2_20549 = (q2_20549 + 1.0))) {
(void)({ const Value t32945 = p_20525; ({ const Value t32946[] = {Value(((a2_20538 + 0.03) + (({ double t32947 = q2_20549; (t32947 * (num(W9_20533) - 0.06)); }) / num(bank7_20535)))), Value(0.12), Value((((num(W9_20533) - 0.06) / num(bank7_20535)) - 0.02)), Value(0.09), cover3_20537, Value(1.0), Value(0.015)}; invoke(t32945, NM(61), SITE(21307), t32946, uint32_t(7)); }); });
} }
(void)({ const Value t32948 = p_20525; ({ const Value t32949[] = {Value((a2_20538 + 0.02)), Value(0.23), Value((num(W9_20533) - 0.06)), Value(0.06), TX(1843)}; invoke(t32948, NM(61), SITE(21308), t32949, uint32_t(5)); }); });
(void)({ const Value t32950 = p_20525; ({ const Value t32951[] = {glue({TX(89), Value((a2_20538 + 0.05)), TX(1850), Value((b_20539 - 0.07)), TX(1851)}), TX(1839)}; invoke(t32950, NM(473), SITE(21309), t32951, uint32_t(2)); }); });
if (((equal(n3_20529, Value(6.0)) || equal(i_20528, Value(22.0))) || equal(i_20528, Value(30.0)))) {
{
(void)({ const Value t32952 = p_20525; ({ const Value t32953[] = {Value((b_20539 - 0.06)), Value(0.32), Value(0.1), TX(1838)}; invoke(t32952, NM(171), SITE(21310), t32953, uint32_t(4)); }); });
{ double e_20550 = 0.0;
for (; (e_20550 < 7.0); (e_20550 = (e_20550 + 1.0))) {
(void)({ const Value t32955 = p_20525; ({ const Value t32956[] = {listed({listed({Value((b_20539 - 0.06)), Value(0.32)}), listed({Value(((b_20539 - 0.06) + (std::cos((({ double t32957 = e_20550; (t32957 * G.TAU29_2421); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t32958 = e_20550; (t32958 * G.TAU29_2421); }) / 7.0)) * 0.09)))})}), G.BLACK6_2435, Value(0.01)}; invoke(t32955, NM(117), SITE(21311), t32956, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_20530, TX(1829))) {
{
(void)({ const Value t32959 = p_20525; ({ const Value t32960[] = {Value((a2_20538 + 0.02)), Value(0.1), Value((num(W9_20533) - 0.05)), Value(0.17), G23_20540}; invoke(t32959, NM(61), SITE(21312), t32960, uint32_t(5)); }); });
(void)({ const Value t32961 = p_20525; ({ const Value t32962[] = {listed({listed({Value((a2_20538 + 0.03)), Value(0.27)}), listed({Value((b_20539 - 0.05)), Value(0.27)}), listed({Value((b_20539 - 0.03)), Value(0.42)}), listed({Value((a2_20538 + 0.02)), Value(0.42)})}), C7_20536}; invoke(t32961, NM(124), SITE(21313), t32962, uint32_t(2)); }); });
{ double q2_20551 = 0.0;
for (; less(Value(q2_20551), bank7_20535, 0); (q2_20551 = (q2_20551 + 1.0))) {
{
double X_20552 = ((a2_20538 + 0.07) + (({ double t32964 = q2_20551; (t32964 * (num(W9_20533) - 0.15)); }) / num(bank7_20535)));
(void)({ const Value t32965 = p_20525; ({ const Value t32966[] = {glue({TX(89), Value(X_20552), TX(1852), Value((X_20552 + 0.02)), TX(1853), Value((X_20552 + 0.05)), TX(1854)}), Value(0.0), G.RUST_2431, Value(0.035)}; invoke(t32965, NM(473), SITE(21314), t32966, uint32_t(4)); }); });
}
} }
(void)({ const Value t32967 = p_20525; ({ const Value t32968[] = {Value((a2_20538 + 0.02)), Value(0.42), Value((num(W9_20533) - 0.07)), Value(0.065), cover3_20537, Value(1.0), Value(0.02)}; invoke(t32967, NM(61), SITE(21315), t32968, uint32_t(7)); }); });
(void)({ const Value t32969 = p_20525; ({ const Value t32970[] = {listed({listed({Value((a2_20538 + 0.06)), Value(0.465)}), listed({Value((b_20539 - 0.09)), Value(0.465)})}), TX(1855), Value(0.01)}; invoke(t32969, NM(117), SITE(21316), t32970, uint32_t(3)); }); });
if (less(n3_20529, Value(8.0), 1)) {
{
{ double q2_20553 = 0.0;
for (; less(Value(q2_20553), bank7_20535, 0); (q2_20553 = (q2_20553 + 1.0))) {
(void)({ const Value t32972 = p_20525; ({ const Value t32973[] = {glue({TX(89), Value(((a2_20538 + 0.06) + (({ double t32974 = q2_20553; (t32974 * (num(W9_20533) - 0.16)); }) / num(bank7_20535)))), TX(1856), Value(((a2_20538 + 0.06) + (({ double t32975 = q2_20553; (t32975 * (num(W9_20533) - 0.16)); }) / num(bank7_20535)))), TX(1857), Value(((a2_20538 + 0.1) + (({ double t32976 = q2_20553; (t32976 * (num(W9_20533) - 0.16)); }) / num(bank7_20535)))), TX(1858)}), Value(0.0), TX(1838), Value(0.035)}; invoke(t32972, NM(473), SITE(21317), t32973, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t32977 = p_20525; ({ const Value t32978[] = {Value((a2_20538 + 0.1)), Value(0.485), Value((num(W9_20533) - 0.24)), Value(0.035), TX(1839)}; invoke(t32977, NM(61), SITE(21318), t32978, uint32_t(5)); }); });
(void)({ const Value t32979 = p_20525; ({ const Value t32980[] = {Value((a2_20538 + (num(W9_20533) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_20528, Value(0.0)) ? TX(1836) : TX(1838))}; invoke(t32979, NM(472), SITE(21319), t32980, uint32_t(5)); }); });
}
}
if (truthy(blower2_20532)) {
{
(void)({ const Value t32981 = p_20525; ({ const Value t32982[] = {Value((a2_20538 + 0.05)), Value(0.5), Value((num(W9_20533) - 0.18)), Value(0.17), TX(1838), Value(1.0), Value(0.02)}; invoke(t32981, NM(61), SITE(21320), t32982, uint32_t(7)); }); });
{ double e_20554 = 0.0;
for (; (e_20554 < 6.0); (e_20554 = (e_20554 + 1.0))) {
(void)({ const Value t32984 = p_20525; ({ const Value t32985[] = {listed({listed({Value(((a2_20538 + 0.08) + (e_20554 * 0.06))), Value(0.51)}), listed({Value(((a2_20538 + 0.08) + (e_20554 * 0.06))), Value(0.66)})}), TX(1833), Value(0.008)}; invoke(t32984, NM(117), SITE(21321), t32985, uint32_t(3)); }); });
} }
(void)({ const Value t32986 = p_20525; ({ const Value t32987[] = {Value((a2_20538 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED8_2436}; invoke(t32986, NM(61), SITE(21322), t32987, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t32988 = p_20525; ({ const Value t32989[] = {Value((a2_20538 + 0.02)), Value(0.1), Value((num(W9_20533) - 0.05)), Value(0.28), G23_20540}; invoke(t32988, NM(61), SITE(21323), t32989, uint32_t(5)); }); });
{ double q2_20555 = 0.0;
for (; (q2_20555 < Jmax(1.0, num(bank7_20535))); (q2_20555 = (q2_20555 + 1.0))) {
{
double X_20556 = ((a2_20538 + 0.05) + (({ double t32991 = q2_20555; (t32991 * (num(W9_20533) - 0.12)); }) / num(bank7_20535)));
(void)({ const Value t32992 = p_20525; ({ const Value t32993[] = {glue({TX(89), Value((X_20556 + 0.02)), TX(1859), Value((X_20556 + 0.03)), TX(1860), Value(((X_20556 + 0.05) + (less(bank7_20535, Value(2.0), 1) ? 0.03 : 0.0))), TX(1861)}), Value(0.0), (truthy(get(s2_20527, NM(1398), SITE(21324))) ? TX(1846) : G.RUST_2431), Value(0.035)}; invoke(t32992, NM(473), SITE(21325), t32993, uint32_t(4)); }); });
}
} }
(void)({ const Value t32994 = p_20525; ({ const Value t32995[] = {Value((a2_20538 + 0.02)), Value(0.38), Value((num(W9_20533) - 0.05)), Value(0.11), TX(1840)}; invoke(t32994, NM(61), SITE(21326), t32995, uint32_t(5)); }); });
(void)({ const Value t32996 = p_20525; ({ const Value t32997[] = {Value((a2_20538 + 0.03)), Value(0.49), Value((num(W9_20533) - 0.08)), Value(0.075), cover3_20537, Value(1.0), Value(0.025)}; invoke(t32996, NM(61), SITE(21327), t32997, uint32_t(7)); }); });
(void)({ const Value t32998 = p_20525; ({ const Value t32999[] = {listed({listed({Value((a2_20538 + 0.08)), Value(0.545)}), listed({Value((b_20539 - 0.12)), Value(0.545)})}), TX(1855), Value(0.01)}; invoke(t32998, NM(117), SITE(21328), t32999, uint32_t(3)); }); });
{ double q2_20557 = 0.0;
for (; less(Value(q2_20557), bank7_20535, 0); (q2_20557 = (q2_20557 + 1.0))) {
(void)({ const Value t33001 = p_20525; ({ const Value t33002[] = {Value(((a2_20538 + 0.06) + (({ double t33003 = q2_20557; (t33003 * (num(W9_20533) - 0.12)); }) / num(bank7_20535)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK6_2435, Value(0.0)}; invoke(t33001, NM(61), SITE(21329), t33002, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t33004 = p_20525; ({ const Value t33005[] = {Value(a2_20538), Value(0.12), Value(0.035), Value(0.26), TX(1839)}; invoke(t33004, NM(61), SITE(21330), t33005, uint32_t(5)); }); });
(void)({ const Value t33006 = p_20525; ({ const Value t33007[] = {Value((b_20539 - 0.005)), Value(0.17), Value(0.065), TX(1843)}; invoke(t33006, NM(171), SITE(21331), t33007, uint32_t(4)); }); });
(void)({ const Value t33008 = p_20525; ({ const Value t33009[] = {Value((b_20539 - 0.005)), Value(0.17), Value(0.02), G.BLACK6_2435, Value(0.0)}; invoke(t33008, NM(171), SITE(21332), t33009, uint32_t(5)); }); });
if ((!equal(kind3_20530, TX(1830)) && !equal(kind3_20530, TX(1848)))) {
{
(void)({ const Value t33010 = p_20525; ({ const Value t33011[] = {Value(b_20539), Value(0.34), Value(0.035), TX(1843)}; invoke(t33010, NM(171), SITE(21333), t33011, uint32_t(4)); }); });
(void)({ const Value t33012 = p_20525; ({ const Value t33013[] = {listed({listed({Value((b_20539 + 0.05)), Value(0.16)}), listed({Value((b_20539 + 0.03)), Value(0.35)})}), TX(1844), Value(0.014)}; invoke(t33012, NM(117), SITE(21334), t33013, uint32_t(3)); }); });
}
}
return undefined;
}
Value w2053(const Call& c) { (void)c;  return Value(f2053(c[0], c[1], c[2])); }
// function 78808
Value w2067(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20585 = c.fn->held_()[0];  Value p2_20604 = c[0]; 
return ({ const Value t33165[] = {p2_20604, Value(0.05), Value(less(hot3_20585, Value(0.7), 1))}; call(G.spud_2503, undefined, t33165, uint32_t(3)); });
}
// function 80032
Value w2134(const Call& c) { (void)c;     Value q2_21116 = c[0]; 
return Value(!equal(get(get(q2_21116, NM(152), SITE(22052)), NM(83), SITE(22053)), TX(42)));
}
// solid3 80273
Value f2172(Value z_21359, Value k_21360, double a2_21361, double W9_21362, Value on14_21363, double w_21364, Value parts5_21334, Value c2_21306, Value M7_21319, Value bare6_21332, Value Q6_21318, Value PX_21307, Value PY_21308, Value H7_21324, Value X0_21320, Value dX_21322, Value css12_21310, Value smear_21315, Value A_3_21333, Value mixc18_21311, Value WHITE36_21313, Value L5_21312, Value BLACK23_21314, Value white2_21329) { Globals& G = *now_; if (missing(w_21364)) w_21364 = 1.0; 
for (Walk t34553(parts5_21334); t34553.next();) { Value q2_21365 = t34553.now();
{
if (equal(get(get(q2_21365, NM(152), SITE(22254)), NM(83), SITE(22255)), TX(42))) {
continue;
}
Value l_21366 = ({ Value t34554 = get(q2_21365, NM(60), SITE(22256)); f2171(w_21364, t34554, get(q2_21365, NM(129), SITE(22257)), smear_21315, A_3_21333); });
Value from4_21367 = get(q2_21365, NM(60), SITE(22258)); Box* any2_21368 = box(Value(false));
(void)({ const Value t34555 = c2_21306; invoke(t34555, NM(119), SITE(22259), nullptr, uint32_t(0)); });
for (Walk t34556(({ Arr* t34558 = array(2); spread(t34558, l_21366); t34558->push(listed({get(q2_21365, NM(129), SITE(22260)), get(q2_21365, NM(129), SITE(22261))})); Value{t34558}; })); t34556.next();) { const Value t34557 = listOf(t34556.now()); Value g0_21369 = element(t34557, 0.0); Value g1_21370 = element(t34557, 1.0);
{
if (less(g0_21369, add(from4_21367, Value(0.05)), 1)) {
{
Box* pen7_21371 = box(Value(false));
double i0_21373 = (std::floor(((num(from4_21367) - num(X0_21320)) / num(dX_21322))) + 1.0); double i1_21374 = (std::ceil(((num(g0_21369) - num(X0_21320)) / num(dX_21322))) - 1.0);
(void)({ Value t34560 = from4_21367; f2173(t34560, ({ const Value t34559[] = {Value((i0_21373 - 1.0)), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34559, uint32_t(3)); }), M7_21319, bare6_21332, on14_21363, Q6_21318, pen7_21371, z_21359, PX_21307, PY_21308, H7_21324, c2_21306, any2_21368); });
{ double i_21380 = i0_21373;
for (; (i_21380 <= i1_21374); (i_21380 = (i_21380 + 1.0))) {
(void)({ Value t34562 = add(X0_21320, Value((i_21380 * num(dX_21322)))); f2173(t34562, Value(i_21380), M7_21319, bare6_21332, on14_21363, Q6_21318, pen7_21371, z_21359, PX_21307, PY_21308, H7_21324, c2_21306, any2_21368); });
} }
(void)f2173(g0_21369, ({ const Value t34563[] = {Value((i1_21374 + 1.0)), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34563, uint32_t(3)); }), M7_21319, bare6_21332, on14_21363, Q6_21318, pen7_21371, z_21359, PX_21307, PY_21308, H7_21324, c2_21306, any2_21368);
}
}
(void)(from4_21367 = Value(Jmax(num(from4_21367), num(g1_21370))));
}
}
if (!truthy(any2_21368->v)) {
continue;
}
(void)({ const Value t34565 = ({ const Value t34564[] = {f2168(k_21360, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), Value((a2_21361 * f2170(get(get(q2_21365, NM(152), SITE(22262)), NM(193), SITE(22263)))))}; call(css12_21310, undefined, t34564, uint32_t(2)); }); set(c2_21306, NM(289), t34565, SITE(22264)); t34565; });
(void)({ const double t34566 = W9_21362; set(c2_21306, NM(290), Value(t34566), SITE(22265)); t34566; });
(void)({ const Value t34567 = c2_21306; invoke(t34567, NM(291), SITE(22266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80379
Value w2205(const Call& c) { (void)c;   const Value blind_21347 = c.fn->held_()[0];  Value q2_21454 = c[0]; Value i_21455 = c[1]; 
return ({ const bool t34672 = (f2200(q2_21454) && !f2198(q2_21454)); !t34672 ? Value(t34672) : element(blind_21347, i_21455); });
}
// lightning 82175
Value f2277(Value world_22169, Value land3_22170, Value time_22171, Value here3_22172) { 
double often3_22173 = (({ Value t35935 = get(here3_22172, NM(1271), SITE(22920)); !equal(t35935, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22172, NM(1271), SITE(22916)))) : ((less(get(here3_22172, NM(542), SITE(22918)), Value(0.75), 0) || less(get(here3_22172, NM(608), SITE(22919)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22172, NM(542), SITE(22917))) - 0.55))));
if ((often3_22173 <= 0.0)) {
return null;
}
double n3_22174 = std::floor((num(time_22171) / 11.0));
if (less(f2278(1300.0, world_22169, n3_22174), Value(often3_22173), 1)) {
return null;
}
double u_22176 = ({ double t35936 = (num(time_22171) - (n3_22174 * 11.0)); (t35936 - (9.0 * num(f2278(1301.0, world_22169, n3_22174)))); });
if (((u_22176 < 0.0) || (u_22176 > 0.55))) {
return null;
}
double dist_22177 = (700.0 + (7000.0 * Jpow(num(f2278(1302.0, world_22169, n3_22174)), 1.4)));
if (!equal(get(land3_22170, NM(1459), SITE(22921)), Value(n3_22174))) {
{
(void)({ const double t35937 = n3_22174; set(land3_22170, NM(1459), Value(t35937), SITE(22922)); t35937; });
(void)({ const Value t35940 = ({ const Value t35939 = land3_22170; Value t35938 = get(t35939, NM(1457), SITE(22923)); if (!truthy(t35938)) { t35938 = Value(array()); set(t35939, NM(1457), t35938, SITE(22924)); } t35938; }); ({ const Value t35941[] = {made(SHAPE(423), {TX(1968), Value(dist_22177), Value(((num(f2278(1303.0, world_22169, n3_22174)) * 1.6) - 0.8))})}; invoke(t35940, NM(2), SITE(22925), t35941, uint32_t(1)); }); });
}
}
return made(SHAPE(424), {f2278(1303.0, world_22169, n3_22174), Value(dist_22177), Value((std::exp(((-u_22176) * 7.0)) * (((u_22176 > 0.12) && (u_22176 < 0.2)) ? 0.25 : 1.0))), Value(n3_22174)});
}
// deg 82549
double f2281(Value Y2_22473, Box* yh_22212, Box* f3_22200) { Globals& G = *now_; 
return ({ double t37459 = std::atan(((num(yh_22212->v) - num(Y2_22473)) / num(f3_22200->v))); (t37459 / G.RAD8_2642); });
}
Value w2281(const Call& c) { (void)c; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2281(c[0], yh_22212, f3_22200)); }
// riverOf 84162
Value f2393(double X_23367, Value z_23368, Box* land3_22197) { 
return ({ const Value t39341 = ({ const Value t39340 = get(land3_22197->v, NM(1503), SITE(25003)); truthy(t39340) ? t39340 : Value(array()); }); ({ const Value t39342[] = {Value(function(w2394, "", 1, {Value(X_23367), z_23368, Value(reinterpret_cast<uint64_t>(land3_22197), 0)}, 2))}; invoke(t39341, NM(73), SITE(25004), t39342, uint32_t(1)); }); });
}
// see3 84408
Value f2415(Value T7_23544) { Globals& G = *now_; 
return ({ const Value t39816[] = {Value(((num(T7_23544) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39816, uint32_t(1)); });
}
// wires 84498
Value f2427(double z_23613, bool pole3_23614, Value world_22181, Box* s2_22202, Box* right3_22214, Box* carX_22210, Box* dz_22192, Box* f3_22200, Value box11_22180, Box* tone3_22280, Box* L5_22237, Box* airy2_22278, Box* smear_22281, Value st6_22182, Box* PX_22215, Box* RG_22193, Box* land3_22197, Box* PY_22216, Box* c2_22179, Box* ground9_22273, Box* here3_22207, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
if (truthy(get(get(world_22181, NM(104), SITE(25349)), NM(1079), SITE(25350)))) {
return undefined;
}
Value w0_23615 = ({ const Value t39884 = world_22181; ({ const Value t39885[] = {s2_22202->v}; invoke(t39884, NM(156), SITE(25351), t39885, uint32_t(1)); }); }); Value w1_23616 = ({ const Value t39886 = world_22181; ({ const Value t39887[] = {add(s2_22202->v, Value((({ double t39888 = (num(right3_22214->v) - num(carX_22210->v)); (t39888 * num(add(Value(z_23613), dz_22192->v))); }) / num(f3_22200->v))))}; invoke(t39886, NM(156), SITE(25352), t39887, uint32_t(1)); }); }); Value use_23617 = ({ const Value t39889 = listed({w0_23615, w1_23616}); ({ const Value t39890[] = {Value(function(w2428, "", 1, {Value(pole3_23614)}, 2))}; invoke(t39889, NM(208), SITE(25353), t39890, uint32_t(1)); }); });
if (!truthy(use_23617)) {
return undefined;
}
double gap3_23618 = (pole3_23614 ? 46.0 : 300.0); double m3_23619 = (num(f3_22200->v) / num(add(Value(z_23613), dz_22192->v))); double tall2_23620 = (pole3_23614 ? 8.5 : 44.0); double i0_23621 = (std::floor(((num(s2_22202->v) - ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(25354)))) / m3_23619)) / gap3_23618)) - 1.0); double i1_23622 = (std::ceil((num(add(s2_22202->v, Value(((num(right3_22214->v) - num(carX_22210->v)) / m3_23619)))) / gap3_23618)) + 1.0); Value col_23623 = ({ const Value t39891[] = {({ const Value t39892[] = {({ const Value t39893[] = {f2611(Value(z_23613), ({ const Value t39894 = L5_22237->v; ({ const Value t39895[] = {(pole3_23614 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39894, NM(193), SITE(25355), t39895, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25356)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25357))))))}; call(G.mixc3_2579, undefined, t39893, uint32_t(3)); }), get(L5_22237->v, NM(506), SITE(25358)), Value((f2609(Value(z_23613), st6_22182, here3_22207) * 0.5))}; call(G.mixc3_2579, undefined, t39892, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39896[] = {Value(((num(smear_22281->v) * m3_23619) / 10.0))}; call(G.clamp4_264, undefined, t39896, uint32_t(1)); }))))))}; call(G.css2_2578, undefined, t39891, uint32_t(2)); });

(void)({ const Value t39897 = col_23623; set(c2_22179->v, NM(289), t39897, SITE(25359)); t39897; });
(void)({ const double t39898 = (pole3_23614 ? 1.1 : 0.8); set(c2_22179->v, NM(290), Value(t39898), SITE(25360)); t39898; });
{ double i_23635 = i0_23621; Value o_23636 = f2430((i0_23621 - 1.0), world_22181, gap3_23618, PX_22215, z_23613, RG_22193, st6_22182, land3_22197, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, pole3_23614, yh_22212, H0_22209); Value a2_23637 = f2430(i0_23621, world_22181, gap3_23618, PX_22215, z_23613, RG_22193, st6_22182, land3_22197, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, pole3_23614, yh_22212, H0_22209); Value b_23638 = undefined;
for (; (i_23635 < i1_23622); (i_23635 = (i_23635 + 1.0)), (void)(o_23636 = a2_23637), (void)(a2_23637 = b_23638)) {
{
(void)(b_23638 = f2430((i_23635 + 1.0), world_22181, gap3_23618, PX_22215, z_23613, RG_22193, st6_22182, land3_22197, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, pole3_23614, yh_22212, H0_22209));
if ((!truthy(element(a2_23637, 3.0)) || (!truthy(element(o_23636, 3.0)) && !truthy(element(b_23638, 3.0))))) {
continue;
}
double A4_23639 = (tall2_23620 * m3_23619);
(void)({ const Value t39900 = c2_22179->v; invoke(t39900, NM(119), SITE(25361), nullptr, uint32_t(0)); });
if (pole3_23614) {
{
(void)({ const Value t39901 = c2_22179->v; ({ const Value t39902[] = {element(a2_23637, 0.0), element(a2_23637, 1.0)}; invoke(t39901, NM(326), SITE(25362), t39902, uint32_t(2)); }); });
(void)({ const Value t39903 = c2_22179->v; ({ const Value t39904[] = {element(a2_23637, 0.0), Value((num(element(a2_23637, 1.0)) - A4_23639))}; invoke(t39903, NM(276), SITE(25363), t39904, uint32_t(2)); }); });
(void)({ const Value t39905 = c2_22179->v; ({ const Value t39906[] = {Value((num(element(a2_23637, 0.0)) - 3.5)), Value((num(element(a2_23637, 1.0)) - (A4_23639 * 0.93)))}; invoke(t39905, NM(326), SITE(25364), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22179->v; ({ const Value t39908[] = {add(element(a2_23637, 0.0), Value(3.5)), Value((num(element(a2_23637, 1.0)) - (A4_23639 * 0.93)))}; invoke(t39907, NM(276), SITE(25365), t39908, uint32_t(2)); }); });
}
} else {
{
double u_23640 = (A4_23639 / 44.0);
(void)({ const Value t39909 = c2_22179->v; ({ const Value t39910[] = {Value((num(element(a2_23637, 0.0)) - (3.4 * u_23640))), add(element(a2_23637, 1.0), Value(2.0))}; invoke(t39909, NM(326), SITE(25366), t39910, uint32_t(2)); }); });
(void)({ const Value t39911 = c2_22179->v; ({ const Value t39912[] = {Value((num(element(a2_23637, 0.0)) - (0.7 * u_23640))), Value((num(element(a2_23637, 1.0)) - (30.0 * u_23640)))}; invoke(t39911, NM(276), SITE(25367), t39912, uint32_t(2)); }); });
(void)({ const Value t39913 = c2_22179->v; ({ const Value t39914[] = {element(a2_23637, 0.0), Value((num(element(a2_23637, 1.0)) - (44.0 * u_23640)))}; invoke(t39913, NM(276), SITE(25368), t39914, uint32_t(2)); }); });
(void)({ const Value t39915 = c2_22179->v; ({ const Value t39916[] = {add(element(a2_23637, 0.0), Value((0.7 * u_23640))), Value((num(element(a2_23637, 1.0)) - (30.0 * u_23640)))}; invoke(t39915, NM(276), SITE(25369), t39916, uint32_t(2)); }); });
(void)({ const Value t39917 = c2_22179->v; ({ const Value t39918[] = {add(element(a2_23637, 0.0), Value((3.4 * u_23640))), add(element(a2_23637, 1.0), Value(2.0))}; invoke(t39917, NM(276), SITE(25370), t39918, uint32_t(2)); }); });
for (Walk t39919(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39919.next();) { const Value t39920 = listOf(t39919.now()); Value y_23641 = element(t39920, 0.0); Value q2_23642 = element(t39920, 1.0);
{
(void)({ const Value t39921 = c2_22179->v; ({ const Value t39922[] = {Value(({ Value t39923 = element(a2_23637, 0.0); (num(t39923) - (num(q2_23642) * u_23640)); })), Value(({ Value t39924 = element(a2_23637, 1.0); (num(t39924) - (num(y_23641) * u_23640)); }))}; invoke(t39921, NM(326), SITE(25371), t39922, uint32_t(2)); }); });
(void)({ const Value t39925 = c2_22179->v; ({ const Value t39926[] = {({ Value t39927 = element(a2_23637, 0.0); add(t39927, Value((num(q2_23642) * u_23640))); }), Value(({ Value t39928 = element(a2_23637, 1.0); (num(t39928) - (num(y_23641) * u_23640)); }))}; invoke(t39925, NM(276), SITE(25372), t39926, uint32_t(2)); }); });
}
}
{ double e_23643 = 0.0;
for (; (e_23643 < 4.0); (e_23643 = (e_23643 + 1.0))) {
{
double y02_23644 = (e_23643 * 7.4); double y12_23645 = (y02_23644 + 7.4);
(void)({ const Value t39930 = c2_22179->v; ({ const Value t39931[] = {Value(({ Value t39932 = element(a2_23637, 0.0); (num(t39932) - (f2431(y02_23644) * u_23640)); })), Value((num(element(a2_23637, 1.0)) - (y02_23644 * u_23640)))}; invoke(t39930, NM(326), SITE(25373), t39931, uint32_t(2)); }); });
(void)({ const Value t39933 = c2_22179->v; ({ const Value t39934[] = {({ Value t39935 = element(a2_23637, 0.0); add(t39935, Value((f2431(y12_23645) * u_23640))); }), Value((num(element(a2_23637, 1.0)) - (y12_23645 * u_23640)))}; invoke(t39933, NM(276), SITE(25374), t39934, uint32_t(2)); }); });
(void)({ const Value t39936 = c2_22179->v; ({ const Value t39937[] = {({ Value t39938 = element(a2_23637, 0.0); add(t39938, Value((f2431(y02_23644) * u_23640))); }), Value((num(element(a2_23637, 1.0)) - (y02_23644 * u_23640)))}; invoke(t39936, NM(326), SITE(25375), t39937, uint32_t(2)); }); });
(void)({ const Value t39939 = c2_22179->v; ({ const Value t39940[] = {Value(({ Value t39941 = element(a2_23637, 0.0); (num(t39941) - (f2431(y12_23645) * u_23640)); })), Value((num(element(a2_23637, 1.0)) - (y12_23645 * u_23640)))}; invoke(t39939, NM(276), SITE(25376), t39940, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39942 = c2_22179->v; invoke(t39942, NM(291), SITE(25377), nullptr, uint32_t(0)); });
if (!truthy(element(b_23638, 3.0))) {
continue;
}
(void)({ const Value t39943 = c2_22179->v; invoke(t39943, NM(35), SITE(25378), nullptr, uint32_t(0)); });
(void)({ const double t39944 = 0.55; set(c2_22179->v, NM(30), Value(t39944), SITE(25379)); t39944; });
(void)({ const double t39945 = 0.7; set(c2_22179->v, NM(290), Value(t39945), SITE(25380)); t39945; });
(void)({ const Value t39946 = c2_22179->v; invoke(t39946, NM(119), SITE(25381), nullptr, uint32_t(0)); });
for (Walk t39947((pole3_23614 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39947.next();) { Value y_23648 = t39947.now();
{
double sag_23649 = ((pole3_23614 ? 0.5 : 7.5) * m3_23619); double ya_23650 = ({ Value t39948 = element(a2_23637, 1.0); (num(t39948) - (A4_23639 * num(y_23648))); }); double yb_23651 = ({ Value t39949 = element(b_23638, 1.0); (num(t39949) - (A4_23639 * num(y_23648))); });
(void)({ const Value t39950 = c2_22179->v; ({ const Value t39951[] = {element(a2_23637, 0.0), Value(ya_23650)}; invoke(t39950, NM(326), SITE(25382), t39951, uint32_t(2)); }); });
(void)({ const Value t39952 = c2_22179->v; ({ const Value t39953[] = {Value((num(({ Value t39954 = element(a2_23637, 0.0); add(t39954, element(b_23638, 0.0)); })) / 2.0)), Value((((ya_23650 + yb_23651) / 2.0) + (2.0 * sag_23649))), element(b_23638, 0.0), Value(yb_23651)}; invoke(t39952, NM(327), SITE(25383), t39953, uint32_t(4)); }); });
}
}
(void)({ const Value t39955 = c2_22179->v; invoke(t39955, NM(291), SITE(25384), nullptr, uint32_t(0)); });
(void)({ const Value t39956 = c2_22179->v; invoke(t39956, NM(40), SITE(25385), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 85689
Value w2487(const Call& c) { (void)c;   const double X_24113 = num(c.fn->held_()[0]);  Value i_24114 = c[0]; 
return Value(((equal(get(i_24114, NM(83), SITE(26284)), TX(486)) && less(Value(X_24113), get(i_24114, NM(103), SITE(26285)), 1)) && less(Value(X_24113), get(i_24114, NM(101), SITE(26286)), 0)));
}
// tall2 85742
double f2496(Value X_24144, Value g_24134, double m3_24138) { 
return ((0.78 * num(({ const Value t41604 = g_24134; ({ const Value t41605[] = {X_24144}; invoke(t41604, NM(145), SITE(26350), t41605, uint32_t(1)); }); }))) * m3_24138);
}
// puff3 86469
Value f2564(Value x_24577, Value y_24578, Value r4_24579, Value col_24580, Value a2_24581, Box* c2_22179) { Globals& G = *now_; 
Value g_24582 = ({ const Value t42746 = c2_22179->v; ({ const Value t42747[] = {x_24577, y_24578, Value(0.0), x_24577, y_24578, r4_24579}; invoke(t42746, NM(44), SITE(27061), t42747, uint32_t(6)); }); });
(void)({ const Value t42748 = g_24582; ({ const Value t42749[] = {Value(0.0), ({ const Value t42750[] = {col_24580, a2_24581}; call(G.css2_2578, undefined, t42750, uint32_t(2)); })}; invoke(t42748, NM(45), SITE(27062), t42749, uint32_t(2)); }); });
(void)({ const Value t42751 = g_24582; ({ const Value t42752[] = {Value(0.5), ({ const Value t42753[] = {col_24580, Value((num(a2_24581) * 0.55))}; call(G.css2_2578, undefined, t42753, uint32_t(2)); })}; invoke(t42751, NM(45), SITE(27063), t42752, uint32_t(2)); }); });
(void)({ const Value t42754 = g_24582; ({ const Value t42755[] = {Value(1.0), ({ const Value t42756[] = {col_24580, Value(0.0)}; call(G.css2_2578, undefined, t42756, uint32_t(2)); })}; invoke(t42754, NM(45), SITE(27064), t42755, uint32_t(2)); }); });
(void)({ const Value t42757 = g_24582; set(c2_22179->v, NM(27), t42757, SITE(27065)); t42757; });
(void)({ const Value t42758 = c2_22179->v; ({ const Value t42759[] = {Value((num(x_24577) - num(r4_24579))), Value((num(y_24578) - num(r4_24579))), Value((num(r4_24579) * 2.0)), Value((num(r4_24579) * 2.0))}; invoke(t42758, NM(46), SITE(27066), t42759, uint32_t(4)); }); });
return undefined;
}
// lamp 86724
Value w2577(const Call& c) { (void)c;   Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24726 = c[0]; Value z2_24727 = c[1]; 
return Value(Jround((32.0 * f2639(X_24726, z2_24727, LIT6_22322, near14_22331, L5_22237, doy_22226, world_22181, now5_22262, RG_22193))));
}
// lit 86724
Value w2578(const Call& c) { (void)c;   Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_24728 = c[0]; Value n3_24729 = c[1]; 
return ({ Value t43208 = ({ const Value t43202 = L5_22237->v; ({ const Value t43203[] = {v2_24728}; invoke(t43202, NM(193), SITE(27311), t43203, uint32_t(1)); }); }); Value t43209 = add(TX(1791), ({ const Value t43206 = ({ const Value t43204 = v2_24728; ({ const Value t43205[] = {Value(function(w2579, "", 1, {}, 2))}; invoke(t43204, NM(16), SITE(27312), t43205, uint32_t(1)); }); }); ({ const Value t43207[] = {TX(2)}; invoke(t43206, NM(17), SITE(27313), t43207, uint32_t(1)); }); })); f2638(t43208, t43209, (num(n3_24729) / 32.0)); });
}
// still_2 82309
Value f2614(Value X_24849, Value paint4_24850, Box* c2_22179, Box* time_22194, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Value world_22181, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { 
Box* K2_24856 = box();
Value was_24851 = c2_22179->v; Value K0_24852 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
Box* moves_24853 = box(Value(false));
Value hold4_24854 = ({ const Value t43303 = global(NM(50), SITE(27357)); ({ const Value t43304[] = {Value(array()), made(SHAPE(494), {Value(array())})}; invoke(t43303, NM(55), SITE(27358), t43304, uint32_t(2)); }); }); K2_24856->v = ({ Obj* t43305 = object(6); copyInto(t43305, K0_24852); t43305->put(NM(186), X_24849); t43305->put(NM(737), hold4_24854); t43305->put(NM(400), Value(function(w2617, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24856), 0)}, 2))); accessor(t43305, NM(507), Value(function(w2618, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24853), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0)}, 0)), false); t43305->put(NM(268), ({ const Value t43306 = global(NM(50), SITE(27359)); ({ const Value t43307[] = {st6_22182, made(SHAPE(425), {made(SHAPE(495), {Value(function(w2619, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24853), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0)}, 0))})})}; invoke(t43306, NM(1616), SITE(27360), t43307, uint32_t(2)); }); })); Value{t43305}; });
for (Walk t43308(listed({TX(2055), TX(2023)})); t43308.next();) { Value q2_24866 = t43308.now();
(void)({ const Value t43309 = Value(function(w2620, "", 0, {hold4_24854, q2_24866}, 2)); put(K2_24856->v, q2_24866, t43309); t43309; });
}
if (truthy(get(global(NM(421), SITE(27361)), NM(1617), SITE(27362)))) {
for (Walk t43310(listed({TX(295), TX(9), TX(178), TX(2058), TX(2059)})); t43310.next();) { Value q2_24869 = t43310.now();
{
Value v2_24870 = element(K2_24856->v, q2_24869);
(void)({ const Value t43311 = global(NM(50), SITE(27363)); ({ const Value t43312[] = {K2_24856->v, q2_24869, made(SHAPE(495), {Value(function(w2622, "get", 0, {q2_24869, v2_24870}, 0))})}; invoke(t43311, NM(1618), SITE(27364), t43312, uint32_t(3)); }); });
}
}
}
for (Walk t43313(listed({TX(143), TX(2060), TX(2061), TX(2062), TX(2063), TX(2064), TX(1824), TX(2065)})); t43313.next();) { Value q2_24873 = t43313.now();
(void)({ const Value t43314 = f2615(element(K0_24852, q2_24873), moves_24853); put(K2_24856->v, q2_24873, t43314); t43314; });
}
(void)(c2_22179->v = X_24849);
{ Finally fin_43315([&] {
(void)(c2_22179->v = was_24851);
});
{
(void)({ const Value t43316[] = {K2_24856->v}; call(paint4_24850, undefined, t43316, uint32_t(1)); });
}
}
return (truthy(moves_24853->v) ? null : hold4_24854);
}
Value w2614(const Call& c) { (void)c; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22182 = c.fn->held_()[2]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22181 = c.fn->held_()[12]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2614(c[0], c[1], c2_22179, time_22194, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// function 86882
Value w2715(const Call& c) { (void)c;   const Value T7_25311 = c.fn->held_()[0]; const double y_25303 = num(c.fn->held_()[1]); const double up6_25313 = num(c.fn->held_()[2]);  Value a2_25335 = c[0]; 
return ({ const Value t43870 = listed({get(T7_25311, NM(368), SITE(27744)), get(T7_25311, NM(369), SITE(27745))}); ({ const Value t43871[] = {Value(function(w2716, "", 1, {Value(y_25303), Value(up6_25313), a2_25335}, 2))}; invoke(t43870, NM(16), SITE(27746), t43871, uint32_t(1)); }); });
}
// strata 91944
Value f2844(Value K2_26117, Value z_26118, Value i0_26119, Value N8_26120, Value x02_26121, Value dx_26122, Value SP_26123, Value Y_26124, Value want_26125, Value bands_26126, double al_26127, double wave2_26128) { Globals& G = *now_; if (missing(al_26127)) al_26127 = 1.0; if (missing(wave2_26128)) wave2_26128 = 1.0; 
const Value t45604 = K2_26117; needObject(t45604); Value c2_26129 = get(t45604, NM(186), SITE(28894)); Value css12_26130 = get(t45604, NM(479), SITE(28895)); Value sd_26131 = get(get(K2_26117, NM(515), SITE(28896)), NM(516), SITE(28897)); Value W9_26132 = get(K2_26117, NM(515), SITE(28898)); double m3_26133 = ({ Value t45605 = get(K2_26117, NM(116), SITE(28899)); (num(t45605) / num(add(z_26118, get(K2_26117, NM(517), SITE(28900))))); });
(void)({ const Value t45606[] = {N8_26120, Value(function(w2845, "", 1, {W9_26132, i0_26119, dx_26122, want_26125}, 2)), Value(function(w2846, "", 2, {c2_26129, x02_26121, SP_26123, Y_26124, K2_26117, bands_26126, z_26118, Value(wave2_26128), Value(m3_26133), sd_26131, i0_26119, dx_26122, css12_26130, Value(al_26127)}, 2))}; call(G.runs_2932, undefined, t45606, uint32_t(3)); });
return undefined;
}
// hut4 92205
Value f2873(Value K2_26389, Value x_26390, Value y_26391, Value m3_26392, Value o_26393) { Globals& G = *now_; 
const Value t46039 = K2_26389; needObject(t46039); Value c2_26394 = get(t46039, NM(186), SITE(29180)); Value css12_26395 = get(t46039, NM(479), SITE(29181)); Value mixc18_26396 = get(t46039, NM(480), SITE(29182)); Value L5_26397 = get(t46039, NM(207), SITE(29183)); Value R6_26399 = get(({ const Value t46040 = get(K2_26389, NM(515), SITE(29184)); ({ const Value t46041[] = {get(o_26393, NM(481), SITE(29185)), Value(12.0)}; invoke(t46040, NM(81), SITE(29186), t46041, uint32_t(2)); }); }), NM(623), SITE(29187));
(void)({ const Value t46046 = ({ const Value t46042[] = {({ const Value t46043[] = {get(K2_26389, NM(49), SITE(29188)), get(L5_26397, NM(506), SITE(29189)), ({ const Value t46044 = K2_26389; ({ const Value t46045[] = {get(o_26393, NM(522), SITE(29190))}; invoke(t46044, NM(519), SITE(29191), t46045, uint32_t(1)); }); })}; call(mixc18_26396, undefined, t46043, uint32_t(3)); }), Value(0.5)}; call(css12_26395, undefined, t46042, uint32_t(2)); }); set(c2_26394, NM(289), t46046, SITE(29192)); t46046; });
(void)({ const double t46047 = 0.7; set(c2_26394, NM(290), Value(t46047), SITE(29193)); t46047; });
Value W9_26405 = undefined;
if ((equal(R6_26399, TX(2106)) || equal(R6_26399, TX(52)))) {
{
(void)(W9_26405 = Value((15.0 + (5.0 * num(f2874(2.0, K2_26389, o_26393))))));
bool two11_26414 = less(f2874(3.0, K2_26389, o_26393), Value(0.5), 0); double H7_26415 = (two11_26414 ? 5.8 : 3.0); Value wall6_26416 = ({ Value t46048 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t46048, double(i32((num(f2874(4.0, K2_26389, o_26393)) * 4.0)) | i32(0.0))); }); Value tile2_26417 = ({ Value t46049 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t46049, double(i32((num(f2874(5.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); });
(void)({ Value t46050 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26415)}), listed({W9_26405, Value(H7_26415)}), listed({W9_26405, Value((-1.0))})}); f2879(t46050, f2875(wall6_26416, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46051 = listed({listed({Value((-0.7)), Value(H7_26415)}), listed({Value(2.4), Value((H7_26415 + 2.0))}), listed({Value((num(W9_26405) - 2.4)), Value((H7_26415 + 2.0))}), listed({add(W9_26405, Value(0.7)), Value(H7_26415)})}); f2879(t46051, f2876(tile2_26417, K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
if (two11_26414) {
{
(void)({ Value t46052 = listed({listed({W9_26405, Value((-1.0))}), listed({W9_26405, Value(2.8)}), listed({add(W9_26405, Value(6.0)), Value(2.8)}), listed({add(W9_26405, Value(6.0)), Value((-1.0))})}); f2879(t46052, f2875(wall6_26416, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46053 = listed({listed({W9_26405, Value(2.8)}), listed({W9_26405, Value(4.2)}), listed({add(W9_26405, Value(5.0)), Value(4.2)}), listed({add(W9_26405, Value(6.6)), Value(2.8)})}); f2879(t46053, f2876(tile2_26417, K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
}
(void)({ Value t46054 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26405, Value(9.0)), Value(1.2)}), listed({add(W9_26405, Value(9.0)), Value((-1.0))})}); f2879(t46054, f2875(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
} else {
if ((equal(R6_26399, TX(2107)) || equal(R6_26399, TX(2108)))) {
{
(void)(W9_26405 = Value((9.0 + (4.0 * num(f2874(2.0, K2_26389, o_26393))))));
Value log_26418 = ({ Value t46055 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t46055, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); });
(void)({ Value t46056 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26405) / 2.0)), Value((3.0 + (num(W9_26405) * 0.42)))}), listed({W9_26405, Value(3.0)}), listed({W9_26405, Value((-1.0))})}); f2879(t46056, f2875(log_26418, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46057 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26405) / 2.0)), Value((3.9 + (num(W9_26405) * 0.42)))}), listed({add(W9_26405, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26405) / 2.0)), Value((3.0 + (num(W9_26405) * 0.42)))})}); f2879(t46057, f2876(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46058 = listed({listed({Value((num(W9_26405) * 0.68)), Value(4.0)}), listed({Value((num(W9_26405) * 0.68)), Value((4.6 + (num(W9_26405) * 0.34)))}), listed({Value((num(W9_26405) * 0.8)), Value((4.6 + (num(W9_26405) * 0.34)))}), listed({Value((num(W9_26405) * 0.8)), Value(4.0)})}); f2879(t46058, f2875(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
} else {
if (equal(R6_26399, TX(2109))) {
{
(void)(W9_26405 = Value((12.0 + (3.0 * num(f2874(2.0, K2_26389, o_26393))))));
(void)({ Value t46060 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26405, Value(3.4)}), listed({W9_26405, Value((-0.6))})}); f2879(t46060, f2875(({ Value t46059 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t46059, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); }), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46062 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26405) - 2.0)), Value(6.0)}), listed({add(W9_26405, Value(0.6)), Value(3.3)})}); f2879(t46062, f2876(({ Value t46061 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t46061, double(i32((num(f2874(4.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); }), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
if (less(f2874(5.0, K2_26389, o_26393), Value(0.7), 0)) {
{
(void)({ Value t46063 = listed({listed({add(W9_26405, Value(5.0)), Value((-0.6))}), listed({add(W9_26405, Value(5.0)), Value(5.0)}), listed({add(W9_26405, Value(11.0)), Value(8.6)}), listed({add(W9_26405, Value(17.0)), Value(5.0)}), listed({add(W9_26405, Value(17.0)), Value((-0.6))})}); f2879(t46063, f2875((less(f2874(6.0, K2_26389, o_26393), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46064 = listed({listed({add(W9_26405, Value(4.4)), Value(4.7)}), listed({add(W9_26405, Value(11.0)), Value(9.2)}), listed({add(W9_26405, Value(17.6)), Value(4.7)}), listed({add(W9_26405, Value(11.0)), Value(8.4)})}); f2879(t46064, f2876(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
}
}
} else {
if (equal(R6_26399, TX(2110))) {
{
(void)(W9_26405 = Value((7.0 + (3.0 * num(f2874(2.0, K2_26389, o_26393))))));
Value wall6_26419 = ({ Value t46065 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t46065, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 4.0)) | i32(0.0))); });
(void)({ Value t46066 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26405) / 2.0)), Value(5.2)}), listed({W9_26405, Value(3.0)}), listed({W9_26405, Value((-2.0))})}); f2879(t46066, f2875(wall6_26419, css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46067 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26405) / 2.0)), Value(5.7)}), listed({add(W9_26405, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26405) / 2.0)), Value(5.1)})}); f2879(t46067, f2876(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
} else {
{
(void)(W9_26405 = Value((12.0 + (5.0 * num(f2874(2.0, K2_26389, o_26393))))));
(void)({ Value t46069 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26405, Value(2.7)}), listed({W9_26405, Value((-0.6))})}); f2879(t46069, f2875(({ Value t46068 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t46068, double(i32((num(f2874(3.0, K2_26389, o_26393)) * 3.0)) | i32(0.0))); }), css12_26395, mixc18_26396, K2_26389, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
(void)({ Value t46071 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26405) - 1.0)), Value(3.6)}), listed({add(W9_26405, Value(0.5)), Value(2.7)})}); f2879(t46071, f2876(({ Value t46070 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t46070, double(i32((num(f2874(4.0, K2_26389, o_26393)) * 2.0)) | i32(0.0))); }), K2_26389, css12_26395, mixc18_26396, o_26393, L5_26397), c2_26394, o_26393, x_26390, m3_26392, y_26391); });
}
}
}
}
}
if (less(get(o_26393, NM(66), SITE(29194)), Value(0.01), 1)) {
{
Value s2_26420 = ({ const Value t46072[] = {Value((1.4 * num(m3_26392))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t46072, uint32_t(3)); });
(void)({ const Value t46074 = ({ const Value t46073[] = {G.WARM3_1031, get(o_26393, NM(66), SITE(29195))}; call(css12_26395, undefined, t46073, uint32_t(2)); }); set(c2_26394, NM(27), t46074, SITE(29196)); t46074; });
(void)({ const Value t46075 = c2_26394; ({ const Value t46076[] = {f2877(Value((num(W9_26405) * 0.2)), x_26390, m3_26392), Value(f2878(Value(2.2), y_26391, m3_26392)), s2_26420, s2_26420}; invoke(t46075, NM(46), SITE(29197), t46076, uint32_t(4)); }); });
if (less(f2874(8.0, K2_26389, o_26393), Value(0.6), 0)) {
(void)({ const Value t46077 = c2_26394; ({ const Value t46078[] = {f2877(Value((num(W9_26405) * 0.6)), x_26390, m3_26392), Value(f2878(Value(2.2), y_26391, m3_26392)), s2_26420, s2_26420}; invoke(t46077, NM(46), SITE(29198), t46078, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2873(const Call& c) { (void)c;  return Value(f2873(c[0], c[1], c[2], c[3], c[4])); }
// function 92380
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26431 = num(c.fn->held_()[0]); const Value k_26425 = c.fn->held_()[1]; const Value W9_26423 = c.fn->held_()[2]; const Value H7_26424 = c.fn->held_()[3]; const Value tops2_26433 = c.fn->held_()[4];  Value K3_26473 = c[0]; Value P16_26474 = c[1]; 
return f2884(K3_26473, P16_26474, ({ const Value t46202[] = {K3_26473, Value(C7_26431)}; call(G.hue2_2936, undefined, t46202, uint32_t(2)); }), k_26425, W9_26423, H7_26424, tops2_26433);
}
// function 92633
Value w2922(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26636 = c.fn->held_()[0];  Value P15_26637 = c[0]; Value r4_26638 = c[1]; Value i_26639 = c[2]; Value X_26640 = c[3]; Value Q6_26641 = c[4]; Value K3_26642 = c[5]; Value on14_26643 = c[6]; 
Value k_26644 = ({ const Value t46627[] = {Value(0.0)}; call(r4_26638, undefined, t46627, uint32_t(1)); }); double s2_26645 = double(i32(num(i_26639)) & i32(1023.0));
if (less(k_26644, Value(0.74), 0)) {
{
(void)({ const Value t46628 = P15_26637; ({ const Value t46629[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46630[] = {Value(1.0)}; call(r4_26638, undefined, t46630, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46628, NM(487), SITE(29507), t46629, uint32_t(3)); }); });
(void)({ const Value t46631 = P15_26637; ({ const Value t46632[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46631, NM(487), SITE(29508), t46632, uint32_t(3)); }); });
(void)({ const Value t46633 = get(get(P15_26637, NM(1204), SITE(29509)), NM(186), SITE(29510)); invoke(t46633, NM(35), SITE(29511), nullptr, uint32_t(0)); });
(void)({ Value t46637 = ({ const Value t46634 = global(NM(50), SITE(29512)); ({ const Value t46635[] = {P15_26637, Value(object())}; invoke(t46634, NM(55), SITE(29513), t46635, uint32_t(2)); }); }); f2915(t46637, 19.5, s2_26645, less(({ const Value t46636[] = {Value(2.0)}; call(r4_26638, undefined, t46636, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46638 = get(get(P15_26637, NM(1204), SITE(29514)), NM(186), SITE(29515)); invoke(t46638, NM(40), SITE(29516), nullptr, uint32_t(0)); });
if (less(({ const Value t46639[] = {Value(3.0)}; call(r4_26638, undefined, t46639, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46640[] = {P15_26637, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46641[] = {Value(4.0)}; call(r4_26638, undefined, t46641, uint32_t(1)); }))))), Value(double(i32(s2_26645) & i32(15.0)))}; call(G.palm2_2727, undefined, t46640, uint32_t(5)); });
} else {
if (less(({ const Value t46642[] = {Value(3.0)}; call(r4_26638, undefined, t46642, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46643 = P15_26637; ({ const Value t46644[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26645)}; invoke(t46643, NM(500), SITE(29517), t46644, uint32_t(5)); }); });
}
}
{ double e_26646 = 0.0;
for (; (e_26646 < 3.0); (e_26646 = (e_26646 + 1.0))) {
if (less(({ const Value t46646[] = {Value((10.0 + e_26646))}; call(r4_26638, undefined, t46646, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46647 = P15_26637; ({ const Value t46648[] = {Value((3.2 + (e_26646 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46649[] = {Value((14.0 + e_26646))}; call(r4_26638, undefined, t46649, uint32_t(1)); }))))), TX(24), Value(e_26646)}; invoke(t46647, NM(500), SITE(29518), t46648, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46650[] = {Value(7.0)}; call(r4_26638, undefined, t46650, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46651 = P15_26637; ({ const Value t46652[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26637, NM(190), SITE(29519)), Value(1.0)}; invoke(t46651, NM(210), SITE(29520), t46652, uint32_t(3)); }); });
(void)({ const Value t46653 = P15_26637; ({ const Value t46654[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46653, NM(488), SITE(29521), t46654, uint32_t(5)); }); });
(void)({ const Value t46655 = P15_26637; ({ const Value t46656[] = {TX(2134), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46655, NM(39), SITE(29522), t46656, uint32_t(5)); }); });
}
}
if (less(({ const Value t46657[] = {K3_26642}; call(G.doyOf_1039, undefined, t46657, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26647 = 0.0;
for (; (e_26647 < 14.0); (e_26647 = (e_26647 + 1.0))) {
(void)({ const Value t46659 = P15_26637; ({ const Value t46660[] = {Value(e_26647), Value((3.1 + (less(({ const Value t46661[] = {Value(3.0)}; call(r4_26638, undefined, t46661, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46662 = G.HUES2_2935; element(t46662, Jmod(e_26647, 7.0)); })}; invoke(t46659, NM(133), SITE(29523), t46660, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26644, Value(0.9), 0)) {
{
(void)({ const Value t46663 = P15_26637; ({ const Value t46664[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46663, NM(488), SITE(29524), t46664, uint32_t(5)); }); });
(void)({ const Value t46665 = P15_26637; ({ const Value t46666[] = {({ const Value t46667 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46668[] = {Value(function(w2923, "", 1, {}, 2))}; invoke(t46667, NM(16), SITE(29525), t46668, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46665, NM(210), SITE(29526), t46666, uint32_t(3)); }); });
for (Walk t46669(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46669.next();) { Value a2_26649 = t46669.now();
(void)({ const Value t46670 = P15_26637; ({ const Value t46671[] = {a2_26649, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46670, NM(488), SITE(29527), t46671, uint32_t(5)); }); });
}
{ double e_26650 = 0.0;
for (; (e_26650 < 4.0); (e_26650 = (e_26650 + 1.0))) {
(void)({ const Value t46673 = P15_26637; ({ const Value t46674[] = {Value((2.0 + (e_26650 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26650)}; invoke(t46673, NM(500), SITE(29528), t46674, uint32_t(5)); }); });
} }
(void)({ const Value t46675[] = {P15_26637, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26645) & i32(15.0)))}; call(G.palm2_2727, undefined, t46675, uint32_t(5)); });
(void)({ const Value t46676[] = {P15_26637, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26645 + 4.0)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46676, uint32_t(5)); });
(void)({ const Value t46677 = P15_26637; ({ const Value t46678[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2956, Jmod(s2_26645, 5.0)), element(G.ROOFS3_2957, Jmod(s2_26645, 4.0)), Value(2.0), Value(0.5)}; invoke(t46677, NM(282), SITE(29529), t46678, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46679 = P15_26637; ({ const Value t46680[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46679, NM(488), SITE(29530), t46680, uint32_t(5)); }); });
(void)({ const Value t46681 = P15_26637; ({ const Value t46682[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46681, NM(488), SITE(29531), t46682, uint32_t(6)); }); });
(void)({ const Value t46683 = P15_26637; ({ const Value t46684[] = {element(listed({TX(2135), TX(2136), TX(2137), TX(2138)}), double(i32(s2_26645) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46683, NM(39), SITE(29532), t46684, uint32_t(5)); }); });
(void)({ const Value t46685 = P15_26637; ({ const Value t46686[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_1031, Value(0.3)}; invoke(t46685, NM(498), SITE(29533), t46686, uint32_t(5)); }); });
(void)({ const Value t46687[] = {P15_26637, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26645) & i32(15.0)))}; call(G.palm2_2727, undefined, t46687, uint32_t(5)); });
(void)({ const Value t46688[] = {P15_26637, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26645 + 6.0)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46688, uint32_t(5)); });
{ double e_26651 = 0.0;
for (; (e_26651 < 3.0); (e_26651 = (e_26651 + 1.0))) {
(void)({ const Value t46690 = P15_26637; ({ const Value t46691[] = {Value((17.0 + (e_26651 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26651)}; invoke(t46690, NM(500), SITE(29534), t46691, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26636; undefined; });
(void)({ Q6_26641; undefined; });
(void)({ X_26640; undefined; });
return undefined;
}
// function 97335
Value w2971(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_27035 = c.fn->held_()[0]; const double H7_27039 = num(c.fn->held_()[1]); const double W9_27037 = num(c.fn->held_()[2]); const Value L5_27016 = c.fn->held_()[3]; Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_27023 = num(c.fn->held_()[5]); const Value sd_27015 = c.fn->held_()[6]; const Value zr_27012 = c.fn->held_()[7];  Value K3_27047 = c[0]; Value P15_27048 = c[1]; 
Value q2_27049 = ({ Value t47552 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47552, double(i32((num(f2968(Value(5.0), sd_27015, zr_27012, g_27034)) * 5.0)) | i32(0.0))); }); double k_27050 = double(i32((num(f2968(Value(4.0), sd_27015, zr_27012, g_27034)) * 5.0)) | i32(0.0));
(void)({ const Value t47553 = P15_27048; ({ const Value t47554[] = {((k_27050 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27039 * 0.9))}), listed({Value((W9_27037 * 0.3)), Value(H7_27039)}), listed({Value((W9_27037 * 0.7)), Value(H7_27039)}), listed({Value(W9_27037), Value((H7_27039 * 0.9))}), listed({Value(W9_27037), Value((-9.0))})}) : ((k_27050 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27039 * 0.7))}), listed({Value((W9_27037 * 0.4)), Value((H7_27039 * 0.7))}), listed({Value((W9_27037 * 0.4)), Value(H7_27039)}), listed({Value((W9_27037 * 0.8)), Value(H7_27039)}), listed({Value((W9_27037 * 0.8)), Value((H7_27039 * 0.82))}), listed({Value(W9_27037), Value((H7_27039 * 0.82))}), listed({Value(W9_27037), Value((-9.0))})}) : ((k_27050 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27039 * 0.8))}), listed({Value((W9_27037 * 0.5)), Value(H7_27039)}), listed({Value(W9_27037), Value((H7_27039 * 0.86))}), listed({Value(W9_27037), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_27039)}), listed({Value(W9_27037), Value(H7_27039)}), listed({Value(W9_27037), Value((-9.0))})})))), q2_27049}; invoke(t47553, NM(487), SITE(30057), t47554, uint32_t(2)); }); });
if (less(get(L5_27016, NM(65), SITE(30058)), Value(0.02), 0)) {
return undefined;
}
Value l_27051 = get(get(K3_27047, NM(207), SITE(30059)), NM(65), SITE(30060));
if (less(f2968(Value(6.0), sd_27015, zr_27012, g_27034), Value(0.5), 0)) {
(void)f2972(K3_27047, P15_27048, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_27039, W9_27037);
} else {
(void)({ const Value t47555[] = {K3_27047, P15_27048, Value(function(w2973, "", 2, {Value(reinterpret_cast<uint64_t>(g_27034), 0), Value(H7_27039), Value(W9_27037)}, 2))}; call(G.alive_2632, undefined, t47555, uint32_t(3)); });
}
{ double e_27058 = 0.0;
for (; (e_27058 < 7.0); (e_27058 = (e_27058 + 1.0))) {
(void)({ const Value t47557 = P15_27048; ({ const Value t47558[] = {Value((W9_27037 * (0.1 + (0.8 * num(({ const Value t47559[] = {g_27034->v, Value(e_27058), Value(1.0)}; call(G.hash_268, undefined, t47559, uint32_t(3)); })))))), Value(((H7_27039 * 0.72) * num(({ const Value t47560[] = {g_27034->v, Value(e_27058), Value(2.0)}; call(G.hash_268, undefined, t47560, uint32_t(3)); })))), ({ const Value t47561[] = {Value(((2.4 * m3_27023) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47561, uint32_t(3)); }), G.WARM3_1031, Value(0.75), ({ const Value t47562[] = {g_27034->v, Value(e_27058), Value(3.0)}; call(G.hash_268, undefined, t47562, uint32_t(3)); })}; invoke(t47557, NM(133), SITE(30061), t47558, uint32_t(6)); }); });
} }
(void)({ const Value t47563[] = {K3_27047, P15_27048, Value(function(w2974, "", 2, {Value(H7_27039), Value(W9_27037), Value(reinterpret_cast<uint64_t>(g_27034), 0), l_27051}, 2))}; call(G.alive_2632, undefined, t47563, uint32_t(3)); });
(void)({ const Value t47564 = P15_27048; ({ const Value t47565[] = {Value((W9_27037 / 2.0)), Value(H7_27039), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47564, NM(133), SITE(30062), t47565, uint32_t(5)); }); });
return undefined;
}
// file 98312
Value f3004(Value K2_27257, Value q2_27258, Value T6_27259, Value kind3_27260, Value n3_27261, double gap3_27262, double v_27263, double far8_27264, Value o_27265) { Globals& G = *now_; if (missing(o_27265)) o_27265 = Value(object()); 
double u_27266 = Jmod(num(({ double t47996 = ((num(get(K2_27257, NM(507), SITE(30317))) * v_27263) / far8_27264); add(Value(t47996), ({ const Value t47994 = T6_27259; ({ const Value t47995[] = {Value(33.0)}; invoke(t47994, NM(61), SITE(30318), t47995, uint32_t(1)); }); })); })), 2.0); double dir_27267 = ((u_27266 < 1.0) ? 1.0 : (-1.0)); double a2_27268 = ((((u_27266 < 1.0) ? u_27266 : (2.0 - u_27266)) * far8_27264) - (far8_27264 / 2.0));
{ double j_27269 = 0.0;
for (; less(Value(j_27269), n3_27261, 0); (j_27269 = (j_27269 + 1.0))) {
{
double X_27270 = ({ Value t48001 = add(get(q2_27258, NM(103), SITE(30319)), Value(a2_27268)); (num(t48001) - ({ double t48000 = ((dir_27267 * j_27269) * gap3_27262); (t48000 * (1.0 + (0.2 * (num(({ const Value t47998 = T6_27259; ({ const Value t47999[] = {Value((50.0 + j_27269))}; invoke(t47998, NM(61), SITE(30320), t47999, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27271 = ({ Value t48004 = get(q2_27258, NM(522), SITE(30321)); add(t48004, Value((1.2 * (num(({ const Value t48002 = T6_27259; ({ const Value t48003[] = {Value((60.0 + j_27269))}; invoke(t48002, NM(61), SITE(30322), t48003, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t48005[] = {K2_27257, Value(X_27270), z_27271}; call(G.sees_3124, undefined, t48005, uint32_t(3)); }))) {
(void)({ const Value t48006 = K2_27257; ({ const Value t48007[] = {(truthy(({ const Value t48009 = global(NM(122), SITE(30324)); ({ const Value t48010[] = {kind3_27260}; invoke(t48009, NM(773), SITE(30325), t48010, uint32_t(1)); }); })) ? element(kind3_27260, ({ double t48008 = j_27269; Jmin(t48008, (num(lengthOf(kind3_27260, SITE(30323))) - 1.0)); })) : kind3_27260), Value(X_27270), z_27271, ({ Obj* t48011 = object(5); t48011->put(NM(370), Value(dir_27267)); t48011->put(NM(784), Value(({ double t48012 = (num(get(K2_27257, NM(507), SITE(30326))) * v_27263); (t48012 + (j_27269 * 1.7)); }))); t48011->put(NM(563), get(o_27265, NM(563), SITE(30327))); t48011->put(NM(999), Value(({ double t48013 = (num(get(K2_27257, NM(507), SITE(30328))) * 2.0); (t48013 + j_27269); }))); copyInto(t48011, ({ const Value t48019 = ({ Value t48015; t48015 = ({ const Value t48016 = o_27265; const Value t48017 = get(t48016, NM(1179), SITE(30329)); if (t48017.none()) goto L48014; ({ const Value t48018[] = {Value(j_27269)}; call(t48017, t48016, t48018, uint32_t(1)); }); }); L48014: t48015; }); truthy(t48019) ? t48019 : Value(object()); })); Value{t48011}; })}; invoke(t48006, NM(1161), SITE(30330), t48007, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27258, NM(103), SITE(30331)), Value(a2_27268)), Value(dir_27267)});
}
// lo 101310
Value f3097(double X_27922, Value PY_27906, Value n3_27891, Value land3_27904, Value K2_27890, double dx2_27912, Value z2_27909) { 
return ({ const Value t49411[] = {(less(n3_27891, Value(11.0), 0) ? ({ Value t49415 = get(({ Value t49412 = get(land3_27904, NM(871), SITE(31199)); element(t49412, add(n3_27891, Value(1.0))); }), NM(140), SITE(31200)); element(t49415, ({ const Value t49413 = land3_27904; ({ const Value t49414[] = {add(n3_27891, Value(1.0)), get(K2_27890, NM(116), SITE(31201)), Value(Jround((X_27922 / dx2_27912)))}; invoke(t49413, NM(1502), SITE(31202), t49414, uint32_t(3)); }); })); }) : ({ const Value t49416 = land3_27904; ({ const Value t49417[] = {Value(X_27922), z2_27909}; invoke(t49416, NM(81), SITE(31203), t49417, uint32_t(2)); }); })), z2_27909}; call(PY_27906, undefined, t49411, uint32_t(2)); });
}
// h4 101312
Value f3098(double q2_27941, Value sd_27910, Box* i_27923, Value n3_27891) { Globals& G = *now_; 
return ({ const Value t49418[] = {sd_27910, Value((1400.0 + q2_27941)), i_27923->v, n3_27891}; call(G.hash_268, undefined, t49418, uint32_t(4)); });
}
// function 104211
Value w3216(const Call& c) { (void)c;     Value __29019 = c[0]; Value e_29020 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_29020) * 3.3))}), listed({Value(20.0), Value((num(e_29020) * 3.3))})});
}
// herder 106591
Value f3275(Value K2_29506, Value X_29507, Value z_29508, Value i_29509, double dir_29510, Value walk6_29511) { Globals& G = *now_; if (missing(dir_29510)) dir_29510 = 1.0; 
double s2_29512 = (equal(walk6_29511, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29511)) * 0.06)); Value q2_29513 = ({ Value t52803 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52803, Jmod(double(i32(num(i_29509)) & i32(255.0)), 3.0)); });
(void)({ const Value t52804 = K2_29506; ({ const Value t52805[] = {X_29507, z_29508, ({ Obj* t52806 = object(5); copyInto(t52806, ({ const Value t52807 = K2_29506; ({ const Value t52808[] = {i_29509}; invoke(t52807, NM(578), SITE(33041), t52808, uint32_t(1)); }); })); t52806->put(NM(258), TX(2234)); t52806->put(NM(370), Value(dir_29510)); t52806->put(NM(784), walk6_29511); t52806->put(NM(152), Value(1.04)); Value{t52806}; })}; invoke(t52804, NM(579), SITE(33042), t52805, uint32_t(3)); }); });
Value P15_29514 = ({ const Value t52809[] = {K2_29506, X_29507, z_29508, Value(dir_29510), listed({listed({Value(((-0.24) - s2_29512)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29512)), Value(0.56)})}), q2_29513}; call(G.cloth_3339, undefined, t52809, uint32_t(6)); });
if (less(get(P15_29514, NM(302), SITE(33043)), Value(5.0), 1)) {
(void)({ const Value t52810 = P15_29514; ({ const Value t52811[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52812 = K2_29506; ({ const Value t52813[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52812, NM(479), SITE(33044), t52813, uint32_t(2)); }); }), Value(0.7)}; invoke(t52810, NM(210), SITE(33045), t52811, uint32_t(3)); }); });
}
(void)({ const Value t52814 = P15_29514; ({ const Value t52815[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52816 = K2_29506; ({ const Value t52817[] = {({ const Value t52818 = K2_29506; ({ const Value t52819[] = {({ const Value t52820 = get(K2_29506, NM(207), SITE(33046)); ({ const Value t52821[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52820, NM(193), SITE(33047), t52821, uint32_t(1)); }); }), get(get(K2_29506, NM(207), SITE(33048)), NM(104), SITE(33049)), Value(0.2)}; invoke(t52818, NM(480), SITE(33050), t52819, uint32_t(3)); }); })}; invoke(t52816, NM(479), SITE(33051), t52817, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29514, NM(302), SITE(33052))))))}; invoke(t52814, NM(210), SITE(33053), t52815, uint32_t(3)); }); });
return undefined;
}
// function 111576
Value w3312(const Call& c) { (void)c;   const Value f3_29948 = c.fn->held_()[0];  Value c2_29949 = c[0]; Value dim15_29950 = c[1]; Value x02_29951 = c[2]; Value q2_29952 = c[3]; 
(void)({ const Value t53659 = c2_29949; ({ const Value t53660[] = {Value((-num(x02_29951))), Value(0.0)}; invoke(t53659, NM(187), SITE(33603), t53660, uint32_t(2)); }); });
(void)({ const Value t53661[] = {c2_29949, dim15_29950, Value(function(w3313, "", 2, {dim15_29950, c2_29949}, 2)), q2_29952}; call(f3_29948, undefined, t53661, uint32_t(4)); });
return undefined;
}
// bayblock 112288
Value f3358(Value K2_30343, Value P15_30344, Value r4_30345, Value mat5_30346, Value i_30347, Value W9_30348, Value X_30349) { Globals& G = *now_; 
const Value t54395 = K2_30343; needObject(t54395); Value L5_30350 = get(t54395, NM(207), SITE(34013)); Value walls2_30351 = ({ const Value t54399 = ({ const Value t54396[] = {get(K2_30343, NM(515), SITE(34014)), ({ const Value t54398 = ({ const Value t54397[] = {K2_30343, X_30349}; call(G.townAt_989, undefined, t54397, uint32_t(2)); }); truthy(t54398) ? t54398 : made(SHAPE(539), {Value(0.0), Value(100000.0)}); }), W9_30348, Value(2.0), Value(5.0)}; call(G.once2_988, undefined, t54396, uint32_t(5)); }); ({ const Value t54400[] = {i_30347}; invoke(t54399, NM(229), SITE(34015), t54400, uint32_t(1)); }); }); Value u_30352 = (less(walls2_30351, Value(0.0), 3) ? Value(0.8) : ({ const Value t54401[] = {Value(1.0)}; call(r4_30345, undefined, t54401, uint32_t(1)); })); double w_30353 = (num(W9_30348) - 2.6); bool big4_30354 = less(get(P15_30344, NM(302), SITE(34016)), Value(3.0), 1);
if (less(u_30352, Value(0.34), 0)) {
{
double fl_30359 = (15.0 + double(i32((num(({ const Value t54402[] = {Value(2.0)}; call(r4_30345, undefined, t54402, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30360 = 10.0; double h4_30361 = (fl_30359 * 3.2); Value wall6_30362 = ({ const Value t54403[] = {({ Value t54406 = G.PASTEL_3438; element(t54406, ({ Value t54405 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54405, double(i32((num(({ const Value t54404[] = {Value(3.0)}; call(r4_30345, undefined, t54404, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30346, undefined, t54403, uint32_t(1)); }); Value pale2_30363 = ({ const Value t54407[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54407, uint32_t(1)); }); double a2_30364 = 1.6; double ww_30365 = (w_30353 - 3.2); double n3_30366 = (3.0 + double(i32((num(({ const Value t54408[] = {Value(4.0)}; call(r4_30345, undefined, t54408, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3359(y02_30360, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30344, w_30353, mat5_30346, K2_30343, L5_30350, i_30347);
(void)({ const Value t54409 = P15_30344; ({ const Value t54410[] = {Value(a2_30364), Value(y02_30360), Value(ww_30365), Value(h4_30361), wall6_30362}; invoke(t54409, NM(488), SITE(34017), t54410, uint32_t(5)); }); });
(void)({ const Value t54411 = P15_30344; ({ const Value t54412[] = {listed({listed({Value((a2_30364 + (ww_30365 * 0.86))), Value(y02_30360)}), listed({Value((a2_30364 + (ww_30365 * 0.86))), Value((y02_30360 + h4_30361))}), listed({Value((a2_30364 + ww_30365)), Value((y02_30360 + h4_30361))}), listed({Value((a2_30364 + ww_30365)), Value(y02_30360)})}), ({ const Value t54413[] = {K2_30343, Value(0.1)}; call(G.dark3_3510, undefined, t54413, uint32_t(2)); }), Value(false)}; invoke(t54411, NM(487), SITE(34018), t54412, uint32_t(3)); }); });
(void)({ const Value t54414[] = {K2_30343, P15_30344, Value((a2_30364 + 0.5)), Value(y02_30360), Value((ww_30365 - 1.0)), Value(h4_30361), Value((n3_30366 * 2.0)), Value(fl_30359), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30347)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3517, undefined, t54414, uint32_t(12)); });
if ((big4_30354 || (h4_30361 > 0.0))) {
{
Value l_30367 = Value(array());
{ double e_30368 = 1.0;
for (; (e_30368 <= fl_30359); (e_30368 = (e_30368 + 1.0))) {
for (Walk t54416((less(({ const Value t54417[] = {Value(5.0)}; call(r4_30345, undefined, t54417, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54416.next();) { Value k_30369 = t54416.now();
{
double len3_30370 = (less(({ const Value t54418[] = {Value(5.0)}; call(r4_30345, undefined, t54418, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54419 = l_30367; ({ const Value t54420[] = {listed({listed({Value((a2_30364 + (ww_30365 * num(k_30369)))), Value(((y02_30360 + (e_30368 * 3.2)) - 2.9))}), listed({Value((a2_30364 + (ww_30365 * num(add(k_30369, Value(len3_30370)))))), Value(((y02_30360 + (e_30368 * 3.2)) - 2.9))})})}; invoke(t54419, NM(2), SITE(34019), t54420, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54421 = P15_30344; ({ const Value t54422[] = {l_30367, pale2_30363, Value(Jmax(1.1, (0.55 * num(get(P15_30344, NM(302), SITE(34020))))))}; invoke(t54421, NM(210), SITE(34021), t54422, uint32_t(3)); }); });
}
}
(void)({ const Value t54423 = P15_30344; ({ const Value t54424[] = {Value((a2_30364 - 0.4)), Value((y02_30360 + h4_30361)), Value((ww_30365 + 0.8)), Value(0.9), pale2_30363}; invoke(t54423, NM(488), SITE(34022), t54424, uint32_t(5)); }); });
if (less(({ const Value t54425[] = {Value(6.0)}; call(r4_30345, undefined, t54425, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54426 = P15_30344; ({ const Value t54427[] = {listed({listed({Value((a2_30364 + (ww_30365 * 0.3))), Value(((y02_30360 + h4_30361) + 0.9))}), listed({Value((a2_30364 + (ww_30365 * 0.3))), Value(((y02_30360 + h4_30361) + 6.0))}), listed({Value((a2_30364 + (ww_30365 * 0.62))), Value(((y02_30360 + h4_30361) + 8.0))}), listed({Value((a2_30364 + (ww_30365 * 0.7))), Value(((y02_30360 + h4_30361) + 0.9))})}), wall6_30362}; invoke(t54426, NM(487), SITE(34023), t54427, uint32_t(2)); }); });
} else {
(void)({ const Value t54428 = P15_30344; ({ const Value t54429[] = {listed({listed({Value(a2_30364), Value(((y02_30360 + h4_30361) + 0.9))}), listed({Value((a2_30364 + (ww_30365 * 0.5))), Value(((y02_30360 + h4_30361) + 8.0)), Value((a2_30364 + ww_30365)), Value(((y02_30360 + h4_30361) + 0.9))})}), pale2_30363}; invoke(t54428, NM(722), SITE(34024), t54429, uint32_t(2)); }); });
}
for (Walk t54430(listed({Value(0.12), Value(0.5), Value(0.88)})); t54430.next();) { Value e_30371 = t54430.now();
(void)({ Value t54437 = ({ const Value t54431[] = {K2_30343, ({ const Value t54432 = P15_30344; ({ const Value t54433[] = {Value(0.0)}; invoke(t54432, NM(481), SITE(34025), t54433, uint32_t(1)); }); }), ({ const Value t54434 = P15_30344; ({ const Value t54435[] = {Value(y02_30360)}; invoke(t54434, NM(485), SITE(34026), t54435, uint32_t(1)); }); }), get(P15_30344, NM(302), SITE(34027)), get(P15_30344, NM(190), SITE(34028))}; call(G.pen5_3198, undefined, t54431, uint32_t(5)); }); double t54438 = (w_30353 * num(e_30371)); double t54439 = double(i32(num(add(i_30347, Value((num(e_30371) * 9.0))))) | i32(0.0)); f3305(K2_30343, t54437, Value(t54438), Value(5.0), Value(t54439), ({ const Value t54436[] = {G.LEAF2_3504}; call(mat5_30346, undefined, t54436, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30352, Value(0.56), 0)) {
{
double h4_30372 = (62.0 + (34.0 * num(({ const Value t54440[] = {Value(2.0)}; call(r4_30345, undefined, t54440, uint32_t(1)); })))); Value col_30373 = ({ Value t54442 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54442, double(i32((num(({ const Value t54441[] = {Value(3.0)}; call(r4_30345, undefined, t54441, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30374 = ({ Value t54445 = G.NEON3_3193; element(t54445, ({ Value t54444 = listed({TX(2255), TX(2256), TX(2257), TX(2258)}); element(t54444, double(i32((num(({ const Value t54443[] = {Value(4.0)}; call(r4_30345, undefined, t54443, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30375 = less(({ const Value t54446[] = {Value(5.0)}; call(r4_30345, undefined, t54446, uint32_t(1)); }), Value(0.5), 0); double a2_30376 = 1.4; double b_30377 = (w_30353 - 1.4);
(void)({ const Value t54447 = P15_30344; ({ const Value t54448[] = {Value(0.0), Value(0.0), Value(w_30353), Value(6.0), ({ const Value t54449[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30346, undefined, t54449, uint32_t(1)); })}; invoke(t54447, NM(488), SITE(34029), t54448, uint32_t(5)); }); });
(void)({ const Value t54450 = P15_30344; ({ const Value t54451[] = {Value(1.0), Value(0.1), Value((w_30353 - 2.0)), Value(4.6), ({ const Value t54452[] = {K2_30343, Value(0.2)}; call(G.glass2_3516, undefined, t54452, uint32_t(2)); })}; invoke(t54450, NM(488), SITE(34030), t54451, uint32_t(5)); }); });
(void)({ double t54455 = ((num(i_30347) * 3.0) + 1.0); f568(K2_30343, P15_30344, Value(1.0), 0.1, (w_30353 - 2.0), 4.6, Value(t54455), ({ const Value t54453 = L5_30350; ({ const Value t54454[] = {Value(0.2), Value(0.7)}; invoke(t54453, NM(154), SITE(34031), t54454, uint32_t(2)); }); })); });
Value l_30378 = (form2_30375 ? listed({listed({Value(a2_30376), Value(6.0)}), listed({Value(a2_30376), Value(h4_30372)}), listed({Value(b_30377), Value((h4_30372 + 9.0))}), listed({Value(b_30377), Value(6.0)})}) : listed({listed({Value(a2_30376), Value(6.0)}), listed({Value((a2_30376 + 1.0)), Value((h4_30372 * 0.6))}), listed({Value((a2_30376 + 2.6)), Value(h4_30372)}), listed({Value((b_30377 - 2.6)), Value(h4_30372)}), listed({Value((b_30377 - 1.0)), Value((h4_30372 * 0.6))}), listed({Value(b_30377), Value(6.0)})}));
(void)({ const Value t54456 = P15_30344; ({ const Value t54457[] = {l_30378, ({ const Value t54458[] = {col_30373}; call(mat5_30346, undefined, t54458, uint32_t(1)); })}; invoke(t54456, NM(487), SITE(34032), t54457, uint32_t(2)); }); });
(void)({ const Value t54459[] = {K2_30343, P15_30344, Value((a2_30376 + 2.8)), Value(7.0), Value(((b_30377 - a2_30376) - 5.6)), Value((h4_30372 - 9.0)), Value(7.0), Value(double(i32((h4_30372 / 3.8)) | i32(0.0))), ({ const Value t54460 = K2_30343; ({ const Value t54461[] = {col_30373, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54460, NM(480), SITE(34033), t54461, uint32_t(3)); }); }), Value(double(i32(num(i_30347)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3517, undefined, t54459, uint32_t(12)); });
(void)({ const Value t54462 = P15_30344; ({ const Value t54463[] = {listed({listed({Value((b_30377 - (form2_30375 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30377 - (form2_30375 ? 3.0 : 4.4))), Value((h4_30372 * 0.6))}), listed({Value((b_30377 - (form2_30375 ? 3.0 : 5.6))), Value((h4_30372 + (form2_30375 ? 7.4 : 0.0)))}), (form2_30375 ? listed({Value(b_30377), Value((h4_30372 + 9.0))}) : listed({Value((b_30377 - 2.6)), Value(h4_30372)})), (form2_30375 ? listed({Value(b_30377), Value((h4_30372 * 0.5))}) : listed({Value((b_30377 - 1.0)), Value((h4_30372 * 0.6))})), listed({Value(b_30377), Value(6.0)})}), ({ const Value t54464[] = {K2_30343, Value(0.14)}; call(G.dark3_3510, undefined, t54464, uint32_t(2)); }), Value(false)}; invoke(t54462, NM(487), SITE(34034), t54463, uint32_t(3)); }); });
(void)({ const Value t54465[] = {K2_30343, P15_30344, listed({(form2_30375 ? listed({listed({Value(a2_30376), Value((h4_30372 + 0.4))}), listed({Value(b_30377), Value((h4_30372 + 9.4))})}) : listed({listed({Value((a2_30376 + 2.6)), Value((h4_30372 + 0.4))}), listed({Value((b_30377 - 2.6)), Value((h4_30372 + 0.4))})})), listed({listed({Value(a2_30376), Value(6.2)}), (form2_30375 ? listed({Value(a2_30376), Value(h4_30372)}) : listed({Value((a2_30376 + 1.0)), Value((h4_30372 * 0.6))}))})}), q2_30374, Value(1.4), ({ const Value t54466 = L5_30350; ({ const Value t54467[] = {({ const Value t54468[] = {Value(6.0)}; call(r4_30345, undefined, t54468, uint32_t(1)); }), Value(0.7)}; invoke(t54466, NM(154), SITE(34035), t54467, uint32_t(2)); }); })}; call(G.tube6_3200, undefined, t54465, uint32_t(6)); });
}
} else {
if (less(u_30352, Value(0.72), 0)) {
{
double fl_30379 = (5.0 + double(i32((num(({ const Value t54469[] = {Value(2.0)}; call(r4_30345, undefined, t54469, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30380 = ({ const Value t54470[] = {({ Value t54472 = G.PASTEL_3438; element(t54472, double(i32((num(({ const Value t54471[] = {Value(3.0)}; call(r4_30345, undefined, t54471, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54470, uint32_t(1)); }); Value t2_30381 = ({ const Value t54473[] = {({ Value t54475 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54475, double(i32((num(({ const Value t54474[] = {Value(4.0)}; call(r4_30345, undefined, t54474, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54473, uint32_t(1)); }); double h4_30382 = (4.0 + (fl_30379 * 3.1));
(void)({ const Value t54476 = P15_30344; ({ const Value t54477[] = {Value(0.0), Value(0.0), Value(w_30353), Value(h4_30382), wall6_30380}; invoke(t54476, NM(488), SITE(34036), t54477, uint32_t(5)); }); });
(void)({ const Value t54478 = P15_30344; ({ const Value t54479[] = {Value((w_30353 * 0.08)), Value(0.0), Value((w_30353 * 0.84)), Value(3.3), ({ const Value t54480[] = {K2_30343, Value(0.25)}; call(G.glass2_3516, undefined, t54480, uint32_t(2)); })}; invoke(t54478, NM(488), SITE(34037), t54479, uint32_t(5)); }); });
(void)({ double t54483 = ((num(i_30347) * 3.0) + 2.0); f568(K2_30343, P15_30344, Value((w_30353 * 0.08)), 0.0, (w_30353 * 0.84), 3.3, Value(t54483), ({ const Value t54481 = L5_30350; ({ const Value t54482[] = {Value(0.25), Value(0.7)}; invoke(t54481, NM(154), SITE(34038), t54482, uint32_t(2)); }); })); });
{ double e_30383 = 0.0;
for (; (e_30383 < fl_30379); (e_30383 = (e_30383 + 1.0))) {
{
(void)({ const Value t54485 = P15_30344; ({ const Value t54486[] = {Value((w_30353 * 0.3)), Value((4.6 + (e_30383 * 3.1))), Value((w_30353 * 0.66)), Value(1.5), ({ const Value t54487[] = {K2_30343, ({ const Value t54488[] = {i_30347, Value(e_30383), Value(1.0)}; call(G.hash_268, undefined, t54488, uint32_t(3)); })}; call(G.pane7_3197, undefined, t54487, uint32_t(2)); })}; invoke(t54485, NM(488), SITE(34039), t54486, uint32_t(5)); }); });
(void)({ const Value t54489 = P15_30344; ({ const Value t54490[] = {Value((w_30353 * 0.3)), Value((6.2 + (e_30383 * 3.1))), Value((w_30353 * 0.68)), Value(0.3), ({ const Value t54491[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54491, uint32_t(1)); }), Value(false)}; invoke(t54489, NM(488), SITE(34040), t54490, uint32_t(6)); }); });
}
} }
(void)({ const Value t54492 = P15_30344; ({ const Value t54493[] = {Value((w_30353 * 0.08)), Value(3.6), Value((w_30353 * 0.16)), Value((h4_30382 - 0.8)), t2_30381}; invoke(t54492, NM(488), SITE(34041), t54493, uint32_t(5)); }); });
if (big4_30354) {
{ double e_30384 = 0.0;
for (; (e_30384 < (fl_30379 * 3.0)); (e_30384 = (e_30384 + 1.0))) {
(void)({ const Value t54495 = P15_30344; ({ const Value t54496[] = {Value(((w_30353 * 0.12) + (Jmod(e_30384, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30384 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54497[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54497, uint32_t(1)); }), Value(false)}; invoke(t54495, NM(488), SITE(34042), t54496, uint32_t(6)); }); });
} }
}
(void)({ const Value t54498 = P15_30344; ({ const Value t54499[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30353 * 0.2)), Value(4.5)}), listed({Value((w_30353 * 0.4)), Value(3.6)}), listed({Value((w_30353 * 0.6)), Value(4.5)}), listed({Value((w_30353 * 0.8)), Value(3.6)}), listed({Value((w_30353 + 0.4)), Value(4.3)})})}), ({ const Value t54500[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54500, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30344, NM(302), SITE(34043))))))}; invoke(t54498, NM(210), SITE(34044), t54499, uint32_t(3)); }); });
(void)({ const Value t54501[] = {K2_30343, P15_30344, ({ Value t54503 = listed({TX(2259), TX(2260), TX(2261), TX(2262)}); element(t54503, double(i32((num(({ const Value t54502[] = {Value(5.0)}; call(r4_30345, undefined, t54502, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30353 * 0.6)), Value((h4_30382 + 0.5)), Value(1.8), get(G.NEON3_3193, NM(1663), SITE(34045)), Value(1.0)}; call(G.neonText2_3201, undefined, t54501, uint32_t(8)); });
}
} else {
if (less(u_30352, Value(0.86), 0)) {
{
double h4_30385 = 17.0;
(void)f3359(h4_30385, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30344, w_30353, mat5_30346, K2_30343, L5_30350, i_30347);
double a2_30386 = 1.2; double b_30387 = (w_30353 - 2.4);
(void)({ const Value t54504 = P15_30344; ({ const Value t54505[] = {Value(a2_30386), Value(4.0), Value(b_30387), Value(12.0), ({ const Value t54506[] = {({ Value t54508 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54508, double(i32((num(({ const Value t54507[] = {Value(2.0)}; call(r4_30345, undefined, t54507, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54506, uint32_t(1)); })}; invoke(t54504, NM(488), SITE(34046), t54505, uint32_t(5)); }); });
if (less(walls2_30351, Value(0.0), 0)) {
{
Value q1_30388 = ({ const Value t54509[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30346, undefined, t54509, uint32_t(1)); }); Value q2_30389 = ({ const Value t54510[] = {({ Value t54512 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54512, double(i32((num(({ const Value t54511[] = {Value(4.0)}; call(r4_30345, undefined, t54511, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30346, undefined, t54510, uint32_t(1)); }); double o_30390 = Jmod((Jmod(num(i_30347), 4.0) + 4.0), 4.0);
if ((o_30390 == 0.0)) {
{ double e_30391 = 0.0;
for (; (e_30391 < 5.0); (e_30391 = (e_30391 + 1.0))) {
(void)({ const Value t54514 = P15_30344; ({ const Value t54515[] = {({ const Value t54516 = listed({listed({Value((a2_30386 + (b_30387 * (0.02 + (e_30391 * 0.19))))), Value(4.0)}), listed({Value((a2_30386 + (b_30387 * (0.1 + (e_30391 * 0.19))))), Value(4.0)}), listed({Value((a2_30386 + (b_30387 * (0.24 + (e_30391 * 0.19))))), Value(16.0)}), listed({Value((a2_30386 + (b_30387 * (0.16 + (e_30391 * 0.19))))), Value(16.0)})}); ({ const Value t54517[] = {Value(function(w3360, "", 1, {Value(a2_30386), Value(b_30387)}, 2))}; invoke(t54516, NM(16), SITE(34047), t54517, uint32_t(1)); }); }), (truthy(double(i32(e_30391) & i32(1.0))) ? q1_30388 : q2_30389), Value(false)}; invoke(t54514, NM(487), SITE(34048), t54515, uint32_t(3)); }); });
} }
} else {
if ((o_30390 == 1.0)) {
{ double e_30394 = 0.0;
for (; (e_30394 < 12.0); (e_30394 = (e_30394 + 1.0))) {
(void)({ const Value t54519 = P15_30344; ({ const Value t54520[] = {Value((a2_30386 + (b_30387 * (0.1 + (0.16 * Jmod(e_30394, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30394 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54521 = e_30394; (t54521 + double(i32((e_30394 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30388 : q2_30389), Value(false)}; invoke(t54519, NM(349), SITE(34049), t54520, uint32_t(5)); }); });
} }
} else {
if ((o_30390 == 2.0)) {
{ Box* v_30395 = box(Value(0.0));
for (bool t54522 = false;; t54522 = true) { if (t54522) { v_30395 = box(v_30395->v); (v_30395->v = Value((num(v_30395->v) + 1.0)));
 } if (!less(v_30395->v, Value(3.0), 0)) break;
(void)({ const Value t54523 = P15_30344; ({ const Value t54524[] = {listed({({ const Value t54525 = global(NM(122), SITE(34050)); ({ const Value t54526[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3361, "", 2, {Value(a2_30386), Value(b_30387), Value(reinterpret_cast<uint64_t>(v_30395), 0)}, 2))}; invoke(t54525, NM(123), SITE(34051), t54526, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30395->v)) & i32(1.0))) ? q1_30388 : q2_30389), Value(Jmax(1.6, (0.9 * num(get(P15_30344, NM(302), SITE(34052))))))}; invoke(t54523, NM(210), SITE(34053), t54524, uint32_t(3)); }); });
} }
} else {
{ double e_30398 = 0.0;
for (; (e_30398 < 7.0); (e_30398 = (e_30398 + 1.0))) {
(void)({ const Value t54528 = P15_30344; ({ const Value t54529[] = {listed({listed({Value((a2_30386 + ((b_30387 * e_30398) / 7.0))), Value(4.0)}), listed({Value((a2_30386 + ((b_30387 * (e_30398 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54530[] = {Value((30.0 + e_30398))}; call(r4_30345, undefined, t54530, uint32_t(1)); })))))}), listed({Value((a2_30386 + ((b_30387 * (e_30398 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30398) & i32(1.0))) ? q1_30388 : q2_30389), Value(false)}; invoke(t54528, NM(487), SITE(34054), t54529, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30351)) {
{
(void)({ const Value t54531 = P15_30344; ({ const Value t54532[] = {Value((a2_30386 + (b_30387 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54533[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30346, undefined, t54533, uint32_t(1)); }), Value(false)}; invoke(t54531, NM(349), SITE(34055), t54532, uint32_t(5)); }); });
{ double e_30399 = 0.0;
for (; (e_30399 < 5.0); (e_30399 = (e_30399 + 1.0))) {
(void)({ const Value t54535 = P15_30344; ({ const Value t54536[] = {listed({listed({Value((a2_30386 + (b_30387 * (0.06 + (0.17 * e_30399))))), Value(4.2)}), listed({Value((a2_30386 + (b_30387 * (0.1 + (0.17 * e_30399))))), Value((7.0 + (Jmod(e_30399, 2.0) * 2.0))), Value((a2_30386 + (b_30387 * (0.2 + (0.17 * e_30399))))), Value(4.2)})}), ({ const Value t54537[] = {({ Value t54538 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54538, double(i32(e_30399) & i32(1.0))); })}; call(mat5_30346, undefined, t54537, uint32_t(1)); }), Value(false)}; invoke(t54535, NM(722), SITE(34056), t54536, uint32_t(3)); }); });
} }
(void)f3305(K2_30343, P15_30344, Value((a2_30386 + 3.6)), Value(9.4), i_30347, ({ const Value t54539[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30346, undefined, t54539, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54540 = P15_30344; ({ const Value t54541[] = {listed({listed({Value((a2_30386 + 2.0)), Value(6.0)}), listed({Value((a2_30386 + 5.0)), Value(14.0), Value((a2_30386 + 9.0)), Value(10.0)}), listed({Value((a2_30386 + 13.0)), Value(6.0), Value((a2_30386 + 16.0)), Value(13.0)}), listed({Value((a2_30386 + 12.0)), Value(8.0), Value((a2_30386 + 9.0)), Value(8.0)}), listed({Value((a2_30386 + 5.0)), Value(9.0), Value((a2_30386 + 2.0)), Value(6.0)})}), ({ const Value t54542[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30346, undefined, t54542, uint32_t(1)); }), Value(false)}; invoke(t54540, NM(722), SITE(34057), t54541, uint32_t(3)); }); });
(void)({ const Value t54543 = P15_30344; ({ const Value t54544[] = {Value((a2_30386 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54545[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30346, undefined, t54545, uint32_t(1)); }), Value(false)}; invoke(t54543, NM(349), SITE(34058), t54544, uint32_t(5)); }); });
(void)({ const Value t54546 = P15_30344; ({ const Value t54547[] = {listed({listed({Value((a2_30386 + 16.8)), Value(13.4)}), listed({Value((a2_30386 + 18.6)), Value(12.6)}), listed({Value((a2_30386 + 16.9)), Value(12.2)})}), ({ const Value t54548[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30346, undefined, t54548, uint32_t(1)); }), Value(false)}; invoke(t54546, NM(487), SITE(34059), t54547, uint32_t(3)); }); });
(void)({ const Value t54549 = P15_30344; ({ const Value t54550[] = {listed({listed({listed({Value((a2_30386 + 8.0)), Value(7.8)}), listed({Value((a2_30386 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30386 + 9.6)), Value(7.8)}), listed({Value((a2_30386 + 9.6)), Value(4.2)})})}), ({ const Value t54551[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30346, undefined, t54551, uint32_t(1)); }), Value(2.0)}; invoke(t54549, NM(210), SITE(34060), t54550, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54552(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54552.next();) { const Value t54553 = listOf(t54552.now()); Value e_30400 = element(t54553, 0.0); Value k_30401 = element(t54553, 1.0);
(void)({ double t54556 = (9.0 + (3.0 * num(({ const Value t54554[] = {add(Value(20.0), k_30401)}; call(r4_30345, undefined, t54554, uint32_t(1)); })))); Value t54557 = add(Value((num(i_30347) * 3.0)), k_30401); Value t54558 = ({ const Value t54555[] = {G.LEAF2_3504}; call(mat5_30346, undefined, t54555, uint32_t(1)); }); f3305(K2_30343, P15_30344, e_30400, Value(t54556), t54557, t54558, (equal(k_30401, Value(1.0)) ? TX(2242) : TX(2241))); });
}
for (Walk t54559(listed({Value(4.0), Value(12.6)})); t54559.next();) { Value a2_30402 = t54559.now();
{
Value q2_30403 = ({ const Value t54561 = ({ Value t54560 = G.SHADE_3441; element(t54560, double(i32(Jmod(double(i32(num(add(Value((num(i_30347) * 5.0)), a2_30402))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54561) ? t54561 : element(G.SHADE_3441, 0.0); });
(void)({ const Value t54562 = P15_30344; ({ const Value t54563[] = {a2_30402, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54564[] = {q2_30403}; call(mat5_30346, undefined, t54564, uint32_t(1)); })}; invoke(t54562, NM(488), SITE(34061), t54563, uint32_t(5)); }); });
(void)({ const Value t54565 = P15_30344; ({ const Value t54566[] = {add(a2_30402, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54567 = K2_30343; ({ const Value t54568[] = {({ const Value t54569 = K2_30343; ({ const Value t54570[] = {({ const Value t54571 = L5_30350; ({ const Value t54572[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54571, NM(193), SITE(34062), t54572, uint32_t(1)); }); }), G.WARM19_3501, Value((0.8 * num(get(L5_30350, NM(65), SITE(34063)))))}; invoke(t54569, NM(480), SITE(34064), t54570, uint32_t(3)); }); })}; invoke(t54567, NM(479), SITE(34065), t54568, uint32_t(1)); }); })}; invoke(t54565, NM(488), SITE(34066), t54566, uint32_t(5)); }); });
(void)({ const Value t54573 = P15_30344; ({ const Value t54574[] = {listed({listed({add(a2_30402, Value(0.8)), Value(2.4)}), listed({add(a2_30402, Value(0.5)), Value(3.0)}), listed({add(a2_30402, Value(4.6)), Value(3.0)}), listed({add(a2_30402, Value(4.4)), Value(2.4)})}), ({ const Value t54575[] = {G.CREAM5_3507}; call(mat5_30346, undefined, t54575, uint32_t(1)); })}; invoke(t54573, NM(487), SITE(34067), t54574, uint32_t(2)); }); });
for (Walk t54576(listed({Value(1.2), Value(4.8)})); t54576.next();) { Value x_30404 = t54576.now();
(void)({ const Value t54577 = P15_30344; ({ const Value t54578[] = {add(a2_30402, x_30404), Value(0.45), Value(0.45), ({ const Value t54579[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30346, undefined, t54579, uint32_t(1)); })}; invoke(t54577, NM(349), SITE(34068), t54578, uint32_t(4)); }); });
}
(void)({ const Value t54580 = P15_30344; ({ const Value t54581[] = {({ Value t54582 = listed({TX(2263), TX(2264), TX(2265), TX(2266)}); element(t54582, double(i32(double(i32(num(add(i_30347, a2_30402))) | i32(0.0))) & i32(3.0))); }), add(a2_30402, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54583[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30346, undefined, t54583, uint32_t(1)); })}; invoke(t54580, NM(39), SITE(34069), t54581, uint32_t(5)); }); });
if (less(get(get(K2_30343, NM(268), SITE(34070)), NM(174), SITE(34071)), Value(9.0), 1)) {
(void)({ const Value t54584[] = {K2_30343, add(add(X_30349, a2_30402), Value(2.6)), Value(double(i32(num(add(i_30347, a2_30402))) | i32(0.0))), made(SHAPE(273), {Value(1.0)})}; call(G.person2_3541, undefined, t54584, uint32_t(4)); });
}
}
}
(void)({ const Value t54585[] = {K2_30343, P15_30344, ({ const Value t54586 = global(NM(122), SITE(34072)); ({ const Value t54587[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3362, "", 2, {}, 2))}; invoke(t54586, NM(123), SITE(34073), t54587, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(1.0)}; call(G.lampRow_3258, undefined, t54585, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30352, Value(0.86), 0) && less(({ const Value t54588[] = {Value(9.0)}; call(r4_30345, undefined, t54588, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54591 = (8.0 + (3.0 * num(({ const Value t54589[] = {Value(10.0)}; call(r4_30345, undefined, t54589, uint32_t(1)); })))); double t54592 = ((num(i_30347) * 5.0) + 1.0); f3305(K2_30343, P15_30344, Value((w_30353 + 1.2)), Value(t54591), Value(t54592), ({ const Value t54590[] = {G.LEAF2_3504}; call(mat5_30346, undefined, t54590, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 115548
Value w3409(const Call& c) { (void)c;   const Value q2_30699 = c.fn->held_()[0]; Box* k_30788 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30789 = c[0]; 
return Value(({ double t55797 = ({ double t55794 = ({ double t55793 = ({ Value t55792 = ({ Value t55791 = get(q2_30699, NM(1718), SITE(34779)); element(t55791, k_30788->v); }); (num(t55792) - num(get(o_30789, NM(103), SITE(34780)))); }); (t55793 * num(get(o_30789, NM(370), SITE(34781)))); }); (t55794 - (num(get(o_30789, NM(85), SITE(34782))) / 2.0)); }); (t55797 < ({ double t55796 = (14.0 + (num(get(o_30789, NM(296), SITE(34783))) * 2.0)); (t55796 + (({ Value t55795 = get(o_30789, NM(296), SITE(34784)); (num(t55795) * num(get(o_30789, NM(296), SITE(34785)))); }) / 3.0)); })); }));
}
// columns 117193
Value f3446(Value K2_31048, Value Q6_31049, double z_31050, Value o_31051) { Globals& G = *now_; 
const Value t56212 = listOf(({ const Value t56211[] = {K2_31048, Value(z_31050), Value(50.0)}; call(G.span3_3705, undefined, t56211, uint32_t(3)); })); Value x02_31052 = element(t56212, 0.0); Value x12_31053 = element(t56212, 1.0); double h4_31054 = Jround(num(({ const Value t56213 = Q6_31049; ({ const Value t56214[] = {Value(z_31050)}; invoke(t56213, NM(13), SITE(35085), t56214, uint32_t(1)); }); })));
{ double i_31055 = std::floor((num(x02_31052) / num(get(o_31051, NM(1734), SITE(35086)))));
for (; ({ double t56216 = i_31055; (t56216 <= std::ceil((num(x12_31053) / num(get(o_31051, NM(1734), SITE(35087)))))); }); (i_31055 = (i_31055 + 1.0))) {
{
double X_31056 = ({ double t56219 = ({ double t56218 = (i_31055 + 0.5); (t56218 + (0.3 * (num(({ const Value t56217[] = {get(Q6_31049, NM(516), SITE(35088)), Value(7150.0), Value(double(i32(z_31050) | i32(0.0))), Value(i_31055)}; call(G.hash_268, undefined, t56217, uint32_t(4)); })) - 0.5))); }); (t56219 * num(get(o_31051, NM(1734), SITE(35089)))); });
if ((({ Value t56222 = ({ const Value t56220[] = {get(Q6_31049, NM(516), SITE(35090)), Value(7151.0), Value(double(i32(z_31050) | i32(0.0))), Value(i_31055)}; call(G.hash_268, undefined, t56220, uint32_t(4)); }); less(t56222, ({ const Value t56221 = get(o_31051, NM(87), SITE(35091)); !t56221.none() ? t56221 : Value(0.6); }), 1); }) || less(({ const Value t56223 = Q6_31049; ({ const Value t56224[] = {Value(X_31056), Value(z_31050)}; invoke(t56223, NM(1314), SITE(35092), t56224, uint32_t(2)); }); }), Value((h4_31054 * 0.8)), 0))) {
continue;
}
Value D11_31057 = ({ double t56226 = double(i32((num(({ const Value t56225[] = {get(Q6_31049, NM(516), SITE(35093)), Value(7152.0), Value(i_31055)}; call(G.hash_268, undefined, t56225, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3434(Q6_31049, Value((z_31050 + 2.0)), t56226, made(SHAPE(553), {TX(2302), listed({Value(h4_31054), Value(h4_31054)})})); });
(void)f3436(K2_31048, Q6_31049, D11_31057, Value(X_31056), Value(z_31050), ({ const Value t56227 = Q6_31049; ({ const Value t56228[] = {Value(X_31056)}; invoke(t56227, NM(611), SITE(35094), t56228, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 117757
Value w3512(const Call& c) { (void)c;   const Value Q6_31425 = c.fn->held_()[0];  Value q2_31440 = c[0]; 
return add(({ const Value t57132 = Q6_31425; ({ const Value t57133[] = {q2_31440}; invoke(t57132, NM(611), SITE(35664), t57133, uint32_t(1)); }); }), Value(0.3));
}
// nearGlass 118728
Value f3614(Value K2_32121) { Globals& G = *now_; 
Value t_32122 = ({ const Value t58879[] = {get(K2_32121, NM(515), SITE(36719)), get(K2_32121, NM(103), SITE(36720))}; call(G.underAt_3630, undefined, t58879, uint32_t(2)); });
if (truthy(t_32122)) {
{
for (Walk t58880(get(t_32122, NM(102), SITE(36721))); t58880.next();) { Value h4_32123 = t58880.now();
if ((({ Value t58881 = get(h4_32123, NM(129), SITE(36722)); less(t58881, get(K2_32121, NM(613), SITE(36723)), 1); }) && ({ Value t58882 = get(h4_32123, NM(60), SITE(36724)); less(t58882, get(K2_32121, NM(614), SITE(36725)), 0); }))) {
(void)f3606(K2_32121, ({ const Value t58883[] = {get(K2_32121, NM(515), SITE(36726)), h4_32123}; call(G.hallPlace_3712, undefined, t58883, uint32_t(2)); }));
}
}
}
}
for (Walk t58884(({ const Value t58885[] = {get(K2_32121, NM(515), SITE(36727)), get(K2_32121, NM(613), SITE(36728)), get(K2_32121, NM(614), SITE(36729))}; call(G.domesNear_3641, undefined, t58885, uint32_t(3)); })); t58884.next();) { Value d_32124 = t58884.now();
(void)f3606(K2_32121, ({ const Value t58886[] = {get(K2_32121, NM(515), SITE(36730)), d_32124}; call(G.domePlace_3713, undefined, t58886, uint32_t(2)); }));
}
for (Walk t58887(({ const Value t58888[] = {get(K2_32121, NM(515), SITE(36731)), Value((num(get(K2_32121, NM(103), SITE(36732))) - 60.0)), add(get(K2_32121, NM(103), SITE(36733)), Value(60.0))}; call(G.domesNear_3641, undefined, t58888, uint32_t(3)); })); t58887.next();) { Value d_32125 = t58887.now();
(void)f3592(K2_32121, ({ const Value t58889[] = {get(K2_32121, NM(515), SITE(36734)), d_32125}; call(G.domePlace_3713, undefined, t58889, uint32_t(2)); }), TX(1129));
}
return undefined;
}
// locks 119716
Value f3671(Value K2_32627) { Globals& G = *now_; 
Value out10_32628 = Value(array()); const Value t59862 = K2_32627; needObject(t59862); Value X0_32629 = get(t59862, NM(613), SITE(37318)); Value X1_32630 = get(t59862, NM(614), SITE(37319));
for (Walk t59863(({ const Value t59864[] = {K2_32627}; call(G.seen2_3785, undefined, t59864, uint32_t(1)); })); t59863.next();) { Value q2_32631 = t59863.now();
{
Value S44_32632 = ({ const Value t59865[] = {get(K2_32627, NM(515), SITE(37320)), q2_32631}; call(G.lockState_3621, undefined, t59865, uint32_t(2)); });
{ Box* k_32633 = box(Value(0.0));
for (bool t59866 = false;; t59866 = true) { if (t59866) { k_32633 = box(k_32633->v); (k_32633->v = Value((num(k_32633->v) + 1.0)));
 } if (!({ Value t59867 = k_32633->v; less(t59867, lengthOf(get(q2_32631, NM(1718), SITE(37321)), SITE(37322)), 0); })) break;
{
Value X_32634 = ({ Value t59868 = get(q2_32631, NM(1718), SITE(37323)); element(t59868, k_32633->v); });
if ((less(X_32634, Value((num(X0_32629) - 4.0)), 0) || less(X_32634, add(X1_32630, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59869 = out10_32628; ({ const Value t59870[] = {listed({Value(99.0), Value(function(w3672, "", 0, {K2_32627, q2_32631, X_32634}, 2))})}; invoke(t59869, NM(2), SITE(37324), t59870, uint32_t(1)); }); });
if (less(({ Value t59871 = get(S44_32632, NM(171), SITE(37325)); element(t59871, k_32633->v); }), Value(0.999), 0)) {
(void)({ const Value t59872 = out10_32628; ({ const Value t59873[] = {listed({Value((({ Value t59878 = ({ const Value t59874 = K2_32627; ({ const Value t59875[] = {X_32634, Value(33.0)}; invoke(t59874, NM(523), SITE(37326), t59875, uint32_t(2)); }); }); less(t59878, ({ const Value t59876 = K2_32627; ({ const Value t59877[] = {get(K2_32627, NM(1077), SITE(37327)), Value(33.0)}; invoke(t59876, NM(523), SITE(37328), t59877, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3673, "", 0, {K2_32627, q2_32631, S44_32632, Value(reinterpret_cast<uint64_t>(k_32633), 0)}, 2))})}; invoke(t59872, NM(2), SITE(37329), t59873, uint32_t(1)); }); });
}
if (less(({ Value t59879 = get(S44_32632, NM(171), SITE(37330)); element(t59879, k_32633->v); }), Value(0.999), 0)) {
(void)({ const Value t59880 = out10_32628; ({ const Value t59881[] = {listed({add(G.Z0_3771, Value(0.1)), Value(function(w3674, "", 0, {K2_32627, q2_32631, S44_32632, Value(reinterpret_cast<uint64_t>(k_32633), 0)}, 2))})}; invoke(t59880, NM(2), SITE(37331), t59881, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59882 = out10_32628; ({ const Value t59883[] = {listed({Value(99.0), Value(function(w3675, "", 0, {K2_32627, q2_32631}, 2))})}; invoke(t59882, NM(2), SITE(37332), t59883, uint32_t(1)); }); });
{ double i_32635 = 0.0;
for (; ({ double t59885 = i_32635; less(Value(t59885), get(q2_32631, NM(1719), SITE(37333)), 0); }); (i_32635 = (i_32635 + 1.0))) {
for (Walk t59886(f3685(q2_32631, i_32635)); t59886.next();) { Value w_32636 = t59886.now();
if ((({ Value t59887 = get(w_32636, NM(481), SITE(37334)); less(t59887, Value((num(X0_32629) - 2.0)), 1); }) && ({ Value t59888 = get(w_32636, NM(481), SITE(37335)); less(t59888, add(X1_32630, Value(2.0)), 0); }))) {
(void)({ const Value t59889 = out10_32628; ({ const Value t59890[] = {listed({get(w_32636, NM(522), SITE(37336)), Value(function(w3676, "", 0, {K2_32627, w_32636}, 2))})}; invoke(t59889, NM(2), SITE(37337), t59890, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32628;
}
// e 120929
Value f3721(double q2_32981, double X_32973, double m3_32968, Value Y_32929, Value N8_32925, Value dx_32927, Value i0_32924) { 
return add(f3719((X_32973 + (q2_32981 / m3_32968)), Y_32929, N8_32925, dx_32927, i0_32924), Value(0.5));
}
// function 121735
Value w3760(const Call& c) { (void)c;   const double i_33240 = num(c.fn->held_()[0]); const Value K2_33236 = c.fn->held_()[1];  Value q2_33255 = c[0]; 
return Value((!equal(q2_33255, Value(f3758((i_33240 - 1.0), K2_33236))) && !equal(q2_33255, Value(f3758((i_33240 + 1.0), K2_33236)))));
}
// function 123498
Value w3849(const Call& c) { (void)c;     Value v_34001 = c[0]; 
return Value((num(v_34001) * 0.72));
}
// function 123935
Value w3904(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34278 = c.fn->held_()[0];  Value X_34315 = c[0]; 
return ({ const Value t63760[] = {K2_34278, X_34315}; call(G.lookAt2_3985, undefined, t63760, uint32_t(2)); });
}
// ok2 124041
Value f3911(double X_34388, Value K2_34373) { Globals& G = *now_; 
Value q2_34389 = ({ const Value t63925[] = {K2_34373, Value(X_34388)}; call(G.lookAt2_3985, undefined, t63925, uint32_t(2)); });
return ({ const Value t63931 = ({ const Value t63928 = q2_34389; !truthy(t63928) ? t63928 : ({ const Value t63926 = listed({TX(2396), TX(2106), TX(2395)}); ({ const Value t63927[] = {get(q2_34389, NM(256), SITE(39522))}; invoke(t63926, NM(443), SITE(39523), t63927, uint32_t(1)); }); }); }); !truthy(t63931) ? t63931 : ({ const Value t63929 = K2_34373; ({ const Value t63930[] = {Value(X_34388), Value(14.0)}; invoke(t63929, NM(530), SITE(39524), t63930, uint32_t(2)); }); }); });
}
// area6 124088
Value f3918(Value l_34439, Value col_34440, Value c2_34406) { 
(void)({ const Value t64027 = c2_34406; invoke(t64027, NM(119), SITE(39595), nullptr, uint32_t(0)); });
(void)({ const Value t64028 = l_34439; ({ const Value t64029[] = {Value(function(w3919, "", 2, {c2_34406}, 2))}; invoke(t64028, NM(21), SITE(39596), t64029, uint32_t(1)); }); });
(void)({ const Value t64030 = c2_34406; invoke(t64030, NM(277), SITE(39597), nullptr, uint32_t(0)); });
(void)({ const Value t64031 = col_34440; set(c2_34406, NM(27), t64031, SITE(39598)); t64031; });
(void)({ const Value t64032 = c2_34406; invoke(t64032, NM(204), SITE(39599), nullptr, uint32_t(0)); });
return undefined;
}
// cranes 125079
Value f3994(Value K2_35040, Value i_35041, Value T6_35042) { Globals& G = *now_; 
Value P15_35043 = ({ const Value t65763[] = {K2_35040, T6_35042}; call(G.at10_4036, undefined, t65763, uint32_t(2)); }); Value q2_35044 = ({ const Value t65764 = T6_35042; ({ const Value t65765[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65764, NM(484), SITE(40424), t65765, uint32_t(1)); }); }); Value w_35045 = ({ const Value t65766 = T6_35042; ({ const Value t65767[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65766, NM(484), SITE(40425), t65767, uint32_t(1)); }); }); double n3_35046 = 5.0;
(void)({ const Value t65768[] = {K2_35040, P15_35043, Value(140.0), T6_35042}; call(G.quay3_4049, undefined, t65768, uint32_t(4)); });
{ double e_35047 = 0.0;
for (; (e_35047 < 16.0); (e_35047 = (e_35047 + 1.0))) {
{ double k_35048 = 0.0;
for (; ({ double t65773 = k_35048; (t65773 < (1.0 + double(i32((num(({ const Value t65771 = T6_35042; ({ const Value t65772[] = {Value((30.0 + e_35047))}; invoke(t65771, NM(61), SITE(40426), t65772, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_35048 = (k_35048 + 1.0))) {
(void)({ const Value t65774 = P15_35043; ({ const Value t65775[] = {Value(((-120.0) + (e_35047 * 15.0))), Value((k_35048 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65776 = T6_35042; ({ const Value t65777[] = {({ Value t65780 = G.BAND_3915; element(t65780, Jmod(double(i32(num(({ double t65779 = ({ double t65778 = (e_35047 * 3.0); (t65778 + (k_35048 * 5.0)); }); add(Value(t65779), get(i_35041, NM(516), SITE(40427))); }))) & i32(255.0)), 8.0)); })}; invoke(t65776, NM(484), SITE(40428), t65777, uint32_t(1)); }); }), Value(false)}; invoke(t65774, NM(488), SITE(40429), t65775, uint32_t(6)); }); });
} }
} }
{ double j_35049 = 0.0;
for (; (j_35049 < n3_35046); (j_35049 = (j_35049 + 1.0))) {
{
double a2_35050 = ({ double t65784 = ((j_35049 - 2.0) * 46.0); (t65784 + (12.0 * num(({ const Value t65782 = T6_35042; ({ const Value t65783[] = {Value(j_35049)}; invoke(t65782, NM(61), SITE(40430), t65783, uint32_t(1)); }); })))); }); double up6_35051 = (less(({ const Value t65785 = T6_35042; ({ const Value t65786[] = {Value((10.0 + j_35049))}; invoke(t65785, NM(61), SITE(40431), t65786, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_35052 = listed({listed({listed({Value((a2_35050 - 9.0)), Value(0.0)}), listed({Value((a2_35050 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_35050 + 9.0)), Value(0.0)}), listed({Value((a2_35050 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_35050 - 9.0)), Value(14.0)}), listed({Value((a2_35050 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_35050 - 9.0)), Value(38.0)}), listed({Value((a2_35050 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35050 - 9.0)), Value(14.0)}), listed({Value((a2_35050 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_35050 + 2.0)), Value(46.0)}), listed({Value((a2_35050 + 4.0)), Value(66.0)}), listed({Value((a2_35050 + 9.0)), Value(46.0)})}), (truthy(up6_35051) ? listed({listed({Value((a2_35050 - 9.0)), Value(44.0)}), listed({Value((a2_35050 - 30.0)), Value(84.0)}), listed({Value((a2_35050 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_35050 - 48.0)), Value(44.0)}), listed({Value((a2_35050 + 24.0)), Value(44.0)})})), (truthy(up6_35051) ? listed({listed({Value((a2_35050 + 24.0)), Value(44.0)}), listed({Value((a2_35050 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_35050 - 44.0)), Value(45.0)}), listed({Value((a2_35050 + 4.0)), Value(66.0)}), listed({Value((a2_35050 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65787 = P15_35043; ({ const Value t65788[] = {l_35052, (truthy(double(i32(j_35049) & i32(1.0))) ? w_35045 : q2_35044), Value(Jmax(1.1, (1.5 * num(get(P15_35043, NM(302), SITE(40432))))))}; invoke(t65787, NM(210), SITE(40433), t65788, uint32_t(3)); }); });
if (!truthy(up6_35051)) {
{
double x_35053 = ((a2_35050 - 28.0) + (22.0 * std::sin(({ double t65789 = (num(get(K2_35040, NM(507), SITE(40434))) * 0.05); (t65789 + (j_35049 * 2.0)); })))); double y_35054 = (16.0 + (12.0 * std::sin(({ double t65790 = (num(get(K2_35040, NM(507), SITE(40435))) * 0.07); (t65790 + j_35049); }))));
(void)({ const Value t65791 = P15_35043; ({ const Value t65792[] = {listed({listed({listed({Value(x_35053), Value(44.0)}), listed({Value(x_35053), Value(y_35054)})})}), get(T6_35042, NM(49), SITE(40436)), Value(0.7)}; invoke(t65791, NM(210), SITE(40437), t65792, uint32_t(3)); }); });
(void)({ const Value t65793 = P15_35043; ({ const Value t65794[] = {Value((x_35053 - 5.0)), Value((y_35054 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65795 = T6_35042; ({ const Value t65796[] = {({ Value t65797 = G.BAND_3915; element(t65797, Jmod(((j_35049 * 3.0) + 1.0), 8.0)); })}; invoke(t65795, NM(484), SITE(40438), t65796, uint32_t(1)); }); }), Value(false)}; invoke(t65793, NM(488), SITE(40439), t65794, uint32_t(6)); }); });
}
}
if (less(({ const Value t65798[] = {K2_35040}; call(G.eve3_3928, undefined, t65798, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65799 = T6_35042; ({ const Value t65800[] = {({ const Value t65801 = P15_35043; ({ const Value t65802[] = {Value((a2_35050 + 4.0))}; invoke(t65801, NM(481), SITE(40440), t65802, uint32_t(1)); }); }), ({ const Value t65803 = P15_35043; ({ const Value t65804[] = {Value(66.0)}; invoke(t65803, NM(485), SITE(40441), t65804, uint32_t(1)); }); }), Value(1.6)}; invoke(t65799, NM(66), SITE(40442), t65800, uint32_t(3)); }); });
(void)({ const Value t65805 = T6_35042; ({ const Value t65806[] = {({ const Value t65807 = P15_35043; ({ const Value t65808[] = {Value((a2_35050 - 9.0))}; invoke(t65807, NM(481), SITE(40443), t65808, uint32_t(1)); }); }), ({ const Value t65809 = P15_35043; ({ const Value t65810[] = {Value(44.0)}; invoke(t65809, NM(485), SITE(40444), t65810, uint32_t(1)); }); }), Value(1.4)}; invoke(t65805, NM(66), SITE(40445), t65806, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3994(const Call& c) { (void)c;  return Value(f3994(c[0], c[1], c[2])); }
// function 129450
Value w4052(const Call& c) { (void)c;     Value q2_35549 = c[0]; 
return ({ const Value t66939 = get(q2_35549, NM(1679), SITE(41056)); truthy(t66939) ? t66939 : Value(0.0); });
}
// function 129590
Value w4079(const Call& c) { (void)c;     Value v_35743 = c[0]; 
return Value((num(v_35743) * 1.04));
}
// away3 129886
bool f4125(double X_36090, Value gone2_36088, double G23_36069) { 
return (std::fabs((X_36090 - num(gone2_36088))) < (G23_36069 * 1.2));
}
// at19 130851
Value f4301(double q2_37287, double k2_37288, Value p_37269, Value v_37280, double y_37283) { 
return listed({({ Value t69720 = ({ Value t69719 = get(p_37269, NM(7), SITE(43029)); add(t69719, element(v_37280, 0.0)); }); add(t69720, Value((num(get(p_37269, NM(126), SITE(43030))) * q2_37287))); }), Value((y_37283 + k2_37288)), Value(({ Value t69722 = ({ Value t69721 = get(p_37269, NM(522), SITE(43031)); add(t69721, element(v_37280, 1.0)); }); (num(t69722) - (num(get(p_37269, NM(186), SITE(43032))) * q2_37287)); }))});
}
// function 131683
Value w4367(const Call& c) { (void)c;     Value a2_37771 = c[0]; Value b2_37772 = c[1]; 
return Value(({ Value t70563 = element(a2_37771, 0.0); (num(t70563) - num(element(b2_37772, 0.0))); }));
}
// function 132859
Value w4442(const Call& c) { (void)c;   const Value c2_38348 = c.fn->held_()[0];  const Value t71576 = listOf(c[0]); Value x_38476 = element(t71576, 0.0); Value y_38477 = element(t71576, 1.0); Value i_38478 = c[1]; 
return (truthy(i_38478) ? ({ const Value t71577 = c2_38348; ({ const Value t71578[] = {x_38476, y_38477}; invoke(t71577, NM(276), SITE(44095), t71578, uint32_t(2)); }); }) : ({ const Value t71579 = c2_38348; ({ const Value t71580[] = {x_38476, y_38477}; invoke(t71579, NM(326), SITE(44096), t71580, uint32_t(2)); }); }));
}
// along4 134851
Value f4457(Value o_38570, double f3_38571, double w_38572, Value out10_38548, Value a2_38545, Value b_38546) { if (missing(f3_38571)) f3_38571 = 0.66; if (missing(w_38572)) w_38572 = 0.05; 
return ({ const Value t71860 = out10_38548; ({ const Value t71861[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38545) / 50.0)) * 50.0)), o_38570}), listed({Value((std::ceil((num(b_38546) / 50.0)) * 50.0)), o_38570})}), Value(w_38572), listed({Value(f3_38571), Value(f3_38571), Value(f3_38571)})})}; invoke(t71860, NM(2), SITE(44228), t71861, uint32_t(1)); }); });
}
// function 135184
Value w4513(const Call& c) { (void)c;     Value x_38904 = c[0]; Value y_38905 = c[1]; 
return Value((num(x_38904) - num(y_38905)));
}
// function 137791
Value w4603(const Call& c) { (void)c;     Value q2_39692 = c[0]; 
return get(q2_39692, NM(129), SITE(45602));
}
// function 137908
Value w4610(const Call& c) { (void)c;     Value q2_39727 = c[0]; 
return get(q2_39727, NM(4), SITE(45652));
}
// body 138601
Value w4744(const Call& c) { (void)c;   const Value at19_40450 = c.fn->held_()[0]; const Value ex_40448 = c.fn->held_()[1]; const Value eb_40449 = c.fn->held_()[2]; const Value H7_40440 = c.fn->held_()[3];  Value s2_40454 = c[0]; 
return made(SHAPE(708), {at19_40450, ex_40448, eb_40449, get(H7_40440, NM(566), SITE(46487)), Value((truthy(({ const Value t74945 = ({ const Value t74944 = get(s2_40454, NM(176), SITE(46488)); truthy(t74944) ? t74944 : Value(equal(get(s2_40454, NM(1870), SITE(46489)), TX(2612))); }); truthy(t74945) ? t74945 : Value(equal(get(s2_40454, NM(1870), SITE(46490)), TX(2301))); })) ? 0.0 : 8.0))});
}
// rise 138617
Value f4750(Value x_40488, Value lots_40471, Value drawn2_40463, Value ground9_40462, Value off3_40461, Value sg_40465, Value M7_40466, Value cols3_40467, Value sc_40457, Value out10_40459) { 
(void)(x_40488 = Value((Jround((num(x_40488) * 2.0)) / 2.0)));
Value v_40489 = ({ const Value t74972 = lots_40471; ({ const Value t74973[] = {x_40488}; invoke(t74972, NM(75), SITE(46518), t74973, uint32_t(1)); }); });
if (({ Value t74974 = v_40489; equal(t74974, ({ 0.0; undefined; })); })) {
{
Value a2_40490 = f4749(x_40488, 0.0, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459);
(void)({ const Value t74975 = lots_40471; ({ const Value t74976[] = {x_40488, (v_40489 = listed({Value((num(a2_40490) - num(({ const Value t74977[] = {x_40488}; call(drawn2_40463, undefined, t74977, uint32_t(1)); })))), Value(std::fabs(({ Value t74978 = f4749(add(x_40488, Value(5.0)), 0.0, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459); (num(t74978) - num(f4749(Value((num(x_40488) - 5.0)), 0.0, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459))); })))}))}; invoke(t74975, NM(76), SITE(46519), t74976, uint32_t(2)); }); });
}
}
return v_40489;
}
// function 139532
Value w4808(const Call& c) { (void)c;     Value a2_40872 = c[0]; Value b_40873 = c[1]; 
return Value(({ const double t75758 = ({ Value t75756 = get(b_40873, NM(473), SITE(47155)); (num(t75756) - num(get(a2_40872, NM(473), SITE(47156)))); }); truthy(t75758) ? t75758 : ({ Value t75757 = get(a2_40872, NM(532), SITE(47157)); (num(t75757) - num(get(b_40873, NM(532), SITE(47158)))); }); }));
}
// made 139839
Value w4830(const Call& c) { (void)c;      
return TX(52);
}
// paint 140217
Value w4877(const Call& c) { (void)c;   const Value q2_41296 = c.fn->held_()[0]; const Value K2_41289 = c.fn->held_()[1]; const Value X_41299 = c.fn->held_()[2]; const Value A3_41287 = c.fn->held_()[3]; const Value tone3_41294 = c.fn->held_()[4]; const Value line10_41293 = c.fn->held_()[5]; const Value st6_41288 = c.fn->held_()[6];   
double z_41302 = (30.0 - num(get(q2_41296, NM(171), SITE(47585))));
(void)({ Value t76576 = get(K2_41289, NM(186), SITE(47586)); Value t76577 = ({ const Value t76568 = K2_41289; ({ const Value t76569[] = {X_41299, Value(z_41302)}; invoke(t76568, NM(523), SITE(47587), t76569, uint32_t(2)); }); }); Value t76578 = ({ const Value t76570 = K2_41289; ({ const Value t76571[] = {({ const Value t76572 = get(A3_41287, NM(4), SITE(47588)); ({ const Value t76573[] = {X_41299}; invoke(t76572, NM(42), SITE(47589), t76573, uint32_t(1)); }); }), Value(z_41302)}; invoke(t76570, NM(524), SITE(47590), t76571, uint32_t(2)); }); }); double t76579 = ({ Value t76575 = get(K2_41289, NM(116), SITE(47591)); (num(t76575) / num(add(Value(z_41302), ({ const Value t76574 = get(K2_41289, NM(517), SITE(47592)); truthy(t76574) ? t76574 : Value(0.0); })))); }); f4814(t76576, t76577, t76578, Value(t76579), q2_41296, tone3_41294, line10_41293, get(st6_41288, NM(507), SITE(47593))); });
return undefined;
}
// function 140383
Value w4897(const Call& c) { Globals& G = *now_; (void)c;     Value v_41432 = c[0]; 
return ({ const Value t76872[] = {v_41432, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76872, uint32_t(3)); });
}
// dim15 140453
Value f4905(Value c2_41494, double f3_41495) { 
return listed({Value((num(element(c2_41494, 0.0)) * f3_41495)), Value((num(element(c2_41494, 1.0)) * f3_41495)), Value((num(element(c2_41494, 2.0)) * f3_41495))});
}
// function 144783
Value w5127(const Call& c) { (void)c;     Value p_42860 = c[0]; Value q2_42861 = c[1]; 
return Value((num(p_42860) - num(q2_42861)));
}
// function 144839
Value w5143(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42929 = c[0]; 
return ({ Value t79554 = element(p_42929, 0.0); f5116(t79554, element(p_42929, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 144926
Value w5165(const Call& c) { (void)c;     Value p_43002 = c[0]; 
return Value(std::fabs(num(element(get(p_43002, NM(124), SITE(49443)), 0.0))));
}
// splashes 148037
Value f5318(Value A3_43975, Value C7_43976, Value K2_43977, Value L5_43978, Value s2_43979, Value time_43980) { Globals& G = *now_; 
Value l_43981 = get(A3_43975, NM(1980), SITE(49932)); Value O2_43982 = get(A3_43975, NM(1195), SITE(49933)); Value H7_43983 = ({ const Value t80596 = A3_43975; Value t80595 = get(t80596, NM(1985), SITE(49934)); if (!truthy(t80595)) { t80595 = construct(global(NM(653), SITE(49936)), nullptr, uint32_t(0)); set(t80596, NM(1985), t80595, SITE(49935)); } t80595; });
if (truthy(({ const Value t80597 = get(get(A3_43975, NM(4), SITE(49937)), NM(457), SITE(49938)); truthy(t80597) ? t80597 : get(A3_43975, NM(548), SITE(49939)); }))) {
return undefined;
}
if (truthy(({ Value t80599; t80599 = ({ const Value t80600 = l_43981; if (t80600.none()) goto L80598; lengthOf(t80600, SITE(49940)); }); L80598: t80599; }))) {
for (Walk t80601((truthy(get(O2_43982, NM(1077), SITE(49944))) ? ({ Arr* t80602 = array(2); spread(t80602, get(O2_43982, NM(117), SITE(49941))); t80602->push(get(O2_43982, NM(1077), SITE(49942))); Value{t80602}; }) : get(O2_43982, NM(117), SITE(49943)))); t80601.next();) { Value q2_43985 = t80601.now();
{
Value o_43986 = get(q2_43985, NM(171), SITE(49945));
if (truthy(({ const bool t80606 = (less(get(q2_43985, NM(473), SITE(49946)), Value((-8.0)), 0) || less(get(q2_43985, NM(473), SITE(49947)), Value(110.0), 1)); t80606 ? Value(t80606) : ({ Value t80604; t80604 = ({ const Value t80605 = o_43986; if (t80605.none()) goto L80603; get(t80605, NM(757), SITE(49948)); }); L80603: t80604; }); }))) {
continue;
}
Value v_43987 = (truthy(o_43986) ? Value(({ Value t80607 = get(o_43986, NM(296), SITE(49949)); (num(t80607) * num(get(o_43986, NM(370), SITE(49950)))); })) : ({ const Value t80608 = get(A3_43975, NM(721), SITE(49951)); truthy(t80608) ? t80608 : Value(0.0); })); Value at19_43988 = (truthy(o_43986) ? get(o_43986, NM(103), SITE(49952)) : s2_43979); Value x_43989 = (truthy(o_43986) ? Value(({ double t80611 = G.OURS_289; (t80611 - num(({ const Value t80609 = get(A3_43975, NM(4), SITE(49953)); ({ const Value t80610[] = {get(o_43986, NM(103), SITE(49954)), get(o_43986, NM(81), SITE(49955)), get(o_43986, NM(370), SITE(49956))}; invoke(t80609, NM(522), SITE(49957), t80610, uint32_t(3)); }); }))); })) : get(O2_43982, NM(271), SITE(49958)));
if ((std::fabs(num(v_43987)) < 5.0)) {
continue;
}
for (Walk t80612(l_43981); t80612.next();) { Value p_43990 = t80612.now();
{
if (({ double t80614 = std::fabs(({ Value t80613 = add(at19_43988, Value(((Jsign(num(v_43987)) * 0.28) * num(get(get(q2_43985, NM(124), SITE(49959)), NM(85), SITE(49960)))))); (num(t80613) - num(get(p_43990, NM(103), SITE(49961)))); })); less(Value(t80614), get(p_43990, NM(85), SITE(49962)), 1); })) {
continue;
}
for (Walk t80615(listed({Value((-1.0)), Value(1.0)})); t80615.next();) { Value e_43991 = t80615.now();
if (truthy(({ const Value t80616 = G.TREAD2_2382; ({ const Value t80617[] = {Value(function(w5319, "", 1, {p_43990, x_43989, e_43991, q2_43985, at19_43988, v_43987}, 2))}; invoke(t80616, NM(73), SITE(49963), t80617, uint32_t(1)); }); }))) {
{
Value key7_43993 = add(Value(({ double t80618 = (num((truthy(o_43986) ? get(o_43986, NM(80), SITE(49964)) : Value((-1.0)))) * 4000.0); (t80618 + (Jmod(num(get(p_43990, NM(532), SITE(49965))), 1000.0) * 4.0)); })), e_43991);
if (!truthy(({ const Value t80619 = H7_43983; ({ const Value t80620[] = {key7_43993}; invoke(t80619, NM(84), SITE(49966), t80620, uint32_t(1)); }); }))) {
(void)({ const Value t80621 = H7_43983; ({ const Value t80622[] = {key7_43993, made(SHAPE(788), {time_43980, add(at19_43988, Value(((Jsign(num(v_43987)) * 0.28) * num(get(get(q2_43985, NM(124), SITE(49967)), NM(85), SITE(49968)))))), add(x_43989, Value(((num(e_43991) * num(get(get(q2_43985, NM(124), SITE(49969)), NM(4), SITE(49970)))) * 0.5))), e_43991, v_43987, Value(Jmin(0.5, ((1.9 * num(get(p_43990, NM(85), SITE(49971)))) / std::fabs(num(v_43987))))), Value((less(get(q2_43985, NM(473), SITE(49972)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80624 = ({ const Value t80623[] = {Value(std::fabs(num(v_43987))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80623, uint32_t(3)); }); (num(t80624) * (0.5 + (0.5 * num(get(p_43990, NM(280), SITE(49973)))))); })), ({ const Value t80625[] = {get(p_43990, NM(532), SITE(49974)), Value(7.0), e_43991}; call(G.hash_268, undefined, t80625, uint32_t(3)); })})}; invoke(t80621, NM(76), SITE(49975), t80622, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43983, NM(111), SITE(49976)))) {
return undefined;
}
Value col_43984 = ({ const Value t80626 = K2_43977; ({ const Value t80627[] = {get(L5_43978, NM(506), SITE(49977)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43978, NM(502), SITE(49978))))))}; invoke(t80626, NM(480), SITE(49979), t80627, uint32_t(3)); }); });
for (Walk t80628(H7_43983); t80628.next();) { const Value t80629 = listOf(t80628.now()); Value k_43994 = element(t80629, 0.0); Value h4_43995 = element(t80629, 1.0);
{
double now5_43996 = (num(time_43980) - num(get(h4_43995, NM(174), SITE(49980))));
if ((less(Value(now5_43996), ({ Value t80630 = get(h4_43995, NM(807), SITE(49981)); add(t80630, Value(G.LIFE2_4906)); }), 1) || (now5_43996 < 0.0))) {
{
(void)({ const Value t80631 = H7_43983; ({ const Value t80632[] = {k_43994}; invoke(t80631, NM(115), SITE(49982), t80632, uint32_t(1)); }); });
continue;
}
}
{ double i_43997 = 0.0;
for (; ({ double t80634 = i_43997; less(Value(t80634), get(h4_43995, NM(126), SITE(49983)), 0); }); (i_43997 = (i_43997 + 1.0))) {
{
double go4_43998 = ({ double t80636 = ({ Value t80635 = get(h4_43995, NM(807), SITE(49984)); (num(t80635) * i_43997); }); (t80636 / num(get(h4_43995, NM(126), SITE(49985)))); }); double t_43999 = (now5_43996 - go4_43998);
if (((t_43999 < 0.0) || (t_43999 > G.LIFE2_4906))) {
continue;
}
Value a2_44000 = ({ const Value t80637[] = {get(h4_43995, NM(516), SITE(49986)), Value(i_43997)}; call(G.hash_268, undefined, t80637, uint32_t(2)); }); Value b_44001 = ({ const Value t80638[] = {get(h4_43995, NM(516), SITE(49987)), Value(i_43997), Value(5.0)}; call(G.hash_268, undefined, t80638, uint32_t(3)); }); double up6_44002 = ({ double t80639 = (0.8 + (2.6 * num(a2_44000))); (t80639 * num(get(h4_43995, NM(152), SITE(49988)))); }); double out10_44003 = ({ double t80640 = (1.2 + (3.2 * num(b_44001))); (t80640 * num(get(h4_43995, NM(152), SITE(49989)))); }); double r4_44004 = ({ double t80641 = (0.1 + ((0.22 + (0.38 * num(b_44001))) * std::sqrt(t_43999))); (t80641 * (0.5 + (0.5 * num(get(h4_43995, NM(152), SITE(49990)))))); }); double y_44005 = Jmax((r4_44004 * 0.8), ((0.08 + (up6_44002 * t_43999)) - ((4.9 * t_43999) * t_43999))); Value p_44006 = ({ const Value t80642 = get(A3_43975, NM(1565), SITE(49991)); ({ const Value t80643[] = {({ Value t80645 = get(h4_43995, NM(103), SITE(49992)); add(t80645, Value(({ Value t80644 = get(h4_43995, NM(296), SITE(49993)); (num(t80644) * (go4_43998 + (t_43999 * (0.35 + (0.45 * num(a2_44000)))))); }))); }), G.Q4_4902}; invoke(t80642, NM(81), SITE(49994), t80643, uint32_t(2)); }); }); Value x_44007 = ({ Value t80646 = get(h4_43995, NM(7), SITE(49995)); add(t80646, Value(((num(get(h4_43995, NM(472), SITE(49996))) * out10_44003) * t_43999))); });
(void)({ const Value t80647 = C7_43976; ({ const Value t80648[] = {({ Value t80649 = get(p_44006, NM(7), SITE(49997)); add(t80649, Value((std::cos(num(get(p_44006, NM(60), SITE(49998)))) * num(x_44007)))); }), add(get(p_44006, NM(8), SITE(49999)), Value(y_44005)), ({ Value t80650 = get(p_44006, NM(522), SITE(50000)); add(t80650, Value((std::sin(num(get(p_44006, NM(60), SITE(50001)))) * num(x_44007)))); }), Value(r4_44004), col_43984, Value((({ double t80651 = (0.62 * num(get(h4_43995, NM(152), SITE(50002)))); (t80651 * Jpow((1.0 - (t_43999 / G.LIFE2_4906)), 1.3)); }) * Jmin(1.0, (t_43999 * 25.0))))}; invoke(t80647, NM(261), SITE(50003), t80648, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// heights 165427
Value f5503(Value h4_45385, Value world_45386) { 
Value c2_45387 = get(h4_45385, NM(1831), SITE(52073));
if ((equal(({ Value t83501; t83501 = ({ const Value t83502 = get(h4_45385, NM(1469), SITE(52074)); if (t83502.none()) goto L83500; get(t83502, NM(186), SITE(52075)); }); L83500: t83501; }), c2_45387) && equal(get(get(h4_45385, NM(1469), SITE(52076)), NM(4), SITE(52077)), world_45386))) {
return get(get(h4_45385, NM(1469), SITE(52078)), NM(117), SITE(52079));
}
double n3_45388 = 96.0; Value l_45389 = ({ const Value t83503 = global(NM(122), SITE(52080)); ({ const Value t83504[] = {({ const Value t83505 = world_45386; ({ const Value t83506[] = {get(c2_45387, NM(103), SITE(52081)), ({ Value t83507 = get(c2_45387, NM(103), SITE(52082)); add(t83507, get(c2_45387, NM(85), SITE(52083))); }), Value(n3_45388)}; invoke(t83505, NM(657), SITE(52084), t83506, uint32_t(3)); }); })}; invoke(t83503, NM(123), SITE(52085), t83504, uint32_t(1)); }); });
(void)({ const Value t83508 = made(SHAPE(822), {c2_45387, world_45386, l_45389}); set(h4_45385, NM(1469), t83508, SITE(52086)); t83508; });
return l_45389;
}
// function 165650
Value w5519(const Call& c) { (void)c;     Value q2_45495 = c[0]; 
return element(q2_45495, 0.0);
}
// function 172167
Value w5672(const Call& c) { (void)c;   const Value c2_46066 = c.fn->held_()[0];  Value x_46067 = c[0]; 
return Value(({ Value t85046 = get(x_46067, NM(80), SITE(53622)); equal(t85046, ({ Value t85044; t85044 = ({ const Value t85045 = get(c2_46066, NM(2148), SITE(53623)); if (t85045.none()) goto L85043; get(t85045, NM(655), SITE(53624)); }); L85043: t85044; })); }));
}
// put7 173280
Value f5693(Value ok2_46169, Value t_46170, Value l_46165) { 
if (truthy(ok2_46169)) {
(void)({ const Value t85238 = l_46165; ({ const Value t85239[] = {t_46170}; invoke(t85238, NM(2), SITE(53827), t85239, uint32_t(1)); }); });
}
return undefined;
}
// function 175580
Value w5877(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46821 = c[0]; 
return ({ const Value t87141 = get(get(G.GROUPS2_5805, NM(2280), SITE(55520)), NM(1516), SITE(55521)); ({ const Value t87142[] = {get(c2_46821, NM(532), SITE(55522))}; invoke(t87141, NM(443), SITE(55523), t87142, uint32_t(1)); }); });
}
// function 176240
Value w5934(const Call& c) { (void)c;     Value x_47060 = c[0]; 
return ({ const Value t88335 = regex(TX(3815), ""); ({ const Value t88336[] = {x_47060}; invoke(t88335, NM(72), SITE(56833), t88336, uint32_t(1)); }); });
}
// function 177532
Value w6031(const Call& c) { (void)c;     Value p2_47376 = c[0]; 
return f2053(p2_47376, Value(22.0), made(SHAPE(992), {Value(0.0)}));
}
// function 177627
Value w6039(const Call& c) { (void)c;     Value p2_47442 = c[0]; 
(void)({ const Value t89527 = p2_47442; ({ const Value t89528[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4131), Value(0.05)}; invoke(t89527, NM(496), SITE(57806), t89528, uint32_t(3)); }); });
(void)({ const Value t89529 = p2_47442; ({ const Value t89530[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4132), Value(1.0), Value(0.05)}; invoke(t89529, NM(61), SITE(57807), t89530, uint32_t(7)); }); });
return undefined;
}
// view 178615
Value w6131(const Call& c) { (void)c;   const double cut3_47720 = num(c.fn->held_()[0]); const Value ex_47721 = c.fn->held_()[1]; const double d_47722 = num(c.fn->held_()[2]); const Value a2_47717 = c.fn->held_()[3];  Value t_47725 = c[0]; 
return (less(t_47725, Value(cut3_47720), 0) ? listed({add(ex_47721, Value((d_47722 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t90101 = a2_47717; ({ const Value t90102[] = {t_47725}; invoke(t90101, NM(545), SITE(58196), t90102, uint32_t(1)); }); }));
}
// function 178641
Value w6141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47753 = c[0]; 
return ({ const Value t90159[] = {p2_47753}; call(G.silencer_2453, undefined, t90159, uint32_t(1)); });
}
// at19 178649
Value f6144(Value t_47772, double T1_47770, Value y02_47765, double y12_47766, bool swap4_47761, Value X_47764, double end2_47767, Value c2_47755, double mx_47768, Value up6_47763, Value i1_47759, Value i2_47760) { Globals& G = *now_; 
bool old3_47773 = less(t_47772, Value(T1_47770), 0); Value y_47774 = (old3_47773 ? ({ const Value t90177[] = {y02_47765, Value(y12_47766), ({ const Value t90178[] = {t_47772, Value(0.9), Value(2.1)}; call(G.S24_6089, undefined, t90178, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90177, uint32_t(3)); }) : ({ const Value t90179[] = {Value(y12_47766), y02_47765, Value((num(({ Value t90184 = ({ Value t90182 = ({ const Value t90180[] = {t_47772, Value(5.14), Value(5.5)}; call(G.S24_6089, undefined, t90180, uint32_t(3)); }); add(t90182, ({ const Value t90181[] = {t_47772, Value(5.6), Value(5.96)}; call(G.S24_6089, undefined, t90181, uint32_t(3)); })); }); add(t90184, ({ const Value t90183[] = {t_47772, Value(6.06), Value(6.42)}; call(G.S24_6089, undefined, t90183, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6086, undefined, t90179, uint32_t(3)); })); Value u_47775 = (old3_47773 ? ({ const Value t90185[] = {t_47772, Value(2.3), Value((swap4_47761 ? 3.6 : 4.5))}; call(G.S24_6089, undefined, t90185, uint32_t(3)); }) : Value((1.0 - num(({ const Value t90186[] = {t_47772, Value(3.8), Value(5.0)}; call(G.S24_6089, undefined, t90186, uint32_t(3)); }))))); Value x_47776 = ({ const Value t90187[] = {X_47764, Value(end2_47767), u_47775}; call(G.mix20_6086, undefined, t90187, uint32_t(3)); }); bool bolts2_47777 = (old3_47773 ? less(t_47772, Value(0.85), 0) : less(t_47772, Value(6.7), 1)); Value m3_47778 = (bolts2_47777 ? ({ const Value t90188[] = {t_47772, get(c2_47755, NM(425), SITE(58239)), Value(((num(X_47764) - 0.1) + 0.72)), Value(1.0), made(SHAPE(182), {TX(4242)})}; call(G.lies2_6096, undefined, t90188, uint32_t(5)); }) : made(SHAPE(1012), {get(c2_47755, NM(425), SITE(58240)), Value((mx_47768 - 0.02)), Value(1.0), t_47772, TX(4244)}));
if (bolts2_47777) {
(void)({ const Value t90189[] = {m3_47778, add(X_47764, Value(0.1)), Value(({ double t90191 = Jmin(num(add(y02_47765, Value(0.03))), 0.69); (t90191 + (0.03 * num(({ const Value t90190[] = {(old3_47773 ? t_47772 : Value(Jmin(num(t_47772), 7.9))), Value((old3_47773 ? 0.02 : 6.72))}; call(G.swing2_6077, undefined, t90190, uint32_t(2)); })))); }))}; call(G.reach7_6092, undefined, t90189, uint32_t(3)); });
} else {
(void)({ double t90192 = Jmin((num(x_47776) - 0.5), (mx_47768 + 0.62)); f6116(m3_47778, Value(t90192), Value(0.36), made(SHAPE(1013), {Value(1.0)})); });
}
double j_47779 = ((bolts2_47777 || (!old3_47773 && less(y_47774, Value((num(y02_47765) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t90193 = object(5); t90193->put(NM(1146), made(SHAPE(8), {up6_47763})); t90193->put(NM(2426), listed({m3_47778})); t90193->put(NM(433), (bolts2_47777 ? listed({({ const Value t90194[] = {add(X_47764, Value(0.62)), Value(1.0)}; call(G.board8_6093, undefined, t90194, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47775, Value(0.02), 1) ? TX(132) : TX(952))); t90193->put(k_, listed({Value(function(w6145, "", 1, {x_47776, y_47774, Value(old3_47773), i1_47759, i2_47760}, 2))})); } t90193->put(NM(2434), Value(j_47779)); Value{t90193}; });
}
Value w6144(const Call& c) { (void)c; const double T1_47770 = num(c.fn->held_()[0]); const Value y02_47765 = c.fn->held_()[1]; const double y12_47766 = num(c.fn->held_()[2]); const bool swap4_47761 = truthy(c.fn->held_()[3]); const Value X_47764 = c.fn->held_()[4]; const double end2_47767 = num(c.fn->held_()[5]); const Value c2_47755 = c.fn->held_()[6]; const double mx_47768 = num(c.fn->held_()[7]); const Value up6_47763 = c.fn->held_()[8]; const Value i1_47759 = c.fn->held_()[9]; const Value i2_47760 = c.fn->held_()[10]; return Value(f6144(c[0], T1_47770, y02_47765, y12_47766, swap4_47761, X_47764, end2_47767, c2_47755, mx_47768, up6_47763, i1_47759, i2_47760)); }
// function 179109
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47918 = c[0]; 
return ({ const Value t90587 = p2_47918; ({ const Value t90588[] = {TX(4366), G.SHEET3_6118}; invoke(t90587, NM(473), SITE(58437), t90588, uint32_t(2)); }); });
}
// function 179963
Value w6255(const Call& c) { (void)c;   const double W9_48111 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const Value D11_48097 = c.fn->held_()[2];  Value p2_48178 = c[0]; 
(void)({ const Value t91247 = p2_48178; ({ const Value t91248[] = {Value((-0.7)), Value(0.0), Value((W9_48111 + 1.4)), Value(2.62), ({ const Value t91249[] = {get(D11_48097, NM(568), SITE(58800))}; call(dim15_48099, undefined, t91249, uint32_t(1)); })}; invoke(t91247, NM(61), SITE(58801), t91248, uint32_t(5)); }); });
(void)({ const Value t91250 = p2_48178; ({ const Value t91251[] = {Value((-0.8)), Value(2.62), Value((W9_48111 + 1.6)), Value(0.14), ({ const Value t91252[] = {TX(4436)}; call(dim15_48099, undefined, t91252, uint32_t(1)); })}; invoke(t91250, NM(61), SITE(58802), t91251, uint32_t(5)); }); });
for (Walk t91253(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t91253.next();) { const Value t91254 = listOf(t91253.now()); Value n3_48179 = element(t91254, 0.0); Value a2_48180 = element(t91254, 1.0);
{
(void)({ const Value t91255 = p2_48178; ({ const Value t91256[] = {Value((num(a2_48180) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t91257[] = {TX(4437)}; call(dim15_48099, undefined, t91257, uint32_t(1)); })}; invoke(t91255, NM(61), SITE(58803), t91256, uint32_t(5)); }); });
(void)({ const Value t91258 = p2_48178; ({ const Value t91259[] = {a2_48180, Value(0.02), Value(1.66), Value(2.03), ({ const Value t91260[] = {element(listed({TX(4438), get(D11_48097, NM(1083), SITE(58804)), TX(4439)}), n3_48179)}; call(dim15_48099, undefined, t91260, uint32_t(1)); })}; invoke(t91258, NM(61), SITE(58805), t91259, uint32_t(5)); }); });
{ double y_48181 = 0.16;
for (; (y_48181 < 2.0); (void)(y_48181 = (y_48181 + 0.16))) {
(void)({ const Value t91262 = p2_48178; ({ const Value t91263[] = {listed({listed({a2_48180, Value(y_48181)}), listed({add(a2_48180, Value(1.66)), Value(y_48181)})}), TX(4440), Value(0.012)}; invoke(t91262, NM(117), SITE(58806), t91263, uint32_t(3)); }); });
} }
(void)({ const Value t91264 = p2_48178; ({ const Value t91265[] = {add(a2_48180, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t91266[] = {TX(1867)}; call(dim15_48099, undefined, t91266, uint32_t(1)); })}; invoke(t91264, NM(61), SITE(58807), t91265, uint32_t(5)); }); });
if (!equal(n3_48179, Value(1.0))) {
(void)({ const Value t91267 = p2_48178; ({ const Value t91268[] = {Value(toStr(add(Value(16.0), n3_48179))), add(a2_48180, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t91269[] = {TX(2721)}; call(dim15_48099, undefined, t91269, uint32_t(1)); })}; invoke(t91267, NM(174), SITE(58808), t91268, uint32_t(5)); }); });
}
}
}
(void)({ const Value t91270 = p2_48178; ({ const Value t91271[] = {TX(4441), Value(2.4), Value(1.62), Value(0.1), ({ const Value t91272[] = {TX(2721)}; call(dim15_48099, undefined, t91272, uint32_t(1)); })}; invoke(t91270, NM(174), SITE(58809), t91271, uint32_t(5)); }); });
(void)({ const Value t91273 = p2_48178; ({ const Value t91274[] = {TX(4442), Value(2.4), Value(1.5), Value(0.1), ({ const Value t91275[] = {TX(4443)}; call(dim15_48099, undefined, t91275, uint32_t(1)); })}; invoke(t91273, NM(174), SITE(58810), t91274, uint32_t(5)); }); });
return undefined;
}
// function 181054
Value w6340(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p3_48394 = c[0]; 
(void)({ const Value t92085 = p3_48394; ({ const Value t92086[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4633), Value(0.008)}; invoke(t92085, NM(117), SITE(59241), t92086, uint32_t(3)); }); });
(void)({ const Value t92087 = p3_48394; ({ const Value t92088[] = {TX(4634), TX(4633)}; invoke(t92087, NM(473), SITE(59242), t92088, uint32_t(2)); }); });
(void)({ const Value t92089 = p3_48394; ({ const Value t92090[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4635), Value(0.0)}; invoke(t92089, NM(171), SITE(59243), t92090, uint32_t(5)); }); });
(void)({ const Value t92091 = p3_48394; ({ const Value t92092[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92091, NM(124), SITE(59244), t92092, uint32_t(3)); }); });
(void)({ const Value t92093 = p3_48394; ({ const Value t92094[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92093, NM(124), SITE(59245), t92094, uint32_t(3)); }); });
if ((Jmod(num(t_48384), 6.0) < 0.2)) {
for (Walk t92095(listed({Value((-0.008)), Value(0.008)})); t92095.next();) { Value d_48395 = t92095.now();
(void)({ const Value t92096 = p3_48394; ({ const Value t92097[] = {d_48395, Value((-0.168)), Value(0.004), TX(4485), Value(0.0)}; invoke(t92096, NM(171), SITE(59246), t92097, uint32_t(5)); }); });
}
}
return undefined;
}
// function 181880
Value w6389(const Call& c) { (void)c;   const Value t_48526 = c.fn->held_()[0]; const Value X_48522 = c.fn->held_()[1]; const Value u_48527 = c.fn->held_()[2];  Value p_48531 = c[0]; 
if (less(t_48526, Value(12.2), 1)) {
(void)({ const Value t92522 = p_48531; ({ const Value t92523[] = {add(X_48522, Value(1.5)), Value(0.0), Value(function(w6390, "", 1, {}, 2))}; invoke(t92522, NM(638), SITE(59425), t92523, uint32_t(3)); }); });
} else {
(void)({ const Value t92524 = p_48531; ({ const Value t92525[] = {X_48522, Value(0.19), Value(function(w6391, "", 1, {u_48527, t_48526}, 2))}; invoke(t92524, NM(638), SITE(59426), t92525, uint32_t(3)); }); });
}
return undefined;
}
// corner4 182177
Value f6463(Value c2_48776) { Globals& G = *now_; 
const Value t92891 = c2_48776; needObject(t92891); Value P15_48777 = get(t92891, NM(892), SITE(59708)); Value G23_48778 = get(t92891, NM(678), SITE(59709)); double hit3_48779 = 1.7; double len3_48781 = 12.6; Value C7_48782 = add(get(G23_48778, NM(186), SITE(59710)), Value(0.3)); Value d_48783 = ({ const Value t92892[] = {TX(4720), C7_48782, made(SHAPE(1080), {Value(4.2), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t92892, uint32_t(3)); });
(void)({ const Value t92895 = ({ const Value t92893 = d_48783; ({ const Value t92894[] = {add(get(G23_48778, NM(166), SITE(59711)), Value(0.25)), Value(1.0)}; invoke(t92893, NM(1136), SITE(59712), t92894, uint32_t(2)); }); }); ({ const Value t92896[] = {Value((-1.0))}; invoke(t92895, NM(169), SITE(59713), t92896, uint32_t(1)); }); });
Value wave2_48784 = get(d_48783, NM(174), SITE(59714));
(void)({ const Value t92905 = ({ const Value t92903 = ({ const Value t92901 = ({ const Value t92899 = ({ const Value t92897 = d_48783; ({ const Value t92898[] = {TX(1417), Value(1.6)}; invoke(t92897, NM(1140), SITE(59715), t92898, uint32_t(2)); }); }); ({ const Value t92900[] = {TX(1446), Value(1.0)}; invoke(t92899, NM(1140), SITE(59716), t92900, uint32_t(2)); }); }); ({ const Value t92902[] = {TX(1238), Value(1.8)}; invoke(t92901, NM(1140), SITE(59717), t92902, uint32_t(2)); }); }); ({ const Value t92904[] = {TX(1241), Value(9.0)}; invoke(t92903, NM(1140), SITE(59718), t92904, uint32_t(2)); }); }); invoke(t92905, NM(101), SITE(59719), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(len3_48781), Value(function(w6465, "view", 1, {P15_48777}, 2)), listed({listed({Value(8.2), TX(3052), TX(4721)})}), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48779)}), listed({Value(hit3_48779), TX(4711), Value(4.0), Value(0.2)}), listed({Value((hit3_48779 + 0.01)), TX(4723), Value(4.0), Value(0.15)}), listed({add(wave2_48784, Value(0.2)), TX(1423), Value(4.0)})}), Value(function(w6466, "at", 1, {Value(hit3_48779), d_48783, P15_48777, G23_48778}, 0))});
}
Value w6463(const Call& c) { (void)c;  return Value(f6463(c[0])); }
// function 182341
Value w6519(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48936 = c[0]; 
return ({ const Value t93200[] = {p2_48936, Value(0.6)}; call(G.sack_2512, undefined, t93200, uint32_t(2)); });
}
// function 182716
Value w6588(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49221 = c.fn->held_()[0]; const Value t_49228 = c.fn->held_()[1];  Value p2_49237 = c[0]; 
return (equal(what_49221, TX(3007)) ? ({ const Value t93769[] = {p2_49237, made(SHAPE(1008), {Value(less(t_49228, Value(2.3), 1))})}; call(G.clutch_2451, undefined, t93769, uint32_t(2)); }) : (equal(what_49221, TX(2876)) ? ({ const Value t93770 = p2_49237; ({ const Value t93771[] = {Value(0.0), Value((-0.1)), Value(function(w6589, "", 1, {t_49228}, 2))}; invoke(t93770, NM(638), SITE(60269), t93771, uint32_t(3)); }); }) : ({ const Value t93772[] = {p2_49237, t_49228}; call(G.gears_2488, undefined, t93772, uint32_t(2)); })));
}
// function 185618
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49892 = c.fn->held_()[0]; const double B14_49889 = num(c.fn->held_()[1]); const Value a2_49886 = c.fn->held_()[2];  Value p_49896 = c[0]; 
double u_49897 = ((num(t_49892) - B14_49889) - 0.5);
if (truthy(({ const Value t94876[] = {Value(u_49897), Value(0.0), Value(1.2)}; call(G.on12_6413, undefined, t94876, uint32_t(3)); }))) {
{ double n3_49898 = 0.0;
for (; (n3_49898 < 6.0); (n3_49898 = (n3_49898 + 1.0))) {
(void)({ const Value t94878 = p_49896; ({ const Value t94879[] = {({ Value t94880 = add(a2_49886, Value(0.6)); add(t94880, Value((((n3_49898 - 2.5) * 0.05) * (1.0 + (u_49897 * 2.0))))); }), Value(((1.2 + (u_49897 * 0.12)) + (0.02 * Jmod(n3_49898, 3.0)))), Value((0.02 + (0.03 * u_49897))), glue({TX(4909), Value((0.35 * (1.0 - (u_49897 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94878, NM(171), SITE(61041), t94879, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 188154
Value w6776(const Call& c) { (void)c;   const Value P15_50012 = c.fn->held_()[0]; Box* t_50014 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t95159 = listOf(c[0]); Value a2_50022 = element(t95159, 0.0); Value x_50023 = element(t95159, 1.0); Value i_50024 = c[1]; 
return ({ const Value t95160 = get(P15_50012, NM(2358), SITE(61271)); ({ const Value t95161[] = {listed({add(t_50014->v, a2_50022), TX(1442), Value((1.0 - (Jmod(num(i_50024), 2.0) * 2.0))), Value((0.3 + (num(x_50023) * 0.05))), Value(0.9)})}; invoke(t95160, NM(2), SITE(61272), t95161, uint32_t(1)); }); });
}
// function 197239
Value w6882(const Call& c) { (void)c;      
return f6880(TX(1115));
}
// heatCard 197523
Value f6896() { Globals& G = *now_; 
Value h4_50430 = get(G.tour_7129, NM(2540), SITE(62943)); Value f3_50431 = Value(function(w6897, "f3", 0, {h4_50430}, 2));
(void)({ const Value t96784 = get(get(h4_50430, NM(219), SITE(62944)), NM(2087), SITE(62945)); set(h4_50430, NM(1311), t96784, SITE(62946)); t96784; });
if (truthy(({ const Value t96785 = get(G.pad2_7200, NM(220), SITE(62947)); !truthy(t96785) ? t96785 : call(G.open9_7168, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96786[] = {f3_50431}; call(G.keep3_7190, undefined, t96786, uint32_t(1)); });
} else {
(void)f6897(h4_50430);
}
return undefined;
}
Value w6896(const Call& c) { (void)c;  return Value(f6896()); }
// getItem 13
Value w6940(const Call& c) { (void)c;      
return null;
}
// small 29
Value w6950(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// function 586
Value w7014(const Call& c) { (void)c;   const Value twice_50773 = c.fn->held_()[0];  Value i_50775 = c[0]; 
return Value(!truthy(({ const Value t98548 = twice_50773; ({ const Value t98549[] = {i_50775}; invoke(t98548, NM(443), SITE(64829), t98549, uint32_t(1)); }); })));
}
// function 840
Value w7057(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50916 = c.fn->held_()[0]; const Value calm2_50920 = c.fn->held_()[1];  Value c2_50923 = c[0]; 
return ({ const Value t98860[] = {c2_50923, t_50916, calm2_50920}; call(G.value_106, undefined, t98860, uint32_t(3)); });
}
// function 967
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51016 = c[0]; 
return Value(!truthy(({ const Value t99076 = G.RUN_91; ({ const Value t99077[] = {element(c2_51016, 0.0)}; invoke(t99076, NM(443), SITE(65259), t99077, uint32_t(1)); }); })));
}
// live 2418
Value w7236(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51930 = c[0]; Value S44_51931 = c[1]; Value D11_51932 = c[2]; Value v_51933 = c[3]; 
Value t_51934 = get(v_51933, NM(174), SITE(66814)); Value N8_51935 = TX(5843); Value hub2_51936 = TX(1916);
(void)({ const Value t101211 = listed({({ const Value t101209[] = {t_51934, D11_51932}; call(fuel2_51408, undefined, t101209, uint32_t(2)); }), ({ const Value t101210[] = {t_51934}; call(water5_51407, undefined, t101210, uint32_t(1)); })}); ({ const Value t101212[] = {Value(function(w7237, "", 2, {p_51930, clk2_51402, clamp67_51404, N8_51935, hub2_51936, self}, 2))}; invoke(t101211, NM(21), SITE(66815), t101212, uint32_t(1)); }); });
(void)({ const Value t101218 = listed({listed({TX(5833), ({ const Value t101213 = get(v_51933, NM(220), SITE(66816)); !truthy(t101213) ? t101213 : Value(!truthy(get(t_51934, NM(2543), SITE(66817)))); })}), listed({TX(5833), ({ const Value t101216 = ({ const Value t101214 = get(v_51933, NM(220), SITE(66818)); !truthy(t101214) ? t101214 : get(t_51934, NM(2543), SITE(66819)); }); !truthy(t101216) ? t101216 : Value(less(({ const Value t101215 = get(t_51934, NM(2711), SITE(66820)); truthy(t101215) ? t101215 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101217 = get(v_51933, NM(220), SITE(66821)); !truthy(t101217) ? t101217 : Value(!!truthy(get(t_51934, NM(2712), SITE(66822)))); })}), listed({TX(5833), Value(!!truthy(get(t_51934, NM(1520), SITE(66823))))})}); ({ const Value t101219[] = {Value(function(w7238, "", 2, {p_51930}, 2))}; invoke(t101218, NM(21), SITE(66824), t101219, uint32_t(1)); }); });
(void)f7160(p_51930, get(v_51933, NM(1119), SITE(66825)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t101220 = p_51930; ({ const Value t101221[] = {get(v_51933, NM(38), SITE(66826)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t101222 = v_51933; ({ const Value t101223[] = {TX(5836), TX(5844)}; invoke(t101222, NM(190), SITE(66827), t101223, uint32_t(2)); }); }), ({ Obj* t101224 = object(2); copyInto(t101224, SANS3_51416); t101224->put(NM(1961), Value(14.0)); Value{t101224}; })}; invoke(t101220, NM(2747), SITE(66828), t101221, uint32_t(6)); }); });
for (Walk t101225(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t101227[] = {Value(((-128.0) + (256.0 * num(f7165(v_51933, f7161(D11_51932, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101227, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t101228 = p_51930; ({ const Value t101229[] = {S44_51931, get(v_51933, NM(0), SITE(66829))}; invoke(t101228, NM(1510), SITE(66830), t101229, uint32_t(2)); }); })})})); t101225.next();) { const Value t101226 = listOf(t101225.now()); Value X_51944 = element(t101226, 0.0); Value y_51945 = element(t101226, 1.0); Value L5_51946 = element(t101226, 2.0); Value w_51947 = element(t101226, 3.0);
{
(void)({ const Value t101230 = p_51930; ({ const Value t101231[] = {X_51944, y_51945, w_51947, TX(5566), L5_51946, Value(3.0), N8_51935, Value(0.0)}; invoke(t101230, NM(1520), SITE(66831), t101231, uint32_t(8)); }); });
(void)({ const Value t101232 = p_51930; ({ const Value t101233[] = {X_51944, y_51945, Value(9.0), hub2_51936}; invoke(t101232, NM(349), SITE(66832), t101233, uint32_t(4)); }); });
(void)({ const Value t101234 = p_51930; ({ const Value t101235[] = {X_51944, y_51945, Value(9.0), Value(0.9), TX(5845)}; invoke(t101234, NM(48), SITE(66833), t101235, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3225
Value w7304(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51405 = c.fn->held_()[0]; const Value volt2_51410 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SANS3_51416 = c.fn->held_()[6]; const Value SOFT11_51420 = c.fn->held_()[7]; const Value TOP17_51424 = c.fn->held_()[8]; const Value bodyOf3_51414 = c.fn->held_()[9]; const Value U2_51413 = c.fn->held_()[10];  Value p_52446 = c[0]; Value S44_52447 = c[1]; Value D11_52448 = c[2]; Value v_52449 = c[3]; 
Value t_52450 = get(v_52449, NM(174), SITE(67537)); Value N8_52451 = TX(5635); Value hub2_52452 = TX(6046);
(void)({ const Value t102471 = listed({({ const Value t102467[] = {t_52450}; call(oilP2_51405, undefined, t102467, uint32_t(1)); }), ({ const Value t102468[] = {t_52450}; call(volt2_51410, undefined, t102468, uint32_t(1)); }), ({ const Value t102469[] = {t_52450}; call(water5_51407, undefined, t102469, uint32_t(1)); }), ({ const Value t102470[] = {t_52450, D11_52448}; call(fuel2_51408, undefined, t102470, uint32_t(2)); })}); ({ const Value t102472[] = {Value(function(w7305, "", 2, {p_52446, clk2_51402, clamp67_51404, N8_52451, hub2_52452, self}, 2))}; invoke(t102471, NM(21), SITE(67538), t102472, uint32_t(1)); }); });
(void)({ const Value t102478 = listed({listed({TX(5833), ({ const Value t102473 = get(v_52449, NM(220), SITE(67539)); !truthy(t102473) ? t102473 : Value(!truthy(get(t_52450, NM(2543), SITE(67540)))); })}), listed({TX(5833), ({ const Value t102476 = ({ const Value t102474 = get(v_52449, NM(220), SITE(67541)); !truthy(t102474) ? t102474 : get(t_52450, NM(2543), SITE(67542)); }); !truthy(t102476) ? t102476 : Value(less(({ const Value t102475 = get(t_52450, NM(2711), SITE(67543)); truthy(t102475) ? t102475 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102477 = get(v_52449, NM(220), SITE(67544)); !truthy(t102477) ? t102477 : Value(!!truthy(get(t_52450, NM(2712), SITE(67545)))); })}), listed({TX(5833), Value(!!truthy(get(t_52450, NM(1520), SITE(67546))))})}); ({ const Value t102479[] = {Value(function(w7306, "", 2, {p_52446}, 2))}; invoke(t102478, NM(21), SITE(67547), t102479, uint32_t(1)); }); });
(void)f7160(p_52446, get(v_52449, NM(1119), SITE(67548)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102480 = p_52446; ({ const Value t102481[] = {get(v_52449, NM(38), SITE(67549)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102482 = v_52449; ({ const Value t102483[] = {TX(6043), TX(5958)}; invoke(t102482, NM(190), SITE(67550), t102483, uint32_t(2)); }); }), ({ Obj* t102484 = object(2); copyInto(t102484, SANS3_51416); t102484->put(NM(1961), Value(16.0)); Value{t102484}; })}; invoke(t102480, NM(2747), SITE(67551), t102481, uint32_t(6)); }); });
for (Walk t102485(listed({listed({Value(58.0), ({ const Value t102487[] = {Value(((-140.0) + (268.0 * num(f7165(v_52449, f7161(D11_52448, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102487, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102488 = p_52446; ({ const Value t102489[] = {S44_52447, get(v_52449, NM(0), SITE(67552))}; invoke(t102488, NM(1510), SITE(67553), t102489, uint32_t(2)); }); })})})); t102485.next();) { const Value t102486 = listOf(t102485.now()); Value X_52460 = element(t102486, 0.0); Value w_52461 = element(t102486, 1.0);
{
(void)({ const Value t102490 = p_52446; ({ const Value t102491[] = {X_52460, Value(6.0), w_52461, TX(5537), Value(52.0), Value(3.2), N8_52451, Value(0.0)}; invoke(t102490, NM(1520), SITE(67554), t102491, uint32_t(8)); }); });
(void)({ const Value t102492 = p_52446; ({ const Value t102493[] = {X_52460, Value(6.0), Value(10.6), hub2_52452}; invoke(t102492, NM(349), SITE(67555), t102493, uint32_t(4)); }); });
(void)({ const Value t102494 = p_52446; ({ const Value t102495[] = {X_52460, Value(6.0), Value(10.6), Value(0.9), TX(5957)}; invoke(t102494, NM(48), SITE(67556), t102495, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4545
Value w7380(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52931 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52932 = c.fn->held_()[1]; const Value py2_52933 = c.fn->held_()[2]; const Value h4_52934 = c.fn->held_()[3]; const Value on14_52935 = c.fn->held_()[4]; const Value o_52937 = c.fn->held_()[5];   
return ({ const Value t103539 = self; ({ const Value t103540[] = {s2_52931->v, px3_52932, py2_52933, h4_52934, on14_52935, null, o_52937}; invoke(t103539, NM(343), SITE(68195), t103540, uint32_t(7)); }); });
}
// function 4698
Value w7396(const Call& c) { (void)c;   const Value g_53039 = c.fn->held_()[0];  Value s2_53040 = c[0]; 
return ({ const Value t103674 = g_53039; ({ Arr* t103675 = array(1); spread(t103675, s2_53040); const Value t103675r = invoke(t103674, NM(45), SITE(68291), t103675->a, uint32_t(t103675->n)); keep(t103675); t103675r; }); });
}
// screw 4993
Value w7440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 5270
Value w7473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53401 = c[0]; Value r4_53402 = c[1]; 
return listed({({ const Value t104539 = self; ({ const Value t104540[] = {({ const Value t104541[] = {Value((num(r4_53402) / num(get(S44_53401, NM(130), SITE(68857)))))}; call(G.clamp2_136, undefined, t104541, uint32_t(1)); })}; invoke(t104539, NM(481), SITE(68858), t104540, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// k 5300
Value f7476(double cx_53414, double cy_53415, double r4_53416, double a0_53417, double a1_53418, double n3_53419, Value red_53420, Value p_53411) { Globals& G = *now_; 
(void)({ const Value t104599 = p_53411; ({ const Value t104600[] = {Value(cx_53414), Value(cy_53415), Value(r4_53416), TX(5517)}; invoke(t104599, NM(349), SITE(68906), t104600, uint32_t(4)); }); });
(void)({ const Value t104601 = p_53411; ({ const Value t104602[] = {Value(cx_53414), Value(cy_53415), Value((r4_53416 - 0.8)), Value(1.2), TX(5883)}; invoke(t104601, NM(48), SITE(68907), t104602, uint32_t(5)); }); });
(void)({ const Value t104603 = p_53411; ({ const Value t104604[] = {Value(cx_53414), Value(cy_53415), Value((r4_53416 - 3.4)), TX(5806), TX(5699)}; invoke(t104603, NM(930), SITE(68908), t104604, uint32_t(5)); }); });
{ double i_53421 = 0.0;
for (; (i_53421 <= n3_53419); (i_53421 = (i_53421 + 1.0))) {
{
Value a2_53422 = ({ const Value t104606[] = {({ const Value t104607[] = {Value(a0_53417), Value(a1_53418), Value((i_53421 / n3_53419))}; call(G.mix_138, undefined, t104607, uint32_t(3)); })}; call(G.clk_137, undefined, t104606, uint32_t(1)); }); double c2_53423 = std::cos(num(a2_53422)); double q2_53424 = std::sin(num(a2_53422)); double l_53425 = (truthy(Jmod(i_53421, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104608 = p_53411; ({ const Value t104609[] = {(truthy(({ const Value t104610 = red_53420; !truthy(t104610) ? t104610 : Value((i_53421 >= (n3_53419 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53421, 2.0)) ? 1.3 : 2.4)), Value((cx_53414 + (c2_53423 * (r4_53416 - 5.0)))), Value((cy_53415 + (q2_53424 * (r4_53416 - 5.0)))), Value((cx_53414 + (c2_53423 * ((r4_53416 - 5.0) - l_53425)))), Value((cy_53415 + (q2_53424 * ((r4_53416 - 5.0) - l_53425))))}; invoke(t104608, NM(49), SITE(68909), t104609, uint32_t(6)); }); });
}
} }
return undefined;
}
// band 5627
Value w7494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53530 = c[0]; Value f0_53531 = c[1]; Value f1_53532 = c[2]; Value c2_53533 = c[3]; 
Value x_53534 = get(p_53530, NM(7), SITE(69208));
if (less(f1_53532, f0_53531, 2)) {
return undefined;
}
(void)({ const Value t105102 = x_53534; invoke(t105102, NM(119), SITE(69209), nullptr, uint32_t(0)); });
double n3_53535 = Jmax(2.0, std::ceil(((num(f1_53532) - num(f0_53531)) * 34.0)));
{ double i_53536 = 0.0;
for (; (i_53536 <= n3_53535); (i_53536 = (i_53536 + 1.0))) {
{
Value f3_53537 = ({ const Value t105104[] = {f0_53531, f1_53532, Value((i_53536 / n3_53535))}; call(G.mix_138, undefined, t105104, uint32_t(3)); });
(void)({ const Value t105105 = x_53534; ({ const Value t105106[] = {({ const Value t105107 = self; ({ const Value t105108[] = {f3_53537}; invoke(t105107, NM(481), SITE(69210), t105108, uint32_t(1)); }); }), ({ const Value t105109 = self; ({ const Value t105110[] = {f3_53537}; invoke(t105109, NM(13), SITE(69211), t105110, uint32_t(1)); }); })}; invoke(t105105, NM(276), SITE(69212), t105106, uint32_t(2)); }); });
}
} }
{ double i_53538 = n3_53535;
for (; (i_53538 >= 0.0); (i_53538 = (i_53538 - 1.0))) {
{
Value f3_53539 = ({ const Value t105112[] = {f0_53531, f1_53532, Value((i_53538 / n3_53535))}; call(G.mix_138, undefined, t105112, uint32_t(3)); });
(void)({ const Value t105113 = x_53534; ({ const Value t105114[] = {Value((num(({ const Value t105115 = self; ({ const Value t105116[] = {f3_53539}; invoke(t105115, NM(481), SITE(69213), t105116, uint32_t(1)); }); })) - 3.0)), ({ Value t105120 = add(({ const Value t105117 = self; ({ const Value t105118[] = {f3_53539}; invoke(t105117, NM(13), SITE(69214), t105118, uint32_t(1)); }); }), Value(11.0)); add(t105120, Value((9.0 * num(({ const Value t105119[] = {Value((num(f3_53539) * 3.0))}; call(G.clamp2_136, undefined, t105119, uint32_t(1)); }))))); })}; invoke(t105113, NM(276), SITE(69215), t105114, uint32_t(2)); }); });
}
} }
(void)({ const Value t105121 = x_53534; invoke(t105121, NM(277), SITE(69216), nullptr, uint32_t(0)); });
(void)({ const Value t105122 = c2_53533; set(x_53534, NM(27), t105122, SITE(69217)); t105122; });
(void)({ const Value t105123 = x_53534; invoke(t105123, NM(204), SITE(69218), nullptr, uint32_t(0)); });
return undefined;
}
// D11 6149
Value f7532(double r4_53776, Value c2_53777, Value e_53778, Value x_53772) { Globals& G = *now_; 
(void)({ const Value t105899 = x_53772; invoke(t105899, NM(119), SITE(69705), nullptr, uint32_t(0)); });
(void)({ const Value t105900 = x_53772; ({ const Value t105901[] = {Value(0.0), Value(22.0), Value(r4_53776), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105900, NM(275), SITE(69706), t105901, uint32_t(5)); }); });
(void)({ const Value t105902 = x_53772; ({ const Value t105903[] = {Value(r4_53776), Value(74.0), Value((r4_53776 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105902, NM(2767), SITE(69707), t105903, uint32_t(5)); }); });
(void)({ const Value t105904 = x_53772; ({ const Value t105905[] = {Value(((-r4_53776) + 20.0)), Value(74.0)}; invoke(t105904, NM(276), SITE(69708), t105905, uint32_t(2)); }); });
(void)({ const Value t105906 = x_53772; ({ const Value t105907[] = {Value((-r4_53776)), Value(74.0), Value((-r4_53776)), Value(30.0), Value(12.0)}; invoke(t105906, NM(2767), SITE(69709), t105907, uint32_t(5)); }); });
(void)({ const Value t105908 = x_53772; invoke(t105908, NM(277), SITE(69710), nullptr, uint32_t(0)); });
(void)({ const Value t105909 = c2_53777; set(x_53772, NM(27), t105909, SITE(69711)); t105909; });
(void)({ const Value t105910 = x_53772; invoke(t105910, NM(204), SITE(69712), nullptr, uint32_t(0)); });
if (truthy(e_53778)) {
{
(void)({ const Value t105911 = e_53778; set(x_53772, NM(289), t105911, SITE(69713)); t105911; });
(void)({ const double t105912 = 1.4; set(x_53772, NM(290), Value(t105912), SITE(69714)); t105912; });
(void)({ const Value t105913 = x_53772; invoke(t105913, NM(291), SITE(69715), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 6593
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53991 = c[0]; Value S44_53992 = c[1]; Value D11_53993 = c[2]; Value v_53994 = c[3]; 
(void)({ const Value t106500[] = {Value(36.0), Value(function(w7592, "", 2, {v_53994, S44_53992, p_53991, self}, 2))}; call(G.rowOf_175, undefined, t106500, uint32_t(2)); });
(void)({ const Value t106501 = p_53991; ({ const Value t106502[] = {get(v_53994, NM(1119), SITE(70111)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1302), {Value(3.0), Value(84.0)})}; invoke(t106501, NM(2754), SITE(70112), t106502, uint32_t(7)); }); });
(void)({ const Value t106503 = p_53991; ({ const Value t106504[] = {get(v_53994, NM(2755), SITE(70113)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106503, NM(39), SITE(70114), t106504, uint32_t(5)); }); });
(void)({ const Value t106505 = p_53991; ({ const Value t106506[] = {get(v_53994, NM(38), SITE(70115)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106507 = v_53994; ({ const Value t106508[] = {TX(6618), TX(6619)}; invoke(t106507, NM(190), SITE(70116), t106508, uint32_t(2)); }); }), TX(6614), made(SHAPE(1301), {Value(40.0)})}; invoke(t106505, NM(2754), SITE(70117), t106506, uint32_t(7)); }); });
return undefined;
}
// lamps 7343
Value w7657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54368 = c[0]; Value t_54369 = c[1]; Value L5_54370 = c[2]; Value all6_54371 = c[3]; 
bool on14_54372 = less(get(t_54369, NM(449), SITE(71114)), Value(0.0), 1); Value left_54373 = ({ const Value t107574 = listed({({ const Value t107569 = ({ const Value t107567 = G.DRY_5; ({ const Value t107568[] = {get(get(self, NM(1146), SITE(71115)), NM(532), SITE(71116))}; invoke(t107567, NM(84), SITE(71117), t107568, uint32_t(1)); }); }); truthy(t107569) ? t107569 : listed({TX(4147), Value((less(get(t_54369, NM(2711), SITE(71118)), Value(0.7), 0) || less(get(t_54369, NM(2544), SITE(71119)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(71120))}); }), listed({TX(6696), Value(!truthy(get(t_54369, NM(2543), SITE(71121)))), get(G.C_30, NM(24), SITE(71122))}), ({ const Value t107572 = ({ const Value t107570 = G.AIR_4; ({ const Value t107571[] = {get(get(self, NM(1146), SITE(71123)), NM(532), SITE(71124))}; invoke(t107570, NM(84), SITE(71125), t107571, uint32_t(1)); }); }); truthy(t107572) ? t107572 : listed({TX(5492), Value(less(get(t_54369, NM(2710), SITE(71126)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(71127))}); }), ({ const bool t107573 = less(get(t_54369, NM(1520), SITE(71128)), Value(0.05), 1); !t107573 ? Value(t107573) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(71129))}); })}); ({ const Value t107575[] = {get(global(NM(122), SITE(71130)), NM(773), SITE(71131))}; invoke(t107574, NM(70), SITE(71132), t107575, uint32_t(1)); }); }); Value right3_54374 = listed({listed({TX(6697), Value(less(get(t_54369, NM(2544), SITE(71133)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71134))}), listed({TX(5491), ({ const Value t107581 = get(t_54369, NM(2712), SITE(71135)); !t107581.none() ? t107581 : Value(({ Value t107580 = get(t_54369, NM(2596), SITE(71136)); less(t107580, Value(Jmax(0.4, (num(({ const Value t107579 = ({ Value t107577; t107577 = ({ const Value t107578 = get(get(self, NM(1146), SITE(71137)), NM(752), SITE(71138)); if (t107578.none()) goto L107576; get(t107578, NM(130), SITE(71139)); }); L107576: t107577; }); truthy(t107579) ? t107579 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(71140))}), listed({TX(6668), Value(less(get(t_54369, NM(1845), SITE(71141)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71142))})}); double y_54375 = (num(get(L5_54370, NM(2096), SITE(71143))) - 3.5); double gap3_54376 = (less(get(L5_54370, NM(295), SITE(71144)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54377 = ({ const Value t107583 = ({ const bool t107582 = less(get(L5_54370, NM(295), SITE(71145)), Value(84.0), 0); t107582 ? Value(t107582) : get(self, NM(1547), SITE(71146)); }); truthy(t107583) ? t107583 : Value(!!truthy(get(L5_54370, NM(417), SITE(71147)))); });
(void)({ const Value t107585 = ({ const Value t107584[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107584, uint32_t(2)); }); set(x_54368, NM(26), t107585, SITE(71148)); t107585; });
(void)({ const Value t107586 = TX(13); set(x_54368, NM(31), t107586, SITE(71149)); t107586; });
(void)({ const Value t107587 = TX(2630); set(x_54368, NM(1897), t107587, SITE(71150)); t107587; });

Value p_54380 = Value(({ Value t107588 = get(L5_54370, NM(331), SITE(71151)); (num(t107588) - num(get(L5_54370, NM(295), SITE(71152)))); }));
for (Walk t107589(left_54373); t107589.next();) { Value i_54384 = t107589.now();
if (truthy(({ const double t107590 = f7659(i_54384, p_54380, few2_54377, on14_54372, all6_54371, x_54368, y_54375); truthy(t107590) ? Value(t107590) : Value(!truthy(few2_54377)); }))) {
(void)(p_54380 = ({ Value t107591 = p_54380; add(t107591, add(f7658(i_54384, x_54368), Value(gap3_54376))); }));
}
}
(void)({ const Value t107592 = p_54380; set(self, NM(1427), t107592, SITE(71153)); t107592; });
(void)(p_54380 = ({ Value t107593 = get(L5_54370, NM(331), SITE(71154)); add(t107593, get(L5_54370, NM(295), SITE(71155))); }));
for (Walk t107594(({ const Value t107595 = right3_54374; invoke(t107595, NM(59), SITE(71156), nullptr, uint32_t(0)); })); t107594.next();) { Value i_54385 = t107594.now();
if (truthy(({ const Value t107600 = ({ const bool t107599 = (!truthy(few2_54377) || ({ double t107597 = ({ Value t107596 = p_54380; (num(t107596) - num(f7658(i_54385, x_54368))); }); less(Value(t107597), add(get(self, NM(1427), SITE(71157)), Value(1.0)), 1); })); !t107599 ? Value(t107599) : Value(f7659(i_54385, Value(({ Value t107598 = p_54380; (num(t107598) - num(f7658(i_54385, x_54368))); })), few2_54377, on14_54372, all6_54371, x_54368, y_54375)); }); truthy(t107600) ? t107600 : Value(!truthy(few2_54377)); }))) {
(void)(p_54380 = Value(({ Value t107601 = p_54380; (num(t107601) - num(add(f7658(i_54385, x_54368), Value(gap3_54376)))); })));
}
}
(void)({ const Value t107602 = p_54380; set(self, NM(2717), t107602, SITE(71158)); t107602; });
return undefined;
}
// function 7998
Value w7728(const Call& c) { (void)c;     Value c2_54675 = c[0]; 
return ({ Arr* t108107 = array(4); t108107->push(get(c2_54675, NM(7), SITE(71591))); t108107->push(get(c2_54675, NM(8), SITE(71592))); t108107->push((truthy(get(c2_54675, NM(1100), SITE(71594))) ? Value(1.4) : get(c2_54675, NM(61), SITE(71593)))); spread(t108107, (truthy(get(c2_54675, NM(1100), SITE(71596))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54675, NM(60), SITE(71595)))); Value{t108107}; });
}
// draw 10461
Value w7968(const Call& c) { (void)c;     Value x_55868 = c[0]; Value w_55869 = c[1]; Value h4_55870 = c[2]; Value r4_55871 = c[3]; 
(void)({ const Value t110814 = TX(6855); set(x_55868, NM(27), t110814, SITE(73943)); t110814; });
(void)({ const Value t110815 = x_55868; ({ const Value t110816[] = {Value(0.0), Value(0.0), w_55869, h4_55870}; invoke(t110815, NM(46), SITE(73944), t110816, uint32_t(4)); }); });
for (Walk t110817(listed({listed({Value(1.0), TX(6856), TX(6857)}), listed({Value(0.82), TX(6858), TX(6859)}), listed({Value(0.6), TX(6860), TX(6861)})})); t110817.next();) { const Value t110818 = listOf(t110817.now()); Value s2_55872 = element(t110818, 0.0); Value a2_55873 = element(t110818, 1.0); Value b_55874 = element(t110818, 2.0);
{
Value g_55875 = ({ const Value t110819 = x_55868; ({ const Value t110820[] = {Value((num(w_55869) * 0.45)), Value(0.0), w_55869, Value(0.0)}; invoke(t110819, NM(301), SITE(73945), t110820, uint32_t(4)); }); });
(void)({ const Value t110821 = g_55875; ({ const Value t110822[] = {Value(0.0), a2_55873}; invoke(t110821, NM(45), SITE(73946), t110822, uint32_t(2)); }); });
(void)({ const Value t110823 = g_55875; ({ const Value t110824[] = {Value(1.0), b_55874}; invoke(t110823, NM(45), SITE(73947), t110824, uint32_t(2)); }); });
(void)({ const Value t110825 = g_55875; set(x_55868, NM(27), t110825, SITE(73948)); t110825; });
(void)({ const Value t110826 = x_55868; invoke(t110826, NM(119), SITE(73949), nullptr, uint32_t(0)); });
(void)({ const Value t110827 = x_55868; ({ const Value t110828[] = {w_55869, Value(0.0)}; invoke(t110827, NM(326), SITE(73950), t110828, uint32_t(2)); }); });
(void)({ const Value t110829 = x_55868; ({ const Value t110830[] = {w_55869, h4_55870}; invoke(t110829, NM(276), SITE(73951), t110830, uint32_t(2)); }); });
double n3_55876 = 7.0;
{ double i_55877 = 0.0;
for (; (i_55877 < n3_55876); (i_55877 = (i_55877 + 1.0))) {
{
double y12_55878 = (num(h4_55870) * (1.0 - (i_55877 / n3_55876))); double y02_55879 = (num(h4_55870) * (1.0 - ((i_55877 + 1.0) / n3_55876))); double L5_55880 = ((num(w_55869) * (0.2 + (0.36 * num(({ Value t110832 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110832, i_55877); }))))) * num(s2_55872)); double X_55881 = (num(w_55869) - L5_55880); double ym_55882 = ((y02_55879 + y12_55878) / 2.0);
(void)({ const Value t110833 = x_55868; ({ const Value t110834[] = {Value((num(w_55869) - (L5_55880 * 0.35))), Value(y12_55878), Value((X_55881 + (L5_55880 * 0.3))), Value((ym_55882 + (num(h4_55870) * 0.06))), Value(X_55881), Value((ym_55882 - ({ double t110835 = (num(h4_55870) * 0.03); (t110835 * (truthy(Jmod(i_55877, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110833, NM(338), SITE(73952), t110834, uint32_t(6)); }); });
(void)({ const Value t110836 = x_55868; ({ const Value t110837[] = {Value((X_55881 + (L5_55880 * 0.35))), Value((ym_55882 - (num(h4_55870) * 0.05))), Value((num(w_55869) - (L5_55880 * 0.3))), Value((y02_55879 + (num(h4_55870) * 0.03))), Value((num(w_55869) - ((num(w_55869) * 0.13) * num(s2_55872)))), Value(y02_55879)}; invoke(t110836, NM(338), SITE(73953), t110837, uint32_t(6)); }); });
}
} }
(void)({ const Value t110838 = x_55868; ({ const Value t110839[] = {w_55869, Value(0.0)}; invoke(t110838, NM(276), SITE(73954), t110839, uint32_t(2)); }); });
(void)({ const Value t110840 = x_55868; invoke(t110840, NM(204), SITE(73955), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 10516
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value x_55913 = c[0]; Value w_55914 = c[1]; Value h4_55915 = c[2]; Value r4_55916 = c[3]; 
(void)({ const Value t110886 = TX(6884); set(x_55913, NM(27), t110886, SITE(73978)); t110886; });
(void)({ const Value t110887 = x_55913; ({ const Value t110888[] = {Value(0.0), Value(0.0), w_55914, h4_55915}; invoke(t110887, NM(46), SITE(73979), t110888, uint32_t(4)); }); });
(void)({ const Value t110889[] = {x_55913, w_55914, h4_55915, r4_55916, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110889, uint32_t(7)); });
{ double i_55917 = 0.0;
for (; (i_55917 < 300.0); (i_55917 = (i_55917 + 1.0))) {
{
(void)({ const Value t110892 = ({ Value t110891 = listed({TX(6888), TX(6889), TX(6890)}); element(t110891, Jmod(i_55917, 3.0)); }); set(x_55913, NM(27), t110892, SITE(73980)); t110892; });
(void)({ const double t110893 = 0.55; set(x_55913, NM(30), Value(t110893), SITE(73981)); t110893; });
(void)({ const Value t110894 = x_55913; invoke(t110894, NM(119), SITE(73982), nullptr, uint32_t(0)); });
(void)({ const Value t110895 = x_55913; ({ const Value t110896[] = {Value((num(call(r4_55916, undefined, nullptr, uint32_t(0))) * num(w_55914))), Value((num(h4_55915) * (1.0 - Jpow(num(call(r4_55916, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55916, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110895, NM(275), SITE(73983), t110896, uint32_t(5)); }); });
(void)({ const Value t110897 = x_55913; invoke(t110897, NM(204), SITE(73984), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110898 = 1.0; set(x_55913, NM(30), Value(t110898), SITE(73985)); t110898; });
return undefined;
}
// sec 11331
Value w8086(const Call& c) { (void)c;     Value p_56333 = restArgs(c, 0); 
Value o_56334 = Value(array());
(void)({ const Value t111607 = p_56333; ({ const Value t111608[] = {Value(function(w8087, "", 2, {p_56333, o_56334}, 2))}; invoke(t111607, NM(21), SITE(74203), t111608, uint32_t(1)); }); });
return o_56334;
}
// back 14061
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56819 = c[0]; 
(void)({ const Value t114299 = P15_56819; ({ const Value t114300[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114299, NM(116), SITE(74989), t114300, uint32_t(2)); }); });
for (Walk t114301(listed({Value(40.0), Value(84.0)})); t114301.next();) { Value x_56822 = t114301.now();
(void)({ const Value t114302 = P15_56819; ({ const Value t114303[] = {glue({TX(89), x_56822, TX(7104), Value((num(x_56822) - 4.0)), TX(7105), add(x_56822, Value(5.0)), TX(7106), x_56822, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t114302, NM(128), SITE(74990), t114303, uint32_t(4)); }); });
}
double y02_56820 = 98.0; double y12_56821 = 254.0;
{ double i_56823 = 0.0;
for (; (i_56823 < 6.0); (i_56823 = (i_56823 + 1.0))) {
{
Value y_56824 = ({ const Value t114305[] = {Value(y02_56820), Value(y12_56821), Value((i_56823 / 6.0))}; call(G.I_443, undefined, t114305, uint32_t(3)); }); Value d_56825 = ({ const Value t114306[] = {Value((-114.0)), add(y_56824, Value(1.5)), Value(114.0), add(y_56824, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t114306, uint32_t(5)); });
(void)({ const Value t114307 = P15_56819; ({ const Value t114308[] = {d_56825, (truthy(Jmod(i_56823, 2.0)) ? TX(120) : TX(113))}; invoke(t114307, NM(116), SITE(74991), t114308, uint32_t(2)); }); });
(void)({ const Value t114309 = P15_56819; ({ const Value t114310[] = {d_56825, y_56824, add(y_56824, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114309, NM(127), SITE(74992), t114310, uint32_t(4)); }); });
}
} }
for (Walk t114311(listed({Value(0.0), Value(78.0), Value(114.0)})); t114311.next();) { Value x_56826 = t114311.now();
(void)({ const Value t114312 = P15_56819; ({ const Value t114313[] = {({ const Value t114314[] = {Value((num(x_56826) - (truthy(x_56826) ? 4.0 : 0.0))), Value(y02_56820), add(x_56826, Value(4.0)), Value(y12_56821), Value(1.0)}; call(G.bx3_445, undefined, t114314, uint32_t(5)); }), TX(165)}; invoke(t114312, NM(129), SITE(74993), t114313, uint32_t(2)); }); });
}
for (Walk t114315(listed({Value(40.0)})); t114315.next();) { Value x_56827 = t114315.now();
{
(void)({ const Value t114316 = P15_56819; ({ const Value t114317[] = {({ const Value t114318[] = {x_56827, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t114318, uint32_t(3)); }), TX(165)}; invoke(t114316, NM(129), SITE(74994), t114317, uint32_t(2)); }); });
(void)({ const Value t114319 = P15_56819; ({ const Value t114320[] = {({ const Value t114321[] = {x_56827, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t114321, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114319, NM(129), SITE(74995), t114320, uint32_t(2)); }); });
(void)({ const Value t114322 = P15_56819; ({ const Value t114323[] = {({ const Value t114324[] = {x_56827, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t114324, uint32_t(3)); }), TX(165)}; invoke(t114322, NM(129), SITE(74996), t114323, uint32_t(2)); }); });
}
}
(void)f131(P15_56819, 96.0, made(SHAPE(1427), {Value(116.0), TX(53)}));
{ double x_56828 = 12.0;
for (; (x_56828 < 110.0); (void)(x_56828 = (x_56828 + 24.0))) {
(void)({ const Value t114326 = P15_56819; ({ const Value t114327[] = {({ const Value t114328[] = {Value(x_56828), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t114328, uint32_t(3)); }), ((Jmod(x_56828, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t114326, NM(129), SITE(74997), t114327, uint32_t(2)); }); });
} }
return undefined;
}
// edge2 19834
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value r4_58000 = c[0]; Value w_58001 = c[1]; 
double n3_58002 = Jmax(1.0, Jround((num(w_58001) / 0.15)));
Value p_58003 = ({ const Value t121558 = get(r4_58000, NM(884), SITE(77594)); ({ const Value t121559[] = {Value(n3_58002)}; invoke(t121558, NM(75), SITE(77595), t121559, uint32_t(1)); }); });
if (!truthy(p_58003)) {
{
if (less(get(get(r4_58000, NM(884), SITE(77596)), NM(111), SITE(77597)), Value(11.0), 1)) {
(void)({ const Value t121560 = get(r4_58000, NM(884), SITE(77598)); invoke(t121560, NM(478), SITE(77599), nullptr, uint32_t(0)); });
}
(void)({ const Value t121561 = get(r4_58000, NM(884), SITE(77600)); ({ const Value t121562[] = {Value(n3_58002), (p_58003 = ({ const Value t121563[] = {({ const Value t121564 = get(r4_58000, NM(268), SITE(77601)); ({ const Value t121565[] = {Value(function(w8590, "", 1, {Value(n3_58002)}, 2))}; invoke(t121564, NM(16), SITE(77602), t121565, uint32_t(1)); }); })}; call(G.over_645, undefined, t121563, uint32_t(1)); }))}; invoke(t121561, NM(76), SITE(77603), t121562, uint32_t(2)); }); });
}
}
return p_58003;
}
// function 23378
Value w8638(const Call& c) { (void)c;   const Value q2_58118 = c.fn->held_()[0]; const Value k_58127 = c.fn->held_()[1];  Value d_58134 = c[0]; Value i_58135 = c[1]; 
return Value((({ Value t121866 = element(element(q2_58118, add(i_58135, Value(1.0))), k_58127); (num(t121866) - num(element(element(q2_58118, i_58135), k_58127))); }) / num(d_58134)));
}
// rear 25759
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58494 = c[0]; 
(void)({ const Value t122934 = P15_58494; ({ const Value t122935[] = {({ const Value t122936[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122936, uint32_t(4)); }), TX(70)}; invoke(t122934, NM(116), SITE(78176), t122935, uint32_t(2)); }); });
(void)({ const Value t122937 = P15_58494; ({ const Value t122938[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122937, NM(150), SITE(78177), t122938, uint32_t(3)); }); });
(void)({ const Value t122939 = P15_58494; ({ const Value t122940[] = {({ const Value t122941[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122941, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122939, NM(116), SITE(78178), t122940, uint32_t(2)); }); });
(void)({ const Value t122942[] = {P15_58494, ({ const Value t122943[] = {G.E53r_759}; call(G.half_737, undefined, t122943, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122942, uint32_t(6)); });
(void)({ const Value t122944 = P15_58494; ({ const Value t122945[] = {({ const Value t122946[] = {TX(8284)}; call(G.shut_739, undefined, t122946, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122944, NM(129), SITE(78179), t122945, uint32_t(3)); }); });
(void)({ const Value t122947 = P15_58494; ({ const Value t122948[] = {({ const Value t122949[] = {TX(8285)}; call(G.run2_740, undefined, t122949, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122947, NM(128), SITE(78180), t122948, uint32_t(4)); }); });
(void)({ const Value t122950[] = {P15_58494, ({ const Value t122951[] = {TX(8286)}; call(G.half_737, undefined, t122951, uint32_t(1)); }), ({ const Value t122952[] = {TX(8287)}; call(G.half_737, undefined, t122952, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122950, uint32_t(5)); });
(void)({ const Value t122953 = P15_58494; ({ const Value t122954[] = {({ const Value t122955[] = {TX(8288)}; call(G.half_737, undefined, t122955, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122953, NM(127), SITE(78181), t122954, uint32_t(4)); }); });
(void)({ const Value t122956 = P15_58494; ({ const Value t122957[] = {({ const Value t122958[] = {TX(8289)}; call(G.shut_739, undefined, t122958, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122956, NM(116), SITE(78182), t122957, uint32_t(3)); }); });
(void)({ const Value t122959 = P15_58494; ({ const Value t122960[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122959, NM(117), SITE(78183), t122960, uint32_t(3)); }); });
(void)({ const Value t122961 = P15_58494; ({ const Value t122962[] = {({ const Value t122963[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122963, uint32_t(4)); }), TX(70)}; invoke(t122961, NM(116), SITE(78184), t122962, uint32_t(2)); }); });
(void)({ const Value t122964 = P15_58494; ({ const Value t122965[] = {({ const Value t122966[] = {TX(8291)}; call(G.half_737, undefined, t122966, uint32_t(1)); }), TX(152)}; invoke(t122964, NM(116), SITE(78185), t122965, uint32_t(2)); }); });
(void)({ const Value t122967 = P15_58494; ({ const Value t122968[] = {({ const Value t122969[] = {TX(8292)}; call(G.half_737, undefined, t122969, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122967, NM(116), SITE(78186), t122968, uint32_t(2)); }); });
(void)({ const Value t122970 = P15_58494; ({ const Value t122971[] = {({ const Value t122972[] = {TX(8293)}; call(G.shut_739, undefined, t122972, uint32_t(1)); }), TX(281)}; invoke(t122970, NM(129), SITE(78187), t122971, uint32_t(2)); }); });
(void)({ const Value t122973 = P15_58494; ({ const Value t122974[] = {({ const Value t122975[] = {TX(8294)}; call(G.shut_739, undefined, t122975, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122973, NM(129), SITE(78188), t122974, uint32_t(3)); }); });
(void)({ const Value t122976 = P15_58494; ({ const Value t122977[] = {({ const Value t122978[] = {TX(8295)}; call(G.half_737, undefined, t122978, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122976, NM(116), SITE(78189), t122977, uint32_t(3)); }); });
Value W9_58495 = ({ const Value t122979[] = {TX(8296)}; call(G.half_737, undefined, t122979, uint32_t(1)); });
(void)({ const Value t122980 = P15_58494; ({ const Value t122981[] = {W9_58495}; invoke(t122980, NM(116), SITE(78190), t122981, uint32_t(1)); }); });
(void)({ const Value t122982 = P15_58494; ({ const Value t122983[] = {W9_58495, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122982, NM(127), SITE(78191), t122983, uint32_t(4)); }); });
(void)({ const Value t122984 = P15_58494; ({ const Value t122985[] = {W9_58495, Value(0.4), TX(123), Value(0.7)}; invoke(t122984, NM(117), SITE(78192), t122985, uint32_t(4)); }); });
(void)({ const Value t122986 = P15_58494; ({ const Value t122987[] = {({ const Value t122988[] = {TX(8297)}; call(G.half_737, undefined, t122988, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122986, NM(127), SITE(78193), t122987, uint32_t(4)); }); });
(void)({ const Value t122989 = P15_58494; ({ const Value t122990[] = {({ const Value t122991[] = {TX(8298)}; call(G.half_737, undefined, t122991, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122989, NM(127), SITE(78194), t122990, uint32_t(4)); }); });
(void)({ const Value t122992 = P15_58494; ({ const Value t122993[] = {({ const Value t122994[] = {TX(8299)}; call(G.arch_738, undefined, t122994, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122992, NM(117), SITE(78195), t122993, uint32_t(4)); }); });
Value H7_58496 = ({ const Value t122995[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122995, uint32_t(5)); });
(void)({ const Value t122996 = P15_58494; ({ const Value t122997[] = {H7_58496}; invoke(t122996, NM(116), SITE(78196), t122997, uint32_t(1)); }); });
(void)({ const Value t122998 = P15_58494; ({ const Value t122999[] = {H7_58496, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122998, NM(127), SITE(78197), t122999, uint32_t(4)); }); });
(void)({ const Value t123000 = P15_58494; ({ const Value t123001[] = {H7_58496, Value(0.4), TX(123), Value(0.6)}; invoke(t123000, NM(117), SITE(78198), t123001, uint32_t(4)); }); });
(void)({ const Value t123002 = P15_58494; ({ const Value t123003[] = {({ const Value t123004[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t123004, uint32_t(5)); }), TX(1974), Value(0.55)}; invoke(t123002, NM(116), SITE(78199), t123003, uint32_t(3)); }); });
(void)({ const Value t123005 = P15_58494; ({ const Value t123006[] = {TX(144), ({ const Value t123007[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t123007, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t123005, NM(133), SITE(78200), t123006, uint32_t(3)); }); });
for (Walk t123008(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t123008.next();) { Value y_58498 = t123008.now();
(void)({ const Value t123009 = P15_58494; ({ const Value t123010[] = {glue({TX(8300), y_58498, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t123009, NM(128), SITE(78201), t123010, uint32_t(4)); }); });
}
(void)({ const Value t123011 = P15_58494; ({ const Value t123012[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t123011, NM(136), SITE(78202), t123012, uint32_t(4)); }); });
(void)({ const Value t123013 = P15_58494; ({ const Value t123014[] = {({ const Value t123015[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t123015, uint32_t(5)); }), TX(70)}; invoke(t123013, NM(116), SITE(78203), t123014, uint32_t(2)); }); });
(void)({ const Value t123016 = P15_58494; ({ const Value t123017[] = {({ const Value t123018[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t123018, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t123016, NM(117), SITE(78204), t123017, uint32_t(4)); }); });
(void)({ const Value t123019 = P15_58494; ({ const Value t123020[] = {({ const Value t123021[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t123021, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123019, NM(116), SITE(78205), t123020, uint32_t(2)); }); });
(void)({ const Value t123022 = P15_58494; ({ const Value t123023[] = {({ const Value t123024[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t123024, uint32_t(3)); }), TX(152)}; invoke(t123022, NM(116), SITE(78206), t123023, uint32_t(2)); }); });
(void)({ const Value t123025 = P15_58494; ({ const Value t123026[] = {({ const Value t123027[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123027, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t123025, NM(116), SITE(78207), t123026, uint32_t(2)); }); });
(void)({ const Value t123028 = P15_58494; ({ const Value t123029[] = {({ const Value t123030[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t123030, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t123028, NM(117), SITE(78208), t123029, uint32_t(4)); }); });
(void)({ const Value t123031 = P15_58494; ({ const Value t123032[] = {({ const Value t123033[] = {TX(8302)}; call(G.shut_739, undefined, t123033, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123031, NM(129), SITE(78209), t123032, uint32_t(3)); }); });
(void)({ const Value t123034 = P15_58494; ({ const Value t123035[] = {TX(279), ({ const Value t123036[] = {TX(8303)}; call(G.shut_739, undefined, t123036, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t123034, NM(133), SITE(78210), t123035, uint32_t(3)); }); });
(void)({ const Value t123037 = P15_58494; ({ const Value t123038[] = {TX(143), ({ const Value t123039[] = {TX(8304)}; call(G.shut_739, undefined, t123039, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t123037, NM(133), SITE(78211), t123038, uint32_t(3)); }); });
(void)({ const Value t123040 = P15_58494; ({ const Value t123041[] = {TX(60), ({ const Value t123042[] = {TX(8305)}; call(G.shut_739, undefined, t123042, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t123040, NM(133), SITE(78212), t123041, uint32_t(3)); }); });
for (Walk t123043(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t123043.next();) { Value y_58499 = t123043.now();
(void)({ const Value t123044 = P15_58494; ({ const Value t123045[] = {glue({TX(133), y_58499, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t123044, NM(128), SITE(78213), t123045, uint32_t(4)); }); });
}
(void)({ const Value t123046 = P15_58494; ({ const Value t123047[] = {({ const Value t123048[] = {TX(8307)}; call(G.shut_739, undefined, t123048, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123046, NM(135), SITE(78214), t123047, uint32_t(4)); }); });
Value B14_58497 = ({ const Value t123049[] = {TX(8308)}; call(G.half_737, undefined, t123049, uint32_t(1)); });
(void)({ const Value t123050 = P15_58494; ({ const Value t123051[] = {B14_58497}; invoke(t123050, NM(116), SITE(78215), t123051, uint32_t(1)); }); });
(void)({ const Value t123052 = P15_58494; ({ const Value t123053[] = {B14_58497, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t123052, NM(127), SITE(78216), t123053, uint32_t(4)); }); });
(void)({ const Value t123054 = P15_58494; ({ const Value t123055[] = {({ const Value t123056[] = {TX(8309)}; call(G.arch_738, undefined, t123056, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t123054, NM(117), SITE(78217), t123055, uint32_t(4)); }); });
(void)({ const Value t123057 = P15_58494; ({ const Value t123058[] = {({ const Value t123059[] = {TX(8310)}; call(G.arch_738, undefined, t123059, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t123057, NM(117), SITE(78218), t123058, uint32_t(4)); }); });
(void)({ const Value t123060 = P15_58494; ({ const Value t123061[] = {({ const Value t123062[] = {TX(8311)}; call(G.run2_740, undefined, t123062, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123060, NM(128), SITE(78219), t123061, uint32_t(4)); }); });
(void)({ const Value t123063 = P15_58494; ({ const Value t123064[] = {({ const Value t123065[] = {TX(8312)}; call(G.half_737, undefined, t123065, uint32_t(1)); }), TX(70)}; invoke(t123063, NM(116), SITE(78220), t123064, uint32_t(2)); }); });
(void)({ const Value t123066 = P15_58494; ({ const Value t123067[] = {TX(8313), Value(1.2), TX(281)}; invoke(t123066, NM(117), SITE(78221), t123067, uint32_t(3)); }); });
(void)({ const Value t123068 = P15_58494; ({ const Value t123069[] = {({ const Value t123070[] = {TX(8314)}; call(G.shut_739, undefined, t123070, uint32_t(1)); }), TX(70)}; invoke(t123068, NM(116), SITE(78222), t123069, uint32_t(2)); }); });
(void)({ const Value t123071 = P15_58494; ({ const Value t123072[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t123071, NM(153), SITE(78223), t123072, uint32_t(5)); }); });
(void)({ const Value t123073 = P15_58494; ({ const Value t123074[] = {({ const Value t123075[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t123075, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t123073, NM(117), SITE(78224), t123074, uint32_t(4)); }); });
(void)({ const Value t123076 = P15_58494; ({ const Value t123077[] = {({ const Value t123078[] = {TX(8315)}; call(G.run2_740, undefined, t123078, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123076, NM(128), SITE(78225), t123077, uint32_t(4)); }); });
(void)({ const Value t123079 = P15_58494; ({ const Value t123080[] = {({ const Value t123081[] = {TX(8316)}; call(G.shut_739, undefined, t123081, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123079, NM(135), SITE(78226), t123080, uint32_t(4)); }); });
(void)({ const Value t123082 = P15_58494; ({ const Value t123083[] = {({ const Value t123084[] = {TX(8317)}; call(G.run2_740, undefined, t123084, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123082, NM(128), SITE(78227), t123083, uint32_t(4)); }); });
return undefined;
}
// draw 27281
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58751 = c[0]; 
for (Walk t126070(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t126070.next();) { const Value t126071 = listOf(t126070.now()); Value x_58752 = element(t126071, 0.0); Value y_58753 = element(t126071, 1.0);
(void)({ const Value t126072 = P15_58751; ({ const Value t126073[] = {({ const Value t126074[] = {glue({x_58752, TX(1), y_58753, TX(8869)})}; call(G.run2_740, undefined, t126074, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t126072, NM(128), SITE(79218), t126073, uint32_t(4)); }); });
}
(void)({ const Value t126075[] = {P15_58751, ({ const Value t126076[] = {TX(8870)}; call(G.run2_740, undefined, t126076, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t126075, uint32_t(4)); });
(void)({ const Value t126077 = P15_58751; ({ const Value t126078[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t126077, NM(117), SITE(79219), t126078, uint32_t(4)); }); });
(void)({ const Value t126079 = P15_58751; ({ const Value t126080[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t126079, NM(117), SITE(79220), t126080, uint32_t(4)); }); });
(void)({ const Value t126081[] = {P15_58751, ({ const Value t126082[] = {TX(8872)}; call(G.run2_740, undefined, t126082, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t126081, uint32_t(5)); });
(void)({ const Value t126083 = P15_58751; ({ const Value t126084[] = {({ const Value t126085[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t126085, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t126083, NM(129), SITE(79221), t126084, uint32_t(2)); }); });
(void)({ const Value t126086 = P15_58751; ({ const Value t126087[] = {({ const Value t126088[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t126088, uint32_t(3)); }), TX(59)}; invoke(t126086, NM(129), SITE(79222), t126087, uint32_t(2)); }); });
(void)({ const Value t126089[] = {P15_58751, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126089, uint32_t(5)); });
{ double x_58754 = 41.0;
for (; (x_58754 < 57.0); (void)(x_58754 = (x_58754 + 2.0))) {
(void)({ const Value t126091 = P15_58751; ({ const Value t126092[] = {glue({TX(89), Value(x_58754), TX(1), ({ const Value t126093[] = {Value((6.2 - ((x_58754 - 39.0) * 0.21)))}; call(G.R_733, undefined, t126093, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t126091, NM(128), SITE(79223), t126092, uint32_t(4)); }); });
} }
return undefined;
}
// function 27377
Value w8810(const Call& c) { (void)c;     Value v_58795 = c[0]; 
return element(v_58795, 0.0);
}
// draw 28439
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59067 = c[0]; 
Value o_59068 = ({ const Value t127240[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127240, uint32_t(3)); });
(void)({ const Value t127241 = P15_59067; ({ const Value t127242[] = {o_59068, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t127241, NM(117), SITE(79661), t127242, uint32_t(4)); }); });
(void)({ const Value t127243 = P15_59067; ({ const Value t127244[] = {({ const Value t127245[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t127245, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t127243, NM(117), SITE(79662), t127244, uint32_t(4)); }); });
(void)({ const Value t127246 = P15_59067; ({ const Value t127247[] = {({ const Value t127248[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_805, undefined, t127248, uint32_t(3)); }), Value(0.3), TX(59), Value(0.7)}; invoke(t127246, NM(117), SITE(79663), t127247, uint32_t(4)); }); });
(void)({ const Value t127249 = P15_59067; ({ const Value t127250[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t127249, NM(129), SITE(79664), t127250, uint32_t(2)); }); });
(void)({ const Value t127251 = P15_59067; ({ const Value t127252[] = {TX(9040), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t127251, NM(116), SITE(79665), t127252, uint32_t(2)); }); });
Value H7_59069 = TX(9041);
(void)({ const Value t127253 = P15_59067; ({ const Value t127254[] = {H7_59069, TX(119)}; invoke(t127253, NM(116), SITE(79666), t127254, uint32_t(2)); }); });
(void)({ const Value t127255 = P15_59067; ({ const Value t127256[] = {H7_59069, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t127255, NM(127), SITE(79667), t127256, uint32_t(4)); }); });
(void)({ const Value t127257 = P15_59067; ({ const Value t127258[] = {H7_59069, Value(0.4), TX(70), Value(0.8)}; invoke(t127257, NM(117), SITE(79668), t127258, uint32_t(4)); }); });
(void)({ const Value t127259 = P15_59067; ({ const Value t127260[] = {({ const Value t127261[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box5_806, undefined, t127261, uint32_t(5)); }), TX(59)}; invoke(t127259, NM(116), SITE(79669), t127260, uint32_t(2)); }); });
return undefined;
}
// function 31164
Value w8989(const Call& c) { (void)c;   Box* x_59736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59737 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131993 = listOf(c[0]); Value a3_59739 = element(t131993, 0.0); Value b_59740 = element(t131993, 1.0); 
return glue({({ const Value t131994 = add(x_59736->v, a3_59739); ({ const Value t131995[] = {Value(1.0)}; invoke(t131994, NM(437), SITE(81536), t131995, uint32_t(1)); }); }), TX(1), ({ const Value t131996 = add(y_59737->v, b_59740); ({ const Value t131997[] = {Value(1.0)}; invoke(t131996, NM(437), SITE(81537), t131997, uint32_t(1)); }); })});
}
// rear 31336
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59769 = c[0]; 
(void)({ const Value t132199 = P15_59769; ({ const Value t132200[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t132199, NM(150), SITE(81616), t132200, uint32_t(3)); }); });
(void)({ const Value t132201 = P15_59769; ({ const Value t132202[] = {TX(10055), TX(70)}; invoke(t132201, NM(116), SITE(81617), t132202, uint32_t(2)); }); });
Value s2_59770 = TX(10056);
(void)({ const Value t132203 = P15_59769; ({ const Value t132204[] = {s2_59770, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t132203, NM(116), SITE(81618), t132204, uint32_t(2)); }); });
(void)({ const Value t132205 = P15_59769; ({ const Value t132206[] = {s2_59770, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t132205, NM(127), SITE(81619), t132206, uint32_t(4)); }); });
(void)({ const Value t132207 = P15_59769; ({ const Value t132208[] = {s2_59770, Value(0.4), TX(70), Value(0.8)}; invoke(t132207, NM(117), SITE(81620), t132208, uint32_t(4)); }); });
Value half6_59771 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_59772 = ({ Arr* t132209 = array(7); t132209->push(listed({Value(0.0), Value(27.4)})); t132209->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t132209->push(listed({Value(35.6), Value(30.8)})); t132209->push(listed({Value(42.0), Value(33.4)})); t132209->push(listed({Value(47.6), Value(31.2)})); t132209->push(listed({Value(50.0), Value(27.0)})); spread(t132209, half6_59771); Value{t132209}; });
(void)({ const Value t132210[] = {P15_59769, ({ const Value t132211[] = {o_59772}; call(G.hull2_835, undefined, t132211, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.5), Value(0.4)})}; call(G.shell2_839, undefined, t132210, uint32_t(5)); });
(void)({ const Value t132212[] = {P15_59769, TX(10057), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(0.78), TX(281), Value(0.12)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t132212, uint32_t(5)); });
(void)({ const Value t132213 = P15_59769; ({ const Value t132214[] = {TX(10058), Value(0.5), TX(113), Value(0.25)}; invoke(t132213, NM(117), SITE(81621), t132214, uint32_t(4)); }); });
Value g_59773 = ({ const Value t132215[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t132215, uint32_t(1)); });
(void)({ const Value t132216 = P15_59769; ({ const Value t132217[] = {g_59773, TX(70)}; invoke(t132216, NM(116), SITE(81622), t132217, uint32_t(2)); }); });
Value q2_59774 = ({ const Value t132218[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132218, uint32_t(1)); });
(void)({ const Value t132219 = P15_59769; ({ const Value t132220[] = {q2_59774, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t132219, NM(127), SITE(81623), t132220, uint32_t(4)); }); });
{ double y_59778 = 105.0;
for (; (y_59778 < 123.0); (void)(y_59778 = (y_59778 + 1.7))) {
(void)({ const Value t132222 = P15_59769; ({ const Value t132223[] = {glue({TX(7428), Value(y_59778), TX(10059), Value(y_59778)}), Value(0.15), TX(70), Value(0.4)}; invoke(t132222, NM(117), SITE(81624), t132223, uint32_t(4)); }); });
} }
(void)({ const Value t132224 = P15_59769; ({ const Value t132225[] = {TX(10060), TX(70)}; invoke(t132224, NM(116), SITE(81625), t132225, uint32_t(2)); }); });
(void)({ const Value t132226 = P15_59769; ({ const Value t132227[] = {TX(10061), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t132226, NM(117), SITE(81626), t132227, uint32_t(4)); }); });
(void)({ const Value t132228 = P15_59769; ({ const Value t132229[] = {({ const Value t132230[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t132230, uint32_t(5)); }), TX(70)}; invoke(t132228, NM(116), SITE(81627), t132229, uint32_t(2)); }); });
(void)({ const Value t132231 = P15_59769; ({ const Value t132232[] = {TX(10062), Value(0.45), TX(123), Value(0.7)}; invoke(t132231, NM(128), SITE(81628), t132232, uint32_t(4)); }); });
(void)({ const Value t132233 = P15_59769; ({ const Value t132234[] = {({ const Value t132235[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull2_835, undefined, t132235, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.6), TX(113), Value(0.15)}), listed({Value(0.75), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t132233, NM(127), SITE(81629), t132234, uint32_t(4)); }); });
(void)({ const Value t132236 = P15_59769; ({ const Value t132237[] = {TX(10063), Value(0.4), TX(281), Value(0.5)}; invoke(t132236, NM(117), SITE(81630), t132237, uint32_t(4)); }); });
(void)({ const Value t132238 = P15_59769; ({ const Value t132239[] = {TX(10064), Value(0.9), TX(70), Value(0.85)}; invoke(t132238, NM(117), SITE(81631), t132239, uint32_t(4)); }); });
(void)({ const Value t132240 = P15_59769; ({ const Value t132241[] = {TX(10065), Value(0.6), TX(70), Value(0.8)}; invoke(t132240, NM(128), SITE(81632), t132241, uint32_t(4)); }); });
Value t_59775 = TX(10066);
(void)({ const Value t132242 = P15_59769; ({ const Value t132243[] = {t_59775, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t132242, NM(129), SITE(81633), t132243, uint32_t(2)); }); });
(void)({ const Value t132244 = P15_59769; ({ const Value t132245[] = {TX(60), TX(10067), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t132244, NM(133), SITE(81634), t132245, uint32_t(3)); }); });
(void)({ const Value t132246 = P15_59769; ({ const Value t132247[] = {TX(279), TX(10068), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132246, NM(133), SITE(81635), t132247, uint32_t(3)); }); });
(void)({ const Value t132248 = P15_59769; ({ const Value t132249[] = {TX(279), TX(10069), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t132248, NM(133), SITE(81636), t132249, uint32_t(3)); }); });
if (!truthy(({ const Value t132250[] = {P15_59769, TX(279)}; call(G.on_841, undefined, t132250, uint32_t(2)); }))) {
{
(void)({ const Value t132251 = P15_59769; ({ const Value t132252[] = {TX(10067), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t132251, NM(135), SITE(81637), t132252, uint32_t(4)); }); });
}
}
{ double i_59779 = 0.0;
for (; (i_59779 < 6.0); (i_59779 = (i_59779 + 1.0))) {
(void)({ const Value t132254 = P15_59769; ({ const Value t132255[] = {glue({TX(89), Value((56.0 + (i_59779 * 1.6))), TX(1), Value((82.0 + (i_59779 * 1.7))), TX(124), Value((60.0 + i_59779)), TX(1), Value((83.0 + (i_59779 * 1.4))), TX(67), Value((64.0 + (i_59779 * 0.4))), TX(1), Value((83.4 + (i_59779 * 1.3))), TX(67), Value((70.0 - (i_59779 * 0.3))), TX(1), Value((82.6 + (i_59779 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t132254, NM(128), SITE(81638), t132255, uint32_t(4)); }); });
} }
(void)({ const Value t132256 = P15_59769; ({ const Value t132257[] = {t_59775, Value(0.4), TX(70), Value(0.7)}; invoke(t132256, NM(128), SITE(81639), t132257, uint32_t(4)); }); });
Value r4_59776 = TX(10070);
(void)({ const Value t132258 = P15_59769; ({ const Value t132259[] = {r4_59776, TX(281), Value(0.6)}; invoke(t132258, NM(129), SITE(81640), t132259, uint32_t(3)); }); });
(void)({ const Value t132260 = P15_59769; ({ const Value t132261[] = {TX(144), TX(10071), listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t132260, NM(133), SITE(81641), t132261, uint32_t(3)); }); });
(void)({ const Value t132262 = P15_59769; ({ const Value t132263[] = {TX(143), TX(10072), listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t132262, NM(133), SITE(81642), t132263, uint32_t(3)); }); });
for (Walk t132264(listed({Value(50.0), Value(53.0), Value(56.0)})); t132264.next();) { Value x_59780 = t132264.now();
(void)({ const Value t132265 = P15_59769; ({ const Value t132266[] = {glue({TX(89), x_59780, TX(10073), x_59780, TX(1), Value((58.4 - ((num(x_59780) - 47.0) * 0.08)))}), Value(0.22), listed({Value(96.0), Value(92.0), Value(84.0)}), Value(0.6)}; invoke(t132265, NM(128), SITE(81643), t132266, uint32_t(4)); }); });
}
Value f3_59777 = TX(10074);
(void)({ const Value t132267 = P15_59769; ({ const Value t132268[] = {f3_59777, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.2), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t132267, NM(127), SITE(81644), t132268, uint32_t(4)); }); });
(void)({ const Value t132269 = P15_59769; ({ const Value t132270[] = {f3_59777, Value(0.4), TX(123), Value(0.6)}; invoke(t132269, NM(117), SITE(81645), t132270, uint32_t(4)); }); });
(void)({ const Value t132271 = P15_59769; ({ const Value t132272[] = {({ const Value t132273[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t132273, uint32_t(5)); }), TX(70)}; invoke(t132271, NM(116), SITE(81646), t132272, uint32_t(2)); }); });
(void)({ const Value t132274 = P15_59769; ({ const Value t132275[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t132274, NM(136), SITE(81647), t132275, uint32_t(4)); }); });
(void)({ const Value t132276 = P15_59769; ({ const Value t132277[] = {TX(10075), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t132276, NM(129), SITE(81648), t132277, uint32_t(2)); }); });
(void)({ const Value t132278 = P15_59769; ({ const Value t132279[] = {TX(10076), Value(0.5), TX(123), Value(0.8)}; invoke(t132278, NM(128), SITE(81649), t132279, uint32_t(4)); }); });
(void)({ const Value t132280 = P15_59769; ({ const Value t132281[] = {({ const Value t132282[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132282, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t132280, NM(129), SITE(81650), t132281, uint32_t(2)); }); });
(void)({ const Value t132283 = P15_59769; ({ const Value t132284[] = {({ const Value t132285[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132285, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t132283, NM(129), SITE(81651), t132284, uint32_t(2)); }); });
(void)({ const Value t132286 = P15_59769; ({ const Value t132287[] = {({ const Value t132288[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_838, undefined, t132288, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t132286, NM(135), SITE(81652), t132287, uint32_t(4)); }); });
(void)({ const Value t132289 = P15_59769; ({ const Value t132290[] = {({ const Value t132291[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_838, undefined, t132291, uint32_t(3)); }), TX(70)}; invoke(t132289, NM(129), SITE(81653), t132290, uint32_t(2)); }); });
(void)({ const Value t132292 = P15_59769; ({ const Value t132293[] = {({ const Value t132294[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_838, undefined, t132294, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t132292, NM(128), SITE(81654), t132293, uint32_t(4)); }); });
(void)({ const Value t132295 = P15_59769; ({ const Value t132296[] = {TX(10077), Value(0.35), TX(123), Value(0.4)}; invoke(t132295, NM(128), SITE(81655), t132296, uint32_t(4)); }); });
return undefined;
}
// light 31510
Value w9003(const Call& c) { (void)c;     Value t_59811 = c[0]; Value lamps4_59812 = c[1]; 
return Value(!!truthy(lamps4_59812));
}
// dash 32852
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60209 = c[0]; 
Value T6_60210 = TX(10581);
(void)({ const Value t134773 = P15_60209; ({ const Value t134774[] = {T6_60210, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134773, NM(116), SITE(82638), t134774, uint32_t(2)); }); });
(void)({ const Value t134775 = P15_60209; ({ const Value t134776[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134775, NM(127), SITE(82639), t134776, uint32_t(4)); }); });
for (Walk t134777(listed({Value((-1.0)), Value(1.0)})); t134777.next();) { Value s2_60212 = t134777.now();
{
Value A3_60214 = f9052(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60212);
(void)({ const Value t134778 = P15_60209; ({ const Value t134779[] = {glue({TX(89), ({ const Value t134780 = A3_60214; ({ const Value t134781[] = {TX(69)}; invoke(t134780, NM(17), SITE(82640), t134781, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134778, NM(116), SITE(82641), t134779, uint32_t(2)); }); });
(void)({ const Value t134782 = P15_60209; ({ const Value t134783[] = {glue({TX(89), element(A3_60214, 0.0), TX(69), element(A3_60214, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134782, NM(117), SITE(82642), t134783, uint32_t(4)); }); });
}
}
for (Walk t134784(listed({Value((-1.0)), Value(1.0)})); t134784.next();) { Value s2_60218 = t134784.now();
{
Value d_60219 = glue({TX(89), Value((num(s2_60218) * 29.0)), TX(10583), Value((num(s2_60218) * 41.0)), TX(10358), Value((num(s2_60218) * 53.0)), TX(10584), Value((num(s2_60218) * 33.0)), TX(10585)});
(void)({ const Value t134785 = P15_60209; ({ const Value t134786[] = {d_60219, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134785, NM(116), SITE(82643), t134786, uint32_t(2)); }); });
{
Value c2_60220 = get(P15_60209, NM(186), SITE(82644));
(void)({ const Value t134787 = c2_60220; invoke(t134787, NM(35), SITE(82645), nullptr, uint32_t(0)); });
(void)({ const Value t134788 = c2_60220; ({ const Value t134789[] = {({ const Value t134790[] = {d_60219}; construct(global(NM(274), SITE(82646)), t134790, uint32_t(1)); })}; invoke(t134788, NM(121), SITE(82647), t134789, uint32_t(1)); }); });
{ double y_60221 = (-62.0); double i_60222 = 0.0;
for (; (y_60221 < (-30.0)); (void)(y_60221 = (y_60221 + 1.1)), (i_60222 = (i_60222 + 1.0))) {
{ double x_60223 = (26.0 + (Jmod(i_60222, 2.0) * 0.8));
for (; (x_60223 < 55.0); (void)(x_60223 = (x_60223 + 1.6))) {
(void)({ const Value t134793 = P15_60209; ({ const Value t134794[] = {glue({TX(89), Value((num(s2_60218) * x_60223)), TX(1), Value(y_60221), TX(69), Value((num(s2_60218) * (x_60223 + 0.8))), TX(1), Value((y_60221 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134793, NM(117), SITE(82648), t134794, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134795 = c2_60220; invoke(t134795, NM(40), SITE(82649), nullptr, uint32_t(0)); });
}
(void)({ const Value t134796 = P15_60209; ({ const Value t134797[] = {d_60219, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134796, NM(117), SITE(82650), t134797, uint32_t(4)); }); });
{ double r4_60224 = 0.0;
for (; (r4_60224 < 4.0); (r4_60224 = (r4_60224 + 1.0))) {
{ double k_60225 = 0.0;
for (; (k_60225 < 2.0); (k_60225 = (k_60225 + 1.0))) {
{
double x_60226 = (num(s2_60218) * ({ double t134800 = (33.4 + (r4_60224 * 1.5)); (t134800 + (k_60225 * 5.4)); })); double y_60227 = ((-35.4) - (r4_60224 * 4.2));
(void)({ const Value t134801 = P15_60209; ({ const Value t134802[] = {({ const Value t134803[] = {Value(x_60226), Value(y_60227), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134803, uint32_t(5)); }), TX(70)}; invoke(t134801, NM(116), SITE(82651), t134802, uint32_t(2)); }); });
(void)({ const Value t134804 = P15_60209; ({ const Value t134805[] = {({ const Value t134806[] = {Value(x_60226), Value(y_60227), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134806, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134804, NM(117), SITE(82652), t134805, uint32_t(4)); }); });
(void)({ const Value t134807 = P15_60209; ({ const Value t134808[] = {({ const Value t134809[] = {Value(x_60226), Value((y_60227 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134809, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134807, NM(116), SITE(82653), t134808, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134810 = P15_60209; ({ const Value t134811[] = {({ const Value t134812[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134812, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134810, NM(116), SITE(82654), t134811, uint32_t(2)); }); });
(void)({ const Value t134813 = P15_60209; ({ const Value t134814[] = {({ const Value t134815[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134815, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134813, NM(117), SITE(82655), t134814, uint32_t(4)); }); });
(void)({ const Value t134816 = P15_60209; ({ const Value t134817[] = {({ const Value t134818[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134818, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134816, NM(127), SITE(82656), t134817, uint32_t(4)); }); });
for (Walk t134819(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134819.next();) { const Value t134820 = listOf(t134819.now()); Value x_60228 = element(t134820, 0.0); Value y_60229 = element(t134820, 1.0);
{
(void)({ const Value t134821 = P15_60209; ({ const Value t134822[] = {({ const Value t134823[] = {x_60228, y_60229, Value(2.3)}; call(G.ell_805, undefined, t134823, uint32_t(3)); }), TX(70)}; invoke(t134821, NM(116), SITE(82657), t134822, uint32_t(2)); }); });
(void)({ const Value t134824 = P15_60209; ({ const Value t134825[] = {({ const Value t134826[] = {x_60228, y_60229, Value(2.2)}; call(G.ell_805, undefined, t134826, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134824, NM(117), SITE(82658), t134825, uint32_t(4)); }); });
(void)({ const Value t134827 = P15_60209; ({ const Value t134828[] = {glue({TX(89), x_60228, TX(1), add(y_60229, Value(0.4)), TX(69), add(x_60228, Value(0.8)), TX(1), add(y_60229, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134827, NM(117), SITE(82659), t134828, uint32_t(4)); }); });
}
}
(void)({ const Value t134829 = P15_60209; ({ const Value t134830[] = {TX(10586), TX(152)}; invoke(t134829, NM(116), SITE(82660), t134830, uint32_t(2)); }); });
(void)({ const Value t134831 = P15_60209; ({ const Value t134832[] = {({ const Value t134833[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134833, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134831, NM(116), SITE(82661), t134832, uint32_t(2)); }); });
(void)({ const Value t134834 = P15_60209; ({ const Value t134835[] = {({ const Value t134836[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134836, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134834, NM(127), SITE(82662), t134835, uint32_t(4)); }); });
Value H7_60211 = TX(10587);
(void)({ const Value t134837 = P15_60209; ({ const Value t134838[] = {H7_60211, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134837, NM(116), SITE(82663), t134838, uint32_t(2)); }); });
(void)({ const Value t134839 = P15_60209; ({ const Value t134840[] = {H7_60211, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134839, NM(127), SITE(82664), t134840, uint32_t(4)); }); });
(void)({ const Value t134841 = P15_60209; ({ const Value t134842[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134841, NM(116), SITE(82665), t134842, uint32_t(2)); }); });
for (Walk t134843(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134843.next();) { const Value t134844 = listOf(t134843.now()); Value x_60230 = element(t134844, 0.0); Value y_60231 = element(t134844, 1.0); Value r4_60232 = element(t134844, 2.0);
{
(void)({ const Value t134845 = P15_60209; ({ const Value t134846[] = {({ const Value t134847[] = {x_60230, y_60231, add(r4_60232, Value(0.7))}; call(G.ell_805, undefined, t134847, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134845, NM(116), SITE(82666), t134846, uint32_t(2)); }); });
(void)({ const Value t134848 = P15_60209; ({ const Value t134849[] = {({ const Value t134850[] = {x_60230, y_60231, add(r4_60232, Value(0.2))}; call(G.ell_805, undefined, t134850, uint32_t(3)); }), TX(70)}; invoke(t134848, NM(116), SITE(82667), t134849, uint32_t(2)); }); });
}
}
for (Walk t134851(listed({Value((-1.0)), Value(1.0)})); t134851.next();) { Value s2_60233 = t134851.now();
{ double i_60234 = 0.0;
for (; (i_60234 < 3.0); (i_60234 = (i_60234 + 1.0))) {
{
double x_60235 = (num(s2_60233) * 31.8); double y_60236 = ((-23.8) - (i_60234 * 2.9));
(void)({ const Value t134853 = P15_60209; ({ const Value t134854[] = {({ const Value t134855[] = {Value(x_60235), Value(y_60236), Value(1.1)}; call(G.ell_805, undefined, t134855, uint32_t(3)); }), TX(152)}; invoke(t134853, NM(116), SITE(82668), t134854, uint32_t(2)); }); });
(void)({ const Value t134856 = P15_60209; ({ const Value t134857[] = {({ const Value t134858[] = {Value(x_60235), Value(y_60236), Value(1.1)}; call(G.ell_805, undefined, t134858, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134856, NM(117), SITE(82669), t134857, uint32_t(4)); }); });
(void)({ const Value t134859 = P15_60209; ({ const Value t134860[] = {glue({TX(89), Value(x_60235), TX(1), Value(y_60236), TX(69), Value((x_60235 + (num(s2_60233) * 0.5))), TX(1), Value((y_60236 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134859, NM(117), SITE(82670), t134860, uint32_t(4)); }); });
}
} }
}
for (Walk t134861(listed({Value((-1.0)), Value(1.0)})); t134861.next();) { Value s2_60237 = t134861.now();
{
(void)({ const Value t134862 = P15_60209; ({ const Value t134863[] = {({ const Value t134864[] = {Value((num(s2_60237) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134864, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134862, NM(116), SITE(82671), t134863, uint32_t(2)); }); });
(void)({ const Value t134865 = P15_60209; ({ const Value t134866[] = {({ const Value t134867[] = {Value((num(s2_60237) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134867, uint32_t(4)); }), TX(70)}; invoke(t134865, NM(116), SITE(82672), t134866, uint32_t(2)); }); });
{ double k_60238 = (-1.0);
for (; (k_60238 < 2.0); (k_60238 = (k_60238 + 1.0))) {
(void)({ const Value t134869 = P15_60209; ({ const Value t134870[] = {glue({TX(89), Value(((num(s2_60237) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60238 * 1.1))), TX(69), Value(((num(s2_60237) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60238 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134869, NM(117), SITE(82673), t134870, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 35557
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61152 = c[0]; Value L5_61153 = c[1]; Value X_61154 = c[2]; 
const Value t139820 = listOf(({ const Value t139819[] = {P15_61152, L5_61153, X_61154, made(SHAPE(1479), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139819, uint32_t(4)); })); Value x_61155 = element(t139820, 0.0); Value y_61156 = element(t139820, 1.0); double a2_61157 = (num(x_61155) * 0.66); double b_61158 = (num(x_61155) * 0.52);
(void)({ const Value t139821[] = {P15_61152, ({ const Value t139822[] = {Value(a2_61157), Value(0.0), Value(b_61158), Value((num(y_61156) - 3.0))}; call(G.between_937, undefined, t139822, uint32_t(4)); }), Value(0.0), y_61156, Value(0.11)}; call(G.raise_929, undefined, t139821, uint32_t(5)); });
(void)({ const Value t139823[] = {P15_61152, ({ const Value t139824[] = {Value(a2_61157), Value(0.0), Value(b_61158), Value((num(y_61156) - 3.0))}; call(G.two3_935, undefined, t139824, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139823, uint32_t(4)); });
(void)({ const Value t139825[] = {P15_61152, ({ const Value t139826[] = {Value((a2_61157 + 2.4)), Value(0.0), Value((b_61158 + 2.4)), Value((num(y_61156) - 3.0))}; call(G.two3_935, undefined, t139826, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139825, uint32_t(4)); });
(void)({ const Value t139827[] = {P15_61152, Value(a2_61157), Value(b_61158), Value(0.0), Value((num(y_61156) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139827, uint32_t(7)); });
(void)({ const Value t139828[] = {P15_61152, Value(0.0), Value((num(y_61156) * 0.07)), Value((num(y_61156) * 0.19)), Value((num(x_61155) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139828, uint32_t(7)); });
(void)({ const Value t139829[] = {P15_61152, Value(0.0), Value((num(y_61156) * 0.66)), Value((num(y_61156) * 0.82)), Value((num(x_61155) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139829, uint32_t(7)); });
(void)({ const Value t139830[] = {P15_61152, Value((num(x_61155) * 0.76)), Value((num(y_61156) * 0.72)), Value((num(y_61156) * 0.84)), Value((num(x_61155) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139830, uint32_t(6)); });
(void)({ const Value t139831[] = {P15_61152, Value((num(x_61155) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139831, uint32_t(3)); });
return undefined;
}
// function 35662
Value w9229(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139965 = listOf(c[0]); Value u_61240 = element(t139965, 0.0); Value v_61241 = element(t139965, 1.0); Value c2_61242 = element(t139965, 2.0); 
return listed({Value((num(u_61240) * num(get(self, NM(103), SITE(84308))))), v_61241, c2_61242});
}
// after 36596
Value w9316(const Call& c) { (void)c;     Value D11_61597 = c[0]; Value P15_61598 = c[1]; Value far8_61599 = c[2]; 

if (truthy(far8_61599)) {
return f9317(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61598, D11_61597);
}
(void)f9317(listed({({ const Value t141301 = D11_61597; ({ const Value t141302[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t141301, NM(81), SITE(84983), t141302, uint32_t(3)); }); }), ({ const Value t141303 = D11_61597; ({ const Value t141304[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t141303, NM(81), SITE(84984), t141304, uint32_t(3)); }); })}), 3.4, P15_61598, D11_61597);
(void)f9317(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61598, D11_61597);
return undefined;
}
// function 40178
Value w9549(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_62710 = c.fn->held_()[0]; const Value P15_62709 = c.fn->held_()[1]; const Value r4_62712 = c.fn->held_()[2]; const Value seed2_62713 = c.fn->held_()[3];   
return ({ const Value t144310 = element(G.CHURCH_1135, kind3_62710); ({ const Value t144311[] = {P15_62709, r4_62712, seed2_62713}; invoke(t144310, NM(451), SITE(86876), t144311, uint32_t(3)); }); });
}
// stationhall 40639
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62984 = c[0]; Value i_62985 = c[1]; Value T6_62986 = c[2]; 
Value P15_62987 = f419(K2_62984, T6_62986, made(SHAPE(1523), {Value(1.0)})); double W9_62988 = 92.0; double H7_62989 = 24.0; Value gl_62990 = ({ const Value t144893 = K2_62984; ({ const Value t144894[] = {({ const Value t144895 = K2_62984; ({ const Value t144896[] = {({ const Value t144897 = K2_62984; ({ const Value t144898[] = {({ const Value t144899 = get(K2_62984, NM(207), SITE(87263)); ({ const Value t144900[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t144899, NM(193), SITE(87264), t144900, uint32_t(1)); }); }), get(get(K2_62984, NM(207), SITE(87265)), NM(506), SITE(87266)), Value(0.3)}; invoke(t144897, NM(480), SITE(87267), t144898, uint32_t(3)); }); }), G.WARM3_1031, Value((0.35 * num(({ const Value t144901 = get(K2_62984, NM(207), SITE(87268)); ({ const Value t144902[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144901, NM(220), SITE(87269), t144902, uint32_t(4)); }); }))))}; invoke(t144895, NM(480), SITE(87270), t144896, uint32_t(3)); }); }), Value(0.96)}; invoke(t144893, NM(479), SITE(87271), t144894, uint32_t(2)); }); }); Value q2_62991 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t144903 = P15_62987; ({ const Value t144904[] = {Value((-W9_62988)), Value((-2.0)), Value((2.0 * W9_62988)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t144903, NM(488), SITE(87272), t144904, uint32_t(5)); }); });
{ double e_62993 = 0.0;
for (; (e_62993 < 12.0); (e_62993 = (e_62993 + 1.0))) {
(void)({ const Value t144906 = P15_62987; ({ const Value t144907[] = {listed({listed({Value((((-W9_62988) + 4.0) + (e_62993 * 15.4))), Value(0.0)}), listed({Value((((-W9_62988) + 4.0) + (e_62993 * 15.4))), Value(2.7)}), listed({Value((((-W9_62988) + 4.7) + (e_62993 * 15.4))), Value(4.0)}), listed({Value((((-W9_62988) + 6.4) + (e_62993 * 15.4))), Value(5.0)}), listed({Value((((-W9_62988) + 8.5) + (e_62993 * 15.4))), Value(5.3)}), listed({Value((((-W9_62988) + 10.6) + (e_62993 * 15.4))), Value(5.0)}), listed({Value((((-W9_62988) + 12.3) + (e_62993 * 15.4))), Value(4.0)}), listed({Value((((-W9_62988) + 13.0) + (e_62993 * 15.4))), Value(2.7)}), listed({Value((((-W9_62988) + 13.0) + (e_62993 * 15.4))), Value(0.0)})}), ({ const Value t144908 = K2_62984; ({ const Value t144909[] = {({ const Value t144910 = K2_62984; ({ const Value t144911[] = {({ const Value t144912 = get(K2_62984, NM(207), SITE(87273)); ({ const Value t144913[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144912, NM(193), SITE(87274), t144913, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t144914 = get(K2_62984, NM(207), SITE(87275)); ({ const Value t144915[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t144914, NM(220), SITE(87276), t144915, uint32_t(4)); }); }))))}; invoke(t144910, NM(480), SITE(87277), t144911, uint32_t(3)); }); })}; invoke(t144908, NM(479), SITE(87278), t144909, uint32_t(1)); }); })}; invoke(t144906, NM(487), SITE(87279), t144907, uint32_t(2)); }); });
} }
for (Walk t144916(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t144916.next();) { const Value t144917 = listOf(t144916.now()); Value v_62994 = element(t144917, 0.0); Value k_62995 = element(t144917, 1.0);
{
Value x_62996 = ({ const Value t144918[] = {K2_62984, v_62994, Value(9.0), add(k_62995, Value((num(get(i_62985, NM(516), SITE(87280))) * 0.01))), Value((less(k_62995, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t144918, uint32_t(5)); });
{ double e_62997 = 0.0;
for (; (e_62997 < 7.0); (e_62997 = (e_62997 + 1.0))) {
{
Value a2_62998 = add(x_62996, Value(((e_62997 - 3.5) * 25.0)));
if ((std::fabs(num(a2_62998)) > 330.0)) {
continue;
}
bool red_62999 = less(k_62995, Value(0.5), 0);
(void)({ const Value t144920 = P15_62987; ({ const Value t144921[] = {a2_62998, Value(5.6), Value(24.4), Value(3.9), (red_62999 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t144920, NM(488), SITE(87281), t144921, uint32_t(5)); }); });
(void)({ const Value t144922 = P15_62987; ({ const Value t144923[] = {a2_62998, Value(6.2), Value(24.4), Value(0.5), (red_62999 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t144922, NM(488), SITE(87282), t144923, uint32_t(6)); }); });
(void)({ const Value t144924 = P15_62987; ({ const Value t144925[] = {add(a2_62998, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(514), {Value(1.0)})}; invoke(t144924, NM(495), SITE(87283), t144925, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t144926 = P15_62987; ({ const Value t144927[] = {listed({listed({Value((-W9_62988)), Value(9.8)}), listed({Value((-W9_62988)), Value(15.0)}), listed({Value(((-W9_62988) + 3.0)), Value(20.0)}), listed({Value(((-W9_62988) + 8.0)), Value(H7_62989)}), listed({Value((W9_62988 - 8.0)), Value(H7_62989)}), listed({Value((W9_62988 - 3.0)), Value(20.0)}), listed({Value(W9_62988), Value(15.0)}), listed({Value(W9_62988), Value(9.8)})}), gl_62990}; invoke(t144926, NM(487), SITE(87284), t144927, uint32_t(2)); }); });
(void)({ const Value t144928 = P15_62987; ({ const Value t144929[] = {listed({listed({Value(((-W9_62988) + 6.0)), Value(H7_62989)}), listed({Value(((-W9_62988) + 9.0)), Value((H7_62989 + 3.0))}), listed({Value((W9_62988 - 9.0)), Value((H7_62989 + 3.0))}), listed({Value((W9_62988 - 6.0)), Value(H7_62989)})}), ({ const Value t144930 = P15_62987; ({ const Value t144931[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t144930, NM(491), SITE(87285), t144931, uint32_t(1)); }); })}; invoke(t144928, NM(487), SITE(87286), t144929, uint32_t(2)); }); });
Value l_62992 = Value(array());
{ double e_63000 = 0.0;
for (; (e_63000 <= 20.0); (e_63000 = (e_63000 + 1.0))) {
{
double a2_63001 = ((-W9_62988) + ((e_63000 * W9_62988) / 10.0));
(void)({ const Value t144933 = l_62992; ({ const Value t144934[] = {listed({listed({Value(a2_63001), Value(9.8)}), listed({Value(a2_63001), Value(15.4)}), listed({({ const Value t144935[] = {Value(a2_63001), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t144935, uint32_t(3)); }), Value(H7_62989)})})}; invoke(t144933, NM(2), SITE(87287), t144934, uint32_t(1)); }); });
}
} }
(void)({ const Value t144936 = l_62992; ({ const Value t144937[] = {listed({listed({Value((-W9_62988)), Value(13.0)}), listed({Value(W9_62988), Value(13.0)})}), listed({listed({Value(((-W9_62988) + 1.6)), Value(17.6)}), listed({Value((W9_62988 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_62988) + 5.0)), Value(21.4)}), listed({Value((W9_62988 - 5.0)), Value(21.4)})})}; invoke(t144936, NM(2), SITE(87288), t144937, uint32_t(3)); }); });
(void)({ const Value t144938 = P15_62987; ({ const Value t144939[] = {l_62992, q2_62991, Value(Jmax(1.0, (0.34 * num(get(T6_62986, NM(302), SITE(87289))))))}; invoke(t144938, NM(210), SITE(87290), t144939, uint32_t(3)); }); });
(void)({ const Value t144940 = P15_62987; ({ const Value t144941[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t144942 = K2_62984; ({ const Value t144943[] = {({ const Value t144944 = K2_62984; ({ const Value t144945[] = {({ const Value t144946 = K2_62984; ({ const Value t144947[] = {get(i_62985, NM(522), SITE(87291)), ({ const Value t144948 = get(K2_62984, NM(207), SITE(87292)); ({ const Value t144949[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t144948, NM(193), SITE(87293), t144949, uint32_t(1)); }); })}; invoke(t144946, NM(372), SITE(87294), t144947, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t144950 = get(K2_62984, NM(207), SITE(87295)); ({ const Value t144951[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144950, NM(220), SITE(87296), t144951, uint32_t(4)); }); }))))}; invoke(t144944, NM(480), SITE(87297), t144945, uint32_t(3)); }); })}; invoke(t144942, NM(479), SITE(87298), t144943, uint32_t(1)); }); })}; invoke(t144940, NM(349), SITE(87299), t144941, uint32_t(4)); }); });
(void)({ const Value t144952 = P15_62987; ({ const Value t144953[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t144954 = (num(get(get(K2_62984, NM(268), SITE(87300)), NM(174), SITE(87301))) / 12.0); (t144954 * G.TAU7_1029); })) * 1.4)), Value((28.6 + (std::cos(({ double t144955 = (num(get(get(K2_62984, NM(268), SITE(87302)), NM(174), SITE(87303))) / 12.0); (t144955 * G.TAU7_1029); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t144956 = get(get(K2_62984, NM(268), SITE(87304)), NM(174), SITE(87305)); (num(t144956) * G.TAU7_1029); })) * 2.1)), Value((28.6 + (std::cos(({ Value t144957 = get(get(K2_62984, NM(268), SITE(87306)), NM(174), SITE(87307)); (num(t144957) * G.TAU7_1029); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t144952, NM(210), SITE(87308), t144953, uint32_t(3)); }); });
(void)({ const Value t144958 = P15_62987; ({ const Value t144959[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_1031, Value(0.22)}; invoke(t144958, NM(498), SITE(87309), t144959, uint32_t(5)); }); });
return undefined;
}
// kindOf2 41145
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63185 = c[0]; Value i_63186 = c[1]; 
return (equal(land3_63185, TX(49)) ? ({ const Value t145400[] = {i_63186}; call(G.german_1221, undefined, t145400, uint32_t(1)); }) : (equal(land3_63185, TX(531)) ? ({ const Value t145405 = ({ const Value t145401 = G.NEWER_1241; ({ const Value t145402[] = {i_63186}; invoke(t145401, NM(1433), SITE(87600), t145402, uint32_t(1)); }); }); truthy(t145405) ? t145405 : (truthy(({ const Value t145403 = G.LARKS_1214; ({ const Value t145404[] = {get(i_63186, NM(623), SITE(87601))}; invoke(t145403, NM(84), SITE(87602), t145404, uint32_t(1)); }); })) ? TX(532) : TX(2)); }) : (equal(land3_63185, TX(487)) ? (truthy(({ const bool t145407 = equal(get(i_63186, NM(623), SITE(87605)), TX(11666)); !t145407 ? Value(t145407) : get(i_63186, NM(177), SITE(87606)); })) ? TX(529) : ({ const Value t145406[] = {get(i_63186, NM(623), SITE(87603)), get(i_63186, NM(716), SITE(87604))}; call(G.pumpsOf_1187, undefined, t145406, uint32_t(2)); })) : (truthy(({ const bool t145419 = (equal(land3_63185, TX(48)) && equal(get(i_63186, NM(610), SITE(87607)), Value(0.0))); !t145419 ? Value(t145419) : ({ const Value t145418 = ({ const Value t145414 = G.TOWNS2_1212; ({ const Value t145415[] = {get(i_63186, NM(623), SITE(87608))}; invoke(t145414, NM(84), SITE(87609), t145415, uint32_t(1)); }); }); truthy(t145418) ? t145418 : ({ const Value t145416 = G.OPEN2_1213; ({ const Value t145417[] = {get(i_63186, NM(623), SITE(87610))}; invoke(t145416, NM(84), SITE(87611), t145417, uint32_t(1)); }); }); }); })) ? TX(530) : ({ const Value t145413 = ({ Value t145409; t145409 = ({ const Value t145410 = G.NEWER_1241; const Value t145411 = element(t145410, land3_63185); if (t145411.none()) goto L145408; ({ const Value t145412[] = {i_63186}; call(t145411, t145410, t145412, uint32_t(1)); }); }); L145408: t145409; }); truthy(t145413) ? t145413 : TX(2); })))));
}
// shop 41484
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63451 = c[0]; Value i_63452 = c[1]; Value B14_63453 = c[2]; Value T6_63454 = c[3]; 
Value P15_63455 = get(T6_63454, NM(892), SITE(88045)); const Value t146148 = K2_63451; needObject(t146148); Value L5_63456 = get(t146148, NM(207), SITE(88046)); Value north_63458 = ({ const Value t146149 = G.NORTH2_1275; ({ const Value t146150[] = {get(i_63452, NM(623), SITE(88047))}; invoke(t146149, NM(84), SITE(88048), t146150, uint32_t(1)); }); }); Value foot8_63459 = ({ const Value t146151[] = {(truthy(north_63458) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_63455, undefined, t146151, uint32_t(1)); }); Value wall6_63460 = ({ const Value t146152[] = {(truthy(north_63458) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_63455, undefined, t146152, uint32_t(1)); }); Value tile2_63461 = ({ const Value t146153[] = {(truthy(north_63458) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_63455, undefined, t146153, uint32_t(1)); }); Value dark5_63462 = ({ const Value t146154[] = {(truthy(north_63458) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_63455, undefined, t146154, uint32_t(1)); });
(void)({ const Value t146155 = B14_63453; ({ const Value t146156[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall6_63460}; invoke(t146155, NM(120), SITE(88049), t146156, uint32_t(5)); }); });
(void)({ const Value t146157 = B14_63453; ({ const Value t146158[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_63459, Value(false)}; invoke(t146157, NM(120), SITE(88050), t146158, uint32_t(6)); }); });
for (Walk t146159(listed({Value((-9.0)), Value(13.1)})); t146159.next();) { Value x_63464 = t146159.now();
(void)({ const Value t146160 = B14_63453; ({ const Value t146161[] = {x_63464, Value(0.0), Value(0.9), Value(4.1), foot8_63459, Value(false)}; invoke(t146160, NM(120), SITE(88051), t146161, uint32_t(6)); }); });
}
{ double e_63465 = 0.0;
for (; (e_63465 < 18.0); (e_63465 = (e_63465 + 1.0))) {
(void)({ const Value t146163 = B14_63453; ({ const Value t146164[] = {Value(({ double t146165 = ((-8.7) + (e_63465 * 1.28)); (t146165 + (0.3 * Jmod(e_63465, 3.0))); })), Value((truthy(double(i32(e_63465) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_63465, 4.0)))), Value(0.28), ({ const Value t146166[] = {(truthy(north_63458) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_63465, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_63455, undefined, t146166, uint32_t(1)); }), Value(false)}; invoke(t146163, NM(120), SITE(88052), t146164, uint32_t(6)); }); });
} }
if (less(get(B14_63453, NM(302), SITE(88053)), Value(6.0), 1)) {
(void)({ const Value t146167 = B14_63453; ({ const Value t146168[] = {({ Arr* t146169 = array(3); t146169->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t146169, ({ const Value t146170 = global(NM(122), SITE(88054)); ({ const Value t146171[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9729, "", 2, {}, 2))}; invoke(t146170, NM(123), SITE(88055), t146171, uint32_t(2)); }); })); spread(t146169, ({ const Value t146172 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t146173[] = {Value(function(w9730, "", 1, {}, 2))}; invoke(t146172, NM(206), SITE(88056), t146173, uint32_t(1)); }); })); Value{t146169}; }), Value(0.6), Value(0.55)}; invoke(t146167, NM(210), SITE(88057), t146168, uint32_t(3)); }); });
}
(void)({ const Value t146174 = B14_63453; ({ const Value t146175[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile2_63461}; invoke(t146174, NM(509), SITE(88058), t146175, uint32_t(2)); }); });
if (less(get(B14_63453, NM(302), SITE(88059)), Value(6.0), 1)) {
(void)({ const Value t146176 = B14_63453; ({ const Value t146177[] = {({ const Value t146178 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t146179[] = {Value(function(w9732, "", 1, {}, 2))}; invoke(t146178, NM(16), SITE(88060), t146179, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146176, NM(210), SITE(88061), t146177, uint32_t(3)); }); });
}
(void)({ const Value t146180 = B14_63453; ({ const Value t146181[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t146182[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63455, undefined, t146182, uint32_t(1)); })}; invoke(t146180, NM(120), SITE(88062), t146181, uint32_t(5)); }); });
(void)({ const Value t146183 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t146184[] = {Value(function(w9733, "", 2, {B14_63453, dark5_63462, wall6_63460, K2_63451, P15_63455, L5_63456}, 2))}; invoke(t146183, NM(21), SITE(88063), t146184, uint32_t(1)); }); });
(void)({ const Value t146185 = T6_63454; ({ const Value t146186[] = {B14_63453}; invoke(t146185, NM(647), SITE(88064), t146186, uint32_t(1)); }); });
if (truthy(north_63458)) {
{
(void)({ const Value t146187 = B14_63453; ({ const Value t146188[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_63462}; invoke(t146187, NM(120), SITE(88065), t146188, uint32_t(5)); }); });
(void)({ const Value t146189 = B14_63453; ({ const Value t146190[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t146191[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_63455, undefined, t146191, uint32_t(1)); })}; invoke(t146189, NM(120), SITE(88066), t146190, uint32_t(5)); }); });
}
}
(void)({ const Value t146192[] = {K2_63451, B14_63453, T6_63454, TX(520), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_1268, undefined, t146192, uint32_t(8)); });
return undefined;
}
// lamp2 41687
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63560 = c[0]; Value off3_63561 = c[1]; Value a2_63562 = c[2]; Value t146454 = c[3]; if (t146454.undef()) t146454 = G.WARM6_1283; Value col_63563 = t146454; 
return ({ const Value t146455 = K2_63560; ({ const Value t146456[] = {({ const Value t146457 = get(K2_63560, NM(207), SITE(88224)); ({ const Value t146458[] = {off3_63561}; invoke(t146457, NM(193), SITE(88225), t146458, uint32_t(1)); }); }), col_63563, a2_63562}; invoke(t146455, NM(480), SITE(88226), t146456, uint32_t(3)); }); });
}
// loop 41688
Value w9762(const Call& c) { (void)c;     Value K2_63564 = c[0]; Value i_63565 = c[1]; Value reach9_63566 = c[2]; Value speed_63567 = c[3]; Value t146459 = c[4]; if (t146459.undef()) t146459 = Value(0.0); Value ph_63568 = t146459; 
double T6_63569 = ((num(reach9_63566) * 2.0) / num(speed_63567)); double u_63570 = Jmod(num(add(Value((num(get(K2_63564, NM(507), SITE(88227))) / T6_63569)), ph_63568)), 2.0); double go4_63571 = ((u_63570 < 1.0) ? u_63570 : (2.0 - u_63570));
return made(SHAPE(1511), {Value((((go4_63571 - 0.5) * 2.0) * num(reach9_63566))), Value(((u_63570 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63571 * num(reach9_63566)) * 2.0))});
}
// peakcable 42147
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63733 = c[0]; Value i_63734 = c[1]; Value T6_63735 = c[2]; 
Value P15_63736 = f419(K2_63733, T6_63735, made(SHAPE(273), {Value((less(({ const Value t146860 = T6_63735; ({ const Value t146861[] = {Value(1.0)}; invoke(t146860, NM(61), SITE(88534), t146861, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63737 = (215.0 + (60.0 * num(({ const Value t146862 = T6_63735; ({ const Value t146863[] = {Value(2.0)}; invoke(t146862, NM(61), SITE(88535), t146863, uint32_t(1)); }); })))); double W9_63738 = 230.0; double peak3_63739 = 330.0; Value l_63742 = Value(array());
{ double a3_63760 = (peak3_63739 - W9_63738);
for (; (a3_63760 <= ((peak3_63739 + W9_63738) + 0.1)); (void)(a3_63760 = (a3_63760 + (W9_63738 / 20.0)))) {
(void)({ const Value t146865 = l_63742; ({ const Value t146866[] = {listed({Value(a3_63760), Value(f9788(Value(a3_63760), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736))})}; invoke(t146865, NM(2), SITE(88536), t146866, uint32_t(1)); }); });
} }
Value foot8_63743 = Value(array());
{ double a3_63761 = (peak3_63739 + W9_63738);
for (; (a3_63761 >= ((peak3_63739 - W9_63738) - 0.1)); (void)(a3_63761 = (a3_63761 - (W9_63738 / 6.0)))) {
(void)({ const Value t146868 = foot8_63743; ({ const Value t146869[] = {listed({Value(a3_63761), Value((f9787(Value(a3_63761), K2_63733, i_63734, P15_63736) - 2.0))})}; invoke(t146868, NM(2), SITE(88537), t146869, uint32_t(1)); }); });
} }
(void)({ const Value t146870 = P15_63736; ({ const Value t146871[] = {({ Arr* t146872 = array(2); spread(t146872, l_63742); spread(t146872, foot8_63743); Value{t146872}; }), ({ const Value t146873 = K2_63733; ({ const Value t146874[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t146873, NM(512), SITE(88538), t146874, uint32_t(2)); }); })}; invoke(t146870, NM(487), SITE(88539), t146871, uint32_t(2)); }); });
(void)({ const Value t146875 = P15_63736; ({ const Value t146876[] = {({ Arr* t146877 = array(5); t146877->push(listed({Value(peak3_63739), Value(f9788(Value(peak3_63739), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736))})); spread(t146877, ({ const Value t146878 = l_63742; ({ const Value t146879[] = {Value(function(w9789, "", 1, {Value(peak3_63739)}, 2))}; invoke(t146878, NM(70), SITE(88540), t146879, uint32_t(1)); }); })); t146877->push(listed({Value((peak3_63739 + W9_63738)), Value((f9787(Value((peak3_63739 + W9_63738)), K2_63733, i_63734, P15_63736) - 1.0))})); t146877->push(listed({Value((peak3_63739 + 60.0)), Value((f9787(Value((peak3_63739 + 60.0)), K2_63733, i_63734, P15_63736) - 1.0))})); t146877->push(listed({Value((peak3_63739 + 26.0)), Value((h4_63737 * 0.5))})); Value{t146877}; }), Value(0.16)}; invoke(t146875, NM(215), SITE(88541), t146876, uint32_t(2)); }); });
Value v_63744 = Value(array());
{ double e_63763 = 0.0;
for (; (e_63763 < 16.0); (e_63763 = (e_63763 + 1.0))) {
{
double a3_63764 = (peak3_63739 + (((num(({ const Value t146881 = T6_63735; ({ const Value t146882[] = {Value(3.0), Value(e_63763)}; invoke(t146881, NM(61), SITE(88542), t146882, uint32_t(2)); }); })) - 0.5) * W9_63738) * 1.5)); double b_63765 = ({ double t146885 = f9788(Value(a3_63764), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736); (t146885 * (0.35 + (0.6 * num(({ const Value t146883 = T6_63735; ({ const Value t146884[] = {Value(4.0), Value(e_63763)}; invoke(t146883, NM(61), SITE(88543), t146884, uint32_t(2)); }); }))))); });
if ((b_63765 > (f9787(Value(a3_63764), K2_63733, i_63734, P15_63736) + 20.0))) {
(void)({ const Value t146886 = v_63744; ({ const Value t146887[] = {listed({listed({Value(a3_63764), Value(b_63765)}), listed({Value((a3_63764 + 2.0)), Value((b_63765 - 9.0))}), listed({Value((a3_63764 + (6.0 * (num(({ const Value t146888 = T6_63735; ({ const Value t146889[] = {Value(5.0), Value(e_63763)}; invoke(t146888, NM(61), SITE(88544), t146889, uint32_t(2)); }); })) - 0.3)))), Value((b_63765 - 20.0))})})}; invoke(t146886, NM(2), SITE(88545), t146887, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t146890 = P15_63736; ({ const Value t146891[] = {v_63744, ({ const Value t146892 = K2_63733; ({ const Value t146893[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t146892, NM(479), SITE(88546), t146893, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63736, NM(302), SITE(88547))))))}; invoke(t146890, NM(210), SITE(88548), t146891, uint32_t(3)); }); });
if (less(get(K2_63733, NM(559), SITE(88549)), Value(0.3), 1)) {
(void)({ const Value t146894[] = {K2_63733, P15_63736, ({ const Value t146895 = l_63742; ({ const Value t146896[] = {Value(function(w9790, "", 1, {K2_63733, i_63734, P15_63736}, 2))}; invoke(t146895, NM(70), SITE(88550), t146896, uint32_t(1)); }); }), Value(function(w9791, "", 1, {T6_63735, K2_63733, i_63734, P15_63736}, 2))}; call(G.cap_1296, undefined, t146894, uint32_t(4)); });
}
Value green5_63746 = Value(function(w9793, "green5", 1, {Value(h4_63737), i_63734, K2_63733, P15_63736, Value(peak3_63739), Value(W9_63738)}, 2));
(void)({ const Value t146897[] = {Value(function(w9797, "", 0, {P15_63736, green5_63746, foot8_63743, T6_63735, K2_63733, Value(peak3_63739), Value(W9_63738), i_63734, Value(h4_63737)}, 2))}; call(G.hush_1013, undefined, t146897, uint32_t(1)); });
{ double e_63789 = 0.0;
for (; (e_63789 < 22.0); (e_63789 = (e_63789 + 1.0))) {
{
double a3_63790 = ((peak3_63739 - W9_63738) + (((2.0 * W9_63738) * ({ double t146901 = e_63789; (t146901 + (0.8 * num(({ const Value t146899 = T6_63735; ({ const Value t146900[] = {Value(6.0), Value(e_63789)}; invoke(t146899, NM(61), SITE(88551), t146900, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t146902 = P15_63736; ({ const Value t146903[] = {Value(a3_63790), Value(({ double t146907 = (f9787(Value(a3_63790), K2_63733, i_63734, P15_63736) - 0.5); (t146907 + ({ double t146906 = (f9792(Value(a3_63790), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) * 0.06); (t146906 * num(({ const Value t146904 = T6_63735; ({ const Value t146905[] = {Value(7.0), Value(e_63789)}; invoke(t146904, NM(61), SITE(88552), t146905, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t146908 = T6_63735; ({ const Value t146909[] = {Value(8.0), Value(e_63789)}; invoke(t146908, NM(61), SITE(88553), t146909, uint32_t(2)); }); }))))), TX(499), Value(e_63789)}; invoke(t146902, NM(500), SITE(88554), t146903, uint32_t(5)); }); });
}
} }
double mast4_63749 = 178.0; double top3_63750 = (h4_63737 - 1.0); Value a0_63751 = listed({Value(6.0), Value(8.0)}); Value a1_63752 = listed({Value(mast4_63749), Value((f9788(Value(mast4_63749), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) + 26.0))}); Value a2_63753 = listed({Value((peak3_63739 - 10.0)), Value((top3_63750 + 6.0))});
(void)({ const Value t146910 = P15_63736; ({ const Value t146911[] = {Value((peak3_63739 - 14.0)), Value((h4_63737 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t146910, NM(488), SITE(88555), t146911, uint32_t(5)); }); });
(void)({ const Value t146912 = P15_63736; ({ const Value t146913[] = {listed({listed({Value((peak3_63739 - 16.0)), Value((h4_63737 + 2.0))}), listed({Value((peak3_63739 - 14.0)), Value((h4_63737 + 7.0))}), listed({Value((peak3_63739 + 14.0)), Value((h4_63737 + 4.5))}), listed({Value((peak3_63739 + 17.0)), Value((h4_63737 + 1.5))})}), ({ const Value t146914 = P15_63736; ({ const Value t146915[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t146914, NM(491), SITE(88556), t146915, uint32_t(1)); }); })}; invoke(t146912, NM(487), SITE(88557), t146913, uint32_t(2)); }); });
(void)({ const Value t146916 = P15_63736; ({ const Value t146917[] = {Value((peak3_63739 - 10.0)), Value((h4_63737 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63734, NM(516), SITE(88558)), made(SHAPE(514), {Value(1.0)})}; invoke(t146916, NM(495), SITE(88559), t146917, uint32_t(10)); }); });
(void)({ const Value t146918 = P15_63736; ({ const Value t146919[] = {listed({listed({Value((mast4_63749 - 4.0)), Value((f9788(Value(mast4_63749), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) - 4.0))}), listed({Value((mast4_63749 - 1.2)), element(a1_63752, 1.0)}), listed({Value((mast4_63749 + 1.2)), element(a1_63752, 1.0)}), listed({Value((mast4_63749 + 4.0)), Value((f9788(Value(mast4_63749), peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t146918, NM(487), SITE(88560), t146919, uint32_t(2)); }); });
(void)({ const Value t146920 = P15_63736; ({ const Value t146921[] = {listed({listed({listed({Value((mast4_63749 - 5.0)), element(a1_63752, 1.0)}), listed({Value((mast4_63749 + 5.0)), element(a1_63752, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63736, NM(302), SITE(88561))))))}; invoke(t146920, NM(210), SITE(88562), t146921, uint32_t(3)); }); });
for (Walk t146922(listed({Value(0.0), Value(2.4)})); t146922.next();) { Value o_63796 = t146922.now();
{
Value q2_63797 = Value(array());
{ double e_63798 = 0.0;
for (; (e_63798 <= 26.0); (e_63798 = (e_63798 + 1.0))) {
{
const Value t146924 = listOf(f9801((e_63798 / 26.0), a0_63751, a1_63752, a2_63753)); Value a3_63799 = element(t146924, 0.0); Value b_63800 = element(t146924, 1.0);
(void)({ const Value t146925 = q2_63797; ({ const Value t146926[] = {listed({a3_63799, Value((num(b_63800) - num(o_63796)))})}; invoke(t146925, NM(2), SITE(88563), t146926, uint32_t(1)); }); });
}
} }
(void)({ const Value t146927 = P15_63736; ({ const Value t146928[] = {listed({q2_63797}), get(P15_63736, NM(190), SITE(88564)), Value(0.7)}; invoke(t146927, NM(210), SITE(88565), t146928, uint32_t(3)); }); });
}
}
double u_63756 = ((1.0 - std::cos(num(({ double t146929 = (num(get(K2_63733, NM(507), SITE(88566))) / 42.0); add(Value(t146929), get(i_63734, NM(516), SITE(88567))); })))) / 2.0);
if (less(get(get(K2_63733, NM(207), SITE(88568)), NM(577), SITE(88569)), Value((-5.0)), 1)) {
for (Walk t146930(listed({listed({Value(u_63756), Value(0.0)}), listed({Value((1.0 - u_63756)), Value(2.4)})})); t146930.next();) { const Value t146931 = listOf(t146930.now()); Value q2_63801 = element(t146931, 0.0); Value o_63802 = element(t146931, 1.0);
{
const Value t146932 = listOf(f9801((0.03 + (0.94 * num(q2_63801))), a0_63751, a1_63752, a2_63753)); Value a3_63803 = element(t146932, 0.0); Value b_63804 = element(t146932, 1.0); double s2_63805 = Jmax(1.0, (1.5 / num(get(P15_63736, NM(302), SITE(88570)))));
(void)({ const Value t146933 = P15_63736; ({ const Value t146934[] = {listed({listed({listed({a3_63803, Value((num(b_63804) - num(o_63802)))}), listed({a3_63803, Value(((num(b_63804) - num(o_63802)) - (3.4 * s2_63805)))})})}), get(P15_63736, NM(190), SITE(88571)), Value(0.8)}; invoke(t146933, NM(210), SITE(88572), t146934, uint32_t(3)); }); });
(void)({ const Value t146935 = P15_63736; ({ const Value t146936[] = {Value((num(a3_63803) - (3.0 * s2_63805))), Value(((num(b_63804) - num(o_63802)) - (6.4 * s2_63805))), Value((6.0 * s2_63805)), Value((3.2 * s2_63805)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t146935, NM(488), SITE(88573), t146936, uint32_t(5)); }); });
(void)({ Value t146939 = get(P15_63736, NM(186), SITE(88574)); ({ const Value t146938 = ({ const Value t146937[] = {K2_63733, Value(0.8)}; call(G.css__1297, undefined, t146937, uint32_t(2)); }); set(t146939, NM(27), t146938, SITE(88575)); t146938; }); });
(void)({ const Value t146940 = get(P15_63736, NM(186), SITE(88576)); ({ const Value t146941[] = {Value(({ Value t146946 = ({ const Value t146942 = P15_63736; ({ const Value t146943[] = {Value((num(a3_63803) - (2.5 * s2_63805)))}; invoke(t146942, NM(481), SITE(88577), t146943, uint32_t(1)); }); }); Jmin(num(t146946), num(({ const Value t146944 = P15_63736; ({ const Value t146945[] = {add(a3_63803, Value((2.5 * s2_63805)))}; invoke(t146944, NM(481), SITE(88578), t146945, uint32_t(1)); }); }))); })), ({ const Value t146947 = P15_63736; ({ const Value t146948[] = {Value(((num(b_63804) - num(o_63802)) - (3.7 * s2_63805)))}; invoke(t146947, NM(485), SITE(88579), t146948, uint32_t(1)); }); }), Value(((5.0 * s2_63805) * num(get(P15_63736, NM(302), SITE(88580))))), Value(((1.3 * s2_63805) * num(get(P15_63736, NM(302), SITE(88581)))))}; invoke(t146940, NM(46), SITE(88582), t146941, uint32_t(4)); }); });
}
}
}
(void)({ const Value t146949 = P15_63736; ({ const Value t146950[] = {Value((-20.0)), Value((f9787(Value((-20.0)), K2_63733, i_63734, P15_63736) - 2.0)), Value(28.0), Value((11.0 - f9787(Value((-20.0)), K2_63733, i_63734, P15_63736))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t146949, NM(488), SITE(88583), t146950, uint32_t(5)); }); });
(void)({ const Value t146951 = P15_63736; ({ const Value t146952[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t146953 = P15_63736; ({ const Value t146954[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t146953, NM(491), SITE(88584), t146954, uint32_t(1)); }); })}; invoke(t146951, NM(487), SITE(88585), t146952, uint32_t(2)); }); });
(void)({ const Value t146955 = P15_63736; ({ const Value t146956[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63734, NM(516), SITE(88586)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t146955, NM(495), SITE(88587), t146956, uint32_t(10)); }); });
(void)({ const Value t146957 = P15_63736; ({ const Value t146958[] = {Value(3.4), Value((f9787(Value(4.0), K2_63733, i_63734, P15_63736) - 1.0)), Value(2.0), Value((3.0 - (f9787(Value(4.0), K2_63733, i_63734, P15_63736) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t146957, NM(488), SITE(88588), t146958, uint32_t(5)); }); });
return undefined;
}
// villagers 43096
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64205 = c[0]; Value q2_64206 = c[1]; Value T6_64207 = c[2]; 
(void)({ const Value t148301 = K2_64205; ({ const Value t148302[] = {q2_64206, Value(45.0), Value(1.25), ({ Obj* t148303 = object(3); copyInto(t148303, ({ const Value t148304 = K2_64205; ({ const Value t148305[] = {get(q2_64206, NM(532), SITE(89578))}; invoke(t148304, NM(578), SITE(89579), t148305, uint32_t(1)); }); })); t148303->put(NM(297), Value((less(get(K2_64205, NM(559), SITE(89581)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148306 = T6_64207; ({ const Value t148307[] = {Value(3.0)}; invoke(t148306, NM(61), SITE(89580), t148307, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148303->put(NM(597), ({ Value t148308 = G.HATS_1298; element(t148308, Jmod(std::fabs(num(get(q2_64206, NM(532), SITE(89582)))), 5.0)); })); Value{t148303}; }), (less(({ const Value t148309 = T6_64207; ({ const Value t148310[] = {Value(4.0)}; invoke(t148309, NM(61), SITE(89583), t148310, uint32_t(1)); }); }), Value(0.3), 0) ? TX(970) : null), (less(({ const Value t148313 = T6_64207; ({ const Value t148314[] = {Value(5.0)}; invoke(t148313, NM(61), SITE(89586), t148314, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148311 = K2_64205; ({ const Value t148312[] = {add(get(q2_64206, NM(532), SITE(89584)), Value(9.0))}; invoke(t148311, NM(578), SITE(89585), t148312, uint32_t(1)); }); }) : null)}; invoke(t148301, NM(1606), SITE(89587), t148302, uint32_t(6)); }); });
if (less(({ const Value t148315 = T6_64207; ({ const Value t148316[] = {Value(6.0)}; invoke(t148315, NM(61), SITE(89588), t148316, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148317 = K2_64205; ({ const Value t148318[] = {add(get(q2_64206, NM(103), SITE(89589)), Value(7.0)), get(q2_64206, NM(522), SITE(89590)), ({ Obj* t148319 = object(3); copyInto(t148319, ({ const Value t148320 = K2_64205; ({ const Value t148321[] = {add(get(q2_64206, NM(532), SITE(89591)), Value(4.0))}; invoke(t148320, NM(578), SITE(89592), t148321, uint32_t(1)); }); })); t148319->put(NM(361), TX(509)); t148319->put(NM(370), Value((-1.0))); Value{t148319}; })}; invoke(t148317, NM(579), SITE(89593), t148318, uint32_t(3)); }); });
(void)({ const Value t148322 = K2_64205; ({ const Value t148323[] = {add(get(q2_64206, NM(103), SITE(89594)), Value(8.1)), get(q2_64206, NM(522), SITE(89595)), ({ Obj* t148324 = object(3); copyInto(t148324, ({ const Value t148325 = K2_64205; ({ const Value t148326[] = {add(get(q2_64206, NM(532), SITE(89596)), Value(5.0))}; invoke(t148325, NM(578), SITE(89597), t148326, uint32_t(1)); }); })); t148324->put(NM(361), TX(636)); t148324->put(NM(370), Value((-1.0))); Value{t148324}; })}; invoke(t148322, NM(579), SITE(89598), t148323, uint32_t(3)); }); });
}
return undefined;
}
// photo 43293
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64293 = c[0]; Value q2_64294 = c[1]; 
(void)({ const Value t148651 = K2_64293; ({ const Value t148652[] = {get(q2_64294, NM(103), SITE(89848)), get(q2_64294, NM(522), SITE(89849)), ({ Obj* t148653 = object(4); copyInto(t148653, ({ const Value t148654 = K2_64293; ({ const Value t148655[] = {get(q2_64294, NM(532), SITE(89850))}; invoke(t148654, NM(578), SITE(89851), t148655, uint32_t(1)); }); })); t148653->put(NM(84), TX(1079)); t148653->put(NM(370), Value(1.0)); t148653->put(NM(297), Value(1.0)); Value{t148653}; })}; invoke(t148651, NM(579), SITE(89852), t148652, uint32_t(3)); }); });
(void)({ const Value t148656 = K2_64293; ({ const Value t148657[] = {add(get(q2_64294, NM(103), SITE(89853)), Value(3.2)), get(q2_64294, NM(522), SITE(89854)), ({ Obj* t148658 = object(3); copyInto(t148658, ({ const Value t148659 = K2_64293; ({ const Value t148660[] = {add(get(q2_64294, NM(532), SITE(89855)), Value(1.0))}; invoke(t148659, NM(578), SITE(89856), t148660, uint32_t(1)); }); })); t148658->put(NM(361), TX(1417)); t148658->put(NM(370), Value((-1.0))); Value{t148658}; })}; invoke(t148656, NM(579), SITE(89857), t148657, uint32_t(3)); }); });
(void)({ const Value t148661 = K2_64293; ({ const Value t148662[] = {add(get(q2_64294, NM(103), SITE(89858)), Value(4.0)), get(q2_64294, NM(522), SITE(89859)), ({ const Value t148663[] = {K2_64293, add(get(q2_64294, NM(532), SITE(89860)), Value(2.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kid_1299, undefined, t148663, uint32_t(3)); })}; invoke(t148661, NM(579), SITE(89861), t148662, uint32_t(3)); }); });
(void)({ const Value t148664 = K2_64293; ({ const Value t148665[] = {made(SHAPE(521), {({ Value t148666 = listed({TX(766), TX(187), TX(1741), TX(11706)}); element(t148666, Jmod(std::fabs(num(get(q2_64294, NM(532), SITE(89862)))), 4.0)); }), Value((num(get(q2_64294, NM(103), SITE(89863))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11722), Value(0.0), Value(1.0), Value(true)}), get(q2_64294, NM(522), SITE(89864)), get(get(K2_64293, NM(515), SITE(89865)), NM(42), SITE(89866))}; invoke(t148664, NM(1604), SITE(89867), t148665, uint32_t(3)); }); });
return undefined;
}
// spa 44586
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64930 = c[0]; Value i_64931 = c[1]; Value T6_64932 = c[2]; 
double n3_64933 = 4.0;
{
Value G23_64934 = f419(K2_64930, T6_64932, undefined);
(void)({ const Value t150565 = G23_64934; ({ const Value t150566[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150567 = K2_64930; ({ const Value t150568[] = {get(K2_64930, NM(611), SITE(91040))}; invoke(t150567, NM(479), SITE(91041), t150568, uint32_t(1)); }); })}; invoke(t150565, NM(487), SITE(91042), t150566, uint32_t(2)); }); });
(void)({ const Value t150569 = G23_64934; ({ const Value t150570[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150569, NM(210), SITE(91043), t150570, uint32_t(3)); }); });
}
{ double e_64935 = 0.0;
for (; (e_64935 < n3_64933); (e_64935 = (e_64935 + 1.0))) {
{
Value P15_64936 = f419(K2_64930, T6_64932, made(SHAPE(1554), {Value(((e_64935 - (n3_64933 / 2.0)) * 19.0)), Value(1.0)})); Value s2_64937 = ({ Value t150572 = get(i_64931, NM(516), SITE(91044)); add(t150572, Value((e_64935 * 11.0))); }); double h4_64938 = (truthy(Jmod(e_64935, 2.0)) ? 9.6 : 12.6); double w_64939 = 15.4; double f3_64940 = (truthy(Jmod(e_64935, 2.0)) ? 3.0 : 4.0); Value wall6_64941 = ({ Value t150574 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150574, double(i32((num(({ const Value t150573[] = {s2_64937, Value(1.0)}; call(G.hash_268, undefined, t150573, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_64942 = ({ Value t150576 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150576, double(i32((num(({ const Value t150575[] = {s2_64937, Value(2.0)}; call(G.hash_268, undefined, t150575, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150577 = P15_64936; ({ const Value t150578[] = {Value(0.0), Value((-0.3)), Value(w_64939), Value(h4_64938), Value(4.0), wall6_64941, ro_64942, Value(3.0)}; invoke(t150577, NM(282), SITE(91045), t150578, uint32_t(8)); }); });
(void)({ const Value t150579 = P15_64936; ({ const Value t150580[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_64940), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_64937}; invoke(t150579, NM(495), SITE(91046), t150580, uint32_t(9)); }); });
double a2_64943 = 4.2; Value l_64944 = Value(array());
(void)({ const Value t150581 = P15_64936; ({ const Value t150582[] = {Value(a2_64943), Value(0.0), Value(7.0), Value(h4_64938), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150581, NM(488), SITE(91047), t150582, uint32_t(5)); }); });
{ double q2_64945 = 0.0;
for (; (q2_64945 < f3_64940); (q2_64945 = (q2_64945 + 1.0))) {
{
(void)({ const Value t150584 = P15_64936; ({ const Value t150585[] = {Value((a2_64943 + 0.6)), Value((0.9 + (q2_64945 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_64937, Value(q2_64945))}; invoke(t150584, NM(495), SITE(91048), t150585, uint32_t(9)); }); });
(void)({ const Value t150586 = l_64944; ({ const Value t150587[] = {listed({listed({Value(a2_64943), Value((0.6 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 7.0)), Value((0.6 + (q2_64945 * 3.0)))})}), listed({listed({Value(a2_64943), Value((2.9 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 1.1)), Value((2.4 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 2.2)), Value((2.9 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 3.4)), Value((2.4 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 4.6)), Value((2.9 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 5.8)), Value((2.4 + (q2_64945 * 3.0)))}), listed({Value((a2_64943 + 7.0)), Value((2.9 + (q2_64945 * 3.0)))})})}; invoke(t150586, NM(2), SITE(91049), t150587, uint32_t(2)); }); });
}
} }
if (less(get(T6_64932, NM(302), SITE(91050)), Value(1.4), 1)) {
(void)({ const Value t150588 = P15_64936; ({ const Value t150589[] = {l_64944, ({ const Value t150590 = K2_64930; ({ const Value t150591[] = {({ const Value t150592 = K2_64930; ({ const Value t150593[] = {({ const Value t150594 = get(K2_64930, NM(207), SITE(91051)); ({ const Value t150595[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150594, NM(193), SITE(91052), t150595, uint32_t(1)); }); }), get(get(K2_64930, NM(207), SITE(91053)), NM(104), SITE(91054)), Value(0.3)}; invoke(t150592, NM(480), SITE(91055), t150593, uint32_t(3)); }); })}; invoke(t150590, NM(479), SITE(91056), t150591, uint32_t(1)); }); }), Value(0.8)}; invoke(t150588, NM(210), SITE(91057), t150589, uint32_t(3)); }); });
}
if (less(({ const Value t150596[] = {s2_64937, Value(3.0)}; call(G.hash_268, undefined, t150596, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150597 = P15_64936; ({ const Value t150598[] = {Value((w_64939 - 3.8)), Value(0.0), Value(4.0), Value((h4_64938 + 2.0)), wall6_64941}; invoke(t150597, NM(496), SITE(91058), t150598, uint32_t(5)); }); });
(void)({ const Value t150599 = P15_64936; ({ const Value t150600[] = {listed({listed({Value((w_64939 - 4.4)), Value((h4_64938 + 2.0))}), listed({Value((w_64939 - 1.8)), Value((h4_64938 + 8.0))}), listed({Value((w_64939 + 0.8)), Value((h4_64938 + 2.0))})}), ({ const Value t150601 = P15_64936; ({ const Value t150602[] = {ro_64942}; invoke(t150601, NM(491), SITE(91059), t150602, uint32_t(1)); }); })}; invoke(t150599, NM(487), SITE(91060), t150600, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150603 = P15_64936; ({ const Value t150604[] = {Value((a2_64943 - 0.4)), Value((h4_64938 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_64942, Value(0.4)}; invoke(t150603, NM(494), SITE(91061), t150604, uint32_t(8)); }); });
}
if (less(get(T6_64932, NM(302), SITE(91062)), Value(1.8), 1)) {
(void)({ const Value t150605 = P15_64936; ({ const Value t150606[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150605, NM(487), SITE(91063), t150606, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// wet2 45782
Value w10041(const Call& c) { (void)c;     Value K2_65553 = c[0]; Value i_65554 = c[1]; Value z_65555 = c[2]; 
Value R6_65556 = ({ const Value t152130 = get(({ Value t152128 = get(K2_65553, NM(619), SITE(91981)); element(t152128, get(K2_65553, NM(620), SITE(91982))); }), NM(676), SITE(91983)); truthy(t152130) ? t152130 : get(({ Value t152129 = get(K2_65553, NM(619), SITE(91984)); element(t152129, get(K2_65553, NM(622), SITE(91985))); }), NM(676), SITE(91986)); });
return ({ const Value t152134 = R6_65556; !truthy(t152134) ? t152134 : Value(({ Value t152133 = ({ const Value t152131 = get(K2_65553, NM(104), SITE(91987)); ({ const Value t152132[] = {get(i_65554, NM(103), SITE(91988)), z_65555}; invoke(t152131, NM(81), SITE(91989), t152132, uint32_t(2)); }); }); less(t152133, Value((num(get(R6_65556, NM(677), SITE(91990))) - 0.5)), 0); })); });
}
// species 45953
Value w10063(const Call& c) { (void)c;     Value r4_65606 = c[0]; 
return (less(r4_65606, Value(0.4), 0) ? listed({TX(1982), Value(12.0), Value(18.0)}) : (less(r4_65606, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// function 46580
Value w10105(const Call& c) { (void)c;     Value b_65807 = c[0]; 
return listed({listed({Value((-8.0)), b_65807}), listed({Value((-2.6)), b_65807})});
}
// slip 48280
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value d_66185 = c[0]; 
return ({ const Value t153647[] = {Value((num(get(G.STOP_1423, NM(123), SITE(92938))) - std::fabs(num(d_66185)))), Value(0.0), Value(({ Value t153648 = get(G.STOP_1423, NM(123), SITE(92939)); (num(t153648) - num(get(G.STOP_1423, NM(428), SITE(92940)))); }))}; call(G.ease_267, undefined, t153647, uint32_t(3)); });
}
// busy2 49298
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value h4_66674 = c[0]; Value late3_66675 = c[1]; 
double u_66676 = Jmod((Jmod(num(h4_66674), 24.0) + 24.0), 24.0); double day17_66677 = ({ Value t154586 = ({ const Value t154584[] = {Value(u_66676), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t154584, uint32_t(3)); }); (num(t154586) * (1.0 - num(({ const Value t154585[] = {Value(u_66676), Value(18.5), Value((truthy(late3_66675) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t154585, uint32_t(3)); })))); }); double eve6_66678 = (truthy(late3_66675) ? ((num(({ const Value t154587[] = {Value(u_66676), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t154587, uint32_t(3)); })) * 0.5) + ((u_66676 < 3.0) ? (0.6 * (1.0 - (u_66676 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t154588[] = {Value(((0.05 + (0.95 * day17_66677)) + eve6_66678)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t154588, uint32_t(3)); });
}
// function 49609
Value w10301(const Call& c) { (void)c;   const Value b_66742 = c.fn->held_()[0]; const Value a2_66741 = c.fn->held_()[1];  const Value t154734 = listOf(c[0]); Value p_66743 = element(t154734, 0.0); Value q2_66744 = element(t154734, 1.0); 
return ((less(b_66742, p_66743, 2) || less(a2_66741, q2_66744, 3)) ? listed({listed({p_66743, q2_66744})}) : ({ const Value t154735 = listed({listed({p_66743, a2_66741}), listed({b_66742, q2_66744})}); ({ const Value t154736[] = {Value(function(w10302, "", 1, {}, 2))}; invoke(t154735, NM(70), SITE(93697), t154736, uint32_t(1)); }); }));
}
// tuk 50822
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67259 = c[0]; 
return listed({({ Value t155531 = G.CARS_1682; element(t155531, add(TX(175), (equal(r4_67259, TX(178)) ? TX(2) : r4_67259))); })});
}
// function 52250
Value w10531(const Call& c) { (void)c;   const Value T6_67640 = c.fn->held_()[0];  Value a2_67651 = c[0]; Value b_67652 = c[1]; 
return Value(({ double t156647 = f10528(a2_67651, T6_67640); (t156647 - f10528(b_67652, T6_67640)); }));
}
// fresh 53089
Value w10616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t157531 = null; set(self, NM(1852), t157531, SITE(96205)); t157531; });
(void)({ const double t157532 = 0.0; set(self, NM(2981), Value(t157532), SITE(96206)); t157532; });
(void)({ const double t157533 = 0.0; set(self, NM(1091), Value(t157533), SITE(96207)); t157533; });
return undefined;
}
// nose 53313
Value w10635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68121 = c[0]; Value dz_68122 = c[1]; 
double d_68123 = (std::fabs(num(dz_68122)) / G.LANE_288); double a2_68124 = ({ double t157808 = ({ Value t157806 = ({ const Value t157805[] = {o_68121, Value(2.0)}; call(G.sway_1808, undefined, t157805, uint32_t(2)); }); (num(t157806) * num(get(self, NM(183), SITE(96515)))); }); (t157808 * num(({ const Value t157807 = self; invoke(t157807, NM(3034), SITE(96516), nullptr, uint32_t(0)); }))); }); Value r4_68125 = ({ const Value t157809 = self; ({ const Value t157810[] = {o_68121}; invoke(t157809, NM(1723), SITE(96517), t157810, uint32_t(1)); }); }); double k_68126 = 0.98;
if (truthy(({ const Value t157814 = ({ const Value t157811[] = {o_68121}; call(G.two5_1617, undefined, t157811, uint32_t(1)); }); !truthy(t157814) ? t157814 : Value(({ Value t157813 = get(o_68121, NM(296), SITE(96518)); less(t157813, ({ const Value t157812[] = {o_68121}; call(G.walk_1623, undefined, t157812, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t157815 = self; ({ const Value t157816[] = {o_68121, Value((std::fabs(num(dz_68122)) * 0.97)), dz_68122, Value(a2_68124)}; invoke(t157815, NM(3035), SITE(96519), t157816, uint32_t(4)); }); });
}
return add(({ Value t157820 = ({ const Value t157817 = self; ({ const Value t157818[] = {o_68121, dz_68122, Value(a2_68124)}; invoke(t157817, NM(1173), SITE(96520), t157818, uint32_t(3)); }); }); add(t157820, Value(((d_68123 < (((k_68126 * num(r4_68125)) * num(r4_68125)) / a2_68124)) ? (2.0 * std::sqrt(((d_68123 * k_68126) / a2_68124))) : ({ double t157819 = (d_68123 / num(r4_68125)); (t157819 + ((k_68126 * num(r4_68125)) / a2_68124)); })))); }), Value(0.04));
}
// asphalt 53369
Value w10643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68170 = c[0]; Value W9_68171 = c[1]; 
Value w_68172 = get(get(self, NM(807), SITE(96576)), NM(4), SITE(96577)); double X_68173 = (({ Value t157878 = get(o_68170, NM(370), SITE(96578)); (num(t157878) * num(get(o_68170, NM(296), SITE(96579)))); }) * Jmin(num(W9_68171), 4.0)); Value l_68174 = listed({({ const Value t157879 = w_68172; ({ const Value t157880[] = {get(o_68170, NM(103), SITE(96580))}; invoke(t157879, NM(661), SITE(96581), t157880, uint32_t(1)); }); }), ({ const Value t157881 = w_68172; ({ const Value t157882[] = {add(get(o_68170, NM(103), SITE(96582)), Value((X_68173 / 2.0)))}; invoke(t157881, NM(661), SITE(96583), t157882, uint32_t(1)); }); }), ({ const Value t157883 = w_68172; ({ const Value t157884[] = {add(get(o_68170, NM(103), SITE(96584)), Value(X_68173))}; invoke(t157883, NM(661), SITE(96585), t157884, uint32_t(1)); }); })});
double lo_68175 = 0.0; double hi_68176 = 99.0; bool rail4_68177 = false;
for (Walk t157885(l_68174); t157885.next();) { Value q3_68179 = t157885.now();
{
(void)(lo_68175 = ({ double t157887 = lo_68175; Jmax(t157887, num(({ const Value t157886[] = {q3_68179}; call(G.nearOf_298, undefined, t157886, uint32_t(1)); }))); }));
(void)(hi_68176 = ({ double t157889 = hi_68176; Jmin(t157889, num(({ const Value t157888[] = {q3_68179}; call(G.farOf_299, undefined, t157888, uint32_t(1)); }))); }));
if (less(get(q3_68179, NM(740), SITE(96586)), Value(0.02), 1)) {
(void)(rail4_68177 = true);
}
}
}
if (rail4_68177) {
for (Walk t157890(l_68174); t157890.next();) { Value q3_68180 = t157890.now();
if (less(get(o_68170, NM(370), SITE(96587)), Value(0.0), 1)) {
(void)(hi_68176 = ({ double t157893 = hi_68176; Jmin(t157893, (({ double t157892 = G.OURS_289; (t157892 + ({ double t157891 = G.LANE_288; (t157891 * (num(get(q3_68180, NM(126), SITE(96588))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_68175 = ({ double t157895 = lo_68175; Jmax(t157895, (num(({ const Value t157894[] = {q3_68180}; call(G.base_295, undefined, t157894, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_68178 = element(l_68174, 0.0);
return made(SHAPE(1655), {Value(lo_68175), Value(hi_68176), Value(rail4_68177), q2_68178, Value((num(({ double t157899 = ({ double t157897 = G.OURS_289; (t157897 + ({ double t157896 = G.LANE_288; (t157896 * (num(get(q2_68178, NM(126), SITE(96589))) - 1.0)); })); }); add(Value(t157899), ({ const Value t157898[] = {q2_68178}; call(G.base_295, undefined, t157898, uint32_t(1)); })); })) / 2.0))});
}
// at19 53519
Value f10663(Value k_68304, Value L5_68297, Value o_68284, Value m3_68299, Value e_68292, Value W9_68287) { 
return ({ Arr* t158129 = array(2); spread(t158129, L5_68297); t158129->push(({ Obj* t158130 = object(4); t158130->put(NM(779), o_68284); copyInto(t158130, ({ const Value t158131[] = {k_68304}; call(m3_68299, undefined, t158131, uint32_t(1)); })); t158130->put(NM(1246), get(e_68292, NM(1246), SITE(96777))); t158130->put(NM(1247), W9_68287); Value{t158130}; })); Value{t158129}; });
}
// lets 54869
Value w10756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68933 = c[0]; 
Value l_68934 = get(x_68933, NM(3068), SITE(98829));
if (!truthy(l_68934)) {
return null;
}
if (((({ Value t160122 = get(get(self, NM(807), SITE(98830)), NM(507), SITE(98831)); less(t160122, get(l_68934, NM(1091), SITE(98832)), 1); }) || !less(get(get(l_68934, NM(171), SITE(98833)), NM(3009), SITE(98834)), Value(0.0), 1)) || !truthy(({ const Value t160123 = get(get(self, NM(807), SITE(98835)), NM(117), SITE(98836)); ({ const Value t160124[] = {get(l_68934, NM(171), SITE(98837))}; invoke(t160123, NM(443), SITE(98838), t160124, uint32_t(1)); }); })))) {
{
(void)({ const Value t160125 = ({ 0.0; undefined; }); set(x_68933, NM(3068), t160125, SITE(98839)); t160125; });
return null;
}
}
return get(l_68934, NM(679), SITE(98840));
}
// brink 55740
Value w10840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69300 = c[0]; Value v_69301 = c[1]; Value side8_69302 = c[2]; 
Value E2_69303 = get(self, NM(518), SITE(100167)); Value w_69304 = get(self, NM(4), SITE(100168)); double l_69305 = (num(get(self, NM(85), SITE(100169))) / 2.0); double d_69306 = (less(v_69301, Value(0.0), 0) ? (-1.0) : 1.0); double a2_69307 = std::fabs(num(v_69301)); double far8_69308 = ((l_69305 + 6.0) + (a2_69307 * 4.2)); double rate_69309 = (Jmin(2.0, (0.11 * a2_69307)) * num(({ const Value t161248[] = {Value(a2_69307), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t161248, uint32_t(3)); })));
double y_69310 = 99.0;
{ double x_69311 = (-l_69305);
for (; ; (void)(x_69311 = Jmin(far8_69308, (x_69311 + 9.0)))) {
{
Value X_69312 = add(s2_69300, Value((d_69306 * x_69311))); Value q2_69313 = ({ const Value t161250 = w_69304; ({ const Value t161251[] = {X_69312}; invoke(t161250, NM(661), SITE(100170), t161251, uint32_t(1)); }); });
(void)(y_69310 = ({ double t161259 = y_69310; Jmin(t161259, num(({ Value t161258 = ({ double t161256 = (less(side8_69302, Value(0.0), 1) ? (30.0 - num(({ const Value t161252[] = {q2_69313}; call(G.nearOf_298, undefined, t161252, uint32_t(1)); }))) : (num(({ const Value t161253[] = {q2_69313}; call(G.farOf_299, undefined, t161253, uint32_t(1)); })) - 30.0)); add(Value(t161256), (truthy(E2_69303) ? ({ const Value t161254 = E2_69303; ({ const Value t161255[] = {X_69312, side8_69302}; invoke(t161254, NM(214), SITE(100171), t161255, uint32_t(2)); }); }) : Value(1.0))); }); add(t161258, Value((truthy(({ const double t161257 = rate_69309; !truthy(t161257) ? Value(t161257) : Value((x_69311 > a2_69307)); })) ? (rate_69309 * ((x_69311 / a2_69307) - 1.0)) : 0.0))); }))); }));
if ((x_69311 >= far8_69308)) {
break;
}
}
} }
return Value(y_69310);
}
// function 57164
Value w10936(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value pit3_69757 = c.fn->held_()[3]; const Value D11_69765 = c.fn->held_()[4]; const Value w_69740 = c.fn->held_()[5]; const Value free4_69750 = c.fn->held_()[6]; const Value N8_69743 = c.fn->held_()[7];  Value h4_69895 = c[0]; Value i_69896 = c[1]; 
double X_69897 = (S03_69742 + ({ Value t162959 = ({ const Value t162958[] = {Value(0.0)}; call(h4_69895, undefined, t162958, uint32_t(1)); }); (num(t162959) * G.CELL8_1903); })); double o_69898 = ({ double t162965 = f10923(Value(X_69897), ({ const Value t162960[] = {Value(1.0)}; call(h4_69895, undefined, t162960, uint32_t(1)); }), w_69740); (t162965 + ({ double t162964 = ({ double t162962 = (less(({ const Value t162961[] = {Value(2.0)}; call(h4_69895, undefined, t162961, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162962 * G.TRACK_313); }); (t162964 * (0.8 + (0.4 * num(({ const Value t162963[] = {Value(3.0)}; call(h4_69895, undefined, t162963, uint32_t(1)); }))))); })); }); double n3_69899 = (less(({ const Value t162966[] = {Value(4.0)}; call(h4_69895, undefined, t162966, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10930(Value((X_69897 - 3.0)), Value((X_69897 + 5.0)), free4_69750, N8_69743))) {
{ Box* e_69900 = box(Value(0.0));
for (bool t162967 = false;; t162967 = true) { if (t162967) { e_69900 = box(e_69900->v); (e_69900->v = Value((num(e_69900->v) + 1.0)));
 } if (!less(e_69900->v, Value(n3_69899), 0)) break;
(void)({ const Value t162968[] = {Value(1.0), Value((X_69897 + ({ Value t162970 = e_69900->v; (num(t162970) * (1.1 + (1.3 * num(({ const Value t162969[] = {Value(5.0)}; call(h4_69895, undefined, t162969, uint32_t(1)); }))))); }))), Value((o_69898 + (({ Value t162972 = e_69900->v; (num(t162972) * (num(({ const Value t162971[] = {Value(6.0)}; call(h4_69895, undefined, t162971, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t162976 = Value(function(w10937, "", 1, {h4_69895, Value(reinterpret_cast<uint64_t>(e_69900), 0)}, 2)); double t162977 = (0.26 + ({ double t162974 = (0.3 * num(({ const Value t162973[] = {Value(7.0)}; call(h4_69895, undefined, t162973, uint32_t(1)); }))); (t162974 / num(add(Value(1.0), e_69900->v))); })); f10927(t162976, t162977, (1.0 + (0.7 * num(({ const Value t162975[] = {Value(8.0)}; call(h4_69895, undefined, t162975, uint32_t(1)); }))))); }), made(SHAPE(1491), {Value(({ double t162979 = (num(D11_69765) * 0.86); (t162979 + (0.16 * num(({ const Value t162978[] = {Value(10.0)}; call(h4_69895, undefined, t162978, uint32_t(1)); })))); }))})}; call(pit3_69757, undefined, t162968, uint32_t(5)); });
} }
}
return undefined;
}
// backache 57475
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value t_70209 = c[0]; 
Value a2_70210 = ({ const Value t163515[] = {t_70209, Value(0.1), Value(0.8)}; call(G.ease3_1942, undefined, t163515, uint32_t(3)); });
return made(SHAPE(1712), {Value((num(({ const Value t163516[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t163517[] = {Value((num(t_70209) * 1.4))}; call(G.sin4_1932, undefined, t163517, uint32_t(1)); })))))}; call(G.mix6_1941, undefined, t163516, uint32_t(3)); })) * num(a2_70210))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// torque 57648
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value t_70329 = c[0]; 
double u_70330 = (0.5 - (0.5 * num(({ const Value t163711[] = {Value((num(t_70329) * 3.0))}; call(G.cos3_1933, undefined, t163711, uint32_t(1)); }))));
return made(SHAPE(1716), {Value(0.5), Value((0.2 + (0.1 * u_70330))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_70330)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// veil 61324
Value w11171(const Call& c) { (void)c;     Value c2_70592 = c[0]; Value q2_70593 = c[1]; 
if (!truthy(get(q2_70593, NM(1067), SITE(102290)))) {
{
Value H7_70594 = get(q2_70593, NM(227), SITE(102291)); Value g_70595 = ({ const Value t164152 = ({ const Value t164150 = c2_70592; ({ const Value t164151[] = {Value(0.0), Value(0.0), Value(0.0), H7_70594}; invoke(t164150, NM(301), SITE(102292), t164151, uint32_t(4)); }); }); set(q2_70593, NM(1067), t164152, SITE(102293)); t164152; });
(void)({ const Value t164153 = g_70595; ({ const Value t164154[] = {Value(0.0), TX(11878)}; invoke(t164153, NM(45), SITE(102294), t164154, uint32_t(2)); }); });
(void)({ const Value t164155 = g_70595; ({ const Value t164156[] = {Value(0.42), TX(11879)}; invoke(t164155, NM(45), SITE(102295), t164156, uint32_t(2)); }); });
(void)({ const Value t164157 = g_70595; ({ const Value t164158[] = {Value(0.62), TX(11880)}; invoke(t164157, NM(45), SITE(102296), t164158, uint32_t(2)); }); });
(void)({ const Value t164159 = g_70595; ({ const Value t164160[] = {Value(1.0), TX(11881)}; invoke(t164159, NM(45), SITE(102297), t164160, uint32_t(2)); }); });
}
}
return get(q2_70593, NM(1067), SITE(102298));
}
// out2 61603
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value v_70614 = c[0]; 
return Value((255.0 * num(({ const Value t164194[] = {Value((less(v_70614, Value(0.0031308), 2) ? (12.92 * num(v_70614)) : ((1.055 * Jpow(num(v_70614), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t164194, uint32_t(1)); }))));
}
// mix32 63668
Value w11339(const Call& c) { (void)c;     Value a2_71311 = c[0]; Value b_71312 = c[1]; Value u_71313 = c[2]; 
return ({ const Value t166581 = a2_71311; ({ const Value t166582[] = {Value(function(w11340, "", 2, {b_71312, u_71313}, 2))}; invoke(t166581, NM(16), SITE(104128), t166582, uint32_t(1)); }); });
}
// constructor 69772
Value w11513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71828 = c[0]; Value o_71829 = c[1]; Value x_71830 = c[2]; Value z_71831 = c[3]; 
(void)({ const Value t169489 = global(NM(50), SITE(106213)); ({ const Value t169490[] = {self, made(SHAPE(1772), {S44_71828, x_71830, z_71831, Value(1.0), TX(509), Value(0.0), Value(({ const Value t169491 = get(S44_71828, NM(1093), SITE(106214)); const Value t169493 = get(t169491, NM(3151), SITE(106215)); const double t169494 = (num(t169493) + 1.0); set(t169491, NM(3151), Value(t169494), SITE(106216)); t169494; }))}), o_71829}; invoke(t169489, NM(55), SITE(106217), t169490, uint32_t(3)); }); });
return self;
}
// function 70377
Value w11584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72071 = c[0]; 
return made(SHAPE(1793), {({ Value t170341 = get(get(self, NM(1145), SITE(106942)), NM(103), SITE(106943)); add(t170341, get(a2_72071, NM(7), SITE(106944))); }), get(a2_72071, NM(522), SITE(106945)), a2_72071});
}
// function 70521
Value w11599(const Call& c) { (void)c;     Value a2_72123 = c[0]; 
return Value((((!truthy(get(a2_72123, NM(1152), SITE(107209))) && !truthy(get(a2_72123, NM(1167), SITE(107210)))) && !truthy(get(a2_72123, NM(638), SITE(107211)))) && !truthy(get(a2_72123, NM(1144), SITE(107212)))));
}
// FIRES 72918
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2446;
}
// silencer 72966
Value w11870(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2453;
}
// wisp 73476
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73567 = c[0]; Value seed2_73568 = c[1]; Value ph_73569 = c[2]; 
Value r4_73570 = ({ const Value t173466[] = {seed2_73568, Value(18.0)}; call(G.dice3_2294, undefined, t173466, uint32_t(2)); }); Value l_73571 = Value(array()); double n3_73572 = (3.0 + double(i32((num(call(r4_73570, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73573 = ({ const Value t173467[] = {Value((-0.42)), Value(0.42)}; call(r4_73570, undefined, t173467, uint32_t(2)); }); Value q0_73574 = ({ const Value t173468[] = {Value(0.0), Value(9.0)}; call(r4_73570, undefined, t173468, uint32_t(2)); });
{ double i_73575 = 0.0;
for (; (i_73575 < n3_73572); (i_73575 = (i_73575 + 1.0))) {
(void)({ const Value t173470 = l_73571; ({ const Value t173471[] = {listed({Value((num(W9_73567) * num(({ const Value t173472[] = {Value(0.28), Value(0.72)}; call(r4_73570, undefined, t173472, uint32_t(2)); })))), ({ const Value t173473[] = {Value(0.3), Value(0.7)}; call(r4_73570, undefined, t173473, uint32_t(2)); }), Value((num(W9_73567) * num(({ const Value t173474[] = {Value(0.22), Value(0.42)}; call(r4_73570, undefined, t173474, uint32_t(2)); })))), ({ const Value t173475[] = {Value(0.07), Value(0.17)}; call(r4_73570, undefined, t173475, uint32_t(2)); }), add(ang_73573, ({ const Value t173476[] = {Value((-0.16)), Value(0.16)}; call(r4_73570, undefined, t173476, uint32_t(2)); })), ({ const Value t173477[] = {Value((-0.6)), Value(0.6)}; call(r4_73570, undefined, t173477, uint32_t(2)); }), ({ const Value t173478[] = {Value(0.55), Value(1.0)}; call(r4_73570, undefined, t173478, uint32_t(2)); }), ({ const Value t173479[] = {Value(0.0), Value(9.0)}; call(r4_73570, undefined, t173479, uint32_t(2)); }), ({ const Value t173480[] = {Value((-0.5)), Value(0.5)}; call(r4_73570, undefined, t173480, uint32_t(2)); })})}; invoke(t173470, NM(2), SITE(109058), t173471, uint32_t(1)); }); });
} }
return Value(function(w11917, "", 2, {q0_73574, ph_73569, l_73571}, 2));
}
// function 74138
Value w11954(const Call& c) { (void)c;     const Value t173842 = listOf(c[0]); Value z_73892 = element(t173842, 0.0); Value gap3_73893 = element(t173842, 1.0); Value w_73894 = element(t173842, 2.0); Value h4_73895 = element(t173842, 3.0); 
return made(SHAPE(1834), {TX(12028), z_73892, gap3_73893, w_73894, h4_73895, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 74153
Value w11955(const Call& c) { (void)c;     const Value t173843 = listOf(c[0]); Value z_73896 = element(t173843, 0.0); Value gap3_73897 = element(t173843, 1.0); Value far8_73898 = element(t173843, 2.0); Value i_73899 = c[1]; 
return listed({made(SHAPE(1835), {TX(1807), Value((num(z_73896) * 1.04)), Value((num(gap3_73897) * 1.7)), (truthy(far8_73898) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73898) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73899, Value((less(i_73899, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1835), {TX(1808), z_73896, gap3_73897, (truthy(far8_73898) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73898) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73899, Value((less(i_73899, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// P15 76014
Value w12067(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74446 = c.fn->held_()[0]; const Value e_74447 = c.fn->held_()[1];  Value col_74457 = c[0]; 
return ({ const Value t175784 = self; ({ const Value t175785[] = {K2_74446, get(e_74447, NM(522), SITE(111011)), col_74457}; invoke(t175784, NM(193), SITE(111012), t175785, uint32_t(3)); }); });
}
// function 76861
Value w12134(const Call& c) { (void)c;   const Value c2_74759 = c.fn->held_()[0];  Value p_74831 = c[0]; Value i_74832 = c[1]; 
return ({ const Value t177100 = c2_74759; const Value t177101 = element(t177100, (truthy(i_74832) ? TX(257) : TX(258))); ({ const Value t177102[] = {element(p_74831, 0.0), element(p_74831, 1.0)}; call(t177101, t177100, t177102, uint32_t(2)); }); });
}
// function 77194
Value w12162(const Call& c) { (void)c;     Value a2_75050 = c[0]; Value b_75051 = c[1]; 
return add(a2_75050, b_75051);
}
// wake 77486
Value w12182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75307 = c[0]; Value X_75308 = c[1]; Value Y_75309 = c[2]; Value m3_75310 = c[3]; Value len3_75311 = c[4]; 
const Value t177969 = K2_75307; needObject(t177969); Value c2_75312 = get(t177969, NM(186), SITE(112777)); Value css12_75313 = get(t177969, NM(479), SITE(112778)); Value mixc18_75314 = get(t177969, NM(480), SITE(112779)); Value L5_75315 = get(t177969, NM(207), SITE(112780)); Value here3_75316 = get(t177969, NM(504), SITE(112781)); Value v_75317 = get(t177969, NM(296), SITE(112782)); Value WHITE36_75318 = get(t177969, NM(1234), SITE(112783)); Value time_75319 = get(t177969, NM(507), SITE(112784)); Value LAMP11_75320 = get(t177969, NM(1451), SITE(112785)); Value W9_75321 = get(self, NM(1013), SITE(112786)); Value mm_75322 = ({ const Value t177970 = get(W9_75321, NM(3219), SITE(112787)); truthy(t177970) ? t177970 : Value(0.0); }); Value cloud3_75323 = ({ const Value t177971[] = {get(L5_75315, NM(506), SITE(112788)), WHITE36_75318, Value((0.3 + (0.2 * num(get(L5_75315, NM(502), SITE(112789))))))}; call(mixc18_75314, undefined, t177971, uint32_t(3)); }); Value fast_75324 = ({ const Value t177972[] = {Value((num(v_75317) / 32.0))}; call(G.clamp4_264, undefined, t177972, uint32_t(1)); });
if (truthy(get(here3_75316, NM(695), SITE(112790)))) {
return undefined;
}
(void)({ LAMP11_75320; undefined; });
if (((less(get(here3_75316, NM(729), SITE(112791)), Value(0.25), 1) && less(get(L5_75315, NM(65), SITE(112792)), Value(0.02), 1)) && less(get(K2_75307, NM(1436), SITE(112793)), Value(0.02), 1))) {
(void)({ const Value t177973 = self; ({ const Value t177974[] = {K2_75307, add(X_75308, Value(((num(len3_75311) * 0.46) * num(m3_75310)))), Value((num(X_75308) - ((num(len3_75311) * 0.46) * num(m3_75310)))), Y_75309, m3_75310}; invoke(t177973, NM(397), SITE(112794), t177974, uint32_t(5)); }); });
}
if (less(v_75317, Value(3.0), 0)) {
return undefined;
}
Value deep4_75325 = ({ const Value t177975[] = {Value(((num(mm_75322) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177975, uint32_t(1)); });
(void)({ const double t177978 = Jmax(({ Value t177977 = ({ const Value t177976 = get(self, NM(860), SITE(112795)); truthy(t177976) ? t177976 : Value(0.0); }); (num(t177977) * std::exp(((-num(get(self, NM(2649), SITE(112796)))) * 5.0))); }), num(deep4_75325)); set(self, NM(860), Value(t177978), SITE(112797)); t177978; });
if ((less(get(here3_75316, NM(729), SITE(112798)), Value(0.3), 1) && less(get(here3_75316, NM(1393), SITE(112799)), Value(0.5), 0))) {
{ double j_75326 = 0.0;
for (; (j_75326 < 5.0); (j_75326 = (j_75326 + 1.0))) {
{
Value go4_75327 = ({ double t177983 = ({ double t177981 = (num(time_75319) * 2.3); (t177981 * (0.8 + (0.4 * num(({ const Value t177980[] = {Value(j_75326), Value(94.0)}; call(G.hash_268, undefined, t177980, uint32_t(2)); }))))); }); add(Value(t177983), ({ const Value t177982[] = {Value(j_75326), Value(95.0)}; call(G.hash_268, undefined, t177982, uint32_t(2)); })); }); Value u_75328 = ({ const Value t177984[] = {go4_75327}; call(G.frac2_2411, undefined, t177984, uint32_t(1)); }); Value w_75329 = ({ const Value t177985[] = {Value(j_75326), Value(96.0), Value(std::floor(num(go4_75327)))}; call(G.hash_268, undefined, t177985, uint32_t(3)); });
(void)({ double t177993 = (num(X_75308) - (({ double t177986 = (num(len3_75311) * 0.4); (t177986 + ((num(u_75328) * num(v_75317)) * 0.17)); }) * num(m3_75310))); double t177994 = (num(Y_75309) - (({ double t177987 = (0.12 + (0.16 * num(w_75329))); (t177987 + ((0.3 + (0.5 * num(w_75329))) * num(u_75328))); }) * num(m3_75310))); double t177995 = (num(({ double t177989 = ({ double t177988 = (0.5 + (0.4 * num(w_75329))); (t177988 + (num(add(Value(1.1), w_75329)) * num(u_75328))); }); add(Value(t177989), get(self, NM(860), SITE(112800))); })) * num(m3_75310)); double t177996 = (({ double t177990 = (0.35 + (0.75 * num(u_75328))); (t177990 + (0.5 * num(get(self, NM(860), SITE(112801))))); }) * num(m3_75310)); f2046(c2_75312, Value(t177993), Value(t177994), Value(t177995), Value(t177996), cloud3_75323, Value(({ double t177992 = (({ double t177991 = (0.3 + (0.3 * num(get(self, NM(860), SITE(112802))))); (t177991 * (1.0 - num(u_75328))); }) * num(fast_75324)); (t177992 * num(get(here3_75316, NM(729), SITE(112803)))); }))); });
}
} }
}
if ((less(get(here3_75316, NM(1393), SITE(112804)), Value(0.15), 1) || less(get(here3_75316, NM(915), SITE(112805)), Value(0.12), 1))) {
{
Value col_75330 = (less(get(here3_75316, NM(1393), SITE(112809)), Value(0.15), 1) ? ({ const Value t177997[] = {get(L5_75315, NM(104), SITE(112806)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_75315, NM(502), SITE(112807))))))}; call(mixc18_75314, undefined, t177997, uint32_t(3)); }) : ({ const Value t177998 = L5_75315; ({ const Value t177999[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177998, NM(193), SITE(112808), t177999, uint32_t(1)); }); })); Value a2_75331 = (less(get(here3_75316, NM(1393), SITE(112812)), Value(0.15), 1) ? get(here3_75316, NM(1393), SITE(112810)) : get(here3_75316, NM(915), SITE(112811)));
{ double j_75332 = 0.0;
for (; (j_75332 < 6.0); (j_75332 = (j_75332 + 1.0))) {
{
Value go4_75333 = ({ double t178004 = ({ double t178002 = (num(time_75319) * 1.6); (t178002 * (0.8 + (0.4 * num(({ const Value t178001[] = {Value(j_75332), Value(97.0)}; call(G.hash_268, undefined, t178001, uint32_t(2)); }))))); }); add(Value(t178004), ({ const Value t178003[] = {Value(j_75332), Value(98.0)}; call(G.hash_268, undefined, t178003, uint32_t(2)); })); }); Value u_75334 = ({ const Value t178005[] = {go4_75333}; call(G.frac2_2411, undefined, t178005, uint32_t(1)); }); Value w_75335 = ({ const Value t178006[] = {Value(j_75332), Value(99.0), Value(std::floor(num(go4_75333)))}; call(G.hash_268, undefined, t178006, uint32_t(3)); });
(void)({ double t178011 = (num(X_75308) - (({ double t178007 = (num(len3_75311) * 0.42); (t178007 + ((num(u_75334) * num(v_75317)) * 0.24)); }) * num(m3_75310))); double t178012 = (num(Y_75309) - (({ double t178008 = (0.12 + (0.16 * num(w_75335))); (t178008 + ((0.4 + (0.8 * num(w_75335))) * num(u_75334))); }) * num(m3_75310))); double t178013 = (({ double t178009 = (0.4 + (0.4 * num(w_75335))); (t178009 + ((1.3 + (1.2 * num(w_75335))) * num(u_75334))); }) * num(m3_75310)); double t178014 = ((0.4 + (1.1 * num(u_75334))) * num(m3_75310)); f2046(c2_75312, Value(t178011), Value(t178012), Value(t178013), Value(t178014), col_75330, Value((({ double t178010 = (0.36 * num(a2_75331)); (t178010 * (1.0 - num(u_75334))); }) * num(fast_75324)))); });
}
} }
}
}
if (less(get(self, NM(860), SITE(112813)), Value(0.06), 1)) {
{
(void)({ const Value t178017 = ({ const Value t178015[] = {({ const Value t178016[] = {cloud3_75323, WHITE36_75318, Value(0.3)}; call(mixc18_75314, undefined, t178016, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(860), SITE(112814))) * 1.6))))}; call(css12_75313, undefined, t178015, uint32_t(2)); }); set(c2_75312, NM(289), t178017, SITE(112815)); t178017; });
(void)({ const double t178018 = 1.1; set(c2_75312, NM(290), Value(t178018), SITE(112816)); t178018; });
(void)({ const Value t178019 = c2_75312; invoke(t178019, NM(119), SITE(112817), nullptr, uint32_t(0)); });
for (Walk t178020(listed({listed({Value((num(len3_75311) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75311)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75311)) * 0.3)), Value((-1.0))})})); t178020.next();) { const Value t178021 = listOf(t178020.now()); Value x02_75336 = element(t178021, 0.0); Value dir_75337 = element(t178021, 1.0);
{ double i_75338 = 0.0;
for (; (i_75338 < 9.0); (i_75338 = (i_75338 + 1.0))) {
{
Value go4_75339 = ({ double t178025 = (num(time_75319) * (2.5 + (1.3 * num(({ const Value t178023[] = {Value(i_75338), Value(4.0)}; call(G.hash_268, undefined, t178023, uint32_t(2)); }))))); add(Value(t178025), ({ const Value t178024[] = {Value(i_75338), Value(5.0)}; call(G.hash_268, undefined, t178024, uint32_t(2)); })); }); Value u_75340 = ({ const Value t178026[] = {go4_75339}; call(G.frac2_2411, undefined, t178026, uint32_t(1)); }); double a2_75341 = (0.25 + (1.05 * num(({ const Value t178027[] = {Value(i_75338), Value(3.0), Value((less(x02_75336, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_75339)))}; call(G.hash_268, undefined, t178027, uint32_t(4)); })))); double p_75342 = ({ double t178028 = ((0.5 + (1.5 * num(get(self, NM(860), SITE(112818))))) * num(fast_75324)); (t178028 * num(add(Value(0.4), u_75340))); }); Value x_75343 = add(X_75308, Value(((num(x02_75336) - (less(dir_75337, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_75310)))); double dx_75344 = ({ double t178030 = ({ double t178029 = ((std::cos(a2_75341) * p_75342) * num(m3_75310)); (t178029 * (less(dir_75337, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t178030 - (((num(u_75340) * num(v_75317)) * 0.012) * num(m3_75310))); }); double dy_75345 = ({ double t178031 = ((std::sin(a2_75341) * p_75342) * num(m3_75310)); (t178031 * (1.1 - (0.8 * num(u_75340)))); });
(void)({ const Value t178032 = c2_75312; ({ const Value t178033[] = {add(x_75343, Value((dx_75344 * 0.5))), Value((num(Y_75309) - (dy_75345 * 0.55)))}; invoke(t178032, NM(326), SITE(112819), t178033, uint32_t(2)); }); });
(void)({ const Value t178034 = c2_75312; ({ const Value t178035[] = {add(x_75343, Value(dx_75344)), Value((num(Y_75309) - dy_75345))}; invoke(t178034, NM(276), SITE(112820), t178035, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t178036 = c2_75312; invoke(t178036, NM(291), SITE(112821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stand2 78118
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value p_75881 = c[0]; Value t178882 = c[1]; if (t178882.undef()) t178882 = Value(0.36); Value h4_75882 = t178882; 
(void)({ const Value t178883 = p_75881; ({ const Value t178884[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12077)}; invoke(t178883, NM(124), SITE(113491), t178884, uint32_t(2)); }); });
(void)({ const Value t178885 = p_75881; ({ const Value t178886[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12078), Value(0.0)}; invoke(t178885, NM(124), SITE(113492), t178886, uint32_t(3)); }); });
(void)({ const Value t178887 = p_75881; ({ const Value t178888[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75882) - 0.2))), G.STEEL4_2430}; invoke(t178887, NM(61), SITE(113493), t178888, uint32_t(5)); }); });
(void)({ const Value t178889 = p_75881; ({ const Value t178890[] = {glue({TX(12089), h4_75882, TX(12090), Value((num(h4_75882) - 0.035)), TX(12091), h4_75882, TX(12092), Value((num(h4_75882) - 0.012)), TX(12093)}), TX(1843)}; invoke(t178889, NM(473), SITE(113494), t178890, uint32_t(2)); }); });
return undefined;
}
// jack 78124
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value p_75883 = c[0]; Value t178891 = c[1]; if (t178891.undef()) t178891 = Value(0.14); Value h4_75884 = t178891; Value t178892 = c[2]; if (t178892.undef()) t178892 = Value(0.0); Value u_75885 = t178892; 
(void)({ const Value t178893 = p_75883; ({ const Value t178894[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12077), Value(1.0), Value(0.02)}; invoke(t178893, NM(61), SITE(113495), t178894, uint32_t(7)); }); });
(void)({ const Value t178895 = p_75883; ({ const Value t178896[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5932)}; invoke(t178895, NM(171), SITE(113496), t178896, uint32_t(4)); }); });
(void)({ const Value t178897 = p_75883; ({ const Value t178898[] = {Value(0.47), Value(0.04), Value(0.035), TX(5932)}; invoke(t178897, NM(171), SITE(113497), t178898, uint32_t(4)); }); });
(void)({ const Value t178899 = p_75883; ({ const Value t178900[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75884) - 0.03))})}), TX(4133), Value(0.045)}; invoke(t178899, NM(496), SITE(113498), t178900, uint32_t(3)); }); });
(void)({ const Value t178901 = p_75883; ({ const Value t178902[] = {Value((-0.03)), Value((num(h4_75884) - 0.012)), Value(0.06), Value(0.02), TX(1843)}; invoke(t178901, NM(472), SITE(113499), t178902, uint32_t(5)); }); });
(void)({ const Value t178903 = p_75883; ({ const Value t178904[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75885))))})}), G.STEEL4_2430, Value(0.022)}; invoke(t178903, NM(496), SITE(113500), t178904, uint32_t(3)); }); });
(void)({ const Value t178905 = p_75883; ({ const Value t178906[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75885))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75885))))})}), G.BLACK6_2435, Value(0.034)}; invoke(t178905, NM(117), SITE(113501), t178906, uint32_t(3)); }); });
return undefined;
}
// function 78547
Value w12278(const Call& c) { (void)c;   const Value p_76028 = c.fn->held_()[0];  const Value t179430 = listOf(c[0]); Value a2_76030 = element(t179430, 0.0); Value w_76031 = element(t179430, 1.0); Value h4_76032 = element(t179430, 2.0); Value c2_76033 = element(t179430, 3.0); Value t_76034 = element(t179430, 4.0); 
(void)({ const Value t179431 = p_76028; ({ const Value t179432[] = {a2_76030, Value(0.0), w_76031, h4_76032, ({ const Value t179433 = p_76028; ({ const Value t179434[] = {a2_76030, Value(0.0), add(a2_76030, w_76031), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_76033}), listed({Value(1.0), TX(2711)})}; invoke(t179433, NM(127), SITE(113776), t179434, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t179431, NM(61), SITE(113777), t179432, uint32_t(7)); }); });
if (truthy(t_76034)) {
{
(void)({ const Value t179435 = p_76028; ({ const Value t179436[] = {add(a2_76030, Value(0.008)), Value((num(h4_76032) * 0.3)), Value((num(w_76031) - 0.016)), Value((num(h4_76032) * 0.36)), TX(4166), Value(0.0)}; invoke(t179435, NM(61), SITE(113778), t179436, uint32_t(6)); }); });
(void)({ const Value t179437 = p_76028; ({ const Value t179438[] = {t_76034, add(a2_76030, Value((num(w_76031) / 2.0))), Value((num(h4_76032) * 0.38)), Value((num(h4_76032) * 0.22)), TX(4310)}; invoke(t179437, NM(174), SITE(113779), t179438, uint32_t(5)); }); });
}
}
return undefined;
}
// plan 79016
Value w12349(const Call& c) { (void)c;     Value i_76229 = c[0]; Value wide4_76230 = c[1]; Value G23_76231 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), add(get(G23_76231, NM(186), SITE(114036)), Value(0.2)), Value((num(get(G23_76231, NM(394), SITE(114037))) - 0.5)), add(get(G23_76231, NM(166), SITE(114038)), Value(0.9)), add(get(G23_76231, NM(166), SITE(114039)), Value(1.4)), add(get(G23_76231, NM(166), SITE(114040)), Value(0.02))});
}
// pine 82018
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77249 = c[0]; 
double b_77250 = (0.06 * (num(({ const Value t181913[] = {s2_77249, Value(1.0)}; call(G.hash_268, undefined, t181913, uint32_t(2)); })) - 0.3)); Value l_77251 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77250)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_77250)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181914 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_77250)), Value(0.66)}), listed({Value((0.018 + b_77250)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_77251, NM(52), t181914, SITE(115321)); t181914; });
return l_77251;
}
// function 82080
Value w12541(const Call& c) { (void)c;   const double top3_77298 = num(c.fn->held_()[0]);  Value q2_77309 = c[0]; 
return listed({Value((num(element(q2_77309, 0.0)) / top3_77298)), Value((num(element(q2_77309, 1.0)) / top3_77298)), Value((num(element(q2_77309, 2.0)) / top3_77298)), Value((num(element(q2_77309, 3.0)) / top3_77298)), element(q2_77309, 4.0)});
}
// wet3 88767
Value w12735(const Call& c) { (void)c;     Value K2_78448 = c[0]; Value i_78449 = c[1]; 
Value R6_78450 = ({ const Value t184824 = get(({ Value t184822 = get(K2_78448, NM(619), SITE(117054)); element(t184822, get(K2_78448, NM(620), SITE(117055))); }), NM(676), SITE(117056)); truthy(t184824) ? t184824 : get(({ Value t184823 = get(K2_78448, NM(619), SITE(117057)); element(t184823, get(K2_78448, NM(622), SITE(117058))); }), NM(676), SITE(117059)); });
return ({ const Value t184829 = ({ const Value t184825 = R6_78450; !truthy(t184825) ? t184825 : Value(less(get(i_78449, NM(522), SITE(117060)), Value(70.0), 1)); }); !truthy(t184829) ? t184829 : Value(({ Value t184828 = ({ const Value t184826 = get(K2_78448, NM(104), SITE(117061)); ({ const Value t184827[] = {get(i_78449, NM(103), SITE(117062)), get(i_78449, NM(522), SITE(117063))}; invoke(t184826, NM(81), SITE(117064), t184827, uint32_t(2)); }); }); less(t184828, add(get(R6_78450, NM(677), SITE(117065)), Value(0.3)), 0); })); });
}
// cottonwood 90201
Value w12900(const Call& c) { (void)c;     Value q2_79113 = c[0]; Value h4_79114 = c[1]; Value S44_79115 = c[2]; 
return get(S44_79115, NM(15), SITE(117796));
}
// function 90803
Value w12924(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_79244 = c.fn->held_()[0]; const double h4_79246 = num(c.fn->held_()[1]); const double w_79245 = num(c.fn->held_()[2]); const Value css12_79240 = c.fn->held_()[3]; const Value L5_79242 = c.fn->held_()[4];  Value d_79251 = c[0]; Value share9_79252 = c[1]; 
return ({ const Value t186531 = P15_79244; ({ const Value t186532[] = {listed({listed({Value((num(d_79251) * (-6.0))), Value((h4_79246 - 13.0))}), listed({Value((num(d_79251) * (-70.0))), Value((h4_79246 - 4.0))}), listed({Value((num(d_79251) * (-84.0))), Value((h4_79246 - 6.0))}), listed({Value((num(d_79251) * (-150.0))), Value(26.0)}), listed({Value((num(d_79251) * (-w_79245))), Value(4.0)}), listed({Value((num(d_79251) * (-40.0))), Value(6.0)}), listed({Value((num(d_79251) * (-30.0))), Value(40.0)})}), ({ const Value t186533[] = {G.BLACK9_2844, Value(((0.26 * num(add(Value(0.3), get(L5_79242, NM(501), SITE(118048))))) * num(share9_79252)))}; call(css12_79240, undefined, t186533, uint32_t(2)); }), Value(false)}; invoke(t186531, NM(487), SITE(118049), t186532, uint32_t(3)); }); });
}
// function 91290
Value w12974(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79568 = c.fn->held_()[0]; const Value q2_79569 = c.fn->held_()[1]; const Value T6_79570 = c.fn->held_()[2];   
return ({ const Value t187701 = G.littles3_2896; ({ const Value t187702[] = {K2_79568, q2_79569, T6_79570}; invoke(t187701, NM(3300), SITE(118819), t187702, uint32_t(3)); }); });
}
// function 91292
Value w12975(const Call& c) { (void)c;   const Value K2_79568 = c.fn->held_()[0]; const Value X_79577 = c.fn->held_()[1]; const Value q2_79569 = c.fn->held_()[2]; const double dir_79576 = num(c.fn->held_()[3]); const bool on14_79575 = truthy(c.fn->held_()[4]); const double go4_79574 = num(c.fn->held_()[5]); const double span7_79572 = num(c.fn->held_()[6]);   
return ({ const Value t187703 = K2_79568; ({ const Value t187704[] = {TX(1227), X_79577, get(q2_79569, NM(522), SITE(118820)), made(SHAPE(540), {Value(dir_79576), (on14_79575 ? Value((((go4_79574 * span7_79572) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on14_79575 ? 0.0 : (-0.25))), TX(12567), TX(12568), Value((num(get(K2_79568, NM(507), SITE(118821))) * 2.0))})}; invoke(t187703, NM(1161), SITE(118822), t187704, uint32_t(4)); }); });
}
// lights 91505
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79752 = c[0]; Value q2_79753 = c[1]; Value T6_79754 = c[2]; 
const Value t188215 = K2_79752; needObject(t188215); Value c2_79755 = get(t188215, NM(186), SITE(119173)); const Value t188216 = T6_79754; needObject(t188216); Value x_79756 = get(t188216, NM(7), SITE(119174)); Value y_79757 = get(t188216, NM(8), SITE(119175)); Value m3_79758 = get(t188216, NM(302), SITE(119176)); double t_79759 = Jmod(num(get(K2_79752, NM(507), SITE(119177))), 40.0); double n3_79760 = 3.0; Value go4_79761 = ({ const Value t188217[] = {Value(t_79759), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t188217, uint32_t(3)); }); double a2_79762 = ({ double t188220 = ({ Value t188218 = get(get(K2_79752, NM(207), SITE(119178)), NM(549), SITE(119179)); (num(t188218) * (1.0 - num(go4_79761))); }); (t188220 * num(({ const Value t188219[] = {Value(t_79759), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t188219, uint32_t(3)); }))); });
if ((a2_79762 < 0.02)) {
return undefined;
}
{ double j_79763 = 0.0;
for (; (j_79763 < n3_79760); (j_79763 = (j_79763 + 1.0))) {
{
Value X_79764 = ({ Value t188224 = ({ Value t188223 = add(x_79756, Value(((j_79763 - 1.0) * 13.0))); add(t188223, Value((5.0 * std::sin(({ double t188222 = (num(get(K2_79752, NM(507), SITE(119180))) * 0.4); (t188222 + j_79763); }))))); }); add(t188224, Value((num(go4_79761) * 300.0))); }); double Y_79765 = ({ double t188227 = ({ double t188226 = (num(y_79757) - 34.0); (t188226 - (8.0 * std::sin(({ double t188225 = (num(get(K2_79752, NM(507), SITE(119181))) * 0.3); (t188225 + (j_79763 * 2.0)); })))); }); (t188227 - (num(go4_79761) * 60.0)); });
(void)({ const Value t188228[] = {K2_79752, X_79764, Value(Y_79765), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79762))}; call(G.glow2_2850, undefined, t188228, uint32_t(6)); });
(void)({ const Value t188231 = ({ const Value t188229 = K2_79752; ({ const Value t188230[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79762)}; invoke(t188229, NM(479), SITE(119182), t188230, uint32_t(2)); }); }); set(c2_79755, NM(27), t188231, SITE(119183)); t188231; });
(void)({ const Value t188232 = c2_79755; invoke(t188232, NM(119), SITE(119184), nullptr, uint32_t(0)); });
(void)({ const Value t188233 = c2_79755; ({ const Value t188234[] = {X_79764, Value(Y_79765), Value(1.7), Value(0.0), Value(G.TAU36_2841)}; invoke(t188233, NM(275), SITE(119185), t188234, uint32_t(5)); }); });
(void)({ const Value t188235 = c2_79755; invoke(t188235, NM(204), SITE(119186), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79758; undefined; });
return undefined;
}
// plot 91580
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79788 = c[0]; Value i_79789 = c[1]; 
double b_79790 = std::floor((num(i_79789) / 16.0)); Value l_79791 = f2825(sd_79788, b_79790); Value k_79792 = element(l_79791, (num(i_79789) - (b_79790 * 16.0))); double N8_79793 = (equal(k_79792, Value(0.0)) ? 9.0 : 4.0); Value all6_79794 = lengthOf(({ const Value t188309 = l_79791; ({ const Value t188310[] = {Value(function(w13009, "", 1, {k_79792}, 2))}; invoke(t188309, NM(70), SITE(119240), t188310, uint32_t(1)); }); }), SITE(119241)); Value o_79795 = lengthOf(({ const Value t188313 = ({ const Value t188311 = l_79791; ({ const Value t188312[] = {Value(0.0), Value((num(i_79789) - (b_79790 * 16.0)))}; invoke(t188311, NM(74), SITE(119242), t188312, uint32_t(2)); }); }); ({ const Value t188314[] = {Value(function(w13010, "", 1, {k_79792}, 2))}; invoke(t188313, NM(70), SITE(119243), t188314, uint32_t(1)); }); }), SITE(119244)); double at19_79796 = ((N8_79793 == 9.0) ? Jmod((Jmod(num(add(o_79795, Value((b_79790 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79794, Value(1.0)) ? (1.0 + double(i32(b_79790) & i32(1.0))) : (equal(o_79795, Value((num(all6_79794) - 1.0))) ? 3.0 : Jmod(num(o_79795), 3.0))));
return made(SHAPE(1937), {element(element(G.KIND12_2898, k_79792), 0.0), element(element(G.KIND12_2898, k_79792), 1.0), Value((less(k_79792, Value(2.0), 0) ? 6.0 : ((equal(k_79792, Value(3.0)) || equal(k_79792, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79796 + 0.5) / N8_79793))});
}
// function 92477
Value w13082(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80095 = c.fn->held_()[0]; const Value T6_80094 = c.fn->held_()[1];  Value K4_80098 = c[0]; Value P16_80099 = c[1]; 
return ({ const Value t188832 = P16_80099; ({ const Value t188833[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188834[] = {K4_80098, Value((double(i32(num(({ Value t188835 = get(p_80095, NM(532), SITE(119502)); add(t188835, get(T6_80094, NM(127), SITE(119503))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2936, undefined, t188834, uint32_t(3)); }), Value(0.16)}; invoke(t188832, NM(498), SITE(119504), t188833, uint32_t(5)); }); });
}
// fountains 94206
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80618 = c[0]; Value i_80619 = c[1]; Value T6_80620 = c[2]; 
Value P15_80621 = ({ const Value t189910[] = {K2_80618, T6_80620}; call(G.kit3_3002, undefined, t189910, uint32_t(2)); }); Value c2_80622 = get(K2_80618, NM(186), SITE(120126)); Value d_80623 = get(get(K2_80618, NM(207), SITE(120127)), NM(65), SITE(120128)); Value t_80624 = get(K2_80618, NM(507), SITE(120129)); double on14_80625 = (0.35 + (0.65 * num(({ const Value t189911[] = {Value(std::sin(num(({ double t189912 = (num(t_80624) * 0.05); add(Value(t189912), get(i_80619, NM(516), SITE(120130))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189911, uint32_t(3)); }))));
(void)({ const Value t189913 = P15_80621; ({ const Value t189914[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189913, NM(488), SITE(120131), t189914, uint32_t(5)); }); });
(void)({ const Value t189915 = P15_80621; ({ const Value t189916[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189917 = K2_80618; ({ const Value t189918[] = {({ const Value t189919 = K2_80618; ({ const Value t189920[] = {get(get(K2_80618, NM(207), SITE(120132)), NM(506), SITE(120133)), get(get(K2_80618, NM(207), SITE(120134)), NM(104), SITE(120135)), Value(0.5)}; invoke(t189919, NM(480), SITE(120136), t189920, uint32_t(3)); }); })}; invoke(t189917, NM(479), SITE(120137), t189918, uint32_t(1)); }); }), Value(false)}; invoke(t189915, NM(487), SITE(120138), t189916, uint32_t(3)); }); });
Value water5_80626 = ({ const Value t189921 = K2_80618; ({ const Value t189922[] = {get(get(K2_80618, NM(207), SITE(120139)), NM(104), SITE(120140)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80618, NM(207), SITE(120141)), NM(502), SITE(120142))))))}; invoke(t189921, NM(480), SITE(120143), t189922, uint32_t(3)); }); }); Value l_80627 = Value(array()); Value g_80628 = Value(array());
{ double e_80633 = 0.0;
for (; (e_80633 < 26.0); (e_80633 = (e_80633 + 1.0))) {
{
double a2_80634 = ((-38.0) + (e_80633 * 3.04)); double h4_80635 = f13205(e_80633, on14_80625, t_80624); double lean6_80636 = (2.4 * std::sin(({ double t189924 = (num(t_80624) * 0.5); (t189924 + (e_80633 * 0.3)); })));
(void)({ const Value t189925 = l_80627; ({ const Value t189926[] = {listed({listed({Value(a2_80634), Value(0.9)}), listed({Value((a2_80634 + (lean6_80636 * 0.4))), Value((h4_80635 * 0.7))}), listed({Value((a2_80634 + lean6_80636)), Value(h4_80635)})})}; invoke(t189925, NM(2), SITE(120144), t189926, uint32_t(1)); }); });
(void)({ const Value t189927 = g_80628; ({ const Value t189928[] = {listed({Value((a2_80634 + lean6_80636)), Value(h4_80635), Value(e_80633)})}; invoke(t189927, NM(2), SITE(120145), t189928, uint32_t(1)); }); });
}
} }

{ Box* e_80639 = box(Value(0.0));
for (bool t189929 = false;; t189929 = true) { if (t189929) { e_80639 = box(e_80639->v); (e_80639->v = Value((num(e_80639->v) + 1.0)));
 } if (!less(e_80639->v, Value(6.0), 0)) break;
{
Value q2_80640 = (less(d_80623, Value(0.02), 1) ? ({ const Value t189930 = l_80627; ({ const Value t189931[] = {Value(function(w13208, "", 1, {Value(reinterpret_cast<uint64_t>(e_80639), 0)}, 2))}; invoke(t189930, NM(70), SITE(120146), t189931, uint32_t(1)); }); }) : (truthy(e_80639->v) ? Value(array()) : l_80627));
if (!truthy(lengthOf(q2_80640, SITE(120147)))) {
continue;
}
Value col_80641 = (less(d_80623, Value(0.02), 1) ? f13206(e_80639->v, K2_80618, water5_80626, d_80623) : water5_80626);
(void)({ const Value t189932 = P15_80621; ({ const Value t189933[] = {q2_80640, ({ const Value t189934 = K2_80618; ({ const Value t189935[] = {col_80641, Value((0.22 + (0.1 * num(d_80623))))}; invoke(t189934, NM(479), SITE(120148), t189935, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80621, NM(302), SITE(120149))))))}; invoke(t189932, NM(210), SITE(120150), t189933, uint32_t(3)); }); });
(void)({ const Value t189936 = P15_80621; ({ const Value t189937[] = {q2_80640, ({ const Value t189938 = K2_80618; ({ const Value t189939[] = {col_80641, Value((0.5 + (0.2 * num(d_80623))))}; invoke(t189938, NM(479), SITE(120151), t189939, uint32_t(2)); }); }), Value(1.4)}; invoke(t189936, NM(210), SITE(120152), t189937, uint32_t(3)); }); });
}
} }
for (Walk t189940(g_80628); t189940.next();) { const Value t189941 = listOf(t189940.now()); Value a2_80643 = element(t189941, 0.0); Value h4_80644 = element(t189941, 1.0); Value e_80645 = element(t189941, 2.0);
(void)({ Value t189947 = ({ const Value t189942 = P15_80621; ({ const Value t189943[] = {a2_80643}; invoke(t189942, NM(481), SITE(120153), t189943, uint32_t(1)); }); }); Value t189948 = ({ const Value t189944 = P15_80621; ({ const Value t189945[] = {h4_80644}; invoke(t189944, NM(485), SITE(120154), t189945, uint32_t(1)); }); }); double t189949 = ({ double t189946 = (0.7 + (num(h4_80644) * 0.07)); (t189946 * num(get(P15_80621, NM(302), SITE(120155)))); }); f417(c2_80622, t189947, t189948, t189949, (less(d_80623, Value(0.02), 1) ? f13206(f13207(a2_80643), K2_80618, water5_80626, d_80623) : water5_80626), Value(0.3), e_80645); });
}
if (less(d_80623, Value(0.02), 1)) {
{ double e_80646 = 0.0;
for (; (e_80646 < 6.0); (e_80646 = (e_80646 + 1.0))) {
(void)({ const Value t189951 = P15_80621; ({ const Value t189952[] = {Value(((-32.0) + (e_80646 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189953[] = {K2_80618, Value((e_80646 + 1.0)), Value(15.0)}; call(G.hue2_2936, undefined, t189953, uint32_t(3)); }), Value(0.3)}; invoke(t189951, NM(498), SITE(120156), t189952, uint32_t(5)); }); });
} }
}
(void)({ const Value t189954[] = {K2_80618, i_80619, Value((num(get(i_80619, NM(522), SITE(120157))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-12.0)), made(SHAPE(273), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(124), {TX(1417), Value(1.0)})}), listed({Value(16.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people3_3008, undefined, t189954, uint32_t(4)); });
return undefined;
}
// megachurch 94395
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80733 = c[0]; Value i_80734 = c[1]; Value T6_80735 = c[2]; 
(void)({ const Value t190249[] = {K2_80733, i_80734, Value(function(w13222, "", 0, {K2_80733, T6_80735, i_80734}, 2))}; call(G.rooted_3011, undefined, t190249, uint32_t(3)); });
(void)({ const Value t190250[] = {K2_80733, i_80734, Value(Jmax(53.0, (num(get(i_80734, NM(522), SITE(120345))) - 5.0))), ({ const Value t190251 = global(NM(122), SITE(120346)); ({ const Value t190252[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13224, "", 2, {i_80734}, 2))}; invoke(t190251, NM(123), SITE(120347), t190252, uint32_t(2)); }); })}; call(G.cars2_3009, undefined, t190250, uint32_t(4)); });
return undefined;
}
// runwayjets 94808
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80962 = c[0]; Value i_80963 = c[1]; Value T6_80964 = c[2]; 
Value P15_80965 = ({ const Value t190939[] = {K2_80962, T6_80964, made(SHAPE(965), {({ const Value t190940 = K2_80962; ({ const Value t190941[] = {Value(1.1), get(T6_80964, NM(302), SITE(120783))}; invoke(t190940, NM(34), SITE(120784), t190941, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t190939, uint32_t(3)); });
(void)({ const Value t190942 = P15_80965; ({ const Value t190943[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190942, NM(488), SITE(120785), t190943, uint32_t(6)); }); });
{ double e_80967 = (-12.0);
for (; (e_80967 < 13.0); (e_80967 = (e_80967 + 1.0))) {
(void)({ const Value t190945 = P15_80965; ({ const Value t190946[] = {Value((e_80967 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80967) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190945, NM(133), SITE(120786), t190946, uint32_t(6)); }); });
} }
(void)({ const Value t190947 = P15_80965; ({ const Value t190948[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190947, NM(488), SITE(120787), t190948, uint32_t(5)); }); });
(void)({ const Value t190949 = P15_80965; ({ const Value t190950[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80963, NM(516), SITE(120788))}; invoke(t190949, NM(495), SITE(120789), t190950, uint32_t(9)); }); });
{ double e_80968 = 0.0;
for (; (e_80968 < 3.0); (e_80968 = (e_80968 + 1.0))) {
(void)({ const Value t190952[] = {P15_80965, Value((20.0 + (e_80968 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_3017, undefined, t190952, uint32_t(4)); });
} }
if (!truthy(({ const Value t190953[] = {K2_80962}; call(G.day6_3003, undefined, t190953, uint32_t(1)); }))) {
return undefined;
}
double t_80966 = Jmod(num(get(K2_80962, NM(507), SITE(120790))), 34.0);
{ double e_80969 = 0.0;
for (; (e_80969 < 2.0); (e_80969 = (e_80969 + 1.0))) {
{
double u_80970 = (t_80966 - (e_80969 * 2.4));
if (((u_80970 < 0.0) || (u_80970 > 15.0))) {
continue;
}
double x_80971 = ((-230.0) + ((5.4 * u_80970) * u_80970)); double up6_80972 = Jmax(0.0, (x_80971 + 20.0)); double a2_80973 = (0.32 * num(({ const Value t190955[] = {Value(up6_80972), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190955, uint32_t(3)); }))); double y_80974 = ((-0.4) + ((up6_80972 * up6_80972) * 0.00062)); double al_80975 = ({ Value t190958 = ({ const Value t190956[] = {Value(u_80970), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190956, uint32_t(3)); }); (num(t190958) * (1.0 - num(({ const Value t190957[] = {Value(up6_80972), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190957, uint32_t(3)); })))); });
if ((al_80975 < 0.02)) {
continue;
}
(void)({ const Value t190959 = get(K2_80962, NM(186), SITE(120791)); const Value t190961 = get(t190959, NM(30), SITE(120792)); const double t190962 = (num(t190961) * al_80975); set(t190959, NM(30), Value(t190962), SITE(120793)); t190962; });
{ double q2_80976 = 7.0;
for (; (q2_80976 > 0.0); (q2_80976 = (q2_80976 - 1.0))) {
(void)({ Value t190971 = get(K2_80962, NM(186), SITE(120794)); Value t190972 = ({ const Value t190964 = P15_80965; ({ const Value t190965[] = {Value(((x_80971 - 8.0) - (q2_80976 * 5.0)))}; invoke(t190964, NM(481), SITE(120795), t190965, uint32_t(1)); }); }); Value t190973 = ({ const Value t190966 = P15_80965; ({ const Value t190967[] = {Value(((y_80974 + 1.4) - ((a2_80973 * q2_80976) * 4.0)))}; invoke(t190966, NM(485), SITE(120796), t190967, uint32_t(1)); }); }); double t190974 = ({ double t190968 = (0.7 + (q2_80976 * 0.28)); (t190968 * num(get(P15_80965, NM(302), SITE(120797)))); }); Value t190975 = ({ const Value t190969 = K2_80962; ({ const Value t190970[] = {get(get(K2_80962, NM(207), SITE(120798)), NM(506), SITE(120799)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190969, NM(480), SITE(120800), t190970, uint32_t(3)); }); }); double t190976 = (0.22 * (1.0 - (q2_80976 / 8.0))); f417(t190971, t190972, t190973, t190974, t190975, Value(t190976), Value(q2_80976)); });
} }
(void)({ const Value t190977[] = {P15_80965, Value(x_80971), Value(y_80974), Value(1.0), Value(a2_80973)}; call(G.fighter_3017, undefined, t190977, uint32_t(5)); });
(void)({ const Value t190978 = P15_80965; ({ const Value t190979[] = {Value((x_80971 - 9.0)), Value((y_80974 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190978, NM(498), SITE(120801), t190979, uint32_t(5)); }); });
(void)({ const Value t190980 = P15_80965; ({ const Value t190981[] = {Value((x_80971 - (8.8 * std::cos(a2_80973)))), Value(((y_80974 + 1.5) - (8.8 * std::sin(a2_80973)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190980, NM(349), SITE(120802), t190981, uint32_t(5)); }); });
(void)({ const Value t190982 = get(K2_80962, NM(186), SITE(120803)); const Value t190984 = get(t190982, NM(30), SITE(120804)); const double t190985 = (num(t190984) / al_80975); set(t190982, NM(30), Value(t190985), SITE(120805)); t190985; });
}
} }
return undefined;
}
// function 95240
Value w13301(const Call& c) { (void)c;   const Value c2_81224 = c.fn->held_()[0]; const Value x_81226 = c.fn->held_()[1]; const Value d_81222 = c.fn->held_()[2]; const double m3_81225 = num(c.fn->held_()[3]); const Value y_81227 = c.fn->held_()[4];  const Value t191744 = listOf(c[0]); Value a2_81233 = element(t191744, 0.0); Value b_81234 = element(t191744, 1.0); Value e_81235 = c[1]; 
return ({ const Value t191745 = c2_81224; const Value t191746 = element(t191745, (truthy(e_81235) ? TX(257) : TX(258))); ({ const Value t191747[] = {add(x_81226, Value(((num(a2_81233) * num(d_81222)) * m3_81225))), Value((num(y_81227) - (num(b_81234) * m3_81225)))}; call(t191746, t191745, t191747, uint32_t(2)); }); });
}
// lying2 95294
Value w13312(const Call& c) { (void)c;     Value K2_81287 = c[0]; Value q2_81288 = c[1]; Value d_81289 = c[2]; Value k_81290 = c[3]; Value len3_81291 = c[4]; Value paint4_81292 = c[5]; Value t191838 = c[6]; if (t191838.undef()) t191838 = Value(1.0); Value dir_81293 = t191838; Value t191839 = c[7]; if (t191839.undef()) t191839 = Value(object()); Value o_81294 = t191839; 
return ({ const Value t191840 = K2_81287; ({ const Value t191841[] = {({ Obj* t191842 = object(10); t191842->put(NM(152), k_81290); t191842->put(NM(103), add(get(q2_81288, NM(103), SITE(121326)), d_81289)); t191842->put(NM(370), dir_81293); t191842->put(NM(296), Value(0.0)); t191842->put(NM(85), len3_81291); t191842->put(NM(193), paint4_81292); t191842->put(NM(374), Value(0.0)); t191842->put(NM(442), Value(1.0)); t191842->put(NM(172), Value(true)); copyInto(t191842, o_81294); Value{t191842}; }), get(q2_81288, NM(522), SITE(121327)), Value(function(w13313, "", 1, {q2_81288, K2_81287}, 2))}; invoke(t191840, NM(1604), SITE(121328), t191841, uint32_t(3)); }); });
}
// snowshoes 95956
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81705 = c[0]; Value q2_81706 = c[1]; Value T6_81707 = c[2]; 
(void)({ const Value t192838[] = {K2_81705, q2_81706, Value(2.0), Value(6.0), made(SHAPE(1997), {TX(1074), Value(3.0)})}; call(G.walkers_3042, undefined, t192838, uint32_t(5)); });
return undefined;
}
// watchtower 96979
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82374 = c[0]; Value i_82375 = c[1]; Value T6_82376 = c[2]; 
Value P15_82377 = ({ const Value t194586[] = {K2_82374, ({ const Value t194587[] = {K2_82374, i_82375, T6_82376}; call(G.atRoad_3046, undefined, t194587, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194586, uint32_t(2)); }); Value q2_82378 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_82379 = 20.6; Value c2_82380 = get(K2_82374, NM(186), SITE(123022)); Value prof_82381 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_82379)}), listed({Value(3.9), Value(H7_82379)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t194588 = P15_82377; ({ const Value t194589[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t194588, NM(487), SITE(123023), t194589, uint32_t(2)); }); });
(void)({ const Value t194590 = P15_82377; ({ const Value t194591[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t194592 = P15_82377; ({ const Value t194593[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t194592, NM(491), SITE(123024), t194593, uint32_t(1)); }); })}; invoke(t194590, NM(487), SITE(123025), t194591, uint32_t(2)); }); });
{ double e_82382 = 0.0;
for (; (e_82382 < 5.0); (e_82382 = (e_82382 + 1.0))) {
(void)({ const Value t194595 = P15_82377; ({ const Value t194596[] = {Value((6.0 + (e_82382 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194595, NM(349), SITE(123026), t194596, uint32_t(4)); }); });
} }
(void)({ const Value t194597 = P15_82377; ({ const Value t194598[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_82375, NM(516), SITE(123027)), made(SHAPE(514), {Value(1.0)})}; invoke(t194597, NM(495), SITE(123028), t194598, uint32_t(10)); }); });
(void)({ const Value t194599 = P15_82377; ({ const Value t194600[] = {prof_82381, q2_82378}; invoke(t194599, NM(487), SITE(123029), t194600, uint32_t(2)); }); });
(void)({ const Value t194601 = c2_82380; invoke(t194601, NM(35), SITE(123030), nullptr, uint32_t(0)); });
(void)({ const Value t194602 = P15_82377; ({ const Value t194603[] = {prof_82381}; invoke(t194602, NM(314), SITE(123031), t194603, uint32_t(1)); }); });
(void)({ const Value t194604 = c2_82380; invoke(t194604, NM(121), SITE(123032), nullptr, uint32_t(0)); });
{ double y_82383 = 0.0; double j_82384 = 0.0;
for (; (y_82383 < H7_82379); (void)(y_82383 = (y_82383 + 0.52)), (j_82384 = (j_82384 + 1.0))) {
{
double x_82385 = ((-5.0) + (0.4 * num(({ const Value t194606[] = {Value(j_82384), Value(1.0)}; call(G.hash_268, undefined, t194606, uint32_t(2)); }))));
while ((x_82385 < 5.0)) {
{
double w_82386 = (0.5 + (0.9 * num(({ const Value t194607[] = {Value(j_82384), Value(double(i32((x_82385 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t194607, uint32_t(2)); })))); Value v_82387 = ({ const Value t194608[] = {Value(j_82384), Value(double(i32((x_82385 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t194608, uint32_t(3)); });
if (less(v_82387, Value(0.66), 0)) {
{
(void)({ const Value t194609 = P15_82377; ({ const Value t194610[] = {Value(x_82385), Value(y_82383), Value((w_82386 - 0.06)), Value(0.46), (less(v_82387, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_82387, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t194609, NM(488), SITE(123033), t194610, uint32_t(6)); }); });
}
}
(void)(x_82385 = (x_82385 + w_82386));
}
}
}
} }
(void)({ const Value t194611 = P15_82377; ({ const Value t194612[] = {({ const Value t194613 = global(NM(122), SITE(123034)); ({ const Value t194614[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13499, "", 2, {}, 2))}; invoke(t194613, NM(123), SITE(123035), t194614, uint32_t(2)); }); }), ({ const Value t194615 = K2_82374; ({ const Value t194616[] = {get(get(K2_82374, NM(207), SITE(123036)), NM(104), SITE(123037)), Value(0.3)}; invoke(t194615, NM(479), SITE(123038), t194616, uint32_t(2)); }); }), Value(0.7)}; invoke(t194611, NM(210), SITE(123039), t194612, uint32_t(3)); }); });
(void)({ const Value t194617 = c2_82380; invoke(t194617, NM(40), SITE(123040), nullptr, uint32_t(0)); });
(void)({ const Value t194618 = P15_82377; ({ const Value t194619[] = {Value((-4.3)), Value((H7_82379 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t194618, NM(488), SITE(123041), t194619, uint32_t(5)); }); });
for (Walk t194620(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t194620.next();) { const Value t194621 = listOf(t194620.now()); Value a2_82390 = element(t194621, 0.0); Value b_82391 = element(t194621, 1.0); Value w_82392 = element(t194621, 2.0); Value h4_82393 = element(t194621, 3.0);
(void)({ const Value t194622 = P15_82377; ({ const Value t194623[] = {a2_82390, b_82391, w_82392, h4_82393, ({ const Value t194624 = K2_82374; ({ const Value t194625[] = {({ const Value t194626 = K2_82374; ({ const Value t194627[] = {({ const Value t194628 = get(K2_82374, NM(207), SITE(123042)); ({ const Value t194629[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t194628, NM(193), SITE(123043), t194629, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194630 = get(K2_82374, NM(207), SITE(123044)); ({ const Value t194631[] = {({ const Value t194632[] = {b_82391, Value(1.0)}; call(G.hash_268, undefined, t194632, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194630, NM(220), SITE(123045), t194631, uint32_t(4)); }); }))))}; invoke(t194626, NM(480), SITE(123046), t194627, uint32_t(3)); }); })}; invoke(t194624, NM(479), SITE(123047), t194625, uint32_t(1)); }); })}; invoke(t194622, NM(488), SITE(123048), t194623, uint32_t(5)); }); });
}
{ double e_82394 = 0.0;
for (; (e_82394 < 5.0); (e_82394 = (e_82394 + 1.0))) {
(void)({ const Value t194634 = P15_82377; ({ const Value t194635[] = {Value(((-3.4) + (e_82394 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t194636 = K2_82374; ({ const Value t194637[] = {({ const Value t194638 = K2_82374; ({ const Value t194639[] = {({ const Value t194640 = get(K2_82374, NM(207), SITE(123049)); ({ const Value t194641[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t194640, NM(193), SITE(123050), t194641, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194642 = get(K2_82374, NM(207), SITE(123051)); ({ const Value t194643[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194642, NM(220), SITE(123052), t194643, uint32_t(4)); }); }))))}; invoke(t194638, NM(480), SITE(123053), t194639, uint32_t(3)); }); })}; invoke(t194636, NM(479), SITE(123054), t194637, uint32_t(1)); }); })}; invoke(t194634, NM(488), SITE(123055), t194635, uint32_t(5)); }); });
} }
(void)({ const Value t194644 = P15_82377; ({ const Value t194645[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(503), Value(2.0)}; invoke(t194644, NM(500), SITE(123056), t194645, uint32_t(5)); }); });
(void)({ const Value t194646 = P15_82377; ({ const Value t194647[] = {Value(21.0), Value(0.0), Value(5.0), TX(503), Value(5.0)}; invoke(t194646, NM(500), SITE(123057), t194647, uint32_t(5)); }); });
(void)({ const Value t194648[] = {K2_82374, i_82375, Value((num(get(i_82375, NM(522), SITE(123058))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value(1.2), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3047, undefined, t194648, uint32_t(4)); });
(void)({ const Value t194649[] = {K2_82374, i_82375, Value((num(get(i_82375, NM(522), SITE(123059))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2161)}), listed({Value(33.0), TX(766), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3048, undefined, t194649, uint32_t(4)); });
return undefined;
}
// bare3 98024
Value w13573(const Call& c) { (void)c;     Value l_82802 = c[0]; 
(void)({ const bool t195235 = true; set(l_82802, NM(294), Value(t195235), SITE(123323)); t195235; });
return l_82802;
}
// fireside 98659
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83217 = c[0]; Value q2_83218 = c[1]; Value T6_83219 = c[2]; 
Value P15_83220 = ({ const Value t196078[] = {K2_83217, q2_83218, T6_83219}; call(G.straight3_3121, undefined, t196078, uint32_t(3)); });
(void)({ const Value t196079[] = {K2_83217, P15_83220, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3117, undefined, t196079, uint32_t(6)); });
{ double j_83221 = 0.0;
for (; (j_83221 < 3.0); (j_83221 = (j_83221 + 1.0))) {
(void)({ const Value t196081 = K2_83217; ({ const Value t196082[] = {({ Value t196084 = get(q2_83218, NM(103), SITE(123808)); add(t196084, ({ Value t196083 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t196083, j_83221); })); }), ({ Value t196086 = get(q2_83218, NM(522), SITE(123809)); add(t196086, ({ Value t196085 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t196085, j_83221); })); }), ({ Obj* t196087 = object(4); copyInto(t196087, ({ const Value t196088 = K2_83217; ({ const Value t196089[] = {({ Value t196090 = get(q2_83218, NM(532), SITE(123810)); add(t196090, Value(j_83221)); })}; invoke(t196088, NM(578), SITE(123811), t196089, uint32_t(1)); }); })); t196087->put(NM(361), TX(1324)); t196087->put(NM(818), TX(2173)); t196087->put(NM(370), Value((truthy(j_83221) ? (-1.0) : 1.0))); Value{t196087}; })}; invoke(t196081, NM(579), SITE(123812), t196082, uint32_t(3)); }); });
} }
(void)f3000(K2_83217, P15_83220, 0.0, 1.0);
(void)({ const Value t196091 = P15_83220; ({ const Value t196092[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t196093 = K2_83217; ({ const Value t196094[] = {G.BLACK10_3111, Value(0.85)}; invoke(t196093, NM(479), SITE(123813), t196094, uint32_t(2)); }); })}; invoke(t196091, NM(487), SITE(123814), t196092, uint32_t(2)); }); });
if (less(({ const Value t196095 = T6_83219; ({ const Value t196096[] = {Value(3.0)}; invoke(t196095, NM(61), SITE(123815), t196096, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t196097 = K2_83217; ({ const Value t196098[] = {Value((num(get(q2_83218, NM(103), SITE(123816))) - 2.9)), add(get(q2_83218, NM(522), SITE(123817)), Value(0.3)), ({ Obj* t196099 = object(2); copyInto(t196099, ({ const Value t196100 = K2_83217; ({ const Value t196101[] = {add(get(q2_83218, NM(532), SITE(123818)), Value(6.0))}; invoke(t196100, NM(578), SITE(123819), t196101, uint32_t(1)); }); })); t196099->put(NM(361), TX(1417)); Value{t196099}; })}; invoke(t196097, NM(579), SITE(123820), t196098, uint32_t(3)); }); });
}
return undefined;
}
// shoreline 99778
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83908 = c[0]; Value i_83909 = c[1]; Value T6_83910 = c[2]; Value d_83911 = c[3]; 
Value z_83912 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t198291[] = {get(get(K2_83908, NM(515), SITE(125306)), NM(516), SITE(125307)), Value(620.0), Value((num(get(i_83909, NM(103), SITE(125308))) / 900.0))}; call(G.noise_269, undefined, t198291, uint32_t(3)); })))))), d_83911); double m3_83913 = ({ Value t198292 = get(K2_83908, NM(116), SITE(125309)); (num(t198292) / num(add(z_83912, get(K2_83908, NM(517), SITE(125310))))); });
return ({ Obj* t198293 = object(4); copyInto(t198293, T6_83910); t198293->put(NM(522), z_83912); t198293->put(NM(302), Value(m3_83913)); t198293->put(NM(481), ({ const Value t198294 = K2_83908; ({ const Value t198295[] = {get(i_83909, NM(103), SITE(125311)), z_83912}; invoke(t198294, NM(523), SITE(125312), t198295, uint32_t(2)); }); })); Value{t198293}; });
}
// mat5 100132
Value f13815(Value q2_83962, Value K2_83948, Value T6_83951) { 
return ({ const Value t198527 = K2_83948; ({ const Value t198528[] = {({ const Value t198529 = T6_83951; ({ const Value t198530[] = {q2_83962}; invoke(t198529, NM(892), SITE(125447), t198530, uint32_t(1)); }); })}; invoke(t198527, NM(479), SITE(125448), t198528, uint32_t(1)); }); });
}
// function 100757
Value w13909(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84253 = c.fn->held_()[0];  Value K2_84254 = c[0]; Value q2_84255 = c[1]; Value T6_84256 = c[2]; 
double n3_84257 = (1.0 + double(i32(({ Value t199359 = ({ const Value t199357 = T6_84256; ({ const Value t199358[] = {Value(1.0)}; invoke(t199357, NM(61), SITE(125946), t199358, uint32_t(1)); }); }); (num(t199359) * (less(lengthOf(l_84253, SITE(125947)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_84258 = double(i32(({ Value t199362 = ({ const Value t199360 = T6_84256; ({ const Value t199361[] = {Value(2.0)}; invoke(t199360, NM(61), SITE(125948), t199361, uint32_t(1)); }); }); (num(t199362) * num(lengthOf(l_84253, SITE(125949)))); })) | i32(0.0));
{ double e_84259 = 0.0;
for (; (e_84259 < n3_84257); (e_84259 = (e_84259 + 1.0))) {
(void)({ const Value t199364 = G.draw3_3179; const Value t199365 = element(t199364, element(l_84253, ({ double t199366 = (k_84258 + e_84259); Jmod(t199366, num(lengthOf(l_84253, SITE(125950)))); }))); ({ const Value t199367[] = {({ Value t199370 = ({ Value t199368 = get(q2_84255, NM(103), SITE(125951)); add(t199368, Value(((e_84259 - ((n3_84257 - 1.0) / 2.0)) * 5.6))); }); Value t199371 = get(q2_84255, NM(522), SITE(125952)); double t199372 = double(i32(({ double t199369 = (num(get(q2_84255, NM(532), SITE(125953))) * 5.0); (t199369 + (e_84259 * 3.0)); })) & i32(65535.0)); f3056(K2_84254, t199370, t199371, t199372, made(SHAPE(2076), {Value((-1.0))})); })}; call(t199365, t199364, t199367, uint32_t(1)); }); });
} }
return undefined;
}
// buddha 102215
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84890 = c[0]; Value i_84891 = c[1]; Value T6_84892 = c[2]; 
const Value t200659 = T6_84892; needObject(t200659); Value r4_84893 = get(t200659, NM(61), SITE(126658)); double m3_84894 = (num(get(T6_84892, NM(302), SITE(126659))) * 1.5); Value P15_84895 = ({ const Value t200660[] = {K2_84890, get(T6_84892, NM(481), SITE(126660)), add(get(T6_84892, NM(8), SITE(126661)), Value(2.0)), Value(m3_84894), get(T6_84892, NM(49), SITE(126662))}; call(G.pen5_3198, undefined, t200660, uint32_t(5)); }); Value q2_84896 = ({ const Value t200661 = T6_84892; ({ const Value t200662[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200661, NM(484), SITE(126663), t200662, uint32_t(1)); }); }); const Value t200663 = K2_84890; needObject(t200663); Value c2_84897 = get(t200663, NM(186), SITE(126664));
(void)({ const double t200664 = 0.9; set(c2_84897, NM(290), Value(t200664), SITE(126665)); t200664; });
(void)({ const Value t200665 = P15_84895; ({ const Value t200666[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t200667 = T6_84892; ({ const Value t200668[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t200667, NM(484), SITE(126666), t200668, uint32_t(1)); }); })}; invoke(t200665, NM(488), SITE(126667), t200666, uint32_t(5)); }); });
(void)({ const Value t200669 = P15_84895; ({ const Value t200670[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84896}; invoke(t200669, NM(722), SITE(126668), t200670, uint32_t(2)); }); });
{
Value curls_84898 = ({ const Value t200671 = T6_84892; ({ const Value t200672[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t200671, NM(484), SITE(126669), t200672, uint32_t(1)); }); }); Value dk_84899 = ({ const Value t200673 = K2_84890; ({ const Value t200674[] = {G.BLACK12_3190, Value(0.34)}; invoke(t200673, NM(479), SITE(126670), t200674, uint32_t(2)); }); });
(void)({ const Value t200675 = P15_84895; ({ const Value t200676[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84898}; invoke(t200675, NM(722), SITE(126671), t200676, uint32_t(2)); }); });
for (Walk t200677(listed({Value((-1.0)), Value(1.0)})); t200677.next();) { Value d_84900 = t200677.now();
{
(void)({ const Value t200678 = P15_84895; ({ const Value t200679[] = {listed({listed({Value((num(d_84900) * 2.6)), Value(23.9)}), listed({Value((num(d_84900) * 3.2)), Value(23.4), Value((num(d_84900) * 2.95)), Value(21.2)}), listed({Value((num(d_84900) * 2.6)), Value(20.6), Value((num(d_84900) * 2.45)), Value(21.6)})}), q2_84896}; invoke(t200678, NM(722), SITE(126672), t200679, uint32_t(2)); }); });
if ((m3_84894 > 1.2)) {
(void)({ const Value t200680 = P15_84895; ({ const Value t200681[] = {listed({listed({Value((num(d_84900) * 0.55)), Value(23.1)}), listed({Value((num(d_84900) * 1.15)), Value(22.7), Value((num(d_84900) * 1.8)), Value(23.2)})}), null, dk_84899}; invoke(t200680, NM(722), SITE(126673), t200681, uint32_t(3)); }); });
}
if ((m3_84894 > 1.2)) {
(void)({ const Value t200682 = P15_84895; ({ const Value t200683[] = {listed({listed({Value((num(d_84900) * 0.4)), Value(23.8)}), listed({Value((num(d_84900) * 1.1)), Value(24.4), Value((num(d_84900) * 1.95)), Value(23.8)})}), null, dk_84899}; invoke(t200682, NM(722), SITE(126674), t200683, uint32_t(3)); }); });
}
}
}
if ((m3_84894 > 1.2)) {
{
(void)({ const Value t200684 = P15_84895; ({ const Value t200685[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84899}; invoke(t200684, NM(722), SITE(126675), t200685, uint32_t(3)); }); });
(void)({ const Value t200686 = P15_84895; ({ const Value t200687[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84899, Value(0.8)}; invoke(t200686, NM(210), SITE(126676), t200687, uint32_t(3)); }); });
}
}
}
if ((m3_84894 > 0.7)) {
(void)({ const Value t200688 = P15_84895; ({ const Value t200689[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t200690 = K2_84890; ({ const Value t200691[] = {G.BLACK12_3190, Value(0.28)}; invoke(t200690, NM(479), SITE(126677), t200691, uint32_t(2)); }); }), Value(0.8)}; invoke(t200688, NM(210), SITE(126678), t200689, uint32_t(3)); }); });
}
if (less(get(get(K2_84890, NM(207), SITE(126679)), NM(65), SITE(126680)), Value(0.01), 1)) {
{
(void)({ const Value t200692[] = {K2_84890, ({ const Value t200693 = P15_84895; ({ const Value t200694[] = {Value(0.0)}; invoke(t200693, NM(481), SITE(126681), t200694, uint32_t(1)); }); }), ({ const Value t200695 = P15_84895; ({ const Value t200696[] = {Value(15.0)}; invoke(t200695, NM(485), SITE(126682), t200696, uint32_t(1)); }); }), Value((20.0 * m3_84894)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84890, NM(207), SITE(126683)), NM(65), SITE(126684)))))}; call(G.glow3_3199, undefined, t200692, uint32_t(6)); });
(void)({ const Value t200699 = ({ const Value t200697 = K2_84890; ({ const Value t200698[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84890, NM(207), SITE(126685)), NM(65), SITE(126686)))))}; invoke(t200697, NM(479), SITE(126687), t200698, uint32_t(2)); }); }); set(c2_84897, NM(27), t200699, SITE(126688)); t200699; });
(void)({ const Value t200700 = c2_84897; ({ const Value t200701[] = {({ const Value t200702 = P15_84895; ({ const Value t200703[] = {Value((-6.0))}; invoke(t200702, NM(481), SITE(126689), t200703, uint32_t(1)); }); }), ({ const Value t200704 = P15_84895; ({ const Value t200705[] = {Value(26.0)}; invoke(t200704, NM(485), SITE(126690), t200705, uint32_t(1)); }); }), Value((12.0 * m3_84894)), Value((22.0 * m3_84894))}; invoke(t200700, NM(46), SITE(126691), t200701, uint32_t(4)); }); });
}
}
(void)({ r4_84893; undefined; });
return undefined;
}
// ricedry 102997
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85467 = c[0]; Value q2_85468 = c[1]; Value T6_85469 = c[2]; 
double z_85470 = (num(get(K2_85467, NM(1601), SITE(127869))) - 0.2); const Value t202499 = K2_85467; needObject(t202499); Value c2_85471 = get(t202499, NM(186), SITE(127870)); Value css12_85472 = get(t202499, NM(479), SITE(127871)); double w_85473 = (7.0 + (5.0 * num(({ const Value t202500 = T6_85469; ({ const Value t202501[] = {Value(1.0)}; invoke(t202500, NM(61), SITE(127872), t202501, uint32_t(1)); }); })))); double a2_85474 = (num(get(q2_85468, NM(103), SITE(127873))) - w_85473); Value b_85475 = add(get(q2_85468, NM(103), SITE(127874)), Value(w_85473));
(void)({ const Value t202502 = c2_85471; invoke(t202502, NM(119), SITE(127875), nullptr, uint32_t(0)); });
{ double e_85478 = 0.0;
for (; (e_85478 <= 10.0); (e_85478 = (e_85478 + 1.0))) {
{
Value X_85479 = ({ const Value t202504[] = {Value(a2_85474), b_85475, Value((e_85478 / 10.0))}; call(G.mix3_265, undefined, t202504, uint32_t(3)); });
(void)({ const Value t202505 = c2_85471; ({ const Value t202506[] = {({ const Value t202507 = K2_85467; ({ const Value t202508[] = {X_85479, Value((z_85470 + 2.2))}; invoke(t202507, NM(523), SITE(127876), t202508, uint32_t(2)); }); }), ({ const Value t202509 = K2_85467; ({ const Value t202510[] = {f14084(X_85479, K2_85467), Value((z_85470 + 2.2))}; invoke(t202509, NM(524), SITE(127877), t202510, uint32_t(2)); }); })}; invoke(t202505, NM(276), SITE(127878), t202506, uint32_t(2)); }); });
}
} }
{ double e_85480 = 10.0;
for (; (e_85480 >= 0.0); (e_85480 = (e_85480 - 1.0))) {
{
Value X_85481 = ({ const Value t202512[] = {Value(a2_85474), b_85475, Value((e_85480 / 10.0))}; call(G.mix3_265, undefined, t202512, uint32_t(3)); });
(void)({ const Value t202513 = c2_85471; ({ const Value t202514[] = {({ const Value t202515 = K2_85467; ({ const Value t202516[] = {X_85481, Value(z_85470)}; invoke(t202515, NM(523), SITE(127879), t202516, uint32_t(2)); }); }), ({ const Value t202517 = K2_85467; ({ const Value t202518[] = {f14084(X_85481, K2_85467), Value(z_85470)}; invoke(t202517, NM(524), SITE(127880), t202518, uint32_t(2)); }); })}; invoke(t202513, NM(276), SITE(127881), t202514, uint32_t(2)); }); });
}
} }
(void)({ const Value t202519 = c2_85471; invoke(t202519, NM(277), SITE(127882), nullptr, uint32_t(0)); });
(void)({ const Value t202525 = ({ const Value t202520[] = {({ const Value t202521 = K2_85467; ({ const Value t202522[] = {({ const Value t202523 = get(K2_85467, NM(207), SITE(127883)); ({ const Value t202524[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t202523, NM(193), SITE(127884), t202524, uint32_t(1)); }); }), get(get(K2_85467, NM(207), SITE(127885)), NM(104), SITE(127886)), Value(0.08)}; invoke(t202521, NM(480), SITE(127887), t202522, uint32_t(3)); }); })}; call(css12_85472, undefined, t202520, uint32_t(1)); }); set(c2_85471, NM(27), t202525, SITE(127888)); t202525; });
(void)({ const Value t202526 = c2_85471; invoke(t202526, NM(204), SITE(127889), nullptr, uint32_t(0)); });
(void)({ const Value t202528 = ({ const Value t202527[] = {get(K2_85467, NM(49), SITE(127890)), Value(0.4)}; call(css12_85472, undefined, t202527, uint32_t(2)); }); set(c2_85471, NM(289), t202528, SITE(127891)); t202528; });
(void)({ const double t202529 = 0.8; set(c2_85471, NM(290), Value(t202529), SITE(127892)); t202529; });
(void)({ const Value t202530 = c2_85471; invoke(t202530, NM(291), SITE(127893), nullptr, uint32_t(0)); });
(void)({ const Value t202531 = c2_85471; invoke(t202531, NM(119), SITE(127894), nullptr, uint32_t(0)); });
{ double e_85482 = 1.0;
for (; (e_85482 < 6.0); (e_85482 = (e_85482 + 1.0))) {
{
double zz_85483 = (z_85470 + ((2.2 * e_85482) / 6.0));
(void)({ const Value t202533 = c2_85471; ({ const Value t202534[] = {({ const Value t202535 = K2_85467; ({ const Value t202536[] = {Value((a2_85474 + 0.4)), Value(zz_85483)}; invoke(t202535, NM(523), SITE(127895), t202536, uint32_t(2)); }); }), ({ const Value t202537 = K2_85467; ({ const Value t202538[] = {f14084(Value(a2_85474), K2_85467), Value(zz_85483)}; invoke(t202537, NM(524), SITE(127896), t202538, uint32_t(2)); }); })}; invoke(t202533, NM(326), SITE(127897), t202534, uint32_t(2)); }); });
(void)({ const Value t202539 = c2_85471; ({ const Value t202540[] = {({ const Value t202541 = K2_85467; ({ const Value t202542[] = {Value((num(b_85475) - 0.4)), Value(zz_85483)}; invoke(t202541, NM(523), SITE(127898), t202542, uint32_t(2)); }); }), ({ const Value t202543 = K2_85467; ({ const Value t202544[] = {f14084(b_85475, K2_85467), Value(zz_85483)}; invoke(t202543, NM(524), SITE(127899), t202544, uint32_t(2)); }); })}; invoke(t202539, NM(276), SITE(127900), t202540, uint32_t(2)); }); });
}
} }
(void)({ const Value t202548 = ({ const Value t202545[] = {({ const Value t202546 = get(K2_85467, NM(207), SITE(127901)); ({ const Value t202547[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t202546, NM(193), SITE(127902), t202547, uint32_t(1)); }); }), Value(0.5)}; call(css12_85472, undefined, t202545, uint32_t(2)); }); set(c2_85471, NM(289), t202548, SITE(127903)); t202548; });
(void)({ const double t202549 = 0.7; set(c2_85471, NM(290), Value(t202549), SITE(127904)); t202549; });
(void)({ const Value t202550 = c2_85471; invoke(t202550, NM(291), SITE(127905), nullptr, uint32_t(0)); });
(void)({ const Value t202551[] = {K2_85467, ({ Value t202552 = get(q2_85468, NM(103), SITE(127906)); add(t202552, Value(((w_85473 - 1.0) * std::sin((num(get(K2_85467, NM(507), SITE(127907))) * 0.08))))); }), Value((z_85470 + 1.4)), get(q2_85468, NM(532), SITE(127908)), made(SHAPE(2085), {Value((num(get(K2_85467, NM(507), SITE(127909))) * 1.8)), Value(((std::cos((num(get(K2_85467, NM(507), SITE(127910))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(1081)})}; call(G.farmer_3251, undefined, t202551, uint32_t(5)); });
return undefined;
}
// folk4 106497
Value f14319(Value X_87198, Value z_87199, Value q2_87200, Value c2_87193, Value P15_87191, Value K2_87188) { 
(void)({ const Value t207507 = c2_87193; invoke(t207507, NM(35), SITE(130901), nullptr, uint32_t(0)); });
(void)({ const Value t207508 = c2_87193; ({ const Value t207509[] = {Value(0.0), Value(({ double t207516 = (num(({ const Value t207510 = P15_87191; ({ const Value t207511[] = {Value(0.0)}; invoke(t207510, NM(485), SITE(130902), t207511, uint32_t(1)); }); })) - 1.0); (t207516 - num(({ const Value t207512 = K2_87188; ({ const Value t207513[] = {({ const Value t207514 = get(K2_87188, NM(104), SITE(130903)); ({ const Value t207515[] = {X_87198, z_87199}; invoke(t207514, NM(81), SITE(130904), t207515, uint32_t(2)); }); }), z_87199}; invoke(t207512, NM(524), SITE(130905), t207513, uint32_t(2)); }); }))); }))}; invoke(t207508, NM(187), SITE(130906), t207509, uint32_t(2)); }); });
(void)({ const Value t207517 = K2_87188; ({ const Value t207518[] = {X_87198, z_87199, q2_87200}; invoke(t207517, NM(579), SITE(130907), t207518, uint32_t(3)); }); });
(void)({ const Value t207519 = c2_87193; invoke(t207519, NM(40), SITE(130908), nullptr, uint32_t(0)); });
return undefined;
}
// species 107391
Value w14401(const Call& c) { (void)c;     Value r4_87597 = c[0]; 
return (less(r4_87597, Value(0.4), 0) ? listed({TX(2230), Value(4.0), Value(7.0)}) : (less(r4_87597, Value(0.64), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87597, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2017), Value(0.8), Value(1.8)}))));
}
// helmets 108344
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87701 = c[0]; 
const Value t208638 = S44_87701; needObject(t208638); Value P15_87702 = get(t208638, NM(892), SITE(131581)); Value mat5_87703 = get(t208638, NM(484), SITE(131582));
(void)({ const Value t208639 = P15_87702; ({ const Value t208640[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t208641[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87703, undefined, t208641, uint32_t(1)); }), get(S44_87701, NM(407), SITE(131583))}; invoke(t208639, NM(210), SITE(131584), t208640, uint32_t(3)); }); });
{ double k_87704 = 0.0;
for (; (k_87704 < 3.0); (k_87704 = (k_87704 + 1.0))) {
(void)({ const Value t208643 = P15_87702; ({ const Value t208644[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87704 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87704 * 0.6)))})})}), ({ const Value t208645[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87703, undefined, t208645, uint32_t(1)); }), get(S44_87701, NM(407), SITE(131585))}; invoke(t208643, NM(210), SITE(131586), t208644, uint32_t(3)); }); });
} }
(void)({ const Value t208646 = S44_87701; ({ const Value t208647[] = {Value(function(w14453, "", 0, {S44_87701, P15_87702, mat5_87703}, 2))}; invoke(t208646, NM(233), SITE(131587), t208647, uint32_t(1)); }); });
(void)({ const Value t208648[] = {S44_87701, Value(2.5)}; call(G.seller2_3382, undefined, t208648, uint32_t(2)); });
(void)({ const Value t208649[] = {S44_87701, listed({Value(0.4)})}; call(G.buyers2_3383, undefined, t208649, uint32_t(2)); });
if (less(({ const Value t208650 = S44_87701; ({ const Value t208651[] = {Value(3.0)}; invoke(t208650, NM(61), SITE(131588), t208651, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208652[] = {S44_87701, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7731, undefined, t208652, uint32_t(5)); });
}
return undefined;
}
// function 108405
Value w14462(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87732 = c.fn->held_()[0];   
return ({ const Value t208757[] = {S44_87732, Value(2.6), Value(1.0), made(SHAPE(124), {TX(636), Value((-1.0))})}; call(G.sit_3381, undefined, t208757, uint32_t(4)); });
}
// function 109565
Value w14558(const Call& c) { (void)c;   const Value z_88033 = c.fn->held_()[0]; const Value K2_88031 = c.fn->held_()[1];  Value X_88039 = c[0]; 
return (less(z_88033, Value(52.0), 0) ? ({ const Value t209316 = get(K2_88031, NM(515), SITE(131969)); ({ const Value t209317[] = {X_88039}; invoke(t209316, NM(42), SITE(131970), t209317, uint32_t(1)); }); }) : ({ const Value t209318 = get(K2_88031, NM(104), SITE(131971)); ({ const Value t209319[] = {X_88039, z_88033}; invoke(t209318, NM(81), SITE(131972), t209319, uint32_t(2)); }); }));
}
// seaoats 109703
Value w14584(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209500[] = {G.seaoats_3461}; call(G.soft4_3462, undefined, t209500, uint32_t(1)); });
}
// function 109749
Value w14590(const Call& c) { (void)c;   const Value k_88156 = c.fn->held_()[0];  Value q2_88157 = c[0]; 
return Value((truthy(element(q2_88157, k_88156)) ? 1.0 : 0.0));
}
// mailbox 111305
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89057 = c[0]; Value q2_89058 = c[1]; Value T6_89059 = c[2]; 
Value P15_89060 = ({ const Value t212376[] = {K2_89057, T6_89059}; call(G.small6_3446, undefined, t212376, uint32_t(2)); }); Value f3_89061 = get(T6_89059, NM(204), SITE(133790)); double k_89062 = (truthy(({ const Value t212383 = get(({ Value t212381 = get(K2_89057, NM(619), SITE(133793)); element(t212381, get(K2_89057, NM(620), SITE(133794))); }), NM(699), SITE(133795)); truthy(t212383) ? t212383 : get(({ Value t212382 = get(K2_89057, NM(619), SITE(133796)); element(t212382, get(K2_89057, NM(620), SITE(133797))); }), NM(3343), SITE(133798)); })) ? double(i32((num(({ const Value t212377 = T6_89059; ({ const Value t212378[] = {Value(1.0)}; invoke(t212377, NM(61), SITE(133791), t212378, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t212379 = T6_89059; ({ const Value t212380[] = {Value(1.0)}; invoke(t212379, NM(61), SITE(133792), t212380, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t212384 = P15_89060; ({ const Value t212385[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t212386[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_89061, undefined, t212386, uint32_t(1)); }), Value(1.8)}; invoke(t212384, NM(210), SITE(133799), t212385, uint32_t(3)); }); });
if ((k_89062 == 0.0)) {
{
Value g_89063 = ({ const Value t212387[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_89061, undefined, t212387, uint32_t(1)); });
(void)({ const Value t212388 = P15_89060; ({ const Value t212389[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_89063}; invoke(t212388, NM(487), SITE(133800), t212389, uint32_t(2)); }); });
(void)({ const Value t212390 = P15_89060; ({ const Value t212391[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_89063}; invoke(t212390, NM(722), SITE(133801), t212391, uint32_t(2)); }); });
(void)({ const Value t212392 = P15_89060; ({ const Value t212393[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t212394 = K2_89057; ({ const Value t212395[] = {G.BLACK15_3436}; invoke(t212394, NM(479), SITE(133802), t212395, uint32_t(1)); }); }), Value(false)}; invoke(t212392, NM(349), SITE(133803), t212393, uint32_t(5)); }); });
}
} else {
if ((k_89062 == 1.0)) {
{
(void)({ const Value t212396 = P15_89060; ({ const Value t212397[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t212398[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_89061, undefined, t212398, uint32_t(1)); })}; invoke(t212396, NM(349), SITE(133804), t212397, uint32_t(4)); }); });
(void)({ const Value t212399 = P15_89060; ({ const Value t212400[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t212401[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_89061, undefined, t212401, uint32_t(1)); })}; invoke(t212399, NM(487), SITE(133805), t212400, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t212402 = P15_89060; ({ const Value t212403[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t212404[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_89061, undefined, t212404, uint32_t(1)); })}; invoke(t212402, NM(722), SITE(133806), t212403, uint32_t(2)); }); });
(void)({ const Value t212405 = P15_89060; ({ const Value t212406[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t212407[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_89061, undefined, t212407, uint32_t(1)); }), Value(false)}; invoke(t212405, NM(488), SITE(133807), t212406, uint32_t(6)); }); });
}
}
}
return undefined;
}
// tortoise 111432
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89169 = c[0]; Value q2_89170 = c[1]; Value T6_89171 = c[2]; 
const Value t212703 = listOf(({ const Value t212702[] = {get(K2_89169, NM(507), SITE(134017)), Value(0.06), Value(3.0)}; call(G.turn_3477, undefined, t212702, uint32_t(3)); })); Value at19_89172 = element(t212703, 0.0); Value dir_89173 = element(t212703, 1.0);
(void)({ const Value t212704 = K2_89169; ({ const Value t212705[] = {TX(1477), add(get(q2_89170, NM(103), SITE(134018)), at19_89172), get(q2_89170, NM(522), SITE(134019)), made(SHAPE(2126), {dir_89173, TX(758), Value(1.7)})}; invoke(t212704, NM(1161), SITE(134020), t212705, uint32_t(4)); }); });
return undefined;
}
// S_3 111514
Value f14727(Value l_89246, double k_89243) { 
return ({ const Value t212931 = l_89246; ({ const Value t212932[] = {Value(function(w14728, "", 1, {Value(k_89243)}, 2))}; invoke(t212931, NM(16), SITE(134174), t212932, uint32_t(1)); }); });
}
// function 112580
Value w14778(const Call& c) { (void)c;   const Value a2_89476 = c.fn->held_()[0]; const Value b_89477 = c.fn->held_()[1]; const Value n3_89478 = c.fn->held_()[2]; const Value y02_89479 = c.fn->held_()[3]; const Value y12_89480 = c.fn->held_()[4];  Value __89481 = c[0]; Value e_89482 = c[1]; 
return listed({listed({add(a2_89476, Value((((num(b_89477) - num(a2_89476)) * num(e_89482)) / num(n3_89478)))), y02_89479}), listed({add(a2_89476, Value((((num(b_89477) - num(a2_89476)) * num(e_89482)) / num(n3_89478)))), y12_89480})});
}
// oysterdock 113032
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89773 = c[0]; Value i_89774 = c[1]; Value T6_89775 = c[2]; 
Value F6_89776 = ({ const Value t214440[] = {K2_89773, i_89774, T6_89775}; call(G.float_3447, undefined, t214440, uint32_t(3)); }); Value P15_89777 = ({ const Value t214441[] = {K2_89773, ({ const Value t214442 = F6_89776; ({ const Value t214443[] = {Value(0.0)}; invoke(t214442, NM(481), SITE(134998), t214443, uint32_t(1)); }); }), ({ const Value t214444 = F6_89776; ({ const Value t214445[] = {Value(1.2)}; invoke(t214444, NM(485), SITE(134999), t214445, uint32_t(1)); }); }), get(F6_89776, NM(302), SITE(135000)), get(T6_89775, NM(49), SITE(135001))}; call(G.pen5_3198, undefined, t214441, uint32_t(5)); }); const Value t214446 = T6_89775; needObject(t214446); Value mat5_89778 = get(t214446, NM(484), SITE(135002)); Value r4_89779 = get(t214446, NM(61), SITE(135003)); Value wood5_89780 = ({ const Value t214447[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89778, undefined, t214447, uint32_t(1)); }); Value Q6_89781 = ({ const Value t214448[] = {K2_89773, i_89774, T6_89775, add(get(i_89774, NM(522), SITE(135004)), Value(6.0))}; call(G.float_3447, undefined, t214448, uint32_t(4)); });
(void)({ const Value t214449 = P15_89777; ({ const Value t214450[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89780}; invoke(t214449, NM(488), SITE(135005), t214450, uint32_t(5)); }); });
(void)({ const Value t214451 = P15_89777; ({ const Value t214452[] = {({ const Value t214453[] = {P15_89777, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3548, undefined, t214453, uint32_t(6)); }), wood5_89780, Value(Jmax(1.3, (0.24 * num(get(P15_89777, NM(302), SITE(135006))))))}; invoke(t214451, NM(210), SITE(135007), t214452, uint32_t(3)); }); });
(void)({ const Value t214454[] = {K2_89773, P15_89777, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t214455[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89778, undefined, t214455, uint32_t(1)); }), ({ const Value t214456[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89778, undefined, t214456, uint32_t(1)); }), Value(double(i32(num(get(i_89774, NM(516), SITE(135008)))) & i32(1023.0))), made(SHAPE(2131), {Value(3.0), Value(2.0)})}; call(G.cabin_3547, undefined, t214454, uint32_t(10)); });
(void)({ const Value t214457 = P15_89777; ({ const Value t214458[] = {({ Value t214459 = listed({TX(13466), TX(13467), TX(13468)}); element(t214459, Jmod(num(get(i_89774, NM(516), SITE(135009))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t214460[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89778, undefined, t214460, uint32_t(1)); })}; invoke(t214457, NM(39), SITE(135010), t214458, uint32_t(5)); }); });
(void)({ const Value t214461 = P15_89777; ({ const Value t214462[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t214463[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89778, undefined, t214463, uint32_t(1)); })}; invoke(t214461, NM(487), SITE(135011), t214462, uint32_t(2)); }); });
{ double e_89782 = 0.0;
for (; (e_89782 < 14.0); (e_89782 = (e_89782 + 1.0))) {
(void)({ const Value t214465 = P15_89777; ({ const Value t214466[] = {Value(((-2.6) + (7.0 * num(({ const Value t214467[] = {Value(e_89782)}; call(r4_89779, undefined, t214467, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t214468[] = {Value((e_89782 + 20.0))}; call(r4_89779, undefined, t214468, uint32_t(1)); }))))), Value(0.2), ({ const Value t214469[] = {(truthy(double(i32(e_89782) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89778, undefined, t214469, uint32_t(1)); }), Value(false)}; invoke(t214465, NM(349), SITE(135012), t214466, uint32_t(5)); }); });
} }
{ double e_89783 = 0.0;
for (; (e_89783 < 3.0); (e_89783 = (e_89783 + 1.0))) {
{
double x_89784 = (10.0 + (e_89783 * 9.0)); double b_89785 = (0.06 * std::sin(num(({ Value t214471 = get(K2_89773, NM(507), SITE(135013)); add(t214471, Value((e_89783 * 2.0))); })))); Value B14_89786 = ({ const Value t214472[] = {K2_89773, ({ const Value t214473 = Q6_89781; ({ const Value t214474[] = {Value(0.0)}; invoke(t214473, NM(481), SITE(135014), t214474, uint32_t(1)); }); }), ({ const Value t214475 = Q6_89781; ({ const Value t214476[] = {Value(b_89785)}; invoke(t214475, NM(485), SITE(135015), t214476, uint32_t(1)); }); }), get(Q6_89781, NM(302), SITE(135016)), get(Q6_89781, NM(190), SITE(135017))}; call(G.pen5_3198, undefined, t214472, uint32_t(5)); });
(void)({ const Value t214477[] = {K2_89773, B14_89786, Value(x_89784), Value(6.6), ({ const Value t214478[] = {(truthy(double(i32(e_89783) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89778, undefined, t214478, uint32_t(1)); }), made(SHAPE(575), {Value(0.6)})}; call(G.boat2_3432, undefined, t214477, uint32_t(6)); });
(void)({ const Value t214479 = B14_89786; ({ const Value t214480[] = {Value((x_89784 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t214481[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89778, undefined, t214481, uint32_t(1)); })}; invoke(t214479, NM(488), SITE(135018), t214480, uint32_t(5)); }); });
if (truthy(({ const bool t214483 = !(e_89783 == 1.0); !t214483 ? Value(t214483) : ({ const Value t214482[] = {K2_89773}; call(G.day13_3513, undefined, t214482, uint32_t(1)); }); }))) {
{
(void)({ const Value t214484[] = {K2_89773, B14_89786, Value((x_89784 - 1.6)), Value(0.7), ({ const Value t214485[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89778, undefined, t214485, uint32_t(1)); }), ({ const Value t214486[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89778, undefined, t214486, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214484, uint32_t(7)); });
double s2_89787 = (0.4 * std::sin(({ double t214487 = (num(get(K2_89773, NM(507), SITE(135019))) * 1.4); (t214487 + e_89783); })));
(void)({ const Value t214488 = B14_89786; ({ const Value t214489[] = {listed({listed({listed({Value((x_89784 - 1.5)), Value(1.6)}), listed({Value((x_89784 - 4.6)), Value(((-0.3) + (s2_89787 * 0.2)))})}), listed({listed({Value((x_89784 - 1.7)), Value((3.6 + s2_89787))}), listed({Value((x_89784 - 3.9)), Value((-0.3))})})}), ({ const Value t214490[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89778, undefined, t214490, uint32_t(1)); }), Value(1.2)}; invoke(t214488, NM(210), SITE(135020), t214489, uint32_t(3)); }); });
}
} else {
(void)({ const Value t214491 = B14_89786; ({ const Value t214492[] = {listed({listed({listed({Value((x_89784 - 3.0)), Value(1.0)}), listed({Value((x_89784 + 1.0)), Value(3.4)})})}), ({ const Value t214493[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89778, undefined, t214493, uint32_t(1)); }), Value(1.2)}; invoke(t214491, NM(210), SITE(135021), t214492, uint32_t(3)); }); });
}
}
} }
for (Walk t214494(listed({Value(7.0), Value(13.0)})); t214494.next();) { Value a2_89788 = t214494.now();
(void)({ const Value t214495 = K2_89773; ({ const Value t214496[] = {TX(1251), add(get(i_89774, NM(103), SITE(135022)), a2_89788), get(i_89774, NM(522), SITE(135023)), made(SHAPE(2118), {({ const Value t214497 = P15_89777; ({ const Value t214498[] = {Value(1.05)}; invoke(t214497, NM(485), SITE(135024), t214498, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t214495, NM(1161), SITE(135025), t214496, uint32_t(4)); }); });
}
(void)({ const Value t214499[] = {K2_89773, P15_89777, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214499, uint32_t(6)); });
return undefined;
}
// S02 113727
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90279 = c[0]; Value T6_90280 = c[1]; Value t216158 = c[2]; if (t216158.undef()) t216158 = Value(1.0); Value dir_90281 = t216158; 
(void)({ const double t216159 = 0.9; set(get(K2_90279, NM(186), SITE(135913)), NM(290), Value(t216159), SITE(135914)); t216159; });
return ({ const Value t216160[] = {K2_90279, get(T6_90280, NM(7), SITE(135915)), get(T6_90280, NM(8), SITE(135916)), get(T6_90280, NM(302), SITE(135917)), get(T6_90280, NM(190), SITE(135918)), dir_90281}; call(G.pen5_3198, undefined, t216160, uint32_t(6)); });
}
// raccoons 114017
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90512 = c[0]; Value q2_90513 = c[1]; Value T6_90514 = c[2]; 
Value P15_90515 = ({ const Value t216772[] = {K2_90512, T6_90514}; call(G.S02_3550, undefined, t216772, uint32_t(2)); }); Value f3_90516 = get(T6_90514, NM(204), SITE(136265));
(void)({ const Value t216773 = P15_90515; ({ const Value t216774[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t216775[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90516, undefined, t216775, uint32_t(1)); })}; invoke(t216773, NM(487), SITE(136266), t216774, uint32_t(2)); }); });
(void)({ const Value t216776 = P15_90515; ({ const Value t216777[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t216778[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90516, undefined, t216778, uint32_t(1)); })}; invoke(t216776, NM(487), SITE(136267), t216777, uint32_t(2)); }); });
{ double e_90517 = 0.0;
for (; (e_90517 < 3.0); (e_90517 = (e_90517 + 1.0))) {
{
Value a2_90518 = ({ Value t216780 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t216780, e_90517); }); double b_90519 = ((e_90517 == 1.0) ? 0.92 : 0.0); double d_90520 = ((e_90517 == 2.0) ? (-1.0) : 1.0); Value g_90521 = ({ const Value t216781[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90516, undefined, t216781, uint32_t(1)); });
(void)({ const Value t216782 = P15_90515; ({ const Value t216783[] = {listed({listed({Value((num(a2_90518) - (0.3 * d_90520))), Value(b_90519)}), listed({Value((num(a2_90518) - (0.36 * d_90520))), Value((b_90519 + 0.36)), a2_90518, Value((b_90519 + 0.34))}), listed({add(a2_90518, Value((0.3 * d_90520))), Value((b_90519 + 0.3)), add(a2_90518, Value((0.28 * d_90520))), Value(b_90519)})}), g_90521}; invoke(t216782, NM(722), SITE(136268), t216783, uint32_t(2)); }); });
double h4_90522 = ((b_90519 + 0.34) + (0.03 * std::sin(({ double t216784 = (num(get(K2_90512, NM(507), SITE(136269))) * 2.0); (t216784 + e_90517); })))); double W9_90523 = Jmax(1.6, (0.12 * num(get(T6_90514, NM(302), SITE(136270)))));
(void)({ const Value t216785 = P15_90515; ({ const Value t216786[] = {listed({listed({add(a2_90518, Value((0.2 * d_90520))), Value((h4_90522 + 0.06))}), listed({add(a2_90518, Value((0.22 * d_90520))), Value((h4_90522 + 0.2))}), listed({add(a2_90518, Value((0.3 * d_90520))), Value((h4_90522 + 0.1))})}), g_90521}; invoke(t216785, NM(487), SITE(136271), t216786, uint32_t(2)); }); });
(void)({ const Value t216787 = P15_90515; ({ const Value t216788[] = {listed({listed({add(a2_90518, Value((0.32 * d_90520))), Value((h4_90522 + 0.1))}), listed({add(a2_90518, Value((0.38 * d_90520))), Value((h4_90522 + 0.19))}), listed({add(a2_90518, Value((0.4 * d_90520))), Value((h4_90522 + 0.06))})}), g_90521}; invoke(t216787, NM(487), SITE(136272), t216788, uint32_t(2)); }); });
(void)({ const Value t216789 = P15_90515; ({ const Value t216790[] = {listed({listed({add(a2_90518, Value((0.18 * d_90520))), Value((h4_90522 + 0.02))}), listed({add(a2_90518, Value((0.28 * d_90520))), Value((h4_90522 + 0.12))}), listed({add(a2_90518, Value((0.4 * d_90520))), Value((h4_90522 + 0.08))}), listed({add(a2_90518, Value((0.52 * d_90520))), Value((h4_90522 - 0.06))}), listed({add(a2_90518, Value((0.34 * d_90520))), Value((h4_90522 - 0.11))}), listed({add(a2_90518, Value((0.2 * d_90520))), Value((h4_90522 - 0.08))})}), g_90521}; invoke(t216789, NM(487), SITE(136273), t216790, uint32_t(2)); }); });
(void)({ const Value t216791 = P15_90515; ({ const Value t216792[] = {listed({listed({add(a2_90518, Value((0.26 * d_90520))), Value((h4_90522 + 0.05))}), listed({add(a2_90518, Value((0.42 * d_90520))), Value((h4_90522 + 0.04))}), listed({add(a2_90518, Value((0.44 * d_90520))), Value((h4_90522 - 0.02))}), listed({add(a2_90518, Value((0.28 * d_90520))), Value((h4_90522 - 0.02))})}), ({ const Value t216793[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90516, undefined, t216793, uint32_t(1)); }), Value(false)}; invoke(t216791, NM(487), SITE(136274), t216792, uint32_t(3)); }); });
(void)({ const Value t216794 = P15_90515; ({ const Value t216795[] = {listed({listed({listed({Value((num(a2_90518) - (0.3 * d_90520))), Value((b_90519 + 0.1))}), listed({Value((num(a2_90518) - (0.68 * d_90520))), Value((b_90519 + 0.16))})})}), g_90521, Value(W9_90523)}; invoke(t216794, NM(210), SITE(136275), t216795, uint32_t(3)); }); });
(void)({ const Value t216796 = P15_90515; ({ const Value t216797[] = {({ const Value t216798 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216799[] = {Value(function(w14923, "", 1, {a2_90518, Value(d_90520), Value(b_90519)}, 2))}; invoke(t216798, NM(16), SITE(136276), t216799, uint32_t(1)); }); }), ({ const Value t216800[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90516, undefined, t216800, uint32_t(1)); }), Value(W9_90523)}; invoke(t216796, NM(210), SITE(136277), t216797, uint32_t(3)); }); });
if (less(get(K2_90512, NM(1436), SITE(136278)), Value(0.3), 1)) {
{
(void)({ Value t216804 = get(K2_90512, NM(186), SITE(136280)); ({ const Value t216803 = ({ const Value t216801 = K2_90512; ({ const Value t216802[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216801, NM(479), SITE(136279), t216802, uint32_t(2)); }); }); set(t216804, NM(27), t216803, SITE(136281)); t216803; }); });
(void)({ const Value t216805 = get(K2_90512, NM(186), SITE(136282)); ({ const Value t216806[] = {({ const Value t216807 = P15_90515; ({ const Value t216808[] = {add(a2_90518, Value((0.32 * d_90520)))}; invoke(t216807, NM(481), SITE(136283), t216808, uint32_t(1)); }); }), ({ const Value t216809 = P15_90515; ({ const Value t216810[] = {Value((b_90519 + 0.37))}; invoke(t216809, NM(485), SITE(136284), t216810, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216805, NM(46), SITE(136285), t216806, uint32_t(4)); }); });
}
}
}
} }
{ double e_90525 = 0.0;
for (; (e_90525 < 4.0); (e_90525 = (e_90525 + 1.0))) {
(void)({ const Value t216812 = P15_90515; ({ const Value t216813[] = {Value(((-1.8) + (e_90525 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216814[] = {({ Value t216815 = G.LOUD_3542; element(t216815, e_90525); })}; call(f3_90516, undefined, t216814, uint32_t(1)); }), Value(false)}; invoke(t216812, NM(488), SITE(136286), t216813, uint32_t(6)); }); });
} }
return undefined;
}
// function 114600
Value w14980(const Call& c) { (void)c;     Value e_90720 = c[0]; 
return Value(less(get(get(e_90720, NM(504), SITE(136524)), NM(542), SITE(136525)), Value(0.3), 0));
}
// function 114642
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value e_90722 = c[0]; 
return ({ const Value t217233 = ({ const Value t217232[] = {e_90722}; call(G.day15_3583, undefined, t217232, uint32_t(1)); }); !truthy(t217233) ? t217233 : Value(less(get(get(e_90722, NM(504), SITE(136526)), NM(608), SITE(136527)), Value(14.0), 1)); });
}
// old 116492
Value w15147(const Call& c) { (void)c;     Value r4_91421 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91421))));
}
// function 117887
Value w15272(const Call& c) { (void)c;   const Value K2_91821 = c.fn->held_()[0]; const Value U2_91823 = c.fn->held_()[1];  Value q2_91827 = c[0]; 
return ({ const Value t219394 = K2_91821; ({ const Value t219395[] = {({ const Value t219396 = U2_91823; ({ const Value t219397[] = {q2_91827}; invoke(t219396, NM(892), SITE(137815), t219397, uint32_t(1)); }); })}; invoke(t219394, NM(479), SITE(137816), t219395, uint32_t(1)); }); });
}
// beaconmast 120277
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92282 = c[0]; Value q2_92283 = c[1]; Value T6_92284 = c[2]; 
Value P15_92285 = ({ const Value t220556[] = {K2_92282, T6_92284}; call(G.small8_3863, undefined, t220556, uint32_t(2)); }); Value f3_92286 = get(T6_92284, NM(204), SITE(138493)); double on14_92287 = ((Jmod(num(({ double t220559 = (num(get(K2_92282, NM(507), SITE(138494))) * 0.6); add(Value(t220559), ({ const Value t220557 = q2_92283; ({ const Value t220558[] = {Value(1.0)}; invoke(t220557, NM(61), SITE(138495), t220558, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t220560 = P15_92285; ({ const Value t220561[] = {f3745(P15_92285, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t220560, NM(210), SITE(138496), t220561, uint32_t(3)); }); });
(void)({ const Value t220562 = P15_92285; ({ const Value t220563[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t220564[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_92286, undefined, t220564, uint32_t(1)); })}; invoke(t220562, NM(488), SITE(138497), t220563, uint32_t(5)); }); });
(void)({ Value t220568 = get(K2_92282, NM(186), SITE(138499)); ({ const Value t220567 = ({ const Value t220565 = K2_92282; ({ const Value t220566[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_92287)))}; invoke(t220565, NM(479), SITE(138498), t220566, uint32_t(2)); }); }); set(t220568, NM(27), t220567, SITE(138500)); t220567; }); });
(void)({ const Value t220569 = get(K2_92282, NM(186), SITE(138501)); ({ const Value t220570[] = {({ const Value t220571 = P15_92285; ({ const Value t220572[] = {Value((-0.26))}; invoke(t220571, NM(481), SITE(138502), t220572, uint32_t(1)); }); }), ({ const Value t220573 = P15_92285; ({ const Value t220574[] = {Value(6.96)}; invoke(t220573, NM(485), SITE(138503), t220574, uint32_t(1)); }); }), Value((0.52 * num(get(T6_92284, NM(302), SITE(138504))))), Value((0.5 * num(get(T6_92284, NM(302), SITE(138505)))))}; invoke(t220569, NM(46), SITE(138506), t220570, uint32_t(4)); }); });
if ((on14_92287 > 0.5)) {
(void)({ const Value t220575[] = {K2_92282, ({ const Value t220576 = P15_92285; ({ const Value t220577[] = {Value(0.0)}; invoke(t220576, NM(481), SITE(138507), t220577, uint32_t(1)); }); }), ({ const Value t220578 = P15_92285; ({ const Value t220579[] = {Value(6.8)}; invoke(t220578, NM(485), SITE(138508), t220579, uint32_t(1)); }); }), Value((5.0 * num(get(T6_92284, NM(302), SITE(138509))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_92282, NM(207), SITE(138510)), NM(65), SITE(138511))))))}; call(G.glow3_3199, undefined, t220575, uint32_t(6)); });
}
(void)({ const Value t220580 = P15_92285; ({ const Value t220581[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t220582[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_92286, undefined, t220582, uint32_t(1)); })}; invoke(t220580, NM(488), SITE(138512), t220581, uint32_t(5)); }); });
return undefined;
}
// glass 120610
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92445 = c[0]; Value i_92446 = c[1]; Value B14_92447 = c[2]; Value T6_92448 = c[3]; Value P15_92449 = c[4]; Value mat5_92450 = c[5]; Value F6_92451 = c[6]; 
const Value t221159 = K2_92445; needObject(t221159); Value c2_92452 = get(t221159, NM(186), SITE(138804)); Value L5_92453 = get(t221159, NM(207), SITE(138805)); Value H7_92454 = Value(function(w15396, "H7", 1, {}, 2)); double n3_92455 = 14.0;
for (Walk t221160(listed({Value((-11.9)), Value(11.9)})); t221160.next();) { Value a2_92459 = t221160.now();
{
double y_92460 = (f15396(Value((num(a2_92459) / 14.0))) - 0.1);
(void)({ const Value t221161 = P15_92449; ({ const Value t221162[] = {listed({listed({Value((num(a2_92459) - 0.2)), Value(0.0)}), listed({Value((num(a2_92459) - 0.16)), Value((y_92460 - 1.6))}), listed({Value((num(a2_92459) - 0.3)), Value((y_92460 - 0.5)), Value((num(a2_92459) - 1.9)), Value(y_92460)}), listed({add(a2_92459, Value(1.9)), Value(y_92460)}), listed({add(a2_92459, Value(0.3)), Value((y_92460 - 0.5)), add(a2_92459, Value(0.16)), Value((y_92460 - 1.6))}), listed({add(a2_92459, Value(0.2)), Value(0.0)})}), ({ const Value t221163[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92450, undefined, t221163, uint32_t(1)); })}; invoke(t221161, NM(722), SITE(138806), t221162, uint32_t(2)); }); });
}
}
(void)({ const Value t221164 = c2_92452; invoke(t221164, NM(119), SITE(138807), nullptr, uint32_t(0)); });
{ double e_92461 = 0.0;
for (; (e_92461 <= n3_92455); (e_92461 = (e_92461 + 1.0))) {
(void)({ const Value t221166 = c2_92452; ({ const Value t221167[] = {({ const Value t221168 = B14_92447; ({ const Value t221169[] = {Value(((((e_92461 / n3_92455) * 2.0) - 1.0) * 14.0))}; invoke(t221168, NM(481), SITE(138808), t221169, uint32_t(1)); }); }), ({ const Value t221170 = B14_92447; ({ const Value t221171[] = {Value(f15396(Value((((e_92461 / n3_92455) * 2.0) - 1.0))))}; invoke(t221170, NM(485), SITE(138809), t221171, uint32_t(1)); }); })}; invoke(t221166, NM(276), SITE(138810), t221167, uint32_t(2)); }); });
} }
{ double e_92462 = n3_92455;
for (; (e_92462 >= 0.0); (e_92462 = (e_92462 - 1.0))) {
(void)({ const Value t221173 = c2_92452; ({ const Value t221174[] = {({ const Value t221175 = F6_92451; ({ const Value t221176[] = {Value(((((e_92462 / n3_92455) * 2.0) - 1.0) * 14.0))}; invoke(t221175, NM(481), SITE(138811), t221176, uint32_t(1)); }); }), ({ const Value t221177 = F6_92451; ({ const Value t221178[] = {Value(f15396(Value((((e_92462 / n3_92455) * 2.0) - 1.0))))}; invoke(t221177, NM(485), SITE(138812), t221178, uint32_t(1)); }); })}; invoke(t221173, NM(276), SITE(138813), t221174, uint32_t(2)); }); });
} }
(void)({ const Value t221179 = c2_92452; invoke(t221179, NM(277), SITE(138814), nullptr, uint32_t(0)); });
(void)({ const Value t221186 = ({ const Value t221180 = K2_92445; ({ const Value t221181[] = {({ const Value t221182 = K2_92445; ({ const Value t221183[] = {({ const Value t221184 = T6_92448; ({ const Value t221185[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t221184, NM(892), SITE(138815), t221185, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92453, NM(65), SITE(138816)))))}; invoke(t221182, NM(480), SITE(138817), t221183, uint32_t(3)); }); }), Value(0.62)}; invoke(t221180, NM(479), SITE(138818), t221181, uint32_t(2)); }); }); set(c2_92452, NM(27), t221186, SITE(138819)); t221186; });
(void)({ const Value t221187 = c2_92452; invoke(t221187, NM(204), SITE(138820), nullptr, uint32_t(0)); });
(void)({ const Value t221189 = ({ const Value t221188[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92450, undefined, t221188, uint32_t(1)); }); set(c2_92452, NM(289), t221189, SITE(138821)); t221189; });
(void)({ const double t221190 = Jmax(1.0, (0.1 * num(get(P15_92449, NM(302), SITE(138822))))); set(c2_92452, NM(290), Value(t221190), SITE(138823)); t221190; });
(void)({ const Value t221191 = c2_92452; invoke(t221191, NM(119), SITE(138824), nullptr, uint32_t(0)); });
{ double e_92463 = 0.0;
for (; (e_92463 <= n3_92455); (e_92463 = (e_92463 + 1.0))) {
{
double u_92464 = (((e_92463 / n3_92455) * 2.0) - 1.0);
(void)({ const Value t221193 = c2_92452; ({ const Value t221194[] = {({ const Value t221195 = B14_92447; ({ const Value t221196[] = {Value((u_92464 * 14.0))}; invoke(t221195, NM(481), SITE(138825), t221196, uint32_t(1)); }); }), ({ const Value t221197 = B14_92447; ({ const Value t221198[] = {Value(f15396(Value(u_92464)))}; invoke(t221197, NM(485), SITE(138826), t221198, uint32_t(1)); }); })}; invoke(t221193, NM(326), SITE(138827), t221194, uint32_t(2)); }); });
(void)({ const Value t221199 = c2_92452; ({ const Value t221200[] = {({ const Value t221201 = F6_92451; ({ const Value t221202[] = {Value((u_92464 * 14.0))}; invoke(t221201, NM(481), SITE(138828), t221202, uint32_t(1)); }); }), ({ const Value t221203 = F6_92451; ({ const Value t221204[] = {Value(f15396(Value(u_92464)))}; invoke(t221203, NM(485), SITE(138829), t221204, uint32_t(1)); }); })}; invoke(t221199, NM(276), SITE(138830), t221200, uint32_t(2)); }); });
}
} }
(void)({ const Value t221205 = c2_92452; invoke(t221205, NM(291), SITE(138831), nullptr, uint32_t(0)); });
Value top3_92456 = Value(array()); Value low9_92457 = Value(array());
{ double e_92465 = 0.0;
for (; (e_92465 <= n3_92455); (e_92465 = (e_92465 + 1.0))) {
{
double u_92466 = (((e_92465 / n3_92455) * 2.0) - 1.0);
(void)({ const Value t221207 = top3_92456; ({ const Value t221208[] = {listed({Value((u_92466 * 14.4)), Value((f15396(Value(u_92466)) + 0.5))})}; invoke(t221207, NM(2), SITE(138832), t221208, uint32_t(1)); }); });
(void)({ const Value t221209 = low9_92457; ({ const Value t221210[] = {listed({Value((u_92466 * 14.4)), Value((f15396(Value(u_92466)) - 0.06))})}; invoke(t221209, NM(1190), SITE(138833), t221210, uint32_t(1)); }); });
}
} }
{ double e_92467 = 0.0;
for (; (e_92467 < n3_92455); (e_92467 = (e_92467 + 1.0))) {
{
double u_92468 = ((((e_92467 + 0.5) / n3_92455) * 2.0) - 1.0);
(void)({ const Value t221212[] = {K2_92445, P15_92449, Value(((u_92468 * 14.4) - 1.0)), Value(((u_92468 * 14.4) + 1.0)), Value((f15396(Value(u_92468)) + 0.4)), Value(0.5), ({ double t221214 = e_92467; add(Value(t221214), ({ const Value t221213 = get(i_92446, NM(516), SITE(138834)); truthy(t221213) ? t221213 : Value(1.0); })); }), mat5_92450, Value(4.0)}; call(G.leaves2_3832, undefined, t221212, uint32_t(9)); });
}
} }
(void)({ const Value t221215 = P15_92449; ({ const Value t221216[] = {({ Arr* t221217 = array(2); spread(t221217, top3_92456); spread(t221217, low9_92457); Value{t221217}; }), ({ const Value t221218[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92450, undefined, t221218, uint32_t(1)); })}; invoke(t221215, NM(487), SITE(138835), t221216, uint32_t(2)); }); });
(void)({ const Value t221219[] = {K2_92445, B14_92447, H7_92454, Value(14.0), G.WARM22_3818}; call(G.lampsUnder_3836, undefined, t221219, uint32_t(5)); });
return undefined;
}
// function 121589
Value w15469(const Call& c) { (void)c;   const Value q2_92862 = c.fn->held_()[0]; const Value K2_92861 = c.fn->held_()[1];  Value X_92863 = c[0]; 
return (less(get(q2_92862, NM(522), SITE(139420)), Value(52.0), 0) ? ({ const Value t222156 = get(K2_92861, NM(515), SITE(139415)); ({ const Value t222157[] = {X_92863}; invoke(t222156, NM(42), SITE(139416), t222157, uint32_t(1)); }); }) : ({ const Value t222158 = get(K2_92861, NM(104), SITE(139417)); ({ const Value t222159[] = {X_92863, get(q2_92862, NM(522), SITE(139418))}; invoke(t222158, NM(81), SITE(139419), t222159, uint32_t(2)); }); }));
}
// ginkgo 122133
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value d_93056 = c[0]; 
return ({ const Value t222546[] = {d_93056, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3920, undefined, t222546, uint32_t(5)); });
}
// newyear 122140
Value w15523(const Call& c) { (void)c;     Value d_93063 = c[0]; 
return Value((less(d_93063, Value(361.0), 1) || less(d_93063, Value(8.0), 0)));
}
// treeOf 122493
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value k_93408 = c[0]; Value s2_93409 = c[1]; 
return ({ const Value t223138 = ({ Value t223136 = ({ const Value t223135 = ({ const Value t223133 = ({ Value t223128; t223128 = ({ const Value t223129 = G.POOL3_3962; if (t223129.none()) goto L223127; element(t223129, k_93408); }); L223127: t223128; }); truthy(t223133) ? t223133 : ({ Value t223131; t223131 = ({ const Value t223132 = element(G.HELD_3961, k_93408); if (t223132.none()) goto L223130; element(t223132, 0.0); }); L223130: t223131; }); }); truthy(t223135) ? t223135 : ({ const Value t223134[] = {Value(1.0), G.sugi_3944}; call(G.set7_3205, undefined, t223134, uint32_t(2)); }); }); element(t223136, Jmod(num(s2_93409), 6.0)); }); truthy(t223138) ? t223138 : element(({ const Value t223137[] = {Value(1.0), G.sugi_3944}; call(G.set7_3205, undefined, t223137, uint32_t(2)); }), 0.0); });
}
// grow2 122528
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93424 = c[0]; Value P15_93425 = c[1]; Value a2_93426 = c[2]; Value h4_93427 = c[3]; Value name_93428 = c[4]; Value s2_93429 = c[5]; Value q2_93430 = c[6]; Value t223194 = c[7]; if (t223194.undef()) t223194 = Value(0.0); Value y02_93431 = t223194; Value t223195 = c[8]; if (t223195.undef()) t223195 = Value(1.0); Value w_93432 = t223195; 
const Value t223196 = K2_93424; needObject(t223196); Value c2_93433 = get(t223196, NM(186), SITE(139912)); Value g_93434 = ({ const Value t223197[] = {name_93428, s2_93429}; call(G.treeOf_3965, undefined, t223197, uint32_t(2)); }); Value l_93435 = (truthy(({ const Value t223199 = get(g_93434, NM(51), SITE(139917)); !truthy(t223199) ? t223199 : Value(((num(h4_93427) * num(get(P15_93425, NM(302), SITE(139918)))) > 16.0)); })) ? get(g_93434, NM(51), SITE(139913)) : (truthy(get(g_93434, NM(57), SITE(139916))) ? listed({get(g_93434, NM(57), SITE(139914))}) : ({ const Value t223198 = get(g_93434, NM(51), SITE(139915)); truthy(t223198) ? t223198 : listed({g_93434}); }))); Value at19_93436 = Value(function(w15582, "at19", 1, {P15_93425, a2_93426, h4_93427, w_93432, y02_93431}, 2));
Value col_93438 = ({ const Value t223207 = ({ const Value t223206 = ({ const Value t223203 = q2_93430; truthy(t223203) ? t223203 : ({ Value t223201; t223201 = ({ const Value t223202 = get(K2_93424, NM(3372), SITE(139919)); if (t223202.none()) goto L223200; element(t223202, name_93428); }); L223200: t223201; }); }); truthy(t223206) ? t223206 : element(({ const Value t223204[] = {get(get(K2_93424, NM(104), SITE(139920)), NM(1082), SITE(139921)), ({ const Value t223205[] = {K2_93424}; call(G.dayOf2_3916, undefined, t223205, uint32_t(1)); })}; call(G.season3_3968, undefined, t223204, uint32_t(2)); }), name_93428); }); truthy(t223207) ? t223207 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t223208 = c2_93433; invoke(t223208, NM(119), SITE(139922), nullptr, uint32_t(0)); });
for (Walk t223209(l_93435); t223209.next();) { Value e_93444 = t223209.now();
if (less(lengthOf(e_93444, SITE(139923)), Value(2.0), 1)) {
(void)f15583(e_93444, c2_93433, at19_93436);
}
}
(void)({ const Value t223215 = (equal(Value(kindOf(col_93438)), TX(495)) ? col_93438 : ({ const Value t223211 = ({ const Value t223210[] = {K2_93424}; call(G.near6_3195, undefined, t223210, uint32_t(1)); }); ({ const Value t223212[] = {(truthy(get(K2_93424, NM(512), SITE(139925))) ? ({ const Value t223213 = K2_93424; ({ const Value t223214[] = {col_93438, Value(0.7)}; invoke(t223213, NM(512), SITE(139924), t223214, uint32_t(2)); }); }) : col_93438)}; call(t223211, undefined, t223212, uint32_t(1)); }); })); set(c2_93433, NM(27), t223215, SITE(139926)); t223215; });
(void)({ const Value t223216 = c2_93433; invoke(t223216, NM(204), SITE(139927), nullptr, uint32_t(0)); });
if (truthy(({ const Value t223217 = get(g_93434, NM(52), SITE(139928)); !truthy(t223217) ? t223217 : Value(((num(h4_93427) * num(get(P15_93425, NM(302), SITE(139929)))) > 16.0)); }))) {
{
(void)({ const Value t223218 = c2_93433; invoke(t223218, NM(119), SITE(139930), nullptr, uint32_t(0)); });
(void)f15583(get(g_93434, NM(52), SITE(139931)), c2_93433, at19_93436);
(void)({ const Value t223222 = ({ const Value t223220 = ({ const Value t223219[] = {K2_93424}; call(G.near6_3195, undefined, t223219, uint32_t(1)); }); ({ const Value t223221[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t223220, undefined, t223221, uint32_t(1)); }); }); set(c2_93433, NM(27), t223222, SITE(139932)); t223222; });
(void)({ const Value t223223 = c2_93433; invoke(t223223, NM(204), SITE(139933), nullptr, uint32_t(0)); });
}
}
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
// taxirank 126877
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95024 = c[0]; Value q2_95025 = c[1]; Value T6_95026 = c[2]; 
Value P15_95027 = ({ const Value t227184[] = {K2_95024, T6_95026}; call(G.at11_4075, undefined, t227184, uint32_t(2)); });
(void)({ const Value t227185[] = {K2_95024, P15_95027, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4086, undefined, t227185, uint32_t(6)); });
(void)({ const Value t227186 = P15_95027; ({ const Value t227187[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t227189 = ({ const Value t227188[] = {K2_95024}; call(G.near6_3195, undefined, t227188, uint32_t(1)); }); ({ const Value t227190[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t227189, undefined, t227190, uint32_t(1)); }); }), Value(1.4)}; invoke(t227186, NM(210), SITE(142023), t227187, uint32_t(3)); }); });
(void)({ const Value t227191 = P15_95027; ({ const Value t227192[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t227194 = ({ const Value t227193[] = {K2_95024}; call(G.near6_3195, undefined, t227193, uint32_t(1)); }); ({ const Value t227195[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t227194, undefined, t227195, uint32_t(1)); }); })}; invoke(t227191, NM(39), SITE(142024), t227192, uint32_t(5)); }); });
{ double e_95028 = 0.0;
for (; (e_95028 < 2.0); (e_95028 = (e_95028 + 1.0))) {
(void)({ const Value t227197[] = {K2_95024, Value(({ double t227198 = (num(get(q2_95025, NM(103), SITE(142025))) - 2.0); (t227198 + (e_95028 * 5.0)); })), get(q2_95025, NM(522), SITE(142026)), TX(2495), Value(1.0), ({ Value t227199 = get(q2_95025, NM(532), SITE(142027)); add(t227199, Value(e_95028)); })}; call(G.park3_4039, undefined, t227197, uint32_t(6)); });
} }
(void)({ const Value t227200 = K2_95024; ({ const Value t227201[] = {Value((num(get(q2_95025, NM(103), SITE(142028))) - 5.8)), Value((num(get(q2_95025, NM(522), SITE(142029))) - 0.2)), ({ Obj* t227202 = object(2); copyInto(t227202, ({ const Value t227203 = K2_95024; ({ const Value t227204[] = {get(q2_95025, NM(532), SITE(142030))}; invoke(t227203, NM(578), SITE(142031), t227204, uint32_t(1)); }); })); t227202->put(NM(361), TX(636)); Value{t227202}; })}; invoke(t227200, NM(579), SITE(142032), t227201, uint32_t(3)); }); });
return undefined;
}
// dango 127025
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95131 = c[0]; Value q2_95132 = c[1]; Value T6_95133 = c[2]; 
Value P15_95134 = ({ const Value t227554[] = {K2_95131, T6_95133}; call(G.at11_4075, undefined, t227554, uint32_t(2)); }); Value f3_95135 = ({ const Value t227555[] = {K2_95131}; call(G.near6_3195, undefined, t227555, uint32_t(1)); });
(void)({ const Value t227556 = T6_95133; ({ const Value t227557[] = {get(T6_95133, NM(7), SITE(142226)), get(T6_95133, NM(8), SITE(142227)), Value(1.8)}; invoke(t227556, NM(239), SITE(142228), t227557, uint32_t(3)); }); });
(void)({ const Value t227558[] = {K2_95131, P15_95134, Value(2.8), ({ Value t227560 = listed({TX(13727), TX(13782), TX(13783), TX(2464)}); element(t227560, ({ const Value t227559[] = {get(q2_95132, NM(532), SITE(142229)), Value(4.0)}; call(G.mod2_3982, undefined, t227559, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_95132, NM(532), SITE(142230))}; call(G.stand4_4082, undefined, t227558, uint32_t(7)); });
(void)({ const Value t227561 = P15_95134; ({ const Value t227562[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t227563[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_95135, undefined, t227563, uint32_t(1)); })}; invoke(t227561, NM(488), SITE(142231), t227562, uint32_t(5)); }); });
(void)({ double t227564 = (num(get(q2_95132, NM(103), SITE(142232))) - 0.5); Value t227565 = add(get(q2_95132, NM(522), SITE(142233)), Value(0.3)); Value t227566 = get(q2_95132, NM(532), SITE(142234)); f4031(K2_95131, Value(t227564), t227565, t227566, made(SHAPE(2229), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t227567 = K2_95131; ({ const Value t227568[] = {add(get(q2_95132, NM(103), SITE(142235)), Value(2.3)), Value((num(get(q2_95132, NM(522), SITE(142236))) - 0.1)), ({ Obj* t227569 = object(3); copyInto(t227569, ({ const Value t227570 = K2_95131; ({ const Value t227571[] = {add(get(q2_95132, NM(532), SITE(142237)), Value(2.0))}; invoke(t227570, NM(578), SITE(142238), t227571, uint32_t(1)); }); })); t227569->put(NM(361), TX(1324)); t227569->put(NM(370), Value(1.0)); Value{t227569}; })}; invoke(t227567, NM(579), SITE(142239), t227568, uint32_t(3)); }); });
Value c2_95136 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t227572 = P15_95134; ({ const Value t227573[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t227574[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95135, undefined, t227574, uint32_t(1)); }), Value(1.3)}; invoke(t227572, NM(210), SITE(142240), t227573, uint32_t(3)); }); });
(void)({ const Value t227575 = P15_95134; ({ const Value t227576[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t227577[] = {element(c2_95136, 0.0)}; call(f3_95135, undefined, t227577, uint32_t(1)); })}; invoke(t227575, NM(487), SITE(142241), t227576, uint32_t(2)); }); });
return undefined;
}
// sospost 127273
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95308 = c[0]; Value q2_95309 = c[1]; Value T6_95310 = c[2]; 
Value P15_95311 = ({ const Value t228079[] = {K2_95308, T6_95310}; call(G.at11_4075, undefined, t228079, uint32_t(2)); }); Value f3_95312 = ({ const Value t228080[] = {K2_95308}; call(G.near6_3195, undefined, t228080, uint32_t(1)); });
(void)({ const Value t228081 = P15_95311; ({ const Value t228082[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t228083[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_95312, undefined, t228083, uint32_t(1)); })}; invoke(t228081, NM(488), SITE(142545), t228082, uint32_t(5)); }); });
(void)({ const Value t228084 = P15_95311; ({ const Value t228085[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t228086[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95312, undefined, t228086, uint32_t(1)); })}; invoke(t228084, NM(488), SITE(142546), t228085, uint32_t(5)); }); });
(void)({ const Value t228087 = P15_95311; ({ const Value t228088[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t228089[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95312, undefined, t228089, uint32_t(1)); })}; invoke(t228087, NM(39), SITE(142547), t228088, uint32_t(5)); }); });
(void)({ const Value t228090 = P15_95311; ({ const Value t228091[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t228092[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_95312, undefined, t228092, uint32_t(1)); })}; invoke(t228090, NM(488), SITE(142548), t228091, uint32_t(5)); }); });
(void)({ const Value t228093 = P15_95311; ({ const Value t228094[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t228095[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95312, undefined, t228095, uint32_t(1)); })}; invoke(t228093, NM(39), SITE(142549), t228094, uint32_t(5)); }); });
(void)({ const Value t228096 = P15_95311; ({ const Value t228097[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t228098[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_95312, undefined, t228098, uint32_t(1)); })}; invoke(t228096, NM(39), SITE(142550), t228097, uint32_t(5)); }); });
return undefined;
}
// fanned 129964
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96251 = c[0]; Value p_96252 = c[1]; Value o_96253 = c[2]; Value step5_96254 = c[3]; Value t229897 = c[4]; if (t229897.undef()) t229897 = ({ const Value t229898[] = {sc_96251, p_96252, step5_96254}; call(G.fanOf_4227, undefined, t229898, uint32_t(3)); }); Value f3_96255 = t229897; 
return Value(Jmax(1.0, num(({ const Value t229899[] = {sc_96251, p_96252, o_96253, step5_96254, f3_96255}; call(G.spread2_4230, undefined, t229899, uint32_t(5)); }))));
}
// e 131191
Value f16144(Value v_96537, double r5_96538) { 
return listed({Value((num(element(v_96537, 0.0)) * (1.0 + (0.003 * r5_96538)))), element(v_96537, 1.0)});
}
// function 131775
Value w16199(const Call& c) { (void)c;   const Value G23_96834 = c.fn->held_()[0]; const Value F6_96829 = c.fn->held_()[1];  Value q2_96858 = c[0]; Value i_96859 = c[1]; 
return ({ double t230766 = Jmax(num(q2_96858), num(element(G23_96834, i_96859))); add(Value(t230766), get(F6_96829, NM(145), SITE(144173))); });
}
// function 131786
Value w16203(const Call& c) { (void)c;   const Value c2_96862 = c.fn->held_()[0];  Value i_96870 = c[0]; 
return ({ const Value t230784 = get(c2_96862, NM(3404), SITE(144195)); ({ const Value t230785[] = {i_96870, Value(4.6)}; invoke(t230784, NM(1621), SITE(144196), t230785, uint32_t(2)); }); });
}
// wagon 131950
Value w16229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_97045 = c[0]; Value j_97046 = c[1]; Value n3_97047 = c[2]; Value f3_97048 = c[3]; Value b_97049 = c[4]; Value r4_97050 = c[5]; Value far8_97051 = c[6]; Value seed2_97052 = c[7]; 
Value L5_97053 = get(self, NM(207), SITE(144402)); Value d_97054 = listed({Value(({ Value t231036 = element(f3_97048, 0.0); (num(t231036) - num(element(b_97049, 0.0))); })), Value(({ Value t231037 = element(f3_97048, 1.0); (num(t231037) - num(element(b_97049, 1.0))); })), Value(({ Value t231038 = element(f3_97048, 2.0); (num(t231038) - num(element(b_97049, 2.0))); }))}); double len3_97055 = ({ const double t231040 = ({ Value t231039 = element(d_97054, 0.0); Jhypot(num(t231039), num(element(d_97054, 2.0))); }); truthy(t231040) ? t231040 : 1.0; }); Value U2_97056 = ({ const Value t231041 = d_97054; ({ const Value t231042[] = {Value(function(w16230, "", 1, {Value(len3_97055)}, 2))}; invoke(t231041, NM(16), SITE(144403), t231042, uint32_t(1)); }); }); Value V5_97057 = listed({Value((-num(element(U2_97056, 2.0)))), Value(0.0), element(U2_97056, 0.0)}); Value m3_97058 = ({ const Value t231043 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231044[] = {Value(function(w16231, "", 1, {f3_97048, b_97049}, 2))}; invoke(t231043, NM(16), SITE(144404), t231044, uint32_t(1)); }); }); double h4_97059 = (len3_97055 / 2.0); double near14_97061 = ((({ double t231047 = ({ Value t231045 = element(m3_97058, 0.0); (num(t231045) * num(element(V5_97057, 0.0))); }); (t231047 + ({ Value t231046 = element(m3_97058, 2.0); (num(t231046) * num(element(V5_97057, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_97062 = ((({ double t231050 = ({ Value t231048 = element(m3_97058, 0.0); (num(t231048) * num(element(U2_97056, 0.0))); }); (t231050 + ({ Value t231049 = element(m3_97058, 2.0); (num(t231049) * num(element(U2_97056, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_97064 = get(self, NM(65), SITE(144405));

Value glass3_97068 = (less(dim15_97064, Value(0.3), 1) ? ({ const Value t231051[] = {G.GLASS10_4344, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_97064}; call(G.mix33_4341, undefined, t231051, uint32_t(3)); }) : G.GLASS10_4344); double gk_97069 = (less(dim15_97064, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_97071 = Value(function(w16239, "lamp8", 2, {dim15_97064, m3_97058, U2_97056, V5_97057, self}, 2));

bool first4_97073 = equal(j_97046, Value(0.0)); bool last4_97074 = equal(j_97046, Value((num(n3_97047) - 1.0)));
(void)f16237(h4_97059, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (equal(what_97045, TX(13828))) {
{
double w2_97128 = 1.68; double N8_97129 = 13.0;
if ((first4_97073 || last4_97074)) {
{
double g_97130 = (first4_97073 ? 1.0 : (-1.0));
(void)f16240(g_97130, N8_97129, 1.1, 4.5, w2_97128, G.WHITE26_4335, h4_97059, L5_97053, near14_97061, back6_97062, m3_97058, U2_97056, V5_97057);
(void)f16236(((g_97130 > 0.0) ? (-h4_97059) : ((-h4_97059) + N8_97129)), ((g_97130 > 0.0) ? (h4_97059 - N8_97129) : h4_97059), 0.9, 4.5, w2_97128, G.WHITE26_4335, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value(((g_97130 > 0.0) ? (-h4_97059) : ((-h4_97059) + (N8_97129 * 0.3)))), Value(((g_97130 > 0.0) ? (h4_97059 - (N8_97129 * 0.3)) : h4_97059)), 1.5, 2.0, w2_97128, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((g_97130 > 0.0) ? ((-h4_97059) + 2.0) : (((-h4_97059) + N8_97129) + 1.0)), ((g_97130 > 0.0) ? ((h4_97059 - N8_97129) - 1.0) : (h4_97059 - 2.0)), 2.6, 3.4, w2_97128, 1.4, 0.8, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)({ const Value t231052 = L5_97053; ({ const Value t231053[] = {f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.5)))), Value(3.5), Value((-1.0)), m3_97058, U2_97056, V5_97057), f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.5)))), Value(3.5), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.72)))), Value(4.15), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((g_97130 * (h4_97059 - (N8_97129 * 0.72)))), Value(4.15), Value((-1.0)), m3_97058, U2_97056, V5_97057), G.GLASS10_4344, Value(3.0)}; invoke(t231052, NM(767), SITE(144406), t231053, uint32_t(6)); }); });
(void)({ const Value t231054[] = {Value((g_97130 * h4_97059)), Value(1.7)}; call(lamp8_97071, undefined, t231054, uint32_t(2)); });
}
} else {
{
(void)f16236((-h4_97059), h4_97059, 0.9, 4.5, w2_97128, G.WHITE26_4335, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 1.5, 2.0, w2_97128, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 2.0), (h4_97059 - 2.0), 2.6, 3.4, w2_97128, 1.4, 0.8, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
}
return undefined;
}
}
if (equal(what_97045, TX(13827))) {
{
double w2_97131 = 1.42; Value c3_97132 = get(self, NM(417), SITE(144407)); Value body3_97133 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16236((-h4_97059), h4_97059, 0.55, 3.42, w2_97131, body3_97133, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 2.95, 3.28, w2_97131, c3_97132, 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if ((std::fabs(num(far8_97051)) > 500.0)) {
(void)f16235(Value(((-h4_97059) + 1.0)), Value((h4_97059 - 1.0)), 1.75, 2.7, w2_97131, ({ const Value t231055[] = {glass3_97068, body3_97133, Value(0.4)}; call(G.mix33_4341, undefined, t231055, uint32_t(3)); }), gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
} else {
{ double e_97134 = 0.0;
for (; (e_97134 < 4.0); (e_97134 = (e_97134 + 1.0))) {
{
double a2_97135 = (((-h4_97059) + 1.42) + (e_97134 * 4.95));
(void)f16235(Value(a2_97135), Value((a2_97135 + 1.48)), 0.7, 1.55, w2_97131, c3_97132, 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
for (Walk t231057(listed({Value((a2_97135 + 0.08)), Value((a2_97135 + 0.8))})); t231057.next();) { Value u_97136 = t231057.now();
(void)f16235(u_97136, add(u_97136, Value(0.6)), 1.65, 2.75, w2_97131, glass3_97068, gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
(void)f16235(Value((a2_97135 + 2.1)), Value((a2_97135 + 4.1)), 1.67, 2.72, w2_97131, glass3_97068, gk_97069, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
} }
}
if (((first4_97073 && (back6_97062 > 0.0)) || (last4_97074 && (back6_97062 < 0.0)))) {
{
double u_97137 = (back6_97062 * h4_97059);
for (Walk t231058(listed({listed({Value(0.55), Value(3.42), Value(w2_97131), c3_97132, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t231058.next();) { const Value t231059 = listOf(t231058.now()); Value y02_97138 = element(t231059, 0.0); Value y12_97139 = element(t231059, 1.0); Value v_97140 = element(t231059, 2.0); Value q2_97141 = element(t231059, 3.0); Value z_97142 = element(t231059, 4.0); Value e_97143 = element(t231059, 5.0);
(void)({ const Value t231060 = L5_97053; ({ const Value t231061[] = {({ double t231062 = (u_97137 + (back6_97062 * num(e_97143))); f16232(Value(t231062), y02_97138, Value((-num(v_97140))), m3_97058, U2_97056, V5_97057); }), f16232(Value((u_97137 + (back6_97062 * num(e_97143)))), y02_97138, v_97140, m3_97058, U2_97056, V5_97057), f16232(Value((u_97137 + (back6_97062 * num(e_97143)))), y12_97139, v_97140, m3_97058, U2_97056, V5_97057), ({ double t231063 = (u_97137 + (back6_97062 * num(e_97143))); f16232(Value(t231063), y12_97139, Value((-num(v_97140))), m3_97058, U2_97056, V5_97057); }), q2_97141, z_97142}; invoke(t231060, NM(767), SITE(144408), t231061, uint32_t(6)); }); });
}
}
}
if (first4_97073) {
(void)({ const Value t231064[] = {Value(h4_97059), Value(1.2)}; call(lamp8_97071, undefined, t231064, uint32_t(2)); });
}
if (last4_97074) {
(void)({ const Value t231065[] = {Value((-h4_97059)), Value(1.2)}; call(lamp8_97071, undefined, t231065, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97045, TX(12615))) {
{
double engines_97144 = (2.0 + double(i32((num(({ const Value t231066[] = {Value(5.0)}; call(r4_97050, undefined, t231066, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_97145 = (less(({ const Value t231068[] = {Value(6.0)}; call(r4_97050, undefined, t231068, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t231067[] = {Value(6.0)}; call(r4_97050, undefined, t231067, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_97146 = 1.5;
if (less(j_97046, Value(engines_97144), 0)) {
{
Value c3_97147 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16236((-h4_97059), (h4_97059 - 0.3), 1.0, 1.9, w2_97146, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16236(((-h4_97059) + 0.6), (h4_97059 - 4.8), 1.9, 4.3, 1.15, c3_97147, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16236((h4_97059 - 4.6), (h4_97059 - 2.0), 1.9, 4.8, w2_97146, c3_97147, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16236((h4_97059 - 2.0), (h4_97059 - 0.5), 1.9, 3.0, 1.0, c3_97147, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((h4_97059 - 4.0)), Value((h4_97059 - 2.6)), 3.4, 4.3, w2_97146, G.GLASS10_4344, 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (first4_97073) {
(void)({ const Value t231069[] = {Value(h4_97059), Value(3.2)}; call(lamp8_97071, undefined, t231069, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_97145, TX(71)) || (Jmod(num(j_97046), 9.0) < 3.0))) {
{
(void)f16236((-h4_97059), h4_97059, 0.9, 1.25, 1.3, G.DARK9_4334, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
Value a2_97148 = ({ const Value t231070[] = {add(Value(10.0), j_97046)}; call(r4_97050, undefined, t231070, uint32_t(1)); });
(void)f16236(((-h4_97059) + 0.7), (h4_97059 - 0.7), 1.25, 3.95, 1.3, ({ Value t231072 = G.BOX4_4342; element(t231072, double(i32((num(({ const Value t231071[] = {add(Value(20.0), j_97046)}; call(r4_97050, undefined, t231071, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (less(a2_97148, Value(0.16), 3)) {
{
double q2_97149 = (less(a2_97148, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16236((((-h4_97059) + 0.7) + q2_97149), ((h4_97059 - 0.7) - q2_97149), 3.98, 6.7, 1.3, ({ Value t231074 = G.BOX4_4342; element(t231074, double(i32((num(({ const Value t231073[] = {add(Value(60.0), j_97046)}; call(r4_97050, undefined, t231073, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
}
}
} else {
if (equal(kind3_97145, TX(12533))) {
{
Value c3_97150 = ({ Value t231075 = G.BOX4_4342; element(t231075, (truthy(Jmod(num(j_97046), 5.0)) ? 6.0 : 4.0)); });
(void)f16236((-h4_97059), h4_97059, 0.9, 1.2, 1.2, G.DARK9_4334, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
{ double e_97152 = 0.0;
for (; (e_97152 < 5.0); (e_97152 = (e_97152 + 1.0))) {
{
const Value t231077 = listOf(f16241(e_97152)); Value v0_97154 = element(t231077, 0.0); Value y02_97155 = element(t231077, 1.0); const Value t231078 = listOf(f16241((e_97152 + 1.0))); Value v1_97156 = element(t231078, 0.0); Value y12_97157 = element(t231078, 1.0);
(void)({ const Value t231079 = L5_97053; ({ const Value t231080[] = {f16232(Value(((-h4_97059) + 1.0)), y02_97155, Value((near14_97061 * num(v0_97154))), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 1.0)), y02_97155, Value((near14_97061 * num(v0_97154))), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 1.0)), y12_97157, Value((near14_97061 * num(v1_97156))), m3_97058, U2_97056, V5_97057), f16232(Value(((-h4_97059) + 1.0)), y12_97157, Value((near14_97061 * num(v1_97156))), m3_97058, U2_97056, V5_97057), f16233(c3_97150, (0.78 + (0.1 * e_97152))), Value(3.0)}; invoke(t231079, NM(767), SITE(144409), t231080, uint32_t(6)); }); });
}
} }
double u_97151 = (back6_97062 * (h4_97059 - 1.0));
{ double e_97159 = 0.0;
for (; (e_97159 < 8.0); (e_97159 = (e_97159 + 1.0))) {
{
double q2_97160 = ((e_97159 * M_PI) / 4.0); double q1_97161 = (q2_97160 + (M_PI / 4.0));
(void)({ const Value t231082 = L5_97053; ({ const Value t231083[] = {f16232(Value(u_97151), Value(2.8), Value(0.0), m3_97058, U2_97056, V5_97057), f16232(Value(u_97151), Value((2.8 + (1.5 * std::sin(q2_97160)))), Value((1.5 * std::cos(q2_97160))), m3_97058, U2_97056, V5_97057), f16232(Value(u_97151), Value((2.8 + (1.5 * std::sin(q1_97161)))), Value((1.5 * std::cos(q1_97161))), m3_97058, U2_97056, V5_97057), f16232(Value(u_97151), Value(2.8), Value(0.0), m3_97058, U2_97056, V5_97057), f16233(c3_97150, 0.75), Value(3.0)}; invoke(t231082, NM(767), SITE(144410), t231083, uint32_t(6)); }); });
}
} }
(void)f16236((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4334, undefined, back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
} else {
{
Value c3_97162 = ({ Value t231084 = G.BOX4_4342; element(t231084, (truthy(Jmod(num(j_97046), 4.0)) ? 4.0 : 5.0)); });
(void)f16236(((-h4_97059) + 0.4), (h4_97059 - 0.4), 2.0, 4.6, w2_97146, c3_97162, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value(((-h4_97059) + 3.0)), Value((h4_97059 - 3.0)), 1.0, 2.0, 1.1, f16233(c3_97162, 0.7), MISSING, MISSING, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
}
}
return undefined;
}
}
if (equal(what_97045, TX(13829))) {
{
double w2_97163 = 1.45;
if (first4_97073) {
{
Value c3_97164 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16236((-h4_97059), (h4_97059 - 3.0), 1.0, 4.1, w2_97163, c3_97164, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16240(1.0, 3.0, 2.2, 4.1, w2_97163, c3_97164, h4_97059, L5_97053, near14_97061, back6_97062, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value((h4_97059 - 0.4)), 1.6, 2.1, w2_97163, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((h4_97059 - 3.6)), Value((h4_97059 - 2.2)), 2.9, 3.7, w2_97163, G.GLASS10_4344, 3.0, 0.03, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)({ const Value t231085[] = {Value(h4_97059), Value(2.2)}; call(lamp8_97071, undefined, t231085, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t231086 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16236((-h4_97059), h4_97059, 1.0, 3.9, w2_97163, t231086, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057); });
(void)f16235(Value((-h4_97059)), Value(h4_97059), 2.05, 3.15, w2_97163, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 1.25, 1.5, w2_97163, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 1.4), (h4_97059 - 1.2), 2.2, 3.0, w2_97163, 2.24, 1.35, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (last4_97074) {
(void)({ const Value t231087[] = {Value((-h4_97059)), Value(1.6)}; call(lamp8_97071, undefined, t231087, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97045, TX(2391))) {
{
double w2_97165 = 1.42; Value c3_97166 = ({ Value t231088 = G.LOCAL_4343; element(t231088, double(i32(Jmod((Jmod(num(seed2_97052), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16236((-h4_97059), h4_97059, 0.9, 3.8, w2_97165, c3_97166, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16235(Value((-h4_97059)), Value(h4_97059), 1.95, 3.15, w2_97165, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 1.6), (h4_97059 - 1.4), 2.1, 3.0, w2_97165, 2.0, 1.5, far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
double u_97167 = (back6_97062 * h4_97059);
(void)({ const Value t231089 = L5_97053; ({ const Value t231090[] = {f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(2.2), Value((-1.0)), m3_97058, U2_97056, V5_97057), f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(2.2), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(3.1), Value(1.0), m3_97058, U2_97056, V5_97057), f16232(Value((u_97167 + (back6_97062 * 0.03))), Value(3.1), Value((-1.0)), m3_97058, U2_97056, V5_97057), glass3_97068, Value(gk_97069)}; invoke(t231089, NM(767), SITE(144411), t231090, uint32_t(6)); }); });
if (first4_97073) {
(void)({ const Value t231091[] = {Value(h4_97059), Value(1.7)}; call(lamp8_97071, undefined, t231091, uint32_t(2)); });
}
if (last4_97074) {
(void)({ const Value t231092[] = {Value((-h4_97059)), Value(1.7)}; call(lamp8_97071, undefined, t231092, uint32_t(2)); });
}
return undefined;
}
}
bool red_97075 = equal(what_97045, TX(12393)); double w_97076 = (red_97075 ? 1.32 : 1.48); Value c2_97077 = (red_97075 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_97073 && !red_97075)) {
{
(void)f16240(1.0, 7.0, 1.4, 4.1, w_97076, c2_97077, h4_97059, L5_97053, near14_97061, back6_97062, m3_97058, U2_97056, V5_97057);
(void)f16236((-h4_97059), (h4_97059 - 7.0), 1.0, 4.1, w_97076, c2_97077, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)({ const Value t231093 = L5_97053; ({ const Value t231094[] = {f16232(Value((h4_97059 - 3.4)), Value(3.05), Value((-1.1)), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 3.4)), Value(3.05), Value(1.1), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 5.0)), Value(3.75), Value(1.1), m3_97058, U2_97056, V5_97057), f16232(Value((h4_97059 - 5.0)), Value(3.75), Value((-1.1)), m3_97058, U2_97056, V5_97057), G.GLASS10_4344, Value(3.0)}; invoke(t231093, NM(767), SITE(144412), t231094, uint32_t(6)); }); });
}
} else {
(void)f16236((-h4_97059), h4_97059, 1.0, (red_97075 ? 3.7 : 4.1), w_97076, c2_97077, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_97062, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
}
(void)f16235(Value((-h4_97059)), Value(((first4_97073 && !red_97075) ? (h4_97059 - 3.0) : h4_97059)), 1.05, 1.45, w_97076, f16233(c2_97077, 0.72), 3.0, 0.015, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
(void)f16238(((-h4_97059) + 1.2), (first4_97073 ? (h4_97059 - (red_97075 ? 5.0 : 8.0)) : (h4_97059 - 1.0)), 2.2, 3.15, w_97076, (red_97075 ? 2.1 : 2.4), (red_97075 ? 1.5 : 1.8), far8_97051, glass3_97068, gk_97069, L5_97053, near14_97061, m3_97058, U2_97056, V5_97057);
if (first4_97073) {
(void)({ const Value t231095[] = {Value(h4_97059), Value(1.8)}; call(lamp8_97071, undefined, t231095, uint32_t(2)); });
}
if (last4_97074) {
(void)({ const Value t231096[] = {Value((-h4_97059)), Value(1.8)}; call(lamp8_97071, undefined, t231096, uint32_t(2)); });
}
return undefined;
}
// front5 132123
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     Value w_97179 = c[0]; Value X_97180 = c[1]; 
for (Walk t231145(({ const Value t231146[] = {w_97179, X_97180}; call(G.near9_4355, undefined, t231146, uint32_t(2)); })); t231145.next();) { Value t_97181 = t231145.now();
{
double e_97182 = ({ double t231147 = (num(X_97180) - num(get(t_97181, NM(103), SITE(144433)))); Jmin(t231147, (num(get(t_97181, NM(101), SITE(144434))) - num(X_97180))); });
if (((e_97182 < 0.0) && (e_97182 >= ((-G.RUN3_4347) - 0.01)))) {
return Value(e_97182);
}
}
}
return null;
}
// turn 133238
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97478 = c[0]; Value X_97479 = c[1]; Value d_97480 = c[2]; Value a2_97481 = c[3]; 
double u_97482 = std::cos(num(a2_97481)); double v_97483 = std::sin(num(a2_97481));
{ Value i_97484 = i0_97478;
for (; ({ Value t231656 = i_97484; less(t231656, lengthOf(get(self, NM(116), SITE(144720)), SITE(144721)), 0); }); (i_97484 = Value((num(i_97484) + 1.0)))) {
{
Value f3_97485 = ({ Value t231657 = get(self, NM(116), SITE(144722)); element(t231657, i_97484); });
(void)({ const Value t231660 = ({ const Value t231658 = get(f3_97485, NM(124), SITE(144723)); ({ const Value t231659[] = {Value(function(w16301, "", 1, {X_97479, Value(u_97482), d_97480, Value(v_97483)}, 2))}; invoke(t231658, NM(16), SITE(144724), t231659, uint32_t(1)); }); }); set(f3_97485, NM(124), t231660, SITE(144725)); t231660; });
(void)({ const Value t231665 = ({ const Value t231661 = global(NM(14), SITE(144726)); ({ Arr* t231662 = array(1); spread(t231662, ({ const Value t231663 = get(f3_97485, NM(124), SITE(144727)); ({ const Value t231664[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t231663, NM(16), SITE(144728), t231664, uint32_t(1)); }); })); const Value t231662r = invoke(t231661, NM(134), SITE(144729), t231662->a, uint32_t(t231662->n)); keep(t231662); t231662r; }); }); set(f3_97485, NM(473), t231665, SITE(144730)); t231665; });
}
} }
return undefined;
}
// d 135525
Value f16447(Value c2_98392, double f3_98393, Value k_98394) { 
return (equal(k_98394, Value(2.0)) ? c2_98392 : listed({Value((num(element(c2_98392, 0.0)) * f3_98393)), Value((num(element(c2_98392, 1.0)) * f3_98393)), Value((num(element(c2_98392, 2.0)) * f3_98393))}));
}
// box 135531
Value w16449(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_98379 = c.fn->held_()[0]; const Value a2_98382 = c.fn->held_()[1]; const Value sc_98378 = c.fn->held_()[2]; const Value out10_98381 = c.fn->held_()[3]; const Value at19_98380 = c.fn->held_()[4];  Value s0_98404 = c[0]; Value s1_98405 = c[1]; Value o0_98406 = c[2]; Value o1_98407 = c[3]; Value y02_98408 = c[4]; Value y12_98409 = c[5]; Value c2_98410 = c[6]; Value t234075 = c[7]; if (t234075.undef()) t234075 = Value(3.0); Value k_98411 = t234075; Value t234076 = c[8]; if (t234076.undef()) t234076 = Value(0.0); Value lamps4_98412 = t234076; 
(void)({ const Value t234077 = L5_98379; ({ const Value t234078[] = {f16445(s0_98404, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.86, k_98411), k_98411}; invoke(t234077, NM(767), SITE(145929), t234078, uint32_t(6)); }); });
(void)({ const Value t234079 = L5_98379; ({ const Value t234080[] = {f16445(s1_98405, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.7, k_98411), k_98411}; invoke(t234079, NM(767), SITE(145930), t234080, uint32_t(6)); }); });
(void)({ const Value t234081 = L5_98379; ({ const Value t234082[] = {f16445(s1_98405, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.76, k_98411), k_98411}; invoke(t234081, NM(767), SITE(145931), t234082, uint32_t(6)); }); });
if (less(y12_98409, Value(0.5), 1)) {
(void)({ const Value t234083 = L5_98379; ({ const Value t234084[] = {f16445(s0_98404, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 0.92, k_98411), k_98411}; invoke(t234083, NM(767), SITE(145932), t234084, uint32_t(6)); }); });
}
(void)({ const Value t234085 = L5_98379; ({ const Value t234086[] = {f16445(s0_98404, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y12_98409, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o0_98406, y12_98409, sc_98378, out10_98381, at19_98380), f16447(c2_98410, 1.05, k_98411), k_98411}; invoke(t234085, NM(767), SITE(145933), t234086, uint32_t(6)); }); });
if (truthy(({ const bool t234087 = less(y02_98408, Value(1.0), 1); !t234087 ? Value(t234087) : lamps4_98412; }))) {
{
double x_98413 = ((num(s1_98405) - num(s0_98404)) / 2.0);
(void)({ const Value t234088[] = {made(SHAPE(2277), {a2_98382}), L5_98379, add(s0_98404, Value(x_98413)), listed({listed({Value(x_98413), o0_98406}), listed({Value(x_98413), o1_98407}), listed({Value((-x_98413)), o1_98407}), listed({Value((-x_98413)), o0_98406})}), Value(function(w16450, "", 0, {y02_98408}, 2)), c2_98410, listed({Value((-x_98413)), Value(x_98413), o0_98406, o1_98407}), lamps4_98412}; call(G.soffit_4300, undefined, t234088, uint32_t(8)); });
}
} else {
if (less(y02_98408, Value(1.0), 1)) {
(void)({ const Value t234089 = L5_98379; ({ const Value t234090[] = {f16445(s1_98405, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s1_98405, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o1_98407, y02_98408, sc_98378, out10_98381, at19_98380), f16445(s0_98404, o0_98406, y02_98408, sc_98378, out10_98381, at19_98380), f16447(c2_98410, (equal(k_98411, Value(3.0)) ? 0.95 : 0.55), k_98411), (equal(k_98411, Value(3.0)) ? Value(G.CEIL_4299) : k_98411)}; invoke(t234089, NM(767), SITE(145934), t234090, uint32_t(6)); }); });
}
}
return undefined;
}
// function 136405
Value w16564(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98906 = c[0]; 
return f16548(f3_98906, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98863);
}
// top3 136509
Value f16583(Value o_99043, Value P15_99034) { Globals& G = *now_; 
{ double i_99044 = 1.0;
for (; ({ double t235294 = (i_99044 + 2.0); less(Value(t235294), lengthOf(P15_99034, SITE(146697)), 0); }); (i_99044 = (i_99044 + 1.0))) {
if (((less(o_99043, Value((num(element(element(P15_99034, i_99044), 0.0)) - 0.000001)), 3) && less(o_99043, add(element(element(P15_99034, (i_99044 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t235295 = element(element(P15_99034, (i_99044 + 1.0)), 0.0); less(t235295, element(element(P15_99034, i_99044), 0.0), 1); }))) {
return ({ const Value t235296[] = {element(element(P15_99034, i_99044), 1.0), element(element(P15_99034, (i_99044 + 1.0)), 1.0), Value(({ double t235298 = (num(o_99043) - num(element(element(P15_99034, i_99044), 0.0))); (t235298 / ({ Value t235297 = element(element(P15_99034, (i_99044 + 1.0)), 0.0); (num(t235297) - num(element(element(P15_99034, i_99044), 0.0))); })); }))}; call(G.mix3_265, undefined, t235296, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 136715
Value w16629(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99320 = c.fn->held_()[0]; const Value q2_99321 = c.fn->held_()[1];  Value o_99335 = c[0]; 
return ({ const Value t235621[] = {Value(({ double t235623 = (num(o_99335) - num(element(p_99320, 4.0))); (t235623 / ({ Value t235622 = element(q2_99321, 4.0); (num(t235622) - num(element(p_99320, 4.0))); })); }))}; call(G.clamp4_264, undefined, t235621, uint32_t(1)); });
}
// function 136864
Value w16686(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99565 = c[0]; 
return ({ Value t235917 = ({ const Value t235916[] = {f3_99565}; call(o_99553, undefined, t235916, uint32_t(1)); }); add(t235917, Value((num(e_99561) * 0.84))); });
}
// quad2 137292
Value f16756(Value p_99940, Value q2_99941, Value r4_99942, Value w_99943, Value F6_99925) { 
for (Walk t236487(listed({p_99940, q2_99941, r4_99942, p_99940, r4_99942, w_99943})); t236487.next();) { Value e2_99944 = t236487.now();
(void)({ Arr* t236488 = array(1); spread(t236488, e2_99944); const Value t236488r = call(F6_99925, undefined, t236488->a, uint32_t(t236488->n)); keep(t236488); t236488r; });
}
return undefined;
}
// function 138462
Value w16815(const Call& c) { (void)c;     Value v_100203 = c[0]; 
return Value(Jround((num(v_100203) * 6.0)));
}
// call 138951
Value w16851(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100239 = c[0]; Value phase2_100240 = c[1]; 
return (less(phase2_100240, Value(1.0), 3) ? TX(2647) : (less(pos_100239, Value(G.WIDE11_4558), 3) ? TX(272) : (less(pos_100239, Value((-G.EARLY_4559)), 3) ? TX(2646) : (less(pos_100239, Value((-1.5)), 1) ? TX(1129) : TX(1797)))));
}
// put 141088
Value w16933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100532 = c[0]; Value col_100533 = c[1]; Value k_100534 = c[2]; Value t237635 = c[3]; if (t237635.undef()) t237635 = Value(0.0); Value w0_100535 = t237635; Value t237636 = c[4]; if (t237636.undef()) t237636 = Value(0.0); Value w1_100536 = t237636; Value t237637 = c[5]; if (t237637.undef()) t237637 = null; Value c2_100537 = t237637; Value t237638 = c[6]; if (t237638.undef()) t237638 = Value(0.0); Value s2_100538 = t237638; 
if (({ double t237639 = (num(add(get(self, NM(126), SITE(148453)), Value(1.0))) * 28.0); less(Value(t237639), get(get(self, NM(129), SITE(148454)), NM(3435), SITE(148455)), 1); })) {
{
Value b_100541 = ({ const Value t237640[] = {Value((num(get(get(self, NM(129), SITE(148456)), NM(3435), SITE(148457))) * 2.0))}; construct(global(NM(1906), SITE(148458)), t237640, uint32_t(1)); });
(void)({ const Value t237642 = ({ const Value t237641[] = {b_100541}; construct(global(NM(77), SITE(148459)), t237641, uint32_t(1)); }); ({ const Value t237643[] = {get(self, NM(125), SITE(148460))}; invoke(t237642, NM(76), SITE(148461), t237643, uint32_t(1)); }); });
(void)({ const Value t237644 = b_100541; set(self, NM(129), t237644, SITE(148462)); t237644; });
(void)({ const Value t237646 = ({ const Value t237645[] = {b_100541}; construct(global(NM(205), SITE(148463)), t237645, uint32_t(1)); }); set(self, NM(116), t237646, SITE(148464)); t237646; });
(void)({ const Value t237648 = ({ const Value t237647[] = {b_100541}; construct(global(NM(77), SITE(148465)), t237647, uint32_t(1)); }); set(self, NM(125), t237648, SITE(148466)); t237648; });
}
}
double i_100539 = (num(get(self, NM(126), SITE(148467))) * 7.0); double j_100540 = ((num(get(self, NM(126), SITE(148468))) * 28.0) + 12.0);
(void)({ Value t237650 = get(self, NM(116), SITE(148469)); ({ const Value t237649 = element(p_100532, 0.0); put(t237650, Value(i_100539), t237649); t237649; }); });
(void)({ Value t237652 = get(self, NM(116), SITE(148470)); ({ const Value t237651 = element(p_100532, 1.0); put(t237652, Value((i_100539 + 1.0)), t237651); t237651; }); });
(void)({ Value t237654 = get(self, NM(116), SITE(148471)); ({ const Value t237653 = element(p_100532, 2.0); put(t237654, Value((i_100539 + 2.0)), t237653); t237653; }); });
(void)({ Value t237657 = get(self, NM(125), SITE(148472)); ({ const Value t237656 = ({ const Value t237655[] = {element(col_100533, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237655, uint32_t(3)); }); put(t237657, Value(j_100540), t237656); t237656; }); });
(void)({ Value t237660 = get(self, NM(125), SITE(148473)); ({ const Value t237659 = ({ const Value t237658[] = {element(col_100533, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237658, uint32_t(3)); }); put(t237660, Value((j_100540 + 1.0)), t237659); t237659; }); });
(void)({ Value t237663 = get(self, NM(125), SITE(148474)); ({ const Value t237662 = ({ const Value t237661[] = {element(col_100533, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237661, uint32_t(3)); }); put(t237663, Value((j_100540 + 2.0)), t237662); t237662; }); });
(void)({ const Value t237664 = k_100534; put(get(self, NM(125), SITE(148475)), Value((j_100540 + 3.0)), t237664); t237664; });
(void)({ const Value t237665 = w0_100535; put(get(self, NM(116), SITE(148476)), Value((i_100539 + 4.0)), t237665); t237665; });
(void)({ const Value t237666 = w1_100536; put(get(self, NM(116), SITE(148477)), Value((i_100539 + 5.0)), t237666); t237666; });
if (truthy(c2_100537)) {
{
(void)({ Value t237669 = get(self, NM(125), SITE(148478)); ({ const Value t237668 = ({ const Value t237667[] = {element(c2_100537, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237667, uint32_t(3)); }); put(t237669, Value((j_100540 + 12.0)), t237668); t237668; }); });
(void)({ Value t237672 = get(self, NM(125), SITE(148479)); ({ const Value t237671 = ({ const Value t237670[] = {element(c2_100537, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237670, uint32_t(3)); }); put(t237672, Value((j_100540 + 13.0)), t237671); t237671; }); });
(void)({ Value t237675 = get(self, NM(125), SITE(148480)); ({ const Value t237674 = ({ const Value t237673[] = {element(c2_100537, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237673, uint32_t(3)); }); put(t237675, Value((j_100540 + 14.0)), t237674); t237674; }); });
(void)({ Value t237678 = get(self, NM(125), SITE(148481)); ({ const double t237677 = ((num(({ const Value t237676[] = {s2_100538, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237676, uint32_t(3)); })) * 255.0) + 0.5); put(t237678, Value((j_100540 + 15.0)), Value(t237677)); t237677; }); });
}
} else {
{
(void)({ Value t237685 = get(self, NM(125), SITE(148485)); ({ const double t237684 = ({ Value t237683 = get(self, NM(125), SITE(148484)); ({ const double t237682 = ({ Value t237681 = get(self, NM(125), SITE(148483)); ({ const double t237680 = ({ const double t237679 = 0.0; put(get(self, NM(125), SITE(148482)), Value((j_100540 + 15.0)), Value(t237679)); t237679; }); put(t237681, Value((j_100540 + 14.0)), Value(t237680)); t237680; }); }); put(t237683, Value((j_100540 + 13.0)), Value(t237682)); t237682; }); }); put(t237685, Value((j_100540 + 12.0)), Value(t237684)); t237684; }); });
}
}
({ const Value t237686 = self; const Value t237688 = get(t237686, NM(126), SITE(148486)); const double t237689 = (num(t237688) + 1.0); set(t237686, NM(126), Value(t237689), SITE(148487)); t237689; });
return undefined;
}
// right_ 141277
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100612 = c[0]; Value z_100613 = c[1]; 
Value H7_100614 = ({ const Value t237926 = get(self, NM(4), SITE(148713)); ({ const Value t237927[] = {X_100612}; invoke(t237926, NM(42), SITE(148714), t237927, uint32_t(1)); }); }); Value h4_100615 = ({ const Value t237928 = self; ({ const Value t237929[] = {X_100612, z_100613, Value(1.0), (less(z_100613, Value(53.0), 3) ? ({ const Value t237930 = self; ({ const Value t237931[] = {X_100612, z_100613}; invoke(t237930, NM(3479), SITE(148715), t237931, uint32_t(2)); }); }) : (less(z_100613, Value(45.0), 2) ? Value((num(H7_100614) - 0.06)) : ({ const Value t237932[] = {H7_100614, ({ const Value t237933 = self; ({ const Value t237934[] = {X_100612, Value(53.0)}; invoke(t237933, NM(3479), SITE(148716), t237934, uint32_t(2)); }); }), Value(((num(z_100613) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237932, uint32_t(3)); })))}; invoke(t237928, NM(176), SITE(148717), t237929, uint32_t(4)); }); });
return (less(z_100613, Value(340.0), 0) ? ({ Value t237935 = get(self, NM(4), SITE(148718)); f4369(t237935, X_100612, Value((num(z_100613) - 35.6)), h4_100615, Value(1.0)); }) : h4_100615);
}
// x 141931
Value w17048(const Call& c) { Globals& G = *now_; (void)c;     Value e_101240 = c[0]; 
return ({ const Value t239434[] = {get(e_101240, NM(103), SITE(149964))}; call(G.toFro3_4732, undefined, t239434, uint32_t(1)); });
}
// grove 142238
Value w17111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101468 = c[0]; 
Value q2_101469 = ({ const Value t239657 = self; ({ const Value t239658[] = {k_101468}; invoke(t239657, NM(1567), SITE(150206), t239658, uint32_t(1)); }); });
(void)({ const Value t239659 = self; ({ const Value t239660[] = {q2_101469, Value((num(k_101468) * G.WOOD7_4696))}; invoke(t239659, NM(3510), SITE(150207), t239660, uint32_t(2)); }); });
(void)({ const Value t239661 = self; ({ const Value t239662[] = {q2_101469, Value(((num(k_101468) * G.WOOD7_4696) + 100.0))}; invoke(t239661, NM(3510), SITE(150208), t239662, uint32_t(2)); }); });
return ({ const Value t239663 = self; ({ const Value t239664[] = {q2_101469}; invoke(t239663, NM(3511), SITE(150209), t239664, uint32_t(1)); }); });
}
// structures 142333
Value w17126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101542 = c[0]; Value P15_101543 = c[1]; Value at19_101544 = c[2]; Value out10_101545 = c[3]; const Value t239780 = c[4]; needObject(t239780); Value tun_101546 = get(t239780, NM(1797), SITE(150319)); Value bri_101547 = get(t239780, NM(1813), SITE(150320)); Value town2_101548 = get(t239780, NM(462), SITE(150321)); Value stops2_101549 = get(t239780, NM(1814), SITE(150322)); Value step5_101550 = get(t239780, NM(655), SITE(150323)); Value N8_101551 = get(t239780, NM(556), SITE(150324)); Value M7_101552 = get(t239780, NM(1424), SITE(150325)); 
Value w_101553 = get(self, NM(4), SITE(150326)); Value R03_101554 = Value(function(w17127, "R03", 3, {at19_101544}, 2));
if (truthy(get(w_101553, NM(457), SITE(150327)))) {
{
(void)f4834(self, L5_101542, out10_101545);
return undefined;
}
}
if (truthy(get(w_101553, NM(1933), SITE(150328)))) {
(void)f4902(self, L5_101542, out10_101545);
}
{ double i_101558 = 0.0;
for (; less(Value(i_101558), N8_101551, 0); (i_101558 = (i_101558 + 1.0))) {
{
Value a2_101559 = element(P15_101543, i_101558); Value b_101560 = element(P15_101543, (i_101558 + 1.0));
if ((less(get(get(a2_101559, NM(779), SITE(150329)), NM(740), SITE(150330)), Value(0.6), 1) && !truthy(get(a2_101559, NM(1797), SITE(150331))))) {
for (Walk t239782(listed({Value((-0.35)), Value(0.35)})); t239782.next();) { Value e_101568 = t239782.now();
{

(void)({ Value t239783 = f17129(a2_101559, e_101568); Value t239784 = f17129(b_101560, e_101568); f17128(t239783, t239784, 0.42, 0.74, G.STEEL11_4712, MISSING, L5_101542, R03_101554, a2_101559, b_101560); });
(void)({ Value t239785 = f17129(a2_101559, e_101568); Value t239786 = f17129(b_101560, e_101568); f17128(t239785, t239786, 0.74, 0.78, G.WHITE32_4714, MISSING, L5_101542, R03_101554, a2_101559, b_101560); });
if (less(e_101568, Value(0.0), 1)) {
(void)({ const Value t239787 = self; ({ const Value t239788[] = {L5_101542, a2_101559, at19_101544, f17129(a2_101559, e_101568), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4713}; invoke(t239787, NM(766), SITE(150332), t239788, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4094(self, L5_101542, P15_101543, at19_101544, out10_101545, step5_101550);
if (!truthy(M7_101552)) {
{
for (Walk t239789(tun_101546); t239789.next();) { Value t_101571 = t239789.now();
if ((({ Value t239790 = get(t_101571, NM(101), SITE(150333)); less(t239790, get(out10_101545, NM(103), SITE(150334)), 1); }) && ({ Value t239792 = get(t_101571, NM(103), SITE(150335)); less(t239792, ({ Value t239791 = get(out10_101545, NM(103), SITE(150336)); add(t239791, get(out10_101545, NM(85), SITE(150337))); }), 0); }))) {
(void)f4390(self, L5_101542, out10_101545, t_101571);
}
}
(void)f4372(self, L5_101542, out10_101545);
}
}
if (truthy(M7_101552)) {
{
for (Walk t239793(tun_101546); t239793.next();) { Value t_101572 = t239793.now();
for (Walk t239794(listed({listed({get(t_101572, NM(103), SITE(150338)), Value(1.0)}), listed({get(t_101572, NM(101), SITE(150339)), Value((-1.0))})})); t239794.next();) { const Value t239795 = listOf(t239794.now()); Value s2_101573 = element(t239795, 0.0); Value dir_101574 = element(t239795, 1.0);
if ((less(s2_101573, get(out10_101545, NM(103), SITE(150340)), 3) && less(s2_101573, ({ Value t239796 = get(out10_101545, NM(103), SITE(150341)); add(t239796, get(out10_101545, NM(85), SITE(150342))); }), 0))) {
{
Value c2_101575 = ({ const Value t239797 = get(self, NM(174), SITE(150343)); ({ const Value t239798[] = {s2_101573, Value(object())}; invoke(t239797, NM(81), SITE(150344), t239798, uint32_t(2)); }); }); Value q2_101576 = ({ const Value t239799 = w_101553; ({ const Value t239800[] = {s2_101573}; invoke(t239799, NM(661), SITE(150345), t239800, uint32_t(1)); }); }); Value p_101577 = made(SHAPE(2327), {s2_101573, Value(({ Value t239801 = get(c2_101575, NM(7), SITE(150346)); (num(t239801) - num(get(out10_101545, NM(7), SITE(150347)))); })), Value(({ Value t239802 = get(c2_101575, NM(8), SITE(150348)); (num(t239802) - num(get(out10_101545, NM(8), SITE(150349)))); })), Value(({ Value t239803 = get(c2_101575, NM(522), SITE(150350)); (num(t239803) - num(get(out10_101545, NM(522), SITE(150351)))); })), Value(std::cos(num(get(c2_101575, NM(60), SITE(150352))))), Value(std::sin(num(get(c2_101575, NM(60), SITE(150353))))), get(c2_101575, NM(8), SITE(150354))}); double eL_101578 = (num(({ const Value t239804[] = {q2_101576}; call(G.farOf_299, undefined, t239804, uint32_t(1)); })) - 30.0); double eR_101579 = (30.0 - num(({ const Value t239805[] = {q2_101576}; call(G.nearOf_298, undefined, t239805, uint32_t(1)); }))); Value col_101580 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101581 = 10.6;
double l_101583 = (-8.3); double r4_101584 = (eR_101579 + 1.4);
(void)({ eL_101578; undefined; });
(void)({ dir_101574; undefined; });
(void)f17130((l_101583 - 0.7), l_101583, (-1.0), top3_101581, undefined, col_101580, L5_101542, R03_101554, p_101577);
(void)f17130(r4_101584, (r4_101584 + 0.7), (-1.0), top3_101581, undefined, col_101580, L5_101542, R03_101554, p_101577);
for (Walk t239806(listed({listed({Value((l_101583 - 0.7)), Value((-1.0))}), listed({Value((r4_101584 + 0.7)), Value(1.0)})})); t239806.next();) { const Value t239807 = listOf(t239806.now()); Value o_101592 = element(t239807, 0.0); Value d_101593 = element(t239807, 1.0);
{
Value b2_101594 = ({ const Value t239808 = self; ({ const Value t239809[] = {p_101577, Value((num(dir_101574) * 5.0))}; invoke(t239808, NM(158), SITE(150355), t239809, uint32_t(2)); }); }); Value e_101595 = add(o_101592, Value((num(d_101593) * 4.6))); double y12_101596 = (top3_101581 - 0.5); double y2_101597 = (top3_101581 - 2.6); Value f3_101598 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101599 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239814 = ({ const Value t239810[] = {p_101577, o_101592, Value((-1.0))}; call(R03_101554, undefined, t239810, uint32_t(3)); }); Value t239815 = ({ const Value t239811[] = {p_101577, e_101595, Value((-1.0))}; call(R03_101554, undefined, t239811, uint32_t(3)); }); Value t239816 = ({ const Value t239812[] = {p_101577, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239812, uint32_t(3)); }); f17131(t239814, t239815, t239816, ({ const Value t239813[] = {p_101577, o_101592, Value(y12_101596)}; call(R03_101554, undefined, t239813, uint32_t(3)); }), f3_101598, d_101593, L5_101542); });
(void)({ Value t239821 = ({ const Value t239817[] = {p_101577, o_101592, Value(y12_101596)}; call(R03_101554, undefined, t239817, uint32_t(3)); }); Value t239822 = ({ const Value t239818[] = {p_101577, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239818, uint32_t(3)); }); Value t239823 = ({ const Value t239819[] = {b2_101594, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239819, uint32_t(3)); }); f17131(t239821, t239822, t239823, ({ const Value t239820[] = {b2_101594, o_101592, Value(y12_101596)}; call(R03_101554, undefined, t239820, uint32_t(3)); }), k_101599, d_101593, L5_101542); });
(void)({ Value t239828 = ({ const Value t239824[] = {p_101577, e_101595, Value((-1.0))}; call(R03_101554, undefined, t239824, uint32_t(3)); }); Value t239829 = ({ const Value t239825[] = {b2_101594, e_101595, Value((-1.0))}; call(R03_101554, undefined, t239825, uint32_t(3)); }); Value t239830 = ({ const Value t239826[] = {b2_101594, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239826, uint32_t(3)); }); f17131(t239828, t239829, t239830, ({ const Value t239827[] = {p_101577, e_101595, Value(y2_101597)}; call(R03_101554, undefined, t239827, uint32_t(3)); }), f3_101598, d_101593, L5_101542); });
for (Walk t239831(listed({Value(0.36), Value(0.7)})); t239831.next();) { Value u_101606 = t239831.now();
{
Value x_101607 = ({ const Value t239832[] = {o_101592, e_101595, u_101606}; call(G.mix3_265, undefined, t239832, uint32_t(3)); }); Value h4_101608 = ({ const Value t239833[] = {Value(y12_101596), Value(y2_101597), u_101606}; call(G.mix3_265, undefined, t239833, uint32_t(3)); });
Value p1_101609 = ({ const Value t239834 = self; ({ const Value t239835[] = {p_101577, Value((num(dir_101574) * 0.06))}; invoke(t239834, NM(158), SITE(150356), t239835, uint32_t(2)); }); });
(void)({ Value t239840 = ({ const Value t239836[] = {p1_101609, Value((num(x_101607) - 0.05)), Value((-1.0))}; call(R03_101554, undefined, t239836, uint32_t(3)); }); Value t239841 = ({ const Value t239837[] = {p1_101609, add(x_101607, Value(0.05)), Value((-1.0))}; call(R03_101554, undefined, t239837, uint32_t(3)); }); Value t239842 = ({ const Value t239838[] = {p1_101609, add(x_101607, Value(0.05)), Value((num(h4_101608) - 0.3))}; call(R03_101554, undefined, t239838, uint32_t(3)); }); Value t239843 = ({ const Value t239839[] = {p1_101609, Value((num(x_101607) - 0.05)), Value((num(h4_101608) - 0.3))}; call(R03_101554, undefined, t239839, uint32_t(3)); }); f17131(t239840, t239841, t239842, t239843, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101593, L5_101542); });
}
}
}
}
Value m3_101585 = ({ const Value t239844 = G.Moon_4506; ({ const Value t239845[] = {made(SHAPE(2328), {Value(eR_101579)})}; invoke(t239844, NM(3448), SITE(150357), t239845, uint32_t(1)); }); }); Value b_101586 = ({ const Value t239846 = self; ({ const Value t239847[] = {p_101577, Value((num(dir_101574) * 0.5))}; invoke(t239846, NM(158), SITE(150358), t239847, uint32_t(2)); }); });
(void)({ const Value t239848 = G.Moon_4506; ({ const Value t239849[] = {m3_101585, Value(top3_101581), Value(function(w17132, "", 4, {L5_101542, R03_101554, p_101577, col_101580}, 2))}; invoke(t239848, NM(3450), SITE(150359), t239849, uint32_t(3)); }); });
{ double j_101614 = 0.0;
for (; ({ double t239851 = (j_101614 + 1.0); less(Value(t239851), lengthOf(m3_101585, SITE(150360)), 0); }); (j_101614 = (j_101614 + 1.0))) {
{
Value A3_101616 = element(m3_101585, j_101614); Value B14_101617 = element(m3_101585, (j_101614 + 1.0)); Value C7_101618 = f17133(B14_101617, (j_101614 + 1.0), m3_101585); Value D11_101619 = f17133(A3_101616, j_101614, m3_101585);
(void)({ const Value t239852 = L5_101542; ({ const Value t239853[] = {({ Arr* t239854 = array(2); t239854->push(b_101586); spread(t239854, A3_101616); const Value t239854r = call(R03_101554, undefined, t239854->a, uint32_t(t239854->n)); keep(t239854); t239854r; }), ({ Arr* t239855 = array(2); t239855->push(b_101586); spread(t239855, B14_101617); const Value t239855r = call(R03_101554, undefined, t239855->a, uint32_t(t239855->n)); keep(t239855); t239855r; }), ({ Arr* t239856 = array(2); t239856->push(b_101586); spread(t239856, C7_101618); const Value t239856r = call(R03_101554, undefined, t239856->a, uint32_t(t239856->n)); keep(t239856); t239856r; }), ({ Arr* t239857 = array(2); t239857->push(b_101586); spread(t239857, D11_101619); const Value t239857r = call(R03_101554, undefined, t239857->a, uint32_t(t239857->n)); keep(t239857); t239857r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239852, NM(767), SITE(150361), t239853, uint32_t(6)); }); });
(void)({ const Value t239858 = L5_101542; ({ const Value t239859[] = {({ Arr* t239860 = array(2); t239860->push(b_101586); spread(t239860, D11_101619); const Value t239860r = call(R03_101554, undefined, t239860->a, uint32_t(t239860->n)); keep(t239860); t239860r; }), ({ Arr* t239861 = array(2); t239861->push(b_101586); spread(t239861, C7_101618); const Value t239861r = call(R03_101554, undefined, t239861->a, uint32_t(t239861->n)); keep(t239861); t239861r; }), ({ Arr* t239862 = array(2); t239862->push(p_101577); spread(t239862, C7_101618); const Value t239862r = call(R03_101554, undefined, t239862->a, uint32_t(t239862->n)); keep(t239862); t239862r; }), ({ Arr* t239863 = array(2); t239863->push(p_101577); spread(t239863, D11_101619); const Value t239863r = call(R03_101554, undefined, t239863->a, uint32_t(t239863->n)); keep(t239863); t239863r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239858, NM(767), SITE(150362), t239859, uint32_t(6)); }); });
(void)({ const Value t239864 = L5_101542; ({ const Value t239865[] = {({ Arr* t239866 = array(2); t239866->push(p_101577); spread(t239866, A3_101616); const Value t239866r = call(R03_101554, undefined, t239866->a, uint32_t(t239866->n)); keep(t239866); t239866r; }), ({ Arr* t239867 = array(2); t239867->push(p_101577); spread(t239867, B14_101617); const Value t239867r = call(R03_101554, undefined, t239867->a, uint32_t(t239867->n)); keep(t239867); t239867r; }), ({ Arr* t239868 = array(2); t239868->push(b_101586); spread(t239868, B14_101617); const Value t239868r = call(R03_101554, undefined, t239868->a, uint32_t(t239868->n)); keep(t239868); t239868r; }), ({ Arr* t239869 = array(2); t239869->push(b_101586); spread(t239869, A3_101616); const Value t239869r = call(R03_101554, undefined, t239869->a, uint32_t(t239869->n)); keep(t239869); t239869r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239864, NM(767), SITE(150363), t239865, uint32_t(6)); }); });
}
} }
(void)f17130((l_101583 - 1.0), (r4_101584 + 1.0), top3_101581, (top3_101581 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101580, L5_101542, R03_101554, p_101577);
(void)({ const Value t239870 = L5_101542; ({ const Value t239871[] = {({ const Value t239872[] = {p_101577, Value((l_101583 - 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239872, uint32_t(3)); }), ({ const Value t239873[] = {p_101577, Value((r4_101584 + 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239873, uint32_t(3)); }), ({ const Value t239874[] = {({ const Value t239875 = self; ({ const Value t239876[] = {p_101577, Value((num(dir_101574) * 3.0))}; invoke(t239875, NM(158), SITE(150364), t239876, uint32_t(2)); }); }), Value((r4_101584 + 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239874, uint32_t(3)); }), ({ const Value t239877[] = {({ const Value t239878 = self; ({ const Value t239879[] = {p_101577, Value((num(dir_101574) * 3.0))}; invoke(t239878, NM(158), SITE(150365), t239879, uint32_t(2)); }); }), Value((l_101583 - 1.0)), Value((top3_101581 + 0.8))}; call(R03_101554, undefined, t239877, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239870, NM(767), SITE(150366), t239871, uint32_t(5)); }); });
for (Walk t239880(listed({Value((l_101583 + 0.7)), Value(((l_101583 + r4_101584) / 2.0)), Value((r4_101584 - 0.7))})); t239880.next();) { Value o_101623 = t239880.now();
{
Value p1_101624 = ({ const Value t239881 = self; ({ const Value t239882[] = {p_101577, Value((num(dir_101574) * 0.06))}; invoke(t239881, NM(158), SITE(150367), t239882, uint32_t(2)); }); });
(void)({ const Value t239883 = L5_101542; ({ const Value t239884[] = {({ const Value t239885[] = {p1_101624, Value((num(o_101623) - 0.12)), Value(7.7)}; call(R03_101554, undefined, t239885, uint32_t(3)); }), ({ const Value t239886[] = {p1_101624, add(o_101623, Value(0.12)), Value(7.7)}; call(R03_101554, undefined, t239886, uint32_t(3)); }), ({ const Value t239887[] = {p1_101624, add(o_101623, Value(0.12)), Value(top3_101581)}; call(R03_101554, undefined, t239887, uint32_t(3)); }), ({ const Value t239888[] = {p1_101624, Value((num(o_101623) - 0.12)), Value(top3_101581)}; call(R03_101554, undefined, t239888, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239883, NM(767), SITE(150368), t239884, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239889(town2_101548); t239889.next();) { Value t_101625 = t239889.now();
{ Box* X_101626 = box(Value((std::ceil((({ Value t239892 = ({ const Value t239891[] = {t_101625, town2_101548, Value(20.0)}; call(G.begins_998, undefined, t239891, uint32_t(3)); }); Jmax(num(t239892), num(get(out10_101545, NM(103), SITE(150369)))); }) / 35.0)) * 35.0)));
for (bool t239890 = false;; t239890 = true) { if (t239890) { X_101626 = box(X_101626->v); (void)(X_101626->v = add(X_101626->v, Value(35.0)));
 } if (!({ Value t239895 = X_101626->v; less(t239895, Value(({ double t239894 = (num(get(t_101625, NM(101), SITE(150370))) - 20.0); Jmin(t239894, num(({ Value t239893 = get(out10_101545, NM(103), SITE(150371)); add(t239893, get(out10_101545, NM(85), SITE(150372))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239900 = ({ const Value t239896 = tun_101546; ({ const Value t239897[] = {Value(function(w17134, "", 1, {Value(reinterpret_cast<uint64_t>(X_101626), 0)}, 2))}; invoke(t239896, NM(73), SITE(150373), t239897, uint32_t(1)); }); }); truthy(t239900) ? t239900 : ({ const Value t239898 = bri_101547; ({ const Value t239899[] = {Value(function(w17135, "", 1, {Value(reinterpret_cast<uint64_t>(X_101626), 0)}, 2))}; invoke(t239898, NM(73), SITE(150374), t239899, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101627 = ({ const Value t239901 = self; ({ const Value t239902[] = {X_101626->v, out10_101545}; invoke(t239901, NM(178), SITE(150375), t239902, uint32_t(2)); }); });
for (Walk t239903(listed({Value((-1.0)), Value(1.0)})); t239903.next();) { Value side8_101630 = t239903.now();
{
double o_101631 = (num(side8_101630) * num(add(({ Value t239904 = (less(side8_101630, Value(0.0), 0) ? get(p_101627, NM(768), SITE(150376)) : get(p_101627, NM(774), SITE(150377))); add(t239904, Value(G.KERB_1510)); }), Value(0.08))));
if ((less(side8_101630, Value(0.0), 1) && less(get(p_101627, NM(774), SITE(150378)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239905 = self; ({ const Value t239906[] = {L5_101542, p_101627, at19_101544, Value(o_101631), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4713}; invoke(t239905, NM(766), SITE(150379), t239906, uint32_t(8)); }); });
{
Value e_101632 = ({ const Value t239907[] = {Value((({ Value t239912 = ({ const Value t239908 = w_101553; ({ const Value t239909[] = {add(X_101626->v, Value(6.0))}; invoke(t239908, NM(42), SITE(150380), t239909, uint32_t(1)); }); }); (num(t239912) - num(({ const Value t239910 = w_101553; ({ const Value t239911[] = {Value((num(X_101626->v) - 6.0))}; invoke(t239910, NM(42), SITE(150381), t239911, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239907, uint32_t(3)); }); Value V5_101633 = ({ const Value t239914 = out10_101545; Value t239913 = get(t239914, NM(1816), SITE(150382)); if (!truthy(t239913)) { t239913 = Value(array()); set(t239914, NM(1816), t239913, SITE(150383)); } t239913; }); Value f3_101634 = ({ const Value t239915[] = {p_101627, Value(o_101631), get(p_101627, NM(552), SITE(150384))}; call(at19_101544, undefined, t239915, uint32_t(3)); });
for (Walk t239916(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239916.next();) { const Value t239917 = listOf(t239916.now()); Value m3_101635 = element(t239917, 0.0); Value t2_101636 = element(t239917, 1.0);
(void)({ const Value t239918 = V5_101633; ({ Arr* t239919 = array(7); spread(t239919, f3_101634); t239919->push(Value((-1.0))); t239919->push(Value((-1.0))); t239919->push(Value((num(m3_101635) * 0.09))); t239919->push(Value((num(t2_101636) * 8.0))); t239919->push(Value((num(get(p_101627, NM(126), SITE(150385))) * num(e_101632)))); t239919->push(Value(((-num(get(p_101627, NM(186), SITE(150386)))) * num(e_101632)))); const Value t239919r = invoke(t239918, NM(2), SITE(150387), t239919->a, uint32_t(t239919->n)); keep(t239919); t239919r; }); });
}
}
(void)({ const Value t239920 = self; ({ const Value t239921[] = {L5_101542, p_101627, at19_101544, Value((o_101631 - (num(side8_101630) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4713, Value(7.95)}; invoke(t239920, NM(766), SITE(150388), t239921, uint32_t(9)); }); });
(void)({ const Value t239922 = self; ({ const Value t239923[] = {L5_101542, p_101627, at19_101544, Value((o_101631 - (num(side8_101630) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239922, NM(766), SITE(150389), t239923, uint32_t(9)); }); });
(void)({ const Value t239924 = get(out10_101545, NM(197), SITE(150390)); ({ const Value t239925[] = {made(SHAPE(695), {({ const Value t239926[] = {p_101627, Value((o_101631 - (num(side8_101630) * 1.7))), add(get(p_101627, NM(552), SITE(150391)), Value(7.8))}; call(at19_101544, undefined, t239926, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239927 = (Jround((num(X_101626->v) / 35.0)) * 2.0); (t239927 + (less(side8_101630, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239928[] = {p_101627, Value((o_101631 - (num(side8_101630) * 1.7))), add(get(p_101627, NM(552), SITE(150392)), Value(0.05))}; call(at19_101544, undefined, t239928, uint32_t(3)); })})}; invoke(t239924, NM(2), SITE(150393), t239925, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239929 = self; ({ const Value t239930[] = {L5_101542, at19_101544, out10_101545}; invoke(t239929, NM(1597), SITE(150394), t239930, uint32_t(3)); }); });
if (({ Value t239931 = get(out10_101545, NM(85), SITE(150395)); less(t239931, Value(G.PIECE_4692), 2); })) {
for (Walk t239932(f789(w_101553, std::floor((({ Value t239933 = get(out10_101545, NM(103), SITE(150396)); (num(t239933) / G.PIECE_4692); }) + 0.5)))); t239932.next();) { Value e_101637 = t239932.now();
{
Value X_101638 = get(e_101637, NM(481), SITE(150397));
if (truthy(({ const Value t239955 = ({ const Value t239952 = ({ const Value t239950 = ({ const Value t239947 = ({ const Value t239941 = ({ const Value t239934 = town2_101548; ({ const Value t239935[] = {Value(function(w17136, "", 1, {X_101638}, 2))}; invoke(t239934, NM(73), SITE(150398), t239935, uint32_t(1)); }); }); truthy(t239941) ? t239941 : ({ Value t239937; t239937 = ({ const Value t239939 = ({ const Value t239938 = M7_101552; if (t239938.none()) goto L239936; get(t239938, NM(2939), SITE(150399)); }); ({ const Value t239940[] = {Value(function(w17137, "", 1, {X_101638}, 2))}; invoke(t239939, NM(73), SITE(150400), t239940, uint32_t(1)); }); }); L239936: t239937; }); }); truthy(t239947) ? t239947 : ({ Value t239943; t239943 = ({ const Value t239945 = ({ const Value t239944 = M7_101552; if (t239944.none()) goto L239942; get(t239944, NM(3439), SITE(150401)); }); ({ const Value t239946[] = {Value(function(w17138, "", 1, {X_101638}, 2))}; invoke(t239945, NM(73), SITE(150402), t239946, uint32_t(1)); }); }); L239942: t239943; }); }); truthy(t239950) ? t239950 : ({ const Value t239948 = tun_101546; ({ const Value t239949[] = {Value(function(w17139, "", 1, {X_101638}, 2))}; invoke(t239948, NM(73), SITE(150403), t239949, uint32_t(1)); }); }); }); truthy(t239952) ? t239952 : ({ const Value t239951[] = {w_101553, X_101638}; call(G.roofed_1484, undefined, t239951, uint32_t(2)); }); }); truthy(t239955) ? t239955 : ({ const Value t239953 = bri_101547; ({ const Value t239954[] = {Value(function(w17140, "", 1, {X_101638}, 2))}; invoke(t239953, NM(73), SITE(150404), t239954, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101639 = ({ const Value t239956 = self; ({ const Value t239957[] = {X_101638, out10_101545}; invoke(t239956, NM(178), SITE(150405), t239957, uint32_t(2)); }); }); Value Q6_101640 = ({ const Value t239958 = w_101553; ({ const Value t239959[] = {X_101638}; invoke(t239958, NM(661), SITE(150406), t239959, uint32_t(1)); }); });
for (Walk t239960(listed({Value((-1.0)), Value(1.0)})); t239960.next();) { Value side8_101646 = t239960.now();
{
if (truthy(({ const Value t239965 = ({ const bool t239962 = (less(side8_101646, Value(0.0), 1) && less(get(p_101639, NM(774), SITE(150407)), Value(8.0), 1)); t239962 ? Value(t239962) : ({ const Value t239961 = get(e_101637, NM(271), SITE(150408)); !truthy(t239961) ? t239961 : Value(!equal(get(e_101637, NM(271), SITE(150409)), side8_101646)); }); }); truthy(t239965) ? t239965 : Value(less(({ const Value t239963 = get(self, NM(271), SITE(150410)); ({ const Value t239964[] = {X_101638, side8_101646}; invoke(t239963, NM(1508), SITE(150411), t239964, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101647 = ({ const Value t239966 = get(self, NM(271), SITE(150412)); ({ const Value t239967[] = {X_101638, side8_101646}; invoke(t239966, NM(740), SITE(150413), t239967, uint32_t(2)); }); });
if (truthy(({ const Value t239969 = ({ const Value t239968 = on14_101647; !truthy(t239968) ? t239968 : Value(equal(get(e_101637, NM(83), SITE(150414)), TX(626))); }); !truthy(t239969) ? t239969 : Value(!truthy(get(e_101637, NM(34), SITE(150415)))); }))) {
continue;
}
Value far8_101648 = (truthy(get(e_101637, NM(34), SITE(150416))) ? Value(({ Value t239972 = (truthy(on14_101647) ? add(({ const Value t239970[] = {Q6_101640, side8_101646}; call(G.railOff_1512, undefined, t239970, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239972), num(add(({ const Value t239971[] = {Q6_101640, side8_101646}; call(G.postOff_1513, undefined, t239971, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101647) ? Value((num(({ const Value t239973[] = {Q6_101640, side8_101646}; call(G.railOff_1512, undefined, t239973, uint32_t(2)); })) - 0.12)) : ({ const Value t239974[] = {Q6_101640, side8_101646}; call(G.postOff_1513, undefined, t239974, uint32_t(2)); })));
(void)({ double t239975 = (num(side8_101646) * num(add((less(side8_101646, Value(0.0), 0) ? get(p_101639, NM(768), SITE(150417)) : get(p_101639, NM(774), SITE(150418))), far8_101648))); f4540(self, L5_101542, p_101639, at19_101544, t239975, side8_101646, get(e_101637, NM(83), SITE(150419)), out10_101545, e_101637); });
(void)({ const Value t239978 = ({ const Value t239977 = out10_101545; Value t239976 = get(t239977, NM(2947), SITE(150420)); if (!truthy(t239976)) { t239976 = Value(array()); set(t239977, NM(2947), t239976, SITE(150421)); } t239976; }); ({ const Value t239979[] = {X_101638, Value((num(side8_101646) * num((truthy(get(e_101637, NM(34), SITE(150424))) ? add(far8_101648, Value((0.38 * (num(get(e_101637, NM(34), SITE(150422))) - 1.0)))) : (equal(get(e_101637, NM(83), SITE(150423)), TX(626)) ? Value(Jmax(0.5, (num(far8_101648) - 0.35))) : far8_101648))))), Value((equal(get(e_101637, NM(83), SITE(150426)), TX(626)) ? (0.42 * num(({ const Value t239980 = get(e_101637, NM(34), SITE(150425)); truthy(t239980) ? t239980 : Value(1.0); }))) : 0.12))}; invoke(t239978, NM(2), SITE(150427), t239979, uint32_t(3)); }); });
}
}
}
}
}
for (Walk t239981(stops2_101549); t239981.next();) { Value i_101649 = t239981.now();
{
if (({ double t239985 = std::fabs(({ double t239983 = ({ Value t239982 = get(i_101649, NM(103), SITE(150428)); (num(t239982) - num(get(out10_101545, NM(103), SITE(150429)))); }); (t239983 - (num(get(out10_101545, NM(85), SITE(150430))) / 2.0)); })); less(Value(t239985), ({ Value t239984 = add(get(G.STOP_1423, NM(123), SITE(150431)), Value(40.0)); add(t239984, Value((num(get(out10_101545, NM(85), SITE(150432))) / 2.0))); }), 0); })) {
(void)f4546(self, L5_101542, i_101649, at19_101544, out10_101545);
}
if ((({ Value t239986 = get(i_101649, NM(103), SITE(150433)); less(t239986, get(out10_101545, NM(103), SITE(150434)), 3); }) && ({ Value t239988 = get(i_101649, NM(103), SITE(150435)); less(t239988, ({ Value t239987 = get(out10_101545, NM(103), SITE(150436)); add(t239987, get(out10_101545, NM(85), SITE(150437))); }), 0); }))) {
(void)f4562(self, L5_101542, i_101649, at19_101544, out10_101545);
}
}
}
for (Walk t239989(({ const Value t239990 = w_101553; ({ const Value t239991[] = {get(out10_101545, NM(103), SITE(150438)), ({ Value t239992 = get(out10_101545, NM(103), SITE(150439)); add(t239992, get(out10_101545, NM(85), SITE(150440))); }), TX(616)}; invoke(t239990, NM(100), SITE(150441), t239991, uint32_t(3)); }); })); t239989.next();) { Value i_101650 = t239989.now();
(void)({ const Value t239993 = self; ({ const Value t239994[] = {L5_101542, i_101650, at19_101544, out10_101545}; invoke(t239993, NM(1332), SITE(150442), t239994, uint32_t(4)); }); });
}
return undefined;
}
// function 142721
Value w17198(const Call& c) { (void)c;   const double X_102031 = num(c.fn->held_()[0]);  Value q2_102032 = c[0]; 
return Value((less(Value(X_102031), get(q2_102032, NM(103), SITE(151130)), 1) && less(Value(X_102031), get(q2_102032, NM(101), SITE(151131)), 0)));
}
// function 143962
Value w17329(const Call& c) { (void)c;     Value n3_102872 = c[0]; 
return Value(double(i32(num(n3_102872)) | i32(0.0)));
}
// plate 144099
Value w17354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102977 = c[0]; Value y_102978 = c[1]; Value w_102979 = c[2]; Value h4_102980 = c[3]; 
Value d_102981 = glue({TX(89), Value((num(x_102977) - (num(w_102979) / 2.0))), TX(1), Value((num(y_102978) - (num(h4_102980) / 2.0))), TX(2726), w_102979, TX(2727), h4_102980, TX(2726), Value((-num(w_102979))), TX(91)});
(void)({ const Value t243000 = self; ({ const Value t243001[] = {d_102981, TX(2612)}; invoke(t243000, NM(116), SITE(153573), t243001, uint32_t(2)); }); });
(void)({ const Value t243002 = self; ({ const Value t243003[] = {d_102981, Value(0.5), TX(70), Value(0.7)}; invoke(t243002, NM(117), SITE(153574), t243003, uint32_t(4)); }); });
return undefined;
}
// function 145491
Value w17415(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_103183 = c.fn->held_()[0];  Value z_103191 = c[0]; 
return ({ const Value t243332[] = {Value(47.0), Value((num(({ const Value t243333[] = {z_103191}; call(top3_103183, undefined, t243333, uint32_t(1)); })) - 6.0)), add(({ const Value t243334[] = {z_103191}; call(top3_103183, undefined, t243334, uint32_t(1)); }), Value(4.2)), z_103191, Value(0.12)}; call(G.rounded_4778, undefined, t243332, uint32_t(5)); });
}
// function 147049
Value w17593(const Call& c) { (void)c;   const Value eye5_104036 = c.fn->held_()[0];  Value v_104038 = c[0]; Value i_104039 = c[1]; 
return Value((num(v_104038) - num(element(eye5_104036, i_104039))));
}
// aside5 150203
Value w17836(const Call& c) { Globals& G = *now_; (void)c;     Value i_105583 = c[0]; Value box11_105584 = c[1]; Value k_105585 = c[2]; 
Value E2_105586 = element(G.ENDS_940, i_105583); Value C7_105587 = ({ Value t249635; t249635 = ({ const Value t249636 = E2_105586; if (t249636.none()) goto L249634; get(t249636, NM(1582), SITE(159314)); }); L249634: t249635; });
if (truthy(({ const Value t249638 = ({ const bool t249637 = !truthy(C7_105587); t249637 ? Value(t249637) : get(E2_105586, NM(212), SITE(159315)); }); truthy(t249638) ? t249638 : Value(equal(get(C7_105587, NM(271), SITE(159316)), TX(287))); }))) {
return Value(0.0);
}
double s2_105588 = (equal(get(C7_105587, NM(271), SITE(159317)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t249639[] = {box11_105584}; call(G.upright3_4988, undefined, t249639, uint32_t(1)); }))) {
{
Value q2_105594 = element(G.SIDES_971, i_105583); Value f3_105595 = ({ Value t249641; t249641 = ({ const Value t249644 = ({ const Value t249643 = ({ const Value t249642 = q2_105594; if (t249642.none()) goto L249640; get(t249642, NM(57), SITE(159318)); }); if (t249643.none()) goto L249640; get(t249643, NM(191), SITE(159319)); }); if (t249644.none()) goto L249640; element(t249644, 0.0); }); L249640: t249641; });
return Value(((-s2_105588) * ({ Value t249646 = element(G.LEAN3_4990, 1.0); Jmin(num(t249646), ({ Value t249645 = element(G.LEAN3_4990, 0.0); Jmax(num(t249645), (truthy(f3_105595) ? ((((num(get(box11_105584, NM(4), SITE(159320))) / 2.0) / num(k_105585)) + 1.5) - num(f3_105595)) : 0.0)); })); })));
}
}
Value u_105589 = ({ Value t249648; t249648 = ({ const Value t249651 = ({ const Value t249650 = ({ const Value t249649 = element(G.SIDES_971, i_105583); if (t249649.none()) goto L249647; get(t249649, NM(450), SITE(159321)); }); if (t249650.none()) goto L249647; get(t249650, NM(191), SITE(159322)); }); if (t249651.none()) goto L249647; element(t249651, 0.0); }); L249647: t249648; }); double half6_105590 = (((num(get(box11_105584, NM(4), SITE(159323))) / 2.0) / num(k_105585)) - 0.8); const Value t249653 = listOf(({ const Value t249652[] = {i_105583, C7_105587, Value((half6_105590 * 2.0))}; call(G.core_229, undefined, t249652, uint32_t(3)); })); Value l_105591 = element(t249653, 0.0); Value r4_105592 = element(t249653, 1.0); double m3_105593 = (truthy(u_105589) ? (s2_105588 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105584, NM(4), SITE(159324))) / 2.0) / num(k_105585)) + 1.0) - num(u_105589))))) : 0.0);
return ({ const Value t249654[] = {i_105583, C7_105587, ({ const Value t249655[] = {Value(m3_105593), Value((num(r4_105592) - half6_105590)), Value(({ double t249656 = (num(r4_105592) - half6_105590); Jmax(t249656, num(add(l_105591, Value(half6_105590)))); }))}; call(G.clamp17_4983, undefined, t249655, uint32_t(3)); }), Value(half6_105590), Value((num(r4_105592) - half6_105590)), Value(({ double t249657 = (num(r4_105592) - half6_105590); Jmax(t249657, num(add(l_105591, Value(half6_105590)))); })), (truthy(u_105589) ? Value((s2_105588 * ((((num(get(box11_105584, NM(4), SITE(159325))) / 2.0) / num(k_105585)) + 1.0) - num(u_105589)))) : null), Value(s2_105588)}; call(G.whole2_4993, undefined, t249654, uint32_t(8)); });
}
// function 151660
Value w17949(const Call& c) { (void)c;   const double belt2_106336 = num(c.fn->held_()[0]);  Value p_106341 = c[0]; 
return Value(less(element(p_106341, 1.0), Value(belt2_106336), 0));
}
// getUp 152736
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106653 = c[0]; 
return listed({({ const Value t252241[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5052), Value(34.0)}), listed({Value(0.44), Value(G.AN_5052), Value(6.0)}), TX(14033), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252241, uint32_t(10)); }), ({ const Value t252242[] = {Value((0.45 / num(w_106653))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5052), Value(0.0)}), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), TX(14029), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252242, uint32_t(10)); }), ({ const Value t252243[] = {Value((1.0 / num(w_106653))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14029), TX(14029), Value(180.0)}; call(G.key3_5078, undefined, t252243, uint32_t(10)); }), ({ const Value t252244[] = {Value((1.6 / num(w_106653))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5052), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14029), TX(14030), Value(180.0)}; call(G.key3_5078, undefined, t252244, uint32_t(10)); }), ({ const Value t252245[] = {Value((2.1 / num(w_106653))), Value((-0.4)), Value(G.STAND2_5056), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5052), Value(0.0)}), listed({Value(0.0), Value(G.AN_5052), Value(0.0)}), TX(2301), TX(2301), Value(180.0)}; call(G.key3_5078, undefined, t252245, uint32_t(10)); })});
}
// clamp24 155291
Value w18209(const Call& c) { (void)c;     Value x_108041 = c[0]; Value t256317 = c[1]; if (t256317.undef()) t256317 = Value(0.0); Value a2_108042 = t256317; Value t256318 = c[2]; if (t256318.undef()) t256318 = Value(1.0); Value b_108043 = t256318; 
return (less(x_108041, a2_108042, 0) ? a2_108042 : (less(x_108041, b_108043, 1) ? b_108043 : x_108041));
}
// three 155338
Value w18218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t256350; t256350 = ({ const Value t256351 = get(self, NM(3870), SITE(165147)); if (t256351.none()) goto L256349; get(t256351, NM(1850), SITE(165148)); }); L256349: t256350; })));
}
// ahead 155352
Value w18221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_108054 = c[0]; Value FIN_108055 = c[1]; Value end2_108056 = c[2]; 
(void)({ const bool t256362 = !!truthy(ve_108054); set(self, NM(2399), Value(t256362), SITE(165163)); t256362; });
if ((!truthy(get(self, NM(1850), SITE(165164))) || !truthy(ve_108054))) {
{
if (truthy(({ const Value t256366 = get(self, NM(1603), SITE(165165)); !truthy(t256366) ? t256366 : Value(!truthy(({ const Value t256365 = ve_108054; !truthy(t256365) ? t256365 : ({ const Value t256363 = get(self, NM(1603), SITE(165166)); ({ const Value t256364[] = {Value((1.0 / 60.0))}; invoke(t256363, NM(698), SITE(165167), t256364, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t256367 = self; invoke(t256367, NM(2591), SITE(165168), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1603), SITE(165169)))) {
{
if (!truthy(get(self, NM(2977), SITE(165170)))) {
(void)({ const Value t256378 = ({ const Value t256376 = ({ const Value t256368 = global(NM(3257), SITE(165171)); ({ const Value t256369[] = {listed({({ const Value t256370 = global(NM(3257), SITE(165172)); ({ const Value t256371[] = {G.ride_exports_4816}; invoke(t256370, NM(3258), SITE(165173), t256371, uint32_t(1)); }); }), ({ const Value t256372 = global(NM(3257), SITE(165174)); ({ const Value t256373[] = {G.meet_exports_4552}; invoke(t256372, NM(3258), SITE(165175), t256373, uint32_t(1)); }); }), ({ const Value t256374 = global(NM(3257), SITE(165176)); ({ const Value t256375[] = {G.crash_exports_5020}; invoke(t256374, NM(3258), SITE(165177), t256375, uint32_t(1)); }); })})}; invoke(t256368, NM(292), SITE(165178), t256369, uint32_t(1)); }); }); ({ const Value t256377[] = {Value(function(w18222, "", 1, {self}, 2)), Value(function(w18223, "", 1, {self}, 2))}; invoke(t256376, NM(1340), SITE(165179), t256377, uint32_t(2)); }); }); set(self, NM(2977), t256378, SITE(165180)); t256378; });
}
return null;
}
}
Value R6_108057 = get(self, NM(329), SITE(165181)); double s2_108058 = (Jround((num(get(ve_108054, NM(103), SITE(165182))) / 100.0)) * 100.0);
if (((((({ Value t256379 = get(R6_108057, NM(456), SITE(165183)); !equal(t256379, get(ve_108054, NM(446), SITE(165184))); }) || !equal(get(R6_108057, NM(103), SITE(165185)), Value(s2_108058))) || !equal(get(R6_108057, NM(1758), SITE(165186)), FIN_108055)) || !equal(get(R6_108057, NM(101), SITE(165187)), end2_108056)) || ({ Value t256380 = get(R6_108057, NM(425), SITE(165188)); !equal(t256380, get(ve_108054, NM(425), SITE(165189))); }))) {
{
(void)({ const Value t256381 = global(NM(50), SITE(165190)); ({ const Value t256382[] = {R6_108057, made(SHAPE(2501), {get(ve_108054, NM(446), SITE(165191)), Value(s2_108058), FIN_108055, end2_108056, get(ve_108054, NM(425), SITE(165192))})}; invoke(t256381, NM(55), SITE(165193), t256382, uint32_t(2)); }); });
Value w_108063 = ({ const Value t256386 = ({ const Value t256383 = self; ({ const Value t256384[] = {get(ve_108054, NM(446), SITE(165194)), made(SHAPE(2502), {Value(s2_108058), FIN_108055, end2_108056, ({ const Value t256385 = get(ve_108054, NM(425), SITE(165195)); truthy(t256385) ? t256385 : TX(2); })})}; invoke(t256383, NM(457), SITE(165196), t256384, uint32_t(2)); }); }); set(R6_108057, NM(515), t256386, SITE(165197)); t256386; });
(void)({ const Value t256387 = Value(function(w18224, "", 1, {ve_108054}, 2)); set(w_108063, NM(732), t256387, SITE(165198)); t256387; });
}
}
return get(self, NM(1603), SITE(165199));
}
// line 155814
Value w18246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108289 = c[0]; Value e_108290 = c[1]; Value y_108291 = c[2]; Value m3_108292 = c[3]; 
Value cab3_108293 = ({ const Value t257342 = ({ const Value t257340 = get(get(global(NM(5), SITE(166171)), NM(6), SITE(166172)), NM(18), SITE(166173)); ({ const Value t257341[] = {TX(5117)}; invoke(t257340, NM(2097), SITE(166174), t257341, uint32_t(1)); }); }); !truthy(t257342) ? t257342 : get(self, NM(1603), SITE(166175)); }); Value x_108294 = (truthy(cab3_108293) ? Value(({ double t257345 = (num(e_108290) - 210.0); Jmin(t257345, num(({ const Value t257343 = get(self, NM(1603), SITE(166176)); ({ const Value t257344[] = {l_108289, Value((num(y_108291) - 17.0)), e_108290, y_108291, Value(1.0)}; invoke(t257343, NM(710), SITE(166177), t257344, uint32_t(5)); }); }))); })) : l_108289);
return made(SHAPE(2515), {x_108294, Value((num(e_108290) - num(x_108294))), y_108291, Value((num(e_108290) - num((truthy(m3_108292) ? (truthy(cab3_108293) ? Value(Jmin(num(x_108294), num(({ const Value t257346 = get(self, NM(1603), SITE(166178)); ({ const Value t257347[] = {m3_108292, Value((num(y_108291) - 17.0)), x_108294, y_108291, Value(1.0)}; invoke(t257346, NM(710), SITE(166179), t257347, uint32_t(5)); }); })))) : m3_108292) : x_108294))))});
}
// step4 156860
Value w18379(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108647 = c[0]; 
if (truthy(({ const Value t258402 = G.N7_5199; !truthy(t258402) ? t258402 : get(G.N7_5199, NM(220), SITE(167243)); }))) {
(void)({ const Value t258403 = G.N7_5199; ({ const Value t258404[] = {at19_108647}; invoke(t258403, NM(655), SITE(167244), t258404, uint32_t(1)); }); });
}
return undefined;
}
// hear 157219
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108700 = c[0]; Value a2_108701 = c[1]; 
Value H7_108702 = get(self, NM(552), SITE(167334));
if (!truthy(get(self, NM(450), SITE(167335)))) {
return undefined;
}
if (!truthy(H7_108702)) {
{
if ((less(slot_108700, Value(0.0), 0) && less(lengthOf(get(self, NM(2499), SITE(167336)), SITE(167337)), Value(200.0), 0))) {
(void)({ const Value t258524 = get(self, NM(2499), SITE(167338)); ({ const Value t258525[] = {a2_108701}; invoke(t258524, NM(2), SITE(167339), t258525, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108700, Value(0.0), 3)) {
{
if (less(slot_108700, Value(3.0), 0)) {
(void)({ const Value t258526 = a2_108701; put(get(self, NM(1398), SITE(167340)), slot_108700, t258526); t258526; });
}
return undefined;
}
}
if (({ Value t258527 = element(a2_108701, 1.0); !equal(t258527, get(self, NM(80), SITE(167341))); })) {
return undefined;
}
Value S44_108703 = G.SAY4_5229; double other2_108704 = (1.0 - num(get(self, NM(1291), SITE(167342))));
if (({ Value t258528 = element(a2_108701, 0.0); equal(t258528, get(S44_108703, NM(3929), SITE(167343))); })) {
{
(void)({ Value t258530 = get(self, NM(1851), SITE(167344)); ({ const bool t258529 = equal(element(a2_108701, 2.0), Value(1.0)); put(t258530, Value(other2_108704), Value(t258529)); t258529; }); });
if (!equal(element(a2_108701, 2.0), Value(1.0))) {
(void)({ const Value t258531 = self; invoke(t258531, NM(1131), SITE(167345), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t258532 = element(a2_108701, 0.0); equal(t258532, get(S44_108703, NM(3930), SITE(167346))); })) {
(void)({ const Value t258533 = self; ({ const Value t258534[] = {TX(13)}; invoke(t258533, NM(634), SITE(167347), t258534, uint32_t(1)); }); });
} else {
if ((({ Value t258535 = element(a2_108701, 0.0); equal(t258535, get(S44_108703, NM(3931), SITE(167348))); }) && !truthy(get(self, NM(2428), SITE(167349))))) {
{
Value c2_108705 = get(get(self, NM(153), SITE(167350)), NM(2227), SITE(167351)); Value go4_108706 = element(a2_108701, 2.0); Value first4_108707 = element(a2_108701, 3.0);
if (((less(go4_108706, Value((num(c2_108705) - 10000.0)), 1) && less(go4_108706, add(c2_108705, Value(30000.0)), 0)) && less(first4_108707, go4_108706, 2))) {
{
(void)({ const Value t258536 = go4_108706; set(self, NM(3922), t258536, SITE(167352)); t258536; });
(void)({ const Value t258537 = first4_108707; set(self, NM(123), t258537, SITE(167353)); t258537; });
}
}
}
} else {
if ((({ Value t258538 = element(a2_108701, 0.0); equal(t258538, get(S44_108703, NM(3928), SITE(167354))); }) && !truthy(get(self, NM(2428), SITE(167355))))) {
{
if ((!equal(get(get(H7_108702, NM(219), SITE(167356)), NM(1913), SITE(167357)), TX(2897)) && !equal(get(get(H7_108702, NM(219), SITE(167358)), NM(1913), SITE(167359)), TX(2896)))) {
(void)({ const Value t258539 = null; set(self, NM(3922), t258539, SITE(167360)); t258539; });
}
}
} else {
if (({ Value t258540 = element(a2_108701, 0.0); equal(t258540, get(S44_108703, NM(3932), SITE(167361))); })) {
{
Value b_108708 = ({ const Value t258541 = self; ({ const Value t258542[] = {element(a2_108701, 2.0)}; invoke(t258541, NM(425), SITE(167362), t258542, uint32_t(1)); }); });
if (truthy(({ const bool t258546 = (!truthy(({ Value t258544; t258544 = ({ const Value t258545 = b_108708; if (t258545.none()) goto L258543; get(t258545, NM(2039), SITE(167363)); }); L258543: t258544; })) || !equal(get(b_108708, NM(507), SITE(167364)), null)); t258546 ? Value(t258546) : get(b_108708, NM(143), SITE(167365)); }))) {
return undefined;
}
(void)({ const Value t258548 = ({ const Value t258547[] = {a2_108701, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5247, undefined, t258547, uint32_t(4)); }); set(b_108708, NM(2088), t258548, SITE(167366)); t258548; });
(void)({ const Value t258550 = ({ const Value t258549[] = {a2_108701, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5247, undefined, t258549, uint32_t(4)); }); set(b_108708, NM(13), t258550, SITE(167367)); t258550; });
(void)({ const Value t258552 = ({ const Value t258551[] = {a2_108701, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5247, undefined, t258551, uint32_t(4)); }); set(b_108708, NM(2034), t258552, SITE(167368)); t258552; });
Value out10_108709 = ({ const Value t258554 = ({ Value t258553 = G.OUTS_5242; element(t258553, element(a2_108701, 7.0)); }); truthy(t258554) ? t258554 : TX(2); });
if (truthy(out10_108709)) {
{
(void)({ const Value t258555 = out10_108709; set(b_108708, NM(143), t258555, SITE(167369)); t258555; });
(void)({ const Value t258556 = get(get(H7_108702, NM(219), SITE(167370)), NM(174), SITE(167371)); set(b_108708, NM(3775), t258556, SITE(167372)); t258556; });
}
} else {
{
(void)({ const Value t258558 = ({ const Value t258557[] = {a2_108701, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5247, undefined, t258557, uint32_t(5)); }); set(b_108708, NM(507), t258558, SITE(167373)); t258558; });
(void)({ const Value t258559 = get(b_108708, NM(507), SITE(167374)); set(b_108708, NM(707), t258559, SITE(167375)); t258559; });
}
}
if (truthy(get(b_108708, NM(1614), SITE(167376)))) {
(void)({ const bool t258560 = true; set(self, NM(1758), Value(t258560), SITE(167377)); t258560; });
}
}
} else {
if (({ Value t258561 = element(a2_108701, 0.0); equal(t258561, get(S44_108703, NM(3933), SITE(167378))); })) {
(void)({ const Value t258562 = self; ({ const Value t258563[] = {H7_108702, a2_108701}; invoke(t258562, NM(1459), SITE(167379), t258563, uint32_t(2)); }); });
} else {
if (((((({ Value t258564 = element(a2_108701, 0.0); equal(t258564, get(S44_108703, NM(3934), SITE(167380))); }) && !truthy(get(self, NM(2428), SITE(167381)))) && less(element(a2_108701, 2.0), Value(0.0), 3)) && less(element(a2_108701, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108701, SITE(167382)), Value(8.0), 1))) {
{
Value t_108710 = ({ const Value t258566 = ({ const Value t258565[] = {a2_108701, Value(8.0), Value(120.0)}; call(G.word4_5245, undefined, t258565, uint32_t(3)); }); ({ const Value t258567[] = {TX(254)}; invoke(t258566, NM(20), SITE(167383), t258567, uint32_t(1)); }); });
(void)({ const Value t258568 = get(H7_108702, NM(1195), SITE(167384)); ({ const Value t258569[] = {element(a2_108701, 2.0), made(SHAPE(2533), {({ const Value t258570 = self; ({ const Value t258571[] = {element(a2_108701, 3.0)}; invoke(t258570, NM(81), SITE(167385), t258571, uint32_t(1)); }); }), ({ const Value t258572[] = {a2_108701, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258572, uint32_t(5)); }), ({ const Value t258573[] = {a2_108701, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5247, undefined, t258573, uint32_t(5)); }), ({ const Value t258574[] = {a2_108701, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5247, undefined, t258574, uint32_t(5)); }), ({ const Value t258575[] = {a2_108701, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5247, undefined, t258575, uint32_t(4)); }), element(t_108710, 0.0), ({ const Value t258576 = element(t_108710, 1.0); truthy(t258576) ? t258576 : TX(2); }), element(t_108710, 2.0), element(t_108710, 3.0), ({ const Value t258577 = element(t_108710, 4.0); truthy(t258577) ? t258577 : TX(2); }), ({ const Value t258578 = element(t_108710, 5.0); truthy(t258578) ? t258578 : TX(2); })})}; invoke(t258568, NM(307), SITE(167386), t258569, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// gear 158167
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(168229)), NM(38), SITE(168230));
}
// function 160345
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109940 = c[0]; 
return Value(({ double t263189 = ({ Value t263186 = ({ Value t263183 = ({ const Value t263180[] = {e_109940, TX(2539)}; call(G.at16_5367, undefined, t263180, uint32_t(2)); }); add(t263183, Value(({ Value t263182 = get(e_109940, NM(1751), SITE(171553)); (num(t263182) * num(({ const Value t263181[] = {e_109940, TX(2215)}; call(G.at16_5367, undefined, t263181, uint32_t(2)); }))); }))); }); (num(t263186) * num(({ Value t263185 = ({ Value t263184 = get(e_109940, NM(502), SITE(171554)); add(t263184, get(e_109940, NM(426), SITE(171555))); }); add(t263185, get(e_109940, NM(4086), SITE(171556))); }))); }); (t263189 * num(({ const Value t263187 = e_109940; ({ const Value t263188[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t263187, NM(652), SITE(171557), t263188, uint32_t(3)); }); }))); }));
}
// function 160356
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value e_109950 = c[0]; 
return Value((({ Value t263271 = ({ Value t263269 = ({ const Value t263257[] = {e_109950, TX(14470)}; call(G.at16_5367, undefined, t263257, uint32_t(2)); }); add(t263269, ({ const Value t263268 = ({ const Value t263265 = ({ const Value t263262 = ({ const Value t263258 = e_109950; ({ const Value t263259[] = {TX(14481), Value(600.0)}; invoke(t263258, NM(2429), SITE(171583), t263259, uint32_t(2)); }); }); truthy(t263262) ? t263262 : ({ const Value t263260 = e_109950; ({ const Value t263261[] = {TX(14482), Value(600.0)}; invoke(t263260, NM(2429), SITE(171584), t263261, uint32_t(2)); }); }); }); truthy(t263265) ? t263265 : ({ const Value t263263 = e_109950; ({ const Value t263264[] = {TX(13235), Value(600.0)}; invoke(t263263, NM(2429), SITE(171585), t263264, uint32_t(2)); }); }); }); truthy(t263268) ? t263268 : ({ const Value t263266 = e_109950; ({ const Value t263267[] = {TX(13231), Value(500.0)}; invoke(t263266, NM(2429), SITE(171586), t263267, uint32_t(2)); }); }); })); }); (num(t263271) * num(({ const Value t263270[] = {e_109950, Value(1.0), Value(2.6)}; call(G.airy_5372, undefined, t263270, uint32_t(3)); }))); }) * 0.9));
}
// open7 160419
Value w18869(const Call& c) { (void)c;     Value a2_110010 = c[0]; Value b_110011 = c[1]; Value t263718 = c[2]; if (t263718.undef()) t263718 = Value(8.0); Value t_110012 = t263718; 
return Value(function(w18870, "", 1, {a2_110010, b_110011, t_110012}, 2));
}
// function 160526
Value w18918(const Call& c) { (void)c;     Value e_110067 = c[0]; 
return Value(({ Value t263905 = ({ const Value t263901 = e_110067; ({ const Value t263902[] = {TX(571)}; invoke(t263901, NM(81), SITE(171876), t263902, uint32_t(1)); }); }); (num(t263905) * num(add(({ const Value t263903 = e_110067; ({ const Value t263904[] = {Value((-8.0)), Value(0.0)}; invoke(t263903, NM(624), SITE(171877), t263904, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 160570
Value w18959(const Call& c) { (void)c;     Value e_110108 = c[0]; 
return Value(({ Value t264211 = ({ const Value t264207 = e_110108; ({ const Value t264208[] = {TX(24), TX(2103), TX(13074), TX(2057), TX(179)}; invoke(t264207, NM(81), SITE(172043), t264208, uint32_t(5)); }); }); (num(t264211) * ({ double t264210 = ({ double t264209 = (num(get(e_110108, NM(4086), SITE(172044))) * 1.6); (t264209 + (num(get(e_110108, NM(426), SITE(172045))) * 1.3)); }); (t264210 + (0.2 * num(get(e_110108, NM(502), SITE(172046))))); })); }));
}
// call 161477
Value w19148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110588 = c[0]; 
if ((less(get(self, NM(515), SITE(173773)), Value(0.004), 0) || !truthy(({ Value t266290 = get(self, NM(4001), SITE(173774)); element(t266290, get(q2_110588, NM(152), SITE(173775))); })))) {
return null;
}
double from4_110589 = ({ double t266293 = ({ Value t266291 = get(q2_110588, NM(7), SITE(173776)); (num(t266291) - num(get(get(self, NM(4128), SITE(173777)), NM(1912), SITE(173778)))); }); Value t266294 = get(q2_110588, NM(522), SITE(173779)); Jhypot({t266293, num(t266294), num(({ const Value t266292 = get(q2_110588, NM(140), SITE(173780)); truthy(t266292) ? t266292 : Value(0.0); }))}); });
return ({ const Value t266295 = self; ({ const Value t266296[] = {made(SHAPE(2625), {get(q2_110588, NM(152), SITE(173781)), get(q2_110588, NM(296), SITE(173782)), made(SHAPE(662), {get(q2_110588, NM(7), SITE(173783)), get(q2_110588, NM(522), SITE(173784)), ({ const Value t266297 = get(q2_110588, NM(140), SITE(173785)); truthy(t266297) ? t266297 : Value(0.0); })}), ({ const Value t266298 = get(q2_110588, NM(2877), SITE(173786)); truthy(t266298) ? t266298 : Value(0.0); }), get(q2_110588, NM(4110), SITE(173787)), Value(Jmax(5.0, from4_110589)), Value(((-18.0) + (0.7 * (({ Value t266299 = get(q2_110588, NM(4110), SITE(173788)); Jmin(num(t266299), (46.0 + (0.5 * (num(get(q2_110588, NM(4110), SITE(173789))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t266300 = get(q2_110588, NM(1723), SITE(173790)); truthy(t266300) ? t266300 : Value(1.0); }), TX(1971), ({ const Value t266301 = get(q2_110588, NM(4032), SITE(173791)); truthy(t266301) ? t266301 : Value(1.0); }), ({ const Value t266302 = get(q2_110588, NM(707), SITE(173792)); truthy(t266302) ? t266302 : Value(0.0); }), Value((num(({ const Value t266303 = self; invoke(t266303, NM(1391), SITE(173793), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110588, NM(123), SITE(173794))})}; invoke(t266295, NM(1148), SITE(173795), t266296, uint32_t(1)); }); });
}
// function 161551
Value w19154(const Call& c) { (void)c;   const Value name_110619 = c.fn->held_()[0];  Value k_110621 = c[0]; 
return ({ const bool t266435 = equal(k_110621, name_110619); t266435 ? Value(t266435) : ({ const Value t266434 = ({ const Value t266428 = k_110621; ({ const Value t266429[] = {name_110619}; invoke(t266428, NM(201), SITE(173901), t266429, uint32_t(1)); }); }); !truthy(t266434) ? t266434 : ({ const Value t266430 = regex(TX(14536), ""); ({ const Value t266431[] = {({ const Value t266432 = k_110621; ({ const Value t266433[] = {lengthOf(name_110619, SITE(173902))}; invoke(t266432, NM(74), SITE(173903), t266433, uint32_t(1)); }); })}; invoke(t266430, NM(72), SITE(173904), t266431, uint32_t(1)); }); }); }); });
}
// cue 161797
Value w19181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110710 = c[0]; Value wait_110711 = c[1]; Value dB_110712 = c[2]; Value t266765 = c[3]; if (t266765.undef()) t266765 = Value(object()); const Value t266766 = t266765; needObject(t266766); Value t266767 = get(t266766, NM(987), SITE(174225)); if (t266767.undef()) t266767 = Value(0.0); Value pan3_110713 = t266767; Value t266768 = get(t266766, NM(57), SITE(174226)); if (t266768.undef()) t266768 = Value(0.0); Value far8_110714 = t266768; Value t266769 = get(t266766, NM(1723), SITE(174227)); if (t266769.undef()) t266769 = null; Value rate_110715 = t266769; Value t266770 = get(t266766, NM(2342), SITE(174228)); if (t266770.undef()) t266770 = TX(2); Value group8_110716 = t266770; Value t266771 = get(t266766, NM(4032), SITE(174229)); if (t266771.undef()) t266771 = Value(1.0); Value pri_110717 = t266771; Value t266772 = get(t266766, NM(473), SITE(174230)); if (t266772.undef()) t266772 = Value(0.0); Value d_110718 = t266772; Value t266773 = get(t266766, NM(683), SITE(174231)); if (t266773.undef()) t266773 = Value(0.0); Value bend4_110719 = t266773; Value t266774 = get(t266766, NM(2553), SITE(174232)); if (t266774.undef()) t266774 = Value(false); Value radio3_110720 = t266774; 
if ((!truthy(element(get(self, NM(4001), SITE(174233)), k_110710)) || less(get(self, NM(515), SITE(174234)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t266775 = get(self, NM(142), SITE(174235)); ({ const Value t266776[] = {made(SHAPE(2637), {k_110710, add(get(self, NM(174), SITE(174236)), wait_110711), dB_110712, ({ const Value t266777[] = {pan3_110713, Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t266777, uint32_t(3)); }), far8_110714, ({ const Value t266779 = rate_110715; !t266779.none() ? t266779 : Value((0.985 + (0.03 * num(({ const Value t266778 = self; invoke(t266778, NM(1391), SITE(174237), nullptr, uint32_t(0)); }))))); }), group8_110716, pri_110717, d_110718, bend4_110719, radio3_110720})}; invoke(t266775, NM(2), SITE(174238), t266776, uint32_t(1)); }); });
if (truthy(({ const Value t266781 = ({ const Value t266780 = self; invoke(t266780, NM(4052), SITE(174239), nullptr, uint32_t(0)); }); !truthy(t266781) ? t266781 : Value(equal(get(get(get(self, NM(140), SITE(174240)), NM(2220), SITE(174241)), NM(754), SITE(174242)), TX(14443))); }))) {
(void)({ const Value t266782 = self; ({ const Value t266783[] = {k_110710}; invoke(t266782, NM(1329), SITE(174243), t266783, uint32_t(1)); }); });
}
return undefined;
}
// play 162560
static Sleeper g19258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_111042 = c[0]; 
(void)({ const Value t267878 = self; invoke(t267878, NM(1159), SITE(175327), nullptr, uint32_t(0)); });
Value c2_111043 = get(get(self, NM(140), SITE(175328)), NM(2220), SITE(175329)); Value n3_111044 = ({ const Value t267879 = made(SHAPE(2651), {q2_111042, c2_111043}); set(self, NM(219), t267879, SITE(175330)); t267879; });
if (!equal(get(self, NM(2220), SITE(175331)), c2_111043)) {
(void)({ const Value t267880 = self; ({ const Value t267881[] = {c2_111043}; invoke(t267880, NM(692), SITE(175332), t267881, uint32_t(1)); }); });
}
{ bool t267884 = false; Value t267883; try {
Value r4_111045 = (co_await Wait{({ const Value t267885[] = {({ const Value t267886[] = {add(TX(14548), get(q2_111042, NM(4172), SITE(175334))), TX(13947)}; construct(global(NM(3575), SITE(175335)), t267886, uint32_t(2)); })}; call(global(NM(1329), SITE(175333)), undefined, t267885, uint32_t(1)); })}); Value b_111046 = (co_await Wait{({ const Value t267887 = r4_111045; invoke(t267887, NM(4053), SITE(175336), nullptr, uint32_t(0)); })}); Value buf2_111047 = (co_await Wait{({ const Value t267888[] = {Value(function(w19259, "", 2, {c2_111043, b_111046}, 2))}; construct(global(NM(3257), SITE(175337)), t267888, uint32_t(1)); })});
if (truthy(get(n3_111044, NM(2373), SITE(175338)))) {
co_return undefined;
}
Value a2_111048 = ({ const Value t267889 = self; invoke(t267889, NM(732), SITE(175339), nullptr, uint32_t(0)); });
if ((!equal(get(a2_111048, NM(779), SITE(175340)), q2_111042) || ({ Value t267890 = get(a2_111048, NM(81), SITE(175341)); less(t267890, Value((num(get(buf2_111047, NM(4075), SITE(175342))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_111049 = equal(get(q2_111042, NM(22), SITE(175343)), TX(969)); double from4_111050 = ((line10_111049 && ({ Value t267891 = get(a2_111048, NM(81), SITE(175345)); less(t267891, Value(G.LATE5_5419), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_111048, NM(81), SITE(175344)))));
Value s2_111051 = ({ const Value t267892 = c2_111043; invoke(t267892, NM(4071), SITE(175346), nullptr, uint32_t(0)); }); Value g_111052 = ({ const Value t267893 = c2_111043; invoke(t267893, NM(4066), SITE(175347), nullptr, uint32_t(0)); }); Value t_111053 = ({ Value t267894 = add(get(c2_111043, NM(4048), SITE(175348)), Value(0.03)); add(t267894, Value(Jmax(0.0, (-num(get(a2_111048, NM(81), SITE(175349))))))); });
(void)({ const Value t267895 = buf2_111047; set(s2_111051, NM(1788), t267895, SITE(175350)); t267895; });
(void)({ const Value t267896 = get(g_111052, NM(886), SITE(175351)); ({ const Value t267897[] = {Value(0.0), t_111053}; invoke(t267896, NM(4073), SITE(175352), t267897, uint32_t(2)); }); });
(void)({ const Value t267898 = get(g_111052, NM(886), SITE(175353)); ({ const Value t267899[] = {({ const Value t267900[] = {get(q2_111042, NM(1123), SITE(175354))}; call(G.db3_5420, undefined, t267900, uint32_t(1)); }), add(t_111053, Value((truthy(from4_111050) ? 0.4 : 0.02)))}; invoke(t267898, NM(4074), SITE(175355), t267899, uint32_t(2)); }); });
(void)({ const Value t267901 = s2_111051; ({ const Value t267902[] = {g_111052}; invoke(t267901, NM(4058), SITE(175356), t267902, uint32_t(1)); }); });
(void)({ const Value t267903 = g_111052; ({ const Value t267904[] = {get(self, NM(638), SITE(175357))}; invoke(t267903, NM(4058), SITE(175358), t267904, uint32_t(1)); }); });
(void)({ const Value t267905 = s2_111051; ({ const Value t267906[] = {t_111053, Value(from4_111050)}; invoke(t267905, NM(1148), SITE(175359), t267906, uint32_t(2)); }); });
(void)({ const Value t267907 = s2_111051; set(n3_111044, NM(1076), t267907, SITE(175360)); t267907; });
}
 catch (Thrown& t267882) { t267884 = true; t267883 = t267882.v; } if (t267884) { 
if (equal(get(self, NM(219), SITE(175361)), n3_111044)) {
(void)({ const Value t267908 = null; set(self, NM(219), t267908, SITE(175362)); t267908; });
}
(void)({ const Value t267910 = add(({ const Value t267909 = self; invoke(t267909, NM(2227), SITE(175363), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267910, SITE(175364)); t267910; });
} }
co_return undefined;
}
Value w19258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163005
Value w19362(const Call& c) { (void)c;     Value x_111338 = c[0]; Value y_111339 = c[1]; 
return Value((({ Value t268735 = get(element(x_111338, 1.0), NM(91), SITE(175986)); less(t268735, get(element(y_111339, 1.0), NM(91), SITE(175987)), 0); }) ? (-1.0) : 1.0));
}
// function 163734
Value w19425(const Call& c) { (void)c;   const Value now5_111629 = c.fn->held_()[0];  Value n3_111657 = c[0]; 
return ({ const Value t269688 = now5_111629; ({ const Value t269689[] = {Value(function(w19426, "", 2, {n3_111657}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269688, NM(132), SITE(176810), t269689, uint32_t(2)); }); });
}
// function 164269
Value w19451(const Call& c) { (void)c;   const Value h4_111864 = c.fn->held_()[0];  Value i_111865 = c[0]; 
return ({ const Value t270366[] = {({ const Value t270367 = h4_111864; ({ const Value t270368[] = {i_111865, add(i_111865, Value(2.0))}; invoke(t270367, NM(74), SITE(177365), t270368, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177364)), undefined, t270366, uint32_t(2)); });
}
// lengthOf 165174
Value w19582(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112549 = c[0]; 
return glue({({ const Value t271913 = ({ const Value t271912[] = {m3_112549}; call(G.far6_5476, undefined, t271912, uint32_t(1)); }); ({ const Value t271914[] = {Value(1.0)}; invoke(t271913, NM(437), SITE(178666), t271914, uint32_t(1)); }); }), TX(67), call(G.LEN_5477, undefined, nullptr, uint32_t(0))});
}
// function 165247
Value w19588(const Call& c) { (void)c;     Value q2_112586 = c[0]; 
return element(q2_112586, 0.0);
}
// function 165262
Value w19593(const Call& c) { (void)c;   const Value to2_112580 = c.fn->held_()[0]; const Value x_112554 = c.fn->held_()[1];  Value q2_112595 = c[0]; Value i_112596 = c[1]; 
const Value t271968 = listOf(({ const Value t271967[] = {q2_112595}; call(to2_112580, undefined, t271967, uint32_t(1)); })); Value u_112597 = element(t271968, 0.0); Value v_112598 = element(t271968, 1.0);
if (truthy(i_112596)) {
(void)({ const Value t271969 = x_112554; ({ const Value t271970[] = {u_112597, v_112598}; invoke(t271969, NM(276), SITE(178705), t271970, uint32_t(2)); }); });
} else {
(void)({ const Value t271971 = x_112554; ({ const Value t271972[] = {u_112597, v_112598}; invoke(t271971, NM(326), SITE(178706), t271972, uint32_t(2)); }); });
}
return undefined;
}
// wideOf2 165341
Value w19598(const Call& c) { Globals& G = *now_; (void)c;     Value x_112623 = c[0]; Value q2_112624 = c[1]; Value fz_112625 = c[2]; Value nz_112626 = c[3]; Value short2_112627 = c[4]; 
(void)({ const Value t272004 = ({ const Value t272003[] = {nz_112626, Value(500.0)}; call(G.F_31, undefined, t272003, uint32_t(2)); }); set(x_112623, NM(26), t272004, SITE(178733)); t272004; });
Value a2_112628 = (truthy(({ const Value t272012 = short2_112627; !truthy(t272012) ? t272012 : get(q2_112624, NM(302), SITE(178744)); })) ? get(({ const Value t272005 = x_112623; ({ const Value t272006[] = {get(q2_112624, NM(302), SITE(178734))}; invoke(t272005, NM(28), SITE(178735), t272006, uint32_t(1)); }); }), NM(29), SITE(178736)) : Value(({ Value t272011 = get(({ const Value t272007 = x_112623; ({ const Value t272008[] = {get(q2_112624, NM(126), SITE(178737))}; invoke(t272007, NM(28), SITE(178738), t272008, uint32_t(1)); }); }), NM(29), SITE(178739)); Jmax(num(t272011), num((truthy(get(q2_112624, NM(556), SITE(178743))) ? get(({ const Value t272009 = x_112623; ({ const Value t272010[] = {get(q2_112624, NM(556), SITE(178740))}; invoke(t272009, NM(28), SITE(178741), t272010, uint32_t(1)); }); }), NM(29), SITE(178742)) : Value(0.0)))); })));
(void)({ const Value t272014 = ({ const Value t272013[] = {fz_112625, Value(600.0)}; call(G.F_31, undefined, t272013, uint32_t(2)); }); set(x_112623, NM(26), t272014, SITE(178745)); t272014; });
Value b_112629 = get(({ const Value t272015 = x_112623; ({ const Value t272016[] = {get(q2_112624, NM(4), SITE(178746))}; invoke(t272015, NM(28), SITE(178747), t272016, uint32_t(1)); }); }), NM(29), SITE(178748));
(void)({ const Value t272018 = ({ const Value t272017[] = {Value((num(nz_112626) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t272017, uint32_t(2)); }); set(x_112623, NM(26), t272018, SITE(178749)); t272018; });
return listed({Value(Jmax(num(a2_112628), num(add(b_112629, Value((truthy(get(q2_112624, NM(125), SITE(178757))) ? (3.0 + ({ Value t272023 = get(({ const Value t272019 = x_112623; ({ const Value t272020[] = {get(q2_112624, NM(125), SITE(178750))}; invoke(t272019, NM(28), SITE(178751), t272020, uint32_t(1)); }); }), NM(29), SITE(178752)); Jmax(num(t272023), num((truthy(get(q2_112624, NM(1013), SITE(178756))) ? get(({ const Value t272021 = x_112623; ({ const Value t272022[] = {get(q2_112624, NM(1013), SITE(178753))}; invoke(t272021, NM(28), SITE(178754), t272022, uint32_t(1)); }); }), NM(29), SITE(178755)) : Value(0.0)))); })) : 0.0)))))), b_112629});
}
// function 165773
Value w19629(const Call& c) { (void)c;     Value p_112738 = c[0]; Value q2_112739 = c[1]; 
return Value(({ Value t272415 = get(p_112738, NM(103), SITE(179235)); (num(t272415) - num(get(q2_112739, NM(103), SITE(179236)))); }));
}
// stop2 166255
Value w19657(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_112890 = c.fn->held_()[0]; const Value foot8_112885 = c.fn->held_()[1];   
(void)({ const Value t272965 = self; invoke(t272965, NM(478), SITE(179758), nullptr, uint32_t(0)); });
return ((less(again4_112890, Value(0.0), 1) && less(foot8_112885, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), again4_112890}) : null);
}
// back 166943
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113165 = get(self, NM(807), SITE(180584)); Value y_113166 = ({ const Value t273760[] = {({ const Value t273761 = self; invoke(t273761, NM(707), SITE(180585), nullptr, uint32_t(0)); }), get(T6_113165, NM(143), SITE(180586))}; call(G.oursAt_297, undefined, t273760, uint32_t(2)); }); double d_113167 = (num(y_113166) - num(get(get(self, NM(150), SITE(180587)), NM(8), SITE(180588))));
if (((std::fabs(d_113167) > 0.002) && (std::fabs(d_113167) < 3.0))) {
{
(void)({ const Value t273762 = get(self, NM(150), SITE(180589)); ({ const Value t273763[] = {Value(d_113167)}; invoke(t273762, NM(2048), SITE(180590), t273763, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(180591)), NM(866), SITE(180592))) * d_113167) < 0.0)) {
(void)({ const Value t273764 = get(self, NM(150), SITE(180593)); const Value t273766 = get(t273764, NM(866), SITE(180594)); const double t273767 = (num(t273766) * 0.3); set(t273764, NM(866), Value(t273767), SITE(180595)); t273767; });
}
}
}
(void)({ const Value t273768 = self; invoke(t273768, NM(691), SITE(180596), nullptr, uint32_t(0)); });
return undefined;
}
// function 167533
Value w19750(const Call& c) { (void)c;     Value q2_113450 = c[0]; 
return get(q2_113450, NM(862), SITE(181442));
}
// dry 168366
Value w19824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113687 = c[0]; Value v_113688 = c[1]; Value i_113689 = c[2]; 
Value g_113690 = ({ const Value t275937 = get(self, NM(3876), SITE(182812)); invoke(t275937, NM(4223), SITE(182813), nullptr, uint32_t(0)); }); Value w_113691 = get(self, NM(515), SITE(182814)); Value s2_113692 = get(self, NM(1912), SITE(182815)); Value R6_113693 = ({ const Value t275939 = self; Value t275938 = get(t275939, NM(4258), SITE(182816)); if (!truthy(t275938)) { t275938 = construct(G.Refuel_5532, nullptr, uint32_t(0)); set(t275939, NM(4258), t275938, SITE(182817)); } t275938; });
if (!equal(get(self, NM(4259), SITE(182818)), i_113689)) {
{
(void)({ const Value t275940 = i_113689; set(self, NM(4259), t275940, SITE(182819)); t275940; });
(void)({ const Value t275941 = R6_113693; invoke(t275941, NM(478), SITE(182820), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_113690, NM(677), SITE(182821)), Value(0.0))) {
return Value(false);
}
Value c2_113694 = get(self, NM(1102), SITE(182822));
if ((((!truthy(c2_113694) || !equal(get(c2_113694, NM(4), SITE(182823)), w_113691)) || less(s2_113692, Value((num(get(c2_113694, NM(123), SITE(182824))) - 50.0)), 0)) || (truthy(get(c2_113694, NM(81), SITE(182829))) ? less(s2_113692, Value(({ Value t275942 = get(get(c2_113694, NM(81), SITE(182825)), NM(103), SITE(182826)); (num(t275942) - num(get(G.STOP_1423, NM(123), SITE(182827)))); })), 1) : less(s2_113692, add(get(c2_113694, NM(123), SITE(182828)), Value(5000.0)), 1)))) {
{
Value at19_113696 = ({ const Value t275943 = w_113691; ({ const Value t275944[] = {add(s2_113692, get(G.STOP_1423, NM(123), SITE(182830))), TX(54)}; invoke(t275943, NM(656), SITE(182831), t275944, uint32_t(2)); }); });
(void)(c2_113694 = ({ const Value t275948 = made(SHAPE(2762), {w_113691, s2_113692, at19_113696, ({ const Value t275947 = at19_113696; !truthy(t275947) ? t275947 : ({ const Value t275945 = w_113691; ({ const Value t275946[] = {add(get(at19_113696, NM(103), SITE(182832)), Value(1.0)), TX(54)}; invoke(t275945, NM(656), SITE(182833), t275946, uint32_t(2)); }); }); })}); set(self, NM(1102), t275948, SITE(182834)); t275948; }));
}
}
Value D11_113695 = get(self, NM(1107), SITE(182835));
return ({ const Value t275949 = R6_113693; ({ const Value t275950[] = {made(SHAPE(2763), {s2_113692, v_113688, get(c2_113694, NM(81), SITE(182836)), get(c2_113694, NM(1449), SITE(182837)), get(t_113687, NM(2628), SITE(182838)), get(t_113687, NM(2596), SITE(182839)), ({ const Value t275951 = get(self, NM(3876), SITE(182840)); invoke(t275951, NM(752), SITE(182841), nullptr, uint32_t(0)); }), get(D11_113695, NM(610), SITE(182842)), get(D11_113695, NM(638), SITE(182843)), ({ const Value t275966 = ({ const Value t275958 = ({ const Value t275957 = ({ const Value t275956 = ({ const Value t275955 = ({ const Value t275954 = ({ const Value t275953 = ({ const Value t275952[] = {get(g_113690, NM(2548), SITE(182844))}; call(G.helps_5527, undefined, t275952, uint32_t(1)); }); !truthy(t275953) ? t275953 : Value(!truthy(get(self, NM(2600), SITE(182845)))); }); !truthy(t275954) ? t275954 : Value(!truthy(get(g_113690, NM(654), SITE(182846)))); }); !truthy(t275955) ? t275955 : Value(!truthy(get(self, NM(1128), SITE(182847)))); }); !truthy(t275956) ? t275956 : Value(!truthy(get(w_113691, NM(457), SITE(182848)))); }); !truthy(t275957) ? t275957 : Value(!truthy(get(self, NM(143), SITE(182849)))); }); !truthy(t275958) ? t275958 : Value(less(v_113688, Value(3.0), 1)); }); !truthy(t275966) ? t275966 : Value(({ Value t275965 = ({ Value t275960; t275960 = ({ const Value t275961 = get(D11_113695, NM(81), SITE(182850)); if (t275961.none()) goto L275959; get(t275961, NM(103), SITE(182851)); }); L275959: t275960; }); equal(t275965, ({ Value t275963; t275963 = ({ const Value t275964 = get(c2_113694, NM(81), SITE(182852)); if (t275964.none()) goto L275962; get(t275964, NM(103), SITE(182853)); }); L275962: t275963; })); })); })})}; invoke(t275949, NM(655), SITE(182854), t275950, uint32_t(1)); }); });
}
// function 169553
Value w19953(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277847 = self; ({ const Value t277848[] = {Value(1.0)}; invoke(t277847, NM(610), SITE(184953), t277848, uint32_t(1)); }); });
}
// constructor 170091
Value w20009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_114569 = c[0]; Value t278441 = c[1]; if (t278441.undef()) t278441 = Value(function(w20010, "get", 0, {}, 2)); Value get_114570 = t278441; 
(void)({ const Value t278442 = h4_114569; set(self, NM(140), t278442, SITE(185528)); t278442; });
(void)({ const Value t278443 = get_114570; set(self, NM(75), t278443, SITE(185529)); t278443; });
(void)({ const Value t278445 = ({ Obj* t278444 = object(1); copyInto(t278444, G.STD_5635); Value{t278444}; }); set(self, NM(16), t278445, SITE(185530)); t278445; });
(void)({ const Value t278446 = TX(307); set(self, NM(632), t278446, SITE(185531)); t278446; });
(void)({ const double t278447 = 1.0; set(self, NM(722), Value(t278447), SITE(185532)); t278447; });
(void)({ const double t278448 = 0.06; set(self, NM(2373), Value(t278448), SITE(185533)); t278448; });
(void)({ const Value t278449 = Value(object()); set(self, NM(1313), t278449, SITE(185534)); t278449; });
(void)({ const Value t278450 = Value(object()); set(self, NM(296), t278450, SITE(185535)); t278450; });
(void)({ const Value t278451 = Value(object()); set(self, NM(698), t278451, SITE(185536)); t278451; });
(void)({ const Value t278452 = Value(object()); set(self, NM(1009), t278452, SITE(185537)); t278452; });
(void)({ const Value t278453 = Value(object()); set(self, NM(282), t278453, SITE(185538)); t278453; });
(void)({ const Value t278454 = Value(object()); set(self, NM(4301), t278454, SITE(185539)); t278454; });
(void)({ const Value t278455 = made(SHAPE(2781), {Value(true), Value(true)}); set(self, NM(4302), t278455, SITE(185540)); t278455; });
(void)({ const double t278456 = 0.0; set(self, NM(4303), Value(t278456), SITE(185541)); t278456; });
return self;
}
// wake 171128
Value w20091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(4016), SITE(186716)))) {
return undefined;
}
(void)({ const bool t279647 = true; set(self, NM(4016), Value(t279647), SITE(186717)); t279647; });
double far8_114917 = (-1000000000000000000.0);
for (Walk t279648(get(self, NM(117), SITE(186718))); t279648.next();) { Value o_114918 = t279648.now();
{
(void)({ const bool t279649 = false; set(o_114918, NM(2039), Value(t279649), SITE(186719)); t279649; });
(void)({ const double t279650 = (truthy(get(o_114918, NM(2251), SITE(186720))) ? 50.0 : 0.0); set(o_114918, NM(3811), Value(t279650), SITE(186721)); t279650; });
(void)({ const double t279651 = 0.0; set(o_114918, NM(256), Value(t279651), SITE(186722)); t279651; });
(void)({ const Value t279653 = ({ const Value t279652 = get(o_114918, NM(296), SITE(186723)); set(o_114918, NM(1521), t279652, SITE(186724)); t279652; }); set(o_114918, NM(2622), t279653, SITE(186725)); t279653; });
(void)(far8_114917 = ({ double t279654 = far8_114917; Jmax(t279654, num(get(o_114918, NM(103), SITE(186726)))); }));
}
}
(void)({ const double t279657 = ({ Value t279656 = get(self, NM(113), SITE(186727)); Jmax(num(t279656), (({ double t279655 = far8_114917; (t279655 + G.ROOM15_5680); }) + 12.0)); }); set(self, NM(113), Value(t279657), SITE(186728)); t279657; });
(void)({ Value t279659 = get(self, NM(807), SITE(186730)); ({ const Value t279658 = get(self, NM(117), SITE(186729)); set(t279659, NM(117), t279658, SITE(186731)); t279658; }); });
return undefined;
}
// log 172569
Value w20255(const Call& c) { (void)c;     Value x_115218 = c[0]; Value k_115219 = c[1]; 
return glue({TX(15398), (equal(k_115219, TX(2651)) ? TX(15399) : TX(15400))});
}
// function 173100
Value w20421(const Call& c) { Globals& G = *now_; (void)c;     Value x_115378 = c[0]; 
return Value((!truthy(({ const Value t280514[] = {x_115378}; call(G.open8_5727, undefined, t280514, uint32_t(1)); })) && equal(get(x_115378, NM(1458), SITE(187924)), Value(2.0))));
}
// function 173954
Value w20519(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_115557 = c.fn->held_()[0]; const Value ground9_115558 = c.fn->held_()[1]; const Value car3_115556 = c.fn->held_()[2];  Value l_115559 = c[0]; 
return Value((((equal(get(l_115559, NM(473), SITE(188095)), dist_115557) && !truthy(get(l_115559, NM(126), SITE(188096)))) && equal(({ const Value t280777 = get(l_115559, NM(127), SITE(188097)); truthy(t280777) ? t280777 : TX(2); }), ground9_115558)) && ({ Value t280779 = get(l_115559, NM(103), SITE(188098)); equal(t280779, ({ const Value t280778[] = {car3_115556}; call(G.setting_5853, undefined, t280778, uint32_t(1)); })); })));
}
// function 173982
Value w20535(const Call& c) { (void)c;   const Value id_115593 = c.fn->held_()[0];  Value c2_115594 = c[0]; 
return Value(({ Value t280842 = get(c2_115594, NM(80), SITE(188145)); equal(t280842, Value(num(id_115593))); }));
}
// ofWorth 174098
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115643 = c[0]; Value k_115644 = c[1]; 
return ({ const Value t280937[] = {Value((f5778(car3_115643) * num(k_115644)))}; call(G.round52_5757, undefined, t280937, uint32_t(1)); });
}
// tellsOf 174101
Value w20566(const Call& c) { (void)c;     Value car3_115647 = c[0]; 
return ({ const Value t280943 = ({ const Value t280941 = get(car3_115647, NM(2147), SITE(188201)); ({ const Value t280942[] = {Value(function(w20567, "", 1, {car3_115647}, 2))}; invoke(t280941, NM(70), SITE(188202), t280942, uint32_t(1)); }); }); ({ const Value t280944[] = {Value(function(w20568, "", 1, {car3_115647}, 2))}; invoke(t280943, NM(16), SITE(188203), t280944, uint32_t(1)); }); });
}
// shownPace 174419
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115702 = c[0]; Value i_115703 = c[1]; Value dist_115704 = c[2]; 
Value t_115705 = element(get(s2_115702, NM(555), SITE(188309)), i_115703);
return (truthy(t_115705) ? Value(({ double t281073 = (num(t_115705) * num(element(get(element(G.T5_5772, i_115703), NM(2022), SITE(188310)), dist_115704))); (t281073 / num(element(get(element(G.T5_5772, i_115703), NM(2022), SITE(188311)), 2.0))); })) : null);
}
// few 174454
Value w20607(const Call& c) { (void)c;     Value s2_115710 = c[0]; Value t281076 = c[1]; if (t281076.undef()) t281076 = Value(4.0); Value n3_115711 = t281076; 
return made(SHAPE(2830), {TX(3501), n3_115711, glue({TX(15967), n3_115711, TX(15968)})});
}
// function 174469
Value w20616(const Call& c) { (void)c;     Value x_115726 = c[0]; Value y_115727 = c[1]; 
return Value((num(x_115726) - num(y_115727)));
}
// ok 174531
Value w20645(const Call& c) { (void)c;      
return Value(true);
}
// title 174532
Value w20650(const Call& c) { (void)c;      
return TX(15998);
}
// function 174538
Value w20671(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115761 = c.fn->held_()[0];  Value c2_115762 = c[0]; 
return ({ const Value t281163 = ({ const Value t281162 = ({ const Value t281160[] = {s2_115761, c2_115762}; call(G.fit2_5935, undefined, t281160, uint32_t(2)); }); !truthy(t281162) ? t281162 : Value(equal(get(({ Value t281161 = G.CARS6_5767; element(t281161, get(c2_115762, NM(532), SITE(188381))); }), NM(83), SITE(188382)), TX(2744))); }); !truthy(t281163) ? t281163 : Value(less(get(get(c2_115762, NM(1845), SITE(188383)), NM(12), SITE(188384)), Value(20.0), 1)); });
}
// ok 174540
Value w20677(const Call& c) { (void)c;     Value s2_115764 = c[0]; 
return ({ const Value t281165 = get(s2_115764, NM(1516), SITE(188391)); ({ const Value t281166[] = {Value(function(w20678, "", 1, {s2_115764}, 2))}; invoke(t281165, NM(73), SITE(188392), t281166, uint32_t(1)); }); });
}
// jobShow 174588
Value w20698(const Call& c) { (void)c;     Value s2_115784 = c[0]; 
return ({ const Value t281201 = get(s2_115784, NM(233), SITE(188420)); truthy(t281201) ? t281201 : null; });
}
// function 174747
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115841 = c[0]; 
return Value(less(get(element(G.FAULTS_5789, f3_115841), NM(758), SITE(188556)), Value(0.1), 1));
}
// spray 174750
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115842 = c[0]; Value id_115843 = c[1]; Value v_115844 = c[2]; 
(void)({ const Value t281368[] = {s2_115842}; call(G.free2_5944, undefined, t281368, uint32_t(1)); });
Value c2_115845 = ({ const Value t281369[] = {s2_115842, id_115843}; call(G.own8_5871, undefined, t281369, uint32_t(2)); });
(void)({ const Value t281370[] = {({ const Value t281374 = ({ const Value t281371 = c2_115845; !truthy(t281371) ? t281371 : Value(!truthy(get(c2_115845, NM(2148), SITE(188557)))); }); !truthy(t281374) ? t281374 : Value(({ Value t281373 = get(c2_115845, NM(143), SITE(188558)); less(t281373, ({ const Value t281372[] = {s2_115842}; call(G.stamp2_5870, undefined, t281372, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281370, uint32_t(2)); });
(void)({ const Value t281375[] = {(equal(Value(kindOf(v_115844)), TX(1963)) ? element(({ Value t281376 = G.PAINTS_371; element(t281376, get(c2_115845, NM(532), SITE(188559))); }), v_115844) : (truthy(({ const Value t281382 = v_115844; ({ const Value t281383[] = {TX(4768)}; invoke(t281382, NM(201), SITE(188562), t281383, uint32_t(1)); }); })) ? ({ Value t281379 = G.WILD_374; element(t281379, ({ const Value t281377 = v_115844; ({ const Value t281378[] = {Value(2.0)}; invoke(t281377, NM(74), SITE(188560), t281378, uint32_t(1)); }); })); }) : ({ const Value t281380 = G.PLAIN2_376; ({ const Value t281381[] = {Value(function(w20727, "", 1, {v_115844}, 2))}; invoke(t281380, NM(73), SITE(188561), t281381, uint32_t(1)); }); }))), TX(16043)}; call(G.need2_5943, undefined, t281375, uint32_t(2)); });
(void)({ const Value t281384[] = {Value(!equal(v_115844, ({ const Value t281385[] = {c2_115845}; call(G.coatOf2_5846, undefined, t281385, uint32_t(1)); }))), TX(16044)}; call(G.need2_5943, undefined, t281384, uint32_t(2)); });
Value p_115846 = ({ const Value t281386[] = {get(c2_115845, NM(532), SITE(188563)), v_115844}; call(G.sprayPrice_5847, undefined, t281386, uint32_t(2)); }); Value n3_115847 = get(({ const Value t281387[] = {get(c2_115845, NM(532), SITE(188564)), v_115844}; call(G.paintOf_378, undefined, t281387, uint32_t(2)); }), NM(126), SITE(188565));
(void)({ const Value t281388[] = {s2_115842, p_115846}; call(G.cash_5946, undefined, t281388, uint32_t(2)); });
(void)f5774(s2_115842, Value((-num(p_115846))), TX(528));
(void)({ const Value t281389 = v_115844; set(c2_115845, NM(1232), t281389, SITE(188566)); t281389; });
(void)({ const Value t281390[] = {s2_115842, TX(16045), get(c2_115845, NM(532), SITE(188567)), n3_115847, listed({TX(528), TX(3245)}), Value(6.0), Value(false)}; call(G.show3_5940, undefined, t281390, uint32_t(7)); });
(void)({ const Value t281391[] = {s2_115842, (truthy(({ const bool t281398 = equal(Value(kindOf(v_115844)), TX(495)); !t281398 ? Value(t281398) : ({ const Value t281396 = v_115844; ({ const Value t281397[] = {TX(4768)}; invoke(t281396, NM(201), SITE(188571), t281397, uint32_t(1)); }); }); })) ? glue({({ const Value t281392[] = {get(c2_115845, NM(532), SITE(188568))}; call(G.The_5778, undefined, t281392, uint32_t(1)); }), TX(16046), n3_115847, TX(16047)}) : glue({({ const Value t281393[] = {get(c2_115845, NM(532), SITE(188569))}; call(G.The_5778, undefined, t281393, uint32_t(1)); }), TX(16048), ({ const Value t281394 = n3_115847; invoke(t281394, NM(2208), SITE(188570), nullptr, uint32_t(0)); }), TX(16049), ({ const Value t281395[] = {p_115846}; call(G.money_5756, undefined, t281395, uint32_t(1)); }), TX(16050)}))}; call(G.note_5833, undefined, t281391, uint32_t(2)); });
return undefined;
}
// buyback 175411
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116059 = c[0]; 
Value e_116060 = get(s2_116059, NM(2255), SITE(189287));
(void)({ const Value t282362[] = {({ const bool t282366 = equal(({ Value t282364; t282364 = ({ const Value t282365 = e_116060; if (t282365.none()) goto L282363; get(t282365, NM(1913), SITE(189288)); }); L282363: t282364; }), TX(3306)); !t282366 ? Value(t282366) : get(e_116060, NM(2375), SITE(189289)); }), TX(16226)}; call(G.need2_5943, undefined, t282362, uint32_t(2)); });
(void)({ const Value t282367[] = {s2_116059, get(e_116060, NM(2341), SITE(189290))}; call(G.cash_5946, undefined, t282367, uint32_t(2)); });
(void)f5774(s2_116059, Value((-num(get(e_116060, NM(2341), SITE(189291))))), TX(3299));
(void)({ const bool t282368 = false; set(e_116060, NM(2375), Value(t282368), SITE(189292)); t282368; });
(void)({ const Value t282370 = ({ const Value t282369[] = {s2_116059, get(e_116060, NM(2347), SITE(189293))}; call(G.nameOf2_5876, undefined, t282369, uint32_t(2)); }); set(e_116060, NM(2362), t282370, SITE(189294)); t282370; });
(void)({ const Value t282371 = get(e_116060, NM(1870), SITE(189295)); set(e_116060, NM(4366), t282371, SITE(189296)); t282371; });
(void)({ const Value t282373 = add(({ const Value t282372 = get(e_116060, NM(2334), SITE(189297)); truthy(t282372) ? t282372 : Value(0.0); }), Value(1.0)); set(e_116060, NM(2334), t282373, SITE(189298)); t282373; });
(void)({ const Value t282374 = get(e_116060, NM(2253), SITE(189299)); ({ const Value t282375[] = {TX(16227)}; invoke(t282374, NM(2), SITE(189300), t282375, uint32_t(1)); }); });
(void)({ const bool t282376 = true; set(e_116060, NM(2354), Value(t282376), SITE(189301)); t282376; });
(void)({ const Value t282377 = TX(3307); set(e_116060, NM(1913), t282377, SITE(189302)); t282377; });
(void)f5896(s2_116059);
return undefined;
}
// function 176718
Value w20928(const Call& c) { (void)c;   const Value look7_116330 = c.fn->held_()[0];  const Value t283318 = listOf(c[0]); Value k_116348 = element(t283318, 0.0); Value n3_116349 = element(t283318, 1.0); 
return listed({n3_116349, ({ const Value t283319 = look7_116330; ({ const Value t283320[] = {Value(function(w20929, "", 1, {k_116348}, 2))}; invoke(t283319, NM(73), SITE(190260), t283320, uint32_t(1)); }); })});
}
// function 176815
Value w21009(const Call& c) { (void)c;     Value x_116489 = c[0]; Value k_116490 = c[1]; 
return listed({add(k_116490, Value(1.0)), get(x_116489, NM(91), SITE(190974)), get(x_116489, NM(2289), SITE(190975)), get(x_116489, NM(2311), SITE(190976))});
}
// levelwear 176854
Value w21025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116514 = c[0]; 
return ({ Value t284090 = G.LEVELWEAR_5807; element(t284090, get(s2_116514, NM(677), SITE(191044))); });
}
// count 177146
Value w21085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116661 = c[0]; Value t_116662 = c[1]; 
if (truthy(({ const bool t284553 = (({ Value t284546 = ({ const Value t284545 = global(NM(218), SITE(191602)); invoke(t284545, NM(219), SITE(191603), nullptr, uint32_t(0)); }); (num(t284546) - num(get(get(get(self, NM(3876), SITE(191604)), NM(863), SITE(191605)), NM(2546), SITE(191606)))); }) < 1200.0); t284553 ? Value(t284553) : ({ const Value t284552 = ({ const Value t284548 = get(r4_116661, NM(670), SITE(191607)); !truthy(t284548) ? t284548 : Value(({ Value t284547 = get(r4_116661, NM(4377), SITE(191608)); equal(t284547, ({ 0.0; undefined; })); })); }); !truthy(t284552) ? t284552 : Value((std::fabs(({ Value t284551 = get(t_116662, NM(2596), SITE(191609)); (num(t284551) - num(({ const Value t284549 = self; ({ const Value t284550[] = {r4_116661}; invoke(t284549, NM(685), SITE(191610), t284550, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_116663 = (({ Value t284555 = get(r4_116661, NM(4377), SITE(191613)); equal(t284555, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t284554 = get(t_116662, NM(2596), SITE(191611)); (num(t284554) - num(get(r4_116661, NM(4377), SITE(191612)))); }));
if ((d_116663 < 0.0)) {
(void)({ const Value t284556 = r4_116661; const Value t284558 = get(t284556, NM(2263), SITE(191614)); const double t284559 = (num(t284558) - d_116663); set(t284556, NM(2263), Value(t284559), SITE(191615)); t284559; });
} else {
(void)({ const Value t284560 = r4_116661; const Value t284562 = get(t284560, NM(2321), SITE(191616)); const Value t284563 = add(t284562, Value(d_116663)); set(t284560, NM(2321), t284563, SITE(191617)); t284563; });
}
(void)({ const Value t284564 = get(t_116662, NM(2596), SITE(191618)); set(r4_116661, NM(4377), t284564, SITE(191619)); t284564; });
return undefined;
}
// tune 177157
Value w21087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_116665 = c[0]; 
Value r4_116666 = get(get(get(self, NM(3876), SITE(191634)), NM(863), SITE(191635)), NM(654), SITE(191636)); Value c2_116667 = get(r4_116666, NM(1146), SITE(191637)); Value s2_116668 = ({ const Value t284571 = get(c2_116667, NM(76), SITE(191638)); truthy(t284571) ? t284571 : Value(object()); }); Value x_116669 = get(c2_116667, NM(2359), SITE(191639));
return ({ Obj* t284572 = object(7); copyInto(t284572, fresh5_116665); t284572->put(NM(2070), ({ const Value t284573 = get(s2_116668, NM(2070), SITE(191640)); !t284573.none() ? t284573 : Value(1.0); })); t284572->put(NM(2304), ({ const Value t284574 = get(s2_116668, NM(2304), SITE(191641)); !t284574.none() ? t284574 : Value(0.0); })); t284572->put(NM(2378), element(get(x_116669, NM(2378), SITE(191642)), 0.0)); t284572->put(NM(995), get(c2_116667, NM(995), SITE(191643))); t284572->put(NM(62), get(c2_116667, NM(62), SITE(191644))); copyInto(t284572, (truthy(({ const Value t284577 = get(r4_116666, NM(670), SITE(191646)); !truthy(t284577) ? t284577 : Value(!truthy(get(r4_116666, NM(2194), SITE(191647)))); })) ? made(SHAPE(2755), {({ const Value t284575 = self; ({ const Value t284576[] = {r4_116666}; invoke(t284575, NM(685), SITE(191645), t284576, uint32_t(1)); }); })}) : Value(object()))); Value{t284572}; });
}
// planks 177297
Value w21118(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_8378;
}
// function 179583
Value w21392(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117415 = c[0]; 
const Value t286361 = c2_117415; needObject(t286361); Value P15_117416 = get(t286361, NM(892), SITE(193276)); Value w_117417 = ({ const Value t286362[] = {TX(3160), get(P15_117416, NM(690), SITE(193277))}; construct(G.Way2_6083, t286362, uint32_t(2)); }); Value x_117418 = add(get(P15_117416, NM(61), SITE(193278)), Value(0.02));
(void)({ const Value t286367 = ({ const Value t286365 = ({ const Value t286363 = w_117417; ({ const Value t286364[] = {x_117418, Value(1.0)}; invoke(t286363, NM(1136), SITE(193279), t286364, uint32_t(2)); }); }); ({ const Value t286366[] = {Value(1.0)}; invoke(t286365, NM(169), SITE(193280), t286366, uint32_t(1)); }); }); ({ const Value t286368[] = {TX(4392), Value(1.2), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t286367, NM(1140), SITE(193281), t286368, uint32_t(3)); }); });
Value t0_117419 = get(w_117417, NM(174), SITE(193282));
(void)({ const Value t286379 = ({ const Value t286377 = ({ const Value t286375 = ({ const Value t286373 = ({ const Value t286371 = ({ const Value t286369 = w_117417; ({ const Value t286370[] = {TX(808), Value(2.4)}; invoke(t286369, NM(1140), SITE(193283), t286370, uint32_t(2)); }); }); ({ const Value t286372[] = {TX(1125), Value(2.4), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286371, NM(1140), SITE(193284), t286372, uint32_t(3)); }); }); ({ const Value t286374[] = {get(P15_117416, NM(690), SITE(193285)), Value(0.95), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286373, NM(1136), SITE(193286), t286374, uint32_t(3)); }); }); ({ const Value t286376[] = {Value(1.0)}; invoke(t286375, NM(169), SITE(193287), t286376, uint32_t(1)); }); }); ({ const Value t286378[] = {TX(1213), Value(1.0)}; invoke(t286377, NM(1140), SITE(193288), t286378, uint32_t(2)); }); }); invoke(t286379, NM(101), SITE(193289), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117417, NM(174), SITE(193290)), listed({listed({add(t0_117419, Value(2.6)), TX(3160), TX(16950)})}), listed({listed({t0_117419, TX(1661), Value(3.0), Value(0.8), add(t0_117419, Value(2.4))})}), Value(function(w21393, "at", 1, {w_117417, t0_117419, x_117418}, 2))});
}
// idle 179743
Value w21461(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8406;
}
// function 180156
Value w21501(const Call& c) { (void)c;   const Value s2_117547 = c.fn->held_()[0]; const Value p_117546 = c.fn->held_()[1]; const double j_117550 = num(c.fn->held_()[2]);  const Value t286798 = listOf(c[0]); Value q2_117551 = element(t286798, 0.0); Value a2_117552 = element(t286798, 1.0); Value n3_117553 = c[1]; 
return ((equal(n3_117553, Value(2.0)) && less(get(s2_117547, NM(2473), SITE(193606)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t286799 = p_117546; ({ const Value t286800[] = {({ Value t286802 = add(a2_117552, Value((truthy(get(s2_117547, NM(784), SITE(193601))) ? Jmin(0.14, ({ double t286801 = (num(get(s2_117547, NM(784), SITE(193600))) * 0.01); (t286801 * (1.0 + Jmod(num(n3_117553), 3.0))); })) : 0.0))); add(t286802, Value((j_117550 * (truthy(double(i32(num(n3_117553)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_117553, Value(2.0)) && less(get(s2_117547, NM(2473), SITE(193604)), Value(0.0), 1)) ? ({ double t286803 = (4.9 * num(get(s2_117547, NM(2473), SITE(193602)))); (t286803 * num(get(s2_117547, NM(2473), SITE(193603)))); }) : 0.0))), Value(function(w21502, "", 1, {q2_117551}, 2))}; invoke(t286799, NM(638), SITE(193605), t286800, uint32_t(3)); }); }));
}
// cold2 180386
Value w21540(const Call& c) { Globals& G = *now_; (void)c;     Value p_117661 = c[0]; Value t_117662 = c[1]; Value t287079 = c[2]; if (t287079.undef()) t287079 = Value(object()); Value s2_117663 = t287079; 
(void)({ const Value t287080 = p_117661; ({ const Value t287081[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t287080, NM(239), SITE(193852), t287081, uint32_t(3)); }); });
(void)({ const Value t287082 = p_117661; ({ const Value t287083[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t287084 = p_117661; ({ const Value t287085[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(17019)}), listed({Value(0.35), TX(17020)}), listed({Value(1.0), TX(17021)})}; invoke(t287084, NM(127), SITE(193853), t287085, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t287082, NM(61), SITE(193854), t287083, uint32_t(7)); }); });
(void)({ const Value t287086 = p_117661; ({ const Value t287087[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6192, Value(0.01)}; invoke(t287086, NM(117), SITE(193855), t287087, uint32_t(3)); }); });
for (Walk t287088(listed({Value(0.62), Value(0.92)})); t287088.next();) { Value y_117664 = t287088.now();
(void)({ const Value t287089 = p_117661; ({ const Value t287090[] = {Value(0.05), y_117664, Value(0.025), Value(0.16), TX(4536), Value(1.0), Value(0.01)}; invoke(t287089, NM(61), SITE(193856), t287090, uint32_t(7)); }); });
}
if (truthy(get(s2_117663, NM(137), SITE(193857)))) {
{
(void)({ const Value t287091 = p_117661; ({ const Value t287092[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17022), Value(1.0), Value(0.01)}; invoke(t287091, NM(61), SITE(193858), t287092, uint32_t(7)); }); });
(void)({ const Value t287093 = p_117661; ({ const Value t287094[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t287093, NM(470), SITE(193859), t287094, uint32_t(5)); }); });
for (Walk t287095(listed({Value(0.3), Value(0.55)})); t287095.next();) { Value y_117665 = t287095.now();
(void)({ const Value t287096 = p_117661; ({ const Value t287097[] = {listed({listed({Value(0.04), y_117665}), listed({Value(0.51), y_117665})}), TX(4354), Value(0.008)}; invoke(t287096, NM(117), SITE(193860), t287097, uint32_t(3)); }); });
}
(void)({ const Value t287098 = p_117661; ({ const Value t287099[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4133)}; invoke(t287098, NM(61), SITE(193861), t287099, uint32_t(5)); }); });
(void)({ const Value t287100 = p_117661; ({ const Value t287101[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17023)}; invoke(t287100, NM(61), SITE(193862), t287101, uint32_t(5)); }); });
(void)({ const Value t287102 = p_117661; ({ const Value t287103[] = {Value(0.36), Value(0.55), Value(function(w21541, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t287102, NM(638), SITE(193863), t287103, uint32_t(5)); }); });
(void)({ const Value t287104 = p_117661; ({ const Value t287105[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4485)}; invoke(t287104, NM(61), SITE(193864), t287105, uint32_t(5)); }); });
(void)({ const Value t287106 = p_117661; ({ const Value t287107[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17024), Value(1.0), Value(0.01)}; invoke(t287106, NM(61), SITE(193865), t287107, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t287108 = p_117661; ({ const Value t287109[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4636), TX(4079), Value(0.0), Value(0.004)}; invoke(t287108, NM(61), SITE(193866), t287109, uint32_t(8)); }); });
(void)({ const Value t287110 = listed({TX(17025), TX(17026), TX(17027), TX(17028)}); ({ const Value t287111[] = {Value(function(w21542, "", 2, {p_117661}, 2))}; invoke(t287110, NM(21), SITE(193867), t287111, uint32_t(1)); }); });
(void)({ const Value t287112 = p_117661; ({ const Value t287113[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4551), Value(0.005)}; invoke(t287112, NM(117), SITE(193868), t287113, uint32_t(3)); }); });
(void)({ const Value t287114 = p_117661; ({ const Value t287115[] = {Value(0.27), Value(0.775), Value(0.014), TX(4206)}; invoke(t287114, NM(171), SITE(193869), t287115, uint32_t(4)); }); });
(void)({ const Value t287116 = listed({listed({TX(1941), Value(0.36), Value(1.12), TX(1829)}), listed({TX(4206), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4542), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t287117[] = {Value(function(w21543, "", 1, {p_117661}, 2))}; invoke(t287116, NM(21), SITE(193870), t287117, uint32_t(1)); }); });
(void)({ const Value t287118 = p_117661; ({ const Value t287119[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17029), TX(4485), Value(0.0), Value(0.012)}; invoke(t287118, NM(61), SITE(193871), t287119, uint32_t(8)); }); });
(void)({ const Value t287120 = p_117661; ({ const Value t287121[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1038), {Value(1.0)})}; invoke(t287120, NM(1146), SITE(193872), t287121, uint32_t(5)); }); });
(void)({ const Value t287122 = p_117661; ({ const Value t287123[] = {Value(0.18), Value(0.335), Value(0.012), TX(17030)}; invoke(t287122, NM(171), SITE(193873), t287123, uint32_t(4)); }); });
return undefined;
}
// function 180423
Value w21545(const Call& c) { (void)c;   const Value p_117673 = c.fn->held_()[0];  const Value t287149 = listOf(c[0]); Value a2_117675 = element(t287149, 0.0); Value c2_117676 = element(t287149, 1.0); Value q2_117677 = element(t287149, 2.0); Value n3_117678 = c[1]; 
(void)({ const Value t287150 = p_117673; ({ const Value t287151[] = {a2_117675, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t287150, NM(61), SITE(193885), t287151, uint32_t(7)); }); });
(void)({ const Value t287152 = p_117673; ({ const Value t287153[] = {a2_117675, Value(0.05), Value(0.18), Value(0.09), c2_117676, Value(0.0)}; invoke(t287152, NM(61), SITE(193886), t287153, uint32_t(6)); }); });
(void)({ const Value t287154 = p_117673; ({ const Value t287155[] = {q2_117677, add(a2_117675, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_117678, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t287154, NM(174), SITE(193887), t287155, uint32_t(5)); }); });
(void)({ const Value t287156 = p_117673; ({ const Value t287157[] = {listed({listed({add(a2_117675, Value(0.02)), Value(0.19)}), listed({add(a2_117675, Value(0.03)), Value(0.15)})}), c2_117676, Value(0.012)}; invoke(t287156, NM(117), SITE(193888), t287157, uint32_t(3)); }); });
return undefined;
}
// function 180931
Value w21587(const Call& c) { (void)c;     Value c2_117785 = c[0]; 
double u_117786 = Jmod((num(get(c2_117785, NM(174), SITE(194081))) * 0.7), 1.0); Value q2_117787 = get(get(get(c2_117785, NM(892), SITE(194082)), NM(81), SITE(194083)), NM(4416), SITE(194084));
(void)({ const Value t287480 = get(c2_117785, NM(124), SITE(194085)); ({ const Value t287481[] = {({ const Value t287482 = c2_117785; ({ const Value t287483[] = {add(get(q2_117787, NM(7), SITE(194086)), Value(0.32))}; invoke(t287482, NM(481), SITE(194087), t287483, uint32_t(1)); }); }), Value(({ Value t287485 = get(get(c2_117785, NM(806), SITE(194088)), NM(456), SITE(194089)); (num(t287485) - ({ double t287484 = (num(get(q2_117787, NM(8), SITE(194090))) - 0.32); (t287484 * num(get(get(c2_117785, NM(806), SITE(194091)), NM(152), SITE(194092)))); })); })), Value(function(w21588, "", 1, {c2_117785, Value(u_117786)}, 2))}; invoke(t287480, NM(81), SITE(194093), t287481, uint32_t(3)); }); });
(void)({ const Value t287486 = get(c2_117785, NM(124), SITE(194094)); ({ const Value t287487[] = {({ const Value t287488 = c2_117785; ({ const Value t287489[] = {add(get(q2_117787, NM(7), SITE(194095)), Value(0.33))}; invoke(t287488, NM(481), SITE(194096), t287489, uint32_t(1)); }); }), Value(({ Value t287490 = get(get(c2_117785, NM(806), SITE(194097)), NM(456), SITE(194098)); (num(t287490) - (0.85 * num(get(get(c2_117785, NM(806), SITE(194099)), NM(152), SITE(194100))))); })), Value(function(w21589, "", 1, {Value(u_117786)}, 2))}; invoke(t287486, NM(81), SITE(194101), t287487, uint32_t(3)); }); });
return undefined;
}
// function 181195
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value __117913 = c[0]; Value n3_117914 = c[1]; 
return listed({Value((std::cos(((num(n3_117914) * num(G.TAU75_6188)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117914) * num(G.TAU75_6188)) / 6.0)) * 0.026))});
}
// function 181563
Value w21701(const Call& c) { Globals& G = *now_; (void)c;   const double u_118054 = num(c.fn->held_()[0]);  Value p_118056 = c[0]; 
(void)({ const Value t288329 = p_118056; ({ const Value t288330[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17180), G.INK14_6241, Value(0.004)}; invoke(t288329, NM(472), SITE(194668), t288330, uint32_t(7)); }); });
(void)({ const Value t288331 = p_118056; ({ const Value t288332[] = {Value(0.035), Value(0.045), Value(0.014), TX(17181), G.INK14_6241, Value(0.003)}; invoke(t288331, NM(171), SITE(194669), t288332, uint32_t(6)); }); });
(void)({ const Value t288333 = p_118056; ({ const Value t288334[] = {TX(17182), Value(0.0), TX(17183), Value(0.006)}; invoke(t288333, NM(473), SITE(194670), t288334, uint32_t(4)); }); });
(void)({ const Value t288335 = p_118056; ({ const Value t288336[] = {Value(0.05), Value(0.03), Value(0.004), TX(17184), Value(0.0)}; invoke(t288335, NM(171), SITE(194671), t288336, uint32_t(5)); }); });
if (truthy(({ const Value t288337[] = {Value(u_118054), Value(3.0), Value(5.5)}; call(G.on7_6243, undefined, t288337, uint32_t(3)); }))) {
(void)({ const Value t288338 = p_118056; ({ const Value t288339[] = {Value(0.05), Value(0.03), Value(function(w21702, "", 1, {}, 2))}; invoke(t288338, NM(638), SITE(194672), t288339, uint32_t(3)); }); });
}
return undefined;
}
// function 181680
Value w21720(const Call& c) { (void)c;     Value p3_118127 = c[0]; 
(void)({ const Value t288514 = p3_118127; ({ const Value t288515[] = {TX(17208), TX(4545)}; invoke(t288514, NM(473), SITE(194787), t288515, uint32_t(2)); }); });
(void)({ const Value t288516 = p3_118127; ({ const Value t288517[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17209), Value(0.0)}; invoke(t288516, NM(472), SITE(194788), t288517, uint32_t(6)); }); });
(void)({ const Value t288518 = p3_118127; ({ const Value t288519[] = {TX(17210), TX(4545)}; invoke(t288518, NM(473), SITE(194789), t288519, uint32_t(2)); }); });
(void)({ const Value t288520 = p3_118127; ({ const Value t288521[] = {Value(0.5), Value(0.53), Value(0.012), TX(1916), Value(0.0)}; invoke(t288520, NM(171), SITE(194790), t288521, uint32_t(5)); }); });
return undefined;
}
// standing4 181899
Value w21771(const Call& c) { Globals& G = *now_; (void)c;     Value k_118249 = c[0]; Value G23_118250 = c[1]; Value dead2_118251 = c[2]; 
Value d_118252 = made(SHAPE(230), {k_118249}); Value at19_118253 = (truthy(dead2_118251) ? ({ const Value t288791[] = {d_118252, G23_118250}; call(G.wrecked_6277, undefined, t288791, uint32_t(2)); }) : ({ const Value t288792[] = {d_118252}; call(G.low7_6264, undefined, t288792, uint32_t(1)); })); const Value t288793 = at19_118253; needObject(t288793); Value hood_118254 = get(t288793, NM(164), SITE(194943)); Value car3_118255 = restOf(t288793, {NM(164)});
return made(SHAPE(2978), {car3_118255, listed({({ const Value t288794[] = {d_118252, G23_118250, ({ const Value t288795 = get(at19_118253, NM(380), SITE(194944)); truthy(t288795) ? t288795 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2979), {dead2_118251, Value((truthy(dead2_118251) ? 0.25 : 0.0))})}; call(G.ghost_6267, undefined, t288794, uint32_t(6)); })})});
}
// function 181906
Value w21773(const Call& c) { Globals& G = *now_; (void)c;   const Value o_118258 = c.fn->held_()[0];  Value p2_118260 = c[0]; 
return ({ const Value t288808[] = {p2_118260, o_118258}; call(G.hung_2505, undefined, t288808, uint32_t(2)); });
}
// S40 183272
Value w21831(const Call& c) { Globals& G = *now_; (void)c;     Value t_118425 = c[0]; Value a2_118426 = c[1]; Value b_118427 = c[2]; 
return ({ const Value t289047[] = {Value(({ double t289048 = (num(t_118425) - num(a2_118426)); (t289048 / (num(b_118427) - num(a2_118426))); }))}; call(G.ease24_6325, undefined, t289047, uint32_t(1)); });
}
// function 183388
Value w21865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118509 = c[0]; 
Value w_118510 = ({ const Value t289237[] = {TX(3159), get(get(c2_118509, NM(892), SITE(195242)), NM(690), SITE(195243))}; construct(G.Way2_6083, t289237, uint32_t(2)); });
(void)({ const Value t289246 = ({ const Value t289244 = ({ const Value t289242 = ({ const Value t289240 = ({ const Value t289238 = w_118510; ({ const Value t289239[] = {Value(1.0)}; invoke(t289238, NM(169), SITE(195244), t289239, uint32_t(1)); }); }); ({ const Value t289241[] = {TX(637), Value(7.0), made(SHAPE(1041), {made(SHAPE(2993), {Value(0.1), Value(0.75)})})}; invoke(t289240, NM(1140), SITE(195245), t289241, uint32_t(3)); }); }); ({ const Value t289243[] = {TX(1386), Value(0.8)}; invoke(t289242, NM(1140), SITE(195246), t289243, uint32_t(2)); }); }); ({ const Value t289245[] = {TX(1137), Value(2.0)}; invoke(t289244, NM(1140), SITE(195247), t289245, uint32_t(2)); }); }); invoke(t289246, NM(101), SITE(195248), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118510, NM(174), SITE(195249)), listed({listed({Value(8.0), TX(3159), TX(17262)})}), listed({listed({Value(0.98), TX(1465), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1465), Value(0.0), Value(0.2)})}), Value(function(w21866, "at", 1, {w_118510, c2_118509}, 2))});
}
// function 183559
Value w21917(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118663 = c[0]; 
const Value t289659 = c2_118663; needObject(t289659); Value P15_118664 = get(t289659, NM(892), SITE(195582)); Value G23_118665 = get(t289659, NM(678), SITE(195583)); double d_118666 = (truthy(get(G23_118665, NM(148), SITE(195584))) ? (-1.0) : 1.0); double x_118667 = (truthy(get(G23_118665, NM(148), SITE(195588))) ? (num(get(G23_118665, NM(2149), SITE(195585))) - 0.55) : ({ double t289660 = (num(get(G23_118665, NM(166), SITE(195586))) - 0.15); Jmin(t289660, num(add(get(G23_118665, NM(2149), SITE(195587)), Value(0.62)))); })); Value w_118668 = ({ const Value t289661[] = {TX(3161), get(P15_118664, NM(690), SITE(195589))}; construct(G.Way2_6083, t289661, uint32_t(2)); });
(void)({ const Value t289664 = ({ const Value t289662 = w_118668; ({ const Value t289663[] = {Value(x_118667)}; invoke(t289662, NM(1136), SITE(195590), t289663, uint32_t(1)); }); }); ({ const Value t289665[] = {Value((-d_118666))}; invoke(t289664, NM(169), SITE(195591), t289665, uint32_t(1)); }); });
Value t0_118669 = get(w_118668, NM(174), SITE(195592));
(void)({ const Value t289672 = ({ const Value t289670 = ({ const Value t289668 = ({ const Value t289666 = w_118668; ({ const Value t289667[] = {TX(4670), Value(4.0), made(SHAPE(185), {TX(4835), TX(4382)})}; invoke(t289666, NM(1140), SITE(195593), t289667, uint32_t(3)); }); }); ({ const Value t289669[] = {TX(509), Value(1.6)}; invoke(t289668, NM(1140), SITE(195594), t289669, uint32_t(2)); }); }); ({ const Value t289671[] = {get(P15_118664, NM(690), SITE(195595))}; invoke(t289670, NM(1136), SITE(195596), t289671, uint32_t(1)); }); }); invoke(t289672, NM(101), SITE(195597), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118668, NM(174), SITE(195598)), listed({listed({add(t0_118669, Value(3.0)), TX(3161), TX(17287)})}), Value(array()), Value(function(w21918, "at", 1, {w_118668, Value(x_118667), Value(d_118666), G23_118665, t0_118669}, 2))});
}
// function 184840
Value w22113(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119149 = num(c.fn->held_()[0]); const Value G23_119141 = c.fn->held_()[1];  Value p3_119197 = c[0]; 
return ({ const Value t291610[] = {p3_119197, add(Value(up6_119149), get(G23_119141, NM(813), SITE(197445)))}; call(G.boxstand_2440, undefined, t291610, uint32_t(2)); });
}
// go 185798
Value w22279(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t292588 = null; set(self, NM(563), t292588, SITE(198365)); t292588; });
(void)({ const double t292589 = 1.0; set(self, NM(862), Value(t292589), SITE(198366)); t292589; });
(void)({ Value t292591; t292591 = ({ const Value t292592 = get(self, NM(4045), SITE(198367)); const Value t292593 = get(t292592, NM(862), SITE(198368)); if (t292593.none()) goto L292590; call(t292593, t292592, nullptr, uint32_t(0)); }); L292590: t292591; });
return undefined;
}
// function 186755
Value w22419(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_120183 = c[0]; 
(void)({ const Value t294016 = e_120183; invoke(t294016, NM(3917), SITE(199212), nullptr, uint32_t(0)); });
Value q2_120184 = ({ const Value t294017 = get(e_120183, NM(3895), SITE(199213)); ({ const Value t294018[] = {TX(14147)}; invoke(t294017, NM(2615), SITE(199214), t294018, uint32_t(1)); }); });
if (truthy(q2_120184)) {
(void)({ const Value t294019 = self; ({ const Value t294020[] = {get(get(q2_120184, NM(105), SITE(199215)), NM(1293), SITE(199216))}; invoke(t294019, NM(4301), SITE(199217), t294020, uint32_t(1)); }); });
} else {
(void)({ const Value t294021 = self; invoke(t294021, NM(1764), SITE(199218), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 186964
Value w22440(const Call& c) { (void)c;   const Value t_120221 = c.fn->held_()[0];  const Value t294299 = listOf(c[0]); Value a2_120224 = element(t294299, 0.0); Value d_120225 = element(t294299, 1.0); 
return Value((less(t_120221, a2_120224, 3) && less(t_120221, add(a2_120224, d_120225), 0)));
}
// key 187467
Value w22484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_120553 = ({ const Value t295102 = get(get(self, NM(4016), SITE(200273)), NM(2282), SITE(200274)); truthy(t295102) ? t295102 : Value(0.0); }); double turn8_120554 = (truthy(get(self, NM(3867), SITE(200275))) ? 1.0 : 0.0);
(void)({ const Value t295106 = (truthy(get(self, NM(757), SITE(200278))) ? Value(0.0) : ({ Value t295105 = ({ const Value t295103 = get(self, NM(1312), SITE(200276)); truthy(t295103) ? t295103 : Value(0.0); }); add(t295105, Value(((turn8_120554 - num(({ const Value t295104 = get(self, NM(1312), SITE(200277)); truthy(t295104) ? t295104 : Value(0.0); }))) * 0.3))); })); set(self, NM(1312), t295106, SITE(200279)); t295106; });
Value q2_120555 = get(self, NM(1312), SITE(200280)); double z_120556 = (0.012 * num(a2_120553));
(void)({ const Value t295107 = self; ({ const Value t295108[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t295107, NM(4473), SITE(200281), t295108, uint32_t(6)); }); });
(void)({ const Value t295109 = self; ({ const Value t295110[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t295109, NM(4473), SITE(200282), t295110, uint32_t(6)); }); });
for (Walk t295111(listed({Value(0.0), Value(0.004), Value(0.008)})); t295111.next();) { Value e_120557 = t295111.now();
(void)({ const Value t295112 = self; ({ const Value t295113[] = {Value(0.0), add(e_120557, Value(z_120556)), Value(function(w22485, "", 1, {e_120557, q2_120555}, 2))}; invoke(t295112, NM(1309), SITE(200283), t295113, uint32_t(3)); }); });
}
(void)({ const Value t295114 = self; ({ const Value t295115[] = {Value(0.0), Value((0.006 + z_120556)), Value(function(w22487, "", 1, {}, 2))}; invoke(t295114, NM(1309), SITE(200284), t295115, uint32_t(3)); }); });
(void)({ const Value t295116 = self; ({ const Value t295117[] = {Value(0.0), Value((0.007 + z_120556)), Value(function(w22488, "", 1, {q2_120555}, 2))}; invoke(t295116, NM(1309), SITE(200285), t295117, uint32_t(3)); }); });
return undefined;
}
// garden 188244
Value w22603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120947 = std::ceil(({ Value t296116 = element(G.PANE3_6550, 2.0); (num(t296116) * num(get(self, NM(152), SITE(200964)))); })); double h4_120948 = std::ceil(({ Value t296117 = element(G.PANE3_6550, 3.0); (num(t296117) * num(get(self, NM(152), SITE(200965)))); })); double g_120949 = ({ const double t296118 = (w_120947 / G.ACROSS_6551); set(self, NM(127), Value(t296118), SITE(200966)); t296118; }); Value bare6_120951 = ({ const Value t296119 = f22604(w_120947, h4_120948); set(self, NM(294), t296119, SITE(200967)); t296119; }); Value snow2_120952 = ({ const Value t296120 = f22604(w_120947, h4_120948); set(self, NM(486), t296120, SITE(200968)); t296120; }); Value b_120953 = ({ const Value t296121 = get(G.PLACES8_6489, NM(3234), SITE(200969)); ({ const Value t296122[] = {Value(G.ACROSS_6551)}; invoke(t296121, NM(488), SITE(200970), t296122, uint32_t(1)); }); }); Value W9_120955 = TX(17824);
(void)f22605(bare6_120951, Value(function(w22606, "", 1, {b_120953}, 2)), g_120949, w_120947, h4_120948);
if (truthy(get(get(self, NM(473), SITE(200971)), NM(3463), SITE(200972)))) {
{
Value sky3_120960 = ({ const Value t296123 = f22604(w_120947, h4_120948); set(self, NM(149), t296123, SITE(200973)); t296123; }); Value q2_120961 = ({ const Value t296126 = ({ const Value t296124 = bare6_120951; ({ const Value t296125[] = {TX(20)}; invoke(t296124, NM(43), SITE(200974), t296125, uint32_t(1)); }); }); ({ const Value t296127[] = {Value(0.0), Value(0.0), Value(w_120947), Value(h4_120948)}; invoke(t296126, NM(242), SITE(200975), t296127, uint32_t(4)); }); }); Value z_120962 = get(q2_120961, NM(235), SITE(200976)); Value tone3_120963 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120964 = 0.0;
for (; (j_120964 < h4_120948); (j_120964 = (j_120964 + 1.0))) {
{
Value row9_120965 = Value(array());
{ double i_120969 = 0.0;
for (; (i_120969 < w_120947); (i_120969 = (i_120969 + 1.0))) {
(void)({ const Value t296130 = row9_120965; ({ const Value t296131[] = {Value((({ double t296132 = (j_120964 * w_120947); (t296132 + i_120969); }) * 4.0))}; invoke(t296130, NM(2), SITE(200977), t296131, uint32_t(1)); }); });
} }
Value lum2_120966 = ({ const Value t296135 = ({ const Value t296133 = row9_120965; ({ const Value t296134[] = {Value(function(w22607, "", 1, {z_120962}, 2))}; invoke(t296133, NM(16), SITE(200978), t296134, uint32_t(1)); }); }); ({ const Value t296136[] = {Value(function(w22608, "", 2, {}, 2))}; invoke(t296135, NM(78), SITE(200979), t296136, uint32_t(1)); }); }); Value top3_120967 = element(lum2_120966, double(i32((w_120947 * 0.97)) | i32(0.0))); Value o_120968 = ({ const Value t296137 = row9_120965; ({ const Value t296138[] = {Value(function(w22609, "", 1, {z_120962, top3_120967}, 2))}; invoke(t296137, NM(208), SITE(200980), t296138, uint32_t(1)); }); });
if ((j_120964 < (h4_120948 * 0.5))) {
{ double c2_120974 = 0.0;
for (; (c2_120974 < 3.0); (c2_120974 = (c2_120974 + 1.0))) {
(void)({ double t296141 = c2_120974; ({ const Value t296140 = element(z_120962, add(o_120968, Value(c2_120974))); put(tone3_120963, Value(t296141), t296140); t296140; }); });
} }
}
for (Walk t296142(row9_120965); t296142.next();) { Value o2_120975 = t296142.now();
{
double far8_120976 = ({ double t296147 = ({ double t296145 = std::fabs(({ Value t296143 = element(z_120962, o2_120975); (num(t296143) - num(element(tone3_120963, 0.0))); })); (t296145 + std::fabs(({ Value t296144 = element(z_120962, add(o2_120975, Value(1.0))); (num(t296144) - num(element(tone3_120963, 1.0))); }))); }); (t296147 + std::fabs(({ Value t296146 = element(z_120962, add(o2_120975, Value(2.0))); (num(t296146) - num(element(tone3_120963, 2.0))); }))); });
(void)({ Value t296150 = add(o2_120975, Value(3.0)); ({ const double t296149 = ((j_120964 < (h4_120948 * 0.62)) ? (num(({ const Value t296148[] = {Value(((far8_120976 - 14.0) / 40.0))}; call(G.clamp63_6546, undefined, t296148, uint32_t(1)); })) * 255.0) : 255.0); put(z_120962, t296150, Value(t296149)); t296149; }); });
}
}
}
} }
(void)({ const Value t296153 = ({ const Value t296151 = sky3_120960; ({ const Value t296152[] = {TX(20)}; invoke(t296151, NM(43), SITE(200981), t296152, uint32_t(1)); }); }); ({ const Value t296154[] = {q2_120961, Value(0.0), Value(0.0)}; invoke(t296153, NM(243), SITE(200982), t296154, uint32_t(3)); }); });
}
}
(void)f22605(snow2_120952, Value(function(w22610, "", 1, {W9_120955, b_120953}, 2)), g_120949, w_120947, h4_120948);
return undefined;
}
// cup 188437
Value w22630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121099 = c[0]; Value a2_121100 = c[1]; Value b_121101 = c[2]; Value lit8_121102 = c[3]; 
(void)({ const Value t296443 = p_121099; ({ const Value t296444[] = {a2_121100, b_121101, Value(function(w22631, "", 1, {b_121101, lit8_121102, self}, 2))}; invoke(t296443, NM(638), SITE(201181), t296444, uint32_t(3)); }); });
return undefined;
}
// cup3 188524
Value w22644(const Call& c) { (void)c;     Value p_121179 = c[0]; Value a2_121180 = c[1]; Value y_121181 = c[2]; Value c2_121182 = c[3]; 
return ({ const Value t296534 = p_121179; ({ const Value t296535[] = {a2_121180, y_121181, Value(function(w22645, "", 1, {c2_121182}, 2))}; invoke(t296534, NM(638), SITE(201219), t296535, uint32_t(3)); }); });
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
// live 188938
Value w22701(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121373 = c.fn->held_()[0];  Value p_121381 = c[0]; Value t_121382 = c[1]; 
(void)({ const Value t297109 = p_121381; ({ const Value t297110[] = {Value(0.5), Value(0.02), Value(function(w22702, "", 1, {q2_121373}, 2))}; invoke(t297109, NM(638), SITE(201446), t297110, uint32_t(3)); }); });
(void)({ const Value t297111[] = {p_121381, Value(2.55), TX(3161), made(SHAPE(3100), {t_121382, (less(t_121382, Value(3.4), 0) ? TX(1080) : TX(635)), Value((less(t_121382, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6577, undefined, t297111, uint32_t(4)); });
(void)({ const Value t297112[] = {p_121381, Value(3.75), TX(3155), made(SHAPE(3101), {add(t_121382, Value(1.0)), Value((-1.0)), TX(637)})}; call(G.man2_6577, undefined, t297112, uint32_t(4)); });
return undefined;
}
// live 189429
Value w22787(const Call& c) { Globals& G = *now_; (void)c;     Value p_121596 = c[0]; Value t_121597 = c[1]; 
(void)({ const Value t297688 = p_121596; ({ const Value t297689[] = {Value(4.35), Value(0.0), Value(function(w22788, "", 1, {}, 2))}; invoke(t297688, NM(638), SITE(201679), t297689, uint32_t(3)); }); });
(void)({ const Value t297690[] = {p_121596, Value(1.3), TX(3637), made(SHAPE(3121), {TX(18011), Value(1.0), TX(4378), t_121597, made(SHAPE(1720), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6577, undefined, t297690, uint32_t(4)); });
(void)({ const Value t297691 = p_121596; ({ const Value t297692[] = {Value(2.0), Value(0.0), Value(function(w22790, "", 1, {}, 2))}; invoke(t297691, NM(638), SITE(201680), t297692, uint32_t(3)); }); });
Value w_121598 = ({ const Value t297693[] = {t_121597, Value(4.2), Value(4.6)}; call(G.st5_6524, undefined, t297693, uint32_t(3)); });
(void)({ const Value t297694[] = {p_121596, Value(3.35), TX(18012), ({ Obj* t297695 = object(2); t297695->put(NM(174), t_121597); copyInto(t297695, (less(t_121597, Value(4.2), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t297696[] = {Value((num(t_121597) * 2.0))}; call(G.sin10_6572, undefined, t297696, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_121597, Value(7.0), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297697[] = {Value(0.36), Value(0.05), w_121598}; call(G.mix37_6569, undefined, t297697, uint32_t(3)); }), ({ const Value t297698[] = {Value(0.12), Value(0.22), w_121598}; call(G.mix37_6569, undefined, t297698, uint32_t(3)); })}), listed({({ const Value t297699[] = {Value(0.34), Value((-0.04)), w_121598}; call(G.mix37_6569, undefined, t297699, uint32_t(3)); }), ({ const Value t297700[] = {Value((-0.06)), Value(0.22), w_121598}; call(G.mix37_6569, undefined, t297700, uint32_t(3)); })}), Value((0.06 + ({ double t297702 = (0.12 * num(({ const Value t297701[] = {Value((num(t_121597) * 5.0))}; call(G.sin10_6572, undefined, t297701, uint32_t(1)); }))); (t297702 * (less(t_121597, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1041), {made(SHAPE(165), {listed({({ const Value t297703[] = {Value(0.05), Value(0.42), ({ const Value t297704[] = {t_121597, Value(7.0), Value(7.5)}; call(G.st5_6524, undefined, t297704, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297703, uint32_t(3)); }), ({ const Value t297705[] = {Value(0.22), Value((-0.05)), ({ const Value t297706[] = {t_121597, Value(7.0), Value(7.5)}; call(G.st5_6524, undefined, t297706, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297705, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t297695}; })}; call(G.man2_6577, undefined, t297694, uint32_t(4)); });
(void)({ const Value t297707 = p_121596; ({ const Value t297708[] = {Value(8.3), Value(0.0), Value(function(w22791, "", 1, {t_121597}, 2))}; invoke(t297707, NM(638), SITE(201681), t297708, uint32_t(3)); }); });
(void)({ const Value t297709[] = {p_121596, Value(9.35), TX(1172), made(SHAPE(3101), {t_121597, Value((-1.0)), (less(t_121597, Value(3.6), 0) ? TX(1213) : TX(1241))})}; call(G.man2_6577, undefined, t297709, uint32_t(4)); });
for (Walk t297710(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t297710.next();) { const Value t297711 = listOf(t297710.now()); Value a2_121606 = element(t297711, 0.0); Value k_121607 = element(t297711, 1.0);
{
double u_121608 = ((num(t_121597) - num(a2_121606)) / 2.8);
if (((u_121608 > 0.0) && (u_121608 < 1.0))) {
(void)({ const Value t297712[] = {p_121596, Value(7.8), Value(0.24), Value(function(w22792, "", 2, {Value(u_121608), k_121607}, 2))}; call(G.px2_6449, undefined, t297712, uint32_t(4)); });
}
}
}
return undefined;
}
// function 189453
Value w22791(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121597 = c.fn->held_()[0];  Value p2_121605 = c[0]; 
(void)({ const Value t297746 = p2_121605; ({ const Value t297747[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t297746, NM(239), SITE(201697), t297747, uint32_t(3)); }); });
(void)({ const Value t297748 = p2_121605; ({ const Value t297749[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1843), G.INK21_6567, Value(0.03)}; invoke(t297748, NM(61), SITE(201698), t297749, uint32_t(7)); }); });
(void)({ const Value t297750 = p2_121605; ({ const Value t297751[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1842)}; invoke(t297750, NM(61), SITE(201699), t297751, uint32_t(5)); }); });
(void)({ const Value t297752 = p2_121605; ({ const Value t297753[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1842), Value(0.03)}; invoke(t297752, NM(275), SITE(201700), t297753, uint32_t(7)); }); });
(void)({ const Value t297754 = p2_121605; ({ const Value t297755[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_121597, Value(2.3), 1) ? TX(17915) : TX(4378)), Value(0.0)}; invoke(t297754, NM(171), SITE(201701), t297755, uint32_t(5)); }); });
(void)({ const Value t297756 = p2_121605; ({ const Value t297757[] = {TX(18014), Value(0.0), TX(5539), Value(0.03)}; invoke(t297756, NM(473), SITE(201702), t297757, uint32_t(4)); }); });
return undefined;
}
// function 190574
Value w22948(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122132 = c[0]; 
(void)({ const Value t298989 = p2_122132; ({ const Value t298990[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18216), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t298989, NM(61), SITE(202337), t298990, uint32_t(8)); }); });
{ double i_122133 = 0.0;
for (; (i_122133 < 14.0); (i_122133 = (i_122133 + 1.0))) {
(void)({ const Value t298992 = p2_122132; ({ const Value t298993[] = {listed({listed({Value(0.01), Value((0.285 - (i_122133 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_122133 * 0.02)))})}), TX(18217), Value(0.0008)}; invoke(t298992, NM(117), SITE(202338), t298993, uint32_t(3)); }); });
} }
(void)({ const Value t298994 = p2_122132; ({ const Value t298995[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18218), Value(0.001)}; invoke(t298994, NM(117), SITE(202339), t298995, uint32_t(3)); }); });
for (Walk t298996(listed({Value(0.1), Value(0.2)})); t298996.next();) { Value a2_122134 = t298996.now();
(void)({ const Value t298997 = p2_122132; ({ const Value t298998[] = {listed({listed({a2_122134, Value(0.0)}), listed({a2_122134, Value(0.32)})}), TX(18219), Value(0.0016)}; invoke(t298997, NM(117), SITE(202340), t298998, uint32_t(3)); }); });
}
(void)({ const Value t298999 = p2_122132; ({ const Value t299000[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18219), Value(0.0016)}; invoke(t298999, NM(117), SITE(202341), t299000, uint32_t(3)); }); });
(void)({ const Value t299001[] = {p2_122132, TX(18220), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6666, undefined, t299001, uint32_t(5)); });
(void)({ const Value t299002[] = {p2_122132, TX(18221), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6666, undefined, t299002, uint32_t(5)); });
(void)({ const Value t299003[] = {p2_122132, TX(18222), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6666, undefined, t299003, uint32_t(5)); });
(void)({ const Value t299004[] = {p2_122132, TX(18223), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6666, undefined, t299004, uint32_t(5)); });
(void)({ const Value t299005[] = {p2_122132, TX(18224), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6666, undefined, t299005, uint32_t(5)); });
(void)({ const Value t299006[] = {p2_122132, TX(18225), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6666, undefined, t299006, uint32_t(5)); });
(void)({ const Value t299007 = p2_122132; ({ const Value t299008[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18226), Value(0.003)}; invoke(t299007, NM(117), SITE(202342), t299008, uint32_t(3)); }); });
(void)({ const Value t299009 = p2_122132; ({ const Value t299010[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18226), Value(0.003)}; invoke(t299009, NM(117), SITE(202343), t299010, uint32_t(3)); }); });
return undefined;
}
// live 191233
Value w23062(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122385 = c.fn->held_()[0];  Value p_122390 = c[0]; Value t_122391 = c[1]; Value q3_122392 = c[2]; 
Value run9_122393 = ({ const Value t299898 = q3_122392; ({ const Value t299899[] = {TX(2744)}; invoke(t299898, NM(2055), SITE(202711), t299899, uint32_t(1)); }); });
if (less(run9_122393, Value(0.0), 3)) {
{
double x_122394 = (truthy(get(q3_122392, NM(757), SITE(202712))) ? 4.9 : ((11.0 * num(({ const Value t299900[] = {Value((num(run9_122393) / 2.6))}; call(G.clamp65_6623, undefined, t299900, uint32_t(1)); }))) - 2.0));
(void)({ const Value t299901[] = {p_122390, made(SHAPE(1201), {Value(6.0), Value(2.0)}), Value(x_122394), Value(1.0), made(SHAPE(3181), {Value((x_122394 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6581, undefined, t299901, uint32_t(6)); });
(void)({ const Value t299902 = p_122390; ({ const Value t299903[] = {Value((x_122394 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t299902, NM(470), SITE(202713), t299903, uint32_t(6)); }); });
}
}
if (equal(e_122385, TX(3238))) {
{
(void)({ const Value t299904 = q3_122392; ({ const Value t299905[] = {p_122390, t_122391, TX(2652), Value(5.0), made(SHAPE(1196), {TX(1183), Value(1.0)})}; invoke(t299904, NM(2205), SITE(202714), t299905, uint32_t(5)); }); });
(void)({ const Value t299906 = q3_122392; ({ const Value t299907[] = {p_122390, t_122391, TX(2651), Value(5.75), made(SHAPE(1914), {Value((-1.0)), TX(1125), TX(1078)})}; invoke(t299906, NM(2205), SITE(202715), t299907, uint32_t(5)); }); });
(void)({ const Value t299908 = q3_122392; ({ const Value t299909[] = {p_122390, t_122391, TX(14949), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299908, NM(2205), SITE(202716), t299909, uint32_t(5)); }); });
(void)({ const Value t299910 = q3_122392; ({ const Value t299911[] = {p_122390, t_122391, TX(15627), Value(1.3), made(SHAPE(636), {TX(1213)})}; invoke(t299910, NM(2205), SITE(202717), t299911, uint32_t(5)); }); });
}
} else {
if (equal(e_122385, TX(2595))) {
{
(void)({ const Value t299912 = p_122390; ({ const Value t299913[] = {Value(5.2), Value(0.0), Value(function(w23063, "", 1, {}, 2))}; invoke(t299912, NM(638), SITE(202718), t299913, uint32_t(3)); }); });
(void)({ const Value t299914 = q3_122392; ({ const Value t299915[] = {p_122390, t_122391, TX(2652), Value(4.98), made(SHAPE(3182), {Value(1.0), TX(1467), TX(1078), Value(1.0), Value((-1.0))})}; invoke(t299914, NM(2205), SITE(202719), t299915, uint32_t(5)); }); });
(void)({ const Value t299916 = q3_122392; ({ const Value t299917[] = {p_122390, t_122391, TX(3052), Value(5.4), made(SHAPE(3183), {Value(1.0), TX(1324), Value(1.0)})}; invoke(t299916, NM(2205), SITE(202720), t299917, uint32_t(5)); }); });
(void)({ const Value t299918 = q3_122392; ({ const Value t299919[] = {p_122390, t_122391, TX(2651), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299918, NM(2205), SITE(202721), t299919, uint32_t(5)); }); });
(void)({ const Value t299920 = q3_122392; ({ const Value t299921[] = {p_122390, t_122391, TX(14949), Value(7.1), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299920, NM(2205), SITE(202722), t299921, uint32_t(5)); }); });
}
} else {
{
if (equal(e_122385, TX(3239))) {
(void)({ const Value t299922 = q3_122392; ({ const Value t299923[] = {p_122390, t_122391, TX(2652), Value(4.4), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t299922, NM(2205), SITE(202723), t299923, uint32_t(5)); }); });
}
(void)({ const Value t299924[] = {p_122390, G.BERTS_6662, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14949), ({ Obj* t299925 = object(2); t299925->put(NM(174), t_122391); copyInto(t299925, (truthy(({ const Value t299926 = q3_122392; ({ const Value t299927[] = {TX(14949), t_122391}; invoke(t299926, NM(2515), SITE(202724), t299927, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : Value(0.0))); Value{t299925}; })}), listed({Value(0.8), TX(2651), ({ Obj* t299928 = object(2); t299928->put(NM(174), t_122391); copyInto(t299928, (truthy(({ const Value t299929 = q3_122392; ({ const Value t299930[] = {TX(2651), t_122391}; invoke(t299929, NM(2515), SITE(202725), t299930, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : Value(0.0))); Value{t299928}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t299924, uint32_t(6)); });
}
}
}
(void)({ const Value t299931 = q3_122392; ({ const Value t299932[] = {p_122390, t_122391, TX(2650), Value(2.95), made(SHAPE(636), {TX(1213)})}; invoke(t299931, NM(2205), SITE(202726), t299932, uint32_t(5)); }); });
(void)({ const Value t299933 = q3_122392; ({ const Value t299934[] = {p_122390, t_122391, TX(3235), Value(3.75), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299933, NM(2205), SITE(202727), t299934, uint32_t(5)); }); });
(void)({ const Value t299935 = q3_122392; ({ const Value t299936[] = {p_122390, t_122391, TX(14972), Value(0.55), made(SHAPE(636), {TX(1400)})}; invoke(t299935, NM(2205), SITE(202728), t299936, uint32_t(5)); }); });
return undefined;
}
// live 191277
Value w23067(const Call& c) { Globals& G = *now_; (void)c;     Value p_122407 = c[0]; Value t_122408 = c[1]; Value q2_122409 = c[2]; 
if (truthy(get(q2_122409, NM(1077), SITE(202738)))) {
(void)({ const Value t299964[] = {p_122407, get(q2_122409, NM(1077), SITE(202739)), Value(5.3), Value(1.0)}; call(G.auto_6581, undefined, t299964, uint32_t(4)); });
}
(void)({ const Value t299965 = p_122407; ({ const Value t299966[] = {Value(1.5), Value(0.0), Value(function(w23068, "", 1, {}, 2))}; invoke(t299965, NM(638), SITE(202740), t299966, uint32_t(3)); }); });
(void)({ const Value t299967 = q2_122409; ({ const Value t299968[] = {p_122407, t_122408, TX(2652), Value(1.52), made(SHAPE(3185), {Value(1.0), TX(1467), TX(1078), Value(1.0)})}; invoke(t299967, NM(2205), SITE(202741), t299968, uint32_t(5)); }); });
return undefined;
}
// function 191908
Value w23192(const Call& c) { (void)c;     Value p2_122805 = c[0]; Value h4_122806 = c[1]; 
return ({ const Value t300923 = p2_122805; ({ const Value t300924[] = {add(element(h4_122806, 0.0), Value(0.09)), Value((num(element(h4_122806, 1.0)) - 0.06)), Value(function(w23193, "", 1, {}, 2))}; invoke(t300923, NM(638), SITE(203192), t300924, uint32_t(3)); }); });
}
// function 192122
Value w23235(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122936 = c.fn->held_()[0]; const Value a2_122937 = c.fn->held_()[1]; const Value o_122938 = c.fn->held_()[2];  Value p2_122939 = c[0]; 
return ({ const Value t301249[] = {p2_122939, Value(0.0), who3_122936, ({ Obj* t301250 = object(6); copyInto(t301250, ({ const Value t301251[] = {who3_122936}; call(G.LOOK9_6629, undefined, t301251, uint32_t(1)); })); t301250->put(NM(361), TX(637)); t301250->put(NM(174), Value((num(a2_122937) * 7.0))); t301250->put(NM(370), Value((less(a2_122937, Value(1.05), 0) ? 1.0 : (-1.0)))); t301250->put(NM(239), Value(0.0)); copyInto(t301250, o_122938); Value{t301250}; })}; call(G.man2_6577, undefined, t301249, uint32_t(4)); });
}
// frame 192443
Value w23297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123130 = c[0]; 
if (truthy(({ const Value t301723 = ({ const Value t301722 = ({ const bool t301717 = !truthy(get(get(self, NM(488), SITE(203674)), NM(2017), SITE(203675))); t301717 ? Value(t301717) : get(global(NM(5), SITE(203676)), NM(1167), SITE(203677)); }); truthy(t301722) ? t301722 : ({ Value t301719; t301719 = ({ const Value t301720 = get(self, NM(3876), SITE(203678)); const Value t301721 = get(t301720, NM(3171), SITE(203679)); if (t301721.none()) goto L301718; call(t301721, t301720, nullptr, uint32_t(0)); }); L301718: t301719; }); }); truthy(t301723) ? t301723 : Value(!truthy(get(self, NM(473), SITE(203680)))); }))) {
return undefined;
}
Value w_123131 = get(get(self, NM(186), SITE(203681)), NM(3865), SITE(203682));
if (!truthy(w_123131)) {
return undefined;
}
if ((!equal(w_123131, get(self, NM(4), SITE(203683))) || ({ Value t301724 = get(self, NM(2825), SITE(203684)); !equal(t301724, global(NM(422), SITE(203685))); }))) {
{
(void)({ const Value t301725 = w_123131; set(self, NM(4), t301725, SITE(203686)); t301725; });
(void)({ const Value t301726 = global(NM(422), SITE(203687)); set(self, NM(2825), t301726, SITE(203688)); t301726; });
(void)({ const Value t301727 = null; set(self, NM(456), t301727, SITE(203689)); t301727; });
(void)({ const bool t301728 = true; set(self, NM(1398), Value(t301728), SITE(203690)); t301728; });
}
}
if (!truthy(get(self, NM(1141), SITE(203691)))) {
{
if (truthy(get(self, NM(1398), SITE(203692)))) {
{
(void)({ const bool t301729 = false; set(self, NM(1398), Value(t301729), SITE(203693)); t301729; });
(void)({ const Value t301730 = self; invoke(t301730, NM(451), SITE(203694), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_123132 = ({ const Value t301732 = add(({ const Value t301731 = get(self, NM(859), SITE(203695)); truthy(t301731) ? t301731 : Value(0.0); }), dt_123130); set(self, NM(859), t301732, SITE(203696)); t301732; });
if (less(s2_123132, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t301733 = 0.0; set(self, NM(859), Value(t301733), SITE(203697)); t301733; });
(void)({ const Value t301734 = self; const Value t301736 = get(t301734, NM(174), SITE(203698)); const Value t301737 = add(t301736, Value(Jmin(num(s2_123132), 0.1))); set(t301734, NM(174), t301737, SITE(203699)); t301737; });
(void)({ const Value t301738 = self; const Value t301740 = get(t301738, NM(2025), SITE(203700)); const Value t301741 = add(t301740, Value(Jmin(num(s2_123132), 0.1))); set(t301738, NM(2025), t301741, SITE(203701)); t301741; });
Value snd_123133 = get(get(self, NM(3876), SITE(203702)), NM(1122), SITE(203703));
(void)({ Value t301743; t301743 = ({ const Value t301744 = snd_123133; if (t301744.none()) goto L301742; ({ const Value t301745[] = {TX(4396), get(self, NM(2131), SITE(203704))}; invoke(t301744, NM(137), SITE(203705), t301745, uint32_t(2)); }); }); L301742: t301743; });
while ((({ Value t301746 = get(self, NM(4045), SITE(203706)); less(t301746, lengthOf(get(get(self, NM(892), SITE(203707)), NM(2358), SITE(203708)), SITE(203709)), 0); }) && ({ Value t301748 = element(({ Value t301747 = get(get(self, NM(892), SITE(203710)), NM(2358), SITE(203711)); element(t301747, get(self, NM(4045), SITE(203712))); }), 0.0); less(t301748, get(self, NM(174), SITE(203713)), 2); }))) {
{
const Value t301754 = listOf(({ Value t301753 = get(get(self, NM(892), SITE(203714)), NM(2358), SITE(203715)); element(t301753, ({ const Value t301749 = self; const double t301751 = num(get(t301749, NM(4045), SITE(203716))); const double t301752 = (t301751 + 1.0); set(t301749, NM(4045), Value(t301752), SITE(203717)); t301751; })); })); Value k_123134 = element(t301754, 1.0); Value dB_123135 = element(t301754, 2.0); Value t301755 = element(t301754, 3.0); if (t301755.undef()) t301755 = Value(0.5); Value side8_123136 = t301755; Value t301756 = element(t301754, 4.0); if (t301756.undef()) t301756 = Value(0.0); Value behind6_123137 = t301756;
if (truthy(snd_123133)) {
{
(void)({ const Value t301757 = (truthy(behind6_123137) ? TX(3123) : TX(4396)); set(snd_123133, NM(647), t301757, SITE(203718)); t301757; });
(void)({ const Value t301758 = snd_123133; ({ const Value t301759[] = {k_123134, Value((num(dB_123135) - 3.0)), side8_123136, Value(function(w23298, "", 0, {}, 2)), null, made(SHAPE(3072), {behind6_123137})}; invoke(t301758, NM(1112), SITE(203719), t301759, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t301761; t301761 = ({ const Value t301762 = snd_123133; if (t301762.none()) goto L301760; ({ const Value t301763[] = {Value(array())}; invoke(t301762, NM(1315), SITE(203720), t301763, uint32_t(1)); }); }); L301760: t301761; });
(void)({ const Value t301764 = self; invoke(t301764, NM(451), SITE(203721), nullptr, uint32_t(0)); });
return undefined;
}
// asia 193045
Value w23395(const Call& c) { Globals& G = *now_; (void)c;     Value p_123472 = c[0]; 
(void)({ const Value t302717 = p_123472; ({ const Value t302718[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18829), G.INK23_6705, Value(0.006), Value(0.01)}; invoke(t302717, NM(61), SITE(204547), t302718, uint32_t(8)); }); });
(void)({ const Value t302719 = p_123472; ({ const Value t302720[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18801), Value(0.0)}; invoke(t302719, NM(61), SITE(204548), t302720, uint32_t(6)); }); });
(void)({ const Value t302721 = p_123472; ({ const Value t302722[] = {Value(0.1), Value(0.15), Value(0.018), TX(18796), Value(0.0)}; invoke(t302721, NM(171), SITE(204549), t302722, uint32_t(5)); }); });
return undefined;
}
// cone5 193078
Value w23403(const Call& c) { (void)c;     Value p_123496 = c[0]; Value a2_123497 = c[1]; Value t302758 = c[2]; if (t302758.undef()) t302758 = Value(0.0); Value y_123498 = t302758; Value t302759 = c[3]; if (t302759.undef()) t302759 = Value(1.0); Value s2_123499 = t302759; 
return ({ const Value t302760 = p_123496; ({ const Value t302761[] = {a2_123497, y_123498, Value(function(w23404, "", 1, {}, 2)), Value(0.0), s2_123499}; invoke(t302760, NM(638), SITE(204564), t302761, uint32_t(5)); }); });
}
// function 193759
Value w23537(const Call& c) { (void)c;   const double id_123810 = num(c.fn->held_()[0]);  Value l_123814 = c[0]; 
return Value(equal(get(l_123814, NM(80), SITE(205156)), Value(id_123810)));
}
// function 194041
Value w23572(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123877 = c.fn->held_()[0];  Value c2_123888 = c[0]; 
return ({ const Value t304067 = get(e_123877, NM(39), SITE(205677)); ({ const Value t304068[] = {({ const Value t304069[] = {get(c2_123888, NM(532), SITE(205678))}; call(G.ours2_5776, undefined, t304069, uint32_t(1)); })}; invoke(t304067, NM(443), SITE(205679), t304068, uint32_t(1)); }); });
}
// function 194235
Value w23672(const Call& c) { Globals& G = *now_; (void)c;     Value x_124117 = c[0]; 
return glue({TX(18693), ({ const Value t304776[] = {x_124117}; call(G.h3_6769, undefined, t304776, uint32_t(1)); }), TX(2804)});
}
// function 194253
Value w23685(const Call& c) { (void)c;   const Value main_124141 = c.fn->held_()[0];  Value c2_124143 = c[0]; 
return Value(!equal(c2_124143, main_124141));
}
// function 194705
Value w23769(const Call& c) { (void)c;   const Value e_124279 = c.fn->held_()[0];   
(void)({ const bool t305358 = true; set(e_124279, NM(1167), Value(t305358), SITE(206968)); t305358; });
return undefined;
}
// fitted 194828
Value w23781(const Call& c) { Globals& G = *now_; (void)c;     Value p_124289 = c[0]; Value cls_124290 = c[1]; 
bool bad_124291 = equal(cls_124290, TX(3031));
Value k_124292 = ({ Value t305384 = add(get(G.SAY_39, NM(4), SITE(206991)), cls_124290); add(t305384, get(p_124289, NM(109), SITE(206992))); });
if (equal(get(p_124289, NM(152), SITE(206993)), k_124292)) {
return undefined;
}
(void)({ const Value t305385 = k_124292; set(p_124289, NM(152), t305385, SITE(206994)); t305385; });
double z_124293 = (bad_124291 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(206995)))) {
{
(void)({ Value t305387 = G.ruler2_6846; ({ const Value t305386 = add((bad_124291 ? TX(19185) : TX(13625)), TX(19186)); set(t305387, NM(26), t305386, SITE(206996)); t305386; }); });
(void)(z_124293 = Jmax((bad_124291 ? 14.0 : 12.5), ({ double t305391 = z_124293; Jmin(t305391, (std::floor(({ double t305390 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(206997))) - (bad_124291 ? 28.0 : 4.0))); (t305390 / Jmax(1.0, num(get(({ const Value t305388 = G.ruler2_6846; ({ const Value t305389[] = {get(p_124289, NM(109), SITE(206998))}; invoke(t305388, NM(28), SITE(206999), t305389, uint32_t(1)); }); }), NM(29), SITE(207000))))); })) / 2.0)); })));
}
}
(void)({ const Value t305392 = get(p_124289, NM(22), SITE(207001)); ({ const Value t305393[] = {TX(19187), add(Value(z_124293), TX(8))}; invoke(t305392, NM(23), SITE(207002), t305393, uint32_t(2)); }); });
return undefined;
}
// function 195370
Value w23817(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124364 = G.owed_6887;
(void)(G.owed_6887 = null);
if (!truthy(q2_124364)) {
return undefined;
}
(void)({ const Value t305833 = q2_124364; invoke(t305833, NM(4495), SITE(207374), nullptr, uint32_t(0)); });
(void)(G.given2_6888 = q2_124364);
(void)(G.givenAt_6889 = ({ const Value t305834 = global(NM(218), SITE(207375)); invoke(t305834, NM(219), SITE(207376), nullptr, uint32_t(0)); }));
return undefined;
}
// function 195674
Value w23856(const Call& c) { (void)c;      
return undefined;
}
// function 195927
Value w23906(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306314 = G.tour_7129; ({ const Value t306315[] = {TX(1971), Value(({ Value t306316 = add(get(get(G.tour_7129, NM(76), SITE(207854)), NM(104), SITE(207855)), Value(1.0)); Jmod(num(t306316), num(lengthOf(G.LANDS6_5590, SITE(207856)))); }))}; invoke(t306314, NM(691), SITE(207857), t306315, uint32_t(2)); }); });
(void)({ const Value t306317 = G.tour_7129; invoke(t306317, NM(137), SITE(207858), nullptr, uint32_t(0)); });
(void)call(G.homeland_6991, undefined, nullptr, uint32_t(0));
(void)({ const Value t306318[] = {({ Value t306321 = add(({ Value t306319 = G.LANDS6_5590; element(t306319, get(get(G.tour_7129, NM(76), SITE(207859)), NM(104), SITE(207860))); }), TX(3039)); add(t306321, ({ Value t306320 = G.LINES7_5591; element(t306320, get(get(G.tour_7129, NM(76), SITE(207861)), NM(104), SITE(207862))); })); }), TX(2), Value(4000.0)}; call(G.say4_8514, undefined, t306318, uint32_t(3)); });
if (equal(G.sheet9_7036, TX(3063))) {
(void)f6869(TX(3063), Value(true));
}
return undefined;
}
// to 196394
Value w23975(const Call& c) { Globals& G = *now_; (void)c;     Value v_124526 = c[0]; Value name_124527 = c[1]; Value t306656 = c[2]; if (t306656.undef()) t306656 = TX(2); Value text2_124528 = t306656; 
return glue({TX(19336), name_124527, TX(19337), ({ const Value t306657[] = {TX(3250), v_124526, text2_124528, name_124527}; call(G.hit2_7058, undefined, t306657, uint32_t(4)); }), TX(2849)});
}
// group7 196396
Value w23977(const Call& c) { (void)c;     Value t_124531 = c[0]; Value q2_124532 = restArgs(c, 1); 
Value x_124533 = ({ const Value t306659 = q2_124532; ({ const Value t306660[] = {TX(2)}; invoke(t306659, NM(17), SITE(208161), t306660, uint32_t(1)); }); });
return (truthy(x_124533) ? glue({TX(19339), (truthy(t_124531) ? glue({TX(2945), t_124531, TX(2802)}) : TX(2)), TX(19340), x_124533, TX(19341)}) : TX(2));
}
// function 196449
Value w24002(const Call& c) { Globals& G = *now_; (void)c;     Value k_124583 = c[0]; 
return glue({({ const Value t306787 = ({ Value t306785; t306785 = ({ const Value t306786 = element(G.SAY3_4396, k_124583); if (t306786.none()) goto L306784; element(t306786, 0.0); }); L306784: t306785; }); truthy(t306787) ? t306787 : TX(2); }), TX(2954), ({ Value t306791 = ({ const Value t306788 = element(get(element(G.SITES_4406, k_124583), NM(91), SITE(208263)), 0.0); invoke(t306788, NM(2208), SITE(208264), nullptr, uint32_t(0)); }); add(t306791, ({ const Value t306789 = get(element(G.SITES_4406, k_124583), NM(91), SITE(208265)); ({ const Value t306790[] = {Value(1.0)}; invoke(t306789, NM(74), SITE(208266), t306790, uint32_t(1)); }); })); }), (truthy(({ const Value t306792 = element(G.LANDOF_6812, k_124583); truthy(t306792) ? t306792 : get(element(G.SITES_4406, k_124583), NM(104), SITE(208267)); })) ? TX(2) : TX(19375))});
}
// padRow 196506
Value w24039(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124638 = c[0]; 
return ({ const Value t307047 = ({ const Value t307045 = element(G.PLACES6_5634, side8_124638); ({ const Value t307046[] = {Value(function(w24040, "", 1, {}, 2))}; invoke(t307045, NM(16), SITE(208527), t307046, uint32_t(1)); }); }); ({ const Value t307048[] = {TX(2)}; invoke(t307047, NM(17), SITE(208528), t307048, uint32_t(1)); }); });
}
// rumbleAsk 196516
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307067[] = {TX(19601), TX(19602), listed({listed({Value(0.0), TX(19328)}), listed({Value(2.0), TX(19603)}), listed({Value(1.0), TX(19449)}), listed({Value(3.0), TX(19604)})}), get(get(G.S43_6810, NM(2577), SITE(208539)), NM(3626), SITE(208540)), (truthy(get(G.pad2_7200, NM(220), SITE(208541))) ? TX(2) : call(G.RUMBLES_7083, undefined, nullptr, uint32_t(0)))}; call(G.ask_7059, undefined, t307067, uint32_t(5)); }), (truthy(({ const Value t307070 = get(G.pad2_7200, NM(220), SITE(208544)); !truthy(t307070) ? t307070 : get(get(G.S43_6810, NM(2577), SITE(208545)), NM(3626), SITE(208546)); })) ? glue({TX(19605), (truthy(({ const Value t307069 = get(G.rum_7199, NM(2332), SITE(208542)); truthy(t307069) ? t307069 : Value(equal(({ const Value t307068 = G.rum_7199; invoke(t307068, NM(923), SITE(208543), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2964), call(G.RUMBLES_7083, undefined, nullptr, uint32_t(0)), TX(2965)}) : TX(2))}) : TX(2))});
}
// function 196525
Value w24051(const Call& c) { (void)c;     const Value t307158 = listOf(c[0]); Value n3_124652 = element(t307158, 0.0); Value i_124653 = element(t307158, 1.0); 
return glue({TX(2855), n3_124652, TX(2856), ({ const Value t307165 = ({ const Value t307163 = ({ const Value t307161 = ({ const Value t307159 = listed({listed({TX(13), i_124653, TX(114)}), listed({TX(9), i_124653, TX(2974)}), listed({TX(286), add(i_124653, Value(1.0)), TX(114)}), listed({TX(3003), add(i_124653, Value(1.0)), TX(2974)})}); ({ const Value t307160[] = {Value(function(w24052, "", 1, {}, 2))}; invoke(t307159, NM(16), SITE(208621), t307160, uint32_t(1)); }); }); ({ const Value t307162[] = {Value(function(w24053, "", 1, {}, 2))}; invoke(t307161, NM(70), SITE(208622), t307162, uint32_t(1)); }); }); ({ const Value t307164[] = {Value(function(w24054, "", 1, {}, 2))}; invoke(t307163, NM(16), SITE(208623), t307164, uint32_t(1)); }); }); ({ const Value t307166[] = {TX(2)}; invoke(t307165, NM(17), SITE(208624), t307166, uint32_t(1)); }); }), TX(2857)});
}
// road 196649
Value w24081(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307309 = ({ const Value t307307 = global(NM(50), SITE(208715)); ({ const Value t307308[] = {G.TOUR_5588}; invoke(t307307, NM(112), SITE(208716), t307308, uint32_t(1)); }); }); ({ const Value t307310[] = {Value(function(w24082, "", 1, {}, 2))}; invoke(t307309, NM(529), SITE(208717), t307310, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)w29, "leafwork.js:49 function"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)f550, "alpsview.js:115 line10"},
{(const void*)f573, "window.js:21 man4"},
{(const void*)f579, "germanyland.js:84 sun"},
{(const void*)f662, "road.js:143 open_"},
{(const void*)f799, "gallery.js:15 F6"},
{(const void*)f858, "shadows.js:27 out10"},
{(const void*)f887, "roadcars.js:75 at19"},
{(const void*)f949, "townlight.js:10 row3"},
{(const void*)w996, "figure.js:204 function"},
{(const void*)w998, "figure.js:205 pouch"},
{(const void*)w1022, "figure.js:210 rake"},
{(const void*)w1024, "figure.js:210 rag"},
{(const void*)w1148, "wildkin.js:21 eye"},
{(const void*)w1214, "stationroom.js:92 function"},
{(const void*)w1272, "roadstop.js:54 function"},
{(const void*)f1295, "restplace.js:37 r4"}, {(const void*)w1295, "restplace.js:37 r4"},
{(const void*)w1309, "restplace.js:44 function"},
{(const void*)g1456, "stationlocal.js:124 function"}, {(const void*)w1456, "stationlocal.js:124 function"},
{(const void*)g1578, "stationwild.js:28 function"}, {(const void*)w1578, "stationwild.js:28 function"},
{(const void*)w1614, "stationwild.js:42 function"},
{(const void*)w1636, "stationwild.js:55 function"},
{(const void*)g1649, "stationwild.js:56 function"}, {(const void*)w1649, "stationwild.js:56 function"},
{(const void*)g1732, "stationrest.js:62 function"}, {(const void*)w1732, "stationrest.js:62 function"},
{(const void*)g1759, "stationrest.js:73 function"}, {(const void*)w1759, "stationrest.js:73 function"},
{(const void*)g1803, "stationmoonrest.js:40 function"}, {(const void*)w1803, "stationmoonrest.js:40 function"},
{(const void*)g1824, "stationplays.js:30 idle"}, {(const void*)w1824, "stationplays.js:30 idle"},
{(const void*)f1996, "clouds.js:54 is"},
{(const void*)f2053, "shopthings.js:70 engine"}, {(const void*)w2053, "shopthings.js:70 engine"},
{(const void*)w2067, "shopwrecks.js:42 function"},
{(const void*)w2134, "roadpaint.js:17 function"},
{(const void*)f2172, "roadpaint.js:63 solid3"},
{(const void*)w2205, "roadpaint.js:79 function"},
{(const void*)f2277, "roadview.js:171 lightning"},
{(const void*)f2281, "roadview.js:249 deg"}, {(const void*)w2281, "roadview.js:249 deg"},
{(const void*)f2393, "roadview.js:522 riverOf"},
{(const void*)f2415, "roadview.js:569 see3"},
{(const void*)f2427, "roadview.js:576 wires"},
{(const void*)w2487, "roadview.js:725 function"},
{(const void*)f2496, "roadview.js:733 tall2"},
{(const void*)f2564, "roadview.js:852 puff3"},
{(const void*)w2577, "roadview.js:891 lamp"},
{(const void*)w2578, "roadview.js:891 lit"},
{(const void*)f2614, "roadview.js:218 still_2"}, {(const void*)w2614, "roadview.js:218 still_2"},
{(const void*)w2715, "roadview.js:916 function"},
{(const void*)f2844, "nevadaland.js:39 strata"},
{(const void*)f2873, "nevadaland.js:88 hut4"}, {(const void*)w2873, "nevadaland.js:88 hut4"},
{(const void*)w2886, "nevadaland.js:118 function"},
{(const void*)w2922, "nevadaland.js:173 function"},
{(const void*)w2971, "nevadacity.js:155 function"},
{(const void*)f3004, "africalittles.js:13 file"},
{(const void*)f3097, "asiaview.js:99 lo"},
{(const void*)f3098, "asiaview.js:101 h4"},
{(const void*)w3216, "asiaplaces.js:123 function"},
{(const void*)f3275, "africaplaces.js:196 herder"},
{(const void*)w3312, "floridaview.js:304 function"},
{(const void*)f3358, "floridaplaces.js:91 bayblock"}, {(const void*)w3358, "floridaplaces.js:91 bayblock"},
{(const void*)w3409, "moonlock.js:62 function"},
{(const void*)f3446, "mooncity.js:39 columns"},
{(const void*)w3512, "mooncity.js:115 function"},
{(const void*)f3614, "mooncity.js:232 nearGlass"},
{(const void*)f3671, "moonlockview.js:88 locks"},
{(const void*)f3721, "dreamview.js:33 e"},
{(const void*)w3760, "dreamview.js:174 function"},
{(const void*)w3849, "japantokyo.js:119 function"},
{(const void*)w3904, "japantokyo.js:197 function"},
{(const void*)f3911, "japantokyo.js:206 ok2"},
{(const void*)f3918, "japantokyo.js:217 area6"},
{(const void*)f3994, "japansights.js:84 cranes"}, {(const void*)w3994, "japansights.js:84 cranes"},
{(const void*)w4052, "coarse.js:24 function"},
{(const void*)w4079, "coarse.js:79 function"},
{(const void*)f4125, "bridges.js:54 away3"},
{(const void*)f4301, "sown.js:45 at19"},
{(const void*)w4367, "steam.js:7 function"},
{(const void*)w4442, "fans.js:60 function"},
{(const void*)f4457, "sites.js:312 along4"},
{(const void*)w4513, "mend.js:20 function"},
{(const void*)w4603, "form3.js:84 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)w4744, "houses.js:28 body"},
{(const void*)f4750, "houses.js:32 rise"},
{(const void*)w4808, "storypeople.js:35 function"},
{(const void*)w4830, "meet.js:10 made"},
{(const void*)w4877, "meet.js:99 paint"},
{(const void*)w4897, "meet.js:129 function"},
{(const void*)f4905, "gate.js:26 dim15"},
{(const void*)w5127, "solid.js:65 function"},
{(const void*)w5143, "solid.js:73 function"},
{(const void*)w5165, "solid.js:81 function"},
{(const void*)f5318, "pools.js:19 splashes"},
{(const void*)f5503, "board.js:77 heights"},
{(const void*)w5519, "board.js:131 function"},
{(const void*)w5672, "builder.js:136 function"},
{(const void*)f5693, "story.js:578 put7"},
{(const void*)w5877, "career.js:695 function"},
{(const void*)w5934, "career.js:845 function"},
{(const void*)w6031, "shopyard.js:26 function"},
{(const void*)w6039, "shoprudy.js:25 function"},
{(const void*)w6131, "shopunder.js:33 view"},
{(const void*)w6141, "shopunder.js:39 function"},
{(const void*)f6144, "shopunder.js:46 at19"}, {(const void*)w6144, "shopunder.js:46 at19"},
{(const void*)w6188, "shopollie.js:73 function"},
{(const void*)w6255, "shopdrive.js:42 function"},
{(const void*)w6340, "shophome.js:111 function"},
{(const void*)w6389, "shopshed.js:145 function"},
{(const void*)f6463, "shopshed.js:249 corner4"}, {(const void*)w6463, "shopshed.js:249 corner4"},
{(const void*)w6519, "shopshed.js:296 function"},
{(const void*)w6588, "shopacts.js:56 function"},
{(const void*)w6747, "shopbig.js:43 function"},
{(const void*)w6776, "lastweek.js:19 function"},
{(const void*)w6882, "main.js:543 function"},
{(const void*)f6896, "main.js:586 heatCard"}, {(const void*)w6896, "main.js:586 heatCard"},
{(const void*)w6940, "shim.js:2 getItem"},
{(const void*)w6950, "clocks.js:1 small"},
{(const void*)w7014, "draw.js:132 function"},
{(const void*)w7057, "draw.js:225 function"},
{(const void*)w7081, "draw.js:256 function"},
{(const void*)w7236, "dials2.js:193 live"},
{(const void*)w7304, "dials2.js:363 live"},
{(const void*)w7380, "dials.js:66 function"},
{(const void*)w7396, "dials.js:86 function"},
{(const void*)w7440, "dials.js:148 screw"},
{(const void*)w7473, "dials.js:211 pos"},
{(const void*)f7476, "dials.js:217 k"},
{(const void*)w7494, "dials.js:277 band"},
{(const void*)f7532, "dials.js:365 D11"},
{(const void*)w7591, "dials.js:428 live"},
{(const void*)w7657, "dials.js:587 lamps"},
{(const void*)w7728, "clocks.js:210 function"},
{(const void*)w7968, "paint.js:81 draw"},
{(const void*)w7976, "paint.js:86 draw"},
{(const void*)w8086, "traffic.js:15 sec"},
{(const void*)w8286, "traffic.js:420 back"},
{(const void*)w8589, "bones.js:60 edge2"},
{(const void*)w8638, "carart.js:1327 function"},
{(const void*)w8740, "young.js:128 rear"},
{(const void*)w8796, "young.js:650 draw"},
{(const void*)w8810, "bikes.js:13 function"},
{(const void*)w8870, "street.js:102 draw"},
{(const void*)w8989, "icons.js:596 function"},
{(const void*)w8994, "icons.js:663 rear"},
{(const void*)w9003, "tells.js:5 light"},
{(const void*)w9051, "cars3.js:379 dash"},
{(const void*)w9208, "hoods.js:106 draw"},
{(const void*)w9229, "room.js:25 function"},
{(const void*)w9316, "eight.js:94 after"},
{(const void*)w9549, "germanchurches.js:54 function"},
{(const void*)w9600, "germanydom.js:77 stationhall"},
{(const void*)w9659, "pumproofs.js:26 kindOf2"},
{(const void*)w9727, "germanystation.js:70 shop"},
{(const void*)w9761, "alpsview.js:7 lamp2"},
{(const void*)w9762, "alpsview.js:8 loop"},
{(const void*)w9786, "alpsview.js:59 peakcable"},
{(const void*)w9857, "alpsview.js:154 villagers"},
{(const void*)w9868, "alpsview.js:165 photo"},
{(const void*)w9939, "germanysights.js:123 spa"},
{(const void*)w10041, "germanyland.js:170 wet2"},
{(const void*)w10063, "germanyregions.js:23 species"},
{(const void*)w10105, "germanylittles.js:54 function"},
{(const void*)w10182, "road.js:259 slip"},
{(const void*)w10287, "townfolk.js:12 busy2"},
{(const void*)w10301, "townside.js:28 function"},
{(const void*)w10427, "roadcars.js:68 tuk"},
{(const void*)w10531, "roadfast.js:82 function"},
{(const void*)w10616, "roadsolid.js:36 fresh"},
{(const void*)w10635, "roadroom.js:19 nose"},
{(const void*)w10643, "roadroom.js:34 asphalt"},
{(const void*)f10663, "roadroom.js:68 at19"},
{(const void*)w10756, "roadpast.js:60 lets"},
{(const void*)w10840, "traffic.js:158 brink"},
{(const void*)w10936, "roadage.js:118 function"},
{(const void*)w11010, "figure.js:32 backache"},
{(const void*)w11112, "figure.js:136 torque"},
{(const void*)w11171, "roadbeasts.js:40 veil"},
{(const void*)w11176, "nature.js:6 out2"},
{(const void*)w11339, "restplace.js:33 mix32"},
{(const void*)w11513, "stationlife.js:25 constructor"},
{(const void*)w11584, "stationlife.js:125 function"},
{(const void*)w11599, "stationlife.js:149 function"},
{(const void*)w11822, "shopthings.js:1 FIRES"},
{(const void*)w11870, "shopthings.js:1 silencer"},
{(const void*)w11916, "cloudpaint.js:156 wisp"},
{(const void*)w11954, "clouds.js:79 function"},
{(const void*)w11955, "clouds.js:85 function"},
{(const void*)w12067, "wild.js:47 P15"},
{(const void*)w12134, "wild.js:152 function"},
{(const void*)w12162, "weatherview.js:84 function"},
{(const void*)w12182, "weatherview.js:126 wake"},
{(const void*)w12236, "shopthings.js:58 stand2"},
{(const void*)w12237, "shopthings.js:59 jack"},
{(const void*)w12278, "shopthings.js:119 function"},
{(const void*)w12349, "shopwrecks.js:107 plan"},
{(const void*)w12531, "roadview.js:141 pine"},
{(const void*)w12541, "roadview.js:151 function"},
{(const void*)w12735, "alpsland.js:93 wet3"},
{(const void*)w12900, "nevadaview.js:46 cottonwood"},
{(const void*)w12924, "nevadaview.js:194 function"},
{(const void*)w12974, "nevadaview.js:274 function"},
{(const void*)w12975, "nevadaview.js:274 function"},
{(const void*)w13004, "nevadaview.js:302 lights"},
{(const void*)w13008, "nevadaview.js:317 plot"},
{(const void*)w13082, "nevadaland.js:142 function"},
{(const void*)w13204, "nevadasights.js:62 fountains"},
{(const void*)w13221, "nevadasights.js:81 megachurch"},
{(const void*)w13257, "nevadasights.js:125 runwayjets"},
{(const void*)w13301, "nevadalittles.js:9 function"},
{(const void*)w13312, "nevadalittles.js:19 lying2"},
{(const void*)w13389, "nevadalittles.js:117 snowshoes"},
{(const void*)w13498, "nevadacity.js:93 watchtower"},
{(const void*)w13573, "africaplants.js:34 bare3"},
{(const void*)w13690, "africalittles.js:73 fireside"},
{(const void*)w13804, "africaview.js:104 shoreline"},
{(const void*)f13815, "africaview.js:162 mat5"},
{(const void*)w13909, "africamarket.js:58 function"},
{(const void*)w14027, "asiaview.js:276 buddha"},
{(const void*)w14083, "asiaview.js:379 ricedry"},
{(const void*)f14319, "africaplaces.js:184 folk4"},
{(const void*)w14401, "africa.js:92 species"},
{(const void*)w14452, "asiabazaar.js:28 helmets"},
{(const void*)w14462, "asiabazaar.js:35 function"},
{(const void*)w14558, "floridaview.js:13 function"},
{(const void*)w14584, "floridaview.js:30 seaoats"},
{(const void*)w14590, "floridaview.js:62 function"},
{(const void*)w14700, "floridaview.js:260 mailbox"},
{(const void*)w14718, "floridaview.js:280 tortoise"},
{(const void*)f14727, "floridaview.js:292 S_3"},
{(const void*)w14778, "floridaplaces.js:142 function"},
{(const void*)w14817, "floridaplaces.js:185 oysterdock"},
{(const void*)w14887, "floridaplaces.js:251 S02"},
{(const void*)w14922, "floridaplaces.js:292 raccoons"},
{(const void*)w14980, "florida.js:41 function"},
{(const void*)w14982, "florida.js:46 function"},
{(const void*)w15147, "moontown.js:46 old"},
{(const void*)w15272, "mooncity.js:134 function"},
{(const void*)w15373, "moonsights.js:54 beaconmast"},
{(const void*)w15395, "moonstation.js:66 glass"},
{(const void*)w15469, "dreamview.js:146 function"},
{(const void*)w15516, "japankit.js:16 ginkgo"},
{(const void*)w15523, "japankit.js:16 newyear"},
{(const void*)w15578, "japankit.js:106 treeOf"},
{(const void*)w15581, "japankit.js:116 grow2"},
{(const void*)w15812, "japanlittles.js:68 egrets"},
{(const void*)w15830, "japanlittles.js:86 taxirank"},
{(const void*)w15847, "japanlittles.js:102 dango"},
{(const void*)w15873, "japanlittles.js:128 sospost"},
{(const void*)w16095, "earth.js:37 fanned"},
{(const void*)f16144, "roofs.js:45 e"},
{(const void*)w16199, "rails.js:15 function"},
{(const void*)w16203, "rails.js:19 function"},
{(const void*)w16229, "rails.js:73 wagon"},
{(const void*)w16246, "portal.js:9 front5"},
{(const void*)w16300, "sites.js:71 turn"},
{(const void*)f16447, "stop.js:14 d"},
{(const void*)w16449, "stop.js:16 box"},
{(const void*)w16564, "moon.js:74 function"},
{(const void*)f16583, "moon.js:96 top3"},
{(const void*)w16629, "moon.js:133 function"},
{(const void*)w16686, "moon.js:158 function"},
{(const void*)f16756, "moon.js:224 quad2"},
{(const void*)w16815, "houses.js:4 function"},
{(const void*)w16851, "lineup.js:25 call"},
{(const void*)w16933, "scene.js:37 put"},
{(const void*)w16958, "scene.js:61 right_"},
{(const void*)w17048, "scene.js:204 x"},
{(const void*)w17111, "scene.js:249 grove"},
{(const void*)w17126, "scene.js:270 structures"},
{(const void*)w17198, "scene.js:351 function"},
{(const void*)w17329, "pen.js:23 function"},
{(const void*)w17354, "pen.js:49 plate"},
{(const void*)w17415, "out.js:43 function"},
{(const void*)w17593, "folk.js:26 function"},
{(const void*)w17836, "cab.js:11 aside5"},
{(const void*)w17949, "scene.js:87 function"},
{(const void*)w18030, "scene.js:352 getUp"},
{(const void*)w18209, "strip.js:4 clamp24"},
{(const void*)w18218, "strip.js:19 three"},
{(const void*)w18221, "strip.js:22 ahead"},
{(const void*)w18246, "strip.js:93 line"},
{(const void*)w18379, "together.js:6 step4"},
{(const void*)w18404, "link.js:25 hear"},
{(const void*)w18475, "rivals.js:76 gear"},
{(const void*)w18799, "surroundlife.js:136 function"},
{(const void*)w18809, "surroundlife.js:147 function"},
{(const void*)w18869, "surroundlife.js:206 open7"},
{(const void*)w18918, "surround.js:51 function"},
{(const void*)w18959, "surround.js:94 function"},
{(const void*)w19148, "station.js:70 call"},
{(const void*)w19154, "station.js:85 function"},
{(const void*)w19181, "station.js:138 cue"},
{(const void*)g19258, "radio.js:47 play"}, {(const void*)w19258, "radio.js:47 play"},
{(const void*)w19362, "announcer.js:113 function"},
{(const void*)w19425, "stage.js:122 function"},
{(const void*)w19451, "venue.js:7 function"},
{(const void*)w19582, "board.js:13 lengthOf"},
{(const void*)w19588, "board.js:39 function"},
{(const void*)w19593, "board.js:40 function"},
{(const void*)w19598, "board.js:58 wideOf2"},
{(const void*)w19629, "roaddock.js:33 function"},
{(const void*)w19657, "roadaid.js:71 stop2"},
{(const void*)w19717, "reins.js:52 back"},
{(const void*)w19750, "jolt.js:24 function"},
{(const void*)w19824, "tour.js:139 dry"},
{(const void*)w19953, "hello.js:32 function"},
{(const void*)w20009, "pad.js:31 constructor"},
{(const void*)w20091, "fed.js:46 wake"},
{(const void*)w20255, "story.js:236 log"},
{(const void*)w20421, "story.js:514 function"},
{(const void*)w20519, "career.js:240 function"},
{(const void*)w20535, "career.js:251 function"},
{(const void*)w20564, "career.js:317 ofWorth"},
{(const void*)w20566, "career.js:321 tellsOf"},
{(const void*)w20604, "career.js:434 shownPace"},
{(const void*)w20607, "career.js:460 few"},
{(const void*)w20616, "career.js:466 function"},
{(const void*)w20645, "career.js:494 ok"},
{(const void*)w20650, "career.js:495 title"},
{(const void*)w20671, "career.js:501 function"},
{(const void*)w20677, "career.js:503 ok"},
{(const void*)w20698, "career.js:533 jobShow"},
{(const void*)w20725, "career.js:559 function"},
{(const void*)w20726, "career.js:561 spray"},
{(const void*)w20790, "career.js:633 buyback"},
{(const void*)w20928, "career.js:1012 function"},
{(const void*)w21009, "career.js:1055 function"},
{(const void*)w21025, "career.js:1072 levelwear"},
{(const void*)w21085, "careerrun.js:90 count"},
{(const void*)w21087, "careerrun.js:94 tune"},
{(const void*)w21118, "shoprudy.js:1 planks"},
{(const void*)w21392, "shopollie.js:177 function"},
{(const void*)w21461, "shophome.js:1 idle"},
{(const void*)w21501, "shopdrive.js:60 function"},
{(const void*)w21540, "shophome.js:27 cold2"},
{(const void*)w21545, "shophome.js:29 function"},
{(const void*)w21587, "shophome.js:94 function"},
{(const void*)w21639, "shophome.js:136 function"},
{(const void*)w21701, "shopshed.js:58 function"},
{(const void*)w21720, "shopshed.js:83 function"},
{(const void*)w21771, "shopshed.js:158 standing4"},
{(const void*)w21773, "shopshed.js:160 function"},
{(const void*)w21831, "shoplife.js:4 S40"},
{(const void*)w21865, "shoplife.js:27 function"},
{(const void*)w21917, "shoplife.js:43 function"},
{(const void*)w22113, "shop.js:92 function"},
{(const void*)w22279, "shopfilm.js:26 go"},
{(const void*)w22419, "firstevening.js:40 function"},
{(const void*)w22440, "firstevening.js:76 function"},
{(const void*)w22484, "firstevening.js:166 key"},
{(const void*)w22603, "lastweek.js:50 garden"},
{(const void*)w22630, "lastweek.js:92 cup"},
{(const void*)w22644, "weekcard.js:33 cup3"},
{(const void*)w22656, "weekcard.js:52 function"},
{(const void*)w22701, "weekcard.js:102 live"},
{(const void*)w22787, "weekcard.js:157 live"},
{(const void*)w22791, "weekcard.js:160 function"},
{(const void*)w22948, "storyart.js:91 function"},
{(const void*)w23062, "storyart.js:142 live"},
{(const void*)w23067, "storyart.js:143 live"},
{(const void*)w23192, "storyart.js:205 function"},
{(const void*)w23235, "storyart.js:219 function"},
{(const void*)w23297, "storyart.js:271 frame"},
{(const void*)w23395, "roadcards.js:46 asia"},
{(const void*)w23403, "roadcards.js:52 cone5"},
{(const void*)w23537, "careerview.js:95 function"},
{(const void*)w23572, "careerview.js:146 function"},
{(const void*)w23672, "careerview.js:252 function"},
{(const void*)w23685, "careerview.js:263 function"},
{(const void*)w23769, "main.js:93 function"},
{(const void*)w23781, "main.js:125 fitted"},
{(const void*)w23817, "main.js:239 function"},
{(const void*)w23856, "main.js:282 function"},
{(const void*)w23906, "main.js:314 function"},
{(const void*)w23975, "main.js:393 to"},
{(const void*)w23977, "main.js:394 group7"},
{(const void*)w24002, "main.js:413 function"},
{(const void*)w24039, "main.js:437 padRow"},
{(const void*)w24043, "main.js:442 rumbleAsk"},
{(const void*)w24051, "main.js:448 function"},
{(const void*)w24081, "main.js:474 road"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
