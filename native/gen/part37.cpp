#include "game.hpp"
// ringed 7986
Value f8(Value p_8569, double x_8570, double y_8571, double r4_8572, double f3_8573, Value c2_8574, Value hot3_8575) { Globals& G = *now_; 
Value a2_8576 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8577 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8578 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8573)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8569; ({ const Value t118[] = {Value(x_8570), Value(y_8571), Value((r4_8572 - 0.35)), Value(0.55), TX(23), a2_8576, b_8577}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8573 > 0.003)) {
(void)({ const Value t119 = p_8569; ({ const Value t120[] = {Value(x_8570), Value(y_8571), Value((r4_8572 - 0.35)), Value(0.55), c2_8574, a2_8576, q2_8578}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8579 = std::cos(num(q2_8578)); double s2_8580 = std::sin(num(q2_8578));
(void)({ const Value t121 = p_8569; ({ const Value t122[] = {hot3_8575, Value(0.5), Value((x_8570 + (C7_8579 * (r4_8572 - 1.7)))), Value((y_8571 + (s2_8580 * (r4_8572 - 1.7)))), Value((x_8570 + (C7_8579 * r4_8572))), Value((y_8571 + (s2_8580 * r4_8572)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// Y 19434
double f177(double r4_9822, Value high4_9776, double cm_9779) { 
return (num(high4_9776) - (r4_9822 * cm_9779));
}
// meet2 23559
double f256(Value P15_10455, Value Q6_10456, Value U2_10457, Value V5_10458) { 
double ux_10459 = ({ Value t3526 = element(Q6_10456, 0.0); (num(t3526) - num(element(P15_10455, 0.0))); }); double uy_10460 = ({ Value t3527 = element(Q6_10456, 1.0); (num(t3527) - num(element(P15_10455, 1.0))); }); double vx_10461 = ({ Value t3528 = element(V5_10458, 0.0); (num(t3528) - num(element(U2_10457, 0.0))); }); double vy_10462 = ({ Value t3529 = element(V5_10458, 1.0); (num(t3529) - num(element(U2_10457, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10457, 0.0); (num(t3530) - num(element(P15_10455, 0.0))); }) * vy_10462); (t3532 - (({ Value t3531 = element(U2_10457, 1.0); (num(t3531) - num(element(P15_10455, 1.0))); }) * vx_10461)); }) / ((ux_10459 * vy_10462) - (uy_10460 * vx_10461)));
}
// function 23636
Value w269(const Call& c) { (void)c;     Value v_10545 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10545; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// sweep2 24228
Value f320(Value q2_10861, double w_10862, double al_10863, double d2_10864, Value lit8_10747, Value ctx_10712, double u_10738, Value topL_10743, Value footL_10744, Value lum2_10733, Value fill_10732, Value d_10719, Value base11_10740) { 
for (Walk t4563(lit8_10747); t4563.next();) { Value l_10865 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10865, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10865, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10712; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10712; ({ const Value t4567[] = {Value(((num(element(l_10865, 0.0)) * d2_10864) / u_10738)), Value(((num(element(l_10865, 1.0)) * d2_10864) / u_10738))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10865, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10712, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719); set(ctx_10712, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10862), Value(({ double t4569 = (al_10863 * num(element(l_10865, 2.0))); (t4569 * (truthy(element(l_10865, 5.0)) ? 0.55 : 1.0)); })), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4570 = ctx_10712; ({ const Value t4571[] = {q2_10861}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10712; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fittings 37777
Value f379(Value w_11253, Value t_11254, double a2_11255, double b_11256, Value K2_11257) { Globals& G = *now_; if (missing(K2_11257)) K2_11257 = ({ const Value t5889[] = {w_11253, t_11254}; call(G.kitOf3_1017, undefined, t5889, uint32_t(2)); }); 
Value l_11258 = Value(array()); double len3_11259 = ({ Value t5890 = get(t_11254, NM(101), SITE(3562)); (num(t5890) - num(get(t_11254, NM(103), SITE(3563)))); });
if ((len3_11259 > 180.0)) {
(void)({ Value t5891 = get(K2_11257, NM(473), SITE(3564)); double t5892 = Jmin((num(get(K2_11257, NM(473), SITE(3565))) * 0.5), (len3_11259 * 0.5)); f380(t5891, t5892, listed({get(K2_11257, NM(474), SITE(3566))}), TX(490), a2_11255, t_11254, len3_11259, b_11256, l_11258); });
}
(void)({ Value t5893 = get(K2_11257, NM(475), SITE(3567)); f380(t5893, Jmin(64.0, (len3_11259 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(491), a2_11255, t_11254, len3_11259, b_11256, l_11258); });
(void)({ Value t5894 = get(K2_11257, NM(476), SITE(3568)); f380(t5894, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_11255, t_11254, len3_11259, b_11256, l_11258); });
return l_11258;
}
// go4 39435
Value f454(Value c2_11753, Value x_11754, Value y_11755, Value r4_11756, Box* cur_11740, Box* subs_11739, Box* M7_11738) { Globals& G = *now_; 
if (!truthy(cur_11740->v)) {
{
(void)({ const Value t6555 = subs_11739->v; ({ const Value t6556[] = {(cur_11740->v = Value(array()))}; invoke(t6555, NM(2), SITE(4114), t6556, uint32_t(1)); }); });
}
}
if (truthy(r4_11756)) {
(void)({ const double t6557 = 1.0; set(cur_11740->v, NM(15), Value(t6557), SITE(4115)); t6557; });
}
if (({ Value t6558 = lengthOf(cur_11740->v, SITE(4116)); less(t6558, Value(G.MOST3_1139), 0); })) {
(void)({ const Value t6559 = cur_11740->v; ({ const Value t6560[] = {f453(c2_11753, x_11754, y_11755, M7_11738)}; invoke(t6559, NM(2), SITE(4117), t6560, uint32_t(1)); }); });
} else {
(void)({ const double t6561 = 1.0; set(cur_11740->v, NM(551), Value(t6561), SITE(4118)); t6561; });
}
return undefined;
}
// waves 40246
Value w521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12216 = c[0]; const Value t7364 = c[1]; needObject(t7364); Value H7_12217 = get(t7364, NM(542), SITE(4603)); Value z0_12218 = get(t7364, NM(494), SITE(4604)); Value z1_12219 = get(t7364, NM(609), SITE(4605)); Value t7365 = get(t7364, NM(80), SITE(4606)); if (t7365.undef()) t7365 = Value(0.0); Value id_12220 = t7365; Value t7366 = get(t7364, NM(92), SITE(4607)); if (t7366.undef()) t7366 = ({ const Value t7367[] = {K2_12216}; call(G.roughOf_1183, undefined, t7367, uint32_t(1)); }); Value rough_12221 = t7366; Value t7368 = get(t7364, NM(168), SITE(4608)); if (t7368.undef()) t7368 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_12222 = t7368; Value t7369 = get(t7364, NM(60), SITE(4609)); if (t7369.undef()) t7369 = Value(1.0); Value a2_12223 = t7369; 
const Value t7370 = K2_12216; needObject(t7370); Value c2_12224 = get(t7370, NM(186), SITE(4610)); Value css12_12225 = get(t7370, NM(555), SITE(4611)); Value mixc18_12226 = get(t7370, NM(556), SITE(4612)); Value L5_12227 = get(t7370, NM(207), SITE(4613)); Value PX_12228 = get(t7370, NM(592), SITE(4614)); Value PY_12229 = get(t7370, NM(593), SITE(4615)); Value box11_12230 = get(t7370, NM(476), SITE(4616)); Value right2_12231 = get(t7370, NM(595), SITE(4617)); Value s2_12232 = get(t7370, NM(103), SITE(4618)); Value f3_12233 = get(t7370, NM(116), SITE(4619)); Value dz_12234 = get(t7370, NM(587), SITE(4620)); Value time_12235 = get(t7370, NM(502), SITE(4621)); Value here3_12236 = get(t7370, NM(501), SITE(4622)); Value y02_12237 = ({ const Value t7371[] = {H7_12217, z1_12219}; call(PY_12229, undefined, t7371, uint32_t(2)); }); Value y12_12238 = ({ const Value t7372[] = {H7_12217, z0_12218}; call(PY_12229, undefined, t7372, uint32_t(2)); }); double tall2_12239 = (num(y12_12238) - num(y02_12237));
if ((tall2_12239 < 1.5)) {
return undefined;
}
const Value t7373 = f518(K2_12216); needObject(t7373); Value S44_12240 = get(t7373, NM(103), SITE(4623)); Value M7_12241 = get(t7373, NM(302), SITE(4624)); double wind_12242 = ((-num(({ const Value t7374 = get(here3_12236, NM(578), SITE(4625)); truthy(t7374) ? t7374 : Value(0.0); }))) * 0.22); Value gone2_12243 = f520(K2_12216); Value light5_12244 = ({ const Value t7375[] = {({ const Value t7376[] = {get(L5_12227, NM(579), SITE(4626)), get(L5_12227, NM(49), SITE(4627)), Value(0.3)}; call(mixc18_12226, undefined, t7376, uint32_t(3)); }), G.WHITE4_1179, Value((0.22 + (0.22 * num(get(L5_12227, NM(576), SITE(4628))))))}; call(mixc18_12226, undefined, t7375, uint32_t(3)); }); Value dark5_12245 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12227, NM(13), SITE(4629)), ({ const Value t7379 = L5_12227; ({ const Value t7380[] = {tint4_12222}; invoke(t7379, NM(193), SITE(4630), t7380, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_12226, undefined, t7378, uint32_t(3)); }), G.BLACK4_1180, Value(0.34)}; call(mixc18_12226, undefined, t7377, uint32_t(3)); }); double calm2_12246 = (1.0 - num(rough_12221)); Value D11_12247 = Value(array()); Value W9_12248 = Value(array()); Value G22_12249 = Value(array()); Value C7_12250 = Value(array()); double many4_12251 = (0.42 + (0.5 * num(rough_12221)));
{ double i_12253 = std::ceil(({ double t7382 = std::log((num(z0_12218) / G.AT0_1186)); (t7382 / std::log(G.ROW_1185)); })); double i1_12254 = std::floor(({ double t7383 = std::log((num(z1_12219) / G.AT0_1186)); (t7383 / std::log(G.ROW_1185)); }));
for (; (i_12253 <= i1_12254); (i_12253 = (i_12253 + 1.0))) {
{
double lev_12255 = 0.0;
while (((lev_12255 < 7.0) && !truthy(double(i32(({ double t7384 = i_12253; double(i32(t7384) >> (u32(lev_12255) & 31)); })) & i32(1.0))))) {
(lev_12255 = (lev_12255 + 1.0));
}
double z_12256 = ({ double t7386 = G.AT0_1186; (t7386 * ({ double t7385 = G.ROW_1185; Jpow(t7385, i_12253); })); }); Value y_12257 = ({ const Value t7387[] = {H7_12217, Value(z_12256)}; call(PY_12229, undefined, t7387, uint32_t(2)); }); double room9_12258 = ({ double t7389 = (num(({ const Value t7388[] = {H7_12217, Value((z_12256 / G.ROW_1185))}; call(PY_12229, undefined, t7388, uint32_t(2)); })) - num(y_12257)); (t7389 * Jpow(2.0, lev_12255)); }); Value show4_12259 = ({ const Value t7390[] = {Value(((room9_12258 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t7390, uint32_t(1)); });
if (less(show4_12259, Value(0.05), 0)) {
continue;
}
double m3_12260 = (num(f3_12233) / num(add(Value(z_12256), dz_12234))); double gap3_12261 = Jmax(9.0, (z_12256 * (0.1 + (0.16 * num(({ const Value t7391[] = {id_12220, Value(3102.0), Value(i_12253)}; call(G.hash_268, undefined, t7391, uint32_t(3)); })))))); double sh4_12262 = (num(gone2_12243) * (0.7 + (0.6 * num(({ const Value t7392[] = {id_12220, Value(3103.0), Value(i_12253)}; call(G.hash_268, undefined, t7392, uint32_t(3)); }))))); double a0_12263 = (std::floor((((num(s2_12232) - (({ Value t7394 = ({ const Value t7393[] = {s2_12232, Value(z_12256)}; call(PX_12228, undefined, t7393, uint32_t(2)); }); (num(t7394) - num(get(box11_12230, NM(7), SITE(4631)))); }) / m3_12260)) - sh4_12262) / gap3_12261)) - 1.0); double b0_12264 = (std::ceil(((num(add(s2_12232, Value(((num(right2_12231) - num(({ const Value t7395[] = {s2_12232, Value(z_12256)}; call(PX_12228, undefined, t7395, uint32_t(2)); }))) / m3_12260)))) - sh4_12262) / gap3_12261)) + 1.0);
if (((b0_12264 - a0_12263) > 90.0)) {
continue;
}
{ double j_12265 = a0_12263;
for (; (j_12265 <= b0_12264); (j_12265 = (j_12265 + 1.0))) {
{
Value r4_12266 = ({ const Value t7397[] = {add(id_12220, Value(i_12253)), Value(3104.0), Value(j_12265)}; call(G.hash_268, undefined, t7397, uint32_t(3)); });
if (less(r4_12266, Value(many4_12251), 1)) {
continue;
}
double big4_12267 = (num(show4_12259) * num(({ const Value t7398[] = {Value((((many4_12251 - num(r4_12266)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t7398, uint32_t(1)); }))); double X_12268 = ((({ double t7400 = j_12265; (t7400 + (0.8 * num(({ const Value t7399[] = {add(id_12220, Value(i_12253)), Value(3105.0), Value(j_12265)}; call(G.hash_268, undefined, t7399, uint32_t(3)); })))); }) * gap3_12261) + sh4_12262); Value x_12269 = ({ const Value t7401[] = {Value(X_12268), Value(z_12256)}; call(PX_12228, undefined, t7401, uint32_t(2)); }); double wl_12270 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t7402[] = {add(id_12220, Value(i_12253)), Value(3106.0), Value(j_12265)}; call(G.hash_268, undefined, t7402, uint32_t(3)); })))) + (5.0 * calm2_12246)) * Jmin((m3_12260 * 1.4), 6.0))) * (0.3 + (0.7 * big4_12267))); double bob_12271 = ({ double t7405 = (num(rough_12221) * 0.5); (t7405 * std::sin(({ double t7404 = ({ double t7403 = (num(time_12235) * num(add(Value(1.1), r4_12266))); (t7403 + (j_12265 * 2.1)); }); (t7404 + i_12253); }))); }); double th2_12272 = (Jmax(0.7, Jmin(2.4, (m3_12260 * (0.1 + (0.22 * num(rough_12221)))))) * big4_12267); double px3_12273 = ({ Value t7408 = element(S44_12240, 1.0); (num(t7408) * std::exp((-Jpow(({ double t7407 = (num(x_12269) - num(element(S44_12240, 0.0))); (t7407 / ({ double t7406 = (10.0 + ((num(y_12257) - num(y02_12237)) * 0.7)); (t7406 + (26.0 * num(rough_12221))); })); }), 2.0)))); }); double pm_12274 = ({ Value t7411 = element(M7_12241, 1.0); (num(t7411) * std::exp((-Jpow(({ double t7410 = (num(x_12269) - num(element(M7_12241, 0.0))); (t7410 / ({ double t7409 = (9.0 + ((num(y_12257) - num(y02_12237)) * 0.6)); (t7409 + (18.0 * num(rough_12221))); })); }), 2.0)))); }); double g_12275 = Jmax(px3_12273, pm_12274);
if ((g_12275 > 0.06)) {
(void)({ const Value t7412 = G22_12249; ({ const Value t7413[] = {listed({Value((num(x_12269) - (wl_12270 / 2.0))), add(y_12257, Value(bob_12271)), Value(wl_12270), Value(th2_12272), Value(g_12275), Value((px3_12273 > pm_12274))})}; invoke(t7412, NM(2), SITE(4632), t7413, uint32_t(1)); }); });
} else {
(void)({ const Value t7414 = ((Jmod((num(r4_12266) * 97.0), 1.0) < 0.5) ? D11_12247 : W9_12248); ({ const Value t7415[] = {listed({Value((num(x_12269) - (wl_12270 / 2.0))), add(y_12257, Value(bob_12271)), Value(wl_12270), Value(th2_12272)})}; invoke(t7414, NM(2), SITE(4633), t7415, uint32_t(1)); }); });
}
if ((less(rough_12221, Value(0.62), 1) && (z_12256 < 2600.0))) {
{
double k_12276 = Jmod(({ double t7417 = (num(time_12235) * 0.35); (t7417 + (num(({ const Value t7416[] = {add(id_12220, Value(i_12253)), Value(3107.0), Value(j_12265)}; call(G.hash_268, undefined, t7416, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t7421 = ({ const Value t7418[] = {add(id_12220, Value(i_12253)), Value(3108.0), Value(j_12265), Value(std::floor(({ double t7420 = (num(time_12235) * 0.35); (t7420 + (num(({ const Value t7419[] = {add(id_12220, Value(i_12253)), Value(3107.0), Value(j_12265)}; call(G.hash_268, undefined, t7419, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t7418, uint32_t(4)); }); less(t7421, Value(((num(rough_12221) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t7422 = C7_12250; ({ const Value t7423[] = {listed({add(x_12269, Value(((wind_12242 * k_12276) * m3_12260))), Value((num(y_12257) - 0.5)), Value(Jmax(2.0, ((wl_12270 * 0.5) * std::sin((k_12276 * M_PI))))), Value(Jmax(1.0, (th2_12272 * 1.1)))})}; invoke(t7422, NM(2), SITE(4634), t7423, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f522(D11_12247, dark5_12245, (num(a2_12223) * (0.1 + (0.28 * num(rough_12221)))), c2_12224, css12_12225);
(void)f522(W9_12248, light5_12244, ({ double t7424 = (num(a2_12223) * (0.14 + (0.2 * num(rough_12221)))); (t7424 * (0.35 + (0.65 * num(get(L5_12227, NM(576), SITE(4635)))))); }), c2_12224, css12_12225);
for (Walk t7425(listed({Value(true), Value(false)})); t7425.next();) { Value sun_12284 = t7425.now();
for (Walk t7426(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t7426.next();) { const Value t7427 = listOf(t7426.now()); Value lo_12285 = element(t7427, 0.0); Value hi_12286 = element(t7427, 1.0);
(void)({ Value t7432 = ({ const Value t7428 = G22_12249; ({ const Value t7429[] = {Value(function(w523, "", 1, {sun_12284, lo_12285, hi_12286}, 2))}; invoke(t7428, NM(70), SITE(4636), t7429, uint32_t(1)); }); }); Value t7433 = (truthy(sun_12284) ? ({ const Value t7430[] = {get(L5_12227, NM(349), SITE(4637)), G.WHITE4_1179, Value(0.25)}; call(mixc18_12226, undefined, t7430, uint32_t(3)); }) : ({ const Value t7431[] = {get(L5_12227, NM(49), SITE(4638)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_12226, undefined, t7431, uint32_t(3)); })); f522(t7432, t7433, (num(a2_12223) * (less(lo_12285, Value(0.1), 0) ? 0.35 : 0.8)), c2_12224, css12_12225); });
}
}
(void)({ Value t7435 = ({ const Value t7434[] = {get(L5_12227, NM(104), SITE(4639)), G.WHITE4_1179, Value((0.25 + (0.7 * num(get(L5_12227, NM(576), SITE(4640))))))}; call(mixc18_12226, undefined, t7434, uint32_t(3)); }); f522(C7_12250, t7435, (num(a2_12223) * 0.85), c2_12224, css12_12225); });
return undefined;
}
// box11 44597
Value f619(double x_13129, double y_13130, double u_13131, double v_13132, Value q2_13133, double up6_13134, Value P15_13111, Value a2_13112, double b_13113, Value K2_13110, Value L5_13118, Value on14_13117) { 
return ({ const Value t9332 = P15_13111; ({ const Value t9333[] = {add(a2_13112, Value(x_13129)), Value((b_13113 + y_13130)), Value(u_13131), Value(v_13132), f616(q2_13133, up6_13134, K2_13110, L5_13118, on14_13117), Value(false)}; invoke(t9332, NM(476), SITE(5796), t9333, uint32_t(6)); }); });
}
// set8 48966
Value f734(Value x_13806, Value z_13807, double e_13808, Value i_13809, Value was_13797, Value put7_13790, Value what_13791, Box* seed2_13423, Value out10_13789) { 
(void)({ const Value t10660 = was_13797; ({ const Value t10661[] = {x_13806}; invoke(t10660, NM(2), SITE(6621), t10661, uint32_t(1)); }); });
(void)({ const Value t10662[] = {TX(616), x_13806, made(SHAPE(106), {what_13791, z_13807, Value(std::floor((1000000.0 * num(f730(e_13808, i_13809, seed2_13423, out10_13789))))), TX(2)})}; call(put7_13790, undefined, t10662, uint32_t(3)); });
return undefined;
}
// dot4 50247
Value f865(Value x_14525, Value y_14526, Value col_14527, double sx_14528, double sy_14529, Value c2_14469, double px3_14493) { 
(void)({ const Value t11947 = col_14527; set(c2_14469, NM(27), t11947, SITE(7666)); t11947; });
(void)({ const Value t11948 = c2_14469; ({ const Value t11949[] = {Value((num(x_14525) - ((sx_14528 * px3_14493) / 2.0))), Value((num(y_14526) - ((sy_14529 * px3_14493) / 2.0))), Value((sx_14528 * px3_14493)), Value((sy_14529 * px3_14493))}; invoke(t11948, NM(46), SITE(7667), t11949, uint32_t(4)); }); });
return undefined;
}
// inside5 52187
Value f898(Value p_14795, Value q2_14796) { 
double a2_14797 = ({ double t12557 = ({ Value t12555 = get(p_14795, NM(103), SITE(8178)); (num(t12555) - num(get(p_14795, NM(140), SITE(8179)))); }); Jmax(t12557, ({ Value t12556 = get(q2_14796, NM(103), SITE(8180)); (num(t12556) - num(get(q2_14796, NM(140), SITE(8181)))); })); }); double b_14798 = ({ Value t12560 = ({ Value t12558 = get(p_14795, NM(103), SITE(8182)); add(t12558, get(p_14795, NM(140), SITE(8183))); }); Jmin(num(t12560), num(({ Value t12559 = get(q2_14796, NM(103), SITE(8184)); add(t12559, get(q2_14796, NM(140), SITE(8185))); }))); });
if ((b_14798 <= a2_14797)) {
return null;
}
double ya_14800 = f899(a2_14797, q2_14796, p_14795); double yb_14801 = f899(b_14798, q2_14796, p_14795); double side8_14802 = (((ya_14800 + yb_14801) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(154), {Value((num(({ Value t12561 = get(p_14795, NM(4), SITE(8186)); add(t12561, get(q2_14796, NM(4), SITE(8187))); })) - Jmin((ya_14800 * side8_14802), (yb_14801 * side8_14802)))), Value(side8_14802), Value((b_14798 - a2_14797)), Value(({ Value t12562 = get(q2_14796, NM(103), SITE(8188)); less(t12562, get(p_14795, NM(103), SITE(8189)), 1); }))});
}
// area6 56888
Value f946(Value p_15243, Value col_15244, Value ink2_15245, Value c2_15152, bool big4_15165, Value line10_15162, double w_15159, Value got_15179) { if (missing(ink2_15245)) ink2_15245 = Value(true); 
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13471 = c2_15152; invoke(t13471, NM(119), SITE(8786), nullptr, uint32_t(0)); });
(void)({ const Value t13472 = p_15243; ({ const Value t13473[] = {Value(function(w947, "", 2, {c2_15152}, 2))}; invoke(t13472, NM(21), SITE(8787), t13473, uint32_t(1)); }); });
(void)({ const Value t13474 = c2_15152; invoke(t13474, NM(277), SITE(8788), nullptr, uint32_t(0)); });
(void)({ const Value t13475 = col_15244; set(c2_15152, NM(27), t13475, SITE(8789)); t13475; });
(void)({ const Value t13476 = c2_15152; invoke(t13476, NM(204), SITE(8790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13477 = ink2_15245; !truthy(t13477) ? t13477 : Value(big4_15165); }))) {
{
(void)({ const Value t13478 = line10_15162; set(c2_15152, NM(289), t13478, SITE(8791)); t13478; });
(void)({ const double t13479 = (0.8 * w_15159); set(c2_15152, NM(290), Value(t13479), SITE(8792)); t13479; });
(void)({ const Value t13480 = c2_15152; invoke(t13480, NM(291), SITE(8793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w946(const Call& c) { (void)c; const Value c2_15152 = c.fn->held_()[0]; const bool big4_15165 = truthy(c.fn->held_()[1]); const Value line10_15162 = c.fn->held_()[2]; const double w_15159 = num(c.fn->held_()[3]); const Value got_15179 = c.fn->held_()[4]; return Value(f946(c[0], c[1], c[2], c2_15152, big4_15165, line10_15162, w_15159, got_15179)); }
// wrench 57518
Value w1019(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
return ({ Value t14098 = listed({listed({Value((num(x_15328) - 0.02)), Value((num(y_15329) - 0.03))}), listed({add(x_15328, Value(0.2)), add(y_15329, Value(0.1))})}); f964(t14098, 0.045, ({ const Value t14097[] = {TX(851)}; call(tint4_15320, undefined, t14097, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
}
// fixed 61213
Value f1167(Value kind3_16444, Value mid6_16445, Value land2_16446) { Globals& G = *now_; 
if (equal(kind3_16444, TX(55))) {
return Value(array());
}
Value l_16447 = listed({made(SHAPE(167), {({ const Value t18135[] = {mid6_16445, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_2016, undefined, t18135, uint32_t(4)); }), Value(true)})});
for (Walk t18136((equal(land2_16446, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_16446, TX(49)) || equal(land2_16446, TX(560))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t18136.next();) { Value x_16448 = t18136.now();
(void)({ const Value t18137 = l_16447; ({ const Value t18138[] = {made(SHAPE(167), {({ const Value t18139[] = {add(mid6_16445, x_16448), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_2016, undefined, t18139, uint32_t(4)); }), Value(true)})}; invoke(t18137, NM(2), SITE(11512), t18138, uint32_t(1)); }); });
}
return l_16447;
}
// tint4 63216
Value f1265(Value q2_17031, Value K2_17006) { Globals& G = *now_; 
return ({ const Value t19507 = K2_17006; ({ const Value t19508[] = {({ const Value t19509 = K2_17006; ({ const Value t19510[] = {({ const Value t19511 = K2_17006; ({ const Value t19512[] = {({ const Value t19513 = get(K2_17006, NM(207), SITE(12407)); ({ const Value t19514[] = {({ const Value t19515[] = {q2_17031}; call(G.hx3_2078, undefined, t19515, uint32_t(1)); })}; invoke(t19513, NM(193), SITE(12408), t19514, uint32_t(1)); }); }), get(get(K2_17006, NM(207), SITE(12409)), NM(104), SITE(12410)), Value((0.25 * num(get(get(K2_17006, NM(207), SITE(12411)), NM(65), SITE(12412)))))}; invoke(t19511, NM(556), SITE(12413), t19512, uint32_t(3)); }); }), ({ const Value t19516[] = {({ const Value t19517[] = {q2_17031}; call(G.hx3_2078, undefined, t19517, uint32_t(1)); })}; call(G.lampOn_2081, undefined, t19516, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17006, NM(207), SITE(12414)), NM(65), SITE(12415)))))}; invoke(t19509, NM(556), SITE(12416), t19510, uint32_t(3)); }); })}; invoke(t19507, NM(555), SITE(12417), t19508, uint32_t(1)); }); });
}
Value w1265(const Call& c) { (void)c; const Value K2_17006 = c.fn->held_()[0]; return Value(f1265(c[0], K2_17006)); }
// function 63881
Value w1332(const Call& c) { (void)c;   const Value S44_17331 = c.fn->held_()[0];  Value a2_17344 = c[0]; Value i_17345 = c[1]; 
return ({ const Value t20464 = Value(function(w1333, "", 0, {S44_17331, i_17345, a2_17344}, 0)); call(t20464, undefined, nullptr, uint32_t(0)); });
}
// function 64065
Value w1370(const Call& c) { (void)c;     Value S44_17420 = c[0]; 
return ({ Obj* t20884 = object(3); copyInto(t20884, ({ const Value t20885 = S44_17420; ({ const Value t20886[] = {TX(1119)}; invoke(t20885, NM(425), SITE(13184), t20886, uint32_t(1)); }); })); t20884->put(NM(286), Value(1.0)); t20884->put(NM(460), ({ const Value t20887 = S44_17420; ({ const Value t20888[] = {TX(1416), TX(1417)}; invoke(t20887, NM(1128), SITE(13185), t20888, uint32_t(2)); }); })); Value{t20884}; });
}
// function 64211
Value w1395(const Call& c) { (void)c;   const Value S44_17470 = c.fn->held_()[0];  Value b_17473 = c[0]; Value i_17474 = c[1]; 
return ({ const Value t21204 = b_17473; ({ const Value t21205[] = {({ Value t21206 = add(get(S44_17470, NM(7), SITE(13399)), Value(0.8)); add(t21206, Value((num(i_17474) * 0.7))); }), get(S44_17470, NM(493), SITE(13400))}; invoke(t21204, NM(1127), SITE(13401), t21205, uint32_t(2)); }); });
}
// function 64814
static Sleeper g1497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17319 = c.fn->held_()[0]; Value S44_17683 = c[0]; 
Value a2_17684 = ({ const Value t22467 = S44_17683; ({ const Value t22468[] = {({ const Value t22469 = S44_17683; ({ const Value t22470[] = {TX(1126), ({ Obj* t22471 = object(2); copyInto(t22471, CREW_17319); t22471->put(NM(890), ({ 0.0; undefined; })); Value{t22471}; })}; invoke(t22469, NM(425), SITE(14300), t22470, uint32_t(2)); }); }), TX(78)}; invoke(t22467, NM(1129), SITE(14301), t22468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22472 = a2_17684; ({ const Value t22473[] = {get(S44_17683, NM(7), SITE(14302)), get(S44_17683, NM(493), SITE(14303)), made(SHAPE(281), {Value(true)})}; invoke(t22472, NM(1127), SITE(14304), t22473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22474 = a2_17684; ({ const Value t22475[] = {TX(1364), Value(1.7)}; invoke(t22474, NM(1131), SITE(14305), t22475, uint32_t(2)); }); })});
(void)({ const Value t22476 = S44_17683; ({ const Value t22477[] = {TX(1153), Value((-24.0)), a2_17684, Value(0.6)}; invoke(t22476, NM(1113), SITE(14306), t22477, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22478 = a2_17684; ({ const Value t22479[] = {TX(1138), ({ const Value t22480 = S44_17683; ({ const Value t22481[] = {Value(5.0), Value(8.0)}; invoke(t22480, NM(126), SITE(14307), t22481, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t22478, NM(1131), SITE(14308), t22479, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22482 = a2_17684; ({ const Value t22483[] = {TX(925), Value(1.6)}; invoke(t22482, NM(1131), SITE(14309), t22483, uint32_t(2)); }); })});
if (truthy(({ const Value t22484 = S44_17683; ({ const Value t22485[] = {Value(0.5)}; invoke(t22484, NM(124), SITE(14310), t22485, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22486 = a2_17684; ({ const Value t22487[] = {TX(1375), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t22486, NM(1131), SITE(14311), t22487, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22488 = a2_17684; ({ const Value t22489[] = {TX(1364), Value(1.7)}; invoke(t22488, NM(1131), SITE(14312), t22489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22490 = a2_17684; ({ const Value t22491[] = {TX(1364), Value(1.7)}; invoke(t22490, NM(1131), SITE(14313), t22491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22492 = a2_17684; ({ const Value t22493[] = {TX(78), made(SHAPE(281), {Value(true)})}; invoke(t22492, NM(143), SITE(14314), t22493, uint32_t(2)); }); })});
co_return undefined;
}
Value w1497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65050
Value w1535(const Call& c) { (void)c;     Value a2_17764 = c[0]; 
return ({ const Value t23051 = a2_17764; ({ const Value t23052[] = {TX(286), Value(1.8), made(SHAPE(272), {Value(1.0)})}; invoke(t23051, NM(1131), SITE(14640), t23052, uint32_t(3)); }); });
}
// function 65334
Value w1565(const Call& c) { (void)c;     Value a2_17846 = c[0]; 
return Value(({ const double t23723 = 1.0; set(a2_17846, NM(370), Value(t23723), SITE(15094)); t23723; }));
}
// function 66017
Value w1640(const Call& c) { (void)c;   const Value S44_17996 = c.fn->held_()[0];   
return ({ const Value t25128 = get(get(S44_17996, NM(219), SITE(16100)), NM(1012), SITE(16101)); truthy(t25128) ? t25128 : Value(less(get(get(S44_17996, NM(219), SITE(16102)), NM(1153), SITE(16103)), Value(0.4), 1)); });
}
// function 66184
Value w1663(const Call& c) { (void)c;     Value q2_18052 = c[0]; 
return ({ const Value t25449 = q2_18052; ({ const Value t25450[] = {Value(1.0)}; invoke(t25449, NM(143), SITE(16326), t25450, uint32_t(1)); }); });
}
// poo 67440
static Sleeper g1803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18469 = c[0]; Value d_18470 = c[1]; Value t28023 = c[2]; if (t28023.undef()) t28023 = Value(1.0); Value big4_18471 = t28023; 
(void)({ const bool t28024 = true; set(d_18470, NM(1132), Value(t28024), SITE(17955)); t28024; });
(void)({ const double t28025 = 1.0; set(d_18470, NM(991), Value(t28025), SITE(17956)); t28025; });
(void)(co_await Each{({ const Value t28026 = S44_18469; ({ const Value t28027[] = {({ const Value t28028 = S44_18469; ({ const Value t28029[] = {Value(3.0), Value(5.5)}; invoke(t28028, NM(126), SITE(17957), t28029, uint32_t(2)); }); })}; invoke(t28026, NM(1069), SITE(17958), t28027, uint32_t(1)); }); })});
Value p_18472 = ({ const Value t28030 = S44_18469; ({ const Value t28031[] = {TX(42), Value(({ Value t28032 = get(d_18470, NM(7), SITE(17959)); (num(t28032) - ((num(get(d_18470, NM(370), SITE(17960))) * 0.28) * num(big4_18471))); })), add(get(d_18470, NM(493), SITE(17961)), Value(0.05)), Value(150.0), made(SHAPE(286), {big4_18471})}; invoke(t28030, NM(1140), SITE(17962), t28031, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28033 = S44_18469; ({ const Value t28034[] = {Value(1.0)}; invoke(t28033, NM(1069), SITE(17963), t28034, uint32_t(1)); }); })});
(void)({ const double t28035 = 0.0; set(d_18470, NM(991), Value(t28035), SITE(17964)); t28035; });
(void)(co_await Each{({ const Value t28036 = d_18470; ({ const Value t28037[] = {({ Value t28038 = get(d_18470, NM(7), SITE(17965)); add(t28038, Value((num(get(d_18470, NM(370), SITE(17966))) * 0.5))); })}; invoke(t28036, NM(1127), SITE(17967), t28037, uint32_t(1)); }); })});
(void)({ const bool t28039 = false; set(d_18470, NM(1132), Value(t28039), SITE(17968)); t28039; });
co_return p_18472;
}
Value w1803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68837
Value w1833(const Call& c) { (void)c;   const Value S44_18600 = c.fn->held_()[0];  Value a2_18607 = c[0]; Value i_18608 = c[1]; 
return listed({a2_18607, ({ Value t28817 = ({ Value t28816 = add(get(S44_18600, NM(7), SITE(18465)), Value(0.4)); add(t28816, ({ const Value t28814 = S44_18600; ({ const Value t28815[] = {Value(0.0), Value(2.4)}; invoke(t28814, NM(126), SITE(18466), t28815, uint32_t(2)); }); })); }); add(t28817, Value((num(i_18608) * 0.1))); })});
}
// wild2 71768
Value f1925(Value c2_18971, Value name_18972, Value x_18973, Value y_18974, Value m0_18975, Value o_18976) { Globals& G = *now_; if (missing(o_18976)) o_18976 = Value(object()); 
Value q2_18977 = ({ const Value t30100[] = {element(G.WILD3_2230, name_18972)}; call(G.ready3_2231, undefined, t30100, uint32_t(1)); }); Value k_18978 = ({ const Value t30101 = get(o_18976, NM(152), SITE(19459)); truthy(t30101) ? t30101 : Value(1.0); }); double m3_18979 = (num(m0_18975) * num(k_18978)); Value C7_18980 = get(o_18976, NM(1200), SITE(19460)); double w_18981 = (num(({ const Value t30102 = get(o_18976, NM(4), SITE(19461)); truthy(t30102) ? t30102 : Value(0.8); })) / m3_18979); bool big4_18982 = (m3_18979 > 4.4); Value wag_18983 = ({ const Value t30103 = get(o_18976, NM(983), SITE(19462)); truthy(t30103) ? t30103 : Value(0.0); }); bool moving_18984 = (({ Value t30104 = get(o_18976, NM(496), SITE(19463)); !equal(t30104, ({ 0.0; undefined; })); }) && !truthy(get(q2_18977, NM(780), SITE(19464)))); Value run9_18985 = ({ const bool t30105 = moving_18984; !t30105 ? Value(t30105) : get(o_18976, NM(617), SITE(19465)); }); Value gait_18986 = (less(get(o_18976, NM(1202), SITE(19468)), Value(0.02), 1) ? TX(1790) : (truthy(run9_18985) ? ({ const Value t30106 = get(q2_18977, NM(617), SITE(19466)); truthy(t30106) ? t30106 : TX(909); }) : ({ const Value t30107 = get(q2_18977, NM(1201), SITE(19467)); truthy(t30107) ? t30107 : TX(501); }))); double S44_18987 = (num(({ Value t30108 = get(q2_18977, NM(1203), SITE(19469)); element(t30108, (truthy(run9_18985) ? 1.0 : 0.0)); })) * num(k_18978)); double ph_18988 = (moving_18984 ? (num(get(o_18976, NM(496), SITE(19470))) / S44_18987) : 0.0); Value duty_18989 = element(G.DUTY_2226, gait_18986); double bob_18990 = (moving_18984 ? (truthy(run9_18985) ? ({ double t30109 = (num(get(q2_18977, NM(227), SITE(19471))) * 0.035); (t30109 * std::sin(((ph_18988 * G.TAU22_2222) * 1.0))); }) : ({ double t30110 = (num(get(q2_18977, NM(227), SITE(19472))) * 0.008); (t30110 * std::sin(((ph_18988 * G.TAU22_2222) * 2.0))); })) : 0.0); Value lift6_18991 = ({ const Value t30111 = get(o_18976, NM(1202), SITE(19473)); truthy(t30111) ? t30111 : Value(0.0); });
(void)({ const Value t30112 = c2_18971; invoke(t30112, NM(35), SITE(19474), nullptr, uint32_t(0)); });
(void)({ const Value t30113 = c2_18971; ({ const Value t30114[] = {x_18973, y_18974}; invoke(t30113, NM(187), SITE(19475), t30114, uint32_t(2)); }); });
if (truthy(get(o_18976, NM(380), SITE(19476)))) {
(void)({ const Value t30115 = c2_18971; ({ const Value t30116[] = {Value((-num(get(o_18976, NM(380), SITE(19477)))))}; invoke(t30115, NM(279), SITE(19478), t30116, uint32_t(1)); }); });
}
(void)({ const Value t30117 = c2_18971; ({ const Value t30118[] = {Value((num(({ const Value t30119 = get(o_18976, NM(370), SITE(19479)); truthy(t30119) ? t30119 : Value(1.0); })) * m3_18979)), Value((-m3_18979))}; invoke(t30117, NM(188), SITE(19480), t30118, uint32_t(2)); }); });
(void)({ const Value t30121 = ({ const Value t30120 = TX(225); set(c2_18971, NM(325), t30120, SITE(19481)); t30120; }); set(c2_18971, NM(303), t30121, SITE(19482)); t30121; });
Value al_18992 = get(c2_18971, NM(30), SITE(19483));
Value legs_18993 = Value(array());
if (truthy(get(q2_18977, NM(258), SITE(19484)))) {
(void)({ const Value t30122 = get(q2_18977, NM(258), SITE(19485)); ({ const Value t30123[] = {Value(function(w1926, "", 2, {q2_18977, Value(ph_18988), Value(S44_18987), k_18978, duty_18989, Value(moving_18984), run9_18985, legs_18993, gait_18986, lift6_18991}, 2))}; invoke(t30122, NM(21), SITE(19486), t30123, uint32_t(1)); }); });
}

if (truthy(lift6_18991)) {
(void)({ const Value t30124 = c2_18971; ({ const Value t30125[] = {Value(0.0), Value((num(lift6_18991) / num(k_18978)))}; invoke(t30124, NM(187), SITE(19487), t30125, uint32_t(2)); }); });
}
if (truthy(({ const Value t30127 = ({ const Value t30126 = run9_18985; !truthy(t30126) ? t30126 : Value(!truthy(get(q2_18977, NM(1204), SITE(19488)))); }); !truthy(t30127) ? t30127 : Value(equal(gait_18986, TX(909))); }))) {
(void)({ const Value t30128 = c2_18971; ({ const Value t30129[] = {Value((0.07 * std::sin(((ph_18988 * G.TAU22_2222) + 1.0))))}; invoke(t30128, NM(279), SITE(19489), t30129, uint32_t(1)); }); });
}

double turn8_18996 = (truthy(get(q2_18977, NM(124), SITE(19493))) ? ({ double t30137 = ({ double t30135 = ({ double t30132 = (-num(({ const Value t30130 = get(o_18976, NM(990), SITE(19490)); truthy(t30130) ? t30130 : Value(0.0); }))); (t30132 * num(({ const Value t30131 = get(q2_18977, NM(990), SITE(19491)); truthy(t30131) ? t30131 : Value(0.0); }))); }); (t30135 + (moving_18984 ? ({ double t30134 = ({ double t30133 = std::sin((((ph_18988 * G.TAU22_2222) * 2.0) + 1.0)); (t30133 * (equal(name_18972, TX(1791)) ? 0.035 : 0.025)); }); (t30134 * (truthy(run9_18985) ? 2.0 : 1.0)); }) : 0.0)); }); (t30137 - (truthy(({ const Value t30136 = run9_18985; !truthy(t30136) ? t30136 : Value(!truthy(get(q2_18977, NM(248), SITE(19492)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_18998 = (std::sin((num(wag_18983) * 1.3)) * 0.5);




if (truthy(({ const bool t30138 = big4_18982; !t30138 ? Value(t30138) : get(C7_18980, NM(49), SITE(19494)); }))) {
{
(void)({ const Value t30139 = get(C7_18980, NM(49), SITE(19495)); set(c2_18971, NM(289), t30139, SITE(19496)); t30139; });
double W9_19057 = (w_18981 * 1.5);
(void)({ const double t30140 = (num(al_18992) * 0.75); set(c2_18971, NM(30), Value(t30140), SITE(19497)); t30140; });
for (Walk t30141(legs_18993); t30141.next();) { const Value t30142 = listOf(t30141.now()); Value l_19058 = element(t30142, 1.0);
{
(void)f1927(l_19058, c2_18971);
(void)({ const double t30143 = W9_19057; set(c2_18971, NM(290), Value(t30143), SITE(19498)); t30143; });
(void)({ const Value t30144 = c2_18971; invoke(t30144, NM(291), SITE(19499), nullptr, uint32_t(0)); });
}
}
(void)f1933(W9_19057, q2_18977, c2_18971, swing3_18998, run9_18985, moving_18984, o_18976);
(void)f1928(Value(function(w1935, "", 0, {Value(W9_19057), c2_18971, q2_18977}, 2)), c2_18971, bob_18990);
if (truthy(get(q2_18977, NM(248), SITE(19500)))) {
(void)f1929(Value(function(w1936, "", 0, {q2_18977, Value(W9_19057), o_18976, c2_18971}, 2)), c2_18971, q2_18977, turn8_18996, bob_18990);
} else {
if (truthy(get(q2_18977, NM(140), SITE(19501)))) {
(void)f1929(Value(function(w1937, "", 0, {Value(W9_19057), c2_18971, q2_18977, o_18976, wag_18983, Value(moving_18984), Value(ph_18988)}, 2)), c2_18971, q2_18977, turn8_18996, bob_18990);
}
}
(void)({ const Value t30145 = al_18992; set(c2_18971, NM(30), t30145, SITE(19502)); t30145; });
}
}

(void)({ const Value t30146 = get(C7_18980, NM(239), SITE(19503)); set(c2_18971, NM(289), t30146, SITE(19504)); t30146; });
for (Walk t30147(legs_18993); t30147.next();) { const Value t30148 = listOf(t30147.now()); Value i_19065 = element(t30148, 0.0); Value l_19066 = element(t30148, 1.0);
if (!truthy(double(i32(num(i_19065)) & i32(1.0)))) {
(void)f1938(i_19065, l_19066, true, q2_18977, C7_18980, c2_18971, big4_18982);
}
}
(void)({ const Value t30150 = (truthy(({ const Value t30149 = get(q2_18977, NM(174), SITE(19507)); !truthy(t30149) ? t30149 : Value(less(element(get(q2_18977, NM(174), SITE(19508)), 5.0), Value(0.08), 1)); })) ? get(C7_18980, NM(550), SITE(19505)) : get(C7_18980, NM(116), SITE(19506))); set(c2_18971, NM(289), t30150, SITE(19509)); t30150; });
(void)f1933(0.0, q2_18977, c2_18971, swing3_18998, run9_18985, moving_18984, o_18976);
if (truthy(({ const Value t30152 = ({ const Value t30151 = get(q2_18977, NM(174), SITE(19510)); !truthy(t30151) ? t30151 : element(get(q2_18977, NM(174), SITE(19511)), 5.0); }); !truthy(t30152) ? t30152 : Value(!truthy(run9_18985)); }))) {
{
const Value t30153 = listOf(get(q2_18977, NM(174), SITE(19512))); Value X_19067 = element(t30153, 0.0); Value Y_19068 = element(t30153, 1.0); Value dx_19069 = element(t30153, 2.0); Value dy_19070 = element(t30153, 3.0); Value T6_19071 = element(t30153, 5.0);
(void)({ const Value t30154 = get(C7_18980, NM(550), SITE(19513)); set(c2_18971, NM(289), t30154, SITE(19514)); t30154; });
(void)({ const Value t30155 = T6_19071; set(c2_18971, NM(290), t30155, SITE(19515)); t30155; });
(void)({ const Value t30156 = c2_18971; invoke(t30156, NM(119), SITE(19516), nullptr, uint32_t(0)); });
Value ex_19072 = add(add(X_19067, dx_19069), Value(((swing3_18998 * 0.16) * std::fabs(num(dy_19070))))); Value up6_19073 = ({ const Value t30157 = get(q2_18977, NM(145), SITE(19517)); !truthy(t30157) ? t30157 : Value(moving_18984); });
if (truthy(up6_19073)) {
{
(void)({ const Value t30158 = c2_18971; ({ const Value t30159[] = {add(X_19067, element(get(q2_18977, NM(145), SITE(19518)), 0.0)), add(Y_19068, element(get(q2_18977, NM(145), SITE(19519)), 1.0))}; invoke(t30158, NM(326), SITE(19520), t30159, uint32_t(2)); }); });
(void)({ const Value t30160 = c2_18971; ({ const Value t30161[] = {add(add(X_19067, element(get(q2_18977, NM(145), SITE(19521)), 0.0)), Value(0.02)), add(add(Y_19068, element(get(q2_18977, NM(145), SITE(19522)), 1.0)), Value(0.06))}; invoke(t30160, NM(276), SITE(19523), t30161, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30162 = c2_18971; ({ const Value t30163[] = {ex_19072, add(Y_19068, Value((num(dy_19070) * 0.82)))}; invoke(t30162, NM(326), SITE(19524), t30163, uint32_t(2)); }); });
(void)({ const Value t30164 = c2_18971; ({ const Value t30165[] = {ex_19072, add(Y_19068, dy_19070)}; invoke(t30164, NM(276), SITE(19525), t30165, uint32_t(2)); }); });
}
}
(void)({ const Value t30166 = c2_18971; invoke(t30166, NM(291), SITE(19526), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_18977, NM(248), SITE(19527)))) {
(void)f1929(Value(function(w1940, "", 0, {C7_18980, c2_18971, q2_18977, o_18976}, 2)), c2_18971, q2_18977, turn8_18996, bob_18990);
}
(void)f1928(Value(function(w1941, "", 0, {C7_18980, c2_18971, q2_18977}, 2)), c2_18971, bob_18990);
for (Walk t30167(legs_18993); t30167.next();) { const Value t30168 = listOf(t30167.now()); Value i_19080 = element(t30168, 0.0); Value l_19081 = element(t30168, 1.0);
if (truthy(double(i32(num(i_19080)) & i32(1.0)))) {
(void)f1938(i_19080, l_19081, false, q2_18977, C7_18980, c2_18971, big4_18982);
}
}
(void)f1928(Value(function(w1942, "", 0, {q2_18977, C7_18980, c2_18971, o_18976, Value(big4_18982), name_18972}, 2)), c2_18971, bob_18990);
if (truthy(get(q2_18977, NM(248), SITE(19528)))) {
(void)f1929(Value(function(w1943, "", 0, {c2_18971, C7_18980, q2_18977, o_18976}, 2)), c2_18971, q2_18977, turn8_18996, bob_18990);
} else {
if (truthy(get(q2_18977, NM(140), SITE(19529)))) {
(void)f1929(Value(function(w1944, "", 0, {q2_18977, o_18976, Value(big4_18982), c2_18971, name_18972, C7_18980, Value(m3_18979), al_18992, Value(w_18981), wag_18983, Value(turn8_18996), Value(moving_18984), Value(ph_18988)}, 2)), c2_18971, q2_18977, turn8_18996, bob_18990);
}
}
if (truthy(({ const Value t30169 = get(q2_18977, NM(270), SITE(19530)); !truthy(t30169) ? t30169 : Value(big4_18982); }))) {
{
(void)({ const Value t30170 = get(C7_18980, NM(239), SITE(19531)); set(c2_18971, NM(289), t30170, SITE(19532)); t30170; });
(void)({ const double t30171 = (num(get(q2_18977, NM(227), SITE(19533))) * 0.1); set(c2_18971, NM(290), Value(t30171), SITE(19534)); t30171; });
(void)({ const Value t30172 = c2_18971; ({ const Value t30173[] = {get(q2_18977, NM(270), SITE(19535))}; invoke(t30172, NM(291), SITE(19536), t30173, uint32_t(1)); }); });
}
}
(void)({ const Value t30174 = c2_18971; invoke(t30174, NM(40), SITE(19537), nullptr, uint32_t(0)); });
return undefined;
}
// heaps 72714
Value w1958(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19228 = c[0]; Value o_19229 = c[1]; Value seed2_19230 = c[2]; Value ph_19231 = c[3]; const Value t30813 = c[4]; needObject(t30813); Value t30814 = get(t30813, NM(191), SITE(20103)); if (t30814.undef()) t30814 = Value(0.06); Value foot8_19232 = t30814; Value t30815 = get(t30813, NM(212), SITE(20104)); if (t30815.undef()) t30815 = Value(1.0); Value flat12_19233 = t30815; Value t30816 = get(t30813, NM(92), SITE(20105)); if (t30816.undef()) t30816 = Value(0.5); Value rough_19234 = t30816; Value t30817 = get(t30813, NM(211), SITE(20106)); if (t30817.undef()) t30817 = Value(0.3); Value soft9_19235 = t30817; Value t30818 = get(t30813, NM(285), SITE(20107)); if (t30818.undef()) t30818 = Value(2.2); Value fine2_19236 = t30818; Value t30819 = get(t30813, NM(1229), SITE(20108)); if (t30819.undef()) t30819 = Value(0.1); Value wisp_19237 = t30819; Value t30820 = get(t30813, NM(65), SITE(20109)); if (t30820.undef()) t30820 = Value(0.55); Value dark5_19238 = t30820; Value t30821 = get(t30813, NM(227), SITE(20110)); if (t30821.undef()) t30821 = Value(1.0); Value high4_19239 = t30821; Value t30822 = get(t30813, NM(1230), SITE(20111)); if (t30822.undef()) t30822 = Value(0.3); Value melt_19240 = t30822; Value t30823 = get(t30813, NM(1231), SITE(20112)); if (t30823.undef()) t30823 = Value(0.1); Value fray_19241 = t30823; Value t30824 = get(t30813, NM(196), SITE(20113)); if (t30824.undef()) t30824 = Value(1.0); Value bump3_19242 = t30824; Value t30825 = get(t30813, NM(1232), SITE(20114)); if (t30825.undef()) t30825 = Value(0.05); Value knit_19243 = t30825; 
Value ox_19244 = ({ const Value t30826[] = {seed2_19230, Value(1.0)}; call(G.hash_268, undefined, t30826, uint32_t(2)); }); Value oy_19245 = ({ Value t30828 = ({ const Value t30827[] = {seed2_19230, Value(2.0)}; call(G.hash_268, undefined, t30827, uint32_t(2)); }); add(t30828, Value((num(ph_19231) * 0.012))); }); Value near15_19246 = Value(array());
Box* row9_19247 = box(Value((-1.0)));
return Value(function(w1959, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19247), 0), near15_19246, o_19229, flat12_19233, ox_19244, oy_19245, knit_19243, melt_19240, foot8_19232, fine2_19236, rough_19234, wisp_19237, fray_19241, soft9_19235, bump3_19242, dark5_19238, high4_19239}, 2));
}
// function 76590
Value w2033(const Call& c) { (void)c;     Value a2_20349 = c[0]; Value b_20350 = c[1]; 
return (({ Value t32691 = element(b_20350, 0.0); less(t32691, element(a2_20349, 0.0), 1); }) ? b_20350 : a2_20349);
}
// function 78769
Value w2056(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20476 = c.fn->held_()[0]; const Value A3_20477 = c.fn->held_()[1]; const Value o_20475 = c.fn->held_()[2];  Value p_20478 = c[0]; 
return ({ const Value t33131 = get(G.W3_2494, NM(1394), SITE(21361)); const Value t33132 = element(t33131, element(q2_20476, 0.0)); ({ const Value t33133[] = {p_20478, made(SHAPE(404), {get(A3_20477, NM(166), SITE(21362)), get(A3_20477, NM(394), SITE(21363)), get(element(get(A3_20477, NM(236), SITE(21364)), 0.0), NM(61), SITE(21365))}), ({ const Value t33134 = get(o_20475, NM(380), SITE(21366)); truthy(t33134) ? t33134 : Value(0.0); }), Value(0.0), made(SHAPE(405), {Value(!!truthy(get(o_20475, NM(617), SITE(21367)))), ({ const Value t33135 = get(o_20475, NM(174), SITE(21368)); truthy(t33135) ? t33135 : Value(0.0); }), Value(1.0), get(o_20475, NM(1223), SITE(21369)), ({ const Value t33136 = get(o_20475, NM(164), SITE(21370)); truthy(t33136) ? t33136 : Value(0.0); }), get(o_20475, NM(294), SITE(21371))})}; call(t33132, t33131, t33133, uint32_t(5)); }); });
}
// thick 78974
double f2078(Value X_20609, Value sd_20553, Box* e_20607) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33532 = (0.08 + (0.24 * num(({ const Value t33528[] = {sd_20553, Value((1094.0 + double(i32(num(e_20607->v)) & i32(3.0)))), Value(({ double t33529 = (num(X_20609) / 5.5); (t33529 + (num(e_20607->v) * 2.0)); }))}; call(G.noise_269, undefined, t33528, uint32_t(3)); })))); (t33532 + (0.05 * num(({ const Value t33530[] = {sd_20553, Value(1098.0), ({ double t33531 = (num(X_20609) / 0.9); add(Value(t33531), e_20607->v); })}; call(G.noise_269, undefined, t33530, uint32_t(3)); })))); }));
}
// dazzle 81125
Value f2255(Value K2_21977, double d_21978) { 
if ((std::fabs(d_21978) < 0.012)) {
return undefined;
}
const Value t35724 = K2_21977; needObject(t35724); Value c2_21979 = get(t35724, NM(186), SITE(22763)); Value css12_21980 = get(t35724, NM(555), SITE(22764)); Value box11_21981 = get(t35724, NM(476), SITE(22765)); Value L5_21982 = get(t35724, NM(207), SITE(22766)); Value mixc18_21983 = get(t35724, NM(556), SITE(22767)); Value WHITE36_21984 = get(t35724, NM(1225), SITE(22768));
(void)({ const Value t35728 = ((d_21978 > 0.0) ? ({ const Value t35725[] = {({ const Value t35726[] = {get(L5_21982, NM(579), SITE(22769)), WHITE36_21984, Value(0.55)}; call(mixc18_21983, undefined, t35726, uint32_t(3)); }), Value(Jmin(0.42, (d_21978 * 0.55)))}; call(css12_21980, undefined, t35725, uint32_t(2)); }) : ({ const Value t35727[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_21978) * 0.62)))}; call(css12_21980, undefined, t35727, uint32_t(2)); })); set(c2_21979, NM(27), t35728, SITE(22770)); t35728; });
(void)({ const Value t35729 = c2_21979; ({ const Value t35730[] = {get(box11_21981, NM(7), SITE(22771)), get(box11_21981, NM(8), SITE(22772)), get(box11_21981, NM(4), SITE(22773)), get(box11_21981, NM(140), SITE(22774))}; invoke(t35729, NM(46), SITE(22775), t35730, uint32_t(4)); }); });
return undefined;
}
// function 82436
Value w2280(const Call& c) { (void)c;   const Value q2_22481 = c.fn->held_()[0];  Value v2_22482 = c[0]; Value n3_22483 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22482, Value((num(({ Value t37643 = ({ Value t37642 = element(q2_22481, 0.0); add(t37642, element(q2_22481, 1.0)); }); add(t37643, element(q2_22481, 2.0)); })) / 3.0))))) / 6.0))));
}
// zf 85326
Value f2466(Value X_23939, Value world_22014) { 
return add(f2615(X_23939, world_22014), Value(0.75));
}
// strip6 85422
Value f2483(double d0_24006, double d1_24007, double a2_24008, Box* c2_22012, double z0_23996, Value z1_23997, Box* frost_22103, Value col_23999, Value q2_23995, Value world_22014, Box* land2_22030, Box* PX_22048, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* snowy7_22102, Box* white2_22064) { Globals& G = *now_; 
(void)({ const Value t41441 = c2_22012->v; invoke(t41441, NM(119), SITE(26234), nullptr, uint32_t(0)); });
{ double i_24009 = 0.0;
for (; (i_24009 <= 8.0); (i_24009 = (i_24009 + 1.0))) {
(void)({ const Value t41443 = c2_22012->v; const Value t41444 = element(t41443, (truthy(i_24009) ? TX(257) : TX(258))); ({ Arr* t41445 = array(1); spread(t41445, f2482(({ const Value t41446[] = {Value(z0_23996), z1_23997, Value((i_24009 / 8.0))}; call(G.mix3_265, undefined, t41446, uint32_t(3)); }), d0_24006, z0_23996, q2_23995, world_22014, land2_22030, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); const Value t41445r = call(t41444, t41443, t41445->a, uint32_t(t41445->n)); keep(t41445); t41445r; }); });
} }
{ double i_24010 = 8.0;
for (; (i_24010 >= 0.0); (i_24010 = (i_24010 - 1.0))) {
(void)({ const Value t41448 = c2_22012->v; ({ Arr* t41449 = array(1); spread(t41449, f2482(({ const Value t41450[] = {Value(z0_23996), z1_23997, Value((i_24010 / 8.0))}; call(G.mix3_265, undefined, t41450, uint32_t(3)); }), d1_24007, z0_23996, q2_23995, world_22014, land2_22030, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); const Value t41449r = invoke(t41448, NM(276), SITE(26235), t41449->a, uint32_t(t41449->n)); keep(t41449); t41449r; }); });
} }
(void)({ const Value t41451 = c2_22012->v; invoke(t41451, NM(277), SITE(26236), nullptr, uint32_t(0)); });
(void)({ Value t41454 = c2_22012->v; ({ const Value t41453 = ({ const Value t41452[] = {f2588(col_23999, Value(0.7), snowy7_22102, white2_22064), Value(a2_24008)}; call(G.css2_2554, undefined, t41452, uint32_t(2)); }); set(t41454, NM(27), t41453, SITE(26237)); t41453; }); });
(void)({ const Value t41455 = c2_22012->v; invoke(t41455, NM(204), SITE(26238), nullptr, uint32_t(0)); });
return undefined;
}
// turn9 82039
Value f2612(Value az_24744, Value el2_24745, Box* view10_22050, Value st6_22015, Box* w_22017, Box* f3_22033, Value cx_24737, Box* yh_22045) { Globals& G = *now_; 
double d_24746 = (num(az_24744) - num(view10_22050->v));
(void)(d_24746 = ({ double t43188 = d_24746; (t43188 - ({ double t43187 = G.TAU35_2617; (t43187 * Jround(({ double t43186 = d_24746; (t43186 / G.TAU35_2617); }))); })); }));
return (truthy(get(st6_22015, NM(15), SITE(27264))) ? (({ double t43189 = std::fabs(d_24746); (t43189 > (((num(w_22017->v) / 2.0) / num(f3_22033->v)) + 0.6)); }) ? null : listed({add(cx_24737, Value((num(f3_22033->v) * d_24746))), Value((num(yh_22045->v) - (num(f3_22033->v) * std::tan(num(el2_24745))))), Value(d_24746)})) : ((std::fabs(d_24746) > 1.25) ? null : listed({add(cx_24737, Value((num(f3_22033->v) * std::tan(d_24746)))), Value((num(yh_22045->v) - ({ double t43190 = (num(f3_22033->v) * std::tan(num(el2_24745))); (t43190 / std::cos(d_24746)); }))), Value(d_24746)})));
}
Value w2612(const Call& c) { (void)c; Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22015 = c.fn->held_()[1]; Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24737 = c.fn->held_()[4]; Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2612(c[0], c[1], view10_22050, st6_22015, w_22017, f3_22033, cx_24737, yh_22045)); }
// hot3 85682
double f2676(Value X_25070, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* own9_22020, Box* highK_22081) { Globals& G = *now_; 
return (truthy(lamps4_22083->v) ? ({ double t43530 = Jmin(1.3, ({ double t43528 = ({ double t43526 = (num(lampK_22080->v) * (0.25 + (0.75 * num(glare2_22087->v)))); (t43526 * std::exp(((-Jmax(0.0, ((num(X_25070) - num(own9_22020->v)) - 3.0))) / 70.0))); }); (t43528 + ({ double t43527 = (0.6 * num(highK_22081->v)); (t43527 * std::exp(((-Jmax(0.0, ((num(X_25070) - num(own9_22020->v)) - 3.0))) / 130.0))); })); })); (t43530 * num(({ const Value t43529[] = {Value((num(X_25070) - num(own9_22020->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43529, uint32_t(3)); }))); }) : 0.0);
}
Value w2676(const Call& c) { (void)c; Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22081 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2676(c[0], lamps4_22083, lampK_22080, glare2_22087, own9_22020, highK_22081)); }
// at19 86571
Value f2698(double i_25233, Value H7_25197, double i0_25194, double R6_25193) { 
return element(H7_25197, ((i_25233 - i0_25194) + R6_25193));
}
// ok2 90103
bool f2785(double X_25704, Value K2_25664) { 
return less(({ const Value t44860 = get(K2_25664, NM(500), SITE(28479)); ({ const Value t44861[] = {Value(X_25704), Value(function(w2786, "", 1, {}, 2))}; invoke(t44860, NM(267), SITE(28480), t44861, uint32_t(2)); }); }), Value(0.5), 1);
}
// sash 91228
Value f2813(double a2_25880, double b_25881, double w_25882, double h4_25883, double u_25884, Value P15_25858, Value K2_25857, Value r4_25859, bool all6_25869) { Globals& G = *now_; 
(void)({ const Value t45336 = P15_25858; ({ const Value t45337[] = {Value(a2_25880), Value(b_25881), Value(w_25882), Value(h4_25883), ({ const Value t45338[] = {K2_25857, ({ const Value t45339[] = {Value(u_25884)}; call(r4_25859, undefined, t45339, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45338, uint32_t(2)); })}; invoke(t45336, NM(476), SITE(28729), t45337, uint32_t(5)); }); });
if (all6_25869) {
(void)({ const Value t45340 = P15_25858; ({ const Value t45341[] = {listed({listed({listed({Value((a2_25880 + (w_25882 / 2.0))), Value(b_25881)}), listed({Value((a2_25880 + (w_25882 / 2.0))), Value((b_25881 + h4_25883))})}), listed({listed({Value(a2_25880), Value((b_25881 + (h4_25883 * 0.5)))}), listed({Value((a2_25880 + w_25882)), Value((b_25881 + (h4_25883 * 0.5)))})})}), ({ const Value t45342 = K2_25857; ({ const Value t45343[] = {G.BLACK9_2820, Value(0.3)}; invoke(t45342, NM(555), SITE(28730), t45343, uint32_t(2)); }); }), Value(0.6)}; invoke(t45340, NM(210), SITE(28731), t45341, uint32_t(3)); }); });
}
return undefined;
}
// season 91552
Value f2820(Value l_25931, Value d_25932) { Globals& G = *now_; 
double k_25933 = Jround(num(d_25932));
if ((equal(get(G.season_7613, NM(152), SITE(28755)), Value(k_25933)) && equal(get(G.season_7613, NM(123), SITE(28756)), l_25931))) {
return get(G.season_7613, NM(117), SITE(28757));
}
double bare6_25934 = ({ Value t45385 = ({ const Value t45383[] = {d_25932, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45383, uint32_t(3)); }); Jmax(num(t45385), (1.0 - num(({ const Value t45384[] = {d_25932, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45384, uint32_t(3)); })))); });
(void)({ const double t45386 = k_25933; set(G.season_7613, NM(152), Value(t45386), SITE(28758)); t45386; });
(void)({ const Value t45387 = l_25931; set(G.season_7613, NM(123), t45387, SITE(28759)); t45387; });
return ({ const Value t45397 = ({ Obj* t45388 = object(5); copyInto(t45388, l_25931); t45388->put(NM(1639), ({ Value t45390 = ({ const Value t45389[] = {d_25932}; call(G.ASPEN_2905, undefined, t45389, uint32_t(1)); }); f2821(t45390, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_25934); })); t45388->put(NM(1640), ({ Value t45392 = ({ const Value t45391[] = {Value((less(add(d_25932, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_25932) - 14.0))))}; call(G.COTTON_2906, undefined, t45391, uint32_t(1)); }); f2821(t45392, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25934); })); t45388->put(NM(1641), ({ Value t45394 = ({ const Value t45393[] = {Value(Jmax(1.0, (num(d_25932) - 10.0)))}; call(G.POPLAR_2907, undefined, t45393, uint32_t(1)); }); f2821(t45394, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_25934); })); t45388->put(NM(15), ({ Value t45396 = ({ const Value t45395[] = {Value(Jmax(1.0, (num(d_25932) - 14.0)))}; call(G.COTTON_2906, undefined, t45395, uint32_t(1)); }); f2821(t45396, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25934); })); Value{t45388}; }); set(G.season_7613, NM(117), t45397, SITE(28760)); t45397; });
}
Value w2820(const Call& c) { (void)c;  return Value(f2820(c[0], c[1])); }
// at19 91637
Value f2833(double e_26013, double j_26014, Value z_26015, Value sd_26006, Value zs_26007) { Globals& G = *now_; 
double G22_26016 = (5.6 + (num(z_26015) * 0.034));
return listed({Value((((j_26014 + (0.5 * double(i32(e_26013) & i32(1.0)))) + (0.5 * (num(({ const Value t45562[] = {sd_26006, Value(1790.0), Value(e_26013), Value(j_26014)}; call(G.hash_268, undefined, t45562, uint32_t(4)); })) - 0.5))) * G22_26016)), add(z_26015, Value(({ double t45564 = ((num(element(zs_26007, Jmin(13.0, (e_26013 + 1.0)))) - num(z_26015)) * 0.4); (t45564 * (num(({ const Value t45563[] = {sd_26006, Value(1791.0), Value(e_26013), Value(j_26014)}; call(G.hash_268, undefined, t45563, uint32_t(4)); })) - 0.5)); })))});
}
// X 91832
Value f2856(Value a2_26232, Value x_26213, Value m3_26215) { 
return add(x_26213, Value((num(a2_26232) * num(m3_26215))));
}
// h4 101165
Value f3098(double e_27928, Value sd_27865, Box* j_27916) { Globals& G = *now_; 
return ({ const Value t49585[] = {sd_27865, Value(e_27928), j_27916->v}; call(G.hash_268, undefined, t49585, uint32_t(3)); });
}
// function 101432
Value w3124(const Call& c) { (void)c;   const Value c2_28124 = c.fn->held_()[0];  Value p_28153 = c[0]; Value i_28154 = c[1]; 
return ({ const Value t50039 = c2_28124; const Value t50040 = element(t50039, (truthy(i_28154) ? TX(257) : TX(258))); ({ const Value t50041[] = {element(p_28153, 0.0), element(p_28153, 1.0)}; call(t50040, t50039, t50041, uint32_t(2)); }); });
}
// function 101438
Value w3125(const Call& c) { (void)c;   const Value c2_28124 = c.fn->held_()[0];  Value p_28156 = c[0]; Value i_28157 = c[1]; 
return ({ const Value t50042 = c2_28124; const Value t50043 = element(t50042, (truthy(i_28157) ? TX(257) : TX(258))); ({ const Value t50044[] = {element(p_28156, 0.0), Value((num(element(p_28156, 1.0)) - 0.5))}; call(t50043, t50042, t50044, uint32_t(2)); }); });
}
// bad 101491
Value f3133(Value X_28208, Value world_28191) { 
return ({ const Value t50155 = world_28191; ({ const Value t50156[] = {X_28208, Value(function(w3134, "", 1, {}, 2))}; invoke(t50155, NM(267), SITE(31638), t50156, uint32_t(2)); }); });
}
// r4 109409
Value f3265(double e_29462, Value world_29441, Value n3_29426, Box* i_29453) { Globals& G = *now_; 
return ({ const Value t52920[] = {get(world_29441, NM(492), SITE(33098)), Value(((1660.0 + e_29462) + (num(n3_29426) * 9.0))), i_29453->v}; call(G.hash_268, undefined, t52920, uint32_t(3)); });
}
// function 109505
Value w3274(const Call& c) { (void)c;   const Value c2_29520 = c.fn->held_()[0]; const Value PX_29524 = c.fn->held_()[1]; const double z1_29532 = num(c.fn->held_()[2]); const Value PY_29525 = c.fn->held_()[3]; const Value K2_29519 = c.fn->held_()[4]; const Value world_29526 = c.fn->held_()[5];  Value X_29546 = c[0]; Value i_29547 = c[1]; 
return ({ const Value t53069 = c2_29520; const Value t53070 = element(t53069, (truthy(i_29547) ? TX(257) : TX(258))); ({ const Value t53071[] = {({ const Value t53072[] = {X_29546, Value(z1_29532)}; call(PX_29524, undefined, t53072, uint32_t(2)); }), ({ const Value t53073[] = {f3271(X_29546, K2_29519, world_29526), Value(z1_29532)}; call(PY_29525, undefined, t53073, uint32_t(2)); })}; call(t53070, t53069, t53071, uint32_t(2)); }); });
}
// spread3 111244
double f3302(double n3_29823, Box* i_29816, Value world_29804) { Globals& G = *now_; 
Value v_29824 = ({ double t53519 = ((num(i_29816->v) * 0.6180339887) * ((n3_29823 == 1.0) ? 1.0 : 2.0)); add(Value(t53519), ({ const Value t53518[] = {get(world_29804, NM(492), SITE(33541)), Value(2370.0), Value(n3_29823)}; call(G.hash_268, undefined, t53518, uint32_t(3)); })); });
return (num(v_29824) - std::floor(num(v_29824)));
}
// flush2 111786
Value f3329(Box* l_30065, Value run9_30064, Box* what_30066) { 
if (less(lengthOf(l_30065->v, SITE(33823)), Value(1.0), 1)) {
(void)({ const Value t54101 = run9_30064; ({ const Value t54102[] = {listed({what_30066->v, l_30065->v})}; invoke(t54101, NM(2), SITE(33824), t54102, uint32_t(1)); }); });
}
(void)(l_30065->v = Value(array()));
return undefined;
}
// function 112114
Value w3354(const Call& c) { (void)c;   const Value c2_30316 = c.fn->held_()[0]; const Value PX_30298 = c.fn->held_()[1]; const double z_30306 = num(c.fn->held_()[2]); const double h1_30323 = num(c.fn->held_()[3]); const double m3_30307 = num(c.fn->held_()[4]); const Value PY_30299 = c.fn->held_()[5]; const Value world_30305 = c.fn->held_()[6];  Value X_30326 = c[0]; Value e_30327 = c[1]; 
return ({ const Value t54753 = c2_30316; const Value t54754 = element(t54753, (truthy(e_30327) ? TX(257) : TX(258))); ({ const Value t54755[] = {({ const Value t54756[] = {X_30326, Value(z_30306)}; call(PX_30298, undefined, t54756, uint32_t(2)); }), Value((num(f3352(X_30326, PY_30299, world_30305, z_30306)) - (h1_30323 * m3_30307)))}; call(t54754, t54753, t54755, uint32_t(2)); }); });
}
// function 115153
Value w3387(const Call& c) { (void)c;   const Value q2_30503 = c.fn->held_()[0]; Box* k_30592 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30593 = c[0]; 
return Value(({ double t55566 = ({ double t55563 = ({ double t55562 = ({ Value t55561 = ({ Value t55560 = get(q2_30503, NM(1710), SITE(34635)); element(t55560, k_30592->v); }); (num(t55561) - num(get(o_30593, NM(103), SITE(34636)))); }); (t55562 * num(get(o_30593, NM(370), SITE(34637)))); }); (t55563 - (num(get(o_30593, NM(85), SITE(34638))) / 2.0)); }); (t55566 < ({ double t55565 = (14.0 + (num(get(o_30593, NM(296), SITE(34639))) * 2.0)); (t55565 + (({ Value t55564 = get(o_30593, NM(296), SITE(34640)); (num(t55564) * num(get(o_30593, NM(296), SITE(34641)))); }) / 3.0)); })); }));
}
// who 116614
Value w3402(const Call& c) { (void)c;   const Value K2_30689 = c.fn->held_()[0]; const double X_30693 = num(c.fn->held_()[1]); const double z_30694 = num(c.fn->held_()[2]); const Value Q6_30690 = c.fn->held_()[3]; const Value i_30696 = c.fn->held_()[4];  Value k_30707 = c[0]; Value x_30708 = c[1]; Value t55700 = c[2]; if (t55700.undef()) t55700 = Value(object()); Value o_30709 = t55700; Value t55701 = c[3]; if (t55701.undef()) t55701 = Value(0.0); Value up6_30710 = t55701; Value t55702 = c[4]; if (t55702.undef()) t55702 = Value(0.0); Value dz_30711 = t55702; 
Value q2_30712 = ({ Obj* t55703 = object(3); copyInto(t55703, f3438(Value(f3399(k_30707, Q6_30690, i_30696)))); copyInto(t55703, o_30709); t55703->put(NM(80), Value(Jmod(f3399(k_30707, Q6_30690, i_30696), 97.0))); Value{t55703}; });
if ((({ Value t55704 = get(o_30709, NM(152), SITE(34741)); equal(t55704, ({ 0.0; undefined; })); }) && less(get(q2_30712, NM(152), SITE(34742)), Value(0.8), 0))) {
(void)({ const double t55705 = 0.94; set(q2_30712, NM(152), Value(t55705), SITE(34743)); t55705; });
}
(void)({ Value t55707 = add(Value(X_30693), x_30708); double t55708 = (num(add(Value(z_30694), dz_30711)) - 0.15); f3441(K2_30689, t55707, Value(t55708), q2_30712, (num(add(add(({ const Value t55706 = get(o_30709, NM(145), SITE(34744)); truthy(t55706) ? t55706 : Value(0.0); }), up6_30710), Value(0.3))) - 0.3)); });
return undefined;
}
// tram 117383
Value f3494(Value B14_31258, double end2_31259, Value j_31260) { Globals& G = *now_; 
Value q2_31261 = (truthy(j_31260) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t56939 = B14_31258; ({ const Value t56940[] = {(truthy(end2_31259) ? ({ const Value t56941 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t56942[] = {Value(function(w3495, "", 1, {Value(end2_31259)}, 2))}; invoke(t56941, NM(16), SITE(35547), t56942, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t56939, NM(562), SITE(35548), t56940, uint32_t(3)); }); });
(void)({ const Value t56943 = B14_31258; ({ const Value t56944[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31261, Value(0.0)}; invoke(t56943, NM(476), SITE(35549), t56944, uint32_t(6)); }); });
(void)({ const Value t56945 = B14_31258; ({ const Value t56946[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31259) ? 7.4 : 8.8)), Value(1.3), ({ const Value t56947 = B14_31258; ({ const Value t56948[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t56947, NM(220), SITE(35550), t56948, uint32_t(3)); }); }), Value(0.6)}; invoke(t56945, NM(476), SITE(35551), t56946, uint32_t(6)); }); });
{ double x_31263 = (-3.2);
for (; (x_31263 < 3.0); (void)(x_31263 = (x_31263 + 2.2))) {
(void)({ const Value t56950 = B14_31258; ({ const Value t56951[] = {listed({listed({Value(x_31263), Value(1.35)}), listed({Value(x_31263), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t56950, NM(49), SITE(35552), t56951, uint32_t(3)); }); });
} }
{ double i_31264 = 0.0;
for (; (i_31264 < 6.0); (i_31264 = (i_31264 + 1.0))) {
if (less(({ const Value t56953[] = {j_31260, Value((end2_31259 + 3.0)), Value(i_31264)}; call(G.hash_268, undefined, t56953, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31265 = ((-3.8) + (i_31264 * 1.3));
(void)({ const Value t56954 = B14_31258; ({ const Value t56955[] = {Value(x_31265), Value(2.02), Value(0.16), (truthy(get(B14_31258, NM(126), SITE(35553))) ? ({ const Value t56956[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3704, undefined, t56956, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t56954, NM(349), SITE(35554), t56955, uint32_t(4)); }); });
(void)({ const Value t56957 = B14_31258; ({ const Value t56958[] = {Value((x_31265 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31258, NM(126), SITE(35555))) ? ({ const Value t56959[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3704, undefined, t56959, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t56957, NM(476), SITE(35556), t56958, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31259)) {
(void)({ const Value t56960 = B14_31258; ({ const Value t56961[] = {Value(((end2_31259 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31258, NM(126), SITE(35557))) ? ({ const Value t56962[] = {((end2_31259 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3704, undefined, t56962, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t56960, NM(476), SITE(35558), t56961, uint32_t(6)); }); });
}
return undefined;
}
// P15 117644
Value f3525(Value q2_31455, Value mixc18_31436, Value L5_31434) { 
return ({ const Value t57552[] = {({ const Value t57553 = L5_31434; ({ const Value t57554[] = {q2_31455}; invoke(t57553, NM(193), SITE(35860), t57554, uint32_t(1)); }); }), get(L5_31434, NM(104), SITE(35861)), Value(0.12)}; call(mixc18_31436, undefined, t57552, uint32_t(3)); });
}
// mast2 120386
Value f3688(Value K2_32670, Value B14_32671, Value P15_32672, Value x_32673) { 
Value m3_32674 = get(B14_32671, NM(302), SITE(37490)); Value t_32675 = get(K2_32670, NM(502), SITE(37491));
(void)({ const Value t60197 = B14_32671; ({ const Value t60198[] = {listed({listed({listed({x_32673, Value(4.3)}), listed({x_32673, Value(7.2)})}), listed({listed({Value((num(x_32673) - 0.5)), Value(5.9)}), listed({add(x_32673, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32673) - 0.34)), Value(6.5)}), listed({add(x_32673, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32674)))), Value(1.0), ({ const Value t60199[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32672, undefined, t60199, uint32_t(1)); })}; invoke(t60197, NM(210), SITE(37492), t60198, uint32_t(4)); }); });
(void)({ const Value t60200 = B14_32671; ({ const Value t60201[] = {listed({listed({add(x_32673, Value(0.1)), Value(4.84)}), listed({add(x_32673, Value(0.52)), Value(5.3)}), listed({add(x_32673, Value(0.46)), Value(4.72)})}), ({ const Value t60202[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32672, undefined, t60202, uint32_t(1)); })}; invoke(t60200, NM(581), SITE(37493), t60201, uint32_t(2)); }); });
(void)({ const Value t60203 = B14_32671; ({ const Value t60204[] = {listed({listed({listed({add(x_32673, Value(0.3)), Value(5.02)}), listed({add(x_32673, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60203, NM(210), SITE(37494), t60204, uint32_t(3)); }); });
(void)({ const Value t60205 = B14_32671; ({ const Value t60206[] = {Value((num(x_32673) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60207[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32672, undefined, t60207, uint32_t(1)); })}; invoke(t60205, NM(120), SITE(37495), t60206, uint32_t(5)); }); });
double on14_32676 = (0.5 + (0.5 * std::sin((num(t_32675) * 2.2))));
(void)({ Value t60211 = get(K2_32670, NM(186), SITE(37497)); ({ const Value t60210 = ({ const Value t60208 = K2_32670; ({ const Value t60209[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32676) * on14_32676)))}; invoke(t60208, NM(555), SITE(37496), t60209, uint32_t(2)); }); }); set(t60211, NM(27), t60210, SITE(37498)); t60210; }); });
(void)({ const Value t60212 = get(K2_32670, NM(186), SITE(37499)); ({ const Value t60213[] = {Value((({ Value t60216 = ({ const Value t60214 = B14_32671; ({ const Value t60215[] = {x_32673}; invoke(t60214, NM(477), SITE(37500), t60215, uint32_t(1)); }); }); (num(t60216) - (0.05 * num(m3_32674))); }) - 0.6)), ({ const Value t60217 = B14_32671; ({ const Value t60218[] = {Value(7.32), x_32673}; invoke(t60217, NM(560), SITE(37501), t60218, uint32_t(2)); }); }), Value(((0.1 * num(m3_32674)) + 1.2)), Value(((0.1 * num(m3_32674)) + 1.2))}; invoke(t60212, NM(46), SITE(37502), t60213, uint32_t(4)); }); });
return undefined;
}
Value w3688(const Call& c) { (void)c;  return Value(f3688(c[0], c[1], c[2], c[3])); }
// function 120639
Value w3709(const Call& c) { (void)c;     Value R7_32867 = c[0]; 
return Value((!truthy(get(R7_32867, NM(487), SITE(37763))) ? 1.0 : 0.0));
}
// sign4 121340
Value f3739(double x_33060, double y_33061, double h4_33062, double post2_33063, Value P15_33041, Value name_33046, Value mat5_33043, Value K2_33040, Value col_33053, Value L5_33047, Value r4_33042) { Globals& G = *now_; if (missing(h4_33062)) h4_33062 = 1.25; if (missing(post2_33063)) post2_33063 = 1.3; 
if (truthy(post2_33063)) {
(void)({ const Value t61022 = P15_33041; ({ const Value t61023[] = {({ const Value t61024 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61025[] = {Value(function(w3740, "", 1, {Value(x_33060), name_33046, Value(h4_33062), Value(y_33061), Value(post2_33063)}, 2))}; invoke(t61024, NM(16), SITE(38014), t61025, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61022, NM(210), SITE(38015), t61023, uint32_t(3)); }); });
}
(void)({ const Value t61026 = P15_33041; ({ const Value t61027[] = {Value(((x_33060 - ((num(lengthOf(name_33046, SITE(38016))) * h4_33062) * 0.34)) - 0.4)), Value((y_33061 - 0.35)), Value((((num(lengthOf(name_33046, SITE(38017))) * h4_33062) * 0.68) + 0.8)), Value((h4_33062 + 0.5)), ({ const Value t61028[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33043, undefined, t61028, uint32_t(1)); })}; invoke(t61026, NM(476), SITE(38018), t61027, uint32_t(5)); }); });
(void)({ const Value t61029[] = {K2_33040, P15_33041, name_33046, Value(x_33060), Value(y_33061), Value(h4_33062), col_33053, ({ const Value t61030 = L5_33047; ({ const Value t61031[] = {({ const Value t61032[] = {Value(5.0)}; call(r4_33042, undefined, t61032, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61030, NM(220), SITE(38019), t61031, uint32_t(4)); }); })}; call(G.neonText2_3177, undefined, t61029, uint32_t(8)); });
return undefined;
}
// h4 122293
Value f3756(double q2_33205, Value sd_33173, Box* i_33186, Value n3_33154) { Globals& G = *now_; 
return ({ const Value t61327[] = {sd_33173, Value((3400.0 + q2_33205)), i_33186->v, n3_33154}; call(G.hash_268, undefined, t61327, uint32_t(4)); });
}
// flats_ 123160
Value f3832(Value K2_33834, Value P15_33835, Value a2_33836, Value w_33837, Value s2_33838, Value X_33839, Value fl_33840, Value Z7_33841) { Globals& G = *now_; if (missing(Z7_33841)) Z7_33841 = Value(G.FZ_3957); 
const Value t62697 = K2_33834; needObject(t62697); Value L5_33842 = get(t62697, NM(207), SITE(38954)); Value f3_33843 = ({ const Value t62698[] = {K2_33834}; call(G.near6_3171, undefined, t62698, uint32_t(1)); }); double h4_33845 = 2.95; double g_33846 = 3.6; double top3_33847 = (g_33846 + (num(fl_33840) * h4_33845)); Value ti_33848 = ({ Value t62699 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62699, double(i32((num(f3833(1.0, s2_33838)) * 5.0)) | i32(0.0))); }); double n3_33849 = Jmax(2.0, double(i32((num(w_33837) / 3.4)) | i32(0.0))); bool fine2_33850 = ((less(get(get(K2_33834, NM(501), SITE(38955)), NM(489), SITE(38956)), Value(0.05), 0) && less(get(L5_33842, NM(576), SITE(38957)), Value(0.4), 1)) && less(({ const Value t62700[] = {K2_33834}; call(G.hourOf_3893, undefined, t62700, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62701[] = {K2_33834, P15_33835, X_33839, a2_33836, w_33837, Value(top3_33847), Z7_33841, Value(11.0), ({ const Value t62702[] = {({ const Value t62703 = ti_33848; ({ const Value t62704[] = {Value(function(w3834, "", 1, {}, 2))}; invoke(t62703, NM(16), SITE(38958), t62704, uint32_t(1)); }); })}; call(f3_33843, undefined, t62702, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62701, uint32_t(9)); });
(void)({ const Value t62705 = P15_33835; ({ const Value t62706[] = {a2_33836, Value(0.0), w_33837, Value(top3_33847), ({ const Value t62707[] = {ti_33848}; call(f3_33843, undefined, t62707, uint32_t(1)); })}; invoke(t62705, NM(476), SITE(38959), t62706, uint32_t(5)); }); });
(void)({ const Value t62708[] = {K2_33834, P15_33835, add(a2_33836, Value(0.2)), Value(g_33846), Value((num(w_33837) - 0.4)), Value((num(fl_33840) * h4_33845)), Value((n3_33849 * 2.0)), fl_33840, s2_33838, made(SHAPE(615), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3911, undefined, t62708, uint32_t(10)); });
Value rail4_33851 = ({ const Value t62709[] = {({ const Value t62710 = ti_33848; ({ const Value t62711[] = {Value(function(w3835, "", 1, {}, 2))}; invoke(t62710, NM(16), SITE(38960), t62711, uint32_t(1)); }); })}; call(f3_33843, undefined, t62709, uint32_t(1)); });
{ double e_33855 = 0.0;
for (; less(Value(e_33855), fl_33840, 0); (e_33855 = (e_33855 + 1.0))) {
{
(void)({ const Value t62713 = P15_33835; ({ const Value t62714[] = {add(a2_33836, Value(0.1)), Value(((g_33846 + (e_33855 * h4_33845)) + 0.08)), Value((num(w_33837) - 0.2)), Value(0.92), rail4_33851, Value(false)}; invoke(t62713, NM(476), SITE(38961), t62714, uint32_t(6)); }); });
if (less(get(P15_33835, NM(302), SITE(38962)), Value(5.0), 1)) {
{ double k_33856 = 0.0;
for (; (k_33856 < n3_33849); (k_33856 = (k_33856 + 1.0))) {
{
Value v_33857 = ({ const Value t62716[] = {s2_33838, Value(e_33855), Value((k_33856 + 9.0))}; call(G.hash_268, undefined, t62716, uint32_t(3)); });
if ((fine2_33850 && less(v_33857, Value(0.22), 0))) {
(void)({ const Value t62717 = P15_33835; ({ const Value t62718[] = {({ Value t62719 = add(a2_33836, Value(0.4)); add(t62719, Value(((k_33856 * num(w_33837)) / n3_33849))); }), Value(((g_33846 + (e_33855 * h4_33845)) + 0.2)), Value(((num(w_33837) / n3_33849) * 0.5)), Value(0.9), ({ const Value t62720[] = {({ const Value t62721[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_33857) * 4.5))}; call(G.pickOf3_3959, undefined, t62721, uint32_t(2)); })}; call(f3_33843, undefined, t62720, uint32_t(1)); }), Value(false)}; invoke(t62717, NM(476), SITE(38963), t62718, uint32_t(6)); }); });
} else {
if (less(v_33857, Value(0.8), 1)) {
(void)({ const Value t62722 = P15_33835; ({ const Value t62723[] = {({ Value t62724 = add(a2_33836, Value(0.3)); add(t62724, Value((((k_33856 + 0.6) * num(w_33837)) / n3_33849))); }), Value(((g_33846 + (e_33855 * h4_33845)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62725[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_33843, undefined, t62725, uint32_t(1)); }), Value(false)}; invoke(t62722, NM(476), SITE(38964), t62723, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62726 = P15_33835; ({ const Value t62727[] = {({ const Value t62730 = ({ const Value t62728 = global(NM(122), SITE(38965)); ({ const Value t62729[] = {made(SHAPE(6), {Value((n3_33849 + 1.0))}), Value(function(w3836, "", 2, {a2_33836, w_33837, Value(n3_33849), Value(g_33846), Value(top3_33847)}, 2))}; invoke(t62728, NM(123), SITE(38966), t62729, uint32_t(2)); }); }); ({ const Value t62731[] = {({ const Value t62732 = global(NM(122), SITE(38967)); ({ const Value t62733[] = {made(SHAPE(6), {fl_33840}), Value(function(w3837, "", 2, {a2_33836, Value(g_33846), Value(h4_33845), w_33837}, 2))}; invoke(t62732, NM(123), SITE(38968), t62733, uint32_t(2)); }); })}; invoke(t62730, NM(358), SITE(38969), t62731, uint32_t(1)); }); }), ({ const Value t62734[] = {K2_33834, Value(0.22)}; call(G.shade9_3912, undefined, t62734, uint32_t(2)); }), Value(0.7)}; invoke(t62726, NM(210), SITE(38970), t62727, uint32_t(3)); }); });
(void)({ const Value t62735 = P15_33835; ({ const Value t62736[] = {Value((num(a2_33836) - 0.05)), Value(top3_33847), add(w_33837, Value(0.1)), Value(0.5), ({ const Value t62737[] = {({ const Value t62738 = ti_33848; ({ const Value t62739[] = {Value(function(w3838, "", 1, {}, 2))}; invoke(t62738, NM(16), SITE(38971), t62739, uint32_t(1)); }); })}; call(f3_33843, undefined, t62737, uint32_t(1)); })}; invoke(t62735, NM(476), SITE(38972), t62736, uint32_t(5)); }); });
if (less(f3833(2.0, s2_33838), Value(0.5), 0)) {
(void)({ const Value t62740 = P15_33835; ({ const Value t62741[] = {add(a2_33836, Value((num(w_33837) * 0.3))), Value((top3_33847 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62742[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_33843, undefined, t62742, uint32_t(1)); })}; invoke(t62740, NM(476), SITE(38973), t62741, uint32_t(5)); }); });
}
if (less(f3833(3.0, s2_33838), Value(0.5), 0)) {
{
(void)({ Value t62743 = add(a2_33836, Value(0.2)); double t62744 = (num(w_33837) * 0.5); f3816(K2_33834, P15_33835, t62743, t62744, g_33846, add(s2_33838, Value(5.0)), X_33839, undefined); });
(void)({ const Value t62745 = P15_33835; ({ const Value t62746[] = {add(a2_33836, Value((num(w_33837) * 0.56))), Value(0.0), Value((num(w_33837) * 0.4)), Value((g_33846 - 0.6)), ({ const Value t62747 = K2_33834; ({ const Value t62748[] = {({ const Value t62749 = K2_33834; ({ const Value t62750[] = {({ const Value t62751 = L5_33842; ({ const Value t62752[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62751, NM(193), SITE(38974), t62752, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62753[] = {K2_33834}; call(G.eve3_3904, undefined, t62753, uint32_t(1)); }))))}; invoke(t62749, NM(556), SITE(38975), t62750, uint32_t(3)); }); })}; invoke(t62747, NM(555), SITE(38976), t62748, uint32_t(1)); }); })}; invoke(t62745, NM(476), SITE(38977), t62746, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62754 = P15_33835; ({ const Value t62755[] = {add(a2_33836, Value(0.2)), Value(0.0), Value((num(w_33837) - 0.4)), Value((g_33846 - 0.3)), ({ const Value t62756[] = {({ const Value t62757 = ti_33848; ({ const Value t62758[] = {Value(function(w3839, "", 1, {}, 2))}; invoke(t62757, NM(16), SITE(38978), t62758, uint32_t(1)); }); })}; call(f3_33843, undefined, t62756, uint32_t(1)); })}; invoke(t62754, NM(476), SITE(38979), t62755, uint32_t(5)); }); });
(void)({ const Value t62759 = P15_33835; ({ const Value t62760[] = {add(a2_33836, Value((num(w_33837) * 0.4))), Value(0.0), Value((num(w_33837) * 0.2)), Value(2.5), ({ const Value t62761 = K2_33834; ({ const Value t62762[] = {({ const Value t62763 = K2_33834; ({ const Value t62764[] = {({ const Value t62765 = L5_33842; ({ const Value t62766[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62765, NM(193), SITE(38980), t62766, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62767[] = {K2_33834}; call(G.eve3_3904, undefined, t62767, uint32_t(1)); }))))}; invoke(t62763, NM(556), SITE(38981), t62764, uint32_t(3)); }); })}; invoke(t62761, NM(555), SITE(38982), t62762, uint32_t(1)); }); })}; invoke(t62759, NM(476), SITE(38983), t62760, uint32_t(5)); }); });
{ double e_33864 = 0.0;
for (; (e_33864 < 3.0); (e_33864 = (e_33864 + 1.0))) {
(void)({ const Value t62769 = P15_33835; ({ const Value t62770[] = {({ const Value t62771[] = {Value(({ double t62772 = (num(s2_33838) * 3.0); (t62772 + e_33864); })), add(a2_33836, Value((num(w_33837) * (0.1 + (0.12 * e_33864))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t62771, uint32_t(7)); }), ({ const Value t62773[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_33843, undefined, t62773, uint32_t(1)); }), Value(false)}; invoke(t62769, NM(562), SITE(38984), t62770, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3832(const Call& c) { (void)c;  return Value(f3832(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// r4 123362
Value f3858(double n3_33973, Value s2_33961) { Globals& G = *now_; 
return ({ const Value t63122[] = {s2_33961, Value(n3_33973), Value(41.0)}; call(G.hash_268, undefined, t63122, uint32_t(3)); });
}
// function 129054
Value w4031(const Call& c) { (void)c;     Value q2_35354 = c[0]; 
return ({ const Value t66709 = get(q2_35354, NM(1680), SITE(40913)); truthy(t66709) ? t66709 : Value(0.0); });
}
// R6 129339
Value f4074(Value p_35690, Value o_35691, Value y_35692, Value at__35678) { 
return ({ const Value t67205[] = {p_35690, o_35691, add(get(p_35690, NM(542), SITE(41200)), y_35692)}; call(at__35678, undefined, t67205, uint32_t(3)); });
}
Value w4074(const Call& c) { (void)c; const Value at__35678 = c.fn->held_()[0]; return Value(f4074(c[0], c[1], c[2], at__35678)); }
// to2 129897
double f4192(Value p_36323, double bx4_36264, double bz_36265) { 
return ({ double t68266 = (num(element(p_36323, 0.0)) * bx4_36264); (t68266 + (num(element(p_36323, 2.0)) * bz_36265)); });
}
// V5 132047
Value f4399(Value p_37983, Value u_37984, Value d_37985, Value out10_37877) { 
double r4_37986 = f4398(p_37983); double k_37987 = (M_PI * num(u_37984));
return ({ double t71281 = ({ double t71280 = f4397(p_37983); (t71280 - ((r4_37986 - num(d_37985)) * std::cos(k_37987))); }); f4386(p_37983, Value(t71281), Value((2.75 + ((2.95 - num(d_37985)) * Jpow(Jmax(0.0, std::sin(k_37987)), 0.92)))), out10_37877); });
}
// function 134617
Value w4469(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value out10_38432 = c.fn->held_()[1];  Value i_38560 = c[0]; Value X_38561 = c[1]; Value h4_38562 = c[2]; 
if (less(({ const Value t71871[] = {Value(0.0)}; call(h4_38562, undefined, t71871, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38563 = (less(({ const Value t71875[] = {Value(1.0)}; call(h4_38562, undefined, t71875, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71873 = add(L5_38433, Value(0.9)); add(t71873, Value((1.2 * num(({ const Value t71872[] = {Value(2.0)}; call(h4_38562, undefined, t71872, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71874[] = {Value(2.0)}; call(h4_38562, undefined, t71874, uint32_t(1)); })))))); double r4_38564 = (0.3 + (0.3 * num(({ const Value t71876[] = {Value(3.0)}; call(h4_38562, undefined, t71876, uint32_t(1)); })))); Value x_38565 = add(X_38561, Value((9.0 * num(({ const Value t71877[] = {Value(4.0)}; call(h4_38562, undefined, t71877, uint32_t(1)); }))))); bool brick2_38566 = less(({ const Value t71878[] = {Value(5.0)}; call(h4_38562, undefined, t71878, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t71879 = listed({listed({x_38565, Value((num(o_38563) - r4_38564))}), listed({add(x_38565, Value((1.5 * r4_38564))), Value((num(o_38563) - (r4_38564 * 0.7)))}), listed({add(x_38565, Value((1.6 * r4_38564))), add(o_38563, Value(r4_38564))}), listed({Value((num(x_38565) - (0.2 * r4_38564))), add(o_38563, Value((r4_38564 * 0.8)))})}); f4458(t71879, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38432); });
{ double k_38567 = 0.0;
for (; (k_38567 < 4.0); (k_38567 = (k_38567 + 1.0))) {
{
Value u_38568 = ({ Value t71881 = add(x_38565, Value(0.12)); add(t71881, Value(((double(i32(k_38567) & i32(1.0)) * r4_38564) * 0.72))); }); double g_38569 = ({ double t71882 = (num(o_38563) - (r4_38564 * 0.55)); (t71882 + ((double(i32(k_38567) >> (u32(1.0) & 31)) * r4_38564) * 0.68)); });
(void)({ Value t71885 = listed({listed({u_38568, Value(g_38569)}), listed({add(u_38568, Value((r4_38564 * 0.6))), Value((g_38569 + 0.03))}), listed({add(u_38568, Value((r4_38564 * 0.6))), Value((g_38569 + (r4_38564 * 0.5)))}), listed({u_38568, Value((g_38569 + (r4_38564 * 0.52)))})}); f4458(t71885, ({ const Value t71883[] = {(brick2_38566 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t71884[] = {Value(6.0), Value(k_38567)}; call(h4_38562, undefined, t71884, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4378, undefined, t71883, uint32_t(2)); }), 4.0, undefined, out10_38432); });
}
} }
}
}
return undefined;
}
// marks 134821
Value w4492(const Call& c) { (void)c;      
return Value(array());
}
// function 137682
Value w4640(const Call& c) { (void)c;     Value v_39782 = c[0]; 
return element(v_39782, 1.0);
}
// function 137682
Value w4641(const Call& c) { (void)c;   const Value q2_39768 = c.fn->held_()[0]; const double nl_39773 = num(c.fn->held_()[1]);  Value __39783 = c[0]; Value i_39784 = c[1]; 
return ({ Value t74118 = get(q2_39768, NM(368), SITE(45828)); add(t74118, Value(({ Value t74117 = get(q2_39768, NM(140), SITE(45829)); (num(t74117) * (truthy(({ const Value t74116 = get(q2_39768, NM(15), SITE(45830)); !truthy(t74116) ? t74116 : Value(less(get(q2_39768, NM(4), SITE(45831)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39784)) / nl_39773)))) : (num(i_39784) / nl_39773))); }))); });
}
// col 138326
Value f4751(Value x_40412, Value cols3_40406, Value sc_40397, Value mid6_40400, double sg_40402, Value out10_40399) { 
double k_40413 = Jround((num(x_40412) * 50.0));
Value p_40414 = ({ const Value t74899 = cols3_40406; ({ const Value t74900[] = {Value(k_40413)}; invoke(t74899, NM(75), SITE(46483), t74900, uint32_t(1)); }); });
if (!truthy(p_40414)) {
(void)({ const Value t74901 = cols3_40406; ({ const Value t74902[] = {Value(k_40413), (p_40414 = ({ const Value t74903 = sc_40397; ({ const Value t74904[] = {Value((num(mid6_40400) - (sg_40402 * num(x_40412)))), out10_40399}; invoke(t74903, NM(178), SITE(46484), t74904, uint32_t(2)); }); }))}; invoke(t74901, NM(76), SITE(46485), t74902, uint32_t(2)); }); });
}
return p_40414;
}
// blind 139505
Value w4823(const Call& c) { (void)c;      
return Value(false);
}
// function 139882
Value w4870(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41176 = c.fn->held_()[0]; const Value A3_41171 = c.fn->held_()[1]; const Value K2_41173 = c.fn->held_()[2]; const Value tone3_41178 = c.fn->held_()[3]; const Value line10_41177 = c.fn->held_()[4]; const Value st6_41172 = c.fn->held_()[5];  Value q2_41180 = c[0]; 
const Value t76431 = listOf(({ const Value t76430 = ({ Value t76429 = G.SIZES_4597; element(t76429, get(q2_41180, NM(152), SITE(47478))); }); truthy(t76430) ? t76430 : listed({Value(1.6), Value(2.1)}); })); Value w_41181 = element(t76431, 0.0); Value h4_41182 = element(t76431, 1.0); Value X_41183 = ({ Value t76432 = get(m3_41176, NM(103), SITE(47479)); add(t76432, get(q2_41180, NM(477), SITE(47480))); }); Value k_41184 = ({ const Value t76433 = get(q2_41180, NM(111), SITE(47481)); truthy(t76433) ? t76433 : Value(1.0); }); Value H7_41185 = ({ Value t76437 = ({ const Value t76434 = get(A3_41171, NM(4), SITE(47482)); ({ const Value t76435[] = {X_41183}; invoke(t76434, NM(42), SITE(47483), t76435, uint32_t(1)); }); }); add(t76437, ({ const Value t76436 = get(q2_41180, NM(8), SITE(47484)); truthy(t76436) ? t76436 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41180, NM(152), SITE(47485)), get(q2_41180, NM(80), SITE(47486))}), X_41183, get(q2_41180, NM(171), SITE(47487)), Value(((num(w_41181) * num(k_41184)) * 1.15)), Value(((num(h4_41182) * num(k_41184)) * 1.1)), Value(0.2), H7_41185, Value(({ Value t76438 = get(q2_41180, NM(496), SITE(47488)); equal(t76438, ({ 0.0; undefined; })); })), (equal(get(q2_41180, NM(152), SITE(47491)), TX(2245)) ? Value(0.0) : ({ const Value t76439[] = {(equal(get(q2_41180, NM(152), SITE(47490)), TX(1492)) ? TX(1482) : get(q2_41180, NM(152), SITE(47489))), k_41184}; call(G.fullAt_1959, undefined, t76439, uint32_t(2)); })), X_41183, Value((30.0 - num(get(q2_41180, NM(171), SITE(47492))))), Value(function(w4871, "paint", 0, {q2_41180, K2_41173, X_41183, A3_41171, tone3_41178, line10_41177, st6_41172}, 2))});
}
// picture3 140299
Value f4924(Value sc_41548) { Globals& G = *now_; 
if (!truthy(get(get(sc_41548, NM(268), SITE(47908)), NM(1935), SITE(47909)))) {
{
(void)({ Value t77057 = get(sc_41548, NM(268), SITE(47912)); ({ const Value t77056 = ({ const Value t77054 = get(sc_41548, NM(522), SITE(47910)); ({ const Value t77055[] = {Value(G.W6_4650), Value(G.H5_4651)}; invoke(t77054, NM(1434), SITE(47911), t77055, uint32_t(2)); }); }); set(t77057, NM(1935), t77056, SITE(47913)); t77056; }); });
(void)f4916(sc_41548);
}
}
return get(get(sc_41548, NM(268), SITE(47914)), NM(1935), SITE(47915));
}
// lines3 140322
Value f4928(Value sc_41562, Value L5_41563, Value at19_41564, Value out10_41565) { Globals& G = *now_; 
Value w_41566 = get(sc_41562, NM(4), SITE(47916)); Value land2_41567 = get(sc_41562, NM(104), SITE(47917)); Value V5_41568 = Value(array()); Value S03_41569 = get(out10_41565, NM(103), SITE(47918)); Value S110_41570 = add(S03_41569, get(out10_41565, NM(85), SITE(47919)));
if (truthy(({ const Value t77067 = get(land2_41567, NM(1064), SITE(47920)); truthy(t77067) ? t77067 : get(get(w_41566, NM(104), SITE(47921)), NM(1064), SITE(47922)); }))) {
return undefined;
}
for (Walk t77068(listed({Value(true), Value(false)})); t77068.next();) { Value pole3_41571 = t77068.now();
{
double gap3_41572 = (truthy(pole3_41571) ? 46.0 : 300.0); double z_41573 = (truthy(pole3_41571) ? 59.0 : 150.0);
{ double i_41582 = (std::floor((num(S03_41569) / gap3_41572)) - 1.0);
for (; less(Value((i_41582 * gap3_41572)), S110_41570, 0); (i_41582 = (i_41582 + 1.0))) {
{
Value a2_41583 = f4929(i_41582, w_41566, gap3_41572, pole3_41571, sc_41562, land2_41567, z_41573, out10_41565);
if (((!truthy(a2_41583) || less(get(a2_41583, NM(477), SITE(47923)), S03_41569, 0)) || less(get(a2_41583, NM(477), SITE(47924)), S110_41570, 3))) {
continue;
}
Value b_41584 = f4929((i_41582 + 1.0), w_41566, gap3_41572, pole3_41571, sc_41562, land2_41567, z_41573, out10_41565);
if ((!truthy(b_41584) && !truthy(f4929((i_41582 - 1.0), w_41566, gap3_41572, pole3_41571, sc_41562, land2_41567, z_41573, out10_41565)))) {
continue;
}
Value P15_41585 = ({ Obj* t77070 = object(2); copyInto(t77070, get(a2_41583, NM(124), SITE(47925))); t77070->put(NM(542), get(a2_41583, NM(140), SITE(47926))); Value{t77070}; });
if (truthy(pole3_41571)) {
{
Value col_41586 = ({ const Value t77071 = sc_41562; ({ const Value t77072[] = {G.WOOD6_4649, Value(0.3)}; invoke(t77071, NM(584), SITE(47927), t77072, uint32_t(2)); }); }); double T6_41587 = 8.5;
(void)({ const Value t77073 = sc_41562; ({ const Value t77074[] = {L5_41563, P15_41585, at19_41564, get(a2_41583, NM(171), SITE(47928)), Value(0.26), Value(T6_41587), Value(0.26), col_41586}; invoke(t77073, NM(1097), SITE(47929), t77074, uint32_t(8)); }); });
(void)({ const Value t77075 = sc_41562; ({ const Value t77076[] = {L5_41563, P15_41585, at19_41564, get(a2_41583, NM(171), SITE(47930)), Value(1.9), Value(0.12), Value(0.12), col_41586, Value((T6_41587 * 0.93))}; invoke(t77075, NM(1097), SITE(47931), t77076, uint32_t(9)); }); });
if (truthy(b_41584)) {
for (Walk t77077(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77077.next();) { const Value t77078 = listOf(t77077.now()); Value v_41588 = element(t77078, 0.0); Value y_41589 = element(t77078, 1.0);
(void)({ Value t77083 = ({ const Value t77079[] = {sc_41562, out10_41565, get(a2_41583, NM(477), SITE(47932)), add(get(a2_41583, NM(171), SITE(47933)), v_41588), ({ Value t77080 = get(a2_41583, NM(140), SITE(47934)); add(t77080, Value((T6_41587 * num(y_41589)))); })}; call(G.place5_4656, undefined, t77079, uint32_t(5)); }); f4925(V5_41568, t77083, ({ const Value t77081[] = {sc_41562, out10_41565, get(b_41584, NM(477), SITE(47935)), add(get(b_41584, NM(171), SITE(47936)), v_41588), ({ Value t77082 = get(b_41584, NM(140), SITE(47937)); add(t77082, Value((T6_41587 * num(y_41589)))); })}; call(G.place5_4656, undefined, t77081, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41590 = (num(get(a2_41583, NM(140), SITE(47938))) - 1.0); Value l_41591 = ({ const Value t77084[] = {get(a2_41583, NM(124), SITE(47939)), get(a2_41583, NM(171), SITE(47940))}; call(G.lay3_4147, undefined, t77084, uint32_t(2)); }); Value e_41592 = listed({({ Value t77085 = get(P15_41585, NM(7), SITE(47941)); add(t77085, element(l_41591, 0.0)); }), Value((f3_41590 - num(get(out10_41565, NM(8), SITE(47942))))), ({ Value t77086 = get(P15_41585, NM(493), SITE(47943)); add(t77086, element(l_41591, 1.0)); })}); double T6_41593 = 46.0;
for (Walk t77087(listed({listed({get(P15_41585, NM(186), SITE(47944)), get(P15_41585, NM(126), SITE(47945))}), listed({get(P15_41585, NM(126), SITE(47946)), Value((-num(get(P15_41585, NM(186), SITE(47947)))))})})); t77087.next();) { const Value t77088 = listOf(t77087.now()); Value dx_41594 = element(t77088, 0.0); Value dz_41595 = element(t77088, 1.0);
{
double r4_41596 = 8.6;
(void)({ const Value t77089[] = {V5_41568, f4930((-1.0), 0.0, e_41592, dx_41594, r4_41596, dz_41595), f4930(1.0, 0.0, e_41592, dx_41594, r4_41596, dz_41595), f4930(1.0, T6_41593, e_41592, dx_41594, r4_41596, dz_41595), f4930((-1.0), T6_41593, e_41592, dx_41594, r4_41596, dz_41595), element(G.PYLON_4653, 0.0), Value(0.0), element(G.PYLON_4653, 1.0), Value(1.0)}; call(G.quad_4655, undefined, t77089, uint32_t(9)); });
}
}
if (truthy(b_41584)) {
for (Walk t77090(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77090.next();) { const Value t77091 = listOf(t77090.now()); Value v_41600 = element(t77091, 0.0); Value y_41601 = element(t77091, 1.0);
(void)({ Value t77094 = ({ const Value t77092[] = {sc_41562, out10_41565, get(a2_41583, NM(477), SITE(47948)), add(get(a2_41583, NM(171), SITE(47949)), v_41600), add(get(a2_41583, NM(140), SITE(47950)), y_41601)}; call(G.place5_4656, undefined, t77092, uint32_t(5)); }); f4925(V5_41568, t77094, ({ const Value t77093[] = {sc_41562, out10_41565, get(b_41584, NM(477), SITE(47951)), add(get(b_41584, NM(171), SITE(47952)), v_41600), add(get(b_41584, NM(140), SITE(47953)), y_41601)}; call(G.place5_4656, undefined, t77093, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77095[] = {sc_41562, out10_41565, V5_41568}; call(G.hang2_4654, undefined, t77095, uint32_t(3)); });
return undefined;
}
// Y 140584
Value f4966(double i2_41844, double j_41845, Value l_41800, Value N8_41834) { 
return ({ Value t77437 = get(element(l_41800, i2_41844), NM(191), SITE(48164)); add(t77437, Value(({ double t77436 = (({ Value t77435 = get(element(l_41800, i2_41844), NM(140), SITE(48165)); (num(t77435) - num(get(element(l_41800, i2_41844), NM(191), SITE(48166)))); }) * j_41845); (t77436 / (num(N8_41834) - 1.0)); }))); });
}
// function 140613
Value w4980(const Call& c) { (void)c;   const Value k_41916 = c.fn->held_()[0];  Value q2_41917 = c[0]; 
return Value((truthy(element(q2_41917, k_41916)) ? 1.0 : 0.0));
}
// r4 140646
Value f4992(double e_41989, Value sd_41877, bool swamp2_41981, Value n3_41980, double j_41983) { Globals& G = *now_; 
return ({ const Value t77607[] = {sd_41877, Value((((swamp2_41981 ? 1750.0 : 1730.0) + e_41989) + (num(n3_41980) * 7.0))), Value(j_41983)}; call(G.hash_268, undefined, t77607, uint32_t(3)); });
}
// function 143985
Value w5041(const Call& c) { (void)c;   const Value p_42290 = c.fn->held_()[0];  Value v_42297 = c[0]; Value e_42298 = c[1]; 
return Value((num(element(p_42290, e_42298)) - num(v_42297)));
}
// function 144421
Value w5117(const Call& c) { (void)c;     Value p_42728 = c[0]; Value q2_42729 = c[1]; 
return Value((num(p_42728) - num(q2_42729)));
}
// function 144840
Value w5211(const Call& c) { (void)c;     Value v_43247 = c[0]; 
return Value((num(v_43247) * 0.001));
}
// rowsOf 145810
Value f5272(Value o_43555, double room9_43556) { if (missing(room9_43556)) room9_43556 = Jmin(364.0, (num(global(NM(9), SITE(49564))) - 76.0)); 


for (Walk t79962(listed({Value(14.0), Value(6.0)})); t79962.next();) { Value pad3_43573 = t79962.now();
{
Value c2_43574 = ({ Value t79963 = lengthOf(o_43555, SITE(49565)); f5277(t79963, f5275(o_43555, pad3_43573, room9_43556)); });
if (truthy(c2_43574)) {
return f5273(o_43555, c2_43574, Value(function(w5278, "", 0, {}, 2)));
}
}
}
Value top3_43560 = ({ const Value t79964 = o_43555; ({ const Value t79965[] = {Value(function(w5279, "", 1, {}, 2))}; invoke(t79964, NM(70), SITE(49566), t79965, uint32_t(1)); }); }); Value rest5_43561 = ({ const Value t79966 = o_43555; ({ const Value t79967[] = {Value(function(w5280, "", 1, {}, 2))}; invoke(t79966, NM(70), SITE(49567), t79967, uint32_t(1)); }); });
if (truthy(({ const Value t79968 = lengthOf(top3_43560, SITE(49568)); !truthy(t79968) ? t79968 : lengthOf(rest5_43561, SITE(49569)); }))) {
for (Walk t79969(listed({Value(14.0), Value(6.0)})); t79969.next();) { Value pad3_43577 = t79969.now();
{
Value c2_43578 = ({ Value t79970 = lengthOf(rest5_43561, SITE(49570)); f5277(t79970, f5275(rest5_43561, pad3_43577, room9_43556)); });
if (truthy(({ const Value t79971 = c2_43578; !truthy(t79971) ? t79971 : Value(less(c2_43578, lengthOf(top3_43560, SITE(49571)), 1)); }))) {
return ({ Value t79973 = ({ Arr* t79972 = array(2); spread(t79972, top3_43560); spread(t79972, rest5_43561); Value{t79972}; }); double t79974 = (num(c2_43578) * num(lengthOf(top3_43560, SITE(49572)))); f5273(t79973, Value(t79974), Value(function(w5281, "", 1, {top3_43560, c2_43578}, 2))); });
}
}
}
}
return ({ double t79975 = f5275(o_43555, Value(14.0), room9_43556); f5273(o_43555, Value(t79975), Value(function(w5282, "", 0, {}, 2))); });
}
// moonPools 146155
Value f5289(Value w_43621, double a2_43622, Value b_43623) { Globals& G = *now_; 
Value out10_43624 = Value(array()); Value T6_43625 = ({ const Value t80038 = get(({ const Value t80034 = w_43621; ({ const Value t80035[] = {Value((a2_43622 + 40.0))}; invoke(t80034, NM(480), SITE(49606), t80035, uint32_t(1)); }); }), NM(176), SITE(49607)); truthy(t80038) ? t80038 : get(({ const Value t80036 = w_43621; ({ const Value t80037[] = {b_43623}; invoke(t80036, NM(480), SITE(49608), t80037, uint32_t(1)); }); }), NM(176), SITE(49609)); }); Value C7_43626 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43627 = ({ const Value t80041 = ({ const Value t80039 = w_43621; ({ const Value t80040[] = {Value((a2_43622 - 300.0)), add(b_43623, Value(300.0))}; invoke(t80039, NM(100), SITE(49610), t80040, uint32_t(2)); }); }); ({ const Value t80042[] = {Value(function(w5290, "", 1, {}, 2))}; invoke(t80041, NM(70), SITE(49611), t80042, uint32_t(1)); }); });
for (Walk t80043(({ Arr* t80045 = array(2); spread(t80045, ({ const Value t80048 = ({ const Value t80046 = (truthy(T6_43625) ? get(T6_43625, NM(102), SITE(49612)) : Value(array())); ({ const Value t80047[] = {Value(function(w5291, "", 1, {}, 2))}; invoke(t80046, NM(70), SITE(49613), t80047, uint32_t(1)); }); }); ({ const Value t80049[] = {Value(function(w5292, "", 1, {}, 2))}; invoke(t80048, NM(16), SITE(49614), t80049, uint32_t(1)); }); })); spread(t80045, ({ const Value t80051 = ({ const Value t80050[] = {w_43621, Value(a2_43622), b_43623}; call(G.domesNear_3617, undefined, t80050, uint32_t(3)); }); ({ const Value t80052[] = {Value(function(w5293, "", 1, {}, 2))}; invoke(t80051, NM(16), SITE(49615), t80052, uint32_t(1)); }); })); Value{t80045}; })); t80043.next();) { const Value t80044 = listOf(t80043.now()); Value x_43632 = element(t80044, 0.0); Value y_43633 = element(t80044, 1.0);
{ Box* i_43634 = box(Value(std::ceil((Jmax(a2_43622, num(x_43632)) / 11.0))));
for (bool t80053 = false;; t80053 = true) { if (t80053) { i_43634 = box(i_43634->v); (i_43634->v = Value((num(i_43634->v) + 1.0)));
 } if (!((num(i_43634->v) * 11.0) < Jmin(num(b_43623), num(y_43633)))) break;
{
double X_43635 = (num(i_43634->v) * 11.0);
if (truthy(lengthOf(({ const Value t80054[] = {w_43621, Value((X_43635 - 12.0)), Value((X_43635 + 12.0))}; call(G.locksNear_3590, undefined, t80054, uint32_t(3)); }), SITE(49616)))) {
continue;
}
Value S44_43636 = ({ const Value t80055 = w_43621; ({ const Value t80056[] = {Value(X_43635)}; invoke(t80055, NM(497), SITE(49617), t80056, uint32_t(1)); }); }); double near15_43637 = (30.0 - num(({ const Value t80057[] = {S44_43636}; call(G.nearOf_298, undefined, t80057, uint32_t(1)); })));
for (Walk t80058(listed({Value((-1.0)), Value(1.0)})); t80058.next();) { Value side8_43638 = t80058.now();
{

if (truthy(({ const bool t80062 = less(f5294(0.0, w_43621, side8_43638, i_43634), Value(0.7), 1); t80062 ? Value(t80062) : ({ const bool t80061 = less(side8_43638, Value(0.0), 1); !t80061 ? Value(t80061) : ({ const Value t80059 = stops2_43627; ({ const Value t80060[] = {Value(function(w5295, "", 1, {Value(X_43635)}, 2))}; invoke(t80059, NM(73), SITE(49618), t80060, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80063 = out10_43624; ({ const Value t80064[] = {made(SHAPE(61), {Value((X_43635 + (6.0 * (num(f5294(1.0, w_43621, side8_43638, i_43634)) - 0.5)))), Value((less(side8_43638, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5294(2.0, w_43621, side8_43638, i_43634))))) : ((near15_43637 + 12.5) + (3.0 * num(f5294(2.0, w_43621, side8_43638, i_43634)))))), Value((6.0 + (5.0 * num(f5294(3.0, w_43621, side8_43638, i_43634))))), Value((5.0 + (2.5 * num(f5294(4.0, w_43621, side8_43638, i_43634))))), element(C7_43626, double(i32((num(f5294(5.0, w_43621, side8_43638, i_43634)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5294(6.0, w_43621, side8_43638, i_43634)))))})}; invoke(t80063, NM(2), SITE(49619), t80064, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43634->v), 2.0) == 0.0)) {
(void)({ const Value t80065 = out10_43624; ({ const Value t80066[] = {made(SHAPE(61), {Value(X_43635), Value(((near15_43637 - 6.0) / 2.0)), Value(25.0), Value(((near15_43637 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80065, NM(2), SITE(49620), t80066, uint32_t(1)); }); });
}
}
} }
}
return out10_43624;
}
// function 148154
Value w5313(const Call& c) { (void)c;     Value a2_43916 = c[0]; Value b2_43917 = c[1]; 
return Value(({ double t80670 = ({ Value t80668 = get(b2_43917, NM(61), SITE(50074)); (num(t80668) * num(get(b2_43917, NM(60), SITE(50075)))); }); (t80670 - ({ Value t80669 = get(a2_43916, NM(61), SITE(50076)); (num(t80669) * num(get(a2_43916, NM(60), SITE(50077)))); })); }));
}
// now 156311
Value w5426(const Call& c) { (void)c; Value self = c.self;  const Value net5_44689 = c.fn->held_()[0]; const Value tape2_44695 = c.fn->held_()[1]; const Value kind3_44693 = c.fn->held_()[2]; const Value coat3_44696 = c.fn->held_()[3];  Value t_44697 = c[0]; 
Value p_44698 = get(net5_44689, NM(1911), SITE(51166));
if ((less(get(t_44697, NM(97), SITE(51167)), Value(0.0), 1) && less(get(t_44697, NM(1912), SITE(51168)), Value(1.0), 3))) {
(void)({ const Value t82325 = tape2_44695; ({ const Value t82326[] = {get(t_44697, NM(97), SITE(51169)), p_44698, Value(3000.0)}; invoke(t82325, NM(307), SITE(51170), t82326, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51171)), p_44698, kind3_44693, coat3_44696, get(net5_44689, NM(1912), SITE(51172))});
}
// function 164648
Value w5490(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45136 = c.fn->held_()[1]; const Value e_45125 = c.fn->held_()[2]; const Value l_45124 = c.fn->held_()[3]; const Value x_45122 = c.fn->held_()[4]; Box* short2_45140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45138 = c.fn->held_()[6]; Box* z_45139 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45128 = c.fn->held_()[8];  Value q2_45146 = c[0]; Value i_45147 = c[1]; 
const Value t83061 = listOf(element(T6_45141->v, i_45147)); Value a2_45148 = element(t83061, 0.0); Value n3_45149 = element(t83061, 1.0); Value u_45150 = element(t83061, 2.0); Value all6_45151 = add(add(add(a2_45148, Value(5.0)), n3_45149), u_45150); Value X_45152 = (truthy(({ const Value t83064 = i_45147; !truthy(t83064) ? t83064 : Value(equal(i_45147, Value((num(lengthOf(L5_45136, SITE(51760))) - 1.0)))); })) ? Value((num(e_45125) - num(all6_45151))) : add(l_45124, Value((truthy(({ const bool t83063 = less(lengthOf(L5_45136, SITE(51759)), Value(2.0), 1); !t83063 ? Value(t83063) : i_45147; })) ? ({ double t83062 = (((num(e_45125) - num(l_45124)) - num(all6_45151)) * num(i_45147)); (t83062 / (num(lengthOf(L5_45136, SITE(51758))) - 1.0)); }) : 0.0)))); Value r4_45153 = (less(lengthOf(L5_45136, SITE(51761)), Value(2.0), 0) ? Value((num(e_45125) - num(u_45150))) : add(add(add(X_45152, a2_45148), Value(5.0)), n3_45149));
(void)({ const Value t83065[] = {x_45122, (truthy(({ const Value t83066 = short2_45140->v; !truthy(t83066) ? t83066 : get(q2_45146, NM(302), SITE(51764)); })) ? get(q2_45146, NM(302), SITE(51762)) : get(q2_45146, NM(126), SITE(51763))), X_45152, Y_45138, z_45139->v, grey2_45128}; call(G.label_60, undefined, t83065, uint32_t(6)); });
(void)({ Value t83069 = get(q2_45146, NM(174), SITE(51765)); Value t83070 = ({ const Value t83067[] = {add(z_45139->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83067, uint32_t(2)); }); f4(x_45122, t83069, r4_45153, Y_45138, t83070, ({ const Value t83068 = get(q2_45146, NM(186), SITE(51766)); truthy(t83068) ? t83068 : get(G.C_30, NM(39), SITE(51767)); }), undefined); });
if (truthy(get(q2_45146, NM(125), SITE(51768)))) {
(void)({ const Value t83071[] = {x_45122, get(q2_45146, NM(125), SITE(51769)), add(r4_45153, Value(2.5)), Y_45138, z_45139->v, grey2_45128}; call(G.label_60, undefined, t83071, uint32_t(6)); });
}
if (!looseEqual(get(q2_45146, NM(146), SITE(51770)), null)) {
{
if (less(lengthOf(L5_45136, SITE(51771)), Value(2.0), 0)) {
(void)({ const Value t83072[] = {x_45122, add(add(X_45152, a2_45148), Value(7.0)), Value((num(Y_45138) - 6.0)), Value(Jmax(10.0, (((((num(r4_45153) - num(n3_45149)) - 7.0) - num(X_45152)) - num(a2_45148)) - 7.0))), q2_45146}; call(G.bar2_5447, undefined, t83072, uint32_t(5)); });
} else {
(void)({ const Value t83073[] = {x_45122, X_45152, add(Y_45138, Value(3.0)), all6_45151, q2_45146}; call(G.bar2_5447, undefined, t83073, uint32_t(5)); });
}
}
}
return undefined;
}
// function 170926
Value w5576(const Call& c) { (void)c;   const Value c2_45629 = c.fn->held_()[0]; const Value q2_45632 = c.fn->held_()[1]; Box* ready7_45443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45628 = c.fn->held_()[3];  Value d_45638 = c[0]; 
return ({ const Value t84062 = ({ const Value t84057 = ({ const bool t84056 = (!equal(d_45638, c2_45629) && ({ Value t84054 = get(d_45638, NM(495), SITE(52769)); equal(t84054, get(q2_45632, NM(2000), SITE(52770))); })); !t84056 ? Value(t84056) : ({ const Value t84055[] = {s2_45628, d_45638}; call(ready7_45443->v, undefined, t84055, uint32_t(2)); }); }); !truthy(t84057) ? t84057 : Value(!truthy(get(d_45638, NM(2173), SITE(52771)))); }); !truthy(t84062) ? t84062 : Value(({ Value t84061 = ({ Value t84059; t84059 = ({ const Value t84060 = get(s2_45628, NM(2174), SITE(52772)); if (t84060.none()) goto L84058; get(t84060, NM(220), SITE(52773)); }); L84058: t84059; }); !equal(t84061, get(d_45638, NM(80), SITE(52774))); })); });
}
// under13 170932
Value f5580(Value s2_45642, Value c2_45643, Value base11_45644, Box* stamp3_45441, Box* ch2_45448, Box* low9_45460, Box* HANDS3_45430, Box* sec7_45464, Box* par_45465, Box* round53_45462, Box* money2_45461, Box* clamp64_45463) { Globals& G = *now_; 
Value b_45645 = get(c2_45643, NM(717), SITE(52807)); Value x_45646 = f5591(c2_45643); Value q2_45647 = ({ Value t84086 = G.KITS_130; element(t84086, get(b_45645, NM(152), SITE(52808))); }); bool away3_45648 = ({ Value t84088 = get(c2_45643, NM(143), SITE(52809)); less(t84088, ({ const Value t84087[] = {s2_45642}; call(stamp3_45441->v, undefined, t84087, uint32_t(1)); }), 1); }); Value left_45649 = ({ const Value t84089 = get(q2_45647, NM(869), SITE(52810)); ({ const Value t84090[] = {Value(function(w5581, "", 1, {b_45645}, 2))}; invoke(t84089, NM(70), SITE(52811), t84090, uint32_t(1)); }); }); Value r4_45650 = ({ const Value t84091 = x_45646; !truthy(t84091) ? t84091 : f5637(c2_45643, round53_45462, HANDS3_45430); }); Value g_45651 = get(base11_45644, NM(2170), SITE(52812));
(void)({ const Value t84092 = listed({TX(637)}); set(base11_45644, NM(158), t84092, SITE(52813)); t84092; });
if (less(get(get(c2_45643, NM(2132), SITE(52814)), NM(12), SITE(52815)), Value(0.0), 1)) {
(void)({ const Value t84093 = g_45651; ({ const Value t84094[] = {made(SHAPE(848), {(equal(get(get(c2_45643, NM(2132), SITE(52821)), NM(681), SITE(52822)), TX(272)) ? TX(3135) : (truthy(({ const Value t84095 = get(b_45645, NM(400), SITE(52819)); !truthy(t84095) ? t84095 : get(x_45646, NM(400), SITE(52820)); })) ? get(get(x_45646, NM(400), SITE(52816)), NM(91), SITE(52817)) : get(x_45646, NM(91), SITE(52818)))), glue({f5648(get(get(c2_45643, NM(2132), SITE(52823)), NM(12), SITE(52824))), TX(3136), (equal(get(get(c2_45643, NM(2132), SITE(52830)), NM(681), SITE(52831)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84096 = get(b_45645, NM(400), SITE(52828)); !truthy(t84096) ? t84096 : get(x_45646, NM(400), SITE(52829)); })) ? get(get(x_45646, NM(400), SITE(52825)), NM(742), SITE(52826)) : get(x_45646, NM(39), SITE(52827)))}))}), listed({({ const Value t84097[] = {TX(3137), listed({TX(3138), get(c2_45643, NM(80), SITE(52832))}), made(SHAPE(855), {Value(1.0), Value(true)})}; call(ch2_45448->v, undefined, t84097, uint32_t(3)); })})})}; invoke(t84093, NM(2), SITE(52833), t84094, uint32_t(1)); }); });
} else {
if (truthy(x_45646)) {
{
Value off3_45653 = (away3_45648 ? TX(3139) : TX(2));
(void)({ const Value t84098 = g_45651; ({ const Value t84099[] = {made(SHAPE(848), {glue({TX(3140), ({ const Value t84100[] = {get(x_45646, NM(91), SITE(52834))}; call(low9_45460->v, undefined, t84100, uint32_t(1)); })}), get(x_45646, NM(39), SITE(52835)), ({ Arr* t84101 = array(2); spread(t84101, ({ const Value t84102 = f5606(x_45646); ({ const Value t84103[] = {Value(function(w5582, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45448), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45430), 0), c2_45643, x_45646, off3_45653, s2_45642, Value(reinterpret_cast<uint64_t>(round53_45462), 0), Value(reinterpret_cast<uint64_t>(clamp64_45463), 0)}, 2))}; invoke(t84102, NM(16), SITE(52836), t84103, uint32_t(1)); }); })); spread(t84101, (truthy(get(x_45646, NM(400), SITE(52847))) ? listed({({ const Value t84104[] = {get(get(x_45646, NM(400), SITE(52837)), NM(91), SITE(52838)), listed({TX(604), get(c2_45643, NM(80), SITE(52839)), get(x_45646, NM(80), SITE(52840)), TX(3141)}), made(SHAPE(856), {({ const Value t84105 = get(get(x_45646, NM(400), SITE(52841)), NM(743), SITE(52842)); truthy(t84105) ? t84105 : Value(0.0); }), ({ const Value t84106 = get(get(x_45646, NM(400), SITE(52843)), NM(2172), SITE(52844)); truthy(t84106) ? t84106 : Value(0.0); }), get(get(x_45646, NM(400), SITE(52845)), NM(742), SITE(52846)), off3_45653})}; call(ch2_45448->v, undefined, t84104, uint32_t(3)); })}) : Value(array()))); Value{t84101}; })})}; invoke(t84098, NM(2), SITE(52848), t84099, uint32_t(1)); }); });
(void)({ const Value t84107 = g_45651; ({ const Value t84108[] = {made(SHAPE(845), {TX(2), listed({({ const Value t84109[] = {TX(3142), listed({TX(55), get(c2_45643, NM(80), SITE(52849))}), made(SHAPE(853), {get(r4_45650, NM(743), SITE(52850)), glue({TX(3143), get(r4_45650, NM(2176), SITE(52851)), TX(3144)}), off3_45653})}; call(ch2_45448->v, undefined, t84109, uint32_t(3)); }), ({ const Value t84110[] = {TX(3094), listed({TX(3095), get(c2_45643, NM(80), SITE(52852))}), made(SHAPE(854), {Value(1.0), TX(3145), ({ const Value t84111 = off3_45653; truthy(t84111) ? t84111 : (less(lengthOf(f5586(s2_45642), SITE(52853)), Value(1.0), 1) ? TX(3098) : TX(2)); })})}; call(ch2_45448->v, undefined, t84110, uint32_t(3)); })})})}; invoke(t84107, NM(2), SITE(52854), t84108, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84112 = g_45651; ({ const Value t84113[] = {({ Value t84117 = get(b_45645, NM(152), SITE(52855)); Value t84118 = get(b_45645, NM(1072), SITE(52856)); Value t84119 = ({ Value t84115; t84115 = ({ const Value t84116 = x_45646; if (t84116.none()) goto L84114; get(t84116, NM(80), SITE(52857)); }); L84114: t84115; }); f5649(t84117, t84118, t84119, get(b_45645, NM(400), SITE(52858)), money2_45461); })}; invoke(t84112, NM(2), SITE(52859), t84113, uint32_t(1)); }); });
return ({ Obj* t84120 = object(4); copyInto(t84120, base11_45644); t84120->put(NM(107), TX(3146)); t84120->put(NM(1997), listed({listed({TX(3147), glue({lengthOf(get(b_45645, NM(1072), SITE(52860)), SITE(52861)), TX(2936), lengthOf(get(q2_45647, NM(869), SITE(52862)), SITE(52863))})}), listed({TX(3122), glue({({ const Value t84121[] = {({ const Value t84122[] = {({ Value t84123 = get(b_45645, NM(152), SITE(52864)); f5595(t84123, get(b_45645, NM(400), SITE(52865))); })}; call(par_45465->v, undefined, t84122, uint32_t(1)); })}; call(sec7_45464->v, undefined, t84121, uint32_t(1)); }), TX(2837)})})})); t84120->put(NM(39), (away3_45648 ? TX(3148) : (less(lengthOf(left_45649, SITE(52868)), Value(1.0), 1) ? glue({lengthOf(left_45649, SITE(52866)), TX(3149), f5648(({ const Value t84124 = left_45649; ({ const Value t84125[] = {Value(function(w5583, "", 2, {}, 2)), Value(0.0)}; invoke(t84124, NM(132), SITE(52867), t84125, uint32_t(2)); }); })), TX(3150)}) : TX(3151)))); Value{t84120}; });
}
// unswap 170719
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45428 = c.fn->held_()[6];  Value s2_45780 = c[0]; Value id_45781 = c[1]; 
(void)({ const Value t84462[] = {s2_45780}; call(free4_45467, undefined, t84462, uint32_t(1)); });
Value c2_45782 = ({ const Value t84463[] = {s2_45780, id_45781}; call(own9_45442->v, undefined, t84463, uint32_t(2)); });
(void)({ const Value t84464[] = {({ const Value t84476 = ({ const Value t84472 = ({ const Value t84469 = ({ const Value t84468 = ({ Value t84466; t84466 = ({ const Value t84467 = c2_45782; if (t84467.none()) goto L84465; get(t84467, NM(456), SITE(53182)); }); L84465: t84466; }); !truthy(t84468) ? t84468 : get(c2_45782, NM(717), SITE(53183)); }); !truthy(t84469) ? t84469 : Value(!truthy(get(c2_45782, NM(2145), SITE(53184)))); }); !truthy(t84472) ? t84472 : Value(({ Value t84471 = get(c2_45782, NM(143), SITE(53185)); less(t84471, ({ const Value t84470[] = {s2_45780}; call(stamp3_45441->v, undefined, t84470, uint32_t(1)); }), 2); })); }); !truthy(t84476) ? t84476 : Value(!truthy(({ Value t84474; t84474 = ({ const Value t84475 = get(c2_45782, NM(2132), SITE(53186)); if (t84475.none()) goto L84473; get(t84475, NM(12), SITE(53187)); }); L84473: t84474; }))); }), TX(3084)}; call(need3_45438, undefined, t84464, uint32_t(2)); });
(void)({ const Value t84477[] = {Value(!truthy(get(c2_45782, NM(2173), SITE(53188)))), TX(3097)}; call(need3_45438, undefined, t84477, uint32_t(2)); });
(void)({ const Value t84478[] = {Value(less(lengthOf(f5586(s2_45780), SITE(53189)), Value(2.0), 0)), TX(3187)}; call(need3_45438, undefined, t84478, uint32_t(2)); });
(void)({ const Value t84479[] = {Value(less(get(s2_45780, NM(2172), SITE(53190)), Value(0.0), 1)), TX(3198)}; call(need3_45438, undefined, t84479, uint32_t(2)); });
double p_45783 = (truthy(f5591(c2_45782)) ? 0.0 : G.GASKETS_5654);
(void)({ const Value t84480[] = {s2_45780, Value(p_45783)}; call(cash3_45436->v, undefined, t84480, uint32_t(2)); });
if (truthy(p_45783)) {
(void)({ const Value t84481[] = {s2_45780, Value((-p_45783)), TX(3192)}; call(pay3_45435->v, undefined, t84481, uint32_t(3)); });
}
(void)({ const Value t84484 = ({ const Value t84482 = get(s2_45780, NM(2150), SITE(53191)); ({ const Value t84483[] = {Value(function(w5631, "", 1, {c2_45782}, 2))}; invoke(t84482, NM(70), SITE(53192), t84483, uint32_t(1)); }); }); set(s2_45780, NM(2150), t84484, SITE(53193)); t84484; });
(void)({ const Value t84485 = made(SHAPE(867), {TX(3018), TX(272), Value((truthy(f5591(c2_45782)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_45782, NM(2132), t84485, SITE(53194)); t84485; });
(void)({ const Value t84486 = get(K2_45428, NM(2189), SITE(53195)); ({ const Value t84487[] = {s2_45780, id_45781}; invoke(t84486, NM(2190), SITE(53196), t84487, uint32_t(2)); }); });
return undefined;
}
// function 170955
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45462 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_45832 = c[0]; 
return ({ const Value t84605[] = {glue({TX(3226), get(({ Value t84606 = G.KITS_130; element(t84606, get(e2_45832, NM(152), SITE(53303))); }), NM(466), SITE(53304))}), listed({TX(3227), get(e2_45832, NM(80), SITE(53305))}), made(SHAPE(874), {f5605(e2_45832, round53_45462), glue({(truthy(get(e2_45832, NM(687), SITE(53307))) ? TX(3228) : ({ const Value t84607[] = {({ const Value t84608[] = {get(e2_45832, NM(2134), SITE(53306))}; call(cond2_45450->v, undefined, t84608, uint32_t(1)); })}; call(cap5_45459->v, undefined, t84607, uint32_t(1)); })), TX(3229)})})}; call(ch2_45448->v, undefined, t84605, uint32_t(3)); });
}
// standing 172100
Value w5700(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45847 = c.fn->held_()[2];  Value s2_45987 = c[0]; Value o_45988 = c[1]; 
return ({ const Value t84902[] = {f5683(s2_45987, n3_45848, D11_45847), o_45988}; call(G.standing3_8232, undefined, t84902, uint32_t(2)); });
}
// function 174521
Value w5887(const Call& c) { (void)c;   const Value e_46645 = c.fn->held_()[0];  Value k3_46653 = c[0]; 
return Value(({ Value t87032 = element(get(e_46645, NM(2333), SITE(55544)), k3_46653); !equal(t87032, get(e_46645, NM(2332), SITE(55545))); }));
}
// function 175013
Value w5919(const Call& c) { (void)c;     Value x_46822 = c[0]; 
return Value(!looseEqual(get(x_46822, NM(2089), SITE(56529)), null));
}
// function 175286
Value w5953(const Call& c) { Globals& G = *now_; (void)c;     Value j_46923 = c[0]; 
return Value((!truthy(({ const Value t88293 = G.GONE2_5125; ({ const Value t88294[] = {get(j_46923, NM(495), SITE(56907))}; invoke(t88293, NM(84), SITE(56908), t88294, uint32_t(1)); }); })) && !truthy(({ const Value t88295 = G.GONE2_5125; ({ const Value t88296[] = {({ Value t88298; t88298 = ({ const Value t88299 = get(j_46923, NM(1137), SITE(56909)); if (t88299.none()) goto L88297; get(t88299, NM(495), SITE(56910)); }); L88297: t88298; })}; invoke(t88295, NM(84), SITE(56911), t88296, uint32_t(1)); }); }))));
}
// function 176547
Value w6071(const Call& c) { (void)c;     Value p2_47290 = c[0]; 
(void)({ const Value t89279 = p2_47290; ({ const Value t89280[] = {TX(4179), TX(4180)}; invoke(t89279, NM(550), SITE(57602), t89280, uint32_t(2)); }); });
return undefined;
}
// function 178266
Value w6200(const Call& c) { (void)c;     Value p3_47759 = c[0]; 
(void)({ const Value t90318 = p3_47759; ({ const Value t90319[] = {TX(4387), TX(4388)}; invoke(t90318, NM(550), SITE(58231), t90319, uint32_t(2)); }); });
(void)({ const Value t90320 = p3_47759; ({ const Value t90321[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4389)}; invoke(t90320, NM(549), SITE(58232), t90321, uint32_t(5)); }); });
return undefined;
}
// function 179133
Value w6264(const Call& c) { (void)c;     Value q3_48013 = c[0]; 
return listed({get(q3_48013, NM(80), SITE(58616)), q3_48013});
}
// at19 179451
Value f6275(Value id_48066, Value P15_48016) { 
return element(get(P15_48016, NM(81), SITE(58760)), id_48066);
}
// function 179621
Value w6320(const Call& c) { (void)c;     Value p2_48136 = c[0]; 
(void)({ const Value t91603 = p2_48136; ({ const Value t91604[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4592), Value(1.0), Value(0.004)}; invoke(t91603, NM(61), SITE(58887), t91604, uint32_t(7)); }); });
(void)({ const Value t91605 = p2_48136; ({ const Value t91606[] = {TX(4616), Value(0.15), Value(0.125), Value(0.05), TX(4133)}; invoke(t91605, NM(174), SITE(58888), t91606, uint32_t(5)); }); });
(void)({ const Value t91607 = p2_48136; ({ const Value t91608[] = {TX(4617), Value(0.15), Value(0.07), Value(0.04), TX(4133)}; invoke(t91607, NM(174), SITE(58889), t91608, uint32_t(5)); }); });
(void)({ const Value t91609 = p2_48136; ({ const Value t91610[] = {TX(4618), Value(0.15), Value(0.02), Value(0.046), TX(4217)}; invoke(t91609, NM(174), SITE(58890), t91610, uint32_t(5)); }); });
return undefined;
}
// function 180093
Value w6340(const Call& c) { (void)c;     Value p3_48204 = c[0]; 
return ({ const Value t91772 = p3_48204; ({ const Value t91773[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4656), Value(0.005)}; invoke(t91772, NM(117), SITE(58992), t91773, uint32_t(3)); }); });
}
// function 180126
Value w6344(const Call& c) { Globals& G = *now_; (void)c;     Value i_48223 = c[0]; 
return listed({Value((std::cos(((num(i_48223) * num(G.TAU76_6189)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48223) * num(G.TAU76_6189)) / 6.0)) * 0.024))});
}
// function 180653
Value w6367(const Call& c) { (void)c;   const Value X_48276 = c.fn->held_()[0]; const double y02_48277 = num(c.fn->held_()[1]);  Value p_48285 = c[0]; 
return ({ const Value t92038 = p_48285; ({ const Value t92039[] = {X_48276, Value(y02_48277), Value(function(w6368, "", 1, {}, 2))}; invoke(t92038, NM(664), SITE(59102), t92039, uint32_t(3)); }); });
}
// function 181131
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48705 = c[0]; 
return ({ const Value t92774[] = {p2_48705, Value(0.6)}; call(G.sack_2488, undefined, t92774, uint32_t(2)); });
}
// function 181424
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48929 = c.fn->held_()[0]; const Value y_48930 = c.fn->held_()[1]; const double u_48928 = num(c.fn->held_()[2]); const Value t_48927 = c.fn->held_()[3]; const Value f3_48931 = c.fn->held_()[4];  Value p_48933 = c[0]; 
(void)({ const Value t93200[] = {p_48933, x_48929, y_48930, Value((0.5 + (0.5 * u_48928)))}; call(G.caliper_2415, undefined, t93200, uint32_t(4)); });
if (less(t_48927, Value(1.4), 1)) {
for (Walk t93201(listed({Value(0.0), Value(1.0)})); t93201.next();) { Value n3_48934 = t93201.now();
(void)({ const Value t93202 = p_48933; ({ const Value t93203[] = {Value(({ double t93205 = (num(x_48929) - 0.02); (t93205 + ({ double t93204 = (num(n3_48934) * 0.07); (t93204 * num(add(Value(1.0), f3_48931))); })); })), ({ const Value t93206[] = {Value((num(y_48930) - 0.04)), Value(0.0), Value((num(f3_48931) * num(f3_48931)))}; call(G.mix26_6245, undefined, t93206, uint32_t(3)); }), Value(0.045), Value((less(f3_48931, Value(1.0), 0) ? 0.03 : 0.008)), TX(4805), Value(0.6)}; invoke(t93202, NM(61), SITE(59901), t93203, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93207[] = {t_48927, Value(2.0), Value(2.6)}; call(G.on9_6250, undefined, t93207, uint32_t(3)); }))) {
(void)({ const Value t93208 = p_48933; ({ const Value t93209[] = {({ const Value t93210[] = {add(x_48929, Value(0.12)), Value((num(x_48929) - 0.02)), ({ const Value t93211[] = {t_48927, Value(2.0), Value(2.5)}; call(G.S39_6249, undefined, t93211, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93210, uint32_t(3)); }), Value((num(y_48930) - 0.02)), Value(0.04), Value(0.045), TX(4806), Value(0.8)}; invoke(t93208, NM(61), SITE(59902), t93209, uint32_t(6)); }); });
}
return undefined;
}
// at 181680
Value w6618(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49153 = c.fn->held_()[0]; const Value c2_49151 = c.fn->held_()[1]; const double mx_49155 = num(c.fn->held_()[2]); const Value wy_49154 = c.fn->held_()[3];  Value t_49156 = c[0]; 
Value arc2_49157 = ({ const Value t93577 = ({ const Value t93575[] = {t_49156, Value(0.5), Value(1.5)}; call(G.on9_6250, undefined, t93575, uint32_t(3)); }); truthy(t93577) ? t93577 : ({ const Value t93576[] = {t_49156, Value(1.8), Value(3.0)}; call(G.on9_6250, undefined, t93576, uint32_t(3)); }); }); double f3_49158 = (truthy(arc2_49157) ? (0.55 + (0.45 * std::fabs(({ double t93578 = std::sin((num(t_49156) * 91.0)); (t93578 * std::sin(((num(t_49156) * 57.0) + 1.0))); })))) : 0.0); Value wux_49159 = add(wx_49153, Value((0.2 * num(({ const Value t93579[] = {Value(((num(t_49156) - 0.5) / 2.5))}; call(G.clamp51_6246, undefined, t93579, uint32_t(1)); }))))); Value m3_49160 = ({ Value t93580 = get(c2_49151, NM(425), SITE(60106)); Value t93581 = listed({listed({Value(0.0), Value(mx_49155), TX(2327), made(SHAPE(1137), {TX(4822), Value(1.0)})}), listed({Value(3.15), Value(mx_49155), TX(2327), made(SHAPE(1137), {TX(4828), Value(1.0)})})}); f6103(t_49156, t93580, t93581, made(SHAPE(272), {Value(1.0)})); }); Value gr_49161 = ({ const Value t93582[] = {t_49156, Value(3.4), Value(4.3)}; call(G.on9_6250, undefined, t93582, uint32_t(3)); }); Value gx_49162 = ({ Value t93584 = add(wx_49153, Value(0.02)); add(t93584, Value((0.17 * num(({ const Value t93583[] = {t_49156, Value(3.4), Value(4.3)}; call(G.S39_6249, undefined, t93583, uint32_t(3)); }))))); }); double lift6_49163 = ({ double t93587 = (0.1 * (1.0 - num(({ const Value t93585[] = {t_49156, Value(3.15), Value(3.4)}; call(G.S39_6249, undefined, t93585, uint32_t(3)); })))); (t93587 + (0.12 * num(({ const Value t93586[] = {t_49156, Value(4.3), Value(4.5)}; call(G.S39_6249, undefined, t93586, uint32_t(3)); })))); });
if (less(t_49156, Value(3.15), 0)) {
(void)({ double t93589 = (num(wux_49159) - 0.16); f6104(m3_49160, Value(t93589), ({ Value t93588 = add(wy_49154, Value(0.05)); add(t93588, Value((0.008 * std::sin((num(t_49156) * 21.0))))); }), undefined); });
} else {
(void)({ double t93590 = (num(gx_49162) - 0.19); Value t93591 = add(add(wy_49154, Value(0.1)), Value(lift6_49163)); f6104(m3_49160, Value(t93590), t93591, made(SHAPE(1099), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1141), {Value(object()), listed({m3_49160}), listed({Value(function(w6619, "", 1, {wx_49153, wy_49154, t_49156, wux_49159, arc2_49157, gx_49162}, 2))}), made(SHAPE(1140), {wux_49159, wy_49154, Value(f3_49158)}), gr_49161, Value(function(w6620, "fx", 3, {arc2_49157, wux_49159, wy_49154, t_49156, gr_49161, gx_49162}, 2))});
}
// function 184048
Value w6670(const Call& c) { (void)c;     Value a3_49406 = c[0]; Value b2_49407 = c[1]; 
return Value(({ Value t94032 = element(a3_49406, 1.0); (num(t94032) - num(element(b2_49407, 1.0))); }));
}
// function 184304
Value w6698(const Call& c) { (void)c;   const Value n3_49540 = c.fn->held_()[0];  Value l2_49545 = c[0]; 
return Value(!truthy(({ const Value t94324 = get(n3_49540, NM(1310), SITE(60645)); ({ const Value t94325[] = {Value(function(w6699, "", 1, {l2_49545}, 2))}; invoke(t94324, NM(73), SITE(60646), t94325, uint32_t(1)); }); })));
}
// function 184391
Value w6727(const Call& c) { (void)c;   Box* n3_49637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_49640 = c[0]; 
return ({ const Value t94427 = p2_49640; ({ const Value t94428[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t94429 = listed({TX(4381), TX(4417), TX(4904), TX(1941), TX(4447)}); element(t94429, Jmod(num(n3_49637->v), 5.0)); }), Value(0.0)}; invoke(t94427, NM(61), SITE(60722), t94428, uint32_t(6)); }); });
}
// at 184438
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49676 = num(c.fn->held_()[0]); const Value G22_49671 = c.fn->held_()[1]; const double tall2_49673 = num(c.fn->held_()[2]); const Value a2_49672 = c.fn->held_()[3]; const double A3_49675 = num(c.fn->held_()[4]); const Value table11_49677 = c.fn->held_()[5]; const Value P15_49670 = c.fn->held_()[6]; const Value d_49669 = c.fn->held_()[7];  Value t_49680 = c[0]; 
Value pour_49681 = ({ const Value t94459[] = {t_49680, Value((B14_49676 + 0.4)), Value((B14_49676 + 3.4))}; call(G.on12_6362, undefined, t94459, uint32_t(3)); }); bool late3_49682 = less(t_49680, Value((B14_49676 + 3.6)), 1); Value m3_49683 = made(SHAPE(184), {TX(1074), TX(4164)});
Value men_49684 = listed({made(SHAPE(1167), {TX(4643), Value((num(get(G22_49671, NM(186), SITE(60750))) - 0.3)), Value(1.0), ((Jmod(num(t_49680), 6.0) < 3.0) ? TX(1428) : TX(500)), t_49680, Value(tall2_49673)}), ({ Obj* t94460 = object(7); t94460->put(NM(425), TX(3159)); t94460->put(NM(7), add(get(G22_49671, NM(186), SITE(60751)), Value(0.6))); t94460->put(NM(370), Value(1.0)); t94460->put(NM(361), ((less(t_49680, Value(2.1), 1) && less(t_49680, Value(4.6), 0)) ? TX(497) : (late3_49682 ? TX(1121) : TX(1396)))); t94460->put(NM(174), t_49680); t94460->put(NM(493), Value(tall2_49673)); copyInto(t94460, (late3_49682 ? m3_49683 : Value(0.0))); Value{t94460}; }), ({ Obj* t94461 = object(6); t94461->put(NM(425), TX(3153)); t94461->put(NM(7), Value((num(a2_49672) - 0.02))); t94461->put(NM(370), Value(1.0)); t94461->put(NM(361), (late3_49682 ? TX(1121) : (less(t_49680, Value(A3_49675), 0) ? TX(1236) : TX(1209)))); t94461->put(NM(174), t_49680); copyInto(t94461, (late3_49682 ? m3_49683 : Value(0.0))); Value{t94461}; }), ({ Obj* t94462 = object(7); t94462->put(NM(425), TX(3157)); t94462->put(NM(7), add(a2_49672, Value(0.5))); t94462->put(NM(370), Value(1.0)); t94462->put(NM(361), (less(t_49680, Value(2.0), 0) ? TX(497) : (late3_49682 ? TX(1121) : TX(1396)))); t94462->put(NM(174), t_49680); t94462->put(NM(493), Value(1.0)); copyInto(t94462, (late3_49682 ? m3_49683 : Value(0.0))); Value{t94462}; }), made(SHAPE(1077), {TX(3158), add(a2_49672, Value(1.55)), Value((-1.0)), TX(500), t_49680})});
Value o_49685 = ({ const Value t94463 = men_49684; ({ const Value t94464[] = {Value((-1.0))}; invoke(t94463, NM(81), SITE(60752), t94464, uint32_t(1)); }); });
if (truthy(pour_49681)) {
(void)f6104(o_49685, add(table11_49677, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49682) {
(void)f6104(o_49685, add(table11_49677, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94465 = object(4); t94465->put(NM(1137), made(SHAPE(986), {Value(true)})); copyInto(t94465, (truthy(({ const Value t94466[] = {t_49680, Value(A3_49675), Value(B14_49676)}; call(G.on12_6362, undefined, t94466, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {men_49684}))); t94465->put(NM(76), made(SHAPE(1185), {Value(1.0), Value(1.0)})); t94465->put(NM(149), (truthy(({ const Value t94467[] = {t_49680, Value(A3_49675), Value(B14_49676)}; call(G.on12_6362, undefined, t94467, uint32_t(3)); })) ? listed({Value(function(w6739, "", 1, {P15_49670, d_49669, t_49680, Value(A3_49675)}, 2))}) : listed({Value(function(w6740, "", 1, {P15_49670, t_49680}, 2)), Value(function(w6742, "", 1, {table11_49677, t_49680, Value(B14_49676), d_49669, pour_49681, Value(late3_49682)}, 2))}))); Value{t94465}; });
}
// function 184724
Value w6757(const Call& c) { (void)c;   const Value f3_49737 = c.fn->held_()[0];  Value c3_49740 = c[0]; 
return Value(({ Value t94607 = get(c3_49740, NM(495), SITE(60886)); equal(t94607, get(get(f3_49737, NM(550), SITE(60887)), NM(495), SITE(60888))); }));
}
// head5 188704
Value f6765(Value p_49794, Value f3_49795, Value o_49796) { Globals& G = *now_; 
Value t_49797 = ({ const Value t94736 = get(o_49796, NM(174), SITE(60972)); truthy(t94736) ? t94736 : Value(0.0); }); Value L5_49798 = ({ const Value t94737 = get(f3_49795, NM(49), SITE(60973)); truthy(t94737) ? t94737 : TX(4935); }); Value q2_49799 = get(f3_49795, NM(1236), SITE(60974)); bool shut3_49800 = (equal(get(o_49796, NM(287), SITE(60975)), TX(4936)) || (!equal(get(o_49796, NM(287), SITE(60976)), TX(4834)) && (Jmod(num(add(t_49797, Value((num(get(f3_49795, NM(166), SITE(60977))) * 9.0)))), 4.7) < 0.13))); double talk3_49801 = (truthy(get(o_49796, NM(2502), SITE(60978))) ? (0.5 + ({ double t94740 = (0.5 * num(({ const Value t94738[] = {Value((num(t_49797) * 11.0))}; call(G.sin11_6556, undefined, t94738, uint32_t(1)); }))); (t94740 * num(({ const Value t94739[] = {Value(((num(t_49797) * 3.7) + 1.0))}; call(G.sin11_6556, undefined, t94739, uint32_t(1)); }))); })) : 0.0); double w_49802 = 0.013;
if (equal(get(f3_49795, NM(283), SITE(60979)), TX(4937))) {
{
double v_49809 = ({ double t94745 = (0.03 * num(({ const Value t94741[] = {Value((num(t_49797) * 1.3))}; call(G.sin11_6556, undefined, t94741, uint32_t(1)); }))); (t94745 + ({ double t94744 = (num(({ const Value t94742 = get(o_49796, NM(578), SITE(60980)); truthy(t94742) ? t94742 : Value(0.0); })) * 0.1); (t94744 * (1.0 + (0.4 * num(({ const Value t94743[] = {Value((num(t_49797) * 2.1))}; call(G.sin11_6556, undefined, t94743, uint32_t(1)); }))))); })); });
(void)({ const Value t94746 = p_49794; ({ const Value t94747[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_49809)), Value((-0.12))}), listed({Value(((-0.6) - (v_49809 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_49809 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_49809 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_49809)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_49795, NM(178), SITE(60981)), Value(1.0), Value(w_49802)}; invoke(t94746, NM(124), SITE(60982), t94747, uint32_t(4)); }); });
(void)({ const Value t94748 = p_49794; ({ const Value t94749[] = {listed({listed({Value(((-0.45) - (v_49809 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_49809 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_49809 * 2.2))), Value((-0.7))})}), get(f3_49795, NM(1268), SITE(60983)), Value(0.022)}; invoke(t94748, NM(117), SITE(60984), t94749, uint32_t(3)); }); });
}
}
if (equal(get(f3_49795, NM(283), SITE(60985)), TX(508))) {
{
(void)({ const Value t94750 = p_49794; ({ const Value t94751[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_49795, NM(178), SITE(60986)), Value(1.0), Value(w_49802)}; invoke(t94750, NM(171), SITE(60987), t94751, uint32_t(6)); }); });
(void)({ const Value t94752 = p_49794; ({ const Value t94753[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_49795, NM(1268), SITE(60988)), Value(0.02)}; invoke(t94752, NM(275), SITE(60989), t94753, uint32_t(7)); }); });
}
}
(void)({ const Value t94754 = p_49794; ({ const Value t94755[] = {(truthy(get(f3_49795, NM(211), SITE(60990))) ? G.SOFT10_6564 : ({ const Value t94756[] = {f3_49795}; call(G.FACE4_6563, undefined, t94756, uint32_t(1)); })), get(f3_49795, NM(284), SITE(60991)), Value(1.0), Value(w_49802)}; invoke(t94754, NM(550), SITE(60992), t94755, uint32_t(4)); }); });
(void)({ const Value t94757 = p_49794; ({ const Value t94758[] = {(truthy(get(f3_49795, NM(211), SITE(60993))) ? TX(4938) : TX(4939)), TX(4940), Value(0.0)}; invoke(t94757, NM(550), SITE(60994), t94758, uint32_t(3)); }); });
(void)({ const Value t94759 = p_49794; ({ const Value t94760[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4941), Value(0.0)}; invoke(t94759, NM(549), SITE(60995), t94760, uint32_t(6)); }); });
double wide4_49803 = (equal(get(o_49796, NM(287), SITE(60996)), TX(4834)) ? 0.012 : 0.0); bool down5_49804 = equal(get(o_49796, NM(287), SITE(60997)), TX(3001));
if (shut3_49800) {
(void)({ const Value t94761[] = {p_49794, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_49798, TX(4942)}), Value(0.016)}; call(G.curve7_6561, undefined, t94761, uint32_t(9)); });
} else {
{
(void)({ const Value t94762 = p_49794; ({ const Value t94763[] = {TX(4943), TX(4944), Value(0.0)}; invoke(t94762, NM(550), SITE(60998), t94763, uint32_t(3)); }); });
(void)({ const Value t94764 = p_49794; ({ const Value t94765[] = {Value((down5_49804 ? 0.292 : 0.3)), Value((down5_49804 ? 0.038 : 0.053)), Value(0.023), TX(4945), Value(0.0)}; invoke(t94764, NM(171), SITE(60999), t94765, uint32_t(5)); }); });
(void)({ const Value t94766[] = {p_49794, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_49803) - (0.02 * num(q2_49799))) - (down5_49804 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_49798, TX(4942)}), Value(0.017)}; call(G.curve7_6561, undefined, t94766, uint32_t(9)); });
(void)({ const Value t94767[] = {p_49794, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_49798, TX(4946)}), Value(0.008)}; call(G.curve7_6561, undefined, t94767, uint32_t(9)); });
}
}
if (truthy(get(f3_49795, NM(211), SITE(61000)))) {
{
(void)({ const Value t94768 = p_49794; ({ const Value t94769[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_49798, TX(4942)}), Value(0.012)}; invoke(t94768, NM(117), SITE(61001), t94769, uint32_t(3)); }); });
(void)({ const Value t94770 = p_49794; ({ const Value t94771[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_49798, TX(4942)}), Value(0.01)}; invoke(t94770, NM(117), SITE(61002), t94771, uint32_t(3)); }); });
(void)({ const Value t94772[] = {p_49794, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_49798, TX(4946)}), Value(0.007)}; call(G.curve7_6561, undefined, t94772, uint32_t(9)); });
}
}
double br_49805 = (num(({ const Value t94773 = get(o_49796, NM(1959), SITE(61003)); truthy(t94773) ? t94773 : Value(0.0); })) * 0.03);
(void)({ const Value t94774 = p_49794; ({ const Value t94775[] = {listed({listed({Value(0.185), Value((0.128 - (br_49805 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_49795, NM(211), SITE(61004))) ? 0.172 : 0.162) + br_49805))}), listed({Value(0.35), Value((0.135 + (br_49805 * 1.4)))})}), (truthy(({ const Value t94776 = get(f3_49795, NM(440), SITE(61008)); truthy(t94776) ? t94776 : Value(equal(get(f3_49795, NM(283), SITE(61009)), TX(4950))); })) ? get(f3_49795, NM(178), SITE(61005)) : (less(get(f3_49795, NM(1236), SITE(61007)), Value(0.6), 1) ? TX(4947) : (less(get(f3_49795, NM(1236), SITE(61006)), Value(0.4), 1) ? TX(4948) : TX(4949)))), Value((truthy(get(f3_49795, NM(116), SITE(61010))) ? 0.02 : 0.034))}; invoke(t94774, NM(117), SITE(61011), t94775, uint32_t(3)); }); });
if (truthy(get(f3_49795, NM(211), SITE(61012)))) {
{
(void)({ const Value t94777 = p_49794; ({ const Value t94778[] = {TX(4951), TX(4952), Value(0.0)}; invoke(t94777, NM(550), SITE(61013), t94778, uint32_t(3)); }); });
(void)({ const Value t94779 = p_49794; ({ const Value t94780[] = {TX(4953), TX(4954), Value(0.0)}; invoke(t94779, NM(550), SITE(61014), t94780, uint32_t(3)); }); });
}
}
double m3_49806 = (0.02 * talk3_49801); double sm_49807 = (equal(get(o_49796, NM(1028), SITE(61016)), TX(4956)) ? 0.03 : (equal(get(o_49796, NM(1028), SITE(61015)), TX(4955)) ? (-0.02) : 0.0)); double X_49808 = (truthy(get(f3_49795, NM(116), SITE(61017))) ? 0.37 : 0.39);
if ((talk3_49801 > 0.15)) {
(void)({ const Value t94781 = p_49794; ({ const Value t94782[] = {listed({listed({Value((X_49808 + 0.02)), Value((-0.25))}), listed({Value((X_49808 - 0.07)), Value(((-0.262) + sm_49807))}), listed({Value((X_49808 + 0.01)), Value(((-0.275) - (m3_49806 * 1.6)))})}), TX(4957), Value(0.0)}; invoke(t94781, NM(124), SITE(61018), t94782, uint32_t(3)); }); });
}
(void)({ const Value t94783[] = {p_49794, Value((X_49808 + 0.012)), Value((-0.262)), Value((X_49808 - 0.05)), Value(((-0.268) - (sm_49807 * 0.4))), Value((X_49808 - 0.1)), Value(((-0.262) + sm_49807)), glue({L5_49798, TX(4958)}), Value(0.013)}; call(G.curve7_6561, undefined, t94783, uint32_t(9)); });
(void)({ const Value t94784[] = {p_49794, Value((X_49808 + 0.035)), Value((-0.166)), Value((X_49808 + 0.0)), Value((-0.15)), Value((X_49808 + 0.012)), Value((-0.12)), glue({L5_49798, TX(4959)}), Value(0.01)}; call(G.curve7_6561, undefined, t94784, uint32_t(9)); });
if (less(q2_49799, Value(0.3), 1)) {
{
double a2_49810 = (Jmin(1.0, num(q2_49799)) * 0.62);
for (Walk t94785(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t94785.next();) { const Value t94786 = listOf(t94785.now()); Value u_49811 = element(t94786, 0.0); Value v_49812 = element(t94786, 1.0);
(void)({ const Value t94787[] = {p_49794, Value(0.19), Value((0.05 + (num(v_49812) * 0.2))), Value(0.15), add(u_49811, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_49799))))), add(u_49811, Value((num(v_49812) * 0.4))), glue({L5_49798, Value((a2_49810 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6561, undefined, t94787, uint32_t(9)); });
}
(void)({ const Value t94788[] = {p_49794, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_49798, Value((a2_49810 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6561, undefined, t94788, uint32_t(9)); });
(void)({ const Value t94789[] = {p_49794, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_49798, Value(a2_49810), TX(22)}), Value(0.012)}; call(G.curve7_6561, undefined, t94789, uint32_t(9)); });
if (!truthy(get(f3_49795, NM(440), SITE(61019)))) {
for (Walk t94790(listed({Value(0.24), Value(0.3)})); t94790.next();) { Value v_49813 = t94790.now();
(void)({ const Value t94791[] = {p_49794, Value(0.2), v_49813, Value(0.29), add(v_49813, Value(0.02)), Value(0.36), Value((num(v_49813) - 0.015)), glue({L5_49798, Value((a2_49810 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6561, undefined, t94791, uint32_t(9)); });
}
}
(void)({ const Value t94792[] = {p_49794, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_49798, Value((a2_49810 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6561, undefined, t94792, uint32_t(9)); });
}
}
if (less(q2_49799, Value(0.65), 1)) {
{
(void)({ const Value t94793[] = {p_49794, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_49798, TX(4946)}), Value(0.011)}; call(G.curve7_6561, undefined, t94793, uint32_t(9)); });
(void)({ const Value t94794[] = {p_49794, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_49798, TX(4946)}), Value(0.01)}; call(G.curve7_6561, undefined, t94794, uint32_t(9)); });
for (Walk t94795(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t94795.next();) { const Value t94796 = listOf(t94795.now()); Value u_49814 = element(t94796, 0.0); Value v_49815 = element(t94796, 1.0);
(void)({ const Value t94797 = p_49794; ({ const Value t94798[] = {u_49814, v_49815, Value(0.014), Value(0.01), TX(4960), Value(0.0)}; invoke(t94797, NM(549), SITE(61020), t94798, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_49795, NM(2503), SITE(61021)))) {
{ double i_49816 = 0.0;
for (; (i_49816 < 26.0); (i_49816 = (i_49816 + 1.0))) {
(void)({ const Value t94800 = p_49794; ({ const Value t94801[] = {Value((0.06 + ((Jmod((i_49816 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_49816 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4961), Value(0.0)}; invoke(t94800, NM(61), SITE(61022), t94801, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_49795, NM(506), SITE(61023)))) {
{
(void)({ const Value t94802 = p_49794; ({ const Value t94803[] = {TX(4962), get(f3_49795, NM(178), SITE(61024)), Value(0.0)}; invoke(t94802, NM(550), SITE(61025), t94803, uint32_t(3)); }); });
(void)({ const Value t94804 = p_49794; ({ const Value t94805[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4963), Value(0.012)}; invoke(t94804, NM(117), SITE(61026), t94805, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49795, NM(901), SITE(61027)))) {
(void)({ const Value t94806 = p_49794; ({ const Value t94807[] = {TX(4964), get(f3_49795, NM(901), SITE(61028)), TX(4965), Value(0.008)}; invoke(t94806, NM(550), SITE(61029), t94807, uint32_t(4)); }); });
}
if (((!equal(get(f3_49795, NM(283), SITE(61030)), TX(507)) && !equal(get(f3_49795, NM(283), SITE(61031)), TX(4966))) && !equal(get(f3_49795, NM(283), SITE(61032)), TX(2594)))) {
{
(void)({ const Value t94808 = p_49794; ({ const Value t94809[] = {TX(4967), get(f3_49795, NM(284), SITE(61033)), glue({L5_49798, TX(4968)}), Value(0.011)}; invoke(t94808, NM(550), SITE(61034), t94809, uint32_t(4)); }); });
(void)({ const Value t94810[] = {p_49794, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_49798, TX(4969)}), Value(0.01)}; call(G.curve7_6561, undefined, t94810, uint32_t(9)); });
}
}
if (truthy(({ Value t94811 = G.HAIR5_6565; element(t94811, get(f3_49795, NM(283), SITE(61035))); }))) {
{
(void)({ const Value t94812 = p_49794; ({ const Value t94813[] = {({ Value t94814 = G.HAIR5_6565; element(t94814, get(f3_49795, NM(283), SITE(61036))); }), get(f3_49795, NM(178), SITE(61037)), Value(1.0), Value(w_49802)}; invoke(t94812, NM(550), SITE(61038), t94813, uint32_t(4)); }); });
Value g_49817 = get(f3_49795, NM(1268), SITE(61039));
if (truthy(g_49817)) {
for (Walk t94815(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t94815.next();) { const Value t94816 = listOf(t94815.now()); Value a2_49818 = element(t94816, 0.0); Value b_49819 = element(t94816, 1.0); Value c2_49820 = element(t94816, 2.0); Value d_49821 = element(t94816, 3.0); Value u_49822 = element(t94816, 4.0); Value v_49823 = element(t94816, 5.0);
(void)({ const Value t94817[] = {p_49794, a2_49818, b_49819, c2_49820, d_49821, u_49822, v_49823, g_49817, Value(0.02)}; call(G.curve7_6561, undefined, t94817, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_49795, NM(283), SITE(61040)), TX(4950))) {
(void)({ const Value t94818 = p_49794; ({ const Value t94819[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4970), Value(0.012)}; invoke(t94818, NM(117), SITE(61041), t94819, uint32_t(3)); }); });
}
if (truthy(get(f3_49795, NM(440), SITE(61042)))) {
{
(void)({ const Value t94820 = p_49794; ({ const Value t94821[] = {TX(4971), get(f3_49795, NM(440), SITE(61043)), Value(1.0), Value(w_49802)}; invoke(t94820, NM(550), SITE(61044), t94821, uint32_t(4)); }); });
(void)({ const Value t94822 = p_49794; ({ const Value t94823[] = {TX(4972), get(f3_49795, NM(440), SITE(61045)), Value(1.0), Value(w_49802)}; invoke(t94822, NM(550), SITE(61046), t94823, uint32_t(4)); }); });
(void)({ const Value t94824[] = {p_49794, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4973), Value(0.014)}; call(G.curve7_6561, undefined, t94824, uint32_t(9)); });
}
}
if (equal(get(f3_49795, NM(283), SITE(61047)), TX(4966))) {
{
(void)({ const Value t94825 = p_49794; ({ const Value t94826[] = {TX(4974), get(f3_49795, NM(1223), SITE(61048)), Value(1.0), Value(w_49802)}; invoke(t94825, NM(550), SITE(61049), t94826, uint32_t(4)); }); });
(void)({ const Value t94827 = p_49794; ({ const Value t94828[] = {TX(4975), get(f3_49795, NM(65), SITE(61050)), Value(0.0)}; invoke(t94827, NM(550), SITE(61051), t94828, uint32_t(3)); }); });
}
}
if (equal(get(f3_49795, NM(283), SITE(61052)), TX(2594))) {
{
(void)({ const Value t94829 = p_49794; ({ const Value t94830[] = {TX(4976), get(f3_49795, NM(1223), SITE(61053)), Value(1.0), Value(w_49802)}; invoke(t94829, NM(550), SITE(61054), t94830, uint32_t(4)); }); });
(void)({ const Value t94831[] = {p_49794, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4977), Value(0.024)}; call(G.curve7_6561, undefined, t94831, uint32_t(9)); });
(void)({ const Value t94832 = p_49794; ({ const Value t94833[] = {TX(4978), get(f3_49795, NM(178), SITE(61055)), Value(0.0)}; invoke(t94832, NM(550), SITE(61056), t94833, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49795, NM(211), SITE(61057)))) {
{
(void)({ const Value t94834 = p_49794; ({ const Value t94835[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4979), Value(0.008)}; invoke(t94834, NM(117), SITE(61058), t94835, uint32_t(3)); }); });
(void)({ const Value t94836 = p_49794; ({ const Value t94837[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4540), Value(1.0), Value(0.006)}; invoke(t94836, NM(171), SITE(61059), t94837, uint32_t(6)); }); });
}
}
if (truthy(get(f3_49795, NM(1107), SITE(61060)))) {
(void)({ const Value t94838 = p_49794; ({ const Value t94839[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4977), Value(1.0), Value(0.008)}; invoke(t94838, NM(171), SITE(61061), t94839, uint32_t(6)); }); });
}
if (truthy(get(f3_49795, NM(2504), SITE(61062)))) {
{
(void)({ const Value t94840 = p_49794; ({ const Value t94841[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6562, TX(4980), Value(0.016)}; invoke(t94840, NM(171), SITE(61063), t94841, uint32_t(6)); }); });
(void)({ const Value t94842 = p_49794; ({ const Value t94843[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4980), Value(0.014)}; invoke(t94842, NM(117), SITE(61064), t94843, uint32_t(3)); }); });
(void)({ const Value t94844 = p_49794; ({ const Value t94845[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4980), Value(0.014)}; invoke(t94844, NM(117), SITE(61065), t94845, uint32_t(3)); }); });
(void)({ const Value t94846 = p_49794; ({ const Value t94847[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4807), Value(0.014)}; invoke(t94846, NM(117), SITE(61066), t94847, uint32_t(3)); }); });
}
}
if (truthy(get(o_49796, NM(754), SITE(61067)))) {
{ double i_49824 = 0.0;
for (; (i_49824 < 4.0); (i_49824 = (i_49824 + 1.0))) {
{
double u_49825 = Jmod(({ double t94849 = (num(t_49797) * 0.5); (t94849 + (i_49824 * 0.27)); }), 1.0);
(void)({ const Value t94850 = p_49794; ({ const Value t94851[] = {Value((0.24 + (0.05 * i_49824))), Value((0.3 - (0.8 * u_49825))), Value(0.008), Value(0.018), TX(4981), Value(0.0)}; invoke(t94850, NM(549), SITE(61068), t94851, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_49796, NM(2505), SITE(61069)))) {
{
Value u_49826 = ({ const Value t94852[] = {Value(((num(t_49797) - 0.6) / 5.0))}; call(G.clamp8_2398, undefined, t94852, uint32_t(1)); });
(void)({ const Value t94853 = p_49794; ({ const Value t94854[] = {Value((0.27 - (0.01 * num(u_49826)))), Value((0.0 - (0.3 * num(u_49826)))), Value(0.011), Value(0.018), TX(4982), Value(0.0)}; invoke(t94853, NM(549), SITE(61070), t94854, uint32_t(6)); }); });
}
}
return undefined;
}
// ask 197541
Value w6913(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97491 = G.tilt_6981; invoke(t97491, NM(2648), SITE(63909), nullptr, uint32_t(0)); });
return ({ const Value t97492 = G.tilt_6981; ({ const Value t97493[] = {Value(true)}; invoke(t97492, NM(76), SITE(63910), t97493, uint32_t(1)); }); });
}
// function 324
Value w6966(const Call& c) { (void)c;   const Value F6_50429 = c.fn->held_()[0]; const Value k_50430 = c.fn->held_()[1];  Value e_50431 = c[0]; 
Value o_50432 = ({ Value t97814; t97814 = ({ const Value t97815 = get(F6_50429, NM(2414), SITE(64219)); if (t97815.none()) goto L97813; get(t97815, NM(484), SITE(64220)); }); L97813: t97814; });
if (!truthy(o_50432)) {
return undefined;
}
(void)({ const Value t97816 = Value(function(w6967, "", 1, {F6_50429}, 2)); set(o_50432, NM(2564), t97816, SITE(64221)); t97816; });
(void)({ const Value t97817 = get(e_50431, NM(2672), SITE(64222)); set(o_50432, NM(2673), t97817, SITE(64223)); t97817; });
(void)({ const Value t97818 = o_50432; ({ const Value t97819[] = {({ const Value t97820[] = {k_50430, made(SHAPE(1258), {Value(false), Value(true), get(e_50431, NM(2563), SITE(64224)), get(e_50431, NM(2675), SITE(64225)), get(e_50431, NM(2676), SITE(64226)), get(e_50431, NM(2558), SITE(64227)), get(e_50431, NM(2559), SITE(64228)), get(e_50431, NM(2677), SITE(64229)), get(e_50431, NM(2678), SITE(64230))})}; construct((truthy(({ const Value t97821 = k_50430; ({ const Value t97822[] = {TX(5380)}; invoke(t97821, NM(201), SITE(64233), t97822, uint32_t(1)); }); })) ? global(NM(2679), SITE(64231)) : global(NM(2680), SITE(64232))), t97820, uint32_t(2)); })}; invoke(t97818, NM(2607), SITE(64234), t97819, uint32_t(1)); }); });
(void)({ const double t97823 = 0.0; set(o_50432, NM(2673), Value(t97823), SITE(64235)); t97823; });
return undefined;
}
// classics 1491
Value w7146(const Call& c) { (void)c;     const Value t99457 = c[0]; needObject(t99457); Value clk2_51168 = get(t99457, NM(2705), SITE(65741)); Value mix40_51169 = get(t99457, NM(829), SITE(65742)); Value clamp64_51170 = get(t99457, NM(1602), SITE(65743)); Value oilP2_51171 = get(t99457, NM(2694), SITE(65744)); Value oilT2_51172 = get(t99457, NM(2532), SITE(65745)); Value water5_51173 = get(t99457, NM(1592), SITE(65746)); Value fuel2_51174 = get(t99457, NM(710), SITE(65747)); Value press3_51175 = get(t99457, NM(2340), SITE(65748)); Value volt2_51176 = get(t99457, NM(2706), SITE(65749)); Value num22_51177 = get(t99457, NM(2707), SITE(65750)); Value TAU90_51178 = get(t99457, NM(2708), SITE(65751)); Value U2_51179 = get(t99457, NM(1071), SITE(65752)); Value bodyOf3_51180 = get(t99457, NM(2129), SITE(65753)); 
Value DIN3_51181 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51182 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51183 = made(SHAPE(1269), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51184 = ({ Obj* t99458 = object(2); copyInto(t99458, SANS3_51182); t99458->put(NM(2709), Value(0.14)); Value{t99458}; }); Value ITAL_51185 = made(SHAPE(1269), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51186 = made(SHAPE(1270), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE16_51187 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51188 = made(SHAPE(1271), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51190 = made(SHAPE(1272), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51193 = TX(5477); double PI42_51194 = (M_PI / 4.0);

Value figured_51198 = Value(function(w7153, "figured", 6, {SANS3_51182, clk2_51168, mix40_51169, U2_51179}, 2));

return listed({made(SHAPE(1273), {Value(1.5), TX(3559), TX(5478), made(SHAPE(1274), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7161, "back", 3, {DIN3_51181, U2_51179, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7162, "live", 4, {fuel2_51174, oilP2_51171, water5_51173, num22_51177, clk2_51168, SOFT11_51186, TOP17_51190, bodyOf3_51180, clamp64_51170, U2_51179}, 0))}), made(SHAPE(1275), {Value(1.56), TX(3559), TX(5479), Value(function(w7164, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7165, "bend", 1, {}, 2))}), Value(function(w7166, "back", 3, {LEAN4_51184}, 0)), Value(function(w7167, "live", 4, {clamp64_51170, press3_51175, U2_51179, oilT2_51172, oilP2_51171, water5_51173}, 0))}), made(SHAPE(1277), {Value(1.62), TX(3559), TX(5478), made(SHAPE(1274), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5480), Value(function(w7170, "back", 3, {DIN3_51181, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7171, "live", 4, {fuel2_51174, water5_51173, DIN3_51181, num22_51177, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180, clamp64_51170}, 0))}), made(SHAPE(1278), {Value(1.46), TX(3559), TX(5481), TX(5478), Value(function(w7172, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7173, "back", 2, {ITAL_51185}, 0)), Value(function(w7175, "live", 4, {oilT2_51172, water5_51173, fuel2_51174, oilP2_51171, volt2_51176, ITAL_51185}, 0))}), made(SHAPE(1273), {Value(1.5), TX(3559), TX(5479), made(SHAPE(1274), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7177, "back", 3, {TALL10_51183, U2_51179, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7179, "live", 4, {press3_51175, oilP2_51171, water5_51173, fuel2_51174, clamp64_51170, TALL10_51183, num22_51177, clk2_51168, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1279), {Value(1.66), TX(3559), TX(5478), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7181, "back", 3, {ITAL_51185}, 0)), Value(function(w7183, "live", 4, {water5_51173, oilP2_51171, fuel2_51174, oilT2_51172, volt2_51176, num22_51177, ITAL_51185}, 0))}), made(SHAPE(1280), {Value(1.44), TX(3559), TX(5478), Value(1000.0), made(SHAPE(1274), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7185, "back", 2, {SOFT11_51186, clk2_51168}, 0)), Value(function(w7186, "live", 4, {fuel2_51174, clk2_51168, clamp64_51170, volt2_51176, SOFT11_51186}, 0))}), made(SHAPE(1281), {Value(1.62), TX(3559), TX(5482), made(SHAPE(1274), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7187, "back", 3, {DIN3_51181, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7188, "live", 4, {fuel2_51174, water5_51173, clk2_51168, clamp64_51170, num22_51177, DIN3_51181, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1282), {Value(1.62), TX(3559), TX(5479), made(SHAPE(1274), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5483)}), listed({Value(0.0), TX(5484)}), listed({Value(62.0), TX(5485)})}), Value(function(w7189, "back", 3, {SANS3_51182, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7191, "live", 4, {clk2_51168, clamp64_51170, water5_51173, fuel2_51174, oilP2_51171, oilT2_51172, volt2_51176, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3559), TX(3354), Value(function(w7193, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7194, "back", 3, {TAU90_51178}, 0)), Value(function(w7195, "live", 4, {U2_51179, oilT2_51172, water5_51173, fuel2_51174, clamp64_51170, num22_51177}, 0))}), made(SHAPE(1283), {Value(1.56), TX(3559), TX(5479), Value(1000.0), made(SHAPE(1274), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5486), Value(function(w7197, "back", 3, {SANS3_51182, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7198, "live", 4, {clk2_51168, clamp64_51170, fuel2_51174, water5_51173, oilP2_51171, volt2_51176, U2_51179, num22_51177, SANS3_51182, TOP17_51190, bodyOf3_51180}, 0))}), made(SHAPE(1284), {Value(1.6), TX(3559), TX(5478), Value(1000.0), made(SHAPE(1274), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7199, "back", 3, {LEAN4_51184, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7201, "live", 4, {clk2_51168, clamp64_51170, water5_51173, fuel2_51174, LEAN4_51184, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1285), {Value(1.96), TX(3559), TX(5478), Value(function(w7202, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5487)}), listed({Value(154.0), Value((-44.0)), TX(5488)}), listed({Value(110.0), Value(22.0), TX(4145)}), listed({Value(154.0), Value(22.0), TX(5489)})}), Value(function(w7203, "back", 3, {TALL10_51183, TAU90_51178, U2_51179, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7204, "live", 4, {fuel2_51174, water5_51173, oilP2_51171, clamp64_51170, TAU90_51178, clk2_51168, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3559), TX(5479), Value(100.0), Value(function(w7206, "max", 1, {}, 2)), made(SHAPE(1274), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5487)}), listed({Value(139.0), Value((-6.0)), TX(5490)}), listed({Value(139.0), Value(44.0), TX(4145)})}), Value(function(w7207, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7210, "live", 4, {fuel2_51174, water5_51173, oilP2_51171, clk2_51168, clamp64_51170, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1287), {Value(1.5), TX(3559), TX(5478), Value(function(w7212, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1274), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5491)}), listed({Value((-62.0)), Value(72.0), TX(4145)}), listed({Value(62.0), Value(72.0), TX(5487)}), listed({Value(116.0), Value(72.0), TX(5492)})}), Value(function(w7213, "back", 3, {DIN3_51181, U2_51179, TAU90_51178, TOP17_51190, bodyOf3_51180, figured_51198, LEAN0_51188}, 0)), Value(function(w7214, "live", 4, {water5_51173, oilP2_51171, fuel2_51174, TAU90_51178, clk2_51168, SOFT11_51186, TOP17_51190, bodyOf3_51180, clamp64_51170, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3559), TX(5482), Value(1000.0), Value(function(w7216, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5488), TX(1387), TX(2089)}), listed({Value(125.0), Value(48.0), TX(5487), TX(2091), TX(1827)})}), Value(function(w7217, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7218, "live", 4, {water5_51173, fuel2_51174, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(2.0), TX(3559), TX(5482), Value(1000.0), Value(function(w7221, "max", 0, {}, 2)), made(SHAPE(1274), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2091), TX(1827), TX(5487)}), listed({Value((-112.0)), Value(4.0), TX(1387), TX(2089), TX(5488)})}), Value(function(w7222, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7223, "live", 4, {fuel2_51174, water5_51173, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1288), {Value(1.46), TX(2161), listed({TX(5493), Value(9.0)}), TX(5482), Value(1000.0), made(SHAPE(1274), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7226, "back", 3, {DIN3_51181, clk2_51168}, 0)), Value(function(w7228, "live", 4, {num22_51177, U2_51179, DIN3_51181, fuel2_51174, water5_51173, clamp64_51170, clk2_51168}, 0))}), made(SHAPE(1289), {Value(1.8), TX(3559), TX(5482), Value(1000.0), Value(function(w7230, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7231, "back", 3, {figured_51198, U2_51179, clk2_51168}, 0)), Value(function(w7233, "live", 4, {water5_51173, fuel2_51174, oilP2_51171, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, U2_51179}, 0))}), made(SHAPE(1290), {Value(1.5), TX(3559), TX(3354), Value(1000.0), Value(function(w7236, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7237, "back", 3, {LEAN4_51184}, 0)), Value(function(w7238, "live", 4, {water5_51173, fuel2_51174, clamp64_51170, LEAN4_51184, num22_51177, U2_51179}, 0))}), made(SHAPE(1290), {Value(1.7), TX(3559), TX(5478), Value(1000.0), Value(function(w7240, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7241, "back", 3, {clk2_51168, SANS3_51182, U2_51179}, 0)), Value(function(w7242, "live", 4, {SANS3_51182, clk2_51168, clamp64_51170}, 0))}), made(SHAPE(1291), {Value(1.68), TX(3559), TX(5482), Value(1000.0), Value(function(w7243, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7244, "back", 3, {figured_51198, U2_51179}, 0)), Value(function(w7245, "live", 4, {fuel2_51174, clamp64_51170, water5_51173, clk2_51168, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3559), TX(5482), Value(1000.0), Value(function(w7247, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7248, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7250, "live", 4, {oilT2_51172, volt2_51176, water5_51173, fuel2_51174, clk2_51168, clamp64_51170, SANS3_51182, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1289), {Value(1.76), TX(3559), TX(5478), Value(1000.0), Value(function(w7252, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7253, "back", 3, {SANS3_51182, figured_51198, U2_51179, clk2_51168}, 0)), Value(function(w7254, "live", 4, {clk2_51168, clamp64_51170, fuel2_51174, SOFT11_51186, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.94), TX(3559), TX(5482), Value(1000.0), Value(function(w7256, "max", 1, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7257, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7258, "live", 4, {water5_51173, fuel2_51174, oilP2_51171, volt2_51176, clk2_51168, clamp64_51170, press3_51175, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1292), {Value(1.82), TX(3559), TX(5478), Value(1000.0), Value(function(w7261, "max", 1, {}, 2)), made(SHAPE(1274), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5494), TX(5495)}), listed({Value((-44.0)), Value(12.0), TX(5496), TX(5491)}), listed({Value((-44.0)), Value(44.0), TX(5497), TX(4145)})}), Value(function(w7262, "back", 3, {U2_51179, clk2_51168, SANS3_51182}, 0)), Value(function(w7264, "live", 4, {water5_51173, clamp64_51170, clk2_51168}, 0))}), made(SHAPE(1290), {Value(1.74), TX(3559), TX(5478), Value(1000.0), Value(function(w7266, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7267, "back", 3, {clk2_51168, SANS3_51182, U2_51179}, 0)), Value(function(w7269, "live", 4, {clk2_51168, clamp64_51170}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3559), TX(5482), Value(100.0), Value(function(w7271, "max", 0, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4145), TX(4346), TX(5498), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5491), TX(4346), TX(5499), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4145), TX(10), TX(5500), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5501), TX(10), TX(4903), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2091), TX(1827), Value(19.0)})}), Value(function(w7272, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7274, "live", 4, {oilT2_51172, water5_51173, oilP2_51171, clamp64_51170, press3_51175, fuel2_51174, clk2_51168, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.98), TX(3559), TX(5482), Value(100.0), Value(function(w7277, "max", 1, {}, 2)), made(SHAPE(1274), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5485), TX(5500), TX(5502), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4145), TX(4346), TX(5498), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5500), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5491), TX(4346), TX(5499), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5487), TX(2091), TX(1827), Value(25.0)})}), Value(function(w7278, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7280, "live", 4, {volt2_51176, oilT2_51172, oilP2_51171, water5_51173, fuel2_51174, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1285), {Value(1.98), TX(3559), TX(5482), Value(function(w7283, "max", 0, {}, 2)), made(SHAPE(1274), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3363), TX(2033)}), listed({Value((-25.6)), Value(51.0), TX(1826), TX(5503)}), listed({Value(0.0), Value(51.0), TX(54), TX(4903)}), listed({Value(25.6), Value(51.0), TX(5490), TX(5499)}), listed({Value(150.0), Value((-23.0)), TX(5504), TX(5500)}), listed({Value(150.0), Value(37.0), TX(5505), TX(5506)})}), Value(function(w7284, "back", 3, {clk2_51168, U2_51179}, 0)), Value(function(w7287, "live", 4, {clamp64_51170, volt2_51176, fuel2_51174, water5_51173, clk2_51168, SANS3_51182, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3559), TX(5482), Value(1000.0), Value(function(w7289, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4145), TX(10), TX(5500)}), listed({Value((-146.0)), Value(40.0), TX(5485), TX(5500), TX(5502)}), listed({Value(146.0), Value((-26.0)), TX(5488), TX(1387), TX(2089)}), listed({Value(146.0), Value(40.0), TX(5487), TX(2091), TX(1827)})}), Value(function(w7290, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7291, "live", 4, {oilP2_51171, volt2_51176, water5_51173, fuel2_51174, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3559), TX(5482), Value(1000.0), Value(function(w7294, "max", 1, {}, 2)), made(SHAPE(1274), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2091), TX(1827)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1387), TX(2089)})}), Value(function(w7295, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7297, "live", 4, {fuel2_51174, water5_51173, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1285), {Value(1.72), TX(3559), TX(5482), Value(function(w7300, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2091), TX(1827)}), listed({Value(138.0), Value(34.0), TX(1387), TX(2089)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5507)})}), Value(function(w7301, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7303, "live", 4, {fuel2_51174, water5_51173, oilP2_51171, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3559), TX(5482), Value(100.0), Value(function(w7306, "max", 1, {}, 2)), made(SHAPE(1274), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7307, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7309, "live", 4, {water5_51173, fuel2_51174, clk2_51168, clamp64_51170, SANS3_51182, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1293), {Value(1.72), TX(3559), TX(5482), Value(100.0), made(SHAPE(1274), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7312, "back", 3, {figured_51198, U2_51179, clk2_51168, TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7314, "live", 4, {oilP2_51171, fuel2_51174, oilT2_51172, water5_51173, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3559), TX(5479), Value(1000.0), Value(function(w7317, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5508), TX(5500), TX(1826)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5509), TX(2917), TX(5510)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2917), TX(10), TX(4145)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1827), TX(2091), TX(5487)})}), Value(function(w7318, "back", 3, {figured_51198, clk2_51168, TOP17_51190, bodyOf3_51180, U2_51179}, 0)), Value(function(w7320, "live", 4, {volt2_51176, water5_51173, oilP2_51171, fuel2_51174, clk2_51168, clamp64_51170, SOFT11_51186, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3559), TX(5482), Value(1000.0), Value(function(w7323, "max", 1, {}, 2)), made(SHAPE(1274), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2091), TX(1827), TX(5487)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1387), TX(2089), TX(5488)})}), Value(function(w7324, "back", 3, {clk2_51168, figured_51198, U2_51179}, 0)), Value(function(w7326, "live", 4, {fuel2_51174, water5_51173, clk2_51168, clamp64_51170, SANS3_51182, SOFT11_51186, U2_51179}, 0))}), made(SHAPE(1280), {Value(1.58), TX(3559), TX(5478), Value(1000.0), made(SHAPE(1274), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7329, "back", 3, {figured_51198, SOFT11_51186, U2_51179, Value(PI42_51194), TOP17_51190, bodyOf3_51180}, 0)), Value(function(w7330, "live", 4, {clamp64_51170, fuel2_51174, W0_51193, SOFT11_51186, clk2_51168, TOP17_51190, bodyOf3_51180, U2_51179}, 0))}), null, made(SHAPE(1290), {Value(1.66), TX(3559), TX(5478), Value(1000.0), Value(function(w7331, "max", 0, {}, 2)), made(SHAPE(1274), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7332, "back", 3, {figured_51198, U2_51179}, 0)), Value(function(w7333, "live", 4, {SANS3_51182, clk2_51168, SOFT11_51186, clamp64_51170, U2_51179}, 0))}), made(SHAPE(1290), {Value(1.34), TX(3559), TX(5478), Value(1000.0), Value(function(w7334, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7335, "back", 3, {}, 0)), Value(function(w7336, "live", 4, {SANS3_51182}, 0))})});
}
// live 1697
Value w7171(const Call& c) { (void)c;   const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value DIN3_51181 = c.fn->held_()[2]; const Value num22_51177 = c.fn->held_()[3]; const Value U2_51179 = c.fn->held_()[4]; const Value clk2_51168 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value clamp64_51170 = c.fn->held_()[8];  Value p_51342 = c[0]; Value S44_51343 = c[1]; Value D11_51344 = c[2]; Value v_51345 = c[3]; 
Value t_51346 = get(v_51345, NM(174), SITE(65924)); Value R6_51347 = TX(5582);
(void)({ const Value t99747 = p_51342; ({ const Value t99748[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99749[] = {t_51346, D11_51344}; call(fuel2_51174, undefined, t99749, uint32_t(2)); }), R6_51347}; invoke(t99747, NM(2737), SITE(65925), t99748, uint32_t(7)); }); });
(void)({ const Value t99750 = p_51342; ({ const Value t99751[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99752[] = {t_51346}; call(water5_51173, undefined, t99752, uint32_t(1)); }), R6_51347}; invoke(t99750, NM(2737), SITE(65926), t99751, uint32_t(7)); }); });
(void)({ const Value t99753 = p_51342; ({ const Value t99754[] = {get(v_51345, NM(38), SITE(65927)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t99755 = v_51345; ({ const Value t99756[] = {TX(5583), TX(5584)}; invoke(t99755, NM(190), SITE(65928), t99756, uint32_t(2)); }); }), ({ Obj* t99757 = object(2); copyInto(t99757, DIN3_51181); t99757->put(NM(1960), Value(20.0)); Value{t99757}; })}; invoke(t99753, NM(2731), SITE(65929), t99754, uint32_t(6)); }); });
(void)({ const Value t99758[] = {p_51342, get(v_51345, NM(1110), SITE(65930)), Value((-90.0)), Value(28.0), Value(19.0), TX(5583), Value(44.0)}; call(num22_51177, undefined, t99758, uint32_t(7)); });
(void)({ const Value t99759 = p_51342; ({ const Value t99760[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5585), ({ const Value t99761 = get(v_51345, NM(220), SITE(65931)); !truthy(t99761) ? t99761 : Value(!truthy(get(t_51346, NM(2531), SITE(65932)))); }), TX(5586)}; invoke(t99759, NM(133), SITE(65933), t99760, uint32_t(6)); }); });
if (truthy(get(v_51345, NM(220), SITE(65934)))) {
(void)({ const Value t99762 = p_51342; ({ const Value t99763[] = {glue({Value(Jround(num(({ const Value t99764 = U2_51179; ({ const Value t99765[] = {TX(5297), ({ const Value t99766 = get(t_51346, NM(2532), SITE(65935)); !t99766.none() ? t99766 : Value(20.0); })}; invoke(t99764, NM(267), SITE(65936), t99765, uint32_t(2)); }); })))), TX(5587)}), Value(77.0), Value(79.0), Value(9.0), TX(5583), made(SHAPE(1301), {Value(1.0), Value(100.0)})}; invoke(t99762, NM(39), SITE(65937), t99763, uint32_t(6)); }); });
}
for (Walk t99767(listed({listed({Value((-90.0)), ({ const Value t99769[] = {Value(((-126.0) + (252.0 * num(f7152(v_51345, f7148(D11_51344, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t99769, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t99770 = p_51342; ({ const Value t99771[] = {S44_51343, get(v_51345, NM(0), SITE(65938))}; invoke(t99770, NM(1502), SITE(65939), t99771, uint32_t(2)); }); })})})); t99767.next();) { const Value t99768 = listOf(t99767.now()); Value x_51348 = element(t99768, 0.0); Value w_51349 = element(t99768, 1.0);
{
(void)({ const Value t99772 = p_51342; ({ const Value t99773[] = {x_51348, Value((-14.0)), w_51349, TX(1389), Value(57.0), Value(3.0), R6_51347, Value(0.0)}; invoke(t99772, NM(1512), SITE(65940), t99773, uint32_t(8)); }); });
(void)({ const Value t99774 = p_51342; ({ const Value t99775[] = {x_51348, Value((-14.0)), Value(10.5), TX(5588)}; invoke(t99774, NM(349), SITE(65941), t99775, uint32_t(4)); }); });
(void)({ const Value t99776 = p_51342; ({ const Value t99777[] = {x_51348, Value((-14.0)), Value(10.5), Value(1.0), TX(5589)}; invoke(t99776, NM(48), SITE(65942), t99777, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2265
Value w7210(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value clk2_51168 = c.fn->held_()[3]; const Value clamp64_51170 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value U2_51179 = c.fn->held_()[8];  Value p_51604 = c[0]; Value S44_51605 = c[1]; Value D11_51606 = c[2]; Value v_51607 = c[3]; 
Value t_51608 = get(v_51607, NM(174), SITE(66395)); Value N8_51609 = TX(5797); Value hub2_51610 = TX(5798);
(void)({ const Value t100568 = listed({({ const Value t100565[] = {t_51608, D11_51606}; call(fuel2_51174, undefined, t100565, uint32_t(2)); }), ({ const Value t100566[] = {t_51608}; call(water5_51173, undefined, t100566, uint32_t(1)); }), ({ const Value t100567[] = {t_51608}; call(oilP2_51171, undefined, t100567, uint32_t(1)); })}); ({ const Value t100569[] = {Value(function(w7211, "", 2, {p_51604, clk2_51168, clamp64_51170, N8_51609, hub2_51610, self}, 2))}; invoke(t100568, NM(21), SITE(66396), t100569, uint32_t(1)); }); });
(void)f7147(p_51604, get(v_51607, NM(1110), SITE(66397)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ Value t100572 = get(v_51607, NM(38), SITE(66398)); f7147(p_51604, t100572, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t100570 = v_51607; ({ const Value t100571[] = {TX(5511), TX(5532)}; invoke(t100570, NM(190), SITE(66399), t100571, uint32_t(2)); }); }), undefined, SOFT11_51186); });
for (Walk t100573(listed({listed({Value((-96.0)), ({ const Value t100575[] = {Value(((-132.0) + (264.0 * num(f7152(v_51607, f7148(D11_51606, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100575, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t100576 = p_51604; ({ const Value t100577[] = {S44_51605, get(v_51607, NM(0), SITE(66400))}; invoke(t100576, NM(1502), SITE(66401), t100577, uint32_t(2)); }); })})})); t100573.next();) { const Value t100574 = listOf(t100573.now()); Value X_51615 = element(t100574, 0.0); Value w_51616 = element(t100574, 1.0);
{
(void)({ const Value t100578 = p_51604; ({ const Value t100579[] = {X_51615, Value((-6.0)), w_51616, TX(5533), Value(52.0), Value(3.8), N8_51609, Value(8.0)}; invoke(t100578, NM(1512), SITE(66402), t100579, uint32_t(8)); }); });
(void)({ const Value t100580 = p_51604; ({ const Value t100581[] = {X_51615, Value((-6.0)), Value(7.4), hub2_51610}; invoke(t100580, NM(349), SITE(66403), t100581, uint32_t(4)); }); });
(void)({ const Value t100582 = p_51604; ({ const Value t100583[] = {X_51615, Value((-6.0)), Value(7.4), Value(1.0), TX(5799)}; invoke(t100582, NM(48), SITE(66404), t100583, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2869
Value w7260(const Call& c) { (void)c;   const Value p_51967 = c.fn->held_()[0];  const Value t101495 = listOf(c[0]); Value c2_51987 = element(t101495, 0.0); Value on14_51988 = element(t101495, 1.0); Value i_51989 = c[1]; 
return ({ const Value t101496 = p_51967; ({ const Value t101497[] = {Value(((-20.0) + (num(i_51989) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_51988) ? c2_51987 : TX(5535))}; invoke(t101496, NM(476), SITE(66942), t101497, uint32_t(6)); }); });
}
// live 3229
Value w7291(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51171 = c.fn->held_()[0]; const Value volt2_51176 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value fuel2_51174 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value clamp64_51170 = c.fn->held_()[5]; const Value SANS3_51182 = c.fn->held_()[6]; const Value SOFT11_51186 = c.fn->held_()[7]; const Value TOP17_51190 = c.fn->held_()[8]; const Value bodyOf3_51180 = c.fn->held_()[9]; const Value U2_51179 = c.fn->held_()[10];  Value p_52212 = c[0]; Value S44_52213 = c[1]; Value D11_52214 = c[2]; Value v_52215 = c[3]; 
Value t_52216 = get(v_52215, NM(174), SITE(67247)); Value N8_52217 = TX(5631); Value hub2_52218 = TX(6042);
(void)({ const Value t102044 = listed({({ const Value t102040[] = {t_52216}; call(oilP2_51171, undefined, t102040, uint32_t(1)); }), ({ const Value t102041[] = {t_52216}; call(volt2_51176, undefined, t102041, uint32_t(1)); }), ({ const Value t102042[] = {t_52216}; call(water5_51173, undefined, t102042, uint32_t(1)); }), ({ const Value t102043[] = {t_52216, D11_52214}; call(fuel2_51174, undefined, t102043, uint32_t(2)); })}); ({ const Value t102045[] = {Value(function(w7292, "", 2, {p_52212, clk2_51168, clamp64_51170, N8_52217, hub2_52218, self}, 2))}; invoke(t102044, NM(21), SITE(67248), t102045, uint32_t(1)); }); });
(void)({ const Value t102051 = listed({listed({TX(5829), ({ const Value t102046 = get(v_52215, NM(220), SITE(67249)); !truthy(t102046) ? t102046 : Value(!truthy(get(t_52216, NM(2531), SITE(67250)))); })}), listed({TX(5829), ({ const Value t102049 = ({ const Value t102047 = get(v_52215, NM(220), SITE(67251)); !truthy(t102047) ? t102047 : get(t_52216, NM(2531), SITE(67252)); }); !truthy(t102049) ? t102049 : Value(less(({ const Value t102048 = get(t_52216, NM(2694), SITE(67253)); truthy(t102048) ? t102048 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t102050 = get(v_52215, NM(220), SITE(67254)); !truthy(t102050) ? t102050 : Value(!!truthy(get(t_52216, NM(2695), SITE(67255)))); })}), listed({TX(5829), Value(!!truthy(get(t_52216, NM(1512), SITE(67256))))})}); ({ const Value t102052[] = {Value(function(w7293, "", 2, {p_52212}, 2))}; invoke(t102051, NM(21), SITE(67257), t102052, uint32_t(1)); }); });
(void)f7147(p_52212, get(v_52215, NM(1110), SITE(67258)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t102053 = p_52212; ({ const Value t102054[] = {get(v_52215, NM(38), SITE(67259)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102055 = v_52215; ({ const Value t102056[] = {TX(6039), TX(5954)}; invoke(t102055, NM(190), SITE(67260), t102056, uint32_t(2)); }); }), ({ Obj* t102057 = object(2); copyInto(t102057, SANS3_51182); t102057->put(NM(1960), Value(16.0)); Value{t102057}; })}; invoke(t102053, NM(2731), SITE(67261), t102054, uint32_t(6)); }); });
for (Walk t102058(listed({listed({Value(58.0), ({ const Value t102060[] = {Value(((-140.0) + (268.0 * num(f7152(v_52215, f7148(D11_52214, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102060, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102061 = p_52212; ({ const Value t102062[] = {S44_52213, get(v_52215, NM(0), SITE(67262))}; invoke(t102061, NM(1502), SITE(67263), t102062, uint32_t(2)); }); })})})); t102058.next();) { const Value t102059 = listOf(t102058.now()); Value X_52226 = element(t102059, 0.0); Value w_52227 = element(t102059, 1.0);
{
(void)({ const Value t102063 = p_52212; ({ const Value t102064[] = {X_52226, Value(6.0), w_52227, TX(5533), Value(52.0), Value(3.2), N8_52217, Value(0.0)}; invoke(t102063, NM(1512), SITE(67264), t102064, uint32_t(8)); }); });
(void)({ const Value t102065 = p_52212; ({ const Value t102066[] = {X_52226, Value(6.0), Value(10.6), hub2_52218}; invoke(t102065, NM(349), SITE(67265), t102066, uint32_t(4)); }); });
(void)({ const Value t102067 = p_52212; ({ const Value t102068[] = {X_52226, Value(6.0), Value(10.6), Value(0.9), TX(5953)}; invoke(t102067, NM(48), SITE(67266), t102068, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3291
Value w7297(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value SANS3_51182 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value U2_51179 = c.fn->held_()[8];  Value p_52248 = c[0]; Value S44_52249 = c[1]; Value D11_52250 = c[2]; Value v_52251 = c[3]; 
Value t_52252 = get(v_52251, NM(174), SITE(67301)); Value N8_52253 = TX(6058); Value hub2_52254 = TX(1913);
(void)({ const Value t102138 = listed({({ const Value t102136[] = {t_52252, D11_52250}; call(fuel2_51174, undefined, t102136, uint32_t(2)); }), ({ const Value t102137[] = {t_52252}; call(water5_51173, undefined, t102137, uint32_t(1)); })}); ({ const Value t102139[] = {Value(function(w7298, "", 2, {p_52248, clk2_51168, clamp64_51170, N8_52253, hub2_52254, self}, 2))}; invoke(t102138, NM(21), SITE(67302), t102139, uint32_t(1)); }); });
(void)({ const Value t102145 = listed({listed({TX(5829), ({ const Value t102140 = get(v_52251, NM(220), SITE(67303)); !truthy(t102140) ? t102140 : Value(!truthy(get(t_52252, NM(2531), SITE(67304)))); })}), listed({TX(5829), ({ const Value t102143 = ({ const Value t102141 = get(v_52251, NM(220), SITE(67305)); !truthy(t102141) ? t102141 : get(t_52252, NM(2531), SITE(67306)); }); !truthy(t102143) ? t102143 : Value(less(({ const Value t102142 = get(t_52252, NM(2694), SITE(67307)); truthy(t102142) ? t102142 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t102144 = get(v_52251, NM(220), SITE(67308)); !truthy(t102144) ? t102144 : Value(!!truthy(get(t_52252, NM(2695), SITE(67309)))); })}), listed({TX(5829), Value(!!truthy(get(t_52252, NM(1512), SITE(67310))))})}); ({ const Value t102146[] = {Value(function(w7299, "", 2, {p_52248}, 2))}; invoke(t102145, NM(21), SITE(67311), t102146, uint32_t(1)); }); });
(void)f7147(p_52248, get(v_52251, NM(1110), SITE(67312)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t102147 = p_52248; ({ const Value t102148[] = {get(v_52251, NM(38), SITE(67313)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102149 = v_52251; ({ const Value t102150[] = {TX(6043), TX(5840)}; invoke(t102149, NM(190), SITE(67314), t102150, uint32_t(2)); }); }), ({ Obj* t102151 = object(2); copyInto(t102151, SANS3_51182); t102151->put(NM(1960), Value(14.0)); Value{t102151}; })}; invoke(t102147, NM(2731), SITE(67315), t102148, uint32_t(6)); }); });
for (Walk t102152(listed({listed({Value((-54.0)), ({ const Value t102154[] = {Value(((-112.0) + (224.0 * num(f7152(v_52251, f7148(D11_52250, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102154, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102155 = p_52248; ({ const Value t102156[] = {S44_52249, get(v_52251, NM(0), SITE(67316))}; invoke(t102155, NM(1502), SITE(67317), t102156, uint32_t(2)); }); })})})); t102152.next();) { const Value t102153 = listOf(t102152.now()); Value X_52263 = element(t102153, 0.0); Value w_52264 = element(t102153, 1.0);
{
(void)({ const Value t102157 = p_52248; ({ const Value t102158[] = {X_52263, Value(12.0), w_52264, TX(5562), Value(48.0), Value(3.0), N8_52253, Value(0.0)}; invoke(t102157, NM(1512), SITE(67318), t102158, uint32_t(8)); }); });
(void)({ const Value t102159 = p_52248; ({ const Value t102160[] = {X_52263, Value(12.0), Value(10.0), hub2_52254}; invoke(t102159, NM(349), SITE(67319), t102160, uint32_t(4)); }); });
(void)({ const Value t102161 = p_52248; ({ const Value t102162[] = {X_52263, Value(12.0), Value(10.0), Value(0.8), TX(6059)}; invoke(t102161, NM(48), SITE(67320), t102162, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3391
Value w7308(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_52299 = c.fn->held_()[1]; const Value W9_52302 = c.fn->held_()[2]; const Value dim15_52304 = c.fn->held_()[3];  const Value t102296 = listOf(c[0]); Value X_52314 = element(t102296, 0.0); Value y_52315 = element(t102296, 1.0); Value i_52316 = c[1]; 
{ double k_52317 = 0.0;
for (; (k_52317 <= 4.0); (k_52317 = (k_52317 + 1.0))) {
{
Value w_52318 = ({ const Value t102298[] = {Value(((-52.0) + (k_52317 * 26.0)))}; call(clk2_51168, undefined, t102298, uint32_t(1)); }); double c2_52319 = std::cos(num(w_52318)); double s2_52320 = std::sin(num(w_52318));
(void)({ const Value t102299 = p_52299; ({ const Value t102300[] = {((truthy(i_52316) ? (k_52317 == 0.0) : (k_52317 == 4.0)) ? TX(6077) : W9_52302), Value((truthy(Jmod(k_52317, 2.0)) ? 1.0 : 2.0)), add(X_52314, Value((c2_52319 * 24.0))), add(add(y_52315, Value(5.0)), Value((s2_52320 * 24.0))), add(X_52314, Value((c2_52319 * 18.5))), add(add(y_52315, Value(5.0)), Value((s2_52320 * 18.5)))}; invoke(t102299, NM(49), SITE(67395), t102300, uint32_t(6)); }); });
}
} }
(void)({ const Value t102301 = p_52299; ({ const Value t102302[] = {(truthy(i_52316) ? TX(5487) : TX(5490)), X_52314, add(y_52315, Value(17.0)), Value(6.0), dim15_52304}; invoke(t102301, NM(440), SITE(67396), t102302, uint32_t(5)); }); });
return undefined;
}
// function 4911
Value w7406(const Call& c) { (void)c;   const Value m3_52965 = c.fn->held_()[0];  Value i_52970 = c[0]; 
return ({ const Value t103569[] = {element(m3_52965, i_52970), Value(16.0)}; call(global(NM(414), SITE(68220)), undefined, t103569, uint32_t(2)); });
}
// back 6147
Value w7518(const Call& c) { (void)c; Value self = c.self;    Value p_53536 = c[0]; Value S44_53537 = c[1]; 
Value x_53538 = get(p_53536, NM(7), SITE(69388));
(void)({ const Value t105430 = p_53536; ({ const Value t105431[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105430, NM(476), SITE(69389), t105431, uint32_t(6)); }); });
(void)({ const Value t105432 = p_53536; ({ const Value t105433[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105432, NM(2758), SITE(69390), t105433, uint32_t(5)); }); });
(void)({ const Value t105434 = p_53536; ({ const Value t105435[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6288), Value(1.4)}; invoke(t105434, NM(476), SITE(69391), t105435, uint32_t(8)); }); });
for (Walk t105436(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105436.next();) { const Value t105437 = listOf(t105436.now()); Value a2_53540 = element(t105437, 0.0); Value b_53541 = element(t105437, 1.0);
(void)({ const Value t105438 = p_53536; ({ const Value t105439[] = {a2_53540, b_53541, Value(4.4), Value((num(a2_53540) * num(b_53541)))}; invoke(t105438, NM(2743), SITE(69392), t105439, uint32_t(4)); }); });
}

(void)f7519(113.0, TX(5540), TX(6501), x_53538);
(void)({ const Value t105440 = x_53538; invoke(t105440, NM(35), SITE(69393), nullptr, uint32_t(0)); });
(void)({ const Value t105441 = x_53538; ({ const Value t105442[] = {Value(0.0), Value(2.0)}; invoke(t105441, NM(187), SITE(69394), t105442, uint32_t(2)); }); });
(void)({ const Value t105443 = x_53538; ({ const Value t105444[] = {Value(0.94), Value(0.94)}; invoke(t105443, NM(188), SITE(69395), t105444, uint32_t(2)); }); });
(void)f7519(113.0, ({ const Value t105445 = p_53536; ({ const Value t105446[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6502), TX(6503)}; invoke(t105445, NM(335), SITE(69396), t105446, uint32_t(6)); }); }), undefined, x_53538);
(void)({ const Value t105447 = x_53538; invoke(t105447, NM(40), SITE(69397), nullptr, uint32_t(0)); });
(void)({ const Value t105448 = self; ({ const Value t105449[] = {p_53536, S44_53537, Value(function(w7520, "", 0, {}, 2))}; invoke(t105448, NM(275), SITE(69398), t105449, uint32_t(3)); }); });
(void)({ const Value t105450 = p_53536; ({ const Value t105451[] = {S44_53537, get(S44_53537, NM(24), SITE(69399)), get(S44_53537, NM(130), SITE(69400)), Value(98.6), Value(2.0), TX(6504)}; invoke(t105450, NM(1112), SITE(69401), t105451, uint32_t(6)); }); });
(void)({ const Value t105452 = p_53536; ({ const Value t105453[] = {S44_53537, Value(67.0), Value(14.0), TX(6504), made(SHAPE(1367), {made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105454 = get(S44_53537, NM(130), SITE(69402)); (num(t105454) / num(get(S44_53537, NM(2754), SITE(69403)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105452, NM(2733), SITE(69404), t105453, uint32_t(5)); }); });
for (Walk t105455(listed({Value((-1.0)), Value(1.0)})); t105455.next();) { Value m3_53545 = t105455.now();
(void)({ const Value t105456 = p_53536; ({ const Value t105457[] = {TX(6504), Value(1.2), Value((num(m3_53545) * 25.0)), Value(12.0), Value((num(m3_53545) * 25.0)), Value(47.0)}; invoke(t105456, NM(49), SITE(69405), t105457, uint32_t(6)); }); });
}
(void)({ const Value t105458 = p_53536; ({ const Value t105459[] = {TX(6504), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105458, NM(49), SITE(69406), t105459, uint32_t(6)); }); });
(void)({ const Value t105460 = p_53536; ({ const Value t105461[] = {TX(6505), Value((-86.0)), Value(60.5), Value(8.0), TX(6504), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t105460, NM(440), SITE(69407), t105461, uint32_t(6)); }); });
(void)({ const Value t105462 = p_53536; ({ const Value t105463[] = {TX(6506), Value(20.0), Value(60.5), Value(8.0), TX(6504), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t105462, NM(440), SITE(69408), t105463, uint32_t(6)); }); });
for (Walk t105464(listed({listed({Value((-93.0)), TX(6507)}), listed({Value((-31.0)), TX(6508)}), listed({Value(31.0), TX(6509)}), listed({Value(93.0), TX(6510)})})); t105464.next();) { const Value t105465 = listOf(t105464.now()); Value px3_53546 = element(t105465, 0.0); Value s2_53547 = element(t105465, 1.0);
{
(void)({ const Value t105466 = p_53536; ({ const Value t105467[] = {Value((num(px3_53546) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6511)}; invoke(t105466, NM(476), SITE(69409), t105467, uint32_t(6)); }); });
(void)({ const double t105468 = 0.9; set(get(p_53536, NM(7), SITE(69410)), NM(30), Value(t105468), SITE(69411)); t105468; });
(void)({ const Value t105469 = p_53536; ({ const Value t105470[] = {s2_53547, px3_53546, Value(87.8), Value(8.0), TX(6512), made(SHAPE(1330), {TX(5975), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105469, NM(440), SITE(69412), t105470, uint32_t(6)); }); });
(void)({ const double t105471 = 1.0; set(get(p_53536, NM(7), SITE(69413)), NM(30), Value(t105471), SITE(69414)); t105471; });
}
}
return undefined;
}
// function 7164
Value w7631(const Call& c) { (void)c;      
return null;
}
// function 7190
Value w7633(const Call& c) { (void)c;     Value l_54053 = c[0]; 
return ({ Value t106981; t106981 = ({ const Value t106982 = l_54053; if (t106982.none()) goto L106980; lengthOf(t106982, SITE(70657)); }); L106980: t106981; });
}
// function 7314
Value w7641(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54113 = c.fn->held_()[0]; const Value at19_54119 = c.fn->held_()[1]; const double y_54117 = num(c.fn->held_()[2]); const double w_54115 = num(c.fn->held_()[3]);  const Value t107105 = listOf(c[0]); Value name_54120 = element(t107105, 0.0); Value v_54121 = element(t107105, 1.0); Value i_54122 = c[1]; 
if (less(v_54121, Value(99.5), 0)) {
(void)({ const Value t107106 = self; ({ const Value t107107[] = {x_54113, name_54120, element(at19_54119, i_54122), Value(y_54117), Value(w_54115), v_54121}; invoke(t107106, NM(504), SITE(70791), t107107, uint32_t(6)); }); });
}
return undefined;
}
// on 7750
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value p_54366 = c[0]; Value v_54367 = c[1]; Value t_54368 = c[2]; 
double f3_54369 = ({ Value t107532 = get(v_54367, NM(0), SITE(71186)); (num(t107532) / num(get(v_54367, NM(130), SITE(71187)))); }); double R6_54370 = ({ Value t107533 = get(v_54367, NM(24), SITE(71188)); (num(t107533) / num(get(v_54367, NM(130), SITE(71189)))); });
for (Walk t107534(listed({Value((-1.0)), Value(1.0)})); t107534.next();) { Value m3_54371 = t107534.now();
{ double i_54372 = 0.0;
for (; (i_54372 < 16.0); (i_54372 = (i_54372 + 1.0))) {
{
double g_54373 = ((i_54372 + 0.5) / 16.0); double y_54374 = (7.6 - (i_54372 * 0.92)); double x02_54375 = (num(m3_54371) * (6.6 + (std::sin((g_54373 * 2.6)) * 3.4))); double w_54376 = 2.1;
(void)({ const Value t107536 = p_54366; ({ const Value t107537[] = {Value((less(m3_54371, Value(0.0), 1) ? x02_54375 : (x02_54375 - w_54376))), Value(y_54374), Value(w_54376), Value(0.68), ((g_54373 < f3_54369) ? ((g_54373 >= R6_54370) ? TX(5857) : TX(6739)) : ((g_54373 >= R6_54370) ? TX(6740) : TX(6741)))}; invoke(t107536, NM(120), SITE(71190), t107537, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107538 = p_54366; ({ const Value t107539[] = {get(v_54367, NM(38), SITE(71191)), Value(0.0), Value((-4.0)), Value(5.0), TX(6742), made(SHAPE(1269), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107538, NM(2664), SITE(71192), t107539, uint32_t(6)); }); });
(void)({ const Value t107540 = p_54366; ({ const Value t107541[] = {get(v_54367, NM(1110), SITE(71193)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107540, NM(2664), SITE(71194), t107541, uint32_t(6)); }); });
(void)({ const Value t107542 = p_54366; ({ const Value t107543[] = {get(G.U_21, NM(126), SITE(71195)), Value(0.0), Value(6.4), Value(1.15), TX(6732)}; invoke(t107542, NM(2776), SITE(71196), t107543, uint32_t(5)); }); });
return undefined;
}
// function 8041
Value w7735(const Call& c) { (void)c;   const Value put7_54494 = c.fn->held_()[0];  Value c3_54498 = c[0]; 
return Value(({ Value t107775 = get(c3_54498, NM(152), SITE(71427)); equal(t107775, element(put7_54494, 3.0)); }));
}
// size2 8330
double f7771(Value s2_54678, Value far8_54657, Value c2_54632, Box* h4_54654) { 
return ({ double t108257 = (({ double t108256 = (num(lengthOf(s2_54678, SITE(71865))) * num(far8_54657)); (t108256 - num(({ const Value t108255 = get(get(c2_54632, NM(268), SITE(71866)), NM(359), SITE(71867)); !t108255.none() ? t108255 : Value(0.24); }))); }) + 0.1); (t108257 * num(h4_54654->v)); });
}
// function 8340
Value w7773(const Call& c) { (void)c;   Box* list5_54661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54654 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54690 = c[0]; Value i_54691 = c[1]; 
return Value(((!truthy(i_54691) || ({ double t108267 = std::fabs(({ Value t108263 = element(a2_54690, 1.0); (num(t108263) - num(element(({ Value t108262 = list5_54661->v; element(t108262, (num(i_54691) - 1.0)); }), 1.0))); })); (t108267 > ({ double t108266 = (num(({ Value t108265 = element(a2_54690, 3.0); add(t108265, element(({ Value t108264 = list5_54661->v; element(t108264, (num(i_54691) - 1.0)); }), 3.0)); })) / 2.0); (t108266 + (num(h4_54654->v) * 0.34)); })); })) || ({ double t108270 = std::fabs(({ Value t108269 = element(a2_54690, 2.0); (num(t108269) - num(element(({ Value t108268 = list5_54661->v; element(t108268, (num(i_54691) - 1.0)); }), 2.0))); })); (t108270 > (num(h4_54654->v) * 1.2)); })));
}
// function 8637
Value w7802(const Call& c) { (void)c;     Value q2_54858 = c[0]; 
return ({ const Value t108737 = ({ const Value t108734 = ({ Value t108729; t108729 = ({ const Value t108730 = q2_54858; if (t108730.none()) goto L108728; get(t108730, NM(1612), SITE(72354)); }); L108728: t108729; }); truthy(t108734) ? t108734 : ({ Value t108732; t108732 = ({ const Value t108733 = q2_54858; if (t108733.none()) goto L108731; get(t108733, NM(2816), SITE(72355)); }); L108731: t108732; }); }); truthy(t108737) ? t108737 : (equal(Value(kindOf(q2_54858)), TX(193)) ? ({ const Value t108735 = global(NM(2603), SITE(72356)); ({ const Value t108736[] = {q2_54858}; invoke(t108735, NM(2604), SITE(72357), t108736, uint32_t(1)); }); }) : Value(toStr(q2_54858))); });
}
// fault 8679
Value w7814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54868 = c[0]; Value t_54869 = c[1]; 
(void)(t_54869 = ({ const Value t108775 = Value(toStr(t_54869)); ({ const Value t108776[] = {Value(0.0), Value(900.0)}; invoke(t108775, NM(74), SITE(72390), t108776, uint32_t(2)); }); }));
Value id_54870 = ({ const Value t108777 = t_54869; ({ const Value t108778[] = {Value(0.0), Value(120.0)}; invoke(t108777, NM(74), SITE(72391), t108778, uint32_t(2)); }); }); Value n3_54871 = add(({ const Value t108781 = ({ const Value t108779 = get(self, NM(2235), SITE(72392)); ({ const Value t108780[] = {id_54870}; invoke(t108779, NM(75), SITE(72393), t108780, uint32_t(1)); }); }); truthy(t108781) ? t108781 : Value(0.0); }), Value(1.0));
(void)({ const Value t108782 = get(self, NM(2235), SITE(72394)); ({ const Value t108783[] = {id_54870, n3_54871}; invoke(t108782, NM(76), SITE(72395), t108783, uint32_t(2)); }); });
if ((((equal(n3_54871, Value(1.0)) || equal(n3_54871, Value(10.0))) || equal(n3_54871, Value(100.0))) || equal(n3_54871, Value(1000.0)))) {
(void)({ const Value t108784 = self; ({ const Value t108785[] = {k_54868, made(SHAPE(1396), {n3_54871, t_54869})}; invoke(t108784, NM(2239), SITE(72396), t108785, uint32_t(2)); }); });
}
return undefined;
}
// draw 8986
Value w7858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54994 = c[0]; Value b_54995 = c[1]; Value L5_54996 = c[2]; Value soil_54997 = c[3]; Value hor_54998 = c[4]; Value t109177 = c[5]; if (t109177.undef()) t109177 = TX(2); Value name_54999 = t109177; Value t109178 = c[6]; if (t109178.undef()) t109178 = Value(1.0); Value seed2_55000 = t109178; Value t109179 = c[7]; if (t109179.undef()) t109179 = ({ Value t109180 = get(b_54995, NM(8), SITE(72778)); add(t109180, Value((num(get(b_54995, NM(140), SITE(72779))) * 0.5))); }); Value mid6_55001 = t109179; 
if (less(get(self, NM(152), SITE(72780)), Value(0.0), 2)) {
return undefined;
}
double a2_55002 = ({ double t109182 = ({ Value t109181 = get(self, NM(152), SITE(72781)); (num(t109181) * num(get(self, NM(152), SITE(72782)))); }); (t109182 * (3.0 - (2.0 * num(get(self, NM(152), SITE(72783)))))); }); Value top3_55003 = ({ const Value t109183[] = {({ const Value t109187 = ({ Value t109185; t109185 = ({ const Value t109186 = L5_54996; if (t109186.none()) goto L109184; get(t109186, NM(13), SITE(72784)); }); L109184: t109185; }); truthy(t109187) ? t109187 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109183, uint32_t(3)); }); Value low9_55004 = ({ const Value t109188[] = {({ const Value t109192 = ({ Value t109190; t109190 = ({ const Value t109191 = L5_54996; if (t109191.none()) goto L109189; get(t109191, NM(579), SITE(72785)); }); L109189: t109190; }); truthy(t109192) ? t109192 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109188, uint32_t(3)); }); Value g_55005 = ({ const Value t109193[] = {({ const Value t109194 = soil_54997; truthy(t109194) ? t109194 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109193, uint32_t(3)); }); Value y_55006 = ({ Value t109195 = get(b_54995, NM(8), SITE(72786)); add(t109195, Value((num(get(b_54995, NM(140), SITE(72787))) * num(hor_54998)))); });
Value all6_55008 = ({ Value t109197 = get(b_54995, NM(140), SITE(72788)); add(t109197, ({ const Value t109196 = get(b_54995, NM(394), SITE(72789)); truthy(t109196) ? t109196 : Value(0.0); })); });
(void)({ const Value t109198 = x_54994; invoke(t109198, NM(35), SITE(72790), nullptr, uint32_t(0)); });
(void)({ const Value t109199 = x_54994; invoke(t109199, NM(119), SITE(72791), nullptr, uint32_t(0)); });
(void)({ const Value t109200 = x_54994; ({ const Value t109201[] = {get(b_54995, NM(7), SITE(72792)), get(b_54995, NM(8), SITE(72793)), get(b_54995, NM(4), SITE(72794)), all6_55008}; invoke(t109200, NM(120), SITE(72795), t109201, uint32_t(4)); }); });
(void)({ const Value t109202 = x_54994; invoke(t109202, NM(121), SITE(72796), nullptr, uint32_t(0)); });
Value q2_55009 = ({ const Value t109203 = x_54994; ({ const Value t109204[] = {Value(0.0), get(b_54995, NM(8), SITE(72797)), Value(0.0), ({ Value t109205 = get(b_54995, NM(8), SITE(72798)); add(t109205, get(b_54995, NM(140), SITE(72799))); })}; invoke(t109203, NM(301), SITE(72800), t109204, uint32_t(4)); }); }); double h4_55010 = Jmin(0.96, Jmax(0.06, num(hor_54998)));
for (Walk t109206(listed({listed({Value(0.0), top3_55003}), listed({Value((h4_55010 * 0.62)), ({ const Value t109208[] = {top3_55003, low9_55004, Value(0.55)}; call(G.mixc_260, undefined, t109208, uint32_t(3)); })}), listed({Value((h4_55010 * 0.9)), low9_55004}), listed({Value(Jmin(1.0, (h4_55010 + 0.07))), ({ const Value t109209[] = {low9_55004, g_55005, Value(0.62)}; call(G.mixc_260, undefined, t109209, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55010 + 0.2))), g_55005}), listed({Value(1.0), ({ const Value t109210[] = {g_55005, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109210, uint32_t(3)); })})})); t109206.next();) { const Value t109207 = listOf(t109206.now()); Value p_55015 = element(t109207, 0.0); Value c2_55016 = element(t109207, 1.0);
(void)({ const Value t109211 = q2_55009; ({ const Value t109212[] = {Value(Jmin(1.0, num(p_55015))), ({ const Value t109213[] = {c2_55016, Value(a2_55002)}; call(G.rgb2_261, undefined, t109213, uint32_t(2)); })}; invoke(t109211, NM(45), SITE(72801), t109212, uint32_t(2)); }); });
}
(void)({ const Value t109214 = q2_55009; set(x_54994, NM(27), t109214, SITE(72802)); t109214; });
(void)({ const Value t109215 = x_54994; ({ const Value t109216[] = {get(b_54995, NM(7), SITE(72803)), get(b_54995, NM(8), SITE(72804)), get(b_54995, NM(4), SITE(72805)), all6_55008}; invoke(t109215, NM(46), SITE(72806), t109216, uint32_t(4)); }); });
double R6_55011 = Jmin(num(get(b_54995, NM(4), SITE(72807))), 520.0);
{ double n3_55024 = 0.0;
for (; (n3_55024 < 4.0); (n3_55024 = (n3_55024 + 1.0))) {
(void)({ Value t109223 = ({ Value t109220 = get(b_54995, NM(7), SITE(72808)); add(t109220, Value((({ Value t109219 = get(b_54995, NM(4), SITE(72809)); (num(t109219) * ({ double t109218 = n3_55024; (t109218 + f7859(n3_55024, seed2_55000)); })); }) / 4.0))); }); double t109224 = (num(y_55006) - ({ double t109221 = (num(get(b_54995, NM(140), SITE(72810))) * h4_55010); (t109221 * (0.25 + (0.5 * f7859((n3_55024 + 9.0), seed2_55000)))); })); double t109225 = (R6_55011 * (0.24 + (0.2 * f7859((n3_55024 + 5.0), seed2_55000)))); f7860(t109223, Value(t109224), t109225, (R6_55011 * 0.06), ({ const Value t109222[] = {low9_55004, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109222, uint32_t(3)); }), 0.22, x_54994, a2_55002); });
} }
{ double n3_55025 = 0.0;
for (; (n3_55025 < 7.0); (n3_55025 = (n3_55025 + 1.0))) {
(void)({ Value t109231 = ({ Value t109229 = get(b_54995, NM(7), SITE(72811)); add(t109229, Value((({ Value t109228 = get(b_54995, NM(4), SITE(72812)); (num(t109228) * ({ double t109227 = n3_55025; (t109227 + f7859((n3_55025 + 20.0), seed2_55000)); })); }) / 7.0))); }); Value t109232 = add(y_55006, Value(((R6_55011 * 0.008) * n3_55025))); double t109233 = (R6_55011 * (0.13 + (0.15 * f7859((n3_55025 + 30.0), seed2_55000)))); double t109234 = (R6_55011 * (0.035 + (0.05 * f7859((n3_55025 + 40.0), seed2_55000)))); f7860(t109231, t109232, t109233, t109234, ({ const Value t109230[] = {g_55005, (truthy(double(i32(n3_55025) & i32(1.0))) ? G.NIGHT_262 : low9_55004), Value((0.28 + (0.25 * f7859((n3_55025 + 50.0), seed2_55000))))}; call(G.mixc_260, undefined, t109230, uint32_t(3)); }), 0.7, x_54994, a2_55002); });
} }
{ double n3_55026 = 0.0;
for (; (n3_55026 < 5.0); (n3_55026 = (n3_55026 + 1.0))) {
(void)({ Value t109241 = ({ Value t109237 = get(b_54995, NM(7), SITE(72813)); add(t109237, Value(({ Value t109236 = get(b_54995, NM(4), SITE(72814)); (num(t109236) * f7859((n3_55026 + 60.0), seed2_55000)); }))); }); Value t109242 = add(y_55006, Value(({ double t109239 = (num(({ Value t109238 = get(b_54995, NM(8), SITE(72815)); add(t109238, get(b_54995, NM(140), SITE(72816))); })) - num(y_55006)); (t109239 * (0.3 + (0.6 * f7859((n3_55026 + 70.0), seed2_55000)))); }))); double t109243 = (R6_55011 * (0.22 + (0.2 * f7859((n3_55026 + 80.0), seed2_55000)))); double t109244 = (R6_55011 * (0.05 + (0.05 * f7859((n3_55026 + 90.0), seed2_55000)))); f7860(t109241, t109242, t109243, t109244, ({ const Value t109240[] = {g_55005, (truthy(double(i32(n3_55026) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109240, uint32_t(3)); }), 0.5, x_54994, a2_55002); });
} }
if (truthy(name_54999)) {
{
(void)({ const double t109245 = a2_55002; set(x_54994, NM(30), Value(t109245), SITE(72817)); t109245; });
(void)({ const Value t109246 = TX(11); set(x_54994, NM(31), t109246, SITE(72818)); t109246; });
(void)({ const Value t109247 = TX(2629); set(x_54994, NM(1896), t109247, SITE(72819)); t109247; });
(void)({ const Value t109249 = ({ const Value t109248[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109248, uint32_t(2)); }); set(x_54994, NM(26), t109249, SITE(72820)); t109249; });
(void)({ const Value t109250 = TX(6822); set(x_54994, NM(37), t109250, SITE(72821)); t109250; });
(void)({ const double t109251 = 8.0; set(x_54994, NM(25), Value(t109251), SITE(72822)); t109251; });
(void)({ const Value t109252 = TX(4407); set(x_54994, NM(27), t109252, SITE(72823)); t109252; });
(void)({ const Value t109253 = x_54994; ({ const Value t109254[] = {name_54999, ({ Value t109255 = get(b_54995, NM(7), SITE(72824)); add(t109255, Value((num(get(b_54995, NM(4), SITE(72825))) / 2.0))); }), Value((num(mid6_55001) - 12.0))}; invoke(t109253, NM(33), SITE(72826), t109254, uint32_t(3)); }); });
}
}
(void)({ const Value t109256 = x_54994; invoke(t109256, NM(40), SITE(72827), nullptr, uint32_t(0)); });
return undefined;
}
// zero 9741
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109501 = false; set(self, NM(220), Value(t109501), SITE(72932)); t109501; });
(void)({ const double t109512 = ({ const double t109511 = ({ const double t109510 = ({ const double t109509 = ({ const double t109508 = ({ const double t109507 = ({ const double t109506 = ({ const double t109505 = ({ const double t109504 = ({ const double t109503 = ({ const double t109502 = 0.0; set(self, NM(2859), Value(t109502), SITE(72933)); t109502; }); set(self, NM(296), Value(t109503), SITE(72934)); t109503; }); set(self, NM(412), Value(t109504), SITE(72935)); t109504; }); set(self, NM(2), Value(t109505), SITE(72936)); t109505; }); set(self, NM(723), Value(t109506), SITE(72937)); t109506; }); set(self, NM(448), Value(t109507), SITE(72938)); t109507; }); set(self, NM(452), Value(t109508), SITE(72939)); t109508; }); set(self, NM(558), Value(t109509), SITE(72940)); t109509; }); set(self, NM(557), Value(t109510), SITE(72941)); t109510; }); set(self, NM(158), Value(t109511), SITE(72942)); t109511; }); set(self, NM(124), Value(t109512), SITE(72943)); t109512; });
(void)({ const double t109513 = 1.0; set(self, NM(57), Value(t109513), SITE(72944)); t109513; });
(void)({ const Value t109515 = ({ const Value t109514 = get(self, NM(2860), SITE(72945)); truthy(t109514) ? t109514 : Value(0.0); }); set(self, NM(2860), t109515, SITE(72946)); t109515; });
(void)({ const double t109516 = 9.0; set(self, NM(1236), Value(t109516), SITE(72947)); t109516; });
(void)({ const Value t109517 = null; set(self, NM(2582), t109517, SITE(72948)); t109517; });
(void)({ const double t109518 = 0.0; set(get(self, NM(117), SITE(72949)), NM(82), Value(t109518), SITE(72950)); t109518; });
return undefined;
}
// warm 10174
Value w7931(const Call& c) { (void)c;     Value t_55535 = c[0]; 
return Value((Jmod(num(get(t_55535, NM(85), SITE(73512))), 2.0) < 1.0));
}
// draw 10514
Value w7961(const Call& c) { (void)c;     Value x_55673 = c[0]; Value w_55674 = c[1]; Value h4_55675 = c[2]; 
Value g_55676 = ({ const Value t110449 = x_55673; ({ const Value t110450[] = {Value(0.0), Value(0.0), Value(0.0), h4_55675}; invoke(t110449, NM(301), SITE(73683), t110450, uint32_t(4)); }); });
(void)({ const Value t110451 = listed({listed({TX(6874), Value(0.0)}), listed({TX(6875), Value(0.34)}), listed({TX(6876), Value(0.47)}), listed({TX(6877), Value(0.53)}), listed({TX(6878), Value(0.75)}), listed({TX(6879), Value(1.0)})}); ({ const Value t110452[] = {Value(function(w7962, "", 1, {g_55676}, 2))}; invoke(t110451, NM(21), SITE(73684), t110452, uint32_t(1)); }); });
(void)({ const Value t110453 = g_55676; set(x_55673, NM(27), t110453, SITE(73685)); t110453; });
(void)({ const Value t110454 = x_55673; ({ const Value t110455[] = {Value(0.0), Value(0.0), w_55674, h4_55675}; invoke(t110454, NM(46), SITE(73686), t110455, uint32_t(4)); }); });
return undefined;
}
// side 10730
Value w8000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55814 = c[0]; Value w_55815 = c[1]; Value h4_55816 = c[2]; 
(void)({ const Value t110691 = P15_55814; ({ const Value t110692[] = {({ const Value t110693[] = {Value((-4.0)), Value((-4.0)), add(w_55815, Value(4.0)), add(h4_55816, Value(4.0))}; call(G.bx_400, undefined, t110693, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110691, NM(116), SITE(73776), t110692, uint32_t(2)); }); });
Value d_55817 = glue({TX(6906)});
(void)({ const Value t110694 = P15_55814; ({ const Value t110695[] = {d_55817, G.HOG_408}; invoke(t110694, NM(116), SITE(73777), t110695, uint32_t(2)); }); });
(void)({ const Value t110696 = P15_55814; ({ const Value t110697[] = {d_55817, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110696, NM(127), SITE(73778), t110697, uint32_t(4)); }); });
(void)({ const Value t110698 = P15_55814; ({ const Value t110699[] = {TX(6907), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t110698, NM(116), SITE(73779), t110699, uint32_t(2)); }); });
(void)({ const Value t110700 = P15_55814; ({ const Value t110701[] = {({ const Value t110702[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t110702, uint32_t(3)); }), TX(70)}; invoke(t110700, NM(116), SITE(73780), t110701, uint32_t(2)); }); });
(void)({ const Value t110703[] = {P15_55814, w_55815, h4_55816, Value(9.0)}; call(G.bars_407, undefined, t110703, uint32_t(4)); });
return undefined;
}
// back 11709
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56187 = c[0]; 
(void)({ const Value t111432[] = {P15_56187, TX(6947)}; call(G.line_468, undefined, t111432, uint32_t(2)); });
(void)({ const Value t111433 = P15_56187; ({ const Value t111434[] = {({ const Value t111435[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111435, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111433, NM(116), SITE(73994), t111434, uint32_t(3)); }); });
(void)({ const Value t111436 = P15_56187; ({ const Value t111437[] = {({ const Value t111438[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111438, uint32_t(5)); }), TX(119)}; invoke(t111436, NM(116), SITE(73995), t111437, uint32_t(2)); }); });
(void)({ const Value t111439[] = {P15_56187, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7223, undefined, t111439, uint32_t(5)); });
(void)({ const Value t111440 = P15_56187; ({ const Value t111441[] = {({ const Value t111442[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111442, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111440, NM(116), SITE(73996), t111441, uint32_t(3)); }); });
(void)({ const Value t111443 = P15_56187; ({ const Value t111444[] = {({ const Value t111445[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111445, uint32_t(5)); }), TX(6943)}; invoke(t111443, NM(129), SITE(73997), t111444, uint32_t(2)); }); });
(void)({ const Value t111446 = P15_56187; ({ const Value t111447[] = {TX(287), ({ const Value t111448[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111448, uint32_t(5)); })}; invoke(t111446, NM(133), SITE(73998), t111447, uint32_t(2)); }); });
return undefined;
}
// nose 12270
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56295 = c[0]; 
Value d_56296 = ({ const Value t111966[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t111966, uint32_t(5)); });
(void)({ const Value t111967[] = {P15_56295, d_56296, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t111967, uint32_t(4)); });
(void)({ const Value t111968[] = {P15_56295, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t111968, uint32_t(9)); });
(void)({ Value t111970 = ({ const Value t111969[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t111969, uint32_t(5)); }); f97(P15_56295, t111970, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t111971 = P15_56295; ({ const Value t111972[] = {TX(143), ({ const Value t111973[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t111973, uint32_t(5)); })}; invoke(t111971, NM(133), SITE(74159), t111972, uint32_t(2)); }); });
(void)({ const Value t111974 = P15_56295; ({ const Value t111975[] = {d_56296, Value(0.7), TX(119), Value(1.0)}; invoke(t111974, NM(117), SITE(74160), t111975, uint32_t(4)); }); });
(void)({ const Value t111976 = P15_56295; ({ const Value t111977[] = {({ const Value t111978[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t111978, uint32_t(5)); }), TX(70)}; invoke(t111976, NM(129), SITE(74161), t111977, uint32_t(2)); }); });
(void)({ const Value t111979[] = {P15_56295, ({ const Value t111980[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t111980, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t111979, uint32_t(4)); });
return undefined;
}
// back 12986
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56413 = c[0]; 
Value top3_56414 = ({ const Value t112822[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112822, uint32_t(7)); });
(void)({ const Value t112823 = P15_56413; ({ const Value t112824[] = {top3_56414, Value(0.5), TX(123), Value(0.4)}; invoke(t112823, NM(117), SITE(74395), t112824, uint32_t(4)); }); });
(void)({ const Value t112825 = P15_56413; ({ const Value t112826[] = {({ const Value t112827[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112827, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112825, NM(116), SITE(74396), t112826, uint32_t(2)); }); });
(void)({ const Value t112828 = P15_56413; ({ const Value t112829[] = {({ const Value t112830[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112830, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112828, NM(127), SITE(74397), t112829, uint32_t(4)); }); });
for (Walk t112831(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112831.next();) { const Value t112832 = listOf(t112831.now()); Value k_56415 = element(t112832, 0.0); Value x_56416 = element(t112832, 1.0);
{
(void)({ const Value t112833 = P15_56413; ({ const Value t112834[] = {({ const Value t112835[] = {x_56416, Value(279.0), Value(11.6)}; call(G.ov3_446, undefined, t112835, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112833, NM(129), SITE(74398), t112834, uint32_t(2)); }); });
(void)({ const Value t112836 = P15_56413; ({ const Value t112837[] = {({ const Value t112838[] = {x_56416, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112838, uint32_t(3)); }), (equal(k_56415, TX(279)) ? TX(59) : TX(149))}; invoke(t112836, NM(129), SITE(74399), t112837, uint32_t(2)); }); });
(void)({ const Value t112839 = P15_56413; ({ const Value t112840[] = {({ const Value t112841[] = {x_56416, Value(279.0), Value(9.0)}; call(G.ov3_446, undefined, t112841, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112839, NM(135), SITE(74400), t112840, uint32_t(4)); }); });
}
}
(void)({ const Value t112842 = P15_56413; ({ const Value t112843[] = {({ const Value t112844[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx3_445, undefined, t112844, uint32_t(5)); }), Value(1.0), TX(123), Value(0.9)}; invoke(t112842, NM(117), SITE(74401), t112843, uint32_t(4)); }); });
(void)({ const Value t112845[] = {P15_56413, ({ const Value t112846[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx3_445, undefined, t112846, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one_488, undefined, t112845, uint32_t(5)); });
(void)({ const Value t112847[] = {P15_56413, ({ const Value t112848[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx3_445, undefined, t112848, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one_488, undefined, t112847, uint32_t(5)); });
(void)({ const Value t112849 = P15_56413; ({ const Value t112850[] = {({ const Value t112851[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx3_445, undefined, t112851, uint32_t(4)); }), TX(120)}; invoke(t112849, NM(116), SITE(74402), t112850, uint32_t(2)); }); });
(void)({ const Value t112852 = P15_56413; ({ const Value t112853[] = {({ const Value t112854[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx3_445, undefined, t112854, uint32_t(5)); }), TX(119)}; invoke(t112852, NM(116), SITE(74403), t112853, uint32_t(2)); }); });
(void)({ const Value t112855[] = {P15_56413, ({ const Value t112856[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx3_445, undefined, t112856, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane_487, undefined, t112855, uint32_t(5)); });
for (Walk t112857(listed({listed({TX(60), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(143), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(144), Value(82.0), Value(146.0), Value(6.4)})})); t112857.next();) { const Value t112858 = listOf(t112857.now()); Value k_56417 = element(t112858, 0.0); Value x_56418 = element(t112858, 1.0); Value y_56419 = element(t112858, 2.0); Value r4_56420 = element(t112858, 3.0);
{
(void)({ const Value t112859 = P15_56413; ({ const Value t112860[] = {({ const Value t112861[] = {x_56418, y_56419, add(r4_56420, Value(1.4))}; call(G.ov3_446, undefined, t112861, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112859, NM(129), SITE(74404), t112860, uint32_t(2)); }); });
(void)({ const Value t112862 = P15_56413; ({ const Value t112863[] = {k_56417, ({ const Value t112864[] = {x_56418, y_56419, r4_56420}; call(G.ov3_446, undefined, t112864, uint32_t(3)); })}; invoke(t112862, NM(133), SITE(74405), t112863, uint32_t(2)); }); });
if (truthy(({ const Value t112865[] = {P15_56413}; call(G.dim_454, undefined, t112865, uint32_t(1)); }))) {
(void)({ const Value t112866 = P15_56413; ({ const Value t112867[] = {({ const Value t112868[] = {x_56418, y_56419, r4_56420}; call(G.ov3_446, undefined, t112868, uint32_t(3)); }), Value((num(y_56419) - num(r4_56420))), add(y_56419, r4_56420), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112866, NM(135), SITE(74406), t112867, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112869 = P15_56413; ({ const Value t112870[] = {({ const Value t112871[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov3_446, undefined, t112871, uint32_t(3)); }), TX(59)}; invoke(t112869, NM(129), SITE(74407), t112870, uint32_t(2)); }); });
(void)({ const Value t112872 = P15_56413; ({ const Value t112873[] = {({ const Value t112874[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112874, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112872, NM(116), SITE(74408), t112873, uint32_t(2)); }); });
(void)({ const Value t112875 = P15_56413; ({ const Value t112876[] = {({ const Value t112877[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t112877, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112875, NM(127), SITE(74409), t112876, uint32_t(4)); }); });
(void)({ const Value t112878 = P15_56413; ({ const Value t112879[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t112878, NM(136), SITE(74410), t112879, uint32_t(4)); }); });
(void)({ const Value t112880 = P15_56413; ({ const Value t112881[] = {({ const Value t112882[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx3_445, undefined, t112882, uint32_t(5)); }), TX(59)}; invoke(t112880, NM(116), SITE(74411), t112881, uint32_t(2)); }); });
(void)({ const Value t112883[] = {P15_56413, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112883, uint32_t(4)); });
return undefined;
}
// lid 13209
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56450 = c[0]; 
(void)({ const Value t113138 = P15_56450; ({ const Value t113139[] = {({ const Value t113140[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113140, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113138, NM(116), SITE(74486), t113139, uint32_t(3)); }); });
return undefined;
}
// nose 14437
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56668 = c[0]; 
(void)({ const Value t114246 = P15_56668; ({ const Value t114247[] = {({ const Value t114248[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114248, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114246, NM(117), SITE(74820), t114247, uint32_t(4)); }); });
(void)({ const Value t114249 = P15_56668; ({ const Value t114250[] = {({ const Value t114251[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114251, uint32_t(4)); }), TX(119)}; invoke(t114249, NM(129), SITE(74821), t114250, uint32_t(2)); }); });
return undefined;
}
// face 16098
Value w8432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57005 = c[0]; 
(void)({ const Value t116232 = P15_57005; ({ const Value t116233[] = {({ const Value t116234[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116234, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116232, NM(116), SITE(75505), t116233, uint32_t(3)); }); });
return undefined;
}
// draw 17657
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57372 = c[0]; 
(void)({ const Value t119326 = P15_57372; ({ const Value t119327[] = {({ const Value t119328[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119328, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119326, NM(117), SITE(76570), t119327, uint32_t(4)); }); });
(void)({ const Value t119329 = P15_57372; ({ const Value t119330[] = {({ const Value t119331[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119331, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119329, NM(117), SITE(76571), t119330, uint32_t(4)); }); });
(void)({ const Value t119332 = P15_57372; ({ const Value t119333[] = {({ const Value t119334[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119334, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119332, NM(117), SITE(76572), t119333, uint32_t(4)); }); });
for (Walk t119335(listed({Value(30.0), Value(150.0), Value(270.0)})); t119335.next();) { Value a2_57373 = t119335.now();
{
double v_57374 = ((num(a2_57373) * M_PI) / 180.0); double c2_57375 = std::cos(v_57374); double t_57376 = std::sin(v_57374);
Value d_57378 = ({ const Value t119336[] = {glue({f8500(4.0, 2.9, c2_57375, t_57376), TX(67), f8500(18.6, 2.0, c2_57375, t_57376), TX(67), f8500(18.6, (-2.0), c2_57375, t_57376), TX(67), f8500(4.0, (-2.9), c2_57375, t_57376), TX(7607)})}; call(G.s_576, undefined, t119336, uint32_t(1)); });
(void)({ const Value t119337 = P15_57372; ({ const Value t119338[] = {d_57378, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119337, NM(116), SITE(76573), t119338, uint32_t(2)); }); });
(void)({ const Value t119339 = P15_57372; ({ const Value t119340[] = {d_57378, Value(0.3), TX(70), Value(0.6)}; invoke(t119339, NM(117), SITE(76574), t119340, uint32_t(4)); }); });
for (Walk t119341(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119341.next();) { const Value t119342 = listOf(t119341.now()); Value r4_57381 = element(t119342, 0.0); Value o_57382 = element(t119342, 1.0);
(void)({ const Value t119343 = P15_57372; ({ const Value t119344[] = {({ const Value t119345[] = {Value((c2_57375 * num(r4_57381))), Value((t_57376 * num(r4_57381))), o_57382}; call(G.ring_579, undefined, t119345, uint32_t(3)); }), TX(70)}; invoke(t119343, NM(116), SITE(76575), t119344, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119346 = P15_57372; ({ const Value t119347[] = {({ const Value t119348[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119348, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119346, NM(116), SITE(76576), t119347, uint32_t(2)); }); });
(void)({ const Value t119349 = P15_57372; ({ const Value t119350[] = {({ const Value t119351[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119351, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119349, NM(117), SITE(76577), t119350, uint32_t(4)); }); });
{ double i_57383 = 0.0;
for (; (i_57383 < 6.0); (i_57383 = (i_57383 + 1.0))) {
(void)({ const Value t119353 = P15_57372; ({ const Value t119354[] = {({ const Value t119355[] = {Value((std::cos((i_57383 * 1.047)) * 4.4)), Value((std::sin((i_57383 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119355, uint32_t(3)); }), TX(70)}; invoke(t119353, NM(116), SITE(76578), t119354, uint32_t(2)); }); });
} }
(void)({ const Value t119356 = P15_57372; ({ const Value t119357[] = {({ const Value t119358[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119358, uint32_t(3)); }), TX(70)}; invoke(t119356, NM(116), SITE(76579), t119357, uint32_t(2)); }); });
(void)({ const Value t119359 = P15_57372; ({ const Value t119360[] = {({ const Value t119361[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119361, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119359, NM(117), SITE(76580), t119360, uint32_t(4)); }); });
return undefined;
}
// constructor 18504
Value w8524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120817 = Value(array()); set(self, NM(292), t120817, SITE(77099)); t120817; });
return self;
}
// function 23959
Value w8644(const Call& c) { (void)c;     Value v_57978 = c[0]; 
return Value((num(v_57978) / 100.0));
}
// f3 28977
Value f8874(double d_58933, Value x_58931) { 
return glue({TX(89), Value((num(add(x_58931, Value(0.2))) - d_58933)), TX(1), Value((66.6 - d_58933)), TX(69), add(add(x_58931, Value(6.2)), Value(d_58933)), TX(1), Value((66.6 - d_58933)), TX(124), add(add(x_58931, Value(6.8)), Value(d_58933)), TX(1), Value((66.6 - d_58933)), TX(67), add(add(x_58931, Value(7.0)), Value(d_58933)), TX(1), Value((67.0 - d_58933)), TX(67), add(add(x_58931, Value(7.0)), Value(d_58933)), TX(1), Value(67.6), TX(124), add(add(x_58931, Value(6.8)), Value(d_58933)), TX(9254), add(add(x_58931, Value(7.6)), Value(d_58933)), TX(9255), add(add(x_58931, Value(8.6)), Value(d_58933)), TX(1), Value(78.6), TX(124), add(add(x_58931, Value(8.8)), Value(d_58933)), TX(1), Value((79.4 + d_58933)), TX(67), add(add(x_58931, Value(8.4)), Value(d_58933)), TX(1), Value((79.8 + d_58933)), TX(67), add(add(x_58931, Value(7.6)), Value(d_58933)), TX(1), Value((79.8 + d_58933)), TX(69), Value((num(add(x_58931, Value(2.6))) - d_58933)), TX(1), Value((79.8 + d_58933)), TX(124), Value((num(add(x_58931, Value(1.8))) - d_58933)), TX(1), Value((79.8 + d_58933)), TX(67), Value((num(add(x_58931, Value(1.4))) - d_58933)), TX(1), Value((79.4 + d_58933)), TX(67), Value((num(add(x_58931, Value(1.2))) - d_58933)), TX(9256), Value((num(add(x_58931, Value(0.2))) - d_58933)), TX(9255), Value(((num(x_58931) - 0.6) - d_58933)), TX(9254), Value(((num(x_58931) - 0.6) - d_58933)), TX(9257), Value(((num(x_58931) - 0.6) - d_58933)), TX(1), Value((67.0 - d_58933)), TX(67), Value(((num(x_58931) - 0.4) - d_58933)), TX(1), Value((66.6 - d_58933)), TX(67), Value((num(add(x_58931, Value(0.2))) - d_58933)), TX(1), Value((66.6 - d_58933)), TX(91)});
}
// s2 30751
Value f8962(Value d_59400, Value P15_59397, Value c2_59398) { 
(void)({ const Value t130808 = P15_59397; ({ const Value t130809[] = {d_59400, c2_59398}; invoke(t130808, NM(129), SITE(80945), t130809, uint32_t(2)); }); });
(void)({ const Value t130810 = P15_59397; ({ const Value t130811[] = {d_59400, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t130810, NM(128), SITE(80946), t130811, uint32_t(4)); }); });
return undefined;
}
// bonnet 31276
Value w8978(const Call& c) { (void)c;     Value P15_59525 = c[0]; 
(void)({ const Value t131669 = P15_59525; ({ const Value t131670[] = {TX(10035), TX(70)}; invoke(t131669, NM(116), SITE(81285), t131670, uint32_t(2)); }); });
Value d_59526 = TX(10036);
(void)({ const Value t131671 = P15_59525; ({ const Value t131672[] = {d_59526, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131671, NM(127), SITE(81286), t131672, uint32_t(4)); }); });
(void)({ const Value t131673 = P15_59525; ({ const Value t131674[] = {d_59526, Value(0.35), TX(123), Value(0.5)}; invoke(t131673, NM(117), SITE(81287), t131674, uint32_t(4)); }); });
(void)({ const Value t131675 = P15_59525; ({ const Value t131676[] = {TX(10037), TX(70)}; invoke(t131675, NM(116), SITE(81288), t131676, uint32_t(2)); }); });
return undefined;
}
// p 32241
Value f9022(Value r4_59816, double t_59817, double c2_59812, double s2_59813) { 
return glue({({ const Value t133318 = Value(((num(r4_59816) * c2_59812) - (t_59817 * s2_59813))); ({ const Value t133319[] = {Value(2.0)}; invoke(t133318, NM(437), SITE(81935), t133319, uint32_t(1)); }); }), TX(1), ({ const Value t133320 = Value(((num(r4_59816) * s2_59813) + (t_59817 * c2_59812))); ({ const Value t133321[] = {Value(2.0)}; invoke(t133320, NM(437), SITE(81936), t133321, uint32_t(1)); }); })});
}
// function 33536
Value w9062(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60140 = c.fn->held_()[0];   
(void)({ const Value t135627[] = {P15_60140, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135627, uint32_t(6)); });
(void)({ const Value t135628[] = {P15_60140, ({ const Value t135629[] = {TX(10813)}; call(G.half_737, undefined, t135629, uint32_t(1)); }), ({ const Value t135630[] = {TX(10814)}; call(G.half_737, undefined, t135630, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t135628, uint32_t(5)); });
for (Walk t135631(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t135631.next();) { Value y_60142 = t135631.now();
(void)({ const Value t135632 = P15_60140; ({ const Value t135633[] = {({ const Value t135634[] = {glue({TX(8481), add(y_60142, Value(0.4)), TX(67), Value((56.0 - ((num(y_60142) - 95.0) * 0.44))), TX(1), y_60142})}; call(G.arch_738, undefined, t135634, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t135632, NM(117), SITE(82810), t135633, uint32_t(4)); }); });
}
(void)({ const Value t135635 = P15_60140; ({ const Value t135636[] = {({ const Value t135637[] = {TX(10815)}; call(G.half_737, undefined, t135637, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135635, NM(117), SITE(82811), t135636, uint32_t(4)); }); });
(void)({ const Value t135638 = P15_60140; ({ const Value t135639[] = {({ const Value t135640[] = {TX(10816)}; call(G.run2_740, undefined, t135640, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135638, NM(117), SITE(82812), t135639, uint32_t(4)); }); });
(void)({ const Value t135641 = P15_60140; ({ const Value t135642[] = {({ const Value t135643[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t135643, uint32_t(4)); }), TX(70)}; invoke(t135641, NM(116), SITE(82813), t135642, uint32_t(2)); }); });
(void)({ const Value t135644 = P15_60140; ({ const Value t135645[] = {({ const Value t135646[] = {TX(10817)}; call(G.half_737, undefined, t135646, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135644, NM(127), SITE(82814), t135645, uint32_t(4)); }); });
(void)({ const Value t135647 = P15_60140; ({ const Value t135648[] = {({ const Value t135649[] = {TX(10818)}; call(G.half_737, undefined, t135649, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t135647, NM(127), SITE(82815), t135648, uint32_t(4)); }); });
(void)({ const Value t135650 = P15_60140; ({ const Value t135651[] = {({ const Value t135652[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t135652, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t135650, NM(116), SITE(82816), t135651, uint32_t(3)); }); });
(void)({ const Value t135653 = P15_60140; ({ const Value t135654[] = {({ const Value t135655[] = {TX(10819)}; call(G.run2_740, undefined, t135655, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135653, NM(128), SITE(82817), t135654, uint32_t(4)); }); });
return undefined;
}
// tan 35624
Value f9211(double i_60974, Value shut3_60965, Value n3_60966, Value a2_60964) { 
Value p_60975 = f9209(i_60974, shut3_60965, a2_60964, n3_60966); Value u_60976 = f9209((i_60974 - 1.0), shut3_60965, a2_60964, n3_60966); Value v_60977 = f9209((i_60974 + 1.0), shut3_60965, a2_60964, n3_60966); double l_60978 = ({ double t139494 = f9210(p_60975, u_60976); (t139494 + f9210(v_60977, p_60975)); });
return (truthy(({ const Value t139497 = element(p_60975, 2.0); truthy(t139497) ? t139497 : Value((!truthy(shut3_60965) && ((i_60974 == 0.0) || (i_60974 == (num(n3_60966) - 1.0))))); })) ? null : listed({Value((({ Value t139495 = element(v_60977, 0.0); (num(t139495) - num(element(u_60976, 0.0))); }) / l_60978)), Value((({ Value t139496 = element(v_60977, 1.0); (num(t139496) - num(element(u_60976, 1.0))); }) / l_60978))}));
}
// function 35669
Value w9218(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61011 = c.fn->held_()[0];  const Value t139546 = listOf(c[0]); Value b_61012 = element(t139546, 0.0); Value h4_61013 = element(t139546, 1.0); Value c2_61014 = element(t139546, 2.0); 
return ({ Arr* t139547 = array(2); spread(t139547, ({ const Value t139548 = self; ({ const Value t139549[] = {b_61012, h4_61013, o_61011}; invoke(t139548, NM(81), SITE(84021), t139549, uint32_t(3)); }); })); t139547->push(c2_61014); Value{t139547}; });
}
// door 35986
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61245 = c[0]; 
(void)({ const Value t140087 = D11_61245; ({ const Value t140088[] = {TX(11340), Value(0.4), TX(70), Value(0.7)}; invoke(t140087, NM(117), SITE(84321), t140088, uint32_t(4)); }); });
Value I2_61246 = TX(11355);
(void)({ const Value t140089 = D11_61245; ({ const Value t140090[] = {I2_61246, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140089, NM(116), SITE(84322), t140090, uint32_t(2)); }); });
(void)({ const Value t140091 = D11_61245; ({ const Value t140092[] = {I2_61246, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140091, NM(127), SITE(84323), t140092, uint32_t(2)); }); });
(void)({ const Value t140093 = D11_61245; ({ const Value t140094[] = {I2_61246, Value(0.4), TX(70), Value(0.7)}; invoke(t140093, NM(48), SITE(84324), t140094, uint32_t(4)); }); });
(void)({ const Value t140095 = D11_61245; ({ const Value t140096[] = {({ const Value t140097 = D11_61245; ({ const Value t140098[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140097, NM(476), SITE(84325), t140098, uint32_t(5)); }); }), TX(70)}; invoke(t140095, NM(116), SITE(84326), t140096, uint32_t(2)); }); });
(void)({ const Value t140099 = D11_61245; ({ const Value t140100[] = {({ const Value t140101 = D11_61245; ({ const Value t140102[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140101, NM(476), SITE(84327), t140102, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140099, NM(116), SITE(84328), t140100, uint32_t(4)); }); });
(void)({ const Value t140103 = D11_61245; ({ const Value t140104[] = {TX(11356), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140103, NM(116), SITE(84329), t140104, uint32_t(4)); }); });
(void)({ const Value t140105 = D11_61245; ({ const Value t140106[] = {TX(11357), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140105, NM(117), SITE(84330), t140106, uint32_t(5)); }); });
(void)({ const Value t140107 = D11_61245; ({ const Value t140108[] = {({ const Value t140109 = D11_61245; ({ const Value t140110[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140109, NM(476), SITE(84331), t140110, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140107, NM(116), SITE(84332), t140108, uint32_t(4)); }); });
(void)({ const Value t140111[] = {D11_61245, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140111, uint32_t(4)); });
return undefined;
}
// door 36178
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61278 = c[0]; 
(void)({ const Value t140322 = D11_61278; ({ const Value t140323[] = {TX(11388), Value(0.45), TX(70), Value(0.7)}; invoke(t140322, NM(117), SITE(84432), t140323, uint32_t(4)); }); });
Value I2_61279 = TX(11389);
(void)({ const Value t140324 = D11_61278; ({ const Value t140325[] = {I2_61279, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140324, NM(116), SITE(84433), t140325, uint32_t(2)); }); });
(void)({ const Value t140326 = D11_61278; ({ const Value t140327[] = {I2_61279, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140326, NM(127), SITE(84434), t140327, uint32_t(2)); }); });
for (Walk t140328(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140328.next();) { Value h4_61280 = t140328.now();
(void)({ const Value t140329 = D11_61278; ({ const Value t140330[] = {listed({listed({Value(25.0), h4_61280}), listed({Value(70.0), h4_61280})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140329, NM(117), SITE(84435), t140330, uint32_t(4)); }); });
}
(void)({ const Value t140331 = D11_61278; ({ const Value t140332[] = {I2_61279, Value(0.4), TX(70), Value(0.7)}; invoke(t140331, NM(48), SITE(84436), t140332, uint32_t(4)); }); });
(void)({ const Value t140333 = D11_61278; ({ const Value t140334[] = {({ const Value t140335 = D11_61278; ({ const Value t140336[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140335, NM(476), SITE(84437), t140336, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140333, NM(116), SITE(84438), t140334, uint32_t(2)); }); });
(void)({ const Value t140337 = D11_61278; ({ const Value t140338[] = {({ const Value t140339 = D11_61278; ({ const Value t140340[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140339, NM(476), SITE(84439), t140340, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140337, NM(48), SITE(84440), t140338, uint32_t(4)); }); });
(void)({ const Value t140341 = D11_61278; ({ const Value t140342[] = {({ const Value t140343 = D11_61278; ({ const Value t140344[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140343, NM(476), SITE(84441), t140344, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140341, NM(116), SITE(84442), t140342, uint32_t(4)); }); });
(void)({ const Value t140345 = D11_61278; ({ const Value t140346[] = {TX(11390), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140345, NM(116), SITE(84443), t140346, uint32_t(4)); }); });
(void)({ const Value t140347 = D11_61278; ({ const Value t140348[] = {TX(11391), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140347, NM(117), SITE(84444), t140348, uint32_t(5)); }); });
(void)({ const Value t140349[] = {D11_61278, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140349, uint32_t(4)); });
return undefined;
}
// function 38552
Value w9446(const Call& c) { (void)c;     Value r4_61842 = c[0]; 
return Value((({ Value t142308 = element(r4_61842, 1.0); (num(t142308) - num(element(r4_61842, 0.0))); }) > 0.5));
}
// blackfarm 40666
Value w9595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62598 = c[0]; Value i_62599 = c[1]; Value T6_62600 = c[2]; 
const Value t143675 = T6_62600; needObject(t143675); Value r4_62601 = get(t143675, NM(61), SITE(86550)); double m3_62602 = (num(get(T6_62600, NM(302), SITE(86551))) * 1.05); double dir_62603 = (less(({ const Value t143676[] = {Value(1.0)}; call(r4_62601, undefined, t143676, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62604 = ({ const Value t143677[] = {K2_62598, get(T6_62600, NM(477), SITE(86552)), add(get(T6_62600, NM(8), SITE(86553)), Value(1.0)), Value(m3_62602), get(T6_62600, NM(49), SITE(86554)), Value(dir_62603)}; call(G.pen_1193, undefined, t143677, uint32_t(6)); }); Value wood5_62605 = ({ const Value t143678 = T6_62600; ({ const Value t143679[] = {({ Value t143681 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143681, double(i32((num(({ const Value t143680[] = {Value(2.0)}; call(r4_62601, undefined, t143680, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143678, NM(559), SITE(86555), t143679, uint32_t(1)); }); }); Value roof6_62606 = (less(get(K2_62598, NM(613), SITE(86558)), Value(0.4), 1) ? ({ const Value t143682 = T6_62600; ({ const Value t143683[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143682, NM(559), SITE(86556), t143683, uint32_t(1)); }); }) : ({ const Value t143684 = T6_62600; ({ const Value t143685[] = {({ Value t143687 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143687, double(i32((num(({ const Value t143686[] = {Value(3.0)}; call(r4_62601, undefined, t143686, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143684, NM(559), SITE(86557), t143685, uint32_t(1)); }); })); double w_62607 = 24.0; Value white2_62608 = ({ const Value t143688 = T6_62600; ({ const Value t143689[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143688, NM(559), SITE(86559), t143689, uint32_t(1)); }); });
(void)({ const double t143690 = ((m3_62602 > 2.5) ? 1.0 : 0.8); set(get(K2_62598, NM(186), SITE(86560)), NM(290), Value(t143690), SITE(86561)); t143690; });
(void)({ const Value t143691 = P15_62604; ({ const Value t143692[] = {Value(0.0), Value((-0.5)), Value(w_62607), Value(2.8), white2_62608}; invoke(t143691, NM(476), SITE(86562), t143692, uint32_t(5)); }); });
(void)({ const Value t143693 = P15_62604; ({ const Value t143694[] = {Value(0.0), Value(2.3), Value(w_62607), Value(5.4), wood5_62605}; invoke(t143693, NM(476), SITE(86563), t143694, uint32_t(5)); }); });
if ((m3_62602 > 1.4)) {
{
{ double f3_62609 = 0.0;
for (; (f3_62609 < 2.0); (f3_62609 = (f3_62609 + 1.0))) {
{ double e_62610 = 0.0;
for (; (e_62610 < 4.0); (e_62610 = (e_62610 + 1.0))) {
{ double q2_62611 = 0.0;
for (; (q2_62611 < 2.0); (q2_62611 = (q2_62611 + 1.0))) {
(void)({ const Value t143698 = P15_62604; ({ const Value t143699[] = {Value(({ double t143700 = (1.5 + (e_62610 * 3.1)); (t143700 + (q2_62611 * 1.05)); })), Value((3.0 + (f3_62609 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143701[] = {K2_62598, ({ const Value t143702[] = {get(i_62599, NM(492), SITE(86564)), Value(f3_62609), Value(e_62610)}; call(G.hash_268, undefined, t143702, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143701, uint32_t(2)); }), Value((m3_62602 > 3.0))}; invoke(t143698, NM(476), SITE(86565), t143699, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143703 = P15_62604; ({ const Value t143704[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143705 = T6_62600; ({ const Value t143706[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143705, NM(559), SITE(86566), t143706, uint32_t(1)); }); })}; invoke(t143703, NM(476), SITE(86567), t143704, uint32_t(5)); }); });
if ((less(get(K2_62598, NM(613), SITE(86568)), Value(0.3), 0) && less(get(get(K2_62598, NM(207), SITE(86569)), NM(576), SITE(86570)), Value(0.1), 1))) {
(void)({ const Value t143707 = P15_62604; ({ const Value t143708[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143709 = T6_62600; ({ const Value t143710[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143709, NM(559), SITE(86571), t143710, uint32_t(1)); }); }), Value(false)}; invoke(t143707, NM(476), SITE(86572), t143708, uint32_t(6)); }); });
}
{ double e_62612 = 0.0;
for (; (e_62612 < 4.0); (e_62612 = (e_62612 + 1.0))) {
(void)({ const Value t143712 = P15_62604; ({ const Value t143713[] = {Value((1.8 + (e_62612 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143714[] = {K2_62598, ({ const Value t143715[] = {get(i_62599, NM(492), SITE(86573)), Value(7.0), Value(e_62612)}; call(G.hash_268, undefined, t143715, uint32_t(3)); })}; call(G.pane5_1194, undefined, t143714, uint32_t(2)); }), Value(false)}; invoke(t143712, NM(476), SITE(86574), t143713, uint32_t(6)); }); });
} }
(void)({ const Value t143716 = P15_62604; ({ const Value t143717[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143718 = T6_62600; ({ const Value t143719[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143718, NM(559), SITE(86575), t143719, uint32_t(1)); }); })}; invoke(t143716, NM(476), SITE(86576), t143717, uint32_t(5)); }); });
}
}
(void)({ const Value t143720 = P15_62604; ({ const Value t143721[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62607 - 4.0)), Value(13.6)}), listed({Value((w_62607 + 1.2)), Value(8.6)}), listed({Value((w_62607 + 3.0)), Value(3.4)}), listed({Value((w_62607 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62606}; invoke(t143720, NM(562), SITE(86577), t143721, uint32_t(2)); }); });
if ((m3_62602 > 1.6)) {
(void)({ const Value t143722 = P15_62604; ({ const Value t143723[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62607 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62607 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62607 - 1.8)), Value(11.6)})})}), ({ const Value t143724 = K2_62598; ({ const Value t143725[] = {({ const Value t143726 = K2_62598; ({ const Value t143727[] = {get(get(K2_62598, NM(207), SITE(86578)), NM(104), SITE(86579)), G.BLACK5_1191, Value(0.4)}; invoke(t143726, NM(556), SITE(86580), t143727, uint32_t(3)); }); }), Value(0.28)}; invoke(t143724, NM(555), SITE(86581), t143725, uint32_t(2)); }); }), Value(0.6)}; invoke(t143722, NM(210), SITE(86582), t143723, uint32_t(3)); }); });
}
(void)({ const Value t143728 = P15_62604; ({ const Value t143729[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143730 = T6_62600; ({ const Value t143731[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143730, NM(559), SITE(86583), t143731, uint32_t(1)); }); })}; invoke(t143728, NM(476), SITE(86584), t143729, uint32_t(5)); }); });
if (less(({ const Value t143732[] = {Value(5.0)}; call(r4_62601, undefined, t143732, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143733 = P15_62604; ({ const Value t143734[] = {Value((w_62607 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62605}; invoke(t143733, NM(476), SITE(86585), t143734, uint32_t(5)); }); });
(void)({ const Value t143735 = P15_62604; ({ const Value t143736[] = {listed({listed({Value((w_62607 + 5.0)), Value(2.8)}), listed({Value((w_62607 + 8.5)), Value(5.4)}), listed({Value((w_62607 + 12.0)), Value(2.8)})}), roof6_62606}; invoke(t143735, NM(562), SITE(86586), t143736, uint32_t(2)); }); });
}
}
if (less(({ const Value t143737[] = {Value(6.0)}; call(r4_62601, undefined, t143737, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62613 = 0.0;
for (; (e_62613 < 3.0); (e_62613 = (e_62613 + 1.0))) {
(void)({ const Value t143739 = get(K2_62598, NM(186), SITE(86587)); ({ const Value t143740[] = {({ const Value t143741 = P15_62604; ({ const Value t143742[] = {Value(((-7.0) + (e_62613 * 1.5)))}; invoke(t143741, NM(477), SITE(86588), t143742, uint32_t(1)); }); }), ({ const Value t143743 = P15_62604; ({ const Value t143744[] = {Value(1.1)}; invoke(t143743, NM(560), SITE(86589), t143744, uint32_t(1)); }); }), Value((m3_62602 * 1.3)), Value((m3_62602 * 1.1))}; invoke(t143739, NM(46), SITE(86590), t143740, uint32_t(4)); }); });
} }
}
return undefined;
}
// arches 41388
Value w9667(const Call& c) { (void)c;     Value P15_63015 = c[0]; Value l_63016 = c[1]; Value q2_63017 = c[2]; 
const Value t144701 = P15_63015; needObject(t144701); Value c2_63018 = get(t144701, NM(186), SITE(87166));
(void)({ const Value t144702 = c2_63018; invoke(t144702, NM(119), SITE(87167), nullptr, uint32_t(0)); });
for (Walk t144703(l_63016); t144703.next();) { const Value t144704 = listOf(t144703.now()); Value a2_63019 = element(t144704, 0.0); Value b_63020 = element(t144704, 1.0); Value w_63021 = element(t144704, 2.0); Value h4_63022 = element(t144704, 3.0);
{
(void)({ const Value t144705 = c2_63018; ({ const Value t144706[] = {({ const Value t144707 = P15_63015; ({ const Value t144708[] = {a2_63019}; invoke(t144707, NM(477), SITE(87168), t144708, uint32_t(1)); }); }), ({ const Value t144709 = P15_63015; ({ const Value t144710[] = {b_63020}; invoke(t144709, NM(560), SITE(87169), t144710, uint32_t(1)); }); })}; invoke(t144705, NM(326), SITE(87170), t144706, uint32_t(2)); }); });
(void)({ const Value t144711 = c2_63018; ({ const Value t144712[] = {({ const Value t144713 = P15_63015; ({ const Value t144714[] = {a2_63019}; invoke(t144713, NM(477), SITE(87171), t144714, uint32_t(1)); }); }), ({ const Value t144715 = P15_63015; ({ const Value t144716[] = {add(b_63020, Value((num(h4_63022) * 0.72)))}; invoke(t144715, NM(560), SITE(87172), t144716, uint32_t(1)); }); })}; invoke(t144711, NM(276), SITE(87173), t144712, uint32_t(2)); }); });
(void)({ const Value t144717 = c2_63018; ({ const Value t144718[] = {({ const Value t144719 = P15_63015; ({ const Value t144720[] = {add(a2_63019, Value((num(w_63021) * 0.06)))}; invoke(t144719, NM(477), SITE(87174), t144720, uint32_t(1)); }); }), ({ const Value t144721 = P15_63015; ({ const Value t144722[] = {add(b_63020, Value((num(h4_63022) * 0.92)))}; invoke(t144721, NM(560), SITE(87175), t144722, uint32_t(1)); }); }), ({ const Value t144723 = P15_63015; ({ const Value t144724[] = {add(a2_63019, Value((num(w_63021) / 2.0)))}; invoke(t144723, NM(477), SITE(87176), t144724, uint32_t(1)); }); }), ({ const Value t144725 = P15_63015; ({ const Value t144726[] = {add(b_63020, h4_63022)}; invoke(t144725, NM(560), SITE(87177), t144726, uint32_t(1)); }); })}; invoke(t144717, NM(327), SITE(87178), t144718, uint32_t(4)); }); });
(void)({ const Value t144727 = c2_63018; ({ const Value t144728[] = {({ const Value t144729 = P15_63015; ({ const Value t144730[] = {add(a2_63019, Value((num(w_63021) * 0.94)))}; invoke(t144729, NM(477), SITE(87179), t144730, uint32_t(1)); }); }), ({ const Value t144731 = P15_63015; ({ const Value t144732[] = {add(b_63020, Value((num(h4_63022) * 0.92)))}; invoke(t144731, NM(560), SITE(87180), t144732, uint32_t(1)); }); }), ({ const Value t144733 = P15_63015; ({ const Value t144734[] = {add(a2_63019, w_63021)}; invoke(t144733, NM(477), SITE(87181), t144734, uint32_t(1)); }); }), ({ const Value t144735 = P15_63015; ({ const Value t144736[] = {add(b_63020, Value((num(h4_63022) * 0.72)))}; invoke(t144735, NM(560), SITE(87182), t144736, uint32_t(1)); }); })}; invoke(t144727, NM(327), SITE(87183), t144728, uint32_t(4)); }); });
(void)({ const Value t144737 = c2_63018; ({ const Value t144738[] = {({ const Value t144739 = P15_63015; ({ const Value t144740[] = {add(a2_63019, w_63021)}; invoke(t144739, NM(477), SITE(87184), t144740, uint32_t(1)); }); }), ({ const Value t144741 = P15_63015; ({ const Value t144742[] = {b_63020}; invoke(t144741, NM(560), SITE(87185), t144742, uint32_t(1)); }); })}; invoke(t144737, NM(276), SITE(87186), t144738, uint32_t(2)); }); });
(void)({ const Value t144743 = c2_63018; invoke(t144743, NM(277), SITE(87187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144746 = ({ const Value t144744 = P15_63015; ({ const Value t144745[] = {q2_63017}; invoke(t144744, NM(178), SITE(87188), t144745, uint32_t(1)); }); }); set(c2_63018, NM(27), t144746, SITE(87189)); t144746; });
(void)({ const Value t144747 = c2_63018; invoke(t144747, NM(204), SITE(87190), nullptr, uint32_t(0)); });
return undefined;
}
// japan 42129
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value i_63375 = c[0]; 
return (equal(get(i_63375, NM(256), SITE(87820)), TX(555)) ? TX(2) : (equal(get(i_63375, NM(650), SITE(87819)), TX(1289)) ? (truthy(Jmod(num(({ const Value t145647 = get(i_63375, NM(741), SITE(87818)); !t145647.none() ? t145647 : Value(0.0); })), 2.0)) ? TX(53) : TX(2182)) : ({ const Value t145649 = ({ const Value t145648[] = {i_63375, listed({listed({TX(2182), G.RICE_1299}), listed({TX(53), G.TILES_1300})})}; call(G.second3_1301, undefined, t145648, uint32_t(2)); }); truthy(t145649) ? t145649 : TX(2); })));
}
// function 42892
Value w9838(const Call& c) { (void)c;   const Value c2_63777 = c.fn->held_()[0]; const Value x_63771 = c.fn->held_()[1]; const Value m3_63773 = c.fn->held_()[2]; const Value y_63772 = c.fn->held_()[3];  const Value t146749 = listOf(c[0]); Value a2_63786 = element(t146749, 0.0); Value b_63787 = element(t146749, 1.0); Value i_63788 = c[1]; 
return ({ const Value t146750 = c2_63777; const Value t146751 = element(t146750, (truthy(i_63788) ? TX(257) : TX(258))); ({ const Value t146752[] = {f9835(a2_63786, x_63771, m3_63773), Value(f9836(b_63787, y_63772, m3_63773))}; call(t146751, t146750, t146752, uint32_t(2)); }); });
}
// function 43294
Value w9890(const Call& c) { (void)c;   const Value r4_64048 = c.fn->held_()[0];  Value q2_64087 = c[0]; 
return Value(({ double t147541 = (num(element(q2_64087, 1.0)) - 10.0); (t147541 - (11.0 * num(({ const Value t147540[] = {Value(60.0), Value(Jround(num(element(q2_64087, 0.0))))}; call(r4_64048, undefined, t147540, uint32_t(2)); })))); }));
}
// postbox 44157
Value w9932(const Call& c) { (void)c;     Value K2_64430 = c[0]; Value q2_64431 = c[1]; Value T6_64432 = c[2]; 
const Value t148744 = K2_64430; needObject(t148744); Value c2_64433 = get(t148744, NM(186), SITE(89942)); const Value t148745 = T6_64432; needObject(t148745); Value x_64434 = get(t148745, NM(7), SITE(89943)); Value y_64435 = get(t148745, NM(8), SITE(89944)); Value m3_64436 = get(t148745, NM(302), SITE(89945));
(void)({ const Value t148748 = ({ const Value t148746 = T6_64432; ({ const Value t148747[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148746, NM(204), SITE(89946), t148747, uint32_t(1)); }); }); set(c2_64433, NM(27), t148748, SITE(89947)); t148748; });
(void)({ const Value t148749 = get(T6_64432, NM(190), SITE(89948)); set(c2_64433, NM(289), t148749, SITE(89949)); t148749; });
(void)({ const double t148750 = 0.9; set(c2_64433, NM(290), Value(t148750), SITE(89950)); t148750; });
(void)({ const Value t148751 = c2_64433; invoke(t148751, NM(119), SITE(89951), nullptr, uint32_t(0)); });
(void)({ const Value t148752 = c2_64433; ({ const Value t148753[] = {Value((num(x_64434) - (0.3 * num(m3_64436)))), Value((num(y_64435) - (1.5 * num(m3_64436)))), Value((0.6 * num(m3_64436))), Value((0.8 * num(m3_64436)))}; invoke(t148752, NM(120), SITE(89952), t148753, uint32_t(4)); }); });
(void)({ const Value t148754 = c2_64433; invoke(t148754, NM(204), SITE(89953), nullptr, uint32_t(0)); });
(void)({ const Value t148755 = c2_64433; invoke(t148755, NM(291), SITE(89954), nullptr, uint32_t(0)); });
(void)({ const Value t148756 = c2_64433; invoke(t148756, NM(119), SITE(89955), nullptr, uint32_t(0)); });
(void)({ const Value t148757 = c2_64433; ({ const Value t148758[] = {x_64434, Value((num(y_64435) - (0.7 * num(m3_64436))))}; invoke(t148757, NM(326), SITE(89956), t148758, uint32_t(2)); }); });
(void)({ const Value t148759 = c2_64433; ({ const Value t148760[] = {x_64434, y_64435}; invoke(t148759, NM(276), SITE(89957), t148760, uint32_t(2)); }); });
(void)({ const Value t148761 = c2_64433; ({ const Value t148762[] = {Value((num(x_64434) - (0.2 * num(m3_64436)))), Value((num(y_64435) - (1.32 * num(m3_64436))))}; invoke(t148761, NM(326), SITE(89958), t148762, uint32_t(2)); }); });
(void)({ const Value t148763 = c2_64433; ({ const Value t148764[] = {add(x_64434, Value((0.2 * num(m3_64436)))), Value((num(y_64435) - (1.32 * num(m3_64436))))}; invoke(t148763, NM(276), SITE(89959), t148764, uint32_t(2)); }); });
(void)({ const Value t148765 = c2_64433; invoke(t148765, NM(291), SITE(89960), nullptr, uint32_t(0)); });
if (less(m3_64436, Value(5.0), 1)) {
{
(void)({ const Value t148768 = ({ const Value t148766 = T6_64432; ({ const Value t148767[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148766, NM(204), SITE(89961), t148767, uint32_t(1)); }); }); set(c2_64433, NM(27), t148768, SITE(89962)); t148768; });
(void)({ const Value t148769 = c2_64433; ({ const Value t148770[] = {Value((num(x_64434) - (0.16 * num(m3_64436)))), Value((num(y_64435) - (1.14 * num(m3_64436)))), Value((0.32 * num(m3_64436))), Value((0.22 * num(m3_64436)))}; invoke(t148769, NM(46), SITE(89963), t148770, uint32_t(4)); }); });
}
}
(void)({ const Value t148771 = K2_64430; ({ const Value t148772[] = {add(get(q2_64431, NM(103), SITE(89964)), Value(1.1)), get(q2_64431, NM(493), SITE(89965)), ({ Obj* t148773 = object(3); copyInto(t148773, ({ const Value t148774 = K2_64430; ({ const Value t148775[] = {get(q2_64431, NM(495), SITE(89966))}; invoke(t148774, NM(631), SITE(89967), t148775, uint32_t(1)); }); })); t148773->put(NM(370), Value((-1.0))); t148773->put(NM(361), TX(530)); Value{t148773}; })}; invoke(t148771, NM(505), SITE(89968), t148772, uint32_t(3)); }); });
return undefined;
}
// wake2 44658
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64584 = c[0]; Value P15_64585 = c[1]; Value a2_64586 = c[2]; Value len3_64587 = c[3]; Value t149207 = c[4]; if (t149207.undef()) t149207 = Value(0.9); Value w_64588 = t149207; 
(void)({ const Value t149208 = P15_64585; ({ const Value t149209[] = {listed({listed({listed({a2_64586, Value(0.1)}), listed({Value((num(a2_64586) - num(len3_64587))), Value((-0.2))})}), listed({listed({Value((num(a2_64586) - (num(len3_64587) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64586) - (num(len3_64587) * 0.8))), Value((-0.6))})})}), ({ const Value t149210 = K2_64584; ({ const Value t149211[] = {({ const Value t149212 = K2_64584; ({ const Value t149213[] = {get(get(K2_64584, NM(207), SITE(90308)), NM(49), SITE(90309)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_64584, NM(207), SITE(90310)), NM(576), SITE(90311)))))}; invoke(t149212, NM(556), SITE(90312), t149213, uint32_t(3)); }); }), Value(0.4)}; invoke(t149210, NM(555), SITE(90313), t149211, uint32_t(2)); }); }), w_64588}; invoke(t149208, NM(210), SITE(90314), t149209, uint32_t(3)); }); });
return undefined;
}
// gate 46717
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65722 = c[0]; Value X_65723 = c[1]; Value z_65724 = c[2]; Value m3_65725 = c[3]; Value h4_65726 = c[4]; 
Value P15_65727 = f477(K2_65722, made(SHAPE(88), {({ const Value t152317 = K2_65722; ({ const Value t152318[] = {X_65723, z_65724}; invoke(t152317, NM(592), SITE(92169), t152318, uint32_t(2)); }); }), add(({ const Value t152319 = K2_65722; ({ const Value t152320[] = {({ const Value t152321 = get(K2_65722, NM(500), SITE(92170)); ({ const Value t152322[] = {add(X_65723, Value(20.0))}; invoke(t152321, NM(42), SITE(92171), t152322, uint32_t(1)); }); }), z_65724}; invoke(t152319, NM(593), SITE(92172), t152320, uint32_t(2)); }); }), Value(2.0)), m3_65725, ({ const Value t152323[] = {K2_65722}; call(G.near_1192, undefined, t152323, uint32_t(1)); }), get(K2_65722, NM(190), SITE(92173)), Value(function(w10109, "r", 1, {h4_65726}, 2))}), undefined); Value s2_65728 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152324 = P15_65727; ({ const Value t152325[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65728}; invoke(t152324, NM(476), SITE(92174), t152325, uint32_t(5)); }); });
(void)({ const Value t152326 = P15_65727; ({ const Value t152327[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152328 = P15_65727; ({ const Value t152329[] = {G.TILE_1161}; invoke(t152328, NM(565), SITE(92175), t152329, uint32_t(1)); }); })}; invoke(t152326, NM(562), SITE(92176), t152327, uint32_t(2)); }); });
(void)({ const Value t152330 = P15_65727; ({ const Value t152331[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152330, NM(569), SITE(92177), t152331, uint32_t(10)); }); });
for (Walk t152332(listed({Value((-7.0)), Value(45.6)})); t152332.next();) { Value a2_65730 = t152332.now();
{
(void)({ const Value t152333 = P15_65727; ({ const Value t152334[] = {a2_65730, Value((-0.3)), Value(5.0), Value(9.4), s2_65728}; invoke(t152333, NM(570), SITE(92178), t152334, uint32_t(5)); }); });
(void)({ const Value t152335 = P15_65727; ({ const Value t152336[] = {listed({listed({Value((num(a2_65730) - 0.5)), Value(9.0)}), listed({add(a2_65730, Value(2.5)), Value(14.0)}), listed({add(a2_65730, Value(5.5)), Value(9.0)})}), ({ const Value t152337 = P15_65727; ({ const Value t152338[] = {G.TILE_1161}; invoke(t152337, NM(565), SITE(92179), t152338, uint32_t(1)); }); })}; invoke(t152335, NM(562), SITE(92180), t152336, uint32_t(2)); }); });
(void)({ const Value t152339 = P15_65727; ({ const Value t152340[] = {add(a2_65730, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152339, NM(569), SITE(92181), t152340, uint32_t(10)); }); });
}
}
(void)({ const Value t152341 = P15_65727; ({ const Value t152342[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65728}; invoke(t152341, NM(476), SITE(92182), t152342, uint32_t(5)); }); });
(void)({ const Value t152343 = P15_65727; ({ const Value t152344[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152343, NM(567), SITE(92183), t152344, uint32_t(3)); }); });
(void)({ const Value t152345 = P15_65727; ({ const Value t152346[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152345, NM(210), SITE(92184), t152346, uint32_t(3)); }); });
(void)({ const Value t152347 = P15_65727; ({ const Value t152348[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152347, NM(569), SITE(92185), t152348, uint32_t(9)); }); });
(void)({ const Value t152349 = P15_65727; ({ const Value t152350[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152351 = P15_65727; ({ const Value t152352[] = {G.TILE_1161}; invoke(t152351, NM(565), SITE(92186), t152352, uint32_t(1)); }); })}; invoke(t152349, NM(562), SITE(92187), t152350, uint32_t(2)); }); });
(void)({ const Value t152353 = P15_65727; ({ const Value t152354[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152353, NM(476), SITE(92188), t152354, uint32_t(5)); }); });
(void)({ const Value t152355 = P15_65727; ({ const Value t152356[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152355, NM(562), SITE(92189), t152356, uint32_t(2)); }); });
(void)({ const Value t152357 = P15_65727; ({ const Value t152358[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152357, NM(349), SITE(92190), t152358, uint32_t(4)); }); });
(void)({ const Value t152359 = P15_65727; ({ const Value t152360[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65725))))}; invoke(t152359, NM(210), SITE(92191), t152360, uint32_t(3)); }); });
return undefined;
}
// pickers 47438
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65931 = c[0]; Value q2_65932 = c[1]; Value T6_65933 = c[2]; 
Value P15_65934 = f477(K2_65931, T6_65933, undefined); Value doy_65935 = ({ const Value t152766[] = {K2_65931}; call(G.doyOf_1165, undefined, t152766, uint32_t(1)); }); bool on14_65936 = (less(doy_65935, Value(236.0), 1) && less(doy_65935, Value(300.0), 0));
{ double e_65937 = 0.0;
for (; (e_65937 < 3.0); (e_65937 = (e_65937 + 1.0))) {
{
(void)({ const Value t152768 = P15_65934; ({ const Value t152769[] = {Value((3.0 + (e_65937 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152768, NM(476), SITE(92483), t152769, uint32_t(5)); }); });
if (on14_65936) {
(void)({ const Value t152770[] = {({ Obj* t152771 = object(2); copyInto(t152771, P15_65934); t152771->put(NM(349), Value(function(w10168, "disc", 5, {P15_65934}, 2))); Value{t152771}; }), Value((3.1 + (e_65937 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1452, undefined, t152770, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152772[] = {K2_65931}; call(G.out_1443, undefined, t152772, uint32_t(1)); }))) {
return undefined;
}
if (on14_65936) {
{
for (Walk t152773(listed({Value((-3.0)), Value(0.0)})); t152773.next();) { Value a2_65943 = t152773.now();
(void)({ const Value t152774 = P15_65934; ({ const Value t152775[] = {listed({listed({listed({a2_65943, Value(0.0)}), listed({add(a2_65943, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65943, Value(1.4)), Value(0.0)}), listed({add(a2_65943, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65943, Value(0.2)), Value(1.0)}), listed({add(a2_65943, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65943, Value(0.45)), Value(2.0)}), listed({add(a2_65943, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152774, NM(210), SITE(92484), t152775, uint32_t(3)); }); });
}
(void)({ const Value t152776[] = {K2_65931, q2_65932, Value(1.4), made(SHAPE(1585), {TX(1076), TX(511), Value(1.0)})}; call(G.one5_1445, undefined, t152776, uint32_t(4)); });
(void)({ const Value t152777[] = {K2_65931, q2_65932, Value((-1.4)), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11750)}), Value(1.0)}; call(G.one5_1445, undefined, t152777, uint32_t(5)); });
(void)({ const Value t152778[] = {K2_65931, q2_65932, Value(2.6), made(SHAPE(56), {TX(1076), Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t152778, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152779[] = {K2_65931, q2_65932, Value(0.0), made(SHAPE(1585), {TX(1076), TX(1389), Value(1.0)})}; call(G.one5_1445, undefined, t152779, uint32_t(4)); });
}
}
(void)({ const Value t152780 = K2_65931; ({ const Value t152781[] = {made(SHAPE(520), {TX(180), add(get(q2_65932, NM(103), SITE(92485)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11751), Value(0.0), Value(1.0), Value(true)}), get(q2_65932, NM(493), SITE(92486)), get(T6_65933, NM(1558), SITE(92487))}; invoke(t152780, NM(1596), SITE(92488), t152781, uint32_t(3)); }); });
return undefined;
}
// borderstone 48015
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66266 = c[0]; Value q2_66267 = c[1]; Value T6_66268 = c[2]; 
Value P15_66269 = f477(K2_66266, T6_66268, undefined);
(void)({ const Value t153759 = T6_66268; ({ const Value t153760[] = {get(T6_66268, NM(7), SITE(93113)), get(T6_66268, NM(8), SITE(93114)), Value(0.8)}; invoke(t153759, NM(239), SITE(93115), t153760, uint32_t(3)); }); });
(void)({ const Value t153761 = P15_66269; ({ const Value t153762[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153761, NM(476), SITE(93116), t153762, uint32_t(5)); }); });
(void)({ const Value t153763 = P15_66269; ({ const Value t153764[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153763, NM(562), SITE(93117), t153764, uint32_t(2)); }); });
(void)({ const Value t153765 = P15_66269; ({ const Value t153766[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1569), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153765, NM(569), SITE(93118), t153766, uint32_t(10)); }); });
if (truthy(({ const bool t153770 = less(({ const Value t153767 = T6_66268; ({ const Value t153768[] = {Value(1.0)}; invoke(t153767, NM(61), SITE(93119), t153768, uint32_t(1)); }); }), Value(0.5), 0); !t153770 ? Value(t153770) : ({ const Value t153769[] = {K2_66266}; call(G.out_1443, undefined, t153769, uint32_t(1)); }); }))) {
(void)({ const Value t153771[] = {K2_66266, q2_66267, Value(1.8), made(SHAPE(1595), {Value((-1.0)), TX(1389), Value(2.0), TX(11793)})}; call(G.one5_1445, undefined, t153771, uint32_t(4)); });
}
return undefined;
}
// shrubsAt 49362
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value w_66393 = c[0]; Value X_66394 = c[1]; 
Value T6_66395 = ({ Value t153912 = G.SHRUBS_1501; element(t153912, get(get(w_66393, NM(104), SITE(93170)), NM(80), SITE(93171))); });
if (truthy(({ const bool t153913 = !truthy(T6_66395); t153913 ? Value(t153913) : get(w_66393, NM(482), SITE(93172)); }))) {
return null;
}
const Value t153916 = listOf(({ const Value t153914 = w_66393; ({ const Value t153915[] = {X_66394}; invoke(t153914, NM(684), SITE(93173), t153915, uint32_t(1)); }); })); Value a2_66396 = element(t153916, 0.0); Value b_66397 = element(t153916, 1.0); Value t_66398 = element(t153916, 2.0);
return ({ const Value t153917 = element(T6_66395, (less(t_66398, Value(0.5), 0) ? a2_66396 : b_66397)); truthy(t153917) ? t153917 : null; });
}
// drive 51024
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value o_66744 = c[0]; 
return Value(({ double t154658 = ({ double t154656 = ({ double t154654 = (num(get(o_66744, NM(835), SITE(93701))) / 5.0); Jmax(t154654, G.CRAWL_1636); }); Jmin(t154656, ({ Value t154655 = get(o_66744, NM(835), SITE(93702)); (num(t154655) / Jmax(0.8, num(get(o_66744, NM(296), SITE(93703))))); })); }); (t154658 * (1.0 - Jpow(({ Value t154657 = get(o_66744, NM(296), SITE(93704)); (num(t154657) / num(get(o_66744, NM(13), SITE(93705)))); }), 3.0))); }));
}
// kitOf4 51050
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66752 = c[0]; Value type_66753 = c[1]; 
return ({ const Value t154678 = ({ const Value t154677 = ({ const bool t154675 = equal(get(land2_66752, NM(80), SITE(93737)), TX(56)); !t154675 ? Value(t154675) : element(G.ALPS_1640, type_66753); }); truthy(t154677) ? t154677 : ({ Value t154676 = G.LAND_1641; element(t154676, get(land2_66752, NM(80), SITE(93738))); }); }); truthy(t154678) ? t154678 : TX(1114); });
}
// weekday 54169
Value w10639(const Call& c) { (void)c;     Value year_68235 = c[0]; Value doy_68236 = c[1]; 
Value n3_68237 = add(doy_68236, Value(2.0));
{ double y_68238 = 2026.0;
for (; less(Value(y_68238), year_68235, 0); (y_68238 = (y_68238 + 1.0))) {
(void)(n3_68237 = ({ Value t158704 = n3_68237; add(t158704, Value((truthy(Jmod(y_68238, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_68239 = year_68235;
for (; less(y_68239, Value(2026.0), 0); (y_68239 = Value((num(y_68239) + 1.0)))) {
(void)(n3_68237 = Value(({ Value t158706 = n3_68237; (num(t158706) - (truthy(Jmod(num(y_68239), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_68237), 7.0) + 7.0), 7.0));
}
// back_ 54486
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68381 = c[0]; 
return ({ Value t159188 = ({ Value t159186 = ({ Value t159185 = get(self, NM(103), SITE(98383)); add(t159185, Value((num(({ Value t159184 = get(self, NM(85), SITE(98384)); add(t159184, get(o_68381, NM(85), SITE(98385))); })) / 2.0))); }); add(t159186, Value(G.CLEAR2_1760)); }); add(t159188, Value((truthy(({ const Value t159187[] = {o_68381}; call(G.two5_1527, undefined, t159187, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// eat 56566
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value t_69427 = c[0]; 
Value u_69428 = ({ const Value t161918[] = {t_69427, Value(3.4), Value(0.5)}; call(G.tog_1853, undefined, t161918, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t161919[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_69428}; call(G.mid2_1854, undefined, t161919, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t161921 = (0.05 * num(({ const Value t161920[] = {Value((num(t_69427) * 9.0))}; call(G.sin3_1842, undefined, t161920, uint32_t(1)); }))); (t161921 * (1.0 - num(u_69428))); })))});
}
// torque 56765
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value t_69562 = c[0]; 
double u_69563 = (0.5 - (0.5 * num(({ const Value t162142[] = {Value((num(t_69562) * 3.0))}; call(G.cos2_1843, undefined, t162142, uint32_t(1)); }))));
return made(SHAPE(1704), {Value(0.5), Value((0.2 + (0.1 * u_69563))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_69563)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 57693
Value w10989(const Call& c) { (void)c;   const Value s2_69578 = c.fn->held_()[0];  Value i_69581 = c[0]; 
return ({ const Value t162186[] = {({ const Value t162187 = s2_69578; ({ const Value t162188[] = {i_69581, add(i_69581, Value(2.0))}; invoke(t162187, NM(74), SITE(100998), t162188, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(100997)), undefined, t162186, uint32_t(2)); });
}
// furry 59592
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value l_69726 = c[0]; Value i_69727 = c[1]; Value j_69728 = c[2]; Value len3_69729 = c[3]; Value gap3_69730 = c[4]; 
Value s2_69731 = Value(array());
{ double n3_69732 = 0.0;
for (; ({ double t162399 = n3_69732; less(Value(t162399), lengthOf(l_69726, SITE(101094)), 0); }); (n3_69732 = (n3_69732 + 1.0))) {
{
Value a2_69733 = element(l_69726, n3_69732); Value b_69734 = element(l_69726, ({ double t162400 = (n3_69732 + 1.0); Jmod(t162400, num(lengthOf(l_69726, SITE(101095)))); }));
if ((less(Value(n3_69732), i_69727, 0) || less(Value(n3_69732), j_69728, 3))) {
{
(void)({ const Value t162401 = s2_69731; ({ const Value t162402[] = {glue({TX(473), element(a2_69733, 0.0), TX(67), element(a2_69733, 1.0)})}; invoke(t162401, NM(2), SITE(101096), t162402, uint32_t(1)); }); });
continue;
}
}
double d_69735 = ({ double t162405 = ({ Value t162403 = element(b_69734, 0.0); (num(t162403) - num(element(a2_69733, 0.0))); }); Jhypot(t162405, ({ Value t162404 = element(b_69734, 1.0); (num(t162404) - num(element(a2_69733, 1.0))); })); }); Value k_69736 = ({ const Value t162406[] = {Value(1.0), Value(Jround((d_69735 / num(gap3_69730))))}; call(G.max5_1918, undefined, t162406, uint32_t(2)); }); double u_69737 = (({ Value t162407 = element(b_69734, 0.0); (num(t162407) - num(element(a2_69733, 0.0))); }) / d_69735); double v_69738 = (({ Value t162408 = element(b_69734, 1.0); (num(t162408) - num(element(a2_69733, 1.0))); }) / d_69735);
{ double e_69739 = 0.0;
for (; less(Value(e_69739), k_69736, 0); (e_69739 = (e_69739 + 1.0))) {
{
Value x_69740 = ({ const Value t162410[] = {element(a2_69733, 0.0), element(b_69734, 0.0), Value((e_69739 / num(k_69736)))}; call(G.mix3_265, undefined, t162410, uint32_t(3)); }); Value y_69741 = ({ const Value t162411[] = {element(a2_69733, 1.0), element(b_69734, 1.0), Value((e_69739 / num(k_69736)))}; call(G.mix3_265, undefined, t162411, uint32_t(3)); }); double h4_69742 = (num(len3_69729) * (0.7 + (0.6 * num(({ const Value t162412[] = {Value(n3_69732), Value(e_69739), Value(5.0)}; call(G.hash_268, undefined, t162412, uint32_t(3)); }))))); double r4_69743 = (d_69735 / num(k_69736));
(void)({ const Value t162413 = s2_69731; ({ const Value t162414[] = {glue({TX(473), ({ const Value t162415 = x_69740; ({ const Value t162416[] = {Value(4.0)}; invoke(t162415, NM(437), SITE(101097), t162416, uint32_t(1)); }); }), TX(67), ({ const Value t162417 = y_69741; ({ const Value t162418[] = {Value(4.0)}; invoke(t162417, NM(437), SITE(101098), t162418, uint32_t(1)); }); }), TX(393), ({ const Value t162419 = Value((num(add(x_69740, Value(((u_69737 * r4_69743) * 0.5)))) - ((v_69738 * h4_69742) * 0.6))); ({ const Value t162420[] = {Value(4.0)}; invoke(t162419, NM(437), SITE(101099), t162420, uint32_t(1)); }); }), TX(67), ({ const Value t162421 = add(add(y_69741, Value(((v_69738 * r4_69743) * 0.5))), Value(((u_69737 * h4_69742) * 0.6))); ({ const Value t162422[] = {Value(4.0)}; invoke(t162421, NM(437), SITE(101100), t162422, uint32_t(1)); }); }), TX(67), ({ const Value t162423 = Value((num(add(x_69740, Value(((u_69737 * r4_69743) * 1.15)))) - (v_69738 * h4_69742))); ({ const Value t162424[] = {Value(4.0)}; invoke(t162423, NM(437), SITE(101101), t162424, uint32_t(1)); }); }), TX(67), ({ const Value t162425 = add(add(y_69741, Value(((v_69738 * r4_69743) * 1.15))), Value((u_69737 * h4_69742))); ({ const Value t162426[] = {Value(4.0)}; invoke(t162425, NM(437), SITE(101102), t162426, uint32_t(1)); }); })})}; invoke(t162413, NM(2), SITE(101103), t162414, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t162429 = ({ const Value t162427 = s2_69731; ({ const Value t162428[] = {TX(2)}; invoke(t162427, NM(17), SITE(101104), t162428, uint32_t(1)); }); }); ({ const Value t162430[] = {Value(1.0)}; invoke(t162429, NM(74), SITE(101105), t162430, uint32_t(1)); }); })), TX(4006));
}
// kerb 60937
Value w11077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69982 = c[0]; Value side8_69983 = c[1]; 
Value w_69984 = get(self, NM(4), SITE(101371)); Value c2_69985 = ({ const Value t162848 = w_69984; ({ const Value t162849[] = {X_69982}; invoke(t162848, NM(480), SITE(101372), t162849, uint32_t(1)); }); });
if (truthy(({ const Value t162853 = ({ const Value t162852 = ({ const Value t162851 = ({ const Value t162850 = get(w_69984, NM(482), SITE(101373)); truthy(t162850) ? t162850 : get(self, NM(606), SITE(101374)); }); truthy(t162851) ? t162851 : Value(!truthy(get(get(c2_69985, NM(329), SITE(101375)), NM(487), SITE(101376)))); }); truthy(t162852) ? t162852 : Value(((num(X_69982) - num(get(c2_69985, NM(486), SITE(101377)))) < 420.0)); }); truthy(t162853) ? t162853 : Value(((num(get(c2_69985, NM(101), SITE(101378))) - num(X_69982)) < 420.0)); }))) {
return Value(false);
}
Value q2_69986 = ({ const Value t162854 = w_69984; ({ const Value t162855[] = {X_69982}; invoke(t162854, NM(497), SITE(101379), t162855, uint32_t(1)); }); });
if (less(get(q2_69986, NM(763), SITE(101380)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t162856(({ const Value t162857 = w_69984; ({ const Value t162858[] = {Value((num(X_69982) - 300.0)), add(X_69982, Value(300.0))}; invoke(t162857, NM(100), SITE(101381), t162858, uint32_t(2)); }); })); t162856.next();) { Value i_69987 = t162856.now();
if (((((equal(get(i_69987, NM(83), SITE(101382)), TX(644)) && (std::fabs((num(get(i_69987, NM(103), SITE(101383))) - num(X_69982))) < 55.0)) || ((equal(get(i_69987, NM(83), SITE(101384)), TX(54)) || equal(get(i_69987, NM(83), SITE(101385)), TX(55))) && ({ double t162859 = std::fabs((num(get(i_69987, NM(103), SITE(101386))) - num(X_69982))); less(Value(t162859), add(get(G.STOP_1480, NM(123), SITE(101387)), Value(45.0)), 0); }))) || (((equal(get(i_69987, NM(83), SITE(101388)), TX(495)) || equal(get(i_69987, NM(83), SITE(101389)), TX(61))) && less(X_69982, Value((num(get(i_69987, NM(103), SITE(101390))) - 40.0)), 1)) && less(X_69982, add(get(i_69987, NM(101), SITE(101391)), Value(40.0)), 0))) || (((equal(get(i_69987, NM(83), SITE(101392)), TX(616)) && less(get(i_69987, NM(493), SITE(101393)), Value(62.0), 0)) && less(side8_69983, Value(0.0), 0)) && (std::fabs((num(get(i_69987, NM(103), SITE(101394))) - num(X_69982))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 62919
Value w11254(const Call& c) { (void)c;   const Value but_70710 = c.fn->held_()[0]; const Value lane3_70707 = c.fn->held_()[1];  Value g_70720 = c[0]; 
return Value(((!equal(g_70720, but_70710) && equal(get(g_70720, NM(776), SITE(102907)), lane3_70707)) && !truthy(get(g_70720, NM(1135), SITE(102908)))));
}
// lid4 63472
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70890 = c[0]; Value look7_70891 = c[1]; Value P15_70892 = c[2]; Value a2_70893 = c[3]; Value b_70894 = c[4]; Value y_70895 = c[5]; Value h4_70896 = c[6]; 
Value col_70897 = ({ const Value t165725[] = {get(look7_70891, NM(565), SITE(103557))}; call(P15_70892, undefined, t165725, uint32_t(1)); });
if (equal(get(look7_70891, NM(83), SITE(103558)), TX(606))) {
{
(void)({ const Value t165726 = B14_70890; ({ const Value t165727[] = {Value((num(a2_70893) - 0.4)), y_70895, Value(((num(b_70894) - num(a2_70893)) + 0.8)), Value(0.34), col_70897}; invoke(t165726, NM(120), SITE(103559), t165727, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_70891, NM(83), SITE(103560)), TX(1112))) {
{
(void)({ const Value t165728 = B14_70890; ({ const Value t165729[] = {listed({listed({Value((num(a2_70893) - 0.6)), Value((num(y_70895) - 0.18))}), listed({add(a2_70893, Value(0.5)), add(y_70895, Value((num(h4_70896) * 0.9)))}), listed({Value((num(add(a2_70893, b_70894)) / 2.0)), add(y_70895, Value((num(h4_70896) * 1.15)))}), listed({Value((num(b_70894) - 0.5)), add(y_70895, Value((num(h4_70896) * 0.9)))}), listed({add(b_70894, Value(0.6)), Value((num(y_70895) - 0.18))})}), col_70897}; invoke(t165728, NM(581), SITE(103561), t165729, uint32_t(2)); }); });
Value l2_70899 = Value(array());
{ double q2_70900 = 0.0;
for (; (q2_70900 < 11.0); (q2_70900 = (q2_70900 + 1.0))) {
{
double u_70901 = (q2_70900 / 10.0);
(void)({ const Value t165731 = l2_70899; ({ const Value t165732[] = {listed({listed({Value(({ double t165733 = (num(a2_70893) - 0.4); (t165733 + (((num(b_70894) - num(a2_70893)) + 0.8) * u_70901)); })), Value((num(y_70895) - 0.12))}), listed({({ const Value t165734[] = {add(a2_70893, Value(0.7)), Value((num(b_70894) - 0.7)), Value(u_70901)}; call(G.mix3_265, undefined, t165734, uint32_t(3)); }), add(y_70895, Value((num(h4_70896) * 0.85)))})})}; invoke(t165731, NM(2), SITE(103562), t165732, uint32_t(1)); }); });
}
} }
(void)({ const Value t165735 = B14_70890; ({ const Value t165736[] = {l2_70899, Value(0.7), Value(0.35)}; invoke(t165735, NM(210), SITE(103563), t165736, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_70891, NM(83), SITE(103564)), TX(617))) {
{
(void)({ const Value t165737 = B14_70890; ({ const Value t165738[] = {listed({listed({Value((num(a2_70893) - 0.8)), add(y_70895, Value(0.16))}), listed({Value((num(a2_70893) - 0.3)), y_70895}), listed({add(b_70894, Value(0.3)), y_70895}), listed({add(b_70894, Value(0.8)), add(y_70895, Value(0.16))}), listed({Value((num(b_70894) - 0.5)), add(y_70895, h4_70896)}), listed({add(a2_70893, Value(0.5)), add(y_70895, h4_70896)})}), col_70897}; invoke(t165737, NM(581), SITE(103565), t165738, uint32_t(2)); }); });
(void)({ const Value t165739 = B14_70890; ({ const Value t165740[] = {add(a2_70893, Value(0.4)), Value((num(add(y_70895, h4_70896)) - 0.06)), Value(((num(b_70894) - num(a2_70893)) - 0.8)), Value(0.14), ({ const Value t165741[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_70892, undefined, t165741, uint32_t(1)); })}; invoke(t165739, NM(120), SITE(103566), t165740, uint32_t(5)); }); });
}
} else {
(void)({ const Value t165742 = B14_70890; ({ const Value t165743[] = {listed({listed({Value((num(a2_70893) - 0.5)), y_70895}), listed({add(a2_70893, Value(0.2)), add(y_70895, h4_70896)}), listed({Value((num(b_70894) - 0.2)), add(y_70895, h4_70896)}), listed({add(b_70894, Value(0.5)), y_70895})}), col_70897}; invoke(t165742, NM(581), SITE(103567), t165743, uint32_t(2)); }); });
}
Value l_70898 = Value(array());
{ double q2_70902 = 1.0;
for (; (q2_70902 < 4.0); (q2_70902 = (q2_70902 + 1.0))) {
(void)({ const Value t165745 = l_70898; ({ const Value t165746[] = {listed({listed({Value((num(a2_70893) - 0.3)), add(y_70895, Value(((num(h4_70896) * q2_70902) / 4.0)))}), listed({add(b_70894, Value(0.3)), add(y_70895, Value(((num(h4_70896) * q2_70902) / 4.0)))})})}; invoke(t165745, NM(2), SITE(103568), t165746, uint32_t(1)); }); });
} }
(void)({ const Value t165747 = B14_70890; ({ const Value t165748[] = {l_70898, Value(0.7), Value(0.3)}; invoke(t165747, NM(210), SITE(103569), t165748, uint32_t(3)); }); });
if ((less(get(look7_70891, NM(561), SITE(103570)), Value(0.25), 1) && equal(get(look7_70891, NM(83), SITE(103571)), TX(603)))) {
{
double s2_70903 = (0.3 * num(get(look7_70891, NM(561), SITE(103572))));
(void)({ const Value t165749 = B14_70890; ({ const Value t165750[] = {listed({listed({Value((num(a2_70893) - 0.42)), add(y_70895, Value(0.16))}), listed({add(a2_70893, Value(0.16)), add(y_70895, h4_70896)}), listed({add(a2_70893, Value(0.3)), add(add(y_70895, h4_70896), Value(s2_70903))}), listed({Value((num(b_70894) - 0.3)), add(add(y_70895, h4_70896), Value(s2_70903))}), listed({Value((num(b_70894) - 0.16)), add(y_70895, h4_70896)}), listed({add(b_70894, Value(0.42)), add(y_70895, Value(0.16))}), listed({add(b_70894, Value(0.1)), add(y_70895, Value(0.3))}), listed({({ const Value t165751[] = {a2_70893, b_70894, Value(0.7)}; call(G.mix3_265, undefined, t165751, uint32_t(3)); }), add(y_70895, Value(0.2))}), listed({({ const Value t165752[] = {a2_70893, b_70894, Value(0.45)}; call(G.mix3_265, undefined, t165752, uint32_t(3)); }), add(y_70895, Value(0.36))}), listed({({ const Value t165753[] = {a2_70893, b_70894, Value(0.2)}; call(G.mix3_265, undefined, t165753, uint32_t(3)); }), add(y_70895, Value(0.22))})}), get(look7_70891, NM(1102), SITE(103573))}; invoke(t165749, NM(581), SITE(103574), t165750, uint32_t(2)); }); });
}
}
return undefined;
}
// busker 63678
Value w11313(const Call& c) { (void)c;     Value o_70956 = c[0]; 
return Value(function(w11314, "", 1, {o_70956}, 0));
}
// function 67835
static Sleeper g11373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71108 = c[0]; 
Value a2_71109 = ({ const Value t166704 = S44_71108; ({ const Value t166705[] = {({ const Value t166706 = S44_71108; ({ const Value t166707[] = {TX(53), TX(1119), TX(1368), TX(1118)}; invoke(t166706, NM(1128), SITE(104280), t166707, uint32_t(4)); }); })}; invoke(t166704, NM(1129), SITE(104281), t166705, uint32_t(1)); }); }); Value b_71110 = ({ const Value t166708 = S44_71108; ({ const Value t166709[] = {TX(2018), get(S44_71108, NM(7), SITE(104282)), add(get(S44_71108, NM(493), SITE(104283)), Value(0.1))}; invoke(t166708, NM(411), SITE(104284), t166709, uint32_t(3)); }); });
(void)({ const Value t166710 = TX(1139); set(a2_71109, NM(84), t166710, SITE(104285)); t166710; });
(void)(co_await Each{({ const Value t166711 = a2_71109; ({ const Value t166712[] = {Value((num(get(S44_71108, NM(7), SITE(104286))) - 0.1)), get(S44_71108, NM(493), SITE(104287))}; invoke(t166711, NM(1127), SITE(104288), t166712, uint32_t(2)); }); })});
(void)({ const double t166713 = 1.0; set(a2_71109, NM(370), Value(t166713), SITE(104289)); t166713; });
Value t_71111 = ({ const Value t166714 = S44_71108; ({ const Value t166715[] = {Value(25.0), Value(60.0)}; invoke(t166714, NM(126), SITE(104290), t166715, uint32_t(2)); }); });
(void)({ const Value t166716 = TX(1320); set(a2_71109, NM(723), t166716, SITE(104291)); t166716; });
{ double u_71112 = 0.0;
for (; less(Value(u_71112), t_71111, 0); (void)(u_71112 = (u_71112 + 8.0))) {
{
(void)(co_await Each{({ const Value t166718 = a2_71109; ({ const Value t166719[] = {TX(1464), Value(0.8), made(SHAPE(181), {TX(1139)})}; invoke(t166718, NM(1131), SITE(104292), t166719, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166720 = a2_71109; ({ const Value t166721[] = {TX(1320), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t166720, NM(1131), SITE(104293), t166721, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t166722 = S44_71108; ({ const Value t166723[] = {Value(0.4)}; invoke(t166722, NM(124), SITE(104294), t166723, uint32_t(1)); }); }))) {
{
(void)({ const Value t166724 = a2_71109; ({ const Value t166725[] = {TX(1461), Value((-26.0))}; invoke(t166724, NM(1173), SITE(104295), t166725, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166726 = a2_71109; ({ const Value t166727[] = {TX(1465), ({ const Value t166728 = S44_71108; ({ const Value t166729[] = {Value(8.0), Value(20.0)}; invoke(t166728, NM(126), SITE(104296), t166729, uint32_t(2)); }); })}; invoke(t166726, NM(1131), SITE(104297), t166727, uint32_t(2)); }); })});
(void)({ const Value t166730 = S44_71108; ({ const Value t166731[] = {TX(1440), Value((-28.0)), a2_71109}; invoke(t166730, NM(1113), SITE(104298), t166731, uint32_t(3)); }); });
}
}
(void)({ const double t166732 = 0.0; set(a2_71109, NM(723), Value(t166732), SITE(104299)); t166732; });
(void)({ const Value t166733 = TX(500); set(a2_71109, NM(361), t166733, SITE(104300)); t166733; });
(void)(co_await Each{({ const Value t166734 = a2_71109; ({ const Value t166735[] = {TX(1178), Value(3.0)}; invoke(t166734, NM(1131), SITE(104301), t166735, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166736 = a2_71109; invoke(t166736, NM(143), SITE(104302), nullptr, uint32_t(0)); })});
(void)({ const bool t166737 = true; set(b_71110, NM(1135), Value(t166737), SITE(104303)); t166737; });
co_return undefined;
}
Value w11373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67984
static Sleeper g11382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71148 = c[0]; 
Value o_71149 = ({ const Value t167015 = S44_71148; ({ const Value t167016[] = {TX(1131)}; invoke(t167015, NM(1129), SITE(104509), t167016, uint32_t(1)); }); }); Value d_71150 = ({ const Value t167017 = S44_71148; ({ const Value t167018[] = {({ const Value t167019 = S44_71148; ({ const Value t167020[] = {TX(1410), TX(966), TX(1587), TX(1719)}; invoke(t167019, NM(1128), SITE(104510), t167020, uint32_t(4)); }); }), o_71149, made(SHAPE(273), {Value(false)})}; invoke(t167017, NM(1130), SITE(104511), t167018, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167021 = o_71149; ({ const Value t167022[] = {Value((num(get(S44_71148, NM(7), SITE(104512))) - 2.5)), get(S44_71148, NM(493), SITE(104513))}; invoke(t167021, NM(1127), SITE(104514), t167022, uint32_t(2)); }); })});
(void)({ const double t167023 = 1.0; set(o_71149, NM(370), Value(t167023), SITE(104515)); t167023; });
Value b_71151 = ({ const Value t167024 = S44_71148; ({ const Value t167025[] = {TX(1400), get(o_71149, NM(7), SITE(104516)), get(S44_71148, NM(493), SITE(104517))}; invoke(t167024, NM(411), SITE(104518), t167025, uint32_t(3)); }); });
{ double i_71152 = 0.0;
for (; ({ double t167029 = i_71152; less(Value(t167029), ({ const Value t167027 = S44_71148; ({ const Value t167028[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167027, NM(1128), SITE(104519), t167028, uint32_t(3)); }); }), 0); }); (i_71152 = (i_71152 + 1.0))) {
{
(void)({ const bool t167030 = true; set(b_71151, NM(1158), Value(t167030), SITE(104520)); t167030; });
(void)({ const bool t167031 = true; set(d_71150, NM(1132), Value(t167031), SITE(104521)); t167031; });
(void)(co_await Each{({ const Value t167032 = o_71149; ({ const Value t167033[] = {TX(1390), Value(1.2), made(SHAPE(184), {TX(1400), TX(11919)})}; invoke(t167032, NM(1131), SITE(104522), t167033, uint32_t(3)); }); })});
(void)({ const bool t167034 = false; set(b_71151, NM(1158), Value(t167034), SITE(104523)); t167034; });
Value X_71153 = ({ Value t167037 = get(S44_71148, NM(7), SITE(104524)); add(t167037, ({ const Value t167035 = S44_71148; ({ const Value t167036[] = {Value(1.0), Value(3.0)}; invoke(t167035, NM(126), SITE(104525), t167036, uint32_t(2)); }); })); }); Value x02_71154 = get(o_71149, NM(7), SITE(104526));
(void)({ const Value t167038 = S44_71148; ({ const Value t167039[] = {({ const Value t167040 = Value(function(w11383, "", 0, {x02_71154, X_71153, b_71151}, 0)); call(t167040, undefined, nullptr, uint32_t(0)); })}; invoke(t167038, NM(453), SITE(104527), t167039, uint32_t(1)); }); });
(void)({ const Value t167041 = TX(1209); set(o_71149, NM(361), t167041, SITE(104528)); t167041; });
(void)(co_await Each{({ const Value t167042 = d_71150; ({ const Value t167043[] = {X_71153, Value((num(get(S44_71148, NM(493), SITE(104529))) - 0.05)), made(SHAPE(270), {Value(4.2)})}; invoke(t167042, NM(1127), SITE(104530), t167043, uint32_t(3)); }); })});
if (truthy(({ const Value t167044 = S44_71148; ({ const Value t167045[] = {Value(0.2)}; invoke(t167044, NM(124), SITE(104531), t167045, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167046[] = {S44_71148, d_71150, Value(2.0)}; call(G.sniff_7492, undefined, t167046, uint32_t(3)); })});
}
}
(void)({ const bool t167047 = true; set(b_71151, NM(1158), Value(t167047), SITE(104532)); t167047; });
(void)(co_await Each{({ const Value t167048 = d_71150; ({ const Value t167049[] = {add(get(o_71149, NM(7), SITE(104533)), Value(0.8)), Value((num(get(S44_71148, NM(493), SITE(104534))) - 0.05)), made(SHAPE(270), {Value(3.0)})}; invoke(t167048, NM(1127), SITE(104535), t167049, uint32_t(3)); }); })});
if (truthy(({ const Value t167050 = S44_71148; ({ const Value t167051[] = {Value(0.4)}; invoke(t167050, NM(124), SITE(104536), t167051, uint32_t(1)); }); }))) {
(void)({ const Value t167052[] = {S44_71148, d_71150, Value((-20.0))}; call(G.bark_2155, undefined, t167052, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167053 = S44_71148; ({ const Value t167054[] = {Value(0.8)}; invoke(t167053, NM(1069), SITE(104537), t167054, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167055 = true; set(b_71151, NM(1135), Value(t167055), SITE(104538)); t167055; });
(void)({ const bool t167056 = false; set(d_71150, NM(1132), Value(t167056), SITE(104539)); t167056; });
(void)(co_await Each{({ const Value t167057 = o_71149; invoke(t167057, NM(143), SITE(104540), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 69287
Value w11461(const Call& c) { (void)c;     Value x_71369 = c[0]; Value z_71370 = c[1]; Value b_71371 = c[2]; Value X_71372 = c[3]; Value Z7_71373 = c[4]; Value w_71374 = c[5]; Value d_71375 = c[6]; 
double u_71376 = ((num(x_71369) - num(X_71372)) / num(w_71374)); double v_71377 = ((num(z_71370) - num(Z7_71373)) / num(d_71375));
return Value(((u_71376 * u_71376) + (v_71377 * v_71377)));
}
// function 70201
Value w11562(const Call& c) { (void)c;     Value x_71703 = c[0]; 
return made(SHAPE(1800), {x_71703, null});
}
// outside 70480
Value w11627(const Call& c) { (void)c;     Value K2_71926 = c[0]; Value a2_71927 = c[1]; 
return Value(((equal(get(get(get(K2_71926, NM(500), SITE(107192)), NM(104), SITE(107193)), NM(80), SITE(107194)), TX(191)) && !truthy(get(a2_71927, NM(664), SITE(107195)))) && !truthy(({ Value t170306; t170306 = ({ const Value t170308 = ({ const Value t170307 = get(K2_71926, NM(1083), SITE(107196)); if (t170307.none()) goto L170305; get(t170307, NM(219), SITE(107197)); }); if (t170308.none()) goto L170305; get(t170308, NM(756), SITE(107198)); }); L170305: t170306; }))));
}
// stream 70660
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72057 = c[0]; Value a2_72058 = c[1]; Value x_72059 = c[2]; Value y_72060 = c[3]; Value m3_72061 = c[4]; Value t_72062 = c[5]; 
Value P15_72063 = ({ const Value t170502[] = {K2_72057, a2_72058, x_72059, y_72060, m3_72061}; call(G.pen2_2212, undefined, t170502, uint32_t(5)); });
(void)({ const Value t170503 = P15_72063; ({ const Value t170504[] = {listed({listed({Value(0.0), ({ const Value t170505 = get(a2_72058, NM(140), SITE(107293)); truthy(t170505) ? t170505 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t170506 = get(a2_72058, NM(140), SITE(107294)); truthy(t170506) ? t170506 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t170507 = K2_72057; ({ const Value t170508[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t170507, NM(555), SITE(107295), t170508, uint32_t(2)); }); }), Value(0.012)}; invoke(t170503, NM(49), SITE(107296), t170504, uint32_t(3)); }); });
return undefined;
}
// bucket 70749
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72236 = c[0]; Value a2_72237 = c[1]; Value x_72238 = c[2]; Value y_72239 = c[3]; Value m3_72240 = c[4]; Value t_72241 = c[5]; Value line10_72242 = c[6]; 
return ({ const Value t170671 = ({ const Value t170670[] = {K2_72236, a2_72237, x_72238, y_72239, m3_72240, line10_72242}; call(G.pen2_2212, undefined, t170670, uint32_t(6)); }); ({ const Value t170672[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t170673[] = {({ const Value t170674 = get(a2_72237, NM(512), SITE(107359)); truthy(t170674) ? t170674 : TX(823); })}; call(t_72241, undefined, t170673, uint32_t(1)); })}; invoke(t170671, NM(581), SITE(107360), t170672, uint32_t(2)); }); });
}
// rnd 71016
Value w11706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171095[] = {get(get(self, NM(4), SITE(107591)), NM(492), SITE(107592)), Value(830.0), Value(({ const Value t171096 = self; const Value t171098 = get(t171096, NM(126), SITE(107593)); const double t171099 = (num(t171098) + 1.0); set(t171096, NM(126), Value(t171099), SITE(107594)); t171099; }))}; call(G.hash_268, undefined, t171095, uint32_t(3)); });
}
// step 71020
Value w11707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72496 = c[0]; 
double dt_72497 = (({ Value t171101 = get(self, NM(502), SITE(107597)); equal(t171101, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171100 = get(st6_72496, NM(502), SITE(107595)); (num(t171100) - num(get(self, NM(502), SITE(107596)))); })); bool jump_72498 = (((({ Value t171102 = get(self, NM(502), SITE(107598)); equal(t171102, ({ 0.0; undefined; })); }) || (dt_72497 < 0.0)) || (dt_72497 > 2.0)) || ({ double t171105 = std::fabs(({ double t171104 = ({ Value t171103 = get(st6_72496, NM(103), SITE(107599)); (num(t171103) - num(get(self, NM(103), SITE(107600)))); }); (t171104 - (num(get(st6_72496, NM(296), SITE(107601))) * dt_72497)); })); (t171105 > (60.0 + std::fabs(num(get(st6_72496, NM(296), SITE(107602)))))); }));
(void)({ const Value t171106 = get(st6_72496, NM(502), SITE(107603)); set(self, NM(502), t171106, SITE(107604)); t171106; });
(void)({ const Value t171107 = get(st6_72496, NM(103), SITE(107605)); set(self, NM(103), t171107, SITE(107606)); t171107; });
if (jump_72498) {
{
(void)({ const double t171108 = 0.0; set(get(self, NM(117), SITE(107607)), NM(82), Value(t171108), SITE(107608)); t171108; });
(void)({ const double t171110 = Jmod(std::fabs(({ double t171109 = (Jround(num(get(st6_72496, NM(103), SITE(107609)))) * 13.0); (t171109 + Jround(num(get(st6_72496, NM(502), SITE(107610))))); })), 1000000.0); set(self, NM(126), Value(t171110), SITE(107611)); t171110; });
(void)({ const double t171112 = (4.0 * num(({ const Value t171111 = self; invoke(t171111, NM(1383), SITE(107612), nullptr, uint32_t(0)); }))); set(self, NM(1069), Value(t171112), SITE(107613)); t171112; });
if (less(({ const Value t171113 = self; invoke(t171113, NM(1383), SITE(107614), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171114 = self; ({ const Value t171115[] = {st6_72496, Value(true)}; invoke(t171114, NM(3120), SITE(107615), t171115, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171116 = self; const Value t171118 = get(t171116, NM(1069), SITE(107616)); const double t171119 = (num(t171118) - num(({ const Value t171120[] = {Value(dt_72497), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171120, uint32_t(3)); }))); set(t171116, NM(1069), Value(t171119), SITE(107617)); t171119; });
if (less(get(self, NM(1069), SITE(107618)), Value(0.0), 0)) {
{
(void)({ const Value t171123 = ({ const Value t171121[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171122 = self; invoke(t171122, NM(1383), SITE(107619), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171121, uint32_t(3)); }); set(self, NM(1069), t171123, SITE(107620)); t171123; });
(void)({ const Value t171124 = self; ({ const Value t171125[] = {st6_72496, Value(false)}; invoke(t171124, NM(3120), SITE(107621), t171125, uint32_t(2)); }); });
}
}
{ double i_72499 = (num(lengthOf(get(self, NM(117), SITE(107622)), SITE(107623))) - 1.0);
for (; (i_72499 >= 0.0); (i_72499 = (i_72499 - 1.0))) {
{
Value g_72500 = ({ Value t171127 = get(self, NM(117), SITE(107624)); element(t171127, i_72499); });
(void)({ const Value t171128 = g_72500; const Value t171130 = get(t171128, NM(174), SITE(107625)); const Value t171131 = add(t171130, ({ const Value t171132[] = {Value(dt_72497), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171132, uint32_t(3)); })); set(t171128, NM(174), t171131, SITE(107626)); t171131; });
double blow3_72501 = (equal(get(get(g_72500, NM(1195), SITE(107628)), NM(1196), SITE(107629)), TX(12005)) ? 0.0 : ((-num(({ const Value t171133 = get(st6_72496, NM(578), SITE(107627)); truthy(t171133) ? t171133 : Value(0.0); }))) / 0.72));
if (less(get(g_72500, NM(174), SITE(107630)), Value(150.0), 1)) {
(void)({ const Value t171134 = g_72500; const Value t171136 = get(t171134, NM(296), SITE(107631)); const double t171137 = (num(t171136) * (1.0 + (0.02 * num(({ const Value t171138[] = {Value(dt_72497), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171138, uint32_t(3)); }))))); set(t171134, NM(296), Value(t171137), SITE(107632)); t171137; });
}
if (truthy(get(get(g_72500, NM(1195), SITE(107633)), NM(1198), SITE(107634)))) {
{
double c2_72503 = ((({ Value t171139 = get(g_72500, NM(174), SITE(107635)); less(t171139, get(g_72500, NM(664), SITE(107636)), 1); }) && ({ Value t171140 = get(g_72500, NM(174), SITE(107637)); less(t171140, get(g_72500, NM(143), SITE(107638)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t171141 = g_72500; const Value t171143 = get(t171141, NM(186), SITE(107639)); const Value t171144 = add(t171143, ({ const Value t171145[] = {Value((c2_72503 - num(get(g_72500, NM(186), SITE(107640))))), Value(((-dt_72497) * 0.5)), Value((dt_72497 * 0.5))}; call(G.clamp4_264, undefined, t171145, uint32_t(3)); })); set(t171141, NM(186), t171144, SITE(107641)); t171144; });
(void)({ const Value t171146 = g_72500; const Value t171148 = get(t171146, NM(477), SITE(107642)); const Value t171149 = add(t171148, Value(((({ double t171151 = ({ Value t171150 = get(g_72500, NM(296), SITE(107643)); (num(t171150) * num(get(g_72500, NM(370), SITE(107644)))); }); (t171151 * (1.0 - num(get(g_72500, NM(186), SITE(107645))))); }) + blow3_72501) * dt_72497))); set(t171146, NM(477), t171149, SITE(107646)); t171149; });
(void)({ const Value t171152 = g_72500; const Value t171154 = get(t171152, NM(60), SITE(107647)); const Value t171155 = add(t171154, Value(({ double t171158 = ({ double t171157 = ({ double t171156 = (num(get(g_72500, NM(186), SITE(107648))) * dt_72497); (t171156 * num(get(g_72500, NM(296), SITE(107649)))); }); (t171157 / num(get(g_72500, NM(329), SITE(107650)))); }); (t171158 * num(get(g_72500, NM(412), SITE(107651)))); }))); set(t171152, NM(60), t171155, SITE(107652)); t171155; });
}
} else {
(void)({ const Value t171159 = g_72500; const Value t171161 = get(t171159, NM(477), SITE(107653)); const Value t171162 = add(t171161, Value((({ double t171166 = (({ Value t171163 = get(g_72500, NM(296), SITE(107654)); (num(t171163) * num(get(g_72500, NM(370), SITE(107655)))); }) + blow3_72501); (t171166 + (truthy(get(get(g_72500, NM(1195), SITE(107660)), NM(639), SITE(107661))) ? (4.0 * std::sin(num(({ double t171165 = ({ Value t171164 = get(g_72500, NM(174), SITE(107656)); (num(t171164) * num(get(get(g_72500, NM(1195), SITE(107657)), NM(639), SITE(107658)))); }); add(Value(t171165), get(g_72500, NM(2860), SITE(107659))); })))) : 0.0)); }) * dt_72497))); set(t171159, NM(477), t171162, SITE(107662)); t171162; });
}
double x_72502 = ({ double t171168 = ({ Value t171167 = get(g_72500, NM(477), SITE(107663)); (num(t171167) - num(get(st6_72496, NM(103), SITE(107664)))); }); (t171168 / num(get(g_72500, NM(493), SITE(107665)))); });
(void)({ const Value t171169 = g_72500; const Value t171171 = get(t171169, NM(542), SITE(107666)); const Value t171172 = add(t171171, Value((num(get(g_72500, NM(882), SITE(107667))) * dt_72497))); set(t171169, NM(542), t171172, SITE(107668)); t171172; });
if (less(get(g_72500, NM(882), SITE(107669)), Value(0.4), 1)) {
(void)({ const Value t171173 = g_72500; const Value t171175 = get(t171173, NM(882), SITE(107670)); const double t171176 = (num(t171175) - (dt_72497 * 0.25)); set(t171173, NM(882), Value(t171176), SITE(107671)); t171176; });
}
if ((less(Value(x_72502), add(({ Value t171178 = get(st6_72496, NM(595), SITE(107672)); add(t171178, Value(({ Value t171177 = get(g_72500, NM(969), SITE(107673)); (num(t171177) / num(get(g_72500, NM(493), SITE(107674)))); }))); }), Value(1.2)), 1) || (x_72502 < (({ double t171180 = (-num(get(st6_72496, NM(12), SITE(107675)))); (t171180 - ({ Value t171179 = get(g_72500, NM(969), SITE(107676)); (num(t171179) / num(get(g_72500, NM(493), SITE(107677)))); })); }) - 1.2)))) {
(void)({ const Value t171181 = get(self, NM(117), SITE(107678)); ({ const Value t171182[] = {Value(i_72499), Value(1.0)}; invoke(t171181, NM(526), SITE(107679), t171182, uint32_t(2)); }); });
}
}
} }
return self;
}
// barrel 75816
Value w12031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74074 = c[0]; Value col_74075 = c[1]; Value y_74076 = c[2]; Value t175084 = c[3]; if (t175084.undef()) t175084 = Value(0.0); Value lid6_74077 = t175084; 
(void)({ const Value t175085 = col_74075; set(c2_74074, NM(27), t175085, SITE(110534)); t175085; });
(void)({ const Value t175086 = c2_74074; invoke(t175086, NM(119), SITE(110535), nullptr, uint32_t(0)); });
(void)({ const Value t175087 = c2_74074; ({ const Value t175088[] = {Value((-0.24)), add(y_74076, Value(0.06))}; invoke(t175087, NM(326), SITE(110536), t175088, uint32_t(2)); }); });
(void)({ const Value t175089 = c2_74074; ({ const Value t175090[] = {Value((-0.31)), add(y_74076, Value(1.0))}; invoke(t175089, NM(276), SITE(110537), t175090, uint32_t(2)); }); });
(void)({ const Value t175091 = c2_74074; ({ const Value t175092[] = {Value(0.31), add(y_74076, Value(1.0))}; invoke(t175091, NM(276), SITE(110538), t175092, uint32_t(2)); }); });
(void)({ const Value t175093 = c2_74074; ({ const Value t175094[] = {Value(0.24), add(y_74076, Value(0.06))}; invoke(t175093, NM(276), SITE(110539), t175094, uint32_t(2)); }); });
(void)({ const Value t175095 = c2_74074; invoke(t175095, NM(277), SITE(110540), nullptr, uint32_t(0)); });
(void)({ const Value t175096 = c2_74074; invoke(t175096, NM(204), SITE(110541), nullptr, uint32_t(0)); });
(void)({ const Value t175097 = c2_74074; invoke(t175097, NM(291), SITE(110542), nullptr, uint32_t(0)); });
(void)({ const Value t175098 = c2_74074; invoke(t175098, NM(35), SITE(110543), nullptr, uint32_t(0)); });
(void)({ const Value t175099 = c2_74074; ({ const Value t175100[] = {Value((-0.33)), add(y_74076, Value(1.0))}; invoke(t175099, NM(187), SITE(110544), t175100, uint32_t(2)); }); });
(void)({ const Value t175101 = c2_74074; ({ const Value t175102[] = {Value((num(lid6_74077) * 1.9))}; invoke(t175101, NM(279), SITE(110545), t175102, uint32_t(1)); }); });
(void)({ const Value t175103 = c2_74074; ({ const Value t175104[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175103, NM(46), SITE(110546), t175104, uint32_t(4)); }); });
(void)({ const Value t175105 = c2_74074; invoke(t175105, NM(40), SITE(110547), nullptr, uint32_t(0)); });
(void)({ const Value t175106 = c2_74074; invoke(t175106, NM(119), SITE(110548), nullptr, uint32_t(0)); });
(void)({ const Value t175107 = c2_74074; ({ const Value t175108[] = {Value((-0.2)), add(y_74076, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2380)}; invoke(t175107, NM(275), SITE(110549), t175108, uint32_t(5)); }); });
(void)({ const Value t175109 = c2_74074; invoke(t175109, NM(204), SITE(110550), nullptr, uint32_t(0)); });
(void)({ const Value t175110 = c2_74074; invoke(t175110, NM(291), SITE(110551), nullptr, uint32_t(0)); });
return undefined;
}
// P15 75981
Value w12044(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74133 = c.fn->held_()[0]; const Value y_74134 = c.fn->held_()[1];  Value col_74156 = c[0]; Value a2_74157 = c[1]; 
return ({ const Value t175358 = self; ({ const Value t175359[] = {K2_74133, get(y_74134, NM(493), SITE(110740)), col_74156, a2_74157}; invoke(t175358, NM(193), SITE(110741), t175359, uint32_t(4)); }); });
}
// side8 76462
Value f12083(double d_74357, double k_74358, Value hs_74343, double m3_74330, Value K2_74320, Value q2_74321, Value time_74327, Value z_74329, double slim4_74336, double H7_74332, double tip2_74335, Value G22_74331) { if (missing(k_74358)) k_74358 = 1.0; 
return ({ const Value t176161 = hs_74343; ({ const Value t176162[] = {Value(function(w12084, "", 1, {Value(d_74357), Value(k_74358), Value(m3_74330), K2_74320, q2_74321, time_74327, z_74329, Value(slim4_74336), Value(H7_74332), Value(tip2_74335), G22_74331}, 2))}; invoke(t176161, NM(16), SITE(111365), t176162, uint32_t(1)); }); });
}
// plate4 78183
Value w12227(const Call& c) { (void)c;     Value p_75575 = c[0]; Value lines7_75576 = c[1]; Value t178519 = c[2]; if (t178519.undef()) t178519 = Value(object()); Value s2_75577 = t178519; 
Value w_75578 = ({ const Value t178520 = get(s2_75577, NM(4), SITE(113176)); truthy(t178520) ? t178520 : Value(0.74); }); Value h4_75579 = ({ const Value t178521 = get(s2_75577, NM(140), SITE(113177)); truthy(t178521) ? t178521 : Value(0.3); });
(void)({ const Value t178522 = p_75575; ({ const Value t178523[] = {Value(0.0), Value(0.0), w_75578, h4_75579, ({ const Value t178524 = get(s2_75577, NM(186), SITE(113178)); truthy(t178524) ? t178524 : TX(12171); }), ({ const Value t178525 = get(s2_75577, NM(68), SITE(113179)); truthy(t178525) ? t178525 : TX(12172); }), Value(0.015), Value(0.014)}; invoke(t178522, NM(61), SITE(113180), t178523, uint32_t(8)); }); });
for (Walk t178526(listed({Value(0.03), Value((num(w_75578) - 0.03))})); t178526.next();) { Value a2_75580 = t178526.now();
(void)({ const Value t178527 = p_75575; ({ const Value t178528[] = {a2_75580, Value((num(h4_75579) - 0.03)), Value(0.009), TX(12173), Value(0.0)}; invoke(t178527, NM(171), SITE(113181), t178528, uint32_t(5)); }); });
}
(void)({ const Value t178529 = lines7_75576; ({ const Value t178530[] = {Value(function(w12228, "", 1, {p_75575, w_75578}, 2))}; invoke(t178529, NM(21), SITE(113182), t178530, uint32_t(1)); }); });
return undefined;
}
// doomed 78754
Value w12320(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75837 = c[0]; 
return Value(!!truthy(({ const Value t179139 = element(G.OUT2_2492, place9_75837); !truthy(t179139) ? t179139 : ({ Value t179138 = G.DOOM_2493; element(t179138, element(element(G.OUT2_2492, place9_75837), 0.0)); }); })));
}
// function 80406
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76367 = c[0]; 
Value o_76368 = Value(array());
{ double i_76369 = 1.0;
for (; ({ double t180049 = i_76369; less(Value(t180049), lengthOf(r4_76367, SITE(114081)), 0); }); (void)(i_76369 = (i_76369 + 3.0))) {
(void)({ const Value t180050 = o_76368; ({ const Value t180051[] = {element(r4_76367, i_76369), Value(({ Value t180053 = element(r4_76367, (i_76369 + 1.0)); (num(t180053) * std::cos(({ Value t180052 = element(r4_76367, (i_76369 + 2.0)); (num(t180052) * G.RAD7_2557); }))); })), Value(({ Value t180055 = element(r4_76367, (i_76369 + 1.0)); (num(t180055) * std::sin(({ Value t180054 = element(r4_76367, (i_76369 + 2.0)); (num(t180054) * G.RAD7_2557); }))); }))}; invoke(t180050, NM(2), SITE(114082), t180051, uint32_t(3)); }); });
} }
return o_76368;
}
// step 80748
Value w12423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76399 = c[0]; Value s2_76400 = c[1]; Value time_76401 = c[2]; 
double dt_76402 = (num(time_76401) - num(get(self, NM(174), SITE(114091))));
if ((((dt_76402 < 0.0) || (dt_76402 > 2.0)) || (std::fabs((num(s2_76400) - num(get(self, NM(103), SITE(114092))))) > 200.0))) {
(void)({ const Value t180100 = bore2_76399; set(self, NM(60), t180100, SITE(114093)); t180100; });
}
(void)({ const Value t180101 = time_76401; set(self, NM(174), t180101, SITE(114094)); t180101; });
(void)({ const Value t180102 = s2_76400; set(self, NM(103), t180102, SITE(114095)); t180102; });
(void)({ const Value t180103 = self; const Value t180105 = get(t180103, NM(60), SITE(114096)); const Value t180106 = add(t180105, Value(({ double t180107 = (num(bore2_76399) - num(get(self, NM(60), SITE(114097)))); (t180107 * (1.0 - std::exp(((-dt_76402) / (less(bore2_76399, get(self, NM(60), SITE(114098)), 0) ? 0.26 : 0.3))))); }))); set(t180103, NM(60), t180106, SITE(114099)); t180106; });
return Value((num(get(self, NM(60), SITE(114100))) - num(bore2_76399)));
}
// speck 80828
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76403 = c[0]; 
Value p_76404 = ({ const Value t180108 = G.specks_2600; ({ const Value t180109[] = {c2_76403}; invoke(t180108, NM(75), SITE(114101), t180109, uint32_t(1)); }); });
if (({ Value t180110 = p_76404; equal(t180110, ({ 0.0; undefined; })); })) {
{
const Value t180111 = f1972(Value(128.0), Value(128.0), undefined, undefined); needObject(t180111); Value can5_76405 = get(t180111, NM(907), SITE(114102)); Value g_76406 = get(t180111, NM(127), SITE(114103)); Value d_76407 = ({ Value t180113; t180113 = ({ const Value t180114 = g_76406; const Value t180115 = get(t180114, NM(871), SITE(114104)); if (t180115.none()) goto L180112; ({ const Value t180116[] = {Value(128.0), Value(128.0)}; call(t180115, t180114, t180116, uint32_t(2)); }); }); L180112: t180113; });
if (truthy(d_76407)) {
{
{ double i_76408 = 0.0;
for (; (i_76408 < 16384.0); (i_76408 = (i_76408 + 1.0))) {
{
double v_76409 = ({ double t180121 = (num(({ Value t180118 = G.GRAIN_271; element(t180118, double(i32((i_76408 * 5.0)) & i32(8191.0))); })) * 128.0); (t180121 + (num(({ Value t180120 = G.GRAIN_271; element(t180120, double(i32(({ double t180119 = (i_76408 * 3.0); (t180119 + (double(i32(i_76408) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76410 = (i_76408 * 4.0);
(void)({ const double t180122 = v_76409; put(get(d_76407, NM(235), SITE(114105)), Value(o_76410), Value(t180122)); t180122; });
(void)({ const double t180123 = v_76409; put(get(d_76407, NM(235), SITE(114106)), Value((o_76410 + 1.0)), Value(t180123)); t180123; });
(void)({ const double t180124 = v_76409; put(get(d_76407, NM(235), SITE(114107)), Value((o_76410 + 2.0)), Value(t180124)); t180124; });
(void)({ const double t180125 = 255.0; put(get(d_76407, NM(235), SITE(114108)), Value((o_76410 + 3.0)), Value(t180125)); t180125; });
}
} }
(void)({ const Value t180126 = g_76406; ({ const Value t180127[] = {d_76407, Value(0.0), Value(0.0)}; invoke(t180126, NM(243), SITE(114109), t180127, uint32_t(3)); }); });
}
}
(void)(p_76404 = ({ const Value t180134 = ({ const Value t180133 = d_76407; !truthy(t180133) ? t180133 : ({ Value t180129; t180129 = ({ const Value t180130 = c2_76403; const Value t180131 = get(t180130, NM(3244), SITE(114110)); if (t180131.none()) goto L180128; ({ const Value t180132[] = {can5_76405, TX(12324)}; call(t180131, t180130, t180132, uint32_t(2)); }); }); L180128: t180129; }); }); truthy(t180134) ? t180134 : null; }));
(void)({ const Value t180135 = G.specks_2600; ({ const Value t180136[] = {c2_76403, p_76404}; invoke(t180135, NM(76), SITE(114111), t180136, uint32_t(2)); }); });
}
}
return p_76404;
}
// halfOf2 80889
Value w12431(const Call& c) { (void)c;     Value sky3_76424 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76424, NM(575), SITE(114155)), NM(1746), SITE(114156))))));
}
// cuts 81563
Value w12475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76726 = c[0]; Value b_76727 = c[1]; 
Value w_76728 = get(self, NM(4), SITE(114662)); double G22_76729 = 420.0; Value out10_76730 = Value(array());
{ double i_76731 = (std::floor((num(a2_76726) / G22_76729)) - 1.0);
for (; ({ double t180893 = i_76731; (t180893 <= (std::floor((num(b_76727) / G22_76729)) + 1.0)); }); (i_76731 = (i_76731 + 1.0))) {
{
Value q2_76732 = ({ const Value t180895 = self; Value t180894 = get(t180895, NM(485), SITE(114663)); if (!truthy(t180894)) { t180894 = construct(global(NM(679), SITE(114665)), nullptr, uint32_t(0)); set(t180895, NM(485), t180894, SITE(114664)); } t180894; });
Value c2_76733 = ({ const Value t180896 = q2_76732; ({ const Value t180897[] = {Value(i_76731)}; invoke(t180896, NM(75), SITE(114666), t180897, uint32_t(1)); }); });
if (({ Value t180898 = c2_76733; equal(t180898, ({ 0.0; undefined; })); })) {
{
double X_76734 = ((i_76731 + 0.5) * G22_76729); Value r4_76735 = ({ const Value t180899 = w_76728; ({ const Value t180900[] = {Value(X_76734), Value(12.0)}; invoke(t180899, NM(81), SITE(114667), t180900, uint32_t(2)); }); }); Value R6_76736 = ({ Value t180901 = get(self, NM(646), SITE(114668)); element(t180901, get(r4_76735, NM(650), SITE(114669))); }); Value p_76737 = ({ const Value t180902 = get(R6_76736, NM(1472), SITE(114670)); truthy(t180902) ? t180902 : Value(0.0); }); double half6_76738 = (60.0 + (135.0 * num(({ const Value t180903[] = {get(w_76728, NM(492), SITE(114671)), Value(981.0), Value(i_76731)}; call(G.hash_268, undefined, t180903, uint32_t(3)); }))));
(void)(c2_76733 = null);
if (less(({ const Value t180904[] = {get(w_76728, NM(492), SITE(114672)), Value(980.0), Value(i_76731)}; call(G.hash_268, undefined, t180904, uint32_t(3)); }), p_76737, 0)) {
{
(void)(c2_76733 = made(SHAPE(1884), {Value((X_76734 - half6_76738)), Value((X_76734 + half6_76738)), Value(({ double t180906 = (truthy(get(R6_76736, NM(3258), SITE(114673))) ? 4.5 : 3.5); (t180906 + (5.5 * Jpow(num(({ const Value t180905[] = {get(w_76728, NM(492), SITE(114674)), Value(982.0), Value(i_76731)}; call(G.hash_268, undefined, t180905, uint32_t(3)); })), 2.0))); })), get(r4_76735, NM(650), SITE(114675)), Value(((num(({ const Value t180907[] = {get(w_76728, NM(492), SITE(114676)), Value(983.0), Value(i_76731)}; call(G.hash_268, undefined, t180907, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t180908[] = {get(w_76728, NM(492), SITE(114677)), Value(984.0), Value(i_76731)}; call(G.hash_268, undefined, t180908, uint32_t(3)); }), Value(0.5), 0)), Value(i_76731)}));
for (Walk t180909(({ const Value t180910 = w_76728; ({ const Value t180911[] = {Value((num(get(c2_76733, NM(60), SITE(114678))) - 90.0)), add(get(c2_76733, NM(129), SITE(114679)), Value(90.0))}; invoke(t180910, NM(100), SITE(114680), t180911, uint32_t(2)); }); })); t180909.next();) { Value o_76739 = t180909.now();
if (truthy(({ const bool t180916 = ((((equal(get(o_76739, NM(83), SITE(114681)), TX(495)) || equal(get(o_76739, NM(83), SITE(114682)), TX(62))) || equal(get(o_76739, NM(83), SITE(114683)), TX(61))) || equal(get(o_76739, NM(83), SITE(114684)), TX(54))) || equal(get(o_76739, NM(83), SITE(114685)), TX(492))); t180916 ? Value(t180916) : ({ const Value t180915 = ({ const bool t180914 = equal(get(o_76739, NM(83), SITE(114686)), TX(616)); !t180914 ? Value(t180914) : ({ const Value t180913 = ({ const Value t180912 = get(R6_76736, NM(724), SITE(114687)); truthy(t180912) ? t180912 : get(R6_76736, NM(138), SITE(114688)); }); truthy(t180913) ? t180913 : Value(less(get(o_76739, NM(493), SITE(114689)), Value(260.0), 0)); }); }); !truthy(t180915) ? t180915 : Value((std::fabs((num(get(o_76739, NM(103), SITE(114690))) - X_76734)) < (half6_76738 + 60.0))); }); }))) {
(void)(c2_76733 = null);
}
}
}
}
if (truthy(({ const Value t180921 = c2_76733; !truthy(t180921) ? t180921 : ({ const Value t180919 = ({ const Value t180917 = get(self, NM(615), SITE(114691)); ({ const Value t180918[] = {Value((num(get(c2_76733, NM(60), SITE(114692))) - 200.0)), add(get(c2_76733, NM(129), SITE(114693)), Value(200.0))}; invoke(t180917, NM(100), SITE(114694), t180918, uint32_t(2)); }); }); ({ const Value t180920[] = {Value(function(w12476, "", 1, {Value(X_76734), Value(half6_76738)}, 2))}; invoke(t180919, NM(73), SITE(114695), t180920, uint32_t(1)); }); }); }))) {
(void)(c2_76733 = null);
}
if (less(get(q2_76732, NM(111), SITE(114696)), Value(60.0), 1)) {
(void)({ const Value t180922 = q2_76732; invoke(t180922, NM(530), SITE(114697), nullptr, uint32_t(0)); });
}
(void)({ const Value t180923 = q2_76732; ({ const Value t180924[] = {Value(i_76731), c2_76733}; invoke(t180923, NM(76), SITE(114698), t180924, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t180926 = ({ const Value t180925 = c2_76733; !truthy(t180925) ? t180925 : Value(less(get(c2_76733, NM(129), SITE(114699)), a2_76726, 1)); }); !truthy(t180926) ? t180926 : Value(less(get(c2_76733, NM(60), SITE(114700)), b_76727, 0)); }))) {
(void)({ const Value t180927 = out10_76730; ({ const Value t180928[] = {c2_76733}; invoke(t180927, NM(2), SITE(114701), t180928, uint32_t(1)); }); });
}
}
} }
return out10_76730;
}
// cograil 87112
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77203 = c[0]; Value i_77204 = c[1]; Value T6_77205 = c[2]; 
Value R6_77206 = ({ const Value t181948[] = {K2_77203}; call(G.river3_2693, undefined, t181948, uint32_t(1)); }); Value z0_77207 = (truthy(R6_77206) ? Value(Jmax(300.0, num(add(({ const Value t181949[] = {get(K2_77203, NM(500), SITE(115237)), get(i_77204, NM(103), SITE(115238))}; call(G.far3_1205, undefined, t181949, uint32_t(2)); }), Value(26.0))))) : get(i_77204, NM(493), SITE(115239))); double d_77208 = (less(({ const Value t181950 = T6_77205; ({ const Value t181951[] = {Value(1.0)}; invoke(t181950, NM(61), SITE(115240), t181951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77209 = 26.0; Value l_77211 = Value(array());
Value head6_77212 = null;
{ double e_77221 = 0.0;
for (; (e_77221 <= n3_77209); (e_77221 = (e_77221 + 1.0))) {
(void)({ const Value t181953 = l_77211; ({ const Value t181954[] = {f12549(Value((e_77221 / n3_77209)), z0_77207, i_77204, d_77208, K2_77203)}; invoke(t181953, NM(2), SITE(115241), t181954, uint32_t(1)); }); });
} }
const Value t181955 = K2_77203; needObject(t181955); Value c2_77213 = get(t181955, NM(186), SITE(115242));
double top3_77214 = 1000000000.0; bool on14_77215 = false;
(void)({ const Value t181956 = c2_77213; invoke(t181956, NM(119), SITE(115243), nullptr, uint32_t(0)); });
for (Walk t181957(l_77211); t181957.next();) { const Value t181958 = listOf(t181957.now()); Value x_77222 = element(t181958, 0.0); Value y_77223 = element(t181958, 1.0);
{
if (less(y_77223, Value((top3_77214 + 0.5)), 0)) {
{
(void)({ const Value t181959 = c2_77213; const Value t181960 = element(t181959, (on14_77215 ? TX(257) : TX(258))); ({ const Value t181961[] = {x_77222, y_77223}; call(t181960, t181959, t181961, uint32_t(2)); }); });
(void)(on14_77215 = true);
(void)(head6_77212 = ({ const Value t181962 = l_77211; ({ const Value t181963[] = {Value(function(w12550, "", 1, {x_77222}, 2))}; invoke(t181962, NM(208), SITE(115244), t181963, uint32_t(1)); }); }));
(void)(top3_77214 = Jmin(top3_77214, num(y_77223)));
}
} else {
(void)(on14_77215 = false);
}
}
}
if ((({ Value t181964 = element(element(l_77211, 0.0), 1.0); (num(t181964) - top3_77214); }) < 14.0)) {
return undefined;
}
(void)({ const Value t181967 = ({ const Value t181965 = T6_77205; ({ const Value t181966[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t181965, NM(559), SITE(115245), t181966, uint32_t(1)); }); }); set(c2_77213, NM(289), t181967, SITE(115246)); t181967; });
(void)({ const double t181968 = 1.6; set(c2_77213, NM(290), Value(t181968), SITE(115247)); t181968; });
(void)({ const Value t181969 = c2_77213; invoke(t181969, NM(291), SITE(115248), nullptr, uint32_t(0)); });
if (truthy(head6_77212)) {
{
Value P15_77225 = ({ Value t181971 = ({ Obj* t181970 = object(4); copyInto(t181970, T6_77205); t181970->put(NM(477), element(head6_77212, 0.0)); t181970->put(NM(8), element(head6_77212, 1.0)); t181970->put(NM(302), Value(Jmax(num(element(head6_77212, 2.0)), 0.5))); Value{t181970}; }); f477(K2_77203, t181971, made(SHAPE(272), {Value(d_77208)})); });
(void)({ const Value t181972 = P15_77225; ({ const Value t181973[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t181972, NM(282), SITE(115249), t181973, uint32_t(9)); }); });
(void)({ const Value t181974 = P15_77225; ({ const Value t181975[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77204, NM(492), SITE(115250))}; invoke(t181974, NM(569), SITE(115251), t181975, uint32_t(9)); }); });
}
}
double u_77216 = ((std::sin(num(({ double t181976 = (num(get(K2_77203, NM(502), SITE(115252))) * 0.035); add(Value(t181976), get(i_77204, NM(492), SITE(115253))); }))) + 1.0) / 2.0);
if ((less(get(K2_77203, NM(488), SITE(115254)), Value(7.0), 1) && less(get(K2_77203, NM(488), SITE(115255)), Value(21.0), 0))) {
for (Walk t181977(listed({Value((0.04 + (0.92 * u_77216))), Value((0.96 - (0.92 * u_77216)))})); t181977.next();) { Value v_77226 = t181977.now();
{
const Value t181978 = listOf(f12549(v_77226, z0_77207, i_77204, d_77208, K2_77203)); Value x_77227 = element(t181978, 0.0); Value y_77228 = element(t181978, 1.0); Value m3_77229 = element(t181978, 2.0); const Value t181979 = listOf(f12549(Value(Jmin(1.0, num(add(v_77226, Value(0.03))))), z0_77207, i_77204, d_77208, K2_77203)); Value x2_77230 = element(t181979, 0.0); Value y2_77231 = element(t181979, 1.0);
bool hid_77232 = false;
{ double q2_77236 = 0.0;
for (; ({ double t181981 = q2_77236; (t181981 < (num(v_77226) * n3_77209)); }); (q2_77236 = (q2_77236 + 1.0))) {
if (({ Value t181982 = element(element(l_77211, q2_77236), 1.0); less(t181982, Value((num(y_77228) - 1.0)), 0); })) {
(void)(hid_77232 = true);
}
} }
if (hid_77232) {
continue;
}
double a2_77233 = ({ double t181983 = (num(y2_77231) - num(y_77228)); std::atan2(t181983, (num(x2_77230) - num(x_77227))); }); double W9_77234 = Jmax(6.0, (17.0 * num(m3_77229))); double H7_77235 = Jmax(2.4, (4.0 * num(m3_77229)));
(void)({ const Value t181984 = c2_77213; invoke(t181984, NM(35), SITE(115256), nullptr, uint32_t(0)); });
(void)({ const Value t181985 = c2_77213; ({ const Value t181986[] = {x_77227, Value((num(y_77228) - 0.5))}; invoke(t181985, NM(187), SITE(115257), t181986, uint32_t(2)); }); });
(void)({ const Value t181987 = c2_77213; ({ const Value t181988[] = {Value(((std::fabs(a2_77233) > (M_PI / 2.0)) ? (a2_77233 + M_PI) : a2_77233))}; invoke(t181987, NM(279), SITE(115258), t181988, uint32_t(1)); }); });
(void)({ const Value t181991 = ({ const Value t181989 = T6_77205; ({ const Value t181990[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t181989, NM(559), SITE(115259), t181990, uint32_t(1)); }); }); set(c2_77213, NM(27), t181991, SITE(115260)); t181991; });
(void)({ const Value t181992 = c2_77213; ({ const Value t181993[] = {Value(((-W9_77234) / 2.0)), Value((-H7_77235)), Value(W9_77234), Value(H7_77235)}; invoke(t181992, NM(46), SITE(115261), t181993, uint32_t(4)); }); });
(void)({ const Value t182002 = ({ const Value t181994 = K2_77203; ({ const Value t181995[] = {({ const Value t181996 = K2_77203; ({ const Value t181997[] = {({ const Value t181998 = get(K2_77203, NM(207), SITE(115262)); ({ const Value t181999[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t181998, NM(193), SITE(115263), t181999, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182000 = get(K2_77203, NM(207), SITE(115264)); ({ const Value t182001[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182000, NM(220), SITE(115265), t182001, uint32_t(4)); }); }))))}; invoke(t181996, NM(556), SITE(115266), t181997, uint32_t(3)); }); })}; invoke(t181994, NM(555), SITE(115267), t181995, uint32_t(1)); }); }); set(c2_77213, NM(27), t182002, SITE(115268)); t182002; });
{ double e_77237 = 0.0;
for (; (e_77237 < 7.0); (e_77237 = (e_77237 + 1.0))) {
(void)({ const Value t182004 = c2_77213; ({ const Value t182005[] = {Value((((-0.45) + (e_77237 * 0.13)) * W9_77234)), Value(((-H7_77235) * 0.8)), Value((W9_77234 * 0.1)), Value((H7_77235 * 0.38))}; invoke(t182004, NM(46), SITE(115269), t182005, uint32_t(4)); }); });
} }
(void)({ const Value t182006 = get(T6_77205, NM(49), SITE(115270)); set(c2_77213, NM(289), t182006, SITE(115271)); t182006; });
(void)({ const double t182007 = 0.7; set(c2_77213, NM(290), Value(t182007), SITE(115272)); t182007; });
(void)({ const Value t182008 = c2_77213; ({ const Value t182009[] = {Value(((-W9_77234) / 2.0)), Value((-H7_77235)), Value(W9_77234), Value(H7_77235)}; invoke(t182008, NM(637), SITE(115273), t182009, uint32_t(4)); }); });
(void)({ const Value t182010 = c2_77213; invoke(t182010, NM(40), SITE(115274), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 88128
Value w12665(const Call& c) { (void)c;     Value R6_77890 = c[0]; 
return Value((truthy(get(R6_77890, NM(1493), SITE(116378))) ? 1.0 : 0.0));
}
// snowy2 88412
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value e_78023 = c[0]; 
return ({ const bool t183966 = less(get(e_78023, NM(613), SITE(116496)), Value(0.5), 1); !t183966 ? Value(t183966) : ({ const Value t183965[] = {e_78023}; call(G.day2_2774, undefined, t183965, uint32_t(1)); }); });
}
// autumn 88414
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value e_78025 = c[0]; 
return ({ const bool t183970 = (less(get(e_78025, NM(614), SITE(116499)), Value(250.0), 1) && less(get(e_78025, NM(614), SITE(116500)), Value(310.0), 0)); !t183970 ? Value(t183970) : ({ const Value t183969[] = {e_78025}; call(G.day2_2774, undefined, t183969, uint32_t(1)); }); });
}
// eisstock 89096
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78325 = c[0]; Value q2_78326 = c[1]; Value T6_78327 = c[2]; 
if ((!truthy(({ const Value t184550[] = {K2_78325}; call(G.snowy3_2791, undefined, t184550, uint32_t(1)); })) || !truthy(({ const Value t184551[] = {K2_78325}; call(G.out4_2789, undefined, t184551, uint32_t(1)); })))) {
return undefined;
}
Value P15_78328 = f477(K2_78325, T6_78327, undefined); double u_78329 = Jmod(num(get(K2_78325, NM(502), SITE(116877))), 8.0);
(void)({ const Value t184552 = P15_78328; ({ const Value t184553[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t184554 = K2_78325; ({ const Value t184555[] = {({ const Value t184556 = K2_78325; ({ const Value t184557[] = {get(get(K2_78325, NM(207), SITE(116878)), NM(579), SITE(116879)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78325, NM(207), SITE(116880)), NM(576), SITE(116881))))))}; invoke(t184556, NM(556), SITE(116882), t184557, uint32_t(3)); }); })}; invoke(t184554, NM(555), SITE(116883), t184555, uint32_t(1)); }); })}; invoke(t184552, NM(476), SITE(116884), t184553, uint32_t(5)); }); });

(void)f12769(6.0, P15_78328);
(void)f12769(7.1, P15_78328);
(void)f12769(((-7.0) + (11.6 * num(({ const Value t184558[] = {Value(u_78329), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t184558, uint32_t(3)); })))), P15_78328);
{ double e_78332 = 0.0;
for (; (e_78332 < 2.0); (e_78332 = (e_78332 + 1.0))) {
(void)({ const Value t184560[] = {K2_78325, q2_78326, Value(((-8.0) + (e_78332 * (-1.2)))), made(SHAPE(1909), {Value(1.0), (truthy(({ const double t184561 = e_78332; truthy(t184561) ? Value(t184561) : Value((u_78329 > 1.4)); })) ? TX(500) : TX(1076)), Value(3.0), TX(12483)}), Value(e_78332)}; call(G.one6_2792, undefined, t184560, uint32_t(5)); });
} }
{ double e_78333 = 0.0;
for (; (e_78333 < 3.0); (e_78333 = (e_78333 + 1.0))) {
(void)({ const Value t184563[] = {K2_78325, q2_78326, Value((8.4 + e_78333)), made(SHAPE(1904), {Value((-1.0)), Value(3.0), TX(12484), ((e_78333 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78333 + 3.0))}; call(G.one6_2792, undefined, t184563, uint32_t(5)); });
} }
return undefined;
}
// glow2 89651
Value w12821(const Call& c) { (void)c;     Value K2_78505 = c[0]; Value x_78506 = c[1]; Value y_78507 = c[2]; Value r4_78508 = c[3]; Value col_78509 = c[4]; Value a2_78510 = c[5]; 
if (less(a2_78510, Value(0.02), 0)) {
return undefined;
}
const Value t184955 = K2_78505; needObject(t184955); Value c2_78511 = get(t184955, NM(186), SITE(117121)); Value g_78512 = ({ const Value t184956 = c2_78511; ({ const Value t184957[] = {x_78506, y_78507, Value(0.0), x_78506, y_78507, r4_78508}; invoke(t184956, NM(44), SITE(117122), t184957, uint32_t(6)); }); });
(void)({ const Value t184958 = g_78512; ({ const Value t184959[] = {Value(0.0), ({ const Value t184960 = K2_78505; ({ const Value t184961[] = {col_78509, a2_78510}; invoke(t184960, NM(555), SITE(117123), t184961, uint32_t(2)); }); })}; invoke(t184958, NM(45), SITE(117124), t184959, uint32_t(2)); }); });
(void)({ const Value t184962 = g_78512; ({ const Value t184963[] = {Value(0.4), ({ const Value t184964 = K2_78505; ({ const Value t184965[] = {col_78509, Value((num(a2_78510) * 0.34))}; invoke(t184964, NM(555), SITE(117125), t184965, uint32_t(2)); }); })}; invoke(t184962, NM(45), SITE(117126), t184963, uint32_t(2)); }); });
(void)({ const Value t184966 = g_78512; ({ const Value t184967[] = {Value(1.0), ({ const Value t184968 = K2_78505; ({ const Value t184969[] = {col_78509, Value(0.0)}; invoke(t184968, NM(555), SITE(117127), t184969, uint32_t(2)); }); })}; invoke(t184966, NM(45), SITE(117128), t184967, uint32_t(2)); }); });
(void)({ const Value t184970 = g_78512; set(c2_78511, NM(27), t184970, SITE(117129)); t184970; });
(void)({ const Value t184971 = c2_78511; ({ const Value t184972[] = {Value((num(x_78506) - num(r4_78508))), Value((num(y_78507) - num(r4_78508))), Value((num(r4_78508) * 2.0)), Value((num(r4_78508) * 2.0))}; invoke(t184971, NM(46), SITE(117130), t184972, uint32_t(4)); }); });
return undefined;
}
// flick2 89682
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78536 = c[0]; Value id_78537 = c[1]; 
if (less(({ const Value t185040[] = {id_78537, Value(3.0)}; call(G.hash_268, undefined, t185040, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78538 = ({ double t185041 = (num(get(K2_78536, NM(502), SITE(117177))) * 1.1); (t185041 + (num(id_78537) * 7.0)); }); double n3_78539 = std::floor((t_78538 * 9.0));
return Value(((less(({ const Value t185042[] = {id_78537, Value(5.0), Value((t_78538 * 0.4))}; call(G.noise_269, undefined, t185042, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185043[] = {id_78537, Value(6.0), Value(n3_78539)}; call(G.hash_268, undefined, t185043, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// sage 89827
Value w12845(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185194[] = {Value(6.0), Value(function(w12846, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185194, uint32_t(2)); });
}
// trailers 90565
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78895 = c[0]; Value i_78896 = c[1]; Value T6_78897 = c[2]; 
const Value t185970 = T6_78897; needObject(t185970); Value r4_78898 = get(t185970, NM(61), SITE(117658)); Value P15_78899 = ({ const Value t185971[] = {K2_78895, get(T6_78897, NM(477), SITE(117659)), add(get(T6_78897, NM(8), SITE(117660)), Value(1.0)), get(T6_78897, NM(302), SITE(117661)), get(T6_78897, NM(49), SITE(117662))}; call(G.pen4_2825, undefined, t185971, uint32_t(5)); }); Value mat5_78900 = ({ const Value t185972[] = {K2_78895}; call(G.near5_2823, undefined, t185972, uint32_t(1)); }); const Value t185973 = K2_78895; needObject(t185973); Value c2_78901 = get(t185973, NM(186), SITE(117663)); Value L5_78902 = get(t185973, NM(207), SITE(117664)); Value silver_78903 = listed({({ const Value t185974[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_78900, undefined, t185974, uint32_t(1)); }), ({ const Value t185975[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_78900, undefined, t185975, uint32_t(1)); }), ({ const Value t185976[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_78900, undefined, t185976, uint32_t(1)); })});
(void)({ const double t185977 = 1.0; set(c2_78901, NM(290), Value(t185977), SITE(117665)); t185977; });
{ double j_78908 = 0.0;
for (; (j_78908 < 3.0); (j_78908 = (j_78908 + 1.0))) {
{
double a2_78909 = ((-17.0) + (j_78908 * 13.0)); double w_78910 = (6.6 + (1.4 * num(({ const Value t185979[] = {Value(j_78908)}; call(r4_78898, undefined, t185979, uint32_t(1)); }))));
(void)({ const Value t185980 = P15_78899; ({ const Value t185981[] = {Value((a2_78909 + (w_78910 * 0.5))), Value(0.36), Value(0.36), ({ const Value t185982[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_78900, undefined, t185982, uint32_t(1)); }), Value(true)}; invoke(t185980, NM(349), SITE(117666), t185981, uint32_t(5)); }); });
(void)({ const Value t185983 = c2_78901; invoke(t185983, NM(119), SITE(117667), nullptr, uint32_t(0)); });
Value X_78911 = get(P15_78899, NM(477), SITE(117668)); Value Y_78912 = get(P15_78899, NM(560), SITE(117669));
(void)({ const Value t185984 = c2_78901; ({ const Value t185985[] = {({ const Value t185986[] = {Value(a2_78909)}; call(X_78911, undefined, t185986, uint32_t(1)); }), ({ const Value t185987[] = {Value(0.6)}; call(Y_78912, undefined, t185987, uint32_t(1)); })}; invoke(t185984, NM(326), SITE(117670), t185985, uint32_t(2)); }); });
(void)({ const Value t185988 = c2_78901; ({ const Value t185989[] = {({ const Value t185990[] = {Value((a2_78909 - 0.5))}; call(X_78911, undefined, t185990, uint32_t(1)); }), ({ const Value t185991[] = {Value(2.7)}; call(Y_78912, undefined, t185991, uint32_t(1)); }), ({ const Value t185992[] = {Value((a2_78909 + 1.5))}; call(X_78911, undefined, t185992, uint32_t(1)); }), ({ const Value t185993[] = {Value(2.85)}; call(Y_78912, undefined, t185993, uint32_t(1)); })}; invoke(t185988, NM(327), SITE(117671), t185989, uint32_t(4)); }); });
(void)({ const Value t185994 = c2_78901; ({ const Value t185995[] = {({ const Value t185996[] = {Value(((a2_78909 + w_78910) - 1.5))}; call(X_78911, undefined, t185996, uint32_t(1)); }), ({ const Value t185997[] = {Value(2.85)}; call(Y_78912, undefined, t185997, uint32_t(1)); })}; invoke(t185994, NM(276), SITE(117672), t185995, uint32_t(2)); }); });
(void)({ const Value t185998 = c2_78901; ({ const Value t185999[] = {({ const Value t186000[] = {Value(((a2_78909 + w_78910) + 0.5))}; call(X_78911, undefined, t186000, uint32_t(1)); }), ({ const Value t186001[] = {Value(2.7)}; call(Y_78912, undefined, t186001, uint32_t(1)); }), ({ const Value t186002[] = {Value((a2_78909 + w_78910))}; call(X_78911, undefined, t186002, uint32_t(1)); }), ({ const Value t186003[] = {Value(0.6)}; call(Y_78912, undefined, t186003, uint32_t(1)); })}; invoke(t185998, NM(327), SITE(117673), t185999, uint32_t(4)); }); });
(void)({ const Value t186004 = c2_78901; invoke(t186004, NM(277), SITE(117674), nullptr, uint32_t(0)); });
(void)({ const Value t186005 = element(silver_78903, j_78908); set(c2_78901, NM(27), t186005, SITE(117675)); t186005; });
(void)({ const Value t186006 = c2_78901; invoke(t186006, NM(204), SITE(117676), nullptr, uint32_t(0)); });
(void)({ const Value t186007 = get(T6_78897, NM(49), SITE(117677)); set(c2_78901, NM(289), t186007, SITE(117678)); t186007; });
(void)({ const Value t186008 = c2_78901; invoke(t186008, NM(291), SITE(117679), nullptr, uint32_t(0)); });
(void)({ const Value t186009 = P15_78899; ({ const Value t186010[] = {listed({listed({listed({Value((a2_78909 - 0.1)), Value(1.1)}), listed({Value(((a2_78909 + w_78910) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_78909 + (w_78910 * 0.3))), Value(0.6)}), listed({Value((a2_78909 + (w_78910 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_78909 + (w_78910 * 0.72))), Value(0.6)}), listed({Value((a2_78909 + (w_78910 * 0.72))), Value(2.8)})})}), ({ const Value t186011 = K2_78895; ({ const Value t186012[] = {G.BLACK9_2820, Value(0.2)}; invoke(t186011, NM(555), SITE(117680), t186012, uint32_t(2)); }); }), Value(0.7)}; invoke(t186009, NM(210), SITE(117681), t186010, uint32_t(3)); }); });
(void)({ const Value t186013 = P15_78899; ({ const Value t186014[] = {Value((a2_78909 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186015[] = {K2_78895, ({ const Value t186016[] = {Value((10.0 + j_78908))}; call(r4_78898, undefined, t186016, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186015, uint32_t(2)); })}; invoke(t186013, NM(476), SITE(117682), t186014, uint32_t(5)); }); });
(void)({ const Value t186017 = P15_78899; ({ const Value t186018[] = {Value((a2_78909 + (w_78910 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186019[] = {({ Value t186020 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186020, j_78908); })}; call(mat5_78900, undefined, t186019, uint32_t(1)); })}; invoke(t186017, NM(476), SITE(117683), t186018, uint32_t(5)); }); });
(void)({ const Value t186021 = P15_78899; ({ const Value t186022[] = {Value((a2_78909 + (w_78910 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186023[] = {K2_78895, ({ const Value t186024[] = {Value((14.0 + j_78908))}; call(r4_78898, undefined, t186024, uint32_t(1)); })}; call(G.pane6_2824, undefined, t186023, uint32_t(2)); })}; invoke(t186021, NM(476), SITE(117684), t186022, uint32_t(5)); }); });
(void)({ const Value t186025 = P15_78899; ({ const Value t186026[] = {Value(((a2_78909 + w_78910) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186027[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_78900, undefined, t186027, uint32_t(1)); }), Value(false)}; invoke(t186025, NM(476), SITE(117685), t186026, uint32_t(6)); }); });
if ((j_78908 < 2.0)) {
{
(void)({ const Value t186028 = P15_78899; ({ const Value t186029[] = {listed({listed({Value((a2_78909 + (w_78910 * 0.36))), Value(2.55)}), listed({Value(((a2_78909 + (w_78910 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_78909 + w_78910) + 0.6)), Value(2.5)}), listed({Value(((a2_78909 + w_78910) + 1.0)), Value(2.15)})}), ({ const Value t186030[] = {({ Value t186031 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186031, j_78908); })}; call(mat5_78900, undefined, t186030, uint32_t(1)); })}; invoke(t186028, NM(562), SITE(117686), t186029, uint32_t(2)); }); });
(void)({ const Value t186032 = P15_78899; ({ const Value t186033[] = {listed({listed({listed({Value(((a2_78909 + w_78910) + 0.9)), Value(2.2)}), listed({Value(((a2_78909 + w_78910) + 0.9)), Value(0.0)})})})}; invoke(t186032, NM(210), SITE(117687), t186033, uint32_t(1)); }); });
}
}
}
} }
Value l_78904 = Value(array()); Value bulbs2_78905 = Value(array());
{ double j_78913 = 0.0;
for (; (j_78913 < 3.0); (j_78913 = (j_78913 + 1.0))) {
{
double a2_78914 = ((-17.0) + (j_78913 * 13.0)); double b_78915 = (a2_78914 + 13.0);
{ double e_78916 = 0.0;
for (; (e_78916 <= 8.0); (e_78916 = (e_78916 + 1.0))) {
{
double u_78917 = (e_78916 / 8.0); double y_78918 = (4.3 - (1.1 * std::sin((u_78917 * M_PI))));
(void)({ const Value t186036 = l_78904; ({ const Value t186037[] = {listed({({ const Value t186038[] = {Value(a2_78914), Value(b_78915), Value(u_78917)}; call(G.mix3_265, undefined, t186038, uint32_t(3)); }), Value(y_78918)})}; invoke(t186036, NM(2), SITE(117688), t186037, uint32_t(1)); }); });
(void)({ const Value t186039 = bulbs2_78905; ({ const Value t186040[] = {listed({({ const Value t186041[] = {Value(a2_78914), Value(b_78915), Value(u_78917)}; call(G.mix3_265, undefined, t186041, uint32_t(3)); }), Value((y_78918 - 0.14)), Value(({ double t186042 = e_78916; (t186042 + (j_78913 * 9.0)); }))})}; invoke(t186039, NM(2), SITE(117689), t186040, uint32_t(1)); }); });
}
} }
(void)({ const Value t186043 = P15_78899; ({ const Value t186044[] = {listed({listed({listed({Value(a2_78914), Value(0.0)}), listed({Value(a2_78914), Value(4.3)})})})}; invoke(t186043, NM(210), SITE(117690), t186044, uint32_t(1)); }); });
}
} }
(void)({ const Value t186045 = P15_78899; ({ const Value t186046[] = {listed({l_78904}), ({ const Value t186047 = K2_78895; ({ const Value t186048[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186047, NM(555), SITE(117691), t186048, uint32_t(2)); }); }), Value(0.7)}; invoke(t186045, NM(210), SITE(117692), t186046, uint32_t(3)); }); });
if (less(get(L5_78902, NM(65), SITE(117693)), Value(0.01), 1)) {
for (Walk t186049(bulbs2_78905); t186049.next();) { const Value t186050 = listOf(t186049.now()); Value a2_78919 = element(t186050, 0.0); Value b_78920 = element(t186050, 1.0); Value e_78921 = element(t186050, 2.0);
{
(void)({ const Value t186054 = ({ const Value t186051 = K2_78895; ({ const Value t186052[] = {({ Value t186053 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186053, Jmod(num(e_78921), 3.0)); }), get(L5_78902, NM(65), SITE(117694))}; invoke(t186051, NM(555), SITE(117695), t186052, uint32_t(2)); }); }); set(c2_78901, NM(27), t186054, SITE(117696)); t186054; });
(void)({ const Value t186055 = c2_78901; ({ const Value t186056[] = {Value((num(({ const Value t186057 = P15_78899; ({ const Value t186058[] = {a2_78919}; invoke(t186057, NM(477), SITE(117697), t186058, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186059 = P15_78899; ({ const Value t186060[] = {b_78920}; invoke(t186059, NM(560), SITE(117698), t186060, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186055, NM(46), SITE(117699), t186056, uint32_t(4)); }); });
}
}
}
Value pink_78906 = ({ const Value t186061[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_78900, undefined, t186061, uint32_t(1)); });
for (Walk t186062(listed({Value(21.6), Value(23.0)})); t186062.next();) { Value a2_78922 = t186062.now();
{
(void)({ const Value t186063 = P15_78899; ({ const Value t186064[] = {listed({listed({listed({a2_78922, Value(0.0)}), listed({a2_78922, Value(0.6)})})})}; invoke(t186063, NM(210), SITE(117700), t186064, uint32_t(1)); }); });
(void)({ const Value t186065 = P15_78899; ({ const Value t186066[] = {listed({listed({Value((num(a2_78922) - 0.32)), Value(0.62)}), listed({add(a2_78922, Value(0.1)), Value(0.9)}), listed({add(a2_78922, Value(0.26)), Value(0.74)}), listed({add(a2_78922, Value(0.06)), Value(0.56)})}), pink_78906, Value(false)}; invoke(t186065, NM(562), SITE(117701), t186066, uint32_t(3)); }); });
(void)({ const Value t186067 = P15_78899; ({ const Value t186068[] = {listed({listed({listed({add(a2_78922, Value(0.2)), Value(0.74)}), listed({add(a2_78922, Value(0.34)), Value(1.02)}), listed({add(a2_78922, Value(0.22)), Value(1.18)}), listed({add(a2_78922, Value(0.4)), Value(1.12)})})}), pink_78906, Value(1.3)}; invoke(t186067, NM(210), SITE(117702), t186068, uint32_t(3)); }); });
}
}
double camp2_78907 = ({ Value t186072 = ({ const Value t186069[] = {K2_78895, ({ const Value t186070[] = {Value(66.0)}; call(r4_78898, undefined, t186070, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2859, undefined, t186069, uint32_t(4)); }); (num(t186072) * (1.0 - num(({ const Value t186071[] = {get(get(K2_78895, NM(501), SITE(117703)), NM(489), SITE(117704)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186071, uint32_t(3)); })))); });
(void)({ const Value t186073[] = {K2_78895, Value(camp2_78907), Value(function(w12887, "", 0, {i_78896, K2_78895, P15_78899, T6_78897, L5_78902}, 2))}; call(G.shown_2860, undefined, t186073, uint32_t(3)); });
(void)({ const Value t186074[] = {K2_78895, Value(((1.0 - num(({ const Value t186075[] = {K2_78895, ({ const Value t186076[] = {Value(66.0)}; call(r4_78898, undefined, t186076, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2859, undefined, t186075, uint32_t(4)); }))) * (1.0 - camp2_78907))), Value(function(w12888, "", 0, {K2_78895, i_78896}, 2))}; call(G.shown_2860, undefined, t186074, uint32_t(3)); });
return undefined;
}
// function 90621
Value w12888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78895 = c.fn->held_()[0]; const Value i_78896 = c.fn->held_()[1];   
return ({ const Value t186089[] = {K2_78895, i_78896, Value((-7.8)), Value((num(get(i_78896, NM(493), SITE(117717))) - 1.0)), Value((31.0 + Jmod(num(get(i_78896, NM(492), SITE(117718))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186089, uint32_t(6)); });
}
// function 90937
Value w12934(const Call& c) { (void)c;     Value a2_79164 = c[0]; 
return listed({listed({a2_79164, Value(0.0)}), listed({add(a2_79164, Value(0.1)), Value(0.34)}), listed({add(a2_79164, Value(0.3)), Value(0.4)})});
}
// cowboy 90952
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79169 = c[0]; Value q2_79170 = c[1]; Value T6_79171 = c[2]; 
double u_79172 = Jmod(num(({ double t186886 = (num(get(K2_79169, NM(502), SITE(118295))) / 45.0); add(Value(t186886), ({ const Value t186884 = T6_79171; ({ const Value t186885[] = {Value(1.0)}; invoke(t186884, NM(61), SITE(118296), t186885, uint32_t(1)); }); })); })), 2.0); double a2_79173 = ((u_79172 < 1.0) ? u_79172 : (2.0 - u_79172)); double dir_79174 = ((u_79172 < 1.0) ? 1.0 : (-1.0)); double go4_79175 = (num(({ const Value t186887[] = {Value(a2_79173), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t186887, uint32_t(3)); })) * 44.0); bool on14_79176 = ((a2_79173 > 0.05) && (a2_79173 < 0.8));
(void)({ const Value t186888[] = {K2_79169, Value((num(add(get(q2_79170, NM(103), SITE(118297)), Value(go4_79175))) - 22.0)), get(q2_79170, NM(493), SITE(118298)), Value(dir_79174), Value((Jmod(num(get(q2_79170, NM(495), SITE(118299))), 89.0) + 1.0)), (on14_79176 ? Value(((go4_79175 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186888, uint32_t(6)); });
if (less(({ const Value t186889 = T6_79171; ({ const Value t186890[] = {Value(3.0)}; invoke(t186889, NM(61), SITE(118300), t186890, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186891[] = {K2_79169, Value((num(add(get(q2_79170, NM(103), SITE(118301)), Value(go4_79175))) - 26.0)), add(get(q2_79170, NM(493), SITE(118302)), Value(3.0)), Value(dir_79174), Value((Jmod(num(get(q2_79170, NM(495), SITE(118303))), 83.0) + 4.0)), (on14_79176 ? Value((((go4_79175 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186891, uint32_t(6)); });
}
if (less(({ const Value t186892 = T6_79171; ({ const Value t186893[] = {Value(4.0)}; invoke(t186892, NM(61), SITE(118304), t186893, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186894 = K2_79169; ({ const Value t186895[] = {TX(966), Value(({ double t186896 = (num(add(get(q2_79170, NM(103), SITE(118305)), Value(go4_79175))) - 18.0); (t186896 + (3.0 * std::sin((num(get(K2_79169, NM(502), SITE(118306))) * 0.4)))); })), get(q2_79170, NM(493), SITE(118307)), made(SHAPE(481), {Value(dir_79174), (on14_79176 ? Value((go4_79175 / 0.3)) : ({ 0.0; undefined; })), TX(11634), Value((num(get(K2_79169, NM(502), SITE(118308))) * 6.0))})}; invoke(t186894, NM(1152), SITE(118309), t186895, uint32_t(4)); }); });
}
return undefined;
}
// dino 91085
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79278 = c[0]; Value q2_79279 = c[1]; Value T6_79280 = c[2]; 
Value P15_79281 = ({ const Value t187213[] = {K2_79278, q2_79279, T6_79280}; call(G.straight2_2864, undefined, t187213, uint32_t(3)); }); Value g_79282 = ({ const Value t187214 = T6_79280; ({ const Value t187215[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t187214, NM(204), SITE(118524), t187215, uint32_t(1)); }); }); Value d_79283 = ({ const Value t187216 = T6_79280; ({ const Value t187217[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t187216, NM(204), SITE(118525), t187217, uint32_t(1)); }); });
(void)({ const Value t187218 = T6_79280; ({ const Value t187219[] = {get(T6_79280, NM(7), SITE(118526)), get(T6_79280, NM(8), SITE(118527)), Value(5.0)}; invoke(t187218, NM(239), SITE(118528), t187219, uint32_t(3)); }); });
(void)({ const Value t187220 = P15_79281; ({ const Value t187221[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79283}; invoke(t187220, NM(562), SITE(118529), t187221, uint32_t(2)); }); });
(void)({ const Value t187222 = P15_79281; ({ const Value t187223[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79283}; invoke(t187222, NM(562), SITE(118530), t187223, uint32_t(2)); }); });
(void)({ const Value t187224 = P15_79281; ({ const Value t187225[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79282}; invoke(t187224, NM(562), SITE(118531), t187225, uint32_t(2)); }); });
(void)({ const Value t187226 = P15_79281; ({ const Value t187227[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79282}; invoke(t187226, NM(562), SITE(118532), t187227, uint32_t(2)); }); });
(void)({ const Value t187228 = P15_79281; ({ const Value t187229[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79282}; invoke(t187228, NM(562), SITE(118533), t187229, uint32_t(2)); }); });
(void)({ const Value t187230 = P15_79281; ({ const Value t187231[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t187232 = K2_79278; ({ const Value t187233[] = {G.BLACK9_2820, Value(0.9)}; invoke(t187232, NM(555), SITE(118534), t187233, uint32_t(2)); }); })}; invoke(t187230, NM(349), SITE(118535), t187231, uint32_t(4)); }); });
(void)({ const Value t187234 = P15_79281; ({ const Value t187235[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t187236 = K2_79278; ({ const Value t187237[] = {G.BLACK9_2820, Value(0.4)}; invoke(t187236, NM(555), SITE(118536), t187237, uint32_t(2)); }); }), Value(0.9)}; invoke(t187234, NM(210), SITE(118537), t187235, uint32_t(3)); }); });
(void)({ const Value t187238 = P15_79281; ({ const Value t187239[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79283}; invoke(t187238, NM(476), SITE(118538), t187239, uint32_t(5)); }); });
(void)({ const Value t187240 = P15_79281; ({ const Value t187241[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t187242 = T6_79280; ({ const Value t187243[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t187242, NM(204), SITE(118539), t187243, uint32_t(1)); }); })}; invoke(t187240, NM(476), SITE(118540), t187241, uint32_t(5)); }); });
(void)({ const Value t187244 = P15_79281; ({ const Value t187245[] = {TX(12593), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t187246 = K2_79278; ({ const Value t187247[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187246, NM(555), SITE(118541), t187247, uint32_t(2)); }); })}; invoke(t187244, NM(39), SITE(118542), t187245, uint32_t(5)); }); });
(void)({ const Value t187248 = K2_79278; ({ const Value t187249[] = {add(get(q2_79279, NM(103), SITE(118543)), Value(7.6)), Value((num(get(q2_79279, NM(493), SITE(118544))) - 1.0)), ({ Obj* t187250 = object(3); copyInto(t187250, ({ const Value t187251 = K2_79278; ({ const Value t187252[] = {get(q2_79279, NM(495), SITE(118545))}; invoke(t187251, NM(631), SITE(118546), t187252, uint32_t(1)); }); })); t187250->put(NM(361), TX(1413)); t187250->put(NM(370), Value((-1.0))); Value{t187250}; })}; invoke(t187248, NM(505), SITE(118547), t187249, uint32_t(3)); }); });
return undefined;
}
// utahjuniper 91546
Value w13009(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187754[] = {Value(6.0), G.utah_2900}; call(G.set5_2894, undefined, t187754, uint32_t(2)); });
}
// function 94234
Value w13196(const Call& c) { (void)c;   const Value a2_80417 = c.fn->held_()[0];  Value e_80418 = c[0]; 
return listed({listed({Value((num(a2_80417) - (0.6 * std::cos((num(e_80418) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80418) * 1.047)))))}), listed({add(a2_80417, Value((0.6 * std::cos((num(e_80418) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80418) * 1.047)))))})});
}
// icecreamvan 95419
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81193 = c[0]; Value q2_81194 = c[1]; Value T6_81195 = c[2]; 
Value P15_81196 = f477(K2_81193, T6_81195, undefined);
(void)({ const Value t191729 = T6_81195; ({ const Value t191730[] = {get(T6_81195, NM(7), SITE(121247)), get(T6_81195, NM(8), SITE(121248)), Value(2.8)}; invoke(t191729, NM(239), SITE(121249), t191730, uint32_t(3)); }); });
(void)({ const Value t191731 = P15_81196; ({ const Value t191732[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t191731, NM(562), SITE(121250), t191732, uint32_t(2)); }); });
(void)({ const Value t191733 = P15_81196; ({ const Value t191734[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191733, NM(476), SITE(121251), t191734, uint32_t(5)); }); });
(void)({ const Value t191735 = P15_81196; ({ const Value t191736[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t191735, NM(562), SITE(121252), t191736, uint32_t(2)); }); });
(void)({ const Value t191737 = P15_81196; ({ const Value t191738[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191737, NM(562), SITE(121253), t191738, uint32_t(2)); }); });
(void)({ const Value t191739 = P15_81196; ({ const Value t191740[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81196, NM(190), SITE(121254)), Value(0.7)}; invoke(t191739, NM(210), SITE(121255), t191740, uint32_t(3)); }); });
(void)({ const Value t191741 = P15_81196; ({ const Value t191742[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191741, NM(133), SITE(121256), t191742, uint32_t(4)); }); });
(void)({ const Value t191743 = P15_81196; ({ const Value t191744[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191743, NM(133), SITE(121257), t191744, uint32_t(4)); }); });
(void)({ const Value t191745 = P15_81196; ({ const Value t191746[] = {({ const Value t191747 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t191748[] = {Value(function(w13329, "", 1, {}, 2))}; invoke(t191747, NM(16), SITE(121258), t191748, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t191745, NM(562), SITE(121259), t191746, uint32_t(2)); }); });
(void)({ const Value t191749 = P15_81196; ({ const Value t191750[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t191749, NM(349), SITE(121260), t191750, uint32_t(4)); }); });
for (Walk t191751(listed({Value((-1.8)), Value(1.8)})); t191751.next();) { Value a2_81199 = t191751.now();
(void)({ const Value t191752 = P15_81196; ({ const Value t191753[] = {a2_81199, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191752, NM(349), SITE(121261), t191753, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191754[] = {K2_81193}; call(G.out5_3001, undefined, t191754, uint32_t(1)); }))) {
return undefined;
}
{ double e_81200 = 0.0;
for (; (e_81200 < 4.0); (e_81200 = (e_81200 + 1.0))) {
(void)({ const Value t191756[] = {K2_81193, q2_81194, Value(({ double t191759 = ((-4.0) + (e_81200 * 0.75)); (t191759 + (0.3 * num(({ const Value t191757 = T6_81195; ({ const Value t191758[] = {Value((e_81200 + 4.0))}; invoke(t191757, NM(61), SITE(121262), t191758, uint32_t(1)); }); })))); })), made(SHAPE(1987), {Value(((e_81200 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t191760 = T6_81195; ({ const Value t191761[] = {Value((e_81200 + 9.0))}; invoke(t191760, NM(61), SITE(121263), t191761, uint32_t(1)); }); }))))), (truthy(e_81200) ? ({ 0.0; undefined; }) : TX(998)), ({ Value t191762 = listed({TX(1409), TX(497), TX(499), TX(925)}); element(t191762, e_81200); })}), Value(e_81200)}; call(G.doer_3006, undefined, t191756, uint32_t(5)); });
} }
return undefined;
}
// show4 96252
Value f13424(double k_81732, Value K2_81713, Value c2_81717, Value x_81722, double r4_81724, Value y_81723, Value i_81714, Value L5_81721, Value d_81720) { Globals& G = *now_; 
Value t_81733 = get(K2_81713, NM(502), SITE(122093));
(void)({ const Value t193074 = f13425(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_81732), MISSING, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(27), t193074, SITE(122094)); t193074; });
(void)({ const Value t193075 = c2_81717; ({ const Value t193076[] = {Value((num(x_81722) - r4_81724)), Value((num(y_81723) - r4_81724)), Value((2.0 * r4_81724)), Value((2.0 * r4_81724))}; invoke(t193075, NM(46), SITE(122095), t193076, uint32_t(4)); }); });
if ((k_81732 == 0.0)) {
{ double e_81734 = 0.0;
for (; (e_81734 < 16.0); (e_81734 = (e_81734 + 1.0))) {
{
double lon_81735 = ({ double t193080 = ({ Value t193079 = ({ const Value t193078[] = {Value(e_81734), Value(1.0)}; call(G.hash_268, undefined, t193078, uint32_t(2)); }); (num(t193079) * G.TAU8_1155); }); (t193080 + (num(t_81733) * 0.16)); }); double lat2_81736 = ((num(({ const Value t193081[] = {Value(e_81734), Value(2.0)}; call(G.hash_268, undefined, t193081, uint32_t(2)); })) - 0.5) * 2.0); double s2_81737 = std::sin(lon_81735); double z_81738 = std::cos(lon_81735);
if ((z_81738 < 0.0)) {
continue;
}
double w_81739 = (r4_81724 * (0.16 + (0.24 * num(({ const Value t193082[] = {Value(e_81734), Value(3.0)}; call(G.hash_268, undefined, t193082, uint32_t(2)); })))));
(void)({ const Value t193083 = c2_81717; invoke(t193083, NM(119), SITE(122096), nullptr, uint32_t(0)); });
{ double q2_81740 = 0.0;
for (; (q2_81740 < 14.0); (q2_81740 = (q2_81740 + 1.0))) {
{
double a2_81741 = ({ double t193085 = (q2_81740 / 14.0); (t193085 * G.TAU8_1155); }); double rr2_81742 = ({ double t193086 = (1.0 + (0.3 * std::sin(((a2_81741 * 3.0) + e_81734)))); (t193086 + (0.16 * std::sin(((a2_81741 * 5.0) + (e_81734 * 2.0))))); });
(void)({ const Value t193087 = c2_81717; ({ const Value t193088[] = {add(add(x_81722, Value(((r4_81724 * s2_81737) * std::cos(lat2_81736)))), Value((((std::cos(a2_81741) * w_81739) * rr2_81742) * Jmax(0.1, z_81738)))), Value(((num(y_81723) - (r4_81724 * std::sin(lat2_81736))) + (((std::sin(a2_81741) * w_81739) * 0.7) * rr2_81742)))}; invoke(t193087, NM(276), SITE(122097), t193088, uint32_t(2)); }); });
}
} }
(void)({ const Value t193089 = c2_81717; invoke(t193089, NM(277), SITE(122098), nullptr, uint32_t(0)); });
(void)({ const Value t193091 = f13425(((Jmod(e_81734, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193090 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193090, Jmod(e_81734, 3.0)); })), (0.5 + (0.5 * z_81738)), K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(27), t193091, SITE(122099)); t193091; });
(void)({ const Value t193092 = c2_81717; invoke(t193092, NM(204), SITE(122100), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81732 == 1.0)) {
{ double e_81743 = 0.0;
for (; (e_81743 < 26.0); (e_81743 = (e_81743 + 1.0))) {
{
double a2_81744 = ({ Value t193095 = ({ const Value t193094[] = {Value(e_81743), Value(5.0)}; call(G.hash_268, undefined, t193094, uint32_t(2)); }); (num(t193095) * G.TAU8_1155); }); double q2_81745 = (std::sqrt(num(({ const Value t193096[] = {Value(e_81743), Value(6.0)}; call(G.hash_268, undefined, t193096, uint32_t(2)); }))) * 0.94); double w_81746 = (r4_81724 * (0.04 + (0.13 * Jpow(num(({ const Value t193097[] = {Value(e_81743), Value(7.0)}; call(G.hash_268, undefined, t193097, uint32_t(2)); })), 2.0)))); double sq_81747 = std::sqrt((1.0 - ((q2_81745 * q2_81745) * 0.9)));
(void)({ const Value t193098 = c2_81717; invoke(t193098, NM(35), SITE(122101), nullptr, uint32_t(0)); });
(void)({ const Value t193099 = c2_81717; ({ const Value t193100[] = {add(x_81722, Value(((std::cos(a2_81744) * q2_81745) * r4_81724))), add(y_81723, Value(((std::sin(a2_81744) * q2_81745) * r4_81724)))}; invoke(t193099, NM(187), SITE(122102), t193100, uint32_t(2)); }); });
(void)({ const Value t193101 = c2_81717; ({ const Value t193102[] = {Value(a2_81744)}; invoke(t193101, NM(279), SITE(122103), t193102, uint32_t(1)); }); });
(void)({ const Value t193103 = c2_81717; invoke(t193103, NM(119), SITE(122104), nullptr, uint32_t(0)); });
(void)({ const Value t193104 = c2_81717; ({ const Value t193105[] = {Value(0.0), Value(0.0), Value((w_81746 * sq_81747)), Value(w_81746), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193104, NM(324), SITE(122105), t193105, uint32_t(7)); }); });
(void)({ const Value t193106 = f13425((truthy(Jmod(e_81743, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(27), t193106, SITE(122106)); t193106; });
(void)({ const Value t193107 = c2_81717; invoke(t193107, NM(204), SITE(122107), nullptr, uint32_t(0)); });
(void)({ const Value t193108 = c2_81717; invoke(t193108, NM(119), SITE(122108), nullptr, uint32_t(0)); });
(void)({ const Value t193109 = c2_81717; ({ const Value t193110[] = {Value(((-w_81746) * 0.12)), Value(((-w_81746) * 0.1)), Value(((w_81746 * sq_81747) * 0.8)), Value((w_81746 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193109, NM(324), SITE(122109), t193110, uint32_t(7)); }); });
(void)({ const Value t193111 = f13425(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(27), t193111, SITE(122110)); t193111; });
(void)({ const Value t193112 = c2_81717; invoke(t193112, NM(204), SITE(122111), nullptr, uint32_t(0)); });
(void)({ const Value t193113 = c2_81717; invoke(t193113, NM(40), SITE(122112), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81732 == 2.0)) {
{ double j_81748 = 3.0;
for (; (j_81748 > 0.0); (j_81748 = (j_81748 - 1.0))) {
{ double e_81749 = 0.0;
for (; (e_81749 < 9.0); (e_81749 = (e_81749 + 1.0))) {
{
double a2_81750 = ({ double t193118 = ({ double t193117 = ({ double t193116 = (e_81749 / 9.0); (t193116 * G.TAU8_1155); }); (t193117 + (j_81748 * 0.35)); }); (t193118 + (num(t_81733) * 0.05)); }); double w_81751 = ({ double t193120 = (r4_81724 * (0.24 + (0.17 * j_81748))); (t193120 * (1.0 + (0.05 * std::sin(({ double t193119 = (num(t_81733) * 0.7); (t193119 + j_81748); }))))); });
(void)({ const Value t193121 = c2_81717; invoke(t193121, NM(119), SITE(122113), nullptr, uint32_t(0)); });
(void)({ const Value t193122 = c2_81717; ({ const Value t193123[] = {x_81722, Value((num(y_81723) - (r4_81724 * 0.1)))}; invoke(t193122, NM(326), SITE(122114), t193123, uint32_t(2)); }); });
(void)({ const Value t193124 = c2_81717; ({ const Value t193125[] = {add(x_81722, Value(((std::cos((a2_81750 - 0.42)) * w_81751) * 1.2))), Value(((num(y_81723) - (r4_81724 * 0.1)) + ((std::sin((a2_81750 - 0.42)) * w_81751) * 1.2))), add(x_81722, Value(((std::cos(a2_81750) * w_81751) * 1.5))), Value(((num(y_81723) - (r4_81724 * 0.1)) + ((std::sin(a2_81750) * w_81751) * 1.5)))}; invoke(t193124, NM(327), SITE(122115), t193125, uint32_t(4)); }); });
(void)({ const Value t193126 = c2_81717; ({ const Value t193127[] = {add(x_81722, Value(((std::cos((a2_81750 + 0.42)) * w_81751) * 1.2))), Value(((num(y_81723) - (r4_81724 * 0.1)) + ((std::sin((a2_81750 + 0.42)) * w_81751) * 1.2))), x_81722, Value((num(y_81723) - (r4_81724 * 0.1)))}; invoke(t193126, NM(327), SITE(122116), t193127, uint32_t(4)); }); });
(void)({ const Value t193129 = f13425(({ Value t193128 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t193128, (j_81748 - 1.0)); }), 0.92, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(27), t193129, SITE(122117)); t193129; });
(void)({ const Value t193130 = c2_81717; invoke(t193130, NM(204), SITE(122118), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_81732 == 3.0)) {
{ double e_81752 = 0.0;
for (; (e_81752 < 9.0); (e_81752 = (e_81752 + 1.0))) {
{
(void)({ const Value t193132 = c2_81717; invoke(t193132, NM(119), SITE(122119), nullptr, uint32_t(0)); });
double b_81753 = ({ double t193133 = (num(y_81723) - (r4_81724 * 0.8)); (t193133 + ((e_81752 * r4_81724) * 0.2)); });
(void)({ const Value t193134 = c2_81717; ({ const Value t193135[] = {Value((num(x_81722) - r4_81724)), add(y_81723, Value(r4_81724))}; invoke(t193134, NM(326), SITE(122120), t193135, uint32_t(2)); }); });
{ double q2_81754 = 0.0;
for (; (q2_81754 <= 16.0); (q2_81754 = (q2_81754 + 1.0))) {
{
double v_81755 = (((q2_81754 / 16.0) * 2.0) - 1.0);
(void)({ const Value t193137 = c2_81717; ({ const Value t193138[] = {add(x_81722, Value((v_81755 * r4_81724))), Value(((b_81753 + (r4_81724 * ({ double t193141 = (0.06 * std::sin(({ double t193139 = ((v_81755 * 5.0) + (num(t_81733) * 0.8)); (t193139 + (e_81752 * 1.3)); }))); (t193141 + (0.03 * std::sin(({ double t193140 = ((v_81755 * 11.0) - (num(t_81733) * 0.6)); (t193140 + e_81752); })))); }))) + (((v_81755 * v_81755) * r4_81724) * 0.08)))}; invoke(t193137, NM(276), SITE(122121), t193138, uint32_t(2)); }); });
}
} }
(void)({ const Value t193142 = c2_81717; ({ const Value t193143[] = {add(x_81722, Value(r4_81724)), add(y_81723, Value(r4_81724))}; invoke(t193142, NM(276), SITE(122122), t193143, uint32_t(2)); }); });
(void)({ const Value t193144 = c2_81717; invoke(t193144, NM(277), SITE(122123), nullptr, uint32_t(0)); });
(void)({ const Value t193147 = f13425(({ const Value t193145 = K2_81713; ({ const Value t193146[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_81752 / 9.0))}; invoke(t193145, NM(556), SITE(122124), t193146, uint32_t(3)); }); }), 0.62, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(27), t193147, SITE(122125)); t193147; });
(void)({ const Value t193148 = c2_81717; invoke(t193148, NM(204), SITE(122126), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81732 == 4.0)) {
{
(void)({ const double t193149 = Jmax(1.2, (r4_81724 * 0.02)); set(c2_81717, NM(290), Value(t193149), SITE(122127)); t193149; });
{ double e_81756 = 0.0;
for (; (e_81756 < 12.0); (e_81756 = (e_81756 + 1.0))) {
{
double v_81757 = (Jmod(({ double t193151 = e_81756; (t193151 + (num(t_81733) * 0.12)); }), 12.0) / 12.0); double a2_81758 = std::cos((v_81757 * M_PI));
(void)({ const Value t193152 = c2_81717; invoke(t193152, NM(119), SITE(122128), nullptr, uint32_t(0)); });
(void)({ const Value t193153 = c2_81717; ({ const Value t193154[] = {x_81722, y_81723, Value((std::fabs(a2_81758) * r4_81724)), Value(r4_81724), Value(0.0), Value(((a2_81758 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_81758 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t193153, NM(324), SITE(122129), t193154, uint32_t(7)); }); });
(void)({ const Value t193156 = f13425(({ const Value t193155[] = {K2_81713, Value(Jmod(e_81756, 7.0)), Value(18.0)}; call(G.hue2_2912, undefined, t193155, uint32_t(3)); }), 0.95, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(289), t193156, SITE(122130)); t193156; });
(void)({ const Value t193157 = c2_81717; invoke(t193157, NM(291), SITE(122131), nullptr, uint32_t(0)); });
}
} }
{ double e_81759 = (-4.0);
for (; (e_81759 <= 4.0); (e_81759 = (e_81759 + 1.0))) {
{
double q2_81760 = (std::sqrt((1.0 - Jpow((e_81759 / 5.0), 2.0))) * r4_81724);
(void)({ const Value t193159 = c2_81717; invoke(t193159, NM(119), SITE(122132), nullptr, uint32_t(0)); });
(void)({ const Value t193160 = c2_81717; ({ const Value t193161[] = {Value((num(x_81722) - q2_81760)), Value((num(y_81723) - ((e_81759 / 5.0) * r4_81724)))}; invoke(t193160, NM(326), SITE(122133), t193161, uint32_t(2)); }); });
(void)({ const Value t193162 = c2_81717; ({ const Value t193163[] = {add(x_81722, Value(q2_81760)), Value((num(y_81723) - ((e_81759 / 5.0) * r4_81724)))}; invoke(t193162, NM(276), SITE(122134), t193163, uint32_t(2)); }); });
(void)({ const Value t193164 = f13425(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_81713, i_81714, L5_81721, d_81720); set(c2_81717, NM(289), t193164, SITE(122135)); t193164; });
(void)({ const Value t193165 = c2_81717; invoke(t193165, NM(291), SITE(122136), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_81761 = 0.0;
for (; (e_81761 < 60.0); (e_81761 = (e_81761 + 1.0))) {
{
Value q2_81762 = f417(t_81733, 0.05, e_81761, Value(60.0), undefined); Value X_81763 = ({ Value t193168 = add(x_81722, Value((((num(({ const Value t193167[] = {Value(e_81761), Value(8.0)}; call(G.hash_268, undefined, t193167, uint32_t(2)); })) * 2.0) - 1.0) * r4_81724))); add(t193168, Value((9.0 * std::sin(num(add(t_81733, Value(e_81761))))))); }); double Y_81764 = ({ double t193169 = (num(y_81723) - r4_81724); (t193169 + ((num(q2_81762) * 2.0) * r4_81724)); }); double w_81765 = (r4_81724 * (0.05 + (0.06 * num(({ const Value t193170[] = {Value(e_81761), Value(9.0)}; call(G.hash_268, undefined, t193170, uint32_t(2)); })))));
(void)({ const Value t193171 = c2_81717; invoke(t193171, NM(35), SITE(122137), nullptr, uint32_t(0)); });
(void)({ const Value t193172 = c2_81717; ({ const Value t193173[] = {X_81763, Value(Y_81764)}; invoke(t193172, NM(187), SITE(122138), t193173, uint32_t(2)); }); });
(void)({ const Value t193174 = c2_81717; ({ const Value t193175[] = {Value(({ double t193176 = (num(t_81733) * 0.5); (t193176 + e_81761); }))}; invoke(t193174, NM(279), SITE(122139), t193175, uint32_t(1)); }); });
(void)({ const Value t193177 = c2_81717; invoke(t193177, NM(119), SITE(122140), nullptr, uint32_t(0)); });
(void)({ const Value t193178 = c2_81717; ({ const Value t193179[] = {Value(0.0), Value(0.0), Value(w_81765), Value((w_81765 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193178, NM(324), SITE(122141), t193179, uint32_t(7)); }); });
(void)({ const Value t193183 = ({ Value t193182 = ({ Value t193180 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t193180, double(i32(e_81761) & i32(3.0))); }); f13425(t193182, (0.95 * ({ double t193181 = (num(q2_81762) * 6.0); Jmin(Jmin(1.0, t193181), ((1.0 - num(q2_81762)) * 6.0)); })), K2_81713, i_81714, L5_81721, d_81720); }); set(c2_81717, NM(27), t193183, SITE(122142)); t193183; });
(void)({ const Value t193184 = c2_81717; invoke(t193184, NM(204), SITE(122143), nullptr, uint32_t(0)); });
(void)({ const Value t193185 = c2_81717; invoke(t193185, NM(40), SITE(122144), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// h4 97437
Value f13498(double n4_82144, Value s2_82137) { Globals& G = *now_; 
return ({ const Value t194107[] = {s2_82137, Value(n4_82144)}; call(G.hash_268, undefined, t194107, uint32_t(2)); });
}
// sees 97913
Value w13570(const Call& c) { (void)c;     Value K2_82462 = c[0]; Value X_82463 = c[1]; Value z_82464 = c[2]; 
Value x_82465 = ({ const Value t194522 = K2_82462; ({ const Value t194523[] = {X_82463, z_82464}; invoke(t194522, NM(592), SITE(122809), t194523, uint32_t(2)); }); });
return Value((less(x_82465, Value((num(get(get(K2_82462, NM(476), SITE(122810)), NM(7), SITE(122811))) - 60.0)), 1) && less(x_82465, add(get(K2_82462, NM(595), SITE(122812)), Value(60.0)), 0)));
}
// function 98163
Value w13628(const Call& c) { Globals& G = *now_; (void)c;   const Value k_82710 = c.fn->held_()[0]; const Value T6_82704 = c.fn->held_()[1];  Value P15_82711 = c[0]; 
if (less(k_82710, Value(0.3), 0)) {
{
(void)({ const Value t194921[] = {P15_82711, ({ const Value t194922 = T6_82704; ({ const Value t194923[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194922, NM(204), SITE(123059), t194923, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_3103, undefined, t194921, uint32_t(3)); });
(void)({ const Value t194924 = P15_82711; ({ const Value t194925[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t194926 = T6_82704; ({ const Value t194927[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194926, NM(204), SITE(123060), t194927, uint32_t(1)); }); })}; invoke(t194924, NM(476), SITE(123061), t194925, uint32_t(5)); }); });
}
} else {
if (less(k_82710, Value(0.55), 0)) {
{
{ double e_82712 = 0.0;
for (; (e_82712 < 3.0); (e_82712 = (e_82712 + 1.0))) {
(void)({ const Value t194929 = P15_82711; ({ const Value t194930[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_82712 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_82712 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_82712 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_82712 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_82712 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_82712 * 0.2)))})}), ({ const Value t194931 = T6_82704; ({ const Value t194932[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t194931, NM(204), SITE(123062), t194932, uint32_t(1)); }); })}; invoke(t194929, NM(562), SITE(123063), t194930, uint32_t(2)); }); });
} }
}
} else {
if (less(k_82710, Value(0.75), 0)) {
(void)({ const Value t194933 = P15_82711; ({ const Value t194934[] = {({ const Value t194935 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t194936[] = {Value(function(w13629, "", 1, {}, 2))}; invoke(t194935, NM(16), SITE(123064), t194936, uint32_t(1)); }); }), ({ const Value t194937 = T6_82704; ({ const Value t194938[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t194937, NM(204), SITE(123065), t194938, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_82711, NM(302), SITE(123066))))))}; invoke(t194933, NM(210), SITE(123067), t194934, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 98676
Value w13692(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83062 = c.fn->held_()[0]; const Value T6_83055 = c.fn->held_()[1]; const Value i_83054 = c.fn->held_()[2];   
(void)({ const Value t196027 = W9_83062; ({ const Value t196028[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83055, NM(49), SITE(123761)), Value(0.7)}; invoke(t196027, NM(210), SITE(123762), t196028, uint32_t(3)); }); });
{ double e_83071 = 0.0;
for (; (e_83071 < 5.0); (e_83071 = (e_83071 + 1.0))) {
(void)({ const Value t196030 = W9_83062; ({ const Value t196031[] = {Value(((-1.8) + (e_83071 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196032 = T6_83055; ({ const Value t196033[] = {({ Value t196035 = G.STRONG_3088; element(t196035, Jmod(num(({ Value t196034 = get(i_83054, NM(492), SITE(123763)); add(t196034, Value((e_83071 * 3.0))); })), 9.0)); })}; invoke(t196032, NM(559), SITE(123764), t196033, uint32_t(1)); }); }), Value(false)}; invoke(t196030, NM(476), SITE(123765), t196031, uint32_t(6)); }); });
} }
return undefined;
}
// function 98886
Value w13720(const Call& c) { (void)c;   const Value K2_83186 = c.fn->held_()[0]; const Value i_83187 = c.fn->held_()[1];   
{ double j_83194 = 0.0;
for (; (j_83194 < 5.0); (j_83194 = (j_83194 + 1.0))) {
(void)({ const Value t196515 = K2_83186; ({ const Value t196516[] = {({ Value t196517 = add(get(i_83187, NM(103), SITE(124103)), Value(10.0)); add(t196517, Value((j_83194 * 1.3))); }), Value((num(get(i_83187, NM(493), SITE(124104))) - 1.0)), ({ Obj* t196518 = object(4); copyInto(t196518, ({ const Value t196519 = K2_83186; ({ const Value t196520[] = {Value(Jmod(num(({ Value t196521 = get(i_83187, NM(492), SITE(124105)); add(t196521, Value(j_83194)); })), 67.0))}; invoke(t196519, NM(631), SITE(124106), t196520, uint32_t(1)); }); })); t196518->put(NM(460), ({ Value t196522 = listed({TX(12926), TX(13081), TX(12926), TX(13082), TX(1160)}); element(t196522, j_83194); })); t196518->put(NM(152), Value(((j_83194 == 2.0) ? 0.7 : 1.0))); t196518->put(NM(370), Value((truthy(double(i32(j_83194) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196518}; })}; invoke(t196515, NM(505), SITE(124107), t196516, uint32_t(3)); }); });
} }
return undefined;
}
// roof 99731
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83509 = c[0]; Value i_83510 = c[1]; Value B14_83511 = c[2]; Value T6_83512 = c[3]; Value box11_83513 = c[4]; 
Value k_83514 = ({ const Value t197566[] = {i_83510}; call(G.look2_3130, undefined, t197566, uint32_t(1)); });
if (equal(k_83514, TX(558))) {
{
(void)({ const Value t197567 = G.SIDE3_1324; ({ const Value t197568[] = {K2_83509, i_83510, B14_83511, T6_83512, box11_83513}; invoke(t197567, NM(2425), SITE(124823), t197568, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83515 = ({ const Value t197569[] = {K2_83509, ({ const Value t197570 = B14_83511; ({ const Value t197571[] = {Value(0.0)}; invoke(t197570, NM(477), SITE(124824), t197571, uint32_t(1)); }); }), ({ const Value t197572 = B14_83511; ({ const Value t197573[] = {Value(0.0)}; invoke(t197572, NM(560), SITE(124825), t197573, uint32_t(1)); }); }), get(B14_83511, NM(302), SITE(124826)), get(T6_83512, NM(190), SITE(124827))}; call(G.pen4_2825, undefined, t197569, uint32_t(5)); }); Value F6_83516 = ({ const Value t197574[] = {Value(22.0)}; call(box11_83513, undefined, t197574, uint32_t(1)); }); double y_83517 = 4.5; const Value t197575 = K2_83509; needObject(t197575); Value c2_83519 = get(t197575, NM(186), SITE(124828)); Value L5_83520 = get(t197575, NM(207), SITE(124829));
if (equal(k_83514, TX(1102))) {
{
Value wood5_83527 = f13769(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83509, T6_83512);
(void)f13771(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83519, B14_83511, y_83517, F6_83516, K2_83509, T6_83512, L5_83520);
for (Walk t197576(listed({Value((-11.5)), Value(11.5)})); t197576.next();) { Value a2_83529 = t197576.now();
(void)({ const Value t197577 = P15_83515; ({ const Value t197578[] = {Value((num(a2_83529) - 0.2)), Value(0.0), Value(0.4), Value(y_83517), wood5_83527}; invoke(t197577, NM(476), SITE(124830), t197578, uint32_t(5)); }); });
}
Value l_83528 = listed({listed({Value((-13.6)), Value((y_83517 - 0.35))}), listed({Value((-8.6)), Value((y_83517 + 2.6))}), listed({Value(0.0), Value((y_83517 + 3.5))}), listed({Value(8.6), Value((y_83517 + 2.6))}), listed({Value(13.6), Value((y_83517 - 0.35))})});
{ double e_83530 = 0.0;
for (; (e_83530 <= 26.0); (e_83530 = (e_83530 + 1.0))) {
(void)({ const Value t197580 = l_83528; ({ const Value t197581[] = {listed({Value((13.2 - (e_83530 * 1.02))), Value(((y_83517 - 0.1) - (truthy(double(i32(e_83530) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t197580, NM(2), SITE(124831), t197581, uint32_t(1)); }); });
} }
(void)({ const Value t197582 = P15_83515; ({ const Value t197583[] = {l_83528, f13769(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83509, T6_83512)}; invoke(t197582, NM(562), SITE(124832), t197583, uint32_t(2)); }); });
(void)({ const Value t197584 = P15_83515; ({ const Value t197585[] = {({ const Value t197586 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t197587[] = {Value(function(w13772, "", 1, {Value(y_83517)}, 2))}; invoke(t197586, NM(16), SITE(124833), t197587, uint32_t(1)); }); }), ({ const Value t197588 = K2_83509; ({ const Value t197589[] = {G.BLACK10_3087, Value(0.15)}; invoke(t197588, NM(555), SITE(124834), t197589, uint32_t(2)); }); }), Value(0.8)}; invoke(t197584, NM(210), SITE(124835), t197585, uint32_t(3)); }); });
(void)({ const Value t197590 = P15_83515; ({ const Value t197591[] = {listed({listed({Value((-3.0)), Value((y_83517 + 3.1))}), listed({Value((-2.6)), Value((y_83517 + 3.7))}), listed({Value(2.6), Value((y_83517 + 3.7))}), listed({Value(3.0), Value((y_83517 + 3.1))})}), f13769(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83509, T6_83512)}; invoke(t197590, NM(562), SITE(124836), t197591, uint32_t(2)); }); });
}
} else {
if (equal(k_83514, TX(179))) {
{
(void)f13771(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83519, B14_83511, y_83517, F6_83516, K2_83509, T6_83512, L5_83520);
for (Walk t197592(listed({Value((-11.5)), Value(11.5)})); t197592.next();) { Value a2_83533 = t197592.now();
(void)({ const Value t197593 = P15_83515; ({ const Value t197594[] = {Value((num(a2_83533) - 0.16)), Value(0.0), Value(0.32), Value(y_83517), f13769(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83509, T6_83512)}; invoke(t197593, NM(476), SITE(124837), t197594, uint32_t(5)); }); });
}
(void)({ const Value t197595 = P15_83515; ({ const Value t197596[] = {listed({listed({Value((-13.4)), Value((y_83517 - 0.1))}), listed({Value((-12.2)), Value((y_83517 + 1.5))}), listed({Value(12.2), Value((y_83517 + 1.5))}), listed({Value(13.4), Value((y_83517 - 0.1))})}), f13769(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83509, T6_83512)}; invoke(t197595, NM(562), SITE(124838), t197596, uint32_t(2)); }); });
Value l_83532 = Value(array());
{ double a2_83534 = (-12.6);
for (; (a2_83534 < 12.8); (void)(a2_83534 = (a2_83534 + 0.9))) {
(void)({ const Value t197598 = l_83532; ({ const Value t197599[] = {listed({listed({Value((a2_83534 * 1.03)), Value(y_83517)}), listed({Value((a2_83534 * 0.95)), Value((y_83517 + 1.45))})})}; invoke(t197598, NM(2), SITE(124839), t197599, uint32_t(1)); }); });
} }
(void)({ const Value t197600 = P15_83515; ({ const Value t197601[] = {l_83532, ({ const Value t197602 = K2_83509; ({ const Value t197603[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197602, NM(555), SITE(124840), t197603, uint32_t(2)); }); }), Value(0.7)}; invoke(t197600, NM(210), SITE(124841), t197601, uint32_t(3)); }); });
}
} else {
{
Value w_83535 = f13769(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83509, T6_83512); const Value t197605 = listOf(({ const Value t197604[] = {get(K2_83509, NM(500), SITE(124842)), get(i_83510, NM(103), SITE(124843))}; call(G.bandsOf_1310, undefined, t197604, uint32_t(2)); })); Value c0_83536 = element(t197605, 0.0); Value c1_83537 = element(t197605, 1.0);
for (Walk t197606(listed({Value((-11.5)), Value(11.5)})); t197606.next();) { Value a2_83540 = t197606.now();
{
(void)({ const Value t197607 = P15_83515; ({ const Value t197608[] = {Value((num(a2_83540) - 0.3)), Value(0.0), Value(0.6), Value(y_83517), w_83535}; invoke(t197607, NM(476), SITE(124844), t197608, uint32_t(5)); }); });
(void)({ const Value t197609 = P15_83515; ({ const Value t197610[] = {Value((num(a2_83540) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13769(c0_83536, K2_83509, T6_83512), Value(false)}; invoke(t197609, NM(476), SITE(124845), t197610, uint32_t(6)); }); });
}
}
(void)f13771(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83519, B14_83511, y_83517, F6_83516, K2_83509, T6_83512, L5_83520);
(void)({ const Value t197611 = P15_83515; ({ const Value t197612[] = {Value((-13.5)), Value((y_83517 - 0.1)), Value(27.0), Value(1.35), w_83535}; invoke(t197611, NM(476), SITE(124846), t197612, uint32_t(5)); }); });
(void)({ const Value t197613 = P15_83515; ({ const Value t197614[] = {Value((-13.5)), Value((y_83517 - 0.1)), Value(27.0), Value(0.26), f13769(c0_83536, K2_83509, T6_83512), Value(false)}; invoke(t197613, NM(476), SITE(124847), t197614, uint32_t(6)); }); });
(void)({ const Value t197615 = P15_83515; ({ const Value t197616[] = {Value((-13.5)), Value((y_83517 + 1.07)), Value(27.0), Value(0.18), f13769(c1_83537, K2_83509, T6_83512), Value(false)}; invoke(t197615, NM(476), SITE(124848), t197616, uint32_t(6)); }); });
Value fuel2_83538 = ({ const Value t197618 = ({ const Value t197617[] = {get(K2_83509, NM(500), SITE(124849)), get(i_83510, NM(103), SITE(124850)), TX(54)}; call(G.wordAt_998, undefined, t197617, uint32_t(3)); }); truthy(t197618) ? t197618 : TX(13104); }); double wd_83539 = Jmax(5.0, ((num(({ const Value t197619[] = {fuel2_83538}; call(G.wideOf_1006, undefined, t197619, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83541 = 0.0;
for (; (e_83541 < 18.0); (e_83541 = (e_83541 + 1.0))) {
{
double a2_83542 = ((-13.5) + (1.5 * e_83541));
if ((std::fabs((a2_83542 + 0.75)) > ((wd_83539 / 2.0) + 0.6))) {
(void)({ const Value t197621 = P15_83515; ({ const Value t197622[] = {listed({listed({Value(a2_83542), Value((y_83517 + 0.28))}), listed({Value((a2_83542 + 0.75)), Value((y_83517 + 0.98))}), listed({Value((a2_83542 + 1.5)), Value((y_83517 + 0.28))})}), f13769(({ Value t197623 = listed({c1_83537, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83536}); element(t197623, Jmod(e_83541, 3.0)); }), K2_83509, T6_83512), Value(false)}; invoke(t197621, NM(562), SITE(124851), t197622, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t197624 = P15_83515; ({ const Value t197625[] = {Value(((-wd_83539) / 2.0)), Value((y_83517 + 0.28)), Value(wd_83539), Value(0.94), w_83535}; invoke(t197624, NM(476), SITE(124852), t197625, uint32_t(5)); }); });
(void)({ const Value t197626 = P15_83515; ({ const Value t197627[] = {fuel2_83538, Value(0.0), Value((y_83517 + 0.5)), ({ const Value t197628[] = {fuel2_83538, Value((wd_83539 - 0.8)), Value(0.72)}; call(G.fitOf_1007, undefined, t197628, uint32_t(3)); }), ({ const Value t197629 = K2_83509; ({ const Value t197630[] = {({ const Value t197631 = K2_83509; ({ const Value t197632[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3086, Value((0.5 * num(get(L5_83520, NM(65), SITE(124853)))))}; invoke(t197631, NM(556), SITE(124854), t197632, uint32_t(3)); }); }), Value(0.96)}; invoke(t197629, NM(555), SITE(124855), t197630, uint32_t(2)); }); })}; invoke(t197626, NM(39), SITE(124856), t197627, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83520, NM(65), SITE(124857)), Value(0.01), 1)) {
for (Walk t197633(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t197633.next();) { Value a2_83543 = t197633.now();
(void)({ const Value t197634[] = {K2_83509, ({ const Value t197635 = P15_83515; ({ const Value t197636[] = {a2_83543}; invoke(t197635, NM(477), SITE(124858), t197636, uint32_t(1)); }); }), ({ const Value t197637 = P15_83515; ({ const Value t197638[] = {Value((y_83517 - 0.3))}; invoke(t197637, NM(560), SITE(124859), t197638, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83511, NM(302), SITE(124860))))), G.WARM13_3086, Value((0.34 * num(get(L5_83520, NM(65), SITE(124861)))))}; call(G.glow2_2826, undefined, t197634, uint32_t(6)); });
}
}
return undefined;
}
// sail2 102067
Value f13994(double a2_84635, double h4_84636, double w_84637, Value P15_84633, Value T6_84622, double m3_84632, Value css12_84625) { Globals& G = *now_; 
(void)({ const Value t200412 = P15_84633; ({ const Value t200413[] = {listed({listed({Value((a2_84635 - (w_84637 * 0.5))), Value(4.0)}), listed({Value((a2_84635 - (w_84637 * 0.62))), Value((h4_84636 * 0.6)), Value((a2_84635 - (w_84637 * 0.3))), Value(h4_84636)}), listed({Value((a2_84635 + (w_84637 * 0.2))), Value((h4_84636 + 1.6))}), listed({Value((a2_84635 + (w_84637 * 0.72))), Value((h4_84636 * 0.55)), Value((a2_84635 + (w_84637 * 0.52))), Value(4.2)})}), ({ const Value t200414 = T6_84622; ({ const Value t200415[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t200414, NM(559), SITE(126484), t200415, uint32_t(1)); }); })}; invoke(t200412, NM(747), SITE(126485), t200413, uint32_t(2)); }); });
if ((m3_84632 > 0.8)) {
(void)({ const Value t200416 = P15_84633; ({ const Value t200417[] = {({ const Value t200418 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t200419[] = {Value(function(w13995, "", 1, {Value(a2_84635), Value(w_84637), Value(h4_84636)}, 2))}; invoke(t200418, NM(16), SITE(126486), t200419, uint32_t(1)); }); }), ({ const Value t200420[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84625, undefined, t200420, uint32_t(2)); }), Value(0.7)}; invoke(t200416, NM(210), SITE(126487), t200417, uint32_t(3)); }); });
}
return undefined;
}
// dragonfruit 102150
Value w14000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84678 = c[0]; Value i_84679 = c[1]; Value T6_84680 = c[2]; 
const Value t200584 = K2_84678; needObject(t200584); Value c2_84681 = get(t200584, NM(186), SITE(126592)); Value css12_84682 = get(t200584, NM(555), SITE(126593)); Value L5_84683 = get(t200584, NM(207), SITE(126594)); Value P15_84684 = ({ const Value t200585[] = {K2_84678, get(T6_84680, NM(477), SITE(126595)), add(get(T6_84680, NM(8), SITE(126596)), Value(1.0)), get(T6_84680, NM(302), SITE(126597)), get(T6_84680, NM(49), SITE(126598))}; call(G.pen5_3174, undefined, t200585, uint32_t(5)); }); Value col_84685 = ({ const Value t200586 = T6_84680; ({ const Value t200587[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t200586, NM(559), SITE(126599), t200587, uint32_t(1)); }); });
(void)({ const double t200588 = 0.8; set(c2_84681, NM(290), Value(t200588), SITE(126600)); t200588; });
{ double j_84686 = (-9.0);
for (; (j_84686 <= 9.0); (j_84686 = (j_84686 + 1.0))) {
{
double a2_84687 = (j_84686 * 3.1);
(void)({ const Value t200590 = P15_84684; ({ const Value t200591[] = {listed({listed({listed({Value(a2_84687), Value(0.0)}), listed({Value(a2_84687), Value(1.3)})})}), ({ const Value t200592 = T6_84680; ({ const Value t200593[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t200592, NM(559), SITE(126601), t200593, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84680, NM(302), SITE(126602))))))}; invoke(t200590, NM(210), SITE(126603), t200591, uint32_t(3)); }); });
(void)({ const Value t200594 = P15_84684; ({ const Value t200595[] = {listed({listed({Value((a2_84687 - 0.2)), Value(1.5)}), listed({Value((a2_84687 - 1.2)), Value(2.0), Value((a2_84687 - 1.1)), Value(0.5)}), listed({Value((a2_84687 - 0.7)), Value(1.4), Value(a2_84687), Value(1.7)}), listed({Value((a2_84687 + 0.7)), Value(1.4), Value((a2_84687 + 1.1)), Value(0.5)}), listed({Value((a2_84687 + 1.2)), Value(2.0), Value((a2_84687 + 0.2)), Value(1.5)}), listed({Value(a2_84687), Value(1.9)})}), col_84685}; invoke(t200594, NM(747), SITE(126604), t200595, uint32_t(2)); }); });
if (less(({ const Value t200596[] = {get(i_84679, NM(492), SITE(126605)), Value((j_84686 + 20.0))}; call(G.hash_268, undefined, t200596, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t200597 = P15_84684; ({ const Value t200598[] = {Value((a2_84687 + 0.7)), Value(1.0), Value(0.15), ({ const Value t200599 = T6_84680; ({ const Value t200600[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t200599, NM(559), SITE(126606), t200600, uint32_t(1)); }); }), Value(false)}; invoke(t200597, NM(349), SITE(126607), t200598, uint32_t(5)); }); });
}
}
} }
if (less(get(L5_84683, NM(65), SITE(126608)), Value(0.01), 1)) {
{
(void)({ const Value t200601 = c2_84681; invoke(t200601, NM(35), SITE(126609), nullptr, uint32_t(0)); });
(void)({ const Value t200602 = c2_84681; ({ const Value t200603[] = {get(T6_84680, NM(477), SITE(126610)), ({ const Value t200604 = P15_84684; ({ const Value t200605[] = {Value(1.6)}; invoke(t200604, NM(560), SITE(126611), t200605, uint32_t(1)); }); })}; invoke(t200602, NM(187), SITE(126612), t200603, uint32_t(2)); }); });
(void)({ const Value t200606 = c2_84681; ({ const Value t200607[] = {Value(1.0), Value(0.12)}; invoke(t200606, NM(188), SITE(126613), t200607, uint32_t(2)); }); });
(void)({ const Value t200608[] = {K2_84678, Value(0.0), Value(0.0), Value((34.0 * num(get(T6_84680, NM(302), SITE(126614))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L5_84683, NM(65), SITE(126615)))))}; call(G.glow3_3175, undefined, t200608, uint32_t(6)); });
(void)({ const Value t200609 = c2_84681; invoke(t200609, NM(40), SITE(126616), nullptr, uint32_t(0)); });
Value l_84688 = Value(array());
for (Walk t200610(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t200610.next();) { const Value t200611 = listOf(t200610.now()); Value dz__84689 = element(t200611, 0.0); Value n3_84690 = element(t200611, 1.0);
{
Value z_84691 = add(get(i_84679, NM(493), SITE(126617)), dz__84689); double m3_84692 = ({ Value t200612 = get(K2_84678, NM(116), SITE(126618)); (num(t200612) / num(add(z_84691, get(K2_84678, NM(587), SITE(126619))))); }); double y_84693 = (num(({ const Value t200613 = K2_84678; ({ const Value t200614[] = {Value(1.5), z_84691}; invoke(t200613, NM(593), SITE(126620), t200614, uint32_t(2)); }); })) - (2.0 * m3_84692));
{ double j_84694 = (-num(n3_84690));
for (; less(Value(j_84694), n3_84690, 2); (j_84694 = (j_84694 + 1.0))) {
(void)({ const Value t200616 = l_84688; ({ const Value t200617[] = {listed({({ const Value t200618 = K2_84678; ({ const Value t200619[] = {({ Value t200620 = get(i_84679, NM(103), SITE(126621)); add(t200620, Value((j_84694 * 3.1))); }), z_84691}; invoke(t200618, NM(592), SITE(126622), t200619, uint32_t(2)); }); }), Value(y_84693)})}; invoke(t200616, NM(2), SITE(126623), t200617, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t200622 = ({ const Value t200621[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L5_84683, NM(65), SITE(126624))}; call(css12_84682, undefined, t200621, uint32_t(2)); }); set(c2_84681, NM(27), t200622, SITE(126625)); t200622; });
for (Walk t200623(l_84688); t200623.next();) { const Value t200624 = listOf(t200623.now()); Value x_84695 = element(t200624, 0.0); Value y_84696 = element(t200624, 1.0);
(void)({ const Value t200625 = c2_84681; ({ const Value t200626[] = {Value((num(x_84695) - 0.7)), Value((num(y_84696) - 0.7)), Value(1.5), Value(1.5)}; invoke(t200625, NM(46), SITE(126626), t200626, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rear 102329
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84813 = c[0]; Value k_84814 = c[1]; Value f3_84815 = c[2]; 
Value h4_84816 = ({ Value t200984 = G.BIKES_3237; element(t200984, Jmod(num(k_84814), 7.0)); }); Value q2_84817 = ({ const Value t200985 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t200986[] = {Value(function(w14015, "", 1, {h4_84816}, 2))}; invoke(t200985, NM(16), SITE(126846), t200986, uint32_t(1)); }); }); double g_84818 = ((Jmod((num(k_84814) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t200987 = P15_84813; ({ const Value t200988[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t200989[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_84815, undefined, t200989, uint32_t(1)); })}; invoke(t200987, NM(476), SITE(126847), t200988, uint32_t(5)); }); });
(void)({ const Value t200990 = P15_84813; ({ const Value t200991[] = {listed({listed({listed({Value(((-0.3) + g_84818)), Value(1.03)}), listed({Value((0.32 + g_84818)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t200992[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_84815, undefined, t200992, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_84813, NM(302), SITE(126848))))))}; invoke(t200990, NM(210), SITE(126849), t200991, uint32_t(3)); }); });
for (Walk t200993(listed({Value((-1.0)), Value(1.0)})); t200993.next();) { Value d_84820 = t200993.now();
(void)({ const Value t200994 = P15_84813; ({ const Value t200995[] = {Value(((num(d_84820) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t200996[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_84815, undefined, t200996, uint32_t(1)); })}; invoke(t200994, NM(476), SITE(126850), t200995, uint32_t(5)); }); });
}
(void)({ const Value t200997 = P15_84813; ({ const Value t200998[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t200999[] = {q2_84817}; call(f3_84815, undefined, t200999, uint32_t(1)); })}; invoke(t200997, NM(562), SITE(126851), t200998, uint32_t(2)); }); });
(void)({ const Value t201000 = P15_84813; ({ const Value t201001[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201002[] = {q2_84817}; call(f3_84815, undefined, t201002, uint32_t(1)); })}; invoke(t201000, NM(562), SITE(126852), t201001, uint32_t(2)); }); });
(void)({ const Value t201003 = P15_84813; ({ const Value t201004[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201005[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_84815, undefined, t201005, uint32_t(1)); })}; invoke(t201003, NM(562), SITE(126853), t201004, uint32_t(2)); }); });
(void)({ const Value t201006 = P15_84813; ({ const Value t201007[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201008[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_84815, undefined, t201008, uint32_t(1)); }), Value(false)}; invoke(t201006, NM(476), SITE(126854), t201007, uint32_t(6)); }); });
(void)({ const Value t201009 = P15_84813; ({ const Value t201010[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201011[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_84815, undefined, t201011, uint32_t(1)); })}; invoke(t201009, NM(476), SITE(126855), t201010, uint32_t(5)); }); });
(void)({ const Value t201012 = P15_84813; ({ const Value t201013[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201014[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_84815, undefined, t201014, uint32_t(1)); })}; invoke(t201012, NM(476), SITE(126856), t201013, uint32_t(5)); }); });
return undefined;
}
// splitgate 104161
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85577 = c[0]; Value i_85578 = c[1]; Value T6_85579 = c[2]; 
Value P15_85580 = ({ const Value t203172[] = {K2_85577, T6_85579, Value(1.0), Value(1.0)}; call(G.P0_3254, undefined, t203172, uint32_t(4)); }); const Value t203173 = T6_85579; needObject(t203173); Value r4_85581 = get(t203173, NM(61), SITE(128303)); Value st6_85582 = ({ const Value t203174 = T6_85579; ({ const Value t203175[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t203174, NM(559), SITE(128304), t203175, uint32_t(1)); }); }); Value rim4_85583 = ({ const Value t203176 = T6_85579; ({ const Value t203177[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t203176, NM(559), SITE(128305), t203177, uint32_t(1)); }); }); Value black2_85584 = ({ const Value t203178 = T6_85579; ({ const Value t203179[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t203178, NM(559), SITE(128306), t203179, uint32_t(1)); }); }); double n3_85585 = (3.0 + (2.0 * double(i32((num(({ const Value t203180[] = {Value(1.0)}; call(r4_85581, undefined, t203180, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t203181 = P15_85580; ({ const Value t203182[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_85582}; invoke(t203181, NM(476), SITE(128307), t203182, uint32_t(5)); }); });
(void)({ const Value t203183 = P15_85580; ({ const Value t203184[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_85583}; invoke(t203183, NM(476), SITE(128308), t203184, uint32_t(5)); }); });
{ double e_85586 = 0.0;
for (; (e_85586 < 8.0); (e_85586 = (e_85586 + 1.0))) {
(void)({ const Value t203186 = P15_85580; ({ const Value t203187[] = {Value(((-23.0) + (e_85586 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_85582}; invoke(t203186, NM(476), SITE(128309), t203187, uint32_t(5)); }); });
} }
for (Walk t203188(listed({listed({Value((-13.0)), Value(n3_85585), Value(0.9)}), listed({Value(13.4), Value((n3_85585 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t203188.next();) { const Value t203189 = listOf(t203188.now()); Value a2_85587 = element(t203189, 0.0); Value k_85588 = element(t203189, 1.0); Value h4_85589 = element(t203189, 2.0);
{
(void)({ const Value t203190 = P15_85580; ({ const Value t203191[] = {Value((num(a2_85587) - (1.8 * num(h4_85589)))), Value(2.3), Value((3.6 * num(h4_85589))), Value((2.4 * num(h4_85589))), ({ const Value t203192 = T6_85579; ({ const Value t203193[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203192, NM(559), SITE(128310), t203193, uint32_t(1)); }); })}; invoke(t203190, NM(476), SITE(128311), t203191, uint32_t(5)); }); });
double y_85590 = (2.3 + (2.4 * num(h4_85589))); double w_85591 = (3.6 * num(h4_85589));
{ double e_85592 = 0.0;
for (; less(Value(e_85592), k_85588, 0); (e_85592 = (e_85592 + 1.0))) {
{
(void)({ const Value t203195 = P15_85580; ({ const Value t203196[] = {listed({listed({Value((num(a2_85587) - w_85591)), Value(y_85590)}), listed({Value((num(a2_85587) - (w_85591 * 0.7))), Value((y_85590 + 0.5)), Value((num(a2_85587) - (w_85591 * 0.4))), Value(({ double t203197 = y_85590; (t203197 + (1.15 * num(h4_85589))); }))}), listed({add(a2_85587, Value((w_85591 * 0.4))), Value(({ double t203198 = y_85590; (t203198 + (1.15 * num(h4_85589))); }))}), listed({add(a2_85587, Value((w_85591 * 0.7))), Value((y_85590 + 0.5)), add(a2_85587, Value(w_85591)), Value(y_85590)})}), black2_85584}; invoke(t203195, NM(747), SITE(128312), t203196, uint32_t(2)); }); });
(void)(y_85590 = ({ double t203199 = y_85590; (t203199 + (1.7 * num(h4_85589))); }));
(void)(w_85591 = (w_85591 * 0.84));
(void)({ const Value t203200 = P15_85580; ({ const Value t203201[] = {Value((num(a2_85587) - (w_85591 * 0.3))), Value(({ double t203202 = y_85590; (t203202 - (0.6 * num(h4_85589))); })), Value((w_85591 * 0.6)), Value((0.65 * num(h4_85589))), ({ const Value t203203 = T6_85579; ({ const Value t203204[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203203, NM(559), SITE(128313), t203204, uint32_t(1)); }); }), Value(false)}; invoke(t203200, NM(476), SITE(128314), t203201, uint32_t(6)); }); });
}
} }
(void)({ const Value t203205 = P15_85580; ({ const Value t203206[] = {listed({listed({listed({a2_85587, Value((y_85590 - 0.4))}), listed({a2_85587, Value((y_85590 + 0.8))})})}), ({ const Value t203207 = T6_85579; ({ const Value t203208[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t203207, NM(559), SITE(128315), t203208, uint32_t(1)); }); }), Value(1.4)}; invoke(t203205, NM(210), SITE(128316), t203206, uint32_t(3)); }); });
}
}
for (Walk t203209(listed({Value((-1.0)), Value(1.0)})); t203209.next();) { Value d_85593 = t203209.now();
{
Value g_85594 = ({ const Value t203210 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t203211[] = {Value(function(w14118, "", 1, {d_85593}, 2))}; invoke(t203210, NM(16), SITE(128317), t203211, uint32_t(1)); }); });
(void)({ const Value t203212 = P15_85580; ({ const Value t203213[] = {g_85594, st6_85582}; invoke(t203212, NM(562), SITE(128318), t203213, uint32_t(2)); }); });
(void)({ const Value t203214 = P15_85580; ({ const Value t203215[] = {listed({listed({listed({Value((num(d_85593) * 1.1)), Value(7.9)}), listed({Value((num(d_85593) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_85593) * 1.1)), Value(6.4)}), listed({Value((num(d_85593) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_85593) * 1.1)), Value(4.7)}), listed({Value((num(d_85593) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_85593) * 1.1)), Value(2.8)}), listed({Value((num(d_85593) * 4.7)), Value(2.8)})})}), rim4_85583, Value(Jmax(1.0, (0.16 * num(get(T6_85579, NM(302), SITE(128319))))))}; invoke(t203214, NM(210), SITE(128320), t203215, uint32_t(3)); }); });
(void)({ const Value t203216 = P15_85580; ({ const Value t203217[] = {listed({listed({listed({Value((num(d_85593) * 7.6)), Value(0.0)}), listed({Value((num(d_85593) * 7.6)), Value(5.0)})})}), ({ const Value t203218 = T6_85579; ({ const Value t203219[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t203218, NM(559), SITE(128321), t203219, uint32_t(1)); }); }), Value(1.1)}; invoke(t203216, NM(210), SITE(128322), t203217, uint32_t(3)); }); });
(void)({ const Value t203220 = P15_85580; ({ const Value t203221[] = {listed({listed({Value(((num(d_85593) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_85593) * 7.6)), Value(5.7)}), listed({Value(((num(d_85593) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t203222 = T6_85579; ({ const Value t203223[] = {(less(d_85593, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t203222, NM(559), SITE(128323), t203223, uint32_t(1)); }); })}; invoke(t203220, NM(562), SITE(128324), t203221, uint32_t(2)); }); });
}
}
(void)({ const Value t203224 = P15_85580; ({ const Value t203225[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t203226 = T6_85579; ({ const Value t203227[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203226, NM(559), SITE(128325), t203227, uint32_t(1)); }); })}; invoke(t203224, NM(562), SITE(128326), t203225, uint32_t(2)); }); });
if (less(get(T6_85579, NM(302), SITE(128327)), Value(3.0), 1)) {
{
(void)({ const Value t203228 = K2_85577; ({ const Value t203229[] = {Value((num(get(i_85578, NM(103), SITE(128328))) - 1.0)), Value((num(get(i_85578, NM(493), SITE(128329))) - 1.5)), ({ Obj* t203230 = object(4); copyInto(t203230, ({ const Value t203231 = K2_85577; ({ const Value t203232[] = {get(i_85578, NM(492), SITE(128330))}; invoke(t203231, NM(631), SITE(128331), t203232, uint32_t(1)); }); })); t203230->put(NM(460), TX(13172)); t203230->put(NM(258), TX(13173)); t203230->put(NM(370), Value(1.0)); Value{t203230}; })}; invoke(t203228, NM(505), SITE(128332), t203229, uint32_t(3)); }); });
(void)({ const Value t203233 = K2_85577; ({ const Value t203234[] = {add(get(i_85578, NM(103), SITE(128333)), Value(7.0)), Value((num(get(i_85578, NM(493), SITE(128334))) - 1.5)), ({ Obj* t203235 = object(3); copyInto(t203235, ({ const Value t203236 = K2_85577; ({ const Value t203237[] = {add(get(i_85578, NM(492), SITE(128335)), Value(1.0))}; invoke(t203236, NM(631), SITE(128336), t203237, uint32_t(1)); }); })); t203235->put(NM(370), Value((-1.0))); t203235->put(NM(84), TX(1075)); Value{t203235}; })}; invoke(t203233, NM(505), SITE(128337), t203234, uint32_t(3)); }); });
}
}
if (less(get(get(K2_85577, NM(207), SITE(128338)), NM(65), SITE(128339)), Value(0.01), 1)) {
(void)({ const Value t203238[] = {K2_85577, P15_85580, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203238, uint32_t(6)); });
}
return undefined;
}
// ring7 104448
Value f14147(double k_85825, Value c2_85800, Value sd_85809, Value i_85798, double zn_85807, double zf_85806, Value K2_85797, Value X_85805, Value H7_85808) { Globals& G = *now_; 
(void)({ const Value t203928 = c2_85800; invoke(t203928, NM(119), SITE(128744), nullptr, uint32_t(0)); });
{ double e_85826 = 0.0;
for (; (e_85826 <= 48.0); (e_85826 = (e_85826 + 1.0))) {
{
double g2_85827 = ({ double t203930 = (e_85826 / 48.0); (t203930 * G.TAU42_3249); }); double q2_85828 = (k_85825 * (1.0 + (0.1 * num(({ const Value t203931[] = {sd_85809, Value(double(i32(num(get(i_85798, NM(103), SITE(128745)))) | i32(0.0))), Value((((std::cos(g2_85827) * 1.7) + 9.0) + std::sin(g2_85827)))}; call(G.noise_269, undefined, t203931, uint32_t(3)); }))))); const Value t203934 = listOf(f14146(((std::cos(g2_85827) * 58.0) * q2_85828), ({ const Value t203932[] = {Value(zn_85807), Value(zf_85806), ({ const Value t203933[] = {Value((0.5 + ((0.5 * std::sin(g2_85827)) * q2_85828))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t203933, uint32_t(3)); })}; call(G.mix3_265, undefined, t203932, uint32_t(3)); }), K2_85797, X_85805, H7_85808)); Value x_85829 = element(t203934, 0.0); Value y_85830 = element(t203934, 1.0);
(void)({ const Value t203935 = c2_85800; const Value t203936 = element(t203935, (truthy(e_85826) ? TX(257) : TX(258))); ({ const Value t203937[] = {x_85829, y_85830}; call(t203936, t203935, t203937, uint32_t(2)); }); });
}
} }
(void)({ const Value t203938 = c2_85800; invoke(t203938, NM(277), SITE(128746), nullptr, uint32_t(0)); });
return undefined;
}
// foodcarts 104878
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86114 = c[0]; Value q2_86115 = c[1]; Value T6_86116 = c[2]; 
Value f3_86117 = get(T6_86116, NM(204), SITE(129267)); const Value t204758 = K2_86114; needObject(t204758); Value L5_86118 = get(t204758, NM(207), SITE(129268)); Value c2_86119 = get(t204758, NM(186), SITE(129269)); Value time_86120 = get(t204758, NM(502), SITE(129270));
{ double j_86121 = 0.0;
for (; (j_86121 < 2.0); (j_86121 = (j_86121 + 1.0))) {
{
Value P15_86122 = ({ const Value t204760[] = {K2_86114, ({ Value t204762 = get(T6_86116, NM(7), SITE(129271)); add(t204762, Value(({ double t204761 = (truthy(j_86121) ? 2.8 : (-2.4)); (t204761 * num(get(T6_86116, NM(302), SITE(129272)))); }))); }), get(T6_86116, NM(8), SITE(129273)), get(T6_86116, NM(302), SITE(129274)), get(T6_86116, NM(190), SITE(129275))}; call(G.pen5_3174, undefined, t204760, uint32_t(5)); });
(void)({ const double t204763 = 0.9; set(c2_86119, NM(290), Value(t204763), SITE(129276)); t204763; });
(void)({ const Value t204764 = P15_86122; ({ const Value t204765[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t204766[] = {(truthy(j_86121) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86117, undefined, t204766, uint32_t(1)); })}; invoke(t204764, NM(476), SITE(129277), t204765, uint32_t(5)); }); });
(void)({ const Value t204767 = P15_86122; ({ const Value t204768[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t204769[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86117, undefined, t204769, uint32_t(1)); })}; invoke(t204767, NM(349), SITE(129278), t204768, uint32_t(4)); }); });
(void)({ const Value t204770 = P15_86122; ({ const Value t204771[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t204772[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86117, undefined, t204772, uint32_t(1)); })}; invoke(t204770, NM(349), SITE(129279), t204771, uint32_t(4)); }); });
(void)({ const Value t204773 = P15_86122; ({ const Value t204774[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t204773, NM(210), SITE(129280), t204774, uint32_t(1)); }); });
(void)({ const Value t204775 = P15_86122; ({ const Value t204776[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t204777[] = {(truthy(j_86121) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86117, undefined, t204777, uint32_t(1)); })}; invoke(t204775, NM(562), SITE(129281), t204776, uint32_t(2)); }); });
if (truthy(j_86121)) {
{
(void)({ const Value t204778 = P15_86122; ({ const Value t204779[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t204780[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86117, undefined, t204780, uint32_t(1)); })}; invoke(t204778, NM(349), SITE(129282), t204779, uint32_t(4)); }); });
(void)({ const Value t204781 = P15_86122; ({ const Value t204782[] = {({ const Value t204783 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t204784[] = {Value(function(w14180, "", 1, {}, 2))}; invoke(t204783, NM(16), SITE(129283), t204784, uint32_t(1)); }); }), ({ const Value t204785[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86117, undefined, t204785, uint32_t(1)); }), Value(1.3)}; invoke(t204781, NM(210), SITE(129284), t204782, uint32_t(3)); }); });
}
} else {
{
{ double e_86124 = 0.0;
for (; (e_86124 < 6.0); (e_86124 = (e_86124 + 1.0))) {
(void)({ const Value t204787 = P15_86122; ({ const Value t204788[] = {listed({listed({listed({Value(((-0.8) + (e_86124 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86124 * 0.28))), Value(1.42)})})}), ({ const Value t204789[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86117, undefined, t204789, uint32_t(1)); }), Value(1.4)}; invoke(t204787, NM(210), SITE(129285), t204788, uint32_t(3)); }); });
} }
{ double e_86125 = 0.0;
for (; (e_86125 < 4.0); (e_86125 = (e_86125 + 1.0))) {
{
Value u_86126 = f417(time_86120, 0.26, e_86125, Value(4.0), undefined);
(void)({ Value t204798 = ({ const Value t204791 = P15_86122; ({ const Value t204792[] = {Value(((-0.2) + (num(u_86126) * 0.6)))}; invoke(t204791, NM(477), SITE(129286), t204792, uint32_t(1)); }); }); Value t204799 = ({ const Value t204793 = P15_86122; ({ const Value t204794[] = {Value((1.5 + (2.4 * num(u_86126))))}; invoke(t204793, NM(560), SITE(129287), t204794, uint32_t(1)); }); }); double t204800 = ({ double t204795 = (0.14 + (0.6 * num(u_86126))); (t204795 * num(get(T6_86116, NM(302), SITE(129288)))); }); Value t204801 = ({ const Value t204796 = K2_86114; ({ const Value t204797[] = {get(L5_86118, NM(579), SITE(129289)), G.WHITE15_3250, Value(0.25)}; invoke(t204796, NM(556), SITE(129290), t204797, uint32_t(3)); }); }); double t204802 = (0.36 * (1.0 - num(u_86126))); f425(c2_86119, t204798, t204799, t204800, t204801, Value(t204802), Value(e_86125)); });
}
} }
}
}
(void)({ const Value t204803 = K2_86114; ({ const Value t204804[] = {add(({ Value t204805 = get(q2_86115, NM(103), SITE(129291)); add(t204805, Value((truthy(j_86121) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86115, NM(493), SITE(129292)), Value(0.3)), ({ Obj* t204806 = object(3); copyInto(t204806, ({ const Value t204807 = K2_86114; ({ const Value t204808[] = {({ Value t204809 = get(q2_86115, NM(495), SITE(129293)); add(t204809, Value(j_86121)); })}; invoke(t204807, NM(631), SITE(129294), t204808, uint32_t(1)); }); })); t204806->put(NM(370), Value((-1.0))); t204806->put(NM(361), TX(1076)); Value{t204806}; })}; invoke(t204803, NM(505), SITE(129295), t204804, uint32_t(3)); }); });
if (less(get(L5_86118, NM(65), SITE(129296)), Value(0.01), 1)) {
(void)({ const Value t204810[] = {K2_86114, P15_86122, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3251, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t204810, uint32_t(6)); });
}
}
} }
{ double e_86127 = 0.0;
for (; (e_86127 < 3.0); (e_86127 = (e_86127 + 1.0))) {
(void)({ const Value t204812 = K2_86114; ({ const Value t204813[] = {Value(({ double t204814 = (num(get(q2_86115, NM(103), SITE(129297))) - 5.0); (t204814 - (e_86127 * 0.8)); })), get(q2_86115, NM(493), SITE(129298)), ({ Obj* t204815 = object(3); copyInto(t204815, ({ const Value t204816 = K2_86114; ({ const Value t204817[] = {({ Value t204818 = add(get(q2_86115, NM(495), SITE(129299)), Value(5.0)); add(t204818, Value(e_86127)); })}; invoke(t204816, NM(631), SITE(129300), t204817, uint32_t(1)); }); })); t204815->put(NM(370), Value(1.0)); t204815->put(NM(361), ((e_86127 == 1.0) ? TX(498) : TX(500))); Value{t204815}; })}; invoke(t204812, NM(505), SITE(129301), t204813, uint32_t(3)); }); });
} }
return undefined;
}
// byNorth 106537
Value w14337(const Call& c) { (void)c;     Value a2_87137 = c[0]; Value b_87138 = c[1]; Value t207442 = c[2]; if (t207442.undef()) t207442 = Value(1.0); Value most2_87139 = t207442; 
return Value(function(w14338, "", 1, {a2_87137, b_87138, most2_87139}, 2));
}
// soup 107824
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87216 = c[0]; 
const Value t207545 = S44_87216; needObject(t207545); Value P15_87217 = get(t207545, NM(876), SITE(130880)); Value mat5_87218 = get(t207545, NM(559), SITE(130881)); Value K2_87219 = get(t207545, NM(1195), SITE(130882));
(void)({ const Value t207546[] = {S44_87216, Value((-1.2)), ({ const Value t207547 = S44_87216; ({ const Value t207548[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207547, NM(1128), SITE(130883), t207548, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7668, undefined, t207546, uint32_t(4)); });
(void)({ const Value t207549[] = {S44_87216, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3361, undefined, t207549, uint32_t(4)); });
(void)({ const Value t207550 = P15_87217; ({ const Value t207551[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t207552 = K2_87219; ({ const Value t207553[] = {({ const Value t207554 = K2_87219; ({ const Value t207555[] = {({ const Value t207556 = get(K2_87219, NM(207), SITE(130884)); ({ const Value t207557[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t207556, NM(193), SITE(130885), t207557, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207558 = (0.7 * num(get(S44_87216, NM(66), SITE(130886)))); (t207558 * num(get(S44_87216, NM(143), SITE(130887)))); }))}; invoke(t207554, NM(556), SITE(130888), t207555, uint32_t(3)); }); }), Value(0.7)}; invoke(t207552, NM(555), SITE(130889), t207553, uint32_t(2)); }); })}; invoke(t207550, NM(476), SITE(130890), t207551, uint32_t(5)); }); });
(void)({ const Value t207559 = P15_87217; ({ const Value t207560[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t207561[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87218, undefined, t207561, uint32_t(1)); })}; invoke(t207559, NM(562), SITE(130891), t207560, uint32_t(2)); }); });
(void)({ const Value t207562 = S44_87216; ({ const Value t207563[] = {Value(function(w14389, "", 0, {S44_87216}, 2))}; invoke(t207562, NM(233), SITE(130892), t207563, uint32_t(1)); }); });
(void)f3049(S44_87216, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t207564 = S44_87216; ({ const Value t207565[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t207564, NM(1664), SITE(130893), t207565, uint32_t(3)); }); });
return undefined;
}
// q2 109913
Value f14564(double v_87913, double x_87909, double y_87910) { 
double b_87914 = (M_PI * (1.0 - (v_87913 / 6.0)));
return listed({Value((x_87909 + (std::cos(b_87914) * 5.4))), Value(((y_87910 + 6.6) + (std::sin(b_87914) * 4.0)))});
}
// launch 109923
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87915 = c[0]; Value i_87916 = c[1]; Value T6_87917 = c[2]; 
const Value t209160 = K2_87915; needObject(t209160); Value c2_87918 = get(t209160, NM(186), SITE(131793)); Value css12_87919 = get(t209160, NM(555), SITE(131794)); Value L5_87920 = get(t209160, NM(207), SITE(131795)); Value time_87921 = get(t209160, NM(502), SITE(131796)); Value z_87922 = get(i_87916, NM(493), SITE(131797)); double m3_87923 = (({ Value t209161 = get(K2_87915, NM(116), SITE(131798)); (num(t209161) / num(add(z_87922, get(K2_87915, NM(587), SITE(131799))))); }) * 1.9); Value P15_87924 = ({ const Value t209162[] = {K2_87915, get(T6_87917, NM(477), SITE(131800)), ({ const Value t209163 = K2_87915; ({ const Value t209164[] = {Value(3.0), z_87922}; invoke(t209163, NM(593), SITE(131801), t209164, uint32_t(2)); }); }), Value(m3_87923), get(T6_87917, NM(49), SITE(131802))}; call(G.pen5_3174, undefined, t209162, uint32_t(5)); }); double cyc2_87925 = Jmod(num(add(time_87921, Value(Jmod(num(get(i_87916, NM(492), SITE(131803))), 240.0)))), 240.0); double t_87926 = (cyc2_87925 - 96.0); Value grey2_87927 = ({ const Value t209165 = T6_87917; ({ const Value t209166[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t209165, NM(559), SITE(131804), t209166, uint32_t(1)); }); });
if ((({ Value t209167 = get(T6_87917, NM(477), SITE(131805)); less(t209167, Value((num(get(get(K2_87915, NM(476), SITE(131806)), NM(7), SITE(131807))) - 300.0)), 0); }) || ({ Value t209168 = get(T6_87917, NM(477), SITE(131808)); less(t209168, add(get(K2_87915, NM(595), SITE(131809)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t209169 = 0.8; set(c2_87918, NM(290), Value(t209169), SITE(131810)); t209169; });
(void)({ const Value t209170 = P15_87924; ({ const Value t209171[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t209172 = T6_87917; ({ const Value t209173[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t209172, NM(559), SITE(131811), t209173, uint32_t(1)); }); })}; invoke(t209170, NM(562), SITE(131812), t209171, uint32_t(2)); }); });
(void)({ const Value t209174 = P15_87924; ({ const Value t209175[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_87927}; invoke(t209174, NM(476), SITE(131813), t209175, uint32_t(5)); }); });
(void)({ const Value t209176 = P15_87924; ({ const Value t209177[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t209178 = T6_87917; ({ const Value t209179[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t209178, NM(559), SITE(131814), t209179, uint32_t(1)); }); })}; invoke(t209176, NM(476), SITE(131815), t209177, uint32_t(5)); }); });
(void)({ const Value t209180 = P15_87924; ({ const Value t209181[] = {({ Arr* t209182 = array(4); t209182->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t209182->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t209182, ({ const Value t209183 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t209184[] = {Value(function(w14566, "", 1, {}, 2))}; invoke(t209183, NM(16), SITE(131816), t209184, uint32_t(1)); }); })); t209182->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t209182}; }), ({ const Value t209185[] = {get(K2_87915, NM(49), SITE(131817)), Value(0.7)}; call(css12_87919, undefined, t209185, uint32_t(2)); })}; invoke(t209180, NM(210), SITE(131818), t209181, uint32_t(2)); }); });

if ((t_87926 < 0.0)) {
{
(void)f14567(1.0, ({ const Value t209186[] = {Value(cyc2_87925), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t209186, uint32_t(3)); }), MISSING, c2_87918, P15_87924, T6_87917);
if ((t_87926 > (-40.0))) {
{ double e_87939 = 0.0;
for (; (e_87939 < 4.0); (e_87939 = (e_87939 + 1.0))) {
{
Value u_87940 = f417(time_87921, 0.16, e_87939, Value(4.0), undefined);
(void)({ const Value t209188 = P15_87924; ({ const Value t209189[] = {Value(((-3.0) - (num(u_87940) * 14.0))), Value((7.0 + (num(u_87940) * 4.0))), Value((1.5 + (4.0 * num(u_87940)))), ({ const Value t209190[] = {({ const Value t209191 = K2_87915; ({ const Value t209192[] = {get(L5_87920, NM(579), SITE(131819)), G.WHITE17_3410, Value((0.4 * num(get(L5_87920, NM(576), SITE(131820)))))}; invoke(t209191, NM(556), SITE(131821), t209192, uint32_t(3)); }); }), Value(({ double t209194 = (0.3 * (1.0 - num(u_87940))); (t209194 * num(({ const Value t209193[] = {Value(t_87926), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t209193, uint32_t(3)); }))); }))}; call(css12_87919, undefined, t209190, uint32_t(2)); }), Value(false)}; invoke(t209188, NM(349), SITE(131822), t209189, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t209195[] = {K2_87915, P15_87924, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209195, uint32_t(4)); });
return undefined;
}
}
double h4_87929 = ((2.2 * t_87926) * t_87926); double X_87930 = (((-t_87926) * t_87926) * 0.16); double live3_87931 = (1.0 - num(({ const Value t209196[] = {Value(t_87926), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t209196, uint32_t(3)); }))); double glow__87932 = Jmax(num(get(L5_87920, NM(65), SITE(131823))), 0.25); Value smoke6_87933 = ({ const Value t209197 = K2_87915; ({ const Value t209198[] = {get(L5_87920, NM(579), SITE(131824)), G.WHITE17_3410, Value((0.5 * num(get(L5_87920, NM(576), SITE(131825)))))}; invoke(t209197, NM(556), SITE(131826), t209198, uint32_t(3)); }); }); Value hot3_87934 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_87941 = 2.0; double e_87942 = 0.0;
for (; ((y_87941 < Jmin(h4_87929, 540.0)) && (e_87942 < 70.0)); (e_87942 = (e_87942 + 1.0))) {
{
double q2_87943 = std::sqrt((y_87941 / 2.2)); double age2_87944 = (t_87926 - q2_87943); double wide4_87945 = ({ double t209201 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_87944)))) * (1.0 + (y_87941 / 330.0))); (t209201 * (0.84 + (0.32 * num(({ const Value t209200[] = {get(i_87916, NM(492), SITE(131827)), Value(5.0), Value(e_87942)}; call(G.hash_268, undefined, t209200, uint32_t(3)); }))))); }); double wind_87946 = (0.55 + ({ double t209204 = (1.1 * std::sin(({ double t209202 = (y_87941 / 95.0); (t209202 + Jmod(num(get(i_87916, NM(492), SITE(131828))), 7.0)); }))); (t209204 * num(({ const Value t209203[] = {Value(y_87941), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t209203, uint32_t(3)); }))); })); double a2_87947 = ({ double t209210 = ({ double t209208 = (0.62 * (1.0 - num(({ const Value t209205[] = {Value(age2_87944), Value((24.0 + (40.0 * num(({ const Value t209206[] = {get(i_87916, NM(492), SITE(131829)), Value(7.0), Value(double(i32(e_87942) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t209206, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t209205, uint32_t(3)); })))); (t209208 * (1.0 - num(({ const Value t209207[] = {Value(y_87941), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t209207, uint32_t(3)); })))); }); (t209210 * (1.0 - (0.45 * num(({ const Value t209209[] = {Value(wide4_87945), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t209209, uint32_t(3)); }))))); });
if ((a2_87947 > 0.01)) {
(void)({ Value t209219 = ({ const Value t209211 = P15_87924; ({ const Value t209212[] = {Value((((((-q2_87943) * q2_87943) * 0.16) + ((age2_87944 * wind_87946) * 0.8)) + ((wide4_87945 * 0.35) * (num(({ const Value t209213[] = {get(i_87916, NM(492), SITE(131830)), Value(6.0), Value(e_87942)}; call(G.hash_268, undefined, t209213, uint32_t(3)); })) - 0.5))))}; invoke(t209211, NM(477), SITE(131831), t209212, uint32_t(1)); }); }); Value t209220 = ({ const Value t209214 = P15_87924; ({ const Value t209215[] = {Value(y_87941)}; invoke(t209214, NM(560), SITE(131832), t209215, uint32_t(1)); }); }); double t209221 = (wide4_87945 * num(get(P15_87924, NM(302), SITE(131833)))); Value t209222 = ({ const Value t209216 = K2_87915; ({ const Value t209217[] = {smoke6_87933, hot3_87934, Value(((0.6 * live3_87931) * num(({ const Value t209218[] = {Value(y_87941), Value((h4_87929 - 90.0)), Value(h4_87929)}; call(G.ease_267, undefined, t209218, uint32_t(3)); }))))}; invoke(t209216, NM(556), SITE(131834), t209217, uint32_t(3)); }); }); f425(c2_87918, t209219, t209220, t209221, t209222, Value(a2_87947), Value(Jmod(e_87942, 3.0))); });
}
(void)(y_87941 = (y_87941 + (wide4_87945 * 0.62)));
}
} }
{
double old3_87948 = (1.0 - num(({ const Value t209223[] = {Value(t_87926), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t209223, uint32_t(3)); })));
{ double e_87949 = 0.0;
for (; (e_87949 < 9.0); (e_87949 = (e_87949 + 1.0))) {
(void)({ Value t209236 = ({ const Value t209225 = P15_87924; ({ const Value t209226[] = {Value((({ double t209228 = (e_87949 - 4.0); (t209228 * (4.0 + (6.0 * num(({ const Value t209227[] = {Value(t_87926), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t209227, uint32_t(3)); }))))); }) + (0.5 * t_87926)))}; invoke(t209225, NM(477), SITE(131835), t209226, uint32_t(1)); }); }); Value t209237 = ({ const Value t209229 = P15_87924; ({ const Value t209230[] = {Value(((3.0 + (4.0 * num(({ const Value t209231[] = {Value(e_87949), Value(3.0)}; call(G.hash_268, undefined, t209231, uint32_t(2)); })))) + (0.06 * t_87926)))}; invoke(t209229, NM(560), SITE(131836), t209230, uint32_t(1)); }); }); double t209238 = ({ double t209235 = ({ double t209234 = (6.0 + (10.0 * num(({ const Value t209232[] = {Value(t_87926), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t209232, uint32_t(3)); })))); (t209234 * (0.7 + (0.5 * num(({ const Value t209233[] = {Value(e_87949), Value(4.0)}; call(G.hash_268, undefined, t209233, uint32_t(2)); }))))); }); (t209235 * num(get(P15_87924, NM(302), SITE(131837)))); }); f425(c2_87918, t209236, t209237, t209238, smoke6_87933, Value((0.5 * old3_87948)), Value(Jmod(e_87949, 3.0))); });
} }
}
if ((live3_87931 > 0.01)) {
{
(void)f14567(h4_87929, Value(live3_87931), X_87930, c2_87918, P15_87924, T6_87917);
(void)({ const Value t209239 = c2_87918; invoke(t209239, NM(35), SITE(131838), nullptr, uint32_t(0)); });
(void)({ const double t209240 = live3_87931; set(c2_87918, NM(30), Value(t209240), SITE(131839)); t209240; });
(void)({ const Value t209241 = P15_87924; ({ const Value t209242[] = {listed({listed({Value((X_87930 - 2.0)), Value(h4_87929)}), listed({Value((X_87930 - 1.4)), Value(((h4_87929 - 16.0) - (6.0 * num(({ const Value t209243[] = {Value(double(i32((num(time_87921) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t209243, uint32_t(2)); })))))}), listed({Value(X_87930), Value(((h4_87929 - 26.0) - (8.0 * num(({ const Value t209244[] = {Value(double(i32((num(time_87921) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t209244, uint32_t(2)); })))))}), listed({Value((X_87930 + 1.4)), Value((h4_87929 - 16.0))}), listed({Value((X_87930 + 2.0)), Value(h4_87929)})}), ({ const Value t209245[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_87919, undefined, t209245, uint32_t(1)); }), Value(false)}; invoke(t209241, NM(562), SITE(131840), t209242, uint32_t(3)); }); });
(void)({ const Value t209246 = c2_87918; invoke(t209246, NM(40), SITE(131841), nullptr, uint32_t(0)); });
(void)({ const Value t209247[] = {K2_87915, ({ const Value t209248 = P15_87924; ({ const Value t209249[] = {Value(X_87930)}; invoke(t209248, NM(477), SITE(131842), t209249, uint32_t(1)); }); }), ({ const Value t209250 = P15_87924; ({ const Value t209251[] = {Value((h4_87929 - 6.0))}; invoke(t209250, NM(560), SITE(131843), t209251, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__87932))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_87931) * glow__87932))}; call(G.glow3_3175, undefined, t209247, uint32_t(6)); });
}
}
return undefined;
}
// funpark 110364
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88213 = c[0]; Value i_88214 = c[1]; Value T6_88215 = c[2]; 
const Value t210329 = T6_88215; needObject(t210329); Value r4_88216 = get(t210329, NM(61), SITE(132478)); const Value t210330 = K2_88213; needObject(t210330); Value c2_88217 = get(t210330, NM(186), SITE(132479)); Value css12_88218 = get(t210330, NM(555), SITE(132480)); Value L5_88219 = get(t210330, NM(207), SITE(132481)); Value time_88220 = get(t210330, NM(502), SITE(132482)); Value P15_88221 = ({ const Value t210331[] = {K2_88213, i_88214, T6_88215}; call(G.begin_3421, undefined, t210331, uint32_t(3)); }); Value l_88223 = Value(array()); Value q2_88224 = ({ const Value t210332 = T6_88215; ({ const Value t210333[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210332, NM(559), SITE(132483), t210333, uint32_t(1)); }); }); Value lat__88225 = Value(array());
{ double x_88233 = (-62.0);
for (; (x_88233 <= 22.0); (void)(x_88233 = (x_88233 + 2.0))) {
(void)({ const Value t210335 = l_88223; ({ const Value t210336[] = {listed({Value(x_88233), Value(f14604(x_88233))})}; invoke(t210335, NM(2), SITE(132484), t210336, uint32_t(1)); }); });
} }
{ double x_88234 = (-62.0);
for (; (x_88234 <= 22.0); (void)(x_88234 = (x_88234 + 6.0))) {
(void)({ const Value t210338 = lat__88225; ({ const Value t210339[] = {listed({listed({Value(x_88234), Value(0.0)}), listed({Value(x_88234), Value(f14604(x_88234))})}), listed({listed({Value(x_88234), Value(0.0)}), listed({Value((x_88234 + 6.0)), Value(Jmin(f14604((x_88234 + 6.0)), 8.0))})})}; invoke(t210338, NM(2), SITE(132485), t210339, uint32_t(2)); }); });
} }
(void)({ const Value t210340 = P15_88221; ({ const Value t210341[] = {lat__88225, ({ const Value t210342[] = {({ const Value t210343 = K2_88213; ({ const Value t210344[] = {({ const Value t210345 = L5_88219; ({ const Value t210346[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t210345, NM(193), SITE(132486), t210346, uint32_t(1)); }); }), get(L5_88219, NM(104), SITE(132487)), Value(0.1)}; invoke(t210343, NM(556), SITE(132488), t210344, uint32_t(3)); }); }), Value(0.8)}; call(css12_88218, undefined, t210342, uint32_t(2)); }), Value(0.8)}; invoke(t210340, NM(210), SITE(132489), t210341, uint32_t(3)); }); });
(void)({ const Value t210347 = P15_88221; ({ const Value t210348[] = {listed({l_88223}), ({ const Value t210349 = T6_88215; ({ const Value t210350[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t210349, NM(559), SITE(132490), t210350, uint32_t(1)); }); }), Value(1.6)}; invoke(t210347, NM(210), SITE(132491), t210348, uint32_t(3)); }); });
double u_88226 = Jmod(num(({ double t210352 = (num(time_88220) * 0.16); add(Value(t210352), ({ const Value t210351[] = {Value(1.0)}; call(r4_88216, undefined, t210351, uint32_t(1)); })); })), 1.0); double X_88227 = ((-62.0) + (84.0 * u_88226));
{ double e_88235 = 0.0;
for (; (e_88235 < 5.0); (e_88235 = (e_88235 + 1.0))) {
{
double x_88236 = (X_88227 - (e_88235 * 2.4));
if ((x_88236 > (-62.0))) {
(void)({ const Value t210354 = P15_88221; ({ const Value t210355[] = {Value((x_88236 - 1.0)), Value((f14604(x_88236) + 0.3)), Value(2.0), Value(1.3), ({ const Value t210356 = T6_88215; ({ const Value t210357[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t210356, NM(559), SITE(132492), t210357, uint32_t(1)); }); })}; invoke(t210354, NM(476), SITE(132493), t210355, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t210358 = P15_88221; ({ const Value t210359[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88224, Value(1.3)}; invoke(t210358, NM(210), SITE(132494), t210359, uint32_t(3)); }); });
double R6_88228 = 24.0; Value rim4_88229 = Value(array());
{ double e_88237 = 0.0;
for (; (e_88237 <= 32.0); (e_88237 = (e_88237 + 1.0))) {
(void)({ const Value t210361 = rim4_88229; ({ const Value t210362[] = {listed({Value((50.0 + (R6_88228 * std::cos(({ double t210363 = (e_88237 / 32.0); (t210363 * G.TAU44_3409); }))))), Value((27.0 + (R6_88228 * std::sin(({ double t210364 = (e_88237 / 32.0); (t210364 * G.TAU44_3409); })))))})}; invoke(t210361, NM(2), SITE(132495), t210362, uint32_t(1)); }); });
} }
(void)({ const Value t210365 = P15_88221; ({ const Value t210366[] = {({ Arr* t210367 = array(2); t210367->push(rim4_88229); spread(t210367, ({ const Value t210368 = global(NM(122), SITE(132496)); ({ const Value t210369[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14605, "", 2, {time_88220, Value(R6_88228)}, 2))}; invoke(t210368, NM(123), SITE(132497), t210369, uint32_t(2)); }); })); Value{t210367}; }), ({ const Value t210370[] = {({ const Value t210371 = K2_88213; ({ const Value t210372[] = {({ const Value t210373 = L5_88219; ({ const Value t210374[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210373, NM(193), SITE(132498), t210374, uint32_t(1)); }); }), get(K2_88213, NM(49), SITE(132499)), Value(0.2)}; invoke(t210371, NM(556), SITE(132500), t210372, uint32_t(3)); }); }), Value(0.9)}; call(css12_88218, undefined, t210370, uint32_t(2)); }), Value(0.9)}; invoke(t210365, NM(210), SITE(132501), t210366, uint32_t(3)); }); });
{ double e_88241 = 0.0;
for (; (e_88241 < 16.0); (e_88241 = (e_88241 + 1.0))) {
{
double a2_88242 = ({ double t210377 = ({ double t210376 = (e_88241 / 16.0); (t210376 * G.TAU44_3409); }); (t210377 + (num(time_88220) * 0.06)); }); double x_88243 = (50.0 + (R6_88228 * std::cos(a2_88242))); double y_88244 = (27.0 + (R6_88228 * std::sin(a2_88242)));
(void)({ const Value t210378 = P15_88221; ({ const Value t210379[] = {Value((x_88243 - 1.2)), Value((y_88244 - 2.6)), Value(2.4), Value(2.0), ({ const Value t210380 = T6_88215; ({ const Value t210381[] = {({ Value t210382 = G.SHADE_3417; element(t210382, Jmod(e_88241, 6.0)); })}; invoke(t210380, NM(559), SITE(132502), t210381, uint32_t(1)); }); }), Value(false)}; invoke(t210378, NM(476), SITE(132503), t210379, uint32_t(6)); }); });
if (less(get(L5_88219, NM(65), SITE(132504)), Value(0.02), 1)) {
{
(void)({ const Value t210387 = ({ const Value t210383[] = {({ Value t210386 = G.NEON3_3169; element(t210386, ({ Value t210385 = G.TUBES_3416; element(t210385, Jmod(({ double t210384 = e_88241; (t210384 + double(i32((num(time_88220) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88219, NM(65), SITE(132505)))))}; call(css12_88218, undefined, t210383, uint32_t(2)); }); set(c2_88217, NM(27), t210387, SITE(132506)); t210387; });
(void)({ const Value t210388 = c2_88217; ({ const Value t210389[] = {Value((num(({ const Value t210390 = P15_88221; ({ const Value t210391[] = {Value(x_88243)}; invoke(t210390, NM(477), SITE(132507), t210391, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t210392 = P15_88221; ({ const Value t210393[] = {Value(y_88244)}; invoke(t210392, NM(560), SITE(132508), t210393, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t210388, NM(46), SITE(132509), t210389, uint32_t(4)); }); });
}
}
}
} }
for (Walk t210394(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t210394.next();) { const Value t210395 = listOf(t210394.now()); Value x_88245 = element(t210395, 0.0); Value w_88246 = element(t210395, 1.0); Value h5_88247 = element(t210395, 2.0);
{
(void)({ const Value t210396 = P15_88221; ({ const Value t210397[] = {x_88245, Value(0.0), w_88246, h5_88247, ({ const Value t210398 = T6_88215; ({ const Value t210399[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t210398, NM(559), SITE(132510), t210399, uint32_t(1)); }); })}; invoke(t210396, NM(476), SITE(132511), t210397, uint32_t(5)); }); });
(void)({ const Value t210400 = P15_88221; ({ const Value t210401[] = {listed({listed({Value((num(x_88245) - 1.0)), h5_88247}), listed({add(x_88245, Value((num(w_88246) / 2.0))), add(h5_88247, Value(12.0))}), listed({add(add(x_88245, w_88246), Value(1.0)), h5_88247})}), ({ const Value t210402 = T6_88215; ({ const Value t210403[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t210402, NM(559), SITE(132512), t210403, uint32_t(1)); }); })}; invoke(t210400, NM(562), SITE(132513), t210401, uint32_t(2)); }); });
(void)({ const Value t210404 = P15_88221; ({ const Value t210405[] = {add(x_88245, Value((num(w_88246) * 0.35))), Value((num(h5_88247) * 0.6)), Value((num(w_88246) * 0.3)), Value(3.0), ({ const Value t210406[] = {K2_88213, ({ const Value t210407[] = {x_88245, Value(3.0)}; call(G.hash_268, undefined, t210407, uint32_t(2)); })}; call(G.pane7_3173, undefined, t210406, uint32_t(2)); }), Value(false)}; invoke(t210404, NM(476), SITE(132514), t210405, uint32_t(6)); }); });
}
}
(void)({ const Value t210408 = P15_88221; ({ const Value t210409[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t210410 = T6_88215; ({ const Value t210411[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210410, NM(559), SITE(132515), t210411, uint32_t(1)); }); })}; invoke(t210408, NM(476), SITE(132516), t210409, uint32_t(5)); }); });
{ double e_88248 = 0.0;
for (; (e_88248 < 7.0); (e_88248 = (e_88248 + 1.0))) {
(void)({ const Value t210413 = P15_88221; ({ const Value t210414[] = {Value(((-8.0) + (e_88248 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t210415 = T6_88215; ({ const Value t210416[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210415, NM(559), SITE(132517), t210416, uint32_t(1)); }); }), Value(false)}; invoke(t210413, NM(476), SITE(132518), t210414, uint32_t(6)); }); });
} }
if (less(get(L5_88219, NM(65), SITE(132519)), Value(0.05), 1)) {
{
(void)({ const Value t210417[] = {K2_88213, P15_88221, listed({l_88223}), get(G.NEON3_3169, NM(1027), SITE(132520)), Value(1.2)}; call(G.tube6_3176, undefined, t210417, uint32_t(5)); });
(void)({ const Value t210418[] = {K2_88213, P15_88221, listed({rim4_88229}), get(G.NEON3_3169, NM(1655), SITE(132521)), Value(1.2)}; call(G.tube6_3176, undefined, t210418, uint32_t(5)); });
(void)({ const Value t210419[] = {K2_88213, ({ const Value t210420 = P15_88221; ({ const Value t210421[] = {Value(6.0)}; invoke(t210420, NM(477), SITE(132522), t210421, uint32_t(1)); }); }), ({ const Value t210422 = P15_88221; ({ const Value t210423[] = {Value(16.0)}; invoke(t210422, NM(560), SITE(132523), t210423, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88221, NM(302), SITE(132524))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88219, NM(65), SITE(132525)))))}; call(G.glow3_3175, undefined, t210419, uint32_t(6)); });
}
}
double h4_88230 = Jmod(num(get(get(K2_88213, NM(268), SITE(132526)), NM(174), SITE(132527))), 24.0); double show4_88231 = ({ Value t210426 = ({ const Value t210424[] = {Value(h4_88230), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t210424, uint32_t(3)); }); (num(t210426) * (1.0 - num(({ const Value t210425[] = {Value(h4_88230), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t210425, uint32_t(3)); })))); });
if (((show4_88231 > 0.01) && less(get(get(K2_88213, NM(501), SITE(132528)), NM(489), SITE(132529)), Value(0.3), 0))) {
{ double e_88249 = 0.0;
for (; (e_88249 < 4.0); (e_88249 = (e_88249 + 1.0))) {
{
const Value t210428 = listOf(f418(time_88220, Value(0.45), Value(e_88249), Value(17.0))); Value t_88250 = element(t210428, 0.0); Value r5_88251 = element(t210428, 1.0); double n3_88252 = double(i32((num(({ const Value t210429[] = {Value(4.0)}; call(r5_88251, undefined, t210429, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88253 = ((num(({ const Value t210430[] = {Value(1.0)}; call(r5_88251, undefined, t210430, uint32_t(1)); })) - 0.5) * 90.0); double b_88254 = (62.0 + (34.0 * num(({ const Value t210431[] = {Value(2.0)}; call(r5_88251, undefined, t210431, uint32_t(1)); })))); Value col_88255 = ({ Value t210434 = G.NEON3_3169; element(t210434, ({ Value t210433 = G.TUBES_3416; element(t210433, double(i32((num(({ const Value t210432[] = {Value(3.0)}; call(r5_88251, undefined, t210432, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88256 = (22.0 * num(({ const Value t210435[] = {t_88250, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t210435, uint32_t(3)); })));
{ double v_88257 = 0.0;
for (; (v_88257 < 22.0); (v_88257 = (v_88257 + 1.0))) {
{
double g_88258 = (v_88257 * 2.4); double R22_88259 = (R1_88256 * (0.35 + (0.65 * std::sqrt(num(({ const Value t210437[] = {Value(n3_88252), Value(v_88257), Value(e_88249)}; call(G.hash_268, undefined, t210437, uint32_t(3)); })))))); Value x_88260 = ({ const Value t210438 = P15_88221; ({ const Value t210439[] = {Value((a2_88253 + (std::cos(g_88258) * R22_88259)))}; invoke(t210438, NM(477), SITE(132530), t210439, uint32_t(1)); }); }); Value y_88261 = ({ const Value t210440 = P15_88221; ({ const Value t210441[] = {Value(((b_88254 + (std::sin(g_88258) * R22_88259)) - ((12.0 * num(t_88250)) * num(t_88250))))}; invoke(t210440, NM(560), SITE(132531), t210441, uint32_t(1)); }); });
(void)({ const Value t210443 = ({ const Value t210442[] = {col_88255, Value(((show4_88231 * (1.0 - num(t_88250))) * 0.95))}; call(css12_88218, undefined, t210442, uint32_t(2)); }); set(c2_88217, NM(27), t210443, SITE(132532)); t210443; });
(void)({ const Value t210444 = c2_88217; ({ const Value t210445[] = {x_88260, y_88261, Value(1.5), Value(1.5)}; invoke(t210444, NM(46), SITE(132533), t210445, uint32_t(4)); }); });
}
} }
if (less(t_88250, Value(0.12), 0)) {
(void)({ const Value t210446[] = {K2_88213, ({ const Value t210447 = P15_88221; ({ const Value t210448[] = {Value(a2_88253)}; invoke(t210447, NM(477), SITE(132534), t210448, uint32_t(1)); }); }), ({ const Value t210449 = P15_88221; ({ const Value t210450[] = {Value(b_88254)}; invoke(t210449, NM(560), SITE(132535), t210450, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88221, NM(302), SITE(132536))))), col_88255, Value((0.6 * show4_88231))}; call(G.glow3_3175, undefined, t210446, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// roll4 111574
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88933 = c[0]; Value k_88934 = c[1]; Value X_88935 = c[2]; Value z_88936 = c[3]; 
return Value(({ double t212391 = ({ double t212389 = (num(({ const Value t212387[] = {sd_88933, k_88934, Value((num(X_88935) / ((num(z_88936) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t212387, uint32_t(3)); })) * 0.6); (t212389 + (num(({ const Value t212388[] = {sd_88933, add(k_88934, Value(40.0)), Value((num(X_88935) / ((num(z_88936) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t212388, uint32_t(3)); })) * 0.27)); }); (t212391 + (num(({ const Value t212390[] = {sd_88933, add(k_88934, Value(80.0)), Value((num(X_88935) / ((num(z_88936) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t212390, uint32_t(3)); })) * 0.13)); }));
}
// function 112341
Value w14744(const Call& c) { (void)c;     Value __89160 = c[0]; Value e_89161 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89161) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89161) * 3.4)))})});
}
// function 113210
Value w14828(const Call& c) { Globals& G = *now_; (void)c;   const double H7_89758 = num(c.fn->held_()[0]); const double a0_89760 = num(c.fn->held_()[1]); const double R6_89757 = num(c.fn->held_()[2]);  Value __89766 = c[0]; Value e_89767 = c[1]; 
return listed({listed({Value(0.0), Value(H7_89758)}), f14827((a0_89760 + ({ double t214995 = (num(e_89767) / 24.0); (t214995 * G.TAU45_3475); })), MISSING, R6_89757, H7_89758)});
}
// regions8 113984
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90225 = c[0]; Value deco_90226 = c[1]; 
return made(SHAPE(2135), {({ Obj* t216299 = object(42); copyInto(t216299, base11_90225); t216299->put(NM(91), TX(13490)); t216299->put(NM(1525), listed({Value(150.0), Value(140.0), Value(126.0)})); t216299->put(NM(702), Value(5.4)); t216299->put(NM(96), Value(4000.0)); t216299->put(NM(739), Value(0.4)); t216299->put(NM(681), listed({Value(360.0), Value(480.0)})); t216299->put(NM(740), Value(0.3)); t216299->put(NM(130), Value(3.0)); t216299->put(NM(697), Value(60.0)); t216299->put(NM(698), Value(28.0)); t216299->put(NM(61), listed({Value(900.0), Value(3400.0)})); t216299->put(NM(707), Value(0.75)); t216299->put(NM(710), Value(5.0)); t216299->put(NM(578), Value(3.0)); t216299->put(NM(695), listed({TX(492)})); t216299->put(NM(487), Value(true)); t216299->put(NM(87), Value(2.2)); t216299->put(NM(746), Value(9.0)); t216299->put(NM(829), TX(601)); t216299->put(NM(729), Value(false)); t216299->put(NM(177), listed({Value(900.0), Value(1300.0)})); t216299->put(NM(724), Value(true)); t216299->put(NM(3328), Value(true)); t216299->put(NM(701), made(SHAPE(1224), {Value(0.0)})); t216299->put(NM(175), Value(4.0)); t216299->put(NM(726), Value(false)); t216299->put(NM(727), Value(true)); t216299->put(NM(192), G.city_3540); t216299->put(NM(717), Value(array())); t216299->put(NM(1408), Value(0.0)); t216299->put(NM(3329), Value(1.0)); t216299->put(NM(721), listed({listed({TX(13491), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13492), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13493), Value(1900.0), Value(4200.0)}), listed({TX(13494), Value(330.0), Value(520.0)}), listed({TX(12356), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13495), Value(420.0), Value(800.0)}), listed({TX(13496), Value(380.0), Value(700.0)})})); t216299->put(NM(640), listed({Value(156.0), Value(150.0), Value(118.0)})); t216299->put(NM(1066), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t216299->put(NM(104), listed({Value(0.002), Value(8.0)})); t216299->put(NM(552), Value(0.0)); t216299->put(NM(479), Value(0.0)); t216299->put(NM(1105), get(deco_90226, NM(1105), SITE(135920))); t216299->put(NM(756), listed({listed({TX(11636), Value(5.0)}), listed({TX(13497), Value(3.0)}), listed({TX(12006), Value(0.8)}), listed({TX(11637), Value(1.0)}), listed({TX(12614), Value(0.5)})})); t216299->put(NM(461), listed({listed({TX(13498), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(1263), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13499), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13500), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14915, "", 1, {}, 2))}), listed({TX(13501), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13502), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13503), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13504), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13505), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t216299->put(NM(1554), listed({listed({TX(13506), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t216299}; })});
}
// lockAt 114993
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value w_90363 = c[0]; Value s2_90364 = c[1]; 
for (Walk t216430(({ const Value t216432 = ({ const Value t216431[] = {w_90363, s2_90364}; call(G.spot2_3588, undefined, t216431, uint32_t(2)); }); truthy(t216432) ? t216432 : Value(array()); })); t216430.next();) { Value q2_90365 = t216430.now();
if ((less(s2_90364, get(q2_90365, NM(60), SITE(136037)), 3) && less(s2_90364, get(q2_90365, NM(129), SITE(136038)), 2))) {
return q2_90365;
}
}
return null;
}
// glass 115277
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90418 = c[0]; const Value t216511 = c[1]; needObject(t216511); Value put7_90419 = get(t216511, NM(716), SITE(136109)); Value r4_90420 = get(t216511, NM(61), SITE(136110)); Value name_90421 = get(t216511, NM(91), SITE(136111)); Value fuel2_90422 = get(t216511, NM(710), SITE(136112)); Value seed2_90423 = get(t216511, NM(492), SITE(136113)); 
double R6_90424 = ({ Value t216515 = ({ const Value t216512[] = {Value((((num(get(c2_90418, NM(207), SITE(136114))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t216512, uint32_t(3)); }); (num(t216515) * num(({ const Value t216513[] = {Value(0.7), Value(1.0), ({ const Value t216514[] = {seed2_90423, Value(7010.0), get(c2_90418, NM(80), SITE(136115))}; call(G.hash_268, undefined, t216514, uint32_t(3)); })}; call(G.mix3_265, undefined, t216513, uint32_t(3)); }))); }); double zc_90425 = (0.3 * R6_90424); double half6_90426 = std::sqrt(((R6_90424 * R6_90424) - Jpow((zc_90425 - 31.0), 2.0))); double cx_90427 = (num(get(c2_90418, NM(207), SITE(136116))) / 2.0);
(void)({ const Value t216516[] = {TX(492), Value(((cx_90427 - half6_90426) + 98.0)), made(SHAPE(2140), {TX(2), Value((num(add(add(get(c2_90418, NM(486), SITE(136117)), Value(cx_90427)), Value(half6_90426))) - 98.0)), Value(true)})}; call(put7_90419, undefined, t216516, uint32_t(3)); });
Value d_90428 = ({ const Value t216517[] = {TX(775), Value((cx_90427 - half6_90426)), made(SHAPE(2141), {Value((2.0 * half6_90426)), add(add(get(c2_90418, NM(486), SITE(136118)), Value(cx_90427)), Value(half6_90426)), add(get(c2_90418, NM(486), SITE(136119)), Value(cx_90427)), Value(zc_90425), Value(R6_90424), Value((0.36 * R6_90424)), Value(half6_90426), call(name_90421, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t216518[] = {seed2_90423, Value(7003.0), get(c2_90418, NM(80), SITE(136120))}; call(G.hash_268, undefined, t216518, uint32_t(3)); })))))})}; call(put7_90419, undefined, t216517, uint32_t(3)); });
(void)({ Value t216522 = ({ const Value t216519 = get(c2_90418, NM(663), SITE(136122)); ({ const Value t216520[] = {Value(function(w15005, "", 1, {}, 2))}; invoke(t216519, NM(208), SITE(136123), t216520, uint32_t(1)); }); }); ({ const Value t216521 = get(d_90428, NM(91), SITE(136121)); set(t216522, NM(91), t216521, SITE(136124)); t216521; }); });
(void)({ const Value t216523 = d_90428; set(c2_90418, NM(1060), t216523, SITE(136125)); t216523; });
(void)({ const Value t216524 = f3369(d_90428, TX(273)); set(d_90428, NM(3331), t216524, SITE(136126)); t216524; });
for (Walk t216525(listed({listed({Value(0.0), Value(((cx_90427 - half6_90426) - 1250.0))}), listed({Value(1.0), Value(((cx_90427 + half6_90426) + 1250.0))})})); t216525.next();) { const Value t216526 = listOf(t216525.now()); Value i_90430 = element(t216526, 0.0); Value x_90431 = element(t216526, 1.0);
if ((less(x_90431, Value(120.0), 1) && less(x_90431, Value((num(get(c2_90418, NM(207), SITE(136127))) - 60.0)), 0))) {
{
Value what_90432 = (truthy(i_90430) ? ({ Value t216528 = listed({TX(13557), TX(13558), TX(12613)}); element(t216528, double(i32((num(({ const Value t216527[] = {seed2_90423, Value(7015.0), get(c2_90418, NM(80), SITE(136128))}; call(G.hash_268, undefined, t216527, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13559));
(void)({ const Value t216529[] = {TX(616), x_90431, made(SHAPE(106), {what_90432, Value((truthy(i_90430) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t216530[] = {seed2_90423, Value(7014.0), get(c2_90418, NM(80), SITE(136129))}; call(G.hash_268, undefined, t216530, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t216531[] = {seed2_90423, add(Value(7016.0), i_90430), get(c2_90418, NM(80), SITE(136130))}; call(G.hash_268, undefined, t216531, uint32_t(3)); }))))), TX(2)})}; call(put7_90419, undefined, t216529, uint32_t(3)); });
}
}
}
(void)({ const Value t216532[] = {Value((cx_90427 + ({ double t216534 = ((less(call(r4_90420, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90426); (t216534 * num(({ const Value t216533[] = {Value(0.34), Value(0.55), call(r4_90420, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t216533, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90422, undefined, t216532, uint32_t(2)); });
return d_90428;
}
// line 115432
Value w15032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90528 = c[0]; Value v_90529 = c[1]; Value t216697 = c[2]; if (t216697.undef()) t216697 = Value(0.0); Value w_90530 = t216697; Value t216698 = c[3]; if (t216698.undef()) t216698 = Value(1.0); Value a2_90531 = t216698; 
(void)({ const Value t216699 = self; ({ const Value t216700[] = {l_90528}; invoke(t216699, NM(314), SITE(136250), t216700, uint32_t(1)); }); });
if (truthy(v_90529)) {
(void)({ Value t216706 = get(self, NM(186), SITE(136254)); ({ const Value t216705 = (!truthy(({ const Value t216703 = global(NM(122), SITE(136252)); ({ const Value t216704[] = {v_90529}; invoke(t216703, NM(785), SITE(136253), t216704, uint32_t(1)); }); })) ? v_90529 : ({ const Value t216701 = self; ({ const Value t216702[] = {v_90529, a2_90531}; invoke(t216701, NM(806), SITE(136251), t216702, uint32_t(2)); }); })); set(t216706, NM(289), t216705, SITE(136255)); t216705; }); });
} else {
(void)({ const Value t216707 = self; ({ const Value t216708[] = {(equal(a2_90531, Value(1.0)) ? Value(0.34) : a2_90531)}; invoke(t216707, NM(190), SITE(136256), t216708, uint32_t(1)); }); });
}
(void)({ Value t216710 = get(self, NM(186), SITE(136258)); ({ const double t216709 = Jmax(num(w_90530), (0.8 * num(get(self, NM(185), SITE(136257))))); set(t216710, NM(290), Value(t216709), SITE(136259)); t216709; }); });
(void)({ const Value t216711 = get(self, NM(186), SITE(136260)); invoke(t216711, NM(291), SITE(136261), nullptr, uint32_t(0)); });
return undefined;
}
// dusty 117494
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91389 = c[0]; Value P15_91390 = c[1]; Value x_91391 = c[2]; Value y_91392 = c[3]; Value r4_91393 = c[4]; Value m3_91394 = c[5]; Value k_91395 = c[6]; Value t218510 = c[7]; if (t218510.undef()) t218510 = Value(5.0); Value n3_91396 = t218510; 
({ const Value t218511 = G.fumes_3696; const Value t218513 = get(t218511, NM(126), SITE(137232)); const double t218514 = (num(t218513) + 1.0); set(t218511, NM(126), Value(t218514), SITE(137233)); t218514; });
{ double i_91397 = 0.0;
for (; less(Value(i_91397), n3_91396, 0); (i_91397 = (i_91397 + 1.0))) {
{
Value u_91398 = ({ Value t218517 = get(K2_91389, NM(502), SITE(137234)); double t218518 = i_91397; f417(t218517, 0.12, t218518, n3_91396, ({ const Value t218516[] = {k_91395, Value(9.0)}; call(G.hash_268, undefined, t218516, uint32_t(2)); })); });
(void)({ const Value t218519[] = {K2_91389, ({ const Value t218520 = P15_91390; ({ const Value t218521[] = {({ Value t218523 = add(x_91391, Value((((num(({ const Value t218522[] = {k_91395, Value(i_91397)}; call(G.hash_268, undefined, t218522, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91393)))); add(t218523, Value((num(u_91398) * 1.6))); })}; invoke(t218520, NM(477), SITE(137235), t218521, uint32_t(1)); }); }), ({ const Value t218524 = P15_91390; ({ const Value t218525[] = {add(y_91392, Value(((num(u_91398) * num(r4_91393)) * 1.6)))}; invoke(t218524, NM(560), SITE(137236), t218525, uint32_t(1)); }); }), Value((({ double t218526 = (num(r4_91393) * 0.5); (t218526 + (num(r4_91393) * num(u_91398))); }) * num(m3_91394))), ({ const Value t218527 = K2_91389; ({ const Value t218528[] = {({ const Value t218529 = get(K2_91389, NM(207), SITE(137237)); ({ const Value t218530[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t218529, NM(193), SITE(137238), t218530, uint32_t(1)); }); }), get(get(K2_91389, NM(207), SITE(137239)), NM(104), SITE(137240)), Value(0.15)}; invoke(t218527, NM(556), SITE(137241), t218528, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91398)))))}; call(G.glow3_3175, undefined, t218519, uint32_t(6)); });
}
} }
return undefined;
}
// dot2 118645
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91448 = c[0]; Value x_91449 = c[1]; Value y_91450 = c[2]; Value r4_91451 = c[3]; Value col_91452 = c[4]; Value a2_91453 = c[5]; 
(void)({ const Value t218599 = ({ const Value t218598[] = {col_91452, a2_91453}; call(G.css2_2554, undefined, t218598, uint32_t(2)); }); set(c2_91448, NM(27), t218599, SITE(137304)); t218599; });
(void)({ const Value t218600 = c2_91448; invoke(t218600, NM(119), SITE(137305), nullptr, uint32_t(0)); });
(void)({ const Value t218601 = c2_91448; ({ const Value t218602[] = {x_91449, y_91450, r4_91451, Value(0.0), Value(G.TAU50_3726)}; invoke(t218601, NM(275), SITE(137306), t218602, uint32_t(5)); }); });
(void)({ const Value t218603 = c2_91448; invoke(t218603, NM(204), SITE(137307), nullptr, uint32_t(0)); });
return undefined;
}
// cliffhomes 119657
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91718 = c[0]; Value i_91719 = c[1]; Value T6_91720 = c[2]; 
Value P15_91721 = ({ const Value t219228[] = {K2_91718, i_91719, T6_91720}; call(G.begin2_3838, undefined, t219228, uint32_t(3)); }); Value mat5_91722 = ({ const Value t219229[] = {K2_91718, T6_91720}; call(G.matOf_3855, undefined, t219229, uint32_t(2)); }); const Value t219230 = K2_91718; needObject(t219230); Value c2_91723 = get(t219230, NM(186), SITE(137627)); Value L5_91724 = get(t219230, NM(207), SITE(137628)); Value r4_91725 = get(T6_91720, NM(61), SITE(137629)); Value rock3_91726 = ({ const Value t219231 = K2_91718; ({ const Value t219232[] = {get(i_91719, NM(493), SITE(137630)), get(K2_91718, NM(640), SITE(137631))}; invoke(t219231, NM(372), SITE(137632), t219232, uint32_t(2)); }); }); Value edge7_91727 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t219233 = P15_91721; ({ const Value t219234[] = {edge7_91727, ({ const Value t219235 = K2_91718; ({ const Value t219236[] = {({ const Value t219237 = K2_91718; ({ const Value t219238[] = {rock3_91726, G.BLACK19_3786, Value(0.05)}; invoke(t219237, NM(556), SITE(137633), t219238, uint32_t(3)); }); })}; invoke(t219235, NM(555), SITE(137634), t219236, uint32_t(1)); }); }), Value(false)}; invoke(t219233, NM(747), SITE(137635), t219234, uint32_t(3)); }); });
(void)({ const Value t219239 = P15_91721; ({ const Value t219240[] = {edge7_91727, null}; invoke(t219239, NM(747), SITE(137636), t219240, uint32_t(2)); }); });
(void)({ const Value t219241 = P15_91721; ({ const Value t219242[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t219243 = K2_91718; ({ const Value t219244[] = {({ const Value t219245 = K2_91718; ({ const Value t219246[] = {rock3_91726, G.BLACK19_3786, Value(((0.3 * num(get(L5_91724, NM(576), SITE(137637)))) + 0.1))}; invoke(t219245, NM(556), SITE(137638), t219246, uint32_t(3)); }); })}; invoke(t219243, NM(555), SITE(137639), t219244, uint32_t(1)); }); }), Value(false)}; invoke(t219241, NM(747), SITE(137640), t219242, uint32_t(3)); }); });
{ double j_91730 = 0.0;
for (; (j_91730 < 4.0); (j_91730 = (j_91730 + 1.0))) {
{
double y_91731 = (7.0 + (j_91730 * 11.0)); double a2_91732 = ({ double t219249 = ((-70.0) + (9.0 * j_91730)); (t219249 + (8.0 * num(({ const Value t219248[] = {Value(j_91730)}; call(r4_91725, undefined, t219248, uint32_t(1)); })))); }); double b_91733 = ({ double t219251 = (66.0 - (9.0 * j_91730)); (t219251 - (9.0 * num(({ const Value t219250[] = {Value((j_91730 + 4.0))}; call(r4_91725, undefined, t219250, uint32_t(1)); })))); });
(void)({ const Value t219252 = P15_91721; ({ const Value t219253[] = {Value(a2_91732), Value((y_91731 - 1.2)), Value((b_91733 - a2_91732)), Value(1.2), ({ const Value t219254[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_91722, undefined, t219254, uint32_t(1)); })}; invoke(t219252, NM(476), SITE(137641), t219253, uint32_t(5)); }); });
{ double x_91734 = (a2_91732 + 1.0);
for (; (x_91734 < (b_91733 - 5.0)); (void)(x_91734 = (x_91734 + 7.4))) {
{
Value q2_91735 = ({ const Value t219256[] = {get(i_91719, NM(492), SITE(137642)), Value(j_91730), Value(double(i32(x_91734) | i32(0.0)))}; call(G.hash_268, undefined, t219256, uint32_t(3)); });
if (less(q2_91735, Value(0.24), 0)) {
continue;
}
(void)({ const Value t219257 = P15_91721; ({ const Value t219258[] = {listed({listed({Value(x_91734), Value(y_91731)}), listed({Value(x_91734), Value((y_91731 + 5.4)), Value((x_91734 + 2.8)), Value((y_91731 + 5.6))}), listed({Value((x_91734 + 5.6)), Value((y_91731 + 5.4)), Value((x_91734 + 5.6)), Value(y_91731)})}), ({ const Value t219259 = K2_91718; ({ const Value t219260[] = {({ const Value t219261 = K2_91718; ({ const Value t219262[] = {({ const Value t219263 = mat5_91722; ({ const Value t219264[] = {(less(q2_91735, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t219263, NM(1750), SITE(137643), t219264, uint32_t(1)); }); }), (less(q2_91735, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3624), Value((0.75 * num(({ const Value t219265 = L5_91724; ({ const Value t219266[] = {q2_91735, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t219265, NM(220), SITE(137644), t219266, uint32_t(4)); }); }))))}; invoke(t219261, NM(556), SITE(137645), t219262, uint32_t(3)); }); })}; invoke(t219259, NM(555), SITE(137646), t219260, uint32_t(1)); }); })}; invoke(t219257, NM(747), SITE(137647), t219258, uint32_t(2)); }); });
}
} }
}
} }
double u_91728 = Jmod(num(({ double t219268 = (num(get(K2_91718, NM(502), SITE(137648))) * 0.06); add(Value(t219268), ({ const Value t219267[] = {Value(9.0)}; call(r4_91725, undefined, t219267, uint32_t(1)); })); })), 2.0); double h4_91729 = (44.0 * num(({ const Value t219269[] = {Value(((u_91728 < 1.0) ? u_91728 : (2.0 - u_91728))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t219269, uint32_t(3)); })));
(void)({ const Value t219270 = P15_91721; ({ const Value t219271[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t219272[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91722, undefined, t219272, uint32_t(1)); }), Value(1.4)}; invoke(t219270, NM(210), SITE(137649), t219271, uint32_t(3)); }); });
(void)({ const Value t219273 = P15_91721; ({ const Value t219274[] = {Value(6.4), Value(h4_91729), Value(3.2), Value(3.6), ({ const Value t219275 = K2_91718; ({ const Value t219276[] = {G.WARM21_3624, Value(0.9)}; invoke(t219275, NM(555), SITE(137650), t219276, uint32_t(2)); }); })}; invoke(t219273, NM(476), SITE(137651), t219274, uint32_t(5)); }); });
if (less(get(L5_91724, NM(65), SITE(137652)), Value(0.02), 1)) {
(void)({ const Value t219277[] = {K2_91718, ({ const Value t219278 = P15_91721; ({ const Value t219279[] = {Value(0.0)}; invoke(t219278, NM(477), SITE(137653), t219279, uint32_t(1)); }); }), ({ const Value t219280 = P15_91721; ({ const Value t219281[] = {Value(22.0)}; invoke(t219280, NM(560), SITE(137654), t219281, uint32_t(1)); }); }), Value((80.0 * num(get(P15_91721, NM(302), SITE(137655))))), G.WARM21_3624, Value((0.2 * num(get(L5_91724, NM(65), SITE(137656)))))}; call(G.glow3_3175, undefined, t219277, uint32_t(6)); });
}
(void)({ const double t219282 = 1.0; set(c2_91723, NM(30), Value(t219282), SITE(137657)); t219282; });
return undefined;
}
// open 120028
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91906 = c[0]; Value i_91907 = c[1]; Value B14_91908 = c[2]; Value T6_91909 = c[3]; Value P15_91910 = c[4]; Value mat5_91911 = c[5]; 
const Value t219821 = K2_91906; needObject(t219821); Value L5_91912 = get(t219821, NM(207), SITE(137991)); Value sd_91913 = ({ const Value t219822 = get(i_91907, NM(492), SITE(137992)); truthy(t219822) ? t219822 : Value(1.0); }); bool dome3_91914 = less(({ const Value t219823[] = {sd_91913, Value(8811.0)}; call(G.hash_268, undefined, t219823, uint32_t(2)); }), Value(0.5), 0); Value hull6_91915 = ({ const Value t219824[] = {i_91907, G.HULL3_3800, Value(1.0)}; call(G.pickOf2_3804, undefined, t219824, uint32_t(3)); });
(void)({ const Value t219825 = P15_91910; ({ const Value t219826[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t219827[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_91911, undefined, t219827, uint32_t(1)); })}; invoke(t219825, NM(747), SITE(137993), t219826, uint32_t(2)); }); });
(void)({ const Value t219828 = P15_91910; ({ const Value t219829[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t219828, NM(210), SITE(137994), t219829, uint32_t(3)); }); });
if (dome3_91914) {
{
(void)({ const Value t219830 = get(K2_91906, NM(186), SITE(137995)); invoke(t219830, NM(35), SITE(137996), nullptr, uint32_t(0)); });
(void)({ const Value t219831 = get(K2_91906, NM(186), SITE(137997)); invoke(t219831, NM(119), SITE(137998), nullptr, uint32_t(0)); });
(void)({ const Value t219832 = get(K2_91906, NM(186), SITE(137999)); ({ const Value t219833[] = {({ const Value t219834 = P15_91910; ({ const Value t219835[] = {Value((-30.0))}; invoke(t219834, NM(477), SITE(138000), t219835, uint32_t(1)); }); }), ({ const Value t219836 = P15_91910; ({ const Value t219837[] = {Value(30.0)}; invoke(t219836, NM(560), SITE(138001), t219837, uint32_t(1)); }); }), Value((60.0 * num(get(P15_91910, NM(302), SITE(138002))))), Value(({ Value t219842 = ({ const Value t219838 = P15_91910; ({ const Value t219839[] = {Value(6.5)}; invoke(t219838, NM(560), SITE(138003), t219839, uint32_t(1)); }); }); (num(t219842) - num(({ const Value t219840 = P15_91910; ({ const Value t219841[] = {Value(30.0)}; invoke(t219840, NM(560), SITE(138004), t219841, uint32_t(1)); }); }))); }))}; invoke(t219832, NM(120), SITE(138005), t219833, uint32_t(4)); }); });
(void)({ const Value t219843 = get(K2_91906, NM(186), SITE(138006)); invoke(t219843, NM(121), SITE(138007), nullptr, uint32_t(0)); });
(void)({ const Value t219844 = get(K2_91906, NM(186), SITE(138008)); ({ const Value t219845[] = {Value(0.0), Value(((-5.2) * num(get(P15_91910, NM(302), SITE(138009)))))}; invoke(t219844, NM(187), SITE(138010), t219845, uint32_t(2)); }); });
(void)f3717(K2_91906, P15_91910, Value((-2.4)), Value(4.6), made(SHAPE(602), {mat5_91911, sd_91913, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t219846 = get(K2_91906, NM(186), SITE(138011)); invoke(t219846, NM(40), SITE(138012), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t219847 = P15_91910; ({ const Value t219848[] = {f3723(P15_91910, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t219847, NM(210), SITE(138013), t219848, uint32_t(3)); }); });
(void)f3721(K2_91906, P15_91910, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t219849[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_91911, undefined, t219849, uint32_t(1)); }), undefined);
(void)({ const Value t219850 = P15_91910; ({ const Value t219851[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t219852[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_91911, undefined, t219852, uint32_t(1)); })}; invoke(t219850, NM(476), SITE(138014), t219851, uint32_t(5)); }); });
(void)({ const Value t219853 = P15_91910; ({ const Value t219854[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t219853, NM(210), SITE(138015), t219854, uint32_t(1)); }); });
}
}
(void)({ const Value t219855 = P15_91910; ({ const Value t219856[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t219857[] = {hull6_91915}; call(mat5_91911, undefined, t219857, uint32_t(1)); })}; invoke(t219855, NM(747), SITE(138016), t219856, uint32_t(2)); }); });
for (Walk t219858(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t219858.next();) { Value x_91916 = t219858.now();
(void)({ const Value t219859 = P15_91910; ({ const Value t219860[] = {x_91916, Value(0.0), Value(0.3), Value(((less(x_91916, Value((-9.0)), 1) && less(x_91916, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t219861[] = {({ const Value t219862 = hull6_91915; ({ const Value t219863[] = {Value(function(w15339, "", 1, {}, 2))}; invoke(t219862, NM(16), SITE(138017), t219863, uint32_t(1)); }); })}; call(mat5_91911, undefined, t219861, uint32_t(1)); })}; invoke(t219859, NM(476), SITE(138018), t219860, uint32_t(5)); }); });
}
(void)({ const Value t219864 = P15_91910; ({ const Value t219865[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t219864, NM(210), SITE(138019), t219865, uint32_t(3)); }); });
(void)({ const Value t219866 = P15_91910; ({ const Value t219867[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t219868[] = {get(T6_91909, NM(1079), SITE(138020))}; call(mat5_91911, undefined, t219868, uint32_t(1)); })}; invoke(t219866, NM(476), SITE(138021), t219867, uint32_t(5)); }); });
(void)({ const Value t219869 = P15_91910; ({ const Value t219870[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t219871[] = {get(T6_91909, NM(1079), SITE(138022))}; call(mat5_91911, undefined, t219871, uint32_t(1)); })}; invoke(t219869, NM(476), SITE(138023), t219870, uint32_t(5)); }); });
(void)({ const Value t219872 = T6_91909; ({ const Value t219873[] = {B14_91908}; invoke(t219872, NM(673), SITE(138024), t219873, uint32_t(1)); }); });
(void)({ const Value t219874 = P15_91910; ({ const Value t219875[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219876[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91911, undefined, t219876, uint32_t(1)); })}; invoke(t219874, NM(476), SITE(138025), t219875, uint32_t(5)); }); });
(void)({ const Value t219877 = P15_91910; ({ const Value t219878[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219879[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91911, undefined, t219879, uint32_t(1)); })}; invoke(t219877, NM(476), SITE(138026), t219878, uint32_t(5)); }); });
(void)({ const Value t219880 = P15_91910; ({ const Value t219881[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t219882[] = {get(T6_91909, NM(1079), SITE(138027))}; call(mat5_91911, undefined, t219882, uint32_t(1)); })}; invoke(t219880, NM(747), SITE(138028), t219881, uint32_t(2)); }); });
(void)({ const Value t219883 = P15_91910; ({ const Value t219884[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t219885[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_91911, undefined, t219885, uint32_t(1)); }), Value(2.0)}; invoke(t219883, NM(210), SITE(138029), t219884, uint32_t(3)); }); });
{
Value R6_91918 = ({ Value t219887; t219887 = ({ const Value t219888 = get(T6_91909, NM(1015), SITE(138030)); if (t219888.none()) goto L219886; get(t219888, NM(673), SITE(138031)); }); L219886: t219887; }); Value busy3_91919 = ({ const Value t219893 = R6_91918; !truthy(t219893) ? t219893 : ({ const Value t219892 = ({ Value t219890; t219890 = ({ const Value t219891 = get(R6_91918, NM(1084), SITE(138032)); if (t219891.none()) goto L219889; lengthOf(t219891, SITE(138033)); }); L219889: t219890; }); truthy(t219892) ? t219892 : Value(less(get(R6_91918, NM(137), SITE(138034)), Value(0.02), 1)); }); }); Value q2_91920 = (truthy(busy3_91919) ? G.AMBER2_3797 : G.MINT_3798);
for (Walk t219894(listed({Value(0.55), Value(1.75)})); t219894.next();) { Value x_91921 = t219894.now();
{
(void)({ const Value t219895 = P15_91910; ({ const Value t219896[] = {x_91921, Value(3.1), Value(0.13), ({ const Value t219897 = K2_91906; ({ const Value t219898[] = {q2_91920}; invoke(t219897, NM(555), SITE(138035), t219898, uint32_t(1)); }); })}; invoke(t219895, NM(349), SITE(138036), t219896, uint32_t(4)); }); });
(void)({ const Value t219899[] = {K2_91906, ({ const Value t219900 = P15_91910; ({ const Value t219901[] = {x_91921}; invoke(t219900, NM(477), SITE(138037), t219901, uint32_t(1)); }); }), ({ const Value t219902 = P15_91910; ({ const Value t219903[] = {Value(3.1)}; invoke(t219902, NM(560), SITE(138038), t219903, uint32_t(1)); }); }), Value((0.9 * num(get(P15_91910, NM(302), SITE(138039))))), q2_91920, Value((0.2 + (0.4 * num(get(L5_91912, NM(65), SITE(138040))))))}; call(G.glow3_3175, undefined, t219899, uint32_t(6)); });
}
}
}
(void)({ const Value t219904 = P15_91910; ({ const Value t219905[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t219906[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_91911, undefined, t219906, uint32_t(1)); })}; invoke(t219904, NM(476), SITE(138041), t219905, uint32_t(5)); }); });
(void)({ const Value t219907 = P15_91910; ({ const Value t219908[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t219909[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91911, undefined, t219909, uint32_t(1)); })}; invoke(t219907, NM(476), SITE(138042), t219908, uint32_t(5)); }); });
(void)({ const Value t219910[] = {({ Obj* t219911 = object(2); copyInto(t219911, K2_91906); t219911->put(NM(207), ({ const Value t219912[] = {L5_91912, Value(0.55)}; call(G.bright2_3802, undefined, t219912, uint32_t(2)); })); Value{t219911}; }), P15_91910, ({ const Value t219913[] = {i_91907, get(G.NAMES8_3805, NM(137), SITE(138043))}; call(G.pickOf2_3804, undefined, t219913, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t219914[] = {i_91907, listed({G.CYAN_3796, G.AMBER2_3797, G.MINT_3798}), Value(2.0)}; call(G.pickOf2_3804, undefined, t219914, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t219910, uint32_t(7)); });
(void)({ const Value t219915 = P15_91910; ({ const Value t219916[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t219917[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91911, undefined, t219917, uint32_t(1)); })}; invoke(t219915, NM(476), SITE(138044), t219916, uint32_t(5)); }); });
(void)({ const Value t219918 = P15_91910; ({ const Value t219919[] = {TX(13643), Value(6.1), Value(3.83), Value(0.38), ({ const Value t219920 = K2_91906; ({ const Value t219921[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t219920, NM(555), SITE(138045), t219921, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t219918, NM(39), SITE(138046), t219919, uint32_t(7)); }); });
(void)({ const Value t219922 = P15_91910; ({ const Value t219923[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t219924[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_91911, undefined, t219924, uint32_t(1)); })}; invoke(t219922, NM(476), SITE(138047), t219923, uint32_t(5)); }); });
for (Walk t219925(listed({Value((-17.5)), Value((-10.8))})); t219925.next();) { Value x_91922 = t219925.now();
(void)({ const Value t219926 = P15_91910; ({ const Value t219927[] = {x_91922, Value(0.0), Value(0.16), Value(5.6), ({ const Value t219928[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91911, undefined, t219928, uint32_t(1)); })}; invoke(t219926, NM(476), SITE(138048), t219927, uint32_t(5)); }); });
}
for (Walk t219929(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13644)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13645)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13646)})})); t219929.next();) { const Value t219930 = listOf(t219929.now()); Value x_91923 = element(t219930, 0.0); Value q2_91924 = element(t219930, 1.0); Value t_91925 = element(t219930, 2.0);
{
(void)({ const Value t219931 = P15_91910; ({ const Value t219932[] = {listed({listed({Value((num(x_91923) - 0.9)), Value(0.3)}), listed({Value((num(x_91923) - 0.9)), Value(3.6)}), listed({Value((num(x_91923) - 0.9)), Value(4.5), x_91923, Value(4.5)}), listed({add(x_91923, Value(0.9)), Value(4.5), add(x_91923, Value(0.9)), Value(3.6)}), listed({add(x_91923, Value(0.9)), Value(0.3)})}), ({ const Value t219933[] = {q2_91924}; call(mat5_91911, undefined, t219933, uint32_t(1)); })}; invoke(t219931, NM(747), SITE(138049), t219932, uint32_t(2)); }); });
(void)({ const Value t219934 = P15_91910; ({ const Value t219935[] = {listed({listed({listed({Value((num(x_91923) - 0.9)), Value(1.2)}), listed({add(x_91923, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_91923) - 0.9)), Value(3.2)}), listed({add(x_91923, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t219934, NM(210), SITE(138050), t219935, uint32_t(3)); }); });
(void)({ const Value t219936 = P15_91910; ({ const Value t219937[] = {t_91925, x_91923, Value(1.9), Value(0.7), get(T6_91909, NM(190), SITE(138051))}; invoke(t219936, NM(39), SITE(138052), t219937, uint32_t(5)); }); });
}
}
(void)({ const Value t219938 = P15_91910; ({ const Value t219939[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t219940[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91911, undefined, t219940, uint32_t(1)); }), Value(3.0)}; invoke(t219938, NM(210), SITE(138053), t219939, uint32_t(3)); }); });
{ double e_91926 = 0.0;
for (; (e_91926 < 5.0); (e_91926 = (e_91926 + 1.0))) {
(void)({ const Value t219942 = P15_91910; ({ const Value t219943[] = {Value((11.2 + (e_91926 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t219944[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_91911, undefined, t219944, uint32_t(1)); })}; invoke(t219942, NM(476), SITE(138054), t219943, uint32_t(5)); }); });
} }
(void)({ const Value t219945 = P15_91910; ({ const Value t219946[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t219945, NM(210), SITE(138055), t219946, uint32_t(3)); }); });
for (Walk t219947(listed({Value(11.6), Value(16.6)})); t219947.next();) { Value x_91927 = t219947.now();
(void)({ const Value t219948 = P15_91910; ({ const Value t219949[] = {x_91927, Value(0.0), Value(0.16), Value(0.5), ({ const Value t219950[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91911, undefined, t219950, uint32_t(1)); })}; invoke(t219948, NM(476), SITE(138056), t219949, uint32_t(5)); }); });
}
(void)({ const Value t219951[] = {K2_91906, P15_91910, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3795, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t219951, uint32_t(6)); });
return undefined;
}
// hopper 121147
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92373 = c[0]; Value q2_92374 = c[1]; Value T6_92375 = c[2]; 
const Value t221137 = q2_92374; needObject(t221137); Value r4_92376 = get(t221137, NM(61), SITE(138733)); const Value t221142 = listOf(({ const Value t221138[] = {({ Value t221140 = get(K2_92373, NM(502), SITE(138734)); add(t221140, Value((300.0 * num(({ const Value t221139[] = {Value(1.0)}; call(r4_92376, undefined, t221139, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t221141[] = {Value(2.0)}; call(r4_92376, undefined, t221141, uint32_t(1)); })))))}; call(G.turn2_3841, undefined, t221138, uint32_t(3)); })); Value u_92377 = element(t221142, 0.0); Value dir_92378 = element(t221142, 1.0);
(void)({ const Value t221143[] = {K2_92373, add(get(q2_92374, NM(103), SITE(138735)), u_92377), get(q2_92374, NM(493), SITE(138736)), ({ Obj* t221144 = object(3); t221144->put(NM(370), dir_92378); t221144->put(NM(80), Value(((num(get(q2_92374, NM(495), SITE(138737))) * 7.0) + 1.0))); copyInto(t221144, ({ const Value t221145[] = {K2_92373, get(q2_92374, NM(103), SITE(138738)), ({ const Value t221146[] = {Value(3.0)}; call(r4_92376, undefined, t221146, uint32_t(1)); })}; call(G.leap2_3849, undefined, t221145, uint32_t(3)); })); Value{t221144}; })}; call(G.who_3848, undefined, t221143, uint32_t(4)); });
if (less(({ const Value t221147[] = {Value(4.0)}; call(r4_92376, undefined, t221147, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t221148[] = {K2_92373, Value(({ Value t221149 = add(get(q2_92374, NM(103), SITE(138739)), u_92377); (num(t221149) - (num(dir_92378) * 2.6)); })), get(q2_92374, NM(493), SITE(138740)), ({ Obj* t221150 = object(3); t221150->put(NM(370), dir_92378); t221150->put(NM(80), Value(((num(get(q2_92374, NM(495), SITE(138741))) * 7.0) + 2.0))); copyInto(t221150, ({ const Value t221151[] = {K2_92373, get(q2_92374, NM(103), SITE(138742)), add(({ const Value t221152[] = {Value(5.0)}; call(r4_92376, undefined, t221152, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3849, undefined, t221151, uint32_t(3)); })); Value{t221150}; })}; call(G.who_3848, undefined, t221148, uint32_t(4)); });
}
(void)({ T6_92375; undefined; });
return undefined;
}
// rope 121922
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92794 = c[0]; Value P15_92795 = c[1]; Value a2_92796 = c[2]; Value b_92797 = c[3]; Value y_92798 = c[4]; Value sag_92799 = c[5]; Value t221988 = c[6]; if (t221988.undef()) t221988 = y_92798; Value y2_92800 = t221988; 
Value f3_92801 = ({ const Value t221989[] = {K2_92794}; call(G.near6_3171, undefined, t221989, uint32_t(1)); });
(void)({ const Value t221990 = P15_92795; ({ const Value t221991[] = {listed({listed({a2_92796, y_92798}), listed({Value((num(add(a2_92796, b_92797)) / 2.0)), Value(({ double t221992 = (num(add(y_92798, y2_92800)) / 2.0); (t221992 - (num(sag_92799) * 2.0)); })), b_92797, y2_92800})}), null, ({ const Value t221993[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_92801, undefined, t221993, uint32_t(1)); })}; invoke(t221990, NM(747), SITE(139237), t221991, uint32_t(3)); }); });
Value l_92802 = Value(array());
{ double i_92803 = 1.0;
for (; (i_92803 < 4.0); (i_92803 = (i_92803 + 1.0))) {
{
double u_92804 = (i_92803 / 4.0); Value x_92805 = ({ const Value t221995[] = {a2_92796, b_92797, Value(u_92804)}; call(G.mix3_265, undefined, t221995, uint32_t(3)); }); double t_92806 = ({ Value t221997 = ({ const Value t221996[] = {y_92798, y2_92800, Value(u_92804)}; call(G.mix3_265, undefined, t221996, uint32_t(3)); }); (num(t221997) - (((num(sag_92799) * 4.0) * u_92804) * (1.0 - u_92804))); }); double k_92807 = Jmin(0.5, ((num(b_92797) - num(a2_92796)) * 0.07));
(void)({ const Value t221998 = l_92802; ({ const Value t221999[] = {listed({listed({x_92805, Value(t_92806)}), listed({add(x_92805, Value((k_92807 * 0.4))), Value((t_92806 - (k_92807 * 0.5)))}), listed({Value((num(x_92805) - (k_92807 * 0.1))), Value((t_92806 - (k_92807 * 0.6)))}), listed({add(x_92805, Value((k_92807 * 0.4))), Value((t_92806 - (k_92807 * 1.2)))})})}; invoke(t221998, NM(2), SITE(139238), t221999, uint32_t(1)); }); });
}
} }
(void)({ const Value t222000 = P15_92795; ({ const Value t222001[] = {l_92802, ({ const Value t222002[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_92801, undefined, t222002, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92795, NM(302), SITE(139239))))))}; invoke(t222000, NM(210), SITE(139240), t222001, uint32_t(3)); }); });
return undefined;
}
// function 122135
Value w15538(const Call& c) { (void)c;   const Value c2_92994 = c.fn->held_()[0]; const Value at19_92997 = c.fn->held_()[1];  Value p_93003 = c[0]; Value i_93004 = c[1]; 
return ({ const Value t222344 = c2_92994; const Value t222345 = element(t222344, (truthy(i_93004) ? TX(257) : TX(258))); ({ Arr* t222346 = array(1); spread(t222346, ({ const Value t222347[] = {p_93003}; call(at19_92997, undefined, t222347, uint32_t(1)); })); const Value t222346r = call(t222345, t222344, t222346->a, uint32_t(t222346->n)); keep(t222346); t222346r; }); });
}
// function 122734
Value w15566(const Call& c) { (void)c;     Value z_93174 = c[0]; 
return Value(double(i32(num(z_93174)) | i32(0.0)));
}
// koiriver 125011
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93604 = c[0]; Value i_93605 = c[1]; Value T6_93606 = c[2]; 
Value P15_93607 = ({ const Value t223495[] = {K2_93604, T6_93606}; call(G.at10_4012, undefined, t223495, uint32_t(2)); }); Value f3_93608 = ({ const Value t223496[] = {K2_93604}; call(G.near6_3171, undefined, t223496, uint32_t(1)); }); Value s2_93609 = get(i_93605, NM(492), SITE(139945));
(void)({ const Value t223497 = P15_93607; ({ const Value t223498[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t223499[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_93608, undefined, t223499, uint32_t(1)); })}; invoke(t223497, NM(562), SITE(139946), t223498, uint32_t(2)); }); });
(void)({ const Value t223500 = P15_93607; ({ const Value t223501[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t223502[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_93608, undefined, t223502, uint32_t(1)); }), Value(false)}; invoke(t223500, NM(476), SITE(139947), t223501, uint32_t(6)); }); });
{ double e_93611 = 0.0;
for (; (e_93611 < 13.0); (e_93611 = (e_93611 + 1.0))) {
(void)({ const Value t223504[] = {K2_93604, P15_93607, Value(({ double t223507 = ((-64.0) + (e_93611 * 10.6)); (t223507 + (2.0 * num(({ const Value t223505 = T6_93606; ({ const Value t223506[] = {Value(e_93611)}; invoke(t223505, NM(61), SITE(139948), t223506, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t223508 = T6_93606; ({ const Value t223509[] = {Value((20.0 + e_93611))}; invoke(t223508, NM(61), SITE(139949), t223509, uint32_t(1)); }); }))))), TX(1820), ({ const Value t223510[] = {add(s2_93609, Value(e_93611)), Value(6.0)}; call(G.mod2_3958, undefined, t223510, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3945, undefined, t223504, uint32_t(8)); });
} }
Value d_93610 = ({ const Value t223511[] = {K2_93604}; call(G.dayOf2_3892, undefined, t223511, uint32_t(1)); });
if (truthy(({ const Value t223512 = G.WHEN_3897; ({ const Value t223513[] = {d_93610}; invoke(t223512, NM(1776), SITE(139950), t223513, uint32_t(1)); }); }))) {
{
Value w_93612 = ({ const Value t223514[] = {Value((num(({ const Value t223515 = get(get(K2_93604, NM(501), SITE(139951)), NM(578), SITE(139952)); truthy(t223515) ? t223515 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t223514, uint32_t(3)); });
(void)({ const Value t223516 = P15_93607; ({ const Value t223517[] = {({ const Value t223518 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t223519[] = {Value(function(w15644, "", 1, {}, 2))}; invoke(t223518, NM(16), SITE(139953), t223519, uint32_t(1)); }); }), ({ const Value t223520[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_93608, undefined, t223520, uint32_t(1)); }), Value(1.6)}; invoke(t223516, NM(210), SITE(139954), t223517, uint32_t(3)); }); });
Value l_93613 = Value(array());
{ Box* q2_93615 = box(Value(0.0));
for (bool t223521 = false;; t223521 = true) { if (t223521) { q2_93615 = box(q2_93615->v); (q2_93615->v = Value((num(q2_93615->v) + 1.0)));
 } if (!less(q2_93615->v, Value(2.0), 0)) break;
{

(void)({ const Value t223522 = l_93613; ({ const Value t223523[] = {({ const Value t223524 = global(NM(122), SITE(139955)); ({ const Value t223525[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15646, "", 2, {Value(reinterpret_cast<uint64_t>(q2_93615), 0)}, 2))}; invoke(t223524, NM(123), SITE(139956), t223525, uint32_t(2)); }); })}; invoke(t223522, NM(2), SITE(139957), t223523, uint32_t(1)); }); });
{ double e_93620 = 0.0;
for (; (e_93620 < 17.0); (e_93620 = (e_93620 + 1.0))) {
{
double u_93621 = ((e_93620 + 0.5) / 17.0); double x_93622 = ((-66.0) + (132.0 * u_93621)); double y_93623 = f15645(u_93621, q2_93615); double Ln_93624 = 3.2; double a2_93625 = ({ double t223529 = ((-(1.0 - num(w_93612))) * 1.1); (t223529 + (0.16 * std::sin(num(({ double t223528 = ({ double t223527 = (num(get(K2_93604, NM(502), SITE(139958))) * 2.0); (t223527 + (e_93620 * 1.7)); }); add(Value(t223528), q2_93615->v); }))))); });
double ex_93626 = (x_93622 + (std::cos(a2_93625) * Ln_93624)); double ey_93627 = ((y_93623 - 0.3) + (std::sin(a2_93625) * Ln_93624));
(void)({ const Value t223530 = P15_93607; ({ const Value t223531[] = {listed({listed({Value(x_93622), Value(y_93623)}), listed({({ const Value t223532[] = {Value(x_93622), Value(ex_93626), Value(0.6)}; call(G.mix3_265, undefined, t223532, uint32_t(3)); }), add(({ const Value t223533[] = {Value(y_93623), Value(ey_93627), Value(0.6)}; call(G.mix3_265, undefined, t223533, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_93626), Value((ey_93627 + 0.4))}), listed({({ const Value t223534[] = {Value(x_93622), Value(ex_93626), Value(0.94)}; call(G.mix3_265, undefined, t223534, uint32_t(3)); }), Value(ey_93627)}), listed({Value(ex_93626), Value((ey_93627 - 0.4))}), listed({({ const Value t223535[] = {Value(x_93622), Value(ex_93626), Value(0.6)}; call(G.mix3_265, undefined, t223535, uint32_t(3)); }), Value((num(({ const Value t223536[] = {Value(y_93623), Value(ey_93627), Value(0.6)}; call(G.mix3_265, undefined, t223536, uint32_t(3)); })) - 0.45))}), listed({Value(x_93622), Value((y_93623 - 0.7))})}), ({ const Value t223537[] = {({ Value t223539 = G.BAND_3891; element(t223539, Jmod(({ double t223538 = (e_93620 * 3.0); (t223538 + (num(q2_93615->v) * 2.0)); }), 8.0)); })}; call(f3_93608, undefined, t223537, uint32_t(1)); }), Value(less(get(P15_93607, NM(302), SITE(139959)), Value(4.0), 1))}; invoke(t223530, NM(562), SITE(139960), t223531, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t223540 = P15_93607; ({ const Value t223541[] = {l_93613, get(T6_93606, NM(49), SITE(139961)), Value(0.8)}; invoke(t223540, NM(210), SITE(139962), t223541, uint32_t(3)); }); });
}
}
if ((less(({ const Value t223542 = G.WHEN_3897; ({ const Value t223543[] = {d_93610}; invoke(t223542, NM(3349), SITE(139963), t223543, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_93604, NM(207), SITE(139964)), NM(576), SITE(139965)), Value(0.4), 1))) {
(void)({ const Value t223544[] = {K2_93604, get(i_93605, NM(103), SITE(139966)), get(i_93605, NM(493), SITE(139967)), Value(6.0), s2_93609, Value(70.0), made(SHAPE(2214), {Value(1.0)})}; call(G.crowd3_4014, undefined, t223544, uint32_t(7)); });
}
return undefined;
}
// zengarden 125542
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93996 = c[0]; Value i_93997 = c[1]; Value T6_93998 = c[2]; 
Value P15_93999 = ({ const Value t224732[] = {K2_93996, T6_93998}; call(G.at10_4012, undefined, t224732, uint32_t(2)); }); Value f3_94000 = ({ const Value t224733[] = {K2_93996}; call(G.near6_3171, undefined, t224733, uint32_t(1)); }); Value s2_94001 = get(i_93997, NM(492), SITE(140585));
(void)({ const Value t224734 = P15_93999; ({ const Value t224735[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224736[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94000, undefined, t224736, uint32_t(1)); })}; invoke(t224734, NM(476), SITE(140586), t224735, uint32_t(5)); }); });
(void)({ const Value t224737 = P15_93999; ({ const Value t224738[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224739[] = {element(G.TILE5_4000, 0.0)}; call(f3_94000, undefined, t224739, uint32_t(1)); })}; invoke(t224737, NM(562), SITE(140587), t224738, uint32_t(2)); }); });
(void)({ const Value t224740[] = {K2_93996, P15_93999, listed({listed({Value((-13.0)), Value(7.0), TX(2477)}), listed({Value((-4.0)), Value(8.0), TX(2439)}), listed({Value(9.0), Value(7.0), TX(1820)}), listed({Value(14.0), Value(9.0), TX(2439)})}), s2_94001}; call(G.trees_4017, undefined, t224740, uint32_t(4)); });
(void)({ const Value t224741 = P15_93999; ({ const Value t224742[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224743[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94000, undefined, t224743, uint32_t(1)); })}; invoke(t224741, NM(476), SITE(140588), t224742, uint32_t(5)); }); });
(void)({ const Value t224744 = P15_93999; ({ const Value t224745[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224746[] = {element(G.TILE5_4000, 0.0)}; call(f3_94000, undefined, t224746, uint32_t(1)); })}; invoke(t224744, NM(562), SITE(140589), t224745, uint32_t(2)); }); });
(void)({ const Value t224747 = P15_93999; ({ const Value t224748[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t224749[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94000, undefined, t224749, uint32_t(1)); })}; invoke(t224747, NM(562), SITE(140590), t224748, uint32_t(2)); }); });
Value l_94002 = Value(array());
{ double e_94003 = 1.0;
for (; (e_94003 < 8.0); (e_94003 = (e_94003 + 1.0))) {
(void)({ const Value t224751 = l_94002; ({ const Value t224752[] = {listed({listed({Value(((-15.0) - (e_94003 * 0.31))), Value((0.3 - (e_94003 * 0.19)))}), listed({Value((15.0 + (e_94003 * 0.31))), Value((0.3 - (e_94003 * 0.19)))})})}; invoke(t224751, NM(2), SITE(140591), t224752, uint32_t(1)); }); });
} }
(void)({ const Value t224753 = P15_93999; ({ const Value t224754[] = {l_94002, ({ const Value t224755[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94000, undefined, t224755, uint32_t(1)); }), Value(0.8)}; invoke(t224753, NM(210), SITE(140592), t224754, uint32_t(3)); }); });
for (Walk t224756(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t224756.next();) { const Value t224757 = listOf(t224756.now()); Value a2_94004 = element(t224757, 0.0); Value b_94005 = element(t224757, 1.0); Value r4_94006 = element(t224757, 2.0);
{
(void)({ const Value t224758 = P15_93999; ({ const Value t224759[] = {({ const Value t224760[] = {s2_94001, a2_94004, Value((num(b_94005) - 0.2)), Value((num(r4_94006) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3187, undefined, t224760, uint32_t(7)); }), ({ const Value t224761[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94000, undefined, t224761, uint32_t(1)); }), Value(false)}; invoke(t224758, NM(562), SITE(140593), t224759, uint32_t(3)); }); });
(void)({ const Value t224762 = P15_93999; ({ const Value t224763[] = {({ const Value t224764[] = {add(s2_94001, a2_94004), a2_94004, add(b_94005, Value((num(r4_94006) * 0.4))), r4_94006, Value((num(r4_94006) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3187, undefined, t224764, uint32_t(7)); }), ({ const Value t224765[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94000, undefined, t224765, uint32_t(1)); })}; invoke(t224762, NM(562), SITE(140594), t224763, uint32_t(2)); }); });
}
}
return undefined;
}
// foxes 125757
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94159 = c[0]; Value P15_94160 = c[1]; Value x_94161 = c[2]; Value d_94162 = c[3]; 
for (Walk t225166(listed({Value((-1.0)), Value(1.0)})); t225166.next();) { Value e_94163 = t225166.now();
{
Value a2_94164 = add(x_94161, Value((num(e_94163) * 1.5))); Value f3_94165 = ({ const Value t225168 = ({ const Value t225167[] = {K2_94159}; call(G.near6_3171, undefined, t225167, uint32_t(1)); }); ({ const Value t225169[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t225168, undefined, t225169, uint32_t(1)); }); });
(void)({ const Value t225170 = P15_94160; ({ const Value t225171[] = {Value((num(a2_94164) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t225173 = ({ const Value t225172[] = {K2_94159}; call(G.near6_3171, undefined, t225172, uint32_t(1)); }); ({ const Value t225174[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t225173, undefined, t225174, uint32_t(1)); }); })}; invoke(t225170, NM(476), SITE(140785), t225171, uint32_t(5)); }); });
(void)({ const Value t225175 = P15_94160; ({ const Value t225176[] = {listed({listed({Value((num(a2_94164) - ((0.3 * num(e_94163)) * num(d_94162)))), Value(0.9)}), listed({Value((num(a2_94164) - ((0.5 * num(e_94163)) * num(d_94162)))), Value(1.5)}), listed({Value((num(a2_94164) - ((0.3 * num(e_94163)) * num(d_94162)))), Value(1.9)}), listed({Value((num(a2_94164) - ((0.16 * num(e_94163)) * num(d_94162)))), Value(1.5)}), listed({a2_94164, Value(1.7)}), listed({add(a2_94164, Value(((0.06 * num(e_94163)) * num(d_94162)))), Value(2.05)}), listed({add(a2_94164, Value(((0.14 * num(e_94163)) * num(d_94162)))), Value(1.94)}), listed({add(a2_94164, Value(((0.24 * num(e_94163)) * num(d_94162)))), Value(2.04)}), listed({add(a2_94164, Value(((0.4 * num(e_94163)) * num(d_94162)))), Value(1.76)}), listed({add(a2_94164, Value(((0.2 * num(e_94163)) * num(d_94162)))), Value(1.6)}), listed({add(a2_94164, Value(((0.24 * num(e_94163)) * num(d_94162)))), Value(0.9)})}), f3_94165}; invoke(t225175, NM(562), SITE(140786), t225176, uint32_t(2)); }); });
(void)({ const Value t225177 = P15_94160; ({ const Value t225178[] = {Value((num(a2_94164) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t225180 = ({ const Value t225179[] = {K2_94159}; call(G.near6_3171, undefined, t225179, uint32_t(1)); }); ({ const Value t225181[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t225180, undefined, t225181, uint32_t(1)); }); }), Value(false)}; invoke(t225177, NM(476), SITE(140787), t225178, uint32_t(6)); }); });
}
}
return undefined;
}
// rgbOf 125998
Value f15725(Value q2_94226) { 
return ({ const Value t225273 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t225274[] = {Value(function(w15726, "", 1, {q2_94226}, 2))}; invoke(t225273, NM(16), SITE(140858), t225274, uint32_t(1)); }); });
}
// at11 126005
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94229 = c[0]; Value T6_94230 = c[1]; 
(void)({ const double t225279 = 0.9; set(get(K2_94229, NM(186), SITE(140862)), NM(290), Value(t225279), SITE(140863)); t225279; });
return ({ const Value t225280[] = {K2_94229, get(T6_94230, NM(7), SITE(140864)), get(T6_94230, NM(8), SITE(140865)), get(T6_94230, NM(302), SITE(140866)), get(T6_94230, NM(190), SITE(140867))}; call(G.pen6_3895, undefined, t225280, uint32_t(5)); });
}
// free 128756
Value w15995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95553 = c.fn->held_()[0];   
return ({ const Value t228704 = get(self, NM(522), SITE(142863)); ({ const Value t228705[] = {t_95553}; invoke(t228704, NM(1135), SITE(142864), t228705, uint32_t(1)); }); });
}
// far_ 129554
Value w16046(const Call& c) { (void)c;     Value a2_95797 = c[0]; Value b_95798 = c[1]; 
return Value(({ double t228987 = ({ Value t228985 = element(get(a2_95797, NM(124), SITE(143137)), 0.0); (num(t228985) - num(element(get(b_95798, NM(124), SITE(143138)), 0.0))); }); Jhypot(t228987, ({ Value t228986 = element(get(a2_95797, NM(124), SITE(143139)), 2.0); (num(t228986) - num(element(get(b_95798, NM(124), SITE(143140)), 2.0))); })); }));
}
// dim7 131324
Value w16147(const Call& c) { (void)c;     Value c2_96379 = c[0]; Value k_96380 = c[1]; 
return ({ const Value t229788 = c2_96379; ({ const Value t229789[] = {Value(function(w16148, "", 1, {k_96380}, 2))}; invoke(t229788, NM(16), SITE(143530), t229789, uint32_t(1)); }); });
}
// crowd 132689
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96860 = c[0]; Value X1_96861 = c[1]; Value d_96862 = c[2]; Value t230389 = c[3]; if (t230389.undef()) t230389 = Value(0.8); Value each4_96863 = t230389; Value t230390 = c[4]; if (t230390.undef()) t230390 = Value(0.38); Value y_96864 = t230390; 
if (truthy(({ const Value t230391 = get(self, NM(137), SITE(143938)); !truthy(t230391) ? t230391 : Value(less(y_96864, Value(0.4), 0)); }))) {
{
if (less(({ const Value t230392 = get(self, NM(280), SITE(143939)); !t230392.none() ? t230392 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t230393 = G.FENCE_4390; ({ const Value t230394[] = {self, X0_96860, X1_96861, Value((num(d_96862) - 0.18))}; invoke(t230393, NM(1055), SITE(143940), t230394, uint32_t(4)); }); });
}
}
{ Value X_96865 = add(X0_96860, Value(0.3));
for (; less(X_96865, X1_96861, 0); (void)(X_96865 = ({ Value t230396 = X_96865; add(t230396, Value((num(each4_96863) * (0.7 + (0.6 * num(({ const Value t230395 = self; invoke(t230395, NM(61), SITE(143941), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t230400 = ({ const Value t230398 = self; invoke(t230398, NM(61), SITE(143942), nullptr, uint32_t(0)); }); less(t230400, ({ const Value t230399 = get(self, NM(280), SITE(143943)); !t230399.none() ? t230399 : Value(1.0); }), 0); })) {
(void)({ const Value t230401 = self; ({ const Value t230402[] = {X_96865, add(d_96862, Value((0.35 * num(({ const Value t230403 = self; invoke(t230403, NM(61), SITE(143944), nullptr, uint32_t(0)); }))))), y_96864}; invoke(t230401, NM(1778), SITE(143945), t230402, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 136148
Value w16534(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98520 = c.fn->held_()[0]; const Value F6_98525 = c.fn->held_()[1]; const Value s2_98549 = c.fn->held_()[2]; const Value side8_98546 = c.fn->held_()[3];  Value v_98550 = c[0]; 
return ({ const Value t234370 = self; ({ const Value t234371[] = {h4_98520, ({ const Value t234372[] = {s2_98549}; call(F6_98525, undefined, t234372, uint32_t(1)); }), Value((num(side8_98546) * num(({ const Value t234373 = v_98550; truthy(t234373) ? t234373 : Value(0.01); }))))}; invoke(t234370, NM(565), SITE(146097), t234371, uint32_t(3)); }); });
}
// Q6 136295
Value f16565(Value x02_98757, Value x12_98758, double y02_98759, double y12_98760, Value col_98761, Value L5_98679, Value pt_98681, Value p_98754, Value s2_98755) { Globals& G = *now_; 
return ({ const Value t234580 = L5_98679; ({ const Value t234581[] = {({ const Value t234582[] = {p_98754, x02_98757, Value(y02_98759)}; call(pt_98681, undefined, t234582, uint32_t(3)); }), ({ const Value t234583[] = {p_98754, x12_98758, Value(y02_98759)}; call(pt_98681, undefined, t234583, uint32_t(3)); }), ({ const Value t234584[] = {p_98754, x12_98758, Value(y12_98760)}; call(pt_98681, undefined, t234584, uint32_t(3)); }), ({ const Value t234585[] = {p_98754, x02_98757, Value(y12_98760)}; call(pt_98681, undefined, t234585, uint32_t(3)); }), ({ const Value t234586[] = {col_98761, s2_98755}; call(G.dim12_4476, undefined, t234586, uint32_t(2)); }), Value(18.0)}; invoke(t234580, NM(1749), SITE(146181), t234581, uint32_t(6)); }); });
}
// function 136482
Value w16609(const Call& c) { (void)c;   const Value h4_98998 = c.fn->held_()[0];  Value s2_99016 = c[0]; 
return Value((less(s2_99016, add(get(h4_98998, NM(60), SITE(146404)), Value(12.0)), 1) && less(s2_99016, Value((num(get(h4_98998, NM(129), SITE(146405))) - 12.0)), 0)));
}
// mid22 137606
Value w16764(const Call& c) { (void)c;     Value l_99735 = c[0]; 
return ({ Value t235922 = ({ const Value t235920 = ({ const Value t235919 = l_99735; invoke(t235919, NM(74), SITE(147297), nullptr, uint32_t(0)); }); ({ const Value t235921[] = {Value(function(w16765, "", 2, {}, 2))}; invoke(t235920, NM(78), SITE(147298), t235921, uint32_t(1)); }); }); element(t235922, double(i32(num(lengthOf(l_99735, SITE(147299)))) >> (u32(1.0) & 31))); });
}
// function 140840
Value w16901(const Call& c) { (void)c;     Value q2_100129 = c[0]; 
return q2_100129;
}
// under 140907
Value w16909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100150 = c[0]; Value z_100151 = c[1]; Value side8_100152 = c[2]; Value h4_100153 = c[3]; 
Value b_100154 = ({ const bool t236975 = less(z_100151, Value(60.0), 0); !t236975 ? Value(t236975) : ({ const Value t236974[] = {get(self, NM(4), SITE(148075)), X_100150}; call(G.at12_4188, undefined, t236974, uint32_t(2)); }); }); Value v_100155 = (((less(z_100151, Value(53.0), 0) && !truthy(get(self, NM(606), SITE(148078)))) && !truthy(get(get(get(self, NM(4), SITE(148079)), NM(104), SITE(148080)), NM(64), SITE(148081)))) ? ({ const Value t236976 = get(self, NM(104), SITE(148076)); ({ const Value t236977[] = {X_100150, z_100151, side8_100152}; invoke(t236976, NM(599), SITE(148077), t236977, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100154) && !less(v_100155, Value(0.02), 1))) {
return h4_100153;
}
Value H7_100156 = ({ const Value t236978 = get(self, NM(4), SITE(148082)); ({ const Value t236979[] = {X_100150}; invoke(t236978, NM(42), SITE(148083), t236979, uint32_t(1)); }); });
if (less(z_100151, Value(53.0), 0)) {
(void)(h4_100153 = Value(({ Value t236991 = ({ const Value t236980[] = {Value((num(H7_100156) - 0.06)), ({ Value t236987 = (less(side8_100152, Value(0.0), 0) ? ({ const Value t236981 = self; ({ const Value t236982[] = {X_100150, Value(53.0)}; invoke(t236981, NM(3462), SITE(148084), t236982, uint32_t(2)); }); }) : ({ const Value t236983 = self; ({ const Value t236984[] = {X_100150, Value(53.0)}; invoke(t236983, NM(3463), SITE(148085), t236984, uint32_t(2)); }); })); add(t236987, ({ const Value t236985 = get(self, NM(104), SITE(148086)); ({ const Value t236986[] = {X_100150, Value(53.0), side8_100152}; invoke(t236985, NM(599), SITE(148087), t236986, uint32_t(3)); }); })); }), ({ const Value t236988[] = {Value(((num(z_100151) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t236988, uint32_t(1)); })}; call(G.mix3_265, undefined, t236980, uint32_t(3)); }); (num(t236991) - num((truthy(b_100154) ? ({ const Value t236989 = get(self, NM(104), SITE(148088)); ({ const Value t236990[] = {X_100150, z_100151, side8_100152}; invoke(t236989, NM(599), SITE(148089), t236990, uint32_t(3)); }); }) : v_100155))); })));
}
if (!truthy(b_100154)) {
return h4_100153;
}
return Value(({ Value t236997 = h4_100153; Jmin(num(t236997), ({ double t236996 = (num(H7_100156) - ({ Value t236992 = get(self, NM(4), SITE(148090)); f4069(t236992, get(self, NM(104), SITE(148091)), X_100150, z_100151, side8_100152); })); (t236996 + (1.25 * Jmax(0.0, ((num(z_100151) - num((less(side8_100152, Value(0.0), 0) ? ({ const Value t236993[] = {({ const Value t236994 = get(self, NM(4), SITE(148092)); ({ const Value t236995[] = {X_100150}; invoke(t236994, NM(497), SITE(148093), t236995, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t236993, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// at19 141490
Value f16994(Value p_100717, Value o_100718, Value h4_100719, Value oy_100667) { Globals& G = *now_; 
Value v_100720 = ({ const Value t238392[] = {p_100717, o_100718}; call(G.lay3_4147, undefined, t238392, uint32_t(2)); });
return listed({({ Value t238393 = get(p_100717, NM(7), SITE(149219)); add(t238393, element(v_100720, 0.0)); }), Value((num(h4_100719) - num(oy_100667))), ({ Value t238394 = get(p_100717, NM(493), SITE(149220)); add(t238394, element(v_100720, 1.0)); })});
}
Value w16994(const Call& c) { (void)c; const Value oy_100667 = c.fn->held_()[0]; return Value(f16994(c[0], c[1], c[2], oy_100667)); }
// function 141589
Value w17004(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_100793 = c.fn->held_()[0];  Value q2_100795 = c[0]; 
return Value(({ double t238534 = std::fabs((num(X2_100793) - num(get(q2_100795, NM(103), SITE(149364))))); less(Value(t238534), add(get(G.STOP_1480, NM(123), SITE(149365)), Value(40.0)), 0); }));
}
// function 141755
Value w17035(const Call& c) { (void)c;   const Value X2_100925 = c.fn->held_()[0]; const Value r4_100926 = c.fn->held_()[1];  Value q2_100927 = c[0]; 
return Value((less(X2_100925, Value((num(get(q2_100927, NM(103), SITE(149423))) - num(r4_100926))), 1) && less(X2_100925, add(get(q2_100927, NM(101), SITE(149424)), r4_100926), 0)));
}
// function 141776
Value w17041(const Call& c) { (void)c;   const Value X2_100936 = c.fn->held_()[0]; const Value r4_100937 = c.fn->held_()[1];  Value q2_100938 = c[0]; 
return Value((less(X2_100936, Value(((num(get(q2_100938, NM(103), SITE(149436))) - num(r4_100937)) - 20.0)), 1) && less(X2_100936, add(add(get(q2_100938, NM(101), SITE(149437)), r4_100937), Value(20.0)), 0)));
}
// lb 143629
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102436 = c[0]; Value t241886 = c[1]; if (t241886.undef()) t241886 = Value(0.5); Value w_102437 = t241886; Value t241887 = c[2]; if (t241887.undef()) t241887 = TX(123); Value col_102438 = t241887; Value t241888 = c[3]; if (t241888.undef()) t241888 = Value(0.8); Value a2_102439 = t241888; 
(void)({ const Value t241889 = self; ({ const Value t241890[] = {element(({ const Value t241891[] = {d_102436}; call(G.path3_4737, undefined, t241891, uint32_t(1)); }), 1.0), w_102437, col_102438, a2_102439}; invoke(t241889, NM(49), SITE(152794), t241890, uint32_t(4)); }); });
return undefined;
}
// function 143681
Value w17304(const Call& c) { (void)c;     Value __102495 = c[0]; Value i_102496 = c[1]; 
return Value(!truthy(double(i32(num(i_102496)) & i32(1.0))));
}
// people 143717
Value w17308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102512 = get(self, NM(171), SITE(152912));
if (truthy(({ const Value t242045 = get(o_102512, NM(1963), SITE(152913)); !truthy(t242045) ? t242045 : Value(!truthy(get(o_102512, NM(1930), SITE(152914)))); }))) {
{
(void)({ const bool t242046 = true; set(o_102512, NM(1930), Value(t242046), SITE(152915)); t242046; });
if (truthy(get(o_102512, NM(761), SITE(152916)))) {
{
(void)({ const Value t242047 = get(self, NM(186), SITE(152917)); invoke(t242047, NM(40), SITE(152918), nullptr, uint32_t(0)); });
(void)({ const Value t242048 = null; set(o_102512, NM(761), t242048, SITE(152919)); t242048; });
}
} else {
{
(void)({ const Value t242049 = get(self, NM(186), SITE(152920)); invoke(t242049, NM(119), SITE(152921), nullptr, uint32_t(0)); });
(void)({ const Value t242050 = get(self, NM(186), SITE(152922)); ({ const Value t242051[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242050, NM(120), SITE(152923), t242051, uint32_t(4)); }); });
(void)({ const Value t242052 = get(self, NM(186), SITE(152924)); invoke(t242052, NM(121), SITE(152925), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102512, NM(172), SITE(152926))));
}
// function 145474
Value w17415(const Call& c) { (void)c;     Value o_102910 = c[0]; 
return made(SHAPE(2376), {get(get(o_102910, NM(495), SITE(153462)), NM(103), SITE(153463)), get(o_102910, NM(124), SITE(153464))});
}
// function 145958
Value w17470(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_103037 = c.fn->held_()[0]; const Value p_103066 = c.fn->held_()[1]; const Value b_103065 = c.fn->held_()[2]; const Value id_103071 = c.fn->held_()[3]; const Value g_103063 = c.fn->held_()[4];   
return ({ const Value t243331 = K2_103037; ({ const Value t243332[] = {get(p_103066, NM(152), SITE(154025)), get(b_103065, NM(477), SITE(154026)), get(b_103065, NM(493), SITE(154027)), ({ Obj* t243333 = object(2); copyInto(t243333, get(p_103066, NM(171), SITE(154028))); t243333->put(NM(370), ({ const Value t243340 = ({ Value t243335; t243335 = ({ const Value t243338 = ({ const Value t243336 = get(self, NM(806), SITE(154029)); ({ const Value t243337[] = {id_103071}; invoke(t243336, NM(75), SITE(154030), t243337, uint32_t(1)); }); }); if (t243338.none()) goto L243334; get(t243338, NM(428), SITE(154031)); }); L243334: t243335; }); truthy(t243340) ? t243340 : Value(({ double t243339 = (less(get(g_103063, NM(123), SITE(154032)), Value(0.0), 1) ? 1.0 : (-1.0)); (t243339 * ((Jmod(num(get(b_103065, NM(632), SITE(154033))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t243333}; })}; invoke(t243331, NM(1152), SITE(154034), t243332, uint32_t(4)); }); });
}
// paint 146785
Value w17551(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_103640 = c.fn->held_()[0]; const Value K2_103633 = c.fn->held_()[1]; const Value a2_103653 = c.fn->held_()[2]; const Value dir_103684 = c.fn->held_()[3]; const Value air_103680 = c.fn->held_()[4]; const Value walk6_103676 = c.fn->held_()[5]; const Value pose4_103677 = c.fn->held_()[6]; const Value q2_103652 = c.fn->held_()[7]; const Value lay5_103664 = c.fn->held_()[8];   
return ({ const Value t244671 = life_103640; ({ const Value t244672[] = {K2_103633, ({ const Value t244673 = global(NM(50), SITE(155111)); ({ const Value t244674[] = {({ const Value t244675 = global(NM(50), SITE(155112)); ({ const Value t244676[] = {({ const Value t244677 = global(NM(50), SITE(155113)); ({ const Value t244678[] = {a2_103653}; invoke(t244677, NM(543), SITE(155114), t244678, uint32_t(1)); }); })}; invoke(t244675, NM(1608), SITE(155115), t244676, uint32_t(1)); }); }), a2_103653, made(SHAPE(2395), {dir_103684, (truthy(air_103680) ? ({ 0.0; undefined; }) : walk6_103676), pose4_103677, ({ const Value t244679 = self; ({ const Value t244680[] = {get(q2_103652, NM(7), SITE(155116)), lay5_103664}; invoke(t244679, NM(563), SITE(155117), t244680, uint32_t(2)); }); })}), (truthy(air_103680) ? made(SHAPE(2396), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t244673, NM(55), SITE(155118), t244674, uint32_t(4)); }); })}; invoke(t244671, NM(660), SITE(155119), t244672, uint32_t(2)); }); });
}
// feet2 147350
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103812 = c[0]; Value R6_103813 = c[1]; 
Value F6_103814 = ({ Value t245041; t245041 = ({ const Value t245043 = ({ const Value t245042 = get(get(A3_103812, NM(1186), SITE(155412)), NM(1062), SITE(155413)); if (t245042.none()) goto L245040; get(t245042, NM(124), SITE(155414)); }); if (t245043.none()) goto L245040; get(t245043, NM(1853), SITE(155415)); }); L245040: t245041; }); double k_103815 = (0.46 * std::sqrt(num(({ const Value t245044 = get(R6_103813, NM(62), SITE(155416)); truthy(t245044) ? t245044 : Value(1.0); }))));
(void)({ Value t245048 = G.FEET2_4865; ({ const double t245047 = ({ Value t245046 = G.FEET2_4865; ({ const double t245045 = (truthy(get(R6_103813, NM(844), SITE(155417))) ? 0.0 : 0.75); put(t245046, Value(2.0), Value(t245045)); t245045; }); }); put(t245048, Value(0.0), Value(t245047)); t245047; }); });
(void)({ Value t245052 = G.FEET2_4865; ({ const double t245051 = ({ Value t245050 = G.FEET2_4865; ({ const double t245049 = (truthy(get(R6_103813, NM(844), SITE(155418))) ? 0.06 : 0.1); put(t245050, Value(3.0), Value(t245049)); t245049; }); }); put(t245052, Value(1.0), Value(t245051)); t245051; }); });
if (truthy(({ const Value t245054 = ({ const Value t245053 = get(R6_103813, NM(844), SITE(155419)); truthy(t245053) ? t245053 : Value(!truthy(F6_103814)); }); truthy(t245054) ? t245054 : Value(!truthy(lengthOf(F6_103814, SITE(155420)))); }))) {
return G.FEET2_4865;
}
Value a2_103816 = element(F6_103814, 0.0); Value b_103817 = element(F6_103814, 0.0);
for (Walk t245055(F6_103814); t245055.next();) { Value q2_103818 = t245055.now();
{
if (({ Value t245056 = element(q2_103818, 0.0); less(t245056, element(a2_103816, 0.0), 0); })) {
(void)(a2_103816 = q2_103818);
}
if (({ Value t245057 = element(q2_103818, 0.0); less(t245057, element(b_103817, 0.0), 1); })) {
(void)(b_103817 = q2_103818);
}
}
}
(void)({ Value t245059 = G.FEET2_4865; ({ const Value t245058 = element(a2_103816, 1.0); put(t245059, Value(0.0), t245058); t245058; }); });
(void)({ Value t245061 = G.FEET2_4865; ({ const double t245060 = (num(element(a2_103816, 2.0)) * k_103815); put(t245061, Value(1.0), Value(t245060)); t245060; }); });
(void)({ Value t245063 = G.FEET2_4865; ({ const Value t245062 = element(b_103817, 1.0); put(t245063, Value(2.0), t245062); t245062; }); });
(void)({ Value t245065 = G.FEET2_4865; ({ const double t245064 = (num(element(b_103817, 2.0)) * k_103815); put(t245065, Value(3.0), Value(t245064)); t245064; }); });
return G.FEET2_4865;
}
// place 149729
Value w17782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105065 = get(self, NM(550), SITE(158449)); Value w_105066 = get(get(self, NM(103), SITE(158450)), NM(4), SITE(158451)); Value S44_105067 = get(self, NM(846), SITE(158452)); bool round14_105068 = ({ const bool t248484 = ((!truthy(get(self, NM(212), SITE(158453))) && !truthy(get(D11_105065, NM(1911), SITE(158454)))) && !truthy(get(D11_105065, NM(2169), SITE(158455)))); set(self, NM(15), Value(t248484), SITE(158456)); t248484; }); double k_105069 = (round14_105068 ? ({ double t248485 = (num(w_105066) / 2.0); (t248485 / (num(get(S44_105067, NM(61), SITE(158457))) * 1.17)); }) : (num(w_105066) / (200.0 * Jmax(1.0, num(get(D11_105065, NM(2727), SITE(158458)))))));
double X_105070 = ({ double t248486 = (num(w_105066) / 2.0); (t248486 - (round14_105068 ? (num(get(S44_105067, NM(7), SITE(158459))) * k_105069) : 0.0)); }); double Y_105071 = ({ double t248487 = (num(w_105066) / 2.0); (t248487 - (round14_105068 ? (num(get(S44_105067, NM(8), SITE(158460))) * k_105069) : 0.0)); });
return made(SHAPE(1381), {Value(X_105070), Value(Y_105071), Value(k_105069), listed({made(SHAPE(1379), {Value(X_105070), Value(Y_105071), Value(k_105069)})}), Value((200.0 * k_105069)), Value((num(w_105066) / 2.0)), Value(0.0), w_105066, w_105066});
}
// chance 150139
Value w17825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249127 = Jmod((num(get(self, NM(492), SITE(159164))) * 16807.0), 2147483647.0); set(self, NM(492), Value(t249127), SITE(159165)); t249127; });
return Value((num(get(self, NM(492), SITE(159166))) / 2147483647.0));
}
// paper 150941
Value w17872(const Call& c) { (void)c;     Value c2_105667 = c[0]; Value w_105668 = c[1]; Value h4_105669 = c[2]; 
(void)(c2_105667 = ({ const Value t249904 = c2_105667; truthy(t249904) ? t249904 : ({ const Value t249902 = global(NM(5), SITE(159747)); ({ const Value t249903[] = {TX(19)}; invoke(t249902, NM(41), SITE(159748), t249903, uint32_t(1)); }); }); }));
if ((less(get(c2_105667, NM(29), SITE(159749)), w_105668, 0) || less(get(c2_105667, NM(42), SITE(159750)), h4_105669, 0))) {
{
(void)({ Value t249906 = c2_105667; ({ const double t249905 = Jmax(num(get(c2_105667, NM(29), SITE(159751))), num(w_105668)); set(t249906, NM(29), Value(t249905), SITE(159752)); t249905; }); });
(void)({ Value t249908 = c2_105667; ({ const double t249907 = Jmax(num(get(c2_105667, NM(42), SITE(159753))), num(h4_105669)); set(t249908, NM(42), Value(t249907), SITE(159754)); t249907; }); });
}
}
return c2_105667;
}
// pat 151359
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value o_105872 = c[0]; Value u_105873 = c[1]; 
(void)({ const Value t250269[] = {o_105872, Value(G.STAND2_5032), Value(3.0), Value(14.0), TX(2299), TX(3019)}; call(G.pose3_5048, undefined, t250269, uint32_t(6)); });
(void)({ const double t250270 = 0.36; put(o_105872, Value(11.0), Value(t250270)); t250270; });
(void)({ const double t250272 = ((-0.12) + ({ double t250271 = (0.06 * std::fabs(std::sin(((num(u_105873) * G.TAU63_5008) * 1.3)))); (t250271 * (less(u_105873, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_105872, Value(12.0), Value(t250272)); t250272; });
return undefined;
}
// function 152330
Value w17981(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106185 = truthy(c.fn->held_()[0]);   
if (lid6_106185) {
(void)({ const double t251403 = 1.0; set(self, NM(3744), Value(t251403), SITE(160770)); t251403; });
}
(void)({ const double t251404 = Jmax(num(get(self, NM(1120), SITE(160771))), 1.0); set(self, NM(1120), Value(t251404), SITE(160772)); t251404; });
return undefined;
}
// ahead 154641
Value w18137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107412 = c[0]; Value box11_107413 = c[1]; Value st6_107414 = c[2]; Value q2_107415 = c[3]; 
if (truthy(({ const Value t254792 = get(q2_107415, NM(1456), SITE(163857)); !truthy(t254792) ? t254792 : ({ const Value t254791 = ({ Value t254786; t254786 = ({ const Value t254787 = get(q2_107415, NM(1563), SITE(163858)); if (t254787.none()) goto L254785; get(t254787, NM(1394), SITE(163859)); }); L254785: t254786; }); truthy(t254791) ? t254791 : Value(((equal(get(q2_107415, NM(1456), SITE(163860)), Value(1.0)) && equal(({ Value t254789; t254789 = ({ const Value t254790 = get(q2_107415, NM(1563), SITE(163861)); if (t254790.none()) goto L254788; get(t254790, NM(83), SITE(163862)); }); L254788: t254789; }), TX(2787))) && equal(get(get(get(q2_107415, NM(1563), SITE(163863)), NM(186), SITE(163864)), NM(83), SITE(163865)), TX(772)))); }); }))) {
(void)(q2_107415 = ({ Obj* t254793 = object(2); copyInto(t254793, q2_107415); t254793->put(NM(1456), Value(0.0)); Value{t254793}; }));
}
(void)({ const double t254794 = 0.0; set(self, NM(2024), Value(t254794), SITE(163866)); t254794; });
Value t_107416 = get(self, NM(174), SITE(163867)); Value now4_107417 = ({ const Value t254795 = G.TICK_248; invoke(t254795, NM(219), SITE(163868), nullptr, uint32_t(0)); }); Value dt_107418 = ({ const Value t254796[] = {Value(((num(now4_107417) - num(get(self, NM(1286), SITE(163869)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_5101, undefined, t254796, uint32_t(3)); });
(void)({ const Value t254797 = now4_107417; set(self, NM(1286), t254797, SITE(163870)); t254797; });
if (truthy(get(self, NM(2359), SITE(163871)))) {
return null;
}
if (truthy(({ const Value t254801 = get(self, NM(1502), SITE(163872)); !truthy(t254801) ? t254801 : ({ const bool t254800 = ({ Value t254798 = get(get(self, NM(1502), SITE(163873)), NM(4), SITE(163874)); !equal(t254798, get(t_107416, NM(500), SITE(163875))); }); t254800 ? Value(t254800) : ({ const Value t254799 = get(get(self, NM(1502), SITE(163876)), NM(522), SITE(163877)); invoke(t254799, NM(441), SITE(163878), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t254802 = get(get(self, NM(1502), SITE(163879)), NM(522), SITE(163880)); invoke(t254802, NM(441), SITE(163881), nullptr, uint32_t(0)); }))) {
(void)({ const Value t254803 = self; ({ const Value t254804[] = {now4_107417}; invoke(t254803, NM(441), SITE(163882), t254804, uint32_t(1)); }); });
}
(void)({ const Value t254805 = self; invoke(t254805, NM(101), SITE(163883), nullptr, uint32_t(0)); });
(void)({ const Value t254806 = now4_107417; set(self, NM(1683), t254806, SITE(163884)); t254806; });
}
}
if (truthy(({ const Value t254807 = get(self, NM(1683), SITE(163885)); !truthy(t254807) ? t254807 : Value(((num(now4_107417) - num(get(self, NM(1683), SITE(163886)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t254808 = false; set(self, NM(2245), Value(t254808), SITE(163887)); t254808; });
Value want_107419 = ({ const Value t254809 = self; invoke(t254809, NM(1522), SITE(163888), nullptr, uint32_t(0)); });
if (!truthy(want_107419)) {
{
(void)({ const double t254810 = 0.0; set(self, NM(152), Value(t254810), SITE(163889)); t254810; });
(void)({ const Value t254811 = self; invoke(t254811, NM(993), SITE(163890), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1502), SITE(163891)))) {
{
{ try {
(void)({ const Value t254814 = ({ const Value t254813[] = {get(t_107416, NM(500), SITE(163892))}; construct(G.Ahead_4952, t254813, uint32_t(1)); }); set(self, NM(1502), t254814, SITE(163893)); t254814; });
}
 catch (Thrown& t254812) { (void)t254812; Value e2_107438 = t254812.v;
(void)({ const Value t254815 = global(NM(2497), SITE(163894)); ({ const Value t254816[] = {TX(14081), get(e2_107438, NM(2816), SITE(163895))}; invoke(t254815, NM(32), SITE(163896), t254816, uint32_t(2)); }); });
(void)({ const Value t254817 = TX(14082); set(self, NM(2359), t254817, SITE(163897)); t254817; });
return null;
} }
}
}
(void)({ const Value t254818 = get(self, NM(746), SITE(163898)); ({ const Value t254819[] = {({ const Value t254820 = G.TICK_248; invoke(t254820, NM(81), SITE(163899), nullptr, uint32_t(0)); })}; invoke(t254818, NM(681), SITE(163900), t254819, uint32_t(1)); }); });
Value bare6_107420 = ({ const Value t254822 = ({ const Value t254821 = get(self, NM(280), SITE(163901)); !truthy(t254821) ? t254821 : Value(!equal(get(x_107412, NM(522), SITE(163902)), Value(true))); }); !truthy(t254822) ? t254822 : Value(!!truthy(get(get(x_107412, NM(1618), SITE(163903)), NM(3837), SITE(163904)))); });
Value i_107421 = ({ const Value t254824 = ({ const Value t254823[] = {get(st6_107414, NM(83), SITE(163905))}; call(G.bodyOf_127, undefined, t254823, uint32_t(1)); }); set(self, NM(1137), t254824, SITE(163906)); t254824; }); Value A3_107422 = element(G.ART2_708, i_107421); Value p_107423 = ({ const Value t254825[] = {get(st6_107414, NM(83), SITE(163907))}; call(G.worn_383, undefined, t254825, uint32_t(1)); }); Value id_107424 = ({ Value t254835 = ({ Value t254833 = ({ Value t254830 = ({ Value t254829 = add(({ Value t254827 = add(TX(1083), i_107421); add(t254827, (truthy(({ Value t254826 = G.OUT2_2492; element(t254826, get(st6_107414, NM(83), SITE(163909))); })) ? add(TX(2686), get(st6_107414, NM(83), SITE(163908))) : TX(2))); }), TX(115)); add(t254829, ({ const Value t254828 = get(p_107423, NM(126), SITE(163910)); truthy(t254828) ? t254828 : TX(2); })); }); add(t254830, get(p_107423, NM(186), SITE(163911))); }); add(t254833, ({ const Value t254832 = ({ const Value t254831 = get(p_107423, NM(13), SITE(163912)); truthy(t254831) ? t254831 : get(p_107423, NM(760), SITE(163913)); }); truthy(t254832) ? t254832 : TX(2); })); }); add(t254835, (truthy(({ const Value t254834 = get(A3_107422, NM(378), SITE(163914)); !truthy(t254834) ? t254834 : get(st6_107414, NM(482), SITE(163915)); })) ? TX(246) : TX(2))); }); Value len3_107425 = lengthOf(A3_107422, SITE(163916));
if (({ Value t254836 = get(self, NM(3838), SITE(163917)); !equal(t254836, get(p_107423, NM(186), SITE(163918))); })) {
{
(void)({ const Value t254837 = get(p_107423, NM(186), SITE(163919)); set(self, NM(3838), t254837, SITE(163920)); t254837; });
Value n3_107439 = ({ const Value t254838[] = {({ const Value t254839 = get(p_107423, NM(186), SITE(163922)); ({ const Value t254840[] = {Value(1.0)}; invoke(t254839, NM(74), SITE(163923), t254840, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(163921)), undefined, t254838, uint32_t(2)); });
(void)({ const double t254845 = ({ Value t254844 = ({ const Value t254841 = element(G.NOSE_5106, i_107421); truthy(t254841) ? t254841 : Value(0.0); }); Jmax(num(t254844), (({ double t254843 = ({ double t254842 = (double(i32(num(n3_107439)) >> (u32(16.0) & 31)) * 0.3); (t254842 + (double(i32(double(i32(num(n3_107439)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t254843 + (double(i32(num(n3_107439)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1223), Value(t254845), SITE(163924)); t254845; });
}
}
(void)({ const Value t254846 = id_107424; set(self, NM(221), t254846, SITE(163925)); t254846; });
(void)({ const Value t254847 = get(st6_107414, NM(103), SITE(163926)); set(self, NM(3828), t254847, SITE(163927)); t254847; });
double dpr2_107426 = ({ Value t254850 = get(get(self, NM(746), SITE(163928)), NM(3), SITE(163929)); Jmin(num(t254850), ({ Value t254849 = get(get(x_107412, NM(1618), SITE(163930)), NM(29), SITE(163931)); (num(t254849) / Jmax(1.0, num(({ const Value t254848 = get(get(x_107412, NM(1618), SITE(163932)), NM(3839), SITE(163933)); truthy(t254848) ? t254848 : get(box11_107413, NM(4), SITE(163934)); })))); })); });
(void)({ const Value t254851 = null; set(self, NM(527), t254851, SITE(163935)); t254851; });
(void)({ const Value t254854 = (less(get(self, NM(152), SITE(163939)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107415, NM(735), SITE(163936))))) : ({ const Value t254852[] = {({ Value t254853 = get(self, NM(654), SITE(163937)); add(t254853, Value((num((truthy(get(q2_107415, NM(735), SITE(163938))) ? dt_107418 : Value((-num(dt_107418))))) / 0.6))); })}; call(G.clamp21_5101, undefined, t254852, uint32_t(1)); })); set(self, NM(654), t254854, SITE(163940)); t254854; });
Value near15_107427 = (truthy(get(q2_107415, NM(1456), SITE(163942))) ? Value(0.0) : ({ const Value t254855 = get(q2_107415, NM(450), SITE(163941)); truthy(t254855) ? t254855 : Value(0.0); })); Value l0_107428 = (truthy(get(q2_107415, NM(1456), SITE(163944))) ? Value(0.0) : ({ const Value t254856 = get(q2_107415, NM(3840), SITE(163943)); truthy(t254856) ? t254856 : Value(0.0); })); Value e_107429 = ({ const Value t254857[] = {Value(((std::fabs(num(({ const Value t254858 = get(st6_107414, NM(296), SITE(163945)); truthy(t254858) ? t254858 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_5101, undefined, t254857, uint32_t(1)); });
(void)({ const Value t254859 = l0_107428; set(get(get(self, NM(1502), SITE(163946)), NM(602), SITE(163947)), NM(481), t254859, SITE(163948)); t254859; });
Value pane__107430 = (truthy(({ const Value t254866 = ({ const bool t254863 = equal(get(q2_107415, NM(1456), SITE(163950)), Value(2.0)); !t254863 ? Value(t254863) : ({ Value t254861; t254861 = ({ const Value t254862 = element(G.ENDS_940, i_107421); if (t254862.none()) goto L254860; get(t254862, NM(1573), SITE(163951)); }); L254860: t254861; }); }); !truthy(t254866) ? t254866 : Value(!truthy(({ const Value t254865 = ({ const Value t254864 = get(element(G.ENDS_940, i_107421), NM(212), SITE(163952)); truthy(t254864) ? t254864 : get(get(element(G.ENDS_940, i_107421), NM(1573), SITE(163953)), NM(137), SITE(163954)); }); truthy(t254865) ? t254865 : get(A3_107422, NM(137), SITE(163955)); }))); })) ? get(self, NM(228), SITE(163949)) : null);
if (truthy(pane__107430)) {
{
Value k_107440 = ({ const Value t254867[] = {box11_107413}; call(G.scaleOf_5103, undefined, t254867, uint32_t(1)); }); double v_107441 = std::fabs(num(({ const Value t254868 = get(st6_107414, NM(296), SITE(163956)); truthy(t254868) ? t254868 : Value(0.0); })));
(void)({ const Value t254869 = pane__107430; ({ const Value t254870[] = {made(SHAPE(2488), {i_107421, k_107440, get(box11_107413, NM(4), SITE(163957)), ({ const Value t254871 = get(get(self, NM(1573), SITE(163958)), NM(852), SITE(163959)); truthy(t254871) ? t254871 : Value((num(get(box11_107413, NM(140), SITE(163960))) / 2.0)); }), Value(({ double t254873 = (num(get(box11_107413, NM(4), SITE(163961))) / 2.0); (t254873 - (num(({ const Value t254872[] = {i_107421, box11_107413, k_107440}; call(G.aside5_4965, undefined, t254872, uint32_t(3)); })) * num(k_107440))); })), Value(dpr2_107426), dt_107418, Value(v_107441), get(t_107416, NM(2638), SITE(163962)), ({ const Value t254874 = self; ({ const Value t254875[] = {Value(v_107441)}; invoke(t254874, NM(1800), SITE(163963), t254875, uint32_t(1)); }); }), ({ const Value t254879 = ({ Value t254877; t254877 = ({ const Value t254878 = get(t_107416, NM(2638), SITE(163964)); if (t254878.none()) goto L254876; get(t254878, NM(2528), SITE(163965)); }); L254876: t254877; }); !t254879.none() ? t254879 : Value(1.0); })})}; invoke(t254869, NM(76), SITE(163966), t254870, uint32_t(1)); }); });
}
} else {
(void)({ const Value t254880 = get(self, NM(228), SITE(163967)); ({ const Value t254881[] = {made(SHAPE(2383), {Value((-1.0))})}; invoke(t254880, NM(76), SITE(163968), t254881, uint32_t(1)); }); });
}
Value r4_107431 = ({ const Value t254882 = get(self, NM(1502), SITE(163969)); ({ const Value t254883[] = {x_107412, box11_107413, ({ Obj* t254884 = object(19); copyInto(t254884, st6_107414); t254884->put(NM(2938), pane__107430); copyInto(t254884, (truthy(l0_107428) ? made(SHAPE(1371), {Value(({ double t254886 = (num(l0_107428) * (1.0 - ({ double t254885 = ((0.15 * num(e_107429)) * num(e_107429)); (t254885 * (3.0 - (2.0 * num(e_107429)))); }))); (t254886 * (1.0 + (0.28 * num(near15_107427)))); }))}) : Value(object()))); t254884->put(NM(2810), Value(dpr2_107426)); t254884->put(NM(294), bare6_107420); t254884->put(NM(1015), Value(1.0)); t254884->put(NM(450), near15_107427); t254884->put(NM(287), ((equal(get(q2_107415, NM(1456), SITE(163971)), Value(2.0)) && !truthy(({ Value t254890; t254890 = ({ const Value t254891 = element(G.ENDS_940, i_107421); if (t254891.none()) goto L254889; get(t254891, NM(1573), SITE(163972)); }); L254889: t254890; }))) ? TX(2591) : ({ const Value t254888 = ({ Value t254887 = G.EYE5_5102; element(t254887, get(q2_107415, NM(1456), SITE(163970))); }); truthy(t254888) ? t254888 : TX(756); }))); t254884->put(NM(801), ({ Value t254895 = ({ const Value t254892[] = {i_107421}; call(G.seat2_4970, undefined, t254892, uint32_t(1)); }); add(t254895, Value((equal(get(q2_107415, NM(1456), SITE(163973)), Value(2.0)) ? (num(({ const Value t254893[] = {i_107421, box11_107413, ({ const Value t254894[] = {box11_107413}; call(G.scaleOf_5103, undefined, t254894, uint32_t(1)); })}; call(G.aside5_4965, undefined, t254893, uint32_t(3)); })) / 100.0) : 0.0))); })); t254884->put(NM(227), ({ const Value t254896[] = {Value((num(get(A3_107422, NM(42), SITE(163974))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_5101, undefined, t254896, uint32_t(3)); })); t254884->put(NM(3629), ({ const Value t254897[] = {i_107421}; call(G.lensOf_4995, undefined, t254897, uint32_t(1)); })); t254884->put(NM(85), len3_107425); t254884->put(NM(1563), get(q2_107415, NM(1563), SITE(163975))); t254884->put(NM(2225), get(q2_107415, NM(2225), SITE(163976))); t254884->put(NM(3628), ({ const Value t254902 = (truthy(get(q2_107415, NM(62), SITE(163979))) ? ({ const Value t254898 = self; ({ const Value t254899[] = {i_107421, box11_107413, q2_107415}; invoke(t254898, NM(62), SITE(163977), t254899, uint32_t(3)); }); }) : ({ const Value t254900 = self; ({ const Value t254901[] = {i_107421, box11_107413, q2_107415}; invoke(t254900, NM(702), SITE(163978), t254901, uint32_t(3)); }); })); set(self, NM(579), t254902, SITE(163980)); t254902; })); t254884->put(NM(158), Value(({ double t254912 = ({ double t254905 = Jmax(0.0, ((num(len3_107425) / 2.0) - 2.2)); (t254905 + (truthy(({ const Value t254904 = ({ const Value t254903 = get(q2_107415, NM(62), SITE(163983)); !truthy(t254903) ? t254903 : Value(!truthy(get(q2_107415, NM(1456), SITE(163984)))); }); !truthy(t254904) ? t254904 : Value(less(get(box11_107413, NM(4), SITE(163985)), Value(700.0), 0)); })) ? (equal(i_107421, Value(15.0)) ? (truthy(get(q2_107415, NM(680), SITE(163981))) ? 2.6 : 1.3) : (truthy(get(q2_107415, NM(680), SITE(163982))) ? 0.95 : 0.0)) : 0.0)); }); (t254912 + ({ double t254911 = (truthy(get(q2_107415, NM(62), SITE(163986))) ? 15.0 : 10.5); (t254911 * num(({ const Value t254910 = ({ Value t254907; t254907 = ({ const Value t254909 = ({ const Value t254908 = get(st6_107414, NM(482), SITE(163987)); if (t254908.none()) goto L254906; get(t254908, NM(1929), SITE(163988)); }); if (t254909.none()) goto L254906; get(t254909, NM(280), SITE(163989)); }); L254906: t254907; }); truthy(t254910) ? t254910 : Value(0.0); }))); })); }))); t254884->put(NM(882), Value(({ double t254918 = (truthy(get(q2_107415, NM(62), SITE(163990))) ? 3.4 : 3.0); (t254918 * num(({ const Value t254917 = ({ Value t254914; t254914 = ({ const Value t254916 = ({ const Value t254915 = get(st6_107414, NM(482), SITE(163991)); if (t254915.none()) goto L254913; get(t254915, NM(1929), SITE(163992)); }); if (t254916.none()) goto L254913; get(t254916, NM(280), SITE(163993)); }); L254913: t254914; }); truthy(t254917) ? t254917 : Value(0.0); }))); }))); t254884->put(NM(375), (less(get(self, NM(152), SITE(163996)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(163995)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(163994))))); t254884->put(NM(1137), made(SHAPE(2489), {get(q2_107415, NM(1563), SITE(163997)), Value(less(({ const Value t254922 = ({ Value t254920; t254920 = ({ const Value t254921 = get(st6_107414, NM(482), SITE(163998)); if (t254921.none()) goto L254919; get(t254921, NM(1912), SITE(163999)); }); L254919: t254920; }); !t254922.none() ? t254922 : Value(2.0); }), Value(1.0), 1)), id_107424, i_107421, made(SHAPE(2490), {i_107421, Value(!!truthy(get(st6_107414, NM(482), SITE(164000)))), get(st6_107414, NM(83), SITE(164001)), ({ Obj* t254923 = object(1); copyInto(t254923, p_107423); Value{t254923}; }), Value(true)}), Value(!!truthy(get(st6_107414, NM(1571), SITE(164002)))), ({ const Value t254924 = get(st6_107414, NM(2206), SITE(164003)); truthy(t254924) ? t254924 : Value(0.0); }), ({ const Value t254925 = get(q2_107415, NM(66), SITE(164004)); truthy(t254925) ? t254925 : Value(0.0); }), ({ const Value t254929 = ({ Value t254927; t254927 = ({ const Value t254928 = get(st6_107414, NM(197), SITE(164005)); if (t254928.none()) goto L254926; get(t254928, NM(392), SITE(164006)); }); L254926: t254927; }); truthy(t254929) ? t254929 : Value(0.0); }), ({ Value t254931; t254931 = ({ const Value t254932 = get(st6_107414, NM(197), SITE(164007)); if (t254932.none()) goto L254930; get(t254932, NM(158), SITE(164008)); }); L254930: t254931; }), get(st6_107414, NM(1051), SITE(164009)), get(q2_107415, NM(2436), SITE(164010))})); Value{t254884}; })}; invoke(t254882, NM(451), SITE(164011), t254883, uint32_t(3)); }); });
(void)({ const bool t254933 = !!truthy(r4_107431); set(self, NM(2245), Value(t254933), SITE(164012)); t254933; });
if (truthy(get(self, NM(2309), SITE(164013)))) {
(void)({ const bool t254934 = true; set(self, NM(3827), Value(t254934), SITE(164014)); t254934; });
}
if (truthy(bare6_107420)) {
(void)({ const Value t254935 = self; ({ const Value t254936[] = {get(x_107412, NM(1618), SITE(164015)), box11_107413}; invoke(t254935, NM(145), SITE(164016), t254936, uint32_t(2)); }); });
}
if ((!truthy(r4_107431) || (less(get(self, NM(152), SITE(164017)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1502), SITE(164018)), NM(1186), SITE(164019)), NM(1062), SITE(164020)))))) {
return null;
}
Value whole3_107432 = (truthy(get(box11_107413, NM(394), SITE(164023))) ? ({ Obj* t254937 = object(2); copyInto(t254937, box11_107413); t254937->put(NM(140), ({ Value t254938 = get(box11_107413, NM(140), SITE(164021)); add(t254938, get(box11_107413, NM(394), SITE(164022))); })); Value{t254937}; }) : box11_107413);
double cool_107433 = ({ Value t254939 = get(t_107416, NM(500), SITE(164024)); f59(t254939, get(st6_107414, NM(103), SITE(164025))); }); double kin5_107434 = ({ Value t254940 = get(t_107416, NM(500), SITE(164026)); f60(t254940, get(st6_107414, NM(103), SITE(164027))); }); Value soon2_107435 = ({ const bool t254945 = (kin5_107434 > 0.0); t254945 ? Value(t254945) : ({ const Value t254943 = ({ const Value t254941 = get(t_107416, NM(500), SITE(164028)); ({ const Value t254942[] = {Value((num(get(st6_107414, NM(103), SITE(164029))) - 60.0)), add(get(st6_107414, NM(103), SITE(164030)), Value(420.0)), TX(61)}; invoke(t254941, NM(100), SITE(164031), t254942, uint32_t(3)); }); }); ({ const Value t254944[] = {Value(function(w18138, "", 1, {st6_107414}, 2))}; invoke(t254943, NM(73), SITE(164032), t254944, uint32_t(1)); }); }); }); Value lampLit_107436 = ({ const Value t254947 = self; Value t254946 = get(t254947, NM(3841), SITE(164033)); if (!truthy(t254946)) { t254946 = made(SHAPE(1869), {Value(function(w18139, "paint", 1, {}, 2))}); set(t254947, NM(3841), t254946, SITE(164034)); } t254946; }); Value tone3_107437 = Value(function(w18141, "tone3", 1, {r4_107431, Value(kin5_107434)}, 2));
(void)({ const double t254948 = 1.0; set(lampLit_107436, NM(65), Value(t254948), SITE(164035)); t254948; });
(void)({ const double t254949 = cool_107433; set(lampLit_107436, NM(2341), Value(t254949), SITE(164036)); t254949; });
if (less(get(self, NM(152), SITE(164037)), Value(1.0), 3)) {
(void)({ Value t254956 = made(SHAPE(2491), {x_107412, G.css2_2554, G.mixc3_2555, whole3_107432, get(r4_107431, NM(189), SITE(164038)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2255(t254956, (({ Value t254955 = ({ const Value t254952 = ({ const Value t254951 = self; Value t254950 = get(t254951, NM(287), SITE(164039)); if (!truthy(t254950)) { t254950 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t254951, NM(287), t254950, SITE(164040)); } t254950; }); ({ const Value t254953[] = {Value(kin5_107434), get(st6_107414, NM(103), SITE(164041)), get(t_107416, NM(502), SITE(164042))}; invoke(t254952, NM(681), SITE(164043), t254953, uint32_t(3)); }); }); (num(t254955) * num(({ const Value t254954 = get(get(r4_107431, NM(189), SITE(164044)), NM(576), SITE(164045)); truthy(t254954) ? t254954 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t254958 = equal(get(q2_107415, NM(1456), SITE(164046)), Value(1.0)); !t254958 ? Value(t254958) : ({ const Value t254957[] = {i_107421}; call(G.lensOf_4995, undefined, t254957, uint32_t(1)); }); }))) {
{
Value O2_107450 = get(get(self, NM(1502), SITE(164047)), NM(1186), SITE(164048)); Value v_107451 = ({ const Value t254959 = get(st6_107414, NM(296), SITE(164049)); truthy(t254959) ? t254959 : Value(0.0); }); Value h4_107452 = ({ const Value t254960 = get(p_107423, NM(186), SITE(164050)); ({ const Value t254961[] = {TX(1788), TX(2)}; invoke(t254960, NM(1654), SITE(164051), t254961, uint32_t(2)); }); }); Value body3_107453 = ({ const Value t254962 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t254963[] = {Value(function(w18143, "", 1, {h4_107452}, 2))}; invoke(t254962, NM(16), SITE(164052), t254963, uint32_t(1)); }); });
(void)f5337(x_107412, whole3_107432, made(SHAPE(2492), {Value(!!truthy(get(box11_107413, NM(394), SITE(164053)))), i_107421, get(r4_107431, NM(116), SITE(164054)), get(r4_107431, NM(852), SITE(164055)), get(st6_107414, NM(103), SITE(164056)), v_107451, body3_107453, tone3_107437, Value(({ double t254965 = (({ double t254964 = (((truthy(get(get(self, NM(1502), SITE(164057)), NM(12), SITE(164058))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t254964 * num(get(O2_107450, NM(374), SITE(164059)))); }) / 0.0048); (t254965 / Jmax(90.0, (num(v_107451) * num(v_107451)))); })), (less(get(self, NM(152), SITE(164061)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164060)))}));
}
}
if (truthy(({ const bool t254969 = equal(get(q2_107415, NM(1456), SITE(164062)), Value(2.0)); !t254969 ? Value(t254969) : ({ Value t254967; t254967 = ({ const Value t254968 = element(G.ENDS_940, i_107421); if (t254968.none()) goto L254966; get(t254968, NM(1573), SITE(164063)); }); L254966: t254967; }); }))) {
{
Value O2_107455 = get(get(self, NM(1502), SITE(164064)), NM(1186), SITE(164065)); double v_107456 = std::fabs(num(({ const Value t254970 = get(st6_107414, NM(296), SITE(164066)); truthy(t254970) ? t254970 : Value(0.0); }))); Value k_107457 = ({ const Value t254971[] = {box11_107413}; call(G.scaleOf_5103, undefined, t254971, uint32_t(1)); }); Value open11_107458 = ({ const Value t254973 = ({ const Value t254972 = get(element(G.ENDS_940, i_107421), NM(212), SITE(164067)); truthy(t254972) ? t254972 : get(get(element(G.ENDS_940, i_107421), NM(1573), SITE(164068)), NM(137), SITE(164069)); }); truthy(t254973) ? t254973 : get(A3_107422, NM(137), SITE(164070)); }); Value J4_107459 = get(get(self, NM(1502), SITE(164071)), NM(3178), SITE(164072)); Value T6_107460 = ({ Value t254975; t254975 = ({ const Value t254976 = J4_107459; if (t254976.none()) goto L254974; get(t254976, NM(1573), SITE(164073)); }); L254974: t254975; }); Value w_107461 = get(q2_107415, NM(1563), SITE(164074)); Value cx_107462 = ({ Value t254977 = get(box11_107413, NM(7), SITE(164075)); add(t254977, Value((num(get(box11_107413, NM(4), SITE(164076))) / 2.0))); }); double ax2_107463 = (num(cx_107462) - (num(({ const Value t254978[] = {i_107421, box11_107413, k_107457}; call(G.aside5_4965, undefined, t254978, uint32_t(3)); })) * num(k_107457))); Value cy_107464 = ({ Value t254979 = get(box11_107413, NM(8), SITE(164077)); add(t254979, get(r4_107431, NM(852), SITE(164078))); }); double m3_107465 = (truthy(get(get(self, NM(1502), SITE(164079)), NM(12), SITE(164080))) ? (-1.0) : 1.0); Value hit3_107466 = (truthy(({ const Value t254980 = T6_107460; !truthy(t254980) ? t254980 : Value(equal(get(w_107461, NM(83), SITE(164081)), TX(2787))); })) ? made(SHAPE(2493), {k_107457, Value(ax2_107463), cy_107464}) : null); Value side8_107467 = ({ const Value t254982 = ({ Value t254981 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t254981, get(get(element(G.ENDS_940, i_107421), NM(1573), SITE(164082)), NM(271), SITE(164083))); }); truthy(t254982) ? t254982 : Value(0.0); });
(void)({ const Value t254983 = x_107412; invoke(t254983, NM(35), SITE(164084), nullptr, uint32_t(0)); });
if (truthy(T6_107460)) {
{
double f3_107468 = (70.0 * num(k_107457)); double dx_107469 = ((m3_107465 * num(get(T6_107460, NM(7), SITE(164085)))) * f3_107468); double dy_107470 = ({ double t254986 = ((-num(get(T6_107460, NM(8), SITE(164086)))) * f3_107468); (t254986 + ({ double t254985 = Jpow(num(({ const Value t254984 = get(J4_107459, NM(1135), SITE(164087)); truthy(t254984) ? t254984 : Value(0.0); })), 2.0); (t254985 * num(get(box11_107413, NM(140), SITE(164088)))); })); }); double z_107471 = ({ double t254988 = (1.0 / (1.0 - num(({ const Value t254987[] = {Value((num(get(T6_107460, NM(450), SITE(164089))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_5101, undefined, t254987, uint32_t(3)); })))); Jmax(t254988, (1.0 + ((2.0 * std::fabs(dx_107469)) / num(get(box11_107413, NM(4), SITE(164090)))))); });
(void)({ const Value t254989 = x_107412; invoke(t254989, NM(119), SITE(164091), nullptr, uint32_t(0)); });
(void)({ const Value t254990 = x_107412; ({ const Value t254991[] = {get(box11_107413, NM(7), SITE(164092)), get(box11_107413, NM(8), SITE(164093)), get(box11_107413, NM(4), SITE(164094)), get(whole3_107432, NM(140), SITE(164095))}; invoke(t254990, NM(120), SITE(164096), t254991, uint32_t(4)); }); });
(void)({ const Value t254992 = x_107412; invoke(t254992, NM(121), SITE(164097), nullptr, uint32_t(0)); });
(void)({ const Value t254993 = x_107412; ({ const Value t254994[] = {add(cx_107462, Value(dx_107469)), add(cy_107464, Value(dy_107470))}; invoke(t254993, NM(187), SITE(164098), t254994, uint32_t(2)); }); });
(void)({ const Value t254995 = x_107412; ({ const Value t254996[] = {Value(z_107471), Value(z_107471)}; invoke(t254995, NM(188), SITE(164099), t254996, uint32_t(2)); }); });
(void)({ const Value t254997 = x_107412; ({ const Value t254998[] = {Value((-num(cx_107462))), Value((-num(cy_107464)))}; invoke(t254997, NM(187), SITE(164100), t254998, uint32_t(2)); }); });
if (!truthy(get(J4_107459, NM(1135), SITE(164101)))) {
{
(void)({ const Value t254999 = TX(5845); set(x_107412, NM(27), t254999, SITE(164102)); t254999; });
(void)({ const Value t255000 = x_107412; ({ const Value t255001[] = {get(box11_107413, NM(7), SITE(164103)), Value((num(({ Value t255002 = get(box11_107413, NM(8), SITE(164104)); add(t255002, get(whole3_107432, NM(140), SITE(164105))); })) - 1.0)), get(box11_107413, NM(4), SITE(164106)), get(whole3_107432, NM(140), SITE(164107))}; invoke(t255000, NM(46), SITE(164108), t255001, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t255004 = ({ const Value t255003 = hit3_107466; !truthy(t255003) ? t255003 : Value(!truthy(get(element(G.ENDS_940, i_107421), NM(212), SITE(164109)))); }); !truthy(t255004) ? t255004 : get(get(element(G.ENDS_940, i_107421), NM(1573), SITE(164110)), NM(2434), SITE(164111)); }))) {
(void)({ const Value t255005[] = {x_107412, w_107461, ({ Obj* t255006 = object(3); copyInto(t255006, hit3_107466); t255006->put(NM(58), Value(((-num(side8_107467)) * 24.0))); t255006->put(NM(189), get(r4_107431, NM(189), SITE(164112))); Value{t255006}; })}; call(G.sheet7_8164, undefined, t255005, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t255007 = hit3_107466; !truthy(t255007) ? t255007 : Value(!truthy(open11_107458)); }))) {
(void)({ const Value t255008[] = {x_107412, w_107461, ({ Obj* t255009 = object(3); copyInto(t255009, hit3_107466); t255009->put(NM(65), get(get(r4_107431, NM(189), SITE(164113)), NM(65), SITE(164114))); t255009->put(NM(271), ({ const Value t255010 = side8_107467; truthy(t255010) ? t255010 : Value((-1.0)); })); Value{t255009}; })}; call(G.pane9_8165, undefined, t255008, uint32_t(3)); });
}
(void)({ const Value t255011 = get(self, NM(1573), SITE(164115)); ({ const Value t255012[] = {x_107412, box11_107413, made(SHAPE(2494), {pane__107430, get(st6_107414, NM(83), SITE(164116)), Value(!truthy(get(q2_107415, NM(260), SITE(164117)))), i_107421, get(q2_107415, NM(2430), SITE(164118)), ({ Value t255014; t255014 = ({ const Value t255016 = ({ const Value t255015 = get(q2_107415, NM(2430), SITE(164119)); if (t255015.none()) goto L255013; get(t255015, NM(2345), SITE(164120)); }); if (t255016.none()) goto L255013; get(t255016, NM(2006), SITE(164121)); }); L255013: t255014; }), get(q2_107415, NM(174), SITE(164122)), Value(Jmax(0.001, num(dt_107418))), p_107423, get(r4_107431, NM(189), SITE(164123)), get(r4_107431, NM(1499), SITE(164124)), Value(kin5_107434), soon2_107435, lampLit_107436, ({ const Value t255017 = get(q2_107415, NM(66), SITE(164125)); truthy(t255017) ? t255017 : Value(0.0); }), ({ const Value t255018 = self; ({ const Value t255019[] = {dt_107418}; invoke(t255018, NM(1267), SITE(164126), t255019, uint32_t(1)); }); }), ({ const Value t255020[] = {({ const Value t255024 = ({ Value t255022; t255022 = ({ const Value t255023 = get(get(self, NM(1502), SITE(164127)), NM(1195), SITE(164128)); if (t255023.none()) goto L255021; get(t255023, NM(613), SITE(164129)); }); L255021: t255022; }); truthy(t255024) ? t255024 : Value(0.0); })}; call(G.clamp21_5101, undefined, t255020, uint32_t(1)); }), get(st6_107414, NM(174), SITE(164130)), Value(dpr2_107426), ({ double t255031 = ({ double t255026 = (truthy(get(get(self, NM(1502), SITE(164131)), NM(12), SITE(164132))) ? (-1.0) : 1.0); (t255026 * num(({ const Value t255025[] = {Value(((((2.7 * 24.0) * num(get(O2_107455, NM(374), SITE(164133)))) / 0.0048) / Jmax(90.0, (v_107456 * v_107456)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_5101, undefined, t255025, uint32_t(3)); }))); }); add(Value(t255031), ({ const Value t255030 = ({ Value t255028; t255028 = ({ const Value t255029 = T6_107460; if (t255029.none()) goto L255027; get(t255029, NM(639), SITE(164134)); }); L255027: t255028; }); truthy(t255030) ? t255030 : Value(0.0); })); }), get(r4_107431, NM(852), SITE(164135)), get(self, NM(527), SITE(164136)), k_107457, (({ Value t255034 = get(box11_107413, NM(4), SITE(164138)); less(t255034, get(box11_107413, NM(140), SITE(164139)), 1); }) ? ({ const Value t255032 = G.Cab_4981; ({ const Value t255033[] = {i_107421, box11_107413, k_107457, q2_107415}; invoke(t255032, NM(3835), SITE(164137), t255033, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(164141)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164140)))})}; invoke(t255011, NM(451), SITE(164142), t255012, uint32_t(3)); }); });
(void)({ Value t255037 = get(self, NM(228), SITE(164146)); ({ const double t255036 = ({ Value t255035 = get(r4_107431, NM(852), SITE(164143)); (num(t255035) - num(get(get(self, NM(1573), SITE(164144)), NM(852), SITE(164145)))); }); set(t255037, NM(882), Value(t255036), SITE(164147)); t255036; }); });
if (truthy(({ const Value t255038 = hit3_107466; !truthy(t255038) ? t255038 : Value(!truthy(open11_107458)); }))) {
{
Value C7_107472 = get(element(G.ENDS_940, i_107421), NM(1573), SITE(164148));
(void)({ const Value t255039[] = {x_107412, w_107461, made(SHAPE(2495), {k_107457, Value((ax2_107463 + (num(get(get(C7_107472, NM(150), SITE(164149)), NM(7), SITE(164150))) * num(k_107457)))), Value(({ Value t255043 = ({ Value t255040 = get(box11_107413, NM(8), SITE(164151)); add(t255040, get(get(self, NM(1573), SITE(164152)), NM(852), SITE(164153))); }); (num(t255043) - (num(({ const Value t255041 = G.Cab_4981; ({ const Value t255042[] = {i_107421}; invoke(t255041, NM(3691), SITE(164154), t255042, uint32_t(1)); }); })) * num(k_107457))); })), get(r4_107431, NM(189), SITE(164155))})}; call(G.bag_8166, undefined, t255039, uint32_t(3)); });
}
}
(void)({ const Value t255044 = x_107412; invoke(t255044, NM(40), SITE(164156), nullptr, uint32_t(0)); });
}
}
(void)({ const double t255045 = 1.0; set(self, NM(152), Value(t255045), SITE(164157)); t255045; });
if (truthy(({ const bool t255046 = less(get(self, NM(152), SITE(164158)), Value(1.0), 3); !t255046 ? Value(t255046) : want_107419; }))) {
{
(void)({ const Value t255048 = add(({ const Value t255047 = get(self, NM(282), SITE(164159)); truthy(t255047) ? t255047 : Value(0.0); }), dt_107418); set(self, NM(282), t255048, SITE(164160)); t255048; });
if (less(get(self, NM(282), SITE(164161)), Value(5.0), 1)) {
{
(void)({ const double t255049 = (-20.0); set(self, NM(282), Value(t255049), SITE(164162)); t255049; });
(void)({ Value t255051; t255051 = ({ const Value t255054 = get(({ const Value t255052[] = {({ const Value t255053 = get(t_107416, NM(481), SITE(164163)); truthy(t255053) ? t255053 : get(t_107416, NM(500), SITE(164164)); })}; call(G.liveOf_2669, undefined, t255052, uint32_t(1)); }), NM(1463), SITE(164165)); if (t255054.none()) goto L255050; invoke(t255054, NM(530), SITE(164166), nullptr, uint32_t(0)); }); L255050: t255051; });
}
}
}
} else {
(void)({ const double t255055 = 0.0; set(self, NM(282), Value(t255055), SITE(164167)); t255055; });
}
return r4_107431;
}
// constructor 155758
Value w18245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107881 = c[0]; Value app_107882 = c[1]; 
(void)({ const Value t256542 = el2_107881; set(self, NM(605), t256542, SITE(165654)); t256542; });
(void)({ const Value t256543 = app_107882; set(self, NM(3849), t256543, SITE(165655)); t256543; });
(void)({ const Value t256544 = TX(14138); set(el2_107881, NM(108), t256544, SITE(165656)); t256544; });
(void)({ const Value t256545 = get(el2_107881, NM(2605), SITE(165657)); set(self, NM(100), t256545, SITE(165658)); t256545; });
(void)({ const Value t256546 = get(el2_107881, NM(2570), SITE(165659)); set(self, NM(476), t256546, SITE(165660)); t256546; });
(void)({ Value t256548 = get(self, NM(100), SITE(165661)); ({ const Value t256547 = Value(function(w18246, "", 1, {app_107882, self}, 2)); set(t256548, NM(3866), t256547, SITE(165662)); t256547; }); });
(void)({ const Value t256549 = self; invoke(t256549, NM(3867), SITE(165663), nullptr, uint32_t(0)); });
return self;
}
// function 155968
Value w18280(const Call& c) { (void)c;   const Value k_107975 = c.fn->held_()[0];  Value b2_107980 = c[0]; 
return ({ const Value t256920 = get(b2_107980, NM(18), SITE(166051)); ({ const Value t256921[] = {TX(2612), Value(equal(get(get(b2_107980, NM(105), SITE(166052)), NM(174), SITE(166053)), k_107975))}; invoke(t256920, NM(19), SITE(166054), t256921, uint32_t(2)); }); });
}
// coatText 156301
Value w18312(const Call& c) { (void)c;     Value v_108072 = c[0]; 
return (equal(Value(kindOf(v_108072)), TX(523)) ? (truthy(({ const Value t257133 = v_108072; ({ const Value t257134[] = {TX(1788)}; invoke(t257133, NM(201), SITE(166287), t257134, uint32_t(1)); }); })) ? ({ const Value t257131 = v_108072; ({ const Value t257132[] = {Value(1.0)}; invoke(t257131, NM(74), SITE(166286), t257132, uint32_t(1)); }); }) : v_108072) : Value(toStr(({ const Value t257135 = v_108072; truthy(t257135) ? t257135 : Value(0.0); }))));
}
// raceFuel 156971
Value w18355(const Call& c) { (void)c;     const Value t257664 = c[0]; needObject(t257664); Value t257665 = get(t257664, NM(2002), SITE(166790)); if (t257665.undef()) t257665 = Value(150.0); Value kw_108229 = t257665; Value t257666 = get(t257664, NM(2011), SITE(166791)); if (t257666.undef()) t257666 = Value(220.0); Value vmax_108230 = t257666; Value t257667 = get(t257664, NM(130), SITE(166792)); if (t257667.undef()) t257667 = Value(60.0); Value max13_108231 = t257667; Value metres_108232 = c[1]; 
return Value(Jmin(num(max13_108231), std::ceil((({ double t257668 = (0.215 * num(max13_108231)); (t257668 + ((((num(metres_108232) / 1000.0) * num(kw_108229)) * 0.32) / num(vmax_108230))); }) + 0.5))));
}
// give 156982
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value x_108244 = c[0]; 
return (less(x_108244, Value(G.LINEAR_5233), 0) ? x_108244 : Value(({ double t257685 = G.LINEAR_5233; (t257685 + ({ double t257684 = (1.0 - G.LINEAR_5233); (t257684 * (1.0 - std::exp(({ double t257683 = (-(num(x_108244) - G.LINEAR_5233)); (t257683 / (1.0 - G.LINEAR_5233)); })))); })); })));
}
// closed 158023
Value w18446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108719 = get(self, NM(2596), SITE(168034));
if (truthy(({ const Value t258958 = L5_108719; !truthy(t258958) ? t258958 : get(self, NM(220), SITE(168035)); }))) {
(void)({ const Value t258959 = L5_108719; ({ const Value t258960[] = {TX(13)}; invoke(t258959, NM(660), SITE(168036), t258960, uint32_t(1)); }); });
} else {
(void)({ const Value t258961 = null; set(self, NM(2596), t258961, SITE(168037)); t258961; });
}
(void)({ const bool t258963 = ({ const bool t258962 = false; set(self, NM(1892), Value(t258962), SITE(168038)); t258962; }); set(self, NM(1891), Value(t258963), SITE(168039)); t258963; });
(void)({ const Value t258964 = null; set(self, NM(142), t258964, SITE(168040)); t258964; });
(void)({ const Value t258965 = self; invoke(t258965, NM(1820), SITE(168041), nullptr, uint32_t(0)); });
return undefined;
}
// count 158680
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(168874)), NM(3932), SITE(168875)))) {
{
(void)({ const bool t259666 = true; set(get(self, NM(219), SITE(168876)), NM(3932), Value(t259666), SITE(168877)); t259666; });
({ const Value t259667 = self; const Value t259669 = get(t259667, NM(617), SITE(168878)); const double t259670 = (num(t259669) + 1.0); set(t259667, NM(617), Value(t259670), SITE(168879)); t259670; });
}
}
return undefined;
}
// function 159127
Value w18556(const Call& c) { (void)c;   const Value v3_109064 = c.fn->held_()[0];  Value o_109065 = c[0]; 
return Value(equal(element(o_109065, 0.0), v3_109064));
}
// function 159219
Value w18571(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109105 = num(c.fn->held_()[0]); const Value g_109103 = c.fn->held_()[1]; const Value S44_109104 = c.fn->held_()[2];  Value c3_109108 = c[0]; 
return Value((((less(get(c3_109108, NM(110), SITE(169760)), Value(top3_109105), 2) && (!truthy(element(element(G.KIND14_5306, g_109103), 3.0)) || (({ Value t260591 = get(c3_109108, NM(111), SITE(169761)); less(t260591, add(S44_109104, Value(1.0)), 2); }) && ({ Value t260592 = get(c3_109108, NM(111), SITE(169762)); less(t260592, Value((num(S44_109104) - 1.0)), 3); })))) && ({ double t260596 = ({ Value t260595 = get(self, NM(617), SITE(169763)); (num(t260595) - num(({ const Value t260594 = ({ Value t260593 = get(self, NM(3165), SITE(169764)); element(t260593, get(c3_109108, NM(80), SITE(169765))); }); !t260594.none() ? t260594 : Value((-99.0)); }))); }); (t260596 > G.AGAIN2_5313); })) && !truthy(({ const Value t260598 = ({ const Value t260597 = element(get(self, NM(1512), SITE(169766)), g_109103); truthy(t260597) ? t260597 : Value(array()); }); ({ const Value t260599[] = {get(c3_109108, NM(80), SITE(169767))}; invoke(t260598, NM(443), SITE(169768), t260599, uint32_t(1)); }); }))));
}
// function 159558
Value w18679(const Call& c) { Globals& G = *now_; (void)c;     Value e_109282 = c[0]; 
return Value((({ Value t261549 = ({ Value t261546 = ({ const Value t261544[] = {e_109282, TX(622), TX(492), TX(11587), TX(14451), TX(14452)}; call(G.at16_5322, undefined, t261544, uint32_t(6)); }); add(t261546, Value((0.4 * num(({ const Value t261545[] = {e_109282, TX(14449), TX(11667)}; call(G.at16_5322, undefined, t261545, uint32_t(3)); }))))); }); (num(t261549) * num(({ const Value t261547 = e_109282; ({ const Value t261548[] = {Value((-1.0)), Value(4.0)}; invoke(t261547, NM(651), SITE(170414), t261548, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159611
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value e_109330 = c[0]; 
return Value(({ double t261875 = (({ double t261874 = (truthy(({ const Value t261872 = ({ const Value t261869 = e_109330; ({ const Value t261870[] = {TX(2054)}; invoke(t261869, NM(81), SITE(170569), t261870, uint32_t(1)); }); }); truthy(t261872) ? t261872 : ({ const Value t261871[] = {e_109330, TX(2104), TX(2105)}; call(G.at16_5322, undefined, t261871, uint32_t(3)); }); })) ? 1.0 : 0.0); (t261874 * num(({ const Value t261873[] = {e_109330, Value(3.0), Value(6.0)}; call(G.airy_5327, undefined, t261873, uint32_t(3)); }))); }) * 0.6); (t261875 * double(less(get(e_109330, NM(140), SITE(170570)), Value(2000.0), 0))); }));
}
// function 159653
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109370 = c[0]; 
return Value(({ double t262217 = ({ double t262214 = ({ Value t262212 = ({ Value t262211 = ({ const Value t262208[] = {e_109370, TX(546), TX(11731), TX(601)}; call(G.at16_5322, undefined, t262208, uint32_t(4)); }); add(t262211, ({ const Value t262209 = e_109370; ({ const Value t262210[] = {TX(11612), Value(3000.0)}; invoke(t262209, NM(2415), SITE(170711), t262210, uint32_t(2)); }); })); }); (num(t262212) * (equal(get(e_109370, NM(2120), SITE(170712)), Value(6.0)) ? 1.0 : 0.0)); }); (t262214 * num(({ const Value t262213[] = {e_109370, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5323, undefined, t262213, uint32_t(4)); }))); }); (t262217 * (1.0 - num(({ const Value t262215 = e_109370; ({ const Value t262216[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t262215, NM(678), SITE(170713), t262216, uint32_t(3)); }); })))); }));
}
// function 159699
Value w18803(const Call& c) { Globals& G = *now_; (void)c;     Value e_109409 = c[0]; 
return Value(({ Value t262375 = ({ const Value t262374[] = {get(e_109409, NM(578), SITE(170803)), Value(2.0), Value(5.0)}; call(G.up3_5320, undefined, t262374, uint32_t(3)); }); (num(t262375) * num(get(e_109409, NM(576), SITE(170804)))); }));
}
// function 159787
Value w18842(const Call& c) { (void)c;     Value e_109453 = c[0]; 
return Value((({ double t262553 = ({ double t262552 = ({ Value t262549 = ({ const Value t262547 = e_109453; ({ const Value t262548[] = {TX(2054), TX(179), TX(14430)}; invoke(t262547, NM(81), SITE(170873), t262548, uint32_t(3)); }); }); (num(t262549) * num(get(e_109453, NM(607), SITE(170874)))); }); (t262552 * num(add(Value(0.5), ({ const Value t262550 = e_109453; ({ const Value t262551[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t262550, NM(678), SITE(170875), t262551, uint32_t(3)); }); })))); }); (t262553 * double(less(get(e_109453, NM(140), SITE(170876)), Value(1500.0), 0))); }) * 1.4));
}
// function 159834
Value w18886(const Call& c) { (void)c;     Value e_109497 = c[0]; 
return Value((({ Value t262873 = ({ const Value t262871 = e_109497; ({ const Value t262872[] = {TX(24), TX(492), TX(179), TX(2100)}; invoke(t262871, NM(81), SITE(171049), t262872, uint32_t(4)); }); }); (num(t262873) * num(get(e_109497, NM(607), SITE(171050)))); }) * 1.0));
}
// function 161001
Value w19097(const Call& c) { (void)c;   const Value late3_110066 = c.fn->held_()[0];  Value k2_110081 = c[0]; 
return Value(!truthy(({ const Value t265345 = late3_110066; ({ const Value t265346[] = {k2_110081}; invoke(t265345, NM(443), SITE(173151), t265346, uint32_t(1)); }); })));
}
// function 162202
Value w19261(const Call& c) { (void)c;   const Value car3_110659 = c.fn->held_()[0]; const Value N8_110660 = c.fn->held_()[1];  Value q2_110672 = c[0]; 
return ({ const Value t267242 = car3_110659; ({ const Value t267243[] = {Value(function(w19262, "", 1, {N8_110660, q2_110672}, 2))}; invoke(t267242, NM(597), SITE(174877), t267243, uint32_t(1)); }); });
}
// function 162210
Value w19264(const Call& c) { (void)c;     Value c2_110677 = c[0]; 
return Value(!equal(Value(kindOf(c2_110677)), TX(1960)));
}
// function 162282
Value w19287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110731 = c[0]; 
return ({ const Value t267419 = self; ({ const Value t267420[] = {k_110731}; invoke(t267419, NM(84), SITE(175018), t267420, uint32_t(1)); }); });
}
// function 162895
Value w19336(const Call& c) { (void)c;   const Value l_110974 = c.fn->held_()[0]; const Value r4_110975 = c.fn->held_()[1];  Value c2_110979 = c[0]; 
return Value((less(c2_110979, l_110974, 1) && less(c2_110979, r4_110975, 0)));
}
// wander 163618
Value w19378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111277 = c[0]; Value dt_111278 = c[1]; Value t269159 = c[2]; if (t269159.undef()) t269159 = Value(object()); const Value t269160 = t269159; needObject(t269160); Value t269161 = get(t269160, NM(1852), SITE(176496)); if (t269161.undef()) t269161 = Value(200.0); Value finish2_111279 = t269161; Value t269162 = get(t269160, NM(1015), SITE(176497)); if (t269162.undef()) t269162 = Value(true); Value live3_111280 = t269162; Value t269163 = get(t269160, NM(2527), SITE(176498)); if (t269163.undef()) t269163 = null; Value send2_111281 = t269163; 
Value c2_111282 = get(self, NM(234), SITE(176499));
if (!truthy(({ Value t269165; t269165 = ({ const Value t269166 = c2_111282; if (t269166.none()) goto L269164; get(t269166, NM(1914), SITE(176500)); }); L269164: t269165; }))) {
return Value(array());
}
(void)({ const Value t269167 = c2_111282; ({ const Value t269168[] = {dt_111278, made(SHAPE(2675), {({ const Value t269169 = get(t_111277, NM(1912), SITE(176501)); truthy(t269169) ? t269169 : Value(0.0); }), ({ const Value t269170 = get(t_111277, NM(1911), SITE(176502)); truthy(t269170) ? t269170 : Value(0.0); }), ({ const Value t269171 = get(t_111277, NM(1519), SITE(176503)); truthy(t269171) ? t269171 : Value(0.0); }), get(get(self, NM(3843), SITE(176504)), NM(488), SITE(176505)), finish2_111279, live3_111280})}; invoke(t269167, NM(681), SITE(176506), t269168, uint32_t(2)); }); });
Value S44_111283 = ({ const Value t269173 = self; Value t269172 = get(t269173, NM(2237), SITE(176507)); if (!truthy(t269172)) { t269172 = Value(object()); set(t269173, NM(2237), t269172, SITE(176508)); } t269172; }); double v_111284 = (truthy(get(c2_111282, NM(1132), SITE(176509))) ? 1.0 : 0.0);
if (truthy(({ const Value t269174 = send2_111281; !truthy(t269174) ? t269174 : Value(!equal(element(S44_111283, 125.0), Value(v_111284))); }))) {
{
(void)({ const double t269175 = v_111284; put(S44_111283, Value(125.0), Value(t269175)); t269175; });
(void)({ const Value t269176[] = {Value(125.0), Value(v_111284)}; call(send2_111281, undefined, t269176, uint32_t(2)); });
}
}
return ({ const Value t269177 = get(c2_111282, NM(1331), SITE(176510)); ({ const Value t269178[] = {Value(0.0)}; invoke(t269177, NM(526), SITE(176511), t269178, uint32_t(1)); }); });
}
// PX 164015
Value f19442(Value X_111606, Value d_111607, Value x02_111580, Value s2_111574, Value sc_111581, Value m3_111567) { 
return add(x02_111580, Value(({ double t270028 = (num(X_111606) - num(s2_111574)); (t270028 * f19441(d_111607, m3_111567)); })));
}
Value w19442(const Call& c) { (void)c; const Value x02_111580 = c.fn->held_()[0]; const Value s2_111574 = c.fn->held_()[1]; const Value sc_111581 = c.fn->held_()[2]; const Value m3_111567 = c.fn->held_()[3]; return Value(f19442(c[0], c[1], x02_111580, s2_111574, sc_111581, m3_111567)); }
// function 164050
Value w19451(const Call& c) { (void)c;      
return Value(0.0);
}
// of3 164550
Value w19518(const Call& c) { (void)c;     Value L5_112004 = c[0]; Value k_112005 = c[1]; 
return ({ const Value t270637 = L5_112004; ({ const Value t270638[] = {Value(function(w19519, "", 1, {k_112005}, 2))}; invoke(t270637, NM(208), SITE(177724), t270638, uint32_t(1)); }); });
}
// step 166351
Value w19646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_112620 = c[0]; Value dt_112621 = c[1]; 
Value e_112622 = ({ const Value t272765[] = {Value((((-G.Z6_5525) * num(w_112620)) * num(dt_112621)))}; call(G.exp_5516, undefined, t272765, uint32_t(1)); }); Value c2_112623 = ({ const Value t272766[] = {Value(((num(G.ROOT_5526) * num(w_112620)) * num(dt_112621)))}; call(G.cos8_5517, undefined, t272766, uint32_t(1)); }); Value s2_112624 = ({ const Value t272767[] = {Value(((num(G.ROOT_5526) * num(w_112620)) * num(dt_112621)))}; call(G.sin9_5518, undefined, t272767, uint32_t(1)); }); Value z_112625 = get(self, NM(493), SITE(179834));
(void)({ const double t272769 = (num(e_112622) * ({ double t272768 = (num(z_112625) * num(c2_112623)); (t272768 + (num(get(self, NM(129), SITE(179835))) * num(s2_112624))); })); set(self, NM(493), Value(t272769), SITE(179836)); t272769; });
(void)({ const double t272771 = (num(e_112622) * ({ double t272770 = (num(get(self, NM(129), SITE(179837))) * num(c2_112623)); (t272770 - (num(z_112625) * num(s2_112624))); })); set(self, NM(129), Value(t272771), SITE(179838)); t272771; });
if (less(({ const Value t272772[] = {get(self, NM(493), SITE(179839)), get(self, NM(129), SITE(179840))}; call(G.hypot7_5521, undefined, t272772, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t272774 = ({ const double t272773 = 0.0; set(self, NM(129), Value(t272773), SITE(179841)); t272773; }); set(self, NM(493), Value(t272774), SITE(179842)); t272774; });
}
return undefined;
}
// goTo 166611
Value w19666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_112710 = c[0]; 
Value g_112711 = ({ Value t273076; t273076 = ({ const Value t273078 = ({ Value t273077 = G.GO3_5543; element(t273077, get(get(self, NM(76), SITE(180137)), NM(104), SITE(180138))); }); if (t273078.none()) goto L273075; ({ const Value t273079[] = {Value(function(w19667, "", 1, {type_112710}, 2))}; invoke(t273078, NM(208), SITE(180139), t273079, uint32_t(1)); }); }); L273075: t273076; });
if (!truthy(g_112711)) {
return Value(false);
}
if (!truthy(get(self, NM(500), SITE(180140)))) {
(void)({ const Value t273080 = self; invoke(t273080, NM(137), SITE(180141), nullptr, uint32_t(0)); });
}
Value w_112712 = get(self, NM(500), SITE(180142)); Value s0_112713 = ({ const Value t273081 = w_112712; ({ const Value t273082[] = {type_112710, add(get(self, NM(1911), SITE(180143)), Value(400.0))}; invoke(t273081, NM(686), SITE(180144), t273082, uint32_t(2)); }); });
if (looseEqual(s0_112713, null)) {
return Value(false);
}
Value l_112714 = ({ const Value t273083 = w_112712; ({ const Value t273084[] = {Value((num(s0_112713) - 500.0)), add(s0_112713, Value(4000.0))}; invoke(t273083, NM(100), SITE(180145), t273084, uint32_t(2)); }); }); Value door5_112715 = element(({ const Value t273087 = ({ const Value t273085 = l_112714; ({ const Value t273086[] = {Value(function(w19668, "", 1, {s0_112713, type_112710}, 2))}; invoke(t273085, NM(70), SITE(180146), t273086, uint32_t(1)); }); }); ({ const Value t273088[] = {Value(function(w19669, "", 2, {}, 2))}; invoke(t273087, NM(78), SITE(180147), t273088, uint32_t(1)); }); }), 0.0); Value edge7_112716 = (truthy(door5_112715) ? Value(({ Value t273089 = get(door5_112715, NM(103), SITE(180148)); (num(t273089) - (equal(get(door5_112715, NM(83), SITE(180149)), TX(492)) ? 90.0 : 130.0)); })) : add(s0_112713, Value(400.0)));
Value p_112717 = edge7_112716; Value best2_112718 = Value(1000000000.0);
{ double n3_112723 = 0.0;
for (; (n3_112723 < 24.0); (n3_112723 = (n3_112723 + 1.0))) {
{
Value q2_112724 = add(edge7_112716, Value((truthy(door5_112715) ? ((-n3_112723) * 25.0) : (n3_112723 * 50.0)))); Value bad_112725 = ({ Value t273096 = ({ Value t273095 = ({ const Value t273091 = l_112714; ({ const Value t273092[] = {Value(function(w19670, "", 2, {door5_112715, q2_112724}, 2)), Value(0.0)}; invoke(t273091, NM(132), SITE(180150), t273092, uint32_t(2)); }); }); add(t273095, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t273093 = w_112712; ({ const Value t273094[] = {q2_112724, Value(12.0)}; invoke(t273093, NM(81), SITE(180151), t273094, uint32_t(2)); }); }), NM(674), SITE(180152)))) - 0.06)) * 10.0))); }); add(t273096, Value((n3_112723 / 40.0))); });
if (less(bad_112725, best2_112718, 0)) {
{
(void)(best2_112718 = bad_112725);
(void)(p_112717 = q2_112724);
}
}
}
} }
(void)({ const double t273097 = Jmax(1200.0, num(p_112717)); set(self, NM(1911), Value(t273097), SITE(180153)); t273097; });
(void)({ const Value t273098 = listed({get(self, NM(1911), SITE(180154)), element(g_112711, 1.0), get(get(self, NM(76), SITE(180155)), NM(104), SITE(180156))}); set(self, NM(4193), t273098, SITE(180157)); t273098; });
(void)({ const Value t273099 = self; ({ const Value t273100[] = {Value(true)}; invoke(t273099, NM(35), SITE(180158), t273100, uint32_t(1)); }); });
(void)({ const Value t273101 = null; set(self, NM(500), t273101, SITE(180159)); t273101; });
return element(g_112711, 1.0);
}
// cut 166951
Value w19710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(180664)))) {
(void)({ const Value t273479 = get(self, NM(1083), SITE(180665)); ({ const Value t273480[] = {get(self, NM(143), SITE(180666))}; invoke(t273479, NM(101), SITE(180667), t273480, uint32_t(1)); }); });
}
return undefined;
}
// wide_ 167791
Value f19786(Value q3_113249, Value x_113044) { 
return ({ double t275319 = (truthy(element(q3_113249, 4.0)) ? 15.0 : 0.0); add(Value(t275319), get(({ const Value t275317 = x_113044; ({ const Value t275318[] = {element(q3_113249, 1.0)}; invoke(t275317, NM(28), SITE(182913), t275318, uint32_t(1)); }); }), NM(29), SITE(182914))); });
}
// yearDay 170422
Value w20016(const Call& c) { (void)c;     Value week2_114261 = c[0]; Value t278260 = c[1]; if (t278260.undef()) t278260 = Value(0.0); Value plus2_114262 = t278260; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t278261 = week2_114261; truthy(t278261) ? t278261 : Value(1.0); })) - 1.0))))), plus2_114262);
}
// he 172599
Value w20367(const Call& c) { (void)c;     Value r4_114649 = c[0]; 
return (equal(get(r4_114649, NM(4309), SITE(186295)), TX(250)) ? TX(15912) : TX(15913));
}
// mixPace 172732
Value w20393(const Call& c) { (void)c;     Value car3_114701 = c[0]; 
return Value((!truthy(get(car3_114701, NM(829), SITE(186360))) ? 1.0 : (!truthy(get(get(car3_114701, NM(829), SITE(186358)), NM(1328), SITE(186359))) ? 1.004 : (equal(get(get(car3_114701, NM(829), SITE(186356)), NM(152), SITE(186357)), TX(15132)) ? 0.994 : 1.002))));
}
// shownPace 173209
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114866 = c[0]; Value i_114867 = c[1]; Value dist_114868 = c[2]; 
Value t_114869 = element(get(s2_114866, NM(610), SITE(186605)), i_114867);
return (truthy(t_114869) ? Value(({ double t279030 = (num(t_114869) * num(element(get(element(G.T5_5721, i_114867), NM(2021), SITE(186606)), dist_114868))); (t279030 / num(element(get(element(G.T5_5721, i_114867), NM(2021), SITE(186607)), 2.0))); })) : null);
}
// ok 173321
Value w20530(const Call& c) { (void)c;      
return Value(true);
}
// title 173322
Value w20535(const Call& c) { (void)c;      
return TX(15970);
}
// text 173330
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114931 = c[0]; 
return glue({TX(15988), ({ const Value t279128[] = {get(({ const Value t279129 = get(s2_114931, NM(1508), SITE(186692)); ({ const Value t279130[] = {Value(function(w20567, "", 1, {s2_114931}, 2))}; invoke(t279129, NM(208), SITE(186693), t279130, uint32_t(1)); }); }), NM(495), SITE(186694))}; call(G.ours2_5725, undefined, t279128, uint32_t(1)); }), TX(15989)});
}
// week 173462
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114958 = c[0]; 
(void)({ const Value t279180[] = {s2_114958}; call(G.free2_5893, undefined, t279180, uint32_t(1)); });
Value l_114959 = f5843(s2_114958);
for (Walk t279181(get(l_114959, NM(2324), SITE(186729))); t279181.next();) { Value id_114960 = t279181.now();
(void)({ const Value t279182 = G.A2_5896; ({ const Value t279183[] = {s2_114958, id_114960}; invoke(t279182, NM(2190), SITE(186730), t279183, uint32_t(2)); }); });
}
{ double k_114961 = 0.0;
for (; ({ double t279185 = k_114961; less(Value(t279185), get(l_114959, NM(2267), SITE(186731)), 0); }); (k_114961 = (k_114961 + 1.0))) {
(void)({ const Value t279186 = G.A2_5896; ({ const Value t279187[] = {s2_114958}; invoke(t279186, NM(224), SITE(186732), t279187, uint32_t(1)); }); });
} }
(void)f5933(s2_114958);
return undefined;
}
// hear 173470
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114962 = c[0]; Value id_114963 = c[1]; 
Value l_114964 = ({ const Value t279188 = get(s2_114962, NM(1310), SITE(186733)); ({ const Value t279189[] = {Value(function(w20592, "", 1, {id_114963}, 2))}; invoke(t279188, NM(208), SITE(186734), t279189, uint32_t(1)); }); });
(void)({ const Value t279190[] = {l_114964, TX(15997)}; call(G.need2_5892, undefined, t279190, uint32_t(2)); });
(void)({ const Value t279198 = ({ Arr* t279191 = array(1); spread(t279191, ({ const Value t279192[] = {({ Arr* t279193 = array(2); spread(t279193, get(l_114964, NM(2115), SITE(186735))); spread(t279193, ({ const Value t279196 = ({ const Value t279194 = get(get(l_114964, NM(1137), SITE(186736)), NM(2131), SITE(186737)); ({ const Value t279195[] = {Value(function(w20593, "", 1, {}, 2))}; invoke(t279194, NM(70), SITE(186738), t279195, uint32_t(1)); }); }); ({ const Value t279197[] = {Value(function(w20594, "", 1, {}, 2))}; invoke(t279196, NM(16), SITE(186739), t279197, uint32_t(1)); }); })); Value{t279193}; })}; construct(global(NM(306), SITE(186740)), t279192, uint32_t(1)); })); Value{t279191}; }); set(l_114964, NM(2115), t279198, SITE(186741)); t279198; });
(void)({ const bool t279199 = true; set(l_114964, NM(4324), Value(t279199), SITE(186742)); t279199; });
return undefined;
}
// function 173473
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value x_114966 = c[0]; 
return Value(equal(get(({ Value t279201 = G.FAULTS_5738; element(t279201, get(x_114966, NM(116), SITE(186744))); }), NM(1869), SITE(186745)), TX(3177)));
}
// advertise 173593
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115030 = c[0]; Value id_115031 = c[1]; 
(void)({ const Value t279431[] = {s2_115030}; call(G.free2_5893, undefined, t279431, uint32_t(1)); });
Value c2_115032 = ({ const Value t279432[] = {s2_115030, id_115031}; call(G.own8_5820, undefined, t279432, uint32_t(2)); });
(void)({ const Value t279433[] = {Value(!truthy(({ Value t279435; t279435 = ({ const Value t279436 = c2_115032; if (t279436.none()) goto L279434; get(t279436, NM(2145), SITE(186917)); }); L279434: t279435; }))), TX(16033)}; call(G.need2_5892, undefined, t279433, uint32_t(2)); });
(void)({ const Value t279437[] = {({ const Value t279442 = ({ const Value t279441 = ({ const Value t279438 = c2_115032; !truthy(t279438) ? t279438 : Value(!truthy(get(c2_115032, NM(2132), SITE(186918)))); }); !truthy(t279441) ? t279441 : Value(({ Value t279440 = get(c2_115032, NM(143), SITE(186919)); less(t279440, ({ const Value t279439[] = {s2_115030}; call(G.stamp2_5819, undefined, t279439, uint32_t(1)); }), 2); })); }); !truthy(t279442) ? t279442 : Value(!truthy(get(c2_115032, NM(2173), SITE(186920)))); }), TX(16039)}; call(G.need2_5892, undefined, t279437, uint32_t(2)); });
(void)({ const Value t279443[] = {Value(!truthy(get(c2_115032, NM(2321), SITE(186921)))), ({ const Value t279444[] = {c2_115032}; call(G.NOTYOURS_5941, undefined, t279444, uint32_t(1)); })}; call(G.need2_5892, undefined, t279443, uint32_t(2)); });
(void)({ const Value t279445[] = {s2_115030, Value(40.0)}; call(G.cash_5895, undefined, t279445, uint32_t(2)); });
(void)f5762(s2_115030, Value((-40.0)), TX(3571));
(void)({ const Value t279447 = add(({ const Value t279446[] = {s2_115030}; call(G.stamp2_5819, undefined, t279446, uint32_t(1)); }), Value(1.0)); set(c2_115032, NM(2173), t279447, SITE(186922)); t279447; });
return undefined;
}
// function 174381
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value i_115295 = c[0]; 
return element(G.T5_5721, i_115295);
}
// NOTYOURS 175179
Value w20735(const Call& c) { (void)c;     Value c2_115340 = c[0]; 
return (equal(get(c2_115340, NM(2321), SITE(187781)), TX(2651)) ? TX(16241) : TX(16242));
}
// function 175427
Value w20776(const Call& c) { (void)c;   const Value day17_115423 = c.fn->held_()[0];  Value x_115427 = c[0]; 
return Value(equal(get(get(x_115427, NM(806), SITE(188092)), NM(576), SITE(188093)), day17_115423));
}
// function 175504
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value x_115506 = c[0]; 
return get(({ Value t281268 = G.FAULTS_5738; element(t281268, get(x_115506, NM(116), SITE(188551))); }), NM(1117), SITE(188552));
}
// function 175584
Value w20873(const Call& c) { (void)c;   const Value c2_115612 = c.fn->held_()[0]; const Value now4_115613 = c.fn->held_()[1]; const Value s2_115610 = c.fn->held_()[2];  Value p_115617 = c[0]; Value n3_115618 = c[1]; 
return f20872(n3_115618, get(p_115617, NM(126), SITE(189071)), c2_115612, now4_115613, s2_115610);
}
// wear 175952
Value w20973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_115834 = get(get(get(get(self, NM(3849), SITE(189944)), NM(846), SITE(189945)), NM(680), SITE(189946)), NM(1137), SITE(189947));
return listed({get(c2_115834, NM(2000), SITE(189948)), get(c2_115834, NM(2007), SITE(189949)), get(c2_115834, NM(1844), SITE(189950)), get(c2_115834, NM(2138), SITE(189951))});
}
// function 175992
Value w20982(const Call& c) { (void)c;     Value p_115869 = c[0]; 
return Value(less(p_115869, Value(0.305), 1));
}
// lifting 177193
Value w21107(const Call& c) { (void)c;     Value p_116180 = c[0]; Value G22_116181 = c[1]; Value up6_116182 = c[2]; Value near15_116183 = c[3]; 
return f6082(p_116180, G22_116181, up6_116182, near15_116183);
}
// fits 177311
Value w21145(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6070;
}
// act 178526
Value w21339(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8343;
}
// weeks 178540
Value w21353(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6175;
}
// function 178942
Value w21385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116709 = c.fn->held_()[0];  Value p_116710 = c[0]; 
Value s2_116711 = get(c2_116709, NM(103), SITE(191877)); Value d_116712 = ({ const Value t284728[] = {({ const Value t284729 = get(s2_116711, NM(488), SITE(191878)); !t284729.none() ? t284729 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t284728, uint32_t(1)); }); Value lit8_116713 = ({ const bool t284730 = less(d_116712, Value(0.5), 0); t284730 ? Value(t284730) : get(s2_116711, NM(754), SITE(191879)); }); double j_116714 = (truthy(get(s2_116711, NM(496), SITE(191881))) ? (std::sin((num(get(c2_116709, NM(174), SITE(191880))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t284731 = p_116710; ({ const Value t284732[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_116713) ? TX(16943) : TX(16944))}; invoke(t284731, NM(61), SITE(191882), t284732, uint32_t(5)); }); });
(void)({ const Value t284733 = p_116710; ({ const Value t284734[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_116713) ? TX(4915) : TX(16945)), Value(0.0)}; invoke(t284733, NM(61), SITE(191883), t284734, uint32_t(6)); }); });
(void)({ const Value t284735 = listed({listed({TX(4381), Value(0.16)}), listed({TX(4164), Value(0.36)}), listed({TX(4139), Value(0.56)}), listed({TX(4586), Value(0.78)}), listed({TX(16862), Value(1.0)})}); ({ const Value t284736[] = {Value(function(w21386, "", 2, {s2_116711, p_116710, Value(j_116714)}, 2))}; invoke(t284735, NM(21), SITE(191884), t284736, uint32_t(1)); }); });
(void)({ const Value t284737 = p_116710; ({ const Value t284738[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_116713) ? TX(16946) : TX(16947)), Value(0.0)}; invoke(t284737, NM(61), SITE(191885), t284738, uint32_t(6)); }); });
(void)({ const Value t284739 = p_116710; ({ const Value t284740[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_116713) ? TX(16862) : TX(16948)), Value(0.0)}; invoke(t284739, NM(171), SITE(191886), t284740, uint32_t(5)); }); });
(void)({ const Value t284741 = p_116710; ({ const Value t284742[] = {glue({TX(16949), Value(0.3), TX(16950), Value((0.18 + (truthy(get(s2_116711, NM(2454), SITE(191887))) ? 0.1 : 0.0))), TX(16951)}), TX(16952), Value(0.0)}; invoke(t284741, NM(550), SITE(191888), t284742, uint32_t(3)); }); });
(void)({ const Value t284743 = p_116710; ({ const Value t284744[] = {TX(16953), TX(16952), Value(0.0)}; invoke(t284743, NM(550), SITE(191889), t284744, uint32_t(3)); }); });
if (truthy(get(s2_116711, NM(2454), SITE(191890)))) {
{
(void)({ const Value t284745 = p_116710; ({ const Value t284746[] = {TX(16954), TX(4577), G.INK12_6120, Value(0.01)}; invoke(t284745, NM(550), SITE(191891), t284746, uint32_t(4)); }); });
(void)({ const Value t284747 = p_116710; ({ const Value t284748[] = {Value(0.36), Value(0.38), Value(0.1), TX(4448), G.INK12_6120, Value(0.01)}; invoke(t284747, NM(171), SITE(191892), t284748, uint32_t(6)); }); });
(void)({ const Value t284749 = p_116710; ({ const Value t284750[] = {TX(16955), TX(6529), Value(0.0)}; invoke(t284749, NM(550), SITE(191893), t284750, uint32_t(3)); }); });
}
}
(void)({ const Value t284751 = p_116710; ({ const Value t284752[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4424), Value(0.0)}; invoke(t284751, NM(61), SITE(191894), t284752, uint32_t(6)); }); });
(void)({ const Value t284753 = p_116710; ({ const Value t284754[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4773), Value(0.05)}; invoke(t284753, NM(117), SITE(191895), t284754, uint32_t(3)); }); });
return undefined;
}
// function 179187
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116830 = c[0]; 
return ({ const Value t285081[] = {p2_116830}; call(G.turbo_2428, undefined, t285081, uint32_t(1)); });
}
// function 179755
Value w21483(const Call& c) { (void)c;   const Value c2_116965 = c.fn->held_()[0]; const double u_116966 = num(c.fn->held_()[1]);  Value p_116968 = c[0]; 
return ({ const Value t285496 = p_116968; ({ const Value t285497[] = {Value(0.0), Value(0.0), Value(function(w21484, "", 1, {c2_116965}, 2)), Value((num(get(c2_116965, NM(174), SITE(192445))) * ((u_116966 < 0.7) ? 2.0 : 0.0)))}; invoke(t285496, NM(664), SITE(192446), t285497, uint32_t(4)); }); });
}
// rgb11 181178
Value w21680(const Call& c) { (void)c;     Value c2_117487 = c[0]; 
return ({ const Value t286879 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t286880[] = {Value(function(w21681, "", 1, {c2_117487}, 2))}; invoke(t286879, NM(16), SITE(193299), t286880, uint32_t(1)); }); });
}
// side7 181455
Value w21691(const Call& c) { (void)c;     Value G22_117534 = c[0]; 
return Value((truthy(get(G22_117534, NM(148), SITE(193346))) ? (-1.0) : 1.0));
}
// function 182867
Value w21879(const Call& c) { (void)c;   const Value I2_118010 = c.fn->held_()[0];  Value q2_118012 = c[0]; 
return element(I2_118010, q2_118012);
}
// act 183258
Value w21931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118164 = c[0]; Value t288663 = c[1]; if (t288663.undef()) t288663 = Value(object()); Value o_118165 = t288663; 
if (((equal(id_118164, TX(557)) && equal(get(self, NM(673), SITE(194842)), TX(3157))) && !truthy(({ const Value t288664 = Value(toStr(get(get(self, NM(806), SITE(194843)), NM(1223), SITE(194844)))); ({ const Value t288665[] = {TX(4766)}; invoke(t288664, NM(201), SITE(194845), t288665, uint32_t(1)); }); })))) {
(void)({ Value t288669 = get(self, NM(2840), SITE(194852)); ({ const Value t288668 = made(SHAPE(3010), {get(get(self, NM(806), SITE(194846)), NM(495), SITE(194847)), ({ const Value t288666 = get(get(self, NM(806), SITE(194848)), NM(1223), SITE(194849)); truthy(t288666) ? t288666 : Value(0.0); }), ({ const Value t288667 = get(get(self, NM(806), SITE(194850)), NM(1455), SITE(194851)); truthy(t288667) ? t288667 : Value(0.0); })}); set(t288669, NM(159), t288668, SITE(194853)); t288668; }); });
}
Value go4_118166 = Value(function(w21932, "go4", 0, {o_118165, self}, 2));
if ((!truthy(get(self, NM(2572), SITE(194854))) || !truthy(get(self, NM(673), SITE(194855))))) {
{
(void)call(go4_118166, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_118167 = f6635(id_118164, ({ Obj* t288670 = object(7); t288670->put(NM(703), get(self, NM(703), SITE(194856))); t288670->put(NM(425), ({ const Value t288671[] = {get(self, NM(673), SITE(194857))}; call(G.HOST_6322, undefined, t288671, uint32_t(1)); })); t288670->put(NM(673), get(self, NM(673), SITE(194858))); t288670->put(NM(1473), ({ const Value t288672[] = {get(self, NM(673), SITE(194859))}; call(G.VOICE3_6323, undefined, t288672, uint32_t(1)); })); t288670->put(NM(806), get(self, NM(806), SITE(194860))); t288670->put(NM(1223), ({ const Value t288673 = get(get(self, NM(806), SITE(194861)), NM(1223), SITE(194862)); truthy(t288673) ? t288673 : Value(0.0); })); copyInto(t288670, o_118165); Value{t288670}; })); Value week2_118168 = ({ const Value t288674 = get(get(self, NM(806), SITE(194863)), NM(1455), SITE(194864)); truthy(t288674) ? t288674 : Value(0.0); }); bool again4_118169 = equal(({ Value t288677 = ({ const Value t288676 = get(self, NM(2840), SITE(194867)); Value t288675 = get(t288676, NM(1914), SITE(194865)); if (!truthy(t288675)) { t288675 = Value(object()); set(t288676, NM(1914), t288675, SITE(194866)); } t288675; }); element(t288677, add(get(self, NM(673), SITE(194868)), id_118164)); }), week2_118168); bool short2_118170 = (!truthy(get(a2_118167, NM(34), SITE(194869))) && (again4_118169 || equal(get(self, NM(2572), SITE(194870)), Value(1.0))));
(void)({ Value t288679 = get(get(self, NM(2840), SITE(194871)), NM(1914), SITE(194872)); ({ const Value t288678 = week2_118168; put(t288679, add(get(self, NM(673), SITE(194873)), id_118164), t288678); t288678; }); });
(void)({ const Value t288680 = self; invoke(t288680, NM(35), SITE(194874), nullptr, uint32_t(0)); });
(void)({ const Value t288681 = null; set(self, NM(2342), t288681, SITE(194875)); t288681; });
(void)({ const Value t288682 = null; set(self, NM(2237), t288682, SITE(194876)); t288682; });
(void)({ const Value t288683 = self; invoke(t288683, NM(158), SITE(194877), nullptr, uint32_t(0)); });
Value lines7_118171 = ({ const Value t288686 = ({ const Value t288684 = get(a2_118167, NM(210), SITE(194878)); ({ const Value t288685[] = {Value(function(w21933, "", 1, {self}, 2))}; invoke(t288684, NM(16), SITE(194879), t288685, uint32_t(1)); }); }); ({ const Value t288687[] = {Value(function(w21934, "", 1, {}, 2))}; invoke(t288686, NM(70), SITE(194880), t288687, uint32_t(1)); }); });
if ((equal(id_118164, TX(3018)) && equal(get(self, NM(673), SITE(194881)), TX(3159)))) {
(void)({ const Value t288688 = lines7_118171; ({ const Value t288689[] = {listed({Value(12.0), TX(1399), TX(17278)})}; invoke(t288688, NM(2), SITE(194882), t288689, uint32_t(1)); }); });
}
if (truthy(get(o_118165, NM(1512), SITE(194883)))) {
{
Value own9_118176 = ({ const Value t288690 = lines7_118171; ({ const Value t288691[] = {Value(function(w21935, "", 1, {self}, 2))}; invoke(t288690, NM(70), SITE(194884), t288691, uint32_t(1)); }); });
(void)({ const double t288692 = 0.0; set(lines7_118171, NM(82), Value(t288692), SITE(194885)); t288692; });
(void)({ const Value t288693 = lines7_118171; ({ Arr* t288694 = array(1); spread(t288694, own9_118176); const Value t288694r = invoke(t288693, NM(2), SITE(194886), t288694->a, uint32_t(t288694->n)); keep(t288694); t288694r; }); });
}
}
(void)({ const Value t288697 = ({ Obj* t288695 = object(9); copyInto(t288695, a2_118167); t288695->put(NM(1512), get(o_118165, NM(1512), SITE(194887))); t288695->put(NM(123), (short2_118170 ? element(get(a2_118167, NM(485), SITE(194888)), 0.0) : Value(0.0))); t288695->put(NM(428), (short2_118170 ? element(get(a2_118167, NM(485), SITE(194889)), 1.0) : get(a2_118167, NM(85), SITE(194890)))); t288695->put(NM(210), lines7_118171); t288695->put(NM(125), Value(0.0)); t288695->put(NM(1127), go4_118166); t288695->put(NM(12), ({ const bool t288696 = equal(get(self, NM(673), SITE(194891)), TX(3157)); !t288696 ? Value(t288696) : get(o_118165, NM(12), SITE(194892)); })); t288695->put(NM(171), o_118165); Value{t288695}; }); set(self, NM(617), t288697, SITE(194893)); t288697; });
(void)({ Value t288699 = get(self, NM(617), SITE(194896)); ({ const Value t288698 = get(get(self, NM(617), SITE(194894)), NM(123), SITE(194895)); set(t288699, NM(125), t288698, SITE(194897)); t288698; }); });
if (truthy(({ const Value t288700 = get(a2_118167, NM(603), SITE(194898)); !truthy(t288700) ? t288700 : get(self, NM(142), SITE(194899)); }))) {
(void)({ const Value t288701 = global(NM(50), SITE(194900)); ({ const Value t288702[] = {get(self, NM(1456), SITE(194901)), ({ const Value t288703 = self; ({ const Value t288704[] = {get(self, NM(603), SITE(194902))}; invoke(t288703, NM(386), SITE(194903), t288704, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t288701, NM(55), SITE(194904), t288702, uint32_t(3)); }); });
}
return get(self, NM(617), SITE(194905));
}
// ctx 183402
Value w21953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3015), {get(self, NM(142), SITE(195143)), get(self, NM(703), SITE(195144)), get(get(self, NM(296), SITE(195145)), NM(126), SITE(195146)), ({ const Value t288957 = get(get(self, NM(806), SITE(195147)), NM(1223), SITE(195148)); truthy(t288957) ? t288957 : Value(0.0); }), get(get(self, NM(296), SITE(195149)), NM(1119), SITE(195150))});
}
// function 183453
Value w21966(const Call& c) { (void)c;   Box* X_118236 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_118237 = c.fn->held_()[1];  Value q2_118240 = c[0]; 
double dx_118241 = ({ double t289071 = ({ Value t289068 = get(q2_118240, NM(7), SITE(195270)); (num(t289068) - num(X_118236->v)); }); Jmax(Jmax(t289071, 0.0), ({ double t289070 = ({ Value t289069 = X_118236->v; (num(t289069) - num(get(q2_118240, NM(7), SITE(195271)))); }); (t289070 - num(get(q2_118240, NM(4), SITE(195272)))); })); }); double dy_118242 = ({ double t289073 = (num(get(q2_118240, NM(8), SITE(195273))) - num(Y_118237)); Jmax(Jmax(t289073, 0.0), ({ double t289072 = (num(Y_118237) - num(get(q2_118240, NM(8), SITE(195274)))); (t289072 - num(get(q2_118240, NM(140), SITE(195275)))); })); });
return listed({Value(((Jhypot(dx_118241, dy_118242) * 40.0) + std::sqrt(({ Value t289074 = get(q2_118240, NM(4), SITE(195276)); (num(t289074) * num(get(q2_118240, NM(140), SITE(195277)))); })))), q2_118240, Value(Jhypot(dx_118241, dy_118242))});
}
// load 183841
Value w22033(const Call& c) { (void)c;   const Value app_118480 = c.fn->held_()[0];   
return ({ const Value t289831 = get(app_118480, NM(1637), SITE(196024)); ({ const Value t289832[] = {TX(1589), Value(object())}; invoke(t289831, NM(75), SITE(196025), t289832, uint32_t(2)); }); });
}
// marks4 184020
Value w22076(const Call& c) { Globals& G = *now_; (void)c;     Value car3_118574 = c[0]; 

return made(SHAPE(3034), {Value(f22079(66.0, car3_118574)), Value((truthy(({ const Value t290146 = get(get(G.FAULTS_5738, NM(2477), SITE(196336)), NM(1156), SITE(196337)); ({ const Value t290147[] = {get(car3_118574, NM(495), SITE(196338))}; invoke(t290146, NM(443), SITE(196339), t290147, uint32_t(1)); }); })) ? 0.0 : f22079(48.0, car3_118574))), f22077(TX(3032), car3_118574), f22077(TX(3052), car3_118574), Value((Jround((num(({ const Value t290148[] = {Value(((78.0 - num(get(car3_118574, NM(2000), SITE(196340)))) / 60.0))}; call(G.clamp54_6331, undefined, t290148, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t290149 = f22077(TX(1210), car3_118574); truthy(t290149) ? t290149 : f22077(TX(1672), car3_118574); }), f22077(TX(3030), car3_118574), Value((Jround((num(({ const Value t290150[] = {Value(((45.0 - num(get(get(car3_118574, NM(1844), SITE(196341)), NM(12), SITE(196342)))) / 45.0))}; call(G.clamp54_6331, undefined, t290150, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// play 184517
Value w22156(const Call& c) { (void)c;   const Value d_118780 = c.fn->held_()[0];  Value c2_118782 = c[0]; 
return f6711(c2_118782, d_118780);
}
// base 184832
Value w22212(const Call& c) { Globals& G = *now_; (void)c;     Value p_118932 = c[0]; Value b_118933 = c[1]; 
Value R6_118934 = ({ const Value t290905[] = {Value(23.0)}; call(G.rng7_6392, undefined, t290905, uint32_t(1)); });
(void)({ const Value t290906[] = {p_118932, b_118933}; call(G.sky_6403, undefined, t290906, uint32_t(2)); });
for (Walk t290907(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17418), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17419), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17420), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17421), Value(1.6)})})); t290907.next();) { const Value t290908 = listOf(t290907.now()); Value a2_118935 = element(t290908, 0.0); Value w_118936 = element(t290908, 1.0); Value h4_118937 = element(t290908, 2.0); Value c2_118938 = element(t290908, 3.0); Value r4_118939 = element(t290908, 4.0);
{
(void)({ const Value t290909 = p_118932; ({ const Value t290910[] = {a2_118935, Value(0.0), w_118936, h4_118937, c2_118938, Value(0.0)}; invoke(t290909, NM(61), SITE(196917), t290910, uint32_t(6)); }); });
(void)({ const Value t290911 = p_118932; ({ const Value t290912[] = {listed({listed({Value((num(a2_118935) - 0.25)), Value((num(h4_118937) - 0.05))}), listed({add(a2_118935, Value((num(w_118936) * 0.5))), add(h4_118937, r4_118939)}), listed({add(add(a2_118935, w_118936), Value(0.25)), Value((num(h4_118937) - 0.05))})}), TX(17422), Value(0.0)}; invoke(t290911, NM(124), SITE(196918), t290912, uint32_t(3)); }); });
(void)({ const Value t290913 = p_118932; ({ const Value t290914[] = {add(a2_118935, Value((num(w_118936) * 0.68))), add(h4_118937, Value((num(r4_118939) * 0.35))), Value(0.34), Value((num(r4_118939) * 0.75)), TX(17423), Value(0.0)}; invoke(t290913, NM(61), SITE(196919), t290914, uint32_t(6)); }); });
for (Walk t290915(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t290915.next();) { const Value t290916 = listOf(t290915.now()); Value u_118940 = element(t290916, 0.0); Value y_118941 = element(t290916, 1.0);
(void)({ const Value t290917 = p_118932; ({ const Value t290918[] = {add(a2_118935, Value((num(w_118936) * num(u_118940)))), Value((num(h4_118937) * 0.32)), Value(0.62), Value((num(y_118941) * 0.8)), TX(17424), Value(0.0)}; invoke(t290917, NM(61), SITE(196920), t290918, uint32_t(6)); }); });
}
}
}
(void)({ const Value t290919 = p_118932; ({ const Value t290920[] = {element(b_118933, 0.0), Value(0.0), Value(({ Value t290921 = element(b_118933, 1.0); (num(t290921) - num(element(b_118933, 0.0))); })), Value(1.0), TX(17425), Value(0.0)}; invoke(t290919, NM(61), SITE(196921), t290920, uint32_t(6)); }); });
{ Value a2_118942 = element(b_118933, 0.0);
for (; ({ Value t290923 = a2_118942; less(t290923, element(b_118933, 1.0), 0); }); (void)(a2_118942 = add(a2_118942, Value(0.2)))) {
{
(void)({ const Value t290924 = p_118932; ({ const Value t290925[] = {a2_118942, Value(({ double t290926 = (1.0 + (0.07 * std::sin((num(a2_118942) * 3.0)))); (t290926 + (0.06 * num(call(R6_118934, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t290927 = listed({TX(17425), TX(17426), TX(17427)}); element(t290927, double(i32((num(call(R6_118934, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t290924, NM(171), SITE(196922), t290925, uint32_t(5)); }); });
}
} }
{ double i_118943 = 0.0;
for (; ({ double t290930 = i_118943; (t290930 < (({ Value t290929 = element(b_118933, 1.0); (num(t290929) - num(element(b_118933, 0.0))); }) * 14.0)); }); (i_118943 = (i_118943 + 1.0))) {
(void)({ const Value t290931 = p_118932; ({ const Value t290932[] = {({ const Value t290933[] = {element(b_118933, 0.0), element(b_118933, 1.0), call(R6_118934, undefined, nullptr, uint32_t(0))}; call(G.mix31_6389, undefined, t290933, uint32_t(3)); }), Value((0.1 + (num(call(R6_118934, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_118934, undefined, nullptr, uint32_t(0)))))), (less(call(R6_118934, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17428) : TX(17429)), Value(0.0)}; invoke(t290931, NM(171), SITE(196923), t290932, uint32_t(5)); }); });
} }
(void)({ const Value t290934[] = {p_118932, b_118933, Value(0.12), TX(17430), TX(17431), R6_118934, Value(16.0)}; call(G.wet6_6404, undefined, t290934, uint32_t(7)); });
(void)({ const Value t290935[] = {p_118932, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6405, undefined, t290935, uint32_t(2)); });
(void)({ const Value t290936[] = {p_118932, Value((-1.55)), Value(0.0), Value(6.2), R6_118934}; call(G.tree5_6406, undefined, t290936, uint32_t(5)); });
if (less(element(b_118933, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t290937[] = {p_118932, Value((-7.9)), Value(0.0), Value(5.0), R6_118934}; call(G.tree5_6406, undefined, t290937, uint32_t(5)); });
}
(void)({ const Value t290938 = p_118932; ({ const Value t290939[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1840), Value(0.09)}; invoke(t290938, NM(570), SITE(196924), t290939, uint32_t(3)); }); });
(void)({ const Value t290940 = p_118932; ({ const Value t290941[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1840), Value(0.06)}; invoke(t290940, NM(570), SITE(196925), t290941, uint32_t(3)); }); });
(void)({ const Value t290942 = p_118932; ({ const Value t290943[] = {TX(17432), TX(17433)}; invoke(t290942, NM(550), SITE(196926), t290943, uint32_t(2)); }); });
for (Walk t290944(listed({Value(0.55), Value(1.05)})); t290944.next();) { Value y_118944 = t290944.now();
(void)({ const Value t290945 = p_118932; ({ const Value t290946[] = {listed({listed({element(b_118933, 0.0), Value((num(y_118944) - 0.15))}), listed({element(b_118933, 1.0), Value((num(y_118944) - 0.15))})}), TX(17434), Value(0.05)}; invoke(t290945, NM(117), SITE(196927), t290946, uint32_t(3)); }); });
}
{ double a2_118945 = std::ceil(num(element(b_118933, 0.0)));
for (; ({ double t290948 = a2_118945; less(Value(t290948), element(b_118933, 1.0), 0); }); (void)(a2_118945 = (a2_118945 + 1.5))) {
(void)({ const Value t290949 = p_118932; ({ const Value t290950[] = {Value(a2_118945), Value((-0.1)), Value(0.1), Value(1.15), TX(17434), Value(1.0)}; invoke(t290949, NM(61), SITE(196928), t290950, uint32_t(6)); }); });
} }
return undefined;
}
// function 185190
Value w22251(const Call& c) { (void)c;   const Value p_119149 = c.fn->held_()[0];  Value q2_119167 = c[0]; Value n3_119168 = c[1]; 
(void)({ const Value t291448 = p_119149; ({ const Value t291449[] = {get(q2_119167, NM(302), SITE(197167)), Value((num(lengthOf(get(q2_119167, NM(1502), SITE(197168)), SITE(197169))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t291448, NM(239), SITE(197170), t291449, uint32_t(4)); }); });
(void)({ const Value t291450 = p_119149; ({ const Value t291451[] = {get(q2_119167, NM(495), SITE(197171)), get(q2_119167, NM(7), SITE(197172)), Value(0.0), Value(1.0), made(SHAPE(984), {get(q2_119167, NM(1223), SITE(197173)), Value(2.0)})}; invoke(t291450, NM(1137), SITE(197174), t291451, uint32_t(5)); }); });
return undefined;
}
// constructor 185517
Value w22303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119342 = c[0]; Value take3_119343 = c[1]; 
(void)({ const Value t291921 = app_119342; set(self, NM(3849), t291921, SITE(197465)); t291921; });
(void)({ const Value t291922 = take3_119343; set(self, NM(304), t291922, SITE(197466)); t291922; });
(void)({ const double t291923 = 40.0; set(self, NM(790), Value(t291923), SITE(197467)); t291923; });
(void)({ const Value t291924 = null; set(self, NM(220), t291924, SITE(197468)); t291924; });
(void)({ const double t291925 = 0.0; set(self, NM(174), Value(t291925), SITE(197469)); t291925; });
(void)({ const Value t291926 = null; set(self, NM(1286), t291926, SITE(197470)); t291926; });
(void)({ const Value t291927 = Value(object()); set(self, NM(3991), t291927, SITE(197471)); t291927; });
(void)({ const Value t291928 = made(SHAPE(3057), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t291928, SITE(197472)); t291928; });
(void)({ const Value t291929 = made(SHAPE(3058), {TX(17583), null, Value(1.0)}); set(self, NM(446), t291929, SITE(197473)); t291929; });
Value b_119344 = ({ const Value t291932 = ({ const Value t291930 = global(NM(5), SITE(197474)); ({ const Value t291931[] = {TX(17395)}; invoke(t291930, NM(41), SITE(197475), t291931, uint32_t(1)); }); }); set(self, NM(476), t291932, SITE(197476)); t291932; });
(void)({ const Value t291933 = TX(17584); set(b_119344, NM(2554), t291933, SITE(197477)); t291933; });
(void)({ const Value t291934 = b_119344; ({ const Value t291935[] = {TX(64), TX(17585)}; invoke(t291934, NM(106), SITE(197478), t291935, uint32_t(2)); }); });
(void)({ const Value t291936 = TX(17586); set(b_119344, NM(108), t291936, SITE(197479)); t291936; });
(void)({ const Value t291939 = ({ const Value t291937 = b_119344; ({ const Value t291938[] = {TX(19)}; invoke(t291937, NM(2574), SITE(197480), t291938, uint32_t(1)); }); }); set(self, NM(186), t291939, SITE(197481)); t291939; });
(void)({ const Value t291942 = ({ const Value t291940 = get(self, NM(186), SITE(197482)); ({ const Value t291941[] = {TX(20), made(SHAPE(2765), {Value(true)})}; invoke(t291940, NM(43), SITE(197483), t291941, uint32_t(2)); }); }); set(self, NM(7), t291942, SITE(197484)); t291942; });
(void)({ const Value t291945 = ({ const Value t291943 = b_119344; ({ const Value t291944[] = {TX(3003)}; invoke(t291943, NM(2574), SITE(197485), t291944, uint32_t(1)); }); }); set(self, NM(2307), t291945, SITE(197486)); t291945; });
(void)({ const Value t291946 = Value(object()); set(self, NM(4418), t291946, SITE(197487)); t291946; });
for (Walk t291947(listed({TX(3344), TX(3342), TX(3343)})); t291947.next();) { Value id_119345 = t291947.now();
{
Value q2_119346 = ({ Value t291951 = get(self, NM(4418), SITE(197490)); ({ const Value t291950 = ({ const Value t291948 = global(NM(5), SITE(197488)); ({ const Value t291949[] = {TX(14139)}; invoke(t291948, NM(41), SITE(197489), t291949, uint32_t(1)); }); }); put(t291951, id_119345, t291950); t291950; }); });
(void)({ const Value t291952 = TX(14139); set(q2_119346, NM(199), t291952, SITE(197491)); t291952; });
(void)({ const Value t291953 = id_119345; set(get(q2_119346, NM(105), SITE(197492)), NM(1285), t291953, SITE(197493)); t291953; });
(void)({ const Value t291954 = q2_119346; ({ const Value t291955[] = {TX(5168), TX(17587)}; invoke(t291954, NM(106), SITE(197494), t291955, uint32_t(2)); }); });
(void)({ const Value t291956 = b_119344; ({ const Value t291957[] = {q2_119346}; invoke(t291956, NM(2553), SITE(197495), t291957, uint32_t(1)); }); });
}
}
(void)({ const Value t291960 = ({ const Value t291958 = global(NM(5), SITE(197496)); ({ const Value t291959[] = {TX(2592)}; invoke(t291958, NM(41), SITE(197497), t291959, uint32_t(1)); }); }); set(self, NM(2322), t291960, SITE(197498)); t291960; });
(void)({ const Value t291961 = get(self, NM(2322), SITE(197499)); ({ const Value t291962[] = {TX(17588), TX(17589)}; invoke(t291961, NM(106), SITE(197500), t291962, uint32_t(2)); }); });
(void)({ const Value t291963 = b_119344; ({ const Value t291964[] = {get(self, NM(2322), SITE(197501))}; invoke(t291963, NM(2553), SITE(197502), t291964, uint32_t(1)); }); });
(void)({ const Value t291965 = b_119344; ({ const Value t291966[] = {TX(4712), Value(function(w22304, "", 1, {self}, 2))}; invoke(t291965, NM(2560), SITE(197503), t291966, uint32_t(2)); }); });
(void)({ Value t291968; t291968 = ({ const Value t291970 = ({ const Value t291969 = get(global(NM(421), SITE(197504)), NM(5), SITE(197505)); if (t291969.none()) goto L291967; get(t291969, NM(4419), SITE(197506)); }); if (t291970.none()) goto L291967; const Value t291971 = get(t291970, NM(2560), SITE(197507)); if (t291971.none()) goto L291967; ({ const Value t291972[] = {TX(17318), Value(function(w22305, "", 0, {self}, 2))}; call(t291971, t291970, t291972, uint32_t(2)); }); }); L291967: t291968; });
return self;
}
// function 185754
Value w22325(const Call& c) { (void)c;   const Value t_119385 = c.fn->held_()[0];  const Value t292256 = listOf(c[0]); Value a2_119388 = element(t292256, 0.0); Value d_119389 = element(t292256, 1.0); 
return Value((less(t_119385, a2_119388, 3) && less(t_119385, add(a2_119388, d_119389), 0)));
}
// key 186257
Value w22369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_119717 = ({ const Value t293059 = get(get(self, NM(3991), SITE(198569)), NM(2266), SITE(198570)); truthy(t293059) ? t293059 : Value(0.0); }); double turn8_119718 = (truthy(get(self, NM(4424), SITE(198571))) ? 1.0 : 0.0);
(void)({ const Value t293063 = (truthy(get(self, NM(780), SITE(198574))) ? Value(0.0) : ({ Value t293062 = ({ const Value t293060 = get(self, NM(1304), SITE(198572)); truthy(t293060) ? t293060 : Value(0.0); }); add(t293062, Value(((turn8_119718 - num(({ const Value t293061 = get(self, NM(1304), SITE(198573)); truthy(t293061) ? t293061 : Value(0.0); }))) * 0.3))); })); set(self, NM(1304), t293063, SITE(198575)); t293063; });
Value q2_119719 = get(self, NM(1304), SITE(198576)); double z_119720 = (0.012 * num(a2_119717));
(void)({ const Value t293064 = self; ({ const Value t293065[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t293064, NM(4435), SITE(198577), t293065, uint32_t(6)); }); });
(void)({ const Value t293066 = self; ({ const Value t293067[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t293066, NM(4435), SITE(198578), t293067, uint32_t(6)); }); });
for (Walk t293068(listed({Value(0.0), Value(0.004), Value(0.008)})); t293068.next();) { Value e_119721 = t293068.now();
(void)({ const Value t293069 = self; ({ const Value t293070[] = {Value(0.0), add(e_119721, Value(z_119720)), Value(function(w22370, "", 1, {e_119721, q2_119719}, 2))}; invoke(t293069, NM(1301), SITE(198579), t293070, uint32_t(3)); }); });
}
(void)({ const Value t293071 = self; ({ const Value t293072[] = {Value(0.0), Value((0.006 + z_119720)), Value(function(w22372, "", 1, {}, 2))}; invoke(t293071, NM(1301), SITE(198580), t293072, uint32_t(3)); }); });
(void)({ const Value t293073 = self; ({ const Value t293074[] = {Value(0.0), Value((0.007 + z_119720)), Value(function(w22373, "", 1, {q2_119719}, 2))}; invoke(t293073, NM(1301), SITE(198581), t293074, uint32_t(3)); }); });
return undefined;
}
// bar4 186384
Value f22407(double v0_119850, double v1_119851, double W9_119852, Value col_119853, Value x_119824, Value k_119805, Value x02_119825, Value x12_119827, Value y02_119826, Value y12_119828) { 
(void)({ const Value t293302 = col_119853; set(x_119824, NM(289), t293302, SITE(198682)); t293302; });
(void)({ const double t293303 = (W9_119852 * num(k_119805)); set(x_119824, NM(290), Value(t293303), SITE(198683)); t293303; });
(void)({ const Value t293304 = x_119824; invoke(t293304, NM(119), SITE(198684), nullptr, uint32_t(0)); });
(void)({ const Value t293305 = x_119824; ({ Arr* t293306 = array(1); spread(t293306, f22406(v0_119850, x02_119825, x12_119827, y02_119826, y12_119828)); const Value t293306r = invoke(t293305, NM(326), SITE(198685), t293306->a, uint32_t(t293306->n)); keep(t293306); t293306r; }); });
(void)({ const Value t293307 = x_119824; ({ Arr* t293308 = array(1); spread(t293308, f22406(v1_119851, x02_119825, x12_119827, y02_119826, y12_119828)); const Value t293308r = invoke(t293307, NM(276), SITE(198686), t293308->a, uint32_t(t293308->n)); keep(t293308); t293308r; }); });
(void)({ const Value t293309 = x_119824; invoke(t293309, NM(291), SITE(198687), nullptr, uint32_t(0)); });
return undefined;
}
// function 186431
Value w22418(const Call& c) { (void)c;   const Value keep4_119864 = c.fn->held_()[0];  Value q2_119873 = c[0]; 
return ({ const Value t293333 = keep4_119864; ({ const Value t293334[] = {q2_119873}; invoke(t293333, NM(84), SITE(198698), t293334, uint32_t(1)); }); });
}
// arm 186625
Value w22435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_119914 = get(get(self, NM(876), SITE(198839)), NM(1512), SITE(198840)); Value t_119915 = get(self, NM(174), SITE(198841));
if (((!truthy(lengthOf(H7_119914, SITE(198842))) || less(t_119915, element(({ const Value t293477 = H7_119914; ({ const Value t293478[] = {Value((-1.0))}; invoke(t293477, NM(81), SITE(198843), t293478, uint32_t(1)); }); }), 0.0), 3)) || less(t_119915, element(element(H7_119914, 0.0), 0.0), 0))) {
return null;
}
double i_119916 = 0.0;
while ((({ double t293479 = i_119916; (t293479 < (num(lengthOf(H7_119914, SITE(198844))) - 2.0)); }) && less(element(element(H7_119914, (i_119916 + 1.0)), 0.0), t_119915, 2))) {
(i_119916 = (i_119916 + 1.0));
}
Value a2_119917 = element(H7_119914, i_119916); Value b_119918 = element(H7_119914, (i_119916 + 1.0)); Value u_119919 = ({ const Value t293480[] = {Value(({ double t293482 = (num(t_119915) - num(element(a2_119917, 0.0))); (t293482 / Jmax(0.001, ({ Value t293481 = element(b_119918, 0.0); (num(t293481) - num(element(a2_119917, 0.0))); }))); }))}; call(G.ease29_6472, undefined, t293480, uint32_t(1)); }); Value x_119920 = ({ const Value t293483[] = {element(a2_119917, 1.0), element(b_119918, 1.0), u_119919}; call(G.mix35_6471, undefined, t293483, uint32_t(3)); }); double arc2_119921 = ((((std::fabs(({ Value t293484 = element(a2_119917, 1.0); (num(t293484) - num(element(b_119918, 1.0))); })) > 0.1) && less(element(a2_119917, 1.0), Value(1.0), 0)) && less(element(b_119918, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_119919) * M_PI))) : 0.0);
return made(SHAPE(3069), {x_119920, add(({ const Value t293485[] = {element(a2_119917, 2.0), element(b_119918, 2.0), u_119919}; call(G.mix35_6471, undefined, t293485, uint32_t(3)); }), Value(arc2_119921)), element(a2_119917, 3.0), element(({ const Value t293486[] = {get(get(self, NM(876), SITE(198845)), NM(425), SITE(198846)), t_119915}; call(G.last2_6489, undefined, t293486, uint32_t(2)); }), 1.0)});
}
// shine 187224
Value w22513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120261 = c[0]; 
return (less(u_120261, Value(0.0), 0) ? Value(0.0) : ({ const Value t294392 = global(NM(14), SITE(199474)); ({ Arr* t294393 = array(2); t294393->push(Value(0.0)); spread(t294393, ({ const Value t294394 = G.FIRE_6512; ({ const Value t294395[] = {Value(function(w22514, "", 1, {u_120261}, 2))}; invoke(t294394, NM(16), SITE(199475), t294395, uint32_t(1)); }); })); const Value t294393r = invoke(t294392, NM(130), SITE(199476), t294393->a, uint32_t(t294393->n)); keep(t294393); t294393r; }); }));
}
// long3 187280
Value w22520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120288 = c[0]; 
return lengthOf(({ Value t294432 = G.ART2_708; element(t294432, get(q2_120288, NM(495), SITE(199492))); }), SITE(199493));
}
// night10 187311
Value w22528(const Call& c) { (void)c;     Value p_120338 = c[0]; Value w_120339 = c[1]; Value h4_120340 = c[2]; Value a2_120341 = c[3]; Value b_120342 = c[4]; 
(void)({ const Value t294487 = p_120338; ({ const Value t294488[] = {Value((-0.1)), Value((-0.1)), add(w_120339, Value(0.2)), add(h4_120340, Value(0.2)), ({ const Value t294489 = p_120338; ({ const Value t294490[] = {Value(0.0), Value(0.0), Value(0.0), h4_120340, listed({Value(0.0), b_120342}), listed({Value(1.0), a2_120341})}; invoke(t294489, NM(127), SITE(199513), t294490, uint32_t(6)); }); }), Value(0.0)}; invoke(t294487, NM(61), SITE(199514), t294488, uint32_t(6)); }); });
return undefined;
}
// phorn 187951
Value w22622(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120650 = c[0]; 
return (truthy(get(q2_120650, NM(2304), SITE(199862))) ? made(SHAPE(3087), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11880), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1388), Value((-13.0)), Value(0.5)})}), Value(function(w22623, "back", 1, {}, 2)), Value(function(w22624, "live", 2, {}, 2))}) : made(SHAPE(3090), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6543, listed({listed({Value(0.4), TX(14528), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14529), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14530), Value((-7.0)), Value(0.6)})}), Value(function(w22626, "back", 3, {}, 2)), Value(function(w22627, "live", 2, {}, 2))}));
}
// bike2 189342
Value w22823(const Call& c) { Globals& G = *now_; (void)c;     Value p_121272 = c[0]; Value a2_121273 = c[1]; Value dir_121274 = c[2]; Value t296915 = c[3]; if (t296915.undef()) t296915 = Value(object()); Value o_121275 = t296915; 
return ({ const Value t296916[] = {p_121272, made(SHAPE(1199), {Value(14.0), Value(1.0)}), a2_121273, dir_121274, ({ Obj* t296917 = object(2); t296917->put(NM(362), Value(false)); copyInto(t296917, o_121275); Value{t296917}; })}; call(G.auto_6530, undefined, t296916, uint32_t(5)); });
}
// FLAT3 189344
Value w22824(const Call& c) { (void)c;     Value w_121276 = c[0]; Value low9_121277 = c[1]; Value back6_121278 = c[2]; Value t296918 = c[3]; if (t296918.undef()) t296918 = Value(object()); Value o_121279 = t296918; 
return made(SHAPE(3126), {w_121276, low9_121277, Value(1.0), ({ const Value t296919 = get(o_121279, NM(1243), SITE(200615)); truthy(t296919) ? t296919 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_121279, NM(197), SITE(200616)), get(o_121279, NM(2344), SITE(200617)), back6_121278, ({ const Value t296920 = get(o_121279, NM(1015), SITE(200618)); truthy(t296920) ? t296920 : Value(function(w22825, "", 0, {}, 2)); }), get(o_121279, NM(159), SITE(200619))});
}
// function 189379
Value w22834(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121299 = c[0]; 
(void)({ const Value t296968 = p2_121299; ({ const Value t296969[] = {Value(0.0), Value(0.0), Value(0.085), TX(17716), G.INK22_6571, Value(0.002)}; invoke(t296968, NM(171), SITE(200640), t296969, uint32_t(6)); }); });
(void)({ const Value t296970 = p2_121299; ({ const Value t296971[] = {Value(0.0), Value(0.0), Value(0.068), TX(17852), G.INK22_6571, Value(0.001)}; invoke(t296970, NM(171), SITE(200641), t296971, uint32_t(6)); }); });
(void)({ const Value t296972 = p2_121299; ({ const Value t296973[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4784), G.INK22_6571, Value(0.002)}; invoke(t296972, NM(61), SITE(200642), t296973, uint32_t(7)); }); });
(void)({ const Value t296974 = p2_121299; ({ const Value t296975[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17433), Value(0.0)}; invoke(t296974, NM(61), SITE(200643), t296975, uint32_t(6)); }); });
return undefined;
}
// function 189413
Value w22840(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121313 = c[0]; 
(void)({ const Value t297026 = p2_121313; ({ const Value t297027[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17415), G.INK22_6571, Value(0.002), Value(0.0015)}; invoke(t297026, NM(61), SITE(200669), t297027, uint32_t(8)); }); });
(void)({ const Value t297028[] = {p2_121313, TX(18207), Value(0.02), Value(0.155), Value(0.016), TX(18188)}; call(G.hand5_6615, undefined, t297028, uint32_t(6)); });
{ double i_121314 = 0.0;
for (; (i_121314 < 5.0); (i_121314 = (i_121314 + 1.0))) {
(void)({ const Value t297030 = p2_121313; ({ const Value t297031[] = {Value(0.02), Value((0.125 - (i_121314 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t297032[] = {Value(i_121314), Value(1.0)}; call(G.hash_268, undefined, t297032, uint32_t(2)); }))))), Value(0.003), TX(18208), Value(0.0)}; invoke(t297030, NM(61), SITE(200670), t297031, uint32_t(6)); }); });
} }
(void)({ const Value t297033[] = {p2_121313, Value(0.15), Value(0.178), TX(17823)}; call(G.magnet_6616, undefined, t297033, uint32_t(4)); });
return undefined;
}
// back 190013
Value w22946(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121549 = c.fn->held_()[0];  Value p_121550 = c[0]; Value w_121551 = c[1]; Value h4_121552 = c[2]; 
(void)({ const Value t297845[] = {p_121550, w_121551, h4_121552, made(SHAPE(3168), {listed({TX(18357), TX(18358)}), listed({TX(18359), TX(18360)}), TX(18361), TX(18362), TX(18363)})}; call(G.strip3_6608, undefined, t297845, uint32_t(4)); });
(void)({ const Value t297846[] = {p_121550, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3122), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6591, undefined, t297846, uint32_t(5)); });
for (Walk t297847(listed({Value(4.4), Value(6.6)})); t297847.next();) { Value a2_121553 = t297847.now();
(void)({ const Value t297848[] = {p_121550, a2_121553, Value(0.4), Value(2.5)}; call(G.lamppost_6589, undefined, t297848, uint32_t(4)); });
}
if (equal(e_121549, TX(3238))) {
{
(void)({ const Value t297849 = p_121550; ({ const Value t297850[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1840)}; invoke(t297849, NM(61), SITE(201004), t297850, uint32_t(5)); }); });
(void)({ const Value t297851 = p_121550; ({ const Value t297852[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12171)}; invoke(t297851, NM(61), SITE(201005), t297852, uint32_t(5)); }); });
(void)({ const Value t297853 = p_121550; ({ const Value t297854[] = {TX(18364), Value(7.1), Value(0.89), Value(0.07), TX(17851)}; invoke(t297853, NM(174), SITE(201006), t297854, uint32_t(5)); }); });
}
}
return undefined;
}
// live 190358
Value w23005(const Call& c) { Globals& G = *now_; (void)c;     Value p_121735 = c[0]; Value t_121736 = c[1]; Value q3_121737 = c[2]; 
double y_121738 = (num(get(q3_121737, NM(542), SITE(201208))) / 2.0); Value no_121739 = (equal(get(q3_121737, NM(1128), SITE(201209)), TX(3555)) ? ({ const Value t298277[] = {({ const Value t298278[] = {q3_121737, t_121736}; call(G.now3_6621, undefined, t298278, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6473, undefined, t298277, uint32_t(3)); }) : Value(0.0)); Value yes_121740 = (equal(get(q3_121737, NM(1128), SITE(201210)), TX(15427)) ? ({ const Value t298279[] = {({ const Value t298280[] = {q3_121737, t_121736}; call(G.now3_6621, undefined, t298280, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6473, undefined, t298279, uint32_t(3)); }) : Value(0.0)); double d_121741 = (0.012 * num(({ const Value t298281[] = {Value((num(t_121736) * 0.9))}; call(G.sin12_6574, undefined, t298281, uint32_t(1)); }))); double x_121742 = (0.3 - (0.05 * num(no_121739))); double e_121743 = (0.56 + (0.06 * num(yes_121740)));
(void)({ const Value t298282 = p_121735; ({ const Value t298283[] = {listed({listed({Value((x_121742 + 0.07)), Value((y_121738 - 0.055))}), listed({Value(e_121743), Value(((y_121738 - 0.05) + d_121741))}), listed({Value(e_121743), Value(((y_121738 - 0.025) + d_121741))}), listed({Value((x_121742 + 0.07)), Value((y_121738 - 0.03))})}), TX(18220), G.INK22_6571, Value(0.002)}; invoke(t298282, NM(124), SITE(201211), t298283, uint32_t(4)); }); });
{ double i_121744 = 1.0;
for (; (i_121744 < 12.0); (i_121744 = (i_121744 + 1.0))) {
(void)({ const Value t298285 = p_121735; ({ const Value t298286[] = {listed({listed({({ const Value t298287[] = {Value((x_121742 + 0.08)), Value(e_121743), Value((i_121744 / 12.0))}; call(G.mix38_6573, undefined, t298287, uint32_t(3)); }), Value((y_121738 - 0.03))}), listed({({ const Value t298288[] = {Value((x_121742 + 0.08)), Value(e_121743), Value((i_121744 / 12.0))}; call(G.mix38_6573, undefined, t298288, uint32_t(3)); }), Value(((y_121738 - 0.036) - (truthy(Jmod(i_121744, 2.0)) ? 0.0 : 0.006)))})}), TX(5696), Value(0.0014)}; invoke(t298285, NM(117), SITE(201212), t298286, uint32_t(3)); }); });
} }
(void)({ const Value t298289 = p_121735; ({ const Value t298290[] = {Value((e_121743 - 0.004)), Value(((y_121738 - 0.062) + d_121741)), Value(0.008), Value(0.042), TX(1864), G.INK22_6571, Value(0.001), Value(0.0014)}; invoke(t298289, NM(61), SITE(201213), t298290, uint32_t(8)); }); });
(void)({ double t298291 = (0.13 - (0.05 * num(no_121739))); f6774(p_121735, TX(4983), Value(t298291), Value((y_121738 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6624, NM(2214), SITE(201214))); });
(void)({ const Value t298292 = p_121735; ({ const Value t298293[] = {Value(x_121742), Value(y_121738), Value(0.092), TX(18428), G.INK22_6571, Value(0.003)}; invoke(t298292, NM(171), SITE(201215), t298293, uint32_t(6)); }); });
(void)({ const Value t298294 = p_121735; ({ const Value t298295[] = {Value(x_121742), Value(y_121738), Value(0.07), TX(18429), TX(18430), Value(0.002)}; invoke(t298294, NM(171), SITE(201216), t298295, uint32_t(6)); }); });
(void)({ const Value t298296 = p_121735; ({ const Value t298297[] = {Value(x_121742), Value(y_121738), Value(0.02), TX(1864), G.INK22_6571, Value(0.002)}; invoke(t298296, NM(171), SITE(201217), t298297, uint32_t(6)); }); });
(void)({ const Value t298298 = p_121735; ({ const Value t298299[] = {listed({listed({Value(x_121742), Value(y_121738)}), listed({Value((x_121742 + (0.05 * num(({ const Value t298300[] = {Value((num(t_121736) * 0.2))}; call(G.cos11_6575, undefined, t298300, uint32_t(1)); }))))), Value((y_121738 + 0.05))})}), TX(1864), Value(0.009)}; invoke(t298298, NM(570), SITE(201218), t298299, uint32_t(3)); }); });
(void)({ const Value t298301 = p_121735; ({ const Value t298302[] = {TX(18431), Value(x_121742), Value((y_121738 - 0.05)), Value(0.03), TX(18140)}; invoke(t298301, NM(174), SITE(201219), t298302, uint32_t(5)); }); });
(void)({ Value t298305 = (truthy(yes_121740) ? TX(5015) : TX(265)); double t298306 = ({ double t298303 = (0.77 + (0.1 * num(no_121739))); (t298303 - (0.03 * num(yes_121740))); }); double t298307 = (((y_121738 - 0.05) + d_121741) - (0.04 * num(no_121739))); double t298308 = ((-0.05) + (0.1 * num(no_121739))); f6774(p_121735, t298305, Value(t298306), Value(t298307), Value(t298308), 1.05, ({ Obj* t298304 = object(2); copyInto(t298304, get(G.CUFF_6624, NM(2295), SITE(201220))); t298304->put(NM(370), Value((-1.0))); Value{t298304}; })); });
return undefined;
}
// live 190391
Value w23013(const Call& c) { Globals& G = *now_; (void)c;     Value p_121759 = c[0]; Value t_121760 = c[1]; Value q3_121761 = c[2]; 
double y_121762 = ((num(get(q3_121761, NM(542), SITE(201235))) * 0.3) + 0.06);
(void)({ const Value t298343 = p_121759; ({ const Value t298344[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t298343, NM(239), SITE(201236), t298344, uint32_t(4)); }); });
(void)({ const Value t298345 = p_121759; ({ const Value t298346[] = {Value(0.46), Value((y_121762 - 0.085)), Value(0.16), Value(0.02), TX(18444), Value(0.0)}; invoke(t298345, NM(549), SITE(201237), t298346, uint32_t(6)); }); });
(void)({ const Value t298347 = p_121759; ({ const Value t298348[] = {Value(0.46), Value(y_121762), Value(0.095), TX(18428), G.INK22_6571, Value(0.003)}; invoke(t298347, NM(171), SITE(201238), t298348, uint32_t(6)); }); });
(void)({ const Value t298349 = p_121759; ({ const Value t298350[] = {Value(0.46), Value(y_121762), Value(0.072), TX(18429), TX(18430), Value(0.002)}; invoke(t298349, NM(171), SITE(201239), t298350, uint32_t(6)); }); });
(void)({ const Value t298351 = p_121759; ({ const Value t298352[] = {Value(0.46), Value(y_121762), Value(0.02), TX(1864), G.INK22_6571, Value(0.002)}; invoke(t298351, NM(171), SITE(201240), t298352, uint32_t(6)); }); });
(void)({ const Value t298353 = p_121759; ({ const Value t298354[] = {TX(18431), Value(0.46), Value((y_121762 - 0.05)), Value(0.03), TX(18140)}; invoke(t298353, NM(174), SITE(201241), t298354, uint32_t(5)); }); });
(void)({ const Value t298355 = p_121759; ({ const Value t298356[] = {Value(0.54), Value((y_121762 - 0.07)), Value(0.02), Value(0.012), TX(18220), G.INK22_6571, Value(0.001), Value(0.0014)}; invoke(t298355, NM(61), SITE(201242), t298356, uint32_t(8)); }); });
return undefined;
}
// hughnear 190476
Value w23026(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121810 = c[0]; 
return ({ const Value t298502[] = {Value(1.8), Value(0.0), Value(function(w23027, "", 4, {}, 2)), made(SHAPE(3185), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4708), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23028, "live", 3, {}, 2)), Value(function(w23032, "over", 1, {}, 2))})}; call(G.FLAT3_6614, undefined, t298502, uint32_t(4)); });
}
// act 191167
Value w23174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122247 = c[0]; Value t_122248 = c[1]; Value who3_122249 = c[2]; Value a2_122250 = c[3]; Value t299557 = c[4]; if (t299557.undef()) t299557 = Value(object()); Value o_122251 = t299557; Value t299558 = c[5]; if (t299558.undef()) t299558 = Value(0.0); Value y_122252 = t299558; 
if ((!truthy(get(o_122251, NM(1832), SITE(201855))) && !truthy(({ const Value t299559 = self; ({ const Value t299560[] = {who3_122249}; invoke(t299559, NM(84), SITE(201856), t299560, uint32_t(1)); }); })))) {
return null;
}
Value on14_122253 = ({ const Value t299561 = self; ({ const Value t299562[] = {who3_122249, t_122248}; invoke(t299561, NM(2502), SITE(201857), t299562, uint32_t(2)); }); });
Value x_122254 = a2_122250; Value go4_122255 = Value(object());
if (truthy(({ const bool t299568 = ({ Value t299563 = get(o_122251, NM(1764), SITE(201858)); !equal(t299563, ({ 0.0; undefined; })); }); !t299568 ? Value(t299568) : ({ Value t299565; t299565 = ({ const Value t299566 = get(self, NM(501), SITE(201859)); if (t299566.none()) goto L299564; ({ const Value t299567[] = {who3_122249}; invoke(t299566, NM(84), SITE(201860), t299567, uint32_t(1)); }); }); L299564: t299565; }); }))) {
} else {
if ((({ Value t299569 = get(o_122251, NM(1764), SITE(201861)); !equal(t299569, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1820), SITE(201862))))) {
{
Value f3_122260 = element(get(self, NM(177), SITE(201863)), who3_122249);
if (equal(f3_122260, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(780), SITE(201864)))) {
{
Value u_122261 = ({ const Value t299570[] = {Value(((num(t_122248) - num(f3_122260)) / 2.2))}; call(G.clamp62_6572, undefined, t299570, uint32_t(1)); }); double v_122262 = (1.0 - Jpow((1.0 - num(u_122261)), 2.0));
(void)(x_122254 = ({ const Value t299571[] = {get(o_122251, NM(1764), SITE(201865)), a2_122250, Value(v_122262)}; call(G.mix38_6573, undefined, t299571, uint32_t(3)); }));
if ((less(u_122261, Value(1.0), 0) && !truthy(get(o_122251, NM(801), SITE(201866))))) {
(void)(go4_122255 = made(SHAPE(3212), {Value(({ double t299572 = (num(x_122254) * 4.8); (t299572 * Jsign((num(a2_122250) - num(get(o_122251, NM(1764), SITE(201867)))))); })), Value((truthy(get(o_122251, NM(84), SITE(201868))) ? 1.0 : 0.0)), Value(Jsign((num(a2_122250) - num(get(o_122251, NM(1764), SITE(201869))))))}));
}
}
}
}
} else {
if (({ Value t299573 = get(o_122251, NM(1764), SITE(201870)); !equal(t299573, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_122256 = ({ Value t299575; t299575 = ({ const Value t299576 = get(self, NM(4443), SITE(201871)); if (t299576.none()) goto L299574; element(t299576, who3_122249); }); L299574: t299575; }); Value own9_122257 = element(G.DOES_6635, does_122256); Value pose4_122258 = (truthy(does_122256) ? ({ const Value t299580 = ({ Value t299578; t299578 = ({ const Value t299579 = own9_122257; if (t299579.none()) goto L299577; get(t299579, NM(361), SITE(201872)); }); L299577: t299578; }); truthy(t299580) ? t299580 : does_122256; }) : (truthy(on14_122253) ? ({ const Value t299583 = ({ const Value t299582 = get(o_122251, NM(1173), SITE(201873)); truthy(t299582) ? t299582 : ({ Value t299581 = G.SAY7_6634; element(t299581, get(o_122251, NM(361), SITE(201874))); }); }); truthy(t299583) ? t299583 : (truthy(get(o_122251, NM(801), SITE(201875))) ? TX(1464) : TX(497)); }) : get(o_122251, NM(361), SITE(201876)))); Value q2_122259 = ({ Obj* t299584 = object(7); copyInto(t299584, ({ const Value t299585[] = {who3_122249}; call(G.LOOK9_6578, undefined, t299585, uint32_t(1)); })); copyInto(t299584, o_122251); copyInto(t299584, (truthy(get(o_122251, NM(310), SITE(201877))) ? made(SHAPE(3213), {Value(0.0), TX(18610), Value(0.0)}) : Value(0.0))); t299584->put(NM(361), pose4_122258); t299584->put(NM(174), add(t_122248, Value((num(lengthOf(who3_122249, SITE(201878))) * 1.7)))); copyInto(t299584, own9_122257); copyInto(t299584, go4_122255); Value{t299584}; });
if (truthy(({ const Value t299586 = on14_122253; !truthy(t299586) ? t299586 : Value(equal(get(o_122251, NM(361), SITE(201879)), TX(1463))); }))) {
(void)({ const double t299587 = 0.0; set(q2_122259, NM(84), Value(t299587), SITE(201880)); t299587; });
}
if (truthy(get(o_122251, NM(1499), SITE(201881)))) {
(void)({ const Value t299588 = p_122247; ({ const Value t299589[] = {x_122254, Value(0.3), Value(0.3), Value(0.04)}; invoke(t299588, NM(239), SITE(201882), t299589, uint32_t(4)); }); });
}
(void)({ const Value t299590[] = {p_122247, x_122254, who3_122249, q2_122259, ({ const Value t299591 = y_122252; truthy(t299591) ? t299591 : Value((truthy(get(o_122251, NM(1499), SITE(201883))) ? 0.001 : 0.0)); })}; call(G.man2_6526, undefined, t299590, uint32_t(5)); });
if (truthy(get(o_122251, NM(310), SITE(201884)))) {
(void)({ const Value t299592[] = {p_122247, x_122254, y_122252, Value(function(w23175, "", 2, {o_122251}, 2))}; call(G.px2_6398, undefined, t299592, uint32_t(4)); });
}
return x_122254;
}
// function 191584
Value w23245(const Call& c) { (void)c;   const Value V5_122444 = c.fn->held_()[0];  Value c3_122455 = c[0]; 
return ({ const Value t300261 = V5_122444; ({ const Value t300262[] = {c3_122455}; invoke(t300261, NM(1494), SITE(202582), t300262, uint32_t(1)); }); });
}
// function 192390
Value w23398(const Call& c) { Globals& G = *now_; (void)c;     Value l_122944 = c[0]; 
return ({ const Value t301406 = l_122944; !truthy(t301406) ? t301406 : ({ const Value t301405[] = {l_122944}; call(G.useHorns2_5831, undefined, t301405, uint32_t(1)); }); });
}
// function 192839
Value w23472(const Call& c) { (void)c;   const Value span7_123068 = c.fn->held_()[0]; const Value pts3_123066 = c.fn->held_()[1];  Value p_123079 = c[0]; 
return listed({Value((({ Value t302103 = element(p_123079, 0.0); (num(t302103) - f23466(Value(0.0), pts3_123066)); }) / num(span7_123068))), Value((({ Value t302104 = element(p_123079, 1.0); (num(t302104) - f23466(Value(1.0), pts3_123066)); }) / num(span7_123068)))});
}
// function 192904
Value w23500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123150 = c[0]; 
return glue({TX(18980), Value((num(({ const Value t302378 = get(self, NM(100), SITE(204328)); ({ const Value t302379[] = {c2_123150}; invoke(t302378, NM(2), SITE(204329), t302379, uint32_t(1)); }); })) - 1.0)), TX(14225), (truthy(get(c2_123150, NM(442), SITE(204330))) ? TX(2956) : TX(2)), TX(5141), ({ const Value t302380[] = {get(c2_123150, NM(2168), SITE(204331))}; call(G.h3_6718, undefined, t302380, uint32_t(1)); }), (truthy(({ const Value t302382[] = {c2_123150}; call(G.sum4_6721, undefined, t302382, uint32_t(1)); })) ? glue({TX(18955), ({ const Value t302381[] = {c2_123150}; call(G.sum4_6721, undefined, t302381, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2962), ({ const Value t302383[] = {({ const Value t302384 = get(c2_123150, NM(442), SITE(204332)); truthy(t302384) ? t302384 : get(c2_123150, NM(742), SITE(204333)); })}; call(G.h3_6718, undefined, t302383, uint32_t(1)); }), TX(14218)});
}
// function 193158
Value w23614(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_123384 = c.fn->held_()[0]; const Value l_123386 = c.fn->held_()[1]; const Value q2_123382 = c.fn->held_()[2]; const Value room9_123385 = c.fn->held_()[3]; const Value again4_123383 = c.fn->held_()[4];  Value ok2_123389 = c[0]; 
Box* on14_123391 = box();
if (((!truthy(ok2_123389) || !equal(me_123384, get(self, NM(639), SITE(205046)))) || !truthy(({ const Value t303125 = l_123386; ({ const Value t303126[] = {Value(function(w23615, "", 1, {q2_123382, self}, 2))}; invoke(t303125, NM(597), SITE(205047), t303126, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_123390 = box(Value(0.0));
(void)({ const Value t303127 = get(q2_123382, NM(80), SITE(205048)); set(self, NM(2115), t303127, SITE(205049)); t303127; });
on14_123391->v = Value(function(w23616, "on14", 0, {me_123384, Value(reinterpret_cast<uint64_t>(k_123390), 0), l_123386, q2_123382, room9_123385, Value(reinterpret_cast<uint64_t>(on14_123391), 0), self}, 2));
(void)({ const Value t303129 = ({ const Value t303128[] = {on14_123391->v, Value((truthy(again4_123383) ? 0.0 : 900.0))}; call(global(NM(223), SITE(205050)), undefined, t303128, uint32_t(2)); }); set(self, NM(113), t303129, SITE(205051)); t303129; });
return undefined;
}
// function 193192
Value w23625(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123401 = c[0]; 
return ({ Value t303173 = G.cars5_6737; element(t303173, get(c2_123401, NM(495), SITE(205084))); });
}
// function 193339
Value w23639(const Call& c) { (void)c;   const Value c2_123431 = c.fn->held_()[0];  Value b_123432 = c[0]; 
return Value(({ Value t303256 = get(b_123432, NM(495), SITE(205181)); equal(t303256, get(c2_123431, NM(495), SITE(205182))); }));
}
// nosNow 194099
Value w23693(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303746 = ({ const Value t303743 = call(G.nosOn_6824, undefined, nullptr, uint32_t(0)); !truthy(t303743) ? t303743 : Value(less(get(G.S43_6759, NM(2026), SITE(205632)), Value(0.5), 1)); }); !truthy(t303746) ? t303746 : ({ const bool t303745 = equal(get(G.S43_6759, NM(1221), SITE(205633)), TX(52)); t303745 ? Value(t303745) : ({ const Value t303744 = call(G.auto2_6934, undefined, nullptr, uint32_t(0)); !truthy(t303744) ? t303744 : Value(less(get(get(G.host4_6740, NM(219), SITE(205634)), NM(908), SITE(205635)), Value(0.0), 1)); }); }); });
}
// function 194628
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304193 = G.host4_6740; ({ const Value t304194[] = {TX(3008), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304193, NM(2527), SITE(206078), t304194, uint32_t(2)); }); });
}
// showBuild 194837
Value w23815(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123628 = c[0]; 
Value q2_123629 = ((equal(get(G.S43_6759, NM(603), SITE(206260)), TX(3061)) && equal(get(G.S43_6759, NM(1221), SITE(206261)), TX(3061))) ? ({ const Value t304394 = G.tour_7077; invoke(t304394, NM(1713), SITE(206256), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6759, NM(603), SITE(206258)), TX(52)) && equal(get(G.S43_6759, NM(1221), SITE(206259)), TX(52))) ? ({ const Value t304395 = G.strip5_6751; invoke(t304395, NM(1713), SITE(206257), nullptr, uint32_t(0)); }) : null));
bool race2_123630 = (equal(get(G.S43_6759, NM(1221), SITE(206262)), TX(3061)) && !!truthy(get(G.tour_7077, NM(2528), SITE(206263))));
if (truthy(({ const bool t304399 = race2_123630; !t304399 ? Value(t304399) : ({ Value t304397; t304397 = ({ const Value t304398 = q2_123629; if (t304398.none()) goto L304396; get(t304398, NM(2853), SITE(206264)); }); L304396: t304397; }); }))) {
{
Value why_123635 = get(q2_123629, NM(2853), SITE(206265));
(void)(q2_123629 = made(SHAPE(2382), {G.START_252}));
(void)({ const Value t304400[] = {why_123635}; call(G.no3D_6949, undefined, t304400, uint32_t(1)); });
}
}
Value r4_123631 = ({ const Value t304401 = G.wait3_6953; ({ const Value t304402[] = {q2_123629, dt_123628}; invoke(t304401, NM(681), SITE(206266), t304402, uint32_t(2)); }); }); Value B14_123632 = G.build32_6954;
if (race2_123630) {
{
if (truthy(get(r4_123631, NM(1876), SITE(206267)))) {
{
(void)({ const Value t304403 = G.wait3_6953; invoke(t304403, NM(442), SITE(206268), nullptr, uint32_t(0)); });
(void)call(G.no3D_6949, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_123631, NM(1876), SITE(206269)))) {
{
(void)({ const Value t304404 = G.wait3_6953; ({ const Value t304405[] = {TX(19263)}; invoke(t304404, NM(1173), SITE(206270), t304405, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304410 = !race2_123630; !t304410 ? Value(t304410) : ({ const Value t304409 = ({ Value t304407; t304407 = ({ const Value t304408 = q2_123629; if (t304408.none()) goto L304406; get(t304408, NM(2853), SITE(206271)); }); L304406: t304407; }); truthy(t304409) ? t304409 : get(r4_123631, NM(1876), SITE(206272)); }); }))) {
{
if (({ Value t304414 = ({ Value t304412; t304412 = ({ const Value t304413 = q2_123629; if (t304413.none()) goto L304411; get(t304413, NM(2853), SITE(206273)); }); L304411: t304412; }); equal(t304414, G.CANNOT_255); })) {
{
(void)({ const Value t304415 = G.tour_7077; ({ const Value t304416[] = {Value(false)}; invoke(t304415, NM(1090), SITE(206274), t304416, uint32_t(1)); }); });
(void)({ const Value t304417 = TX(2); set(G.tour_7077, NM(2591), t304417, SITE(206275)); t304417; });
}
} else {
(void)({ const Value t304418 = G.tour_7077; ({ const Value t304419[] = {({ const Value t304423 = ({ Value t304421; t304421 = ({ const Value t304422 = q2_123629; if (t304422.none()) goto L304420; get(t304422, NM(2853), SITE(206276)); }); L304420: t304421; }); truthy(t304423) ? t304423 : glue({TX(19264), Value(Jround((100.0 * num(get(r4_123631, NM(152), SITE(206277)))))), TX(19265), get(r4_123631, NM(39), SITE(206278))}); })}; invoke(t304418, NM(4489), SITE(206279), t304419, uint32_t(1)); }); });
}
(void)f6861();
}
}
Value k_123633 = (truthy(get(r4_123631, NM(1132), SITE(206282))) ? add(({ const Value t304424 = Value((num(get(r4_123631, NM(152), SITE(206280))) * 100.0)); ({ const Value t304425[] = {Value(1.0)}; invoke(t304424, NM(437), SITE(206281), t304425, uint32_t(1)); }); }), TX(5111)) : TX(2)); Value cls_123634 = (truthy(get(r4_123631, NM(233), SITE(206284))) ? (truthy(get(r4_123631, NM(2853), SITE(206283))) ? TX(19266) : TX(767)) : TX(2));
if (truthy(({ const bool t304427 = ({ Value t304426 = get(B14_123632, NM(39), SITE(206285)); !equal(t304426, get(r4_123631, NM(39), SITE(206286))); }); !t304427 ? Value(t304427) : get(r4_123631, NM(39), SITE(206287)); }))) {
(void)({ Value t304430 = get(get(B14_123632, NM(605), SITE(206290)), NM(2605), SITE(206291)); ({ const Value t304429 = ({ const Value t304428 = get(r4_123631, NM(39), SITE(206288)); set(B14_123632, NM(39), t304428, SITE(206289)); t304428; }); set(t304430, NM(109), t304429, SITE(206292)); t304429; }); });
}
if (!equal(get(B14_123632, NM(152), SITE(206293)), k_123633)) {
{
(void)({ const Value t304431 = k_123633; set(B14_123632, NM(152), t304431, SITE(206294)); t304431; });
if (truthy(k_123633)) {
(void)({ const Value t304432 = get(get(B14_123632, NM(605), SITE(206295)), NM(22), SITE(206296)); ({ const Value t304433[] = {TX(19267), k_123633}; invoke(t304432, NM(23), SITE(206297), t304433, uint32_t(2)); }); });
}
for (Walk t304434(listed({TX(5174), TX(5175)})); t304434.next();) { Value e_123636 = t304434.now();
{
Value b_123637 = ({ const Value t304435[] = {e_123636}; call(G.__6732, undefined, t304435, uint32_t(1)); });
if (truthy(k_123633)) {
{
(void)({ const double t304436 = 1.0; set(get(b_123637, NM(105), SITE(206298)), NM(818), Value(t304436), SITE(206299)); t304436; });
(void)({ const Value t304437 = get(b_123637, NM(22), SITE(206300)); ({ const Value t304438[] = {TX(19267), k_123633}; invoke(t304437, NM(23), SITE(206301), t304438, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_123637, NM(105), SITE(206302)), NM(818));
}
}
}
}
}
if (!equal(get(B14_123632, NM(2294), SITE(206303)), cls_123634)) {
{
(void)({ Value t304441 = get(B14_123632, NM(605), SITE(206305)); ({ const Value t304440 = ({ const Value t304439 = cls_123634; set(B14_123632, NM(2294), t304439, SITE(206304)); t304439; }); set(t304441, NM(2554), t304440, SITE(206306)); t304440; }); });
(void)({ const Value t304442 = get(G.body2_6733, NM(18), SITE(206307)); ({ const Value t304443[] = {TX(19268), Value(!!truthy(cls_123634))}; invoke(t304442, NM(19), SITE(206308), t304443, uint32_t(2)); }); });
}
}
if (truthy(cls_123634)) {
{
(void)({ const Value t304444[] = {get(B14_123632, NM(605), SITE(206309))}; call(G.atLine_6946, undefined, t304444, uint32_t(1)); });
Value c2_123638 = (equal(get(G.S43_6759, NM(603), SITE(206311)), TX(3061)) ? get(G.tour_7077, NM(1063), SITE(206310)) : null);
if ((less(({ Value t304446; t304446 = ({ const Value t304447 = c2_123638; if (t304447.none()) goto L304445; get(t304447, NM(152), SITE(206312)); }); L304445: t304446; }), Value(0.5), 1) && !truthy(get(r4_123631, NM(2853), SITE(206313))))) {
{
Value b_123639 = ({ const Value t304449 = ({ const Value t304448[] = {TX(5124)}; call(G.__6732, undefined, t304448, uint32_t(1)); }); invoke(t304449, NM(11), SITE(206314), nullptr, uint32_t(0)); });
(void)({ Value t304452 = get(get(B14_123632, NM(605), SITE(206317)), NM(22), SITE(206318)); ({ const Value t304451 = add(Value(Jround(num(({ Value t304450 = get(b_123639, NM(12), SITE(206315)); add(t304450, Value((num(get(b_123639, NM(29), SITE(206316))) / 2.0))); })))), TX(8)); set(t304452, NM(12), t304451, SITE(206319)); t304451; }); });
(void)({ const Value t304453 = TX(307); set(get(get(B14_123632, NM(605), SITE(206320)), NM(22), SITE(206321)), NM(2080), t304453, SITE(206322)); t304453; });
(void)({ Value t304456 = get(get(B14_123632, NM(605), SITE(206325)), NM(22), SITE(206326)); ({ const Value t304455 = add(Value(Jround(num(({ Value t304454 = get(b_123639, NM(13), SITE(206323)); add(t304454, get(c2_123638, NM(58), SITE(206324))); })))), TX(8)); set(t304456, NM(13), t304455, SITE(206327)); t304455; }); });
}
}
}
}
return undefined;
}
// togThree 194961
Value w23820(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6759, NM(603), SITE(206345)), TX(3061)) && !equal(get(G.S43_6759, NM(603), SITE(206346)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7077, NM(2528), SITE(206347)))) {
return ({ const Value t304464[] = {TX(19277), TX(2), Value(2000.0)}; call(G.say4_8449, undefined, t304464, uint32_t(3)); });
}
if (truthy(({ const bool t304465 = equal(get(G.S43_6759, NM(603), SITE(206348)), TX(3061)); !t304465 ? Value(t304465) : call(G.stands4_6869, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6877, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t304466 = G.tour_7077; ({ const Value t304467[] = {Value(!truthy(get(G.tour_7077, NM(1849), SITE(206349))))}; invoke(t304466, NM(1090), SITE(206350), t304467, uint32_t(1)); }); });
(void)f6861();
return undefined;
}
// stepsOf 195177
Value w23866(const Call& c) { Globals& G = *now_; (void)c;     Value k_123704 = c[0]; 
return (truthy(element(G.BAND4_7010, k_123704)) ? ({ const Value t304621 = element(G.BAND4_7010, k_123704); ({ const Value t304622[] = {Value(function(w23867, "", 1, {}, 2))}; invoke(t304621, NM(206), SITE(206458), t304622, uint32_t(1)); }); }) : ({ const Value t304623 = get(element(G.OPT_6990, k_123704), NM(117), SITE(206459)); ({ const Value t304624[] = {Value(function(w23869, "", 1, {}, 2))}; invoke(t304623, NM(16), SITE(206460), t304624, uint32_t(1)); }); }));
}
// function 195311
Value w23951(const Call& c) { (void)c;     const Value t305164 = listOf(c[0]); Value a2_123842 = element(t305164, 0.0); Value b_123843 = element(t305164, 1.0); 
return glue({TX(2854), b_123843, TX(2855), a2_123842, TX(2856)});
}
// function 195343
Value w23956(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123849 = c.fn->held_()[0]; const Value e_123848 = c.fn->held_()[1];   
if (truthy(({ const Value t305205 = get(b_123849, NM(2016), SITE(206969)); !truthy(t305205) ? t305205 : Value(!truthy(({ const Value t305203 = G.eaten_6833; ({ const Value t305204[] = {get(e_123848, NM(2563), SITE(206970))}; invoke(t305203, NM(84), SITE(206971), t305204, uint32_t(1)); }); }))); }))) {
(void)({ const Value t305206[] = {b_123849}; call(G.tag_7045, undefined, t305206, uint32_t(1)); });
}
return undefined;
}
// function 195382
Value w23966(const Call& c) { (void)c;   const Value o_123864 = c.fn->held_()[0];  Value k_123866 = c[0]; 
return listed({k_123866, element(o_123864, k_123866)});
}
// display 195410
Value w23971(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305268[] = {made(SHAPE(3283), {({ Obj* t305269 = object(1); copyInto(t305269, G.DISPLAY_6756); Value{t305269}; }), ({ Obj* t305270 = object(2); copyInto(t305270, get(G.S43_6759, NM(2565), SITE(207012))); copyInto(t305270, ({ const Value t305271[] = {G.CONTROLS_6757, G.TOUCH_7054}; call(G.only_7056, undefined, t305271, uint32_t(2)); })); Value{t305270}; })})}; call(G.put6_7050, undefined, t305268, uint32_t(1)); });
(void)({ const Value t305272 = G.tour_7077; ({ const Value t305273[] = {TX(2903), get(G.TOUR_5539, NM(682), SITE(207013))}; invoke(t305272, NM(716), SITE(207014), t305273, uint32_t(2)); }); });
(void)({ const Value t305274 = G.tour_7077; invoke(t305274, NM(137), SITE(207015), nullptr, uint32_t(0)); });
(void)f6856();
return undefined;
}
// function 195604
Value w24010(const Call& c) { (void)c;   const Value code_123903 = c.fn->held_()[0];  Value c2_123907 = c[0]; 
return Value(!equal(c2_123907, code_123903));
}
// hear 196069
Value w24069(const Call& c) { Globals& G = *now_; (void)c;     Value car3_123954 = c[0]; Value broke_123955 = c[1]; 
return ({ const Value t305837 = G.runs4_7085; ({ const Value t305838[] = {car3_123954, broke_123955}; invoke(t305837, NM(2182), SITE(207506), t305838, uint32_t(2)); }); });
}
// back 196671
Value w24205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6806, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7121) {
{
if (truthy(({ const Value t306473[] = {G.focusOn_7120}; call(G.typing_7123, undefined, t306473, uint32_t(1)); }))) {
(void)({ Value t306475 = G.focusOn_7120; ({ const Value t306474 = G.gripWas_7122; set(t306475, NM(114), t306474, SITE(207953)); t306474; }); });
}
return f6888();
}
}
if (truthy(G.hello_6980)) {
return ({ const Value t306476 = G.hello_6980; ({ const Value t306477[] = {Value((-1.0))}; invoke(t306476, NM(639), SITE(207954), t306477, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6759, NM(2546), SITE(207955))) && !truthy(G.sheet9_6983))) {
return undefined;
}
if (truthy(G.openK_6988)) {
{
Value k_124087 = G.openK_6988;
(void)(G.openK_6988 = TX(2));
(void)f6857(G.sheet9_6983, Value(true));
return ({ const Value t306478[] = {({ const Value t306480 = ({ const Value t306479[] = {k_124087}; call(G.lineOf_7134, undefined, t306479, uint32_t(1)); }); truthy(t306480) ? t306480 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); })}; call(G.point_7129, undefined, t306478, uint32_t(1)); });
}
}
if (truthy(({ const Value t306483 = G.sheet9_6983; !truthy(t306483) ? t306483 : Value(!truthy(({ const Value t306481 = listed({TX(5090), TX(3501), TX(3247), TX(3025)}); ({ const Value t306482[] = {G.sheet9_6983}; invoke(t306481, NM(443), SITE(207956), t306482, uint32_t(1)); }); }))); }))) {
{
Value k_124088 = G.sheet9_6983;
(void)f6857(TX(5090), Value(true));
return ({ const Value t306484[] = {({ const Value t306486 = ({ const Value t306485[] = {k_124088}; call(G.lineOf_7134, undefined, t306485, uint32_t(1)); }); truthy(t306486) ? t306486 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); })}; call(G.point_7129, undefined, t306484, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6983)) {
return ({ const Value t306487 = self; invoke(t306487, NM(1139), SITE(207957), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7116, undefined, nullptr, uint32_t(0)))) {
(void)f6832(false, undefined);
} else {
if (truthy(call(G.ended_6807, undefined, nullptr, uint32_t(0)))) {
return ({ f6832(true, Value(true)); (({ const Value t306488[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306488, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6759, NM(603), SITE(207958)), TX(5098))) {
{
if (truthy(({ const Value t306489 = G.career_7086; invoke(t306489, NM(158), SITE(207959), nullptr, uint32_t(0)); }))) {
(void)({ const Value t306490[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306490, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6759, NM(603), SITE(207960)), TX(637))) {
{
Value q2_124089 = G.came_7075;
if (!truthy(q2_124089)) {
return undefined;
}
if (!truthy(get(q2_124089, NM(603), SITE(207961)))) {
return f6917();
}
(void)f6865(get(q2_124089, NM(603), SITE(207962)), undefined);
if (equal(get(q2_124089, NM(603), SITE(207963)), TX(2385))) {
(void)(G.came_7075 = ({ const Value t306491 = get(q2_124089, NM(145), SITE(207964)); truthy(t306491) ? t306491 : null; }));
}
if (truthy(get(q2_124089, NM(680), SITE(207965)))) {
(void)f6857(TX(3025), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7141, undefined, nullptr, uint32_t(0));
return undefined;
}
// heat 197696
Value w24247(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7077, NM(2528), SITE(208256));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)f379, "tunnelwall.js:20 fittings"},
{(const void*)f454, "mould.js:30 go4"},
{(const void*)w521, "waterface.js:14 waves"},
{(const void*)f619, "window.js:20 box11"},
{(const void*)f734, "road.js:168 set8"},
{(const void*)f865, "roadcars.js:107 dot4"},
{(const void*)f898, "roadsolid.js:26 inside5"},
{(const void*)f946, "figure.js:159 area6"}, {(const void*)w946, "figure.js:159 area6"},
{(const void*)w1019, "figure.js:212 wrench"},
{(const void*)f1167, "roadyard.js:63 fixed"},
{(const void*)f1265, "roadstop.js:197 tint4"}, {(const void*)w1265, "roadstop.js:197 tint4"},
{(const void*)w1332, "stationlocal.js:55 function"},
{(const void*)w1370, "stationlocal.js:72 function"},
{(const void*)w1395, "stationlocal.js:93 function"},
{(const void*)g1497, "stationlocal.js:157 function"}, {(const void*)w1497, "stationlocal.js:157 function"},
{(const void*)w1535, "stationwild.js:17 function"},
{(const void*)w1565, "stationwild.js:30 function"},
{(const void*)w1640, "stationwild.js:59 function"},
{(const void*)w1663, "stationwild.js:64 function"},
{(const void*)g1803, "stationplays.js:25 poo"}, {(const void*)w1803, "stationplays.js:25 poo"},
{(const void*)w1833, "stationmoon.js:17 function"},
{(const void*)f1925, "africabeasts.js:83 wild2"},
{(const void*)w1958, "cloudpaint.js:28 heaps"},
{(const void*)w2033, "weatherview.js:22 function"},
{(const void*)w2056, "outside.js:17 function"},
{(const void*)f2078, "roadcut.js:26 thick"},
{(const void*)f2255, "lightview.js:36 dazzle"},
{(const void*)w2280, "roadview.js:300 function"},
{(const void*)f2466, "roadview.js:725 zf"},
{(const void*)f2483, "roadview.js:740 strip6"},
{(const void*)f2612, "roadview.js:230 turn9"}, {(const void*)w2612, "roadview.js:230 turn9"},
{(const void*)f2676, "roadview.js:775 hot3"}, {(const void*)w2676, "roadview.js:775 hot3"},
{(const void*)f2698, "roadview.js:935 at19"},
{(const void*)f2785, "nevadaview.js:121 ok2"},
{(const void*)f2813, "nevadaview.js:323 sash"},
{(const void*)f2820, "nevadaland.js:34 season"}, {(const void*)w2820, "nevadaland.js:34 season"},
{(const void*)f2833, "nevadaland.js:51 at19"},
{(const void*)f2856, "nevadaland.js:89 X"},
{(const void*)f3098, "asiaview.js:146 h4"},
{(const void*)w3124, "asiaview.js:190 function"},
{(const void*)w3125, "asiaview.js:190 function"},
{(const void*)f3133, "asiaview.js:202 bad"},
{(const void*)f3265, "floridaview.js:77 r4"},
{(const void*)w3274, "floridaview.js:91 function"},
{(const void*)f3302, "floridaview.js:322 spread3"},
{(const void*)f3329, "floridaplaces.js:71 flush2"},
{(const void*)w3354, "floridaplaces.js:128 function"},
{(const void*)w3387, "moonlock.js:62 function"},
{(const void*)w3402, "moontown.js:141 who"},
{(const void*)f3494, "mooncity.js:117 tram"},
{(const void*)f3525, "mooncity.js:147 P15"},
{(const void*)f3688, "moonrest.js:35 mast2"}, {(const void*)w3688, "moonrest.js:35 mast2"},
{(const void*)w3709, "dreamview.js:51 function"},
{(const void*)f3739, "dreamview.js:174 sign4"},
{(const void*)f3756, "japankit.js:143 h4"},
{(const void*)f3832, "japantokyo.js:135 flats_"}, {(const void*)w3832, "japantokyo.js:135 flats_"},
{(const void*)f3858, "japantokyo.js:164 r4"},
{(const void*)w4031, "coarse.js:25 function"},
{(const void*)f4074, "bridges.js:12 R6"}, {(const void*)w4074, "bridges.js:12 R6"},
{(const void*)f4192, "earth.js:126 to2"},
{(const void*)f4399, "borewall.js:28 V5"},
{(const void*)w4469, "sites.js:325 function"},
{(const void*)w4492, "mend.js:12 marks"},
{(const void*)w4640, "form3.js:158 function"},
{(const void*)w4641, "form3.js:158 function"},
{(const void*)f4751, "houses.js:41 col"},
{(const void*)w4823, "meet.js:10 blind"},
{(const void*)w4870, "meet.js:99 function"},
{(const void*)f4924, "lines.js:12 picture3"},
{(const void*)f4928, "lines.js:20 lines3"},
{(const void*)f4966, "cliffs.js:15 Y"},
{(const void*)w4980, "wetland.js:10 function"},
{(const void*)f4992, "wetland.js:20 r4"},
{(const void*)w5041, "skin.js:39 function"},
{(const void*)w5117, "solid.js:65 function"},
{(const void*)w5211, "solid.js:135 function"},
{(const void*)f5272, "rows.js:6 rowsOf"},
{(const void*)f5289, "moonview.js:37 moonPools"},
{(const void*)w5313, "rear.js:30 function"},
{(const void*)w5426, "together.js:14 now"},
{(const void*)w5490, "board.js:68 function"},
{(const void*)w5576, "builder.js:117 function"},
{(const void*)f5580, "builder.js:122 under13"},
{(const void*)w5630, "builder.js:53 unswap"},
{(const void*)w5656, "builder.js:135 function"},
{(const void*)w5700, "story.js:588 standing"},
{(const void*)w5887, "career.js:733 function"},
{(const void*)w5919, "career.js:843 function"},
{(const void*)w5953, "career.js:904 function"},
{(const void*)w6071, "shoprudy.js:49 function"},
{(const void*)w6200, "shopollie.js:132 function"},
{(const void*)w6264, "shophome.js:22 function"},
{(const void*)f6275, "shophome.js:53 at19"},
{(const void*)w6320, "shophome.js:72 function"},
{(const void*)w6340, "shopshed.js:17 function"},
{(const void*)w6344, "shopshed.js:26 function"},
{(const void*)w6367, "shopshed.js:138 function"},
{(const void*)w6507, "shopshed.js:296 function"},
{(const void*)w6553, "shopacts.js:31 function"},
{(const void*)w6618, "shopacts.js:131 at"},
{(const void*)w6670, "shopdeal.js:27 function"},
{(const void*)w6698, "shopdeal.js:112 function"},
{(const void*)w6727, "shopbig.js:34 function"},
{(const void*)w6738, "shopbig.js:52 at"},
{(const void*)w6757, "shopfilm.js:52 function"},
{(const void*)f6765, "storynear.js:37 head5"},
{(const void*)w6913, "main.js:815 ask"},
{(const void*)w6966, "draw.js:43 function"},
{(const void*)w7146, "dials2.js:3 classics"},
{(const void*)w7171, "dials2.js:48 live"},
{(const void*)w7210, "dials2.js:159 live"},
{(const void*)w7260, "dials2.js:290 function"},
{(const void*)w7291, "dials2.js:363 live"},
{(const void*)w7297, "dials2.js:376 live"},
{(const void*)w7308, "dials2.js:399 function"},
{(const void*)w7406, "dials.js:128 function"},
{(const void*)w7518, "dials.js:363 back"},
{(const void*)w7631, "dials.js:550 function"},
{(const void*)w7633, "dials.js:551 function"},
{(const void*)w7641, "dials.js:579 function"},
{(const void*)w7698, "clocks.js:106 on"},
{(const void*)w7735, "clocks.js:227 function"},
{(const void*)f7771, "clocks.js:290 size2"},
{(const void*)w7773, "clocks.js:292 function"},
{(const void*)w7802, "report.js:16 function"},
{(const void*)w7814, "report.js:23 fault"},
{(const void*)w7858, "ready.js:35 draw"},
{(const void*)w7904, "motion.js:39 zero"},
{(const void*)w7931, "shelter.js:8 warm"},
{(const void*)w7961, "paint.js:85 draw"},
{(const void*)w8000, "loads.js:29 side"},
{(const void*)w8100, "traffic.js:91 back"},
{(const void*)w8145, "traffic.js:182 nose"},
{(const void*)w8195, "traffic.js:274 back"},
{(const void*)w8213, "traffic.js:293 lid"},
{(const void*)w8301, "traffic.js:467 nose"},
{(const void*)w8432, "traffic.js:666 face"},
{(const void*)w8499, "eight.js:508 draw"},
{(const void*)w8524, "carlines.js:69 constructor"},
{(const void*)w8644, "carart.js:1469 function"},
{(const void*)f8874, "street.js:277 f3"},
{(const void*)f8962, "icons.js:442 s2"},
{(const void*)w8978, "icons.js:637 bonnet"},
{(const void*)f9022, "cars3.js:216 p"},
{(const void*)w9062, "cars2.js:149 function"},
{(const void*)f9211, "room.js:13 tan"},
{(const void*)w9218, "room.js:26 function"},
{(const void*)w9264, "young.js:33 door"},
{(const void*)w9275, "street.js:23 door"},
{(const void*)w9446, "townside.js:28 function"},
{(const void*)w9595, "germanyview.js:62 blackfarm"},
{(const void*)w9667, "germanydom.js:10 arches"},
{(const void*)w9736, "pumproofs.js:25 japan"},
{(const void*)w9838, "alpsview.js:33 function"},
{(const void*)w9890, "alpsview.js:89 function"},
{(const void*)w9932, "alpsview.js:159 postbox"},
{(const void*)w9955, "germanysights.js:10 wake2"},
{(const void*)w10108, "germanyland.js:164 gate"},
{(const void*)w10167, "germanylittles.js:41 pickers"},
{(const void*)w10215, "germanylittles.js:120 borderstone"},
{(const void*)w10261, "groves.js:56 shrubsAt"},
{(const void*)w10374, "roaddrivers.js:77 drive"},
{(const void*)w10377, "roadkit.js:8 kitOf4"},
{(const void*)w10639, "roadcount.js:55 weekday"},
{(const void*)w10674, "traffic.js:82 back_"},
{(const void*)w10872, "figure.js:24 eat"},
{(const void*)w10982, "figure.js:136 torque"},
{(const void*)w10989, "fauna.js:10 function"},
{(const void*)w11016, "wildkin.js:11 furry"},
{(const void*)w11077, "roadside.js:67 kerb"},
{(const void*)w11254, "roadstop.js:132 function"},
{(const void*)w11297, "restplace.js:73 lid4"},
{(const void*)w11313, "stationlocal.js:24 busker"},
{(const void*)g11373, "stationplays.js:82 function"}, {(const void*)w11373, "stationplays.js:82 function"},
{(const void*)g11382, "stationplays.js:89 function"}, {(const void*)w11382, "stationplays.js:89 function"},
{(const void*)w11461, "stationway.js:36 deep"},
{(const void*)w11562, "stationlife.js:160 function"},
{(const void*)w11627, "stationlife.js:231 outside"},
{(const void*)w11651, "stationlife.js:259 stream"},
{(const void*)w11673, "stationlife.js:263 bucket"},
{(const void*)w11706, "roadsky.js:32 rnd"},
{(const void*)w11707, "roadsky.js:34 step"},
{(const void*)w12031, "wild.js:67 barrel"},
{(const void*)w12044, "wild.js:83 P15"},
{(const void*)f12083, "wild.js:146 side8"},
{(const void*)w12227, "shopthings.js:117 plate4"},
{(const void*)w12320, "outside.js:14 doomed"},
{(const void*)w12412, "light.js:51 function"},
{(const void*)w12423, "light.js:160 step"},
{(const void*)w12424, "light.js:183 speck"},
{(const void*)w12431, "light.js:196 halfOf2"},
{(const void*)w12475, "roadview.js:128 cuts"},
{(const void*)w12548, "alpssights.js:46 cograil"},
{(const void*)w12665, "alpsland.js:29 function"},
{(const void*)w12696, "alpsregions.js:5 snowy2"},
{(const void*)w12698, "alpsregions.js:5 autumn"},
{(const void*)w12768, "alpslittles.js:77 eisstock"},
{(const void*)w12821, "nevadaview.js:18 glow2"},
{(const void*)w12825, "nevadaview.js:22 flick2"},
{(const void*)w12845, "nevadaview.js:46 sage"},
{(const void*)w12886, "nevadaview.js:215 trailers"},
{(const void*)w12888, "nevadaview.js:218 function"},
{(const void*)w12934, "nevadaview.js:278 function"},
{(const void*)w12935, "nevadaview.js:279 cowboy"},
{(const void*)w12953, "nevadaview.js:299 dino"},
{(const void*)w13009, "nevadaland.js:30 utahjuniper"},
{(const void*)w13196, "nevadasights.js:104 function"},
{(const void*)w13328, "nevadalittles.js:100 icecreamvan"},
{(const void*)f13424, "nevadacity.js:36 show4"},
{(const void*)f13498, "africaplants.js:9 h4"},
{(const void*)w13570, "africalittles.js:11 sees"},
{(const void*)w13628, "africalittles.js:60 function"},
{(const void*)w13692, "africaview.js:27 function"},
{(const void*)w13720, "africaview.js:48 function"},
{(const void*)w13768, "africaview.js:161 roof"},
{(const void*)f13994, "asiaview.js:314 sail2"},
{(const void*)w14000, "asiaview.js:326 dragonfruit"},
{(const void*)w14014, "asiaview.js:343 rear"},
{(const void*)w14117, "asiaplaces.js:174 splitgate"},
{(const void*)f14147, "asiaplaces.js:201 ring7"},
{(const void*)w14179, "asiaplaces.js:245 foodcarts"},
{(const void*)w14337, "africa.js:32 byNorth"},
{(const void*)w14388, "asiabazaar.js:14 soup"},
{(const void*)f14564, "floridaview.js:154 q2"},
{(const void*)w14565, "floridaview.js:156 launch"},
{(const void*)w14603, "floridaview.js:203 funpark"},
{(const void*)w14712, "floridaplaces.js:20 roll4"},
{(const void*)w14744, "floridaplaces.js:158 function"},
{(const void*)w14828, "floridaplaces.js:238 function"},
{(const void*)w14914, "floridacity.js:58 regions8"},
{(const void*)w14986, "moonlock.js:20 lockAt"},
{(const void*)w15004, "moonplace.js:16 glass"},
{(const void*)w15032, "moonstamp.js:17 line"},
{(const void*)w15227, "mooncity.js:134 dusty"},
{(const void*)w15252, "moonsky.js:62 dot2"},
{(const void*)w15315, "moonsights.js:18 cliffhomes"},
{(const void*)w15338, "moonstation.js:18 open"},
{(const void*)w15416, "dreamview.js:138 hopper"},
{(const void*)w15504, "japankit.js:80 rope"},
{(const void*)w15538, "japankit.js:116 function"},
{(const void*)w15566, "japantokyo.js:33 function"},
{(const void*)w15643, "japanplaces.js:33 koiriver"},
{(const void*)w15695, "japanplaces.js:77 zengarden"},
{(const void*)w15714, "japanplaces.js:101 foxes"},
{(const void*)f15725, "japanlittles.js:18 rgbOf"},
{(const void*)w15728, "japanlittles.js:19 at11"},
{(const void*)w15995, "stamps.js:34 free"},
{(const void*)w16046, "earth.js:35 far_"},
{(const void*)w16147, "gallery.js:4 dim7"},
{(const void*)w16232, "sites.js:36 crowd"},
{(const void*)w16534, "moon.js:91 function"},
{(const void*)f16565, "moon.js:117 Q6"},
{(const void*)w16609, "moon.js:152 function"},
{(const void*)w16764, "form3.js:106 mid22"},
{(const void*)w16901, "scene.js:40 function"},
{(const void*)w16909, "scene.js:51 under"},
{(const void*)f16994, "scene.js:190 at19"}, {(const void*)w16994, "scene.js:190 at19"},
{(const void*)w17004, "scene.js:199 function"},
{(const void*)w17035, "scene.js:219 function"},
{(const void*)w17041, "scene.js:226 function"},
{(const void*)w17291, "pen.js:28 lb"},
{(const void*)w17304, "pen.js:42 function"},
{(const void*)w17308, "pen.js:47 people"},
{(const void*)w17415, "maker.js:31 function"},
{(const void*)w17470, "herd.js:16 function"},
{(const void*)w17551, "yard.js:42 paint"},
{(const void*)w17576, "marks.js:9 feet2"},
{(const void*)w17782, "cab.js:25 place"},
{(const void*)w17825, "glass.js:12 chance"},
{(const void*)w17872, "heat.js:6 paper"},
{(const void*)w17917, "scene.js:148 pat"},
{(const void*)w17981, "scene.js:395 function"},
{(const void*)w18137, "ride.js:65 ahead"},
{(const void*)w18245, "garage.js:18 constructor"},
{(const void*)w18280, "garage.js:66 function"},
{(const void*)w18312, "together.js:8 coatText"},
{(const void*)w18355, "wheel.js:15 raceFuel"},
{(const void*)w18358, "wheel.js:22 give"},
{(const void*)w18446, "eveningroad.js:48 closed"},
{(const void*)w18505, "crowd.js:98 count"},
{(const void*)w18556, "crowd.js:244 function"},
{(const void*)w18571, "crowd.js:264 function"},
{(const void*)w18679, "surroundlife.js:92 function"},
{(const void*)w18727, "surroundlife.js:143 function"},
{(const void*)w18767, "surroundlife.js:185 function"},
{(const void*)w18803, "surroundlife.js:210 function"},
{(const void*)w18842, "surround.js:53 function"},
{(const void*)w18886, "surround.js:99 function"},
{(const void*)w19097, "station.js:127 function"},
{(const void*)w19261, "announcer.js:95 function"},
{(const void*)w19264, "announcer.js:98 function"},
{(const void*)w19287, "announcer.js:117 function"},
{(const void*)w19336, "stage.js:107 function"},
{(const void*)w19378, "venue.js:27 wander"},
{(const void*)f19442, "venue.js:121 PX"}, {(const void*)w19442, "venue.js:121 PX"},
{(const void*)w19451, "venue.js:128 function"},
{(const void*)w19518, "board.js:43 of3"},
{(const void*)w19646, "jolt.js:14 step"},
{(const void*)w19666, "tour.js:25 goTo"},
{(const void*)w19710, "tour.js:95 cut"},
{(const void*)f19786, "tour.js:290 wide_"},
{(const void*)w20016, "yearday.js:2 yearDay"},
{(const void*)w20367, "career.js:172 he"},
{(const void*)w20393, "career.js:232 mixPace"},
{(const void*)w20489, "career.js:434 shownPace"},
{(const void*)w20530, "career.js:494 ok"},
{(const void*)w20535, "career.js:495 title"},
{(const void*)w20566, "career.js:503 text"},
{(const void*)w20590, "career.js:552 week"},
{(const void*)w20591, "career.js:554 hear"},
{(const void*)w20593, "career.js:554 function"},
{(const void*)w20619, "career.js:565 advertise"},
{(const void*)w20716, "career.js:697 function"},
{(const void*)w20735, "career.js:885 NOTYOURS"},
{(const void*)w20776, "career.js:973 function"},
{(const void*)w20807, "career.js:1009 function"},
{(const void*)w20873, "career.js:1044 function"},
{(const void*)w20973, "careerrun.js:95 wear"},
{(const void*)w20982, "careerrun.js:104 function"},
{(const void*)w21107, "shopmarta.js:48 lifting"},
{(const void*)w21145, "shopollie.js:1 fits"},
{(const void*)w21339, "shophome.js:1 act"},
{(const void*)w21353, "shophome.js:1 weeks"},
{(const void*)w21385, "shopdrive.js:60 function"},
{(const void*)w21426, "shophome.js:27 function"},
{(const void*)w21483, "shophome.js:98 function"},
{(const void*)w21680, "shoppaint.js:8 rgb11"},
{(const void*)w21691, "shopacts.js:43 side7"},
{(const void*)w21879, "shopsound.js:18 function"},
{(const void*)w21931, "shop.js:27 act"},
{(const void*)w21953, "shop.js:51 ctx"},
{(const void*)w21966, "shop.js:59 function"},
{(const void*)w22033, "shopview.js:18 load"},
{(const void*)w22076, "shopdeal.js:16 marks4"},
{(const void*)w22156, "shopbig.js:65 play"},
{(const void*)w22212, "firstplaces.js:30 base"},
{(const void*)w22251, "firstplaces.js:113 function"},
{(const void*)w22303, "firstevening.js:36 constructor"},
{(const void*)w22325, "firstevening.js:76 function"},
{(const void*)w22369, "firstevening.js:166 key"},
{(const void*)f22407, "firstevening.js:190 bar4"},
{(const void*)w22418, "tin.js:16 function"},
{(const void*)w22435, "tin.js:58 arm"},
{(const void*)w22513, "lastweek.js:91 shine"},
{(const void*)w22520, "weekcard.js:27 long3"},
{(const void*)w22528, "weekcard.js:32 night10"},
{(const void*)w22622, "weekcard.js:126 phorn"},
{(const void*)w22823, "storyart.js:81 bike2"},
{(const void*)w22824, "storyart.js:84 FLAT3"},
{(const void*)w22834, "storyart.js:91 function"},
{(const void*)w22840, "storyart.js:93 function"},
{(const void*)w22946, "storyart.js:141 back"},
{(const void*)w23005, "storyart.js:180 live"},
{(const void*)w23013, "storyart.js:182 live"},
{(const void*)w23026, "storyart.js:189 hughnear"},
{(const void*)w23174, "storyart.js:256 act"},
{(const void*)w23245, "roadpages.js:42 function"},
{(const void*)w23398, "careerview.js:70 function"},
{(const void*)w23472, "careerview.js:153 function"},
{(const void*)w23500, "careerview.js:187 function"},
{(const void*)w23614, "storyvoice.js:24 function"},
{(const void*)w23625, "main.js:21 function"},
{(const void*)w23639, "main.js:57 function"},
{(const void*)w23693, "main.js:229 nosNow"},
{(const void*)w23770, "main.js:302 function"},
{(const void*)w23815, "main.js:330 showBuild"},
{(const void*)w23820, "main.js:347 togThree"},
{(const void*)w23866, "main.js:397 stepsOf"},
{(const void*)w23951, "main.js:455 function"},
{(const void*)w23956, "main.js:460 function"},
{(const void*)w23966, "main.js:469 function"},
{(const void*)w23971, "main.js:474 display"},
{(const void*)w24010, "main.js:501 function"},
{(const void*)w24069, "main.js:557 hear"},
{(const void*)w24205, "main.js:647 back"},
{(const void*)w24247, "main.js:831 heat"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
