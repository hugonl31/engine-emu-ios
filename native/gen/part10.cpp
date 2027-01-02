#include "game.hpp"
// function 9434
Value w38(const Call& c) { (void)c;   const Value x02_8932 = c.fn->held_()[0]; const double G23_8936 = num(c.fn->held_()[1]); const Value y02_8934 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8962 = element(t527, 0.0); Value j_8963 = element(t527, 1.0); 
return listed({add(x02_8932, Value(((num(i_8962) - 1.0) * G23_8936))), add(y02_8934, Value(((num(j_8963) - 1.0) * G23_8936)))});
}
// put7 20303
Value f236(double dy_10353, double w_10354, Value col_10355, double a2_10356, Value A3_10342, Value c2_10340, Value tone3_10343, Value l_10346, Value n3_10348) { if (missing(a2_10356)) a2_10356 = 1.0; 
(void)({ const double t3253 = (num(A3_10342) * a2_10356); set(c2_10340, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10355}; call(tone3_10343, undefined, t3254, uint32_t(1)); }); set(c2_10340, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10354; set(c2_10340, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10353, c2_10340, l_10346, n3_10348);
(void)({ const Value t3257 = c2_10340; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// function 23912
Value w291(const Call& c) { (void)c;     Value t_10752 = c[0]; 
return ({ const Value t3976 = t_10752; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// crease 24242
Value f322(Value q2_10934, double al_10935, Value lit8_10812, Value ctx_10777, Value lum2_10798, double u_10803, Value base11_10805, Value topL_10808, Value footL_10809, Value fill_10797, Value d_10784) { 
if ((!truthy(q2_10934) || !truthy(lengthOf(lit8_10812, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10777, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10935 * 0.8)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4578 = ctx_10777; ({ const Value t4579[] = {q2_10934}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10934, 0.9, (al_10935 * (less(lum2_10798, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10812, ctx_10777, u_10803, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784, base11_10805);
return undefined;
}
// clip 37312
Value w373(const Call& c) { (void)c;   const Value q2_11270 = c.fn->held_()[0]; const Value near14_11272 = c.fn->held_()[1]; const double s2_11271 = num(c.fn->held_()[2]); const Value far8_11273 = c.fn->held_()[3];  Value c2_11285 = c[0]; Value kind3_11286 = c[1]; 
if (!truthy(get(q2_11270, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11285; ({ const Value t5792[] = {f369(kind3_11286, near14_11272, s2_11271, far8_11273)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// dimBox 38159
Value w433(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11591 = c[0]; Value b_11592 = c[1]; Value w_11593 = c[2]; Value h4_11594 = c[3]; Value t6173 = c[4]; if (t6173.undef()) t6173 = Value(0.2); Value q2_11595 = t6173; 
(void)({ const Value t6174 = P15_11546->v; ({ const Value t6175[] = {listed({listed({a2_11591, b_11592}), listed({add(a2_11591, w_11593), b_11592}), listed({add(a2_11591, w_11593), add(b_11592, h4_11594)}), listed({a2_11591, add(b_11592, h4_11594)})}), q2_11595}; invoke(t6174, NM(215), SITE(3727), t6175, uint32_t(2)); }); });
return undefined;
}
// function 39762
Value w493(const Call& c) { (void)c;   const Value c2_12180 = c.fn->held_()[0];  const Value t7390 = listOf(c[0]); Value x_12211 = element(t7390, 0.0); Value y_12212 = element(t7390, 1.0); Value e_12213 = c[1]; 
return ({ const Value t7391 = c2_12180; const Value t7392 = element(t7391, (truthy(e_12213) ? TX(257) : TX(258))); ({ const Value t7393[] = {x_12211, add(y_12212, Value(0.4))}; call(t7392, t7391, t7393, uint32_t(2)); }); });
}
// form2 42570
Value f554(Value l_12673, Value q2_12674, Value c2_12615, Value at19_12667) { 
(void)({ const Value t8516 = c2_12615; invoke(t8516, NM(119), SITE(5220), nullptr, uint32_t(0)); });
for (Walk t8517(l_12673); t8517.next();) { Value p_12675 = t8517.now();
(void)({ const Value t8518 = c2_12615; ({ Arr* t8519 = array(1); spread(t8519, ({ Arr* t8520 = array(1); spread(t8520, p_12675); const Value t8520r = call(at19_12667, undefined, t8520->a, uint32_t(t8520->n)); keep(t8520); t8520r; })); const Value t8519r = invoke(t8518, NM(276), SITE(5221), t8519->a, uint32_t(t8519->n)); keep(t8519); t8519r; }); });
}
(void)({ const Value t8521 = c2_12615; invoke(t8521, NM(277), SITE(5222), nullptr, uint32_t(0)); });
(void)({ const Value t8522 = q2_12674; set(c2_12615, NM(27), t8522, SITE(5223)); t8522; });
(void)({ const Value t8523 = c2_12615; invoke(t8523, NM(204), SITE(5224), nullptr, uint32_t(0)); });
return undefined;
}
// heart 45649
Value f598(Value K2_13041, Value q2_13042, Value T6_13043) { Globals& G = *now_; 
const Value t9313 = q2_13042; needObject(t9313); Value kind3_13044 = get(t9313, NM(83), SITE(5694)); Value g_13045 = get(t9313, NM(127), SITE(5695)); Value m3_13046 = get(T6_13043, NM(302), SITE(5696)); Value r4_13047 = Value(function(w599, "r4", 1, {K2_13041, g_13045}, 2)); Value P15_13048 = f419(K2_13041, made(SHAPE(76), {Value(({ Value t9314 = get(T6_13043, NM(481), SITE(5697)); (num(t9314) - ((num(get(element(G.CHURCH_1135, kind3_13044), NM(4), SITE(5698))) / 2.0) * num(m3_13046))); })), add(get(T6_13043, NM(8), SITE(5699)), Value(1.0)), m3_13046, ({ const Value t9315[] = {K2_13041}; call(G.near_1101, undefined, t9315, uint32_t(1)); }), get(K2_13041, NM(190), SITE(5700)), r4_13047}), undefined);
(void)({ const Value t9316 = element(G.CHURCH_1135, kind3_13044); ({ const Value t9317[] = {P15_13048, r4_13047, Value(double(i32(num(g_13045)) & i32(1023.0)))}; invoke(t9316, NM(451), SITE(5701), t9317, uint32_t(3)); }); });
{
const Value t9318 = listOf(element(G.LIT4_1368, kind3_13044)); Value x02_13050 = element(t9318, 0.0); Value x12_13051 = element(t9318, 1.0); Value up6_13052 = element(t9318, 2.0);
(void)({ const Value t9319 = P15_13048; ({ const Value t9320[] = {listed({listed({x02_13050, Value((-2.0))}), listed({x02_13050, up6_13052}), listed({x12_13051, up6_13052}), listed({x12_13051, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9319, NM(493), SITE(5702), t9320, uint32_t(3)); }); });
}
(void)({ const Value t9321 = P15_13048; ({ const Value t9322[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9321, NM(500), SITE(5703), t9322, uint32_t(5)); }); });
(void)({ const Value t9323 = P15_13048; ({ const Value t9324[] = {add(get(element(G.CHURCH_1135, kind3_13044), NM(4), SITE(5704)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9323, NM(500), SITE(5705), t9324, uint32_t(5)); }); });
return undefined;
}
Value w598(const Call& c) { (void)c;  return Value(f598(c[0], c[1], c[2])); }
// function 47945
Value w670(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; const double y_13482 = num(c.fn->held_()[1]); const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13484 = c[0]; 
return Value(std::fabs(num(element(f637(add(Value(y_13482), u_13484), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// survey 49221
Value f818(Value sc_14123, Value q2_14124) { Globals& G = *now_; 
Value out10_14125 = ({ const Value t10979[] = {Value(({ double t10981 = ({ double t10980 = (G.ROWS2_1525 * 2.0); (t10980 * G.COLS_1526); }); (t10981 + G.ROWS2_1525); }))}; construct(global(NM(122), SITE(6826)), t10979, uint32_t(1)); });
{ double i_14126 = 0.0;
for (; ({ double t10983 = i_14126; (t10983 < G.ROWS2_1525); }); (i_14126 = (i_14126 + 1.0))) {
{
Value X_14127 = ({ Value t10984 = get(q2_14124, NM(103), SITE(6827)); add(t10984, Value(Jmin(99.9, (i_14126 * 10.0)))); }); Value p_14128 = ({ const Value t10985 = sc_14123; ({ const Value t10986[] = {X_14127, q2_14124}; invoke(t10985, NM(178), SITE(6828), t10986, uint32_t(2)); }); });
(void)({ double t10992 = ({ double t10990 = ({ double t10989 = (G.ROWS2_1525 * 2.0); (t10989 * G.COLS_1526); }); (t10990 + i_14126); }); ({ const double t10991 = Jmax(0.0, ({ Value t10988 = get(p_14128, NM(774), SITE(6829)); (num(t10988) - num(({ const Value t10987[] = {p_14128}; call(G.right_1535, undefined, t10987, uint32_t(1)); }))); })); put(out10_14125, Value(t10992), Value(t10991)); t10991; }); });
for (Walk t10993(listed({Value((-1.0)), Value(1.0)})); t10993.next();) { Value side8_14129 = t10993.now();
{ double j_14130 = 0.0;
for (; ({ double t10995 = j_14130; (t10995 < G.COLS_1526); }); (j_14130 = (j_14130 + 1.0))) {
{
Value o_14131 = ({ Value t10997 = (less(side8_14129, Value(0.0), 0) ? get(p_14128, NM(768), SITE(6830)) : get(p_14128, NM(774), SITE(6831))); add(t10997, Value(Jmax(0.05, ({ double t10996 = j_14130; (t10996 * G.STEP2_1527); })))); }); Value h4_14132 = ({ const Value t10998 = sc_14123; ({ const Value t10999[] = {p_14128, side8_14129, o_14131, X_14127}; invoke(t10998, NM(775), SITE(6832), t10999, uint32_t(4)); }); }); bool wet7_14133 = ((less(side8_14129, Value(0.0), 0) && (j_14130 > 1.0)) && !equal(({ const Value t11000 = sc_14123; ({ const Value t11001[] = {X_14127, ({ const Value t11002 = sc_14123; ({ const Value t11003[] = {p_14128, Value((num(side8_14129) * num(o_14131)))}; invoke(t11002, NM(776), SITE(6833), t11003, uint32_t(2)); }); }), h4_14132}; invoke(t11000, NM(777), SITE(6834), t11001, uint32_t(3)); }); }), null));
(void)({ double t11008 = ({ double t11006 = ({ double t11005 = ({ double t11004 = (i_14126 * 2.0); (t11004 * G.COLS_1526); }); (t11005 + (less(side8_14129, Value(0.0), 0) ? 0.0 : G.COLS_1526)); }); (t11006 + j_14130); }); ({ const double t11007 = (wet7_14133 ? 99.0 : (Jround(((num(h4_14132) - num(get(p_14128, NM(552), SITE(6835)))) * 100.0)) / 100.0)); put(out10_14125, Value(t11008), Value(t11007)); t11007; }); });
}
} }
}
}
} }
return out10_14125;
}
// patch2 56726
Value w947(const Call& c) { Globals& G = *now_; (void)c;     const Value t13424 = c[0]; needObject(t13424); Value Z7_15296 = get(t13424, NM(883), SITE(8778)); Value e_15297 = get(t13424, NM(472), SITE(8779)); Value f3_15298 = get(t13424, NM(116), SITE(8780)); Value dir_15299 = get(t13424, NM(370), SITE(8781)); Value hi_15300 = get(t13424, NM(320), SITE(8782)); Value reach9_15301 = get(t13424, NM(214), SITE(8783)); Value gap3_15302 = get(t13424, NM(359), SITE(8784)); Value edges2_15303 = get(t13424, NM(884), SITE(8785)); Value rough_15304 = get(t13424, NM(92), SITE(8786)); Value steps3_15305 = get(t13424, NM(885), SITE(8787)); Value warm16_15306 = get(t13424, NM(743), SITE(8788)); Value gain2_15307 = get(t13424, NM(886), SITE(8789)); 
double near14_15308 = Jmin(10.0, (num(Z7_15296) - 8.0)); Value key7_15309 = ({ const Value t13427 = ({ const Value t13425 = listed({Value((num(Z7_15296) * 2.0)), Value((num(e_15297) * 10.0)), Value((num(f3_15298) / 8.0)), dir_15299, Value((num(hi_15300) * 5.0)), reach9_15301, Value((num(gap3_15302) * 4.0)), Value((num(element(edges2_15303, 0.0)) * 2.0)), Value((num(element(edges2_15303, 1.0)) * 2.0)), Value((num(rough_15304) * 10.0)), steps3_15305, Value((num(warm16_15306) * 10.0)), Value((num(gain2_15307) * 5.0))}); ({ const Value t13426[] = {get(global(NM(14), SITE(8790)), NM(15), SITE(8791))}; invoke(t13425, NM(16), SITE(8792), t13426, uint32_t(1)); }); }); invoke(t13427, NM(17), SITE(8793), nullptr, uint32_t(0)); });
Value q2_15310 = ({ const Value t13428 = G.have_1883; ({ const Value t13429[] = {key7_15309}; invoke(t13428, NM(75), SITE(8794), t13429, uint32_t(1)); }); });
if (truthy(q2_15310)) {
{
(void)({ const Value t13430 = G.have_1883; ({ const Value t13431[] = {key7_15309}; invoke(t13430, NM(115), SITE(8795), t13431, uint32_t(1)); }); });
(void)({ const Value t13432 = G.have_1883; ({ const Value t13433[] = {key7_15309, q2_15310}; invoke(t13432, NM(76), SITE(8796), t13433, uint32_t(2)); }); });
return q2_15310;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15312 = f948(G.FAR3_1881, e_15297, f3_15298, Z7_15296); double y12_15313 = f948((-near14_15308), e_15297, f3_15298, Z7_15296); double x12_15314 = ({ double t13434 = (num(reach9_15301) * num(f3_15298)); (t13434 / (num(Z7_15296) - 3.0)); }); Value cv_15315 = ({ const Value t13435 = global(NM(5), SITE(8797)); ({ const Value t13436[] = {TX(19)}; invoke(t13435, NM(41), SITE(8798), t13436, uint32_t(1)); }); });
(void)({ const double t13437 = G.NX_1879; set(cv_15315, NM(29), Value(t13437), SITE(8799)); t13437; });
(void)({ const double t13438 = G.NY_1880; set(cv_15315, NM(42), Value(t13438), SITE(8800)); t13438; });
Value x_15316 = ({ const Value t13439 = cv_15315; ({ const Value t13440[] = {TX(20)}; invoke(t13439, NM(43), SITE(8801), t13440, uint32_t(1)); }); }); Value im_15317 = ({ Value t13442; t13442 = ({ const Value t13443 = x_15316; const Value t13444 = get(t13443, NM(887), SITE(8802)); if (t13444.none()) goto L13441; ({ const Value t13445[] = {Value(G.NX_1879), Value(G.NY_1880)}; call(t13444, t13443, t13445, uint32_t(2)); }); }); L13441: t13442; });
if (!truthy(({ Value t13447; t13447 = ({ const Value t13448 = im_15317; if (t13448.none()) goto L13446; get(t13448, NM(235), SITE(8803)); }); L13446: t13447; }))) {
return null;
}
Value D11_15318 = get(im_15317, NM(235), SITE(8804)); Value tint4_15319 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15323 = 0.0;
for (; ({ double t13450 = j_15323; (t13450 < G.NY_1880); }); (j_15323 = (j_15323 + 1.0))) {
{
double y_15324 = (y02_15312 + ({ double t13451 = ((y12_15313 - y02_15312) * j_15323); (t13451 / (G.NY_1880 - 1.0)); })); double z_15325 = (1.0 / ({ double t13452 = (1.0 / num(Z7_15296)); (t13452 + (y_15324 / (num(e_15297) * num(f3_15298)))); })); double u_15326 = (z_15325 - num(Z7_15296)); double side8_15327 = ({ Value t13455 = ({ const Value t13453[] = {Value((G.FAR3_1881 - u_15326)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13453, uint32_t(3)); }); (num(t13455) * num(({ const Value t13454[] = {Value((u_15326 + near14_15308)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13454, uint32_t(3)); }))); }); double off3_15328 = ({ double t13456 = (num(element(edges2_15303, 0.0)) - u_15326); Jmax(t13456, (u_15326 - num(element(edges2_15303, 1.0)))); }); double k_15329 = (side8_15327 * (1.0 - ({ double t13458 = (1.0 - num(rough_15304)); (t13458 * num(({ const Value t13457[] = {Value(off3_15328), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13457, uint32_t(3)); }))); })));
{ double i_15330 = 0.0;
for (; ({ double t13460 = i_15330; (t13460 < G.NX_1879); }); (i_15330 = (i_15330 + 1.0))) {
{
double s2_15331 = ({ double t13461 = i_15330; (t13461 / (G.NX_1879 - 1.0)); }); double X_15332 = ((x12_15314 * s2_15331) * s2_15331); double a2_15333 = ((X_15332 * z_15325) / num(f3_15298)); double b_15334 = ((-u_15326) * num(dir_15299)); double E2_15335 = ({ double t13467 = ({ double t13463 = (num(gain2_15307) * k_15329); (t13463 * (1.0 - num(({ const Value t13462[] = {Value(s2_15331), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13462, uint32_t(3)); })))); }); (t13467 * ({ double t13466 = ({ double t13464 = (1.0 - (0.3 * num(hi_15300))); (t13464 * f945(a2_15333, b_15334, (-0.66), gap3_15302)); }); (t13466 + ({ double t13465 = (0.8 * num(hi_15300)); (t13465 * f946(a2_15333, b_15334, (-0.66), gap3_15302)); })); })); }); double o_15336 = (({ double t13469 = ({ double t13468 = j_15323; (t13468 * G.NX_1879); }); (t13469 + i_15330); }) * 4.0);
{ double n3_15337 = 0.0;
for (; (n3_15337 < 3.0); (n3_15337 = (n3_15337 + 1.0))) {
{
double G23_15338 = (1.0 + (E2_15335 * Jpow(num(element(tint4_15319, n3_15337)), ((E2_15335 > 1.0) ? 1.0 : E2_15335))));
(void)({ double t13472 = (o_15336 + n3_15337); ({ const double t13471 = (truthy(steps3_15305) ? (255.0 * (Jpow(G23_15338, (1.0 / num(steps3_15305))) - 1.0)) : (255.0 * (1.0 - (1.0 / G23_15338)))); put(D11_15318, Value(t13472), Value(t13471)); t13471; }); });
}
} }
(void)({ const double t13473 = 255.0; put(D11_15318, Value((o_15336 + 3.0)), Value(t13473)); t13473; });
}
} }
}
} }
(void)({ const Value t13474 = x_15316; ({ const Value t13475[] = {im_15317, Value(0.0), Value(0.0)}; invoke(t13474, NM(243), SITE(8805), t13475, uint32_t(3)); }); });
Value wide4_15320 = ({ const Value t13476 = global(NM(5), SITE(8806)); ({ const Value t13477[] = {TX(19)}; invoke(t13476, NM(41), SITE(8807), t13477, uint32_t(1)); }); });
(void)({ const double t13478 = 320.0; set(wide4_15320, NM(29), Value(t13478), SITE(8808)); t13478; });
(void)({ const double t13479 = G.NY_1880; set(wide4_15320, NM(42), Value(t13479), SITE(8809)); t13479; });
Value w_15321 = ({ const Value t13480 = wide4_15320; ({ const Value t13481[] = {TX(20)}; invoke(t13480, NM(43), SITE(8810), t13481, uint32_t(1)); }); });
{ double i_15339 = 0.0;
for (; (i_15339 < 320.0); (i_15339 = (i_15339 + 1.0))) {
{
double s2_15340 = ({ double t13483 = std::sqrt(((i_15339 + 0.5) / 320.0)); (t13483 * (G.NX_1879 - 1.0)); });
(void)({ const Value t13484 = w_15321; ({ const Value t13485[] = {cv_15315, ({ const Value t13486[] = {Value(s2_15340), Value(0.0), Value((G.NX_1879 - 1.0))}; call(G.clamp4_264, undefined, t13486, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1880), Value(i_15339), Value(0.0), Value(1.0), Value(G.NY_1880)}; invoke(t13484, NM(47), SITE(8811), t13485, uint32_t(9)); }); });
}
} }
(void)(q2_15310 = made(SHAPE(163), {wide4_15320, Value(0.0), Value(x12_15314), Value(y02_15312), Value(y12_15313)}));
(void)({ const Value t13487 = G.have_1883; ({ const Value t13488[] = {key7_15309, q2_15310}; invoke(t13487, NM(76), SITE(8812), t13488, uint32_t(2)); }); });
if (({ Value t13489 = get(G.have_1883, NM(111), SITE(8813)); less(t13489, Value(G.KEEP4_1882), 1); })) {
(void)({ const Value t13490 = G.have_1883; ({ const Value t13491[] = {get(({ const Value t13493 = ({ const Value t13492 = G.have_1883; invoke(t13492, NM(112), SITE(8814), nullptr, uint32_t(0)); }); invoke(t13493, NM(113), SITE(8815), nullptr, uint32_t(0)); }), NM(114), SITE(8816))}; invoke(t13490, NM(115), SITE(8817), t13491, uint32_t(1)); }); });
}
return q2_15310;
}
// function 57838
Value w980(const Call& c) { (void)c;     Value q2_15534 = c[0]; 
return element(q2_15534, 0.0);
}
// ear 58951
Value f1096(Value e_15815, bool far8_15816, Value sg_15817, Value base12_15818, Value hcol_15700, double flick22_15710, double flick3_15709, Value face7_15748, Value ha_15742, bool step5_15688, double ph_15714, Value eat_15713, Box* c2_15674, bool near14_15690, Value al_15712, Value line10_15693, double lw_15692, double hs_15739) { Globals& G = *now_; if (missing(sg_15817)) sg_15817 = Value(1.0); if (missing(base12_15818)) base12_15818 = hcol_15700; 
const Value t15195 = listOf(e_15815); Value X_15819 = element(t15195, 0.0); Value Y_15820 = element(t15195, 1.0); Value l_15821 = element(t15195, 2.0); Value w_15822 = element(t15195, 3.0); Value a2_15823 = element(t15195, 4.0); Value t_15824 = element(t15195, 5.0);
(void)(a2_15823 = ({ Value t15200 = a2_15823; add(t15200, Value(({ double t15199 = ({ double t15198 = (((far8_15816 ? (-0.22) : 0.0) + ((far8_15816 ? flick22_15710 : flick3_15709) * 0.5)) - (((!equal(t_15824, TX(927)) && !equal(t_15824, TX(928))) && !truthy(face7_15748)) ? (num(ha_15742) * 0.8) : 0.0)); (t15198 + ((equal(t_15824, TX(927)) && !truthy(face7_15748)) ? ({ double t15197 = (-num(ha_15742)); (t15197 + (step5_15688 ? (0.22 * num(({ const Value t15196[] = {Value(((ph_15714 * G.TAU17_1953) * 2.0))}; call(G.sin5_1954, undefined, t15196, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t15199 + (truthy(eat_15713) ? 0.0 : 0.0)); }))); }));
double dx_15825 = (num(({ const Value t15201[] = {a2_15823}; call(G.cos4_1955, undefined, t15201, uint32_t(1)); })) * num(sg_15817)); Value dy_15826 = ({ const Value t15202[] = {a2_15823}; call(G.sin5_1954, undefined, t15202, uint32_t(1)); }); double nx_15827 = ((-num(dy_15826)) * num(w_15822)); double ny_15828 = (dx_15825 * num(w_15822));
(void)(X_15819 = ({ Value t15203 = X_15819; add(t15203, Value(((far8_15816 && !truthy(face7_15748)) ? 0.035 : 0.0))); }));
(void)({ const Value t15204 = c2_15674->v; invoke(t15204, NM(119), SITE(9678), nullptr, uint32_t(0)); });
if (equal(t_15824, TX(928))) {
{
(void)({ const Value t15205 = c2_15674->v; ({ const Value t15206[] = {({ Value t15207 = X_15819; add(t15207, Value(((dx_15825 * num(l_15821)) * 0.5))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))), w_15822, Value((num(l_15821) * 0.62)), Value((std::atan2(num(dy_15826), dx_15825) - (num(G.PI4_1963) / 2.0))), Value(0.0), Value(G.TAU17_1953)}; invoke(t15205, NM(324), SITE(9679), t15206, uint32_t(7)); }); });
}
} else {
if (equal(t_15824, TX(225))) {
(void)({ const Value t15208 = c2_15674->v; ({ const Value t15209[] = {({ Value t15210 = X_15819; add(t15210, Value(((dx_15825 * num(l_15821)) * 0.35))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.35))), Value((num(l_15821) * 0.62)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15208, NM(275), SITE(9680), t15209, uint32_t(5)); }); });
} else {
{
(void)({ const Value t15211 = c2_15674->v; ({ const Value t15212[] = {Value((num(X_15819) - (nx_15827 * 0.7))), Value((num(Y_15820) - (ny_15828 * 0.7)))}; invoke(t15211, NM(326), SITE(9681), t15212, uint32_t(2)); }); });
(void)({ const Value t15213 = c2_15674->v; ({ const Value t15214[] = {Value(({ Value t15216 = ({ Value t15215 = X_15819; add(t15215, Value(((dx_15825 * num(l_15821)) * 0.5))); }); (num(t15216) - (nx_15827 * (equal(t_15824, TX(929)) ? 0.9 : 1.25))); })), Value(({ Value t15217 = add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))); (num(t15217) - (ny_15828 * (equal(t_15824, TX(929)) ? 0.9 : 1.25))); })), ({ Value t15218 = X_15819; add(t15218, Value((dx_15825 * num(l_15821)))); }), add(Y_15820, Value((num(dy_15826) * num(l_15821))))}; invoke(t15213, NM(327), SITE(9682), t15214, uint32_t(4)); }); });
(void)({ const Value t15219 = c2_15674->v; ({ const Value t15220[] = {({ Value t15222 = ({ Value t15221 = X_15819; add(t15221, Value(((dx_15825 * num(l_15821)) * 0.5))); }); add(t15222, Value((nx_15827 * (equal(t_15824, TX(929)) ? 0.9 : 1.25)))); }), ({ Value t15223 = add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))); add(t15223, Value((ny_15828 * (equal(t_15824, TX(929)) ? 0.9 : 1.25)))); }), add(X_15819, Value((nx_15827 * 0.7))), add(Y_15820, Value((ny_15828 * 0.7)))}; invoke(t15219, NM(327), SITE(9683), t15220, uint32_t(4)); }); });
(void)({ const Value t15224 = c2_15674->v; invoke(t15224, NM(277), SITE(9684), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t15227 = c2_15674->v; ({ const Value t15226 = (far8_15816 ? ({ const Value t15225[] = {base12_15818, TX(930), Value(0.28)}; call(G.blend3_1968, undefined, t15225, uint32_t(3)); }) : base12_15818); set(t15227, NM(27), t15226, SITE(9685)); t15226; }); });
(void)({ const Value t15228 = c2_15674->v; invoke(t15228, NM(204), SITE(9686), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ Value t15230 = c2_15674->v; ({ const double t15229 = (num(al_15712) * 0.5); set(t15230, NM(30), Value(t15229), SITE(9687)); t15229; }); });
(void)({ const Value t15231 = line10_15693; set(c2_15674->v, NM(289), t15231, SITE(9688)); t15231; });
(void)({ const double t15232 = (lw_15692 / hs_15739); set(c2_15674->v, NM(290), Value(t15232), SITE(9689)); t15232; });
(void)({ const Value t15233 = c2_15674->v; invoke(t15233, NM(291), SITE(9690), nullptr, uint32_t(0)); });
(void)({ const Value t15234 = al_15712; set(c2_15674->v, NM(30), t15234, SITE(9691)); t15234; });
}
}
if (((near14_15690 && !far8_15816) && (equal(t_15824, TX(28)) || equal(t_15824, TX(929))))) {
{
(void)({ const Value t15235 = c2_15674->v; invoke(t15235, NM(119), SITE(9692), nullptr, uint32_t(0)); });
(void)({ const Value t15236 = c2_15674->v; ({ const Value t15237[] = {({ Value t15238 = X_15819; add(t15238, Value(((dx_15825 * num(l_15821)) * 0.18))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.18)))}; invoke(t15236, NM(326), SITE(9693), t15237, uint32_t(2)); }); });
(void)({ const Value t15239 = c2_15674->v; ({ const Value t15240[] = {add(({ Value t15241 = X_15819; add(t15241, Value(((dx_15825 * num(l_15821)) * 0.5))); }), Value((nx_15827 * 0.55))), add(add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))), Value((ny_15828 * 0.55))), ({ Value t15242 = X_15819; add(t15242, Value(((dx_15825 * num(l_15821)) * 0.84))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.84)))}; invoke(t15239, NM(327), SITE(9694), t15240, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15674->v; ({ const Value t15244[] = {Value((num(({ Value t15245 = X_15819; add(t15245, Value(((dx_15825 * num(l_15821)) * 0.5))); })) - (nx_15827 * 0.4))), Value((num(add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5)))) - (ny_15828 * 0.4))), ({ Value t15246 = X_15819; add(t15246, Value(((dx_15825 * num(l_15821)) * 0.18))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.18)))}; invoke(t15243, NM(327), SITE(9695), t15244, uint32_t(4)); }); });
(void)({ Value t15249 = c2_15674->v; ({ const Value t15248 = ({ const Value t15247[] = {base12_15818, TX(931), Value(0.45)}; call(G.blend3_1968, undefined, t15247, uint32_t(3)); }); set(t15249, NM(27), t15248, SITE(9696)); t15248; }); });
(void)({ const Value t15250 = c2_15674->v; invoke(t15250, NM(204), SITE(9697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// st7 58986
Value f1098(Value l_15837, double w_15838, double w2_15839, bool near14_15690, double m3_15683, Box* c2_15674, bool close3_15691, Value q2_15680, Value rings4_15833) { Globals& G = *now_; if (missing(w2_15839)) w2_15839 = (w_15838 * 0.35); 
double n3_15840 = (near14_15690 ? 7.0 : 4.0); Value pts3_15842 = Value(array()); Value ws_15843 = Value(array());
{ double i_15846 = 0.0;
for (; (i_15846 <= n3_15840); (i_15846 = (i_15846 + 1.0))) {
{
(void)({ const Value t15281 = pts3_15842; ({ const Value t15282[] = {f1099((i_15846 / n3_15840), l_15837)}; invoke(t15281, NM(2), SITE(9727), t15282, uint32_t(1)); }); });
(void)({ const Value t15283 = ws_15843; ({ const Value t15284[] = {Value((num(({ const Value t15285[] = {({ const Value t15286[] = {Value(w_15838), Value(w2_15839), Value((i_15846 / n3_15840))}; call(G.mix3_265, undefined, t15286, uint32_t(3)); }), Value((0.9 / m3_15683))}; call(G.max5_1957, undefined, t15285, uint32_t(2)); })) / 2.0))}; invoke(t15283, NM(2), SITE(9728), t15284, uint32_t(1)); }); });
}
} }
(void)f1088(c2_15674->v, pts3_15842, ws_15843);
if ((((close3_15691 && !truthy(get(q2_15680, NM(1003), SITE(9729)))) && !equal(get(q2_15680, NM(1028), SITE(9730)), TX(941))) && !equal(get(q2_15680, NM(1028), SITE(9731)), TX(910)))) {
{ double i_15847 = 1.0;
for (; (i_15847 < 8.0); (i_15847 = (i_15847 + 1.0))) {
{
double t_15848 = (i_15847 / 9.0); Value p_15849 = f1099(t_15848, l_15837); double r4_15850 = (num(({ const Value t15288[] = {Value(w_15838), Value(w2_15839), Value(t_15848)}; call(G.mix3_265, undefined, t15288, uint32_t(3)); })) * 0.42);
(void)({ const Value t15289 = rings4_15833; ({ const Value t15290[] = {listed({Value((num(element(p_15849, 0.0)) - r4_15850)), Value((num(element(p_15849, 1.0)) - (r4_15850 * 0.4))), add(element(p_15849, 0.0), Value(r4_15850)), add(element(p_15849, 1.0), Value((r4_15850 * 0.4)))})}; invoke(t15289, NM(2), SITE(9732), t15290, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// far8 62792
Value f1242(Value X_16976, Value i_16952) { Globals& G = *now_; 
double d_16977 = std::fabs((num(X_16976) - num(get(i_16952, NM(103), SITE(12206)))));
return ({ const Value t19227[] = {Value(25.3), ({ const Value t19228[] = {Value(d_16977)}; call(G.fork_1748, undefined, t19228, uint32_t(1)); }), ({ const Value t19229[] = {Value(d_16977), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19229, uint32_t(3)); })}; call(G.mix3_265, undefined, t19227, uint32_t(3)); });
}
Value w1242(const Call& c) { (void)c; const Value i_16952 = c.fn->held_()[0]; return Value(f1242(c[0], i_16952)); }
// function 63815
Value w1328(const Call& c) { (void)c;   const Value w_17374 = c.fn->held_()[0]; const Value light5_17378 = c.fn->held_()[1]; const double day17_17375 = num(c.fn->held_()[2]); const Value sun_17376 = c.fn->held_()[3]; const Value c2_17357 = c.fn->held_()[4]; const Value K2_17351 = c.fn->held_()[5]; const Value X_17365 = c.fn->held_()[6]; const Value Y_17366 = c.fn->held_()[7]; const double T6_17362 = num(c.fn->held_()[8]); const Value css12_17358 = c.fn->held_()[9];  Value d_17405 = c[0]; Value share9_17406 = c[1]; 
double k_17407 = (less(d_17405, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t20110 = element(get(w_17374, NM(66), SITE(12796)), k_17407); f1327(t20110, light5_17378, (((0.72 * day17_17375) * num(sun_17376)) * num(share9_17406)), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
(void)({ Value t20111 = element(get(w_17374, NM(67), SITE(12797)), k_17407); f1327(t20111, light5_17378, (((0.8 * day17_17375) * num(sun_17376)) * num(share9_17406)), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
return undefined;
}
// function 64275
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17521 = c[0]; 
Value l_17522 = ({ const Value t20717[] = {S44_17521, listed({TX(1346), TX(1122), TX(53)}), ({ const Value t20718 = S44_17521; ({ const Value t20719[] = {Value(2.0), Value(3.0)}; invoke(t20718, NM(1137), SITE(13071), t20719, uint32_t(2)); }); })}; call(G.group2_2157, undefined, t20717, uint32_t(3)); });
(void)({ const Value t20720 = l_17522; ({ const Value t20721[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t20720, NM(21), SITE(13072), t20721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20722 = S44_17521; ({ Arr* t20723 = array(1); spread(t20723, ({ const Value t20724 = l_17522; ({ const Value t20725[] = {Value(function(w1356, "", 2, {S44_17521}, 2))}; invoke(t20724, NM(16), SITE(13073), t20725, uint32_t(1)); }); })); const Value t20723r = invoke(t20722, NM(292), SITE(13074), t20723->a, uint32_t(t20723->n)); keep(t20723); t20723r; }); })});
if (truthy(({ const Value t20726 = S44_17521; ({ const Value t20727[] = {Value(0.5)}; invoke(t20726, NM(124), SITE(13075), t20727, uint32_t(1)); }); }))) {
(void)({ const Value t20728 = S44_17521; ({ const Value t20729[] = {TX(1392), Value((-22.0)), element(l_17522, 0.0)}; invoke(t20728, NM(1122), SITE(13076), t20729, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20730 = S44_17521; ({ Arr* t20731 = array(1); spread(t20731, ({ const Value t20732 = l_17522; ({ const Value t20733[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20732, NM(16), SITE(13077), t20733, uint32_t(1)); }); })); const Value t20731r = invoke(t20730, NM(292), SITE(13078), t20731->a, uint32_t(t20731->n)); keep(t20731); t20731r; }); })});
(void)(co_await Each{({ const Value t20734 = S44_17521; ({ Arr* t20735 = array(1); spread(t20735, ({ const Value t20736 = l_17522; ({ const Value t20737[] = {Value(function(w1358, "", 1, {}, 2))}; invoke(t20736, NM(16), SITE(13079), t20737, uint32_t(1)); }); })); const Value t20735r = invoke(t20734, NM(292), SITE(13080), t20735->a, uint32_t(t20735->n)); keep(t20735); t20735r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64568
Value w1415(const Call& c) { (void)c;     Value b_17643 = c[0]; 
return ({ const Value t21382 = b_17643; ({ const Value t21383[] = {Value(1.0)}; invoke(t21382, NM(143), SITE(13511), t21383, uint32_t(1)); }); });
}
// function 64878
static Sleeper g1466(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17746 = c[0]; 
Value l_17747 = ({ const Value t22028[] = {S44_17746, listed({TX(53), TX(1122)}), Value(3.0)}; call(G.group2_2157, undefined, t22028, uint32_t(3)); });
(void)({ const Value t22029 = l_17747; ({ const Value t22030[] = {Value(function(w1467, "", 1, {}, 2))}; invoke(t22029, NM(21), SITE(13973), t22030, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22031 = S44_17746; ({ Arr* t22032 = array(1); spread(t22032, ({ const Value t22033 = l_17747; ({ const Value t22034[] = {Value(function(w1468, "", 2, {S44_17746}, 2))}; invoke(t22033, NM(16), SITE(13974), t22034, uint32_t(1)); }); })); const Value t22032r = invoke(t22031, NM(292), SITE(13975), t22032->a, uint32_t(t22032->n)); keep(t22032); t22032r; }); })});
for (Walk t22035(listed({TX(1182), TX(1493), TX(1264), TX(1493), TX(700), TX(1182), TX(1368)})); t22035.next();) { Value p_17751 = t22035.now();
{
Value d_17752 = ({ const Value t22036 = S44_17746; ({ const Value t22037[] = {Value((-1.0)), Value(1.0)}; invoke(t22036, NM(1137), SITE(13976), t22037, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22038 = S44_17746; ({ Arr* t22039 = array(1); spread(t22039, ({ const Value t22040 = l_17747; ({ const Value t22041[] = {Value(function(w1469, "", 1, {p_17751, d_17752}, 2))}; invoke(t22040, NM(16), SITE(13977), t22041, uint32_t(1)); }); })); const Value t22039r = invoke(t22038, NM(292), SITE(13978), t22039->a, uint32_t(t22039->n)); keep(t22039); t22039r; }); })});
}
}
(void)(co_await Each{({ const Value t22042 = S44_17746; ({ Arr* t22043 = array(1); spread(t22043, ({ const Value t22044 = l_17747; ({ const Value t22045[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t22044, NM(16), SITE(13979), t22045, uint32_t(1)); }); })); const Value t22043r = invoke(t22042, NM(292), SITE(13980), t22043->a, uint32_t(t22043->n)); keep(t22043); t22043r; }); })});
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64924
Value w1475(const Call& c) { (void)c;   const Value S44_17758 = c.fn->held_()[0];  Value c2_17766 = c[0]; 
return Value(({ const double t22140 = (truthy(({ const Value t22138 = S44_17758; ({ const Value t22139[] = {Value(0.7)}; invoke(t22138, NM(124), SITE(14051), t22139, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17766, NM(1006), Value(t22140), SITE(14052)); t22140; }));
}
// function 65208
static Sleeper g1519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17862 = c[0]; 
Value l_17863 = ({ const Value t22768 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22769[] = {Value(function(w1520, "", 0, {S44_17862}, 2))}; invoke(t22768, NM(16), SITE(14485), t22769, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22770 = S44_17862; ({ Arr* t22771 = array(1); spread(t22771, ({ const Value t22772 = l_17863; ({ const Value t22773[] = {Value(function(w1521, "", 2, {S44_17862}, 2))}; invoke(t22772, NM(16), SITE(14486), t22773, uint32_t(1)); }); })); const Value t22771r = invoke(t22770, NM(292), SITE(14487), t22771->a, uint32_t(t22771->n)); keep(t22771); t22771r; }); })});
for (Walk t22774(l_17863); t22774.next();) { Value a2_17866 = t22774.now();
(void)({ const double t22775 = 1.0; set(a2_17866, NM(370), Value(t22775), SITE(14488)); t22775; });
}
for (Walk t22776(listed({listed({TX(1182), Value(6.0)}), listed({TX(1238), Value(6.0)}), listed({TX(1433), Value(6.0)}), listed({TX(1408), Value(4.0)}), listed({TX(1182), Value(5.0)})})); t22776.next();) { const Value t22777 = listOf(t22776.now()); Value p_17867 = element(t22777, 0.0); Value d_17868 = element(t22777, 1.0);
(void)(co_await Each{({ const Value t22778 = S44_17862; ({ Arr* t22779 = array(1); spread(t22779, ({ const Value t22780 = l_17863; ({ const Value t22781[] = {Value(function(w1522, "", 2, {S44_17862, p_17867, d_17868}, 2))}; invoke(t22780, NM(16), SITE(14489), t22781, uint32_t(1)); }); })); const Value t22779r = invoke(t22778, NM(292), SITE(14490), t22779->a, uint32_t(t22779->n)); keep(t22779); t22779r; }); })});
}
(void)(co_await Each{({ const Value t22782 = S44_17862; ({ Arr* t22783 = array(1); spread(t22783, ({ const Value t22784 = l_17863; ({ const Value t22785[] = {Value(function(w1524, "", 1, {S44_17862}, 2))}; invoke(t22784, NM(16), SITE(14491), t22785, uint32_t(1)); }); })); const Value t22783r = invoke(t22782, NM(292), SITE(14492), t22783->a, uint32_t(t22783->n)); keep(t22783); t22783r; }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66539
Value w1683(const Call& c) { (void)c;   const Value S44_18220 = c.fn->held_()[0];  Value a2_18224 = c[0]; Value i_18225 = c[1]; 
return ({ const Value t25656 = a2_18224; ({ const Value t25657[] = {Value(({ double t25658 = (num(get(S44_18220, NM(7), SITE(16452))) - 1.2); (t25658 + (num(i_18225) * 1.2)); })), get(S44_18220, NM(522), SITE(16453)), made(SHAPE(271), {Value(0.8)})}; invoke(t25656, NM(1136), SITE(16454), t25657, uint32_t(3)); }); });
}
// function 67617
Value w1805(const Call& c) { (void)c;     Value a2_18590 = c[0]; 
return ({ const Value t27925 = a2_18590; ({ const Value t27926[] = {TX(1183), Value(2.4)}; invoke(t27925, NM(1140), SITE(17872), t27926, uint32_t(2)); }); });
}
// function 69216
static Sleeper g1856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18786 = c.fn->held_()[0]; Box* t_18787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18785 = c.fn->held_()[2];  
while (!truthy(get(r4_18786, NM(710), SITE(18628)))) {
{
(void)(t_18787->v = ({ Value t29068 = t_18787->v; add(t29068, (co_await Rest{undefined})); }));
(void)({ const Value t29070 = ({ Value t29069 = get(S44_18785, NM(7), SITE(18629)); add(t29069, Value((0.05 * std::sin((num(t_18787->v) * 7.0))))); }); set(r4_18786, NM(7), t29070, SITE(18630)); t29070; });
}
}
co_return undefined;
}
Value w1856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69410
static Sleeper g1885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18851 = c[0]; 
Value g_18852 = ({ const Value t29485 = S44_18851; ({ const Value t29486[] = {TX(1122), TX(13)}; invoke(t29485, NM(1138), SITE(18917), t29486, uint32_t(2)); }); }); Value l_18853 = ({ const Value t29487[] = {S44_18851, listed({TX(1123), TX(1346), TX(53), TX(1169), TX(1372)}), Value(4.0)}; call(G.group5_2188, undefined, t29487, uint32_t(3)); });
(void)({ const Value t29488 = TX(1393); set(g_18852, NM(84), t29488, SITE(18918)); t29488; });
(void)({ const Value t29489 = l_18853; ({ const Value t29490[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29489, NM(21), SITE(18919), t29490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29491 = S44_18851; ({ Arr* t29492 = array(2); t29492->push(({ const Value t29493 = g_18852; ({ const Value t29494[] = {add(get(S44_18851, NM(7), SITE(18920)), Value(2.4)), get(S44_18851, NM(522), SITE(18921))}; invoke(t29493, NM(1136), SITE(18922), t29494, uint32_t(2)); }); })); spread(t29492, ({ const Value t29495 = l_18853; ({ const Value t29496[] = {Value(function(w1887, "", 2, {S44_18851}, 2))}; invoke(t29495, NM(16), SITE(18923), t29496, uint32_t(1)); }); })); const Value t29492r = invoke(t29491, NM(292), SITE(18924), t29492->a, uint32_t(t29492->n)); keep(t29492); t29492r; }); })});
(void)({ const double t29497 = (-1.0); set(g_18852, NM(370), Value(t29497), SITE(18925)); t29497; });
(void)(co_await Each{({ const Value t29498 = S44_18851; ({ Arr* t29499 = array(2); t29499->push(({ const Value t29500 = g_18852; ({ const Value t29501[] = {TX(286), Value(3.0)}; invoke(t29500, NM(1140), SITE(18926), t29501, uint32_t(2)); }); })); spread(t29499, ({ const Value t29502 = l_18853; ({ const Value t29503[] = {Value(function(w1888, "", 1, {}, 2))}; invoke(t29502, NM(16), SITE(18927), t29503, uint32_t(1)); }); })); const Value t29499r = invoke(t29498, NM(292), SITE(18928), t29499->a, uint32_t(t29499->n)); keep(t29499); t29499r; }); })});
(void)(co_await Each{({ const Value t29504 = S44_18851; ({ Arr* t29505 = array(2); t29505->push(({ const Value t29506 = g_18852; ({ const Value t29507[] = {TX(635), Value(7.0)}; invoke(t29506, NM(1140), SITE(18929), t29507, uint32_t(2)); }); })); spread(t29505, ({ const Value t29508 = l_18853; ({ const Value t29509[] = {Value(function(w1889, "", 2, {}, 2))}; invoke(t29508, NM(16), SITE(18930), t29509, uint32_t(1)); }); })); const Value t29505r = invoke(t29504, NM(292), SITE(18931), t29505->a, uint32_t(t29505->n)); keep(t29505); t29505r; }); })});
(void)(co_await Each{({ const Value t29510 = S44_18851; ({ Arr* t29511 = array(2); t29511->push(({ const Value t29512 = g_18852; ({ const Value t29513[] = {TX(929), Value(3.0)}; invoke(t29512, NM(1140), SITE(18932), t29513, uint32_t(2)); }); })); spread(t29511, ({ const Value t29514 = l_18853; ({ const Value t29515[] = {Value(function(w1890, "", 1, {S44_18851}, 2))}; invoke(t29514, NM(16), SITE(18933), t29515, uint32_t(1)); }); })); const Value t29511r = invoke(t29510, NM(292), SITE(18934), t29511->a, uint32_t(t29511->n)); keep(t29511); t29511r; }); })});
(void)(co_await Each{({ const Value t29516 = S44_18851; ({ Arr* t29517 = array(2); t29517->push(({ const Value t29518 = g_18852; ({ const Value t29519[] = {Value(1.0)}; invoke(t29518, NM(143), SITE(18935), t29519, uint32_t(1)); }); })); spread(t29517, ({ const Value t29520 = l_18853; ({ const Value t29521[] = {Value(function(w1891, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18936), t29521, uint32_t(1)); }); })); const Value t29517r = invoke(t29516, NM(292), SITE(18937), t29517->a, uint32_t(t29517->n)); keep(t29517); t29517r; }); })});
co_return undefined;
}
Value w1885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// forget 75783
Value f2028() { Globals& G = *now_; 
for (Keys t32663(G.TOLD2_2388); t32663.next();) { Value k_20392 = t32663.now();
(void)eraseAt(G.TOLD2_2388, k_20392);
}
return undefined;
}
// function 79307
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20752 = c.fn->held_()[0]; const Value sd_20720 = c.fn->held_()[1]; Box* e_20750 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20754 = c[0]; 
return Value(({ double t33688 = (0.5 + (0.5 * num(t_20752))); (t33688 + (0.18 * num(({ const Value t33687[] = {sd_20720, Value((1014.0 + double(i32(num(e_20750->v)) & i32(7.0)))), Value((num(X_20754) / 6.0))}; call(G.noise_269, undefined, t33687, uint32_t(3)); })))); }));
}
// Yb 79311
double f2095(Value e_20763, Value X_20764, Value q2_20697, double mid6_20723, Value dip2_20722, Value sd_20720) { Globals& G = *now_; 
return ({ double t33701 = ({ double t33698 = ({ double t33697 = (num(e_20763) * 1.35); (t33697 + (0.7 * num(({ const Value t33696[] = {get(q2_20697, NM(532), SITE(21659)), e_20763}; call(G.hash_268, undefined, t33696, uint32_t(2)); })))); }); (t33698 + ((num(X_20764) - mid6_20723) * num(dip2_20722))); }); (t33701 + (0.5 * num(({ const Value t33699[] = {sd_20720, Value(995.0), Value(({ double t33700 = (num(X_20764) / 14.0); (t33700 + (num(e_20763) * 0.3)); }))}; call(G.noise_269, undefined, t33699, uint32_t(3)); })))); });
}
// lay5 79496
Value f2110(Value run10_20911, Value c2_20699) { 
if (less(lengthOf(run10_20911, SITE(21683)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33798 = run10_20911; ({ const Value t33799[] = {Value(function(w2111, "", 2, {c2_20699}, 2))}; invoke(t33798, NM(21), SITE(21684), t33799, uint32_t(1)); }); });
{ Value i_20916 = lengthOf(run10_20911, SITE(21685));
for (; truthy(({ const double t33801 = num(i_20916); i_20916 = Value((t33801 - 1.0)); t33801; })); ) {
(void)({ const Value t33802 = c2_20699; ({ const Value t33803[] = {element(element(run10_20911, i_20916), 0.0), ({ Value t33804 = element(element(run10_20911, i_20916), 1.0); add(t33804, Value((0.25 * num(element(element(run10_20911, i_20916), 2.0))))); })}; invoke(t33802, NM(276), SITE(21686), t33803, uint32_t(2)); }); });
} }
(void)({ const Value t33805 = c2_20699; invoke(t33805, NM(277), SITE(21687), nullptr, uint32_t(0)); });
return undefined;
}
// h4 80144
Value f2148(double e_21193, Value hash3_21178, Value m3_21187, Box* i_21188) { 
return ({ const Value t34276[] = {get(get(m3_21187, NM(621), SITE(22092)), NM(532), SITE(22093)), Value((1760.0 + e_21193)), i_21188->v}; call(hash3_21178, undefined, t34276, uint32_t(3)); });
}
// function 80171
Value w2151(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21092 = c.fn->held_()[0]; const double l_21209 = num(c.fn->held_()[1]); const double n3_21205 = num(c.fn->held_()[2]);  Value X_21210 = c[0]; 
return Value(({ double t34281 = ({ Value t34280 = ({ const Value t34277[] = {({ const Value t34278 = world_21092; ({ const Value t34279[] = {X_21210}; invoke(t34278, NM(661), SITE(22094), t34279, uint32_t(1)); }); })}; call(G.base_295, undefined, t34277, uint32_t(1)); }); (num(t34280) - G.OURS_289); }); (t34281 + (G.LANE_288 * (l_21209 - n3_21205))); }));
}
// function 80343
Value w2182(const Call& c) { (void)c;   const Value loose3_21342 = c.fn->held_()[0]; const Value S44_21325 = c.fn->held_()[1];  Value q2_21417 = c[0]; 
return Value((less(get(q2_21417, NM(452), SITE(22298)), Value(0.3), 1) && !truthy(f2178(q2_21417, S44_21325))));
}
// filled3 80353
Value f2193(Value on14_21429, Value Q6_21318, Value c2_21306, Value PX_21307, Value X0_21320, Value dX_21322, Box* mid6_21346, Value PY_21308, Value H7_21324, Value css12_21310, Value M7_21319, Value bare6_21332, Value mixc18_21311, Value L5_21312) { 
for (Walk t34636(listed({listed({Value((-1.0)), Value(1.0)})})); t34636.next();) { const Value t34637 = listOf(t34636.now()); Value b_21430 = element(t34637, 0.0); Value a2_21431 = element(t34637, 1.0);
{
Box* l_21432 = box(Value(array()));

{ double i_21439 = 0.0;
for (; less(Value(i_21439), M7_21319, 2); (i_21439 = (i_21439 + 1.0))) {
if (truthy(({ const Value t34640 = ({ const Value t34639[] = {element(Q6_21318, i_21439)}; call(on14_21429, undefined, t34639, uint32_t(1)); }); !truthy(t34640) ? t34640 : Value(!truthy(element(bare6_21332, i_21439))); }))) {
(void)({ const Value t34641 = l_21432->v; ({ const Value t34642[] = {Value(i_21439)}; invoke(t34641, NM(2), SITE(22305), t34642, uint32_t(1)); }); });
} else {
(void)f2195(l_21432, c2_21306, PX_21307, X0_21320, dX_21322, mid6_21346, Q6_21318, a2_21431, PY_21308, H7_21324, b_21430, css12_21310, mixc18_21311, L5_21312);
}
} }
(void)f2195(l_21432, c2_21306, PX_21307, X0_21320, dX_21322, mid6_21346, Q6_21318, a2_21431, PY_21308, H7_21324, b_21430, css12_21310, mixc18_21311, L5_21312);
}
}
return undefined;
}
// at19 82594
Value f2285(double u_22522, Value v2_22523, Value w__22524, double al_22525, Value g_22502, Value sky4_22498, Value body3_22496, Value rim4_22497, double full_22499, double hide_22501) { Globals& G = *now_; 
return ({ const Value t37468 = g_22502; ({ const Value t37469[] = {Value(u_22522), ({ const Value t37470[] = {({ const Value t37471[] = {sky4_22498, ({ const Value t37472[] = {body3_22496, rim4_22497, v2_22523}; call(G.mixc3_2579, undefined, t37472, uint32_t(3)); }), Value((full_22499 * num(w__22524)))}; call(G.mixc3_2579, undefined, t37471, uint32_t(3)); }), Value((al_22525 * hide_22501))}; call(G.css2_2578, undefined, t37470, uint32_t(2)); })}; invoke(t37468, NM(45), SITE(24022), t37469, uint32_t(2)); }); });
}
// winter3 84477
Value f2426(Value l_23591, Value name_23592, Value z_23593, double blur3_23594, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* WX_22238, Box* frost_22270, Box* ground9_22273, Box* snowy7_22269, Box* white2_22231, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
Value list5_23595 = ({ Value t39852 = G.SHAPES2_2685; element(t39852, (equal(name_23592, TX(1982)) ? TX(32) : (equal(name_23592, TX(1985)) ? TX(1002) : TX(1952)))); }); Value wood5_23596 = ({ const Value t39853[] = {f2611(z_23593, ({ const Value t39854 = L5_22237->v; ({ const Value t39855[] = {(equal(name_23592, TX(1985)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39854, NM(193), SITE(25333), t39855, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25334)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25335))))))}; call(G.mixc3_2579, undefined, t39853, uint32_t(3)); }); double soft9_23597 = (1.0 / (1.0 + (blur3_23594 / 10.0)));
for (Walk t39856(listed({Value(0.0), Value(1.0)})); t39856.next();) { Value pass2_23598 = t39856.now();
{
(void)({ const Value t39857 = c2_22179->v; invoke(t39857, NM(119), SITE(25336), nullptr, uint32_t(0)); });
double W9_23599 = 0.0;
{ double i_23600 = 0.0;
for (; ({ double t39859 = i_23600; less(Value(t39859), lengthOf(l_23591, SITE(25337)), 0); }); (void)(i_23600 = (i_23600 + 5.0))) {
{
Value X_23601 = element(l_23591, (i_23600 + 1.0)); Value Y2_23602 = element(l_23591, (i_23600 + 2.0)); Value T7_23603 = element(l_23591, (i_23600 + 3.0)); Value q2_23604 = element(list5_23595, ({ Value t39862 = ({ double t39861 = ({ Value t39860 = element(l_23591, (i_23600 + 4.0)); Jmod(num(t39860), num(lengthOf(list5_23595, SITE(25338)))); }); add(Value(t39861), lengthOf(list5_23595, SITE(25339))); }); Jmod(num(t39862), num(lengthOf(list5_23595, SITE(25340)))); })); double turn9_23605 = (truthy(double(i32(num(element(l_23591, (i_23600 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23606 = (less(T7_23603, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23607 = (truthy(WX_22238->v) ? (num(({ const Value t39863 = WX_22238->v; ({ const Value t39864[] = {X_23601, element(l_23591, (i_23600 + 4.0)), name_23592}; invoke(t39863, NM(683), SITE(25341), t39864, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23599 = Jmax(W9_23599, num(T7_23603)));
for (Walk t39865(q2_23604); t39865.next();) { const Value t39866 = listOf(t39865.now()); Value a2_23608 = element(t39866, 0.0); Value b_23609 = element(t39866, 1.0); Value e_23610 = element(t39866, 2.0); Value g_23611 = element(t39866, 3.0); Value deep5_23612 = element(t39866, 4.0);
{
if ((!equal(Value((less(deep5_23612, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23598) || less(deep5_23612, Value(cut3_23606), 0))) {
continue;
}
(void)({ const Value t39867 = c2_22179->v; ({ const Value t39868[] = {add(X_23601, Value((({ double t39869 = (num(a2_23608) * turn9_23605); (t39869 + ((lean6_23607 * num(b_23609)) * num(b_23609))); }) * num(T7_23603)))), Value((num(Y2_23602) - (num(b_23609) * num(T7_23603))))}; invoke(t39867, NM(326), SITE(25342), t39868, uint32_t(2)); }); });
(void)({ const Value t39870 = c2_22179->v; ({ const Value t39871[] = {add(X_23601, Value((({ double t39872 = (num(e_23610) * turn9_23605); (t39872 + ((lean6_23607 * num(g_23611)) * num(g_23611))); }) * num(T7_23603)))), Value((num(Y2_23602) - (num(g_23611) * num(T7_23603))))}; invoke(t39870, NM(276), SITE(25343), t39871, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39873 = TX(225); set(c2_22179->v, NM(325), t39873, SITE(25344)); t39873; });
(void)({ Value t39876 = c2_22179->v; ({ const Value t39875 = ({ const Value t39874[] = {(truthy(pass2_23598) ? f2607(wood5_23596, Value(0.18), snowy7_22269, white2_22231) : wood5_23596), Value(((truthy(pass2_23598) ? 0.66 : 0.95) * soft9_23597))}; call(G.css2_2578, undefined, t39874, uint32_t(2)); }); set(t39876, NM(289), t39875, SITE(25345)); t39875; }); });
(void)({ Value t39881 = c2_22179->v; ({ const Value t39880 = (truthy(pass2_23598) ? ({ const Value t39877[] = {Value((W9_23599 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39877, uint32_t(3)); }) : (equal(name_23592, TX(1985)) ? ({ const Value t39878[] = {Value((W9_23599 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39878, uint32_t(3)); }) : ({ const Value t39879[] = {Value((W9_23599 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39879, uint32_t(3)); }))); set(t39881, NM(290), t39880, SITE(25346)); t39880; }); });
(void)({ const Value t39882 = c2_22179->v; invoke(t39882, NM(291), SITE(25347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39883 = TX(241); set(c2_22179->v, NM(325), t39883, SITE(25348)); t39883; });
return undefined;
}
// jag 85371
double f2478(Value X_24058, double e_24059, Value world_22181) { Globals& G = *now_; if (missing(e_24059)) e_24059 = 0.0; 
return ({ double t41443 = (0.55 * num(({ const Value t41441[] = {get(world_22181, NM(516), SITE(26262)), Value((985.0 + e_24059)), Value((num(X_24058) / 7.0))}; call(G.noise_269, undefined, t41441, uint32_t(3)); }))); (t41443 + (0.3 * num(({ const Value t41442[] = {get(world_22181, NM(516), SITE(26263)), Value((990.0 + e_24059)), Value((num(X_24058) / 2.3))}; call(G.noise_269, undefined, t41442, uint32_t(3)); })))); });
}
// function 82398
Value w2632(const Call& c) { (void)c;   const Value q2_24920 = c.fn->held_()[0];  Value a2_24922 = c[0]; Value i_24923 = c[1]; 
return Value(({ double t43382 = std::fabs((num(a2_24922) - num(element(get(q2_24920, NM(81), SITE(27391)), i_24923)))); (t43382 > (less(i_24923, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// farAt 82772
Value f2634(Value X_24966, Value world_22181) { Globals& G = *now_; 
return ({ const Value t43510[] = {({ const Value t43511 = world_22181; ({ const Value t43512[] = {X_24966}; invoke(t43511, NM(661), SITE(27469), t43512, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43510, uint32_t(1)); });
}
// function 83201
Value w2678(const Call& c) { (void)c;   const Value world_22181 = c.fn->held_()[0]; Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_25055 = c.fn->held_()[2]; const double i0_25057 = num(c.fn->held_()[3]); const double N8_25058 = num(c.fn->held_()[4]); const Value x02_25066 = c.fn->held_()[5]; const double dx_25056 = num(c.fn->held_()[6]); Box* SP_22282 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22347 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22182 = c.fn->held_()[9]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22180 = c.fn->held_()[18]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43666 = get(world_22181, NM(104), SITE(27588)); ({ const Value t43667[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), n3_25054->v, z_25055, Value(i0_25057), Value(N8_25058), x02_25066, Value(dx_25056), SP_22282->v, Y_22347->v}; invoke(t43666, NM(1115), SITE(27589), t43667, uint32_t(9)); }); });
}
// parapet 93482
Value f2945(Value K2_26856) { Globals& G = *now_; 
if (truthy(({ const bool t47055 = !(equal(get(({ Value t47053 = get(K2_26856, NM(619), SITE(29727)); element(t47053, get(K2_26856, NM(620), SITE(29728))); }), NM(1641), SITE(29729)), TX(2140)) || equal(get(({ Value t47054 = get(K2_26856, NM(619), SITE(29730)); element(t47054, get(K2_26856, NM(622), SITE(29731))); }), NM(1641), SITE(29732)), TX(2140))); t47055 ? Value(t47055) : get(K2_26856, NM(528), SITE(29733)); }))) {
return undefined;
}
const Value t47056 = K2_26856; needObject(t47056); Value c2_26857 = get(t47056, NM(186), SITE(29734)); Value css12_26858 = get(t47056, NM(479), SITE(29735)); Value mixc18_26859 = get(t47056, NM(480), SITE(29736)); Value L5_26860 = get(t47056, NM(207), SITE(29737)); Value world_26861 = get(t47056, NM(515), SITE(29738)); Value sd_26862 = get(world_26861, NM(516), SITE(29739)); double z_26863 = 41.6; double m3_26864 = ({ Value t47057 = get(K2_26856, NM(116), SITE(29740)); (num(t47057) / num(add(Value(z_26863), get(K2_26856, NM(517), SITE(29741))))); }); Value xl_26865 = ({ const Value t47058 = K2_26856; ({ const Value t47059[] = {get(K2_26856, NM(103), SITE(29742)), Value(z_26863)}; invoke(t47058, NM(523), SITE(29743), t47059, uint32_t(2)); }); }); double a2_26866 = (std::floor((({ Value t47060 = get(K2_26856, NM(103), SITE(29744)); (num(t47060) - ((num(xl_26865) - num(get(get(K2_26856, NM(488), SITE(29745)), NM(7), SITE(29746)))) / m3_26864)); }) / 1.6)) - 1.0); double b_26867 = (std::ceil((num(({ Value t47061 = get(K2_26856, NM(103), SITE(29747)); add(t47061, Value(((num(get(K2_26856, NM(526), SITE(29748))) - num(xl_26865)) / m3_26864))); })) / 1.6)) + 1.0); Value on14_26868 = ({ const Value t47062[] = {K2_26856, TX(1975)}; call(G.share4_2983, undefined, t47062, uint32_t(2)); }); Value col_26869 = ({ const Value t47063 = L5_26860; ({ const Value t47064[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t47063, NM(193), SITE(29749), t47064, uint32_t(1)); }); }); Value l_26870 = Value(array());

{ double j_26884 = a2_26866;
for (; (j_26884 <= b_26867); (j_26884 = (j_26884 + 1.0))) {
{
double X_26885 = (j_26884 * 1.6);
if ((((less(({ const Value t47066[] = {sd_26862, Value(X_26885)}; call(G.edge5_2980, undefined, t47066, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t47067[] = {Value(X_26885)}; call(on14_26868, undefined, t47067, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t47068 = K2_26856; ({ const Value t47069[] = {Value(X_26885), Value(20.0)}; invoke(t47068, NM(530), SITE(29750), t47069, uint32_t(2)); }); }))) || less(({ const Value t47070[] = {sd_26862, Value(1760.0), Value(std::floor((X_26885 / 46.0)))}; call(G.hash_268, undefined, t47070, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2946(l_26870, c2_26857, css12_26858, mixc18_26859, col_26869, L5_26860, K2_26856, m3_26864, sd_26862);
continue;
}
}
(void)({ const Value t47071 = l_26870; ({ const Value t47072[] = {listed({({ const Value t47073 = K2_26856; ({ const Value t47074[] = {Value(X_26885), Value(z_26863)}; invoke(t47073, NM(523), SITE(29751), t47074, uint32_t(2)); }); }), ({ const Value t47075 = K2_26856; ({ const Value t47076[] = {({ const Value t47077 = world_26861; ({ const Value t47078[] = {Value(X_26885)}; invoke(t47077, NM(42), SITE(29752), t47078, uint32_t(1)); }); }), Value(z_26863)}; invoke(t47075, NM(524), SITE(29753), t47076, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t47079[] = {sd_26862, Value(1761.0), Value(j_26884)}; call(G.hash_268, undefined, t47079, uint32_t(3)); })))) * m3_26864)), Value(j_26884)})}; invoke(t47071, NM(2), SITE(29754), t47072, uint32_t(1)); }); });
}
} }
(void)f2946(l_26870, c2_26857, css12_26858, mixc18_26859, col_26869, L5_26860, K2_26856, m3_26864, sd_26862);
return undefined;
}
// win3 98093
Value f2993(double a2_27156, double n3_27157, Value K2_27141, Value P15_27142, Value x_27145, Value mat5_27143, Value s2_27144, Value lit8_27150) { Globals& G = *now_; 
(void)({ const Value t47804[] = {K2_27141, P15_27142, add(x_27145, Value(a2_27156)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t47805[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_27143, undefined, t47805, uint32_t(1)); }), Value(((num(s2_27144) * 3.0) + n3_27157)), lit8_27150, ({ const Value t47806[] = {P15_27142}; call(G.all2_3116, undefined, t47806, uint32_t(1)); })}; call(G.window2_3107, undefined, t47804, uint32_t(10)); });
if (truthy(({ const Value t47807[] = {P15_27142}; call(G.all2_3116, undefined, t47807, uint32_t(1)); }))) {
(void)({ const Value t47808 = P15_27142; ({ const Value t47809[] = {listed({listed({listed({add(add(x_27145, Value(a2_27156)), Value(0.55)), Value(1.0)}), listed({add(add(x_27145, Value(a2_27156)), Value(0.55)), Value(1.95)})})}), ({ const Value t47810 = K2_27141; ({ const Value t47811[] = {G.BLACK10_3111, Value(0.4)}; invoke(t47810, NM(479), SITE(30202), t47811, uint32_t(2)); }); }), Value(0.6)}; invoke(t47808, NM(210), SITE(30203), t47809, uint32_t(3)); }); });
}
return undefined;
}
// function 98344
Value w3009(const Call& c) { (void)c;   const Value K2_27286 = c.fn->held_()[0]; const Value load_27291 = c.fn->held_()[1];  Value P16_27297 = c[0]; 
(void)({ const Value t48066 = P16_27297; ({ const Value t48067[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27286, NM(190), SITE(30365)), Value(1.4)}; invoke(t48066, NM(210), SITE(30366), t48067, uint32_t(3)); }); });
(void)({ const Value t48068[] = {P16_27297}; call(load_27291, undefined, t48068, uint32_t(1)); });
return undefined;
}
// at19 99892
Value f3045(double a2_27523, double b_27524, Value k_27525, Value x02_27468, Value SP_27470, Value Y_27471, Value K2_27463, Value n3_27464, Value i0_27466) { Globals& G = *now_; 
return (less(k_27525, Value(0.0), 1) ? listed({add(x02_27468, Value((num(({ const Value t48664[] = {Value(a2_27523), Value(b_27524), k_27525}; call(G.mix3_265, undefined, t48664, uint32_t(3)); })) * num(SP_27470)))), ({ const Value t48665[] = {element(Y_27471, a2_27523), element(Y_27471, b_27524), k_27525}; call(G.mix3_265, undefined, t48665, uint32_t(3)); }), ({ const Value t48666[] = {Value(f3043(a2_27523, K2_27463, n3_27464, i0_27466)), Value(f3043(b_27524, K2_27463, n3_27464, i0_27466)), k_27525}; call(G.mix3_265, undefined, t48666, uint32_t(3)); })}) : listed({add(x02_27468, Value((a2_27523 * num(SP_27470)))), element(Y_27471, a2_27523), Value(f3043(a2_27523, K2_27463, n3_27464, i0_27466))}));
}
// strip6 101602
Value f3122(Value l_28141, double a2_28142, double b_28143, Value c2_28049) { 
(void)({ const Value t49829 = c2_28049; invoke(t49829, NM(119), SITE(31424), nullptr, uint32_t(0)); });
for (Walk t49830(l_28141); t49830.next();) { const Value t49831 = listOf(t49830.now()); Value tk_28144 = element(t49831, 0.0); Value q2_28145 = element(t49831, 1.0);
{
double A3_28146 = (a2_28142 * num(tk_28144)); double B14_28147 = ((b_28143 < 0.0) ? (-b_28143) : (b_28143 * num(tk_28144)));
(void)({ const Value t49832 = q2_28145; ({ const Value t49833[] = {Value(function(w3123, "", 2, {c2_28049, Value(A3_28146)}, 2))}; invoke(t49832, NM(21), SITE(31425), t49833, uint32_t(1)); }); });
{ double i_28150 = (num(lengthOf(q2_28145, SITE(31426))) - 1.0);
for (; (i_28150 >= 0.0); (i_28150 = (i_28150 - 1.0))) {
(void)({ const Value t49835 = c2_28049; ({ const Value t49836[] = {element(element(q2_28145, i_28150), 0.0), ({ Value t49837 = element(element(q2_28145, i_28150), 1.0); add(t49837, Value((num(element(element(q2_28145, i_28150), 3.0)) * B14_28147))); })}; invoke(t49835, NM(276), SITE(31427), t49836, uint32_t(2)); }); });
} }
(void)({ const Value t49838 = c2_28049; invoke(t49838, NM(277), SITE(31428), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 103784
Value f3183(Value e_28704, Value sd_28683, Value z_28671, Box* i_28695) { Globals& G = *now_; 
return ({ const Value t51061[] = {sd_28683, add(add(Value(2310.0), z_28671), e_28704), i_28695->v}; call(G.hash_268, undefined, t51061, uint32_t(3)); });
}
Value w3183(const Call& c) { (void)c; const Value sd_28683 = c.fn->held_()[0]; const Value z_28671 = c.fn->held_()[1]; Box* i_28695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3183(c[0], sd_28683, z_28671, i_28695)); }
// block4 104098
Value f3210(Value K2_28935, Value P15_28936, Value r4_28937, Value mat5_28938, double i_28939, double W9_28940, double X_28941) { Globals& G = *now_; 
const Value t51576 = K2_28935; needObject(t51576); Value L5_28942 = get(t51576, NM(207), SITE(32407)); Value c2_28943 = get(t51576, NM(186), SITE(32408)); Value u_28944 = ({ const Value t51577[] = {Value(1.0)}; call(r4_28937, undefined, t51577, uint32_t(1)); }); bool big4_28945 = less(get(P15_28936, NM(302), SITE(32409)), Value(4.0), 1);


if (less(u_28944, Value(0.3), 0)) {
{
double fl_28975 = (7.0 + double(i32((num(({ const Value t51578[] = {Value(2.0)}; call(r4_28937, undefined, t51578, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28976 = 3.05; double top3_28977 = (3.8 + (fl_28975 * h4_28976)); double w_28978 = (17.0 + (5.0 * num(({ const Value t51579[] = {Value(3.0)}; call(r4_28937, undefined, t51579, uint32_t(1)); })))); double n3_28979 = (4.0 + double(i32((num(({ const Value t51580[] = {Value(4.0)}; call(r4_28937, undefined, t51580, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28980 = ({ const Value t51581[] = {({ Value t51583 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51583, double(i32((num(({ const Value t51582[] = {Value(5.0)}; call(r4_28937, undefined, t51582, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28938, undefined, t51581, uint32_t(1)); }); Value rim4_28981 = ({ const Value t51584[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28938, undefined, t51584, uint32_t(1)); });
(void)({ const Value t51585 = P15_28936; ({ const Value t51586[] = {Value(1.0), Value(0.0), Value(w_28978), Value(top3_28977), wall6_28980}; invoke(t51585, NM(488), SITE(32410), t51586, uint32_t(5)); }); });
(void)f3212(1.0, w_28978, MISSING, i_28939, P15_28936, K2_28935, L5_28942, big4_28945, X_28941);
(void)f3211(1.0, 3.8, w_28978, (fl_28975 * h4_28976), n3_28979, fl_28975, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28939, c2_28943, P15_28936, K2_28935, L5_28942);
Value l_28982 = Value(array()); Value ac_28983 = Value(array());
{ double e_28984 = 0.0;
for (; (e_28984 < fl_28975); (e_28984 = (e_28984 + 1.0))) {
{ double k_28985 = 0.0;
for (; (k_28985 < n3_28979); (k_28985 = (k_28985 + 1.0))) {
{
double a2_28986 = (1.0 + ((w_28978 * (k_28985 + 0.08)) / n3_28979)); double y_28987 = (3.8 + (e_28984 * h4_28976));
(void)({ const Value t51589 = l_28982; ({ const Value t51590[] = {listed({listed({Value(a2_28986), Value((y_28987 + 1.0))}), listed({Value((a2_28986 + ((w_28978 / n3_28979) * 0.84))), Value((y_28987 + 1.0))})}), listed({listed({Value(a2_28986), Value((y_28987 + 0.1))}), listed({Value((a2_28986 + ((w_28978 / n3_28979) * 0.84))), Value((y_28987 + 0.1))})})}; invoke(t51589, NM(2), SITE(32411), t51590, uint32_t(2)); }); });
if (less(({ const Value t51591[] = {Value(i_28939), Value(e_28984), Value((k_28985 + 20.0))}; call(G.hash_268, undefined, t51591, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51592 = ac_28983; ({ const Value t51593[] = {listed({Value((a2_28986 + ((w_28978 / n3_28979) * 0.7))), Value((y_28987 + 0.12))})}; invoke(t51592, NM(2), SITE(32412), t51593, uint32_t(1)); }); });
}
if ((big4_28945 && less(({ const Value t51594[] = {Value(i_28939), Value(e_28984), Value((k_28985 + 40.0))}; call(G.hash_268, undefined, t51594, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51595 = P15_28936; ({ const Value t51596[] = {Value((a2_28986 + 0.3)), Value((y_28987 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51597[] = {({ Value t51599 = G.FRUIT3_3260; element(t51599, Jmod(({ double t51598 = e_28984; (t51598 + k_28985); }), 5.0)); })}; call(mat5_28938, undefined, t51597, uint32_t(1)); }), Value(false)}; invoke(t51595, NM(488), SITE(32413), t51596, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51600 = P15_28936; ({ const Value t51601[] = {l_28982, rim4_28981, Value(1.0)}; invoke(t51600, NM(210), SITE(32414), t51601, uint32_t(3)); }); });
(void)({ const Value t51602 = c2_28943; invoke(t51602, NM(119), SITE(32415), nullptr, uint32_t(0)); });
for (Walk t51603(ac_28983); t51603.next();) { const Value t51604 = listOf(t51603.now()); Value a2_28988 = element(t51604, 0.0); Value y_28989 = element(t51604, 1.0);
(void)({ const Value t51605 = c2_28943; ({ const Value t51606[] = {({ const Value t51607 = P15_28936; ({ const Value t51608[] = {a2_28988}; invoke(t51607, NM(481), SITE(32416), t51608, uint32_t(1)); }); }), ({ const Value t51609 = P15_28936; ({ const Value t51610[] = {add(y_28989, Value(0.6))}; invoke(t51609, NM(485), SITE(32417), t51610, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28936, NM(302), SITE(32418))))), Value((0.6 * num(get(P15_28936, NM(302), SITE(32419)))))}; invoke(t51605, NM(120), SITE(32420), t51606, uint32_t(4)); }); });
}
(void)({ const Value t51612 = ({ const Value t51611[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28938, undefined, t51611, uint32_t(1)); }); set(c2_28943, NM(27), t51612, SITE(32421)); t51612; });
(void)({ const Value t51613 = c2_28943; invoke(t51613, NM(204), SITE(32422), nullptr, uint32_t(0)); });
(void)({ const Value t51614 = P15_28936; ({ const Value t51615[] = {Value(2.4), Value(top3_28977), Value(3.0), Value(2.2), ({ const Value t51616[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28938, undefined, t51616, uint32_t(1)); })}; invoke(t51614, NM(488), SITE(32423), t51615, uint32_t(5)); }); });
(void)({ const Value t51617 = P15_28936; ({ const Value t51618[] = {Value((w_28978 - 3.4)), Value(top3_28977), Value(2.4), Value(1.4), wall6_28980}; invoke(t51617, NM(488), SITE(32424), t51618, uint32_t(5)); }); });
if (less(({ const Value t51619[] = {Value(6.0)}; call(r4_28937, undefined, t51619, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51620 = P15_28936; ({ const Value t51621[] = {listed({listed({listed({Value((w_28978 - 2.0)), Value((top3_28977 + 1.4))}), listed({Value((w_28978 - 2.0)), Value((top3_28977 + 6.0))})})}), ({ const Value t51622[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28938, undefined, t51622, uint32_t(1)); }), Value(1.2)}; invoke(t51620, NM(210), SITE(32425), t51621, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28944, Value(0.52), 0)) {
{
double fl_28990 = (15.0 + double(i32((num(({ const Value t51623[] = {Value(2.0)}; call(r4_28937, undefined, t51623, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28991 = (7.0 + (fl_28990 * 3.6)); double w_28992 = (16.0 + (4.0 * num(({ const Value t51624[] = {Value(3.0)}; call(r4_28937, undefined, t51624, uint32_t(1)); })))); double a2_28993 = (2.0 + (2.0 * num(({ const Value t51625[] = {Value(4.0)}; call(r4_28937, undefined, t51625, uint32_t(1)); })))); Value glass3_28994 = ({ const Value t51626[] = {({ Value t51628 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51628, double(i32((num(({ const Value t51627[] = {Value(5.0)}; call(r4_28937, undefined, t51627, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28938, undefined, t51626, uint32_t(1)); }); Value q2_28995 = ({ Value t51631 = G.NEON3_3193; element(t51631, ({ Value t51630 = G.COLS4_3194; element(t51630, double(i32((num(({ const Value t51629[] = {Value(7.0)}; call(r4_28937, undefined, t51629, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51632 = P15_28936; ({ const Value t51633[] = {Value((a2_28993 - 1.6)), Value(0.0), Value((w_28992 + 3.2)), Value(7.0), ({ const Value t51634[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28938, undefined, t51634, uint32_t(1)); })}; invoke(t51632, NM(488), SITE(32426), t51633, uint32_t(5)); }); });
(void)f3212((a2_28993 - 1.4), (w_28992 + 2.8), 4.4, i_28939, P15_28936, K2_28935, L5_28942, big4_28945, X_28941);
(void)({ const Value t51635 = P15_28936; ({ const Value t51636[] = {Value(a2_28993), Value(7.0), Value(w_28992), Value((top3_28991 - 7.0)), glass3_28994}; invoke(t51635, NM(488), SITE(32427), t51636, uint32_t(5)); }); });
(void)f3211(a2_28993, 7.0, w_28992, (top3_28991 - 7.0), 6.0, fl_28990, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28939, c2_28943, P15_28936, K2_28935, L5_28942);
(void)({ const Value t51637 = P15_28936; ({ const Value t51638[] = {({ const Value t51639 = global(NM(122), SITE(32428)); ({ const Value t51640[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3213, "", 2, {Value(a2_28993), Value(w_28992), Value(top3_28991)}, 2))}; invoke(t51639, NM(123), SITE(32429), t51640, uint32_t(2)); }); }), ({ const Value t51641 = K2_28935; ({ const Value t51642[] = {get(K2_28935, NM(49), SITE(32430)), Value(0.28)}; invoke(t51641, NM(479), SITE(32431), t51642, uint32_t(2)); }); }), Value(0.7)}; invoke(t51637, NM(210), SITE(32432), t51638, uint32_t(3)); }); });
if (less(({ const Value t51643[] = {Value(6.0)}; call(r4_28937, undefined, t51643, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51644 = P15_28936; ({ const Value t51645[] = {listed({listed({Value(a2_28993), Value(top3_28991)}), listed({Value(a2_28993), Value((top3_28991 + 7.0))}), listed({Value((a2_28993 + (w_28992 * 0.6))), Value(top3_28991)})}), glass3_28994}; invoke(t51644, NM(487), SITE(32433), t51645, uint32_t(2)); }); });
} else {
(void)({ const Value t51646 = P15_28936; ({ const Value t51647[] = {Value((a2_28993 + (w_28992 * 0.2))), Value(top3_28991), Value((w_28992 * 0.6)), Value(5.0), glass3_28994}; invoke(t51646, NM(488), SITE(32434), t51647, uint32_t(5)); }); });
}
(void)({ const Value t51648[] = {K2_28935, P15_28936, listed({listed({listed({Value(a2_28993), Value(7.0)}), listed({Value(a2_28993), Value(top3_28991)}), listed({Value((a2_28993 + w_28992)), Value(top3_28991)}), listed({Value((a2_28993 + w_28992)), Value(7.0)})})}), q2_28995, Value(1.4)}; call(G.tube6_3200, undefined, t51648, uint32_t(5)); });
if (less(get(L5_28942, NM(65), SITE(32435)), Value(0.01), 1)) {
{
(void)({ const Value t51651 = ({ const Value t51649 = K2_28935; ({ const Value t51650[] = {G.RED13_3277, get(L5_28942, NM(65), SITE(32436))}; invoke(t51649, NM(479), SITE(32437), t51650, uint32_t(2)); }); }); set(c2_28943, NM(27), t51651, SITE(32438)); t51651; });
(void)({ const Value t51652 = c2_28943; ({ const Value t51653[] = {Value((num(({ const Value t51654 = P15_28936; ({ const Value t51655[] = {Value((a2_28993 + (w_28992 / 2.0)))}; invoke(t51654, NM(481), SITE(32439), t51655, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51656 = P15_28936; ({ const Value t51657[] = {Value((top3_28991 + 7.4))}; invoke(t51656, NM(485), SITE(32440), t51657, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51652, NM(46), SITE(32441), t51653, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28944, Value(0.66), 0)) {
{
double top3_28998 = 21.0; Value wall6_28999 = ({ const Value t51658[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28938, undefined, t51658, uint32_t(1)); });
(void)({ const Value t51659 = P15_28936; ({ const Value t51660[] = {Value(0.0), Value(0.0), Value((W9_28940 - 2.0)), Value(top3_28998), wall6_28999}; invoke(t51659, NM(488), SITE(32442), t51660, uint32_t(5)); }); });
(void)f3211(12.0, 5.4, (W9_28940 - 15.0), (top3_28998 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28939, c2_28943, P15_28936, K2_28935, L5_28942);
(void)({ const Value t51661 = P15_28936; ({ const Value t51662[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51663[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28938, undefined, t51663, uint32_t(1)); })}; invoke(t51661, NM(488), SITE(32443), t51662, uint32_t(5)); }); });
(void)({ const Value t51664[] = {K2_28935, P15_28936, Value(function(w3214, "", 2, {Value(i_28939)}, 2))}; call(G.alive_2632, undefined, t51664, uint32_t(3)); });
(void)f3212(0.0, (W9_28940 - 2.0), 4.6, i_28939, P15_28936, K2_28935, L5_28942, big4_28945, X_28941);
(void)({ const Value t51665 = P15_28936; ({ const Value t51666[] = {Value((-0.2)), Value(top3_28998), Value((W9_28940 - 1.6)), Value(0.7), ({ const Value t51667[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28938, undefined, t51667, uint32_t(1)); })}; invoke(t51665, NM(488), SITE(32444), t51666, uint32_t(5)); }); });
for (Walk t51668(listed({Value(2.0), Value(9.0), Value(16.0)})); t51668.next();) { Value a2_29013 = t51668.now();
(void)({ const Value t51669[] = {K2_28935, P15_28936, a2_29013, Value(7.5), Value((2.0 + double(i32(num(a2_29013)) & i32(3.0)))), ({ const Value t51670[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28938, undefined, t51670, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51669, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28944, Value(0.94), 0)) {
{
{ Box* e_29014 = box(Value(0.0));
for (bool t51671 = false;; t51671 = true) { if (t51671) { e_29014 = box(e_29014->v); (e_29014->v = Value((num(e_29014->v) + 1.0)));
 } if (!less(e_29014->v, Value(4.0), 0)) break;
{
double G23_29015 = 5.2; Value rr2_29016 = Value(function(w3215, "rr2", 1, {K2_28935, Value(i_28939), Value(reinterpret_cast<uint64_t>(e_29014), 0)}, 2));
if (less(f3215(Value(0.0), K2_28935, i_28939, e_29014), Value(0.95), 1)) {
continue;
}
(void)({ Value t51677 = ({ const Value t51672[] = {K2_28935, ({ const Value t51673 = P15_28936; ({ const Value t51674[] = {Value(((num(e_29014->v) * G23_29015) + 0.4))}; invoke(t51673, NM(481), SITE(32445), t51674, uint32_t(1)); }); }), ({ const Value t51675 = P15_28936; ({ const Value t51676[] = {Value(0.0)}; invoke(t51675, NM(485), SITE(32446), t51676, uint32_t(1)); }); }), get(P15_28936, NM(302), SITE(32447)), get(P15_28936, NM(190), SITE(32448))}; call(G.pen5_3198, undefined, t51672, uint32_t(5)); }); Value t51678 = add(Value((i_28939 * 5.0)), e_29014->v); f3170(K2_28935, t51677, rr2_29016, mat5_28938, t51678, G23_29015, Value(((X_28941 + (num(e_29014->v) * G23_29015)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51679[] = {Value(8.0)}; call(r4_28937, undefined, t51679, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51680 = P15_28936; ({ const Value t51681[] = {Value(2.0), Value(0.0), Value((W9_28940 - 5.0)), Value(1.1), ({ const Value t51682[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28938, undefined, t51682, uint32_t(1)); })}; invoke(t51680, NM(488), SITE(32449), t51681, uint32_t(5)); }); });
(void)({ const Value t51683[] = {K2_28935, P15_28936, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51684[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28938, undefined, t51684, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51683, uint32_t(6)); });
(void)({ const Value t51685 = P15_28936; ({ const Value t51686[] = {({ const Value t51687[] = {Value(double(i32(i_28939) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3211, undefined, t51687, uint32_t(7)); }), ({ const Value t51688[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28938, undefined, t51688, uint32_t(1)); })}; invoke(t51685, NM(487), SITE(32450), t51686, uint32_t(2)); }); });
(void)({ const Value t51689 = P15_28936; ({ const Value t51690[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51691[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28938, undefined, t51691, uint32_t(1)); })}; invoke(t51689, NM(487), SITE(32451), t51690, uint32_t(2)); }); });
(void)({ const Value t51692 = P15_28936; ({ const Value t51693[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51694[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28938, undefined, t51694, uint32_t(1)); })}; invoke(t51692, NM(488), SITE(32452), t51693, uint32_t(5)); }); });
(void)({ const Value t51695 = P15_28936; ({ const Value t51696[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51697[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28938, undefined, t51697, uint32_t(1)); })}; invoke(t51695, NM(722), SITE(32453), t51696, uint32_t(2)); }); });
(void)({ const Value t51698[] = {K2_28935, P15_28936, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3193, NM(24), SITE(32454)), Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t51698, uint32_t(6)); });
}
} else {
{
double fl_29018 = (8.0 + double(i32((num(({ const Value t51699[] = {Value(9.0)}; call(r4_28937, undefined, t51699, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51700 = P15_28936; ({ const Value t51701[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_29018 * 3.3)), ({ const Value t51702[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28938, undefined, t51702, uint32_t(1)); })}; invoke(t51700, NM(488), SITE(32455), t51701, uint32_t(5)); }); });
(void)({ const Value t51703 = P15_28936; ({ const Value t51704[] = {({ const Value t51707 = ({ const Value t51705 = global(NM(122), SITE(32456)); ({ const Value t51706[] = {made(SHAPE(6), {Value(fl_29018)}), Value(function(w3216, "", 2, {}, 2))}; invoke(t51705, NM(123), SITE(32457), t51706, uint32_t(2)); }); }); ({ const Value t51708[] = {({ const Value t51709 = global(NM(122), SITE(32458)); ({ const Value t51710[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3217, "", 2, {Value(fl_29018)}, 2))}; invoke(t51709, NM(123), SITE(32459), t51710, uint32_t(2)); }); })}; invoke(t51707, NM(358), SITE(32460), t51708, uint32_t(1)); }); }), ({ const Value t51711[] = {K2_28935, Value(0.28)}; call(G.shade7_3279, undefined, t51711, uint32_t(2)); }), Value(0.7)}; invoke(t51703, NM(210), SITE(32461), t51704, uint32_t(3)); }); });
(void)({ const Value t51712 = P15_28936; ({ const Value t51713[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_29018 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_29018 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_29018 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_29018 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_29018 * 3.3) + 11.0))})})}), ({ const Value t51714[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28938, undefined, t51714, uint32_t(1)); }), Value(1.6)}; invoke(t51712, NM(210), SITE(32462), t51713, uint32_t(3)); }); });
if (less(get(L5_28942, NM(65), SITE(32463)), Value(0.01), 1)) {
(void)({ const Value t51715[] = {K2_28935, P15_28936, listed({listed({Value(22.0), Value(((fl_29018 * 3.3) + 14.0))})}), G.RED13_3277, Value(1.0), Value(1.0)}; call(G.lampRow_3258, undefined, t51715, uint32_t(6)); });
}
}
}
return undefined;
}
// function 104155
Value w3213(const Call& c) { (void)c;   const double a2_28993 = num(c.fn->held_()[0]); const double w_28992 = num(c.fn->held_()[1]); const double top3_28991 = num(c.fn->held_()[2]);  Value __28996 = c[0]; Value e_28997 = c[1]; 
return listed({listed({Value((a2_28993 + ((w_28992 * num(add(e_28997, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_28993 + ((w_28992 * num(add(e_28997, Value(1.0)))) / 6.0))), Value(top3_28991)})});
}
// function 104294
Value w3229(const Call& c) { (void)c;   const Value s2_29096 = c.fn->held_()[0];  Value q2_29120 = c[0]; 
return Value(((equal(get(q2_29120, NM(83), SITE(32627)), TX(486)) && less(Value((num(get(q2_29120, NM(103), SITE(32628))) - 900.0)), s2_29096, 0)) && less(add(get(q2_29120, NM(101), SITE(32629)), Value(900.0)), s2_29096, 1)));
}
// function 105575
Value w3240(const Call& c) { (void)c;   const Value c2_29167 = c.fn->held_()[0];   
return ({ const Value t52159 = c2_29167; invoke(t52159, NM(204), SITE(32739), nullptr, uint32_t(0)); });
}
// ok2 112132
bool f3345(double X_30219, Value K2_30197) { Globals& G = *now_; 
return less(({ const Value t54178[] = {K2_30197, Value(X_30219), TX(2251)}; call(G.share6_3538, undefined, t54178, uint32_t(3)); }), Value(0.6), 1);
}
// function 117063
Value w3432(const Call& c) { (void)c;     Value v2_30972 = c[0]; 
return Value((num(v2_30972) * 0.7));
}
// function 117853
Value w3528(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1]; const Value U2_31489 = c.fn->held_()[2]; const double X_31497 = num(c.fn->held_()[3]); const Value r4_31496 = c.fn->held_()[4];   
return f3537(K2_31487, Q6_31488, U2_31489, Value(X_31497), ({ const Value t57296[] = {Value(3.0)}; call(r4_31496, undefined, t57296, uint32_t(1)); }));
}
// belt 117959
Value f3538(Value K2_31583, Value Q6_31584, Value U2_31585, double z_31586) { Globals& G = *now_; 
if (truthy(get(K2_31583, NM(1728), SITE(35859)))) {
{
(void)({ const Value t57538 = K2_31583; ({ const Value t57539[] = {TX(966), made(SHAPE(565), {Value(z_31586), Value(5.2)})}; invoke(t57538, NM(1728), SITE(35860), t57539, uint32_t(2)); }); });
return undefined;
}
}
const Value t57540 = K2_31583; needObject(t57540); Value c2_31587 = get(t57540, NM(186), SITE(35861)); Value time_31588 = get(t57540, NM(507), SITE(35862)); const Value t57542 = listOf(({ const Value t57541[] = {K2_31583, Value(z_31586), Value(6.0)}; call(G.span3_3705, undefined, t57541, uint32_t(3)); })); Value x02_31589 = element(t57542, 0.0); Value x12_31590 = element(t57542, 1.0); double a2_31591 = Jmax(num(x02_31589), num(add(({ const Value t57543 = Q6_31584; ({ const Value t57544[] = {Value(z_31586)}; invoke(t57543, NM(60), SITE(35863), t57544, uint32_t(1)); }); }), Value(14.0)))); double b_31592 = Jmin(num(x12_31590), (num(({ const Value t57545 = Q6_31584; ({ const Value t57546[] = {Value(z_31586)}; invoke(t57545, NM(129), SITE(35864), t57546, uint32_t(1)); }); })) - 14.0)); double m3_31593 = ({ Value t57547 = get(K2_31583, NM(116), SITE(35865)); (num(t57547) / num(add(Value(z_31586), get(K2_31583, NM(517), SITE(35866))))); }); double H7_31594 = 5.2;
if ((b_31592 <= a2_31591)) {
return undefined;
}

(void)({ const Value t57548 = c2_31587; invoke(t57548, NM(119), SITE(35867), nullptr, uint32_t(0)); });
{ double X_31600 = (std::ceil((a2_31591 / 9.0)) * 9.0);
for (; (X_31600 < b_31592); (void)(X_31600 = (X_31600 + 9.0))) {
{
(void)({ const Value t57550 = c2_31587; ({ const Value t57551[] = {({ const Value t57552 = K2_31583; ({ const Value t57553[] = {Value((X_31600 - 0.7)), Value(z_31586)}; invoke(t57552, NM(523), SITE(35868), t57553, uint32_t(2)); }); }), f3539(X_31600, 0.0, K2_31583, Q6_31584, z_31586)}; invoke(t57550, NM(326), SITE(35869), t57551, uint32_t(2)); }); });
(void)({ const Value t57554 = c2_31587; ({ const Value t57555[] = {({ const Value t57556 = K2_31583; ({ const Value t57557[] = {Value(X_31600), Value(z_31586)}; invoke(t57556, NM(523), SITE(35870), t57557, uint32_t(2)); }); }), f3539(X_31600, H7_31594, K2_31583, Q6_31584, z_31586)}; invoke(t57554, NM(276), SITE(35871), t57555, uint32_t(2)); }); });
(void)({ const Value t57558 = c2_31587; ({ const Value t57559[] = {({ const Value t57560 = K2_31583; ({ const Value t57561[] = {Value((X_31600 + 0.7)), Value(z_31586)}; invoke(t57560, NM(523), SITE(35872), t57561, uint32_t(2)); }); }), f3539(X_31600, 0.0, K2_31583, Q6_31584, z_31586)}; invoke(t57558, NM(276), SITE(35873), t57559, uint32_t(2)); }); });
}
} }
(void)({ const Value t57562 = f3540(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31583, U2_31585); set(c2_31587, NM(289), t57562, SITE(35874)); t57562; });
(void)({ const double t57563 = Jmax(1.2, (0.16 * m3_31593)); set(c2_31587, NM(290), Value(t57563), SITE(35875)); t57563; });
(void)({ const Value t57564 = c2_31587; invoke(t57564, NM(291), SITE(35876), nullptr, uint32_t(0)); });
{ double i_31601 = std::floor(((a2_31591 - (num(time_31588) * 1.9)) / 1.3));
for (; ({ double t57566 = i_31601; (t57566 < ((b_31592 - (num(time_31588) * 1.9)) / 1.3)); }); (i_31601 = (i_31601 + 1.0))) {
{
Value r4_31602 = ({ const Value t57567[] = {Value(77.0), Value(i_31601)}; call(G.hash_268, undefined, t57567, uint32_t(2)); });
if (less(r4_31602, Value(0.8), 1)) {
continue;
}
double X_31603 = ({ double t57568 = (i_31601 * 1.3); (t57568 + (num(time_31588) * 1.9)); });
if (((X_31603 < a2_31591) || (X_31603 > b_31592))) {
continue;
}
(void)({ const Value t57569 = f3540((less(r4_31602, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31583, U2_31585); set(c2_31587, NM(27), t57569, SITE(35877)); t57569; });
(void)({ const Value t57570 = c2_31587; invoke(t57570, NM(119), SITE(35878), nullptr, uint32_t(0)); });
{ double e_31604 = 0.0;
for (; (e_31604 < 6.0); (e_31604 = (e_31604 + 1.0))) {
{
double a3_31605 = ({ double t57574 = (({ double t57573 = e_31604; (t57573 + (0.5 * num(({ const Value t57572[] = {Value(i_31601), Value(78.0), Value(e_31604)}; call(G.hash_268, undefined, t57572, uint32_t(3)); })))); }) / 6.0); (t57574 * G.TAU49_3701); }); double R6_31606 = (({ double t57576 = (0.26 + (0.3 * num(r4_31602))); (t57576 * (0.8 + (0.4 * num(({ const Value t57575[] = {Value(i_31601), Value(79.0), Value(e_31604)}; call(G.hash_268, undefined, t57575, uint32_t(3)); }))))); }) * m3_31593);
(void)({ const Value t57577 = c2_31587; ({ const Value t57578[] = {add(({ const Value t57579 = K2_31583; ({ const Value t57580[] = {Value(X_31603), Value(z_31586)}; invoke(t57579, NM(523), SITE(35879), t57580, uint32_t(2)); }); }), Value(((std::cos(a3_31605) * R6_31606) * 1.15))), add(f3539(X_31603, ((H7_31594 + 0.45) + (0.28 * num(r4_31602))), K2_31583, Q6_31584, z_31586), Value(((std::sin(a3_31605) * R6_31606) * 0.9)))}; invoke(t57577, NM(276), SITE(35880), t57578, uint32_t(2)); }); });
}
} }
(void)({ const Value t57581 = c2_31587; invoke(t57581, NM(277), SITE(35881), nullptr, uint32_t(0)); });
(void)({ const Value t57582 = c2_31587; invoke(t57582, NM(204), SITE(35882), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57583 = c2_31587; invoke(t57583, NM(119), SITE(35883), nullptr, uint32_t(0)); });
(void)({ const Value t57584 = c2_31587; ({ const Value t57585[] = {({ const Value t57586 = K2_31583; ({ const Value t57587[] = {Value(a2_31591), Value(z_31586)}; invoke(t57586, NM(523), SITE(35884), t57587, uint32_t(2)); }); }), f3539(a2_31591, H7_31594, K2_31583, Q6_31584, z_31586)}; invoke(t57584, NM(326), SITE(35885), t57585, uint32_t(2)); }); });
(void)({ const Value t57588 = c2_31587; ({ const Value t57589[] = {({ const Value t57590 = K2_31583; ({ const Value t57591[] = {Value(b_31592), Value(z_31586)}; invoke(t57590, NM(523), SITE(35886), t57591, uint32_t(2)); }); }), f3539(b_31592, H7_31594, K2_31583, Q6_31584, z_31586)}; invoke(t57588, NM(276), SITE(35887), t57589, uint32_t(2)); }); });
(void)({ const Value t57592 = f3540(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31583, U2_31585); set(c2_31587, NM(289), t57592, SITE(35888)); t57592; });
(void)({ const double t57593 = Jmax(2.4, (0.5 * m3_31593)); set(c2_31587, NM(290), Value(t57593), SITE(35889)); t57593; });
(void)({ const Value t57594 = c2_31587; invoke(t57594, NM(291), SITE(35890), nullptr, uint32_t(0)); });
(void)({ const Value t57595 = c2_31587; invoke(t57595, NM(119), SITE(35891), nullptr, uint32_t(0)); });
(void)({ const Value t57596 = c2_31587; ({ const Value t57597[] = {({ const Value t57598 = K2_31583; ({ const Value t57599[] = {Value(a2_31591), Value(z_31586)}; invoke(t57598, NM(523), SITE(35892), t57599, uint32_t(2)); }); }), f3539(a2_31591, (H7_31594 + 0.3), K2_31583, Q6_31584, z_31586)}; invoke(t57596, NM(326), SITE(35893), t57597, uint32_t(2)); }); });
(void)({ const Value t57600 = c2_31587; ({ const Value t57601[] = {({ const Value t57602 = K2_31583; ({ const Value t57603[] = {Value(b_31592), Value(z_31586)}; invoke(t57602, NM(523), SITE(35894), t57603, uint32_t(2)); }); }), f3539(b_31592, (H7_31594 + 0.3), K2_31583, Q6_31584, z_31586)}; invoke(t57600, NM(276), SITE(35895), t57601, uint32_t(2)); }); });
(void)({ const Value t57604 = f3540(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31583, U2_31585); set(c2_31587, NM(289), t57604, SITE(35896)); t57604; });
(void)({ const double t57605 = 1.0; set(c2_31587, NM(290), Value(t57605), SITE(35897)); t57605; });
(void)({ const Value t57606 = c2_31587; invoke(t57606, NM(291), SITE(35898), nullptr, uint32_t(0)); });
return undefined;
}
// cometAt 118840
Value f3638(Value w_32202, Value s2_32203) { Globals& G = *now_; 
Value c2_32204 = ({ const Value t59002 = w_32202; ({ const Value t59003[] = {s2_32203}; invoke(t59002, NM(455), SITE(36807), t59003, uint32_t(1)); }); }); double n3_32205 = 0.0;
if (truthy(({ const Value t59005 = get(c2_32204, NM(176), SITE(36808)); !truthy(t59005) ? t59005 : Value(less(s2_32203, Value((num(({ Value t59004 = get(get(c2_32204, NM(176), SITE(36809)), NM(103), SITE(36810)); add(t59004, get(get(c2_32204, NM(176), SITE(36811)), NM(101), SITE(36812))); })) / 2.0)), 0)); }))) {
(void)(c2_32204 = ({ const Value t59006 = w_32202; ({ const Value t59007[] = {Value((num(get(c2_32204, NM(461), SITE(36813))) - 1.0))}; invoke(t59006, NM(455), SITE(36814), t59007, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32204, NM(176), SITE(36815))) && (({ const double t59008 = n3_32205; n3_32205 = (t59008 + 1.0); t59008; }) < 14.0))) {
(void)(c2_32204 = ({ const Value t59009 = w_32202; ({ const Value t59010[] = {Value((num(get(c2_32204, NM(461), SITE(36816))) - 1.0))}; invoke(t59009, NM(455), SITE(36817), t59010, uint32_t(1)); }); }));
}
return (({ Value t59012 = ({ const Value t59011[] = {get(w_32202, NM(516), SITE(36819)), Value(7990.0), Value(Jround(num(get(c2_32204, NM(461), SITE(36820)))))}; call(G.hash_268, undefined, t59011, uint32_t(3)); }); less(t59012, Value(G.COMET_3759), 0); }) ? made(SHAPE(584), {Value(Jround(num(get(c2_32204, NM(461), SITE(36818)))))}) : null);
}
// function 120884
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32896 = c.fn->held_()[0];  Value v_32908 = c[0]; 
return ({ const Value t60560 = K2_32896; ({ const Value t60561[] = {({ const Value t60562 = K2_32896; ({ const Value t60563[] = {({ const Value t60564[] = {v_32908}; call(G.hx6_3869, undefined, t60564, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60562, NM(480), SITE(37709), t60563, uint32_t(3)); }); })}; invoke(t60560, NM(479), SITE(37710), t60561, uint32_t(1)); }); });
}
// rocket 121214
Value f3747(Value K2_33173, Value P15_33174, Value x_33175, Value h4_33176, Value mat5_33177, Value o_33178) { Globals& G = *now_; if (missing(o_33178)) o_33178 = Value(object()); 
double w_33179 = (num(h4_33176) * 0.085);
(void)({ const Value t61048 = P15_33174; ({ const Value t61049[] = {listed({listed({Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.1))}), listed({Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.72))}), listed({Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.93)), x_33175, h4_33176}), listed({add(x_33175, Value(w_33179)), Value((num(h4_33176) * 0.93)), add(x_33175, Value(w_33179)), Value((num(h4_33176) * 0.72))}), listed({add(x_33175, Value(w_33179)), Value((num(h4_33176) * 0.1))})}), ({ const Value t61050[] = {({ const Value t61051 = get(o_33178, NM(6), SITE(38052)); truthy(t61051) ? t61051 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33177, undefined, t61050, uint32_t(1)); })}; invoke(t61048, NM(722), SITE(38053), t61049, uint32_t(2)); }); });
for (Walk t61052(listed({Value((-1.0)), Value(1.0)})); t61052.next();) { Value s2_33180 = t61052.now();
{
(void)({ const Value t61053 = P15_33174; ({ const Value t61054[] = {listed({listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.3))}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 2.5))), Value((num(h4_33176) * 0.04))}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 2.5))), Value(0.0)}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 1.9))), Value(0.0)}), listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.12))})}), ({ const Value t61055[] = {({ const Value t61056 = get(o_33178, NM(1758), SITE(38054)); truthy(t61056) ? t61056 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33177, undefined, t61055, uint32_t(1)); })}; invoke(t61053, NM(487), SITE(38055), t61054, uint32_t(2)); }); });
(void)({ const Value t61057 = P15_33174; ({ const Value t61058[] = {listed({listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.8))}), listed({add(x_33175, Value(((num(s2_33180) * w_33179) * 1.7))), Value((num(h4_33176) * 0.72))}), listed({add(x_33175, Value((num(s2_33180) * w_33179))), Value((num(h4_33176) * 0.7))})}), ({ const Value t61059[] = {({ const Value t61060 = get(o_33178, NM(1758), SITE(38056)); truthy(t61060) ? t61060 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33177, undefined, t61059, uint32_t(1)); })}; invoke(t61057, NM(487), SITE(38057), t61058, uint32_t(2)); }); });
}
}
(void)({ const Value t61061 = P15_33174; ({ const Value t61062[] = {Value((num(x_33175) - w_33179)), Value((num(h4_33176) * 0.46)), Value((2.0 * w_33179)), Value((num(h4_33176) * 0.04)), ({ const Value t61063[] = {({ const Value t61064 = get(o_33178, NM(1758), SITE(38058)); truthy(t61064) ? t61064 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33177, undefined, t61063, uint32_t(1)); }), Value(false)}; invoke(t61061, NM(488), SITE(38059), t61062, uint32_t(6)); }); });
for (Walk t61065(listed({Value(0.56), Value(0.64)})); t61065.next();) { Value y_33181 = t61065.now();
(void)({ const Value t61066 = P15_33174; ({ const Value t61067[] = {x_33175, Value((num(h4_33176) * num(y_33181))), Value((w_33179 * 0.3)), ({ const Value t61068 = K2_33173; ({ const Value t61069[] = {({ const Value t61070 = K2_33173; ({ const Value t61071[] = {({ const Value t61072 = mat5_33177; ({ const Value t61073[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t61072, NM(1757), SITE(38060), t61073, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(get(K2_33173, NM(207), SITE(38061)), NM(65), SITE(38062)))))}; invoke(t61070, NM(480), SITE(38063), t61071, uint32_t(3)); }); })}; invoke(t61068, NM(479), SITE(38064), t61069, uint32_t(1)); }); }), Value(true)}; invoke(t61066, NM(349), SITE(38065), t61067, uint32_t(5)); }); });
}
(void)({ const Value t61074 = P15_33174; ({ const Value t61075[] = {listed({listed({Value((num(x_33175) - (w_33179 * 0.6))), Value((num(h4_33176) * 0.1))}), listed({add(x_33175, Value((w_33179 * 0.6))), Value((num(h4_33176) * 0.1))}), listed({add(x_33175, Value((w_33179 * 0.8))), Value((num(h4_33176) * 0.04))}), listed({Value((num(x_33175) - (w_33179 * 0.8))), Value((num(h4_33176) * 0.04))})}), ({ const Value t61076[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33177, undefined, t61076, uint32_t(1)); })}; invoke(t61074, NM(487), SITE(38066), t61075, uint32_t(2)); }); });
return undefined;
}
// lo 122686
Value f3777(double X_33381, Value PY_33365, Value n3_33350, Value land3_33363, Value K2_33349, double dx2_33371, Value z2_33368) { 
return ({ const Value t61551[] = {(less(n3_33350, Value(11.0), 0) ? ({ Value t61555 = get(({ Value t61552 = get(land3_33363, NM(871), SITE(38359)); element(t61552, add(n3_33350, Value(1.0))); }), NM(140), SITE(38360)); element(t61555, ({ const Value t61553 = land3_33363; ({ const Value t61554[] = {add(n3_33350, Value(1.0)), get(K2_33349, NM(116), SITE(38361)), Value(Jround((X_33381 / dx2_33371)))}; invoke(t61553, NM(1502), SITE(38362), t61554, uint32_t(3)); }); })); }) : ({ const Value t61556 = land3_33363; ({ const Value t61557[] = {Value(X_33381), z2_33368}; invoke(t61556, NM(81), SITE(38363), t61557, uint32_t(2)); }); })), z2_33368}; call(PY_33365, undefined, t61551, uint32_t(2)); });
}
// function 123030
Value w3813(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33653 = c.fn->held_()[0]; const double Z7_33648 = num(c.fn->held_()[1]); const Value i_33675 = c.fn->held_()[2];  Value n3_33681 = c[0]; 
return ({ const Value t62060[] = {get(world_33653, NM(516), SITE(38653)), add(add(Value(4000.0), n3_33681), Value(Z7_33648)), i_33675}; call(G.hash_268, undefined, t62060, uint32_t(3)); });
}
// plan3 123165
Value f3815(Value K2_33685, Value rows6_33686, Value key7_33687, Value before2_33688, Value twins_33689) { Globals& G = *now_; 
const Value t62063 = K2_33685; needObject(t62063); Value world_33690 = get(t62063, NM(515), SITE(38659)); Value sd_33691 = get(world_33690, NM(516), SITE(38660)); double L0_33692 = (num(get(get(K2_33685, NM(488), SITE(38661)), NM(7), SITE(38662))) - 80.0); double nb_33693 = std::ceil(({ double t62064 = (num(add(get(K2_33685, NM(526), SITE(38663)), Value(160.0))) - L0_33692); (t62064 / G.BIN2_4001); })); Value hide_33694 = ({ const Value t62068 = before2_33688; truthy(t62068) ? t62068 : ({ const Value t62066 = ({ const Value t62065[] = {Value(nb_33693)}; construct(global(NM(205), SITE(38664)), t62065, uint32_t(1)); }); ({ const Value t62067[] = {Value(100000.0)}; invoke(t62066, NM(204), SITE(38665), t62067, uint32_t(1)); }); }); }); Value out10_33695 = Value(object());
if ((!truthy(before2_33688) && equal(get(G.NOTE_3988, NM(515), SITE(38666)), world_33690))) {
for (Walk t62069(get(G.NOTE_3988, NM(117), SITE(38667))); t62069.next();) { const Value t62070 = listOf(t62069.now()); Value X_33706 = element(t62070, 0.0); Value w_33707 = element(t62070, 1.0); Value top3_33708 = element(t62070, 2.0); Value Z7_33709 = element(t62070, 3.0);
(void)({ Value t62079 = ({ const Value t62071 = K2_33685; ({ const Value t62072[] = {X_33706, Z7_33709}; invoke(t62071, NM(523), SITE(38668), t62072, uint32_t(2)); }); }); Value t62080 = ({ const Value t62073 = K2_33685; ({ const Value t62074[] = {add(X_33706, w_33707), Z7_33709}; invoke(t62073, NM(523), SITE(38669), t62074, uint32_t(2)); }); }); f3816(t62079, t62080, add(({ const Value t62075 = K2_33685; ({ const Value t62076[] = {add(({ const Value t62077 = world_33690; ({ const Value t62078[] = {X_33706}; invoke(t62077, NM(42), SITE(38670), t62078, uint32_t(1)); }); }), top3_33708), Z7_33709}; invoke(t62075, NM(524), SITE(38671), t62076, uint32_t(2)); }); }), Value(2.0)), L0_33692, nb_33693, hide_33694); });
}
}
for (Walk t62081(rows6_33686); t62081.next();) { Value z_33710 = t62081.now();
{
Value l_33711 = ({ const Value t62082 = Value(array()); put(out10_33695, z_33710, t62082); t62082; }); Value G23_33712 = element(G.GRID_4000, z_33710); double m3_33713 = ({ Value t62083 = get(K2_33685, NM(116), SITE(38672)); (num(t62083) / num(add(z_33710, get(K2_33685, NM(517), SITE(38673))))); });
{ Box* i_33714 = box(Value((std::floor((({ Value t62088 = get(K2_33685, NM(103), SITE(38674)); (num(t62088) - ((({ Value t62087 = ({ const Value t62085 = K2_33685; ({ const Value t62086[] = {get(K2_33685, NM(103), SITE(38675)), z_33710}; invoke(t62085, NM(523), SITE(38676), t62086, uint32_t(2)); }); }); (num(t62087) - num(get(get(K2_33685, NM(488), SITE(38677)), NM(7), SITE(38678)))); }) + 60.0) / m3_33713)); }) / num(G23_33712))) - 1.0)));
for (bool t62084 = false;; t62084 = true) { if (t62084) { i_33714 = box(i_33714->v); (i_33714->v = Value((num(i_33714->v) + 1.0)));
 } if (!({ Value t62093 = i_33714->v; less(t62093, Value(std::ceil((num(({ Value t62092 = get(K2_33685, NM(103), SITE(38679)); add(t62092, Value((({ Value t62091 = add(get(K2_33685, NM(526), SITE(38680)), Value(60.0)); (num(t62091) - num(({ const Value t62089 = K2_33685; ({ const Value t62090[] = {get(K2_33685, NM(103), SITE(38681)), z_33710}; invoke(t62089, NM(523), SITE(38682), t62090, uint32_t(2)); }); }))); }) / m3_33713))); })) / num(G23_33712)))), 2); })) break;
{
Value r4_33715 = Value(function(w3818, "r4", 1, {sd_33691, z_33710, Value(reinterpret_cast<uint64_t>(i_33714), 0)}, 2)); double X_33716 = (num(({ Value t62094 = i_33714->v; add(t62094, Value((0.16 * num(f3818(Value(20.0), sd_33691, z_33710, i_33714))))); })) * num(G23_33712)); Value on14_33717 = ({ const Value t62095 = world_33690; ({ const Value t62096[] = {Value(X_33716), Value(function(w3819, "", 1, {key7_33687}, 2))}; invoke(t62095, NM(267), SITE(38683), t62096, uint32_t(2)); }); });
if (((less(on14_33717, Value(0.1), 0) || less(f3818(Value(0.0), sd_33691, z_33710, i_33714), Value(0.93), 1)) || (less(({ const Value t62097 = world_33690; ({ const Value t62098[] = {Value(X_33716), Value(function(w3820, "", 1, {}, 2))}; invoke(t62097, NM(267), SITE(38684), t62098, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t62099 = get(K2_33685, NM(104), SITE(38685)); ({ const Value t62100[] = {Value((X_33716 + 8.0)), z_33710}; invoke(t62099, NM(81), SITE(38686), t62100, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33710, Value(260.0)) && (equal(get(get(({ const Value t62101 = world_33690; ({ const Value t62102[] = {Value(X_33716)}; invoke(t62101, NM(455), SITE(38687), t62102, uint32_t(1)); }); }), NM(329), SITE(38688)), NM(256), SITE(38689)), TX(2394)) || equal(get(get(({ const Value t62103 = world_33690; ({ const Value t62104[] = {Value(X_33716)}; invoke(t62103, NM(455), SITE(38690), t62104, uint32_t(1)); }); }), NM(329), SITE(38691)), NM(256), SITE(38692)), TX(2111))))) {
continue;
}
double cl_33718 = (equal(key7_33687, TX(2393)) ? (0.34 + (0.8 * num(({ const Value t62105[] = {({ const Value t62106[] = {sd_33691, add(Value(4390.0), z_33710), Value((X_33716 / 520.0))}; call(G.noise_269, undefined, t62106, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t62105, uint32_t(3)); })))) : 1.0); Value ch2_33719 = ({ const Value t62107 = world_33690; ({ const Value t62108[] = {Value(X_33716)}; invoke(t62107, NM(455), SITE(38693), t62108, uint32_t(1)); }); }); Value lk_33720 = get(get(ch2_33719, NM(329), SITE(38694)), NM(256), SITE(38695)); double mid6_33721 = (num(({ Value t62109 = get(ch2_33719, NM(461), SITE(38696)); add(t62109, get(ch2_33719, NM(101), SITE(38697))); })) / 2.0); double gap3_33722 = (truthy(get(get(ch2_33719, NM(329), SITE(38698)), NM(1766), SITE(38699))) ? (22.0 + (num(z_33710) * 0.13)) : 0.0);
if (truthy(({ const Value t62111 = ({ const double t62110 = gap3_33722; !truthy(t62110) ? Value(t62110) : Value((std::fabs(((X_33716 + (num(G23_33712) / 2.0)) - mid6_33721)) < gap3_33722)); }); !truthy(t62111) ? t62111 : Value(less(z_33710, Value(1000.0), 0)); }))) {
continue;
}
double big4_33723 = (((equal(lk_33720, TX(2395)) || equal(lk_33720, TX(2396))) || equal(lk_33720, TX(2106))) ? 0.5 : ((equal(lk_33720, TX(2111)) || equal(lk_33720, TX(2394))) ? 1.0 : 1.15)); double tall2_33724 = Jpow(num(f3818(Value(1.0), sd_33691, z_33710, i_33714)), 2.0); double h4_33725 = ({ double t62112 = Jmax(9.0, ((((less(z_33710, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3818(Value(2.0), sd_33691, z_33710, i_33714)))) + (100.0 * tall2_33724)) : (less(z_33710, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3818(Value(2.0), sd_33691, z_33710, i_33714)))) + (170.0 * tall2_33724)) : ((50.0 + (70.0 * num(f3818(Value(2.0), sd_33691, z_33710, i_33714)))) + (190.0 * tall2_33724)))) * big4_33723) * cl_33718) * Jmin(1.25, num(on14_33717)))); (t62112 * (equal(lk_33720, TX(2106)) ? 0.5 : 1.0)); }); double w_33726 = ({ double t62113 = (num(G23_33712) * 0.96); Jmin(t62113, ((h4_33725 > 90.0) ? (26.0 + (16.0 * num(f3818(Value(3.0), sd_33691, z_33710, i_33714)))) : (15.0 + (22.0 * num(f3818(Value(3.0), sd_33691, z_33710, i_33714)))))); }); Value x_33727 = ({ const Value t62114 = K2_33685; ({ const Value t62115[] = {Value(X_33716), z_33710}; invoke(t62114, NM(523), SITE(38700), t62115, uint32_t(2)); }); }); double W9_33728 = (w_33726 * m3_33713); double H7_33729 = (h4_33725 * m3_33713);
if ((less(x_33727, add(get(K2_33685, NM(526), SITE(38701)), Value(60.0)), 1) || ({ Value t62116 = add(x_33727, Value(W9_33728)); less(t62116, Value((num(get(get(K2_33685, NM(488), SITE(38702)), NM(7), SITE(38703))) - 60.0)), 0); }))) {
continue;
}
Value y_33730 = add(({ const Value t62117 = K2_33685; ({ const Value t62118[] = {({ const Value t62119 = get(K2_33685, NM(104), SITE(38704)); ({ const Value t62120[] = {({ const Value t62121[] = {Value((X_33716 + (w_33726 / 2.0))), Value(({ Value t62125 = get(K2_33685, NM(103), SITE(38705)); (num(t62125) - (({ Value t62124 = ({ const Value t62122 = K2_33685; ({ const Value t62123[] = {get(K2_33685, NM(103), SITE(38706)), z_33710}; invoke(t62122, NM(523), SITE(38707), t62123, uint32_t(2)); }); }); (num(t62124) - num(get(get(K2_33685, NM(488), SITE(38708)), NM(7), SITE(38709)))); }) / m3_33713)); })), ({ Value t62129 = get(K2_33685, NM(103), SITE(38710)); add(t62129, Value((({ Value t62128 = get(K2_33685, NM(526), SITE(38711)); (num(t62128) - num(({ const Value t62126 = K2_33685; ({ const Value t62127[] = {get(K2_33685, NM(103), SITE(38712)), z_33710}; invoke(t62126, NM(523), SITE(38713), t62127, uint32_t(2)); }); }))); }) / m3_33713))); })}; call(G.clamp4_264, undefined, t62121, uint32_t(3)); }), z_33710}; invoke(t62119, NM(81), SITE(38714), t62120, uint32_t(2)); }); }), z_33710}; invoke(t62117, NM(524), SITE(38715), t62118, uint32_t(2)); }); }), Value(3.0)); double t_33731 = (num(y_33730) - H7_33729); bool glass3_33732 = ((h4_33725 > 70.0) ? less(f3818(Value(4.0), sd_33691, z_33710, i_33714), Value(0.72), 0) : less(f3818(Value(4.0), sd_33691, z_33710, i_33714), Value(0.16), 0)); double u_33733 = double(i32((num(f3818(Value(5.0), sd_33691, z_33710, i_33714)) * 7.0)) | i32(0.0)); Value kind3_33734 = (glass3_33732 ? TX(2397) : (less(f3818(Value(6.0), sd_33691, z_33710, i_33714), Value(0.4), 0) ? TX(2398) : (less(f3818(Value(6.0), sd_33691, z_33710, i_33714), Value(0.7), 0) ? TX(2399) : TX(2400)))); double cw_33735 = ((glass3_33732 ? 3.0 : (equal(kind3_33734, TX(2400)) ? 6.4 : 3.2)) * m3_33713); double cr_33736 = ((glass3_33732 ? 4.0 : 3.2) * m3_33713);
double D11_33737 = (less(z_33710, Value(600.0), 0) ? Jmin(w_33726, 20.0) : 0.0); Value lx2_33738 = ({ const Value t62130 = K2_33685; ({ const Value t62131[] = {Value(X_33716), add(z_33710, Value(D11_33737))}; invoke(t62130, NM(523), SITE(38716), t62131, uint32_t(2)); }); }); Value rx_33739 = ({ const Value t62132 = K2_33685; ({ const Value t62133[] = {Value((X_33716 + w_33726)), add(z_33710, Value(D11_33737))}; invoke(t62132, NM(523), SITE(38717), t62133, uint32_t(2)); }); }); Value twin_33740 = (truthy(({ const Value t62137 = ({ const bool t62136 = equal(z_33710, Value(900.0)); !t62136 ? Value(t62136) : twins_33689; }); !truthy(t62137) ? t62137 : Value(!truthy(get(K2_33685, NM(634), SITE(38719)))); })) ? ({ const Value t62134 = twins_33689; ({ const Value t62135[] = {Value(function(w3821, "", 1, {Value(reinterpret_cast<uint64_t>(i_33714), 0), Value(W9_33728)}, 2))}; invoke(t62134, NM(208), SITE(38718), t62135, uint32_t(1)); }); }) : null); double low9_33741 = ({ Value t62139 = f3817((Jmin(num(x_33727), num(lx2_33738)) - 1.0), (Jmax(num(add(x_33727, Value(W9_33728))), num(rx_33739)) + 1.0), K2_33685, L0_33692, nb_33693, hide_33694); Jmin(num(t62139), num((truthy(twin_33740) ? ({ const Value t62138[] = {twin_33740, Value(m3_33713)}; call(G.roofOf_4002, undefined, t62138, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t62141 = (low9_33741 <= (t_33731 - (18.0 * m3_33713))); t62141 ? Value(t62141) : ({ const Value t62140 = twin_33740; !truthy(t62140) ? t62140 : Value((low9_33741 <= t_33731)); }); }))) {
continue;
}
Value form2_33742 = ((h4_33725 > 80.0) ? f3818(Value(7.0), sd_33691, z_33710, i_33714) : Value(1.0));
(void)({ const Value t62142 = l_33711; ({ const Value t62143[] = {made(SHAPE(610), {r4_33715, i_33714->v, Value(X_33716), lk_33720, Value(w_33726), Value(h4_33725), x_33727, Value(W9_33728), Value(H7_33729), y_33730, Value(t_33731), Value(glass3_33732), Value(u_33733), kind3_33734, Value(cw_33735), Value(cr_33736), form2_33742, Value(Jmin(num(y_33730), (low9_33741 + 1.0)))})}; invoke(t62142, NM(2), SITE(38720), t62143, uint32_t(1)); }); });
}
} }
for (Walk t62144(l_33711); t62144.next();) { Value q2_33747 = t62144.now();
(void)({ Value t62147 = get(q2_33747, NM(7), SITE(38721)); Value t62148 = ({ Value t62145 = get(q2_33747, NM(7), SITE(38722)); add(t62145, get(q2_33747, NM(1013), SITE(38723))); }); f3816(t62147, t62148, ({ const Value t62146[] = {q2_33747, Value(m3_33713)}; call(G.roofOf_4002, undefined, t62146, uint32_t(2)); }), L0_33692, nb_33693, hide_33694); });
}
}
}
return made(SHAPE(611), {out10_33695, hide_33694});
}
// school2 124887
Value f3984(Value K2_34903, Value i_34904, Value T6_34905) { Globals& G = *now_; 
Value P15_34906 = ({ const Value t65297[] = {K2_34903, T6_34905}; call(G.at10_4036, undefined, t65297, uint32_t(2)); }); Value f3_34907 = ({ const Value t65298[] = {K2_34903}; call(G.near6_3195, undefined, t65298, uint32_t(1)); }); const Value t65299 = K2_34903; needObject(t65299); Value L5_34908 = get(t65299, NM(207), SITE(40182)); Value s2_34909 = get(i_34904, NM(516), SITE(40183));
(void)({ const Value t65300 = P15_34906; ({ const Value t65301[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65302[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34907, undefined, t65302, uint32_t(1)); })}; invoke(t65300, NM(488), SITE(40184), t65301, uint32_t(5)); }); });
(void)({ const Value t65303[] = {K2_34903, P15_34906, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34909, made(SHAPE(616), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3935, undefined, t65303, uint32_t(10)); });
for (Walk t65304(listed({Value(3.7), Value(7.4), Value(11.1)})); t65304.next();) { Value y_34911 = t65304.now();
(void)({ const Value t65305 = P15_34906; ({ const Value t65306[] = {Value((-26.2)), y_34911, Value(40.4), Value(0.3), ({ const Value t65307[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34907, undefined, t65307, uint32_t(1)); }), Value(false)}; invoke(t65305, NM(488), SITE(40185), t65306, uint32_t(6)); }); });
}
(void)({ const Value t65308 = P15_34906; ({ const Value t65309[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65310[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34907, undefined, t65310, uint32_t(1)); })}; invoke(t65308, NM(488), SITE(40186), t65309, uint32_t(5)); }); });
(void)({ const Value t65311 = P15_34906; ({ const Value t65312[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65313 = K2_34903; ({ const Value t65314[] = {({ const Value t65315 = K2_34903; ({ const Value t65316[] = {({ const Value t65317 = L5_34908; ({ const Value t65318[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65317, NM(193), SITE(40187), t65318, uint32_t(1)); }); }), G.WHITE25_3908, Value(0.3)}; invoke(t65315, NM(480), SITE(40188), t65316, uint32_t(3)); }); })}; invoke(t65313, NM(479), SITE(40189), t65314, uint32_t(1)); }); })}; invoke(t65311, NM(349), SITE(40190), t65312, uint32_t(4)); }); });
Value h4_34910 = ({ const Value t65319[] = {K2_34903}; call(G.hourOf_3917, undefined, t65319, uint32_t(1)); });
(void)({ const Value t65320 = P15_34906; ({ const Value t65321[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65322 = (num(h4_34910) / 12.0); (t65322 * G.TAU54_3907); })) * 0.5))), Value((12.8 + (std::cos(({ double t65323 = (num(h4_34910) / 12.0); (t65323 * G.TAU54_3907); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65324 = Jmod(num(h4_34910), 1.0); (t65324 * G.TAU54_3907); })) * 0.8))), Value((12.8 + (std::cos(({ double t65325 = Jmod(num(h4_34910), 1.0); (t65325 * G.TAU54_3907); })) * 0.8)))})})}), ({ const Value t65326[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34907, undefined, t65326, uint32_t(1)); }), Value(1.2)}; invoke(t65320, NM(210), SITE(40191), t65321, uint32_t(3)); }); });
(void)({ const Value t65327 = P15_34906; ({ const Value t65328[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65329[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34907, undefined, t65329, uint32_t(1)); })}; invoke(t65327, NM(722), SITE(40192), t65328, uint32_t(2)); }); });
(void)({ const Value t65330 = P15_34906; ({ const Value t65331[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65332[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34907, undefined, t65332, uint32_t(1)); })}; invoke(t65330, NM(488), SITE(40193), t65331, uint32_t(5)); }); });
(void)({ const Value t65333[] = {K2_34903, P15_34906, listed({listed({Value((-31.0)), Value(7.0), TX(1823)}), listed({Value((-27.0)), Value(6.4), TX(1823)}), listed({Value((-20.0)), Value(6.8), TX(1823)}), listed({Value((-13.0)), Value(6.2), TX(1823)}), listed({Value(2.0), Value(6.6), TX(1823)}), listed({Value(9.0), Value(6.4), TX(1823)})}), s2_34909}; call(G.trees_4041, undefined, t65333, uint32_t(4)); });
(void)({ const Value t65334 = P15_34906; ({ const Value t65335[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65336[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34907, undefined, t65336, uint32_t(1)); })}; invoke(t65334, NM(488), SITE(40194), t65335, uint32_t(5)); }); });
if (((less(h4_34910, Value(8.0), 1) && less(h4_34910, Value(16.5), 0)) && less(get(get(K2_34903, NM(504), SITE(40195)), NM(542), SITE(40196)), Value(0.1), 0))) {
(void)({ const Value t65337[] = {K2_34903, add(get(i_34904, NM(103), SITE(40197)), Value(8.0)), Value((num(get(i_34904, NM(522), SITE(40198))) - 3.0)), Value(6.0), s2_34909, Value(20.0), made(SHAPE(646), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34909)) & i32(1.0))) ? TX(2522) : TX(1456)), TX(2523), TX(2524)})}; call(G.crowd3_4038, undefined, t65337, uint32_t(7)); });
}
return undefined;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1], c[2])); }
// farwall 126229
Value f4018(Value K2_35208) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66254 = get(K2_35208, NM(619), SITE(40666)); element(t66254, get(K2_35208, NM(620), SITE(40667))); }), NM(1253), SITE(40668))) && !truthy(get(({ Value t66255 = get(K2_35208, NM(619), SITE(40669)); element(t66255, get(K2_35208, NM(622), SITE(40670))); }), NM(1253), SITE(40671))))) {
return undefined;
}
const Value t66256 = K2_35208; needObject(t66256); Value L5_35209 = get(t66256, NM(207), SITE(40672)); Value css12_35210 = get(t66256, NM(479), SITE(40673)); Value mixc18_35211 = get(t66256, NM(480), SITE(40674)); Value f3_35212 = get(t66256, NM(116), SITE(40675)); Value dz_35213 = get(t66256, NM(517), SITE(40676)); Value PX_35214 = get(t66256, NM(523), SITE(40677)); Value PY_35215 = get(t66256, NM(524), SITE(40678)); Value world_35216 = get(t66256, NM(515), SITE(40679)); Value c2_35217 = get(t66256, NM(186), SITE(40680)); Value z_35218 = add(get(K2_35208, NM(1601), SITE(40681)), Value(0.7)); double m3_35219 = (num(f3_35212) / num(add(z_35218, dz_35213))); Value F6_35220 = ({ const Value t66257[] = {K2_35208}; call(G.near6_3195, undefined, t66257, uint32_t(1)); }); double thin4_35221 = (1.0 - (0.8 * num(({ const Value t66258[] = {Value(((num(get(K2_35208, NM(618), SITE(40682))) * m3_35219) / 14.0))}; call(G.clamp4_264, undefined, t66258, uint32_t(1)); }))));
for (Walk t66259(({ const Value t66261[] = {K2_35208, Value(10.0), Value(function(w4019, "", 1, {K2_35208}, 2))}; call(G.runs2_4068, undefined, t66261, uint32_t(3)); })); t66259.next();) { const Value t66260 = listOf(t66259.now()); Value a2_35223 = element(t66260, 0.0); Value b_35224 = element(t66260, 1.0);
{
(void)({ const Value t66262[] = {K2_35208, a2_35223, b_35224, z_35218, Value((-0.2)), Value(1.05), ({ const Value t66263[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35220, undefined, t66263, uint32_t(1)); })}; call(G.band5_4069, undefined, t66262, uint32_t(7)); });
(void)({ const Value t66264[] = {K2_35208, a2_35223, b_35224, z_35218, Value(0.93), Value(1.05), ({ const Value t66265[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35220, undefined, t66265, uint32_t(1)); })}; call(G.band5_4069, undefined, t66264, uint32_t(7)); });
for (Walk t66266(({ const Value t66268[] = {K2_35208, Value(10.0), Value(function(w4020, "", 1, {a2_35223, b_35224, world_35216}, 2))}; call(G.runs2_4068, undefined, t66268, uint32_t(3)); })); t66266.next();) { const Value t66267 = listOf(t66266.now()); Value p_35226 = element(t66267, 0.0); Value q2_35227 = element(t66267, 1.0);
{
Value clear2_35228 = ({ const Value t66269[] = {world_35216, p_35226}; call(G.clearWall_1473, undefined, t66269, uint32_t(2)); });
(void)({ const Value t66270[] = {K2_35208, p_35226, q2_35227, z_35218, Value(1.05), Value(3.1), (truthy(clear2_35228) ? ({ const Value t66271[] = {({ const Value t66272[] = {({ const Value t66273 = L5_35209; ({ const Value t66274[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66273, NM(193), SITE(40683), t66274, uint32_t(1)); }); }), get(L5_35209, NM(506), SITE(40684)), Value(0.5)}; call(mixc18_35211, undefined, t66272, uint32_t(3)); }), Value(0.34)}; call(css12_35210, undefined, t66271, uint32_t(2)); }) : ({ const Value t66275[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35220, undefined, t66275, uint32_t(1)); }))}; call(G.band5_4069, undefined, t66270, uint32_t(7)); });
if (!truthy(clear2_35228)) {
(void)({ const Value t66276[] = {K2_35208, p_35226, q2_35227, z_35218, Value(1.7), Value(1.86), ({ const Value t66277[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35220, undefined, t66277, uint32_t(1)); })}; call(G.band5_4069, undefined, t66276, uint32_t(7)); });
}
(void)({ const Value t66278[] = {K2_35208, p_35226, q2_35227, z_35218, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66279[] = {({ const Value t66280[] = {({ const Value t66281 = L5_35209; ({ const Value t66282[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66281, NM(193), SITE(40685), t66282, uint32_t(1)); }); }), get(L5_35209, NM(104), SITE(40686)), Value(0.2)}; call(mixc18_35211, undefined, t66280, uint32_t(3)); }), Value((0.75 * thin4_35221))}; call(css12_35210, undefined, t66279, uint32_t(2)); }), Value(1.1)}; call(G.posts_4070, undefined, t66278, uint32_t(9)); });
(void)({ const Value t66283[] = {K2_35208, p_35226, q2_35227, z_35218, Value(3.05), Value(3.2), ({ const Value t66284[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35220, undefined, t66284, uint32_t(1)); })}; call(G.band5_4069, undefined, t66283, uint32_t(7)); });
}
}
(void)({ const Value t66285[] = {K2_35208, a2_35223, b_35224, z_35218, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66286[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35221))}; call(css12_35210, undefined, t66286, uint32_t(2)); }), Value(1.0)}; call(G.posts_4070, undefined, t66285, uint32_t(9)); });
if (less(({ const Value t66287[] = {K2_35208}; call(G.eve3_3928, undefined, t66287, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35229 = (std::ceil((num(a2_35223) / 8.0)) * 8.0);
for (; less(Value(X_35229), b_35224, 0); (void)(X_35229 = (X_35229 + 8.0))) {
{
(void)({ const Value t66291 = ({ const Value t66289[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66290[] = {K2_35208}; call(G.eve3_3928, undefined, t66290, uint32_t(1)); }))) * thin4_35221))}; call(css12_35210, undefined, t66289, uint32_t(2)); }); set(c2_35217, NM(27), t66291, SITE(40687)); t66291; });
(void)({ const Value t66292 = c2_35217; ({ const Value t66293[] = {Value((num(({ const Value t66294[] = {Value(X_35229), z_35218}; call(PX_35214, undefined, t66294, uint32_t(2)); })) - 1.0)), ({ const Value t66295[] = {add(({ const Value t66296 = world_35216; ({ const Value t66297[] = {Value(X_35229)}; invoke(t66296, NM(42), SITE(40688), t66297, uint32_t(1)); }); }), Value(0.8)), z_35218}; call(PY_35215, undefined, t66295, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66292, NM(46), SITE(40689), t66293, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4021(K2_35208, (-1.0), ({ Value t66298 = get(K2_35208, NM(1601), SITE(40690)); add(t66298, get(G.MAST_1462, NM(442), SITE(40691))); }));
return undefined;
}
// r4 129497
Value f4062(double e_35613, Value sd_35592, Value n3_35605, double j_35607) { Globals& G = *now_; 
return ({ const Value t67022[] = {sd_35592, Value(((1920.0 + (num(n3_35605) * 20.0)) + e_35613)), Value(j_35607)}; call(G.hash_268, undefined, t67022, uint32_t(3)); });
}
// function 129528
Value w4072(const Call& c) { (void)c;     Value q2_35674 = c[0]; 
return Value((truthy(get(q2_35674, NM(1791), SITE(41114))) ? 1.0 : 0.0));
}
// sh4 129625
Value f4083(Value c2_35770, double k_35771) { 
return listed({Value((num(element(c2_35770, 0.0)) * k_35771)), Value((num(element(c2_35770, 1.0)) * k_35771)), Value((num(element(c2_35770, 2.0)) * k_35771))});
}
// pier 129782
Value f4102(Value sc_35934, Value L5_35935, Value F6_35936, Value R6_35937, Value b_35938, Value s2_35939, double deep4_35940, Value out10_35941) { Globals& G = *now_; 
Value p_35942 = ({ const Value t67456[] = {s2_35939}; call(F6_35936, undefined, t67456, uint32_t(1)); }); double bed3_35943 = num(({ const Value t67457 = global(NM(14), SITE(41349)); ({ Arr* t67458 = array(1); spread(t67458, ({ const Value t67459 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67460[] = {Value(function(w4103, "", 1, {p_35942, sc_35934, s2_35939}, 2))}; invoke(t67459, NM(16), SITE(41350), t67460, uint32_t(1)); }); })); const Value t67458r = invoke(t67457, NM(134), SITE(41351), t67458->a, uint32_t(t67458->n)); keep(t67458); t67458r; }); })); Value sea_35944 = (truthy(get(b_35938, NM(137), SITE(41353))) ? Value(0.0) : ({ const Value t67461 = sc_35934; ({ const Value t67462[] = {s2_35939, Value(40.0), Value(bed3_35943)}; invoke(t67461, NM(777), SITE(41352), t67462, uint32_t(3)); }); })); double low9_35945 = (equal(sea_35944, null) ? bed3_35943 : Jmax(bed3_35943, num(sea_35944))); Value H7_35946 = get(p_35942, NM(552), SITE(41354)); double l_35947 = ((-num(get(p_35942, NM(768), SITE(41355)))) + 0.9); double r4_35948 = (num(get(p_35942, NM(770), SITE(41356))) - 0.9); double W9_35949 = (r4_35948 - l_35947); double tall2_35950 = ((num(H7_35946) - low9_35945) - deep4_35940); bool wide4_35951 = (W9_35949 > 12.0); double one11_35952 = (wide4_35951 ? 1.5 : (W9_35949 * 0.62)); Value X_35953 = (wide4_35951 ? ({ Arr* t67463 = array(3); t67463->push(Value((l_35947 + 1.6))); spread(t67463, ((W9_35949 > 20.0) ? listed({Value(((l_35947 + r4_35948) / 2.0))}) : Value(array()))); t67463->push(Value((r4_35948 - 1.6))); Value{t67463}; }) : listed({Value(((l_35947 + r4_35948) / 2.0))})); Value T6_35954 = ({ const Value t67464[] = {Value((tall2_35950 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67464, uint32_t(3)); }); double grow3_35955 = (1.0 + (num(({ const Value t67465[] = {Value((tall2_35950 / 90.0))}; call(G.clamp4_264, undefined, t67465, uint32_t(1)); })) * 0.5));

double foot8_35958 = ((low9_35945 - num(H7_35946)) - 3.0);
for (Walk t67466(X_35953); t67466.next();) { Value x_35985 = t67466.now();
(void)({ double t67467 = (num(x_35985) - (one11_35952 / 2.0)); Value t67468 = add(x_35985, Value((one11_35952 / 2.0))); f4105(t67467, t67468, foot8_35958, ((-deep4_35940) - (wide4_35951 ? 1.1 : 0.9)), T6_35954, G.CONCRETE2_4204, grow3_35955, F6_35936, s2_35939, R6_35937, H7_35946, out10_35941, L5_35935); });
}
(void)({ Value t67469 = add(T6_35954, Value(0.4)); f4105((l_35947 + (wide4_35951 ? 0.2 : (W9_35949 * 0.06))), Value((r4_35948 - (wide4_35951 ? 0.2 : (W9_35949 * 0.06)))), ((-deep4_35940) - (wide4_35951 ? 1.1 : 0.9)), (-deep4_35940), t67469, G.CONCRETE2_4204, MISSING, F6_35936, s2_35939, R6_35937, H7_35946, out10_35941, L5_35935); });
if (!equal(sea_35944, null)) {
for (Walk t67470(X_35953); t67470.next();) { Value x_35986 = t67470.now();
{
double y_35987 = (low9_35945 - num(H7_35946));
(void)({ double t67471 = ((num(x_35986) - (one11_35952 / 2.0)) - 0.8); Value t67472 = add(add(x_35986, Value((one11_35952 / 2.0))), Value(0.8)); Value t67473 = add(T6_35954, Value(1.8)); f4105(t67471, t67472, (y_35987 - 1.0), (y_35987 + 0.7), t67473, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35936, s2_35939, R6_35937, H7_35946, out10_35941, L5_35935); });
}
}
}
return undefined;
}
// function 130868
Value w4306(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37319 = c[0]; 
return Value((less(X_37316, Value((num(get(q2_37319, NM(103), SITE(43100))) - num(r4_37317))), 1) && less(X_37316, add(get(q2_37319, NM(101), SITE(43101)), r4_37317), 0)));
}
// P15 131030
Value f4340(Value p_37527, double o_37528, Value h4_37529, Value at19_37496, Value side8_37519) { Globals& G = *now_; 
return ({ const Value t70138[] = {p_37527, Value((num(side8_37519) * num(add(({ Value t70139 = f4336(p_37527, side8_37519); add(t70139, get(G.WALL_1463, NM(442), SITE(43374))); }), Value(o_37528))))), add(get(p_37527, NM(552), SITE(43375)), h4_37529)}; call(at19_37496, undefined, t70138, uint32_t(3)); });
}
// h4 132664
Value f4432(double e_38397, double n3_38349) { Globals& G = *now_; 
return ({ const Value t71562[] = {Value(411.0), Value(n3_38349), Value(e_38397)}; call(G.hash_268, undefined, t71562, uint32_t(3)); });
}
// bush2 134772
Value f4448(Value K2_38512, Value X_38513, double d_38514) { Globals& G = *now_; 
Value c2_38515 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71695 = K2_38512; ({ const Value t71696[] = {listed({listed({X_38513, Value(1.05), Value(d_38514)}), listed({add(X_38513, Value(2.2)), Value(0.85), Value(d_38514)}), listed({add(X_38513, Value(2.2)), Value(1.75), Value(d_38514)}), listed({add(X_38513, Value(0.2)), Value(1.6), Value(d_38514)})}), c2_38515}; invoke(t71695, NM(169), SITE(44166), t71696, uint32_t(2)); }); });
(void)({ const Value t71697 = K2_38512; ({ const Value t71698[] = {listed({listed({add(X_38513, Value(2.2)), Value(0.85), Value(d_38514)}), listed({add(X_38513, Value(7.6)), Value(1.45), Value(d_38514)}), listed({add(X_38513, Value(7.6)), Value(1.75), Value(d_38514)}), listed({add(X_38513, Value(2.2)), Value(1.75), Value(d_38514)})}), ({ const Value t71699[] = {c2_38515, Value(0.95)}; call(G.dim10_4391, undefined, t71699, uint32_t(2)); })}; invoke(t71697, NM(169), SITE(44167), t71698, uint32_t(2)); }); });
(void)({ const Value t71700 = K2_38512; ({ const Value t71701[] = {add(X_38513, Value(0.3)), add(X_38513, Value(7.4)), Value(1.32), Value(1.42), Value((d_38514 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71700, NM(568), SITE(44168), t71701, uint32_t(6)); }); });
(void)({ const Value t71702 = K2_38512; ({ const Value t71703[] = {listed({listed({add(X_38513, Value(1.5)), Value(1.75), Value(d_38514)}), listed({add(X_38513, Value(3.7)), Value(1.7), Value(d_38514)}), listed({add(X_38513, Value(3.4)), Value(2.35), Value(d_38514)}), listed({add(X_38513, Value(1.9)), Value(2.35), Value(d_38514)})}), get(G.C2_4392, NM(228), SITE(44169))}; invoke(t71702, NM(169), SITE(44170), t71703, uint32_t(2)); }); });
(void)({ const Value t71704 = K2_38512; ({ const Value t71705[] = {add(X_38513, Value(1.7)), add(X_38513, Value(3.3)), Value((d_38514 - 5.2)), Value((d_38514 + 5.2)), Value(2.5), Value(2.5), c2_38515}; invoke(t71704, NM(675), SITE(44171), t71705, uint32_t(7)); }); });
(void)({ const Value t71706 = K2_38512; ({ const Value t71707[] = {add(X_38513, Value(1.7)), add(X_38513, Value(3.3)), Value(2.4), Value(2.52), Value((d_38514 - 5.2)), ({ const Value t71708[] = {c2_38515, Value(0.8)}; call(G.dim10_4391, undefined, t71708, uint32_t(2)); })}; invoke(t71706, NM(568), SITE(44172), t71707, uint32_t(6)); }); });
(void)({ const Value t71709 = K2_38512; ({ const Value t71710[] = {listed({listed({add(X_38513, Value(6.7)), Value(1.6), Value(d_38514)}), listed({add(X_38513, Value(7.6)), Value(1.6), Value(d_38514)}), listed({add(X_38513, Value(7.8)), Value(2.9), Value(d_38514)}), listed({add(X_38513, Value(7.2)), Value(2.9), Value(d_38514)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71709, NM(169), SITE(44173), t71710, uint32_t(2)); }); });
(void)({ const Value t71711 = K2_38512; ({ const Value t71712[] = {add(X_38513, Value(1.5)), Value(0.35), Value(0.35), Value((d_38514 - 0.3)), get(G.C2_4392, NM(995), SITE(44174))}; invoke(t71711, NM(349), SITE(44175), t71712, uint32_t(5)); }); });
(void)({ const Value t71713 = K2_38512; ({ const Value t71714[] = {add(X_38513, Value(1.5)), Value(0.5), Value((d_38514 - 0.28)), add(X_38513, Value(2.2)), Value(0.95), Value(d_38514), Value(0.08), get(G.C2_4392, NM(1848), SITE(44176))}; invoke(t71713, NM(146), SITE(44177), t71714, uint32_t(8)); }); });
(void)({ const Value t71715 = K2_38512; ({ const Value t71716[] = {add(X_38513, Value(7.4)), Value(1.05), Value(0.14), Value(d_38514), get(G.C2_4392, NM(995), SITE(44178))}; invoke(t71715, NM(349), SITE(44179), t71716, uint32_t(5)); }); });
(void)({ const Value t71717 = K2_38512; ({ const Value t71718[] = {Value((num(X_38513) - 0.12)), Value((num(X_38513) - 0.04)), Value(0.5), Value(2.2), Value(d_38514), get(G.C2_4392, NM(65), SITE(44180))}; invoke(t71717, NM(568), SITE(44181), t71718, uint32_t(6)); }); });
return undefined;
}
// function 137975
Value w4636(const Call& c) { (void)c;   const Value r5_39786 = c.fn->held_()[0]; const double g_39798 = num(c.fn->held_()[1]); const Value rise_39793 = c.fn->held_()[2];  Value x_39831 = c[0]; Value y_39832 = c[1]; Value b2_39833 = c[2]; 
return listed({b2_39833, Value((((num(y_39832) - num(get(r5_39786, NM(368), SITE(45877)))) * g_39798) / num(rise_39793)))});
}
// col 138659
Value f4757(Value x_40528, Value cols3_40522, Value sc_40513, Value mid6_40516, double sg_40518, Value out10_40515) { 
double k_40529 = Jround((num(x_40528) * 50.0));
Value p_40530 = ({ const Value t75027 = cols3_40522; ({ const Value t75028[] = {Value(k_40529)}; invoke(t75027, NM(75), SITE(46575), t75028, uint32_t(1)); }); });
if (!truthy(p_40530)) {
(void)({ const Value t75029 = cols3_40522; ({ const Value t75030[] = {Value(k_40529), (p_40530 = ({ const Value t75031 = sc_40513; ({ const Value t75032[] = {Value((num(mid6_40516) - (sg_40518 * num(x_40528)))), out10_40515}; invoke(t75031, NM(178), SITE(46576), t75032, uint32_t(2)); }); }))}; invoke(t75029, NM(76), SITE(46577), t75030, uint32_t(2)); }); });
}
return p_40530;
}
// at 138692
Value w4762(const Call& c) { (void)c;   const Value at19_40524 = c.fn->held_()[0]; const double y02_40552 = num(c.fn->held_()[1]); const Value off3_40517 = c.fn->held_()[2]; const Value cols3_40522 = c.fn->held_()[3]; const Value sc_40513 = c.fn->held_()[4]; const Value mid6_40516 = c.fn->held_()[5]; const double sg_40518 = num(c.fn->held_()[6]); const Value out10_40515 = c.fn->held_()[7];  Value x_40553 = c[0]; Value y_40554 = c[1]; Value b_40555 = c[2]; 
Value q2_40556 = f4758(x_40553, b_40555, off3_40517, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515);
return listed({element(q2_40556, 0.0), add(Value(y02_40552), y_40554), element(q2_40556, 1.0)});
}
// flanks3 138720
Value f4768(Value l_40592, Value f3_40593, Value c2_40594, Value P15_40595, Value V5_40596) { Globals& G = *now_; 
for (Walk t75077(l_40592); t75077.next();) { Value q2_40597 = t75077.now();
{
Value x_40598 = get(q2_40597, NM(7), SITE(46621)); Value m3_40599 = ({ Value t75078 = get(q2_40597, NM(129), SITE(46622)); add(t75078, Value((num(get(q2_40597, NM(4), SITE(46623))) / 2.0))); }); Value y_40600 = ({ Value t75079 = get(q2_40597, NM(8), SITE(46624)); add(t75079, Value((num(get(q2_40597, NM(140), SITE(46625))) / 2.0))); });
Value s2_40601 = null; double d_40602 = 1.5;
for (Walk t75080(get(f3_40593, NM(117), SITE(46626))); t75080.next();) { Value e_40610 = t75080.now();
{
double g_40611 = std::fabs((num(get(e_40610, NM(322), SITE(46627))) - num(x_40598)));
if (((((((g_40611 < d_40602) && equal(get(e_40610, NM(83), SITE(46628)), TX(2614))) && less(m3_40599, Value((num(get(e_40610, NM(129), SITE(46629))) - 0.3)), 1)) && less(m3_40599, add(({ Value t75081 = get(e_40610, NM(129), SITE(46630)); add(t75081, get(e_40610, NM(1084), SITE(46631))); }), Value(0.3)), 0)) && less(y_40600, Value((num(get(e_40610, NM(368), SITE(46632))) - 0.3)), 1)) && less(y_40600, add((truthy(get(e_40610, NM(491), SITE(46636))) ? get(get(e_40610, NM(491), SITE(46633)), NM(369), SITE(46634)) : get(e_40610, NM(369), SITE(46635))), Value(0.3)), 0))) {
{
(void)(d_40602 = g_40611);
(void)(s2_40601 = e_40610);
}
}
}
}
if (!truthy(s2_40601)) {
continue;
}
const Value t75084 = ({ const Value t75082 = P15_40595; ({ const Value t75083[] = {s2_40601}; invoke(t75082, NM(6), SITE(46637), t75083, uint32_t(1)); }); }); needObject(t75084); Value at19_40603 = get(t75084, NM(81), SITE(46638)); Value ex_40604 = get(t75084, NM(1880), SITE(46639)); Value a2_40605 = ({ const Value t75085[] = {s2_40601, c2_40594, get(c2_40594, NM(372), SITE(46640))}; call(G.lamplit_4534, undefined, t75085, uint32_t(3)); }); Value o_40606 = ({ const Value t75089 = ({ const Value t75086 = get(get(c2_40594, NM(372), SITE(46641)), NM(549), SITE(46642)); !truthy(t75086) ? t75086 : get(s2_40601, NM(1886), SITE(46643)); }); !truthy(t75089) ? t75089 : ({ const Value t75087 = c2_40594; ({ const Value t75088[] = {get(s2_40601, NM(1886), SITE(46644))}; invoke(t75087, NM(1206), SITE(46645), t75088, uint32_t(1)); }); }); }); Value n3_40607 = listed({element(ex_40604, 0.0), Value(0.0), element(ex_40604, 1.0)}); Value col_40608 = ({ const Value t75092 = ({ const Value t75090 = c2_40594; ({ const Value t75091[] = {get(q2_40597, NM(186), SITE(46646))}; invoke(t75090, NM(1206), SITE(46647), t75091, uint32_t(1)); }); }); ({ const Value t75093[] = {Value(function(w4769, "", 2, {a2_40605, o_40606}, 2))}; invoke(t75092, NM(16), SITE(46648), t75093, uint32_t(1)); }); }); Value p_40609 = ({ const Value t75100 = (truthy(get(q2_40597, NM(494), SITE(46668))) ? listed({listed({get(q2_40597, NM(129), SITE(46649)), get(q2_40597, NM(8), SITE(46650))}), listed({({ Value t75094 = get(q2_40597, NM(129), SITE(46651)); add(t75094, get(q2_40597, NM(4), SITE(46652))); }), get(q2_40597, NM(8), SITE(46653))}), listed({m3_40599, ({ Value t75095 = get(q2_40597, NM(8), SITE(46654)); add(t75095, get(q2_40597, NM(140), SITE(46655))); })})}) : listed({listed({get(q2_40597, NM(129), SITE(46656)), get(q2_40597, NM(8), SITE(46657))}), listed({({ Value t75096 = get(q2_40597, NM(129), SITE(46658)); add(t75096, get(q2_40597, NM(4), SITE(46659))); }), get(q2_40597, NM(8), SITE(46660))}), listed({({ Value t75097 = get(q2_40597, NM(129), SITE(46661)); add(t75097, get(q2_40597, NM(4), SITE(46662))); }), ({ Value t75098 = get(q2_40597, NM(8), SITE(46663)); add(t75098, get(q2_40597, NM(140), SITE(46664))); })}), listed({get(q2_40597, NM(129), SITE(46665)), ({ Value t75099 = get(q2_40597, NM(8), SITE(46666)); add(t75099, get(q2_40597, NM(140), SITE(46667))); })})})); ({ const Value t75101[] = {Value(function(w4770, "", 1, {at19_40603, x_40598, q2_40597}, 2))}; invoke(t75100, NM(16), SITE(46669), t75101, uint32_t(1)); }); });
for (Walk t75102((truthy(get(q2_40597, NM(494), SITE(46670))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75102.next();) { Value k_40616 = t75102.now();
(void)({ const Value t75103 = V5_40596; ({ const Value t75104[] = {element(p_40609, k_40616), listed({Value(0.0), Value(0.0)}), col_40608, Value(G.PLAIN6_4539), n3_40607}; invoke(t75103, NM(691), SITE(46671), t75104, uint32_t(5)); }); });
}
}
}
return undefined;
}
// e 138777
Value f4778(Value x_40661, Value g_40646, Value P15_40620, Value mid6_40643) { 
return listed({({ Value t75198 = element(g_40646, 0.0); add(t75198, Value(({ Value t75197 = element(get(P15_40620, NM(271), SITE(46767)), 0.0); (num(t75197) * (num(x_40661) - num(mid6_40643))); }))); }), ({ Value t75200 = element(g_40646, 2.0); add(t75200, Value(({ Value t75199 = element(get(P15_40620, NM(271), SITE(46768)), 1.0); (num(t75199) * (num(x_40661) - num(mid6_40643))); }))); })});
}
// y 138840
Value f4781(Value i_40680, Value Y_40666, double s2_40670) { 
return add(Y_40666, Value((s2_40670 * num(add(i_40680, Value(0.65))))));
}
// kiosk 139461
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40823 = c[0]; const Value t75616 = c[1]; needObject(t75616); Value X_40824 = get(t75616, NM(481), SITE(47046)); Value d_40825 = get(t75616, NM(473), SITE(47047)); 
(void)({ const Value t75617 = K2_40823; ({ const Value t75618[] = {add(X_40824, Value(1.7)), d_40825}; invoke(t75617, NM(81), SITE(47048), t75618, uint32_t(2)); }); });
double W9_40826 = 3.4; Value D11_40827 = add(d_40825, Value(2.0)); double y_40828 = 2.35;
(void)({ const Value t75619 = K2_40823; ({ const Value t75620[] = {X_40824, add(X_40824, Value(W9_40826)), Value(0.0), Value(y_40828), D11_40827, ({ const Value t75621[] = {get(G.C3_4597, NM(53), SITE(47049)), Value(0.55)}; call(G.dim13_4596, undefined, t75621, uint32_t(2)); })}; invoke(t75619, NM(568), SITE(47050), t75620, uint32_t(6)); }); });
(void)({ const Value t75622 = K2_40823; ({ const Value t75623[] = {X_40824, add(d_40825, Value(0.1)), D11_40827, Value(0.0), Value(y_40828), ({ const Value t75624[] = {get(G.C3_4597, NM(97), SITE(47051)), Value(0.8)}; call(G.dim13_4596, undefined, t75624, uint32_t(2)); })}; invoke(t75622, NM(271), SITE(47052), t75623, uint32_t(6)); }); });
(void)({ const Value t75625 = K2_40823; ({ const Value t75626[] = {add(X_40824, Value(W9_40826)), add(d_40825, Value(0.1)), D11_40827, Value(0.0), Value(y_40828), ({ const Value t75627[] = {get(G.C3_4597, NM(97), SITE(47053)), Value(0.72)}; call(G.dim13_4596, undefined, t75627, uint32_t(2)); })}; invoke(t75625, NM(271), SITE(47054), t75626, uint32_t(6)); }); });
(void)({ const Value t75628 = K2_40823; ({ const Value t75629[] = {X_40824, add(X_40824, Value(W9_40826)), d_40825, add(d_40825, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4597, NM(97), SITE(47055))}; invoke(t75628, NM(488), SITE(47056), t75629, uint32_t(7)); }); });
{ double i_40829 = 1.0;
for (; (i_40829 < 9.0); (i_40829 = (i_40829 + 1.0))) {
(void)({ const Value t75631 = K2_40823; ({ const Value t75632[] = {Value((num(add(X_40824, Value(((i_40829 * W9_40826) / 9.0)))) - 0.012)), add(add(X_40824, Value(((i_40829 * W9_40826) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40825) - 0.012)), ({ const Value t75633[] = {get(G.C3_4597, NM(97), SITE(47057)), Value(0.72)}; call(G.dim13_4596, undefined, t75633, uint32_t(2)); })}; invoke(t75631, NM(568), SITE(47058), t75632, uint32_t(6)); }); });
} }
(void)({ const Value t75634 = K2_40823; ({ const Value t75635[] = {Value((num(X_40824) - 0.08)), add(add(X_40824, Value(W9_40826)), Value(0.08)), Value((num(d_40825) - 0.1)), add(d_40825, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4597, NM(53), SITE(47059))}; invoke(t75634, NM(488), SITE(47060), t75635, uint32_t(7)); }); });
for (Walk t75636(listed({Value(1.38), Value(1.78)})); t75636.next();) { Value h4_40830 = t75636.now();
{
(void)({ const Value t75637 = K2_40823; ({ const Value t75638[] = {add(X_40824, Value(0.1)), Value((num(add(X_40824, Value(W9_40826))) - 0.1)), Value((num(h4_40830) - 0.04)), h4_40830, Value((num(D11_40827) - 0.3)), ({ const Value t75639[] = {get(G.C3_4597, NM(53), SITE(47061)), Value(0.8)}; call(G.dim13_4596, undefined, t75639, uint32_t(2)); })}; invoke(t75637, NM(568), SITE(47062), t75638, uint32_t(6)); }); });
{ double i_40831 = 0.0;
for (; (i_40831 < 15.0); (i_40831 = (i_40831 + 1.0))) {
if ((std::fabs((i_40831 - 9.0)) > 1.5)) {
{
(void)({ const Value t75641 = K2_40823; ({ const Value t75642[] = {({ Value t75643 = add(X_40824, Value(0.2)); add(t75643, Value((i_40831 * 0.21))); }), ({ Value t75644 = add(X_40824, Value(0.33)); add(t75644, Value((i_40831 * 0.21))); }), h4_40830, add(h4_40830, Value(0.17)), Value((num(D11_40827) - 0.31)), get(G.C3_4597, NM(1899), SITE(47063))}; invoke(t75641, NM(568), SITE(47064), t75642, uint32_t(6)); }); });
(void)({ const Value t75645 = K2_40823; ({ const Value t75646[] = {({ Value t75647 = add(X_40824, Value(0.2)); add(t75647, Value((i_40831 * 0.21))); }), ({ Value t75648 = add(X_40824, Value(0.33)); add(t75648, Value((i_40831 * 0.21))); }), add(h4_40830, Value(0.15)), add(h4_40830, Value(0.18)), Value((num(D11_40827) - 0.32)), get(G.C3_4597, NM(160), SITE(47065))}; invoke(t75645, NM(568), SITE(47066), t75646, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75649(listed({Value(0.0), Value(1.0), Value(2.0)})); t75649.next();) { Value i_40832 = t75649.now();
(void)({ const Value t75650 = K2_40823; ({ const Value t75651[] = {({ Value t75652 = add(X_40824, Value(0.3)); add(t75652, Value((num(i_40832) * 0.2))); }), ({ Value t75653 = add(X_40824, Value(0.43)); add(t75653, Value((num(i_40832) * 0.2))); }), Value(1.06), Value(1.23), add(d_40825, Value(0.1)), get(G.C3_4597, NM(1899), SITE(47067))}; invoke(t75650, NM(568), SITE(47068), t75651, uint32_t(6)); }); });
}
{
Value x_40833 = add(X_40824, Value(2.24)); Value e_40834 = add(d_40825, Value(1.05));
(void)f4803((-0.2), 0.2, 0.95, 1.5, get(G.C3_4597, NM(1900), SITE(47069)), MISSING, K2_40823, x_40833, e_40834);
(void)f4803((-0.05), 0.05, 1.48, 1.6, ({ const Value t75654[] = {get(G.C3_4597, NM(284), SITE(47070)), Value(1.2)}; call(G.dim13_4596, undefined, t75654, uint32_t(2)); }), MISSING, K2_40823, x_40833, e_40834);
(void)({ const Value t75655 = K2_40823; ({ const Value t75656[] = {x_40833, Value(1.68), Value(0.12), Value((num(e_40834) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75655, NM(349), SITE(47071), t75656, uint32_t(5)); }); });
(void)f4803((-0.13), 0.13, 1.72, 1.82, get(G.C3_4597, NM(440), SITE(47072)), 0.02, K2_40823, x_40833, e_40834);
(void)f4803((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75657[] = {get(G.C3_4597, NM(440), SITE(47073)), Value(0.8)}; call(G.dim13_4596, undefined, t75657, uint32_t(2)); }), 0.03, K2_40823, x_40833, e_40834);
(void)f4803((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75658[] = {get(G.C3_4597, NM(1900), SITE(47074)), Value(0.8)}; call(G.dim13_4596, undefined, t75658, uint32_t(2)); }), 0.02, K2_40823, x_40833, e_40834);
}
{ double i_40842 = 0.0;
for (; (i_40842 < 10.0); (i_40842 = (i_40842 + 1.0))) {
{
double a2_40843 = ({ double t75660 = (num(X_40824) - 0.15); (t75660 + ((i_40842 * (W9_40826 + 0.3)) / 10.0)); }); double b_40844 = (a2_40843 + ((W9_40826 + 0.3) / 10.0)); Value c2_40845 = (truthy(double(i32(i_40842) & i32(1.0))) ? get(G.C3_4597, NM(1835), SITE(47075)) : get(G.C3_4597, NM(24), SITE(47076)));
(void)({ const Value t75661 = K2_40823; ({ const Value t75662[] = {Value(a2_40843), Value(b_40844), Value((num(d_40825) - 0.75)), add(d_40825, Value(0.5)), Value(2.2), Value(2.62), c2_40845}; invoke(t75661, NM(675), SITE(47077), t75662, uint32_t(7)); }); });
(void)({ const Value t75663 = K2_40823; ({ const Value t75664[] = {Value(a2_40843), Value(b_40844), Value(2.04), Value(2.2), Value((num(d_40825) - 0.75)), ({ const Value t75665[] = {c2_40845, Value(0.92)}; call(G.dim13_4596, undefined, t75665, uint32_t(2)); })}; invoke(t75663, NM(568), SITE(47078), t75664, uint32_t(6)); }); });
}
} }
(void)({ const Value t75666 = K2_40823; ({ const Value t75667[] = {add(X_40824, Value(0.55)), Value((num(add(X_40824, Value(W9_40826))) - 0.55)), Value(2.62), Value(3.1), add(d_40825, Value(0.1)), get(G.C3_4597, NM(1835), SITE(47079))}; invoke(t75666, NM(568), SITE(47080), t75667, uint32_t(6)); }); });
(void)({ const Value t75668 = K2_40823; ({ const Value t75669[] = {TX(2654), add(X_40824, Value((W9_40826 / 2.0))), Value(2.72), add(d_40825, Value(0.08)), Value(0.28), get(G.C3_4597, NM(24), SITE(47081))}; invoke(t75668, NM(1901), SITE(47082), t75669, uint32_t(6)); }); });
(void)({ const Value t75670 = K2_40823; ({ const Value t75671[] = {add(X_40824, Value(0.55)), add(d_40825, Value(0.1)), add(d_40825, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75672[] = {get(G.C3_4597, NM(1835), SITE(47083)), Value(0.8)}; call(G.dim13_4596, undefined, t75672, uint32_t(2)); })}; invoke(t75670, NM(271), SITE(47084), t75671, uint32_t(6)); }); });
(void)({ const Value t75673 = K2_40823; ({ const Value t75674[] = {Value((num(add(X_40824, Value(W9_40826))) - 0.55)), add(d_40825, Value(0.1)), add(d_40825, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75675[] = {get(G.C3_4597, NM(1835), SITE(47085)), Value(0.8)}; call(G.dim13_4596, undefined, t75675, uint32_t(2)); })}; invoke(t75673, NM(271), SITE(47086), t75674, uint32_t(6)); }); });
(void)({ const Value t75676 = K2_40823; ({ const Value t75677[] = {add(X_40824, Value(0.22)), add(X_40824, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40825) - 0.02)), get(G.C3_4597, NM(947), SITE(47087))}; invoke(t75676, NM(568), SITE(47088), t75677, uint32_t(6)); }); });
(void)({ const Value t75678 = K2_40823; ({ const Value t75679[] = {TX(2655), add(X_40824, Value(0.91)), Value(0.57), Value((num(d_40825) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75678, NM(1901), SITE(47089), t75679, uint32_t(6)); }); });
(void)({ const Value t75680 = K2_40823; ({ const Value t75681[] = {add(X_40824, Value(2.0)), add(X_40824, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40825) - 0.02)), get(G.C3_4597, NM(947), SITE(47090))}; invoke(t75680, NM(568), SITE(47091), t75681, uint32_t(6)); }); });
(void)({ const Value t75682 = K2_40823; ({ const Value t75683[] = {TX(2656), add(X_40824, Value(2.5)), Value(0.57), Value((num(d_40825) - 0.03)), Value(0.15), get(G.C3_4597, NM(24), SITE(47092))}; invoke(t75682, NM(1901), SITE(47093), t75683, uint32_t(6)); }); });
(void)({ const Value t75684 = get(K2_40823, NM(197), SITE(47094)); ({ const Value t75685[] = {made(SHAPE(717), {add(X_40824, Value((W9_40826 / 2.0))), add(d_40825, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75684, NM(2), SITE(47095), t75685, uint32_t(1)); }); });
return undefined;
}
// o 139949
Value f4839(Value d_41015, Value s2_41008) { Globals& G = *now_; 
return (less(s2_41008, Value(0.0), 0) ? Value(((G.EL2_4613 - 0.15) - num(d_41015))) : add(Value((G.ER2_4614 + 0.15)), d_41015));
}
// face7 140454
Value f4907(Value X0_41497, Value X1_41498, Value o0_41499, Value o1_41500, Value y02_41501, Value y12_41502, Value c2_41503, double k_41504, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { if (missing(k_41504)) k_41504 = 3.0; 
return ({ const Value t77067 = L5_41464; ({ const Value t77068[] = {f4904(X0_41497, o0_41499, y02_41501, out10_41465, cache2_41470, sc_41463), f4904(X1_41498, o1_41500, y02_41501, out10_41465, cache2_41470, sc_41463), f4904(X1_41498, o1_41500, y12_41502, out10_41465, cache2_41470, sc_41463), f4904(X0_41497, o0_41499, y12_41502, out10_41465, cache2_41470, sc_41463), c2_41503, Value(k_41504)}; invoke(t77067, NM(767), SITE(47926), t77068, uint32_t(6)); }); });
}
// hh 140799
double f4947(Value X_41820, double H7_41799, Value a0_41811, Value b0_41812) { Globals& G = *now_; 
return (H7_41799 * num(({ const Value t77400[] = {Value(({ double t77401 = (num(X_41820) - num(a0_41811)); Jmin(t77401, (num(b0_41812) - num(X_41820))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77400, uint32_t(3)); })));
}
Value w4947(const Call& c) { (void)c; const double H7_41799 = num(c.fn->held_()[0]); const Value a0_41811 = c.fn->held_()[1]; const Value b0_41812 = c.fn->held_()[2]; return Value(f4947(c[0], H7_41799, a0_41811, b0_41812)); }
// function 140893
Value w4966(const Call& c) { (void)c;   const Value name_41905 = c.fn->held_()[0];  Value R6_41909 = c[0]; 
return Value((truthy(element(R6_41909, name_41905)) ? 1.0 : 0.0));
}
// function 144384
Value w5059(const Call& c) { (void)c;   const Value p2_42456 = c.fn->held_()[0];  Value w_42459 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78182 = element(w_42459, 0.0); (num(t78182) - num(get(p2_42456, NM(158), SITE(48617)))); }) * 100.0)), Value((num(element(w_42459, 1.0)) * 100.0))});
}
// function 144823
Value w5135(const Call& c) { (void)c;     Value t_42898 = c[0]; 
return Value((-num(t_42898)));
}
// f3 144846
Value w5147(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value p_42932 = c[0]; 
return ({ Value t79557 = element(p_42932, 0.0); f5116(t79557, element(p_42932, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 156114
Value w5402(const Call& c) { (void)c;   const Value k_44651 = c.fn->held_()[0];  Value a2_44652 = c[0]; Value b_44653 = c[1]; 
return Value(({ const double t82155 = ({ Value t82153 = element(a2_44652, k_44651); (num(t82153) - num(element(b_44653, k_44651))); }); truthy(t82155) ? t82155 : ({ Value t82154 = get(a2_44652, NM(2003), SITE(51078)); (num(t82154) - num(get(b_44653, NM(2003), SITE(51079)))); }); }));
}
// function 165360
Value w5496(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45335 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45330 = c.fn->held_()[1]; Box* z_45337 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45326 = c.fn->held_()[3]; Box* short2_45339 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45341 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45338 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45332 = c.fn->held_()[7]; const Value at19_45342 = c.fn->held_()[8]; const double gap3_45340 = num(c.fn->held_()[9]);  Value q2_45347 = c[0]; Value i_45348 = c[1]; 
const Value t83444 = listOf(element(T6_45335->v, i_45348)); Value W9_45349 = element(t83444, 0.0); Value n3_45350 = element(t83444, 1.0); double ny_45351 = ((num(y_45330) - (num(z_45337->v) * 0.8)) - 3.5);
(void)({ const Value t83445[] = {x_45326, (truthy(({ const Value t83446 = short2_45339->v; !truthy(t83446) ? t83446 : get(q2_45347, NM(302), SITE(52028)); })) ? get(q2_45347, NM(302), SITE(52026)) : get(q2_45347, NM(126), SITE(52027))), X_45341->v, Value(ny_45351), nz_45338->v, grey2_45332}; call(G.label_60, undefined, t83445, uint32_t(6)); });
(void)({ Value t83449 = get(q2_45347, NM(174), SITE(52029)); Value t83450 = add(X_45341->v, n3_45350); Value t83451 = ({ const Value t83447[] = {z_45337->v, Value(600.0)}; call(G.F_31, undefined, t83447, uint32_t(2)); }); f4(x_45326, t83449, t83450, y_45330, t83451, ({ const Value t83448 = get(q2_45347, NM(186), SITE(52030)); truthy(t83448) ? t83448 : get(G.C_30, NM(39), SITE(52031)); }), undefined); });
if (truthy(get(q2_45347, NM(125), SITE(52032)))) {
(void)({ const Value t83452[] = {x_45326, get(q2_45347, NM(125), SITE(52033)), add(add(X_45341->v, n3_45350), Value(3.0)), y_45330, Value((num(nz_45338->v) - 0.5)), grey2_45332}; call(G.label_60, undefined, t83452, uint32_t(6)); });
}
if (!looseEqual(get(q2_45347, NM(146), SITE(52034)), null)) {
(void)({ const Value t83453[] = {x_45326, X_45341->v, add(y_45330, Value(3.5)), Value(Jmax(num(W9_45349), 30.0)), q2_45347}; call(G.bar2_5492, undefined, t83453, uint32_t(5)); });
}
(void)({ const Value t83454 = at19_45342; ({ const Value t83455[] = {listed({X_45341->v, add(X_45341->v, W9_45349)})}; invoke(t83454, NM(2), SITE(52035), t83455, uint32_t(1)); }); });
(void)(X_45341->v = ({ Value t83456 = X_45341->v; add(t83456, add(W9_45349, Value(gap3_45340))); }));
return undefined;
}
// trace4 165637
Value f5517(Value c2_45469, double n3_45470) { if (missing(n3_45470)) n3_45470 = 72.0; 
double d_45471 = (num(get(c2_45469, NM(85), SITE(52288))) / n3_45470); Value P15_45472 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45473 = 0.0; double X_45474 = 0.0; double Y_45475 = 0.0;
{ double i_45481 = 0.0;
for (; (i_45481 < n3_45470); (i_45481 = (i_45481 + 1.0))) {
{
{ double k_45482 = 0.0;
for (; (k_45482 < 4.0); (k_45482 = (k_45482 + 1.0))) {
{
(void)(a2_45473 = ({ double t83696 = a2_45473; (t83696 + ((num(get(({ const Value t83692 = c2_45469; ({ const Value t83693[] = {({ Value t83695 = get(c2_45469, NM(103), SITE(52289)); add(t83695, Value((({ double t83694 = i_45481; (t83694 + ((k_45482 + 0.5) / 4.0)); }) * d_45471))); })}; invoke(t83692, NM(81), SITE(52290), t83693, uint32_t(1)); }); }), NM(722), SITE(52291))) * d_45471) / 4.0)); }));
(void)(X_45474 = ({ double t83697 = X_45474; (t83697 + ((std::sin(a2_45473) * d_45471) / 4.0)); }));
(void)(Y_45475 = ({ double t83698 = Y_45475; (t83698 - ((std::cos(a2_45473) * d_45471) / 4.0)); }));
}
} }
(void)({ const Value t83699 = P15_45472; ({ const Value t83700[] = {listed({Value(X_45474), Value(Y_45475)})}; invoke(t83699, NM(2), SITE(52292), t83700, uint32_t(1)); }); });
}
} }
Value best2_45476 = null;
{ double k_45483 = 0.0;
for (; (k_45483 < 12.0); (k_45483 = (k_45483 + 1.0))) {
{
double u_45484 = ((k_45483 * M_PI) / 12.0); double cs2_45485 = std::cos(u_45484); double sn_45486 = std::sin(u_45484); Value Q6_45487 = ({ const Value t83702 = P15_45472; ({ const Value t83703[] = {Value(function(w5518, "", 1, {Value(cs2_45485), Value(sn_45486)}, 2))}; invoke(t83702, NM(16), SITE(52293), t83703, uint32_t(1)); }); }); Value xs_45488 = ({ const Value t83704 = Q6_45487; ({ const Value t83705[] = {Value(function(w5519, "", 1, {}, 2))}; invoke(t83704, NM(16), SITE(52294), t83705, uint32_t(1)); }); }); Value ys_45489 = ({ const Value t83706 = Q6_45487; ({ const Value t83707[] = {Value(function(w5520, "", 1, {}, 2))}; invoke(t83706, NM(16), SITE(52295), t83707, uint32_t(1)); }); }); double w_45490 = ({ Value t83712 = ({ const Value t83708 = global(NM(14), SITE(52296)); ({ Arr* t83709 = array(1); spread(t83709, xs_45488); const Value t83709r = invoke(t83708, NM(130), SITE(52297), t83709->a, uint32_t(t83709->n)); keep(t83709); t83709r; }); }); (num(t83712) - num(({ const Value t83710 = global(NM(14), SITE(52298)); ({ Arr* t83711 = array(1); spread(t83711, xs_45488); const Value t83711r = invoke(t83710, NM(134), SITE(52299), t83711->a, uint32_t(t83711->n)); keep(t83711); t83711r; }); }))); }); double h4_45491 = ({ Value t83717 = ({ const Value t83713 = global(NM(14), SITE(52300)); ({ Arr* t83714 = array(1); spread(t83714, ys_45489); const Value t83714r = invoke(t83713, NM(130), SITE(52301), t83714->a, uint32_t(t83714->n)); keep(t83714); t83714r; }); }); (num(t83717) - num(({ const Value t83715 = global(NM(14), SITE(52302)); ({ Arr* t83716 = array(1); spread(t83716, ys_45489); const Value t83716r = invoke(t83715, NM(134), SITE(52303), t83716->a, uint32_t(t83716->n)); keep(t83716); t83716r; }); }))); }); double f3_45492 = Jmin((92.0 / Jmax(w_45490, 1.0)), (40.0 / Jmax(h4_45491, 1.0)));
if ((!truthy(best2_45476) || less(Value(f3_45492), get(best2_45476, NM(116), SITE(52304)), 1))) {
(void)(best2_45476 = made(SHAPE(823), {Value(f3_45492), Q6_45487, ({ const Value t83718 = global(NM(14), SITE(52305)); ({ Arr* t83719 = array(1); spread(t83719, xs_45488); const Value t83719r = invoke(t83718, NM(134), SITE(52306), t83719->a, uint32_t(t83719->n)); keep(t83719); t83719r; }); }), ({ const Value t83720 = global(NM(14), SITE(52307)); ({ Arr* t83721 = array(1); spread(t83721, ys_45489); const Value t83721r = invoke(t83720, NM(134), SITE(52308), t83721->a, uint32_t(t83721->n)); keep(t83721); t83721r; }); }), Value(w_45490), Value(h4_45491)}));
}
}
} }
Value b_45477 = best2_45476; double flip4_45478 = (({ Value t83722 = element(element(get(b_45477, NM(1262), SITE(52309)), 0.0), 0.0); less(t83722, element(element(get(b_45477, NM(1262), SITE(52310)), n3_45470), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45479 = ({ const Value t83723 = get(b_45477, NM(1262), SITE(52311)); ({ const Value t83724[] = {Value(function(w5521, "", 1, {Value(flip4_45478), b_45477}, 2))}; invoke(t83723, NM(16), SITE(52312), t83724, uint32_t(1)); }); }); Value H7_45480 = ({ const Value t83725 = global(NM(122), SITE(52313)); ({ const Value t83726[] = {({ const Value t83727 = get(c2_45469, NM(515), SITE(52314)); ({ const Value t83728[] = {get(c2_45469, NM(103), SITE(52315)), ({ Value t83729 = get(c2_45469, NM(103), SITE(52316)); add(t83729, get(c2_45469, NM(85), SITE(52317))); }), Value(48.0)}; invoke(t83727, NM(657), SITE(52318), t83728, uint32_t(3)); }); })}; invoke(t83725, NM(123), SITE(52319), t83726, uint32_t(1)); }); });
return made(SHAPE(824), {pts3_45479, H7_45480});
}
// echo 165953
Value f5530(Value world_45532, Value s2_45533) { Globals& G = *now_; 
Value room9_45534 = (truthy(get(get(world_45532, NM(104), SITE(52383)), NM(2091), SITE(52384))) ? ({ const Value t83801 = get(world_45532, NM(104), SITE(52381)); ({ const Value t83802[] = {world_45532, s2_45533}; invoke(t83801, NM(2091), SITE(52382), t83802, uint32_t(2)); }); }) : null);
if (equal(room9_45534, TX(2))) {
return G.none_5515;
}
if (truthy(room9_45534)) {
{
Value h4_45536 = (equal(room9_45534, TX(1105)) ? null : ({ Value t83804; t83804 = ({ const Value t83809 = ({ const Value t83808 = ({ const Value t83805 = get(world_45532, NM(104), SITE(52385)); const Value t83806 = get(t83805, NM(2092), SITE(52386)); if (t83806.none()) goto L83803; ({ const Value t83807[] = {world_45532, s2_45533}; call(t83806, t83805, t83807, uint32_t(2)); }); }); if (t83808.none()) goto L83803; get(t83808, NM(102), SITE(52387)); }); ({ const Value t83810[] = {Value(function(w5531, "", 1, {s2_45533}, 2))}; invoke(t83809, NM(208), SITE(52388), t83810, uint32_t(1)); }); }); L83803: t83804; })); Value q2_45537 = ({ const Value t83811 = element(G.HALL2_5514, room9_45534); truthy(t83811) ? t83811 : get(G.HALL2_5514, NM(635), SITE(52389)); });
return (truthy(h4_45536) ? listed({element(q2_45537, 3.0), element(q2_45537, 2.0), ({ const Value t83812[] = {({ const Value t83813 = get(h4_45536, NM(64), SITE(52390)); truthy(t83813) ? t83813 : element(q2_45537, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83812, uint32_t(3)); }), ({ const Value t83814[] = {({ const Value t83815 = get(h4_45536, NM(227), SITE(52391)); truthy(t83815) ? t83815 : element(q2_45537, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83814, uint32_t(3)); })}) : listed({Value(({ Value t83823 = element(q2_45537, 3.0); (num(t83823) * num((equal(room9_45534, TX(1105)) ? ({ const Value t83816[] = {({ const Value t83822 = ({ Value t83818; t83818 = ({ const Value t83819 = get(world_45532, NM(104), SITE(52392)); const Value t83820 = get(t83819, NM(2093), SITE(52393)); if (t83820.none()) goto L83817; ({ const Value t83821[] = {world_45532, s2_45533}; call(t83820, t83819, t83821, uint32_t(2)); }); }); L83817: t83818; }); !t83822.none() ? t83822 : Value(1.0); })}; call(G.clamp4_264, undefined, t83816, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45537, 2.0), element(q2_45537, 0.0), element(q2_45537, 1.0)}));
}
}
Value best2_45535 = G.none_5515;
for (Walk t83824(({ const Value t83825 = world_45532; ({ const Value t83826[] = {Value((num(s2_45533) - 60.0)), add(s2_45533, Value(60.0))}; invoke(t83825, NM(100), SITE(52394), t83826, uint32_t(2)); }); })); t83824.next();) { Value i_45539 = t83824.now();
{
if ((!equal(get(i_45539, NM(83), SITE(52395)), TX(61)) && !equal(get(i_45539, NM(83), SITE(52396)), TX(62)))) {
continue;
}
bool open11_45540 = equal(get(i_45539, NM(83), SITE(52397)), TX(62)); double k_45541 = (({ Value t83829 = ({ const Value t83827[] = {Value((num(s2_45533) - num(get(i_45539, NM(103), SITE(52398)))))}; call(G.deep3_5516, undefined, t83827, uint32_t(1)); }); (num(t83829) * num(({ const Value t83828[] = {Value((num(get(i_45539, NM(101), SITE(52399))) - num(s2_45533)))}; call(G.deep3_5516, undefined, t83828, uint32_t(1)); }))); }) * (open11_45540 ? 0.65 : 1.0));
if (((k_45541 < 0.004) || less(Value(k_45541), element(best2_45535, 0.0), 2))) {
continue;
}
const Value t83834 = listOf(({ const Value t83833 = ({ Value t83832 = G.SIZE2_5513; element(t83832, get(({ const Value t83830 = world_45532; ({ const Value t83831[] = {get(i_45539, NM(103), SITE(52400))}; invoke(t83830, NM(81), SITE(52401), t83831, uint32_t(1)); }); }), NM(670), SITE(52402))); }); truthy(t83833) ? t83833 : get(G.SIZE2_5513, NM(711), SITE(52403)); })); Value w_45542 = element(t83834, 0.0); Value h4_45543 = element(t83834, 1.0);
(void)(best2_45535 = listed({Value(k_45541), ({ const Value t83835[] = {Value(({ Value t83836 = get(i_45539, NM(101), SITE(52404)); (num(t83836) - num(get(i_45539, NM(103), SITE(52405)))); })), w_45542, h4_45543, Value((open11_45540 ? 0.2 : G.WALL7_5509))}; call(G.fades_5512, undefined, t83835, uint32_t(4)); }), w_45542, h4_45543, Value((open11_45540 ? G.BAY4_5511 : 0.0))}));
}
}
return best2_45535;
}
// best2 171170
Value f5545(Value l_45635, Value r4_45623, Value has10_45625) { Globals& G = *now_; 
double o_45636 = std::floor(({ Value t84033 = call(r4_45623, undefined, nullptr, uint32_t(0)); (num(t84033) * num(lengthOf(l_45635, SITE(52549)))); }));
Value b_45637 = null; double d2_45638 = (-1.0);
{ double n3_45639 = 0.0;
for (; ({ double t84035 = n3_45639; less(Value(t84035), lengthOf(l_45635, SITE(52550)), 0); }); (n3_45639 = (n3_45639 + 1.0))) {
{
Value q3_45640 = element(l_45635, ({ double t84036 = (n3_45639 + o_45636); Jmod(t84036, num(lengthOf(l_45635, SITE(52551)))); })); double f3_45641 = f5543(q3_45640, has10_45625);
if ((f3_45641 >= G.APART5_5694)) {
return listed({q3_45640, Value(f3_45641)});
}
if ((f3_45641 > d2_45638)) {
{
(void)(d2_45638 = f3_45641);
(void)(b_45637 = q3_45640);
}
}
}
} }
return listed({b_45637, Value(d2_45638)});
}
// function 171744
Value w5553(const Call& c) { (void)c;   Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45755 = c[0]; 
return Value(!equal(get(element(FAULTS2_45662->v, get(x_45755, NM(116), SITE(52675))), NM(1946), SITE(52676)), TX(178)));
}
// chance 171733
Value f5615(Value s2_45934, Value c2_45935, Value x_45936, Value who3_45937, Box* clamp67_45694, Box* HANDS3_45661) { 
return (equal(who3_45937, TX(3155)) ? ({ const Value t84635[] = {Value(({ double t84638 = ({ double t84636 = (0.21 * (1.0 - (num(get(s2_45934, NM(260), SITE(53268))) / 100.0))); (t84636 * (less(get(x_45936, NM(2188), SITE(53269)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84638 * (1.0 - ((0.4 * num(({ const Value t84637 = get(c2_45935, NM(2201), SITE(53270)); truthy(t84637) ? t84637 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp67_45694->v, undefined, t84635, uint32_t(3)); }) : Value(({ Value t84639 = get(element(HANDS3_45661->v, who3_45937), NM(2202), SITE(53271)); (num(t84639) * (equal(who3_45937, TX(3159)) ? 0.6 : 1.0)); })));
}
// entrants 174035
Value f5787(Value s2_46523, Value cls_46524) { Globals& G = *now_; 
Value n3_46525 = ({ const Value t86120 = ({ const Value t86118 = global(NM(50), SITE(54649)); ({ const Value t86119[] = {G.RIVALS_5820}; invoke(t86118, NM(112), SITE(54650), t86119, uint32_t(1)); }); }); ({ const Value t86121[] = {Value(function(w5788, "", 1, {cls_46524, s2_46523}, 2))}; invoke(t86120, NM(70), SITE(54651), t86121, uint32_t(1)); }); });
return ({ const Value t86126 = ({ Arr* t86122 = array(2); spread(t86122, n3_46525); spread(t86122, ({ const Value t86124 = ({ const Value t86123[] = {s2_46523, element(get(s2_46523, NM(2175), SITE(54652)), cls_46524)}; call(G.shuffle_5764, undefined, t86123, uint32_t(2)); }); ({ const Value t86125[] = {Value(function(w5789, "", 1, {}, 2))}; invoke(t86124, NM(16), SITE(54653), t86125, uint32_t(1)); }); })); Value{t86122}; }); ({ const Value t86127[] = {Value(0.0), Value(16.0)}; invoke(t86126, NM(74), SITE(54654), t86127, uint32_t(2)); }); });
}
// function 174112
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46546 = c.fn->held_()[0];  Value f4_46550 = c[0]; 
return ({ const Value t86195 = ({ const Value t86193 = ({ const Value t86190 = element(G.BEGINS_5795, f4_46550); !truthy(t86190) ? t86190 : Value(!truthy(({ const Value t86189[] = {car3_46546, f4_46550}; call(G.has8_5838, undefined, t86189, uint32_t(2)); }))); }); !truthy(t86193) ? t86193 : Value(({ Value t86192 = element(car3_46546, ({ Value t86191 = G.FIELD5_5796; element(t86191, get(element(G.FAULTS_5789, f4_46550), NM(1946), SITE(54686))); })); less(t86192, element(G.BEGINS_5795, f4_46550), 0); })); }); !truthy(t86195) ? t86195 : Value(less(element(car3_46546, ({ Value t86194 = G.FIELD5_5796; element(t86194, get(element(G.FAULTS_5789, f4_46550), NM(1946), SITE(54687))); })), Value(0.0), 1)); });
}
// whoSells 174358
Value f5827(Value s2_46650, Value i_46651, Value mood_46652) { Globals& G = *now_; 
Value all6_46653 = ({ const Value t86604 = ({ const Value t86602 = element(G.SELLER_5923, mood_46652); ({ const Value t86603[] = {Value(function(w5828, "", 1, {i_46651}, 2))}; invoke(t86602, NM(70), SITE(55046), t86603, uint32_t(1)); }); }); ({ const Value t86605[] = {Value(function(w5829, "", 1, {}, 2))}; invoke(t86604, NM(16), SITE(55047), t86605, uint32_t(1)); }); }); Value had_46654 = ({ const Value t86607 = get(s2_46650, NM(2158), SITE(55050)); Value t86606 = get(t86607, NM(2333), SITE(55048)); if (!truthy(t86606)) { t86606 = Value(array()); set(t86607, NM(2333), t86606, SITE(55049)); } t86606; }); Value here3_46655 = ({ const Value t86608 = get(s2_46650, NM(1318), SITE(55051)); ({ const Value t86609[] = {Value(function(w5830, "", 1, {}, 2))}; invoke(t86608, NM(16), SITE(55052), t86609, uint32_t(1)); }); }); Value fresh5_46656 = ({ const Value t86610 = all6_46653; ({ const Value t86611[] = {Value(function(w5831, "", 1, {here3_46655, had_46654}, 2))}; invoke(t86610, NM(70), SITE(55053), t86611, uint32_t(1)); }); }); Value some2_46657 = (truthy(lengthOf(fresh5_46656, SITE(55055))) ? fresh5_46656 : ({ const Value t86612 = all6_46653; ({ const Value t86613[] = {Value(function(w5832, "", 1, {here3_46655, had_46654}, 2))}; invoke(t86612, NM(70), SITE(55054), t86613, uint32_t(1)); }); })); Value from4_46658 = ({ const Value t86614[] = {s2_46650, (truthy(lengthOf(some2_46657, SITE(55056))) ? some2_46657 : all6_46653)}; call(G.pick4_5761, undefined, t86614, uint32_t(2)); });
(void)({ const Value t86615 = had_46654; ({ const Value t86616[] = {from4_46658}; invoke(t86615, NM(2), SITE(55057), t86616, uint32_t(1)); }); });
if (less(lengthOf(had_46654, SITE(55058)), Value(12.0), 1)) {
(void)({ const Value t86617 = had_46654; invoke(t86617, NM(224), SITE(55059), nullptr, uint32_t(0)); });
}
return from4_46658;
}
// pairOff 175785
Value f5905(Value s2_46909, Value e_46910, Value x_46911, Value y_46912) { Globals& G = *now_; 

return (truthy(get(({ const Value t87514[] = {f5906(x_46911, e_46910, s2_46909), f5906(y_46912, e_46910, s2_46909), made(SHAPE(953), {get(e_46910, NM(2305), SITE(55909)), get(e_46910, NM(211), SITE(55910))})}; call(G.decide_8309, undefined, t87514, uint32_t(3)); }), NM(154), SITE(55911))) ? x_46911 : y_46912);
}
// function 176550
Value w5981(const Call& c) { (void)c;     Value x_47194 = c[0]; Value y_47195 = c[1]; 
return Value(({ Value t88948 = ({ const Value t88944 = regex(TX(3971), ""); ({ const Value t88945[] = {x_47194}; invoke(t88944, NM(72), SITE(57395), t88945, uint32_t(1)); }); }); (num(t88948) - num(({ const Value t88946 = regex(TX(3971), ""); ({ const Value t88947[] = {y_47195}; invoke(t88946, NM(72), SITE(57396), t88947, uint32_t(1)); }); }))); }));
}
// function 179019
Value w6172(const Call& c) { (void)c;     Value p2_47882 = c[0]; 
(void)({ const Value t90441 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4313)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4151)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4314)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4315)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4316)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4317)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4318)})}); ({ const Value t90442[] = {Value(function(w6173, "", 2, {p2_47882}, 2))}; invoke(t90441, NM(21), SITE(58373), t90442, uint32_t(1)); }); });
return undefined;
}
// at 179498
Value w6217(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47999 = num(c.fn->held_()[0]); const double y12_48000 = num(c.fn->held_()[1]); const Value mx_48001 = c.fn->held_()[2]; const double dir_48002 = num(c.fn->held_()[3]); const Value X_47998 = c.fn->held_()[4]; const double up6_47997 = num(c.fn->held_()[5]); const Value G23_47996 = c.fn->held_()[6]; const bool clu_48003 = truthy(c.fn->held_()[7]);  Value t_48004 = c[0]; 
double down5_48005 = ({ Value t90762 = ({ const Value t90758[] = {t_48004, Value(0.8), Value(1.8)}; call(G.S35_6105, undefined, t90758, uint32_t(3)); }); (num(t90762) * ({ double t90761 = (1.0 - (0.5 * num(({ const Value t90759[] = {t_48004, Value(3.48), Value(3.8)}; call(G.S35_6105, undefined, t90759, uint32_t(3)); })))); (t90761 - (0.5 * num(({ const Value t90760[] = {t_48004, Value(3.9), Value(4.22)}; call(G.S35_6105, undefined, t90760, uint32_t(3)); })))); })); }); Value y_48006 = ({ const Value t90763[] = {Value(y02_47999), Value(y12_48000), Value(down5_48005)}; call(G.mix21_6101, undefined, t90763, uint32_t(3)); }); Value show4_48007 = ({ const Value t90764[] = {t_48004, Value(1.85), Value(3.4)}; call(G.on5_6106, undefined, t90764, uint32_t(3)); }); double nose2_48008 = ({ Value t90767 = ({ const Value t90765[] = {t_48004, Value(2.2), Value(2.5)}; call(G.S35_6105, undefined, t90765, uint32_t(3)); }); (num(t90767) * (1.0 - num(({ const Value t90766[] = {t_48004, Value(2.85), Value(3.1)}; call(G.S35_6105, undefined, t90766, uint32_t(3)); })))); }); bool fresh5_48009 = less(t_48004, Value(2.95), 1); Value m3_48010 = ({ Value t90768 = listed({listed({Value(0.0), mx_48001, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_48001, TX(4392)}), listed({Value(1.85), mx_48001, TX(509)}), listed({Value(3.4), mx_48001, TX(4392)}), listed({Value(4.25), mx_48001, TX(283), made(SHAPE(182), {TX(4242)})})}); f6115(t_48004, TX(3160), t90768, made(SHAPE(273), {Value(dir_48002)})); }); Value hx7_48011 = add(mx_48001, Value((dir_48002 * num(({ const Value t90769[] = {Value(0.38), Value(0.2), Value(nose2_48008)}; call(G.mix21_6101, undefined, t90769, uint32_t(3)); }))))); Value hy2_48012 = ({ const Value t90770[] = {Value(1.36), Value(1.6), Value(nose2_48008)}; call(G.mix21_6101, undefined, t90770, uint32_t(3)); });
if ((less(t_48004, Value(0.85), 0) || less(t_48004, Value(4.25), 1))) {
(void)({ double t90772 = (num(X_47998) - (dir_48002 * 0.22)); f6116(m3_48010, Value(t90772), Value((Jmin((y02_47999 + 0.06), 1.9) + (0.035 * num(({ const Value t90771[] = {t_48004, Value((less(t_48004, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6077, undefined, t90771, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_48007)) {
{
(void)({ double t90773 = (num(hy2_48012) - 0.03); f6116(m3_48010, hx7_48011, Value(t90773), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const double t90774 = (0.1 + (0.25 * nose2_48008)); set(get(m3_48010, NM(892), SITE(58544)), NM(865), Value(t90774), SITE(58545)); t90774; });
(void)({ const double t90775 = (0.06 * nose2_48008); set(get(m3_48010, NM(892), SITE(58546)), NM(245), Value(t90775), SITE(58547)); t90775; });
}
} else {
(void)({ double t90776 = (num(X_47998) - (dir_48002 * 0.34)); Value t90777 = add(y_48006, Value(0.14)); f6116(m3_48010, Value(t90776), t90777, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1023), {made(SHAPE(8), {Value(up6_47997)}), Value(up6_47997), listed({m3_48010}), listed({Value(function(w6218, "", 1, {X_47998, y_48006, G23_47996, Value(down5_48005), show4_48007, hx7_48011, Value(dir_48002), hy2_48012, Value(clu_48003), Value(fresh5_48009), Value(nose2_48008), t_48004}, 2))})});
}
// function 181299
Value w6351(const Call& c) { Globals& G = *now_; (void)c;     Value i_48434 = c[0]; 
return listed({Value((std::cos(((num(i_48434) * num(G.TAU76_6240)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48434) * num(G.TAU76_6240)) / 6.0)) * 0.007))});
}
// blanket 181351
Value f6357(Value p_48456, Value w_48457, Value h4_48458, Value u_48459, double x_48460, double y_48461, Value t_48462) { Globals& G = *now_; 
Value P15_48463 = listed({listed({Value(((-num(w_48457)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48457)) - 0.06)), Value((num(h4_48458) * 0.5))}), listed({Value(((-num(w_48457)) + 0.02)), Value((num(h4_48458) * 0.9))}), listed({Value(((-num(w_48457)) * 0.45)), add(h4_48458, Value(0.015))}), listed({Value(0.0), add(h4_48458, Value(0.03))}), listed({Value((num(w_48457) * 0.5)), add(h4_48458, Value(0.01))}), listed({Value((num(w_48457) - 0.02)), Value((num(h4_48458) * 0.88))}), listed({add(w_48457, Value(0.07)), Value((num(h4_48458) * 0.45))}), listed({add(w_48457, Value(0.12)), Value(0.02)}), listed({Value((num(w_48457) * 0.6)), Value(0.05)}), listed({Value((num(w_48457) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48457)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48457)) * 0.7)), Value(0.01)})}); Value n3_48464 = lengthOf(P15_48463, SITE(59312)); Value Q6_48465 = ({ const Value t92242 = P15_48463; ({ const Value t92243[] = {Value(function(w6358, "", 2, {u_48459, n3_48464, Value(x_48460), t_48462, Value(y_48461)}, 2))}; invoke(t92242, NM(16), SITE(59313), t92243, uint32_t(1)); }); });
(void)({ const Value t92244 = p_48456; ({ const Value t92245[] = {Q6_48465, TX(4666), G.INK14_6241, Value(0.012)}; invoke(t92244, NM(124), SITE(59314), t92245, uint32_t(4)); }); });
if (less(u_48459, Value(0.5), 0)) {
{
(void)({ const Value t92246 = get(p_48456, NM(7), SITE(59315)); invoke(t92246, NM(35), SITE(59316), nullptr, uint32_t(0)); });
(void)({ const Value t92247 = get(p_48456, NM(7), SITE(59317)); const Value t92249 = get(t92247, NM(30), SITE(59318)); const double t92250 = (num(t92249) * (1.0 - (num(u_48459) * 2.0))); set(t92247, NM(30), Value(t92250), SITE(59319)); t92250; });
for (Walk t92251(listed({listed({Value(1.0), Value(7.0), TX(4667)}), listed({Value(0.0), Value(8.0), TX(4378)})})); t92251.next();) { const Value t92252 = listOf(t92251.now()); Value i_48472 = element(t92252, 0.0); Value j_48473 = element(t92252, 1.0); Value c2_48474 = element(t92252, 2.0);
(void)({ const Value t92253 = p_48456; ({ const Value t92254[] = {listed({element(Q6_48465, i_48472), ({ const Value t92255 = element(Q6_48465, (equal(i_48472, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t92256[] = {Value(function(w6359, "", 2, {Q6_48465, i_48472, j_48473}, 2))}; invoke(t92255, NM(16), SITE(59320), t92256, uint32_t(1)); }); }), element(Q6_48465, j_48473)}), c2_48474, Value(0.03)}; invoke(t92253, NM(117), SITE(59321), t92254, uint32_t(3)); }); });
}
for (Walk t92257(listed({Value(3.0), Value(5.0)})); t92257.next();) { Value i_48477 = t92257.now();
(void)({ const Value t92258 = p_48456; ({ const Value t92259[] = {listed({element(Q6_48465, i_48477), listed({Value((num(element(element(Q6_48465, i_48477), 0.0)) * 1.1)), Value((num(element(element(Q6_48465, i_48477), 1.0)) * 0.35))})}), TX(4668), Value(0.02)}; invoke(t92258, NM(117), SITE(59322), t92259, uint32_t(3)); }); });
}
(void)({ const Value t92260 = p_48456; ({ const Value t92261[] = {TX(4669), Value(0.0), Value((num(h4_48458) * 0.3)), Value(0.085), TX(4667), TX(11), Value(600.0)}; invoke(t92260, NM(174), SITE(59323), t92261, uint32_t(7)); }); });
(void)({ const Value t92262 = get(p_48456, NM(7), SITE(59324)); invoke(t92262, NM(40), SITE(59325), nullptr, uint32_t(0)); });
}
}
{ double i_48478 = 0.0;
for (; (i_48478 < 6.0); (i_48478 = (i_48478 + 1.0))) {
(void)({ const Value t92264 = p_48456; ({ const Value t92265[] = {listed({listed({Value(({ double t92266 = (num(element(element(Q6_48465, 8.0), 0.0)) - 0.02); (t92266 - (i_48478 * 0.03)); })), element(element(Q6_48465, 8.0), 1.0)}), listed({Value(({ double t92267 = (num(element(element(Q6_48465, 8.0), 0.0)) - 0.02); (t92267 - (i_48478 * 0.03)); })), Value((num(element(element(Q6_48465, 8.0), 1.0)) - 0.03))})}), TX(4667), Value(0.008)}; invoke(t92264, NM(117), SITE(59326), t92265, uint32_t(3)); }); });
} }
return undefined;
}
// function 182043
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48616 = c.fn->held_()[0]; const double t1_48611 = num(c.fn->held_()[1]); const Value G23_48608 = c.fn->held_()[2]; const Value f3_48613 = c.fn->held_()[3];  Value p_48627 = c[0]; 
double j_48628 = (0.012 * std::sin((num(t_48616) * 34.0)));
if (less(t_48616, Value(t1_48611), 1)) {
{
for (Walk t92685(listed({listed({add(get(G23_48608, NM(166), SITE(59549)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G23_48608, NM(166), SITE(59550))) - 0.1)), Value(0.015)}), listed({add(get(f3_48613, NM(7), SITE(59551)), Value(0.5)), Value(0.018)})})); t92685.next();) { const Value t92686 = listOf(t92685.now()); Value q2_48629 = element(t92686, 0.0); Value b_48630 = element(t92686, 1.0);
(void)({ const Value t92687 = p_48627; ({ const Value t92688[] = {listed({listed({q2_48629, Value(0.0)}), listed({add(q2_48629, Value(0.06)), Value(0.0)}), listed({add(q2_48629, Value(0.04)), Value((num(b_48630) * 2.0))})}), TX(1831), G.INK14_6241, Value(0.006)}; invoke(t92687, NM(124), SITE(59552), t92688, uint32_t(4)); }); });
}
(void)({ const Value t92689 = p_48627; ({ const Value t92690[] = {Value((({ Value t92691 = get(f3_48613, NM(7), SITE(59553)); (num(t92691) - num(get(f3_48613, NM(61), SITE(59554)))); }) - 0.1)), Value(0.03), Value(function(w6416, "", 1, {}, 2))}; invoke(t92689, NM(638), SITE(59555), t92690, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92692[] = {t_48616, Value(1.0), Value(12.4)}; call(G.on7_6243, undefined, t92692, uint32_t(3)); }))) {
(void)({ const Value t92693 = p_48627; ({ const Value t92694[] = {Value((num(get(G23_48608, NM(166), SITE(59556))) - 0.5)), add(get(G23_48608, NM(2419), SITE(59557)), Value(0.02)), Value(function(w6417, "", 1, {Value(j_48628)}, 2))}; invoke(t92693, NM(638), SITE(59558), t92694, uint32_t(3)); }); });
}
return undefined;
}
// fx 182064
Value w6424(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48647 = c.fn->held_()[0]; const bool v_48638 = truthy(c.fn->held_()[1]); const Value G23_48637 = c.fn->held_()[2]; const Value d_48635 = c.fn->held_()[3]; const double dx_48648 = num(c.fn->held_()[4]); const double dead2_48640 = num(c.fn->held_()[5]);  Value x__48653 = c[0]; Value V5_48654 = c[1]; 
if ((less(t_48647, Value(4.5), 0) || !v_48638)) {
(void)({ const Value t92716[] = {x__48653, V5_48654, G23_48637, get(d_48635, NM(532), SITE(59583)), t_48647, Value(dx_48648), (v_48638 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48638 ? (0.7 * (1.0 - num(({ const Value t92717[] = {t_48647, Value(2.5), Value(4.5)}; call(G.S37_6242, undefined, t92717, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6274, undefined, t92716, uint32_t(8)); });
}
if (truthy(({ const bool t92719 = !v_48638; !t92719 ? Value(t92719) : ({ const Value t92718[] = {t_48647, Value((dead2_48640 + 0.5)), Value(4.0)}; call(G.on7_6243, undefined, t92718, uint32_t(3)); }); }))) {
(void)({ const Value t92720[] = {x__48653, ({ const Value t92721 = V5_48654; ({ const Value t92722[] = {Value(((num(get(G23_48637, NM(166), SITE(59584))) - 0.3) + dx_48648))}; invoke(t92721, NM(481), SITE(59585), t92722, uint32_t(1)); }); }), Value(({ Value t92723 = get(V5_48654, NM(8), SITE(59586)); (num(t92723) - (0.05 * num(get(V5_48654, NM(152), SITE(59587))))); })), get(V5_48654, NM(152), SITE(59588)), t_48647, Value(14.0), Value(0.8)}; call(G.sparks2_6062, undefined, t92720, uint32_t(7)); });
}
return undefined;
}
// function 182247
Value w6493(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value t_48849 = c.fn->held_()[1]; const double hit3_48841 = num(c.fn->held_()[2]);  Value p_48857 = c[0]; 
return ({ const Value t93040[] = {p_48857, get(P15_48839, NM(568), SITE(59830)), f6489(t_48849, hit3_48841), Value(0.0)}; call(G.mesh2_2514, undefined, t93040, uint32_t(4)); });
}
// view 182298
Value w6510(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48905 = truthy(c.fn->held_()[0]); const Value X_48906 = c.fn->held_()[1];  Value t_48908 = c[0]; 
return (truthy(({ const bool t93112 = v_48905; !t93112 ? Value(t93112) : ({ const Value t93111[] = {t_48908, Value(4.2), Value(7.6)}; call(G.on7_6243, undefined, t93111, uint32_t(3)); }); })) ? listed({add(X_48906, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48906, Value(0.35)), Value(1.15), Value(1.55)}));
}
// at 182743
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49260 = num(c.fn->held_()[0]); const Value clear2_49261 = c.fn->held_()[1]; const Value c2_49258 = c.fn->held_()[2]; const Value G23_49259 = c.fn->held_()[3]; const Value d_49262 = c.fn->held_()[4]; const Value i_49263 = c.fn->held_()[5];  Value t_49264 = c[0]; 
Value y_49265 = ({ const Value t93805[] = {Value(y02_49260), clear2_49261, ({ const Value t93806[] = {t_49264, Value(0.25), Value(2.5)}; call(G.S39_6300, undefined, t93806, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93805, uint32_t(3)); }); double dx_49266 = (1.05 * num(({ const Value t93807[] = {t_49264, Value(2.9), Value(4.3)}; call(G.S39_6300, undefined, t93807, uint32_t(3)); }))); Value h4_49267 = f6590(c2_49258, G23_49259, y_49265, dx_49266, (less(t_49264, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49264) * 9.0)))) : 0.0)); double swing3_49268 = (less(t_49264, Value(2.9), 1) ? ({ double t93808 = (0.05 * std::sin(((num(t_49264) - 2.9) * 5.0))); (t93808 * std::exp(((-(num(t_49264) - 2.9)) * 0.7))); }) : 0.0); Value m3_49269 = ({ Value t93812 = get(c2_49258, NM(425), SITE(60296)); Value t93813 = listed({listed({Value(0.0), ({ Value t93811 = get(h4_49267, NM(481), SITE(60297)); add(t93811, Value((num(d_49262) * num(({ const Value t93809[] = {Value(0.72), Value(0.62), ({ const Value t93810[] = {t_49264, Value(2.5), Value(2.9)}; call(G.S39_6300, undefined, t93810, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93809, uint32_t(3)); }))))); }), (less(t_49264, Value(2.6), 0) ? TX(622) : TX(1387))})}); f6115(t_49264, t93812, t93813, made(SHAPE(273), {Value((-num(d_49262)))})); });
if (less(t_49264, Value(2.6), 0)) {
(void)({ Value t93815 = ({ Value t93814 = get(h4_49267, NM(481), SITE(60298)); add(t93814, Value((num(d_49262) * 0.42))); }); f6116(m3_49269, t93815, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49264) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93816 = ((less(t_49264, Value(2.9), 1) && less(t_49264, Value(4.3), 0)) ? Value(((-num(t_49264)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49269, NM(784), t93816, SITE(60299)); t93816; });
if (less(t_49264, Value(4.4), 1)) {
{
(void)({ const Value t93817 = TX(1213); set(m3_49269, NM(361), t93817, SITE(60300)); t93817; });
}
}
}
}
return made(SHAPE(1134), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1246)}), listed({m3_49269}), listed({Value(function(w6596, "", 1, {h4_49267, i_49263, Value(swing3_49268), c2_49258}, 2))}), Value(less(y_49265, Value((num(clear2_49261) - 0.02)), 0))});
}
// pipe4 182790
Value f6608(Value c2_49311) { Globals& G = *now_; 
const Value t93881 = c2_49311; needObject(t93881); Value G23_49312 = get(t93881, NM(678), SITE(60330)); bool lift6_49313 = equal(get(c2_49311, NM(425), SITE(60331)), TX(3161)); double up6_49314 = (lift6_49313 ? 1.55 : 0.0); double F6_49315 = (lift6_49313 ? 0.0 : (-G.DEEP5_6048)); double X_49316 = (lift6_49313 ? (({ Value t93882 = get(get(G23_49312, NM(158), SITE(60332)), NM(7), SITE(60333)); (num(t93882) - num(get(get(G23_49312, NM(158), SITE(60334)), NM(61), SITE(60335)))); }) - 0.02) : (num(get(G23_49312, NM(186), SITE(60336))) - 1.25)); double y02_49317 = (num(add(Value(up6_49314), get(G23_49312, NM(813), SITE(60337)))) - 0.08); double mx_49318 = (X_49316 + 0.75); Value HITS_49319 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_49316 + 0.3)), Value((lift6_49313 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_49311, NM(425), SITE(60338)), TX(4241)})}), ({ Arr* t93883 = array(3); spread(t93883, ({ const Value t93884[] = {HITS_49319, TX(4246)}; call(G.cue_6082, undefined, t93884, uint32_t(2)); })); t93883->push(listed({Value(1.28), TX(4247)})); spread(t93883, ({ const Value t93885[] = {({ const Value t93886[] = {Value(2.82), Value(4.6)}; call(G.backs2_6078, undefined, t93886, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93885, uint32_t(2)); })); Value{t93883}; }), Value(function(w6609, "at", 1, {c2_49311, Value(mx_49318), Value(F6_49315), Value(y02_49317), Value(X_49316), HITS_49319, Value(up6_49314), Value(lift6_49313)}, 0))});
}
Value w6608(const Call& c) { (void)c;  return Value(f6608(c[0])); }
// at 185455
Value w6698(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49720 = num(c.fn->held_()[0]); const Value a2_49716 = c.fn->held_()[1]; const Value w_49721 = c.fn->held_()[2]; const Value q2_49715 = c.fn->held_()[3]; const Value c2_49711 = c.fn->held_()[4]; const Value G23_49714 = c.fn->held_()[5]; const Value d_49712 = c.fn->held_()[6]; const double t1_49718 = num(c.fn->held_()[7]); const double t2_49719 = num(c.fn->held_()[8]); const Value go4_49722 = c.fn->held_()[9]; const double bank7_49717 = num(c.fn->held_()[10]); const Value P15_49713 = c.fn->held_()[11]; const Value foot8_49724 = c.fn->held_()[12];  Value t_49727 = c[0]; 
Value y_49728 = (less(t_49727, Value(walk6_49720), 0) ? made(SHAPE(1079), {TX(3155), add(a2_49716, Value(0.1)), Value(1.0), TX(509), t_49727}) : ({ const Value t94609 = w_49721; ({ const Value t94610[] = {t_49727}; invoke(t94609, NM(81), SITE(60836), t94610, uint32_t(1)); }); })); Value s2_49729 = made(SHAPE(1079), {get(q2_49715, NM(425), SITE(60837)), add(a2_49716, Value(1.05)), Value((-1.0)), TX(509), t_49727}); Value o_49730 = ({ const Value t94611[] = {q2_49715, c2_49711, t_49727, Value(99.0)}; call(G.props_6395, undefined, t94611, uint32_t(4)); }); Value z_49731 = ({ const Value t94612[] = {G23_49714, get(d_49712, NM(302), SITE(60838)), t_49727}; call(G.see2_6400, undefined, t94612, uint32_t(3)); });
if (truthy(({ const Value t94613 = y_49728; !truthy(t94613) ? t94613 : Value(less(t_49727, Value(walk6_49720), 3)); }))) {
(void)({ const double t94614 = 1.0; set(y_49728, NM(522), Value(t94614), SITE(60839)); t94614; });
}
Value it_49732 = Value(array());
if (less(t_49727, Value(walk6_49720), 0)) {
{
(void)({ const Value t94615 = it_49732; ({ const Value t94616[] = {f6694(y_49728, s2_49729, t_49727, Value(t1_49718), TX(3344)), f6694(s2_49729, y_49728, t_49727, Value(t2_49719), TX(4879))}; invoke(t94615, NM(2), SITE(60840), t94616, uint32_t(2)); }); });
if (truthy(({ const Value t94617[] = {t_49727, Value((t1_49718 + 1.6)), Value((t2_49719 - 0.6))}; call(G.on11_6387, undefined, t94617, uint32_t(3)); }))) {
{
(void)({ const Value t94618 = TX(509); set(s2_49729, NM(361), t94618, SITE(60841)); t94618; });
(void)({ const Value t94619 = TX(3344); set(s2_49729, NM(84), t94619, SITE(60842)); t94619; });
(void)({ const Value t94620 = made(SHAPE(165), {listed({Value((0.3 + (0.03 * std::sin((num(t_49727) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49729, NM(892), t94620, SITE(60843)); t94620; });
}
}
}
} else {
(void)({ const Value t94621 = (less(t_49727, add(go4_49722, Value(1.0)), 0) ? TX(1265) : TX(1417)); set(s2_49729, NM(361), t94621, SITE(60844)); t94621; });
}
if (truthy(({ const double t94622 = bank7_49717; !truthy(t94622) ? Value(t94622) : Value(less(t_49727, Value((t1_49718 - 0.4)), 0)); }))) {
{
(void)({ const Value t94623 = TX(1380); set(y_49728, NM(361), t94623, SITE(60845)); t94623; });
(void)({ const Value t94624 = TX(1143); set(y_49728, NM(84), t94624, SITE(60846)); t94624; });
}
}
Value g_49733 = f6697(t_49727, G23_49714, go4_49722); Value clerk_49734 = (truthy(bank7_49717) ? ({ Value t94625 = listed({listed({Value(0.0), add(a2_49716, Value(0.62)), TX(509), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49716, Value(0.62)), TX(509), made(SHAPE(182), {TX(1143)})}), listed({Value(4.2), add(get(P15_49713, NM(526), SITE(60847)), Value(0.6)), TX(509)})}); f6115(t_49727, TX(4875), t94625, made(SHAPE(1029), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1161), {made(SHAPE(1167), {g_49733, Value((num(g_49733) / num(get(get(G23_49714, NM(149), SITE(60848)), NM(61), SITE(60849))))), Value((num(g_49733) / num(get(get(G23_49714, NM(149), SITE(60850)), NM(61), SITE(60851))))), Value(0.0), Value((less(t_49727, go4_49722, 1) && !truthy(foot8_49724))), Value(((less(t_49727, get(w_49721, NM(174), SITE(60852)), 1) && !truthy(foot8_49724)) ? 1.0 : 0.0))}), ({ Arr* t94626 = array(5); spread(t94626, get(o_49730, NM(2426), SITE(60853))); spread(t94626, (truthy(({ const Value t94628 = foot8_49724; !truthy(t94628) ? t94628 : Value(less(t_49727, get(w_49721, NM(174), SITE(60854)), 1)); })) ? listed({({ const Value t94627[] = {TX(3155), G23_49714, t_49727, g_49733}; call(G.leads_6403, undefined, t94627, uint32_t(4)); })}) : Value(array()))); spread(t94626, (truthy(({ const Value t94629 = clerk_49734; !truthy(t94629) ? t94629 : Value(less(t_49727, Value(4.2), 0)); })) ? listed({clerk_49734}) : Value(array()))); t94626->push(s2_49729); spread(t94626, (truthy(y_49728) ? listed({y_49728}) : Value(array()))); Value{t94626}; }), get(o_49730, NM(158), SITE(60855)), get(z_49731, NM(433), SITE(60856)), ({ Arr* t94630 = array(3); t94630->push(Value(function(w6699, "", 1, {g_49733, G23_49714, d_49712, t_49727}, 2))); spread(t94630, get(o_49730, NM(149), SITE(60857))); spread(t94630, ({ const Value t94631 = it_49732; ({ const Value t94632[] = {global(NM(332), SITE(60858))}; invoke(t94631, NM(70), SITE(60859), t94632, uint32_t(1)); }); })); Value{t94630}; })});
}
// CRASH2 191376
Value f6791(double held6_50121) { 
return made(SHAPE(1194), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4247), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4722), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6792, "back", 3, {Value(held6_50121)}, 2)), Value(function(w6795, "live", 3, {Value(held6_50121)}, 2)), Value(function(w6797, "over", 1, {Value(held6_50121)}, 2))});
}
// hud 198212
Value f6910(Value t_50488) { Globals& G = *now_; 
bool st6_50489 = equal(get(G.S43_6810, NM(1230), SITE(63233)), TX(52)); Value ph_50490 = get(t_50488, NM(1913), SITE(63234)); Value tn_50491 = get(get(G.S43_6810, NM(1146), SITE(63235)), NM(2359), SITE(63236)); bool asleep_50492 = (!less(get(t_50488, NM(2543), SITE(63237)), Value(0.0), 1) && !(std::fabs(num(get(t_50488, NM(1992), SITE(63238)))) > 4.0)); Value waits_50493 = ({ const bool t97071 = (asleep_50492 && !truthy(({ const Value t97064 = get(G.body2_6784, NM(18), SITE(63239)); ({ const Value t97065[] = {TX(5059)}; invoke(t97064, NM(2097), SITE(63240), t97065, uint32_t(1)); }); }))); !t97071 ? Value(t97071) : ({ const Value t97070 = ({ const Value t97066 = get(G.body2_6784, NM(18), SITE(63241)); ({ const Value t97067[] = {TX(1952)}; invoke(t97066, NM(2097), SITE(63242), t97067, uint32_t(1)); }); }); truthy(t97070) ? t97070 : ({ const Value t97068 = get(G.body2_6784, NM(18), SITE(63243)); ({ const Value t97069[] = {TX(2596)}; invoke(t97068, NM(2097), SITE(63244), t97069, uint32_t(1)); }); }); }); }); Value moving_50494 = (truthy(waits_50493) ? Value(false) : (st6_50489 ? ({ const bool t97082 = ((less(ph_50490, Value(1.0), 3) && less(ph_50490, Value(3.0), 2)) && !truthy(get(get(G.S43_6810, NM(563), SITE(63245)), NM(555), SITE(63246)))); t97082 ? Value(t97082) : ({ const Value t97081 = ({ const Value t97078 = ({ const bool t97074 = (!truthy(ph_50490) && !truthy(G.sheet9_7036)); !t97074 ? Value(t97074) : ({ const Value t97072 = get(G.body2_6784, NM(18), SITE(63247)); ({ const Value t97073[] = {TX(5059)}; invoke(t97072, NM(2097), SITE(63248), t97073, uint32_t(1)); }); }); }); !truthy(t97078) ? t97078 : Value(!truthy(({ Value t97076; t97076 = ({ const Value t97077 = get(G.S43_6810, NM(654), SITE(63249)); if (t97077.none()) goto L97075; get(t97077, NM(2627), SITE(63250)); }); L97075: t97076; }))); }); !truthy(t97081) ? t97081 : Value((({ Value t97080 = ({ const Value t97079 = global(NM(218), SITE(63251)); invoke(t97079, NM(219), SITE(63252), nullptr, uint32_t(0)); }); (num(t97080) - num(G.woke_6993)); }) > 5000.0)); }); }) : Value(((less(get(t_50488, NM(1992), SITE(63253)), Value(4.0), 1) || less(get(G.S43_6810, NM(2027), SITE(63254)), Value(0.1), 1)) || (((equal(get(G.S43_6810, NM(545), SITE(63255)), TX(3063)) && !truthy(G.sheet9_7036)) && (({ Value t97084 = ({ const Value t97083 = global(NM(218), SITE(63256)); invoke(t97083, NM(219), SITE(63257), nullptr, uint32_t(0)); }); (num(t97084) - num(G.woke_6993)); }) > 5000.0)) && !truthy(({ Value t97086; t97086 = ({ const Value t97087 = get(G.S43_6810, NM(654), SITE(63258)); if (t97087.none()) goto L97085; get(t97087, NM(2325), SITE(63259)); }); L97085: t97086; })))))));
(void)({ const Value t97088 = get(G.body2_6784, NM(18), SITE(63260)); ({ const Value t97089[] = {TX(5196), Value(!!truthy(({ const bool t97090 = !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))); !t97090 ? Value(t97090) : moving_50494; })))}; invoke(t97088, NM(19), SITE(63261), t97089, uint32_t(2)); }); });
(void)({ const Value t97091 = get(G.body2_6784, NM(18), SITE(63262)); ({ const Value t97092[] = {TX(5254), Value(!!truthy(G.sheet9_7036))}; invoke(t97091, NM(19), SITE(63263), t97092, uint32_t(2)); }); });
if (truthy(({ const Value t97098 = ({ const Value t97095 = ({ const Value t97094 = ({ const Value t97093 = get(G.pad2_7200, NM(220), SITE(63264)); !truthy(t97093) ? t97093 : Value(less(get(t_50488, NM(1992), SITE(63265)), Value(15.0), 1)); }); !truthy(t97094) ? t97094 : Value(!less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t97095) ? t97095 : Value(!truthy(get(G.tour_7129, NM(2540), SITE(63266)))); }); !truthy(t97098) ? t97098 : Value(less(({ const Value t97096 = G.store4_5170; ({ const Value t97097[] = {TX(5255), Value(0.0)}; invoke(t97096, NM(75), SITE(63267), t97097, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t97099[] = {TX(5256), TX(5256), TX(5256)}; call(G.nudge_6943, undefined, t97099, uint32_t(3)); });
}
(void)({ const Value t97100 = get(G.body2_6784, NM(18), SITE(63268)); ({ const Value t97101[] = {TX(2005), Value(less(get(t_50488, NM(1992), SITE(63269)), Value(4.0), 1))}; invoke(t97100, NM(19), SITE(63270), t97101, uint32_t(2)); }); });
(void)({ const Value t97102 = get(G.body2_6784, NM(18), SITE(63271)); ({ const Value t97103[] = {TX(5257), Value(!!asleep_50492)}; invoke(t97102, NM(19), SITE(63272), t97103, uint32_t(2)); }); });
(void)({ const Value t97104 = get(G.body2_6784, NM(18), SITE(63273)); ({ const Value t97105[] = {TX(5258), Value((!(std::fabs(num(get(t_50488, NM(1992), SITE(63274)))) > 4.0) && !(st6_50489 && less(ph_50490, Value(0.0), 1))))}; invoke(t97104, NM(19), SITE(63275), t97105, uint32_t(2)); }); });
(void)f6859();
(void)f6860();
(void)f6861();
(void)({ const Value t97106 = get(G.body2_6784, NM(18), SITE(63276)); ({ const Value t97107[] = {TX(5259), Value((equal(get(get(G.S43_6810, NM(2548), SITE(63277)), NM(2549), SITE(63278)), Value(0.0)) || ({ double t97112 = ({ Value t97108 = get(t_50488, NM(2001), SITE(63279)); Value t97109 = get(t_50488, NM(2008), SITE(63280)); Jmin(Jmin(num(t97108), num(t97109)), num(get(t_50488, NM(1845), SITE(63281)))); }); (t97112 > (truthy(({ const Value t97110 = get(G.body2_6784, NM(18), SITE(63282)); ({ const Value t97111[] = {TX(5259)}; invoke(t97110, NM(2097), SITE(63283), t97111, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t97106, NM(19), SITE(63284), t97107, uint32_t(2)); }); });
(void)({ const Value t97113[] = {t_50488}; call(G.bottled_7233, undefined, t97113, uint32_t(1)); });
if ((!G.drove_7092 && less(get(t_50488, NM(1992), SITE(63285)), Value(20.0), 1))) {
{
(void)(G.drove_7092 = true);
Value k_50505 = ({ const Value t97114 = G.store4_5170; ({ const Value t97115[] = {TX(5260), Value(0.0)}; invoke(t97114, NM(75), SITE(63286), t97115, uint32_t(2)); }); });
if (less(k_50505, Value(G.LEARN_7090), 0)) {
(void)({ const Value t97116 = G.store4_5170; ({ const Value t97117[] = {TX(5260), add(k_50505, Value(1.0))}; invoke(t97116, NM(76), SITE(63287), t97117, uint32_t(2)); }); });
}
}
}
Value tips_50495 = get(get(G.S43_6810, NM(2548), SITE(63288)), NM(63), SITE(63289)); Value light5_50496 = get(get(G.S43_6810, NM(2548), SITE(63290)), NM(189), SITE(63291));
if (truthy(({ const Value t97118 = G.cranking_6970; !truthy(t97118) ? t97118 : Value(less(get(t_50488, NM(2543), SITE(63292)), Value(0.0), 1)); }))) {
(void)({ const Value t97119[] = {Value(false)}; call(G.crank7_6971, undefined, t97119, uint32_t(1)); });
}
if (((((((((st6_50489 && equal(ph_50490, Value(0.0))) && less(get(t_50488, NM(2543), SITE(63293)), Value(0.0), 1)) && !equal(get(t_50488, NM(38), SITE(63294)), Value(1.0))) && less(get(t_50488, NM(38), SITE(63295)), Value(0.0), 3)) && !truthy(get(t_50488, NM(2608), SITE(63296)))) && less(get(G.S43_6810, NM(392), SITE(63297)), Value(0.4), 1)) && !truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) && ({ Value t97122 = ({ const Value t97120 = global(NM(218), SITE(63298)); invoke(t97120, NM(219), SITE(63299), nullptr, uint32_t(0)); }); less(t97122, ({ const Value t97121 = get(G.S43_6810, NM(177), SITE(63300)); truthy(t97121) ? t97121 : Value(0.0); }), 1); }))) {
{
(void)({ Value t97125 = G.S43_6810; ({ const Value t97124 = add(({ const Value t97123 = global(NM(218), SITE(63301)); invoke(t97123, NM(219), SITE(63302), nullptr, uint32_t(0)); }), Value(600.0)); set(t97125, NM(177), t97124, SITE(63303)); t97124; }); });
(void)({ const Value t97126 = G.host4_6791; ({ const Value t97127[] = {TX(5200), made(SHAPE(107), {Value((less(get(t_50488, NM(38), SITE(63304)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t97126, NM(2539), SITE(63305), t97127, uint32_t(2)); }); });
}
}
bool dead2_50497 = less(get(t_50488, NM(2001), SITE(63306)), Value(0.0), 2); bool idle5_50498 = (!less(get(t_50488, NM(2543), SITE(63307)), Value(0.0), 1) && !dead2_50497);
(void)({ const Value t97128 = get(G.body2_6784, NM(18), SITE(63308)); ({ const Value t97129[] = {TX(5261), Value(!!dead2_50497)}; invoke(t97128, NM(19), SITE(63309), t97129, uint32_t(2)); }); });
(void)({ const Value t97130 = get(G.body2_6784, NM(18), SITE(63310)); ({ const Value t97131[] = {TX(5262), Value(!less(get(t_50488, NM(449), SITE(63311)), Value(0.0), 1))}; invoke(t97130, NM(19), SITE(63312), t97131, uint32_t(2)); }); });
(void)({ const Value t97132 = get(G.body2_6784, NM(18), SITE(63313)); ({ const Value t97133[] = {TX(117), Value(((!st6_50489 && less(get(t_50488, NM(2628), SITE(63314)), Value(30.0), 0)) && less(get(t_50488, NM(1992), SITE(63315)), Value(3.0), 0)))}; invoke(t97132, NM(19), SITE(63316), t97133, uint32_t(2)); }); });
(void)({ const Value t97135 = get(({ const Value t97134[] = {TX(5105)}; call(G.__6783, undefined, t97134, uint32_t(1)); }), NM(18), SITE(63317)); ({ const Value t97136[] = {TX(3561), Value(!!(idle5_50498 && !truthy(G.cranking_6970)))}; invoke(t97135, NM(19), SITE(63318), t97136, uint32_t(2)); }); });
if (less(get(t_50488, NM(737), SITE(63319)), Value(0.0), 1)) {
{
double m3_50506 = Jround((Jmin(0.97, num(get(t_50488, NM(737), SITE(63320)))) * 100.0));
if (!equal(Value(m3_50506), get(G.S43_6810, NM(1002), SITE(63321)))) {
{
(void)({ const double t97137 = m3_50506; set(G.S43_6810, NM(1002), Value(t97137), SITE(63322)); t97137; });
(void)({ Value t97140 = get(({ const Value t97138[] = {TX(5263)}; call(G.__6783, undefined, t97138, uint32_t(1)); }), NM(22), SITE(63323)); ({ const Value t97139 = add(Value(m3_50506), TX(5114)); set(t97140, NM(2096), t97139, SITE(63324)); t97139; }); });
}
}
}
}
if (idle5_50498) {
{
(void)({ Value t97141 = G.slotA_7205; f6907(t97141, (less(get(t_50488, NM(449), SITE(63325)), Value(0.0), 1) ? TX(5264) : TX(5265))); });
(void)({ const bool t97142 = false; set(G.slotA_7205, NM(2613), Value(t97142), SITE(63326)); t97142; });
(void)({ const Value t97143 = get(G.slotA_7205, NM(18), SITE(63327)); ({ const Value t97144[] = {TX(5130), Value(!less(get(t_50488, NM(449), SITE(63328)), Value(0.0), 1))}; invoke(t97143, NM(19), SITE(63329), t97144, uint32_t(2)); }); });
}
} else {
if ((st6_50489 && equal(ph_50490, Value(0.0)))) {
{
(void)f6907(G.slotA_7205, TX(5266));
(void)({ Value t97146 = G.slotA_7205; ({ const bool t97145 = less(get(t_50488, NM(2001), SITE(63330)), Value(0.0), 2); set(t97146, NM(2613), Value(t97145), SITE(63331)); t97145; }); });
(void)({ const Value t97147 = get(G.slotA_7205, NM(18), SITE(63332)); ({ const Value t97148[] = {TX(5130), Value((!!truthy(tips_50495) && equal(({ const Value t97149[] = {t_50488}; call(G.warmth_6853, undefined, t97149, uint32_t(1)); }), Value(0.0))))}; invoke(t97147, NM(19), SITE(63333), t97148, uint32_t(2)); }); });
}
} else {
{
(void)f6907(G.slotA_7205, TX(5267));
(void)({ const bool t97150 = st6_50489; set(G.slotA_7205, NM(2613), Value(t97150), SITE(63334)); t97150; });
(void)({ const Value t97151 = get(G.slotA_7205, NM(18), SITE(63335)); ({ const Value t97152[] = {TX(5130)}; invoke(t97151, NM(2593), SITE(63336), t97152, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t97154 = (!idle5_50498 && !(st6_50489 && equal(ph_50490, Value(0.0)))); !t97154 ? Value(t97154) : ({ const Value t97153[] = {t_50488}; call(G.isHand_6965, undefined, t97153, uint32_t(1)); }); }))) {
{
(void)({ Value t97155 = G.slotA_7205; f6907(t97155, call(G.handName_6908, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t97156 = false; set(G.slotA_7205, NM(2613), Value(t97156), SITE(63337)); t97156; });
}
}
(void)({ Value t97158 = G.slotA_7205; ({ const bool t97157 = (((st6_50489 && less(ph_50490, Value(0.0), 1)) && !idle5_50498) || (!!truthy(get(get(G.S43_6810, NM(1146), SITE(63338)), NM(411), SITE(63339))) && less(get(t_50488, NM(1992), SITE(63340)), Value(4.0), 1))); set(t97158, NM(1167), Value(t97157), SITE(63341)); t97157; }); });
Value am_50499 = call(G.auto2_6985, undefined, nullptr, uint32_t(0)); bool bot_50500 = (less(get(tn_50491, NM(2304), SITE(63342)), Value(0.0), 1) && !truthy(get(get(G.S43_6810, NM(1146), SITE(63343)), NM(411), SITE(63344))));
(void)({ Value t97164 = G.up5_7207; ({ const Value t97163 = ({ const Value t97162 = ({ const bool t97161 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63345)), NM(411), SITE(63346))); t97161 ? Value(t97161) : ({ const Value t97160 = ({ const Value t97159 = am_50499; !truthy(t97159) ? t97159 : Value(less(get(t_50488, NM(38), SITE(63347)), Value(0.0), 1)); }); !truthy(t97160) ? t97160 : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); }); }); truthy(t97162) ? t97162 : Value(((idle5_50498 && !truthy(G.cranking_6970)) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))))); }); set(t97164, NM(1167), t97163, SITE(63348)); t97163; }); });
(void)({ Value t97166 = G.nosBox_7208; ({ const bool t97165 = (!bot_50500 || ((idle5_50498 && !truthy(G.cranking_6970)) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))))); set(t97166, NM(1167), Value(t97165), SITE(63349)); t97165; }); });
(void)({ Value t97170 = ({ const Value t97168[] = {TX(5268)}; call(G.__6783, undefined, t97168, uint32_t(1)); }); ({ const Value t97169 = ({ const Value t97167 = get(G.up5_7207, NM(1167), SITE(63350)); !truthy(t97167) ? t97167 : get(G.nosBox_7208, NM(1167), SITE(63351)); }); set(t97170, NM(1167), t97169, SITE(63352)); t97169; }); });
bool ch2_50501 = (st6_50489 && less(get(get(get(G.S43_6810, NM(1146), SITE(63353)), NM(1565), SITE(63354)), NM(2629), SITE(63355)), Value(0.0), 1));
if (truthy(get(G.pad2_7200, NM(220), SITE(63356)))) {
{
(void)({ const Value t97171[] = {G.slotA_7205, (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? ((st6_50489 && equal(ph_50490, Value(0.0))) ? TX(5228) : TX(3366)) : (idle5_50498 ? TX(4879) : ((st6_50489 && equal(ph_50490, Value(0.0))) ? TX(5228) : (st6_50489 ? TX(2) : TX(4879)))))}; call(G.hint2_7202, undefined, t97171, uint32_t(2)); });
(void)({ const Value t97172[] = {G.slotB_7206, (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? TX(3003) : (idle5_50498 ? TX(4879) : ((ch2_50501 && less(ph_50490, Value(2.0), 3)) ? TX(3366) : TX(3003))))}; call(G.hint2_7202, undefined, t97172, uint32_t(2)); });
}
}
if (idle5_50498) {
{
(void)({ Value t97173 = G.slotB_7206; f6907(t97173, (less(get(t_50488, NM(2630), SITE(63357)), Value(0.0), 1) ? TX(5269) : (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))); });
(void)({ const bool t97174 = false; set(G.slotB_7206, NM(2613), Value(t97174), SITE(63358)); t97174; });
(void)({ const Value t97175 = get(G.slotB_7206, NM(18), SITE(63359)); ({ const Value t97176[] = {TX(149)}; invoke(t97175, NM(307), SITE(63360), t97176, uint32_t(1)); }); });
}
} else {
{
(void)({ Value t97178 = G.slotB_7206; f6907(t97178, ((ch2_50501 && less(ph_50490, Value(2.0), 3)) ? (equal(get(t_50488, NM(1930), SITE(63362)), Value(1.0)) ? TX(5272) : (equal(get(t_50488, NM(1930), SITE(63361)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t97177[] = {t_50488, am_50499}; call(G.lower_7217, undefined, t97177, uint32_t(2)); }))); });
(void)({ const Value t97179 = get(G.slotB_7206, NM(18), SITE(63363)); ({ const Value t97180[] = {TX(149), Value(!!((((!!truthy(tips_50495) && ch2_50501) && equal(ph_50490, Value(3.0))) && equal(get(t_50488, NM(1930), SITE(63364)), Value(0.0))) && ({ Value t97181 = get(t_50488, NM(1992), SITE(63365)); less(t97181, get(get(get(G.S43_6810, NM(1146), SITE(63366)), NM(1565), SITE(63367)), NM(2629), SITE(63368)), 0); })))}; invoke(t97179, NM(19), SITE(63369), t97180, uint32_t(2)); }); });
(void)({ Value t97187 = G.slotB_7206; ({ const Value t97186 = ({ const Value t97185 = ({ const bool t97183 = ((ch2_50501 && less(ph_50490, Value(2.0), 3)) && less(get(t_50488, NM(1930), SITE(63370)), Value(0.0), 1)); t97183 ? Value(t97183) : ({ const Value t97182 = am_50499; !truthy(t97182) ? t97182 : Value(less(get(t_50488, NM(38), SITE(63371)), Value(0.0), 0)); }); }); truthy(t97185) ? t97185 : ({ const Value t97184[] = {t_50488}; call(G.noBack_6979, undefined, t97184, uint32_t(1)); }); }); set(t97187, NM(2613), t97186, SITE(63372)); t97186; }); });
}
}
if (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))) {
{
Value k_50507 = ({ const Value t97188[] = {TX(5224)}; call(G.__6783, undefined, t97188, uint32_t(1)); }); bool pw_50508 = less(get(t_50488, NM(449), SITE(63373)), Value(0.0), 1);
(void)f6907(k_50507, (((dead2_50497 && !truthy(get(G.S43_6810, NM(654), SITE(63378)))) && !truthy(get(G.tour_7129, NM(2540), SITE(63379)))) ? ((st6_50489 && less(get(get(G.S43_6810, NM(2548), SITE(63374)), NM(2549), SITE(63375)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50488, NM(2630), SITE(63377)), Value(0.0), 1) ? TX(5269) : ((!pw_50508 && !truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50488, NM(2543), SITE(63376)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))))));
(void)({ const Value t97189 = get(k_50507, NM(18), SITE(63380)); ({ const Value t97190[] = {TX(5130), Value((!pw_50508 || !less(get(t_50488, NM(2543), SITE(63381)), Value(0.0), 1)))}; invoke(t97189, NM(19), SITE(63382), t97190, uint32_t(2)); }); });
(void)({ const Value t97191 = get(k_50507, NM(18), SITE(63383)); ({ const Value t97192[] = {TX(149), Value(less(get(t_50488, NM(2630), SITE(63384)), Value(0.0), 1))}; invoke(t97191, NM(19), SITE(63385), t97192, uint32_t(2)); }); });
bool burn2_50509 = ((st6_50489 && equal(ph_50490, Value(0.0))) && !truthy(call(G.weak_6968, undefined, nullptr, uint32_t(0))));
(void)({ Value t97194 = G.slotA_7205; ({ const bool t97193 = (!burn2_50509 && !((ch2_50501 && less(ph_50490, Value(2.0), 3)) && less(ph_50490, Value(4.0), 0))); set(t97194, NM(1167), Value(t97193), SITE(63386)); t97193; }); });
if (burn2_50509) {
{
(void)f6907(G.slotA_7205, TX(5266));
(void)({ Value t97196 = G.slotA_7205; ({ const bool t97195 = less(get(t_50488, NM(2001), SITE(63387)), Value(0.0), 2); set(t97196, NM(2613), Value(t97195), SITE(63388)); t97195; }); });
(void)({ const Value t97197 = get(G.slotA_7205, NM(18), SITE(63389)); ({ const Value t97198[] = {TX(5130), Value((!!truthy(tips_50495) && less(({ const Value t97199[] = {t_50488}; call(G.warmth_6853, undefined, t97199, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t97197, NM(19), SITE(63390), t97198, uint32_t(2)); }); });
(void)({ const Value t97200 = get(G.slotA_7205, NM(18), SITE(63391)); ({ const Value t97201[] = {TX(2613), Value(less(get(t_50488, NM(499), SITE(63392)), Value(0.2), 1))}; invoke(t97200, NM(19), SITE(63393), t97201, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7205, NM(1167), SITE(63394)))) {
{
(void)({ Value t97202 = G.slotA_7205; f6907(t97202, (equal(get(t_50488, NM(1930), SITE(63396)), Value(1.0)) ? TX(5272) : (equal(get(t_50488, NM(1930), SITE(63395)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t97204 = G.slotA_7205; ({ const bool t97203 = less(get(t_50488, NM(1930), SITE(63397)), Value(0.0), 1); set(t97204, NM(2613), Value(t97203), SITE(63398)); t97203; }); });
(void)({ const Value t97205 = get(G.slotA_7205, NM(18), SITE(63399)); ({ const Value t97206[] = {TX(5130), Value((((!!truthy(tips_50495) && equal(ph_50490, Value(3.0))) && equal(get(t_50488, NM(1930), SITE(63400)), Value(0.0))) && ({ Value t97207 = get(t_50488, NM(1992), SITE(63401)); less(t97207, get(get(get(G.S43_6810, NM(1146), SITE(63402)), NM(1565), SITE(63403)), NM(2629), SITE(63404)), 0); })))}; invoke(t97205, NM(19), SITE(63405), t97206, uint32_t(2)); }); });
}
}
}
(void)({ Value t97210 = ({ const Value t97208[] = {TX(5223)}; call(G.__6783, undefined, t97208, uint32_t(1)); }); ({ const bool t97209 = (!truthy(get(G.slotA_7205, NM(1167), SITE(63406))) || !!truthy(get(get(G.S43_6810, NM(1146), SITE(63407)), NM(411), SITE(63408)))); set(t97210, NM(1167), Value(t97209), SITE(63409)); t97209; }); });
(void)({ Value t97212 = G.slotB_7206; ({ const bool t97211 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63410)), NM(411), SITE(63411))); set(t97212, NM(1167), Value(t97211), SITE(63412)); t97211; }); });
(void)({ Value t97214 = G.slotB_7206; f6907(t97214, ({ const Value t97213[] = {t_50488, am_50499}; call(G.lower_7217, undefined, t97213, uint32_t(2)); })); });
(void)({ Value t97219 = G.slotB_7206; ({ const Value t97218 = ({ const Value t97217 = ({ const Value t97215 = am_50499; !truthy(t97215) ? t97215 : Value(less(get(t_50488, NM(38), SITE(63413)), Value(0.0), 0)); }); truthy(t97217) ? t97217 : ({ const Value t97216[] = {t_50488}; call(G.noBack_6979, undefined, t97216, uint32_t(1)); }); }); set(t97219, NM(2613), t97218, SITE(63414)); t97218; }); });
(void)({ const Value t97220 = get(G.slotB_7206, NM(18), SITE(63415)); ({ const Value t97221[] = {TX(149)}; invoke(t97220, NM(2593), SITE(63416), t97221, uint32_t(1)); }); });
(void)({ const Value t97223 = get(({ const Value t97222[] = {TX(5105)}; call(G.__6783, undefined, t97222, uint32_t(1)); }), NM(18), SITE(63417)); ({ const Value t97224[] = {TX(3561)}; invoke(t97223, NM(2593), SITE(63418), t97224, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t97226 = true; set(({ const Value t97225[] = {TX(5223)}; call(G.__6783, undefined, t97225, uint32_t(1)); }), NM(1167), Value(t97226), SITE(63419)); t97226; });
(void)({ const bool t97227 = false; set(G.slotB_7206, NM(1167), Value(t97227), SITE(63420)); t97227; });
}
}
(void)({ Value t97230 = G.up5_7207; ({ const Value t97229 = ({ const Value t97228 = am_50499; !truthy(t97228) ? t97228 : Value(less(get(t_50488, NM(38), SITE(63421)), Value(0.0), 1)); }); set(t97230, NM(2613), t97229, SITE(63422)); t97229; }); });
(void)({ const Value t97231 = get(G.up5_7207, NM(18), SITE(63423)); ({ const Value t97232[] = {TX(5278), Value(!!truthy(({ const Value t97233 = am_50499; !truthy(t97233) ? t97233 : Value(less(get(t_50488, NM(38), SITE(63424)), Value(0.0), 1)); })))}; invoke(t97231, NM(19), SITE(63425), t97232, uint32_t(2)); }); });
(void)({ Value t97236 = ({ const Value t97234[] = {TX(5224)}; call(G.__6783, undefined, t97234, uint32_t(1)); }); ({ const bool t97235 = !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))); set(t97236, NM(1167), Value(t97235), SITE(63426)); t97235; }); });
{
Value l_50510 = ({ const Value t97237[] = {TX(5279)}; call(G.__6783, undefined, t97237, uint32_t(1)); });
(void)({ const bool t97238 = ((!equal(get(G.S43_6810, NM(1230), SITE(63427)), TX(3063)) || !!truthy(get(G.S43_6810, NM(654), SITE(63428)))) || less(get(t_50488, NM(1992), SITE(63429)), Value(15.0), 1)); set(l_50510, NM(1167), Value(t97238), SITE(63430)); t97238; });
if (({ Value t97240 = get(get(l_50510, NM(105), SITE(63431)), NM(103), SITE(63432)); !equal(t97240, ({ Value t97239 = G.LANDS6_5590; element(t97239, get(get(G.tour_7129, NM(76), SITE(63433)), NM(104), SITE(63434))); })); })) {
{
(void)({ Value t97243 = get(l_50510, NM(105), SITE(63437)); ({ const Value t97242 = ({ Value t97241 = G.LANDS6_5590; element(t97241, get(get(G.tour_7129, NM(76), SITE(63435)), NM(104), SITE(63436))); }); set(t97243, NM(103), t97242, SITE(63438)); t97242; }); });
(void)({ Value t97247 = get(l_50510, NM(2631), SITE(63442)); ({ const Value t97246 = ({ const Value t97244 = get(get(l_50510, NM(105), SITE(63439)), NM(103), SITE(63440)); ({ const Value t97245[] = {TX(5280), TX(2)}; invoke(t97244, NM(1662), SITE(63441), t97245, uint32_t(2)); }); }); set(t97247, NM(109), t97246, SITE(63443)); t97246; }); });
}
}
}
(void)({ Value t97250 = ({ const Value t97248[] = {TX(5225)}; call(G.__6783, undefined, t97248, uint32_t(1)); }); ({ const bool t97249 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63444)), NM(411), SITE(63445))); set(t97250, NM(1167), Value(t97249), SITE(63446)); t97249; }); });
(void)({ Value t97252 = ({ const Value t97251[] = {TX(5223)}; call(G.__6783, undefined, t97251, uint32_t(1)); }); f6907(t97252, call(G.handName_6908, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t97254 = get(({ const Value t97253[] = {TX(5223)}; call(G.__6783, undefined, t97253, uint32_t(1)); }), NM(18), SITE(63447)); ({ const Value t97255[] = {TX(2613), Value(!!truthy(G.handOn_6909))}; invoke(t97254, NM(19), SITE(63448), t97255, uint32_t(2)); }); });
(void)({ const Value t97256 = get(G.slotA_7205, NM(18), SITE(63449)); ({ const Value t97257[] = {TX(2613), Value(!!truthy(({ const Value t97262 = ({ const Value t97261 = ({ const Value t97260 = ({ const bool t97258 = !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))); !t97258 ? Value(t97258) : G.handOn_6909; }); !truthy(t97260) ? t97260 : ({ const Value t97259[] = {t_50488}; call(G.isHand_6965, undefined, t97259, uint32_t(1)); }); }); !truthy(t97261) ? t97261 : Value(!idle5_50498); }); !truthy(t97262) ? t97262 : Value(!(st6_50489 && equal(ph_50490, Value(0.0)))); })))}; invoke(t97256, NM(19), SITE(63450), t97257, uint32_t(2)); }); });
if (({ Value t97266 = get(get(G.up5_7207, NM(105), SITE(63451)), NM(103), SITE(63452)); !equal(t97266, ({ Value t97265 = get(G.up5_7207, NM(105), SITE(63453)); ({ const Value t97264 = ({ const Value t97263[] = {t_50488, am_50499}; call(G.higher_7218, undefined, t97263, uint32_t(2)); }); set(t97265, NM(103), t97264, SITE(63454)); t97264; }); })); })) {
(void)({ Value t97268 = get(G.up5_7207, NM(2631), SITE(63457)); ({ const Value t97267 = get(get(G.up5_7207, NM(105), SITE(63455)), NM(103), SITE(63456)); set(t97268, NM(109), t97267, SITE(63458)); t97267; }); });
}
(void)({ const Value t97270 = get(({ const Value t97269[] = {TX(5227)}; call(G.__6783, undefined, t97269, uint32_t(1)); }), NM(18), SITE(63459)); ({ const Value t97271[] = {TX(2613), Value(less(get(t_50488, NM(499), SITE(63460)), Value(0.2), 1))}; invoke(t97270, NM(19), SITE(63461), t97271, uint32_t(2)); }); });
(void)({ const Value t97272 = get(G.up5_7207, NM(18), SITE(63462)); ({ const Value t97273[] = {TX(5281), Value((((!!truthy(light5_50496) && less(get(t_50488, NM(2632), SITE(63463)), Value(0.0), 1)) && ({ Value t97275 = get(t_50488, NM(0), SITE(63464)); less(t97275, Value(({ Value t97274 = get(t_50488, NM(2632), SITE(63465)); (num(t97274) - (num(get(t_50488, NM(2006), SITE(63466))) * 0.02)); })), 1); })) && !truthy(get(t_50488, NM(2608), SITE(63467)))))}; invoke(t97272, NM(19), SITE(63468), t97273, uint32_t(2)); }); });
if ((((!st6_50489 && !truthy(get(G.tour_7129, NM(2540), SITE(63469)))) && equal(get(get(G.S43_6810, NM(2548), SITE(63470)), NM(2549), SITE(63471)), Value(0.0))) && ((dead2_50497 || less(get(t_50488, NM(2008), SITE(63472)), Value(0.0), 2)) || less(get(t_50488, NM(2260), SITE(63473)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6810, NM(2633), SITE(63474)))) {
(void)({ Value t97277 = G.S43_6810; ({ const Value t97276 = get(t_50488, NM(174), SITE(63475)); set(t97277, NM(2633), t97276, SITE(63476)); t97276; }); });
} else {
if ((({ double t97279 = ({ Value t97278 = get(t_50488, NM(174), SITE(63477)); (num(t97278) - num(get(G.S43_6810, NM(2633), SITE(63478)))); }); (t97279 > (truthy(get(get(G.S43_6810, NM(233), SITE(63479)), NM(2584), SITE(63480))) ? 14.0 : 4.0)); }) || ({ Value t97280 = get(t_50488, NM(174), SITE(63481)); less(t97280, get(G.S43_6810, NM(2633), SITE(63482)), 0); }))) {
{
(void)({ const double t97281 = 0.0; set(G.S43_6810, NM(2633), Value(t97281), SITE(63483)); t97281; });
(void)f6830();
if (dead2_50497) {
(void)({ const Value t97282 = G.host4_6791; ({ const Value t97283[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t97282, NM(2539), SITE(63484), t97283, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t97284 = 0.0; set(G.S43_6810, NM(2633), Value(t97284), SITE(63485)); t97284; });
}
Value fixIt_50502 = (truthy(get(G.tour_7129, NM(2540), SITE(63490))) ? TX(2) : (equal(get(get(G.S43_6810, NM(2548), SITE(63488)), NM(2549), SITE(63489)), Value(0.0)) ? TX(5282) : ((equal(get(get(G.S43_6810, NM(2548), SITE(63486)), NM(2549), SITE(63487)), Value(1.0)) && st6_50489) ? TX(5283) : TX(5284))));
if (st6_50489) {
{
if (less(get(t_50488, NM(2001), SITE(63491)), Value(0.0), 2)) {
(void)({ const Value t97285[] = {add(TX(5285), fixIt_50502), TX(3031)}; call(G.say4_8514, undefined, t97285, uint32_t(2)); });
} else {
if (less(get(t_50488, NM(2008), SITE(63492)), Value(0.0), 2)) {
(void)({ const Value t97286[] = {add(TX(5286), fixIt_50502), TX(3031)}; call(G.say4_8514, undefined, t97286, uint32_t(2)); });
} else {
if (truthy(({ const Value t97287 = G.evening2_7047; ({ const Value t97288[] = {t_50488}; invoke(t97287, NM(1642), SITE(63493), t97288, uint32_t(1)); }); }))) {
(void)({ Arr* t97289 = array(1); spread(t97289, ({ const Value t97290 = G.evening2_7047; ({ const Value t97291[] = {t_50488}; invoke(t97290, NM(1642), SITE(63494), t97291, uint32_t(1)); }); })); const Value t97289r = call(G.say4_8514, undefined, t97289->a, uint32_t(t97289->n)); keep(t97289); t97289r; });
} else {
if (((equal(ph_50490, Value(0.0)) && ({ Value t97292 = get(t_50488, NM(2634), SITE(63495)); less(t97292, Value(G.ASTRAY_4560), 1); })) && less(get(t_50488, NM(1992), SITE(63496)), Value(1.0), 0))) {
{
(void)({ const Value t97293 = G.host4_6791; ({ const Value t97294[] = {TX(5102)}; invoke(t97293, NM(2539), SITE(63497), t97294, uint32_t(1)); }); });
(void)({ const Value t97295[] = {TX(5287), TX(2), Value(3000.0)}; call(G.say4_8514, undefined, t97295, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t97298 = ({ const bool t97296 = (((equal(ph_50490, Value(0.0)) && !idle5_50498) && !equal(get(t_50488, NM(38), SITE(63498)), Value(1.0))) && !truthy(get(t_50488, NM(2608), SITE(63499)))); !t97296 ? Value(t97296) : call(G.pro_6895, undefined, nullptr, uint32_t(0)); }); !truthy(t97298) ? t97298 : Value(!truthy(get(({ const Value t97297[] = {get(t_50488, NM(2634), SITE(63500))}; call(G.beams2_4561, undefined, t97297, uint32_t(1)); }), NM(159), SITE(63501)))); }))) {
(void)({ const Value t97299[] = {glue({TX(5288), (truthy(get(({ const Value t97300[] = {get(t_50488, NM(2634), SITE(63502))}; call(G.beams2_4561, undefined, t97300, uint32_t(1)); }), NM(1621), SITE(63503))) ? TX(2) : TX(5289))}), TX(2)}; call(G.say4_8514, undefined, t97299, uint32_t(2)); });
} else {
if ((equal(ph_50490, Value(0.0)) && idle5_50498)) {
(void)({ const Value t97301[] = {({ const Value t97302[] = {t_50488}; call(G.wake5_7225, undefined, t97302, uint32_t(1)); }), (less(get(t_50488, NM(2630), SITE(63504)), Value(0.0), 1) ? TX(3062) : TX(2))}; call(G.say4_8514, undefined, t97301, uint32_t(2)); });
} else {
if ((idle5_50498 && less(ph_50490, Value(4.0), 0))) {
(void)({ const Value t97303[] = {(less(get(t_50488, NM(2596), SITE(63505)), Value(0.0), 2) ? TX(5290) : TX(5291)), TX(3031)}; call(G.say4_8514, undefined, t97303, uint32_t(2)); });
} else {
if ((((((equal(ph_50490, Value(0.0)) && equal(get(t_50488, NM(38), SITE(63506)), Value(0.0))) && !truthy(get(t_50488, NM(2608), SITE(63507)))) && less(get(t_50488, NM(499), SITE(63508)), Value(0.1), 0)) && (std::fabs(num(get(t_50488, NM(1992), SITE(63509)))) < 1.0)) && !truthy(get(({ const Value t97304[] = {get(t_50488, NM(2634), SITE(63510))}; call(G.beams2_4561, undefined, t97304, uint32_t(1)); }), NM(159), SITE(63511))))) {
(void)({ const Value t97305[] = {glue({TX(5292), (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? TX(5293) : TX(5294)), (truthy(get(({ const Value t97306[] = {get(t_50488, NM(2634), SITE(63512))}; call(G.beams2_4561, undefined, t97306, uint32_t(1)); }), NM(1621), SITE(63513))) ? TX(2) : TX(5295))}), TX(2)}; call(G.say4_8514, undefined, t97305, uint32_t(2)); });
} else {
if (truthy(({ const bool t97308 = (equal(ph_50490, Value(0.0)) && less(get(t_50488, NM(499), SITE(63514)), Value(0.1), 0)); !t97308 ? Value(t97308) : ({ const Value t97307[] = {get(t_50488, NM(2634), SITE(63515)), get(get(G.S43_6810, NM(2548), SITE(63516)), NM(1583), SITE(63517))}; call(G.word3_4562, undefined, t97307, uint32_t(2)); }); }))) {
(void)({ Arr* t97309 = array(1); spread(t97309, ({ const Value t97310[] = {get(t_50488, NM(2634), SITE(63518)), get(get(G.S43_6810, NM(2548), SITE(63519)), NM(1583), SITE(63520)), get(G.S43_6810, NM(1905), SITE(63521)), Value(equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4562, undefined, t97310, uint32_t(4)); })); const Value t97309r = call(G.say4_8514, undefined, t97309->a, uint32_t(t97309->n)); keep(t97309); t97309r; });
} else {
if (!truthy(tips_50495)) {
(void)({ const Value t97311[] = {(equal(ph_50490, Value(0.0)) ? glue({TX(5296), ({ const Value t97312 = G.U_21; ({ const Value t97313[] = {TX(5297), get(t_50488, NM(2635), SITE(63522))}; invoke(t97312, NM(103), SITE(63523), t97313, uint32_t(2)); }); })}) : ((equal(ph_50490, Value(3.0)) && less(get(t_50488, NM(1200), SITE(63524)), Value(0.8), 0)) ? TX(5298) : TX(2))), (equal(ph_50490, Value(3.0)) ? TX(5299) : TX(2))}; call(G.say4_8514, undefined, t97311, uint32_t(2)); });
} else {
if (truthy(({ const Value t97317 = ({ const Value t97316 = ({ const bool t97315 = equal(ph_50490, Value(0.0)); !t97315 ? Value(t97315) : get(({ const Value t97314[] = {get(t_50488, NM(2634), SITE(63525))}; call(G.beams2_4561, undefined, t97314, uint32_t(1)); }), NM(1621), SITE(63526)); }); !truthy(t97316) ? t97316 : Value((std::fabs(num(get(t_50488, NM(1992), SITE(63527)))) > 0.25)); }); !truthy(t97317) ? t97317 : Value(!less(get(G.S43_6810, NM(392), SITE(63528)), Value(0.4), 1)); }))) {
(void)({ const Value t97318[] = {TX(5300), TX(5299)}; call(G.say4_8514, undefined, t97318, uint32_t(2)); });
} else {
if (truthy(({ const bool t97320 = equal(ph_50490, Value(0.0)); !t97320 ? Value(t97320) : ({ const Value t97319[] = {t_50488}; call(G.lightly_7230, undefined, t97319, uint32_t(1)); }); }))) {
(void)({ const Value t97321[] = {TX(5301), TX(5299)}; call(G.say4_8514, undefined, t97321, uint32_t(2)); });
} else {
if (truthy(({ const Value t97327 = ({ const Value t97326 = ({ const bool t97325 = equal(ph_50490, Value(0.0)); !t97325 ? Value(t97325) : ({ Value t97323; t97323 = ({ const Value t97324 = get(G.venue_7130, NM(234), SITE(63529)); if (t97324.none()) goto L97322; get(t97324, NM(1141), SITE(63530)); }); L97322: t97323; }); }); !truthy(t97326) ? t97326 : Value(less(get(t_50488, NM(1912), SITE(63531)), Value((-1.0)), 1)); }); !truthy(t97327) ? t97327 : Value(less(get(t_50488, NM(1992), SITE(63532)), Value(1.0), 0)); }))) {
(void)({ const Value t97328[] = {TX(5302), TX(5299)}; call(G.say4_8514, undefined, t97328, uint32_t(2)); });
} else {
if (equal(ph_50490, Value(0.0))) {
{
Value w_50512 = ({ const Value t97329[] = {t_50488}; call(G.warmth_6853, undefined, t97329, uint32_t(1)); }); Value T6_50513 = glue({TX(5296), ({ const Value t97330 = G.U_21; ({ const Value t97331[] = {TX(5297), get(t_50488, NM(2635), SITE(63533))}; invoke(t97330, NM(103), SITE(63534), t97331, uint32_t(2)); }); })});
(void)({ const Value t97332[] = {(truthy(({ const bool t97336 = less(w_50512, Value(0.0), 0); !t97336 ? Value(t97336) : call(G.weak_6968, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50513, TX(5303)}) : (less(w_50512, Value(0.0), 0) ? glue({T6_50513, TX(5304), ({ const Value t97333 = G.U_21; ({ const Value t97334[] = {TX(5297), Value(std::ceil(num(({ const Value t97335 = get(t_50488, NM(2636), SITE(63535)); !t97335.none() ? t97335 : Value(78.0); }))))}; invoke(t97333, NM(103), SITE(63536), t97334, uint32_t(2)); }); }), TX(5305)}) : (less(w_50512, Value(0.0), 1) ? glue({T6_50513, TX(5306)}) : glue({T6_50513, TX(5307)})))), (truthy(w_50512) ? TX(2) : TX(3062))}; call(G.say4_8514, undefined, t97332, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t97339 = equal(ph_50490, Value(1.0)); !t97339 ? Value(t97339) : ({ const Value t97337 = G.runs4_7137; ({ const Value t97338[] = {t_50488}; invoke(t97337, NM(1642), SITE(63537), t97338, uint32_t(1)); }); }); }))) {
(void)({ const Value t97340[] = {({ const Value t97341 = G.runs4_7137; ({ const Value t97342[] = {t_50488}; invoke(t97341, NM(1642), SITE(63538), t97342, uint32_t(1)); }); }), TX(5299)}; call(G.say4_8514, undefined, t97340, uint32_t(2)); });
} else {
if ((equal(ph_50490, Value(1.0)) && less(get(t_50488, NM(97), SITE(63539)), Value(0.8), 1))) {
(void)({ const Value t97343[] = {((equal(get(t_50488, NM(38), SITE(63541)), Value(0.0)) && !truthy(get(t_50488, NM(2608), SITE(63542)))) ? TX(5308) : (less(get(G.S43_6810, NM(392), SITE(63540)), Value(0.05), 1) ? TX(5309) : TX(5310))), TX(5299)}; call(G.say4_8514, undefined, t97343, uint32_t(2)); });
} else {
if (equal(ph_50490, Value(1.0))) {
(void)({ const Value t97344[] = {(truthy(get(G.S43_6810, NM(1895), SITE(63543))) ? TX(5311) : TX(5312))}; call(G.say4_8514, undefined, t97344, uint32_t(1)); });
} else {
if (equal(ph_50490, Value(2.0))) {
(void)({ const Value t97345[] = {((equal(get(t_50488, NM(38), SITE(63544)), Value(0.0)) && !truthy(get(t_50488, NM(2608), SITE(63545)))) ? TX(5308) : (truthy(({ const Value t97346[] = {t_50488}; call(G.topped_7229, undefined, t97346, uint32_t(1)); })) ? call(G.upWord_7226, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97347[] = {t_50488}; call(G.topped_7229, undefined, t97347, uint32_t(1)); })) ? TX(5299) : TX(2))}; call(G.say4_8514, undefined, t97345, uint32_t(2)); });
} else {
if (equal(ph_50490, Value(3.0))) {
(void)({ const Value t97348[] = {((ch2_50501 && equal(get(t_50488, NM(1930), SITE(63559)), Value(0.0))) ? (({ Value t97351 = get(t_50488, NM(1992), SITE(63551)); less(t97351, get(get(get(G.S43_6810, NM(1146), SITE(63552)), NM(1565), SITE(63553)), NM(2629), SITE(63554)), 1); }) ? glue({TX(5313), ({ const Value t97349 = G.U_21; ({ const Value t97350[] = {get(get(get(G.S43_6810, NM(1146), SITE(63546)), NM(1565), SITE(63547)), NM(2629), SITE(63548))}; invoke(t97349, NM(296), SITE(63549), t97350, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63550)), TX(5314)}) : TX(5315)) : (less(get(t_50488, NM(2260), SITE(63558)), Value(0.0), 1) ? TX(5316) : ((less(get(t_50488, NM(1193), SITE(63556)), Value(0.4), 1) && !truthy(get(t_50488, NM(1803), SITE(63557)))) ? TX(5317) : (less(get(t_50488, NM(1200), SITE(63555)), Value(0.8), 0) ? TX(5298) : TX(2))))), ((less(get(t_50488, NM(1193), SITE(63560)), Value(0.4), 1) || less(get(t_50488, NM(1200), SITE(63561)), Value(0.8), 0)) ? TX(5299) : TX(2))}; call(G.say4_8514, undefined, t97348, uint32_t(2)); });
} else {
if (less(ph_50490, Value(4.0), 3)) {
(void)({ const Value t97352[] = {TX(2)}; call(G.say4_8514, undefined, t97352, uint32_t(1)); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
if ((equal(ph_50490, Value(0.0)) && !idle5_50498)) {
(void)({ const Value t97353 = G.pa_6792; ({ const Value t97354[] = {TX(637), TX(5318), TX(3336), (less(get(t_50488, NM(2544), SITE(63562)), Value(45.0), 0) ? TX(5319) : TX(5320))}; invoke(t97353, NM(2025), SITE(63563), t97354, uint32_t(4)); }); });
}
if ((((equal(ph_50490, Value(2.0)) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63564)), NM(442), SITE(63565)))) && less(get(t_50488, NM(1912), SITE(63566)), Value(1.0), 1)) && less(get(t_50488, NM(1912), SITE(63567)), Value(25.0), 0))) {
{
if (less(get(t_50488, NM(2222), SITE(63568)), Value(0.6), 1)) {
{
(void)({ const double t97355 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63569)), NM(442), Value(t97355), SITE(63570)); t97355; });
(void)({ const Value t97356 = G.pa_6792; ({ const Value t97357[] = {Value(0.0), TX(5321)}; invoke(t97356, NM(1182), SITE(63571), t97357, uint32_t(2)); }); });
}
} else {
if ((({ Value t97358 = get(t_50488, NM(0), SITE(63572)); less(t97358, Value((num(get(get(G.S43_6810, NM(1146), SITE(63573)), NM(2025), SITE(63574))) * 1.25)), 0); }) && less(get(t_50488, NM(820), SITE(63575)), Value(0.5), 1))) {
{
(void)({ const double t97359 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63576)), NM(442), Value(t97359), SITE(63577)); t97359; });
(void)({ const Value t97360 = G.pa_6792; ({ const Value t97361[] = {Value(0.0), TX(5322)}; invoke(t97360, NM(1182), SITE(63578), t97361, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50490, Value(0.0)) && !idle5_50498) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63579)), NM(685), SITE(63580)))) && ({ Value t97362 = get(t_50488, NM(2596), SITE(63581)); less(t97362, call(G.lasts2_6820, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97363 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63582)), NM(685), Value(t97363), SITE(63583)); t97363; });
(void)({ const Value t97364[] = {glue({TX(5323), ({ const Value t97365 = G.U_21; ({ const Value t97366[] = {TX(5324), get(t_50488, NM(2596), SITE(63584)), Value(1.0)}; invoke(t97365, NM(103), SITE(63585), t97366, uint32_t(3)); }); })}), TX(5299), Value(4000.0)}; call(G.say4_8514, undefined, t97364, uint32_t(3)); });
}
}
if ((((((equal(ph_50490, Value(0.0)) && !idle5_50498) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63586)), NM(1621), SITE(63587)))) && less(get(G.S43_6810, NM(392), SITE(63588)), Value(0.3), 1)) && less(get(t_50488, NM(1912), SITE(63589)), Value((-3.0)), 1)) && less(get(t_50488, NM(1992), SITE(63590)), Value(0.3), 1))) {
{
(void)({ const double t97367 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63591)), NM(1621), Value(t97367), SITE(63592)); t97367; });
(void)({ const Value t97368 = G.pa_6792; ({ const Value t97369[] = {Value(0.0), TX(5325)}; invoke(t97368, NM(1182), SITE(63593), t97369, uint32_t(2)); }); });
}
}
(void)({ const Value t97370[] = {t_50488}; call(G.rein_6866, undefined, t97370, uint32_t(1)); });
(void)({ const Value t97371[] = {t_50488}; call(G.reach8_6978, undefined, t97371, uint32_t(1)); });
if (less(ph_50490, Value(1.0), 3)) {
(void)f6908(t_50488);
} else {
{
(void)({ Value t97374 = get(G.HUD_71, NM(563), SITE(63596)); ({ const Value t97373 = ({ const Value t97372 = TX(2); set(get(G.HUD_71, NM(563), SITE(63594)), NM(359), t97372, SITE(63595)); t97372; }); set(t97374, NM(507), t97373, SITE(63597)); t97373; }); });
(void)({ const Value t97375[] = {call(G.rivalData_6843, undefined, nullptr, uint32_t(0))}; call(G.beside7_7215, undefined, t97375, uint32_t(1)); });
}
}
bool over25_50511 = (((less(ph_50490, Value(1.0), 3) && less(ph_50490, Value(4.0), 0)) && less(get(t_50488, NM(1992), SITE(63598)), Value(1.0), 0)) && ((dead2_50497 || less(get(t_50488, NM(2008), SITE(63599)), Value(0.0), 2)) || less(get(t_50488, NM(2596), SITE(63600)), Value(0.0), 2)));
if (((equal(ph_50490, Value(3.0)) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63601)), NM(2637), SITE(63602)))) && !truthy(get(get(G.S43_6810, NM(563), SITE(63603)), NM(555), SITE(63604))))) {
{
double left_50514 = ({ Value t97377 = ({ Value t97376 = get(get(get(G.S43_6810, NM(1146), SITE(63605)), NM(1565), SITE(63606)), NM(1853), SITE(63607)); add(t97376, get(get(get(G.S43_6810, NM(1146), SITE(63608)), NM(1565), SITE(63609)), NM(2024), SITE(63610))); }); (num(t97377) - num(get(t_50488, NM(1912), SITE(63611)))); }); double v_50515 = (num(get(t_50488, NM(1992), SITE(63612))) / 3.6);
if ((((((v_50515 * v_50515) / 2.0) / Jmax(1.0, left_50514)) > ((less(get(get(get(G.S43_6810, NM(1146), SITE(63613)), NM(1565), SITE(63614)), NM(2638), SITE(63615)), Value(1.0), 0) && !equal(get(t_50488, NM(1930), SITE(63616)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50488, NM(1992), SITE(63617)), Value(60.0), 1))) {
{
(void)({ const double t97378 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63618)), NM(2637), Value(t97378), SITE(63619)); t97378; });
(void)({ const Value t97379 = G.pa_6792; ({ const Value t97380[] = {Value(0.0), TX(4395)}; invoke(t97379, NM(1182), SITE(63620), t97380, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97382 = ({ const bool t97381 = equal(ph_50490, Value(2.0)); !t97381 ? Value(t97381) : get(G.S43_6810, NM(2562), SITE(63621)); }); !truthy(t97382) ? t97382 : Value(!looseEqual(get(get(G.S43_6810, NM(563), SITE(63622)), NM(359), SITE(63623)), null)); }))) {
{
double q2_50516 = ({ Value t97383 = get(t_50488, NM(1912), SITE(63624)); (num(t97383) / num(get(get(get(G.S43_6810, NM(1146), SITE(63625)), NM(1565), SITE(63626)), NM(1853), SITE(63627)))); });
Value d0_50517 = get(get(G.S43_6810, NM(563), SITE(63628)), NM(359), SITE(63629)); double side8_50518 = ((std::fabs(num(d0_50517)) < 0.04) ? 0.0 : (less(d0_50517, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97384 = side8_50518; !truthy(t97384) ? Value(t97384) : Value(less(get(t_50488, NM(1912), SITE(63630)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97385 = get(get(G.S43_6810, NM(2251), SITE(63631)), NM(271), SITE(63632)); !truthy(t97385) ? t97385 : Value(!equal(get(get(G.S43_6810, NM(2251), SITE(63633)), NM(271), SITE(63634)), Value(side8_50518))); }))) {
(void)({ const Value t97386 = G.pa_6792; ({ const Value t97387[] = {Value(0.0), ((side8_50518 > 0.0) ? TX(5326) : TX(3306))}; invoke(t97386, NM(1182), SITE(63635), t97387, uint32_t(2)); }); });
}
(void)({ const double t97388 = side8_50518; set(get(G.S43_6810, NM(2251), SITE(63636)), NM(271), Value(t97388), SITE(63637)); t97388; });
}
}
if (((q2_50516 > 0.8) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63638)), NM(34), SITE(63639))))) {
{
(void)({ const double t97389 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63640)), NM(34), Value(t97389), SITE(63641)); t97389; });
(void)({ const Value t97390 = G.pa_6792; ({ const Value t97391[] = {Value(0.0), TX(5327)}; invoke(t97390, NM(1182), SITE(63642), t97391, uint32_t(2)); }); });
}
}
if (((q2_50516 > 0.5) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63643)), NM(295), SITE(63644))))) {
{
(void)({ const double t97392 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63645)), NM(295), Value(t97392), SITE(63646)); t97392; });
Value d_50519 = get(get(G.S43_6810, NM(563), SITE(63647)), NM(359), SITE(63648));
(void)({ const Value t97393 = G.pa_6792; ({ const Value t97394[] = {Value(0.0), ((std::fabs(num(d_50519)) < 0.08) ? TX(5328) : (less(d_50519, Value(0.0), 0) ? TX(2904) : TX(2907)))}; invoke(t97393, NM(1182), SITE(63649), t97394, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50490, Value(4.0), 3) || over25_50511) && !truthy(get(get(G.S43_6810, NM(563), SITE(63650)), NM(555), SITE(63651))))) {
{
(void)({ const Value t97396 = get(G.S43_6810, NM(563), SITE(63654)); Value t97395 = get(t97396, NM(859), SITE(63652)); if (!truthy(t97395)) { t97395 = ({ const Value t97397 = global(NM(218), SITE(63655)); invoke(t97397, NM(219), SITE(63656), nullptr, uint32_t(0)); }); set(t97396, NM(859), t97395, SITE(63653)); } t97395; });
double w_50520 = ({ Value t97399 = ({ const Value t97398 = global(NM(218), SITE(63657)); invoke(t97398, NM(219), SITE(63658), nullptr, uint32_t(0)); }); (num(t97399) - num(get(get(G.S43_6810, NM(563), SITE(63659)), NM(859), SITE(63660)))); });
if ((w_50520 > (over25_50511 ? 3000.0 : 850.0))) {
(void)f6845(t_50488);
}
}
}
if (truthy(({ const Value t97404 = ({ const Value t97401 = get(get(G.S43_6810, NM(563), SITE(63661)), NM(555), SITE(63662)); !truthy(t97401) ? t97401 : Value(({ Value t97400 = get(get(G.S43_6810, NM(563), SITE(63663)), NM(778), SITE(63664)); equal(t97400, ({ 0.0; undefined; })); })); }); !truthy(t97404) ? t97404 : Value((({ Value t97403 = ({ const Value t97402 = global(NM(218), SITE(63665)); invoke(t97402, NM(219), SITE(63666), nullptr, uint32_t(0)); }); (num(t97403) - num(get(get(G.S43_6810, NM(563), SITE(63667)), NM(859), SITE(63668)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97407 = !truthy(get(get(G.strip5_6802, NM(2217), SITE(63669)), NM(2639), SITE(63670))); t97407 ? Value(t97407) : ({ const Value t97405 = get(G.body2_6784, NM(18), SITE(63671)); ({ const Value t97406[] = {TX(2904)}; invoke(t97405, NM(2097), SITE(63672), t97406, uint32_t(1)); }); }); }))) {
(void)f6844(true, undefined);
} else {
if (truthy(({ const bool t97411 = (({ Value t97409 = ({ const Value t97408 = global(NM(218), SITE(63673)); invoke(t97408, NM(219), SITE(63674), nullptr, uint32_t(0)); }); (num(t97409) - num(get(get(G.S43_6810, NM(563), SITE(63675)), NM(859), SITE(63676)))); }) > 3500.0); !t97411 ? Value(t97411) : get(({ const Value t97410[] = {TX(5067)}; call(G.__6783, undefined, t97410, uint32_t(1)); }), NM(1167), SITE(63677)); }))) {
(void)({ const bool t97413 = false; set(({ const Value t97412[] = {TX(5067)}; call(G.__6783, undefined, t97412, uint32_t(1)); }), NM(1167), Value(t97413), SITE(63678)); t97413; });
}
}
}
}
}
} else {
(void)f6909(t_50488);
}
{
bool o_50521 = (equal(get(G.S43_6810, NM(1230), SITE(63679)), TX(3063)) && !!truthy(get(G.tour_7129, NM(143), SITE(63680))));
if (!(o_50521 == G.shut2_6825)) {
{
(void)(G.shut2_6825 = o_50521);
(void)({ const Value t97414 = get(G.body2_6784, NM(18), SITE(63681)); ({ const Value t97415[] = {TX(638), Value(!!o_50521)}; invoke(t97414, NM(19), SITE(63682), t97415, uint32_t(2)); }); });
if (!o_50521) {
{
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7133)) {
(void)({ const Value t97416 = G.host4_6791; ({ const Value t97417[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t97416, NM(2539), SITE(63683), t97417, uint32_t(2)); }); });
}
(void)(G.inD_7133 = Value(false));
}
}
}
}
if (truthy(({ const Value t97420 = ({ const bool t97418 = equal(get(G.S43_6810, NM(1230), SITE(63684)), TX(3063)); !t97418 ? Value(t97418) : get(G.tour_7129, NM(515), SITE(63685)); }); !truthy(t97420) ? t97420 : Value(({ Value t97419 = G.parkedIn_6927; !equal(t97419, get(G.tour_7129, NM(515), SITE(63686))); })); }))) {
{
bool first4_50522 = !truthy(G.parkedIn_6927);
(void)(G.parkedIn_6927 = get(G.tour_7129, NM(515), SITE(63687)));
(void)({ const Value t97421[] = {Value(!first4_50522)}; call(G.parkIt_6928, undefined, t97421, uint32_t(1)); });
}
}
if (!o_50521) {
(void)({ const Value t97422[] = {t_50488}; call(G.unpark_6930, undefined, t97422, uint32_t(1)); });
}
}
(void)({ const Value t97423[] = {({ const Value t97424 = global(NM(218), SITE(63688)); invoke(t97424, NM(219), SITE(63689), nullptr, uint32_t(0)); })}; call(G.parks_6926, undefined, t97423, uint32_t(1)); });
Value place9_50503 = ({ const bool t97426 = equal(get(G.S43_6810, NM(1230), SITE(63690)), TX(3063)); !t97426 ? Value(t97426) : ({ const Value t97425 = get(G.tour_7129, NM(143), SITE(63691)); truthy(t97425) ? t97425 : get(G.tour_7129, NM(2598), SITE(63692)); }); }); Value tw_50504 = (truthy(({ const bool t97430 = equal(get(G.S43_6810, NM(1230), SITE(63694)), TX(3063)); !t97430 ? Value(t97430) : ({ const Value t97429 = place9_50503; truthy(t97429) ? t97429 : Value(((!idle5_50498 && !dead2_50497) && less(get(t_50488, NM(2008), SITE(63695)), Value(0.0), 1))); }); })) ? ({ const Value t97427 = G.tour_7129; ({ const Value t97428[] = {t_50488}; invoke(t97427, NM(1642), SITE(63693), t97428, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6810, NM(1230), SITE(63696)), TX(3063))) {
{
Value fs_50523 = get(get(G.tour_7129, NM(685), SITE(63697)), NM(754), SITE(63698)); bool rs_50524 = ((equal(({ Value t97432; t97432 = ({ const Value t97433 = get(get(G.tour_7129, NM(685), SITE(63699)), NM(756), SITE(63700)); if (t97433.none()) goto L97431; get(t97433, NM(83), SITE(63701)); }); L97431: t97432; }), TX(55)) && !equal(fs_50523, TX(305))) && less(get(t_50488, NM(2596), SITE(63702)), Value(0.0), 1)); Value w_50525 = (truthy(get(G.tour_7129, NM(143), SITE(63704))) ? TX(5329) : (truthy(get(G.tour_7129, NM(2598), SITE(63703))) ? TX(3963) : (rs_50524 ? TX(5330) : TX(5198)))); Value f3_50526 = ({ const Value t97434[] = {TX(5197)}; call(G.__6783, undefined, t97434, uint32_t(1)); });
(void)f61(f3_50526, w_50525, undefined);
Value on14_50527 = ({ const bool t97435 = (!!truthy(get(G.tour_7129, NM(1107), SITE(63705))) && !truthy(get(get(G.tour_7129, NM(1107), SITE(63706)), NM(638), SITE(63707)))); !t97435 ? Value(t97435) : get(get(G.tour_7129, NM(1107), SITE(63708)), NM(610), SITE(63709)); });
if (!equal(({ const Value t97436 = get(f3_50526, NM(18), SITE(63710)); ({ const Value t97437[] = {TX(5331)}; invoke(t97436, NM(2097), SITE(63711), t97437, uint32_t(1)); }); }), on14_50527)) {
{
(void)({ const Value t97438 = get(f3_50526, NM(18), SITE(63712)); ({ const Value t97439[] = {TX(5331), Value(!!truthy(on14_50527))}; invoke(t97438, NM(19), SITE(63713), t97439, uint32_t(2)); }); });
(void)({ const Value t97440 = f3_50526; ({ const Value t97441[] = {TX(5170), on14_50527}; invoke(t97440, NM(106), SITE(63714), t97441, uint32_t(2)); }); });
}
}
(void)({ const Value t97442 = get(f3_50526, NM(18), SITE(63715)); ({ const Value t97443[] = {TX(5130), ({ const Value t97447 = ({ const Value t97446 = ({ const Value t97444 = listed({TX(265), TX(40), TX(622), TX(63), TX(3025), TX(1107), TX(55)}); ({ const Value t97445[] = {fs_50523}; invoke(t97444, NM(443), SITE(63716), t97445, uint32_t(1)); }); }); truthy(t97446) ? t97446 : Value(!!truthy(get(G.tour_7129, NM(143), SITE(63717)))); }); truthy(t97447) ? t97447 : Value(less(get(t_50488, NM(2596), SITE(63718)), Value(0.0), 2)); })}; invoke(t97442, NM(19), SITE(63719), t97443, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6810, NM(1230), SITE(63720)), TX(3063)) && !G.shut2_6825)) {
(void)({ const Value t97448[] = {t_50488}; call(G.lockWords_6852, undefined, t97448, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6810, NM(1230), SITE(63721)), TX(3063)) && !idle5_50498) && !dead2_50497) && less(get(t_50488, NM(38), SITE(63722)), Value(0.0), 3)) && less(get(t_50488, NM(1527), SITE(63723)), Value((-1.0)), 0)) && !G.shut2_6825)) {
(void)({ const Value t97449[] = {TX(5332), TX(5299)}; call(G.say4_8514, undefined, t97449, uint32_t(2)); });
} else {
if (truthy(({ const Value t97451 = ({ const Value t97450[] = {t_50488}; call(G.pressed_7221, undefined, t97450, uint32_t(1)); }); !truthy(t97451) ? t97451 : Value(!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97452[] = {TX(5333)}; call(G.say4_8514, undefined, t97452, uint32_t(1)); });
} else {
if (truthy(({ const Value t97454 = ({ const Value t97453[] = {t_50488}; call(G.idleRev_7222, undefined, t97453, uint32_t(1)); }); !truthy(t97454) ? t97454 : Value(!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97455[] = {(truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? TX(5334) : TX(5335)), TX(5299)}; call(G.say4_8514, undefined, t97455, uint32_t(2)); });
} else {
if (truthy(({ const bool t97457 = ((equal(get(G.S43_6810, NM(1230), SITE(63724)), TX(3063)) && !idle5_50498) && !dead2_50497); !t97457 ? Value(t97457) : ({ const Value t97456[] = {t_50488}; call(G.topped_7229, undefined, t97456, uint32_t(1)); }); }))) {
(void)({ const Value t97458[] = {call(G.upWord_7226, undefined, nullptr, uint32_t(0)), TX(5299)}; call(G.say4_8514, undefined, t97458, uint32_t(2)); });
} else {
if (truthy(({ const Value t97460 = ({ const bool t97459 = equal(get(G.S43_6810, NM(1230), SITE(63725)), TX(3063)); !t97459 ? Value(t97459) : get(G.tour_7129, NM(2540), SITE(63726)); }); !truthy(t97460) ? t97460 : Value(!idle5_50498); }))) {
(void)({ Arr* t97461 = array(1); spread(t97461, ({ const Value t97464 = ({ const Value t97462[] = {get(G.tour_7129, NM(2540), SITE(63727)), ({ const Value t97463 = call(G.mine6_7156, undefined, nullptr, uint32_t(0)); !truthy(t97463) ? t97463 : Value(!less(get(t_50488, NM(38), SITE(63728)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7156, undefined, nullptr, uint32_t(0))))}; call(G.steady_5496, undefined, t97462, uint32_t(3)); }); truthy(t97464) ? t97464 : listed({TX(2), TX(2)}); })); const Value t97461r = call(G.say4_8514, undefined, t97461->a, uint32_t(t97461->n)); keep(t97461); t97461r; });
} else {
if (truthy(tw_50504)) {
(void)({ const Value t97465[] = {element(tw_50504, 0.0), element(tw_50504, 1.0)}; call(G.say4_8514, undefined, t97465, uint32_t(2)); });
} else {
if (truthy(({ const Value t97473 = ({ const Value t97472 = ({ const Value t97471 = ({ const Value t97470 = ({ const Value t97469 = ({ const Value t97468 = ({ const Value t97467 = ({ const bool t97466 = st6_50489; !t97466 ? Value(t97466) : G.handOn_6909; }); !truthy(t97467) ? t97467 : Value(!G.pulled_6914); }); !truthy(t97468) ? t97468 : Value(!idle5_50498); }); !truthy(t97469) ? t97469 : Value(!dead2_50497); }); !truthy(t97470) ? t97470 : Value(less(get(G.S43_6810, NM(2027), SITE(63729)), Value(0.2), 1)); }); !truthy(t97471) ? t97471 : Value(!equal(get(t_50488, NM(38), SITE(63730)), Value(0.0))); }); !truthy(t97472) ? t97472 : Value(less(get(t_50488, NM(1992), SITE(63731)), Value(2.0), 0)); }); !truthy(t97473) ? t97473 : Value(!less(get(t_50488, NM(499), SITE(63732)), Value(0.2), 1)); }))) {
(void)({ const Value t97474[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5336)}), TX(5299)}; call(G.say4_8514, undefined, t97474, uint32_t(2)); });
} else {
if (!st6_50489) {
(void)({ const Value t97475[] = {(equal(get(G.host4_6791, NM(2358), SITE(63752)), TX(5346)) ? TX(5337) : (less(get(t_50488, NM(2001), SITE(63751)), Value(0.0), 2) ? add(TX(5338), fixIt_50502) : (less(get(t_50488, NM(2008), SITE(63750)), Value(0.0), 2) ? add(TX(5339), fixIt_50502) : (truthy(get(get(G.S43_6810, NM(1146), SITE(63748)), NM(411), SITE(63749))) ? TX(2) : (idle5_50498 ? ({ const Value t97476[] = {t_50488}; call(G.wake5_7225, undefined, t97476, uint32_t(1)); }) : (truthy(({ const Value t97492 = ({ const Value t97490 = ({ const Value t97489 = G.handOn_6909; !truthy(t97489) ? t97489 : Value(((equal(get(G.S43_6810, NM(1230), SITE(63745)), TX(3063)) && G.handSelf_6912) || !G.pulled_6914)); }); !truthy(t97490) ? t97490 : Value(less(get(t_50488, NM(1992), SITE(63746)), Value(1.0), 0)); }); !truthy(t97492) ? t97492 : ({ const bool t97491 = (!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) || !equal(get(t_50488, NM(38), SITE(63747)), Value(0.0))); t97491 ? Value(t97491) : call(G.auto2_6985, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5340)}) : (truthy(get(G.S43_6810, NM(1905), SITE(63733))) ? TX(5341) : glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5342)}))) : (truthy(({ const Value t97488 = ({ const Value t97486 = tips_50495; !truthy(t97486) ? t97486 : Value(less(get(t_50488, NM(2544), SITE(63742)), Value(45.0), 0)); }); !truthy(t97488) ? t97488 : Value(({ Value t97487 = get(t_50488, NM(0), SITE(63743)); less(t97487, Value((num(get(t_50488, NM(2006), SITE(63744))) * 0.6)), 1); })); })) ? TX(5343) : (truthy(({ const Value t97485 = ({ const Value t97484 = ({ const Value t97483 = ({ const Value t97482 = tips_50495; !truthy(t97482) ? t97482 : Value(equal(get(t_50488, NM(38), SITE(63739)), Value(0.0))); }); !truthy(t97483) ? t97483 : get(t_50488, NM(2543), SITE(63740)); }); !truthy(t97484) ? t97484 : Value(!equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97485) ? t97485 : Value(less(get(t_50488, NM(1992), SITE(63741)), Value(2.0), 0)); })) ? TX(5344) : (truthy(({ const Value t97481 = ({ const Value t97480 = ({ const Value t97479 = ({ const Value t97478 = ({ const Value t97477 = tips_50495; !truthy(t97477) ? t97477 : Value(equal(get(t_50488, NM(38), SITE(63734)), Value(0.0))); }); !truthy(t97478) ? t97478 : get(t_50488, NM(2543), SITE(63735)); }); !truthy(t97479) ? t97479 : Value(less(get(t_50488, NM(1992), SITE(63736)), Value(2.0), 0)); }); !truthy(t97480) ? t97480 : Value(equal(get(G.S43_6810, NM(1230), SITE(63737)), TX(2387))); }); !truthy(t97481) ? t97481 : Value(!truthy(get(G.S43_6810, NM(2545), SITE(63738)))); })) ? TX(5345) : TX(2)))))))))), ((less(get(t_50488, NM(2001), SITE(63753)), Value(0.0), 2) || less(get(t_50488, NM(2008), SITE(63754)), Value(0.0), 2)) ? TX(3031) : TX(2))}; call(G.say4_8514, undefined, t97475, uint32_t(2)); });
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
// tank 30
Value w6951(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// clear 487
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98414 = Value(object()); set(self, NM(302), t98414, SITE(64714)); t98414; });
return undefined;
}
// channels 548
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50746 = c[0]; 
return ({ const Value t98497 = ({ const Value t98496[] = {car3_50746}; call(G.metric_61, undefined, t98496, uint32_t(1)); }); ({ const Value t98498[] = {Value(function(w7005, "", 1, {}, 2))}; invoke(t98497, NM(16), SITE(64790), t98498, uint32_t(1)); }); });
}
// W9 4463
double f7374(Value c2_52880, Value t_52863, Value r4_52864, Value w_52862, Box* h4_52857) { 
return ({ Value t103447 = (equal(c2_52880, TX(2884)) ? t_52863 : ((equal(c2_52880, TX(4905)) && less(r4_52864, Value(0.5), 1)) ? Value((num(w_52862) * 0.62)) : w_52862)); (num(t103447) * num(h4_52857->v)); });
}
// rnd5 4723
double f7402(Box* s2_53065) { 
return (num((s2_53065->v = Value(Jmod((num(s2_53065->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// hand 4757
Value w7406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53095 = c[0]; Value py2_53096 = c[1]; Value a2_53097 = c[2]; Value kind3_53098 = c[3]; Value L5_53099 = c[4]; Value w_53100 = c[5]; Value c2_53101 = c[6]; Value t103737 = c[7]; if (t103737.undef()) t103737 = Value(0.0); Value tail4_53102 = t103737; Value t103738 = c[8]; if (t103738.undef()) t103738 = Value(object()); Value o_53103 = t103738; 
Value x_53104 = get(self, NM(7), SITE(68329)); Value T6_53105 = tail4_53102; double h4_53106 = (num(w_53100) / 2.0);
(void)({ const Value t103739 = x_53104; invoke(t103739, NM(35), SITE(68330), nullptr, uint32_t(0)); });
(void)({ const Value t103740 = x_53104; ({ const Value t103741[] = {px3_53095, py2_53096}; invoke(t103740, NM(187), SITE(68331), t103741, uint32_t(2)); }); });
if ((!equal(kind3_53098, TX(4933)) && !truthy(get(o_53103, NM(212), SITE(68332))))) {
{
(void)({ const Value t103742 = x_53104; invoke(t103742, NM(35), SITE(68333), nullptr, uint32_t(0)); });
(void)({ const Value t103743 = x_53104; ({ const Value t103744[] = {Value(1.2), Value(2.2)}; invoke(t103743, NM(187), SITE(68334), t103744, uint32_t(2)); }); });
(void)({ const Value t103745 = x_53104; ({ const Value t103746[] = {a2_53097}; invoke(t103745, NM(279), SITE(68335), t103746, uint32_t(1)); }); });
(void)f7407(x_53104, kind3_53098, T6_53105, h4_53106, L5_53099, w_53100, o_53103);
(void)({ const Value t103747 = TX(4421); set(x_53104, NM(27), t103747, SITE(68336)); t103747; });
(void)({ const Value t103748 = x_53104; invoke(t103748, NM(204), SITE(68337), nullptr, uint32_t(0)); });
(void)({ const Value t103749 = x_53104; invoke(t103749, NM(40), SITE(68338), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103750 = x_53104; ({ const Value t103751[] = {a2_53097}; invoke(t103750, NM(279), SITE(68339), t103751, uint32_t(1)); }); });
if (truthy(get(o_53103, NM(470), SITE(68340)))) {
{
(void)({ const Value t103752 = x_53104; invoke(t103752, NM(35), SITE(68341), nullptr, uint32_t(0)); });
(void)({ const double t103753 = 0.22; set(x_53104, NM(30), Value(t103753), SITE(68342)); t103753; });
(void)({ const double t103754 = (num(w_53100) * 1.2); set(x_53104, NM(290), Value(t103754), SITE(68343)); t103754; });
(void)({ const Value t103755 = TX(225); set(x_53104, NM(303), t103755, SITE(68344)); t103755; });
(void)({ const Value t103756 = get(o_53103, NM(470), SITE(68345)); set(x_53104, NM(289), t103756, SITE(68346)); t103756; });
(void)f7407(x_53104, kind3_53098, T6_53105, h4_53106, L5_53099, w_53100, o_53103);
(void)({ const Value t103757 = x_53104; invoke(t103757, NM(291), SITE(68347), nullptr, uint32_t(0)); });
(void)({ const Value t103758 = x_53104; invoke(t103758, NM(40), SITE(68348), nullptr, uint32_t(0)); });
}
}
(void)f7407(x_53104, kind3_53098, T6_53105, h4_53106, L5_53099, w_53100, o_53103);
(void)({ const Value t103759 = c2_53101; set(x_53104, NM(27), t103759, SITE(68349)); t103759; });
(void)({ const Value t103760 = x_53104; invoke(t103760, NM(204), SITE(68350), nullptr, uint32_t(0)); });
(void)({ const Value t103761 = x_53104; invoke(t103761, NM(40), SITE(68351), nullptr, uint32_t(0)); });
return undefined;
}
// X 5269
Value w7472(const Call& c) { (void)c;     Value f3_53400 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53400))));
}
// function 8243
Value w7772(const Call& c) { (void)c;     Value c2_54830 = c[0]; 
return listed({get(c2_54830, NM(7), SITE(71994)), get(c2_54830, NM(485), SITE(71995)), get(c2_54830, NM(61), SITE(71996)), ({ const Value t108500 = ({ const Value t108499 = get(c2_54830, NM(126), SITE(71997)); truthy(t108499) ? t108499 : ({ Value t108497; t108497 = ({ const Value t108498 = get(c2_54830, NM(2795), SITE(71998)); if (t108498.none()) goto L108496; element(t108498, 0.0); }); L108496: t108497; }); }); truthy(t108500) ? t108500 : get(c2_54830, NM(190), SITE(71999)); })});
}
// w 8298
double f7783(Value q2_54898, Value r4_54871, Value kc_54874) { 
return ({ double t108681 = (num(r4_54871) * num(q2_54898)); Jmax(t108681, (0.75 / num(kc_54874))); });
}
// function 8776
Value w7834(const Call& c) { (void)c;     Value a2_55133 = c[0]; Value b_55134 = c[1]; 
return Value(({ Value t109359 = element(b_55134, 1.0); (num(t109359) - num(element(a2_55133, 1.0))); }));
}
// massOf 9387
Value w7889(const Call& c) { (void)c;     Value l_55331 = c[0]; 
return ({ const Value t109788 = l_55331; Value t109787 = get(t109788, NM(2529), SITE(73139)); if (!truthy(t109787)) { t109787 = ({ const Value t109789 = l_55331; ({ const Value t109790[] = {Value(function(w7890, "", 2, {}, 2))}; invoke(t109789, NM(206), SITE(73141), t109790, uint32_t(1)); }); }); set(t109788, NM(2529), t109787, SITE(73140)); } t109787; });
}
// pools 9928
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55526 = c[0]; Value q2_55527 = c[1]; 
for (Walk t110224(get(K2_55526, NM(450), SITE(73468))); t110224.next();) { Value u_55528 = t110224.now();
{
if (((!equal(get(u_55528, NM(83), SITE(73469)), TX(61)) || ({ Value t110225 = get(u_55528, NM(101), SITE(73470)); less(t110225, get(K2_55526, NM(613), SITE(73471)), 0); })) || ({ Value t110226 = get(u_55528, NM(103), SITE(73472)); less(t110226, get(K2_55526, NM(614), SITE(73473)), 1); }))) {
continue;
}
const Value t110227 = K2_55526; needObject(t110227); Value c2_55529 = get(t110227, NM(186), SITE(73474)); Value f3_55530 = get(t110227, NM(116), SITE(73475)); Value dz_55531 = get(t110227, NM(517), SITE(73476)); Value PX_55532 = get(t110227, NM(523), SITE(73477)); Value PY_55533 = get(t110227, NM(524), SITE(73478)); Value world_55534 = get(t110227, NM(515), SITE(73479)); double m3_55535 = (num(f3_55530) / num(add(Value(31.0), dz_55531))); double v_55536 = std::fabs(num(get(K2_55526, NM(296), SITE(73480)))); double W9_55537 = ((3.0 + (v_55536 * 0.034)) * m3_55535); double H7_55538 = (({ double t110228 = ((1.5 * num(f3_55530)) * 3.4); (t110228 / Jpow(num(add(Value(31.0), dz_55531)), 2.0)); }) * 1.6); double a2_55539 = ({ double t110230 = (0.15 * num(q2_55527)); (t110230 * (1.0 - (0.5 * num(({ const Value t110229[] = {Value(v_55536), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t110229, uint32_t(3)); }))))); });
{ double X_55540 = ({ double t110232 = (std::ceil((num(get(u_55528, NM(103), SITE(73481))) / 12.0)) * 12.0); Jmax(t110232, (std::floor((num(get(K2_55526, NM(613), SITE(73482))) / 12.0)) * 12.0)); });
for (; ({ double t110234 = X_55540; (t110234 < ({ Value t110233 = get(u_55528, NM(101), SITE(73483)); Jmin(num(t110233), num(get(K2_55526, NM(614), SITE(73484)))); })); }); (void)(X_55540 = (X_55540 + 12.0))) {
{
Value x_55541 = ({ const Value t110235[] = {Value(X_55540), Value(31.0)}; call(PX_55532, undefined, t110235, uint32_t(2)); }); Value y_55542 = ({ const Value t110236[] = {({ const Value t110237 = world_55534; ({ const Value t110238[] = {Value(X_55540)}; invoke(t110237, NM(42), SITE(73485), t110238, uint32_t(1)); }); }), Value(31.0)}; call(PY_55533, undefined, t110236, uint32_t(2)); });
if ((({ Value t110239 = add(x_55541, Value(W9_55537)); less(t110239, get(get(K2_55526, NM(488), SITE(73486)), NM(7), SITE(73487)), 0); }) || ({ double t110240 = (num(x_55541) - W9_55537); less(Value(t110240), get(K2_55526, NM(526), SITE(73488)), 1); }))) {
continue;
}
(void)({ const Value t110241 = c2_55529; invoke(t110241, NM(35), SITE(73489), nullptr, uint32_t(0)); });
(void)({ const Value t110242 = c2_55529; ({ const Value t110243[] = {x_55541, y_55542}; invoke(t110242, NM(187), SITE(73490), t110243, uint32_t(2)); }); });
(void)({ const Value t110244 = c2_55529; ({ const Value t110245[] = {Value(W9_55537), Value(H7_55538)}; invoke(t110244, NM(188), SITE(73491), t110245, uint32_t(2)); }); });
Value g_55543 = ({ const Value t110246 = c2_55529; ({ const Value t110247[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t110246, NM(44), SITE(73492), t110247, uint32_t(6)); }); });
(void)({ const Value t110248 = g_55543; ({ const Value t110249[] = {Value(0.0), ({ const Value t110250 = K2_55526; ({ const Value t110251[] = {get(K2_55526, NM(882), SITE(73493)), Value(a2_55539)}; invoke(t110250, NM(479), SITE(73494), t110251, uint32_t(2)); }); })}; invoke(t110248, NM(45), SITE(73495), t110249, uint32_t(2)); }); });
(void)({ const Value t110252 = g_55543; ({ const Value t110253[] = {Value(1.0), ({ const Value t110254 = K2_55526; ({ const Value t110255[] = {get(K2_55526, NM(882), SITE(73496)), Value(0.0)}; invoke(t110254, NM(479), SITE(73497), t110255, uint32_t(2)); }); })}; invoke(t110252, NM(45), SITE(73498), t110253, uint32_t(2)); }); });
(void)({ const Value t110256 = g_55543; set(c2_55529, NM(27), t110256, SITE(73499)); t110256; });
(void)({ const Value t110257 = c2_55529; ({ const Value t110258[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t110257, NM(46), SITE(73500), t110258, uint32_t(4)); }); });
(void)({ const Value t110259 = c2_55529; invoke(t110259, NM(40), SITE(73501), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// carried 10645
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value o_55976 = c[0]; 
return (truthy(({ const Value t111007[] = {o_55976}; call(G.isLoaded_393, undefined, t111007, uint32_t(1)); })) ? ({ const Value t111006[] = {Value(std::fabs(num(get(o_55976, NM(80), SITE(74032)))))}; call(G.loadOf_391, undefined, t111006, uint32_t(1)); }) : null);
}
// function 10690
Value w8008(const Call& c) { (void)c;   const double k_56028 = num(c.fn->held_()[0]);  Value v_56030 = c[0]; 
return Value(Jmin(255.0, (num(v_56030) * (k_56028 + 0.2))));
}
// function 11192
Value w8061(const Call& c) { (void)c;     const Value t111474 = listOf(c[0]); Value z_56260 = element(t111474, 0.0); Value y_56261 = element(t111474, 1.0); 
return listed({Value((-num(z_56260))), y_56261});
}
// first 12558
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56583 = c[0]; Value back6_56584 = c[1]; 
if (truthy(back6_56584)) {
(void)({ const Value t112755[] = {P15_56583, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112755, uint32_t(7)); });
}
double y_56585 = 211.0;
(void)({ const Value t112756 = P15_56583; ({ const Value t112757[] = {({ const Value t112758[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112758, uint32_t(5)); }), TX(119)}; invoke(t112756, NM(116), SITE(74544), t112757, uint32_t(2)); }); });
(void)({ const Value t112759 = P15_56583; ({ const Value t112760[] = {({ const Value t112761[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112761, uint32_t(4)); }), TX(119)}; invoke(t112759, NM(129), SITE(74545), t112760, uint32_t(2)); }); });
Value t_56586 = ({ const Value t112762[] = {Value(y_56585), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112762, uint32_t(7)); });
(void)({ const Value t112763 = P15_56583; ({ const Value t112764[] = {t_56586, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112763, NM(116), SITE(74546), t112764, uint32_t(2)); }); });
(void)({ const Value t112765 = P15_56583; ({ const Value t112766[] = {t_56586, Value(y_56585), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112765, NM(127), SITE(74547), t112766, uint32_t(4)); }); });
(void)({ const Value t112767 = P15_56583; ({ const Value t112768[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112767, NM(117), SITE(74548), t112768, uint32_t(4)); }); });
for (Walk t112769(listed({Value(36.0)})); t112769.next();) { Value x_56588 = t112769.now();
(void)({ const Value t112770 = P15_56583; ({ const Value t112771[] = {glue({TX(89), x_56588, TX(1), Value(y_56585), TX(69), x_56588, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112770, NM(128), SITE(74549), t112771, uint32_t(4)); }); });
}
double sd_56587 = (truthy(back6_56584) ? 1.0 : (-1.0));
(void)({ const Value t112772 = P15_56583; ({ const Value t112773[] = {({ const Value t112774[] = {Value((82.0 * sd_56587)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112774, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112772, NM(116), SITE(74550), t112773, uint32_t(2)); }); });
(void)({ const Value t112775 = P15_56583; ({ const Value t112776[] = {({ const Value t112777[] = {Value((82.0 * sd_56587)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112777, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112775, NM(117), SITE(74551), t112776, uint32_t(4)); }); });
return undefined;
}
// back 13430
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56709 = c[0]; 
(void)({ const Value t113779[] = {P15_56709, TX(7072)}; call(G.line_468, undefined, t113779, uint32_t(2)); });
(void)({ const Value t113780 = P15_56709; ({ const Value t113781[] = {({ const Value t113782[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113782, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113780, NM(116), SITE(74832), t113781, uint32_t(3)); }); });
(void)({ const Value t113783[] = {P15_56709, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(7073), Value(true), Value(2.6), TX(6947)}; call(G.lam_7283, undefined, t113783, uint32_t(6)); });
(void)({ const Value t113784 = P15_56709; ({ const Value t113785[] = {TX(287), ({ const Value t113786[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx3_445, undefined, t113786, uint32_t(5)); })}; invoke(t113784, NM(133), SITE(74833), t113785, uint32_t(2)); }); });
(void)({ const Value t113787 = P15_56709; ({ const Value t113788[] = {({ const Value t113789[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx3_445, undefined, t113789, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t113787, NM(116), SITE(74834), t113788, uint32_t(3)); }); });
(void)f116(P15_56709);
(void)({ const Value t113790[] = {P15_56709, Value(76.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t113790, uint32_t(5)); });
return undefined;
}
// sheets 13498
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56712 = c[0]; Value y_56713 = c[1]; Value t113810 = c[2]; if (t113810.undef()) t113810 = Value(88.0); Value x_56714 = t113810; Value t113811 = c[3]; if (t113811.undef()) t113811 = Value(46.0); Value w_56715 = t113811; 
Value d_56716 = ({ const Value t113812[] = {Value((num(x_56714) - (num(w_56715) / 2.0))), y_56713, add(x_56714, Value((num(w_56715) / 2.0))), add(y_56713, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113812, uint32_t(5)); });
(void)({ const Value t113813 = P15_56712; ({ const Value t113814[] = {d_56716, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113813, NM(129), SITE(74839), t113814, uint32_t(2)); }); });
(void)({ const Value t113815 = P15_56712; ({ const Value t113816[] = {({ const Value t113817[] = {Value(((num(x_56714) - (num(w_56715) / 2.0)) + 1.4)), add(y_56713, Value(1.4)), Value((num(add(x_56714, Value((num(w_56715) / 2.0)))) - 1.4)), add(y_56713, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113817, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113815, NM(128), SITE(74840), t113816, uint32_t(4)); }); });
(void)({ const Value t113818 = P15_56712; ({ const Value t113819[] = {d_56716, y_56713, add(y_56713, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113818, NM(135), SITE(74841), t113819, uint32_t(4)); }); });
return undefined;
}
// function 15714
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57168 = c.fn->held_()[0]; const Value y_57169 = c.fn->held_()[1]; const Value h4_57170 = c.fn->held_()[2]; const Value P15_57167 = c.fn->held_()[3];   
{ double i_57172 = 0.0;
for (; (i_57172 < 60.0); (i_57172 = (i_57172 + 1.0))) {
{
double x_57173 = (((Jmod((i_57172 * 73.0), 199.0) / 100.0) - 1.0) * num(w_57168)); Value q2_57174 = add(y_57169, Value(((Jmod((i_57172 * 47.0), 97.0) / 97.0) * num(h4_57170)))); double e_57175 = (4.0 + (Jmod(i_57172, 5.0) * 2.2));
(void)({ const Value t116250 = P15_57167; ({ const Value t116251[] = {({ const Value t116252[] = {listed({Value((x_57173 - e_57175)), Value((num(q2_57174) - (e_57175 * 0.5))), Value(1.0)}), listed({Value((x_57173 + (e_57175 * 0.8))), Value((num(q2_57174) - (e_57175 * 0.6))), Value(1.0)}), listed({Value((x_57173 + e_57175)), add(q2_57174, Value((e_57175 * 0.3))), Value(2.0)}), listed({Value(x_57173), add(q2_57174, Value((e_57175 * 0.7))), Value(2.0)}), listed({Value((x_57173 - (e_57175 * 0.9))), add(q2_57174, Value((e_57175 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t116252, uint32_t(5)); }), (truthy(Jmod(i_57172, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t116250, NM(116), SITE(75677), t116251, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 15954
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57213 = c[0]; 
Value d_57214 = ({ const Value t116507[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116507, uint32_t(5)); });
(void)({ const Value t116508 = P15_57213; ({ const Value t116509[] = {d_57214, Value(0.7), TX(123), Value(0.8)}; invoke(t116508, NM(117), SITE(75752), t116509, uint32_t(4)); }); });
(void)({ const Value t116510 = P15_57213; ({ const Value t116511[] = {({ const Value t116512[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116512, uint32_t(5)); }), TX(119)}; invoke(t116510, NM(116), SITE(75753), t116511, uint32_t(2)); }); });
(void)({ const Value t116513[] = {P15_57213, TX(60), ({ const Value t116514[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116514, uint32_t(5)); })}; call(G.strip_564, undefined, t116513, uint32_t(3)); });
(void)({ const Value t116515[] = {P15_57213, TX(143), ({ const Value t116516[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116516, uint32_t(5)); })}; call(G.strip_564, undefined, t116515, uint32_t(3)); });
return undefined;
}
// rear 16456
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57330 = c[0]; 
Value B14_57331 = ({ const Value t117192[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t117192, uint32_t(2)); });
(void)({ const Value t117193 = P15_57330; ({ const Value t117194[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t117193, NM(150), SITE(75975), t117194, uint32_t(3)); }); });
(void)({ const Value t117195 = P15_57330; ({ const Value t117196[] = {({ const Value t117197[] = {TX(7353)}; call(G.m_577, undefined, t117197, uint32_t(1)); }), TX(70)}; invoke(t117195, NM(116), SITE(75976), t117196, uint32_t(2)); }); });
(void)({ const Value t117198 = P15_57330; ({ const Value t117199[] = {B14_57331}; invoke(t117198, NM(116), SITE(75977), t117199, uint32_t(1)); }); });
(void)({ const Value t117200[] = {P15_57330, B14_57331, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t117200, uint32_t(6)); });
(void)({ const Value t117201 = P15_57330; ({ const Value t117202[] = {({ const Value t117203[] = {TX(7354)}; call(G.m_577, undefined, t117203, uint32_t(1)); }), TX(70)}; invoke(t117201, NM(116), SITE(75978), t117202, uint32_t(2)); }); });
(void)({ const Value t117204 = P15_57330; ({ const Value t117205[] = {({ const Value t117206[] = {TX(7355)}; call(G.m_577, undefined, t117206, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117204, NM(127), SITE(75979), t117205, uint32_t(4)); }); });
(void)({ const Value t117207 = P15_57330; ({ const Value t117208[] = {({ const Value t117209[] = {TX(7356)}; call(G.s_576, undefined, t117209, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t117207, NM(135), SITE(75980), t117208, uint32_t(4)); }); });
(void)({ const Value t117210 = P15_57330; ({ const Value t117211[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t117210, NM(128), SITE(75981), t117211, uint32_t(4)); }); });
(void)({ const Value t117212 = P15_57330; ({ const Value t117213[] = {({ const Value t117214[] = {TX(7358)}; call(G.s_576, undefined, t117214, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117212, NM(135), SITE(75982), t117213, uint32_t(4)); }); });
(void)({ const Value t117215 = P15_57330; ({ const Value t117216[] = {({ const Value t117217[] = {TX(7359)}; call(G.s_576, undefined, t117217, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117215, NM(128), SITE(75983), t117216, uint32_t(4)); }); });
(void)({ const Value t117218 = P15_57330; ({ const Value t117219[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t117218, NM(128), SITE(75984), t117219, uint32_t(4)); }); });
(void)({ const Value t117220 = P15_57330; ({ const Value t117221[] = {({ const Value t117222[] = {TX(7361)}; call(G.s_576, undefined, t117222, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117220, NM(135), SITE(75985), t117221, uint32_t(4)); }); });
Value K2_57332 = ({ const Value t117223[] = {TX(7362)}; call(G.m_577, undefined, t117223, uint32_t(1)); });
(void)({ const Value t117224 = P15_57330; ({ const Value t117225[] = {K2_57332, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117224, NM(127), SITE(75986), t117225, uint32_t(4)); }); });
(void)({ const Value t117226 = P15_57330; ({ const Value t117227[] = {({ const Value t117228[] = {TX(7363)}; call(G.s_576, undefined, t117228, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117226, NM(117), SITE(75987), t117227, uint32_t(4)); }); });
(void)({ const Value t117229 = P15_57330; ({ const Value t117230[] = {({ const Value t117231[] = {TX(7364)}; call(G.s_576, undefined, t117231, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117229, NM(117), SITE(75988), t117230, uint32_t(4)); }); });
(void)({ const Value t117232 = P15_57330; ({ const Value t117233[] = {TX(287), ({ const Value t117234[] = {TX(7365)}; call(G.m_577, undefined, t117234, uint32_t(1)); }), TX(6947)}; invoke(t117232, NM(133), SITE(75989), t117233, uint32_t(3)); }); });
Value G23_57333 = ({ const Value t117235[] = {TX(7366)}; call(G.s_576, undefined, t117235, uint32_t(1)); });
(void)({ const Value t117236 = P15_57330; ({ const Value t117237[] = {G23_57333, TX(70)}; invoke(t117236, NM(129), SITE(75990), t117237, uint32_t(2)); }); });
{ double q2_57336 = 0.0;
for (; (q2_57336 < 15.0); (q2_57336 = (q2_57336 + 1.0))) {
for (Walk t117239(listed({Value(1.0), Value((-1.0))})); t117239.next();) { Value e_57337 = t117239.now();
{
double x_57338 = (34.0 + (q2_57336 * 2.1)); double y02_57339 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57338 - 31.0)) * 0.88))); double y12_57340 = 81.6;
if (((y12_57340 - y02_57339) > 1.0)) {
(void)({ const Value t117240 = P15_57330; ({ const Value t117241[] = {glue({TX(89), Value(x_57338), TX(1), Value((less(e_57337, Value(0.0), 1) ? y02_57339 : y12_57340)), TX(69), Value(Jmin(66.0, (x_57338 + ((y12_57340 - y02_57339) * 0.7)))), TX(1), Value((less(e_57337, Value(0.0), 1) ? y12_57340 : y02_57339))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t117240, NM(128), SITE(75991), t117241, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t117242 = P15_57330; ({ const Value t117243[] = {G23_57333, Value(0.35), TX(123), Value(0.8)}; invoke(t117242, NM(128), SITE(75992), t117243, uint32_t(4)); }); });
(void)({ const Value t117244 = P15_57330; ({ const Value t117245[] = {({ const Value t117246[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t117246, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t117244, NM(129), SITE(75993), t117245, uint32_t(2)); }); });
(void)({ const Value t117247 = P15_57330; ({ const Value t117248[] = {TX(60), ({ const Value t117249[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t117249, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t117247, NM(133), SITE(75994), t117248, uint32_t(3)); }); });
{ double q2_57341 = 0.0;
for (; (q2_57341 < 24.0); (q2_57341 = (q2_57341 + 1.0))) {
{
double a2_57342 = ((q2_57341 * M_PI) / 12.0); double c2_57343 = std::cos(a2_57342); double t_57344 = std::sin(a2_57342);
(void)({ const Value t117251 = P15_57330; ({ const Value t117252[] = {({ const Value t117253[] = {Value((72.4 + (c2_57343 * 5.4))), Value((81.0 + (t_57344 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t117253, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t117251, NM(129), SITE(75995), t117252, uint32_t(3)); }); });
}
} }
(void)({ const Value t117254 = P15_57330; ({ const Value t117255[] = {TX(143), ({ const Value t117256[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t117256, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t117254, NM(133), SITE(75996), t117255, uint32_t(3)); }); });
(void)({ const Value t117257 = P15_57330; ({ const Value t117258[] = {TX(144), ({ const Value t117259[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t117259, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t117257, NM(133), SITE(75997), t117258, uint32_t(3)); }); });
(void)({ const Value t117260 = P15_57330; ({ const Value t117261[] = {({ const Value t117262[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t117262, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t117260, NM(128), SITE(75998), t117261, uint32_t(4)); }); });
(void)({ const Value t117263[] = {P15_57330, B14_57331, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117263, uint32_t(6)); });
(void)({ const Value t117264 = P15_57330; ({ const Value t117265[] = {({ const Value t117266[] = {TX(7367)}; call(G.m_577, undefined, t117266, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t117264, NM(127), SITE(75999), t117265, uint32_t(4)); }); });
(void)({ const Value t117267 = P15_57330; ({ const Value t117268[] = {({ const Value t117269[] = {TX(7368)}; call(G.s_576, undefined, t117269, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t117267, NM(117), SITE(76000), t117268, uint32_t(4)); }); });
(void)({ const Value t117270 = P15_57330; ({ const Value t117271[] = {({ const Value t117272[] = {TX(7369)}; call(G.s_576, undefined, t117272, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117270, NM(128), SITE(76001), t117271, uint32_t(4)); }); });
(void)({ const Value t117273 = P15_57330; ({ const Value t117274[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t117273, NM(136), SITE(76002), t117274, uint32_t(4)); }); });
Value U2_57334 = ({ const Value t117275[] = {TX(7370)}; call(G.m_577, undefined, t117275, uint32_t(1)); });
(void)({ const Value t117276 = P15_57330; ({ const Value t117277[] = {U2_57334, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t117276, NM(127), SITE(76003), t117277, uint32_t(4)); }); });
(void)({ const Value t117278 = P15_57330; ({ const Value t117279[] = {({ const Value t117280[] = {TX(7371)}; call(G.s_576, undefined, t117280, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t117278, NM(128), SITE(76004), t117279, uint32_t(4)); }); });
(void)({ const Value t117281 = P15_57330; ({ const Value t117282[] = {({ const Value t117283[] = {TX(7372)}; call(G.s_576, undefined, t117283, uint32_t(1)); }), TX(70)}; invoke(t117281, NM(129), SITE(76005), t117282, uint32_t(2)); }); });
(void)({ const Value t117284 = P15_57330; ({ const Value t117285[] = {({ const Value t117286[] = {TX(7373)}; call(G.s_576, undefined, t117286, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t117284, NM(135), SITE(76006), t117285, uint32_t(4)); }); });
{ double x_57345 = 27.0;
for (; (x_57345 < 60.0); (void)(x_57345 = (x_57345 + 2.2))) {
(void)({ const Value t117288 = P15_57330; ({ const Value t117289[] = {glue({TX(89), Value(x_57345), TX(1), Value(((x_57345 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57345 - 41.0) * 1.0))))), TX(69), Value((x_57345 + 1.0)), TX(1), Value((39.0 + ((x_57345 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t117288, NM(128), SITE(76007), t117289, uint32_t(4)); }); });
} }
(void)({ const Value t117290 = P15_57330; ({ const Value t117291[] = {({ const Value t117292[] = {TX(7374)}; call(G.s_576, undefined, t117292, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t117290, NM(128), SITE(76008), t117291, uint32_t(4)); }); });
for (Walk t117293(listed({Value(20.4), Value(32.6), Value(45.0)})); t117293.next();) { Value x_57346 = t117293.now();
(void)({ const Value t117294 = P15_57330; ({ const Value t117295[] = {glue({TX(89), x_57346, TX(1), Value((less(x_57346, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57346) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117294, NM(128), SITE(76009), t117295, uint32_t(4)); }); });
}
(void)({ const Value t117296 = P15_57330; ({ const Value t117297[] = {({ const Value t117298[] = {TX(7376)}; call(G.s_576, undefined, t117298, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t117296, NM(129), SITE(76010), t117297, uint32_t(2)); }); });
(void)({ const Value t117299 = P15_57330; ({ const Value t117300[] = {({ const Value t117301[] = {TX(7377)}; call(G.s_576, undefined, t117301, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t117299, NM(129), SITE(76011), t117300, uint32_t(2)); }); });
(void)({ const Value t117302 = P15_57330; ({ const Value t117303[] = {({ const Value t117304[] = {TX(7377)}; call(G.s_576, undefined, t117304, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t117302, NM(135), SITE(76012), t117303, uint32_t(4)); }); });
(void)({ const Value t117305 = P15_57330; ({ const Value t117306[] = {({ const Value t117307[] = {TX(7378)}; call(G.s_576, undefined, t117307, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117305, NM(128), SITE(76013), t117306, uint32_t(4)); }); });
Value O2_57335 = ({ const Value t117308[] = {TX(7379)}; call(G.m_577, undefined, t117308, uint32_t(1)); });
(void)({ const Value t117309 = P15_57330; ({ const Value t117310[] = {({ const Value t117311[] = {TX(7380)}; call(G.m_577, undefined, t117311, uint32_t(1)); })}; invoke(t117309, NM(116), SITE(76014), t117310, uint32_t(1)); }); });
(void)({ const Value t117312 = P15_57330; ({ const Value t117313[] = {({ const Value t117314[] = {TX(7380)}; call(G.m_577, undefined, t117314, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t117312, NM(127), SITE(76015), t117313, uint32_t(4)); }); });
(void)({ const Value t117315 = P15_57330; ({ const Value t117316[] = {O2_57335, TX(70)}; invoke(t117315, NM(116), SITE(76016), t117316, uint32_t(2)); }); });
(void)({ const Value t117317 = P15_57330; ({ const Value t117318[] = {O2_57335, Value(0.35), TX(123), Value(0.8)}; invoke(t117317, NM(117), SITE(76017), t117318, uint32_t(4)); }); });
for (Walk t117319(listed({Value(0.0), Value(11.6)})); t117319.next();) { Value x_57347 = t117319.now();
{
(void)({ const Value t117320 = P15_57330; ({ const Value t117321[] = {x_57347, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57347, Value(0.0), 1))}; invoke(t117320, NM(153), SITE(76018), t117321, uint32_t(5)); }); });
(void)({ const Value t117322 = P15_57330; const Value t117323 = element(t117322, (truthy(x_57347) ? TX(7381) : TX(2564))); ({ const Value t117324[] = {({ const Value t117325[] = {x_57347, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t117325, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t117323, t117322, t117324, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 16931
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57423 = c[0]; 
Value d_57424 = ({ const Value t118213[] = {TX(7590)}; call(G.s_576, undefined, t118213, uint32_t(1)); });
(void)({ const Value t118214 = P15_57423; ({ const Value t118215[] = {d_57424}; invoke(t118214, NM(116), SITE(76324), t118215, uint32_t(1)); }); });
(void)({ const Value t118216 = P15_57423; ({ const Value t118217[] = {d_57424, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118216, NM(127), SITE(76325), t118217, uint32_t(4)); }); });
return undefined;
}
// function 19839
Value w8591(const Call& c) { (void)c;   const double n3_58002 = num(c.fn->held_()[0]);  Value v_58005 = c[0]; 
return listed({element(v_58005, 0.0), element(v_58005, 1.0), element(v_58005, 2.0), add(element(v_58005, 3.0), Value((n3_58002 * 0.15))), element(v_58005, 4.0)});
}
// dash 25900
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58520 = c[0]; 
(void)({ const Value t123274 = P15_58520; ({ const Value t123275[] = {({ const Value t123276[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t123276, uint32_t(5)); }), TX(70)}; invoke(t123274, NM(116), SITE(78290), t123275, uint32_t(2)); }); });
(void)({ const Value t123277 = P15_58520; ({ const Value t123278[] = {({ const Value t123279[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t123279, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123277, NM(127), SITE(78291), t123278, uint32_t(4)); }); });
(void)({ const Value t123280 = P15_58520; ({ const Value t123281[] = {({ const Value t123282[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t123282, uint32_t(4)); }), TX(70)}; invoke(t123280, NM(116), SITE(78292), t123281, uint32_t(2)); }); });
Value d_58521 = ({ const Value t123283[] = {TX(8362)}; call(G.shut_739, undefined, t123283, uint32_t(1)); });
(void)({ const Value t123284 = P15_58520; ({ const Value t123285[] = {d_58521, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123284, NM(116), SITE(78293), t123285, uint32_t(2)); }); });
(void)({ const Value t123286 = P15_58520; ({ const Value t123287[] = {d_58521, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t123286, NM(127), SITE(78294), t123287, uint32_t(4)); }); });
(void)({ const Value t123288 = P15_58520; ({ const Value t123289[] = {({ const Value t123290[] = {TX(8363)}; call(G.run2_740, undefined, t123290, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123288, NM(117), SITE(78295), t123289, uint32_t(4)); }); });
(void)({ const Value t123291 = P15_58520; ({ const Value t123292[] = {({ const Value t123293[] = {TX(8364)}; call(G.shut_739, undefined, t123293, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t123291, NM(127), SITE(78296), t123292, uint32_t(4)); }); });
(void)({ const Value t123294 = P15_58520; ({ const Value t123295[] = {({ const Value t123296[] = {TX(8365)}; call(G.run2_740, undefined, t123296, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t123294, NM(117), SITE(78297), t123295, uint32_t(4)); }); });
(void)({ const Value t123297 = P15_58520; ({ const Value t123298[] = {({ const Value t123299[] = {TX(8366)}; call(G.shut_739, undefined, t123299, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123297, NM(127), SITE(78298), t123298, uint32_t(4)); }); });
(void)({ const Value t123300 = P15_58520; ({ const Value t123301[] = {({ const Value t123302[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123302, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123300, NM(116), SITE(78299), t123301, uint32_t(2)); }); });
(void)({ const Value t123303 = P15_58520; ({ const Value t123304[] = {({ const Value t123305[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123305, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t123303, NM(117), SITE(78300), t123304, uint32_t(4)); }); });
(void)({ const Value t123306 = P15_58520; ({ const Value t123307[] = {({ const Value t123308[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t123308, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123306, NM(116), SITE(78301), t123307, uint32_t(2)); }); });
Value G23_58522 = ({ const Value t123309[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t123309, uint32_t(5)); });
(void)({ const Value t123310 = P15_58520; ({ const Value t123311[] = {G23_58522, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123310, NM(116), SITE(78302), t123311, uint32_t(2)); }); });
(void)({ const Value t123312 = P15_58520; ({ const Value t123313[] = {G23_58522, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t123312, NM(127), SITE(78303), t123313, uint32_t(4)); }); });
(void)({ const Value t123314 = P15_58520; ({ const Value t123315[] = {G23_58522, Value(0.3), TX(70), Value(0.7)}; invoke(t123314, NM(117), SITE(78304), t123315, uint32_t(4)); }); });
for (Walk t123316(listed({Value((-1.0)), Value(1.0)})); t123316.next();) { Value k_58523 = t123316.now();
for (Walk t123317(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t123317.next();) { const Value t123318 = listOf(t123317.now()); Value x_58524 = element(t123318, 0.0); Value y_58525 = element(t123318, 1.0); Value c2_58526 = element(t123318, 2.0);
{
(void)({ const Value t123319 = P15_58520; ({ const Value t123320[] = {({ const Value t123321[] = {Value((1.0 + (num(k_58523) * num(x_58524)))), y_58525, Value(1.05)}; call(G.ov4_741, undefined, t123321, uint32_t(3)); }), c2_58526}; invoke(t123319, NM(116), SITE(78305), t123320, uint32_t(2)); }); });
(void)({ const Value t123322 = P15_58520; ({ const Value t123323[] = {({ const Value t123324[] = {Value((1.0 + (num(k_58523) * num(x_58524)))), y_58525, Value(1.05)}; call(G.ov4_741, undefined, t123324, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t123322, NM(117), SITE(78306), t123323, uint32_t(4)); }); });
}
}
}
(void)({ const Value t123325[] = {P15_58520, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t123325, uint32_t(7)); });
(void)({ const Value t123326 = P15_58520; ({ const Value t123327[] = {({ const Value t123328[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123328, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123326, NM(116), SITE(78307), t123327, uint32_t(2)); }); });
(void)({ const Value t123329 = P15_58520; ({ const Value t123330[] = {({ const Value t123331[] = {TX(8367)}; call(G.shut_739, undefined, t123331, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t123329, NM(127), SITE(78308), t123330, uint32_t(4)); }); });
(void)({ const Value t123332 = P15_58520; ({ const Value t123333[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t123332, NM(117), SITE(78309), t123333, uint32_t(4)); }); });
(void)({ const Value t123334 = P15_58520; ({ const Value t123335[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t123334, NM(117), SITE(78310), t123335, uint32_t(4)); }); });
(void)({ const Value t123336 = P15_58520; ({ const Value t123337[] = {({ const Value t123338[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123338, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123336, NM(116), SITE(78311), t123337, uint32_t(2)); }); });
(void)({ const Value t123339 = P15_58520; ({ const Value t123340[] = {({ const Value t123341[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123341, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t123339, NM(117), SITE(78312), t123340, uint32_t(4)); }); });
(void)({ const Value t123342 = P15_58520; ({ const Value t123343[] = {({ const Value t123344[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123344, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123342, NM(117), SITE(78313), t123343, uint32_t(4)); }); });
(void)({ const Value t123345 = P15_58520; ({ const Value t123346[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123345, NM(117), SITE(78314), t123346, uint32_t(4)); }); });
{ double i_58527 = 0.0;
for (; (i_58527 < 4.0); (i_58527 = (i_58527 + 1.0))) {
for (Walk t123348(listed({Value(44.4), Value(49.0)})); t123348.next();) { Value x_58528 = t123348.now();
{
Value y_58529 = ({ const Value t123349[] = {Value(((-22.6) - (i_58527 * 1.55)))}; call(G.R_733, undefined, t123349, uint32_t(1)); });
(void)({ const Value t123350 = P15_58520; ({ const Value t123351[] = {({ const Value t123352[] = {Value((num(x_58528) - 1.0)), Value((num(y_58529) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123352, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123350, NM(116), SITE(78315), t123351, uint32_t(3)); }); });
(void)({ const Value t123353 = P15_58520; ({ const Value t123354[] = {({ const Value t123355[] = {add(x_58528, Value(1.7)), y_58529, Value(0.25)}; call(G.ov4_741, undefined, t123355, uint32_t(3)); }), (truthy(i_58527) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123353, NM(116), SITE(78316), t123354, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123356 = P15_58520; ({ const Value t123357[] = {({ const Value t123358[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123358, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123356, NM(116), SITE(78317), t123357, uint32_t(2)); }); });
(void)({ const Value t123359 = P15_58520; ({ const Value t123360[] = {({ const Value t123361[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123361, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123359, NM(127), SITE(78318), t123360, uint32_t(4)); }); });
(void)({ const Value t123362 = P15_58520; ({ const Value t123363[] = {({ const Value t123364[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123364, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123362, NM(117), SITE(78319), t123363, uint32_t(4)); }); });
(void)({ const Value t123365 = P15_58520; ({ const Value t123366[] = {({ const Value t123367[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123367, uint32_t(5)); }), TX(70)}; invoke(t123365, NM(116), SITE(78320), t123366, uint32_t(2)); }); });
(void)({ const Value t123368 = P15_58520; ({ const Value t123369[] = {({ const Value t123370[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123370, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123368, NM(117), SITE(78321), t123369, uint32_t(4)); }); });
(void)({ const Value t123371 = P15_58520; ({ const Value t123372[] = {({ const Value t123373[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123373, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123371, NM(116), SITE(78322), t123372, uint32_t(3)); }); });
(void)({ const Value t123374 = P15_58520; ({ const Value t123375[] = {({ const Value t123376[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123376, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123374, NM(116), SITE(78323), t123375, uint32_t(2)); }); });
(void)({ const Value t123377 = P15_58520; ({ const Value t123378[] = {({ const Value t123379[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123379, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123377, NM(116), SITE(78324), t123378, uint32_t(2)); }); });
{ double i_58530 = 0.0;
for (; (i_58530 < 5.0); (i_58530 = (i_58530 + 1.0))) {
(void)({ const Value t123381 = P15_58520; ({ const Value t123382[] = {({ const Value t123383[] = {Value((39.7 + (i_58530 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123383, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123381, NM(116), SITE(78325), t123382, uint32_t(2)); }); });
} }
{ double i_58531 = 0.0;
for (; (i_58531 < 5.0); (i_58531 = (i_58531 + 1.0))) {
{
(void)({ const Value t123385 = P15_58520; ({ const Value t123386[] = {({ const Value t123387[] = {Value((35.2 + (i_58531 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123387, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123385, NM(116), SITE(78326), t123386, uint32_t(2)); }); });
(void)({ const Value t123388 = P15_58520; ({ const Value t123389[] = {glue({TX(89), Value((36.1 + (i_58531 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123388, NM(117), SITE(78327), t123389, uint32_t(4)); }); });
}
} }
(void)({ const Value t123390 = P15_58520; ({ const Value t123391[] = {({ const Value t123392[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123392, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123390, NM(116), SITE(78328), t123391, uint32_t(2)); }); });
for (Walk t123393(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123393.next();) { const Value t123394 = listOf(t123393.now()); Value y_58532 = element(t123394, 0.0); Value x_58533 = element(t123394, 1.0); Value c2_58534 = element(t123394, 2.0);
{
(void)({ const Value t123395 = P15_58520; ({ const Value t123396[] = {glue({TX(8372), y_58532, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123395, NM(117), SITE(78329), t123396, uint32_t(3)); }); });
(void)({ const Value t123397 = P15_58520; ({ const Value t123398[] = {({ const Value t123399[] = {x_58533, Value((num(y_58532) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123399, uint32_t(5)); }), c2_58534, Value(0.85)}; invoke(t123397, NM(116), SITE(78330), t123398, uint32_t(3)); }); });
}
}
(void)({ const Value t123400 = P15_58520; ({ const Value t123401[] = {({ const Value t123402[] = {TX(8374)}; call(G.shut_739, undefined, t123402, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123400, NM(116), SITE(78331), t123401, uint32_t(2)); }); });
(void)({ const Value t123403 = P15_58520; ({ const Value t123404[] = {({ const Value t123405[] = {TX(8375)}; call(G.shut_739, undefined, t123405, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123403, NM(116), SITE(78332), t123404, uint32_t(2)); }); });
(void)({ const Value t123406 = P15_58520; ({ const Value t123407[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123406, NM(117), SITE(78333), t123407, uint32_t(3)); }); });
(void)({ const Value t123408 = P15_58520; ({ const Value t123409[] = {({ const Value t123410[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123410, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123408, NM(116), SITE(78334), t123409, uint32_t(2)); }); });
(void)({ const Value t123411 = P15_58520; ({ const Value t123412[] = {({ const Value t123413[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123413, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123411, NM(127), SITE(78335), t123412, uint32_t(4)); }); });
return undefined;
}
// bonnet 26276
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58583 = c[0]; 
Value b_58584 = ({ const Value t124067[] = {TX(8503)}; call(G.shut_739, undefined, t124067, uint32_t(1)); });
(void)({ const Value t124068 = P15_58583; ({ const Value t124069[] = {b_58584, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124068, NM(127), SITE(78552), t124069, uint32_t(4)); }); });
(void)({ const Value t124070 = P15_58583; ({ const Value t124071[] = {({ const Value t124072[] = {TX(8504)}; call(G.run2_740, undefined, t124072, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124070, NM(117), SITE(78553), t124071, uint32_t(4)); }); });
(void)({ const Value t124073 = P15_58583; ({ const Value t124074[] = {({ const Value t124075[] = {TX(8505)}; call(G.run2_740, undefined, t124075, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124073, NM(117), SITE(78554), t124074, uint32_t(4)); }); });
(void)({ const Value t124076 = P15_58583; ({ const Value t124077[] = {({ const Value t124078[] = {TX(8506)}; call(G.run2_740, undefined, t124078, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124076, NM(117), SITE(78555), t124077, uint32_t(4)); }); });
(void)({ const Value t124079 = P15_58583; ({ const Value t124080[] = {({ const Value t124081[] = {TX(8507)}; call(G.run2_740, undefined, t124081, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t124079, NM(117), SITE(78556), t124080, uint32_t(4)); }); });
return undefined;
}
// dash 27138
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58720 = c[0]; 
(void)({ const Value t125833 = P15_58720; ({ const Value t125834[] = {({ const Value t125835[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125835, uint32_t(5)); }), TX(116)}; invoke(t125833, NM(129), SITE(79134), t125834, uint32_t(2)); }); });
(void)({ const Value t125836 = P15_58720; ({ const Value t125837[] = {({ const Value t125838[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125838, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125836, NM(135), SITE(79135), t125837, uint32_t(4)); }); });
Value t_58721 = ({ const Value t125839[] = {TX(8836)}; call(G.half_737, undefined, t125839, uint32_t(1)); });
(void)({ const Value t125840 = P15_58720; ({ const Value t125841[] = {t_58721}; invoke(t125840, NM(116), SITE(79136), t125841, uint32_t(1)); }); });
(void)({ const Value t125842 = P15_58720; ({ const Value t125843[] = {t_58721, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.5), TX(1974), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125842, NM(127), SITE(79137), t125843, uint32_t(4)); }); });
(void)({ const Value t125844 = P15_58720; ({ const Value t125845[] = {t_58721, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1974), Value(0.9)}), listed({Value(0.24), TX(1974), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1974), Value(0.0)}), listed({Value(0.58), TX(1974), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t125844, NM(131), SITE(79138), t125845, uint32_t(4)); }); });
(void)({ const Value t125846 = P15_58720; ({ const Value t125847[] = {t_58721, Value(0.5), TX(123), Value(0.8)}; invoke(t125846, NM(117), SITE(79139), t125847, uint32_t(4)); }); });
Value c2_58722 = ({ const Value t125848[] = {TX(8837)}; call(G.half_737, undefined, t125848, uint32_t(1)); });
(void)({ const Value t125849 = P15_58720; ({ const Value t125850[] = {c2_58722, TX(116)}; invoke(t125849, NM(116), SITE(79140), t125850, uint32_t(2)); }); });
(void)({ const Value t125851 = P15_58720; ({ const Value t125852[] = {c2_58722, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125851, NM(127), SITE(79141), t125852, uint32_t(4)); }); });
(void)({ const Value t125853 = P15_58720; ({ const Value t125854[] = {c2_58722, Value(0.45), TX(70), Value(0.6)}; invoke(t125853, NM(117), SITE(79142), t125854, uint32_t(4)); }); });
Value in__58723 = ({ const Value t125855[] = {TX(8838)}; call(G.half_737, undefined, t125855, uint32_t(1)); });
(void)({ const Value t125856 = P15_58720; ({ const Value t125857[] = {in__58723, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125856, NM(116), SITE(79143), t125857, uint32_t(2)); }); });
(void)({ const Value t125858 = P15_58720; ({ const Value t125859[] = {in__58723, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125858, NM(127), SITE(79144), t125859, uint32_t(4)); }); });
(void)({ const Value t125860 = P15_58720; ({ const Value t125861[] = {in__58723, Value(0.35), TX(70), Value(0.7)}; invoke(t125860, NM(117), SITE(79145), t125861, uint32_t(4)); }); });
(void)({ const Value t125862 = P15_58720; ({ const Value t125863[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125862, NM(128), SITE(79146), t125863, uint32_t(4)); }); });
(void)({ const Value t125864 = P15_58720; ({ const Value t125865[] = {({ const Value t125866[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125866, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125864, NM(116), SITE(79147), t125865, uint32_t(2)); }); });
(void)({ const Value t125867 = P15_58720; ({ const Value t125868[] = {({ const Value t125869[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125869, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125867, NM(127), SITE(79148), t125868, uint32_t(4)); }); });
(void)({ const Value t125870 = P15_58720; ({ const Value t125871[] = {({ const Value t125872[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125872, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125870, NM(117), SITE(79149), t125871, uint32_t(4)); }); });
(void)({ const Value t125873 = P15_58720; ({ const Value t125874[] = {({ const Value t125875[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125875, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125873, NM(116), SITE(79150), t125874, uint32_t(2)); }); });
(void)({ const Value t125876 = P15_58720; ({ const Value t125877[] = {({ const Value t125878[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125878, uint32_t(3)); }), TX(70)}; invoke(t125876, NM(116), SITE(79151), t125877, uint32_t(2)); }); });
for (Walk t125879(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125879.next();) { const Value t125880 = listOf(t125879.now()); Value x_58724 = element(t125880, 0.0); Value y_58725 = element(t125880, 1.0); Value q2_58726 = element(t125880, 2.0);
(void)({ const Value t125881 = P15_58720; ({ const Value t125882[] = {({ const Value t125883[] = {x_58724, y_58725, Value(0.9)}; call(G.ov4_741, undefined, t125883, uint32_t(3)); }), q2_58726}; invoke(t125881, NM(116), SITE(79152), t125882, uint32_t(2)); }); });
}
return undefined;
}
// draw 27384
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58797 = c[0]; Value s2_58798 = c[1]; 
for (Walk t126245(({ const Value t126246[] = {s2_58798}; call(G.rows_785, undefined, t126246, uint32_t(1)); })); t126245.next();) { Value q2_58799 = t126245.now();
{
if (truthy(get(q2_58799, NM(200), SITE(79286)))) {
{
(void)({ const Value t126247 = P15_58797; invoke(t126247, NM(200), SITE(79287), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58800 = equal(get(q2_58799, NM(2237), SITE(79288)), TX(2974));
for (Walk t126248(get(q2_58799, NM(815), SITE(79289))); t126248.next();) { Value g_58801 = t126248.now();
{
const Value t126249 = g_58801; needObject(t126249); Value d_58802 = get(t126249, NM(473), SITE(79290)); Value x02_58803 = get(t126249, NM(321), SITE(79291)); Value x12_58804 = get(t126249, NM(322), SITE(79292)); Value y02_58805 = get(t126249, NM(368), SITE(79293)); Value y12_58806 = get(t126249, NM(369), SITE(79294));
if (truthy(get(q2_58799, NM(133), SITE(79295)))) {
{
(void)({ const Value t126250 = P15_58797; ({ const Value t126251[] = {get(q2_58799, NM(603), SITE(79296)), d_58802, ({ Value t126252 = G.LENS_787; element(t126252, get(q2_58799, NM(603), SITE(79297))); })}; invoke(t126250, NM(133), SITE(79298), t126251, uint32_t(3)); }); });
if (two11_58800) {
(void)({ const Value t126253 = P15_58797; ({ const Value t126254[] = {d_58802, Value(0.3), TX(70), Value(0.6)}; invoke(t126253, NM(128), SITE(79299), t126254, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58807 = (equal(get(q2_58799, NM(603), SITE(79300)), TX(120)) || equal(get(q2_58799, NM(603), SITE(79301)), TX(117))); const Value t126258 = listOf(({ const Value t126257 = ({ Value t126255 = G.MADE_781; element(t126255, get(q2_58799, NM(603), SITE(79302))); }); truthy(t126257) ? t126257 : listed({(equal(element(get(q2_58799, NM(603), SITE(79306)), 0.0), TX(1791)) ? ({ const Value t126256[] = {get(q2_58799, NM(603), SITE(79303))}; call(G.hex_780, undefined, t126256, uint32_t(1)); }) : (equal(get(q2_58799, NM(603), SITE(79305)), TX(117)) ? TX(165) : get(q2_58799, NM(603), SITE(79304)))), TX(70), Value((paint4_58807 ? 0.42 : 0.45)), Value((paint4_58807 ? 0.34 : 0.25))}); })); Value c2_58808 = element(t126258, 0.0); Value foot8_58809 = element(t126258, 1.0); Value a2_58810 = element(t126258, 2.0); Value b_58811 = element(t126258, 3.0);
if (truthy(get(q2_58799, NM(4), SITE(79307)))) {
{
Value l_58814 = (two11_58800 ? TX(7381) : TX(2564));
if (less(get(q2_58799, NM(4), SITE(79308)), Value(0.7), 0)) {
{
(void)({ const Value t126259 = P15_58797; const Value t126260 = element(t126259, l_58814); ({ const Value t126261[] = {d_58802, get(q2_58799, NM(4), SITE(79309)), c2_58808, Value(1.0)}; call(t126260, t126259, t126261, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t126262 = P15_58797; const Value t126263 = element(t126262, l_58814); ({ const Value t126264[] = {d_58802, add(get(q2_58799, NM(4), SITE(79310)), Value(0.5)), TX(70), Value(0.65)}; call(t126263, t126262, t126264, uint32_t(4)); }); });
(void)({ const Value t126265 = P15_58797; const Value t126266 = element(t126265, l_58814); ({ const Value t126267[] = {d_58802, get(q2_58799, NM(4), SITE(79311)), c2_58808, Value(1.0)}; call(t126266, t126265, t126267, uint32_t(4)); }); });
(void)({ const Value t126268 = P15_58797; const Value t126269 = element(t126268, l_58814); ({ const Value t126270[] = {d_58802, Value((num(get(q2_58799, NM(4), SITE(79312))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58811)))}; call(t126269, t126268, t126270, uint32_t(4)); }); });
continue;
}
}
Value f3_58812 = (two11_58800 ? TX(74) : TX(250)); bool glass3_58813 = equal(get(q2_58799, NM(603), SITE(79313)), TX(118));
(void)({ const Value t126271 = P15_58797; const Value t126272 = element(t126271, f3_58812); ({ const Value t126273[] = {d_58802, c2_58808, Value((glass3_58813 ? 0.42 : 1.0))}; call(t126272, t126271, t126273, uint32_t(3)); }); });
if (truthy(get(q2_58799, NM(271), SITE(79314)))) {
{
Value t_58815 = listed({listed({Value(0.0), foot8_58809, a2_58810}), listed({Value(0.22), foot8_58809, Value((num(a2_58810) * 0.2))}), listed({Value(0.36), TX(92), b_58811}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58809, Value((num(a2_58810) * 0.35))}), listed({Value(1.0), foot8_58809, a2_58810})});
(void)({ const Value t126274 = P15_58797; ({ const Value t126275[] = {d_58802, x02_58803, x12_58804, t_58815}; invoke(t126274, NM(131), SITE(79315), t126275, uint32_t(4)); }); });
if (two11_58800) {
{
(void)({ const Value t126276 = get(P15_58797, NM(186), SITE(79316)); invoke(t126276, NM(35), SITE(79317), nullptr, uint32_t(0)); });
(void)({ const Value t126277 = get(P15_58797, NM(186), SITE(79318)); ({ const Value t126278[] = {Value((-1.0)), Value(1.0)}; invoke(t126277, NM(188), SITE(79319), t126278, uint32_t(2)); }); });
(void)({ const Value t126279 = P15_58797; ({ const Value t126280[] = {d_58802, x02_58803, x12_58804, t_58815}; invoke(t126279, NM(131), SITE(79320), t126280, uint32_t(4)); }); });
(void)({ const Value t126281 = get(P15_58797, NM(186), SITE(79321)); invoke(t126281, NM(40), SITE(79322), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t126282 = P15_58797; const Value t126283 = element(t126282, (two11_58800 ? TX(8891) : TX(199))); ({ const Value t126284[] = {d_58802, y02_58805, y12_58806, listed({listed({Value(0.0), foot8_58809, a2_58810}), listed({Value(0.5), foot8_58809, Value((num(a2_58810) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58811) * 0.1))}), listed({Value(1.0), TX(92), b_58811})})}; call(t126283, t126282, t126284, uint32_t(4)); }); });
}
(void)({ const Value t126285 = P15_58797; const Value t126286 = element(t126285, (two11_58800 ? TX(7381) : TX(2564))); ({ const Value t126287[] = {d_58802, Value(0.38), (glass3_58813 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t126286, t126285, t126287, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fins 27453
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58838 = c[0]; Value x_58839 = c[1]; Value y02_58840 = c[2]; Value y12_58841 = c[3]; Value n3_58842 = c[4]; Value t126338 = c[5]; if (t126338.undef()) t126338 = Value(0.8); Value a2_58843 = t126338; 
{ double i_58844 = 0.0;
for (; less(Value(i_58844), n3_58842, 2); (i_58844 = (i_58844 + 1.0))) {
(void)({ const Value t126340 = P15_58838; ({ const Value t126341[] = {glue({TX(89), Value((-num(x_58839))), TX(1), ({ const Value t126342[] = {add(y02_58840, Value((({ double t126343 = (num(y12_58841) - num(y02_58840)); (t126343 * i_58844); }) / num(n3_58842))))}; call(G.R2_778, undefined, t126342, uint32_t(1)); }), TX(7341), x_58839}), Value(0.45), listed({Value(84.0), Value(91.0), Value(96.0)}), a2_58843}; invoke(t126340, NM(117), SITE(79340), t126341, uint32_t(4)); }); });
} }
return undefined;
}
// dash 28584
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59094 = c[0]; 
(void)({ const Value t127464 = P15_59094; ({ const Value t127465[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127464, NM(116), SITE(79759), t127465, uint32_t(2)); }); });
(void)({ const Value t127466 = P15_59094; ({ const Value t127467[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127466, NM(127), SITE(79760), t127467, uint32_t(4)); }); });
Value H7_59095 = TX(9099);
(void)({ const Value t127468 = P15_59094; ({ const Value t127469[] = {H7_59095, TX(70)}; invoke(t127468, NM(116), SITE(79761), t127469, uint32_t(2)); }); });
(void)({ const Value t127470 = P15_59094; ({ const Value t127471[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127470, NM(117), SITE(79762), t127471, uint32_t(4)); }); });
(void)({ const Value t127472[] = {P15_59094, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127472, uint32_t(5)); });
(void)({ const Value t127473 = P15_59094; ({ const Value t127474[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127473, NM(127), SITE(79763), t127474, uint32_t(4)); }); });
(void)({ const Value t127475[] = {P15_59094, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127475, uint32_t(6)); });
(void)({ const Value t127476[] = {P15_59094, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127476, uint32_t(6)); });
(void)({ const Value t127477 = P15_59094; ({ const Value t127478[] = {({ const Value t127479[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127479, uint32_t(5)); }), TX(70)}; invoke(t127477, NM(116), SITE(79764), t127478, uint32_t(2)); }); });
(void)({ const Value t127480 = P15_59094; ({ const Value t127481[] = {({ const Value t127482[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127482, uint32_t(5)); }), TX(70)}; invoke(t127480, NM(116), SITE(79765), t127481, uint32_t(2)); }); });
(void)({ const Value t127483 = P15_59094; ({ const Value t127484[] = {({ const Value t127485[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127485, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127483, NM(116), SITE(79766), t127484, uint32_t(2)); }); });
for (Walk t127486(listed({Value(30.0), Value(37.2), Value(44.4)})); t127486.next();) { Value x_59096 = t127486.now();
{
(void)({ const Value t127487 = P15_59094; ({ const Value t127488[] = {({ const Value t127489[] = {x_59096, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127489, uint32_t(3)); }), TX(70)}; invoke(t127487, NM(116), SITE(79767), t127488, uint32_t(2)); }); });
(void)({ const Value t127490 = P15_59094; ({ const Value t127491[] = {({ const Value t127492[] = {x_59096, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127492, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127490, NM(117), SITE(79768), t127491, uint32_t(4)); }); });
(void)({ const Value t127493 = P15_59094; ({ const Value t127494[] = {glue({TX(89), x_59096, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127493, NM(117), SITE(79769), t127494, uint32_t(4)); }); });
}
}
(void)({ const Value t127495 = P15_59094; ({ const Value t127496[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127495, NM(117), SITE(79770), t127496, uint32_t(4)); }); });
(void)({ const Value t127497 = P15_59094; ({ const Value t127498[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127497, NM(117), SITE(79771), t127498, uint32_t(4)); }); });
(void)({ const Value t127499[] = {P15_59094, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127499, uint32_t(5)); });
(void)({ const Value t127500[] = {P15_59094, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127500, uint32_t(3)); });
return undefined;
}
// front 28837
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59137 = c[0]; 
Value D11_59138 = ({ const Value t127871[] = {G.F21_820}; call(G.sym_803, undefined, t127871, uint32_t(1)); });
(void)({ const Value t127872 = P15_59137; ({ const Value t127873[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127872, NM(150), SITE(79923), t127873, uint32_t(3)); }); });
(void)({ const Value t127874 = P15_59137; ({ const Value t127875[] = {D11_59138}; invoke(t127874, NM(116), SITE(79924), t127875, uint32_t(1)); }); });
(void)({ const Value t127876[] = {P15_59137, D11_59138, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127876, uint32_t(5)); });
Value W9_59139 = TX(9192);
(void)({ const Value t127877[] = {P15_59137, W9_59139, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127877, uint32_t(5)); });
(void)({ const Value t127878 = P15_59137; ({ const Value t127879[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127878, NM(117), SITE(79925), t127879, uint32_t(4)); }); });
(void)({ const Value t127880 = P15_59137; ({ const Value t127881[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127880, NM(117), SITE(79926), t127881, uint32_t(4)); }); });
Value N8_59140 = TX(9196);
(void)({ const Value t127882 = P15_59137; ({ const Value t127883[] = {N8_59140, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127882, NM(127), SITE(79927), t127883, uint32_t(4)); }); });
(void)({ const Value t127884 = P15_59137; ({ const Value t127885[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127884, NM(128), SITE(79928), t127885, uint32_t(4)); }); });
(void)({ const Value t127886 = P15_59137; ({ const Value t127887[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127886, NM(128), SITE(79929), t127887, uint32_t(4)); }); });
Value G23_59141 = TX(9199);
(void)({ const Value t127888 = P15_59137; ({ const Value t127889[] = {G23_59141, TX(70)}; invoke(t127888, NM(116), SITE(79930), t127889, uint32_t(2)); }); });
{ double x_59145 = (-36.0);
for (; (x_59145 <= 36.0); (void)(x_59145 = (x_59145 + 4.0))) {
(void)({ const Value t127891 = P15_59137; ({ const Value t127892[] = {glue({TX(89), Value((x_59145 - 2.0)), TX(9200), Value((x_59145 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127891, NM(117), SITE(79931), t127892, uint32_t(4)); }); });
} }
(void)({ const Value t127893 = P15_59137; ({ const Value t127894[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127893, NM(117), SITE(79932), t127894, uint32_t(4)); }); });
(void)({ const Value t127895 = P15_59137; ({ const Value t127896[] = {G23_59141, Value(0.5), TX(123), Value(0.8)}; invoke(t127895, NM(117), SITE(79933), t127896, uint32_t(4)); }); });
(void)({ const Value t127897 = P15_59137; ({ const Value t127898[] = {({ const Value t127899[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127899, uint32_t(3)); }), TX(70)}; invoke(t127897, NM(116), SITE(79934), t127898, uint32_t(2)); }); });
(void)({ const Value t127900 = P15_59137; ({ const Value t127901[] = {({ const Value t127902[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127902, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127900, NM(116), SITE(79935), t127901, uint32_t(3)); }); });
(void)({ const Value t127903 = P15_59137; ({ const Value t127904[] = {({ const Value t127905[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127905, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127903, NM(116), SITE(79936), t127904, uint32_t(3)); }); });
(void)({ const Value t127906 = P15_59137; ({ const Value t127907[] = {({ const Value t127908[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127908, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127906, NM(117), SITE(79937), t127907, uint32_t(4)); }); });
Value L5_59142 = TX(9203);
(void)({ const Value t127909 = P15_59137; ({ const Value t127910[] = {L5_59142, TX(70)}; invoke(t127909, NM(129), SITE(79938), t127910, uint32_t(2)); }); });
(void)({ const Value t127911 = P15_59137; ({ const Value t127912[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127911, NM(129), SITE(79939), t127912, uint32_t(2)); }); });
(void)({ const Value t127913 = P15_59137; ({ const Value t127914[] = {TX(143), TX(9205), TX(149)}; invoke(t127913, NM(133), SITE(79940), t127914, uint32_t(3)); }); });
(void)({ const Value t127915 = P15_59137; ({ const Value t127916[] = {({ const Value t127917[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127917, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127915, NM(129), SITE(79941), t127916, uint32_t(2)); }); });
(void)({ const Value t127918 = P15_59137; ({ const Value t127919[] = {TX(117), ({ const Value t127920[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127920, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127918, NM(133), SITE(79942), t127919, uint32_t(3)); }); });
(void)({ const Value t127921 = P15_59137; ({ const Value t127922[] = {({ const Value t127923[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127923, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127921, NM(129), SITE(79943), t127922, uint32_t(2)); }); });
(void)({ const Value t127924 = P15_59137; ({ const Value t127925[] = {({ const Value t127926[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127926, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127924, NM(129), SITE(79944), t127925, uint32_t(2)); }); });
(void)({ const Value t127927 = P15_59137; ({ const Value t127928[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127927, NM(133), SITE(79945), t127928, uint32_t(3)); }); });
(void)({ const Value t127929 = P15_59137; ({ const Value t127930[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127929, NM(129), SITE(79946), t127930, uint32_t(2)); }); });
(void)({ const Value t127931 = P15_59137; ({ const Value t127932[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127931, NM(128), SITE(79947), t127932, uint32_t(4)); }); });
(void)({ const Value t127933 = P15_59137; ({ const Value t127934[] = {L5_59142, Value(0.5), TX(123), Value(0.8)}; invoke(t127933, NM(128), SITE(79948), t127934, uint32_t(4)); }); });
Value M7_59143 = TX(9209);
(void)({ const Value t127935 = P15_59137; ({ const Value t127936[] = {M7_59143, TX(70)}; invoke(t127935, NM(116), SITE(79949), t127936, uint32_t(2)); }); });
{ double r4_59146 = 0.0;
for (; (r4_59146 < 4.0); (r4_59146 = (r4_59146 + 1.0))) {
{ double x_59147 = ((-36.0) + (Jmod(r4_59146, 2.0) * 2.0));
for (; (x_59147 <= 36.0); (void)(x_59147 = (x_59147 + 4.0))) {
if (({ double t127939 = std::fabs(x_59147); (t127939 < (34.0 + (r4_59146 * 1.6))); })) {
(void)({ const Value t127940 = P15_59137; ({ const Value t127941[] = {glue({TX(89), Value((x_59147 - 1.6)), TX(1), Value((30.4 + (r4_59146 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127940, NM(117), SITE(79950), t127941, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127942 = P15_59137; ({ const Value t127943[] = {M7_59143, Value(0.5), TX(123), Value(0.7)}; invoke(t127942, NM(117), SITE(79951), t127943, uint32_t(4)); }); });
Value F6_59144 = TX(9211);
(void)({ const Value t127944 = P15_59137; ({ const Value t127945[] = {F6_59144, TX(70)}; invoke(t127944, NM(129), SITE(79952), t127945, uint32_t(2)); }); });
for (Walk t127946(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127946.next();) { const Value t127947 = listOf(t127946.now()); Value y_59148 = element(t127947, 0.0); Value x_59149 = element(t127947, 1.0); Value q2_59150 = element(t127947, 2.0);
{
(void)({ const Value t127948 = P15_59137; ({ const Value t127949[] = {glue({TX(89), q2_59150, TX(1), add(y_59148, Value(0.6)), TX(9212), add(y_59148, Value(0.4)), TX(9213), Value((num(y_59148) - 0.4)), TX(67), x_59149, TX(1), Value((num(y_59148) - 1.6)), TX(9214), Value((num(y_59148) - 1.6)), TX(9215), Value((num(y_59148) - 1.8)), TX(67), Value((num(q2_59150) - 0.5)), TX(1), Value((num(y_59148) - 1.4)), TX(91)}), TX(119)}; invoke(t127948, NM(129), SITE(79953), t127949, uint32_t(2)); }); });
(void)({ const Value t127950 = P15_59137; ({ const Value t127951[] = {glue({TX(89), Value((num(q2_59150) - 0.2)), TX(1), add(y_59148, Value(0.5)), TX(9212), add(y_59148, Value(0.3)), TX(9213), Value((num(y_59148) - 0.5)), TX(67), x_59149, TX(1), Value((num(y_59148) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127950, NM(128), SITE(79954), t127951, uint32_t(4)); }); });
}
}
(void)({ const Value t127952 = P15_59137; ({ const Value t127953[] = {F6_59144, Value(0.45), TX(123), Value(0.6)}; invoke(t127952, NM(128), SITE(79955), t127953, uint32_t(4)); }); });
(void)({ const Value t127954 = P15_59137; ({ const Value t127955[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127954, NM(127), SITE(79956), t127955, uint32_t(4)); }); });
(void)({ const Value t127956 = P15_59137; ({ const Value t127957[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127956, NM(136), SITE(79957), t127957, uint32_t(4)); }); });
(void)({ const Value t127958 = P15_59137; ({ const Value t127959[] = {TX(9217), TX(70)}; invoke(t127958, NM(116), SITE(79958), t127959, uint32_t(2)); }); });
(void)({ const Value t127960 = P15_59137; ({ const Value t127961[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127960, NM(128), SITE(79959), t127961, uint32_t(4)); }); });
(void)({ const Value t127962 = P15_59137; ({ const Value t127963[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127962, NM(128), SITE(79960), t127963, uint32_t(4)); }); });
return undefined;
}
// function 29104
Value w8894(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59188 = c.fn->held_()[0]; const double c2_59190 = num(c.fn->held_()[1]); const double s2_59191 = num(c.fn->held_()[2]);  const Value t128363 = listOf(c[0]); Value r4_59196 = element(t128363, 0.0); Value q2_59197 = element(t128363, 1.0); 
return ({ const Value t128364 = P15_59188; ({ const Value t128365[] = {({ Arr* t128366 = array(2); spread(t128366, ({ const Value t128369 = ({ const Value t128367 = f8893(r4_59196, 0.0, c2_59190, s2_59191); ({ const Value t128368[] = {TX(1)}; invoke(t128367, NM(20), SITE(80115), t128368, uint32_t(1)); }); }); ({ const Value t128370[] = {global(NM(305), SITE(80116))}; invoke(t128369, NM(16), SITE(80117), t128370, uint32_t(1)); }); })); t128366->push(q2_59197); const Value t128366r = call(G.ell_805, undefined, t128366->a, uint32_t(t128366->n)); keep(t128366); t128366r; }), TX(70)}; invoke(t128364, NM(116), SITE(80118), t128365, uint32_t(2)); }); });
}
// dash 29360
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59247 = c[0]; 
(void)({ const Value t128775 = P15_59247; ({ const Value t128776[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128775, NM(117), SITE(80279), t128776, uint32_t(4)); }); });
(void)({ const Value t128777 = P15_59247; ({ const Value t128778[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128777, NM(117), SITE(80280), t128778, uint32_t(4)); }); });
(void)({ const Value t128779 = P15_59247; ({ const Value t128780[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128779, NM(117), SITE(80281), t128780, uint32_t(4)); }); });
(void)({ const Value t128781 = P15_59247; ({ const Value t128782[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128781, NM(116), SITE(80282), t128782, uint32_t(2)); }); });
(void)({ const Value t128783 = P15_59247; ({ const Value t128784[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128783, NM(127), SITE(80283), t128784, uint32_t(4)); }); });
(void)({ const Value t128785 = P15_59247; ({ const Value t128786[] = {({ const Value t128787[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128787, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128785, NM(116), SITE(80284), t128786, uint32_t(2)); }); });
(void)({ const Value t128788 = P15_59247; ({ const Value t128789[] = {({ const Value t128790[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128790, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128788, NM(117), SITE(80285), t128789, uint32_t(4)); }); });
(void)({ const Value t128791[] = {P15_59247, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128791, uint32_t(5)); });
(void)({ const Value t128792 = P15_59247; ({ const Value t128793[] = {({ const Value t128794[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128794, uint32_t(5)); }), TX(70)}; invoke(t128792, NM(116), SITE(80286), t128793, uint32_t(2)); }); });
(void)({ const Value t128795 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128796[] = {Value(function(w8903, "", 2, {P15_59247}, 2))}; invoke(t128795, NM(21), SITE(80287), t128796, uint32_t(1)); }); });
(void)({ const Value t128797 = P15_59247; ({ const Value t128798[] = {({ const Value t128799[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128799, uint32_t(5)); }), TX(70)}; invoke(t128797, NM(116), SITE(80288), t128798, uint32_t(2)); }); });
(void)({ const Value t128800 = P15_59247; ({ const Value t128801[] = {({ const Value t128802[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128802, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128800, NM(116), SITE(80289), t128801, uint32_t(2)); }); });
for (Walk t128803(listed({Value(37.8), Value(56.2)})); t128803.next();) { Value x_59252 = t128803.now();
(void)({ const Value t128804 = P15_59247; ({ const Value t128805[] = {({ const Value t128806[] = {x_59252, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128806, uint32_t(3)); }), TX(152)}; invoke(t128804, NM(116), SITE(80290), t128805, uint32_t(2)); }); });
}
Value H7_59248 = TX(9391);
(void)({ const Value t128807 = P15_59247; ({ const Value t128808[] = {H7_59248, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128807, NM(116), SITE(80291), t128808, uint32_t(2)); }); });
(void)({ const Value t128809 = P15_59247; ({ const Value t128810[] = {H7_59248, Value(0.5), TX(70), Value(0.8)}; invoke(t128809, NM(117), SITE(80292), t128810, uint32_t(4)); }); });
(void)({ const Value t128811 = P15_59247; ({ const Value t128812[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128811, NM(116), SITE(80293), t128812, uint32_t(2)); }); });
(void)({ const Value t128813 = P15_59247; ({ const Value t128814[] = {TX(9393)}; invoke(t128813, NM(116), SITE(80294), t128814, uint32_t(1)); }); });
(void)({ const Value t128815 = P15_59247; ({ const Value t128816[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128815, NM(116), SITE(80295), t128816, uint32_t(3)); }); });
(void)({ const Value t128817 = P15_59247; ({ const Value t128818[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128817, NM(117), SITE(80296), t128818, uint32_t(4)); }); });
(void)({ const Value t128819[] = {P15_59247, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128819, uint32_t(5)); });
return undefined;
}
// bonnet 31445
Value w8996(const Call& c) { (void)c;     Value P15_59792 = c[0]; 
Value d_59793 = TX(10106);
(void)({ const Value t132400 = P15_59792; ({ const Value t132401[] = {d_59793, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132400, NM(127), SITE(81697), t132401, uint32_t(4)); }); });
(void)({ const Value t132402 = P15_59792; ({ const Value t132403[] = {d_59793, Value(0.35), TX(123), Value(0.6)}; invoke(t132402, NM(117), SITE(81698), t132403, uint32_t(4)); }); });
(void)({ const Value t132404 = P15_59792; ({ const Value t132405[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132404, NM(117), SITE(81699), t132405, uint32_t(4)); }); });
(void)({ const Value t132406 = P15_59792; ({ const Value t132407[] = {TX(10108), Value(0.8), TX(113), Value(0.6)}; invoke(t132406, NM(117), SITE(81700), t132407, uint32_t(4)); }); });
return undefined;
}
// bonnet 33303
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60335 = c[0]; 
Value d_60336 = ({ const Value t135545[] = {TX(10718)}; call(G.shut_739, undefined, t135545, uint32_t(1)); });
(void)({ const Value t135546 = P15_60335; ({ const Value t135547[] = {d_60336}; invoke(t135546, NM(116), SITE(82929), t135547, uint32_t(1)); }); });
(void)({ const Value t135548 = P15_60335; ({ const Value t135549[] = {d_60336, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135548, NM(127), SITE(82930), t135549, uint32_t(4)); }); });
for (Walk t135550(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135550.next();) { const Value t135551 = listOf(t135550.now()); Value a2_60337 = element(t135551, 0.0); Value b_60338 = element(t135551, 1.0); Value c2_60339 = element(t135551, 2.0); Value e_60340 = element(t135551, 3.0);
{
(void)({ const Value t135552 = P15_60335; ({ const Value t135553[] = {({ const Value t135554[] = {glue({a2_60337, TX(10719), b_60338, TX(10720), e_60340, TX(10721), c2_60339, TX(10722)})}; call(G.shut_739, undefined, t135554, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135552, NM(116), SITE(82931), t135553, uint32_t(2)); }); });
(void)({ const Value t135555 = P15_60335; ({ const Value t135556[] = {glue({TX(89), add(a2_60337, Value(2.0)), TX(10723), Value((num(b_60338) - 1.0)), TX(10724), add(a2_60337, Value(3.0)), TX(10725), Value((num(b_60338) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135555, NM(117), SITE(82932), t135556, uint32_t(4)); }); });
}
}
(void)({ const Value t135557 = P15_60335; ({ const Value t135558[] = {({ const Value t135559[] = {TX(10727)}; call(G.run2_740, undefined, t135559, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135557, NM(117), SITE(82933), t135558, uint32_t(4)); }); });
return undefined;
}
// rear 33885
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60434 = c[0]; 
(void)({ const Value t136704 = P15_60434; ({ const Value t136705[] = {({ const Value t136706[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136706, uint32_t(4)); }), TX(70)}; invoke(t136704, NM(116), SITE(83322), t136705, uint32_t(2)); }); });
(void)({ const Value t136707 = P15_60434; ({ const Value t136708[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136707, NM(150), SITE(83323), t136708, uint32_t(3)); }); });
(void)({ const Value t136709[] = {P15_60434, ({ const Value t136710[] = {G.E51r_904}; call(G.half_737, undefined, t136710, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136709, uint32_t(6)); });
Value T6_60435 = ({ const Value t136711[] = {TX(10946)}; call(G.half_737, undefined, t136711, uint32_t(1)); });
(void)({ const Value t136712 = P15_60434; ({ const Value t136713[] = {T6_60435, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136712, NM(116), SITE(83324), t136713, uint32_t(2)); }); });
(void)({ const Value t136714 = P15_60434; ({ const Value t136715[] = {T6_60435, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136714, NM(127), SITE(83325), t136715, uint32_t(4)); }); });
(void)({ const Value t136716 = P15_60434; ({ const Value t136717[] = {({ const Value t136718[] = {TX(10947)}; call(G.half_737, undefined, t136718, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136716, NM(116), SITE(83326), t136717, uint32_t(3)); }); });
(void)({ const Value t136719 = P15_60434; ({ const Value t136720[] = {T6_60435, Value(0.7), TX(70), Value(0.75)}; invoke(t136719, NM(117), SITE(83327), t136720, uint32_t(4)); }); });
for (Walk t136721(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136721.next();) { const Value t136722 = listOf(t136721.now()); Value y_60437 = element(t136722, 0.0); Value a2_60438 = element(t136722, 1.0); Value b_60439 = element(t136722, 2.0);
{
Value d_60440 = ({ const Value t136723[] = {glue({b_60439, TX(1), Value((num(y_60437) - 1.1)), TX(7305), a2_60438, TX(1), Value((num(y_60437) - 1.1)), TX(7305), Value((num(a2_60438) - 1.4)), TX(1), add(y_60437, Value(1.0)), TX(7305), b_60439, TX(1), add(y_60437, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136723, uint32_t(1)); });
(void)({ const Value t136724 = P15_60434; ({ const Value t136725[] = {d_60440, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136724, NM(129), SITE(83328), t136725, uint32_t(2)); }); });
(void)({ const Value t136726 = P15_60434; ({ const Value t136727[] = {d_60440, Value(0.3), TX(92), Value(0.4)}; invoke(t136726, NM(128), SITE(83329), t136727, uint32_t(4)); }); });
}
}
(void)({ const Value t136728 = P15_60434; ({ const Value t136729[] = {({ const Value t136730[] = {TX(10948)}; call(G.half_737, undefined, t136730, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136728, NM(127), SITE(83330), t136729, uint32_t(4)); }); });
for (Walk t136731(listed({Value(85.2), Value(86.1)})); t136731.next();) { Value y_60441 = t136731.now();
(void)({ const Value t136732 = P15_60434; ({ const Value t136733[] = {glue({TX(10866), y_60441, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136732, NM(128), SITE(83331), t136733, uint32_t(4)); }); });
}
Value M7_60436 = ({ const Value t136734[] = {TX(10950)}; call(G.half_737, undefined, t136734, uint32_t(1)); });
(void)({ const Value t136735 = P15_60434; ({ const Value t136736[] = {M7_60436, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136735, NM(116), SITE(83332), t136736, uint32_t(2)); }); });
(void)({ const Value t136737 = P15_60434; ({ const Value t136738[] = {({ const Value t136739[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136739, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136737, NM(116), SITE(83333), t136738, uint32_t(3)); }); });
(void)({ const Value t136740 = P15_60434; ({ const Value t136741[] = {({ const Value t136742[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136742, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136740, NM(116), SITE(83334), t136741, uint32_t(3)); }); });
(void)({ const Value t136743 = P15_60434; ({ const Value t136744[] = {({ const Value t136745[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136745, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136743, NM(116), SITE(83335), t136744, uint32_t(3)); }); });
{ double y_60442 = 54.0; double q2_60443 = 0.0;
for (; (y_60442 < 78.0); (void)(y_60442 = (y_60442 + 1.5)), (q2_60443 = (q2_60443 + 1.0))) {
{ double x_60444 = (1.0 + (Jmod(q2_60443, 2.0) * 1.1));
for (; (x_60444 < 86.0); (void)(x_60444 = (x_60444 + 2.2))) {
(void)({ const Value t136748 = P15_60434; ({ const Value t136749[] = {({ const Value t136750[] = {Value(x_60444), Value(y_60442), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136750, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136748, NM(129), SITE(83336), t136749, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136751 = P15_60434; ({ const Value t136752[] = {M7_60436, Value(0.7), TX(123), Value(0.8)}; invoke(t136751, NM(117), SITE(83337), t136752, uint32_t(4)); }); });
for (Walk t136753(listed({Value(58.8), Value(77.2)})); t136753.next();) { Value x_60445 = t136753.now();
{
(void)({ const Value t136754 = P15_60434; ({ const Value t136755[] = {({ const Value t136756[] = {x_60445, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136756, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136754, NM(129), SITE(83338), t136755, uint32_t(2)); }); });
(void)({ const Value t136757 = P15_60434; ({ const Value t136758[] = {({ const Value t136759[] = {x_60445, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136759, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136757, NM(128), SITE(83339), t136758, uint32_t(4)); }); });
}
}
(void)({ const Value t136760 = P15_60434; ({ const Value t136761[] = {TX(143), ({ const Value t136762[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136762, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136760, NM(133), SITE(83340), t136761, uint32_t(3)); }); });
(void)({ const Value t136763 = P15_60434; ({ const Value t136764[] = {({ const Value t136765[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136765, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136763, NM(128), SITE(83341), t136764, uint32_t(4)); }); });
(void)({ const Value t136766 = P15_60434; ({ const Value t136767[] = {TX(144), ({ const Value t136768[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136768, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136766, NM(133), SITE(83342), t136767, uint32_t(3)); }); });
(void)({ const Value t136769 = P15_60434; ({ const Value t136770[] = {TX(60), ({ const Value t136771[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136771, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136769, NM(133), SITE(83343), t136770, uint32_t(3)); }); });
(void)({ const Value t136772 = P15_60434; ({ const Value t136773[] = {({ const Value t136774[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136774, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136772, NM(128), SITE(83344), t136773, uint32_t(4)); }); });
(void)({ const Value t136775 = P15_60434; ({ const Value t136776[] = {({ const Value t136777[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136777, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136775, NM(129), SITE(83345), t136776, uint32_t(3)); }); });
for (Walk t136778(listed({Value(58.8), Value(77.2)})); t136778.next();) { Value x_60446 = t136778.now();
(void)({ const Value t136779 = P15_60434; ({ const Value t136780[] = {({ const Value t136781[] = {x_60446, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136781, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136779, NM(135), SITE(83346), t136780, uint32_t(4)); }); });
}
(void)({ const Value t136782 = P15_60434; ({ const Value t136783[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136782, NM(136), SITE(83347), t136783, uint32_t(4)); }); });
(void)({ const Value t136784 = P15_60434; ({ const Value t136785[] = {({ const Value t136786[] = {TX(10951)}; call(G.half_737, undefined, t136786, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136784, NM(127), SITE(83348), t136785, uint32_t(4)); }); });
(void)({ const Value t136787 = P15_60434; ({ const Value t136788[] = {({ const Value t136789[] = {TX(10952)}; call(G.half_737, undefined, t136789, uint32_t(1)); }), TX(70)}; invoke(t136787, NM(116), SITE(83349), t136788, uint32_t(2)); }); });
(void)({ const Value t136790 = P15_60434; ({ const Value t136791[] = {({ const Value t136792[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136792, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136790, NM(129), SITE(83350), t136791, uint32_t(3)); }); });
(void)({ const Value t136793 = P15_60434; ({ const Value t136794[] = {({ const Value t136795[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136795, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136793, NM(129), SITE(83351), t136794, uint32_t(2)); }); });
(void)({ const Value t136796 = P15_60434; ({ const Value t136797[] = {({ const Value t136798[] = {TX(10953)}; call(G.half_737, undefined, t136798, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136796, NM(127), SITE(83352), t136797, uint32_t(4)); }); });
(void)({ const Value t136799 = P15_60434; ({ const Value t136800[] = {({ const Value t136801[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136801, uint32_t(5)); }), TX(70)}; invoke(t136799, NM(129), SITE(83353), t136800, uint32_t(2)); }); });
(void)({ const Value t136802 = P15_60434; ({ const Value t136803[] = {({ const Value t136804[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136804, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136802, NM(129), SITE(83354), t136803, uint32_t(2)); }); });
(void)({ const Value t136805 = P15_60434; ({ const Value t136806[] = {({ const Value t136807[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136807, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136805, NM(135), SITE(83355), t136806, uint32_t(4)); }); });
(void)({ const Value t136808 = P15_60434; ({ const Value t136809[] = {({ const Value t136810[] = {TX(10954)}; call(G.half_737, undefined, t136810, uint32_t(1)); }), TX(70)}; invoke(t136808, NM(116), SITE(83356), t136809, uint32_t(2)); }); });
(void)({ const Value t136811 = P15_60434; ({ const Value t136812[] = {({ const Value t136813[] = {TX(10955)}; call(G.shut_739, undefined, t136813, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t136811, NM(135), SITE(83357), t136812, uint32_t(4)); }); });
(void)({ const Value t136814 = P15_60434; ({ const Value t136815[] = {({ const Value t136816[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136816, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136814, NM(116), SITE(83358), t136815, uint32_t(2)); }); });
(void)({ const Value t136817 = P15_60434; ({ const Value t136818[] = {({ const Value t136819[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136819, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136817, NM(117), SITE(83359), t136818, uint32_t(4)); }); });
(void)({ const Value t136820 = P15_60434; ({ const Value t136821[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136820, NM(153), SITE(83360), t136821, uint32_t(4)); }); });
(void)({ const Value t136822 = P15_60434; ({ const Value t136823[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136822, NM(153), SITE(83361), t136823, uint32_t(5)); }); });
return undefined;
}
// pick 38892
Value w9443(const Call& c) { (void)c;     Value r4_62072 = c[0]; const Value t142705 = listOf(c[1]); Value a2_62073 = element(t142705, 0.0); Value b_62074 = element(t142705, 1.0); 
return add(a2_62073, Value(((num(b_62074) - num(a2_62073)) * num(r4_62072))));
}
// function 38975
Value w9457(const Call& c) { (void)c;   const Value n3_62142 = c.fn->held_()[0]; const Value q2_62141 = c.fn->held_()[1];  Value o_62143 = c[0]; Value m3_62144 = c[1]; 
return Value((((less(m3_62144, n3_62142, 0) && ({ double t142842 = std::fabs(({ Value t142840 = get(o_62143, NM(103), SITE(85936)); (num(t142840) - num(get(q2_62141, NM(103), SITE(85937)))); })); (t142842 < (num(({ Value t142841 = get(o_62143, NM(295), SITE(85938)); add(t142841, get(q2_62141, NM(295), SITE(85939))); })) * 1.1)); })) && ({ Value t142843 = get(o_62143, NM(450), SITE(85940)); less(t142843, Value((num(get(q2_62141, NM(57), SITE(85941))) * 1.25)), 0); })) && ({ Value t142844 = get(q2_62141, NM(450), SITE(85942)); less(t142844, Value((num(get(o_62143, NM(57), SITE(85943))) * 1.25)), 0); })));
}
// hives 39894
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62569 = c[0]; Value q2_62570 = c[1]; Value T6_62571 = c[2]; 
double n3_62572 = (5.0 + double(i32((num(({ const Value t143877 = T6_62571; ({ const Value t143878[] = {Value(1.0)}; invoke(t143877, NM(61), SITE(86678), t143878, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62573 = 0.0;
for (; (e_62573 < n3_62572); (e_62573 = (e_62573 + 1.0))) {
{
const Value t143883 = listOf(({ const Value t143880 = T6_62571; ({ const Value t143881[] = {({ Value t143882 = get(T6_62571, NM(481), SITE(86679)); add(t143882, Value(((e_62573 - (n3_62572 / 2.0)) * 1.05))); })}; invoke(t143880, NM(81), SITE(86680), t143881, uint32_t(1)); }); })); Value x_62574 = element(t143883, 0.0); Value y_62575 = element(t143883, 1.0); Value m3_62576 = get(T6_62571, NM(302), SITE(86681)); Value P15_62577 = ({ const Value t143884[] = {K2_62569, x_62574, y_62575, m3_62576, get(T6_62571, NM(190), SITE(86682))}; call(G.pen_1102, undefined, t143884, uint32_t(5)); });
(void)({ const double t143885 = 0.9; set(get(K2_62569, NM(186), SITE(86683)), NM(290), Value(t143885), SITE(86684)); t143885; });
(void)({ const Value t143886 = P15_62577; ({ const Value t143887[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t143888 = T6_62571; ({ const Value t143889[] = {({ Value t143891 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t143891, double(i32((num(({ const Value t143890[] = {get(q2_62570, NM(532), SITE(86685)), Value(e_62573)}; call(G.hash_268, undefined, t143890, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t143888, NM(204), SITE(86686), t143889, uint32_t(1)); }); })}; invoke(t143886, NM(488), SITE(86687), t143887, uint32_t(5)); }); });
(void)({ const Value t143892 = P15_62577; ({ const Value t143893[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t143894 = T6_62571; ({ const Value t143895[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t143894, NM(204), SITE(86688), t143895, uint32_t(1)); }); })}; invoke(t143892, NM(488), SITE(86689), t143893, uint32_t(5)); }); });
}
} }
return undefined;
}
// apse 39941
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62619 = c[0]; Value a2_62620 = c[1]; Value w_62621 = c[2]; Value h4_62622 = c[3]; Value q2_62623 = c[4]; Value roof6_62624 = c[5]; Value s2_62625 = c[6]; 
(void)({ const Value t143947 = P15_62619; ({ const Value t143948[] = {a2_62620, Value((-2.0)), w_62621, add(h4_62622, Value(2.0)), q2_62623}; invoke(t143947, NM(496), SITE(86726), t143948, uint32_t(5)); }); });
(void)({ const Value t143949 = P15_62619; ({ const Value t143950[] = {listed({listed({Value((num(a2_62620) - 0.4)), Value((num(h4_62622) - 0.2))}), listed({add(a2_62620, Value((num(w_62621) * 0.2))), add(h4_62622, Value((num(w_62621) * 0.26)))}), listed({add(a2_62620, Value((num(w_62621) / 2.0))), add(h4_62622, Value((num(w_62621) * 0.36)))}), listed({add(a2_62620, Value((num(w_62621) * 0.8))), add(h4_62622, Value((num(w_62621) * 0.26)))}), listed({add(add(a2_62620, w_62621), Value(0.4)), Value((num(h4_62622) - 0.2))})}), ({ const Value t143951 = P15_62619; ({ const Value t143952[] = {roof6_62624}; invoke(t143951, NM(491), SITE(86727), t143952, uint32_t(1)); }); })}; invoke(t143949, NM(487), SITE(86728), t143950, uint32_t(2)); }); });
(void)({ const Value t143953[] = {P15_62619, add(a2_62620, Value((num(w_62621) * 0.2))), Value((num(h4_62622) * 0.42)), Value(2.0), Value((num(w_62621) * 0.36)), Value((num(w_62621) * 0.18)), Value((num(h4_62622) * 0.36)), s2_62625}; call(G.win_1128, undefined, t143953, uint32_t(8)); });
return undefined;
}
// dep 40669
double f9602(Value e_63014) { 
return (1.0 - (1.0 / (1.0 + (num(e_63014) * 0.34))));
}
// familyOf 41122
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value i_63172 = c[0]; 
bool alp2_63173 = (equal(get(i_63172, NM(623), SITE(87574)), TX(11659)) || equal(get(i_63172, NM(623), SITE(87575)), TX(594))); bool slate_63174 = (equal(get(i_63172, NM(623), SITE(87576)), TX(11660)) || equal(get(i_63172, NM(623), SITE(87577)), TX(11661)));
return made(SHAPE(1531), {Value(alp2_63173), (truthy(({ const Value t145369 = G.LOWLAND_1217; ({ const Value t145370[] = {get(i_63172, NM(623), SITE(87578))}; invoke(t145369, NM(84), SITE(87579), t145370, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63174 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63173 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145371 = G.LOWLAND_1217; ({ const Value t145372[] = {get(i_63172, NM(623), SITE(87580))}; invoke(t145371, NM(84), SITE(87581), t145372, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63173 ? 7.7 : 10.3))});
}
// function 41244
Value w9695(const Call& c) { (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value Q6_63268 = c.fn->held_()[1];  const Value t145609 = listOf(c[0]); Value x_63270 = element(t145609, 0.0); Value y2_63271 = element(t145609, 1.0); Value n3_63272 = c[1]; 
return ({ const Value t145610 = c2_63242; const Value t145611 = element(t145610, (truthy(n3_63272) ? TX(257) : TX(258))); ({ const Value t145612[] = {({ const Value t145613 = Q6_63268; ({ const Value t145614[] = {x_63270}; invoke(t145613, NM(481), SITE(87725), t145614, uint32_t(1)); }); }), ({ const Value t145615 = Q6_63268; ({ const Value t145616[] = {y2_63271}; invoke(t145615, NM(485), SITE(87726), t145616, uint32_t(1)); }); })}; call(t145611, t145610, t145612, uint32_t(2)); }); });
}
// function 41933
Value w9768(const Call& c) { (void)c;   const Value c2_63594 = c.fn->held_()[0]; const Value x_63588 = c.fn->held_()[1]; const Value m3_63590 = c.fn->held_()[2]; const Value y_63589 = c.fn->held_()[3];  const Value t146505 = listOf(c[0]); Value a2_63603 = element(t146505, 0.0); Value b_63604 = element(t146505, 1.0); Value i_63605 = c[1]; 
return ({ const Value t146506 = c2_63594; const Value t146507 = element(t146506, (truthy(i_63605) ? TX(257) : TX(258))); ({ const Value t146508[] = {f9765(a2_63603, x_63588, m3_63590), Value(f9766(b_63604, y_63589, m3_63590))}; call(t146507, t146506, t146508, uint32_t(2)); }); });
}
// foot8 42276
double f9815(Value a2_63883, Value i_63857, Value K2_63856, double w_63867) { Globals& G = *now_; 
return (({ double t147286 = f9814(a2_63883, K2_63856, i_63857, w_63867); (t147286 + (1.5 * num(({ const Value t147285[] = {get(i_63857, NM(516), SITE(88809)), Value(7.0), Value((num(a2_63883) * 6.0))}; call(G.noise_269, undefined, t147285, uint32_t(3)); })))); }) - 1.0);
}
Value w9815(const Call& c) { (void)c; const Value i_63857 = c.fn->held_()[0]; const Value K2_63856 = c.fn->held_()[1]; const double w_63867 = num(c.fn->held_()[2]); return Value(f9815(c[0], i_63857, K2_63856, w_63867)); }
// function 42335
Value w9820(const Call& c) { (void)c;   const Value r4_63865 = c.fn->held_()[0];  Value q2_63904 = c[0]; 
return Value(({ double t147297 = (num(element(q2_63904, 1.0)) - 10.0); (t147297 - (11.0 * num(({ const Value t147296[] = {Value(60.0), Value(Jround(num(element(q2_63904, 0.0))))}; call(r4_63865, undefined, t147296, uint32_t(2)); })))); }));
}
// hull3 43694
Value w9884(const Call& c) { (void)c;     Value P15_64395 = c[0]; Value len3_64396 = c[1]; Value up6_64397 = c[2]; Value col_64398 = c[3]; Value low9_64399 = c[4]; 
double h4_64400 = (num(len3_64396) / 2.0);
(void)({ const Value t148959 = P15_64395; ({ const Value t148960[] = {listed({listed({Value((-h4_64400)), Value(0.0)}), listed({Value(((-h4_64400) - (num(len3_64396) * 0.004))), up6_64397}), listed({Value((h4_64400 - (num(len3_64396) * 0.03))), Value((num(up6_64397) * 1.02))}), listed({Value((h4_64400 + (num(len3_64396) * 0.02))), Value((num(up6_64397) * 1.25))}), listed({Value((h4_64400 - (num(len3_64396) * 0.035))), Value(0.0)})}), col_64398}; invoke(t148959, NM(487), SITE(90087), t148960, uint32_t(2)); }); });
if (truthy(low9_64399)) {
(void)({ const Value t148961 = P15_64395; ({ const Value t148962[] = {listed({listed({Value((-h4_64400)), Value(0.0)}), listed({Value((-h4_64400)), Value((num(up6_64397) * 0.16))}), listed({Value((h4_64400 - (num(len3_64396) * 0.03))), Value((num(up6_64397) * 0.16))}), listed({Value((h4_64400 - (num(len3_64396) * 0.035))), Value(0.0)})}), low9_64399, Value(false)}; invoke(t148961, NM(487), SITE(90088), t148962, uint32_t(3)); }); });
}
return undefined;
}
// function 44797
Value w9954(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65033 = c.fn->held_()[0]; const Value i_65025 = c.fn->held_()[1]; const Value type_65030 = c.fn->held_()[2];   
return ({ const Value t150955[] = {P1_65033, Value(({ double t150958 = Jmod(num(get(i_65025, NM(516), SITE(91288))), 5.0); (t150958 + (truthy(({ const Value t150956 = G.SOUTH_1324; ({ const Value t150957[] = {type_65030}; invoke(t150956, NM(443), SITE(91289), t150957, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t150960 = G.BRICKED_1323; ({ const Value t150961[] = {type_65030}; invoke(t150960, NM(443), SITE(91291), t150961, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t150959 = G.PALE_1322; element(t150959, Jmod(num(get(i_65025, NM(516), SITE(91290))), 3.0)); })), (truthy(({ const Value t150962 = listed({TX(11726), TX(11660)}); ({ const Value t150963[] = {type_65030}; invoke(t150962, NM(443), SITE(91292), t150963, uint32_t(1)); }); })) ? G.SLATE_1034 : G.TILE_1035)}; call(G.kirk_1326, undefined, t150955, uint32_t(4)); });
}
// function 44905
Value w9962(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65093 = c.fn->held_()[0]; const Value T6_65095 = c.fn->held_()[1]; const Value g_65096 = c.fn->held_()[2]; const Value i_65094 = c.fn->held_()[3];   
return ({ const Value t151204[] = {f419(K2_65093, T6_65095, made(SHAPE(1566), {Value((num(g_65096) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65094, NM(516), SITE(91425))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1034}; call(G.kirk_1326, undefined, t151204, uint32_t(4)); });
}
// chemistAt 45667
Value w10033(const Call& c) { Globals& G = *now_; (void)c;     Value world_65526 = c[0]; Value t_65527 = c[1]; 
if (({ Value t152011 = get(t_65527, NM(2931), SITE(91903)); equal(t152011, ({ 0.0; undefined; })); })) {
{
double G23_65528 = 60.0; double mid6_65529 = Jround(((num(({ Value t152012 = get(t_65527, NM(103), SITE(91904)); add(t152012, get(t_65527, NM(101), SITE(91905))); })) / 2.0) / G23_65528));
(void)({ const Value t152019 = (!truthy(({ const Value t152018[] = {world_65526, get(t_65527, NM(103), SITE(91908))}; call(G.firstOld_1366, undefined, t152018, uint32_t(2)); })) ? null : ({ const Value t152017 = ({ const Value t152015 = ({ const Value t152013 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t152014[] = {Value(function(w10034, "", 1, {Value(mid6_65529)}, 2))}; invoke(t152013, NM(16), SITE(91906), t152014, uint32_t(1)); }); }); ({ const Value t152016[] = {Value(function(w10035, "", 1, {world_65526, Value(G23_65528)}, 2))}; invoke(t152015, NM(208), SITE(91907), t152016, uint32_t(1)); }); }); !t152017.none() ? t152017 : null; })); set(t_65527, NM(2931), t152019, SITE(91909)); t152019; });
}
}
return get(t_65527, NM(2931), SITE(91910));
}
// function 46920
Value w10136(const Call& c) { (void)c;     Value __66017 = c[0]; Value e_66018 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66018) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66018) * 0.525)))))});
}
// want 48826
Value w10220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66315 = c[0]; Value side8_66316 = c[1]; 
Value w_66317 = get(self, NM(4), SITE(93105)); const Value t153855 = listOf(({ const Value t153853 = w_66317; ({ const Value t153854[] = {X_66315}; invoke(t153853, NM(658), SITE(93106), t153854, uint32_t(1)); }); })); Value a2_66318 = element(t153855, 0.0); Value b_66319 = element(t153855, 1.0); Value t_66320 = element(t153855, 2.0); Value R6_66321 = ({ Value t153856 = get(get(w_66317, NM(104), SITE(93107)), NM(649), SITE(93108)); element(t153856, (less(t_66320, Value(0.5), 0) ? a2_66318 : b_66319)); }); Value q2_66322 = ({ const Value t153857 = w_66317; ({ const Value t153858[] = {X_66315}; invoke(t153857, NM(661), SITE(93109), t153858, uint32_t(1)); }); }); Value H7_66323 = ({ const Value t153859 = w_66317; ({ const Value t153860[] = {X_66315}; invoke(t153859, NM(42), SITE(93110), t153860, uint32_t(1)); }); }); Value out10_66324 = (truthy(({ const bool t153863 = less(get(q2_66322, NM(740), SITE(93113)), Value(0.6), 1); t153863 ? Value(t153863) : get(R6_66321, NM(681), SITE(93114)); })) ? Value(3.8) : ({ const Value t153862 = ({ Value t153861 = made(SHAPE(1600), {Value(8.0), Value(9.0)}); element(t153861, get(get(w_66317, NM(104), SITE(93111)), NM(80), SITE(93112))); }); !t153862.none() ? t153862 : Value(5.0); }));
if (truthy(({ const Value t153864 = get(self, NM(548), SITE(93115)); !truthy(t153864) ? t153864 : Value(!truthy(get(R6_66321, NM(681), SITE(93116)))); }))) {
return Value(false);
}
if (truthy(get(w_66317, NM(654), SITE(93117)))) {
{
Value b2_66328 = f787(w_66317, X_66315); Value far8_66329 = Value(function(w10221, "far8", 1, {H7_66323, X_66315, side8_66316, self}, 2));
if (truthy(({ const Value t153874 = ({ const Value t153866 = ({ const Value t153865 = b2_66328; !truthy(t153865) ? t153865 : Value(less(get(b2_66328, NM(61), SITE(93118)), Value(400.0), 0)); }); !truthy(t153866) ? t153866 : Value(equal(side8_66316, Value((-num(get(b2_66328, NM(762), SITE(93119))))))); }); !truthy(t153874) ? t153874 : ({ const bool t153873 = (({ Value t153868 = ({ const Value t153867[] = {Value(60.0)}; call(far8_66329, undefined, t153867, uint32_t(1)); }); less(t153868, Value((0.5 * num(out10_66324))), 1); }) || ({ Value t153870 = ({ const Value t153869[] = {Value(95.0)}; call(far8_66329, undefined, t153869, uint32_t(1)); }); less(t153870, Value((2.0 * num(out10_66324))), 1); })); t153873 ? Value(t153873) : ({ const Value t153871 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t153872[] = {Value(function(w10222, "", 1, {X_66315, side8_66316, self}, 2))}; invoke(t153871, NM(73), SITE(93120), t153872, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t153877 = ({ const Value t153876 = ({ const bool t153875 = equal(get(get(w_66317, NM(104), SITE(93121)), NM(80), SITE(93122)), TX(531)); !t153875 ? Value(t153875) : get(R6_66321, NM(256), SITE(93123)); }); !truthy(t153876) ? t153876 : Value(!truthy(get(R6_66321, NM(366), SITE(93124)))); }); !truthy(t153877) ? t153877 : Value(!equal(get(q2_66322, NM(80), SITE(93125)), TX(1806))); }))) {
return Value(false);
}
if (truthy(({ const Value t153881 = ({ const Value t153878 = self; ({ const Value t153879[] = {X_66315, side8_66316}; invoke(t153878, NM(729), SITE(93126), t153879, uint32_t(2)); }); }); !truthy(t153881) ? t153881 : Value((!equal(get(get(w_66317, NM(104), SITE(93127)), NM(80), SITE(93128)), TX(47)) || less(({ const Value t153880[] = {get(w_66317, NM(516), SITE(93129)), add(Value(90.0), side8_66316), Value((num(X_66315) / 900.0))}; call(G.noise_269, undefined, t153880, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_66325 = Value(function(w10223, "g", 1, {H7_66323, X_66315, side8_66316, self}, 2)); Value d_66326 = ({ const Value t153882[] = {Value(60.0)}; call(g_66325, undefined, t153882, uint32_t(1)); });
if (less(d_66326, out10_66324, 1)) {
{
Value a3_66333 = ({ const Value t153883[] = {Value(53.0)}; call(g_66325, undefined, t153883, uint32_t(1)); }); Value b2_66334 = ({ const Value t153884[] = {Value(56.0)}; call(g_66325, undefined, t153884, uint32_t(1)); });
if ((({ double t153886 = (num(a3_66333) / 15.0); double t153887 = ((num(b2_66334) - num(a3_66333)) / 3.0); double t153888 = ((num(d_66326) - num(b2_66334)) / 4.0); Jmax(Jmax(Jmax(t153886, t153887), t153888), ((num(({ const Value t153885[] = {Value(68.0)}; call(g_66325, undefined, t153885, uint32_t(1)); })) - num(d_66326)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t153890 = ({ const Value t153889[] = {Value(95.0)}; call(g_66325, undefined, t153889, uint32_t(1)); }); less(t153890, Value((5.0 * num(out10_66324))), 1); })) {
return Value(true);
}
for (Walk t153891(({ const Value t153892 = w_66317; ({ const Value t153893[] = {Value((num(X_66315) - 60.0)), add(X_66315, Value(60.0)), TX(592)}; invoke(t153892, NM(100), SITE(93130), t153893, uint32_t(3)); }); })); t153891.next();) { Value i_66335 = t153891.now();
if ((less(X_66315, Value((num(get(i_66335, NM(103), SITE(93131))) - 50.0)), 1) && less(X_66315, add(get(i_66335, NM(101), SITE(93132)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_66327 = ({ const Value t153895 = ({ Value t153894 = made(SHAPE(1601), {Value(0.72), Value(0.66), Value(0.7)}); element(t153894, get(get(w_66317, NM(104), SITE(93133)), NM(80), SITE(93134))); }); !t153895.none() ? t153895 : Value(0.5); });
return Value(((less(get(q2_66322, NM(740), SITE(93135)), Value(0.6), 1) && !equal(get(q2_66322, NM(80), SITE(93136)), TX(1806))) && less(({ const Value t153896[] = {get(w_66317, NM(516), SITE(93137)), add(Value(88.0), side8_66316), Value((num(X_66315) / 640.0))}; call(G.noise_269, undefined, t153896, uint32_t(3)); }), rare4_66327, 1)));
}
// function 48956
Value w10248(const Call& c) { (void)c;     Value q2_66452 = c[0]; 
return ({ Arr* t154161 = array(3); t154161->push(element(q2_66452, 0.0)); t154161->push(Value((num(element(q2_66452, 1.0)) * 0.06))); spread(t154161, ({ const Value t154162 = q2_66452; ({ const Value t154163[] = {Value(2.0)}; invoke(t154162, NM(74), SITE(93311), t154163, uint32_t(1)); }); })); Value{t154161}; });
}
// townOf 49344
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66686 = c[0]; 
Value t_66687 = ({ const Value t154604 = G.towns_1556; ({ const Value t154605[] = {c2_66686}; invoke(t154604, NM(75), SITE(93591), t154605, uint32_t(1)); }); });
if (({ Value t154606 = t_66687; equal(t154606, ({ 0.0; undefined; })); })) {
(void)({ const Value t154607 = G.towns_1556; ({ const Value t154608[] = {c2_66686, (t_66687 = ({ const Value t154613 = ({ Value t154610; t154610 = ({ const Value t154611 = get(c2_66686, NM(637), SITE(93592)); if (t154611.none()) goto L154609; ({ const Value t154612[] = {Value(function(w10292, "", 1, {}, 2))}; invoke(t154611, NM(208), SITE(93593), t154612, uint32_t(1)); }); }); L154609: t154610; }); truthy(t154613) ? t154613 : null; }))}; invoke(t154607, NM(76), SITE(93594), t154608, uint32_t(2)); }); });
}
return t_66687;
}
// function 49635
Value w10312(const Call& c) { (void)c;     Value p_66764 = c[0]; 
return Value(equal(get(p_66764, NM(83), SITE(93709)), TX(11806)));
}
// function 49729
Value w10329(const Call& c) { (void)c;     Value v_66871 = c[0]; 
return Value((num(v_66871) * 0.97));
}
// high4 49890
Value w10347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_67027 = c[0]; 
return ({ const Value t155194 = self; ({ const Value t155195[] = {X_67027}; invoke(t155194, NM(227), SITE(94048), t155195, uint32_t(1)); }); });
}
// at19 50594
Value f10389(Value v_67174, Value x_67171, Value y_67172) { 
return listed({({ Value t155370 = element(v_67174, 0.0); add(t155370, Value((num(x_67171) * 100.0))); }), ({ Value t155371 = element(v_67174, 1.0); add(t155371, Value((num(y_67172) * 100.0))); }), element(v_67174, 2.0)});
}
// function 50746
Value w10417(const Call& c) { (void)c;     Value col_67236 = c[0]; Value n3_67237 = c[1]; 
return listed({({ const Value t155486 = ({ const Value t155484 = ({ const Value t155482 = ({ Arr* t155479 = array(1); spread(t155479, ({ const Value t155481 = ({ const Value t155480[] = {Value(12.0)}; call(global(NM(122), SITE(94159)), undefined, t155480, uint32_t(1)); }); invoke(t155481, NM(112), SITE(94160), nullptr, uint32_t(0)); })); Value{t155479}; }); ({ const Value t155483[] = {Value(function(w10418, "", 1, {n3_67237}, 2))}; invoke(t155482, NM(70), SITE(94161), t155483, uint32_t(1)); }); }); ({ const Value t155485[] = {Value(function(w10419, "", 1, {}, 2))}; invoke(t155484, NM(16), SITE(94162), t155485, uint32_t(1)); }); }); ({ const Value t155487[] = {TX(2)}; invoke(t155486, NM(17), SITE(94163), t155487, uint32_t(1)); }); }), col_67236});
}
// constructor 51860
Value w10480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67426 = c[0]; 
(void)({ const Value t155982 = w_67426; set(self, NM(4), t155982, SITE(94599)); t155982; });
(void)({ const Value t155983 = construct(global(NM(653), SITE(94600)), nullptr, uint32_t(0)); set(self, NM(302), t155983, SITE(94601)); t155983; });
return self;
}
// plan 52170
Value w10514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67585 = c[0]; Value v_67586 = c[1]; Value c2_67587 = c[2]; 
Value T6_67588 = get(self, NM(807), SITE(95099)); Value w_67589 = get(T6_67588, NM(4), SITE(95100));
{ Box* x_67590 = box(add(s2_67585, Value(Jmax(1900.0, (num(v_67586) * num(({ const Value t156446 = self; ({ const Value t156447[] = {Value(55.0), Value(100.0)}; invoke(t156446, NM(638), SITE(95101), t156447, uint32_t(2)); }); }))))))); double n3_67591 = 0.0;
for (bool t156445 = false;; t156445 = true) { if (t156445) { x_67590 = box(x_67590->v); (n3_67591 = (n3_67591 + 1.0));
(void)(x_67590->v = add(x_67590->v, Value(130.0)));
 } if (!(n3_67591 < 60.0)) break;
{
bool ok2_67592 = true;
for (Walk t156448(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t156448.next();) { Value a2_67593 = t156448.now();
{
Value q2_67594 = ({ const Value t156449 = get(T6_67588, NM(762), SITE(95102)); ({ const Value t156450[] = {add(x_67590->v, a2_67593)}; invoke(t156449, NM(81), SITE(95103), t156450, uint32_t(1)); }); });
if (truthy(({ const Value t156458 = ({ const Value t156454 = ({ const Value t156453 = ({ const Value t156452 = ({ const Value t156451 = get(q2_67594, NM(462), SITE(95104)); truthy(t156451) ? t156451 : get(q2_67594, NM(695), SITE(95105)); }); truthy(t156452) ? t156452 : Value(less(get(q2_67594, NM(722), SITE(95106)), Value((1.0 / 420.0)), 1)); }); truthy(t156453) ? t156453 : Value((std::fabs(num(get(q2_67594, NM(648), SITE(95107)))) > 0.045)); }); truthy(t156454) ? t156454 : Value(equal(get(q2_67594, NM(670), SITE(95108)), TX(594))); }); truthy(t156458) ? t156458 : Value(({ Value t156457 = get(q2_67594, NM(346), SITE(95109)); !equal(t156457, get(({ const Value t156455 = get(T6_67588, NM(762), SITE(95110)); ({ const Value t156456[] = {x_67590->v}; invoke(t156455, NM(81), SITE(95111), t156456, uint32_t(1)); }); }), NM(346), SITE(95112))); })); }))) {
(void)(ok2_67592 = false);
}
}
}
if (truthy(({ const bool t156459 = ok2_67592; !t156459 ? Value(t156459) : get(T6_67588, NM(518), SITE(95113)); }))) {
{
for (Walk t156460(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t156460.next();) { Value a2_67595 = t156460.now();
if (truthy(({ const Value t156468 = ({ const Value t156465 = ({ const Value t156461 = get(T6_67588, NM(518), SITE(95114)); ({ const Value t156462[] = {add(x_67590->v, a2_67595), Value(1.0)}; invoke(t156461, NM(740), SITE(95115), t156462, uint32_t(2)); }); }); truthy(t156465) ? t156465 : ({ const Value t156463 = get(T6_67588, NM(518), SITE(95116)); ({ const Value t156464[] = {add(x_67590->v, a2_67595), Value(1.0)}; invoke(t156463, NM(629), SITE(95117), t156464, uint32_t(2)); }); }); }); truthy(t156468) ? t156468 : Value(less(({ const Value t156466 = get(T6_67588, NM(518), SITE(95118)); ({ const Value t156467[] = {add(x_67590->v, a2_67595), Value(1.0)}; invoke(t156466, NM(1415), SITE(95119), t156467, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_67592 = false);
}
}
}
}
if (truthy(({ const bool t156473 = !ok2_67592; t156473 ? Value(t156473) : ({ const Value t156471 = ({ const Value t156469 = w_67589; ({ const Value t156470[] = {Value((num(x_67590->v) - 420.0)), add(x_67590->v, Value(420.0))}; invoke(t156469, NM(100), SITE(95120), t156470, uint32_t(2)); }); }); ({ const Value t156472[] = {Value(function(w10515, "", 1, {Value(reinterpret_cast<uint64_t>(x_67590), 0)}, 2))}; invoke(t156471, NM(73), SITE(95121), t156472, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t156474 = made(SHAPE(1631), {x_67590->v, get(c2_67587, NM(117), SITE(95122)), null}); set(self, NM(2217), t156474, SITE(95123)); t156474; });
return undefined;
}
} }
return undefined;
}
// lean 53188
Value w10624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_68059 = c[0]; 
Value T6_68060 = get(self, NM(807), SITE(96337)); Value me_68061 = ({ const Value t157633[] = {T6_68060}; call(G.mine2_1791, undefined, t157633, uint32_t(1)); }); Value v_68062 = get(T6_68060, NM(296), SITE(96338));
Box* need3_68063 = box(Value(0.0)); Box* when2_68064 = box(Value(9.0)); Box* who3_68065 = box(null);
if (less(v_68062, Value(3.0), 1)) {
for (Walk t157634(get(T6_68060, NM(117), SITE(96339))); t157634.next();) { Value o_68070 = t157634.now();
{
if (truthy(get(o_68070, NM(757), SITE(96340)))) {
continue;
}
double u_68071 = (num(v_68062) - ({ Value t157635 = get(o_68070, NM(296), SITE(96341)); (num(t157635) * num(get(o_68070, NM(370), SITE(96342)))); })); double d_68072 = ({ Value t157636 = get(o_68070, NM(103), SITE(96343)); (num(t157636) - num(get(T6_68060, NM(103), SITE(96344)))); }); double far8_68073 = (less(get(o_68070, NM(370), SITE(96345)), Value(0.0), 1) ? G.SOON2_1796 : 1.7);
if ((((u_68071 < 0.5) || (d_68072 < ({ double t157637 = ((-num(get(o_68070, NM(85), SITE(96346)))) / 2.0); (t157637 - num(get(me_68061, NM(140), SITE(96347)))); }))) || (({ double t157638 = (d_68072 - (num(get(o_68070, NM(85), SITE(96348))) / 2.0)); (t157638 - num(get(me_68061, NM(140), SITE(96349)))); }) > (u_68071 * far8_68073)))) {
continue;
}
(void)({ const Value t157639 = f925(T6_68060, o_68070, G.B_1797); ({ const Value t157640[] = {Value(function(w10625, "", 2, {me_68061, Value(u_68071), Value(far8_68073), o_68070, T6_68060, want_68059, Value(reinterpret_cast<uint64_t>(when2_68064), 0), Value(reinterpret_cast<uint64_t>(need3_68063), 0), Value(reinterpret_cast<uint64_t>(who3_68065), 0), self}, 2))}; invoke(t157639, NM(21), SITE(96350), t157640, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_68065->v)) {
{
if ((({ const Value t157641 = self; const Value t157643 = get(t157641, NM(1091), SITE(96351)); const double t157644 = (num(t157643) - num(get(T6_68060, NM(3031), SITE(96352)))); set(t157641, NM(1091), Value(t157644), SITE(96353)); t157644; }) < 0.0)) {
(void)({ const double t157645 = 0.0; set(self, NM(2981), Value(t157645), SITE(96354)); t157645; });
}
}
} else {
{
(void)({ const Value t157646 = who3_68065->v; set(self, NM(425), t157646, SITE(96355)); t157646; });
if (!truthy(get(self, NM(2981), SITE(96356)))) {
({ const Value t157647 = self; const Value t157649 = get(t157647, NM(3028), SITE(96357)); const double t157650 = (num(t157649) + 1.0); set(t157647, NM(3028), Value(t157650), SITE(96358)); t157650; });
}
(void)({ const Value t157651 = need3_68063->v; set(self, NM(2981), t157651, SITE(96359)); t157651; });
(void)({ const double t157652 = 0.25; set(self, NM(1091), Value(t157652), SITE(96360)); t157652; });
(void)({ const bool t157653 = true; set(T6_68060, NM(1164), Value(t157653), SITE(96361)); t157653; });
}
}
if (!truthy(get(self, NM(2981), SITE(96362)))) {
return want_68059;
}
const Value t157656 = listOf(({ const Value t157654 = self; ({ const Value t157655[] = {(less(when2_68064->v, Value(9.0), 0) ? add(when2_68064->v, Value(0.1)) : Value(0.3))}; invoke(t157654, NM(647), SITE(96363), t157655, uint32_t(1)); }); })); Value lo_68066 = element(t157656, 0.0); Value hi_68067 = element(t157656, 1.0); Value y_68068 = ({ const Value t157657[] = {({ Value t157661 = (less(when2_68064->v, Value(9.0), 0) ? ({ const Value t157658 = self; ({ const Value t157659[] = {when2_68064->v}; invoke(t157658, NM(783), SITE(96364), t157659, uint32_t(1)); }); }) : Value((-num(({ const Value t157660[] = {get(T6_68060, NM(707), SITE(96365)), want_68059}; call(G.oursAt_297, undefined, t157660, uint32_t(2)); }))))); add(t157661, get(self, NM(2981), SITE(96366))); }), lo_68066, hi_68067}; call(G.clamp4_264, undefined, t157657, uint32_t(3)); }); double a2_68069 = ({ double t157662 = (-num(y_68068)); (t157662 / G.LANE3_1794); });
return ((a2_68069 < 0.0) ? Value(((-num(y_68068)) / 2.4)) : ({ const Value t157663 = get(T6_68060, NM(1520), SITE(96367)); ({ const Value t157664[] = {Value(a2_68069)}; invoke(t157663, NM(143), SITE(96368), t157664, uint32_t(1)); }); }));
}
// brave 53301
Value w10632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(807), SITE(96510)), NM(296), SITE(96511))) - 26.0) / 20.0))))));
}
// z 53339
Value w10640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68148 = c[0]; 
return ({ const Value t157849 = get(get(self, NM(807), SITE(96535)), NM(4), SITE(96536)); ({ const Value t157850[] = {get(o_68148, NM(103), SITE(96537)), get(o_68148, NM(81), SITE(96538)), get(o_68148, NM(370), SITE(96539))}; invoke(t157849, NM(522), SITE(96540), t157850, uint32_t(3)); }); });
}
// y 53754
Value w10684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68418 = c[0]; Value t158393 = c[1]; if (t158393.undef()) t158393 = get(get(self, NM(807), SITE(97031)), NM(707), SITE(97032)); Value q2_68419 = t158393; 
return Value(({ Value t158395 = ({ const Value t158394[] = {q2_68419, out10_68418}; call(G.oursAt_297, undefined, t158394, uint32_t(2)); }); (num(t158395) / G.LANE_288); }));
}
// near14 54610
bool f10740(Value s2_68832, Value v_68833, Value len3_68834, Value o_68826, double t_68830) { 
double d_68835 = ({ double t159705 = ({ double t159704 = (num(s2_68832) - num(get(o_68826, NM(103), SITE(98424)))); (t159704 * num(get(o_68826, NM(370), SITE(98425)))); }); (t159705 - (num(add(len3_68834, get(o_68826, NM(85), SITE(98426)))) / 2.0)); });
return ((d_68835 > 0.0) && (d_68835 < (num(add(get(o_68826, NM(296), SITE(98427)), v_68833)) * t_68830)));
}
// usual 55133
Value w10780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69010 = c[0]; 
Value R6_69011 = ({ Value t160335 = get(get(get(self, NM(4), SITE(99057)), NM(104), SITE(99058)), NM(649), SITE(99059)); element(t160335, get(p_69010, NM(623), SITE(99060))); }); Value v_69012 = (truthy(get(p_69010, NM(462), SITE(99070))) ? get(get(get(self, NM(807), SITE(99061)), NM(1119), SITE(99062)), NM(462), SITE(99063)) : (truthy(({ const Value t160338 = get(R6_69011, NM(721), SITE(99068)); !truthy(t160338) ? t160338 : Value(!equal(get(p_69010, NM(670), SITE(99069)), TX(593))); })) ? get(R6_69011, NM(721), SITE(99064)) : ({ const Value t160337 = ({ Value t160336 = get(get(self, NM(807), SITE(99065)), NM(1119), SITE(99066)); element(t160336, get(p_69010, NM(670), SITE(99067))); }); truthy(t160337) ? t160337 : Value(25.0); })));
return Value(({ double t160343 = (num(v_69012) * (truthy(get(p_69010, NM(708), SITE(99072))) ? Jmin(1.0, (((num(get(p_69010, NM(708), SITE(99071))) / 3.6) * 1.04) / num(v_69012))) : 1.0)); (t160343 * (1.0 - num(({ const Value t160342 = ({ Value t160340; t160340 = ({ const Value t160341 = get(get(self, NM(4), SITE(99073)), NM(668), SITE(99074)); if (t160341.none()) goto L160339; get(t160341, NM(721), SITE(99075)); }); L160339: t160340; }); truthy(t160342) ? t160342 : Value(0.0); })))); }));
}
// twin 55240
Value w10795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69081 = c[0]; 
Value same_69082 = Value(function(w10796, "same", 1, {o_69081}, 2));
return ({ const Value t160580 = ({ const Value t160576 = get(self, NM(117), SITE(99281)); ({ const Value t160577[] = {same_69082}; invoke(t160576, NM(73), SITE(99282), t160577, uint32_t(1)); }); }); truthy(t160580) ? t160580 : ({ const Value t160578 = get(self, NM(1144), SITE(99283)); ({ const Value t160579[] = {same_69082}; invoke(t160578, NM(73), SITE(99284), t160579, uint32_t(1)); }); }); });
}
// spell 55368
Value w10807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69137 = c[0]; Value gap3_69138 = c[1]; Value miss_69139 = c[2]; 
double x_69140 = (num(miss_69139) / (G.LOCK2_1864 * 0.8)); double a2_69141 = (truthy(get(o_69137, NM(850), SITE(99469))) ? 0.55 : 1.0); Value D11_69142 = ({ Value t160741 = ({ Value t160740 = ({ double t160739 = Jmax(0.0, (num(gap3_69138) - x_69140)); add(Value(t160739), get(self, NM(85), SITE(99470))); }); add(t160740, get(o_69137, NM(85), SITE(99471))); }); add(t160741, Value(G.CLEAR2_1862)); }); double v0_69143 = 1.2; double top3_69144 = Jmax(2.0, Jmin(9.0, num(({ const Value t160742 = get(o_69137, NM(440), SITE(99472)); truthy(t160742) ? t160742 : Value(9.0); })))); double t_69145 = ((top3_69144 - v0_69143) / a2_69141); double d_69146 = (((top3_69144 + v0_69143) / 2.0) * t_69145);
return Value(((((x_69140 / 1.1) + (truthy(x_69140) ? 0.8 : 0.0)) + (less(Value(d_69146), D11_69142, 1) ? ((std::sqrt(((v0_69143 * v0_69143) + ((2.0 * a2_69141) * num(D11_69142)))) - v0_69143) / a2_69141) : (t_69145 + ((num(D11_69142) - d_69146) / top3_69144)))) + 1.0));
}
// area6 57054
Value f10913(Value p_69769, Value f3_69770, Value o_69771, Value out10_69739) { Globals& G = *now_; if (missing(o_69771)) o_69771 = Value(object()); 
Value a2_69772 = Value(1000000000000.0); Value b_69773 = Value((-1000000000000.0));
for (Walk t162802(p_69769); t162802.next();) { Value q2_69774 = t162802.now();
{
(void)(a2_69772 = ({ const Value t162803[] = {a2_69772, element(q2_69774, 0.0)}; call(G.min3_1912, undefined, t162803, uint32_t(2)); }));
(void)(b_69773 = ({ const Value t162804[] = {b_69773, element(q2_69774, 0.0)}; call(G.max3_1913, undefined, t162804, uint32_t(2)); }));
}
}
(void)({ const Value t162805 = out10_69739; ({ const Value t162806[] = {({ Obj* t162807 = object(8); t162807->put(NM(174), TX(1959)); t162807->put(NM(124), p_69769); t162807->put(NM(116), (equal(Value(kindOf(f3_69770)), TX(1963)) ? listed({f3_69770, f3_69770, f3_69770}) : f3_69770)); t162807->put(NM(60), a2_69772); t162807->put(NM(129), b_69773); t162807->put(NM(68), Value(0.0)); t162807->put(NM(433), Value(0.0)); copyInto(t162807, o_69771); Value{t162807}; })}; invoke(t162805, NM(2), SITE(101890), t162806, uint32_t(1)); }); });
return undefined;
}
Value w10913(const Call& c) { (void)c; const Value out10_69739 = c.fn->held_()[0]; return Value(f10913(c[0], c[1], c[2], out10_69739)); }
// shore6 57113
Value f10928(double k_69837, double X_69838, double l_69839, double d_69840, double side8_69841, Value h4_69842, Value more8_69843, Value near14_69751, Value far8_69752, Value pit3_69757) { 
double v_69844 = (less(({ const Value t162880[] = {Value(24.0)}; call(h4_69842, undefined, t162880, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69845 = (l_69839 / 2.0); Value o_69846 = ({ const Value t162881 = ((side8_69841 > 0.0) ? near14_69751 : far8_69752); ({ const Value t162882[] = {Value((X_69838 + L5_69845))}; call(t162881, undefined, t162882, uint32_t(1)); }); }); double at19_69847 = (side8_69841 * 0.06);
(void)({ const Value t162883[] = {Value(k_69837), Value((X_69838 + L5_69845)), o_69846, listed({Value(at19_69847), Value(0.0), Value((d_69840 * 0.9)), Value((L5_69845 * 0.52)), Value(at19_69847), Value(((v_69844 * L5_69845) * 0.52)), Value((d_69840 * (0.45 + (0.4 * num(({ const Value t162884[] = {Value(25.0)}; call(h4_69842, undefined, t162884, uint32_t(1)); })))))), Value((L5_69845 * 0.34)), Value(at19_69847), Value((((-v_69844) * L5_69845) * 0.46)), Value((d_69840 * (0.5 + (0.35 * num(({ const Value t162885[] = {Value(26.0)}; call(h4_69842, undefined, t162885, uint32_t(1)); })))))), Value((L5_69845 * 0.3)), Value(at19_69847), Value(((v_69844 * L5_69845) * 0.8)), Value((d_69840 * 0.4)), Value((L5_69845 * 0.17))}), ({ Obj* t162886 = object(2); t162886->put(NM(452), Value(1.0)); copyInto(t162886, more8_69843); Value{t162886}; })}; call(pit3_69757, undefined, t162883, uint32_t(5)); });
return undefined;
}
// function 57214
Value w10944(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const double dry6_69936 = num(c.fn->held_()[2]); const Value free4_69750 = c.fn->held_()[3]; const Value N8_69743 = c.fn->held_()[4]; const Value near14_69751 = c.fn->held_()[5]; const Value far8_69752 = c.fn->held_()[6]; const Value pit3_69757 = c.fn->held_()[7];  Value h4_69937 = c[0]; 
double X_69938 = (S03_69742 + ({ Value t163075 = ({ const Value t163074[] = {Value(0.0)}; call(h4_69937, undefined, t163074, uint32_t(1)); }); (num(t163075) * G.CELL8_1903); })); double l_69939 = (6.0 + (20.0 * Jpow(num(({ const Value t163076[] = {Value(1.0)}; call(h4_69937, undefined, t163076, uint32_t(1)); })), 1.4))); double side8_69940 = (less(({ const Value t163077[] = {Value(2.0)}; call(h4_69937, undefined, t163077, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t163080 = f10930(Value(X_69938), Value((X_69938 + l_69939)), free4_69750, N8_69743); !truthy(t163080) ? t163080 : Value(!truthy(({ const Value t163078 = self; ({ const Value t163079[] = {Value(X_69938), Value((X_69938 + l_69939)), Value(side8_69940)}; invoke(t163078, NM(762), SITE(101945), t163079, uint32_t(3)); }); }))); }))) {
(void)({ double t163083 = (0.4 + (0.9 * num(({ const Value t163081[] = {Value(3.0)}; call(h4_69937, undefined, t163081, uint32_t(1)); })))); f10928(4.0, X_69938, l_69939, t163083, side8_69940, h4_69937, made(SHAPE(1491), {Value((0.75 + ((0.25 * num(({ const Value t163082[] = {Value(5.0)}; call(h4_69937, undefined, t163082, uint32_t(1)); }))) * dry6_69936)))}), near14_69751, far8_69752, pit3_69757); });
}
return undefined;
}
// dab 57279
Value w10951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70008 = c[0]; Value o_70009 = c[1]; Value r4_70010 = c[2]; Value long4_70011 = c[3]; Value id_70012 = c[4]; 
Value c2_70013 = Value(array()); Value p_70014 = Value(array()); double n3_70015 = 7.0;
{ double i_70016 = 0.0;
for (; (i_70016 < n3_70015); (i_70016 = (i_70016 + 1.0))) {
{
double a2_70017 = ((({ double t163162 = i_70016; (t163162 + (0.3 * num(({ const Value t163160 = self; ({ const Value t163161[] = {Value(204.0), id_70012, Value(i_70016)}; invoke(t163160, NM(140), SITE(101965), t163161, uint32_t(3)); }); })))); }) / n3_70015) * 6.283); double q2_70018 = (num(r4_70010) * (0.74 + (0.42 * num(({ const Value t163163 = self; ({ const Value t163164[] = {Value(205.0), id_70012, Value(i_70016)}; invoke(t163163, NM(140), SITE(101966), t163164, uint32_t(3)); }); })))));
(void)({ const Value t163165 = c2_70013; ({ const Value t163166[] = {listed({add(X_70008, Value(((std::cos(a2_70017) * q2_70018) * num(long4_70011)))), add(o_70009, Value((num(({ const Value t163167[] = {Value(a2_70017)}; call(G.sin3_1915, undefined, t163167, uint32_t(1)); })) * q2_70018)))})}; invoke(t163165, NM(2), SITE(101967), t163166, uint32_t(1)); }); });
}
} }
{ Box* i_70019 = box(Value(0.0));
for (bool t163168 = false;; t163168 = true) { if (t163168) { i_70019 = box(i_70019->v); (i_70019->v = Value((num(i_70019->v) + 1.0)));
 } if (!less(i_70019->v, Value(n3_70015), 0)) break;
{
Value a2_70020 = element(c2_70013, i_70019->v); Value b_70021 = element(c2_70013, Jmod(num(add(i_70019->v, Value(1.0))), n3_70015));
for (Walk t163169(listed({Value(0.2), Value(0.5), Value(0.8)})); t163169.next();) { Value u_70022 = t163169.now();
(void)({ const Value t163170 = p_70014; ({ const Value t163171[] = {(equal(u_70022, Value(0.5)) ? ({ const Value t163172 = a2_70020; ({ const Value t163173[] = {Value(function(w10952, "", 2, {b_70021, c2_70013, Value(reinterpret_cast<uint64_t>(i_70019), 0), Value(n3_70015)}, 2))}; invoke(t163172, NM(16), SITE(101968), t163173, uint32_t(1)); }); }) : ({ const Value t163174 = a2_70020; ({ const Value t163175[] = {Value(function(w10953, "", 2, {b_70021, u_70022, c2_70013, Value(reinterpret_cast<uint64_t>(i_70019), 0), Value(n3_70015)}, 2))}; invoke(t163174, NM(16), SITE(101969), t163175, uint32_t(1)); }); }))}; invoke(t163170, NM(2), SITE(101970), t163171, uint32_t(1)); }); });
}
}
} }
return p_70014;
}
// function 64040
Value w11361(const Call& c) { (void)c;     Value q2_71404 = c[0]; 
return Value(!truthy(get(q2_71404, NM(862), SITE(104418))));
}
// when 68660
Value w11453(const Call& c) { (void)c;     Value N8_71654 = c[0]; Value P15_71655 = c[1]; 
return Value(true);
}
// function 70123
Value w11542(const Call& c) { (void)c;   const Value k_71953 = c.fn->held_()[0];  Value n3_71954 = c[0]; 
double v_71955 = (std::sin(({ double t169972 = (num(n3_71954) * 91.7); (t169972 + (num(k_71953) * 1000.0)); })) * 43758.5453);
return Value((v_71955 - std::floor(v_71955)));
}
// pet 70162
Value w11547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71973 = c[0]; Value owner_71974 = c[1]; Value t170016 = c[2]; if (t170016.undef()) t170016 = Value(object()); Value o_71975 = t170016; 
Value c2_71976 = element(G.COATS_2191, kind3_71973); Value a2_71977 = ({ const Value t170017 = self; ({ const Value t170018[] = {({ Obj* t170019 = object(10); t170019->put(NM(1161), kind3_71973); t170019->put(NM(178), (truthy(c2_71976) ? element(c2_71976, double(i32(({ Value t170021 = ({ const Value t170020 = self; invoke(t170020, NM(61), SITE(106657), nullptr, uint32_t(0)); }); (num(t170021) * num(lengthOf(c2_71976, SITE(106658)))); })) | i32(0.0))) : TX(517))); t170019->put(NM(1002), element(G.MARKS2_2192, kind3_71973)); t170019->put(NM(152), ({ const Value t170022 = self; ({ const Value t170023[] = {Value(0.92), Value(1.08)}; invoke(t170022, NM(126), SITE(106659), t170023, uint32_t(2)); }); })); t170019->put(NM(1172), owner_71974); t170019->put(NM(1143), ({ const Value t170024 = get(o_71975, NM(1143), SITE(106660)); !t170024.none() ? t170024 : Value(!!truthy(owner_71974)); })); t170019->put(NM(1154), (truthy(owner_71974) ? ({ const Value t170025 = self; ({ const Value t170026[] = {Value(0.8), Value(1.15)}; invoke(t170025, NM(126), SITE(106661), t170026, uint32_t(2)); }); }) : Value(0.0))); t170019->put(NM(1119), Value(1.25)); t170019->put(NM(1001), Value(!!truthy(get(o_71975, NM(178), SITE(106662))))); copyInto(t170019, o_71975); Value{t170019}; }), ({ const Value t170028 = get(o_71975, NM(7), SITE(106663)); !t170028.none() ? t170028 : (truthy(owner_71974) ? Value(({ Value t170027 = get(owner_71974, NM(7), SITE(106664)); (num(t170027) - (num(get(owner_71974, NM(370), SITE(106665))) * 0.9)); })) : get(self, NM(7), SITE(106666))); }), ({ const Value t170030 = get(o_71975, NM(522), SITE(106667)); !t170030.none() ? t170030 : (truthy(owner_71974) ? ({ const Value t170029[] = {Value(10.0), Value((num(get(owner_71974, NM(522), SITE(106668))) - 0.12))}; call(G.max9_2213, undefined, t170029, uint32_t(2)); }) : get(self, NM(522), SITE(106669))); })}; invoke(t170017, NM(691), SITE(106670), t170018, uint32_t(3)); }); });
(void)({ const Value t170032 = a2_71977; Value t170031 = get(t170032, NM(178), SITE(106671)); if (!truthy(t170031)) { t170031 = (truthy(c2_71976) ? element(c2_71976, 0.0) : TX(517)); set(t170032, NM(178), t170031, SITE(106672)); } t170031; });
if (truthy(owner_71974)) {
(void)({ const Value t170033 = get(owner_71974, NM(370), SITE(106673)); set(a2_71977, NM(370), t170033, SITE(106674)); t170033; });
}
return a2_71977;
}
// wait 70184
static Sleeper g11551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71989 = c[0]; 
Value t_71990 = Value(0.0);
while (less(t_71990, secs2_71989, 0)) {
(void)(t_71990 = ({ Value t170054 = t_71990; add(t170054, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70621
Value w11622(const Call& c) { (void)c;   const Value H7_72171 = c.fn->held_()[0];  Value p_72184 = c[0]; 
return element(element(H7_72171, get(p_72184, NM(80), SITE(107407))), 0.0);
}
// h4 72521
Value f11782(double e_73096, double i_73097, Value w_73093, Value n3_73091) { Globals& G = *now_; if (missing(i_73097)) i_73097 = 0.0; 
return ({ const Value t172674[] = {get(w_73093, NM(516), SITE(108727)), Value((1900.0 + e_73096)), n3_73091, Value(i_73097)}; call(G.hash_268, undefined, t172674, uint32_t(4)); });
}
// robot 72965
Value w11869(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2483;
}
// med 73316
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73406 = c[0]; Value seed2_73407 = c[1]; Value r4_73408 = c[2]; 
Value l_73409 = Value(array()); double foot8_73410 = 0.07; double n3_73411 = (2.0 + double(i32((num(call(r4_73408, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73412 = double(i32((num(call(r4_73408, undefined, nullptr, uint32_t(0))) * n3_73411)) | i32(0.0));
(void)({ const Value t173210[] = {l_73409, r4_73408, Value((num(W9_73406) * 0.08)), Value((num(W9_73406) * 0.92)), Value(foot8_73410), ({ const Value t173211[] = {Value(0.12), Value(0.2)}; call(r4_73408, undefined, t173211, uint32_t(2)); }), Value((std::ceil((num(W9_73406) * 6.0)) + 3.0))}; call(G.bank3_2298, undefined, t173210, uint32_t(7)); });
{ double i_73413 = 0.0;
for (; (i_73413 < n3_73411); (i_73413 = (i_73413 + 1.0))) {
{
double at19_73414 = (num(W9_73406) * (0.17 + ((0.66 * num(({ double t173214 = i_73413; add(Value(t173214), ({ const Value t173213[] = {Value(0.15), Value(0.85)}; call(r4_73408, undefined, t173213, uint32_t(2)); })); }))) / n3_73411))); Value t_73415 = ((i_73413 == top3_73412) ? ({ const Value t173215[] = {Value(0.54), Value(0.69)}; call(r4_73408, undefined, t173215, uint32_t(2)); }) : ({ const Value t173216[] = {Value(0.25), Value(0.5)}; call(r4_73408, undefined, t173216, uint32_t(2)); })); double wa_73416 = ({ double t173218 = ((num(W9_73406) * num(({ const Value t173217[] = {Value(0.13), Value(0.24)}; call(r4_73408, undefined, t173217, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73411))); double t173219 = (num(W9_73406) * 0.28); Jmin(Jmin(t173218, t173219), (num(t_73415) * 2.2)); });
(void)({ Value t173224 = ({ const Value t173220[] = {W9_73406, Value(at19_73414), Value(wa_73416)}; call(G.within3_2297, undefined, t173220, uint32_t(3)); }); Value t173225 = ({ const Value t173221[] = {Value(1.4), Value(2.3)}; call(r4_73408, undefined, t173221, uint32_t(2)); }); Value t173226 = ({ const Value t173222[] = {Value((-0.25)), Value(0.04)}; call(r4_73408, undefined, t173222, uint32_t(2)); }); f1980(l_73409, r4_73408, t173224, Value(foot8_73410), t_73415, Value(wa_73416), t173225, t173226, ({ const Value t173223[] = {Value((-0.05)), Value(0.08)}; call(r4_73408, undefined, t173223, uint32_t(2)); })); });
}
} }
return listed({l_73409, made(SHAPE(1829), {Value(3.0), Value(6.0), Value(foot8_73410), Value(1.15)}), made(SHAPE(1828), {Value(foot8_73410), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// sc 73421
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73494 = c[0]; Value seed2_73495 = c[1]; Value ph_73496 = c[2]; 
Value r4_73497 = ({ const Value t173369[] = {seed2_73495, Value(14.0)}; call(G.dice3_2294, undefined, t173369, uint32_t(2)); }); Value l_73498 = Value(array()); double n3_73499 = std::ceil((num(W9_73494) * 1.8)); Value slope2_73500 = ({ const Value t173370[] = {Value((-0.05)), Value(0.05)}; call(r4_73497, undefined, t173370, uint32_t(2)); }); Value gap3_73501 = ({ const Value t173371[] = {Value(0.2), Value(0.9)}; call(r4_73497, undefined, t173371, uint32_t(2)); });
{ double i_73502 = 0.0;
for (; (i_73502 < n3_73499); (i_73502 = (i_73502 + 1.0))) {
{
double u_73503 = (num(({ double t173374 = i_73502; add(Value(t173374), ({ const Value t173373[] = {Value(0.05), Value(0.95)}; call(r4_73497, undefined, t173373, uint32_t(2)); })); })) / n3_73499); double e_73504 = Jpow(std::sin((M_PI * u_73503)), 0.7);
if (((std::fabs((u_73503 - num(gap3_73501))) < 0.05) && less(call(r4_73497, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73505 = ({ double t173376 = (0.3 + ((num(slope2_73500) * (u_73503 - 0.5)) * num(W9_73494))); add(Value(t173376), ({ const Value t173375[] = {Value((-0.07)), Value(0.1)}; call(r4_73497, undefined, t173375, uint32_t(2)); })); });
(void)({ const Value t173377 = l_73498; ({ const Value t173378[] = {listed({Value((num(W9_73494) * (0.09 + (0.82 * u_73503)))), y_73505, Value((num(({ const Value t173379[] = {Value(0.3), Value(0.9)}; call(r4_73497, undefined, t173379, uint32_t(2)); })) * (0.3 + (0.7 * e_73504)))), ({ const Value t173380[] = {Value(0.0), Value(0.1)}; call(r4_73497, undefined, t173380, uint32_t(2)); })})}; invoke(t173377, NM(2), SITE(109055), t173378, uint32_t(1)); }); });
if (less(call(r4_73497, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t173381 = l_73498; ({ const Value t173382[] = {listed({Value((num(W9_73494) * (0.12 + (0.76 * u_73503)))), add(y_73505, ({ const Value t173383[] = {Value(0.04), Value(0.2)}; call(r4_73497, undefined, t173383, uint32_t(2)); })), Value((num(({ const Value t173384[] = {Value(0.2), Value(0.5)}; call(r4_73497, undefined, t173384, uint32_t(2)); })) * e_73504)), ({ const Value t173385[] = {Value(0.02), Value(0.12)}; call(r4_73497, undefined, t173385, uint32_t(2)); })})}; invoke(t173381, NM(2), SITE(109056), t173382, uint32_t(1)); }); });
}
}
} }
return ({ const Value t173386[] = {W9_73494, l_73498, seed2_73495, ph_73496, made(SHAPE(1832), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7590, undefined, t173386, uint32_t(5)); });
}
// rise 74480
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74023 = c[0]; Value now5_74024 = c[1]; 
if (!truthy(get(q2_74023, NM(129), SITE(109473)))) {
return Value(0.0);
}
if (({ Value t174202 = get(q2_74023, NM(3183), SITE(109474)); equal(t174202, get(q2_74023, NM(628), SITE(109475))); })) {
return ({ const Value t174203[] = {Value(({ double t174205 = ({ Value t174204 = get(self, NM(507), SITE(109476)); (num(t174204) - num(get(q2_74023, NM(123), SITE(109477)))); }); (t174205 / num(get(get(q2_74023, NM(1072), SITE(109478)), NM(529), SITE(109479)))); }))}; call(G.clamp4_264, undefined, t174203, uint32_t(1)); });
}
Value to2_74025 = (({ Value t174211 = get(q2_74023, NM(3183), SITE(109485)); less(t174211, Value(G.FORMS3_2355), 1); }) ? ({ const Value t174206[] = {get(q2_74023, NM(584), SITE(109480))}; call(G.clamp4_264, undefined, t174206, uint32_t(1)); }) : ({ const Value t174207[] = {Value(({ double t174210 = ({ Value t174208 = get(q2_74023, NM(428), SITE(109481)); (num(t174208) - num(get(q2_74023, NM(628), SITE(109482)))); }); (t174210 / ({ Value t174209 = get(q2_74023, NM(3183), SITE(109483)); (num(t174209) - num(get(q2_74023, NM(628), SITE(109484)))); })); }))}; call(G.clamp4_264, undefined, t174207, uint32_t(1)); }));
return (truthy(now5_74024) ? to2_74025 : Value(Jmin(num(to2_74025), num(({ Value t174214 = get(q2_74023, NM(125), SITE(109486)); add(t174214, Value((num(({ const Value t174212[] = {Value(({ Value t174213 = get(self, NM(507), SITE(109487)); (num(t174213) - num(get(q2_74023, NM(3185), SITE(109488)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t174212, uint32_t(3)); })) * 0.12))); })))));
}
// garden 76330
Value w12089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74570 = c[0]; Value y_74571 = c[1]; Value x_74572 = c[2]; Value m3_74573 = c[3]; 
const Value t176209 = K2_74570; needObject(t176209); Value c2_74574 = get(t176209, NM(186), SITE(111301)); Value here3_74575 = get(t176209, NM(504), SITE(111302)); Value L5_74576 = get(t176209, NM(207), SITE(111303)); Value time_74577 = get(t176209, NM(507), SITE(111304)); Value q2_74578 = ({ const Value t176212 = get(self, NM(779), SITE(111305)); truthy(t176212) ? t176212 : ({ const Value t176210 = self; ({ const Value t176211[] = {here3_74575}; invoke(t176210, NM(754), SITE(111306), t176211, uint32_t(1)); }); }); }); Value P15_74579 = Value(function(w12090, "P15", 2, {K2_74570, y_74571, self}, 2)); Value at19_74580 = Value(function(w12091, "at19", 1, {K2_74570, y_74571, self}, 2)); Value h4_74581 = get(y_74571, NM(140), SITE(111307)); Value st6_74582 = get(q2_74578, NM(268), SITE(111308)); bool west_74583 = equal(get(y_74571, NM(124), SITE(111309)), TX(1799)); bool plain12_74584 = (!equal(get(y_74571, NM(124), SITE(111310)), TX(49)) && !west_74583); double blow3_74585 = ({ double t176214 = (less(get(here3_74575, NM(505), SITE(111311)), Value(0.0), 1) ? (-1.0) : 1.0); (t176214 * num(({ const Value t176213[] = {Value((std::fabs(num(get(here3_74575, NM(505), SITE(111312)))) / 14.0))}; call(G.clamp4_264, undefined, t176213, uint32_t(1)); }))); });
(void)({ const Value t176216 = ({ const Value t176215 = TX(225); set(c2_74574, NM(325), t176215, SITE(111313)); t176215; }); set(c2_74574, NM(303), t176216, SITE(111314)); t176216; });
(void)({ const Value t176217 = get(K2_74570, NM(190), SITE(111315)); set(c2_74574, NM(289), t176217, SITE(111316)); t176217; });
Value wh_74588 = ({ const Value t176218[] = {get(here3_74575, NM(1078), SITE(111317)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176218, uint32_t(3)); }); bool white2_74589 = less(wh_74588, Value(0.02), 1); Value snow2_74590 = ({ const Value t176219[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74588}; call(P15_74579, undefined, t176219, uint32_t(2)); });
if (!plain12_74584) {
(void)f12092(Value((west_74583 ? (-7.0) : (-5.6))), Value(function(w12094, "", 0, {P15_74579, Value(west_74583), h4_74581, c2_74574, Value(white2_74589), snow2_74590, L5_74576, K2_74570}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
}
(void)f12092(Value(0.0), Value(function(w12095, "", 0, {c2_74574, Value(blow3_74585), wh_74588, q2_74578, L5_74576, h4_74581, time_74577, P15_74579, K2_74570, st6_74582, self}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
if (plain12_74584) {
return undefined;
}
Value fallen_74591 = ({ const Value t176220[] = {st6_74582, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t176220, uint32_t(3)); }); double side8_74592 = ((blow3_74585 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t176221(listed({Value(5.2), Value(7.4)})); t176221.next();) { Value X_74612 = t176221.now();
(void)({ Value t176223 = Value(function(w12096, "", 0, {st6_74582, h4_74581, X_74612, c2_74574, Value(side8_74592), P15_74579, self}, 2)); f12092(X_74612, t176223, Value(({ double t176222 = (1.0 - num(wh_74588)); (t176222 * f12093(0.55, 0.62, undefined, st6_74582)); })), c2_74574, x_74572, m3_74573, at19_74580); });
}
}
(void)f12092(Value(6.3), Value(function(w12097, "", 0, {P15_74579, c2_74574, Value(side8_74592), fallen_74591, st6_74582, Value(white2_74589), snow2_74590}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
(void)({ Value t176226 = Value(function(w12098, "", 0, {c2_74574, here3_74575, L5_74576, st6_74582, P15_74579, h4_74581}, 2)); f12092(Value(6.3), t176226, Value(({ double t176225 = ({ double t176224 = (1.0 - num(wh_74588)); (t176224 * f12093(0.26, 0.34, undefined, st6_74582)); }); (t176225 * f12093(0.35, 0.6, get(q2_74578, NM(542), SITE(111318)), st6_74582)); })), c2_74574, x_74572, m3_74573, at19_74580); });
(void)f12092(Value(3.8), Value(function(w12099, "", 0, {Value(west_74583), c2_74574, Value(blow3_74585), time_74577, P15_74579, here3_74575, self}, 2)), undefined, c2_74574, x_74572, m3_74573, at19_74580);
(void)({ Value t176227 = Value(function(w12100, "", 0, {c2_74574, Value(side8_74592), st6_74582, P15_74579, Value(white2_74589), snow2_74590, self}, 2)); f12092(Value((west_74583 ? (-11.2) : (-8.1))), t176227, Value(f12093(0.44, 0.5, undefined, st6_74582)), c2_74574, x_74572, m3_74573, at19_74580); });
if (less(({ const Value t176228[] = {Value(5.0)}; call(h4_74581, undefined, t176228, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t176229 = Value(function(w12101, "", 0, {c2_74574, Value(side8_74592), st6_74582, time_74577, P15_74579, snow2_74590}, 2)); f12092(Value(11.0), t176229, Value(f12093(0.5, 0.56, undefined, st6_74582)), c2_74574, x_74572, m3_74573, at19_74580); });
}
if (less(({ const Value t176230[] = {Value(6.0)}; call(h4_74581, undefined, t176230, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t176232 = Value(function(w12102, "", 0, {c2_74574, P15_74579, h4_74581, self}, 2)); f12092(Value(9.4), t176232, ({ const Value t176231[] = {get(here3_74575, NM(2954), SITE(111319)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176231, uint32_t(3)); }), c2_74574, x_74572, m3_74573, at19_74580); });
}
return undefined;
}
// lamp3 78682
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value p_76102 = c[0]; 
(void)({ const Value t179652 = p_76102; ({ const Value t179653[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4382)}; invoke(t179652, NM(61), SITE(113902), t179653, uint32_t(5)); }); });
(void)({ const Value t179654 = p_76102; ({ const Value t179655[] = {TX(12235), TX(12236), TX(1843), Value(0.01)}; invoke(t179654, NM(473), SITE(113903), t179655, uint32_t(4)); }); });
(void)({ const Value t179656 = p_76102; ({ const Value t179657[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2421), G.STEEL4_2430, Value(0.008)}; invoke(t179656, NM(275), SITE(113904), t179657, uint32_t(7)); }); });
return undefined;
}
// pen3 78909
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value x_76177 = c[0]; Value k_76178 = c[1]; 
return ({ const Value t179790[] = {x_76177, k_76178}; construct(G.Pen2_2429, t179790, uint32_t(2)); });
}
// lin1 80647
Value w12442(const Call& c) { (void)c;     Value v_76729 = c[0]; 
return Value((less((v_76729 = Value((num(v_76729) / 255.0))), Value(0.04045), 2) ? (num(v_76729) / 12.92) : Jpow((num(add(v_76729, Value(0.055))) / 1.055), 2.4)));
}
// vinehamlet 87789
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77854 = c[0]; Value i_77855 = c[1]; Value T6_77856 = c[2]; 
Value P15_77857 = f419(K2_77854, T6_77856, made(SHAPE(965), {({ const Value t183408 = K2_77854; ({ const Value t183409[] = {Value(0.7), get(T6_77856, NM(302), SITE(116143))}; invoke(t183408, NM(34), SITE(116144), t183409, uint32_t(2)); }); })})); double n3_77858 = (6.0 + double(i32((num(({ const Value t183410 = T6_77856; ({ const Value t183411[] = {Value(1.0)}; invoke(t183410, NM(61), SITE(116145), t183411, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77859 = 1.0;
for (; (q2_77859 >= 0.0); (q2_77859 = (q2_77859 - 1.0))) {
{
if (!truthy(q2_77859)) {
{
(void)({ const Value t183413 = P15_77857; ({ const Value t183414[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183413, NM(282), SITE(116146), t183414, uint32_t(8)); }); });
(void)({ const Value t183415 = P15_77857; ({ const Value t183416[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77855, NM(516), SITE(116147)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183415, NM(495), SITE(116148), t183416, uint32_t(10)); }); });
(void)({ const Value t183417[] = {P15_77857, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77855, NM(516), SITE(116149)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2730, undefined, t183417, uint32_t(8)); });
}
}
{ double e_77860 = 0.0;
for (; ({ double t183419 = e_77860; (t183419 < (n3_77858 - (q2_77859 * 2.0))); }); (e_77860 = (e_77860 + 1.0))) {
{
double a2_77861 = ({ double t183424 = (({ double t183420 = (e_77860 - (n3_77858 / 2.0)); (t183420 + q2_77859); }) * 12.0); (t183424 + (5.0 * num(({ const Value t183421 = T6_77856; ({ const Value t183422[] = {Value(2.0), Value(({ double t183423 = e_77860; (t183423 + (q2_77859 * 9.0)); }))}; invoke(t183421, NM(61), SITE(116150), t183422, uint32_t(2)); }); })))); }); double b_77862 = ((q2_77859 * 6.0) - 1.0); double w_77863 = (8.0 + (3.0 * num(({ const Value t183425 = T6_77856; ({ const Value t183426[] = {Value(3.0), Value(({ double t183427 = e_77860; (t183427 + (q2_77859 * 9.0)); }))}; invoke(t183425, NM(61), SITE(116151), t183426, uint32_t(2)); }); })))); bool stone3_77864 = less(({ const Value t183428 = T6_77856; ({ const Value t183429[] = {Value(4.0), Value(({ double t183430 = e_77860; (t183430 + (q2_77859 * 9.0)); }))}; invoke(t183428, NM(61), SITE(116152), t183429, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77864) {
(void)({ const Value t183431 = P15_77857; ({ const Value t183432[] = {Value(a2_77861), Value(b_77862), Value(w_77863), Value(7.6), Value(3.0), ({ Value t183435 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t183435, double(i32((num(({ const Value t183433 = T6_77856; ({ const Value t183434[] = {Value(5.0), Value(e_77860)}; invoke(t183433, NM(61), SITE(116153), t183434, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t183431, NM(494), SITE(116154), t183432, uint32_t(8)); }); });
} else {
{
(void)({ const Value t183436 = P15_77857; ({ const Value t183437[] = {Value(a2_77861), Value(b_77862), Value(w_77863), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t183436, NM(494), SITE(116155), t183437, uint32_t(8)); }); });
(void)({ const Value t183438 = P15_77857; ({ const Value t183439[] = {Value(a2_77861), Value(b_77862), Value(w_77863), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t183438, NM(488), SITE(116156), t183439, uint32_t(5)); }); });
}
}
(void)({ const Value t183440 = P15_77857; ({ const Value t183441[] = {Value((a2_77861 + 1.4)), Value((b_77862 + 1.4)), Value(2.0), Value(2.0), Value((w_77863 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t183443 = ({ Value t183442 = get(i_77855, NM(516), SITE(116157)); add(t183442, Value(e_77860)); }); add(t183443, Value((q2_77859 * 20.0))); })}; invoke(t183440, NM(495), SITE(116158), t183441, uint32_t(9)); }); });
if (!truthy(q2_77859)) {
(void)({ const Value t183444 = P15_77857; ({ const Value t183445[] = {Value(((a2_77861 + (w_77863 / 2.0)) - 0.6)), Value(b_77862), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t183444, NM(488), SITE(116159), t183445, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// liftstation 87833
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77875 = c[0]; Value i_77876 = c[1]; Value T6_77877 = c[2]; 
double dir_77878 = (less(({ const Value t183488 = T6_77877; ({ const Value t183489[] = {Value(1.0)}; invoke(t183488, NM(61), SITE(116193), t183489, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77879 = f419(K2_77875, T6_77877, made(SHAPE(1556), {Value(1.0), Value(dir_77878)})); const Value t183490 = K2_77875; needObject(t183490); Value c2_77880 = get(t183490, NM(186), SITE(116194)); Value css12_77881 = get(t183490, NM(479), SITE(116195));
Value s0_77882 = ({ Value t183495 = get(i_77876, NM(103), SITE(116196)); add(t183495, Value(({ double t183494 = ({ Value t183493 = get(T6_77877, NM(481), SITE(116197)); (num(t183493) - num(({ const Value t183491 = K2_77875; ({ const Value t183492[] = {get(i_77876, NM(103), SITE(116198)), get(i_77876, NM(522), SITE(116199))}; invoke(t183491, NM(523), SITE(116200), t183492, uint32_t(2)); }); }))); }); (t183494 / num(get(T6_77877, NM(302), SITE(116201)))); }))); }); double z1_77883 = Jmax(1200.0, (num(get(i_77876, NM(522), SITE(116202))) * 5.0)); double N8_77885 = 8.0; Value M7_77886 = ({ const Value t183496 = global(NM(122), SITE(116203)); ({ const Value t183497[] = {made(SHAPE(6), {Value((N8_77885 + 1.0))}), Value(function(w12621, "", 2, {Value(N8_77885), i_77876, Value(z1_77883), K2_77875, s0_77882, Value(dir_77878)}, 2))}; invoke(t183496, NM(123), SITE(116204), t183497, uint32_t(2)); }); });
double top3_77887 = 1000000000.0;
for (Walk t183498(M7_77886); t183498.next();) { Value q2_77896 = t183498.now();
{
(void)(top3_77887 = ({ double t183499 = top3_77887; Jmin(t183499, num(get(q2_77896, NM(8), SITE(116205)))); }));
(void)({ const double t183500 = top3_77887; set(q2_77896, NM(191), Value(t183500), SITE(116206)); t183500; });
(void)({ const double t183501 = (equal(q2_77896, element(M7_77886, 0.0)) ? 9.8 : 13.0); set(q2_77896, NM(140), Value(t183501), SITE(116207)); t183501; });
(void)({ const double t183502 = (equal(q2_77896, element(M7_77886, 0.0)) ? 1.4 : 2.6); set(q2_77896, NM(4), Value(t183502), SITE(116208)); t183502; });
}
}

{
Value q2_77904 = element(M7_77886, N8_77885); double w_77905 = (9.0 * num(get(q2_77904, NM(302), SITE(116209)))); double h4_77906 = (5.0 * num(get(q2_77904, NM(302), SITE(116210))));
(void)({ const Value t183505 = ({ const Value t183503 = T6_77877; ({ const Value t183504[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t183503, NM(484), SITE(116211), t183504, uint32_t(1)); }); }); set(c2_77880, NM(27), t183505, SITE(116212)); t183505; });
(void)({ const Value t183506 = c2_77880; ({ const Value t183507[] = {Value((num(get(q2_77904, NM(7), SITE(116213))) - w_77905)), Value((num(get(q2_77904, NM(191), SITE(116214))) - h4_77906)), Value((2.0 * w_77905)), Value(h4_77906)}; invoke(t183506, NM(46), SITE(116215), t183507, uint32_t(4)); }); });
(void)({ const Value t183510 = ({ const Value t183508 = T6_77877; ({ const Value t183509[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t183508, NM(484), SITE(116216), t183509, uint32_t(1)); }); }); set(c2_77880, NM(27), t183510, SITE(116217)); t183510; });
(void)({ const Value t183511 = c2_77880; ({ const Value t183512[] = {Value((num(get(q2_77904, NM(7), SITE(116218))) - (w_77905 * 1.1))), Value((num(get(q2_77904, NM(191), SITE(116219))) - (h4_77906 * 1.5))), Value((2.2 * w_77905)), Value((h4_77906 * 0.55))}; invoke(t183511, NM(46), SITE(116220), t183512, uint32_t(4)); }); });
}
{ double e_77907 = (N8_77885 - 1.0);
for (; (e_77907 >= 0.0); (e_77907 = (e_77907 - 1.0))) {
{
Value q2_77908 = element(M7_77886, (e_77907 + 1.0));
if (((e_77907 + 1.0) < N8_77885)) {
{
(void)({ const Value t183514 = f12622(q2_77908, css12_77881, K2_77875); set(c2_77880, NM(289), t183514, SITE(116221)); t183514; });
(void)({ const double t183515 = Jmax(0.8, (0.55 * num(get(q2_77908, NM(302), SITE(116222))))); set(c2_77880, NM(290), Value(t183515), SITE(116223)); t183515; });
(void)({ const Value t183516 = c2_77880; invoke(t183516, NM(119), SITE(116224), nullptr, uint32_t(0)); });
(void)({ const Value t183517 = c2_77880; ({ const Value t183518[] = {get(q2_77908, NM(7), SITE(116225)), get(q2_77908, NM(191), SITE(116226))}; invoke(t183517, NM(326), SITE(116227), t183518, uint32_t(2)); }); });
(void)({ const Value t183519 = c2_77880; ({ const Value t183520[] = {get(q2_77908, NM(7), SITE(116228)), Value(({ Value t183522 = get(q2_77908, NM(8), SITE(116229)); (num(t183522) - ({ Value t183521 = get(q2_77908, NM(140), SITE(116230)); (num(t183521) * num(get(q2_77908, NM(302), SITE(116231)))); })); }))}; invoke(t183519, NM(276), SITE(116232), t183520, uint32_t(2)); }); });
(void)({ const Value t183523 = c2_77880; ({ const Value t183524[] = {Value(({ Value t183526 = get(q2_77908, NM(7), SITE(116233)); (num(t183526) - ({ Value t183525 = get(q2_77908, NM(4), SITE(116234)); (num(t183525) * num(get(q2_77908, NM(302), SITE(116235)))); })); })), Value(({ Value t183528 = get(q2_77908, NM(8), SITE(116236)); (num(t183528) - ({ Value t183527 = get(q2_77908, NM(140), SITE(116237)); (num(t183527) * num(get(q2_77908, NM(302), SITE(116238)))); })); }))}; invoke(t183523, NM(326), SITE(116239), t183524, uint32_t(2)); }); });
(void)({ const Value t183529 = c2_77880; ({ const Value t183530[] = {({ Value t183532 = get(q2_77908, NM(7), SITE(116240)); add(t183532, Value(({ Value t183531 = get(q2_77908, NM(4), SITE(116241)); (num(t183531) * num(get(q2_77908, NM(302), SITE(116242)))); }))); }), Value(({ Value t183534 = get(q2_77908, NM(8), SITE(116243)); (num(t183534) - ({ Value t183533 = get(q2_77908, NM(140), SITE(116244)); (num(t183533) * num(get(q2_77908, NM(302), SITE(116245)))); })); }))}; invoke(t183529, NM(276), SITE(116246), t183530, uint32_t(2)); }); });
(void)({ const Value t183535 = c2_77880; invoke(t183535, NM(291), SITE(116247), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t183536 = f12622(element(M7_77886, e_77907), css12_77881, K2_77875); set(c2_77880, NM(289), t183536, SITE(116248)); t183536; });
(void)({ const double t183537 = Jmax(0.6, (0.1 * num(get(element(M7_77886, e_77907), NM(302), SITE(116249))))); set(c2_77880, NM(290), Value(t183537), SITE(116250)); t183537; });
(void)({ const Value t183538 = c2_77880; invoke(t183538, NM(119), SITE(116251), nullptr, uint32_t(0)); });
for (Walk t183539(listed({Value((-1.0)), Value(1.0)})); t183539.next();) { Value o_77909 = t183539.now();
{ double g_77910 = 0.0;
for (; (g_77910 <= 8.0); (g_77910 = (g_77910 + 1.0))) {
(void)({ const Value t183541 = c2_77880; const Value t183542 = element(t183541, (truthy(g_77910) ? TX(257) : TX(258))); ({ Arr* t183543 = array(1); spread(t183543, ({ double t183544 = e_77907; f12623(t183544, (g_77910 / 8.0), o_77909, M7_77886); })); const Value t183543r = call(t183542, t183541, t183543->a, uint32_t(t183543->n)); keep(t183543); t183543r; }); });
} }
}
(void)({ const Value t183545 = c2_77880; invoke(t183545, NM(291), SITE(116252), nullptr, uint32_t(0)); });
if ((less(get(K2_77875, NM(633), SITE(116253)), Value(8.0), 1) && less(get(K2_77875, NM(633), SITE(116254)), Value(22.0), 0))) {
for (Walk t183546(listed({Value((-1.0)), Value(1.0)})); t183546.next();) { Value o_77911 = t183546.now();
{ double j_77912 = 1.0;
for (; (j_77912 >= 0.0); (j_77912 = (j_77912 - 1.0))) {
{
double v_77913 = Jmod((Jmod(({ double t183548 = ((num(o_77911) * num(get(K2_77875, NM(507), SITE(116255)))) / 14.0); (t183548 + (j_77912 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t183549 = listOf(f12623(e_77907, v_77913, o_77911, M7_77886)); Value x_77914 = element(t183549, 0.0); Value y_77915 = element(t183549, 1.0); Value m3_77916 = ({ const Value t183550[] = {get(element(M7_77886, e_77907), NM(302), SITE(116256)), get(element(M7_77886, (e_77907 + 1.0)), NM(302), SITE(116257)), Value(v_77913)}; call(G.mix3_265, undefined, t183550, uint32_t(3)); });
if (less(m3_77916, Value(0.12), 0)) {
continue;
}
(void)({ const Value t183551 = get(P15_77879, NM(190), SITE(116258)); set(c2_77880, NM(289), t183551, SITE(116259)); t183551; });
(void)({ const double t183552 = Jmax(0.6, (0.1 * num(m3_77916))); set(c2_77880, NM(290), Value(t183552), SITE(116260)); t183552; });
(void)({ const Value t183553 = c2_77880; invoke(t183553, NM(119), SITE(116261), nullptr, uint32_t(0)); });
(void)({ const Value t183554 = c2_77880; ({ const Value t183555[] = {x_77914, y_77915}; invoke(t183554, NM(326), SITE(116262), t183555, uint32_t(2)); }); });
(void)({ const Value t183556 = c2_77880; ({ const Value t183557[] = {x_77914, add(y_77915, Value((1.5 * num(m3_77916))))}; invoke(t183556, NM(276), SITE(116263), t183557, uint32_t(2)); }); });
(void)({ const Value t183558 = c2_77880; invoke(t183558, NM(291), SITE(116264), nullptr, uint32_t(0)); });
(void)({ const Value t183561 = ({ const Value t183559 = T6_77877; ({ const Value t183560[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t183559, NM(484), SITE(116265), t183560, uint32_t(1)); }); }); set(c2_77880, NM(27), t183561, SITE(116266)); t183561; });
(void)({ const Value t183562 = c2_77880; ({ const Value t183563[] = {Value((num(x_77914) - (1.1 * num(m3_77916)))), add(y_77915, Value((1.5 * num(m3_77916)))), Value((2.2 * num(m3_77916))), Value((2.3 * num(m3_77916)))}; invoke(t183562, NM(46), SITE(116267), t183563, uint32_t(4)); }); });
(void)({ const Value t183571 = ({ const Value t183564[] = {({ const Value t183565 = K2_77875; ({ const Value t183566[] = {({ const Value t183567 = get(K2_77875, NM(207), SITE(116268)); ({ const Value t183568[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183567, NM(193), SITE(116269), t183568, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t183569 = get(K2_77875, NM(207), SITE(116270)); ({ const Value t183570[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183569, NM(220), SITE(116271), t183570, uint32_t(4)); }); }))))}; invoke(t183565, NM(480), SITE(116272), t183566, uint32_t(3)); }); })}; call(css12_77881, undefined, t183564, uint32_t(1)); }); set(c2_77880, NM(27), t183571, SITE(116273)); t183571; });
(void)({ const Value t183572 = c2_77880; ({ const Value t183573[] = {Value((num(x_77914) - (0.9 * num(m3_77916)))), add(y_77915, Value((1.8 * num(m3_77916)))), Value((1.8 * num(m3_77916))), Value((0.9 * num(m3_77916)))}; invoke(t183572, NM(46), SITE(116274), t183573, uint32_t(4)); }); });
if (less(m3_77916, Value(1.2), 1)) {
{
(void)({ const Value t183574 = get(T6_77877, NM(49), SITE(116275)); set(c2_77880, NM(289), t183574, SITE(116276)); t183574; });
(void)({ const double t183575 = 0.7; set(c2_77880, NM(290), Value(t183575), SITE(116277)); t183575; });
(void)({ const Value t183576 = c2_77880; ({ const Value t183577[] = {Value((num(x_77914) - (1.1 * num(m3_77916)))), add(y_77915, Value((1.5 * num(m3_77916)))), Value((2.2 * num(m3_77916))), Value((2.3 * num(m3_77916)))}; invoke(t183576, NM(607), SITE(116278), t183577, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t183578 = P15_77879; ({ const Value t183579[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t183578, NM(487), SITE(116279), t183579, uint32_t(2)); }); });
(void)({ const Value t183580 = P15_77879; ({ const Value t183581[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t183582 = K2_77875; ({ const Value t183583[] = {({ const Value t183584 = K2_77875; ({ const Value t183585[] = {({ const Value t183586 = get(K2_77875, NM(207), SITE(116280)); ({ const Value t183587[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183586, NM(193), SITE(116281), t183587, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t183588 = get(K2_77875, NM(207), SITE(116282)); ({ const Value t183589[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t183588, NM(220), SITE(116283), t183589, uint32_t(4)); }); }))))}; invoke(t183584, NM(480), SITE(116284), t183585, uint32_t(3)); }); })}; invoke(t183582, NM(479), SITE(116285), t183583, uint32_t(1)); }); })}; invoke(t183580, NM(487), SITE(116286), t183581, uint32_t(2)); }); });
(void)({ const Value t183590 = P15_77879; ({ const Value t183591[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77876, NM(516), SITE(116287)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183590, NM(495), SITE(116288), t183591, uint32_t(10)); }); });
(void)({ const Value t183592 = P15_77879; ({ const Value t183593[] = {TX(12334), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t183592, NM(39), SITE(116289), t183593, uint32_t(5)); }); });
return undefined;
}
// hex6 88141
Value w12662(const Call& c) { (void)c;     Value s2_78102 = c[0]; 
return ({ const Value t184061 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184062[] = {Value(function(w12663, "", 1, {s2_78102}, 2))}; invoke(t184061, NM(16), SITE(116603), t184062, uint32_t(1)); }); });
}
// has4 88456
Value w12699(const Call& c) { (void)c;     Value K2_78274 = c[0]; Value k_78275 = c[1]; 
return ({ const Value t184489 = element(({ Value t184487 = get(K2_78274, NM(619), SITE(116824)); element(t184487, get(K2_78274, NM(620), SITE(116825))); }), k_78275); truthy(t184489) ? t184489 : element(({ Value t184488 = get(K2_78274, NM(619), SITE(116826)); element(t184488, get(K2_78274, NM(622), SITE(116827))); }), k_78275); });
}
// skirack 89523
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78795 = c[0]; Value q2_78796 = c[1]; Value T6_78797 = c[2]; 
if (!truthy(({ const Value t185537[] = {K2_78795}; call(G.snowy3_2815, undefined, t185537, uint32_t(1)); }))) {
return undefined;
}
Value P15_78798 = f419(K2_78795, T6_78797, undefined);
(void)({ const Value t185538 = P15_78798; ({ const Value t185539[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t185538, NM(210), SITE(117528), t185539, uint32_t(3)); }); });
{ double e_78799 = 0.0;
for (; (e_78799 < 11.0); (e_78799 = (e_78799 + 1.0))) {
(void)({ const Value t185541 = P15_78798; ({ const Value t185542[] = {listed({listed({listed({Value(((-2.7) + (e_78799 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78799 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78799 * 0.5))), Value(1.85)})})}), ({ Value t185543 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t185543, double(i32(e_78799) & i32(3.0))); }), Value(1.6)}; invoke(t185541, NM(210), SITE(117529), t185542, uint32_t(3)); }); });
} }
if (truthy(({ const Value t185544[] = {K2_78795}; call(G.out4_2813, undefined, t185544, uint32_t(1)); }))) {
(void)({ const Value t185545[] = {K2_78795, q2_78796, Value(4.0), made(SHAPE(1590), {Value((-1.0)), TX(1082), Value(3.0), TX(11737)})}; call(G.one6_2816, undefined, t185545, uint32_t(4)); });
}
return undefined;
}
// snow 89561
Value w12828(const Call& c) { (void)c;     Value d_78824 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78824) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// shop 89851
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78858 = c[0]; Value i_78859 = c[1]; Value B14_78860 = c[2]; Value T6_78861 = c[3]; 
const Value t185596 = K2_78858; needObject(t185596); Value c2_78862 = get(t185596, NM(186), SITE(117553)); Value css12_78863 = get(t185596, NM(479), SITE(117554));
(void)({ Value t185601 = ({ const Value t185597 = B14_78860; ({ const Value t185598[] = {Value((-9.4))}; invoke(t185597, NM(481), SITE(117555), t185598, uint32_t(1)); }); }); Value t185602 = ({ const Value t185599 = B14_78860; ({ const Value t185600[] = {Value(0.0)}; invoke(t185599, NM(485), SITE(117556), t185600, uint32_t(1)); }); }); Value t185603 = get(B14_78860, NM(302), SITE(117557)); f536(K2_78858, t185601, t185602, t185603, made(SHAPE(1923), {Value(13.0), Value(2.0), get(i_78859, NM(516), SITE(117558)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t185604 = B14_78860; ({ const Value t185605[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t185606 = T6_78861; ({ const Value t185607[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t185606, NM(892), SITE(117559), t185607, uint32_t(1)); }); })}; invoke(t185604, NM(120), SITE(117560), t185605, uint32_t(5)); }); });
(void)({ const Value t185608 = T6_78861; ({ const Value t185609[] = {B14_78860}; invoke(t185608, NM(647), SITE(117561), t185609, uint32_t(1)); }); });
(void)({ const Value t185610 = c2_78862; invoke(t185610, NM(35), SITE(117562), nullptr, uint32_t(0)); });
(void)({ const Value t185611 = B14_78860; ({ const Value t185612[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t185613 = T6_78861; ({ const Value t185614[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t185613, NM(892), SITE(117563), t185614, uint32_t(1)); }); })}; invoke(t185611, NM(120), SITE(117564), t185612, uint32_t(5)); }); });
(void)({ const Value t185615 = B14_78860; ({ const Value t185616[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t185617 = T6_78861; ({ const Value t185618[] = {(less(get(K2_78858, NM(559), SITE(117565)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t185617, NM(892), SITE(117566), t185618, uint32_t(1)); }); })}; invoke(t185615, NM(509), SITE(117567), t185616, uint32_t(2)); }); });
for (Walk t185619(listed({Value(5.0), Value(7.4)})); t185619.next();) { Value x_78864 = t185619.now();
{
(void)({ const Value t185620 = B14_78860; ({ const Value t185621[] = {x_78864, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185622 = T6_78861; ({ const Value t185623[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t185622, NM(892), SITE(117568), t185623, uint32_t(1)); }); })}; invoke(t185620, NM(120), SITE(117569), t185621, uint32_t(5)); }); });
(void)({ const Value t185624 = B14_78860; ({ const Value t185625[] = {x_78864, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185626 = T6_78861; ({ const Value t185627[] = {Value(0.9)}; invoke(t185626, NM(470), SITE(117570), t185627, uint32_t(1)); }); }), Value(false)}; invoke(t185624, NM(120), SITE(117571), t185625, uint32_t(6)); }); });
(void)({ const Value t185628 = B14_78860; ({ const Value t185629[] = {listed({listed({listed({add(x_78864, Value(0.85)), Value(0.9)}), listed({add(x_78864, Value(0.85)), Value(2.2)})}), listed({listed({x_78864, Value(1.6)}), listed({add(x_78864, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t185628, NM(210), SITE(117572), t185629, uint32_t(3)); }); });
for (Walk t185630(listed({Value(0.0), Value(1.0)})); t185630.next();) { Value s2_78865 = t185630.now();
(void)({ const Value t185631 = B14_78860; ({ const Value t185632[] = {listed({listed({add(x_78864, Value((num(s2_78865) * 1.7))), Value(0.9)}), listed({add(x_78864, Value((num(s2_78865) * 1.7))), Value(2.2)}), listed({add(x_78864, Value((truthy(s2_78865) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78864, Value((truthy(s2_78865) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t185633 = T6_78861; ({ const Value t185634[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t185633, NM(892), SITE(117573), t185634, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t185631, NM(509), SITE(117574), t185632, uint32_t(4)); }); });
}
(void)({ const Value t185635 = B14_78860; ({ const Value t185636[] = {Value((num(x_78864) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185637 = T6_78861; ({ const Value t185638[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185637, NM(892), SITE(117575), t185638, uint32_t(1)); }); })}; invoke(t185635, NM(120), SITE(117576), t185636, uint32_t(5)); }); });
(void)({ const Value t185639 = B14_78860; ({ const Value t185640[] = {add(x_78864, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185641 = T6_78861; ({ const Value t185642[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185641, NM(892), SITE(117577), t185642, uint32_t(1)); }); })}; invoke(t185639, NM(120), SITE(117578), t185640, uint32_t(5)); }); });
}
}
(void)({ const Value t185643 = B14_78860; ({ const Value t185644[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t185645 = T6_78861; ({ const Value t185646[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t185645, NM(892), SITE(117579), t185646, uint32_t(1)); }); })}; invoke(t185643, NM(120), SITE(117580), t185644, uint32_t(5)); }); });
(void)({ const Value t185647 = B14_78860; ({ const Value t185648[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t185649 = T6_78861; ({ const Value t185650[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t185649, NM(892), SITE(117581), t185650, uint32_t(1)); }); })}; invoke(t185647, NM(120), SITE(117582), t185648, uint32_t(5)); }); });
(void)({ const Value t185651 = B14_78860; ({ const Value t185652[] = {(truthy(({ const bool t185658 = (Jmod(num(get(i_78859, NM(516), SITE(117585))), 3.0) == 2.0); !t185658 ? Value(t185658) : ({ const Value t185655 = listed({TX(624), TX(1161), TX(1118)}); ({ const Value t185656[] = {({ const Value t185657[] = {get(K2_78858, NM(515), SITE(117586)), get(i_78859, NM(103), SITE(117587))}; call(G.peopleAt_1189, undefined, t185657, uint32_t(2)); })}; invoke(t185655, NM(443), SITE(117588), t185656, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t185654 = ({ const Value t185653[] = {get(K2_78858, NM(515), SITE(117583)), get(i_78859, NM(103), SITE(117584)), TX(54)}; call(G.wordAt_1196, undefined, t185653, uint32_t(3)); }); truthy(t185654) ? t185654 : TX(522); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t185659[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78863, undefined, t185659, uint32_t(2)); }), Value(700.0)}; invoke(t185651, NM(39), SITE(117589), t185652, uint32_t(6)); }); });
{ double e_78866 = 0.0;
for (; (e_78866 < 5.0); (e_78866 = (e_78866 + 1.0))) {
{ double q2_78867 = 0.0;
for (; ({ double t185662 = q2_78867; (t185662 < (3.0 - double(i32(e_78866) & i32(1.0)))); }); (q2_78867 = (q2_78867 + 1.0))) {
{
(void)({ const Value t185663 = c2_78862; invoke(t185663, NM(119), SITE(117590), nullptr, uint32_t(0)); });
(void)({ const Value t185664 = c2_78862; ({ const Value t185665[] = {({ const Value t185666 = B14_78860; ({ const Value t185667[] = {Value((12.4 + (e_78866 * 0.32)))}; invoke(t185666, NM(481), SITE(117591), t185667, uint32_t(1)); }); }), ({ const Value t185668 = B14_78860; ({ const Value t185669[] = {Value((0.16 + (q2_78867 * 0.3)))}; invoke(t185668, NM(485), SITE(117592), t185669, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78860, NM(302), SITE(117593))))), Value(0.0), Value(7.0)}; invoke(t185664, NM(275), SITE(117594), t185665, uint32_t(5)); }); });
(void)({ const Value t185673 = ({ const Value t185670[] = {({ const Value t185671 = T6_78861; ({ const Value t185672[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t185671, NM(892), SITE(117595), t185672, uint32_t(1)); }); })}; call(css12_78863, undefined, t185670, uint32_t(1)); }); set(c2_78862, NM(27), t185673, SITE(117596)); t185673; });
(void)({ const Value t185674 = c2_78862; invoke(t185674, NM(204), SITE(117597), nullptr, uint32_t(0)); });
(void)({ const Value t185675 = get(T6_78861, NM(190), SITE(117598)); set(c2_78862, NM(289), t185675, SITE(117599)); t185675; });
(void)({ const double t185676 = 0.6; set(c2_78862, NM(290), Value(t185676), SITE(117600)); t185676; });
(void)({ const Value t185677 = c2_78862; invoke(t185677, NM(291), SITE(117601), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t185682 = ({ const Value t185678 = B14_78860; ({ const Value t185679[] = {Value((-11.4))}; invoke(t185678, NM(481), SITE(117602), t185679, uint32_t(1)); }); }); Value t185683 = ({ const Value t185680 = B14_78860; ({ const Value t185681[] = {Value(0.0)}; invoke(t185680, NM(485), SITE(117603), t185681, uint32_t(1)); }); }); Value t185684 = get(B14_78860, NM(302), SITE(117604)); f535(K2_78858, t185682, t185683, t185684, 7.0, get(i_78859, NM(516), SITE(117605))); });
(void)({ const Value t185685 = c2_78862; invoke(t185685, NM(40), SITE(117606), nullptr, uint32_t(0)); });
return undefined;
}
// at8 91205
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79488 = c[0]; Value q2_79489 = c[1]; Value T6_79490 = c[2]; 
return ({ const Value t187494[] = {K2_79488, get(T6_79490, NM(7), SITE(118661)), get(T6_79490, NM(8), SITE(118662)), get(T6_79490, NM(302), SITE(118663)), get(T6_79490, NM(190), SITE(118664)), Value((less(({ const Value t187495 = T6_79490; ({ const Value t187496[] = {Value(41.0)}; invoke(t187495, NM(61), SITE(118665), t187496, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2849, undefined, t187494, uint32_t(6)); });
}
// d 91224
Value f12961(Value q2_79526, Value K2_79513, Value L5_79519) { 
return ({ const Value t187576 = K2_79513; ({ const Value t187577[] = {({ const Value t187578 = K2_79513; ({ const Value t187579[] = {({ const Value t187580 = L5_79519; ({ const Value t187581[] = {({ const Value t187582 = K2_79513; ({ const Value t187583[] = {q2_79526}; invoke(t187582, NM(1602), SITE(118732), t187583, uint32_t(1)); }); })}; invoke(t187580, NM(193), SITE(118733), t187581, uint32_t(1)); }); }), get(L5_79519, NM(104), SITE(118734)), Value((0.2 * num(get(L5_79519, NM(65), SITE(118735)))))}; invoke(t187578, NM(480), SITE(118736), t187579, uint32_t(3)); }); })}; invoke(t187576, NM(479), SITE(118737), t187577, uint32_t(1)); }); });
}
// dusk3 92695
Value w13099(const Call& c) { (void)c;     Value e_80145 = c[0]; 
return Value(less(get(e_80145, NM(65), SITE(119570)), Value(0.45), 1));
}
// dry2 93535
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value e_80230 = c[0]; 
return ({ const Value t189021 = ({ const Value t189020[] = {e_80230}; call(G.day5_2984, undefined, t189020, uint32_t(1)); }); !truthy(t189021) ? t189021 : Value(less(get(get(e_80230, NM(504), SITE(119621)), NM(542), SITE(119622)), Value(0.1), 0)); });
}
// trackcamp 93915
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80438 = c[0]; Value i_80439 = c[1]; Value T6_80440 = c[2]; 
Value P15_80441 = ({ const Value t189388[] = {K2_80438, T6_80440}; call(G.kit3_3002, undefined, t189388, uint32_t(2)); });
(void)({ const Value t189389 = P15_80441; ({ const Value t189390[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t189389, NM(497), SITE(119831), t189390, uint32_t(5)); }); });
(void)({ const Value t189391 = P15_80441; ({ const Value t189392[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t189391, NM(488), SITE(119832), t189392, uint32_t(5)); }); });
(void)({ const Value t189393 = P15_80441; ({ const Value t189394[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80439, NM(516), SITE(119833)), made(SHAPE(514), {Value(1.0)})}; invoke(t189393, NM(495), SITE(119834), t189394, uint32_t(10)); }); });
(void)({ const Value t189395 = P15_80441; ({ const Value t189396[] = {TX(12837), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189395, NM(39), SITE(119835), t189396, uint32_t(5)); }); });
{ double e_80442 = 0.0;
for (; (e_80442 < 3.0); (e_80442 = (e_80442 + 1.0))) {
{
Value a2_80443 = ({ Value t189398 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t189398, e_80442); });
(void)({ const Value t189399 = P15_80441; ({ const Value t189400[] = {a2_80443, Value(0.7), Value(11.0), Value(2.7), ({ Value t189401 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t189401, e_80442); })}; invoke(t189399, NM(488), SITE(119836), t189400, uint32_t(5)); }); });
for (Walk t189402(listed({Value(2.0), Value(3.4)})); t189402.next();) { Value b_80444 = t189402.now();
(void)({ const Value t189403 = P15_80441; ({ const Value t189404[] = {add(a2_80443, b_80444), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189403, NM(349), SITE(119837), t189404, uint32_t(4)); }); });
}
(void)({ const Value t189405 = P15_80441; ({ const Value t189406[] = {listed({listed({a2_80443, Value(3.4)}), listed({Value((num(a2_80443) - 4.6)), Value(2.5)}), listed({Value((num(a2_80443) - 4.6)), Value(2.3)}), listed({a2_80443, Value(3.0)})}), ({ Value t189407 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t189407, e_80442); })}; invoke(t189405, NM(487), SITE(119838), t189406, uint32_t(2)); }); });
(void)({ const Value t189408 = P15_80441; ({ const Value t189409[] = {listed({listed({listed({Value((num(a2_80443) - 4.5)), Value(0.0)}), listed({Value((num(a2_80443) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80443, Value(0.8)), Value(0.0)}), listed({add(a2_80443, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80443, Value(0.5)), Value(0.02)}), listed({add(a2_80443, Value(1.1)), Value(0.02)})})}), get(P15_80441, NM(190), SITE(119839)), Value(1.2)}; invoke(t189408, NM(210), SITE(119840), t189409, uint32_t(3)); }); });
(void)({ const Value t189410 = P15_80441; ({ const Value t189411[] = {Value((num(a2_80443) - 1.6)), Value(2.6), Value(2.0)}; invoke(t189410, NM(133), SITE(119841), t189411, uint32_t(3)); }); });
}
} }
(void)({ const Value t189412[] = {K2_80438, i_80439, Value((num(get(i_80439, NM(522), SITE(119842))) - 1.0)), listed({listed({Value((-12.0)), TX(1738), element(G.PAINT_3012, 4.0)}), listed({Value(37.0), TX(766), TX(12838), Value((-1.0)), Value(7.0)})})}; call(G.cars2_3009, undefined, t189412, uint32_t(4)); });
(void)({ const Value t189413[] = {K2_80438, i_80439, Value((num(get(i_80439, NM(522), SITE(119843))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(124), {TX(1080), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1324), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189413, uint32_t(4)); });
if (truthy(({ const Value t189414[] = {K2_80438}; call(G.day6_3003, undefined, t189414, uint32_t(1)); }))) {
{
(void)({ Value t189420 = get(K2_80438, NM(186), SITE(119847)); ({ const Value t189419 = ({ const Value t189415 = K2_80438; ({ const Value t189416[] = {({ const Value t189417 = get(K2_80438, NM(207), SITE(119844)); ({ const Value t189418[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t189417, NM(193), SITE(119845), t189418, uint32_t(1)); }); })}; invoke(t189415, NM(479), SITE(119846), t189416, uint32_t(1)); }); }); set(t189420, NM(27), t189419, SITE(119848)); t189419; }); });
(void)({ const Value t189421 = P15_80441; ({ const Value t189422[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t189421, NM(487), SITE(119849), t189422, uint32_t(2)); }); });
}
}
return undefined;
}
// archdam 94411
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80741 = c[0]; Value i_80742 = c[1]; Value T6_80743 = c[2]; 
Value o_80744 = ({ const Value t190284[] = {K2_80741, i_80742, T6_80743, Value(40.0)}; call(G.across_2723, undefined, t190284, uint32_t(4)); });
if (!truthy(o_80744)) {
return undefined;
}
Value up6_80745 = (truthy(get(i_80742, NM(1754), SITE(120369))) ? Value(0.0) : ({ const Value t190285[] = {K2_80741, get(i_80742, NM(103), SITE(120365)), get(o_80744, NM(522), SITE(120366)), get(get(o_80744, NM(329), SITE(120367)), NM(677), SITE(120368))}; call(G.hidden_3010, undefined, t190285, uint32_t(4)); }));
if (less(up6_80745, Value(60.0), 1)) {
return undefined;
}
Value P15_80746 = ({ const Value t190286[] = {K2_80741, ({ Obj* t190287 = object(2); copyInto(t190287, get(o_80744, NM(807), SITE(120370))); t190287->put(NM(8), Value(({ Value t190288 = get(get(o_80744, NM(807), SITE(120371)), NM(8), SITE(120372)); (num(t190288) - (num(up6_80745) * num(get(get(o_80744, NM(807), SITE(120373)), NM(302), SITE(120374))))); }))); Value{t190287}; }), made(SHAPE(1560), {Value(Jmax(1.0, (0.95 / num(get(get(o_80744, NM(807), SITE(120375)), NM(302), SITE(120376)))))), Value((less(({ const Value t190289 = T6_80743; ({ const Value t190290[] = {Value(1.0)}; invoke(t190289, NM(61), SITE(120377), t190290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190286, uint32_t(3)); }); Value rock3_80747 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80748 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t190291 = P15_80746; ({ const Value t190292[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80746, NM(302), SITE(120378))))))}; invoke(t190291, NM(210), SITE(120379), t190292, uint32_t(3)); }); });
Value arch4_80749 = Value(array()); Value st6_80750 = Value(array());
{ double e_80751 = 0.0;
for (; (e_80751 <= 20.0); (e_80751 = (e_80751 + 1.0))) {
{
double u_80752 = (((e_80751 / 20.0) * 2.0) - 1.0); double y_80753 = (14.0 + (58.0 * (1.0 - (u_80752 * u_80752))));
(void)({ const Value t190294 = arch4_80749; ({ const Value t190295[] = {listed({Value((u_80752 * 118.0)), Value(y_80753)})}; invoke(t190294, NM(2), SITE(120380), t190295, uint32_t(1)); }); });
if ((Jmod(e_80751, 2.0) == 0.0)) {
(void)({ const Value t190296 = st6_80750; ({ const Value t190297[] = {listed({listed({Value((u_80752 * 118.0)), Value(y_80753)}), listed({Value((u_80752 * 118.0)), Value(78.0)})})}; invoke(t190296, NM(2), SITE(120381), t190297, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t190298 = P15_80746; ({ const Value t190299[] = {listed({arch4_80749}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80746, NM(302), SITE(120382))))))}; invoke(t190298, NM(210), SITE(120383), t190299, uint32_t(3)); }); });
(void)({ const Value t190300 = P15_80746; ({ const Value t190301[] = {st6_80750, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t190300, NM(210), SITE(120384), t190301, uint32_t(3)); }); });
for (Walk t190302(listed({Value((-1.0)), Value(1.0)})); t190302.next();) { Value d_80754 = t190302.now();
{
Value l_80755 = listed({listed({Value((num(d_80754) * 260.0)), Value((-20.0))})});
{ double e_80756 = 0.0;
for (; (e_80756 <= 10.0); (e_80756 = (e_80756 + 1.0))) {
(void)({ const Value t190304 = l_80755; ({ const Value t190305[] = {listed({Value((num(d_80754) * (250.0 - (e_80756 * 17.0)))), Value(({ double t190307 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80756 / 10.0) * 0.62) + 0.02))))); (t190307 * (0.8 + (0.3 * num(({ const Value t190306[] = {get(i_80742, NM(516), SITE(120385)), Value(e_80756), add(d_80754, Value(1.0))}; call(G.hash_268, undefined, t190306, uint32_t(3)); }))))); }))})}; invoke(t190304, NM(2), SITE(120386), t190305, uint32_t(1)); }); });
} }
(void)({ const Value t190308 = l_80755; ({ const Value t190309[] = {listed({Value((num(d_80754) * 72.0)), Value(40.0)}), listed({Value((num(d_80754) * 66.0)), Value(18.0)}), listed({Value((num(d_80754) * 62.0)), Value((-20.0))})}; invoke(t190308, NM(2), SITE(120387), t190309, uint32_t(3)); }); });
(void)({ const Value t190310[] = {K2_80741, P15_80746, l_80755, rock3_80747, Value(9.0), Value(0.13)}; call(G.beds_3014, undefined, t190310, uint32_t(6)); });
(void)({ const Value t190311 = P15_80746; ({ const Value t190312[] = {listed({listed({Value((num(d_80754) * 66.0)), Value((-2.0))}), listed({Value((num(d_80754) * 66.0)), Value(9.0)}), listed({Value((num(d_80754) * 250.0)), Value(9.0)}), listed({Value((num(d_80754) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t190311, NM(487), SITE(120388), t190312, uint32_t(3)); }); });
}
}
(void)({ const Value t190313 = P15_80746; ({ const Value t190314[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80748}; invoke(t190313, NM(487), SITE(120389), t190314, uint32_t(2)); }); });
(void)({ const Value t190315 = P15_80746; ({ const Value t190316[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190315, NM(488), SITE(120390), t190316, uint32_t(5)); }); });
for (Walk t190317(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t190317.next();) { Value a2_80757 = t190317.now();
{
(void)({ const Value t190318 = P15_80746; ({ const Value t190319[] = {Value((num(a2_80757) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80748, Value(7.6)}; invoke(t190318, NM(496), SITE(120391), t190319, uint32_t(6)); }); });
(void)({ const Value t190320 = P15_80746; ({ const Value t190321[] = {Value((num(a2_80757) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190320, NM(488), SITE(120392), t190321, uint32_t(5)); }); });
(void)({ const Value t190322 = P15_80746; ({ const Value t190323[] = {listed({listed({Value((num(a2_80757) - 3.0)), Value(25.0)}), listed({Value((num(a2_80757) - 1.4)), Value(28.6)}), listed({add(a2_80757, Value(1.4)), Value(28.6)}), listed({add(a2_80757, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t190322, NM(487), SITE(120393), t190323, uint32_t(2)); }); });
(void)({ const Value t190324 = P15_80746; ({ const Value t190325[] = {Value((num(a2_80757) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80742, NM(516), SITE(120394)), a2_80757), made(SHAPE(514), {Value(1.0)})}; invoke(t190324, NM(495), SITE(120395), t190325, uint32_t(10)); }); });
(void)({ const Value t190326 = P15_80746; ({ const Value t190327[] = {listed({listed({Value((num(a2_80757) - 4.0)), Value(0.0)}), listed({Value((num(a2_80757) - 4.0)), Value(24.0)}), listed({add(a2_80757, Value(4.0)), Value(24.0)}), listed({add(a2_80757, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t190326, NM(493), SITE(120396), t190327, uint32_t(3)); }); });
}
}
{ double e_80758 = 0.0;
for (; (e_80758 < 9.0); (e_80758 = (e_80758 + 1.0))) {
(void)({ const Value t190329 = P15_80746; ({ const Value t190330[] = {Value(((-64.0) + (e_80758 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t190329, NM(133), SITE(120397), t190330, uint32_t(4)); }); });
} }
(void)({ const Value t190331[] = {K2_80741, P15_80746, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190331, uint32_t(6)); });
return undefined;
}
// function 94471
Value w13228(const Call& c) { (void)c;   const double a2_80772 = num(c.fn->held_()[0]);  Value b_80773 = c[0]; 
return listed({listed({add(Value(a2_80772), b_80773), Value(0.4)}), listed({add(Value(a2_80772), b_80773), Value(4.0)})});
}
// function 95185
Value w13296(const Call& c) { (void)c;   const double a2_81204 = num(c.fn->held_()[0]);  Value __81205 = c[0]; Value e_81206 = c[1]; 
return listed({listed({Value((a2_81204 + (num(e_81206) * 4.86))), Value(0.0)}), listed({Value((a2_81204 + (num(e_81206) * 4.86))), Value(4.4)})});
}
// petrilogs 96224
Value w13421(const Call& c) { (void)c;     Value K2_81874 = c[0]; Value q2_81875 = c[1]; Value T6_81876 = c[2]; 
Value P15_81877 = f419(K2_81874, T6_81876, undefined); double n3_81878 = (3.0 + double(i32((num(({ const Value t193233 = T6_81876; ({ const Value t193234[] = {Value(1.0)}; invoke(t193233, NM(61), SITE(122202), t193234, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t193235 = T6_81876; ({ const Value t193236[] = {get(T6_81876, NM(7), SITE(122203)), get(T6_81876, NM(8), SITE(122204)), Value(3.4)}; invoke(t193235, NM(239), SITE(122205), t193236, uint32_t(3)); }); });
{ double e_81879 = 0.0;
for (; (e_81879 < n3_81878); (e_81879 = (e_81879 + 1.0))) {
{
Value a2_81880 = ({ double t193240 = ((-4.0) + (e_81879 * 2.2)); add(Value(t193240), ({ const Value t193238 = T6_81876; ({ const Value t193239[] = {Value((e_81879 + 4.0))}; invoke(t193238, NM(61), SITE(122206), t193239, uint32_t(1)); }); })); }); double t_81881 = (0.5 + (0.5 * num(({ const Value t193241 = T6_81876; ({ const Value t193242[] = {Value((e_81879 + 8.0))}; invoke(t193241, NM(61), SITE(122207), t193242, uint32_t(1)); }); })))); double w_81882 = (1.2 + (1.6 * num(({ const Value t193243 = T6_81876; ({ const Value t193244[] = {Value((e_81879 + 12.0))}; invoke(t193243, NM(61), SITE(122208), t193244, uint32_t(1)); }); }))));
(void)({ const Value t193245 = P15_81877; ({ const Value t193246[] = {a2_81880, Value(0.0), Value(w_81882), Value(t_81881), ({ Value t193247 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t193247, Jmod(e_81879, 3.0)); })}; invoke(t193245, NM(488), SITE(122209), t193246, uint32_t(5)); }); });
(void)({ const Value t193248 = P15_81877; ({ const Value t193249[] = {listed({listed({listed({add(a2_81880, Value((w_81882 * 0.5))), Value(0.02)}), listed({add(a2_81880, Value((w_81882 * 0.5))), Value(t_81881)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t193248, NM(210), SITE(122210), t193249, uint32_t(3)); }); });
(void)({ const Value t193250 = P15_81877; ({ const Value t193251[] = {a2_81880, Value((t_81881 / 2.0)), Value((t_81881 * 0.36)), Value((t_81881 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t193250, NM(490), SITE(122211), t193251, uint32_t(5)); }); });
(void)({ const Value t193252 = P15_81877; ({ const Value t193253[] = {a2_81880, Value((t_81881 / 2.0)), Value((t_81881 * 0.22)), Value((t_81881 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t193252, NM(490), SITE(122212), t193253, uint32_t(6)); }); });
(void)({ const Value t193254 = P15_81877; ({ const Value t193255[] = {a2_81880, Value((t_81881 / 2.0)), Value((t_81881 * 0.08)), Value((t_81881 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t193254, NM(490), SITE(122213), t193255, uint32_t(6)); }); });
}
} }
return undefined;
}
// w 96733
Value f13475(double y_82225) { Globals& G = *now_; 
return ((y_82225 < 57.0) ? ({ const Value t194161[] = {Value(31.0), Value(17.0), Value(Jpow((y_82225 / 57.0), 0.8))}; call(G.mix3_265, undefined, t194161, uint32_t(3)); }) : ((y_82225 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t194162[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t194163[] = {Value(y_82225), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t194163, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t194162, uint32_t(3)); })));
}
// tuft2 97963
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82742 = c[0]; 
Value L5_82743 = Value(array()); double n3_82744 = 15.0;
{ double i_82745 = 0.0;
for (; (i_82745 < n3_82744); (i_82745 = (i_82745 + 1.0))) {
{
double u_82746 = (((({ double t195172 = i_82745; (t195172 + (0.7 * (num(({ const Value t195171[] = {s2_82742, Value(i_82745)}; call(G.hash_268, undefined, t195171, uint32_t(2)); })) - 0.5))); }) / (n3_82744 - 1.0)) * 2.0) - 1.0); double r4_82747 = (0.55 + ((0.45 * num(({ const Value t195173[] = {s2_82742, Value(i_82745), Value(2.0)}; call(G.hash_268, undefined, t195173, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82746))))); double x_82748 = (u_82746 * (0.34 + (0.3 * num(({ const Value t195174[] = {s2_82742, Value(i_82745), Value(3.0)}; call(G.hash_268, undefined, t195174, uint32_t(3)); }))))); double y_82749 = (r4_82747 * (1.0 - ((0.28 * u_82746) * u_82746))); double b_82750 = (u_82746 * 0.2); double w_82751 = 0.026;
(void)({ const Value t195175 = L5_82743; ({ const Value t195176[] = {listed({listed({Value((b_82750 - w_82751)), Value(0.0)}), listed({Value(((b_82750 + ((x_82748 - b_82750) * 0.22)) - (w_82751 * 0.8))), Value((y_82749 * 0.6))}), listed({Value((x_82748 - (Jsign(u_82746) * 0.01))), Value(y_82749)}), listed({Value(((b_82750 + ((x_82748 - b_82750) * 0.22)) + (w_82751 * 0.8))), Value((y_82749 * 0.58))}), listed({Value((b_82750 + w_82751)), Value(0.0)})})}; invoke(t195175, NM(2), SITE(123310), t195176, uint32_t(1)); }); });
}
} }
return ({ const Value t195177[] = {({ const Value t195178[] = {L5_82743}; call(G.many2_3078, undefined, t195178, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3082, undefined, t195177, uint32_t(2)); });
}
// h4 98003
Value f13570(Value n3_82783, Value s2_82778) { Globals& G = *now_; 
return ({ const Value t195217[] = {s2_82778, n3_82783}; call(G.hash_268, undefined, t195217, uint32_t(2)); });
}
// aloe 98028
Value w13596(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195260[] = {Value(6.0), G.aloe_3098}; call(G.set6_3077, undefined, t195260, uint32_t(2)); });
}
// table6 98349
Value w13622(const Call& c) { (void)c;     Value K2_82925 = c[0]; Value P15_82926 = c[1]; Value T6_82927 = c[2]; Value x_82928 = c[3]; Value w_82929 = c[4]; Value wood5_82930 = c[5]; 
(void)({ const Value t195426 = P15_82926; ({ const Value t195427[] = {Value((num(x_82928) - (num(w_82929) / 2.0))), Value(0.62), w_82929, Value(0.1), wood5_82930}; invoke(t195426, NM(488), SITE(123405), t195427, uint32_t(5)); }); });
(void)({ const Value t195428 = P15_82926; ({ const Value t195429[] = {listed({listed({listed({Value(((num(x_82928) - (num(w_82929) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82928) - (num(w_82929) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82928, Value((num(w_82929) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82928, Value((num(w_82929) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82930, Value(Jmax(1.2, (0.08 * num(get(P15_82926, NM(302), SITE(123406))))))}; invoke(t195428, NM(210), SITE(123407), t195429, uint32_t(3)); }); });
return undefined;
}
// mosque 99544
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83787 = c[0]; Value i_83788 = c[1]; Value T6_83789 = c[2]; 
if (!truthy(({ const Value t197937[] = {K2_83787, i_83788, Value((-16.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197937, uint32_t(4)); }))) {
return undefined;
}
Value P15_83790 = ({ const Value t197938[] = {K2_83787, i_83788, T6_83789}; call(G.at9_3141, undefined, t197938, uint32_t(3)); }); Value w_83791 = ({ const Value t197939 = T6_83789; ({ const Value t197940[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197939, NM(484), SITE(125097), t197940, uint32_t(1)); }); }); Value g_83792 = ({ const Value t197941 = T6_83789; ({ const Value t197942[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197941, NM(484), SITE(125098), t197942, uint32_t(1)); }); }); Value lit8_83793 = ({ const Value t197943 = get(K2_83787, NM(207), SITE(125099)); ({ const Value t197944[] = {({ const Value t197945[] = {get(i_83788, NM(516), SITE(125100)), Value(772.0)}; call(G.hash_268, undefined, t197945, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197943, NM(220), SITE(125101), t197944, uint32_t(4)); }); });
(void)({ const Value t197946 = P15_83790; ({ const Value t197947[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83791}; invoke(t197946, NM(488), SITE(125102), t197947, uint32_t(5)); }); });
(void)({ const Value t197948 = P15_83790; ({ const Value t197949[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83792}; invoke(t197948, NM(488), SITE(125103), t197949, uint32_t(5)); }); });
{ double e_83795 = 0.0;
for (; (e_83795 < 5.0); (e_83795 = (e_83795 + 1.0))) {
{
double x_83796 = ((-8.0) + (e_83795 * 2.6));
(void)({ const Value t197951 = P15_83790; ({ const Value t197952[] = {listed({listed({Value(x_83796), Value(0.0)}), listed({Value(x_83796), Value(2.4)}), listed({Value((x_83796 + 0.7)), Value(3.4)}), listed({Value((x_83796 + 1.4)), Value(2.4)}), listed({Value((x_83796 + 1.4)), Value(0.0)})}), ({ const Value t197953 = T6_83789; ({ const Value t197954[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197953, NM(484), SITE(125104), t197954, uint32_t(1)); }); })}; invoke(t197951, NM(487), SITE(125105), t197952, uint32_t(2)); }); });
if (less(lit8_83793, Value(0.02), 1)) {
(void)({ const Value t197955 = P15_83790; ({ const Value t197956[] = {listed({listed({Value(x_83796), Value(0.0)}), listed({Value(x_83796), Value(2.4)}), listed({Value((x_83796 + 0.7)), Value(3.4)}), listed({Value((x_83796 + 1.4)), Value(2.4)}), listed({Value((x_83796 + 1.4)), Value(0.0)})}), ({ const Value t197957 = K2_83787; ({ const Value t197958[] = {G.WARM13_3110, Value((0.7 * num(lit8_83793)))}; invoke(t197957, NM(479), SITE(125106), t197958, uint32_t(2)); }); }), Value(false)}; invoke(t197955, NM(487), SITE(125107), t197956, uint32_t(3)); }); });
}
}
} }

(void)f13788((-2.0), 5.4, 2.9, P15_83790, g_83792);
(void)({ const Value t197959 = P15_83790; ({ const Value t197960[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83791}; invoke(t197959, NM(488), SITE(125108), t197960, uint32_t(5)); }); });
(void)({ const Value t197961 = P15_83790; ({ const Value t197962[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83792}; invoke(t197961, NM(488), SITE(125109), t197962, uint32_t(5)); }); });
(void)({ const Value t197963 = P15_83790; ({ const Value t197964[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83792}; invoke(t197963, NM(488), SITE(125110), t197964, uint32_t(5)); }); });
(void)f13788(7.1, 13.4, 1.1, P15_83790, g_83792);
if (less(lit8_83793, Value(0.2), 1)) {
(void)({ const Value t197965 = P15_83790; ({ const Value t197966[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197967 = K2_83787; ({ const Value t197968[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83793}; invoke(t197967, NM(479), SITE(125111), t197968, uint32_t(2)); }); })}; invoke(t197965, NM(349), SITE(125112), t197966, uint32_t(4)); }); });
}
{ double j_83803 = 0.0;
for (; (j_83803 < 4.0); (j_83803 = (j_83803 + 1.0))) {
(void)({ const Value t197970 = K2_83787; ({ const Value t197971[] = {Value(({ double t197972 = (num(get(i_83788, NM(103), SITE(125113))) - 11.0); (t197972 - (j_83803 * 1.4)); })), Value((num(get(i_83788, NM(522), SITE(125114))) - 1.0)), ({ Obj* t197973 = object(5); copyInto(t197973, ({ const Value t197974 = K2_83787; ({ const Value t197975[] = {Value(Jmod(num(({ Value t197976 = get(i_83788, NM(516), SITE(125115)); add(t197976, Value(j_83803)); })), 47.0))}; invoke(t197974, NM(578), SITE(125116), t197975, uint32_t(1)); }); })); t197973->put(NM(588), TX(820)); t197973->put(NM(258), TX(820)); t197973->put(NM(297), Value(1.0)); t197973->put(NM(597), TX(802)); Value{t197973}; })}; invoke(t197970, NM(579), SITE(125117), t197971, uint32_t(3)); }); });
} }
(void)({ Value t197977 = add(get(i_83788, NM(103), SITE(125118)), Value(12.0)); Value t197978 = get(i_83788, NM(522), SITE(125119)); Value t197979 = get(i_83788, NM(516), SITE(125120)); f3001(K2_83787, TX(13092), t197977, t197978, Value(9.0), t197979, get(T6_83789, NM(484), SITE(125121)), undefined, undefined); });
return undefined;
}
// fish 100621
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84202 = c[0]; 
const Value t199171 = S44_84202; needObject(t199171); Value P15_84203 = get(t199171, NM(892), SITE(125845)); Value mat5_84204 = get(t199171, NM(484), SITE(125846)); Value K2_84205 = get(t199171, NM(1204), SITE(125847));
(void)({ const Value t199172[] = {S44_84202, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7731, undefined, t199172, uint32_t(5)); });
(void)({ const Value t199173[] = {S44_84202, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3167, undefined, t199173, uint32_t(4)); });
(void)({ const Value t199174 = S44_84202; ({ const Value t199175[] = {Value(function(w13891, "", 0, {P15_84203, mat5_84204, S44_84202}, 2))}; invoke(t199174, NM(233), SITE(125848), t199175, uint32_t(1)); }); });
(void)({ const Value t199176[] = {S44_84202, Value(0.3)}; call(G.seller_3176, undefined, t199176, uint32_t(2)); });
(void)({ const Value t199177[] = {S44_84202, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3177, undefined, t199177, uint32_t(2)); });
(void)({ const Value t199178 = S44_84202; ({ const Value t199179[] = {Value(0.0), Value(1.95)}; invoke(t199178, NM(1672), SITE(125849), t199179, uint32_t(2)); }); });
(void)get(K2_84205, NM(504), SITE(125850));
return undefined;
}
// reed2 101196
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84567 = c[0]; 
Value m3_84568 = Value(array());
{ double i_84569 = 0.0;
for (; (i_84569 < 11.0); (i_84569 = (i_84569 + 1.0))) {
{
double a2_84570 = ({ double t199913 = ((-0.62) + ((1.24 * i_84569) / 10.0)); (t199913 + (0.12 * (num(({ const Value t199912[] = {s2_84567, Value(i_84569)}; call(G.hash_268, undefined, t199912, uint32_t(2)); })) - 0.5))); }); double L5_84571 = (0.62 + (0.3 * num(({ const Value t199914[] = {s2_84567, Value(i_84569), Value(2.0)}; call(G.hash_268, undefined, t199914, uint32_t(3)); })))); double x_84572 = (std::sin(a2_84570) * L5_84571); double y_84573 = (std::cos(a2_84570) * L5_84571);
(void)({ const Value t199915 = m3_84568; ({ const Value t199916[] = {listed({listed({Value(((a2_84570 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84572 * 0.55) - 0.008)), Value((y_84573 * 0.62))}), listed({Value((x_84572 * 1.12)), Value(y_84573)}), listed({Value(((x_84572 * 0.55) + 0.014)), Value((y_84573 * 0.6))}), listed({Value(((a2_84570 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199915, NM(2), SITE(126206), t199916, uint32_t(1)); }); });
if ((Jmod(i_84569, 3.0) == 1.0)) {
(void)({ const Value t199917 = m3_84568; ({ const Value t199918[] = {({ const Value t199919[] = {add(s2_84567, Value(i_84569)), Value((x_84572 * 0.8)), Value(Jmin(0.97, (y_84573 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3211, undefined, t199919, uint32_t(7)); }), ({ const Value t199920[] = {Value((a2_84570 * 0.08)), Value(0.0), Value((x_84572 * 0.8)), Value((y_84573 + 0.06)), Value(0.005)}; call(G.stick3_3208, undefined, t199920, uint32_t(5)); })}; invoke(t199917, NM(2), SITE(126207), t199918, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199921[] = {m3_84568}; call(G.many3_3207, undefined, t199921, uint32_t(1)); });
}
// dragonfruit 102545
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85117 = c[0]; Value i_85118 = c[1]; Value T6_85119 = c[2]; 
const Value t201472 = K2_85117; needObject(t201472); Value c2_85120 = get(t201472, NM(186), SITE(127177)); Value css12_85121 = get(t201472, NM(479), SITE(127178)); Value L5_85122 = get(t201472, NM(207), SITE(127179)); Value P15_85123 = ({ const Value t201473[] = {K2_85117, get(T6_85119, NM(481), SITE(127180)), add(get(T6_85119, NM(8), SITE(127181)), Value(1.0)), get(T6_85119, NM(302), SITE(127182)), get(T6_85119, NM(49), SITE(127183))}; call(G.pen5_3198, undefined, t201473, uint32_t(5)); }); Value col_85124 = ({ const Value t201474 = T6_85119; ({ const Value t201475[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t201474, NM(484), SITE(127184), t201475, uint32_t(1)); }); });
(void)({ const double t201476 = 0.8; set(c2_85120, NM(290), Value(t201476), SITE(127185)); t201476; });
{ double j_85125 = (-9.0);
for (; (j_85125 <= 9.0); (j_85125 = (j_85125 + 1.0))) {
{
double a2_85126 = (j_85125 * 3.1);
(void)({ const Value t201478 = P15_85123; ({ const Value t201479[] = {listed({listed({listed({Value(a2_85126), Value(0.0)}), listed({Value(a2_85126), Value(1.3)})})}), ({ const Value t201480 = T6_85119; ({ const Value t201481[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t201480, NM(484), SITE(127186), t201481, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_85119, NM(302), SITE(127187))))))}; invoke(t201478, NM(210), SITE(127188), t201479, uint32_t(3)); }); });
(void)({ const Value t201482 = P15_85123; ({ const Value t201483[] = {listed({listed({Value((a2_85126 - 0.2)), Value(1.5)}), listed({Value((a2_85126 - 1.2)), Value(2.0), Value((a2_85126 - 1.1)), Value(0.5)}), listed({Value((a2_85126 - 0.7)), Value(1.4), Value(a2_85126), Value(1.7)}), listed({Value((a2_85126 + 0.7)), Value(1.4), Value((a2_85126 + 1.1)), Value(0.5)}), listed({Value((a2_85126 + 1.2)), Value(2.0), Value((a2_85126 + 0.2)), Value(1.5)}), listed({Value(a2_85126), Value(1.9)})}), col_85124}; invoke(t201482, NM(722), SITE(127189), t201483, uint32_t(2)); }); });
if (less(({ const Value t201484[] = {get(i_85118, NM(516), SITE(127190)), Value((j_85125 + 20.0))}; call(G.hash_268, undefined, t201484, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t201485 = P15_85123; ({ const Value t201486[] = {Value((a2_85126 + 0.7)), Value(1.0), Value(0.15), ({ const Value t201487 = T6_85119; ({ const Value t201488[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t201487, NM(484), SITE(127191), t201488, uint32_t(1)); }); }), Value(false)}; invoke(t201485, NM(349), SITE(127192), t201486, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_85122, NM(65), SITE(127193)), Value(0.01), 1)) {
{
(void)({ const Value t201489 = c2_85120; invoke(t201489, NM(35), SITE(127194), nullptr, uint32_t(0)); });
(void)({ const Value t201490 = c2_85120; ({ const Value t201491[] = {get(T6_85119, NM(481), SITE(127195)), ({ const Value t201492 = P15_85123; ({ const Value t201493[] = {Value(1.6)}; invoke(t201492, NM(485), SITE(127196), t201493, uint32_t(1)); }); })}; invoke(t201490, NM(187), SITE(127197), t201491, uint32_t(2)); }); });
(void)({ const Value t201494 = c2_85120; ({ const Value t201495[] = {Value(1.0), Value(0.12)}; invoke(t201494, NM(188), SITE(127198), t201495, uint32_t(2)); }); });
(void)({ const Value t201496[] = {K2_85117, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_85119, NM(302), SITE(127199))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_85122, NM(65), SITE(127200)))))}; call(G.glow3_3199, undefined, t201496, uint32_t(6)); });
(void)({ const Value t201497 = c2_85120; invoke(t201497, NM(40), SITE(127201), nullptr, uint32_t(0)); });
Value l_85127 = Value(array());
for (Walk t201498(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t201498.next();) { const Value t201499 = listOf(t201498.now()); Value dz__85128 = element(t201499, 0.0); Value n3_85129 = element(t201499, 1.0);
{
Value z_85130 = add(get(i_85118, NM(522), SITE(127202)), dz__85128); double m3_85131 = ({ Value t201500 = get(K2_85117, NM(116), SITE(127203)); (num(t201500) / num(add(z_85130, get(K2_85117, NM(517), SITE(127204))))); }); double y_85132 = (num(({ const Value t201501 = K2_85117; ({ const Value t201502[] = {Value(1.5), z_85130}; invoke(t201501, NM(524), SITE(127205), t201502, uint32_t(2)); }); })) - (2.0 * m3_85131));
{ double j_85133 = (-num(n3_85129));
for (; less(Value(j_85133), n3_85129, 2); (j_85133 = (j_85133 + 1.0))) {
(void)({ const Value t201504 = l_85127; ({ const Value t201505[] = {listed({({ const Value t201506 = K2_85117; ({ const Value t201507[] = {({ Value t201508 = get(i_85118, NM(103), SITE(127206)); add(t201508, Value((j_85133 * 3.1))); }), z_85130}; invoke(t201506, NM(523), SITE(127207), t201507, uint32_t(2)); }); }), Value(y_85132)})}; invoke(t201504, NM(2), SITE(127208), t201505, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t201510 = ({ const Value t201509[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_85122, NM(65), SITE(127209))}; call(css12_85121, undefined, t201509, uint32_t(2)); }); set(c2_85120, NM(27), t201510, SITE(127210)); t201510; });
for (Walk t201511(l_85127); t201511.next();) { const Value t201512 = listOf(t201511.now()); Value x_85134 = element(t201512, 0.0); Value y_85135 = element(t201512, 1.0);
(void)({ const Value t201513 = c2_85120; ({ const Value t201514[] = {Value((num(x_85134) - 0.7)), Value((num(y_85135) - 0.7)), Value(1.5), Value(1.5)}; invoke(t201513, NM(46), SITE(127211), t201514, uint32_t(4)); }); });
}
}
}
return undefined;
}
// scoot 102736
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85260 = c[0]; Value X_85261 = c[1]; Value z_85262 = c[2]; Value k_85263 = c[3]; Value t201906 = c[4]; if (t201906.undef()) t201906 = Value(1.0); Value dir_85264 = t201906; 
return ({ const Value t201907 = K2_85260; ({ const Value t201908[] = {made(SHAPE(521), {TX(1618), X_85261, dir_85264, Value(0.0), Value(1.84), ({ Value t201909 = G.BIKES_3261; element(t201909, Jmod(num(k_85263), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_85262, (less(z_85262, Value(52.0), 0) ? get(get(K2_85260, NM(515), SITE(127444)), NM(42), SITE(127445)) : Value(function(w14063, "", 1, {K2_85260, z_85262}, 2)))}; invoke(t201907, NM(1604), SITE(127446), t201908, uint32_t(3)); }); });
}
// egrets 102956
Value w14080(const Call& c) { (void)c;     Value K2_85439 = c[0]; Value q2_85440 = c[1]; Value T6_85441 = c[2]; 
double n3_85442 = (4.0 + double(i32((num(({ const Value t202401 = T6_85441; ({ const Value t202402[] = {Value(1.0)}; invoke(t202401, NM(61), SITE(127793), t202402, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85443 = 0.0;
for (; (j_85443 < n3_85442); (j_85443 = (j_85443 + 1.0))) {
(void)({ const Value t202404 = K2_85439; ({ const Value t202405[] = {TX(13142), ({ Value t202408 = get(q2_85440, NM(103), SITE(127794)); add(t202408, Value(((num(({ const Value t202406 = T6_85441; ({ const Value t202407[] = {Value((3.0 + j_85443))}; invoke(t202406, NM(61), SITE(127795), t202407, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t202411 = get(q2_85440, NM(522), SITE(127796)); (num(t202411) - (2.0 * num(({ const Value t202409 = T6_85441; ({ const Value t202410[] = {Value((14.0 + j_85443))}; invoke(t202409, NM(61), SITE(127797), t202410, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t202412 = T6_85441; ({ const Value t202413[] = {Value((20.0 + j_85443))}; invoke(t202412, NM(61), SITE(127798), t202413, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t202414 = (num(get(K2_85439, NM(507), SITE(127800))) * 0.3); (t202414 + (j_85443 * 2.0)); })) > 0.7) ? Value((num(get(K2_85439, NM(507), SITE(127799))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t202404, NM(1161), SITE(127801), t202405, uint32_t(4)); }); });
} }
return undefined;
}
// glow 103026
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85484 = c[0]; Value q2_85485 = c[1]; Value T6_85486 = c[2]; 
const Value t202555 = K2_85484; needObject(t202555); Value c2_85487 = get(t202555, NM(186), SITE(127913)); Value css12_85488 = get(t202555, NM(479), SITE(127914)); Value L5_85489 = get(t202555, NM(207), SITE(127915)); Value time_85490 = get(t202555, NM(507), SITE(127916));
if (less(get(get(K2_85484, NM(504), SITE(127917)), NM(542), SITE(127918)), Value(0.3), 1)) {
return undefined;
}
{ double j_85491 = 0.0;
for (; (j_85491 < 26.0); (j_85491 = (j_85491 + 1.0))) {
{
double p_85492 = Jpow(Jmax(0.0, std::sin(({ double t202560 = ({ double t202557 = (num(time_85490) * 1.9); (t202557 + (truthy(Jmod(j_85491, 5.0)) ? 0.0 : 1.6)); }); (t202560 + (0.3 * num(({ const Value t202558 = T6_85486; ({ const Value t202559[] = {Value((60.0 + j_85491))}; invoke(t202558, NM(61), SITE(127919), t202559, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85492 < 0.05)) {
continue;
}
const Value t202568 = listOf(({ const Value t202561 = T6_85486; ({ const Value t202562[] = {({ Value t202567 = ({ Value t202565 = get(q2_85485, NM(103), SITE(127920)); add(t202565, Value(((num(({ const Value t202563 = T6_85486; ({ const Value t202564[] = {Value((3.0 + j_85491))}; invoke(t202563, NM(61), SITE(127921), t202564, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t202567, Value((0.8 * std::sin(({ double t202566 = (num(time_85490) * 0.3); (t202566 + j_85491); }))))); })}; invoke(t202561, NM(81), SITE(127922), t202562, uint32_t(1)); }); })); Value x_85493 = element(t202568, 0.0); Value y_85494 = element(t202568, 1.0); double h4_85495 = ({ double t202573 = ({ double t202571 = (0.6 + (5.5 * num(({ const Value t202569 = T6_85486; ({ const Value t202570[] = {Value((30.0 + j_85491))}; invoke(t202569, NM(61), SITE(127923), t202570, uint32_t(1)); }); })))); (t202571 * num(get(T6_85486, NM(302), SITE(127924)))); }); (t202573 + (std::sin(({ double t202572 = (num(time_85490) * 0.5); (t202572 + (j_85491 * 2.0)); })) * 2.0)); });
(void)({ const Value t202575 = ({ const Value t202574[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85492) * num(get(L5_85489, NM(65), SITE(127925)))))}; call(css12_85488, undefined, t202574, uint32_t(2)); }); set(c2_85487, NM(27), t202575, SITE(127926)); t202575; });
(void)({ const Value t202576 = c2_85487; invoke(t202576, NM(119), SITE(127927), nullptr, uint32_t(0)); });
(void)({ const Value t202577 = c2_85487; ({ const Value t202578[] = {x_85493, Value((num(y_85494) - h4_85495)), Value(2.8), Value(0.0), Value(G.TAU41_3187)}; invoke(t202577, NM(275), SITE(127928), t202578, uint32_t(5)); }); });
(void)({ const Value t202579 = c2_85487; invoke(t202579, NM(204), SITE(127929), nullptr, uint32_t(0)); });
(void)({ const Value t202581 = ({ const Value t202580[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85492) * num(get(L5_85489, NM(65), SITE(127930)))))}; call(css12_85488, undefined, t202580, uint32_t(2)); }); set(c2_85487, NM(27), t202581, SITE(127931)); t202581; });
(void)({ const Value t202582 = c2_85487; ({ const Value t202583[] = {Value((num(x_85493) - 0.7)), Value(((num(y_85494) - h4_85495) - 0.7)), Value(1.4), Value(1.4)}; invoke(t202582, NM(46), SITE(127932), t202583, uint32_t(4)); }); });
}
} }
return undefined;
}
// r4 104751
Value f14181(double e_86187, Value i_86167, Box* j_86175) { Globals& G = *now_; 
return ({ const Value t204592[] = {get(i_86167, NM(516), SITE(129195)), Value(((num(j_86175->v) * 9.0) + e_86187))}; call(G.hash_268, undefined, t204592, uint32_t(2)); });
}
// kampung 104887
Value w14194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86279 = c[0]; Value i_86280 = c[1]; Value T6_86281 = c[2]; 
const Value t204827 = T6_86281; needObject(t204827); Value r4_86282 = get(t204827, NM(61), SITE(129332)); Value P15_86283 = ({ const Value t204828[] = {K2_86279, T6_86281, Value((less(({ const Value t204829[] = {Value(1.0)}; call(r4_86282, undefined, t204829, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204828, uint32_t(4)); }); double n3_86284 = (2.0 + double(i32((num(({ const Value t204830[] = {Value(2.0)}; call(r4_86282, undefined, t204830, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_86285 = box(Value(((-n3_86284) * 8.6)));
(void)({ const Value t204831[] = {K2_86279, P15_86283, Value((num(a2_86285->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204832 = T6_86281; ({ const Value t204833[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204832, NM(484), SITE(129333), t204833, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204831, uint32_t(6)); });
{ double j_86286 = 0.0;
for (; (j_86286 < n3_86284); (j_86286 = (j_86286 + 1.0))) {
{
double w_86287 = (9.0 + (2.6 * num(({ const Value t204835[] = {Value((10.0 + j_86286))}; call(r4_86282, undefined, t204835, uint32_t(1)); })))); double up6_86288 = 1.4; Value wall6_86289 = ({ const Value t204836 = T6_86281; ({ const Value t204837[] = {({ Value t204839 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204839, double(i32((num(({ const Value t204838[] = {Value((20.0 + j_86286))}; call(r4_86282, undefined, t204838, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204836, NM(484), SITE(129334), t204837, uint32_t(1)); }); }); Value trim2_86290 = ({ const Value t204840 = T6_86281; ({ const Value t204841[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204840, NM(484), SITE(129335), t204841, uint32_t(1)); }); }); Value roof6_86291 = ({ const Value t204842 = T6_86281; ({ const Value t204843[] = {({ Value t204845 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204845, double(i32((num(({ const Value t204844[] = {Value((30.0 + j_86286))}; call(r4_86282, undefined, t204844, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204842, NM(484), SITE(129336), t204843, uint32_t(1)); }); });
(void)({ const Value t204846 = P15_86283; ({ const Value t204847[] = {({ const Value t204848 = global(NM(122), SITE(129337)); ({ const Value t204849[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14195, "", 2, {Value(reinterpret_cast<uint64_t>(a2_86285), 0), Value(w_86287), Value(up6_86288)}, 2))}; invoke(t204848, NM(123), SITE(129338), t204849, uint32_t(2)); }); }), ({ const Value t204850 = T6_86281; ({ const Value t204851[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204850, NM(484), SITE(129339), t204851, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_86281, NM(302), SITE(129340))))))}; invoke(t204846, NM(210), SITE(129341), t204847, uint32_t(3)); }); });
(void)({ const Value t204852 = P15_86283; ({ const Value t204853[] = {a2_86285->v, Value(up6_86288), Value(w_86287), Value(2.8), wall6_86289}; invoke(t204852, NM(488), SITE(129342), t204853, uint32_t(5)); }); });
{ double e_86294 = 0.0;
for (; (e_86294 < 4.0); (e_86294 = (e_86294 + 1.0))) {
{
double x_86295 = num(({ Value t204855 = add(a2_86285->v, Value(0.7)); add(t204855, Value(((e_86294 * (w_86287 - 1.2)) / 4.0))); }));
(void)({ const Value t204856 = P15_86283; ({ const Value t204857[] = {Value(x_86295), Value((up6_86288 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204858[] = {K2_86279, ({ const Value t204859[] = {Value(({ double t204860 = (40.0 + (j_86286 * 4.0)); (t204860 + e_86294); }))}; call(r4_86282, undefined, t204859, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204858, uint32_t(2)); })}; invoke(t204856, NM(488), SITE(129343), t204857, uint32_t(5)); }); });
(void)({ const Value t204861 = P15_86283; ({ const Value t204862[] = {listed({listed({listed({Value((x_86295 + 0.55)), Value((up6_86288 + 0.25))}), listed({Value((x_86295 + 0.55)), Value((up6_86288 + 2.35))})}), listed({listed({Value(x_86295), Value((up6_86288 + 0.9))}), listed({Value((x_86295 + 1.1)), Value((up6_86288 + 0.9))})})}), trim2_86290, Value(0.8)}; invoke(t204861, NM(210), SITE(129344), t204862, uint32_t(3)); }); });
}
} }
(void)({ const Value t204863 = P15_86283; ({ const Value t204864[] = {listed({listed({Value((num(a2_86285->v) - 1.0)), Value((up6_86288 + 2.6))}), listed({add(a2_86285->v, Value(1.6)), Value((up6_86288 + 5.4))}), listed({Value((num(add(a2_86285->v, Value(w_86287))) - 1.6)), Value((up6_86288 + 5.4))}), listed({add(add(a2_86285->v, Value(w_86287)), Value(1.0)), Value((up6_86288 + 2.6))})}), roof6_86291}; invoke(t204863, NM(487), SITE(129345), t204864, uint32_t(2)); }); });
(void)({ const Value t204865 = P15_86283; ({ const Value t204866[] = {listed({listed({add(a2_86285->v, Value((w_86287 * 0.3))), Value((up6_86288 + 2.6))}), listed({add(a2_86285->v, Value((w_86287 * 0.5))), Value((up6_86288 + 4.8))}), listed({add(a2_86285->v, Value((w_86287 * 0.7))), Value((up6_86288 + 2.6))})}), wall6_86289}; invoke(t204865, NM(487), SITE(129346), t204866, uint32_t(2)); }); });
(void)({ const Value t204867 = P15_86283; ({ const Value t204868[] = {listed({listed({listed({add(a2_86285->v, Value((w_86287 * 0.27))), Value((up6_86288 + 2.5))}), listed({add(a2_86285->v, Value((w_86287 * 0.5))), Value((up6_86288 + 5.0))}), listed({add(a2_86285->v, Value((w_86287 * 0.73))), Value((up6_86288 + 2.5))})})}), trim2_86290, Value(Jmax(1.0, (0.16 * num(get(T6_86281, NM(302), SITE(129347))))))}; invoke(t204867, NM(210), SITE(129348), t204868, uint32_t(3)); }); });
(void)({ const Value t204869 = P15_86283; ({ const Value t204870[] = {listed({listed({Value((num(a2_86285->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_86285->v) - 2.2)), Value(0.9), Value((num(a2_86285->v) - 0.4)), Value((up6_86288 + 0.5))}), listed({a2_86285->v, Value((up6_86288 + 0.5))}), listed({a2_86285->v, Value(0.0)})}), ({ const Value t204871 = T6_86281; ({ const Value t204872[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204871, NM(484), SITE(129349), t204872, uint32_t(1)); }); })}; invoke(t204869, NM(722), SITE(129350), t204870, uint32_t(2)); }); });
(void)({ const Value t204873 = P15_86283; ({ const Value t204874[] = {listed({listed({listed({Value((num(a2_86285->v) - 2.0)), Value(0.4)}), listed({a2_86285->v, Value(0.4)})}), listed({listed({Value((num(a2_86285->v) - 1.4)), Value(0.8)}), listed({a2_86285->v, Value(0.8)})})}), ({ const Value t204875 = T6_86281; ({ const Value t204876[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204875, NM(484), SITE(129351), t204876, uint32_t(1)); }); }), Value(1.0)}; invoke(t204873, NM(210), SITE(129352), t204874, uint32_t(3)); }); });
if (less(({ const Value t204877[] = {Value((50.0 + j_86286))}; call(r4_86282, undefined, t204877, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204878[] = {K2_86279, ({ Value t204880 = get(i_86280, NM(103), SITE(129353)); add(t204880, Value(({ Value t204879 = get(P15_86283, NM(370), SITE(129354)); (num(t204879) * num(add(a2_86285->v, Value((w_86287 * 0.5))))); }))); }), Value((num(get(i_86280, NM(522), SITE(129355))) - 1.6)), Value(double(i32(num(({ double t204881 = j_86286; add(Value(t204881), get(i_86280, NM(516), SITE(129356))); }))) & i32(7.0)))}; call(G.scoot_3265, undefined, t204878, uint32_t(4)); });
}
(void)({ const Value t204882[] = {K2_86279, P15_86283, add(add(a2_86285->v, Value(w_86287)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204883[] = {Value((60.0 + j_86286))}; call(r4_86282, undefined, t204883, uint32_t(1)); }))))), Value((2.0 + j_86286)), ({ const Value t204884 = T6_86281; ({ const Value t204885[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204884, NM(484), SITE(129357), t204885, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204882, uint32_t(6)); });
(void)(a2_86285->v = ({ Value t204887 = a2_86285->v; add(t204887, Value(((w_86287 + 5.0) + (2.0 * num(({ const Value t204886[] = {Value((70.0 + j_86286))}; call(r4_86282, undefined, t204886, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_86279, NM(207), SITE(129358)), NM(65), SITE(129359)), Value(0.01), 1)) {
(void)({ const Value t204888[] = {K2_86279, P15_86283, listed({listed({Value((((-n3_86284) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204888, uint32_t(6)); });
}
return undefined;
}
// dry 107373
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value d_87596 = c[0]; 
return Value(((0.2 * num(({ const Value t208341[] = {d_87596}; call(G.rainNorth_3369, undefined, t208341, uint32_t(1)); }))) - 0.4));
}
// species 107432
Value w14402(const Call& c) { (void)c;     Value r4_87598 = c[0]; 
return (less(r4_87598, Value(0.34), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87598, Value(0.62), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : (less(r4_87598, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2230), Value(3.0), Value(5.0)}))));
}
// species 109175
Value w14538(const Call& c) { (void)c;     Value r4_87987 = c[0]; 
return (less(r4_87987, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87987, Value(0.62), 0) ? listed({TX(34), Value(6.0), Value(12.0)}) : (less(r4_87987, Value(0.8), 0) ? listed({TX(1494), Value(2.4), Value(4.4)}) : listed({TX(13314), Value(1.0), Value(2.4)}))));
}
// slashpine 109596
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88071 = c[0]; 
Value bark2_88072 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_88073 = listed({bark2_88072}); double n3_88074 = 8.0;
{ double i_88076 = 0.0;
for (; (i_88076 < n3_88074); (i_88076 = (i_88076 + 1.0))) {
{
double u_88077 = (i_88076 / (n3_88074 - 1.0)); double y_88078 = (0.58 + (0.38 * u_88077)); double d_88079 = (truthy(double(i32(i_88076) & i32(1.0))) ? 1.0 : (-1.0)); double w_88080 = ((0.17 - (0.11 * u_88077)) * (0.6 + (0.6 * num(({ const Value t209364[] = {s2_88071, Value(i_88076)}; call(G.hash_268, undefined, t209364, uint32_t(2)); })))));
(void)({ const Value t209365 = m3_88073; ({ const Value t209366[] = {({ const Value t209367[] = {Value(0.0), Value((y_88078 - 0.03)), Value(((d_88079 * w_88080) * 0.8)), Value((y_88078 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3208, undefined, t209367, uint32_t(6)); })}; invoke(t209365, NM(2), SITE(132005), t209366, uint32_t(1)); }); });
(void)({ const Value t209368 = m3_88073; ({ const Value t209369[] = {({ const Value t209370[] = {Value(({ double t209371 = (num(s2_88071) * 17.0); (t209371 + i_88076); })), Value((d_88079 * w_88080)), Value((y_88078 + 0.03)), Value((0.085 - (0.03 * u_88077))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t209370, uint32_t(7)); })}; invoke(t209368, NM(2), SITE(132006), t209369, uint32_t(1)); }); });
}
} }
(void)({ const Value t209372 = m3_88073; ({ const Value t209373[] = {({ const Value t209374[] = {Value((num(s2_88071) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t209374, uint32_t(7)); })}; invoke(t209372, NM(2), SITE(132007), t209373, uint32_t(1)); }); });
Value g_88075 = ({ const Value t209375[] = {m3_88073}; call(G.many3_3207, undefined, t209375, uint32_t(1)); });
(void)({ const Value t209376 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_88075, NM(52), t209376, SITE(132008)); t209376; });
(void)({ const double t209377 = 16.0; set(g_88075, NM(56), Value(t209377), SITE(132009)); t209377; });
(void)({ const Value t209378 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_88075, NM(57), t209378, SITE(132010)); t209378; });
return g_88075;
}
// capelight 110195
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88248 = c[0]; Value i_88249 = c[1]; Value T6_88250 = c[2]; 
const Value t209779 = T6_88250; needObject(t209779); Value r4_88251 = get(t209779, NM(61), SITE(132203)); Value P15_88252 = ({ const Value t209780[] = {K2_88248, i_88249, T6_88250}; call(G.begin_3445, undefined, t209780, uint32_t(3)); }); const Value t209781 = K2_88248; needObject(t209781); Value c2_88253 = get(t209781, NM(186), SITE(132204)); Value L5_88254 = get(t209781, NM(207), SITE(132205)); Value time_88255 = get(t209781, NM(507), SITE(132206)); Value mat5_88256 = ({ const Value t209782[] = {K2_88248}; call(G.near6_3195, undefined, t209782, uint32_t(1)); }); double H7_88257 = 34.0; double red_88259 = double(i32(num(get(i_88249, NM(516), SITE(132207)))) & i32(1.0)); Value dark5_88260 = ({ const Value t209783[] = {(truthy(red_88259) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_88256, undefined, t209783, uint32_t(1)); }); Value l_88261 = Value(array());
(void)({ const Value t209784 = P15_88252; ({ const Value t209785[] = {listed({listed({Value((-num(f14604(0.0, H7_88257)))), Value(0.0)}), listed({Value((-num(f14604(H7_88257, H7_88257)))), Value(H7_88257)}), listed({f14604(H7_88257, H7_88257), Value(H7_88257)}), listed({f14604(0.0, H7_88257), Value(0.0)})}), ({ const Value t209786[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_88256, undefined, t209786, uint32_t(1)); })}; invoke(t209784, NM(487), SITE(132208), t209785, uint32_t(2)); }); });
{ double e_88263 = 0.0;
for (; (e_88263 < 5.0); (e_88263 = (e_88263 + 1.0))) {
{
double y_88264 = ((e_88263 * H7_88257) / 5.0); Value q2_88265 = Value(array());
{ double v_88266 = 0.0;
for (; (v_88266 <= 8.0); (v_88266 = (v_88266 + 1.0))) {
{
double u_88267 = (((v_88266 / 8.0) * 2.0) - 1.0); double y12_88268 = (y_88264 + ((((std::asin(u_88267) / M_PI) + 0.5) * H7_88257) / 5.0));
(void)({ const Value t209789 = q2_88265; ({ const Value t209790[] = {listed({Value((num(f14604(y12_88268, H7_88257)) * u_88267)), Value(y12_88268)})}; invoke(t209789, NM(2), SITE(132209), t209790, uint32_t(1)); }); });
}
} }
{ double v_88269 = 8.0;
for (; (v_88269 >= 0.0); (v_88269 = (v_88269 - 1.0))) {
{
double u_88270 = (((v_88269 / 8.0) * 2.0) - 1.0); double y12_88271 = Jmin(H7_88257, ((y_88264 + ((((std::asin(u_88270) / M_PI) + 0.5) * H7_88257) / 5.0)) + (H7_88257 / 10.0)));
(void)({ const Value t209792 = q2_88265; ({ const Value t209793[] = {listed({Value((num(f14604(y12_88271, H7_88257)) * u_88270)), Value(y12_88271)})}; invoke(t209792, NM(2), SITE(132210), t209793, uint32_t(1)); }); });
}
} }
(void)({ const Value t209794 = l_88261; ({ const Value t209795[] = {q2_88265}; invoke(t209794, NM(2), SITE(132211), t209795, uint32_t(1)); }); });
}
} }
for (Walk t209796(l_88261); t209796.next();) { Value q2_88272 = t209796.now();
(void)({ const Value t209797 = P15_88252; ({ const Value t209798[] = {q2_88272, dark5_88260, Value(false)}; invoke(t209797, NM(487), SITE(132212), t209798, uint32_t(3)); }); });
}
(void)({ const Value t209799 = P15_88252; ({ const Value t209800[] = {listed({listed({listed({Value((-num(f14604(0.0, H7_88257)))), Value(0.0)}), listed({Value((-num(f14604(H7_88257, H7_88257)))), Value(H7_88257)})}), listed({listed({f14604(0.0, H7_88257), Value(0.0)}), listed({f14604(H7_88257, H7_88257), Value(H7_88257)})})})}; invoke(t209799, NM(210), SITE(132213), t209800, uint32_t(1)); }); });
(void)({ const Value t209801 = P15_88252; ({ const Value t209802[] = {Value((-3.0)), Value(H7_88257), Value(6.0), Value(0.5), dark5_88260}; invoke(t209801, NM(488), SITE(132214), t209802, uint32_t(5)); }); });
(void)({ const Value t209803 = P15_88252; ({ const Value t209804[] = {({ Arr* t209805 = array(2); t209805->push(listed({listed({Value((-3.0)), Value((H7_88257 + 1.4))}), listed({Value(3.0), Value((H7_88257 + 1.4))})})); spread(t209805, ({ const Value t209806 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t209807[] = {Value(function(w14605, "", 1, {Value(H7_88257)}, 2))}; invoke(t209806, NM(16), SITE(132215), t209807, uint32_t(1)); }); })); Value{t209805}; })}; invoke(t209803, NM(210), SITE(132216), t209804, uint32_t(1)); }); });
(void)({ const Value t209808 = P15_88252; ({ const Value t209809[] = {Value((-1.5)), Value((H7_88257 + 0.5)), Value(3.0), Value(2.8), ({ const Value t209810 = K2_88248; ({ const Value t209811[] = {({ const Value t209812 = K2_88248; ({ const Value t209813[] = {({ const Value t209814 = L5_88254; ({ const Value t209815[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209814, NM(193), SITE(132217), t209815, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_88254, NM(65), SITE(132218)))))}; invoke(t209812, NM(480), SITE(132219), t209813, uint32_t(3)); }); })}; invoke(t209810, NM(479), SITE(132220), t209811, uint32_t(1)); }); })}; invoke(t209808, NM(488), SITE(132221), t209809, uint32_t(5)); }); });
(void)({ const Value t209816 = P15_88252; ({ const Value t209817[] = {listed({listed({Value((-2.0)), Value((H7_88257 + 3.2))}), listed({Value(0.0), Value((H7_88257 + 5.2))}), listed({Value(2.0), Value((H7_88257 + 3.2))})}), dark5_88260}; invoke(t209816, NM(487), SITE(132222), t209817, uint32_t(2)); }); });
(void)({ const Value t209818 = P15_88252; ({ const Value t209819[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209820[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_88256, undefined, t209820, uint32_t(1)); })}; invoke(t209818, NM(488), SITE(132223), t209819, uint32_t(5)); }); });
(void)({ const Value t209821 = P15_88252; ({ const Value t209822[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209823[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_88256, undefined, t209823, uint32_t(1)); })}; invoke(t209821, NM(487), SITE(132224), t209822, uint32_t(2)); }); });
(void)({ const Value t209824 = P15_88252; ({ const Value t209825[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209826[] = {K2_88248, ({ const Value t209827[] = {Value(1.0)}; call(r4_88251, undefined, t209827, uint32_t(1)); })}; call(G.pane7_3197, undefined, t209826, uint32_t(2)); })}; invoke(t209824, NM(488), SITE(132225), t209825, uint32_t(5)); }); });
(void)({ const Value t209828 = P15_88252; ({ const Value t209829[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209830[] = {K2_88248, ({ const Value t209831[] = {Value(2.0)}; call(r4_88251, undefined, t209831, uint32_t(1)); })}; call(G.pane7_3197, undefined, t209830, uint32_t(2)); })}; invoke(t209828, NM(488), SITE(132226), t209829, uint32_t(5)); }); });
(void)({ const Value t209832 = P15_88252; ({ const Value t209833[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209834[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_88256, undefined, t209834, uint32_t(1)); })}; invoke(t209832, NM(488), SITE(132227), t209833, uint32_t(5)); }); });
for (Walk t209835(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209835.next();) { const Value t209836 = listOf(t209835.now()); Value x_88274 = element(t209836, 0.0); Value h4_88275 = element(t209836, 1.0);
(void)({ double t209838 = double(i32(num(add(get(i_88249, NM(516), SITE(132228)), x_88274))) | i32(0.0)); f3305(K2_88248, P15_88252, x_88274, h4_88275, Value(t209838), ({ const Value t209837[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88256, undefined, t209837, uint32_t(1)); }), undefined); });
}
if (less(get(L5_88254, NM(65), SITE(132229)), Value(0.05), 1)) {
{
Value t_88276 = ({ double t209839 = (num(time_88255) * 0.52); add(Value(t209839), get(i_88249, NM(516), SITE(132230))); }); Value a2_88277 = get(L5_88254, NM(65), SITE(132231));
for (Walk t209840(listed({Value(0.0), Value(M_PI)})); t209840.next();) { Value d_88278 = t209840.now();
{
double u_88279 = std::cos(num(add(t_88276, d_88278))); double v_88280 = std::sin(num(add(t_88276, d_88278))); Value x_88281 = ({ const Value t209841 = P15_88252; ({ const Value t209842[] = {Value(0.0)}; invoke(t209841, NM(481), SITE(132232), t209842, uint32_t(1)); }); }); Value y_88282 = ({ const Value t209843 = P15_88252; ({ const Value t209844[] = {Value((H7_88257 + 1.9))}; invoke(t209843, NM(485), SITE(132233), t209844, uint32_t(1)); }); }); double L22_88283 = (260.0 * std::fabs(u_88279));
if (((v_88280 < (-0.05)) && (std::fabs(u_88279) < 0.4))) {
continue;
}
Value g_88284 = ({ const Value t209845 = c2_88253; ({ const Value t209846[] = {x_88281, y_88282, add(x_88281, Value((Jsign(u_88279) * L22_88283))), y_88282}; invoke(t209845, NM(301), SITE(132234), t209846, uint32_t(4)); }); });
(void)({ const Value t209847 = g_88284; ({ const Value t209848[] = {Value(0.0), ({ const Value t209849 = K2_88248; ({ const Value t209850[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_88277)))}; invoke(t209849, NM(479), SITE(132235), t209850, uint32_t(2)); }); })}; invoke(t209847, NM(45), SITE(132236), t209848, uint32_t(2)); }); });
(void)({ const Value t209851 = g_88284; ({ const Value t209852[] = {Value(1.0), ({ const Value t209853 = K2_88248; ({ const Value t209854[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209853, NM(479), SITE(132237), t209854, uint32_t(2)); }); })}; invoke(t209851, NM(45), SITE(132238), t209852, uint32_t(2)); }); });
(void)({ const Value t209855 = g_88284; set(c2_88253, NM(27), t209855, SITE(132239)); t209855; });
(void)({ const Value t209856 = c2_88253; invoke(t209856, NM(119), SITE(132240), nullptr, uint32_t(0)); });
(void)({ const Value t209857 = c2_88253; ({ const Value t209858[] = {x_88281, y_88282}; invoke(t209857, NM(326), SITE(132241), t209858, uint32_t(2)); }); });
(void)({ const Value t209859 = c2_88253; ({ const Value t209860[] = {add(x_88281, Value((Jsign(u_88279) * L22_88283))), Value(((num(y_88282) - 5.0) - (12.0 * std::fabs(u_88279))))}; invoke(t209859, NM(276), SITE(132242), t209860, uint32_t(2)); }); });
(void)({ const Value t209861 = c2_88253; ({ const Value t209862[] = {add(x_88281, Value((Jsign(u_88279) * L22_88283))), add(add(y_88282, Value(5.0)), Value((12.0 * std::fabs(u_88279))))}; invoke(t209861, NM(276), SITE(132243), t209862, uint32_t(2)); }); });
(void)({ const Value t209863 = c2_88253; invoke(t209863, NM(277), SITE(132244), nullptr, uint32_t(0)); });
(void)({ const Value t209864 = c2_88253; invoke(t209864, NM(204), SITE(132245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209865[] = {K2_88248, ({ const Value t209866 = P15_88252; ({ const Value t209867[] = {Value(0.0)}; invoke(t209866, NM(481), SITE(132246), t209867, uint32_t(1)); }); }), ({ const Value t209868 = P15_88252; ({ const Value t209869[] = {Value((H7_88257 + 1.9))}; invoke(t209868, NM(485), SITE(132247), t209869, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_88276))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_88276, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_88277)))}; call(G.glow3_3199, undefined, t209865, uint32_t(6)); });
}
}
return undefined;
}
// function 110902
Value w14658(const Call& c) { (void)c;     Value x_88760 = c[0]; 
return listed({listed({x_88760, Value(0.4)}), listed({x_88760, Value(6.9)})});
}
// function 113248
Value w14837(const Call& c) { (void)c;   const double H7_89940 = num(c.fn->held_()[0]);  Value __89947 = c[0]; Value e_89948 = c[1]; 
return listed({listed({Value((-num(f14834(((num(e_89948) * 5.0) + 5.0), H7_89940)))), Value(((num(e_89948) * 5.0) + 5.0))}), listed({f14834(((num(e_89948) * 5.0) + 5.0), H7_89940), Value(((num(e_89948) * 5.0) + 5.0))})});
}
// function 113920
Value w14911(const Call& c) { (void)c;     Value __90443 = c[0]; Value e_90444 = c[1]; 
return listed({Value(((-2.2) + (num(e_90444) * 0.2))), Value((truthy(double(i32(num(e_90444)) & i32(1.0))) ? 2.26 : 2.42))});
}
// campus 116492
Value w15148(const Call& c) { (void)c;     Value r4_91422 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91422))));
}
// tea 116702
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91542 = c[0]; 
(void)({ const Value t218787 = get(E2_91542, NM(892), SITE(137358)); ({ const Value t218788[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t218789 = E2_91542; ({ const Value t218790[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t218789, NM(178), SITE(137359), t218790, uint32_t(1)); }); }), Value(true)}; invoke(t218787, NM(488), SITE(137360), t218788, uint32_t(6)); }); });
for (Walk t218791(listed({Value((-0.8)), Value(0.75)})); t218791.next();) { Value x_91543 = t218791.now();
(void)({ const Value t218792 = get(E2_91542, NM(892), SITE(137361)); ({ const Value t218793[] = {listed({listed({listed({x_91543, Value(0.0)}), listed({x_91543, Value(0.7)})})}), ({ const Value t218794 = E2_91542; ({ const Value t218795[] = {G.POST2_3688}; invoke(t218794, NM(178), SITE(137362), t218795, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91542, NM(302), SITE(137363))))))}; invoke(t218792, NM(210), SITE(137364), t218793, uint32_t(3)); }); });
}
if (less(get(E2_91542, NM(1141), SITE(137365)), Value(0.25), 1)) {
for (Walk t218796(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1467)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1468)})})); t218796.next();) { const Value t218797 = listOf(t218796.now()); Value k_91544 = element(t218797, 0.0); Value x_91545 = element(t218797, 1.0); Value d_91546 = element(t218797, 2.0); Value p_91547 = element(t218797, 3.0);
{
(void)({ const Value t218798 = get(E2_91542, NM(892), SITE(137366)); ({ const Value t218799[] = {Value((num(x_91545) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218800 = E2_91542; ({ const Value t218801[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218800, NM(178), SITE(137367), t218801, uint32_t(1)); }); }), Value(true)}; invoke(t218798, NM(488), SITE(137368), t218799, uint32_t(6)); }); });
(void)({ const Value t218802 = E2_91542; ({ const Value t218803[] = {k_91544, x_91545, ({ Obj* t218804 = object(4); t218804->put(NM(361), p_91547); t218804->put(NM(370), d_91546); t218804->put(NM(788), Value(0.0)); copyInto(t218804, (equal(k_91544, Value(1.0)) ? made(SHAPE(2151), {TX(12919)}) : Value(0.0))); Value{t218804}; })}; invoke(t218802, NM(425), SITE(137369), t218803, uint32_t(3)); }); });
}
}
}
return undefined;
}
// landmark 116978
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value sq_91663 = c[0]; Value seed2_91664 = c[1]; Value i_91665 = c[2]; 
double b_91666 = std::floor((num(i_91665) / 40.0)); double k_91667 = (num(i_91665) - (b_91666 * 40.0));
return ({ const Value t219145 = G.ONCE_3697; ({ const Value t219146[] = {Value(function(w15212, "", 2, {sq_91663, Value(k_91667), seed2_91664, Value(b_91666)}, 2))}; invoke(t219145, NM(208), SITE(137628), t219146, uint32_t(1)); }); });
}
// tone 119246
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value p_91901 = c[0]; 
return (less(p_91901, Value(0.5), 0) ? listed({({ const Value t219502[] = {element(G.RED16_3777, 0.0), element(G.AMBER_3652, 0.0), Value((num(p_91901) * 2.0))}; call(G.mix3_265, undefined, t219502, uint32_t(3)); }), ({ const Value t219503[] = {element(G.RED16_3777, 1.0), element(G.AMBER_3652, 1.0), Value((num(p_91901) * 2.0))}; call(G.mix3_265, undefined, t219503, uint32_t(3)); }), ({ const Value t219504[] = {element(G.RED16_3777, 2.0), element(G.AMBER_3652, 2.0), Value((num(p_91901) * 2.0))}; call(G.mix3_265, undefined, t219504, uint32_t(3)); })}) : listed({({ const Value t219505[] = {element(G.AMBER_3652, 0.0), Value(255.0), Value(((num(p_91901) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219505, uint32_t(3)); }), ({ const Value t219506[] = {element(G.AMBER_3652, 1.0), Value(240.0), Value(((num(p_91901) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219506, uint32_t(3)); }), ({ const Value t219507[] = {element(G.AMBER_3652, 2.0), Value(214.0), Value(((num(p_91901) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219507, uint32_t(3)); })}));
}
// steam 122992
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93476 = c[0]; Value P15_93477 = c[1]; Value a2_93478 = c[2]; Value b_93479 = c[3]; Value w_93480 = c[4]; Value h4_93481 = c[5]; Value t223303 = c[6]; if (t223303.undef()) t223303 = Value(1.0); Value k_93482 = t223303; Value t223304 = c[7]; if (t223304.undef()) t223304 = Value(0.0); Value seed2_93483 = t223304; Value t223305 = c[8]; if (t223305.undef()) t223305 = null; Value q2_93484 = t223305; 
const Value t223306 = K2_93476; needObject(t223306); Value c2_93485 = get(t223306, NM(186), SITE(139977)); double n3_93486 = 8.0; Value wind_93487 = ({ const Value t223307[] = {Value((num(({ const Value t223312 = ({ const Value t223311 = ({ Value t223309; t223309 = ({ const Value t223310 = get(get(K2_93476, NM(504), SITE(139978)), NM(505), SITE(139979)); if (t223310.none()) goto L223308; get(t223310, NM(1119), SITE(139980)); }); L223308: t223309; }); !t223311.none() ? t223311 : get(get(K2_93476, NM(504), SITE(139981)), NM(505), SITE(139982)); }); !t223312.none() ? t223312 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t223307, uint32_t(3)); }); Value col_93488 = ({ const Value t223315 = q2_93484; truthy(t223315) ? t223315 : ({ const Value t223313 = K2_93476; ({ const Value t223314[] = {get(get(K2_93476, NM(207), SITE(139983)), NM(506), SITE(139984)), G.WHITE25_3908, Value((0.25 + (0.5 * num(get(get(K2_93476, NM(207), SITE(139985)), NM(502), SITE(139986))))))}; invoke(t223313, NM(480), SITE(139987), t223314, uint32_t(3)); }); }); });
if (truthy(({ const Value t223316[] = {c2_93485, ({ const Value t223317 = P15_93477; ({ const Value t223318[] = {a2_93478}; invoke(t223317, NM(481), SITE(139988), t223318, uint32_t(1)); }); }), ({ const Value t223319 = P15_93477; ({ const Value t223320[] = {b_93479}; invoke(t223319, NM(485), SITE(139989), t223320, uint32_t(1)); }); }), Value(({ Value t223325 = ({ const Value t223321 = P15_93477; ({ const Value t223322[] = {add(a2_93478, Value(((0.7 * num(h4_93481)) * num(wind_93487))))}; invoke(t223321, NM(481), SITE(139990), t223322, uint32_t(1)); }); }); (num(t223325) - num(({ const Value t223323 = P15_93477; ({ const Value t223324[] = {a2_93478}; invoke(t223323, NM(481), SITE(139991), t223324, uint32_t(1)); }); }))); })), Value(({ Value t223330 = ({ const Value t223326 = P15_93477; ({ const Value t223327[] = {add(b_93479, h4_93481)}; invoke(t223326, NM(485), SITE(139992), t223327, uint32_t(1)); }); }); (num(t223330) - num(({ const Value t223328 = P15_93477; ({ const Value t223329[] = {b_93479}; invoke(t223328, NM(485), SITE(139993), t223329, uint32_t(1)); }); }))); })), Value(({ double t223331 = (num(w_93480) * 0.5); (t223331 * num(get(P15_93477, NM(302), SITE(139994)))); })), Value(({ double t223332 = (num(w_93480) * 2.0); (t223332 * num(get(P15_93477, NM(302), SITE(139995)))); })), col_93488, Value((0.5 * num(k_93482)))}; call(G.source_1024, undefined, t223316, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93480) * num(get(P15_93477, NM(302), SITE(139996)))) < 0.8)) {
return undefined;
}
{ double e_93489 = 0.0;
for (; (e_93489 < n3_93486); (e_93489 = (e_93489 + 1.0))) {
{
Value u_93490 = ({ Value t223334 = get(K2_93476, NM(507), SITE(139997)); double t223335 = e_93489; f379(t223334, 0.09, t223335, Value(n3_93486), Value((num(seed2_93483) * 0.37))); }); double al_93491 = ({ double t223338 = ({ double t223336 = (0.34 * num(k_93482)); (t223336 * Jpow((1.0 - num(u_93490)), 1.4)); }); (t223338 * num(({ const Value t223337[] = {u_93490, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223337, uint32_t(3)); }))); });
if ((al_93491 < 0.01)) {
continue;
}
double r4_93492 = ({ double t223339 = (num(w_93480) * (0.5 + (1.5 * num(u_93490)))); (t223339 * num(get(P15_93477, NM(302), SITE(139998)))); }); Value x_93493 = ({ const Value t223340 = P15_93477; ({ const Value t223341[] = {({ Value t223346 = ({ Value t223343 = add(a2_93478, Value((((num(({ const Value t223342[] = {seed2_93483, Value(e_93489)}; call(G.hash_268, undefined, t223342, uint32_t(2)); })) - 0.5) * num(w_93480)) * 0.5))); add(t223343, Value((((num(u_93490) * num(u_93490)) * num(h4_93481)) * num(wind_93487)))); }); add(t223346, Value(({ double t223345 = (0.3 * num(w_93480)); (t223345 * std::sin(({ double t223344 = (num(u_93490) * 5.0); (t223344 + e_93489); }))); }))); })}; invoke(t223340, NM(481), SITE(139999), t223341, uint32_t(1)); }); }); Value y_93494 = ({ const Value t223347 = P15_93477; ({ const Value t223348[] = {add(b_93479, Value((num(u_93490) * num(h4_93481))))}; invoke(t223347, NM(485), SITE(140000), t223348, uint32_t(1)); }); }); Value g_93495 = ({ const Value t223349 = c2_93485; ({ const Value t223350[] = {x_93493, y_93494, Value(0.0), x_93493, y_93494, Value(r4_93492)}; invoke(t223349, NM(44), SITE(140001), t223350, uint32_t(6)); }); });
(void)({ const Value t223351 = g_93495; ({ const Value t223352[] = {Value(0.0), ({ const Value t223353 = K2_93476; ({ const Value t223354[] = {col_93488, Value(al_93491)}; invoke(t223353, NM(479), SITE(140002), t223354, uint32_t(2)); }); })}; invoke(t223351, NM(45), SITE(140003), t223352, uint32_t(2)); }); });
(void)({ const Value t223355 = g_93495; ({ const Value t223356[] = {Value(0.5), ({ const Value t223357 = K2_93476; ({ const Value t223358[] = {col_93488, Value((al_93491 * 0.55))}; invoke(t223357, NM(479), SITE(140004), t223358, uint32_t(2)); }); })}; invoke(t223355, NM(45), SITE(140005), t223356, uint32_t(2)); }); });
(void)({ const Value t223359 = g_93495; ({ const Value t223360[] = {Value(1.0), ({ const Value t223361 = K2_93476; ({ const Value t223362[] = {col_93488, Value(0.0)}; invoke(t223361, NM(479), SITE(140006), t223362, uint32_t(2)); }); })}; invoke(t223359, NM(45), SITE(140007), t223360, uint32_t(2)); }); });
(void)({ const Value t223363 = g_93495; set(c2_93485, NM(27), t223363, SITE(140008)); t223363; });
(void)({ const Value t223364 = c2_93485; ({ const Value t223365[] = {Value((num(x_93493) - r4_93492)), Value((num(y_93494) - r4_93492)), Value((2.0 * r4_93492)), Value((2.0 * r4_93492))}; invoke(t223364, NM(46), SITE(140009), t223365, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 123033
Value w15600(const Call& c) { (void)c;   const Value f3_93517 = c.fn->held_()[0]; const Value a2_93520 = c.fn->held_()[1]; const Value w_93521 = c.fn->held_()[2]; const Value s2_93522 = c.fn->held_()[3]; const Value X_93523 = c.fn->held_()[4]; const Value o_93524 = c.fn->held_()[5];  Value K3_93525 = c[0]; Value P16_93526 = c[1]; 
(void)({ const double t223381 = 0.8; set(get(K3_93525, NM(186), SITE(140017)), NM(290), Value(t223381), SITE(140018)); t223381; });
(void)({ Arr* t223382 = array(7); t223382->push(K3_93525); t223382->push(P16_93526); t223382->push(a2_93520); t223382->push(w_93521); t223382->push(s2_93522); t223382->push(X_93523); spread(t223382, o_93524); const Value t223382r = call(f3_93517, undefined, t223382->a, uint32_t(t223382->n)); keep(t223382); t223382r; });
return undefined;
}
// function 123717
Value w15632(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93685 = c.fn->held_()[0]; const Value P15_93686 = c.fn->held_()[1]; const Value G23_93689 = c.fn->held_()[2]; const double n3_93692 = num(c.fn->held_()[3]); const Value X_93690 = c.fn->held_()[4];   
return ({ const Value t223598[] = {K2_93685, P15_93686, Value(0.0), Value((num(G23_93689) * 0.5)), Value(n3_93692), X_93690}; call(G.oldshop_4009, undefined, t223598, uint32_t(6)); });
}
// function 125929
Value w15740(const Call& c) { (void)c;     Value __94432 = c[0]; Value e_94433 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94433) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94433) * 4.0))), Value(14.8)})});
}
// function 125999
Value w15747(const Call& c) { (void)c;     Value __94480 = c[0]; Value e_94481 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94481) * 13.0) / 6.0))), Value(f15746(Value(((-13.0) + ((num(e_94481) * 13.0) / 6.0)))))});
}
// ring3 126444
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94702 = c[0]; Value P15_94703 = c[1]; Value a2_94704 = c[2]; Value b_94705 = c[3]; Value n3_94706 = c[4]; Value t226228 = c[5]; if (t226228.undef()) t226228 = Value(0.3); Value r4_94707 = t226228; 
(void)({ const Value t226229 = P15_94703; ({ const Value t226230[] = {a2_94704, b_94705, r4_94707, ({ const Value t226232 = ({ const Value t226231[] = {K2_94702}; call(G.near6_3195, undefined, t226231, uint32_t(1)); }); ({ const Value t226233[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t226232, undefined, t226233, uint32_t(1)); }); })}; invoke(t226229, NM(349), SITE(141477), t226230, uint32_t(4)); }); });
(void)({ const Value t226234 = P15_94703; ({ const Value t226235[] = {a2_94704, b_94705, Value((num(r4_94707) * 0.76)), ({ const Value t226237 = ({ const Value t226236[] = {K2_94702}; call(G.near6_3195, undefined, t226236, uint32_t(1)); }); ({ const Value t226238[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t226237, undefined, t226238, uint32_t(1)); }); }), Value(false)}; invoke(t226234, NM(349), SITE(141478), t226235, uint32_t(5)); }); });
(void)({ const Value t226239 = P15_94703; ({ const Value t226240[] = {Value(toStr(n3_94706)), a2_94704, Value((num(b_94705) - (num(r4_94707) * 0.36))), Value((num(r4_94707) * 0.98)), ({ const Value t226242 = ({ const Value t226241[] = {K2_94702}; call(G.near6_3195, undefined, t226241, uint32_t(1)); }); ({ const Value t226243[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t226242, undefined, t226243, uint32_t(1)); }); })}; invoke(t226239, NM(39), SITE(141479), t226240, uint32_t(5)); }); });
return undefined;
}
// frogs 126757
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94920 = c[0]; Value q2_94921 = c[1]; Value T6_94922 = c[2]; 
const Value t226918 = K2_94920; needObject(t226918); Value c2_94923 = get(t226918, NM(186), SITE(141852)); Value L5_94924 = get(t226918, NM(207), SITE(141853));
{ double e_94925 = 0.0;
for (; (e_94925 < 5.0); (e_94925 = (e_94925 + 1.0))) {
{
Value u_94926 = ({ Value t226920 = get(K2_94920, NM(507), SITE(141854)); double t226921 = e_94925; f379(t226920, 0.35, t226921, Value(5.0), get(q2_94921, NM(532), SITE(141855))); }); Value m3_94927 = get(T6_94922, NM(302), SITE(141856)); const Value t226926 = listOf(({ const Value t226922 = T6_94922; ({ const Value t226923[] = {({ Value t226925 = get(q2_94921, NM(103), SITE(141857)); add(t226925, Value(((num(({ const Value t226924[] = {get(q2_94921, NM(532), SITE(141858)), Value(e_94925)}; call(G.hash_268, undefined, t226924, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226922, NM(81), SITE(141859), t226923, uint32_t(1)); }); })); Value x_94928 = element(t226926, 0.0); Value y_94929 = element(t226926, 1.0);
(void)({ const Value t226931 = ({ const Value t226927 = K2_94920; ({ const Value t226928[] = {({ const Value t226929 = K2_94920; ({ const Value t226930[] = {get(L5_94924, NM(506), SITE(141860)), G.WHITE25_3908, Value(0.3)}; invoke(t226929, NM(480), SITE(141861), t226930, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94926))))}; invoke(t226927, NM(479), SITE(141862), t226928, uint32_t(2)); }); }); set(c2_94923, NM(289), t226931, SITE(141863)); t226931; });
(void)({ const double t226932 = 0.8; set(c2_94923, NM(290), Value(t226932), SITE(141864)); t226932; });
(void)({ const Value t226933 = c2_94923; invoke(t226933, NM(119), SITE(141865), nullptr, uint32_t(0)); });
(void)({ const Value t226934 = c2_94923; ({ const Value t226935[] = {x_94928, y_94929, Value(((0.1 + (0.6 * num(u_94926))) * num(m3_94927))), Value(((0.02 + (0.09 * num(u_94926))) * num(m3_94927))), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t226934, NM(324), SITE(141866), t226935, uint32_t(7)); }); });
(void)({ const Value t226936 = c2_94923; invoke(t226936, NM(291), SITE(141867), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kiosk 126902
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95040 = c[0]; Value q2_95041 = c[1]; Value T6_95042 = c[2]; 
(void)({ const Value t227239[] = {K2_95040, ({ const Value t227240[] = {K2_95040, T6_95042}; call(G.at11_4075, undefined, t227240, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_95041, NM(532), SITE(142053))}; call(G.stand4_4082, undefined, t227239, uint32_t(7)); });
return undefined;
}
// netpile 127206
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95261 = c[0]; Value q2_95262 = c[1]; Value T6_95263 = c[2]; 
Value P15_95264 = ({ const Value t227936[] = {K2_95261, T6_95263}; call(G.at11_4075, undefined, t227936, uint32_t(2)); }); Value f3_95265 = ({ const Value t227937[] = {K2_95261}; call(G.near6_3195, undefined, t227937, uint32_t(1)); });
(void)({ const Value t227938 = T6_95263; ({ const Value t227939[] = {get(T6_95263, NM(7), SITE(142489)), get(T6_95263, NM(8), SITE(142490)), Value(1.6)}; invoke(t227938, NM(239), SITE(142491), t227939, uint32_t(3)); }); });
(void)({ const Value t227940 = P15_95264; ({ const Value t227941[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227942[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_95265, undefined, t227942, uint32_t(1)); })}; invoke(t227940, NM(722), SITE(142492), t227941, uint32_t(2)); }); });
(void)({ const Value t227943 = P15_95264; ({ const Value t227944[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227945[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_95265, undefined, t227945, uint32_t(1)); }), Value(0.8)}; invoke(t227943, NM(210), SITE(142493), t227944, uint32_t(3)); }); });
{ double e_95266 = 0.0;
for (; (e_95266 < 5.0); (e_95266 = (e_95266 + 1.0))) {
(void)({ const Value t227947 = P15_95264; ({ const Value t227948[] = {Value(((-1.0) + (e_95266 * 0.5))), Value((0.5 + (0.2 * double(i32(e_95266) & i32(1.0))))), Value(0.13), ({ const Value t227949[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_95265, undefined, t227949, uint32_t(1)); }), Value(false)}; invoke(t227947, NM(349), SITE(142494), t227948, uint32_t(5)); }); });
} }
{ double e_95267 = 0.0;
for (; (e_95267 < 3.0); (e_95267 = (e_95267 + 1.0))) {
(void)({ const Value t227951 = P15_95264; ({ const Value t227952[] = {Value((1.8 + (e_95267 * 0.1))), Value((e_95267 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227953[] = {({ Value t227954 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227954, e_95267); })}; call(f3_95265, undefined, t227953, uint32_t(1)); })}; invoke(t227951, NM(488), SITE(142495), t227952, uint32_t(5)); }); });
} }
(void)({ const Value t227955 = P15_95264; ({ const Value t227956[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227957[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_95265, undefined, t227957, uint32_t(1)); })}; invoke(t227955, NM(349), SITE(142496), t227956, uint32_t(4)); }); });
return undefined;
}
// catsharbour 127220
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95274 = c[0]; Value q2_95275 = c[1]; Value T6_95276 = c[2]; 
(void)({ const Value t227967 = G.littles12_4095; ({ const Value t227968[] = {K2_95274, q2_95275, T6_95276}; invoke(t227967, NM(3387), SITE(142501), t227968, uint32_t(3)); }); });
Value P15_95277 = ({ const Value t227969[] = {K2_95274, T6_95276}; call(G.at11_4075, undefined, t227969, uint32_t(2)); }); Value f3_95278 = ({ const Value t227970[] = {K2_95274}; call(G.near6_3195, undefined, t227970, uint32_t(1)); });
(void)({ const Value t227971 = P15_95277; ({ const Value t227972[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227973[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_95278, undefined, t227973, uint32_t(1)); })}; invoke(t227971, NM(488), SITE(142502), t227972, uint32_t(5)); }); });
(void)({ const Value t227974 = P15_95277; ({ const Value t227975[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227976[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_95278, undefined, t227976, uint32_t(1)); }), Value(1.6)}; invoke(t227974, NM(210), SITE(142503), t227975, uint32_t(3)); }); });
{ double e_95279 = 0.0;
for (; (e_95279 < 2.0); (e_95279 = (e_95279 + 1.0))) {
(void)({ const Value t227978 = K2_95274; ({ const Value t227979[] = {TX(1723), ({ Value t227980 = add(get(q2_95275, NM(103), SITE(142504)), Value(2.9)); add(t227980, Value((e_95279 * 0.6))); }), get(q2_95275, NM(522), SITE(142505)), made(SHAPE(1933), {Value((-1.0)), ({ Value t227981 = listed({TX(654), TX(13735)}); element(t227981, e_95279); })})}; invoke(t227978, NM(1161), SITE(142506), t227979, uint32_t(4)); }); });
} }
return undefined;
}
// night8 127884
Value w15928(const Call& c) { (void)c;     Value e_95585 = c[0]; 
return Value(less(get(e_95585, NM(65), SITE(142913)), Value(0.6), 1));
}
// function 132928
Value w16256(const Call& c) { (void)c;     Value l_97205 = c[0]; 
return ({ const Value t231175 = ({ const Value t231173 = l_97205; ({ const Value t231174[] = {regex(TX(13830), "g")}; invoke(t231173, NM(309), SITE(144463), t231174, uint32_t(1)); }); }); ({ const Value t231176[] = {Value(function(w16257, "", 1, {}, 2))}; invoke(t231175, NM(16), SITE(144464), t231176, uint32_t(1)); }); });
}
// bike 133246
Value w16303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97490 = c[0]; Value d_97491 = c[1]; Value c2_97492 = c[2]; Value t231669 = c[3]; if (t231669.undef()) t231669 = Value(0.0); Value turn8_97493 = t231669; 
Value i0_97494 = lengthOf(get(self, NM(116), SITE(144731)), SITE(144732));
(void)({ const Value t231670 = self; ({ const Value t231671[] = {X_97490, d_97491}; invoke(t231670, NM(81), SITE(144733), t231671, uint32_t(2)); }); });
for (Walk t231672(listed({Value(0.0), Value(1.05)})); t231672.next();) { Value q2_97495 = t231672.now();
{
{ double i_97496 = 0.0;
for (; (i_97496 < 6.0); (i_97496 = (i_97496 + 1.0))) {
{
double a2_97497 = (((i_97496 / 6.0) * M_PI) * 2.0); double b_97498 = (a2_97497 + (M_PI / 3.0)); double r4_97499 = 0.33;
(void)({ const Value t231674 = self; ({ const Value t231675[] = {add(add(X_97490, q2_97495), Value((std::cos(a2_97497) * r4_97499))), Value((0.33 + (std::sin(a2_97497) * r4_97499))), d_97491, add(add(X_97490, q2_97495), Value((std::cos(b_97498) * r4_97499))), Value((0.33 + (std::sin(b_97498) * r4_97499))), d_97491, Value(0.035), get(G.C2_4392, NM(995), SITE(144734))}; invoke(t231674, NM(146), SITE(144735), t231675, uint32_t(8)); }); });
}
} }
(void)({ const Value t231676 = self; ({ const Value t231677[] = {Value((num(add(X_97490, q2_97495)) - 0.3)), Value(0.32), d_97491, add(add(X_97490, q2_97495), Value(0.3)), Value(0.32), d_97491, Value(0.015), get(G.C2_4392, NM(1848), SITE(144736))}; invoke(t231676, NM(146), SITE(144737), t231677, uint32_t(8)); }); });
}
}
for (Walk t231678(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t231678.next();) { const Value t231679 = listOf(t231678.now()); Value a2_97500 = element(t231679, 0.0); Value b_97501 = element(t231679, 1.0); Value e_97502 = element(t231679, 2.0); Value f3_97503 = element(t231679, 3.0);
(void)({ const Value t231680 = self; ({ const Value t231681[] = {add(X_97490, a2_97500), b_97501, d_97491, add(X_97490, e_97502), f3_97503, d_97491, Value(0.035), c2_97492}; invoke(t231680, NM(146), SITE(144738), t231681, uint32_t(8)); }); });
}
(void)({ const Value t231682 = self; ({ const Value t231683[] = {add(X_97490, Value(0.18)), add(X_97490, Value(0.44)), Value(0.84), Value(0.9), d_97491, get(G.C2_4392, NM(65), SITE(144739))}; invoke(t231682, NM(568), SITE(144740), t231683, uint32_t(6)); }); });
(void)({ const Value t231684 = self; ({ const Value t231685[] = {add(X_97490, Value(0.8)), add(X_97490, Value(0.98)), Value(0.94), Value(0.98), d_97491, get(G.C2_4392, NM(1848), SITE(144741))}; invoke(t231684, NM(568), SITE(144742), t231685, uint32_t(6)); }); });
if (truthy(turn8_97493)) {
(void)({ const Value t231686 = self; ({ const Value t231687[] = {i0_97494, X_97490, d_97491, turn8_97493}; invoke(t231686, NM(610), SITE(144743), t231687, uint32_t(4)); }); });
}
return undefined;
}
// banyan 133307
Value w16310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97549 = c[0]; Value d_97550 = c[1]; Value h4_97551 = c[2]; Value t231759 = c[3]; if (t231759.undef()) t231759 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97552 = t231759; 
(void)({ const Value t231760 = self; ({ const Value t231761[] = {X_97549, d_97550}; invoke(t231760, NM(81), SITE(144768), t231761, uint32_t(2)); }); });
double w_97553 = (num(h4_97551) * 0.75);
for (Walk t231762(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t231762.next();) { const Value t231763 = listOf(t231762.now()); Value e_97554 = element(t231763, 0.0); Value g_97555 = element(t231763, 1.0); Value q2_97556 = element(t231763, 2.0);
(void)({ const Value t231764 = self; ({ const Value t231765[] = {Value(({ Value t231766 = add(X_97549, e_97554); (num(t231766) - (num(q2_97556) / 2.0)); })), ({ Value t231767 = add(X_97549, e_97554); add(t231767, Value((num(q2_97556) / 2.0))); }), Value(({ Value t231768 = add(d_97550, g_97555); (num(t231768) - (num(q2_97556) / 2.0)); })), ({ Value t231769 = add(d_97550, g_97555); add(t231769, Value((num(q2_97556) / 2.0))); }), Value(0.0), Value((num(h4_97551) * 0.55)), ({ const Value t231770[] = {get(G.C2_4392, NM(52), SITE(144769)), Value((0.9 + (0.2 * num(q2_97556))))}; call(G.dim10_4391, undefined, t231770, uint32_t(2)); })}; invoke(t231764, NM(488), SITE(144770), t231765, uint32_t(7)); }); });
}
{ double i_97557 = 0.0;
for (; (i_97557 < 9.0); (i_97557 = (i_97557 + 1.0))) {
{
double a2_97558 = (((i_97557 / 9.0) * M_PI) * 2.0); double u_97559 = (0.35 + (0.6 * num(({ const Value t231772[] = {Value(i_97557), Value(671.0), X_97549}; call(G.hash_268, undefined, t231772, uint32_t(3)); }))));
(void)({ const Value t231773 = self; ({ const Value t231774[] = {add(X_97549, Value(((std::cos(a2_97558) * w_97553) * u_97559))), add(d_97550, Value((((std::sin(a2_97558) * w_97553) * u_97559) * 0.7))), Value((truthy(Jmod(i_97557, 3.0)) ? (num(h4_97551) * 0.2) : 0.0)), Value((num(h4_97551) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97557, 3.0) == 0.0))))), ({ const Value t231775[] = {get(G.C2_4392, NM(52), SITE(144771)), Value(0.86)}; call(G.dim10_4391, undefined, t231775, uint32_t(2)); })}; invoke(t231773, NM(700), SITE(144772), t231774, uint32_t(6)); }); });
}
} }
{ double i_97560 = 0.0;
for (; (i_97560 < 9.0); (i_97560 = (i_97560 + 1.0))) {
{
double a2_97561 = (((i_97560 / 8.0) * M_PI) * 2.0); double q2_97562 = ((i_97560 == 8.0) ? 0.0 : (w_97553 * 0.62));
(void)({ const Value t231777 = self; ({ const Value t231778[] = {add(X_97549, Value((std::cos(a2_97561) * q2_97562))), Value((num(h4_97551) * ((i_97560 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97560 * 2.1))))))), add(d_97550, Value(((std::sin(a2_97561) * q2_97562) * 0.72))), Value((num(h4_97551) * (0.26 + (0.05 * num(({ const Value t231779[] = {Value(i_97560), Value(672.0), X_97549}; call(G.hash_268, undefined, t231779, uint32_t(3)); })))))), ({ const Value t231780[] = {c2_97552, Value((0.84 + (0.24 * num(({ const Value t231781[] = {Value(i_97560), Value(673.0), X_97549}; call(G.hash_268, undefined, t231781, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t231780, uint32_t(2)); }), Value(0.62)}; invoke(t231777, NM(261), SITE(144773), t231778, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 134008
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98059 = c[0]; Value X_98060 = c[1]; Value near14_98061 = c[2]; Value s2_98062 = c[3]; 
(void)({ const Value t232860 = K2_98059; ({ const Value t232861[] = {add(X_98060, Value(12.0)), Value(5.0)}; invoke(t232860, NM(81), SITE(145249), t232861, uint32_t(2)); }); });
if (less(near14_98061, Value(0.04), 1)) {
(void)({ const Value t232862[] = {K2_98059, Value((num(X_98060) - 4.0)), add(X_98060, Value(30.0)), Value(9.0)}; call(G.rope2_4404, undefined, t232862, uint32_t(4)); });
}
Value x_98063 = add(X_98060, Value(1.0));
if ((less(s2_98062, Value(0.0), 0) && equal(get(K2_98059, NM(126), SITE(145250)), Value(0.0)))) {
{
(void)({ const Value t232863 = K2_98059; ({ const Value t232864[] = {add(x_98063, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4392, NM(1626), SITE(145251)), Value(3.0)}; invoke(t232863, NM(1844), SITE(145252), t232864, uint32_t(5)); }); });
(void)({ const Value t232865 = K2_98059; ({ const Value t232866[] = {add(x_98063, Value(2.0)), add(x_98063, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4392, NM(559), SITE(145253))}; invoke(t232865, NM(488), SITE(145254), t232866, uint32_t(7)); }); });
(void)({ const Value t232867 = K2_98059; ({ const Value t232868[] = {add(x_98063, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232867, NM(1785), SITE(145255), t232868, uint32_t(4)); }); });
(void)({ const Value t232869 = K2_98059; ({ const Value t232870[] = {add(x_98063, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232869, NM(1785), SITE(145256), t232870, uint32_t(4)); }); });
(void)({ const Value t232871 = K2_98059; ({ const Value t232872[] = {add(x_98063, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232871, NM(1028), SITE(145257), t232872, uint32_t(3)); }); });
(void)({ const Value t232873 = K2_98059; ({ const Value t232874[] = {add(x_98063, Value(10.0)), Value(13.0)}; invoke(t232873, NM(1846), SITE(145258), t232874, uint32_t(2)); }); });
(void)(x_98063 = add(x_98063, Value(18.0)));
}
}
while (({ Value t232875 = x_98063; less(t232875, add(X_98060, Value(22.0)), 0); })) {
{
Value q2_98064 = ({ const Value t232876 = K2_98059; invoke(t232876, NM(61), SITE(145259), nullptr, uint32_t(0)); });
if (({ Value t232878 = ({ const Value t232877 = K2_98059; invoke(t232877, NM(61), SITE(145260), nullptr, uint32_t(0)); }); less(t232878, Value((0.25 + (0.75 * num(near14_98061)))), 1); })) {
{
(void)(x_98063 = add(x_98063, Value(6.0)));
continue;
}
}
if (less(q2_98064, Value(0.3), 0)) {
{
(void)({ const Value t232879 = K2_98059; ({ const Value t232880[] = {x_98063, Value((11.0 + (3.0 * num(({ const Value t232881 = K2_98059; invoke(t232881, NM(61), SITE(145261), nullptr, uint32_t(0)); }))))), ({ const Value t232882 = K2_98059; ({ const Value t232883[] = {G.CARS3_4395}; invoke(t232882, NM(1137), SITE(145262), t232883, uint32_t(1)); }); }), Value(3.0)}; invoke(t232879, NM(1847), SITE(145263), t232880, uint32_t(4)); }); });
(void)(x_98063 = add(x_98063, Value(6.4)));
}
} else {
if (less(q2_98064, Value(0.55), 0)) {
{
double d_98065 = (11.0 + (2.0 * num(({ const Value t232884 = K2_98059; invoke(t232884, NM(61), SITE(145264), nullptr, uint32_t(0)); }))));
(void)({ const Value t232885 = K2_98059; ({ const Value t232886[] = {x_98063, Value(d_98065), Value(3.4), ({ const Value t232887 = K2_98059; ({ const Value t232888[] = {G.TENTS_4393}; invoke(t232887, NM(1137), SITE(145265), t232888, uint32_t(1)); }); })}; invoke(t232885, NM(1844), SITE(145266), t232886, uint32_t(4)); }); });
{ double i_98066 = 0.0;
for (; (i_98066 < 3.0); (i_98066 = (i_98066 + 1.0))) {
(void)({ const Value t232890 = K2_98059; ({ const Value t232891[] = {({ Value t232892 = add(x_98063, Value(0.6)); add(t232892, Value(i_98066)); }), Value((d_98065 + 0.9))}; invoke(t232890, NM(3417), SITE(145267), t232891, uint32_t(2)); }); });
} }
(void)(x_98063 = add(x_98063, Value(4.6)));
}
} else {
if (less(q2_98064, Value(0.72), 0)) {
{
(void)({ const Value t232893 = K2_98059; ({ const Value t232894[] = {x_98063, Value((15.0 + (4.0 * num(({ const Value t232895 = K2_98059; invoke(t232895, NM(61), SITE(145268), nullptr, uint32_t(0)); })))))}; invoke(t232893, NM(1846), SITE(145269), t232894, uint32_t(2)); }); });
(void)({ const Value t232896 = K2_98059; ({ const Value t232897[] = {add(x_98063, Value(5.4)), Value(12.6), ({ const Value t232898 = K2_98059; ({ const Value t232899[] = {G.TENTS_4393}; invoke(t232898, NM(1137), SITE(145270), t232899, uint32_t(1)); }); })}; invoke(t232896, NM(1842), SITE(145271), t232897, uint32_t(3)); }); });
(void)({ const Value t232900 = K2_98059; ({ const Value t232901[] = {add(x_98063, Value(4.5)), Value(12.8)}; invoke(t232900, NM(3417), SITE(145272), t232901, uint32_t(2)); }); });
(void)(x_98063 = add(x_98063, Value(8.0)));
}
} else {
if (less(q2_98064, Value(0.86), 0)) {
{
(void)({ const Value t232902 = K2_98059; ({ const Value t232903[] = {x_98063, Value(14.0), ({ const Value t232904 = K2_98059; ({ const Value t232905[] = {G.CARS3_4395}; invoke(t232904, NM(1137), SITE(145273), t232905, uint32_t(1)); }); })}; invoke(t232902, NM(1843), SITE(145274), t232903, uint32_t(3)); }); });
(void)(x_98063 = add(x_98063, Value(6.6)));
}
} else {
{
(void)({ const Value t232906 = K2_98059; ({ const Value t232907[] = {x_98063, Value(12.0)}; invoke(t232906, NM(81), SITE(145275), t232907, uint32_t(2)); }); });
(void)({ const Value t232908 = K2_98059; ({ const Value t232909[] = {add(x_98063, Value(1.4)), Value(12.0), ({ const Value t232910 = K2_98059; ({ const Value t232911[] = {G.TENTS_4393}; invoke(t232910, NM(1137), SITE(145276), t232911, uint32_t(1)); }); })}; invoke(t232908, NM(1842), SITE(145277), t232909, uint32_t(3)); }); });
(void)({ const Value t232912 = K2_98059; ({ const Value t232913[] = {add(x_98063, Value(0.7)), Value(12.2)}; invoke(t232912, NM(3417), SITE(145278), t232913, uint32_t(2)); }); });
(void)({ const Value t232914 = K2_98059; ({ const Value t232915[] = {add(x_98063, Value(2.0)), Value(12.2)}; invoke(t232914, NM(3417), SITE(145279), t232915, uint32_t(2)); }); });
(void)(x_98063 = add(x_98063, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_98059, NM(126), SITE(145280))), 3.0) == 0.0) && less(X_98060, Value(420.0), 0))) {
(void)({ const Value t232916 = K2_98059; ({ const Value t232917[] = {Value((num(X_98060) - 2.6)), Value(3.4)}; invoke(t232916, NM(3415), SITE(145281), t232917, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_98059, NM(126), SITE(145282))), 3.0) == 1.0)) {
(void)({ const Value t232918 = K2_98059; ({ const Value t232919[] = {Value((num(X_98060) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232918, NM(3416), SITE(145283), t232919, uint32_t(4)); }); });
}
return undefined;
}
// nevada 135843
Value w16456(const Call& c) { (void)c;     Value R6_98424 = c[0]; 
return (truthy(get(R6_98424, NM(837), SITE(145943))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98424, NM(1665), SITE(145942)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 136211
Value w16512(const Call& c) { (void)c;   const Value s2_98678 = c.fn->held_()[0];  Value h4_98681 = c[0]; 
return Value((less(s2_98678, add(get(h4_98681, NM(60), SITE(146351)), Value(3.0)), 1) && less(s2_98678, Value((num(get(h4_98681, NM(129), SITE(146352))) - 1.0)), 0)));
}
// function 136847
Value w16669(const Call& c) { (void)c;   const Value h4_99516 = c.fn->held_()[0];  Value s2_99531 = c[0]; 
return Value((less(s2_99531, add(get(h4_99516, NM(60), SITE(147050)), Value(18.0)), 1) && less(s2_99531, Value((num(get(h4_99516, NM(129), SITE(147051))) - 18.0)), 0)));
}
// o 136947
Value w16710(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99696 = c.fn->held_()[0]; const Value z_99698 = c.fn->held_()[1];  Value f3_99713 = c[0]; 
return ({ const Value t236075 = self; ({ const Value t236076[] = {get(Q6_99696, NM(271), SITE(147177)), f3_99713, z_99698}; invoke(t236075, NM(651), SITE(147178), t236076, uint32_t(3)); }); });
}
// MID 138797
Value w16827(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4619);
}
// cuts 140713
Value w16906(const Call& c) { (void)c;     Value sc_100479 = c[0]; Value out10_100480 = c[1]; Value a2_100481 = c[2]; Value b_100482 = c[3]; 
Value l_100483 = listed({a2_100481});
{ double X_100484 = ((std::floor(((num(a2_100481) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t237553 = X_100484; (t237553 < (num(b_100482) - 0.01)); }); (void)(X_100484 = (X_100484 + 10.0))) {
(void)({ const Value t237554 = l_100483; ({ const Value t237555[] = {Value(X_100484)}; invoke(t237554, NM(2), SITE(148386), t237555, uint32_t(1)); }); });
} }
(void)({ const Value t237556 = l_100483; ({ const Value t237557[] = {b_100482}; invoke(t237556, NM(2), SITE(148387), t237557, uint32_t(1)); }); });
return ({ const Value t237558 = l_100483; ({ const Value t237559[] = {Value(function(w16907, "", 1, {sc_100479, out10_100480}, 2))}; invoke(t237558, NM(16), SITE(148388), t237559, uint32_t(1)); }); });
}
// data 141124
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237708[] = {get(self, NM(129), SITE(148494)), Value(0.0), Value((num(get(self, NM(126), SITE(148495))) * 28.0))}; construct(global(NM(77), SITE(148496)), t237708, uint32_t(3)); });
}
// a2 141263
double f16953(Value q2_100606, Value l_100602, Value X_100599, Value H7_100604) { 
return ({ Value t237913 = ({ const Value t237910 = l_100602; ({ const Value t237911[] = {X_100599, q2_100606}; invoke(t237910, NM(81), SITE(148698), t237911, uint32_t(2)); }); }); Jmin(num(t237913), num(({ Value t237912 = add(H7_100604, Value(5.0)); add(t237912, Value(((num(q2_100606) - 45.0) * 1.05))); }))); });
}
// function 141267
Value w16954(const Call& c) { (void)c;   const Value l_100602 = c.fn->held_()[0]; const Value X_100599 = c.fn->held_()[1]; const Value z_100600 = c.fn->held_()[2];   
return ({ const Value t237914 = l_100602; ({ const Value t237915[] = {X_100599, z_100600}; invoke(t237914, NM(81), SITE(148699), t237915, uint32_t(2)); }); });
}
// beneath 141426
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100741 = c[0]; Value side8_100742 = c[1]; Value o0_100743 = c[2]; Value h4_100744 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148856)), NM(457), SITE(148857)))) {
return h4_100744;
}
Value q2_100745 = ({ const Value t238152 = get(self, NM(174), SITE(148858)); ({ const Value t238153[] = {get(p_100741, NM(103), SITE(148859)), Value(object())}; invoke(t238152, NM(81), SITE(148860), t238153, uint32_t(2)); }); }); double c2_100746 = (std::cos(num(get(q2_100745, NM(60), SITE(148861)))) * num(side8_100742)); double n3_100747 = (std::sin(num(get(q2_100745, NM(60), SITE(148862)))) * num(side8_100742)); double i0_100748 = Jmax(0.0, std::ceil(({ double t238155 = ({ Value t238154 = get(p_100741, NM(103), SITE(148863)); (num(t238154) - G.REACH9_4699); }); (t238155 / G.KNOT_4158); }))); double i1_100749 = std::floor(({ Value t238157 = ({ Value t238156 = get(p_100741, NM(103), SITE(148864)); add(t238156, Value(G.REACH9_4699)); }); (num(t238157) / G.KNOT_4158); }));
Value low9_100750 = h4_100744;
{ double i_100751 = i0_100748;
for (; (i_100751 <= i1_100749); (i_100751 = (i_100751 + 1.0))) {
{
Value k_100752 = ({ const Value t238159 = get(self, NM(174), SITE(148865)); ({ const Value t238160[] = {Value(i_100751)}; invoke(t238159, NM(1855), SITE(148866), t238160, uint32_t(1)); }); }); double dx_100753 = ({ Value t238161 = element(k_100752, 0.0); (num(t238161) - num(get(q2_100745, NM(7), SITE(148867)))); }); double dz_100754 = ({ Value t238162 = element(k_100752, 1.0); (num(t238162) - num(get(q2_100745, NM(522), SITE(148868)))); }); double l_100755 = ((dx_100753 * c2_100746) + (dz_100754 * n3_100747));
if (((l_100755 < (0.6 * num(o0_100743))) || (l_100755 > 8000.0))) {
continue;
}
double y_100756 = (num(({ const Value t238163 = get(self, NM(4), SITE(148869)); ({ const Value t238164[] = {Value(({ double t238165 = i_100751; (t238165 * G.KNOT_4158); }))}; invoke(t238163, NM(42), SITE(148870), t238164, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100756), low9_100750, 0)) {
(void)(low9_100750 = Value(({ Value t238175 = low9_100750; Jmin(num(t238175), num(({ const Value t238166[] = {h4_100744, Value(y_100756), Value(({ double t238174 = ({ Value t238169 = ({ const Value t238167[] = {Value((l_100755 / num(o0_100743))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t238167, uint32_t(3)); }); (num(t238169) * (1.0 - num(({ const Value t238168[] = {Value((std::fabs(((dz_100754 * c2_100746) - (dx_100753 * n3_100747))) / l_100755)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t238168, uint32_t(3)); })))); }); (t238174 * num(({ const Value t238170[] = {Value(({ double t238173 = G.REACH9_4699; (t238173 - std::fabs(({ double t238172 = ({ double t238171 = i_100751; (t238171 * G.KNOT_4158); }); (t238172 - num(get(p_100741, NM(103), SITE(148871)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238170, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238166, uint32_t(3)); }))); })));
}
}
} }
return low9_100750;
}
// f0 141439
Value w16977(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_100758 = c.fn->held_()[0]; const Value z_100760 = c.fn->held_()[1];  Value X_100774 = c[0]; 
return (less(side8_100758, Value(0.0), 0) ? ({ const Value t238206 = self; ({ const Value t238207[] = {X_100774, z_100760}; invoke(t238206, NM(12), SITE(148894), t238207, uint32_t(2)); }); }) : ({ const Value t238208 = self; ({ const Value t238209[] = {X_100774, z_100760}; invoke(t238208, NM(526), SITE(148895), t238209, uint32_t(2)); }); }));
}
// market 143294
Value w17265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102508 = c[0]; Value out10_102509 = c[1]; 
Value c2_102510 = get(i_102508, NM(778), SITE(152294)); Value V5_102511 = Value(array()); Value S44_102512 = Value(array()); Value G23_102513 = get(i_102508, NM(678), SITE(152295)); double A3_102514 = 0.86; double ca_102515 = std::cos(A3_102514); double sa_102516 = std::sin(A3_102514); Value X2_102517 = get(i_102508, NM(1938), SITE(152296)); double low9_102519 = Jmax(0.0, num(get(c2_102510, NM(368), SITE(152297)))); double v0_102520 = (less(get(c2_102510, NM(368), SITE(152301)), Value(0.0), 0) ? ({ Value t241739 = get(c2_102510, NM(369), SITE(152298)); (num(t241739) / ({ Value t241738 = get(c2_102510, NM(369), SITE(152299)); (num(t241738) - num(get(c2_102510, NM(368), SITE(152300)))); })); }) : 1.0); Value g_102521 = ({ const Value t241740[] = {Value((({ Value t241745 = ({ const Value t241741 = get(self, NM(4), SITE(152302)); ({ const Value t241742[] = {add(get(i_102508, NM(481), SITE(152303)), Value(31.0))}; invoke(t241741, NM(42), SITE(152304), t241742, uint32_t(1)); }); }); (num(t241745) - num(({ const Value t241743 = get(self, NM(4), SITE(152305)); ({ const Value t241744[] = {add(get(i_102508, NM(481), SITE(152306)), Value(19.0))}; invoke(t241743, NM(42), SITE(152307), t241744, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241740, uint32_t(3)); });
{ double n3_102523 = std::ceil(((num(X2_102517) / num(G23_102513)) - 0.5));
for (; ({ double t241747 = ((n3_102523 + 0.5) * num(G23_102513)); less(Value(t241747), add(X2_102517, Value(50.0)), 0); }); (n3_102523 = (n3_102523 + 1.0))) {
{
double m3_102524 = ((((n3_102523 + 0.5) * num(G23_102513)) - num(X2_102517)) - 25.0); double X_102525 = ({ Value t241748 = add(get(i_102508, NM(481), SITE(152308)), Value(25.0)); (num(t241748) - (num(get(i_102508, NM(271), SITE(152309))) * m3_102524)); }); Value p_102526 = ({ const Value t241749 = self; ({ const Value t241750[] = {Value(X_102525), out10_102509}; invoke(t241749, NM(178), SITE(152310), t241750, uint32_t(2)); }); }); Value o_102527 = (less(get(i_102508, NM(271), SITE(152313)), Value(0.0), 0) ? Value(((-num(get(p_102526, NM(768), SITE(152311)))) - 6.4)) : add(get(p_102526, NM(774), SITE(152312)), Value(6.4))); double rise_102528 = ({ Value t241755 = ({ const Value t241751 = get(self, NM(4), SITE(152314)); ({ const Value t241752[] = {add(add(X2_102517, Value(25.0)), Value(m3_102524))}; invoke(t241751, NM(42), SITE(152315), t241752, uint32_t(1)); }); }); (num(t241755) - num(({ const Value t241753 = get(self, NM(4), SITE(152316)); ({ const Value t241754[] = {add(X2_102517, Value(25.0))}; invoke(t241753, NM(42), SITE(152317), t241754, uint32_t(1)); }); }))); }); Value down5_102529 = listed({Value(0.0), Value(0.0)}); Value at19_102530 = Value(function(w17267, "at19", 2, {Value(X_102525), i_102508, Value(ca_102515), out10_102509, o_102527, Value(sa_102516), p_102526, down5_102529, Value(rise_102528), self}, 2)); Value a2_102531 = ({ const Value t241756[] = {Value(((-num(G23_102513)) / 2.0)), Value(0.0)}; call(at19_102530, undefined, t241756, uint32_t(2)); }); Value b_102532 = ({ const Value t241757[] = {Value((num(G23_102513) / 2.0)), Value(1.0)}; call(at19_102530, undefined, t241757, uint32_t(2)); }); Value ua_102533 = f17266(((m3_102524 - (num(G23_102513) / 2.0)) + 0.05), c2_102510); Value ub_102534 = f17266(((m3_102524 + (num(G23_102513) / 2.0)) - 0.05), c2_102510); Value lean6_102535 = listed({Value((num(get(p_102526, NM(126), SITE(152318))) * num(g_102521))), Value(((-num(get(p_102526, NM(186), SITE(152319)))) * num(g_102521)))});
for (Walk t241758(listed({listed({a2_102531, ua_102533, get(c2_102510, NM(368), SITE(152320)), Value(1.0)}), listed({b_102532, ub_102534, get(c2_102510, NM(368), SITE(152321)), Value(1.0)}), listed({b_102532, ub_102534, get(c2_102510, NM(369), SITE(152322)), Value(0.0)}), listed({a2_102531, ua_102533, get(c2_102510, NM(368), SITE(152323)), Value(1.0)}), listed({b_102532, ub_102534, get(c2_102510, NM(369), SITE(152324)), Value(0.0)}), listed({a2_102531, ua_102533, get(c2_102510, NM(369), SITE(152325)), Value(0.0)})})); t241758.next();) { const Value t241759 = listOf(t241758.now()); Value q2_102541 = element(t241759, 0.0); Value e_102542 = element(t241759, 1.0); Value y_102543 = element(t241759, 2.0); Value v_102544 = element(t241759, 3.0);
(void)({ const Value t241760 = V5_102511; ({ const Value t241761[] = {element(q2_102541, 0.0), add(element(q2_102541, 1.0), y_102543), element(q2_102541, 2.0), e_102542, v_102544}; invoke(t241760, NM(2), SITE(152326), t241761, uint32_t(5)); }); });
}
for (Walk t241762(listed({listed({a2_102531, ua_102533, Value(1.0)}), listed({b_102532, ub_102534, Value(1.0)}), listed({b_102532, ub_102534, Value(0.0)}), listed({a2_102531, ua_102533, Value(1.0)}), listed({b_102532, ub_102534, Value(0.0)}), listed({a2_102531, ua_102533, Value(0.0)})})); t241762.next();) { const Value t241763 = listOf(t241762.now()); Value q2_102545 = element(t241763, 0.0); Value e_102546 = element(t241763, 1.0); Value v_102547 = element(t241763, 2.0);
(void)({ const Value t241764 = S44_102512; ({ Arr* t241765 = array(6); spread(t241765, q2_102545); t241765->push(e_102546); t241765->push(Value((truthy(v_102547) ? v0_102520 : 0.0))); t241765->push(Value(0.0)); t241765->push((truthy(v_102547) ? Value(low9_102519) : get(c2_102510, NM(369), SITE(152327)))); spread(t241765, lean6_102535); const Value t241765r = invoke(t241764, NM(2), SITE(152328), t241765->a, uint32_t(t241765->n)); keep(t241765); t241765r; }); });
}
double w_102536 = ({ Value t241766 = element(down5_102529, 0.0); Jmin(num(t241766), num(element(down5_102529, 1.0))); });
if ((w_102536 < (-0.04))) {
(void)({ const Value t241767 = self; ({ const Value t241768[] = {V5_102511, element(a2_102531, 0.0), element(a2_102531, 2.0), ua_102533, element(b_102532, 0.0), element(b_102532, 2.0), ub_102534, Value(((num(({ Value t241769 = element(a2_102531, 1.0); add(t241769, element(b_102532, 1.0)); })) / 2.0) + rise_102528)), ({ double t241771 = (num(({ Value t241770 = element(a2_102531, 1.0); add(t241770, element(b_102532, 1.0)); })) / 2.0); add(Value(t241771), get(c2_102510, NM(368), SITE(152329))); }), Value((w_102536 - 0.2)), c2_102510}; invoke(t241767, NM(258), SITE(152330), t241768, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102511, SITE(152331)))) {
{
(void)({ const Value t241775 = ({ const Value t241772 = get(self, NM(537), SITE(152332)); ({ const Value t241773[] = {TX(2618), ({ const Value t241774[] = {V5_102511}; construct(global(NM(205), SITE(152333)), t241774, uint32_t(1)); })}; invoke(t241772, NM(1890), SITE(152334), t241773, uint32_t(2)); }); }); set(i_102508, NM(302), t241775, SITE(152335)); t241775; });
(void)({ const Value t241779 = ({ const Value t241776 = get(self, NM(537), SITE(152336)); ({ const Value t241777[] = {TX(198), ({ const Value t241778[] = {S44_102512}; construct(global(NM(205), SITE(152337)), t241778, uint32_t(1)); })}; invoke(t241776, NM(1890), SITE(152338), t241777, uint32_t(2)); }); }); set(i_102508, NM(234), t241779, SITE(152339)); t241779; });
}
}
return undefined;
}
// reset 143631
Value w17299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t242256 = 0.0; set(self, NM(2867), Value(t242256), SITE(152874)); t242256; });
(void)({ const Value t242257 = null; set(self, NM(1757), t242257, SITE(152875)); t242257; });
(void)({ const Value t242258 = null; set(self, NM(3539), t242258, SITE(152876)); t242258; });
(void)({ const Value t242259 = listed({null, null}); set(self, NM(152), t242259, SITE(152877)); t242259; });
(void)({ const double t242260 = 1.0; set(self, NM(174), Value(t242260), SITE(152878)); t242260; });
(void)({ const double t242261 = 0.0; set(self, NM(1245), Value(t242261), SITE(152879)); t242261; });
(void)({ const bool t242262 = true; set(self, NM(1398), Value(t242262), SITE(152880)); t242262; });
(void)({ const double t242263 = 0.0; set(self, NM(2989), Value(t242263), SITE(152881)); t242263; });
return undefined;
}
// people 144079
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102968 = get(self, NM(171), SITE(153556));
if (truthy(({ const Value t242985 = get(o_102968, NM(1964), SITE(153557)); !truthy(t242985) ? t242985 : Value(!truthy(get(o_102968, NM(1931), SITE(153558)))); }))) {
{
(void)({ const bool t242986 = true; set(o_102968, NM(1931), Value(t242986), SITE(153559)); t242986; });
if (truthy(get(o_102968, NM(737), SITE(153560)))) {
{
(void)({ const Value t242987 = get(self, NM(186), SITE(153561)); invoke(t242987, NM(40), SITE(153562), nullptr, uint32_t(0)); });
(void)({ const Value t242988 = null; set(o_102968, NM(737), t242988, SITE(153563)); t242988; });
}
} else {
{
(void)({ const Value t242989 = get(self, NM(186), SITE(153564)); invoke(t242989, NM(119), SITE(153565), nullptr, uint32_t(0)); });
(void)({ const Value t242990 = get(self, NM(186), SITE(153566)); ({ const Value t242991[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242990, NM(120), SITE(153567), t242991, uint32_t(4)); }); });
(void)({ const Value t242992 = get(self, NM(186), SITE(153568)); invoke(t242992, NM(121), SITE(153569), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102968, NM(172), SITE(153570))));
}
// need3 145361
double f17370(double q2_103024, Value b2_103025, Value h4_103017, Value y02_103019) { 
double a3_103026 = (-9.0);
{ double i_103027 = 3.0;
for (; ({ double t243069 = i_103027; less(Value(t243069), lengthOf(get(h4_103017, NM(663), SITE(153607)), SITE(153608)), 0); }); (i_103027 = (i_103027 + 1.0))) {
(void)(a3_103026 = ({ double t243072 = a3_103026; Jmax(t243072, (num(({ double t243071 = (q2_103024 * num(add(Value((i_103027 * 0.05)), b2_103025))); add(Value(t243071), ({ Value t243070 = get(h4_103017, NM(663), SITE(153609)); element(t243070, i_103027); })); })) - num(y02_103019))); }));
} }
return a3_103026;
}
// carries 145657
Value w17434(const Call& c) { Globals& G = *now_; (void)c;     Value o_103289 = c[0]; Value land3_103290 = c[1]; 
return (truthy(({ const Value t243431 = ({ const Value t243429 = ({ const Value t243428 = ({ const bool t243427 = (!equal(get(o_103289, NM(152), SITE(153778)), TX(1618)) || !equal(land3_103290, TX(527))); t243427 ? Value(t243427) : get(o_103289, NM(172), SITE(153779)); }); truthy(t243428) ? t243428 : get(o_103289, NM(442), SITE(153780)); }); truthy(t243429) ? t243429 : get(o_103289, NM(1693), SITE(153781)); }); truthy(t243431) ? t243431 : Value(({ Value t243430 = get(o_103289, NM(80), SITE(153782)); equal(t243430, ({ 0.0; undefined; })); })); })) ? null : (truthy(get(o_103289, NM(297), SITE(153777))) ? TX(88) : ({ const Value t243426[] = {Value(std::fabs(num(get(o_103289, NM(80), SITE(153776)))))}; call(G.hauls_398, undefined, t243426, uint32_t(1)); })));
}
// air 145749
Value f17451(Value o_103333, Value F6_103331) { 
for (Keys t243549(F6_103331); t243549.next();) { Value k_103334 = t243549.now();
(void)({ const Value t243550 = element(F6_103331, k_103334); put(o_103333, k_103334, t243550); t243550; });
}
return o_103333;
}
Value w17451(const Call& c) { (void)c; const Value F6_103331 = c.fn->held_()[0]; return Value(f17451(c[0], F6_103331)); }
// waits 146668
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103776 = c[0]; Value ms_103777 = c[1]; 
if (less(ms_103777, Value(40.0), 0)) {
(void)({ const bool t244714 = false; set(self, NM(2325), Value(t244714), SITE(155063)); t244714; });
}
if (truthy(({ const bool t244715 = less(ms_103777, Value(3000.0), 1); t244715 ? Value(t244715) : get(self, NM(2325), SITE(155064)); }))) {
return Value(false);
}
Value t_103778 = get(({ const Value t244716 = get(self, NM(4), SITE(155065)); ({ const Value t244717[] = {s2_103776}; invoke(t244716, NM(455), SITE(155066), t244717, uint32_t(1)); }); }), NM(176), SITE(155067));
if ((!truthy(({ const Value t244718[] = {get(self, NM(4), SITE(155068)), s2_103776}; call(G.domeAt_3631, undefined, t244718, uint32_t(2)); })) && !truthy(({ Value t244720; t244720 = ({ const Value t244722 = ({ const Value t244721 = t_103778; if (t244721.none()) goto L244719; get(t244721, NM(102), SITE(155069)); }); ({ const Value t244723[] = {Value(function(w17559, "", 1, {s2_103776}, 2))}; invoke(t244722, NM(73), SITE(155070), t244723, uint32_t(1)); }); }); L244719: t244720; })))) {
return Value(false);
}
for (Walk t244724(({ const Value t244725 = get(get(get(self, NM(1510), SITE(155071)), NM(173), SITE(155072)), NM(450), SITE(155073)); invoke(t244725, NM(1419), SITE(155074), nullptr, uint32_t(0)); })); t244724.next();) { Value q2_103780 = t244724.now();
if (truthy(({ const bool t244729 = (less(add(get(q2_103780, NM(103), SITE(155075)), Value(100.0)), s2_103776, 1) && ({ Value t244726 = get(q2_103780, NM(103), SITE(155076)); less(t244726, add(s2_103776, Value(300.0)), 0); })); !t244729 ? Value(t244729) : ({ const Value t244727 = get(q2_103780, NM(637), SITE(155077)); ({ const Value t244728[] = {Value(function(w17560, "", 1, {}, 2))}; invoke(t244727, NM(73), SITE(155078), t244728, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t244730 = true; set(self, NM(2325), Value(t244730), SITE(155079)); t244730; });
return Value(false);
}
}
}
return Value(true);
}
// drop 146960
Value w17587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(155396)))) {
(void)({ const Value t245191 = get(self, NM(537), SITE(155397)); ({ const Value t245192[] = {get(self, NM(174), SITE(155398))}; invoke(t245191, NM(1144), SITE(155399), t245192, uint32_t(1)); }); });
}
(void)({ const Value t245193 = null; set(self, NM(174), t245193, SITE(155400)); t245193; });
(void)({ const Value t245194 = TX(2); set(self, NM(221), t245194, SITE(155401)); t245194; });
(void)({ const Value t245195 = null; set(self, NM(186), t245195, SITE(155402)); t245195; });
return undefined;
}
// grab 151820
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value o_106398 = c[0]; Value u_106399 = c[1]; Value d_106400 = c[2]; 
double s2_106401 = std::sin((num(({ const Value t251399[] = {Value((num(u_106399) / num(d_106400)))}; call(G.clamp21_5037, undefined, t251399, uint32_t(1)); })) * M_PI));
(void)({ const Value t251400[] = {o_106398, Value(G.STAND2_5056), Value((4.0 * s2_106401)), Value(4.0), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251400, uint32_t(6)); });
(void)({ const Value t251402 = ({ const Value t251401[] = {Value(0.03), Value(0.42), Value(s2_106401)}; call(G.mix12_5038, undefined, t251401, uint32_t(3)); }); put(o_106398, Value(11.0), t251402); t251402; });
(void)({ const Value t251404 = ({ const Value t251403[] = {Value((-0.6)), Value(0.1), Value(s2_106401)}; call(G.mix12_5038, undefined, t251403, uint32_t(3)); }); put(o_106398, Value(12.0), t251404); t251404; });
return undefined;
}
// function 154676
Value w18151(const Call& c) { (void)c;   const Value k_107715 = c.fn->held_()[0];  Value n3_107716 = c[0]; 
return Value((num(n3_107716) * num(k_107715)));
}
// m3 155432
Value f18230(Value a2_108108, Value b_108109, double e_108106) { 
return add(a2_108108, Value(((num(b_108109) - num(a2_108108)) * e_108106)));
}
// function 155857
Value w18251(const Call& c) { (void)c;   const Value FIN_108311 = c.fn->held_()[0];  Value s2_108324 = c[0]; 
return Value(({ Value t257460 = element(s2_108324, 1.0); less(t257460, add(FIN_108311, Value(3.0)), 2); }));
}
// show4 156358
Value w18318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_108474 = c.fn->held_()[0]; const Value at19_108473 = c.fn->held_()[1]; const Value beside8_108475 = c.fn->held_()[2];  Value d_108483 = c[0]; 
if (truthy(element(side8_108474, d_108483))) {
return undefined;
}
Value c2_108484 = ({ const Value t257860 = global(NM(5), SITE(166684)); ({ const Value t257861[] = {TX(19)}; invoke(t257860, NM(41), SITE(166685), t257861, uint32_t(1)); }); });
(void)({ Value t257863 = get(c2_108484, NM(22), SITE(166686)); ({ const Value t257862 = add(Value((num(d_108483) * 108.0)), TX(5114)); set(t257863, NM(12), t257862, SITE(166687)); t257862; }); });
(void)({ const Value t257864 = call(at19_108473, undefined, nullptr, uint32_t(0)); ({ const Value t257865[] = {c2_108484}; invoke(t257864, NM(2565), SITE(166688), t257865, uint32_t(1)); }); });
const Value t257866 = get(self, NM(3876), SITE(166689)); needObject(t257866); Value cars6_108485 = get(t257866, NM(1516), SITE(166690)); Value i_108486 = ({ const Value t257867[] = {d_108483}; call(beside8_108475, undefined, t257867, uint32_t(1)); });
(void)({ const Value t257868 = G.U_21; ({ const Value t257869[] = {null, element(cars6_108485, i_108486)}; invoke(t257868, NM(76), SITE(166691), t257869, uint32_t(2)); }); });
(void)({ const Value t257870 = self; ({ const Value t257871[] = {c2_108484, i_108486}; invoke(t257870, NM(271), SITE(166692), t257871, uint32_t(2)); }); });
(void)({ const Value t257872 = G.U_21; ({ const Value t257873[] = {null, element(cars6_108485, get(self, NM(532), SITE(166693)))}; invoke(t257872, NM(76), SITE(166694), t257873, uint32_t(2)); }); });
(void)({ const Value t257874 = c2_108484; put(side8_108474, d_108483, t257874); t257874; });
return undefined;
}
// function 156725
Value w18370(const Call& c) { (void)c;   const Value d_108618 = c.fn->held_()[0];  Value p_108620 = c[0]; 
return Value(less(p_108620, d_108618, 3));
}
// away 158579
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168752)), NM(3956), SITE(168753));
}
// function 160328
Value w18784(const Call& c) { (void)c;     Value e_109925 = c[0]; 
return Value(({ Value t263067 = ({ const Value t263063 = e_109925; ({ const Value t263064[] = {TX(34)}; invoke(t263063, NM(81), SITE(171496), t263064, uint32_t(1)); }); }); (num(t263067) * ({ double t263066 = ({ double t263065 = (num(get(e_109925, NM(4086), SITE(171497))) * 1.6); (t263065 + (0.2 * num(get(e_109925, NM(502), SITE(171498))))); }); (t263066 + (0.4 * num(get(e_109925, NM(426), SITE(171499))))); })); }));
}
// function 160444
Value w18885(const Call& c) { (void)c;     Value e_110029 = c[0]; 
return Value(1.0);
}
// function 160517
Value w18909(const Call& c) { (void)c;     Value e_110058 = c[0]; 
return Value((({ double t263837 = ({ Value t263834 = ({ const Value t263830 = e_110058; ({ const Value t263831[] = {TX(2057), TX(14445)}; invoke(t263830, NM(81), SITE(171844), t263831, uint32_t(2)); }); }); (num(t263834) * num(({ const Value t263832 = e_110058; ({ const Value t263833[] = {Value((-2.0)), Value(3.0)}; invoke(t263832, NM(624), SITE(171845), t263833, uint32_t(2)); }); }))); }); (t263837 * num(({ const Value t263835 = e_110058; ({ const Value t263836[] = {Value(78.0), Value(265.0)}; invoke(t263835, NM(652), SITE(171846), t263836, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160549
Value w18940(const Call& c) { (void)c;     Value e_110089 = c[0]; 
return Value(({ double t264082 = ({ double t264081 = ({ Value t264078 = ({ const Value t264074 = e_110089; ({ const Value t264075[] = {TX(14451), TX(486), TX(608), TX(26), TX(2240)}; invoke(t264074, NM(81), SITE(171975), t264075, uint32_t(5)); }); }); (num(t264078) * num(({ const Value t264076 = e_110089; ({ const Value t264077[] = {Value((-3.0)), Value(2.0)}; invoke(t264076, NM(624), SITE(171976), t264077, uint32_t(2)); }); }))); }); (t264081 * num(add(Value(0.3), ({ const Value t264079 = e_110089; ({ const Value t264080[] = {Value(60.0), Value(240.0)}; invoke(t264079, NM(652), SITE(171977), t264080, uint32_t(2)); }); })))); }); (t264082 * (truthy(get(e_110089, NM(1886), SITE(171978))) ? 0.5 : 1.0)); }));
}
// function 160637
Value w19024(const Call& c) { (void)c;     Value e_110173 = c[0]; 
return Value(({ double t264647 = ({ double t264646 = ({ Value t264643 = ({ const Value t264639 = e_110173; ({ const Value t264640[] = {Value(90.0), Value(195.0)}; invoke(t264639, NM(652), SITE(172289), t264640, uint32_t(2)); }); }); (num(t264643) * num(({ const Value t264641 = e_110173; ({ const Value t264642[] = {Value((-3.0)), Value(3.0)}; invoke(t264641, NM(624), SITE(172290), t264642, uint32_t(2)); }); }))); }); (t264646 * num(({ const Value t264644 = e_110173; ({ const Value t264645[] = {TX(2057)}; invoke(t264644, NM(81), SITE(172291), t264645, uint32_t(1)); }); }))); }); (t264647 * double(less(get(e_110173, NM(140), SITE(172292)), Value(1700.0), 0))); }));
}
// function 160640
Value w19032(const Call& c) { (void)c;     Value e_110181 = c[0]; 
return Value(({ double t264709 = ({ Value t264706 = ({ const Value t264702 = e_110181; ({ const Value t264703[] = {Value(2.0), Value(10.0)}; invoke(t264702, NM(624), SITE(172321), t264703, uint32_t(2)); }); }); (num(t264706) * num(({ const Value t264704 = e_110181; ({ const Value t264705[] = {TX(34)}; invoke(t264704, NM(81), SITE(172322), t264705, uint32_t(1)); }); }))); }); (t264709 * num(({ const Value t264707 = e_110181; ({ const Value t264708[] = {Value(38.0)}; invoke(t264707, NM(96), SITE(172323), t264708, uint32_t(1)); }); }))); }));
}
// own9 161052
Value w19104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C7_110383 = c.fn->held_()[0];  Value k_110405 = c[0]; Value n4_110406 = c[1]; 
Value B14_110407 = ({ const Value t265607 = self; ({ const Value t265608[] = {k_110405}; invoke(t265607, NM(4111), SITE(173127), t265608, uint32_t(1)); }); });
return element(B14_110407, ({ double t265611 = double(i32(({ Value t265610 = ({ const Value t265609[] = {get(C7_110383, NM(516), SITE(173128)), n4_110406}; call(G.hash_268, undefined, t265609, uint32_t(2)); }); (num(t265610) * num(lengthOf(B14_110407, SITE(173129)))); })) | i32(0.0)); Jmod(t265611, num(lengthOf(B14_110407, SITE(173130)))); }));
}
// lim5 161281
Value w19124(const Call& c) { (void)c;     Value x_110517 = c[0]; Value t266002 = c[1]; if (t266002.undef()) t266002 = Value(0.0); Value a2_110518 = t266002; Value t266003 = c[2]; if (t266003.undef()) t266003 = Value(1.0); Value b_110519 = t266003; 
return (less(x_110517, a2_110518, 0) ? a2_110518 : (less(x_110517, b_110519, 1) ? b_110519 : x_110517));
}
// clock 164145
Value w19443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111812 = c[0]; 
const Value t270178 = listOf(get(self, NM(2306), SITE(177183))); Value a2_111813 = element(t270178, 0.0); Value b_111814 = element(t270178, 1.0); Value r4_111815 = element(t270178, 2.0);
if (less(r4_111815, Value(5.0), 0)) {
return undefined;
}
Value d_111816 = construct(global(NM(745), SITE(177184)), nullptr, uint32_t(0)); Value m3_111817 = ({ Value t270181 = ({ const Value t270179 = d_111816; invoke(t270179, NM(1390), SITE(177185), nullptr, uint32_t(0)); }); add(t270181, Value((num(({ const Value t270180 = d_111816; invoke(t270180, NM(4185), SITE(177186), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111818 = ({ double t270183 = Jmod(num(({ const Value t270182 = d_111816; invoke(t270182, NM(1389), SITE(177187), nullptr, uint32_t(0)); })), 12.0); (t270183 + (num(m3_111817) / 60.0)); });
(void)({ const Value t270184 = x_111812; invoke(t270184, NM(119), SITE(177188), nullptr, uint32_t(0)); });
(void)({ const Value t270185 = x_111812; ({ const Value t270186[] = {a2_111813, b_111814, r4_111815, Value(0.0), Value(G.TAU66_5443)}; invoke(t270185, NM(275), SITE(177189), t270186, uint32_t(5)); }); });
(void)({ const Value t270187 = TX(6229); set(x_111812, NM(27), t270187, SITE(177190)); t270187; });
(void)({ const Value t270188 = x_111812; invoke(t270188, NM(204), SITE(177191), nullptr, uint32_t(0)); });
(void)({ const Value t270189 = G.INK8_5445; set(x_111812, NM(289), t270189, SITE(177192)); t270189; });
(void)({ const double t270190 = 1.5; set(x_111812, NM(290), Value(t270190), SITE(177193)); t270190; });
(void)({ const Value t270191 = x_111812; invoke(t270191, NM(291), SITE(177194), nullptr, uint32_t(0)); });
(void)({ const double t270192 = 0.8; set(x_111812, NM(290), Value(t270192), SITE(177195)); t270192; });
(void)({ const Value t270193 = x_111812; invoke(t270193, NM(119), SITE(177196), nullptr, uint32_t(0)); });
{ double n3_111824 = 0.0;
for (; (n3_111824 < 12.0); (n3_111824 = (n3_111824 + 1.0))) {
{
double u_111825 = (({ double t270195 = n3_111824; (t270195 * G.TAU66_5443); }) / 12.0);
(void)({ const Value t270196 = x_111812; ({ const Value t270197[] = {add(a2_111813, Value(((std::cos(u_111825) * num(r4_111815)) * 0.78))), add(b_111814, Value(((std::sin(u_111825) * num(r4_111815)) * 0.78)))}; invoke(t270196, NM(326), SITE(177197), t270197, uint32_t(2)); }); });
(void)({ const Value t270198 = x_111812; ({ const Value t270199[] = {add(a2_111813, Value(((std::cos(u_111825) * num(r4_111815)) * 0.9))), add(b_111814, Value(((std::sin(u_111825) * num(r4_111815)) * 0.9)))}; invoke(t270198, NM(276), SITE(177198), t270199, uint32_t(2)); }); });
}
} }
(void)({ const Value t270200 = x_111812; invoke(t270200, NM(291), SITE(177199), nullptr, uint32_t(0)); });
(void)f19444((h4_111818 / 12.0), 0.48, 1.5, undefined, x_111812, a2_111813, b_111814, r4_111815);
(void)f19444((num(m3_111817) / 60.0), 0.72, 1.1, undefined, x_111812, a2_111813, b_111814, r4_111815);
(void)({ double t270202 = (num(({ const Value t270201 = d_111816; invoke(t270201, NM(4185), SITE(177200), nullptr, uint32_t(0)); })) / 60.0); f19444(t270202, 0.76, 0.6, G.RED21_5450, x_111812, a2_111813, b_111814, r4_111815); });
return undefined;
}
// place_ 164389
Value w19462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270563 = ({ Value t270562 = G.SITES_4406; element(t270562, get(self, NM(80), SITE(177535))); }); truthy(t270563) ? t270563 : get(G.SITES_4406, NM(690), SITE(177536)); });
}
// wires 164434
Value w19477(const Call& c) { (void)c;      
return null;
}
// function 164652
Value w19507(const Call& c) { (void)c;     Value p_112125 = c[0]; Value q2_112126 = c[1]; 
return Value(({ Value t271168 = element(q2_112126, 0.0); (num(t271168) - num(element(p_112125, 0.0))); }));
}
// NTH 165167
Value w19576(const Call& c) { (void)c;     Value n3_112545 = c[0]; 
return add(n3_112545, ({ const Value t271904 = ({ Value t271903 = listed({TX(1278), TX(1119), TX(14644), TX(14645)}); element(t271903, (((Jmod(num(n3_112545), 100.0) > 10.0) && (Jmod(num(n3_112545), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112545), 10.0))); }); truthy(t271904) ? t271904 : TX(1278); }));
}
// eye5 165886
double f19635(double x_112765, double dir_112761, double way4_112760, Value goes2_112759) { Globals& G = *now_; 
double e_112766 = ((x_112765 * dir_112761) + (way4_112760 * G.EYE6_5501));
return f19634(Value(((((x_112765 * dir_112761) < 22.0) ? Jmin(e_112766, num(get(G.STOP_1423, NM(428), SITE(179280)))) : e_112766) * dir_112761)), goes2_112759);
}
// exits 166798
Value w19700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113117 = c[0]; Value v_113118 = c[1]; 
Value W9_113119 = get(self, NM(150), SITE(180350)); Value i_113120 = get(D11_113117, NM(81), SITE(180351)); double d_113121 = (truthy(i_113120) ? ({ Value t273580 = get(get(self, NM(3870), SITE(180352)), NM(1912), SITE(180353)); (num(t273580) - num(get(i_113120, NM(103), SITE(180354)))); }) : 0.0);
if (less(get(W9_113119, NM(8), SITE(180355)), Value(0.85), 1)) {
(void)({ const bool t273581 = true; set(D11_113117, NM(1291), Value(t273581), SITE(180356)); t273581; });
}
if (truthy(({ const Value t273583 = ({ const Value t273582 = get(self, NM(4212), SITE(180357)); truthy(t273582) ? t273582 : Value(!truthy(i_113120)); }); truthy(t273583) ? t273583 : Value(!less(v_113118, Value(2.0), 1)); }))) {
return undefined;
}
double s0_113122 = ((d_113121 > (-num(get(G.STOP_1423, NM(123), SITE(180359))))) ? ({ Value t273585 = ({ const Value t273584[] = {Value(d_113121)}; call(G.slip_1428, undefined, t273584, uint32_t(1)); }); (num(t273585) * num(get(G.STOP_1423, NM(442), SITE(180358)))); }) : 0.0); bool on14_113123 = ((((!truthy(get(D11_113117, NM(638), SITE(180360))) && (d_113121 < (less(v_113118, Value(14.0), 0) ? (-6.0) : (-45.0)))) && (s0_113122 > 4.5)) && (std::fabs(((-num(get(W9_113119, NM(8), SITE(180361)))) - s0_113122)) < 1.8)) && (std::fabs(num(({ Value t273590 = get(W9_113119, NM(866), SITE(180362)); add(t273590, Value((({ double t273589 = ({ Value t273588 = ({ const Value t273586[] = {Value((d_113121 + 1.0))}; call(G.slip_1428, undefined, t273586, uint32_t(1)); }); (num(t273588) - num(({ const Value t273587[] = {Value(d_113121)}; call(G.slip_1428, undefined, t273587, uint32_t(1)); }))); }); (t273589 * num(get(G.STOP_1423, NM(442), SITE(180363)))); }) * num(v_113118)))); }))) < 2.5)); bool into2_113124 = less(({ const Value t273594 = (on14_113123 ? ({ Value t273593 = ({ const Value t273591 = get(self, NM(4213), SITE(180364)); truthy(t273591) ? t273591 : Value(0.0); }); add(t273593, ({ const Value t273592 = get(self, NM(2649), SITE(180365)); truthy(t273592) ? t273592 : Value(0.0); })); }) : Value(0.0)); set(self, NM(4213), t273594, SITE(180366)); t273594; }), Value(0.7), 1);
if ((!into2_113124 && !truthy(({ const Value t273599 = ({ const Value t273597 = ({ const Value t273595 = get(D11_113117, NM(610), SITE(180367)); !truthy(t273595) ? t273595 : Value(!truthy(get(D11_113117, NM(1291), SITE(180368)))); }); !truthy(t273597) ? t273597 : Value(({ Value t273596 = add(Value(d_113121), v_113118); less(t273596, Value((-num(get(G.STOP_1423, NM(123), SITE(180369))))), 1); })); }); !truthy(t273599) ? t273599 : Value((d_113121 < (-Jmax(95.0, ({ double t273598 = (num(get(G.STOP_1423, NM(123), SITE(180370))) - 12.0); Jmin(t273598, (26.0 + (num(v_113118) * 2.6))); }))))); })))) {
return undefined;
}
if (into2_113124) {
{
(void)({ const bool t273601 = ({ const bool t273600 = true; set(D11_113117, NM(638), Value(t273600), SITE(180371)); t273600; }); set(D11_113117, NM(610), Value(t273601), SITE(180372)); t273601; });
(void)({ const bool t273603 = ({ const bool t273602 = false; set(D11_113117, NM(1291), Value(t273602), SITE(180373)); t273602; }); set(D11_113117, NM(3178), Value(t273603), SITE(180374)); t273603; });
}
}
(void)({ const Value t273604 = self; ({ const Value t273605[] = {D11_113117}; invoke(t273604, NM(4214), SITE(180375), t273605, uint32_t(1)); }); });
return undefined;
}
// block 167200
Value w19726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113300 = c[0]; Value side8_113301 = c[1]; Value T6_113302 = c[2]; 
if (!truthy(({ Value t274048; t274048 = ({ const Value t274049 = get(T6_113302, NM(518), SITE(180790)); if (t274049.none()) goto L274047; get(t274049, NM(1156), SITE(180791)); }); L274047: t274048; }))) {
return null;
}
Value M7_113303 = get(self, NM(2953), SITE(180792)); double k_113304 = ({ double t274050 = (std::floor((num(s2_113300) / 4.0)) * 2.0); (t274050 + (less(side8_113301, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4222), SITE(180793)), T6_113302) || less(get(M7_113303, NM(111), SITE(180794)), Value(800.0), 1))) {
{
(void)({ const Value t274051 = M7_113303; invoke(t274051, NM(478), SITE(180795), nullptr, uint32_t(0)); });
(void)({ const Value t274052 = T6_113302; set(self, NM(4222), t274052, SITE(180796)); t274052; });
}
}
Value b_113305 = ({ const Value t274053 = M7_113303; ({ const Value t274054[] = {Value(k_113304)}; invoke(t274053, NM(75), SITE(180797), t274054, uint32_t(1)); }); });
if (({ Value t274055 = b_113305; equal(t274055, ({ 0.0; undefined; })); })) {
(void)({ const Value t274056 = M7_113303; ({ const Value t274057[] = {Value(k_113304), (b_113305 = ({ const Value t274058 = get(T6_113302, NM(518), SITE(180798)); ({ const Value t274059[] = {Value(((std::floor((num(s2_113300) / 4.0)) * 4.0) + 2.0)), side8_113301}; invoke(t274058, NM(1156), SITE(180799), t274059, uint32_t(2)); }); }))}; invoke(t274056, NM(76), SITE(180800), t274057, uint32_t(2)); }); });
}
return b_113305;
}
// clamp36 167460
Value w19740(const Call& c) { (void)c;     Value x_113415 = c[0]; Value t274639 = c[1]; if (t274639.undef()) t274639 = Value(0.0); Value a2_113416 = t274639; Value t274640 = c[2]; if (t274640.undef()) t274640 = Value(1.0); Value b_113417 = t274640; 
return (less(x_113415, a2_113416, 0) ? a2_113416 : (less(x_113415, b_113417, 1) ? b_113417 : x_113415));
}
// Y 169836
double f19991(Value z_114453, double hy2_114430, double high4_114435, double K2_114439) { 
return (hy2_114430 + ((high4_114435 * K2_114439) / num(z_114453)));
}
// blank3 170950
Value w20079(const Call& c) { (void)c;     Value o_114872 = c[0]; Value t279477 = c[1]; if (t279477.undef()) t279477 = Value(0.0); Value s2_114873 = t279477; Value t279478 = c[2]; if (t279478.undef()) t279478 = Value(0.0); Value y_114874 = t279478; Value t279479 = c[3]; if (t279479.undef()) t279479 = Value(0.0); Value v_114875 = t279479; 
(void)({ const Value t279480 = made(SHAPE(2788), {s2_114873, y_114874, v_114875, Value(0.0), Value(0.0), Value(99.0)}); set(o_114872, NM(127), t279480, SITE(186490)); t279480; });
(void)({ const double t279483 = ({ const double t279482 = ({ const double t279481 = 0.0; set(o_114872, NM(2099), Value(t279481), SITE(186491)); t279481; }); set(o_114872, NM(2101), Value(t279482), SITE(186492)); t279482; }); set(o_114872, NM(2100), Value(t279483), SITE(186493)); t279483; });
(void)({ const Value t279484 = v_114875; set(o_114872, NM(2098), t279484, SITE(186494)); t279484; });
(void)({ const bool t279485 = false; set(o_114872, NM(833), Value(t279485), SITE(186495)); t279485; });
return undefined;
}
// step 171050
Value w20085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114884 = c[0]; Value H7_114885 = c[1]; 
Value X_114886 = get(self, NM(1565), SITE(186570)); Value g_114887 = get(self, NM(127), SITE(186571)); double x_114888 = ({ Value t279541 = get(g_114887, NM(103), SITE(186572)); (num(t279541) - num(get(X_114886, NM(461), SITE(186573)))); }); Value k_114889 = ({ const Value t279542 = X_114886; ({ const Value t279543[] = {Value(x_114888)}; invoke(t279542, NM(152), SITE(186574), t279543, uint32_t(1)); }); });
if (!truthy(get(self, NM(833), SITE(186575)))) {
return undefined;
}
(void)f5540(self, dt_114884);
Value m3_114890 = get(H7_114885, NM(1077), SITE(186576)); double a2_114891 = ({ Value t279544 = get(self, NM(103), SITE(186577)); (num(t279544) - num(get(m3_114890, NM(103), SITE(186578)))); }); double b_114892 = ({ Value t279545 = get(g_114887, NM(103), SITE(186579)); (num(t279545) - num(get(m3_114890, NM(103), SITE(186580)))); });
if ((((a2_114891 * b_114892) < 0.0) && (std::fabs(b_114892) > ((num(({ Value t279546 = get(self, NM(85), SITE(186581)); add(t279546, get(m3_114890, NM(85), SITE(186582))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t279547 = get(g_114887, NM(103), SITE(186583)); set(self, NM(103), t279547, SITE(186584)); t279547; });
(void)({ const Value t279548 = get(g_114887, NM(8), SITE(186585)); set(self, NM(8), t279548, SITE(186586)); t279548; });
}
}
if (less(get(g_114887, NM(1245), SITE(186587)), Value(0.6), 1)) {
{
Value lim9_114893 = ({ const Value t279549 = X_114886; ({ const Value t279550[] = {get(self, NM(142), SITE(186588)), Value(x_114888)}; invoke(t279549, NM(267), SITE(186589), t279550, uint32_t(2)); }); });
if (less(get(g_114887, NM(296), SITE(186590)), lim9_114893, 1)) {
(void)({ const double t279552 = Jmax(num(lim9_114893), ({ Value t279551 = get(g_114887, NM(296), SITE(186591)); (num(t279551) - (7.0 * num(dt_114884))); })); set(g_114887, NM(296), Value(t279552), SITE(186592)); t279552; });
}
(void)({ const Value t279556 = ({ const Value t279553[] = {get(g_114887, NM(8), SITE(186593)), ({ Value t279554 = element(get(X_114886, NM(526), SITE(186594)), k_114889); add(t279554, Value((num(get(self, NM(4), SITE(186595))) / 2.0))); }), Value(({ Value t279555 = element(get(X_114886, NM(12), SITE(186596)), k_114889); (num(t279555) - (num(get(self, NM(4), SITE(186597))) / 2.0)); }))}; call(G.clamp4_264, undefined, t279553, uint32_t(3)); }); set(g_114887, NM(8), t279556, SITE(186598)); t279556; });
}
}
(void)({ const Value t279557 = get(self, NM(302), SITE(186599)); const Value t279559 = get(t279557, NM(0), SITE(186600)); const Value t279560 = add(t279559, Value(({ double t279563 = ({ Value t279561 = get(self, NM(4327), SITE(186601)); (num(t279561) - num(get(get(self, NM(302), SITE(186602)), NM(0), SITE(186603)))); }); (t279563 * num(({ const Value t279562[] = {dt_114884, Value(0.05)}; call(G.near12_5672, undefined, t279562, uint32_t(2)); }))); }))); set(t279557, NM(0), t279560, SITE(186604)); t279560; });
(void)({ const Value t279564 = self; const Value t279566 = get(t279564, NM(857), SITE(186605)); const Value t279567 = add(t279566, Value(({ double t279570 = ({ Value t279568 = get(self, NM(4328), SITE(186606)); (num(t279568) - num(get(self, NM(857), SITE(186607)))); }); (t279570 * num(({ const Value t279569[] = {dt_114884, Value(0.1)}; call(G.near12_5672, undefined, t279569, uint32_t(2)); }))); }))); set(t279564, NM(857), t279567, SITE(186608)); t279567; });
(void)({ const Value t279573 = ({ Value t279572 = get(self, NM(8), SITE(186609)); add(t279572, ({ const Value t279571[] = {Value((num(get(self, NM(866), SITE(186610))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279571, uint32_t(3)); })); }); set(self, NM(809), t279573, SITE(186611)); t279573; });
(void)({ const double t279575 = (({ Value t279574 = get(self, NM(8), SITE(186612)); less(t279574, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(753), Value(t279575), SITE(186613)); t279575; });
return undefined;
}
// wake 171305
Value w20112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114977 = c[0]; 
Value X_114978 = get(self, NM(1565), SITE(186986)); Value n3_114979 = ({ const Value t279874[] = {made(SHAPE(2802), {get(b_114977, NM(532), SITE(186987)), get(b_114977, NM(2011), SITE(186988)), get(b_114977, NM(449), SITE(186989)), get(b_114977, NM(425), SITE(186990))}), X_114978, get(self, NM(677), SITE(186991)), get(self, NM(61), SITE(186992)), get(self, NM(1520), SITE(186993))}; construct(G.Rival_5319, t279874, uint32_t(5)); });
for (Walk t279875(listed({TX(3059), TX(295), TX(6148), TX(1814), TX(14930), TX(14931), TX(14932), TX(14933), TX(2917), TX(3021), TX(14934), TX(5439), TX(1400), TX(80), TX(5064), TX(3276), TX(40), TX(14935), TX(13891), TX(14936)})); t279875.next();) { Value k_114983 = t279875.now();
(void)({ const Value t279876 = element(b_114977, k_114983); put(n3_114979, k_114983, t279876); t279876; });
}
if (!truthy(get(self, NM(1136), SITE(186994)))) {
(void)({ const double t279877 = 0.0; set(n3_114979, NM(296), Value(t279877), SITE(186995)); t279877; });
}
(void)({ const Value t279878 = get(n3_114979, NM(8), SITE(186996)); set(n3_114979, NM(809), t279878, SITE(186997)); t279878; });
(void)({ const double t279879 = (truthy(get(self, NM(1136), SITE(186998))) ? 9.0 : 0.0); set(n3_114979, NM(2055), Value(t279879), SITE(186999)); t279879; });
(void)({ Value t279881 = get(n3_114979, NM(302), SITE(187001)); ({ const Value t279880 = get(n3_114979, NM(296), SITE(187000)); set(t279881, NM(296), t279880, SITE(187002)); t279880; }); });
(void)({ Value t279884 = get(n3_114979, NM(302), SITE(187006)); ({ const Value t279883 = ({ const Value t279882[] = {get(b_114977, NM(38), SITE(187003)), Value(1.0), get(get(n3_114979, NM(779), SITE(187004)), NM(2068), SITE(187005))}; call(G.clamp4_264, undefined, t279882, uint32_t(3)); }); set(t279884, NM(38), t279883, SITE(187007)); t279883; }); });
(void)({ Value t279887 = get(n3_114979, NM(302), SITE(187011)); ({ const double t279886 = ({ Value t279885 = get(b_114977, NM(0), SITE(187008)); Jmin(num(t279885), num(get(get(n3_114979, NM(779), SITE(187009)), NM(24), SITE(187010)))); }); set(t279887, NM(0), Value(t279886), SITE(187012)); t279886; }); });
(void)({ const Value t279888 = get(b_114977, NM(1614), SITE(187013)); set(n3_114979, NM(12), t279888, SITE(187014)); t279888; });
for (Walk t279889(listed({get(self, NM(3927), SITE(187015)), get(self, NM(2181), SITE(187016)), get(self, NM(3754), SITE(187017)), get(self, NM(292), SITE(187018))})); t279889.next();) { Value l_114984 = t279889.now();
(void)f20113(l_114984, b_114977, n3_114979);
}
if (truthy(get(b_114977, NM(1614), SITE(187019)))) {
{
(void)({ const Value t279890 = get(self, NM(2181), SITE(187020)); ({ const Value t279891[] = {n3_114979}; invoke(t279890, NM(2), SITE(187021), t279891, uint32_t(1)); }); });
(void)({ const Value t279892 = get(self, NM(200), SITE(187022)); ({ const Value t279893[] = {({ const Value t279894 = get(self, NM(200), SITE(187023)); ({ const Value t279895[] = {b_114977}; invoke(t279894, NM(229), SITE(187024), t279895, uint32_t(1)); }); }), Value(1.0)}; invoke(t279892, NM(540), SITE(187025), t279893, uint32_t(2)); }); });
}
} else {
(void)({ const Value t279896 = get(self, NM(3938), SITE(187026)); ({ const Value t279897[] = {({ const Value t279898 = get(self, NM(3938), SITE(187027)); ({ const Value t279899[] = {b_114977}; invoke(t279898, NM(229), SITE(187028), t279899, uint32_t(1)); }); }), Value(1.0)}; invoke(t279896, NM(540), SITE(187029), t279897, uint32_t(2)); }); });
}
return n3_114979;
}
// lines 172335
Value w20185(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15084)}), listed({TX(2), TX(15085)}), listed({TX(3493), TX(15086), TX(15087)}), listed({TX(248), TX(2394)}), listed({TX(2650), TX(15088), TX(15089)}), listed({TX(3493), TX(15090), TX(15087)}), listed({TX(2), TX(15091)}), listed({TX(3493), TX(15092), TX(6779)}), listed({TX(3493), TX(15093), TX(6779)}), listed({TX(2650), TX(15094), TX(14952)}), listed({TX(3493), TX(15095), TX(15096)}), listed({TX(3493), TX(15097), TX(15098)})});
}
// courseIn 173363
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value id_115398 = c[0]; 
return ({ const Value t280535 = G.COURSES_5325; ({ const Value t280536[] = {Value(function(w20438, "", 1, {id_115398}, 2))}; invoke(t280535, NM(208), SITE(187950), t280536, uint32_t(1)); }); });
}
// marked 173702
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value i_115457 = c[0]; 
return ({ const Value t280599 = ({ Value t280598 = made(SHAPE(2817), {TX(12533), TX(15935)}); element(t280598, ({ const Value t280597[] = {i_115457}; call(G.kindOf8_5780, undefined, t280597, uint32_t(1)); })); }); truthy(t280599) ? t280599 : TX(4096); });
}
// coatOf2 173908
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115527 = c[0]; 
return ({ const Value t280710 = get(c2_115527, NM(1232), SITE(188043)); !t280710.none() ? t280710 : ({ const Value t280709[] = {Value(7.0), get(c2_115527, NM(532), SITE(188044)), get(c2_115527, NM(80), SITE(188045))}; call(G.coatFor_5845, undefined, t280709, uint32_t(3)); }); });
}
// builtHorn 174080
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value i_115633 = c[0]; 
return made(SHAPE(842), {(truthy(({ Value t280912; t280912 = ({ const Value t280913 = element(G.BUILT_5881, i_115633); if (t280913.none()) goto L280911; get(t280913, NM(126), SITE(188185)); }); L280911: t280912; })) ? ({ const Value t280910 = ({ Value t280907; t280907 = ({ const Value t280909 = ({ const Value t280908[] = {get(element(G.BUILT_5881, i_115633), NM(126), SITE(188183))}; call(G.hornAt_5883, undefined, t280908, uint32_t(1)); }); if (t280909.none()) goto L280906; get(t280909, NM(91), SITE(188184)); }); L280906: t280907; }); truthy(t280910) ? t280910 : TX(15955); }) : (truthy(element(G.BUILT_5881, i_115633)) ? TX(305) : TX(15955))), ({ const Value t280917 = ({ Value t280915; t280915 = ({ const Value t280916 = element(G.BUILT_5881, i_115633); if (t280916.none()) goto L280914; get(t280916, NM(39), SITE(188186)); }); L280914: t280915; }); truthy(t280917) ? t280917 : TX(15956); })});
}
// function 174088
Value w20557(const Call& c) { (void)c;   const Value car3_115634 = c.fn->held_()[0];  Value l_115635 = c[0]; 
return Value(({ Value t280921 = ({ const Value t280920 = get(car3_115634, NM(2201), SITE(188188)); truthy(t280920) ? t280920 : Value(0.0); }); less(t280921, get(l_115635, NM(81), SITE(188189)), 3); }));
}
// landOf3 174127
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value id_115659 = c[0]; 
Value t_115660 = ({ const Value t280965 = Value(toStr(({ const Value t280964 = id_115659; !t280964.none() ? t280964 : TX(2); }))); invoke(t280965, NM(2208), SITE(188227), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5901, t_115660)) ? t_115660 : (truthy(({ const Value t280976 = regex(TX(15963), ""); ({ const Value t280977[] = {t_115660}; invoke(t280976, NM(72), SITE(188233), t280977, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t280974 = regex(TX(15962), ""); ({ const Value t280975[] = {t_115660}; invoke(t280974, NM(72), SITE(188232), t280975, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t280972 = regex(TX(15961), ""); ({ const Value t280973[] = {t_115660}; invoke(t280972, NM(72), SITE(188231), t280973, uint32_t(1)); }); })) ? TX(527) : (truthy(({ const Value t280970 = regex(TX(15960), ""); ({ const Value t280971[] = {t_115660}; invoke(t280970, NM(72), SITE(188230), t280971, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t280968 = regex(TX(15959), ""); ({ const Value t280969[] = {t_115660}; invoke(t280968, NM(72), SITE(188229), t280969, uint32_t(1)); }); })) ? TX(531) : (truthy(({ const Value t280966 = regex(TX(15958), ""); ({ const Value t280967[] = {t_115660}; invoke(t280966, NM(72), SITE(188228), t280967, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// sitPay 174513
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115728 = c[0]; 
if (equal(get(get(s2_115728, NM(244), SITE(188327)), NM(152), SITE(188328)), TX(3045))) {
return ({ const Value t281100 = G.W8_6022; ({ const Value t281101[] = {s2_115728}; invoke(t281100, NM(718), SITE(188329), t281101, uint32_t(1)); }); });
}
if (!equal(get(get(s2_115728, NM(244), SITE(188330)), NM(152), SITE(188331)), TX(3344))) {
return ({ const Value t281103 = ({ Value t281102 = G.SITPAY_5933; element(t281102, get(get(s2_115728, NM(244), SITE(188332)), NM(152), SITE(188333))); }); truthy(t281103) ? t281103 : Value(0.0); });
}
Value c2_115729 = ({ const Value t281104 = get(s2_115728, NM(1516), SITE(188334)); ({ const Value t281105[] = {Value(function(w20618, "", 1, {s2_115728}, 2))}; invoke(t281104, NM(208), SITE(188335), t281105, uint32_t(1)); }); });
return (truthy(c2_115729) ? ({ const Value t281106[] = {Value(f5778(c2_115729))}; call(G.round52_5757, undefined, t281106, uint32_t(1)); }) : Value(0.0));
}
// text 174533
Value w20654(const Call& c) { (void)c;      
return TX(16001);
}
// title 174535
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115756 = c[0]; 
return glue({TX(16005), ({ const Value t281147[] = {({ Value t281149; t281149 = ({ const Value t281152 = ({ const Value t281150 = get(s2_115756, NM(1516), SITE(188370)); ({ const Value t281151[] = {Value(function(w20661, "", 1, {s2_115756}, 2))}; invoke(t281150, NM(208), SITE(188371), t281151, uint32_t(1)); }); }); if (t281152.none()) goto L281148; get(t281152, NM(532), SITE(188372)); }); L281148: t281149; })}; call(G.ride5_5782, undefined, t281147, uint32_t(1)); })});
}
// title 174537
Value w20668(const Call& c) { (void)c;      
return TX(16009);
}
// b 174540
Value w20684(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115770 = c[0]; 
return listed({({ const Value t281178[] = {({ Value t281180; t281180 = ({ const Value t281183 = ({ const Value t281181 = get(s2_115770, NM(1516), SITE(188402)); ({ const Value t281182[] = {Value(function(w20685, "", 1, {s2_115770}, 2))}; invoke(t281181, NM(208), SITE(188403), t281182, uint32_t(1)); }); }); if (t281183.none()) goto L281179; get(t281183, NM(532), SITE(188404)); }); L281179: t281180; }), TX(16018), TX(16019)}; call(G.by2_5784, undefined, t281178, uint32_t(3)); }), TX(16020)});
}
// unhorn 174945
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115916 = c[0]; Value id_115917 = c[1]; 
(void)({ const Value t281704[] = {s2_115916}; call(G.free2_5944, undefined, t281704, uint32_t(1)); });
Value c2_115918 = ({ const Value t281705[] = {s2_115916, id_115917}; call(G.own8_5871, undefined, t281705, uint32_t(2)); });
(void)({ const Value t281706[] = {({ const Value t281712 = ({ const Value t281709 = ({ const Value t281708 = c2_115918; !truthy(t281708) ? t281708 : ({ const Value t281707[] = {c2_115918}; call(G.hornOf_5884, undefined, t281707, uint32_t(1)); }); }); !truthy(t281709) ? t281709 : Value(!truthy(get(c2_115918, NM(2148), SITE(188797)))); }); !truthy(t281712) ? t281712 : Value(({ Value t281711 = get(c2_115918, NM(143), SITE(188798)); less(t281711, ({ const Value t281710[] = {s2_115916}; call(G.stamp2_5870, undefined, t281710, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281706, uint32_t(2)); });
(void)({ const Value t281715 = ({ const Value t281714 = s2_115916; Value t281713 = get(t281714, NM(3422), SITE(188799)); if (!truthy(t281713)) { t281713 = Value(array()); set(t281714, NM(3422), t281713, SITE(188800)); } t281713; }); ({ const Value t281716[] = {get(c2_115918, NM(1028), SITE(188801))}; invoke(t281715, NM(2), SITE(188802), t281716, uint32_t(1)); }); });
(void)({ const double t281717 = 0.0; set(c2_115918, NM(1028), Value(t281717), SITE(188803)); t281717; });
return undefined;
}
// drove 175040
Value w20753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115959 = c[0]; Value id_115960 = c[1]; Value t281865 = c[2]; if (t281865.undef()) t281865 = Value(object()); Value trip4_115961 = t281865; 
(void)({ const Value t281866[] = {s2_115959}; call(G.free2_5944, undefined, t281866, uint32_t(1)); });
(void)f5815(s2_115959, id_115960, trip4_115961);
return undefined;
}
// level 175458
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116071 = c[0]; Value v_116072 = c[1]; 
(void)({ const Value t282399[] = {s2_116071}; call(G.free2_5944, undefined, t282399, uint32_t(1)); });
(void)({ const Value t282401 = ({ const Value t282400[] = {Value(num(v_116072)), Value(0.0), Value(4.0)}; call(G.clamp43_5752, undefined, t282400, uint32_t(3)); }); set(s2_116071, NM(677), t282401, SITE(189323)); t282401; });
return undefined;
}
// loanSizes 175484
Value w20816(const Call& c) { (void)c;     Value s2_116102 = c[0]; 
return ({ const Value t282449 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t282450[] = {Value(function(w20817, "", 1, {s2_116102}, 2))}; invoke(t282449, NM(70), SITE(189364), t282450, uint32_t(1)); }); });
}
// function 176740
Value w20952(const Call& c) { (void)c;     Value x_116395 = c[0]; 
return get(x_116395, NM(833), SITE(190615));
}
// function 176740
Value w20954(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value k_116381 = c.fn->held_()[1];  Value j_116397 = c[0]; 
return Value((((((((!(equal(j_116397, TX(3528)) && (less(get(c2_116380, NM(2001), SITE(190617)), Value(75.0), 1) || less(get(c2_116380, NM(2001), SITE(190618)), Value(0.0), 2))) && !(equal(j_116397, TX(3519)) && less(get(c2_116380, NM(2001), SITE(190619)), Value(90.0), 1))) && !truthy(({ const bool t283719 = equal(j_116397, TX(3518)); !t283719 ? Value(t283719) : ({ const bool t283718 = (less(get(c2_116380, NM(2001), SITE(190620)), Value(45.0), 1) || less(get(k_116381, NM(2261), SITE(190621)), Value(100000.0), 1)); t283718 ? Value(t283718) : get(c2_116380, NM(584), SITE(190622)); }); }))) && !truthy(({ const Value t283722 = get(c2_116380, NM(288), SITE(190623)); !truthy(t283722) ? t283722 : ({ const Value t283720 = listed({TX(3528), TX(3519)}); ({ const Value t283721[] = {j_116397}; invoke(t283720, NM(443), SITE(190624), t283721, uint32_t(1)); }); }); }))) && !truthy(({ const Value t283725 = get(c2_116380, NM(662), SITE(190625)); !truthy(t283725) ? t283725 : ({ const Value t283723 = listed({TX(3528), TX(3519)}); ({ const Value t283724[] = {j_116397}; invoke(t283723, NM(443), SITE(190626), t283724, uint32_t(1)); }); }); }))) && !(equal(j_116397, TX(178)) && less(get(c2_116380, NM(2008), SITE(190627)), Value(80.0), 1))) && !(equal(j_116397, TX(3007)) && less(get(c2_116380, NM(2152), SITE(190628)), Value(75.0), 1))) && !(equal(j_116397, TX(2876)) && less(get(c2_116380, NM(2154), SITE(190629)), Value(75.0), 1))));
}
// function 176747
Value w20959(const Call& c) { (void)c;     Value x_116404 = c[0]; 
return get(get(x_116404, NM(779), SITE(190635)), NM(758), SITE(190636));
}
// function 176797
Value w20992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116458 = c.fn->held_()[0];  Value k_116461 = c[0]; 
return ({ const Value t283869 = ({ const Value t283866[] = {k_116461}; call(G.forNew_5849, undefined, t283866, uint32_t(1)); }); !truthy(t283869) ? t283869 : Value(({ Value t283868 = get(element(G.CARS6_5767, k_116461), NM(2178), SITE(190787)); less(t283868, ({ const Value t283867[] = {s2_116458}; call(G.tier_5926, undefined, t283867, uint32_t(1)); }), 2); })); });
}
// function 176822
Value w21014(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value c2_116499 = c[0]; 
return Value(f5778(({ const Value t284069[] = {s2_116497, c2_116499}; call(G.asLeft_6019, undefined, t284069, uint32_t(2)); })));
}
// function 176930
Value w21058(const Call& c) { (void)c;   const Value S44_116576 = c.fn->held_()[0];  Value k_116578 = c[0]; 
return listed({k_116578, element(get(S44_116576, NM(2548), SITE(191195)), k_116578)});
}
// function 177860
Value w21148(const Call& c) { (void)c;   const Value c2_116794 = c.fn->held_()[0];  Value p_116795 = c[0]; 
(void)({ const Value t284875 = p_116795; ({ const Value t284876[] = {Value(0.041), Value(0.0), Value(function(w21149, "", 1, {}, 2))}; invoke(t284875, NM(638), SITE(192046), t284876, uint32_t(3)); }); });
{ double n3_116797 = 0.0;
for (; (n3_116797 < 3.0); (n3_116797 = (n3_116797 + 1.0))) {
{
Value f3_116798 = ({ Value t284878 = get(c2_116794, NM(174), SITE(192047)); f379(t284878, 0.32, n3_116797, Value(3.0), undefined); });
(void)({ const Value t284879 = p_116795; ({ const Value t284880[] = {Value((0.041 + (0.025 * std::sin(({ double t284882 = ({ double t284881 = (num(get(c2_116794, NM(174), SITE(192048))) * 1.6); (t284881 + (n3_116797 * 2.0)); }); (t284882 + (num(f3_116798) * 3.0)); }))))), Value((0.11 + (num(f3_116798) * 0.34))), Value((0.025 + (num(f3_116798) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116798) * M_PI))))}; invoke(t284879, NM(470), SITE(192049), t284880, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178500
Value w21243(const Call& c) { (void)c;     Value q2_117065 = c[0]; 
return get(q2_117065, NM(174), SITE(192719));
}
// function 178863
Value w21310(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117160 = c.fn->held_()[0]; const Value f3_117162 = c.fn->held_()[1]; const Value d_117163 = c.fn->held_()[2]; const double ear_117165 = num(c.fn->held_()[3]);  Value p2_117166 = c[0]; 
return ({ const Value t285829[] = {p2_117166, t_117160, f3_117162, d_117163, Value(1.0), Value(ear_117165)}; call(G.face6_6132, undefined, t285829, uint32_t(6)); });
}
// function 179323
Value w21354(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117285 = num(c.fn->held_()[0]); const double R6_117286 = num(c.fn->held_()[1]);  Value p_117288 = c[0]; 
(void)({ const Value t286138 = p_117288; ({ const Value t286139[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4290)}; invoke(t286138, NM(61), SITE(193087), t286139, uint32_t(5)); }); });
Value l_117290 = ({ const Value t286140 = listed({Value(0.0), Value(M_PI)}); ({ const Value t286141[] = {Value(function(w21356, "", 2, {Value(a2_117285)}, 2))}; invoke(t286140, NM(78), SITE(193088), t286141, uint32_t(1)); }); });
(void)f21355(element(l_117290, 0.0), a2_117285, R6_117286, p_117288);
(void)({ const Value t286142 = p_117288; ({ const Value t286143[] = {Value(0.0), Value(0.0), Value(0.075), TX(16929)}; invoke(t286142, NM(171), SITE(193089), t286143, uint32_t(4)); }); });
(void)({ const Value t286144 = p_117288; ({ const Value t286145[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6116}; invoke(t286144, NM(171), SITE(193090), t286145, uint32_t(4)); }); });
(void)f21355(element(l_117290, 1.0), a2_117285, R6_117286, p_117288);
return undefined;
}
// light4 179819
Value w21492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_117525 = c[0]; Value t286715 = c[1]; if (t286715.undef()) t286715 = Value(0.0); Value lamps4_117526 = t286715; 
Value d_117527 = ({ const Value t286716[] = {({ const Value t286717 = get(s2_117525, NM(633), SITE(193527)); !t286717.none() ? t286717 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286716, uint32_t(1)); }); Value dusk5_117528 = ({ const Value t286718[] = {Value((1.0 - (std::fabs((num(d_117527) - 0.45)) * 2.6)))}; call(G.clamp50_6169, undefined, t286718, uint32_t(1)); }); double grey2_117529 = (truthy(get(s2_117525, NM(729), SITE(193528))) ? 0.7 : 0.0);
return made(SHAPE(2957), {d_117527, dusk5_117528, Value(function(w21493, "dim", 1, {lamps4_117526, d_117527, dusk5_117528}, 2)), ({ const Value t286719[] = {({ const Value t286720[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_117527}; call(G.mixc17_6177, undefined, t286720, uint32_t(3)); }), ({ const Value t286721 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t286722[] = {Value(function(w21495, "", 1, {d_117527}, 2))}; invoke(t286721, NM(16), SITE(193529), t286722, uint32_t(1)); }); }), Value(grey2_117529)}; call(G.mixc17_6177, undefined, t286719, uint32_t(3)); }), ({ const Value t286723[] = {({ const Value t286724[] = {({ const Value t286725[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_117527}; call(G.mixc17_6177, undefined, t286725, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_117528) * (1.0 - grey2_117529)))}; call(G.mixc17_6177, undefined, t286724, uint32_t(3)); }), ({ const Value t286726 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t286727[] = {Value(function(w21496, "", 1, {d_117527}, 2))}; invoke(t286726, NM(16), SITE(193530), t286727, uint32_t(1)); }); }), Value(grey2_117529)}; call(G.mixc17_6177, undefined, t286723, uint32_t(3)); })});
}
// dim 179821
Value w21493(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_117526 = c.fn->held_()[0]; const Value d_117527 = c.fn->held_()[1]; const Value dusk5_117528 = c.fn->held_()[2];  Value c2_117530 = c[0]; Value t286728 = c[1]; if (t286728.undef()) t286728 = Value(1.0); Value a2_117531 = t286728; 
return ({ const Value t286729[] = {({ const Value t286731 = (equal(Value(kindOf(c2_117530)), TX(495)) ? ({ const Value t286730[] = {c2_117530}; call(G.hex13_6179, undefined, t286730, uint32_t(1)); }) : c2_117530); ({ const Value t286732[] = {Value(function(w21494, "", 2, {lamps4_117526, d_117527, dusk5_117528}, 2))}; invoke(t286731, NM(16), SITE(193531), t286732, uint32_t(1)); }); }), a2_117531}; call(G.css11_6178, undefined, t286729, uint32_t(2)); });
}
// function 180950
Value w21593(const Call& c) { (void)c;     Value c2_117796 = c[0]; 
return ({ const Value t287513 = c2_117796; ({ const Value t287514[] = {TX(1538), Value(function(w21594, "", 1, {c2_117796}, 2))}; invoke(t287513, NM(2445), SITE(194115), t287514, uint32_t(2)); }); });
}
// rest4 181094
Value w21607(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181095
Value w21609(const Call& c) { (void)c;     Value q2_117836 = c[0]; 
return Value((equal(element(q2_117836, 2.0), TX(3027)) || equal(element(q2_117836, 2.0), TX(4394))));
}
// function 181201
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117915 = c[0]; 
const Value t287859 = c2_117915; needObject(t287859); Value P15_117916 = get(t287859, NM(892), SITE(194391)); Value x_117917 = add(get(get(get(P15_117916, NM(81), SITE(194392)), NM(1090), SITE(194393)), NM(7), SITE(194394)), Value(0.9)); Value w_117918 = ({ const Value t287860[] = {TX(3155), get(P15_117916, NM(690), SITE(194395)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287860, uint32_t(3)); });
(void)({ const Value t287863 = ({ const Value t287861 = w_117918; ({ const Value t287862[] = {x_117917, Value(1.0)}; invoke(t287861, NM(1136), SITE(194396), t287862, uint32_t(2)); }); }); ({ const Value t287864[] = {Value(1.0)}; invoke(t287863, NM(169), SITE(194397), t287864, uint32_t(1)); }); });
Value t0_117919 = get(w_117918, NM(174), SITE(194398));
(void)({ const Value t287873 = ({ const Value t287871 = ({ const Value t287869 = ({ const Value t287867 = ({ const Value t287865 = w_117918; ({ const Value t287866[] = {TX(286), Value(3.2), made(SHAPE(2968), {TX(1231), made(SHAPE(1090), {listed({Value(0.12), Value(0.34)})})})}; invoke(t287865, NM(1140), SITE(194399), t287866, uint32_t(3)); }); }); ({ const Value t287868[] = {TX(509), Value(0.8)}; invoke(t287867, NM(1140), SITE(194400), t287868, uint32_t(2)); }); }); ({ const Value t287870[] = {TX(1213), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.3))})})}; invoke(t287869, NM(1140), SITE(194401), t287870, uint32_t(3)); }); }); ({ const Value t287872[] = {get(P15_117916, NM(690), SITE(194402)), Value(1.0)}; invoke(t287871, NM(1136), SITE(194403), t287872, uint32_t(2)); }); }); invoke(t287873, NM(101), SITE(194404), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117918, NM(174), SITE(194405)), Value(array()), Value(array()), Value(function(w21641, "at", 1, {w_117918}, 2))});
}
// function 181447
Value w21682(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117981 = c.fn->held_()[0]; const bool truck3_117993 = truthy(c.fn->held_()[1]);  Value p3_118015 = c[0]; 
(void)({ const Value t288181 = p3_118015; ({ const Value t288182[] = {Value(0.0), Value(0.06), Value(0.012), TX(1903)}; invoke(t288181, NM(171), SITE(194571), t288182, uint32_t(4)); }); });
Value D11_118016 = get(get(shop2_117981, NM(779), SITE(194572)), NM(2161), SITE(194573));
if (truck3_117993) {
{
(void)({ const Value t288183 = p3_118015; ({ const Value t288184[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4133), G.INK14_6241, Value(0.01)}; invoke(t288183, NM(61), SITE(194574), t288184, uint32_t(7)); }); });
(void)({ const Value t288185 = p3_118015; ({ const Value t288186[] = {TX(17153), Value(0.0), Value((-0.07)), Value(0.045), TX(17154)}; invoke(t288185, NM(174), SITE(194575), t288186, uint32_t(5)); }); });
}
} else {
if (equal(D11_118016, TX(2748))) {
{
(void)({ const Value t288187 = p3_118015; ({ const Value t288188[] = {TX(17155), TX(17156), G.INK14_6241, Value(0.008)}; invoke(t288187, NM(473), SITE(194576), t288188, uint32_t(4)); }); });
(void)({ const Value t288189 = p3_118015; ({ const Value t288190[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1930), G.INK14_6241, Value(0.02)}; invoke(t288189, NM(61), SITE(194577), t288190, uint32_t(7)); }); });
(void)({ const Value t288191 = p3_118015; ({ const Value t288192[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1930), G.INK14_6241, Value(0.02)}; invoke(t288191, NM(61), SITE(194578), t288192, uint32_t(7)); }); });
}
} else {
if (equal(D11_118016, TX(4700))) {
{
(void)({ const Value t288193 = p3_118015; ({ const Value t288194[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1867), Value(0.014)}; invoke(t288193, NM(117), SITE(194579), t288194, uint32_t(3)); }); });
(void)({ const Value t288195 = p3_118015; ({ const Value t288196[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17157), G.INK14_6241, Value(0.012)}; invoke(t288195, NM(61), SITE(194580), t288196, uint32_t(7)); }); });
(void)({ const Value t288197 = p3_118015; ({ const Value t288198[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1940), G.INK14_6241, Value(0.004)}; invoke(t288197, NM(61), SITE(194581), t288198, uint32_t(7)); }); });
(void)({ const Value t288199 = p3_118015; ({ const Value t288200[] = {TX(17158), Value(0.0), Value((-0.238)), Value(0.045), TX(1916)}; invoke(t288199, NM(174), SITE(194582), t288200, uint32_t(5)); }); });
}
} else {
(void)({ const Value t288201[] = {p3_118015}; call(G.shadesOn_6249, undefined, t288201, uint32_t(1)); });
}
}
}
return undefined;
}
// key 181547
Value w21695(const Call& c) { (void)c;     Value s2_118043 = c[0]; 
return ({ const Value t288307 = listed({TX(4762), Value(Jround(num(get(s2_118043, NM(633), SITE(194638)))))}); invoke(t288307, NM(17), SITE(194639), nullptr, uint32_t(0)); });
}
// at 183544
Value w21912(const Call& c) { (void)c;   const Value h4_118647 = c.fn->held_()[0]; const Value k_118646 = c.fn->held_()[1];  Value t_118650 = c[0]; 
return made(SHAPE(2953), {({ const Value t289606 = h4_118647; ({ const Value t289607[] = {t_118650}; invoke(t289606, NM(81), SITE(195544), t289607, uint32_t(1)); }); }), listed({({ const Value t289608 = k_118646; ({ const Value t289609[] = {t_118650}; invoke(t289608, NM(81), SITE(195545), t289609, uint32_t(1)); }); })})});
}
// say 183838
Value w21981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118792 = c[0]; Value t289958 = c[1]; if (t289958.undef()) t289958 = Value(object()); const Value t289959 = t289958; needObject(t289959); Value t289960 = get(t289959, NM(647), SITE(195847)); if (t289960.undef()) t289960 = TX(3159); Value room9_118793 = t289960; Value t289961 = get(t289959, NM(886), SITE(195848)); if (t289961.undef()) t289961 = Value(1.0); Value gain2_118794 = t289961; Value t289962 = get(t289959, NM(987), SITE(195849)); if (t289962.undef()) t289962 = Value(0.0); Value pan3_118795 = t289962; Value t289963 = get(t289959, NM(1507), SITE(195850)); if (t289963.undef()) t289963 = Value(0.0); Value behind6_118796 = t289963; Value as_118797 = get(t289959, NM(2407), SITE(195851)); Value t289964 = get(t289959, NM(859), SITE(195852)); if (t289964.undef()) t289964 = Value(0.0); Value wait_118798 = t289964; 
Value x_118799 = get(self, NM(2220), SITE(195853)); Value k_118800 = ({ const Value t289965 = self; ({ const Value t289966[] = {id_118792, as_118797}; invoke(t289965, NM(4431), SITE(195854), t289966, uint32_t(2)); }); }); Value g_118801 = ({ const Value t289967 = self; invoke(t289967, NM(886), SITE(195855), nullptr, uint32_t(0)); });
(void)({ const Value t289968 = null; set(self, NM(1771), t289968, SITE(195856)); t289968; });
if (truthy(({ const Value t289986 = ({ const Value t289974 = ({ const Value t289973 = ({ const Value t289972 = ({ const Value t289969 = x_118799; !truthy(t289969) ? t289969 : g_118801; }); !truthy(t289972) ? t289972 : Value(!truthy(({ const Value t289970 = self; ({ const Value t289971[] = {k_118800}; invoke(t289970, NM(84), SITE(195857), t289971, uint32_t(1)); }); }))); }); !truthy(t289973) ? t289973 : get(self, NM(2977), SITE(195858)); }); !truthy(t289974) ? t289974 : Value(!truthy(get(self, NM(16), SITE(195859)))); }); truthy(t289986) ? t289986 : ({ const Value t289985 = ({ const Value t289982 = ({ const Value t289979 = ({ const Value t289978 = ({ Value t289976; t289976 = element(({ const Value t289977 = get(self, NM(16), SITE(195860)); if (t289977.none()) goto L289975; get(t289977, NM(4001), SITE(195861)); }), k_118800); L289975: t289976; }); !truthy(t289978) ? t289978 : x_118799; }); !truthy(t289979) ? t289979 : g_118801; }); !truthy(t289982) ? t289982 : Value(!truthy(({ const Value t289980 = self; ({ const Value t289981[] = {k_118800}; invoke(t289980, NM(84), SITE(195862), t289981, uint32_t(1)); }); }))); }); !truthy(t289985) ? t289985 : Value(({ Value t289984 = get(self, NM(1691), SITE(195863)); less(t289984, ({ const Value t289983 = global(NM(745), SITE(195864)); invoke(t289983, NM(219), SITE(195865), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118802 = ({ Value t289988 = ({ const Value t289987 = global(NM(745), SITE(195866)); invoke(t289987, NM(219), SITE(195867), nullptr, uint32_t(0)); }); add(t289988, Value((num(wait_118798) * 1000.0))); });
(void)({ const Value t289989 = made(SHAPE(3012), {id_118792, made(SHAPE(3013), {room9_118793, gain2_118794, pan3_118795, behind6_118796, as_118797}), at19_118802, add(at19_118802, Value(2000.0))}); set(self, NM(1771), t289989, SITE(195868)); t289989; });
Value p_118803 = ({ Value t289991; t289991 = element(element(({ const Value t289992 = get(self, NM(16), SITE(195869)); if (t289992.none()) goto L289990; get(t289992, NM(4001), SITE(195870)); }), k_118800), 5.0); L289990: t289991; });
if ((!looseEqual(p_118803, null) && !truthy(element(get(self, NM(1141), SITE(195871)), p_118803)))) {
(void)({ const Value t289993 = self; ({ const Value t289994[] = {x_118799, listed({element(get(get(self, NM(16), SITE(195872)), NM(425), SITE(195873)), p_118803)})}; invoke(t289993, NM(834), SITE(195874), t289994, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118799) || !equal(get(x_118799, NM(754), SITE(195875)), TX(14443))) || !truthy(g_118801)) || !less(gain2_118794, Value(0.0), 1)) || !truthy(({ const Value t289995 = self; ({ const Value t289996[] = {k_118800}; invoke(t289995, NM(84), SITE(195876), t289996, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t289998 = listOf(element(get(get(self, NM(16), SITE(195877)), NM(4001), SITE(195878)), k_118800)); Value at19_118804 = element(t289998, 0.0); Value len3_118805 = element(t289998, 1.0); Value t289999 = element(t289998, 5.0); if (t289999.undef()) t289999 = Value(0.0); Value part3_118806 = t289999; Value P15_118807 = element(get(self, NM(4430), SITE(195879)), part3_118806); Value b_118808 = ({ const Value t290000 = x_118799; ({ const Value t290001[] = {get(P15_118807, NM(4430), SITE(195880)), at19_118804, len3_118805}; invoke(t290000, NM(3530), SITE(195881), t290001, uint32_t(3)); }); });
if (!truthy(b_118808)) {
return Value(0.0);
}
Value who3_118809 = ({ const Value t290002 = element(element(get(get(self, NM(16), SITE(195882)), NM(4001), SITE(195883)), k_118800), 6.0); truthy(t290002) ? t290002 : element(id_118792, 0.0); });
(void)({ const Value t290003 = self; ({ const Value t290004[] = {who3_118809}; invoke(t290003, NM(2595), SITE(195884), t290004, uint32_t(1)); }); });
Value s2_118810 = ({ const Value t290005 = x_118799; invoke(t290005, NM(4071), SITE(195885), nullptr, uint32_t(0)); }); Value v_118811 = ({ const Value t290006 = x_118799; invoke(t290006, NM(4066), SITE(195886), nullptr, uint32_t(0)); });
(void)({ const Value t290007 = b_118808; set(s2_118810, NM(1788), t290007, SITE(195887)); t290007; });
(void)({ Value t290012 = get(v_118811, NM(886), SITE(195888)); ({ const double t290011 = ({ Value t290010 = ({ const Value t290008[] = {gain2_118794, Value(0.0), Value(2.0)}; call(G.lim7_6340, undefined, t290008, uint32_t(3)); }); (num(t290010) * (1.0 - (0.35 * num(({ const Value t290009[] = {behind6_118796, Value(0.0), Value(1.0)}; call(G.lim7_6340, undefined, t290009, uint32_t(3)); }))))); }); set(t290012, NM(114), Value(t290011), SITE(195889)); t290011; }); });
Value e_118812 = s2_118810;
if (less(behind6_118796, Value(0.0), 1)) {
{
Value l_118815 = ({ const Value t290013 = x_118799; invoke(t290013, NM(4067), SITE(195890), nullptr, uint32_t(0)); });
(void)({ const Value t290014 = TX(14441); set(l_118815, NM(199), t290014, SITE(195891)); t290014; });
(void)({ Value t290017 = get(l_118815, NM(4068), SITE(195892)); ({ const double t290016 = ((7000.0 * (1.0 - num(({ const Value t290015[] = {behind6_118796, Value(0.0), Value(1.0)}; call(G.lim7_6340, undefined, t290015, uint32_t(3)); })))) + 1300.0); set(t290017, NM(114), Value(t290016), SITE(195893)); t290016; }); });
(void)({ const Value t290018 = s2_118810; ({ const Value t290019[] = {l_118815}; invoke(t290018, NM(4058), SITE(195894), t290019, uint32_t(1)); }); });
(void)(e_118812 = l_118815);
}
}
for (Walk t290020(listed({listed({TX(17296), Value(220.0), element(({ const Value t290022[] = {room9_118793}; call(G.tone2_6346, undefined, t290022, uint32_t(1)); }), 0.0)}), listed({TX(17297), Value(2600.0), element(({ const Value t290023[] = {room9_118793}; call(G.tone2_6346, undefined, t290023, uint32_t(1)); }), 1.0)})})); t290020.next();) { const Value t290021 = listOf(t290020.now()); Value type_118816 = element(t290021, 0.0); Value f3_118817 = element(t290021, 1.0); Value db5_118818 = element(t290021, 2.0);
if (truthy(get(x_118799, NM(4067), SITE(195895)))) {
{
Value l_118819 = ({ const Value t290024 = x_118799; invoke(t290024, NM(4067), SITE(195896), nullptr, uint32_t(0)); });
(void)({ const Value t290025 = type_118816; set(l_118819, NM(199), t290025, SITE(195897)); t290025; });
(void)({ const Value t290026 = f3_118817; set(get(l_118819, NM(4068), SITE(195898)), NM(114), t290026, SITE(195899)); t290026; });
if (truthy(get(l_118819, NM(886), SITE(195900)))) {
{
(void)({ const Value t290027 = db5_118818; set(get(l_118819, NM(886), SITE(195901)), NM(114), t290027, SITE(195902)); t290027; });
if (equal(type_118816, TX(17297))) {
(void)({ const Value t290028 = self; ({ const Value t290029[] = {get(l_118819, NM(886), SITE(195903)), db5_118818, add(get(x_118799, NM(4048), SITE(195904)), Value(Jmax(0.0, num(wait_118798)))), len3_118805}; invoke(t290028, NM(610), SITE(195905), t290029, uint32_t(4)); }); });
}
}
}
(void)({ const Value t290030 = e_118812; ({ const Value t290031[] = {l_118819}; invoke(t290030, NM(4058), SITE(195906), t290031, uint32_t(1)); }); });
(void)(e_118812 = l_118819);
}
}
}
(void)({ const Value t290032 = e_118812; ({ const Value t290033[] = {v_118811}; invoke(t290032, NM(4058), SITE(195907), t290033, uint32_t(1)); }); });
Value to2_118813 = ({ const Value t290034 = self; ({ const Value t290035[] = {room9_118793}; invoke(t290034, NM(647), SITE(195908), t290035, uint32_t(1)); }); });
if (truthy(get(x_118799, NM(4076), SITE(195909)))) {
{
Value p_118820 = ({ const Value t290036 = x_118799; invoke(t290036, NM(4076), SITE(195910), nullptr, uint32_t(0)); });
(void)({ Value t290039 = get(p_118820, NM(987), SITE(195911)); ({ const double t290038 = (num(({ const Value t290037[] = {pan3_118795, Value((-1.0)), Value(1.0)}; call(G.lim7_6340, undefined, t290037, uint32_t(3)); })) * 0.7); set(t290039, NM(114), Value(t290038), SITE(195912)); t290038; }); });
(void)({ const Value t290040 = v_118811; ({ const Value t290041[] = {p_118820}; invoke(t290040, NM(4058), SITE(195913), t290041, uint32_t(1)); }); });
(void)({ const Value t290042 = p_118820; ({ const Value t290043[] = {get(self, NM(845), SITE(195914))}; invoke(t290042, NM(4058), SITE(195915), t290043, uint32_t(1)); }); });
}
} else {
(void)({ const Value t290044 = v_118811; ({ const Value t290045[] = {get(self, NM(845), SITE(195916))}; invoke(t290044, NM(4058), SITE(195917), t290045, uint32_t(1)); }); });
}
(void)({ const Value t290046 = v_118811; ({ const Value t290047[] = {to2_118813}; invoke(t290046, NM(4058), SITE(195918), t290047, uint32_t(1)); }); });
Value q2_118814 = made(SHAPE(3014), {s2_118810, v_118811});
(void)({ const Value t290048 = get(self, NM(220), SITE(195919)); ({ const Value t290049[] = {who3_118809, q2_118814}; invoke(t290048, NM(76), SITE(195920), t290049, uint32_t(2)); }); });
(void)({ const Value t290050 = Value(function(w21982, "", 0, {who3_118809, q2_118814, v_118811, self}, 2)); set(s2_118810, NM(4078), t290050, SITE(195921)); t290050; });
(void)({ const Value t290051 = s2_118810; ({ const Value t290052[] = {(less(wait_118798, Value(0.0), 1) ? add(get(x_118799, NM(4048), SITE(195922)), wait_118798) : Value(0.0))}; invoke(t290051, NM(1148), SITE(195923), t290052, uint32_t(1)); }); });
return len3_118805;
}
 catch (Thrown& t289997) { (void)t289997; Value e_118821 = t289997.v;
(void)({ const Value t290053 = global(NM(2510), SITE(195924)); ({ const Value t290054[] = {TX(14560), id_118792, e_118821}; invoke(t290053, NM(32), SITE(195925), t290054, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 184136
Value w22010(const Call& c) { (void)c;   const Value I2_118862 = c.fn->held_()[0];  Value a2_118882 = c[0]; Value b_118883 = c[1]; 
return Value(({ Value t290261 = get(element(I2_118862, a2_118882), NM(4051), SITE(196118)); (num(t290261) - num(get(element(I2_118862, b_118883), NM(4051), SITE(196119)))); }));
}
// function 184184
Value w22020(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118913 = c[0]; 
return add(v_118913, get(self, NM(1143), SITE(196158)));
}
// function 184818
Value w22106(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119183 = c[0]; 
return f6094(p2_119183, G23_119141, Value(up6_119149), Value(false));
}
// function 185143
Value w22181(const Call& c) { (void)c;   const Value id_119377 = c.fn->held_()[0];  Value c3_119392 = c[0]; 
return Value(({ Value t292123 = get(c3_119392, NM(80), SITE(197962)); equal(t292123, Value(num(id_119377))); }));
}
// trophy 185544
Value w22249(const Call& c) { Globals& G = *now_; (void)c;     Value p_119555 = c[0]; Value h4_119556 = c[1]; Value t292404 = c[2]; if (t292404.undef()) t292404 = Value(object()); Value o_119557 = t292404; 
(void)({ const Value t292405 = p_119555; ({ const Value t292406[] = {Value(((-0.2) * num(h4_119556))), Value(0.0), Value((0.4 * num(h4_119556))), Value((0.16 * num(h4_119556))), TX(4568), G.INK16_6411, Value(0.006)}; invoke(t292405, NM(61), SITE(198221), t292406, uint32_t(7)); }); });
(void)({ const Value t292407 = p_119555; ({ const Value t292408[] = {Value(((-0.13) * num(h4_119556))), Value((0.05 * num(h4_119556))), Value((0.26 * num(h4_119556))), Value((0.07 * num(h4_119556))), TX(4162), Value(0.0)}; invoke(t292407, NM(61), SITE(198222), t292408, uint32_t(6)); }); });
(void)({ const Value t292409 = p_119555; ({ const Value t292410[] = {Value(((-0.045) * num(h4_119556))), Value((0.16 * num(h4_119556))), Value((0.09 * num(h4_119556))), Value((0.16 * num(h4_119556))), TX(17049), G.INK16_6411, Value(0.005)}; invoke(t292409, NM(61), SITE(198223), t292410, uint32_t(7)); }); });
for (Walk t292411(listed({Value((-1.0)), Value(1.0)})); t292411.next();) { Value d_119558 = t292411.now();
(void)({ const Value t292412 = p_119555; ({ const Value t292413[] = {Value(((num(d_119558) * 0.25) * num(h4_119556))), Value((0.62 * num(h4_119556))), Value((0.11 * num(h4_119556))), Value(0.0), G.TAU82_6407, TX(4162), Value((0.035 * num(h4_119556)))}; invoke(t292412, NM(275), SITE(198224), t292413, uint32_t(7)); }); });
}
(void)({ const Value t292414 = p_119555; ({ const Value t292415[] = {glue({TX(89), Value(((-0.27) * num(h4_119556))), TX(67), Value((0.86 * num(h4_119556))), TX(393), Value(((-0.26) * num(h4_119556))), TX(67), Value((0.34 * num(h4_119556))), TX(17127), Value((0.31 * num(h4_119556))), TX(393), Value((0.26 * num(h4_119556))), TX(67), Value((0.34 * num(h4_119556))), TX(67), Value((0.27 * num(h4_119556))), TX(67), Value((0.86 * num(h4_119556))), TX(4008)}), ({ const Value t292416 = p_119555; ({ const Value t292417[] = {Value(((-0.27) * num(h4_119556))), Value(0.0), Value((0.27 * num(h4_119556))), Value(0.0), listed({Value(0.0), TX(17047)}), listed({Value(0.35), TX(17396)}), listed({Value(0.6), TX(17395)}), listed({Value(1.0), TX(17047)})}; invoke(t292416, NM(127), SITE(198225), t292417, uint32_t(8)); }); })}; invoke(t292414, NM(473), SITE(198226), t292415, uint32_t(2)); }); });
(void)({ const Value t292418 = p_119555; ({ const Value t292419[] = {({ const Value t292420 = get(o_119557, NM(39), SITE(198227)); truthy(t292420) ? t292420 : TX(4905); }), Value(0.0), Value((0.52 * num(h4_119556))), Value((0.17 * num(h4_119556))), TX(17050), TX(11), Value(600.0)}; invoke(t292418, NM(174), SITE(198228), t292419, uint32_t(7)); }); });
if (!truthy(get(o_119557, NM(137), SITE(198229)))) {
(void)({ const Value t292421 = p_119555; ({ const Value t292422[] = {Value(0.0), Value((0.86 * num(h4_119556))), Value(function(w22250, "", 1, {h4_119556}, 2))}; invoke(t292421, NM(638), SITE(198230), t292422, uint32_t(3)); }); });
}
return undefined;
}
// spots 186358
Value w22360(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119969 = c[0]; 
return ({ const Value t293382 = get(c2_119969, NM(473), SITE(198810)); Value t293381 = get(t293382, NM(1037), SITE(198808)); if (!truthy(t293381)) { t293381 = ({ const Value t293383[] = {get(c2_119969, NM(473), SITE(198811))}; call(G.place7_6478, undefined, t293383, uint32_t(1)); }); set(t293382, NM(1037), t293381, SITE(198809)); } t293381; });
}
// function 186415
Value w22369(const Call& c) { (void)c;     Value q2_120009 = c[0]; 
return ({ Value t293506 = get(q2_120009, NM(302), SITE(198884)); add(t293506, Value((num(lengthOf(get(q2_120009, NM(1510), SITE(198885)), SITE(198886))) * 0.28))); });
}
// truck2 186487
Value w22385(const Call& c) { Globals& G = *now_; (void)c;     Value p_120058 = c[0]; Value o_120059 = c[1]; 
const Value t293623 = o_120059; needObject(t293623); Value lift6_120060 = get(t293623, NM(898), SITE(198958)); Value roll6_120061 = get(t293623, NM(374), SITE(198959)); Value Y_120062 = TX(17550);
(void)({ const Value t293624 = p_120058; ({ const Value t293625[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t293624, NM(239), SITE(198960), t293625, uint32_t(4)); }); });
(void)({ const Value t293626 = p_120058; ({ const Value t293627[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17551)}; invoke(t293626, NM(61), SITE(198961), t293627, uint32_t(5)); }); });
(void)({ const Value t293628 = p_120058; ({ const Value t293629[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_120060, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198962)))) + 0.32)), Value((num(lift6_120060) - 0.02))})}), TX(1843), Value(0.1)}; invoke(t293628, NM(496), SITE(198963), t293629, uint32_t(3)); }); });
(void)({ const Value t293630 = p_120058; ({ const Value t293631[] = {Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198964)))) - 0.36)), Value((num(lift6_120060) - 0.07)), Value(0.7), Value(0.07), TX(17552)}; invoke(t293630, NM(61), SITE(198965), t293631, uint32_t(5)); }); });
(void)({ const Value t293632 = p_120058; ({ const Value t293633[] = {listed({listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198966)))) + 0.28)), lift6_120060}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198967)))) + 0.36)), add(lift6_120060, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198968)))) + 0.42)), add(lift6_120060, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198969)))) + 0.36)), Value((num(lift6_120060) - 0.05))})}), TX(17552)}; invoke(t293632, NM(124), SITE(198970), t293633, uint32_t(2)); }); });
(void)({ const Value t293634 = p_120058; ({ const Value t293635[] = {listed({listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198971)))) - 0.28)), lift6_120060}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198972)))) - 0.37)), add(lift6_120060, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198973)))) - 0.42)), add(lift6_120060, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198974)))) - 0.36)), Value((num(lift6_120060) - 0.05))})}), TX(17552)}; invoke(t293634, NM(124), SITE(198975), t293635, uint32_t(2)); }); });
(void)({ const Value t293636 = p_120058; ({ const Value t293637[] = {TX(17553), Y_120062}; invoke(t293636, NM(473), SITE(198976), t293637, uint32_t(2)); }); });
(void)({ const Value t293638 = p_120058; ({ const Value t293639[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17554), Value(0.02)}; invoke(t293638, NM(117), SITE(198977), t293639, uint32_t(3)); }); });
for (Walk t293640(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t293640.next();) { const Value t293641 = listOf(t293640.now()); Value a2_120068 = element(t293641, 0.0); Value w_120069 = element(t293641, 1.0);
{
(void)({ const Value t293642 = p_120058; ({ const Value t293643[] = {a2_120068, Value(0.92), w_120069, Value(0.38), TX(17555), TX(17556), Value(0.02), Value(0.012)}; invoke(t293642, NM(61), SITE(198978), t293643, uint32_t(8)); }); });
(void)({ const Value t293644 = p_120058; ({ const Value t293645[] = {Value((num(add(a2_120068, Value((num(w_120069) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17557), Value(0.0)}; invoke(t293644, NM(61), SITE(198979), t293645, uint32_t(6)); }); });
}
}
(void)({ const Value t293646 = p_120058; ({ const Value t293647[] = {TX(17558), TX(17559), Value(0.0)}; invoke(t293646, NM(473), SITE(198980), t293647, uint32_t(3)); }); });
(void)({ const Value t293648 = p_120058; ({ const Value t293649[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1843), Value(0.14)}; invoke(t293648, NM(496), SITE(198981), t293649, uint32_t(3)); }); });
(void)({ const Value t293650 = p_120058; ({ const Value t293651[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t293650, NM(496), SITE(198982), t293651, uint32_t(3)); }); });
(void)({ const Value t293652 = p_120058; ({ const Value t293653[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t293652, NM(496), SITE(198983), t293653, uint32_t(3)); }); });
(void)({ const Value t293654 = p_120058; ({ const Value t293655[] = {Value(0.15), Value(2.42), Value(0.1), TX(1843)}; invoke(t293654, NM(171), SITE(198984), t293655, uint32_t(4)); }); });
(void)({ const Value t293656 = p_120058; ({ const Value t293657[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4646), Value(0.022)}; invoke(t293656, NM(117), SITE(198985), t293657, uint32_t(3)); }); });
(void)({ const Value t293658 = p_120058; ({ const Value t293659[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t293658, NM(275), SITE(198986), t293659, uint32_t(7)); }); });
(void)({ const Value t293660 = p_120058; ({ const Value t293661[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t293660, NM(61), SITE(198987), t293661, uint32_t(7)); }); });
(void)({ const Value t293662 = p_120058; ({ const Value t293663[] = {TX(17560), Y_120062}; invoke(t293662, NM(473), SITE(198988), t293663, uint32_t(2)); }); });
(void)({ const Value t293664 = p_120058; ({ const Value t293665[] = {TX(17561), TX(17562)}; invoke(t293664, NM(473), SITE(198989), t293665, uint32_t(2)); }); });
(void)({ const Value t293666 = p_120058; ({ const Value t293667[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17563), Value(0.018)}; invoke(t293666, NM(117), SITE(198990), t293667, uint32_t(3)); }); });
(void)({ const Value t293668 = p_120058; ({ const Value t293669[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4617), Value(0.0)}; invoke(t293668, NM(61), SITE(198991), t293669, uint32_t(6)); }); });
(void)({ const Value t293670 = p_120058; ({ const Value t293671[] = {TX(17564), Value(4.4), Value(1.2), Value(0.19), TX(17565)}; invoke(t293670, NM(174), SITE(198992), t293671, uint32_t(5)); }); });
(void)({ const Value t293672 = p_120058; ({ const Value t293673[] = {TX(17566), Value(4.4), Value(1.03), Value(0.11), TX(17565), TX(11), Value(600.0)}; invoke(t293672, NM(174), SITE(198993), t293673, uint32_t(7)); }); });
(void)({ const Value t293674 = p_120058; ({ const Value t293675[] = {TX(17567), TX(17559), Value(0.0)}; invoke(t293674, NM(473), SITE(198994), t293675, uint32_t(3)); }); });
(void)({ const Value t293676 = p_120058; ({ const Value t293677[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t293676, NM(61), SITE(198995), t293677, uint32_t(7)); }); });
(void)({ const Value t293678 = p_120058; ({ const Value t293679[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_120059, NM(98), SITE(198996))) ? TX(17568) : TX(4783)), Value(1.0), Value(0.03)}; invoke(t293678, NM(61), SITE(198997), t293679, uint32_t(7)); }); });
(void)({ const Value t293680 = p_120058; ({ const Value t293681[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17569), Value(0.0)}; invoke(t293680, NM(61), SITE(198998), t293681, uint32_t(6)); }); });
(void)({ const Value t293682 = p_120058; ({ const Value t293683[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t293682, NM(61), SITE(198999), t293683, uint32_t(5)); }); });
(void)({ const Value t293684 = p_120058; ({ const Value t293685[] = {TX(17570), TX(17571)}; invoke(t293684, NM(473), SITE(199000), t293685, uint32_t(2)); }); });
(void)({ const Value t293686 = p_120058; ({ const Value t293687[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_120059, NM(98), SITE(199001))) ? TX(6089) : TX(4133)), Value(0.0)}; invoke(t293686, NM(61), SITE(199002), t293687, uint32_t(6)); }); });
(void)f22386(get(G.TRUCK2_6486, NM(148), SITE(199003)), Value(1.0), p_120058, roll6_120061);
(void)f22386(get(G.TRUCK2_6486, NM(149), SITE(199004)), undefined, p_120058, roll6_120061);
return undefined;
}
// function 186722
Value w22414(const Call& c) { (void)c;     Value u_120167 = c[0]; 
return listed({Value((0.032 - (num(u_120167) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_120167) * 5.0)))))});
}
// function 187954
Value w22565(const Call& c) { (void)c;   const Value q2_120802 = c.fn->held_()[0];  Value o2_120809 = c[0]; 
return ({ const Value t295736 = o2_120809; ({ const Value t295737[] = {get(q2_120802, NM(532), SITE(200709)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120802, NM(1232), SITE(200710))})}; invoke(t295736, NM(1146), SITE(200711), t295737, uint32_t(5)); }); });
}
// draw 188399
Value w22625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(201122)))) {
(void)({ const Value t296380 = self; invoke(t296380, NM(4471), SITE(201123), nullptr, uint32_t(0)); });
}
const Value t296381 = self; needObject(t296381); Value x_121083 = get(t296381, NM(7), SITE(201124)); Value k_121084 = get(t296381, NM(152), SITE(201125)); Value P15_121085 = get(t296381, NM(892), SITE(201126)); Value t_121086 = get(t296381, NM(174), SITE(201127)); Value p_121087 = ({ const Value t296382[] = {x_121083, k_121084}; construct(G.Pen7_6543, t296382, uint32_t(2)); }); Value live3_121088 = get(self, NM(1141), SITE(201128)); Value arm3_121089 = (truthy(live3_121088) ? ({ const Value t296383 = self; invoke(t296383, NM(270), SITE(201129), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t296384 = true; set(p_121087, NM(285), Value(t296384), SITE(201130)); t296384; });
(void)({ const Value t296385 = x_121083; ({ const Value t296386[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296385, NM(118), SITE(201131), t296386, uint32_t(6)); }); });
(void)({ const Value t296387 = TX(493); set(x_121083, NM(468), t296387, SITE(201132)); t296387; });
(void)({ const Value t296388 = self; ({ const Value t296389[] = {x_121083}; invoke(t296388, NM(1402), SITE(201133), t296389, uint32_t(1)); }); });
(void)({ const Value t296390 = x_121083; ({ const Value t296391[] = {get(self, NM(456), SITE(201134)), Value(0.0), Value(0.0)}; invoke(t296390, NM(47), SITE(201135), t296391, uint32_t(3)); }); });
(void)({ const Value t296392 = p_121087; ({ const Value t296393[] = {Value(0.0), get(self, NM(368), SITE(201136)), Value(function(w22626, "", 1, {P15_121085, live3_121088, t_121086, arm3_121089, self}, 2))}; invoke(t296392, NM(81), SITE(201137), t296393, uint32_t(3)); }); });
(void)({ const Value t296394 = TX(2070); set(x_121083, NM(468), t296394, SITE(201138)); t296394; });
(void)({ const Value t296395 = x_121083; ({ const Value t296396[] = {get(self, NM(189), SITE(201139)), Value(0.0), Value(0.0)}; invoke(t296395, NM(47), SITE(201140), t296396, uint32_t(3)); }); });
(void)({ const Value t296397 = TX(493); set(x_121083, NM(468), t296397, SITE(201141)); t296397; });
return undefined;
}
// function 188422
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121096 = c[0]; 
(void)({ const Value t296429 = p3_121096; ({ const Value t296430[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17831), G.INK20_6545, Value(0.001), Value(0.0014)}; invoke(t296429, NM(61), SITE(201175), t296430, uint32_t(8)); }); });
(void)({ const Value t296431 = p3_121096; ({ const Value t296432[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17680), G.INK20_6545, Value(0.0012)}; invoke(t296431, NM(124), SITE(201176), t296432, uint32_t(4)); }); });
(void)({ const Value t296433 = p3_121096; ({ const Value t296434[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17832), Value(0.0)}; invoke(t296433, NM(124), SITE(201177), t296434, uint32_t(3)); }); });
return undefined;
}
// pumpAt 188540
Value w22648(const Call& c) { Globals& G = *now_; (void)c;     Value p_121200 = c[0]; Value a2_121201 = c[1]; Value n3_121202 = c[2]; Value t296566 = c[3]; if (t296566.undef()) t296566 = Value((G.BACK7_6571 - 0.06)); Value y_121203 = t296566; 
return ({ const Value t296567 = p_121200; ({ const Value t296568[] = {a2_121201, y_121203, Value(function(w22649, "", 1, {n3_121202}, 2))}; invoke(t296567, NM(638), SITE(201227), t296568, uint32_t(3)); }); });
}
// function 188661
Value w22664(const Call& c) { Globals& G = *now_; (void)c;   const double w_121273 = num(c.fn->held_()[0]); const Value k_121271 = c.fn->held_()[1];  Value p2_121283 = c[0]; 
double W9_121284 = (w_121273 / num(k_121271));
{ double i_121285 = 0.0;
for (; (i_121285 < 15.0); (i_121285 = (i_121285 + 1.0))) {
{
double a2_121286 = (0.3 + ((W9_121284 - 0.6) * num(({ const Value t296802[] = {Value(i_121285), Value(2.0)}; call(G.hash_268, undefined, t296802, uint32_t(2)); })))); double l_121287 = (0.25 + (0.7 * num(({ const Value t296803[] = {Value(i_121285), Value(3.0)}; call(G.hash_268, undefined, t296803, uint32_t(2)); }))));
(void)({ const Value t296804 = p2_121283; ({ const Value t296805[] = {listed({listed({Value(a2_121286), Value(0.05)}), listed({Value((a2_121286 + (0.16 * (num(({ const Value t296806[] = {Value(i_121285), Value(4.0)}; call(G.hash_268, undefined, t296806, uint32_t(2)); })) - 0.5)))), Value(l_121287)})}), (truthy(Jmod(i_121285, 2.0)) ? TX(17891) : TX(17892)), Value(0.025)}; invoke(t296804, NM(117), SITE(201326), t296805, uint32_t(3)); }); });
}
} }
(void)({ const Value t296807 = p2_121283; ({ const Value t296808[] = {Value(0.0), Value(0.02), Value(W9_121284), Value(0.02), TX(17893), Value(0.0)}; invoke(t296807, NM(61), SITE(201327), t296808, uint32_t(6)); }); });
return undefined;
}
// function 188806
Value w22678(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121333 = truthy(c.fn->held_()[0]); const double hit3_121335 = num(c.fn->held_()[1]); const Value on14_121334 = c.fn->held_()[2];  Value p3_121338 = c[0]; 
(void)({ const Value t296983 = p3_121338; ({ const Value t296984[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17922), G.INK21_6567, Value(0.01)}; invoke(t296983, NM(61), SITE(201390), t296984, uint32_t(7)); }); });
(void)({ const Value t296985 = p3_121338; ({ const Value t296986[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17884), Value(0.0)}; invoke(t296985, NM(61), SITE(201391), t296986, uint32_t(6)); }); });
(void)({ const Value t296987 = p3_121338; ({ const Value t296988[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_121333 ? TX(17923) : TX(17915)), Value(0.0)}; invoke(t296987, NM(171), SITE(201392), t296988, uint32_t(5)); }); });
(void)({ const Value t296989 = p3_121338; ({ const Value t296990[] = {Value(0.0), Value((hit3_121335 * (-0.008))), Value(function(w22679, "", 1, {Value(dead2_121333), on14_121334}, 2))}; invoke(t296989, NM(638), SITE(201393), t296990, uint32_t(3)); }); });
return undefined;
}
// function 188810
Value w22679(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121333 = truthy(c.fn->held_()[0]); const Value on14_121334 = c.fn->held_()[1];  Value p4_121339 = c[0]; 
(void)({ const Value t296991 = p4_121339; ({ const Value t296992[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t296993 = p4_121339; ({ const Value t296994[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17924)}), listed({Value(1.0), TX(17925)})}; invoke(t296993, NM(127), SITE(201394), t296994, uint32_t(6)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296991, NM(61), SITE(201395), t296992, uint32_t(7)); }); });
(void)({ const Value t296995 = p4_121339; ({ const Value t296996[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_121333 ? TX(17926) : TX(17927)), G.INK21_6567, Value(0.03)}; invoke(t296995, NM(61), SITE(201396), t296996, uint32_t(7)); }); });
if (!dead2_121333) {
{
(void)({ const Value t296997 = p4_121339; ({ const Value t296998[] = {TX(17928), Value(0.28), Value(0.3), Value(0.11), TX(17929), TX(11), Value(600.0)}; invoke(t296997, NM(174), SITE(201397), t296998, uint32_t(7)); }); });
(void)({ const Value t296999 = p4_121339; ({ const Value t297000[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17930), Value(0.0)}; invoke(t296999, NM(61), SITE(201398), t297000, uint32_t(6)); }); });
}
} else {
if (less(on14_121334, Value(0.0), 1)) {
(void)({ const Value t297001 = p4_121339; ({ const Value t297002[] = {Value((0.28 - (0.18 * num(on14_121334)))), Value(0.33), Value((0.36 * num(on14_121334))), Value(0.008), TX(17931), Value(0.0)}; invoke(t297001, NM(61), SITE(201399), t297002, uint32_t(6)); }); });
}
}
(void)({ const Value t297003 = p4_121339; ({ const Value t297004[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5764), Value(0.02)}; invoke(t297003, NM(117), SITE(201400), t297004, uint32_t(3)); }); });
return undefined;
}
// live 189690
Value w22828(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121710 = c.fn->held_()[0];  Value p_121711 = c[0]; Value t_121712 = c[1]; 
Value u_121713 = ({ const Value t298063[] = {t_121712, Value(3.0), Value(3.7)}; call(G.st5_6524, undefined, t298063, uint32_t(3)); });
if (less(t_121712, Value(2.2), 0)) {
(void)({ const Value t298064[] = {p_121711, t_121712, TX(3052), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6578, undefined, t298064, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_121710, NM(2161), SITE(201804)), TX(770)) && !equal(get(q2_121710, NM(2161), SITE(201805)), TX(4700)))) {
(void)({ const Value t298065 = p_121711; ({ const Value t298066[] = {Value(1.9), Value(0.74), Value(function(w22829, "", 1, {}, 2))}; invoke(t298065, NM(638), SITE(201806), t298066, uint32_t(3)); }); });
}
(void)({ const Value t298067[] = {p_121711, Value(2.0), TX(3052), made(SHAPE(3118), {t_121712, made(SHAPE(1734), {listed({({ const Value t298068[] = {Value(0.08), Value(0.46), u_121713}; call(G.mix37_6569, undefined, t298068, uint32_t(3)); }), ({ const Value t298069[] = {Value((-0.46)), Value((-0.16)), u_121713}; call(G.mix37_6569, undefined, t298069, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_121713)))), Value(0.03)})})}; call(G.man2_6577, undefined, t298067, uint32_t(4)); });
}
}
(void)({ const Value t298070[] = {p_121711, Value(3.35), TX(3155), made(SHAPE(3101), {add(t_121712, Value(1.0)), Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t298070, uint32_t(4)); });
if (less(u_121713, Value(0.2), 1)) {
(void)({ const Value t298071 = p_121711; ({ const Value t298072[] = {add(Value((2.0 + 0.03)), ({ const Value t298073[] = {Value(0.08), Value(0.46), u_121713}; call(G.mix37_6569, undefined, t298073, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t298074[] = {Value((-0.46)), Value((-0.16)), u_121713}; call(G.mix37_6569, undefined, t298074, uint32_t(3)); }))) - 0.03)), Value(function(w22830, "", 1, {t_121712}, 2))}; invoke(t298071, NM(638), SITE(201807), t298072, uint32_t(3)); }); });
}
return undefined;
}
// kitchen 190570
Value w22944(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6652, undefined, nullptr, uint32_t(0));
}
// tape 190648
Value w22960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299109[] = {Value(1.7), Value(0.1), Value(function(w22961, "", 4, {}, 2)), made(SHAPE(3142), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18240), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6665, undefined, t299109, uint32_t(4)); });
}
// FAR15 191444
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value p_122461 = c[0]; Value w_122462 = c[1]; Value h4_122463 = c[2]; Value t300111 = c[3]; if (t300111.undef()) t300111 = Value(object()); Value o_122464 = t300111; 
double y_122465 = (num(h4_122463) * num(({ const Value t300112 = get(o_122464, NM(8), SITE(202806)); !t300112.none() ? t300112 : Value(0.4); }))); Value k_122466 = ({ const Value t300113 = get(o_122464, NM(152), SITE(202807)); truthy(t300113) ? t300113 : Value(0.36); });
(void)({ Arr* t300114 = array(4); t300114->push(p_122461); t300114->push(w_122462); t300114->push(h4_122463); spread(t300114, ({ const Value t300115 = get(o_122464, NM(544), SITE(202808)); truthy(t300115) ? t300115 : listed({TX(18196), TX(18197)}); })); const Value t300114r = call(G.night10_6586, undefined, t300114->a, uint32_t(t300114->n)); keep(t300114); t300114r; });
if (truthy(get(o_122464, NM(2525), SITE(202809)))) {
(void)({ const Value t300116[] = {p_122461, w_122462, h4_122463, Value((y_122465 + 0.3)), get(o_122464, NM(2525), SITE(202810))}; call(G.stars_6634, undefined, t300116, uint32_t(5)); });
}
if (truthy(get(o_122464, NM(501), SITE(202811)))) {
(void)({ const Value t300117 = p_122461; ({ const Value t300118[] = {Value((num(element(get(o_122464, NM(501), SITE(202812)), 0.0)) * num(w_122462))), add(Value(y_122465), element(get(o_122464, NM(501), SITE(202813)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t300117, NM(470), SITE(202814), t300118, uint32_t(5)); }); });
}
(void)({ const Value t300119 = p_122461; ({ const Value t300120[] = {Value(0.0), Value(y_122465), Value(function(w23088, "", 1, {w_122462, k_122466, o_122464}, 2)), Value(0.0), k_122466}; invoke(t300119, NM(638), SITE(202815), t300120, uint32_t(5)); }); });
(void)({ const Value t300121 = p_122461; ({ const Value t300122[] = {Value((-0.1)), Value((-0.2)), add(w_122462, Value(0.2)), Value((y_122465 + 0.22)), ({ const Value t300123 = get(o_122464, NM(57), SITE(202816)); truthy(t300123) ? t300123 : TX(17858); }), Value(0.0)}; invoke(t300121, NM(61), SITE(202817), t300122, uint32_t(6)); }); });
if (!equal(get(o_122464, NM(670), SITE(202818)), Value(0.0))) {
{
(void)({ const Value t300124 = p_122461; ({ const Value t300125[] = {listed({listed({Value((-0.1)), Value((y_122465 - 0.05))}), listed({add(w_122462, Value(0.1)), Value((y_122465 - 0.02))}), listed({add(w_122462, Value(0.1)), Value((y_122465 - 0.2))}), listed({Value((-0.1)), Value((y_122465 - 0.3))})}), ({ const Value t300126 = get(o_122464, NM(670), SITE(202819)); truthy(t300126) ? t300126 : TX(18198); }), Value(0.0)}; invoke(t300124, NM(124), SITE(202820), t300125, uint32_t(3)); }); });
(void)({ const Value t300127 = p_122461; ({ const Value t300128[] = {listed({listed({Value((-0.1)), Value((y_122465 - 0.05))}), listed({add(w_122462, Value(0.1)), Value((y_122465 - 0.02))})}), TX(18199), Value(0.008)}; invoke(t300127, NM(117), SITE(202821), t300128, uint32_t(3)); }); });
}
}
return undefined;
}
// function 192244
Value w23264(const Call& c) { Globals& G = *now_; (void)c;     Value p_123026 = c[0]; Value w_123027 = c[1]; Value h4_123028 = c[2]; 
(void)({ const Value t301429[] = {p_123026, w_123027, h4_123028, made(SHAPE(3219), {Value(0.5), Value(0.12)})}; call(G.FAR15_6674, undefined, t301429, uint32_t(4)); });
return undefined;
}
// from4 192527
Value f23303(Value lines7_123151, Value at19_123152, Value name_123146, Value l_123149) { 
for (Walk t301836(lines7_123151); t301836.next();) { Value q2_123153 = t301836.now();
if (equal(element(q2_123153, 0.0), TX(248))) {
(void)(at19_123152 = element(q2_123153, 1.0));
} else {
if (truthy(({ const Value t301837 = element(q2_123153, 0.0); !truthy(t301837) ? t301837 : Value(equal(at19_123152, name_123146)); }))) {
(void)({ const Value t301838 = l_123149; ({ const Value t301839[] = {element(q2_123153, 0.0)}; invoke(t301838, NM(307), SITE(203784), t301839, uint32_t(1)); }); });
}
}
}
return undefined;
}
// heard 192553
Value w23307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123161 = c[0]; 
Value h4_123162 = get(self, NM(140), SITE(203830));
(void)({ Value t301862; t301862 = ({ const Value t301863 = get(get(self, NM(3876), SITE(203831)), NM(2398), SITE(203832)); if (t301863.none()) goto L301861; ({ const Value t301864[] = {q2_123161}; invoke(t301863, NM(159), SITE(203833), t301864, uint32_t(1)); }); }); L301861: t301862; });
return glue({TX(18651), ({ const Value t301865[] = {get(q2_123161, NM(2237), SITE(203834))}; call(h4_123162, undefined, t301865, uint32_t(1)); }), TX(2965), ({ const Value t301868 = ({ const Value t301866 = get(q2_123161, NM(210), SITE(203835)); ({ const Value t301867[] = {Value(function(w23308, "", 1, {h4_123162}, 2))}; invoke(t301866, NM(16), SITE(203836), t301867, uint32_t(1)); }); }); ({ const Value t301869[] = {TX(2)}; invoke(t301868, NM(17), SITE(203837), t301869, uint32_t(1)); }); }), TX(2849)});
}
// wheel6 193308
Value f23459(Value a2_123661, double r4_123662, Value c2_123663, Value p_123653, double s2_123655) { Globals& G = *now_; if (missing(c2_123663)) c2_123663 = TX(4471); 
(void)({ const Value t303072 = p_123653; ({ const Value t303073[] = {a2_123661, Value(r4_123662), Value(r4_123662), TX(18856), G.INK23_6705, Value(0.012)}; invoke(t303072, NM(171), SITE(204690), t303073, uint32_t(6)); }); });
(void)({ const Value t303074 = p_123653; ({ const Value t303075[] = {a2_123661, Value(r4_123662), Value((r4_123662 * 0.55)), c2_123663, Value(0.0)}; invoke(t303074, NM(171), SITE(204691), t303075, uint32_t(5)); }); });
{ double i_123664 = 0.0;
for (; (i_123664 < 5.0); (i_123664 = (i_123664 + 1.0))) {
(void)({ const Value t303077 = p_123653; ({ const Value t303078[] = {listed({listed({a2_123661, Value(r4_123662)}), listed({add(a2_123661, Value(((num(({ const Value t303079[] = {Value(((({ double t303080 = i_123664; (t303080 * num(G.TAU89_6704)); }) / 5.0) - (s2_123655 / r4_123662)))}; call(G.cos12_6709, undefined, t303079, uint32_t(1)); })) * r4_123662) * 0.5))), Value((r4_123662 + ((num(({ const Value t303081[] = {Value(((({ double t303082 = i_123664; (t303082 * num(G.TAU89_6704)); }) / 5.0) - (s2_123655 / r4_123662)))}; call(G.sin13_6708, undefined, t303081, uint32_t(1)); })) * r4_123662) * 0.5)))})}), TX(18825), Value((r4_123662 * 0.1))}; invoke(t303077, NM(117), SITE(204692), t303078, uint32_t(3)); }); });
} }
return undefined;
}
// function 193491
Value w23485(const Call& c) { (void)c;     Value q2_123727 = c[0]; 
return element(q2_123727, 1.0);
}
// play 193787
Value w23541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123823 = ({ Value t303668; t303668 = ({ const Value t303669 = get(self, NM(113), SITE(205163)); if (t303669.none()) goto L303667; invoke(t303669, NM(224), SITE(205164), nullptr, uint32_t(0)); }); L303667: t303668; });
if (!truthy(({ Value t303671; t303671 = ({ const Value t303672 = get(self, NM(113), SITE(205165)); if (t303672.none()) goto L303670; lengthOf(t303672, SITE(205166)); }); L303670: t303671; }))) {
(void)({ const Value t303673 = null; set(self, NM(113), t303673, SITE(205167)); t303673; });
}
if (truthy(({ const Value t303674 = f3_123823; !truthy(t303674) ? t303674 : Value(!truthy(get(get(self, NM(547), SITE(205168)), NM(1167), SITE(205169)))); }))) {
(void)({ const Value t303675 = get(self, NM(744), SITE(205170)); ({ const Value t303676[] = {f3_123823, Value(function(w23542, "", 0, {self}, 2))}; invoke(t303675, NM(137), SITE(205171), t303676, uint32_t(2)); }); });
}
return undefined;
}
// function 194028
Value w23567(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123869 = c[0]; 
double i_123870 = num(get(get(c2_123869, NM(105), SITE(205597)), NM(532), SITE(205598))); Value d_123871 = get(c2_123869, NM(105), SITE(205599));
(void)f5412(c2_123869, Value(i_123870), made(SHAPE(3262), {get(G.C_30, NM(39), SITE(205600)), (truthy(get(d_123871, NM(336), SITE(205608))) ? ({ Value t304003 = get(get(get(self, NM(670), SITE(205601)), NM(219), SITE(205602)), NM(1000), SITE(205603)); element(t304003, num(get(d_123871, NM(336), SITE(205604)))); }) : (truthy(get(d_123871, NM(1633), SITE(205607))) ? ({ const Value t304004[] = {Value(i_123870), Value(num(get(d_123871, NM(1633), SITE(205605)))), null}; call(G.other_387, undefined, t304004, uint32_t(3)); }) : ({ const Value t304005[] = {Value(i_123870), ({ const Value t304006[] = {({ const Value t304007 = get(d_123871, NM(1232), SITE(205606)); truthy(t304007) ? t304007 : TX(10); })}; call(G.coatIn_6763, undefined, t304006, uint32_t(1)); })}; call(G.paintOf_378, undefined, t304005, uint32_t(2)); })))}));
return undefined;
}
// function 194041
Value w23573(const Call& c) { (void)c;   const Value e_123877 = c.fn->held_()[0];  Value c2_123889 = c[0]; 
return Value(({ Value t304070 = get(c2_123889, NM(80), SITE(205680)); equal(t304070, get(get(e_123877, NM(127), SITE(205681)), NM(1146), SITE(205682))); }));
}
// function 194271
Value w23701(const Call& c) { (void)c;   const Value who3_124158 = c.fn->held_()[0];  Value c2_124175 = c[0]; 
return Value((!truthy(get(c2_124175, NM(1140), SITE(206560))) || !equal(f23700(get(c2_124175, NM(1140), SITE(206561))), who3_124158)));
}
// function 194369
Value w23730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_124218 = c.fn->held_()[0];  const Value t305173 = listOf(c[0]); Value w_124228 = element(t305173, 0.0); Value t_124229 = element(t305173, 1.0); 
return ({ const Value t305174 = get(self, NM(296), SITE(206756)); ({ const Value t305175[] = {({ const Value t305176[] = {get(q2_124218, NM(80), SITE(206757)), w_124228, t_124229}; call(G.lineId_5730, undefined, t305176, uint32_t(3)); })}; invoke(t305174, NM(84), SITE(206758), t305175, uint32_t(1)); }); });
}
// function 194795
Value w23780(const Call& c) { Globals& G = *now_; (void)c;   const Value g_124285 = c.fn->held_()[0]; const Value k_124286 = c.fn->held_()[1];  Value __124287 = c[0]; Value n3_124288 = c[1]; 
return ({ const Value t305383[] = {g_124285, Value((num(n3_124288) * num(k_124286)))}; call(G.along2_5196, undefined, t305383, uint32_t(2)); });
}
// noLamps 195716
Value w23865(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6825 || (!less(get(get(G.host4_6791, NM(219), SITE(207679)), NM(449), SITE(207680)), Value(0.0), 1) && ({ ({ const Value t306141[] = {TX(19268), TX(2), Value(1400.0)}; call(G.say4_8514, undefined, t306141, uint32_t(3)); }); (true); }))));
}
// lampDown 195717
Value w23866(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6949, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t306142 = 1.0; set(G.lamps3_6948, NM(227), Value(t306142), SITE(207681)); t306142; });
}
return undefined;
}
// next2 195917
Value w23904(const Call& c) { Globals& G = *now_; (void)c;     Value d_124437 = c[0]; 
if (truthy(({ const Value t306293 = get(G.S43_6810, NM(654), SITE(207839)); truthy(t306293) ? t306293 : get(G.tour_7129, NM(2540), SITE(207840)); }))) {
return undefined;
}
Value l_124438 = ({ const Value t306294[] = {call(G.garageCars_6790, undefined, nullptr, uint32_t(0)), ({ const Value t306295 = G.store4_5170; ({ const Value t306296[] = {TX(14148), TX(2863)}; invoke(t306295, NM(75), SITE(207841), t306296, uint32_t(2)); }); })}; call(G.row5_5159, undefined, t306294, uint32_t(2)); });
(void)({ Value t306302 = G.S43_6810; ({ const Value t306301 = element(l_124438, ({ Value t306300 = ({ Value t306299 = add(({ const Value t306297 = l_124438; ({ const Value t306298[] = {get(G.S43_6810, NM(532), SITE(207842))}; invoke(t306297, NM(229), SITE(207843), t306298, uint32_t(1)); }); }), d_124437); add(t306299, lengthOf(l_124438, SITE(207844))); }); Jmod(num(t306300), num(lengthOf(l_124438, SITE(207845)))); })); set(t306302, NM(532), t306301, SITE(207846)); t306301; }); });
(void)f6823(undefined);
return undefined;
}
// unfold 196395
Value w23976(const Call& c) { Globals& G = *now_; (void)c;     Value k_124529 = c[0]; Value name_124530 = c[1]; 
return glue({TX(19338), name_124530, TX(19337), ({ const Value t306658[] = {TX(18658), k_124529, TX(2), name_124530}; call(G.hit2_7058, undefined, t306658, uint32_t(4)); }), TX(2849)});
}
// onScreen 196517
Value w24044(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307081 = ({ const Value t307071[] = {TX(19606), TX(19607), G.MUCH_7007, get(get(G.S43_6810, NM(233), SITE(208547)), NM(4530), SITE(208548)), ({ Value t307078 = add(({ Value t307072 = G.MUCHLINE_7082; element(t307072, get(get(G.S43_6810, NM(233), SITE(208549)), NM(4530), SITE(208550))); }), TX(19608)); add(t307078, (truthy(get(G.pad2_7200, NM(220), SITE(208555))) ? glue({TX(19609), ({ const Value t307077 = ({ const Value t307076 = ({ const Value t307073 = G.pad2_7200; ({ const Value t307074[] = {element(({ const Value t307075[] = {get(get(G.pad2_7200, NM(16), SITE(208551)), NM(474), SITE(208552))}; call(G.codes_5630, undefined, t307075, uint32_t(1)); }), 0.0)}; invoke(t307073, NM(91), SITE(208553), t307074, uint32_t(1)); }); }); invoke(t307076, NM(2208), SITE(208554), nullptr, uint32_t(0)); }); truthy(t307077) ? t307077 : TX(19610); }), TX(2884)}) : TX(2))); })}; call(G.ask_7059, undefined, t307071, uint32_t(5)); }); add(t307081, ({ const Value t307079[] = {TX(19611), TX(19612), G.MUCH_7007, get(get(G.S43_6810, NM(233), SITE(208556)), NM(4529), SITE(208557)), add(({ Value t307080 = G.MUCHLINE_7082; element(t307080, get(get(G.S43_6810, NM(233), SITE(208558)), NM(4529), SITE(208559))); }), TX(19613))}; call(G.ask_7059, undefined, t307079, uint32_t(5)); })); });
}
// way3 196520
Value w24047(const Call& c) { Globals& G = *now_; (void)c;     Value w_124645 = c[0]; 
return glue({TX(19645), w_124645, TX(19646), element(G.TURN4_7087, w_124645), TX(19647)});
}
// tag 196546
Value w24060(const Call& c) { Globals& G = *now_; (void)c;     Value b_124666 = c[0]; 
Value n3_124667 = ({ const Value t307191 = ({ const Value t307189 = b_124666; ({ const Value t307190[] = {TX(64)}; invoke(t307189, NM(4533), SITE(208635), t307190, uint32_t(1)); }); }); truthy(t307191) ? t307191 : get(b_124666, NM(109), SITE(208636)); });
if (truthy(({ const Value t307198 = ({ const bool t307197 = !truthy(n3_124667); t307197 ? Value(t307197) : ({ const Value t307196 = ({ const Value t307192 = get(G.body2_6784, NM(18), SITE(208637)); ({ const Value t307193[] = {TX(19719)}; invoke(t307192, NM(2097), SITE(208638), t307193, uint32_t(1)); }); }); !truthy(t307196) ? t307196 : ({ const Value t307194 = get(b_124666, NM(18), SITE(208639)); ({ const Value t307195[] = {TX(63)}; invoke(t307194, NM(2097), SITE(208640), t307195, uint32_t(1)); }); }); }); }); truthy(t307198) ? t307198 : Value((equal(get(b_124666, NM(80), SITE(208641)), TX(14434)) && ((G.often2_7096 = (G.often2_7096 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7095 = b_124666);
(void)({ const Value t307199 = n3_124667; set(G.TAG2_7093, NM(109), t307199, SITE(208642)); t307199; });
(void)({ const bool t307200 = false; set(G.TAG2_7093, NM(1167), Value(t307200), SITE(208643)); t307200; });
Value r4_124668 = ({ const Value t307201 = b_124666; invoke(t307201, NM(11), SITE(208644), nullptr, uint32_t(0)); }); Value q2_124669 = ({ const Value t307202 = G.TAG2_7093; invoke(t307202, NM(11), SITE(208645), nullptr, uint32_t(0)); });
(void)({ Value t307208 = get(G.TAG2_7093, NM(22), SITE(208651)); ({ const Value t307207 = add(Value(Jmax(6.0, ({ double t307206 = (({ Value t307203 = global(NM(9), SITE(208646)); (num(t307203) - num(get(q2_124669, NM(29), SITE(208647)))); }) - 6.0); Jmin(t307206, (({ Value t307205 = ({ Value t307204 = get(r4_124668, NM(12), SITE(208648)); add(t307204, get(r4_124668, NM(526), SITE(208649))); }); (num(t307205) - num(get(q2_124669, NM(29), SITE(208650)))); }) / 2.0)); }))), TX(8)); set(t307208, NM(12), t307207, SITE(208652)); t307207; }); });
(void)({ Value t307211 = get(G.TAG2_7093, NM(22), SITE(208655)); ({ const Value t307210 = add(Value(Jmax(6.0, (({ Value t307209 = get(r4_124668, NM(13), SITE(208653)); (num(t307209) - num(get(q2_124669, NM(42), SITE(208654)))); }) - 8.0))), TX(8)); set(t307211, NM(13), t307210, SITE(208656)); t307210; }); });
(void)(G.tagT_7094 = ({ const Value t307212[] = {G.untag_7097, Value(1600.0)}; call(global(NM(223), SITE(208657)), undefined, t307212, uint32_t(2)); }));
return undefined;
}
// feet3 196575
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value t307228 = c[0]; if (t307228.undef()) t307228 = ({ const Value t307229 = G.store4_5170; ({ const Value t307230[] = {TX(31), Value(object())}; invoke(t307229, NM(75), SITE(208669), t307230, uint32_t(2)); }); }); Value c2_124674 = t307228; 
return ({ const Value t307231 = get(c2_124674, NM(2624), SITE(208670)); truthy(t307231) ? t307231 : Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// gauges 197189
Value w24145(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6810;
}
// anim 197292
Value w24175(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(209217)), NM(2584), SITE(209218));
}
// aboutOf 197329
Value w24195(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124796 = c[0]; 
Value q2_124797 = ({ const Value t307930[] = {c2_124796}; call(G.traceOf_7145, undefined, t307930, uint32_t(1)); }); Value b_124798 = ({ const Value t307931[] = {get(G.S43_6810, NM(532), SITE(209270))}; call(G.bodyOf_127, undefined, t307931, uint32_t(1)); }); Value key7_124799 = ({ Value t307932 = add(b_124798, TX(67)); add(t307932, get(get(get(G.S43_6810, NM(1146), SITE(209271)), NM(2359), SITE(209272)), NM(2070), SITE(209273))); });
if (!equal(get(q2_124797, NM(221), SITE(209274)), key7_124799)) {
{
(void)({ const Value t307933 = key7_124799; set(q2_124797, NM(221), t307933, SITE(209275)); t307933; });
(void)({ const Value t307934[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t307934, uint32_t(1)); });
(void)({ const Value t307936 = q2_124797; Value t307935 = get(t307936, NM(1565), SITE(209276)); if (!truthy(t307935)) { t307935 = ({ const Value t307937[] = {({ const Value t307938[] = {get(c2_124796, NM(80), SITE(209278))}; call(G.courseOf_5326, undefined, t307938, uint32_t(1)); }), get(q2_124797, NM(515), SITE(209279))}; construct(G.Track2_5656, t307937, uint32_t(2)); }); set(t307936, NM(1565), t307935, SITE(209277)); } t307935; });
(void)({ const Value t307940 = q2_124797; Value t307939 = get(t307940, NM(2654), SITE(209280)); if (!truthy(t307939)) { t307939 = f5522(get(q2_124797, NM(1831), SITE(209282)), MISSING); set(t307940, NM(2654), t307939, SITE(209281)); } t307939; });
(void)({ const Value t307941 = null; set(get(q2_124797, NM(2654), SITE(209283)), NM(203), t307941, SITE(209284)); t307941; });
double t_124800 = (truthy(({ const Value t307947[] = {b_124798}; call(G.hasPace_5285, undefined, t307947, uint32_t(1)); })) ? ({ Value t307944 = get(q2_124797, NM(1565), SITE(209285)); Value t307945 = get(get(({ Value t307942 = G.cars5_6788; element(t307942, get(G.S43_6810, NM(532), SITE(209286))); }), NM(1274), SITE(209287)), NM(2529), SITE(209288)); Value t307946 = get(get(get(G.S43_6810, NM(1146), SITE(209289)), NM(2359), SITE(209290)), NM(2070), SITE(209291)); f5453(b_124798, t307944, t307945, t307946, ({ const Value t307943[] = {get(q2_124797, NM(2654), SITE(209292))}; call(G.slows_5499, undefined, t307943, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t307949 = ({ const Value t307948[] = {get(q2_124797, NM(2654), SITE(209293))}; call(G.ways_5500, undefined, t307948, uint32_t(1)); }); set(q2_124797, NM(2090), t307949, SITE(209294)); t307949; });
(void)({ const double t307950 = (((t_124800 > 0.0) && (t_124800 < 3000.0)) ? Jmax(1.0, Jround((t_124800 / 60.0))) : 0.0); set(q2_124797, NM(134), Value(t307950), SITE(209295)); t307950; });
}
}
return q2_124797;
}
// room8 197638
Value w24230(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_7031) ? ({ const Value t308129[] = {TX(5361)}; call(G.__6783, undefined, t308129, uint32_t(1)); }) : (truthy(G.sheet9_7036) ? ({ const Value t308132 = ({ const Value t308130 = G.shEl_7038; ({ const Value t308131[] = {TX(5134)}; invoke(t308130, NM(2586), SITE(209449), t308131, uint32_t(1)); }); }); truthy(t308132) ? t308132 : G.shEl_7038; }) : (!truthy(get(G.S43_6810, NM(2558), SITE(209451))) ? ({ const Value t308133[] = {TX(5363)}; call(G.__6783, undefined, t308133, uint32_t(1)); }) : (truthy(call(G.open9_7168, undefined, nullptr, uint32_t(0))) ? ({ const Value t308134[] = {TX(5066)}; call(G.__6783, undefined, t308134, uint32_t(1)); }) : (truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))) ? ({ const Value t308135[] = {(equal(get(G.S43_6810, NM(545), SITE(209450)), TX(609)) ? TX(5194) : TX(5195))}; call(G.__6783, undefined, t308135, uint32_t(1)); }) : ({ const Value t308136[] = {TX(5193)}; call(G.__6783, undefined, t308136, uint32_t(1)); }))))));
}
// function 197826
Value w24296(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(209617)), TX(3063)) ? f6881() : ({ const Value t308389 = G.host4_6791; ({ const Value t308390[] = {TX(19303)}; invoke(t308389, NM(2539), SITE(209616), t308390, uint32_t(1)); }); }));
}
// pressed 198151
Value w24321(const Call& c) { Globals& G = *now_; (void)c;     Value t_124940 = c[0]; 
Value now5_124941 = ({ const Value t308597 = global(NM(218), SITE(209748)); invoke(t308597, NM(219), SITE(209749), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6810, NM(1230), SITE(209750)), TX(52)) && !G.shut2_6825) && less(get(t_124940, NM(2543), SITE(209751)), Value(0.0), 1)) && !equal(get(t_124940, NM(38), SITE(209752)), Value(0.0))) && !truthy(get(t_124940, NM(2608), SITE(209753)))) && less(get(G.S43_6810, NM(2027), SITE(209754)), Value(0.3), 1)) && less(get(G.S43_6810, NM(2152), SITE(209755)), Value(0.8), 1)) && (std::fabs(num(get(t_124940, NM(1992), SITE(209756)))) < 1.0))) {
(void)(G.footAt_7220 = now5_124941);
}
return Value(((num(now5_124941) - num(G.footAt_7220)) > 1800.0));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w38, "leafwork.js:84 function"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)w433, "germanykit.js:18 dimBox"},
{(const void*)w493, "germanyview.js:108 function"},
{(const void*)f554, "alpsview.js:121 form2"},
{(const void*)f598, "germanyland.js:142 heart"}, {(const void*)w598, "germanyland.js:142 heart"},
{(const void*)w670, "road.js:144 function"},
{(const void*)f818, "openland.js:45 survey"},
{(const void*)w947, "lampmap.js:14 patch2"},
{(const void*)w980, "figure.js:168 function"},
{(const void*)f1096, "fauna.js:157 ear"},
{(const void*)f1098, "fauna.js:159 st7"},
{(const void*)f1242, "roadstop.js:16 far8"}, {(const void*)w1242, "roadstop.js:16 far8"},
{(const void*)w1328, "restplace.js:71 function"},
{(const void*)g1354, "stationlocal.js:58 function"}, {(const void*)w1354, "stationlocal.js:58 function"},
{(const void*)w1415, "stationlocal.js:93 function"},
{(const void*)g1466, "stationlocal.js:126 function"}, {(const void*)w1466, "stationlocal.js:126 function"},
{(const void*)w1475, "stationlocal.js:128 function"},
{(const void*)g1519, "stationlocal.js:161 function"}, {(const void*)w1519, "stationlocal.js:161 function"},
{(const void*)w1683, "stationwild.js:65 function"},
{(const void*)w1805, "stationmoonrest.js:40 function"},
{(const void*)g1856, "stationmoon.js:19 function"}, {(const void*)w1856, "stationmoon.js:19 function"},
{(const void*)g1885, "stationmoon.js:31 function"}, {(const void*)w1885, "stationmoon.js:31 function"},
{(const void*)f2028, "weather.js:228 forget"},
{(const void*)w2091, "roadcut.js:19 function"},
{(const void*)f2095, "roadcut.js:22 Yb"},
{(const void*)f2110, "roadcut.js:48 lay5"},
{(const void*)f2148, "roadpaint.js:33 h4"},
{(const void*)w2151, "roadpaint.js:38 function"},
{(const void*)w2182, "roadpaint.js:69 function"},
{(const void*)f2193, "roadpaint.js:75 filled3"},
{(const void*)f2285, "roadview.js:258 at19"},
{(const void*)f2426, "roadview.js:573 winter3"},
{(const void*)f2478, "roadview.js:671 jag"},
{(const void*)w2632, "roadview.js:232 function"},
{(const void*)f2634, "roadview.js:293 farAt"},
{(const void*)w2678, "roadview.js:366 function"},
{(const void*)f2945, "nevadacanyon.js:62 parapet"},
{(const void*)f2993, "africahouses.js:24 win3"},
{(const void*)w3009, "africalittles.js:21 function"},
{(const void*)f3045, "africaview.js:126 at19"},
{(const void*)f3122, "asiaview.js:154 strip6"},
{(const void*)f3183, "asiaplaces.js:50 r4"}, {(const void*)w3183, "asiaplaces.js:50 r4"},
{(const void*)f3210, "asiaplaces.js:108 block4"},
{(const void*)w3213, "asiaplaces.js:115 function"},
{(const void*)w3229, "asiaplaces.js:138 function"},
{(const void*)w3240, "africaplaces.js:46 function"},
{(const void*)f3345, "floridaplaces.js:62 ok2"},
{(const void*)w3432, "moontown.js:149 function"},
{(const void*)w3528, "mooncity.js:129 function"},
{(const void*)f3538, "mooncity.js:142 belt"},
{(const void*)f3638, "moonsky.js:26 cometAt"},
{(const void*)w3714, "dreamview.js:18 function"},
{(const void*)f3747, "dreamview.js:100 rocket"},
{(const void*)f3777, "japankit.js:141 lo"},
{(const void*)w3813, "japantokyo.js:15 function"},
{(const void*)f3815, "japantokyo.js:46 plan3"},
{(const void*)f3984, "japansights.js:64 school2"}, {(const void*)w3984, "japansights.js:64 school2"},
{(const void*)f4018, "japanroad.js:14 farwall"},
{(const void*)f4062, "coarse.js:49 r4"},
{(const void*)w4072, "coarse.js:59 function"},
{(const void*)f4083, "coarse.js:89 sh4"},
{(const void*)f4102, "bridges.js:29 pier"},
{(const void*)w4306, "sown.js:48 function"},
{(const void*)f4340, "shuto.js:9 P15"},
{(const void*)f4432, "fans.js:31 h4"},
{(const void*)f4448, "sites.js:294 bush2"},
{(const void*)w4636, "form3.js:147 function"},
{(const void*)f4757, "houses.js:41 col"},
{(const void*)w4762, "houses.js:43 at"},
{(const void*)f4768, "houses.js:51 flanks3"},
{(const void*)f4778, "houses.js:58 e"},
{(const void*)f4781, "lineup.js:11 y"},
{(const void*)w4802, "storypeople.js:21 kiosk"},
{(const void*)f4839, "meet.js:41 o"},
{(const void*)f4907, "gate.js:27 face7"},
{(const void*)f4947, "tokyo.js:34 hh"}, {(const void*)w4947, "tokyo.js:34 hh"},
{(const void*)w4966, "cliffs.js:7 function"},
{(const void*)w5059, "solid.js:9 function"},
{(const void*)w5135, "solid.js:69 function"},
{(const void*)w5147, "solid.js:73 f3"},
{(const void*)w5402, "order.js:10 function"},
{(const void*)w5496, "board.js:63 function"},
{(const void*)f5517, "board.js:128 trace4"},
{(const void*)f5530, "echo.js:9 echo"},
{(const void*)f5545, "heat.js:28 best2"},
{(const void*)w5553, "builder.js:25 function"},
{(const void*)f5615, "builder.js:17 chance"},
{(const void*)f5787, "career.js:285 entrants"},
{(const void*)w5796, "career.js:326 function"},
{(const void*)f5827, "career.js:414 whoSells"},
{(const void*)f5905, "career.js:746 pairOff"},
{(const void*)w5981, "career.js:929 function"},
{(const void*)w6172, "shopollie.js:66 function"},
{(const void*)w6217, "shopollie.js:141 at"},
{(const void*)w6351, "shopshed.js:17 function"},
{(const void*)f6357, "shopshed.js:29 blanket"},
{(const void*)w6415, "shopshed.js:193 function"},
{(const void*)w6424, "shopshed.js:201 fx"},
{(const void*)w6493, "shopshed.js:272 function"},
{(const void*)w6510, "shopshed.js:285 view"},
{(const void*)w6595, "shopacts.js:65 at"},
{(const void*)f6608, "shopacts.js:87 pipe4"}, {(const void*)w6608, "shopacts.js:87 pipe4"},
{(const void*)w6698, "shopdeal.js:88 at"},
{(const void*)f6791, "storyart.js:153 CRASH2"},
{(const void*)f6910, "main.js:695 hud"},
{(const void*)w6951, "clocks.js:1 tank"},
{(const void*)w6996, "draw.js:95 clear"},
{(const void*)w7004, "draw.js:119 channels"},
{(const void*)f7374, "dials.js:46 W9"},
{(const void*)f7402, "dials.js:91 rnd5"},
{(const void*)w7406, "dials.js:98 hand"},
{(const void*)w7472, "dials.js:211 X"},
{(const void*)w7772, "clocks.js:268 function"},
{(const void*)f7783, "clocks.js:282 w"},
{(const void*)w7834, "report.js:37 function"},
{(const void*)w7889, "leafwork.js:73 massOf"},
{(const void*)w7928, "motion.js:93 pools"},
{(const void*)w7993, "loads.js:9 carried"},
{(const void*)w8008, "loads.js:24 function"},
{(const void*)w8061, "threewheel.js:48 function"},
{(const void*)w8177, "traffic.js:226 first"},
{(const void*)w8242, "traffic.js:324 back"},
{(const void*)w8244, "traffic.js:341 sheets"},
{(const void*)w8410, "traffic.js:629 function"},
{(const void*)w8432, "traffic.js:655 back"},
{(const void*)w8477, "eight.js:104 rear"},
{(const void*)w8489, "eight.js:271 bonnet"},
{(const void*)w8591, "bones.js:60 function"},
{(const void*)w8743, "young.js:171 dash"},
{(const void*)w8755, "young.js:317 bonnet"},
{(const void*)w8789, "young.js:614 dash"},
{(const void*)w8812, "bikes.js:14 draw"},
{(const void*)w8816, "bikes.js:30 fins"},
{(const void*)w8874, "street.js:149 dash"},
{(const void*)w8882, "street.js:230 front"},
{(const void*)w8894, "street.js:318 function"},
{(const void*)w8902, "street.js:410 dash"},
{(const void*)w8996, "icons.js:703 bonnet"},
{(const void*)w9066, "cars2.js:59 bonnet"},
{(const void*)w9091, "cars2.js:270 rear"},
{(const void*)w9443, "water.js:41 pick"},
{(const void*)w9457, "water.js:64 function"},
{(const void*)w9522, "germanyview.js:127 hives"},
{(const void*)w9530, "germanchurches.js:9 apse"},
{(const void*)f9602, "germanydom.js:81 dep"},
{(const void*)w9649, "pumproofs.js:18 familyOf"},
{(const void*)w9695, "pumproofs.js:68 function"},
{(const void*)w9768, "alpsview.js:33 function"},
{(const void*)f9815, "alpsview.js:85 foot8"}, {(const void*)w9815, "alpsview.js:85 foot8"},
{(const void*)w9820, "alpsview.js:89 function"},
{(const void*)w9884, "germanysights.js:9 hull3"},
{(const void*)w9954, "germanysights.js:152 function"},
{(const void*)w9962, "germanysights.js:177 function"},
{(const void*)w10033, "germanyland.js:145 chemistAt"},
{(const void*)w10136, "germanylittles.js:103 function"},
{(const void*)w10220, "roadside.js:43 want"},
{(const void*)w10248, "roadside.js:94 function"},
{(const void*)w10291, "townfolk.js:30 townOf"},
{(const void*)w10312, "townside.js:32 function"},
{(const void*)w10329, "townside.js:59 function"},
{(const void*)w10347, "townside.js:85 high4"},
{(const void*)f10389, "roadfine.js:40 at19"},
{(const void*)w10417, "roadcars.js:10 function"},
{(const void*)w10480, "roaddrivers.js:80 constructor"},
{(const void*)w10514, "roadfast.js:66 plan"},
{(const void*)w10624, "roadsolid.js:60 lean"},
{(const void*)w10632, "roadroom.js:16 brave"},
{(const void*)w10640, "roadroom.js:25 z"},
{(const void*)w10684, "roadhand.js:50 y"},
{(const void*)f10740, "roadround.js:30 near14"},
{(const void*)w10780, "traffic.js:22 usual"},
{(const void*)w10795, "traffic.js:49 twin"},
{(const void*)w10807, "traffic.js:79 spell"},
{(const void*)f10913, "roadage.js:88 area6"}, {(const void*)w10913, "roadage.js:88 area6"},
{(const void*)f10928, "roadage.js:101 shore6"},
{(const void*)w10944, "roadage.js:130 function"},
{(const void*)w10951, "roadage.js:146 dab"},
{(const void*)w11361, "stationlocal.js:26 function"},
{(const void*)w11453, "stationplays.js:105 when"},
{(const void*)w11542, "stationlife.js:80 function"},
{(const void*)w11547, "stationlife.js:90 pet"},
{(const void*)g11551, "stationlife.js:97 wait"}, {(const void*)w11551, "stationlife.js:97 wait"},
{(const void*)w11622, "stationlife.js:177 function"},
{(const void*)f11782, "roadherd.js:17 h4"},
{(const void*)w11869, "shopthings.js:1 robot"},
{(const void*)w11903, "cloudpaint.js:106 med"},
{(const void*)w11911, "cloudpaint.js:142 sc"},
{(const void*)w11980, "clouds.js:172 rise"},
{(const void*)w12089, "wild.js:82 garden"},
{(const void*)w12302, "shopthings.js:139 lamp3"},
{(const void*)w12335, "shopwrecks.js:79 pen3"},
{(const void*)w12442, "light.js:14 lin1"},
{(const void*)w12617, "alpssights.js:84 vinehamlet"},
{(const void*)w12619, "alpssights.js:89 liftstation"},
{(const void*)w12662, "alpsvillage.js:32 hex6"},
{(const void*)w12699, "alpsland.js:22 has4"},
{(const void*)w12819, "alpslittles.js:85 skirack"},
{(const void*)w12828, "alps.js:21 snow"},
{(const void*)w12845, "alps.js:80 shop"},
{(const void*)w12955, "nevadaview.js:254 at8"},
{(const void*)f12961, "nevadaview.js:260 d"},
{(const void*)w13099, "nevadaregions.js:6 dusk3"},
{(const void*)w13137, "nevadathird.js:4 dry2"},
{(const void*)w13178, "nevadasights.js:33 trackcamp"},
{(const void*)w13225, "nevadasights.js:84 archdam"},
{(const void*)w13228, "nevadasights.js:88 function"},
{(const void*)w13296, "nevadasights.js:163 function"},
{(const void*)w13421, "nevadalittles.js:153 petrilogs"},
{(const void*)f13475, "nevadacity.js:48 w"},
{(const void*)w13564, "africaplants.js:27 tuft2"},
{(const void*)f13570, "africaplants.js:32 h4"},
{(const void*)w13596, "africaplants.js:35 aloe"},
{(const void*)w13622, "africalittles.js:22 table6"},
{(const void*)w13787, "africaview.js:67 mosque"},
{(const void*)w13890, "africamarket.js:37 fish"},
{(const void*)w13964, "asiaview.js:55 reed2"},
{(const void*)w14046, "asiaview.js:326 dragonfruit"},
{(const void*)w14062, "asiaview.js:344 scoot"},
{(const void*)w14080, "asiaview.js:373 egrets"},
{(const void*)w14085, "asiaview.js:381 glow"},
{(const void*)f14181, "asiaplaces.js:195 r4"},
{(const void*)w14194, "asiaplaces.js:206 kampung"},
{(const void*)w14400, "africa.js:89 dry"},
{(const void*)w14402, "africa.js:97 species"},
{(const void*)w14538, "asia.js:84 species"},
{(const void*)w14564, "floridaview.js:21 slashpine"},
{(const void*)w14603, "floridaview.js:146 capelight"},
{(const void*)w14658, "floridaview.js:213 function"},
{(const void*)w14837, "floridaplaces.js:206 function"},
{(const void*)w14911, "floridaplaces.js:278 function"},
{(const void*)w15148, "moontown.js:46 campus"},
{(const void*)w15182, "moontown.js:83 tea"},
{(const void*)w15211, "moontown.js:134 landmark"},
{(const void*)w15302, "moonlockview.js:10 tone"},
{(const void*)w15591, "japankit.js:186 steam"},
{(const void*)w15600, "japantokyo.js:18 function"},
{(const void*)w15632, "japantokyo.js:156 function"},
{(const void*)w15740, "japanplaces.js:76 function"},
{(const void*)w15747, "japanplaces.js:81 function"},
{(const void*)w15781, "japanlittles.js:29 ring3"},
{(const void*)w15817, "japanlittles.js:73 frogs"},
{(const void*)w15832, "japanlittles.js:88 kiosk"},
{(const void*)w15866, "japanlittles.js:121 netpile"},
{(const void*)w15868, "japanlittles.js:123 catsharbour"},
{(const void*)w15928, "japan.js:4 night8"},
{(const void*)w16256, "sites.js:15 function"},
{(const void*)w16303, "sites.js:72 bike"},
{(const void*)w16310, "sites.js:81 banyan"},
{(const void*)w16381, "sites.js:184 build"},
{(const void*)w16456, "backs.js:6 nevada"},
{(const void*)w16512, "moon.js:26 function"},
{(const void*)w16669, "moon.js:157 function"},
{(const void*)w16710, "moon.js:167 o"},
{(const void*)w16827, "meet.js:1 MID"},
{(const void*)w16906, "tokyo.js:12 cuts"},
{(const void*)w16935, "scene.js:39 data"},
{(const void*)f16953, "scene.js:57 a2"},
{(const void*)w16954, "scene.js:57 function"},
{(const void*)w16975, "scene.js:98 beneath"},
{(const void*)w16977, "scene.js:104 f0"},
{(const void*)w17265, "scene.js:448 market"},
{(const void*)w17299, "sky.js:29 reset"},
{(const void*)w17352, "pen.js:47 people"},
{(const void*)f17370, "solid.js:167 need3"},
{(const void*)w17434, "fleet.js:14 carries"},
{(const void*)f17451, "maker.js:18 air"}, {(const void*)w17451, "maker.js:18 air"},
{(const void*)w17558, "moonview.js:51 waits"},
{(const void*)w17587, "folk.js:7 drop"},
{(const void*)w17969, "scene.js:138 grab"},
{(const void*)w18151, "crash.js:95 function"},
{(const void*)f18230, "strip.js:38 m3"},
{(const void*)w18251, "strip.js:101 function"},
{(const void*)w18318, "garage.js:33 show4"},
{(const void*)w18370, "ground.js:37 function"},
{(const void*)w18499, "eveningroad.js:5 away"},
{(const void*)w18784, "surroundlife.js:120 function"},
{(const void*)w18885, "surroundlife.js:210 function"},
{(const void*)w18909, "surround.js:42 function"},
{(const void*)w18940, "surround.js:74 function"},
{(const void*)w19024, "surround.js:161 function"},
{(const void*)w19032, "surround.js:164 function"},
{(const void*)w19104, "surround.js:253 own9"},
{(const void*)w19124, "station.js:9 lim5"},
{(const void*)w19443, "stage.js:164 clock"},
{(const void*)w19462, "venue.js:37 place_"},
{(const void*)w19477, "venue.js:54 wires"},
{(const void*)w19507, "venue.js:107 function"},
{(const void*)w19576, "board.js:10 NTH"},
{(const void*)f19635, "roaddock.js:56 eye5"},
{(const void*)w19700, "reins.js:30 exits"},
{(const void*)w19726, "reins.js:95 block"},
{(const void*)w19740, "jolt.js:6 clamp36"},
{(const void*)f19991, "hello.js:74 Y"},
{(const void*)w20079, "fed.js:9 blank3"},
{(const void*)w20085, "fed.js:24 step"},
{(const void*)w20112, "heat.js:52 wake"},
{(const void*)w20185, "story.js:101 lines"},
{(const void*)w20437, "careerroad.js:16 courseIn"},
{(const void*)w20465, "career.js:83 marked"},
{(const void*)w20503, "career.js:213 coatOf2"},
{(const void*)w20555, "career.js:303 builtHorn"},
{(const void*)w20557, "career.js:314 function"},
{(const void*)w20573, "career.js:341 landOf3"},
{(const void*)w20617, "career.js:484 sitPay"},
{(const void*)w20654, "career.js:496 text"},
{(const void*)w20660, "career.js:498 title"},
{(const void*)w20668, "career.js:500 title"},
{(const void*)w20684, "career.js:503 b"},
{(const void*)w20744, "career.js:578 unhorn"},
{(const void*)w20753, "career.js:588 drove"},
{(const void*)w20797, "career.js:641 level"},
{(const void*)w20816, "career.js:654 loanSizes"},
{(const void*)w20952, "career.js:1019 function"},
{(const void*)w20954, "career.js:1019 function"},
{(const void*)w20959, "career.js:1024 function"},
{(const void*)w20992, "career.js:1047 function"},
{(const void*)w21014, "career.js:1056 function"},
{(const void*)w21058, "careerrun.js:32 function"},
{(const void*)w21148, "shoprudy.js:68 function"},
{(const void*)w21243, "shopway.js:28 function"},
{(const void*)w21310, "shopollie.js:42 function"},
{(const void*)w21354, "shopollie.js:108 function"},
{(const void*)w21492, "shopdrive.js:26 light4"},
{(const void*)w21493, "shopdrive.js:27 dim"},
{(const void*)w21593, "shophome.js:96 function"},
{(const void*)w21607, "shophome.js:119 rest4"},
{(const void*)w21609, "shophome.js:122 function"},
{(const void*)w21640, "shophome.js:137 function"},
{(const void*)w21682, "shopshed.js:50 function"},
{(const void*)w21695, "shopshed.js:55 key"},
{(const void*)w21912, "shoplife.js:40 at"},
{(const void*)w21981, "shopvoice.js:54 say"},
{(const void*)w22010, "shopsound.js:31 function"},
{(const void*)w22020, "shopsound.js:37 function"},
{(const void*)w22106, "shop.js:90 function"},
{(const void*)w22181, "shopview.js:44 function"},
{(const void*)w22249, "shopbig.js:8 trophy"},
{(const void*)w22360, "firstplaces.js:103 spots"},
{(const void*)w22369, "firstplaces.js:117 function"},
{(const void*)w22385, "firstplaces.js:134 truck2"},
{(const void*)w22414, "firstevening.js:29 function"},
{(const void*)w22565, "tin.js:87 function"},
{(const void*)w22625, "lastweek.js:80 draw"},
{(const void*)w22627, "lastweek.js:87 function"},
{(const void*)w22648, "weekcard.js:37 pumpAt"},
{(const void*)w22664, "weekcard.js:58 function"},
{(const void*)w22678, "weekcard.js:84 function"},
{(const void*)w22679, "weekcard.js:84 function"},
{(const void*)w22828, "weekcard.js:186 live"},
{(const void*)w22944, "storyart.js:90 kitchen"},
{(const void*)w22960, "storyart.js:95 tape"},
{(const void*)w23087, "storyart.js:160 FAR15"},
{(const void*)w23264, "storyart.js:230 function"},
{(const void*)f23303, "storyview.js:32 from4"},
{(const void*)w23307, "storyview.js:40 heard"},
{(const void*)f23459, "roadcards.js:88 wheel6"},
{(const void*)w23485, "roadcards.js:111 function"},
{(const void*)w23541, "careerview.js:104 play"},
{(const void*)w23567, "careerview.js:142 function"},
{(const void*)w23573, "careerview.js:146 function"},
{(const void*)w23701, "careerview.js:270 function"},
{(const void*)w23730, "storyvoice.js:25 function"},
{(const void*)w23780, "main.js:114 function"},
{(const void*)w23865, "main.js:287 noLamps"},
{(const void*)w23866, "main.js:287 lampDown"},
{(const void*)w23904, "main.js:312 next2"},
{(const void*)w23976, "main.js:393 unfold"},
{(const void*)w24044, "main.js:443 onScreen"},
{(const void*)w24047, "main.js:445 way3"},
{(const void*)w24060, "main.js:456 tag"},
{(const void*)w24065, "main.js:460 feet3"},
{(const void*)w24145, "main.js:539 gauges"},
{(const void*)w24175, "main.js:553 anim"},
{(const void*)w24195, "main.js:558 aboutOf"},
{(const void*)w24230, "main.js:604 room8"},
{(const void*)w24296, "main.js:636 function"},
{(const void*)w24321, "main.js:684 pressed"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
