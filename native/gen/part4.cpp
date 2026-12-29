#include "game.hpp"
// h4 558
Value f9(double e_6524, Value seed2_6510, Value id_6511, Value i_6518) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6510, Value((970.0 + e_6524)), id_6511, i_6518}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// apart 7448
Value f25(Value l_6628) { Globals& G = *now_; 
(void)({ const Value t232 = l_6628; ({ const Value t233[] = {Value(function(w26, "", 2, {}, 2))}; invoke(t232, NM(21), SITE(189), t233, uint32_t(1)); }); });
for (Walk t234(l_6628); t234.next();) { Value p_6631 = t234.now();
(void)({ const Value t235 = get(p_6631, NM(88), SITE(190)); set(p_6631, NM(89), t235, SITE(191)); t235; });
}
{ double k_6632 = 0.0;
for (; (k_6632 < 3.0); (k_6632 = (k_6632 + 1.0))) {
{ double i_6633 = 0.0;
for (; ({ double t238 = i_6633; less(Value(t238), lengthOf(l_6628, SITE(192)), 0); }); (i_6633 = (i_6633 + 1.0))) {
{ double j_6634 = (i_6633 + 1.0);
for (; (({ double t240 = j_6634; less(Value(t240), lengthOf(l_6628, SITE(193)), 0); }) && ({ double t242 = ({ Value t241 = get(element(l_6628, j_6634), NM(90), SITE(194)); (num(t241) - num(get(element(l_6628, i_6633), NM(90), SITE(195)))); }); (t242 < G.SOON_223); })); (j_6634 = (j_6634 + 1.0))) {
{
Value p_6635 = element(l_6628, i_6633); Value q2_6636 = element(l_6628, j_6634);
if ((({ Value t243 = get(p_6635, NM(91), SITE(196)); !equal(t243, get(q2_6636, NM(91), SITE(197))); }) || ({ double t244 = std::floor(num(get(p_6635, NM(92), SITE(198)))); (t244 == std::floor(num(get(q2_6636, NM(92), SITE(199))))); }))) {
continue;
}
double e_6637 = ({ Value t245 = get(q2_6636, NM(89), SITE(200)); (num(t245) - num(get(p_6635, NM(89), SITE(201)))); }); double g_6638 = ((std::fabs(e_6637) > 0.000001) ? Jsign(e_6637) : (({ Value t246 = get(p_6635, NM(92), SITE(202)); less(t246, get(q2_6636, NM(92), SITE(203)), 0); }) ? 1.0 : (-1.0))); double d_6639 = (({ Value t247 = get(q2_6636, NM(88), SITE(204)); (num(t247) - num(get(p_6635, NM(88), SITE(205)))); }) * g_6638); double need3_6640 = ({ double t251 = G.ROOM_222; (t251 * num(({ const Value t248[] = {Value(({ double t250 = G.SOON_223; (t250 - std::fabs(({ Value t249 = get(q2_6636, NM(90), SITE(206)); (num(t249) - num(get(p_6635, NM(90), SITE(207)))); }))); })), Value(0.0), Value((G.SOON_223 - 0.6))}; call(G.ease_28, undefined, t248, uint32_t(3)); }))); });
if ((d_6639 >= need3_6640)) {
continue;
}
double m3_6641 = ((need3_6640 - d_6639) * g_6638); double a2_6642 = (({ Value t253 = get(p_6635, NM(93), SITE(209)); equal(t253, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t252 = get(q2_6636, NM(93), SITE(208)); equal(t252, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t254 = p_6635; const Value t256 = get(t254, NM(88), SITE(210)); const double t257 = (num(t256) - (m3_6641 * a2_6642)); set(t254, NM(88), Value(t257), SITE(211)); t257; });
(void)({ const Value t258 = p_6635; const Value t260 = get(t258, NM(94), SITE(212)); const double t261 = (num(t260) - ((num(get(p_6635, NM(91), SITE(213))) * m3_6641) * a2_6642)); set(t258, NM(94), Value(t261), SITE(214)); t261; });
(void)({ const Value t262 = q2_6636; const Value t264 = get(t262, NM(88), SITE(215)); const Value t265 = add(t264, Value((m3_6641 * (1.0 - a2_6642)))); set(t262, NM(88), t265, SITE(216)); t265; });
(void)({ const Value t266 = q2_6636; const Value t268 = get(t266, NM(94), SITE(217)); const Value t269 = add(t268, Value(((num(get(q2_6636, NM(91), SITE(218))) * m3_6641) * (1.0 - a2_6642)))); set(t266, NM(94), t269, SITE(219)); t269; });
}
} }
} }
} }
return l_6628;
}
// gust 7674
Value f50(Value s2_6805, double n3_6806, double way2_6807, double seed2_6808, Value f3_6809) { Globals& G = *now_; 
{ Box* j_6810 = box(Value(0.0));
for (bool t447 = false;; t447 = true) { if (t447) { j_6810 = box(j_6810->v); (j_6810->v = Value((num(j_6810->v) + 1.0)));
 } if (!less(j_6810->v, Value(n3_6806), 0)) break;
{
double pace5_6811 = (0.72 + (0.56 * num(({ const Value t448[] = {Value(seed2_6808), j_6810->v, Value(1.0)}; call(G.hash_29, undefined, t448, uint32_t(3)); })))); Value p_6812 = ({ double t452 = ({ double t450 = (num(s2_6805) * pace5_6811); (t450 / (way2_6807 * (0.85 + (0.4 * num(({ const Value t449[] = {Value(seed2_6808), j_6810->v, Value(2.0)}; call(G.hash_29, undefined, t449, uint32_t(3)); })))))); }); add(Value(t452), ({ const Value t451[] = {Value(seed2_6808), j_6810->v, Value(3.0)}; call(G.hash_29, undefined, t451, uint32_t(3)); })); }); double k_6813 = std::floor(num(p_6812));
(void)({ const Value t453[] = {Value((num(p_6812) - k_6813)), Value(pace5_6811), Value(function(w51, "", 1, {Value(seed2_6808), Value(reinterpret_cast<uint64_t>(j_6810), 0), Value(k_6813)}, 2)), j_6810->v}; call(f3_6809, undefined, t453, uint32_t(4)); });
}
} }
return undefined;
}
// man4 13057
Value f234(double x_8445, double y_8446, Value q2_8447, Value P14_8421, Value a2_8422, double b_8423, Value K_8420, Value L2_8428, Value on13_8427) { Globals& G = *now_; 
(void)({ const Value t3507 = P14_8421; ({ const Value t3508[] = {add(a2_8422, Value(x_8445)), Value(((b_8423 + y_8446) + 1.54)), Value(0.12), f230(G.SKIN2_448, MISSING, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3507, NM(215), SITE(2232), t3508, uint32_t(5)); }); });
(void)f233((x_8445 - 0.22), (y_8446 + 0.75), 0.44, 0.66, q2_8447, 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427);
if (!truthy(y_8446)) {
(void)f233((x_8445 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427);
}
return undefined;
}
// heading 17502
Value w409(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9283 = c[0]; 
Value c2_9284 = f368(s2_9283, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double u_9285 = ({ double t5046 = (num(s2_9283) - num(get(c2_9284, NM(78), SITE(3262)))); (t5046 / num(get(c2_9284, NM(154), SITE(3263)))); });
return ({ const Value t5047[] = {Value(f366(c2_9284, seed2_8658)), Value(f366(f338(c2_9284, journeys9_8668, JOURNEYS_8662, seed2_8658), seed2_8658)), ({ const Value t5048[] = {Value(u_9285)}; call(G.S_27, undefined, t5048, uint32_t(1)); })}; call(G.mix_26, undefined, t5047, uint32_t(3)); });
}
// r 18413
double f452(double q2_9661, double t_9659) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9659 + q2_9661) * G.TAU12_587))), 2.0);
}
// tyre 23191
Value w605(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
(void)({ const Value t7725[] = {add(x_10205, Value(0.06)), Value((num(y_10206) - 0.1)), Value(0.31), ({ const Value t7726[] = {TX(425)}; call(tint4_10197, undefined, t7726, uint32_t(1)); })}; call(disc_10201, undefined, t7725, uint32_t(4)); });
(void)({ const Value t7727[] = {add(x_10205, Value(0.06)), Value((num(y_10206) - 0.1)), Value(0.16), ({ const Value t7728[] = {TX(71)}; call(tint4_10197, undefined, t7728, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7727, uint32_t(5)); });
return undefined;
}
// ear 23596
Value f617(Value e_10420, bool far6_10421, Value sg_10422, Value base10_10423, Value hcol_10305, double flick22_10315, double flick3_10314, Value face4_10353, Value ha_10347, bool step4_10293, double ph_10319, Value eat_10318, Box* c2_10279, bool near13_10295, Value al_10317, Value line8_10298, double lw_10297, double hs_10344) { Globals& G = *now_; if (missing(sg_10422)) sg_10422 = Value(1.0); if (missing(base10_10423)) base10_10423 = hcol_10305; 
const Value t8239 = listOf(e_10420); Value X_10424 = element(t8239, 0.0); Value Y_10425 = element(t8239, 1.0); Value l_10426 = element(t8239, 2.0); Value w_10427 = element(t8239, 3.0); Value a2_10428 = element(t8239, 4.0); Value t_10429 = element(t8239, 5.0);
(void)(a2_10428 = ({ Value t8244 = a2_10428; add(t8244, Value(({ double t8243 = ({ double t8242 = (((far6_10421 ? (-0.22) : 0.0) + ((far6_10421 ? flick22_10315 : flick3_10314) * 0.5)) - (((!equal(t_10429, TX(457)) && !equal(t_10429, TX(458))) && !truthy(face4_10353)) ? (num(ha_10347) * 0.8) : 0.0)); (t8242 + ((equal(t_10429, TX(457)) && !truthy(face4_10353)) ? ({ double t8241 = (-num(ha_10347)); (t8241 + (step4_10293 ? (0.22 * num(({ const Value t8240[] = {Value(((ph_10319 * G.TAU15_727) * 2.0))}; call(G.sin3_728, undefined, t8240, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8243 + (truthy(eat_10318) ? 0.0 : 0.0)); }))); }));
double dx_10430 = (num(({ const Value t8245[] = {a2_10428}; call(G.cos3_729, undefined, t8245, uint32_t(1)); })) * num(sg_10422)); Value dy_10431 = ({ const Value t8246[] = {a2_10428}; call(G.sin3_728, undefined, t8246, uint32_t(1)); }); double nx_10432 = ((-num(dy_10431)) * num(w_10427)); double ny_10433 = (dx_10430 * num(w_10427));
(void)(X_10424 = ({ Value t8247 = X_10424; add(t8247, Value(((far6_10421 && !truthy(face4_10353)) ? 0.035 : 0.0))); }));
(void)({ const Value t8248 = c2_10279->v; invoke(t8248, NM(141), SITE(5333), nullptr, uint32_t(0)); });
if (equal(t_10429, TX(458))) {
{
(void)({ const Value t8249 = c2_10279->v; ({ const Value t8250[] = {({ Value t8251 = X_10424; add(t8251, Value(((dx_10430 * num(l_10426)) * 0.5))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))), w_10427, Value((num(l_10426) * 0.62)), Value((std::atan2(num(dy_10431), dx_10430) - (num(G.PI4_737) / 2.0))), Value(0.0), Value(G.TAU15_727)}; invoke(t8249, NM(142), SITE(5334), t8250, uint32_t(7)); }); });
}
} else {
if (equal(t_10429, TX(72))) {
(void)({ const Value t8252 = c2_10279->v; ({ const Value t8253[] = {({ Value t8254 = X_10424; add(t8254, Value(((dx_10430 * num(l_10426)) * 0.35))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.35))), Value((num(l_10426) * 0.62)), Value(0.0), Value(G.TAU15_727)}; invoke(t8252, NM(158), SITE(5335), t8253, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8255 = c2_10279->v; ({ const Value t8256[] = {Value((num(X_10424) - (nx_10432 * 0.7))), Value((num(Y_10425) - (ny_10433 * 0.7)))}; invoke(t8255, NM(148), SITE(5336), t8256, uint32_t(2)); }); });
(void)({ const Value t8257 = c2_10279->v; ({ const Value t8258[] = {Value(({ Value t8260 = ({ Value t8259 = X_10424; add(t8259, Value(((dx_10430 * num(l_10426)) * 0.5))); }); (num(t8260) - (nx_10432 * (equal(t_10429, TX(459)) ? 0.9 : 1.25))); })), Value(({ Value t8261 = add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))); (num(t8261) - (ny_10433 * (equal(t_10429, TX(459)) ? 0.9 : 1.25))); })), ({ Value t8262 = X_10424; add(t8262, Value((dx_10430 * num(l_10426)))); }), add(Y_10425, Value((num(dy_10431) * num(l_10426))))}; invoke(t8257, NM(329), SITE(5337), t8258, uint32_t(4)); }); });
(void)({ const Value t8263 = c2_10279->v; ({ const Value t8264[] = {({ Value t8266 = ({ Value t8265 = X_10424; add(t8265, Value(((dx_10430 * num(l_10426)) * 0.5))); }); add(t8266, Value((nx_10432 * (equal(t_10429, TX(459)) ? 0.9 : 1.25)))); }), ({ Value t8267 = add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))); add(t8267, Value((ny_10433 * (equal(t_10429, TX(459)) ? 0.9 : 1.25)))); }), add(X_10424, Value((nx_10432 * 0.7))), add(Y_10425, Value((ny_10433 * 0.7)))}; invoke(t8263, NM(329), SITE(5338), t8264, uint32_t(4)); }); });
(void)({ const Value t8268 = c2_10279->v; invoke(t8268, NM(146), SITE(5339), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8271 = c2_10279->v; ({ const Value t8270 = (far6_10421 ? ({ const Value t8269[] = {base10_10423, TX(460), Value(0.28)}; call(G.blend2_742, undefined, t8269, uint32_t(3)); }) : base10_10423); set(t8271, NM(49), t8270, SITE(5340)); t8270; }); });
(void)({ const Value t8272 = c2_10279->v; invoke(t8272, NM(143), SITE(5341), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ Value t8274 = c2_10279->v; ({ const double t8273 = (num(al_10317) * 0.5); set(t8274, NM(163), Value(t8273), SITE(5342)); t8273; }); });
(void)({ const Value t8275 = line8_10298; set(c2_10279->v, NM(140), t8275, SITE(5343)); t8275; });
(void)({ const double t8276 = (lw_10297 / hs_10344); set(c2_10279->v, NM(144), Value(t8276), SITE(5344)); t8276; });
(void)({ const Value t8277 = c2_10279->v; invoke(t8277, NM(145), SITE(5345), nullptr, uint32_t(0)); });
(void)({ const Value t8278 = al_10317; set(c2_10279->v, NM(163), t8278, SITE(5346)); t8278; });
}
}
if (((near13_10295 && !far6_10421) && (equal(t_10429, TX(81)) || equal(t_10429, TX(459))))) {
{
(void)({ const Value t8279 = c2_10279->v; invoke(t8279, NM(141), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const Value t8280 = c2_10279->v; ({ const Value t8281[] = {({ Value t8282 = X_10424; add(t8282, Value(((dx_10430 * num(l_10426)) * 0.18))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.18)))}; invoke(t8280, NM(148), SITE(5348), t8281, uint32_t(2)); }); });
(void)({ const Value t8283 = c2_10279->v; ({ const Value t8284[] = {add(({ Value t8285 = X_10424; add(t8285, Value(((dx_10430 * num(l_10426)) * 0.5))); }), Value((nx_10432 * 0.55))), add(add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))), Value((ny_10433 * 0.55))), ({ Value t8286 = X_10424; add(t8286, Value(((dx_10430 * num(l_10426)) * 0.84))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.84)))}; invoke(t8283, NM(329), SITE(5349), t8284, uint32_t(4)); }); });
(void)({ const Value t8287 = c2_10279->v; ({ const Value t8288[] = {Value((num(({ Value t8289 = X_10424; add(t8289, Value(((dx_10430 * num(l_10426)) * 0.5))); })) - (nx_10432 * 0.4))), Value((num(add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5)))) - (ny_10433 * 0.4))), ({ Value t8290 = X_10424; add(t8290, Value(((dx_10430 * num(l_10426)) * 0.18))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.18)))}; invoke(t8287, NM(329), SITE(5350), t8288, uint32_t(4)); }); });
(void)({ Value t8293 = c2_10279->v; ({ const Value t8292 = ({ const Value t8291[] = {base10_10423, TX(461), Value(0.45)}; call(G.blend2_742, undefined, t8291, uint32_t(3)); }); set(t8293, NM(49), t8292, SITE(5351)); t8292; }); });
(void)({ const Value t8294 = c2_10279->v; invoke(t8294, NM(143), SITE(5352), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 25248
Value f671(double off3_10902, double S37_10903, double up6_10904, Value going2_10873, Value f3_10890, double ph_10872) { Globals& G = *now_; 
if (!truthy(going2_10873)) {
return listed({Value((truthy(f3_10890) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_10905 = Jmod((ph_10872 + off3_10902), 1.0); double d_10906 = 0.62;
if ((p_10905 < d_10906)) {
return listed({Value((S37_10903 * (1.0 - ((2.0 * p_10905) / d_10906)))), Value(0.0)});
}
double u_10907 = ((p_10905 - d_10906) / (1.0 - d_10906)); double v_10908 = ((u_10907 * u_10907) * (3.0 - (2.0 * u_10907)));
return listed({Value((S37_10903 * ((-1.0) + (2.0 * v_10908)))), Value((up6_10904 * Jpow(num(({ const Value t10350[] = {Value((u_10907 * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10350, uint32_t(1)); })), 1.2)))});
}
// function 28174
Value w810(const Call& c) { (void)c;   const Value c2_11827 = c.fn->held_()[0]; const Value K_11825 = c.fn->held_()[1]; const Value i_11826 = c.fn->held_()[2]; const Value key7_11851 = c.fn->held_()[3]; const Value B12_11858 = c.fn->held_()[4]; const double x_11859 = num(c.fn->held_()[5]); const double w_11860 = num(c.fn->held_()[6]); const double up6_11855 = num(c.fn->held_()[7]); const Value draw4_11856 = c.fn->held_()[8]; const Value ink_11834 = c.fn->held_()[9]; const Value z_11852 = c.fn->held_()[10];   
(void)({ const Value t12826 = c2_11827; invoke(t12826, NM(54), SITE(8250), nullptr, uint32_t(0)); });
(void)({ const Value t12827 = K_11825; ({ const Value t12828[] = {glue({TX(18), Value(Jround(num(get(i_11826, NM(64), SITE(8251))))), TX(103), key7_11851}), ({ const Value t12829 = B12_11858; ({ const Value t12830[] = {Value(x_11859)}; invoke(t12829, NM(90), SITE(8252), t12830, uint32_t(1)); }); }), ({ const Value t12831 = B12_11858; ({ const Value t12832[] = {Value(0.0), Value(x_11859)}; invoke(t12831, NM(207), SITE(8253), t12832, uint32_t(2)); }); }), get(B12_11858, NM(200), SITE(8254)), listed({Value((-w_11860)), Value(up6_11855), Value(w_11860), Value(1.6)}), Value(function(w811, "", 2, {draw4_11856}, 2)), Value(function(w812, "", 1, {i_11826, ink_11834, z_11852}, 2))}; invoke(t12827, NM(619), SITE(8255), t12828, uint32_t(7)); }); });
(void)({ const Value t12833 = c2_11827; invoke(t12833, NM(61), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
}
// table2 28363
Value f840(Value B12_11982, Value look7_11983, Value P14_11984, Value x_11985, Value r_11986) { 
Value w_11987 = ({ const Value t13128[] = {get(look7_11983, NM(596), SITE(8435))}; call(P14_11984, undefined, t13128, uint32_t(1)); }); Value leg3_11988 = ({ const Value t13129[] = {({ const Value t13130 = get(look7_11983, NM(596), SITE(8436)); ({ const Value t13131[] = {Value(function(w841, "", 1, {}, 2))}; invoke(t13130, NM(41), SITE(8437), t13131, uint32_t(1)); }); })}; call(P14_11984, undefined, t13129, uint32_t(1)); });
for (Walk t13132(listed({Value((-1.0)), Value(1.0)})); t13132.next();) { Value q2_11990 = t13132.now();
{
(void)({ const Value t13133 = B12_11982; ({ const Value t13134[] = {Value((num(add(x_11985, Value((num(q2_11990) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11987}; invoke(t13133, NM(235), SITE(8438), t13134, uint32_t(5)); }); });
(void)({ const Value t13135 = B12_11982; ({ const Value t13136[] = {Value((num(add(x_11985, Value((num(q2_11990) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11988, Value(false)}; invoke(t13135, NM(235), SITE(8439), t13136, uint32_t(6)); }); });
(void)({ const Value t13137 = B12_11982; ({ const Value t13138[] = {add(add(x_11985, Value((num(q2_11990) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11988, Value(false)}; invoke(t13137, NM(235), SITE(8440), t13138, uint32_t(6)); }); });
}
}
(void)({ const Value t13139 = B12_11982; ({ const Value t13140[] = {Value((num(x_11985) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11987}; invoke(t13139, NM(235), SITE(8441), t13140, uint32_t(5)); }); });
(void)({ const Value t13141 = B12_11982; ({ const Value t13142[] = {Value((num(x_11985) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11988, Value(false)}; invoke(t13141, NM(235), SITE(8442), t13142, uint32_t(6)); }); });
(void)({ const Value t13143 = B12_11982; ({ const Value t13144[] = {add(x_11985, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11988, Value(false)}; invoke(t13143, NM(235), SITE(8443), t13144, uint32_t(6)); }); });
(void)({ r_11986; undefined; });
return undefined;
}
// function 29121
static Sleeper g934(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12217 = c[0]; 
Value a2_12218 = ({ const Value t14488 = S37_12217; ({ const Value t14489[] = {TX(674), TX(35)}; invoke(t14488, NM(900), SITE(9207), t14489, uint32_t(2)); }); });
(void)({ const Value t14490 = TX(666); set(a2_12218, NM(10), t14490, SITE(9208)); t14490; });
(void)(co_await Each{({ const Value t14491 = a2_12218; ({ const Value t14492[] = {get(S37_12217, NM(0), SITE(9209)), get(S37_12217, NM(88), SITE(9210))}; invoke(t14491, NM(898), SITE(9211), t14492, uint32_t(2)); }); })});
(void)({ const double t14493 = 1.0; set(a2_12218, NM(96), Value(t14493), SITE(9212)); t14493; });
(void)(co_await Each{({ const Value t14494 = a2_12218; ({ const Value t14495[] = {TX(665), ({ const Value t14496 = S37_12217; ({ const Value t14497[] = {Value(4.0), Value(7.0)}; invoke(t14496, NM(97), SITE(9213), t14497, uint32_t(2)); }); }), made(SHAPE(98), {TX(666)})}; invoke(t14494, NM(902), SITE(9214), t14495, uint32_t(3)); }); })});
Value g_12219 = ({ const Value t14498 = S37_12217; ({ const Value t14499[] = {TX(987), null, made(SHAPE(194), {add(get(S37_12217, NM(0), SITE(9215)), Value(9.0)), Value((num(get(S37_12217, NM(88), SITE(9216))) - 0.1)), Value(5.5), Value((-1.0)), TX(988)})}; invoke(t14498, NM(901), SITE(9217), t14499, uint32_t(3)); }); });
(void)({ const Value t14500 = S37_12217; ({ const Value t14501[] = {(equal(get(get(S37_12217, NM(919), SITE(9218)), NM(63), SITE(9219)), TX(12)) ? TX(989) : TX(990)), Value((-12.0)), g_12219}; invoke(t14500, NM(882), SITE(9220), t14501, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14502 = g_12219; ({ const Value t14503[] = {add(get(S37_12217, NM(0), SITE(9221)), Value(0.3)), Value(1.4), made(SHAPE(195), {Value(true), Value(false), Value(6.0)})}; invoke(t14502, NM(920), SITE(9222), t14503, uint32_t(3)); }); })});
(void)({ const Value t14504 = ({ 0.0; undefined; }); set(a2_12218, NM(10), t14504, SITE(9223)); t14504; });
(void)({ const Value t14505 = S37_12217; ({ const Value t14506[] = {({ const Value t14507 = a2_12218; ({ const Value t14508[] = {TX(991), Value(2.2)}; invoke(t14507, NM(902), SITE(9224), t14508, uint32_t(2)); }); })}; invoke(t14505, NM(291), SITE(9225), t14506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14509 = g_12219; ({ const Value t14510[] = {Value((num(get(S37_12217, NM(0), SITE(9226))) - 11.0)), Value(7.0), made(SHAPE(195), {Value(true), Value(false), Value(6.5)})}; invoke(t14509, NM(920), SITE(9227), t14510, uint32_t(3)); }); })});
(void)({ const bool t14511 = true; set(g_12219, NM(908), Value(t14511), SITE(9228)); t14511; });
(void)(co_await Each{({ const Value t14512 = a2_12218; ({ const Value t14513[] = {TX(916), Value(1.6)}; invoke(t14512, NM(902), SITE(9229), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12218; ({ const Value t14515[] = {TX(913), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14514, NM(902), SITE(9230), t14515, uint32_t(3)); }); })});
if (truthy(({ const Value t14516 = S37_12217; ({ const Value t14517[] = {Value(0.5)}; invoke(t14516, NM(584), SITE(9231), t14517, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14518 = a2_12218; ({ const Value t14519[] = {Value(9.0)}; invoke(t14518, NM(337), SITE(9232), t14519, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14520 = a2_12218; ({ const Value t14521[] = {Value(1.0)}; invoke(t14520, NM(904), SITE(9233), t14521, uint32_t(1)); }); })});
co_return undefined;
}
Value w934(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g934(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29256
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12258 = c[0]; 
Value kind3_12259 = (equal(get(get(S37_12258, NM(919), SITE(9392)), NM(63), SITE(9393)), TX(10)) ? TX(1010) : (equal(get(get(S37_12258, NM(919), SITE(9390)), NM(63), SITE(9391)), TX(11)) ? TX(1011) : TX(1012))); Value t_12260 = ({ const Value t14747 = S37_12258; ({ const Value t14748[] = {kind3_12259, null, made(SHAPE(191), {Value((num(get(S37_12258, NM(0), SITE(9394))) - 1.2)), get(S37_12258, NM(88), SITE(9395))})}; invoke(t14747, NM(901), SITE(9396), t14748, uint32_t(3)); }); });
(void)({ const double t14749 = 1.0; set(t_12260, NM(96), Value(t14749), SITE(9397)); t14749; });
(void)({ const bool t14750 = true; set(t_12260, NM(450), Value(t14750), SITE(9398)); t14750; });
Value go4_12261 = ({ const Value t14751 = S37_12258; ({ const Value t14752[] = {({ const Value t14753 = t_12260; ({ const Value t14754[] = {add(get(S37_12258, NM(0), SITE(9399)), Value(0.6)), get(S37_12258, NM(88), SITE(9400)), made(SHAPE(175), {Value(0.1)})}; invoke(t14753, NM(898), SITE(9401), t14754, uint32_t(3)); }); })}; invoke(t14751, NM(291), SITE(9402), t14752, uint32_t(1)); }); });
Value a2_12262 = ({ const Value t14755 = S37_12258; ({ const Value t14756[] = {TX(674), TX(32)}; invoke(t14755, NM(900), SITE(9403), t14756, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14757 = a2_12262; ({ const Value t14758[] = {add(get(S37_12258, NM(0), SITE(9404)), Value(1.9)), get(S37_12258, NM(88), SITE(9405))}; invoke(t14757, NM(898), SITE(9406), t14758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14759 = a2_12262; ({ const Value t14760[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14759, NM(902), SITE(9407), t14760, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14761 = a2_12262; ({ const Value t14762[] = {add(get(t_12260, NM(0), SITE(9408)), Value(0.6)), get(S37_12258, NM(88), SITE(9409))}; invoke(t14761, NM(898), SITE(9410), t14762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14763 = a2_12262; ({ const Value t14764[] = {TX(779), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14763, NM(902), SITE(9411), t14764, uint32_t(3)); }); })});
(void)({ const bool t14765 = true; set(go4_12261, NM(838), Value(t14765), SITE(9412)); t14765; });
(void)({ const Value t14766 = get(go4_12261, NM(922), SITE(9413)); invoke(t14766, NM(923), SITE(9414), nullptr, uint32_t(0)); });
(void)({ const Value t14767 = t_12260; invoke(t14767, NM(502), SITE(9415), nullptr, uint32_t(0)); });
(void)({ const double t14768 = 0.75; set(t_12260, NM(616), Value(t14768), SITE(9416)); t14768; });
(void)({ const double t14769 = (num(get(a2_12262, NM(0), SITE(9417))) - 0.3); set(t_12260, NM(0), Value(t14769), SITE(9418)); t14769; });
(void)({ const Value t14771 = ({ const Value t14770 = TX(909); set(a2_12262, NM(438), t14770, SITE(9419)); t14770; }); set(a2_12262, NM(95), t14771, SITE(9420)); t14771; });
Value carry_12263 = ({ const Value t14772 = S37_12258; ({ const Value t14773[] = {({ const Value t14774 = Value(function(w952, "", 0, {t_12260, a2_12262}, 0)); call(t14774, undefined, nullptr, uint32_t(0)); })}; invoke(t14772, NM(291), SITE(9421), t14773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14775 = a2_12262; ({ const Value t14776[] = {add(get(S37_12258, NM(0), SITE(9422)), Value(3.2)), get(S37_12258, NM(88), SITE(9423)), made(SHAPE(196), {Value(0.8), Value(true)})}; invoke(t14775, NM(898), SITE(9424), t14776, uint32_t(3)); }); })});
(void)({ const double t14777 = 0.0; set(a2_12262, NM(438), Value(t14777), SITE(9425)); t14777; });
(void)({ const double t14778 = 0.0; set(t_12260, NM(616), Value(t14778), SITE(9426)); t14778; });
(void)({ carry_12263; undefined; });
(void)(co_await Each{({ const Value t14779 = a2_12262; ({ const Value t14780[] = {TX(779), Value(1.5)}; invoke(t14779, NM(902), SITE(9427), t14780, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14781 = a2_12262; ({ const Value t14782[] = {TX(949), Value(2.0)}; invoke(t14781, NM(902), SITE(9428), t14782, uint32_t(2)); }); })});
(void)({ const Value t14783 = S37_12258; ({ const Value t14784[] = {({ const Value t14785 = a2_12262; ({ const Value t14786[] = {Value((-1.0))}; invoke(t14785, NM(904), SITE(9429), t14786, uint32_t(1)); }); })}; invoke(t14783, NM(291), SITE(9430), t14784, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14787 = t_12260; ({ const Value t14788[] = {add(element(get(S37_12258, NM(296), SITE(9431)), 1.0), Value(1.0)), get(S37_12258, NM(88), SITE(9432)), made(SHAPE(197), {Value(0.35), Value(function(w953, "stop", 0, {S37_12258}, 2))})}; invoke(t14787, NM(898), SITE(9433), t14788, uint32_t(3)); }); })});
(void)({ const bool t14789 = true; set(t_12260, NM(908), Value(t14789), SITE(9434)); t14789; });
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29390
static Sleeper g979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_12309 = c.fn->held_()[0]; const Value S37_12307 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15040 = m3_12309; ({ const Value t15041[] = {add(element(get(S37_12307, NM(296), SITE(9605)), 1.0), Value(1.0)), get(m3_12309, NM(88), SITE(9606)), made(SHAPE(175), {Value(3.0)})}; invoke(t15040, NM(898), SITE(9607), t15041, uint32_t(3)); }); })});
(void)({ const bool t15042 = true; set(m3_12309, NM(908), Value(t15042), SITE(9608)); t15042; });
co_return undefined;
}
Value w979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29401
Value w981(const Call& c) { (void)c;   const Value S37_12310 = c.fn->held_()[0]; const Value s2_12311 = c.fn->held_()[1];  Value c2_12315 = c[0]; Value i_12316 = c[1]; 
return ({ const Value t15075 = c2_12315; ({ const Value t15076[] = {Value(({ Value t15077 = get(S37_12310, NM(0), SITE(9629)); (num(t15077) - ((num(s2_12311) * num(i_12316)) * 0.3)); })), get(c2_12315, NM(88), SITE(9630)), made(SHAPE(175), {Value(0.6)})}; invoke(t15075, NM(898), SITE(9631), t15076, uint32_t(3)); }); });
}
// function 29467
Value w993(const Call& c) { (void)c;   const Value S37_12333 = c.fn->held_()[0];  Value d_12340 = c[0]; 
return ({ const Value t15210 = Value(function(w994, "", 0, {d_12340, S37_12333}, 0)); call(t15210, undefined, nullptr, uint32_t(0)); });
}
// function 29717
Value w1035(const Call& c) { (void)c;   const Value S37_12427 = c.fn->held_()[0]; const Value KIMONO_12041 = c.fn->held_()[1];  Value i_12429 = c[0]; 
return ({ const Value t15815 = S37_12427; ({ const Value t15816[] = {({ const Value t15817 = S37_12427; ({ const Value t15818[] = {TX(876), made(SHAPE(205), {element(KIMONO_12041, Jmod(num(({ double t15821 = (num(i_12429) * 2.0); add(Value(t15821), ({ const Value t15819 = S37_12427; ({ const Value t15820[] = {Value(0.0), Value(1.0)}; invoke(t15819, NM(899), SITE(10128), t15820, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_12041, Jmod(num(({ double t15824 = (num(i_12429) * 2.0); add(Value(t15824), ({ const Value t15822 = S37_12427; ({ const Value t15823[] = {Value(0.0), Value(1.0)}; invoke(t15822, NM(899), SITE(10129), t15823, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15817, NM(889), SITE(10130), t15818, uint32_t(2)); }); }), TX(35)}; invoke(t15815, NM(900), SITE(10131), t15816, uint32_t(2)); }); });
}
// function 31334
Value w1223(const Call& c) { (void)c;     Value a2_12864 = c[0]; Value i_12865 = c[1]; 
return Value(({ const double t19129 = (truthy(i_12865) ? (-1.0) : 1.0); set(a2_12864, NM(96), Value(t19129), SITE(12349)); t19129; }));
}
// function 31486
Value w1245(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value a2_12925 = c[0]; Value i_12926 = c[1]; 
return ({ const Value t19521 = S37_12919; ({ const Value t19522[] = {TX(1216), get(a2_12925, NM(0), SITE(12593)), Value((num(get(S37_12919, NM(88), SITE(12594))) - 0.04)), made(SHAPE(251), {(truthy(i_12926) ? TX(819) : TX(930)), ({ const Value t19523 = S37_12919; ({ const Value t19524[] = {Value(0.6)}; invoke(t19523, NM(584), SITE(12595), t19524, uint32_t(1)); }); })})}; invoke(t19521, NM(907), SITE(12596), t19522, uint32_t(4)); }); });
}
// function 31503
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12920 = c.fn->held_()[1]; const Value b_12921 = c.fn->held_()[2];  
while (truthy(on13_12922->v)) {
{
(void)({ const Value t19535 = l_12920; ({ const Value t19536[] = {Value(function(w1250, "", 2, {b_12921}, 2))}; invoke(t19535, NM(12), SITE(12606), t19536, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31560
static Sleeper g1255(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12949 = c[0]; 
Value a2_12950 = ({ const Value t19652 = S37_12949; ({ const Value t19653[] = {({ const Value t19654 = S37_12949; ({ const Value t19655[] = {TX(16), TX(661), TX(876)}; invoke(t19654, NM(899), SITE(12686), t19655, uint32_t(3)); }); }), ({ const Value t19656 = S37_12949; ({ const Value t19657[] = {TX(35), TX(32)}; invoke(t19656, NM(899), SITE(12687), t19657, uint32_t(2)); }); })}; invoke(t19652, NM(900), SITE(12688), t19653, uint32_t(2)); }); });
(void)({ const Value t19658 = ({ 0.0; undefined; }); set(a2_12950, NM(10), t19658, SITE(12689)); t19658; });
(void)({ const Value t19659 = TX(1218); set(a2_12950, NM(635), t19659, SITE(12690)); t19659; });
(void)(co_await Each{({ const Value t19660 = a2_12950; ({ const Value t19661[] = {get(S37_12949, NM(0), SITE(12691)), get(S37_12949, NM(88), SITE(12692))}; invoke(t19660, NM(898), SITE(12693), t19661, uint32_t(2)); }); })});
Value e_12951 = ({ const Value t19662 = S37_12949; ({ const Value t19663[] = {TX(1219), add(get(S37_12949, NM(0), SITE(12694)), Value(0.75)), Value((num(get(S37_12949, NM(88), SITE(12695))) - 0.04)), made(SHAPE(252), {TX(26)})}; invoke(t19662, NM(907), SITE(12696), t19663, uint32_t(4)); }); }); Value s2_12952 = ({ const Value t19664 = S37_12949; ({ const Value t19665[] = {TX(1034), get(S37_12949, NM(0), SITE(12697)), add(get(S37_12949, NM(88), SITE(12698)), Value(0.03))}; invoke(t19664, NM(907), SITE(12699), t19665, uint32_t(3)); }); });
(void)({ const double t19666 = 1.0; set(a2_12950, NM(96), Value(t19666), SITE(12700)); t19666; });
(void)({ const Value t19667 = TX(856); set(a2_12950, NM(438), t19667, SITE(12701)); t19667; });
Value o_12953 = (truthy(({ const Value t19670 = S37_12949; ({ const Value t19671[] = {Value(0.6)}; invoke(t19670, NM(584), SITE(12703), t19671, uint32_t(1)); }); })) ? ({ const Value t19668 = S37_12949; ({ const Value t19669[] = {TX(674), TX(35)}; invoke(t19668, NM(900), SITE(12702), t19669, uint32_t(2)); }); }) : null);
if (truthy(o_12953)) {
(void)({ const Value t19672 = S37_12949; ({ const Value t19673[] = {({ const Value t19674 = Value(function(w1256, "", 0, {S37_12949, o_12953}, 0)); call(t19674, undefined, nullptr, uint32_t(0)); })}; invoke(t19672, NM(291), SITE(12704), t19673, uint32_t(1)); }); });
}
{ double i_12954 = 0.0;
for (; (i_12954 < 6.0); (i_12954 = (i_12954 + 1.0))) {
{
(void)(co_await Each{({ const Value t19676 = a2_12950; ({ const Value t19677[] = {TX(1000), ({ const Value t19678 = S37_12949; ({ const Value t19679[] = {Value(5.0), Value(8.0)}; invoke(t19678, NM(97), SITE(12705), t19679, uint32_t(2)); }); }), made(SHAPE(98), {TX(924)})}; invoke(t19676, NM(902), SITE(12706), t19677, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19680 = a2_12950; ({ const Value t19681[] = {TX(856), ({ const Value t19682 = S37_12949; ({ const Value t19683[] = {Value(2.0), Value(4.0)}; invoke(t19682, NM(97), SITE(12707), t19683, uint32_t(2)); }); })}; invoke(t19680, NM(902), SITE(12708), t19681, uint32_t(2)); }); })});
}
} }
(void)({ const double t19684 = 0.0; set(a2_12950, NM(438), Value(t19684), SITE(12709)); t19684; });
(void)(co_await Each{({ const Value t19685 = a2_12950; ({ const Value t19686[] = {TX(752), Value(3.0)}; invoke(t19685, NM(902), SITE(12710), t19686, uint32_t(2)); }); })});
(void)({ const bool t19688 = ({ const bool t19687 = true; set(s2_12952, NM(908), Value(t19687), SITE(12711)); t19687; }); set(e_12951, NM(908), Value(t19688), SITE(12712)); t19688; });
(void)(co_await Each{({ const Value t19689 = a2_12950; invoke(t19689, NM(904), SITE(12713), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31705
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12990 = c[0]; 
Value T4_12991 = ({ const Value t19957 = get(S37_12990, NM(852), SITE(12902)); ({ const Value t19958[] = {S37_12990, get(S37_12990, NM(0), SITE(12903))}; invoke(t19957, NM(938), SITE(12904), t19958, uint32_t(2)); }); });
if (!truthy(T4_12991)) {
co_return undefined;
}
double z_12992 = (G.TZ_943 - 0.05); Value o_12993 = ({ const Value t19959 = S37_12990; ({ const Value t19960[] = {({ const Value t19961 = S37_12990; ({ const Value t19962[] = {TX(16), TX(662), TX(711)}; invoke(t19961, NM(899), SITE(12905), t19962, uint32_t(3)); }); }), TX(35)}; invoke(t19959, NM(900), SITE(12906), t19960, uint32_t(2)); }); }); Value g_12994 = ({ const Value t19963 = S37_12990; ({ const Value t19964[] = {TX(686), null, made(SHAPE(200), {add(get(o_12993, NM(0), SITE(12907)), Value(2.4)), Value(z_12992), Value(1.0)})}; invoke(t19963, NM(901), SITE(12908), t19964, uint32_t(3)); }); });
(void)({ const Value t19965 = S37_12990; ({ const Value t19966[] = {TX(686), Value((-18.0)), g_12994}; invoke(t19965, NM(882), SITE(12909), t19966, uint32_t(3)); }); });
(void)({ const Value t19967 = S37_12990; ({ const Value t19968[] = {({ const Value t19969 = o_12993; ({ const Value t19970[] = {Value((num(get(T4_12991, NM(0), SITE(12910))) - 3.4)), Value(z_12992), made(SHAPE(175), {Value(0.75)})}; invoke(t19969, NM(898), SITE(12911), t19970, uint32_t(3)); }); })}; invoke(t19967, NM(291), SITE(12912), t19968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = g_12994; ({ const Value t19972[] = {Value((num(get(T4_12991, NM(0), SITE(12913))) - 1.75)), Value(z_12992), made(SHAPE(175), {Value(0.95)})}; invoke(t19971, NM(898), SITE(12914), t19972, uint32_t(3)); }); })});
(void)({ const double t19973 = 1.0; set(g_12994, NM(70), Value(t19973), SITE(12915)); t19973; });
(void)(co_await Each{({ const Value t19974 = S37_12990; ({ const Value t19975[] = {Value(1.6)}; invoke(t19974, NM(835), SITE(12916), t19975, uint32_t(1)); }); })});
(void)({ const Value t19976 = ({ 0.0; undefined; }); set(g_12994, NM(70), t19976, SITE(12917)); t19976; });
(void)(co_await Each{({ const Value t19977[] = {S37_12990, g_12994, Value((num(get(T4_12991, NM(0), SITE(12918))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5560, undefined, t19977, uint32_t(5)); })});
(void)(co_await Each{({ const Value t19978 = S37_12990; ({ const Value t19979[] = {Value(1.2)}; invoke(t19978, NM(835), SITE(12919), t19979, uint32_t(1)); }); })});
(void)({ const double t19980 = 1.0; set(g_12994, NM(70), Value(t19980), SITE(12920)); t19980; });
(void)({ const Value t19981 = S37_12990; ({ const Value t19982[] = {TX(686), Value((-14.0)), g_12994}; invoke(t19981, NM(882), SITE(12921), t19982, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19983 = S37_12990; ({ const Value t19984[] = {({ const Value t19985 = S37_12990; ({ const Value t19986[] = {Value(2.5), Value(4.0)}; invoke(t19985, NM(97), SITE(12922), t19986, uint32_t(2)); }); })}; invoke(t19983, NM(835), SITE(12923), t19984, uint32_t(1)); }); })});
(void)({ const Value t19987 = ({ 0.0; undefined; }); set(g_12994, NM(70), t19987, SITE(12924)); t19987; });
Value b_12995 = ({ const Value t19988 = S37_12990; ({ const Value t19989[] = {TX(674), TX(32)}; invoke(t19988, NM(900), SITE(12925), t19989, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19990 = b_12995; ({ const Value t19991[] = {add(get(T4_12991, NM(0), SITE(12926)), Value(2.7)), Value(z_12992)}; invoke(t19990, NM(898), SITE(12927), t19991, uint32_t(2)); }); })});
(void)({ const double t19992 = (-1.0); set(b_12995, NM(96), Value(t19992), SITE(12928)); t19992; });
(void)(co_await Each{({ const Value t19993 = S37_12990; ({ const Value t19994[] = {({ const Value t19995 = b_12995; ({ const Value t19996[] = {TX(610), ({ const Value t19997 = S37_12990; ({ const Value t19998[] = {Value(4.0), Value(7.0)}; invoke(t19997, NM(97), SITE(12929), t19998, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t19995, NM(902), SITE(12930), t19996, uint32_t(3)); }); }), ({ const Value t19999 = Value(function(w1269, "", 0, {S37_12990, g_12994}, 0)); call(t19999, undefined, nullptr, uint32_t(0)); })}; invoke(t19993, NM(240), SITE(12931), t19994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20000 = o_12993; ({ const Value t20001[] = {TX(725), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t20000, NM(902), SITE(12932), t20001, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20002 = S37_12990; ({ const Value t20003[] = {({ const Value t20004 = S37_12990; ({ const Value t20005[] = {Value(2.0), Value(5.0)}; invoke(t20004, NM(97), SITE(12933), t20005, uint32_t(2)); }); })}; invoke(t20002, NM(835), SITE(12934), t20003, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20006 = o_12993; ({ const Value t20007[] = {TX(949), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t20006, NM(902), SITE(12935), t20007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20008 = o_12993; ({ const Value t20009[] = {TX(782), Value(1.5)}; invoke(t20008, NM(902), SITE(12936), t20009, uint32_t(2)); }); })});
(void)({ const double t20010 = (-1.0); set(g_12994, NM(96), Value(t20010), SITE(12937)); t20010; });
(void)(co_await Each{({ const Value t20011 = S37_12990; ({ const Value t20012[] = {Value(0.6)}; invoke(t20011, NM(835), SITE(12938), t20012, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20013[] = {S37_12990, g_12994, Value((num(get(T4_12991, NM(0), SITE(12939))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5560, undefined, t20013, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20014 = S37_12990; ({ const Value t20015[] = {Value(0.5)}; invoke(t20014, NM(835), SITE(12940), t20015, uint32_t(1)); }); })});
(void)({ const Value t20016 = S37_12990; ({ const Value t20017[] = {({ const Value t20018 = b_12995; ({ const Value t20019[] = {Value(1.0)}; invoke(t20018, NM(904), SITE(12941), t20019, uint32_t(1)); }); })}; invoke(t20016, NM(291), SITE(12942), t20017, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20020 = S37_12990; ({ const Value t20021[] = {({ const Value t20022 = o_12993; ({ const Value t20023[] = {Value((-1.0)), made(SHAPE(175), {Value(0.9)})}; invoke(t20022, NM(904), SITE(12943), t20023, uint32_t(2)); }); }), ({ const Value t20024 = Value(function(w1270, "", 0, {S37_12990, g_12994}, 0)); call(t20024, undefined, nullptr, uint32_t(0)); })}; invoke(t20020, NM(240), SITE(12944), t20021, uint32_t(2)); }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32022
static Sleeper g1297(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13100 = c[0]; 
Value l_13101 = ({ const Value t20616[] = {S37_13100, listed({TX(662), TX(876), TX(16), TX(708)}), ({ const Value t20617 = S37_13100; ({ const Value t20618[] = {Value(1.0), Value(2.0)}; invoke(t20617, NM(899), SITE(13316), t20618, uint32_t(2)); }); })}; call(G.group3_982, undefined, t20616, uint32_t(3)); });
(void)(co_await Each{({ const Value t20619 = S37_13100; ({ Arr* t20620 = array(1); spread(t20620, ({ const Value t20621 = l_13101; ({ const Value t20622[] = {Value(function(w1298, "", 2, {}, 2))}; invoke(t20621, NM(41), SITE(13317), t20622, uint32_t(1)); }); })); const Value t20620r = invoke(t20619, NM(240), SITE(13318), t20620->a, uint32_t(t20620->n)); keep(t20620); t20620r; }); })});
(void)({ const Value t20623 = l_13101; ({ const Value t20624[] = {Value(function(w1299, "", 2, {}, 2))}; invoke(t20623, NM(12), SITE(13319), t20624, uint32_t(1)); }); });
{ double i_13106 = 0.0;
for (; (i_13106 < 3.0); (i_13106 = (i_13106 + 1.0))) {
(void)(co_await Each{({ const Value t20626 = S37_13100; ({ Arr* t20627 = array(1); spread(t20627, ({ const Value t20628 = l_13101; ({ const Value t20629[] = {Value(function(w1300, "", 2, {S37_13100}, 2))}; invoke(t20628, NM(41), SITE(13320), t20629, uint32_t(1)); }); })); const Value t20627r = invoke(t20626, NM(240), SITE(13321), t20627->a, uint32_t(t20627->n)); keep(t20627); t20627r; }); })});
} }
(void)(co_await Each{({ const Value t20630 = S37_13100; ({ Arr* t20631 = array(1); spread(t20631, ({ const Value t20632 = l_13101; ({ const Value t20633[] = {Value(function(w1301, "", 1, {}, 2))}; invoke(t20632, NM(41), SITE(13322), t20633, uint32_t(1)); }); })); const Value t20631r = invoke(t20630, NM(240), SITE(13323), t20631->a, uint32_t(t20631->n)); keep(t20631); t20631r; }); })});
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32110
Value w1313(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13135 = c.fn->held_()[0];  Value q2_13139 = c[0]; Value i_13140 = c[1]; 
return ({ const Value t20904[] = {S37_13135, q2_13139, Value(({ double t20905 = (num(get(q2_13139, NM(0), SITE(13483))) - 0.12); (t20905 - (num(i_13140) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13140) * 0.01)))}; call(G.lob_5570, undefined, t20904, uint32_t(5)); });
}
// chat 32310
static Sleeper g1332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13196 = c[0]; Value a2_13197 = c[1]; Value b_13198 = c[2]; Value secs_13199 = c[3]; 
(void)({ const Value t21218 = a2_13197; ({ const Value t21219[] = {b_13198}; invoke(t21218, NM(70), SITE(13698), t21219, uint32_t(1)); }); });
(void)({ const Value t21220 = b_13198; ({ const Value t21221[] = {a2_13197}; invoke(t21220, NM(70), SITE(13699), t21221, uint32_t(1)); }); });
Value t_13200 = secs_13199; Value who4_13201 = Value(0.0);
while (less(t_13200, Value(0.0), 1)) {
{
Value s2_13202 = ({ const Value t21222 = S37_13196; ({ const Value t21223[] = {Value(2.0), Value(5.0)}; invoke(t21222, NM(97), SITE(13700), t21223, uint32_t(2)); }); });
(void)(t_13200 = Value((num(t_13200) - num(s2_13202))));
const Value t21224 = listOf((truthy(who4_13201) ? listed({a2_13197, b_13198}) : listed({b_13198, a2_13197}))); Value p_13203 = element(t21224, 0.0); Value q2_13204 = element(t21224, 1.0);
(void)(who4_13201 = Value(!truthy(who4_13201)));
(void)({ const Value t21225 = TX(48); set(p_13203, NM(95), t21225, SITE(13701)); t21225; });
(void)({ const Value t21228 = ({ const Value t21226 = S37_13196; ({ const Value t21227[] = {TX(50), TX(931), TX(752), TX(51)}; invoke(t21226, NM(899), SITE(13702), t21227, uint32_t(4)); }); }); set(q2_13204, NM(95), t21228, SITE(13703)); t21228; });
(void)({ const double t21230 = ({ const double t21229 = 0.0; set(q2_13204, NM(104), Value(t21229), SITE(13704)); t21229; }); set(p_13203, NM(104), Value(t21230), SITE(13705)); t21230; });
if (truthy(({ const Value t21231 = S37_13196; ({ const Value t21232[] = {Value(0.18)}; invoke(t21231, NM(584), SITE(13706), t21232, uint32_t(1)); }); }))) {
{
(void)({ const Value t21233 = TX(721); set(q2_13204, NM(95), t21233, SITE(13707)); t21233; });
(void)({ const Value t21234 = S37_13196; ({ const Value t21235[] = {(truthy(get(q2_13204, NM(118), SITE(13708))) ? TX(1024) : TX(722)), Value((-20.0)), q2_13204}; invoke(t21234, NM(882), SITE(13709), t21235, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21236 = S37_13196; ({ const Value t21237[] = {s2_13202}; invoke(t21236, NM(835), SITE(13710), t21237, uint32_t(1)); }); })});
}
}
(void)({ const Value t21239 = ({ const Value t21238 = TX(51); set(b_13198, NM(95), t21238, SITE(13711)); t21238; }); set(a2_13197, NM(95), t21239, SITE(13712)); t21239; });
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 33580
Value f1344(Value id_13275, double r_13276, Value o_13277, Value f3_13278, Value P14_13270, Value MO_13271) { 
return ({ const Value t21721[] = {id_13275, Value(r_13276), ({ Obj* t21722 = object(5); t21722->put(NM(880), MO_13271); t21722->put(NM(299), Value(1.0)); t21722->put(NM(897), Value(1.0)); t21722->put(NM(468), Value(true)); copyInto(t21722, o_13277); Value{t21722}; }), f3_13278}; call(P14_13270, undefined, t21721, uint32_t(4)); });
}
// function 33637
Value w1352(const Call& c) { (void)c;     Value a2_13305 = c[0]; 
return Value(({ const double t21896 = (-1.0); set(a2_13305, NM(96), Value(t21896), SITE(14125)); t21896; }));
}
// function 33764
Value w1378(const Call& c) { (void)c;   const Value S37_13348 = c.fn->held_()[0]; const Value p_13354 = c.fn->held_()[1];  Value a2_13355 = c[0]; Value i_13356 = c[1]; 
return ({ const Value t22207 = Value(function(w1379, "", 0, {S37_13348, i_13356, a2_13355, p_13354}, 0)); call(t22207, undefined, nullptr, uint32_t(0)); });
}
// function 33906
static Sleeper g1400(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13416 = c[0]; 
Value l_13417 = ({ const Value t22533[] = {S37_13416, listed({TX(662), TX(876), TX(934), TX(902)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_997, undefined, t22533, uint32_t(5)); }); Value w_13418 = ({ const Value t22534 = S37_13416; ({ const Value t22535[] = {TX(669), TX(32)}; invoke(t22534, NM(900), SITE(14553), t22535, uint32_t(2)); }); }); Value s2_13419 = ({ const Value t22536 = S37_13416; ({ const Value t22537[] = {TX(1119), add(get(S37_13416, NM(0), SITE(14554)), Value(3.0)), get(S37_13416, NM(88), SITE(14555))}; invoke(t22536, NM(907), SITE(14556), t22537, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22538 = S37_13416; ({ Arr* t22539 = array(2); t22539->push(({ const Value t22540 = w_13418; ({ const Value t22541[] = {add(get(S37_13416, NM(0), SITE(14557)), Value(2.6)), get(S37_13416, NM(88), SITE(14558))}; invoke(t22540, NM(898), SITE(14559), t22541, uint32_t(2)); }); })); spread(t22539, ({ const Value t22542 = l_13417; ({ const Value t22543[] = {Value(function(w1401, "", 2, {S37_13416}, 2))}; invoke(t22542, NM(41), SITE(14560), t22543, uint32_t(1)); }); })); const Value t22539r = invoke(t22538, NM(240), SITE(14561), t22539->a, uint32_t(t22539->n)); keep(t22539); t22539r; }); })});
(void)({ const double t22544 = (-1.0); set(w_13418, NM(96), Value(t22544), SITE(14562)); t22544; });
(void)({ const Value t22545 = S37_13416; ({ const Value t22546[] = {TX(1129), Value((-20.0)), s2_13419}; invoke(t22545, NM(882), SITE(14563), t22546, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22547 = w_13418; ({ const Value t22548[] = {TX(780), Value(2.4)}; invoke(t22547, NM(902), SITE(14564), t22548, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22549 = S37_13416; ({ Arr* t22550 = array(2); t22550->push(({ const Value t22551 = w_13418; ({ const Value t22552[] = {TX(459), Value(3.0)}; invoke(t22551, NM(902), SITE(14565), t22552, uint32_t(2)); }); })); spread(t22550, ({ const Value t22553 = l_13417; ({ const Value t22554[] = {Value(function(w1402, "", 1, {}, 2))}; invoke(t22553, NM(41), SITE(14566), t22554, uint32_t(1)); }); })); const Value t22550r = invoke(t22549, NM(240), SITE(14567), t22550->a, uint32_t(t22550->n)); keep(t22550); t22550r; }); })});
(void)(co_await Each{({ const Value t22555 = S37_13416; ({ Arr* t22556 = array(2); t22556->push(({ const Value t22557 = w_13418; ({ const Value t22558[] = {TX(910), Value(7.0), made(SHAPE(98), {TX(683)})}; invoke(t22557, NM(902), SITE(14568), t22558, uint32_t(3)); }); })); spread(t22556, ({ const Value t22559 = l_13417; ({ const Value t22560[] = {Value(function(w1403, "", 1, {S37_13416}, 2))}; invoke(t22559, NM(41), SITE(14569), t22560, uint32_t(1)); }); })); const Value t22556r = invoke(t22555, NM(240), SITE(14570), t22556->a, uint32_t(t22556->n)); keep(t22556); t22556r; }); })});
(void)({ const bool t22561 = true; set(s2_13419, NM(908), Value(t22561), SITE(14571)); t22561; });
(void)(co_await Each{({ const Value t22562 = w_13418; ({ const Value t22563[] = {TX(806), Value(1.6)}; invoke(t22562, NM(902), SITE(14572), t22563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22564 = S37_13416; ({ Arr* t22565 = array(1); spread(t22565, ({ const Value t22566 = l_13417; ({ const Value t22567[] = {Value(function(w1404, "", 1, {S37_13416}, 2))}; invoke(t22566, NM(41), SITE(14573), t22567, uint32_t(1)); }); })); const Value t22565r = invoke(t22564, NM(240), SITE(14574), t22565->a, uint32_t(t22565->n)); keep(t22565); t22565r; }); })});
(void)(co_await Each{({ const Value t22568 = S37_13416; ({ Arr* t22569 = array(2); t22569->push(({ const Value t22570 = w_13418; invoke(t22570, NM(426), SITE(14575), nullptr, uint32_t(0)); })); spread(t22569, ({ const Value t22571 = l_13417; ({ const Value t22572[] = {Value(function(w1405, "", 1, {}, 2))}; invoke(t22571, NM(41), SITE(14576), t22572, uint32_t(1)); }); })); const Value t22569r = invoke(t22568, NM(240), SITE(14577), t22569->a, uint32_t(t22569->n)); keep(t22569); t22569r; }); })});
co_return undefined;
}
Value w1400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33939
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13426 = c.fn->held_()[0]; const Value b_13428 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22631 = S37_13426; ({ const Value t22632[] = {Value(1.6)}; invoke(t22631, NM(835), SITE(14621), t22632, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22633 = b_13428; ({ const Value t22634[] = {Value((-1.0))}; invoke(t22633, NM(904), SITE(14622), t22634, uint32_t(1)); }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33947
Value w1410(const Call& c) { (void)c;   const Value S37_13432 = c.fn->held_()[0];  Value a2_13434 = c[0]; Value i_13435 = c[1]; 
return ({ const Value t22665 = a2_13434; ({ const Value t22666[] = {Value(({ double t22667 = (num(get(S37_13432, NM(0), SITE(14637))) - 2.0); (t22667 + (num(i_13435) * 1.3)); })), get(S37_13432, NM(88), SITE(14638))}; invoke(t22665, NM(898), SITE(14639), t22666, uint32_t(2)); }); });
}
// function 33954
Value w1414(const Call& c) { (void)c;   const Value S37_13432 = c.fn->held_()[0];  Value a2_13440 = c[0]; 
return ({ const Value t22674 = a2_13440; ({ const Value t22675[] = {({ const Value t22676 = S37_13432; ({ const Value t22677[] = {TX(782), TX(49), TX(48)}; invoke(t22676, NM(899), SITE(14643), t22677, uint32_t(3)); }); }), Value(5.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t22674, NM(902), SITE(14644), t22675, uint32_t(3)); }); });
}
// tone 37170
Value w1472(const Call& c) { (void)c;   const Value dark4_13833 = c.fn->held_()[0];   
return dark4_13833;
}
// function 38041
Value w1489(const Call& c) { (void)c;     Value q2_13970 = c[0]; 
return element(q2_13970, 1.0);
}
// retire 44506
Value f1664(Value can5_15480, Value g_15481) { Globals& G = *now_; 
if (truthy(({ const Value t27427 = can5_15480; !truthy(t27427) ? t27427 : get(can5_15480, NM(51), SITE(17936)); }))) {
{
Value q2_15482 = made(SHAPE(306), {can5_15480, g_15481, call(G.now2_1240, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27428 = G.old_1238; ({ const Value t27429[] = {q2_15482}; invoke(t27428, NM(5), SITE(17937), t27429, uint32_t(1)); }); });
(void)(G.held3_1239 = ({ Value t27431 = G.held3_1239; add(t27431, ({ const Value t27430[] = {q2_15482}; call(G.size_1241, undefined, t27430, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 48970
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_16227 = c.fn->held_()[0];  Value p2_16246 = c[0]; 
return ({ const Value t28920[] = {p2_16246, Value(0.05), Value(less(hot3_16227, Value(0.7), 1))}; call(G.spud_1409, undefined, t28920, uint32_t(3)); });
}
// solid3 50101
Value f1826(Value z_16928, Value k_16929, double a2_16930, double W8_16931, Value on13_16932, double w_16933, Value parts3_16905, Value c2_16877, Value M7_16890, Value bare6_16903, Value Q_16889, Value PX_16878, Value PY_16879, Value H6_16895, Value X02_16891, Value dX_16893, Value css11_16881, Value smear_16886, Value A_2_16904, Value mixc14_16882, Value WHITE30_16884, Value L2_16883, Value white2_16900) { Globals& G = *now_; if (missing(w_16933)) w_16933 = 1.0; 
for (Walk t30171(parts3_16905); t30171.next();) { Value q2_16934 = t30171.now();
{
if (equal(get(get(q2_16934, NM(117), SITE(19601)), NM(9), SITE(19602)), TX(5))) {
continue;
}
Value l_16935 = ({ Value t30172 = get(q2_16934, NM(75), SITE(19603)); f1825(w_16933, t30172, get(q2_16934, NM(76), SITE(19604)), smear_16886, A_2_16904); });
Value from3_16936 = get(q2_16934, NM(75), SITE(19605)); Box* any2_16937 = box(Value(false));
(void)({ const Value t30173 = c2_16877; invoke(t30173, NM(141), SITE(19606), nullptr, uint32_t(0)); });
for (Walk t30174(({ Arr* t30176 = array(2); spread(t30176, l_16935); t30176->push(listed({get(q2_16934, NM(76), SITE(19607)), get(q2_16934, NM(76), SITE(19608))})); Value{t30176}; })); t30174.next();) { const Value t30175 = listOf(t30174.now()); Value g0_16938 = element(t30175, 0.0); Value g1_16939 = element(t30175, 1.0);
{
if (less(g0_16938, add(from3_16936, Value(0.05)), 1)) {
{
Box* pen7_16940 = box(Value(false));
double i0_16942 = (std::floor(((num(from3_16936) - num(X02_16891)) / num(dX_16893))) + 1.0); double i1_16943 = (std::ceil(((num(g0_16938) - num(X02_16891)) / num(dX_16893))) - 1.0);
(void)({ Value t30178 = from3_16936; f1827(t30178, ({ const Value t30177[] = {Value((i0_16942 - 1.0)), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30177, uint32_t(3)); }), M7_16890, bare6_16903, on13_16932, Q_16889, pen7_16940, z_16928, PX_16878, PY_16879, H6_16895, c2_16877, any2_16937); });
{ double i_16949 = i0_16942;
for (; (i_16949 <= i1_16943); (i_16949 = (i_16949 + 1.0))) {
(void)({ Value t30180 = add(X02_16891, Value((i_16949 * num(dX_16893)))); f1827(t30180, Value(i_16949), M7_16890, bare6_16903, on13_16932, Q_16889, pen7_16940, z_16928, PX_16878, PY_16879, H6_16895, c2_16877, any2_16937); });
} }
(void)f1827(g0_16938, ({ const Value t30181[] = {Value((i1_16943 + 1.0)), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30181, uint32_t(3)); }), M7_16890, bare6_16903, on13_16932, Q_16889, pen7_16940, z_16928, PX_16878, PY_16879, H6_16895, c2_16877, any2_16937);
}
}
(void)(from3_16936 = Value(Jmax(num(from3_16936), num(g1_16939))));
}
}
if (!truthy(any2_16937->v)) {
continue;
}
(void)({ const Value t30183 = ({ const Value t30182[] = {f1822(k_16929, mixc14_16882, WHITE30_16884, L2_16883, white2_16900), Value((a2_16930 * f1824(get(get(q2_16934, NM(117), SITE(19609)), NM(237), SITE(19610)))))}; call(css11_16881, undefined, t30182, uint32_t(2)); }); set(c2_16877, NM(140), t30183, SITE(19611)); t30183; });
(void)({ const double t30184 = W8_16931; set(c2_16877, NM(144), Value(t30184), SITE(19612)); t30184; });
(void)({ const Value t30185 = c2_16877; invoke(t30185, NM(145), SITE(19613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50168
Value w1839(const Call& c) { (void)c;     Value q2_16986 = c[0]; 
return Value(less(get(q2_16986, NM(172), SITE(19647)), Value(0.5), 2));
}
// in1 50195
double f1854(Value q2_17022) { Globals& G = *now_; 
return (({ double t30258 = G.OURS_33; (t30258 + ({ double t30257 = G.LANE_32; (t30257 * (num(get(q2_17022, NM(97), SITE(19660))) - 0.5)); })); }) - 0.15);
}
// mouth2 52818
Value f1949(Value X_18202, Value za_18203, Value zb_18204, Value Ha_18205, Value Hb_18206, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 

return listed({f1950((-3.4), za_18203, ({ const Value t33345[] = {Value((num(X_18202) - 3.4))}; call(Ha_18205, undefined, t33345, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744), f1950(3.4, za_18203, ({ const Value t33346[] = {add(X_18202, Value(3.4))}; call(Ha_18205, undefined, t33346, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744), f1950(3.4, zb_18204, ({ const Value t33347[] = {add(X_18202, Value(3.4))}; call(Hb_18206, undefined, t33347, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744), f1950((-3.4), zb_18204, ({ const Value t33348[] = {Value((num(X_18202) - 3.4))}; call(Hb_18206, undefined, t33348, uint32_t(1)); }), PX_17750, X_18202, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)});
}
// end 53014
Value f1968(double q2_18346, Value b_18338, double lean5_18339, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
Value z_18347 = element(G.Z3_1537, q2_18346); double X_18348 = ({ double t33709 = (num(({ Value t33708 = get(b_18338, NM(64), SITE(21722)); add(t33708, get(b_18338, NM(65), SITE(21723))); })) / 2.0); (t33709 + (num(z_18347) * lean5_18339)); });
return (({ Value t33715 = ({ const Value t33713 = land_17732->v; ({ const Value t33714[] = {Value(X_18348), z_18347}; invoke(t33713, NM(278), SITE(21726), t33714, uint32_t(2)); }); }); less(t33715, Value((num(get(b_18338, NM(430), SITE(21727))) * 0.45)), 0); }) ? null : listed({f2154(Value(X_18348), z_18347, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(({ const Value t33710 = land_17732->v; ({ const Value t33711[] = {Value(X_18348), z_18347, Value((700.0 + q2_18346))}; invoke(t33710, NM(344), SITE(21724), t33711, uint32_t(3)); }); }), 0.0), Value(0.5)), z_18347, yh_17747, H0_17744, f3_17735, dz_17727)), Value(({ double t33712 = ((8.0 * num((truthy(WX_17772->v) ? get(WX_17772->v, NM(1395), SITE(21725)) : Value(1.0)))) * num(f3_17735->v)); (t33712 / num(add(z_18347, dz_17727->v))); }))}));
}
// mat5 53548
Value f2015(Value q2_18699, Value a2_18700, Box* tone3_17811, Value i_18680, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(a2_18700)) a2_18700 = Value(1.0); 
return ({ const Value t35162[] = {({ const Value t35163[] = {({ Value t35166 = get(i_18680, NM(88), SITE(22586)); f2174(t35166, ({ const Value t35164 = L2_17771->v; ({ const Value t35165[] = {q2_18699}; invoke(t35164, NM(237), SITE(22587), t35165, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), get(L2_17771->v, NM(63), SITE(22588)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22589))))))}; call(G.mixc_1468, undefined, t35163, uint32_t(3)); }), a2_18700}; call(G.css_1467, undefined, t35162, uint32_t(2)); });
}
Value w2015(const Call& c) { (void)c; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18680 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2015(c[0], c[1], tone3_17811, i_18680, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// near32 51944
Value f2167(Value key7_19767, Box* now3_17793, Box* RG_17728, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* doy_17760) { Globals& G = *now_; 
return ({ const Value t37720[] = {f2166(element(element(RG_17728->v, ra_17766->v), key7_19767), doy_17760), f2166(element(element(RG_17728->v, rb_17767->v), key7_19767), doy_17760), rt_17768->v}; call(G.mixc_1468, undefined, t37720, uint32_t(3)); });
}
// ok2 59219
bool f2343(double X_20717, Value K_20680) { 
return less(({ const Value t39364 = get(K_20680, NM(101), SITE(25255)); ({ const Value t39365[] = {Value(X_20717), Value(function(w2344, "", 1, {}, 2))}; invoke(t39364, NM(274), SITE(25256), t39365, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 60655
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   const Value w_20950 = c.fn->held_()[0]; const double bare6_20947 = num(c.fn->held_()[1]);  Value v_20951 = c[0]; Value i_20952 = c[1]; 
return ({ const Value t39904[] = {v_20951, element(w_20950, i_20952), Value(bare6_20947)}; call(G.mix_26, undefined, t39904, uint32_t(3)); });
}
// digger 65835
Value f2487(Value K_21710, Value P14_21711, double a2_21712, double b_21713, Value C4_21714) { Globals& G = *now_; 
double u_21715 = (0.5 + (0.5 * std::sin((num(get(K_21710, NM(105), SITE(26467))) * 1.2)))); double h4_21716 = 11.0; Value q2_21717 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t41493 = P14_21711; ({ const Value t41494[] = {listed({listed({Value((a2_21712 - 1.6)), Value(b_21713)}), listed({Value((a2_21712 - 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 - 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 + 1.6)), Value(b_21713)})}), q2_21717}; invoke(t41493, NM(211), SITE(26468), t41494, uint32_t(2)); }); });
(void)({ const Value t41495 = P14_21711; ({ const Value t41496[] = {Value(a2_21712), Value((b_21713 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t41495, NM(215), SITE(26469), t41496, uint32_t(4)); }); });
(void)({ const Value t41497 = P14_21711; ({ const Value t41498[] = {listed({listed({Value((a2_21712 - 2.4)), Value((b_21713 + 9.2))}), listed({Value((a2_21712 - 1.2)), Value((b_21713 + 9.6))}), listed({Value((a2_21712 - 1.0)), Value((b_21713 + 10.9))}), listed({Value((a2_21712 + 1.0)), Value((b_21713 + 10.9))}), listed({Value((a2_21712 + 1.2)), Value((b_21713 + 9.6))}), listed({Value((a2_21712 + 2.4)), Value((b_21713 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t41497, NM(211), SITE(26470), t41498, uint32_t(2)); }); });
double hx7_21718 = (a2_21712 + 4.4); double hy2_21719 = ((b_21713 + 5.0) + (3.0 * u_21715));
(void)({ const Value t41499[] = {K_21710, P14_21711, listed({listed({listed({Value((a2_21712 + 1.8)), Value((b_21713 + 7.0))}), listed({Value((a2_21712 + 3.4)), Value(((b_21713 + 6.0) + (1.4 * u_21715)))}), listed({Value(hx7_21718), Value(hy2_21719)})}), listed({listed({Value((a2_21712 - 1.8)), Value((b_21713 + 7.0))}), listed({Value((a2_21712 - 3.0)), Value((b_21713 + 5.0))}), listed({Value((a2_21712 - 1.4)), Value((b_21713 + 4.6))})})}), get(G.NEON2_1727, NM(876), SITE(26471)), Value(2.4)}; call(G.tube3_1732, undefined, t41499, uint32_t(5)); });
(void)({ const Value t41500 = P14_21711; ({ const Value t41501[] = {listed({listed({Value((hx7_21718 - 1.0)), Value(hy2_21719)}), listed({Value((hx7_21718 - 0.7)), Value((hy2_21719 - 0.5))}), listed({Value((hx7_21718 + 1.1)), Value((hy2_21719 - 0.5))}), listed({Value((hx7_21718 + 1.4)), Value(hy2_21719)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t41500, NM(211), SITE(26472), t41501, uint32_t(2)); }); });
{ double e_21720 = 0.0;
for (; (e_21720 < 4.0); (e_21720 = (e_21720 + 1.0))) {
(void)({ const Value t41503 = P14_21711; ({ const Value t41504[] = {Value(((hx7_21718 - 0.6) + (e_21720 * 0.5))), Value((hy2_21719 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t41505 = (num(get(K_21710, NM(105), SITE(26473))) * 3.0); (t41505 + e_21720); })))))}; invoke(t41503, NM(225), SITE(26474), t41504, uint32_t(5)); }); });
} }
(void)({ const Value t41506[] = {K_21710, P14_21711, listed({listed({listed({Value((a2_21712 - 1.6)), Value(b_21713)}), listed({Value((a2_21712 - 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 - 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 + 1.6)), Value(b_21713)})}), ({ const Value t41507[] = {Value(12.0), Value(function(w2488, "", 1, {Value(a2_21712), Value(b_21713)}, 2))}; call(G.ring_1930, undefined, t41507, uint32_t(2)); })}), C4_21714, Value(1.5)}; call(G.tube3_1732, undefined, t41506, uint32_t(5)); });
(void)({ h4_21716; undefined; });
return undefined;
}
// X 68307
Value w2551(const Call& c) { (void)c;   const Value P14_22073 = c.fn->held_()[0];  Value a2_22107 = c[0]; 
return ({ const Value t42390 = P14_22073; ({ const Value t42391[] = {a2_22107}; invoke(t42390, NM(90), SITE(27039), t42391, uint32_t(1)); }); });
}
// dark4 69300
bool f2599(Value c2_22568) { 
return less(({ Value t43286 = ({ Value t43285 = element(c2_22568, 0.0); add(t43285, element(c2_22568, 1.0)); }); add(t43286, element(c2_22568, 2.0)); }), Value(470.0), 0);
}
// function 69759
Value w2621(const Call& c) { (void)c;     Value q2_22686 = c[0]; 
return Value((truthy(get(q2_22686, NM(1530), SITE(27766))) ? 1.0 : 0.0));
}
// H6 70263
Value f2679(Value X_23107, Value world_23085) { 
return ({ const Value t44395 = world_23085; ({ const Value t44396[] = {X_23107}; invoke(t44395, NM(344), SITE(28335), t44396, uint32_t(1)); }); });
}
// flush2 80554
Value f2869(Box* l_24955, Value run9_24954, Box* what_24956) { 
if (less(lengthOf(l_24955->v, SITE(30497)), Value(1.0), 1)) {
(void)({ const Value t48277 = run9_24954; ({ const Value t48278[] = {listed({what_24956->v, l_24955->v})}; invoke(t48277, NM(5), SITE(30498), t48278, uint32_t(1)); }); });
}
(void)(l_24955->v = Value(array()));
return undefined;
}
// flyers 85411
Value f2947(Value K_25636, Value Q_25637, double z_25638) { Globals& G = *now_; 
const Value t49941 = K_25636; needObject(t49941); Value c2_25639 = get(t49941, NM(110), SITE(31451)); Value time_25640 = get(t49941, NM(105), SITE(31452)); double m3_25641 = ({ Value t49942 = get(K_25636, NM(166), SITE(31453)); (num(t49942) / num(add(Value(z_25638), get(K_25636, NM(257), SITE(31454))))); });
{ double k_25642 = 0.0;
for (; (k_25642 < 2.0); (k_25642 = (k_25642 + 1.0))) {
{
double v_25643 = ((truthy(k_25642) ? (-1.0) : 1.0) * 6.5); double G__25644 = 240.0; double x02_25645 = ({ Value t49947 = get(K_25636, NM(64), SITE(31455)); (num(t49947) - (({ Value t49946 = ({ const Value t49944 = K_25636; ({ const Value t49945[] = {get(K_25636, NM(64), SITE(31456)), Value(z_25638)}; invoke(t49944, NM(268), SITE(31457), t49945, uint32_t(2)); }); }); (num(t49946) - num(get(get(K_25636, NM(212), SITE(31458)), NM(0), SITE(31459)))); }) / m3_25641)); }); double off3_25646 = ({ double t49948 = (v_25643 * num(time_25640)); (t49948 + (140.0 * k_25642)); }); double i_25647 = std::floor(((x02_25645 - off3_25646) / G__25644)); double X_25648 = (((i_25647 + 1.0) * G__25644) + off3_25646);
if (((less(Value(X_25648), add(({ const Value t49949 = Q_25637; ({ const Value t49950[] = {Value(z_25638)}; invoke(t49949, NM(75), SITE(31460), t49950, uint32_t(1)); }); }), Value(40.0)), 0) || (X_25648 > (num(({ const Value t49951 = Q_25637; ({ const Value t49952[] = {Value(z_25638)}; invoke(t49951, NM(76), SITE(31461), t49952, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t49953[] = {get(Q_25637, NM(86), SITE(31462)), Value(7970.0), Value(i_25647), Value(k_25642)}; call(G.hash_29, undefined, t49953, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_25649 = ({ const Value t49954 = K_25636; ({ const Value t49955[] = {Value(X_25648), Value(z_25638)}; invoke(t49954, NM(268), SITE(31463), t49955, uint32_t(2)); }); }); double H6_25650 = ({ double t49958 = (21.0 + (9.0 * num(({ const Value t49956[] = {Value(i_25647), Value(k_25642)}; call(G.hash_29, undefined, t49956, uint32_t(2)); })))); (t49958 + (3.0 * std::sin(({ double t49957 = (num(time_25640) * 0.4); (t49957 + k_25642); })))); }); Value y_25651 = ({ const Value t49959 = K_25636; ({ const Value t49960[] = {add(({ const Value t49961 = Q_25637; ({ const Value t49962[] = {Value(X_25648)}; invoke(t49961, NM(342), SITE(31464), t49962, uint32_t(1)); }); }), Value(H6_25650)), Value(z_25638)}; invoke(t49959, NM(269), SITE(31465), t49960, uint32_t(2)); }); }); double d_25652 = Jsign(v_25643); double f3_25653 = std::sin(({ double t49963 = (num(time_25640) * 3.1); (t49963 + k_25642); })); double glide_25654 = ((std::sin(({ double t49964 = (num(time_25640) * 0.5); (t49964 + (k_25642 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_25655 = (3.1 * m3_25641); Value q2_25656 = ({ Value t49965 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t49965, k_25642); });
if (truthy(({ const Value t49968 = get(Q_25637, NM(1577), SITE(31466)); !truthy(t49968) ? t49968 : Value(less(({ const Value t49966 = Q_25637; ({ const Value t49967[] = {Value(X_25648), Value(z_25638)}; invoke(t49966, NM(1577), SITE(31467), t49967, uint32_t(2)); }); }), Value((H6_25650 + 8.0)), 0)); }))) {
continue;
}
Value day17_25657 = get(get(K_25636, NM(154), SITE(31468)), NM(189), SITE(31469));
for (Walk t49969(listed({Value((-1.0)), Value(1.0)})); t49969.next();) { Value s2_25658 = t49969.now();
{
double tip2_25659 = (((-(0.25 + ((0.8 * f3_25653) * glide_25654))) * w_25655) * 0.55);
(void)({ const Value t49970 = c2_25639; invoke(t49970, NM(141), SITE(31470), nullptr, uint32_t(0)); });
(void)({ const Value t49971 = c2_25639; ({ const Value t49972[] = {add(x_25649, Value(((0.5 * m3_25641) * d_25652))), y_25651}; invoke(t49971, NM(148), SITE(31471), t49972, uint32_t(2)); }); });
(void)({ const Value t49973 = c2_25639; ({ const Value t49974[] = {add(x_25649, Value(((0.2 * m3_25641) * d_25652))), Value((num(add(y_25651, Value((tip2_25659 * 0.6)))) - (0.3 * m3_25641))), Value((num(x_25649) - (((0.4 + (less(s2_25658, Value(0.0), 0) ? 0.5 : 0.0)) * m3_25641) * d_25652))), add(y_25651, Value((tip2_25659 * (less(s2_25658, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t49973, NM(329), SITE(31472), t49974, uint32_t(4)); }); });
(void)({ const Value t49975 = c2_25639; ({ const Value t49976[] = {Value((num(x_25649) - ((1.0 * m3_25641) * d_25652))), add(y_25651, Value((tip2_25659 * 0.35))), Value((num(x_25649) - ((0.9 * m3_25641) * d_25652))), add(y_25651, Value((0.1 * m3_25641)))}; invoke(t49975, NM(329), SITE(31473), t49976, uint32_t(4)); }); });
(void)({ const Value t49977 = c2_25639; invoke(t49977, NM(146), SITE(31474), nullptr, uint32_t(0)); });
(void)({ const Value t49988 = ({ const Value t49978 = K_25636; ({ const Value t49979[] = {({ const Value t49980 = K_25636; ({ const Value t49981[] = {({ const Value t49982 = get(K_25636, NM(154), SITE(31475)); ({ const Value t49983[] = {(less(s2_25658, Value(0.0), 0) ? ({ const Value t49984 = q2_25656; ({ const Value t49985[] = {Value(function(w2948, "", 1, {}, 2))}; invoke(t49984, NM(41), SITE(31476), t49985, uint32_t(1)); }); }) : q2_25656)}; invoke(t49982, NM(237), SITE(31477), t49983, uint32_t(1)); }); }), ({ const Value t49986 = q2_25656; ({ const Value t49987[] = {Value(function(w2949, "", 1, {}, 2))}; invoke(t49986, NM(41), SITE(31478), t49987, uint32_t(1)); }); }), Value((0.5 * num(day17_25657)))}; invoke(t49980, NM(199), SITE(31479), t49981, uint32_t(3)); }); })}; invoke(t49978, NM(198), SITE(31480), t49979, uint32_t(1)); }); }); set(c2_25639, NM(49), t49988, SITE(31481)); t49988; });
(void)({ const Value t49989 = c2_25639; invoke(t49989, NM(143), SITE(31482), nullptr, uint32_t(0)); });
(void)({ const Value t49992 = ({ const Value t49990 = K_25636; ({ const Value t49991[] = {G.INK5_2540, Value(0.5)}; invoke(t49990, NM(198), SITE(31483), t49991, uint32_t(2)); }); }); set(c2_25639, NM(140), t49992, SITE(31484)); t49992; });
(void)({ const double t49993 = 0.8; set(c2_25639, NM(144), Value(t49993), SITE(31485)); t49993; });
(void)({ const Value t49994 = c2_25639; invoke(t49994, NM(145), SITE(31486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50001 = ({ const Value t49995 = K_25636; ({ const Value t49996[] = {({ const Value t49997 = K_25636; ({ const Value t49998[] = {({ const Value t49999 = get(K_25636, NM(154), SITE(31487)); ({ const Value t50000[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t49999, NM(237), SITE(31488), t50000, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_25657)))}; invoke(t49997, NM(199), SITE(31489), t49998, uint32_t(3)); }); })}; invoke(t49995, NM(198), SITE(31490), t49996, uint32_t(1)); }); }); set(c2_25639, NM(140), t50001, SITE(31491)); t50001; });
(void)({ const double t50002 = Jmax(1.4, (0.3 * m3_25641)); set(c2_25639, NM(144), Value(t50002), SITE(31492)); t50002; });
(void)({ const Value t50003 = TX(72); set(c2_25639, NM(139), t50003, SITE(31493)); t50003; });
(void)({ const Value t50004 = c2_25639; invoke(t50004, NM(141), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t50005 = c2_25639; ({ const Value t50006[] = {add(x_25649, Value(((0.5 * m3_25641) * d_25652))), y_25651}; invoke(t50005, NM(148), SITE(31495), t50006, uint32_t(2)); }); });
(void)({ const Value t50007 = c2_25639; ({ const Value t50008[] = {Value((num(x_25649) - ((1.1 * m3_25641) * d_25652))), add(y_25651, Value((0.16 * m3_25641)))}; invoke(t50007, NM(147), SITE(31496), t50008, uint32_t(2)); }); });
(void)({ const Value t50009 = c2_25639; invoke(t50009, NM(145), SITE(31497), nullptr, uint32_t(0)); });
(void)({ const Value t50010 = TX(656); set(c2_25639, NM(139), t50010, SITE(31498)); t50010; });
(void)({ const Value t50015 = ({ const Value t50011 = K_25636; ({ const Value t50012[] = {({ const Value t50013 = get(K_25636, NM(154), SITE(31499)); ({ const Value t50014[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t50013, NM(237), SITE(31500), t50014, uint32_t(1)); }); })}; invoke(t50011, NM(198), SITE(31501), t50012, uint32_t(1)); }); }); set(c2_25639, NM(49), t50015, SITE(31502)); t50015; });
(void)({ const Value t50016 = c2_25639; invoke(t50016, NM(141), SITE(31503), nullptr, uint32_t(0)); });
(void)({ const Value t50017 = c2_25639; ({ const Value t50018[] = {add(x_25649, Value(((0.72 * m3_25641) * d_25652))), Value((num(y_25651) - (0.04 * m3_25641))), Value(Jmax(1.0, (0.15 * m3_25641))), Value(0.0), Value(G.TAU45_2537)}; invoke(t50017, NM(158), SITE(31504), t50018, uint32_t(5)); }); });
(void)({ const Value t50019 = c2_25639; invoke(t50019, NM(143), SITE(31505), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// walkers2 85803
Value f2985(Value K_25936, Value Q_25937, double z_25938, double v_25939, double G15_25940, double share6_25941, double key7_25942, Value o_25943) { Globals& G = *now_; if (missing(o_25943)) o_25943 = Value(object()); 
if (truthy(get(K_25936, NM(1574), SITE(31916)))) {
return undefined;
}
const Value t50595 = K_25936; needObject(t50595); Value time_25944 = get(t50595, NM(105), SITE(31917)); const Value t50597 = listOf(({ const Value t50596[] = {K_25936, Value(z_25938), Value(3.0)}; call(G.span3_2576, undefined, t50596, uint32_t(3)); })); Value x02_25945 = element(t50597, 0.0); Value x12_25946 = element(t50597, 1.0); double off3_25947 = (v_25939 * num(time_25944)); double dir_25948 = Jsign(v_25939);
{ Box* i_25949 = box(Value((std::floor(((num(x02_25945) - off3_25947) / G15_25940)) - 1.0)));
for (bool t50598 = false;; t50598 = true) { if (t50598) { i_25949 = box(i_25949->v); (i_25949->v = Value((num(i_25949->v) + 1.0)));
 } if (!({ Value t50599 = i_25949->v; less(t50599, Value((std::ceil(((num(x12_25946) - off3_25947) / G15_25940)) + 1.0)), 2); })) break;
{
Value r_25950 = Value(function(w2986, "r", 1, {Q_25937, Value(key7_25942), Value(reinterpret_cast<uint64_t>(i_25949), 0)}, 2));
if (less(f2986(Value(0.0), Q_25937, key7_25942, i_25949), Value(share6_25941), 1)) {
continue;
}
double X_25951 = ((num(({ Value t50600 = i_25949->v; add(t50600, Value((0.8 * num(f2986(Value(1.0), Q_25937, key7_25942, i_25949))))); })) * G15_25940) + off3_25947); double end_25952 = ({ double t50605 = (X_25951 - num(({ const Value t50601 = Q_25937; ({ const Value t50602[] = {Value(z_25938)}; invoke(t50601, NM(75), SITE(31918), t50602, uint32_t(1)); }); }))); Jmin(t50605, (num(({ const Value t50603 = Q_25937; ({ const Value t50604[] = {Value(z_25938)}; invoke(t50603, NM(76), SITE(31919), t50604, uint32_t(1)); }); })) - X_25951)); }); Value a2_25953 = ({ const Value t50606[] = {Value(end_25952), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t50606, uint32_t(3)); });
if (less(a2_25953, Value(0.0), 2)) {
continue;
}
double id_25954 = std::floor((num(f2986(Value(2.0), Q_25937, key7_25942, i_25949)) * 1000000.0)); Value L2_25955 = (truthy(get(o_25943, NM(70), SITE(31921))) ? ({ const Value t50607 = o_25943; ({ const Value t50608[] = {Value(id_25954), r_25950}; invoke(t50607, NM(70), SITE(31920), t50608, uint32_t(2)); }); }) : f2976(Value(id_25954))); double w_25956 = ({ double t50611 = ((({ double t50609 = (num(time_25944) * std::fabs(v_25939)); (t50609 + (40.0 * num(f2986(Value(3.0), Q_25937, key7_25942, i_25949)))); }) / 0.72) * M_PI); (t50611 / num(({ const Value t50610 = get(L2_25955, NM(117), SITE(31922)); truthy(t50610) ? t50610 : Value(1.0); }))); }); Value was_25957 = get(get(K_25936, NM(110), SITE(31923)), NM(163), SITE(31924));
(void)({ Value t50613 = get(K_25936, NM(110), SITE(31925)); ({ const double t50612 = (num(was_25957) * num(a2_25953)); set(t50613, NM(163), Value(t50612), SITE(31926)); t50612; }); });
if (({ Value t50615 = f2986(Value(4.0), Q_25937, key7_25942, i_25949); less(t50615, ({ const Value t50614 = get(o_25943, NM(1583), SITE(31927)); !t50614.none() ? t50614 : Value(0.3); }), 0); })) {
{
Value M7_25959 = (truthy(get(o_25943, NM(70), SITE(31929))) ? ({ const Value t50616 = o_25943; ({ const Value t50617[] = {Value((id_25954 + 7.0)), r_25950}; invoke(t50616, NM(70), SITE(31928), t50617, uint32_t(2)); }); }) : f2976(Value((id_25954 + 7.0))));
(void)({ double t50619 = (X_25951 - (dir_25948 * (0.8 + (0.3 * num(f2986(Value(5.0), Q_25937, key7_25942, i_25949)))))); f2979(K_25936, Value(t50619), Value((z_25938 + 0.35)), ({ Obj* t50618 = object(4); copyInto(t50618, M7_25959); t50618->put(NM(93), Value(((w_25956 / 0.97) + 1.0))); t50618->put(NM(96), Value(dir_25948)); t50618->put(NM(1), Value(id_25954)); Value{t50618}; }), MISSING); });
}
}
(void)f2979(K_25936, Value(X_25951), Value(z_25938), ({ Obj* t50620 = object(5); copyInto(t50620, L2_25955); t50620->put(NM(93), Value(w_25956)); t50620->put(NM(96), Value(dir_25948)); t50620->put(NM(1), Value(id_25954)); t50620->put(NM(311), get(o_25943, NM(311), SITE(31930))); Value{t50620}; }), MISSING);
if (({ Value t50622 = f2986(Value(6.0), Q_25937, key7_25942, i_25949); less(t50622, ({ const Value t50621 = get(o_25943, NM(1584), SITE(31931)); !t50621.none() ? t50621 : Value(0.12); }), 0); })) {
(void)f2981(K_25936, (X_25951 + (dir_25948 * 1.3)), (z_25938 - 0.1), dir_25948, w_25956, f2986(Value(7.0), Q_25937, key7_25942, i_25949));
}
(void)({ const Value t50623 = was_25957; set(get(K_25936, NM(110), SITE(31932)), NM(163), t50623, SITE(31933)); t50623; });
}
} }
return undefined;
}
// function 86218
Value w3045(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1]; const Value U2_26177 = c.fn->held_()[2];   
return f3054(K_26175, Q_26176, U2_26177, 58.2);
}
// t 86329
Value f3056(Value q2_26287, Value K_26271, Value U2_26273) { 
return ({ const Value t51538 = K_26271; ({ const Value t51539[] = {({ const Value t51540 = U2_26273; ({ const Value t51541[] = {q2_26287}; invoke(t51540, NM(614), SITE(32412), t51541, uint32_t(1)); }); })}; invoke(t51538, NM(198), SITE(32413), t51539, uint32_t(1)); }); });
}
// function 87519
Value w3171(const Call& c) { (void)c;   const Value c2_27055 = c.fn->held_()[0];  Value p_27104 = c[0]; Value i_27105 = c[1]; 
return ({ const Value t53327 = c2_27055; const Value t53328 = element(t53327, (truthy(i_27105) ? TX(89) : TX(90))); ({ const Value t53329[] = {element(p_27104, 0.0), element(p_27104, 1.0)}; call(t53328, t53327, t53329, uint32_t(2)); }); });
}
// locks 88075
Value f3187(Value K_27310) { Globals& G = *now_; 
Value out8_27311 = Value(array()); const Value t53784 = K_27310; needObject(t53784); Value X02_27312 = get(t53784, NM(99), SITE(33829)); Value X12_27313 = get(t53784, NM(100), SITE(33830));
for (Walk t53785(({ const Value t53786[] = {K_27310}; call(G.seen_2656, undefined, t53786, uint32_t(1)); })); t53785.next();) { Value q2_27314 = t53785.now();
{
Value S37_27315 = ({ const Value t53787[] = {get(K_27310, NM(101), SITE(33831)), q2_27314}; call(G.lockState_2492, undefined, t53787, uint32_t(2)); });
{ Box* k_27316 = box(Value(0.0));
for (bool t53788 = false;; t53788 = true) { if (t53788) { k_27316 = box(k_27316->v); (k_27316->v = Value((num(k_27316->v) + 1.0)));
 } if (!({ Value t53789 = k_27316->v; less(t53789, lengthOf(get(q2_27314, NM(1564), SITE(33832)), SITE(33833)), 0); })) break;
{
Value X_27317 = ({ Value t53790 = get(q2_27314, NM(1564), SITE(33834)); element(t53790, k_27316->v); });
if ((less(X_27317, Value((num(X02_27312) - 4.0)), 0) || less(X_27317, add(X12_27313, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t53791 = out8_27311; ({ const Value t53792[] = {listed({Value(99.0), Value(function(w3188, "", 0, {K_27310, q2_27314, X_27317}, 2))})}; invoke(t53791, NM(5), SITE(33835), t53792, uint32_t(1)); }); });
if (less(({ Value t53793 = get(S37_27315, NM(94), SITE(33836)); element(t53793, k_27316->v); }), Value(0.999), 0)) {
(void)({ const Value t53794 = out8_27311; ({ const Value t53795[] = {listed({Value((({ Value t53800 = ({ const Value t53796 = K_27310; ({ const Value t53797[] = {X_27317, Value(33.0)}; invoke(t53796, NM(268), SITE(33837), t53797, uint32_t(2)); }); }); less(t53800, ({ const Value t53798 = K_27310; ({ const Value t53799[] = {get(K_27310, NM(825), SITE(33838)), Value(33.0)}; invoke(t53798, NM(268), SITE(33839), t53799, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3189, "", 0, {K_27310, q2_27314, S37_27315, Value(reinterpret_cast<uint64_t>(k_27316), 0)}, 2))})}; invoke(t53794, NM(5), SITE(33840), t53795, uint32_t(1)); }); });
}
if (less(({ Value t53801 = get(S37_27315, NM(94), SITE(33841)); element(t53801, k_27316->v); }), Value(0.999), 0)) {
(void)({ const Value t53802 = out8_27311; ({ const Value t53803[] = {listed({add(G.Z0_2642, Value(0.1)), Value(function(w3190, "", 0, {K_27310, q2_27314, S37_27315, Value(reinterpret_cast<uint64_t>(k_27316), 0)}, 2))})}; invoke(t53802, NM(5), SITE(33842), t53803, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t53804 = out8_27311; ({ const Value t53805[] = {listed({Value(99.0), Value(function(w3191, "", 0, {K_27310, q2_27314}, 2))})}; invoke(t53804, NM(5), SITE(33843), t53805, uint32_t(1)); }); });
{ double i_27318 = 0.0;
for (; ({ double t53807 = i_27318; less(Value(t53807), get(q2_27314, NM(1565), SITE(33844)), 0); }); (i_27318 = (i_27318 + 1.0))) {
for (Walk t53808(f3201(q2_27314, i_27318)); t53808.next();) { Value w_27319 = t53808.now();
if ((({ Value t53809 = get(w_27319, NM(90), SITE(33845)); less(t53809, Value((num(X02_27312) - 2.0)), 1); }) && ({ Value t53810 = get(w_27319, NM(90), SITE(33846)); less(t53810, add(X12_27313, Value(2.0)), 0); }))) {
(void)({ const Value t53811 = out8_27311; ({ const Value t53812[] = {listed({get(w_27319, NM(88), SITE(33847)), Value(function(w3192, "", 0, {K_27310, w_27319}, 2))})}; invoke(t53811, NM(5), SITE(33848), t53812, uint32_t(1)); }); });
}
}
} }
}
}
return out8_27311;
}
// function 89419
Value w3247(const Call& c) { (void)c;   const double X_27740 = num(c.fn->held_()[0]);  Value i2_27743 = c[0]; 
return Value((equal(get(i2_27743, NM(9), SITE(34448)), TX(17)) && (std::fabs((X_27740 - num(get(i2_27743, NM(64), SITE(34449))))) < 130.0)));
}
// at14 92408
Value f3428(Value X_29087, Value z_29088, Value h5_29089, Value PX_29060, Value PY_29061, Value world_29062) { 
return listed({({ const Value t57901[] = {X_29087, z_29088}; call(PX_29060, undefined, t57901, uint32_t(2)); }), ({ const Value t57902[] = {add(f3427(X_29087, world_29062), h5_29089), z_29088}; call(PY_29061, undefined, t57902, uint32_t(2)); })});
}
// skip 92497
Value w3440(const Call& c) { (void)c;     Value X_29159 = c[0]; Value q2_29160 = c[1]; 
return Value((std::fabs((num(X_29159) - num(get(q2_29160, NM(528), SITE(36205))))) < 40.0));
}
// behindTown 92777
Value f3466(Value K_29318) { Globals& G = *now_; 
if (truthy(({ const Value t58445[] = {K_29318, listed({TX(2276)})}; call(G.looksAt_2904, undefined, t58445, uint32_t(2)); }))) {
(void)({ double t58446 = G.FZ_2854; Value t58447 = listed({TX(2276)}); f3323(K_29318, t58446, 13.0, t58447, Value(function(w3467, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t58448[] = {K_29318, listed({TX(1323)})}; call(G.looksAt_2904, undefined, t58448, uint32_t(2)); }))) {
(void)({ double t58449 = G.FZ_2854; Value t58450 = listed({TX(1323)}); f3323(K_29318, t58449, 9.4, t58450, Value(function(w3468, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t58451[] = {K_29318, listed({TX(145)})}; call(G.looksAt_2904, undefined, t58451, uint32_t(2)); }))) {
(void)({ double t58452 = G.FZ_2854; Value t58453 = listed({TX(145)}); f3323(K_29318, t58452, 15.0, t58453, Value(function(w3470, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// pagodas 93128
Value f3487(Value K_29487, Value i_29488, Value T4_29489) { Globals& G = *now_; 
Value P14_29490 = ({ const Value t59024[] = {K_29487, T4_29489}; call(G.at6_2906, undefined, t59024, uint32_t(2)); }); Value s2_29491 = get(i_29488, NM(86), SITE(36653)); double n3_29492 = (truthy(Jmod(num(s2_29491), 3.0)) ? 5.0 : 3.0); double H6_29493 = ((n3_29492 == 5.0) ? (34.0 + (14.0 * num(({ const Value t59025 = T4_29489; ({ const Value t59026[] = {Value(1.0)}; invoke(t59025, NM(108), SITE(36654), t59026, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t59027[] = {K_29487, P14_29490, listed({listed({Value((-14.0)), Value(10.0), TX(2277)}), listed({Value(15.0), Value(12.0), TX(2297)}), listed({Value((-20.0)), Value(14.0), TX(2245)}), listed({Value(21.0), Value(9.0), TX(2238)})}), s2_29491}; call(G.trees_2911, undefined, t59027, uint32_t(4)); });
(void)f3451(K_29487, P14_29490, 0.0, H6_29493, n3_29492, made(SHAPE(551), {Value(less(({ const Value t59028 = T4_29489; ({ const Value t59029[] = {Value(2.0)}; invoke(t59028, NM(108), SITE(36655), t59029, uint32_t(1)); }); }), Value(0.5), 0)), s2_29491}));
if ((less(({ const Value t59030[] = {K_29487}; call(G.eve3_2801, undefined, t59030, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t59031 = T4_29489; ({ const Value t59032[] = {Value(3.0)}; invoke(t59031, NM(108), SITE(36656), t59032, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t59033[] = {K_29487, P14_29490, Value(((-H6_29493) * 0.16)), Value(0.0), Value((H6_29493 * 0.32)), Value((H6_29493 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2806, undefined, t59033, uint32_t(8)); });
}
}
return undefined;
}
Value w3487(const Call& c) { (void)c;  return Value(f3487(c[0], c[1], c[2])); }
// function 95837
Value w3546(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30020 = c.fn->held_()[0]; const Value b_30021 = c.fn->held_()[1]; const Value n3_30022 = c.fn->held_()[2]; const Value yy_30019 = c.fn->held_()[3];  Value __30024 = c[0]; Value e_30025 = c[1]; 
return listed({({ const Value t60576[] = {a2_30020, b_30021, Value((num(e_30025) / (num(n3_30022) - 1.0)))}; call(G.mix_26, undefined, t60576, uint32_t(3)); }), yy_30019});
}
// quadraticCurveTo 97071
Value w3558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_30084 = c[0]; Value b_30085 = c[1]; Value x_30086 = c[2]; Value y_30087 = c[3]; 
Value o_30088 = ({ Value t60648; t60648 = ({ const Value t60649 = cur_30047->v; if (t60649.none()) goto L60647; element(t60649, (num(lengthOf(cur_30047->v, SITE(37486))) - 1.0)); }); L60647: t60648; });
if (truthy(o_30088)) {
{
Value m3_30089 = f3551(self, a2_30084, b_30085, M7_30045); Value e_30090 = f3551(self, x_30086, y_30087, M7_30045);
if (({ Value t60650 = lengthOf(cur_30047->v, SITE(37487)); less(t60650, Value(G.MOST9_3030), 0); })) {
for (Walk t60651(listed({Value(0.33), Value(0.67), Value(1.0)})); t60651.next();) { Value t_30091 = t60651.now();
(void)({ const Value t60652 = cur_30047->v; ({ const Value t60653[] = {({ const Value t60654 = listed({Value(0.0), Value(1.0)}); ({ const Value t60655[] = {Value(function(w3559, "", 1, {t_30091, o_30088, m3_30089, e_30090}, 2))}; invoke(t60654, NM(41), SITE(37488), t60655, uint32_t(1)); }); })}; invoke(t60652, NM(5), SITE(37489), t60653, uint32_t(1)); }); });
}
} else {
(void)({ const double t60656 = 1.0; set(cur_30047->v, NM(1562), Value(t60656), SITE(37490)); t60656; });
}
(void)({ const double t60657 = 1.0; set(cur_30047->v, NM(40), Value(t60657), SITE(37491)); t60657; });
}
} else {
(void)f3552(self, x_30086, y_30087, Value(1.0), cur_30047, subs_30046, M7_30045);
}
(void)({ const Value t60658 = get(own8_30044, NM(329), SITE(37492)); ({ const Value t60659[] = {self, a2_30084, b_30085, x_30086, y_30087}; invoke(t60658, NM(280), SITE(37493), t60659, uint32_t(5)); }); });
return undefined;
}
// function 97457
Value w3574(const Call& c) { (void)c;   const double n3_30184 = num(c.fn->held_()[0]); const Value top2_30181 = c.fn->held_()[1];  Value __30193 = c[0]; Value i_30194 = c[1]; 
double v_30195 = 1000000000.0;
{ Value e_30196 = i_30194;
for (; ({ Value t60788 = e_30196; less(t60788, add(i_30194, Value(n3_30184)), 0); }); (e_30196 = Value((num(e_30196) + 1.0)))) {
(void)(v_30195 = ({ double t60790 = v_30195; Jmin(t60790, num(element(top2_30181, ({ Value t60789 = e_30196; Jmin(num(t60789), (num(lengthOf(top2_30181, SITE(37553))) - 1.0)); })))); }));
} }
return Value(v_30195);
}
// Q 98556
Value f3656(Value a2_30808, Value b_30809, Value c2_30810, Value d_30811, Value col_30812, Value L2_30791) { Globals& G = *now_; 
return ({ const Value t61696 = L2_30791; ({ const Value t61697[] = {a2_30808, b_30809, c2_30810, d_30811, col_30812, Value(3.0), G.DECK2_3108, G.DECK2_3108, G.DECK2_3108, G.DECK2_3108}; invoke(t61696, NM(1605), SITE(37974), t61697, uint32_t(10)); }); });
}
// free4 99841
bool f3719(Value s3_31224, Value w_31219) { 
{ double a2_31225 = (-500.0);
for (; (a2_31225 <= 2100.0); (void)(a2_31225 = (a2_31225 + 260.0))) {
{
Value q2_31226 = ({ const Value t62272 = w_31219; ({ const Value t62273[] = {add(s3_31224, Value(a2_31225)), Value(12.0)}; invoke(t62272, NM(6), SITE(38260), t62273, uint32_t(2)); }); });
if (truthy(({ const Value t62274 = get(q2_31226, NM(432), SITE(38261)); truthy(t62274) ? t62274 : get(q2_31226, NM(465), SITE(38262)); }))) {
return false;
}
}
} }
return true;
}
// way2 99965
Value f3740(double i_31341, double k_31342, Value X_31332) { 
Value a2_31343 = element(X_31332, i_31341); Value b_31344 = element(X_31332, k_31342);
if ((!truthy(a2_31343) || !truthy(b_31344))) {
return null;
}
double x_31345 = ({ Value t62458 = element(b_31344, 0.0); (num(t62458) - num(element(a2_31343, 0.0))); }); double z_31346 = ({ Value t62459 = element(b_31344, 2.0); (num(t62459) - num(element(a2_31343, 2.0))); }); double d_31347 = ({ const double t62460 = Jhypot(x_31345, z_31346); truthy(t62460) ? t62460 : 1.0; });
return listed({Value(((-z_31346) / d_31347)), Value((x_31345 / d_31347))});
}
// function 100258
Value w3760(const Call& c) { (void)c;     Value q2_31568 = c[0]; 
return Value(equal(Value(kindOf(element(q2_31568, 0.0))), TX(88)));
}
// function 102298
Value w3827(const Call& c) { (void)c;   const Value p_31894 = c.fn->held_()[0]; const Value q2_31895 = c.fn->held_()[1];  Value y2_31920 = c[0]; 
return listed({y2_31920, Value(f3826(y2_31920, p_31894, q2_31895))});
}
// function 102433
Value w3861(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_32053 = num(c.fn->held_()[1]);   
return Value((num(B12_31787->v) - o_32053));
}
// ds 102747
double f3902(Value x_32330, Value b_32331, Value sg_32289, double cs2_32298, double sn_32299) { 
return ({ double t64361 = (less(sg_32289, Value(0.0), 0) ? (num(x_32330) * cs2_32298) : ((-num(x_32330)) * cs2_32298)); (t64361 + (num(b_32331) * sn_32299)); });
}
// at14 106422
Value f4110(Value z_33589, double d_33590, Value y02_33584, Value y12_33585, Value trim__33524, Value two6_33510, Value body__33523, Value D9_33518, Value A3_33503, Value high4_33502, Value S37_33501) { 
Value o_33592 = f4111(0.6, y02_33584, y12_33585, z_33589, d_33590, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501);
return f4105((({ Value t66312 = lengthOf(({ const Value t66310 = o_33592; ({ const Value t66311[] = {Value(function(w4113, "", 1, {}, 2))}; invoke(t66310, NM(4), SITE(41208), t66311, uint32_t(1)); }); }), SITE(41209)); less(t66312, Value((num(lengthOf(o_33592, SITE(41210))) * 0.3)), 1); }) ? o_33592 : f4111(0.16, y02_33584, y12_33585, z_33589, d_33590, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501)), 2.0);
}
// put5 106872
Value f4187(Value p_34017, Value uv_34018, Value k_34019, Value m3_34020, Value n3_34021, Value V3_33866, Value len_33829) { 
return ({ const Value t67249 = V3_33866; ({ const Value t67250[] = {Value((num(element(p_34017, 0.0)) / 100.0)), Value((num(element(p_34017, 1.0)) / 100.0)), Value((({ double t67251 = (num(len_33829) / 2.0); (t67251 - num(element(p_34017, 2.0))); }) / 100.0)), element(uv_34018, 0.0), element(uv_34018, 1.0), k_34019, m3_34020, element(n3_34021, 0.0), element(n3_34021, 1.0), Value((-num(element(n3_34021, 2.0))))}; invoke(t67249, NM(5), SITE(41748), t67250, uint32_t(10)); }); });
}
Value w4187(const Call& c) { (void)c; const Value V3_33866 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1]; return Value(f4187(c[0], c[1], c[2], c[3], c[4], V3_33866, len_33829)); }
// function 107022
Value w4226(const Call& c) { (void)c;   const Value skin3_34062 = c.fn->held_()[0];  Value p_34210 = c[0]; 
return Value(({ Value t67472 = ({ const Value t67470 = skin3_34062; ({ const Value t67471[] = {element(p_34210, 1.0)}; invoke(t67470, NM(336), SITE(41833), t67471, uint32_t(1)); }); }); (num(t67472) - num(element(p_34210, 2.0))); }));
}
// function 134313
Value w4450(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_35510 = c.fn->held_()[0]; const Value s2_35513 = c.fn->held_()[1]; const double y02_35515 = num(c.fn->held_()[2]);  const Value t69821 = listOf(c[0]); Value X_35529 = element(t69821, 0.0); Value Y_35530 = element(t69821, 1.0); Value i_35531 = c[1]; 
return listed({Value(({ double t69825 = ({ double t69822 = (num(X_35529) * 0.98); (t69822 + (num(mid6_35510) * 0.02)); }); (t69825 + ((num(({ const Value t69823[] = {Value(({ double t69824 = (num(i_35531) * 3.0); (t69824 + (num(element(s2_35513, 4.0)) * 40.0)); }))}; call(G.rand_4065, undefined, t69823, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t69826[] = {Value(y02_35515), Y_35530, Value((0.45 + (0.22 * num(({ const Value t69827[] = {Value(({ double t69828 = (num(i_35531) * 5.0); (t69828 + (num(element(s2_35513, 3.0)) * 30.0)); }))}; call(G.rand_4065, undefined, t69827, uint32_t(1)); })))))}; call(G.mix14_4060, undefined, t69826, uint32_t(3)); })});
}
// open10 143352
bool f4581(Value s2_36186, Value k_36187) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_163, k_36187), NM(1624), SITE(44072))) || ({ Value t71088 = get(s2_36186, NM(18), SITE(44073)); less(t71088, Value((12.0 * num(get(element(G.KITS_163, k_36187), NM(1874), SITE(44074))))), 3); }));
}
// worthOf 143363
Value f4592(Value e_36210, Box* round53_35963) { Globals& G = *now_; 
return ({ const Value t71127[] = {Value((({ double t71131 = ({ double t71130 = ({ double t71129 = G.SHARE4_4321; (t71129 * num(get(get(get(({ Value t71128 = G.KITS_163; element(t71128, get(e_36210, NM(117), SITE(44114))); }), NM(80), SITE(44115)), NM(1397), SITE(44116)), NM(457), SITE(44117)))); }); (t71130 * (truthy(get(e_36210, NM(1696), SITE(44118))) ? 0.6 : 1.0)); }); (t71131 * num(get(e_36210, NM(1843), SITE(44119)))); }) / 100.0))}; call(round53_35963->v, undefined, t71127, uint32_t(1)); });
}
// function 144542
Value w4718(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36583 = c.fn->held_()[0]; const Value s2_36581 = c.fn->held_()[1];  Value i_36594 = c[0]; 
return Value(((!equal(i_36594, Value(15.0)) && ({ Value t72416 = get(element(G.CARS4_4344, i_36594), NM(1874), SITE(45205)); less(t72416, add(t_36583, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4344, i_36594), NM(1914), SITE(45206)), Value(60000.0), 0) || less(get(s2_36581, NM(18), SITE(45207)), Value(35.0), 3))));
}
// function 145789
Value w4768(const Call& c) { (void)c;     Value x_36775 = c[0]; 
return get(x_36775, NM(97), SITE(45818));
}
// function 145882
Value w4785(const Call& c) { (void)c;     Value x_36828 = c[0]; 
return get(x_36828, NM(166), SITE(45984));
}
// story 146356
Value f4815(Value s2_36970, Value e_36971, Value car3_36972, Value got_36973) { Globals& G = *now_; 
Value beat3_36974 = ({ const Value t73917 = ({ const Value t73915 = get(e_36971, NM(799), SITE(46754)); ({ const Value t73916[] = {Value(function(w4816, "", 1, {}, 2))}; invoke(t73915, NM(4), SITE(46755), t73916, uint32_t(1)); }); }); ({ const Value t73918[] = {Value(function(w4817, "", 1, {s2_36970}, 2))}; invoke(t73917, NM(41), SITE(46756), t73918, uint32_t(1)); }); }); Value who4_36975 = (truthy(lengthOf(beat3_36974, SITE(46762))) ? glue({TX(3264), (less(lengthOf(beat3_36974, SITE(46761)), Value(2.0), 1) ? ({ Value t73925 = add(({ const Value t73921 = ({ const Value t73919 = beat3_36974; ({ const Value t73920[] = {Value(0.0), Value((-1.0))}; invoke(t73919, NM(197), SITE(46757), t73920, uint32_t(2)); }); }); ({ const Value t73922[] = {TX(2701)}; invoke(t73921, NM(42), SITE(46758), t73922, uint32_t(1)); }); }), TX(3265)); add(t73925, ({ const Value t73923 = beat3_36974; ({ const Value t73924[] = {Value((-1.0))}; invoke(t73923, NM(6), SITE(46759), t73924, uint32_t(1)); }); })); }) : ({ const Value t73926 = beat3_36974; ({ const Value t73927[] = {TX(3265)}; invoke(t73926, NM(42), SITE(46760), t73927, uint32_t(1)); }); }))}) : TX(26)); Value o_36976 = get(e_36971, NM(1182), SITE(46763)); Value opp_36977 = ({ const Value t73929 = get(e_36971, NM(2002), SITE(46764)); !truthy(t73929) ? t73929 : ({ const Value t73928[] = {s2_36970, get(e_36971, NM(2002), SITE(46765))}; call(G.nameOf_4435, undefined, t73928, uint32_t(2)); }); }); Value t_36978 = ({ const Value t73932 = ({ const Value t73930 = get(e_36971, NM(1839), SITE(46766)); ({ const Value t73931[] = {Value((-1.0))}; invoke(t73930, NM(6), SITE(46767), t73931, uint32_t(1)); }); }); truthy(t73932) ? t73932 : Value(object()); }); Value whose2_36979 = (truthy(get(e_36971, NM(14), SITE(46777))) ? glue({TX(3237), get(({ Value t73933 = G.RIVALS_4387; element(t73933, get(e_36971, NM(936), SITE(46768))); }), NM(97), SITE(46769)), TX(3266), ({ const Value t73934[] = {get(car3_36972, NM(92), SITE(46770))}; call(G.carName_4350, undefined, t73934, uint32_t(1)); })}) : (truthy(get(car3_36972, NM(1878), SITE(46776))) ? glue({TX(3267), ({ const Value t73935[] = {get(car3_36972, NM(92), SITE(46771))}; call(G.carName_4350, undefined, t73935, uint32_t(1)); })}) : (({ Value t73938 = get(get(s2_36970, NM(1852), SITE(46773)), NM(2047), SITE(46774)); !equal(t73938, get(car3_36972, NM(1), SITE(46775))); }) ? glue({TX(3237), ({ const Value t73936[] = {get(car3_36972, NM(92), SITE(46772)), ({ const Value t73937[] = {e_36971, car3_36972}; call(G.foreign_4356, undefined, t73937, uint32_t(2)); })}; call(G.the_4354, undefined, t73936, uint32_t(2)); })}) : TX(26)))); Value title_36980 = add((equal(get(e_36971, NM(9), SITE(46788)), TX(518)) ? glue({get(({ Value t73939 = G.CLASSES_4370; element(t73939, get(e_36971, NM(1960), SITE(46778))); }), NM(18), SITE(46779)), TX(3268), Value((num(get(s2_36970, NM(1826), SITE(46780))) / 2.0))}) : (equal(get(e_36971, NM(9), SITE(46787)), TX(3036)) ? get(e_36971, NM(18), SITE(46781)) : (equal(get(e_36971, NM(9), SITE(46786)), TX(2820)) ? get(e_36971, NM(18), SITE(46782)) : glue({TX(3028), ({ const Value t73941 = get(({ Value t73940 = G.GROUPS2_4372; element(t73940, get(e_36971, NM(1995), SITE(46783))); }), NM(18), SITE(46784)); invoke(t73941, NM(1908), SITE(46785), nullptr, uint32_t(0)); })})))), whose2_36979);
if (!truthy(get(car3_36972, NM(1878), SITE(46789)))) {
(void)({ Value t73943 = get(s2_36970, NM(1852), SITE(46791)); ({ const Value t73942 = get(car3_36972, NM(1), SITE(46790)); set(t73943, NM(2047), t73942, SITE(46792)); t73942; }); });
}
Value first3_36981 = (truthy(get(e_36971, NM(2021), SITE(46794))) ? glue({TX(3269), get(e_36971, NM(2021), SITE(46793)), TX(3270), ({ const Value t73944[] = {who4_36975}; call(G.low6_4398, undefined, t73944, uint32_t(1)); })}) : who4_36975);
Value m3_36982 = (truthy(({ const Value t73946[] = {get(e_36971, NM(2002), SITE(46797))}; call(G.isRival_4433, undefined, t73946, uint32_t(1)); })) ? ({ Value t73945 = get(s2_36970, NM(1877), SITE(46795)); element(t73945, get(e_36971, NM(2002), SITE(46796))); }) : null); Value again3_36983 = (truthy(({ const Value t73952 = ({ const Value t73951 = m3_36982; !truthy(t73951) ? t73951 : Value(!truthy(get(e_36971, NM(2024), SITE(46800)))); }); !truthy(t73952) ? t73952 : Value(less(get(m3_36982, NM(311), SITE(46801)), Value((-3.0)), 2)); })) ? glue({TX(3271), ({ const Value t73948 = ({ Value t73947 = G.WORD2_4528; element(t73947, (-num(get(m3_36982, NM(311), SITE(46798))))); }); truthy(t73948) ? t73948 : TX(3272); }), TX(3273), ({ const Value t73949[] = {({ Value t73950 = G.RIVALS_4387; element(t73950, get(e_36971, NM(2002), SITE(46799))); })}; call(G.him_4394, undefined, t73949, uint32_t(1)); }), TX(2645)}) : TX(26));
if (truthy(get(e_36971, NM(2024), SITE(46802)))) {
return glue({title_36980, TX(2606), first3_36981, TX(2606), ({ const Value t73953[] = {s2_36970, TX(1393), listed({TX(3274), TX(3275), TX(3276), TX(3277)})}; call(G.say2_4342, undefined, t73953, uint32_t(3)); }), TX(190), ({ const Value t73954[] = {got_36973}; call(G.money_4333, undefined, t73954, uint32_t(1)); }), (truthy(get(e_36971, NM(14), SITE(46803))) ? TX(3278) : TX(26)), TX(2606), ({ const Value t73955[] = {s2_36970, TX(3279), listed({TX(3280), TX(3281), TX(3282), TX(3283), TX(3284)})}; call(G.say2_4342, undefined, t73955, uint32_t(3)); })});
}
Value end_36984 = (!truthy(o_36976) ? (truthy(get(e_36971, NM(2043), SITE(46809))) ? TX(3285) : (truthy(get(e_36971, NM(1857), SITE(46808))) ? (truthy(get(e_36971, NM(1422), SITE(46807))) ? TX(3286) : (truthy(({ const Value t73958 = get(e_36971, NM(1939), SITE(46805)); ({ const Value t73959[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t73958, NM(8), SITE(46806), t73959, uint32_t(1)); }); })) ? TX(3287) : glue({({ const Value t73956[] = {get(car3_36972, NM(92), SITE(46804)), ({ const Value t73957[] = {e_36971, car3_36972}; call(G.foreign_4356, undefined, t73957, uint32_t(2)); })}; call(G.The_4355, undefined, t73956, uint32_t(2)); }), TX(3288)}))) : TX(26))) : (truthy(get(o_36976, NM(239), SITE(46824))) ? (truthy(({ const Value t73960 = get(e_36971, NM(2043), SITE(46810)); !truthy(t73960) ? t73960 : Value(!truthy(get(e_36971, NM(1857), SITE(46811)))); })) ? TX(3289) : TX(3290)) : ({ Value t73972 = made(SHAPE(771), {glue({TX(3291), opp_36977, TX(3292), ({ const Value t73961[] = {get(o_36976, NM(1958), SITE(46812)), Value(3.0)}; call(G.sec4_4335, undefined, t73961, uint32_t(2)); })}), glue({opp_36977, TX(3293)}), glue({({ const Value t73962[] = {get(car3_36972, NM(92), SITE(46813)), ({ const Value t73963[] = {e_36971, car3_36972}; call(G.foreign_4356, undefined, t73963, uint32_t(2)); })}; call(G.the_4354, undefined, t73962, uint32_t(2)); }), TX(3294), opp_36977}), glue({TX(3295), ({ const Value t73964[] = {({ const Value t73965 = get(t_36978, NM(1954), SITE(46814)); !t73965.none() ? t73965 : Value(0.0); })}; call(G.sec4_4335, undefined, t73964, uint32_t(1)); }), TX(3179), ({ const Value t73966[] = {get(t_36978, NM(1956), SITE(46815))}; call(G.an_4336, undefined, t73966, uint32_t(1)); }), TX(3296), opp_36977, TX(3297), ({ const Value t73967[] = {get(o_36976, NM(1958), SITE(46816)), Value(3.0)}; call(G.sec4_4335, undefined, t73967, uint32_t(2)); })}), glue({TX(3298), opp_36977}), (less(get(o_36976, NM(1958), SITE(46822)), Value(0.02), 0) ? glue({TX(3299), opp_36977, TX(3300), ({ const Value t73968[] = {get(o_36976, NM(1958), SITE(46817)), Value(3.0)}; call(G.sec4_4335, undefined, t73968, uint32_t(2)); }), TX(2701), ({ const Value t73969[] = {get(o_36976, NM(1958), SITE(46818)), t_36978, e_36971}; call(G.gapText_4529, undefined, t73969, uint32_t(3)); })}) : (less(get(o_36976, NM(1958), SITE(46821)), Value(0.1), 0) ? glue({TX(3299), opp_36977, TX(3300), ({ const Value t73970[] = {get(o_36976, NM(1958), SITE(46819))}; call(G.sec4_4335, undefined, t73970, uint32_t(1)); })}) : glue({opp_36977, TX(3301), ({ const Value t73971[] = {get(o_36976, NM(1958), SITE(46820))}; call(G.sec4_4335, undefined, t73971, uint32_t(1)); }), TX(3302)})))}); element(t73972, get(o_36976, NM(1957), SITE(46823))); })));
Value tail3_36985 = (truthy(got_36973) ? glue({TX(190), ({ const Value t73973[] = {got_36973}; call(G.money_4333, undefined, t73973, uint32_t(1)); }), (truthy(get(e_36971, NM(14), SITE(46825))) ? TX(3278) : TX(26)), TX(2645)}) : TX(26));
if (truthy(({ const bool t73974 = !truthy(o_36976); t73974 ? Value(t73974) : get(o_36976, NM(239), SITE(46826)); }))) {
return glue({title_36980, TX(2606), (truthy(first3_36981) ? add(first3_36981, TX(2606)) : TX(26)), end_36984, tail3_36985});
}
return glue({title_36980, TX(2606), (truthy(get(e_36971, NM(2021), SITE(46830))) ? ({ Value t73977 = ({ const Value t73975[] = {s2_36970, TX(3303), listed({glue({TX(3304), get(e_36971, NM(2021), SITE(46827)), TX(3305)}), glue({get(e_36971, NM(2021), SITE(46828)), TX(3306)}), glue({TX(3269), get(e_36971, NM(2021), SITE(46829)), TX(3307)})})}; call(G.say2_4342, undefined, t73975, uint32_t(3)); }); add(t73977, (truthy(who4_36975) ? glue({TX(2701), ({ const Value t73976[] = {who4_36975}; call(G.low6_4398, undefined, t73976, uint32_t(1)); }), TX(3308), end_36984}) : glue({TX(3309), end_36984}))); }) : (truthy(who4_36975) ? glue({who4_36975, TX(3308), end_36984}) : ({ const Value t73978[] = {end_36984}; call(G.cap2_4397, undefined, t73978, uint32_t(1)); }))), TX(2645), tail3_36985, again3_36983, ((!truthy(who4_36975) && !truthy(get(e_36971, NM(2021), SITE(46836)))) ? ({ const Value t73979[] = {s2_36970, TX(2587), listed({TX(26), (truthy(({ Value t73981; t73981 = ({ const Value t73982 = get(e_36971, NM(295), SITE(46831)); if (t73982.none()) goto L73980; get(t73982, NM(83), SITE(46832)); }); L73980: t73981; })) ? TX(26) : TX(3310)), TX(3311), (equal(get(e_36971, NM(942), SITE(46835)), Value(4.0)) ? (less(({ const Value t73986 = ({ Value t73984; t73984 = ({ const Value t73985 = get(e_36971, NM(295), SITE(46833)); if (t73985.none()) goto L73983; get(t73985, NM(167), SITE(46834)); }); L73983: t73984; }); !t73986.none() ? t73986 : Value(9.0); }), Value(13.0), 0) ? TX(3312) : TX(3313)) : TX(3314)), TX(26)})}; call(G.say2_4342, undefined, t73979, uint32_t(3)); }) : TX(26))});
}
// function 147261
Value w4886(const Call& c) { (void)c;   const Value i_37119 = c.fn->held_()[0]; const Value A3_37122 = c.fn->held_()[1]; const double S37_37123 = num(c.fn->held_()[2]); const Value coat3_37120 = c.fn->held_()[3];  Value p3_37166 = c[0]; 
return ({ const Value t74693 = p3_37166; ({ const Value t74694[] = {i_37119, Value(((-num(get(({ const Value t74695 = get(A3_37122, NM(557), SITE(47441)); ({ const Value t74696[] = {Value((-1.0))}; invoke(t74695, NM(6), SITE(47442), t74696, uint32_t(1)); }); }), NM(0), SITE(47443)))) * S37_37123)), Value(((-num(get(({ const Value t74697 = get(A3_37122, NM(557), SITE(47444)); ({ const Value t74698[] = {Value((-1.0))}; invoke(t74697, NM(6), SITE(47445), t74698, uint32_t(1)); }); }), NM(108), SITE(47446)))) * S37_37123)), Value(S37_37123), made(SHAPE(789), {coat3_37120, Value((num(lengthOf(get(A3_37122, NM(557), SITE(47447)), SITE(47448))) - 1.0))})}; invoke(t74693, NM(910), SITE(47449), t74694, uint32_t(5)); }); });
}
// function 148938
Value w5040(const Call& c) { (void)c;     Value p2_37757 = c[0]; 
return ({ const Value t75921 = p2_37757; ({ const Value t75922[] = {Value(0.2), Value(0.28), Value(function(w5041, "", 1, {}, 2)), Value((-0.03))}; invoke(t75921, NM(410), SITE(48179), t75922, uint32_t(4)); }); });
}
// wall4 149750
Value f5105(Value f3_37997, Value p_37959, Value X_37954, Value a0_37972, Value B12_37958) { 
return ({ const Value t76488 = p_37959; ({ const Value t76489[] = {({ const Value t76490[] = {a0_37972}; call(X_37954, undefined, t76490, uint32_t(1)); }), B12_37958, f3_37997}; invoke(t76488, NM(6), SITE(48491), t76489, uint32_t(3)); }); });
}
// function 149794
Value w5111(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1]; const Value d_37962 = c.fn->held_()[2];  Value p2_38016 = c[0]; 
(void)({ const Value t76572 = p2_38016; ({ const Value t76573[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t76574[] = {get(D9_37961, NM(1037), SITE(48543))}; call(dim10_37963, undefined, t76574, uint32_t(1)); })}; invoke(t76572, NM(108), SITE(48544), t76573, uint32_t(5)); }); });
(void)({ const Value t76575 = p2_38016; ({ const Value t76576[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t76577[] = {get(D9_37961, NM(839), SITE(48545))}; call(dim10_37963, undefined, t76577, uint32_t(1)); })}; invoke(t76575, NM(108), SITE(48546), t76576, uint32_t(5)); }); });
(void)({ const Value t76578 = p2_38016; ({ const Value t76579[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_37962, Value(0.5), 0) ? TX(3855) : ({ const Value t76580[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim10_37963, undefined, t76580, uint32_t(1)); }))}; invoke(t76578, NM(108), SITE(48547), t76579, uint32_t(5)); }); });
for (Walk t76581(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t76581.next();) { const Value t76582 = listOf(t76581.now()); Value a2_38017 = element(t76582, 0.0); Value b_38018 = element(t76582, 1.0);
(void)({ const Value t76583 = p2_38016; ({ const Value t76584[] = {a2_38017, b_38018, Value(0.25), Value(0.72), Value(0.0), TX(3856)}; invoke(t76583, NM(108), SITE(48548), t76584, uint32_t(6)); }); });
}
(void)({ const Value t76585 = p2_38016; ({ const Value t76586[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t76587[] = {TX(3596)}; call(dim10_37963, undefined, t76587, uint32_t(1)); })}; invoke(t76585, NM(94), SITE(48549), t76586, uint32_t(4)); }); });
(void)({ const Value t76588 = p2_38016; ({ const Value t76589[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t76590[] = {TX(3596)}; call(dim10_37963, undefined, t76590, uint32_t(1)); })}; invoke(t76588, NM(108), SITE(48550), t76589, uint32_t(5)); }); });
(void)({ const Value t76591 = p2_38016; ({ const Value t76592[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t76593[] = {TX(3857)}; call(dim10_37963, undefined, t76593, uint32_t(1)); })}; invoke(t76591, NM(108), SITE(48551), t76592, uint32_t(5)); }); });
return undefined;
}
// function 150515
Value w5149(const Call& c) { (void)c;     Value p2_38155 = c[0]; 
return ({ const Value t77195 = p2_38155; ({ const Value t77196[] = {TX(3978), Value(0.0), Value(0.0), Value(0.03), TX(3979)}; invoke(t77195, NM(104), SITE(48839), t77196, uint32_t(5)); }); });
}
// at 151994
Value w5298(const Call& c) { Globals& G = *now_; (void)c;   const double dies_38541 = num(c.fn->held_()[0]); const Value X_38540 = c.fn->held_()[1]; const Value G15_38539 = c.fn->held_()[2]; const Value d_38537 = c.fn->held_()[3]; const Value pitch_38545 = c.fn->held_()[4]; const double len_38542 = num(c.fn->held_()[5]);  Value t_38548 = c[0]; 
Value run9_38549 = ({ const Value t78182[] = {t_38548, Value(0.6), Value(dies_38541)}; call(G.on6_4774, undefined, t78182, uint32_t(3)); }); Value bad_38550 = ({ const Value t78183[] = {t_38548, Value((dies_38541 - 1.6)), Value(dies_38541)}; call(G.on6_4774, undefined, t78183, uint32_t(3)); }); double hop2_38551 = Jmax(0.0, (1.0 - (std::fabs((num(t_38548) - dies_38541)) * 7.0))); double j_38552 = (truthy(run9_38549) ? ({ double t78184 = (truthy(bad_38550) ? 0.016 : 0.007); (t78184 * std::sin((num(t_38548) * (truthy(bad_38550) ? 47.0 : 83.0)))); }) : 0.0); Value y_38553 = ({ Value t78185 = listed({listed({Value(0.0), X_38540, TX(752)}), listed({Value(3.4), X_38540, TX(4154)}), listed({Value((dies_38541 + 0.4)), X_38540, TX(51)}), listed({Value(10.6), Value((num(X_38540) - 0.3)), TX(3827)}), listed({Value(12.0), Value((num(X_38540) - 0.3)), TX(665)}), listed({Value(14.4), Value((num(X_38540) - 0.3)), TX(909)})}); f4980(t_38548, TX(2726), t78185, made(SHAPE(177), {Value((-1.0))})); }); Value z_38554 = ({ Value t78186 = listed({listed({Value(0.0), add(X_38540, Value(0.85)), TX(781)}), listed({Value(3.4), add(X_38540, Value(0.85)), TX(806)}), listed({Value((dies_38541 - 0.5)), add(X_38540, Value(0.85)), TX(51)}), listed({Value((dies_38541 + 0.4)), add(X_38540, Value(0.85)), TX(916)}), listed({Value(11.4), add(X_38540, Value(0.85)), TX(978)})}); f4980(t_38548, TX(2639), t78186, made(SHAPE(177), {Value((-1.0))})); });
if (equal(get(y_38553, NM(95), SITE(49398)), TX(4154))) {
{
(void)({ const Value t78187 = TX(51); set(y_38553, NM(95), t78187, SITE(49399)); t78187; });
(void)({ const Value t78188 = made(SHAPE(864), {Value(((-0.18) + (0.05 * std::sin((num(t_38548) * 9.0)))))}); set(y_38553, NM(614), t78188, SITE(49400)); t78188; });
}
}
if (truthy(({ const Value t78189[] = {t_38548, Value(10.7), Value(12.0)}; call(G.on6_4774, undefined, t78189, uint32_t(3)); }))) {
(void)({ double t78192 = (num(get(G15_38539, NM(512), SITE(49401))) - 0.02); f4981(y_38553, Value(t78192), ({ const Value t78190[] = {Value(0.3), Value(1.1), ({ const Value t78191[] = {t_38548, Value(11.3), Value(12.0)}; call(G.S19_4773, undefined, t78191, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78190, uint32_t(3)); }), undefined); });
}
return made(SHAPE(866), {({ Obj* t78193 = object(4); copyInto(t78193, ({ const Value t78194[] = {d_38537}; call(G.low7_4795, undefined, t78194, uint32_t(1)); })); t78193->put(NM(26), run9_38549); t78193->put(NM(2112), Value(j_38552)); t78193->put(NM(152), Value((num(pitch_38545) - (0.02 * hop2_38551)))); Value{t78193}; }), listed({z_38554, y_38553}), listed({({ const Value t78195[] = {d_38537, G15_38539, Value((num(pitch_38545) - (0.02 * hop2_38551))), Value(0.0), Value(j_38552), made(SHAPE(867), {Value(f5296(t_38548, dies_38541))})}; call(G.ghost_4798, undefined, t78195, uint32_t(6)); })}), ({ const Value t78198 = ({ const Value t78196 = listed({Value(9.2), Value(9.9)}); ({ const Value t78197[] = {Value(function(w5299, "", 1, {t_38548}, 2))}; invoke(t78196, NM(4), SITE(49402), t78197, uint32_t(1)); }); }); ({ const Value t78199[] = {Value(function(w5300, "", 1, {G15_38539}, 2))}; invoke(t78198, NM(41), SITE(49403), t78199, uint32_t(1)); }); }), made(SHAPE(854), {Value(({ Value t78202 = ({ const Value t78200[] = {t_38548, Value(1.6), Value(3.0)}; call(G.S19_4773, undefined, t78200, uint32_t(3)); }); (num(t78202) * (1.0 - num(({ const Value t78201[] = {t_38548, Value(12.0), Value(13.5)}; call(G.S19_4773, undefined, t78201, uint32_t(3)); })))); }))}), Value(function(w5303, "fx", 2, {t_38548, Value(dies_38541), G15_38539, d_38537, Value(len_38542)}, 2)), listed({Value(function(w5304, "", 1, {t_38548, X_38540}, 2))})});
}
// function 152688
Value w5475(const Call& c) { (void)c;   const Value t_39184 = c.fn->held_()[0]; const double X_39180 = num(c.fn->held_()[1]); const Value y_39188 = c.fn->held_()[2]; const Value down5_39185 = c.fn->held_()[3]; const Value HITS_39183 = c.fn->held_()[4]; const double F6_39179 = num(c.fn->held_()[5]);  Value p_39189 = c[0]; 
if (less(t_39184, Value(1.7), 0)) {
(void)({ const Value t79330 = p_39189; ({ const Value t79331[] = {Value((X_39180 + 0.1)), y_39188, Value(function(w5476, "", 1, {}, 2)), Value((less(t_39184, Value(0.75), 1) ? ((-0.12) * num(down5_39185)) : ({ double t79336 = (0.035 * std::sin(((num(t_39184) - 0.16) * 60.0))); (t79336 * num(({ const Value t79332 = global(NM(39), SITE(50123)); ({ Arr* t79333 = array(1); spread(t79333, ({ const Value t79334 = HITS_39183; ({ const Value t79335[] = {Value(function(w5477, "", 1, {t_39184}, 2))}; invoke(t79334, NM(41), SITE(50124), t79335, uint32_t(1)); }); })); const Value t79333r = invoke(t79332, NM(260), SITE(50125), t79333->a, uint32_t(t79333->n)); keep(t79333); t79333r; }); }))); })))}; invoke(t79330, NM(410), SITE(50126), t79331, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79337 = p_39189; ({ const Value t79338[] = {Value((X_39180 + 0.1)), Value((F6_39179 + 0.02)), Value(function(w5478, "", 1, {}, 2)), Value((-0.12))}; invoke(t79337, NM(410), SITE(50127), t79338, uint32_t(4)); }); });
(void)({ const Value t79339 = p_39189; ({ const Value t79340[] = {Value((X_39180 + 0.1)), y_39188, Value(function(w5479, "", 1, {}, 2))}; invoke(t79339, NM(410), SITE(50128), t79340, uint32_t(3)); }); });
}
}
return undefined;
}
// at 155505
Value w5610(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39751 = c.fn->held_()[0]; const double B12_39754 = num(c.fn->held_()[1]); const double A3_39753 = num(c.fn->held_()[2]); const Value d_39748 = c.fn->held_()[3]; const Value P14_39749 = c.fn->held_()[4];  Value t_39757 = c[0]; 
Value o_39758 = made(SHAPE(982), {TX(4169), add(a2_39751, Value(0.95)), Value((-1.0)), (less(t_39757, Value(B12_39754), 0) ? TX(910) : TX(909)), TX(4060), TX(4349), t_39757}); Value y_39759 = ({ Obj* t80295 = object(6); t80295->put(NM(889), TX(2726)); t80295->put(NM(0), a2_39751); t80295->put(NM(96), Value(1.0)); t80295->put(NM(95), (less(t_39757, Value(A3_39753), 0) ? TX(752) : (less(t_39757, Value((B12_39754 + 1.4)), 0) ? TX(51) : TX(664)))); t80295->put(NM(104), t_39757); copyInto(t80295, (less(t_39757, Value((B12_39754 + 1.4)), 1) ? made(SHAPE(98), {TX(613)}) : Value(0.0))); Value{t80295}; });
(void)({ const Value t80296 = ((less(t_39757, Value(B12_39754), 1) && less(t_39757, Value((B12_39754 + 1.4)), 0)) ? made(SHAPE(864), {Value((0.16 * Jmax(0.0, std::sin(((num(t_39757) - B12_39754) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_39759, NM(614), t80296, SITE(50817)); t80296; });
if (!truthy(get(y_39759, NM(614), SITE(50818)))) {
(void)eraseName(y_39759, NM(614));
}
if ((less(t_39757, Value(B12_39754), 1) && less(t_39757, Value((B12_39754 + 1.4)), 0))) {
(void)({ const Value t80297 = made(SHAPE(864), {Value((0.16 * Jmax(0.0, std::sin((((num(t_39757) - B12_39754) * 6.0) - 2.0)))))}); set(o_39758, NM(614), t80297, SITE(50819)); t80297; });
}
return ({ Obj* t80298 = object(4); t80298->put(NM(910), Value(object())); copyInto(t80298, (truthy(({ const Value t80299[] = {t_39757, Value(A3_39753), Value(B12_39754)}; call(G.on11_4944, undefined, t80299, uint32_t(3)); })) ? made(SHAPE(983), {Value(1.0), Value(array())}) : made(SHAPE(984), {listed({o_39758, y_39759})}))); t80298->put(NM(162), made(SHAPE(975), {({ const Value t80300[] = {get(d_39748, NM(1954), SITE(50820))}; call(G.sec5_4951, undefined, t80300, uint32_t(1)); }), Value(0.0)})); t80298->put(NM(336), (truthy(({ const Value t80301[] = {t_39757, Value(A3_39753), Value(B12_39754)}; call(G.on11_4944, undefined, t80301, uint32_t(3)); })) ? listed({Value(function(w5611, "", 1, {P14_39749, d_39748, t_39757, Value(A3_39753)}, 2))}) : (less(t_39757, Value(B12_39754), 1) ? listed({Value(function(w5612, "", 1, {t_39757, Value(B12_39754), a2_39751}, 2))}) : Value(array())))); Value{t80298}; });
}
// called2 160924
Value f5668(Value et_39964, Value v_39965) { Globals& G = *now_; 
Value t_39966 = get(G.host3_5156, NM(919), SITE(51447)); Value rv_39967 = get(G.S36_5175, NM(2237), SITE(51448)); Value mine5_39968 = add(get(t_39966, NM(1449), SITE(51449)), et_39964); Value b_39969 = ({ const Value t80896[] = {get(G.S36_5175, NM(92), SITE(51450))}; call(G.best_5199, undefined, t80896, uint32_t(1)); }); bool foul_39970 = less(get(t_39966, NM(1715), SITE(51451)), Value(0.0), 1); Value won_39971 = (truthy(({ Value t80902; t80902 = get(({ const Value t80903 = get(G.S36_5175, NM(2191), SITE(51454)); if (t80903.none()) goto L80901; get(t80903, NM(311), SITE(51455)); }), NM(2003), SITE(51456)); L80901: t80902; })) ? ({ const Value t80897 = G.runs3_5354; ({ const Value t80898[] = {({ const Value t80899 = G.runs3_5354; ({ const Value t80900[] = {t_39966}; invoke(t80899, NM(2243), SITE(51452), t80900, uint32_t(1)); }); })}; invoke(t80897, NM(1940), SITE(51453), t80898, uint32_t(1)); }); }) : null); Value d_39972 = (truthy(won_39971) ? Value(({ double t80904 = (truthy(get(won_39971, NM(239), SITE(51457))) ? 1.0 : (-1.0)); (t80904 * num((equal(get(won_39971, NM(1957), SITE(51459)), TX(501)) ? get(won_39971, NM(1958), SITE(51458)) : Value(0.5)))); })) : (truthy(({ const Value t80905 = rv_39967; !truthy(t80905) ? t80905 : Value(!looseEqual(get(rv_39967, NM(447), SITE(51461)), null)); })) ? Value((num(get(rv_39967, NM(447), SITE(51460))) - num(mine5_39968))) : null)); bool rec_39973 = ((!foul_39970 && !truthy(get(get(G.S36_5175, NM(311), SITE(51462)), NM(468), SITE(51463)))) && (!truthy(b_39969) || less(et_39964, get(b_39969, NM(1954), SITE(51464)), 0))); Value out8_39974 = Value(array());
if (truthy(({ const Value t80907 = ({ const bool t80906 = !foul_39970; t80906 ? Value(t80906) : won_39971; }); !truthy(t80907) ? t80907 : Value(!looseEqual(d_39972, null)); }))) {
{
if (((std::fabs(num(d_39972)) < 0.06) && !foul_39970)) {
(void)({ const Value t80908 = out8_39974; ({ const Value t80909[] = {TX(610), Value(0.1)}; invoke(t80908, NM(5), SITE(51465), t80909, uint32_t(2)); }); });
}
(void)({ const Value t80910 = out8_39974; ({ const Value t80911[] = {add((less(d_39972, Value(0.0), 1) ? TX(1393) : TX(4395)), ((std::fabs(num(d_39972)) < 0.06) ? TX(4396) : ((std::fabs(num(d_39972)) > 1.5) ? TX(3234) : TX(26)))), Value(0.12)}; invoke(t80910, NM(5), SITE(51466), t80911, uint32_t(2)); }); });
}
} else {
if ((foul_39970 && !looseEqual(d_39972, null))) {
(void)({ const Value t80912 = out8_39974; ({ const Value t80913[] = {TX(4395), Value(0.12)}; invoke(t80912, NM(5), SITE(51467), t80913, uint32_t(2)); }); });
} else {
if (!foul_39970) {
(void)({ const Value t80914 = out8_39974; ({ const Value t80915[] = {TX(4397), Value(0.15)}; invoke(t80914, NM(5), SITE(51468), t80915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t80916 = out8_39974; ({ const Value t80917[] = {({ const Value t80918 = G.pa_5157; ({ const Value t80919[] = {et_39964, v_39965, Value((less(d_39972, Value(0.0), 1) || (rec_39973 && !!truthy(b_39969)))), Value((less(d_39972, Value(0.0), 0) && !truthy(({ const bool t80920 = rec_39973; !t80920 ? Value(t80920) : b_39969; }))))}; invoke(t80918, NM(2244), SITE(51469), t80919, uint32_t(4)); }); })}; invoke(t80916, NM(5), SITE(51470), t80917, uint32_t(1)); }); });
if (truthy(({ const bool t80921 = rec_39973; !t80921 ? Value(t80921) : b_39969; }))) {
(void)({ const Value t80922 = out8_39974; ({ const Value t80923[] = {Value(0.2), TX(3010)}; invoke(t80922, NM(5), SITE(51471), t80923, uint32_t(2)); }); });
}
(void)({ const Value t80924 = G.pa_5157; ({ const Value t80925[] = {Value(2.0), out8_39974}; invoke(t80924, NM(947), SITE(51472), t80925, uint32_t(2)); }); });
if (((!foul_39970 && !truthy(get(get(G.S36_5175, NM(311), SITE(51473)), NM(468), SITE(51474)))) && less(et_39964, Value((num(get(({ Value t80927 = get(({ Value t80926 = G.cars5_5153; element(t80926, get(G.S36_5175, NM(92), SITE(51475))); }), NM(1320), SITE(51476)); element(t80927, get(G.S36_5175, NM(1320), SITE(51477))); }), NM(1811), SITE(51478))) * 1.35)), 1))) {
(void)({ const Value t80928 = G.pa_5157; ({ const Value t80929[] = {Value(0.0), Value(0.3), TX(4398)}; invoke(t80928, NM(947), SITE(51479), t80929, uint32_t(3)); }); });
}
(void)({ const Value t80930 = G.stand6_5158; ({ const Value t80931[] = {TX(4399), made(SHAPE(1007), {et_39964, v_39965, (foul_39970 ? null : d_39972), Value((rec_39973 && !!truthy(b_39969))), ({ Value t80933; t80933 = ({ const Value t80934 = b_39969; if (t80934.none()) goto L80932; get(t80934, NM(1954), SITE(51480)); }); L80932: t80933; }), Value(foul_39970)})}; invoke(t80930, NM(81), SITE(51481), t80931, uint32_t(2)); }); });
(void)({ const Value t80935[] = {Value(23.0), Value((truthy(({ const bool t80936 = rec_39973; !t80936 ? Value(t80936) : b_39969; })) ? 1.1 : ((looseEqual(d_39972, null) || less(d_39972, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5210, undefined, t80935, uint32_t(2)); });
return undefined;
}
// both 788
Value w5833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_40447 = c[0]; Value k_40448 = c[1]; Value w_40449 = c[2]; Value at14_40450 = c[3]; Value len_40451 = c[4]; Value dt_40452 = c[5]; 
double need3_40453 = ((equal(gap3_40447, null) || !truthy(get(self, NM(81), SITE(53624)))) ? 1.0 : (less(gap3_40447, Value(0.0), 1) ? ({ double t83046 = ((num(w_40449) * (1.0 - num(at14_40450))) - 14.0); (t83046 / Jmax(1.0, (num(gap3_40447) * num(k_40448)))); }) : ({ double t83047 = ((num(w_40449) * num(at14_40450)) - 14.0); (t83047 / Jmax(1.0, ((num(len_40451) - num(gap3_40447)) * num(k_40448)))); }))); Value R3_40454 = ({ const Value t83049 = self; Value t83048 = get(t83049, NM(69), SITE(53625)); if (!truthy(t83048)) { t83048 = made(SHAPE(1033), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t83049, NM(69), t83048, SITE(53626)); } t83048; });
if ((need3_40453 < 0.5)) {
(void)({ const bool t83050 = false; set(R3_40454, NM(1426), Value(t83050), SITE(53627)); t83050; });
} else {
if ((need3_40453 > 0.66)) {
(void)({ const bool t83051 = true; set(R3_40454, NM(1426), Value(t83051), SITE(53628)); t83051; });
}
}
double goal_40455 = (((need3_40453 >= 1.0) || !truthy(get(R3_40454, NM(1426), SITE(53629)))) ? 1.0 : Jmax(0.62, need3_40453));
if (((less(Value(goal_40455), get(R3_40454, NM(484), SITE(53630)), 0) || less(Value(goal_40455), add(get(R3_40454, NM(484), SITE(53631)), Value(0.1)), 1)) || ((goal_40455 == 1.0) && ((need3_40453 > 1.12) || !truthy(get(R3_40454, NM(1426), SITE(53632))))))) {
(void)({ const double t83052 = goal_40455; set(R3_40454, NM(484), Value(t83052), SITE(53633)); t83052; });
}
Value to_40456 = get(R3_40454, NM(484), SITE(53634));
if (!truthy(get(self, NM(81), SITE(53635)))) {
{
(void)({ const double t83053 = 1.0; set(get(self, NM(69), SITE(53636)), NM(0), Value(t83053), SITE(53637)); t83053; });
(void)({ const double t83054 = 0.0; set(get(self, NM(69), SITE(53638)), NM(150), Value(t83054), SITE(53639)); t83054; });
}
} else {
(void)({ const Value t83055[] = {get(self, NM(69), SITE(53640)), to_40456, Value(1.8), ({ const Value t83056[] = {dt_40452, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t83056, uint32_t(3)); })}; call(G.spring_80, undefined, t83055, uint32_t(4)); });
}
return get(get(self, NM(69), SITE(53641)), NM(0), SITE(53642));
}
// function 1586
Value w5902(const Call& c) { (void)c;     const Value t84040 = listOf(c[0]); Value n3_40905 = element(t84040, 0.0); Value l_40906 = element(t84040, 1.0); 
return ({ Arr* t84041 = array(2); t84041->push(made(SHAPE(916), {n3_40905})); spread(t84041, ({ const Value t84042 = l_40906; ({ const Value t84043[] = {Value(function(w5903, "", 1, {}, 2))}; invoke(t84042, NM(41), SITE(54553), t84043, uint32_t(1)); }); })); Value{t84041}; });
}
// function 3065
Value w6060(const Call& c) { (void)c;   const Value p_41810 = c.fn->held_()[0];  const Value t86180 = listOf(c[0]); Value c2_41822 = element(t86180, 0.0); Value on13_41823 = element(t86180, 1.0); Value i_41824 = c[1]; 
return ({ const Value t86181 = p_41810; ({ const Value t86182[] = {Value(((-24.0) + (num(i_41824) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_41823) ? c2_41822 : TX(1521))}; invoke(t86181, NM(215), SITE(55992), t86182, uint32_t(4)); }); });
}
// clk 4739
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     Value d_42529 = c[0]; 
return Value((({ double t87859 = (num(d_42529) - 90.0); (t87859 * G.PI_167); }) / 180.0));
}
// box 4964
Value w6183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42703 = c[0]; Value t_42704 = c[1]; Value w_42705 = c[2]; Value h4_42706 = c[3]; Value r_42707 = c[4]; Value c2_42708 = c[5]; Value e_42709 = c[6]; Value t88101 = c[7]; if (t88101.undef()) t88101 = Value(1.0); Value ew_42710 = t88101; 
Value x_42711 = get(self, NM(0), SITE(57110));
(void)({ const Value t88102 = x_42711; invoke(t88102, NM(141), SITE(57111), nullptr, uint32_t(0)); });
if (truthy(get(x_42711, NM(1486), SITE(57112)))) { (void)({ const Value t88103 = x_42711; ({ const Value t88104[] = {l_42703, t_42704, w_42705, h4_42706, r_42707}; invoke(t88103, NM(1486), SITE(57113), t88104, uint32_t(5)); }); });
 } else { (void)({ const Value t88105 = x_42711; ({ const Value t88106[] = {l_42703, t_42704, w_42705, h4_42706}; invoke(t88105, NM(235), SITE(57114), t88106, uint32_t(4)); }); });
 }
if (truthy(c2_42708)) {
{
(void)({ const Value t88107 = c2_42708; set(x_42711, NM(49), t88107, SITE(57115)); t88107; });
(void)({ const Value t88108 = x_42711; invoke(t88108, NM(143), SITE(57116), nullptr, uint32_t(0)); });
}
}
if (truthy(e_42709)) {
{
(void)({ const Value t88109 = e_42709; set(x_42711, NM(140), t88109, SITE(57117)); t88109; });
(void)({ const Value t88110 = ew_42710; set(x_42711, NM(144), t88110, SITE(57118)); t88110; });
(void)({ const Value t88111 = x_42711; invoke(t88111, NM(145), SITE(57119), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lin 5006
Value w6186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_42725 = c[0]; Value y02_42726 = c[1]; Value x12_42727 = c[2]; Value y12_42728 = c[3]; Value s2_42729 = restArgs(c, 4); 
Value g_42730 = ({ const Value t88138 = get(self, NM(0), SITE(57137)); ({ const Value t88139[] = {x02_42725, y02_42726, x12_42727, y12_42728}; invoke(t88138, NM(233), SITE(57138), t88139, uint32_t(4)); }); });
(void)({ const Value t88140 = s2_42729; ({ const Value t88141[] = {Value(function(w6187, "", 2, {g_42730, s2_42729}, 2))}; invoke(t88140, NM(12), SITE(57139), t88141, uint32_t(1)); }); });
return g_42730;
}
// k 5503
Value f6242(double cx_43015, double cy_43016, double r_43017, double a0_43018, double a1_43019, double n3_43020, Value red_43021, Value p_43012) { Globals& G = *now_; 
(void)({ const Value t88900 = p_43012; ({ const Value t88901[] = {Value(cx_43015), Value(cy_43016), Value(r_43017), TX(4818)}; invoke(t88900, NM(215), SITE(57635), t88901, uint32_t(4)); }); });
(void)({ const Value t88902 = p_43012; ({ const Value t88903[] = {Value(cx_43015), Value(cy_43016), Value((r_43017 - 0.8)), Value(1.2), TX(5183)}; invoke(t88902, NM(313), SITE(57636), t88903, uint32_t(5)); }); });
(void)({ const Value t88904 = p_43012; ({ const Value t88905[] = {Value(cx_43015), Value(cy_43016), Value((r_43017 - 3.4)), TX(5104), TX(4999)}; invoke(t88904, NM(661), SITE(57637), t88905, uint32_t(5)); }); });
{ double i_43022 = 0.0;
for (; (i_43022 <= n3_43020); (i_43022 = (i_43022 + 1.0))) {
{
Value a2_43023 = ({ const Value t88907[] = {({ const Value t88908[] = {Value(a0_43018), Value(a1_43019), Value((i_43022 / n3_43020))}; call(G.mix2_171, undefined, t88908, uint32_t(3)); })}; call(G.clk_170, undefined, t88907, uint32_t(1)); }); double c2_43024 = std::cos(num(a2_43023)); double q2_43025 = std::sin(num(a2_43023)); double l_43026 = (truthy(Jmod(i_43022, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t88909 = p_43012; ({ const Value t88910[] = {(truthy(({ const Value t88911 = red_43021; !truthy(t88911) ? t88911 : Value((i_43022 >= (n3_43020 - 1.0))); })) ? TX(4946) : TX(5543)), Value((truthy(Jmod(i_43022, 2.0)) ? 1.3 : 2.4)), Value((cx_43015 + (c2_43024 * (r_43017 - 5.0)))), Value((cy_43016 + (q2_43025 * (r_43017 - 5.0)))), Value((cx_43015 + (c2_43024 * ((r_43017 - 5.0) - l_43026)))), Value((cy_43016 + (q2_43025 * ((r_43017 - 5.0) - l_43026))))}; invoke(t88909, NM(204), SITE(57638), t88910, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 6779
Value w6355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43573 = c[0]; Value S37_43574 = c[1]; Value D9_43575 = c[2]; Value v_43576 = c[3]; 
(void)({ const Value t90757[] = {Value(36.0), Value(function(w6356, "", 2, {v_43576, S37_43574, p_43573, self}, 2))}; call(G.rowOf_200, undefined, t90757, uint32_t(2)); });
(void)({ const Value t90758 = p_43573; ({ const Value t90759[] = {get(v_43576, NM(879), SITE(58804)), Value(88.0), Value((-46.0)), Value(44.0), TX(5895), TX(5896), made(SHAPE(1072), {Value(3.0), Value(84.0)})}; invoke(t90758, NM(2472), SITE(58805), t90759, uint32_t(7)); }); });
(void)({ const Value t90760 = p_43573; ({ const Value t90761[] = {get(v_43576, NM(2473), SITE(58806)), Value(90.0), Value((-10.0)), Value(9.6), TX(5897)}; invoke(t90760, NM(60), SITE(58807), t90761, uint32_t(5)); }); });
(void)({ const Value t90762 = p_43573; ({ const Value t90763[] = {get(v_43576, NM(57), SITE(58808)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t90764 = v_43576; ({ const Value t90765[] = {TX(5898), TX(5899)}; invoke(t90764, NM(205), SITE(58809), t90765, uint32_t(2)); }); }), TX(5894), made(SHAPE(1071), {Value(40.0)})}; invoke(t90762, NM(2472), SITE(58810), t90763, uint32_t(7)); }); });
return undefined;
}
// live 7079
Value w6385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43705 = c[0]; Value S37_43706 = c[1]; Value D9_43707 = c[2]; Value v_43708 = c[3]; 
(void)({ const Value t91194 = self; ({ const Value t91195[] = {p_43705, S37_43706, Value(function(w6386, "", 1, {v_43708, S37_43706}, 2))}; invoke(t91194, NM(158), SITE(59103), t91195, uint32_t(3)); }); });
(void)({ const Value t91196 = p_43705; ({ const Value t91197[] = {get(v_43708, NM(879), SITE(59104)), Value((-2.0)), Value(18.0), Value(46.0), TX(5965), TX(5964), made(SHAPE(1072), {Value(3.0), Value(96.0)})}; invoke(t91196, NM(2472), SITE(59105), t91197, uint32_t(7)); }); });
(void)({ const Value t91198 = p_43705; ({ const Value t91199[] = {get(v_43708, NM(2473), SITE(59106)), Value(80.0), Value(36.0), Value(9.4), TX(5961), made(SHAPE(1071), {Value(40.0)})}; invoke(t91198, NM(60), SITE(59107), t91199, uint32_t(6)); }); });
(void)({ const Value t91200 = p_43705; ({ const Value t91201[] = {get(v_43708, NM(57), SITE(59108)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t91202 = v_43708; ({ const Value t91203[] = {TX(5965), TX(5966)}; invoke(t91202, NM(205), SITE(59109), t91203, uint32_t(2)); }); }), TX(5964)}; invoke(t91200, NM(2472), SITE(59110), t91201, uint32_t(6)); }); });
Value t_43709 = get(v_43708, NM(104), SITE(59111));
for (Walk t91204(listed({listed({Value((-110.0)), ({ const Value t91206[] = {t_43709}; call(G.oilT_180, undefined, t91206, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t91207[] = {t_43709, D9_43707}; call(G.fuel_182, undefined, t91207, uint32_t(2)); })})})); t91204.next();) { const Value t91205 = listOf(t91204.now()); Value x_43711 = element(t91205, 0.0); Value f3_43712 = element(t91205, 1.0);
(void)({ const Value t91208[] = {Value(12.0), Value(function(w6387, "", 2, {p_43705, x_43711, v_43708, f3_43712}, 2))}; call(G.rowOf_200, undefined, t91208, uint32_t(2)); });
}
return undefined;
}
// quadraticCurveTo 8855
Value w6465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44074 = c[0]; Value b_44075 = c[1]; Value x_44076 = c[2]; Value y_44077 = c[3]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = true);
(void)(G.ax_304 = x_44076);
(void)(G.ay_305 = y_44077);
(void)({ const Value t91888[] = {Value((num(add(a2_44074, x_44076)) / 2.0)), Value((num(add(b_44075, y_44077)) / 2.0))}; call(G.see_300, undefined, t91888, uint32_t(2)); });
(void)({ const Value t91889[] = {x_44076, y_44077}; call(G.see_300, undefined, t91889, uint32_t(2)); });
(void)({ const Value t91890 = get(G.P_287, NM(329), SITE(59708)); ({ const Value t91891[] = {self, a2_44074, b_44075, x_44076, y_44077}; invoke(t91890, NM(280), SITE(59709), t91891, uint32_t(5)); }); });
return undefined;
}
// draw 10361
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44765 = c[0]; Value r_44766 = c[1]; Value s2_44767 = c[2]; 
Value q2_44768 = (less(({ const Value t93544[] = {Value(1.0)}; call(r_44766, undefined, t93544, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_365 : G.SAND_362);
(void)({ const Value t93545 = P14_44765; ({ const Value t93546[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_44768}; invoke(t93545, NM(212), SITE(60825), t93546, uint32_t(5)); }); });
(void)({ const Value t93547 = P14_44765; ({ const Value t93548[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t93549 = P14_44765; ({ const Value t93550[] = {G.TILE2_369}; invoke(t93549, NM(217), SITE(60826), t93550, uint32_t(1)); }); })}; invoke(t93547, NM(211), SITE(60827), t93548, uint32_t(2)); }); });
(void)({ const Value t93551[] = {P14_44765, ({ const Value t93552 = global(NM(136), SITE(60828)); ({ const Value t93553[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w6591, "", 2, {}, 2))}; invoke(t93552, NM(80), SITE(60829), t93553, uint32_t(2)); }); }), G.DARK_378}; call(G.gothic_377, undefined, t93551, uint32_t(3)); });
(void)({ const Value t93554[] = {P14_44765, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_44767, Value(0.3)}; call(G.win_372, undefined, t93554, uint32_t(9)); });
(void)({ const Value t93555 = P14_44765; ({ const Value t93556[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_44768}; invoke(t93555, NM(211), SITE(60830), t93556, uint32_t(2)); }); });
(void)({ const Value t93557 = P14_44765; ({ const Value t93558[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t93559 = P14_44765; ({ const Value t93560[] = {G.TILE2_369}; invoke(t93559, NM(217), SITE(60831), t93560, uint32_t(1)); }); })}; invoke(t93557, NM(211), SITE(60832), t93558, uint32_t(2)); }); });
(void)({ const Value t93561 = P14_44765; ({ const Value t93562[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t93561, NM(212), SITE(60833), t93562, uint32_t(5)); }); });
(void)({ const Value t93563 = P14_44765; ({ const Value t93564[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t93563, NM(212), SITE(60834), t93564, uint32_t(5)); }); });
(void)({ const Value t93565[] = {P14_44765, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_368, Value(0.3)}; call(G.tri_371, undefined, t93565, uint32_t(7)); });
(void)({ const Value t93566[] = {P14_44765, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_373, undefined, t93566, uint32_t(4)); });
return undefined;
}
// function 11113
Value w6655(const Call& c) { (void)c;   const Value K_45155 = c.fn->held_()[0];  Value q2_45156 = c[0]; 
return ({ const Value t94520 = K_45155; ({ const Value t94521[] = {({ const Value t94522 = K_45155; ({ const Value t94523[] = {({ const Value t94524 = get(K_45155, NM(154), SITE(61457)); ({ const Value t94525[] = {q2_45156}; invoke(t94524, NM(237), SITE(61458), t94525, uint32_t(1)); }); }), get(get(K_45155, NM(154), SITE(61459)), NM(63), SITE(61460)), Value(0.14)}; invoke(t94522, NM(199), SITE(61461), t94523, uint32_t(3)); }); })}; invoke(t94520, NM(198), SITE(61462), t94521, uint32_t(1)); }); });
}
// redtrain 11494
Value w6680(const Call& c) { Globals& G = *now_; (void)c;     Value K_45289 = c[0]; Value i_45290 = c[1]; Value T4_45291 = c[2]; 
const Value t94812 = K_45289; needObject(t94812); Value c2_45292 = get(t94812, NM(110), SITE(61680)); Value css11_45293 = get(t94812, NM(198), SITE(61681)); Value L2_45294 = get(t94812, NM(154), SITE(61682)); const Value t94813 = T4_45291; needObject(t94813); Value m3_45295 = get(t94813, NM(200), SITE(61683)); Value r_45296 = get(t94813, NM(108), SITE(61684)); Value z_45297 = get(i_45290, NM(88), SITE(61685)); const Value t94814 = f52(i_45290, get(K_45289, NM(105), SITE(61686))); needObject(t94814); Value X02_45298 = get(t94814, NM(0), SITE(61687)); Value dir_45299 = get(t94814, NM(96), SITE(61688)); Value n3_45300 = get(t94814, NM(97), SITE(61689)); double va_45301 = (num(get(i_45290, NM(64), SITE(61690))) - 75.0); Value vb_45302 = add(get(i_45290, NM(64), SITE(61691)), Value(75.0)); Value deck4_45303 = add(({ const Value t94815 = get(K_45289, NM(63), SITE(61692)); ({ const Value t94816[] = {get(i_45290, NM(64), SITE(61693)), z_45297}; invoke(t94815, NM(6), SITE(61694), t94816, uint32_t(2)); }); }), Value(13.0));
for (Walk t94817(listed({Value((-1.0)), Value(1.0)})); t94817.next();) { Value d_45310 = t94817.now();
{
Value A3_45311 = ({ Value t94818 = get(i_45290, NM(64), SITE(61695)); add(t94818, Value((num(d_45310) * 74.0))); });
if ((({ double t94820 = ({ Value t94819 = element(f6682(A3_45311, Value(0.0), K_45289, z_45297), 0.0); Jmax(num(t94819), num(element(f6682(add(A3_45311, Value((num(d_45310) * 152.0))), Value(0.0), K_45289, z_45297), 0.0))); }); less(Value(t94820), get(get(K_45289, NM(212), SITE(61696)), NM(0), SITE(61697)), 0); }) || ({ double t94822 = ({ Value t94821 = element(f6682(A3_45311, Value(0.0), K_45289, z_45297), 0.0); Jmin(num(t94821), num(element(f6682(add(A3_45311, Value((num(d_45310) * 152.0))), Value(0.0), K_45289, z_45297), 0.0))); }); less(Value(t94822), get(K_45289, NM(272), SITE(61698)), 1); }))) {
continue;
}
(void)({ const Value t94823 = c2_45292; invoke(t94823, NM(141), SITE(61699), nullptr, uint32_t(0)); });
{ double e_45312 = 0.0;
for (; (e_45312 <= 12.0); (e_45312 = (e_45312 + 1.0))) {
(void)({ const Value t94825 = c2_45292; ({ Arr* t94826 = array(1); spread(t94826, ({ Value t94827 = add(A3_45311, Value(((num(d_45310) * e_45312) * 12.7))); f6682(t94827, f6681(add(A3_45311, Value(((num(d_45310) * e_45312) * 12.7))), i_45290, K_45289, z_45297, deck4_45303), K_45289, z_45297); })); const Value t94826r = invoke(t94825, NM(147), SITE(61700), t94826->a, uint32_t(t94826->n)); keep(t94826); t94826r; }); });
} }
{ double e_45313 = 12.0;
for (; (e_45313 >= 0.0); (e_45313 = (e_45313 - 1.0))) {
(void)({ const Value t94829 = c2_45292; ({ Arr* t94830 = array(1); spread(t94830, ({ Value t94833 = add(A3_45311, Value(((num(d_45310) * e_45313) * 12.7))); f6682(t94833, Value((num(({ const Value t94831 = get(K_45289, NM(63), SITE(61701)); ({ const Value t94832[] = {add(A3_45311, Value(((num(d_45310) * e_45313) * 12.7))), z_45297}; invoke(t94831, NM(6), SITE(61702), t94832, uint32_t(2)); }); })) - 1.5)), K_45289, z_45297); })); const Value t94830r = invoke(t94829, NM(147), SITE(61703), t94830->a, uint32_t(t94830->n)); keep(t94830); t94830r; }); });
} }
(void)({ const Value t94834 = c2_45292; invoke(t94834, NM(146), SITE(61704), nullptr, uint32_t(0)); });
(void)({ const Value t94835 = get(T4_45291, NM(1269), SITE(61705)); set(c2_45292, NM(49), t94835, SITE(61706)); t94835; });
(void)({ const Value t94836 = c2_45292; invoke(t94836, NM(143), SITE(61707), nullptr, uint32_t(0)); });
}
}
if ((({ Value t94837 = element(f6682(vb_45302, Value(0.0), K_45289, z_45297), 0.0); less(t94837, Value((num(get(get(K_45289, NM(212), SITE(61708)), NM(0), SITE(61709))) - 20.0)), 1); }) && ({ Value t94838 = element(f6682(Value(va_45301), Value(0.0), K_45289, z_45297), 0.0); less(t94838, add(get(K_45289, NM(272), SITE(61710)), Value(20.0)), 0); }))) {
{
(void)({ const Value t94839 = c2_45292; invoke(t94839, NM(141), SITE(61711), nullptr, uint32_t(0)); });
(void)({ const Value t94840 = c2_45292; ({ Arr* t94841 = array(1); spread(t94841, f6682(Value(va_45301), deck4_45303, K_45289, z_45297)); const Value t94841r = invoke(t94840, NM(148), SITE(61712), t94841->a, uint32_t(t94841->n)); keep(t94841); t94841r; }); });
(void)({ const Value t94842 = c2_45292; ({ Arr* t94843 = array(1); spread(t94843, f6682(vb_45302, deck4_45303, K_45289, z_45297)); const Value t94843r = invoke(t94842, NM(147), SITE(61713), t94843->a, uint32_t(t94843->n)); keep(t94843); t94843r; }); });
(void)({ const Value t94844 = c2_45292; ({ Arr* t94845 = array(1); spread(t94845, f6682(vb_45302, Value((num(deck4_45303) - 1.4)), K_45289, z_45297)); const Value t94845r = invoke(t94844, NM(147), SITE(61714), t94845->a, uint32_t(t94845->n)); keep(t94845); t94845r; }); });
{ double e_45314 = 6.0;
for (; (e_45314 >= 0.0); (e_45314 = (e_45314 - 1.0))) {
{
double a2_45315 = (va_45301 + (((e_45314 + 0.5) * 150.0) / 7.0));
(void)({ const Value t94847 = c2_45292; ({ Arr* t94848 = array(1); spread(t94848, f6682(Value((a2_45315 + 8.6)), Value((num(deck4_45303) - 8.0)), K_45289, z_45297)); const Value t94848r = invoke(t94847, NM(147), SITE(61715), t94848->a, uint32_t(t94848->n)); keep(t94848); t94848r; }); });
(void)({ const Value t94849 = c2_45292; ({ Arr* t94850 = array(1); spread(t94850, f6682(Value((a2_45315 + 8.6)), Value(f6683((a2_45315 + 8.6), K_45289, z_45297)), K_45289, z_45297)); const Value t94850r = invoke(t94849, NM(147), SITE(61716), t94850->a, uint32_t(t94850->n)); keep(t94850); t94850r; }); });
(void)({ const Value t94851 = c2_45292; ({ Arr* t94852 = array(1); spread(t94852, f6682(Value((a2_45315 + 8.6)), Value((num(deck4_45303) - 8.0)), K_45289, z_45297)); const Value t94852r = invoke(t94851, NM(147), SITE(61717), t94852->a, uint32_t(t94852->n)); keep(t94852); t94852r; }); });
const Value t94853 = listOf(f6682(Value(a2_45315), Value((num(deck4_45303) - 8.0)), K_45289, z_45297)); Value x12_45317 = element(t94853, 0.0); Value y12_45318 = element(t94853, 1.0);
(void)({ const Value t94854 = c2_45292; ({ const Value t94855[] = {x12_45317, y12_45318, Value((8.6 * num(m3_45295))), Value(0.0), Value(M_PI), Value(true)}; invoke(t94854, NM(158), SITE(61718), t94855, uint32_t(6)); }); });
(void)({ const Value t94856 = c2_45292; ({ Arr* t94857 = array(1); spread(t94857, f6682(Value((a2_45315 - 8.6)), Value(f6683((a2_45315 - 8.6), K_45289, z_45297)), K_45289, z_45297)); const Value t94857r = invoke(t94856, NM(147), SITE(61719), t94857->a, uint32_t(t94857->n)); keep(t94857); t94857r; }); });
(void)({ const Value t94858 = c2_45292; ({ Arr* t94859 = array(1); spread(t94859, f6682(Value((a2_45315 - 10.7)), Value(f6683((a2_45315 - 10.0), K_45289, z_45297)), K_45289, z_45297)); const Value t94859r = invoke(t94858, NM(147), SITE(61720), t94859->a, uint32_t(t94859->n)); keep(t94859); t94859r; }); });
if (truthy(e_45314)) {
(void)({ const Value t94860 = c2_45292; ({ Arr* t94861 = array(1); spread(t94861, f6682(Value((a2_45315 - 12.8)), Value(f6683((a2_45315 - 12.0), K_45289, z_45297)), K_45289, z_45297)); const Value t94861r = invoke(t94860, NM(147), SITE(61721), t94861->a, uint32_t(t94861->n)); keep(t94861); t94861r; }); });
}
}
} }
(void)({ const Value t94862 = c2_45292; ({ Arr* t94863 = array(1); spread(t94863, f6682(Value(va_45301), Value((num(deck4_45303) - 1.4)), K_45289, z_45297)); const Value t94863r = invoke(t94862, NM(147), SITE(61722), t94863->a, uint32_t(t94863->n)); keep(t94863); t94863r; }); });
(void)({ const Value t94864 = c2_45292; invoke(t94864, NM(146), SITE(61723), nullptr, uint32_t(0)); });
(void)({ const Value t94867 = ({ const Value t94865 = T4_45291; ({ const Value t94866[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t94865, NM(206), SITE(61724), t94866, uint32_t(1)); }); }); set(c2_45292, NM(49), t94867, SITE(61725)); t94867; });
(void)({ const Value t94868 = c2_45292; invoke(t94868, NM(143), SITE(61726), nullptr, uint32_t(0)); });
(void)({ const Value t94869 = get(T4_45291, NM(204), SITE(61727)); set(c2_45292, NM(140), t94869, SITE(61728)); t94869; });
(void)({ const double t94870 = 0.7; set(c2_45292, NM(144), Value(t94870), SITE(61729)); t94870; });
(void)({ const Value t94871 = c2_45292; invoke(t94871, NM(145), SITE(61730), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94872 = c2_45292; invoke(t94872, NM(141), SITE(61731), nullptr, uint32_t(0)); });
{ double X_45320 = ({ double t94875 = (num(get(i_45290, NM(64), SITE(61732))) - 900.0); Jmax(t94875, ({ Value t94874 = get(K_45289, NM(99), SITE(61733)); (num(t94874) - ((900.0 * num(z_45297)) / 420.0)); })); });
for (; ({ double t94876 = X_45320; less(Value(t94876), add(get(i_45290, NM(64), SITE(61734)), Value(900.0)), 0); }); (void)(X_45320 = (X_45320 + 30.0))) {
{
const Value t94878 = listOf(({ double t94877 = X_45320; f6682(Value(t94877), f6681(Value(X_45320), i_45290, K_45289, z_45297, deck4_45303), K_45289, z_45297); })); Value x_45321 = element(t94878, 0.0); Value y_45322 = element(t94878, 1.0);
if ((less(x_45321, Value((num(get(get(K_45289, NM(212), SITE(61735)), NM(0), SITE(61736))) - 40.0)), 0) || less(x_45321, add(get(K_45289, NM(272), SITE(61737)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t94879 = c2_45292; ({ const Value t94880[] = {x_45321, y_45322}; invoke(t94879, NM(147), SITE(61738), t94880, uint32_t(2)); }); });
}
} }
(void)({ const Value t94884 = ({ const Value t94881[] = {({ const Value t94882 = K_45289; ({ const Value t94883[] = {get(get(K_45289, NM(154), SITE(61739)), NM(204), SITE(61740)), get(L2_45294, NM(246), SITE(61741)), get(T4_45291, NM(343), SITE(61742))}; invoke(t94882, NM(199), SITE(61743), t94883, uint32_t(3)); }); }), Value(0.5)}; call(css11_45293, undefined, t94881, uint32_t(2)); }); set(c2_45292, NM(140), t94884, SITE(61744)); t94884; });
(void)({ const double t94885 = 0.8; set(c2_45292, NM(144), Value(t94885), SITE(61745)); t94885; });
(void)({ const Value t94886 = c2_45292; invoke(t94886, NM(145), SITE(61746), nullptr, uint32_t(0)); });
{ double j_45323 = 0.0;
for (; less(Value(j_45323), n3_45300, 0); (j_45323 = (j_45323 + 1.0))) {
{
double wx_45324 = (num(X02_45298) - ((num(dir_45299) * j_45323) * 17.4)); Value a2_45325 = f6682(Value((wx_45324 - 8.3)), f6681(Value((wx_45324 - 8.3)), i_45290, K_45289, z_45297, deck4_45303), K_45289, z_45297); Value b_45326 = f6682(Value((wx_45324 + 8.3)), f6681(Value((wx_45324 + 8.3)), i_45290, K_45289, z_45297, deck4_45303), K_45289, z_45297); double q2_45327 = (1.0 - num(({ const Value t94888[] = {Value(std::fabs((wx_45324 - num(get(i_45290, NM(64), SITE(61747)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t94888, uint32_t(3)); })));
if ((((q2_45327 <= 0.0) || ({ double t94890 = ({ Value t94889 = element(a2_45325, 0.0); Jmax(num(t94889), num(element(b_45326, 0.0))); }); less(Value(t94890), get(get(K_45289, NM(212), SITE(61748)), NM(0), SITE(61749)), 0); })) || ({ double t94892 = ({ Value t94891 = element(a2_45325, 0.0); Jmin(num(t94891), num(element(b_45326, 0.0))); }); less(Value(t94892), get(K_45289, NM(272), SITE(61750)), 1); }))) {
continue;
}
(void)({ const Value t94893 = c2_45292; invoke(t94893, NM(54), SITE(61751), nullptr, uint32_t(0)); });
(void)({ const Value t94894 = c2_45292; const Value t94896 = get(t94894, NM(163), SITE(61752)); const double t94897 = (num(t94896) * q2_45327); set(t94894, NM(163), Value(t94897), SITE(61753)); t94897; });
(void)({ const Value t94898 = c2_45292; ({ const Value t94899[] = {Value((num(({ Value t94900 = element(a2_45325, 0.0); add(t94900, element(b_45326, 0.0)); })) / 2.0)), Value((num(({ Value t94901 = element(a2_45325, 1.0); add(t94901, element(b_45326, 1.0)); })) / 2.0))}; invoke(t94898, NM(165), SITE(61754), t94899, uint32_t(2)); }); });
(void)({ const Value t94902 = c2_45292; ({ const Value t94903[] = {Value(({ double t94906 = ({ Value t94904 = element(b_45326, 1.0); (num(t94904) - num(element(a2_45325, 1.0))); }); std::atan2(t94906, ({ Value t94905 = element(b_45326, 0.0); (num(t94905) - num(element(a2_45325, 0.0))); })); }))}; invoke(t94902, NM(531), SITE(61755), t94903, uint32_t(1)); }); });
double W8_45328 = (16.6 * num(m3_45295)); double h4_45329 = (3.5 * num(m3_45295));
(void)({ const Value t94909 = ({ const Value t94907 = T4_45291; ({ const Value t94908[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t94907, NM(206), SITE(61756), t94908, uint32_t(1)); }); }); set(c2_45292, NM(49), t94909, SITE(61757)); t94909; });
(void)({ const Value t94910 = get(T4_45291, NM(204), SITE(61758)); set(c2_45292, NM(140), t94910, SITE(61759)); t94910; });
(void)({ const double t94911 = 0.7; set(c2_45292, NM(144), Value(t94911), SITE(61760)); t94911; });
(void)({ const Value t94912 = c2_45292; invoke(t94912, NM(141), SITE(61761), nullptr, uint32_t(0)); });
(void)({ const Value t94913 = c2_45292; ({ const Value t94914[] = {Value(((-W8_45328) / 2.0)), Value(((-h4_45329) - (0.4 * num(m3_45295)))), Value(W8_45328), Value(h4_45329)}; invoke(t94913, NM(235), SITE(61762), t94914, uint32_t(4)); }); });
(void)({ const Value t94915 = c2_45292; invoke(t94915, NM(143), SITE(61763), nullptr, uint32_t(0)); });
(void)({ const Value t94916 = c2_45292; invoke(t94916, NM(145), SITE(61764), nullptr, uint32_t(0)); });
(void)({ const Value t94921 = ({ const Value t94917[] = {({ const Value t94918[] = {K_45289, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t94919 = L2_45294; ({ const Value t94920[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t94919, NM(81), SITE(61765), t94920, uint32_t(4)); }); }))))}; call(G.lamp_429, undefined, t94918, uint32_t(3)); })}; call(css11_45293, undefined, t94917, uint32_t(1)); }); set(c2_45292, NM(49), t94921, SITE(61766)); t94921; });
double g_45330 = Jmax(3.0, double(i32((W8_45328 / 3.2)) | i32(0.0)));
{ double e_45331 = 0.0;
for (; (e_45331 < Jmin(g_45330, 7.0)); (e_45331 = (e_45331 + 1.0))) {
(void)({ const Value t94923 = c2_45292; ({ const Value t94924[] = {Value((((-W8_45328) * 0.44) + (((e_45331 * W8_45328) * 0.88) / Jmin(g_45330, 7.0)))), Value(((-h4_45329) * 0.86)), Value((((W8_45328 * 0.88) / Jmin(g_45330, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_45329 * 0.36)))}; invoke(t94923, NM(243), SITE(61767), t94924, uint32_t(4)); }); });
} }
if (!truthy(j_45323)) {
{
(void)({ const Value t94926 = ({ const Value t94925[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_45294, NM(189), SITE(61768))))))}; call(css11_45293, undefined, t94925, uint32_t(2)); }); set(c2_45292, NM(49), t94926, SITE(61769)); t94926; });
(void)({ const Value t94927 = c2_45292; ({ const Value t94928[] = {Value((((num(dir_45299) * W8_45328) / 2.0) - 1.0)), Value(((-h4_45329) * 0.4)), Value(2.0), Value(1.6)}; invoke(t94927, NM(243), SITE(61770), t94928, uint32_t(4)); }); });
}
}
(void)({ const Value t94929 = c2_45292; invoke(t94929, NM(61), SITE(61771), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 15182
Value w6933(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47142 = c.fn->held_()[0];  Value K_47143 = c[0]; Value i_47144 = c[1]; Value T4_47145 = c[2]; 
if ((!truthy(({ const Value t100190[] = {K_47143}; call(G.dug_509, undefined, t100190, uint32_t(1)); })) || less(({ const Value t100191[] = {K_47143, i_47144}; call(G.inPit_508, undefined, t100191, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t100192 = G.sights2_460; const Value t100193 = element(t100192, k_47142); ({ const Value t100194[] = {K_47143, i_47144, T4_47145}; call(t100193, t100192, t100194, uint32_t(3)); }); });
} else {
if (less(({ const Value t100195[] = {K_47143, i_47144}; call(G.inPit_508, undefined, t100195, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t100196 = G.sights2_460; ({ Arr* t100197 = array(2); t100197->push(K_47143); spread(t100197, ({ const Value t100198[] = {K_47143, i_47144, T4_47145, Value((520.0 + (90.0 * num(({ const Value t100199 = T4_47145; ({ const Value t100200[] = {Value(40.0)}; invoke(t100199, NM(108), SITE(65239), t100200, uint32_t(1)); }); })))))}; call(G.move_506, undefined, t100198, uint32_t(4)); })); const Value t100197r = invoke(t100196, NM(2518), SITE(65240), t100197->a, uint32_t(t100197->n)); keep(t100197); t100197r; }); });
}
}
return undefined;
}
// stripes 15653
Value w6962(const Call& c) { (void)c;     Value P14_47184 = c[0]; Value a2_47185 = c[1]; Value b_47186 = c[2]; Value w_47187 = c[3]; Value d_47188 = c[4]; Value h4_47189 = c[5]; Value n3_47190 = c[6]; Value q1_47191 = c[7]; Value q2_47192 = c[8]; 
{ double e_47193 = 0.0;
for (; less(Value(e_47193), n3_47190, 0); (e_47193 = (e_47193 + 1.0))) {
(void)({ const Value t100216 = P14_47184; ({ const Value t100217[] = {listed({listed({add(a2_47185, Value(((num(w_47187) * e_47193) / num(n3_47190)))), add(b_47186, h4_47189)}), listed({add(a2_47185, Value(((num(w_47187) * (e_47193 + 1.0)) / num(n3_47190)))), add(b_47186, h4_47189)}), listed({Value(({ double t100219 = (num(a2_47185) - num(d_47188)); (t100219 + (({ Value t100218 = add(w_47187, Value((2.0 * num(d_47188)))); (num(t100218) * (e_47193 + 1.0)); }) / num(n3_47190))); })), b_47186}), listed({Value(({ double t100221 = (num(a2_47185) - num(d_47188)); (t100221 + (({ Value t100220 = add(w_47187, Value((2.0 * num(d_47188)))); (num(t100220) * e_47193); }) / num(n3_47190))); })), b_47186})}), (truthy(double(i32(e_47193) & i32(1.0))) ? q1_47191 : q2_47192), Value(false)}; invoke(t100216, NM(211), SITE(65277), t100217, uint32_t(3)); }); });
} }
return undefined;
}
// pick2 18623
Value w7099(const Call& c) { (void)c;     Value list4_47842 = c[0]; Value r_47843 = c[1]; 
double a2_47844 = (num(r_47843) * num(({ const Value t101846 = list4_47842; ({ const Value t101847[] = {Value(function(w7100, "", 2, {}, 2)), Value(0.0)}; invoke(t101846, NM(478), SITE(66233), t101847, uint32_t(2)); }); })));
for (Walk t101848(list4_47842); t101848.next();) { Value e_47847 = t101848.now();
if (((a2_47844 = ({ double t101849 = a2_47844; (t101849 - num(element(e_47847, 1.0))); })) <= 0.0)) {
return e_47847;
}
}
return element(list4_47842, 0.0);
}
// badge 19298
Value w7158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48080 = c[0]; 
(void)({ const Value t102558 = global(NM(2), SITE(66987)); ({ const Value t102559[] = {o_48080, ({ const Value t102560[] = {get(get(self, NM(809), SITE(66988)), NM(809), SITE(66989))}; call(G.cop_648, undefined, t102560, uint32_t(1)); })}; invoke(t102558, NM(406), SITE(66990), t102559, uint32_t(2)); }); });
return undefined;
}
// function 19439
Value w7185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out8_48165 = c.fn->held_()[0]; const Value t_48166 = c.fn->held_()[1];  Value q2_48180 = c[0]; 
if (less(get(q2_48180, NM(97), SITE(67277)), Value(0.0), 1)) {
{
({ const Value t102847 = q2_48180; const Value t102849 = get(t102847, NM(97), SITE(67278)); const double t102850 = (num(t102849) - 1.0); set(t102847, NM(97), Value(t102850), SITE(67279)); t102850; });
(void)({ const Value t102851 = out8_48165; ({ const Value t102852[] = {made(SHAPE(1244), {get(q2_48180, NM(1), SITE(67280)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t102851, NM(5), SITE(67281), t102852, uint32_t(1)); }); });
}
}
if ((((num(t_48166) - num(get(q2_48180, NM(104), SITE(67282)))) < 0.7) && less(t_48166, get(q2_48180, NM(104), SITE(67283)), 3))) {
return Value(true);
}
(void)({ const Value t102853 = get(self, NM(450), SITE(67284)); ({ const Value t102854[] = {get(q2_48180, NM(1), SITE(67285))}; invoke(t102853, NM(5), SITE(67286), t102854, uint32_t(1)); }); });
return Value(false);
}
// same 19615
Value w7197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48261 = c[0]; Value b_48262 = c[1]; Value limit_48263 = c[2]; 
{ Value x_48264 = a2_48261;
for (; less(x_48264, b_48262, 0); (void)(x_48264 = add(x_48264, Value(40.0)))) {
if (!equal(get(({ const Value t103038 = get(get(self, NM(809), SITE(67529)), NM(1180), SITE(67530)); ({ const Value t103039[] = {x_48264}; invoke(t103038, NM(6), SITE(67531), t103039, uint32_t(1)); }); }), NM(448), SITE(67532)), limit_48263)) {
return Value(false);
}
} }
return Value(true);
}
// halfOf 20148
Value w7239(const Call& c) { (void)c;     Value o_48505 = c[0]; 
return Value((equal(get(o_48505, NM(117), SITE(68182)), TX(1953)) ? 0.3 : (truthy(({ const Value t103642 = ({ const Value t103640 = regex(TX(6199), ""); ({ const Value t103641[] = {get(o_48505, NM(117), SITE(68179))}; invoke(t103640, NM(196), SITE(68180), t103641, uint32_t(1)); }); }); truthy(t103642) ? t103642 : Value(less(get(o_48505, NM(11), SITE(68181)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_48505, NM(567), SITE(68178))) ? 1.27 : 0.95))));
}
// tick 21411
Value w7343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49130 = c[0]; Value s2_49131 = c[1]; Value v_49132 = c[2]; Value here3_49133 = c[3]; Value moto2_49134 = c[4]; Value flow2_49135 = c[5]; Value R3_49136 = c[6]; Value back4_49137 = c[7]; Value st4_49138 = c[8]; Value calm2_49139 = c[9]; 
(void)({ const Value t105393 = s2_49131; set(self, NM(64), t105393, SITE(70099)); t105393; });
(void)({ const Value t105394 = v_49132; set(self, NM(150), t105394, SITE(70100)); t105394; });
(void)({ const Value t105395 = dt_49130; set(self, NM(2602), t105395, SITE(70101)); t105395; });
(void)({ const Value t105396 = get(st4_49138, NM(9), SITE(70102)); set(self, NM(9), t105396, SITE(70103)); t105396; });
(void)({ const bool t105397 = equal(get(st4_49138, NM(9), SITE(70104)), Value(15.0)); set(self, NM(567), Value(t105397), SITE(70105)); t105397; });
Value w_49140 = get(self, NM(30), SITE(70106)); Value W8_49141 = get(self, NM(1180), SITE(70107)); Value u0_49142 = ({ const Value t105398 = self; ({ const Value t105399[] = {here3_49133}; invoke(t105398, NM(1870), SITE(70108), t105399, uint32_t(1)); }); }); bool idler_49143 = (!truthy(get(st4_49138, NM(833), SITE(70109))) && less(v_49132, Value(3.0), 0)); Value hold4_49144 = ({ const Value t105401 = get(here3_49133, NM(432), SITE(70110)); truthy(t105401) ? t105401 : get(({ Value t105400 = get(get(w_49140, NM(63), SITE(70111)), NM(371), SITE(70112)); element(t105400, get(here3_49133, NM(355), SITE(70113))); }), NM(396), SITE(70114)); }); double me_49145 = (num(get(self, NM(11), SITE(70115))) / 2.0); Value l_49146 = get(self, NM(168), SITE(70116));
(void)({ const Value t105402 = ((!truthy(get(st4_49138, NM(833), SITE(70117))) && ((less(get(self, NM(904), SITE(70118)), Value((-0.6)), 1) || less(get(self, NM(1441), SITE(70119)), Value(0.0), 3)) || less(v_49132, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2631), t105402, SITE(70120)); t105402; });
(void)({ const bool t105405 = (less(get(self, NM(904), SITE(70121)), Value(((std::fabs(num(v_49132)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t105403 = get(self, NM(504), SITE(70122)); ({ const Value t105404[] = {s2_49131}; invoke(t105403, NM(2634), SITE(70123), t105404, uint32_t(1)); }); }))); set(self, NM(1567), Value(t105405), SITE(70124)); t105405; });
bool inLane2_49147 = (!truthy(get(st4_49138, NM(833), SITE(70125))) && less(get(self, NM(904), SITE(70126)), Value((-0.6)), 1));
(void)({ const Value t105412 = ({ const Value t105411 = ({ Value t105407; t105407 = ({ const Value t105408 = w_49140; const Value t105409 = get(t105408, NM(2576), SITE(70127)); if (t105409.none()) goto L105406; ({ const Value t105410[] = {Value(((num(s2_49131) - num(back4_49137)) - 300.0)), add(add(s2_49131, R3_49136), Value(300.0))}; call(t105409, t105408, t105410, uint32_t(2)); }); }); L105406: t105407; }); truthy(t105411) ? t105411 : Value(array()); }); set(self, NM(2576), t105412, SITE(70128)); t105412; });
{
Value shut3_49155 = ({ Value t105414; t105414 = ({ const Value t105415 = get(w_49140, NM(63), SITE(70129)); const Value t105416 = get(t105415, NM(2579), SITE(70130)); if (t105416.none()) goto L105413; ({ const Value t105417[] = {w_49140, dt_49130, made(SHAPE(1273), {s2_49131, v_49132, get(self, NM(11), SITE(70131))}), l_49146}; call(t105416, t105415, t105417, uint32_t(4)); }); }); L105413: t105414; });
if (truthy(({ Value t105419; t105419 = ({ const Value t105420 = shut3_49155; if (t105420.none()) goto L105418; lengthOf(t105420, SITE(70132)); }); L105418: t105419; }))) {
(void)({ const Value t105422 = ({ Arr* t105421 = array(2); spread(t105421, get(self, NM(2576), SITE(70133))); spread(t105421, shut3_49155); Value{t105421}; }); set(self, NM(2576), t105422, SITE(70134)); t105422; });
}
Value red_49156 = ({ const Value t105423 = get(self, NM(26), SITE(70135)); ({ const Value t105424[] = {s2_49131, back4_49137, add(R3_49136, Value(120.0)), get(self, NM(105), SITE(70136))}; invoke(t105423, NM(2579), SITE(70137), t105424, uint32_t(4)); }); });
if (truthy(lengthOf(red_49156, SITE(70138)))) {
(void)({ const Value t105426 = ({ Arr* t105425 = array(2); spread(t105425, get(self, NM(2576), SITE(70139))); spread(t105425, red_49156); Value{t105425}; }); set(self, NM(2576), t105426, SITE(70140)); t105426; });
}
}
bool pass2_49148 = false;
for (Walk t105427(l_49146); t105427.next();) { Value o_49157 = t105427.now();
if (((((less(get(o_49157, NM(96), SITE(70141)), Value(0.0), 1) && !truthy(get(o_49157, NM(502), SITE(70142)))) && ({ Value t105428 = get(o_49157, NM(64), SITE(70143)); less(t105428, Value((num(s2_49131) - 8.0)), 1); })) && less(v_49132, add(get(o_49157, NM(150), SITE(70144)), Value(0.5)), 1)) && (({ double t105429 = (num(get(o_49157, NM(64), SITE(70145))) - num(s2_49131)); (t105429 / (num(v_49132) - num(get(o_49157, NM(150), SITE(70146))))); }) < 9.0))) {
(void)(pass2_49148 = true);
}
}
Value cross5_49149 = ({ const Value t105432 = ({ const Value t105430 = w_49140; ({ const Value t105431[] = {s2_49131}; invoke(t105430, NM(98), SITE(70147), t105431, uint32_t(1)); }); }); set(self, NM(447), t105432, SITE(70148)); t105432; }); Value N1_49150 = ({ const Value t105434 = ({ const Value t105433[] = {cross5_49149, Value(1.0)}; call(G.lanesOf_44, undefined, t105433, uint32_t(2)); }); set(self, NM(1376), t105434, SITE(70149)); t105434; }); bool multi_49151 = (Jmin(num(N1_49150), num(get(({ const Value t105435 = W8_49141; ({ const Value t105436[] = {add(add(s2_49131, Value(60.0)), Value((Jmax(0.0, num(v_49132)) * 4.0)))}; invoke(t105435, NM(6), SITE(70150), t105436, uint32_t(1)); }); }), NM(97), SITE(70151)))) > 1.0); Value near13_49152 = ({ const bool t105437 = (!truthy(get(get(self, NM(527), SITE(70152)), NM(81), SITE(70153))) && ((less(get(self, NM(904), SITE(70154)), Value(0.05), 1) && less(N1_49150, Value(2.0), 0)) || (pass2_49148 && less(N1_49150, Value(2.0), 0)))); t105437 ? Value(t105437) : get(get(self, NM(504), SITE(70155)), NM(2561), SITE(70156)); });
(void)({ moto2_49134; undefined; });
if (less(flow2_49135, Value(0.0), 1)) {
{
if (((({ Value t105440 = ({ const Value t105438 = self; invoke(t105438, NM(1250), SITE(70157), nullptr, uint32_t(0)); }); less(t105440, Value((({ double t105439 = (num(flow2_49135) / num(u0_49142)); (t105439 * Jmax(4.0, num(add(u0_49142, v_49132)))); }) * num(dt_49130))), 0); }) && !truthy(near13_49152)) && !truthy(get(get(self, NM(504), SITE(70158)), NM(2274), SITE(70159))))) {
(void)({ const Value t105441 = self; ({ const Value t105442[] = {add(s2_49131, R3_49136), Value((-1.0)), ({ const Value t105443 = w_49140; ({ const Value t105444[] = {add(s2_49131, R3_49136), Value(0.0)}; invoke(t105443, NM(6), SITE(70160), t105444, uint32_t(2)); }); }), Value(0.0), get(st4_49138, NM(1377), SITE(70161))}; invoke(t105441, NM(437), SITE(70162), t105442, uint32_t(5)); }); });
}
if (({ Value t105446 = ({ const Value t105445 = self; invoke(t105445, NM(1250), SITE(70163), nullptr, uint32_t(0)); }); less(t105446, Value((((num(flow2_49135) / num(u0_49142)) * 45.0) * num(dt_49130))), 0); })) {
{
Value who4_49158 = ({ const Value t105447 = self; ({ const Value t105448[] = {here3_49133}; invoke(t105447, NM(899), SITE(70164), t105448, uint32_t(1)); }); }); Value was_49159 = lengthOf(l_49146, SITE(70165)); bool ahead2_49160 = (less(v_49132, Value(1.0), 1) && less(({ const Value t105449 = self; invoke(t105449, NM(1250), SITE(70166), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at14_49161 = (ahead2_49160 ? add(s2_49131, R3_49136) : Value(((num(s2_49131) - num(back4_49137)) + 20.0))); Value p_49162 = (ahead2_49160 ? ({ const Value t105450 = w_49140; ({ const Value t105451[] = {at14_49161, Value(0.0)}; invoke(t105450, NM(6), SITE(70167), t105451, uint32_t(2)); }); }) : here3_49133);
if ((!ahead2_49160 || !truthy(lengthOf(({ const Value t105452 = w_49140; ({ const Value t105453[] = {Value((num(at14_49161) - 200.0)), add(at14_49161, Value(200.0)), TX(17)}; invoke(t105452, NM(73), SITE(70168), t105453, uint32_t(3)); }); }), SITE(70169))))) {
{
Value o_49163 = ({ const Value t105454 = self; ({ const Value t105455[] = {at14_49161, Value(1.0), p_49162, Value(0.0), get(st4_49138, NM(1377), SITE(70170)), who4_49158}; invoke(t105454, NM(437), SITE(70171), t105455, uint32_t(6)); }); });
if (truthy(o_49163)) {
{
double d_49164 = (num(get(o_49163, NM(150), SITE(70172))) - num(v_49132)); double soft9_49165 = ((d_49164 < 0.0) ? (truthy(get(get(self, NM(504), SITE(70173)), NM(2560), SITE(70174))) ? 0.0 : (14.0 * (1.0 - std::exp((d_49164 / 14.0))))) : Jmin(45.0, d_49164));
if (truthy(({ const bool t105462 = (!(ahead2_49160 == (d_49164 < 0.0)) || ({ Value t105459 = ({ const Value t105456 = self; invoke(t105456, NM(1250), SITE(70175), nullptr, uint32_t(0)); }); less(t105459, Value(({ double t105458 = ({ double t105457 = ((soft9_49165 / 45.0) * num(u0_49142)); (t105457 / Jmax(3.0, num(get(o_49163, NM(150), SITE(70176))))); }); (t105458 * (less(v_49132, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t105462 ? Value(t105462) : ({ const Value t105460 = get(self, NM(1800), SITE(70177)); ({ const Value t105461[] = {Value(ahead2_49160)}; invoke(t105460, NM(841), SITE(70178), t105461, uint32_t(1)); }); }); }))) {
(void)({ const Value t105463 = was_49159; set(l_49146, NM(7), t105463, SITE(70179)); t105463; });
} else {
if ((d_49164 > 14.0)) {
{
(void)({ const Value t105464 = was_49159; set(l_49146, NM(7), t105464, SITE(70180)); t105464; });
(void)({ const double t105465 = (num(s2_49131) - (40.0 + (d_49164 * 9.0))); set(o_49163, NM(64), Value(t105465), SITE(70181)); t105465; });
(void)({ const double t105466 = (90.0 + (d_49164 * 9.0)); set(o_49163, NM(312), Value(t105466), SITE(70182)); t105466; });
if (truthy(({ const Value t105467 = self; ({ const Value t105468[] = {o_49163}; invoke(t105467, NM(2598), SITE(70183), t105468, uint32_t(1)); }); }))) {
(void)({ const Value t105469 = l_49146; ({ const Value t105470[] = {o_49163}; invoke(t105469, NM(5), SITE(70184), t105470, uint32_t(1)); }); });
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
if (!truthy(calm2_49139)) {
(void)({ const Value t105471 = get(self, NM(504), SITE(70185)); ({ const Value t105472[] = {dt_49130, s2_49131, v_49132, here3_49133, st4_49138}; invoke(t105471, NM(376), SITE(70186), t105472, uint32_t(5)); }); });
}
{ double i_49166 = (num(lengthOf(l_49146, SITE(70187))) - 1.0);
for (; (i_49166 >= 0.0); (i_49166 = (i_49166 - 1.0))) {
{
Value o_49167 = element(l_49146, i_49166); double d_49168 = (num(get(o_49167, NM(64), SITE(70188))) - num(s2_49131));
if (truthy(get(o_49167, NM(502), SITE(70189)))) {
{
if ((std::fabs(d_49168) > 1100.0)) {
(void)({ const Value t105474 = l_49146; ({ const Value t105475[] = {Value(i_49166), Value(1.0)}; invoke(t105474, NM(292), SITE(70190), t105475, uint32_t(2)); }); });
}
continue;
}
}
if (((d_49168 > ({ Value t105477 = add(R3_49136, Value(60.0)); Jmax(num(t105477), num(({ const Value t105476 = get(o_49167, NM(312), SITE(70191)); truthy(t105476) ? t105476 : Value(0.0); }))); })) || (d_49168 < (-Jmax(num(back4_49137), num(({ const Value t105478 = get(o_49167, NM(312), SITE(70192)); truthy(t105478) ? t105478 : Value(0.0); }))))))) {
{
(void)({ const Value t105479 = l_49146; ({ const Value t105480[] = {Value(i_49166), Value(1.0)}; invoke(t105479, NM(292), SITE(70193), t105480, uint32_t(2)); }); });
if (!truthy(calm2_49139)) {
(void)({ const Value t105481 = get(self, NM(1800), SITE(70194)); ({ const Value t105482[] = {o_49167}; invoke(t105481, NM(619), SITE(70195), t105482, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_49167, NM(1984), SITE(70196))) && (std::fabs(d_49168) < G.MET_659))) {
(void)({ const bool t105483 = true; set(o_49167, NM(1984), Value(t105483), SITE(70197)); t105483; });
}
Value p_49169 = ({ const Value t105484 = W8_49141; ({ const Value t105485[] = {get(o_49167, NM(64), SITE(70198))}; invoke(t105484, NM(6), SITE(70199), t105485, uint32_t(1)); }); }); Value q2_49170 = ({ const Value t105486 = w_49140; ({ const Value t105487[] = {get(o_49167, NM(64), SITE(70200))}; invoke(t105486, NM(98), SITE(70201), t105487, uint32_t(1)); }); }); double dm_49171 = ({ Value t105488 = get(get(o_49167, NM(529), SITE(70202)), NM(200), SITE(70203)); (num(t105488) - num(get(q2_49170, NM(200), SITE(70204)))); }); Value N8_49172 = ({ const Value t105489[] = {q2_49170, get(o_49167, NM(96), SITE(70205))}; call(G.lanesOf_44, undefined, t105489, uint32_t(2)); }); bool m3_49173 = less(N8_49172, Value(1.0), 1);
if (truthy(({ const double t105490 = dm_49171; !truthy(t105490) ? Value(t105490) : Value(less(get(o_49167, NM(96), SITE(70206)), Value(0.0), 0)); }))) {
{
(void)({ const Value t105491 = o_49167; const Value t105493 = get(t105491, NM(6), SITE(70207)); const Value t105494 = add(t105493, Value(dm_49171)); set(t105491, NM(6), t105494, SITE(70208)); t105494; });
if (truthy(({ const Value t105496 = ({ const Value t105495 = get(o_49167, NM(498), SITE(70209)); !truthy(t105495) ? t105495 : Value(!truthy(get(o_49167, NM(2585), SITE(70210)))); }); !truthy(t105496) ? t105496 : Value(less(get(o_49167, NM(6), SITE(70211)), Value((-1.0)), 1)); }))) {
(void)({ const double t105497 = Jmax((-1.0), (num(get(o_49167, NM(6), SITE(70212))) - dm_49171)); set(o_49167, NM(6), Value(t105497), SITE(70213)); t105497; });
}
if (({ Value t105498 = get(o_49167, NM(484), SITE(70214)); !equal(t105498, ({ 0.0; undefined; })); })) {
(void)({ const Value t105499 = o_49167; const Value t105501 = get(t105499, NM(484), SITE(70215)); const Value t105502 = add(t105501, Value(dm_49171)); set(t105499, NM(484), t105502, SITE(70216)); t105502; });
}
}
}
(void)({ const Value t105503 = q2_49170; set(o_49167, NM(529), t105503, SITE(70217)); t105503; });
(void)({ const Value t105504 = o_49167; const Value t105506 = get(t105504, NM(1117), SITE(70218)); const Value t105507 = add(t105506, dt_49130); set(t105504, NM(1117), t105507, SITE(70219)); t105507; });
(void)({ const Value t105508 = o_49167; const Value t105510 = get(t105508, NM(2592), SITE(70220)); const Value t105511 = add(t105510, dt_49130); set(t105508, NM(2592), t105511, SITE(70221)); t105511; });
if ((({ const Value t105512 = o_49167; const Value t105514 = get(t105512, NM(2306), SITE(70222)); const double t105515 = (num(t105514) - num(dt_49130)); set(t105512, NM(2306), Value(t105515), SITE(70223)); t105515; }) <= 0.0)) {
{
(void)({ const Value t105516 = o_49167; const Value t105518 = get(t105516, NM(2306), SITE(70224)); const Value t105519 = add(t105518, Value(0.3)); set(t105516, NM(2306), t105519, SITE(70225)); t105519; });
(void)({ const Value t105522 = ({ const Value t105520 = self; ({ const Value t105521[] = {o_49167, p_49169}; invoke(t105520, NM(2570), SITE(70226), t105521, uint32_t(2)); }); }); set(o_49167, NM(2202), t105522, SITE(70227)); t105522; });
if (truthy(({ const Value t105528 = ({ const Value t105527 = ({ const Value t105526 = ({ const Value t105525 = ({ const Value t105524 = ({ const bool t105523 = less(get(o_49167, NM(1117), SITE(70228)), Value(0.2), 0); !t105523 ? Value(t105523) : get(p_49169, NM(448), SITE(70229)); }); !truthy(t105524) ? t105524 : Value(less(get(o_49167, NM(96), SITE(70230)), Value(0.0), 1)); }); !truthy(t105525) ? t105525 : Value(less(get(o_49167, NM(64), SITE(70231)), s2_49131, 0)); }); !truthy(t105526) ? t105526 : Value(!truthy(get(o_49167, NM(504), SITE(70232)))); }); !truthy(t105527) ? t105527 : Value(!truthy(get(o_49167, NM(552), SITE(70233)))); }); !truthy(t105528) ? t105528 : Value(!truthy(get(o_49167, NM(2544), SITE(70234)))); }))) {
(void)({ const double t105530 = ({ Value t105529 = get(o_49167, NM(150), SITE(70235)); Jmin(num(t105529), num(get(o_49167, NM(2202), SITE(70236)))); }); set(o_49167, NM(150), Value(t105530), SITE(70237)); t105530; });
}
(void)({ const double t105531 = G.FAR2_688; set(o_49167, NM(2572), Value(t105531), SITE(70238)); t105531; });
Value b_49198 = get(o_49167, NM(574), SITE(70239)); double far6_49199 = (({ double t105534 = ({ double t105533 = ({ Value t105532 = get(o_49167, NM(150), SITE(70240)); (num(t105532) * num(get(o_49167, NM(150), SITE(70241)))); }); (t105533 / (2.0 * num(b_49198))); }); (t105534 + (num(get(o_49167, NM(150), SITE(70242))) * 2.0)); }) + 40.0); double n3_49200 = Jmin(90.0, std::ceil((far6_49199 / G.STEP_643)));
Value best2_49201 = add(get(o_49167, NM(150), SITE(70243)), Value(9.0));
{ double k_49202 = 1.0;
for (; (k_49202 <= n3_49200); (k_49202 = (k_49202 + 1.0))) {
{
Value q3_49203 = ({ const Value t105536 = W8_49141; ({ const Value t105537[] = {Value(({ Value t105540 = add(({ Value t105539 = get(p_49169, NM(117), SITE(70244)); add(t105539, Value(({ double t105538 = k_49202; (t105538 * num(get(o_49167, NM(96), SITE(70245)))); }))); }), Value(0.5)); (num(t105540) * G.STEP_643); }))}; invoke(t105536, NM(6), SITE(70246), t105537, uint32_t(1)); }); }); Value x_49204 = ({ const Value t105541 = self; ({ const Value t105542[] = {o_49167, q3_49203}; invoke(t105541, NM(2570), SITE(70247), t105542, uint32_t(2)); }); });
if (less(x_49204, Value((num(get(o_49167, NM(2202), SITE(70248))) - 0.2)), 0)) {
{
double dist_49205 = Jmax(0.0, (({ double t105548 = ({ double t105543 = (k_49202 - 0.5); (t105543 * G.STEP_643); }); (t105548 - ({ double t105547 = ({ Value t105544 = get(o_49167, NM(64), SITE(70249)); (num(t105544) * num(get(o_49167, NM(96), SITE(70250)))); }); (t105547 - ({ double t105546 = ({ Value t105545 = add(get(p_49169, NM(117), SITE(70251)), Value(0.5)); (num(t105545) * G.STEP_643); }); (t105546 * num(get(o_49167, NM(96), SITE(70252)))); })); })); }) - 14.0)); double va_49206 = std::sqrt(({ double t105549 = (num(x_49204) * num(x_49204)); (t105549 + ((2.0 * num(b_49198)) * dist_49205)); }));
if (less(Value(va_49206), best2_49201, 0)) {
{
(void)(best2_49201 = Value(va_49206));
(void)({ const Value t105550 = x_49204; set(o_49167, NM(2572), t105550, SITE(70253)); t105550; });
(void)({ const Value t105552 = ({ Value t105551 = get(o_49167, NM(64), SITE(70254)); add(t105551, Value((num(get(o_49167, NM(96), SITE(70255))) * dist_49205))); }); set(o_49167, NM(2573), t105552, SITE(70256)); t105552; });
}
}
}
}
}
} }
{
Value E2_49207 = N8_49172;
if (m3_49173) {
for (Walk t105553(listed({Value(60.0), Value((150.0 + (num(get(o_49167, NM(150), SITE(70257))) * 2.0))), Value((170.0 + (num(get(o_49167, NM(150), SITE(70258))) * 7.0)))})); t105553.next();) { Value a3_49208 = t105553.now();
{
Value c2_49209 = ({ const Value t105554 = W8_49141; ({ const Value t105555[] = {({ Value t105556 = get(o_49167, NM(64), SITE(70259)); add(t105556, Value((num(get(o_49167, NM(96), SITE(70260))) * num(a3_49208)))); })}; invoke(t105554, NM(6), SITE(70261), t105555, uint32_t(1)); }); });
(void)(E2_49207 = Value(({ Value t105557 = E2_49207; Jmin(num(t105557), num((less(get(o_49167, NM(96), SITE(70264)), Value(0.0), 1) ? get(c2_49209, NM(97), SITE(70262)) : get(c2_49209, NM(1786), SITE(70263))))); })));
}
}
}
(void)({ const double t105558 = (num(E2_49207) - 1.0); set(o_49167, NM(1252), Value(t105558), SITE(70265)); t105558; });
(void)({ const bool t105559 = less(E2_49207, N8_49172, 0); set(o_49167, NM(483), Value(t105559), SITE(70266)); t105559; });
}
}
}
Value want2_49174 = get(o_49167, NM(2202), SITE(70267));
Value A3_49175 = ({ const Value t105560 = self; ({ const Value t105561[] = {o_49167, get(o_49167, NM(6), SITE(70268)), G.F1_690}; invoke(t105560, NM(70), SITE(70269), t105561, uint32_t(3)); }); });
Value lead_49176 = get(A3_49175, NM(336), SITE(70270)); Value lv_49177 = get(A3_49175, NM(2630), SITE(70271)); Value whoLead_49178 = get(A3_49175, NM(889), SITE(70272));
if ((std::fabs(({ Value t105562 = get(o_49167, NM(484), SITE(70273)); (num(t105562) - num(get(o_49167, NM(6), SITE(70274)))); })) > 0.3)) {
{
Value B12_49210 = ({ const Value t105563 = self; ({ const Value t105564[] = {o_49167, get(o_49167, NM(484), SITE(70275)), G.F2_691}; invoke(t105563, NM(70), SITE(70276), t105564, uint32_t(3)); }); });
if (({ Value t105565 = get(B12_49210, NM(336), SITE(70277)); less(t105565, lead_49176, 0); })) {
{
(void)(lead_49176 = get(B12_49210, NM(336), SITE(70278)));
(void)(lv_49177 = get(B12_49210, NM(2630), SITE(70279)));
(void)(whoLead_49178 = get(B12_49210, NM(889), SITE(70280)));
}
}
}
}
if (truthy(get(o_49167, NM(483), SITE(70281)))) {
{
Value B12_49211 = ({ const Value t105566 = self; ({ const Value t105567[] = {o_49167, ({ const Value t105568 = self; ({ const Value t105569[] = {o_49167, Value((({ Value t105571 = get(o_49167, NM(498), SITE(70284)); less(t105571, get(o_49167, NM(1252), SITE(70285)), 1); }) ? (num(get(o_49167, NM(498), SITE(70282))) - 1.0) : ({ double t105570 = (num(N8_49172) - 1.0); Jmin(t105570, num(add(get(o_49167, NM(498), SITE(70283)), Value(1.0)))); }))), q2_49170}; invoke(t105568, NM(426), SITE(70286), t105569, uint32_t(3)); }); }), G.F2_691}; invoke(t105566, NM(70), SITE(70287), t105567, uint32_t(3)); }); });
if (({ Value t105572 = get(B12_49211, NM(336), SITE(70288)); less(t105572, lead_49176, 0); })) {
{
(void)(lead_49176 = Value(Jmax(1.0, num(get(B12_49211, NM(336), SITE(70289))))));
(void)(lv_49177 = get(B12_49211, NM(2630), SITE(70290)));
}
}
}
}
bool odd3_49179 = (!truthy(get(st4_49138, NM(833), SITE(70291))) && (less(v_49132, Value((-0.3)), 0) || (less(v_49132, Value(0.4), 0) && inLane2_49147))); double gap3_49180 = (({ double t105573 = (num(s2_49131) - num(get(o_49167, NM(64), SITE(70292)))); (t105573 - (num(get(o_49167, NM(11), SITE(70293))) / 2.0)); }) - me_49145);
if ((((odd3_49179 && less(get(o_49167, NM(96), SITE(70294)), Value(0.0), 1)) && (gap3_49180 > ((-num(get(o_49167, NM(11), SITE(70295)))) - 6.0))) && (gap3_49180 < (95.0 - (Jmin(0.0, num(v_49132)) * 4.0))))) {
(void)(want2_49174 = Value(Jmin(num(want2_49174), (7.0 + (Jmax(0.0, (gap3_49180 + (Jmin(0.0, num(v_49132)) * 3.0))) * 0.22)))));
} else {
if ((((((idler_49143 && !truthy(get(here3_49133, NM(79), SITE(70296)))) && less(get(o_49167, NM(96), SITE(70297)), Value(0.0), 1)) && (gap3_49180 > (-num(get(o_49167, NM(11), SITE(70298)))))) && (gap3_49180 < 130.0)) && !truthy(get(o_49167, NM(552), SITE(70299))))) {
(void)(want2_49174 = Value((num(want2_49174) * 0.8)));
}
}
if ((((((idler_49143 && !truthy(calm2_49139)) && ((gap3_49180 * num(get(o_49167, NM(96), SITE(70300)))) > 0.0)) && ({ Value t105574 = get(o_49167, NM(2540), SITE(70301)); equal(t105574, ({ 0.0; undefined; })); })) && !truthy(get(o_49167, NM(552), SITE(70302)))) && less(Value(std::fabs(d_49168)), ({ const Value t105576 = o_49167; Value t105575 = get(t105576, NM(2637), SITE(70303)); if (!truthy(t105575)) { t105575 = Value(({ double t105579 = Jmax(9.0, ({ Value t105578 = get(o_49167, NM(150), SITE(70305)); (num(t105578) * (0.45 + (1.5 * num(({ const Value t105577 = self; invoke(t105577, NM(1250), SITE(70306), nullptr, uint32_t(0)); }))))); })); (t105579 + (num(get(o_49167, NM(11), SITE(70307))) / 2.0)); })); set(t105576, NM(2637), t105575, SITE(70304)); } t105575; }), 0))) {
(void)({ const Value t105580 = get(self, NM(1316), SITE(70308)); ({ const Value t105581[] = {o_49167, Value(odd3_49179), Value(less(v_49132, Value((-0.3)), 0)), get(here3_49133, NM(79), SITE(70309))}; invoke(t105580, NM(2540), SITE(70310), t105581, uint32_t(4)); }); });
}
if (((((((odd3_49179 && less(get(o_49167, NM(96), SITE(70311)), Value(0.0), 1)) && less(get(o_49167, NM(150), SITE(70312)), Value(0.6), 0)) && (gap3_49180 > (-1.0))) && (gap3_49180 < 12.0)) && ({ Value t105582 = get(o_49167, NM(2540), SITE(70313)); !equal(t105582, ({ 0.0; undefined; })); })) && (({ const double t105587 = (num(({ const Value t105586 = get(o_49167, NM(835), SITE(70314)); !t105586.none() ? t105586 : Value((truthy(({ const Value t105585 = get(self, NM(2538), SITE(70317)); truthy(t105585) ? t105585 : get(self, NM(2029), SITE(70318)); })) ? (3.0 + (8.0 * num(({ const Value t105583 = self; invoke(t105583, NM(1250), SITE(70315), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t105584 = self; invoke(t105584, NM(1250), SITE(70316), nullptr, uint32_t(0)); })))))); })) - num(dt_49130)); set(o_49167, NM(835), Value(t105587), SITE(70319)); t105587; }) < 0.0))) {
{
(void)({ const Value t105588 = ({ 0.0; undefined; }); set(o_49167, NM(835), t105588, SITE(70320)); t105588; });
(void)({ const Value t105589 = ({ 0.0; undefined; }); set(o_49167, NM(2540), t105589, SITE(70321)); t105589; });
}
}
if ((((((((equal(whoLead_49178, self) && inLane2_49147) && less(get(self, NM(904), SITE(70322)), Value(0.7), 1)) && less(v_49132, Value(20.0), 1)) && ({ Value t105590 = want2_49174; less(t105590, add(v_49132, Value(3.0)), 1); })) && less(lead_49176, Value(45.0), 0)) && !truthy(get(o_49167, NM(552), SITE(70323)))) && !truthy(get(o_49167, NM(567), SITE(70324))))) {
{
(void)({ const Value t105592 = add(({ const Value t105591 = get(o_49167, NM(1426), SITE(70325)); truthy(t105591) ? t105591 : Value(0.0); }), dt_49130); set(o_49167, NM(1426), t105592, SITE(70326)); t105592; });
if ((less(get(o_49167, NM(1426), SITE(70327)), Value(5.0), 1) && !less(get(o_49167, NM(1891), SITE(70328)), Value(1.0), 1))) {
{
(void)({ const Value t105594 = add(({ const Value t105593 = get(o_49167, NM(1891), SITE(70329)); truthy(t105593) ? t105593 : Value(0.0); }), Value(1.0)); set(o_49167, NM(1891), t105594, SITE(70330)); t105594; });
(void)({ const double t105595 = (-22.0); set(o_49167, NM(1426), Value(t105595), SITE(70331)); t105595; });
(void)({ const double t105596 = 0.42; set(o_49167, NM(190), Value(t105596), SITE(70332)); t105596; });
}
}
}
} else {
if (less(get(o_49167, NM(1426), SITE(70333)), Value(0.0), 1)) {
(void)({ const double t105597 = 0.0; set(o_49167, NM(1426), Value(t105597), SITE(70334)); t105597; });
}
}
if (less(get(o_49167, NM(526), SITE(70335)), Value(0.0), 1)) {
(void)({ const Value t105598 = o_49167; const Value t105600 = get(t105598, NM(526), SITE(70336)); const double t105601 = (num(t105600) - num(dt_49130)); set(t105598, NM(526), Value(t105601), SITE(70337)); t105601; });
}
if (less(get(o_49167, NM(2545), SITE(70338)), Value(0.0), 1)) {
{
(void)({ const Value t105602 = o_49167; const Value t105604 = get(t105602, NM(2545), SITE(70339)); const double t105605 = (num(t105604) - num(dt_49130)); set(t105602, NM(2545), Value(t105605), SITE(70340)); t105605; });
if ((!m3_49173 || equal(get(o_49167, NM(498), SITE(70341)), Value(0.0)))) {
(void)(want2_49174 = Value((num(want2_49174) * 0.88)));
}
}
}
if (less(get(o_49167, NM(2130), SITE(70342)), Value(0.0), 1)) {
(void)({ const Value t105606 = o_49167; const Value t105608 = get(t105606, NM(2130), SITE(70343)); const double t105609 = (num(t105608) - num(dt_49130)); set(t105606, NM(2130), Value(t105609), SITE(70344)); t105609; });
}
if (({ Value t105610 = get(o_49167, NM(2583), SITE(70345)); !equal(t105610, ({ 0.0; undefined; })); })) {
(void)(want2_49174 = get(o_49167, NM(2583), SITE(70346)));
} else {
if (truthy(get(o_49167, NM(5), SITE(70347)))) {
(void)(want2_49174 = Value(Jmax(1.0, ({ Value t105613 = (truthy(get(p_49169, NM(448), SITE(70354))) ? Value(({ Value t105612 = want2_49174; Jmax(num(t105612), ({ double t105611 = (num(get(p_49169, NM(448), SITE(70348))) / 3.6); (t105611 * num(element((truthy(get(o_49167, NM(567), SITE(70353))) ? get(get(self, NM(809), SITE(70349)), NM(567), SITE(70350)) : get(get(self, NM(809), SITE(70351)), NM(459), SITE(70352))), 2.0))); })); })) : add(want2_49174, Value(6.0))); Value t105614 = get(o_49167, NM(570), SITE(70355)); Jmin(Jmin(num(t105613), num(t105614)), num(add(v_49132, get(o_49167, NM(5), SITE(70356))))); }))));
}
}
{
Value c2_49212 = get(get(self, NM(504), SITE(70357)), NM(2559), SITE(70358)); Value i2_49213 = (truthy(c2_49212) ? ({ const Value t105615 = get(c2_49212, NM(168), SITE(70359)); ({ const Value t105616[] = {o_49167}; invoke(t105615, NM(334), SITE(70360), t105616, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_49213, Value(0.0), 1)) {
{
Value q3_49214 = ({ Value t105617 = get(c2_49212, NM(168), SITE(70361)); element(t105617, (num(i2_49213) - 1.0)); }); double g_49215 = ({ double t105621 = ({ double t105619 = ({ Value t105618 = get(q3_49214, NM(64), SITE(70362)); (num(t105618) - num(get(o_49167, NM(64), SITE(70363)))); }); (t105619 * num(get(o_49167, NM(96), SITE(70364)))); }); (t105621 - (num(({ Value t105620 = get(q3_49214, NM(11), SITE(70365)); add(t105620, get(o_49167, NM(11), SITE(70366))); })) / 2.0)); });
(void)(want2_49174 = Value(({ Value t105622 = want2_49174; Jmin(num(t105622), Jmax(0.0, num(add(get(q3_49214, NM(150), SITE(70367)), Value(((g_49215 - 9.0) * 0.5)))))); })));
}
}
}
double full_49181 = ({ Value t105626 = ({ const Value t105623[] = {o_49167}; call(G.drive_642, undefined, t105623, uint32_t(1)); }); (num(t105626) - ({ double t105625 = ({ double t105624 = G.G2_687; (t105624 * num(get(p_49169, NM(370), SITE(70368)))); }); (t105625 * num(get(o_49167, NM(96), SITE(70369)))); })); }); Value soft9_49182 = (truthy(get(o_49167, NM(2566), SITE(70371))) ? Value(0.95) : get(o_49167, NM(573), SITE(70370)));
Value a2_49183 = Value((({ Value t105633 = get(o_49167, NM(150), SITE(70377)); less(t105633, want2_49174, 0); }) ? ({ double t105630 = ({ Value t105629 = ({ const Value t105627 = get(o_49167, NM(2566), SITE(70372)); truthy(t105627) ? t105627 : get(o_49167, NM(572), SITE(70373)); }); (num(t105629) * (1.0 - Jpow(({ Value t105628 = get(o_49167, NM(150), SITE(70374)); (num(t105628) / Jmax(2.0, num(want2_49174))); }), 4.0))); }); Jmin(t105630, ((full_49181 > 0.0) ? (num(soft9_49182) * full_49181) : full_49181)); }) : (-({ double t105632 = (num(get(o_49167, NM(574), SITE(70375))) * 1.6); Jmin(t105632, (({ Value t105631 = get(o_49167, NM(150), SITE(70376)); (num(t105631) - num(want2_49174)); }) * 0.9)); }))));
if ((({ Value t105634 = get(o_49167, NM(150), SITE(70378)); less(t105634, want2_49174, 3); }) && less(Value(full_49181), a2_49183, 0))) {
(void)(a2_49183 = Value(full_49181));
}
if (({ Value t105635 = get(o_49167, NM(2572), SITE(70379)); less(t105635, Value(G.FAR2_688), 0); })) {
{
double x_49216 = ({ double t105637 = ({ Value t105636 = get(o_49167, NM(2573), SITE(70380)); (num(t105636) - num(get(o_49167, NM(64), SITE(70381)))); }); (t105637 * num(get(o_49167, NM(96), SITE(70382)))); }); double va_49217 = std::sqrt(({ double t105639 = ({ Value t105638 = get(o_49167, NM(2572), SITE(70383)); (num(t105638) * num(get(o_49167, NM(2572), SITE(70384)))); }); (t105639 + ((2.0 * num(get(o_49167, NM(574), SITE(70385)))) * Jmax(0.0, x_49216))); }));
if (less(Value(va_49217), add(want2_49174, Value(4.0)), 0)) {
(void)(a2_49183 = Value(({ Value t105642 = a2_49183; Jmin(num(t105642), num(({ const Value t105640[] = {Value(({ double t105641 = ((x_49216 > 0.0) ? (-num(get(o_49167, NM(574), SITE(70386)))) : 0.0); (t105641 + ((va_49217 - num(get(o_49167, NM(150), SITE(70387)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t105640, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t105643 = false; set(o_49167, NM(1429), Value(t105643), SITE(70388)); t105643; });
double bar3_49184 = 99.0;
for (Walk t105644(get(self, NM(2576), SITE(70389))); t105644.next();) { Value h4_49218 = t105644.now();
if (truthy(({ const Value t105649 = (less(get(o_49167, NM(96), SITE(70392)), Value(0.0), 1) ? get(h4_49218, NM(85), SITE(70390)) : get(h4_49218, NM(1573), SITE(70391))); !truthy(t105649) ? t105649 : Value(!truthy(({ Value t105646; t105646 = ({ const Value t105647 = get(h4_49218, NM(450), SITE(70393)); if (t105647.none()) goto L105645; ({ const Value t105648[] = {o_49167}; invoke(t105647, NM(10), SITE(70394), t105648, uint32_t(1)); }); }); L105645: t105646; }))); }))) {
{
double x_49219 = ({ double t105653 = ({ double t105652 = ({ double t105651 = ({ Value t105650 = get(h4_49218, NM(64), SITE(70395)); (num(t105650) - num(get(o_49167, NM(64), SITE(70396)))); }); (t105651 * num(get(o_49167, NM(96), SITE(70397)))); }); (t105652 - num(get(h4_49218, NM(321), SITE(70398)))); }); (t105653 - (num(get(o_49167, NM(11), SITE(70399))) / 2.0)); });
if (((x_49219 > 1.0) && (x_49219 < 250.0))) {
{
(void)(bar3_49184 = Jmin(bar3_49184, x_49219));
double b_49220 = 1.5; double va_49221 = std::sqrt(((2.0 * b_49220) * Jmax(0.0, (x_49219 - 8.0))));
(void)({ const bool t105654 = true; set(o_49167, NM(1429), Value(t105654), SITE(70400)); t105654; });
if (less(Value(va_49221), add(get(o_49167, NM(150), SITE(70401)), Value(5.0)), 0)) {
(void)(a2_49183 = Value(({ Value t105657 = a2_49183; Jmin(num(t105657), num(({ const Value t105655[] = {Value(({ double t105656 = ((x_49219 > 8.0) ? ((-b_49220) * (less(get(o_49167, NM(150), SITE(70402)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t105656 + ((va_49221 - num(get(o_49167, NM(150), SITE(70403)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t105655, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t105658 = get(o_49167, NM(317), SITE(70404)); less(t105658, get(self, NM(105), SITE(70405)), 1); })) {
(void)(a2_49183 = Value(({ Value t105661 = a2_49183; Jmin(num(t105661), (less(get(o_49167, NM(150), SITE(70409)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t105660 = ({ Value t105659 = get(o_49167, NM(150), SITE(70406)); (num(t105659) * num(get(o_49167, NM(150), SITE(70407)))); }); (t105660 / (2.0 * Jmax(0.4, (((std::fabs(d_49168) - me_49145) - (num(get(o_49167, NM(11), SITE(70408))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_49167, NM(1846), SITE(70410)), Value(0.0), 1)) {
{
(void)({ const Value t105662 = o_49167; const Value t105664 = get(t105662, NM(1846), SITE(70411)); const double t105665 = (num(t105664) - num(dt_49130)); set(t105662, NM(1846), Value(t105665), SITE(70412)); t105665; });
(void)(a2_49183 = Value(({ Value t105667 = a2_49183; Jmin(num(t105667), (truthy(({ const Value t105666 = get(o_49167, NM(498), SITE(70413)); !truthy(t105666) ? t105666 : get(o_49167, NM(2585), SITE(70414)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t105668 = get(o_49167, NM(2441), SITE(70415)); !equal(t105668, ({ 0.0; undefined; })); })) {
(void)(a2_49183 = ({ const Value t105669[] = {get(o_49167, NM(2441), SITE(70416)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_49181)))}; call(G.clamp_25, undefined, t105669, uint32_t(3)); }));
}
double safe2_49185 = ({ double t105677 = (3.0 + (({ Value t105670 = get(o_49167, NM(150), SITE(70417)); (num(t105670) * num(get(o_49167, NM(275), SITE(70418)))); }) * 0.75)); (t105677 + (({ Value t105676 = get(o_49167, NM(150), SITE(70424)); less(t105676, lv_49177, 1); }) ? ({ double t105673 = ({ Value t105672 = get(o_49167, NM(150), SITE(70419)); (num(t105672) * ({ Value t105671 = get(o_49167, NM(150), SITE(70420)); (num(t105671) - num(lv_49177)); })); }); (t105673 / (truthy(get(o_49167, NM(2566), SITE(70421))) ? 9.0 : 6.0)); }) : (({ Value t105675 = get(o_49167, NM(150), SITE(70422)); (num(t105675) * ({ Value t105674 = get(o_49167, NM(150), SITE(70423)); (num(t105674) - num(lv_49177)); })); }) / 7.0))); });
if ((less(lead_49176, Value((safe2_49185 * 2.2)), 0) && (safe2_49185 > 0.0))) {
(void)(a2_49183 = Value(({ Value t105678 = a2_49183; (num(t105678) - (2.2 * Jpow((safe2_49185 / Jmax(1.5, num(lead_49176))), 2.0))); })));
}
if (((((((((((((less(get(o_49167, NM(96), SITE(70425)), Value(0.0), 1) && !truthy(get(o_49167, NM(1429), SITE(70426)))) && inLane2_49147) && less(s2_49131, get(o_49167, NM(64), SITE(70427)), 0)) && !odd3_49179) && (std::fabs(({ Value t105679 = get(self, NM(904), SITE(70428)); (num(t105679) - num(get(o_49167, NM(6), SITE(70429)))); })) < 0.5)) && less(v_49132, add(get(o_49167, NM(150), SITE(70430)), Value(0.2)), 1)) && ((num(v_49132) - num(get(o_49167, NM(150), SITE(70431)))) < 12.0)) && !truthy(get(o_49167, NM(2565), SITE(70432)))) && less(lead_49176, Value((safe2_49185 * 0.9)), 1)) && ({ Value t105680 = get(o_49167, NM(2572), SITE(70433)); less(t105680, Value(G.FAR2_688), 3); })) && ({ Value t105681 = get(o_49167, NM(150), SITE(70434)); less(t105681, add(get(o_49167, NM(2202), SITE(70435)), Value(3.0)), 0); })) && (!truthy(get(p_49169, NM(448), SITE(70436))) || ({ Value t105684 = get(o_49167, NM(150), SITE(70437)); less(t105684, Value(({ double t105683 = (num(get(p_49169, NM(448), SITE(70438))) / 3.6); (t105683 * num(({ Value t105682 = get(get(self, NM(809), SITE(70439)), NM(459), SITE(70440)); element(t105682, (truthy(get(o_49167, NM(567), SITE(70441))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_49222 = ({ double t105686 = Jpow((num(v_49132) - num(get(o_49167, NM(150), SITE(70442)))), 2.0); (t105686 / (2.0 * Jmax(0.6, (({ double t105685 = ((-gap3_49180) - num(get(o_49167, NM(11), SITE(70443)))); (t105685 - num(get(self, NM(11), SITE(70444)))); }) - 1.0)))); });
if ((b_49222 > 0.8)) {
(void)(a2_49183 = Value(Jmax(num(a2_49183), Jmin(5.0, (b_49222 * 1.3)))));
}
}
}
if (truthy(get(o_49167, NM(908), SITE(70445)))) {
(void)(a2_49183 = Value(Jmin(num(a2_49183), (-3.0))));
}
(void)(a2_49183 = ({ const Value t105687[] = {a2_49183, Value((truthy(({ const Value t105691 = get(o_49167, NM(483), SITE(70449)); !truthy(t105691) ? t105691 : Value(less(lead_49176, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_49167, NM(567), SITE(70446))) && ({ Value t105688 = get(o_49167, NM(150), SITE(70447)); less(t105688, lv_49177, 1); })) && ({ Value t105690 = lead_49176; less(t105690, Value((4.0 + (Jpow(({ Value t105689 = get(o_49167, NM(150), SITE(70448)); (num(t105689) - num(lv_49177)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t105687, uint32_t(3)); }));
(void)({ const Value t105692 = a2_49183; set(o_49167, NM(75), t105692, SITE(70450)); t105692; });
Value v0_49186 = get(o_49167, NM(150), SITE(70451));
(void)({ const double t105694 = Jmax(0.0, num(({ Value t105693 = get(o_49167, NM(150), SITE(70452)); add(t105693, Value((num(a2_49183) * num(dt_49130)))); }))); set(o_49167, NM(150), Value(t105694), SITE(70453)); t105694; });
if (truthy(({ const Value t105702 = ({ const Value t105701 = ({ const Value t105700 = ({ const Value t105697 = ({ const bool t105696 = ({ Value t105695 = get(o_49167, NM(1935), SITE(70454)); !equal(t105695, ({ 0.0; undefined; })); }); !t105696 ? Value(t105696) : get(o_49167, NM(45), SITE(70455)); }); !truthy(t105697) ? t105697 : Value(less(get(o_49167, NM(150), SITE(70456)), Value(0.7), 0)); }); !truthy(t105700) ? t105700 : Value((std::fabs(({ Value t105699 = get(o_49167, NM(1935), SITE(70457)); (num(t105699) - num((less(get(o_49167, NM(96), SITE(70461)), Value(0.0), 1) ? get(o_49167, NM(6), SITE(70458)) : ({ Value t105698 = get(o_49167, NM(6), SITE(70459)); add(t105698, get(q2_49170, NM(200), SITE(70460))); })))); })) > 0.06)); }); !truthy(t105701) ? t105701 : Value(less(lead_49176, Value(2.2), 1)); }); !truthy(t105702) ? t105702 : Value((bar3_49184 > 6.0)); }))) {
(void)({ const double t105704 = ({ Value t105703 = get(o_49167, NM(150), SITE(70462)); Jmax(num(t105703), Jmin(0.7, num(add(v0_49186, Value((1.5 * num(dt_49130))))))); }); set(o_49167, NM(150), Value(t105704), SITE(70463)); t105704; });
}
if (truthy(({ const bool t105708 = ({ Value t105705 = a2_49183; less(t105705, Value((truthy(get(o_49167, NM(567), SITE(70464))) ? (-0.6) : (-0.8))), 0); }); t105708 ? Value(t105708) : ({ const bool t105707 = less(get(o_49167, NM(150), SITE(70465)), Value(0.4), 0); !t105707 ? Value(t105707) : ({ const bool t105706 = less(lead_49176, Value(9.0), 0); t105706 ? Value(t105706) : get(o_49167, NM(1429), SITE(70466)); }); }); }))) {
{
(void)({ const Value t105710 = (less(get(o_49167, NM(150), SITE(70467)), Value(0.4), 0) ? Value(0.5) : ({ const Value t105709[] = {Value((0.35 + (((-num(a2_49183)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t105709, uint32_t(3)); })); set(o_49167, NM(515), t105710, SITE(70468)); t105710; });
(void)({ const double t105711 = 0.35; set(o_49167, NM(479), Value(t105711), SITE(70469)); t105711; });
}
} else {
if ((({ const Value t105712 = o_49167; const Value t105714 = get(t105712, NM(479), SITE(70470)); const double t105715 = (num(t105714) - num(dt_49130)); set(t105712, NM(479), Value(t105715), SITE(70471)); t105715; }) <= 0.0)) {
(void)({ const double t105716 = 0.0; set(o_49167, NM(515), Value(t105716), SITE(70472)); t105716; });
}
}
double ds_49187 = (({ Value t105717 = get(o_49167, NM(150), SITE(70473)); (num(t105717) * num(get(o_49167, NM(96), SITE(70474)))); }) * num(dt_49130));
if (equal(whoLead_49178, self)) {
{
if ((((gap3_49180 < 0.6) && (gap3_49180 > (-3.0))) && ({ double t105721 = std::fabs(({ double t105718 = Jmax(0.0, num(get(self, NM(904), SITE(70475)))); (t105718 - num(get(o_49167, NM(6), SITE(70476)))); })); (t105721 < Jmin(0.47, num(({ const Value t105719 = self; ({ const Value t105720[] = {o_49167}; invoke(t105719, NM(161), SITE(70477), t105720, uint32_t(1)); }); })))); }))) {
(void)(ds_49187 = ({ double t105722 = ds_49187; Jmin(t105722, Jmax((gap3_49180 - 0.6), ((num(v_49132) - 2.5) * num(dt_49130)))); }));
}
}
} else {
if ((((less(lead_49176, Value(0.8), 0) && less(lead_49176, Value((-2.5)), 1)) && !truthy(get(o_49167, NM(483), SITE(70478)))) && (std::fabs(({ Value t105723 = get(whoLead_49178, NM(6), SITE(70479)); (num(t105723) - num(get(o_49167, NM(6), SITE(70480)))); })) < 0.5))) {
{
double m__49223 = Jmax(0.0, ({ double t105724 = (num(lv_49177) * num(dt_49130)); (t105724 + ((num(lead_49176) - 0.8) * 0.2)); }));
if ((std::fabs(ds_49187) > m__49223)) {
{
(void)(ds_49187 = (m__49223 * num(get(o_49167, NM(96), SITE(70481)))));
(void)({ const double t105728 = ({ Value t105727 = get(o_49167, NM(150), SITE(70482)); Jmin(num(t105727), ({ Value t105726 = lv_49177; Jmax(num(t105726), ({ Value t105725 = get(o_49167, NM(150), SITE(70483)); (num(t105725) - (9.0 * num(dt_49130))); })); })); }); set(o_49167, NM(150), Value(t105728), SITE(70484)); t105728; });
}
}
}
}
}
if (((less(v_49132, Value((-0.3)), 0) && less(get(o_49167, NM(96), SITE(70485)), Value(0.0), 1)) && less(s2_49131, get(o_49167, NM(64), SITE(70486)), 1))) {
{
double g_49224 = ({ double t105730 = (num(s2_49131) - num(get(o_49167, NM(64), SITE(70487)))); (t105730 - (num(({ Value t105729 = get(o_49167, NM(11), SITE(70488)); add(t105729, get(self, NM(11), SITE(70489))); })) / 2.0)); });
double to2_49225 = ((((g_49224 < 1.2) && (g_49224 > (-3.5))) && ({ double t105736 = std::fabs(({ Value t105734 = get(self, NM(904), SITE(70490)); (num(t105734) - num(get(o_49167, NM(6), SITE(70491)))); })); (t105736 < (({ Value t105735 = get(o_49167, NM(2577), SITE(70492)); equal(t105735, ({ 0.0; undefined; })); }) ? 0.55 : 0.3)); })) ? ({ double t105733 = ({ Value t105732 = ({ const Value t105731[] = {Value(((g_49224 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp_25, undefined, t105731, uint32_t(3)); }); (num(t105732) * Jmax((-num(v_49132)), 1.0)); }); (t105733 + ((g_49224 < 0.3) ? (num(v_49132) * 0.25) : 0.0)); }) : 0.0);
for (Walk t105737(l_49146); t105737.next();) { Value e_49226 = t105737.now();
if ((((((!equal(e_49226, o_49167) && less(get(e_49226, NM(96), SITE(70493)), Value(0.0), 1)) && !truthy(get(e_49226, NM(502), SITE(70494)))) && less(get(e_49226, NM(2622), SITE(70495)), Value(0.0), 0)) && (({ Value t105738 = get(e_49226, NM(64), SITE(70496)); less(t105738, get(o_49167, NM(64), SITE(70497)), 1); }) || (({ Value t105739 = get(e_49226, NM(64), SITE(70498)); equal(t105739, get(o_49167, NM(64), SITE(70499))); }) && ({ Value t105740 = get(e_49226, NM(1), SITE(70500)); less(t105740, get(o_49167, NM(1), SITE(70501)), 0); })))) && (std::fabs(({ Value t105741 = get(e_49226, NM(6), SITE(70502)); (num(t105741) - num(get(o_49167, NM(6), SITE(70503)))); })) < 0.55))) {
{
double h4_49227 = ({ double t105744 = ({ Value t105742 = get(e_49226, NM(64), SITE(70504)); (num(t105742) - num(get(o_49167, NM(64), SITE(70505)))); }); (t105744 - (num(({ Value t105743 = get(e_49226, NM(11), SITE(70506)); add(t105743, get(o_49167, NM(11), SITE(70507))); })) / 2.0)); });
if (((h4_49227 < 1.2) && (h4_49227 > (-5.0)))) {
(void)(to2_49225 = ({ double t105745 = to2_49225; Jmin(t105745, num(add(get(e_49226, NM(2622), SITE(70508)), Value((Jmin(0.0, (h4_49227 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t105747 = (to2_49225 = ({ double t105746 = to2_49225; Jmax(t105746, ((num(v_49132) * 1.2) - 0.7)); })); set(o_49167, NM(2622), Value(t105747), SITE(70509)); t105747; });
if ((to2_49225 < 0.0)) {
{
(void)(ds_49187 = ({ double t105748 = ds_49187; Jmin(t105748, (to2_49225 * num(dt_49130))); }));
(void)({ const double t105749 = 0.0; set(o_49167, NM(150), Value(t105749), SITE(70510)); t105749; });
}
}
}
} else {
(void)({ const double t105750 = 0.0; set(o_49167, NM(2622), Value(t105750), SITE(70511)); t105750; });
}
(void)({ const Value t105751 = o_49167; const Value t105753 = get(t105751, NM(64), SITE(70512)); const Value t105754 = add(t105753, Value(ds_49187)); set(t105751, NM(64), t105754, SITE(70513)); t105754; });
(void)({ const Value t105755 = o_49167; const Value t105757 = get(t105755, NM(521), SITE(70514)); const Value t105758 = add(t105757, Value(({ double t105759 = ds_49187; (t105759 * num(get(o_49167, NM(96), SITE(70515)))); }))); set(t105755, NM(521), t105758, SITE(70516)); t105758; });
(void)({ const Value t105760 = self; ({ const Value t105761[] = {o_49167, dt_49130, s2_49131, v_49132, made(SHAPE(1274), {want2_49174, lead_49176, lv_49177, Value(odd3_49179), Value(gap3_49180), Value(idler_49143), Value(inLane2_49147), hold4_49144, Value(me_49145), Value(m3_49173), q2_49170, N8_49172})}; invoke(t105760, NM(380), SITE(70517), t105761, uint32_t(5)); }); });
bool dodge_49188 = ((less(get(o_49167, NM(96), SITE(70518)), Value(0.0), 0) && less(get(q2_49170, NM(97), SITE(70519)), Value(1.5), 0)) && ((((less(get(self, NM(904), SITE(70520)), Value(0.3), 1) && less(N1_49150, Value(2.0), 0)) || (equal(get(self, NM(1441), SITE(70521)), Value(1.0)) && less(N1_49150, Value(2.0), 0))) && ({ Value t105763 = get(o_49167, NM(64), SITE(70522)); less(t105763, Value((({ double t105762 = (num(s2_49131) - me_49145); (t105762 - (num(get(o_49167, NM(11), SITE(70523))) / 2.0)); }) - 4.0)), 1); })) && ({ double t105764 = (num(get(o_49167, NM(64), SITE(70524))) - num(s2_49131)); (t105764 < (90.0 + (num(add(Value(Jmax(0.0, num(v_49132))), get(o_49167, NM(150), SITE(70525)))) * 3.0))); })));
(void)({ const double t105765 = Jmax(0.0, (num(get(o_49167, NM(190), SITE(70526))) - num(dt_49130))); set(o_49167, NM(190), Value(t105765), SITE(70527)); t105765; });
(void)({ const double t105772 = ({ Value t105771 = get(o_49167, NM(190), SITE(70528)); Jmax(num(t105771), (truthy(({ const bool t105770 = (dodge_49188 && less(get(o_49167, NM(64), SITE(70529)), s2_49131, 1)); !t105770 ? Value(t105770) : ({ const Value t105766 = self; ({ const Value t105767[] = {o_49167, Value(({ double t105769 = ({ double t105768 = ((num(get(o_49167, NM(64), SITE(70530))) - num(s2_49131)) - me_49145); (t105768 - (num(get(o_49167, NM(11), SITE(70531))) / 2.0)); }); (t105769 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_49132))), get(o_49167, NM(150), SITE(70532)))))); }))}; invoke(t105766, NM(2589), SITE(70533), t105767, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_49167, NM(548), Value(t105772), SITE(70534)); t105772; });
bool wide4_49189 = (((((idler_49143 && !odd3_49179) && less(get(o_49167, NM(96), SITE(70535)), Value(0.0), 1)) && equal(get(o_49167, NM(498), SITE(70536)), Value(0.0))) && (gap3_49180 > ((-num(get(o_49167, NM(11), SITE(70537)))) - 8.0))) && (gap3_49180 < (m3_49173 ? 130.0 : 90.0)));
if (((less(get(o_49167, NM(2130), SITE(70538)), Value(0.0), 1) && equal(get(o_49167, NM(498), SITE(70539)), Value(1.0))) && less(get(o_49167, NM(6), SITE(70540)), Value(0.3), 0))) {
{
(void)({ const double t105773 = 0.0; set(o_49167, NM(498), Value(t105773), SITE(70541)); t105773; });
(void)({ const double t105774 = 0.0; set(o_49167, NM(2592), Value(t105774), SITE(70542)); t105774; });
}
}
if ((((((wide4_49189 && m3_49173) && !truthy(get(o_49167, NM(483), SITE(70543)))) && less(lead_49176, Value(20.0), 1)) && less(get(({ const Value t105775 = self; ({ const Value t105776[] = {o_49167, Value(1.0), G.F2_691}; invoke(t105775, NM(70), SITE(70544), t105776, uint32_t(3)); }); }), NM(336), SITE(70545)), Value(15.0), 1)) && ({ Value t105781 = get(G.F2_691, NM(513), SITE(70546)); less(t105781, Value((20.0 + (({ Value t105780 = get(G.F2_691, NM(2629), SITE(70551)); less(t105780, get(o_49167, NM(150), SITE(70552)), 1); }) ? ({ double t105779 = (({ Value t105777 = get(G.F2_691, NM(2629), SITE(70547)); (num(t105777) - num(get(o_49167, NM(150), SITE(70548)))); }) * 1.4); (t105779 + (Jpow(({ Value t105778 = get(G.F2_691, NM(2629), SITE(70549)); (num(t105778) - num(get(o_49167, NM(150), SITE(70550)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t105782 = 1.0; set(o_49167, NM(498), Value(t105782), SITE(70553)); t105782; });
(void)({ const double t105783 = 0.0; set(o_49167, NM(2592), Value(t105783), SITE(70554)); t105783; });
}
}
if ((((((m3_49173 && less(get(o_49167, NM(96), SITE(70555)), Value(0.0), 1)) && ({ Value t105784 = get(o_49167, NM(498), SITE(70556)); less(t105784, Value((num(get(o_49167, NM(6), SITE(70557))) - 0.35)), 0); })) && inLane2_49147) && less(s2_49131, get(o_49167, NM(64), SITE(70558)), 0)) && (std::fabs(({ Value t105785 = get(self, NM(904), SITE(70559)); (num(t105785) - num(get(o_49167, NM(498), SITE(70560)))); })) < 0.7))) {
{
double g_49228 = ({ double t105787 = (num(get(o_49167, NM(64), SITE(70561))) - num(s2_49131)); (t105787 - (num(({ Value t105786 = get(o_49167, NM(11), SITE(70562)); add(t105786, get(self, NM(11), SITE(70563))); })) / 2.0)); }); double dv2_49229 = (num(v_49132) - num(get(o_49167, NM(150), SITE(70564))));
if ((g_49228 < (3.0 + (Jmax(0.0, dv2_49229) * 1.9)))) {
{
(void)({ const double t105789 = ({ double t105788 = (num(N8_49172) - 1.0); Jmin(t105788, std::ceil((num(get(o_49167, NM(6), SITE(70565))) - 0.3))); }); set(o_49167, NM(498), Value(t105789), SITE(70566)); t105789; });
(void)({ const double t105790 = 0.0; set(o_49167, NM(2592), Value(t105790), SITE(70567)); t105790; });
(void)({ const double t105791 = 1.2; set(o_49167, NM(798), Value(t105791), SITE(70568)); t105791; });
}
}
}
}
bool slip3_49190 = ({ Value t105792 = get(o_49167, NM(1935), SITE(70569)); !equal(t105792, ({ 0.0; undefined; })); }); Value base9_49191 = ({ const Value t105793 = self; ({ const Value t105794[] = {o_49167, get(o_49167, NM(498), SITE(70570)), q2_49170}; invoke(t105793, NM(426), SITE(70571), t105794, uint32_t(3)); }); }); Value stays_49192 = ({ const bool t105798 = ((!slip3_49190 && !odd3_49179) && less((less(get(o_49167, NM(96), SITE(70575)), Value(0.0), 1) ? get(o_49167, NM(6), SITE(70572)) : ({ Value t105795 = get(o_49167, NM(6), SITE(70573)); add(t105795, get(q2_49170, NM(200), SITE(70574))); })), Value((-0.25)), 0)); !t105798 ? Value(t105798) : ({ const Value t105796 = l_49146; ({ const Value t105797[] = {Value(function(w7344, "", 1, {o_49167, q2_49170}, 2))}; invoke(t105796, NM(8), SITE(70576), t105797, uint32_t(1)); }); }); }); Value side7_49193 = (truthy(stays_49192) ? get(o_49167, NM(6), SITE(70577)) : (slip3_49190 ? (less(get(o_49167, NM(96), SITE(70581)), Value(0.0), 1) ? get(o_49167, NM(1935), SITE(70578)) : Value(({ Value t105799 = get(o_49167, NM(1935), SITE(70579)); (num(t105799) - num(get(q2_49170, NM(200), SITE(70580)))); }))) : (less(get(o_49167, NM(96), SITE(70593)), Value(0.0), 0) ? ((dodge_49188 && !equal(get(o_49167, NM(117), SITE(70583)), TX(1953))) ? Value((num(base9_49191) - Jmin(0.24, (Jmax(0.0, ({ Value t105801 = add(Value(1.9), get(q2_49170, NM(312), SITE(70582))); (num(t105801) - num(({ const Value t105800[] = {o_49167}; call(G.halfOf_674, undefined, t105800, uint32_t(1)); }))); })) / 3.7)))) : base9_49191) : ((less(get(o_49167, NM(2130), SITE(70591)), Value(0.0), 1) && equal(get(o_49167, NM(498), SITE(70592)), Value(0.0))) ? Value((less(get(q2_49170, NM(1288), SITE(70584)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_49189 && !m3_49173) || (((less(base9_49191, Value(0.0), 0) && less(get(self, NM(904), SITE(70589)), Value((-0.2)), 0)) && (gap3_49180 > ((-num(get(o_49167, NM(11), SITE(70590)))) - 12.0))) && (gap3_49180 < 70.0))) ? Value((truthy(({ const Value t105802 = self; ({ const Value t105803[] = {o_49167}; invoke(t105802, NM(450), SITE(70586), t105803, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_49170, NM(1289), SITE(70585)))))) : 0.1)) : ((less(get(o_49167, NM(2545), SITE(70587)), Value(0.0), 1) && equal(get(o_49167, NM(498), SITE(70588)), Value(0.0))) ? Value((-0.3)) : base9_49191)))))); Value to_49194 = ({ const Value t105807 = (less(side7_49193, Value((num(base9_49191) - (equal(get(o_49167, NM(117), SITE(70597)), TX(1953)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_49193), Jmin(num(base9_49191), ({ Value t105806 = ({ const Value t105804 = self; ({ const Value t105805[] = {o_49167}; invoke(t105804, NM(398), SITE(70594), t105805, uint32_t(1)); }); }); (num(t105806) - num((less(get(o_49167, NM(96), SITE(70596)), Value(0.0), 1) ? Value(0.0) : get(q2_49170, NM(200), SITE(70595))))); })))) : side7_49193); set(o_49167, NM(484), t105807, SITE(70598)); t105807; }); Value rate_49195 = ((({ Value t105812 = get(o_49167, NM(2577), SITE(70611)); !equal(t105812, ({ 0.0; undefined; })); }) && slip3_49190) ? ({ const Value t105808 = get(get(self, NM(527), SITE(70599)), NM(575), SITE(70600)); ({ const Value t105809[] = {o_49167}; invoke(t105808, NM(1569), SITE(70601), t105809, uint32_t(1)); }); }) : Value((slip3_49190 ? ({ double t105810 = (truthy(get(o_49167, NM(1003), SITE(70602))) ? 1.25 : 0.8); Jmin(t105810, (truthy(get(o_49167, NM(1003), SITE(70605))) ? (0.1 + (num(get(o_49167, NM(150), SITE(70603))) * 0.14)) : (0.32 + (num(get(o_49167, NM(150), SITE(70604))) * 0.1)))); }) : ({ double t105811 = (odd3_49179 ? 1.3 : (less(get(o_49167, NM(2130), SITE(70607)), Value(0.0), 1) ? 1.1 : (truthy(get(o_49167, NM(2566), SITE(70606))) ? 0.85 : 0.7))); Jmin(t105811, ((dodge_49188 && less(get(o_49167, NM(150), SITE(70610)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_49167, NM(150), SITE(70608))) * 0.14))) : (0.05 + (num(get(o_49167, NM(150), SITE(70609))) * 0.14)))); })))); double turn4_49196 = (((((!slip3_49190 && !dodge_49188) && (less(get(o_49167, NM(96), SITE(70613)), Value(0.0), 1) || m3_49173)) && !((less(get(o_49167, NM(6), SITE(70614)), Value((-0.12)), 0) && less(get(o_49167, NM(96), SITE(70615)), Value(0.0), 1)) && less(to_49194, get(o_49167, NM(6), SITE(70616)), 1))) && (std::fabs((num(to_49194) - num(get(o_49167, NM(6), SITE(70617))))) > 0.1)) ? (less(to_49194, get(o_49167, NM(6), SITE(70612)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_49190) {
(void)({ const bool t105813 = false; set(o_49167, NM(45), Value(t105813), SITE(70618)); t105813; });
}
(void)({ const Value t105815 = (truthy(({ const double t105814 = turn4_49196; !truthy(t105814) ? Value(t105814) : Value(equal(Value(turn4_49196), get(o_49167, NM(359), SITE(70620)))); })) ? add(get(o_49167, NM(2599), SITE(70619)), dt_49130) : Value(0.0)); set(o_49167, NM(2599), t105815, SITE(70621)); t105815; });
(void)({ const double t105820 = (truthy(({ const Value t105819 = ({ const Value t105818 = ({ const double t105816 = turn4_49196; !truthy(t105816) ? Value(t105816) : Value(!equal(Value(turn4_49196), get(o_49167, NM(359), SITE(70622)))); }); !truthy(t105818) ? t105818 : Value((std::fabs(num(({ const Value t105817 = get(o_49167, NM(2601), SITE(70623)); truthy(t105817) ? t105817 : Value(0.0); }))) > 0.03)); }); !truthy(t105819) ? t105819 : Value(!less(get(o_49167, NM(2130), SITE(70624)), Value(0.0), 1)); })) ? 0.0 : turn4_49196); set(o_49167, NM(359), Value(t105820), SITE(70625)); t105820; });
if (truthy(({ const Value t105827 = ({ const Value t105826 = ({ const Value t105825 = ({ const Value t105824 = ({ const Value t105823 = ({ const Value t105822 = ({ const double t105821 = turn4_49196; !truthy(t105821) ? Value(t105821) : Value(less(get(o_49167, NM(2599), SITE(70626)), Value(1.0), 0)); }); !truthy(t105822) ? t105822 : Value(less(get(o_49167, NM(96), SITE(70627)), Value(0.0), 1)); }); !truthy(t105823) ? t105823 : Value((m3_49173 || (turn4_49196 > 0.0))); }); !truthy(t105824) ? t105824 : Value(!odd3_49179); }); !truthy(t105825) ? t105825 : Value(!truthy(get(o_49167, NM(483), SITE(70628)))); }); !truthy(t105826) ? t105826 : Value((std::fabs((num(to_49194) - num(get(o_49167, NM(6), SITE(70629))))) > 0.6)); }); !truthy(t105827) ? t105827 : Value((std::fabs((num(to_49194) - num(get(o_49167, NM(498), SITE(70630))))) < 0.1)); }))) {
{
Value B12_49232 = ({ const Value t105828 = self; ({ const Value t105829[] = {o_49167, to_49194, G.F2_691}; invoke(t105828, NM(70), SITE(70631), t105829, uint32_t(3)); }); });
if ((({ Value t105831 = get(B12_49232, NM(513), SITE(70632)); less(t105831, Value((2.0 + (Jmax(0.0, ({ Value t105830 = get(B12_49232, NM(2629), SITE(70633)); (num(t105830) - num(get(o_49167, NM(150), SITE(70634)))); })) * 2.4))), 0); }) || less(get(B12_49232, NM(336), SITE(70635)), Value(1.0), 0))) {
{
(void)({ const double t105833 = Jmax(0.0, ({ double t105832 = (num(N8_49172) - 1.0); Jmin(t105832, Jround(num(get(o_49167, NM(6), SITE(70636))))); })); set(o_49167, NM(498), Value(t105833), SITE(70637)); t105833; });
(void)({ const double t105834 = 0.0; set(o_49167, NM(2592), Value(t105834), SITE(70638)); t105834; });
(void)({ const double t105835 = 0.0; set(o_49167, NM(2599), Value(t105835), SITE(70639)); t105835; });
}
}
}
}
Value at0_49197 = get(o_49167, NM(6), SITE(70640));
if (less(get(o_49167, NM(798), SITE(70641)), Value(0.0), 1)) {
(void)({ const Value t105836 = o_49167; const Value t105838 = get(t105836, NM(798), SITE(70642)); const double t105839 = (num(t105838) - num(dt_49130)); set(t105836, NM(798), Value(t105839), SITE(70643)); t105839; });
}
(void)({ const Value t105840 = self; ({ const Value t105841[] = {o_49167, to_49194, Value((truthy(({ const Value t105844 = ({ const Value t105843 = ({ const bool t105842 = (((((!truthy(turn4_49196) || less(get(o_49167, NM(798), SITE(70644)), Value(0.0), 1)) || (less(to_49194, Value(0.2), 1) && less(to_49194, Value(0.4), 0))) || less(get(o_49167, NM(2599), SITE(70645)), Value(1.0), 3)) || less(get(o_49167, NM(2130), SITE(70646)), Value(0.0), 1)) || odd3_49179); t105842 ? Value(t105842) : get(o_49167, NM(552), SITE(70647)); }); truthy(t105843) ? t105843 : get(o_49167, NM(2544), SITE(70648)); }); truthy(t105844) ? t105844 : Value(equal(get(o_49167, NM(117), SITE(70649)), TX(1953))); })) ? 1.0 : 0.0)), dt_49130, rate_49195, (truthy(({ const bool t105847 = slip3_49190; !t105847 ? Value(t105847) : ({ const bool t105846 = ({ Value t105845 = get(o_49167, NM(2577), SITE(70652)); !equal(t105845, ({ 0.0; undefined; })); }); t105846 ? Value(t105846) : get(o_49167, NM(1003), SITE(70653)); }); })) ? Value(2.0) : Value(((((slip3_49190 || dodge_49188) || odd3_49179) || less(get(o_49167, NM(2130), SITE(70650)), Value(0.0), 1)) || less(get(o_49167, NM(798), SITE(70651)), Value(0.0), 1))))}; invoke(t105840, NM(2281), SITE(70654), t105841, uint32_t(6)); }); });
if (!equal(get(o_49167, NM(6), SITE(70655)), at0_49197)) {
{
for (Walk t105848(l_49146); t105848.next();) { Value q3_49233 = t105848.now();
if ((((!equal(q3_49233, o_49167) && ({ Value t105849 = get(q3_49233, NM(96), SITE(70656)); equal(t105849, get(o_49167, NM(96), SITE(70657))); })) && !truthy(get(q3_49233, NM(502), SITE(70658)))) && ({ double t105852 = std::fabs(({ Value t105850 = get(q3_49233, NM(64), SITE(70659)); (num(t105850) - num(get(o_49167, NM(64), SITE(70660)))); })); (t105852 < ((num(({ Value t105851 = get(q3_49233, NM(11), SITE(70661)); add(t105851, get(o_49167, NM(11), SITE(70662))); })) / 2.0) + 0.4)); }))) {
{
double n3_49234 = std::fabs(({ Value t105853 = get(o_49167, NM(6), SITE(70663)); (num(t105853) - num(get(q3_49233, NM(6), SITE(70664)))); }));
if (((n3_49234 < Jmax(0.5, (num(add(({ Value t105856 = ({ const Value t105854[] = {o_49167}; call(G.halfOf_674, undefined, t105854, uint32_t(1)); }); add(t105856, ({ const Value t105855[] = {q3_49233}; call(G.halfOf_674, undefined, t105855, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_49234 < std::fabs((num(at0_49197) - num(get(q3_49233, NM(6), SITE(70665)))))))) {
{
(void)({ const Value t105857 = at0_49197; set(o_49167, NM(6), t105857, SITE(70666)); t105857; });
(void)({ const double t105858 = 0.0; set(o_49167, NM(2601), Value(t105858), SITE(70667)); t105858; });
break;
}
}
}
}
}
}
}
if (less(dt_49130, Value(0.0), 1)) {
(void)({ const Value t105864 = ({ Value t105863 = ({ const Value t105859 = get(o_49167, NM(1173), SITE(70668)); truthy(t105859) ? t105859 : Value(0.0); }); add(t105863, Value(({ double t105862 = ({ double t105861 = (((num(get(o_49167, NM(6), SITE(70669))) - num(at0_49197)) / num(dt_49130)) * 3.7); (t105861 - num(({ const Value t105860 = get(o_49167, NM(1173), SITE(70670)); truthy(t105860) ? t105860 : Value(0.0); }))); }); (t105862 * Jmin(1.0, (num(dt_49130) * 8.0))); }))); }); set(o_49167, NM(1173), t105864, SITE(70671)); t105864; });
}
(void)({ const Value t105865 = (((slip3_49190 && less(get(o_49167, NM(1935), SITE(70675)), Value((-0.4)), 0)) && !truthy(get(o_49167, NM(45), SITE(70676)))) ? TX(6214) : (less(get(o_49167, NM(2130), SITE(70674)), Value(0.0), 1) ? TX(6215) : (((((dodge_49188 || slip3_49190) || less(get(o_49167, NM(2545), SITE(70673)), Value(0.0), 1)) || (less(to_49194, Value(0.2), 1) && less(to_49194, Value(0.4), 0))) || (less(base9_49191, Value(0.0), 0) && less(to_49194, base9_49191, 1))) ? TX(6216) : (truthy(get(o_49167, NM(498), SITE(70672))) ? TX(6217) : TX(26))))); set(o_49167, NM(1957), t105865, SITE(70677)); t105865; });
}
} }
(void)({ const double t105867 = Jmax(0.0, (num(({ const Value t105866 = get(self, NM(898), SITE(70678)); truthy(t105866) ? t105866 : Value(0.0); })) - num(dt_49130))); set(self, NM(898), Value(t105867), SITE(70679)); t105867; });
(void)({ const double t105869 = Jmax(0.0, (num(({ const Value t105868 = get(self, NM(894), SITE(70680)); truthy(t105868) ? t105868 : Value(0.0); })) - num(dt_49130))); set(self, NM(894), Value(t105869), SITE(70681)); t105869; });
if (!truthy(calm2_49139)) {
(void)({ const Value t105870 = get(self, NM(1316), SITE(70682)); ({ const Value t105871[] = {dt_49130, s2_49131, v_49132, here3_49133, made(SHAPE(1275), {get(st4_49138, NM(833), SITE(70683)), get(st4_49138, NM(1379), SITE(70684)), Value(idler_49143)})}; invoke(t105870, NM(376), SITE(70685), t105871, uint32_t(5)); }); });
}
(void)({ const Value t105874 = ({ const Value t105872 = self; ({ const Value t105873[] = {s2_49131, v_49132, st4_49138, (multi_49151 ? N1_49150 : Value(1.0))}; invoke(t105872, NM(2202), SITE(70686), t105873, uint32_t(4)); }); }); set(self, NM(1441), t105874, SITE(70687)); t105874; });
if (truthy(({ const Value t105876 = ({ const Value t105875 = get(self, NM(91), SITE(70688)); !truthy(t105875) ? t105875 : Value(less(get(self, NM(1441), SITE(70689)), Value(0.0), 0)); }); !truthy(t105876) ? t105876 : Value(!truthy(get(st4_49138, NM(833), SITE(70690)))); }))) {
(void)({ const double t105880 = ({ Value t105879 = get(self, NM(1441), SITE(70691)); Jmax(num(t105879), num(({ const Value t105877 = self; ({ const Value t105878[] = {self}; invoke(t105877, NM(398), SITE(70692), t105878, uint32_t(1)); }); }))); }); set(self, NM(1441), Value(t105880), SITE(70693)); t105880; });
}
if (((less(get(self, NM(904), SITE(70694)), Value(1.2), 1) && less(get(self, NM(1441), SITE(70695)), Value(1.5), 0)) && !truthy(get(get(self, NM(527), SITE(70696)), NM(81), SITE(70697))))) {
{
for (Walk t105881(l_49146); t105881.next();) { Value q2_49235 = t105881.now();
if ((((less(get(q2_49235, NM(96), SITE(70698)), Value(0.0), 1) && !truthy(get(q2_49235, NM(502), SITE(70699)))) && less(get(q2_49235, NM(6), SITE(70700)), Value(0.45), 1)) && less(get(q2_49235, NM(6), SITE(70701)), Value(1.55), 0))) {
{
double d_49236 = (num(get(q2_49235, NM(64), SITE(70702))) - num(s2_49131)); double g_49237 = (std::fabs(d_49236) - (num(({ Value t105882 = get(q2_49235, NM(11), SITE(70703)); add(t105882, get(self, NM(11), SITE(70704))); })) / 2.0)); double dv2_49238 = ((d_49236 > 0.0) ? (num(v_49132) - num(get(q2_49235, NM(150), SITE(70705)))) : (num(get(q2_49235, NM(150), SITE(70706))) - num(v_49132)));
if ((g_49237 < (3.0 + (Jmax(0.0, dv2_49238) * 1.6)))) {
{
(void)({ const double t105883 = 2.0; set(self, NM(1441), Value(t105883), SITE(70707)); t105883; });
break;
}
}
}
}
}
}
}
(void)({ const Value t105884 = get(self, NM(812), SITE(70708)); ({ const Value t105885[] = {dt_49130, s2_49131, v_49132, cross5_49149, (multi_49151 ? N1_49150 : Value(1.0)), st4_49138, here3_49133}; invoke(t105884, NM(376), SITE(70709), t105885, uint32_t(7)); }); });
Value F6_49153 = (truthy(({ const Value t105889 = get(get(self, NM(527), SITE(70712)), NM(81), SITE(70713)); !truthy(t105889) ? t105889 : Value(less(({ Value t105887; t105887 = ({ const Value t105888 = get(get(self, NM(812), SITE(70714)), NM(2574), SITE(70715)); if (t105888.none()) goto L105886; get(t105888, NM(6), SITE(70716)); }); L105886: t105887; }), Value(0.0), 0)); })) ? null : get(get(self, NM(812), SITE(70710)), NM(2574), SITE(70711)));
Value want_49154 = get(self, NM(1441), SITE(70717));
if (truthy(F6_49153)) {
(void)(want_49154 = ((less(get(F6_49153, NM(6), SITE(70723)), Value(0.0), 0) || equal(get(F6_49153, NM(6), SITE(70724)), Value(0.0))) ? get(F6_49153, NM(6), SITE(70718)) : ((less(get(self, NM(1441), SITE(70721)), Value(0.3), 1) || less(get(self, NM(904), SITE(70722)), Value(0.3), 1)) ? get(F6_49153, NM(6), SITE(70719)) : get(self, NM(1441), SITE(70720)))));
}
if (truthy(({ const Value t105890 = F6_49153; !truthy(t105890) ? t105890 : Value(less(get(F6_49153, NM(6), SITE(70725)), Value(0.0), 3)); }))) {
(void)({ const Value t105891 = want_49154; set(self, NM(1441), t105891, SITE(70726)); t105891; });
}
if (!truthy(calm2_49139)) {
{
(void)({ const Value t105892 = get(self, NM(958), SITE(70727)); ({ const Value t105893[] = {dt_49130}; invoke(t105892, NM(341), SITE(70728), t105893, uint32_t(1)); }); });
if (!truthy(get(st4_49138, NM(833), SITE(70729)))) {
(void)(want_49154 = ({ const Value t105894 = get(self, NM(958), SITE(70730)); ({ const Value t105895[] = {want_49154}; invoke(t105894, NM(620), SITE(70731), t105895, uint32_t(1)); }); }));
}
}
}
{
Value fast_49239 = ({ const Value t105899 = ({ Value t105897; t105897 = ({ const Value t105898 = F6_49153; if (t105898.none()) goto L105896; get(t105898, NM(1003), SITE(70732)); }); L105896: t105897; }); truthy(t105899) ? t105899 : get(self, NM(928), SITE(70733)); }); double top2_49240 = Jmin((truthy(fast_49239) ? 1.55 : 0.95), (std::fabs(num(v_49132)) * 0.11)); double acc_49241 = ((less(want_49154, Value((-0.9)), 0) && (std::fabs(num(v_49132)) < 9.0)) ? 5.0 : (truthy(fast_49239) ? 2.6 : 1.05)); double d_49242 = ({ Value t105900 = want_49154; (num(t105900) - num(get(self, NM(904), SITE(70734)))); }); Value u_49243 = ({ const Value t105901[] = {Value((Jsign(d_49242) * Jmin((4.5 * std::fabs(d_49242)), std::sqrt(((1.7 * acc_49241) * std::fabs(d_49242)))))), Value((-top2_49240)), Value(top2_49240)}; call(G.clamp_25, undefined, t105901, uint32_t(3)); }); Value was_49244 = get(self, NM(1440), SITE(70735));
{
double a2_49245 = (((std::fabs(num(u_49243)) < std::fabs(num(get(self, NM(1440), SITE(70736))))) || ((num(u_49243) * num(get(self, NM(1440), SITE(70737)))) < 0.0)) ? Jmax(acc_49241, 2.2) : acc_49241);
(void)({ const Value t105902 = self; const Value t105904 = get(t105902, NM(1440), SITE(70738)); const Value t105905 = add(t105904, ({ const Value t105906[] = {Value((num(u_49243) - num(get(self, NM(1440), SITE(70739))))), Value(((-a2_49245) * num(dt_49130))), Value((a2_49245 * num(dt_49130)))}; call(G.clamp_25, undefined, t105906, uint32_t(3)); })); set(t105902, NM(1440), t105905, SITE(70740)); t105905; });
}
if ((std::fabs(num(get(self, NM(1440), SITE(70741)))) > top2_49240)) {
(void)({ const double t105907 = (Jsign(num(get(self, NM(1440), SITE(70742)))) * top2_49240); set(self, NM(1440), Value(t105907), SITE(70743)); t105907; });
}
(void)({ const Value t105908 = self; const Value t105910 = get(t105908, NM(904), SITE(70744)); const Value t105911 = add(t105910, Value((num(get(self, NM(1440), SITE(70745))) * num(dt_49130)))); set(t105908, NM(904), t105911, SITE(70746)); t105911; });
if (((std::fabs(({ Value t105912 = want_49154; (num(t105912) - num(get(self, NM(904), SITE(70747)))); })) < 0.004) && (std::fabs(num(get(self, NM(1440), SITE(70748)))) < 0.03))) {
{
(void)({ const Value t105913 = want_49154; set(self, NM(904), t105913, SITE(70749)); t105913; });
(void)({ const double t105914 = 0.0; set(self, NM(1440), Value(t105914), SITE(70750)); t105914; });
}
}
(void)({ const Value t105915 = self; const Value t105917 = get(t105915, NM(2604), SITE(70751)); const Value t105918 = add(t105917, Value(({ double t105920 = ({ double t105919 = (less(dt_49130, Value(0.0), 1) ? (((num(get(self, NM(1440), SITE(70752))) - num(was_49244)) / num(dt_49130)) * 3.7) : 0.0); (t105919 - num(get(self, NM(2604), SITE(70753)))); }); (t105920 * Jmin(1.0, (num(dt_49130) * 9.0))); }))); set(t105915, NM(2604), t105918, SITE(70754)); t105918; });
}
(void)({ const Value t105921 = self; ({ const Value t105922[] = {s2_49131, v_49132}; invoke(t105921, NM(161), SITE(70755), t105922, uint32_t(2)); }); });
if (!truthy(calm2_49139)) {
(void)({ const Value t105923 = get(self, NM(958), SITE(70756)); ({ const Value t105924[] = {dt_49130, get(st4_49138, NM(833), SITE(70757))}; invoke(t105923, NM(376), SITE(70758), t105924, uint32_t(2)); }); });
}
return undefined;
}
// scratch 22388
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value t_49473 = c[0]; 
return made(SHAPE(1307), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t106410[] = {Value((num(t_49473) * 13.0))}; call(G.sin2_708, undefined, t106410, uint32_t(1)); })))))}), G.E_722, Value(0.12), Value(0.02)});
}
// iguanaReady 25550
Value w7524(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_804, NM(1196), SITE(71266)))) {
return undefined;
}
(void)({ const double t106797 = 1.0; set(G.IG_804, NM(1196), Value(t106797), SITE(71267)); t106797; });
(void)({ Value t106801 = G.IG_804; ({ const Value t106800 = ({ const Value t106798[] = {({ const Value t106799[] = {get(G.IG_804, NM(777), SITE(71268)), Value(0.5)}; call(G.smooth_743, undefined, t106799, uint32_t(2)); })}; call(G.P5_788, undefined, t106798, uint32_t(1)); }); set(t106801, NM(76), t106800, SITE(71269)); t106800; }); });
(void)({ Value t106805 = G.IG_804; ({ const Value t106804 = ({ const Value t106802[] = {({ const Value t106803[] = {get(G.IG_804, NM(520), SITE(71270)), Value(0.55)}; call(G.smooth_743, undefined, t106803, uint32_t(2)); })}; call(G.P5_788, undefined, t106802, uint32_t(1)); }); set(t106805, NM(167), t106804, SITE(71271)); t106804; }); });
(void)({ Value t106809 = G.IG_804; ({ const Value t106808 = ({ const Value t106806[] = {({ const Value t106807[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7525, "", 1, {}, 2)), Value(function(w7526, "", 1, {}, 2))}; call(G.spines_803, undefined, t106807, uint32_t(5)); })}; call(G.P5_788, undefined, t106806, uint32_t(1)); }); set(t106809, NM(790), t106808, SITE(71272)); t106808; }); });
Value s2_49705 = TX(26);
{ double i_49708 = 0.0;
for (; (i_49708 < 11.0); (i_49708 = (i_49708 + 1.0))) {
{
double X_49709 = ((-0.4) - (i_49708 * 0.076)); double w_49710 = (0.02 + (0.003 * Jmod(i_49708, 3.0)));
(void)(s2_49705 = ({ Value t106815 = s2_49705; add(t106815, glue({TX(1625), Value((X_49709 + w_49710)), TX(190), add(({ const Value t106811[] = {G.TOP2_800, Value((X_49709 + w_49710))}; call(G.at2_802, undefined, t106811, uint32_t(2)); }), Value(0.004)), TX(1878), Value((X_49709 - (w_49710 * 0.7))), TX(190), add(({ const Value t106812[] = {G.TOP2_800, Value((X_49709 - (w_49710 * 0.7)))}; call(G.at2_802, undefined, t106812, uint32_t(2)); }), Value(0.004)), TX(1878), Value((X_49709 - (w_49710 * 1.3))), TX(190), Value((num(({ const Value t106813[] = {G.LOW2_801, Value((X_49709 - (w_49710 * 1.3)))}; call(G.at2_802, undefined, t106813, uint32_t(2)); })) - 0.004)), TX(1878), Value((X_49709 + (w_49710 * 0.4))), TX(190), Value((num(({ const Value t106814[] = {G.LOW2_801, Value((X_49709 + (w_49710 * 0.4)))}; call(G.at2_802, undefined, t106814, uint32_t(2)); })) - 0.004)), TX(3439)})); }));
}
} }
(void)({ Value t106818 = G.IG_804; ({ const Value t106817 = ({ const Value t106816[] = {s2_49705}; call(G.P5_788, undefined, t106816, uint32_t(1)); }); set(t106818, NM(817), t106817, SITE(71273)); t106817; }); });
(void)(s2_49705 = TX(26));
for (Walk t106819(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t106819.next();) { Value X_49711 = t106819.now();
(void)(s2_49705 = ({ Value t106822 = s2_49705; add(t106822, glue({TX(1625), add(X_49711, Value(0.022)), TX(190), ({ const Value t106820[] = {G.TOP2_800, X_49711}; call(G.at2_802, undefined, t106820, uint32_t(2)); }), TX(1507), add(X_49711, Value(0.008)), TX(1668), add(X_49711, Value(0.012)), TX(6228), Value((num(X_49711) - 0.012)), TX(1668), Value((num(X_49711) - 0.02)), TX(190), ({ const Value t106821[] = {G.TOP2_800, X_49711}; call(G.at2_802, undefined, t106821, uint32_t(2)); }), TX(3439)})); }));
}
(void)({ Value t106825 = G.IG_804; ({ const Value t106824 = ({ const Value t106823[] = {s2_49705}; call(G.P5_788, undefined, t106823, uint32_t(1)); }); set(t106825, NM(818), t106824, SITE(71274)); t106824; }); });
return undefined;
}
// function 26541
Value w7594(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_49986 = c.fn->held_()[0]; const Value side7_49987 = c.fn->held_()[1];   
return ({ const Value t107327 = self; ({ const Value t107328[] = {Value(((std::floor((num(s2_49986) / 10.0)) * 10.0) + 5.0)), side7_49987}; invoke(t107327, NM(2643), SITE(71639), t107328, uint32_t(2)); }); });
}
// roofTop 27627
Value w7673(const Call& c) { (void)c;     Value id_50222 = c[0]; Value i_50223 = c[1]; Value front6_50224 = c[2]; 
return Value(function(w7674, "", 1, {front6_50224, id_50222, i_50223}, 2));
}
// doorOf 27639
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value world_50232 = c[0]; Value i_50233 = c[1]; 
Value R3_50234 = ({ const Value t108139[] = {world_50232, i_50233}; call(G.roomOf_926, undefined, t108139, uint32_t(2)); });
return (truthy(R3_50234) ? ({ Value t108140 = element(get(R3_50234, NM(839), SITE(72268)), 0.0); add(t108140, Value((num(element(get(R3_50234, NM(839), SITE(72269)), 1.0)) / 2.0))); }) : ({ const Value t108144 = ({ Value t108142; t108142 = ({ const Value t108143 = get(get(world_50232, NM(63), SITE(72270)), NM(501), SITE(72271)); if (t108143.none()) goto L108141; get(t108143, NM(839), SITE(72272)); }); L108141: t108142; }); !t108144.none() ? t108144 : Value(3.2); }));
}
// function 32894
static Sleeper g7826(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50746 = c[0]; 
Value a2_50747 = ({ const Value t110444 = S37_50746; ({ const Value t110445[] = {({ const Value t110446 = S37_50746; ({ const Value t110447[] = {TX(708), TX(662), TX(876)}; invoke(t110446, NM(899), SITE(74214), t110447, uint32_t(3)); }); }), ({ const Value t110448 = S37_50746; ({ const Value t110449[] = {TX(35), TX(32)}; invoke(t110448, NM(899), SITE(74215), t110449, uint32_t(2)); }); })}; invoke(t110444, NM(900), SITE(74216), t110445, uint32_t(2)); }); }); Value b_50748 = ({ const Value t110450 = S37_50746; ({ const Value t110451[] = {TX(1216), add(get(S37_50746, NM(0), SITE(74217)), Value(0.6)), add(get(S37_50746, NM(88), SITE(74218)), Value(0.05))}; invoke(t110450, NM(907), SITE(74219), t110451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110452 = a2_50747; ({ const Value t110453[] = {get(S37_50746, NM(0), SITE(74220)), get(S37_50746, NM(88), SITE(74221))}; invoke(t110452, NM(898), SITE(74222), t110453, uint32_t(2)); }); })});
(void)({ const Value t110454 = S37_50746; ({ const Value t110455[] = {TX(2085), Value((-20.0)), a2_50747}; invoke(t110454, NM(882), SITE(74223), t110455, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110456 = a2_50747; ({ const Value t110457[] = {TX(1105), Value(6.0), made(SHAPE(177), {Value(1.0)})}; invoke(t110456, NM(902), SITE(74224), t110457, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110458 = a2_50747; ({ const Value t110459[] = {TX(752), Value(2.0)}; invoke(t110458, NM(902), SITE(74225), t110459, uint32_t(2)); }); })});
(void)({ const Value t110460 = S37_50746; ({ const Value t110461[] = {TX(2085), Value((-20.0)), a2_50747}; invoke(t110460, NM(882), SITE(74226), t110461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110462 = a2_50747; ({ const Value t110463[] = {TX(1105), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t110462, NM(902), SITE(74227), t110463, uint32_t(3)); }); })});
if (truthy(({ const Value t110464 = S37_50746; ({ const Value t110465[] = {Value(0.12)}; invoke(t110464, NM(584), SITE(74228), t110465, uint32_t(1)); }); }))) {
{
(void)({ const Value t110466 = S37_50746; ({ const Value t110467[] = {TX(6268), Value((-8.0)), a2_50747}; invoke(t110466, NM(882), SITE(74229), t110467, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110468 = a2_50747; ({ const Value t110469[] = {TX(916), Value(3.0)}; invoke(t110468, NM(902), SITE(74230), t110469, uint32_t(2)); }); })});
}
}
(void)({ const Value t110470 = S37_50746; ({ const Value t110471[] = {({ const Value t110472 = Value(function(w7827, "", 0, {a2_50747, b_50748}, 0)); call(t110472, undefined, nullptr, uint32_t(0)); })}; invoke(t110470, NM(291), SITE(74231), t110471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110473 = a2_50747; invoke(t110473, NM(904), SITE(74232), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// disc 35327
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value m3_51493 = c.fn->held_()[3]; const Value line8_51494 = c.fn->held_()[4]; const Value x_51491 = c.fn->held_()[5]; const Value d_51496 = c.fn->held_()[6]; const Value y_51492 = c.fn->held_()[7];  Value u_51513 = c[0]; Value v_51514 = c[1]; Value r_51515 = c[2]; Value col_51516 = c[3]; Value t113511 = c[4]; if (t113511.undef()) t113511 = Value(true); Value ink_51517 = t113511; 
(void)({ const Value t113512 = c2_51495; invoke(t113512, NM(141), SITE(76696), nullptr, uint32_t(0)); });
(void)({ const Value t113513 = c2_51495; ({ const Value t113514[] = {f8066(u_51513, x_51491, m3_51493, d_51496), Value(f8067(v_51514, y_51492, m3_51493)), Value((num(r_51515) * num(m3_51493))), Value(0.0), Value(G.TAU18_1026)}; invoke(t113513, NM(158), SITE(76697), t113514, uint32_t(5)); }); });
(void)({ const Value t113515 = col_51516; set(c2_51495, NM(49), t113515, SITE(76698)); t113515; });
(void)({ const Value t113516 = c2_51495; invoke(t113516, NM(143), SITE(76699), nullptr, uint32_t(0)); });
if (truthy(ink_51517)) {
{
(void)({ const Value t113517 = line8_51494; set(c2_51495, NM(140), t113517, SITE(76700)); t113517; });
(void)({ const double t113518 = 0.8; set(c2_51495, NM(144), Value(t113518), SITE(76701)); t113518; });
(void)({ const Value t113519 = c2_51495; invoke(t113519, NM(145), SITE(76702), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dart 35416
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value K_51598 = c[0]; Value a2_51599 = c[1]; Value x_51600 = c[2]; Value y_51601 = c[3]; Value m3_51602 = c[4]; Value t_51603 = c[5]; Value line8_51604 = c[6]; 
Value P14_51605 = ({ const Value t113645[] = {K_51598, a2_51599, x_51600, y_51601, m3_51602, line8_51604}; call(G.pen2_1045, undefined, t113645, uint32_t(6)); });
(void)({ const Value t113646 = P14_51605; ({ const Value t113647[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t113648[] = {TX(6327)}; call(t_51603, undefined, t113648, uint32_t(1)); })}; invoke(t113646, NM(250), SITE(76758), t113647, uint32_t(2)); }); });
(void)({ const Value t113649 = P14_51605; ({ const Value t113650[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t113651[] = {TX(6328)}; call(t_51603, undefined, t113651, uint32_t(1)); }), Value(0.01)}; invoke(t113649, NM(204), SITE(76759), t113650, uint32_t(3)); }); });
return undefined;
}
// constructor 36920
Value w8168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52210 = c[0]; 
(void)({ const Value t114916 = w_52210; set(self, NM(30), t114916, SITE(77582)); t114916; });
(void)({ const Value t114917 = null; set(self, NM(104), t114917, SITE(77583)); t114917; });
(void)({ const double t114918 = 0.0; set(self, NM(64), Value(t114918), SITE(77584)); t114918; });
(void)({ const double t114919 = 0.0; set(self, NM(150), Value(t114919), SITE(77585)); t114919; });
(void)({ const Value t114920 = construct(global(NM(375), SITE(77586)), nullptr, uint32_t(0)); set(self, NM(768), t114920, SITE(77587)); t114920; });
(void)({ const Value t114921 = construct(global(NM(375), SITE(77588)), nullptr, uint32_t(0)); set(self, NM(838), t114921, SITE(77589)); t114921; });
(void)({ const Value t114922 = construct(global(NM(375), SITE(77590)), nullptr, uint32_t(0)); set(self, NM(779), t114922, SITE(77591)); t114922; });
(void)({ const double t114923 = 0.0; set(self, NM(1430), Value(t114923), SITE(77592)); t114923; });
(void)({ const double t114924 = 0.0; set(self, NM(189), Value(t114924), SITE(77593)); t114924; });
return self;
}
// function 37111
Value w8191(const Call& c) { (void)c;   const Value K_52336 = c.fn->held_()[0]; const double X_52339 = num(c.fn->held_()[1]); const Value g_52338 = c.fn->held_()[2];   
return f1471(K_52336, X_52339, g_52338);
}
// function 41899
Value w8286(const Call& c) { (void)c;     Value a2_52733 = c[0]; 
return element(a2_52733, 0.0);
}
// mesh 43206
Value w8307(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1420;
}
// function 43601
Value w8445(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_52927 = c.fn->held_()[0];  Value v_53061 = c[0]; Value i_53062 = c[1]; 
return ({ const Value t116649[] = {Value(({ Value t116651 = ({ double t116650 = (num(v_53061) * 0.8); add(Value(t116650), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_53062)); }); (num(t116651) / num(element(get(k0_52927, NM(263), SITE(78634)), i_53062))); })), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t116649, uint32_t(3)); });
}
// wo 43830
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value x_53278 = c[0]; Value y_53279 = c[1]; 
return ({ const Value t116969[] = {G.G4_1212, x_53278, y_53279}; call(G.read2_1218, undefined, t116969, uint32_t(3)); });
}
// when 46138
Value w8612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54196 = c[0]; 
return Value(({ Value t119000 = ({ const Value t118999[] = {get(q2_54196, NM(103), SITE(80061)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t118999, uint32_t(3)); }); (num(t119000) * (1.0 - num(get(q2_54196, NM(209), SITE(80062))))); }));
}
// bench 48530
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value p_55721 = c[0]; Value t122483 = c[1]; if (t122483.undef()) t122483 = Value(object()); Value s2_55722 = t122483; 
(void)({ const Value t122484 = p_55721; ({ const Value t122485[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t122484, NM(289), SITE(82805), t122485, uint32_t(3)); }); });
for (Walk t122486(listed({Value(0.06), Value(1.46)})); t122486.next();) { Value a2_55723 = t122486.now();
(void)({ const Value t122487 = p_55721; ({ const Value t122488[] = {a2_55723, Value(0.0), Value(0.08), Value(0.8), G.OLD_1339}; invoke(t122487, NM(108), SITE(82806), t122488, uint32_t(5)); }); });
}
(void)({ const Value t122489 = p_55721; ({ const Value t122490[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(6534)}; invoke(t122489, NM(108), SITE(82807), t122490, uint32_t(5)); }); });
(void)({ const Value t122491 = p_55721; ({ const Value t122492[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t122493 = p_55721; ({ const Value t122494[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(6535)}), listed({Value(1.0), TX(3983)})}; invoke(t122493, NM(201), SITE(82808), t122494, uint32_t(6)); }); })}; invoke(t122491, NM(108), SITE(82809), t122492, uint32_t(5)); }); });
for (Walk t122495(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t122495.next();) { const Value t122496 = listOf(t122495.now()); Value a2_55724 = element(t122496, 0.0); Value b_55725 = element(t122496, 1.0);
(void)({ const Value t122497 = p_55721; ({ const Value t122498[] = {listed({listed({a2_55724, Value(0.868)}), listed({b_55725, Value(0.866)})}), TX(6536), Value(0.012)}; invoke(t122497, NM(168), SITE(82810), t122498, uint32_t(3)); }); });
}
(void)({ const Value t122499 = p_55721; ({ const Value t122500[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3579)}; invoke(t122499, NM(108), SITE(82811), t122500, uint32_t(5)); }); });
(void)({ const Value t122501 = p_55721; ({ const Value t122502[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1341}; invoke(t122501, NM(94), SITE(82812), t122502, uint32_t(4)); }); });
return undefined;
}
// hand5 48719
Value f8839(double u_55814, double l_55815, double w_55816, Value c2_55817, Value p_55808) { Globals& G = *now_; if (missing(c2_55817)) c2_55817 = G.INK3_1331; 
return ({ const Value t122812 = p_55808; ({ const Value t122813[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_55814 * G.TAU27_1327)) * l_55815)), Value((std::cos((u_55814 * G.TAU27_1327)) * l_55815))})}), c2_55817, Value(w_55816)}; invoke(t122812, NM(168), SITE(82982), t122813, uint32_t(3)); }); });
}
// function 48772
Value w8845(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55824 = c.fn->held_()[0]; const Value f3_55825 = c.fn->held_()[1]; const Value d_55826 = c.fn->held_()[2]; const Value w_55827 = c.fn->held_()[3];  Value p2_55838 = c[0]; 
return ({ const Value t122886[] = {p2_55838, s2_55824, f3_55825, d_55826, w_55827}; call(G.head2_1386, undefined, t122886, uint32_t(5)); });
}
// ridge2 49159
Value w8904(const Call& c) { (void)c;     Value p_55988 = c[0]; Value a2_55989 = c[1]; Value b_55990 = c[2]; Value t123221 = c[3]; if (t123221.undef()) t123221 = Value(0.0); Value t_55991 = t123221; 
{ Value x_55992 = a2_55989; double n3_55993 = 0.0;
for (; less(x_55992, b_55990, 0); (void)(x_55992 = add(x_55992, Value(0.3))), (n3_55993 = (n3_55993 + 1.0))) {
{
(void)({ const Value t123223 = p_55988; ({ const Value t123224[] = {glue({TX(1625), Value((num(x_55992) - 0.2)), TX(3665), x_55992, TX(190), Value((0.1 + (0.03 * std::sin((n3_55993 * 5.0))))), TX(190), add(x_55992, Value(0.2)), TX(6720)}), (truthy(double(i32(n3_55993) & i32(1.0))) ? TX(6699) : TX(6721)), Value(0.0)}; invoke(t123223, NM(766), SITE(83223), t123224, uint32_t(3)); }); });
if (truthy(Jmod(n3_55993, 3.0))) {
for (Walk t123225(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t123225.next();) { Value d_55994 = t123225.now();
(void)({ const Value t123226 = p_55988; ({ const Value t123227[] = {add(x_55992, d_55994), Value((0.06 + (0.02 * std::sin(({ double t123228 = n3_55993; (t123228 + (num(d_55994) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t123230 = listed({TX(6656), TX(4100), TX(6702)}); element(t123230, Jmod(({ double t123229 = n3_55993; (t123229 + (less(d_55994, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(6722), Value(0.006)}; invoke(t123226, NM(599), SITE(83224), t123227, uint32_t(7)); }); });
}
} else {
(void)({ const Value t123231 = p_55988; ({ const Value t123232[] = {x_55992, Value(0.02), Value(function(w8905, "", 1, {}, 2))}; invoke(t123231, NM(410), SITE(83225), t123232, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 50554
Value w8973(const Call& c) { (void)c;     Value r_56334 = c[0]; 
return element(r_56334, 0.0);
}
// drop 51057
Value w9000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56413 = c[0]; Value e_56414 = c[1]; 
(void)({ const Value t124032 = get(self, NM(200), SITE(83723)); ({ const Value t124033[] = {k_56413}; invoke(t124032, NM(476), SITE(83724), t124033, uint32_t(1)); }); });
(void)({ const Value t124034 = self; const Value t124036 = get(t124034, NM(2778), SITE(83725)); const double t124037 = (num(t124036) - (({ Value t124038 = get(e_56414, NM(747), SITE(83726)); (num(t124038) * num(get(e_56414, NM(186), SITE(83727)))); }) * 4.0)); set(t124034, NM(2778), Value(t124037), SITE(83728)); t124037; });
(void)({ Value t124041 = get(e_56414, NM(298), SITE(83731)); ({ const double t124040 = ({ const double t124039 = 0.0; set(get(e_56414, NM(298), SITE(83729)), NM(344), Value(t124039), SITE(83730)); t124039; }); set(t124041, NM(51), Value(t124040), SITE(83732)); t124040; }); });
return undefined;
}
// cone2 51665
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56663 = c[0]; 
Value l_56664 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_56665 = 0.0;
for (; (i_56665 < 30.0); (i_56665 = (i_56665 + 1.0))) {
{
double y_56666 = (0.14 + ((0.82 * i_56665) / 30.0)); double d_56667 = (truthy(double(i32(i_56665) & i32(1.0))) ? 1.0 : (-1.0)); double w_56668 = ((((1.0 - y_56666) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t124571[] = {s2_56663, Value(i_56665)}; call(G.hash_29, undefined, t124571, uint32_t(2)); })))));
(void)({ const Value t124572 = l_56664; ({ const Value t124573[] = {listed({Value(0.0), Value(y_56666), Value(((d_56667 * w_56668) * 0.6)), Value((y_56666 - 0.012)), Value(1.0)}), listed({Value(((d_56667 * w_56668) * 0.6)), Value((y_56666 - 0.012)), Value((d_56667 * w_56668)), Value((y_56666 + 0.012)), Value(1.0)})}; invoke(t124572, NM(5), SITE(84137), t124573, uint32_t(2)); }); });
if ((y_56666 < 0.75)) {
(void)({ const Value t124574 = l_56664; ({ const Value t124575[] = {listed({Value(((d_56667 * w_56668) * 0.55)), Value((y_56666 - 0.01)), Value(((d_56667 * w_56668) * 0.62)), Value((y_56666 - 0.035)), Value(1.0)})}; invoke(t124574, NM(5), SITE(84138), t124575, uint32_t(1)); }); });
}
}
} }
return l_56664;
}
// frac_ 51899
Value w9068(const Call& c) { (void)c;     Value x_56812 = c[0]; 
return Value((num(x_56812) - std::floor(num(x_56812))));
}
// penstock 56505
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value K_57192 = c[0]; Value i_57193 = c[1]; Value T4_57194 = c[2]; 
Value g_57195 = ({ const Value t125860 = K_57192; ({ const Value t125861[] = {Value(0.45), get(T4_57194, NM(200), SITE(84841))}; invoke(t125860, NM(356), SITE(84842), t125861, uint32_t(2)); }); }); Value P14_57196 = f92(K_57192, T4_57194, made(SHAPE(1195), {g_57195, Value((less(({ const Value t125862 = T4_57194; ({ const Value t125863[] = {Value(1.0)}; invoke(t125862, NM(108), SITE(84843), t125863, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_57197 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_57198 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_57199 = ({ const Value t125866 = get(({ Value t125864 = get(K_57192, NM(351), SITE(84844)); element(t125864, get(K_57192, NM(352), SITE(84845))); }), NM(2707), SITE(84846)); truthy(t125866) ? t125866 : get(({ Value t125865 = get(K_57192, NM(351), SITE(84847)); element(t125865, get(K_57192, NM(354), SITE(84848))); }), NM(2707), SITE(84849)); });
(void)({ const Value t125867 = ups_57197; ({ const Value t125868[] = {Value(function(w9116, "", 2, {hill2_57198, i_57193, ups_57197}, 2))}; invoke(t125867, NM(12), SITE(84850), t125868, uint32_t(1)); }); });
(void)({ const Value t125869 = P14_57196; ({ const Value t125870[] = {hill2_57198, ({ const Value t125871[] = {K_57192, get(i_57193, NM(88), SITE(84851)), (truthy(R3_57199) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__434, undefined, t125871, uint32_t(4)); })}; invoke(t125869, NM(211), SITE(84852), t125870, uint32_t(2)); }); });
(void)({ const Value t125872 = P14_57196; ({ const Value t125873[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t125872, NM(218), SITE(84853), t125873, uint32_t(2)); }); });
(void)({ const Value t125874 = P14_57196; ({ const Value t125875[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t125874, NM(218), SITE(84854), t125875, uint32_t(2)); }); });
if (!truthy(R3_57199)) {
{ double e_57205 = 0.0;
for (; (e_57205 < 26.0); (e_57205 = (e_57205 + 1.0))) {
{
Value u_57206 = ({ const Value t125877[] = {get(i_57193, NM(86), SITE(84855)), Value((80.0 + e_57205))}; call(G.hash_29, undefined, t125877, uint32_t(2)); }); double a2_57207 = (40.0 + (620.0 * num(u_57206))); double b_57208 = (((((a2_57207 < 236.0) ? ((a2_57207 - 10.0) * 0.6) : ((a2_57207 > 450.0) ? (150.0 - ((a2_57207 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t125878[] = {get(i_57193, NM(86), SITE(84856)), Value((110.0 + e_57205))}; call(G.hash_29, undefined, t125878, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_57207 > (130.0 - (b_57208 * 0.2))) || (b_57208 < ((a2_57207 * 0.55) - 14.0)))) {
(void)({ const Value t125879 = P14_57196; ({ const Value t125880[] = {Value(a2_57207), Value(b_57208), Value((15.0 + (7.0 * num(({ const Value t125881[] = {get(i_57193, NM(86), SITE(84857)), Value((140.0 + e_57205))}; call(G.hash_29, undefined, t125881, uint32_t(2)); }))))), TX(92), Value(e_57205)}; invoke(t125879, NM(229), SITE(84858), t125880, uint32_t(5)); }); });
}
}
} }
}
for (Walk t125882(listed({Value(0.0), Value(7.0)})); t125882.next();) { Value d_57209 = t125882.now();
{
(void)({ const Value t125883 = P14_57196; ({ const Value t125884[] = {listed({listed({listed({d_57209, Value(8.0)}), listed({add(Value(34.0), d_57209), Value(44.0)}), listed({add(Value(60.0), d_57209), Value(92.0)}), listed({add(Value(106.0), d_57209), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_57196, NM(200), SITE(84859))))))}; invoke(t125883, NM(213), SITE(84860), t125884, uint32_t(3)); }); });
(void)({ const Value t125885 = P14_57196; ({ const Value t125886[] = {listed({listed({listed({Value((num(d_57209) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_57209), Value(44.0)}), listed({add(Value(59.0), d_57209), Value(92.0)}), listed({add(Value(105.0), d_57209), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t125885, NM(213), SITE(84861), t125886, uint32_t(3)); }); });
}
}
for (Walk t125887(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t125887.next();) { const Value t125888 = listOf(t125887.now()); Value a2_57210 = element(t125888, 0.0); Value b_57211 = element(t125888, 1.0);
(void)({ const Value t125889 = P14_57196; ({ const Value t125890[] = {Value((num(a2_57210) - 3.0)), Value((num(b_57211) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t125889, NM(212), SITE(84862), t125890, uint32_t(5)); }); });
}
(void)({ const Value t125891 = P14_57196; ({ const Value t125892[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t125891, NM(212), SITE(84863), t125892, uint32_t(5)); }); });
(void)({ const Value t125893 = P14_57196; ({ const Value t125894[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t125893, NM(133), SITE(84864), t125894, uint32_t(8)); }); });
(void)({ const Value t125895 = P14_57196; ({ const Value t125896[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_57193, NM(86), SITE(84865)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t125895, NM(222), SITE(84866), t125896, uint32_t(10)); }); });
(void)({ const Value t125897 = P14_57196; ({ const Value t125898[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t125897, NM(212), SITE(84867), t125898, uint32_t(5)); }); });
(void)({ const Value t125899 = P14_57196; ({ const Value t125900[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_57196, NM(205), SITE(84868)), Value(1.0)}; invoke(t125899, NM(213), SITE(84869), t125900, uint32_t(3)); }); });
return undefined;
}
// vintage 57998
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_57993 = c[0]; Value q2_57994 = c[1]; Value T4_57995 = c[2]; 
Value P14_57996 = f92(K_57993, T4_57995, undefined);
(void)({ const Value t127709 = P14_57996; ({ const Value t127710[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t127709, NM(213), SITE(86031), t127710, uint32_t(3)); }); });
double u_57997 = ((std::sin(num(({ double t127711 = (num(get(K_57993, NM(105), SITE(86032))) * 0.12); add(Value(t127711), get(q2_57994, NM(92), SITE(86033))); }))) + 1.0) / 2.0); double a2_57998 = ((-9.0) + (5.6 * u_57997)); double b_57999 = ((u_57997 < 0.53) ? (0.3 + ((2.9 * u_57997) / 0.53)) : (3.2 + ((1.2 * (u_57997 - 0.53)) / 0.47)));
(void)({ const Value t127712 = P14_57996; ({ const Value t127713[] = {Value((a2_57998 - 0.7)), Value((b_57999 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t127712, NM(212), SITE(86034), t127713, uint32_t(5)); }); });
(void)({ const Value t127714 = P14_57996; ({ const Value t127715[] = {Value((a2_57998 - 0.6)), Value((b_57999 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t127714, NM(212), SITE(86035), t127715, uint32_t(6)); }); });
(void)({ const Value t127716 = P14_57996; ({ const Value t127717[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t127716, NM(212), SITE(86036), t127717, uint32_t(5)); }); });
for (Walk t127718(listed({Value(0.7), Value(2.5)})); t127718.next();) { Value e_58000 = t127718.now();
(void)({ const Value t127719 = P14_57996; ({ const Value t127720[] = {e_58000, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t127719, NM(215), SITE(86037), t127720, uint32_t(4)); }); });
}
{ double e_58001 = 0.0;
for (; (e_58001 < 3.0); (e_58001 = (e_58001 + 1.0))) {
{
(void)({ const Value t127722 = P14_57996; ({ const Value t127723[] = {Value((0.1 + (e_58001 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t127722, NM(223), SITE(86038), t127723, uint32_t(5)); }); });
(void)({ const Value t127724 = P14_57996; ({ const Value t127725[] = {Value((0.57 + (e_58001 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_58001) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t127724, NM(216), SITE(86039), t127725, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t127726[] = {K_57993}; call(G.out4_1694, undefined, t127726, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t127727[] = {K_57993, q2_57994, Value(4.0), made(SHAPE(1505), {TX(615), Value((-1.0)), TX(62), TX(6881)})}; call(G.one3_1697, undefined, t127727, uint32_t(4)); });
(void)({ const Value t127728[] = {K_57993, q2_57994, Value(5.4), made(SHAPE(1506), {Value((-1.0)), TX(62), TX(6882), Value(2.0), TX(6138)}), Value(1.0)}; call(G.one3_1697, undefined, t127728, uint32_t(5)); });
(void)({ const Value t127729[] = {K_57993, q2_57994, Value((-1.4)), made(SHAPE(3), {TX(949), Value(1.0)}), Value(2.0)}; call(G.one3_1697, undefined, t127729, uint32_t(5)); });
return undefined;
}
// stick 58847
Value w9373(const Call& c) { (void)c;     Value x02_58358 = c[0]; Value y02_58359 = c[1]; Value x12_58360 = c[2]; Value y12_58361 = c[3]; Value w0_58362 = c[4]; Value t128531 = c[5]; if (t128531.undef()) t128531 = w0_58362; Value w1_58363 = t128531; 
double d_58364 = ({ const double t128533 = ({ double t128532 = (num(x12_58360) - num(x02_58358)); Jhypot(t128532, (num(y12_58361) - num(y02_58359))); }); truthy(t128533) ? t128533 : 1.0; }); double a2_58365 = ((-(num(y12_58361) - num(y02_58359))) / d_58364); double b_58366 = ((num(x12_58360) - num(x02_58358)) / d_58364);
return listed({listed({add(x02_58358, Value((a2_58365 * num(w0_58362)))), add(y02_58359, Value((b_58366 * num(w0_58362))))}), listed({add(x12_58360, Value((a2_58365 * num(w1_58363)))), add(y12_58361, Value((b_58366 * num(w1_58363))))}), listed({Value((num(x12_58360) - (a2_58365 * num(w1_58363)))), Value((num(y12_58361) - (b_58366 * num(w1_58363))))}), listed({Value((num(x02_58358) - (a2_58365 * num(w0_58362)))), Value((num(y02_58359) - (b_58366 * num(w0_58362))))})});
}
// verse 60146
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value K_59008 = c[0]; Value q2_59009 = c[1]; Value T4_59010 = c[2]; 
Value l_59011 = ({ Value t130510 = G.VERSE_1774; element(t130510, ({ Value t130509 = get(q2_59009, NM(92), SITE(87766)); Jmod(num(t130509), num(lengthOf(G.VERSE_1774, SITE(87767)))); })); }); double dir_59012 = 1.0;
{ double j_59013 = 0.0;
for (; (j_59013 < 5.0); (j_59013 = (j_59013 + 1.0))) {
{
Value X_59014 = ({ Value t130512 = get(q2_59009, NM(64), SITE(87768)); add(t130512, Value(((dir_59012 * j_59013) * 17.0))); }); const Value t130515 = listOf(({ const Value t130513 = T4_59010; ({ const Value t130514[] = {X_59014}; invoke(t130513, NM(6), SITE(87769), t130514, uint32_t(1)); }); })); Value x_59015 = element(t130515, 0.0); Value y_59016 = element(t130515, 1.0); Value P14_59017 = ({ const Value t130516[] = {K_59008, x_59015, y_59016, get(T4_59010, NM(200), SITE(87770)), get(T4_59010, NM(205), SITE(87771))}; call(G.pen4_1730, undefined, t130516, uint32_t(5)); }); double w_59018 = Jmax(1.5, (num(lengthOf(element(l_59011, j_59013), SITE(87772))) * 0.22));
if ((less(x_59015, Value((num(get(get(K_59008, NM(212), SITE(87773)), NM(0), SITE(87774))) - 60.0)), 0) || less(x_59015, add(get(K_59008, NM(272), SITE(87775)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t130517[] = {K_59008, P14_59017, Value(0.0), Value(1.6)}; call(G.post_1773, undefined, t130517, uint32_t(4)); });
(void)({ const Value t130518 = P14_59017; ({ const Value t130519[] = {Value(((-w_59018) / 2.0)), Value(1.4), Value(w_59018), Value(0.56), ({ const Value t130520 = T4_59010; ({ const Value t130521[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t130520, NM(143), SITE(87776), t130521, uint32_t(1)); }); })}; invoke(t130518, NM(212), SITE(87777), t130519, uint32_t(5)); }); });
(void)({ const Value t130522 = P14_59017; ({ const Value t130523[] = {element(l_59011, j_59013), Value(0.0), Value(1.57), Value(0.36), ({ const Value t130524 = K_59008; ({ const Value t130525[] = {G.WHITE9_1723, Value((0.5 + (0.45 * num(get(get(K_59008, NM(154), SITE(87778)), NM(231), SITE(87779))))))}; invoke(t130524, NM(198), SITE(87780), t130525, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t130522, NM(60), SITE(87781), t130523, uint32_t(7)); }); });
}
} }
return undefined;
}
// r 61181
Value f9577(Value n3_59452, Value sd_59439, Value key7_59436, Box* i_59444) { Globals& G = *now_; 
return ({ const Value t131359[] = {sd_59439, add(key7_59436, n3_59452), i_59444->v}; call(G.hash_29, undefined, t131359, uint32_t(3)); });
}
Value w9577(const Call& c) { (void)c; const Value sd_59439 = c.fn->held_()[0]; const Value key7_59436 = c.fn->held_()[1]; Box* i_59444 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f9577(c[0], sd_59439, key7_59436, i_59444)); }
// night 61381
Value w9587(const Call& c) { (void)c;     Value e_59471 = c[0]; 
return Value(less(get(e_59471, NM(189), SITE(88303)), Value(0.75), 1));
}
// snowy5 61385
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value e_59475 = c[0]; 
return ({ const bool t131404 = less(get(e_59475, NM(307), SITE(88309)), Value(0.4), 1); !t131404 ? Value(t131404) : ({ const Value t131403[] = {e_59475}; call(G.day4_1838, undefined, t131403, uint32_t(1)); }); });
}
// fall 61386
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value e_59476 = c[0]; 
return ({ const bool t131406 = (less(get(e_59476, NM(308), SITE(88310)), Value(255.0), 1) && less(get(e_59476, NM(308), SITE(88311)), Value(300.0), 0)); !t131406 ? Value(t131406) : ({ const Value t131405[] = {e_59476}; call(G.day4_1838, undefined, t131405, uint32_t(1)); }); });
}
// table5 63890
Value w9799(const Call& c) { (void)c;     Value P14_60613 = c[0]; Value a2_60614 = c[1]; Value t134315 = c[2]; if (t134315.undef()) t134315 = Value(1.8); Value w_60615 = t134315; 
(void)({ const Value t134316 = P14_60613; ({ const Value t134317[] = {a2_60614, Value(0.7), w_60615, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t134316, NM(212), SITE(90067), t134317, uint32_t(5)); }); });
(void)({ const Value t134318 = P14_60613; ({ const Value t134319[] = {listed({listed({listed({add(a2_60614, Value(0.2)), Value(0.0)}), listed({add(a2_60614, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_60614, w_60615)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_60614, w_60615)) - 0.2)), Value(0.7)})})}), get(P14_60613, NM(205), SITE(90068)), Value(1.0)}; invoke(t134318, NM(213), SITE(90069), t134319, uint32_t(3)); }); });
return undefined;
}
// function 64633
Value w9884(const Call& c) { (void)c;   const Value P14_61074 = c.fn->held_()[0]; const double h4_61075 = num(c.fn->held_()[1]); const Value T4_61071 = c.fn->held_()[2]; const double up6_61076 = num(c.fn->held_()[3]);   
(void)({ const Value t135430 = P14_61074; ({ const Value t135431[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_61075))}), listed({Value((-0.2)), Value((0.15 + h4_61075))}), listed({Value((-0.19)), Value((0.27 + h4_61075))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_61071, NM(200), SITE(90763))))))}; invoke(t135430, NM(213), SITE(90764), t135431, uint32_t(3)); }); });
(void)({ const Value t135432 = P14_61074; ({ const Value t135433[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_61075))}), listed({Value((-0.15)), Value((0.09 + h4_61075))}), listed({Value((-0.06)), Value((0.15 + h4_61075))}), listed({Value(0.05), Value(((0.15 + h4_61075) + up6_61076))}), listed({Value(0.1), Value((0.1 + h4_61075))}), listed({Value(0.09), Value((0.01 + h4_61075))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t135432, NM(211), SITE(90765), t135433, uint32_t(2)); }); });
(void)({ const Value t135434 = P14_61074; ({ const Value t135435[] = {listed({listed({Value(0.03), Value(((0.12 + h4_61075) + up6_61076))}), listed({Value(0.05), Value(((0.2 + h4_61075) + up6_61076))}), listed({Value(0.11), Value(((0.2 + h4_61075) + up6_61076))}), listed({Value(0.18), Value(((0.13 + h4_61075) + up6_61076))}), listed({Value(0.1), Value(((0.09 + h4_61075) + up6_61076))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t135434, NM(211), SITE(90766), t135435, uint32_t(2)); }); });
(void)({ const Value t135436 = P14_61074; ({ const Value t135437[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_61075))}), listed({Value(0.04), Value(((0.13 + h4_61075) + up6_61076))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t135436, NM(213), SITE(90767), t135437, uint32_t(3)); }); });
return undefined;
}
// bison 64853
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61209 = c[0]; Value q2_61210 = c[1]; Value T4_61211 = c[2]; 
(void)({ const Value t135761[] = {K_61209, q2_61210, TX(465), Value((5.0 + double(i32((num(({ const Value t135762 = T4_61211; ({ const Value t135763[] = {Value(1.0)}; invoke(t135762, NM(108), SITE(90968), t135763, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1606), {listed({TX(7391), TX(7392)}), TX(7393)})}; call(G.flock_1915, undefined, t135761, uint32_t(6)); });
return undefined;
}
// blowntire 65054
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K_61345 = c[0]; Value q2_61346 = c[1]; Value T4_61347 = c[2]; 
Value P14_61348 = f92(K_61345, T4_61347, undefined);
(void)({ const Value t136140[] = {K_61345, q2_61346, Value(0.0), TX(1943), Value(4.6), ({ Value t136141 = G.PAINT2_1909; element(t136141, Jmod(std::fabs(num(get(q2_61346, NM(92), SITE(91211)))), 7.0)); })}; call(G.lying2_1910, undefined, t136140, uint32_t(6)); });
(void)({ const Value t136142 = P14_61348; ({ const Value t136143[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136142, NM(215), SITE(91212), t136143, uint32_t(4)); }); });
(void)({ const Value t136144 = P14_61348; ({ const Value t136145[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t136144, NM(213), SITE(91213), t136145, uint32_t(3)); }); });
(void)({ const Value t136146[] = {K_61345, q2_61346, Value((-2.6)), made(SHAPE(3), {TX(615), Value(1.0)})}; call(G.one4_1905, undefined, t136146, uint32_t(4)); });
(void)({ const Value t136147[] = {K_61345, q2_61346, Value(5.2), made(SHAPE(3), {TX(49), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t136147, uint32_t(5)); });
return undefined;
}
// function 65404
Value w9969(const Call& c) { (void)c;   const double W8_61568 = num(c.fn->held_()[0]); const double u_61582 = num(c.fn->held_()[1]); const double vx_61570 = num(c.fn->held_()[2]); const double vy_61571 = num(c.fn->held_()[3]);  Value v_61583 = c[0]; 
double a2_61584 = (M_PI * (1.0 - num(v_61583)));
return f9966((std::cos(a2_61584) * W8_61568), (15.0 + (std::sin(a2_61584) * 12.0)), Value(u_61582), vx_61570, vy_61571);
}
// smoke2 66719
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value K_62113 = c[0]; Value P14_62114 = c[1]; Value x_62115 = c[2]; Value y_62116 = c[3]; Value t137742 = c[4]; if (t137742.undef()) t137742 = Value(9.0); Value tall_62117 = t137742; Value t137743 = c[5]; if (t137743.undef()) t137743 = Value(0.22); Value a0_62118 = t137743; 
const Value t137744 = K_62113; needObject(t137744); Value c2_62119 = get(t137744, NM(110), SITE(92068)); double w_62120 = ((-num(get(get(K_62113, NM(102), SITE(92069)), NM(245), SITE(92070)))) * 0.25);
{ double j_62121 = 0.0;
for (; (j_62121 < 9.0); (j_62121 = (j_62121 + 1.0))) {
{
Value u_62122 = ({ Value t137746 = get(K_62113, NM(105), SITE(92071)); f47(t137746, 0.09, j_62121, Value(9.0), undefined); });
(void)({ Value t137757 = ({ const Value t137747 = P14_62114; ({ const Value t137748[] = {({ Value t137750 = add(x_62115, Value((((w_62120 * num(u_62122)) * num(u_62122)) * 2.0))); add(t137750, Value((0.3 * num(({ const Value t137749[] = {Value(j_62121), Value(3.0), Value((num(get(K_62113, NM(105), SITE(92072))) * 0.4))}; call(G.noise_30, undefined, t137749, uint32_t(3)); }))))); })}; invoke(t137747, NM(90), SITE(92073), t137748, uint32_t(1)); }); }); Value t137758 = ({ const Value t137751 = P14_62114; ({ const Value t137752[] = {add(y_62116, Value((num(u_62122) * num(tall_62117))))}; invoke(t137751, NM(207), SITE(92074), t137752, uint32_t(1)); }); }); double t137759 = ({ double t137753 = (0.2 + (num(u_62122) * 1.1)); (t137753 * num(get(P14_62114, NM(200), SITE(92075)))); }); Value t137760 = ({ const Value t137754 = K_62113; ({ const Value t137755[] = {get(get(K_62113, NM(154), SITE(92076)), NM(246), SITE(92077)), G.WHITE10_1986, Value(0.3)}; invoke(t137754, NM(199), SITE(92078), t137755, uint32_t(3)); }); }); double t137761 = ({ double t137756 = (num(a0_62118) * 1.5); (t137756 * (1.0 - num(u_62122))); }); f55(c2_62119, t137757, t137758, t137759, t137760, Value(t137761), Value(j_62121)); });
}
} }
return undefined;
}
// pan 67735
Value w10235(const Call& c) { Globals& G = *now_; (void)c;     Value K_62839 = c[0]; Value i_62840 = c[1]; Value T4_62841 = c[2]; 
const Value t139582 = K_62839; needObject(t139582); Value c2_62842 = get(t139582, NM(110), SITE(93225)); Value PX_62843 = get(t139582, NM(268), SITE(93226)); Value PY_62844 = get(t139582, NM(269), SITE(93227)); Value L2_62845 = get(t139582, NM(154), SITE(93228)); Value y_62846 = ({ const Value t139583 = get(K_62839, NM(63), SITE(93229)); ({ const Value t139584[] = {get(i_62840, NM(64), SITE(93230)), get(i_62840, NM(88), SITE(93231))}; invoke(t139583, NM(6), SITE(93232), t139584, uint32_t(2)); }); });
if (!truthy(({ const Value t139585[] = {K_62839, i_62840, Value((-240.0)), Value(240.0)}; call(G.wide2_2019, undefined, t139585, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t139586 = c2_62842; invoke(t139586, NM(141), SITE(93233), nullptr, uint32_t(0)); });
{ double e_62847 = 0.0;
for (; (e_62847 <= 20.0); (e_62847 = (e_62847 + 1.0))) {
{
double a2_62848 = ({ double t139588 = (e_62847 / 20.0); (t139588 * G.TAU36_1985); });
(void)({ const Value t139589 = c2_62842; const Value t139590 = element(t139589, (truthy(e_62847) ? TX(89) : TX(90))); ({ const Value t139591[] = {({ const Value t139592[] = {add(get(i_62840, NM(64), SITE(93234)), Value((std::cos(a2_62848) * 230.0))), add(get(i_62840, NM(88), SITE(93235)), Value((std::sin(a2_62848) * 70.0)))}; call(PX_62843, undefined, t139592, uint32_t(2)); }), Value((num(({ const Value t139593[] = {Value((num(y_62846) - 0.5)), add(get(i_62840, NM(88), SITE(93236)), Value((std::sin(a2_62848) * 70.0)))}; call(PY_62844, undefined, t139593, uint32_t(2)); })) - 1.0))}; call(t139590, t139589, t139591, uint32_t(2)); }); });
}
} }
(void)({ const Value t139594 = c2_62842; invoke(t139594, NM(146), SITE(93237), nullptr, uint32_t(0)); });
(void)({ const Value t139601 = ({ const Value t139595 = K_62839; ({ const Value t139596[] = {({ const Value t139597 = K_62839; ({ const Value t139598[] = {get(i_62840, NM(88), SITE(93238)), ({ const Value t139599 = L2_62845; ({ const Value t139600[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t139599, NM(237), SITE(93239), t139600, uint32_t(1)); }); })}; invoke(t139597, NM(256), SITE(93240), t139598, uint32_t(2)); }); }), Value(0.92)}; invoke(t139595, NM(198), SITE(93241), t139596, uint32_t(2)); }); }); set(c2_62842, NM(49), t139601, SITE(93242)); t139601; });
(void)({ const Value t139602 = c2_62842; invoke(t139602, NM(143), SITE(93243), nullptr, uint32_t(0)); });
if (less(({ const Value t139603[] = {K_62839}; call(G.green_2028, undefined, t139603, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t139604[] = {K_62839, i_62840, Value((-120.0)), Value(110.0), Value((num(get(i_62840, NM(88), SITE(93244))) - 24.0)), add(get(i_62840, NM(88), SITE(93245)), Value(24.0)), Value((num(y_62846) - 0.4)), Value(0.8)}; call(G.flatWater_2024, undefined, t139604, uint32_t(8)); });
} else {
if ((less(get(get(K_62839, NM(102), SITE(93246)), NM(84), SITE(93247)), Value(27.0), 1) && less(get(L2_62845, NM(231), SITE(93248)), Value(0.5), 1))) {
{
(void)({ const Value t139607 = ({ const Value t139605 = K_62839; ({ const Value t139606[] = {get(L2_62845, NM(246), SITE(93249)), Value(0.5)}; invoke(t139605, NM(198), SITE(93250), t139606, uint32_t(2)); }); }); set(c2_62842, NM(49), t139607, SITE(93251)); t139607; });
{ double e_62849 = 0.0;
for (; (e_62849 < 6.0); (e_62849 = (e_62849 + 1.0))) {
(void)({ const Value t139609 = c2_62842; ({ const Value t139610[] = {({ const Value t139611[] = {Value(({ double t139614 = ({ double t139612 = (num(get(i_62840, NM(64), SITE(93252))) - 160.0); (t139612 + (e_62849 * 60.0)); }); (t139614 + (8.0 * std::sin(({ double t139613 = (num(get(K_62839, NM(105), SITE(93253))) * 0.4); (t139613 + e_62849); })))); })), get(i_62840, NM(88), SITE(93254))}; call(PX_62843, undefined, t139611, uint32_t(2)); }), ({ Value t139616 = add(({ const Value t139615[] = {y_62846, add(get(i_62840, NM(88), SITE(93255)), Value(40.0))}; call(PY_62844, undefined, t139615, uint32_t(2)); }), Value(1.0)); add(t139616, Value(double(i32(e_62849) & i32(1.0)))); }), Value((50.0 * num(get(T4_62841, NM(200), SITE(93256))))), Value(1.2)}; invoke(t139609, NM(243), SITE(93257), t139610, uint32_t(4)); }); });
} }
}
}
}
{ double j_62850 = 0.0;
for (; (j_62850 < 6.0); (j_62850 = (j_62850 + 1.0))) {
(void)({ const Value t139618 = K_62839; ({ const Value t139619[] = {((j_62850 < 4.0) ? TX(7475) : TX(7474)), Value(({ double t139620 = (num(get(i_62840, NM(64), SITE(93258))) - 40.0); (t139620 + (j_62850 * 15.0)); })), get(i_62840, NM(88), SITE(93259)), made(SHAPE(1635), {Value((truthy(double(i32(j_62850) & i32(1.0))) ? 1.0 : (-1.0))), get(K_62839, NM(105), SITE(93260))})}; invoke(t139618, NM(926), SITE(93261), t139619, uint32_t(4)); }); });
} }
return undefined;
}
// function 67816
Value w10242(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_62880 = c.fn->held_()[0]; const double x_62884 = num(c.fn->held_()[1]); const double R3_62885 = num(c.fn->held_()[2]); const Value K_62877 = c.fn->held_()[3];   
return ({ const Value t139772 = P14_62880; ({ const Value t139773[] = {listed({listed({Value((x_62884 - (R3_62885 * 0.1))), Value((R3_62885 * 0.8))}), listed({Value((x_62884 - (R3_62885 * 0.05))), Value((R3_62885 * 1.69))}), listed({Value((x_62884 + (R3_62885 * 0.15))), Value((R3_62885 * 1.68))}), listed({Value((x_62884 + (R3_62885 * 0.1))), Value((R3_62885 * 0.8))})}), ({ const Value t139774 = K_62877; ({ const Value t139775[] = {G.BLACK9_1988, Value(0.9)}; invoke(t139774, NM(198), SITE(93357), t139775, uint32_t(2)); }); }), Value(false)}; invoke(t139772, NM(211), SITE(93358), t139773, uint32_t(3)); }); });
}
// tomatoes 68923
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63347 = c[0]; 
const Value t141160 = S37_63347; needObject(t141160); Value P14_63348 = get(t141160, NM(614), SITE(94302)); Value mat5_63349 = get(t141160, NM(206), SITE(94303));
if (less(({ const Value t141161 = S37_63347; ({ const Value t141162[] = {Value(1.0)}; invoke(t141161, NM(108), SITE(94304), t141162, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t141163[] = {S37_63347, Value(0.0), Value(3.8), Value(2.05), ({ const Value t141164 = S37_63347; ({ const Value t141165[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141164, NM(899), SITE(94305), t141165, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t141163, uint32_t(5)); });
} else {
(void)({ const Value t141166[] = {S37_63347, Value(0.1), ({ const Value t141167 = S37_63347; ({ const Value t141168[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141167, NM(899), SITE(94306), t141168, uint32_t(2)); }); }), made(SHAPE(1668), {G.WHITE11_2038})}; call(G.sunshade_5763, undefined, t141166, uint32_t(4)); });
}
(void)({ const Value t141169[] = {S37_63347, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2046, undefined, t141169, uint32_t(4)); });
(void)({ const Value t141170 = S37_63347; ({ const Value t141171[] = {Value(function(w10334, "", 0, {S37_63347}, 2))}; invoke(t141170, NM(1015), SITE(94307), t141171, uint32_t(1)); }); });
(void)({ const Value t141172[] = {S37_63347, Value(0.3)}; call(G.seller_2055, undefined, t141172, uint32_t(2)); });
(void)({ const Value t141173[] = {S37_63347, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2056, undefined, t141173, uint32_t(2)); });
(void)({ const Value t141174 = S37_63347; ({ const Value t141175[] = {Value(0.0), Value(1.9)}; invoke(t141174, NM(1526), SITE(94308), t141175, uint32_t(2)); }); });
return undefined;
}
// function 69426
Value w10399(const Call& c) { (void)c;   const Value K_63554 = c.fn->held_()[0];  Value q2_63555 = c[0]; 
return ({ const Value t141859 = K_63554; ({ const Value t141860[] = {({ const Value t141861 = K_63554; ({ const Value t141862[] = {({ const Value t141863 = get(K_63554, NM(154), SITE(94711)); ({ const Value t141864[] = {q2_63555}; invoke(t141863, NM(237), SITE(94712), t141864, uint32_t(1)); }); }), get(get(K_63554, NM(154), SITE(94713)), NM(63), SITE(94714)), Value(0.14)}; invoke(t141861, NM(199), SITE(94715), t141862, uint32_t(3)); }); })}; invoke(t141859, NM(198), SITE(94716), t141860, uint32_t(1)); }); });
}
// street2 70434
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_63868 = c[0]; Value i_63869 = c[1]; Value T4_63870 = c[2]; Value w_63871 = c[3]; Value t142414 = c[4]; if (t142414.undef()) t142414 = Value(1.0); Value dir_63872 = t142414; 
Value y_63873 = (truthy(({ const Value t142422 = get(({ const Value t142420 = get(K_63868, NM(101), SITE(95013)); ({ const Value t142421[] = {get(i_63869, NM(64), SITE(95014)), Value(12.0)}; invoke(t142420, NM(6), SITE(95015), t142421, uint32_t(2)); }); }), NM(79), SITE(95016)); !truthy(t142422) ? t142422 : Value(less(get(i_63869, NM(88), SITE(95017)), Value(90.0), 0)); })) ? Value(({ Value t142419 = get(T4_63870, NM(33), SITE(95006)); Jmin(num(t142419), num(({ const Value t142415 = K_63868; ({ const Value t142416[] = {({ const Value t142417 = get(K_63868, NM(101), SITE(95007)); ({ const Value t142418[] = {get(i_63869, NM(64), SITE(95008))}; invoke(t142417, NM(344), SITE(95009), t142418, uint32_t(1)); }); }), get(i_63869, NM(88), SITE(95010))}; invoke(t142415, NM(269), SITE(95011), t142416, uint32_t(2)); }); }))); })) : get(T4_63870, NM(33), SITE(95012))); Value P14_63874 = ({ const Value t142423[] = {K_63868, get(T4_63870, NM(90), SITE(95018)), add(y_63873, Value(1.0)), get(T4_63870, NM(200), SITE(95019)), get(T4_63870, NM(204), SITE(95020)), dir_63872}; call(G.pen5_2078, undefined, t142423, uint32_t(6)); });
if (less(y_63873, Value((num(get(T4_63870, NM(33), SITE(95021))) - 1.0)), 0)) {
(void)({ const Value t142424 = P14_63874; ({ const Value t142425[] = {Value((-num(w_63871))), Value((-7.0)), Value((num(w_63871) * 2.0)), Value(7.05), ({ const Value t142427 = ({ const Value t142426[] = {K_63868}; call(G.near6_2075, undefined, t142426, uint32_t(1)); }); ({ const Value t142428[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t142427, undefined, t142428, uint32_t(1)); }); }), Value(false)}; invoke(t142424, NM(212), SITE(95022), t142425, uint32_t(6)); }); });
}
return P14_63874;
}
// market 70697
Value w10478(const Call& c) { Globals& G = *now_; (void)c;     Value K_64058 = c[0]; Value i_64059 = c[1]; Value T4_64060 = c[2]; 
const Value t143006 = T4_64060; needObject(t143006); Value r_64061 = get(t143006, NM(108), SITE(95388)); Value y_64062 = ({ const Value t143007 = K_64058; ({ const Value t143008[] = {({ const Value t143009[] = {K_64058}; call(G.level_2127, undefined, t143009, uint32_t(1)); }), get(i_64059, NM(88), SITE(95389))}; invoke(t143007, NM(269), SITE(95390), t143008, uint32_t(2)); }); }); const Value t143010 = K_64058; needObject(t143010); Value c2_64063 = get(t143010, NM(110), SITE(95391)); double n3_64064 = 9.0;
{ double j_64065 = 0.0;
for (; (j_64065 < n3_64064); (j_64065 = (j_64065 + 1.0))) {
{
double run9_64066 = ((j_64065 > 6.0) ? (Jmod((Jmod(({ double t143014 = ({ double t143012 = (num(get(K_64058, NM(105), SITE(95392))) * 1.4); (t143012 * (truthy(double(i32(j_64065) & i32(1.0))) ? 1.0 : (-1.0))); }); (t143014 + (70.0 * num(({ const Value t143013[] = {Value(j_64065)}; call(r_64061, undefined, t143013, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_64067 = ((j_64065 > 6.0) ? run9_64066 : ({ double t143016 = ((j_64065 - 3.0) * 8.4); (t143016 + (3.0 * num(({ const Value t143015[] = {Value(j_64065)}; call(r_64061, undefined, t143015, uint32_t(1)); })))); })); double z_64068 = ({ Value t143018 = ({ Value t143017 = get(i_64059, NM(88), SITE(95393)); add(t143017, Value((truthy(double(i32(j_64065) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t143018) - ((j_64065 > 6.0) ? 14.0 : 0.0)); }); double m3_64069 = ({ Value t143019 = get(K_64058, NM(166), SITE(95394)); (num(t143019) / num(add(Value(z_64068), get(K_64058, NM(257), SITE(95395))))); }); Value P14_64070 = ({ const Value t143020[] = {K_64058, ({ const Value t143021 = K_64058; ({ const Value t143022[] = {add(get(i_64059, NM(64), SITE(95396)), Value(a2_64067)), Value(z_64068)}; invoke(t143021, NM(268), SITE(95397), t143022, uint32_t(2)); }); }), ({ Value t143027 = ({ const Value t143023 = K_64058; ({ const Value t143024[] = {({ const Value t143025[] = {K_64058}; call(G.level_2127, undefined, t143025, uint32_t(1)); }), Value(z_64068)}; invoke(t143023, NM(269), SITE(95398), t143024, uint32_t(2)); }); }); add(t143027, Value(((0.7 * std::sin(({ double t143026 = (num(get(K_64058, NM(105), SITE(95399))) * 0.9); (t143026 + j_64065); }))) * 0.5))); }), Value(m3_64069), get(T4_64060, NM(204), SITE(95400)), Value((less(({ const Value t143028[] = {Value((20.0 + j_64065))}; call(r_64061, undefined, t143028, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t143020, uint32_t(6)); }); bool big3_64071 = (less(({ const Value t143029[] = {Value((30.0 + j_64065))}; call(r_64061, undefined, t143029, uint32_t(1)); }), Value(0.42), 0) && (j_64065 < 7.0));
(void)({ const double t143030 = 0.9; set(c2_64063, NM(144), Value(t143030), SITE(95401)); t143030; });
(void)({ const Value t143031[] = {K_64058, ({ const Value t143032 = P14_64070; ({ const Value t143033[] = {Value(0.0)}; invoke(t143032, NM(90), SITE(95402), t143033, uint32_t(1)); }); }), ({ const Value t143034 = P14_64070; ({ const Value t143035[] = {Value(0.0)}; invoke(t143034, NM(207), SITE(95403), t143035, uint32_t(1)); }); }), Value(((big3_64071 ? 11.0 : 6.0) * m3_64069)), Value((0.5 * m3_64069))}; call(G.mirrorOf_2125, undefined, t143031, uint32_t(5)); });
if (big3_64071) {
{
(void)({ const Value t143036 = P14_64070; ({ const Value t143037[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t143038 = T4_64060; ({ const Value t143039[] = {({ Value t143041 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t143041, double(i32((num(({ const Value t143040[] = {Value((40.0 + j_64065))}; call(r_64061, undefined, t143040, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143038, NM(206), SITE(95404), t143039, uint32_t(1)); }); })}; invoke(t143036, NM(461), SITE(95405), t143037, uint32_t(2)); }); });
(void)({ const Value t143042 = P14_64070; ({ const Value t143043[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t143044 = T4_64060; ({ const Value t143045[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t143044, NM(206), SITE(95406), t143045, uint32_t(1)); }); })}; invoke(t143042, NM(212), SITE(95407), t143043, uint32_t(5)); }); });
(void)({ const Value t143046 = P14_64070; ({ const Value t143047[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t143048 = T4_64060; ({ const Value t143049[] = {({ Value t143051 = G.TIN2_2116; element(t143051, double(i32((num(({ const Value t143050[] = {Value((50.0 + j_64065))}; call(r_64061, undefined, t143050, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t143048, NM(206), SITE(95408), t143049, uint32_t(1)); }); })}; invoke(t143046, NM(211), SITE(95409), t143047, uint32_t(2)); }); });
(void)({ const Value t143052 = P14_64070; ({ const Value t143053[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t143054[] = {K_64058, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143054, uint32_t(3)); })}; invoke(t143052, NM(212), SITE(95410), t143053, uint32_t(5)); }); });
(void)({ const Value t143055 = P14_64070; ({ const Value t143056[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t143057 = T4_64060; ({ const Value t143058[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t143057, NM(206), SITE(95411), t143058, uint32_t(1)); }); }), Value(1.0)}; invoke(t143055, NM(213), SITE(95412), t143056, uint32_t(3)); }); });
{ double e_64072 = 0.0;
for (; (e_64072 < 3.0); (e_64072 = (e_64072 + 1.0))) {
(void)({ const Value t143060 = P14_64070; ({ const Value t143061[] = {Value((3.6 + ((e_64072 - 1.0) * 0.5))), Value((6.4 - (e_64072 * 0.7))), Value(0.42), ({ const Value t143062 = T4_64060; ({ const Value t143063[] = {({ Value t143065 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t143065, Jmod(({ double t143064 = j_64065; (t143064 + e_64072); }), 3.0)); })}; invoke(t143062, NM(206), SITE(95413), t143063, uint32_t(1)); }); })}; invoke(t143060, NM(215), SITE(95414), t143061, uint32_t(4)); }); });
} }
if (less(get(T4_64060, NM(200), SITE(95415)), Value(1.4), 1)) {
{
(void)({ const Value t143066 = P14_64070; ({ const Value t143067[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t143068 = K_64058; ({ const Value t143069[] = {G.WHITE12_2068, Value(0.7)}; invoke(t143068, NM(198), SITE(95416), t143069, uint32_t(2)); }); })}; invoke(t143066, NM(461), SITE(95417), t143067, uint32_t(3)); }); });
(void)({ const Value t143072 = ({ const Value t143070 = T4_64060; ({ const Value t143071[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t143070, NM(206), SITE(95418), t143071, uint32_t(1)); }); }); set(c2_64063, NM(49), t143072, SITE(95419)); t143072; });
(void)({ const Value t143073 = P14_64070; ({ const Value t143074[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_64063, NM(49), SITE(95420))}; invoke(t143073, NM(215), SITE(95421), t143074, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t143075[] = {K_64058, P14_64070, Value(0.0), Value(6.4), ({ const Value t143076 = T4_64060; ({ const Value t143077[] = {({ Value t143079 = G.TEAK_2117; element(t143079, double(i32((num(({ const Value t143078[] = {Value((40.0 + j_64065))}; call(r_64061, undefined, t143078, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t143076, NM(206), SITE(95422), t143077, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t143075, uint32_t(5)); });
}
if ((m3_64069 > 1.8)) {
{
{ double e_64075 = 0.0;
for (; (e_64075 < 6.0); (e_64075 = (e_64075 + 1.0))) {
(void)({ const Value t143081 = P14_64070; ({ const Value t143082[] = {Value(((big3_64071 ? 1.3 : (-1.6)) + (e_64075 * 0.42))), Value(((big3_64071 ? 1.35 : 0.62) + (double(i32(e_64075) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t143083 = T4_64060; ({ const Value t143084[] = {({ Value t143086 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t143086, Jmod(({ double t143085 = j_64065; (t143085 + double(i32(e_64075) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t143083, NM(206), SITE(95423), t143084, uint32_t(1)); }); }), Value(false)}; invoke(t143081, NM(215), SITE(95424), t143082, uint32_t(5)); }); });
} }
Value px3_64073 = ({ const Value t143087 = P14_64070; ({ const Value t143088[] = {Value((big3_64071 ? 2.2 : 1.7))}; invoke(t143087, NM(90), SITE(95425), t143088, uint32_t(1)); }); }); Value Q_64074 = ({ const Value t143089[] = {K_64058, px3_64073, ({ const Value t143090 = P14_64070; ({ const Value t143091[] = {Value((big3_64071 ? 1.2 : 0.5))}; invoke(t143090, NM(207), SITE(95426), t143091, uint32_t(1)); }); }), Value(m3_64069), get(T4_64060, NM(204), SITE(95427)), get(P14_64070, NM(96), SITE(95428))}; call(G.pen5_2078, undefined, t143089, uint32_t(6)); });
(void)({ const Value t143092 = Q_64074; ({ const Value t143093[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t143094 = T4_64060; ({ const Value t143095[] = {({ Value t143096 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t143096, Jmod(j_64065, 3.0)); })}; invoke(t143094, NM(206), SITE(95429), t143095, uint32_t(1)); }); })}; invoke(t143092, NM(211), SITE(95430), t143093, uint32_t(2)); }); });
(void)({ const Value t143097 = Q_64074; ({ const Value t143098[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t143099 = T4_64060; ({ const Value t143100[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t143099, NM(206), SITE(95431), t143100, uint32_t(1)); }); })}; invoke(t143097, NM(215), SITE(95432), t143098, uint32_t(4)); }); });
(void)({ const Value t143101[] = {K_64058, px3_64073, ({ const Value t143102 = P14_64070; ({ const Value t143103[] = {Value((big3_64071 ? 1.2 : 0.5))}; invoke(t143102, NM(207), SITE(95433), t143103, uint32_t(1)); }); }), Value(m3_64069), Value(1.1), Value(0.3), Value(z_64068)}; call(G.cone4_2119, undefined, t143101, uint32_t(7)); });
if (!big3_64071) {
(void)({ const Value t143104 = P14_64070; ({ const Value t143105[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t143106 = (num(get(K_64058, NM(105), SITE(95434))) * 2.0); (t143106 + j_64065); })))))})})}), get(T4_64060, NM(204), SITE(95435)), Value(1.0)}; invoke(t143104, NM(213), SITE(95436), t143105, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_64058, NM(154), SITE(95437)), NM(189), SITE(95438)), Value(0.01), 1)) {
(void)({ const Value t143107[] = {K_64058, P14_64070, listed({listed({Value((big3_64071 ? 1.2 : (-2.4))), Value((big3_64071 ? 2.6 : 1.0))})}), (truthy(Jmod(j_64065, 3.0)) ? G.KEROSENE_2115 : get(G.NEON3_2073, NM(25), SITE(95439))), Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t143107, uint32_t(6)); });
}
}
} }
(void)({ y_64062; undefined; });
return undefined;
}
// sail 70865
Value f10488(double a2_64198, double h4_64199, double w_64200, Value P14_64196, Value T4_64185, double m3_64195, Value css11_64188) { Globals& G = *now_; 
(void)({ const Value t143483 = P14_64196; ({ const Value t143484[] = {listed({listed({Value((a2_64198 - (w_64200 * 0.5))), Value(4.0)}), listed({Value((a2_64198 - (w_64200 * 0.62))), Value((h4_64199 * 0.6)), Value((a2_64198 - (w_64200 * 0.3))), Value(h4_64199)}), listed({Value((a2_64198 + (w_64200 * 0.2))), Value((h4_64199 + 1.6))}), listed({Value((a2_64198 + (w_64200 * 0.72))), Value((h4_64199 * 0.55)), Value((a2_64198 + (w_64200 * 0.52))), Value(4.2)})}), ({ const Value t143485 = T4_64185; ({ const Value t143486[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t143485, NM(206), SITE(95699), t143486, uint32_t(1)); }); })}; invoke(t143483, NM(461), SITE(95700), t143484, uint32_t(2)); }); });
if ((m3_64195 > 0.8)) {
(void)({ const Value t143487 = P14_64196; ({ const Value t143488[] = {({ const Value t143489 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t143490[] = {Value(function(w10489, "", 1, {Value(a2_64198), Value(w_64200), Value(h4_64199)}, 2))}; invoke(t143489, NM(41), SITE(95701), t143490, uint32_t(1)); }); }), ({ const Value t143491[] = {G.BLACK11_2070, Value(0.3)}; call(css11_64188, undefined, t143491, uint32_t(2)); }), Value(0.7)}; invoke(t143487, NM(213), SITE(95702), t143488, uint32_t(3)); }); });
}
return undefined;
}
// factory 71056
Value w10503(const Call& c) { Globals& G = *now_; (void)c;     Value K_64328 = c[0]; Value i_64329 = c[1]; Value T4_64330 = c[2]; 
const Value t143914 = T4_64330; needObject(t143914); Value r_64331 = get(t143914, NM(108), SITE(95972)); Value P14_64332 = ({ const Value t143915[] = {K_64328, get(T4_64330, NM(90), SITE(95973)), add(get(T4_64330, NM(33), SITE(95974)), Value(1.0)), get(T4_64330, NM(200), SITE(95975)), get(T4_64330, NM(204), SITE(95976))}; call(G.pen5_2078, undefined, t143915, uint32_t(5)); }); Value q2_64333 = ({ const Value t143916 = T4_64330; ({ const Value t143917[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t143916, NM(206), SITE(95977), t143917, uint32_t(1)); }); }); const Value t143918 = K_64328; needObject(t143918); Value c2_64334 = get(t143918, NM(110), SITE(95978)); Value L2_64335 = get(t143918, NM(154), SITE(95979));
(void)({ const double t143919 = 0.9; set(c2_64334, NM(144), Value(t143919), SITE(95980)); t143919; });
(void)({ const Value t143920 = P14_64332; ({ const Value t143921[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_64333}; invoke(t143920, NM(212), SITE(95981), t143921, uint32_t(5)); }); });
Value l_64336 = Value(array());
{ double e_64337 = 0.0;
for (; (e_64337 < 12.0); (e_64337 = (e_64337 + 1.0))) {
(void)({ const Value t143923 = l_64336; ({ const Value t143924[] = {listed({Value(((-48.0) + (e_64337 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_64337 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_64337 * 8.0))), Value(8.0)})}; invoke(t143923, NM(5), SITE(95982), t143924, uint32_t(3)); }); });
} }
(void)({ const Value t143925 = P14_64332; ({ const Value t143926[] = {({ Arr* t143927 = array(2); spread(t143927, l_64336); t143927->push(listed({Value(48.0), Value(8.0)})); Value{t143927}; }), ({ const Value t143928 = T4_64330; ({ const Value t143929[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t143928, NM(206), SITE(95983), t143929, uint32_t(1)); }); })}; invoke(t143925, NM(211), SITE(95984), t143926, uint32_t(2)); }); });
{ double e_64338 = 0.0;
for (; (e_64338 < 14.0); (e_64338 = (e_64338 + 1.0))) {
(void)({ const Value t143931 = P14_64332; ({ const Value t143932[] = {Value(((-45.0) + (e_64338 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t143933[] = {K_64328, ({ const Value t143934[] = {Value(e_64338)}; call(r_64331, undefined, t143934, uint32_t(1)); })}; call(G.pane3_2077, undefined, t143933, uint32_t(2)); }), Value(false)}; invoke(t143931, NM(212), SITE(95985), t143932, uint32_t(6)); }); });
} }
(void)({ const Value t143935 = P14_64332; ({ const Value t143936[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t143937 = T4_64330; ({ const Value t143938[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t143937, NM(206), SITE(95986), t143938, uint32_t(1)); }); })}; invoke(t143935, NM(212), SITE(95987), t143936, uint32_t(5)); }); });
(void)({ const Value t143939 = P14_64332; ({ const Value t143940[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t143941 = T4_64330; ({ const Value t143942[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t143941, NM(206), SITE(95988), t143942, uint32_t(1)); }); })}; invoke(t143939, NM(212), SITE(95989), t143940, uint32_t(5)); }); });
(void)({ const Value t143943 = P14_64332; ({ const Value t143944[] = {TX(7564), Value(7.0), Value(9.3), Value(2.6), ({ const Value t143945 = K_64328; ({ const Value t143946[] = {G.WHITE12_2068, Value((0.5 + (0.5 * num(get(L2_64335, NM(189), SITE(95990))))))}; invoke(t143945, NM(198), SITE(95991), t143946, uint32_t(2)); }); })}; invoke(t143943, NM(60), SITE(95992), t143944, uint32_t(5)); }); });
if (less(get(L2_64335, NM(189), SITE(95993)), Value(0.01), 1)) {
(void)({ const Value t143947[] = {K_64328, P14_64332, ({ const Value t143948 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t143949[] = {Value(function(w10504, "", 1, {}, 2))}; invoke(t143948, NM(41), SITE(95994), t143949, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t143947, uint32_t(6)); });
}
return undefined;
}
// function 71128
Value w10509(const Call& c) { (void)c;   const Value h4_64379 = c.fn->held_()[0];  Value e_64382 = c[0]; 
return ({ const Value t144083[] = {({ const Value t144084 = h4_64379; ({ const Value t144085[] = {e_64382, add(e_64382, Value(2.0))}; invoke(t144084, NM(197), SITE(96069), t144085, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(96068)), undefined, t144083, uint32_t(2)); });
}
// pupils 71295
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value K_64499 = c[0]; Value q2_64500 = c[1]; Value T4_64501 = c[2]; 
double dir_64502 = (less(({ const Value t144435 = T4_64501; ({ const Value t144436[] = {Value(3.0)}; invoke(t144435, NM(108), SITE(96326), t144436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64503 = (Jmod(({ double t144439 = (num(get(K_64499, NM(105), SITE(96327))) * 2.6); (t144439 + (num(({ const Value t144437 = T4_64501; ({ const Value t144438[] = {Value(1.0)}; invoke(t144437, NM(108), SITE(96328), t144438, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_64504 = (3.0 + double(i32((num(({ const Value t144440 = T4_64501; ({ const Value t144441[] = {Value(2.0)}; invoke(t144440, NM(108), SITE(96329), t144441, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64505 = double(i32((num(({ const Value t144442 = T4_64501; ({ const Value t144443[] = {Value(5.0)}; invoke(t144442, NM(108), SITE(96330), t144443, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_64506 = 0.0;
for (; (j_64506 < n3_64504); (j_64506 = (j_64506 + 1.0))) {
{
Value X_64507 = ({ Value t144447 = ({ Value t144445 = add(get(q2_64500, NM(64), SITE(96331)), Value((dir_64502 * u_64503))); add(t144445, Value((j_64506 * 2.3))); }); add(t144447, Value((0.4 * std::sin(({ double t144446 = (num(get(K_64499, NM(105), SITE(96332))) * 0.4); (t144446 + j_64506); }))))); }); Value z_64508 = ({ Value t144448 = get(q2_64500, NM(88), SITE(96333)); add(t144448, Value((double(i32(j_64506) & i32(1.0)) * 0.5))); });
(void)({ const Value t144449 = K_64499; ({ const Value t144450[] = {made(SHAPE(1679), {TX(1953), X_64507, Value(dir_64502), Value(2.6), Value(1.8), ({ Value t144451 = G.BIKES_2131; element(t144451, Jmod((k_64505 + j_64506), 7.0)); }), TX(7289), Value(u_64503), Value(1.0), Value(1.0)}), z_64508, get(get(K_64499, NM(101), SITE(96334)), NM(344), SITE(96335))}; invoke(t144449, NM(1454), SITE(96336), t144450, uint32_t(3)); }); });
const Value t144453 = listOf(({ const Value t144452[] = {K_64499, X_64507, z_64508}; call(G.foot4_2120, undefined, t144452, uint32_t(3)); })); Value x_64509 = element(t144453, 0.0); Value y_64510 = element(t144453, 1.0); Value m3_64511 = element(t144453, 2.0); Value P14_64512 = ({ const Value t144454[] = {K_64499, x_64509, y_64510, m3_64511, get(T4_64501, NM(205), SITE(96337)), Value(dir_64502)}; call(G.pen5_2078, undefined, t144454, uint32_t(6)); }); double fl_64513 = (0.1 * std::sin(({ double t144455 = (num(get(K_64499, NM(105), SITE(96338))) * 7.0); (t144455 + j_64506); })));
if (less(m3_64511, Value(4.0), 1)) {
{
(void)({ const Value t144456 = P14_64512; ({ const Value t144457[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_64513))}), listed({Value((-0.86)), Value((0.5 + fl_64513))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t144458 = T4_64501; ({ const Value t144459[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t144458, NM(143), SITE(96339), t144459, uint32_t(1)); }); })}; invoke(t144456, NM(211), SITE(96340), t144457, uint32_t(2)); }); });
if ((Jmod(j_64506, 2.0) == 0.0)) {
(void)({ const Value t144460[] = {K_64499, add(x_64509, Value(((0.1 * num(m3_64511)) * dir_64502))), y_64510, m3_64511, Value(1.72), Value(0.24)}; call(G.cone4_2119, undefined, t144460, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// liondance 71655
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_64779 = c[0]; Value q2_64780 = c[1]; Value T4_64781 = c[2]; 
Value P14_64782 = ({ const Value t145173[] = {K_64779, get(T4_64781, NM(0), SITE(96890)), get(T4_64781, NM(33), SITE(96891)), get(T4_64781, NM(200), SITE(96892)), get(T4_64781, NM(205), SITE(96893))}; call(G.pen5_2078, undefined, t145173, uint32_t(5)); }); Value f3_64783 = get(T4_64781, NM(143), SITE(96894)); Value t_64784 = get(K_64779, NM(105), SITE(96895)); double hop2_64785 = (std::fabs(std::sin((num(t_64784) * 2.4))) * 0.3); Value red_64786 = ({ const Value t145174[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_64783, undefined, t145174, uint32_t(1)); }); Value gold_64787 = ({ const Value t145175[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_64783, undefined, t145175, uint32_t(1)); });
for (Walk t145176(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t145176.next();) { Value a2_64789 = t145176.now();
(void)({ const Value t145177 = P14_64782; ({ const Value t145178[] = {listed({listed({listed({a2_64789, Value(0.85)}), listed({add(a2_64789, Value((0.12 * std::sin(({ double t145179 = (num(t_64784) * 7.0); (t145179 + (num(a2_64789) * 5.0)); }))))), Value(0.0)})})}), gold_64787, Value(Jmax(2.0, (0.16 * num(get(T4_64781, NM(200), SITE(96896))))))}; invoke(t145177, NM(213), SITE(96897), t145178, uint32_t(3)); }); });
}
(void)({ const Value t145180 = P14_64782; ({ const Value t145181[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_64785 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_64785)), Value(0.9), Value((1.5 + hop2_64785))}), listed({Value(0.9), Value((0.8 + hop2_64785))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_64786}; invoke(t145180, NM(461), SITE(96898), t145181, uint32_t(2)); }); });
(void)({ const Value t145182 = P14_64782; ({ const Value t145183[] = {({ const Value t145184 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145185[] = {Value(function(w10552, "", 1, {Value(hop2_64785)}, 2))}; invoke(t145184, NM(41), SITE(96899), t145185, uint32_t(1)); }); }), gold_64787, Value(1.4)}; invoke(t145182, NM(213), SITE(96900), t145183, uint32_t(3)); }); });
Value h4_64788 = ({ const Value t145186[] = {K_64779, ({ const Value t145187 = P14_64782; ({ const Value t145188[] = {Value(1.15)}; invoke(t145187, NM(90), SITE(96901), t145188, uint32_t(1)); }); }), ({ const Value t145189 = P14_64782; ({ const Value t145190[] = {Value((1.3 + hop2_64785))}; invoke(t145189, NM(207), SITE(96902), t145190, uint32_t(1)); }); }), get(T4_64781, NM(200), SITE(96903)), get(T4_64781, NM(205), SITE(96904))}; call(G.pen5_2078, undefined, t145186, uint32_t(5)); });
(void)({ const Value t145191 = h4_64788; ({ const Value t145192[] = {Value(0.0), Value(0.15), Value(0.52), red_64786, Value(true)}; invoke(t145191, NM(215), SITE(96905), t145192, uint32_t(5)); }); });
(void)({ const Value t145193 = h4_64788; ({ const Value t145194[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t145195[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_64783, undefined, t145195, uint32_t(1)); }), Value(true)}; invoke(t145193, NM(215), SITE(96906), t145194, uint32_t(5)); }); });
(void)({ const Value t145196 = h4_64788; ({ const Value t145197[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t145198[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_64783, undefined, t145198, uint32_t(1)); })}; invoke(t145196, NM(215), SITE(96907), t145197, uint32_t(4)); }); });
(void)({ const Value t145199 = h4_64788; ({ const Value t145200[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_64784) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_64787}; invoke(t145199, NM(211), SITE(96908), t145200, uint32_t(2)); }); });
(void)({ const Value t145201 = h4_64788; ({ const Value t145202[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_64787, Value(1.6)}; invoke(t145201, NM(213), SITE(96909), t145202, uint32_t(3)); }); });
(void)({ const Value t145203 = K_64779; ({ const Value t145204[] = {add(get(q2_64780, NM(64), SITE(96910)), Value(3.4)), get(q2_64780, NM(88), SITE(96911)), ({ Obj* t145205 = object(3); copyInto(t145205, ({ const Value t145206 = K_64779; ({ const Value t145207[] = {get(q2_64780, NM(92), SITE(96912))}; invoke(t145206, NM(330), SITE(96913), t145207, uint32_t(1)); }); })); t145205->put(NM(95), TX(615)); t145205->put(NM(96), Value(1.0)); Value{t145205}; })}; invoke(t145203, NM(107), SITE(96914), t145204, uint32_t(3)); }); });
(void)({ const Value t145208 = P14_64782; ({ const Value t145209[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_64786}; invoke(t145208, NM(212), SITE(96915), t145209, uint32_t(5)); }); });
{ double e_64791 = 0.0;
for (; (e_64791 < 6.0); (e_64791 = (e_64791 + 1.0))) {
(void)({ const Value t145211 = K_64779; ({ const Value t145212[] = {Value(({ double t145213 = (num(get(q2_64780, NM(64), SITE(96916))) - 3.0); (t145213 - (e_64791 * 0.7)); })), add(get(q2_64780, NM(88), SITE(96917)), Value(0.3)), ({ Obj* t145214 = object(4); copyInto(t145214, ({ const Value t145215 = K_64779; ({ const Value t145216[] = {({ Value t145217 = get(q2_64780, NM(92), SITE(96918)); add(t145217, Value(e_64791)); })}; invoke(t145215, NM(330), SITE(96919), t145216, uint32_t(1)); }); })); t145214->put(NM(117), Value(((Jmod(e_64791, 3.0) == 2.0) ? 0.64 : 1.0))); t145214->put(NM(96), Value(1.0)); t145214->put(NM(95), (truthy(double(i32(e_64791) & i32(1.0))) ? TX(949) : TX(51))); Value{t145214}; })}; invoke(t145211, NM(107), SITE(96920), t145212, uint32_t(3)); }); });
} }
return undefined;
}
// oilpalm 72088
Value w10577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145491[] = {Value(6.0), ({ const Value t145492[] = {G.oilpalm_2154}; call(G.mid3_2103, undefined, t145492, uint32_t(1)); })}; call(G.set6_2086, undefined, t145491, uint32_t(2)); });
}
// plain3 72111
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value X_64921 = c[0]; Value z_64922 = c[1]; Value base9_64923 = c[2]; Value k_64924 = c[3]; Value sd_64925 = c[4]; 
double n3_64926 = ({ double t145528 = (num(({ const Value t145526[] = {sd_64925, k_64924, Value((num(X_64921) / ((num(z_64922) * 0.4) + 220.0)))}; call(G.noise_30, undefined, t145526, uint32_t(3)); })) * 0.7); (t145528 + (num(({ const Value t145527[] = {sd_64925, add(k_64924, Value(40.0)), Value((num(X_64921) / ((num(z_64922) * 0.14) + 60.0)))}; call(G.noise_30, undefined, t145527, uint32_t(3)); })) * 0.3)); }); double r_64927 = (1.06 - Jhypot(num(({ const Value t145529[] = {sd_64925, add(k_64924, Value(100.0)), Value((num(X_64921) / ((num(z_64922) * 0.3) + 800.0)))}; call(G.noise_30, undefined, t145529, uint32_t(3)); })), 0.16));
return Value(({ double t145530 = ((num(base9_64923) - 0.8) + ((Jmin(num(z_64922), 900.0) * 0.004) * n3_64926)); (t145530 + (less(z_64922, Value(5000.0), 0) ? 0.0 : ((less(z_64922, Value(9000.0), 0) ? 90.0 : (less(z_64922, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_64927) * r_64927)) + (0.3 * n3_64926))))); }));
}
// function 73244
Value w10639(const Call& c) { (void)c;   const Value K_65346 = c.fn->held_()[0]; const Value i_65347 = c.fn->held_()[1];  Value X_65365 = c[0]; 
return ({ const Value t146926 = get(K_65346, NM(63), SITE(97907)); ({ const Value t146927[] = {X_65365, get(i_65347, NM(88), SITE(97908))}; invoke(t146926, NM(6), SITE(97909), t146927, uint32_t(2)); }); });
}
// viewstalls 74488
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value K_66038 = c[0]; Value i_66039 = c[1]; Value T4_66040 = c[2]; 
const Value t148699 = T4_66040; needObject(t148699); Value r_66041 = get(t148699, NM(108), SITE(98964)); Value P14_66042 = ({ const Value t148700[] = {K_66038, T4_66040, ({ const Value t148701[] = {T4_66040}; call(G.flip_2189, undefined, t148701, uint32_t(1)); })}; call(G.P02_2186, undefined, t148700, uint32_t(3)); }); Value wood4_66043 = ({ const Value t148702 = T4_66040; ({ const Value t148703[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t148702, NM(206), SITE(98965), t148703, uint32_t(1)); }); });
{ double e_66044 = 0.0;
for (; (e_66044 < 4.0); (e_66044 = (e_66044 + 1.0))) {
{
double a2_66045 = ((-20.0) + (e_66044 * 7.0)); Value q2_66046 = ({ const Value t148705 = T4_66040; ({ const Value t148706[] = {({ Value t148708 = G.STRONG_1989; element(t148708, Jmod(num(({ double t148707 = (e_66044 * 2.0); add(Value(t148707), get(i_66039, NM(86), SITE(98966))); })), 9.0)); })}; invoke(t148705, NM(206), SITE(98967), t148706, uint32_t(1)); }); });
(void)({ const Value t148709 = P14_66042; ({ const Value t148710[] = {listed({listed({listed({Value(a2_66045), Value(0.0)}), listed({Value(a2_66045), Value(2.7)})}), listed({listed({Value((a2_66045 + 5.4)), Value(0.0)}), listed({Value((a2_66045 + 5.4)), Value(2.5)})})}), wood4_66043, Value(Jmax(1.1, (0.14 * num(get(T4_66040, NM(200), SITE(98968))))))}; invoke(t148709, NM(213), SITE(98969), t148710, uint32_t(3)); }); });
(void)({ const Value t148711 = P14_66042; ({ const Value t148712[] = {listed({listed({Value((a2_66045 - 0.5)), Value(2.6)}), listed({Value((a2_66045 - 0.1)), Value(3.1)}), listed({Value((a2_66045 + 5.6)), Value(2.9)}), listed({Value((a2_66045 + 6.0)), Value(2.4)})}), ({ const Value t148713 = T4_66040; ({ const Value t148714[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t148713, NM(206), SITE(98970), t148714, uint32_t(1)); }); })}; invoke(t148711, NM(211), SITE(98971), t148712, uint32_t(2)); }); });
{ double k_66047 = 0.0;
for (; (k_66047 < 5.0); (k_66047 = (k_66047 + 1.0))) {
(void)({ const Value t148716 = P14_66042; ({ const Value t148717[] = {Value(((a2_66045 + 0.3) + k_66047)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t148718 = T4_66040; ({ const Value t148719[] = {({ Value t148722 = G.STRONG_1989; element(t148722, Jmod(num(({ double t148721 = ({ double t148720 = e_66044; (t148720 + k_66047); }); add(Value(t148721), get(i_66039, NM(86), SITE(98972))); })), 9.0)); })}; invoke(t148718, NM(206), SITE(98973), t148719, uint32_t(1)); }); }), Value(less(get(T4_66040, NM(200), SITE(98974)), Value(4.0), 1))}; invoke(t148716, NM(212), SITE(98975), t148717, uint32_t(6)); }); });
} }
(void)({ const Value t148723 = P14_66042; ({ const Value t148724[] = {Value((a2_66045 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_66043}; invoke(t148723, NM(212), SITE(98976), t148724, uint32_t(5)); }); });
{ double k_66048 = 0.0;
for (; (k_66048 < 6.0); (k_66048 = (k_66048 + 1.0))) {
(void)({ const Value t148726 = P14_66042; ({ const Value t148727[] = {listed({listed({Value(((a2_66045 + 0.4) + (k_66048 * 0.8))), Value(0.9)}), listed({Value(((a2_66045 + 0.5) + (k_66048 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t148728[] = {Value(({ double t148729 = k_66048; (t148729 + (e_66044 * 7.0)); }))}; call(r_66041, undefined, t148728, uint32_t(1)); })))))}), listed({Value(((a2_66045 + 0.8) + (k_66048 * 0.8))), Value(0.9)})}), ({ const Value t148730 = T4_66040; ({ const Value t148731[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t148730, NM(206), SITE(98977), t148731, uint32_t(1)); }); }), Value(false)}; invoke(t148726, NM(211), SITE(98978), t148727, uint32_t(3)); }); });
} }
if (less(({ const Value t148732[] = {K_66038, ({ Value t148733 = get(i_66039, NM(86), SITE(98979)); add(t148733, Value(e_66044)); })}; call(G.day10_1981, undefined, t148732, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t148734 = K_66038; ({ const Value t148735[] = {({ Value t148736 = get(i_66039, NM(64), SITE(98980)); add(t148736, Value((num(get(P14_66042, NM(96), SITE(98981))) * (a2_66045 + 2.6)))); }), Value((num(get(i_66039, NM(88), SITE(98982))) - 0.8)), ({ Obj* t148737 = object(3); copyInto(t148737, ({ const Value t148738 = K_66038; ({ const Value t148739[] = {({ Value t148740 = get(i_66039, NM(86), SITE(98983)); add(t148740, Value(e_66044)); })}; invoke(t148738, NM(330), SITE(98984), t148739, uint32_t(1)); }); })); t148737->put(NM(95), (truthy(double(i32(e_66044) & i32(1.0))) ? TX(949) : TX(51))); t148737->put(NM(96), Value((truthy(double(i32(e_66044) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148737}; })}; invoke(t148734, NM(107), SITE(98985), t148735, uint32_t(3)); }); });
}
(void)({ q2_66046; undefined; });
}
} }
(void)({ const Value t148741 = P14_66042; ({ const Value t148742[] = {({ Arr* t148743 = array(3); t148743->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t148743->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t148743, ({ const Value t148744 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t148745[] = {Value(function(w10728, "", 1, {}, 2))}; invoke(t148744, NM(41), SITE(98986), t148745, uint32_t(1)); }); })); Value{t148743}; }), ({ const Value t148746 = T4_66040; ({ const Value t148747[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t148746, NM(206), SITE(98987), t148747, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66040, NM(200), SITE(98988))))))}; invoke(t148741, NM(213), SITE(98989), t148742, uint32_t(3)); }); });
(void)({ const Value t148748 = P14_66042; ({ const Value t148749[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t148750 = T4_66040; ({ const Value t148751[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t148750, NM(206), SITE(98990), t148751, uint32_t(1)); }); })}; invoke(t148748, NM(212), SITE(98991), t148749, uint32_t(5)); }); });
(void)({ const Value t148752 = P14_66042; ({ const Value t148753[] = {TX(7621), Value(21.5), Value(2.3), Value(0.9), ({ const Value t148754 = K_66038; ({ const Value t148755[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t148754, NM(198), SITE(98992), t148755, uint32_t(2)); }); })}; invoke(t148752, NM(60), SITE(98993), t148753, uint32_t(5)); }); });
(void)({ const Value t148756 = P14_66042; ({ const Value t148757[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_66043, Value(1.4)}; invoke(t148756, NM(213), SITE(98994), t148757, uint32_t(3)); }); });
if (less(({ const Value t148758[] = {K_66038, get(i_66039, NM(86), SITE(98995))}; call(G.day10_1981, undefined, t148758, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t148759 = K_66038; ({ const Value t148760[] = {({ Value t148761 = get(i_66039, NM(64), SITE(98996)); add(t148761, Value((num(get(P14_66042, NM(96), SITE(98997))) * 12.0))); }), Value((num(get(i_66039, NM(88), SITE(98998))) - 0.6)), ({ Obj* t148762 = object(3); copyInto(t148762, ({ const Value t148763 = K_66038; ({ const Value t148764[] = {add(get(i_66039, NM(86), SITE(98999)), Value(11.0))}; invoke(t148763, NM(330), SITE(99000), t148764, uint32_t(1)); }); })); t148762->put(NM(10), TX(614)); t148762->put(NM(96), get(P14_66042, NM(96), SITE(99001))); Value{t148762}; })}; invoke(t148759, NM(107), SITE(99002), t148760, uint32_t(3)); }); });
(void)({ const Value t148765 = K_66038; ({ const Value t148766[] = {({ Value t148767 = get(i_66039, NM(64), SITE(99003)); add(t148767, Value((num(get(P14_66042, NM(96), SITE(99004))) * 13.4))); }), Value((num(get(i_66039, NM(88), SITE(99005))) - 0.6)), ({ Obj* t148768 = object(2); copyInto(t148768, ({ const Value t148769 = K_66038; ({ const Value t148770[] = {add(get(i_66039, NM(86), SITE(99006)), Value(12.0))}; invoke(t148769, NM(330), SITE(99007), t148770, uint32_t(1)); }); })); t148768->put(NM(96), get(P14_66042, NM(96), SITE(99008))); Value{t148768}; })}; invoke(t148765, NM(107), SITE(99009), t148766, uint32_t(3)); }); });
}
}
return undefined;
}
// stalls 76857
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_66896 = c[0]; Value t150999 = c[1]; if (t150999.undef()) t150999 = Value(0.9); Value free4_66897 = t150999; 
return f2594(K_66896, made(SHAPE(1711), {Value(47.0), Value(7.3), free4_66897, Value((less(free4_66897, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w10920, "kinds", 1, {}, 2)), (equal(get(({ Value t151002 = get(K_66896, NM(351), SITE(100326)); element(t151002, get(({ const Value t151000 = get(K_66896, NM(101), SITE(100327)); ({ const Value t151001[] = {get(K_66896, NM(64), SITE(100328))}; invoke(t151000, NM(66), SITE(100329), t151001, uint32_t(1)); }); }), NM(68), SITE(100330))); }), NM(70), SITE(100331)), TX(7654)) ? G.DRAWK_2269 : G.draw3_2258)}));
}
// species 77237
Value w10967(const Call& c) { (void)c;     Value r_67094 = c[0]; 
return (less(r_67094, Value(0.44), 0) ? listed({TX(7673), Value(13.0), Value(25.0)}) : (less(r_67094, Value(0.6), 0) ? listed({TX(7674), Value(11.0), Value(18.0)}) : (less(r_67094, Value(0.74), 0) ? listed({TX(7672), Value(8.0), Value(14.0)}) : (less(r_67094, Value(0.86), 0) ? listed({TX(1026), Value(2.6), Value(5.0)}) : (less(r_67094, Value(0.94), 0) ? listed({TX(7034), Value(8.0), Value(14.0)}) : listed({TX(7675), Value(1.2), Value(2.6)}))))));
}
// dolphins 79477
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value K_68024 = c[0]; Value q2_68025 = c[1]; Value T4_68026 = c[2]; 
{ double j_68027 = 0.0;
for (; (j_68027 < 4.0); (j_68027 = (j_68027 + 1.0))) {
{
Value t0_68028 = ({ Value t154137 = ({ double t154136 = (num(get(K_68024, NM(105), SITE(102110))) * 0.3); add(Value(t154136), ({ const Value t154134 = T4_68026; ({ const Value t154135[] = {Value(j_68027)}; invoke(t154134, NM(108), SITE(102111), t154135, uint32_t(1)); }); })); }); add(t154137, Value((j_68027 * 0.11))); }); double t_68029 = Jmod(num(t0_68028), 1.0); Value X_68030 = ({ Value t154140 = ({ Value t154139 = get(q2_68025, NM(64), SITE(102112)); add(t154139, element(({ const Value t154138[] = {Value((std::floor(num(t0_68028)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2348, undefined, t154138, uint32_t(3)); }), 0.0)); }); add(t154140, Value((j_68027 * 4.0))); }); Value z_68031 = ({ Value t154141 = get(q2_68025, NM(88), SITE(102113)); add(t154141, Value((j_68027 * 3.0))); }); double m3_68032 = ({ Value t154142 = get(K_68024, NM(166), SITE(102114)); (num(t154142) / num(add(z_68031, get(K_68024, NM(257), SITE(102115))))); }); double u_68033 = (t_68029 / 0.34);
if ((u_68033 > 1.0)) {
{
continue;
}
}
double h4_68034 = ((std::sin((M_PI * u_68033)) * 1.5) - 0.4); double a2_68035 = (std::cos((M_PI * u_68033)) * 0.7); const Value t154143 = K_68024; needObject(t154143); Value c2_68036 = get(t154143, NM(110), SITE(102116));
Value x_68037 = ({ const Value t154144 = K_68024; ({ const Value t154145[] = {add(X_68030, Value((u_68033 * 4.0))), z_68031}; invoke(t154144, NM(268), SITE(102117), t154145, uint32_t(2)); }); }); Value y02_68038 = ({ const Value t154146 = K_68024; ({ const Value t154147[] = {Value(0.0), z_68031}; invoke(t154146, NM(269), SITE(102118), t154147, uint32_t(2)); }); });
(void)({ const Value t154148 = c2_68036; invoke(t154148, NM(54), SITE(102119), nullptr, uint32_t(0)); });
(void)({ const Value t154149 = c2_68036; invoke(t154149, NM(141), SITE(102120), nullptr, uint32_t(0)); });
(void)({ const Value t154150 = c2_68036; ({ const Value t154151[] = {Value((num(x_68037) - (5.0 * m3_68032))), Value((num(y02_68038) - (5.0 * m3_68032))), Value((10.0 * m3_68032)), Value((5.0 * m3_68032))}; invoke(t154150, NM(235), SITE(102121), t154151, uint32_t(4)); }); });
(void)({ const Value t154152 = c2_68036; invoke(t154152, NM(262), SITE(102122), nullptr, uint32_t(0)); });
(void)({ const Value t154153 = c2_68036; ({ const Value t154154[] = {x_68037, Value((num(y02_68038) - (h4_68034 * m3_68032)))}; invoke(t154153, NM(165), SITE(102123), t154154, uint32_t(2)); }); });
(void)({ const Value t154155 = c2_68036; ({ const Value t154156[] = {Value((-a2_68035))}; invoke(t154155, NM(531), SITE(102124), t154156, uint32_t(1)); }); });
Value P14_68039 = ({ const Value t154157[] = {K_68024, Value(0.0), Value(0.0), Value((m3_68032 * 1.15)), get(T4_68026, NM(205), SITE(102125))}; call(G.pen5_2078, undefined, t154157, uint32_t(5)); });
(void)({ const double t154158 = 0.8; set(c2_68036, NM(144), Value(t154158), SITE(102126)); t154158; });
(void)({ const Value t154159 = P14_68039; ({ const Value t154160[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t154161 = T4_68026; ({ const Value t154162[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t154161, NM(143), SITE(102127), t154162, uint32_t(1)); }); })}; invoke(t154159, NM(461), SITE(102128), t154160, uint32_t(2)); }); });
(void)({ const Value t154163 = c2_68036; invoke(t154163, NM(61), SITE(102129), nullptr, uint32_t(0)); });
(void)({ Value t154167 = get(K_68024, NM(110), SITE(102133)); ({ const Value t154166 = ({ const Value t154164 = K_68024; ({ const Value t154165[] = {G.WHITE15_2304, Value(((0.5 * num(get(get(K_68024, NM(154), SITE(102130)), NM(231), SITE(102131)))) * (1.0 - (std::fabs((u_68033 - 0.5)) * 1.4))))}; invoke(t154164, NM(198), SITE(102132), t154165, uint32_t(2)); }); }); set(t154167, NM(49), t154166, SITE(102134)); t154166; }); });
(void)({ const Value t154168 = get(K_68024, NM(110), SITE(102135)); ({ const Value t154169[] = {Value((num(x_68037) - (1.2 * m3_68032))), Value((num(y02_68038) - 1.0)), Value((2.4 * m3_68032)), Value(1.4)}; invoke(t154168, NM(243), SITE(102136), t154169, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 80146
Value f11180(Value n3_68424, Value i_68414) { Globals& G = *now_; 
return ({ const Value t155303[] = {get(i_68414, NM(86), SITE(102945)), n3_68424}; call(G.hash_29, undefined, t155303, uint32_t(2)); });
}
Value w11180(const Call& c) { (void)c; const Value i_68414 = c.fn->held_()[0]; return Value(f11180(c[0], i_68414)); }
// function 81144
Value w11236(const Call& c) { (void)c;     Value __68755 = c[0]; Value e_68756 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_68756) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_68756) * 1.46))), Value(5.7)})});
}
// towngate 81263
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68823 = c[0]; Value i_68824 = c[1]; Value T4_68825 = c[2]; 
Value P14_68826 = ({ const Value t156351[] = {K_68823, i_68824, T4_68825}; call(G.PT3_2380, undefined, t156351, uint32_t(3)); }); Value mat5_68827 = ({ const Value t156352[] = {K_68823}; call(G.near6_2075, undefined, t156352, uint32_t(1)); }); Value st4_68828 = ({ const Value t156353[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_68827, undefined, t156353, uint32_t(1)); });
for (Walk t156354(listed({Value((-1.0)), Value(1.0)})); t156354.next();) { Value d_68829 = t156354.now();
{
(void)({ const Value t156355 = P14_68826; ({ const Value t156356[] = {Value((less(d_68829, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_68828}; invoke(t156355, NM(212), SITE(103505), t156356, uint32_t(5)); }); });
double x_68830 = (num(d_68829) * 3.4);
(void)({ const Value t156357 = P14_68826; ({ const Value t156358[] = {Value((x_68830 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_68828}; invoke(t156357, NM(212), SITE(103506), t156358, uint32_t(5)); }); });
(void)({ const Value t156359 = P14_68826; ({ const Value t156360[] = {Value((x_68830 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_68828}; invoke(t156359, NM(212), SITE(103507), t156360, uint32_t(5)); }); });
(void)({ const Value t156361 = P14_68826; ({ const Value t156362[] = {Value((x_68830 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_68828}; invoke(t156361, NM(212), SITE(103508), t156362, uint32_t(5)); }); });
(void)({ const Value t156363 = P14_68826; ({ const Value t156364[] = {listed({listed({Value((x_68830 - 1.4)), Value(6.3)}), listed({Value(x_68830), Value(8.2)}), listed({Value((x_68830 + 1.4)), Value(6.3)})}), st4_68828}; invoke(t156363, NM(211), SITE(103509), t156364, uint32_t(2)); }); });
(void)({ const Value t156365 = P14_68826; ({ const Value t156366[] = {Value(x_68830), Value(8.7), Value(0.55), st4_68828}; invoke(t156365, NM(215), SITE(103510), t156366, uint32_t(4)); }); });
(void)({ const Value t156367 = P14_68826; ({ const Value t156368[] = {listed({listed({Value((x_68830 - 0.3)), Value(9.1)}), listed({Value((x_68830 - 0.2)), Value(9.6)}), listed({Value(x_68830), Value(9.3)}), listed({Value((x_68830 + 0.2)), Value(9.6)}), listed({Value((x_68830 + 0.3)), Value(9.1)})}), st4_68828}; invoke(t156367, NM(211), SITE(103511), t156368, uint32_t(2)); }); });
(void)({ const Value t156369 = P14_68826; ({ const Value t156370[] = {Value((less(d_68829, Value(0.0), 1) ? (x_68830 + 0.5) : (x_68830 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t156371[] = {K_68823, Value(0.1)}; call(G.dark2_2381, undefined, t156371, uint32_t(2)); }), Value(false)}; invoke(t156369, NM(212), SITE(103512), t156370, uint32_t(6)); }); });
}
}
for (Walk t156372(listed({Value((-14.0)), Value(13.6)})); t156372.next();) { Value x_68831 = t156372.now();
(void)({ double t156374 = double(i32(num(add(get(i_68824, NM(86), SITE(103513)), x_68831))) & i32(1023.0)); f2823(K_68823, P14_68826, x_68831, Value(8.0), Value(t156374), ({ const Value t156373[] = {G.LEAF2_2375}; call(mat5_68827, undefined, t156373, uint32_t(1)); }), TX(2043)); });
}
(void)({ Value t156376 = get(i_68824, NM(86), SITE(103514)); f2823(K_68823, P14_68826, Value(19.0), Value(10.0), t156376, ({ const Value t156375[] = {G.OAK_2376}; call(mat5_68827, undefined, t156375, uint32_t(1)); }), TX(2034)); });
(void)({ const Value t156377[] = {K_68823, P14_68826, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156377, uint32_t(6)); });
return undefined;
}
// pirateship 81708
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_69149 = c[0]; Value i_69150 = c[1]; Value T4_69151 = c[2]; 
const Value t157399 = T4_69151; needObject(t157399); Value mat5_69152 = get(t157399, NM(206), SITE(104059)); Value r_69153 = get(t157399, NM(108), SITE(104060)); const Value t157403 = listOf(({ const Value t157400[] = {({ Value t157402 = get(K_69149, NM(105), SITE(104061)); add(t157402, Value((num(({ const Value t157401[] = {Value(1.0)}; call(r_69153, undefined, t157401, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2348, undefined, t157400, uint32_t(3)); })); Value u_69154 = element(t157403, 0.0); Value dir_69155 = element(t157403, 1.0); Value P14_69156 = ({ const Value t157404[] = {K_69149, ({ const Value t157405 = K_69149; ({ const Value t157406[] = {add(get(i_69150, NM(64), SITE(104062)), u_69154), get(i_69150, NM(88), SITE(104063))}; invoke(t157405, NM(268), SITE(104064), t157406, uint32_t(2)); }); }), ({ const Value t157407 = K_69149; ({ const Value t157408[] = {Value((0.15 * std::sin((num(get(K_69149, NM(105), SITE(104065))) * 0.6)))), get(i_69150, NM(88), SITE(104066))}; invoke(t157407, NM(269), SITE(104067), t157408, uint32_t(2)); }); }), get(T4_69151, NM(200), SITE(104068)), get(T4_69151, NM(204), SITE(104069)), dir_69155}; call(G.pen5_2078, undefined, t157404, uint32_t(6)); }); Value h4_69157 = ({ const Value t157409[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_69152, undefined, t157409, uint32_t(1)); }); Value g_69158 = ({ const Value t157410[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_69152, undefined, t157410, uint32_t(1)); });
(void)({ const Value t157411 = P14_69156; ({ const Value t157412[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_69157}; invoke(t157411, NM(461), SITE(104070), t157412, uint32_t(2)); }); });
(void)({ const Value t157413 = P14_69156; ({ const Value t157414[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_69158, Value(Jmax(1.2, (0.5 * num(get(P14_69156, NM(200), SITE(104071))))))}; invoke(t157413, NM(213), SITE(104072), t157414, uint32_t(3)); }); });
{ double e_69159 = 0.0;
for (; (e_69159 < 7.0); (e_69159 = (e_69159 + 1.0))) {
(void)({ const Value t157416 = P14_69156; ({ const Value t157417[] = {Value(((-10.0) + (e_69159 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t157418[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_69152, undefined, t157418, uint32_t(1)); })}; invoke(t157416, NM(212), SITE(104073), t157417, uint32_t(5)); }); });
} }
for (Walk t157419(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t157419.next();) { const Value t157420 = listOf(t157419.now()); Value x_69160 = element(t157420, 0.0); Value H6_69161 = element(t157420, 1.0);
{
(void)({ const Value t157421 = P14_69156; ({ const Value t157422[] = {listed({listed({listed({x_69160, Value(5.0)}), listed({x_69160, H6_69161})})}), h4_69157, Value(Jmax(1.4, (0.5 * num(get(P14_69156, NM(200), SITE(104074))))))}; invoke(t157421, NM(213), SITE(104075), t157422, uint32_t(3)); }); });
for (Walk t157423(listed({Value(0.42), Value(0.7)})); t157423.next();) { Value y_69163 = t157423.now();
{
double w_69164 = (less(y_69163, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t157424 = P14_69156; ({ const Value t157425[] = {listed({listed({Value((num(x_69160) - w_69164)), Value((num(H6_69161) * num(y_69163)))}), listed({Value((num(x_69160) - (w_69164 * 0.8))), Value((num(H6_69161) * num(add(y_69163, Value(0.22)))))}), listed({add(x_69160, Value((w_69164 * 0.8))), Value((num(H6_69161) * num(add(y_69163, Value(0.22)))))}), listed({add(x_69160, Value(w_69164)), Value((num(H6_69161) * num(y_69163)))}), listed({add(x_69160, Value(0.8)), Value(((num(H6_69161) * num(y_69163)) - 1.4)), Value((num(x_69160) - w_69164)), Value((num(H6_69161) * num(y_69163)))})}), ({ const Value t157426[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_69152, undefined, t157426, uint32_t(1)); })}; invoke(t157424, NM(461), SITE(104076), t157425, uint32_t(2)); }); });
}
}
double s2_69162 = (0.5 * std::sin(num(add(Value((num(get(K_69149, NM(105), SITE(104077))) * 2.0)), x_69160))));
(void)({ const Value t157427 = P14_69156; ({ const Value t157428[] = {listed({listed({x_69160, add(H6_69161, Value(2.0))}), listed({Value((num(x_69160) - 3.6)), add(add(H6_69161, Value(1.6)), Value(s2_69162))}), listed({Value((num(x_69160) - 3.6)), add(add(H6_69161, Value(0.2)), Value(s2_69162))}), listed({x_69160, H6_69161})}), ({ const Value t157429[] = {(less(x_69160, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_69152, undefined, t157429, uint32_t(1)); })}; invoke(t157427, NM(211), SITE(104078), t157428, uint32_t(2)); }); });
}
}
(void)({ const Value t157430 = P14_69156; ({ const Value t157431[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t157432[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_69152, undefined, t157432, uint32_t(1)); }), Value(0.9)}; invoke(t157430, NM(213), SITE(104079), t157431, uint32_t(3)); }); });
{ double e_69165 = 0.0;
for (; (e_69165 < 30.0); (e_69165 = (e_69165 + 1.0))) {
{
double x_69166 = ((-9.0) + (e_69165 * 0.9)); double y_69167 = (23.6 - (Jmod(e_69165, 9.0) * 0.3));
(void)({ const Value t157434 = P14_69156; ({ const Value t157435[] = {listed({listed({Value(x_69166), Value(y_69167)}), listed({Value((x_69166 + 0.3)), Value((y_69167 - 0.9))}), listed({Value((x_69166 + 0.6)), Value(y_69167)})}), ({ const Value t157436[] = {({ Value t157437 = G.LOUD_2413; element(t157437, Jmod(e_69165, 8.0)); })}; call(mat5_69152, undefined, t157436, uint32_t(1)); }), Value(false)}; invoke(t157434, NM(211), SITE(104080), t157435, uint32_t(3)); }); });
}
} }
{ double e_69168 = 0.0;
for (; (e_69168 < 6.0); (e_69168 = (e_69168 + 1.0))) {
(void)({ const Value t157439[] = {K_69149, P14_69156, Value(((-9.0) + (e_69168 * 3.4))), Value(5.4), ({ const Value t157440[] = {({ Value t157442 = G.LOUD_2413; element(t157442, Jmod(num(({ double t157441 = e_69168; add(Value(t157441), get(i_69150, NM(86), SITE(104081))); })), 8.0)); })}; call(mat5_69152, undefined, t157440, uint32_t(1)); }), ({ const Value t157443[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_69152, undefined, t157443, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t157439, uint32_t(7)); });
} }
{ double e_69169 = 0.0;
for (; (e_69169 < 5.0); (e_69169 = (e_69169 + 1.0))) {
{
double z_69170 = ({ Value t157445 = add(get(i_69150, NM(88), SITE(104082)), Value(20.0)); (num(t157445) - (e_69169 * 12.0)); }); double X_69171 = ({ double t157447 = (num(({ Value t157446 = get(i_69150, NM(64), SITE(104083)); add(t157446, Value((num(u_69154) * 0.8))); })) - 50.0); (t157447 + (e_69169 * 26.0)); }); Value Q_69172 = ({ const Value t157448[] = {K_69149, ({ const Value t157449 = K_69149; ({ const Value t157450[] = {Value(X_69171), Value(z_69170)}; invoke(t157449, NM(268), SITE(104084), t157450, uint32_t(2)); }); }), ({ const Value t157451 = K_69149; ({ const Value t157452[] = {Value(0.0), Value(z_69170)}; invoke(t157451, NM(269), SITE(104085), t157452, uint32_t(2)); }); }), Value(({ Value t157453 = get(K_69149, NM(166), SITE(104086)); (num(t157453) / num(add(Value(z_69170), get(K_69149, NM(257), SITE(104087))))); })), get(T4_69151, NM(204), SITE(104088)), dir_69155}; call(G.pen5_2078, undefined, t157448, uint32_t(6)); });
(void)({ const Value t157454[] = {K_69149, Q_69172, Value(0.0), Value(6.4), ({ const Value t157455[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_69152, undefined, t157455, uint32_t(1)); }), made(SHAPE(485), {Value(0.9)})}; call(G.boat2_2302, undefined, t157454, uint32_t(6)); });
(void)({ const Value t157456[] = {K_69149, Q_69172, Value((-0.6)), Value(0.9), ({ const Value t157457[] = {({ Value t157458 = G.SHADE_2311; element(t157458, e_69169); })}; call(mat5_69152, undefined, t157457, uint32_t(1)); }), ({ const Value t157459[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_69152, undefined, t157459, uint32_t(1)); })}; call(G.body_2389, undefined, t157456, uint32_t(6)); });
(void)({ const Value t157460 = Q_69172; ({ const Value t157461[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t157462[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_69152, undefined, t157462, uint32_t(1)); }), Value(0.9)}; invoke(t157460, NM(213), SITE(104089), t157461, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t157463[] = {K_69149}; call(G.day13_2384, undefined, t157463, uint32_t(1)); }))) {
{
double t_69173 = Jmod(num(({ Value t157464 = get(K_69149, NM(105), SITE(104090)); add(t157464, Value(Jmod(num(get(i_69150, NM(86), SITE(104091))), 13.0))); })), 13.0);
if ((t_69173 < 3.0)) {
{ double e_69174 = 0.0;
for (; (e_69174 < 4.0); (e_69174 = (e_69174 + 1.0))) {
(void)({ Value t157472 = get(K_69149, NM(110), SITE(104092)); Value t157473 = ({ const Value t157466 = P14_69156; ({ const Value t157467[] = {Value(((-9.0) + (Jmod(e_69174, 2.0) * 12.0)))}; invoke(t157466, NM(90), SITE(104093), t157467, uint32_t(1)); }); }); Value t157474 = ({ const Value t157468 = P14_69156; ({ const Value t157469[] = {Value(((4.0 + (t_69173 * 1.6)) + e_69174))}; invoke(t157468, NM(207), SITE(104094), t157469, uint32_t(1)); }); }); double t157475 = ((1.6 + (t_69173 * 1.8)) * num(get(P14_69156, NM(200), SITE(104095)))); Value t157476 = ({ const Value t157470 = K_69149; ({ const Value t157471[] = {get(get(K_69149, NM(154), SITE(104096)), NM(246), SITE(104097)), G.WHITE16_2371, Value((0.6 * num(get(get(K_69149, NM(154), SITE(104098)), NM(231), SITE(104099)))))}; invoke(t157470, NM(199), SITE(104100), t157471, uint32_t(3)); }); }); f55(t157472, t157473, t157474, t157475, t157476, Value((0.5 * (1.0 - (t_69173 / 3.0)))), Value(e_69174)); });
} }
}
}
}
(void)({ const Value t157477[] = {K_69149, P14_69156, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t157477, uint32_t(6)); });
return undefined;
}
// bigdish 81955
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_69309 = c[0]; Value i_69310 = c[1]; Value T4_69311 = c[2]; 
Value P14_69312 = ({ const Value t157987[] = {K_69309, T4_69311}; call(G.P04_2379, undefined, t157987, uint32_t(2)); }); const Value t157988 = T4_69311; needObject(t157988); Value mat5_69313 = get(t157988, NM(206), SITE(104337)); Value m3_69314 = get(t157988, NM(200), SITE(104338)); Value w_69315 = ({ const Value t157989[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_69313, undefined, t157989, uint32_t(1)); }); Value g_69316 = ({ const Value t157990[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_69313, undefined, t157990, uint32_t(1)); }); double a2_69317 = (0.5 + (0.24 * std::sin(num(({ double t157991 = (num(get(K_69309, NM(105), SITE(104339))) * 0.01); add(Value(t157991), get(i_69310, NM(86), SITE(104340))); }))))); const Value t157992 = K_69309; needObject(t157992); Value c2_69318 = get(t157992, NM(110), SITE(104341));
(void)({ const Value t157993 = P14_69312; ({ const Value t157994[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t157995[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_69313, undefined, t157995, uint32_t(1)); })}; invoke(t157993, NM(212), SITE(104342), t157994, uint32_t(5)); }); });
(void)({ const Value t157996 = P14_69312; ({ const Value t157997[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t157998[] = {K_69309, Value(0.4)}; call(G.pane3_2077, undefined, t157998, uint32_t(2)); })}; invoke(t157996, NM(212), SITE(104343), t157997, uint32_t(5)); }); });
(void)({ const Value t157999 = P14_69312; ({ const Value t158000[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_69316}; invoke(t157999, NM(211), SITE(104344), t158000, uint32_t(2)); }); });
(void)({ const Value t158001 = c2_69318; invoke(t158001, NM(54), SITE(104345), nullptr, uint32_t(0)); });
(void)({ const Value t158002 = c2_69318; ({ const Value t158003[] = {({ const Value t158004 = P14_69312; ({ const Value t158005[] = {Value(0.0)}; invoke(t158004, NM(90), SITE(104346), t158005, uint32_t(1)); }); }), ({ const Value t158006 = P14_69312; ({ const Value t158007[] = {Value(12.2)}; invoke(t158006, NM(207), SITE(104347), t158007, uint32_t(1)); }); })}; invoke(t158002, NM(165), SITE(104348), t158003, uint32_t(2)); }); });
(void)({ const Value t158008 = c2_69318; ({ const Value t158009[] = {Value((-a2_69317))}; invoke(t158008, NM(531), SITE(104349), t158009, uint32_t(1)); }); });
Value D9_69319 = ({ const Value t158010[] = {K_69309, Value(0.0), Value(0.0), Value((num(m3_69314) * 0.62)), get(T4_69311, NM(204), SITE(104350))}; call(G.pen5_2078, undefined, t158010, uint32_t(5)); });
(void)({ const Value t158011 = D9_69319; ({ const Value t158012[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_69315}; invoke(t158011, NM(461), SITE(104351), t158012, uint32_t(2)); }); });
(void)({ const Value t158013 = D9_69319; ({ const Value t158014[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_69316}; invoke(t158013, NM(461), SITE(104352), t158014, uint32_t(2)); }); });
(void)({ const Value t158015 = D9_69319; ({ const Value t158016[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_69316, Value(1.2)}; invoke(t158015, NM(213), SITE(104353), t158016, uint32_t(3)); }); });
(void)({ const Value t158017 = D9_69319; ({ const Value t158018[] = {Value(0.0), Value(13.0), Value(0.8), w_69315}; invoke(t158017, NM(215), SITE(104354), t158018, uint32_t(4)); }); });
(void)({ const Value t158019 = D9_69319; ({ const Value t158020[] = {({ const Value t158021 = global(NM(136), SITE(104355)); ({ const Value t158022[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11311, "", 2, {}, 2))}; invoke(t158021, NM(80), SITE(104356), t158022, uint32_t(2)); }); }), g_69316, Value(1.0)}; invoke(t158019, NM(213), SITE(104357), t158020, uint32_t(3)); }); });
(void)({ const Value t158023 = c2_69318; invoke(t158023, NM(61), SITE(104358), nullptr, uint32_t(0)); });
(void)({ const Value t158024 = P14_69312; ({ const Value t158025[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_69316, Value(1.0)}; invoke(t158024, NM(213), SITE(104359), t158025, uint32_t(3)); }); });
(void)({ const Value t158026[] = {K_69309, P14_69312, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2372, Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t158026, uint32_t(6)); });
return undefined;
}
// canoes 82128
Value w11332(const Call& c) { Globals& G = *now_; (void)c;     Value K_69439 = c[0]; Value q2_69440 = c[1]; Value T4_69441 = c[2]; 
Value f3_69442 = get(T4_69441, NM(143), SITE(104587)); const Value t158403 = listOf(({ const Value t158402[] = {K_69439, T4_69441, Value(1.1), Value(34.0)}; call(G.pace3_2422, undefined, t158402, uint32_t(4)); })); Value u_69443 = element(t158403, 0.0); Value a2_69444 = element(t158403, 1.0); double dir_69445 = (less(({ const Value t158404 = T4_69441; ({ const Value t158405[] = {Value(1.0)}; invoke(t158404, NM(108), SITE(104588), t158405, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t158406[] = {K_69439, a2_69444, Value(function(w11333, "", 0, {q2_69440, Value(dir_69445), u_69443, K_69439, T4_69441, f3_69442}, 2))}; call(G.faded2_2423, undefined, t158406, uint32_t(3)); });
return undefined;
}
// x 82233
double f11344(double u2_69532, double d_69527) { 
return (u2_69532 * d_69527);
}
// spot2 83755
Value w11470(const Call& c) { (void)c;     Value w_69931 = c[0]; Value s2_69932 = c[1]; 
Value c2_69933 = ({ const Value t159503 = w_69931; ({ const Value t159504[] = {s2_69932}; invoke(t159503, NM(66), SITE(105259), t159504, uint32_t(1)); }); });
return ({ const Value t159512 = ({ const Value t159511 = ({ Value t159506; t159506 = ({ const Value t159507 = get(c2_69933, NM(1271), SITE(105260)); if (t159507.none()) goto L159505; get(t159507, NM(2864), SITE(105261)); }); L159505: t159506; }); truthy(t159511) ? t159511 : ({ Value t159509; t159509 = ({ const Value t159510 = get(c2_69933, NM(823), SITE(105262)); if (t159510.none()) goto L159508; get(t159510, NM(2864), SITE(105263)); }); L159508: t159509; }); }); truthy(t159512) ? t159512 : null; });
}
// step2 84281
Value w11526(const Call& c) { (void)c;     Value q2_70172 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_70172)) / std::log(1.22)) - 0.02))));
}
// orchard 85057
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70672 = c[0]; 
for (Walk t160971(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t160971.next();) { Value x_70673 = t160971.now();
(void)({ const Value t160972 = E2_70672; ({ const Value t160973[] = {x_70673, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_70672, NM(92), SITE(105991)))) & i32(1.0)) * 3.0)))}; invoke(t160972, NM(229), SITE(105992), t160973, uint32_t(5)); }); });
}
(void)({ const Value t160974 = get(E2_70672, NM(614), SITE(105993)); ({ const Value t160975[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t160976 = E2_70672; ({ const Value t160977[] = {G.POST_2559}; invoke(t160976, NM(156), SITE(105994), t160977, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_70672, NM(200), SITE(105995))))))}; invoke(t160974, NM(213), SITE(105996), t160975, uint32_t(3)); }); });
if (less(get(E2_70672, NM(903), SITE(105997)), Value(0.3), 1)) {
{
(void)({ const Value t160978 = E2_70672; ({ const Value t160979[] = {Value(1.0), Value(0.95), made(SHAPE(1746), {TX(780), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t160978, NM(889), SITE(105998), t160979, uint32_t(4)); }); });
(void)({ const Value t160980 = E2_70672; ({ const Value t160981[] = {Value(2.0), Value(2.2), made(SHAPE(1748), {TX(909), TX(242), Value((-1.0)), Value(0.0)})}; invoke(t160980, NM(889), SITE(105999), t160981, uint32_t(3)); }); });
}
}
return undefined;
}
// soft5 87603
Value w11738(const Call& c) { (void)c;     Value K_71025 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_71025, NM(154), SITE(106535)), NM(189), SITE(106536))))));
}
// mixc 88245
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71196 = c[0]; Value b_71197 = c[1]; Value t_71198 = c[2]; 
return listed({({ const Value t162102[] = {element(a2_71196, 0.0), element(b_71197, 0.0), t_71198}; call(G.mix_26, undefined, t162102, uint32_t(3)); }), ({ const Value t162103[] = {element(a2_71196, 1.0), element(b_71197, 1.0), t_71198}; call(G.mix_26, undefined, t162103, uint32_t(3)); }), ({ const Value t162104[] = {element(a2_71196, 2.0), element(b_71197, 2.0), t_71198}; call(G.mix_26, undefined, t162104, uint32_t(3)); })});
}
// pickOf 88790
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value i_71445 = c[0]; Value l_71446 = c[1]; Value t162845 = c[2]; if (t162845.undef()) t162845 = Value(0.0); Value n3_71447 = t162845; 
return element(l_71446, std::floor(({ Value t162848 = ({ const Value t162846[] = {({ const Value t162847 = get(i_71445, NM(86), SITE(107192)); truthy(t162847) ? t162847 : Value(1.0); }), add(Value(8800.0), n3_71447)}; call(G.hash_29, undefined, t162846, uint32_t(2)); }); (num(t162848) * num(lengthOf(l_71446, SITE(107193)))); })));
}
// deepdish 89634
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_71745 = c[0]; Value i_71746 = c[1]; Value T4_71747 = c[2]; 
Value P14_71748 = ({ const Value t163667[] = {K_71745, i_71746, T4_71747}; call(G.begin2_2736, undefined, t163667, uint32_t(3)); }); Value mat5_71749 = ({ const Value t163668[] = {K_71745, T4_71747}; call(G.matOf_2753, undefined, t163668, uint32_t(2)); }); double R3_71750 = 95.0; const Value t163669 = K_71745; needObject(t163669); Value c2_71751 = get(t163669, NM(110), SITE(107658)); Value L2_71752 = get(t163669, NM(154), SITE(107659));
(void)({ const Value t163670 = c2_71751; invoke(t163670, NM(141), SITE(107660), nullptr, uint32_t(0)); });
(void)({ const Value t163671 = c2_71751; ({ const Value t163672[] = {({ const Value t163673 = P14_71748; ({ const Value t163674[] = {Value(0.0)}; invoke(t163673, NM(90), SITE(107661), t163674, uint32_t(1)); }); }), ({ const Value t163675 = P14_71748; ({ const Value t163676[] = {Value(6.0)}; invoke(t163675, NM(207), SITE(107662), t163676, uint32_t(1)); }); }), Value(((R3_71750 * 1.12) * num(get(P14_71748, NM(200), SITE(107663))))), Value((14.0 * num(get(P14_71748, NM(200), SITE(107664))))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t163671, NM(142), SITE(107665), t163672, uint32_t(7)); }); });
(void)({ const Value t163678 = ({ const Value t163677[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_71749, undefined, t163677, uint32_t(1)); }); set(c2_71751, NM(49), t163678, SITE(107666)); t163678; });
(void)({ const Value t163679 = c2_71751; invoke(t163679, NM(143), SITE(107667), nullptr, uint32_t(0)); });
(void)({ const Value t163680 = c2_71751; invoke(t163680, NM(145), SITE(107668), nullptr, uint32_t(0)); });
(void)({ const Value t163681 = c2_71751; invoke(t163681, NM(141), SITE(107669), nullptr, uint32_t(0)); });
(void)({ const Value t163682 = c2_71751; ({ const Value t163683[] = {({ const Value t163684 = P14_71748; ({ const Value t163685[] = {Value(0.0)}; invoke(t163684, NM(90), SITE(107670), t163685, uint32_t(1)); }); }), ({ const Value t163686 = P14_71748; ({ const Value t163687[] = {Value(7.0)}; invoke(t163686, NM(207), SITE(107671), t163687, uint32_t(1)); }); }), Value((R3_71750 * num(get(P14_71748, NM(200), SITE(107672))))), Value((10.5 * num(get(P14_71748, NM(200), SITE(107673))))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t163682, NM(142), SITE(107674), t163683, uint32_t(7)); }); });
(void)({ const Value t163689 = ({ const Value t163688[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_71749, undefined, t163688, uint32_t(1)); }); set(c2_71751, NM(49), t163689, SITE(107675)); t163689; });
(void)({ const Value t163690 = c2_71751; invoke(t163690, NM(143), SITE(107676), nullptr, uint32_t(0)); });
(void)({ const Value t163691 = c2_71751; invoke(t163691, NM(145), SITE(107677), nullptr, uint32_t(0)); });
(void)({ const Value t163692 = c2_71751; invoke(t163692, NM(54), SITE(107678), nullptr, uint32_t(0)); });
(void)({ const Value t163693 = c2_71751; invoke(t163693, NM(262), SITE(107679), nullptr, uint32_t(0)); });
(void)({ const Value t163694 = c2_71751; const Value t163696 = get(t163694, NM(163), SITE(107680)); const double t163697 = (num(t163696) * 0.5); set(t163694, NM(163), Value(t163697), SITE(107681)); t163697; });
{ double e_71753 = 1.0;
for (; (e_71753 < 6.0); (e_71753 = (e_71753 + 1.0))) {
{
(void)({ const Value t163699 = c2_71751; invoke(t163699, NM(141), SITE(107682), nullptr, uint32_t(0)); });
(void)({ const Value t163700 = c2_71751; ({ const Value t163701[] = {({ const Value t163702 = P14_71748; ({ const Value t163703[] = {Value(0.0)}; invoke(t163702, NM(90), SITE(107683), t163703, uint32_t(1)); }); }), ({ const Value t163704 = P14_71748; ({ const Value t163705[] = {Value((7.0 - (e_71753 * 1.1)))}; invoke(t163704, NM(207), SITE(107684), t163705, uint32_t(1)); }); }), Value(({ double t163706 = (R3_71750 * num(get(P14_71748, NM(200), SITE(107685)))); (t163706 * (1.0 - (e_71753 * 0.17))); })), Value(({ double t163707 = (10.5 * num(get(P14_71748, NM(200), SITE(107686)))); (t163707 * (1.0 - (e_71753 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t163700, NM(142), SITE(107687), t163701, uint32_t(7)); }); });
(void)({ const Value t163708 = c2_71751; invoke(t163708, NM(145), SITE(107688), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t163709 = P14_71748; ({ const Value t163710[] = {({ const Value t163711 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t163712[] = {Value(function(w11876, "", 1, {Value(R3_71750)}, 2))}; invoke(t163711, NM(41), SITE(107689), t163712, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t163709, NM(213), SITE(107690), t163710, uint32_t(3)); }); });
(void)({ const Value t163713 = c2_71751; invoke(t163713, NM(61), SITE(107691), nullptr, uint32_t(0)); });
for (Walk t163714(listed({Value(((-R3_71750) * 1.1)), Value((R3_71750 * 1.1)), Value(14.0)})); t163714.next();) { Value x_71755 = t163714.now();
(void)({ const Value t163715 = P14_71748; ({ const Value t163716[] = {f3262(P14_71748, x_71755, 3.0, 1.2, Value((equal(x_71755, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t163715, NM(213), SITE(107692), t163716, uint32_t(3)); }); });
}
(void)({ const Value t163717 = P14_71748; ({ const Value t163718[] = {listed({listed({listed({Value(((-R3_71750) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_71750 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t163717, NM(213), SITE(107693), t163718, uint32_t(3)); }); });
(void)({ const Value t163719 = P14_71748; ({ const Value t163720[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t163721[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_71749, undefined, t163721, uint32_t(1)); })}; invoke(t163719, NM(211), SITE(107694), t163720, uint32_t(2)); }); });
for (Walk t163722(listed({Value(((-R3_71750) * 1.1)), Value(14.0), Value((R3_71750 * 1.1))})); t163722.next();) { Value x_71756 = t163722.now();
(void)({ const Value t163723[] = {K_71745, P14_71748, x_71756, Value((equal(x_71756, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_71756}; call(G.blinker_2754, undefined, t163723, uint32_t(7)); });
}
(void)({ L2_71752; undefined; });
return undefined;
}
// function 89830
Value w11893(const Call& c) { (void)c;   const Value A3_71878 = c.fn->held_()[0]; const Value B12_71879 = c.fn->held_()[1];  Value __71884 = c[0]; Value e_71885 = c[1]; 
return f11892(Value((num(e_71885) / 16.0)), A3_71878, B12_71879);
}
// ume 90508
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value d_72174 = c[0]; 
return ({ const Value t164727[] = {d_72174, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2793, undefined, t164727, uint32_t(5)); });
}
// ajisai 90814
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72478 = c[0]; 
return ({ const Value t165250[] = {({ Arr* t165251 = array(2); t165251->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t165251, ({ const Value t165255 = ({ Arr* t165252 = array(1); spread(t165252, ({ const Value t165254 = ({ const Value t165253[] = {Value(6.0)}; call(global(NM(136), SITE(108515)), undefined, t165253, uint32_t(1)); }); invoke(t165254, NM(421), SITE(108516), nullptr, uint32_t(0)); })); Value{t165252}; }); ({ const Value t165256[] = {Value(function(w12004, "", 1, {s2_72478}, 2))}; invoke(t165255, NM(41), SITE(108517), t165256, uint32_t(1)); }); })); Value{t165251}; })}; call(G.many3_2088, undefined, t165250, uint32_t(1)); });
}
// function 94942
Value w12239(const Call& c) { (void)c;     Value p_73964 = c[0]; 
return (equal(lengthOf(p_73964, SITE(110362)), Value(4.0)) ? p_73964 : p_73964);
}
// trafficlight 95712
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value K_74544 = c[0]; Value q2_74545 = c[1]; Value T4_74546 = c[2]; 
(void)({ Value t170586 = ({ const Value t170585[] = {K_74544, T4_74546}; call(G.at7_2945, undefined, t170585, uint32_t(2)); }); f3476(K_74544, t170586, 0.0, 0.0, get(q2_74545, NM(92), SITE(111348))); });
return undefined;
}
// alp 96205
Value w12377(const Call& c) { Globals& G = *now_; (void)c;     Value X_74768 = c[0]; Value z_74769 = c[1]; Value base9_74770 = c[2]; Value k_74771 = c[3]; Value sd_74772 = c[4]; 
Value n3_74773 = ({ const Value t170966[] = {sd_74772, k_74771, X_74768, Value(((num(z_74769) * 0.42) + 230.0)), Value(((num(z_74769) * 0.15) + 70.0)), Value(((num(z_74769) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170966, uint32_t(6)); }); double off3_74774 = Jmax(0.0, (num(z_74769) - 38.0)); Value open10_74775 = ({ const Value t170967[] = {z_74769, Value(function(w12378, "", 1, {sd_74772, X_74768}, 2))}; call(G.softly2_3008, undefined, t170967, uint32_t(2)); }); Value r_74776 = ({ const Value t170968[] = {sd_74772, add(k_74771, Value(100.0)), X_74768, Value(((num(z_74769) * 0.24) + 420.0))}; call(G.ribs2_2995, undefined, t170968, uint32_t(4)); });
if (less(z_74769, Value(60.0), 0)) {
return Value((num(base9_74770) - ((off3_74774 * 0.3) * num(open10_74775))));
}
Value hill2_74777 = add(base9_74770, Value(((Jmin(off3_74774, 1000.0) * 0.5) * ({ double t170969 = (0.45 + (0.8 * num(r_74776))); (t170969 + (0.3 * num(n3_74773))); })))); double out8_74778 = (less(z_74769, Value(1500.0), 0) ? (num(base9_74770) - (Jmin((off3_74774 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_74773))))) : ({ double t170972 = ({ double t170971 = ({ double t170970 = (num(base9_74770) - 260.0); (t170970 + (640.0 * num(r_74776))); }); (t170971 + (less(z_74769, Value(5000.0), 1) ? (260.0 * num(r_74776)) : 0.0)); }); (t170972 + (less(z_74769, Value(12000.0), 1) ? (500.0 * num(r_74776)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t170973[] = {hill2_74777, Value(out8_74778), open10_74775}; call(G.mix_26, undefined, t170973, uint32_t(3)); }))));
}
// species 96744
Value w12393(const Call& c) { (void)c;     Value r_74796 = c[0]; 
return (less(r_74796, Value(0.56), 0) ? listed({TX(2314), Value(13.0), Value(26.0)}) : (less(r_74796, Value(0.8), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74796, Value(0.9), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : listed({TX(2340), Value(3.0), Value(5.0)}))));
}
// spot 96969
Value w12409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74855 = c[0]; Value o_74856 = c[1]; Value t171155 = c[2]; if (t171155.undef()) t171155 = Value(0.0); Value u_74857 = t171155; Value H6_74858 = c[3]; 
Value p_74859 = ({ const Value t171156 = self; ({ const Value t171157[] = {s2_74855, G.P10_3026}; invoke(t171156, NM(6), SITE(111643), t171157, uint32_t(2)); }); });
return listed({({ Value t171158 = get(p_74859, NM(0), SITE(111644)); add(t171158, Value((std::cos(num(get(p_74859, NM(75), SITE(111645)))) * num(o_74856)))); }), add(({ const Value t171159 = H6_74858; !t171159.none() ? t171159 : get(p_74859, NM(33), SITE(111646)); }), u_74857), ({ Value t171160 = get(p_74859, NM(88), SITE(111647)); add(t171160, Value((std::sin(num(get(p_74859, NM(75), SITE(111648)))) * num(o_74856)))); })});
}
// conc 99123
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_75699 = c[0]; Value a2_75700 = c[1]; Value b_75701 = c[2]; 
{ Value X_75702 = a2_75700;
for (; ({ Value t172449 = X_75702; less(t172449, Value((num(b_75701) - 0.1)), 0); }); (void)(X_75702 = add(X_75702, Value(10.0)))) {
{
double i_75703 = Jround((num(X_75702) / 10.0)); Value p_75704 = ((less(X_75702, Value(140.0), 0) || (std::fabs(({ Value t172450 = X_75702; (num(t172450) - num(get(K_75699, NM(255), SITE(112559)))); })) < 90.0)) ? Value(double(i32(i_75703) & i32(1.0))) : Value((Jmod(i_75703, 5.0) == 0.0))); Value c2_75705 = (truthy(p_75704) ? ({ const Value t172451[] = {({ Value t172453 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t172453, double(i32((num(({ const Value t172452[] = {Value(77.0), Value(i_75703), add(get(K_75699, NM(64), SITE(112560)), Value(2.0))}; call(G.hash_29, undefined, t172452, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim5_3127, undefined, t172451, uint32_t(2)); }) : ({ const Value t172454[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim5_3127, undefined, t172454, uint32_t(2)); }));
(void)({ const Value t172455 = K_75699; ({ const Value t172456[] = {X_75702, Value(Jmin(num(b_75701), num(add(X_75702, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t172457[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim5_3127, undefined, t172457, uint32_t(2)); })}; invoke(t172455, NM(317), SITE(112561), t172456, uint32_t(6)); }); });
(void)({ const Value t172458 = K_75699; ({ const Value t172459[] = {X_75702, Value(Jmin(num(b_75701), num(add(X_75702, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_75705}; invoke(t172458, NM(317), SITE(112562), t172459, uint32_t(6)); }); });
(void)({ const Value t172460 = K_75699; ({ const Value t172461[] = {X_75702, Value(Jmin(num(b_75701), num(add(X_75702, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t172462[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim5_3127, undefined, t172462, uint32_t(2)); })}; invoke(t172460, NM(397), SITE(112563), t172461, uint32_t(7)); }); });
(void)({ const Value t172463 = K_75699; ({ const Value t172464[] = {X_75702, Value(Jmin(num(b_75701), num(add(X_75702, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t172465[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim5_3127, undefined, t172465, uint32_t(2)); })}; invoke(t172463, NM(317), SITE(112564), t172464, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 101166
Value w12819(const Call& c) { (void)c;   const Value h4_76955 = c.fn->held_()[0];  Value s2_76976 = c[0]; 
return Value((less(s2_76976, add(get(h4_76955, NM(75), SITE(114075)), Value(24.0)), 1) && less(s2_76976, Value((num(get(h4_76955, NM(76), SITE(114076))) - 24.0)), 0)));
}
// function 101169
Value w12820(const Call& c) { (void)c;   const Value o_76967 = c.fn->held_()[0]; const double e_76971 = num(c.fn->held_()[1]);  Value f3_76977 = c[0]; 
return Value((num(({ const Value t174940[] = {f3_76977}; call(o_76967, undefined, t174940, uint32_t(1)); })) - e_76971));
}
// crowd 101465
Value w12895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77283 = c[0]; Value b_77284 = c[1]; 
Value w_77285 = get(get(self, NM(1283), SITE(114468)), NM(30), SITE(114469)); Value q2_77286 = get(self, NM(529), SITE(114470)); Value sd_77287 = ({ const Value t175361 = get(q2_77286, NM(86), SITE(114471)); truthy(t175361) ? t175361 : Value(1.0); }); double gap3_77288 = (equal(get(q2_77286, NM(9), SITE(114473)), TX(2091)) ? 46.0 : (equal(get(q2_77286, NM(9), SITE(114472)), TX(174)) ? 26.0 : 17.0));
{ Box* i_77289 = box(Value(0.0));
for (bool t175362 = false;; t175362 = true) { if (t175362) { i_77289 = box(i_77289->v); (i_77289->v = Value((num(i_77289->v) + 1.0)));
 } if (!less(i_77289->v, Value(12.0), 0)) break;
(void)({ const Value t175363 = get(self, NM(840), SITE(114474)); ({ const Value t175364[] = {add(TX(8265), i_77289->v), made(SHAPE(1873), {add(TX(8265), i_77289->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w12896, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_77289), 0)}, 2)), TX(662)})}; invoke(t175363, NM(162), SITE(114475), t175364, uint32_t(2)); }); });
} }
for (Walk t175365(listed({Value((-1.0)), Value(1.0)})); t175365.next();) { Value side7_77291 = t175365.now();
{ Box* i_77292 = box(Value(std::ceil((num(add(a2_77283, Value(30.0))) / gap3_77288))));
for (bool t175366 = false;; t175366 = true) { if (t175366) { i_77292 = box(i_77292->v); (i_77292->v = Value((num(i_77292->v) + 1.0)));
 } if (!({ double t175367 = (num(i_77292->v) * gap3_77288); (t175367 < (num(b_77284) - 30.0)); })) break;
{

if (less(f12897(0.0, sd_77287, side7_77291, i_77292), Value(0.3), 1)) {
continue;
}
double n3_77294 = (less(f12897(1.0, sd_77287, side7_77291, i_77292), Value(0.3), 0) ? 1.0 : (less(f12897(1.0, sd_77287, side7_77291, i_77292), Value(0.8), 0) ? 2.0 : 3.0)); double s0_77295 = (num(({ Value t175368 = i_77292->v; add(t175368, Value((0.8 * num(f12897(2.0, sd_77287, side7_77291, i_77292))))); })) * gap3_77288); double z0_77296 = (truthy(({ const bool t175370 = less(side7_77291, Value(0.0), 0); !t175370 ? Value(t175370) : get(({ const Value t175369[] = {w_77285, q2_77286, side7_77291}; call(G.linesOf_3205, undefined, t175369, uint32_t(3)); }), NM(1591), SITE(114476)); })) ? (less(f12897(3.0, sd_77287, side7_77291, i_77292), Value(0.5), 0) ? (41.4 + (5.4 * num(f12897(3.0, sd_77287, side7_77291, i_77292)))) : (50.2 + (1.6 * num(f12897(3.0, sd_77287, side7_77291, i_77292))))) : (42.0 + (9.0 * num(f12897(3.0, sd_77287, side7_77291, i_77292)))));
if (truthy(({ const Value t175373 = ({ const Value t175371 = get(q2_77286, NM(1039), SITE(114477)); !truthy(t175371) ? t175371 : Value((less(Value(s0_77295), add(get(q2_77286, NM(64), SITE(114478)), Value(40.0)), 0) || (s0_77295 > (num(get(q2_77286, NM(65), SITE(114479))) - 40.0)))); }); truthy(t175373) ? t175373 : lengthOf(({ const Value t175372[] = {w_77285, Value((s0_77295 - 3.0)), Value((s0_77295 + 3.0))}; call(G.locksNear_2485, undefined, t175372, uint32_t(3)); }), SITE(114480)); }))) {
continue;
}
{ double e_77298 = 0.0;
for (; (e_77298 < n3_77294); (e_77298 = (e_77298 + 1.0))) {
{
double s2_77299 = (s0_77295 + (e_77298 * 0.95)); double k_77300 = std::floor((s2_77299 / G.CHUNK_3188)); Value d_77301 = ({ const Value t175375 = get(self, NM(840), SITE(114481)); ({ const Value t175376[] = {add(TX(8265), Value(std::floor((12.0 * num(f12897((4.0 + e_77298), sd_77287, side7_77291, i_77292))))))}; invoke(t175375, NM(159), SITE(114482), t175376, uint32_t(1)); }); });
Value l_77302 = ({ const Value t175377 = get(self, NM(889), SITE(114483)); ({ const Value t175378[] = {Value(k_77300)}; invoke(t175377, NM(159), SITE(114484), t175378, uint32_t(1)); }); });
if (!truthy(l_77302)) {
(void)({ const Value t175379 = get(self, NM(889), SITE(114485)); ({ const Value t175380[] = {Value(k_77300), (l_77302 = Value(array()))}; invoke(t175379, NM(162), SITE(114486), t175380, uint32_t(2)); }); });
}
(void)({ const Value t175381 = l_77302; ({ const Value t175382[] = {made(SHAPE(1872), {d_77301, Value(s2_77299), Value((z0_77296 + (0.5 * double(i32(e_77298) & i32(1.0))))), add(({ const Value t175383 = w_77285; ({ const Value t175384[] = {Value(s2_77299)}; invoke(t175383, NM(344), SITE(114487), t175384, uint32_t(1)); }); }), Value(0.1)), side7_77291, Value((double(i32(e_77298) & i32(1.0)) == 1.0))})}; invoke(t175381, NM(5), SITE(114488), t175382, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// hull3 102167
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value q2_77612 = c[0]; 
Value p_77613 = ({ const Value t175826[] = {get(q2_77612, NM(584), SITE(114850))}; call(G.ccw_3226, undefined, t175826, uint32_t(1)); });
return (truthy(({ const Value t175827[] = {p_77613}; call(G.convex_3227, undefined, t175827, uint32_t(1)); })) ? p_77613 : listed({listed({get(q2_77612, NM(304), SITE(114851)), get(q2_77612, NM(611), SITE(114852))}), listed({get(q2_77612, NM(610), SITE(114853)), get(q2_77612, NM(611), SITE(114854))}), listed({get(q2_77612, NM(610), SITE(114855)), get(q2_77612, NM(612), SITE(114856))}), listed({get(q2_77612, NM(304), SITE(114857)), get(q2_77612, NM(612), SITE(114858))})}));
}
// hintOf 102688
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value what_77675 = c[0]; 
return ({ const Value t175956 = element(G.HINT_3056, what_77675); truthy(t175956) ? t175956 : Value(object()); });
}
// florida 104159
Value w13041(const Call& c) { (void)c;     Value R3_77881 = c[0]; 
return (truthy(get(R3_77881, NM(1548), SITE(115213))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 104785
Value w13140(const Call& c) { (void)c;     Value v_78284 = c[0]; Value i2_78285 = c[1]; 
return add(v_78284, Value((num(i2_78285) * 7.0)));
}
// o 105072
Value w13212(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_78573 = c.fn->held_()[0]; const Value side7_78556 = c.fn->held_()[1];  Value p_78584 = c[0]; 
double u_78585 = 0.0;
for (Walk t177944(to_78573); t177944.next();) { Value i_78586 = t177944.now();
(void)(u_78585 = ({ double t177950 = u_78585; Jmax(t177950, (1.0 - num(({ const Value t177945[] = {Value((({ Value t177949 = get(p_78584, NM(64), SITE(116575)); less(t177949, get(i_78586, NM(64), SITE(116576)), 0); }) ? ({ Value t177946 = get(i_78586, NM(64), SITE(116569)); (num(t177946) - num(get(p_78584, NM(64), SITE(116570)))); }) : (({ Value t177948 = get(p_78584, NM(64), SITE(116573)); less(t177948, get(i_78586, NM(65), SITE(116574)), 1); }) ? ({ Value t177947 = get(p_78584, NM(64), SITE(116571)); (num(t177947) - num(get(i_78586, NM(65), SITE(116572)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t177945, uint32_t(3)); })))); }));
}
return Value((num(side7_78556) * num(({ Value t177957 = (less(side7_78556, Value(0.0), 0) ? get(p_78584, NM(1646), SITE(116577)) : get(p_78584, NM(1650), SITE(116578))); add(t177957, ({ const Value t177951[] = {({ const Value t177952[] = {({ const Value t177954 = p_78584; Value t177953 = get(t177954, NM(529), SITE(116579)); if (!truthy(t177953)) { t177953 = ({ const Value t177955 = get(self, NM(30), SITE(116581)); ({ const Value t177956[] = {get(p_78584, NM(64), SITE(116582))}; invoke(t177955, NM(98), SITE(116583), t177956, uint32_t(1)); }); }); set(t177954, NM(529), t177953, SITE(116580)); } t177953; }), side7_78556}; call(G.railOff_843, undefined, t177952, uint32_t(2)); }), Value(0.24), Value(u_78585)}; call(G.mix_26, undefined, t177951, uint32_t(3)); })); }))));
}
// function 105307
Value w13249(const Call& c) { (void)c;     Value i_78892 = c[0]; 
return Value(equal(get(i_78892, NM(9), SITE(117042)), TX(44)));
}
// function 105581
Value w13289(const Call& c) { (void)c;   const Value r0_79138 = c.fn->held_()[0];   
return r0_79138;
}
// function 105665
Value w13303(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_79253 = c.fn->held_()[0]; const Value sg_79278 = c.fn->held_()[1]; const Value out8_79254 = c.fn->held_()[2]; const Value off3_79260 = c.fn->held_()[3];  Value m3_79281 = c[0]; Value b_79282 = c[1]; 
Value p_79283 = ({ const Value t179147 = self; ({ const Value t179148[] = {Value(({ Value t179149 = add(get(i_79253, NM(90), SITE(117926)), Value(25.0)); (num(t179149) - (num(sg_79278) * num(m3_79281))); })), out8_79254}; invoke(t179147, NM(156), SITE(117927), t179148, uint32_t(2)); }); }); Value o_79284 = ({ const Value t179150[] = {p_79283, ({ Value t179151 = f13300(p_79283, i_79253, off3_79260); add(t179151, Value((num(sg_79278) * num(b_79282)))); })}; call(G.bow2_3027, undefined, t179150, uint32_t(2)); });
return listed({({ Value t179152 = get(p_79283, NM(0), SITE(117928)); add(t179152, Value((num(get(p_79283, NM(110), SITE(117929))) * num(o_79284)))); }), Value(({ Value t179153 = get(p_79283, NM(186), SITE(117930)); (num(t179153) - num(get(out8_79254, NM(33), SITE(117931)))); })), ({ Value t179154 = get(p_79283, NM(88), SITE(117932)); add(t179154, Value((num(get(p_79283, NM(97), SITE(117933))) * num(o_79284)))); })});
}
// hex6 106557
Value w13383(const Call& c) { (void)c;     Value s2_79647 = c[0]; 
return ({ const Value t180109 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180110[] = {Value(function(w13384, "", 1, {s2_79647}, 2))}; invoke(t180109, NM(41), SITE(118853), t180110, uint32_t(1)); }); });
}
// nose 107980
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79859 = c[0]; 
(void)({ Value t180693 = ({ const Value t180692[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3412, undefined, t180692, uint32_t(4)); }); f4310(P14_79859, t180693, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180694 = P14_79859; ({ const Value t180695[] = {({ const Value t180696[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3414, undefined, t180696, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.7)}; invoke(t180694, NM(1753), SITE(119033), t180695, uint32_t(4)); }); });
(void)({ const Value t180697 = P14_79859; ({ const Value t180698[] = {TX(1838), ({ const Value t180699[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3412, undefined, t180699, uint32_t(4)); })}; invoke(t180697, NM(225), SITE(119034), t180698, uint32_t(2)); }); });
Value d_79860 = ({ const Value t180700[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180700, uint32_t(7)); });
(void)({ const Value t180701[] = {P14_79859, d_79860, Value(56.0), Value(69.0)}; call(G.hole2_3438, undefined, t180701, uint32_t(4)); });
(void)({ const Value t180702[] = {P14_79859, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2448), Value(0.8)}; call(G.slats_3437, undefined, t180702, uint32_t(8)); });
(void)({ const Value t180703 = P14_79859; ({ const Value t180704[] = {d_79860, Value(1.1), TX(2466), Value(0.8)}; invoke(t180703, NM(168), SITE(119035), t180704, uint32_t(4)); }); });
(void)({ const Value t180705[] = {P14_79859, ({ const Value t180706[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t180706, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3438, undefined, t180705, uint32_t(4)); });
(void)({ const Value t180707 = P14_79859; ({ const Value t180708[] = {({ const Value t180709[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3414, undefined, t180709, uint32_t(4)); }), TX(1414)}; invoke(t180707, NM(76), SITE(119036), t180708, uint32_t(2)); }); });
(void)f4322(P14_79859, 70.0, 32.0, 3.5);
return undefined;
}
// discs 108456
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79948 = c[0]; Value x_79949 = c[1]; Value r_79950 = c[2]; Value l_79951 = c[3]; Value t181173 = c[4]; if (t181173.undef()) t181173 = TX(2434); Value rim4_79952 = t181173; 
for (Walk t181174(l_79951); t181174.next();) { const Value t181175 = listOf(t181174.now()); Value k_79953 = element(t181175, 0.0); Value y_79954 = element(t181175, 1.0);
{
(void)({ const Value t181176 = P14_79948; ({ const Value t181177[] = {({ const Value t181178[] = {x_79949, y_79954, add(r_79950, Value(1.3))}; call(G.ov_3414, undefined, t181178, uint32_t(3)); }), rim4_79952}; invoke(t181176, NM(76), SITE(119164), t181177, uint32_t(2)); }); });
(void)({ const Value t181179 = P14_79948; ({ const Value t181180[] = {k_79953, ({ const Value t181181[] = {x_79949, y_79954, r_79950}; call(G.ov_3414, undefined, t181181, uint32_t(3)); })}; invoke(t181179, NM(225), SITE(119165), t181180, uint32_t(2)); }); });
if (truthy(({ const Value t181182[] = {P14_79948}; call(G.dim7_3422, undefined, t181182, uint32_t(1)); }))) {
(void)({ const Value t181183 = P14_79948; ({ const Value t181184[] = {({ const Value t181185[] = {x_79949, y_79954, r_79950}; call(G.ov_3414, undefined, t181185, uint32_t(3)); }), Value((num(y_79954) - num(r_79950))), add(y_79954, r_79950), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t181183, NM(1754), SITE(119166), t181184, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back 108976
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80039 = c[0]; 
(void)({ const Value t181794 = P14_80039; ({ const Value t181795[] = {({ const Value t181796[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3413, undefined, t181796, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.8)}; invoke(t181794, NM(168), SITE(119338), t181795, uint32_t(4)); }); });
(void)({ const Value t181797 = P14_80039; ({ const Value t181798[] = {({ const Value t181799[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3413, undefined, t181799, uint32_t(5)); }), TX(2434)}; invoke(t181797, NM(76), SITE(119339), t181798, uint32_t(2)); }); });
(void)({ const Value t181800[] = {P14_80039, Value(20.0), Value(104.0), Value(36.0), TX(2448)}; call(G.spare_3459, undefined, t181800, uint32_t(5)); });
(void)({ const Value t181801[] = {P14_80039, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8418), Value(true), Value(1.2), TX(2434)}; call(G.lam_6156, undefined, t181801, uint32_t(6)); });
(void)({ const Value t181802 = P14_80039; ({ const Value t181803[] = {({ const Value t181804[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t181804, uint32_t(5)); }), TX(2434)}; invoke(t181802, NM(166), SITE(119340), t181803, uint32_t(2)); }); });
(void)({ const Value t181805[] = {P14_80039, Value(92.0), TX(1812), Value((-46.0))}; call(G.plate4_6160, undefined, t181805, uint32_t(4)); });
(void)({ const Value t181806 = P14_80039; ({ const Value t181807[] = {({ const Value t181808[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3413, undefined, t181808, uint32_t(5)); }), TX(2447), Value(0.8)}; invoke(t181806, NM(166), SITE(119341), t181807, uint32_t(3)); }); });
(void)({ const Value t181809 = P14_80039; ({ const Value t181810[] = {TX(8427), Value(2.6), TX(2434), Value(1.0)}; invoke(t181809, NM(168), SITE(119342), t181810, uint32_t(4)); }); });
(void)({ const Value t181811[] = {P14_80039, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181811, uint32_t(4)); });
return undefined;
}
// lid 109252
Value w13546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80084 = c[0]; 
(void)({ const Value t182182 = P14_80084; ({ const Value t182183[] = {({ const Value t182184[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3413, undefined, t182184, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t182182, NM(166), SITE(119446), t182183, uint32_t(3)); }); });
return undefined;
}
// face 109255
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80085 = c[0]; 
(void)({ const Value t182185 = P14_80085; ({ const Value t182186[] = {({ const Value t182187[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3413, undefined, t182187, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t182185, NM(166), SITE(119447), t182186, uint32_t(3)); }); });
return undefined;
}
// bonnet 112847
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80783 = c[0]; 
Value d_80784 = ({ const Value t186542[] = {TX(8885)}; call(G.s_3542, undefined, t186542, uint32_t(1)); });
(void)({ const Value t186543 = P14_80783; ({ const Value t186544[] = {d_80784}; invoke(t186543, NM(166), SITE(120844), t186544, uint32_t(1)); }); });
(void)({ const Value t186545 = P14_80783; ({ const Value t186546[] = {d_80784, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t186545, NM(201), SITE(120845), t186546, uint32_t(4)); }); });
(void)({ const Value t186547 = P14_80783; ({ const Value t186548[] = {({ const Value t186549[] = {TX(8886)}; call(G.s_3542, undefined, t186549, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t186547, NM(168), SITE(120846), t186548, uint32_t(4)); }); });
(void)({ const Value t186550 = P14_80783; ({ const Value t186551[] = {({ const Value t186552[] = {TX(8887)}; call(G.s_3542, undefined, t186552, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t186550, NM(168), SITE(120847), t186551, uint32_t(4)); }); });
return undefined;
}
// tube7 114166
Value f13850(Value d_81130, double w_81131, Value P14_81124) { 
(void)({ const Value t189368 = P14_81124; ({ const Value t189369[] = {d_81130, Value((w_81131 + 0.6)), TX(1414), Value(0.35)}; invoke(t189368, NM(168), SITE(121831), t189369, uint32_t(4)); }); });
(void)({ const Value t189370 = P14_81124; ({ const Value t189371[] = {d_81130, Value(w_81131), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t189370, NM(168), SITE(121832), t189371, uint32_t(4)); }); });
(void)({ const Value t189372 = P14_81124; ({ const Value t189373[] = {d_81130, Value((w_81131 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t189372, NM(168), SITE(121833), t189373, uint32_t(4)); }); });
(void)({ const Value t189374 = P14_81124; ({ const Value t189375[] = {d_81130, Value((w_81131 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t189374, NM(168), SITE(121834), t189375, uint32_t(4)); }); });
return undefined;
}
// p 119184
Value f14085(double r_82392, double o_82393, double c2_82388, double s2_82389) { 
return glue({Value(((r_82392 * c2_82388) - (o_82393 * s2_82389))), TX(25), Value(((r_82392 * s2_82389) + (o_82393 * c2_82388)))});
}
// draw 120241
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82630 = c[0]; 
Value s2_82631 = TX(11594);
(void)({ const Value t200514 = P14_82630; ({ const Value t200515[] = {s2_82631, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t200514, NM(76), SITE(125885), t200515, uint32_t(2)); }); });
(void)({ const Value t200516 = P14_82630; ({ const Value t200517[] = {s2_82631, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t200516, NM(1754), SITE(125886), t200517, uint32_t(4)); }); });
(void)({ const Value t200518 = P14_82630; ({ const Value t200519[] = {s2_82631, Value(0.35), TX(1414), Value(0.8)}; invoke(t200518, NM(1753), SITE(125887), t200519, uint32_t(4)); }); });
for (Walk t200520(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t200520.next();) { Value y_82634 = t200520.now();
(void)({ const Value t200521 = P14_82630; ({ const Value t200522[] = {({ const Value t200523[] = {Value(11.0), y_82634, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3652, undefined, t200523, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t200521, NM(166), SITE(125888), t200522, uint32_t(2)); }); });
}
Value l_82632 = TX(11595);
(void)({ const Value t200524 = P14_82630; ({ const Value t200525[] = {l_82632, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t200524, NM(166), SITE(125889), t200525, uint32_t(2)); }); });
(void)({ const Value t200526 = P14_82630; ({ const Value t200527[] = {l_82632, Value(0.4), TX(1414), Value(0.8)}; invoke(t200526, NM(168), SITE(125890), t200527, uint32_t(4)); }); });
(void)({ const Value t200528[] = {P14_82630, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3663, undefined, t200528, uint32_t(5)); });
Value b_82633 = TX(11596);
(void)({ const Value t200529 = P14_82630; ({ const Value t200530[] = {b_82633, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t200529, NM(166), SITE(125891), t200530, uint32_t(2)); }); });
(void)({ const Value t200531 = P14_82630; ({ const Value t200532[] = {b_82633, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t200531, NM(201), SITE(125892), t200532, uint32_t(4)); }); });
(void)({ const Value t200533 = P14_82630; ({ const Value t200534[] = {b_82633, Value(0.45), TX(1414), Value(0.85)}; invoke(t200533, NM(168), SITE(125893), t200534, uint32_t(4)); }); });
(void)({ const Value t200535 = P14_82630; ({ const Value t200536[] = {({ const Value t200537[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3653, undefined, t200537, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t200535, NM(168), SITE(125894), t200536, uint32_t(4)); }); });
return undefined;
}
// draw 120939
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82854 = c[0]; 
(void)({ const Value t201727 = P14_82854; ({ const Value t201728[] = {({ const Value t201729[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3620, undefined, t201729, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t201727, NM(168), SITE(126357), t201728, uint32_t(4)); }); });
(void)({ const Value t201730 = P14_82854; ({ const Value t201731[] = {({ const Value t201732[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3620, undefined, t201732, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t201730, NM(168), SITE(126358), t201731, uint32_t(4)); }); });
(void)({ const Value t201733 = P14_82854; ({ const Value t201734[] = {({ const Value t201735[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3620, undefined, t201735, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t201733, NM(168), SITE(126359), t201734, uint32_t(4)); }); });
(void)({ const Value t201736 = P14_82854; ({ const Value t201737[] = {({ const Value t201738[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3620, undefined, t201738, uint32_t(3)); }), Value(0.2), TX(2429), Value(0.6)}; invoke(t201736, NM(168), SITE(126360), t201737, uint32_t(4)); }); });
{ double i_82855 = 0.0;
for (; (i_82855 < 48.0); (i_82855 = (i_82855 + 1.0))) {
{
double a2_82856 = (i_82855 * 0.131); double r_82857 = (18.9 + (Jmod(i_82855, 3.0) * 0.4));
(void)({ const Value t201740 = P14_82854; ({ const Value t201741[] = {glue({TX(1625), ({ const Value t201742 = Value((r_82857 * std::cos(a2_82856))); ({ const Value t201743[] = {Value(2.0)}; invoke(t201742, NM(157), SITE(126361), t201743, uint32_t(1)); }); }), TX(25), ({ const Value t201744 = Value((r_82857 * std::sin(a2_82856))); ({ const Value t201745[] = {Value(2.0)}; invoke(t201744, NM(157), SITE(126362), t201745, uint32_t(1)); }); }), TX(2426), ({ const Value t201746 = Value((r_82857 * std::cos((a2_82856 + 0.1)))); ({ const Value t201747[] = {Value(2.0)}; invoke(t201746, NM(157), SITE(126363), t201747, uint32_t(1)); }); }), TX(25), ({ const Value t201748 = Value((r_82857 * std::sin((a2_82856 + 0.1)))); ({ const Value t201749[] = {Value(2.0)}; invoke(t201748, NM(157), SITE(126364), t201749, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t201740, NM(168), SITE(126365), t201741, uint32_t(4)); }); });
}
} }
for (Walk t201750(listed({Value(3.0), Value(177.0), Value(270.0)})); t201750.next();) { Value a2_82858 = t201750.now();
{
double c2_82859 = std::cos(((num(a2_82858) * M_PI) / 180.0)); double s2_82860 = std::sin(((num(a2_82858) * M_PI) / 180.0)); Value S37_82862 = glue({TX(1625), f14150(Value(4.0), 3.4, c2_82859, s2_82860), TX(2426), f14150(Value(12.0), 2.0, c2_82859, s2_82860), TX(2426), f14150(Value(16.4), 1.7, c2_82859, s2_82860), TX(2426), f14150(Value(18.3), 3.0, c2_82859, s2_82860), TX(2426), f14150(Value(18.3), (-3.0), c2_82859, s2_82860), TX(2426), f14150(Value(16.4), (-1.7), c2_82859, s2_82860), TX(2426), f14150(Value(12.0), (-2.0), c2_82859, s2_82860), TX(2426), f14150(Value(4.0), (-3.4), c2_82859, s2_82860), TX(2427)});
(void)({ const Value t201751 = P14_82854; ({ const Value t201752[] = {S37_82862, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t201751, NM(166), SITE(126366), t201752, uint32_t(2)); }); });
(void)({ const Value t201753 = P14_82854; ({ const Value t201754[] = {S37_82862, Value(0.3), TX(2429), Value(0.6)}; invoke(t201753, NM(168), SITE(126367), t201754, uint32_t(4)); }); });
(void)({ const Value t201755 = P14_82854; ({ const Value t201756[] = {glue({TX(1625), f14150(Value(6.0), 2.7, c2_82859, s2_82860), TX(2426), f14150(Value(12.0), 1.65, c2_82859, s2_82860), TX(2426), f14150(Value(16.4), 1.35, c2_82859, s2_82860)}), Value(0.3), TX(1557), Value(0.8)}; invoke(t201755, NM(168), SITE(126368), t201756, uint32_t(4)); }); });
for (Walk t201757(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t201757.next();) { const Value t201758 = listOf(t201757.now()); Value r_82865 = element(t201758, 0.0); Value q2_82866 = element(t201758, 1.0);
{
const Value t201763 = listOf(({ const Value t201761 = ({ const Value t201759 = f14150(r_82865, 0.0, c2_82859, s2_82860); ({ const Value t201760[] = {TX(25)}; invoke(t201759, NM(45), SITE(126369), t201760, uint32_t(1)); }); }); ({ const Value t201762[] = {global(NM(1024), SITE(126370))}; invoke(t201761, NM(41), SITE(126371), t201762, uint32_t(1)); }); })); Value x_82867 = element(t201763, 0.0); Value y_82868 = element(t201763, 1.0);
(void)({ const Value t201764 = P14_82854; ({ const Value t201765[] = {({ const Value t201766[] = {x_82867, y_82868, q2_82866}; call(G.ell_3620, undefined, t201766, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t201764, NM(166), SITE(126372), t201765, uint32_t(2)); }); });
(void)({ const Value t201767 = P14_82854; ({ const Value t201768[] = {({ const Value t201769[] = {x_82867, y_82868, q2_82866}; call(G.ell_3620, undefined, t201769, uint32_t(3)); }), Value(0.2), TX(2429), Value(0.8)}; invoke(t201767, NM(168), SITE(126373), t201768, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t201770 = P14_82854; ({ const Value t201771[] = {({ const Value t201772[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3620, undefined, t201772, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t201770, NM(166), SITE(126374), t201771, uint32_t(2)); }); });
(void)({ const Value t201773 = P14_82854; ({ const Value t201774[] = {({ const Value t201775[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3620, undefined, t201775, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t201773, NM(201), SITE(126375), t201774, uint32_t(4)); }); });
(void)({ const Value t201776 = P14_82854; ({ const Value t201777[] = {({ const Value t201778[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3620, undefined, t201778, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.9)}; invoke(t201776, NM(168), SITE(126376), t201777, uint32_t(4)); }); });
(void)({ const Value t201779 = P14_82854; ({ const Value t201780[] = {({ const Value t201781[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3620, undefined, t201781, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t201779, NM(166), SITE(126377), t201780, uint32_t(2)); }); });
(void)({ const Value t201782 = P14_82854; ({ const Value t201783[] = {({ const Value t201784[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3620, undefined, t201784, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201782, NM(166), SITE(126378), t201783, uint32_t(2)); }); });
{ double i_82869 = (-2.0);
for (; (i_82869 < 2.0); (i_82869 = (i_82869 + 1.0))) {
{ double k_82870 = (-2.0);
for (; (k_82870 < 2.0); (k_82870 = (k_82870 + 1.0))) {
if (truthy(Jmod(({ double t201787 = i_82869; (t201787 + k_82870); }), 2.0))) {
(void)({ const Value t201788 = P14_82854; ({ const Value t201789[] = {glue({TX(1625), Value(i_82869), TX(25), Value(k_82870), TX(11848)}), TX(1557), Value(0.9)}; invoke(t201788, NM(166), SITE(126379), t201789, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201790 = P14_82854; ({ const Value t201791[] = {({ const Value t201792[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3620, undefined, t201792, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t201790, NM(168), SITE(126380), t201791, uint32_t(4)); }); });
return undefined;
}
// function 124451
Value w14348(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84051 = c.fn->held_()[0]; Box* u_84058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_84052 = c.fn->held_()[2]; const Value n3_84054 = c.fn->held_()[3];  Value p_84060 = c[0]; Value i_84061 = c[1]; 
Value d_84062 = ({ const Value t208222[] = {({ const Value t208223[] = {element(l_84051, ({ double t208224 = (num(lengthOf(l_84051, SITE(128543))) - 1.0); Jmin(t208224, num(add(i_84061, Value(1.0)))); })), element(l_84051, Jmax(0.0, (num(i_84061) - 1.0)))}; call(G.sub_3751, undefined, t208223, uint32_t(2)); })}; call(G.unit_3754, undefined, t208222, uint32_t(1)); });
(void)(u_84058->v = ({ const Value t208225[] = {(truthy(u_84058->v) ? ({ const Value t208226[] = {u_84058->v, ({ const Value t208227 = d_84062; ({ const Value t208228[] = {Value(function(w14349, "", 1, {Value(reinterpret_cast<uint64_t>(u_84058), 0), d_84062}, 2))}; invoke(t208227, NM(41), SITE(128544), t208228, uint32_t(1)); }); })}; call(G.sub_3751, undefined, t208226, uint32_t(2)); }) : ((std::fabs(num(element(d_84062, 1.0))) < 0.8) ? ({ const Value t208229[] = {d_84062, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3753, undefined, t208229, uint32_t(2)); }) : ({ const Value t208230[] = {d_84062, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3753, undefined, t208230, uint32_t(2)); })))}; call(G.unit_3754, undefined, t208225, uint32_t(1)); }));
Value w_84063 = ({ const Value t208231[] = {d_84062, u_84058->v}; call(G.cross4_3753, undefined, t208231, uint32_t(2)); }); Value q2_84064 = (truthy(({ const Value t208232 = global(NM(136), SITE(128545)); ({ const Value t208233[] = {r_84052}; invoke(t208232, NM(1445), SITE(128546), t208233, uint32_t(1)); }); })) ? element(r_84052, i_84061) : r_84052);
return made(SHAPE(1974), {p_84060, d_84062, q2_84064, ({ const Value t208234 = global(NM(136), SITE(128547)); ({ const Value t208235[] = {made(SHAPE(10), {n3_84054}), Value(function(w14350, "", 2, {n3_84054, Value(reinterpret_cast<uint64_t>(u_84058), 0), w_84063}, 2))}; invoke(t208234, NM(80), SITE(128548), t208235, uint32_t(2)); }); })});
}
// mesh 124663
Value w14383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_84210 = c[0]; Value data_84211 = c[1]; 
Value m3_84212 = made(SHAPE(494), {(G.ids_3763 = Value((num(G.ids_3763) + 1.0)))});
(void)({ const Value t208401 = self; ({ const Value t208402[] = {TX(1394), get(m3_84212, NM(1), SITE(128621)), kind3_84210, ((instanceOf(data_84211, global(NM(490), SITE(128623))) || ({ Value t208404 = get(data_84211, NM(2941), SITE(128624)); !equal(t208404, get(get(data_84211, NM(1643), SITE(128625)), NM(2941), SITE(128626))); })) ? ({ const Value t208403 = data_84211; invoke(t208403, NM(197), SITE(128622), nullptr, uint32_t(0)); }) : data_84211)}; invoke(t208401, NM(947), SITE(128627), t208402, uint32_t(4)); }); });
return m3_84212;
}
// air 124735
Value f14393(Value o_84245, Value F6_84243) { 
for (Keys t208478(F6_84243); t208478.next();) { Value k_84246 = t208478.now();
(void)({ const Value t208479 = element(F6_84243, k_84246); put(o_84245, k_84246, t208479); t208479; });
}
return o_84245;
}
Value w14393(const Call& c) { (void)c; const Value F6_84243 = c.fn->held_()[0]; return Value(f14393(c[0], F6_84243)); }
// function 125436
Value w14470(const Call& c) { (void)c;   const double len_84546 = num(c.fn->held_()[0]);  Value v_84568 = c[0]; 
return Value((num(v_84568) / len_84546));
}
// light 125544
Value w14485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_84617 = c[0]; Value K_84618 = c[1]; Value st4_84619 = c[2]; Value s2_84620 = c[3]; 
Value t_84621 = ({ const Value t209485 = ({ const Value t209483 = self; ({ const Value t209484[] = {s2_84620}; invoke(t209483, NM(432), SITE(129688), t209484, uint32_t(1)); }); }); set(self, NM(104), t209485, SITE(129689)); t209485; }); Value day17_84622 = ({ const Value t209486[] = {Value(Jmod((Jmod(num(get(st4_84619, NM(104), SITE(129690))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2577, undefined, t209486, uint32_t(1)); });
if (!truthy(t_84621)) {
return undefined;
}
(void)({ const Value t209489 = ({ const Value t209487 = self; ({ const Value t209488[] = {t_84621, st4_84619}; invoke(t209487, NM(1271), SITE(129691), t209488, uint32_t(2)); }); }); set(sh3_84617, NM(3076), t209489, SITE(129692)); t209489; });
(void)({ const Value t209490 = day17_84622; set(sh3_84617, NM(3077), t209490, SITE(129693)); t209490; });
Value inn_84623 = ({ const Value t209491[] = {get(self, NM(30), SITE(129694)), s2_84620}; call(G.underAt_2501, undefined, t209491, uint32_t(2)); });
if (!truthy(inn_84623)) {
return undefined;
}
Value H6_84624 = get(t_84621, NM(1315), SITE(129695));
Value a2_84625 = element(H6_84624, 0.0); Value b_84626 = element(H6_84624, 0.0); Value k_84627 = Value(0.0);
{ double i_84630 = 0.0;
for (; ({ double t209493 = i_84630; less(Value(t209493), lengthOf(H6_84624, SITE(129696)), 0); }); (i_84630 = (i_84630 + 1.0))) {
{
if (less(s2_84620, get(element(H6_84624, i_84630), NM(75), SITE(129697)), 3)) {
{
(void)(a2_84625 = (b_84626 = element(H6_84624, i_84630)));
(void)(k_84627 = Value(0.0));
if (truthy(({ const bool t209494 = less(s2_84620, get(element(H6_84624, i_84630), NM(76), SITE(129698)), 1); !t209494 ? Value(t209494) : element(H6_84624, (i_84630 + 1.0)); }))) {
{
(void)(b_84626 = element(H6_84624, (i_84630 + 1.0)));
(void)(k_84627 = ({ const Value t209495[] = {s2_84620, get(element(H6_84624, i_84630), NM(76), SITE(129699)), Value((num(get(element(H6_84624, (i_84630 + 1.0)), NM(75), SITE(129700))) - 60.0))}; call(G.ease_28, undefined, t209495, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_84628 = ({ const Value t209499 = ({ const Value t209496[] = {({ const Value t209497[] = {get(a2_84625, NM(9), SITE(129701)), day17_84622}; call(G.fogAt_3198, undefined, t209497, uint32_t(2)); }), ({ const Value t209498[] = {get(b_84626, NM(9), SITE(129702)), day17_84622}; call(G.fogAt_3198, undefined, t209498, uint32_t(2)); }), k_84627}; call(G.mixc10_3794, undefined, t209496, uint32_t(3)); }); ({ const Value t209500[] = {Value(function(w14486, "", 1, {}, 2))}; invoke(t209499, NM(41), SITE(129703), t209500, uint32_t(1)); }); }); double thick_84629 = ({ Value t209503 = ({ const Value t209501[] = {s2_84620, get(t_84621, NM(64), SITE(129704)), add(get(t_84621, NM(64), SITE(129705)), Value(30.0))}; call(G.ease_28, undefined, t209501, uint32_t(3)); }); (num(t209503) * num(({ const Value t209502[] = {Value((num(get(t_84621, NM(65), SITE(129706))) - num(s2_84620))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t209502, uint32_t(3)); }))); });
(void)({ const Value t209505 = ({ Arr* t209504 = array(2); spread(t209504, f3_84628); t209504->push(Value((5600.0 / Jmax(0.02, thick_84629)))); Value{t209504}; }); set(sh3_84617, NM(343), t209505, SITE(129707)); t209505; });
(void)({ const Value t209507 = ({ Arr* t209506 = array(2); spread(t209506, f3_84628); t209506->push(Value(0.0)); Value{t209506}; }); set(sh3_84617, NM(3078), t209507, SITE(129708)); t209507; });
(void)({ const Value t209508 = f3_84628; set(sh3_84617, NM(295), t209508, SITE(129709)); t209508; });
(void)({ const Value t209509 = listed({element(get(sh3_84617, NM(288), SITE(129710)), 0.0), element(get(sh3_84617, NM(288), SITE(129711)), 1.0), Value(0.0), Value(0.0)}); set(sh3_84617, NM(288), t209509, SITE(129712)); t209509; });
return undefined;
}
// function 126499
Value w14544(const Call& c) { (void)c;   const Value o_85110 = c.fn->held_()[0];  Value p_85119 = c[0]; 
return listed({glue({TX(1423), get(o_85110, NM(117), SITE(130939)), TX(103), get(p_85119, NM(97), SITE(130940)), get(p_85119, NM(110), SITE(130941))}), made(SHAPE(2012), {get(o_85110, NM(117), SITE(130942)), ({ Obj* t210964 = object(1); copyInto(t210964, p_85119); Value{t210964}; })})});
}
// rad 127578
Value w14659(const Call& c) { (void)c;     Value d_85821 = c[0]; 
return Value((((num(d_85821) - 90.0) * M_PI) / 180.0));
}
// TEMPS 127687
Value w14684(const Call& c) { (void)c;     Value p_85910 = c[0]; Value v_85911 = c[1]; Value x_85912 = c[2]; Value y_85913 = c[3]; Value w_85914 = c[4]; Value col_85915 = c[5]; Value dim10_85916 = c[6]; Value t213013 = c[7]; if (t213013.undef()) t213013 = Value(2.5); Value gap3_85917 = t213013; 
(void)({ const Value t213014 = listed({listed({TX(12941), Value(((num(get(v_85911, NM(1450), SITE(132807))) - 40.0) / 90.0)), Value(less(get(v_85911, NM(1450), SITE(132808)), Value(116.0), 1))}), listed({TX(12942), Value(((num(get(v_85911, NM(2212), SITE(132809))) - 40.0) / 110.0)), Value(less(get(v_85911, NM(2212), SITE(132810)), Value(135.0), 1))}), listed({TX(197), get(v_85911, NM(420), SITE(132811)), Value(less(get(v_85911, NM(420), SITE(132812)), Value(0.1), 0))})}); ({ const Value t213015[] = {Value(function(w14685, "", 2, {p_85910, x_85912, y_85913, gap3_85917, dim10_85916, w_85914, col_85915}, 2))}; invoke(t213014, NM(12), SITE(132813), t213015, uint32_t(1)); }); });
return undefined;
}
// write 128319
Value w14746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86181 = c[0]; Value s2_86182 = c[1]; Value x_86183 = c[2]; Value y_86184 = c[3]; Value h4_86185 = c[4]; Value col_86186 = c[5]; Value st4_86187 = c[6]; 
if (({ double t213573 = (num(h4_86185) * num(get(p_86181, NM(3175), SITE(133323)))); (t213573 < (G.LEAST_3869 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t213574 = regex(TX(13000), ""); ({ const Value t213575[] = {s2_86182}; invoke(t213574, NM(196), SITE(133324), t213575, uint32_t(1)); }); }))) {
(void)({ const Value t213576 = p_86181; ({ const Value t213577[] = {s2_86182, x_86183, y_86184, h4_86185, col_86186, st4_86187}; invoke(t213576, NM(2464), SITE(133325), t213577, uint32_t(6)); }); });
} else {
(void)({ const Value t213578 = p_86181; ({ const Value t213579[] = {s2_86182, x_86183, y_86184, h4_86185, col_86186}; invoke(t213578, NM(3092), SITE(133326), t213579, uint32_t(5)); }); });
}
(void)({ const Value t213580 = get(self, NM(1179), SITE(133327)); ({ const Value t213581[] = {listed({get(self, NM(6), SITE(133328)), s2_86182, x_86183, y_86184, Value((num(h4_86185) * num(get(p_86181, NM(3175), SITE(133329)))))})}; invoke(t213580, NM(5), SITE(133330), t213581, uint32_t(1)); }); });
return Value(true);
}
// size2 128356
double f14749(Value s2_86235, Value far6_86214, Value c2_86189, Box* h4_86211) { 
return ({ double t213702 = (({ double t213701 = (num(lengthOf(s2_86235, SITE(133434))) * num(far6_86214)); (t213701 - num(({ const Value t213700 = get(get(c2_86189, NM(103), SITE(133435)), NM(275), SITE(133436)); !t213700.none() ? t213700 : Value(0.24); }))); }) + 0.1); (t213702 * num(h4_86211->v)); });
}
// lit5 128600
Value w14767(const Call& c) { (void)c;     Value t_86396 = c[0]; 
return Value((({ Value t214067 = get(t_86396, NM(1378), SITE(133813)); equal(t214067, ({ 0.0; undefined; })); }) || less(get(t_86396, NM(1378), SITE(133814)), Value(0.0), 1)));
}
// function 128715
Value w14797(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t214277 = listOf(c[0]); Value u_86529 = element(t214277, 0.0); Value v_86530 = element(t214277, 1.0); Value c2_86531 = element(t214277, 2.0); 
return listed({Value((num(u_86529) * num(get(self, NM(64), SITE(133909))))), v_86530, c2_86531});
}
// door 129491
Value w14857(const Call& c) { (void)c;     Value D9_86761 = c[0]; Value P14_86762 = c[1]; Value far6_86763 = c[2]; 
if (truthy(far6_86763)) {
return undefined;
}
(void)({ const Value t215297 = D9_86761; ({ const Value t215298[] = {TX(13058), Value(0.5), TX(1414), Value(0.75)}; invoke(t215297, NM(168), SITE(134430), t215298, uint32_t(4)); }); });
(void)({ const Value t215299 = D9_86761; ({ const Value t215300[] = {({ const Value t215301 = D9_86761; ({ const Value t215302[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t215301, NM(40), SITE(134431), t215302, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215299, NM(166), SITE(134432), t215300, uint32_t(2)); }); });
(void)({ const Value t215303 = D9_86761; ({ const Value t215304[] = {({ const Value t215305 = D9_86761; ({ const Value t215306[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t215305, NM(40), SITE(134433), t215306, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t215303, NM(313), SITE(134434), t215304, uint32_t(4)); }); });
(void)({ const Value t215307 = D9_86761; ({ const Value t215308[] = {({ const Value t215309 = D9_86761; ({ const Value t215310[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t215309, NM(40), SITE(134435), t215310, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t215307, NM(313), SITE(134436), t215308, uint32_t(4)); }); });
(void)({ const Value t215311 = D9_86761; ({ const Value t215312[] = {({ const Value t215313 = D9_86761; ({ const Value t215314[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t215313, NM(212), SITE(134437), t215314, uint32_t(5)); }); }), TX(1414)}; invoke(t215311, NM(166), SITE(134438), t215312, uint32_t(2)); }); });
(void)({ const Value t215315 = D9_86761; ({ const Value t215316[] = {({ const Value t215317 = D9_86761; ({ const Value t215318[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t215317, NM(212), SITE(134439), t215318, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t215315, NM(166), SITE(134440), t215316, uint32_t(4)); }); });
(void)({ const Value t215319 = D9_86761; ({ const Value t215320[] = {TX(13145), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t215319, NM(166), SITE(134441), t215320, uint32_t(4)); }); });
(void)({ const Value t215321 = D9_86761; ({ const Value t215322[] = {TX(13146), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t215321, NM(168), SITE(134442), t215322, uint32_t(5)); }); });
return undefined;
}
// ease9 131100
Value w14980(const Call& c) { (void)c;     Value x_87279 = c[0]; 
return Value((less(x_87279, Value(0.0), 2) ? 0.0 : (less(x_87279, Value(1.0), 3) ? 1.0 : ({ double t217093 = (num(x_87279) * num(x_87279)); (t217093 * (3.0 - (2.0 * num(x_87279)))); }))));
}
// grab 131333
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value o_87357 = c[0]; Value u_87358 = c[1]; Value d_87359 = c[2]; 
double s2_87360 = std::sin((num(({ const Value t217236[] = {Value((num(u_87358) / num(d_87359)))}; call(G.clamp18_3983, undefined, t217236, uint32_t(1)); })) * M_PI));
(void)({ const Value t217237[] = {o_87357, Value(G.STAND2_4002), Value((4.0 * s2_87360)), Value(4.0), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217237, uint32_t(6)); });
(void)({ const Value t217239 = ({ const Value t217238[] = {Value(0.03), Value(0.42), Value(s2_87360)}; call(G.mix13_3984, undefined, t217238, uint32_t(3)); }); put(o_87357, Value(11.0), t217239); t217239; });
(void)({ const Value t217241 = ({ const Value t217240[] = {Value((-0.6)), Value(0.1), Value(s2_87360)}; call(G.mix13_3984, undefined, t217240, uint32_t(3)); }); put(o_87357, Value(12.0), t217241); t217241; });
return undefined;
}
// reset 132030
Value w15053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217698 = self; invoke(t217698, NM(161), SITE(135982), nullptr, uint32_t(0)); });
(void)({ const double t217699 = 0.0; set(get(self, NM(111), SITE(135983)), NM(7), Value(t217699), SITE(135984)); t217699; });
(void)({ const Value t217708 = ({ const Value t217707 = ({ const Value t217706 = ({ const Value t217705 = ({ const Value t217704 = ({ const Value t217703 = ({ const Value t217702 = ({ const Value t217701 = ({ const Value t217700 = null; set(self, NM(675), t217700, SITE(135985)); t217700; }); set(self, NM(1638), t217701, SITE(135986)); t217701; }); set(self, NM(1996), t217702, SITE(135987)); t217702; }); set(self, NM(3235), t217703, SITE(135988)); t217703; }); set(self, NM(1974), t217704, SITE(135989)); t217704; }); set(self, NM(212), t217705, SITE(135990)); t217705; }); set(self, NM(1920), t217706, SITE(135991)); t217706; }); set(self, NM(1725), t217707, SITE(135992)); t217707; }); set(self, NM(2039), t217708, SITE(135993)); t217708; });
(void)({ const double t217709 = (-1.0); set(self, NM(3236), Value(t217709), SITE(135994)); t217709; });
(void)({ const double t217729 = ({ const double t217728 = ({ const double t217727 = ({ const double t217726 = ({ const double t217725 = ({ const double t217724 = ({ const double t217723 = ({ const double t217722 = ({ const double t217721 = ({ const double t217720 = ({ const double t217719 = ({ const double t217718 = ({ const double t217717 = ({ const double t217716 = ({ const double t217715 = ({ const double t217714 = ({ const double t217713 = ({ const double t217712 = ({ const double t217711 = ({ const double t217710 = 0.0; set(self, NM(459), Value(t217710), SITE(135995)); t217710; }); set(self, NM(3237), Value(t217711), SITE(135996)); t217711; }); set(self, NM(3238), Value(t217712), SITE(135997)); t217712; }); set(self, NM(3239), Value(t217713), SITE(135998)); t217713; }); set(self, NM(891), Value(t217714), SITE(135999)); t217714; }); set(self, NM(202), Value(t217715), SITE(136000)); t217715; }); set(self, NM(3240), Value(t217716), SITE(136001)); t217716; }); set(self, NM(1260), Value(t217717), SITE(136002)); t217717; }); set(self, NM(3241), Value(t217718), SITE(136003)); t217718; }); set(self, NM(3242), Value(t217719), SITE(136004)); t217719; }); set(self, NM(3243), Value(t217720), SITE(136005)); t217720; }); set(self, NM(3244), Value(t217721), SITE(136006)); t217721; }); set(self, NM(188), Value(t217722), SITE(136007)); t217722; }); set(self, NM(3245), Value(t217723), SITE(136008)); t217723; }); set(self, NM(1187), Value(t217724), SITE(136009)); t217724; }); set(self, NM(2139), Value(t217725), SITE(136010)); t217725; }); set(self, NM(3246), Value(t217726), SITE(136011)); t217726; }); set(self, NM(1299), Value(t217727), SITE(136012)); t217727; }); set(self, NM(3247), Value(t217728), SITE(136013)); t217728; }); set(self, NM(2090), Value(t217729), SITE(136014)); t217729; });
(void)({ const double t217731 = ({ const double t217730 = (-1.0); set(self, NM(1103), Value(t217730), SITE(136015)); t217730; }); set(self, NM(57), Value(t217731), SITE(136016)); t217731; });
(void)({ const double t217732 = 0.0; set(self, NM(925), Value(t217732), SITE(136017)); t217732; });
(void)({ const bool t217733 = false; set(self, NM(1390), Value(t217733), SITE(136018)); t217733; });
(void)({ const bool t217738 = ({ const bool t217737 = ({ const bool t217736 = ({ const bool t217735 = ({ const bool t217734 = false; set(self, NM(350), Value(t217734), SITE(136019)); t217734; }); set(self, NM(1940), Value(t217735), SITE(136020)); t217735; }); set(self, NM(1943), Value(t217736), SITE(136021)); t217736; }); set(self, NM(2234), Value(t217737), SITE(136022)); t217737; }); set(self, NM(326), Value(t217738), SITE(136023)); t217738; });
(void)({ const bool t217739 = true; set(self, NM(3248), Value(t217739), SITE(136024)); t217739; });
(void)({ const double t217740 = 99.0; set(self, NM(3249), Value(t217740), SITE(136025)); t217740; });
(void)({ const double t217745 = ({ const double t217744 = ({ const double t217743 = ({ const double t217742 = ({ const double t217741 = (-1.0); set(self, NM(3250), Value(t217741), SITE(136026)); t217741; }); set(self, NM(1759), Value(t217742), SITE(136027)); t217742; }); set(self, NM(3251), Value(t217743), SITE(136028)); t217743; }); set(self, NM(3252), Value(t217744), SITE(136029)); t217744; }); set(self, NM(3253), Value(t217745), SITE(136030)); t217745; });
Value p_87526 = get(self, NM(2304), SITE(136031));
(void)({ const double t217755 = ({ const double t217754 = ({ const double t217753 = ({ const double t217752 = ({ const double t217751 = ({ const double t217750 = ({ const double t217749 = ({ const double t217748 = ({ const double t217747 = ({ const double t217746 = 0.0; set(p_87526, NM(798), Value(t217746), SITE(136032)); t217746; }); set(p_87526, NM(2112), Value(t217747), SITE(136033)); t217747; }); set(p_87526, NM(3230), Value(t217748), SITE(136034)); t217748; }); set(p_87526, NM(3254), Value(t217749), SITE(136035)); t217749; }); set(p_87526, NM(1070), Value(t217750), SITE(136036)); t217750; }); set(p_87526, NM(626), Value(t217751), SITE(136037)); t217751; }); set(p_87526, NM(3255), Value(t217752), SITE(136038)); t217752; }); set(p_87526, NM(3229), Value(t217753), SITE(136039)); t217753; }); set(p_87526, NM(3256), Value(t217754), SITE(136040)); t217754; }); set(p_87526, NM(152), Value(t217755), SITE(136041)); t217755; });
(void)({ const bool t217756 = true; set(p_87526, NM(1084), Value(t217756), SITE(136042)); t217756; });
return undefined;
}
// see3 132332
Value f15080(double d_87699) { Globals& G = *now_; 
return ({ const Value t218438[] = {Value(d_87699), Value(0.4)}; call(G.turn3_4039, undefined, t218438, uint32_t(2)); });
}
// spraying 132668
Value w15102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87847 = c[0]; Value dt_87848 = c[1]; 
Value e_87849 = ({ Value t219092 = get(self, NM(304), SITE(137074)); add(t219092, get(get(self, NM(110), SITE(137075)), NM(1842), SITE(137076))); }); double d_87850 = ((std::cos(num(get(a2_87847, NM(625), SITE(137077)))) < 0.0) ? (-1.0) : 1.0); Value from3_87851 = add(get(a2_87847, NM(0), SITE(137078)), Value((d_87850 * 0.62)));
if ((less(get(a2_87847, NM(104), SITE(137079)), Value(0.4), 2) || less(get(a2_87847, NM(104), SITE(137080)), Value(7.0), 3))) {
return undefined;
}
double high4_87852 = (equal(get(self, NM(9), SITE(137084)), TX(8280)) ? 1.5 : (0.8 - (truthy(get(self, NM(2039), SITE(137083))) ? (num(get(get(self, NM(2039), SITE(137081)), NM(2721), SITE(137082))) * 0.5) : 0.0))); double to_87853 = ((d_87850 > 0.0) ? Jmax(num(add(from3_87851, Value(0.45))), num(e_87849)) : Jmin((num(from3_87851) - 0.45), num(e_87849)));
(void)({ const Value t219093 = listed({from3_87851, Value(1.12), Value(to_87853), Value(high4_87852)}); set(self, NM(1388), t219093, SITE(137085)); t219093; });
{ Value n3_87854 = ({ const Value t219095 = self; ({ const Value t219096[] = {Value(4.0), Value(34.0), dt_87848}; invoke(t219095, NM(2632), SITE(137086), t219096, uint32_t(3)); }); });
for (; truthy(({ const double t219097 = num(n3_87854); n3_87854 = Value((t219097 - 1.0)); t219097; })); ) {
{
Value f3_87855 = (less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3272, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t219098 = self; ({ const Value t219099[] = {Value(6.0), ({ Value t219101 = ({ const Value t219100[] = {from3_87851, Value(to_87853), f3_87855}; call(G.mix13_3984, undefined, t219100, uint32_t(3)); }); add(t219101, Value(((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_87855)))); }), ({ Value t219103 = ({ const Value t219102[] = {Value(1.12), Value(high4_87852), f3_87855}; call(G.mix13_3984, undefined, t219102, uint32_t(3)); }); add(t219103, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t219105 = (d_87850 * num(({ const Value t219104[] = {Value(0.2), Value(1.5)}; call(G.between3_3274, undefined, t219104, uint32_t(2)); }))); (t219105 * (1.3 - (num(f3_87855) * 0.5))); })), ({ const Value t219106[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3274, undefined, t219106, uint32_t(2)); }), ({ const Value t219107[] = {Value(0.9), Value(2.2)}; call(G.between3_3274, undefined, t219107, uint32_t(2)); }), ({ const Value t219108[] = {Value(0.35), ({ const Value t219109[] = {Value(0.7), Value(1.3)}; call(G.between3_3274, undefined, t219109, uint32_t(2)); }), f3_87855}; call(G.mix13_3984, undefined, t219108, uint32_t(3)); })}; invoke(t219098, NM(773), SITE(137087), t219099, uint32_t(7)); }); });
}
} }
(void)({ const double t219111 = Jmin(1.0, num(({ Value t219110 = get(self, NM(3247), SITE(137088)); add(t219110, Value((num(dt_87848) / 5.5))); }))); set(self, NM(3247), Value(t219111), SITE(137089)); t219111; });
(void)({ const double t219112 = 1.0; set(self, NM(2139), Value(t219112), SITE(137090)); t219112; });
return undefined;
}
// fold 133096
Value w15119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88038 = c[0]; Value ox_88039 = c[1]; Value y_88040 = c[2]; Value k_88041 = c[3]; Value c2_88042 = c[4]; Value o_88043 = c[5]; 
Value g_88044 = get(self, NM(2975), SITE(137629)); Value f3_88045 = get(c2_88042, NM(166), SITE(137630)); Value s2_88046 = get(c2_88042, NM(86), SITE(137631)); bool bus_88047 = equal(get(self, NM(9), SITE(137632)), TX(3633)); double split4_88048 = (bus_88047 ? 0.01 : ((num(get(g_88044, NM(2979), SITE(137633))) * 2.0) + 0.03)); Value H6_88049 = add(get(g_88044, NM(407), SITE(137634)), Value(1.2)); double wA_88050 = (({ Value t219640 = get(g_88044, NM(336), SITE(137635)); (num(t219640) - num(get(g_88044, NM(2979), SITE(137636)))); }) - 0.05); double wB_88051 = ({ Value t219642 = get(g_88044, NM(512), SITE(137637)); Jmin(num(t219642), num(add(({ Value t219641 = get(g_88044, NM(336), SITE(137638)); add(t219641, get(g_88044, NM(2979), SITE(137639))); }), Value(0.05)))); }); double cowl_88052 = (bus_88047 ? (num(get(g_88044, NM(512), SITE(137640))) - 0.75) : Jmax((wA_88050 - 0.4), ({ double t219643 = (num(get(g_88044, NM(512), SITE(137641))) - 1.9); (t219643 - (num(f3_88045) * 0.3)); }))); Value sev_88053 = ({ const Value t219644[] = {Value((num(f3_88045) / 0.8))}; call(G.clamp18_3983, undefined, t219644, uint32_t(1)); }); double room7_88054 = (num(get(g_88044, NM(512), SITE(137642))) - cowl_88052);
(void)({ const Value t219645 = x_88038; invoke(t219645, NM(54), SITE(137643), nullptr, uint32_t(0)); });
(void)({ const Value t219646 = x_88038; invoke(t219646, NM(141), SITE(137644), nullptr, uint32_t(0)); });
(void)({ const Value t219647 = x_88038; ({ const Value t219648[] = {add(ox_88039, Value(((num(get(g_88044, NM(514), SITE(137645))) - 1.0) * num(k_88041)))), Value((num(y_88040) - (num(H6_88049) * num(k_88041)))), Value(((((cowl_88052 - num(get(g_88044, NM(514), SITE(137646)))) + 1.0) * num(k_88041)) + 0.6)), Value(((num(H6_88049) * num(k_88041)) + 6.0))}; invoke(t219647, NM(235), SITE(137647), t219648, uint32_t(4)); }); });
(void)({ const Value t219649 = x_88038; invoke(t219649, NM(262), SITE(137648), nullptr, uint32_t(0)); });
(void)f1587(x_88038, get(self, NM(92), SITE(137649)), ox_88039, y_88040, k_88041, o_88043);
(void)({ const Value t219650 = x_88038; invoke(t219650, NM(61), SITE(137650), nullptr, uint32_t(0)); });
double W8_88055 = (room7_88054 / 4.0); double sum5_88056 = (4.0 + (0.35 * num(({ Value t219653 = ({ Value t219652 = ({ Value t219651 = element(s2_88046, 0.0); add(t219651, element(s2_88046, 1.0)); }); add(t219652, element(s2_88046, 2.0)); }); add(t219653, element(s2_88046, 3.0)); })))); double rise_88057 = (bus_88047 ? 0.3 : 1.0);
double a2_88058 = cowl_88052; double h0_88059 = 0.0;
{ double i_88065 = 0.0;
for (; (i_88065 < 4.0); (i_88065 = (i_88065 + 1.0))) {
{
double h1_88066 = ((((i_88065 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_88046, 4.0))))) : ((i_88065 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_88046, 5.0))))) : ((i_88065 == 2.0) ? 0.1 : (-0.12)))) * num(sev_88053)) * rise_88057); double b2_88067 = ((i_88065 == 3.0) ? (num(get(g_88044, NM(512), SITE(137651))) - num(f3_88045)) : ({ double t219655 = a2_88058; (t219655 + Jmax((0.08 * W8_88055), (W8_88055 - ((num(f3_88045) * (1.0 + (0.35 * num(element(s2_88046, i_88065))))) / sum5_88056)))); }));
(void)({ const Value t219656 = self; ({ const Value t219657[] = {x_88038, ox_88039, y_88040, k_88041, o_88043, Value((cowl_88052 + (i_88065 * W8_88055))), Value((cowl_88052 + ((i_88065 + 1.0) * W8_88055))), Value(a2_88058), Value(Jmax((a2_88058 + 0.02), b2_88067)), Value(split4_88048), H6_88049, Value(h0_88059), Value(h1_88066)}; invoke(t219656, NM(3010), SITE(137652), t219657, uint32_t(13)); }); });
(void)(a2_88058 = Jmax((a2_88058 + 0.02), b2_88067));
(void)(h0_88059 = h1_88066);
}
} }
if (bus_88047) {
return undefined;
}
double over21_88060 = Jmax(0.0, (num(get(g_88044, NM(512), SITE(137653))) - wB_88051)); double t1_88061 = Jmin(num(f3_88045), (over21_88060 * 0.72)); double t2_88062 = (num(f3_88045) - t1_88061); double A3_88063 = Jmax((cowl_88052 + 0.02), (wA_88050 - t2_88062)); double B12_88064 = (A3_88063 + ((wB_88051 - wA_88050) * 0.97));
(void)({ const Value t219658 = self; ({ const Value t219659[] = {x_88038, ox_88039, y_88040, k_88041, o_88043, Value(cowl_88052), Value(wA_88050), Value(cowl_88052), Value(A3_88063), Value(0.0), Value(split4_88048), Value(0.0), Value((0.02 * num(sev_88053)))}; invoke(t219658, NM(3010), SITE(137654), t219659, uint32_t(13)); }); });
(void)({ const Value t219660 = self; ({ const Value t219661[] = {x_88038, ox_88039, y_88040, k_88041, o_88043, Value(wB_88051), get(g_88044, NM(512), SITE(137655)), Value(B12_88064), Value(Jmax((B12_88064 + 0.03), (num(get(g_88044, NM(512), SITE(137656))) - num(f3_88045)))), Value(0.0), Value(split4_88048), Value(0.0), Value(((-0.05) * num(sev_88053)))}; invoke(t219660, NM(3010), SITE(137657), t219661, uint32_t(13)); }); });
(void)({ const Value t219662 = self; ({ const Value t219663[] = {x_88038, ox_88039, y_88040, k_88041, o_88043, Value(wA_88050), Value(wB_88051), Value(A3_88063), Value(B12_88064), Value(0.0), Value(split4_88048), Value(0.0), Value(0.0)}; invoke(t219662, NM(3010), SITE(137658), t219663, uint32_t(13)); }); });
return undefined;
}
// step 133876
Value w15174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88411 = c[0]; 
if (((!truthy(get(self, NM(74), SITE(138619))) || less(get(self, NM(104), SITE(138620)), Value(0.0), 0)) || !less(dt_88411, Value(0.0), 1))) {
return get(self, NM(584), SITE(138621));
}
Value p_88412 = get(self, NM(584), SITE(138622)); Value C4_88413 = get(self, NM(110), SITE(138623)); Value L2_88414 = get(self, NM(74), SITE(138624)); Value k_88415 = get(self, NM(9), SITE(138625)); Value m3_88416 = get(self, NM(200), SITE(138626)); double n3_88417 = Jmax(1.0, std::ceil((num(dt_88411) / 0.004))); double h4_88418 = (num(dt_88411) / n3_88417);
(void)({ const Value t220720 = self; const Value t220722 = get(t220720, NM(104), SITE(138627)); const Value t220723 = add(t220722, dt_88411); set(t220720, NM(104), t220723, SITE(138628)); t220723; });
Value u_88419 = get(self, NM(104), SITE(138629));
(void)({ const Value t220724 = global(NM(2), SITE(138630)); ({ const Value t220725[] = {p_88412, G.REST2_4067}; invoke(t220724, NM(406), SITE(138631), t220725, uint32_t(2)); }); });
if (equal(k_88415, TX(2547))) {
{
Value c2_88420 = ({ const Value t220726[] = {get(self, NM(1063), SITE(138632)), u_88419}; call(G.travel_3288, undefined, t220726, uint32_t(2)); });
(void)({ const Value t220727 = get(c2_88420, NM(202), SITE(138633)); set(L2_88414, NM(202), t220727, SITE(138634)); t220727; });
(void)({ const Value t220729 = ({ Value t220728 = get(c2_88420, NM(202), SITE(138635)); add(t220728, get(C4_88413, NM(530), SITE(138636))); }); set(L2_88414, NM(304), t220729, SITE(138637)); t220729; });
if ((!truthy(get(self, NM(3304), SITE(138638))) && less(u_88419, Value((num(get(c2_88420, NM(809), SITE(138639))) * 0.3)), 1))) {
{
(void)({ const bool t220730 = true; set(self, NM(3304), Value(t220730), SITE(138640)); t220730; });
(void)({ const double t220733 = (truthy(({ const Value t220731 = L2_88414; ({ const Value t220732[] = {c2_88420}; invoke(t220731, NM(920), SITE(138642), t220732, uint32_t(1)); }); })) ? (less(element(get(self, NM(86), SITE(138641)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1103), Value(t220733), SITE(138643)); t220733; });
}
}
(void)({ const Value t220734 = get(c2_88420, NM(202), SITE(138644)); set(p_88412, NM(345), t220734, SITE(138645)); t220734; });
(void)({ const Value t220735 = get(c2_88420, NM(166), SITE(138646)); set(p_88412, NM(1776), t220735, SITE(138647)); t220735; });
(void)({ const Value t220736 = self; ({ const Value t220737[] = {p_88412, u_88419, get(c2_88420, NM(1288), SITE(138648)), Value((-num(({ const Value t220738[] = {c2_88420, u_88419, get(C4_88413, NM(9), SITE(138649)), Value(({ Value t220739 = get(C4_88413, NM(336), SITE(138650)); (num(t220739) - num(get(C4_88413, NM(530), SITE(138651)))); }))}; call(G.tail_3289, undefined, t220738, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t220736, NM(613), SITE(138652), t220737, uint32_t(6)); }); });
if ((less(get(c2_88420, NM(1288), SITE(138653)), Value(0.25), 1) && less(u_88419, Value(0.5), 1))) {
{ Value i_88421 = ({ const Value t220741 = L2_88414; ({ const Value t220742[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_88419) - 0.5)) * 0.25)))), dt_88411}; invoke(t220741, NM(2632), SITE(138654), t220742, uint32_t(3)); }); });
for (; truthy(({ const double t220743 = num(i_88421); i_88421 = Value((t220743 - 1.0)); t220743; })); ) {
(void)({ const Value t220744 = L2_88414; ({ const Value t220745[] = {Value(1.0), Value(({ Value t220747 = ({ Value t220746 = get(c2_88420, NM(202), SITE(138655)); add(t220746, get(C4_88413, NM(1842), SITE(138656))); }); (num(t220747) - (num(get(c2_88420, NM(166), SITE(138657))) * 0.5)); })), Value((num(get(C4_88413, NM(167), SITE(138658))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t220748[] = {({ double t220749 = (num(u_88419) * 90.0); add(Value(t220749), i_88421); })}; call(G.rand_4065, undefined, t220748, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t220744, NM(773), SITE(138659), t220745, uint32_t(7)); }); });
} }
}
(void)({ const bool t220750 = less(u_88419, Value(2.1), 1); set(self, NM(459), Value(t220750), SITE(138660)); t220750; });
}
} else {
if (equal(k_88415, TX(13334))) {
{
{ double i_88422 = 0.0;
for (; (i_88422 < n3_88417); (i_88422 = (i_88422 + 1.0))) {
(void)({ const Value t220752 = self; ({ const Value t220753[] = {Value(h4_88418), L2_88414}; invoke(t220752, NM(3308), SITE(138661), t220753, uint32_t(2)); }); });
} }
(void)({ const Value t220754 = get(m3_88416, NM(0), SITE(138662)); set(p_88412, NM(345), t220754, SITE(138663)); t220754; });
(void)({ const Value t220755 = get(m3_88416, NM(1692), SITE(138664)); set(p_88412, NM(152), t220755, SITE(138665)); t220755; });
(void)({ const Value t220756 = get(self, NM(626), SITE(138666)); set(p_88412, NM(616), t220756, SITE(138667)); t220756; });
if (truthy(get(self, NM(741), SITE(138668)))) {
{
{ Value i_88423 = ({ const Value t220758 = L2_88414; ({ const Value t220759[] = {Value(1.0), Value((num(({ const Value t220760[] = {Value((num(get(m3_88416, NM(2400), SITE(138669))) / 12.0))}; call(G.clamp19_4059, undefined, t220760, uint32_t(1)); })) * 90.0)), dt_88411}; invoke(t220758, NM(2632), SITE(138670), t220759, uint32_t(3)); }); });
for (; truthy(({ const double t220761 = num(i_88423); i_88423 = Value((t220761 - 1.0)); t220761; })); ) {
(void)({ const Value t220762 = L2_88414; ({ const Value t220763[] = {({ Value t220767 = get(m3_88416, NM(0), SITE(138671)); add(t220767, Value((({ double t220766 = (num(({ const Value t220764[] = {({ double t220765 = (num(u_88419) * 77.0); add(Value(t220765), i_88423); })}; call(G.rand_4065, undefined, t220764, uint32_t(1)); })) - 0.5); (t220766 * num(get(C4_88413, NM(11), SITE(138672)))); }) * 0.6))); }), Value(0.03), Value(({ Value t220769 = get(m3_88416, NM(2400), SITE(138673)); (num(t220769) * (0.4 + (0.5 * num(({ const Value t220768[] = {add(i_88423, u_88419)}; call(G.rand_4065, undefined, t220768, uint32_t(1)); }))))); })), Value((num(({ const Value t220770[] = {({ double t220771 = (num(u_88419) * 31.0); add(Value(t220771), i_88423); })}; call(G.rand_4065, undefined, t220770, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t220772[] = {i_88423}; call(G.rand_4065, undefined, t220772, uint32_t(1)); })))))}; invoke(t220762, NM(2980), SITE(138674), t220763, uint32_t(5)); }); });
} }
{ Value i_88424 = ({ const Value t220774 = L2_88414; ({ const Value t220775[] = {Value(2.0), Value((num(({ const Value t220776[] = {Value((num(get(m3_88416, NM(2400), SITE(138675))) / 10.0))}; call(G.clamp19_4059, undefined, t220776, uint32_t(1)); })) * 20.0)), dt_88411}; invoke(t220774, NM(2632), SITE(138676), t220775, uint32_t(3)); }); });
for (; truthy(({ const double t220777 = num(i_88424); i_88424 = Value((t220777 - 1.0)); t220777; })); ) {
(void)({ const Value t220778 = L2_88414; ({ const Value t220779[] = {Value(5.0), get(m3_88416, NM(0), SITE(138677)), Value(0.1), Value((num(get(m3_88416, NM(2400), SITE(138678))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t220778, NM(773), SITE(138679), t220779, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t220783 = ({ const Value t220782 = ({ const Value t220781 = ({ const Value t220780 = get(self, NM(741), SITE(138680)); !truthy(t220780) ? t220780 : Value(less(get(m3_88416, NM(2400), SITE(138681)), Value(0.2), 0)); }); !truthy(t220781) ? t220781 : Value((std::fabs(num(get(m3_88416, NM(3307), SITE(138682)))) < 0.1)); }); !truthy(t220782) ? t220782 : Value(less(u_88419, Value(1.5), 1)); }); set(self, NM(459), t220783, SITE(138683)); t220783; });
}
} else {
{
if (!truthy(get(self, NM(3305), SITE(138684)))) {
{ double i_88425 = 0.0;
for (; (i_88425 < n3_88417); (i_88425 = (i_88425 + 1.0))) {
(void)({ const Value t220785 = self; ({ const Value t220786[] = {Value(h4_88418), L2_88414, k_88415}; invoke(t220785, NM(949), SITE(138685), t220786, uint32_t(3)); }); });
} }
}
(void)({ const Value t220787 = global(NM(2), SITE(138686)); ({ const Value t220788[] = {p_88412, made(SHAPE(2083), {(truthy(get(self, NM(3305), SITE(138688))) ? Value(0.0) : get(m3_88416, NM(0), SITE(138687))), get(m3_88416, NM(88), SITE(138689)), get(m3_88416, NM(75), SITE(138690)), get(m3_88416, NM(1776), SITE(138691)), ({ const Value t220789[] = {Value(((-num(get(self, NM(373), SITE(138692)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4059, undefined, t220789, uint32_t(3)); })})}; invoke(t220787, NM(406), SITE(138693), t220788, uint32_t(2)); }); });
(void)({ const Value t220790 = self; ({ const Value t220791[] = {dt_88411, L2_88414, k_88415, u_88419}; invoke(t220790, NM(342), SITE(138694), t220791, uint32_t(4)); }); });
(void)({ const bool t220792 = (less(get(self, NM(879), SITE(138695)), Value(0.2), 0) && less(u_88419, Value(1.0), 1)); set(self, NM(459), Value(t220792), SITE(138696)); t220792; });
}
}
}
(void)({ const double t220793 = 0.0; set(L2_88414, NM(512), Value(t220793), SITE(138697)); t220793; });
(void)({ const Value t220795 = ({ double t220794 = (num(get(C4_88413, NM(11), SITE(138698))) / 2.0); add(Value(t220794), (equal(k_88415, TX(2547)) ? Value(0.0) : get(m3_88416, NM(0), SITE(138699)))); }); set(L2_88414, NM(512), t220795, SITE(138700)); t220795; });
(void)({ const Value t220797 = ({ Value t220796 = (equal(k_88415, TX(2547)) ? get(L2_88414, NM(202), SITE(138701)) : get(m3_88416, NM(0), SITE(138702))); add(t220796, get(C4_88413, NM(530), SITE(138703))); }); set(L2_88414, NM(304), t220797, SITE(138704)); t220797; });
(void)({ const Value t220798 = L2_88414; ({ const Value t220799[] = {dt_88411}; invoke(t220798, NM(2459), SITE(138705), t220799, uint32_t(1)); }); });
return p_88412;
}
// steam 134238
Value w15194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88731 = c[0]; Value q2_88732 = c[1]; Value L2_88733 = c[2]; 
Value C4_88734 = get(self, NM(110), SITE(139175)); Value f3_88735 = get(self, NM(489), SITE(139176)); Value u_88736 = get(self, NM(104), SITE(139177));
if (truthy(({ const Value t221391 = ({ const Value t221390 = ({ const Value t221389 = ({ const Value t221388 = ({ const Value t221387 = get(A3_88731, NM(3121), SITE(139178)); truthy(t221387) ? t221387 : Value(!equal(get(self, NM(9), SITE(139179)), TX(1100))); }); truthy(t221388) ? t221388 : Value(!less(get(C4_88734, NM(1842), SITE(139180)), Value(0.2), 1)); }); truthy(t221389) ? t221389 : Value(less(u_88736, Value(0.0), 0)); }); truthy(t221390) ? t221390 : Value(less(u_88736, Value(9.0), 1)); }); truthy(t221391) ? t221391 : Value(equal(get(C4_88734, NM(9), SITE(139181)), TX(1216))); }))) {
return undefined;
}
double v_88737 = std::fabs(num(({ const Value t221392 = get(f3_88735, NM(150), SITE(139182)); !t221392.none() ? t221392 : get(self, NM(879), SITE(139183)); }))); double much2_88738 = ({ double t221395 = ({ double t221393 = (0.45 + (0.55 * std::exp(((-num(u_88736)) * 0.7)))); (t221393 * std::exp(((-Jmax(0.0, (num(u_88736) - 4.0))) * 0.6))); }); (t221395 * num(({ const Value t221394[] = {Value((num(u_88736) * 7.0))}; call(G.clamp19_4059, undefined, t221394, uint32_t(1)); }))); }); double T4_88739 = (1.15 / (0.7 + (v_88737 * 0.07))); Value mid6_88740 = (truthy(get(self, NM(74), SITE(139188))) ? get(get(self, NM(584), SITE(139184)), NM(345), SITE(139185)) : Value(({ Value t221396 = get(f3_88735, NM(304), SITE(139186)); (num(t221396) - num(get(C4_88734, NM(530), SITE(139187)))); }))); Value white2_88741 = ({ const Value t221397 = L2_88733; ({ const Value t221398[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t221397, NM(237), SITE(139189), t221398, uint32_t(1)); }); }); Value blue2_88742 = ({ const Value t221399 = L2_88733; ({ const Value t221400[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t221399, NM(237), SITE(139190), t221400, uint32_t(1)); }); });
Value o_88743 = ({ const Value t221401 = self; ({ const Value t221402[] = {A3_88731, q2_88732, mid6_88740, get(get(self, NM(584), SITE(139191)), NM(91), SITE(139192)), Value(0.0)}; invoke(t221401, NM(6), SITE(139193), t221402, uint32_t(5)); }); }); double eye3_88744 = ({ double t221407 = ({ double t221404 = ({ Value t221403 = element(get(A3_88731, NM(783), SITE(139194)), 0.0); (num(t221403) - num(element(o_88743, 0.0))); }); (t221404 * num(element(get(A3_88731, NM(2259), SITE(139195)), 0.0))); }); (t221407 + ({ double t221406 = ({ Value t221405 = element(get(A3_88731, NM(783), SITE(139196)), 2.0); (num(t221405) - num(element(o_88743, 2.0))); }); (t221406 * num(element(get(A3_88731, NM(2259), SITE(139197)), 2.0))); })); }); double from3_88745 = (num(get(C4_88734, NM(11), SITE(139198))) * 0.44);
{ double i_88746 = 0.0;
for (; (i_88746 < 22.0); (i_88746 = (i_88746 + 1.0))) {
{
double a2_88747 = ({ double t221409 = (num(u_88736) / T4_88739); (t221409 + (i_88746 / 22.0)); }); double w_88748 = Jmod(a2_88747, 1.0); double n3_88749 = ((std::floor(a2_88747) * 22.0) + i_88746); Value x_88750 = ({ const Value t221410[] = {Value((from3_88745 - (0.5 * num(({ const Value t221411[] = {Value((n3_88749 + 5.0))}; call(G.rand_4065, undefined, t221411, uint32_t(1)); }))))), Value((eye3_88744 + 0.8)), Value(w_88748)}; call(G.mix14_4060, undefined, t221410, uint32_t(3)); }); double near13_88751 = (num(x_88750) - eye3_88744);
if ((near13_88751 < 0.75)) {
continue;
}
double side7_88752 = (({ double t221413 = (num(({ const Value t221412[] = {Value((n3_88749 + 9.0))}; call(G.rand_4065, undefined, t221412, uint32_t(1)); })) - 0.5); (t221413 * num(get(C4_88734, NM(30), SITE(139199)))); }) * (0.85 + (0.3 * w_88748))); Value y_88753 = ({ const Value t221414[] = {Value((num(get(C4_88734, NM(167), SITE(139200))) * 0.52)), Value(({ double t221417 = (({ Value t221415 = element(get(A3_88731, NM(783), SITE(139201)), 1.0); (num(t221415) - num(element(o_88743, 1.0))); }) - 0.25); (t221417 + (0.55 * num(({ const Value t221416[] = {Value((n3_88749 + 7.0))}; call(G.rand_4065, undefined, t221416, uint32_t(1)); })))); })), Value(Jpow(w_88748, 0.8))}; call(G.mix14_4060, undefined, t221414, uint32_t(3)); }); Value p_88754 = ({ const Value t221418 = self; ({ const Value t221419[] = {A3_88731, q2_88732, add(mid6_88740, x_88750), add(get(get(self, NM(584), SITE(139202)), NM(91), SITE(139203)), Value(side7_88752)), y_88753}; invoke(t221418, NM(6), SITE(139204), t221419, uint32_t(5)); }); });
(void)({ const Value t221420 = get(A3_88731, NM(2702), SITE(139205)); ({ const Value t221421[] = {element(p_88754, 0.0), element(p_88754, 1.0), element(p_88754, 2.0), Value((0.24 + (0.46 * w_88748))), (less(({ const Value t221422[] = {Value((n3_88749 + 1.0))}; call(G.rand_4065, undefined, t221422, uint32_t(1)); }), Value(0.65), 0) ? white2_88741 : blue2_88742), Value(Jmin(1.0, ({ double t221425 = ((((0.85 * much2_88738) * Jmin(1.0, (w_88748 * 5.0))) * (1.0 - (w_88748 * 0.55))) * num(({ const Value t221423[] = {Value(((near13_88751 - 0.75) / 0.4))}; call(G.clamp19_4059, undefined, t221423, uint32_t(1)); }))); (t221425 / num(({ const Value t221424[] = {Value(((near13_88751 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4059, undefined, t221424, uint32_t(2)); }))); })))}; invoke(t221420, NM(686), SITE(139206), t221421, uint32_t(6)); }); });
}
} }
return undefined;
}
// close3 134727
Value w15250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t221979 = false; set(self, NM(2053), Value(t221979), SITE(139801)); t221979; });
(void)({ Value t221981; t221981 = ({ const Value t221982 = get(self, NM(1453), SITE(139802)); if (t221982.none()) goto L221980; invoke(t221982, NM(65), SITE(139803), nullptr, uint32_t(0)); }); L221980: t221981; });
(void)({ const Value t221983 = null; set(self, NM(1453), t221983, SITE(139804)); t221983; });
(void)({ const Value t221984 = null; set(self, NM(69), t221984, SITE(139805)); t221984; });
return undefined;
}
// broken 134772
Value w15255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88966 = c[0]; Value rival_88967 = c[1]; Value dt_88968 = c[2]; Value s2_88969 = c[3]; 
Value sc_88970 = get(self, NM(2141), SITE(139859)); Value a2_88971 = ({ Value t222027 = G.ART_1167; element(t222027, get(self, NM(9), SITE(139860))); }); Value g_88972 = get(sc_88970, NM(2975), SITE(139861)); Value W8_88973 = ({ const Value t222029 = self; Value t222028 = get(t222029, NM(1422), SITE(139862)); if (!truthy(t222028)) { t222028 = construct(get(self, NM(3335), SITE(139864)), nullptr, uint32_t(0)); set(t222029, NM(1422), t222028, SITE(139863)); } t222028; }); Value l_88974 = Value(array());
if (truthy(({ const Value t222030 = get(sc_88970, NM(401), SITE(139865)); !truthy(t222030) ? t222030 : g_88972; }))) {
{
Value coat3_88985 = get(({ const Value t222031[] = {get(self, NM(9), SITE(139866))}; call(G.worn_1126, undefined, t222031, uint32_t(1)); }), NM(110), SITE(139867)); Value k_88986 = add(add(get(self, NM(9), SITE(139868)), TX(477)), coat3_88985);
if (!equal(({ Value t222033; t222033 = ({ const Value t222034 = get(W8_88973, NM(110), SITE(139869)); if (t222034.none()) goto L222032; get(t222034, NM(1), SITE(139870)); }); L222032: t222033; }), k_88986)) {
(void)({ const Value t222035 = W8_88973; ({ const Value t222036[] = {({ Obj* t222037 = object(2); copyInto(t222037, ({ Value t222038 = get(self, NM(9), SITE(139871)); Value t222039 = get(sc_88970, NM(9), SITE(139872)); f15256(t222038, t222039, get(sc_88970, NM(374), SITE(139873)), coat3_88985, k_88986); })); t222037->put(NM(1842), Value(({ Value t222041 = get(get(sc_88970, NM(110), SITE(139874)), NM(1842), SITE(139875)); (num(t222041) - (num(({ Value t222040 = get(g_88972, NM(512), SITE(139876)); add(t222040, get(g_88972, NM(514), SITE(139877))); })) / 2.0)); }))); Value{t222037}; })}; invoke(t222035, NM(910), SITE(139878), t222036, uint32_t(1)); }); });
}
(void)({ const Value t222042 = W8_88973; ({ const Value t222043[] = {sc_88970, Value(({ Value t222048 = ({ Value t222045 = get(sc_88970, NM(304), SITE(139879)); add(t222045, Value((num(({ Value t222044 = get(g_88972, NM(512), SITE(139880)); add(t222044, get(g_88972, NM(514), SITE(139881))); })) / 2.0))); }); (num(t222048) - ({ Value t222047 = ({ const Value t222046 = get(t_88966, NM(1716), SITE(139882)); truthy(t222046) ? t222046 : Value(0.0); }); (num(t222047) - (num(lengthOf(a2_88971, SITE(139883))) / 2.0)); })); })), dt_88968}; invoke(t222042, NM(2441), SITE(139884), t222043, uint32_t(3)); }); });
(void)({ const Value t222049 = l_88974; ({ const Value t222050[] = {listed({W8_88973, made(SHAPE(2104), {s2_88969, Value(0.0)})})}; invoke(t222049, NM(5), SITE(139885), t222050, uint32_t(1)); }); });
}
}
Value V3_88976 = ({ const Value t222052 = self; Value t222051 = get(t222052, NM(3337), SITE(139886)); if (!truthy(t222051)) { t222051 = construct(get(self, NM(3335), SITE(139888)), nullptr, uint32_t(0)); set(t222052, NM(3337), t222051, SITE(139887)); } t222051; });
if (truthy(({ const Value t222056 = ({ const Value t222054 = rival_88967; !truthy(t222054) ? t222054 : Value(({ Value t222053 = get(rival_88967, NM(1857), SITE(139889)); !equal(t222053, ({ 0.0; undefined; })); })); }); !truthy(t222056) ? t222056 : Value(({ Value t222055 = get(rival_88967, NM(1716), SITE(139890)); less(t222055, get(rival_88967, NM(1857), SITE(139891)), 3); })); }))) {
{
Value i_88987 = get(rival_88967, NM(9), SITE(139892)); Value A3_88988 = element(G.ART_1167, i_88987); Value k_88989 = add(i_88987, get(rival_88967, NM(18), SITE(139893)));
if (!equal(({ Value t222058; t222058 = ({ const Value t222059 = get(V3_88976, NM(110), SITE(139894)); if (t222059.none()) goto L222057; get(t222059, NM(1), SITE(139895)); }); L222057: t222058; }), k_88989)) {
(void)({ const Value t222060 = V3_88976; ({ const Value t222061[] = {({ Obj* t222062 = object(2); copyInto(t222062, ({ Value t222066 = (equal(i_88987, Value(5.0)) ? TX(8283) : (less(lengthOf(A3_88988, SITE(139896)), Value(2.6), 0) ? TX(1216) : TX(2441))); f15256(i_88987, t222066, Value(2000.0), ({ Value t222064; t222064 = ({ const Value t222065 = get(rival_88967, NM(1002), SITE(139897)); if (t222065.none()) goto L222063; get(t222065, NM(110), SITE(139898)); }); L222063: t222064; }), k_88989); })); t222062->put(NM(1842), Value((num(lengthOf(A3_88988, SITE(139899))) * 0.22))); Value{t222062}; })}; invoke(t222060, NM(910), SITE(139900), t222061, uint32_t(1)); }); });
}
Value v_88990 = ({ const Value t222070 = ({ Value t222068; t222068 = ({ const Value t222069 = get(self, NM(3338), SITE(139901)); if (t222069.none()) goto L222067; get(t222069, NM(150), SITE(139902)); }); L222067: t222068; }); truthy(t222070) ? t222070 : Value(0.0); });
if (!truthy(get(V3_88976, NM(81), SITE(139903)))) {
{
(void)({ const Value t222071 = V3_88976; ({ const Value t222072[] = {made(SHAPE(2105), {TX(1100), Value(Jmax(20.0, (num(v_88990) * 3.6))), add(i_88987, Value(1.0))})}; invoke(t222071, NM(912), SITE(139904), t222072, uint32_t(1)); }); });
(void)({ const double t222074 = ({ Value t222073 = get(rival_88967, NM(1716), SITE(139905)); (num(t222073) - (num(lengthOf(A3_88988, SITE(139906))) / 2.0)); }); set(V3_88976, NM(80), Value(t222074), SITE(139907)); t222074; });
}
}
(void)({ const Value t222075 = V3_88976; ({ const Value t222076[] = {Value(({ double t222078 = ({ Value t222077 = get(rival_88967, NM(1716), SITE(139908)); (num(t222077) - (num(lengthOf(A3_88988, SITE(139909))) / 2.0)); }); (t222078 - num(get(V3_88976, NM(80), SITE(139910)))); })), v_88990}; invoke(t222075, NM(460), SITE(139911), t222076, uint32_t(2)); }); });
(void)({ const Value t222079 = V3_88976; ({ const Value t222080[] = {dt_88968}; invoke(t222079, NM(376), SITE(139912), t222080, uint32_t(1)); }); });
(void)({ const Value t222081 = V3_88976; set(rival_88967, NM(1422), t222081, SITE(139913)); t222081; });
(void)({ const Value t222082 = l_88974; ({ const Value t222083[] = {listed({V3_88976, made(SHAPE(2104), {add(s2_88969, get(V3_88976, NM(80), SITE(139914))), Value((-3.7))})})}; invoke(t222082, NM(5), SITE(139915), t222083, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_88976, NM(81), SITE(139916)))) {
(void)({ const Value t222084 = V3_88976; invoke(t222084, NM(161), SITE(139917), nullptr, uint32_t(0)); });
}
}
return l_88974;
}
// draw 134806
Value w15258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88995 = c[0]; Value rival_88996 = c[1]; Value dt_88997 = c[2]; 
(void)({ const Value t222103 = get(self, NM(64), SITE(139940)); ({ const Value t222104[] = {Value(!truthy(({ Value t222106; t222106 = ({ const Value t222107 = get(self, NM(1453), SITE(139941)); if (t222107.none()) goto L222105; get(t222107, NM(1656), SITE(139942)); }); L222105: t222106; })))}; invoke(t222103, NM(2310), SITE(139943), t222104, uint32_t(1)); }); });
{ Finally fin_222108([&] {
(void)({ const Value t222109 = get(self, NM(64), SITE(139944)); invoke(t222109, NM(65), SITE(139945), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t222110 = self; ({ const Value t222111[] = {t_88995, rival_88996, dt_88997}; invoke(t222110, NM(237), SITE(139946), t222111, uint32_t(3)); }); });
}
}
return undefined;
}
// frame 135061
Value w15268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_89096 = get(self, NM(64), SITE(140402));
if ((({ Value t222541 = get(self, NM(2259), SITE(140403)); equal(t222541, get(q2_89096, NM(30), SITE(140404))); }) && ({ Value t222542 = get(self, NM(3185), SITE(140405)); equal(t222542, get(q2_89096, NM(167), SITE(140406))); }))) {
return get(self, NM(3344), SITE(140407));
}
(void)({ const Value t222543 = get(q2_89096, NM(30), SITE(140408)); set(self, NM(2259), t222543, SITE(140409)); t222543; });
(void)({ const Value t222544 = get(q2_89096, NM(167), SITE(140410)); set(self, NM(3185), t222544, SITE(140411)); t222544; });
Value r_89097 = ({ const Value t222545 = get(q2_89096, NM(298), SITE(140412)); invoke(t222545, NM(36), SITE(140413), nullptr, uint32_t(0)); }); bool full_89098 = ({ Value t222546 = get(r_89097, NM(51), SITE(140414)); less(t222546, Value((num(global(NM(34), SITE(140415))) - 2.0)), 3); }); bool wide4_89099 = (full_89098 && less(global(NM(35), SITE(140416)), Value(520.0), 2)); Value hands_89101 = ({ const Value t222552 = ({ const Value t222547 = get(get(global(NM(31), SITE(140417)), NM(32), SITE(140418)), NM(43), SITE(140419)); ({ const Value t222548[] = {TX(4392)}; invoke(t222547, NM(2240), SITE(140420), t222548, uint32_t(1)); }); }); truthy(t222552) ? t222552 : ({ const bool t222551 = !wide4_89099; !t222551 ? Value(t222551) : ({ const Value t222549 = get(get(global(NM(31), SITE(140421)), NM(32), SITE(140422)), NM(43), SITE(140423)); ({ const Value t222550[] = {TX(1725)}; invoke(t222549, NM(2240), SITE(140424), t222550, uint32_t(1)); }); }); }); });
Value L2_89102 = (wide4_89099 ? f15269(TX(4571)) : null); Value R3_89103 = (wide4_89099 ? f15269(TX(13360)) : null); Value both_89104 = (truthy(({ const Value t222555 = L2_89102; !truthy(t222555) ? t222555 : Value(!truthy(hands_89101)); })) ? listed({Value(({ Value t222553 = get(L2_89102, NM(272), SITE(140425)); Jmin(num(t222553), num(get(R3_89103, NM(272), SITE(140426)))); })), Value(({ Value t222554 = get(L2_89102, NM(37), SITE(140427)); Jmax(num(t222554), num(get(R3_89103, NM(37), SITE(140428)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(140429))) - 6.0))}));
return ({ const Value t222573 = made(SHAPE(2118), {Value(wide4_89099), hands_89101, Value(full_89098), ({ Value t222556 = element(both_89104, 0.0); add(t222556, Value(((wide4_89099 && !truthy(hands_89101)) ? 8.0 : 0.0))); }), Value(({ double t222558 = ({ Value t222557 = global(NM(34), SITE(140430)); (num(t222557) - num(element(both_89104, 1.0))); }); (t222558 + ((wide4_89099 && !truthy(hands_89101)) ? 8.0 : 0.0)); })), (wide4_89099 ? add(get(f15269(TX(13361)), NM(37), SITE(140431)), Value(2.0)) : Value((full_89098 ? 14.0 : 6.0))), Value((wide4_89099 ? (({ Value t222559 = global(NM(34), SITE(140432)); (num(t222559) - num(get(f15269(TX(13361)), NM(272), SITE(140433)))); }) + 2.0) : (full_89098 ? 14.0 : 6.0))), (wide4_89099 ? get(f15269(TX(13362)), NM(1793), SITE(140434)) : Value(((full_89098 && less(global(NM(34), SITE(140437)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t222560 = get(f15269(TX(13362)), NM(1793), SITE(140435)); (num(t222560) - num(get(r_89097, NM(38), SITE(140436)))); })) : 0.0))), ({ const Value t222564 = ({ Value t222562; t222562 = ({ const Value t222563 = f15269(TX(13362)); if (t222563.none()) goto L222561; get(t222563, NM(344), SITE(140438)); }); L222561: t222562; }); truthy(t222564) ? t222564 : Value(0.0); }), ({ const Value t222569 = ({ const bool t222568 = wide4_89099; !t222568 ? Value(t222568) : ({ Value t222566; t222566 = ({ const Value t222567 = f15269(TX(13363)); if (t222567.none()) goto L222565; get(t222567, NM(272), SITE(140439)); }); L222565: t222566; }); }); truthy(t222569) ? t222569 : global(NM(34), SITE(140440)); }), Value((truthy(hands_89101) ? 0.63 : 0.6)), Value((wide4_89099 ? ({ double t222571 = ({ Value t222570 = global(NM(35), SITE(140441)); (num(t222570) - num(get(f15269(TX(13361)), NM(1793), SITE(140442)))); }); (t222571 + (truthy(hands_89101) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_89099 ? ({ Value t222572 = global(NM(35), SITE(140443)); (num(t222572) - num((truthy(hands_89101) ? add(get(f15269(TX(13361)), NM(1793), SITE(140444)), Value(5.0)) : Value((num(get(f15269(TX(13364)), NM(38), SITE(140445))) - 5.0))))); }) : 0.0))}); set(self, NM(3344), t222573, SITE(140446)); t222573; });
}
// set 135871
Value w15385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223416 = c[0]; if (t223416.undef()) t223416 = Value(object()); const Value t223417 = t223416; needObject(t223417); Value volume_89389 = get(t223417, NM(2221), SITE(141323)); Value level2_89390 = get(t223417, NM(401), SITE(141324)); Value t223418 = get(t223417, NM(3386), SITE(141325)); if (t223418.undef()) t223418 = ({ Value t223420; t223420 = ({ const Value t223421 = element(G.LEVEL5_4141, level2_89390); if (t223421.none()) goto L223419; get(t223421, NM(3386), SITE(141326)); }); L223419: t223420; }); Value involved_89391 = t223418; Value t223422 = get(t223417, NM(1022), SITE(141327)); if (t223422.undef()) t223422 = ({ Value t223424; t223424 = ({ const Value t223425 = element(G.LEVEL5_4141, level2_89390); if (t223425.none()) goto L223423; get(t223425, NM(1022), SITE(141328)); }); L223423: t223424; }); Value wild3_89392 = t223422; Value mic_89393 = get(t223417, NM(703), SITE(141329)); 
if (!looseEqual(volume_89389, null)) {
(void)({ const Value t223427 = ({ const Value t223426[] = {Value(num(volume_89389)), Value(0.0), Value(1.5)}; call(G.lim2_4138, undefined, t223426, uint32_t(3)); }); set(self, NM(2221), t223427, SITE(141330)); t223427; });
}
if (!looseEqual(involved_89391, null)) {
(void)({ const Value t223429 = ({ const Value t223428[] = {Value(num(involved_89391))}; call(G.lim2_4138, undefined, t223428, uint32_t(1)); }); set(self, NM(3386), t223429, SITE(141331)); t223429; });
}
if (!looseEqual(wild3_89392, null)) {
(void)({ const Value t223431 = ({ const Value t223430[] = {Value(num(wild3_89392))}; call(G.lim2_4138, undefined, t223430, uint32_t(1)); }); set(self, NM(1022), t223431, SITE(141332)); t223431; });
}
if (!looseEqual(mic_89393, null)) {
(void)({ const double t223432 = double(i32(num(mic_89393)) | i32(0.0)); set(self, NM(703), Value(t223432), SITE(141333)); t223432; });
}
if (!truthy(({ const Value t223433 = self; invoke(t223433, NM(3400), SITE(141334), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223434 = self; invoke(t223434, NM(2274), SITE(141335), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 136506
Value w15441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_89574 = c[0]; 
return Value(((num(get(self, NM(104), SITE(142246))) - num(t_89574)) < 60.0));
}
// young 136508
Value w15442(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_89570 = truthy(c.fn->held_()[0]);  Value v2_89575 = c[0]; 
return Value((!shock_89570 && (({ Value t224413 = get(self, NM(104), SITE(142247)); (num(t224413) - num(get(v2_89575, NM(80), SITE(142248)))); }) < 1.6)));
}
// load 136571
static Sleeper g15453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t224468 = c[0]; if (t224468.undef()) t224468 = null; Value index_89600 = t224468; 
{ bool t224471 = false; Value t224470; try {
Value d_89601 = ({ const Value t224476 = index_89600; truthy(t224476) ? t224476 : (co_await Wait{({ const Value t224474 = ({ const Value t224472[] = {({ const Value t224473[] = {TX(13539), TX(12880)}; construct(global(NM(3064), SITE(142307)), t224473, uint32_t(2)); })}; call(global(NM(1189), SITE(142306)), undefined, t224472, uint32_t(1)); }); ({ const Value t224475[] = {Value(function(w15454, "", 1, {}, 2))}; invoke(t224474, NM(1200), SITE(142308), t224475, uint32_t(1)); }); })}); });
(void)({ const Value t224479 = ({ const Value t224477 = get(d_89601, NM(3385), SITE(142309)); ({ const Value t224478[] = {Value(function(w15455, "", 1, {}, 2))}; invoke(t224477, NM(41), SITE(142310), t224478, uint32_t(1)); }); }); set(self, NM(3385), t224479, SITE(142311)); t224479; });
(void)({ const Value t224480 = Value(object()); set(self, NM(1484), t224480, SITE(142312)); t224480; });
for (Walk t224481(get(self, NM(3385), SITE(142313))); t224481.next();) { Value c2_89612 = t224481.now();
(void)({ const Value t224485 = ({ const Value t224483 = get(self, NM(1484), SITE(142314)); const Value t224484 = get(c2_89612, NM(1995), SITE(142315)); Value t224482 = element(t224483, t224484); if (!truthy(t224482)) { t224482 = Value(array()); put(t224483, t224484, t224482); } t224482; }); ({ const Value t224486[] = {c2_89612}; invoke(t224485, NM(5), SITE(142316), t224486, uint32_t(1)); }); });
}
(void)({ const bool t224487 = true; set(self, NM(1802), Value(t224487), SITE(142317)); t224487; });
(void)({ const Value t224488 = add(get(self, NM(104), SITE(142318)), Value(6.0)); set(self, NM(3397), t224488, SITE(142319)); t224488; });
}
 catch (Thrown& t224469) { t224471 = true; t224470 = t224469.v; } if (t224471) { Value e_89613 = t224470;
(void)({ const Value t224489 = global(NM(2184), SITE(142320)); ({ const Value t224490[] = {TX(13540), e_89613}; invoke(t224489, NM(58), SITE(142321), t224490, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beds 136778
Value w15480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_89680 = get(self, NM(3387), SITE(142610));
if (!truthy(({ const Value t224765 = self; invoke(t224765, NM(102), SITE(142611), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2150), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_89681 = ({ Value t224767 = ({ const Value t224766[] = {Value(((-21.0) + (2.5 * num(S37_89680))))}; call(G.db_4139, undefined, t224766, uint32_t(1)); }); (num(t224767) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3386), SITE(142612))) * 1.6))))); }); Value idle5_89682 = ({ const Value t224768[] = {Value((1.25 - (({ Value t224771 = get(self, NM(104), SITE(142613)); (num(t224771) - ({ Value t224770 = ({ const Value t224769 = get(self, NM(3403), SITE(142614)); truthy(t224769) ? t224769 : Value(0.0); }); Jmax(num(t224770), num(get(get(self, NM(919), SITE(142615)), NM(3399), SITE(142616)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4138, undefined, t224768, uint32_t(2)); });
return made(SHAPE(2150), {Value((({ double t224773 = ({ double t224772 = (many4_89681 * (0.45 + (0.75 * num(get(self, NM(3390), SITE(142617)))))); (t224772 * (1.0 - (0.86 * num(get(self, NM(3391), SITE(142618)))))); }); (t224773 * (1.0 - (0.95 * num(get(self, NM(2035), SITE(142619)))))); }) * num(idle5_89682))), Value(({ double t224774 = ((many4_89681 * 0.5) * num(get(self, NM(3391), SITE(142620)))); (t224774 * (truthy(get(self, NM(2035), SITE(142621))) ? 0.0 : 1.0)); })), Value(({ double t224778 = ({ double t224777 = ((many4_89681 * 0.8) * num(({ const Value t224775[] = {Value(((num(get(self, NM(3392), SITE(142622))) - 2.0) / 3.0))}; call(G.lim2_4138, undefined, t224775, uint32_t(1)); }))); (t224777 * num(({ const Value t224776[] = {Value((num(get(self, NM(2035), SITE(142623))) * 1.5))}; call(G.lim2_4138, undefined, t224776, uint32_t(1)); }))); }); (t224778 * (truthy(get(self, NM(2035), SITE(142624))) ? 1.0 : 0.0)); })), Value(({ double t224785 = (less(S37_89680, Value(1.0), 1) ? ({ double t224783 = ({ double t224782 = ({ double t224781 = Jpow(num(({ const Value t224779[] = {Value(((num(get(self, NM(3390), SITE(142625))) - 0.32) * 1.6))}; call(G.lim2_4138, undefined, t224779, uint32_t(1)); })), 1.3); (t224781 * (truthy(({ const Value t224780 = get(self, NM(2035), SITE(142626)); truthy(t224780) ? t224780 : get(self, NM(3391), SITE(142627)); })) ? 0.0 : 1.0)); }); (t224782 * (0.4 + (0.6 * num(get(self, NM(1022), SITE(142628)))))); }); (t224783 * (less(S37_89680, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t224785 * num(({ const Value t224784[] = {Value((-3.0))}; call(G.db_4139, undefined, t224784, uint32_t(1)); }))); }))});
}
// function 136920
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value e_89775 = c[0]; 
return Value((({ Value t225355 = ({ const Value t225352[] = {e_89775, TX(7231), TX(13562), TX(6244), TX(13565), TX(7947)}; call(G.at11_4146, undefined, t225352, uint32_t(6)); }); (num(t225355) * num(({ Value t225354 = ({ Value t225353 = get(e_89775, NM(3472), SITE(142963)); add(t225353, Value((0.6 * num(get(e_89775, NM(231), SITE(142964)))))); }); add(t225354, Value((0.7 * num(get(e_89775, NM(3473), SITE(142965)))))); }))); }) * 0.8));
}
// function 136971
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value e_89823 = c[0]; 
return Value((({ Value t225645 = ({ const Value t225642[] = {e_89823, TX(7725), TX(13581), TX(7096), TX(143), TX(13582), TX(13583)}; call(G.at11_4146, undefined, t225642, uint32_t(7)); }); (num(t225645) * num(({ const Value t225643 = e_89823; ({ const Value t225644[] = {Value((-1.0)), Value(4.0)}; invoke(t225643, NM(357), SITE(143101), t225644, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136986
Value w15606(const Call& c) { (void)c;     Value e_89836 = c[0]; 
return Value((({ Value t225736 = ({ const Value t225732 = e_89836; ({ const Value t225733[] = {TX(40), TX(175), TX(3111)}; invoke(t225732, NM(6), SITE(143147), t225733, uint32_t(3)); }); }); (num(t225736) * num(({ const Value t225734 = e_89836; ({ const Value t225735[] = {Value((-1.0)), Value(3.0)}; invoke(t225734, NM(357), SITE(143148), t225735, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136990
Value w15610(const Call& c) { (void)c;     Value e_89840 = c[0]; 
return Value((({ double t225771 = ({ Value t225768 = ({ const Value t225764 = e_89840; ({ const Value t225765[] = {TX(1835), TX(40), TX(175)}; invoke(t225764, NM(6), SITE(143159), t225765, uint32_t(3)); }); }); (num(t225768) * num(({ const Value t225766 = e_89840; ({ const Value t225767[] = {Value((-1.0)), Value(3.0)}; invoke(t225766, NM(357), SITE(143160), t225767, uint32_t(2)); }); }))); }); (t225771 * num(add(Value(0.35), ({ const Value t225769 = e_89840; ({ const Value t225770[] = {Value(25.0), Value(195.0)}; invoke(t225769, NM(374), SITE(143161), t225770, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137015
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value e_89863 = c[0]; 
return Value((({ double t225989 = ({ double t225987 = ({ double t225984 = ({ Value t225982 = ({ const Value t225978 = e_89863; ({ const Value t225979[] = {TX(198)}; invoke(t225978, NM(6), SITE(143244), t225979, uint32_t(1)); }); }); (num(t225982) * (truthy(({ const Value t225980 = e_89863; ({ const Value t225981[] = {TX(143)}; invoke(t225980, NM(6), SITE(143245), t225981, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t225984 * num(({ const Value t225983[] = {e_89863, Value(10.5), Value(21.8)}; call(G.hours_4147, undefined, t225983, uint32_t(3)); }))); }); (t225987 * num(({ const Value t225985 = e_89863; ({ const Value t225986[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t225985, NM(374), SITE(143246), t225986, uint32_t(3)); }); }))); }); (t225989 * num(({ const Value t225988[] = {get(e_89863, NM(84), SITE(143247)), Value(15.0), Value(20.0)}; call(G.up3_4144, undefined, t225988, uint32_t(3)); }))); }) * 0.6));
}
// sense 137340
Value w15862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90103 = c[0]; 
const Value t227428 = o_90103; needObject(t227428); Value land_90104 = get(t227428, NM(63), SITE(144032)); Value t227429 = get(t227428, NM(470), SITE(144033)); if (t227429.undef()) t227429 = Value(object()); Value a2_90105 = t227429; Value t227430 = get(t227428, NM(82), SITE(144034)); if (t227430.undef()) t227430 = Value(12.0); Value hour_90106 = t227430; Value t227431 = get(t227428, NM(231), SITE(144035)); if (t227431.undef()) t227431 = Value(160.0); Value day17_90107 = t227431; Value t227432 = get(t227428, NM(374), SITE(144036)); if (t227432.undef()) t227432 = Value(2026.0); Value year_90108 = t227432; Value region2_90109 = (truthy(({ const Value t227437 = get(a2_90105, NM(355), SITE(144038)); !truthy(t227437) ? t227437 : Value(({ Value t227436 = ({ Value t227434; t227434 = ({ const Value t227435 = element(G.TAG_4168, land_90104); if (t227435.none()) goto L227433; element(t227435, get(a2_90105, NM(355), SITE(144039))); }); L227433: t227434; }); !equal(t227436, ({ 0.0; undefined; })); })); })) ? get(a2_90105, NM(355), SITE(144037)) : element(G.HOME4_4169, land_90104)); Value h4_90110 = ({ const Value t227438 = get(a2_90105, NM(344), SITE(144040)); !t227438.none() ? t227438 : Value(300.0); }); Value tags_90111 = ({ const Value t227439[] = {({ const Value t227444 = ({ const Value t227443 = ({ Value t227441; t227441 = ({ const Value t227442 = element(G.TAG_4168, land_90104); if (t227442.none()) goto L227440; element(t227442, region2_90109); }); L227440: t227441; }); truthy(t227443) ? t227443 : TX(26); }); ({ const Value t227445[] = {TX(190)}; invoke(t227444, NM(45), SITE(144041), t227445, uint32_t(1)); }); })}; construct(global(NM(433), SITE(144042)), t227439, uint32_t(1)); });
if ((equal(land_90104, TX(19)) || (equal(region2_90109, TX(168)) && equal(land_90104, TX(12))))) {
{
if (less(h4_90110, Value(1950.0), 1)) {
(void)({ const Value t227446 = tags_90111; ({ const Value t227447[] = {TX(1835)}; invoke(t227446, NM(476), SITE(144043), t227447, uint32_t(1)); }); });
}
if (less(h4_90110, Value(1300.0), 0)) {
(void)({ const Value t227448 = tags_90111; ({ const Value t227449[] = {TX(13553)}; invoke(t227448, NM(476), SITE(144044), t227449, uint32_t(1)); }); });
}
if (less(h4_90110, Value(2300.0), 1)) {
(void)({ const Value t227450 = tags_90111; ({ const Value t227451[] = {TX(1781)}; invoke(t227450, NM(476), SITE(144045), t227451, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t227454 = get(a2_90105, NM(79), SITE(144046)); !truthy(t227454) ? t227454 : Value(!truthy(({ const Value t227452 = tags_90111; ({ const Value t227453[] = {TX(40)}; invoke(t227452, NM(10), SITE(144047), t227453, uint32_t(1)); }); }))); }))) {
(void)({ const Value t227455 = tags_90111; ({ const Value t227456[] = {TX(40)}; invoke(t227455, NM(437), SITE(144048), t227456, uint32_t(1)); }); });
}
double doy_90112 = (Jmod((Jmod((num(add(day17_90107, Value(std::floor((num(hour_90106) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_90113 = Jmod((Jmod(num(hour_90106), 24.0) + 24.0), 24.0); Value sun_90114 = ({ const Value t227463 = get(o_90103, NM(230), SITE(144049)); !t227463.none() ? t227463 : Value((truthy(({ Value t227461; t227461 = ({ const Value t227462 = get(o_90103, NM(101), SITE(144055)); if (t227462.none()) goto L227460; get(t227462, NM(295), SITE(144056)); }); L227460: t227461; })) ? ({ Value t227459 = get(get(({ const Value t227457 = get(o_90103, NM(101), SITE(144050)); ({ const Value t227458[] = {hour_90106}; invoke(t227457, NM(295), SITE(144051), t227458, uint32_t(1)); }); }), NM(230), SITE(144052)), NM(298), SITE(144053)); (num(t227459) * G.DEG2_4167); }) : (less(get(o_90103, NM(189), SITE(144054)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_90115 = (truthy(get(o_90103, NM(254), SITE(144057))) ? (hr_90113 < 12.5) : (hr_90113 < 12.8)); Value rain2_90116 = ({ const Value t227464[] = {((({ Value t227468 = get(a2_90105, NM(471), SITE(144061)); !equal(t227468, ({ 0.0; undefined; })); }) && !truthy(get(a2_90105, NM(432), SITE(144062)))) ? ({ const Value t227465 = get(a2_90105, NM(83), SITE(144058)); !t227465.none() ? t227465 : Value(0.0); }) : ({ const Value t227467 = ({ const Value t227466 = get(a2_90105, NM(83), SITE(144059)); !t227466.none() ? t227466 : get(o_90103, NM(83), SITE(144060)); }); !t227467.none() ? t227467 : Value(0.0); }))}; call(G.lim4_4165, undefined, t227464, uint32_t(1)); });
if (less(rain2_90116, Value(0.08), 1)) {
{
(void)({ const Value t227469 = get(self, NM(104), SITE(144063)); set(self, NM(3478), t227469, SITE(144064)); t227469; });
(void)({ const bool t227470 = true; set(self, NM(3479), Value(t227470), SITE(144065)); t227470; });
}
}
Value S37_90117 = self; Value dayly_90118 = ({ const Value t227471[] = {sun_90114, Value((-3.0)), Value(6.0)}; call(G.up4_4166, undefined, t227471, uint32_t(3)); }); Value E2_90119 = made(SHAPE(2152), {land_90104, region2_90109, tags_90111, Value(doy_90112), Value(hr_90113), sun_90114, Value((am_90115 ? 1.0 : 0.0)), Value((less(sun_90114, Value(38.0), 1) || (((hr_90113 > 11.0) && (hr_90113 < 15.5)) && less(sun_90114, Value(12.0), 1)))), h4_90110, ({ const Value t227473 = ({ const Value t227472 = get(a2_90105, NM(84), SITE(144066)); !t227472.none() ? t227472 : get(o_90103, NM(84), SITE(144067)); }); !t227473.none() ? t227473 : Value(15.0); }), (less(get(a2_90105, NM(868), SITE(144068)), Value(0.5), 1) ? Value(0.0) : rain2_90116), (less(get(a2_90105, NM(868), SITE(144069)), Value(0.5), 1) ? rain2_90116 : Value(0.0)), ({ const Value t227478 = ({ const Value t227476 = ({ const Value t227474 = get(self, NM(3479), SITE(144070)); !truthy(t227474) ? t227474 : Value(less(rain2_90116, Value(0.06), 0)); }); !truthy(t227476) ? t227476 : Value((({ Value t227475 = get(self, NM(104), SITE(144071)); (num(t227475) - num(get(self, NM(3478), SITE(144072)))); }) < 600.0)); }); !truthy(t227478) ? t227478 : Value((({ Value t227477 = get(self, NM(104), SITE(144073)); (num(t227477) - num(get(self, NM(3478), SITE(144074)))); }) > 4.0)); }), ({ const Value t227479[] = {({ const Value t227480 = get(a2_90105, NM(826), SITE(144075)); !t227480.none() ? t227480 : Value(0.0); })}; call(G.lim4_4165, undefined, t227479, uint32_t(1)); }), ({ const Value t227481 = get(a2_90105, NM(293), SITE(144076)); !t227481.none() ? t227481 : Value(3.0); }), ({ const Value t227482[] = {({ const Value t227483 = get(a2_90105, NM(1162), SITE(144077)); !t227483.none() ? t227483 : Value(0.0); })}; call(G.lim4_4165, undefined, t227482, uint32_t(1)); }), ({ const Value t227484[] = {({ const Value t227485 = get(a2_90105, NM(175), SITE(144078)); !t227485.none() ? t227485 : Value(0.0); })}; call(G.lim4_4165, undefined, t227484, uint32_t(1)); }), ({ const Value t227486 = get(a2_90105, NM(1128), SITE(144079)); !t227486.none() ? t227486 : Value(0.0); }), Value((!!truthy(get(a2_90105, NM(432), SITE(144080))) && !(equal(land_90104, TX(1559)) && !equal(({ Value t227488; t227488 = ({ const Value t227490 = ({ const Value t227489 = get(o_90103, NM(101), SITE(144081)); if (t227489.none()) goto L227487; get(t227489, NM(63), SITE(144082)); }); if (t227490.none()) goto L227487; const Value t227491 = get(t227490, NM(1790), SITE(144083)); if (t227491.none()) goto L227487; ({ const Value t227492[] = {get(o_90103, NM(101), SITE(144084)), get(self, NM(1716), SITE(144085))}; call(t227491, t227490, t227492, uint32_t(2)); }); }); L227487: t227488; }), TX(645))))), (equal(land_90104, TX(1559)) ? ({ const Value t227499 = ({ Value t227494; t227494 = ({ const Value t227496 = ({ const Value t227495 = get(o_90103, NM(101), SITE(144086)); if (t227495.none()) goto L227493; get(t227495, NM(63), SITE(144087)); }); if (t227496.none()) goto L227493; const Value t227497 = get(t227496, NM(1790), SITE(144088)); if (t227497.none()) goto L227493; ({ const Value t227498[] = {get(o_90103, NM(101), SITE(144089)), get(self, NM(1716), SITE(144090))}; call(t227497, t227496, t227498, uint32_t(2)); }); }); L227493: t227494; }); truthy(t227499) ? t227499 : TX(26); }) : TX(26)), dayly_90118, ({ const Value t227500[] = {Value((-num(sun_90114))), Value(5.0), Value(11.0)}; call(G.up4_4166, undefined, t227500, uint32_t(3)); }), Value((am_90115 ? 0.0 : ({ Value t227503 = ({ const Value t227501[] = {sun_90114, Value((-10.0)), Value((-3.0))}; call(G.up4_4166, undefined, t227501, uint32_t(3)); }); (num(t227503) * (1.0 - num(({ const Value t227502[] = {sun_90114, Value(5.0), Value(12.0)}; call(G.up4_4166, undefined, t227502, uint32_t(3)); })))); }))), Value((am_90115 ? ({ Value t227506 = ({ const Value t227504[] = {sun_90114, Value((-11.0)), Value((-4.0))}; call(G.up4_4166, undefined, t227504, uint32_t(3)); }); (num(t227506) * (1.0 - num(({ const Value t227505[] = {sun_90114, Value(8.0), Value(18.0)}; call(G.up4_4166, undefined, t227505, uint32_t(3)); })))); }) : 0.0)), ({ const Value t227510 = ({ const Value t227507[] = {({ const Value t227508 = global(NM(491), SITE(144091)); ({ const Value t227509[] = {year_90108, Value(0.0), Value(doy_90112)}; invoke(t227508, NM(492), SITE(144092), t227509, uint32_t(3)); }); })}; construct(global(NM(491), SITE(144093)), t227507, uint32_t(1)); }); invoke(t227510, NM(3484), SITE(144094), nullptr, uint32_t(0)); }), Value(function(w15863, "sees", 2, {S37_90117}, 2)), Value(equal(({ const Value t227514 = ({ const Value t227511[] = {({ const Value t227512 = global(NM(491), SITE(144095)); ({ const Value t227513[] = {year_90108, Value(0.0), Value(doy_90112)}; invoke(t227512, NM(492), SITE(144096), t227513, uint32_t(3)); }); })}; construct(global(NM(491), SITE(144097)), t227511, uint32_t(1)); }); invoke(t227514, NM(3484), SITE(144098), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t227515 = S37_90117; ({ const Value t227516[] = {TX(174), Value(900.0)}; invoke(t227515, NM(3485), SITE(144099), t227516, uint32_t(2)); }); }), Value(function(w15864, "at", 0, {tags_90111}, 2)), Value(function(w15866, "sun_", 2, {sun_90114}, 2)), Value(function(w15867, "year", 2, {Value(doy_90112)}, 2)), Value(function(w15868, "near", 1, {S37_90117}, 2)), Value(function(w15869, "wave", 1, {S37_90117}, 2))});
(void)({ const double t227524 = (truthy(({ const Value t227522 = E2_90119; ({ const Value t227523[] = {TX(2371), TX(1725)}; invoke(t227522, NM(6), SITE(144102), t227523, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t227521 = ({ const Value t227517 = E2_90119; ({ const Value t227518[] = {TX(184), TX(1728)}; invoke(t227517, NM(6), SITE(144100), t227518, uint32_t(2)); }); }); !truthy(t227521) ? t227521 : Value(!truthy(({ const Value t227519 = E2_90119; ({ const Value t227520[] = {TX(40)}; invoke(t227519, NM(6), SITE(144101), t227520, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_90119, NM(519), Value(t227524), SITE(144103)); t227524; });
(void)({ const bool t227525 = less(get(E2_90119, NM(826), SITE(144104)), Value(0.5), 1); set(E2_90119, NM(3486), Value(t227525), SITE(144105)); t227525; });
(void)({ const Value t227548 = (truthy(({ const Value t227546 = tags_90111; ({ const Value t227547[] = {TX(13611)}; invoke(t227546, NM(10), SITE(144114), t227547, uint32_t(1)); }); })) ? TX(13611) : (truthy(({ const Value t227544 = tags_90111; ({ const Value t227545[] = {TX(158)}; invoke(t227544, NM(10), SITE(144113), t227545, uint32_t(1)); }); })) ? TX(158) : (truthy(({ const Value t227542 = tags_90111; ({ const Value t227543[] = {TX(40)}; invoke(t227542, NM(10), SITE(144112), t227543, uint32_t(1)); }); })) ? TX(40) : (truthy(({ const bool t227541 = (equal(land_90104, TX(19)) || (equal(region2_90109, TX(168)) && equal(land_90104, TX(12)))); t227541 ? Value(t227541) : ({ const Value t227539 = tags_90111; ({ const Value t227540[] = {TX(13547)}; invoke(t227539, NM(10), SITE(144111), t227540, uint32_t(1)); }); }); })) ? TX(13560) : (truthy(({ const Value t227537 = tags_90111; ({ const Value t227538[] = {TX(1743)}; invoke(t227537, NM(10), SITE(144110), t227538, uint32_t(1)); }); })) ? TX(1743) : (truthy(({ const Value t227536 = ({ const Value t227533 = ({ const Value t227530 = ({ const Value t227526 = tags_90111; ({ const Value t227527[] = {TX(1835)}; invoke(t227526, NM(10), SITE(144106), t227527, uint32_t(1)); }); }); !truthy(t227530) ? t227530 : Value(!truthy(({ const Value t227528 = tags_90111; ({ const Value t227529[] = {TX(198)}; invoke(t227528, NM(10), SITE(144107), t227529, uint32_t(1)); }); }))); }); truthy(t227533) ? t227533 : ({ const Value t227531 = tags_90111; ({ const Value t227532[] = {TX(7673)}; invoke(t227531, NM(10), SITE(144108), t227532, uint32_t(1)); }); }); }); truthy(t227536) ? t227536 : ({ const Value t227534 = tags_90111; ({ const Value t227535[] = {TX(2031)}; invoke(t227534, NM(10), SITE(144109), t227535, uint32_t(1)); }); }); })) ? TX(1835) : TX(198))))))); set(E2_90119, NM(3487), t227548, SITE(144115)); t227548; });
return E2_90119;
}
// call 137564
Value w15892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90214 = c[0]; Value t227889 = c[1]; if (t227889.undef()) t227889 = Value(false); Value forced_90215 = t227889; 
Value t_90216 = get(self, NM(104), SITE(144433)); Value m3_90217 = element(get(r_90214, NM(2101), SITE(144434)), 7.0); Value e_90218 = get(self, NM(599), SITE(144435));
if ((!truthy(forced_90215) && less(({ const Value t227890 = self; ({ const Value t227891[] = {get(r_90214, NM(150), SITE(144436))}; invoke(t227890, NM(1813), SITE(144437), t227891, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t227892 = 0.0; set(r_90214, NM(97), Value(t227892), SITE(144438)); t227892; });
(void)({ const Value t227893 = add(t_90216, Value(20.0)); set(r_90214, NM(474), t227893, SITE(144439)); t227893; });
return undefined;
}
}
if (((((!truthy(forced_90215) && less(t_90216, ({ const Value t227894 = get(self, NM(2006), SITE(144440)); !t227894.none() ? t227894 : Value(0.0); }), 0)) && !truthy(({ const Value t227895 = get(m3_90217, NM(3263), SITE(144441)); !truthy(t227895) ? t227895 : Value(less(get(r_90214, NM(97), SITE(144442)), Value(0.0), 1)); }))) && ({ Value t227896 = get(r_90214, NM(2719), SITE(144443)); !equal(t227896, get(self, NM(2006), SITE(144444))); })) && ({ ({ const Value t227897 = get(self, NM(2006), SITE(144445)); set(r_90214, NM(2719), t227897, SITE(144446)); t227897; }); (less(({ const Value t227898 = self; invoke(t227898, NM(1250), SITE(144447), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t227901 = ({ Value t227900 = get(self, NM(2006), SITE(144448)); add(t227900, Value((7.0 * Jpow(num(({ const Value t227899 = self; invoke(t227899, NM(1250), SITE(144449), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_90214, NM(474), t227901, SITE(144450)); t227901; });
return undefined;
}
}
Value L2_90219 = ({ const Value t227904 = ({ const Value t227902 = self; ({ const Value t227903[] = {get(r_90214, NM(150), SITE(144451))}; invoke(t227902, NM(3496), SITE(144452), t227903, uint32_t(1)); }); }); ({ const Value t227905[] = {Value(function(w15893, "", 1, {r_90214}, 2))}; invoke(t227904, NM(4), SITE(144453), t227905, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90219, SITE(144454)))) {
{
(void)({ const Value t227906 = add(t_90216, Value(99.0)); set(r_90214, NM(474), t227906, SITE(144455)); t227906; });
return undefined;
}
}
Value on13_90220 = ({ const Value t227907 = get(self, NM(94), SITE(144456)); invoke(t227907, NM(3500), SITE(144457), nullptr, uint32_t(0)); }); Value spl_90221 = ({ const Value t227908 = self; ({ const Value t227909[] = {element(get(r_90214, NM(2101), SITE(144458)), 1.0), get(r_90214, NM(0), SITE(144459)), get(r_90214, NM(88), SITE(144460)), get(r_90214, NM(167), SITE(144461))}; invoke(t227908, NM(3501), SITE(144462), t227909, uint32_t(4)); }); });
if (truthy(({ const bool t227917 = !truthy(forced_90215); !t227917 ? Value(t227917) : ({ const Value t227916 = ({ const bool t227913 = ({ Value t227910 = lengthOf(on13_90220, SITE(144463)); less(t227910, Value(((less(get(e_90218, NM(3472), SITE(144464)), Value(0.5), 1) || less(get(e_90218, NM(3473), SITE(144465)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t227913 ? Value(t227913) : ({ const Value t227911 = on13_90220; ({ const Value t227912[] = {Value(function(w15894, "", 1, {r_90214, m3_90217}, 2))}; invoke(t227911, NM(8), SITE(144466), t227912, uint32_t(1)); }); }); }); truthy(t227916) ? t227916 : Value(less(lengthOf(({ const Value t227914 = on13_90220; ({ const Value t227915[] = {Value(function(w15895, "", 1, {spl_90221}, 2))}; invoke(t227914, NM(4), SITE(144467), t227915, uint32_t(1)); }); }), SITE(144468)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t227920 = ({ Value t227919 = add(t_90216, Value(0.6)); add(t227919, Value((3.0 * num(({ const Value t227918 = self; invoke(t227918, NM(1250), SITE(144469), nullptr, uint32_t(0)); }))))); }); set(r_90214, NM(474), t227920, SITE(144470)); t227920; });
return undefined;
}
}
if (!truthy(forced_90215)) {
{
while (({ Value t227921 = element(get(self, NM(194), SITE(144471)), 0.0); less(t227921, Value((num(t_90216) - 60.0)), 0); })) {
(void)({ const Value t227922 = get(self, NM(194), SITE(144472)); invoke(t227922, NM(208), SITE(144473), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(194), SITE(144474)), SITE(144475)), Value(17.0), 1)) {
{
(void)({ const Value t227925 = ({ Value t227924 = add(t_90216, Value(4.0)); add(t227924, Value((12.0 * num(({ const Value t227923 = self; invoke(t227923, NM(1250), SITE(144476), nullptr, uint32_t(0)); }))))); }); set(r_90214, NM(474), t227925, SITE(144477)); t227925; });
return undefined;
}
}
(void)({ const Value t227926 = get(self, NM(194), SITE(144478)); ({ const Value t227927[] = {t_90216}; invoke(t227926, NM(5), SITE(144479), t227927, uint32_t(1)); }); });
}
}
if (!truthy(get(r_90214, NM(97), SITE(144480)))) {
(void)({ const double t227930 = Jround(num(({ const Value t227928 = self; ({ const Value t227929[] = {element(get(r_90214, NM(2101), SITE(144481)), 3.0)}; invoke(t227928, NM(1360), SITE(144482), t227929, uint32_t(1)); }); }))); set(r_90214, NM(97), Value(t227930), SITE(144483)); t227930; });
}
Value old3_90222 = Value(function(w15896, "old3", 1, {t_90216, self}, 2)); Value P14_90223 = ({ const Value t227933 = ({ const Value t227931 = L2_90219; ({ const Value t227932[] = {Value(function(w15897, "", 1, {old3_90222, self}, 2))}; invoke(t227931, NM(41), SITE(144484), t227932, uint32_t(1)); }); }); ({ const Value t227934[] = {Value(function(w15898, "", 2, {}, 2))}; invoke(t227933, NM(21), SITE(144485), t227934, uint32_t(1)); }); }); Value k_90224 = element(element(P14_90223, 0.0), 1.0); double least_90225 = (truthy(({ const Value t227938 = get(m3_90217, NM(1523), SITE(144490)); truthy(t227938) ? t227938 : get(r_90214, NM(889), SITE(144491)); })) ? (truthy(({ const Value t227937 = get(r_90214, NM(889), SITE(144488)); !truthy(t227937) ? t227937 : Value(less(lengthOf(L2_90219, SITE(144489)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t227935 = get(self, NM(94), SITE(144486)); ({ const Value t227936[] = {k_90224}; invoke(t227935, NM(133), SITE(144487), t227936, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t227939[] = {k_90224}; call(old3_90222, undefined, t227939, uint32_t(1)); }), Value(least_90225), 0)) {
{
(void)({ const double t227940 = 0.0; set(r_90214, NM(97), Value(t227940), SITE(144492)); t227940; });
(void)({ const Value t227943 = ({ Value t227942 = add(t_90216, Value((truthy(get(m3_90217, NM(1523), SITE(144493))) ? 6.0 : 24.0))); add(t227942, Value((22.0 * num(({ const Value t227941 = self; invoke(t227941, NM(1250), SITE(144494), nullptr, uint32_t(0)); }))))); }); set(r_90214, NM(474), t227943, SITE(144495)); t227943; });
return undefined;
}
}
(void)({ const Value t227944 = get(self, NM(2704), SITE(144496)); ({ const Value t227945[] = {k_90224, t_90216}; invoke(t227944, NM(162), SITE(144497), t227945, uint32_t(2)); }); });
double rate_90226 = ({ Value t227947 = get(r_90214, NM(152), SITE(144498)); (num(t227947) * (1.0 + (0.006 * ((2.0 * num(({ const Value t227946 = self; invoke(t227946, NM(1250), SITE(144499), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_90227 = (num(({ const Value t227948 = get(self, NM(94), SITE(144500)); ({ const Value t227949[] = {k_90224}; invoke(t227948, NM(133), SITE(144501), t227949, uint32_t(1)); }); })) / rate_90226);
(void)({ const Value t227953 = ({ const Value t227950 = get(self, NM(94), SITE(144502)); ({ const Value t227951[] = {made(SHAPE(2156), {k_90224, get(r_90214, NM(150), SITE(144503)), get(r_90214, NM(0), SITE(144504)), get(r_90214, NM(88), SITE(144505)), get(r_90214, NM(167), SITE(144506)), get(r_90214, NM(2400), SITE(144507)), Value((num(spl_90221) - (2.5 * num(({ const Value t227952 = self; invoke(t227952, NM(1250), SITE(144508), nullptr, uint32_t(0)); }))))), Value(rate_90226), r_90214, Value((truthy(get(m3_90217, NM(3263), SITE(144509))) ? 0.45 : 0.0))})}; invoke(t227950, NM(869), SITE(144510), t227951, uint32_t(1)); }); }); set(r_90214, NM(1340), t227953, SITE(144511)); t227953; });
(void)({ Value t227955; t227955 = ({ const Value t227956 = self; const Value t227957 = get(t227956, NM(1839), SITE(144512)); if (t227957.none()) goto L227954; ({ const Value t227958[] = {made(SHAPE(2157), {t_90216, k_90224, get(r_90214, NM(150), SITE(144513)), spl_90221, Value(({ Value t227959 = get(r_90214, NM(0), SITE(144514)); (num(t227959) - num(get(self, NM(1716), SITE(144515)))); })), get(r_90214, NM(88), SITE(144516)), Value(long3_90227), get(e_90218, NM(1777), SITE(144517))})}; call(t227957, t227956, t227958, uint32_t(1)); }); }); L227954: t227955; });
({ const Value t227960 = r_90214; const Value t227962 = get(t227960, NM(97), SITE(144518)); const double t227963 = (num(t227962) - 1.0); set(t227960, NM(97), Value(t227963), SITE(144519)); t227963; });
(void)({ const Value t227969 = ({ Value t227968 = add(t_90216, Value(long3_90227)); add(t227968, Value(({ Value t227967 = ({ const Value t227964 = self; ({ const Value t227965[] = {(less(get(r_90214, NM(97), SITE(144522)), Value(0.0), 1) ? element(get(r_90214, NM(2101), SITE(144520)), 4.0) : element(get(r_90214, NM(2101), SITE(144521)), 5.0))}; invoke(t227964, NM(1360), SITE(144523), t227965, uint32_t(1)); }); }); (num(t227967) * (less(get(r_90214, NM(97), SITE(144526)), Value(0.0), 1) ? 1.0 : ({ double t227966 = (less(get(e_90218, NM(300), SITE(144524)), Value(0.5), 1) ? 1.4 : 1.35); (t227966 * (1.0 + (1.2 * num(get(e_90218, NM(519), SITE(144525)))))); }))); }))); }); set(r_90214, NM(474), t227969, SITE(144527)); t227969; });
if (truthy(({ const Value t227971 = ({ const bool t227970 = less(get(r_90214, NM(97), SITE(144528)), Value(0.0), 2); !t227970 ? Value(t227970) : get(m3_90217, NM(920), SITE(144529)); }); !truthy(t227971) ? t227971 : Value((std::fabs(num(get(r_90214, NM(2400), SITE(144530)))) > 5.0)); }))) {
(void)({ const double t227973 = ({ Value t227972 = get(r_90214, NM(850), SITE(144531)); Jmin(num(t227972), num(add(t_90216, Value(long3_90227)))); }); set(r_90214, NM(850), Value(t227973), SITE(144532)); t227973; });
}
Value chat2_90228 = ({ const Value t227975 = get(self, NM(3480), SITE(144533)); const Value t227976 = get(r_90214, NM(150), SITE(144534)); Value t227974 = element(t227975, t227976); if (!truthy(t227974)) { t227974 = made(SHAPE(1018), {Value(0.0), Value((-99.0))}); put(t227975, t227976, t227974); } t227974; });
if (((num(t_90216) - num(get(chat2_90228, NM(104), SITE(144535)))) > 50.0)) {
(void)({ const double t227977 = 0.0; set(chat2_90228, NM(97), Value(t227977), SITE(144536)); t227977; });
}
({ const Value t227978 = chat2_90228; const Value t227980 = get(t227978, NM(97), SITE(144537)); const double t227981 = (num(t227980) + 1.0); set(t227978, NM(97), Value(t227981), SITE(144538)); t227981; });
(void)({ const Value t227982 = t_90216; set(chat2_90228, NM(104), t227982, SITE(144539)); t227982; });
if (truthy(({ const Value t227987 = get(m3_90217, NM(3498), SITE(144540)); !truthy(t227987) ? t227987 : Value(({ Value t227986 = ({ const Value t227983 = self; invoke(t227983, NM(1250), SITE(144541), nullptr, uint32_t(0)); }); less(t227986, Value(({ Value t227985 = get(m3_90217, NM(3498), SITE(144542)); (num(t227985) * std::exp(({ double t227984 = (-(num(get(chat2_90228, NM(97), SITE(144543))) - 1.0)); (t227984 / (truthy(get(m3_90217, NM(889), SITE(144544))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_90236 = ({ const Value t227988 = get(self, NM(768), SITE(144545)); ({ const Value t227989[] = {Value(function(w15899, "", 1, {r_90214, t_90216, Value(long3_90227)}, 2))}; invoke(t227988, NM(4), SITE(144546), t227989, uint32_t(1)); }); });
if (truthy(lengthOf(o_90236, SITE(144547)))) {
{
Value q2_90238 = element(o_90236, double(i32(({ Value t227991 = ({ const Value t227990 = self; invoke(t227990, NM(1250), SITE(144548), nullptr, uint32_t(0)); }); (num(t227991) * num(lengthOf(o_90236, SITE(144549)))); })) | i32(0.0)));
(void)({ const double t227993 = (1.0 + double(i32((2.0 * num(({ const Value t227992 = self; invoke(t227992, NM(1250), SITE(144550), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_90238, NM(97), Value(t227993), SITE(144551)); t227993; });
(void)({ const Value t227999 = ({ Value t227998 = ({ Value t227996 = add(add(t_90216, Value((long3_90227 * (truthy(get(m3_90217, NM(889), SITE(144553))) ? (0.5 + (0.6 * num(({ const Value t227994 = self; invoke(t227994, NM(1250), SITE(144552), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t227996, Value((2.6 * num(({ const Value t227995 = self; invoke(t227995, NM(1250), SITE(144554), nullptr, uint32_t(0)); }))))); }); add(t227998, Value((std::fabs(({ Value t227997 = get(q2_90238, NM(0), SITE(144555)); (num(t227997) - num(get(r_90214, NM(0), SITE(144556)))); })) / 343.0))); }); set(q2_90238, NM(474), t227999, SITE(144557)); t227999; });
}
} else {
if (truthy(({ const Value t228004 = ({ const Value t228002 = get(m3_90217, NM(889), SITE(144558)); !truthy(t228002) ? t228002 : Value(less(lengthOf(({ const Value t228000 = get(self, NM(768), SITE(144559)); ({ const Value t228001[] = {Value(function(w15900, "", 1, {r_90214}, 2))}; invoke(t228000, NM(4), SITE(144560), t228001, uint32_t(1)); }); }), SITE(144561)), Value(2.0), 0)); }); !truthy(t228004) ? t228004 : Value(less(({ const Value t228003 = self; invoke(t228003, NM(1250), SITE(144562), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t228005 = self; ({ const Value t228006[] = {get(r_90214, NM(150), SITE(144563)), Value(((long3_90227 + 1.0) + (3.0 * num(({ const Value t228007 = self; invoke(t228007, NM(1250), SITE(144564), nullptr, uint32_t(0)); })))))}; invoke(t228005, NM(42), SITE(144565), t228006, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 137873
Value w15928(const Call& c) { (void)c;     Value a2_90379 = c[0]; Value b_90380 = c[1]; 
return Value(({ Value t228498 = get(b_90380, NM(3501), SITE(145021)); (num(t228498) - num(get(a2_90379, NM(3501), SITE(145022)))); }));
}
// load 139150
static Sleeper g16060(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1891), SITE(146852)))) {
co_return undefined;
}
(void)({ const bool t230390 = true; set(self, NM(1891), Value(t230390), SITE(146853)); t230390; });
{ bool t230393 = false; Value t230392; try {
const Value t230397 = (co_await Wait{({ const Value t230396 = (co_await Wait{({ const Value t230394[] = {({ const Value t230395[] = {TX(13650), TX(12880)}; construct(global(NM(3064), SITE(146855)), t230395, uint32_t(2)); })}; call(global(NM(1189), SITE(146854)), undefined, t230394, uint32_t(1)); })}); invoke(t230396, NM(1197), SITE(146856), nullptr, uint32_t(0)); })}); needObject(t230397); Value m3_90923 = get(t230397, NM(2223), SITE(146857)); Value t230398 = get(t230397, NM(2224), SITE(146858)); if (t230398.undef()) t230398 = Value(object()); Value r_90924 = t230398; Value songs_90925 = ({ const Value t230401 = ({ const Value t230399 = global(NM(2), SITE(146859)); ({ const Value t230400[] = {G.SONGS_4193}; invoke(t230399, NM(3), SITE(146860), t230400, uint32_t(1)); }); }); ({ const Value t230402[] = {Value(function(w16061, "", 1, {m3_90923}, 2))}; invoke(t230401, NM(452), SITE(146861), t230402, uint32_t(1)); }); });
Box* at14_90926 = box(Value(0.0));
(void)({ const Value t230409 = ({ const Value t230407 = f4496(songs_90925, ({ const Value t230405 = ({ const Value t230403 = global(NM(2), SITE(146862)); ({ const Value t230404[] = {G.LINES4_4194}; invoke(t230403, NM(421), SITE(146863), t230404, uint32_t(1)); }); }); ({ const Value t230406[] = {Value(function(w16064, "", 1, {r_90924}, 2))}; invoke(t230405, NM(4), SITE(146864), t230406, uint32_t(1)); }); }), undefined); ({ const Value t230408[] = {Value(function(w16065, "", 1, {Value(reinterpret_cast<uint64_t>(at14_90926), 0), r_90924, m3_90923}, 2))}; invoke(t230407, NM(41), SITE(146865), t230408, uint32_t(1)); }); }); set(self, NM(73), t230409, SITE(146866)); t230409; });
(void)({ const Value t230410 = at14_90926->v; set(self, NM(240), t230410, SITE(146867)); t230410; });
}
 catch (Thrown& t230391) { t230393 = true; t230392 = t230391.v; } if (t230393) { 
(void)({ const bool t230411 = false; set(self, NM(1891), Value(t230411), SITE(146868)); t230411; });
(void)({ const Value t230413 = add(({ const Value t230412 = self; invoke(t230412, NM(2490), SITE(146869), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1537), t230413, SITE(146870)); t230413; });
} }
co_return undefined;
}
Value w16060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// straps 140312
Value w16190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91456 = c[0]; 
const Value t231961 = get(self, NM(150), SITE(148206)); needObject(t231961); Value k_91457 = get(t231961, NM(117), SITE(148207)); Value X_91458 = get(t231961, NM(90), SITE(148208)); Value g_91459 = get(get(self, NM(150), SITE(148209)), NM(33), SITE(148210)); Value A3_91460 = ({ Value t231962 = G.ART_1167; element(t231962, get(self, NM(92), SITE(148211))); }); Value kind3_91461 = get(get(self, NM(2141), SITE(148212)), NM(9), SITE(148213)); Value ax2_91462 = get(A3_91460, NM(557), SITE(148214)); Value first3_91463 = element(ax2_91462, 0.0); Value end_91464 = ({ const Value t231963 = ax2_91462; ({ const Value t231964[] = {Value((-1.0))}; invoke(t231963, NM(6), SITE(148215), t231964, uint32_t(1)); }); }); double hold4_91465 = Jmin(0.3, (num(get(first3_91463, NM(108), SITE(148216))) * 0.95)); Value o_91466 = get(get(self, NM(2141), SITE(148217)), NM(304), SITE(148218)); Value u_91467 = get(self, NM(6), SITE(148219));
Value one7_91468 = Value(function(w16191, "one7", 4, {u_91467, X_91458, o_91466, g_91459, k_91457, x_91456, self}, 2));
if (equal(kind3_91461, TX(8280))) {
{
(void)({ const Value t231965[] = {add(get(A3_91460, NM(514), SITE(148220)), Value(0.75)), Value(0.5), Value((num(get(A3_91460, NM(514), SITE(148221))) - 0.3))}; call(one7_91468, undefined, t231965, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231966 = TX(656); set(x_91456, NM(139), t231966, SITE(148222)); t231966; });
if (equal(kind3_91461, TX(1216))) {
{
(void)({ const Value t231967[] = {Value((num(get(end_91464, NM(0), SITE(148223))) - 0.22)), Value((num(get(A3_91460, NM(344), SITE(148224))) * 0.74)), add(get(end_91464, NM(0), SITE(148225)), Value(0.62))}; call(one7_91468, undefined, t231967, uint32_t(3)); });
(void)({ const Value t231968[] = {Value((-0.12)), Value((num(get(A3_91460, NM(344), SITE(148226))) * 0.5)), Value((num(get(A3_91460, NM(514), SITE(148227))) - 0.45))}; call(one7_91468, undefined, t231968, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231969[] = {Value(0.05), Value(hold4_91465), Value((num(get(A3_91460, NM(514), SITE(148228))) - 0.72)), Value(true)}; call(one7_91468, undefined, t231969, uint32_t(4)); });
(void)({ const Value t231970[] = {Value((-0.1)), Value(hold4_91465), Value((num(get(A3_91460, NM(514), SITE(148229))) - 0.52))}; call(one7_91468, undefined, t231970, uint32_t(3)); });
(void)({ const Value t231971[] = {Value((num(get(end_91464, NM(0), SITE(148230))) - 0.05)), Value(hold4_91465), add(get(A3_91460, NM(512), SITE(148231)), Value(0.5)), Value(true)}; call(one7_91468, undefined, t231971, uint32_t(4)); });
(void)({ const Value t231972[] = {add(get(end_91464, NM(0), SITE(148232)), Value(0.1)), Value(hold4_91465), add(get(A3_91460, NM(512), SITE(148233)), Value(0.32))}; call(one7_91468, undefined, t231972, uint32_t(3)); });
return undefined;
}
// function 141132
Value w16262(const Call& c) { (void)c;     Value a2_91893 = c[0]; Value b_91894 = c[1]; 
return Value(({ const double t233158 = ({ Value t233156 = get(b_91894, NM(766), SITE(149232)); (num(t233156) - num(get(a2_91893, NM(766), SITE(149233)))); }); truthy(t233158) ? t233158 : ({ Value t233157 = get(a2_91893, NM(92), SITE(149234)); (num(t233157) - num(get(b_91894, NM(92), SITE(149235)))); }); }));
}
// lane3 141154
double f16271(Value d_91951) { 
return (less(d_91951, Value(2.0), 0) ? 0.0 : (less(d_91951, Value(5.0), 0) ? 1.0 : (less(d_91951, Value(10.0), 0) ? 2.0 : (less(d_91951, Value(17.0), 0) ? 3.0 : (less(d_91951, Value(30.0), 0) ? 4.0 : (less(d_91951, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 141170
Value w16273(const Call& c) { (void)c;      
return Value(0.0);
}
// fades 141510
Value w16312(const Call& c) { Globals& G = *now_; (void)c;     Value len_92172 = c[0]; Value wide4_92173 = c[1]; Value high4_92174 = c[2]; Value t233673 = c[3]; if (t233673.undef()) t233673 = Value(G.WALL5_4261); Value wall4_92175 = t233673; 
return Value((13.8 / ({ double t233677 = ({ double t233676 = ((({ double t233674 = G.C3_4260; (t233674 * (-std::log((1.0 - num(wall4_92175))))); }) * 2.0) / M_PI); (t233676 * ({ double t233675 = (1.0 / num(wide4_92173)); (t233675 + (1.0 / num(high4_92174))); })); }); (t233677 + (G.SPREAD_4262 * Jpow((M_PI / Jmax(20.0, num(len_92172))), 2.0))); })));
}
// edgeOf3 144000
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value id_92880 = c[0]; Value m3_92881 = c[1]; Value s2_92882 = c[2]; 
return Value(({ double t236010 = ({ double t236008 = (num(element(G.EDGE5_4388, id_92880)) - 0.08); (t236008 + (0.07 * num(({ const Value t236007 = get(m3_92881, NM(2044), SITE(152247)); truthy(t236007) ? t236007 : Value(0.0); })))); }); (t236010 + (0.02 * Jmin(6.0, num(({ const Value t236009 = get(get(s2_92882, NM(1852), SITE(152248)), NM(1524), SITE(152249)); truthy(t236009) ? t236009 : Value(0.0); }))))); }));
}
// he 144006
Value w16527(const Call& c) { (void)c;     Value r_92884 = c[0]; 
return (equal(get(r_92884, NM(3662), SITE(152251)), TX(1336)) ? TX(13887) : TX(13888));
}
// known2 144064
Value w16538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92900 = c[0]; Value d_92901 = c[1]; 
(void)({ const Value t236044 = ({ const Value t236043[] = {add(get(s2_92900, NM(18), SITE(152271)), d_92901), Value(0.0), Value(100.0)}; call(G.clamp29_4329, undefined, t236043, uint32_t(3)); }); set(s2_92900, NM(18), t236044, SITE(152272)); t236044; });
return undefined;
}
// thirst 144313
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value i_93037 = c[0]; 
return ({ const Value t236323 = element(made(SHAPE(2307), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_93037); !t236323.none() ? t236323 : ({ const Value t236307[] = {Value((equal(({ Value t236321; t236321 = ({ const Value t236322 = element(G.CARS4_4344, i_93037); if (t236322.none()) goto L236320; get(t236322, NM(9), SITE(152468)); }); L236320: t236321; }), TX(1216)) ? (2.8 + (2.4 * num(({ const Value t236311 = ({ Value t236309; t236309 = ({ const Value t236310 = element(G.T3_4349, i_93037); if (t236310.none()) goto L236308; get(t236310, NM(500), SITE(152465)); }); L236308: t236309; }); truthy(t236311) ? t236311 : Value(0.6); })))) : ({ double t236319 = (3.4 + (1.7 * num(({ const Value t236315 = ({ Value t236313; t236313 = ({ const Value t236314 = element(G.T3_4349, i_93037); if (t236314.none()) goto L236312; get(t236314, NM(500), SITE(152466)); }); L236312: t236313; }); truthy(t236315) ? t236315 : Value(2.0); })))); (t236319 * (truthy(({ Value t236317; t236317 = ({ const Value t236318 = element(G.T3_4349, i_93037); if (t236318.none()) goto L236316; get(t236318, NM(1921), SITE(152467)); }); L236316: t236317; })) ? 0.82 : 1.0)); })))}; call(G.r2_4330, undefined, t236307, uint32_t(1)); }); });
}
// ok 144671
Value w16659(const Call& c) { (void)c;      
return Value(true);
}
// function 144832
Value w16723(const Call& c) { (void)c;     Value x_93154 = c[0]; 
return get(x_93154, NM(166), SITE(152650));
}
// function 144879
Value w16733(const Call& c) { (void)c;   const Value f3_93182 = c.fn->held_()[0];  Value y_93184 = c[0]; 
return Value(equal(get(y_93184, NM(166), SITE(152738)), f3_93182));
}
// function 146775
Value w16956(const Call& c) { (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value x_93710 = c[0]; 
return Value(!truthy(element(get(c2_93666, NM(1950), SITE(154706)), x_93710)));
}
// order 146790
Value w16966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93728 = c[0]; Box* i_93729 = box(c[1]); 
if (looseEqual(i_93729->v, null)) {
return made(SHAPE(2376), {TX(14506), TX(14507), TX(14508), listed({TX(3379)}), ({ const Value t238845 = ({ const Value t238843 = ({ const Value t238841 = ({ const Value t238839 = ({ const Value t238837 = global(NM(2), SITE(154738)); ({ const Value t238838[] = {G.CARS4_4344}; invoke(t238837, NM(421), SITE(154739), t238838, uint32_t(1)); }); }); ({ const Value t238840[] = {global(NM(1024), SITE(154740))}; invoke(t238839, NM(41), SITE(154741), t238840, uint32_t(1)); }); }); ({ const Value t238842[] = {Value(function(w16967, "", 1, {s2_93728}, 2))}; invoke(t238841, NM(4), SITE(154742), t238842, uint32_t(1)); }); }); ({ const Value t238844[] = {Value(function(w16968, "", 2, {}, 2))}; invoke(t238843, NM(21), SITE(154743), t238844, uint32_t(1)); }); }); ({ const Value t238846[] = {Value(function(w16969, "", 1, {s2_93728}, 2))}; invoke(t238845, NM(41), SITE(154744), t238846, uint32_t(1)); }); })});
}
(void)(i_93729->v = Value(num(i_93729->v)));
Value p_93730 = ({ const Value t238847[] = {s2_93728, i_93729->v}; call(G.newPrice_4415, undefined, t238847, uint32_t(2)); });
return made(SHAPE(2373), {TX(14506), glue({TX(14509), ({ const Value t238848[] = {i_93729->v}; call(G.carName_4350, undefined, t238848, uint32_t(1)); })}), glue({({ const Value t238849[] = {p_93730}; call(G.money_4333, undefined, t238849, uint32_t(1)); }), TX(14510)}), i_93729->v, Value(0.0), listed({TX(14506)}), listed({made(SHAPE(2374), {i_93729->v, TX(26), ({ const Value t238851 = ({ Value t238850 = G.PAINTS_1116; element(t238850, i_93729->v); }); ({ const Value t238852[] = {Value(function(w16970, "", 2, {Value(reinterpret_cast<uint64_t>(i_93729), 0), p_93730, s2_93728}, 2))}; invoke(t238851, NM(41), SITE(154745), t238852, uint32_t(1)); }); })})})});
}
// css8 147361
Value w17068(const Call& c) { (void)c;     Value c2_93957 = c[0]; Value t239586 = c[1]; if (t239586.undef()) t239586 = Value(1.0); Value a2_93958 = t239586; 
return glue({TX(75), element(c2_93957, 0.0), TX(25), element(c2_93957, 1.0), TX(25), element(c2_93957, 2.0), TX(25), a2_93958, TX(76)});
}
// dying 147698
Value w17072(const Call& c) { (void)c;     Value t_93961 = c[0]; 
double q2_93962 = Jmod(num(t_93961), 11.0);
return Value(((q2_93962 < 1.6) ? (((std::sin((q2_93962 * 41.0)) * std::sin((q2_93962 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_93962 < 7.5) ? 1.0 : ((q2_93962 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_93962 * 60.0))))) : 1.0))));
}
// function 147749
Value w17090(const Call& c) { (void)c;   const Value c2_93998 = c.fn->held_()[0];  Value p_93999 = c[0]; 
return ({ const Value t239677 = p_93999; ({ const Value t239678[] = {Value(0.21), Value(0.24), Value(function(w17091, "", 1, {c2_93998}, 2))}; invoke(t239677, NM(410), SITE(155813), t239678, uint32_t(3)); }); });
}
// function 147770
Value w17099(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94010 = c.fn->held_()[0];  Value p2_94012 = c[0]; 
return ({ const Value t239703[] = {p2_94012, made(SHAPE(2401), {get(c2_94010, NM(104), SITE(155835)), ({ const Value t239704[] = {get(c2_94010, NM(104), SITE(155836)), get(c2_94010, NM(64), SITE(155837))}; call(G.pumping_4586, undefined, t239704, uint32_t(2)); }), ({ const Value t239705 = get(get(c2_94010, NM(64), SITE(155838)), NM(550), SITE(155839)); !t239705.none() ? t239705 : Value((0.35 + (0.5 * (Jmod(num(get(c2_94010, NM(104), SITE(155840))), 53.0) / 53.0)))); })})}; call(G.compressor_1364, undefined, t239703, uint32_t(2)); });
}
// function 147788
Value w17105(const Call& c) { (void)c;   const double L2_94024 = num(c.fn->held_()[0]); const Value c2_94022 = c.fn->held_()[1]; const double a2_94023 = num(c.fn->held_()[2]);  Value p_94027 = c[0]; 
return ({ const Value t239735 = p_94027; ({ const Value t239736[] = {Value(0.0), Value(0.0), Value(function(w17106, "", 1, {Value(L2_94024), c2_94022}, 2)), Value(a2_94023)}; invoke(t239735, NM(410), SITE(155894), t239736, uint32_t(4)); }); });
}
// still 147826
Value w17118(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6313;
}
// inside 148010
Value w17134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94133 = c[0]; Value v_94134 = c[1]; Value k_94135 = c[2]; Value s2_94136 = c[3]; 
Value d_94137 = get(({ Value t240039 = G.ART_1167; element(t240039, get(self, NM(92), SITE(156175))); }), NM(236), SITE(156176)); Value a2_94138 = ({ Value t240040 = G.ART_1167; element(t240040, get(self, NM(92), SITE(156177))); });
if (!truthy(d_94137)) {
return undefined;
}
(void)({ const Value t240041 = x_94133; invoke(t240041, NM(54), SITE(156178), nullptr, uint32_t(0)); });
(void)({ const Value t240042 = x_94133; ({ const Value t240043[] = {({ const Value t240044 = v_94134; ({ const Value t240045[] = {get(get(self, NM(1127), SITE(156179)), NM(304), SITE(156180))}; invoke(t240044, NM(90), SITE(156181), t240045, uint32_t(1)); }); }), get(v_94134, NM(33), SITE(156182))}; invoke(t240042, NM(165), SITE(156183), t240043, uint32_t(2)); }); });
(void)({ const Value t240046 = x_94133; ({ const Value t240047[] = {Value((num(k_94135) / 100.0)), Value(((-num(k_94135)) / 100.0))}; invoke(t240046, NM(137), SITE(156184), t240047, uint32_t(2)); }); });
Value q2_94139 = ({ const Value t240048[] = {({ Value t240050; t240050 = ({ const Value t240052 = ({ const Value t240051[] = {get(self, NM(92), SITE(156185))}; call(G.panes2_1169, undefined, t240051, uint32_t(1)); }); if (t240052.none()) goto L240049; get(t240052, NM(210), SITE(156186)); }); L240049: t240050; })}; construct(global(NM(348), SITE(156187)), t240048, uint32_t(1)); }); Value lf_94140 = get(get(self, NM(1127), SITE(156188)), NM(830), SITE(156189));
if (truthy(({ const Value t240057 = ({ const Value t240056 = get(s2_94136, NM(839), SITE(156190)); !truthy(t240056) ? t240056 : ({ Value t240054; t240054 = ({ const Value t240055 = lf_94140; if (t240055.none()) goto L240053; get(t240055, NM(168), SITE(156191)); }); L240053: t240054; }); }); !truthy(t240057) ? t240057 : get(lf_94140, NM(108), SITE(156192)); }))) {
(void)({ const Value t240058 = q2_94139; ({ const Value t240059[] = {({ const Value t240060[] = {add(add(TX(1625), ({ const Value t240066 = ({ const Value t240064 = ({ Arr* t240061 = array(2); spread(t240061, get(lf_94140, NM(168), SITE(156193))); spread(t240061, ({ const Value t240063 = ({ Arr* t240062 = array(1); spread(t240062, get(lf_94140, NM(108), SITE(156194))); Value{t240062}; }); invoke(t240063, NM(187), SITE(156195), nullptr, uint32_t(0)); })); Value{t240061}; }); ({ const Value t240065[] = {Value(function(w17135, "", 1, {}, 2))}; invoke(t240064, NM(41), SITE(156196), t240065, uint32_t(1)); }); }); ({ const Value t240067[] = {TX(1878)}; invoke(t240066, NM(42), SITE(156197), t240067, uint32_t(1)); }); })), TX(3439))}; construct(global(NM(348), SITE(156198)), t240060, uint32_t(1)); })}; invoke(t240058, NM(2522), SITE(156199), t240059, uint32_t(1)); }); });
}
(void)({ const Value t240068 = x_94133; invoke(t240068, NM(54), SITE(156200), nullptr, uint32_t(0)); });
(void)({ const Value t240069 = x_94133; ({ const Value t240070[] = {q2_94139}; invoke(t240069, NM(262), SITE(156201), t240070, uint32_t(1)); }); });
double sx_94141 = ({ double t240078 = ((num(get(get(a2_94138, NM(517), SITE(156202)), NM(0), SITE(156203))) * 100.0) - 42.0); Jmax(t240078, (truthy(({ Value t240076; t240076 = ({ const Value t240077 = lf_94140; if (t240077.none()) goto L240075; get(t240077, NM(168), SITE(156208)); }); L240075: t240076; })) ? ((num(({ const Value t240071 = global(NM(39), SITE(156204)); ({ Arr* t240072 = array(1); spread(t240072, ({ const Value t240073 = get(lf_94140, NM(168), SITE(156205)); ({ const Value t240074[] = {Value(function(w17137, "", 1, {}, 2))}; invoke(t240073, NM(41), SITE(156206), t240074, uint32_t(1)); }); })); const Value t240072r = invoke(t240071, NM(259), SITE(156207), t240072->a, uint32_t(t240072->n)); keep(t240072); t240072r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_94142 = (num(get(a2_94138, NM(344), SITE(156209))) * 100.0); Value g_94143 = ({ const Value t240079 = get(s2_94136, NM(288), SITE(156210)); truthy(t240079) ? t240079 : Value(0.0); }); Value dk_94144 = (less(g_94143, Value(0.3), 1) ? TX(1495) : null);
if (less(g_94143, Value(0.01), 1)) {
{
(void)({ const Value t240080 = glue({TX(14681), Value((0.55 * num(g_94143))), TX(76)}); set(x_94133, NM(49), t240080, SITE(156211)); t240080; });
(void)({ const Value t240081 = x_94133; ({ const Value t240082[] = {Value((sx_94141 - 200.0)), Value(0.0), Value(420.0), Value((hi_94142 + 20.0))}; invoke(t240081, NM(243), SITE(156212), t240082, uint32_t(4)); }); });
Value G15_94148 = ({ const Value t240083 = x_94133; ({ const Value t240084[] = {Value((sx_94141 + 6.0)), Value((hi_94142 * 0.66)), Value(0.0), Value((sx_94141 + 6.0)), Value((hi_94142 * 0.66)), Value(95.0)}; invoke(t240083, NM(244), SITE(156213), t240084, uint32_t(6)); }); });
(void)({ const Value t240085 = G15_94148; ({ const Value t240086[] = {Value(0.0), glue({TX(1512), g_94143, TX(76)})}; invoke(t240085, NM(234), SITE(156214), t240086, uint32_t(2)); }); });
(void)({ const Value t240087 = G15_94148; ({ const Value t240088[] = {Value(0.25), glue({TX(14682), Value((0.8 * num(g_94143))), TX(76)})}; invoke(t240087, NM(234), SITE(156215), t240088, uint32_t(2)); }); });
(void)({ const Value t240089 = G15_94148; ({ const Value t240090[] = {Value(1.0), TX(14683)}; invoke(t240089, NM(234), SITE(156216), t240090, uint32_t(2)); }); });
(void)({ const Value t240091 = G15_94148; set(x_94133, NM(49), t240091, SITE(156217)); t240091; });
(void)({ const Value t240092 = x_94133; ({ const Value t240093[] = {Value((sx_94141 - 120.0)), Value(0.0), Value(260.0), Value((hi_94142 + 20.0))}; invoke(t240092, NM(243), SITE(156218), t240093, uint32_t(4)); }); });
}
}
if (truthy(get(s2_94136, NM(550), SITE(156219)))) {
{
(void)({ const Value t240094 = TX(72); set(x_94133, NM(139), t240094, SITE(156220)); t240094; });

Value u_94150 = (equal(get(s2_94136, NM(550), SITE(156222)), Value(true)) ? Value(1.0) : get(s2_94136, NM(550), SITE(156221)));
(void)({ Value t240096 = listed({listed({Value(sx_94141), Value(30.0)}), listed({Value((sx_94141 + 3.0)), Value((hi_94142 - 11.0))})}); f17138(t240096, ({ const Value t240095[] = {Value((num(u_94150) * 2.0))}; call(G.clamp31_4589, undefined, t240095, uint32_t(1)); }), dk_94144, x_94133); });
(void)({ Value t240098 = listed({listed({Value((sx_94141 + 2.0)), Value((hi_94142 - 14.0))}), listed({Value((sx_94141 - 62.0)), Value((hi_94142 * 0.5))})}); f17138(t240098, ({ const Value t240097[] = {Value(((num(u_94150) * 2.0) - 1.0))}; call(G.clamp31_4589, undefined, t240097, uint32_t(1)); }), dk_94144, x_94133); });
if (truthy(get(s2_94136, NM(1952), SITE(156223)))) {
{
(void)({ Value t240100 = listed({listed({Value((sx_94141 + 3.0)), Value((hi_94142 - 11.0))}), listed({Value((sx_94141 + 78.0)), Value((hi_94142 - 13.0))})}); f17138(t240100, ({ const Value t240099[] = {Value(((num(u_94150) * 2.0) - 0.6))}; call(G.clamp31_4589, undefined, t240099, uint32_t(1)); }), dk_94144, x_94133); });
(void)({ Value t240102 = listed({listed({Value((sx_94141 + 78.0)), Value((hi_94142 - 13.0))}), listed({Value((sx_94141 + 128.0)), Value((hi_94142 * 0.62))})}); f17138(t240102, ({ const Value t240101[] = {Value(((num(u_94150) * 2.0) - 1.0))}; call(G.clamp31_4589, undefined, t240101, uint32_t(1)); }), dk_94144, x_94133); });
}
}
}
}
(void)({ const Value t240103 = x_94133; invoke(t240103, NM(61), SITE(156224), nullptr, uint32_t(0)); });
(void)({ const Value t240104 = x_94133; invoke(t240104, NM(61), SITE(156225), nullptr, uint32_t(0)); });
return undefined;
}
// parked 149024
Value w17263(const Call& c) { (void)c;     Value p_94401 = c[0]; Value V3_94402 = c[1]; Value P14_94403 = c[2]; 
return ({ const Value t240697 = p_94401; ({ const Value t240698[] = {({ const Value t240699 = V3_94402; ({ const Value t240700[] = {get(P14_94403, NM(110), SITE(156670))}; invoke(t240699, NM(90), SITE(156671), t240700, uint32_t(1)); }); }), Value(({ Value t240701 = get(V3_94402, NM(33), SITE(156672)); (num(t240701) - (0.32 * num(get(V3_94402, NM(117), SITE(156673))))); })), Value(function(w17264, "", 1, {P14_94403}, 2))}; invoke(t240697, NM(6), SITE(156674), t240698, uint32_t(3)); }); });
}
// mixc13 149669
Value w17431(const Call& c) { (void)c;     Value a2_94722 = c[0]; Value b_94723 = c[1]; Value u_94724 = c[2]; 
return ({ const Value t241510 = a2_94722; ({ const Value t241511[] = {Value(function(w17432, "", 2, {b_94723, u_94724}, 2))}; invoke(t241510, NM(41), SITE(157289), t241511, uint32_t(1)); }); });
}
// extras2 150176
Value w17467(const Call& c) { (void)c;      
return undefined;
}
// machine 150236
Value w17481(const Call& c) { (void)c;     Value p_94851 = c[0]; Value t_94852 = c[1]; Value t241814 = c[2]; if (t241814.undef()) t241814 = Value(object()); Value s2_94853 = t241814; 
double j_94854 = (truthy(get(s2_94853, NM(1571), SITE(157576))) ? (std::sin((num(t_94852) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t241815 = p_94851; ({ const Value t241816[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t241815, NM(289), SITE(157577), t241816, uint32_t(3)); }); });
(void)({ const Value t241817 = p_94851; ({ const Value t241818[] = {add(({ const Value t241819 = get(s2_94853, NM(3744), SITE(157578)); truthy(t241819) ? t241819 : Value(0.0); }), Value(j_94854)), Value(0.0), Value(function(w17482, "", 1, {t_94852, s2_94853}, 2))}; invoke(t241817, NM(410), SITE(157579), t241818, uint32_t(3)); }); });
return undefined;
}
// function 150732
Value w17511(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94926 = c.fn->held_()[0]; const Value h4_94927 = c.fn->held_()[1]; const Value up6_94933 = c.fn->held_()[2]; const Value d_94930 = c.fn->held_()[3]; const Value wet6_94931 = c.fn->held_()[4]; const Value s2_94928 = c.fn->held_()[5]; const Value t_94929 = c.fn->held_()[6];  Value p2_94937 = c[0]; 
(void)({ const Value t242154 = p2_94937; ({ const Value t242155[] = {Value(0.0), Value(0.0), w_94926, h4_94927, ({ const Value t242156[] = {up6_94933}; call(G.css10_4709, undefined, t242156, uint32_t(1)); }), Value(0.0)}; invoke(t242154, NM(108), SITE(157760), t242155, uint32_t(6)); }); });
if ((less(d_94930, Value(0.35), 0) && !truthy(wet6_94931))) {
{
{ double n3_94942 = 0.0;
for (; (n3_94942 < 7.0); (n3_94942 = (n3_94942 + 1.0))) {
(void)({ const Value t242158 = p2_94937; ({ const Value t242159[] = {Value(((Jmod((n3_94942 * 37.0), 100.0) / 100.0) * num(w_94926))), Value((num(h4_94927) * (0.62 + (Jmod((n3_94942 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(14947), Value(0.0)}; invoke(t242158, NM(108), SITE(157761), t242159, uint32_t(6)); }); });
} }
if (truthy(get(s2_94928, NM(1050), SITE(157762)))) {
{
double u_94943 = Jmod(num(t_94929), 5.0);
if ((u_94943 < 0.5)) {
(void)({ const Value t242160 = p2_94937; ({ const Value t242161[] = {listed({listed({Value(({ double t242162 = (num(w_94926) * 0.1); (t242162 + (u_94943 * num(w_94926))); })), Value(((num(h4_94927) * 0.95) - (u_94943 * 0.2)))}), listed({Value((({ double t242163 = (num(w_94926) * 0.1); (t242163 + (u_94943 * num(w_94926))); }) - 0.12)), Value((((num(h4_94927) * 0.95) - (u_94943 * 0.2)) + 0.05))})}), TX(259), Value(0.008)}; invoke(t242160, NM(168), SITE(157763), t242161, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t242164 = p2_94937; ({ const Value t242165[] = {listed({listed({Value((num(w_94926) * 0.3)), Value((num(h4_94927) * 0.62))}), listed({Value((num(w_94926) * 0.72)), Value((num(h4_94927) * 0.92))}), listed({Value((num(w_94926) * 1.2)), Value((num(h4_94927) * 0.62))})}), f17508((equal(wet6_94931, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_94930), Value(0.0)}; invoke(t242164, NM(584), SITE(157764), t242165, uint32_t(3)); }); });
(void)({ const Value t242166 = p2_94937; ({ const Value t242167[] = {Value((num(w_94926) * 0.36)), Value(0.0), w_94926, Value((num(h4_94927) * 0.63)), f17508(listed({Value(196.0), Value(180.0), Value(150.0)}), d_94930), Value(0.0)}; invoke(t242166, NM(108), SITE(157765), t242167, uint32_t(6)); }); });
(void)({ const Value t242168 = p2_94937; ({ const Value t242169[] = {Value((num(w_94926) * 0.8)), Value((num(h4_94927) * 0.74)), Value(0.07), Value(0.2), f17508(listed({Value(128.0), Value(78.0), Value(62.0)}), d_94930), Value(0.0)}; invoke(t242168, NM(108), SITE(157766), t242169, uint32_t(6)); }); });
bool lit6_94938 = less(d_94930, Value(0.5), 0);
(void)({ const Value t242170 = p2_94937; ({ const Value t242171[] = {Value((num(w_94926) * 0.5)), Value((num(h4_94927) * 0.2)), Value(0.3), Value(0.28), (lit6_94938 ? TX(14948) : f17508(listed({Value(90.0), Value(106.0), Value(116.0)}), d_94930)), f17508(listed({Value(240.0), Value(236.0), Value(224.0)}), d_94930), Value(0.0), Value(0.02)}; invoke(t242170, NM(108), SITE(157767), t242171, uint32_t(8)); }); });
double a2_94939 = (0.5 + (0.5 * std::sin((num(t_94929) * 0.17)))); Value there2_94940 = ({ const Value t242172 = get(s2_94928, NM(3273), SITE(157768)); truthy(t242172) ? t242172 : Value(((Jmod(num(t_94929), 47.0) > 20.0) && (Jmod(num(t_94929), 47.0) < 34.0))); });
if (truthy(there2_94940)) {
{
(void)({ const Value t242173 = p2_94937; ({ const Value t242174[] = {Value((((num(w_94926) * 0.5) + 0.1) + (a2_94939 * 0.08))), Value(((num(h4_94927) * 0.2) + 0.1)), Value(0.042), (lit6_94938 ? TX(14949) : f17508(listed({Value(190.0), Value(150.0), Value(124.0)}), d_94930)), Value(0.0)}; invoke(t242173, NM(94), SITE(157769), t242174, uint32_t(5)); }); });
(void)({ const Value t242175 = p2_94937; ({ const Value t242176[] = {Value((((num(w_94926) * 0.5) + 0.04) + (a2_94939 * 0.08))), Value((num(h4_94927) * 0.2)), Value(0.12), Value(0.07), (lit6_94938 ? TX(14949) : f17508(listed({Value(110.0), Value(96.0), Value(120.0)}), d_94930)), Value(0.0)}; invoke(t242175, NM(108), SITE(157770), t242176, uint32_t(6)); }); });
}
}
(void)({ const Value t242177 = p2_94937; ({ const Value t242178[] = {listed({listed({Value((num(w_94926) * 0.5)), Value(((num(h4_94927) * 0.2) + 0.28))}), listed({Value((num(w_94926) * 0.5)), Value((num(h4_94927) * 0.2))}), listed({Value(({ double t242179 = (num(w_94926) * 0.5); (t242179 + (truthy(there2_94940) ? 0.03 : 0.07)); })), Value(((num(h4_94927) * 0.2) + 0.28))})}), f17508(listed({Value(222.0), Value(214.0), Value(196.0)}), d_94930), Value(0.0)}; invoke(t242177, NM(584), SITE(157771), t242178, uint32_t(3)); }); });
(void)({ const Value t242180 = p2_94937; ({ const Value t242181[] = {glue({TX(14950), Value((num(h4_94927) * 0.26)), TX(1507), Value((num(w_94926) * 0.08)), TX(190), Value((num(h4_94927) * 0.36)), TX(190), Value((num(w_94926) * 0.16)), TX(190), Value((num(h4_94927) * 0.27)), TX(1507), Value((num(w_94926) * 0.26)), TX(190), Value((num(h4_94927) * 0.34)), TX(190), Value((num(w_94926) * 0.34)), TX(190), Value((num(h4_94927) * 0.24)), TX(14951)}), f17508((equal(wet6_94931, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_94928, NM(1329), SITE(157772)), TX(3805)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_94930), Value(0.0)}; invoke(t242180, NM(766), SITE(157773), t242181, uint32_t(3)); }); });
double sw_94941 = (std::sin((num(t_94929) * 1.2)) * 0.06);
(void)({ const Value t242182 = p2_94937; ({ const Value t242183[] = {listed({listed({Value(0.0), Value((num(h4_94927) * 0.58))}), listed({Value((num(w_94926) * 0.36)), Value((num(h4_94927) * 0.56))})}), f17508(listed({Value(210.0), Value(210.0), Value(206.0)}), d_94930), Value(0.005)}; invoke(t242182, NM(168), SITE(157774), t242183, uint32_t(3)); }); });
if (!truthy(wet6_94931)) {
for (Walk t242184(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(14952)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(14953)})})); t242184.next();) { const Value t242185 = listOf(t242184.now()); Value x_94944 = element(t242185, 0.0); Value c2_94945 = element(t242185, 1.0); Value q2_94946 = element(t242185, 2.0);
(void)({ const Value t242186 = p2_94937; ({ const Value t242187[] = {x_94944, Value((num(h4_94927) * 0.57)), Value(function(w17512, "", 1, {q2_94946, c2_94945, d_94930}, 2)), Value(sw_94941)}; invoke(t242186, NM(410), SITE(157775), t242187, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t242188 = get(s2_94928, NM(3747), SITE(157776)); !truthy(t242188) ? t242188 : Value(!truthy(wet6_94931)); }))) {
{
double u_94948 = Jmod((num(t_94929) * 0.012), 1.0);
(void)({ const Value t242189 = p2_94937; ({ const Value t242190[] = {Value((num(w_94926) * (0.1 + (u_94948 * 0.3)))), Value((num(h4_94927) * 0.27)), Value(function(w17513, "", 1, {d_94930}, 2))}; invoke(t242189, NM(410), SITE(157777), t242190, uint32_t(3)); }); });
}
}
if (equal(wet6_94931, Value(1.0))) {
{ double n3_94950 = 0.0;
for (; (n3_94950 < 24.0); (n3_94950 = (n3_94950 + 1.0))) {
{
double a3_94951 = ((Jmod((n3_94950 * 61.0), 100.0) / 100.0) * num(w_94926)); double b_94952 = (num(h4_94927) - Jmod(({ double t242192 = ((Jmod((n3_94950 * 37.0), 100.0) / 100.0) * num(h4_94927)); (t242192 + (num(t_94929) * 2.6)); }), num(h4_94927)));
(void)({ const Value t242193 = p2_94937; ({ const Value t242194[] = {listed({listed({Value(a3_94951), Value(b_94952)}), listed({Value((a3_94951 - 0.008)), Value((b_94952 - 0.05))})}), TX(3518), Value(0.004)}; invoke(t242193, NM(168), SITE(157778), t242194, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_94931, Value(2.0))) {
{ double n3_94953 = 0.0;
for (; (n3_94953 < 24.0); (n3_94953 = (n3_94953 + 1.0))) {
(void)({ const Value t242196 = p2_94937; ({ const Value t242197[] = {Value(Jmod(({ double t242199 = ((Jmod((n3_94953 * 61.0), 100.0) / 100.0) * num(w_94926)); (t242199 + (0.03 * std::sin(({ double t242198 = (num(t_94929) * 0.8); (t242198 + n3_94953); })))); }), num(w_94926))), Value((num(h4_94927) - Jmod(({ double t242200 = ((Jmod((n3_94953 * 37.0), 100.0) / 100.0) * num(h4_94927)); (t242200 + (num(t_94929) * 0.22)); }), num(h4_94927)))), Value(0.012), Value(0.012), TX(3519), Value(0.0)}; invoke(t242196, NM(108), SITE(157779), t242197, uint32_t(6)); }); });
} }
}
if (equal(wet6_94931, Value(3.0))) {
(void)({ const Value t242201 = p2_94937; ({ const Value t242202[] = {Value(0.0), Value(0.0), w_94926, h4_94927, ({ const Value t242203[] = {({ const Value t242204[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_94930}; call(G.mixc13_4708, undefined, t242204, uint32_t(3)); }), Value(0.55)}; call(G.css10_4709, undefined, t242203, uint32_t(2)); }), Value(0.0)}; invoke(t242201, NM(108), SITE(157780), t242202, uint32_t(6)); }); });
}
return undefined;
}
// still 151282
Value w17622(const Call& c) { Globals& G = *now_; (void)c;     Value x_95183 = c[0]; Value V3_95184 = c[1]; Value P14_95185 = c[2]; Value s2_95186 = c[3]; Value shop2_95187 = c[4]; 
const Value t242843 = V3_95184; needObject(t242843); Value k_95188 = get(t242843, NM(117), SITE(158270)); Value X_95189 = get(t242843, NM(90), SITE(158271)); Value g_95190 = get(t242843, NM(33), SITE(158272)); Value w_95191 = get(t242843, NM(30), SITE(158273)); Value h4_95192 = get(t242843, NM(167), SITE(158274)); Value B12_95193 = get(V3_95184, NM(67), SITE(158275)); Value R3_95194 = ({ const Value t242844[] = {Value(23.0)}; call(G.rng6_4775, undefined, t242844, uint32_t(1)); }); Value p_95195 = ({ const Value t242845[] = {x_95183, k_95188}; construct(G.Pen2_1335, t242845, uint32_t(2)); }); double L2_95196 = ({ Value t242846 = get(P14_95185, NM(110), SITE(158276)); (num(t242846) - G.HALL3_4781); }); Value E2_95197 = ({ Value t242847 = get(P14_95185, NM(110), SITE(158277)); add(t242847, Value(G.HALL3_4781)); }); Value day17_95198 = ({ const Value t242848[] = {get(s2_95186, NM(82), SITE(158278))}; call(G.dayOf4_4573, undefined, t242848, uint32_t(1)); }); bool truck3_95199 = equal(get(get(shop2_95187, NM(529), SITE(158279)), NM(1855), SITE(158280)), TX(1275)); Value out8_95200 = glue({TX(2366), Value(double(i32(num(({ const Value t242849[] = {Value(16.0), Value(150.0), day17_95198}; call(G.mix25_4768, undefined, t242849, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t242850[] = {Value(22.0), Value(178.0), day17_95198}; call(G.mix25_4768, undefined, t242850, uint32_t(3)); }))) | i32(0.0))), TX(25), Value(double(i32(num(({ const Value t242851[] = {Value(34.0), Value(190.0), day17_95198}; call(G.mix25_4768, undefined, t242851, uint32_t(3)); }))) | i32(0.0))), TX(76)});
(void)({ const Value t242852 = TX(14999); set(x_95183, NM(49), t242852, SITE(158281)); t242852; });
(void)({ const Value t242853 = x_95183; ({ const Value t242854[] = {Value(0.0), Value(0.0), w_95191, h4_95192}; invoke(t242853, NM(243), SITE(158282), t242854, uint32_t(4)); }); });
(void)({ const Value t242855 = out8_95200; set(x_95183, NM(49), t242855, SITE(158283)); t242855; });
(void)({ const Value t242856 = x_95183; ({ const Value t242857[] = {Value(({ Value t242859 = ({ const Value t242858[] = {Value(L2_95196)}; call(X_95189, undefined, t242858, uint32_t(1)); }); (num(t242859) - (0.6 * num(k_95188))); })), Value(0.0), Value((((num(E2_95197) - L2_95196) + 1.2) * num(k_95188))), B12_95193}; invoke(t242856, NM(243), SITE(158284), t242857, uint32_t(4)); }); });
(void)({ const Value t242860 = p_95195; ({ const Value t242861[] = {({ const Value t242862[] = {Value(L2_95196)}; call(X_95189, undefined, t242862, uint32_t(1)); }), B12_95193, Value(function(w17623, "", 1, {E2_95197, Value(L2_95196), R3_95194, Value(truck3_95199), day17_95198, shop2_95187}, 2))}; invoke(t242860, NM(6), SITE(158285), t242861, uint32_t(3)); }); });
(void)({ const Value t242863 = p_95195; ({ const Value t242864[] = {({ const Value t242865[] = {get(P14_95185, NM(110), SITE(158286))}; call(X_95189, undefined, t242865, uint32_t(1)); }), B12_95193, Value(function(w17629, "", 1, {Value(truck3_95199), shop2_95187}, 2))}; invoke(t242863, NM(6), SITE(158287), t242864, uint32_t(3)); }); });
Value G15_95201 = ({ const Value t242866 = x_95183; ({ const Value t242867[] = {Value(0.0), B12_95193, Value(0.0), g_95190}; invoke(t242866, NM(233), SITE(158288), t242867, uint32_t(4)); }); });
(void)({ const Value t242868 = G15_95201; ({ const Value t242869[] = {Value(0.0), TX(15000)}; invoke(t242868, NM(234), SITE(158289), t242869, uint32_t(2)); }); });
(void)({ const Value t242870 = G15_95201; ({ const Value t242871[] = {Value(1.0), TX(15001)}; invoke(t242870, NM(234), SITE(158290), t242871, uint32_t(2)); }); });
(void)({ const Value t242872 = G15_95201; set(x_95183, NM(49), t242872, SITE(158291)); t242872; });
(void)({ const Value t242873 = x_95183; ({ const Value t242874[] = {({ const Value t242875[] = {Value(L2_95196)}; call(X_95189, undefined, t242875, uint32_t(1)); }), B12_95193, Value(((num(E2_95197) - L2_95196) * num(k_95188))), Value((num(g_95190) - num(B12_95193)))}; invoke(t242873, NM(243), SITE(158292), t242874, uint32_t(4)); }); });
{ double n3_95238 = 0.0;
for (; (n3_95238 < 160.0); (n3_95238 = (n3_95238 + 1.0))) {
{
(void)({ const Value t242877 = (less(call(R3_95194, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15002) : TX(15003)); set(x_95183, NM(49), t242877, SITE(158293)); t242877; });
(void)({ const Value t242878 = x_95183; ({ const Value t242879[] = {({ Value t242882 = ({ const Value t242880[] = {Value(L2_95196)}; call(X_95189, undefined, t242880, uint32_t(1)); }); add(t242882, Value((({ Value t242881 = call(R3_95194, undefined, nullptr, uint32_t(0)); (num(t242881) * (num(E2_95197) - L2_95196)); }) * num(k_95188)))); }), add(B12_95193, Value(({ Value t242883 = call(R3_95194, undefined, nullptr, uint32_t(0)); (num(t242883) * (num(g_95190) - num(B12_95193))); }))), Value(5.0), Value(1.2)}; invoke(t242878, NM(243), SITE(158294), t242879, uint32_t(4)); }); });
}
} }
(void)({ const Value t242884 = TX(15004); set(x_95183, NM(49), t242884, SITE(158295)); t242884; });
(void)({ const Value t242885 = x_95183; ({ const Value t242886[] = {Value(0.0), g_95190, w_95191, Value((num(h4_95192) - num(g_95190)))}; invoke(t242885, NM(243), SITE(158296), t242886, uint32_t(4)); }); });
(void)({ const Value t242887 = TX(15005); set(x_95183, NM(49), t242887, SITE(158297)); t242887; });
(void)({ const Value t242888 = x_95183; ({ const Value t242889[] = {({ const Value t242890[] = {Value(L2_95196)}; call(X_95189, undefined, t242890, uint32_t(1)); }), g_95190, Value(((num(E2_95197) - L2_95196) * num(k_95188))), Value(1.0)}; invoke(t242888, NM(243), SITE(158298), t242889, uint32_t(4)); }); });
(void)({ const Value t242891 = p_95195; ({ const Value t242892[] = {({ const Value t242893[] = {get(P14_95185, NM(110), SITE(158299))}; call(X_95189, undefined, t242893, uint32_t(1)); }), g_95190, Value(function(w17637, "", 1, {shop2_95187, Value(truck3_95199)}, 2))}; invoke(t242891, NM(6), SITE(158300), t242892, uint32_t(3)); }); });
return undefined;
}
// function 153198
Value w17785(const Call& c) { (void)c;     Value p2_95652 = c[0]; 
return ({ const Value t243872 = p2_95652; ({ const Value t243873[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(6638), Value(1.0), Value(0.004)}; invoke(t243872, NM(108), SITE(158880), t243873, uint32_t(7)); }); });
}
// at 153426
Value w17855(const Call& c) { (void)c;   const Value h4_95846 = c.fn->held_()[0]; const Value k_95845 = c.fn->held_()[1];  Value t_95849 = c[0]; 
return made(SHAPE(2426), {({ const Value t244378 = h4_95846; ({ const Value t244379[] = {t_95849}; invoke(t244378, NM(6), SITE(159290), t244379, uint32_t(1)); }); }), listed({({ const Value t244380 = k_95845; ({ const Value t244381[] = {t_95849}; invoke(t244380, NM(6), SITE(159291), t244381, uint32_t(1)); }); })})});
}
// function 154202
Value w17977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1341), SITE(160158)), NM(160), SITE(160159)))) {
{
(void)({ const Value t245347[] = {get(self, NM(1980), SITE(160161))}; call(global(NM(2228), SITE(160160)), undefined, t245347, uint32_t(1)); });
(void)({ const Value t245348 = null; set(self, NM(1980), t245348, SITE(160162)); t245348; });
}
} else {
if ((!truthy(get(self, NM(3433), SITE(160163))) || (({ Value t245349 = get(get(self, NM(3433), SITE(160164)), NM(3434), SITE(160165)); (num(t245349) - num(get(self, NM(799), SITE(160166)))); }) > 0.4))) {
(void)({ const Value t245350 = self; invoke(t245350, NM(3770), SITE(160167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// make6 154803
Value w18069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_96433 = c.fn->held_()[0]; const Value d_96435 = c.fn->held_()[1]; const Value h4_96434 = c.fn->held_()[2]; const Value s2_96439 = c.fn->held_()[3];  Value z2_96444 = c[0]; Value ox2_96445 = c[1]; Value oy2_96446 = c[2]; 
Value c2_96447 = ((!equal(Value(kindOf(globalOr(NM(2321)))), TX(24)) && !truthy(get(self, NM(2507), SITE(161289)))) ? ({ const Value t246464[] = {Value(Jround((num(w_96433) * num(d_96435)))), Value(Jround((num(h4_96434) * num(d_96435))))}; construct(global(NM(2321), SITE(161284)), t246464, uint32_t(2)); }) : ({ const Value t246465 = global(NM(2), SITE(161285)); ({ const Value t246466[] = {({ const Value t246467 = global(NM(31), SITE(161286)); ({ const Value t246468[] = {TX(310)}; invoke(t246467, NM(604), SITE(161287), t246468, uint32_t(1)); }); }), made(SHAPE(601), {Value(Jround((num(w_96433) * num(d_96435)))), Value(Jround((num(h4_96434) * num(d_96435))))})}; invoke(t246465, NM(406), SITE(161288), t246466, uint32_t(2)); }); })); Value b_96448 = ({ const Value t246469 = c2_96447; ({ const Value t246470[] = {TX(311)}; invoke(t246469, NM(605), SITE(161290), t246470, uint32_t(1)); }); });
(void)({ const Value t246471 = b_96448; ({ const Value t246472[] = {Value((num(d_96435) * num(z2_96444))), Value(0.0), Value(0.0), Value((num(d_96435) * num(z2_96444))), Value((num(d_96435) * num(ox2_96445))), Value((num(d_96435) * num(oy2_96446)))}; invoke(t246471, NM(1020), SITE(161291), t246472, uint32_t(6)); }); });
if (truthy(get(s2_96439, NM(2066), SITE(161292)))) {
(void)({ const Value t246473[] = {b_96448}; call(G.readable_4907, undefined, t246473, uint32_t(1)); });
}
Value was_96449 = get(G.Pen2_1335, NM(88), SITE(161293));
(void)({ const Value t246474 = z2_96444; set(G.Pen2_1335, NM(88), t246474, SITE(161294)); t246474; });
if (truthy(({ Value t246475 = G.PLACE4_4814; element(t246475, get(self, NM(398), SITE(161295))); }))) {
(void)({ const Value t246477 = ({ Value t246476 = G.PLACE4_4814; element(t246476, get(self, NM(398), SITE(161296))); }); ({ const Value t246478[] = {b_96448, get(self, NM(2101), SITE(161297)), get(self, NM(424), SITE(161298)), s2_96439, self}; invoke(t246477, NM(502), SITE(161299), t246478, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(398), SITE(161300)), TX(2730))) {
(void)({ Value t246479 = get(self, NM(2101), SITE(161301)); f4902(b_96448, t246479, get(self, NM(424), SITE(161302)), s2_96439); });
} else {
(void)({ Value t246480 = get(self, NM(2101), SITE(161303)); Value t246481 = get(self, NM(424), SITE(161304)); f4966(b_96448, t246480, t246481, s2_96439, get(self, NM(1563), SITE(161305))); });
}
}
(void)({ const Value t246482 = was_96449; set(G.Pen2_1335, NM(88), t246482, SITE(161306)); t246482; });
return c2_96447;
}
// function 154879
Value w18081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96503 = c[0]; 
(void)({ const Value t246607[] = {p2_96503}; call(G.brick_1396, undefined, t246607, uint32_t(1)); });
(void)({ const Value t246608 = p2_96503; ({ const Value t246609[] = {Value(0.04), Value(0.065), Value(function(w18082, "", 1, {}, 2))}; invoke(t246608, NM(410), SITE(161448), t246609, uint32_t(3)); }); });
return undefined;
}
// frame 155068
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96603 = c[0]; 
Value s2_96604 = get(self, NM(337), SITE(161754)); Value n3_96605 = ({ const Value t246951 = ({ Value t246948; t246948 = ({ const Value t246949 = get(self, NM(3339), SITE(161755)); const Value t246950 = get(t246949, NM(2262), SITE(161756)); if (t246950.none()) goto L246947; call(t246950, t246949, nullptr, uint32_t(0)); }); L246947: t246948; }); !t246951.none() ? t246951 : Value(2.0); });
if (truthy(({ const Value t246957 = ({ const bool t246952 = !truthy(get(get(self, NM(212), SITE(161757)), NM(1781), SITE(161758))); t246952 ? Value(t246952) : get(global(NM(31), SITE(161759)), NM(931), SITE(161760)); }); truthy(t246957) ? t246957 : ({ Value t246954; t246954 = ({ const Value t246955 = get(self, NM(3339), SITE(161761)); const Value t246956 = get(t246955, NM(2682), SITE(161762)); if (t246956.none()) goto L246953; call(t246956, t246955, nullptr, uint32_t(0)); }); L246953: t246954; }); }))) {
return undefined;
}
(void)({ const Value t246958 = get(self, NM(882), SITE(161763)); ({ const Value t246959[] = {get(s2_96604, NM(398), SITE(161764))}; invoke(t246958, NM(350), SITE(161765), t246959, uint32_t(1)); }); });
if (!equal(n3_96605, get(s2_96604, NM(2262), SITE(161766)))) {
{
(void)({ const Value t246960 = n3_96605; set(s2_96604, NM(2262), t246960, SITE(161767)); t246960; });
(void)({ const bool t246961 = true; set(self, NM(1254), Value(t246961), SITE(161768)); t246961; });
}
}
if (!truthy(n3_96605)) {
{
Value at14_96607 = ({ const Value t246962 = listed({get(get(self, NM(110), SITE(161769)), NM(3328), SITE(161770)), get(get(self, NM(110), SITE(161771)), NM(3370), SITE(161772))}); invoke(t246962, NM(42), SITE(161773), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1254), SITE(161774))) && equal(at14_96607, get(self, NM(160), SITE(161775))))) {
return undefined;
}
(void)({ const Value t246963 = at14_96607; set(self, NM(160), t246963, SITE(161776)); t246963; });
(void)({ const Value t246964 = s2_96604; ({ const Value t246965[] = {Value(0.000001)}; invoke(t246964, NM(376), SITE(161777), t246965, uint32_t(1)); }); });
(void)({ const Value t246966 = s2_96604; invoke(t246966, NM(3131), SITE(161778), nullptr, uint32_t(0)); });
(void)({ const Value t246967 = s2_96604; invoke(t246967, NM(279), SITE(161779), nullptr, uint32_t(0)); });
(void)({ const bool t246968 = false; set(self, NM(1254), Value(t246968), SITE(161780)); t246968; });
return undefined;
}
}
Value wait_96606 = ({ const Value t246970 = add(({ const Value t246969 = get(self, NM(835), SITE(161781)); truthy(t246969) ? t246969 : Value(0.0); }), dt_96603); set(self, NM(835), t246970, SITE(161782)); t246970; });
if ((!truthy(get(self, NM(1254), SITE(161783))) && less(wait_96606, Value((truthy(({ const Value t246973 = ({ const Value t246972 = ({ const Value t246971 = get(s2_96604, NM(311), SITE(161784)); truthy(t246971) ? t246971 : get(s2_96604, NM(2015), SITE(161785)); }); truthy(t246972) ? t246972 : get(s2_96604, NM(1939), SITE(161786)); }); truthy(t246973) ? t246973 : Value(!truthy(get(get(s2_96604, NM(1326), SITE(161787)), NM(502), SITE(161788)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t246974 = 0.0; set(self, NM(835), Value(t246974), SITE(161789)); t246974; });
(void)({ const bool t246975 = false; set(self, NM(1254), Value(t246975), SITE(161790)); t246975; });
(void)({ const Value t246976 = s2_96604; ({ const Value t246977[] = {wait_96606}; invoke(t246976, NM(376), SITE(161791), t246977, uint32_t(1)); }); });
(void)({ const Value t246978 = s2_96604; invoke(t246978, NM(279), SITE(161792), nullptr, uint32_t(0)); });
if (({ bool t246981 = !!truthy(get(s2_96604, NM(311), SITE(161793))); !equal(Value(t246981), ({ const Value t246979 = get(get(self, NM(212), SITE(161794)), NM(43), SITE(161795)); ({ const Value t246980[] = {TX(15227)}; invoke(t246979, NM(2240), SITE(161796), t246980, uint32_t(1)); }); })); })) {
(void)({ const Value t246982 = self; invoke(t246982, NM(1880), SITE(161797), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 155196
Value w18147(const Call& c) { Globals& G = *now_; (void)c;   const Value w_96649 = c.fn->held_()[0]; const Value h4_96650 = c.fn->held_()[1]; const Value s2_96651 = c.fn->held_()[2];  Value p2_96652 = c[0]; 
(void)({ const Value t247041 = p2_96652; ({ const Value t247042[] = {Value((num(w_96649) / 2.0)), Value((num(w_96649) * 0.55)), Value(0.4)}; invoke(t247041, NM(289), SITE(161856), t247042, uint32_t(3)); }); });
(void)({ const Value t247043 = p2_96652; ({ const Value t247044[] = {Value(0.0), Value(0.0), w_96649, h4_96650, TX(15242), G.INK15_4916, Value(0.01)}; invoke(t247043, NM(108), SITE(161857), t247044, uint32_t(7)); }); });
(void)({ const Value t247045 = p2_96652; ({ const Value t247046[] = {Value(((num(w_96649) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_96650, TX(15243), Value(0.0)}; invoke(t247045, NM(108), SITE(161858), t247046, uint32_t(6)); }); });
(void)({ const Value t247047 = p2_96652; ({ const Value t247048[] = {Value(0.0), Value((num(h4_96650) - 0.05)), w_96649, Value(0.05), TX(15244), Value(0.0)}; invoke(t247047, NM(108), SITE(161859), t247048, uint32_t(6)); }); });
(void)({ const Value t247049 = p2_96652; ({ const Value t247050[] = {s2_96651, Value((num(w_96649) / 2.0)), Value((num(h4_96650) * 0.32)), Value(0.075), TX(15245), TX(34), Value(600.0)}; invoke(t247049, NM(104), SITE(161860), t247050, uint32_t(7)); }); });
return undefined;
}
// ends 155702
Value w18225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247395 = get(self, NM(311), SITE(162124)); invoke(t247395, NM(898), SITE(162125), nullptr, uint32_t(0)); });
return undefined;
}
// function 155819
Value w18246(const Call& c) { (void)c;   const Value id_96866 = c.fn->held_()[0];  Value l2_96868 = c[0]; 
return Value(({ Value t247605 = get(l2_96868, NM(1), SITE(162297)); equal(t247605, Value(num(id_96866))); }));
}
// function 156607
Value w18359(const Call& c) { Globals& G = *now_; (void)c;   const Value p_97361 = c.fn->held_()[0]; const Value a2_97363 = c.fn->held_()[1]; const Value z_97365 = c.fn->held_()[2]; const Value b_97364 = c.fn->held_()[3]; const Value col_97366 = c.fn->held_()[4]; const Value w_97367 = c.fn->held_()[5];  Value c2_97368 = c[0]; Value n3_97369 = c[1]; 
return ({ const Value t248734[] = {p_97361, ({ const Value t248735 = element(G.HAND2_5042, c2_97368); ({ const Value t248736[] = {Value(function(w18360, "", 1, {a2_97363, n3_97369, z_97365, b_97364}, 2))}; invoke(t248735, NM(41), SITE(162906), t248736, uint32_t(1)); }); }), Value(1.0), col_97366, w_97367}; call(G.inked_5039, undefined, t248734, uint32_t(5)); });
}
// notes 157371
Value w18433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_97759 = equal(get(self, NM(81), SITE(164024)), TX(2806)); Value t_97760 = (on13_97759 ? get(self, NM(104), SITE(164025)) : Value(0.0)); double FLY_97763 = 0.36; Value L2_97764 = get(self, NM(154), SITE(164026));
double out8_97765 = 0.0; double down5_97766 = 0.0;
if (on13_97759) {
{ double i_97781 = 0.0;
for (; (i_97781 < 50.0); (i_97781 = (i_97781 + 1.0))) {
{
if (less(t_97760, Value((num(f18435(i_97781)) - FLY_97763)), 1)) {
(out8_97765 = (out8_97765 + 1.0));
}
if (less(t_97760, f18435(i_97781), 1)) {
(down5_97766 = (down5_97766 + 1.0));
}
}
} }
}
double full_97767 = (1.0 - ((out8_97765 / 50.0) * 0.86));
Value heap5_97769 = Value(function(w18437, "heap5", 2, {L2_97764, self}, 2));
{ double s2_97793 = 0.0;
for (; (s2_97793 < 5.0); (s2_97793 = (s2_97793 + 1.0))) {
{
Value m3_97794 = ({ const Value t249931[] = {Value(({ double t249932 = down5_97766; (t249932 - (s2_97793 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5024, undefined, t249931, uint32_t(3)); });
if (truthy(m3_97794)) {
(void)({ const Value t249933[] = {Value(s2_97793), m3_97794}; call(heap5_97769, undefined, t249933, uint32_t(2)); });
}
}
} }
double th_97770 = (0.003 + (0.021 * full_97767)); double w_97771 = 0.162; double h4_97772 = 0.108; double rot_97773 = 0.05;
(void)({ const Value t249934 = self; ({ const Value t249935[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t249934, NM(3820), SITE(164027), t249935, uint32_t(6)); }); });
Value face4_97774 = Value(function(w18440, "face4", 2, {Value(w_97771), Value(h4_97772), Value(rot_97773), self}, 2));
{ double z_97800 = 0.0;
for (; (z_97800 < th_97770); (void)(z_97800 = (z_97800 + 0.0022))) {
(void)({ const Value t249937[] = {Value(z_97800), ((z_97800 < 0.001) ? TX(15585) : TX(15586)), ((z_97800 < 0.001) ? Value(1.0) : TX(15587))}; call(face4_97774, undefined, t249937, uint32_t(3)); });
} }
double mouth2_97775 = (num(({ const Value t249938[] = {t_97760, Value(0.25), Value(0.5)}; call(G.st2_5027, undefined, t249938, uint32_t(3)); })) * (on13_97759 ? 1.0 : 0.0));
if (((mouth2_97775 > 0.01) && (out8_97765 < 50.0))) {
(void)({ const Value t249939 = self; ({ const Value t249940[] = {Value(1.0), Value((th_97770 * 0.6)), Value(function(w18443, "", 1, {Value(h4_97772), Value(mouth2_97775), Value(rot_97773), self}, 2))}; invoke(t249939, NM(1174), SITE(164028), t249940, uint32_t(3)); }); });
}
(void)({ const Value t249941[] = {Value(th_97770), TX(15588)}; call(face4_97774, undefined, t249941, uint32_t(2)); });
(void)({ const Value t249942 = self; ({ const Value t249943[] = {Value(1.0), Value(th_97770), Value(function(w18446, "", 1, {Value(w_97771), Value(h4_97772), Value(mouth2_97775), Value(rot_97773)}, 2))}; invoke(t249942, NM(1174), SITE(164029), t249943, uint32_t(3)); }); });
Value b_97776 = (on13_97759 ? ({ const Value t249944[] = {t_97760, Value(0.06), Value(0.3)}; call(G.st2_5027, undefined, t249944, uint32_t(3)); }) : Value(0.0));
if (less(b_97776, Value(1.0), 0)) {
{ Box* z_97806 = box(Value(0.0));
for (bool t249945 = false;; t249945 = true) { if (t249945) { z_97806 = box(z_97806->v); (void)(z_97806->v = add(z_97806->v, Value(0.004)));
 } if (!less(z_97806->v, Value((th_97770 + 0.001)), 2)) break;
(void)({ const Value t249946 = self; ({ const Value t249947[] = {Value(1.0), z_97806->v, Value(function(w18448, "", 1, {b_97776, Value(h4_97772), Value(reinterpret_cast<uint64_t>(z_97806), 0), Value(th_97770), Value(rot_97773)}, 2))}; invoke(t249946, NM(1174), SITE(164030), t249947, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t249948 = self; ({ const Value t249949[] = {Value(1.0), Value(0.001), Value(function(w18450, "", 1, {Value(w_97771)}, 2))}; invoke(t249948, NM(1174), SITE(164031), t249949, uint32_t(3)); }); });
}
if (on13_97759) {
{ Box* i_97811 = box(Value(0.0));
for (bool t249950 = false;; t249950 = true) { if (t249950) { i_97811 = box(i_97811->v); (i_97811->v = Value((num(i_97811->v) + 1.0)));
 } if (!less(i_97811->v, Value(50.0), 0)) break;
{
double u_97812 = (((num(t_97760) - num(f18435(num(i_97811->v)))) + FLY_97763) / FLY_97763);
if (((u_97812 <= 0.0) || (u_97812 >= 1.0))) {
continue;
}
double s2_97813 = double(i32((num(i_97811->v) / 10.0)) | i32(0.0)); const Value t249953 = listOf(({ const Value t249951 = self; ({ const Value t249952[] = {Value(s2_97813)}; invoke(t249951, NM(2708), SITE(164032), t249952, uint32_t(1)); }); })); Value X_97814 = element(t249953, 0.0); Value Y_97815 = element(t249953, 1.0); const Value t249954 = listOf(f18436(num(i_97811->v))); Value r_97816 = element(t249954, 0.0); Value uu_97817 = element(t249954, 1.0); Value vv_97818 = element(t249954, 2.0); const Value t249957 = listOf(({ const Value t249955 = self; ({ const Value t249956[] = {Value(1.0), Value(0.0), Value(((h4_97772 / 2.0) + 0.02)), Value(0.0)}; invoke(t249955, NM(805), SITE(164033), t249956, uint32_t(4)); }); })); Value X02_97819 = element(t249957, 0.0); Value Y02_97820 = element(t249957, 1.0); Value e_97821 = ({ const Value t249958[] = {Value(u_97812)}; call(G.ease24_5026, undefined, t249958, uint32_t(1)); }); double z_97822 = (((0.02 * (1.0 - u_97812)) + ((0.3 * u_97812) * (1.0 - u_97812))) + (Jmod(num(i_97811->v), 10.0) * 0.0011));
(void)({ const Value t249959 = self; ({ const Value t249960[] = {listed({({ const Value t249961[] = {X02_97819, X_97814, e_97821}; call(G.mix35_5025, undefined, t249961, uint32_t(3)); }), ({ const Value t249962[] = {Y02_97820, Y_97815, e_97821}; call(G.mix35_5025, undefined, t249962, uint32_t(3)); })}), Value(z_97822), Value(function(w18451, "", 1, {uu_97817, Value(u_97812), vv_97818, r_97816, Value(reinterpret_cast<uint64_t>(i_97811), 0), self}, 2))}; invoke(t249959, NM(1174), SITE(164034), t249960, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// M7 157451
Value f18459(Value a3_97867, Value b2_97868, double up6_97840) { 
return ({ const Value t250091 = a3_97867; ({ const Value t250092[] = {Value(function(w18460, "", 2, {b2_97868, Value(up6_97840)}, 2))}; invoke(t250091, NM(41), SITE(164089), t250092, uint32_t(1)); }); });
}
// function 158062
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98107 = c[0]; 
(void)({ const Value t250807 = p3_98107; ({ const Value t250808[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t250807, NM(289), SITE(164647), t250808, uint32_t(4)); }); });
(void)({ const Value t250809 = p3_98107; ({ const Value t250810[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_5073, Value(0.0135)}; invoke(t250809, NM(158), SITE(164648), t250810, uint32_t(7)); }); });
(void)({ const Value t250811 = p3_98107; ({ const Value t250812[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(15694), Value(0.009)}; invoke(t250811, NM(158), SITE(164649), t250812, uint32_t(7)); }); });
(void)({ const Value t250813 = p3_98107; ({ const Value t250814[] = {TX(15695), ({ const Value t250815 = p3_98107; ({ const Value t250816[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(15568)}), listed({Value(0.4), TX(15696)}), listed({Value(1.0), TX(15697)})}; invoke(t250815, NM(201), SITE(164650), t250816, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t250813, NM(766), SITE(164651), t250814, uint32_t(4)); }); });
(void)({ const Value t250817 = p3_98107; ({ const Value t250818[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(15698), G.INK20_5073, Value(0.0014)}; invoke(t250817, NM(599), SITE(164652), t250818, uint32_t(7)); }); });
(void)({ const Value t250819 = p3_98107; ({ const Value t250820[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(15572), Value(0.0)}; invoke(t250819, NM(599), SITE(164653), t250820, uint32_t(6)); }); });
return undefined;
}
// cash 158816
Value w18648(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98576 = c[0]; 
return made(SHAPE(2578), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.6), TX(4161), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4161), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(683), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(683), Value((-2.0)), Value(0.4)})}), Value(function(w18649, "back", 3, {}, 2)), Value(function(w18650, "live", 2, {q2_98576}, 2))});
}
// shows 159619
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value k_98923 = c[0]; 
return Value((equal(k_98923, TX(2607)) || !!truthy(element(G.SHOW2_5129, k_98923))));
}
// leave 159820
Value w18827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253161 = get(self, NM(3825), SITE(165813)); invoke(t253161, NM(913), SITE(165814), nullptr, uint32_t(0)); });
return undefined;
}
// freshTune 160447
Value w18991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99345 = c[0]; 
return made(SHAPE(2629), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_99345, NM(2239), SITE(167171))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t254424[] = {get(c2_99345, NM(1150), SITE(167172))}; call(G.tankOf_112, undefined, t254424, uint32_t(1)); }), NM(2418), SITE(167173)), ({ const Value t254425 = get(get(c2_99345, NM(1150), SITE(167174)), NM(1784), SITE(167175)); ({ const Value t254426[] = {Value(function(w18992, "", 0, {}, 2))}; invoke(t254425, NM(41), SITE(167176), t254426, uint32_t(1)); }); })});
}
// slide2 161646
Value w19142(const Call& c) { (void)c;     Value k_99494 = c[0]; Value n3_99495 = c[1]; Value v_99496 = c[2]; Value hi_99497 = c[3]; Value t255214 = c[4]; if (t255214.undef()) t255214 = TX(26); Value note2_99498 = t255214; 
return glue({TX(13468), n3_99495, TX(13469), k_99494, TX(16357), k_99494, TX(16358), hi_99497, TX(13473), Value((less(hi_99497, Value(5.0), 1) ? 0.1 : 0.02)), TX(13496), v_99496, TX(16359), note2_99498, TX(13477)});
}
// rules 161655
Value w19150(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_99504 = ({ const Value t255265[] = {get(G.S36_5175, NM(401), SITE(167973)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t255265, uint32_t(2)); }); Value fr_99505 = get(({ Value t255266 = G.LEVELS3_3784; element(t255266, get(G.S36_5175, NM(401), SITE(167974))); }), NM(450), SITE(167975));
return glue({TX(16406), (truthy(get(G.S36_5175, NM(2191), SITE(167976))) ? TX(4669) : TX(26)), TX(13481), ({ const Value t255267[] = {get(G.S36_5175, NM(401), SITE(167977)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t255267, uint32_t(2)); }), TX(2606), (truthy(lengthOf(m3_99504, SITE(167978))) ? TX(16407) : TX(16408)), TX(4474), ({ const Value t255270 = ({ const Value t255268 = G.GROUPS_3782; ({ const Value t255269[] = {Value(function(w19151, "", 1, {fr_99505, m3_99504}, 2))}; invoke(t255268, NM(41), SITE(167979), t255269, uint32_t(1)); }); }); ({ const Value t255271[] = {TX(26)}; invoke(t255270, NM(42), SITE(167980), t255271, uint32_t(1)); }); })});
}
// function 161788
Value w19215(const Call& c) { Globals& G = *now_; (void)c;     Value k_99596 = c[0]; 
return Value(({ Value t255651 = element(get(G.tour_5348, NM(162), SITE(168317)), k_99596); equal(t255651, element(G.TOUR_4279, k_99596)); }));
}
// controls 161788
Value w19222(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255682 = ({ const Value t255676 = ({ const Value t255674 = global(NM(2), SITE(168353)); ({ const Value t255675[] = {G.CONTROLS_5173}; invoke(t255674, NM(421), SITE(168354), t255675, uint32_t(1)); }); }); ({ const Value t255677[] = {Value(function(w19223, "", 1, {}, 2))}; invoke(t255676, NM(276), SITE(168355), t255677, uint32_t(1)); }); }); !truthy(t255682) ? t255682 : Value(!truthy(lengthOf(({ const Value t255678 = global(NM(2), SITE(168356)); ({ const Value t255679[] = {({ const Value t255680 = G.store4_4106; ({ const Value t255681[] = {TX(84), Value(object())}; invoke(t255680, NM(159), SITE(168357), t255681, uint32_t(2)); }); })}; invoke(t255678, NM(421), SITE(168358), t255679, uint32_t(1)); }); }), SITE(168359)))); });
}
// gauges 162140
Value w19257(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5175;
}
// seen 162356
Value w19316(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t256161; t256161 = ({ const Value t256162 = get(G.rum_5370, NM(3339), SITE(168754)); if (t256162.none()) goto L256160; ({ const Value t256163[] = {TX(4372)}; invoke(t256162, NM(2335), SITE(168755), t256163, uint32_t(1)); }); }); L256160: t256161; });
}
 catch (Thrown& t256159) { (void)t256159; 
} }
(void)f5706();
if (equal(G.sheet8_5305, TX(16331))) {
(void)f5690(G.sheet8_5305, Value(true));
}
if (!truthy(get(G.pad_5371, NM(81), SITE(168756)))) {
(void)({ const Value t256164[] = {null}; call(G.point_5362, undefined, t256164, uint32_t(1)); });
}
return undefined;
}
// function 162395
Value w19340(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)f25, "townfolk.js:23 apart"},
{(const void*)f50, "flow.js:16 gust"},
{(const void*)f234, "window.js:21 man4"},
{(const void*)w409, "road.js:211 heading"},
{(const void*)f452, "roadcars.js:131 r"},
{(const void*)w605, "figure.js:200 tyre"},
{(const void*)f617, "fauna.js:157 ear"},
{(const void*)f671, "wildkin.js:38 go4"},
{(const void*)w810, "restplace.js:38 function"},
{(const void*)f840, "restplace.js:77 table2"},
{(const void*)g934, "stationlocal.js:100 function"}, {(const void*)w934, "stationlocal.js:100 function"},
{(const void*)g951, "stationlocal.js:113 function"}, {(const void*)w951, "stationlocal.js:113 function"},
{(const void*)g979, "stationlocal.js:124 function"}, {(const void*)w979, "stationlocal.js:124 function"},
{(const void*)w981, "stationlocal.js:125 function"},
{(const void*)w993, "stationlocal.js:131 function"},
{(const void*)w1035, "stationlocal.js:160 function"},
{(const void*)w1223, "stationrest.js:54 function"},
{(const void*)w1245, "stationrest.js:63 function"},
{(const void*)g1249, "stationrest.js:63 function"}, {(const void*)w1249, "stationrest.js:63 function"},
{(const void*)g1255, "stationrest.js:66 function"}, {(const void*)w1255, "stationrest.js:66 function"},
{(const void*)g1268, "stationrest.js:73 function"}, {(const void*)w1268, "stationrest.js:73 function"},
{(const void*)g1297, "stationmoonrest.js:32 function"}, {(const void*)w1297, "stationmoonrest.js:32 function"},
{(const void*)w1313, "stationmoonrest.js:40 function"},
{(const void*)g1332, "stationplays.js:25 chat"}, {(const void*)w1332, "stationplays.js:25 chat"},
{(const void*)f1344, "stationmoon.js:11 O2"},
{(const void*)w1352, "stationmoon.js:16 function"},
{(const void*)w1378, "stationmoon.js:25 function"},
{(const void*)g1400, "stationmoon.js:33 function"}, {(const void*)w1400, "stationmoon.js:33 function"},
{(const void*)g1408, "stationmoon.js:34 function"}, {(const void*)w1408, "stationmoon.js:34 function"},
{(const void*)w1410, "stationmoon.js:35 function"},
{(const void*)w1414, "stationmoon.js:35 function"},
{(const void*)w1472, "roadherd.js:76 tone"},
{(const void*)w1489, "carforms.js:393 function"},
{(const void*)f1664, "leaf.js:6 retire"},
{(const void*)w1731, "shopwrecks.js:42 function"},
{(const void*)f1826, "roadpaint.js:61 solid3"},
{(const void*)w1839, "roadpaint.js:67 function"},
{(const void*)f1854, "roadpaint.js:81 in1"},
{(const void*)f1949, "roadview.js:325 mouth2"},
{(const void*)f1968, "roadview.js:352 end"},
{(const void*)f2015, "roadview.js:430 mat5"}, {(const void*)w2015, "roadview.js:430 mat5"},
{(const void*)f2167, "roadview.js:167 near32"},
{(const void*)f2343, "nevadaview.js:115 ok2"},
{(const void*)w2380, "nevadaland.js:35 function"},
{(const void*)f2487, "nevadacity.js:141 digger"},
{(const void*)w2551, "africaview.js:91 X"},
{(const void*)f2599, "africamarket.js:64 dark4"},
{(const void*)w2621, "asiaview.js:83 function"},
{(const void*)f2679, "asiaview.js:167 H6"},
{(const void*)f2869, "floridaplaces.js:71 flush2"},
{(const void*)f2947, "moontown.js:148 flyers"},
{(const void*)f2985, "mooncity.js:70 walkers2"},
{(const void*)w3045, "mooncity.js:129 function"},
{(const void*)f3056, "mooncity.js:142 t"},
{(const void*)w3171, "moonsky.js:80 function"},
{(const void*)f3187, "moonlockview.js:88 locks"},
{(const void*)w3247, "dreamview.js:49 function"},
{(const void*)f3428, "japantokyo.js:214 at14"},
{(const void*)w3440, "japantokyo.js:228 skip"},
{(const void*)f3466, "japantowns.js:38 behindTown"},
{(const void*)f3487, "japansights.js:51 pagodas"}, {(const void*)w3487, "japansights.js:51 pagodas"},
{(const void*)w3546, "japancars.js:28 function"},
{(const void*)w3558, "mould.js:15 quadraticCurveTo"},
{(const void*)w3574, "stamps.js:59 function"},
{(const void*)f3656, "bridges.js:12 Q"},
{(const void*)f3719, "sites.js:173 free4"},
{(const void*)f3740, "mend.js:22 way2"},
{(const void*)w3760, "stop.js:55 function"},
{(const void*)w3827, "form3.js:137 function"},
{(const void*)w3861, "form3.js:117 function"},
{(const void*)f3902, "houses.js:16 ds"},
{(const void*)f4110, "skin.js:24 at14"},
{(const void*)f4187, "solid.js:53 put5"}, {(const void*)w4187, "solid.js:53 put5"},
{(const void*)w4226, "solid.js:71 function"},
{(const void*)w4450, "crash.js:130 function"},
{(const void*)f4581, "builder.js:14 open10"},
{(const void*)f4592, "builder.js:18 worthOf"},
{(const void*)w4718, "career.js:390 function"},
{(const void*)w4768, "career.js:671 function"},
{(const void*)w4785, "career.js:699 function"},
{(const void*)f4815, "career.js:801 story"},
{(const void*)w4886, "shopcal.js:15 function"},
{(const void*)w5040, "shopollie.js:68 function"},
{(const void*)f5105, "shopdrive.js:33 wall4"},
{(const void*)w5111, "shopdrive.js:36 function"},
{(const void*)w5149, "shophome.js:50 function"},
{(const void*)w5298, "shopshed.js:216 at"},
{(const void*)w5475, "shopacts.js:91 function"},
{(const void*)w5610, "shopbig.js:41 at"},
{(const void*)f5668, "main.js:156 called2"},
{(const void*)w5833, "motion.js:72 both"},
{(const void*)w5902, "draw.js:111 function"},
{(const void*)w6060, "dials2.js:213 function"},
{(const void*)w6165, "dials.js:6 clk"},
{(const void*)w6183, "dials.js:65 box"},
{(const void*)w6186, "dials.js:68 lin"},
{(const void*)f6242, "dials.js:177 k"},
{(const void*)w6355, "dials.js:381 live"},
{(const void*)w6385, "dials.js:417 live"},
{(const void*)w6465, "form.js:39 quadraticCurveTo"},
{(const void*)w6590, "germanchurches.js:40 draw"},
{(const void*)w6655, "alpsview.js:7 function"},
{(const void*)w6680, "alpsview.js:50 redtrain"},
{(const void*)w6933, "germanyland.js:169 function"},
{(const void*)w6962, "germanylittles.js:6 stripes"},
{(const void*)w7099, "roadcars.js:171 pick2"},
{(const void*)w7158, "roadfast.js:53 badge"},
{(const void*)w7185, "roadfast.js:83 function"},
{(const void*)w7197, "roadclose.js:43 same"},
{(const void*)w7239, "roadroom.js:8 halfOf"},
{(const void*)w7343, "traffic.js:95 tick"},
{(const void*)w7461, "figure.js:110 scratch"},
{(const void*)w7524, "wildkin.js:92 iguanaReady"},
{(const void*)w7594, "roadside.js:95 function"},
{(const void*)w7673, "roadstop.js:91 roofTop"},
{(const void*)w7675, "roadstop.js:93 doorOf"},
{(const void*)g7826, "stationplays.js:87 function"}, {(const void*)w7826, "stationplays.js:87 function"},
{(const void*)w8071, "stationlife.js:241 disc"},
{(const void*)w8083, "stationlife.js:251 dart"},
{(const void*)w8168, "roadherd.js:15 constructor"},
{(const void*)w8191, "roadherd.js:63 function"},
{(const void*)w8286, "carart.js:1319 function"},
{(const void*)w8307, "shopwrecks.js:1 mesh"},
{(const void*)w8445, "roadage.js:119 function"},
{(const void*)w8486, "cloudpaint.js:19 wo"},
{(const void*)w8612, "wild.js:16 when"},
{(const void*)w8814, "shopthings.js:100 bench"},
{(const void*)f8839, "shopthings.js:120 hand5"},
{(const void*)w8845, "shopthings.js:128 function"},
{(const void*)w8904, "shopwrecks.js:101 ridge2"},
{(const void*)w8973, "light.js:51 function"},
{(const void*)w9000, "stills.js:21 drop"},
{(const void*)w9036, "roadview.js:103 cone2"},
{(const void*)w9068, "roadview.js:147 frac_"},
{(const void*)w9115, "alpssights.js:71 penstock"},
{(const void*)w9286, "alpslittles.js:34 vintage"},
{(const void*)w9373, "nevadaview.js:27 stick"},
{(const void*)w9483, "nevadaview.js:284 verse"},
{(const void*)f9577, "nevadaland.js:144 r"}, {(const void*)w9577, "nevadaland.js:144 r"},
{(const void*)w9587, "nevadaregions.js:6 night"},
{(const void*)w9591, "nevadaregions.js:6 snowy5"},
{(const void*)w9592, "nevadaregions.js:6 fall"},
{(const void*)w9799, "nevadalittles.js:21 table5"},
{(const void*)w9884, "nevadalittles.js:129 function"},
{(const void*)w9909, "nevadalittles.js:159 bison"},
{(const void*)w9933, "nevadalittles.js:190 blowntire"},
{(const void*)w9969, "nevadacity.js:65 function"},
{(const void*)w10086, "africahouses.js:34 smoke2"},
{(const void*)w10235, "africaview.js:37 pan"},
{(const void*)w10242, "africaview.js:44 function"},
{(const void*)w10333, "africamarket.js:10 tomatoes"},
{(const void*)w10399, "asiaview.js:9 function"},
{(const void*)w10461, "asiaview.js:199 street2"},
{(const void*)w10478, "asiaview.js:243 market"},
{(const void*)f10488, "asiaview.js:271 sail"},
{(const void*)w10503, "asiaview.js:290 factory"},
{(const void*)w10509, "asiaview.js:300 function"},
{(const void*)w10523, "asiaview.js:321 pupils"},
{(const void*)w10551, "asiaview.js:369 liondance"},
{(const void*)w10577, "asiaplaces.js:18 oilpalm"},
{(const void*)w10584, "asiaplaces.js:29 plain3"},
{(const void*)w10639, "asiaplaces.js:201 function"},
{(const void*)w10727, "africaplaces.js:140 viewstalls"},
{(const void*)w10919, "asiabazaar.js:54 stalls"},
{(const void*)w10967, "asia.js:46 species"},
{(const void*)w11116, "floridaview.js:234 dolphins"},
{(const void*)f11180, "floridaview.js:350 r"}, {(const void*)w11180, "floridaview.js:350 r"},
{(const void*)w11236, "floridaplaces.js:161 function"},
{(const void*)w11246, "floridaplaces.js:172 towngate"},
{(const void*)w11292, "floridaplaces.js:215 pirateship"},
{(const void*)w11310, "floridaplaces.js:235 bigdish"},
{(const void*)w11332, "floridaplaces.js:256 canoes"},
{(const void*)f11344, "floridaplaces.js:272 x"},
{(const void*)w11470, "moonlock.js:19 spot2"},
{(const void*)w11526, "moonstamp.js:35 step2"},
{(const void*)w11620, "moontown.js:81 orchard"},
{(const void*)w11738, "moonlockview.js:8 soft5"},
{(const void*)w11777, "moonlockview.js:118 mixc"},
{(const void*)w11819, "moonstation.js:6 pickOf"},
{(const void*)w11875, "dreamview.js:105 deepdish"},
{(const void*)w11893, "dreamview.js:120 function"},
{(const void*)w11946, "japankit.js:15 ume"},
{(const void*)w12003, "japankit.js:98 ajisai"},
{(const void*)w12239, "japanlittles.js:65 function"},
{(const void*)w12325, "japanlittles.js:152 trafficlight"},
{(const void*)w12377, "japan.js:32 alp"},
{(const void*)w12393, "japan.js:90 species"},
{(const void*)w12409, "track.js:30 spot"},
{(const void*)w12567, "sites.js:61 conc"},
{(const void*)w12819, "moon.js:143 function"},
{(const void*)w12820, "moon.js:143 function"},
{(const void*)w12895, "moon.js:188 crowd"},
{(const void*)w12956, "form3.js:87 hull3"},
{(const void*)w12975, "houses.js:9 hintOf"},
{(const void*)w13041, "skyline.js:5 florida"},
{(const void*)w13140, "scene.js:92 function"},
{(const void*)w13212, "scene.js:151 o"},
{(const void*)w13249, "scene.js:205 function"},
{(const void*)w13289, "scene.js:252 function"},
{(const void*)w13303, "scene.js:274 function"},
{(const void*)w13383, "solid.js:4 hex6"},
{(const void*)w13449, "traffic.js:131 nose"},
{(const void*)w13483, "traffic.js:208 discs"},
{(const void*)w13521, "traffic.js:268 back"},
{(const void*)w13546, "traffic.js:293 lid"},
{(const void*)w13547, "traffic.js:293 face"},
{(const void*)w13809, "eight.js:201 bonnet"},
{(const void*)f13850, "eight.js:631 tube7"},
{(const void*)f14085, "icons.js:309 p"},
{(const void*)w14120, "icons.js:716 draw"},
{(const void*)w14149, "cars3.js:213 draw"},
{(const void*)w14348, "out.js:29 function"},
{(const void*)w14383, "maker.js:6 mesh"},
{(const void*)f14393, "maker.js:18 air"}, {(const void*)w14393, "maker.js:18 air"},
{(const void*)w14470, "moonview.js:18 function"},
{(const void*)w14485, "moonview.js:53 light"},
{(const void*)w14544, "others.js:33 function"},
{(const void*)w14659, "clocks.js:6 rad"},
{(const void*)w14684, "clocks.js:45 TEMPS"},
{(const void*)w14746, "clocks.js:257 write"},
{(const void*)f14749, "clocks.js:268 size2"},
{(const void*)w14767, "clocks.js:325 lit5"},
{(const void*)w14797, "room.js:39 function"},
{(const void*)w14857, "eight.js:66 door"},
{(const void*)w14980, "scene.js:15 ease9"},
{(const void*)w15006, "scene.js:138 grab"},
{(const void*)w15053, "scene.js:279 reset"},
{(const void*)f15080, "scene.js:383 see3"},
{(const void*)w15102, "scene.js:476 spraying"},
{(const void*)w15119, "scene.js:564 fold"},
{(const void*)w15174, "crash.js:44 step"},
{(const void*)w15194, "crash.js:111 steam"},
{(const void*)w15250, "strip.js:20 close3"},
{(const void*)w15255, "strip.js:26 broken"},
{(const void*)w15258, "strip.js:35 draw"},
{(const void*)w15268, "strip.js:74 frame"},
{(const void*)w15385, "crowd.js:44 set"},
{(const void*)w15441, "crowd.js:240 function"},
{(const void*)w15442, "crowd.js:241 young"},
{(const void*)g15453, "crowd.js:255 load"}, {(const void*)w15453, "crowd.js:255 load"},
{(const void*)w15480, "crowd.js:293 beds"},
{(const void*)w15545, "surroundlife.js:67 function"},
{(const void*)w15593, "surroundlife.js:117 function"},
{(const void*)w15606, "surroundlife.js:131 function"},
{(const void*)w15610, "surroundlife.js:135 function"},
{(const void*)w15633, "surroundlife.js:160 function"},
{(const void*)w15862, "surround.js:181 sense"},
{(const void*)w15892, "surround.js:227 call"},
{(const void*)w15928, "surround.js:286 function"},
{(const void*)g16060, "radio.js:32 load"}, {(const void*)w16060, "radio.js:32 load"},
{(const void*)w16190, "stage.js:130 straps"},
{(const void*)w16262, "venue.js:90 function"},
{(const void*)f16271, "venue.js:94 lane3"},
{(const void*)w16273, "venue.js:98 function"},
{(const void*)w16312, "echo.js:5 fades"},
{(const void*)w16525, "career.js:157 edgeOf3"},
{(const void*)w16527, "career.js:161 he"},
{(const void*)w16538, "career.js:183 known2"},
{(const void*)w16609, "career.js:323 thirst"},
{(const void*)w16659, "career.js:457 ok"},
{(const void*)w16723, "career.js:518 function"},
{(const void*)w16733, "career.js:521 function"},
{(const void*)w16956, "career.js:950 function"},
{(const void*)w16966, "career.js:959 order"},
{(const void*)w17068, "shopyard.js:4 css8"},
{(const void*)w17072, "shoprudy.js:58 dying"},
{(const void*)w17090, "shoprudy.js:67 function"},
{(const void*)w17099, "shoprudy.js:70 function"},
{(const void*)w17105, "shoprudy.js:72 function"},
{(const void*)w17118, "shopmarta.js:1 still"},
{(const void*)w17134, "shopcar.js:39 inside"},
{(const void*)w17263, "shopollie.js:81 parked"},
{(const void*)w17431, "shopdrive.js:6 mixc13"},
{(const void*)w17467, "shopdrive.js:69 extras2"},
{(const void*)w17481, "shophome.js:25 machine"},
{(const void*)w17511, "shophome.js:77 function"},
{(const void*)w17622, "shopshed.js:41 still"},
{(const void*)w17785, "shoplife.js:20 function"},
{(const void*)w17855, "shoplife.js:39 at"},
{(const void*)w17977, "shopsound.js:58 function"},
{(const void*)w18069, "shop.js:102 make6"},
{(const void*)w18081, "shop.js:112 function"},
{(const void*)w18133, "shopview.js:53 frame"},
{(const void*)w18147, "shopdeal.js:39 function"},
{(const void*)w18225, "shopfilm.js:30 ends"},
{(const void*)w18246, "shopfilm.js:56 function"},
{(const void*)w18359, "firstevening.js:32 function"},
{(const void*)w18433, "firstevening.js:172 notes"},
{(const void*)f18459, "firstevening.js:187 M7"},
{(const void*)w18539, "lastweek.js:34 function"},
{(const void*)w18648, "weekcard.js:103 cash"},
{(const void*)w18783, "weekcard.js:190 shows"},
{(const void*)w18827, "careerview.js:75 leave"},
{(const void*)w18991, "main.js:38 freshTune"},
{(const void*)w19142, "main.js:299 slide2"},
{(const void*)w19150, "main.js:308 rules"},
{(const void*)w19215, "main.js:353 function"},
{(const void*)w19222, "main.js:353 controls"},
{(const void*)w19257, "main.js:406 gauges"},
{(const void*)w19316, "main.js:441 seen"},
{(const void*)w19340, "main.js:444 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
