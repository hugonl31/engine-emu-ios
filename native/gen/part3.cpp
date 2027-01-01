#include "game.hpp"
// num 440
Value f4(Value x_8548, Value text2_8549, Value right2_8550, Value y_8551, Value font_8552, Value color_8553, Value align_8554) { Globals& G = *now_; if (missing(align_8554)) align_8554 = TX(9); 
if ((({ Value t43 = color_8553; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8548, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8553 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8552; set(x_8548, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8553; set(x_8548, NM(27), t45, SITE(43)); t45; });
Value w_8555 = get(({ const Value t46 = x_8548; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8549 = Value(toStr(text2_8549)));

Value total2_8557 = Value(0.0);
for (Walk t48(text2_8549); t48.next();) { Value c2_8562 = t48.now();
(void)(total2_8557 = ({ Value t49 = total2_8557; add(t49, f5(c2_8562, w_8555, x_8548)); }));
}
Value p0_8558 = (equal(align_8554, TX(9)) ? Value((num(right2_8550) - num(total2_8557))) : (equal(align_8554, TX(11)) ? Value((num(right2_8550) - (num(total2_8557) / 2.0))) : right2_8550)); Value more8_8559 = ({ const Value t50[] = {x_8548}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8560 = get(x_8548, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8548, NM(31), t51, SITE(47)); t51; });
{ double i_8563 = 0.0;
for (; ({ double t55 = i_8563; (t55 < (less(more8_8559, Value(0.0), 1) ? (((({ Value t53 = color_8553; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8553; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8553, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8563 = (i_8563 + 1.0))) {
{
if (truthy(i_8563)) {
(void)({ const double t56 = (num(a2_8560) * num(more8_8559)); set(x_8548, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8564 = p0_8558;
for (Walk t57(text2_8549); t57.next();) { Value c2_8565 = t57.now();
{
Value k_8566 = f5(c2_8565, w_8555, x_8548);
(void)({ const Value t58 = x_8548; ({ const Value t59[] = {c2_8565, ({ Value t60 = p_8564; add(t60, Value((num(k_8566) / 2.0))); }), y_8551}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8564 = add(p_8564, k_8566));
}
}
}
} }
if (less(more8_8559, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8560; set(x_8548, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8548, NM(31), t62, SITE(52)); t62; });
return total2_8557;
}
// on14 9176
Value f25(double u_8720, double t_8721, Value f3_8716) { 
Value b_8722 = ({ Value t388 = get(f3_8716, NM(60), SITE(204)); add(t388, Value((u_8720 * num(get(f3_8716, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8716, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8722)) * num(get(f3_8716, NM(61), SITE(207)))) * t_8721))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8716, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8722)) * num(get(f3_8716, NM(61), SITE(209)))) * t_8721))); }); (num(t391) - ((num(get(f3_8716, NM(61), SITE(210))) * 0.2) * std::fabs(u_8720))); }))});
}
// function 9338
Value w33(const Call& c) { (void)c;   const Value o_8863 = c.fn->held_()[0]; const double w_8861 = num(c.fn->held_()[1]);  Value p_8864 = c[0]; 
return listed({({ Value t473 = element(p_8864, 0.0); add(t473, Value((((truthy(o_8863) ? 1.0 : (-1.0)) * w_8861) * 2.2))); }), element(p_8864, 1.0)});
}
// function 35849
Value w367(const Call& c) { (void)c;   const Value a2_11224 = c.fn->held_()[0]; const Value n3_11226 = c.fn->held_()[1]; const Value e_11225 = c.fn->held_()[2];  Value p_11227 = c[0]; Value i_11228 = c[1]; 
Value b_11229 = element(a2_11224, Jmod(num(add(i_11228, Value(1.0))), num(n3_11226))); Value c2_11230 = element(a2_11224, Jmod((num(add(i_11228, n3_11226)) - 1.0), num(n3_11226))); double x_11231 = ({ Value t5759 = element(b_11229, 0.0); (num(t5759) - num(element(c2_11230, 0.0))); }); double y_11232 = ({ Value t5760 = element(b_11229, 1.0); (num(t5760) - num(element(c2_11230, 1.0))); }); double l_11233 = ({ const double t5761 = Jhypot(x_11231, y_11232); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11227, 0.0); (num(t5762) - ((y_11232 / l_11233) * num(e_11225))); })), ({ Value t5763 = element(p_11227, 1.0); add(t5763, Value(((x_11231 / l_11233) * num(e_11225)))); })});
}
// at19 40222
Value f519(Value o_12244, double a2_12245, Value view10_12238, Value box11_12235, double w_12240, Value f3_12237, Value K2_12231, Value here3_12233) { Globals& G = *now_; 
double d_12246 = (num(get(o_12244, NM(608), SITE(4581))) - num(view10_12238));
(void)(d_12246 = ({ double t7341 = d_12246; (t7341 - ({ double t7340 = G.TAU10_1178; (t7340 * Jround(({ double t7339 = d_12246; (t7339 / G.TAU10_1178); }))); })); }));
return listed({({ Value t7346 = add(get(box11_12235, NM(7), SITE(4582)), Value((w_12240 / 2.0))); add(t7346, Value((num(f3_12237) * (truthy(({ Value t7344; t7344 = ({ const Value t7345 = get(K2_12231, NM(268), SITE(4583)); if (t7345.none()) goto L7343; get(t7345, NM(15), SITE(4584)); }); L7343: t7344; })) ? d_12246 : std::tan(num(({ const Value t7342[] = {Value(d_12246), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t7342, uint32_t(3)); }))))))); }), Value(({ double t7348 = (a2_12245 * (1.0 - num(({ const Value t7347[] = {Value(std::fabs(d_12246)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t7347, uint32_t(3)); })))); (t7348 * (1.0 - (num(get(here3_12233, NM(533), SITE(4585))) * 0.9))); }))});
}
// r4 44504
Value f609(double n3_13094, double k_13095, Value seed2_13079) { Globals& G = *now_; if (missing(k_13095)) k_13095 = 0.0; 
return ({ const Value t9238[] = {seed2_13079, Value(n3_13094), Value(k_13095)}; call(G.hash_268, undefined, t9238, uint32_t(3)); });
}
// bend4 48761
Value f686(Value q2_13688, Value arcs_13557, Value want_13558) { Globals& G = *now_; 
double a2_13689 = (-1.0); Value b_13690 = lengthOf(arcs_13557, SITE(6491));
while ((({ Value t10503 = b_13690; (num(t10503) - a2_13689); }) > 1.0)) {
{
double h4_13697 = double(i32(num(({ double t10504 = a2_13689; add(Value(t10504), b_13690); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13557, h4_13697), NM(7), SITE(6492)), q2_13688, 2)) {
(void)(a2_13689 = h4_13697);
} else {
(void)(b_13690 = Value(h4_13697));
}
}
}
if ((a2_13689 < 0.0)) {
return listed({Value(0.0), element(want_13558, 0.0)});
}
Value o_13691 = element(arcs_13557, a2_13689); double u_13692 = (num(q2_13688) - num(get(o_13691, NM(7), SITE(6493))));
if (less(Value(u_13692), get(o_13691, NM(85), SITE(6494)), 3)) {
return listed({Value(0.0), ({ Value t10508 = ({ Value t10505 = element(want_13558, 0.0); add(t10505, get(o_13691, NM(671), SITE(6495))); }); add(t10508, Value(({ Value t10507 = get(o_13691, NM(152), SITE(6496)); (num(t10507) * ({ Value t10506 = get(o_13691, NM(85), SITE(6497)); (num(t10506) - num(get(o_13691, NM(670), SITE(6498)))); })); }))); })});
}
double end2_13693 = (u_13692 - ({ Value t10509 = get(o_13691, NM(85), SITE(6499)); (num(t10509) - num(get(o_13691, NM(670), SITE(6500)))); })); double v_13694 = Jmin(u_13692, ({ Value t10510 = get(o_13691, NM(85), SITE(6501)); (num(t10510) - num(get(o_13691, NM(670), SITE(6502)))); })); double into2_13695 = (less(Value(v_13694), get(o_13691, NM(670), SITE(6506)), 0) ? ({ Value t10512 = get(o_13691, NM(670), SITE(6503)); (num(t10512) * num(({ const Value t10511[] = {Value((v_13694 / num(get(o_13691, NM(670), SITE(6504)))))}; call(G.area2_1464, undefined, t10511, uint32_t(1)); }))); }) : (v_13694 - (num(get(o_13691, NM(670), SITE(6505))) / 2.0))); double away3_13696 = ((end2_13693 > 0.0) ? (end2_13693 - ({ Value t10514 = get(o_13691, NM(670), SITE(6507)); (num(t10514) * num(({ const Value t10513[] = {Value((end2_13693 / num(get(o_13691, NM(670), SITE(6508)))))}; call(G.area2_1464, undefined, t10513, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10517 = get(o_13691, NM(152), SITE(6509)); (num(t10517) * num((less(Value(u_13692), get(o_13691, NM(670), SITE(6512)), 0) ? ({ const Value t10515[] = {Value((u_13692 / num(get(o_13691, NM(670), SITE(6510)))))}; call(G.S2_266, undefined, t10515, uint32_t(1)); }) : Value(((end2_13693 > 0.0) ? (1.0 - num(({ const Value t10516[] = {Value((end2_13693 / num(get(o_13691, NM(670), SITE(6511)))))}; call(G.S2_266, undefined, t10516, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10519 = ({ Value t10518 = element(want_13558, 0.0); add(t10518, get(o_13691, NM(671), SITE(6513))); }); add(t10519, Value((num(get(o_13691, NM(152), SITE(6514))) * (into2_13695 + away3_13696)))); })});
}
Value w686(const Call& c) { (void)c; const Value arcs_13557 = c.fn->held_()[0]; const Value want_13558 = c.fn->held_()[1]; return Value(f686(c[0], arcs_13557, want_13558)); }
// function 48790
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13525 = c.fn->held_()[0]; Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13711 = c[0]; Value q2_13712 = c[1]; 
return add(a2_13711, Value((({ Value t10534 = get(q2_13712, NM(495), SITE(6522)); less(t10534, get(c2_13525, NM(495), SITE(6523)), 0); }) ? (truthy(f740(q2_13712, TX(622), REG_13459)) ? 2.0 : (truthy(f740(q2_13712, TX(54), REG_13459)) ? Jmax(1.0, Jround((({ double t10533 = ({ Value t10532 = get(q2_13712, NM(207), SITE(6521)); (num(t10532) / G.KM_1467); }); (t10533 / num(f740(q2_13712, TX(54), REG_13459))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 48966
Value w736(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13828 = c.fn->held_()[0]; const Value z0_13825 = c.fn->held_()[1]; const Value z1_13826 = c.fn->held_()[2]; Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13822 = c.fn->held_()[4]; const Value was_13830 = c.fn->held_()[5]; const Value what_13824 = c.fn->held_()[6]; const Value put7_13823 = c.fn->held_()[7];  Value q2_13844 = c[0]; Value i_13845 = c[1]; 
Value x_13846 = ({ Value t10665 = get(q2_13844, NM(7), SITE(6624)); add(t10665, Value(({ double t10664 = (less(f730(0.0, i_13845, seed2_13456, out10_13822), Value(0.5), 0) ? (-1.0) : 1.0); (t10664 * (44.0 + (24.0 * num(f730(1.0, i_13845, seed2_13456, out10_13822))))); }))); });
if (truthy(({ const bool t10666 = less(f730(2.0, i_13845, seed2_13456, out10_13822), by3_13828, 0); !t10666 ? Value(t10666) : f731(x_13846, 40.0, out10_13822, was_13830, what_13824); }))) {
(void)f734(x_13846, ({ const Value t10667[] = {Value(({ double t10668 = (num(get(q2_13844, NM(493), SITE(6625))) - 12.0); (t10668 - (24.0 * num(f730(3.0, i_13845, seed2_13456, out10_13822)))); })), z0_13825, z1_13826}; call(G.clamp4_264, undefined, t10667, uint32_t(3)); }), 4.0, i_13845, was_13830, put7_13823, what_13824, seed2_13456, out10_13822);
}
return undefined;
}
// reach2 55981
Value f928(Value B14_15161) { 
double len3_15162 = 0.0; double wide4_15163 = 0.0;
{ double j_15164 = 0.0;
for (; (j_15164 < 16.0); (void)(j_15164 = (j_15164 + 4.0))) {
{
(void)(len3_15162 = ({ double t13161 = len3_15162; Jmax(t13161, (({ double t13160 = std::fabs(num(element(B14_15161, (j_15164 + 1.0)))); (t13160 + (num(element(B14_15161, (j_15164 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15163 = ({ double t13163 = wide4_15163; Jmax(t13163, (({ double t13162 = std::fabs(num(element(B14_15161, j_15164))); (t13162 + (num(element(B14_15161, (j_15164 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15162), Value(wide4_15163)});
}
// bottle 57380
Value w974(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value o_15359 = c.fn->held_()[3]; const Value t_15352 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6]; const Value time_15360 = c.fn->held_()[7]; const Value S44_15358 = c.fn->held_()[8]; const Value area6_15356 = c.fn->held_()[9];   
(void)({ double t13901 = (num(x_15361) - 0.03); double t13902 = (num(y_15362) - 0.04); f963(Value(t13901), Value(t13902), 0.07, 0.17, ({ const Value t13899[] = {({ const Value t13900 = get(o_15359, NM(512), SITE(9091)); truthy(t13900) ? t13900 : TX(802); })}; call(tint4_15353, undefined, t13899, uint32_t(1)); }), undefined, area6_15356); });
(void)({ double t13904 = (num(x_15361) - 0.01); Value t13905 = add(y_15362, Value(0.13)); f963(Value(t13904), t13905, 0.03, 0.05, ({ const Value t13903[] = {TX(803)}; call(tint4_15353, undefined, t13903, uint32_t(1)); }), Value(false), area6_15356); });
if ((equal(get(o_15359, NM(361), SITE(9092)), TX(804)) && less(t_15352, Value(0.6), 1))) {
{
(void)({ const Value t13907 = ({ const Value t13906[] = {TX(805)}; call(tint4_15353, undefined, t13906, uint32_t(1)); }); set(c2_15350, NM(289), t13907, SITE(9093)); t13907; });
(void)({ const Value t13909 = ({ const Value t13908[] = {Value(0.025), Value((0.9 * num(w_15351)))}; call(G.max3_1845, undefined, t13908, uint32_t(2)); }); set(c2_15350, NM(290), t13909, SITE(9094)); t13909; });
(void)({ const Value t13910 = c2_15350; invoke(t13910, NM(119), SITE(9095), nullptr, uint32_t(0)); });
{ double i_15390 = 0.0;
for (; (i_15390 < 7.0); (i_15390 = (i_15390 + 1.0))) {
{
Value u_15391 = f417(time_15360, 1.9, i_15390, Value(7.0), undefined); Value X_15392 = ({ Value t13913 = add(element(S44_15358, 0.0), Value(0.02)); add(t13913, Value((0.16 * num(({ const Value t13912[] = {Value((i_15390 * 2.4))}; call(G.sin3_1842, undefined, t13912, uint32_t(1)); }))))); }); double Y_15393 = ({ Value t13914 = add(element(S44_15358, 1.0), Value(0.34)); (num(t13914) - ((num(u_15391) * num(u_15391)) * 1.5)); });
(void)({ const Value t13915 = c2_15350; ({ const Value t13916[] = {X_15392, Value(Y_15393)}; invoke(t13915, NM(326), SITE(9096), t13916, uint32_t(2)); }); });
(void)({ const Value t13917 = c2_15350; ({ const Value t13918[] = {X_15392, Value((Y_15393 - 0.09))}; invoke(t13917, NM(276), SITE(9097), t13918, uint32_t(2)); }); });
}
} }
(void)({ const Value t13919 = c2_15350; invoke(t13919, NM(291), SITE(9098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// camera 57434
Value w985(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
(void)({ double t13974 = (num(x_15361) - 0.02); double t13975 = (num(y_15362) - 0.02); f963(Value(t13974), Value(t13975), 0.13, 0.09, ({ const Value t13973[] = {TX(514)}; call(tint4_15353, undefined, t13973, uint32_t(1)); }), undefined, area6_15356); });
(void)({ Value t13977 = add(x_15361, Value(0.11)); f963(t13977, y_15362, 0.05, 0.05, ({ const Value t13976[] = {TX(819)}; call(tint4_15353, undefined, t13976, uint32_t(1)); }), Value(false), area6_15356); });
return undefined;
}
// nozzle 57489
Value w998(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14032 = listed({listed({Value((num(x_15361) - 0.04)), Value((num(y_15362) - 0.06))}), listed({x_15361, add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.12)), Value((num(y_15362) - 0.02))})}); f964(t14032, 0.05, ({ const Value t14031[] = {TX(514)}; call(tint4_15353, undefined, t14031, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// R6 57991
Value w1062(const Call& c) { (void)c;   const Value px0_15493 = c.fn->held_()[0]; const Value py0_15494 = c.fn->held_()[1]; const Value ct_15495 = c.fn->held_()[2]; const Value st6_15496 = c.fn->held_()[3]; const double drop4_15489 = num(c.fn->held_()[4]); const double bob_15487 = num(c.fn->held_()[5]);  Value X_15536 = c[0]; Value Y_15537 = c[1]; 
double u_15538 = (num(X_15536) - num(px0_15493)); double v_15539 = (num(Y_15537) - num(py0_15494));
return listed({Value(({ Value t14695 = add(px0_15493, Value((u_15538 * num(ct_15495)))); (num(t14695) - (v_15539 * num(st6_15496))); })), Value(((num(({ Value t14696 = add(py0_15494, Value((u_15538 * num(st6_15496)))); add(t14696, Value((v_15539 * num(ct_15495)))); })) - drop4_15489) + bob_15487))});
}
// tail4 59312
Value f1109(Value q2_15808, Value flare_15840, Value fly3_15821, Value a2_15836, Value b_15837, Value w_15820, Value tilt2_15842, Value c2_15802, Value name_15803, Value base11_15828, Value tipc_15830, Value back6_15829, bool near14_15816, double lw_15818, Value bx4_15834, Value ct_15843, Value st6_15844, double by3_15841, bool fine2_15815, Value al_15858, Value line10_15819) { Globals& G = *now_; 
const Value t16529 = listOf(get(q2_15808, NM(394), SITE(10518))); Value tl_15931 = element(t16529, 0.0); Value tw_15932 = element(t16529, 1.0); double fan2_15933 = (num(tw_15932) * ({ double t16530 = (1.0 + (1.5 * num(flare_15840))); (t16530 + (0.4 * num(fly3_15821))); })); Value p_15934 = ({ double t16531 = ((-num(a2_15836)) * 0.85); f1104(Value(t16531), Value((num(b_15837) * 0.15)), bx4_15834, ct_15843, st6_15844, by3_15841); }); double up6_15935 = (truthy(({ const Value t16534 = get(q2_15808, NM(145), SITE(10521)); !truthy(t16534) ? t16534 : Value(!truthy(w_15820)); })) ? 0.9 : (truthy(({ const Value t16533 = ({ const Value t16532 = get(q2_15808, NM(811), SITE(10519)); !truthy(t16532) ? t16532 : Value(!truthy(get(q2_15808, NM(666), SITE(10520)))); }); !truthy(t16533) ? t16533 : Value(!truthy(w_15820)); })) ? 0.5 : 0.0)); double d_15936 = ({ double t16536 = ({ double t16535 = ((num(add(tilt2_15842, G.PI4_1873)) - ((up6_15935 * (-1.0)) * (-1.0))) - 0.05); (t16535 + (truthy(get(q2_15808, NM(666), SITE(10522))) ? 0.1 : 0.0)); }); (t16536 + (truthy(flare_15840) ? (((-0.35) * num(flare_15840)) * (-1.0)) : 0.0)); }); Value ux_15937 = ({ const Value t16537[] = {Value(d_15936)}; call(G.cos3_1865, undefined, t16537, uint32_t(1)); }); Value uy_15938 = ({ const Value t16538[] = {Value(d_15936)}; call(G.sin4_1864, undefined, t16538, uint32_t(1)); }); Value e_15939 = listed({({ Value t16539 = element(p_15934, 0.0); add(t16539, Value((num(ux_15937) * num(tl_15931)))); }), ({ Value t16540 = element(p_15934, 1.0); add(t16540, Value((num(uy_15938) * num(tl_15931)))); })});
(void)({ const Value t16541 = c2_15802; invoke(t16541, NM(119), SITE(10523), nullptr, uint32_t(0)); });
(void)({ const Value t16542 = c2_15802; ({ const Value t16543[] = {Value(({ Value t16544 = element(p_15934, 0.0); (num(t16544) - ((num(uy_15938) * num(b_15837)) * 0.3)); })), ({ Value t16545 = element(p_15934, 1.0); add(t16545, Value((((num(ux_15937) * num(b_15837)) * 0.3) * 1.0))); })}; invoke(t16542, NM(326), SITE(10524), t16543, uint32_t(2)); }); });
(void)({ const Value t16546 = c2_15802; ({ const Value t16547[] = {Value(({ Value t16548 = element(e_15939, 0.0); (num(t16548) - (num(uy_15938) * fan2_15933)); })), ({ Value t16549 = element(e_15939, 1.0); add(t16549, Value((num(ux_15937) * fan2_15933))); })}; invoke(t16546, NM(276), SITE(10525), t16547, uint32_t(2)); }); });
(void)({ const Value t16550[] = {c2_15802, ({ Value t16551 = element(e_15939, 0.0); add(t16551, Value(((num(ux_15937) * num(tw_15932)) * 0.5))); }), ({ Value t16552 = element(e_15939, 1.0); add(t16552, Value(((num(uy_15938) * num(tw_15932)) * 0.5))); }), listed({({ Value t16553 = element(e_15939, 0.0); add(t16553, Value((num(uy_15938) * fan2_15933))); }), Value(({ Value t16554 = element(e_15939, 1.0); (num(t16554) - (num(ux_15937) * fan2_15933)); }))})}; call(G.curveTo_1914, undefined, t16550, uint32_t(4)); });
(void)({ const Value t16555 = c2_15802; ({ const Value t16556[] = {({ Value t16557 = element(p_15934, 0.0); add(t16557, Value(((num(uy_15938) * num(b_15837)) * 0.4))); }), Value(({ Value t16558 = element(p_15934, 1.0); (num(t16558) - ((num(ux_15937) * num(b_15837)) * 0.4)); }))}; invoke(t16555, NM(276), SITE(10526), t16556, uint32_t(2)); }); });
(void)({ const Value t16559 = c2_15802; invoke(t16559, NM(277), SITE(10527), nullptr, uint32_t(0)); });
(void)f1106(2.0, fine2_15815, al_15858, c2_15802, line10_15819, lw_15818);
(void)({ const Value t16564 = (truthy(({ const Value t16563 = get(q2_15808, NM(1044), SITE(10531)); truthy(t16563) ? t16563 : Value(equal(name_15803, TX(1015))); })) ? base11_15828 : (truthy(({ const Value t16562 = ({ const Value t16561 = get(q2_15808, NM(1042), SITE(10528)); truthy(t16561) ? t16561 : get(q2_15808, NM(145), SITE(10529)); }); truthy(t16562) ? t16562 : get(q2_15808, NM(1043), SITE(10530)); })) ? tipc_15830 : ({ const Value t16560[] = {back6_15829, tipc_15830, Value(0.35)}; call(G.blend3_1878, undefined, t16560, uint32_t(3)); }))); set(c2_15802, NM(27), t16564, SITE(10532)); t16564; });
(void)({ const Value t16565 = c2_15802; invoke(t16565, NM(204), SITE(10533), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16568 = near14_15816; !t16568 ? Value(t16568) : ({ const Value t16567 = ({ const Value t16566 = flare_15840; truthy(t16566) ? t16566 : get(q2_15808, NM(145), SITE(10534)); }); truthy(t16567) ? t16567 : get(q2_15808, NM(1043), SITE(10535)); }); }))) {
{
(void)({ const Value t16569 = c2_15802; invoke(t16569, NM(119), SITE(10536), nullptr, uint32_t(0)); });
for (Walk t16570(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16570.next();) { Value s2_15940 = t16570.now();
{
(void)({ const Value t16571 = c2_15802; ({ const Value t16572[] = {element(p_15934, 0.0), element(p_15934, 1.0)}; invoke(t16571, NM(326), SITE(10537), t16572, uint32_t(2)); }); });
(void)({ const Value t16573 = c2_15802; ({ const Value t16574[] = {Value(({ Value t16575 = element(e_15939, 0.0); (num(t16575) - ((num(uy_15938) * fan2_15933) * num(s2_15940))); })), ({ Value t16576 = element(e_15939, 1.0); add(t16576, Value(((num(ux_15937) * fan2_15933) * num(s2_15940)))); })}; invoke(t16573, NM(276), SITE(10538), t16574, uint32_t(2)); }); });
}
}
(void)({ const Value t16577 = TX(1016); set(c2_15802, NM(289), t16577, SITE(10539)); t16577; });
(void)({ const double t16578 = lw_15818; set(c2_15802, NM(290), Value(t16578), SITE(10540)); t16578; });
(void)({ const Value t16579 = c2_15802; invoke(t16579, NM(291), SITE(10541), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16580 = get(q2_15808, NM(1047), SITE(10542)); !truthy(t16580) ? t16580 : Value(!truthy(w_15820)); }))) {
{
(void)({ const Value t16581 = c2_15802; invoke(t16581, NM(119), SITE(10543), nullptr, uint32_t(0)); });
(void)({ const Value t16582 = c2_15802; ({ const Value t16583[] = {Value((num(element(p_15934, 0.0)) - 0.03)), Value((num(element(p_15934, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16582, NM(324), SITE(10544), t16583, uint32_t(7)); }); });
(void)({ const Value t16584 = back6_15829; set(c2_15802, NM(27), t16584, SITE(10545)); t16584; });
(void)({ const Value t16585 = c2_15802; invoke(t16585, NM(204), SITE(10546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59648
Value w1114(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15989 = c.fn->held_()[0];  Value h4_15998 = c[0]; 
return ({ const Value t16652[] = {base11_15989, h4_15998, Value(0.75)}; call(G.blend3_1878, undefined, t16652, uint32_t(3)); });
}
// rows6 61908
Value f1209(Value V5_16700, Value x_16701, double y_16702, double w_16703, double h4_16704, double m3_16705, Value id_16706, Value tall2_16707, Value r4_16628, Value heap5_16656) { Globals& G = *now_; if (missing(tall2_16707)) tall2_16707 = Value(0.0); 
{ double e_16708 = 0.0;
for (; (e_16708 < m3_16705); (e_16708 = (e_16708 + 1.0))) {
{
double y02_16709 = (y_16702 + ((e_16708 * h4_16704) / m3_16705));
Value u_16710 = add(x_16701, Value(0.04)); double k_16711 = 0.0; double col_16712 = double(i32((num(({ const Value t18812[] = {id_16706, Value(e_16708)}; call(r4_16628, undefined, t18812, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18813 = u_16710; less(t18813, Value((num(add(x_16701, Value(w_16703))) - 0.07)), 0); })) {
{
if ((Jmod(k_16711, 4.0) == 0.0)) {
(void)(col_16712 = double(i32((num(({ const Value t18814[] = {id_16706, Value(e_16708), Value(k_16711)}; call(r4_16628, undefined, t18814, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16713 = (truthy(tall2_16707) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18815[] = {id_16706, Value(e_16708), Value(double(i32(k_16711) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16628, undefined, t18815, uint32_t(4)); }))))); double t_16714 = ((h4_16704 / m3_16705) * (truthy(tall2_16707) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18816[] = {id_16706, Value(e_16708), Value(double(i32(k_16711) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16628, undefined, t18816, uint32_t(4)); }))))));
if (less(({ const Value t18817[] = {id_16706, Value(e_16708), Value(k_16711), Value(5.0)}; call(r4_16628, undefined, t18817, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18820 = col_16712; Value t18821 = u_16710; f1205(V5_16700, t18820, t18821, (y02_16709 + 0.03), (num(({ const Value t18818[] = {Value(g_16713), Value(({ double t18819 = (num(add(x_16701, Value(w_16703))) - 0.04); (t18819 - num(u_16710)); }))}; call(G.min7_2059, undefined, t18818, uint32_t(2)); })) - 0.015), t_16714, heap5_16656); });
}
(void)(u_16710 = add(u_16710, Value((g_16713 + 0.008))));
(k_16711 = (k_16711 + 1.0));
}
}
}
} }
return undefined;
}
// play 64065
Value f1345(Value a2_17452, Value home2_17453, Value S44_17444) { 
return ({ const Value t20532 = Value(function(w1346, "", 0, {S44_17444, a2_17452, home2_17453}, 0)); call(t20532, undefined, nullptr, uint32_t(0)); });
}
// function 64319
static Sleeper g1395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17543 = c.fn->held_()[0]; Box* i_17555 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t21100 = S44_17543; ({ const Value t21101[] = {Value((num(i_17555->v) * 4.0))}; invoke(t21100, NM(1074), SITE(13309), t21101, uint32_t(1)); }); })});
Value b_17556 = ({ const Value t21102 = S44_17543; ({ const Value t21103[] = {TX(1131), TX(9)}; invoke(t21102, NM(1133), SITE(13310), t21103, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21104 = b_17556; ({ const Value t21105[] = {({ Value t21106 = add(get(S44_17543, NM(7), SITE(13311)), Value(2.2)); add(t21106, Value((num(i_17555->v) * 0.7))); }), get(S44_17543, NM(493), SITE(13312))}; invoke(t21104, NM(1131), SITE(13313), t21105, uint32_t(2)); }); })});
(void)({ const double t21107 = (-1.0); set(b_17556, NM(370), Value(t21107), SITE(13314)); t21107; });
(void)(co_await Each{({ const Value t21108 = b_17556; ({ const Value t21109[] = {({ const Value t21110 = S44_17543; ({ const Value t21111[] = {TX(1427), TX(1428), TX(1429), TX(1430)}; invoke(t21110, NM(1132), SITE(13315), t21111, uint32_t(4)); }); }), ({ const Value t21112 = S44_17543; ({ const Value t21113[] = {Value(22.0), Value(34.0)}; invoke(t21112, NM(126), SITE(13316), t21113, uint32_t(2)); }); })}; invoke(t21108, NM(1135), SITE(13317), t21109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21114 = b_17556; ({ const Value t21115[] = {TX(1428), Value(3.0)}; invoke(t21114, NM(1135), SITE(13318), t21115, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21116 = b_17556; ({ const Value t21117[] = {Value(1.0)}; invoke(t21116, NM(143), SITE(13319), t21117, uint32_t(1)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65094
static Sleeper g1530(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17828 = c[0]; 
Value a2_17829 = ({ const Value t22811 = S44_17828; ({ const Value t22812[] = {({ const Value t22813 = S44_17828; ({ const Value t22814[] = {TX(1119), made(SHAPE(302), {TX(1510), TX(1510), Value(1.0), Value(1.0), Value(6.0), TX(1511), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22813, NM(425), SITE(14486), t22814, uint32_t(2)); }); }), TX(13)}; invoke(t22811, NM(1133), SITE(14487), t22812, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22815 = a2_17829; ({ const Value t22816[] = {get(S44_17828, NM(7), SITE(14488)), get(S44_17828, NM(493), SITE(14489))}; invoke(t22815, NM(1131), SITE(14490), t22816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22817 = a2_17829; ({ const Value t22818[] = {TX(1512), Value(6.0)}; invoke(t22817, NM(1135), SITE(14491), t22818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22819 = a2_17829; ({ const Value t22820[] = {TX(1364), Value(3.4)}; invoke(t22819, NM(1135), SITE(14492), t22820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22821 = a2_17829; ({ const Value t22822[] = {Value(1.0)}; invoke(t22821, NM(143), SITE(14493), t22822, uint32_t(1)); }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65413
Value w1572(const Call& c) { (void)c;     Value b_17925 = c[0]; 
return ({ const Value t23532 = b_17925; invoke(t23532, NM(143), SITE(14936), nullptr, uint32_t(0)); });
}
// function 65818
static Sleeper g1620(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18033 = c[0]; 
Value a2_18034 = ({ const Value t24325 = S44_18033; ({ const Value t24326[] = {TX(1131), TX(13)}; invoke(t24325, NM(1133), SITE(15505), t24326, uint32_t(2)); }); }); Value b_18035 = ({ const Value t24327 = S44_18033; ({ const Value t24328[] = {TX(1131), TX(9)}; invoke(t24327, NM(1133), SITE(15506), t24328, uint32_t(2)); }); }); Value d_18036 = ({ const Value t24329 = S44_18033; ({ const Value t24330[] = {({ const Value t24331 = S44_18033; ({ const Value t24332[] = {TX(1587), TX(1410), TX(966)}; invoke(t24331, NM(1132), SITE(15507), t24332, uint32_t(3)); }); }), a2_18034}; invoke(t24329, NM(1134), SITE(15508), t24330, uint32_t(2)); }); }); Value e_18037 = ({ const Value t24333 = S44_18033; ({ const Value t24334[] = {({ const Value t24335[] = {S44_18033}; call(G.breed_2166, undefined, t24335, uint32_t(1)); }), b_18035}; invoke(t24333, NM(1134), SITE(15509), t24334, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24336 = S44_18033; ({ const Value t24337[] = {({ const Value t24338 = a2_18034; ({ const Value t24339[] = {Value((num(get(S44_18033, NM(7), SITE(15510))) - 1.8)), get(S44_18033, NM(493), SITE(15511))}; invoke(t24338, NM(1131), SITE(15512), t24339, uint32_t(2)); }); }), ({ const Value t24340 = b_18035; ({ const Value t24341[] = {add(get(S44_18033, NM(7), SITE(15513)), Value(1.8)), get(S44_18033, NM(493), SITE(15514))}; invoke(t24340, NM(1131), SITE(15515), t24341, uint32_t(2)); }); })}; invoke(t24336, NM(292), SITE(15516), t24337, uint32_t(2)); }); })});
(void)({ const bool t24343 = ({ const bool t24342 = true; set(e_18037, NM(1136), Value(t24342), SITE(15517)); t24342; }); set(d_18036, NM(1136), Value(t24343), SITE(15518)); t24343; });
(void)({ const Value t24344 = S44_18033; ({ const Value t24345[] = {TX(1598), Value((-10.0)), d_18036}; invoke(t24344, NM(1117), SITE(15519), t24345, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24346 = S44_18033; ({ const Value t24347[] = {Value(1.6)}; invoke(t24346, NM(1074), SITE(15520), t24347, uint32_t(1)); }); })});
(void)({ const Value t24348[] = {S44_18033, e_18037, Value((-10.0))}; call(G.bark_2167, undefined, t24348, uint32_t(3)); });
(void)({ const bool t24349 = false; set(d_18036, NM(1138), Value(t24349), SITE(15521)); t24349; });
(void)({ const bool t24350 = true; set(d_18036, NM(735), Value(t24350), SITE(15522)); t24350; });
(void)(co_await Each{({ const Value t24351 = d_18036; ({ const Value t24352[] = {Value((num(get(e_18037, NM(7), SITE(15523))) - 0.4)), Value((num(get(S44_18033, NM(493), SITE(15524))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t24351, NM(1131), SITE(15525), t24352, uint32_t(3)); }); })});
(void)({ const Value t24353 = S44_18033; ({ const Value t24354[] = {TX(1543), Value((-6.0)), d_18036}; invoke(t24353, NM(1117), SITE(15526), t24354, uint32_t(3)); }); });
Value f3_18038 = ({ const Value t24355 = S44_18033; ({ const Value t24356[] = {TX(1586), get(e_18037, NM(7), SITE(15527)), Value((num(get(S44_18033, NM(493), SITE(15528))) - 0.15))}; invoke(t24355, NM(411), SITE(15529), t24356, uint32_t(3)); }); }); Value x02_18039 = get(e_18037, NM(7), SITE(15530));
(void)({ const bool t24357 = false; set(e_18037, NM(1138), Value(t24357), SITE(15531)); t24357; });
(void)({ const bool t24358 = true; set(e_18037, NM(735), Value(t24358), SITE(15532)); t24358; });
(void)({ const Value t24359 = S44_18033; ({ const Value t24360[] = {({ const Value t24361 = a2_18034; ({ const Value t24362[] = {Value((num(x02_18039) - 1.0)), get(S44_18033, NM(493), SITE(15533)), made(SHAPE(282), {Value(true)})}; invoke(t24361, NM(1131), SITE(15534), t24362, uint32_t(3)); }); })}; invoke(t24359, NM(453), SITE(15535), t24360, uint32_t(1)); }); });
Value t_18040 = Value(0.0);
while (less(t_18040, Value(3.2), 0)) {
{
(void)(t_18040 = ({ Value t24363 = t_18040; add(t24363, (co_await Rest{undefined})); }));
(void)({ const double t24365 = ({ double t24364 = (num(x02_18039) - 0.25); (t24364 + (0.25 * std::sin((num(t_18040) * 13.0)))); }); set(d_18036, NM(7), Value(t24365), SITE(15536)); t24365; });
(void)({ const Value t24367 = ({ Value t24366 = add(x02_18039, Value(0.25)); add(t24366, Value((0.22 * std::sin(((num(t_18040) * 11.0) + 1.0))))); }); set(e_18037, NM(7), t24367, SITE(15537)); t24367; });
(void)({ const double t24368 = Jmax(0.0, (0.15 * std::sin((num(t_18040) * 19.0)))); set(d_18036, NM(145), Value(t24368), SITE(15538)); t24368; });
(void)({ const double t24369 = ((std::sin((num(t_18040) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_18036, NM(370), Value(t24369), SITE(15539)); t24369; });
(void)({ const double t24370 = (-num(get(d_18036, NM(370), SITE(15540)))); set(e_18037, NM(370), Value(t24370), SITE(15541)); t24370; });
if (less(t_18040, Value(1.0), 1)) {
{
(void)({ const Value t24372 = ({ const Value t24371 = TX(1383); set(b_18035, NM(361), t24371, SITE(15542)); t24371; }); set(a2_18034, NM(361), t24372, SITE(15543)); t24372; });
}
}
}
}
(void)({ const double t24373 = 0.0; set(d_18036, NM(145), Value(t24373), SITE(15544)); t24373; });
(void)({ const bool t24374 = true; set(f3_18038, NM(1139), Value(t24374), SITE(15545)); t24374; });
(void)({ const Value t24375 = S44_18033; ({ const Value t24376[] = {TX(1599), Value((-14.0)), e_18037}; invoke(t24375, NM(1117), SITE(15546), t24376, uint32_t(3)); }); });
(void)({ const Value t24377 = S44_18033; ({ const Value t24378[] = {({ const Value t24379 = d_18036; ({ const Value t24380[] = {Value((num(x02_18039) - 2.0)), Value((num(get(S44_18033, NM(493), SITE(15547))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t24379, NM(1131), SITE(15548), t24380, uint32_t(3)); }); })}; invoke(t24377, NM(453), SITE(15549), t24378, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24381 = e_18037; ({ const Value t24382[] = {add(x02_18039, Value(1.6)), Value((num(get(S44_18033, NM(493), SITE(15550))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t24381, NM(1131), SITE(15551), t24382, uint32_t(3)); }); })});
(void)({ const Value t24383 = S44_18033; ({ const Value t24384[] = {TX(1506), Value((-12.0)), b_18035}; invoke(t24383, NM(1117), SITE(15552), t24384, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24385 = S44_18033; ({ const Value t24386[] = {({ const Value t24387 = a2_18034; ({ const Value t24388[] = {TX(1383), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24387, NM(1135), SITE(15553), t24388, uint32_t(3)); }); }), ({ const Value t24389 = b_18035; ({ const Value t24390[] = {TX(1235), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24389, NM(1135), SITE(15554), t24390, uint32_t(3)); }); })}; invoke(t24385, NM(292), SITE(15555), t24386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24391 = S44_18033; ({ const Value t24392[] = {({ const Value t24393 = a2_18034; ({ const Value t24394[] = {TX(1237), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24393, NM(1135), SITE(15556), t24394, uint32_t(3)); }); }), ({ const Value t24395 = b_18035; ({ const Value t24396[] = {TX(1379), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24395, NM(1135), SITE(15557), t24396, uint32_t(3)); }); })}; invoke(t24391, NM(292), SITE(15558), t24392, uint32_t(2)); }); })});
(void)({ const bool t24400 = ({ const bool t24399 = ({ const bool t24398 = ({ const bool t24397 = false; set(e_18037, NM(1136), Value(t24397), SITE(15559)); t24397; }); set(d_18036, NM(1136), Value(t24398), SITE(15560)); t24398; }); set(e_18037, NM(735), Value(t24399), SITE(15561)); t24399; }); set(d_18036, NM(735), Value(t24400), SITE(15562)); t24400; });
(void)({ const bool t24402 = ({ const bool t24401 = true; set(e_18037, NM(1138), Value(t24401), SITE(15563)); t24401; }); set(d_18036, NM(1138), Value(t24402), SITE(15564)); t24402; });
(void)(co_await Each{({ const Value t24403 = S44_18033; ({ const Value t24404[] = {({ const Value t24405 = a2_18034; ({ const Value t24406[] = {Value((-1.0)), made(SHAPE(271), {Value(1.8)})}; invoke(t24405, NM(143), SITE(15565), t24406, uint32_t(2)); }); }), ({ const Value t24407 = b_18035; ({ const Value t24408[] = {Value(1.0)}; invoke(t24407, NM(143), SITE(15566), t24408, uint32_t(1)); }); })}; invoke(t24403, NM(292), SITE(15567), t24404, uint32_t(2)); }); })});
co_return undefined;
}
Value w1620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66726
Value w1717(const Call& c) { (void)c;     Value a2_18270 = c[0]; 
return ({ const Value t26171 = a2_18270; invoke(t26171, NM(143), SITE(16731), nullptr, uint32_t(0)); });
}
// function 66759
static Sleeper g1725(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18287 = c[0]; 
Value l_18288 = listed({({ const Value t26246 = S44_18287; ({ const Value t26247[] = {TX(1399), TX(13)}; invoke(t26246, NM(1133), SITE(16779), t26247, uint32_t(2)); }); }), ({ const Value t26248 = S44_18287; ({ const Value t26249[] = {TX(1168), TX(13)}; invoke(t26248, NM(1133), SITE(16780), t26249, uint32_t(2)); }); }), ({ const Value t26250 = S44_18287; ({ const Value t26251[] = {TX(1399), TX(13)}; invoke(t26250, NM(1133), SITE(16781), t26251, uint32_t(2)); }); })});
(void)({ const Value t26252 = S44_18287; ({ const Value t26253[] = {TX(1670), Value((-24.0)), element(l_18288, 0.0)}; invoke(t26252, NM(1117), SITE(16782), t26253, uint32_t(3)); }); });
{ double r4_18290 = 0.0;
for (; (r4_18290 < 5.0); (r4_18290 = (r4_18290 + 1.0))) {
{
Value at19_18291 = ({ Value t26257 = get(S44_18287, NM(7), SITE(16783)); add(t26257, ({ const Value t26255 = S44_18287; ({ const Value t26256[] = {Value((-2.5)), Value(2.5)}; invoke(t26255, NM(126), SITE(16784), t26256, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26258 = S44_18287; ({ Arr* t26259 = array(1); spread(t26259, ({ const Value t26260 = l_18288; ({ const Value t26261[] = {Value(function(w1726, "", 2, {at19_18291, S44_18287}, 2))}; invoke(t26260, NM(16), SITE(16785), t26261, uint32_t(1)); }); })); const Value t26259r = invoke(t26258, NM(292), SITE(16786), t26259->a, uint32_t(t26259->n)); keep(t26259); t26259r; }); })});
if (truthy(({ const Value t26262 = S44_18287; ({ const Value t26263[] = {Value(0.5)}; invoke(t26262, NM(124), SITE(16787), t26263, uint32_t(1)); }); }))) {
(void)({ const Value t26264 = S44_18287; ({ const Value t26265[] = {TX(1412), Value((-21.0)), element(l_18288, Jmod(r4_18290, 3.0))}; invoke(t26264, NM(1117), SITE(16788), t26265, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26266 = S44_18287; ({ const Value t26267[] = {({ const Value t26268 = element(l_18288, Jmod(r4_18290, 3.0)); ({ const Value t26269[] = {TX(1404), Value(1.4)}; invoke(t26268, NM(1135), SITE(16789), t26269, uint32_t(2)); }); }), ({ const Value t26270 = element(l_18288, Jmod((r4_18290 + 1.0), 3.0)); ({ const Value t26271[] = {TX(1179), Value(1.4)}; invoke(t26270, NM(1135), SITE(16790), t26271, uint32_t(2)); }); })}; invoke(t26266, NM(292), SITE(16791), t26267, uint32_t(2)); }); })});
}
} }
Value m3_18289 = ({ const Value t26272 = S44_18287; ({ const Value t26273[] = {TX(1342), TX(13)}; invoke(t26272, NM(1133), SITE(16792), t26273, uint32_t(2)); }); });
(void)({ const Value t26274 = TX(1413); set(m3_18289, NM(361), t26274, SITE(16793)); t26274; });
(void)({ const Value t26275 = m3_18289; ({ const Value t26276[] = {TX(1506), Value((-24.0))}; invoke(t26275, NM(1177), SITE(16794), t26276, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26277 = m3_18289; ({ const Value t26278[] = {Value((num(get(S44_18287, NM(7), SITE(16795))) - 4.0)), get(S44_18287, NM(493), SITE(16796))}; invoke(t26277, NM(1131), SITE(16797), t26278, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26279 = m3_18289; ({ const Value t26280[] = {TX(1413), Value(1.6)}; invoke(t26279, NM(1135), SITE(16798), t26280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26281 = S44_18287; ({ Arr* t26282 = array(2); t26282->push(({ const Value t26283 = m3_18289; ({ const Value t26284[] = {Value((-1.0))}; invoke(t26283, NM(143), SITE(16799), t26284, uint32_t(1)); }); })); spread(t26282, ({ const Value t26285 = l_18288; ({ const Value t26286[] = {Value(function(w1727, "", 1, {}, 2))}; invoke(t26285, NM(16), SITE(16800), t26286, uint32_t(1)); }); })); const Value t26282r = invoke(t26281, NM(292), SITE(16801), t26282->a, uint32_t(t26282->n)); keep(t26282); t26282r; }); })});
co_return undefined;
}
Value w1725(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1725(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67352
static Sleeper g1783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18489 = c.fn->held_()[0]; const Value i_18490 = c.fn->held_()[1]; const Value l_18488 = c.fn->held_()[2]; const Value S44_18487 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27498 = a2_18489; ({ const Value t27499[] = {Value(({ double t27500 = (num(get(G.WC_2119, NM(1078), SITE(17603))) - 1.1); (t27500 - (num(i_18490) * 0.8)); })), Value(24.2), G.slow2_2157}; invoke(t27498, NM(1131), SITE(17604), t27499, uint32_t(3)); }); })});
(void)({ const double t27501 = 1.0; set(a2_18489, NM(370), Value(t27501), SITE(17605)); t27501; });
while (truthy(({ const Value t27504 = ({ const Value t27502 = l_18488; ({ const Value t27503[] = {Value(0.0), i_18490}; invoke(t27502, NM(74), SITE(17606), t27503, uint32_t(2)); }); }); ({ const Value t27505[] = {Value(function(w1784, "", 1, {}, 2))}; invoke(t27504, NM(73), SITE(17607), t27505, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27506 = a2_18489; ({ const Value t27507[] = {({ const Value t27508 = S44_18487; ({ const Value t27509[] = {TX(499), TX(1396), TX(498), TX(1129)}; invoke(t27508, NM(1132), SITE(17608), t27509, uint32_t(4)); }); }), ({ const Value t27510 = S44_18487; ({ const Value t27511[] = {Value(2.0), Value(4.0)}; invoke(t27510, NM(126), SITE(17609), t27511, uint32_t(2)); }); })}; invoke(t27506, NM(1135), SITE(17610), t27507, uint32_t(2)); }); })});
}
if (truthy(i_18490)) {
(void)(co_await Each{({ const Value t27512 = a2_18489; ({ const Value t27513[] = {Value((num(get(G.WC_2119, NM(1078), SITE(17611))) - 1.1)), Value(24.2), G.slow2_2157}; invoke(t27512, NM(1131), SITE(17612), t27513, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27514[] = {S44_18487, a2_18489, ({ const Value t27515 = S44_18487; ({ const Value t27516[] = {Value(9.0), Value(16.0)}; invoke(t27515, NM(126), SITE(17613), t27516, uint32_t(2)); }); })}; call(G.toilet_7517, undefined, t27514, uint32_t(3)); })});
(void)({ const bool t27517 = true; set(a2_18489, NM(1077), Value(t27517), SITE(17614)); t27517; });
(void)(co_await Each{({ const Value t27518 = a2_18489; ({ const Value t27519[] = {({ Value t27520 = add(get(G.WC_2119, NM(1078), SITE(17615)), Value(1.4)); add(t27520, Value((num(i_18490) * 0.2))); }), Value(23.7), G.slow2_2157}; invoke(t27518, NM(1131), SITE(17616), t27519, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27521 = a2_18489; ({ const Value t27522[] = {Value(1.0), G.slow2_2157}; invoke(t27521, NM(143), SITE(17617), t27522, uint32_t(2)); }); })});
co_return undefined;
}
Value w1783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 68961
static Sleeper g1833(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18663 = c[0]; Value a2_18664 = c[1]; Value x_18665 = c[2]; Value t28664 = c[3]; if (t28664.undef()) t28664 = Value(0.34); Value high4_18666 = t28664; 
double d_18667 = (less(x_18665, get(a2_18664, NM(7), SITE(18361)), 1) ? 1.0 : (-1.0));
(void)({ const double t28665 = d_18667; set(a2_18664, NM(370), Value(t28665), SITE(18362)); t28665; });
while ((((num(x_18665) - num(get(a2_18664, NM(7), SITE(18363)))) * d_18667) > 0.05)) {
{
{ double n3_18672 = 0.0;
for (; truthy(({ const bool t28670 = (n3_18672 < 600.0); !t28670 ? Value(t28670) : ({ const Value t28667 = get(S44_18663, NM(1088), SITE(18364)); ({ const Value t28668[] = {({ Value t28669 = get(a2_18664, NM(7), SITE(18365)); add(t28669, Value((d_18667 * Jmin(1.8, (std::fabs((num(x_18665) - num(get(a2_18664, NM(7), SITE(18366))))) + 0.3))))); }), get(a2_18664, NM(493), SITE(18367)), get(a2_18664, NM(7), SITE(18368)), get(a2_18664, NM(493), SITE(18369))}; invoke(t28667, NM(1151), SITE(18370), t28668, uint32_t(4)); }); }); })); (n3_18672 = (n3_18672 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18668 = 0.0;
Value x02_18669 = get(a2_18664, NM(7), SITE(18371)); double w_18670 = Jmin(1.5, std::fabs((num(x_18665) - num(x02_18669)))); double T6_18671 = (2.0 * std::sqrt(((2.0 * num(high4_18666)) / 1.62)));
(void)({ const Value t28671 = TX(1404); set(a2_18664, NM(361), t28671, SITE(18372)); t28671; });
while ((t_18668 < 1.0)) {
{
(void)(t_18668 = Jmin(1.0, ({ double t28672 = t_18668; (t28672 + (num((co_await Rest{undefined})) / T6_18671)); })));
(void)({ const Value t28673 = add(x02_18669, Value(((d_18667 * w_18670) * t_18668))); set(a2_18664, NM(7), t28673, SITE(18373)); t28673; });
(void)({ const double t28676 = ({ double t28675 = ({ double t28674 = (4.0 * num(high4_18666)); (t28674 * t_18668); }); (t28675 * (1.0 - t_18668)); }); set(a2_18664, NM(145), Value(t28676), SITE(18374)); t28676; });
}
}
(void)({ const double t28677 = 0.0; set(a2_18664, NM(145), Value(t28677), SITE(18375)); t28677; });
(void)({ const Value t28678 = TX(500); set(a2_18664, NM(361), t28678, SITE(18376)); t28678; });
(void)(co_await Each{({ const Value t28679 = S44_18663; ({ const Value t28680[] = {Value(0.16)}; invoke(t28679, NM(1074), SITE(18377), t28680, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69308
Value w1892(const Call& c) { (void)c;   const Value S44_18819 = c.fn->held_()[0];  Value a2_18823 = c[0]; Value i_18824 = c[1]; 
return ({ const Value t29554 = a2_18823; ({ const Value t29555[] = {Value(({ double t29556 = (num(get(S44_18819, NM(7), SITE(18944))) - 2.0); (t29556 + (num(i_18824) * 1.1)); })), get(S44_18819, NM(493), SITE(18945))}; invoke(t29554, NM(1131), SITE(18946), t29555, uint32_t(2)); }); });
}
// tiles 72876
static Sleeper g1971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2269)) {
co_return undefined;
}
Value f3_19327 = ({ const Value t30886 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30887[] = {Value(function(w1972, "", 1, {}, 2))}; invoke(t30886, NM(16), SITE(20151), t30887, uint32_t(1)); }); }); Value g_19328 = ({ const Value t30888 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30889[] = {Value(function(w1973, "", 1, {}, 2))}; invoke(t30888, NM(16), SITE(20152), t30889, uint32_t(1)); }); }); Value a2_19329 = ({ const Value t30890[] = {Value(({ double t30891 = G.N4_2264; (t30891 * G.N4_2264); }))}; construct(global(NM(205), SITE(20153)), t30890, uint32_t(1)); }); Value b_19330 = ({ const Value t30892[] = {Value(({ double t30893 = G.N4_2264; (t30893 * G.N4_2264); }))}; construct(global(NM(205), SITE(20154)), t30892, uint32_t(1)); });
{ double y_19333 = 0.0;
for (; ({ double t30895 = y_19333; (t30895 < G.N4_2264); }); (y_19333 = (y_19333 + 1.0))) {
{
{ double x_19334 = 0.0;
for (; ({ double t30897 = x_19334; (t30897 < G.N4_2264); }); (x_19334 = (x_19334 + 1.0))) {
{
double u_19335 = ({ double t30898 = x_19334; (t30898 / G.N4_2264); }); double v_19336 = ({ double t30899 = y_19333; (t30899 / G.N4_2264); }); double i_19337 = ({ double t30901 = ({ double t30900 = y_19333; (t30900 * G.N4_2264); }); (t30901 + x_19334); });
double s2_19338 = 0.0; double k_19339 = 1.0;
for (Walk t30902(f3_19327); t30902.next();) { Value q2_19340 = t30902.now();
{
(void)(s2_19338 = ({ double t30905 = s2_19338; (t30905 + ({ double t30904 = k_19339; (t30904 * num(({ const Value t30903[] = {Value(u_19335), Value(v_19336)}; call(q2_19340, undefined, t30903, uint32_t(2)); }))); })); }));
(void)(k_19339 = (k_19339 * 0.54));
}
}
(void)({ const double t30906 = (s2_19338 * 1.25); put(a2_19329, Value(i_19337), Value(t30906)); t30906; });
(void)({ const Value t30919 = ({ const Value t30907[] = {Value((1.0 - (({ double t30918 = ({ double t30914 = (0.56 * num(({ const Value t30908 = g_19328; const Value t30909 = element(t30908, Value(0.0)); ({ const Value t30910[] = {Value(u_19335), Value(v_19336)}; call(t30909, t30908, t30910, uint32_t(2)); }); }))); (t30914 + (0.29 * num(({ const Value t30911 = g_19328; const Value t30912 = element(t30911, Value(1.0)); ({ const Value t30913[] = {Value(u_19335), Value(v_19336)}; call(t30912, t30911, t30913, uint32_t(2)); }); })))); }); (t30918 + (0.15 * num(({ const Value t30915 = g_19328; const Value t30916 = element(t30915, Value(2.0)); ({ const Value t30917[] = {Value(u_19335), Value(v_19336)}; call(t30916, t30915, t30917, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30907, uint32_t(1)); }); put(b_19330, Value(i_19337), t30919); t30919; });
}
} }
if (({ double t30920 = y_19333; (t30920 == (G.N4_2264 - 1.0)); })) {
{
(void)(G.F3_2268 = a2_19329);
(void)(G.G8_2269 = b_19330);
}
}
(void)(co_await Rest{Value(G.N4_2264)});
}
} }
co_return undefined;
}
Value w1971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// high4 74748
double f2012(Value e_20117, Value plane2_20095, Value r4_20082, Value f3_19966, double T1_20103) { 
return (truthy(plane2_20095) ? (({ Value t32376 = get(get(e_20117, NM(124), SITE(20905)), NM(1242), SITE(20906)); (num(t32376) - num(element(get(r4_20082, NM(174), SITE(20907)), 0.0))); }) * num(f3_19966)) : T1_20103);
}
// flash 74839
Value f2018(Value K2_20208, Value H7_20209, Value q2_20210, double i_20211, double x_20212, double y_20213, double W9_20214, double T6_20215, double al_20216) { Globals& G = *now_; 
const Value t32428 = K2_20208; needObject(t32428); Value c2_20217 = get(t32428, NM(186), SITE(20948)); Value L5_20218 = get(t32428, NM(207), SITE(20949)); Value time_20219 = get(t32428, NM(502), SITE(20950)); Value dark5_20220 = ({ const Value t32429[] = {get(L5_20218, NM(65), SITE(20951)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32429, uint32_t(3)); });
if (less(dark5_20220, Value(0.05), 0)) {
return undefined;
}
double P15_20221 = 5.5; double n3_20222 = std::floor(num(({ double t32431 = (num(time_20219) / P15_20221); add(Value(t32431), ({ const Value t32430[] = {get(H7_20209, NM(492), SITE(20952)), Value(3301.0), Value(i_20211)}; call(G.hash_268, undefined, t32430, uint32_t(3)); })); }))); double u_20223 = ({ double t32435 = ((num(({ double t32433 = (num(time_20219) / P15_20221); add(Value(t32433), ({ const Value t32432[] = {get(H7_20209, NM(492), SITE(20953)), Value(3301.0), Value(i_20211)}; call(G.hash_268, undefined, t32432, uint32_t(3)); })); })) - n3_20222) * P15_20221); (t32435 - (4.0 * num(({ const Value t32434[] = {get(H7_20209, NM(492), SITE(20954)), Value(3302.0), Value(i_20211), Value(n3_20222)}; call(G.hash_268, undefined, t32434, uint32_t(4)); })))); });
if (((less(({ const Value t32436[] = {get(H7_20209, NM(492), SITE(20955)), Value(3303.0), Value(i_20211), Value(n3_20222)}; call(G.hash_268, undefined, t32436, uint32_t(4)); }), Value(0.62), 1) || (u_20223 < 0.0)) || (u_20223 > 0.7))) {
return undefined;
}
double k_20224 = ({ double t32443 = ({ double t32441 = (num(({ const Value t32437[] = {Value(u_20223), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32437, uint32_t(3)); })) * std::exp(((-u_20223) * 6.0))); (t32441 * (1.0 - ({ double t32440 = (0.6 * num(({ const Value t32438[] = {Value(u_20223), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32438, uint32_t(3)); }))); (t32440 * (1.0 - num(({ const Value t32439[] = {Value(u_20223), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32439, uint32_t(3)); })))); }))); }); (t32443 + ((0.55 * num(({ const Value t32442[] = {Value(u_20223), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32442, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20223) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20210, NM(1322), SITE(20956))) || ({ Value t32444 = get(get(q2_20210, NM(1322), SITE(20957)), NM(267), SITE(20958)); !equal(t32444, get(q2_20210, NM(60), SITE(20959))); }))) {
{
double n4_20225 = 144.0; double m3_20226 = 96.0; Value e_20227 = ({ Value t32451 = ({ Value t32446; t32446 = ({ const Value t32447 = get(q2_20210, NM(1322), SITE(20960)); if (t32447.none()) goto L32445; get(t32447, NM(907), SITE(20961)); }); L32445: t32446; }); f1988(Value(n4_20225), Value(m3_20226), t32451, ({ Value t32449; t32449 = ({ const Value t32450 = get(q2_20210, NM(1322), SITE(20962)); if (t32450.none()) goto L32448; get(t32450, NM(127), SITE(20963)); }); L32448: t32449; })); }); Value g_20228 = get(e_20227, NM(127), SITE(20964));
(void)({ const Value t32452 = made(SHAPE(392), {get(e_20227, NM(907), SITE(20965)), g_20228, get(q2_20210, NM(60), SITE(20966))}); set(q2_20210, NM(1322), t32452, SITE(20967)); t32452; });
Value d_20229 = ({ Value t32454; t32454 = ({ const Value t32455 = g_20228; const Value t32456 = get(t32455, NM(871), SITE(20968)); if (t32456.none()) goto L32453; ({ const Value t32457[] = {Value(n4_20225), Value(m3_20226)}; call(t32456, t32455, t32457, uint32_t(2)); }); }); L32453: t32454; });
if (!truthy(({ Value t32459; t32459 = ({ const Value t32460 = d_20229; if (t32460.none()) goto L32458; get(t32460, NM(235), SITE(20969)); }); L32458: t32459; }))) {
return undefined;
}
Value at19_20230 = ({ const Value t32461[] = {get(q2_20210, NM(492), SITE(20970)), Value(3304.0)}; call(G.hash_268, undefined, t32461, uint32_t(2)); }); double X_20231 = (0.5 + (0.16 * num(at19_20230))); double Y_20232 = (0.42 + (0.2 * num(({ const Value t32462[] = {get(q2_20210, NM(492), SITE(20971)), Value(3305.0)}; call(G.hash_268, undefined, t32462, uint32_t(2)); }))));
{ double j_20233 = 0.0;
for (; (j_20233 < m3_20226); (j_20233 = (j_20233 + 1.0))) {
{ double l_20234 = 0.0;
for (; (l_20234 < n4_20225); (l_20234 = (l_20234 + 1.0))) {
{
double o_20235 = (({ double t32468 = ({ double t32466 = double(i32((({ double t32465 = j_20233; (t32465 * num(get(q2_20210, NM(1256), SITE(20972)))); }) / m3_20226)) | i32(0.0)); (t32466 * num(get(q2_20210, NM(863), SITE(20973)))); }); (t32468 + double(i32((({ double t32467 = l_20234; (t32467 * num(get(q2_20210, NM(863), SITE(20974)))); }) / n4_20225)) | i32(0.0))); }) * 4.0); double u2_20236 = ((l_20234 / n4_20225) - X_20231); double v_20237 = (((j_20233 / m3_20226) - Y_20232) * 0.8); double d2_20238 = (((u2_20236 * u2_20236) * 1.5) + (v_20237 * v_20237)); double w_20239 = (((0.72 * std::exp(((-d2_20238) * 60.0))) + (0.3 * std::exp(((-d2_20238) * 16.0)))) - 0.012); double p_20240 = (({ double t32469 = (j_20233 * n4_20225); (t32469 + l_20234); }) * 4.0); Value b_20241 = ({ const Value t32470[] = {Value((w_20239 * ({ double t32472 = ({ double t32471 = (0.62 + ((0.55 * (num(element(get(q2_20210, NM(60), SITE(20975)), (o_20235 + 2.0))) - 128.0)) / 128.0)); (t32471 + ((0.35 * std::fabs((num(element(get(q2_20210, NM(60), SITE(20976)), (o_20235 + 1.0))) - 128.0))) / 128.0)); }); (t32472 + (0.25 * (1.0 - (num(element(get(q2_20210, NM(60), SITE(20977)), (o_20235 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32470, uint32_t(3)); });
(void)({ Value t32474 = get(d_20229, NM(235), SITE(20978)); ({ const double t32473 = (196.0 + (55.0 * num(b_20241))); put(t32474, Value(p_20240), Value(t32473)); t32473; }); });
(void)({ Value t32476 = get(d_20229, NM(235), SITE(20979)); ({ const double t32475 = (186.0 + (60.0 * num(b_20241))); put(t32476, Value((p_20240 + 1.0)), Value(t32475)); t32475; }); });
(void)({ Value t32478 = get(d_20229, NM(235), SITE(20980)); ({ const double t32477 = (236.0 + (18.0 * num(b_20241))); put(t32478, Value((p_20240 + 2.0)), Value(t32477)); t32477; }); });
(void)({ Value t32480 = get(d_20229, NM(235), SITE(20982)); ({ const double t32479 = (num(element(get(q2_20210, NM(60), SITE(20981)), o_20235)) * num(b_20241)); put(t32480, Value((p_20240 + 3.0)), Value(t32479)); t32479; }); });
}
} }
} }
(void)({ const Value t32481 = g_20228; ({ const Value t32482[] = {d_20229, Value(0.0), Value(0.0)}; invoke(t32481, NM(243), SITE(20983), t32482, uint32_t(3)); }); });
}
}
(void)({ const Value t32484 = ({ const Value t32483[] = {Value((((0.8 * k_20224) * num(dark5_20220)) * al_20216))}; call(G.clamp4_264, undefined, t32483, uint32_t(1)); }); set(c2_20217, NM(30), t32484, SITE(20984)); t32484; });
(void)({ const Value t32485 = c2_20217; ({ const Value t32486[] = {get(get(q2_20210, NM(1322), SITE(20985)), NM(907), SITE(20986)), Value(x_20212), Value(y_20213), Value(W9_20214), Value(T6_20215)}; invoke(t32485, NM(47), SITE(20987), t32486, uint32_t(5)); }); });
(void)({ const double t32487 = 1.0; set(c2_20217, NM(30), Value(t32487), SITE(20988)); t32487; });
return undefined;
}
// function 79435
Value w2115(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_20948 = c.fn->held_()[0]; const Value PY_20881 = c.fn->held_()[1]; const Value z_20873 = c.fn->held_()[2]; const Value z2_20874 = c.fn->held_()[3]; const Value box11_20888 = c.fn->held_()[4]; const Value right2_20889 = c.fn->held_()[5]; const Value c2_20876 = c.fn->held_()[6];  Value p_20949 = c[0]; Value x_20950 = c[1]; Value y_20951 = c[2]; Value __20952 = c[3]; Value k_20953 = c[4]; 
if ((!equal(get(p_20949, NM(271), SITE(21710)), side8_20948) || less(get(p_20949, NM(632), SITE(21711)), Value(0.62), 1))) {
return undefined;
}
Value y2_20954 = ({ const Value t33852[] = {({ const Value t33853[] = {element(get(p_20949, NM(704), SITE(21712)), 0.0), z_20873}; call(PY_20881, undefined, t33853, uint32_t(2)); }), ({ const Value t33854[] = {element(get(p_20949, NM(704), SITE(21713)), 1.0), z2_20874}; call(PY_20881, undefined, t33854, uint32_t(2)); }), get(p_20949, NM(125), SITE(21714))}; call(G.mix3_265, undefined, t33852, uint32_t(3)); }); double w_20955 = (num(get(p_20949, NM(997), SITE(21715))) * num(k_20953)); double h4_20956 = ({ double t33858 = ((({ double t33855 = (0.9 + (2.2 * num(get(p_20949, NM(632), SITE(21716))))); Jmin(t33855, (num(get(p_20949, NM(997), SITE(21717))) * 0.16)); }) * num(k_20953)) * 0.62); double t33859 = ((num(y_20951) - num(({ const Value t33856[] = {element(get(p_20949, NM(542), SITE(21718)), 0.0), z_20873}; call(PY_20881, undefined, t33856, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t33858, t33859), ((num(y2_20954) - num(({ const Value t33857[] = {element(get(p_20949, NM(704), SITE(21719)), 0.0), z_20873}; call(PY_20881, undefined, t33857, uint32_t(2)); }))) / 1.35)); });
if (((((h4_20956 < 0.35) || ({ Value t33860 = add(x_20950, Value(w_20955)); less(t33860, get(box11_20888, NM(7), SITE(21720)), 0); })) || less(x_20950, right2_20889, 1)) || (std::fabs((num(y2_20954) - num(y_20951))) > (w_20955 * 0.6)))) {
return undefined;
}

(void)({ const Value t33861 = c2_20876; ({ const Value t33862[] = {x_20950, y_20951}; invoke(t33861, NM(326), SITE(21721), t33862, uint32_t(2)); }); });
for (Walk t33863(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_20949, NM(632), SITE(21722))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t33863.next();) { const Value t33864 = listOf(t33863.now()); Value u_20959 = element(t33864, 0.0); Value v_20960 = element(t33864, 1.0);
(void)({ const Value t33865 = c2_20876; ({ const Value t33866[] = {add(x_20950, Value((num(u_20959) * w_20955))), Value(({ Value t33867 = f2116(u_20959, y_20951, y2_20954); (num(t33867) - (num(v_20960) * h4_20956)); }))}; invoke(t33865, NM(276), SITE(21723), t33866, uint32_t(2)); }); });
}
(void)({ const Value t33868 = c2_20876; ({ const Value t33869[] = {add(x_20950, Value(w_20955)), y2_20954}; invoke(t33868, NM(276), SITE(21724), t33869, uint32_t(2)); }); });
for (Walk t33870(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_20949, NM(632), SITE(21725))))))}), listed({Value(0.24), Value(0.5)})})); t33870.next();) { const Value t33871 = listOf(t33870.now()); Value u_20961 = element(t33871, 0.0); Value v_20962 = element(t33871, 1.0);
(void)({ const Value t33872 = c2_20876; ({ const Value t33873[] = {add(x_20950, Value((num(u_20961) * w_20955))), ({ Value t33874 = f2116(u_20961, y_20951, y2_20954); add(t33874, Value((num(v_20962) * h4_20956))); })}; invoke(t33872, NM(276), SITE(21726), t33873, uint32_t(2)); }); });
}
(void)({ const Value t33875 = c2_20876; invoke(t33875, NM(277), SITE(21727), nullptr, uint32_t(0)); });
return undefined;
}
// function 80280
Value w2219(const Call& c) { (void)c;     Value q2_21440 = c[0]; 
return Value((f2208(q2_21440) - 0.5));
}
// function 80850
Value w2244(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21661 = c.fn->held_()[0];  Value u_21818 = c[0]; 
return ({ Arr* t35439 = array(1); spread(t35439, f2242((({ double t35442 = Jround(({ Value t35441 = ({ const Value t35440[] = {u_21818}; call(G.clamp4_264, undefined, t35440, uint32_t(1)); }); (num(t35441) * (G.TX_2597 - 1.0)); })); (t35442 * num(G.NV_2571)); }) * 3.0), Value(0.8), co__21661)); const Value t35439r = call(G.rgb7_2578, undefined, t35439->a, uint32_t(t35439->n)); keep(t35439); t35439r; });
}
// end2 83106
Value f2307(Value i_22653, double to2_22654, bool back7_22655, Value k2_22647, double m3_22635, Box* c2_22125, Value world_22127, Box* X0_22261, double dX_22260, Box* PX_22161, Value za_22633, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value P15_22264, Value V5_22265, Box* yh_22158, Box* H0_22155, Value way4_22628, Value zc_22634) { Globals& G = *now_; 
if (!truthy(k2_22647)) {
return undefined;
}
Value A_3_22656 = f2305(i_22653, k2_22647, PX_22161, X0_22261, dX_22260, za_22633, PY_22162, m3_22635, carX_22156, s2_22148, f3_22146, dz_22138, P15_22264, V5_22265, yh_22158, H0_22155, way4_22628, world_22127); Value B_2_22657 = f2306(i_22653, k2_22647, PX_22161, X0_22261, dX_22260, zc_22634, way4_22628, m3_22635, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, P15_22264, V5_22265, yh_22158, H0_22155); double L__22658 = ({ double t37885 = ({ Value t37883 = element(B_2_22657, 0.0); (num(t37883) - num(element(A_3_22656, 0.0))); }); Jhypot(t37885, ({ Value t37884 = element(B_2_22657, 1.0); (num(t37884) - num(element(A_3_22656, 1.0))); })); }); double g_22659 = (1.5 * m3_22635); double N_e_22660 = Jmin(40.0, std::ceil((L__22658 / g_22659)));
{ double e_22661 = 1.0;
for (; (e_22661 < N_e_22660); (e_22661 = (e_22661 + 1.0))) {
{
double j_22662 = (back7_22655 ? (N_e_22660 - e_22661) : e_22661); double v2_22663 = ((j_22662 * g_22659) / L__22658);
(void)({ const Value t37887 = c2_22125->v; ({ const Value t37888[] = {({ Value t37894 = ({ const Value t37889[] = {element(A_3_22656, 0.0), element(B_2_22657, 0.0), Value(v2_22663)}; call(G.mix3_265, undefined, t37889, uint32_t(3)); }); add(t37894, Value(({ double t37893 = ((((to2_22654 * num(k2_22647)) * m3_22635) * 0.8) * Jmin(Jmin(1.0, ((L__22658 / g_22659) - j_22662)), (40.0 - j_22662))); (t37893 * Jmax(0.0, ({ double t37892 = (0.9 + (1.4 * num(({ const Value t37890[] = {get(world_22127, NM(492), SITE(24267)), Value(1766.0), Value(((j_22662 / 2.1) + (90.0 * Jround((num(add(X0_22261->v, Value((num(i_22653) * dX_22260)))) / dX_22260)))))}; call(G.noise_269, undefined, t37890, uint32_t(3)); })))); (t37892 + (1.1 * (num(({ const Value t37891[] = {get(world_22127, NM(492), SITE(24268)), Value(1767.0), Value((j_22662 + (64.0 * Jround((num(add(X0_22261->v, Value((num(i_22653) * dX_22260)))) / dX_22260)))))}; call(G.hash_268, undefined, t37891, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37895[] = {element(A_3_22656, 1.0), element(B_2_22657, 1.0), Value(v2_22663)}; call(G.mix3_265, undefined, t37895, uint32_t(3)); })}; invoke(t37887, NM(276), SITE(24269), t37888, uint32_t(2)); }); });
}
} }
return undefined;
}
// lumps 83202
Value f2316(Value l_22746, Value col_22747, double up6_22748, Box* c2_22125, Box* tone3_22226, Value z_22700, Box* frost_22216, Box* L5_22183, Box* snowy7_22215, Box* white2_22177, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
(void)({ const Value t38080 = c2_22125->v; invoke(t38080, NM(119), SITE(24346), nullptr, uint32_t(0)); });
for (Walk t38081(l_22746); t38081.next();) { const Value t38082 = listOf(t38081.now()); Value x_22749 = element(t38082, 0.0); Value y_22750 = element(t38082, 1.0); Value w2_22751 = element(t38082, 2.0); Value h5_22752 = element(t38082, 3.0);
{
(void)({ const Value t38083 = c2_22125->v; ({ const Value t38084[] = {Value((num(x_22749) - num(w2_22751))), add(y_22750, Value((num(w2_22751) * 0.1)))}; invoke(t38083, NM(326), SITE(24347), t38084, uint32_t(2)); }); });
(void)({ const Value t38085 = c2_22125->v; ({ const Value t38086[] = {Value((num(x_22749) - (num(w2_22751) * (0.8 + (0.2 * num(({ const Value t38087[] = {Value(4.0)}; call(h5_22752, undefined, t38087, uint32_t(1)); }))))))), Value((num(y_22750) - ({ double t38089 = (num(w2_22751) * up6_22748); (t38089 * (0.5 + (0.3 * num(({ const Value t38088[] = {Value(5.0)}; call(h5_22752, undefined, t38088, uint32_t(1)); }))))); })))}; invoke(t38085, NM(276), SITE(24348), t38086, uint32_t(2)); }); });
(void)({ const Value t38090 = c2_22125->v; ({ const Value t38091[] = {Value((num(x_22749) - (num(w2_22751) * 0.2))), Value((num(y_22750) - ({ double t38093 = (num(w2_22751) * up6_22748); (t38093 * (0.9 + (0.3 * num(({ const Value t38092[] = {Value(6.0)}; call(h5_22752, undefined, t38092, uint32_t(1)); }))))); })))}; invoke(t38090, NM(276), SITE(24349), t38091, uint32_t(2)); }); });
(void)({ const Value t38094 = c2_22125->v; ({ const Value t38095[] = {add(x_22749, Value((num(w2_22751) * 0.5))), Value((num(y_22750) - ({ double t38097 = (num(w2_22751) * up6_22748); (t38097 * (0.8 + (0.2 * num(({ const Value t38096[] = {Value(7.0)}; call(h5_22752, undefined, t38096, uint32_t(1)); }))))); })))}; invoke(t38094, NM(276), SITE(24350), t38095, uint32_t(2)); }); });
(void)({ const Value t38098 = c2_22125->v; ({ const Value t38099[] = {add(x_22749, w2_22751), add(y_22750, Value((num(w2_22751) * 0.1)))}; invoke(t38098, NM(276), SITE(24351), t38099, uint32_t(2)); }); });
(void)({ const Value t38100 = c2_22125->v; invoke(t38100, NM(277), SITE(24352), nullptr, uint32_t(0)); });
}
}
(void)({ Value t38105 = c2_22125->v; ({ const Value t38104 = ({ const Value t38101[] = {f2609(z_22700, f2605(({ const Value t38102 = L5_22183->v; ({ const Value t38103[] = {col_22747}; invoke(t38102, NM(193), SITE(24353), t38103, uint32_t(1)); }); }), Value(0.6), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t38101, uint32_t(1)); }); set(t38105, NM(27), t38104, SITE(24354)); t38104; }); });
(void)({ const Value t38106 = c2_22125->v; invoke(t38106, NM(204), SITE(24355), nullptr, uint32_t(0)); });
return undefined;
}
// J5 83235
double f2318(Value q2_22779, Value world_22127, double n3_22699) { Globals& G = *now_; 
return ((num(({ const Value t38121[] = {get(world_22127, NM(492), SITE(24362)), Value((1745.0 + n3_22699)), q2_22779}; call(G.hash_268, undefined, t38121, uint32_t(3)); })) - 0.5) * 9.0);
}
// function 83313
Value w2326(const Call& c) { (void)c;   const double lit8_22758 = num(c.fn->held_()[0]); const bool wet__22711 = truthy(c.fn->held_()[1]);  Value v2_22833 = c[0]; Value k__22834 = c[1]; 
return Value(({ double t38185 = (num(v2_22833) * lit8_22758); (t38185 * num((wet__22711 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22834)))); }));
}
// tarOf 83392
Value f2334(Box* frost_22216, Box* L5_22183, Box* snowy7_22215, Box* white2_22177) { Globals& G = *now_; 
return ({ const Value t38286[] = {f2605(({ const Value t38287 = L5_22183->v; ({ const Value t38288[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38287, NM(193), SITE(24456), t38288, uint32_t(1)); }); }), Value(0.3), snowy7_22215, white2_22177), get(L5_22183->v, NM(49), SITE(24457)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22183->v, NM(607), SITE(24458)))))))}; call(G.mixc3_2567, undefined, t38286, uint32_t(3)); });
}
// at19 83717
Value f2364(Value p_23141, Value t_23142, Value E2_23113, Value n3_23104, Box* land2_22143, Value b_23109, double turn9_23117, Box* f3_22146, Box* dz_22138, Box* WX_22184, Value FRONT5_22275) { Globals& G = *now_; 
Value A4_23143 = element(E2_23113, ((num(p_23141) - num(n3_23104)) + 1.0)); Value B15_23144 = element(E2_23113, ((num(p_23141) - num(n3_23104)) + 2.0));
if ((!truthy(A4_23143) || !truthy(B15_23144))) {
return null;
}
Value za_23145 = f2359(p_23141, FRONT5_22275); Value zb_23146 = f2359(add(p_23141, Value(1.0)), FRONT5_22275); Value zz_23147 = ({ const Value t38884[] = {za_23145, zb_23146, t_23142}; call(G.mix3_265, undefined, t38884, uint32_t(3)); });
return listed({({ Value t38890 = ({ Value t38886 = ({ const Value t38885[] = {element(A4_23143, 0.0), element(B15_23144, 0.0), t_23142}; call(G.mix3_265, undefined, t38885, uint32_t(3)); }); add(t38886, Value((((turn9_23117 * std::sin((std::log(num(zz_23147)) * 3.4))) * num(f3_22146->v)) / num(zz_23147)))); }); add(t38890, Value(({ double t38889 = ((less(zz_23147, Value(53.0), 0) ? 0.0 : ({ Value t38888 = f2365(zz_23147, land2_22143, b_23109); (num(t38888) - num(({ const Value t38887[] = {f2365(za_23145, land2_22143, b_23109), f2365(zb_23146, land2_22143, b_23109), t_23142}; call(G.mix3_265, undefined, t38887, uint32_t(3)); }))); })) * num(f3_22146->v)); (t38889 / num(add(zz_23147, dz_22138->v))); }))); }), ({ const Value t38891[] = {element(A4_23143, 1.0), element(B15_23144, 1.0), t_23142}; call(G.mix3_265, undefined, t38891, uint32_t(3)); }), Value(({ double t38892 = ((4.0 * num((truthy(WX_22184->v) ? get(WX_22184->v, NM(1539), SITE(24716)) : Value(1.0)))) * num(f3_22146->v)); (t38892 / num(add(zz_23147, dz_22138->v))); }))});
}
// function 84018
Value w2390(const Call& c) { (void)c;   const double X_23310 = num(c.fn->held_()[0]); const Value z_23311 = c.fn->held_()[1]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23312 = c[0]; 
return Value((((!truthy(get(b_23312, NM(137), SITE(24943))) && less(get(b_23312, NM(718), SITE(24944)), Value(15.0), 3)) && (std::fabs((X_23310 - num(f2388(b_23312, z_23311, land2_22143)))) < 13.0)) && ({ Value t39275 = ({ const Value t39273 = land2_22143->v; ({ const Value t39274[] = {Value(X_23310), z_23311}; invoke(t39273, NM(599), SITE(24945), t39274, uint32_t(2)); }); }); less(t39275, Value((num(get(b_23312, NM(718), SITE(24946))) * 0.4)), 1); })));
}
// tone 86261
Value w2555(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24455 = num(c.fn->held_()[0]); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24451 = c.fn->held_()[2]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24450 = c.fn->held_()[4]; const double lit__24456 = num(c.fn->held_()[5]); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22128 = c.fn->held_()[8]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24488 = c[0]; 
return ({ const Value t42593[] = {f2548(h5_24488, kin6_24455, tone3_22226, z_24451, L5_22183, o_24450, lit__24456, ground8_22219, airy2_22224, st6_22128, here3_22153)}; call(G.css2_2566, undefined, t42593, uint32_t(1)); });
}
// function 90316
Value w2802(const Call& c) { (void)c;     Value q2_25819 = c[0]; 
return Value((truthy(get(q2_25819, NM(618), SITE(28554))) ? 1.0 : 0.0));
}
// ok2 90335
bool f2804(double X_25827, Value K2_25787) { 
return less(({ const Value t44999 = get(K2_25787, NM(500), SITE(28555)); ({ const Value t45000[] = {Value(X_25827), Value(function(w2805, "", 1, {}, 2))}; invoke(t44999, NM(267), SITE(28556), t45000, uint32_t(2)); }); }), Value(0.5), 1);
}
// ledges 90375
Value f2808(Value K2_25835, Value n3_25836, Value z_25837, Value i0_25838, Value N8_25839, Value x02_25840, Value dx_25841, Value SP_25842, Value Y_25843) { Globals& G = *now_; 
const Value t45005 = K2_25835; needObject(t45005); Value c2_25844 = get(t45005, NM(186), SITE(28558)); Value css12_25845 = get(t45005, NM(555), SITE(28559)); Value mixc18_25846 = get(t45005, NM(556), SITE(28560)); Value L5_25847 = get(t45005, NM(207), SITE(28561)); Value sd_25848 = get(get(K2_25835, NM(500), SITE(28562)), NM(492), SITE(28563)); double m3_25849 = ({ Value t45006 = get(K2_25835, NM(116), SITE(28564)); (num(t45006) / num(add(z_25837, get(K2_25835, NM(587), SITE(28565))))); }); Value lit8_25850 = Value(array()); Value dark5_25851 = Value(array()); Value q2_25852 = ({ const Value t45007 = K2_25835; ({ const Value t45008[] = {z_25837, ({ const Value t45009 = L5_25847; ({ const Value t45010[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t45009, NM(193), SITE(28566), t45010, uint32_t(1)); }); })}; invoke(t45007, NM(372), SITE(28567), t45008, uint32_t(2)); }); });
{ double i_25856 = ((-std::ceil(((28.0 * Jpow(m3_25849, 0.72)) / num(SP_25842)))) - 1.0);
for (; less(Value(i_25856), N8_25839, 0); (i_25856 = (i_25856 + 1.0))) {
{
Value j_25857 = add(i0_25838, Value(i_25856)); Value h4_25858 = ({ const Value t45012[] = {sd_25848, add(Value(1770.0), n3_25836), j_25857}; call(G.hash_268, undefined, t45012, uint32_t(3)); });
if (less(h4_25858, Value(0.11), 1)) {
continue;
}
Value x_25859 = add(x02_25840, Value((i_25856 * num(SP_25842)))); double w_25860 = (((5.0 + (60.0 * num(h4_25858))) * 2.4) * Jpow(m3_25849, 0.72)); double up6_25861 = (w_25860 * (0.16 + (0.2 * num(({ const Value t45013[] = {sd_25848, add(Value(1771.0), n3_25836), j_25857}; call(G.hash_268, undefined, t45013, uint32_t(3)); }))))); double e_25862 = Jround(({ double t45014 = i_25856; (t45014 + (w_25860 / num(SP_25842))); })); double tilt2_25863 = ({ double t45017 = (({ Value t45015 = f2809(e_25862, Y_25843, K2_25835, i0_25838, dx_25841, z_25837, n3_25836); (num(t45015) - num(f2809(i_25856, Y_25843, K2_25835, i0_25838, dx_25841, z_25837, n3_25836))); }) * 0.8); (t45017 + ((w_25860 * 0.1) * (num(({ const Value t45016[] = {sd_25848, add(Value(1773.0), n3_25836), j_25857}; call(G.hash_268, undefined, t45016, uint32_t(3)); })) - 0.5))); });
Box* y_25864 = box(({ Value t45019 = f2809(i_25856, Y_25843, K2_25835, i0_25838, dx_25841, z_25837, n3_25836); add(t45019, Value(((6.0 + (46.0 * num(({ const Value t45018[] = {sd_25848, add(Value(1772.0), n3_25836), j_25857}; call(G.hash_268, undefined, t45018, uint32_t(3)); })))) * Jpow(m3_25849, 0.6)))); }));
{ double k_25866 = i_25856;
for (; (k_25866 <= e_25862); (k_25866 = (k_25866 + 1.0))) {
(void)(y_25864->v = Value(({ Value t45024 = y_25864->v; Jmax(num(t45024), ({ Value t45023 = add(f2809(k_25866, Y_25843, K2_25835, i0_25838, dx_25841, z_25837, n3_25836), Value((up6_25861 * 0.45))); (num(t45023) - ({ double t45022 = (tilt2_25863 * ({ double t45021 = k_25866; (t45021 - i_25856); })); (t45022 / Jmax(1.0, (e_25862 - i_25856))); })); })); })));
} }
Value l_25865 = ({ const Value t45025 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25861) * 0.7))}), listed({Value(0.3), Value((-up6_25861))}), listed({Value(0.46), Value(((-up6_25861) * 0.82))}), listed({Value(0.72), Value(((-up6_25861) * 0.95))}), listed({Value(0.9), Value(((-up6_25861) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t45026[] = {Value(function(w2810, "", 1, {x_25859, Value(w_25860), Value(reinterpret_cast<uint64_t>(y_25864), 0), Value(tilt2_25863)}, 2))}; invoke(t45025, NM(16), SITE(28568), t45026, uint32_t(1)); }); });
(void)({ const Value t45027 = lit8_25850; ({ const Value t45028[] = {l_25865}; invoke(t45027, NM(2), SITE(28569), t45028, uint32_t(1)); }); });
(void)({ const Value t45029 = dark5_25851; ({ const Value t45030[] = {listed({element(l_25865, 0.0), element(l_25865, 1.0), listed({add(x_25859, Value((0.3 * w_25860))), Value((num(add(y_25864->v, Value((0.3 * tilt2_25863)))) - (up6_25861 * 0.5)))}), listed({add(x_25859, Value((0.46 * w_25860))), Value((num(add(y_25864->v, Value((0.46 * tilt2_25863)))) - (up6_25861 * 0.34)))}), listed({add(x_25859, Value((0.72 * w_25860))), Value((num(add(y_25864->v, Value((0.72 * tilt2_25863)))) - (up6_25861 * 0.5)))}), element(l_25865, 5.0), element(l_25865, 6.0)})}; invoke(t45029, NM(2), SITE(28570), t45030, uint32_t(1)); }); });
}
} }

(void)({ Value t45033 = ({ const Value t45031[] = {q2_25852}; call(css12_25845, undefined, t45031, uint32_t(1)); }); f2811(lit8_25850, t45033, ({ const Value t45032[] = {get(K2_25835, NM(49), SITE(28571)), Value(0.28)}; call(css12_25845, undefined, t45032, uint32_t(2)); }), c2_25844); });
(void)f2811(dark5_25851, ({ const Value t45034[] = {({ const Value t45035[] = {q2_25852, get(L5_25847, NM(104), SITE(28572)), Value(0.45)}; call(mixc18_25846, undefined, t45035, uint32_t(3)); }), Value(0.8)}; call(css12_25845, undefined, t45034, uint32_t(2)); }), undefined, c2_25844);
return undefined;
}
// at19 90376
Value f2809(double e_25855, Value Y_25843, Value K2_25835, Value i0_25838, Value dx_25841, Value z_25837, Value n3_25836) { 
return ({ const Value t45040 = element(Y_25843, e_25855); !t45040.none() ? t45040 : ({ const Value t45036 = K2_25835; ({ const Value t45037[] = {element(({ const Value t45038 = get(K2_25835, NM(104), SITE(28573)); ({ const Value t45039[] = {Value((num(add(i0_25838, Value(e_25855))) * num(dx_25841))), z_25837, add(Value(700.0), n3_25836)}; invoke(t45038, NM(42), SITE(28574), t45039, uint32_t(3)); }); }), 0.0), z_25837}; invoke(t45036, NM(593), SITE(28575), t45037, uint32_t(2)); }); }); });
}
// function 91897
Value w2856(const Call& c) { (void)c;   const Value c2_26170 = c.fn->held_()[0]; const Value x02_26165 = c.fn->held_()[1]; const Value SP_26167 = c.fn->held_()[2]; const Value Y_26168 = c.fn->held_()[3]; const Value K2_26162 = c.fn->held_()[4]; const Value css12_26171 = c.fn->held_()[5]; const Value L5_26172 = c.fn->held_()[6]; const Value z_26169 = c.fn->held_()[7]; const double wet__26173 = num(c.fn->held_()[8]);  Value a2_26176 = c[0]; Value b_26177 = c[1]; 
(void)({ const Value t45718 = c2_26170; invoke(t45718, NM(119), SITE(28961), nullptr, uint32_t(0)); });
{ Value i_26178 = a2_26176;
for (; less(i_26178, b_26177, 2); (i_26178 = Value((num(i_26178) + 1.0)))) {
(void)({ const Value t45720 = c2_26170; ({ const Value t45721[] = {add(x02_26165, Value((num(i_26178) * num(SP_26167)))), element(Y_26168, i_26178)}; invoke(t45720, NM(276), SITE(28962), t45721, uint32_t(2)); }); });
} }
(void)({ const Value t45722 = c2_26170; ({ const Value t45723[] = {add(x02_26165, Value((num(b_26177) * num(SP_26167)))), get(K2_26162, NM(591), SITE(28963))}; invoke(t45722, NM(276), SITE(28964), t45723, uint32_t(2)); }); });
(void)({ const Value t45724 = c2_26170; ({ const Value t45725[] = {add(x02_26165, Value((num(a2_26176) * num(SP_26167)))), get(K2_26162, NM(591), SITE(28965))}; invoke(t45724, NM(276), SITE(28966), t45725, uint32_t(2)); }); });
(void)({ const Value t45726 = c2_26170; invoke(t45726, NM(277), SITE(28967), nullptr, uint32_t(0)); });
(void)({ const Value t45730 = ({ const Value t45727[] = {({ const Value t45728 = K2_26162; ({ const Value t45729[] = {get(L5_26172, NM(579), SITE(28968)), get(L5_26172, NM(13), SITE(28969)), Value((less(z_26169, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45728, NM(556), SITE(28970), t45729, uint32_t(3)); }); }), Value((0.55 * wet__26173))}; call(css12_26171, undefined, t45727, uint32_t(2)); }); set(c2_26170, NM(27), t45730, SITE(28971)); t45730; });
(void)({ const Value t45731 = c2_26170; invoke(t45731, NM(204), SITE(28972), nullptr, uint32_t(0)); });
return undefined;
}
// function 97221
Value w2981(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27019 = num(c.fn->held_()[0]); const double b_27020 = num(c.fn->held_()[1]);  Value u_27036 = c[0]; 
return ({ const Value t47590[] = {Value(a2_27019), Value(b_27020), u_27036}; call(G.mix3_265, undefined, t47590, uint32_t(3)); });
}
// door5 99562
Value f3021(double a2_27308, Value P15_27284, Value mat5_27286, Value col_27291) { 
return ({ const Value t48229 = P15_27284; ({ const Value t48230[] = {Value(a2_27308), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48231[] = {(f3018(col_27291) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27286, undefined, t48231, uint32_t(1)); })}; invoke(t48229, NM(476), SITE(30425), t48230, uint32_t(5)); }); });
}
// word5 100621
Value f3076(Value t_27771, double x_27772, double y_27773, double h4_27774, Value on14_27775, double ww_27776, Value P15_27752, Value K2_27751, Value L5_27759) { Globals& G = *now_; 
return ({ const Value t49155 = P15_27752; ({ const Value t49156[] = {t_27771, Value(x_27772), Value(y_27773), ({ const Value t49157[] = {t_27771, Value(ww_27776), Value(h4_27774)}; call(G.fitOf_1007, undefined, t49157, uint32_t(3)); }), ({ const Value t49158 = K2_27751; ({ const Value t49159[] = {(f3075(on14_27775) ? ({ const Value t49160 = K2_27751; ({ const Value t49161[] = {G.WHITE13_3147, G.WARM14_3146, Value((0.2 * num(get(L5_27759, NM(65), SITE(31015)))))}; invoke(t49160, NM(556), SITE(31016), t49161, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49158, NM(555), SITE(31017), t49159, uint32_t(2)); }); })}; invoke(t49155, NM(39), SITE(31018), t49156, uint32_t(5)); }); });
}
// function 101691
Value w3145(const Call& c) { (void)c;   const Value c2_28266 = c.fn->held_()[0];  Value p_28298 = c[0]; Value i_28299 = c[1]; 
return ({ const Value t50209 = c2_28266; const Value t50210 = element(t50209, (truthy(i_28299) ? TX(257) : TX(258))); ({ const Value t50211[] = {element(p_28298, 0.0), Value((num(element(p_28298, 1.0)) - 0.5))}; call(t50210, t50209, t50211, uint32_t(2)); }); });
}
// oldstreet 103930
Value f3204(Value K2_28843) { Globals& G = *now_; 
const Value t51455 = K2_28843; needObject(t51455); Value world_28844 = get(t51455, NM(500), SITE(32318)); Value right2_28845 = get(t51455, NM(595), SITE(32319)); Value box11_28846 = get(t51455, NM(476), SITE(32320)); Value PX_28847 = get(t51455, NM(592), SITE(32321)); Value PY_28848 = get(t51455, NM(593), SITE(32322)); Value f3_28849 = get(t51455, NM(116), SITE(32323)); Value dz_28850 = get(t51455, NM(587), SITE(32324)); Value s2_28851 = get(t51455, NM(103), SITE(32325)); Value around2_28852 = get(t51455, NM(450), SITE(32326)); Value clearOf_28853 = get(t51455, NM(598), SITE(32327)); Value c2_28854 = get(t51455, NM(186), SITE(32328)); double z_28855 = 60.0; double m3_28856 = (num(f3_28849) / num(add(Value(z_28855), dz_28850))); double G23_28857 = 6.4; double a2_28858 = std::floor(((num(s2_28851) - ((({ Value t51457 = ({ const Value t51456[] = {s2_28851, Value(z_28855)}; call(PX_28847, undefined, t51456, uint32_t(2)); }); (num(t51457) - num(get(box11_28846, NM(7), SITE(32329)))); }) + 40.0) / m3_28856)) / G23_28857)); double b_28859 = std::ceil((num(add(s2_28851, Value((((num(right2_28845) - num(({ const Value t51458[] = {s2_28851, Value(z_28855)}; call(PX_28847, undefined, t51458, uint32_t(2)); }))) + 40.0) / m3_28856)))) / G23_28857)); Value mat5_28860 = ({ const Value t51459[] = {K2_28843}; call(G.near6_3183, undefined, t51459, uint32_t(1)); }); Value ink2_28861 = ({ const Value t51460 = K2_28843; ({ const Value t51461[] = {get(K2_28843, NM(49), SITE(32330)), Value(0.7)}; invoke(t51460, NM(555), SITE(32331), t51461, uint32_t(2)); }); }); Value wide4_28862 = made(SHAPE(533), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t51462 = 0.9; set(c2_28854, NM(290), Value(t51462), SITE(32332)); t51462; });

{ Box* i_28866 = box(Value(a2_28858));
for (bool t51463 = false;; t51463 = true) { if (t51463) { i_28866 = box(i_28866->v); (i_28866->v = Value((num(i_28866->v) + 1.0)));
 } if (!less(i_28866->v, Value(b_28859), 2)) break;
{
double X_28867 = (num(i_28866->v) * G23_28857); Value r4_28868 = Value(function(w3206, "r4", 1, {world_28844, Value(reinterpret_cast<uint64_t>(i_28866), 0)}, 2));
if (truthy(({ const bool t51467 = (!truthy(f3205(X_28867, K2_28843)) || !truthy(({ const Value t51464[] = {Value((X_28867 + 3.0)), Value(24.0)}; call(clearOf_28853, undefined, t51464, uint32_t(2)); }))); t51467 ? Value(t51467) : ({ const Value t51465 = around2_28852; ({ const Value t51466[] = {Value(function(w3207, "", 1, {Value(X_28867), wide4_28862}, 2))}; invoke(t51465, NM(73), SITE(32333), t51466, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_28869 = ({ const Value t51468[] = {K2_28843, ({ const Value t51469[] = {Value(X_28867), Value(z_28855)}; call(PX_28847, undefined, t51469, uint32_t(2)); }), add(({ const Value t51470[] = {({ const Value t51471 = world_28844; ({ const Value t51472[] = {Value((X_28867 + 3.2))}; invoke(t51471, NM(42), SITE(32334), t51472, uint32_t(1)); }); }), Value(z_28855)}; call(PY_28848, undefined, t51470, uint32_t(2)); }), Value(2.0)), Value(m3_28856), ink2_28861}; call(G.pen5_3186, undefined, t51468, uint32_t(5)); });
if (less(f3206(Value(0.0), world_28844, i_28866), Value(0.93), 1)) {
{
(void)({ const Value t51473[] = {K2_28843, P15_28869, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_28866->v)) & i32(63.0))), mat5_28860}; call(G.bougain_3283, undefined, t51473, uint32_t(8)); });
continue;
}
}
(void)f3199(K2_28843, P15_28869, r4_28868, mat5_28860, num(i_28866->v), G23_28857, X_28867);
}
} }
double L0_28864 = 21.0;
{ double i_28872 = std::floor(((num(get(K2_28843, NM(498), SITE(32335))) - 30.0) / L0_28864));
for (; ({ double t51475 = i_28872; (t51475 <= std::ceil((num(add(get(K2_28843, NM(499), SITE(32336)), Value(30.0))) / L0_28864))); }); (i_28872 = (i_28872 + 1.0))) {
{
double X_28873 = (i_28872 * L0_28864);
if ((((!truthy(f3205(X_28873, K2_28843)) || !truthy(f3205((X_28873 + L0_28864), K2_28843))) || !truthy(({ const Value t51476[] = {Value((X_28873 + (L0_28864 / 2.0))), Value(30.0)}; call(clearOf_28853, undefined, t51476, uint32_t(2)); }))) || less(({ const Value t51477[] = {get(world_28844, NM(492), SITE(32337)), Value(2440.0), Value(i_28872)}; call(G.hash_268, undefined, t51477, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_28874 = 56.0; double M7_28875 = (num(f3_28849) / num(add(Value(zz_28874), dz_28850))); Value P15_28876 = ({ const Value t51478[] = {K2_28843, ({ const Value t51479[] = {Value(X_28873), Value(zz_28874)}; call(PX_28847, undefined, t51479, uint32_t(2)); }), ({ const Value t51480[] = {({ const Value t51481 = world_28844; ({ const Value t51482[] = {Value(X_28873)}; invoke(t51481, NM(42), SITE(32338), t51482, uint32_t(1)); }); }), Value(zz_28874)}; call(PY_28848, undefined, t51480, uint32_t(2)); }), Value(M7_28875), ink2_28861}; call(G.pen5_3186, undefined, t51478, uint32_t(5)); }); double y12_28877 = (({ Value t51489 = ({ const Value t51483[] = {({ const Value t51484 = world_28844; ({ const Value t51485[] = {Value(X_28873)}; invoke(t51484, NM(42), SITE(32339), t51485, uint32_t(1)); }); }), Value(zz_28874)}; call(PY_28848, undefined, t51483, uint32_t(2)); }); (num(t51489) - num(({ const Value t51486[] = {({ const Value t51487 = world_28844; ({ const Value t51488[] = {Value((X_28873 + L0_28864))}; invoke(t51487, NM(42), SITE(32340), t51488, uint32_t(1)); }); }), Value(zz_28874)}; call(PY_28848, undefined, t51486, uint32_t(2)); }))); }) / M7_28875); Value l_28878 = Value(array());
{ double e_28879 = 0.0;
for (; (e_28879 <= 10.0); (e_28879 = (e_28879 + 1.0))) {
(void)({ const Value t51491 = l_28878; ({ const Value t51492[] = {listed({Value(((L0_28864 * e_28879) / 10.0)), Value(({ double t51493 = (4.7 + ((y12_28877 * e_28879) / 10.0)); (t51493 - (1.1 * std::sin(((e_28879 / 10.0) * M_PI)))); }))})}; invoke(t51491, NM(2), SITE(32341), t51492, uint32_t(1)); }); });
} }
(void)({ const Value t51494 = P15_28876; ({ const Value t51495[] = {listed({l_28878}), ink2_28861, Value(0.8)}; invoke(t51494, NM(210), SITE(32342), t51495, uint32_t(3)); }); });
(void)({ const Value t51496 = P15_28876; ({ const Value t51497[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t51498[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28860, undefined, t51498, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28875)))}; invoke(t51496, NM(210), SITE(32343), t51497, uint32_t(3)); }); });
if ((!truthy(f3205((X_28873 + (2.0 * L0_28864)), K2_28843)) || less(({ const Value t51499[] = {get(world_28844, NM(492), SITE(32344)), Value(2440.0), Value((i_28872 + 1.0))}; call(G.hash_268, undefined, t51499, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t51500 = P15_28876; ({ const Value t51501[] = {listed({listed({listed({Value(L0_28864), Value(y12_28877)}), listed({Value(L0_28864), Value((4.8 + y12_28877))})})}), ({ const Value t51502[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_28860, undefined, t51502, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_28875)))}; invoke(t51500, NM(210), SITE(32345), t51501, uint32_t(3)); }); });
}
{ double e_28880 = 1.0;
for (; (e_28880 < 10.0); (e_28880 = (e_28880 + 1.0))) {
(void)({ const Value t51504[] = {K2_28843, P15_28876, element(element(l_28878, e_28880), 0.0), Value((num(element(element(l_28878, e_28880), 1.0)) - 0.38)), ({ Value t51507 = G.NEON3_3181; element(t51507, ({ Value t51506 = G.SILK_3282; element(t51506, Jmod(double(i32(({ double t51505 = (i_28872 * 3.0); (t51505 + e_28880); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_3284, undefined, t51504, uint32_t(6)); });
} }
}
} }
return undefined;
}
// function 104028
Value w3212(const Call& c) { Globals& G = *now_; (void)c;   const double i_28885 = num(c.fn->held_()[0]);  Value K3_28946 = c[0]; Value P16_28947 = c[1]; 
const Value t51719 = K3_28946; needObject(t51719); Value c3_28948 = get(t51719, NM(186), SITE(32439)); Value L6_28949 = get(t51719, NM(207), SITE(32440)); Value time_28950 = get(t51719, NM(502), SITE(32441)); double T6_28951 = ((num(time_28950) / 6.0) + i_28885); double k_28952 = Jmod((Jmod(std::floor(T6_28951), 3.0) + 3.0), 3.0); double v_28953 = (T6_28951 - std::floor(T6_28951)); Value q2_28954 = ({ Value t51720 = G.NEON3_3181; element(t51720, element(G.COLS3_3182, Jmod(double(i32(i_28885) & i32(255.0)), 7.0))); }); Value q22_28955 = ({ Value t51721 = G.NEON3_3181; element(t51721, element(G.COLS3_3182, Jmod(double(i32((i_28885 + 2.0)) & i32(255.0)), 7.0))); }); double on14_28956 = (0.4 + (0.6 * num(get(L6_28949, NM(65), SITE(32442)))));
(void)({ const Value t51722 = c3_28948; invoke(t51722, NM(35), SITE(32443), nullptr, uint32_t(0)); });
(void)({ const Value t51723 = c3_28948; invoke(t51723, NM(119), SITE(32444), nullptr, uint32_t(0)); });
(void)({ const Value t51724 = c3_28948; ({ const Value t51725[] = {({ const Value t51726 = P16_28947; ({ const Value t51727[] = {Value(0.9)}; invoke(t51726, NM(477), SITE(32445), t51727, uint32_t(1)); }); }), ({ const Value t51728 = P16_28947; ({ const Value t51729[] = {Value(18.7)}; invoke(t51728, NM(560), SITE(32446), t51729, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28947, NM(302), SITE(32447))))), Value((12.4 * num(get(P16_28947, NM(302), SITE(32448)))))}; invoke(t51724, NM(120), SITE(32449), t51725, uint32_t(4)); }); });
(void)({ const Value t51730 = c3_28948; invoke(t51730, NM(121), SITE(32450), nullptr, uint32_t(0)); });
(void)({ const Value t51731 = P16_28947; ({ const Value t51732[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51733 = K3_28946; ({ const Value t51734[] = {({ const Value t51735 = K3_28946; ({ const Value t51736[] = {G.BLACK13_3264, q2_28954, Value((0.3 * on14_28956))}; invoke(t51735, NM(556), SITE(32451), t51736, uint32_t(3)); }); })}; invoke(t51733, NM(555), SITE(32452), t51734, uint32_t(1)); }); }), Value(false)}; invoke(t51731, NM(476), SITE(32453), t51732, uint32_t(6)); }); });
if ((k_28952 == 0.0)) {
{ double e_28957 = 0.0;
for (; (e_28957 < 7.0); (e_28957 = (e_28957 + 1.0))) {
(void)({ const Value t51738 = P16_28947; ({ const Value t51739[] = {Value((1.6 + (e_28957 * 1.4))), Value((6.3 + Jmod(((v_28953 * 14.0) + (e_28957 * 5.3)), 14.0))), Value(0.8), ({ const Value t51740 = K3_28946; ({ const Value t51741[] = {(truthy(double(i32(e_28957) & i32(1.0))) ? q2_28954 : q22_28955), Value((0.8 * on14_28956))}; invoke(t51740, NM(555), SITE(32454), t51741, uint32_t(2)); }); }), Value(false)}; invoke(t51738, NM(349), SITE(32455), t51739, uint32_t(5)); }); });
} }
} else {
if ((k_28952 == 1.0)) {
{ double e_28958 = 0.0;
for (; (e_28958 < 5.0); (e_28958 = (e_28958 + 1.0))) {
(void)({ const Value t51743 = P16_28947; ({ const Value t51744[] = {listed({listed({Value((((-6.0) + (v_28953 * 8.0)) + (e_28958 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28953 * 8.0)) + (e_28958 * 4.0))), Value(18.7)}), listed({Value(((v_28953 * 8.0) + (e_28958 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28953 * 8.0)) + (e_28958 * 4.0))), Value(6.3)})}), ({ const Value t51745 = K3_28946; ({ const Value t51746[] = {q22_28955, Value((0.5 * on14_28956))}; invoke(t51745, NM(555), SITE(32456), t51746, uint32_t(2)); }); }), Value(false)}; invoke(t51743, NM(562), SITE(32457), t51744, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51747 = P16_28947; ({ const Value t51748[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28953))), null, Value(true)}; invoke(t51747, NM(349), SITE(32458), t51748, uint32_t(5)); }); });
(void)({ const Value t51749 = P16_28947; ({ const Value t51750[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28953) - 1.0))))), ({ const Value t51751 = K3_28946; ({ const Value t51752[] = {q2_28954, Value((0.8 * on14_28956))}; invoke(t51751, NM(555), SITE(32459), t51752, uint32_t(2)); }); }), Value(false)}; invoke(t51749, NM(349), SITE(32460), t51750, uint32_t(5)); }); });
(void)({ const Value t51753 = P16_28947; ({ const Value t51754[] = {TX(2205), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51755 = K3_28946; ({ const Value t51756[] = {G.WHITE15_3262, Value(on14_28956)}; invoke(t51755, NM(555), SITE(32461), t51756, uint32_t(2)); }); })}; invoke(t51753, NM(39), SITE(32462), t51754, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51757 = c3_28948; invoke(t51757, NM(40), SITE(32463), nullptr, uint32_t(0)); });
(void)({ const Value t51758[] = {K3_28946, ({ const Value t51759 = P16_28947; ({ const Value t51760[] = {Value(5.8)}; invoke(t51759, NM(477), SITE(32464), t51760, uint32_t(1)); }); }), ({ const Value t51761 = P16_28947; ({ const Value t51762[] = {Value(12.4)}; invoke(t51761, NM(560), SITE(32465), t51762, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28947, NM(302), SITE(32466))))), q2_28954, Value((0.3 * num(get(L6_28949, NM(65), SITE(32467)))))}; call(G.glow3_3187, undefined, t51758, uint32_t(6)); });
return undefined;
}
// function 112204
Value w3359(const Call& c) { (void)c;   const double a2_30332 = num(c.fn->held_()[0]); const double b_30333 = num(c.fn->held_()[1]); Box* v_30341 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30342 = c[0]; Value e_30343 = c[1]; 
return listed({Value(((a2_30332 + 0.5) + ((num(e_30343) * (b_30333 - 1.0)) / 24.0))), Value(({ double t54552 = (7.0 + (num(v_30341->v) * 3.0)); (t54552 + (1.1 * std::sin(num(({ double t54551 = (num(e_30343) * 0.8); add(Value(t54551), v_30341->v); }))))); }))});
}
// pools2 118187
Value f3567(Value K2_31762, Value Q6_31763, double z_31764) { Globals& G = *now_; 
if (truthy(get(K2_31762, NM(1725), SITE(36167)))) {
{
(void)({ const Value t58102 = K2_31762; ({ const Value t58103[] = {TX(2342), made(SHAPE(561), {Value(z_31764)})}; invoke(t58102, NM(1725), SITE(36168), t58103, uint32_t(2)); }); });
return undefined;
}
}
double G23_31765 = 90.0; const Value t58105 = listOf(({ const Value t58104[] = {K2_31762, Value(z_31764), Value(30.0)}; call(G.span3_3693, undefined, t58104, uint32_t(3)); })); Value x02_31766 = element(t58105, 0.0); Value x12_31767 = element(t58105, 1.0);
{ double i_31768 = std::floor((num(x02_31766) / G23_31765));
for (; ({ double t58107 = i_31768; (t58107 <= std::ceil((num(x12_31767) / G23_31765))); }); (i_31768 = (i_31768 + 1.0))) {
{
if (less(({ const Value t58108[] = {get(Q6_31763, NM(492), SITE(36169)), Value(7660.0), Value(i_31768)}; call(G.hash_268, undefined, t58108, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31769 = ((i_31768 + 0.5) * G23_31765); double m3_31770 = ({ Value t58109 = get(K2_31762, NM(116), SITE(36170)); (num(t58109) / num(add(Value(z_31764), get(K2_31762, NM(587), SITE(36171))))); }); Value x_31771 = ({ const Value t58110 = K2_31762; ({ const Value t58111[] = {Value(X_31769), Value(z_31764)}; invoke(t58110, NM(592), SITE(36172), t58111, uint32_t(2)); }); }); Value y_31772 = ({ const Value t58112 = K2_31762; ({ const Value t58113[] = {({ const Value t58114 = Q6_31763; ({ const Value t58115[] = {Value(X_31769)}; invoke(t58114, NM(640), SITE(36173), t58115, uint32_t(1)); }); }), Value(z_31764)}; invoke(t58112, NM(593), SITE(36174), t58113, uint32_t(2)); }); }); double w_31773 = (16.0 + (12.0 * num(({ const Value t58116[] = {get(Q6_31763, NM(492), SITE(36175)), Value(7661.0), Value(i_31768)}; call(G.hash_268, undefined, t58116, uint32_t(3)); }))));
if ((less(Value((X_31769 - w_31773)), ({ const Value t58117 = Q6_31763; ({ const Value t58118[] = {Value(z_31764)}; invoke(t58117, NM(60), SITE(36176), t58118, uint32_t(1)); }); }), 0) || less(Value((X_31769 + w_31773)), ({ const Value t58119 = Q6_31763; ({ const Value t58120[] = {Value(z_31764)}; invoke(t58119, NM(129), SITE(36177), t58120, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31774 = ({ const Value t58122 = ({ Value t58121 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t58121, double(i32(Jmod(i_31768, 3.0)) & i32(3.0))); }); truthy(t58122) ? t58122 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31775 = (0.5 + (0.12 * std::sin(({ double t58123 = (num(get(K2_31762, NM(502), SITE(36178))) * 0.4); (t58123 + i_31768); }))));
(void)({ Value t58129 = get(K2_31762, NM(186), SITE(36181)); ({ const Value t58128 = ({ const Value t58124 = K2_31762; ({ const Value t58125[] = {({ const Value t58126 = K2_31762; ({ const Value t58127[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31774, Value((a2_31775 * 0.6))}; invoke(t58126, NM(556), SITE(36179), t58127, uint32_t(3)); }); })}; invoke(t58124, NM(555), SITE(36180), t58125, uint32_t(1)); }); }); set(t58129, NM(27), t58128, SITE(36182)); t58128; }); });
(void)({ const Value t58130 = get(K2_31762, NM(186), SITE(36183)); invoke(t58130, NM(119), SITE(36184), nullptr, uint32_t(0)); });
(void)({ const Value t58131 = get(K2_31762, NM(186), SITE(36185)); ({ const Value t58132[] = {x_31771, y_31772, Value((w_31773 * m3_31770)), Value(Jmax(1.5, (2.2 * m3_31770))), Value(0.0), Value(0.0), Value(G.TAU49_3689)}; invoke(t58131, NM(324), SITE(36186), t58132, uint32_t(7)); }); });
(void)({ const Value t58133 = get(K2_31762, NM(186), SITE(36187)); invoke(t58133, NM(204), SITE(36188), nullptr, uint32_t(0)); });
(void)({ Value t58139 = get(K2_31762, NM(186), SITE(36191)); ({ const Value t58138 = ({ const Value t58134 = K2_31762; ({ const Value t58135[] = {({ const Value t58136 = K2_31762; ({ const Value t58137[] = {col_31774, G.WHITE20_3690, Value(0.4)}; invoke(t58136, NM(556), SITE(36189), t58137, uint32_t(3)); }); }), Value(0.7)}; invoke(t58134, NM(555), SITE(36190), t58135, uint32_t(2)); }); }); set(t58139, NM(289), t58138, SITE(36192)); t58138; }); });
(void)({ const double t58140 = 0.8; set(get(K2_31762, NM(186), SITE(36193)), NM(290), Value(t58140), SITE(36194)); t58140; });
(void)({ const Value t58141 = get(K2_31762, NM(186), SITE(36195)); invoke(t58141, NM(291), SITE(36196), nullptr, uint32_t(0)); });
(void)({ const Value t58142[] = {K2_31762, x_31771, y_31772, Value(((w_31773 * m3_31770) * 1.6)), col_31774, Value((0.3 * a2_31775))}; call(G.glow3_3187, undefined, t58142, uint32_t(6)); });
}
} }
return undefined;
}
// at19 118811
Value f3643(double y02_32228, double wide4_32229, double a3_32230, Value col_32231, double streak2_32232, double v_32219, double u_32218, Box* R6_32221, Box* G23_32222, Box* B14_32223) { Globals& G = *now_; 
double q2_32233 = ((v_32219 - y02_32228) / wide4_32229);
double k_32234 = ((a3_32230 * std::exp(((-q2_32233) * q2_32233))) * (1.0 + (streak2_32232 * num(({ const Value t59101[] = {Value(77.0), Value(3.0), Value((q2_32233 * 3.1)), Value((u_32218 * 1.3))}; call(G.noise_269, undefined, t59101, uint32_t(4)); })))));
(void)(R6_32221->v = ({ Value t59102 = R6_32221->v; add(t59102, Value((num(element(col_32231, 0.0)) * k_32234))); }));
(void)(G23_32222->v = ({ Value t59103 = G23_32222->v; add(t59103, Value((num(element(col_32231, 1.0)) * k_32234))); }));
(void)(B14_32223->v = ({ Value t59104 = B14_32223->v; add(t59104, Value((num(element(col_32231, 2.0)) * k_32234))); }));
return undefined;
}
// function 120892
Value w3729(const Call& c) { (void)c;     Value R7_33009 = c[0]; 
return Value((!truthy(get(R7_33009, NM(487), SITE(37851))) ? 1.0 : 0.0));
}
// rocket 121072
Value f3745(Value K2_33119, Value P15_33120, Value x_33121, Value h4_33122, Value mat5_33123, Value o_33124) { Globals& G = *now_; if (missing(o_33124)) o_33124 = Value(object()); 
double w_33125 = (num(h4_33122) * 0.085);
(void)({ const Value t60984 = P15_33120; ({ const Value t60985[] = {listed({listed({Value((num(x_33121) - w_33125)), Value((num(h4_33122) * 0.1))}), listed({Value((num(x_33121) - w_33125)), Value((num(h4_33122) * 0.72))}), listed({Value((num(x_33121) - w_33125)), Value((num(h4_33122) * 0.93)), x_33121, h4_33122}), listed({add(x_33121, Value(w_33125)), Value((num(h4_33122) * 0.93)), add(x_33121, Value(w_33125)), Value((num(h4_33122) * 0.72))}), listed({add(x_33121, Value(w_33125)), Value((num(h4_33122) * 0.1))})}), ({ const Value t60986[] = {({ const Value t60987 = get(o_33124, NM(6), SITE(37996)); truthy(t60987) ? t60987 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33123, undefined, t60986, uint32_t(1)); })}; invoke(t60984, NM(747), SITE(37997), t60985, uint32_t(2)); }); });
for (Walk t60988(listed({Value((-1.0)), Value(1.0)})); t60988.next();) { Value s2_33126 = t60988.now();
{
(void)({ const Value t60989 = P15_33120; ({ const Value t60990[] = {listed({listed({add(x_33121, Value((num(s2_33126) * w_33125))), Value((num(h4_33122) * 0.3))}), listed({add(x_33121, Value(((num(s2_33126) * w_33125) * 2.5))), Value((num(h4_33122) * 0.04))}), listed({add(x_33121, Value(((num(s2_33126) * w_33125) * 2.5))), Value(0.0)}), listed({add(x_33121, Value(((num(s2_33126) * w_33125) * 1.9))), Value(0.0)}), listed({add(x_33121, Value((num(s2_33126) * w_33125))), Value((num(h4_33122) * 0.12))})}), ({ const Value t60991[] = {({ const Value t60992 = get(o_33124, NM(1755), SITE(37998)); truthy(t60992) ? t60992 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33123, undefined, t60991, uint32_t(1)); })}; invoke(t60989, NM(562), SITE(37999), t60990, uint32_t(2)); }); });
(void)({ const Value t60993 = P15_33120; ({ const Value t60994[] = {listed({listed({add(x_33121, Value((num(s2_33126) * w_33125))), Value((num(h4_33122) * 0.8))}), listed({add(x_33121, Value(((num(s2_33126) * w_33125) * 1.7))), Value((num(h4_33122) * 0.72))}), listed({add(x_33121, Value((num(s2_33126) * w_33125))), Value((num(h4_33122) * 0.7))})}), ({ const Value t60995[] = {({ const Value t60996 = get(o_33124, NM(1755), SITE(38000)); truthy(t60996) ? t60996 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33123, undefined, t60995, uint32_t(1)); })}; invoke(t60993, NM(562), SITE(38001), t60994, uint32_t(2)); }); });
}
}
(void)({ const Value t60997 = P15_33120; ({ const Value t60998[] = {Value((num(x_33121) - w_33125)), Value((num(h4_33122) * 0.46)), Value((2.0 * w_33125)), Value((num(h4_33122) * 0.04)), ({ const Value t60999[] = {({ const Value t61000 = get(o_33124, NM(1755), SITE(38002)); truthy(t61000) ? t61000 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33123, undefined, t60999, uint32_t(1)); }), Value(false)}; invoke(t60997, NM(476), SITE(38003), t60998, uint32_t(6)); }); });
for (Walk t61001(listed({Value(0.56), Value(0.64)})); t61001.next();) { Value y_33127 = t61001.now();
(void)({ const Value t61002 = P15_33120; ({ const Value t61003[] = {x_33121, Value((num(h4_33122) * num(y_33127))), Value((w_33125 * 0.3)), ({ const Value t61004 = K2_33119; ({ const Value t61005[] = {({ const Value t61006 = K2_33119; ({ const Value t61007[] = {({ const Value t61008 = mat5_33123; ({ const Value t61009[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t61008, NM(1754), SITE(38004), t61009, uint32_t(1)); }); }), G.WARM24_3839, Value((0.8 * num(get(get(K2_33119, NM(207), SITE(38005)), NM(65), SITE(38006)))))}; invoke(t61006, NM(556), SITE(38007), t61007, uint32_t(3)); }); })}; invoke(t61004, NM(555), SITE(38008), t61005, uint32_t(1)); }); }), Value(true)}; invoke(t61002, NM(349), SITE(38009), t61003, uint32_t(5)); }); });
}
(void)({ const Value t61010 = P15_33120; ({ const Value t61011[] = {listed({listed({Value((num(x_33121) - (w_33125 * 0.6))), Value((num(h4_33122) * 0.1))}), listed({add(x_33121, Value((w_33125 * 0.6))), Value((num(h4_33122) * 0.1))}), listed({add(x_33121, Value((w_33125 * 0.8))), Value((num(h4_33122) * 0.04))}), listed({Value((num(x_33121) - (w_33125 * 0.8))), Value((num(h4_33122) * 0.04))})}), ({ const Value t61012[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33123, undefined, t61012, uint32_t(1)); })}; invoke(t61010, NM(562), SITE(38010), t61011, uint32_t(2)); }); });
return undefined;
}
// hides2 122726
Value f3799(double X_33514, Value PY_33460, Value R22_33484, Value land2_33459, Value n22_33483, Value K2_33445, double dx2_33482, Value z2_33481, Value z_33447, Value p0_33485) { 
return add(({ const Value t61871[] = {({ Value t61874 = get(R22_33484, NM(140), SITE(38512)); element(t61874, ({ const Value t61872 = land2_33459; ({ const Value t61873[] = {n22_33483, get(K2_33445, NM(116), SITE(38513)), Value(Jround((num(f3798(X_33514, K2_33445, z_33447, p0_33485, z2_33481)) / dx2_33482)))}; invoke(t61872, NM(1498), SITE(38514), t61873, uint32_t(3)); }); })); }), z2_33481}; call(PY_33460, undefined, t61871, uint32_t(2)); }), Value(2.0));
}
// function 122884
Value w3808(const Call& c) { (void)c;   const double a2_33611 = num(c.fn->held_()[0]);  Value __33617 = c[0]; Value e_33618 = c[1]; 
return add(Value(a2_33611), e_33618);
}
// function 123105
Value w3827(const Call& c) { (void)c;   const Value c2_33703 = c.fn->held_()[0];   
return ({ const Value t62275 = c2_33703; invoke(t62275, NM(204), SITE(38799), nullptr, uint32_t(0)); });
}
// yc 123210
Value f3834(double a2_33843, double T6_33837) { Globals& G = *now_; 
double q2_33844 = std::fabs(a2_33843);
return ((q2_33844 < T6_33837) ? Value((58.0 + (66.0 * Jpow((q2_33844 / T6_33837), 2.0)))) : ({ const Value t62508[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33844 - T6_33837) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62508, uint32_t(3)); }));
}
// function 124210
Value w3943(const Call& c) { (void)c;   const double x_34520 = num(c.fn->held_()[0]); const double w_34521 = num(c.fn->held_()[1]); const double y_34529 = num(c.fn->held_()[2]);  Value __34534 = c[0]; Value e_34535 = c[1]; 
return listed({listed({Value(((x_34520 - (w_34521 * 0.43)) + ((num(e_34535) * w_34521) * 0.172))), Value(y_34529)}), listed({Value(((x_34520 - (w_34521 * 0.43)) + ((num(e_34535) * w_34521) * 0.172))), Value((y_34529 + (w_34521 * 0.13)))})});
}
// ferriswheel 124875
Value f3989(Value K2_34947, Value i_34948, Value T6_34949) { Globals& G = *now_; 
Value P15_34950 = ({ const Value t65542[] = {K2_34947, T6_34949}; call(G.at10_4024, undefined, t65542, uint32_t(2)); }); const Value t65543 = K2_34947; needObject(t65543); Value c2_34951 = get(t65543, NM(186), SITE(40266)); Value L5_34952 = get(t65543, NM(207), SITE(40267)); double R6_34953 = 50.0; double cy_34954 = 62.0; Value q2_34955 = ({ const Value t65544 = T6_34949; ({ const Value t65545[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65544, NM(559), SITE(40268), t65545, uint32_t(1)); }); }); double a0_34956 = (({ double t65546 = (num(get(K2_34947, NM(502), SITE(40269))) * 0.0065); (t65546 * G.TAU54_3895); }) / 6.0); Value n3_34957 = ({ const Value t65547[] = {K2_34947}; call(G.eve3_3916, undefined, t65547, uint32_t(1)); }); double W9_34958 = Jmax(1.0, (0.5 * num(get(P15_34950, NM(302), SITE(40270)))));
(void)({ const Value t65548[] = {K2_34947, P15_34950, Value(78.0), T6_34949, get(i_34948, NM(492), SITE(40271))}; call(G.quay3_4037, undefined, t65548, uint32_t(5)); });
(void)({ const Value t65549 = P15_34950; ({ const Value t65550[] = {listed({listed({listed({Value(0.0), Value(cy_34954)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34954)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34954)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34954)}), listed({Value(15.0), Value(0.0)})})}), q2_34955, Value(Jmax(1.4, (1.6 * num(get(P15_34950, NM(302), SITE(40272))))))}; invoke(t65549, NM(210), SITE(40273), t65550, uint32_t(3)); }); });
(void)({ const Value t65551 = c2_34951; invoke(t65551, NM(119), SITE(40274), nullptr, uint32_t(0)); });
(void)({ const Value t65552 = c2_34951; ({ const Value t65553[] = {({ const Value t65554 = P15_34950; ({ const Value t65555[] = {Value(0.0)}; invoke(t65554, NM(477), SITE(40275), t65555, uint32_t(1)); }); }), ({ const Value t65556 = P15_34950; ({ const Value t65557[] = {Value(cy_34954)}; invoke(t65556, NM(560), SITE(40276), t65557, uint32_t(1)); }); }), Value((R6_34953 * num(get(P15_34950, NM(302), SITE(40277))))), Value(0.0), Value(G.TAU54_3895)}; invoke(t65552, NM(275), SITE(40278), t65553, uint32_t(5)); }); });
(void)({ const Value t65558 = c2_34951; ({ const Value t65559[] = {({ const Value t65560 = P15_34950; ({ const Value t65561[] = {Value((R6_34953 * 0.93))}; invoke(t65560, NM(477), SITE(40279), t65561, uint32_t(1)); }); }), ({ const Value t65562 = P15_34950; ({ const Value t65563[] = {Value(cy_34954)}; invoke(t65562, NM(560), SITE(40280), t65563, uint32_t(1)); }); })}; invoke(t65558, NM(326), SITE(40281), t65559, uint32_t(2)); }); });
(void)({ const Value t65564 = c2_34951; ({ const Value t65565[] = {({ const Value t65566 = P15_34950; ({ const Value t65567[] = {Value(0.0)}; invoke(t65566, NM(477), SITE(40282), t65567, uint32_t(1)); }); }), ({ const Value t65568 = P15_34950; ({ const Value t65569[] = {Value(cy_34954)}; invoke(t65568, NM(560), SITE(40283), t65569, uint32_t(1)); }); }), Value(((R6_34953 * 0.93) * num(get(P15_34950, NM(302), SITE(40284))))), Value(0.0), Value(G.TAU54_3895)}; invoke(t65564, NM(275), SITE(40285), t65565, uint32_t(5)); }); });
{ double e_34959 = 0.0;
for (; (e_34959 < 24.0); (e_34959 = (e_34959 + 1.0))) {
{
double a2_34960 = (a0_34956 + (({ double t65571 = e_34959; (t65571 * G.TAU54_3895); }) / 24.0));
(void)({ const Value t65572 = c2_34951; ({ const Value t65573[] = {({ const Value t65574 = P15_34950; ({ const Value t65575[] = {Value(0.0)}; invoke(t65574, NM(477), SITE(40286), t65575, uint32_t(1)); }); }), ({ const Value t65576 = P15_34950; ({ const Value t65577[] = {Value(cy_34954)}; invoke(t65576, NM(560), SITE(40287), t65577, uint32_t(1)); }); })}; invoke(t65572, NM(326), SITE(40288), t65573, uint32_t(2)); }); });
(void)({ const Value t65578 = c2_34951; ({ const Value t65579[] = {({ const Value t65580 = P15_34950; ({ const Value t65581[] = {Value((std::cos(a2_34960) * R6_34953))}; invoke(t65580, NM(477), SITE(40289), t65581, uint32_t(1)); }); }), ({ const Value t65582 = P15_34950; ({ const Value t65583[] = {Value((cy_34954 + (std::sin(a2_34960) * R6_34953)))}; invoke(t65582, NM(560), SITE(40290), t65583, uint32_t(1)); }); })}; invoke(t65578, NM(276), SITE(40291), t65579, uint32_t(2)); }); });
}
} }
(void)({ const Value t65584 = q2_34955; set(c2_34951, NM(289), t65584, SITE(40292)); t65584; });
(void)({ const double t65585 = (W9_34958 * 0.9); set(c2_34951, NM(290), Value(t65585), SITE(40293)); t65585; });
(void)({ const Value t65586 = c2_34951; invoke(t65586, NM(291), SITE(40294), nullptr, uint32_t(0)); });
{ double e_34961 = 0.0;
for (; (e_34961 < 72.0); (e_34961 = (e_34961 + 1.0))) {
{
double a2_34962 = (a0_34956 + (({ double t65588 = e_34961; (t65588 * G.TAU54_3895); }) / 72.0));
(void)({ const Value t65589 = P15_34950; ({ const Value t65590[] = {Value((std::cos(a2_34962) * (R6_34953 + 2.0))), Value(((cy_34954 + (std::sin(a2_34962) * (R6_34953 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65591 = T6_34949; ({ const Value t65592[] = {({ Value t65593 = G.BAND_3903; element(t65593, Jmod(e_34961, 6.0)); })}; invoke(t65591, NM(559), SITE(40295), t65592, uint32_t(1)); }); }), Value(false)}; invoke(t65589, NM(349), SITE(40296), t65590, uint32_t(5)); }); });
}
} }
if (less(n3_34957, Value(0.05), 1)) {
{
double k_34963 = std::floor((num(get(K2_34947, NM(502), SITE(40297))) / 5.0)); Value cols3_34964 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65594 = c2_34951; invoke(t65594, NM(35), SITE(40298), nullptr, uint32_t(0)); });
(void)({ const Value t65595 = TX(742); set(c2_34951, NM(517), t65595, SITE(40299)); t65595; });
{ double ring7_34965 = 1.0;
for (; (ring7_34965 <= 6.0); (ring7_34965 = (ring7_34965 + 1.0))) {
{
(void)({ const Value t65597 = c2_34951; invoke(t65597, NM(119), SITE(40300), nullptr, uint32_t(0)); });
{ double e_34966 = 0.0;
for (; (e_34966 < 48.0); (e_34966 = (e_34966 + 1.0))) {
{
double a2_34967 = (a0_34956 + (({ double t65599 = e_34966; (t65599 * G.TAU54_3895); }) / 48.0)); double rr2_34968 = ((R6_34953 * ring7_34965) / 6.0);
(void)({ const Value t65600 = c2_34951; ({ const Value t65601[] = {Value((num(({ const Value t65602 = P15_34950; ({ const Value t65603[] = {Value((std::cos(a2_34967) * rr2_34968))}; invoke(t65602, NM(477), SITE(40301), t65603, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65604 = P15_34950; ({ const Value t65605[] = {Value((cy_34954 + (std::sin(a2_34967) * rr2_34968)))}; invoke(t65604, NM(560), SITE(40302), t65605, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65600, NM(120), SITE(40303), t65601, uint32_t(4)); }); });
}
} }
(void)({ const Value t65612 = ({ const Value t65606 = K2_34947; ({ const Value t65607[] = {({ const Value t65608 = K2_34947; ({ const Value t65609[] = {element(cols3_34964, Jmod((k_34963 + ring7_34965), 5.0)), element(cols3_34964, Jmod(((k_34963 + ring7_34965) + 1.0), 5.0)), ({ const Value t65610[] = {Value(Jmod((num(get(K2_34947, NM(502), SITE(40304))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65610, uint32_t(3)); })}; invoke(t65608, NM(556), SITE(40305), t65609, uint32_t(3)); }); }), Value((num(n3_34957) * (0.55 + (0.4 * std::sin(({ double t65611 = (num(get(K2_34947, NM(502), SITE(40306))) * 1.4); (t65611 - (ring7_34965 * 0.9)); }))))))}; invoke(t65606, NM(555), SITE(40307), t65607, uint32_t(2)); }); }); set(c2_34951, NM(27), t65612, SITE(40308)); t65612; });
(void)({ const Value t65613 = c2_34951; invoke(t65613, NM(204), SITE(40309), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65614 = c2_34951; invoke(t65614, NM(40), SITE(40310), nullptr, uint32_t(0)); });
(void)({ const Value t65615[] = {K2_34947, ({ const Value t65616 = P15_34950; ({ const Value t65617[] = {Value(0.0)}; invoke(t65616, NM(477), SITE(40311), t65617, uint32_t(1)); }); }), ({ const Value t65618 = P15_34950; ({ const Value t65619[] = {Value(cy_34954)}; invoke(t65618, NM(560), SITE(40312), t65619, uint32_t(1)); }); }), Value(((R6_34953 * 1.2) * num(get(P15_34950, NM(302), SITE(40313))))), element(cols3_34964, Jmod(k_34963, 5.0)), Value((0.3 * num(n3_34957)))}; call(G.glow3_3187, undefined, t65615, uint32_t(6)); });
}
}
(void)({ const Value t65620 = P15_34950; ({ const Value t65621[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65622 = T6_34949; ({ const Value t65623[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65622, NM(559), SITE(40314), t65623, uint32_t(1)); }); })}; invoke(t65620, NM(476), SITE(40315), t65621, uint32_t(5)); }); });
return undefined;
}
Value w3989(const Call& c) { (void)c;  return Value(f3989(c[0], c[1], c[2])); }
// r4 125063
Value f4006(double n3_35089, Value s2_35082) { Globals& G = *now_; 
return ({ const Value t66067[] = {s2_35082, Value(n3_35089), Value(85.0)}; call(G.hash_268, undefined, t66067, uint32_t(3)); });
}
// inside9 129951
double f4142(Value F6_36207, Value e_36208) { Globals& G = *now_; 
Value n3_36209 = get(F6_36207, NM(1498), SITE(41740)); Value a2_36210 = ({ const Value t67998 = ({ Value t67997 = G.ROWS_3_4176; element(t67997, add(n3_36209, Value(1.0))); }); !t67998.none() ? t67998 : Value(0.0); }); Value b_36211 = element(G.ROWS_3_4176, n3_36209);
return ({ double t68001 = ({ Value t67999 = get(e_36208, NM(103), SITE(41741)); (num(t67999) - num(get(F6_36207, NM(117), SITE(41742)))); }); double t68002 = ({ Value t68000 = get(F6_36207, NM(61), SITE(41743)); (num(t68000) - num(get(e_36208, NM(103), SITE(41744)))); }); double t68003 = (num(get(e_36208, NM(493), SITE(41745))) - Jmax(57.0, num(a2_36210))); Jmin(Jmin(Jmin(t68001, t68002), t68003), (num(b_36211) - num(get(e_36208, NM(493), SITE(41746))))); });
}
// function 130511
Value w4268(const Call& c) { (void)c;   const Value sd_36926 = c.fn->held_()[0]; Box* i_36943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36939 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36940 = c.fn->held_()[3];  Value e_36967 = c[0]; 
return f4263(add(Value(20.0), e_36967), sd_36926, i_36943, j_36939, side8_36940);
}
// function 130526
Value w4272(const Call& c) { (void)c;   const double X_36990 = num(c.fn->held_()[0]);  Value q3_37003 = c[0]; 
return Value(((X_36990 > (num(get(q3_37003, NM(103), SITE(42769))) - 4.0)) && less(Value(X_36990), add(get(q3_37003, NM(101), SITE(42770)), Value(4.0)), 0)));
}
// q2 130656
Value f4289(Value v_37160, Value A3_37147, Value along4_37150, Value u_37156, Value road7_37152, Value o_37157, Value dir_37158) { 
return listed({({ Value t69555 = ({ Value t69554 = ({ Value t69553 = element(A3_37147, 0.0); add(t69553, Value((num(element(along4_37150, 0.0)) * num(u_37156)))); }); add(t69554, Value((num(element(road7_37152, 0.0)) * num(o_37157)))); }); add(t69555, Value((num(element(dir_37158, 0.0)) * num(v_37160)))); }), ({ Value t69556 = element(A3_37147, 1.0); add(t69556, Value((num(element(along4_37150, 1.0)) * num(u_37156)))); }), ({ Value t69559 = ({ Value t69558 = ({ Value t69557 = element(A3_37147, 2.0); add(t69557, Value((num(element(along4_37150, 2.0)) * num(u_37156)))); }); add(t69558, Value((num(element(road7_37152, 1.0)) * num(o_37157)))); }); add(t69559, Value((num(element(dir_37158, 1.0)) * num(v_37160)))); })});
}
Value w4289(const Call& c) { (void)c; const Value A3_37147 = c.fn->held_()[0]; const Value along4_37150 = c.fn->held_()[1]; const Value u_37156 = c.fn->held_()[2]; const Value road7_37152 = c.fn->held_()[3]; const Value o_37157 = c.fn->held_()[4]; const Value dir_37158 = c.fn->held_()[5]; return Value(f4289(c[0], A3_37147, along4_37150, u_37156, road7_37152, o_37157, dir_37158)); }
// function 132400
Value w4420(const Call& c) { (void)c;   const Value e_38217 = c.fn->held_()[0]; const Value s2_38218 = c.fn->held_()[1];  Value h4_38219 = c[0]; 
return Value((equal(get(h4_38219, NM(271), SITE(43971)), e_38217) && (std::fabs((num(get(h4_38219, NM(477), SITE(43972))) - num(s2_38218))) < 2.6)));
}
// flag3 132410
Value f4421(Value q2_38223, double h4_38224, double high4_38225, Value word5_38226, Value col_38227, Value ink2_38228, Value L5_37938, Value C7_37945, Value sc_37937, Value out10_37939) { Globals& G = *now_; 
Value G23_38229 = ({ const Value t71362[] = {word5_38226}; call(G.strokes_1022, undefined, t71362, uint32_t(1)); }); double k_38230 = (high4_38225 * 0.6); double wide4_38231 = ((num(get(G23_38229, NM(4), SITE(43973))) * k_38230) + (high4_38225 * 0.34)); Value e_38232 = get(q2_38223, NM(271), SITE(43974));
for (Walk t71363(listed({Value((-1.0)), Value(1.0)})); t71363.next();) { Value dir_38233 = t71363.now();
{
Value p_38234 = f4389(({ Value t71364 = get(q2_38223, NM(477), SITE(43975)); add(t71364, Value((num(dir_38233) * 0.07))); }), C7_37945, sc_37937, out10_37939); double o0_38235 = ({ Value t71365 = f4391(p_38234, e_38232); (num(t71365) - (num(e_38232) * (0.06 + wide4_38231))); }); Value lo_38236 = (less(e_38232, Value(0.0), 1) ? Value(o0_38235) : add(f4391(p_38234, e_38232), Value(0.06)));
(void)({ const Value t71366 = L5_37938; ({ const Value t71367[] = {f4390(p_38234, lo_38236, Value(h4_38224), out10_37939), f4390(p_38234, add(lo_38236, Value(wide4_38231)), Value(h4_38224), out10_37939), f4390(p_38234, add(lo_38236, Value(wide4_38231)), Value((h4_38224 + high4_38225)), out10_37939), f4390(p_38234, lo_38236, Value((h4_38224 + high4_38225)), out10_37939), col_38227, Value(2.0)}; invoke(t71366, NM(1069), SITE(43976), t71367, uint32_t(6)); }); });
Value f3_38237 = f4389(({ Value t71368 = get(q2_38223, NM(477), SITE(43977)); add(t71368, Value((num(dir_38233) * 0.1))); }), C7_37945, sc_37937, out10_37939); bool flip4_38238 = less(dir_38233, Value(0.0), 1);
for (Walk t71369(get(G23_38229, NM(117), SITE(43978))); t71369.next();) { const Value t71370 = listOf(t71369.now()); Value x02_38239 = element(t71370, 0.0); Value y02_38240 = element(t71370, 1.0); Value x12_38241 = element(t71370, 2.0); Value y12_38242 = element(t71370, 3.0); Value th2_38243 = element(t71370, 4.0);
{
double dx_38246 = (num(x12_38241) - num(x02_38239)); double dy_38247 = (num(y12_38242) - num(y02_38240)); double z_38248 = ({ const double t71371 = Jhypot(dx_38246, dy_38247); truthy(t71371) ? t71371 : 1.0; }); double nx_38249 = ((((-dy_38247) / z_38248) * num(th2_38243)) / 2.0); double ny_38250 = (((dx_38246 / z_38248) * num(th2_38243)) / 2.0); double ex_38251 = (((dx_38246 / z_38248) * num(th2_38243)) * 0.5); double ey_38252 = (((dy_38247 / z_38248) * num(th2_38243)) * 0.5);
(void)({ const Value t71372 = L5_37938; ({ const Value t71373[] = {({ Value t71374 = f4422(Value(((num(x02_38239) - ex_38251) + nx_38249)), lo_38236, flip4_38238, wide4_38231, high4_38225, k_38230); f4390(f3_38237, t71374, Value(f4423(Value(((num(y02_38240) - ey_38252) + ny_38250)), h4_38224, high4_38225, k_38230)), out10_37939); }), ({ Value t71375 = f4422(add(add(x12_38241, Value(ex_38251)), Value(nx_38249)), lo_38236, flip4_38238, wide4_38231, high4_38225, k_38230); f4390(f3_38237, t71375, Value(f4423(add(add(y12_38242, Value(ey_38252)), Value(ny_38250)), h4_38224, high4_38225, k_38230)), out10_37939); }), ({ Value t71376 = f4422(Value((num(add(x12_38241, Value(ex_38251))) - nx_38249)), lo_38236, flip4_38238, wide4_38231, high4_38225, k_38230); f4390(f3_38237, t71376, Value(f4423(Value((num(add(y12_38242, Value(ey_38252))) - ny_38250)), h4_38224, high4_38225, k_38230)), out10_37939); }), ({ Value t71377 = f4422(Value(((num(x02_38239) - ex_38251) - nx_38249)), lo_38236, flip4_38238, wide4_38231, high4_38225, k_38230); f4390(f3_38237, t71377, Value(f4423(Value(((num(y02_38240) - ey_38252) - ny_38250)), h4_38224, high4_38225, k_38230)), out10_37939); }), ink2_38228, Value(2.0)}; invoke(t71372, NM(1069), SITE(43979), t71373, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(325), {Value(wide4_38231)});
}
// crane2 134644
Value f4447(Value K2_38462, Value X_38463, double d_38464) { Globals& G = *now_; 
Value c2_38465 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38466 = ({ const Value t71655[] = {c2_38465, Value(0.84)}; call(G.dim10_4379, undefined, t71655, uint32_t(2)); });
for (Walk t71656(listed({Value(0.0), Value(16.0)})); t71656.next();) { Value e_38467 = t71656.now();
{
(void)({ const Value t71657 = K2_38462; ({ const Value t71658[] = {add(X_38463, e_38467), add(add(X_38463, e_38467), Value(1.2)), Value(d_38464), Value((d_38464 + 1.2)), Value(0.0), Value(30.0), c2_38465}; invoke(t71657, NM(476), SITE(44126), t71658, uint32_t(7)); }); });
(void)({ const Value t71659 = K2_38462; ({ const Value t71660[] = {add(X_38463, e_38467), add(add(X_38463, e_38467), Value(1.2)), Value((d_38464 + 16.0)), Value((d_38464 + 17.2)), Value(0.0), Value(30.0), c22_38466}; invoke(t71659, NM(476), SITE(44127), t71660, uint32_t(7)); }); });
(void)({ const Value t71661 = K2_38462; ({ const Value t71662[] = {Value((num(add(X_38463, e_38467)) - 0.4)), add(add(X_38463, e_38467), Value(1.6)), Value((d_38464 - 0.6)), Value((d_38464 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4380, NM(65), SITE(44128))}; invoke(t71661, NM(476), SITE(44129), t71662, uint32_t(7)); }); });
}
}
(void)({ const Value t71663 = K2_38462; ({ const Value t71664[] = {X_38463, add(X_38463, Value(17.2)), Value(10.0), Value(11.4), Value(d_38464), c2_38465}; invoke(t71663, NM(621), SITE(44130), t71664, uint32_t(6)); }); });
(void)({ const Value t71665 = K2_38462; ({ const Value t71666[] = {X_38463, add(X_38463, Value(17.2)), Value(28.6), Value(30.4), Value(d_38464), c2_38465}; invoke(t71665, NM(621), SITE(44131), t71666, uint32_t(6)); }); });
(void)({ const Value t71667 = K2_38462; ({ const Value t71668[] = {add(X_38463, Value(1.2)), Value(11.4), Value((d_38464 + 0.1)), add(X_38463, Value(16.0)), Value(28.0), Value((d_38464 + 0.1)), Value(0.5), c22_38466}; invoke(t71667, NM(146), SITE(44132), t71668, uint32_t(8)); }); });
(void)({ const Value t71669 = K2_38462; ({ const Value t71670[] = {add(X_38463, Value(6.6)), add(X_38463, Value(8.0)), Value((d_38464 - 6.0)), Value((d_38464 + 34.0)), Value(30.4), Value(32.0), c2_38465}; invoke(t71669, NM(476), SITE(44133), t71670, uint32_t(7)); }); });
(void)({ const Value t71671 = K2_38462; ({ const Value t71672[] = {add(X_38463, Value(9.2)), add(X_38463, Value(10.6)), Value((d_38464 - 6.0)), Value((d_38464 + 34.0)), Value(30.4), Value(32.0), c2_38465}; invoke(t71671, NM(476), SITE(44134), t71672, uint32_t(7)); }); });
(void)({ const Value t71673 = K2_38462; ({ const Value t71674[] = {add(X_38463, Value(7.0)), Value(32.0), Value(d_38464), add(X_38463, Value(8.4)), Value(42.0), Value((d_38464 + 8.0)), Value(0.5), c22_38466}; invoke(t71673, NM(146), SITE(44135), t71674, uint32_t(8)); }); });
(void)({ const Value t71675 = K2_38462; ({ const Value t71676[] = {add(X_38463, Value(6.8)), add(X_38463, Value(10.4)), Value((d_38464 + 2.0)), Value((d_38464 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4380, NM(613), SITE(44136))}; invoke(t71675, NM(476), SITE(44137), t71676, uint32_t(7)); }); });
(void)({ const Value t71677 = K2_38462; ({ const Value t71678[] = {add(X_38463, Value(7.2)), add(X_38463, Value(10.0)), Value(27.6), Value(28.8), Value((d_38464 + 1.96)), get(G.C2_4380, NM(228), SITE(44138))}; invoke(t71677, NM(621), SITE(44139), t71678, uint32_t(6)); }); });
(void)({ const Value t71679 = K2_38462; ({ const Value t71680[] = {add(X_38463, Value(8.0)), add(X_38463, Value(8.4)), Value(41.6), Value(42.0), Value((d_38464 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71679, NM(621), SITE(44140), t71680, uint32_t(7)); }); });
{ double i_38468 = 0.0;
for (; (i_38468 < 3.0); (i_38468 = (i_38468 + 1.0))) {
(void)({ const Value t71682 = K2_38462; ({ const Value t71683[] = {add(X_38463, Value(2.4)), Value((d_38464 + 3.0)), Value((i_38468 * 2.6)), ({ const Value t71684 = K2_38462; ({ const Value t71685[] = {G.BOXES2_4382}; invoke(t71684, NM(1132), SITE(44141), t71685, uint32_t(1)); }); })}; invoke(t71682, NM(1849), SITE(44142), t71683, uint32_t(4)); }); });
} }
return undefined;
}
// function 134870
Value w4485(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value out10_38494 = c.fn->held_()[2];  Value i_38705 = c[0]; Value X_38706 = c[1]; Value h4_38707 = c[2]; 
if (less(({ const Value t72002[] = {Value(0.0)}; call(h4_38707, undefined, t72002, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38708 = ({ Value t72004 = add(L5_38495, Value(1.0)); add(t72004, Value((7.6 * num(({ const Value t72003[] = {Value(1.0)}; call(h4_38707, undefined, t72003, uint32_t(1)); }))))); }); double k_38709 = ((num(({ const Value t72005[] = {Value(2.0)}; call(h4_38707, undefined, t72005, uint32_t(1)); })) - 0.5) * 5.0); double g_38710 = (5.0 + (9.0 * num(({ const Value t72006[] = {Value(3.0)}; call(h4_38707, undefined, t72006, uint32_t(1)); }))));
for (Walk t72007(listed({Value(0.0), Value(1.45)})); t72007.next();) { Value e_38711 = t72007.now();
{
Value l_38712 = Value(array());
{ double j_38713 = 0.0;
for (; (j_38713 < 6.0); (j_38713 = (j_38713 + 1.0))) {
{
double u_38714 = (j_38713 / 5.0);
Value oo_38715 = add(add(o_38708, e_38711), Value(((k_38709 * u_38714) * u_38714)));
(void)({ const Value t72009 = l_38712; ({ const Value t72010[] = {listed({add(X_38706, Value((g_38710 * u_38714))), Value(Jmax(num(L5_38495), Jmin(num(R6_38496), num(oo_38715))))})}; invoke(t72009, NM(2), SITE(44197), t72010, uint32_t(1)); }); });
}
} }
(void)({ const Value t72011 = out10_38494; ({ const Value t72012[] = {made(SHAPE(684), {l_38712, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t72011, NM(2), SITE(44198), t72012, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// sideWindows 137752
Value f4606(Value s2_39657, Value D11_39658) { Globals& G = *now_; 
Value e_39659 = get(s2_39657, NM(569), SITE(45573)); Value k_39660 = ({ const Value t73807 = e_39659; ({ const Value t73808[] = {Value(function(w4607, "", 1, {}, 2))}; invoke(t73807, NM(70), SITE(45574), t73808, uint32_t(1)); }); }); Value m3_39661 = (less(lengthOf(k_39660, SITE(45575)), Value(1.0), 1) ? k_39660 : e_39659); Value w_39662 = ({ const Value t73809[] = {({ const Value t73810 = m3_39661; ({ const Value t73811[] = {Value(function(w4608, "", 1, {}, 2))}; invoke(t73810, NM(16), SITE(45576), t73811, uint32_t(1)); }); })}; call(G.mid22_4529, undefined, t73809, uint32_t(1)); }); Value h4_39663 = ({ const Value t73812[] = {({ const Value t73813 = m3_39661; ({ const Value t73814[] = {Value(function(w4609, "", 1, {}, 2))}; invoke(t73813, NM(16), SITE(45577), t73814, uint32_t(1)); }); })}; call(G.mid22_4529, undefined, t73812, uint32_t(1)); }); Value ys_39664 = ({ const Value t73821 = ({ Arr* t73815 = array(1); spread(t73815, ({ const Value t73816[] = {({ const Value t73819 = ({ const Value t73817 = e_39659; ({ const Value t73818[] = {Value(function(w4610, "", 1, {h4_39663}, 2))}; invoke(t73817, NM(70), SITE(45578), t73818, uint32_t(1)); }); }); ({ const Value t73820[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73819, NM(16), SITE(45579), t73820, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45580)), t73816, uint32_t(1)); })); Value{t73815}; }); ({ const Value t73822[] = {Value(function(w4612, "", 2, {}, 2))}; invoke(t73821, NM(78), SITE(45581), t73822, uint32_t(1)); }); }); Value st6_39665 = ({ const Value t73823 = ys_39664; ({ const Value t73824[] = {Value(function(w4613, "", 2, {ys_39664}, 2))}; invoke(t73823, NM(70), SITE(45582), t73824, uint32_t(1)); }); }); Value xs_39666 = ({ const Value t73827 = ({ const Value t73825 = e_39659; ({ const Value t73826[] = {Value(function(w4614, "", 1, {}, 2))}; invoke(t73825, NM(16), SITE(45583), t73826, uint32_t(1)); }); }); ({ const Value t73828[] = {Value(function(w4615, "", 2, {}, 2))}; invoke(t73827, NM(78), SITE(45584), t73828, uint32_t(1)); }); }); Value g_39667 = ({ const Value t73831 = ({ const Value t73829 = xs_39666; ({ const Value t73830[] = {Value(function(w4616, "", 2, {xs_39666}, 2))}; invoke(t73829, NM(16), SITE(45585), t73830, uint32_t(1)); }); }); ({ const Value t73832[] = {Value(function(w4617, "", 1, {w_39662}, 2))}; invoke(t73831, NM(70), SITE(45586), t73832, uint32_t(1)); }); });
Value dy_39668 = ({ const Value t73833[] = {(less(lengthOf(st6_39665, SITE(45589)), Value(1.0), 1) ? ({ const Value t73834[] = {({ const Value t73837 = ({ const Value t73835 = st6_39665; ({ const Value t73836[] = {Value(1.0)}; invoke(t73835, NM(74), SITE(45587), t73836, uint32_t(1)); }); }); ({ const Value t73838[] = {Value(function(w4618, "", 2, {st6_39665}, 2))}; invoke(t73837, NM(16), SITE(45588), t73838, uint32_t(1)); }); })}; call(G.mid22_4529, undefined, t73834, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39663) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73833, uint32_t(3)); });
Value dx_39669 = ({ const Value t73839[] = {(truthy(lengthOf(g_39667, SITE(45590))) ? ({ const Value t73840[] = {g_39667}; call(G.mid22_4529, undefined, t73840, uint32_t(1)); }) : Value(3.0)), Value((num(w_39662) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73839, uint32_t(3)); });
double nc_39670 = Jmax(1.0, Jround(((num(D11_39658) - 0.8) / num(dx_39669))));
double y02_39671 = ({ Value t73841 = element(ys_39664, 0.0); (num(t73841) - (0.3 * num(dy_39668))); });
return made(SHAPE(703), {Value(y02_39671), dy_39668, Value(nc_39670), listed({Value((255.0 * Jmin(0.8, ((num(w_39662) * nc_39670) / num(D11_39658))))), Value((255.0 * Jmin(0.66, (num(h4_39663) / num(dy_39668))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39657, NM(369), SITE(45591))) - y02_39671) / num(dy_39668)))))), Value((num(({ const Value t73842[] = {get(s2_39657, NM(126), SITE(45592)), Value(Jround((num(get(s2_39657, NM(4), SITE(45593))) * 9.0)))}; call(G.hash_268, undefined, t73842, uint32_t(2)); })) * 255.0))})});
}
// function 137860
Value w4648(const Call& c) { (void)c;   const Value q2_39830 = c.fn->held_()[0];  Value y2_39850 = c[0]; Value i_39851 = c[1]; Value l_39852 = c[2]; 
return Value((!truthy(i_39851) || ({ double t74183 = (num(y2_39850) - num(element(l_39852, (num(i_39851) - 1.0)))); (t74183 > ((num(get(q2_39830, NM(140), SITE(45868))) * 0.012) + 0.02)); })));
}
// function 138052
Value w4688(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39695 = c.fn->held_()[0]; const Value c1_39696 = c.fn->held_()[1];  Value v_40074 = c[0]; 
return ({ const Value t74337[] = {v_40074, c0_39695, c1_39696}; call(G.clamp4_264, undefined, t74337, uint32_t(3)); });
}
// root 138079
Value f4690(Value s2_40095) { 
while (truthy(get(s2_40095, NM(176), SITE(46057)))) {
(void)(s2_40095 = get(s2_40095, NM(176), SITE(46058)));
}
return s2_40095;
}
// afar 138442
Value f4740(Value i_40382, Value a2_40383, Value what_40384) { Globals& G = *now_; 
Value f3_40385 = get(i_40382, NM(655), SITE(46429)); Value H7_40386 = ({ const Value t74876[] = {what_40384}; call(G.hintOf_4539, undefined, t74876, uint32_t(1)); });
(void)f4725(f3_40385);
Value phi_40387 = ({ const Value t74877 = get(H7_40386, NM(639), SITE(46430)); !t74877.none() ? t74877 : Value(0.62); }); double cs2_40388 = std::cos(num(phi_40387)); double sn_40389 = std::sin(num(phi_40387)); double fx2_40390 = std::sin(num(a2_40383)); double fz_40391 = (-std::cos(num(a2_40383))); double rx_40392 = std::cos(num(a2_40383)); double rz_40393 = std::sin(num(a2_40383)); Value ex_40394 = listed({Value(((cs2_40388 * fx2_40390) + (sn_40389 * rx_40392))), Value(((cs2_40388 * fz_40391) + (sn_40389 * rz_40393)))}); Value eb_40395 = listed({Value((((-cs2_40388) * rx_40392) + (sn_40389 * fx2_40390))), Value((((-cs2_40388) * rz_40393) + (sn_40389 * fz_40391)))}); Value at19_40396 = Value(function(w4741, "at19", 3, {ex_40394, eb_40395}, 2));
return made(SHAPE(709), {ex_40394, eb_40395, listed({Value(rx_40392), Value(rz_40393)}), Value(function(w4742, "body", 1, {at19_40396, ex_40394, eb_40395, H7_40386}, 2)), Value(function(w4743, "sheet", 2, {at19_40396, ex_40394, eb_40395}, 2))});
}
// rise 138462
Value f4748(Value x_40434, Value lots_40417, Value drawn2_40409, Value ground8_40408, Value off3_40407, Value sg_40411, Value M7_40412, Value cols3_40413, Value sc_40403, Value out10_40405) { 
(void)(x_40434 = Value((Jround((num(x_40434) * 2.0)) / 2.0)));
Value v_40435 = ({ const Value t74908 = lots_40417; ({ const Value t74909[] = {x_40434}; invoke(t74908, NM(75), SITE(46462), t74909, uint32_t(1)); }); });
if (({ Value t74910 = v_40435; equal(t74910, ({ 0.0; undefined; })); })) {
{
Value a2_40436 = f4747(x_40434, 0.0, ground8_40408, off3_40407, sg_40411, M7_40412, cols3_40413, sc_40403, out10_40405);
(void)({ const Value t74911 = lots_40417; ({ const Value t74912[] = {x_40434, (v_40435 = listed({Value((num(a2_40436) - num(({ const Value t74913[] = {x_40434}; call(drawn2_40409, undefined, t74913, uint32_t(1)); })))), Value(std::fabs(({ Value t74914 = f4747(add(x_40434, Value(5.0)), 0.0, ground8_40408, off3_40407, sg_40411, M7_40412, cols3_40413, sc_40403, out10_40405); (num(t74914) - num(f4747(Value((num(x_40434) - 5.0)), 0.0, ground8_40408, off3_40407, sg_40411, M7_40412, cols3_40413, sc_40403, out10_40405))); })))}))}; invoke(t74911, NM(76), SITE(46463), t74912, uint32_t(2)); }); });
}
}
return v_40435;
}
// blaze 139006
Value f4789(Value x_40697, Value base11_40698, double y_40699, Value k_40700, Value f3_40701, Value T6_40702, double lean6_40703, double glow4_40704, Value v_40705) { Globals& G = *now_; if (missing(glow4_40704)) glow4_40704 = 1.0; if (missing(v_40705)) v_40705 = Value(0.0); 
double press3_40706 = (1.0 / (1.0 + (std::fabs(num(v_40705)) / 16.0))); double w_40707 = ((0.3 + (0.62 * num(f3_40701))) * num(k_40700)); double tall2_40708 = (((0.45 + (1.25 * num(f3_40701))) * num(k_40700)) * (0.34 + (0.66 * press3_40706))); double n3_40709 = (30.0 + double(i32((num(f3_40701) * 34.0)) | i32(0.0)));
(void)({ const Value t75406 = x_40697; invoke(t75406, NM(35), SITE(46902), nullptr, uint32_t(0)); });
if (truthy(glow4_40704)) {
{
Value G23_40714 = ({ const Value t75407 = x_40697; ({ const Value t75408[] = {base11_40698, Value((y_40699 - (tall2_40708 * 0.3))), Value(0.0), base11_40698, Value((y_40699 - (tall2_40708 * 0.3))), Value(((tall2_40708 * 1.5) + w_40707))}; invoke(t75407, NM(44), SITE(46903), t75408, uint32_t(6)); }); });
(void)({ const Value t75409 = G23_40714; ({ const Value t75410[] = {Value(0.0), glue({TX(2647), Value((0.42 * num(({ const Value t75411[] = {Value((num(f3_40701) * 3.0))}; call(G.clamp13_4561, undefined, t75411, uint32_t(1)); })))), TX(22)})}; invoke(t75409, NM(45), SITE(46904), t75410, uint32_t(2)); }); });
(void)({ const Value t75412 = G23_40714; ({ const Value t75413[] = {Value(1.0), TX(2648)}; invoke(t75412, NM(45), SITE(46905), t75413, uint32_t(2)); }); });
(void)({ const Value t75414 = TX(742); set(x_40697, NM(517), t75414, SITE(46906)); t75414; });
(void)({ const Value t75415 = G23_40714; set(x_40697, NM(27), t75415, SITE(46907)); t75415; });
(void)({ const Value t75416 = x_40697; ({ const Value t75417[] = {Value((num(base11_40698) - (3.0 * num(k_40700)))), Value((y_40699 - (4.0 * num(k_40700)))), Value((6.0 * num(k_40700))), Value((5.0 * num(k_40700)))}; invoke(t75416, NM(46), SITE(46908), t75417, uint32_t(4)); }); });
(void)({ const Value t75418 = TX(524); set(x_40697, NM(517), t75418, SITE(46909)); t75418; });
}
}
Value L5_40711 = Value(array());
{ double i_40715 = 0.0;
for (; (i_40715 < n3_40709); (i_40715 = (i_40715 + 1.0))) {
{
double p_40716 = ({ double t75420 = ((num(T6_40702) * (1.25 + (0.9 * f4790(i_40715)))) * (1.0 + (std::fabs(num(v_40705)) / 40.0))); (t75420 + f4790((i_40715 + 40.0))); }); double c2_40717 = std::floor(p_40716); double u_40718 = (p_40716 - c2_40717);
(void)({ const Value t75421 = L5_40711; ({ const Value t75422[] = {listed({Value(u_40718), Value(((f4790(((i_40715 * 3.1) + (c2_40717 * 7.7))) * 2.0) - 1.0)), Value(f4790(((i_40715 * 5.3) + (c2_40717 * 3.9)))), Value(i_40715)})}; invoke(t75421, NM(2), SITE(46910), t75422, uint32_t(1)); }); });
}
} }
(void)({ const Value t75423 = L5_40711; ({ const Value t75424[] = {Value(function(w4791, "", 2, {}, 2))}; invoke(t75423, NM(78), SITE(46911), t75424, uint32_t(1)); }); });
for (Walk t75425(L5_40711); t75425.next();) { const Value t75426 = listOf(t75425.now()); Value u_40721 = element(t75426, 0.0); Value q2_40722 = element(t75426, 1.0); Value h4_40723 = element(t75426, 2.0); Value i_40724 = element(t75426, 3.0);
{
double up6_40725 = (({ double t75427 = (tall2_40708 * (0.45 + (0.75 * num(h4_40723)))); (t75427 * (1.0 - ((0.45 * num(q2_40722)) * num(q2_40722)))); }) * Jpow(num(u_40721), 0.85)); double r4_40726 = ({ double t75430 = ({ double t75429 = ({ double t75428 = ((0.115 + (0.1 * num(f3_40701))) * num(k_40700)); (t75428 * (0.55 + (0.6 * num(h4_40723)))); }); (t75429 * (1.0 - (0.72 * num(u_40721)))); }); (t75430 * Jmin(1.0, (0.45 + (num(u_40721) * 5.0)))); }); Value a2_40727 = ({ Value t75435 = add(add(base11_40698, Value(({ double t75431 = (num(q2_40722) * w_40707); (t75431 * (1.0 - (0.42 * num(u_40721)))); }))), Value((lean6_40703 * up6_40725))); add(t75435, Value(({ double t75434 = (((std::sin(({ double t75433 = ({ double t75432 = (num(T6_40702) * 7.3); (t75432 + (num(i_40724) * 1.9)); }); (t75433 - (num(u_40721) * 5.0)); })) * 0.06) * num(k_40700)) * num(u_40721)); (t75434 * num(add(Value(1.0), f3_40701))); }))); }); double b_40728 = ((y_40699 - up6_40725) - (r4_40726 * 0.4)); double t_40729 = Jmin(3.99, (num(u_40721) * 4.3)); double j_40730 = double(i32(t_40729) | i32(0.0)); double m3_40731 = (t_40729 - j_40730); Value C7_40732 = ({ const Value t75436 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75437[] = {Value(function(w4792, "", 1, {Value(j_40730), Value(m3_40731)}, 2))}; invoke(t75436, NM(16), SITE(46912), t75437, uint32_t(1)); }); }); double al_40733 = ({ double t75439 = (less(u_40721, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40721) - 0.72) / 0.28)))); (t75439 * num(({ const Value t75438[] = {Value((num(f3_40701) * 6.0))}; call(G.clamp13_4561, undefined, t75438, uint32_t(1)); }))); });
(void)({ const Value t75440 = x_40697; invoke(t75440, NM(35), SITE(46913), nullptr, uint32_t(0)); });
(void)({ const Value t75441 = x_40697; ({ const Value t75442[] = {a2_40727, Value(b_40728)}; invoke(t75441, NM(187), SITE(46914), t75442, uint32_t(2)); }); });
(void)({ const Value t75443 = x_40697; ({ const Value t75444[] = {Value(({ double t75446 = (num(({ const Value t75445[] = {Value(lean6_40703), Value((-1.0)), Value(1.0)}; call(G.clamp13_4561, undefined, t75445, uint32_t(3)); })) * 0.5); (t75446 + (std::sin(num(add(Value((num(T6_40702) * 6.1)), i_40724))) * 0.16)); }))}; invoke(t75443, NM(279), SITE(46915), t75444, uint32_t(1)); }); });
(void)({ const Value t75447 = x_40697; ({ const Value t75448[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40721)) * (0.4 + (0.6 * press3_40706)))))}; invoke(t75447, NM(188), SITE(46916), t75448, uint32_t(2)); }); });
Value G23_40734 = ({ const Value t75449 = x_40697; ({ const Value t75450[] = {Value(0.0), Value((r4_40726 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40726)}; invoke(t75449, NM(44), SITE(46917), t75450, uint32_t(6)); }); });
(void)({ const Value t75451 = G23_40734; ({ const Value t75452[] = {Value(0.0), glue({TX(218), C7_40732, TX(1), Value(al_40733), TX(22)})}; invoke(t75451, NM(45), SITE(46918), t75452, uint32_t(2)); }); });
(void)({ const Value t75453 = G23_40734; ({ const Value t75454[] = {Value(0.5), glue({TX(218), C7_40732, TX(1), Value((al_40733 * 0.72)), TX(22)})}; invoke(t75453, NM(45), SITE(46919), t75454, uint32_t(2)); }); });
(void)({ const Value t75455 = G23_40734; ({ const Value t75456[] = {Value(1.0), glue({TX(218), element(C7_40732, 0.0), TX(1), Value(double(i32((num(element(C7_40732, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40732, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75455, NM(45), SITE(46920), t75456, uint32_t(2)); }); });
(void)({ const Value t75457 = G23_40734; set(x_40697, NM(27), t75457, SITE(46921)); t75457; });
(void)({ const Value t75458 = x_40697; invoke(t75458, NM(119), SITE(46922), nullptr, uint32_t(0)); });
(void)({ const Value t75459 = x_40697; ({ const Value t75460[] = {Value(0.0), Value(((-r4_40726) * 1.25))}; invoke(t75459, NM(326), SITE(46923), t75460, uint32_t(2)); }); });
(void)({ const Value t75461 = x_40697; ({ const Value t75462[] = {Value((r4_40726 * 0.55)), Value(((-r4_40726) * 0.5)), Value(r4_40726), Value(((-r4_40726) * 0.1)), Value((r4_40726 * 0.72)), Value((r4_40726 * 0.6))}; invoke(t75461, NM(338), SITE(46924), t75462, uint32_t(6)); }); });
(void)({ const Value t75463 = x_40697; ({ const Value t75464[] = {Value((r4_40726 * 0.4)), Value(r4_40726), Value(((-r4_40726) * 0.4)), Value(r4_40726), Value(((-r4_40726) * 0.72)), Value((r4_40726 * 0.6))}; invoke(t75463, NM(338), SITE(46925), t75464, uint32_t(6)); }); });
(void)({ const Value t75465 = x_40697; ({ const Value t75466[] = {Value((-r4_40726)), Value(((-r4_40726) * 0.1)), Value(((-r4_40726) * 0.55)), Value(((-r4_40726) * 0.5)), Value(0.0), Value(((-r4_40726) * 1.25))}; invoke(t75465, NM(338), SITE(46926), t75466, uint32_t(6)); }); });
(void)({ const Value t75467 = x_40697; invoke(t75467, NM(204), SITE(46927), nullptr, uint32_t(0)); });
(void)({ const Value t75468 = x_40697; invoke(t75468, NM(40), SITE(46928), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75469 = x_40697; invoke(t75469, NM(40), SITE(46929), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 139306
Value w4800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40769 = c[0]; const Value t75552 = c[1]; needObject(t75552); Value X_40770 = get(t75552, NM(477), SITE(46990)); Value d_40771 = get(t75552, NM(550), SITE(46991)); 
(void)({ const Value t75553 = K2_40769; ({ const Value t75554[] = {add(X_40770, Value(1.7)), d_40771}; invoke(t75553, NM(81), SITE(46992), t75554, uint32_t(2)); }); });
double W9_40772 = 3.4; Value D11_40773 = add(d_40771, Value(2.0)); double y_40774 = 2.35;
(void)({ const Value t75555 = K2_40769; ({ const Value t75556[] = {X_40770, add(X_40770, Value(W9_40772)), Value(0.0), Value(y_40774), D11_40773, ({ const Value t75557[] = {get(G.C3_4585, NM(53), SITE(46993)), Value(0.55)}; call(G.dim13_4584, undefined, t75557, uint32_t(2)); })}; invoke(t75555, NM(621), SITE(46994), t75556, uint32_t(6)); }); });
(void)({ const Value t75558 = K2_40769; ({ const Value t75559[] = {X_40770, add(d_40771, Value(0.1)), D11_40773, Value(0.0), Value(y_40774), ({ const Value t75560[] = {get(G.C3_4585, NM(97), SITE(46995)), Value(0.8)}; call(G.dim13_4584, undefined, t75560, uint32_t(2)); })}; invoke(t75558, NM(271), SITE(46996), t75559, uint32_t(6)); }); });
(void)({ const Value t75561 = K2_40769; ({ const Value t75562[] = {add(X_40770, Value(W9_40772)), add(d_40771, Value(0.1)), D11_40773, Value(0.0), Value(y_40774), ({ const Value t75563[] = {get(G.C3_4585, NM(97), SITE(46997)), Value(0.72)}; call(G.dim13_4584, undefined, t75563, uint32_t(2)); })}; invoke(t75561, NM(271), SITE(46998), t75562, uint32_t(6)); }); });
(void)({ const Value t75564 = K2_40769; ({ const Value t75565[] = {X_40770, add(X_40770, Value(W9_40772)), d_40771, add(d_40771, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4585, NM(97), SITE(46999))}; invoke(t75564, NM(476), SITE(47000), t75565, uint32_t(7)); }); });
{ double i_40775 = 1.0;
for (; (i_40775 < 9.0); (i_40775 = (i_40775 + 1.0))) {
(void)({ const Value t75567 = K2_40769; ({ const Value t75568[] = {Value((num(add(X_40770, Value(((i_40775 * W9_40772) / 9.0)))) - 0.012)), add(add(X_40770, Value(((i_40775 * W9_40772) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40771) - 0.012)), ({ const Value t75569[] = {get(G.C3_4585, NM(97), SITE(47001)), Value(0.72)}; call(G.dim13_4584, undefined, t75569, uint32_t(2)); })}; invoke(t75567, NM(621), SITE(47002), t75568, uint32_t(6)); }); });
} }
(void)({ const Value t75570 = K2_40769; ({ const Value t75571[] = {Value((num(X_40770) - 0.08)), add(add(X_40770, Value(W9_40772)), Value(0.08)), Value((num(d_40771) - 0.1)), add(d_40771, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4585, NM(53), SITE(47003))}; invoke(t75570, NM(476), SITE(47004), t75571, uint32_t(7)); }); });
for (Walk t75572(listed({Value(1.38), Value(1.78)})); t75572.next();) { Value h4_40776 = t75572.now();
{
(void)({ const Value t75573 = K2_40769; ({ const Value t75574[] = {add(X_40770, Value(0.1)), Value((num(add(X_40770, Value(W9_40772))) - 0.1)), Value((num(h4_40776) - 0.04)), h4_40776, Value((num(D11_40773) - 0.3)), ({ const Value t75575[] = {get(G.C3_4585, NM(53), SITE(47005)), Value(0.8)}; call(G.dim13_4584, undefined, t75575, uint32_t(2)); })}; invoke(t75573, NM(621), SITE(47006), t75574, uint32_t(6)); }); });
{ double i_40777 = 0.0;
for (; (i_40777 < 15.0); (i_40777 = (i_40777 + 1.0))) {
if ((std::fabs((i_40777 - 9.0)) > 1.5)) {
{
(void)({ const Value t75577 = K2_40769; ({ const Value t75578[] = {({ Value t75579 = add(X_40770, Value(0.2)); add(t75579, Value((i_40777 * 0.21))); }), ({ Value t75580 = add(X_40770, Value(0.33)); add(t75580, Value((i_40777 * 0.21))); }), h4_40776, add(h4_40776, Value(0.17)), Value((num(D11_40773) - 0.31)), get(G.C3_4585, NM(1899), SITE(47007))}; invoke(t75577, NM(621), SITE(47008), t75578, uint32_t(6)); }); });
(void)({ const Value t75581 = K2_40769; ({ const Value t75582[] = {({ Value t75583 = add(X_40770, Value(0.2)); add(t75583, Value((i_40777 * 0.21))); }), ({ Value t75584 = add(X_40770, Value(0.33)); add(t75584, Value((i_40777 * 0.21))); }), add(h4_40776, Value(0.15)), add(h4_40776, Value(0.18)), Value((num(D11_40773) - 0.32)), get(G.C3_4585, NM(160), SITE(47009))}; invoke(t75581, NM(621), SITE(47010), t75582, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75585(listed({Value(0.0), Value(1.0), Value(2.0)})); t75585.next();) { Value i_40778 = t75585.now();
(void)({ const Value t75586 = K2_40769; ({ const Value t75587[] = {({ Value t75588 = add(X_40770, Value(0.3)); add(t75588, Value((num(i_40778) * 0.2))); }), ({ Value t75589 = add(X_40770, Value(0.43)); add(t75589, Value((num(i_40778) * 0.2))); }), Value(1.06), Value(1.23), add(d_40771, Value(0.1)), get(G.C3_4585, NM(1899), SITE(47011))}; invoke(t75586, NM(621), SITE(47012), t75587, uint32_t(6)); }); });
}
{
Value x_40779 = add(X_40770, Value(2.24)); Value e_40780 = add(d_40771, Value(1.05));
(void)f4801((-0.2), 0.2, 0.95, 1.5, get(G.C3_4585, NM(1900), SITE(47013)), MISSING, K2_40769, x_40779, e_40780);
(void)f4801((-0.05), 0.05, 1.48, 1.6, ({ const Value t75590[] = {get(G.C3_4585, NM(284), SITE(47014)), Value(1.2)}; call(G.dim13_4584, undefined, t75590, uint32_t(2)); }), MISSING, K2_40769, x_40779, e_40780);
(void)({ const Value t75591 = K2_40769; ({ const Value t75592[] = {x_40779, Value(1.68), Value(0.12), Value((num(e_40780) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75591, NM(349), SITE(47015), t75592, uint32_t(5)); }); });
(void)f4801((-0.13), 0.13, 1.72, 1.82, get(G.C3_4585, NM(440), SITE(47016)), 0.02, K2_40769, x_40779, e_40780);
(void)f4801((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75593[] = {get(G.C3_4585, NM(440), SITE(47017)), Value(0.8)}; call(G.dim13_4584, undefined, t75593, uint32_t(2)); }), 0.03, K2_40769, x_40779, e_40780);
(void)f4801((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75594[] = {get(G.C3_4585, NM(1900), SITE(47018)), Value(0.8)}; call(G.dim13_4584, undefined, t75594, uint32_t(2)); }), 0.02, K2_40769, x_40779, e_40780);
}
{ double i_40788 = 0.0;
for (; (i_40788 < 10.0); (i_40788 = (i_40788 + 1.0))) {
{
double a2_40789 = ({ double t75596 = (num(X_40770) - 0.15); (t75596 + ((i_40788 * (W9_40772 + 0.3)) / 10.0)); }); double b_40790 = (a2_40789 + ((W9_40772 + 0.3) / 10.0)); Value c2_40791 = (truthy(double(i32(i_40788) & i32(1.0))) ? get(G.C3_4585, NM(1835), SITE(47019)) : get(G.C3_4585, NM(24), SITE(47020)));
(void)({ const Value t75597 = K2_40769; ({ const Value t75598[] = {Value(a2_40789), Value(b_40790), Value((num(d_40771) - 0.75)), add(d_40771, Value(0.5)), Value(2.2), Value(2.62), c2_40791}; invoke(t75597, NM(700), SITE(47021), t75598, uint32_t(7)); }); });
(void)({ const Value t75599 = K2_40769; ({ const Value t75600[] = {Value(a2_40789), Value(b_40790), Value(2.04), Value(2.2), Value((num(d_40771) - 0.75)), ({ const Value t75601[] = {c2_40791, Value(0.92)}; call(G.dim13_4584, undefined, t75601, uint32_t(2)); })}; invoke(t75599, NM(621), SITE(47022), t75600, uint32_t(6)); }); });
}
} }
(void)({ const Value t75602 = K2_40769; ({ const Value t75603[] = {add(X_40770, Value(0.55)), Value((num(add(X_40770, Value(W9_40772))) - 0.55)), Value(2.62), Value(3.1), add(d_40771, Value(0.1)), get(G.C3_4585, NM(1835), SITE(47023))}; invoke(t75602, NM(621), SITE(47024), t75603, uint32_t(6)); }); });
(void)({ const Value t75604 = K2_40769; ({ const Value t75605[] = {TX(2653), add(X_40770, Value((W9_40772 / 2.0))), Value(2.72), add(d_40771, Value(0.08)), Value(0.28), get(G.C3_4585, NM(24), SITE(47025))}; invoke(t75604, NM(1901), SITE(47026), t75605, uint32_t(6)); }); });
(void)({ const Value t75606 = K2_40769; ({ const Value t75607[] = {add(X_40770, Value(0.55)), add(d_40771, Value(0.1)), add(d_40771, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75608[] = {get(G.C3_4585, NM(1835), SITE(47027)), Value(0.8)}; call(G.dim13_4584, undefined, t75608, uint32_t(2)); })}; invoke(t75606, NM(271), SITE(47028), t75607, uint32_t(6)); }); });
(void)({ const Value t75609 = K2_40769; ({ const Value t75610[] = {Value((num(add(X_40770, Value(W9_40772))) - 0.55)), add(d_40771, Value(0.1)), add(d_40771, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75611[] = {get(G.C3_4585, NM(1835), SITE(47029)), Value(0.8)}; call(G.dim13_4584, undefined, t75611, uint32_t(2)); })}; invoke(t75609, NM(271), SITE(47030), t75610, uint32_t(6)); }); });
(void)({ const Value t75612 = K2_40769; ({ const Value t75613[] = {add(X_40770, Value(0.22)), add(X_40770, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40771) - 0.02)), get(G.C3_4585, NM(931), SITE(47031))}; invoke(t75612, NM(621), SITE(47032), t75613, uint32_t(6)); }); });
(void)({ const Value t75614 = K2_40769; ({ const Value t75615[] = {TX(2654), add(X_40770, Value(0.91)), Value(0.57), Value((num(d_40771) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75614, NM(1901), SITE(47033), t75615, uint32_t(6)); }); });
(void)({ const Value t75616 = K2_40769; ({ const Value t75617[] = {add(X_40770, Value(2.0)), add(X_40770, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40771) - 0.02)), get(G.C3_4585, NM(931), SITE(47034))}; invoke(t75616, NM(621), SITE(47035), t75617, uint32_t(6)); }); });
(void)({ const Value t75618 = K2_40769; ({ const Value t75619[] = {TX(2655), add(X_40770, Value(2.5)), Value(0.57), Value((num(d_40771) - 0.03)), Value(0.15), get(G.C3_4585, NM(24), SITE(47036))}; invoke(t75618, NM(1901), SITE(47037), t75619, uint32_t(6)); }); });
(void)({ const Value t75620 = get(K2_40769, NM(197), SITE(47038)); ({ const Value t75621[] = {made(SHAPE(717), {add(X_40770, Value((W9_40772 / 2.0))), add(d_40771, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75620, NM(2), SITE(47039), t75621, uint32_t(1)); }); });
return undefined;
}
// made 139684
Value w4828(const Call& c) { (void)c;      
return TX(52);
}
// indoors 139817
Value f4834(Value S44_40928, Value E2_40926, double a2_40915, Value b_40916, Value L5_40911, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { Globals& G = *now_; 
Value R6_40938 = get(S44_40928, NM(565), SITE(47335)); Value y12_40939 = add(E2_40926, Value(12.0)); double y02_40940 = ((-G.BACK4_4606) - 8.0);
{ double X_40941 = a2_40915;
for (; less(Value(X_40941), b_40916, 0); (void)(X_40941 = (X_40941 + 10.0))) {
if ((less(Value(X_40941), y12_40939, 0) && (X_40941 > (y02_40940 - 10.0)))) {
(void)({ double t76184 = X_40941; double t76185 = (X_40941 + 10.0); double t76186 = (G.EL2_4601 - 0.15); double t76187 = (G.ER2_4602 + 0.15); f4856(Value(t76184), Value(t76185), t76186, Value(t76187), R6_40938, f4852(get(S44_40928, NM(891), SITE(47336)), 0.62), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
} }
{ double X_40942 = (std::ceil(((a2_40915 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76189 = X_40942; (t76189 < (num(b_40916) - 0.000001)); }); (void)(X_40942 = (X_40942 + 8.0))) {
{
if ((less(Value(X_40942), y12_40939, 1) || (X_40942 < y02_40940))) {
continue;
}
(void)({ double t76190 = (X_40942 - 0.2); double t76191 = (X_40942 + 0.2); double t76192 = (G.EL2_4601 - 0.15); double t76193 = (G.ER2_4602 + 0.15); double t76194 = (num(R6_40938) - 0.3); f4856(Value(t76190), Value(t76191), t76192, Value(t76193), Value(t76194), f4852(get(S44_40928, NM(891), SITE(47337)), 0.55), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76195 = (X_40942 - 0.2); double t76196 = (X_40942 - 0.2); double t76197 = (G.EL2_4601 - 0.15); double t76198 = (G.ER2_4602 + 0.15); double t76199 = (num(R6_40938) - 0.3); f4855(Value(t76195), Value(t76196), t76197, Value(t76198), t76199, R6_40938, f4852(get(S44_40928, NM(891), SITE(47338)), 0.82), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
for (Walk t76200(listed({Value((-3.7)), Value(0.0)})); t76200.next();) { Value o_40943 = t76200.now();
for (Walk t76201(listed({Value(2.0), Value(6.0)})); t76201.next();) { Value e_40944 = t76201.now();
{
if ((equal(e_40944, Value(6.0)) && less(({ const Value t76202[] = {Value(91.0), Value(X_40942), o_40943}; call(G.hash_268, undefined, t76202, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76203 = (num(add(Value(X_40942), e_40944)) - 0.12); Value t76204 = add(add(Value(X_40942), e_40944), Value(0.12)); double t76205 = (num(o_40943) - 1.15); Value t76206 = add(o_40943, Value(1.15)); double t76207 = (num(R6_40938) - 0.2); double t76208 = (num(R6_40938) - 0.1); f4857(t76203, t76204, t76205, t76206, t76207, t76208, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76209 = (num(add(Value(X_40942), e_40944)) - 0.11); Value t76210 = add(add(Value(X_40942), e_40944), Value(0.11)); double t76211 = (num(o_40943) - 1.13); Value t76212 = add(o_40943, Value(1.13)); double t76213 = (num(R6_40938) - 0.21); f4856(Value(t76209), t76210, t76211, t76212, Value(t76213), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76214 = (num(add(Value(X_40942), e_40944)) - 0.125); double t76215 = (num(add(Value(X_40942), e_40944)) - 0.125); double t76216 = (num(o_40943) - 1.13); Value t76217 = add(o_40943, Value(1.13)); double t76218 = (num(R6_40938) - 0.19); double t76219 = (num(R6_40938) - 0.11); f4855(Value(t76214), Value(t76215), t76216, t76217, t76218, Value(t76219), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
}
}
} }
for (Walk t76220(listed({listed({Value(y02_40940), Value(1.0)}), listed({y12_40939, Value(1.0)})})); t76220.next();) { const Value t76221 = listOf(t76220.now()); Value X_40945 = element(t76221, 0.0); Value k_40946 = element(t76221, 1.0);
if (f4853(X_40945, a2_40915, b_40916)) {
{
double L__40947 = (G.EL2_4601 - 17.2); double R_2_40948 = (G.ER2_4602 + 17.2);
(void)f4855(X_40945, X_40945, L__40947, Value(R_2_40948), 0.0, R6_40938, f4852(get(S44_40928, NM(891), SITE(47339)), 1.02), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
(void)({ double t76222 = (num(X_40945) - (0.02 * num(k_40946))); double t76223 = (num(X_40945) - (0.02 * num(k_40946))); f4855(Value(t76222), Value(t76223), L__40947, Value(R_2_40948), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
{ double i_40949 = 0.0;
for (; (i_40949 < 14.0); (i_40949 = (i_40949 + 1.0))) {
(void)({ const Value t76225 = L5_40911; ({ const Value t76226[] = {({ double t76227 = (num(X_40945) - 0.03); f4851(Value(t76227), Value((L__40947 + (i_40949 * 2.2))), Value(1.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76228 = (num(X_40945) - 0.03); f4851(Value(t76228), Value(((L__40947 + (i_40949 * 2.2)) + 0.8)), Value(1.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76229 = (num(X_40945) - 0.03); f4851(Value(t76229), Value(((L__40947 + (i_40949 * 2.2)) + 1.3)), Value(1.5), out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76230 = (num(X_40945) - 0.03); f4851(Value(t76230), Value(((L__40947 + (i_40949 * 2.2)) + 0.5)), Value(1.5), out10_40912, cache2_40917, sc_40910, S03_40914); }), G.DARK11_4621, Value(3.0)}; invoke(t76225, NM(1069), SITE(47340), t76226, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// lampsOver 140327
Value f4913(Value X_41495, Value q2_41496, double key7_41497, Value l_41498, Value out10_41411, Value cache2_41416, Value sc_41409) { Globals& G = *now_; 
(void)({ const Value t77049 = out10_41411; Value t77048 = get(t77049, NM(197), SITE(47889)); if (!truthy(t77048)) { t77048 = Value(array()); set(t77049, NM(197), t77048, SITE(47890)); } t77048; });
for (Walk t77050(l_41498); t77050.next();) { Value u_41499 = t77050.now();
{
Value o_41500 = ({ Value t77052 = get(q2_41496, NM(207), SITE(47891)); add(t77052, Value((({ Value t77051 = get(q2_41496, NM(329), SITE(47892)); (num(t77051) - num(get(q2_41496, NM(207), SITE(47893)))); }) * num(u_41499)))); });
(void)({ const Value t77053 = get(out10_41411, NM(197), SITE(47894)); ({ const Value t77054[] = {made(SHAPE(675), {({ double t77055 = (num(X_41495) - 0.5); f4902(Value(t77055), o_41500, Value((G.LOW10_4639 - 0.1)), out10_41411, cache2_41416, sc_41409); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41497), f4902(Value((num(X_41495) - 1.2)), o_41500, Value(0.05), out10_41411, cache2_41416, sc_41409)})}; invoke(t77053, NM(2), SITE(47895), t77054, uint32_t(1)); }); });
}
}
return undefined;
}
// ok2 140669
Value f4955(double X_41804, Value q2_41795, Value out10_41794) { Globals& G = *now_; 
return ({ const bool t77387 = (less(Value(X_41804), get(q2_41795, NM(60), SITE(48127)), 1) && less(Value(X_41804), get(q2_41795, NM(129), SITE(48128)), 0)); !t77387 ? Value(t77387) : ({ const Value t77386[] = {get(out10_41794, NM(100), SITE(48129)), Value(X_41804), Value(14.0)}; call(G.clear_1032, undefined, t77386, uint32_t(3)); }); });
}
// f3 144283
Value f5075(double i2_42465, double H7_42437, Value top3_42440, double k_42435, Value d_42438, double W9_42436) { 
double y_42466 = Jround(((H7_42437 - 2.0) - (num(element(top3_42440, i2_42465)) * k_42435)));
return ({ Value t78217 = element(top3_42440, i2_42465); add(t78217, Value((({ double t78216 = (f5076(y_42466, H7_42437, d_42438, W9_42436, i2_42465) - 1.0); (t78216 + f5076((y_42466 - 1.0), H7_42437, d_42438, W9_42436, i2_42465)); }) / k_42435))); });
}
// rear 144301
Value w5084(const Call& c) { (void)c;   const Value box11_42478 = c.fn->held_()[0]; const Value glass3_42482 = c.fn->held_()[1]; const double h4_42476 = num(c.fn->held_()[2]); const double W9_42479 = num(c.fn->held_()[3]); const double low9_42483 = num(c.fn->held_()[4]); const Value sec7_42480 = c.fn->held_()[5];  Value P15_42489 = c[0]; 
(void)({ const Value t78237 = P15_42489; ({ const Value t78238[] = {f5079(undefined, sec7_42480)}; invoke(t78237, NM(116), SITE(48619), t78238, uint32_t(1)); }); });
if (!truthy(box11_42478)) {
{
(void)({ const Value t78239 = P15_42489; ({ const Value t78240[] = {glass3_42482, TX(70)}; invoke(t78239, NM(116), SITE(48620), t78240, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78241 = P15_42489; ({ const Value t78242[] = {glue({TX(2724), Value((h4_42476 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78241, NM(117), SITE(48621), t78242, uint32_t(4)); }); });
}
(void)({ const Value t78243 = P15_42489; ({ const Value t78244[] = {TX(60), glue({TX(89), Value((W9_42479 * 0.72)), TX(1), Value((low9_42483 * 0.62)), TX(2725), Value((W9_42479 * 0.2)), TX(2726), Value((low9_42483 * 0.16)), TX(2725), Value(((-W9_42479) * 0.2)), TX(91)})}; invoke(t78243, NM(133), SITE(48622), t78244, uint32_t(2)); }); });
(void)({ const Value t78245 = P15_42489; ({ const Value t78246[] = {glue({TX(89), Value(((-W9_42479) * 0.9)), TX(1), Value((low9_42483 * 0.34)), TX(2725), Value((W9_42479 * 1.8)), TX(2726), Value((low9_42483 * 0.12)), TX(2725), Value(((-W9_42479) * 1.8)), TX(91)}), TX(281)}; invoke(t78245, NM(116), SITE(48623), t78246, uint32_t(2)); }); });
(void)({ const Value t78247 = P15_42489; ({ const Value t78248[] = {Value(0.0), Value((low9_42483 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78247, NM(136), SITE(48624), t78248, uint32_t(4)); }); });
(void)({ const Value t78249 = P15_42489; ({ const Value t78250[] = {glue({TX(89), Value(((-W9_42479) * 0.8)), TX(2727), Value((W9_42479 * 1.6)), TX(2728), Value(((-W9_42479) * 1.6)), TX(91)}), TX(119)}; invoke(t78249, NM(116), SITE(48625), t78250, uint32_t(2)); }); });
return undefined;
}
// function 144606
Value w5121(const Call& c) { (void)c;   const Value O2_42749 = c.fn->held_()[0]; const Value len3_42508 = c.fn->held_()[1];  Value __42792 = c[0]; Value i_42793 = c[1]; 
return element(({ const Value t79315 = O2_42749; ({ const Value t79316[] = {Value((num(len3_42508) * (0.36 + (num(i_42793) * 0.012))))}; invoke(t79315, NM(81), SITE(49250), t79316, uint32_t(1)); }); }), 1.0);
}
// top3 145147
double f5256(Value m4_43513, Value len3_42508, Value Ol_42516) { 
return (num(f5099(Value((num(len3_42508) - num(m4_43513))), Ol_42516, len3_42508)) / 100.0);
}
// arch4 148514
Value f5331(double d_44032, Value c2_44033, Value x_44009, Value X_44011, Value T6_44015, double m3_44019, double r4_44020, Value Y_44012, double F6_44013) { Globals& G = *now_; 
(void)({ const Value t80811 = ({ const Value t80810[] = {c2_44033}; call(G.css6_4937, undefined, t80810, uint32_t(1)); }); set(x_44009, NM(27), t80811, SITE(50164)); t80811; });
(void)({ const Value t80812 = x_44009; invoke(t80812, NM(119), SITE(50165), nullptr, uint32_t(0)); });
(void)({ const Value t80813 = x_44009; ({ const Value t80814[] = {({ const Value t80815[] = {get(T6_44015, NM(117), SITE(50166)), Value(d_44032)}; call(X_44011, undefined, t80815, uint32_t(2)); }), f5329(d_44032, 0.0, Y_44012, F6_44013)}; invoke(t80813, NM(326), SITE(50167), t80814, uint32_t(2)); }); });
{ double i_44034 = 0.0;
for (; (i_44034 <= 12.0); (i_44034 = (i_44034 + 1.0))) {
{
double a2_44035 = ((M_PI * i_44034) / 12.0);
(void)({ const Value t80817 = x_44009; ({ const Value t80818[] = {({ const Value t80819[] = {Value((m3_44019 + (((({ Value t80820 = get(T6_44015, NM(117), SITE(50168)); less(t80820, get(T6_44015, NM(61), SITE(50169)), 0); }) ? (-1.0) : 1.0) * r4_44020) * std::cos(a2_44035)))), Value(d_44032)}; call(X_44011, undefined, t80819, uint32_t(2)); }), f5329(d_44032, (2.75 + (2.95 * std::sin(a2_44035))), Y_44012, F6_44013)}; invoke(t80817, NM(276), SITE(50170), t80818, uint32_t(2)); }); });
}
} }
(void)({ const Value t80821 = x_44009; ({ const Value t80822[] = {({ const Value t80823[] = {get(T6_44015, NM(61), SITE(50171)), Value(d_44032)}; call(X_44011, undefined, t80823, uint32_t(2)); }), f5329(d_44032, 0.0, Y_44012, F6_44013)}; invoke(t80821, NM(276), SITE(50172), t80822, uint32_t(2)); }); });
(void)({ const Value t80824 = x_44009; invoke(t80824, NM(277), SITE(50173), nullptr, uint32_t(0)); });
(void)({ const Value t80825 = x_44009; invoke(t80825, NM(204), SITE(50174), nullptr, uint32_t(0)); });
return undefined;
}
// bar4 148623
Value f5343(Value Z7_44114, Value H7_44115, double a2_44116, Value b_44117, Value Y_44082, Value x_44068, Value X_44081, Value G23_44077, double F6_44078, Value R6_44070, double h4_44079, double hand7_44073, double off3_44080) { 
double n3_44118 = (((num(b_44117) - a2_44116) > 9.0) ? 3.0 : 1.0);
{ double i_44119 = 0.0;
for (; (i_44119 < n3_44118); (i_44119 = (i_44119 + 1.0))) {
{
double p_44120 = (a2_44116 * ({ double t81083 = (num(b_44117) / a2_44116); Jpow(t81083, (i_44119 / n3_44118)); })); double q2_44121 = (a2_44116 * ({ double t81084 = (num(b_44117) / a2_44116); Jpow(t81084, ((i_44119 + 1.0) / n3_44118)); })); Value y02_44122 = f5340(Value(p_44120), G23_44077, F6_44078, R6_44070, h4_44079); Value y12_44123 = f5340(Value(q2_44121), G23_44077, F6_44078, R6_44070, h4_44079);
(void)({ const Value t81085 = x_44068; ({ const Value t81086[] = {f5339(Value((num(Z7_44114) - num(H7_44115))), Value(p_44120), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), y02_44122}; invoke(t81085, NM(326), SITE(50389), t81086, uint32_t(2)); }); });
(void)({ const Value t81087 = x_44068; ({ const Value t81088[] = {f5339(add(Z7_44114, H7_44115), Value(p_44120), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), y02_44122}; invoke(t81087, NM(276), SITE(50390), t81088, uint32_t(2)); }); });
(void)({ const Value t81089 = x_44068; ({ const Value t81090[] = {f5339(add(Z7_44114, H7_44115), Value(q2_44121), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), y12_44123}; invoke(t81089, NM(276), SITE(50391), t81090, uint32_t(2)); }); });
(void)({ const Value t81091 = x_44068; ({ const Value t81092[] = {f5339(Value((num(Z7_44114) - num(H7_44115))), Value(q2_44121), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), y12_44123}; invoke(t81091, NM(276), SITE(50392), t81092, uint32_t(2)); }); });
(void)({ const Value t81093 = x_44068; invoke(t81093, NM(277), SITE(50393), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// table11 155816
Value w5392(const Call& c) { (void)c;     Value t_44580 = c[0]; Value r4_44581 = restArgs(c, 1); 
Value s2_44582 = ({ const Value t82046 = r4_44581; ({ const Value t82047[] = {TX(2)}; invoke(t82046, NM(17), SITE(51004), t82047, uint32_t(1)); }); });
return (truthy(s2_44582) ? glue({TX(2857), t_44580, TX(2858), s2_44582, TX(2859)}) : TX(2));
}
// function 165352
Value w5516(const Call& c) { (void)c;   const double cs2_45426 = num(c.fn->held_()[0]); const double sn_45427 = num(c.fn->held_()[1]);  const Value t83648 = listOf(c[0]); Value p_45434 = element(t83648, 0.0); Value q2_45435 = element(t83648, 1.0); 
return listed({Value(({ double t83649 = (num(p_45434) * cs2_45426); (t83649 - (num(q2_45435) * sn_45427)); })), Value(({ double t83650 = (num(p_45434) * sn_45427); (t83650 + (num(q2_45435) * cs2_45426)); }))});
}
// function 165352
Value w5518(const Call& c) { (void)c;     Value q2_45437 = c[0]; 
return element(q2_45437, 1.0);
}
// function 165382
Value w5523(const Call& c) { (void)c;     const Value t83704 = listOf(c[0]); Value a3_45464 = element(t83704, 0.0); Value b_45465 = element(t83704, 1.0); 
return glue({({ const Value t83705 = a3_45464; ({ const Value t83706[] = {Value(1.0)}; invoke(t83705, NM(437), SITE(52315), t83706, uint32_t(1)); }); }), TX(1), ({ const Value t83707 = b_45465; ({ const Value t83708[] = {Value(1.0)}; invoke(t83707, NM(437), SITE(52316), t83708, uint32_t(1)); }); })});
}
// function 171311
Value w5557(const Call& c) { (void)c;   Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45702 = c.fn->held_()[1]; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45717 = c[0]; 
return ({ const bool t84106 = f5617(x2_45717, FAULTS2_45603); t84106 ? Value(t84106) : ({ const Value t84105 = ({ const Value t84104 = get(b_45702, NM(400), SITE(52709)); !truthy(t84104) ? t84104 : Value(!truthy(f5606(b_45702))); }); !truthy(t84105) ? t84105 : Value(equal(get(element(FAULTS2_45603->v, get(x2_45717, NM(116), SITE(52710))), NM(1946), SITE(52711)), TX(178))); }); });
}
// knows 171252
Value f5599(Value s2_45849, Value k_45850, double v_45851) { if (missing(v_45851)) v_45851 = 1.0; 
(void)({ const double t84512 = v_45851; put(({ const Value t84511 = get(s2_45849, NM(2157), SITE(53160)); Value t84510 = get(t84511, NM(817), SITE(53158)); if (!truthy(t84510)) { t84510 = Value(object()); set(t84511, NM(817), t84510, SITE(53159)); } t84510; }), k_45850, Value(t84512)); t84512; });
return undefined;
}
// answer3 172728
Value f5677(Value s2_46059, Value id_46060, Value k_46061, Box* ctx_46021, Value D11_46019, Box* n3_46020) { Globals& G = *now_; 
Value c2_46062 = element(G.SCENES_5690, id_46060); Value x_46063 = f5693(s2_46059, n3_46020, D11_46019); bool was_46064 = !!truthy(get(get(s2_46059, NM(2211), SITE(53627)), NM(49), SITE(53628)));
if ((equal(id_46060, TX(3246)) || equal(id_46060, TX(769)))) {
(void)({ Value t85022 = get(x_46063, NM(116), SITE(53629)); ({ const double t85021 = (equal(id_46060, TX(3246)) ? 1.0 : 0.0); set(t85022, NM(154), Value(t85021), SITE(53630)); t85021; }); });
}
(void)({ const Value t85023 = k_46061; put(get(x_46063, NM(550), SITE(53631)), id_46060, t85023); t85023; });
(void)({ Value t85025; t85025 = ({ const Value t85026 = c2_46062; const Value t85027 = get(t85026, NM(2204), SITE(53632)); if (t85027.none()) goto L85024; ({ const Value t85028[] = {x_46063, k_46061, D11_46019}; call(t85027, t85026, t85028, uint32_t(3)); }); }); L85024: t85025; });
(void)({ const Value t85029 = D11_46019; ({ const Value t85030[] = {s2_46059, ({ const Value t85031 = c2_46062; ({ const Value t85032[] = {x_46063, k_46061, Value(was_46064)}; invoke(t85031, NM(2103), SITE(53633), t85032, uint32_t(3)); }); })}; invoke(t85029, NM(742), SITE(53634), t85030, uint32_t(2)); }); });
(void)({ const Value t85033 = TX(2); set(get(s2_46059, NM(2211), SITE(53635)), NM(2176), t85033, SITE(53636)); t85033; });
return undefined;
}
Value w5677(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46019 = c.fn->held_()[1]; Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5677(c[0], c[1], c[2], ctx_46021, D11_46019, n3_46020)); }
// function 172717
Value w5702(const Call& c) { (void)c;     const Value t85215 = listOf(c[0]); Value k_46140 = element(t85215, 0.0); Value label2_46141 = element(t85215, 1.0); Value note2_46142 = element(t85215, 2.0); Value off3_46143 = element(t85215, 3.0); 
return made(SHAPE(885), {k_46140, label2_46141, note2_46142, ({ const Value t85216 = off3_46143; truthy(t85216) ? t85216 : TX(2); })});
}
// function 172941
Value w5734(const Call& c) { (void)c;   const Value home2_46242 = c.fn->held_()[0];  Value l2_46252 = c[0]; 
return Value(!equal(l2_46252, home2_46242));
}
// function 173219
Value w5768(const Call& c) { (void)c;     Value c2_46366 = c[0]; 
return get(c2_46366, NM(495), SITE(54372));
}
// mk 174006
Value f5850(Value by3_46662, Value g_46663, double base11_46664, Value s2_46654, double k_46655) { Globals& G = *now_; 
Value o_46665 = ({ const Value t86724 = G.GOALS_5903; const Value t86725 = element(t86724, g_46663); ({ const Value t86726[] = {s2_46654}; call(t86725, t86724, t86726, uint32_t(1)); }); });
return ({ Obj* t86727 = object(6); t86727->put(NM(1630), by3_46662); copyInto(t86727, o_46665); t86727->put(NM(219), Value(0.0)); t86727->put(NM(1080), ({ const Value t86728[] = {Value((base11_46664 * k_46655))}; call(G.round52_5729, undefined, t86728, uint32_t(1)); })); t86727->put(NM(145), ({ const Value t86729[] = {Value(((base11_46664 * k_46655) * 0.2))}; call(G.round52_5729, undefined, t86729, uint32_t(1)); })); t86727->put(NM(1086), Value(({ double t86731 = G.LAST_RACE_5785; Jmin(t86731, num(({ Value t86730 = get(s2_46654, NM(2135), SITE(55167)); add(t86730, Value((equal(g_46663, TX(767)) ? 9.0 : 8.0))); }))); }))); Value{t86727}; });
}
// function 176084
Value w5982(const Call& c) { (void)c;   const Value day17_47140 = c.fn->held_()[0];  Value r4_47144 = c[0]; 
return Value(equal(get(get(r4_47144, NM(806), SITE(57342)), NM(576), SITE(57343)), day17_47140));
}
// function 177255
Value w6074(const Call& c) { (void)c;     Value p3_47432 = c[0]; 
return ({ const Value t89551 = p3_47432; ({ const Value t89552[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4165), Value(0.014)}; invoke(t89551, NM(275), SITE(57807), t89552, uint32_t(7)); }); });
}
// plan5 177752
Value f6094(Value i_47528, Value V5_47529, Value stage2_47530) { Globals& G = *now_; 
Value A3_47531 = element(G.ART2_708, i_47528); double left_47532 = ({ double t89765 = (-num(get(V5_47529, NM(331), SITE(57963)))); (t89765 / num(get(V5_47529, NM(152), SITE(57964)))); }); Value n3_47534 = get(A3_47531, NM(166), SITE(57965)); Value W9_47535 = Value(array()); double cx_47537 = ({ double t89767 = ({ Value t89766 = element(get(stage2_47530, NM(254), SITE(57966)), 0.0); (num(t89766) - num(get(V5_47529, NM(331), SITE(57967)))); }); (t89767 / num(get(V5_47529, NM(152), SITE(57968)))); }); Value S44_47538 = made(SHAPE(1002), {TX(2355)});
(void)f6096(TX(4209), Value(cx_47537), 0.0, TX(2604), ({ Obj* t89768 = object(2); t89768->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89768, S44_47538); Value{t89768}; }), W9_47535);
(void)f6096(TX(1089), Value((cx_47537 + 0.05)), 1.6, TX(4209), ({ Obj* t89769 = object(2); t89769->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89769, S44_47538); Value{t89769}; }), W9_47535);
(void)f6096(TX(4210), Value((cx_47537 + 0.385)), 1.6, TX(4209), ({ Obj* t89770 = object(2); t89770->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89770, S44_47538); Value{t89770}; }), W9_47535);
(void)f6096(TX(4091), Value((cx_47537 + 0.69)), 1.6, TX(4209), ({ Obj* t89771 = object(2); t89771->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89771, S44_47538); Value{t89771}; }), W9_47535);
(void)f6096(TX(500), Value((cx_47537 + 1.1)), 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.98), Value(1.2)})}), W9_47535);
double wl_47539 = ({ double t89773 = ({ Value t89772 = element(get(stage2_47530, NM(621), SITE(57969)), 0.0); (num(t89772) - num(get(V5_47529, NM(331), SITE(57970)))); }); (t89773 / num(get(V5_47529, NM(152), SITE(57971)))); }); double wr_47540 = ({ double t89776 = ({ Value t89775 = ({ Value t89774 = element(get(stage2_47530, NM(621), SITE(57972)), 0.0); add(t89774, element(get(stage2_47530, NM(621), SITE(57973)), 2.0)); }); (num(t89775) - num(get(V5_47529, NM(331), SITE(57974)))); }); (t89776 / num(get(V5_47529, NM(152), SITE(57975)))); }); double wx_47541 = (cx_47537 + 1.12); double room9_47542 = Jmax(0.42, Jmin(1.5, ((wl_47539 - 0.12) - wx_47541)));
(void)f6096(TX(4095), Value(wx_47541), 1.92, TX(1531), made(SHAPE(287), {listed({Value(room9_47542), Value(0.92)})}), W9_47535);
(void)f6096(TX(4211), Value(wx_47541), 1.87, TX(1531), made(SHAPE(287), {listed({Value(room9_47542), Value(0.05)})}), W9_47535);
(void)f6096(TX(1366), Value(((wx_47541 + (room9_47542 * 0.5)) - 0.18)), 1.92, TX(4211), made(SHAPE(287), {listed({Value(0.36), Value(0.32)})}), W9_47535);
(void)({ double t89783 = ({ double t89779 = ({ double t89778 = ({ Value t89777 = get(V5_47529, NM(481), SITE(57976)); (num(t89777) - num(element(get(stage2_47530, NM(621), SITE(57977)), 1.0))); }); (t89778 - num(element(get(stage2_47530, NM(621), SITE(57978)), 3.0))); }); (t89779 / num(get(V5_47529, NM(152), SITE(57979)))); }); f6096(TX(396), Value(wl_47539), t89783, TX(1531), ({ Obj* t89780 = object(2); t89780->put(NM(111), listed({Value(({ Value t89781 = element(get(stage2_47530, NM(621), SITE(57980)), 2.0); (num(t89781) / num(get(V5_47529, NM(152), SITE(57981)))); })), Value(({ Value t89782 = element(get(stage2_47530, NM(621), SITE(57982)), 3.0); (num(t89782) / num(get(V5_47529, NM(152), SITE(57983)))); }))})); copyInto(t89780, S44_47538); Value{t89780}; }), W9_47535); });
(void)({ double t89784 = Jmax((wr_47540 + 0.1), num(add(n3_47534, Value(0.28)))); f6096(TX(4212), Value(t89784), 2.3, TX(1531), made(SHAPE(287), {listed({Value(0.62), Value(0.42)})}), W9_47535); });
(void)({ double t89785 = (Jmax((wr_47540 + 0.1), num(add(n3_47534, Value(0.28)))) + 0.1); f6096(TX(4213), Value(t89785), 1.86, TX(1531), made(SHAPE(287), {listed({Value(0.3), Value(0.32)})}), W9_47535); });
(void)({ Value t89786 = add(n3_47534, Value(0.3)); f6096(TX(4214), t89786, 0.0, TX(2604), made(SHAPE(287), {listed({Value(0.34), Value(0.8)})}), W9_47535); });
(void)({ Value t89788 = add(n3_47534, Value(0.7)); f6096(TX(1242), t89788, 0.0, TX(2604), ({ Obj* t89787 = object(3); t89787->put(NM(111), listed({Value(0.62), Value(1.13)})); t89787->put(NM(1498), Value(1.0)); copyInto(t89787, S44_47538); Value{t89787}; }), W9_47535); });
(void)({ Value t89790 = add(n3_47534, Value(1.52)); f6096(TX(1679), t89790, 1.64, TX(1531), ({ Obj* t89789 = object(2); t89789->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89789, S44_47538); Value{t89789}; }), W9_47535); });
(void)({ Value t89792 = add(n3_47534, Value(1.62)); f6096(TX(4215), t89792, 0.0, TX(2604), ({ Obj* t89791 = object(3); t89791->put(NM(111), listed({Value(0.64), Value(1.4)})); t89791->put(NM(1498), Value(1.0)); copyInto(t89791, S44_47538); Value{t89791}; }), W9_47535); });
(void)({ Value t89793 = add(n3_47534, Value(1.98)); f6096(TX(4216), t89793, 1.72, TX(1531), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47535); });
(void)({ Value t89795 = add(n3_47534, Value(2.86)); f6096(TX(4109), t89795, 0.7, TX(1531), ({ Obj* t89794 = object(1); copyInto(t89794, S44_47538); Value{t89794}; }), W9_47535); });
(void)f6096(TX(597), Value((cx_47537 + 1.2)), 1.0, TX(305), made(SHAPE(287), {listed({Value(0.0), Value(0.0)})}), W9_47535);
return made(SHAPE(1003), {({ const Value t89796 = W9_47535; ({ const Value t89797[] = {Value(function(w6097, "", 1, {}, 2))}; invoke(t89796, NM(70), SITE(57984), t89797, uint32_t(1)); }); }), ({ const Value t89798 = global(NM(50), SITE(57985)); ({ const Value t89799[] = {({ const Value t89800 = W9_47535; ({ const Value t89801[] = {Value(function(w6098, "", 1, {}, 2))}; invoke(t89800, NM(16), SITE(57986), t89801, uint32_t(1)); }); })}; invoke(t89798, NM(1384), SITE(57987), t89799, uint32_t(1)); }); }), Value((num(get(A3_47531, NM(394), SITE(57988))) - 0.3)), add(n3_47534, Value(0.3)), Value((num(({ Value t89802 = get(A3_47531, NM(394), SITE(57989)); add(t89802, get(A3_47531, NM(166), SITE(57990))); })) / 2.0)), Value(left_47532), Value((left_47532 + ({ Value t89803 = get(V5_47529, NM(4), SITE(57991)); (num(t89803) / num(get(V5_47529, NM(152), SITE(57992)))); }))), add(n3_47534, Value(2.64)), Value(cx_47537)});
}
Value w6094(const Call& c) { (void)c;  return Value(f6094(c[0], c[1], c[2])); }
// function 178140
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47647 = truthy(c.fn->held_()[0]); const Value t_47649 = c.fn->held_()[1];  Value p2_47655 = c[0]; 
return (clu_47647 ? ({ const Value t90008[] = {p2_47655, made(SHAPE(1008), {Value(less(t_47649, Value(2.5), 1))})}; call(G.clutch_2439, undefined, t90008, uint32_t(2)); }) : ({ const Value t90009[] = {p2_47655}; call(G.gears_2476, undefined, t90009, uint32_t(1)); }));
}
// function 179007
Value w6209(const Call& c) { (void)c;     Value p2_47930 = c[0]; 
return ({ const Value t90660 = p2_47930; ({ const Value t90661[] = {Value(0.98), Value(0.735), Value(function(w6210, "", 1, {}, 2))}; invoke(t90660, NM(664), SITE(58472), t90661, uint32_t(3)); }); });
}
// function 179007
Value w6210(const Call& c) { (void)c;     Value p3_47931 = c[0]; 
(void)({ const Value t90662 = p3_47931; ({ const Value t90663[] = {TX(4388), TX(4389)}; invoke(t90662, NM(550), SITE(58473), t90663, uint32_t(2)); }); });
(void)({ const Value t90664 = p3_47931; ({ const Value t90665[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4390)}; invoke(t90664, NM(549), SITE(58474), t90665, uint32_t(5)); }); });
return undefined;
}
// function 179874
Value w6274(const Call& c) { (void)c;     Value q3_48185 = c[0]; 
return listed({get(q3_48185, NM(80), SITE(58858)), q3_48185});
}
// function 181751
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0]; const Value up6_48761 = c.fn->held_()[1]; const bool off3_48762 = truthy(c.fn->held_()[2]);  Value p2_48769 = c[0]; 
return ({ const Value t92906[] = {p2_48769, t_48757, up6_48761, Value(off3_48762), Value(function(w6480, "", 1, {}, 2))}; call(G.loader_6228, undefined, t92906, uint32_t(5)); });
}
// function 182155
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49054 = c.fn->held_()[0]; const Value n3_49055 = c.fn->held_()[1]; const Value nx_49080 = c.fn->held_()[2]; const double wait_49063 = num(c.fn->held_()[3]); const Value r4_49060 = c.fn->held_()[4]; const Value c2_49053 = c.fn->held_()[5];  Value p2_49093 = c[0]; 
return ({ const Value t93525[] = {p2_49093, get(G23_49054, NM(495), SITE(60130)), n3_49055, Value(((-(num(nx_49080) - wait_49063)) / num(r4_49060))), get(c2_49053, NM(1227), SITE(60131))}; call(G.wheel4_2425, undefined, t93525, uint32_t(5)); });
}
// function 185052
Value w6715(const Call& c) { (void)c;   const Value c2_49725 = c.fn->held_()[0];  Value q2_49726 = c[0]; 
return Value(({ Value t94682 = get(q2_49726, NM(80), SITE(60904)); equal(t94682, get(c2_49725, NM(80), SITE(60905))); }));
}
// at 185140
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49821 = num(c.fn->held_()[0]); const Value d_49816 = c.fn->held_()[1];  Value t_49822 = c[0]; 
return made(SHAPE(1183), {Value(1.0), Value(array()), made(SHAPE(1177), {(less(t_49822, Value(run9_49821), 0) ? ({ const Value t94777[] = {Value(({ Value t94778 = get(d_49816, NM(2104), SITE(60969)); (num(t94778) * Jmin(1.0, (num(t_49822) / run9_49821))); }))}; call(G.sec6_6392, undefined, t94777, uint32_t(1)); }) : (truthy(({ const Value t94780[] = {Value(Jmod((num(t_49822) - run9_49821), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6385, undefined, t94780, uint32_t(3)); })) ? TX(2) : ({ const Value t94779[] = {get(d_49816, NM(2104), SITE(60970))}; call(G.sec6_6392, undefined, t94779, uint32_t(1)); }))), Value((less(t_49822, Value(run9_49821), 1) ? 1.0 : 0.0))})});
}
// rebuild 194164
Value f6828() { Globals& G = *now_; 
if (truthy(get(G.tour_7099, NM(2539), SITE(61702)))) {
return undefined;
}
(void)eraseAt(get(G.S43_6782, NM(504), SITE(61703)), get(G.S43_6782, NM(495), SITE(61704)));
(void)({ const Value t95638 = G.store4_5148; ({ const Value t95639[] = {TX(5052), get(G.S43_6782, NM(504), SITE(61705))}; invoke(t95638, NM(76), SITE(61706), t95639, uint32_t(2)); }); });
(void)({ Value t95642 = G.S43_6782; ({ const Value t95641 = ({ const Value t95640 = global(NM(218), SITE(61707)); invoke(t95640, NM(219), SITE(61708), nullptr, uint32_t(0)); }); set(t95642, NM(2545), t95641, SITE(61709)); t95641; }); });
(void)({ const Value t95643 = G.host4_6763; ({ const Value t95644[] = {TX(3518)}; invoke(t95643, NM(2538), SITE(61710), t95644, uint32_t(1)); }); });
return undefined;
}
// __export 2
Value w6929(const Call& c) { Globals& G = *now_; (void)c;     Value target_50520 = c[0]; Value all6_50521 = c[1]; Value name_50522{};
for (Keys t97904(all6_50521); t97904.next();) { name_50522 = t97904.now();
(void)({ const Value t97905[] = {target_50520, name_50522, made(SHAPE(1253), {element(all6_50521, name_50522), Value(true)})}; call(G.__defProp_1, undefined, t97905, uint32_t(3)); });
}
return undefined;
}
// function 343
Value w6980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t98196 = self; invoke(t98196, NM(1961), SITE(64487), nullptr, uint32_t(0)); });
}
// draw 594
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50718 = c[0]; Value dt_50719 = c[1]; 
Value x_50720 = ({ const Value t98466 = get(self, NM(103), SITE(64765)); invoke(t98466, NM(1289), SITE(64766), nullptr, uint32_t(0)); });
if ((!truthy(x_50720) || !truthy(get(self, NM(127), SITE(64767))))) {
return undefined;
}
if (truthy(({ const Value t98467 = get(get(self, NM(103), SITE(64768)), NM(2579), SITE(64769)); truthy(t98467) ? t98467 : Value(!truthy(get(self, NM(124), SITE(64770)))); }))) {
(void)({ const Value t98469 = ({ const Value t98468 = self; invoke(t98468, NM(142), SITE(64771), nullptr, uint32_t(0)); }); set(self, NM(124), t98469, SITE(64772)); t98469; });
}
const Value t98470 = get(self, NM(124), SITE(64773)); needObject(t98470); Value cw_50721 = get(t98470, NM(863), SITE(64774)); Value row9_50722 = get(t98470, NM(1498), SITE(64775)); Value out10_50723 = get(t98470, NM(143), SITE(64776)); double pad3_50724 = 8.0; bool tight2_50725 = less(row9_50722, Value(27.0), 0); Value big4_50726 = (tight2_50725 ? ({ const Value t98471[] = {Value((num(row9_50722) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98471, uint32_t(3)); }) : Value(17.0)); Value small11_50727 = (tight2_50725 ? ({ const Value t98472[] = {Value((num(row9_50722) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98472, uint32_t(3)); }) : Value(12.5)); double foot8_50728 = (tight2_50725 ? 4.0 : 6.0); double base11_50729 = (foot8_50728 + (tight2_50725 ? 3.5 : 5.0));
(void)({ const Value t98473 = get(self, NM(103), SITE(64777)); ({ const Value t98474[] = {Value(function(w7015, "", 1, {out10_50723, cw_50721, Value(pad3_50724), row9_50722, Value(base11_50729), small11_50727, Value(foot8_50728)}, 2))}; invoke(t98473, NM(1964), SITE(64778), t98474, uint32_t(1)); }); });
for (Walk t98475(out10_50723); t98475.next();) { Value i_50736 = t98475.now();
if (truthy(get(i_50736, NM(186), SITE(64779)))) {
{
const Value t98476 = listOf(get(i_50736, NM(186), SITE(64780))); Value k_50737 = element(t98476, 0.0); Value unit5_50738 = element(t98476, 2.0); Value dec_50739 = element(t98476, 3.0); Value top3_50740 = element(t98476, 4.0); Value warn_50741 = element(t98476, 5.0); Value alarm_50742 = element(t98476, 6.0); Value t98477 = element(t98476, 7.0); if (t98477.undef()) t98477 = Value(0.0); Value low9_50743 = t98477; Value t98478 = element(t98476, 8.0); if (t98478.undef()) t98478 = Value(1.0); Value mul3_50744 = t98478; Value t98479 = element(t98476, 9.0); if (t98479.undef()) t98479 = Value(0.0); Value plus2_50745 = t98479; Value v_50746 = add(Value((num(({ const Value t98480 = element(t_50718, k_50737); !t98480.none() ? t98480 : Value(0.0); })) * num(mul3_50744))), plus2_50745); double px3_50747 = ((num(get(i_50736, NM(178), SITE(64781))) * num(cw_50721)) + pad3_50724); double W9_50748 = (num(cw_50721) - (pad3_50724 * 2.0)); double y_50749 = (num(add(get(i_50736, NM(8), SITE(64782)), row9_50722)) - foot8_50728); double p_50751 = f7016(v_50746, low9_50743, top3_50740, W9_50748); double z_50752 = f7016((less(Value(0.0), low9_50743, 1) ? Value(0.0) : low9_50743), low9_50743, top3_50740, W9_50748);
Value c2_50753 = ({ const Value t98481[] = {k_50737, v_50746, warn_50741, alarm_50742}; call(G.worry_119, undefined, t98481, uint32_t(4)); });
Value pk_50754 = ({ const Value t98482 = element(get(self, NM(2707), SITE(64783)), k_50737); !t98482.none() ? t98482 : Value(p_50751); });
(void)(pk_50754 = (less(Value(p_50751), pk_50754, 1) ? Value(p_50751) : ({ Value t98484 = pk_50754; add(t98484, Value(({ double t98483 = (p_50751 - num(pk_50754)); (t98483 * Jmin(1.0, (num(dt_50719) * 0.7))); }))); })));
(void)({ Value t98486 = get(self, NM(2707), SITE(64784)); ({ const Value t98485 = pk_50754; put(t98486, k_50737, t98485); t98485; }); });
(void)({ const Value t98487 = c2_50753; set(x_50720, NM(27), t98487, SITE(64785)); t98487; });
(void)({ const Value t98488 = x_50720; ({ const Value t98489[] = {Value((px3_50747 + Jmin(p_50751, z_50752))), Value(y_50749), Value(std::fabs((p_50751 - z_50752))), Value(2.0)}; invoke(t98488, NM(46), SITE(64786), t98489, uint32_t(4)); }); });
(void)({ const Value t98490 = get(G.C_30, NM(215), SITE(64787)); set(x_50720, NM(27), t98490, SITE(64788)); t98490; });
(void)({ const Value t98491 = x_50720; ({ const Value t98492[] = {Value((num(add(Value(px3_50747), pk_50754)) - 0.5)), Value((y_50749 - (tight2_50725 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50725 ? 4.0 : 5.0))}; invoke(t98491, NM(46), SITE(64789), t98492, uint32_t(4)); }); });
(void)({ const Value t98493 = get(G.C_30, NM(39), SITE(64790)); set(x_50720, NM(27), t98493, SITE(64791)); t98493; });
(void)({ const Value t98494 = x_50720; ({ const Value t98495[] = {Value(((px3_50747 + p_50751) - 1.0)), Value((y_50749 - (tight2_50725 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50725 ? 5.0 : 7.0))}; invoke(t98494, NM(46), SITE(64792), t98495, uint32_t(4)); }); });
(void)({ const Value t98497 = ({ const Value t98496[] = {Value(Jmin(11.0, num(small11_50727)))}; call(G.F_31, undefined, t98496, uint32_t(1)); }); set(x_50720, NM(26), t98497, SITE(64793)); t98497; });
Value uw_50755 = get(({ const Value t98498 = x_50720; ({ const Value t98499[] = {unit5_50738}; invoke(t98498, NM(28), SITE(64794), t98499, uint32_t(1)); }); }), NM(29), SITE(64795));
(void)({ Value t98504 = ({ const Value t98500[] = {({ const Value t98501 = get(self, NM(989), SITE(64796)); ({ const Value t98502[] = {k_50737, v_50746, Value((num(top3_50740) - num(low9_50743))), dec_50739}; invoke(t98501, NM(81), SITE(64797), t98502, uint32_t(4)); }); }), dec_50739}; call(G.fix_32, undefined, t98500, uint32_t(2)); }); double t98505 = (((px3_50747 + W9_50748) - num(uw_50755)) - 4.0); Value t98506 = ({ const Value t98503[] = {big4_50726, Value(600.0)}; call(G.F_31, undefined, t98503, uint32_t(2)); }); f4(x_50720, t98504, Value(t98505), Value((y_50749 - (tight2_50725 ? 3.5 : 5.0))), t98506, (equal(c2_50753, get(G.C_30, NM(211), SITE(64799))) ? get(G.C_30, NM(39), SITE(64798)) : c2_50753), undefined); });
}
}
}
return undefined;
}
// function 840
Value w7055(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50856 = c.fn->held_()[0]; const Value calm2_50860 = c.fn->held_()[1];  Value c2_50863 = c[0]; 
return ({ const Value t98774[] = {c2_50863, t_50856, calm2_50860}; call(G.value_106, undefined, t98774, uint32_t(3)); });
}
// figured 1511
Value w7164(const Call& c) { (void)c;   const Value SANS3_51356 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value mix40_51343 = c.fn->held_()[2]; const Value U2_51353 = c.fn->held_()[3];  Value p_51393 = c[0]; Value x_51394 = c[1]; Value y_51395 = c[2]; Value r4_51396 = c[3]; Value km_51397 = c[4]; const Value t99828 = c[5]; needObject(t99828); Value a0_51398 = get(t99828, NM(2744), SITE(65997)); Value a1_51399 = get(t99828, NM(2745), SITE(65998)); Value t99829 = get(t99828, NM(597), SITE(65999)); if (t99829.undef()) t99829 = Value(20.0); Value every2_51400 = t99829; Value t99830 = get(t99828, NM(140), SITE(66000)); if (t99830.undef()) t99830 = Value(9.0); Value h4_51401 = t99830; Value t99831 = get(t99828, NM(190), SITE(66001)); if (t99831.undef()) t99831 = TX(5519); Value ink2_51402 = t99831; Value t99832 = get(t99828, NM(268), SITE(66002)); if (t99832.undef()) t99832 = SANS3_51356; Value st6_51403 = t99832; Value t99833 = get(t99828, NM(664), SITE(66003)); if (t99833.undef()) t99833 = Value(0.7); Value q2_51404 = t99833; Value t99834 = get(t99828, NM(207), SITE(66004)); if (t99834.undef()) t99834 = listed({Value(0.15), Value(0.1)}); Value L5_51405 = t99834; Value t99835 = get(t99828, NM(997), SITE(66005)); if (t99835.undef()) t99835 = listed({Value(2.6), Value(1.6)}); Value W9_51406 = t99835; Value t99836 = get(t99828, NM(162), SITE(66006)); if (t99836.undef()) t99836 = Value(999.0); Value thin4_51407 = t99836; Value t99837 = get(t99828, NM(1961), SITE(66007)); if (t99837.undef()) t99837 = Value(0.34); Value fit5_51408 = t99837; Value t99838 = get(t99828, NM(1761), SITE(66008)); if (t99838.undef()) t99838 = Value(0.0); Value skip_51409 = t99838; Value t99839 = get(t99828, NM(481), SITE(66009)); if (t99839.undef()) t99839 = Value(0.0); Value base11_51410 = t99839; 
Value top3_51411 = f7162(km_51397, U2_51353); Value from4_51412 = (f7161(U2_51353) ? Value(0.0) : base11_51410); double n3_51413 = (num(top3_51411) / 10.0); double H7_51414 = Jmax(num(h4_51401), (7.0 / num(get(p_51393, NM(152), SITE(66010)))));

Value l_51419 = f7167(every2_51400, thin4_51407, n3_51413, skip_51409, from4_51412);
for (Walk t99840(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99840.next();) { Value e_51438 = t99840.now();
{
if (truthy(f7168(l_51419, H7_51414, clk2_51342, mix40_51343, a0_51398, a1_51399, n3_51413, x_51394, r4_51396, q2_51404, y_51395, st6_51403, fit5_51408))) {
break;
}
if (less(e_51438, every2_51400, 3)) {
(void)(l_51419 = f7167(e_51438, Value(999.0), n3_51413, skip_51409, from4_51412));
}
}
}
{ double i_51439 = 0.0;
for (; (i_51439 <= n3_51413); (i_51439 = (i_51439 + 1.0))) {
{
Value a2_51440 = ({ const Value t99842[] = {({ const Value t99843[] = {a0_51398, a1_51399, Value((i_51439 / n3_51413))}; call(mix40_51343, undefined, t99843, uint32_t(3)); })}; call(clk2_51342, undefined, t99842, uint32_t(1)); }); double c2_51441 = std::cos(num(a2_51440)); double s2_51442 = std::sin(num(a2_51440)); double b_51443 = Jmod(i_51439, 2.0);
(void)({ const Value t99844 = p_51393; ({ const Value t99845[] = {ink2_51402, element(W9_51406, b_51443), add(x_51394, Value((c2_51441 * num(r4_51396)))), add(y_51395, Value((s2_51442 * num(r4_51396)))), add(x_51394, Value(({ double t99846 = (c2_51441 * num(r4_51396)); (t99846 * (1.0 - num(element(L5_51405, b_51443)))); }))), add(y_51395, Value(({ double t99847 = (s2_51442 * num(r4_51396)); (t99847 * (1.0 - num(element(L5_51405, b_51443)))); })))}; invoke(t99844, NM(49), SITE(66011), t99845, uint32_t(6)); }); });
}
} }
for (Walk t99848(l_51419); t99848.next();) { Value i_51444 = t99848.now();
{
const Value t99849 = listOf(f7166(i_51444, clk2_51342, mix40_51343, a0_51398, a1_51399, n3_51413, x_51394, r4_51396, q2_51404, y_51395)); Value a2_51445 = element(t99849, 0.0); Value b_51446 = element(t99849, 1.0);
(void)({ const Value t99850 = p_51393; ({ const Value t99851[] = {Value(toStr(Value((num(i_51444) * 10.0)))), a2_51445, b_51446, h4_51401, ink2_51402, ({ Obj* t99852 = object(2); copyInto(t99852, st6_51403); t99852->put(NM(1961), Value((num(r4_51396) * num(fit5_51408)))); Value{t99852}; })}; invoke(t99850, NM(2746), SITE(66012), t99851, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1636
Value w7179(const Call& c) { (void)c;   const Value p_51484 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1];  const Value t100026 = listOf(c[0]); Value n3_51491 = element(t100026, 0.0); Value s2_51492 = element(t100026, 1.0); Value f3_51493 = element(t100026, 2.0); Value c2_51494 = element(t100026, 3.0); Value i_51495 = c[1]; 
double y_51496 = ((-51.0) + (num(i_51495) * 27.0));
(void)({ const Value t100027 = p_51484; ({ const Value t100028[] = {n3_51491, Value(58.0), Value(y_51496), Value(9.0), TX(5569), made(SHAPE(1304), {TX(13), Value(47.0)})}; invoke(t100027, NM(39), SITE(66118), t100028, uint32_t(6)); }); });
(void)({ const Value t100029 = p_51484; ({ const Value t100030[] = {s2_51492, Value(140.0), Value(y_51496), Value(9.0), TX(5570), made(SHAPE(1305), {TX(9), Value(700.0), Value(33.0)})}; invoke(t100029, NM(39), SITE(66119), t100030, uint32_t(6)); }); });
(void)({ const Value t100031 = p_51484; ({ const Value t100032[] = {Value(58.0), Value((y_51496 + 9.0)), Value(82.0), Value(4.6), TX(5571)}; invoke(t100031, NM(120), SITE(66120), t100032, uint32_t(5)); }); });
(void)({ const Value t100033 = p_51484; ({ const Value t100034[] = {Value(58.0), Value((y_51496 + 9.0)), Value((82.0 * num(({ const Value t100035[] = {f3_51493}; call(clamp65_51344, undefined, t100035, uint32_t(1)); })))), Value(4.6), c2_51494}; invoke(t100033, NM(120), SITE(66121), t100034, uint32_t(5)); }); });
return undefined;
}
// function 1776
Value w7191(const Call& c) { (void)c;   const Value clamp65_51344 = c.fn->held_()[0]; const Value p_51547 = c.fn->held_()[1];  Value f3_51552 = c[0]; Value i_51553 = c[1]; 
double x_51554 = ({ double t100235 = ((-119.0) + (num(i_51553) * 66.0)); (t100235 + (40.0 * num(({ const Value t100234[] = {f3_51552}; call(clamp65_51344, undefined, t100234, uint32_t(1)); })))); });
(void)({ const Value t100236 = p_51547; ({ const Value t100237[] = {TX(5635), Value(2.4), Value(x_51554), Value(71.0), Value(x_51554), Value(83.0)}; invoke(t100236, NM(49), SITE(66231), t100237, uint32_t(6)); }); });
return undefined;
}
// function 1821
Value w7195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51566 = c.fn->held_()[0];  Value f3_51571 = c[0]; Value i_51572 = c[1]; 
return ({ const Value t100301 = p_51566; ({ Arr* t100302 = array(6); spread(t100302, element(get(self, NM(542), SITE(66270)), i_51572)); t100302->push(Value(20.0)); t100302->push(Value((-125.0))); t100302->push(Value(125.0)); t100302->push(f3_51571); t100302->push(TX(5654)); const Value t100302r = invoke(t100301, NM(2752), SITE(66271), t100302->a, uint32_t(t100302->n)); keep(t100302); t100302r; }); });
}
// max 1993
Value w7204(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2026
Value w7207(const Call& c) { (void)c;   const Value p_51659 = c.fn->held_()[0]; const Value dim15_51665 = c.fn->held_()[1]; const Value W9_51664 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3];  const Value t100599 = listOf(c[0]); Value n3_51666 = element(t100599, 0.0); Value s2_51667 = element(t100599, 1.0); Value f3_51668 = element(t100599, 2.0); Value i_51669 = c[1]; 
double y_51670 = ((-35.0) + (num(i_51669) * 34.0));
bool low9_51671 = less(get(p_51659, NM(152), SITE(66442)), Value(0.82), 0);
(void)({ const Value t100600 = p_51659; ({ const Value t100601[] = {n3_51666, Value((-131.0)), Value((low9_51671 ? (y_51670 + 6.0) : (y_51670 - 1.0))), Value((low9_51671 ? 9.0 : 7.0)), dim15_51665, made(SHAPE(1318), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100600, NM(440), SITE(66443), t100601, uint32_t(6)); }); });
if (!low9_51671) {
(void)({ const Value t100602 = p_51659; ({ const Value t100603[] = {s2_51667, Value((-131.0)), Value((y_51670 + 11.0)), Value(10.0), W9_51664, made(SHAPE(1319), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100602, NM(39), SITE(66444), t100603, uint32_t(6)); }); });
}
(void)({ const Value t100604 = p_51659; ({ const Value t100605[] = {Value((-131.0)), Value((y_51670 + 19.0)), Value(32.0), Value(2.2), TX(5736)}; invoke(t100604, NM(120), SITE(66445), t100605, uint32_t(5)); }); });
(void)({ const Value t100606 = p_51659; ({ const Value t100607[] = {Value((-131.0)), Value((y_51670 + 19.0)), Value((32.0 * num(({ const Value t100608[] = {f3_51668}; call(clamp65_51344, undefined, t100608, uint32_t(1)); })))), Value(2.2), ((equal(n3_51666, TX(5490)) ? less(f3_51668, Value(0.12), 0) : less(f3_51668, Value(0.92), 1)) ? TX(5728) : W9_51664)}; invoke(t100606, NM(120), SITE(66446), t100607, uint32_t(5)); }); });
return undefined;
}
// max 2231
Value w7217(const Call& c) { (void)c;     Value r4_51756 = c[0]; 
return Value((std::ceil(((num(r4_51756) * 1.05) / 1000.0)) * 1000.0));
}
// function 2420
Value w7235(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51870 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_51875 = c.fn->held_()[3]; const Value hub2_51876 = c.fn->held_()[4];  Value f3_51877 = c[0]; Value i_51878 = c[1]; 
const Value t101150 = listOf(element(get(self, NM(1257), SITE(66769)), i_51878)); Value X_51879 = element(t101150, 0.0); Value y_51880 = element(t101150, 1.0);
(void)({ const Value t101151 = p_51870; ({ const Value t101152[] = {Value((num(X_51879) - 12.0)), y_51880, ({ const Value t101153[] = {Value((110.0 - (90.0 * num(({ const Value t101154[] = {f3_51877, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101154, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101153, uint32_t(1)); }), TX(5565), Value(33.0), Value(2.4), N8_51875, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101151, NM(1516), SITE(66770), t101152, uint32_t(9)); }); });
(void)({ const Value t101155 = p_51870; ({ const Value t101156[] = {Value((num(X_51879) - 12.0)), y_51880, Value(6.0), hub2_51876}; invoke(t101155, NM(349), SITE(66771), t101156, uint32_t(4)); }); });
return undefined;
}
// tape2 2885
Value f7274(Value s2_52174, Value x_52175, Value y_52176, double w_52177, Value p_52167) { if (missing(w_52177)) w_52177 = 40.0; 
if (((6.0 * num(get(p_52167, NM(152), SITE(67199)))) <= 5.0)) {
{
Value k_52178 = element(made(SHAPE(1331), {TX(5975), TX(5976), TX(650)}), s2_52174);
if (truthy(k_52178)) {
(void)({ const Value t101899 = p_52167; ({ const Value t101900[] = {k_52178, (equal(s2_52174, TX(5974)) ? x_52175 : add(x_52175, Value(10.0))), (equal(s2_52174, TX(5974)) ? add(y_52176, Value(4.0)) : Value((num(y_52176) - 15.4))), Value((8.6 / num(get(p_52167, NM(152), SITE(67200))))), TX(5977)}; invoke(t101899, NM(653), SITE(67201), t101900, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101901 = p_52167; ({ const Value t101902[] = {Value((num(x_52175) - (w_52177 / 2.0))), Value((num(y_52176) - 4.6)), Value(w_52177), Value(9.2), Value(1.0), TX(5684), TX(5723), Value(0.5)}; invoke(t101901, NM(476), SITE(67202), t101902, uint32_t(8)); }); });
(void)({ const Value t101903 = p_52167; ({ const Value t101904[] = {s2_52174, x_52175, y_52176, Value(6.0), TX(5977), made(SHAPE(1332), {TX(5978), Value(700.0), Value((w_52177 - 5.0)), Value(5.0)})}; invoke(t101903, NM(440), SITE(67203), t101904, uint32_t(6)); }); });
return undefined;
}
// back 2951
Value w7278(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value SANS3_51356 = c.fn->held_()[1]; const Value U2_51353 = c.fn->held_()[2];  Value p_52206 = c[0]; Value S44_52207 = c[1]; Value D11_52208 = c[2]; 
Value W9_52209 = TX(5986);
(void)({ const Value t101951 = p_52206; ({ const Value t101952[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t101953 = p_52206; ({ const Value t101954[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5987), TX(5984), TX(5540)}; invoke(t101953, NM(335), SITE(67237), t101954, uint32_t(7)); }); }), TX(5988), Value(1.2)}; invoke(t101951, NM(476), SITE(67238), t101952, uint32_t(8)); }); });
(void)({ const Value t101955 = p_52206; ({ const Value t101956[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t101957 = p_52206; ({ const Value t101958[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5989), TX(5990), TX(5991)}; invoke(t101957, NM(335), SITE(67239), t101958, uint32_t(7)); }); }), TX(5992), Value(0.6)}; invoke(t101955, NM(476), SITE(67240), t101956, uint32_t(8)); }); });
{ double x_52215 = (-160.0);
for (; (x_52215 < 170.0); (void)(x_52215 = (x_52215 + 20.0))) {
{
(void)({ const Value t101960 = p_52206; ({ const Value t101961[] = {Value(x_52215), Value(89.0), Value(2.2), TX(4416)}; invoke(t101960, NM(349), SITE(67241), t101961, uint32_t(4)); }); });
(void)({ const Value t101962 = p_52206; ({ const Value t101963[] = {Value((x_52215 - 0.5)), Value(88.4), Value(1.1), TX(1835)}; invoke(t101962, NM(349), SITE(67242), t101963, uint32_t(4)); }); });
}
} }
for (Walk t101964(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t101964.next();) { const Value t101965 = listOf(t101964.now()); Value a2_52216 = element(t101965, 0.0); Value b_52217 = element(t101965, 1.0);
(void)({ const Value t101966 = p_52206; ({ const Value t101967[] = {a2_52216, b_52217, Value(3.8), Value((num(a2_52216) - num(b_52217)))}; invoke(t101966, NM(2758), SITE(67243), t101967, uint32_t(4)); }); });
}
(void)({ const Value t101968 = p_52206; ({ const Value t101969[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t101970 = p_52206; ({ const Value t101971[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5993), TX(417)}; invoke(t101970, NM(335), SITE(67244), t101971, uint32_t(6)); }); })}; invoke(t101968, NM(349), SITE(67245), t101969, uint32_t(4)); }); });
(void)({ const Value t101972 = p_52206; ({ const Value t101973[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5550)}; invoke(t101972, NM(349), SITE(67246), t101973, uint32_t(4)); }); });
(void)({ const Value t101974 = p_52206; ({ const Value t101975[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5994), TX(5848)}; invoke(t101974, NM(914), SITE(67247), t101975, uint32_t(5)); }); });
(void)({ const Value t101976 = p_52206; ({ const Value t101977[] = {S44_52207, get(S44_52207, NM(24), SITE(67248)), get(S44_52207, NM(130), SITE(67249)), Value(84.0), Value(5.0), TX(5963)}; invoke(t101976, NM(1116), SITE(67250), t101977, uint32_t(6)); }); });
(void)({ const Value t101978 = p_52206; ({ const Value t101979[] = {S44_52207, Value(84.0), made(SHAPE(1326), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52209, W9_52209, TX(5995)}), Value(5.0), TX(5794)})}; invoke(t101978, NM(2747), SITE(67251), t101979, uint32_t(3)); }); });
(void)({ const Value t101980 = p_52206; ({ const Value t101981[] = {S44_52207, Value(57.0), Value(17.0), W9_52209, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.15), Value(1.0)}), TX(5891)})}; invoke(t101980, NM(2748), SITE(67252), t101981, uint32_t(5)); }); });
(void)({ const Value t101982 = p_52206; ({ const Value t101983[] = {add(TX(5583), get(S44_52207, NM(2749), SITE(67253))), Value((-66.0)), Value(34.0), Value(7.0), TX(5995), made(SHAPE(1301), {Value(54.0)})}; invoke(t101982, NM(440), SITE(67254), t101983, uint32_t(6)); }); });
(void)({ const Value t101984 = p_52206; ({ const Value t101985[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t101986 = p_52206; ({ const Value t101987[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5993), TX(417)}; invoke(t101986, NM(335), SITE(67255), t101987, uint32_t(6)); }); })}; invoke(t101984, NM(349), SITE(67256), t101985, uint32_t(4)); }); });
(void)({ const Value t101988 = p_52206; ({ const Value t101989[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5550)}; invoke(t101988, NM(349), SITE(67257), t101989, uint32_t(4)); }); });
(void)({ const Value t101990 = p_52206; ({ const Value t101991[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5994), TX(5848)}; invoke(t101990, NM(914), SITE(67258), t101991, uint32_t(5)); }); });
{ double k_52218 = 0.0;
for (; (k_52218 <= 20.0); (k_52218 = (k_52218 + 1.0))) {
{
Value w_52219 = ({ const Value t101993[] = {Value(((-120.0) + (12.0 * k_52218)))}; call(clk2_51342, undefined, t101993, uint32_t(1)); }); double c2_52220 = std::cos(num(w_52219)); double s2_52221 = std::sin(num(w_52219)); bool b_52222 = (Jmod(k_52218, 5.0) == 0.0);
(void)({ const Value t101994 = p_52206; ({ const Value t101995[] = {((k_52218 > 12.0) ? TX(5963) : W9_52209), Value((b_52222 ? 2.8 : 1.2)), Value((98.0 + (c2_52220 * 48.0))), Value(((-22.0) + (s2_52221 * 48.0))), Value((98.0 + (c2_52220 * (b_52222 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52221 * (b_52222 ? 39.0 : 43.0))))}; invoke(t101994, NM(49), SITE(67259), t101995, uint32_t(6)); }); });
if ((Jmod(k_52218, 10.0) == 0.0)) {
(void)({ const Value t101996 = p_52206; ({ const Value t101997[] = {Value(toStr(Value((k_52218 / 10.0)))), Value((98.0 + (c2_52220 * 26.0))), Value(((-22.0) + (s2_52221 * 26.0))), Value(13.0), W9_52209, ({ Obj* t101998 = object(2); copyInto(t101998, SANS3_51356); t101998->put(NM(1961), Value(20.0)); Value{t101998}; })}; invoke(t101996, NM(2746), SITE(67260), t101997, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101999 = p_52206; ({ const Value t102000[] = {TX(3364), Value(98.0), Value(6.0), Value(7.0), TX(5995)}; invoke(t101999, NM(440), SITE(67261), t102000, uint32_t(5)); }); });
(void)f7279(TX(5996), 7.0, (-86.0), 54.0, p_52206);
(void)f7279(TX(5490), 124.0, (-86.0), 30.0, p_52206);
(void)({ const Value t102001 = p_52206; ({ const Value t102002[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5997), TX(5998), Value(1.4)}; invoke(t102001, NM(476), SITE(67262), t102002, uint32_t(8)); }); });
(void)({ const Value t102003 = p_52206; ({ const Value t102004[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5997), TX(5998), Value(1.4)}; invoke(t102003, NM(476), SITE(67263), t102004, uint32_t(8)); }); });
(void)({ const Value t102005 = p_52206; ({ const Value t102006[] = {get(U2_51353, NM(126), SITE(67264)), Value(113.0), Value(66.0), Value(6.0), TX(5999), made(SHAPE(1311), {Value(5.0), Value(18.0)})}; invoke(t102005, NM(440), SITE(67265), t102006, uint32_t(6)); }); });
return undefined;
}
// doomOf 4313
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52697 = c[0]; 
return ({ const Value t103163 = ({ const Value t103161 = ({ const Value t103159 = global(NM(50), SITE(67934)); ({ const Value t103160[] = {G.DOOMED_131}; invoke(t103159, NM(112), SITE(67935), t103160, uint32_t(1)); }); }); ({ const Value t103162[] = {Value(function(w7354, "", 1, {place9_52697}, 2))}; invoke(t103161, NM(208), SITE(67936), t103162, uint32_t(1)); }); }); truthy(t103163) ? t103163 : TX(2); });
}
// function 4508
Value w7376(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52837 = c.fn->held_()[1]; const Value py2_52838 = c.fn->held_()[2]; const Value h4_52839 = c.fn->held_()[3]; const Value on14_52840 = c.fn->held_()[4]; const Value o_52842 = c.fn->held_()[5];   
return ({ const Value t103418 = self; ({ const Value t103419[] = {s2_52836->v, px3_52837, py2_52838, h4_52839, on14_52840, null, ({ Obj* t103420 = object(2); copyInto(t103420, o_52842); t103420->put(NM(2767), Value(1.0)); Value{t103420}; })}; invoke(t103418, NM(2753), SITE(68104), t103419, uint32_t(7)); }); });
}
// point 4898
Value w7415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53128 = c[0]; Value py2_53129 = c[1]; Value r4_53130 = c[2]; Value a0_53131 = c[3]; Value a1_53132 = c[4]; Value f3_53133 = c[5]; Value c2_53134 = c[6]; Value t103888 = c[7]; if (t103888.undef()) t103888 = Value(0.09); Value w_53135 = t103888; Value t103889 = c[8]; if (t103889.undef()) t103889 = Value(object()); Value o_53136 = t103889; 
(void)({ const Value t103890 = self; ({ const Value t103891[] = {px3_53128, py2_53129, ({ const Value t103892[] = {({ const Value t103893[] = {a0_53131, a1_53132, ({ const Value t103894[] = {f3_53133, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103894, uint32_t(3)); })}; call(G.mix_138, undefined, t103893, uint32_t(3)); })}; call(G.clk_137, undefined, t103892, uint32_t(1)); }), ({ const Value t103895 = get(o_53136, NM(152), SITE(68437)); truthy(t103895) ? t103895 : TX(5536); }), Value((num(r4_53130) * 0.76)), Value(((num(r4_53130) * num(w_53135)) * 1.5)), c2_53134, Value((num(r4_53130) * 0.16)), made(SHAPE(1312), {Value(less(r4_53130, Value(24.0), 0))})}; invoke(t103890, NM(1516), SITE(68438), t103891, uint32_t(9)); }); });
(void)({ const Value t103896 = self; ({ const Value t103897[] = {px3_53128, py2_53129, Value((num(r4_53130) * 0.13)), ({ const Value t103898 = get(o_53136, NM(350), SITE(68439)); truthy(t103898) ? t103898 : TX(5667); })}; invoke(t103896, NM(349), SITE(68440), t103897, uint32_t(4)); }); });
return undefined;
}
// live 5325
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value p_53366 = c[0]; Value S44_53367 = c[1]; Value D11_53368 = c[2]; Value v_53369 = c[3]; 
Value x_53370 = get(p_53366, NM(7), SITE(68845));
(void)({ const Value t104525 = x_53370; invoke(t104525, NM(35), SITE(68846), nullptr, uint32_t(0)); });
(void)({ const Value t104526 = x_53370; invoke(t104526, NM(119), SITE(68847), nullptr, uint32_t(0)); });
(void)({ const Value t104527 = x_53370; ({ const Value t104528[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104527, NM(120), SITE(68848), t104528, uint32_t(4)); }); });
(void)({ const Value t104529 = x_53370; ({ const Value t104530[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104529, NM(275), SITE(68849), t104530, uint32_t(6)); }); });
(void)({ const Value t104531 = x_53370; invoke(t104531, NM(121), SITE(68850), nullptr, uint32_t(0)); });
for (Walk t104532(listed({listed({Value((-1.0)), ({ const Value t104534[] = {get(v_53369, NM(174), SITE(68851))}; call(G.oilT_155, undefined, t104534, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104535 = get(v_53369, NM(1992), SITE(68852)); (num(t104535) / num(get(get(D11_53368, NM(1141), SITE(68853)), NM(2535), SITE(68854)))); })))})})); t104532.next();) { const Value t104533 = listOf(t104532.now()); Value m3_53371 = element(t104533, 0.0); Value f3_53372 = element(t104533, 1.0);
(void)({ const Value t104536 = p_53366; ({ const Value t104537[] = {Value((num(m3_53371) * 89.0)), Value(5.0), ({ const Value t104538[] = {Value((less(m3_53371, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104539[] = {f3_53372}; call(G.clamp2_136, undefined, t104539, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104540[] = {f3_53372}; call(G.clamp2_136, undefined, t104540, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104538, uint32_t(1)); }), TX(5565), Value(50.0), Value(3.6), TX(6268), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104536, NM(1516), SITE(68855), t104537, uint32_t(9)); }); });
}
(void)({ const Value t104541 = x_53370; invoke(t104541, NM(40), SITE(68856), nullptr, uint32_t(0)); });
(void)({ const Value t104542 = p_53366; ({ const Value t104543[] = {get(v_53369, NM(38), SITE(68857)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104544 = v_53369; ({ const Value t104545[] = {TX(6269), TX(6270)}; invoke(t104544, NM(190), SITE(68858), t104545, uint32_t(2)); }); }), TX(6271), made(SHAPE(1301), {Value(18.0)})}; invoke(t104542, NM(2753), SITE(68859), t104543, uint32_t(7)); }); });
(void)({ const Value t104546 = p_53366; ({ const Value t104547[] = {get(v_53369, NM(1114), SITE(68860)), Value(12.0), Value(60.0), Value(14.0), TX(6269), TX(6271), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104546, NM(2753), SITE(68861), t104547, uint32_t(7)); }); });
(void)({ const Value t104548 = p_53366; ({ const Value t104549[] = {get(v_53369, NM(2754), SITE(68862)), Value(12.0), Value(72.4), Value(6.4), TX(6272), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104548, NM(39), SITE(68863), t104549, uint32_t(6)); }); });
(void)({ const Value t104550 = p_53366; ({ const Value t104551[] = {Value(0.0), Value(0.0), ({ const Value t104552 = p_53366; ({ const Value t104553[] = {S44_53367, get(v_53369, NM(0), SITE(68864))}; invoke(t104552, NM(1506), SITE(68865), t104553, uint32_t(2)); }); }), TX(5565), Value(85.0), Value(5.0), TX(6268), Value(0.0)}; invoke(t104550, NM(1516), SITE(68866), t104551, uint32_t(8)); }); });
(void)({ const Value t104554 = p_53366; ({ const Value t104555[] = {Value(0.0), Value(0.0), Value(17.0), TX(5542)}; invoke(t104554, NM(349), SITE(68867), t104555, uint32_t(4)); }); });
(void)({ const Value t104556 = p_53366; ({ const Value t104557[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5685)}; invoke(t104556, NM(48), SITE(68868), t104557, uint32_t(5)); }); });
return undefined;
}
// on 7724
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value p_54533 = c[0]; Value v_54534 = c[1]; Value t_54535 = c[2]; Value c2_54536 = c[3]; Value D11_54537 = c[4]; 
Value I2_54538 = TX(6739); Value G23_54539 = TX(6740);
(void)({ const Value t107865 = p_54533; ({ const Value t107866[] = {get(v_54534, NM(1114), SITE(71405)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54538, G23_54539, made(SHAPE(1388), {Value(3.0), Value(0.06)})}; invoke(t107865, NM(2753), SITE(71406), t107866, uint32_t(7)); }); });
(void)({ const Value t107867 = p_54533; ({ const Value t107868[] = {get(G.U_21, NM(126), SITE(71407)), Value(6.6), Value(2.1), Value(1.1), I2_54538}; invoke(t107867, NM(2790), SITE(71408), t107868, uint32_t(5)); }); });
(void)({ const Value t107869 = D11_54537; ({ const Value t107870[] = {p_54533, TX(6741), Value((-4.0)), Value(4.6), Value(1.9), I2_54538}; invoke(t107869, NM(233), SITE(71409), t107870, uint32_t(6)); }); });
(void)({ const Value t107871 = D11_54537; ({ const Value t107872[] = {p_54533, TX(5438), Value(4.8), Value(4.6), Value(1.5), I2_54538}; invoke(t107871, NM(233), SITE(71410), t107872, uint32_t(6)); }); });
return undefined;
}
// function 8014
Value w7741(const Call& c) { (void)c;     Value c2_54642 = c[0]; 
Value a2_54643 = (truthy(get(c2_54642, NM(476), SITE(71587))) ? Value((num(element(get(c2_54642, NM(476), SITE(71583)), 0.0)) / 2.0)) : (truthy(get(c2_54642, NM(4), SITE(71586))) ? Value((num(get(c2_54642, NM(4), SITE(71584))) / 2.0)) : ({ const Value t108072 = get(c2_54642, NM(61), SITE(71585)); truthy(t108072) ? t108072 : Value(0.0); }))); Value b_54644 = (truthy(get(c2_54642, NM(476), SITE(71600))) ? Value((num(element(get(c2_54642, NM(476), SITE(71588)), 1.0)) / 2.0)) : (truthy(get(c2_54642, NM(4), SITE(71599))) ? Value((num(get(c2_54642, NM(140), SITE(71589))) / 2.0)) : (truthy(({ const Value t108079 = ({ const Value t108074 = get(c2_54642, NM(294), SITE(71591)); !truthy(t108074) ? t108074 : get(c2_54642, NM(60), SITE(71592)); }); !truthy(t108079) ? t108079 : Value(less(({ const Value t108075 = global(NM(14), SITE(71593)); ({ Arr* t108076 = array(1); spread(t108076, ({ const Value t108077 = get(c2_54642, NM(60), SITE(71594)); ({ const Value t108078[] = {get(global(NM(14), SITE(71595)), NM(1801), SITE(71596))}; invoke(t108077, NM(16), SITE(71597), t108078, uint32_t(1)); }); })); const Value t108076r = invoke(t108075, NM(130), SITE(71598), t108076->a, uint32_t(t108076->n)); keep(t108076); t108076r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t108073 = get(c2_54642, NM(61), SITE(71590)); truthy(t108073) ? t108073 : Value(0.0); }))));
return listed({Value((num(get(c2_54642, NM(7), SITE(71601))) - num(a2_54643))), add(get(c2_54642, NM(7), SITE(71602)), a2_54643), Value((num(get(c2_54642, NM(8), SITE(71603))) - num(b_54644))), ({ Value t108081 = get(c2_54642, NM(8), SITE(71604)); add(t108081, (truthy(get(c2_54642, NM(4), SITE(71608))) ? Value((num(get(c2_54642, NM(140), SITE(71605))) / 2.0)) : (truthy(get(c2_54642, NM(476), SITE(71607))) ? b_54644 : ({ const Value t108080 = get(c2_54642, NM(61), SITE(71606)); truthy(t108080) ? t108080 : Value(0.0); })))); })});
}
// mixed 8144
Value f7762(Value day17_54731, Value night11_54732, Value tone3_54722, Value glow4_54723) { Globals& G = *now_; 
Value q2_54733 = ({ const Value t108346[] = {({ const Value t108347[] = {day17_54731}; call(G.rgb_192, undefined, t108347, uint32_t(1)); })}; call(tone3_54722, undefined, t108346, uint32_t(1)); });
if ((!truthy(night11_54732) || less(glow4_54723, Value(0.02), 0))) {
return q2_54733;
}
Value n3_54734 = ({ const Value t108348[] = {night11_54732}; call(G.rgb_192, undefined, t108348, uint32_t(1)); });
return ({ const Value t108349 = q2_54733; ({ const Value t108350[] = {Value(function(w7763, "", 2, {n3_54734, glow4_54723}, 2))}; invoke(t108349, NM(16), SITE(71894), t108350, uint32_t(1)); }); });
}
// show 8548
Value w7798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54994 = c[0]; Value what_54995 = c[1]; Value x_54996 = c[2]; Value y_54997 = c[3]; Value h4_54998 = c[4]; Value col_54999 = c[5]; 
if (({ double t108933 = (num(h4_54998) * num(get(p_54994, NM(2788), SITE(72450)))); (t108933 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_55000 = (equal(what_54995, TX(5438)) ? ({ const Value t108934 = self; invoke(t108934, NM(2226), SITE(72451), nullptr, uint32_t(0)); }) : ({ const Value t108935 = self; invoke(t108935, NM(2601), SITE(72452), nullptr, uint32_t(0)); })); double w_55001 = (num(h4_54998) * 0.74); Value o_55002 = made(SHAPE(1370), {Value(0.06)});
if (equal(what_54995, TX(5438))) {
{
(void)({ const Value t108936 = p_54994; ({ const Value t108937[] = {({ const Value t108938 = s2_55000; ({ const Value t108939[] = {Value(0.0), Value((-2.0))}; invoke(t108938, NM(74), SITE(72453), t108939, uint32_t(2)); }); }), Value((num(x_54996) - (w_55001 * 0.3))), y_54997, h4_54998, col_54999, Value(0.0), ({ Obj* t108940 = object(2); copyInto(t108940, o_55002); t108940->put(NM(265), Value(1.0)); Value{t108940}; })}; invoke(t108936, NM(2753), SITE(72454), t108937, uint32_t(7)); }); });
(void)({ const Value t108941 = p_54994; ({ const Value t108942[] = {({ const Value t108943 = s2_55000; ({ const Value t108944[] = {Value((-2.0))}; invoke(t108943, NM(74), SITE(72455), t108944, uint32_t(1)); }); }), add(x_54996, Value((w_55001 * 0.3))), y_54997, h4_54998, col_54999, Value(0.0), ({ Obj* t108945 = object(2); copyInto(t108945, o_55002); t108945->put(NM(265), Value((-1.0))); Value{t108945}; })}; invoke(t108941, NM(2753), SITE(72456), t108942, uint32_t(7)); }); });
for (Walk t108946(listed({Value((-1.0)), Value(1.0)})); t108946.next();) { Value m3_55006 = t108946.now();
(void)({ const Value t108947 = p_54994; ({ const Value t108948[] = {x_54996, add(y_54997, Value(((num(m3_55006) * num(h4_54998)) * 0.2))), Value((num(h4_54998) * 0.08)), col_54999}; invoke(t108947, NM(349), SITE(72457), t108948, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t108951 = listOf(({ const Value t108949 = s2_55000; ({ const Value t108950[] = {TX(2883)}; invoke(t108949, NM(20), SITE(72458), t108950, uint32_t(1)); }); })); Value a2_55003 = element(t108951, 0.0); Value b_55004 = element(t108951, 1.0); double all6_55005 = (num(({ Value t108952 = lengthOf(a2_55003, SITE(72459)); add(t108952, Value((truthy(b_55004) ? 1.0 : 0.0))); })) * w_55001);
(void)({ const Value t108953 = p_54994; ({ const Value t108954[] = {a2_55003, Value(({ Value t108955 = add(x_54996, Value((all6_55005 / 2.0))); (num(t108955) - (truthy(b_55004) ? (w_55001 * 1.15) : 0.0)); })), y_54997, h4_54998, col_54999, Value(0.0), ({ Obj* t108956 = object(2); copyInto(t108956, o_55002); t108956->put(NM(265), Value(1.0)); Value{t108956}; })}; invoke(t108953, NM(2753), SITE(72460), t108954, uint32_t(7)); }); });
if (truthy(b_55004)) {
{
(void)({ const Value t108957 = p_54994; ({ const Value t108958[] = {b_55004, Value((num(add(x_54996, Value((all6_55005 / 2.0)))) - (w_55001 * 0.8))), y_54997, h4_54998, col_54999, Value(0.0), ({ Obj* t108959 = object(2); copyInto(t108959, o_55002); t108959->put(NM(265), Value((-1.0))); Value{t108959}; })}; invoke(t108957, NM(2753), SITE(72461), t108958, uint32_t(7)); }); });
(void)({ const Value t108960 = p_54994; ({ const Value t108961[] = {Value((num(add(x_54996, Value((all6_55005 / 2.0)))) - (w_55001 * 0.96))), add(y_54997, Value((num(h4_54998) * 0.45))), Value((num(h4_54998) * 0.09)), col_54999}; invoke(t108960, NM(349), SITE(72462), t108961, uint32_t(4)); }); });
}
}
return undefined;
}
// soften 9700
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55345 = c[0]; Value css12_55346 = c[1]; Value poly2_55347 = c[2]; Value l_55348 = c[3]; Value soft9_55349 = c[4]; Value paint4_55350 = c[5]; Value name_55351 = c[6]; 
if (!truthy(({ const Value t109803 = G.POINTED_338; ({ const Value t109804[] = {name_55351}; invoke(t109803, NM(72), SITE(73136), t109804, uint32_t(1)); }); }))) {
{
for (Walk t109805((less(soft9_55349, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109805.next();) { const Value t109806 = listOf(t109805.now()); Value e_55353 = element(t109806, 0.0); Value a2_55354 = element(t109806, 1.0);
{
(void)({ const Value t109807 = c2_55345; invoke(t109807, NM(119), SITE(73137), nullptr, uint32_t(0)); });
{ double i_55355 = 0.0;
for (; ({ double t109809 = i_55355; less(Value(t109809), lengthOf(l_55348, SITE(73138)), 0); }); (void)(i_55355 = (i_55355 + 5.0))) {
(void)({ const Value t109810[] = {c2_55345, ({ const Value t109812 = element(l_55348, i_55355); Value t109811 = get(t109812, NM(424), SITE(73139)); if (!truthy(t109811)) { t109811 = f35(element(l_55348, i_55355), undefined); set(t109812, NM(424), t109811, SITE(73140)); } t109811; }), element(l_55348, (i_55355 + 1.0)), element(l_55348, (i_55355 + 2.0)), element(l_55348, (i_55355 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109813 = (num(e_55353) * num(soft9_55349)); (t109813 / ((num(element(l_55348, (i_55355 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55347, undefined, t109810, uint32_t(6)); });
} }
(void)({ const Value t109815 = ({ const Value t109814[] = {paint4_55350, a2_55354}; call(css12_55346, undefined, t109814, uint32_t(2)); }); set(c2_55345, NM(27), t109815, SITE(73141)); t109815; });
(void)({ const Value t109816 = c2_55345; invoke(t109816, NM(204), SITE(73142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55352 = ({ const Value t109817[] = {Value((std::ceil((num(soft9_55349) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109817, uint32_t(3)); });
{ double k_55356 = 0.0;
for (; less(Value(k_55356), n3_55352, 0); (k_55356 = (k_55356 + 1.0))) {
{
double e_55357 = ({ double t109819 = (truthy(double(i32(k_55356) & i32(1.0))) ? 1.0 : (-1.0)); (t109819 * (0.5 - (((k_55356 + 0.5) / 2.0) / num(n3_55352)))); });
(void)({ const Value t109820 = c2_55345; invoke(t109820, NM(119), SITE(73143), nullptr, uint32_t(0)); });
{ double i_55358 = 0.0;
for (; ({ double t109822 = i_55358; less(Value(t109822), lengthOf(l_55348, SITE(73144)), 0); }); (void)(i_55358 = (i_55358 + 5.0))) {
(void)({ const Value t109823[] = {c2_55345, ({ const Value t109825 = element(l_55348, i_55358); Value t109824 = get(t109825, NM(424), SITE(73145)); if (!truthy(t109824)) { t109824 = f35(element(l_55348, i_55358), undefined); set(t109825, NM(424), t109824, SITE(73146)); } t109824; }), ({ Value t109826 = element(l_55348, (i_55358 + 1.0)); add(t109826, Value(((e_55357 * num(soft9_55349)) * 1.25))); }), element(l_55348, (i_55358 + 2.0)), element(l_55348, (i_55358 + 3.0))}; call(poly2_55347, undefined, t109823, uint32_t(5)); });
} }
(void)({ const Value t109829 = ({ const Value t109827[] = {paint4_55350, ({ const Value t109828[] = {Value((((1.15 - (2.0 * std::fabs(e_55357))) * 3.6) / num(n3_55352))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109828, uint32_t(3)); })}; call(css12_55346, undefined, t109827, uint32_t(2)); }); set(c2_55345, NM(27), t109829, SITE(73147)); t109829; });
(void)({ const Value t109830 = c2_55345; invoke(t109830, NM(204), SITE(73148), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// A3 11214
Value f8065(double y12_56207, double w_56208) { 
return f8058(w_56208, 95.0, y12_56207, 26.0);
}
// back 11705
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56361 = c[0]; 
(void)({ const Value t111773[] = {P15_56361, TX(6950)}; call(G.line_468, undefined, t111773, uint32_t(2)); });
(void)({ const Value t111774 = P15_56361; ({ const Value t111775[] = {({ const Value t111776[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111776, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111774, NM(116), SITE(74219), t111775, uint32_t(3)); }); });
(void)({ const Value t111777 = P15_56361; ({ const Value t111778[] = {({ const Value t111779[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111779, uint32_t(5)); }), TX(119)}; invoke(t111777, NM(116), SITE(74220), t111778, uint32_t(2)); }); });
(void)({ const Value t111780[] = {P15_56361, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6951), Value(true), Value(2.4)}; call(G.lam_7253, undefined, t111780, uint32_t(5)); });
(void)({ const Value t111781 = P15_56361; ({ const Value t111782[] = {({ const Value t111783[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111783, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111781, NM(116), SITE(74221), t111782, uint32_t(3)); }); });
(void)({ const Value t111784 = P15_56361; ({ const Value t111785[] = {({ const Value t111786[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111786, uint32_t(5)); }), TX(6946)}; invoke(t111784, NM(129), SITE(74222), t111785, uint32_t(2)); }); });
(void)({ const Value t111787 = P15_56361; ({ const Value t111788[] = {TX(287), ({ const Value t111789[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111789, uint32_t(5)); })}; invoke(t111787, NM(133), SITE(74223), t111788, uint32_t(2)); }); });
return undefined;
}
// face 11939
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56400 = c[0]; 
Value k_56401 = ({ const Value t112004 = get(get(P15_56400, NM(171), SITE(74286)), NM(813), SITE(74287)); truthy(t112004) ? t112004 : TX(707); }); Value c2_56402 = element(made(SHAPE(1416), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56401);
if (truthy(c2_56402)) {
(void)({ const Value t112005 = P15_56400; ({ const Value t112006[] = {TX(6977), c2_56402, Value(0.95)}; invoke(t112005, NM(129), SITE(74288), t112006, uint32_t(3)); }); });
}
if (equal(k_56401, TX(734))) {
(void)({ const Value t112007[] = {P15_56400, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56402})})}; call(G.livery_478, undefined, t112007, uint32_t(3)); });
}
return undefined;
}
// lid 13155
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56615 = c[0]; 
(void)({ const Value t113416 = P15_56615; ({ const Value t113417[] = {({ const Value t113418[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113418, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113416, NM(116), SITE(74694), t113417, uint32_t(3)); }); });
return undefined;
}
// function 13227
Value w8229(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56630 = c.fn->held_()[0];   
(void)({ const Value t113555 = P15_56630; ({ const Value t113556[] = {({ const Value t113557[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113557, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113555, NM(116), SITE(74733), t113556, uint32_t(2)); }); });
(void)({ const Value t113558 = P15_56630; ({ const Value t113559[] = {({ const Value t113560[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113560, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113558, NM(127), SITE(74734), t113559, uint32_t(4)); }); });
return undefined;
}
// back 13695
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56708 = c[0]; 
(void)f127(P15_56708, 1.0);
(void)({ const Value t113939[] = {P15_56708, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113939, uint32_t(3)); });
for (Walk t113940(listed({Value(58.0)})); t113940.next();) { Value x_56709 = t113940.now();
{
Value r4_56710 = ({ const Value t113941[] = {listed({Value((num(x_56709) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56709, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56709, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56709) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t113941, uint32_t(4)); });
(void)({ const Value t113942 = P15_56708; ({ const Value t113943[] = {r4_56710, Value(5.0), TX(119), Value(1.0)}; invoke(t113942, NM(128), SITE(74838), t113943, uint32_t(4)); }); });
{ double y_56711 = 128.0;
for (; (y_56711 < 194.0); (void)(y_56711 = (y_56711 + 11.0))) {
(void)({ const Value t113945 = P15_56708; ({ const Value t113946[] = {glue({TX(89), Value((num(x_56709) - 31.0)), TX(1), Value(y_56711), TX(69), add(x_56709, Value(31.0)), TX(1), Value(y_56711)}), Value(3.4), TX(119), Value(1.0)}; invoke(t113945, NM(128), SITE(74839), t113946, uint32_t(4)); }); });
} }
(void)({ const Value t113947 = P15_56708; ({ const Value t113948[] = {r4_56710, Value(0.8), TX(129), Value(0.5)}; invoke(t113947, NM(128), SITE(74840), t113948, uint32_t(4)); }); });
}
}
(void)({ const Value t113949 = P15_56708; ({ const Value t113950[] = {({ const Value t113951[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t113951, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t113949, NM(129), SITE(74841), t113950, uint32_t(2)); }); });
{ double i_56712 = 0.0;
for (; (i_56712 < 4.0); (i_56712 = (i_56712 + 1.0))) {
(void)({ const Value t113953 = P15_56708; ({ const Value t113954[] = {({ const Value t113955[] = {listed({Value(110.0), Value((130.0 + (i_56712 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56712 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56712 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56712 * 13.0)))})}; call(G.pp_444, undefined, t113955, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t113953, NM(129), SITE(74842), t113954, uint32_t(2)); }); });
} }
(void)f118(P15_56708, 104.0, made(SHAPE(1422), {Value(0.0)}));
return undefined;
}
// lid 14103
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56773 = c[0]; 
(void)({ const Value t114266 = P15_56773; ({ const Value t114267[] = {({ const Value t114268[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114268, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114266, NM(116), SITE(74940), t114267, uint32_t(3)); }); });
return undefined;
}
// function 14768
Value w8345(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56910 = c.fn->held_()[0];   
return ({ const Value t115011 = P15_56910; ({ const Value t115012[] = {({ const Value t115013[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t115013, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t115011, NM(129), SITE(75173), t115012, uint32_t(3)); }); });
}
// first 15898
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57142 = c[0]; 
(void)({ const Value t116364[] = {P15_57142, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116364, uint32_t(3)); });
return undefined;
}
// nose 16036
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57172 = c[0]; 
(void)({ const Value t116529[] = {P15_57172, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116529, uint32_t(5)); });
(void)({ const Value t116530[] = {P15_57172, ({ const Value t116531[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116531, uint32_t(4)); }), Value(function(w8436, "", 0, {P15_57172}, 2))}; call(G.inside3_452, undefined, t116530, uint32_t(3)); });
(void)({ const Value t116532[] = {P15_57172, TX(117), ({ const Value t116533[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116533, uint32_t(5)); })}; call(G.strip_564, undefined, t116532, uint32_t(3)); });
(void)({ const Value t116534[] = {P15_57172, TX(143), ({ const Value t116535[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116535, uint32_t(5)); })}; call(G.strip_564, undefined, t116534, uint32_t(3)); });
return undefined;
}
// function 19997
Value w8602(const Call& c) { (void)c;     Value q2_57976 = c[0]; 
return get(q2_57976, NM(268), SITE(77566));
}
// function 24018
Value w8678(const Call& c) { (void)c;     Value a2_58199 = c[0]; Value b2_58200 = c[1]; 
return add(a2_58199, element(b2_58200, 0.0));
}
// function 25425
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58284 = c[0]; 
Value a2_58285 = ({ const Value t122196[] = {s2_58284}; call(G.list_734, undefined, t122196, uint32_t(1)); }); Value m3_58286 = ({ const Value t122197[] = {a2_58285}; call(G.flip_736, undefined, t122197, uint32_t(1)); });
if (equal(element(element(a2_58285, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122198 = m3_58286; invoke(t122198, NM(79), SITE(77901), nullptr, uint32_t(0)); });
}
return ({ const Value t122199[] = {({ Arr* t122200 = array(2); spread(t122200, m3_58286); spread(t122200, a2_58285); Value{t122200}; }), Value(false)}; call(G.curve_735, undefined, t122199, uint32_t(2)); });
}
// draw 26742
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58589 = c[0]; 
Value c2_58590 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t124972[] = {P15_58589, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t124972, uint32_t(3)); });
Value h4_58591 = ({ const Value t124973[] = {TX(8713)}; call(G.half_737, undefined, t124973, uint32_t(1)); });
(void)({ const Value t124974 = P15_58589; ({ const Value t124975[] = {h4_58591, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58590}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124974, NM(127), SITE(78809), t124975, uint32_t(4)); }); });
(void)({ const Value t124976 = P15_58589; ({ const Value t124977[] = {({ const Value t124978[] = {TX(8714)}; call(G.run2_740, undefined, t124978, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t124976, NM(128), SITE(78810), t124977, uint32_t(4)); }); });
(void)({ const Value t124979 = P15_58589; ({ const Value t124980[] = {({ const Value t124981[] = {TX(8715)}; call(G.arch_738, undefined, t124981, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t124979, NM(117), SITE(78811), t124980, uint32_t(4)); }); });
(void)({ const Value t124982[] = {P15_58589, Value(18.8), Value(3.2), c2_58590}; call(G.rim_748, undefined, t124982, uint32_t(4)); });
(void)({ const Value t124983 = P15_58589; ({ const Value t124984[] = {({ const Value t124985[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t124985, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124983, NM(117), SITE(78812), t124984, uint32_t(4)); }); });
(void)({ const Value t124986 = P15_58589; ({ const Value t124987[] = {({ const Value t124988[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t124988, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t124986, NM(127), SITE(78813), t124987, uint32_t(4)); }); });
return undefined;
}
// rear 30308
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59470 = c[0]; 
(void)({ const Value t130344 = P15_59470; ({ const Value t130345[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130344, NM(150), SITE(80869), t130345, uint32_t(3)); }); });
(void)({ const Value t130346 = P15_59470; ({ const Value t130347[] = {TX(9727), TX(70)}; invoke(t130346, NM(116), SITE(80870), t130347, uint32_t(2)); }); });
(void)({ const Value t130348[] = {P15_59470, ({ const Value t130349[] = {G.S27_856}; call(G.hull2_835, undefined, t130349, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1472), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130348, uint32_t(5)); });
(void)({ const Value t130350[] = {P15_59470, ({ const Value t130351[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130351, uint32_t(1)); }), ({ const Value t130352[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130352, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130350, uint32_t(5)); });
(void)({ const Value t130353 = P15_59470; ({ const Value t130354[] = {({ const Value t130355[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130355, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130353, NM(117), SITE(80871), t130354, uint32_t(4)); }); });
(void)({ const Value t130356 = P15_59470; ({ const Value t130357[] = {({ const Value t130358[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130358, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130356, NM(127), SITE(80872), t130357, uint32_t(4)); }); });
(void)({ const Value t130359 = P15_59470; ({ const Value t130360[] = {({ const Value t130361[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130361, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130359, NM(117), SITE(80873), t130360, uint32_t(4)); }); });
(void)({ const Value t130362 = P15_59470; ({ const Value t130363[] = {TX(9728), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130362, NM(135), SITE(80874), t130363, uint32_t(4)); }); });
(void)({ const Value t130364 = P15_59470; ({ const Value t130365[] = {({ const Value t130366[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130366, uint32_t(4)); }), TX(70)}; invoke(t130364, NM(116), SITE(80875), t130365, uint32_t(2)); }); });
(void)({ const Value t130367 = P15_59470; ({ const Value t130368[] = {({ const Value t130369[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130369, uint32_t(4)); }), TX(116)}; invoke(t130367, NM(116), SITE(80876), t130368, uint32_t(2)); }); });
(void)({ const Value t130370 = P15_59470; ({ const Value t130371[] = {({ const Value t130372[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130372, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130370, NM(127), SITE(80877), t130371, uint32_t(4)); }); });
(void)({ const Value t130373 = P15_59470; ({ const Value t130374[] = {({ const Value t130375[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130375, uint32_t(5)); }), TX(116)}; invoke(t130373, NM(116), SITE(80878), t130374, uint32_t(2)); }); });
(void)({ const Value t130376[] = {P15_59470, TX(9729), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; call(G.side3_843, undefined, t130376, uint32_t(5)); });
Value T6_59471 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59472 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130377 = P15_59470; ({ const Value t130378[] = {({ const Value t130379[] = {T6_59471}; call(G.hull2_835, undefined, t130379, uint32_t(1)); }), TX(120)}; invoke(t130377, NM(116), SITE(80879), t130378, uint32_t(2)); }); });
(void)({ const Value t130380 = P15_59470; ({ const Value t130381[] = {({ const Value t130382[] = {T6_59471}; call(G.hull2_835, undefined, t130382, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130380, NM(127), SITE(80880), t130381, uint32_t(4)); }); });
(void)({ const Value t130383 = P15_59470; ({ const Value t130384[] = {({ const Value t130385[] = {T6_59471}; call(G.hull2_835, undefined, t130385, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130383, NM(117), SITE(80881), t130384, uint32_t(4)); }); });
(void)({ const Value t130386 = P15_59470; ({ const Value t130387[] = {({ const Value t130388[] = {I2_59472}; call(G.hull2_835, undefined, t130388, uint32_t(1)); }), TX(281)}; invoke(t130386, NM(116), SITE(80882), t130387, uint32_t(2)); }); });
(void)({ const Value t130389 = P15_59470; ({ const Value t130390[] = {({ const Value t130391[] = {I2_59472}; call(G.hull2_835, undefined, t130391, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1971), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t130389, NM(127), SITE(80883), t130390, uint32_t(4)); }); });
(void)({ const Value t130392 = P15_59470; ({ const Value t130393[] = {({ const Value t130394[] = {I2_59472}; call(G.hull2_835, undefined, t130394, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130392, NM(117), SITE(80884), t130393, uint32_t(4)); }); });
for (Walk t130395(listed({Value(51.6)})); t130395.next();) { Value x_59473 = t130395.now();
{
(void)({ const Value t130396 = P15_59470; ({ const Value t130397[] = {({ const Value t130398[] = {x_59473, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130398, uint32_t(3)); }), TX(70)}; invoke(t130396, NM(129), SITE(80885), t130397, uint32_t(2)); }); });
(void)({ const Value t130399 = P15_59470; ({ const Value t130400[] = {({ const Value t130401[] = {x_59473, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130401, uint32_t(3)); }), TX(116)}; invoke(t130399, NM(129), SITE(80886), t130400, uint32_t(2)); }); });
(void)({ const Value t130402 = P15_59470; ({ const Value t130403[] = {TX(143), ({ const Value t130404[] = {x_59473, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130404, uint32_t(3)); })}; invoke(t130402, NM(133), SITE(80887), t130403, uint32_t(2)); }); });
(void)({ const Value t130405 = P15_59470; ({ const Value t130406[] = {({ const Value t130407[] = {x_59473, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130407, uint32_t(3)); }), TX(70)}; invoke(t130405, NM(129), SITE(80888), t130406, uint32_t(2)); }); });
(void)({ const Value t130408 = P15_59470; ({ const Value t130409[] = {({ const Value t130410[] = {x_59473, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130410, uint32_t(3)); }), TX(116)}; invoke(t130408, NM(129), SITE(80889), t130409, uint32_t(2)); }); });
(void)({ const Value t130411 = P15_59470; ({ const Value t130412[] = {TX(60), ({ const Value t130413[] = {x_59473, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130413, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130411, NM(133), SITE(80890), t130412, uint32_t(3)); }); });
for (Walk t130414(listed({Value(57.0), Value(65.6)})); t130414.next();) { Value y_59474 = t130414.now();
{
(void)({ const Value t130415 = P15_59470; ({ const Value t130416[] = {({ const Value t130417[] = {x_59473, y_59474, Value(1.9)}; call(G.el_838, undefined, t130417, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130415, NM(128), SITE(80891), t130416, uint32_t(4)); }); });
(void)({ const Value t130418 = P15_59470; ({ const Value t130419[] = {glue({TX(89), Value((num(x_59473) - 2.0)), TX(1), add(y_59474, Value(1.0)), TX(90), Value((num(x_59473) - 1.0)), TX(1), add(y_59474, Value(2.6)), TX(67), add(x_59473, Value(1.0)), TX(1), add(y_59474, Value(2.4)), TX(90), Value((num(x_59473) - 0.6)), TX(1), add(y_59474, Value(1.6)), TX(67), Value((num(x_59473) - 2.0)), TX(1), add(y_59474, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130418, NM(129), SITE(80892), t130419, uint32_t(3)); }); });
}
}
(void)({ const Value t130420 = P15_59470; ({ const Value t130421[] = {({ const Value t130422[] = {Value((num(x_59473) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130422, uint32_t(5)); }), TX(116)}; invoke(t130420, NM(129), SITE(80893), t130421, uint32_t(2)); }); });
(void)({ const Value t130423 = P15_59470; ({ const Value t130424[] = {({ const Value t130425[] = {Value((num(x_59473) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130425, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130423, NM(129), SITE(80894), t130424, uint32_t(2)); }); });
}
}
(void)({ const Value t130426 = P15_59470; ({ const Value t130427[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130426, NM(136), SITE(80895), t130427, uint32_t(4)); }); });
(void)({ const Value t130428 = P15_59470; ({ const Value t130429[] = {({ const Value t130430[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130430, uint32_t(3)); }), TX(128)}; invoke(t130428, NM(129), SITE(80896), t130429, uint32_t(2)); }); });
(void)({ const Value t130431 = P15_59470; ({ const Value t130432[] = {({ const Value t130433[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130433, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130431, NM(129), SITE(80897), t130432, uint32_t(3)); }); });
(void)({ const Value t130434 = P15_59470; ({ const Value t130435[] = {TX(9730), TX(70)}; invoke(t130434, NM(116), SITE(80898), t130435, uint32_t(2)); }); });
for (Walk t130436(listed({Value(41.0), Value(48.6)})); t130436.next();) { Value x_59475 = t130436.now();
{
(void)({ const Value t130437 = P15_59470; ({ const Value t130438[] = {x_59475, Value(27.4), Value(4.1)}; invoke(t130437, NM(153), SITE(80899), t130438, uint32_t(3)); }); });
}
}
(void)({ const Value t130439 = P15_59470; ({ const Value t130440[] = {({ const Value t130441[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130441, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130439, NM(117), SITE(80900), t130440, uint32_t(4)); }); });
return undefined;
}
// bonnet 31445
Value w8994(const Call& c) { (void)c;     Value P15_59732 = c[0]; 
Value d_59733 = TX(10105);
(void)({ const Value t132314 = P15_59732; ({ const Value t132315[] = {d_59733, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132314, NM(127), SITE(81632), t132315, uint32_t(4)); }); });
(void)({ const Value t132316 = P15_59732; ({ const Value t132317[] = {d_59733, Value(0.35), TX(123), Value(0.6)}; invoke(t132316, NM(117), SITE(81633), t132317, uint32_t(4)); }); });
(void)({ const Value t132318 = P15_59732; ({ const Value t132319[] = {TX(10106), Value(0.8), TX(113), Value(0.6)}; invoke(t132318, NM(117), SITE(81634), t132319, uint32_t(4)); }); });
(void)({ const Value t132320 = P15_59732; ({ const Value t132321[] = {TX(10107), Value(0.8), TX(113), Value(0.6)}; invoke(t132320, NM(117), SITE(81635), t132321, uint32_t(4)); }); });
return undefined;
}
// function 36358
Value w9295(const Call& c) { (void)c;   const Value r4_61480 = c.fn->held_()[0];  Value q2_61481 = c[0]; Value i_61482 = c[1]; 
return listed({({ Value t140880 = element(r4_61480, 0.0); add(t140880, Value((4.0 * std::cos((num(i_61482) * 0.628))))); }), ({ Value t140881 = element(r4_61480, 1.0); add(t140881, Value((4.0 * std::sin((num(i_61482) * 0.628))))); })});
}
// door 36777
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61579 = c[0]; 
(void)({ const Value t141433 = D11_61579; ({ const Value t141434[] = {TX(11437), Value(0.45), TX(70), Value(0.75)}; invoke(t141433, NM(117), SITE(85021), t141434, uint32_t(4)); }); });
Value I2_61580 = TX(11498);
(void)({ const Value t141435 = D11_61579; ({ const Value t141436[] = {I2_61580, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141435, NM(116), SITE(85022), t141436, uint32_t(2)); }); });
for (Walk t141437(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141437.next();) { Value h4_61581 = t141437.now();
{
(void)({ const Value t141438 = D11_61579; ({ const Value t141439[] = {listed({listed({Value(4.0), h4_61581}), listed({Value(60.0), h4_61581})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141438, NM(117), SITE(85023), t141439, uint32_t(4)); }); });
(void)({ const Value t141440 = D11_61579; ({ const Value t141441[] = {listed({listed({Value(4.0), add(h4_61581, Value(0.5))}), listed({Value(60.0), add(h4_61581, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141440, NM(117), SITE(85024), t141441, uint32_t(4)); }); });
}
}
(void)({ const Value t141442 = D11_61579; ({ const Value t141443[] = {I2_61580, Value(0.4), TX(70), Value(0.7)}; invoke(t141442, NM(48), SITE(85025), t141443, uint32_t(4)); }); });
(void)({ const Value t141444 = D11_61579; ({ const Value t141445[] = {({ const Value t141446 = D11_61579; ({ const Value t141447[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141446, NM(476), SITE(85026), t141447, uint32_t(5)); }); }), TX(70)}; invoke(t141444, NM(116), SITE(85027), t141445, uint32_t(2)); }); });
(void)({ const Value t141448 = D11_61579; ({ const Value t141449[] = {({ const Value t141450 = D11_61579; ({ const Value t141451[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141450, NM(476), SITE(85028), t141451, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141448, NM(116), SITE(85029), t141449, uint32_t(4)); }); });
(void)({ const Value t141452[] = {D11_61579, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141452, uint32_t(6)); });
(void)({ const Value t141453 = D11_61579; ({ const Value t141454[] = {TX(11499), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141453, NM(116), SITE(85030), t141454, uint32_t(4)); }); });
(void)({ const Value t141455 = D11_61579; ({ const Value t141456[] = {TX(11500), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141455, NM(117), SITE(85031), t141456, uint32_t(5)); }); });
(void)({ const Value t141457[] = {D11_61579, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141457, uint32_t(4)); });
return undefined;
}
// door 37239
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61654 = c[0]; 
(void)({ const Value t141984 = D11_61654; ({ const Value t141985[] = {TX(11475), Value(0.5), TX(70), Value(0.7)}; invoke(t141984, NM(117), SITE(85282), t141985, uint32_t(4)); }); });
Value I2_61655 = TX(11583);
(void)({ const Value t141986 = D11_61654; ({ const Value t141987[] = {I2_61655, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t141986, NM(116), SITE(85283), t141987, uint32_t(2)); }); });
{ double h4_61656 = 12.0;
for (; (h4_61656 < 27.0); (void)(h4_61656 = (h4_61656 + 2.0))) {
(void)({ const Value t141989 = D11_61654; ({ const Value t141990[] = {listed({listed({Value(7.0), Value(h4_61656)}), listed({Value(60.0), Value(h4_61656)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t141989, NM(117), SITE(85284), t141990, uint32_t(4)); }); });
} }
(void)({ const Value t141991 = D11_61654; ({ const Value t141992[] = {I2_61655, Value(0.4), TX(70), Value(0.7)}; invoke(t141991, NM(48), SITE(85285), t141992, uint32_t(4)); }); });
(void)({ const Value t141993 = D11_61654; ({ const Value t141994[] = {({ const Value t141995 = D11_61654; ({ const Value t141996[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t141995, NM(476), SITE(85286), t141996, uint32_t(5)); }); }), TX(70)}; invoke(t141993, NM(116), SITE(85287), t141994, uint32_t(2)); }); });
(void)({ const Value t141997 = D11_61654; ({ const Value t141998[] = {({ const Value t141999 = D11_61654; ({ const Value t142000[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t141999, NM(476), SITE(85288), t142000, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141997, NM(116), SITE(85289), t141998, uint32_t(4)); }); });
(void)({ const Value t142001[] = {D11_61654, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t142001, uint32_t(5)); });
(void)({ const Value t142002 = D11_61654; ({ const Value t142003[] = {TX(11584), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t142002, NM(116), SITE(85290), t142003, uint32_t(4)); }); });
(void)({ const Value t142004 = D11_61654; ({ const Value t142005[] = {TX(11585), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142004, NM(116), SITE(85291), t142005, uint32_t(2)); }); });
(void)({ const Value t142006 = D11_61654; ({ const Value t142007[] = {TX(11585), Value(0.4), TX(70), Value(0.8)}; invoke(t142006, NM(48), SITE(85292), t142007, uint32_t(4)); }); });
(void)({ const Value t142008[] = {D11_61654, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t142008, uint32_t(4)); });
return undefined;
}
// ec 37611
Value w9385(const Call& c) { Globals& G = *now_; (void)c;     Value p_61793 = c[0]; 
return ({ const Value t142295[] = {Value((Jround((num(p_61793) * 168.6)) * 10.0)), TX(1)}; call(G.dots_994, undefined, t142295, uint32_t(2)); });
}
// cut3 38547
Value w9455(const Call& c) { (void)c;   Box* R6_61997 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_62012 = c[0]; Value b_62013 = c[1]; 
(void)(R6_61997->v = ({ const Value t142644 = R6_61997->v; ({ const Value t142645[] = {Value(function(w9456, "", 1, {b_62013, a2_62012}, 2))}; invoke(t142644, NM(206), SITE(85756), t142645, uint32_t(1)); }); }));
return undefined;
}
// mirror4 40779
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62855 = c[0]; Value a2_62856 = c[1]; Value b_62857 = c[2]; Value y_62858 = c[3]; Value h4_62859 = c[4]; 
return ({ const Value t144300[] = {K2_62855, Value(Jmin(num(a2_62856), num(b_62857))), Value(Jmax(num(a2_62856), num(b_62857))), y_62858, Value(Jmax(1.0, num(h4_62859))), Value(Jmax(1.0, (num(h4_62859) / 5.0)))}; call(G.mirrorPx_1167, undefined, t144300, uint32_t(6)); });
}
// draw 41206
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63098 = c[0]; Value r4_63099 = c[1]; Value s2_63100 = c[2]; 
(void)({ const Value t144804 = P15_63098; ({ const Value t144805[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1211}; invoke(t144804, NM(476), SITE(87279), t144805, uint32_t(5)); }); });
(void)({ const Value t144806 = P15_63098; ({ const Value t144807[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144806, NM(476), SITE(87280), t144807, uint32_t(5)); }); });
(void)({ const Value t144808 = P15_63098; ({ const Value t144809[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144810 = P15_63098; ({ const Value t144811[] = {G.COPPER_1214}; invoke(t144810, NM(565), SITE(87281), t144811, uint32_t(1)); }); })}; invoke(t144808, NM(562), SITE(87282), t144809, uint32_t(2)); }); });
(void)({ const Value t144812[] = {P15_63098, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_63100, Value(0.3)}; call(G.win_1219, undefined, t144812, uint32_t(9)); });
(void)({ const Value t144813[] = {P15_63098, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_63100, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144813, uint32_t(9)); });
(void)({ const Value t144814 = P15_63098; ({ const Value t144815[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1211}; invoke(t144814, NM(476), SITE(87283), t144815, uint32_t(5)); }); });
(void)({ const Value t144816[] = {P15_63098, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_63100, Value(2.0)), Value(0.3)}; call(G.win_1219, undefined, t144816, uint32_t(9)); });
(void)({ const Value t144817 = P15_63098; ({ const Value t144818[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144817, NM(476), SITE(87284), t144818, uint32_t(5)); }); });
Value l_63101 = Value(array());
{ double e_63102 = 0.0;
for (; (e_63102 <= 12.0); (e_63102 = (e_63102 + 1.0))) {
{
double t_63103 = (M_PI * (1.0 - (e_63102 / 12.0)));
(void)({ const Value t144820 = l_63101; ({ const Value t144821[] = {listed({Value((23.0 + (11.0 * std::cos(t_63103)))), Value((29.6 + (13.0 * std::sin(t_63103))))})}; invoke(t144820, NM(2), SITE(87285), t144821, uint32_t(1)); }); });
}
} }
(void)({ const Value t144822 = P15_63098; ({ const Value t144823[] = {l_63101, ({ const Value t144824 = P15_63098; ({ const Value t144825[] = {G.COPPER_1214}; invoke(t144824, NM(565), SITE(87286), t144825, uint32_t(1)); }); })}; invoke(t144822, NM(562), SITE(87287), t144823, uint32_t(2)); }); });
for (Walk t144826(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144826.next();) { Value a2_63104 = t144826.now();
(void)({ const Value t144827 = P15_63098; ({ const Value t144828[] = {listed({listed({listed({Value((23.0 + (num(a2_63104) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_63104) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144827, NM(210), SITE(87288), t144828, uint32_t(3)); }); });
}
(void)({ const Value t144829 = P15_63098; ({ const Value t144830[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1211}; invoke(t144829, NM(476), SITE(87289), t144830, uint32_t(5)); }); });
(void)({ const Value t144831[] = {P15_63098, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_63100, Value(0.4)}; call(G.win_1219, undefined, t144831, uint32_t(9)); });
(void)({ const Value t144832[] = {P15_63098, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1214, Value(0.3)}; call(G.tri_1218, undefined, t144832, uint32_t(7)); });
(void)({ const Value t144833[] = {P15_63098, Value(23.0), Value(51.0)}; call(G.cross2_1220, undefined, t144833, uint32_t(3)); });
(void)({ const Value t144834 = P15_63098; ({ const Value t144835[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1211}; invoke(t144834, NM(476), SITE(87290), t144835, uint32_t(5)); }); });
(void)({ const Value t144836 = P15_63098; ({ const Value t144837[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1211}; invoke(t144836, NM(562), SITE(87291), t144837, uint32_t(2)); }); });
for (Walk t144838(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144838.next();) { Value a2_63105 = t144838.now();
(void)({ const Value t144839 = P15_63098; ({ const Value t144840[] = {a2_63105, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144839, NM(476), SITE(87292), t144840, uint32_t(5)); }); });
}
(void)({ const Value t144841 = P15_63098; ({ const Value t144842[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144841, NM(476), SITE(87293), t144842, uint32_t(5)); }); });
(void)({ const Value t144843[] = {P15_63098, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_63100, Value(3.0)), Value(0.3)}; call(G.win_1219, undefined, t144843, uint32_t(9)); });
return undefined;
}
// warm2 41972
Value w9725(const Call& c) { (void)c;     Value e_63516 = c[0]; 
return Value(less(get(e_63516, NM(1479), SITE(87968)), Value(0.4), 1));
}
// lamp2 42642
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63917 = c[0]; Value off3_63918 = c[1]; Value a2_63919 = c[2]; Value t147039 = c[3]; if (t147039.undef()) t147039 = G.WARM7_1340; Value col_63920 = t147039; 
return ({ const Value t147040 = K2_63917; ({ const Value t147041[] = {({ const Value t147042 = get(K2_63917, NM(207), SITE(88668)); ({ const Value t147043[] = {off3_63918}; invoke(t147042, NM(193), SITE(88669), t147043, uint32_t(1)); }); }), col_63920, a2_63919}; invoke(t147040, NM(556), SITE(88670), t147041, uint32_t(3)); }); });
}
// crest3 43103
double f9869(Value a3_64115, double peak3_64096, double W9_64095, double h4_64094, Value i_64091, Value K2_64090, Value P15_64093) { Globals& G = *now_; 
double u2_64116 = ((num(a3_64115) - peak3_64096) / W9_64095);
return ((std::fabs(u2_64116) >= 1.0) ? f9868(a3_64115, K2_64090, i_64091, P15_64093) : ({ double t147551 = f9868(a3_64115, K2_64090, i_64091, P15_64093); Jmax(t147551, (((h4_64094 * Jpow((1.0 - std::fabs(u2_64116)), 1.25)) + (((34.0 * num(({ const Value t147550[] = {get(i_64091, NM(492), SITE(89042)), Value(4.0), Value((num(a3_64115) / 38.0))}; call(G.noise_269, undefined, t147550, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_64116))))) * Jmin(1.0, (std::fabs(u2_64116) * 6.0)))) - 4.0)); }));
}
// kid 43561
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64336 = c[0]; Value i_64337 = c[1]; Value t148055 = c[2]; if (t148055.undef()) t148055 = Value(object()); Value o_64338 = t148055; 
return ({ Obj* t148056 = object(5); copyInto(t148056, ({ const Value t148057 = K2_64336; ({ const Value t148058[] = {i_64337}; invoke(t148057, NM(631), SITE(89380), t148058, uint32_t(1)); }); })); t148056->put(NM(152), Value(0.64)); t148056->put(NM(297), Value((less(get(K2_64336, NM(613), SITE(89381)), Value(0.4), 1) ? 3.0 : 0.0))); t148056->put(NM(469), element(G.HATS_1355, Jmod(std::fabs(num(i_64337)), 5.0))); copyInto(t148056, o_64338); Value{t148056}; });
}
// band 43985
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64531 = c[0]; Value q2_64532 = c[1]; Value T6_64533 = c[2]; 
const Value t148765 = K2_64531; needObject(t148765); Value c2_64534 = get(t148765, NM(186), SITE(89930)); const Value t148766 = T6_64533; needObject(t148766); Value m3_64535 = get(t148766, NM(302), SITE(89931));
{ double j_64536 = 0.0;
for (; (j_64536 < 9.0); (j_64536 = (j_64536 + 1.0))) {
{
Value X_64537 = ({ Value t148768 = get(q2_64532, NM(103), SITE(89932)); add(t148768, Value(((j_64536 - 4.0) * 1.35))); }); const Value t148771 = listOf(({ const Value t148769 = T6_64533; ({ const Value t148770[] = {X_64537}; invoke(t148769, NM(81), SITE(89933), t148770, uint32_t(1)); }); })); Value x_64538 = element(t148771, 0.0); Value y_64539 = element(t148771, 1.0);
(void)({ const Value t148772 = K2_64531; ({ const Value t148773[] = {X_64537, get(q2_64532, NM(493), SITE(89934)), made(SHAPE(1556), {TX(11713), TX(11714), Value(2.0), TX(11715), Value(1.0), TX(1074)})}; invoke(t148772, NM(505), SITE(89935), t148773, uint32_t(3)); }); });
(void)({ const Value t148777 = ({ const Value t148776 = ({ const Value t148774 = T6_64533; ({ const Value t148775[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148774, NM(204), SITE(89936), t148775, uint32_t(1)); }); }); set(c2_64534, NM(27), t148776, SITE(89937)); t148776; }); set(c2_64534, NM(289), t148777, SITE(89938)); t148777; });
if ((Jmod(j_64536, 4.0) == 3.0)) {
{
(void)({ const Value t148780 = ({ const Value t148778 = T6_64533; ({ const Value t148779[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148778, NM(204), SITE(89939), t148779, uint32_t(1)); }); }); set(c2_64534, NM(27), t148780, SITE(89940)); t148780; });
(void)({ const Value t148781 = c2_64534; invoke(t148781, NM(119), SITE(89941), nullptr, uint32_t(0)); });
(void)({ const Value t148782 = c2_64534; ({ const Value t148783[] = {add(x_64538, Value((0.4 * num(m3_64535)))), Value((num(y_64539) - (1.05 * num(m3_64535)))), Value((0.2 * num(m3_64535))), Value((0.42 * num(m3_64535))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148782, NM(324), SITE(89942), t148783, uint32_t(7)); }); });
(void)({ const Value t148784 = c2_64534; invoke(t148784, NM(204), SITE(89943), nullptr, uint32_t(0)); });
(void)({ const Value t148785 = get(T6_64533, NM(190), SITE(89944)); set(c2_64534, NM(289), t148785, SITE(89945)); t148785; });
(void)({ const double t148786 = 0.7; set(c2_64534, NM(290), Value(t148786), SITE(89946)); t148786; });
(void)({ const Value t148787 = c2_64534; invoke(t148787, NM(291), SITE(89947), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148788 = Jmax(1.0, (0.07 * num(m3_64535))); set(c2_64534, NM(290), Value(t148788), SITE(89948)); t148788; });
(void)({ const Value t148789 = c2_64534; invoke(t148789, NM(119), SITE(89949), nullptr, uint32_t(0)); });
(void)({ const Value t148790 = c2_64534; ({ const Value t148791[] = {add(x_64538, Value((0.16 * num(m3_64535)))), Value((num(y_64539) - (1.5 * num(m3_64535))))}; invoke(t148790, NM(326), SITE(89950), t148791, uint32_t(2)); }); });
(void)({ const Value t148792 = c2_64534; ({ const Value t148793[] = {add(x_64538, Value((0.7 * num(m3_64535)))), Value((num(y_64539) - (1.46 * num(m3_64535))))}; invoke(t148792, NM(276), SITE(89951), t148793, uint32_t(2)); }); });
(void)({ const Value t148794 = c2_64534; invoke(t148794, NM(291), SITE(89952), nullptr, uint32_t(0)); });
(void)({ const Value t148795 = c2_64534; invoke(t148795, NM(119), SITE(89953), nullptr, uint32_t(0)); });
(void)({ const Value t148796 = c2_64534; ({ const Value t148797[] = {add(x_64538, Value((0.66 * num(m3_64535)))), Value((num(y_64539) - (1.47 * num(m3_64535))))}; invoke(t148796, NM(326), SITE(89954), t148797, uint32_t(2)); }); });
(void)({ const Value t148798 = c2_64534; ({ const Value t148799[] = {add(x_64538, Value((0.92 * num(m3_64535)))), Value((num(y_64539) - (1.64 * num(m3_64535))))}; invoke(t148798, NM(276), SITE(89955), t148799, uint32_t(2)); }); });
(void)({ const Value t148800 = c2_64534; ({ const Value t148801[] = {add(x_64538, Value((0.92 * num(m3_64535)))), Value((num(y_64539) - (1.3 * num(m3_64535))))}; invoke(t148800, NM(276), SITE(89956), t148801, uint32_t(2)); }); });
(void)({ const Value t148802 = c2_64534; invoke(t148802, NM(204), SITE(89957), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148803 = K2_64531; ({ const Value t148804[] = {add(get(q2_64532, NM(103), SITE(89958)), Value(7.4)), get(q2_64532, NM(493), SITE(89959)), ({ Obj* t148805 = object(5); copyInto(t148805, ({ const Value t148806 = K2_64531; ({ const Value t148807[] = {get(q2_64532, NM(495), SITE(89960))}; invoke(t148806, NM(631), SITE(89961), t148807, uint32_t(1)); }); })); t148805->put(NM(361), TX(1413)); t148805->put(NM(370), Value((-1.0))); t148805->put(NM(297), Value(2.0)); t148805->put(NM(469), TX(11715)); Value{t148805}; })}; invoke(t148803, NM(505), SITE(89962), t148804, uint32_t(3)); }); });
return undefined;
}
// forester 44200
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64625 = c[0]; Value q2_64626 = c[1]; Value T6_64627 = c[2]; 
(void)({ const Value t149170 = G.littles2_1357; ({ const Value t149171[] = {K2_64625, q2_64626, T6_64627}; invoke(t149170, NM(2930), SITE(90242), t149171, uint32_t(3)); }); });
const Value t149172 = K2_64625; needObject(t149172); Value c2_64628 = get(t149172, NM(186), SITE(90243)); const Value t149173 = T6_64627; needObject(t149173); Value m3_64629 = get(t149173, NM(302), SITE(90244));
{ double j_64630 = 0.0;
for (; (j_64630 < 4.0); (j_64630 = (j_64630 + 1.0))) {
{
const Value t149178 = listOf(({ const Value t149175 = T6_64627; ({ const Value t149176[] = {({ Value t149177 = add(get(q2_64626, NM(103), SITE(90245)), Value(5.0)); add(t149177, Value((Jmod(j_64630, 3.0) * 0.2))); })}; invoke(t149175, NM(81), SITE(90246), t149176, uint32_t(1)); }); })); Value x_64631 = element(t149178, 0.0); Value y_64632 = element(t149178, 1.0);
(void)({ const Value t149181 = ({ const Value t149179 = T6_64627; ({ const Value t149180[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t149179, NM(204), SITE(90247), t149180, uint32_t(1)); }); }); set(c2_64628, NM(289), t149181, SITE(90248)); t149181; });
(void)({ const double t149182 = Jmax(1.4, (0.34 * num(m3_64629))); set(c2_64628, NM(290), Value(t149182), SITE(90249)); t149182; });
(void)({ const Value t149183 = c2_64628; invoke(t149183, NM(119), SITE(90250), nullptr, uint32_t(0)); });
(void)({ const Value t149184 = c2_64628; ({ const Value t149185[] = {x_64631, Value((num(y_64632) - ((0.2 + (j_64630 * 0.34)) * num(m3_64629))))}; invoke(t149184, NM(326), SITE(90251), t149185, uint32_t(2)); }); });
(void)({ const Value t149186 = c2_64628; ({ const Value t149187[] = {add(x_64631, Value((6.0 * num(m3_64629)))), Value((num(y_64632) - ((0.2 + (j_64630 * 0.34)) * num(m3_64629))))}; invoke(t149186, NM(276), SITE(90252), t149187, uint32_t(2)); }); });
(void)({ const Value t149188 = c2_64628; invoke(t149188, NM(291), SITE(90253), nullptr, uint32_t(0)); });
(void)({ const Value t149191 = ({ const Value t149189 = T6_64627; ({ const Value t149190[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t149189, NM(204), SITE(90254), t149190, uint32_t(1)); }); }); set(c2_64628, NM(27), t149191, SITE(90255)); t149191; });
(void)({ const Value t149192 = get(T6_64627, NM(190), SITE(90256)); set(c2_64628, NM(289), t149192, SITE(90257)); t149192; });
(void)({ const double t149193 = 0.6; set(c2_64628, NM(290), Value(t149193), SITE(90258)); t149193; });
(void)({ const Value t149194 = c2_64628; invoke(t149194, NM(119), SITE(90259), nullptr, uint32_t(0)); });
(void)({ const Value t149195 = c2_64628; ({ const Value t149196[] = {x_64631, Value((num(y_64632) - ((0.2 + (j_64630 * 0.34)) * num(m3_64629)))), Value((0.1 * num(m3_64629))), Value((0.17 * num(m3_64629))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149195, NM(324), SITE(90260), t149196, uint32_t(7)); }); });
(void)({ const Value t149197 = c2_64628; invoke(t149197, NM(204), SITE(90261), nullptr, uint32_t(0)); });
(void)({ const Value t149198 = c2_64628; invoke(t149198, NM(291), SITE(90262), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149199 = K2_64625; ({ const Value t149200[] = {add(get(q2_64626, NM(103), SITE(90263)), Value(4.2)), get(q2_64626, NM(493), SITE(90264)), made(SHAPE(1548), {TX(11723), TX(11724), Value(1.0), TX(11725), TX(1076), Value(1.0)})}; invoke(t149199, NM(505), SITE(90265), t149200, uint32_t(3)); }); });
return undefined;
}
// function 45756
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65403 = c[0]; Value i_65404 = c[1]; Value T6_65405 = c[2]; 
Value P15_65406 = f477(K2_65403, T6_65405, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t151549 = T6_65405; ({ const Value t151550[] = {Value(1.0)}; invoke(t151549, NM(61), SITE(91737), t151550, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65407 = ({ Value t151553 = G.PALE_1379; element(t151553, double(i32((num(({ const Value t151551 = T6_65405; ({ const Value t151552[] = {Value(2.0)}; invoke(t151551, NM(61), SITE(91738), t151552, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65408 = (less(({ const Value t151554 = T6_65405; ({ const Value t151555[] = {Value(3.0)}; invoke(t151554, NM(61), SITE(91739), t151555, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1161 : G.SLATE_1160); double w_65409 = (9.0 + (2.0 * num(({ const Value t151556 = T6_65405; ({ const Value t151557[] = {Value(4.0)}; invoke(t151556, NM(61), SITE(91740), t151557, uint32_t(1)); }); })))); bool cap5_65410 = less(({ const Value t151558 = T6_65405; ({ const Value t151559[] = {Value(5.0)}; invoke(t151558, NM(61), SITE(91741), t151559, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t151560 = P15_65406; ({ const Value t151561[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t151562 = T6_65405; ({ const Value t151563[] = {Value(6.0)}; invoke(t151562, NM(61), SITE(91742), t151563, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65404, NM(492), SITE(91743))), 5.0))}; invoke(t151560, NM(574), SITE(91744), t151561, uint32_t(5)); }); });
(void)({ const Value t151564 = P15_65406; ({ const Value t151565[] = {Value(0.0), Value((-0.3)), Value(w_65409), Value(4.4), Value(4.0), wall6_65407, roof6_65408, Value(0.0)}; invoke(t151564, NM(282), SITE(91745), t151565, uint32_t(8)); }); });
(void)({ const Value t151566 = P15_65406; ({ const Value t151567[] = {listed({listed({Value((w_65409 - 0.2)), Value((-0.3))}), listed({Value((w_65409 - 0.2)), Value(3.8)}), listed({Value((w_65409 + 2.4)), Value(3.4)}), listed({Value((w_65409 + 3.0)), Value((-0.3))})}), wall6_65407}; invoke(t151566, NM(562), SITE(91746), t151567, uint32_t(2)); }); });
(void)({ const Value t151568 = P15_65406; ({ const Value t151569[] = {listed({listed({Value((w_65409 - 0.4)), Value(3.7)}), listed({Value((w_65409 - 0.2)), Value(6.6)}), listed({Value((w_65409 + 1.4)), Value(5.4)}), listed({Value((w_65409 + 3.3)), Value(3.2)})}), ({ const Value t151570 = P15_65406; ({ const Value t151571[] = {roof6_65408}; invoke(t151570, NM(565), SITE(91747), t151571, uint32_t(1)); }); })}; invoke(t151568, NM(562), SITE(91748), t151569, uint32_t(2)); }); });
(void)({ const Value t151572 = P15_65406; ({ const Value t151573[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65407}; invoke(t151572, NM(476), SITE(91749), t151573, uint32_t(5)); }); });
(void)({ const Value t151574 = P15_65406; ({ const Value t151575[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t151574, NM(476), SITE(91750), t151575, uint32_t(6)); }); });
if (cap5_65410) {
(void)({ const Value t151576 = P15_65406; ({ const Value t151577[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t151578 = P15_65406; ({ const Value t151579[] = {G.COPPER2_1376}; invoke(t151578, NM(565), SITE(91751), t151579, uint32_t(1)); }); })}; invoke(t151576, NM(562), SITE(91752), t151577, uint32_t(2)); }); });
} else {
(void)({ const Value t151580 = P15_65406; ({ const Value t151581[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t151582 = P15_65406; ({ const Value t151583[] = {G.SLATE_1160}; invoke(t151582, NM(565), SITE(91753), t151583, uint32_t(1)); }); })}; invoke(t151580, NM(562), SITE(91754), t151581, uint32_t(2)); }); });
}
(void)({ const Value t151584 = P15_65406; ({ const Value t151585[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65406, NM(190), SITE(91755)), Value(1.0)}; invoke(t151584, NM(210), SITE(91756), t151585, uint32_t(3)); }); });
(void)({ const Value t151586 = P15_65406; ({ const Value t151587[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151586, NM(562), SITE(91757), t151587, uint32_t(2)); }); });
(void)({ const Value t151588 = P15_65406; ({ const Value t151589[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65409 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65404, NM(492), SITE(91758)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t151588, NM(569), SITE(91759), t151589, uint32_t(10)); }); });
(void)({ const Value t151590 = P15_65406; ({ const Value t151591[] = {Value((w_65409 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151592 = T6_65405; ({ const Value t151593[] = {Value(7.0)}; invoke(t151592, NM(61), SITE(91760), t151593, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65404, NM(492), SITE(91761))), 3.0)))}; invoke(t151590, NM(574), SITE(91762), t151591, uint32_t(5)); }); });
(void)({ const Value t151594 = P15_65406; ({ const Value t151595[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151594, NM(476), SITE(91763), t151595, uint32_t(6)); }); });
(void)({ const Value t151596 = P15_65406; ({ const Value t151597[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151596, NM(476), SITE(91764), t151597, uint32_t(6)); }); });
(void)({ const Value t151598 = P15_65406; ({ const Value t151599[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151598, NM(476), SITE(91765), t151599, uint32_t(6)); }); });
(void)({ const Value t151600 = P15_65406; ({ const Value t151601[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65409), Value(4.0)}), listed({Value(w_65409), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151600, NM(567), SITE(91766), t151601, uint32_t(3)); }); });
return undefined;
}
// function 45957
Value w10060(const Call& c) { (void)c;     Value __65561 = c[0]; Value s2_65562 = c[1]; 
return ({ const Value t151947 = global(NM(122), SITE(91912)); ({ const Value t151948[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w10061, "", 2, {s2_65562}, 2))}; invoke(t151947, NM(123), SITE(91913), t151948, uint32_t(2)); }); });
}
// LEAFY 46786
Value w10132(const Call& c) { (void)c;     Value r4_65951 = c[0]; 
return (less(r4_65951, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65951, Value(0.72), 0) ? listed({TX(11732), Value(8.0), Value(15.0)}) : (less(r4_65951, Value(0.84), 0) ? listed({TX(1979), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// lanterns 47929
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66400 = c[0]; Value q2_66401 = c[1]; Value T6_66402 = c[2]; 
Value doy_66403 = ({ const Value t153956[] = {K2_66400}; call(G.doyOf_1165, undefined, t153956, uint32_t(1)); }); bool nov_66404 = (less(doy_66403, Value(304.0), 1) && less(doy_66403, Value(322.0), 0)); Value g_66405 = ({ const Value t153957[] = {K2_66400, Value(60.0), Value(0.8), Value((num(({ const Value t153958 = T6_66402; ({ const Value t153959[] = {Value(1.0)}; invoke(t153958, NM(61), SITE(93236), t153959, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153957, uint32_t(4)); });
if ((!nov_66404 && !truthy(({ const Value t153960[] = {K2_66400}; call(G.out_1443, undefined, t153960, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66404 && less(get(get(K2_66400, NM(207), SITE(93237)), NM(630), SITE(93238)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66406 = f477(K2_66400, ({ Obj* t153961 = object(3); copyInto(t153961, T6_66402); t153961->put(NM(7), element(({ const Value t153962 = T6_66402; ({ const Value t153963[] = {({ Value t153964 = get(q2_66401, NM(103), SITE(93239)); add(t153964, get(g_66405, NM(7), SITE(93240))); })}; invoke(t153962, NM(81), SITE(93241), t153963, uint32_t(1)); }); }), 0.0)); t153961->put(NM(8), element(({ const Value t153965 = T6_66402; ({ const Value t153966[] = {({ Value t153967 = get(q2_66401, NM(103), SITE(93242)); add(t153967, get(g_66405, NM(7), SITE(93243))); })}; invoke(t153965, NM(81), SITE(93244), t153966, uint32_t(1)); }); }), 1.0)); Value{t153961}; }), undefined);
{ double e_66407 = 0.0;
for (; (e_66407 < 8.0); (e_66407 = (e_66407 + 1.0))) {
{
double a2_66408 = (({ double t153969 = (-num(get(g_66405, NM(370), SITE(93245)))); (t153969 * e_66407); }) * 1.05);
(void)({ const Value t153970 = K2_66400; ({ const Value t153971[] = {add(({ Value t153972 = get(q2_66401, NM(103), SITE(93246)); add(t153972, get(g_66405, NM(7), SITE(93247))); }), Value(a2_66408)), get(q2_66401, NM(493), SITE(93248)), ((Jmod(e_66407, 4.0) == 0.0) ? ({ Obj* t153973 = object(3); copyInto(t153973, ({ const Value t153974 = K2_66400; ({ const Value t153975[] = {({ Value t153976 = get(q2_66401, NM(495), SITE(93249)); add(t153976, Value(e_66407)); })}; invoke(t153974, NM(631), SITE(93250), t153975, uint32_t(1)); }); })); t153973->put(NM(496), Value(({ double t153977 = (num(get(g_66405, NM(474), SITE(93251))) * 4.4); (t153977 + e_66407); }))); t153973->put(NM(370), get(g_66405, NM(370), SITE(93252))); Value{t153973}; }) : ({ const Value t153978[] = {K2_66400, ({ Value t153979 = get(q2_66401, NM(495), SITE(93253)); add(t153979, Value(e_66407)); }), made(SHAPE(1598), {Value(({ double t153980 = (num(get(g_66405, NM(474), SITE(93254))) * 6.0); (t153980 + e_66407); })), get(g_66405, NM(370), SITE(93255)), (nov_66404 ? ({ 0.0; undefined; }) : TX(511)), ({ Value t153981 = listed({TX(11698), TX(1415), TX(11752)}); element(t153981, Jmod(e_66407, 3.0)); }), Value((nov_66404 ? 3.0 : 1.0)), ({ Value t153982 = listed({TX(11781), TX(680), TX(11782)}); element(t153982, Jmod(e_66407, 3.0)); })})}; call(G.kids_1166, undefined, t153978, uint32_t(3)); }))}; invoke(t153970, NM(505), SITE(93256), t153971, uint32_t(3)); }); });
if (truthy(({ const bool t153983 = nov_66404; !t153983 ? Value(t153983) : Value(Jmod(e_66407, 4.0)); }))) {
{
double lx2_66409 = (a2_66408 + (num(get(g_66405, NM(370), SITE(93257))) * 0.5));
(void)({ const Value t153984 = P15_66406; ({ const Value t153985[] = {listed({listed({listed({Value((lx2_66409 - (num(get(g_66405, NM(370), SITE(93258))) * 0.2))), Value(0.9)}), listed({Value(lx2_66409), Value(1.25)}), listed({Value(lx2_66409), Value(1.0)})})}), get(P15_66406, NM(190), SITE(93259)), Value(0.7)}; invoke(t153984, NM(210), SITE(93260), t153985, uint32_t(3)); }); });
{
Value q1_66410 = ({ Value t153986 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153986, Jmod(e_66407, 3.0)); }); Value on14_66411 = ({ const Value t153987 = get(K2_66400, NM(207), SITE(93261)); ({ const Value t153988[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153987, NM(220), SITE(93262), t153988, uint32_t(4)); }); });
(void)({ const Value t153989 = P15_66406; ({ const Value t153990[] = {Value(lx2_66409), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153989, NM(572), SITE(93263), t153990, uint32_t(6)); }); });
(void)({ const Value t153991 = P15_66406; ({ const Value t153992[] = {Value(lx2_66409), Value(0.85), Value(0.17), (less(on14_66411, Value(0.02), 1) ? ({ const Value t153993 = K2_66400; ({ const Value t153994[] = {({ const Value t153995 = K2_66400; ({ const Value t153996[] = {({ const Value t153997 = get(K2_66400, NM(207), SITE(93264)); ({ const Value t153998[] = {q1_66410}; invoke(t153997, NM(193), SITE(93265), t153998, uint32_t(1)); }); }), ({ const Value t153999 = K2_66400; ({ const Value t154000[] = {q1_66410, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153999, NM(556), SITE(93266), t154000, uint32_t(3)); }); }), on14_66411}; invoke(t153995, NM(556), SITE(93267), t153996, uint32_t(3)); }); })}; invoke(t153993, NM(555), SITE(93268), t153994, uint32_t(1)); }); }) : q1_66410), Value(false)}; invoke(t153991, NM(349), SITE(93269), t153992, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// clock2 49229
Value w10260(const Call& c) { (void)c;     Value start3_66537 = c[0]; Value rate_66538 = c[1]; Value seconds_66539 = c[2]; 
return add(start3_66537, Value(((num(seconds_66539) * num(rate_66538)) / 3600.0)));
}
// meadow 49380
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66587 = c[0]; Value l_66588 = c[1]; 
double u_66589 = (truthy(({ const Value t154293 = element(l_66588, 0.0); truthy(t154293) ? t154293 : element(l_66588, 2.0); })) ? ({ Value t154292 = ({ const Value t154287[] = {Value(({ Value t154289 = element(c2_66587, 1.0); (num(t154289) - ({ Value t154288 = element(c2_66587, 0.0); Jmax(num(t154288), num(element(c2_66587, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t154287, uint32_t(3)); }); (num(t154292) * num(({ const Value t154290[] = {Value(({ Value t154291 = element(c2_66587, 1.0); (num(t154291) - num(element(c2_66587, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t154290, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_66589)) {
return c2_66587;
}
double m3_66590 = ({ double t154295 = (0.5 * num(element(l_66588, 1.0))); (t154295 * (1.0 - num(({ const Value t154294[] = {element(c2_66587, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t154294, uint32_t(3)); })))); });
return listed({Value(({ Value t154296 = element(c2_66587, 0.0); (num(t154296) * (1.0 + (u_66589 * num(add(element(l_66588, 0.0), Value(m3_66590)))))); })), Value(({ Value t154297 = element(c2_66587, 1.0); (num(t154297) * (1.0 + (u_66589 * num(add(element(l_66588, 1.0), Value(m3_66590)))))); })), Value(({ Value t154298 = element(c2_66587, 2.0); (num(t154298) * (1.0 + (u_66589 * num(add(element(l_66588, 2.0), Value((0.8 * m3_66590))))))); }))});
}
// function 49928
Value w10327(const Call& c) { (void)c;     Value i_66738 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_66738) * 0.61))), TX(11804)});
}
// tuk 49985
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66752 = c[0]; 
return listed({({ Value t154549 = G.CARS_1592; element(t154549, add(TX(175), (equal(r4_66752, TX(178)) ? TX(2) : r4_66752))); })});
}
// dirt 52583
Value w10529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67654 = c[0]; Value t_67655 = c[1]; Value me_67656 = c[2]; Value W9_67657 = c[3]; Value t156835 = c[4]; if (t156835.undef()) t156835 = ({ const Value t156836 = self; ({ const Value t156837[] = {o_67654, t_67655, me_67656, W9_67657}; invoke(t156836, NM(100), SITE(95851), t156837, uint32_t(4)); }); }); Value list5_67658 = t156835; 
Value E2_67659 = ({ const Value t156838 = self; ({ const Value t156839[] = {o_67654, W9_67657}; invoke(t156838, NM(1424), SITE(95852), t156839, uint32_t(2)); }); }); Value h4_67660 = ({ const Value t156840[] = {o_67654}; call(G.halfOf_1700, undefined, t156840, uint32_t(1)); }); Value z0_67661 = ({ const Value t156841 = self; ({ const Value t156842[] = {o_67654}; invoke(t156841, NM(493), SITE(95853), t156842, uint32_t(1)); }); });
Value best2_67662 = null;
for (Walk t156843(listed({Value(1.0), Value((-1.0))})); t156843.next();) { Value side8_67663 = t156843.now();
{
if (truthy(({ const Value t156845 = ({ const Value t156844 = get(E2_67659, NM(763), SITE(95854)); truthy(t156844) ? t156844 : get(self, NM(484), SITE(95855)); }); !truthy(t156845) ? t156845 : Value(!equal(side8_67663, get(o_67654, NM(370), SITE(95856)))); }))) {
continue;
}
Value end2_67664 = ({ const Value t156846 = self; ({ const Value t156847[] = {o_67654, side8_67663}; invoke(t156846, NM(452), SITE(95857), t156847, uint32_t(2)); }); });
for (Walk t156848(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1702)})); t156848.next();) { Value air_67665 = t156848.now();
{
Value want_67666 = (less(side8_67663, Value(0.0), 1) ? Value(((num(get(me_67656, NM(60), SITE(95858))) - num(h4_67660)) - num(air_67665))) : add(add(get(me_67656, NM(129), SITE(95859)), h4_67660), air_67665)); double z_67667 = (less(side8_67663, Value(0.0), 1) ? Jmin(num(want_67666), num(add(get(E2_67659, NM(319), SITE(95860)), h4_67660))) : Jmax(num(want_67666), (num(get(E2_67659, NM(320), SITE(95861))) - num(h4_67660))));
if ((less(side8_67663, Value(0.0), 1) ? less(Value(z_67667), end2_67664, 0) : less(Value(z_67667), end2_67664, 1))) {
continue;
}
Value slack_67668 = ({ const Value t156849 = self; ({ const Value t156850[] = {o_67654, z0_67661, Value(z_67667), h4_67660, list5_67658, Value(Jmin(num(air_67665), G.GAP2_1701))}; invoke(t156849, NM(72), SITE(95862), t156850, uint32_t(6)); }); });
if (truthy(({ const bool t156853 = equal(slack_67668, null); t156853 ? Value(t156853) : ({ const Value t156851 = self; ({ const Value t156852[] = {o_67654, Value(z_67667), get(E2_67659, NM(58), SITE(95863))}; invoke(t156851, NM(3026), SITE(95864), t156852, uint32_t(3)); }); }); }))) {
continue;
}
Value u_67669 = ({ Value t156856 = ({ const Value t156854 = self; ({ const Value t156855[] = {o_67654, Value((z_67667 - num(z0_67661)))}; invoke(t156854, NM(2757), SITE(95865), t156855, uint32_t(2)); }); }); add(t156856, Value((!equal(side8_67663, get(o_67654, NM(370), SITE(95866))) ? 1.0 : 0.0))); });
if ((!truthy(best2_67662) || less(u_67669, get(best2_67662, NM(125), SITE(95867)), 0))) {
(void)(best2_67662 = made(SHAPE(1648), {Value(z_67667), slack_67668, u_67669, Value(true), Value(!equal(side8_67663, get(o_67654, NM(370), SITE(95868)))), get(self, NM(177), SITE(95869))}));
}
break;
}
}
}
}
return best2_67662;
}
// function 52612
Value w10533(const Call& c) { (void)c;   const Value o_67675 = c.fn->held_()[0];  Value a2_67683 = c[0]; Value b_67684 = c[1]; 
return Value(({ double t156913 = std::fabs(({ Value t156911 = get(a2_67683, NM(103), SITE(95908)); (num(t156911) - num(get(o_67675, NM(103), SITE(95909)))); })); (t156913 - std::fabs(({ Value t156912 = get(b_67684, NM(103), SITE(95910)); (num(t156912) - num(get(o_67675, NM(103), SITE(95911)))); }))); }));
}
// own 52700
Value w10548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t157020 = get(get(self, NM(790), SITE(96003)), NM(702), SITE(96004)); truthy(t157020) ? t157020 : Value(0.0); }), Value(0.0), 1));
}
// function 56130
Value w10777(const Call& c) { (void)c;   const double x_69082 = num(c.fn->held_()[0]);  Value t_69101 = c[0]; 
return Value((less(Value(x_69082), get(t_69101, NM(103), SITE(100935)), 1) && less(Value(x_69082), get(t_69101, NM(101), SITE(100936)), 0)));
}
// function 56526
Value w10855(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69544 = c.fn->held_()[0]; const Value a2_69543 = c.fn->held_()[1];  Value i_69546 = c[0]; 
return Value((less(b_69544, Value((({ Value t162220 = get(i_69546, NM(103), SITE(101224)); (num(t162220) - num(get(G.STOP_1480, NM(123), SITE(101225)))); }) - 28.0)), 1) && less(a2_69543, add(({ Value t162221 = get(i_69546, NM(103), SITE(101226)); add(t162221, get(G.STOP_1480, NM(123), SITE(101227))); }), Value(28.0)), 0)));
}
// work 56610
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value t_69627 = c[0]; 
return made(SHAPE(1696), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t162359[] = {Value((num(t_69627) * 4.0))}; call(G.sin3_1842, undefined, t162359, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t162360[] = {Value(((num(t_69627) * 4.0) + 0.5))}; call(G.sin3_1842, undefined, t162360, uint32_t(1)); })))))}), Value(0.3)});
}
// bend 56639
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value t_69643 = c[0]; 
return made(SHAPE(1704), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t162385[] = {Value((num(t_69643) * 2.0))}; call(G.sin3_1842, undefined, t162385, uint32_t(1)); })))))});
}
// binoc 56737
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value t_69709 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t162500[] = {Value((num(t_69709) * 0.8))}; call(G.sin3_1842, undefined, t162500, uint32_t(1)); })))))});
}
// x 61019
double f11085(Value i_70138, Value n3_70130, double m3_70132) { Globals& G = *now_; 
return ({ double t163233 = (({ Value t163232 = add(Value((num(n3_70130) * m3_70132)), i_70138); (num(t163232) - G.PAD_1984); }) + 0.5); (t163233 * G.STEP4_1983); });
}
// lit4 62127
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70553 = c[0]; Value T6_70554 = c[1]; Value n3_70555 = c[2]; Value t164392 = c[3]; if (t164392.undef()) t164392 = G.GLASS5_2072; Value q2_70556 = t164392; 
return ({ const Value t164393 = K2_70553; ({ const Value t164394[] = {({ const Value t164395 = T6_70554; ({ const Value t164396[] = {q2_70556}; invoke(t164395, NM(876), SITE(102567), t164396, uint32_t(1)); }); }), G.WARM9_2073, Value((0.85 * num(({ const Value t164397 = get(K2_70553, NM(207), SITE(102568)); ({ const Value t164398[] = {Value((0.2 + (0.3 * num(n3_70555)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t164397, NM(220), SITE(102569), t164398, uint32_t(4)); }); }))))}; invoke(t164393, NM(556), SITE(102570), t164394, uint32_t(3)); }); });
}
// function 63822
Value w11336(const Call& c) { (void)c;   const Value S44_71178 = c.fn->held_()[0]; const Value s2_71180 = c.fn->held_()[1]; const Value scared_71186 = c.fn->held_()[2]; const Value v_71184 = c.fn->held_()[3];  Value c2_71195 = c[0]; Value i_71196 = c[1]; 
return ({ const Value t166474 = Value(function(w11337, "", 0, {S44_71178, i_71196, c2_71195, s2_71180, scared_71186, v_71184}, 0)); call(t166474, undefined, nullptr, uint32_t(0)); });
}
// function 63993
Value w11360(const Call& c) { (void)c;   const Value S44_71241 = c.fn->held_()[0];  Value a2_71260 = c[0]; 
return ({ const Value t166883 = a2_71260; ({ const Value t166884[] = {({ const Value t166885 = S44_71241; ({ const Value t166886[] = {TX(1178), TX(1133), TX(499)}; invoke(t166885, NM(1132), SITE(104385), t166886, uint32_t(3)); }); }), Value(3.0)}; invoke(t166883, NM(1135), SITE(104386), t166884, uint32_t(2)); }); });
}
// function 67942
static Sleeper g11393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71340 = c[0]; 
Value a2_71341 = ({ const Value t167129 = S44_71340; ({ const Value t167130[] = {TX(1131), ({ const Value t167131 = S44_71340; ({ const Value t167132[] = {TX(13), TX(9)}; invoke(t167131, NM(1132), SITE(104576), t167132, uint32_t(2)); }); })}; invoke(t167129, NM(1133), SITE(104577), t167130, uint32_t(2)); }); });
if (truthy(({ const Value t167133 = S44_71340; ({ const Value t167134[] = {Value(0.5)}; invoke(t167133, NM(124), SITE(104578), t167134, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167135 = a2_71341; ({ const Value t167136[] = {get(S44_71340, NM(7), SITE(104579))}; invoke(t167135, NM(1131), SITE(104580), t167136, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167137[] = {S44_71340, a2_71341, ({ const Value t167138 = S44_71340; ({ const Value t167139[] = {Value(3.0), Value(9.0)}; invoke(t167138, NM(126), SITE(104581), t167139, uint32_t(2)); }); })}; call(G.idle_7529, undefined, t167137, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t167140 = a2_71341; ({ const Value t167141[] = {Value((equal(get(a2_71341, NM(123), SITE(104582)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167140, NM(143), SITE(104583), t167141, uint32_t(1)); }); })});
co_return undefined;
}
Value w11393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68229
static Sleeper g11415(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71415 = c.fn->held_()[0]; const Value c2_71416 = c.fn->held_()[1];  
while (!truthy(get(a2_71415, NM(1139), SITE(104981)))) {
{
(void)({ const Value t167689 = ({ Value t167688 = get(a2_71415, NM(7), SITE(104982)); add(t167688, Value((num(get(a2_71415, NM(370), SITE(104983))) * 0.72))); }); set(c2_71416, NM(7), t167689, SITE(104984)); t167689; });
(void)({ const Value t167690 = get(a2_71415, NM(370), SITE(104985)); set(c2_71416, NM(370), t167690, SITE(104986)); t167690; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167691 = true; set(c2_71416, NM(1139), Value(t167691), SITE(104987)); t167691; });
co_return undefined;
}
Value w11415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68262
static Sleeper g11417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71420 = c[0]; 
Value s2_71421 = ({ const Value t167719 = S44_71420; ({ const Value t167720[] = {TX(13), TX(9)}; invoke(t167719, NM(1132), SITE(105005), t167720, uint32_t(2)); }); }); Value a2_71422 = ({ const Value t167721 = S44_71420; ({ const Value t167722[] = {({ const Value t167723 = S44_71420; ({ const Value t167724[] = {TX(1119), TX(1342), TX(53)}; invoke(t167723, NM(1132), SITE(105006), t167724, uint32_t(3)); }); }), s2_71421}; invoke(t167721, NM(1133), SITE(105007), t167722, uint32_t(2)); }); }); Value b_71423 = ({ const Value t167725 = S44_71420; ({ const Value t167726[] = {TX(772), get(a2_71422, NM(7), SITE(105008)), add(get(S44_71420, NM(493), SITE(105009)), Value(0.08)), made(SHAPE(345), {({ const Value t167727 = S44_71420; ({ const Value t167728[] = {TX(887), TX(1395), TX(519), TX(1282)}; invoke(t167727, NM(1132), SITE(105010), t167728, uint32_t(4)); }); }), ({ const Value t167729 = S44_71420; ({ const Value t167730[] = {Value(0.4)}; invoke(t167729, NM(124), SITE(105011), t167730, uint32_t(1)); }); })})}; invoke(t167725, NM(411), SITE(105012), t167726, uint32_t(4)); }); });
(void)({ const double t167731 = 4.0; set(a2_71422, NM(297), Value(t167731), SITE(105013)); t167731; });
(void)({ const Value t167734 = ({ const Value t167732 = S44_71420; ({ const Value t167733[] = {TX(519), TX(887)}; invoke(t167732, NM(1132), SITE(105014), t167733, uint32_t(2)); }); }); set(a2_71422, NM(469), t167734, SITE(105015)); t167734; });
(void)({ const double t167735 = 1.0; set(a2_71422, NM(462), Value(t167735), SITE(105016)); t167735; });
Value roll6_71424 = Value(function(w11418, "roll6", 2, {a2_71422, b_71423, S44_71420}, 0));
if (truthy(({ const Value t167736 = S44_71420; ({ const Value t167737[] = {Value(0.3)}; invoke(t167736, NM(124), SITE(105017), t167737, uint32_t(1)); }); }))) {
(void)({ const Value t167738 = S44_71420; ({ const Value t167739[] = {TX(1403), Value((-20.0)), a2_71422}; invoke(t167738, NM(1117), SITE(105018), t167739, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167740[] = {get(S44_71420, NM(7), SITE(105019))}; call(roll6_71424, undefined, t167740, uint32_t(1)); })});
(void)({ const double t167741 = 0.0; set(a2_71422, NM(723), Value(t167741), SITE(105020)); t167741; });
(void)(co_await Each{({ const Value t167742 = a2_71422; ({ const Value t167743[] = {TX(499), Value(1.0)}; invoke(t167742, NM(1135), SITE(105021), t167743, uint32_t(2)); }); })});
(void)({ const Value t167744 = a2_71422; const Value t167746 = get(t167744, NM(7), SITE(105022)); const Value t167747 = add(t167746, Value(0.5)); set(t167744, NM(7), t167747, SITE(105023)); t167747; });
(void)(co_await Each{({ const Value t167748 = a2_71422; ({ const Value t167749[] = {TX(1121), ({ const Value t167750 = S44_71420; ({ const Value t167751[] = {Value(6.0), Value(10.0)}; invoke(t167750, NM(126), SITE(105024), t167751, uint32_t(2)); }); }), made(SHAPE(182), {TX(1259)})}; invoke(t167748, NM(1135), SITE(105025), t167749, uint32_t(3)); }); })});
if (truthy(({ const Value t167752 = S44_71420; ({ const Value t167753[] = {Value(0.4)}; invoke(t167752, NM(124), SITE(105026), t167753, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167754 = a2_71422; ({ const Value t167755[] = {TX(1568), ({ const Value t167756 = S44_71420; ({ const Value t167757[] = {Value(5.0), Value(12.0)}; invoke(t167756, NM(126), SITE(105027), t167757, uint32_t(2)); }); }), made(SHAPE(299), {TX(1579), Value((-1.0))})}; invoke(t167754, NM(1135), SITE(105028), t167755, uint32_t(3)); }); })});
(void)({ const Value t167758 = S44_71420; ({ const Value t167759[] = {TX(2289), Value((-26.0)), a2_71422}; invoke(t167758, NM(1117), SITE(105029), t167759, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t167760 = S44_71420; ({ const Value t167761[] = {Value(0.3)}; invoke(t167760, NM(124), SITE(105030), t167761, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167762 = a2_71422; ({ const Value t167763[] = {TX(1122), Value(7.0), made(SHAPE(182), {TX(1490)})}; invoke(t167762, NM(1135), SITE(105031), t167763, uint32_t(3)); }); })});
}
(void)({ const Value t167764 = get(b_71423, NM(7), SITE(105032)); set(a2_71422, NM(7), t167764, SITE(105033)); t167764; });
(void)(co_await Each{({ const Value t167765[] = {(equal(s2_71421, TX(13)) ? add(element(get(S44_71420, NM(603), SITE(105034)), 1.0), Value(3.0)) : Value((num(element(get(S44_71420, NM(603), SITE(105035)), 0.0)) - 3.0)))}; call(roll6_71424, undefined, t167765, uint32_t(1)); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69631
Value w11497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71649 = c[0]; Value o_71650 = c[1]; Value x_71651 = c[2]; Value z_71652 = c[3]; 
(void)({ const Value t169202 = global(NM(50), SITE(106046)); ({ const Value t169203[] = {self, made(SHAPE(1772), {S44_71649, x_71651, z_71652, Value(1.0), TX(500), Value(0.0), Value(({ const Value t169204 = get(S44_71649, NM(1088), SITE(106047)); const Value t169206 = get(t169204, NM(3147), SITE(106048)); const double t169207 = (num(t169206) + 1.0); set(t169204, NM(3147), Value(t169207), SITE(106049)); t169207; }))}), o_71650}; invoke(t169202, NM(55), SITE(106050), t169203, uint32_t(3)); }); });
return self;
}
// function 70015
Value w11530(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71787 = c.fn->held_()[1]; const Value z_71784 = c.fn->held_()[2];  Value g_71793 = c[0]; 
return ({ const Value t169726[] = {g_71793, ({ Value t169727 = X_71788->v; add(t169727, get(P15_71787, NM(103), SITE(106489))); }), z_71784, Value(((num(({ const Value t169728[] = {g_71793}; call(G.width_2027, undefined, t169728, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near4_2218, undefined, t169726, uint32_t(5)); });
}
// function 70068
Value w11540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_71824 = c[0]; 
return ({ const Value t169787 = self; ({ const Value t169788[] = {g_71824}; invoke(t169787, NM(453), SITE(106543), t169788, uint32_t(1)); }); });
}
// function 70399
Value w11590(const Call& c) { (void)c;   const double h4_71950 = num(c.fn->held_()[0]);  Value q3_71957 = c[0]; 
return Value(less(element(q3_71957, 0.0), Value(h4_71950), 1));
}
// function 70633
Value w11638(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72109 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_72141 = c[0]; Value q2_72142 = c[1]; 
return Value(({ Value t170787 = ({ const Value t170783[] = {Value(({ Value t170784 = element(p_72141, 0.0); (num(t170784) - num(z0_72109->v)); }))}; call(G.abs8_2202, undefined, t170783, uint32_t(1)); }); (num(t170787) - num(({ const Value t170785[] = {Value(({ Value t170786 = element(q2_72142, 0.0); (num(t170786) - num(z0_72109->v)); }))}; call(G.abs8_2202, undefined, t170785, uint32_t(1)); }))); }));
}
// function 70759
Value w11666(const Call& c) { (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value x_72192 = c.fn->held_()[3]; const Value m3_72194 = c.fn->held_()[4]; const Value d_72197 = c.fn->held_()[5]; const Value y_72193 = c.fn->held_()[6];  const Value t170934 = listOf(c[0]); Value u_72211 = element(t170934, 0.0); Value v_72212 = element(t170934, 1.0); Value i_72213 = c[1]; 
return ({ const Value t170935 = c2_72196; const Value t170936 = element(t170935, (truthy(i_72213) ? TX(257) : TX(258))); ({ const Value t170937[] = {f11662(u_72211, x_72192, m3_72194, d_72197), Value(f11663(v_72212, y_72193, m3_72194))}; call(t170936, t170935, t170937, uint32_t(2)); }); });
}
// P9 71629
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value t_72848 = c[0]; 
return (truthy(({ const Value t172263 = t_72848; !truthy(t172263) ? t172263 : Value(G.DOM6_2235); })) ? ({ const Value t172262[] = {t_72848}; construct(global(NM(274), SITE(108474)), t172262, uint32_t(1)); }) : t_72848);
}
// vice 72832
Value w11861(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2447;
}
// function 73412
Value w11911(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73512 = c.fn->held_()[0]; const Value ph_73511 = c.fn->held_()[1]; const Value s22_73513 = c.fn->held_()[2]; const Value W9_73509 = c.fn->held_()[3];  Value x_73514 = c[0]; Value y_73515 = c[1]; 
Value m3_73516 = ({ const Value t173311[] = {add(Value((num(x_73514) * 0.24)), s2_73512), Value(({ double t173312 = (num(y_73515) * 0.3); (t173312 + (num(ph_73511) * 0.02)); }))}; call(G.fb_2276, undefined, t173311, uint32_t(2)); }); Value f3_73517 = ({ const Value t173313[] = {add(Value((num(x_73514) * 0.7)), s22_73513), Value(({ double t173314 = (num(y_73515) * 1.1); (t173314 + (num(ph_73511) * 0.03)); }))}; call(G.fb_2276, undefined, t173313, uint32_t(2)); }); double u_73518 = (((num(x_73514) / num(W9_73509)) - 0.5) * 2.0); double top3_73519 = ({ double t173315 = ((0.72 - ((0.45 * u_73518) * u_73518)) * (0.78 + (0.75 * num(m3_73516)))); (t173315 + (0.1 * num(f3_73517))); });
(void)(G.A_2278 = Value(({ double t173321 = ({ double t173320 = ({ double t173318 = (1.0 - num(({ const Value t173316[] = {y_73515, Value((top3_73519 * 0.35)), Value((top3_73519 + 0.1))}; call(G.ease_267, undefined, t173316, uint32_t(3)); }))); (t173318 * num(({ const Value t173317[] = {y_73515, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t173317, uint32_t(3)); }))); }); (t173320 * (1.0 - num(({ const Value t173319[] = {Value((std::fabs(u_73518) + (0.3 * num(m3_73516)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173319, uint32_t(3)); })))); }); (t173321 * (0.82 + (0.5 * num(f3_73517)))); })));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value(({ double t173322 = (0.3 * (1.0 - num(y_73515))); (t173322 + (0.1 * num(f3_73517))); })));
return undefined;
}
// function 73444
Value w11917(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73563 = num(c.fn->held_()[0]); const double sa_73564 = num(c.fn->held_()[1]); const Value s0_73565 = c.fn->held_()[2]; const Value s1_73566 = c.fn->held_()[3]; const Value ph_73560 = c.fn->held_()[4];  Value U2_73567 = c[0]; Value Z7_73568 = c[1]; Value lod_73569 = c[2]; 
double x_73570 = ({ double t173364 = (num(U2_73567) * ca_73563); (t173364 + (num(Z7_73568) * sa_73564)); }); double y_73571 = ({ double t173365 = ((-num(U2_73567)) * sa_73564); (t173365 + (num(Z7_73568) * ca_73563)); }); Value m3_73572 = ({ const Value t173366[] = {add(Value((x_73570 * 0.07)), s0_73565), ({ Value t173367 = add(Value((y_73571 * 0.16)), s1_73566); add(t173367, Value((num(ph_73560) * 0.004))); })}; call(G.fb_2276, undefined, t173366, uint32_t(2)); }); Value n3_73573 = ({ const Value t173368[] = {add(Value((x_73570 * 0.22)), s1_73566), Value(((y_73571 * 0.55) + (0.2 * num(m3_73572))))}; call(G.fb_2276, undefined, t173368, uint32_t(2)); }); Value f3_73574 = ({ const Value t173369[] = {Value((x_73570 * 0.8)), add(Value((y_73571 * 2.2)), s0_73565)}; call(G.fb_2276, undefined, t173369, uint32_t(2)); });
(void)(G.A_2278 = ({ const Value t173370[] = {Value(({ double t173371 = (0.8 + (0.38 * num(m3_73572))); (t173371 + ((0.22 * num(n3_73573)) * num(lod_73569))); }))}; call(G.clamp4_264, undefined, t173370, uint32_t(1)); }));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = ({ const Value t173372[] = {Value(({ double t173374 = ({ double t173373 = (0.4 + (0.6 * num(m3_73572))); (t173373 + ((0.42 * num(n3_73573)) * num(lod_73569))); }); (t173374 + ((0.12 * num(f3_73574)) * num(lod_73569))); }))}; call(G.clamp4_264, undefined, t173372, uint32_t(1)); }));
return undefined;
}
// put 75069
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_73948 = c[0]; Value t174320 = c[1]; if (t174320.undef()) t174320 = Value(false); Value at19_73949 = t174320; 
(void)({ const Value t174321 = (truthy(element(G.WEATHERS_2349, choice2_73948)) ? choice2_73948 : Value(0.0)); set(self, NM(3188), t174321, SITE(109776)); t174321; });
(void)({ const double t174322 = (truthy(at19_73949) ? 0.0 : 90.0); set(self, NM(1296), Value(t174322), SITE(109777)); t174322; });
if (({ Value t174323 = get(self, NM(3188), SITE(109778)); equal(t174323, Value(G.RANDOM_2351)); })) {
{
(void)({ const double t174324 = 0.0; set(self, NM(3195), Value(t174324), SITE(109779)); t174324; });
(void)({ const double t174325 = 3.0; set(self, NM(113), Value(t174325), SITE(109780)); t174325; });
if (truthy(at19_73949)) {
(void)({ const Value t174326 = self; ({ const Value t174327[] = {TX(12031), Value(0.0)}; invoke(t174326, NM(639), SITE(109781), t174327, uint32_t(2)); }); });
}
(void)({ const double t174328 = (truthy(at19_73949) ? 1.0 : 20.0); set(self, NM(3196), Value(t174328), SITE(109782)); t174328; });
return undefined;
}
}
(void)({ const Value t174329 = self; ({ const Value t174330[] = {(({ Value t174332 = get(self, NM(3188), SITE(109785)); equal(t174332, Value(G.LIVE2_2350)); }) ? (truthy(get(self, NM(1015), SITE(109783))) ? TX(12032) : TX(3548)) : ({ Value t174331 = G.WEATHERS_2349; element(t174331, get(self, NM(3188), SITE(109784))); })), Value((truthy(at19_73949) ? 0.0 : 9.0))}; invoke(t174329, NM(639), SITE(109786), t174330, uint32_t(2)); }); });
if (!truthy(at19_73949)) {
(void)({ const Value t174334 = add(({ const Value t174333 = get(self, NM(2651), SITE(109787)); truthy(t174333) ? t174333 : Value(0.0); }), Value(1.0)); set(self, NM(2651), t174334, SITE(109788)); t174334; });
}
return undefined;
}
// wide4 77447
double f12171(Value z_75238, Value box11_75223, double E2_75229, Value f3_75224) { 
return ((({ Value t177873 = get(box11_75223, NM(4), SITE(112811)); (num(t177873) * num(add(z_75238, Value(E2_75229)))); }) / num(f3_75224)) + 6.0);
}
// boxjack 78171
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value p_75754 = c[0]; Value t178745 = c[1]; if (t178745.undef()) t178745 = Value(0.95); Value h4_75755 = t178745; 
(void)({ const Value t178746 = p_75754; ({ const Value t178747[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t178746, NM(239), SITE(113395), t178747, uint32_t(3)); }); });
for (Walk t178748(listed({Value((-1.0)), Value(1.0)})); t178748.next();) { Value d_75756 = t178748.now();
{
(void)({ const Value t178749 = p_75754; ({ const Value t178750[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75756) * 0.3)), Value(0.07)})}), TX(12076), Value(0.045)}; invoke(t178749, NM(570), SITE(113396), t178750, uint32_t(3)); }); });
(void)({ const Value t178751 = p_75754; ({ const Value t178752[] = {Value((num(d_75756) * 0.3)), Value(0.035), Value(0.035), TX(652)}; invoke(t178751, NM(171), SITE(113397), t178752, uint32_t(4)); }); });
}
}
(void)({ const Value t178753 = p_75754; ({ const Value t178754[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12076), Value(1.0), Value(0.01)}; invoke(t178753, NM(61), SITE(113398), t178754, uint32_t(7)); }); });
(void)({ const Value t178755 = p_75754; ({ const Value t178756[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75755) - 0.86))), TX(12081)}; invoke(t178755, NM(61), SITE(113399), t178756, uint32_t(5)); }); });
(void)({ const Value t178757 = p_75754; ({ const Value t178758[] = {Value((-0.19)), Value((num(h4_75755) - 0.06)), Value(0.38), Value(0.045), TX(1840), Value(1.0), Value(0.01)}; invoke(t178757, NM(61), SITE(113400), t178758, uint32_t(7)); }); });
(void)({ const Value t178759 = p_75754; ({ const Value t178760[] = {listed({listed({Value((-0.18)), Value((num(h4_75755) - 0.02))}), listed({Value((-0.2)), add(h4_75755, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178759, NM(117), SITE(113401), t178760, uint32_t(3)); }); });
(void)({ const Value t178761 = p_75754; ({ const Value t178762[] = {listed({listed({Value(0.18), Value((num(h4_75755) - 0.02))}), listed({Value(0.2), add(h4_75755, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178761, NM(117), SITE(113402), t178762, uint32_t(3)); }); });
(void)({ const Value t178763 = p_75754; ({ const Value t178764[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2418, Value(0.018)}; invoke(t178763, NM(570), SITE(113403), t178764, uint32_t(3)); }); });
return undefined;
}
// bolts 78562
Value w12296(const Call& c) { (void)c;     Value p_75931 = c[0]; Value l_75932 = c[1]; Value r4_75933 = c[2]; 
return ({ const Value t179379 = l_75932; ({ const Value t179380[] = {Value(function(w12297, "", 2, {p_75931, r4_75933}, 2))}; invoke(t179379, NM(21), SITE(113742), t179380, uint32_t(1)); }); });
}
// ease6 79538
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value x_76198 = c[0]; Value a2_76199 = c[1]; Value b_76200 = c[2]; 
(void)(x_76198 = ({ const Value t179843[] = {Value(({ double t179844 = (num(x_76198) - num(a2_76199)); (t179844 / (num(b_76200) - num(a2_76199))); }))}; call(G.clamp10_2535, undefined, t179843, uint32_t(1)); }));
return Value(({ double t179846 = ({ Value t179845 = x_76198; (num(t179845) * num(x_76198)); }); (t179846 * (3.0 - (2.0 * num(x_76198)))); }));
}
// band4 79854
Value w12412(const Call& c) { (void)c;     Value K2_76478 = c[0]; Value R6_76479 = c[1]; Value za_76480 = c[2]; Value zb_76481 = c[3]; Value a2_76482 = c[4]; Value b_76483 = c[5]; 
const Value t180429 = K2_76478; needObject(t180429); Value c2_76484 = get(t180429, NM(186), SITE(114431)); Value PX_76485 = get(t180429, NM(592), SITE(114432)); Value PY_76486 = get(t180429, NM(593), SITE(114433)); Value world_76487 = get(t180429, NM(500), SITE(114434)); Value XS_76488 = ({ const Value t180430 = K2_76478; ({ const Value t180431[] = {a2_76482, b_76483, get(R6_76479, NM(1418), SITE(114435))}; invoke(t180430, NM(642), SITE(114436), t180431, uint32_t(3)); }); }); double n3_76489 = (num(lengthOf(XS_76488, SITE(114437))) - 1.0);
(void)({ const Value t180432 = c2_76484; invoke(t180432, NM(119), SITE(114438), nullptr, uint32_t(0)); });
{ double k_76493 = 0.0;
for (; (k_76493 <= n3_76489); (k_76493 = (k_76493 + 1.0))) {
{
Value X_76494 = element(XS_76488, k_76493); Value z_76495 = f12413(za_76480, X_76494);
(void)({ const Value t180434 = c2_76484; ({ const Value t180435[] = {({ const Value t180436[] = {X_76494, z_76495}; call(PX_76485, undefined, t180436, uint32_t(2)); }), ({ const Value t180437[] = {({ const Value t180438 = world_76487; ({ const Value t180439[] = {X_76494}; invoke(t180438, NM(42), SITE(114439), t180439, uint32_t(1)); }); }), z_76495}; call(PY_76486, undefined, t180437, uint32_t(2)); })}; invoke(t180434, NM(276), SITE(114440), t180435, uint32_t(2)); }); });
}
} }
{ double k_76496 = n3_76489;
for (; (k_76496 >= 0.0); (k_76496 = (k_76496 - 1.0))) {
{
Value X_76497 = element(XS_76488, k_76496); Value z_76498 = f12413(zb_76481, X_76497);
(void)({ const Value t180441 = c2_76484; ({ const Value t180442[] = {({ const Value t180443[] = {X_76497, z_76498}; call(PX_76485, undefined, t180443, uint32_t(2)); }), ({ const Value t180444[] = {({ const Value t180445 = world_76487; ({ const Value t180446[] = {X_76497}; invoke(t180445, NM(42), SITE(114441), t180446, uint32_t(1)); }); }), z_76498}; call(PY_76486, undefined, t180444, uint32_t(2)); })}; invoke(t180441, NM(276), SITE(114442), t180442, uint32_t(2)); }); });
}
} }
(void)({ const Value t180447 = c2_76484; invoke(t180447, NM(277), SITE(114443), nullptr, uint32_t(0)); });
return undefined;
}
// swing 81096
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76678 = c[0]; Value view10_76679 = c[1]; 
return ({ Obj* t180768 = object(4); copyInto(t180768, sky3_76678); t180768->put(NM(575), ({ Obj* t180769 = object(3); copyInto(t180769, get(sky3_76678, NM(575), SITE(114552))); t180769->put(NM(1751), get(get(sky3_76678, NM(575), SITE(114553)), NM(608), SITE(114554))); t180769->put(NM(608), add(view10_76679, ({ const Value t180770[] = {Value((num(get(get(sky3_76678, NM(575), SITE(114555)), NM(608), SITE(114556))) - num(view10_76679)))}; call(G.squeeze_2616, undefined, t180770, uint32_t(1)); }))); Value{t180769}; })); t180768->put(NM(606), ({ Obj* t180771 = object(2); copyInto(t180771, get(sky3_76678, NM(606), SITE(114557))); t180771->put(NM(608), add(view10_76679, ({ const Value t180772[] = {Value((num(get(get(sky3_76678, NM(606), SITE(114558)), NM(608), SITE(114559))) - num(view10_76679)))}; call(G.squeeze_2616, undefined, t180772, uint32_t(1)); }))); Value{t180771}; })); t180768->put(NM(770), ({ Value t180774; t180774 = ({ const Value t180775 = get(sky3_76678, NM(770), SITE(114560)); if (t180775.none()) goto L180773; ({ const Value t180776[] = {Value(function(w12459, "", 1, {view10_76679}, 2))}; invoke(t180775, NM(16), SITE(114561), t180776, uint32_t(1)); }); }); L180773: t180774; })); Value{t180768}; });
}
// height 81643
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76903 = c[0]; Value z_76904 = c[1]; Value k_76905 = c[2]; 
Value w_76906 = get(self, NM(4), SITE(114918)); Value B0_76907 = ({ const Value t181259 = w_76906; ({ const Value t181260[] = {X_76903}; invoke(t181259, NM(684), SITE(114919), t181260, uint32_t(1)); }); }); Value dp_76908 = ({ const Value t181265 = ({ const Value t181261 = get(get(w_76906, NM(104), SITE(114920)), NM(64), SITE(114921)); !truthy(t181261) ? t181261 : Value(less(element(B0_76907, 2.0), Value(0.0), 1)); }); !truthy(t181265) ? t181265 : Value(({ bool t181264 = !!truthy(get(({ Value t181262 = get(self, NM(646), SITE(114922)); element(t181262, element(B0_76907, 0.0)); }), NM(64), SITE(114923))); !(t181264 == !!truthy(get(({ Value t181263 = get(self, NM(646), SITE(114924)); element(t181263, element(B0_76907, 1.0)); }), NM(64), SITE(114925)))); })); }); const Value t181274 = listOf((truthy(({ const Value t181273 = ({ const Value t181269 = get(get(w_76906, NM(104), SITE(114929)), NM(64), SITE(114930)); !truthy(t181269) ? t181269 : Value(less(z_76904, Value(1500.0), 1)); }); !truthy(t181273) ? t181273 : get(({ Value t181272 = get(self, NM(646), SITE(114931)); element(t181272, get(({ const Value t181270 = w_76906; ({ const Value t181271[] = {X_76903}; invoke(t181270, NM(480), SITE(114932), t181271, uint32_t(1)); }); }), NM(199), SITE(114933))); }), NM(64), SITE(114934)); })) ? ({ const Value t181266 = self; ({ const Value t181267[] = {X_76903}; invoke(t181266, NM(1189), SITE(114926), t181267, uint32_t(1)); }); }) : (truthy(dp_76908) ? (truthy(get(({ Value t181268 = get(self, NM(646), SITE(114927)); element(t181268, element(B0_76907, 0.0)); }), NM(64), SITE(114928))) ? listed({element(B0_76907, 1.0), element(B0_76907, 1.0), Value(0.0)}) : listed({element(B0_76907, 0.0), element(B0_76907, 0.0), Value(0.0)})) : B0_76907))); Value a2_76909 = element(t181274, 0.0); Value b_76910 = element(t181274, 1.0); Value t_76911 = element(t181274, 2.0); double r4_76912 = Jmin((num(z_76904) * 0.5), 2600.0); Value base11_76913 = (less(z_76904, Value(100.0), 0) ? ({ const Value t181275 = w_76906; ({ const Value t181276[] = {X_76903}; invoke(t181275, NM(42), SITE(114935), t181276, uint32_t(1)); }); }) : Value((num(({ Value t181284 = ({ Value t181281 = ({ const Value t181277 = w_76906; ({ const Value t181278[] = {Value((num(X_76903) - r4_76912))}; invoke(t181277, NM(42), SITE(114936), t181278, uint32_t(1)); }); }); add(t181281, ({ const Value t181279 = w_76906; ({ const Value t181280[] = {add(X_76903, Value(r4_76912))}; invoke(t181279, NM(42), SITE(114937), t181280, uint32_t(1)); }); })); }); add(t181284, Value((2.0 * num(({ const Value t181282 = w_76906; ({ const Value t181283[] = {X_76903}; invoke(t181282, NM(42), SITE(114938), t181283, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_76914 = ({ const Value t181285 = self; ({ const Value t181286[] = {a2_76909, X_76903, z_76904, base11_76913, k_76905}; invoke(t181285, NM(844), SITE(114939), t181286, uint32_t(5)); }); });
if (less(t_76911, Value(0.002), 1)) {
(void)(h4_76914 = ({ const Value t181287[] = {h4_76914, ({ const Value t181288 = self; ({ const Value t181289[] = {b_76910, X_76903, z_76904, base11_76913, k_76905}; invoke(t181288, NM(844), SITE(114940), t181289, uint32_t(5)); }); }), t_76911}; call(G.mix3_265, undefined, t181287, uint32_t(3)); }));
}
Value A3_76915 = element(get(self, NM(646), SITE(114941)), a2_76909); Value B14_76916 = element(get(self, NM(646), SITE(114942)), b_76910); Value sea_76917 = (truthy(({ const bool t181293 = equal(get(self, NM(3269), SITE(114946)), Value(false)); t181293 ? Value(t181293) : get(get(w_76906, NM(104), SITE(114947)), NM(64), SITE(114948)); })) ? ({ double t181290 = (truthy(get(A3_76915, NM(724), SITE(114943))) ? (1.0 - num(t_76911)) : 0.0); add(Value(t181290), (truthy(get(B14_76916, NM(724), SITE(114944))) ? t_76911 : Value(0.0))); }) : ({ const Value t181291 = self; ({ const Value t181292[] = {X_76903, z_76904}; invoke(t181291, NM(3270), SITE(114945), t181292, uint32_t(2)); }); }));
double water5_76918 = 0.0;
Value rv_76919 = ({ const Value t181294 = get(A3_76915, NM(701), SITE(114949)); truthy(t181294) ? t181294 : get(B14_76916, NM(701), SITE(114950)); });
if ((less(z_76904, Value(2600.0), 0) && !truthy(get(get(w_76906, NM(104), SITE(114951)), NM(1064), SITE(114952))))) {
{
Value road7_76920 = ({ const Value t181295 = w_76906; ({ const Value t181296[] = {X_76903}; invoke(t181295, NM(42), SITE(114953), t181296, uint32_t(1)); }); }); Value high4_76921 = (truthy(rv_76919) ? ({ const Value t181297[] = {Value((num(road7_76920) - num(({ const Value t181298 = get(rv_76919, NM(702), SITE(114954)); truthy(t181298) ? t181298 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t181297, uint32_t(3)); }) : Value(1.0)); double tw_76922 = (num(({ const Value t181299[] = {({ double t181300 = (truthy(get(A3_76915, NM(487), SITE(114955))) ? (1.0 - num(t_76911)) : 0.0); add(Value(t181300), (truthy(get(B14_76916, NM(487), SITE(114956))) ? t_76911 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t181299, uint32_t(3)); })) * num(high4_76921));
if (((tw_76922 > 0.0) && ({ Value t181301 = h4_76914; less(t181301, Value((num(road7_76920) - 2.0)), 0); }))) {
(void)(h4_76914 = Value(({ Value t181304 = h4_76914; Jmax(num(t181304), num(({ const Value t181302[] = {h4_76914, Value(({ double t181303 = (num(road7_76920) - 2.0); (t181303 - (num(z_76904) * 0.035)); })), Value(tw_76922)}; call(G.mix3_265, undefined, t181302, uint32_t(3)); }))); })));
}
Value own9_76923 = ({ double t181307 = (truthy(({ const Value t181305 = get(A3_76915, NM(699), SITE(114957)); truthy(t181305) ? t181305 : get(A3_76915, NM(3271), SITE(114958)); })) ? (1.0 - num(t_76911)) : 0.0); add(Value(t181307), (truthy(({ const Value t181306 = get(B14_76916, NM(699), SITE(114959)); truthy(t181306) ? t181306 : get(B14_76916, NM(3271), SITE(114960)); })) ? t_76911 : Value(0.0))); });
if (truthy(({ const Value t181309 = ({ const Value t181308 = rv_76919; !truthy(t181308) ? t181308 : Value(less(high4_76921, Value(0.0), 1)); }); !truthy(t181309) ? t181309 : Value(less(own9_76923, Value(0.5), 0)); }))) {
(void)(h4_76914 = Value(({ Value t181312 = h4_76914; Jmax(num(t181312), num(({ const Value t181310[] = {h4_76914, Value((num(road7_76920) - (Jmax(0.0, (num(z_76904) - 44.0)) * 0.4))), Value((num(high4_76921) * (1.0 - num(({ const Value t181311[] = {own9_76923, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t181311, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t181310, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_76919)) {
{
Value u_76924 = (truthy(get(A3_76915, NM(701), SITE(114962))) ? Value((truthy(get(B14_76916, NM(701), SITE(114961))) ? 1.0 : (1.0 - num(t_76911)))) : t_76911);
if (less(u_76924, Value(0.5), 0)) {
(void)(h4_76914 = ({ const Value t181313[] = {h4_76914, Value(({ Value t181316 = h4_76914; Jmax(num(t181316), ({ Value t181315 = add(get(rv_76919, NM(702), SITE(114963)), Value(3.0)); (num(t181315) - (9.0 * num(({ const Value t181314[] = {u_76924, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t181314, uint32_t(3)); })))); })); })), ({ const Value t181317[] = {u_76924, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t181317, uint32_t(3)); })}; call(G.mix3_265, undefined, t181313, uint32_t(3)); }));
}
double up6_76925 = ({ Value t181320 = add(get(rv_76919, NM(702), SITE(114964)), Value(0.5)); (num(t181320) - num(({ const Value t181318 = w_76906; ({ const Value t181319[] = {X_76903}; invoke(t181318, NM(42), SITE(114965), t181319, uint32_t(1)); }); }))); });
if ((up6_76925 > 0.0)) {
(void)(h4_76914 = ({ const Value t181321[] = {h4_76914, Value(({ Value t181325 = h4_76914; Jmin(num(t181325), num(({ Value t181324 = add(({ const Value t181322 = w_76906; ({ const Value t181323[] = {X_76903}; invoke(t181322, NM(42), SITE(114966), t181323, uint32_t(1)); }); }), Value(2.0)); add(t181324, Value((num(z_76904) * 0.025))); }))); })), ({ const Value t181326[] = {Value(up6_76925), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t181326, uint32_t(3)); })}; call(G.mix3_265, undefined, t181321, uint32_t(3)); }));
}
if (truthy(({ const Value t181327 = get(rv_76919, NM(702), SITE(114967)); !truthy(t181327) ? t181327 : Value((up6_76925 > (-7.0))); }))) {
(void)(h4_76914 = Value(({ Value t181334 = h4_76914; Jmax(num(t181334), num(({ const Value t181328[] = {h4_76914, Value(({ Value t181332 = add(get(rv_76919, NM(702), SITE(114968)), Value(0.8)); (num(t181332) - (1.6 * Jmax(0.0, ({ double t181331 = (((-up6_76925) - 0.5) - (num(z_76904) * 0.008)); (t181331 - (0.7 * num(({ const Value t181329[] = {get(w_76906, NM(492), SITE(114969)), Value(1710.0), Value(({ double t181330 = (num(X_76903) / 90.0); (t181330 + (num(z_76904) * 0.01)); }))}; call(G.noise_269, undefined, t181329, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t181333[] = {Value(up6_76925), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t181333, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t181328, uint32_t(3)); }))); })));
}
return listed({h4_76914, Value((((({ Value t181335 = h4_76914; less(t181335, get(rv_76919, NM(702), SITE(114970)), 0); }) && less(u_76924, Value(0.36), 1)) && (up6_76925 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_76917, Value(0.02), 1)) {
{
Value cliff_76926 = ({ double t181336 = (truthy(get(A3_76915, NM(3272), SITE(114971))) ? (1.0 - num(t_76911)) : 0.0); add(Value(t181336), (truthy(get(B14_76916, NM(3272), SITE(114972))) ? t_76911 : Value(0.0))); }); Value shore6_76927 = (truthy(({ const Value t181340 = get(A3_76915, NM(90), SITE(114974)); truthy(t181340) ? t181340 : get(B14_76916, NM(90), SITE(114975)); })) ? Value(120.0) : ({ const Value t181337[] = {Value((110.0 + (90.0 * num(({ const Value t181338[] = {get(w_76906, NM(492), SITE(114973)), Value(620.0), Value((num(X_76903) / 900.0))}; call(G.noise_269, undefined, t181338, uint32_t(3)); }))))), Value(46.0), ({ const Value t181339[] = {cliff_76926, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t181339, uint32_t(3)); })}; call(G.mix3_265, undefined, t181337, uint32_t(3)); }));
if (less(sea_76917, Value(0.5), 1)) {
(void)(water5_76918 = 1.0);
}
if (less(z_76904, Value((num(shore6_76927) - 20.0)), 1)) {
{
Value wind_76928 = ({ const Value t181341[] = {z_76904, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t181341, uint32_t(3)); }); double cape2_76929 = ({ double t181354 = ({ double t181348 = (num(({ const Value t181342[] = {get(w_76906, NM(492), SITE(114976)), add(k_76905, Value(200.0)), Value(({ double t181346 = (num(X_76903) / ((num(z_76904) * 0.55) + 500.0)); (t181346 + ({ double t181345 = (num(wind_76928) * 0.45); (t181345 * num(({ const Value t181343[] = {get(w_76906, NM(492), SITE(114977)), Value(629.0), Value(({ double t181344 = (num(z_76904) / 520.0); (t181344 + (num(X_76903) / 2600.0)); }))}; call(G.noise_269, undefined, t181343, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t181342, uint32_t(3)); })) - 0.28); (t181348 + (0.1 * num(({ const Value t181347[] = {get(w_76906, NM(492), SITE(114978)), add(k_76905, Value(240.0)), Value((num(X_76903) / ((num(z_76904) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t181347, uint32_t(3)); })))); }); (t181354 + (num(wind_76928) * ({ double t181353 = (0.16 * num(({ const Value t181349[] = {get(w_76906, NM(492), SITE(114979)), Value(631.0), Value(({ double t181350 = (num(z_76904) / 170.0); (t181350 + (num(X_76903) / 410.0)); }))}; call(G.noise_269, undefined, t181349, uint32_t(3)); }))); (t181353 + (0.08 * num(({ const Value t181351[] = {get(w_76906, NM(492), SITE(114980)), Value(632.0), Value(({ double t181352 = (num(z_76904) / 61.0); (t181352 - (num(X_76903) / 130.0)); }))}; call(G.noise_269, undefined, t181351, uint32_t(3)); })))); }))); }); double H7_76930 = ((cape2_76929 > 0.0) ? ({ double t181359 = ({ double t181358 = ((1.0 - std::exp(((-cape2_76929) * 2.6))) * num(({ const Value t181355[] = {Value((truthy(({ const Value t181356 = get(A3_76915, NM(90), SITE(114981)); truthy(t181356) ? t181356 : get(B14_76916, NM(90), SITE(114982)); })) ? (3.0 + (num(z_76904) * 0.0022)) : (22.0 + (num(z_76904) * 0.035)))), Value((60.0 + (num(z_76904) * 0.085))), ({ const Value t181357[] = {cliff_76926, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181357, uint32_t(3)); })}; call(G.mix3_265, undefined, t181355, uint32_t(3)); }))); (t181358 * (less(z_76904, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t181359 * (less(z_76904, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_76914 = ({ const Value t181360[] = {h4_76914, Value(H7_76930), Value(({ Value t181363 = ({ const Value t181361[] = {sea_76917, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t181361, uint32_t(3)); }); (num(t181363) * num(({ const Value t181362[] = {Value((num(z_76904) - num(shore6_76927))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t181362, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181360, uint32_t(3)); }));
}
}
if (truthy(({ const bool t181365 = less(z_76904, Value(200.0), 0); !t181365 ? Value(t181365) : ({ const Value t181364 = get(A3_76915, NM(90), SITE(114983)); truthy(t181364) ? t181364 : get(B14_76916, NM(90), SITE(114984)); }); }))) {
{
double D11_76931 = ({ Value t181369 = ({ const Value t181366 = self; ({ const Value t181367[] = {X_76903}; invoke(t181366, NM(90), SITE(114985), t181367, uint32_t(1)); }); }); (num(t181369) * num(({ const Value t181368[] = {sea_76917, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181368, uint32_t(3)); }))); });
if (less(z_76904, Value(120.0), 1)) {
{
(void)(h4_76914 = ({ const Value t181370[] = {h4_76914, ({ Value t181373 = ({ const Value t181371 = get(A3_76915, NM(90), SITE(114986)); truthy(t181371) ? t181371 : get(B14_76916, NM(90), SITE(114987)); }); add(t181373, Value((0.25 * num(({ const Value t181372[] = {get(w_76906, NM(492), SITE(114988)), Value(626.0), Value((num(X_76903) / 160.0))}; call(G.noise_269, undefined, t181372, uint32_t(3)); }))))); }), Value(D11_76931)}; call(G.mix3_265, undefined, t181370, uint32_t(3)); }));
if ((D11_76931 > 0.3)) {
(void)(water5_76918 = 0.0);
}
}
} else {
(void)(h4_76914 = ({ const Value t181374[] = {h4_76914, Value(({ Value t181378 = h4_76914; Jmin(num(t181378), num(({ Value t181377 = ({ const Value t181375[] = {Value(Jmax(2.4, (num(base11_76913) - 3.3))), Value(2.6), Value(D11_76931)}; call(G.mix3_265, undefined, t181375, uint32_t(3)); }); add(t181377, Value((0.5 * num(({ const Value t181376[] = {get(w_76906, NM(492), SITE(114989)), Value(627.0), add(Value((num(X_76903) / 60.0)), k_76905)}; call(G.noise_269, undefined, t181376, uint32_t(3)); }))))); }))); })), Value(({ Value t181381 = ({ const Value t181379[] = {sea_76917, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181379, uint32_t(3)); }); (num(t181381) * num(({ const Value t181380[] = {z_76904, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t181380, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181374, uint32_t(3)); }));
}
}
}
if ((less(h4_76914, Value(0.0), 0) && less(z_76904, Value((num(shore6_76927) - 20.0)), 1))) {
(void)(water5_76918 = 1.0);
}
}
} else {
(void)(h4_76914 = ({ const Value t181382 = get(self, NM(615), SITE(114990)); ({ const Value t181383[] = {X_76903, z_76904, Value(Jmax(num(h4_76914), 1.0))}; invoke(t181382, NM(640), SITE(114991), t181383, uint32_t(3)); }); }));
}
return listed({Value(({ Value t181388 = ({ const Value t181384 = self; ({ const Value t181385[] = {X_76903, z_76904, h4_76914}; invoke(t181384, NM(622), SITE(114992), t181385, uint32_t(3)); }); }); (num(t181388) - num(({ const Value t181386 = self; ({ const Value t181387[] = {X_76903, z_76904}; invoke(t181386, NM(599), SITE(114993), t181387, uint32_t(2)); }); }))); })), Value(water5_76918)});
}
// lift 87914
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77870 = c[0]; Value i_77871 = c[1]; Value from4_77872 = c[2]; Value to2_77873 = c[3]; 
const Value t183579 = K2_77870; needObject(t183579); Value c2_77874 = get(t183579, NM(186), SITE(116322)); Value css12_77875 = get(t183579, NM(555), SITE(116323)); Value L5_77876 = get(t183579, NM(207), SITE(116324)); Value R6_77877 = ({ const Value t183580[] = {K2_77870, i_77871}; call(G.ropeOf_2740, undefined, t183580, uint32_t(2)); }); Value cols3_77878 = ({ const Value t183581 = K2_77870; ({ const Value t183582[] = {({ const Value t183583 = K2_77870; ({ const Value t183584[] = {({ const Value t183585 = get(K2_77870, NM(207), SITE(116325)); ({ const Value t183586[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183585, NM(193), SITE(116326), t183586, uint32_t(1)); }); }), get(get(K2_77870, NM(207), SITE(116327)), NM(104), SITE(116328)), Value((0.4 * num(get(get(K2_77870, NM(207), SITE(116329)), NM(65), SITE(116330)))))}; invoke(t183583, NM(556), SITE(116331), t183584, uint32_t(3)); }); })}; invoke(t183581, NM(555), SITE(116332), t183582, uint32_t(1)); }); });
if ((({ double t183596 = ({ Value t183595 = ({ const Value t183587 = K2_77870; ({ const Value t183588[] = {({ const Value t183589 = R6_77877; ({ const Value t183590[] = {to2_77873}; invoke(t183589, NM(477), SITE(116333), t183590, uint32_t(1)); }); }), to2_77873}; invoke(t183587, NM(592), SITE(116334), t183588, uint32_t(2)); }); }); Jmin(num(t183595), num(({ const Value t183591 = K2_77870; ({ const Value t183592[] = {({ const Value t183593 = R6_77877; ({ const Value t183594[] = {from4_77872}; invoke(t183593, NM(477), SITE(116335), t183594, uint32_t(1)); }); }), from4_77872}; invoke(t183591, NM(592), SITE(116336), t183592, uint32_t(2)); }); }))); }); less(Value(t183596), add(get(K2_77870, NM(595), SITE(116337)), Value(90.0)), 1); }) || ({ double t183606 = ({ Value t183605 = ({ const Value t183597 = K2_77870; ({ const Value t183598[] = {({ const Value t183599 = R6_77877; ({ const Value t183600[] = {to2_77873}; invoke(t183599, NM(477), SITE(116338), t183600, uint32_t(1)); }); }), to2_77873}; invoke(t183597, NM(592), SITE(116339), t183598, uint32_t(2)); }); }); Jmax(num(t183605), num(({ const Value t183601 = K2_77870; ({ const Value t183602[] = {({ const Value t183603 = R6_77877; ({ const Value t183604[] = {from4_77872}; invoke(t183603, NM(477), SITE(116340), t183604, uint32_t(1)); }); }), from4_77872}; invoke(t183601, NM(592), SITE(116341), t183602, uint32_t(2)); }); }))); }); (t183606 < (num(get(get(K2_77870, NM(476), SITE(116342)), NM(7), SITE(116343))) - 90.0)); }))) {
return undefined;
}
for (Walk t183607(listed({Value(3.4), Value((-3.4))})); t183607.next();) { Value d_77880 = t183607.now();
{
(void)({ const Value t183608 = c2_77874; invoke(t183608, NM(119), SITE(116344), nullptr, uint32_t(0)); });
double n3_77881 = 22.0;
{ double e_77882 = 0.0;
for (; (e_77882 <= n3_77881); (e_77882 = (e_77882 + 1.0))) {
{
Value z_77883 = add(from4_77872, Value(({ double t183610 = (num(to2_77873) - num(from4_77872)); (t183610 * Jpow((e_77882 / n3_77881), 1.6)); })));
(void)({ const Value t183611 = c2_77874; const Value t183612 = element(t183611, (truthy(e_77882) ? TX(257) : TX(258))); ({ const Value t183613[] = {({ const Value t183614 = K2_77870; ({ const Value t183615[] = {add(({ const Value t183616 = R6_77877; ({ const Value t183617[] = {z_77883}; invoke(t183616, NM(477), SITE(116345), t183617, uint32_t(1)); }); }), d_77880), z_77883}; invoke(t183614, NM(592), SITE(116346), t183615, uint32_t(2)); }); }), ({ const Value t183618 = K2_77870; ({ const Value t183619[] = {({ const Value t183620 = R6_77877; ({ const Value t183621[] = {z_77883}; invoke(t183620, NM(8), SITE(116347), t183621, uint32_t(1)); }); }), z_77883}; invoke(t183618, NM(593), SITE(116348), t183619, uint32_t(2)); }); })}; call(t183612, t183611, t183613, uint32_t(2)); }); });
}
} }
(void)({ const Value t183622 = cols3_77878; set(c2_77874, NM(289), t183622, SITE(116349)); t183622; });
(void)({ const double t183623 = (less(from4_77872, Value(100.0), 0) ? 1.1 : 0.8); set(c2_77874, NM(290), Value(t183623), SITE(116350)); t183623; });
(void)({ const Value t183624 = c2_77874; invoke(t183624, NM(291), SITE(116351), nullptr, uint32_t(0)); });
}
}
Value draw5_77879 = Value(array());
for (Walk t183625(G.TOWERS_2739); t183625.next();) { const Value t183626 = listOf(t183625.now()); Value z_77884 = element(t183626, 0.0); Value h4_77885 = element(t183626, 1.0);
if ((less(z_77884, from4_77872, 3) && less(z_77884, to2_77873, 0))) {
(void)({ const Value t183627 = draw5_77879; ({ const Value t183628[] = {listed({z_77884, Value(0.0), h4_77885})}; invoke(t183627, NM(2), SITE(116352), t183628, uint32_t(1)); }); });
}
}
if (((less(get(K2_77870, NM(488), SITE(116353)), Value(7.6), 1) && less(get(K2_77870, NM(488), SITE(116354)), Value(22.5), 0)) && less(get(get(K2_77870, NM(501), SITE(116355)), NM(578), SITE(116356)), Value(19.0), 0))) {
{
double len3_77886 = 936.0; double gap3_77887 = 62.0; double go4_77888 = (num(get(K2_77870, NM(502), SITE(116357))) * 5.0);
for (Walk t183629(listed({Value(1.0), Value((-1.0))})); t183629.next();) { Value d_77889 = t183629.now();
{ double e_77890 = 0.0;
for (; (e_77890 < std::ceil((len3_77886 / gap3_77887))); (e_77890 = (e_77890 + 1.0))) {
{
double u_77891 = Jmod((Jmod(({ double t183632 = ({ double t183631 = (e_77890 * gap3_77887); (t183631 + (go4_77888 * num(d_77889))); }); (t183632 + (less(d_77889, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_77886) + len3_77886), len3_77886); double z_77892 = (4.0 + u_77891);
if (((less(Value(z_77892), from4_77872, 3) && less(Value(z_77892), to2_77873, 0)) && (z_77892 > 11.0))) {
(void)({ const Value t183633 = draw5_77879; ({ const Value t183634[] = {listed({Value(z_77892), d_77889, Value(e_77890)})}; invoke(t183633, NM(2), SITE(116358), t183634, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183635(({ const Value t183637 = draw5_77879; ({ const Value t183638[] = {Value(function(w12639, "", 2, {}, 2))}; invoke(t183637, NM(78), SITE(116359), t183638, uint32_t(1)); }); })); t183635.next();) { const Value t183636 = listOf(t183635.now()); Value z_77895 = element(t183636, 0.0); Value d_77896 = element(t183636, 1.0); Value e_77897 = element(t183636, 2.0);
{
double m3_77898 = ({ Value t183639 = get(K2_77870, NM(116), SITE(116360)); (num(t183639) / num(add(z_77895, get(K2_77870, NM(587), SITE(116361))))); }); Value mat5_77899 = ({ const Value t183640[] = {K2_77870, Value(Jmax(num(z_77895), 60.0))}; call(G.matAt2_2728, undefined, t183640, uint32_t(2)); }); Value X_77900 = ({ Value t183643 = ({ const Value t183641 = R6_77877; ({ const Value t183642[] = {z_77895}; invoke(t183641, NM(477), SITE(116362), t183642, uint32_t(1)); }); }); add(t183643, Value((num(d_77896) * 3.4))); }); Value P15_77901 = f477(K2_77870, made(SHAPE(88), {({ const Value t183644 = K2_77870; ({ const Value t183645[] = {X_77900, z_77895}; invoke(t183644, NM(592), SITE(116363), t183645, uint32_t(2)); }); }), ({ const Value t183646 = K2_77870; ({ const Value t183647[] = {(truthy(d_77896) ? ({ const Value t183648 = R6_77877; ({ const Value t183649[] = {z_77895}; invoke(t183648, NM(8), SITE(116364), t183649, uint32_t(1)); }); }) : ({ const Value t183650 = get(K2_77870, NM(104), SITE(116365)); ({ const Value t183651[] = {X_77900, z_77895}; invoke(t183650, NM(81), SITE(116366), t183651, uint32_t(2)); }); })), z_77895}; invoke(t183646, NM(593), SITE(116367), t183647, uint32_t(2)); }); }), Value(m3_77898), mat5_77899, ({ const Value t183652[] = {({ const Value t183653 = K2_77870; ({ const Value t183654[] = {get(K2_77870, NM(49), SITE(116368)), get(L5_77876, NM(579), SITE(116369)), ({ const Value t183655 = K2_77870; ({ const Value t183656[] = {Value(Jmax(num(z_77895), 60.0))}; invoke(t183655, NM(589), SITE(116370), t183656, uint32_t(1)); }); })}; invoke(t183653, NM(556), SITE(116371), t183654, uint32_t(3)); }); }), Value(0.7)}; call(css12_77875, undefined, t183652, uint32_t(2)); }), Value(function(w12640, "r", 1, {i_77871, e_77897}, 2))}), undefined);
if (!truthy(d_77896)) {
{
(void)({ const Value t183657 = P15_77901; ({ const Value t183658[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_77897, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183657, NM(570), SITE(116372), t183658, uint32_t(6)); }); });
(void)({ const Value t183659 = P15_77901; ({ const Value t183660[] = {Value((-4.4)), Value((num(e_77897) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183659, NM(476), SITE(116373), t183660, uint32_t(5)); }); });
for (Walk t183661(listed({Value((-3.4)), Value(3.4)})); t183661.next();) { Value q3_77904 = t183661.now();
(void)({ const Value t183662 = P15_77901; ({ const Value t183663[] = {Value((num(q3_77904) - 1.1)), Value((num(e_77897) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183662, NM(476), SITE(116374), t183663, uint32_t(5)); }); });
}
(void)({ const Value t183664 = P15_77901; ({ const Value t183665[] = {Value(0.0), add(e_77897, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183664, NM(133), SITE(116375), t183665, uint32_t(5)); }); });
continue;
}
}
Value q2_77902 = ({ Value t183667 = G.TINT_2725; element(t183667, Jmod(num(({ Value t183666 = get(i_77871, NM(492), SITE(116376)); add(t183666, Value((truthy(Jmod(num(e_77897), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183668 = P15_77901; ({ const Value t183669[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_77898)))}; invoke(t183668, NM(210), SITE(116377), t183669, uint32_t(3)); }); });
(void)({ const Value t183670 = P15_77901; ({ const Value t183671[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_77902}; invoke(t183670, NM(562), SITE(116378), t183671, uint32_t(2)); }); });
(void)({ const Value t183672 = P15_77901; ({ const Value t183673[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183674[] = {({ const Value t183675 = K2_77870; ({ const Value t183676[] = {({ const Value t183677 = K2_77870; ({ const Value t183678[] = {({ const Value t183679 = L5_77876; ({ const Value t183680[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183679, NM(193), SITE(116379), t183680, uint32_t(1)); }); }), get(L5_77876, NM(579), SITE(116380)), Value(0.3)}; invoke(t183677, NM(556), SITE(116381), t183678, uint32_t(3)); }); }), G.WARM4_1157, Value((0.55 * num(({ const Value t183681 = L5_77876; ({ const Value t183682[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183681, NM(220), SITE(116382), t183682, uint32_t(4)); }); }))))}; invoke(t183675, NM(556), SITE(116383), t183676, uint32_t(3)); }); })}; call(css12_77875, undefined, t183674, uint32_t(1)); })}; invoke(t183672, NM(562), SITE(116384), t183673, uint32_t(2)); }); });
if ((m3_77898 > 5.0)) {
{
{ double u_77905 = 0.0;
for (; (u_77905 < 3.0); (u_77905 = (u_77905 + 1.0))) {
if (less(({ const Value t183684[] = {get(i_77871, NM(492), SITE(116385)), e_77897, Value(u_77905)}; call(G.hash_268, undefined, t183684, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183685 = P15_77901; ({ const Value t183686[] = {Value(((-0.62) + (u_77905 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183685, NM(349), SITE(116386), t183686, uint32_t(5)); }); });
(void)({ const Value t183687 = P15_77901; ({ const Value t183688[] = {Value(((-0.84) + (u_77905 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183690 = G.SUITS__2742; element(t183690, Jmod(({ double t183689 = (num(e_77897) * 3.0); (t183689 + u_77905); }), 6.0)); }), Value(false)}; invoke(t183687, NM(476), SITE(116387), t183688, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183691 = P15_77901; ({ const Value t183692[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_77901, NM(190), SITE(116388)), Value(1.0)}; invoke(t183691, NM(210), SITE(116389), t183692, uint32_t(3)); }); });
if (truthy(({ const Value t183693[] = {K2_77870}; call(G.snowy_2730, undefined, t183693, uint32_t(1)); }))) {
(void)({ const Value t183694 = P15_77901; ({ const Value t183695[] = {({ const Value t183696 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183697[] = {Value(function(w12641, "", 1, {}, 2))}; invoke(t183696, NM(16), SITE(116390), t183697, uint32_t(1)); }); }), ({ Value t183698 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183698, Jmod(num(e_77897), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_77898)))}; invoke(t183694, NM(210), SITE(116391), t183695, uint32_t(3)); }); });
} else {
if (less(({ const Value t183699[] = {get(i_77871, NM(492), SITE(116392)), e_77897, Value(9.0)}; call(G.hash_268, undefined, t183699, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t183700(listed({Value((-0.45)), Value(0.45)})); t183700.next();) { Value a2_77907 = t183700.now();
(void)({ const Value t183701 = P15_77901; ({ const Value t183702[] = {a2_77907, Value((-3.3)), Value(0.33), null}; invoke(t183701, NM(349), SITE(116393), t183702, uint32_t(4)); }); });
}
(void)({ const Value t183703 = P15_77901; ({ const Value t183704[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t183703, NM(210), SITE(116394), t183704, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// single 88320
Value w12687(const Call& c) { (void)c;     Value f3_78105 = c[0]; 
return Value(function(w12688, "", 3, {f3_78105}, 2));
}
// people2 90484
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78968 = c[0]; Value i_78969 = c[1]; Value x_78970 = c[2]; Value z_78971 = c[3]; Value seed2_78972 = c[4]; Value t185836 = c[5]; if (t185836.undef()) t185836 = Value(object()); Value o_78973 = t185836; 
return ({ const Value t185837 = K2_78968; ({ const Value t185838[] = {add(get(i_78969, NM(103), SITE(117646)), x_78970), z_78971, ({ Obj* t185839 = object(4); copyInto(t185839, ({ const Value t185840 = K2_78968; ({ const Value t185841[] = {seed2_78972}; invoke(t185840, NM(631), SITE(117647), t185841, uint32_t(1)); }); })); t185839->put(NM(297), Value((less(({ const Value t185842[] = {seed2_78972, Value(4.0)}; call(G.hash_268, undefined, t185842, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t185839->put(NM(469), ({ Value t185843 = listed({TX(12501), TX(12502), TX(12503)}); element(t185843, Jmod(num(seed2_78972), 3.0)); })); copyInto(t185839, o_78973); Value{t185839}; })}; invoke(t185837, NM(505), SITE(117648), t185838, uint32_t(3)); }); });
}
// verse 91264
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79490 = c[0]; Value q2_79491 = c[1]; Value T6_79492 = c[2]; 
Value l_79493 = ({ Value t187663 = G.VERSE_2883; element(t187663, ({ Value t187662 = get(q2_79491, NM(495), SITE(118826)); Jmod(num(t187662), num(lengthOf(G.VERSE_2883, SITE(118827)))); })); }); double dir_79494 = 1.0;
{ double j_79495 = 0.0;
for (; (j_79495 < 5.0); (j_79495 = (j_79495 + 1.0))) {
{
Value X_79496 = ({ Value t187665 = get(q2_79491, NM(103), SITE(118828)); add(t187665, Value(((dir_79494 * j_79495) * 17.0))); }); const Value t187668 = listOf(({ const Value t187666 = T6_79492; ({ const Value t187667[] = {X_79496}; invoke(t187666, NM(81), SITE(118829), t187667, uint32_t(1)); }); })); Value x_79497 = element(t187668, 0.0); Value y_79498 = element(t187668, 1.0); Value P15_79499 = ({ const Value t187669[] = {K2_79490, x_79497, y_79498, get(T6_79492, NM(302), SITE(118830)), get(T6_79492, NM(190), SITE(118831))}; call(G.pen4_2837, undefined, t187669, uint32_t(5)); }); double w_79500 = Jmax(1.5, (num(lengthOf(element(l_79493, j_79495), SITE(118832))) * 0.22));
if ((less(x_79497, Value((num(get(get(K2_79490, NM(476), SITE(118833)), NM(7), SITE(118834))) - 60.0)), 0) || less(x_79497, add(get(K2_79490, NM(595), SITE(118835)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187670[] = {K2_79490, P15_79499, Value(0.0), Value(1.6)}; call(G.post_2882, undefined, t187670, uint32_t(4)); });
(void)({ const Value t187671 = P15_79499; ({ const Value t187672[] = {Value(((-w_79500) / 2.0)), Value(1.4), Value(w_79500), Value(0.56), ({ const Value t187673 = T6_79492; ({ const Value t187674[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187673, NM(204), SITE(118836), t187674, uint32_t(1)); }); })}; invoke(t187671, NM(476), SITE(118837), t187672, uint32_t(5)); }); });
(void)({ const Value t187675 = P15_79499; ({ const Value t187676[] = {element(l_79493, j_79495), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187677 = K2_79490; ({ const Value t187678[] = {G.WHITE11_2830, Value((0.5 + (0.45 * num(get(get(K2_79490, NM(207), SITE(118838)), NM(576), SITE(118839))))))}; invoke(t187677, NM(555), SITE(118840), t187678, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187675, NM(39), SITE(118841), t187676, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 91728
Value w13029(const Call& c) { (void)c;   const Value f3_79765 = c.fn->held_()[0];  Value __79766 = c[0]; Value i_79767 = c[1]; 
return ({ const Value t188290[] = {add(i_79767, Value(1.0))}; call(f3_79765, undefined, t188290, uint32_t(1)); });
}
// mudspires 94850
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80899 = c[0]; Value i_80900 = c[1]; Value T6_80901 = c[2]; 
Value P15_80902 = ({ const Value t190969[] = {K2_80899, T6_80901}; call(G.kit3_2990, undefined, t190969, uint32_t(2)); }); Value s2_80903 = get(i_80900, NM(492), SITE(120781));
for (Walk t190970(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t190970.next();) { const Value t190971 = listOf(t190970.now()); Value a2_80904 = element(t190971, 0.0); Value h4_80905 = element(t190971, 1.0); Value w_80906 = element(t190971, 2.0); Value e_80907 = element(t190971, 3.0);
{
Value l_80908 = listed({listed({Value((num(a2_80904) - (num(w_80906) * 0.72))), Value((-2.0))})}); Value c2_80909 = get(K2_80899, NM(186), SITE(120782)); double n3_80910 = 7.0; double q0_80911 = (((num(({ const Value t190972[] = {s2_80903, e_80907}; call(G.hash_268, undefined, t190972, uint32_t(2)); })) - 0.5) * 0.2) * num(w_80906));
{ double q2_80913 = 0.0;
for (; (q2_80913 <= n3_80910); (q2_80913 = (q2_80913 + 1.0))) {
(void)({ const Value t190974 = l_80908; ({ const Value t190975[] = {listed({Value(({ Value t190978 = add(a2_80904, Value(((q0_80911 * q2_80913) / n3_80910))); (num(t190978) - ({ double t190977 = (num(w_80906) * (0.62 - (0.55 * Jpow((q2_80913 / n3_80910), 1.25)))); (t190977 * (0.93 + (0.16 * num(({ const Value t190976[] = {s2_80903, e_80907, Value(q2_80913)}; call(G.hash_268, undefined, t190976, uint32_t(3)); }))))); })); })), Value((num(h4_80905) * (q2_80913 / n3_80910)))})}; invoke(t190974, NM(2), SITE(120783), t190975, uint32_t(1)); }); });
} }
{ double q2_80914 = n3_80910;
for (; (q2_80914 >= 0.0); (q2_80914 = (q2_80914 - 1.0))) {
(void)({ const Value t190980 = l_80908; ({ const Value t190981[] = {listed({({ Value t190984 = add(a2_80904, Value(((q0_80911 * q2_80914) / n3_80910))); add(t190984, Value(({ double t190983 = (num(w_80906) * (0.62 - (0.55 * Jpow((q2_80914 / n3_80910), 1.25)))); (t190983 * (0.93 + (0.16 * num(({ const Value t190982[] = {s2_80903, e_80907, Value((q2_80914 + 20.0))}; call(G.hash_268, undefined, t190982, uint32_t(3)); }))))); }))); }), Value(({ double t190986 = (num(h4_80905) * (q2_80914 / n3_80910)); (t190986 * (0.97 + (0.05 * num(({ const Value t190985[] = {s2_80903, Value(q2_80914)}; call(G.hash_268, undefined, t190985, uint32_t(2)); }))))); }))})}; invoke(t190980, NM(2), SITE(120784), t190981, uint32_t(1)); }); });
} }
(void)({ const Value t190987 = l_80908; ({ const Value t190988[] = {listed({add(a2_80904, Value((num(w_80906) * 0.72))), Value((-2.0))})}; invoke(t190987, NM(2), SITE(120785), t190988, uint32_t(1)); }); });
(void)({ const Value t190989 = P15_80902; ({ const Value t190990[] = {l_80908, ({ const Value t190991 = K2_80899; ({ const Value t190992[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t190991, NM(584), SITE(120786), t190992, uint32_t(2)); }); })}; invoke(t190989, NM(562), SITE(120787), t190990, uint32_t(2)); }); });
(void)({ const Value t190993 = c2_80909; invoke(t190993, NM(35), SITE(120788), nullptr, uint32_t(0)); });
(void)({ const Value t190994 = P15_80902; ({ const Value t190995[] = {l_80908}; invoke(t190994, NM(314), SITE(120789), t190995, uint32_t(1)); }); });
(void)({ const Value t190996 = c2_80909; invoke(t190996, NM(121), SITE(120790), nullptr, uint32_t(0)); });
{ double q2_80915 = 0.0;
for (; (q2_80915 < 5.0); (q2_80915 = (q2_80915 + 1.0))) {
{
double y_80916 = (num(h4_80905) * ({ double t190999 = (q2_80915 * 0.19); (t190999 + (0.07 * num(({ const Value t190998[] = {s2_80903, Value(q2_80915)}; call(G.hash_268, undefined, t190998, uint32_t(2)); })))); })); double y2_80917 = (y_80916 + (num(h4_80905) * (0.04 + (0.07 * num(({ const Value t191000[] = {s2_80903, e_80907, Value((q2_80915 + 40.0))}; call(G.hash_268, undefined, t191000, uint32_t(3)); }))))));
(void)({ const Value t191001 = P15_80902; ({ const Value t191002[] = {listed({listed({Value((num(a2_80904) - num(w_80906))), Value(y_80916)}), listed({Value((num(a2_80904) - (num(w_80906) * 0.2))), Value((y_80916 + 0.3))}), listed({add(a2_80904, Value((num(w_80906) * 0.3))), Value((y_80916 - 0.2))}), listed({add(a2_80904, w_80906), Value((y_80916 + 0.2))}), listed({add(a2_80904, w_80906), Value(y2_80917)}), listed({a2_80904, Value((y2_80917 + 0.4))}), listed({Value((num(a2_80904) - num(w_80906))), Value(y2_80917)})}), ({ const Value t191003 = K2_80899; ({ const Value t191004[] = {({ const Value t191005 = get(K2_80899, NM(207), SITE(120791)); ({ const Value t191006[] = {({ Value t191007 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t191007, double(i32(num(add(Value(q2_80915), e_80907))) & i32(3.0))); })}; invoke(t191005, NM(193), SITE(120792), t191006, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_80899, NM(207), SITE(120793)), NM(576), SITE(120794)))))))}; invoke(t191003, NM(555), SITE(120795), t191004, uint32_t(2)); }); }), Value(false)}; invoke(t191001, NM(562), SITE(120796), t191002, uint32_t(3)); }); });
}
} }
(void)({ const Value t191008 = P15_80902; ({ const Value t191009[] = {listed({listed({add(add(a2_80904, Value((num(w_80906) * 0.06))), Value(q0_80911)), Value((num(h4_80905) * 1.1))}), listed({add(a2_80904, w_80906), Value((num(h4_80905) * 1.1))}), listed({add(a2_80904, w_80906), Value((-2.0))}), listed({add(a2_80904, Value((num(w_80906) * 0.16))), Value((-2.0))}), listed({add(a2_80904, Value((num(w_80906) * 0.22))), Value((num(h4_80905) * 0.3))})}), Value(0.15)}; invoke(t191008, NM(215), SITE(120797), t191009, uint32_t(2)); }); });
(void)({ const Value t191010 = c2_80909; invoke(t191010, NM(40), SITE(120798), nullptr, uint32_t(0)); });
Value p_80912 = Value(array());
{ double q2_80918 = 0.0;
for (; (q2_80918 < 6.0); (q2_80918 = (q2_80918 + 1.0))) {
{
double u_80919 = ({ double t191013 = ((q2_80918 - 2.5) / 3.0); (t191013 + (0.2 * (num(({ const Value t191012[] = {s2_80903, e_80907, Value((q2_80918 + 60.0))}; call(G.hash_268, undefined, t191012, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t191014 = p_80912; ({ const Value t191015[] = {listed({listed({({ Value t191016 = add(a2_80904, Value(q0_80911)); add(t191016, Value(((u_80919 * num(w_80906)) * 0.06))); }), Value((num(h4_80905) * 0.88))}), listed({({ Value t191017 = add(a2_80904, Value((q0_80911 * 0.5))); add(t191017, Value(((u_80919 * num(w_80906)) * 0.32))); }), Value((num(h4_80905) * 0.44))}), listed({add(a2_80904, Value(((u_80919 * num(w_80906)) * 0.55))), Value(0.0)})})}; invoke(t191014, NM(2), SITE(120799), t191015, uint32_t(1)); }); });
}
} }
(void)({ const Value t191018 = P15_80902; ({ const Value t191019[] = {p_80912, ({ const Value t191020 = K2_80899; ({ const Value t191021[] = {get(get(K2_80899, NM(207), SITE(120800)), NM(104), SITE(120801)), Value(0.24)}; invoke(t191020, NM(555), SITE(120802), t191021, uint32_t(2)); }); }), Value(0.8)}; invoke(t191018, NM(210), SITE(120803), t191019, uint32_t(3)); }); });
if ((equal(e_80907, Value(2.0)) || equal(e_80907, Value(1.0)))) {
(void)({ const Value t191022[] = {K2_80899, P15_80902, add(a2_80904, Value(q0_80911)), Value((num(h4_80905) - 0.5)), Value((num(w_80906) * 0.16)), Value((num(h4_80905) * 0.1)), add(s2_80903, e_80907), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_3001, undefined, t191022, uint32_t(8)); });
}
}
}
return undefined;
}
// aspencarving 95792
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81512 = c[0]; Value q2_81513 = c[1]; Value T6_81514 = c[2]; 
Value P15_81515 = f477(K2_81512, T6_81514, undefined); double q0_81516 = std::fabs(num(get(q2_81513, NM(495), SITE(121757)))); Value S44_81517 = get(get(K2_81512, NM(580), SITE(121758)), NM(1644), SITE(121759)); Value leafy_81518 = ({ const Value t192493 = K2_81512; ({ const Value t192494[] = {({ const Value t192495 = K2_81512; ({ const Value t192496[] = {({ const Value t192497 = K2_81512; ({ const Value t192498[] = {get(q2_81513, NM(493), SITE(121760)), ({ const Value t192499 = K2_81512; ({ const Value t192500[] = {({ const Value t192501 = get(K2_81512, NM(207), SITE(121761)); ({ const Value t192502[] = {get(({ Value t192504 = G.leaf2_2915; f2839(t192504, ({ const Value t192503[] = {K2_81512}; call(G.doyOf_1165, undefined, t192503, uint32_t(1)); })); }), NM(1644), SITE(121762))}; invoke(t192501, NM(193), SITE(121763), t192502, uint32_t(1)); }); }), Value(0.45)}; invoke(t192499, NM(584), SITE(121764), t192500, uint32_t(2)); }); })}; invoke(t192497, NM(372), SITE(121765), t192498, uint32_t(2)); }); }), get(get(K2_81512, NM(207), SITE(121766)), NM(104), SITE(121767)), Value((0.5 * (1.0 - num(get(get(K2_81512, NM(207), SITE(121768)), NM(576), SITE(121769))))))}; invoke(t192495, NM(556), SITE(121770), t192496, uint32_t(3)); }); })}; invoke(t192493, NM(555), SITE(121771), t192494, uint32_t(1)); }); });
for (Walk t192505(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192505.next();) { const Value t192506 = listOf(t192505.now()); Value a2_81519 = element(t192506, 0.0); Value w_81520 = element(t192506, 1.0); Value h4_81521 = element(t192506, 2.0); Value j_81522 = element(t192506, 3.0);
{
(void)({ const Value t192507 = get(K2_81512, NM(186), SITE(121772)); invoke(t192507, NM(119), SITE(121773), nullptr, uint32_t(0)); });
(void)({ const Value t192508 = K2_81512; ({ const Value t192509[] = {get(K2_81512, NM(186), SITE(121774)), element(S44_81517, ({ Value t192510 = add(Value(q0_81516), j_81522); Jmod(num(t192510), num(lengthOf(S44_81517, SITE(121775)))); })), ({ const Value t192511 = P15_81515; ({ const Value t192512[] = {a2_81519}; invoke(t192511, NM(477), SITE(121776), t192512, uint32_t(1)); }); }), ({ const Value t192513 = P15_81515; ({ const Value t192514[] = {Value(0.0)}; invoke(t192513, NM(560), SITE(121777), t192514, uint32_t(1)); }); }), Value((num(h4_81521) * num(get(T6_81514, NM(302), SITE(121778)))))}; invoke(t192508, NM(581), SITE(121779), t192509, uint32_t(5)); }); });
(void)({ const Value t192515 = leafy_81518; set(get(K2_81512, NM(186), SITE(121780)), NM(27), t192515, SITE(121781)); t192515; });
(void)({ const Value t192516 = get(K2_81512, NM(186), SITE(121782)); invoke(t192516, NM(204), SITE(121783), nullptr, uint32_t(0)); });
(void)({ Value t192518 = get(K2_81512, NM(186), SITE(121785)); ({ const Value t192517 = get(P15_81515, NM(190), SITE(121784)); set(t192518, NM(289), t192517, SITE(121786)); t192517; }); });
(void)({ const double t192519 = 0.7; set(get(K2_81512, NM(186), SITE(121787)), NM(290), Value(t192519), SITE(121788)); t192519; });
(void)({ const Value t192520 = get(K2_81512, NM(186), SITE(121789)); invoke(t192520, NM(35), SITE(121790), nullptr, uint32_t(0)); });
(void)({ const Value t192521 = get(K2_81512, NM(186), SITE(121791)); const Value t192523 = get(t192521, NM(30), SITE(121792)); const double t192524 = (num(t192523) * 0.5); set(t192521, NM(30), Value(t192524), SITE(121793)); t192524; });
(void)({ const Value t192525 = get(K2_81512, NM(186), SITE(121794)); invoke(t192525, NM(291), SITE(121795), nullptr, uint32_t(0)); });
(void)({ const Value t192526 = get(K2_81512, NM(186), SITE(121796)); invoke(t192526, NM(40), SITE(121797), nullptr, uint32_t(0)); });
(void)({ const Value t192527 = P15_81515; ({ const Value t192528[] = {listed({listed({Value((num(a2_81519) - (num(w_81520) / 2.0))), Value(0.0)}), listed({Value((num(a2_81519) - (num(w_81520) * 0.34))), Value((num(h4_81521) * 0.46))}), listed({add(a2_81519, Value((num(w_81520) * 0.34))), Value((num(h4_81521) * 0.46))}), listed({add(a2_81519, Value((num(w_81520) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192527, NM(562), SITE(121798), t192528, uint32_t(2)); }); });
{ double e_81523 = 0.0;
for (; (e_81523 < 7.0); (e_81523 = (e_81523 + 1.0))) {
(void)({ const Value t192530 = P15_81515; ({ const Value t192531[] = {listed({listed({listed({Value((num(a2_81519) - (num(w_81520) * 0.36))), Value((0.7 + ((e_81523 * num(h4_81521)) * 0.06)))}), listed({Value(({ double t192532 = (num(a2_81519) - (num(w_81520) * 0.36)); (t192532 + (num(w_81520) * 0.4)); })), Value((0.74 + ((e_81523 * num(h4_81521)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192530, NM(210), SITE(121799), t192531, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192533 = P15_81515; ({ const Value t192534[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192533, NM(210), SITE(121800), t192534, uint32_t(3)); }); });
if (truthy(({ const Value t192535[] = {K2_81512}; call(G.out5_3013, undefined, t192535, uint32_t(1)); }))) {
{
(void)({ const Value t192536[] = {K2_81512, q2_81513, Value((-3.0)), made(SHAPE(277), {Value(1.0), TX(1075)})}; call(G.one7_3016, undefined, t192536, uint32_t(4)); });
(void)({ const Value t192537[] = {K2_81512, q2_81513, Value(1.2), made(SHAPE(1581), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one7_3016, undefined, t192537, uint32_t(5)); });
}
}
return undefined;
}
// function 95978
Value w13394(const Call& c) { (void)c;   const Value K2_81624 = c.fn->held_()[0]; const Value q2_81625 = c.fn->held_()[1];  Value X_81630 = c[0]; 
return ({ const Value t192772 = get(K2_81624, NM(104), SITE(121924)); ({ const Value t192773[] = {X_81630, get(q2_81625, NM(493), SITE(121925))}; invoke(t192772, NM(81), SITE(121926), t192773, uint32_t(2)); }); });
}
// atRoad 96349
Value w13437(const Call& c) { (void)c;     Value K2_81868 = c[0]; Value i_81869 = c[1]; Value T6_81870 = c[2]; 
return ({ Obj* t193392 = object(2); copyInto(t193392, T6_81870); t193392->put(NM(8), ({ const Value t193393 = K2_81868; ({ const Value t193394[] = {({ const Value t193395 = get(K2_81868, NM(500), SITE(122324)); ({ const Value t193396[] = {get(i_81869, NM(103), SITE(122325))}; invoke(t193395, NM(42), SITE(122326), t193396, uint32_t(1)); }); }), get(i_81869, NM(493), SITE(122327))}; invoke(t193393, NM(593), SITE(122328), t193394, uint32_t(2)); }); })); Value{t193392}; });
}
// bikeman 98414
Value w13657(const Call& c) { (void)c;     Value K2_82960 = c[0]; Value q2_82961 = c[1]; Value T6_82962 = c[2]; 
double far8_82963 = 90.0; double v_82964 = 4.2; double u_82965 = Jmod(num(({ double t195503 = ((num(get(K2_82960, NM(502), SITE(123466))) * v_82964) / far8_82963); add(Value(t195503), ({ const Value t195501 = T6_82962; ({ const Value t195502[] = {Value(1.0)}; invoke(t195501, NM(61), SITE(123467), t195502, uint32_t(1)); }); })); })), 2.0); double dir_82966 = ((u_82965 < 1.0) ? 1.0 : (-1.0)); double a2_82967 = (((u_82965 < 1.0) ? u_82965 : (2.0 - u_82965)) * far8_82963); Value k_82968 = ({ const Value t195504 = T6_82962; ({ const Value t195505[] = {Value(2.0)}; invoke(t195504, NM(61), SITE(123468), t195505, uint32_t(1)); }); });
(void)({ double t195506 = (num(add(get(q2_82961, NM(103), SITE(123469)), Value(a2_82967))) - (far8_82963 / 2.0)); Value t195507 = get(q2_82961, NM(493), SITE(123470)); Value t195508 = Value(function(w13658, "", 1, {k_82968, T6_82962}, 2)); f3005(K2_82960, t195506, t195507, dir_82966, a2_82967, t195508, get(q2_82961, NM(495), SITE(123471))); });
return undefined;
}
// hens 98494
Value w13672(const Call& c) { (void)c;     Value K2_83024 = c[0]; Value q2_83025 = c[1]; Value T6_83026 = c[2]; 
{ double j_83027 = 0.0;
for (; (j_83027 < 5.0); (j_83027 = (j_83027 + 1.0))) {
{
double t_83028 = ({ double t195731 = (num(get(K2_83024, NM(502), SITE(123611))) * 0.35); (t195731 + (j_83027 * 1.7)); });
(void)({ const Value t195732 = K2_83024; ({ const Value t195733[] = {TX(1482), add(({ Value t195734 = get(q2_83025, NM(103), SITE(123612)); add(t195734, Value((j_83027 * 0.9))); }), Value((std::sin(t_83028) * 0.7))), Value((num(({ Value t195735 = get(q2_83025, NM(493), SITE(123613)); add(t195735, Value((0.5 * Jmod(j_83027, 3.0)))); })) - 0.5)), made(SHAPE(2049), {Value(((std::cos(t_83028) > 0.0) ? 1.0 : (-1.0))), Value((t_83028 * 7.0)), Value(((std::sin(({ double t195736 = (num(get(K2_83024, NM(502), SITE(123614))) * 2.0); (t195736 + (j_83027 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t195737 = listed({TX(13055), TX(13056), TX(13057)}); element(t195737, Jmod(j_83027, 3.0)); })})}; invoke(t195732, NM(1156), SITE(123615), t195733, uint32_t(4)); }); });
}
} }
return undefined;
}
// oranges 100527
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84039 = c[0]; 
const Value t198931 = S44_84039; needObject(t198931); Value P15_84040 = get(t198931, NM(876), SITE(125701)); Value mat5_84041 = get(t198931, NM(559), SITE(125702));
(void)({ const Value t198932 = P15_84040; ({ const Value t198933[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t198934[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_84041, undefined, t198934, uint32_t(1)); })}; invoke(t198932, NM(476), SITE(125703), t198933, uint32_t(5)); }); });
for (Walk t198935(listed({Value((-1.1)), Value(0.9)})); t198935.next();) { Value a2_84042 = t198935.now();
{
(void)({ const Value t198936 = P15_84040; ({ const Value t198937[] = {a2_84042, Value(0.36), Value(0.36), get(S44_84039, NM(190), SITE(125704)), Value(false)}; invoke(t198936, NM(349), SITE(125705), t198937, uint32_t(5)); }); });
(void)({ const Value t198938 = P15_84040; ({ const Value t198939[] = {a2_84042, Value(0.36), Value(0.28), ({ const Value t198940[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_84041, undefined, t198940, uint32_t(1)); }), Value(false)}; invoke(t198938, NM(349), SITE(125706), t198939, uint32_t(5)); }); });
}
}
(void)({ const Value t198941 = P15_84040; ({ const Value t198942[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_84039, NM(53), SITE(125707)), get(S44_84039, NM(407), SITE(125708))}; invoke(t198941, NM(210), SITE(125709), t198942, uint32_t(3)); }); });
(void)({ const Value t198943 = S44_84039; ({ const Value t198944[] = {Value(function(w13881, "", 0, {S44_84039}, 2))}; invoke(t198943, NM(233), SITE(125710), t198944, uint32_t(1)); }); });
(void)({ const Value t198945[] = {S44_84039, listed({Value((-0.6))})}; call(G.buyers_3165, undefined, t198945, uint32_t(2)); });
(void)({ const Value t198946[] = {S44_84039, Value(0.0), ({ const Value t198947 = S44_84039; ({ const Value t198948[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198947, NM(1132), SITE(125711), t198948, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7700, undefined, t198946, uint32_t(4)); });
(void)({ const Value t198949 = S44_84039; ({ const Value t198950[] = {Value(0.0), Value(2.0)}; invoke(t198949, NM(1669), SITE(125712), t198950, uint32_t(2)); }); });
return undefined;
}
// banyan 101011
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84362 = c[0]; 
Value bark2_84363 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84364 = listed({bark2_84363});
{ double i_84367 = 0.0;
for (; (i_84367 < 6.0); (i_84367 = (i_84367 + 1.0))) {
{
double u_84368 = (((i_84367 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199564 = m3_84364; ({ const Value t199565[] = {({ const Value t199566[] = {Value(({ double t199567 = (num(s2_84362) * 17.0); (t199567 + i_84367); })), Value((u_84368 * 0.47)), Value(((0.47 - ((0.05 * u_84368) * u_84368)) + (0.05 * num(({ const Value t199568[] = {s2_84362, Value(i_84367), Value(8.0)}; call(G.hash_268, undefined, t199568, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3199, undefined, t199566, uint32_t(7)); })}; invoke(t199564, NM(2), SITE(126021), t199565, uint32_t(1)); }); });
}
} }
{ double i_84369 = 0.0;
for (; (i_84369 < 7.0); (i_84369 = (i_84369 + 1.0))) {
{
double u_84370 = (((i_84369 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199570 = m3_84364; ({ const Value t199571[] = {({ const Value t199572[] = {Value(({ double t199573 = (num(s2_84362) * 13.0); (t199573 + i_84369); })), Value((u_84370 * 0.52)), Value(((0.64 - ((0.1 * u_84370) * u_84370)) + (0.06 * num(({ const Value t199574[] = {s2_84362, Value(i_84369)}; call(G.hash_268, undefined, t199574, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3199, undefined, t199572, uint32_t(7)); })}; invoke(t199570, NM(2), SITE(126022), t199571, uint32_t(1)); }); });
}
} }
(void)({ const Value t199575 = m3_84364; ({ const Value t199576[] = {({ const Value t199577[] = {s2_84362, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3199, undefined, t199577, uint32_t(7)); })}; invoke(t199575, NM(2), SITE(126023), t199576, uint32_t(1)); }); });
Value ropes_84365 = Value(array());
{ double i_84371 = 0.0;
for (; (i_84371 < 12.0); (i_84371 = (i_84371 + 1.0))) {
{
double x_84372 = ((((i_84371 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84372) > 0.09)) {
{
bool down5_84373 = less(({ const Value t199579[] = {s2_84362, Value(i_84371), Value(5.0)}; call(G.hash_268, undefined, t199579, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199580 = ropes_84365; ({ const Value t199581[] = {({ const Value t199582[] = {Value(x_84372), Value(0.5), Value((x_84372 + (0.02 * (num(({ const Value t199583[] = {s2_84362, Value(i_84371), Value(3.0)}; call(G.hash_268, undefined, t199583, uint32_t(3)); })) - 0.5)))), Value((down5_84373 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199584[] = {s2_84362, Value(i_84371), Value(6.0)}; call(G.hash_268, undefined, t199584, uint32_t(3)); })))))), Value((down5_84373 ? (0.009 + (0.006 * num(({ const Value t199585[] = {s2_84362, Value(i_84371), Value(7.0)}; call(G.hash_268, undefined, t199585, uint32_t(3)); })))) : 0.004)), Value((down5_84373 ? 0.012 : 0.003))}; call(G.stick3_3196, undefined, t199582, uint32_t(6)); })}; invoke(t199580, NM(2), SITE(126024), t199581, uint32_t(1)); }); });
}
}
}
} }
Value g_84366 = ({ const Value t199586[] = {({ Arr* t199587 = array(2); spread(t199587, m3_84364); spread(t199587, ropes_84365); Value{t199587}; })}; call(G.many3_3195, undefined, t199586, uint32_t(1)); });
(void)({ const Value t199589 = ({ const Value t199588[] = {m3_84364}; call(G.many3_3195, undefined, t199588, uint32_t(1)); }); set(g_84366, NM(1970), t199589, SITE(126025)); t199589; });
(void)({ const Value t199591 = ({ const Value t199590 = bark2_84363; set(get(g_84366, NM(1970), SITE(126026)), NM(52), t199590, SITE(126027)); t199590; }); set(g_84366, NM(52), t199591, SITE(126028)); t199591; });
(void)({ const double t199592 = 24.0; set(g_84366, NM(56), Value(t199592), SITE(126029)); t199592; });
(void)({ const Value t199593 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84366, NM(57), t199593, SITE(126030)); t199593; });
return g_84366;
}
// fern 101037
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84374 = c[0]; 
Value m3_84375 = Value(array());
{ double i_84376 = 0.0;
for (; (i_84376 < 9.0); (i_84376 = (i_84376 + 1.0))) {
{
Value a2_84377 = ({ Value t199597 = ({ const Value t199595[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84376 / 8.0))}; call(G.mix3_265, undefined, t199595, uint32_t(3)); }); add(t199597, Value((0.1 * (num(({ const Value t199596[] = {s2_84374, Value(i_84376)}; call(G.hash_268, undefined, t199596, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199598 = m3_84375; ({ const Value t199599[] = {({ const Value t199600[] = {Value(0.0), Value(0.04), a2_84377, Value((0.72 + (0.3 * num(({ const Value t199601[] = {s2_84374, Value(i_84376), Value(2.0)}; call(G.hash_268, undefined, t199601, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84377)))) + 0.04)), Value(0.1)}; call(G.frond_3200, undefined, t199600, uint32_t(6)); })}; invoke(t199598, NM(2), SITE(126031), t199599, uint32_t(1)); }); });
}
} }
return ({ const Value t199602[] = {m3_84375}; call(G.many3_3195, undefined, t199602, uint32_t(1)); });
}
// thicket 101077
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84407 = c[0]; 
Value m3_84408 = Value(array());
(void)f13951(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84408, s2_84407);
(void)f13951(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84408, s2_84407);
(void)f13951(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199644[] = {s2_84407, Value(5.0)}; call(G.hash_268, undefined, t199644, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84408, s2_84407);
return ({ const Value t199645[] = {m3_84408}; call(G.many3_3195, undefined, t199645, uint32_t(1)); });
}
// tarp2 102575
Value w14042(const Call& c) { (void)c;     Value K2_85061 = c[0]; Value P15_85062 = c[1]; Value a2_85063 = c[2]; Value w_85064 = c[3]; Value h4_85065 = c[4]; Value col_85066 = c[5]; Value t201565 = c[6]; if (t201565.undef()) t201565 = Value(0.25); Value sag_85067 = t201565; 
(void)({ const Value t201566 = P15_85062; ({ const Value t201567[] = {listed({listed({a2_85063, h4_85065}), listed({add(a2_85063, Value((num(w_85064) / 2.0))), Value((num(h4_85065) - num(sag_85067))), add(a2_85063, w_85064), add(h4_85065, Value(0.15))}), listed({add(a2_85063, Value((num(w_85064) * 0.96))), add(h4_85065, Value(0.32))}), listed({add(a2_85063, Value((num(w_85064) / 2.0))), add(h4_85065, Value(0.06)), add(a2_85063, Value((num(w_85064) * 0.04))), add(h4_85065, Value(0.18))})}), col_85066}; invoke(t201566, NM(747), SITE(127256), t201567, uint32_t(2)); }); });
return undefined;
}
// ducks 102819
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85263 = c[0]; Value q2_85264 = c[1]; Value T6_85265 = c[2]; 
double n3_85266 = 22.0; double u_85267 = (Jmod(({ double t202117 = (num(get(K2_85263, NM(502), SITE(127630))) * 0.35); (t202117 + (30.0 * num(({ const Value t202115 = T6_85265; ({ const Value t202116[] = {Value(2.0)}; invoke(t202115, NM(61), SITE(127631), t202116, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85268 = (less(({ const Value t202118 = T6_85265; ({ const Value t202119[] = {Value(1.0)}; invoke(t202118, NM(61), SITE(127632), t202119, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85269 = add(get(q2_85264, NM(103), SITE(127633)), Value((dir_85268 * (u_85267 - 7.0)))); const Value t202121 = listOf(({ const Value t202120[] = {K2_85263, X_85269, get(q2_85264, NM(493), SITE(127634))}; call(G.foot4_3237, undefined, t202120, uint32_t(3)); })); Value x_85270 = element(t202121, 0.0); Value y_85271 = element(t202121, 1.0); Value m3_85272 = element(t202121, 2.0);
{ double j_85273 = 0.0;
for (; (j_85273 < n3_85266); (j_85273 = (j_85273 + 1.0))) {
(void)({ const Value t202123 = K2_85263; ({ const Value t202124[] = {TX(1484), ({ Value t202127 = get(q2_85264, NM(103), SITE(127635)); add(t202127, Value((dir_85268 * (u_85267 + ((num(({ const Value t202125 = T6_85265; ({ const Value t202126[] = {Value((3.0 + j_85273))}; invoke(t202125, NM(61), SITE(127636), t202126, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t202129 = get(q2_85264, NM(493), SITE(127637)); (num(t202129) - (1.6 * num(({ const Value t202128[] = {get(q2_85264, NM(495), SITE(127638)), Value(j_85273), Value(7.0)}; call(G.hash_268, undefined, t202128, uint32_t(3)); })))); })), made(SHAPE(1916), {Value(dir_85268), Value(({ double t202130 = (num(get(K2_85263, NM(502), SITE(127639))) * 7.0); (t202130 + (j_85273 * 1.7)); })), (truthy(Jmod(j_85273, 4.0)) ? TX(13148) : TX(13149))})}; invoke(t202123, NM(1156), SITE(127640), t202124, uint32_t(4)); }); });
} }
(void)({ const Value t202131[] = {K2_85263, X_85269, get(q2_85264, NM(493), SITE(127641)), get(q2_85264, NM(495), SITE(127642)), made(SHAPE(2084), {Value((num(get(K2_85263, NM(502), SITE(127643))) * 2.6)), Value(dir_85268), Value(0.85)})}; call(G.farmer_3239, undefined, t202131, uint32_t(5)); });
(void)({ const Value t202133 = ({ const Value t202132[] = {K2_85263, x_85270, y_85271, m3_85272, get(T6_85265, NM(190), SITE(127644)), Value(dir_85268)}; call(G.pen5_3186, undefined, t202132, uint32_t(6)); }); ({ const Value t202134[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85263, NM(502), SITE(127645))) * 2.0)))))})})}), get(T6_85265, NM(190), SITE(127646)), Value(1.0)}; invoke(t202133, NM(210), SITE(127647), t202134, uint32_t(3)); }); });
return undefined;
}
// bougain 103813
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85625 = c[0]; Value P15_85626 = c[1]; Value a2_85627 = c[2]; Value b_85628 = c[3]; Value w_85629 = c[4]; Value h4_85630 = c[5]; Value s2_85631 = c[6]; Value mat5_85632 = c[7]; 
(void)({ const Value t203043 = P15_85626; ({ const Value t203044[] = {({ const Value t203045[] = {s2_85631, a2_85627, b_85628, w_85629, h4_85630, Value(25.0), Value(0.22)}; call(G.blob2_3199, undefined, t203045, uint32_t(7)); }), ({ const Value t203046[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85632, undefined, t203046, uint32_t(1)); }), Value(false)}; invoke(t203043, NM(562), SITE(128288), t203044, uint32_t(3)); }); });
(void)({ const Value t203047[] = {P15_85626, add(s2_85631, Value(5.0)), a2_85627, b_85628, Value((num(w_85629) * 0.8)), Value((num(h4_85630) * 0.8)), ({ const Value t203048[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85632, undefined, t203048, uint32_t(1)); }), ({ const Value t203049[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85632, undefined, t203049, uint32_t(1)); })}; call(G.bloom_3198, undefined, t203047, uint32_t(8)); });
return undefined;
}
// function 104401
Value w14144(const Call& c) { (void)c;     Value a2_85824 = c[0]; 
return listed({a2_85824, Value(4.4)});
}
// function 104751
Value w14179(const Call& c) { (void)c;   Box* a2_86104 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_86106 = num(c.fn->held_()[1]); const double up6_86107 = num(c.fn->held_()[2]);  Value __86111 = c[0]; Value e_86112 = c[1]; 
return listed({listed({({ Value t204589 = add(a2_86104->v, Value(0.3)); add(t204589, Value(((num(e_86112) * (w_86106 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204590 = add(a2_86104->v, Value(0.3)); add(t204590, Value(((num(e_86112) * (w_86106 - 0.6)) / 5.0))); }), Value(up6_86107)})});
}
// dry 106942
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value d_87405 = c[0]; 
return Value(((0.24 * num(({ const Value t208037[] = {d_87405}; call(G.green3_3336, undefined, t208037, uint32_t(1)); }))) - 0.52));
}
// function 109561
Value w14560(const Call& c) { (void)c;     Value s2_87959 = c[0]; 
return f9(s2_87959, 0.22, 0.018, 3.0, undefined);
}
// add5 109572
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value name_87962 = c[0]; Value q2_87963 = c[1]; Value can5_87964 = c[2]; 
for (Walk t209201(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t209201.next();) { Value k_87965 = t209201.now();
if (equal(Value(kindOf(element(q2_87963, k_87965))), TX(523))) {
(void)({ const Value t209203 = ({ const Value t209202[] = {element(q2_87963, k_87965)}; call(G.P27_3425, undefined, t209202, uint32_t(1)); }); put(q2_87963, k_87965, t209203); t209203; });
}
}
(void)({ const Value t209205 = G.CARS_1592; const Value t209206 = name_87962; Value t209204 = element(t209205, t209206); if (!truthy(t209204)) { t209204 = q2_87963; put(t209205, t209206, t209204); } t209204; });
(void)({ const Value t209208 = G.CAN_1626; const Value t209209 = name_87962; Value t209207 = element(t209208, t209209); if (!truthy(t209207)) { t209207 = can5_87964; put(t209208, t209209, t209207); } t209207; });
return undefined;
}
// surfers 110913
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88669 = c[0]; Value q2_88670 = c[1]; Value T6_88671 = c[2]; 
const Value t211510 = K2_88669; needObject(t211510); Value c2_88672 = get(t211510, NM(186), SITE(133220)); Value css12_88673 = get(t211510, NM(555), SITE(133221)); Value L5_88674 = get(t211510, NM(207), SITE(133222));
{ double j_88675 = 0.0;
for (; (j_88675 < 4.0); (j_88675 = (j_88675 + 1.0))) {
{
double z_88676 = ({ Value t211512 = get(q2_88670, NM(493), SITE(133223)); (num(t211512) * (1.0 + (0.09 * j_88675))); }); double m3_88677 = ({ Value t211513 = get(K2_88669, NM(116), SITE(133224)); (num(t211513) / num(add(Value(z_88676), get(K2_88669, NM(587), SITE(133225))))); }); double t_88678 = Jmod(num(({ double t211516 = (num(get(K2_88669, NM(502), SITE(133226))) * 0.06); add(Value(t211516), ({ const Value t211514 = T6_88671; ({ const Value t211515[] = {Value(j_88675)}; invoke(t211514, NM(61), SITE(133227), t211515, uint32_t(1)); }); })); })), 1.0); bool go4_88679 = (t_88678 > 0.6); double u_88680 = ((t_88678 - 0.6) / 0.4); double X_88681 = (({ double t211517 = (num(get(q2_88670, NM(103), SITE(133228))) - 12.0); (t211517 + (j_88675 * 7.0)); }) + (go4_88679 ? (u_88680 * 26.0) : 0.0)); Value x_88682 = ({ const Value t211518 = K2_88669; ({ const Value t211519[] = {Value(X_88681), Value(z_88676)}; invoke(t211518, NM(592), SITE(133229), t211519, uint32_t(2)); }); }); double y_88683 = ({ Value t211523 = ({ const Value t211520 = K2_88669; ({ const Value t211521[] = {Value(0.0), Value(z_88676)}; invoke(t211520, NM(593), SITE(133230), t211521, uint32_t(2)); }); }); (num(t211523) - (go4_88679 ? ((0.5 * std::sin((M_PI * u_88680))) * m3_88677) : ((0.1 * m3_88677) * std::sin(num(({ Value t211522 = get(K2_88669, NM(502), SITE(133231)); add(t211522, Value(j_88675)); })))))); }); Value P15_88684 = ({ const Value t211524[] = {K2_88669, x_88682, Value(y_88683), Value(m3_88677), get(T6_88671, NM(190), SITE(133232))}; call(G.pen5_3186, undefined, t211524, uint32_t(5)); });
if (go4_88679) {
{
double a2_88686 = std::sin((M_PI * Jmin(1.0, (u_88680 * 1.1))));
(void)({ const Value t211525 = P15_88684; ({ const Value t211526[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88686)), Value(1.4), Value((1.1 * a2_88686))}), listed({Value(5.0), Value((0.9 * a2_88686)), Value(9.0), Value((-0.1))})}), ({ const Value t211527[] = {({ const Value t211528 = K2_88669; ({ const Value t211529[] = {({ const Value t211530 = K2_88669; ({ const Value t211531[] = {get(L5_88674, NM(579), SITE(133233)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88674, NM(576), SITE(133234)))))}; invoke(t211530, NM(556), SITE(133235), t211531, uint32_t(3)); }); }), G.WHITE17_3422, Value((0.3 * num(get(L5_88674, NM(576), SITE(133236)))))}; invoke(t211528, NM(556), SITE(133237), t211529, uint32_t(3)); }); }), Value((0.8 * a2_88686))}; call(css12_88673, undefined, t211527, uint32_t(2)); }), Value(false)}; invoke(t211525, NM(747), SITE(133238), t211526, uint32_t(3)); }); });
(void)({ const Value t211532 = P15_88684; ({ const Value t211533[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88686))}), listed({Value(2.0), Value((0.7 * a2_88686))})})}), ({ const Value t211534[] = {G.WHITE17_3422, Value(((0.7 * a2_88686) * (0.3 + (0.7 * num(get(L5_88674, NM(576), SITE(133239)))))))}; call(css12_88673, undefined, t211534, uint32_t(2)); }), Value(1.6)}; invoke(t211532, NM(210), SITE(133240), t211533, uint32_t(3)); }); });
}
}
(void)({ const Value t211535 = P15_88684; ({ const Value t211536[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88679 ? 0.32 : 0.16))})})}), ({ const Value t211537 = T6_88671; ({ const Value t211538[] = {({ Value t211539 = G.SHADE_3429; element(t211539, Jmod(j_88675, 6.0)); })}; invoke(t211537, NM(204), SITE(133241), t211538, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88677)))}; invoke(t211535, NM(210), SITE(133242), t211536, uint32_t(3)); }); });
Value skin4_88685 = ({ const Value t211540 = T6_88671; ({ const Value t211541[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211540, NM(204), SITE(133243), t211541, uint32_t(1)); }); });
if ((go4_88679 && (u_88680 < 0.94))) {
{
(void)({ const Value t211542 = P15_88684; ({ const Value t211543[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88685, Value(Jmax(1.2, (0.16 * m3_88677)))}; invoke(t211542, NM(210), SITE(133244), t211543, uint32_t(3)); }); });
(void)({ const Value t211544 = P15_88684; ({ const Value t211545[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88685, Value(false)}; invoke(t211544, NM(349), SITE(133245), t211545, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211546 = P15_88684; ({ const Value t211547[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211548 = T6_88671; ({ const Value t211549[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211548, NM(204), SITE(133246), t211549, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88677)))}; invoke(t211546, NM(210), SITE(133247), t211547, uint32_t(3)); }); });
(void)({ const Value t211550 = P15_88684; ({ const Value t211551[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88685, Value(false)}; invoke(t211550, NM(349), SITE(133248), t211551, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// pirateship 113193
Value w14836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89835 = c[0]; Value i_89836 = c[1]; Value T6_89837 = c[2]; 
const Value t214898 = T6_89837; needObject(t214898); Value mat5_89838 = get(t214898, NM(559), SITE(135243)); Value r4_89839 = get(t214898, NM(61), SITE(135244)); const Value t214902 = listOf(({ const Value t214899[] = {({ Value t214901 = get(K2_89835, NM(502), SITE(135245)); add(t214901, Value((num(({ const Value t214900[] = {Value(1.0)}; call(r4_89839, undefined, t214900, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3465, undefined, t214899, uint32_t(3)); })); Value u_89840 = element(t214902, 0.0); Value dir_89841 = element(t214902, 1.0); Value P15_89842 = ({ const Value t214903[] = {K2_89835, ({ const Value t214904 = K2_89835; ({ const Value t214905[] = {add(get(i_89836, NM(103), SITE(135246)), u_89840), get(i_89836, NM(493), SITE(135247))}; invoke(t214904, NM(592), SITE(135248), t214905, uint32_t(2)); }); }), ({ const Value t214906 = K2_89835; ({ const Value t214907[] = {Value((0.15 * std::sin((num(get(K2_89835, NM(502), SITE(135249))) * 0.6)))), get(i_89836, NM(493), SITE(135250))}; invoke(t214906, NM(593), SITE(135251), t214907, uint32_t(2)); }); }), get(T6_89837, NM(302), SITE(135252)), get(T6_89837, NM(49), SITE(135253)), dir_89841}; call(G.pen5_3186, undefined, t214903, uint32_t(6)); }); Value h4_89843 = ({ const Value t214908[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_89838, undefined, t214908, uint32_t(1)); }); Value g_89844 = ({ const Value t214909[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_89838, undefined, t214909, uint32_t(1)); });
(void)({ const Value t214910 = P15_89842; ({ const Value t214911[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_89843}; invoke(t214910, NM(747), SITE(135254), t214911, uint32_t(2)); }); });
(void)({ const Value t214912 = P15_89842; ({ const Value t214913[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_89844, Value(Jmax(1.2, (0.5 * num(get(P15_89842, NM(302), SITE(135255))))))}; invoke(t214912, NM(210), SITE(135256), t214913, uint32_t(3)); }); });
{ double e_89845 = 0.0;
for (; (e_89845 < 7.0); (e_89845 = (e_89845 + 1.0))) {
(void)({ const Value t214915 = P15_89842; ({ const Value t214916[] = {Value(((-10.0) + (e_89845 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t214917[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_89838, undefined, t214917, uint32_t(1)); })}; invoke(t214915, NM(476), SITE(135257), t214916, uint32_t(5)); }); });
} }
for (Walk t214918(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t214918.next();) { const Value t214919 = listOf(t214918.now()); Value x_89846 = element(t214919, 0.0); Value H7_89847 = element(t214919, 1.0);
{
(void)({ const Value t214920 = P15_89842; ({ const Value t214921[] = {listed({listed({listed({x_89846, Value(5.0)}), listed({x_89846, H7_89847})})}), h4_89843, Value(Jmax(1.4, (0.5 * num(get(P15_89842, NM(302), SITE(135258))))))}; invoke(t214920, NM(210), SITE(135259), t214921, uint32_t(3)); }); });
for (Walk t214922(listed({Value(0.42), Value(0.7)})); t214922.next();) { Value y_89849 = t214922.now();
{
double w_89850 = (less(y_89849, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t214923 = P15_89842; ({ const Value t214924[] = {listed({listed({Value((num(x_89846) - w_89850)), Value((num(H7_89847) * num(y_89849)))}), listed({Value((num(x_89846) - (w_89850 * 0.8))), Value((num(H7_89847) * num(add(y_89849, Value(0.22)))))}), listed({add(x_89846, Value((w_89850 * 0.8))), Value((num(H7_89847) * num(add(y_89849, Value(0.22)))))}), listed({add(x_89846, Value(w_89850)), Value((num(H7_89847) * num(y_89849)))}), listed({add(x_89846, Value(0.8)), Value(((num(H7_89847) * num(y_89849)) - 1.4)), Value((num(x_89846) - w_89850)), Value((num(H7_89847) * num(y_89849)))})}), ({ const Value t214925[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_89838, undefined, t214925, uint32_t(1)); })}; invoke(t214923, NM(747), SITE(135260), t214924, uint32_t(2)); }); });
}
}
double s2_89848 = (0.5 * std::sin(num(add(Value((num(get(K2_89835, NM(502), SITE(135261))) * 2.0)), x_89846))));
(void)({ const Value t214926 = P15_89842; ({ const Value t214927[] = {listed({listed({x_89846, add(H7_89847, Value(2.0))}), listed({Value((num(x_89846) - 3.6)), add(add(H7_89847, Value(1.6)), Value(s2_89848))}), listed({Value((num(x_89846) - 3.6)), add(add(H7_89847, Value(0.2)), Value(s2_89848))}), listed({x_89846, H7_89847})}), ({ const Value t214928[] = {(less(x_89846, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_89838, undefined, t214928, uint32_t(1)); })}; invoke(t214926, NM(562), SITE(135262), t214927, uint32_t(2)); }); });
}
}
(void)({ const Value t214929 = P15_89842; ({ const Value t214930[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t214931[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89838, undefined, t214931, uint32_t(1)); }), Value(0.9)}; invoke(t214929, NM(210), SITE(135263), t214930, uint32_t(3)); }); });
{ double e_89851 = 0.0;
for (; (e_89851 < 30.0); (e_89851 = (e_89851 + 1.0))) {
{
double x_89852 = ((-9.0) + (e_89851 * 0.9)); double y_89853 = (23.6 - (Jmod(e_89851, 9.0) * 0.3));
(void)({ const Value t214933 = P15_89842; ({ const Value t214934[] = {listed({listed({Value(x_89852), Value(y_89853)}), listed({Value((x_89852 + 0.3)), Value((y_89853 - 0.9))}), listed({Value((x_89852 + 0.6)), Value(y_89853)})}), ({ const Value t214935[] = {({ Value t214936 = G.LOUD_3530; element(t214936, Jmod(e_89851, 8.0)); })}; call(mat5_89838, undefined, t214935, uint32_t(1)); }), Value(false)}; invoke(t214933, NM(562), SITE(135264), t214934, uint32_t(3)); }); });
}
} }
{ double e_89854 = 0.0;
for (; (e_89854 < 6.0); (e_89854 = (e_89854 + 1.0))) {
(void)({ const Value t214938[] = {K2_89835, P15_89842, Value(((-9.0) + (e_89854 * 3.4))), Value(5.4), ({ const Value t214939[] = {({ Value t214941 = G.LOUD_3530; element(t214941, Jmod(num(({ double t214940 = e_89854; add(Value(t214940), get(i_89836, NM(492), SITE(135265))); })), 8.0)); })}; call(mat5_89838, undefined, t214939, uint32_t(1)); }), ({ const Value t214942[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89838, undefined, t214942, uint32_t(1)); }), Value(0.0)}; call(G.body_3506, undefined, t214938, uint32_t(7)); });
} }
{ double e_89855 = 0.0;
for (; (e_89855 < 5.0); (e_89855 = (e_89855 + 1.0))) {
{
double z_89856 = ({ Value t214944 = add(get(i_89836, NM(493), SITE(135266)), Value(20.0)); (num(t214944) - (e_89855 * 12.0)); }); double X_89857 = ({ double t214946 = (num(({ Value t214945 = get(i_89836, NM(103), SITE(135267)); add(t214945, Value((num(u_89840) * 0.8))); })) - 50.0); (t214946 + (e_89855 * 26.0)); }); Value Q6_89858 = ({ const Value t214947[] = {K2_89835, ({ const Value t214948 = K2_89835; ({ const Value t214949[] = {Value(X_89857), Value(z_89856)}; invoke(t214948, NM(592), SITE(135268), t214949, uint32_t(2)); }); }), ({ const Value t214950 = K2_89835; ({ const Value t214951[] = {Value(0.0), Value(z_89856)}; invoke(t214950, NM(593), SITE(135269), t214951, uint32_t(2)); }); }), Value(({ Value t214952 = get(K2_89835, NM(116), SITE(135270)); (num(t214952) / num(add(Value(z_89856), get(K2_89835, NM(587), SITE(135271))))); })), get(T6_89837, NM(49), SITE(135272)), dir_89841}; call(G.pen5_3186, undefined, t214947, uint32_t(6)); });
(void)({ const Value t214953[] = {K2_89835, Q6_89858, Value(0.0), Value(6.4), ({ const Value t214954[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89838, undefined, t214954, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3420, undefined, t214953, uint32_t(6)); });
(void)({ const Value t214955[] = {K2_89835, Q6_89858, Value((-0.6)), Value(0.9), ({ const Value t214956[] = {({ Value t214957 = G.SHADE_3429; element(t214957, e_89855); })}; call(mat5_89838, undefined, t214956, uint32_t(1)); }), ({ const Value t214958[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89838, undefined, t214958, uint32_t(1)); })}; call(G.body_3506, undefined, t214955, uint32_t(6)); });
(void)({ const Value t214959 = Q6_89858; ({ const Value t214960[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t214961[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_89838, undefined, t214961, uint32_t(1)); }), Value(0.9)}; invoke(t214959, NM(210), SITE(135273), t214960, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214962[] = {K2_89835}; call(G.day13_3501, undefined, t214962, uint32_t(1)); }))) {
{
double t_89859 = Jmod(num(({ Value t214963 = get(K2_89835, NM(502), SITE(135274)); add(t214963, Value(Jmod(num(get(i_89836, NM(492), SITE(135275))), 13.0))); })), 13.0);
if ((t_89859 < 3.0)) {
{ double e_89860 = 0.0;
for (; (e_89860 < 4.0); (e_89860 = (e_89860 + 1.0))) {
(void)({ Value t214971 = get(K2_89835, NM(186), SITE(135276)); Value t214972 = ({ const Value t214965 = P15_89842; ({ const Value t214966[] = {Value(((-9.0) + (Jmod(e_89860, 2.0) * 12.0)))}; invoke(t214965, NM(477), SITE(135277), t214966, uint32_t(1)); }); }); Value t214973 = ({ const Value t214967 = P15_89842; ({ const Value t214968[] = {Value(((4.0 + (t_89859 * 1.6)) + e_89860))}; invoke(t214967, NM(560), SITE(135278), t214968, uint32_t(1)); }); }); double t214974 = ((1.6 + (t_89859 * 1.8)) * num(get(P15_89842, NM(302), SITE(135279)))); Value t214975 = ({ const Value t214969 = K2_89835; ({ const Value t214970[] = {get(get(K2_89835, NM(207), SITE(135280)), NM(579), SITE(135281)), G.WHITE18_3488, Value((0.6 * num(get(get(K2_89835, NM(207), SITE(135282)), NM(576), SITE(135283)))))}; invoke(t214969, NM(556), SITE(135284), t214970, uint32_t(3)); }); }); f425(t214971, t214972, t214973, t214974, t214975, Value((0.5 * (1.0 - (t_89859 / 3.0)))), Value(e_89860)); });
} }
}
}
}
(void)({ const Value t214976[] = {K2_89835, P15_89842, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t214976, uint32_t(6)); });
return undefined;
}
// function 113369
Value w14846(const Call& c) { (void)c;     Value __89951 = c[0]; Value e_89952 = c[1]; 
return listed({Value(((-46.0) + (num(e_89952) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_89952) * 2.0)))))});
}
// pace3 113589
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90101 = c[0]; Value T6_90102 = c[1]; Value v_90103 = c[2]; Value far8_90104 = c[3]; Value t215861 = c[4]; if (t215861.undef()) t215861 = Value(3.0); Value n3_90105 = t215861; 
double u_90106 = (({ double t215868 = ({ double t215867 = ({ double t215866 = ({ double t215865 = (num(get(K2_90101, NM(502), SITE(135747))) * num(v_90103)); (t215865 + ({ double t215864 = (num(far8_90104) * 2.0); (t215864 * num(({ const Value t215862 = T6_90102; ({ const Value t215863[] = {n3_90105}; invoke(t215862, NM(61), SITE(135748), t215863, uint32_t(1)); }); }))); })); }); Jmod(t215866, (num(far8_90104) * 2.0)); }); (t215867 + (num(far8_90104) * 2.0)); }); Jmod(t215868, (num(far8_90104) * 2.0)); }) - num(far8_90104));
return listed({Value(u_90106), ({ const Value t215869[] = {Value(std::fabs(u_90106)), far8_90104, Value((num(far8_90104) * 0.85))}; call(G.ease_267, undefined, t215869, uint32_t(3)); })});
}
// launchcrowd 113844
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90306 = c[0]; Value q2_90307 = c[1]; Value T6_90308 = c[2]; 
Value P15_90309 = ({ const Value t216419[] = {K2_90306, T6_90308}; call(G.S02_3538, undefined, t216419, uint32_t(2)); }); Value f3_90310 = get(T6_90308, NM(204), SITE(136065));
{ double e_90312 = 0.0;
for (; (e_90312 < 5.0); (e_90312 = (e_90312 + 1.0))) {
{
double a2_90313 = ((-4.5) + (e_90312 * 2.1));
(void)({ const Value t216421 = P15_90309; ({ const Value t216422[] = {listed({listed({listed({Value((a2_90313 - 0.3)), Value(0.0)}), listed({Value((a2_90313 + 0.2)), Value(0.5)}), listed({Value((a2_90313 - 0.3)), Value(0.5)}), listed({Value((a2_90313 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90313 - 0.3)), Value(0.5)}), listed({Value((a2_90313 - 0.42)), Value(1.05)})})}), ({ const Value t216423[] = {({ Value t216425 = G.SHADE_3429; element(t216425, Jmod(double(i32(num(({ double t216424 = e_90312; add(Value(t216424), get(q2_90307, NM(495), SITE(136066))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90310, undefined, t216423, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90308, NM(302), SITE(136067))))))}; invoke(t216421, NM(210), SITE(136068), t216422, uint32_t(3)); }); });
(void)({ const Value t216426 = K2_90306; ({ const Value t216427[] = {add(get(q2_90307, NM(103), SITE(136069)), Value(a2_90313)), get(q2_90307, NM(493), SITE(136070)), ({ Obj* t216428 = object(6); copyInto(t216428, ({ const Value t216429 = K2_90306; ({ const Value t216430[] = {({ Value t216431 = get(q2_90307, NM(495), SITE(136071)); add(t216431, Value(e_90312)); })}; invoke(t216429, NM(631), SITE(136072), t216430, uint32_t(1)); }); })); t216428->put(NM(361), ((e_90312 == 2.0) ? TX(500) : TX(1320))); t216428->put(NM(801), TX(1497)); t216428->put(NM(370), Value(1.0)); t216428->put(NM(84), ((e_90312 == 2.0) ? TX(1075) : ((e_90312 == 3.0) ? TX(1074) : ({ 0.0; undefined; })))); t216428->put(NM(152), Value(((e_90312 == 4.0) ? 0.7 : 1.0))); Value{t216428}; })}; invoke(t216426, NM(505), SITE(136073), t216427, uint32_t(3)); }); });
}
} }
(void)({ const Value t216432 = P15_90309; ({ const Value t216433[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t216434[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90310, undefined, t216434, uint32_t(1)); })}; invoke(t216432, NM(476), SITE(136074), t216433, uint32_t(5)); }); });
(void)({ const Value t216435 = P15_90309; ({ const Value t216436[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t216437[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90310, undefined, t216437, uint32_t(1)); }), Value(1.2)}; invoke(t216435, NM(210), SITE(136075), t216436, uint32_t(3)); }); });
(void)({ const Value t216438 = P15_90309; ({ const Value t216439[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t216440[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90310, undefined, t216440, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90308, NM(302), SITE(136076))))))}; invoke(t216438, NM(210), SITE(136077), t216439, uint32_t(3)); }); });
(void)({ const Value t216441 = P15_90309; ({ const Value t216442[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t216443[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90310, undefined, t216443, uint32_t(1)); }), Value(1.3)}; invoke(t216441, NM(210), SITE(136078), t216442, uint32_t(3)); }); });
double s2_90311 = (0.1 * std::sin((num(get(K2_90306, NM(502), SITE(136079))) * 2.6)));
(void)({ const Value t216444 = P15_90309; ({ const Value t216445[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90311))}), listed({Value((-5.0)), Value((2.0 + s2_90311))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t216446[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90310, undefined, t216446, uint32_t(1)); })}; invoke(t216444, NM(562), SITE(136080), t216445, uint32_t(2)); }); });
return undefined;
}
// function 115546
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90691 = c[0]; const Value t217123 = c[1]; needObject(t217123); Value put7_90692 = get(t217123, NM(716), SITE(136545)); Value seed2_90693 = get(t217123, NM(492), SITE(136546)); 
Value q2_90694 = ({ const Value t217124[] = {seed2_90693, Value(7004.0), get(c2_90691, NM(80), SITE(136547))}; call(G.hash_268, undefined, t217124, uint32_t(3)); }); Value what_90695 = (less(q2_90694, get(G.RARE2_3616, NM(2209), SITE(136550)), 0) ? TX(13563) : (less(q2_90694, ({ Value t217125 = get(G.RARE2_3616, NM(2209), SITE(136548)); add(t217125, get(G.RARE2_3616, NM(3345), SITE(136549))); }), 0) ? TX(527) : TX(2)));
if (truthy(({ const Value t217126 = what_90695; !truthy(t217126) ? t217126 : Value(less(get(c2_90691, NM(207), SITE(136551)), Value(6000.0), 1)); }))) {
(void)({ const Value t217127[] = {TX(616), Value(({ Value t217130 = get(c2_90691, NM(207), SITE(136552)); (num(t217130) * num(({ const Value t217128[] = {Value(0.34), Value(0.66), ({ const Value t217129[] = {seed2_90693, Value(7005.0), get(c2_90691, NM(80), SITE(136553))}; call(G.hash_268, undefined, t217129, uint32_t(3)); })}; call(G.mix3_265, undefined, t217128, uint32_t(3)); }))); })), made(SHAPE(2144), {what_90695, Value(Jround(num((equal(what_90695, TX(13563)) ? ({ const Value t217131[] = {Value(300.0), Value(400.0), ({ const Value t217132[] = {seed2_90693, Value(7006.0), get(c2_90691, NM(80), SITE(136554))}; call(G.hash_268, undefined, t217132, uint32_t(3)); })}; call(G.mix3_265, undefined, t217131, uint32_t(3)); }) : ({ const Value t217133[] = {Value(900.0), Value(1300.0), ({ const Value t217134[] = {seed2_90693, Value(7006.0), get(c2_90691, NM(80), SITE(136555))}; call(G.hash_268, undefined, t217134, uint32_t(3)); })}; call(G.mix3_265, undefined, t217133, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t217135[] = {seed2_90693, Value(7007.0), get(c2_90691, NM(80), SITE(136556))}; call(G.hash_268, undefined, t217135, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90692, undefined, t217127, uint32_t(3)); });
}
if ((equal(what_90695, TX(527)) && less(({ const Value t217136[] = {seed2_90693, Value(7008.0), get(c2_90691, NM(80), SITE(136557))}; call(G.hash_268, undefined, t217136, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t217137[] = {TX(616), ({ Value t217141 = add(get(({ const Value t217138 = get(c2_90691, NM(663), SITE(136558)); ({ const Value t217139[] = {Value((-1.0))}; invoke(t217138, NM(81), SITE(136559), t217139, uint32_t(1)); }); }), NM(7), SITE(136560)), Value(150.0)); add(t217141, Value((200.0 * num(({ const Value t217140[] = {seed2_90693, Value(7009.0), get(c2_90691, NM(80), SITE(136561))}; call(G.hash_268, undefined, t217140, uint32_t(3)); }))))); }), made(SHAPE(2144), {TX(13564), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t217142[] = {seed2_90693, Value(7007.0), get(c2_90691, NM(80), SITE(136562))}; call(G.hash_268, undefined, t217142, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90692, undefined, t217137, uint32_t(3)); });
}
return undefined;
}
// soundAt 115571
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value w_90715 = c[0]; Value s2_90716 = c[1]; 
Value r4_90717 = ({ const Value t217165[] = {w_90715, s2_90716}; call(G.roofOver_3621, undefined, t217165, uint32_t(2)); });
return (!truthy(r4_90717) ? TX(2) : (truthy(({ const Value t217171[] = {w_90715, s2_90716}; call(G.lockAt_3601, undefined, t217171, uint32_t(2)); })) ? TX(1101) : (equal(r4_90717, TX(273)) ? TX(273) : ({ const Value t217170 = ({ Value t217167; t217167 = ({ const Value t217169 = ({ const Value t217168[] = {w_90715, s2_90716}; call(G.hallAt_3620, undefined, t217168, uint32_t(2)); }); if (t217169.none()) goto L217166; get(t217169, NM(83), SITE(136582)); }); L217166: t217167; }); truthy(t217170) ? t217170 : TX(1101); }))));
}
// hall 116019
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90998 = c[0]; Value w_90999 = c[1]; Value h4_91000 = c[2]; Value sd_91001 = c[3]; 
double n3_91002 = 4.0; double W9_91003 = (num(w_90999) / n3_91002);
(void)({ const Value t217671 = B14_90998; ({ const Value t217672[] = {Value(((-num(w_90999)) / 2.0)), Value(0.0), w_90999, Value((num(h4_91000) * 0.72)), ({ Value t217673 = G.STONE3_3643; element(t217673, Jmod(num(add(sd_91001, Value(3.0))), 5.0)); })}; invoke(t217671, NM(476), SITE(136842), t217672, uint32_t(5)); }); });
{ double i_91004 = 0.0;
for (; (i_91004 < n3_91002); (i_91004 = (i_91004 + 1.0))) {
{
double x_91005 = ({ double t217675 = ((-num(w_90999)) / 2.0); (t217675 + (i_91004 * W9_91003)); });
(void)({ const Value t217676 = B14_90998; ({ const Value t217677[] = {listed({listed({Value(x_91005), Value((num(h4_91000) * 0.72))}), listed({Value((x_91005 + (W9_91003 * 0.2))), h4_91000}), listed({Value((x_91005 + W9_91003)), Value((num(h4_91000) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217676, NM(562), SITE(136843), t217677, uint32_t(2)); }); });
(void)({ const Value t217678 = B14_90998; ({ const Value t217679[] = {listed({listed({Value((x_91005 + 0.4)), Value((num(h4_91000) * 0.74))}), listed({Value((x_91005 + (W9_91003 * 0.2))), Value((num(h4_91000) * 0.97))}), listed({Value((x_91005 + (W9_91003 * 0.26))), Value((num(h4_91000) * 0.92))}), listed({Value((x_91005 + (W9_91003 * 0.1))), Value((num(h4_91000) * 0.74))})}), ({ const Value t217680 = B14_90998; ({ const Value t217681[] = {G.WARM21_3636, Value(0.9), Value(0.3)}; invoke(t217680, NM(220), SITE(136844), t217681, uint32_t(3)); }); }), Value(0.0)}; invoke(t217678, NM(562), SITE(136845), t217679, uint32_t(3)); }); });
}
} }
(void)({ const Value t217682 = B14_90998; ({ const Value t217683[] = {Value((((-num(w_90999)) / 2.0) + 1.0)), Value(((num(w_90999) / 2.0) - 1.0)), Value((num(h4_91000) * 0.4)), Value((num(h4_91000) * 0.66)), Value(4.0), Value((num(h4_91000) * 0.13)), Value(0.8), Value(0.6), sd_91001, Value(0.86)}; invoke(t217682, NM(1735), SITE(136846), t217683, uint32_t(10)); }); });
{ double i_91006 = 0.0;
for (; (i_91006 < 3.0); (i_91006 = (i_91006 + 1.0))) {
{
double x_91007 = ({ double t217685 = ((-num(w_90999)) * 0.36); (t217685 + ((i_91006 * num(w_90999)) * 0.3)); });
(void)({ const Value t217686 = B14_90998; ({ const Value t217687[] = {Value(x_91007), Value(0.0), Value((num(w_90999) * 0.16)), Value((num(h4_91000) * 0.3)), ({ const Value t217688 = B14_90998; ({ const Value t217689[] = {G.AMBER_3640, Value(0.8), Value(0.25)}; invoke(t217688, NM(220), SITE(136847), t217689, uint32_t(3)); }); }), Value(0.5)}; invoke(t217686, NM(476), SITE(136848), t217687, uint32_t(6)); }); });
}
} }
(void)({ const Value t217690 = B14_90998; ({ const Value t217691[] = {add(TX(13566), Value((1.0 + Jmod(num(sd_91001), 9.0)))), Value((num(w_90999) * 0.22)), Value((num(h4_91000) * 0.52)), Value((num(h4_91000) * 0.12)), G.WARM21_3636}; invoke(t217690, NM(39), SITE(136849), t217691, uint32_t(5)); }); });
return undefined;
}
// ROOF3 119437
Value w15313(const Call& c) { (void)c;     Value B14_91843 = c[0]; Value w_91844 = c[1]; Value h4_91845 = c[2]; Value sd_91846 = c[3]; 
(void)({ const Value t219542 = B14_91843; ({ const Value t219543[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219542, NM(476), SITE(137877), t219543, uint32_t(6)); }); });
(void)({ const Value t219544 = B14_91843; ({ const Value t219545[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219544, NM(476), SITE(137878), t219545, uint32_t(6)); }); });
{ double x_91848 = (-6.0);
for (; (x_91848 < 6.0); (void)(x_91848 = (x_91848 + 3.0))) {
(void)({ const Value t219547 = B14_91843; ({ const Value t219548[] = {listed({listed({Value(x_91848), Value(0.0)}), listed({Value(x_91848), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219547, NM(49), SITE(137879), t219548, uint32_t(4)); }); });
} }
(void)({ const Value t219549 = B14_91843; ({ const Value t219550[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219549, NM(49), SITE(137880), t219550, uint32_t(4)); }); });
(void)({ const Value t219551 = B14_91843; ({ const Value t219552[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219551, NM(476), SITE(137881), t219552, uint32_t(6)); }); });
(void)({ const Value t219553 = B14_91843; ({ const Value t219554[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219553, NM(476), SITE(137882), t219554, uint32_t(6)); }); });
double y_91847 = 1.5;
if ((Jmod(num(sd_91846), 3.0) == 0.0)) {
{
{ double x_91849 = (-4.6);
for (; (x_91849 < 4.6); (void)(x_91849 = (x_91849 + 0.5))) {
(void)({ const Value t219556 = B14_91843; ({ const Value t219557[] = {Value(x_91849), Value(y_91847), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219556, NM(476), SITE(137883), t219557, uint32_t(6)); }); });
} }
(void)({ const Value t219558 = B14_91843; ({ const Value t219559[] = {Value((-4.7)), Value((y_91847 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219558, NM(476), SITE(137884), t219559, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_91846), 3.0) == 1.0)) {
{
(void)({ const Value t219560 = B14_91843; ({ const Value t219561[] = {listed({listed({Value((-6.0)), Value((y_91847 + 0.32))}), listed({Value(6.0), Value((y_91847 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219560, NM(49), SITE(137885), t219561, uint32_t(3)); }); });
(void)({ const Value t219562 = B14_91843; ({ const Value t219563[] = {listed({listed({Value((-6.0)), Value((y_91847 + 0.7))}), listed({Value(6.0), Value((y_91847 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219562, NM(49), SITE(137886), t219563, uint32_t(3)); }); });
for (Walk t219564(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219564.next();) { Value x_91850 = t219564.now();
(void)({ const Value t219565 = B14_91843; ({ const Value t219566[] = {x_91850, Value(y_91847), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219565, NM(476), SITE(137887), t219566, uint32_t(5)); }); });
}
}
} else {
{ double j_91851 = 0.0;
for (; (j_91851 < 2.0); (j_91851 = (j_91851 + 1.0))) {
{ double i_91852 = 0.0;
for (; ({ double t219569 = i_91852; (t219569 < (9.0 - j_91851)); }); (i_91852 = (i_91852 + 1.0))) {
{
double x_91853 = ({ double t219570 = ((-5.0) + (i_91852 * 1.1)); (t219570 + (j_91851 * 0.55)); }); double Y_91854 = (y_91847 + (j_91851 * 0.36));
(void)({ const Value t219571 = B14_91843; ({ const Value t219572[] = {listed({listed({Value(x_91853), Value(Y_91854)}), listed({Value((x_91853 - 0.1)), Value((Y_91854 + 0.2))}), listed({Value((x_91853 + 0.1)), Value((Y_91854 + 0.38))}), listed({Value((x_91853 + 0.9)), Value((Y_91854 + 0.38))}), listed({Value((x_91853 + 1.06)), Value((Y_91854 + 0.18))}), listed({Value((x_91853 + 0.94)), Value(Y_91854)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219571, NM(562), SITE(137888), t219572, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_91844; undefined; });
(void)({ h4_91845; undefined; });
return undefined;
}
// css 119744
Value w15321(const Call& c) { (void)c;     Value q2_91881 = c[0]; Value t219606 = c[1]; if (t219606.undef()) t219606 = Value(1.0); Value a2_91882 = t219606; 
return glue({TX(218), Value(double(i32(num(element(q2_91881, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91881, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91881, 2.0))) | i32(0.0))), TX(1), a2_91882, TX(22)});
}
// glass 120375
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92208 = c[0]; Value i_92209 = c[1]; Value B14_92210 = c[2]; Value T6_92211 = c[3]; Value P15_92212 = c[4]; Value mat5_92213 = c[5]; 
const Value t220645 = K2_92208; needObject(t220645); Value L5_92214 = get(t220645, NM(207), SITE(138525)); Value c2_92215 = get(t220645, NM(186), SITE(138526)); Value sd_92216 = ({ const Value t220646 = get(i_92209, NM(492), SITE(138527)); truthy(t220646) ? t220646 : Value(1.0); }); Value WOOD8_92217 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220647(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220649[] = {sd_92216, Value(1.0)}; call(G.hash_268, undefined, t220649, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220650[] = {sd_92216, Value(2.0)}; call(G.hash_268, undefined, t220650, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220647.next();) { const Value t220648 = listOf(t220647.now()); Value x_92218 = element(t220648, 0.0); Value h4_92219 = element(t220648, 1.0); Value r4_92220 = element(t220648, 2.0);
{
(void)({ const Value t220651 = P15_92212; ({ const Value t220652[] = {listed({listed({listed({x_92218, Value(4.8)}), listed({add(x_92218, Value(0.1)), Value((num(h4_92219) - num(r4_92220)))})}), listed({listed({x_92218, Value(6.0)}), listed({Value((num(x_92218) - (num(r4_92220) * 0.5))), Value((num(h4_92219) - (num(r4_92220) * 0.7)))})}), listed({listed({x_92218, Value(6.3)}), listed({add(x_92218, Value((num(r4_92220) * 0.5))), Value((num(h4_92219) - (num(r4_92220) * 0.5)))})})}), ({ const Value t220653[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92213, undefined, t220653, uint32_t(1)); }), Value((0.16 * num(get(P15_92212, NM(302), SITE(138528)))))}; invoke(t220651, NM(210), SITE(138529), t220652, uint32_t(3)); }); });
{ double e_92221 = 0.0;
for (; (e_92221 < 3.0); (e_92221 = (e_92221 + 1.0))) {
{
(void)({ const Value t220655 = c2_92215; invoke(t220655, NM(119), SITE(138530), nullptr, uint32_t(0)); });
{ double q2_92222 = 0.0;
for (; (q2_92222 < 6.0); (q2_92222 = (q2_92222 + 1.0))) {
{
double a2_92223 = ({ double t220657 = (q2_92222 * 1.05); (t220657 + e_92221); }); double R6_92224 = (num(r4_92220) * (0.42 + (0.16 * num(({ const Value t220658[] = {sd_92216, Value(q2_92222), Value(e_92221)}; call(G.hash_268, undefined, t220658, uint32_t(3)); }))))); Value u_92225 = add(x_92218, Value(((std::cos(a2_92223) * num(r4_92220)) * 0.72))); double v_92226 = ({ double t220659 = (num(h4_92219) - 0.3); (t220659 + ((std::sin(a2_92223) * num(r4_92220)) * 0.5)); });
(void)({ const Value t220660 = c2_92215; ({ const Value t220661[] = {({ Value t220664 = ({ const Value t220662 = P15_92212; ({ const Value t220663[] = {u_92225}; invoke(t220662, NM(477), SITE(138531), t220663, uint32_t(1)); }); }); add(t220664, Value((R6_92224 * num(get(P15_92212, NM(302), SITE(138532)))))); }), ({ const Value t220665 = P15_92212; ({ const Value t220666[] = {Value(v_92226)}; invoke(t220665, NM(560), SITE(138533), t220666, uint32_t(1)); }); })}; invoke(t220660, NM(326), SITE(138534), t220661, uint32_t(2)); }); });
(void)({ const Value t220667 = c2_92215; ({ const Value t220668[] = {({ const Value t220669 = P15_92212; ({ const Value t220670[] = {u_92225}; invoke(t220669, NM(477), SITE(138535), t220670, uint32_t(1)); }); }), ({ const Value t220671 = P15_92212; ({ const Value t220672[] = {Value(v_92226)}; invoke(t220671, NM(560), SITE(138536), t220672, uint32_t(1)); }); }), Value((R6_92224 * num(get(P15_92212, NM(302), SITE(138537))))), Value(0.0), Value(G.TAU52_3805)}; invoke(t220667, NM(275), SITE(138538), t220668, uint32_t(5)); }); });
}
} }
(void)({ const Value t220675 = ({ const Value t220673[] = {({ Value t220674 = G.LEAF4_3813; element(t220674, e_92221); })}; call(mat5_92213, undefined, t220673, uint32_t(1)); }); set(c2_92215, NM(27), t220675, SITE(138539)); t220675; });
(void)({ const Value t220676 = c2_92215; invoke(t220676, NM(204), SITE(138540), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220677[] = {K2_92208, P15_92212, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92216, mat5_92213, Value(34.0)}; call(G.leaves2_3820, undefined, t220677, uint32_t(9)); });
(void)({ const Value t220678 = P15_92212; ({ const Value t220679[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220680[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92213, undefined, t220680, uint32_t(1)); })}; invoke(t220678, NM(476), SITE(138541), t220679, uint32_t(5)); }); });
(void)({ const Value t220681 = T6_92211; ({ const Value t220682[] = {B14_92210}; invoke(t220681, NM(673), SITE(138542), t220682, uint32_t(1)); }); });
(void)({ const Value t220683 = P15_92212; ({ const Value t220684[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220685[] = {WOOD8_92217}; call(mat5_92213, undefined, t220685, uint32_t(1)); })}; invoke(t220683, NM(476), SITE(138543), t220684, uint32_t(5)); }); });
(void)({ const Value t220686 = P15_92212; ({ const Value t220687[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220686, NM(210), SITE(138544), t220687, uint32_t(3)); }); });
for (Walk t220688(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220688.next();) { Value x_92227 = t220688.now();
(void)({ const Value t220689 = P15_92212; ({ const Value t220690[] = {Value((num(x_92227) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220691[] = {({ const Value t220692 = WOOD8_92217; ({ const Value t220693[] = {Value(function(w15374, "", 1, {}, 2))}; invoke(t220692, NM(16), SITE(138545), t220693, uint32_t(1)); }); })}; call(mat5_92213, undefined, t220691, uint32_t(1)); })}; invoke(t220689, NM(476), SITE(138546), t220690, uint32_t(5)); }); });
}
{ double e_92229 = 0.0;
for (; (e_92229 < 7.0); (e_92229 = (e_92229 + 1.0))) {
(void)({ const Value t220695[] = {K2_92208, P15_92212, ({ double t220697 = ((-10.2) + (e_92229 * 3.4)); add(Value(t220697), ({ const Value t220696[] = {sd_92216, Value(e_92229), Value(6.0)}; call(G.hash_268, undefined, t220696, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220698[] = {sd_92216, Value(e_92229), Value(7.0)}; call(G.hash_268, undefined, t220698, uint32_t(3)); }))))), add(sd_92216, Value(e_92229)), mat5_92213}; call(G.vine_3821, undefined, t220695, uint32_t(7)); });
} }
(void)({ const Value t220699 = P15_92212; ({ const Value t220700[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t220701[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92213, undefined, t220701, uint32_t(1)); })}; invoke(t220699, NM(476), SITE(138547), t220700, uint32_t(5)); }); });
(void)({ const Value t220702[] = {K2_92208, P15_92212, ({ const Value t220703[] = {i_92209, get(G.NAMES8_3817, NM(228), SITE(138548))}; call(G.pickOf2_3816, undefined, t220703, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t220704[] = {i_92209, listed({G.MINT_3810, G.AMBER2_3809, G.CYAN_3808}), Value(2.0)}; call(G.pickOf2_3816, undefined, t220704, uint32_t(3)); })}; call(G.neonText2_3189, undefined, t220702, uint32_t(7)); });
(void)({ const Value t220705 = P15_92212; ({ const Value t220706[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t220707[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92213, undefined, t220707, uint32_t(1)); })}; invoke(t220705, NM(476), SITE(138549), t220706, uint32_t(5)); }); });
(void)({ const Value t220708[] = {K2_92208, P15_92212, TX(13652), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3806}; call(G.neonText2_3189, undefined, t220708, uint32_t(7)); });
{ double e_92230 = 0.0;
for (; (e_92230 < 8.0); (e_92230 = (e_92230 + 1.0))) {
(void)({ const Value t220710 = P15_92212; ({ const Value t220711[] = {listed({listed({Value((10.4 + (e_92230 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92230 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92230 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92230 * 0.8))), Value(2.7)})}), ({ const Value t220712[] = {(truthy(double(i32(e_92230) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92211, NM(1084), SITE(138550)))}; call(mat5_92213, undefined, t220712, uint32_t(1)); })}; invoke(t220710, NM(562), SITE(138551), t220711, uint32_t(2)); }); });
} }
for (Walk t220713(listed({Value(10.5), Value(16.3)})); t220713.next();) { Value x_92231 = t220713.now();
(void)({ const Value t220714 = P15_92212; ({ const Value t220715[] = {x_92231, Value(0.0), Value(0.12), Value(3.5), ({ const Value t220716[] = {WOOD8_92217}; call(mat5_92213, undefined, t220716, uint32_t(1)); })}; invoke(t220714, NM(476), SITE(138552), t220715, uint32_t(5)); }); });
}
(void)({ const Value t220717 = P15_92212; ({ const Value t220718[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220719[] = {WOOD8_92217}; call(mat5_92213, undefined, t220719, uint32_t(1)); })}; invoke(t220717, NM(476), SITE(138553), t220718, uint32_t(5)); }); });
(void)({ const Value t220720 = P15_92212; ({ const Value t220721[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220722[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92213, undefined, t220722, uint32_t(1)); })}; invoke(t220720, NM(476), SITE(138554), t220721, uint32_t(5)); }); });
(void)({ const Value t220723 = P15_92212; ({ const Value t220724[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220725[] = {WOOD8_92217}; call(mat5_92213, undefined, t220725, uint32_t(1)); })}; invoke(t220723, NM(476), SITE(138555), t220724, uint32_t(5)); }); });
(void)({ const Value t220726 = P15_92212; ({ const Value t220727[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220728[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92213, undefined, t220728, uint32_t(1)); })}; invoke(t220726, NM(476), SITE(138556), t220727, uint32_t(5)); }); });
(void)({ const Value t220729[] = {K2_92208, P15_92212, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92216, Value(3.0)), mat5_92213, Value(14.0)}; call(G.leaves2_3820, undefined, t220729, uint32_t(9)); });
{
double x_92232 = (-13.6);
(void)({ const Value t220730 = P15_92212; ({ const Value t220731[] = {Value((x_92232 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t220732[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92213, undefined, t220732, uint32_t(1)); })}; invoke(t220730, NM(476), SITE(138557), t220731, uint32_t(5)); }); });
(void)({ const Value t220735 = ({ const Value t220733 = K2_92208; ({ const Value t220734[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t220733, NM(555), SITE(138558), t220734, uint32_t(2)); }); }); set(c2_92215, NM(289), t220735, SITE(138559)); t220735; });
(void)({ const double t220736 = Jmax(1.0, (0.05 * num(get(P15_92212, NM(302), SITE(138560))))); set(c2_92215, NM(290), Value(t220736), SITE(138561)); t220736; });
(void)({ const Value t220737 = c2_92215; invoke(t220737, NM(119), SITE(138562), nullptr, uint32_t(0)); });
for (Walk t220738(listed({Value((-1.0)), Value(1.0)})); t220738.next();) { Value s2_92233 = t220738.now();
for (Walk t220739(listed({Value(0.5), Value(1.1)})); t220739.next();) { Value w_92234 = t220739.now();
{
(void)({ const Value t220740 = c2_92215; ({ const Value t220741[] = {({ const Value t220742 = P15_92212; ({ const Value t220743[] = {Value(x_92232)}; invoke(t220742, NM(477), SITE(138563), t220743, uint32_t(1)); }); }), ({ const Value t220744 = P15_92212; ({ const Value t220745[] = {Value(1.9)}; invoke(t220744, NM(560), SITE(138564), t220745, uint32_t(1)); }); })}; invoke(t220740, NM(326), SITE(138565), t220741, uint32_t(2)); }); });
(void)({ const Value t220746 = c2_92215; ({ const Value t220747[] = {({ const Value t220748 = P15_92212; ({ const Value t220749[] = {Value((x_92232 + ((num(s2_92233) * num(w_92234)) * 0.6)))}; invoke(t220748, NM(477), SITE(138566), t220749, uint32_t(1)); }); }), ({ const Value t220750 = P15_92212; ({ const Value t220751[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92208, NM(502), SITE(138567))) * 5.0)), w_92234))))))}; invoke(t220750, NM(560), SITE(138568), t220751, uint32_t(1)); }); }), ({ const Value t220752 = P15_92212; ({ const Value t220753[] = {Value((x_92232 + (num(s2_92233) * num(w_92234))))}; invoke(t220752, NM(477), SITE(138569), t220753, uint32_t(1)); }); }), ({ const Value t220754 = P15_92212; ({ const Value t220755[] = {Value(0.6)}; invoke(t220754, NM(560), SITE(138570), t220755, uint32_t(1)); }); })}; invoke(t220746, NM(327), SITE(138571), t220747, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220756 = c2_92215; invoke(t220756, NM(291), SITE(138572), nullptr, uint32_t(0)); });
}
(void)({ const Value t220757[] = {K2_92208, P15_92212, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3806, Value(1.0), Value(1.5)}; call(G.lampRow_3246, undefined, t220757, uint32_t(6)); });
return undefined;
}
// mat5 120519
Value f15384(Value q2_92302, Value K2_92296, Value T6_92299) { 
return ({ const Value t220950 = K2_92296; ({ const Value t220951[] = {({ const Value t220952 = T6_92299; ({ const Value t220953[] = {q2_92302}; invoke(t220952, NM(876), SITE(138683), t220953, uint32_t(1)); }); })}; invoke(t220950, NM(555), SITE(138684), t220951, uint32_t(1)); }); });
}
Value w15384(const Call& c) { (void)c; const Value K2_92296 = c.fn->held_()[0]; const Value T6_92299 = c.fn->held_()[1]; return Value(f15384(c[0], K2_92296, T6_92299)); }
// function 120546
Value w15392(const Call& c) { (void)c;   const Value up6_92327 = c.fn->held_()[0]; const Value u_92332 = c.fn->held_()[1];  const Value t221020 = listOf(c[0]); Value x_92333 = element(t221020, 0.0); Value y_92334 = element(t221020, 1.0); Value i_92335 = c[1]; 
return listed({x_92333, add(y_92334, Value(((num(element(element(up6_92327, i_92335), 1.0)) - num(y_92334)) * num(u_92332))))});
}
// highland 121712
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value X_92801 = c[0]; Value z_92802 = c[1]; Value base11_92803 = c[2]; Value k_92804 = c[3]; Value sd_92805 = c[4]; 
double u_92806 = ({ double t222155 = ({ double t222153 = (num(({ const Value t222151[] = {sd_92805, k_92804, Value((num(X_92801) / ((num(z_92802) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t222151, uint32_t(3)); })) * 0.74); (t222153 + (num(({ const Value t222152[] = {sd_92805, add(k_92804, Value(40.0)), Value((num(X_92801) / ((num(z_92802) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t222152, uint32_t(3)); })) * 0.24)); }); (t222155 + (0.03 * num(({ const Value t222154[] = {sd_92805, add(k_92804, Value(80.0)), Value((num(X_92801) / ((num(z_92802) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t222154, uint32_t(3)); })))); });
return Value(({ double t222164 = ({ double t222159 = (num(base11_92803) - 0.5); (t222159 - ({ double t222158 = (5.0 * num(({ const Value t222156[] = {z_92802, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t222156, uint32_t(3)); }))); (t222158 * (1.0 - num(({ const Value t222157[] = {z_92802, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t222157, uint32_t(3)); })))); })); }); (t222164 + (({ Value t222163 = ({ const Value t222160[] = {z_92802}; call(G.upTo_3883, undefined, t222160, uint32_t(1)); }); (num(t222163) * num(({ const Value t222161[] = {({ const Value t222162[] = {Value(u_92806), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t222162, uint32_t(3)); })}; call(G.S18_3880, undefined, t222161, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 122050
Value w15520(const Call& c) { (void)c;     Value v_92927 = c[0]; 
return Value(double(i32(num(v_92927)) >> (u32(3.0) & 31)));
}
// kannon 125288
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93886 = c[0]; Value i_93887 = c[1]; Value T6_93888 = c[2]; 
(void)({ const double t224133 = 0.9; set(get(K2_93886, NM(186), SITE(140381)), NM(290), Value(t224133), SITE(140382)); t224133; });
Value P15_93889 = ({ const Value t224134[] = {K2_93886, get(T6_93888, NM(477), SITE(140383)), add(get(T6_93888, NM(8), SITE(140384)), Value(1.0)), Value((num(get(T6_93888, NM(302), SITE(140385))) * 0.46)), get(T6_93888, NM(49), SITE(140386))}; call(G.pen6_3907, undefined, t224134, uint32_t(5)); }); Value q2_93890 = ({ const Value t224135 = T6_93888; ({ const Value t224136[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t224135, NM(559), SITE(140387), t224136, uint32_t(1)); }); }); Value dk_93891 = ({ const Value t224137 = T6_93888; ({ const Value t224138[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t224137, NM(559), SITE(140388), t224138, uint32_t(1)); }); }); double k_93892 = 0.62;

(void)({ const Value t224139 = P15_93889; ({ const Value t224140[] = {Value(f15678((-14.0), k_93892)), Value(0.0), Value(f15678(28.0, k_93892)), Value(6.0), ({ const Value t224141 = T6_93888; ({ const Value t224142[] = {G.CONC2_4040}; invoke(t224141, NM(559), SITE(140389), t224142, uint32_t(1)); }); })}; invoke(t224139, NM(476), SITE(140390), t224140, uint32_t(5)); }); });
(void)({ const Value t224143 = P15_93889; ({ const Value t224144[] = {listed({listed({Value(f15678((-11.0), k_93892)), Value(6.0)}), listed({Value(f15678((-13.0), k_93892)), Value(34.0), Value(f15678((-10.0), k_93892)), Value(52.0)}), listed({Value(f15678((-12.0), k_93892)), Value(66.0), Value(f15678((-7.0), k_93892)), Value(72.0)}), listed({Value(f15678((-5.0), k_93892)), Value(74.0), Value(f15678((-4.0), k_93892)), Value(76.0)}), listed({Value(f15678((-6.4), k_93892)), Value(82.0), Value(f15678((-4.0), k_93892)), Value(90.0)}), listed({Value(f15678(0.0, k_93892)), Value(97.0), Value(f15678(4.0, k_93892)), Value(90.0)}), listed({Value(f15678(6.4, k_93892)), Value(82.0), Value(f15678(4.0, k_93892)), Value(76.0)}), listed({Value(f15678(5.0, k_93892)), Value(74.0), Value(f15678(7.0, k_93892)), Value(72.0)}), listed({Value(f15678(12.0, k_93892)), Value(66.0), Value(f15678(10.0, k_93892)), Value(52.0)}), listed({Value(f15678(13.0, k_93892)), Value(34.0), Value(f15678(11.0, k_93892)), Value(6.0)})}), q2_93890}; invoke(t224143, NM(747), SITE(140391), t224144, uint32_t(2)); }); });
(void)({ const Value t224145 = P15_93889; ({ const Value t224146[] = {listed({listed({listed({Value(f15678((-7.0), k_93892)), Value(60.0)}), listed({Value(f15678((-3.0), k_93892)), Value(40.0)}), listed({Value(f15678((-4.0), k_93892)), Value(8.0)})}), listed({listed({Value(f15678(7.0, k_93892)), Value(60.0)}), listed({Value(f15678(3.0, k_93892)), Value(40.0)}), listed({Value(f15678(5.0, k_93892)), Value(8.0)})}), listed({listed({Value(f15678((-6.0), k_93892)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15678(6.0, k_93892)), Value(66.0)})}), listed({listed({Value(f15678((-3.0), k_93892)), Value(82.0)}), listed({Value(f15678(3.0, k_93892)), Value(82.0)})})}), dk_93891, Value(1.0)}; invoke(t224145, NM(210), SITE(140392), t224146, uint32_t(3)); }); });
(void)({ const Value t224147 = P15_93889; ({ const Value t224148[] = {listed({listed({Value(f15678((-3.6), k_93892)), Value(85.0)}), listed({Value(f15678((-3.4), k_93892)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15678(3.4, k_93892)), Value(79.4), Value(f15678(3.6, k_93892)), Value(85.0)}), listed({Value(f15678(2.6, k_93892)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15678((-2.6), k_93892)), Value(89.6), Value(f15678((-3.6), k_93892)), Value(85.0)})}), ({ const Value t224149 = T6_93888; ({ const Value t224150[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t224149, NM(559), SITE(140393), t224150, uint32_t(1)); }); }), Value(false)}; invoke(t224147, NM(747), SITE(140394), t224148, uint32_t(3)); }); });
if (less(get(P15_93889, NM(302), SITE(140395)), Value(0.5), 1)) {
{
for (Walk t224151(listed({Value((-1.0)), Value(1.0)})); t224151.next();) { Value d_93895 = t224151.now();
(void)({ const Value t224152 = P15_93889; ({ const Value t224153[] = {listed({listed({Value((num(d_93895) * f15678(0.8, k_93892))), Value(85.2)}), listed({Value((num(d_93895) * f15678(1.7, k_93892))), Value(84.7), Value((num(d_93895) * f15678(2.6, k_93892))), Value(85.2)})}), null, dk_93891}; invoke(t224152, NM(747), SITE(140396), t224153, uint32_t(3)); }); });
}
(void)({ const Value t224154 = P15_93889; ({ const Value t224155[] = {listed({listed({Value(f15678((-0.9), k_93892)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15678(0.9, k_93892)), Value(81.4)})}), null, dk_93891}; invoke(t224154, NM(747), SITE(140397), t224155, uint32_t(3)); }); });
(void)({ const Value t224156 = P15_93889; ({ const Value t224157[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15678(0.3, k_93892)), Value(83.0)}), listed({Value(f15678((-0.3), k_93892)), Value(82.8)})})}), dk_93891, Value(0.8)}; invoke(t224156, NM(210), SITE(140398), t224157, uint32_t(3)); }); });
}
}
(void)({ const Value t224158 = P15_93889; ({ const Value t224159[] = {listed({listed({Value(f15678((-3.2), k_93892)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15678(3.2, k_93892)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15678((-3.2), k_93892)), Value(89.6)})}), dk_93891, Value(false)}; invoke(t224158, NM(747), SITE(140399), t224159, uint32_t(3)); }); });
(void)({ const Value t224160 = P15_93889; ({ const Value t224161[] = {listed({listed({Value(f15678((-3.0), k_93892)), Value(60.0)}), listed({Value(f15678((-1.4), k_93892)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15678(1.4, k_93892)), Value(63.6), Value(f15678(3.0, k_93892)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15678((-3.0), k_93892)), Value(60.0)})}), q2_93890}; invoke(t224160, NM(747), SITE(140400), t224161, uint32_t(2)); }); });
if (less(({ const Value t224162[] = {K2_93886}; call(G.eve3_3916, undefined, t224162, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224163[] = {K2_93886, P15_93889, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3921, undefined, t224163, uint32_t(8)); });
}
return undefined;
}
// hill2 125367
double f15689(double x_93959, double H7_93953, Value i_93947) { 
return ((((H7_93953 * 1.08) * std::exp((-Jpow((x_93959 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_93959 * 0.31)), get(i_93947, NM(492), SITE(140502))))))) + (1.3 * std::sin((x_93959 * 0.83))));
}
// footbridge 125415
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93984 = c[0]; Value i_93985 = c[1]; Value T6_93986 = c[2]; 
Value P15_93987 = ({ const Value t224406[] = {K2_93984, T6_93986}; call(G.at10_4024, undefined, t224406, uint32_t(2)); }); Value q2_93988 = get(T6_93986, NM(559), SITE(140516)); double w_93989 = 46.0;
Value deck4_93991 = Value(array()); Value top3_93992 = Value(array()); Value l_93993 = Value(array());
{ double e_93995 = 0.0;
for (; (e_93995 <= 16.0); (e_93995 = (e_93995 + 1.0))) {
{
double u_93996 = (e_93995 / 16.0);
(void)({ const Value t224408 = deck4_93991; ({ const Value t224409[] = {listed({Value(((-w_93989) + ((2.0 * w_93989) * u_93996))), Value(f15693(u_93996, K2_93984))})}; invoke(t224408, NM(2), SITE(140517), t224409, uint32_t(1)); }); });
(void)({ const Value t224410 = top3_93992; ({ const Value t224411[] = {listed({Value(((-w_93989) + ((2.0 * w_93989) * u_93996))), Value((22.0 - (11.4 * std::sin((u_93996 * M_PI)))))})}; invoke(t224410, NM(2), SITE(140518), t224411, uint32_t(1)); }); });
(void)({ const Value t224412 = l_93993; ({ const Value t224413[] = {listed({element(deck4_93991, e_93995), element(top3_93992, e_93995)})}; invoke(t224412, NM(2), SITE(140519), t224413, uint32_t(1)); }); });
}
} }
for (Walk t224414(listed({Value((-w_93989)), Value(w_93989)})); t224414.next();) { Value a2_93997 = t224414.now();
{
(void)({ const Value t224415 = P15_93987; ({ const Value t224416[] = {Value((num(a2_93997) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t224417[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_93988, undefined, t224417, uint32_t(1)); })}; invoke(t224415, NM(476), SITE(140520), t224416, uint32_t(5)); }); });
(void)({ const Value t224418 = P15_93987; ({ const Value t224419[] = {listed({listed({Value((num(a2_93997) - ((14.0 * Jsign(num(a2_93997))) * (-1.0)))), Value((-8.0))}), listed({add(a2_93997, Value(((14.0 * Jsign(num(a2_93997))) * (-0.2)))), Value(13.0)}), listed({add(a2_93997, Value((Jsign(num(a2_93997)) * 26.0))), Value(18.0)}), listed({add(a2_93997, Value((Jsign(num(a2_93997)) * 30.0))), Value((-8.0))})}), ({ const Value t224420[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_93988, undefined, t224420, uint32_t(1)); })}; invoke(t224418, NM(562), SITE(140521), t224419, uint32_t(2)); }); });
(void)({ const Value t224421[] = {K2_93984, P15_93987, add(a2_93997, Value((Jsign(num(a2_93997)) * 12.0))), Value(13.0), TX(2477), Value(1.0), null, Value(12.0)}; call(G.grow2_3957, undefined, t224421, uint32_t(8)); });
(void)({ const Value t224422[] = {K2_93984, P15_93987, add(a2_93997, Value((Jsign(num(a2_93997)) * 20.0))), Value(17.0), TX(2387), Value(2.0), null, Value(14.0)}; call(G.grow2_3957, undefined, t224422, uint32_t(8)); });
}
}
(void)({ const Value t224423 = P15_93987; ({ const Value t224424[] = {l_93993, get(T6_93986, NM(49), SITE(140522)), Value(0.7)}; invoke(t224423, NM(210), SITE(140523), t224424, uint32_t(3)); }); });
(void)({ const Value t224425 = P15_93987; ({ const Value t224426[] = {listed({top3_93992}), ({ const Value t224427[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_93988, undefined, t224427, uint32_t(1)); }), Value(1.4)}; invoke(t224425, NM(210), SITE(140524), t224426, uint32_t(3)); }); });
(void)({ const Value t224428 = P15_93987; ({ const Value t224429[] = {listed({deck4_93991}), ({ const Value t224430[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_93988, undefined, t224430, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_93987, NM(302), SITE(140525))))))}; invoke(t224428, NM(210), SITE(140526), t224429, uint32_t(3)); }); });
if (less(get(get(K2_93984, NM(207), SITE(140527)), NM(576), SITE(140528)), Value(0.3), 1)) {
{ double e_93998 = 0.0;
for (; (e_93998 < 2.0); (e_93998 = (e_93998 + 1.0))) {
{
double u_93999 = Jmod(num(({ double t224435 = ({ double t224432 = (num(get(K2_93984, NM(502), SITE(140529))) * 0.012); (t224432 + (e_93998 * 0.37)); }); add(Value(t224435), ({ const Value t224433 = T6_93986; ({ const Value t224434[] = {Value(3.0)}; invoke(t224433, NM(61), SITE(140530), t224434, uint32_t(1)); }); })); })), 1.0); double x_94000 = ((-w_93989) + ((2.0 * w_93989) * u_93999)); Value k_94001 = ({ const Value t224436 = K2_93984; ({ const Value t224437[] = {({ Value t224438 = get(i_93985, NM(492), SITE(140531)); add(t224438, Value(e_93998)); })}; invoke(t224436, NM(631), SITE(140532), t224437, uint32_t(1)); }); }); double a2_94002 = Jmin(Jmin(1.0, (u_93999 * 12.0)), ((1.0 - u_93999) * 12.0));
(void)({ const Value t224439 = P15_93987; ({ const Value t224440[] = {listed({listed({listed({Value(x_94000), Value((f15693(u_93999, K2_93984) + 0.4))}), listed({Value(x_94000), Value((f15693(u_93999, K2_93984) + 1.6))})})}), ({ const Value t224441 = K2_93984; ({ const Value t224442[] = {({ const Value t224443 = K2_93984; ({ const Value t224444[] = {get(k_94001, NM(460), SITE(140533))}; invoke(t224443, NM(1599), SITE(140534), t224444, uint32_t(1)); }); }), Value(a2_94002)}; invoke(t224441, NM(555), SITE(140535), t224442, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_93987, NM(302), SITE(140536))))))}; invoke(t224439, NM(210), SITE(140537), t224440, uint32_t(3)); }); });
(void)({ const Value t224445 = P15_93987; ({ const Value t224446[] = {Value(x_94000), Value((f15693(u_93999, K2_93984) + 1.9)), Value(0.2), ({ const Value t224447 = K2_93984; ({ const Value t224448[] = {({ const Value t224449 = K2_93984; ({ const Value t224450[] = {get(k_94001, NM(283), SITE(140538))}; invoke(t224449, NM(1599), SITE(140539), t224450, uint32_t(1)); }); }), Value(a2_94002)}; invoke(t224447, NM(555), SITE(140540), t224448, uint32_t(2)); }); }), Value(false)}; invoke(t224445, NM(349), SITE(140541), t224446, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 125857
Value w15731(const Call& c) { (void)c;     Value __94299 = c[0]; Value e_94300 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94300) * 13.0) / 6.0))), Value(f15730(Value(((-13.0) + ((num(e_94300) * 13.0) / 6.0)))))});
}
// luckycat 126913
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94967 = c[0]; Value q2_94968 = c[1]; Value T6_94969 = c[2]; 
Value P15_94970 = ({ const Value t227320[] = {K2_94967, T6_94969}; call(G.at11_4063, undefined, t227320, uint32_t(2)); }); Value f3_94971 = ({ const Value t227321[] = {K2_94967}; call(G.near6_3183, undefined, t227321, uint32_t(1)); }); Value w_94972 = ({ const Value t227322[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_94971, undefined, t227322, uint32_t(1)); }); Value r4_94973 = ({ const Value t227323[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_94971, undefined, t227323, uint32_t(1)); }); Value g_94974 = ({ const Value t227324[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_94971, undefined, t227324, uint32_t(1)); }); double up6_94975 = (0.14 * std::sin((num(get(K2_94967, NM(502), SITE(142100))) * 2.6)));
(void)({ const Value t227325 = T6_94969; ({ const Value t227326[] = {get(T6_94969, NM(7), SITE(142101)), get(T6_94969, NM(8), SITE(142102)), Value(0.7)}; invoke(t227325, NM(239), SITE(142103), t227326, uint32_t(3)); }); });
(void)({ const Value t227327 = P15_94970; ({ const Value t227328[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t227329[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_94971, undefined, t227329, uint32_t(1)); })}; invoke(t227327, NM(476), SITE(142104), t227328, uint32_t(5)); }); });
(void)({ const Value t227330 = P15_94970; ({ const Value t227331[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_94972}; invoke(t227330, NM(747), SITE(142105), t227331, uint32_t(2)); }); });
(void)({ const Value t227332 = P15_94970; ({ const Value t227333[] = {Value(0.0), Value(1.62), Value(0.44), w_94972}; invoke(t227332, NM(349), SITE(142106), t227333, uint32_t(4)); }); });
(void)({ const Value t227334 = P15_94970; ({ const Value t227335[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_94972}; invoke(t227334, NM(562), SITE(142107), t227335, uint32_t(2)); }); });
(void)({ const Value t227336 = P15_94970; ({ const Value t227337[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_94972}; invoke(t227336, NM(562), SITE(142108), t227337, uint32_t(2)); }); });
(void)({ const Value t227338 = P15_94970; ({ const Value t227339[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_94975))})})}), w_94972, Value(Jmax(2.4, (0.2 * num(get(P15_94970, NM(302), SITE(142109))))))}; invoke(t227338, NM(210), SITE(142110), t227339, uint32_t(3)); }); });
(void)({ const Value t227340 = P15_94970; ({ const Value t227341[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_94973, Value(Jmax(1.6, (0.1 * num(get(P15_94970, NM(302), SITE(142111))))))}; invoke(t227340, NM(210), SITE(142112), t227341, uint32_t(3)); }); });
(void)({ const Value t227342 = P15_94970; ({ const Value t227343[] = {Value(0.0), Value(1.18), Value(0.1), g_94974, Value(false)}; invoke(t227342, NM(349), SITE(142113), t227343, uint32_t(5)); }); });
(void)({ const Value t227344 = P15_94970; ({ const Value t227345[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_94974}; invoke(t227344, NM(476), SITE(142114), t227345, uint32_t(5)); }); });
(void)({ const Value t227346 = P15_94970; ({ const Value t227347[] = {TX(13784), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t227348[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_94971, undefined, t227348, uint32_t(1)); })}; invoke(t227346, NM(39), SITE(142115), t227347, uint32_t(5)); }); });
(void)({ const Value t227349 = P15_94970; ({ const Value t227350[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t227351[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_94971, undefined, t227351, uint32_t(1)); }), Value(1.1)}; invoke(t227349, NM(210), SITE(142116), t227350, uint32_t(3)); }); });
return undefined;
}
// function 127523
Value w15900(const Call& c) { (void)c;   const Value P15_95364 = c.fn->held_()[0]; const Value K2_95359 = c.fn->held_()[1]; const Value T6_95362 = c.fn->held_()[2];  const Value t228428 = listOf(c[0]); Value t_95370 = element(t228428, 0.0); Value p_95371 = element(t228428, 1.0); Value q2_95372 = element(t228428, 2.0); Value lit8_95373 = element(t228428, 3.0); Value e_95374 = c[1]; 
double y_95375 = (4.9 - (num(e_95374) * 1.14));
(void)({ const Value t228429 = P15_95364; ({ const Value t228430[] = {Value((-1.7)), Value(y_95375), Value(3.4), Value(1.06), f15898(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95359, T6_95362)}; invoke(t228429, NM(476), SITE(142719), t228430, uint32_t(5)); }); });
(void)({ const Value t228431 = P15_95364; ({ const Value t228432[] = {t_95370, Value((-1.55)), Value((y_95375 + 0.34)), Value(0.32), ({ const Value t228433 = K2_95359; ({ const Value t228434[] = {q2_95372, Value(1.0)}; invoke(t228433, NM(555), SITE(142720), t228434, uint32_t(2)); }); }), TX(13)}; invoke(t228431, NM(39), SITE(142721), t228432, uint32_t(6)); }); });
(void)({ const Value t228435 = P15_95364; ({ const Value t228436[] = {f15899(p_95371), Value(1.55), Value((y_95375 + 0.18)), Value(0.78), ({ const Value t228437 = K2_95359; ({ const Value t228438[] = {lit8_95373, Value(0.98)}; invoke(t228437, NM(555), SITE(142722), t228438, uint32_t(2)); }); }), TX(9)}; invoke(t228435, NM(39), SITE(142723), t228436, uint32_t(6)); }); });
return undefined;
}
// species 127983
Value w15944(const Call& c) { (void)c;     Value r4_95529 = c[0]; 
return (less(r4_95529, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95529, Value(0.78), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95529, Value(0.9), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : listed({TX(1820), Value(5.0), Value(8.0)}))));
}
// needles 129791
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96044 = c[0]; Value K2_96045 = c[1]; Value k_96046 = c[2]; 
Value d_96047 = ({ const Value t229555 = get(sc_96044, NM(614), SITE(143527)); !t229555.none() ? t229555 : Value(200.0); });
(void)({ const Value t229563 = ({ const Value t229556[] = {get(K2_96045, NM(186), SITE(143528)), ({ const Value t229557[] = {G.STRAW3_4210, G.RAINS_4211, Value(({ Value t229560 = ({ const Value t229558[] = {d_96047, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229558, uint32_t(3)); }); (num(t229560) * (1.0 - num(({ const Value t229559[] = {d_96047, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229559, uint32_t(3)); })))); }))}; call(G.mixc7_4202, undefined, t229557, uint32_t(3)); }), Value(({ double t229562 = (0.85 * num(k_96046)); (t229562 * num(({ const Value t229561[] = {get(K2_96045, NM(700), SITE(143529)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229561, uint32_t(3)); }))); }))}; call(G.mixc7_4202, undefined, t229556, uint32_t(3)); }); set(K2_96045, NM(186), t229563, SITE(143530)); t229563; });
(void)({ const Value t229564 = K2_96045; const Value t229566 = get(t229564, NM(1409), SITE(143531)); const double t229567 = (num(t229566) * (1.0 - (0.8 * num(k_96046)))); set(t229564, NM(1409), Value(t229567), SITE(143532)); t229567; });
if (truthy(get(K2_96045, NM(1067), SITE(143533)))) {
(void)({ const Value t229569 = ({ const Value t229568[] = {get(K2_96045, NM(1067), SITE(143534)), G.CHIR_4212, k_96046}; call(G.mixc7_4202, undefined, t229568, uint32_t(3)); }); set(K2_96045, NM(1067), t229569, SITE(143535)); t229569; });
}
return undefined;
}
// b 131060
Value f16129(Value v_96364, Value d_96365, Value a2_96331, Value m3_96333, double y2_96361) { 
return ({ const Value t229960[] = {add(m3_96333, element(v_96364, 0.0)), element(v_96364, 1.0), add(Value(y2_96361), d_96365)}; call(a2_96331, undefined, t229960, uint32_t(3)); });
}
// function 131123
Value w16143(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96460 = c.fn->held_()[0]; const double u_96461 = num(c.fn->held_()[1]);  Value v_96462 = c[0]; Value n3_96463 = c[1]; 
return ({ const Value t230155[] = {v_96462, element(q2_96460, n3_96463), Value(u_96461)}; call(G.mix3_265, undefined, t230155, uint32_t(3)); });
}
// function 131809
Value w16218(const Call& c) { (void)c;   const double k_96903 = num(c.fn->held_()[0]);  Value v_96904 = c[0]; 
return Value(Jmin(255.0, (num(v_96904) * k_96903)));
}
// mixc8 131967
Value w16227(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96989 = c[0]; Value b_96990 = c[1]; Value t_96991 = c[2]; 
return listed({({ const Value t230827[] = {element(a2_96989, 0.0), element(b_96990, 0.0), t_96991}; call(G.mix3_265, undefined, t230827, uint32_t(3)); }), ({ const Value t230828[] = {element(a2_96989, 1.0), element(b_96990, 1.0), t_96991}; call(G.mix3_265, undefined, t230828, uint32_t(3)); }), ({ const Value t230829[] = {element(a2_96989, 2.0), element(b_96990, 2.0), t_96991}; call(G.mix3_265, undefined, t230829, uint32_t(3)); })});
}
// pickup 132914
Value w16264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97156 = c[0]; Value d_97157 = c[1]; Value c2_97158 = c[2]; Value t231034 = c[3]; if (t231034.undef()) t231034 = Value(0.0); Value people9_97159 = t231034; 
(void)({ const Value t231035 = self; ({ const Value t231036[] = {X_97156, d_97157}; invoke(t231035, NM(81), SITE(144385), t231036, uint32_t(2)); }); });
Value D11_97160 = add(d_97157, Value(1.9));
(void)({ const Value t231037 = self; ({ const Value t231038[] = {X_97156, add(X_97156, Value(5.3)), d_97157, D11_97160, Value(0.45), Value(1.02), c2_97158}; invoke(t231037, NM(476), SITE(144386), t231038, uint32_t(7)); }); });
(void)({ const Value t231039 = self; ({ const Value t231040[] = {add(X_97156, Value(2.2)), add(X_97156, Value(3.9)), add(d_97157, Value(0.05)), Value((num(D11_97160) - 0.05)), Value(1.02), Value(1.1), c2_97158}; invoke(t231039, NM(476), SITE(144387), t231040, uint32_t(7)); }); });
(void)({ const Value t231041 = self; ({ const Value t231042[] = {listed({listed({add(X_97156, Value(2.2)), Value(1.1), add(d_97157, Value(0.06))}), listed({add(X_97156, Value(4.3)), Value(1.1), add(d_97157, Value(0.06))}), listed({add(X_97156, Value(3.7)), Value(1.8), add(d_97157, Value(0.16))}), listed({add(X_97156, Value(2.35)), Value(1.8), add(d_97157, Value(0.16))})}), get(G.C2_4380, NM(228), SITE(144388))}; invoke(t231041, NM(169), SITE(144389), t231042, uint32_t(2)); }); });
(void)({ const Value t231043 = self; ({ const Value t231044[] = {add(X_97156, Value(2.35)), add(X_97156, Value(3.7)), add(d_97157, Value(0.16)), Value((num(D11_97160) - 0.16)), Value(1.8), Value(1.8), c2_97158}; invoke(t231043, NM(700), SITE(144390), t231044, uint32_t(7)); }); });
(void)({ const Value t231045 = self; ({ const Value t231046[] = {add(X_97156, Value(2.2)), add(d_97157, Value(0.06)), Value((num(D11_97160) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4380, NM(228), SITE(144391))}; invoke(t231045, NM(271), SITE(144392), t231046, uint32_t(6)); }); });
(void)({ const Value t231047 = self; ({ const Value t231048[] = {listed({add(X_97156, Value(1.0)), add(X_97156, Value(4.35))}), Value((num(d_97157) - 0.03)), Value(0.4)}; invoke(t231047, NM(1560), SITE(144393), t231048, uint32_t(3)); }); });
{ double i_97161 = 0.0;
for (; less(Value(i_97161), people9_97159, 0); (i_97161 = (i_97161 + 1.0))) {
(void)({ const Value t231050 = self; ({ const Value t231051[] = {({ Value t231052 = add(X_97156, Value(0.35)); add(t231052, Value((i_97161 * 0.62))); }), add(d_97157, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t231050, NM(1782), SITE(144394), t231051, uint32_t(4)); }); });
} }
return undefined;
}
// curb 133709
Value w16353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97793 = c[0]; Value a2_97794 = c[1]; Value b_97795 = c[2]; 
(void)({ const Value t232309 = K2_97793; ({ const Value t232310[] = {a2_97794, b_97795, Value(0.0), Value(0.14), Value(0.1), ({ const Value t232311[] = {get(G.C2_4380, NM(3406), SITE(144943)), Value(0.8)}; call(G.dim10_4379, undefined, t232311, uint32_t(2)); })}; invoke(t232309, NM(621), SITE(144944), t232310, uint32_t(6)); }); });
(void)({ const Value t232312 = K2_97793; ({ const Value t232313[] = {a2_97794, b_97795, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4380, NM(3406), SITE(144945))}; invoke(t232312, NM(700), SITE(144946), t232313, uint32_t(7)); }); });
return undefined;
}
// function 136245
Value w16534(const Call& c) { (void)c;     Value f3_98700 = c[0]; 
return Value(((-num(get(f3_98700, NM(1070), SITE(146399)))) - 0.5));
}
// function 136246
Value w16538(const Call& c) { (void)c;   const Value fine2_98671 = c.fn->held_()[0];  Value f3_98704 = c[0]; 
return f16532(f3_98704, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98671);
}
// function 136675
Value w16644(const Call& c) { (void)c;   const Value h4_99289 = c.fn->held_()[0];  Value s2_99310 = c[0]; 
return Value((less(s2_99310, add(get(h4_99289, NM(60), SITE(146841)), Value(24.0)), 1) && less(s2_99310, Value((num(get(h4_99289, NM(129), SITE(146842))) - 24.0)), 0)));
}
// cross4 137256
Value w16769(const Call& c) { (void)c;     Value a0_99892 = c[0]; Value a1_99893 = c[1]; Value b0_99894 = c[2]; Value b1_99895 = c[3]; 
return Value((Jmin(num(a1_99893), num(b1_99895)) - Jmax(num(a0_99892), num(b0_99894))));
}
// barrier 138646
Value w16815(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8133;
}
// k 138818
double f16840(double q2_100067, Value dt_100055) { 
return (1.0 - std::exp(((-num(dt_100055)) * q2_100067)));
}
// function 140701
Value w16900(const Call& c) { (void)c;   const double mid6_100308 = num(c.fn->held_()[0]);  Value K2_100310 = c[0]; 
return f3828(K2_100310, mid6_100308, 800.0);
}
// function 141618
Value w17003(const Call& c) { (void)c;     Value q2_100891 = c[0]; 
return ({ const Value t238467 = get(q2_100891, NM(1113), SITE(149161)); truthy(t238467) ? t238467 : Value(0.0); });
}
// key7 141784
Value f17035(Value s2_101056, Value fine2_100911, Value D11_100910, Value side8_100979) { 
return ({ Value t239123 = add(add(add((truthy(fine2_100911) ? lengthOf(D11_100910, SITE(149785)) : TX(2288)), TX(1)), side8_100979), TX(115)); add(t239123, Value(Jround((num(s2_101056) * 10.0)))); });
}
// grove 142078
Value w17095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101272 = c[0]; 
Value q2_101273 = ({ const Value t239327 = self; ({ const Value t239328[] = {k_101272}; invoke(t239327, NM(1563), SITE(150006), t239328, uint32_t(1)); }); });
(void)({ const Value t239329 = self; ({ const Value t239330[] = {q2_101273, Value((num(k_101272) * G.WOOD7_4684))}; invoke(t239329, NM(3507), SITE(150007), t239330, uint32_t(2)); }); });
(void)({ const Value t239331 = self; ({ const Value t239332[] = {q2_101273, Value(((num(k_101272) * G.WOOD7_4684) + 100.0))}; invoke(t239331, NM(3507), SITE(150008), t239332, uint32_t(2)); }); });
return ({ const Value t239333 = self; ({ const Value t239334[] = {q2_101273}; invoke(t239333, NM(3508), SITE(150009), t239334, uint32_t(1)); }); });
}
// function 142286
Value w17131(const Call& c) { (void)c;   const double k_101481 = num(c.fn->held_()[0]);  Value v_101482 = c[0]; 
return Value((num(v_101482) * k_101481));
}
// w 142373
double f17150(Value X_101577, Value q2_101571) { Globals& G = *now_; 
return ({ Value t239913 = get(G.BAY2_1980, NM(62), SITE(150438)); (num(t239913) * ({ Value t239912 = ({ const Value t239908[] = {X_101577, get(q2_101571, NM(60), SITE(150439)), ({ Value t239909 = get(q2_101571, NM(60), SITE(150440)); add(t239909, get(G.BAY2_1980, NM(617), SITE(150441))); })}; call(G.ease_267, undefined, t239908, uint32_t(3)); }); Jmin(num(t239912), (1.0 - num(({ const Value t239910[] = {X_101577, Value(({ Value t239911 = get(q2_101571, NM(129), SITE(150442)); (num(t239911) - num(get(G.BAY2_1980, NM(617), SITE(150443)))); })), get(q2_101571, NM(129), SITE(150444))}; call(G.ease_267, undefined, t239910, uint32_t(3)); })))); })); });
}
// function 142408
Value w17161(const Call& c) { (void)c;   const Value X_101632 = c.fn->held_()[0]; const Value side8_101619 = c.fn->held_()[1]; const Value z_101622 = c.fn->held_()[2];  Value q3_101658 = c[0]; 
return Value(((((std::fabs((num(X_101632) - num(get(q3_101658, NM(103), SITE(150592))))) < 24.0) && less(side8_101619, Value(0.0), 1)) && less(z_101622, Value(110.0), 0)) && equal(get(q3_101658, NM(83), SITE(150593)), TX(54))));
}
// function 142545
Value w17180(const Call& c) { (void)c;   const Value X_101824 = c.fn->held_()[0]; const Value r4_101825 = c.fn->held_()[1];  Value q2_101827 = c[0]; 
return Value((less(X_101824, Value((num(get(q2_101827, NM(103), SITE(150917))) - num(r4_101825))), 1) && less(X_101824, add(get(q2_101827, NM(101), SITE(150918)), r4_101825), 0)));
}
// at19 142962
Value w17224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_102053 = num(c.fn->held_()[0]); const Value i_102050 = c.fn->held_()[1]; const Value c2_102052 = c.fn->held_()[2]; const Value out10_102051 = c.fn->held_()[3]; const bool wet7_102055 = truthy(c.fn->held_()[4]);  Value e_102060 = c[0]; 
double u_102061 = (num(e_102060) / n3_102053); double X_102062 = ({ Value t241055 = get(i_102050, NM(477), SITE(151767)); (num(t241055) - ({ Value t241054 = get(i_102050, NM(271), SITE(151768)); (num(t241054) * num(({ const Value t241053[] = {get(c2_102052, NM(321), SITE(151769)), get(c2_102052, NM(322), SITE(151770)), Value(u_102061)}; call(G.mix3_265, undefined, t241053, uint32_t(3)); }))); })); }); Value p_102063 = ({ const Value t241056 = self; ({ const Value t241057[] = {Value(X_102062), out10_102051}; invoke(t241056, NM(178), SITE(151771), t241057, uint32_t(2)); }); }); Value edge8_102064 = (less(get(i_102050, NM(271), SITE(151774)), Value(0.0), 0) ? get(p_102063, NM(1070), SITE(151772)) : get(p_102063, NM(1788), SITE(151773))); double lat2_102065 = ({ Value t241059 = get(i_102050, NM(271), SITE(151775)); (num(t241059) * ({ double t241058 = std::fabs(num(get(i_102050, NM(677), SITE(151776)))); Jmax(t241058, num(add(edge8_102064, Value(12.0)))); })); }); Value o_102066 = ({ const Value t241060[] = {p_102063, Value(lat2_102065)}; call(G.lay3_4159, undefined, t241060, uint32_t(2)); }); Value h4_102067 = (wet7_102055 ? Value(1000000000.0) : ({ const Value t241061 = self; ({ const Value t241062[] = {p_102063, get(i_102050, NM(271), SITE(151777)), Value(std::fabs(lat2_102065)), Value(X_102062)}; invoke(t241061, NM(1268), SITE(151778), t241062, uint32_t(4)); }); }));
return made(SHAPE(2350), {({ Value t241063 = get(p_102063, NM(7), SITE(151779)); add(t241063, element(o_102066, 0.0)); }), ({ Value t241064 = get(p_102063, NM(493), SITE(151780)); add(t241064, element(o_102066, 1.0)); }), Value(u_102061), Value(Jmax((-40.0), Jmin(0.0, ({ double t241066 = ({ double t241065 = (num(h4_102067) - 0.6); (t241065 - num(get(i_102050, NM(191), SITE(151781)))); }); (t241066 - num(get(c2_102052, NM(368), SITE(151782)))); }))))});
}
// drape 143006
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102120 = c[0]; Value out10_102121 = c[1]; Value p_102122 = c[2]; Value ground8_102123 = c[3]; Value flip4_102124 = c[4]; 
Value c2_102125 = get(i_102120, NM(1821), SITE(151855)); Value q2_102126 = get(i_102120, NM(806), SITE(151856)); Value w_102127 = get(self, NM(4), SITE(151857)); Value n3_102128 = ({ const Value t241130[] = {Value(std::ceil(({ double t241132 = ({ Value t241131 = get(c2_102125, NM(322), SITE(151858)); (num(t241131) - num(get(c2_102125, NM(321), SITE(151859)))); }); (t241132 / (truthy(get(i_102120, NM(212), SITE(151860))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t241130, uint32_t(3)); }); Value r0_102129 = ({ const Value t241133[] = {p_102122, get(i_102120, NM(677), SITE(151861))}; call(G.square_4161, undefined, t241133, uint32_t(2)); }); Value l0_102130 = ({ const Value t241134[] = {p_102122, get(i_102120, NM(677), SITE(151862))}; call(G.bow2_4163, undefined, t241134, uint32_t(2)); }); Value V5_102131 = Value(array()); Value at19_102132 = Value(function(w17230, "at19", 1, {n3_102128, c2_102125, r0_102129, l0_102130, q2_102126, flip4_102124, out10_102121, i_102120, ground8_102123, w_102127, self}, 2));
Value a2_102133 = ({ const Value t241135[] = {Value(0.0)}; call(at19_102132, undefined, t241135, uint32_t(1)); });
Value first4_102134 = a2_102133;
{ double e_102141 = 1.0;
for (; less(Value(e_102141), n3_102128, 2); (e_102141 = (e_102141 + 1.0))) {
{
Value b_102142 = ({ const Value t241137[] = {Value(e_102141)}; call(at19_102132, undefined, t241137, uint32_t(1)); });
(void)({ const Value t241138 = V5_102131; ({ const Value t241139[] = {element(a2_102133, 0.0), ({ Value t241140 = element(a2_102133, 1.0); add(t241140, get(c2_102125, NM(368), SITE(151863))); }), element(a2_102133, 2.0), element(a2_102133, 3.0), Value(1.0), element(b_102142, 0.0), ({ Value t241141 = element(b_102142, 1.0); add(t241141, get(c2_102125, NM(368), SITE(151864))); }), element(b_102142, 2.0), element(b_102142, 3.0), Value(1.0), element(b_102142, 0.0), ({ Value t241142 = element(b_102142, 1.0); add(t241142, get(c2_102125, NM(369), SITE(151865))); }), element(b_102142, 2.0), element(b_102142, 3.0), Value(0.0), element(a2_102133, 0.0), ({ Value t241143 = element(a2_102133, 1.0); add(t241143, get(c2_102125, NM(368), SITE(151866))); }), element(a2_102133, 2.0), element(a2_102133, 3.0), Value(1.0), element(b_102142, 0.0), ({ Value t241144 = element(b_102142, 1.0); add(t241144, get(c2_102125, NM(369), SITE(151867))); }), element(b_102142, 2.0), element(b_102142, 3.0), Value(0.0), element(a2_102133, 0.0), ({ Value t241145 = element(a2_102133, 1.0); add(t241145, get(c2_102125, NM(369), SITE(151868))); }), element(a2_102133, 2.0), element(a2_102133, 3.0), Value(0.0)}; invoke(t241138, NM(2), SITE(151869), t241139, uint32_t(30)); }); });
(void)(a2_102133 = b_102142);
}
} }
(void)({ const Value t241146 = self; ({ const Value t241147[] = {i_102120, out10_102121, p_102122, get(i_102120, NM(677), SITE(151870)), get(i_102120, NM(191), SITE(151871)), listed({element(first4_102134, 0.0), element(first4_102134, 2.0)}), listed({element(a2_102133, 0.0), element(a2_102133, 2.0)}), Value(0.0), Value((truthy(flip4_102124) ? 1.0 : 0.0)), Value((truthy(flip4_102124) ? 0.0 : 1.0))}; invoke(t241146, NM(3524), SITE(151872), t241147, uint32_t(10)); }); });
(void)({ const Value t241151 = ({ const Value t241148 = get(self, NM(522), SITE(151873)); ({ const Value t241149[] = {TX(2617), ({ const Value t241150[] = {V5_102131}; construct(global(NM(205), SITE(151874)), t241150, uint32_t(1)); })}; invoke(t241148, NM(1890), SITE(151875), t241149, uint32_t(2)); }); }); set(i_102120, NM(302), t241151, SITE(151876)); t241151; });
return undefined;
}
// r4 145289
Value f17384(Value z_102936, Value x02_102928, Value y02_102930, Value x12_102929, Value y12_102931) { 
return listed({listed({x02_102928, y02_102930, z_102936}), listed({x12_102929, y02_102930, z_102936}), listed({x12_102929, y12_102931, z_102936}), listed({x02_102928, y12_102931, z_102936})});
}
// mesh 145511
Value w17425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_103101 = c[0]; Value data_103102 = c[1]; 
Value m3_103103 = made(SHAPE(584), {(G.ids_4775 = Value((num(G.ids_4775) + 1.0)))});
(void)({ const Value t243129 = self; ({ const Value t243130[] = {TX(266), get(m3_103103, NM(80), SITE(153596)), kind3_103101, ((instanceOf(data_103102, global(NM(205), SITE(153598))) || ({ Value t243132 = get(data_103102, NM(3430), SITE(153599)); !equal(t243132, get(get(data_103102, NM(1785), SITE(153600)), NM(3430), SITE(153601))); })) ? ({ const Value t243131 = data_103102; invoke(t243131, NM(74), SITE(153597), nullptr, uint32_t(0)); }) : data_103102)}; invoke(t243129, NM(1177), SITE(153602), t243130, uint32_t(4)); }); });
return m3_103103;
}
// tex 145516
Value w17426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103104 = c[0]; Value h4_103105 = c[1]; Value t243133 = c[2]; if (t243133.undef()) t243133 = Value(true); Value mips_103106 = t243133; 
Value t_103107 = made(SHAPE(2372), {(G.ids_4775 = Value((num(G.ids_4775) + 1.0))), w_103104, h4_103105, mips_103106});
(void)({ const Value t243134 = self; ({ const Value t243135[] = {TX(13935), get(t_103107, NM(80), SITE(153603)), w_103104, h4_103105, mips_103106}; invoke(t243134, NM(1177), SITE(153604), t243135, uint32_t(5)); }); });
return t_103107;
}
// function 146182
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103341 = c[0]; 
return Value((!truthy(get(q2_103341, NM(174), SITE(154487))) || (!truthy(get(q2_103341, NM(780), SITE(154488))) && ({ Value t243972 = get(q2_103341, NM(1240), SITE(154489)); less(t243972, ({ const Value t243971[] = {q2_103341}; call(G.beat_4809, undefined, t243971, uint32_t(1)); }), 3); }))));
}
// function 146328
Value w17522(const Call& c) { (void)c;   const Value f3_103461 = c.fn->held_()[0]; const Value r4_103462 = c.fn->held_()[1];  Value i_103491 = c[0]; 
return Value((num(({ Value t244206 = element(f3_103461, i_103491); add(t244206, element(r4_103462, i_103491)); })) / 2.0));
}
// sheet 146482
Value w17542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1438), SITE(154798)))) {
return get(self, NM(1438), SITE(154799));
}
Value c2_103572 = ({ const Value t244352 = ({ const Value t244350 = ({ const Value t244348 = global(NM(5), SITE(154800)); ({ const Value t244349[] = {TX(19)}; invoke(t244348, NM(41), SITE(154801), t244349, uint32_t(1)); }); }); ({ const Value t244351[] = {TX(20)}; invoke(t244350, NM(43), SITE(154802), t244351, uint32_t(1)); }); }); set(self, NM(186), t244352, SITE(154803)); t244352; });
(void)({ const Value t244355 = ({ const Value t244353 = get(self, NM(522), SITE(154804)); ({ const Value t244354[] = {Value(1024.0), Value(1024.0)}; invoke(t244353, NM(1438), SITE(154805), t244354, uint32_t(2)); }); }); set(self, NM(1438), t244355, SITE(154806)); t244355; });
for (Walk t244356(listed({Value(0.0), Value(1.0)})); t244356.next();) { Value inner_103573 = t244356.now();
{
(void)({ const double t244357 = 512.0; set(get(c2_103572, NM(1623), SITE(154807)), NM(29), Value(t244357), SITE(154808)); t244357; });
(void)({ const double t244358 = 280.0; set(get(c2_103572, NM(1623), SITE(154809)), NM(42), Value(t244358), SITE(154810)); t244358; });
(void)({ const Value t244359 = c2_103572; ({ const Value t244360[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t244359, NM(118), SITE(154811), t244360, uint32_t(6)); }); });
(void)f3693(({ const Value t244361[] = {c2_103572, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3646, t244361, uint32_t(3)); }), 10.3, 5.6, inner_103573);
(void)({ const Value t244362 = get(self, NM(522), SITE(154812)); ({ const Value t244363[] = {get(self, NM(1438), SITE(154813)), get(c2_103572, NM(1623), SITE(154814)), Value((num(inner_103573) * 512.0)), Value(744.0), Value(false)}; invoke(t244362, NM(204), SITE(154815), t244363, uint32_t(5)); }); });
}
}
(void)({ const Value t244364 = get(self, NM(522), SITE(154816)); ({ const Value t244365[] = {get(self, NM(1438), SITE(154817))}; invoke(t244364, NM(3397), SITE(154818), t244365, uint32_t(1)); }); });
return get(self, NM(1438), SITE(154819));
}
// past 146925
Value w17576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103863 = c[0]; Value g_103864 = c[1]; Value st6_103865 = c[2]; Value s2_103866 = c[3]; 
Value off3_103867 = ({ const Value t245100 = get(st6_103865, NM(442), SITE(155377)); truthy(t245100) ? t245100 : Value(0.0); }); Value len3_103868 = ({ const Value t245101 = get(st6_103865, NM(85), SITE(155378)); truthy(t245101) ? t245101 : Value(4.5); });
if ((less(({ const Value t245102[] = {({ const Value t245103 = get(st6_103865, NM(296), SITE(155379)); truthy(t245103) ? t245103 : Value(0.0); })}; call(G.abs11_4827, undefined, t245102, uint32_t(1)); }), Value(0.3), 3) || less(off3_103867, Value(5.0), 0))) {
return g_103864;
}
double X_103869 = (num(s2_103866) - num(get(get(self, NM(81), SITE(155380)), NM(103), SITE(155381)))); double L5_103870 = ((num(len3_103868) / 2.0) + 0.45); double W9_103871 = 1.25; double e_103872 = (num(get(q2_103863, NM(7), SITE(155382))) - X_103869); double u_103873 = (num(get(q2_103863, NM(171), SITE(155383))) - num(off3_103867)); double side8_103874 = ((u_103873 < 0.0) ? (-1.0) : 1.0); const Value t245104 = listOf(g_103864); Value gx_103875 = element(t245104, 0.0); Value go4_103876 = element(t245104, 1.0);
if (((less(({ const Value t245105[] = {get(q2_103863, NM(7), SITE(155384)), gx_103875}; call(G.min11_4829, undefined, t245105, uint32_t(2)); }), Value((X_103869 + L5_103870)), 1) || less(({ const Value t245106[] = {get(q2_103863, NM(7), SITE(155385)), gx_103875}; call(G.max11_4830, undefined, t245106, uint32_t(2)); }), Value((X_103869 - L5_103870)), 0)) || (((num(go4_103876) - num(off3_103867)) * side8_103874) > W9_103871))) {
return g_103864;
}
if (less(({ const Value t245107[] = {Value(e_103872)}; call(G.abs11_4827, undefined, t245107, uint32_t(1)); }), Value(L5_103870), 0)) {
return ((less(({ const Value t245113[] = {Value((num(go4_103876) - num(off3_103867)))}; call(G.abs11_4827, undefined, t245113, uint32_t(1)); }), Value(W9_103871), 0) && less(({ const Value t245114[] = {Value((num(gx_103875) - X_103869))}; call(G.abs11_4827, undefined, t245114, uint32_t(1)); }), Value(L5_103870), 0)) ? listed({gx_103875, add(off3_103867, Value((side8_103874 * W9_103871)))}) : ((less(({ const Value t245108[] = {Value(u_103873)}; call(G.abs11_4827, undefined, t245108, uint32_t(1)); }), Value(W9_103871), 0) && ({ double t245112 = ({ double t245110 = ((num(len3_103868) / 2.0) + 0.1); (t245110 - num(({ const Value t245109[] = {Value(e_103872)}; call(G.abs11_4827, undefined, t245109, uint32_t(1)); }))); }); (t245112 > (W9_103871 - num(({ const Value t245111[] = {Value(u_103873)}; call(G.abs11_4827, undefined, t245111, uint32_t(1)); })))); })) ? listed({get(q2_103863, NM(7), SITE(155386)), add(off3_103867, Value((side8_103874 * W9_103871)))}) : listed({Value((X_103869 + ((((e_103872 + ((num(gx_103875) - X_103869) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_103870 + 0.05)))), get(q2_103863, NM(171), SITE(155387))})));
}
return listed({get(q2_103863, NM(7), SITE(155388)), ((less(({ const Value t245115[] = {Value((num(go4_103876) - num(off3_103867)))}; call(G.abs11_4827, undefined, t245115, uint32_t(1)); }), Value(W9_103871), 0) && less(({ const Value t245116[] = {Value((num(gx_103875) - X_103869))}; call(G.abs11_4827, undefined, t245116, uint32_t(1)); }), Value(L5_103870), 0)) ? add(off3_103867, Value((side8_103874 * W9_103871))) : go4_103876)});
}
// function 147372
Value w17591(const Call& c) { (void)c;   const Value from4_103996 = c.fn->held_()[0]; const Value to2_103997 = c.fn->held_()[1];  Value q2_104012 = c[0]; 
return Value((less(add(get(q2_104012, NM(103), SITE(155787)), Value(100.0)), from4_103996, 1) && less(get(q2_104012, NM(103), SITE(155788)), to2_103997, 0)));
}
// stands2 147824
Value w17610(const Call& c) { (void)c;     Value o_104092 = c[0]; Value H7_104093 = c[1]; 
return (truthy(get(o_104092, NM(1514), SITE(155878))) ? listed({made(SHAPE(2401), {get(o_104092, NM(103), SITE(155870)), ({ const Value t245694[] = {get(o_104092, NM(103), SITE(155871))}; call(H7_104093, undefined, t245694, uint32_t(1)); }), Value(std::atan((({ Value t245697 = ({ const Value t245695[] = {add(get(o_104092, NM(103), SITE(155872)), Value(1.0))}; call(H7_104093, undefined, t245695, uint32_t(1)); }); (num(t245697) - num(({ const Value t245696[] = {Value((num(get(o_104092, NM(103), SITE(155873))) - 1.0))}; call(H7_104093, undefined, t245696, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t245699 = get(o_104092, NM(152), SITE(155874)); Value t245700 = get(o_104092, NM(148), SITE(155875)); Value t245701 = get(o_104092, NM(103), SITE(155876)); f854(t245699, t245700, t245701, ({ const Value t245698 = get(o_104092, NM(370), SITE(155877)); truthy(t245698) ? t245698 : Value(1.0); }), H7_104093); }));
}
// shows2 147840
Value w17614(const Call& c) { (void)c;     Value q2_104101 = c[0]; Value A3_104102 = c[1]; 
Value o_104103 = get(q2_104101, NM(171), SITE(155900)); Value e_104104 = get(A3_104102, NM(287), SITE(155901)); Value a2_104105 = get(q2_104101, NM(60), SITE(155902)); double back6_104106 = ({ double t245723 = (({ Value t245721 = element(e_104104, 0.0); (num(t245721) - num(get(q2_104101, NM(7), SITE(155903)))); }) * (-std::sin(num(a2_104105)))); (t245723 + (({ Value t245722 = element(e_104104, 2.0); (num(t245722) - num(get(q2_104101, NM(493), SITE(155904)))); }) * std::cos(num(a2_104105)))); });
return Value(((back6_104106 > (((-num(get(get(q2_104101, NM(124), SITE(155905)), NM(85), SITE(155906)))) / 2.0) - 0.5)) && (!truthy(o_104103) || ({ Value t245731 = get(q2_104101, NM(126), SITE(155907)); equal(t245731, Value((num(({ const Value t245730 = ({ Value t245725; t245725 = ({ const Value t245729 = ({ const Value t245728 = ({ const Value t245726 = get(get(A3_104102, NM(173), SITE(155908)), NM(1512), SITE(155909)); ({ const Value t245727[] = {element(get(o_104103, NM(3617), SITE(155910)), 0.0)}; invoke(t245726, NM(75), SITE(155911), t245727, uint32_t(1)); }); }); if (t245728.none()) goto L245724; get(t245728, NM(798), SITE(155912)); }); if (t245729.none()) goto L245724; lengthOf(t245729, SITE(155913)); }); L245724: t245725; }); truthy(t245730) ? t245730 : Value(1.0); })) - 1.0))); }))));
}
// draw 148976
Value w17713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104686 = c[0]; Value box11_104687 = c[1]; Value st6_104688 = c[2]; 
const Value t247198 = box11_104687; needObject(t247198); Value w_104689 = get(t247198, NM(4), SITE(157169)); Value h0_104690 = get(box11_104687, NM(140), SITE(157170)); Value h4_104691 = add(h0_104690, ({ const Value t247199 = get(box11_104687, NM(394), SITE(157171)); truthy(t247199) ? t247199 : Value(0.0); })); Value s2_104692 = get(st6_104688, NM(103), SITE(157172)); Value gl_104693 = get(self, NM(522), SITE(157173)); Value g_104694 = get(gl_104693, NM(127), SITE(157174)); Value T6_104695 = get(self, NM(1561), SITE(157175)); Value W9_104696 = get(self, NM(4), SITE(157176)); Value time_104697 = ({ const Value t247200 = get(st6_104688, NM(502), SITE(157177)); truthy(t247200) ? t247200 : Value(0.0); }); Value dt_104698 = ({ const Value t247201[] = {Value((num(time_104697) - num(get(self, NM(1290), SITE(157178))))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t247201, uint32_t(3)); });
(void)({ const Value t247202 = time_104697; set(self, NM(1290), t247202, SITE(157179)); t247202; });
if (truthy(({ const Value t247203 = gl_104693; invoke(t247203, NM(441), SITE(157180), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_104699 = (std::fabs((num(s2_104692) - num(({ const Value t247204 = get(self, NM(1309), SITE(157181)); !t247204.none() ? t247204 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t247205 = s2_104692; set(self, NM(1309), t247205, SITE(157182)); t247205; });
if (less(time_104697, Value((num(({ const Value t247206 = get(self, NM(446), SITE(157183)); !t247206.none() ? t247206 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t247207(({ const Value t247208[] = {self}; call(G.sc0_4949, undefined, t247208, uint32_t(1)); })); t247207.next();) { Value q2_104770 = t247207.now();
{
(void)({ const double t247209 = (-9.0); set(q2_104770, NM(1320), Value(t247209), SITE(157184)); t247209; });
if (truthy(get(q2_104770, NM(1139), SITE(157185)))) {
(void)({ const double t247210 = (-9.0); set(q2_104770, NM(1139), Value(t247210), SITE(157186)); t247210; });
}
}
}
}
(void)({ const Value t247211 = time_104697; set(self, NM(446), t247211, SITE(157187)); t247211; });
if (truthy(({ const Value t247215 = ({ const Value t247214 = ({ const Value t247212 = T6_104695; ({ const Value t247213[] = {s2_104692}; invoke(t247212, NM(450), SITE(157188), t247213, uint32_t(1)); }); }); truthy(t247214) ? t247214 : Value(jumped_104699); }); truthy(t247215) ? t247215 : Value(!truthy(get(get(self, NM(173), SITE(157189)), NM(1974), SITE(157190)))); }))) {
{
({ const Value t247216 = get(self, NM(173), SITE(157191)); const Value t247218 = get(t247216, NM(1974), SITE(157192)); const double t247219 = (num(t247218) + 1.0); set(t247216, NM(1974), Value(t247219), SITE(157193)); t247219; });
(void)({ const Value t247220 = get(self, NM(173), SITE(157194)); invoke(t247220, NM(530), SITE(157195), nullptr, uint32_t(0)); });
(void)({ const Value t247221 = listed({get(get(self, NM(173), SITE(157196)), NM(1974), SITE(157197)), get(T6_104695, NM(486), SITE(157198))}); set(self, NM(2355), t247221, SITE(157199)); t247221; });
(void)({ const Value t247222 = get(self, NM(602), SITE(157200)); invoke(t247222, NM(2664), SITE(157201), nullptr, uint32_t(0)); });
(void)({ const Value t247223 = null; set(self, NM(847), t247223, SITE(157202)); t247223; });
}
}
bool cock_104700 = equal(get(st6_104688, NM(287), SITE(157203)), TX(13994)); bool hood_104701 = equal(get(st6_104688, NM(287), SITE(157204)), TX(2591)); bool in__104702 = (cock_104700 || hood_104701);
if (truthy(({ const Value t247224 = get(st6_104688, NM(1015), SITE(157205)); !truthy(t247224) ? t247224 : Value(!truthy(get(st6_104688, NM(761), SITE(157206)))); }))) {
{
if ((!truthy(get(self, NM(1199), SITE(157207))) || jumped_104699)) {
(void)({ const Value t247225 = self; ({ const Value t247226[] = {({ Obj* t247227 = object(2); copyInto(t247227, st6_104688); t247227->put(NM(81), Value(0.5)); Value{t247227}; }), get(({ const Value t247228 = T6_104695; ({ const Value t247229[] = {s2_104692, Value(object())}; invoke(t247228, NM(81), SITE(157208), t247229, uint32_t(2)); }); }), NM(60), SITE(157209))}; invoke(t247225, NM(3641), SITE(157210), t247226, uint32_t(2)); }); });
}
(void)({ const Value t247230 = get(self, NM(1190), SITE(157211)); ({ const Value t247231[] = {self, get(self, NM(1199), SITE(157212)), st6_104688}; invoke(t247230, NM(681), SITE(157213), t247231, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(157214)), NM(482), SITE(157215)))) {
(void)({ const Value t247232 = get(self, NM(1529), SITE(157216)); ({ const Value t247233[] = {self, get(self, NM(1199), SITE(157217)), st6_104688}; invoke(t247232, NM(681), SITE(157218), t247233, uint32_t(3)); }); });
}
}
}
Box* hd_104703 = box(({ const bool t247237 = hood_104701; !t247237 ? Value(t247237) : ({ Value t247235; t247235 = get(({ const Value t247236 = get(get(self, NM(1190), SITE(157219)), NM(1062), SITE(157220)); if (t247236.none()) goto L247234; get(t247236, NM(124), SITE(157221)); }), NM(164), SITE(157222)); L247234: t247235; }); }));
if (truthy(({ Value t247239; t247239 = ({ const Value t247240 = hd_104703->v; if (t247240.none()) goto L247238; get(t247240, NM(688), SITE(157223)); }); L247238: t247239; }))) {
{
Value q2_104771 = ({ const Value t247241[] = {hd_104703->v, Value((({ double t247244 = (num(h4_104691) - (num(({ const Value t247242 = get(st6_104688, NM(3642), SITE(157224)); !t247242.none() ? t247242 : Value((less(w_104689, h0_104690, 1) ? 0.36 : 0.4)); })) * num(h0_104690))); (t247244 / (num(({ const Value t247243 = get(st6_104688, NM(116), SITE(157225)); !t247243.none() ? t247243 : Value((less(w_104689, h0_104690, 1) ? (num(h0_104690) * 0.86) : (num(w_104689) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand7_4755, undefined, t247241, uint32_t(2)); });
(void)(hd_104703->v = made(SHAPE(772), {element(q2_104771, 0.0), Value((num(element(q2_104771, 1.0)) - 0.34))}));
}
}
Value back6_104704 = (cock_104700 ? Value((-0.1)) : (hood_104701 ? (truthy(hd_104703->v) ? get(hd_104703->v, NM(493), SITE(157226)) : Value((-1.0))) : ({ double t247248 = ({ double t247246 = (6.4 + (truthy(get(T6_104695, NM(1751), SITE(157227))) ? 1.35 : 0.0)); (t247246 - (0.9 * num(({ const Value t247245 = get(st6_104688, NM(450), SITE(157228)); truthy(t247245) ? t247245 : Value(0.0); })))); }); add(Value(t247248), ({ const Value t247247 = get(st6_104688, NM(158), SITE(157229)); truthy(t247247) ? t247247 : Value(0.0); })); }))); Value side8_104705 = ({ Value t247256 = (truthy(get(st6_104688, NM(1015), SITE(157233))) ? get(get(self, NM(1190), SITE(157230)), NM(271), SITE(157231)) : ({ const Value t247249 = get(st6_104688, NM(271), SITE(157232)); truthy(t247249) ? t247249 : Value(0.0); })); add(t247256, (cock_104700 ? Value(({ Value t247251 = ({ const Value t247250 = get(st6_104688, NM(801), SITE(157234)); truthy(t247250) ? t247250 : Value(0.0); }); (num(t247251) * (truthy(get(self, NM(12), SITE(157235))) ? (-1.0) : 1.0)); })) : ({ const Value t247255 = ({ Value t247253; t247253 = ({ const Value t247254 = hd_104703->v; if (t247254.none()) goto L247252; get(t247254, NM(7), SITE(157236)); }); L247252: t247253; }); truthy(t247255) ? t247255 : Value(0.0); }))); }); Value me_104706 = ({ const Value t247257 = T6_104695; ({ const Value t247258[] = {s2_104692, Value(object())}; invoke(t247257, NM(81), SITE(157237), t247258, uint32_t(2)); }); }); Value at19_104707 = ({ const Value t247259 = T6_104695; ({ const Value t247260[] = {Value((num(s2_104692) - num(back6_104704))), Value(object())}; invoke(t247259, NM(81), SITE(157238), t247260, uint32_t(2)); }); }); Value ahead3_104708 = ({ const Value t247261 = T6_104695; ({ const Value t247262[] = {add(s2_104692, Value(28.0)), Value(object())}; invoke(t247261, NM(81), SITE(157239), t247262, uint32_t(2)); }); }); Value up6_104709 = (cock_104700 ? ({ const Value t247263 = get(st6_104688, NM(227), SITE(157240)); truthy(t247263) ? t247263 : Value(1.12); }) : (hood_104701 ? ({ const Value t247264 = get(st6_104688, NM(3643), SITE(157241)); truthy(t247264) ? t247264 : (truthy(hd_104703->v) ? add(get(hd_104703->v, NM(8), SITE(157242)), Value(0.34)) : Value(0.62)); }) : ({ double t247266 = (2.35 + (truthy(get(T6_104695, NM(1751), SITE(157243))) ? 0.5 : 0.0)); add(Value(t247266), ({ const Value t247265 = get(st6_104688, NM(882), SITE(157244)); truthy(t247265) ? t247265 : Value(0.0); })); }))); double gr_104710 = (({ Value t247271 = ({ const Value t247267 = W9_104696; ({ const Value t247268[] = {add(s2_104692, Value(40.0))}; invoke(t247267, NM(42), SITE(157245), t247268, uint32_t(1)); }); }); (num(t247271) - num(({ const Value t247269 = W9_104696; ({ const Value t247270[] = {Value((num(s2_104692) - 6.0))}; invoke(t247269, NM(42), SITE(157246), t247270, uint32_t(1)); }); }))); }) / 46.0); Value want_104711 = (truthy(get(T6_104695, NM(1751), SITE(157255))) ? ({ Value t247274 = get(me_104706, NM(60), SITE(157247)); add(t247274, ({ const Value t247272 = self; ({ const Value t247273[] = {me_104706, s2_104692, st6_104688, dt_104698, Value(jumped_104699), Value(in__104702), Value(cock_104700)}; invoke(t247272, NM(1142), SITE(157248), t247273, uint32_t(7)); }); })); }) : (in__104702 ? ({ Value t247275 = get(me_104706, NM(60), SITE(157249)); add(t247275, Value((truthy(get(st6_104688, NM(1015), SITE(157252))) ? (num(get(get(self, NM(1190), SITE(157250)), NM(639), SITE(157251))) * 0.5) : 0.0))); }) : ({ const Value t247276[] = {get(me_104706, NM(60), SITE(157253)), get(ahead3_104708, NM(60), SITE(157254)), Value(0.6)}; call(G.mix3_265, undefined, t247276, uint32_t(3)); })));
if (truthy(({ const Value t247278 = get(st6_104688, NM(1015), SITE(157256)); !truthy(t247278) ? t247278 : Value(({ Value t247277 = get(st6_104688, NM(166), SITE(157257)); !equal(t247277, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t247279 = self; ({ const Value t247280[] = {({ Value t247281 = get(me_104706, NM(60), SITE(157258)); add(t247281, get(st6_104688, NM(166), SITE(157259))); }), Value(in__104702), dt_104698, Value(jumped_104699)}; invoke(t247279, NM(3644), SITE(157260), t247280, uint32_t(4)); }); });
} else {
(void)({ const Value t247282 = null; set(self, NM(166), t247282, SITE(157261)); t247282; });
}
(void)({ const Value t247286 = (({ Value t247285 = get(st6_104688, NM(3645), SITE(157268)); !equal(t247285, ({ 0.0; undefined; })); }) ? get(st6_104688, NM(3645), SITE(157262)) : (!equal(get(self, NM(166), SITE(157267)), null) ? get(self, NM(166), SITE(157263)) : (equal(get(self, NM(847), SITE(157266)), null) ? want_104711 : ({ Value t247284 = get(self, NM(847), SITE(157264)); add(t247284, Value(({ double t247283 = (num(want_104711) - num(get(self, NM(847), SITE(157265)))); (t247283 * (1.0 - std::exp(((-num(dt_104698)) * (in__104702 ? 9.0 : 5.0))))); }))); })))); set(self, NM(847), t247286, SITE(157269)); t247286; });
(void)({ const Value t247290 = ((({ Value t247289 = get(self, NM(1232), SITE(157272)); equal(t247289, ({ 0.0; undefined; })); }) || jumped_104699) ? Value(gr_104710) : ({ Value t247288 = get(self, NM(1232), SITE(157270)); add(t247288, Value(({ double t247287 = (gr_104710 - num(get(self, NM(1232), SITE(157271)))); (t247287 * (1.0 - std::exp(((-num(dt_104698)) * 3.0)))); }))); })); set(self, NM(1232), t247290, SITE(157273)); t247290; });
Value yard3_104712 = (truthy(get(st6_104688, NM(1015), SITE(157275))) ? ({ const Value t247291 = get(st6_104688, NM(442), SITE(157274)); truthy(t247291) ? t247291 : Value(0.0); }) : Value(0.0)); Value off3_104713 = (in__104702 ? side8_104705 : Value(({ double t247292 = ((num(side8_104705) - num(yard3_104712)) * 0.82); (t247292 + (num(yard3_104712) * 1.05)); }))); bool free4_104714 = !equal(get(self, NM(166), SITE(157276)), null); double nx_104715 = std::cos(num(({ const Value t247293 = get(self, NM(166), SITE(157277)); truthy(t247293) ? t247293 : Value(0.0); }))); double nz_104716 = std::sin(num(({ const Value t247294 = get(self, NM(166), SITE(157278)); truthy(t247294) ? t247294 : Value(0.0); }))); Value own9_104717 = (truthy(get(st6_104688, NM(1015), SITE(157282))) ? get(get(self, NM(1190), SITE(157279)), NM(271), SITE(157280)) : ({ const Value t247295 = get(st6_104688, NM(271), SITE(157281)); truthy(t247295) ? t247295 : Value(0.0); })); double bx__104718 = ({ Value t247298 = ({ Value t247297 = ({ Value t247296 = get(me_104706, NM(7), SITE(157283)); add(t247296, Value((std::cos(num(get(me_104706, NM(60), SITE(157284)))) * num(own9_104717)))); }); add(t247297, Value((nx_104715 * (num(side8_104705) - num(own9_104717))))); }); (num(t247298) - (nz_104716 * num(back6_104704))); }); Value bz__104719 = ({ Value t247301 = ({ Value t247300 = ({ Value t247299 = get(me_104706, NM(493), SITE(157285)); add(t247299, Value((std::sin(num(get(me_104706, NM(60), SITE(157286)))) * num(own9_104717)))); }); add(t247300, Value((nz_104716 * (num(side8_104705) - num(own9_104717))))); }); add(t247301, Value((nx_104715 * num(back6_104704)))); }); Value eye5_104720 = ({ const Value t247310 = listed({(free4_104714 ? Value(bx__104718) : ({ Value t247302 = get(at19_104707, NM(7), SITE(157287)); add(t247302, Value((std::cos(num(get(at19_104707, NM(60), SITE(157288)))) * num(off3_104713)))); })), ({ Value t247308 = ({ Value t247306 = add(Value(({ Value t247304 = get(at19_104707, NM(8), SITE(157289)); Jmax(num(t247304), ({ Value t247303 = get(me_104706, NM(8), SITE(157290)); (num(t247303) - (gr_104710 * num(back6_104704))); })); })), up6_104709); add(t247306, ({ const Value t247305 = get(st6_104688, NM(514), SITE(157291)); truthy(t247305) ? t247305 : Value(0.0); })); }); add(t247308, (truthy(get(st6_104688, NM(1015), SITE(157300))) ? (in__104702 ? ({ Value t247307 = get(get(self, NM(1190), SITE(157292)), NM(3619), SITE(157293)); add(t247307, get(get(get(self, NM(1190), SITE(157294)), NM(3193), SITE(157295)), NM(801), SITE(157296))); }) : Value((num(get(get(get(self, NM(1190), SITE(157297)), NM(3193), SITE(157298)), NM(882), SITE(157299))) * 0.2))) : Value(0.0))); }), (free4_104714 ? bz__104719 : ({ Value t247309 = get(at19_104707, NM(493), SITE(157301)); add(t247309, Value((std::sin(num(get(at19_104707, NM(60), SITE(157302)))) * num(off3_104713)))); }))}); set(self, NM(287), t247310, SITE(157303)); t247310; }); Value J4_104721 = ({ const Value t247313 = ({ const Value t247311 = self; ({ const Value t247312[] = {st6_104688, Value(cock_104700), Value(hood_104701), back6_104704, off3_104713, up6_104709}; invoke(t247311, NM(256), SITE(157304), t247312, uint32_t(6)); }); }); set(self, NM(3193), t247313, SITE(157305)); t247313; }); const Value t247314 = listOf(eye5_104720); Value ex_104722 = element(t247314, 0.0); Value ey_104723 = element(t247314, 1.0); Value ez_104724 = element(t247314, 2.0); Value pitch_104725 = ({ Value t247319 = ({ double t247318 = (std::atan(num(get(self, NM(1232), SITE(157306)))) * 0.9); add(Value(t247318), (truthy(({ const bool t247317 = in__104702; !t247317 ? Value(t247317) : get(st6_104688, NM(1015), SITE(157314)); })) ? ({ double t247316 = (num(({ Value t247315 = get(get(self, NM(1190), SITE(157307)), NM(849), SITE(157308)); add(t247315, get(get(self, NM(1190), SITE(157309)), NM(1058), SITE(157310))); })) * 0.7); add(Value(t247316), get(get(get(self, NM(1190), SITE(157311)), NM(3193), SITE(157312)), NM(255), SITE(157313))); }) : Value(0.0))); }); add(t247319, (truthy(J4_104721) ? get(J4_104721, NM(380), SITE(157315)) : Value(0.0))); }); double hy2_104726 = (num(({ const Value t247320 = get(st6_104688, NM(3642), SITE(157316)); !t247320.none() ? t247320 : Value((less(w_104689, h0_104690, 1) ? 0.36 : 0.4)); })) * num(h0_104690)); Value f3_104727 = ({ const Value t247326 = get(st6_104688, NM(116), SITE(157317)); !t247326.none() ? t247326 : Value(({ double t247325 = ({ double t247323 = (less(w_104689, h0_104690, 1) ? (num(h0_104690) * 0.86) : (num(w_104689) * 0.76)); (t247323 * (1.0 - (0.15 * num(({ const Value t247321[] = {Value(std::fabs(num(({ const Value t247322 = get(st6_104688, NM(296), SITE(157318)); truthy(t247322) ? t247322 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_267, undefined, t247321, uint32_t(3)); }))))); }); (t247325 * (1.0 + (0.28 * num(({ const Value t247324 = get(st6_104688, NM(450), SITE(157319)); truthy(t247324) ? t247324 : Value(0.0); }))))); })); }); Value yaw_104728 = ({ Value t247327 = get(self, NM(847), SITE(157320)); add(t247327, (truthy(J4_104721) ? get(J4_104721, NM(847), SITE(157321)) : Value(0.0))); });
(void)({ const Value t247328 = listed({Value(std::sin(num(yaw_104728))), Value(0.0), Value((-std::cos(num(yaw_104728))))}); set(self, NM(1823), t247328, SITE(157322)); t247328; });
(void)({ const Value t247329 = listed({Value(std::cos(num(yaw_104728))), Value(0.0), Value(std::sin(num(yaw_104728)))}); set(self, NM(1596), t247329, SITE(157323)); t247329; });
if ((!truthy(get(self, NM(1199), SITE(157324))) || jumped_104699)) {
(void)({ const Value t247330 = self; ({ const Value t247331[] = {({ Obj* t247332 = object(2); copyInto(t247332, st6_104688); t247332->put(NM(81), Value(0.5)); Value{t247332}; }), yaw_104728}; invoke(t247330, NM(3641), SITE(157325), t247331, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(126), SITE(157326))), 2.0) == 0.0)) {
(void)({ const Value t247333 = self; ({ const Value t247334[] = {({ Obj* t247335 = object(2); copyInto(t247335, st6_104688); t247335->put(NM(81), Value(0.5)); Value{t247335}; }), yaw_104728}; invoke(t247333, NM(3641), SITE(157327), t247334, uint32_t(2)); }); });
}
Value K2_104729 = get(self, NM(1199), SITE(157328)); Value L5_104730 = get(K2_104729, NM(207), SITE(157329)); Value here3_104731 = get(K2_104729, NM(501), SITE(157330)); Value open__104732 = ({ const Value t247336 = get(K2_104729, NM(143), SITE(157331)); truthy(t247336) ? t247336 : here3_104731; }); double kin5_104733 = f60(W9_104696, s2_104692); Value tar__104734 = (truthy(get(self, NM(606), SITE(157336))) ? get(K2_104729, NM(613), SITE(157332)) : Value(({ double t247338 = (0.3 * num(get(K2_104729, NM(613), SITE(157333)))); Jmax(t247338, Jmin(1.0, num(({ const Value t247337 = get(open__104732, NM(1389), SITE(157334)); !t247337.none() ? t247337 : get(K2_104729, NM(613), SITE(157335)); })))); }))); Value visible_104735 = (truthy(get(here3_104731, NM(720), SITE(157340))) ? Value((1.0 / num(({ const Value t247339[] = {Value((1.0 / num(get(open__104732, NM(531), SITE(157337))))), Value((1.0 / num(get(here3_104731, NM(531), SITE(157338))))), Value(kin5_104733)}; call(G.mix3_265, undefined, t247339, uint32_t(3)); })))) : get(here3_104731, NM(531), SITE(157339))); Value wet__104736 = ({ const Value t247340 = get(open__104732, NM(754), SITE(157341)); truthy(t247340) ? t247340 : Value(0.0); });
({ const Value t247341 = self; const Value t247343 = get(t247341, NM(126), SITE(157342)); const double t247344 = (num(t247343) + 1.0); set(t247341, NM(126), Value(t247344), SITE(157343)); t247344; });
Value sc_104737 = get(self, NM(173), SITE(157344)); Value lit8_104738 = ({ const Value t247345[] = {({ const Value t247346 = L5_104730; ({ const Value t247347[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247346, NM(193), SITE(157345), t247347, uint32_t(1)); }); })}; call(G.unit4_4952, undefined, t247345, uint32_t(1)); });
if (truthy(({ const Value t247349 = ({ const Value t247348 = get(self, NM(2355), SITE(157346)); truthy(t247348) ? t247348 : Value((Jmod(num(get(self, NM(126), SITE(157347))), 6.0) == 1.0)); }); truthy(t247349) ? t247349 : get(st6_104688, NM(780), SITE(157348)); }))) {
{
Value q2_104772 = ({ const Value t247350 = self; ({ const Value t247351[] = {st6_104688}; invoke(t247350, NM(345), SITE(157349), t247351, uint32_t(1)); }); });
(void)({ const Value t247352 = sc_104737; ({ const Value t247353[] = {({ Obj* t247354 = object(8); copyInto(t247354, q2_104772); t247354->put(NM(502), time_104697); t247354->put(NM(613), get(K2_104729, NM(613), SITE(157350))); t247354->put(NM(614), get(K2_104729, NM(614), SITE(157351))); t247354->put(NM(440), get(K2_104729, NM(561), SITE(157352))); t247354->put(NM(66), lit8_104738); t247354->put(NM(65), get(L5_104730, NM(65), SITE(157353))); t247354->put(NM(2664), get(self, NM(2355), SITE(157354))); Value{t247354}; })}; invoke(t247352, NM(81), SITE(157355), t247353, uint32_t(1)); }); });
(void)({ const Value t247355 = null; set(self, NM(2355), t247355, SITE(157356)); t247355; });
}
}
Value dpr2_104739 = ({ const Value t247356 = get(st6_104688, NM(2824), SITE(157357)); truthy(t247356) ? t247356 : Value(Jmin(2.0, (num(get(get(c2_104686, NM(1623), SITE(157358)), NM(29), SITE(157359))) / Jmax(1.0, num(w_104689))))); }); double PW2_104740 = Jround((num(w_104689) * num(dpr2_104739))); double PH2_104741 = Jround((num(h4_104691) * num(dpr2_104739)));
if ((!equal(get(get(self, NM(872), SITE(157360)), NM(29), SITE(157361)), Value(PW2_104740)) || !equal(get(get(self, NM(872), SITE(157362)), NM(42), SITE(157363)), Value(PH2_104741)))) {
{
(void)({ const double t247357 = PW2_104740; set(get(self, NM(872), SITE(157364)), NM(29), Value(t247357), SITE(157365)); t247357; });
(void)({ const double t247358 = PH2_104741; set(get(self, NM(872), SITE(157366)), NM(42), Value(t247358), SITE(157367)); t247358; });
}
}
(void)({ const Value t247359 = g_104694; ({ const Value t247360[] = {Value(0.0), Value(0.0), Value(PW2_104740), Value(PH2_104741)}; invoke(t247359, NM(3540), SITE(157368), t247360, uint32_t(4)); }); });
(void)({ const Value t247361 = get(self, NM(602), SITE(157369)); ({ const Value t247362[] = {w_104689, h4_104691, f3_104727, dpr2_104739}; invoke(t247361, NM(111), SITE(157370), t247362, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3646), SITE(157371))) || !truthy(element(get(get(self, NM(602), SITE(157372)), NM(152), SITE(157373)), 0.0))) || jumped_104699)) {
(void)({ const Value t247363 = get(self, NM(602), SITE(157374)); ({ const Value t247364[] = {({ Obj* t247365 = object(8); copyInto(t247365, st6_104688); t247365->put(NM(85), Value(4.5)); t247365->put(NM(533), get(open__104732, NM(533), SITE(157375))); t247365->put(NM(639), ({ const Value t247369 = ({ Value t247367; t247367 = ({ const Value t247368 = get(W9_104696, NM(693), SITE(157376)); if (t247368.none()) goto L247366; get(t247368, NM(2651), SITE(157377)); }); L247366: t247367; }); truthy(t247369) ? t247369 : Value(0.0); })); t247365->put(NM(2199), Value(!!truthy(({ Value t247371; t247371 = ({ const Value t247372 = get(W9_104696, NM(693), SITE(157378)); if (t247372.none()) goto L247370; get(t247372, NM(2978), SITE(157379)); }); L247370: t247371; })))); t247365->put(NM(125), ({ const Value t247376 = ({ Value t247374; t247374 = ({ const Value t247375 = get(W9_104696, NM(693), SITE(157380)); if (t247375.none()) goto L247373; get(t247375, NM(125), SITE(157381)); }); L247373: t247374; }); !t247376.none() ? t247376 : Value(1.0); })); t247365->put(NM(3552), Value(less(get(open__104732, NM(489), SITE(157382)), Value(0.05), 1))); t247365->put(NM(1296), ({ const Value t247380 = ({ Value t247378; t247378 = ({ const Value t247379 = get(W9_104696, NM(693), SITE(157383)); if (t247379.none()) goto L247377; get(t247379, NM(1296), SITE(157384)); }); L247377: t247378; }); truthy(t247380) ? t247380 : Value(0.0); })); Value{t247365}; }), yaw_104728, dt_104698}; invoke(t247363, NM(681), SITE(157385), t247364, uint32_t(3)); }); });
}
if (truthy(({ const Value t247381 = get(st6_104688, NM(1015), SITE(157386)); !truthy(t247381) ? t247381 : get(st6_104688, NM(1141), SITE(157387)); }))) {
(void)({ const Value t247382 = get(self, NM(173), SITE(157388)); ({ const Value t247383[] = {get(get(st6_104688, NM(1141), SITE(157389)), NM(221), SITE(157390)), get(get(st6_104688, NM(1141), SITE(157391)), NM(2443), SITE(157392))}; invoke(t247382, NM(1141), SITE(157393), t247383, uint32_t(2)); }); });
}
if (truthy(get(st6_104688, NM(780), SITE(157394)))) {
(void)({ const Value t247384 = self; ({ const Value t247385[] = {get(st6_104688, NM(780), SITE(157395))}; invoke(t247384, NM(2244), SITE(157396), t247385, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_104688, NM(761), SITE(157397)))) {
(void)({ const Value t247386 = sc_104737; ({ const Value t247387[] = {Value((truthy(({ const bool t247388 = jumped_104699; t247388 ? Value(t247388) : get(self, NM(3646), SITE(157398)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3646), SITE(157399))) ? 11.0 : 5.0))}; invoke(t247386, NM(681), SITE(157400), t247387, uint32_t(3)); }); });
}
}
(void)({ const Value t247389 = null; set(gl_104693, NM(219), t247389, SITE(157401)); t247389; });
(void)({ const Value t247390 = get(self, NM(602), SITE(157402)); ({ const Value t247391[] = {gl_104693, get(sc_104737, NM(1438), SITE(157403)), get(st6_104688, NM(780), SITE(157404))}; invoke(t247390, NM(2644), SITE(157405), t247391, uint32_t(3)); }); });
(void)({ const Value t247392 = g_104694; ({ const Value t247393[] = {Value(0.0), Value(0.0), Value(PW2_104740), Value(PH2_104741)}; invoke(t247392, NM(3540), SITE(157406), t247393, uint32_t(4)); }); });
if (jumped_104699) {
{
(void)({ const Value t247395 = ({ const Value t247394 = global(NM(218), SITE(157407)); invoke(t247394, NM(219), SITE(157408), nullptr, uint32_t(0)); }); set(self, NM(123), t247395, SITE(157409)); t247395; });
(void)({ const bool t247396 = true; set(self, NM(3646), Value(t247396), SITE(157410)); t247396; });
(void)({ const double t247397 = 0.0; set(self, NM(3647), Value(t247397), SITE(157411)); t247397; });
}
}
if (truthy(({ const bool t247407 = !truthy(get(st6_104688, NM(780), SITE(157412))); !t247407 ? Value(t247407) : ({ const bool t247406 = !truthy(({ const Value t247398 = sc_104737; ({ const Value t247399[] = {s2_104692, Value((truthy(get(self, NM(3646), SITE(157413))) ? 700.0 : 40.0))}; invoke(t247398, NM(280), SITE(157414), t247399, uint32_t(2)); }); })); t247406 ? Value(t247406) : ({ Value t247401; t247401 = ({ const Value t247402 = get(self, NM(606), SITE(157415)); if (t247402.none()) goto L247400; ({ const Value t247403[] = {s2_104692, Value(({ Value t247405 = ({ const Value t247404 = global(NM(218), SITE(157416)); invoke(t247404, NM(219), SITE(157417), nullptr, uint32_t(0)); }); (num(t247405) - num(get(self, NM(123), SITE(157418)))); }))}; invoke(t247402, NM(1718), SITE(157419), t247403, uint32_t(2)); }); }); L247400: t247401; }); }); }))) {
return null;
}
if (truthy(({ const Value t247414 = ({ const Value t247411 = ({ const Value t247408 = get(self, NM(3646), SITE(157420)); !truthy(t247408) ? t247408 : Value(!truthy(get(st6_104688, NM(780), SITE(157421)))); }); !truthy(t247411) ? t247411 : Value(!truthy(({ const Value t247409 = sc_104737; ({ const Value t247410[] = {s2_104692}; invoke(t247409, NM(1077), SITE(157422), t247410, uint32_t(1)); }); }))); }); !truthy(t247414) ? t247414 : Value((({ Value t247413 = ({ const Value t247412 = global(NM(218), SITE(157423)); invoke(t247412, NM(219), SITE(157424), nullptr, uint32_t(0)); }); (num(t247413) - num(get(self, NM(123), SITE(157425)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t247415 = get(self, NM(3646), SITE(157426)); !truthy(t247415) ? t247415 : Value(!truthy(get(st6_104688, NM(780), SITE(157427)))); }))) {
{
Value now5_104773 = ({ const Value t247416 = global(NM(218), SITE(157428)); invoke(t247416, NM(219), SITE(157429), nullptr, uint32_t(0)); }); Value n3_104774 = get(get(get(self, NM(173), SITE(157430)), NM(57), SITE(157431)), NM(111), SITE(157432));
(void)({ const Value t247418 = self; Value t247417 = get(t247418, NM(3647), SITE(157433)); if (!truthy(t247417)) { t247417 = now5_104773; set(t247418, NM(3647), t247417, SITE(157434)); } t247417; });
if (!equal(n3_104774, get(self, NM(51), SITE(157435)))) {
{
(void)({ const Value t247419 = n3_104774; set(self, NM(51), t247419, SITE(157436)); t247419; });
(void)({ const Value t247420 = now5_104773; set(self, NM(3648), t247420, SITE(157437)); t247420; });
}
}
Value cars6_104775 = ({ const bool t247423 = !truthy(get(st6_104688, NM(1015), SITE(157438))); t247423 ? Value(t247423) : ({ const Value t247421 = get(self, NM(1190), SITE(157439)); ({ const Value t247422[] = {self, s2_104692}; invoke(t247421, NM(774), SITE(157440), t247422, uint32_t(2)); }); }); });
if ((((num(now5_104773) - num(get(self, NM(3647), SITE(157441)))) < 1200.0) && (!truthy(cars6_104775) || ({ double t247424 = (num(now5_104773) - num(get(self, NM(3648), SITE(157442)))); (t247424 < (truthy(n3_104774) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t247425 = false; set(self, NM(3646), Value(t247425), SITE(157443)); t247425; });
(void)({ const double t247426 = 0.0; set(self, NM(3647), Value(t247426), SITE(157444)); t247426; });
Value hor_104742 = ({ const Value t247427[] = {get(L5_104730, NM(579), SITE(157445))}; call(G.unit4_4952, undefined, t247427, uint32_t(1)); }); double F6_104743 = ((2.0 * num(f3_104727)) / num(w_104689)); Value roll6_104744 = ({ Value t247432 = ({ Value t247431 = ({ const Value t247428 = get(st6_104688, NM(374), SITE(157446)); truthy(t247428) ? t247428 : Value(0.0); }); add(t247431, Value((truthy(({ const bool t247430 = in__104702; !t247430 ? Value(t247430) : get(st6_104688, NM(1015), SITE(157451)); })) ? ({ double t247429 = (num(get(get(self, NM(1190), SITE(157447)), NM(374), SITE(157448))) * 0.5); (t247429 + (num(get(get(self, NM(1190), SITE(157449)), NM(619), SITE(157450))) * 0.7)); }) : 0.0))); }); add(t247432, (truthy(J4_104721) ? get(J4_104721, NM(374), SITE(157452)) : Value(0.0))); }); Value view10_104745 = ({ const Value t247433[] = {made(SHAPE(2416), {yaw_104728, pitch_104725, roll6_104744, Value(F6_104743), Value((num(w_104689) / num(h4_104691))), Value((1.0 - ((2.0 * hy2_104726) / num(h4_104691)))), (in__104702 ? (truthy(({ const Value t247436 = get(box11_104687, NM(394), SITE(157453)); !truthy(t247436) ? t247436 : Value(hood_104701); })) ? ({ const Value t247434[] = {Value(({ double t247435 = (0.07 * num(f3_104727)); (t247435 / Jmax(1.0, (num(h4_104691) - hy2_104726))); })), Value(0.025), Value(0.15)}; call(G.clamp4_264, undefined, t247434, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_8172, undefined, t247433, uint32_t(1)); }); double yh_104746 = (hy2_104726 + (std::tan(num(pitch_104725)) * num(f3_104727))); Value sunAz_104747 = get(get(get(K2_104729, NM(602), SITE(157454)), NM(575), SITE(157455)), NM(608), SITE(157456)); Value white1_104748 = ({ const Value t247437[] = {({ const Value t247438 = L5_104730; ({ const Value t247439[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t247438, NM(193), SITE(157457), t247439, uint32_t(1)); }); })}; call(G.unit4_4952, undefined, t247437, uint32_t(1)); }); double glowK_104749 = ({ double t247443 = (num(get(L5_104730, NM(1443), SITE(157458))) * 0.9); (t247443 + ({ double t247442 = (0.25 * num(({ const Value t247440 = get(L5_104730, NM(585), SITE(157459)); truthy(t247440) ? t247440 : Value(0.0); }))); (t247442 * (1.0 - num(({ const Value t247441[] = {get(K2_104729, NM(604), SITE(157460)), Value(12.0), Value(40.0)}; call(G.ease_267, undefined, t247441, uint32_t(3)); })))); })); });
(void)({ const double t247444 = 0.0; set(gl_104693, NM(2853), Value(t247444), SITE(157461)); t247444; });
(void)({ const Value t247445 = null; set(gl_104693, NM(219), t247445, SITE(157462)); t247445; });
if (truthy(get(st6_104688, NM(1015), SITE(157463)))) {
{
(void)({ const bool t247446 = (cock_104700 || (hood_104701 && !truthy(hd_104703->v))); set(self, NM(3626), Value(t247446), SITE(157464)); t247446; });
(void)({ const Value t247447 = self; ({ const Value t247448[] = {TX(13996), Value(function(w17714, "", 0, {K2_104729, s2_104692, st6_104688, self}, 2))}; invoke(t247447, NM(596), SITE(157465), t247448, uint32_t(2)); }); });
}
} else {
(void)({ const double t247449 = 0.0; set(get(get(self, NM(1190), SITE(157466)), NM(117), SITE(157467)), NM(82), Value(t247449), SITE(157468)); t247449; });
}
(void)({ const Value t247450 = get(self, NM(575), SITE(157469)); ({ const Value t247451[] = {self, K2_104729, L5_104730, s2_104692, ({ const Value t247456 = ({ const Value t247452 = get(K2_104729, NM(503), SITE(157470)); truthy(t247452) ? t247452 : get(here3_104731, NM(565), SITE(157471)); }); truthy(t247456) ? t247456 : ({ Value t247454; t247454 = ({ const Value t247455 = get(W9_104696, NM(1903), SITE(157472)); if (t247455.none()) goto L247453; get(t247455, NM(565), SITE(157473)); }); L247453: t247454; }); })}; invoke(t247450, NM(256), SITE(157474), t247451, uint32_t(5)); }); });
Value lamps4_104750 = ({ const Value t247457 = self; ({ const Value t247458[] = {K2_104729, s2_104692, st6_104688, dt_104698, made(SHAPE(2417), {me_104706, side8_104705, Value(gr_104710)})}; invoke(t247457, NM(3649), SITE(157475), t247458, uint32_t(5)); }); });
(void)({ const Value t247459 = g_104694; ({ const Value t247460[] = {Value(0.0), Value(0.0), Value(PW2_104740), Value(PH2_104741)}; invoke(t247459, NM(3540), SITE(157476), t247460, uint32_t(4)); }); });
Value rift2_104751 = listed({Value(({ double t247461 = (num(ex_104722) * 0.95); (t247461 + (num(ez_104724) * 0.3)); })), Value(({ double t247462 = (num(ez_104724) * 0.93); (t247462 - (num(ex_104722) * 0.36)); })), Value(({ double t247463 = (num(ex_104722) * 0.34); (t247463 - (num(ez_104724) * 0.27)); }))}); Value rift0_104752 = ({ const Value t247464 = rift2_104751; ({ const Value t247465[] = {Value(function(w17715, "", 2, {}, 2))}; invoke(t247464, NM(16), SITE(157477), t247465, uint32_t(1)); }); });
(void)({ const Value t247501 = ({ Obj* t247466 = object(25); t247466->put(NM(603), view10_104745); copyInto(t247466, ({ const Value t247467 = self; ({ const Value t247468[] = {st6_104688, s2_104692, me_104706}; invoke(t247467, NM(3650), SITE(157478), t247468, uint32_t(3)); }); })); copyInto(t247466, ({ const Value t247469 = self; ({ const Value t247470[] = {me_104706, eye5_104720}; invoke(t247469, NM(3651), SITE(157479), t247470, uint32_t(2)); }); })); t247466->put(NM(1463), ({ const Value t247473 = get(L5_104730, NM(1463), SITE(157480)); truthy(t247473) ? t247473 : ({ const Value t247471 = G.NONE9_4961; ({ const Value t247472[] = {Value(0.0), Value(3.0)}; invoke(t247471, NM(74), SITE(157481), t247472, uint32_t(2)); }); }); })); t247466->put(NM(875), listed({ex_104722, ey_104723, ez_104724})); t247466->put(NM(3652), ({ const Value t247474 = rift2_104751; ({ const Value t247475[] = {Value(function(w17716, "", 2, {rift0_104752}, 2))}; invoke(t247474, NM(16), SITE(157482), t247475, uint32_t(1)); }); })); t247466->put(NM(3653), rift0_104752); t247466->put(NM(66), ({ const Value t247476 = self; ({ const Value t247477[] = {L5_104730}; invoke(t247476, NM(3654), SITE(157483), t247477, uint32_t(1)); }); })); t247466->put(NM(3636), ({ const Value t247478 = self; ({ const Value t247479[] = {K2_104729, L5_104730, here3_104731}; invoke(t247478, NM(1106), SITE(157484), t247479, uint32_t(3)); }); })); t247466->put(NM(641), ({ Arr* t247480 = array(2); spread(t247480, hor_104742); t247480->push(Value(Jmax(30.0, num(visible_104735)))); Value{t247480}; })); t247466->put(NM(3586), ({ Arr* t247481 = array(2); spread(t247481, ({ const Value t247482[] = {({ const Value t247483 = get(L5_104730, NM(524), SITE(157485)); truthy(t247483) ? t247483 : get(L5_104730, NM(579), SITE(157486)); })}; call(G.unit4_4952, undefined, t247482, uint32_t(1)); })); t247481->push(Value((0.55 * num(get(L5_104730, NM(576), SITE(157487)))))); Value{t247481}; })); t247466->put(NM(524), listed({Value(std::sin(num(sunAz_104747))), Value((-std::cos(num(sunAz_104747)))), Value(glowK_104749), Value((truthy(get(self, NM(606), SITE(157489))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t247484 = get(open__104732, NM(533), SITE(157488)); truthy(t247484) ? t247484 : Value(0.0); })) - 0.55) / 0.4)))))})); t247466->put(NM(502), time_104697); t247466->put(NM(567), (truthy(get(W9_104696, NM(482), SITE(157501))) ? listed({Value(({ double t247489 = (truthy(({ Value t247486; t247486 = ({ const Value t247487 = get(W9_104696, NM(1903), SITE(157490)); if (t247487.none()) goto L247485; get(t247487, NM(565), SITE(157491)); }); L247485: t247486; })) ? 0.16 : 0.62); (t247489 * num(({ const Value t247488[] = {get(L5_104730, NM(65), SITE(157492)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247488, uint32_t(3)); }))); })), Value(((num(get(get(W9_104696, NM(482), SITE(157493)), NM(103), SITE(157494))) - 40.0) - num(s2_104692))), Value((num(({ Value t247490 = get(get(W9_104696, NM(482), SITE(157495)), NM(103), SITE(157496)); add(t247490, get(get(W9_104696, NM(482), SITE(157497)), NM(101), SITE(157498))); })) - num(s2_104692)))}) : (truthy(get(W9_104696, NM(1933), SITE(157500))) ? f4918(W9_104696, s2_104692, ({ const Value t247491[] = {get(L5_104730, NM(65), SITE(157499)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t247491, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t247466->put(NM(3589), white1_104748); t247466->put(NM(602), ({ const Value t247492[] = {({ const Value t247493 = L5_104730; ({ const Value t247494[] = {Value(0.0), Value(5.0)}; invoke(t247493, NM(602), SITE(157502), t247494, uint32_t(2)); }); })}; call(G.unit4_4952, undefined, t247492, uint32_t(1)); })); t247466->put(NM(13), ({ const Value t247495[] = {get(L5_104730, NM(13), SITE(157503))}; call(G.unit4_4952, undefined, t247495, uint32_t(1)); })); t247466->put(NM(349), ({ const Value t247496[] = {get(L5_104730, NM(349), SITE(157504))}; call(G.unit4_4952, undefined, t247496, uint32_t(1)); })); t247466->put(NM(294), Value(1.0)); t247466->put(NM(3585), Value((truthy(get(self, NM(606), SITE(157505))) ? 1.0 : 2.0))); t247466->put(NM(1946), Value(1.0)); copyInto(t247466, get(get(self, NM(575), SITE(157506)), NM(3604), SITE(157507))); copyInto(t247466, lamps4_104750); copyInto(t247466, ({ const Value t247497 = self; ({ const Value t247498[] = {s2_104692, L5_104730, get(st6_104688, NM(296), SITE(157508))}; invoke(t247497, NM(3655), SITE(157509), t247498, uint32_t(3)); }); })); t247466->put(NM(3656), ({ const Value t247499 = self; ({ const Value t247500[] = {L5_104730}; invoke(t247499, NM(3657), SITE(157510), t247500, uint32_t(1)); }); })); Value{t247466}; }); set(gl_104693, NM(3588), t247501, SITE(157511)); t247501; });
(void)({ const Value t247502 = null; set(gl_104693, NM(219), t247502, SITE(157512)); t247502; });
(void)({ Value t247504 = get(gl_104693, NM(3588), SITE(157515)); ({ const Value t247503 = get(get(gl_104693, NM(3588), SITE(157513)), NM(66), SITE(157514)); set(t247504, NM(3584), t247503, SITE(157516)); t247503; }); });
(void)({ Value t247508 = get(gl_104693, NM(3588), SITE(157518)); ({ const Value t247507 = ({ const Value t247505 = self; ({ const Value t247506[] = {K2_104729, L5_104730, s2_104692}; invoke(t247505, NM(3658), SITE(157517), t247506, uint32_t(3)); }); }); set(t247508, NM(3564), t247507, SITE(157519)); t247507; }); });
(void)({ const Value t247509 = get(self, NM(126), SITE(157520)); set(gl_104693, NM(2846), t247509, SITE(157521)); t247509; });
{
Value t_104780 = ({ const bool t247510 = hood_104701; !t247510 ? Value(t247510) : get(gl_104693, NM(2079), SITE(157522)); }); Value on14_104781 = ({ const Value t247513 = ({ const Value t247512 = t_104780; !truthy(t247512) ? t247512 : Value((({ Value t247511 = get(self, NM(126), SITE(157523)); (num(t247511) - num(get(t_104780, NM(81), SITE(157524)))); }) < 4.0)); }); !truthy(t247513) ? t247513 : Value(!truthy(get(self, NM(606), SITE(157525)))); });
(void)({ const Value t247514 = (truthy(on14_104781) ? listed({Value(1.0), Value((1.0 - ((yh_104746 - (0.004 * num(h4_104691))) / num(h4_104691)))), Value(Jmax(0.0, std::log2((PW2_104740 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4961); set(self, NM(3659), t247514, SITE(157526)); t247514; });
if (truthy(on14_104781)) {
(void)({ const Value t247515 = gl_104693; ({ const Value t247516[] = {t_104780, Value(5.0)}; invoke(t247515, NM(1132), SITE(157527), t247516, uint32_t(2)); }); });
}
}
(void)({ Value t247518; t247518 = ({ const Value t247519 = get(self, NM(606), SITE(157528)); if (t247519.none()) goto L247517; ({ const Value t247520[] = {get(gl_104693, NM(3588), SITE(157529)), K2_104729, st6_104688, s2_104692}; invoke(t247519, NM(189), SITE(157530), t247520, uint32_t(4)); }); }); L247517: t247518; });
(void)({ const Value t247521 = g_104694; ({ Arr* t247522 = array(2); spread(t247522, hor_104742); t247522->push(Value(1.0)); const Value t247522r = invoke(t247521, NM(3609), SITE(157531), t247522->a, uint32_t(t247522->n)); keep(t247522); t247522r; }); });
(void)({ const Value t247523 = g_104694; ({ const Value t247524[] = {get(g_104694, NM(3541), SITE(157532))}; invoke(t247523, NM(1984), SITE(157533), t247524, uint32_t(1)); }); });
(void)({ const Value t247525 = g_104694; ({ const Value t247526[] = {Value(true)}; invoke(t247525, NM(1828), SITE(157534), t247526, uint32_t(1)); }); });
(void)({ const Value t247527 = g_104694; ({ const Value t247528[] = {Value(0.0)}; invoke(t247527, NM(3660), SITE(157535), t247528, uint32_t(1)); }); });
(void)({ const Value t247529 = g_104694; ({ const Value t247530[] = {Value(({ double t247532 = ({ Value t247531 = get(g_104694, NM(3614), SITE(157536)); double(i32(num(t247531)) | i32(num(get(g_104694, NM(3615), SITE(157537))))); }); double(i32(t247532) | i32(num(get(g_104694, NM(3661), SITE(157538))))); }))}; invoke(t247529, NM(530), SITE(157539), t247530, uint32_t(1)); }); });
(void)({ const Value t247533 = get(self, NM(602), SITE(157540)); ({ const Value t247534[] = {gl_104693, made(SHAPE(2418), {yaw_104728, f3_104727, w_104689, h4_104691, Value(yh_104746), roll6_104744, Value((1.0 - ((2.0 * hy2_104726) / num(h4_104691)))), hor_104742, Value((1.0 - num(({ const Value t247535[] = {visible_104735, Value(5000.0), Value(16000.0)}; call(G.ease_267, undefined, t247535, uint32_t(3)); })))), ({ const Value t247536[] = {visible_104735, Value(900.0), Value(4500.0)}; call(G.ease_267, undefined, t247536, uint32_t(3)); }), time_104697, get(L5_104730, NM(65), SITE(157541))})}; invoke(t247533, NM(451), SITE(157542), t247534, uint32_t(2)); }); });
(void)({ const Value t247537 = g_104694; ({ const Value t247538[] = {get(g_104694, NM(1826), SITE(157543))}; invoke(t247537, NM(1827), SITE(157544), t247538, uint32_t(1)); }); });
(void)({ const Value t247539 = g_104694; ({ const Value t247540[] = {get(g_104694, NM(3555), SITE(157545)), get(g_104694, NM(3556), SITE(157546))}; invoke(t247539, NM(3594), SITE(157547), t247540, uint32_t(2)); }); });
Value buried_104753 = ({ const Value t247542 = ({ const Value t247541 = get(K2_104729, NM(503), SITE(157548)); !truthy(t247541) ? t247541 : get(here3_104731, NM(720), SITE(157549)); }); !truthy(t247542) ? t247542 : Value(((num(get(get(here3_104731, NM(720), SITE(157550)), NM(101), SITE(157551))) - num(s2_104692)) > 700.0)); });
(void)({ const Value t247543 = g_104694; ({ const Value t247544[] = {get(g_104694, NM(3543), SITE(157552))}; invoke(t247543, NM(1827), SITE(157553), t247544, uint32_t(1)); }); });
(void)({ const Value t247545 = g_104694; ({ const Value t247546[] = {get(g_104694, NM(3606), SITE(157554))}; invoke(t247545, NM(3607), SITE(157555), t247546, uint32_t(1)); }); });
(void)({ const Value t247547 = g_104694; ({ const Value t247548[] = {get(g_104694, NM(1826), SITE(157556))}; invoke(t247547, NM(1984), SITE(157557), t247548, uint32_t(1)); }); });
Value O2_104754 = Value(function(w17717, "O2", 1, {ex_104722, ey_104723, ez_104724}, 2));
(void)({ const Value t247549 = gl_104693; ({ const Value t247550[] = {TX(1968), made(SHAPE(2419), {view10_104745})}; invoke(t247549, NM(839), SITE(157558), t247550, uint32_t(2)); }); });
Value near14_104755 = ({ const Value t247555 = ({ const Value t247553 = ({ Arr* t247551 = array(1); spread(t247551, ({ const Value t247552 = get(sc_104737, NM(450), SITE(157559)); invoke(t247552, NM(1415), SITE(157560), nullptr, uint32_t(0)); })); Value{t247551}; }); ({ const Value t247554[] = {Value(function(w17718, "", 1, {s2_104692, back6_104704}, 2))}; invoke(t247553, NM(70), SITE(157561), t247554, uint32_t(1)); }); }); ({ const Value t247556[] = {Value(function(w17719, "", 2, {}, 2))}; invoke(t247555, NM(78), SITE(157562), t247556, uint32_t(1)); }); }); Value wide4_104756 = Value(array()); Value once3_104757 = ({ const Value t247557 = get(sc_104737, NM(1394), SITE(157563)); truthy(t247557) ? t247557 : get(st6_104688, NM(780), SITE(157564)); });
for (Walk t247558(({ const Value t247559 = get(sc_104737, NM(450), SITE(157565)); invoke(t247559, NM(1415), SITE(157566), nullptr, uint32_t(0)); })); t247558.next();) { Value q2_104786 = t247558.now();
(void)({ const double t247560 = 1.0; set(q2_104786, NM(1946), Value(t247560), SITE(157567)); t247560; });
}
for (Walk t247561(({ const Value t247562 = get(sc_104737, NM(62), SITE(157568)); invoke(t247562, NM(1415), SITE(157569), nullptr, uint32_t(0)); })); t247561.next();) { Value q2_104787 = t247561.now();
{
bool all6_104788 = true;
{ double k_104790 = 0.0;
for (; ({ double t247565 = k_104790; (t247565 < ({ double t247564 = G.DEEP4_4682; (t247564 / G.PIECE_4680); })); }); (k_104790 = (k_104790 + 1.0))) {
if ((!truthy(({ const Value t247566 = get(sc_104737, NM(450), SITE(157570)); ({ const Value t247567[] = {Value(({ double t247570 = ({ double t247569 = ({ Value t247568 = get(q2_104787, NM(152), SITE(157571)); (num(t247568) * G.DEEP4_4682); }); (t247569 / G.PIECE_4680); }); (t247570 + k_104790); }))}; invoke(t247566, NM(84), SITE(157572), t247567, uint32_t(1)); }); })) && ({ double t247575 = ({ double t247574 = (({ double t247573 = ({ double t247572 = ({ Value t247571 = get(q2_104787, NM(152), SITE(157573)); (num(t247571) * G.DEEP4_4682); }); (t247572 / G.PIECE_4680); }); (t247573 + k_104790); }) + 1.0); (t247574 * G.PIECE_4680); }); (t247575 > (num(s2_104692) - 40.0)); }))) {
(void)(all6_104788 = false);
}
} }
(void)({ const Value t247577 = q2_104787; Value t247576 = get(t247577, NM(1320), SITE(157574)); if (t247576.none()) { t247576 = (truthy(once3_104757) ? Value((-9.0)) : time_104697); set(t247577, NM(1320), t247576, SITE(157575)); } t247576; });
if (all6_104788) {
(void)({ const Value t247579 = q2_104787; Value t247578 = get(t247579, NM(1139), SITE(157576)); if (t247578.none()) { t247578 = (truthy(once3_104757) ? Value((-9.0)) : time_104697); set(t247579, NM(1139), t247578, SITE(157577)); } t247578; });
} else {
if ((({ Value t247580 = get(q2_104787, NM(1139), SITE(157578)); !equal(t247580, ({ 0.0; undefined; })); }) && !truthy(get(q2_104787, NM(456), SITE(157579))))) {
{
(void)({ const Value t247581 = ({ 0.0; undefined; }); set(q2_104787, NM(1139), t247581, SITE(157580)); t247581; });
(void)({ const double t247582 = (-9.0); set(q2_104787, NM(1320), Value(t247582), SITE(157581)); t247582; });
}
}
}
Value f4_104789 = (({ Value t247584 = get(q2_104787, NM(1139), SITE(157583)); equal(t247584, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t247583[] = {Value(((num(time_104697) - num(get(q2_104787, NM(1139), SITE(157582)))) / 1.2))}; call(G.clamp4_264, undefined, t247583, uint32_t(1)); }));
if (less(f4_104789, Value(1.0), 3)) {
{
if (truthy(get(q2_104787, NM(456), SITE(157584)))) {
(void)({ const Value t247585 = get(sc_104737, NM(62), SITE(157585)); ({ const Value t247586[] = {get(q2_104787, NM(152), SITE(157586))}; invoke(t247585, NM(115), SITE(157587), t247586, uint32_t(1)); }); });
}
continue;
}
}
{ double k_104791 = 0.0;
for (; ({ double t247589 = k_104791; (t247589 < ({ double t247588 = G.DEEP4_4682; (t247588 / G.PIECE_4680); })); }); (k_104791 = (k_104791 + 1.0))) {
{
Value n3_104792 = ({ const Value t247590 = get(sc_104737, NM(450), SITE(157588)); ({ const Value t247591[] = {Value(({ double t247594 = ({ double t247593 = ({ Value t247592 = get(q2_104787, NM(152), SITE(157589)); (num(t247592) * G.DEEP4_4682); }); (t247593 / G.PIECE_4680); }); (t247594 + k_104791); }))}; invoke(t247590, NM(75), SITE(157590), t247591, uint32_t(1)); }); });
if (truthy(n3_104792)) {
(void)({ const Value t247595 = f4_104789; set(n3_104792, NM(1946), t247595, SITE(157591)); t247595; });
}
}
} }
(void)({ const Value t247598 = (less(f4_104789, Value(0.0), 1) ? Value((-num(f4_104789))) : (({ Value t247597 = get(q2_104787, NM(1139), SITE(157593)); !equal(t247597, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t247596[] = {Value(((num(time_104697) - num(get(q2_104787, NM(1320), SITE(157592)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t247596, uint32_t(3)); }))); set(q2_104787, NM(1946), t247598, SITE(157594)); t247598; });
(void)({ const Value t247599 = wide4_104756; ({ const Value t247600[] = {q2_104787}; invoke(t247599, NM(2), SITE(157595), t247600, uint32_t(1)); }); });
}
}
(void)({ const bool t247601 = false; set(sc_104737, NM(1394), Value(t247601), SITE(157596)); t247601; });
Value wood5_104758 = ({ const Value t247606 = ({ const Value t247604 = ({ Arr* t247602 = array(1); spread(t247602, ({ const Value t247603 = get(sc_104737, NM(53), SITE(157597)); invoke(t247603, NM(1415), SITE(157598), nullptr, uint32_t(0)); })); Value{t247602}; }); ({ const Value t247605[] = {Value(function(w17720, "", 1, {s2_104692, back6_104704}, 2))}; invoke(t247604, NM(70), SITE(157599), t247605, uint32_t(1)); }); }); ({ const Value t247607[] = {Value(function(w17721, "", 2, {}, 2))}; invoke(t247606, NM(78), SITE(157600), t247607, uint32_t(1)); }); });
{ Value i_104796 = lengthOf(near14_104755, SITE(157601));
for (; truthy(({ const double t247609 = num(i_104796); i_104796 = Value((t247609 - 1.0)); t247609; })); ) {
{
Value q2_104797 = element(near14_104755, i_104796);
(void)({ const Value t247610 = gl_104693; ({ const Value t247611[] = {TX(759), f17717(q2_104797, ex_104722, ey_104723, ez_104724)}; invoke(t247610, NM(76), SITE(157602), t247611, uint32_t(2)); }); });
(void)({ const Value t247612 = gl_104693; ({ const Value t247613[] = {TX(2687), get(q2_104797, NM(1946), SITE(157603))}; invoke(t247612, NM(76), SITE(157604), t247613, uint32_t(2)); }); });
if (truthy(({ const Value t247615 = get(q2_104797, NM(1986), SITE(157605)); !truthy(t247615) ? t247615 : Value((({ double t247614 = (num(get(q2_104797, NM(7), SITE(157606))) - num(ex_104722)); Jhypot(t247614, (num(get(q2_104797, NM(493), SITE(157607))) - num(ez_104724))); }) > 800.0)); }))) {
(void)({ const Value t247616 = gl_104693; ({ const Value t247617[] = {get(q2_104797, NM(104), SITE(157608)), Value(0.0), Value(({ Value t247618 = get(get(q2_104797, NM(104), SITE(157609)), NM(126), SITE(157610)); (num(t247618) - num(get(q2_104797, NM(1986), SITE(157611)))); }))}; invoke(t247616, NM(451), SITE(157612), t247617, uint32_t(3)); }); });
} else {
(void)({ const Value t247619 = gl_104693; ({ const Value t247620[] = {get(q2_104797, NM(104), SITE(157613)), ({ const Value t247621 = get(q2_104797, NM(424), SITE(157614)); truthy(t247621) ? t247621 : Value(0.0); })}; invoke(t247619, NM(451), SITE(157615), t247620, uint32_t(2)); }); });
}
for (Walk t247622(get(q2_104797, NM(663), SITE(157616))); t247622.next();) { Value i2_104798 = t247622.now();
if (truthy(({ Value t247624; t247624 = ({ const Value t247625 = i2_104798; if (t247625.none()) goto L247623; get(t247625, NM(568), SITE(157617)); }); L247623: t247624; }))) {
(void)({ const Value t247626 = gl_104693; ({ const Value t247627[] = {get(i2_104798, NM(568), SITE(157618))}; invoke(t247626, NM(451), SITE(157619), t247627, uint32_t(1)); }); });
}
}
}
} }
for (Walk t247628(wide4_104756); t247628.next();) { Value q2_104799 = t247628.now();
{
(void)({ const Value t247629 = gl_104693; ({ const Value t247630[] = {TX(759), f17717(q2_104799, ex_104722, ey_104723, ez_104724)}; invoke(t247629, NM(76), SITE(157620), t247630, uint32_t(2)); }); });
(void)({ const Value t247631 = gl_104693; ({ const Value t247632[] = {TX(2687), get(q2_104799, NM(1946), SITE(157621))}; invoke(t247631, NM(76), SITE(157622), t247632, uint32_t(2)); }); });
(void)({ const Value t247633 = gl_104693; ({ const Value t247634[] = {get(q2_104799, NM(104), SITE(157623))}; invoke(t247633, NM(451), SITE(157624), t247634, uint32_t(1)); }); });
}
}
for (Walk t247635(({ const Value t247636 = get(sc_104737, NM(53), SITE(157625)); invoke(t247636, NM(1415), SITE(157626), nullptr, uint32_t(0)); })); t247635.next();) { Value q2_104800 = t247635.now();
if (truthy(({ const Value t247640 = ({ const Value t247638 = get(q2_104800, NM(104), SITE(157627)); !truthy(t247638) ? t247638 : Value(({ Value t247637 = get(q2_104800, NM(103), SITE(157628)); less(t247637, add(s2_104692, Value(1100.0)), 0); })); }); !truthy(t247640) ? t247640 : Value(({ Value t247639 = add(get(q2_104800, NM(103), SITE(157629)), Value(200.0)); less(t247639, Value(((num(s2_104692) - num(back6_104704)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t247641 = gl_104693; ({ const Value t247642[] = {TX(759), f17717(q2_104800, ex_104722, ey_104723, ez_104724)}; invoke(t247641, NM(76), SITE(157630), t247642, uint32_t(2)); }); });
(void)({ const Value t247643 = gl_104693; ({ const Value t247644[] = {TX(2687), Value(1.0)}; invoke(t247643, NM(76), SITE(157631), t247644, uint32_t(2)); }); });
(void)({ const Value t247645 = gl_104693; ({ const Value t247646[] = {get(q2_104800, NM(104), SITE(157632))}; invoke(t247645, NM(451), SITE(157633), t247646, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(606), SITE(157634)))) {
(void)({ const Value t247647 = self; ({ const Value t247648[] = {TX(452), Value(function(w17722, "", 0, {st6_104688, s2_104692, time_104697, self}, 2))}; invoke(t247647, NM(596), SITE(157635), t247648, uint32_t(2)); }); });
}
if (truthy(({ const bool t247651 = (!truthy(get(W9_104696, NM(482), SITE(157636))) && !truthy(get(self, NM(606), SITE(157637)))); !t247651 ? Value(t247651) : ({ const Value t247649 = self; ({ const Value t247650[] = {TX(13997), Value(function(w17723, "", 0, {K2_104729, s2_104692, time_104697, self}, 2))}; invoke(t247649, NM(596), SITE(157638), t247650, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t247652 = gl_104693; ({ const Value t247653[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t247652, NM(76), SITE(157639), t247653, uint32_t(2)); }); });
(void)({ const Value t247654 = gl_104693; ({ const Value t247655[] = {TX(2687), Value(1.0)}; invoke(t247654, NM(76), SITE(157640), t247655, uint32_t(2)); }); });
(void)({ const Value t247656 = gl_104693; ({ const Value t247657[] = {TX(1968), get(get(get(self, NM(3616), SITE(157641)), NM(207), SITE(157642)), NM(116), SITE(157643)), Value((num(get(get(get(self, NM(3616), SITE(157644)), NM(207), SITE(157645)), NM(126), SITE(157646))) * 7.0))}; invoke(t247656, NM(1015), SITE(157647), t247657, uint32_t(3)); }); });
}
}
(void)({ const Value t247658 = gl_104693; ({ const Value t247659[] = {TX(3062), made(SHAPE(2420), {get(G.NAMED_4953, NM(613), SITE(157648)), wet__104736, Value((num(tar__104734) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t247658, NM(839), SITE(157649), t247659, uint32_t(2)); }); });
{
Value was_104801 = null;
for (Walk t247660(({ Arr* t247661 = array(2); spread(t247661, near14_104755); spread(t247661, wide4_104756); Value{t247661}; })); t247660.next();) { Value q2_104802 = t247660.now();
{
if (!truthy(get(q2_104802, NM(695), SITE(157650)))) {
continue;
}
Value M7_104803 = f883(W9_104696, ({ Value t247663 = get(q2_104802, NM(103), SITE(157651)); add(t247663, Value((num(({ const Value t247662 = get(q2_104802, NM(85), SITE(157652)); truthy(t247662) ? t247662 : Value(G.PIECE_4680); })) / 2.0))); }));
if (!equal(M7_104803, was_104801)) {
{
(void)(was_104801 = M7_104803);
(void)({ const Value t247664 = gl_104693; ({ const Value t247665[] = {TX(13998), ({ Value t247666 = G.NAMED_4953; element(t247666, get(M7_104803, NM(1422), SITE(157653))); })}; invoke(t247664, NM(76), SITE(157654), t247665, uint32_t(2)); }); });
(void)({ const Value t247667 = gl_104693; ({ const Value t247668[] = {TX(13999), ({ Value t247669 = G.NAMED_4953; element(t247669, get(M7_104803, NM(1189), SITE(157655))); })}; invoke(t247667, NM(76), SITE(157656), t247668, uint32_t(2)); }); });
(void)({ const Value t247670 = gl_104693; ({ const Value t247671[] = {TX(14000), ({ Value t247672 = G.NAMED_4953; element(t247672, get(M7_104803, NM(452), SITE(157657))); })}; invoke(t247670, NM(76), SITE(157658), t247671, uint32_t(2)); }); });
(void)({ const Value t247673 = gl_104693; ({ const Value t247674[] = {TX(14001), ({ Value t247675 = G.NAMED_4953; element(t247675, get(M7_104803, NM(1423), SITE(157659))); })}; invoke(t247673, NM(76), SITE(157660), t247674, uint32_t(2)); }); });
(void)({ const Value t247676 = gl_104693; ({ const Value t247677[] = {TX(11738), Value((truthy(get(M7_104803, NM(1421), SITE(157661))) ? 1.0 : 0.0))}; invoke(t247676, NM(76), SITE(157662), t247677, uint32_t(2)); }); });
(void)({ const Value t247678 = gl_104693; ({ const Value t247679[] = {TX(4896), Value((truthy(get(M7_104803, NM(97), SITE(157663))) ? 1.0 : 0.0))}; invoke(t247678, NM(76), SITE(157664), t247679, uint32_t(2)); }); });
(void)({ const Value t247680 = gl_104693; ({ const Value t247681[] = {TX(281), Value((truthy(get(M7_104803, NM(387), SITE(157665))) ? 1.0 : 0.0))}; invoke(t247680, NM(76), SITE(157666), t247681, uint32_t(2)); }); });
(void)({ const Value t247682 = gl_104693; ({ const Value t247683[] = {TX(14002), ({ Arr* t247684 = array(2); spread(t247684, get(M7_104803, NM(776), SITE(157667))); spread(t247684, get(M7_104803, NM(58), SITE(157668))); Value{t247684}; })}; invoke(t247682, NM(76), SITE(157669), t247683, uint32_t(2)); }); });
}
}
(void)({ const Value t247685 = gl_104693; ({ const Value t247686[] = {TX(759), f17717(q2_104802, ex_104722, ey_104723, ez_104724)}; invoke(t247685, NM(76), SITE(157670), t247686, uint32_t(2)); }); });
(void)({ const Value t247687 = gl_104693; ({ const Value t247688[] = {TX(2687), get(q2_104802, NM(1946), SITE(157671))}; invoke(t247687, NM(76), SITE(157672), t247688, uint32_t(2)); }); });
(void)({ const Value t247689 = gl_104693; ({ const Value t247690[] = {get(q2_104802, NM(695), SITE(157673))}; invoke(t247689, NM(451), SITE(157674), t247690, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247691 = g_104694; ({ const Value t247692[] = {get(g_104694, NM(1826), SITE(157675))}; invoke(t247691, NM(1827), SITE(157676), t247692, uint32_t(1)); }); });
{
double cover3_104804 = (1.0 - (0.9 * num(({ const Value t247693[] = {Value(((num(tar__104734) * 1.4) - 0.2))}; call(G.clamp4_264, undefined, t247693, uint32_t(1)); }))));
if ((cover3_104804 > 0.1)) {
{
(void)({ const Value t247694 = g_104694; ({ const Value t247695[] = {get(g_104694, NM(3663), SITE(157677)), get(g_104694, NM(3664), SITE(157678)), get(g_104694, NM(3557), SITE(157679)), get(g_104694, NM(3555), SITE(157680))}; invoke(t247694, NM(3558), SITE(157681), t247695, uint32_t(4)); }); });
(void)({ const Value t247696 = g_104694; ({ const Value t247697[] = {Value(false)}; invoke(t247696, NM(1828), SITE(157682), t247697, uint32_t(1)); }); });
(void)({ const Value t247698 = g_104694; ({ const Value t247699[] = {get(g_104694, NM(1981), SITE(157683))}; invoke(t247698, NM(1827), SITE(157684), t247699, uint32_t(1)); }); });
(void)({ const Value t247700 = g_104694; ({ const Value t247701[] = {Value((-1.0)), Value((-2.0))}; invoke(t247700, NM(1982), SITE(157685), t247701, uint32_t(2)); }); });
double run9_104805 = (num(({ const Value t247702 = get(st6_104688, NM(296), SITE(157686)); truthy(t247702) ? t247702 : Value(0.0); })) * 0.01);
(void)({ const Value t247703 = gl_104693; ({ const Value t247704[] = {TX(2763), made(SHAPE(2421), {listed({Value((1.0 / (num(f3_104727) * num(dpr2_104739)))), Value((std::sin(num(get(me_104706, NM(60), SITE(157687)))) * run9_104805)), Value(((-std::cos(num(get(me_104706, NM(60), SITE(157688))))) * run9_104805)), Value((3.912 / Jmax(30.0, num(visible_104735))))}), Value(cover3_104804)})}; invoke(t247703, NM(839), SITE(157689), t247704, uint32_t(2)); }); });
for (Walk t247705(near14_104755); t247705.next();) { Value q2_104806 = t247705.now();
if (truthy(({ const Value t247707 = get(q2_104806, NM(2631), SITE(157690)); !truthy(t247707) ? t247707 : Value(({ Value t247706 = get(q2_104806, NM(103), SITE(157691)); less(t247706, add(s2_104692, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t247708 = gl_104693; ({ const Value t247709[] = {TX(759), f17717(q2_104806, ex_104722, ey_104723, ez_104724)}; invoke(t247708, NM(76), SITE(157692), t247709, uint32_t(2)); }); });
(void)({ const Value t247710 = gl_104693; ({ const Value t247711[] = {get(q2_104806, NM(2631), SITE(157693))}; invoke(t247710, NM(451), SITE(157694), t247711, uint32_t(1)); }); });
}
}
}
(void)({ const Value t247712 = self; ({ const Value t247713[] = {TX(3637), Value(function(w17724, "", 0, {s2_104692, st6_104688, back6_104704, K2_104729, L5_104730, visible_104735, Value(cover3_104804), wet__104736, self}, 2))}; invoke(t247712, NM(596), SITE(157695), t247713, uint32_t(2)); }); });
if (truthy(get(st6_104688, NM(1972), SITE(157696)))) {
(void)({ const Value t247714 = self; ({ const Value t247715[] = {TX(154), Value(function(w17725, "", 0, {st6_104688, s2_104692, back6_104704, wet__104736, self}, 2))}; invoke(t247714, NM(596), SITE(157697), t247715, uint32_t(2)); }); });
}
(void)({ const Value t247716 = g_104694; ({ const Value t247717[] = {get(g_104694, NM(1981), SITE(157698))}; invoke(t247716, NM(1984), SITE(157699), t247717, uint32_t(1)); }); });
(void)({ const Value t247718 = g_104694; ({ const Value t247719[] = {Value(true)}; invoke(t247718, NM(1828), SITE(157700), t247719, uint32_t(1)); }); });
(void)({ const Value t247720 = g_104694; ({ const Value t247721[] = {get(g_104694, NM(3555), SITE(157701)), get(g_104694, NM(3556), SITE(157702))}; invoke(t247720, NM(3594), SITE(157703), t247721, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247722 = self; ({ const Value t247723[] = {s2_104692}; invoke(t247722, NM(3666), SITE(157704), t247723, uint32_t(1)); }); });
if (less(wet__104736, Value(0.05), 1)) {
(void)({ const Value t247724 = self; ({ const Value t247725[] = {TX(2342), Value(function(w17726, "", 0, {s2_104692, back6_104704, here3_104731, open__104732, L5_104730, self}, 2))}; invoke(t247724, NM(596), SITE(157705), t247725, uint32_t(2)); }); });
} else {
(void)({ const Value t247726 = null; set(self, NM(1980), t247726, SITE(157706)); t247726; });
}
(void)({ const Value t247728 = ({ const Value t247727 = get(st6_104688, NM(296), SITE(157707)); truthy(t247727) ? t247727 : Value(0.0); }); set(self, NM(746), t247728, SITE(157708)); t247728; });
if (truthy(get(W9_104696, NM(482), SITE(157709)))) {
{
(void)f4862(self, st6_104688);
(void)({ const Value t247729 = self; ({ const Value t247730[] = {TX(14003), Value(function(w17727, "", 0, {st6_104688, self}, 2))}; invoke(t247729, NM(596), SITE(157710), t247730, uint32_t(2)); }); });
(void)({ const Value t247731 = self; ({ const Value t247732[] = {TX(14004), Value(function(w17728, "", 0, {st6_104688, self}, 2))}; invoke(t247731, NM(596), SITE(157711), t247732, uint32_t(2)); }); });
(void)f4867(self, st6_104688);
}
}
for (Walk t247733(({ const Value t247735 = get(st6_104688, NM(2240), SITE(157712)); truthy(t247735) ? t247735 : Value(array()); })); t247733.next();) { const Value t247734 = listOf(t247733.now()); Value w2_104807 = element(t247734, 0.0); Value q2_104808 = element(t247734, 1.0);
(void)({ const Value t247736 = w2_104807; ({ const Value t247737[] = {self, q2_104808, L5_104730, Value((((num(s2_104692) - num(get(q2_104808, NM(81), SITE(157713)))) - num(back6_104704)) - 3.0))}; invoke(t247736, NM(1219), SITE(157714), t247737, uint32_t(4)); }); });
}
(void)({ const Value t247738 = self; ({ const Value t247739[] = {near14_104755, (truthy(buried_104753) ? Value(array()) : ({ const Value t247742 = ({ Arr* t247740 = array(1); spread(t247740, ({ const Value t247741 = get(sc_104737, NM(57), SITE(157715)); invoke(t247741, NM(1415), SITE(157716), nullptr, uint32_t(0)); })); Value{t247740}; }); ({ const Value t247743[] = {Value(function(w17729, "", 1, {s2_104692}, 2))}; invoke(t247742, NM(70), SITE(157717), t247743, uint32_t(1)); }); })), K2_104729, L5_104730, lit8_104738, O2_104754, Value((G.SEE2_4681 * 0.98)), get(self, NM(606), SITE(157718))}; invoke(t247738, NM(1187), SITE(157719), t247739, uint32_t(8)); }); });
if (truthy(get(st6_104688, NM(1015), SITE(157720)))) {
(void)({ const Value t247744 = self; ({ const Value t247745[] = {TX(14005), Value(function(w17730, "", 0, {K2_104729, L5_104730, self}, 2))}; invoke(t247744, NM(596), SITE(157721), t247745, uint32_t(2)); }); });
}
for (Walk t247746(({ const Value t247748 = get(st6_104688, NM(2240), SITE(157722)); truthy(t247748) ? t247748 : Value(array()); })); t247746.next();) { const Value t247747 = listOf(t247746.now()); Value w2_104810 = element(t247747, 0.0); Value q2_104811 = element(t247747, 1.0);
(void)({ const Value t247749 = w2_104810; ({ const Value t247750[] = {self, q2_104811}; invoke(t247749, NM(3255), SITE(157723), t247750, uint32_t(2)); }); });
}
(void)({ const Value t247751 = g_104694; ({ const Value t247752[] = {get(g_104694, NM(1826), SITE(157724))}; invoke(t247751, NM(1827), SITE(157725), t247752, uint32_t(1)); }); });
(void)({ const Value t247753 = get(K2_104729, NM(503), SITE(157726)); set(self, NM(3667), t247753, SITE(157727)); t247753; });
(void)({ const Value t247754 = Value(array()); set(self, NM(726), t247754, SITE(157728)); t247754; });
{
Value on14_104812 = ({ const Value t247755[] = {get(L5_104730, NM(65), SITE(157729)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247755, uint32_t(3)); });
if (less(on14_104812, Value(0.02), 1)) {
{
for (Walk t247756(near14_104755); t247756.next();) { Value q2_104813 = t247756.now();
if (((num(get(q2_104813, NM(103), SITE(157730))) - num(s2_104692)) < 260.0)) {
{
for (Walk t247757(get(q2_104813, NM(197), SITE(157731))); t247757.next();) { Value l_104814 = t247757.now();
if (truthy(get(l_104814, NM(1071), SITE(157732)))) {
(void)({ const Value t247758 = get(self, NM(726), SITE(157733)); ({ const Value t247759[] = {listed({Value((num(({ Value t247760 = element(get(l_104814, NM(124), SITE(157734)), 0.0); add(t247760, get(q2_104813, NM(7), SITE(157735))); })) - num(ex_104722))), Value((num(({ Value t247761 = element(get(l_104814, NM(124), SITE(157736)), 1.0); add(t247761, get(q2_104813, NM(8), SITE(157737))); })) - num(ey_104723))), Value((num(({ Value t247762 = element(get(l_104814, NM(124), SITE(157738)), 2.0); add(t247762, get(q2_104813, NM(493), SITE(157739))); })) - num(ez_104724))), Value(({ double t247764 = (num(on14_104812) * Jmin(1.0, (num(get(l_104814, NM(60), SITE(157740))) / 0.7))); (t247764 * num(({ const Value t247763 = get(l_104814, NM(152), SITE(157741)); !t247763.none() ? t247763 : Value(1.0); }))); })), get(l_104814, NM(186), SITE(157742))})}; invoke(t247758, NM(2), SITE(157743), t247759, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t247765 = self; ({ const Value t247766[] = {s2_104692, K2_104729}; invoke(t247765, NM(2433), SITE(157744), t247766, uint32_t(2)); }); });
if (truthy(get(st6_104688, NM(233), SITE(157745)))) {
{
Value q2_104815 = ({ const Value t247767 = T6_104695; ({ const Value t247768[] = {s2_104692, Value(object())}; invoke(t247767, NM(81), SITE(157746), t247768, uint32_t(2)); }); });
(void)({ const Value t247769 = self; ({ const Value t247770[] = {get(get(st6_104688, NM(233), SITE(157747)), NM(192), SITE(157748)), listed({({ Value t247771 = get(q2_104815, NM(7), SITE(157749)); add(t247771, Value((std::cos(num(get(q2_104815, NM(60), SITE(157750)))) * num(side8_104705)))); }), get(q2_104815, NM(8), SITE(157751)), ({ Value t247772 = get(q2_104815, NM(493), SITE(157752)); add(t247772, Value((std::sin(num(get(q2_104815, NM(60), SITE(157753)))) * num(side8_104705)))); })}), ({ Value t247774 = get(q2_104815, NM(60), SITE(157754)); add(t247774, ({ const Value t247773 = get(get(st6_104688, NM(233), SITE(157755)), NM(60), SITE(157756)); truthy(t247773) ? t247773 : Value(0.0); })); }), Value(std::atan(gr_104710)), Value(0.0), listed({get(K2_104729, NM(1432), SITE(157757)), ({ const Value t247775 = get(get(st6_104688, NM(233), SITE(157758)), NM(392), SITE(157759)); truthy(t247775) ? t247775 : Value(0.0); }), get(K2_104729, NM(1432), SITE(157760))}), K2_104729, L5_104730}; invoke(t247769, NM(6), SITE(157761), t247770, uint32_t(8)); }); });
}
}
(void)({ const Value t247776 = gl_104693; ({ const Value t247777[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4681 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t247776, NM(839), SITE(157762), t247777, uint32_t(2)); }); });

bool glowing_104760 = less(get(L5_104730, NM(65), SITE(157763)), Value(0.03), 1);
if (!truthy(buried_104753)) {
{
(void)f17733(Value(function(w17734, "", 1, {gl_104693, sc_104737, s2_104692, eye5_104720, lit8_104738, self}, 2)), glowing_104760, g_104694);
(void)({ const Value t247778 = gl_104693; ({ const Value t247779[] = {TX(961), listed({Value(0.0), Value(0.0)})}; invoke(t247778, NM(76), SITE(157764), t247779, uint32_t(2)); }); });
}
}
(void)({ const Value t247780 = gl_104693; ({ const Value t247781[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247780, NM(76), SITE(157765), t247781, uint32_t(2)); }); });
double thick_104762 = ((equal(get(get(get(self, NM(4), SITE(157766)), NM(104), SITE(157767)), NM(80), SITE(157768)), TX(560)) || equal(get(get(get(self, NM(4), SITE(157769)), NM(104), SITE(157770)), NM(80), SITE(157771)), TX(509))) ? 1.5 : 1.0);
(void)({ const Value t247782 = gl_104693; ({ const Value t247783[] = {TX(13955), listed({Value(thick_104762), Value(0.25), Value((G.TREES3_4685 * 0.96)), Value(((thick_104762 > 1.0) ? 3.0 : 0.0))})}; invoke(t247782, NM(76), SITE(157772), t247783, uint32_t(2)); }); });
if (truthy(get(sc_104737, NM(2865), SITE(157773)))) {
{
(void)({ const Value t247784 = gl_104693; ({ const Value t247785[] = {({ const Value t247786 = get(sc_104737, NM(1438), SITE(157774)); ({ const Value t247787[] = {get(sc_104737, NM(2865), SITE(157775))}; invoke(t247786, NM(75), SITE(157776), t247787, uint32_t(1)); }); })}; invoke(t247784, NM(1132), SITE(157777), t247785, uint32_t(1)); }); });

(void)({ const Value t247788 = gl_104693; ({ const Value t247789[] = {TX(13955), listed({Value(thick_104762), Value(0.25), Value((G.TREES3_4685 * 0.96)), Value((((thick_104762 > 1.0) ? 3.0 : 0.0) + 8.0))})}; invoke(t247788, NM(76), SITE(157778), t247789, uint32_t(2)); }); });
{ double k_104830 = (num(lengthOf(wood5_104758, SITE(157779))) - 1.0);
for (; (k_104830 >= 0.0); (k_104830 = (k_104830 - 1.0))) {
(void)({ Value t247791 = element(wood5_104758, k_104830); f17737(t247791, Value(function(w17738, "", 3, {ex_104722, ez_104724, gl_104693}, 2)), g_104694, s2_104692, gl_104693, O2_104754, ex_104722, ez_104724, ey_104723); });
} }
(void)({ const Value t247792 = g_104694; ({ const Value t247793[] = {get(g_104694, NM(3668), SITE(157780))}; invoke(t247792, NM(3607), SITE(157781), t247793, uint32_t(1)); }); });
(void)({ const Value t247794 = gl_104693; ({ const Value t247795[] = {TX(13955), listed({Value(thick_104762), Value(0.25), Value((G.TREES3_4685 * 0.96)), Value(((thick_104762 > 1.0) ? 3.0 : 0.0))})}; invoke(t247794, NM(76), SITE(157782), t247795, uint32_t(2)); }); });
for (Walk t247796(wood5_104758); t247796.next();) { Value q2_104837 = t247796.now();
(void)f17737(q2_104837, Value(function(w17739, "", 3, {gl_104693}, 2)), g_104694, s2_104692, gl_104693, O2_104754, ex_104722, ez_104724, ey_104723);
}
(void)({ const Value t247797 = g_104694; ({ const Value t247798[] = {get(g_104694, NM(3606), SITE(157783))}; invoke(t247797, NM(3607), SITE(157784), t247798, uint32_t(1)); }); });
(void)({ const Value t247799 = g_104694; ({ const Value t247800[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247799, NM(3669), SITE(157785), t247800, uint32_t(4)); }); });
}
}
(void)({ Value t247802; t247802 = ({ const Value t247803 = get(self, NM(606), SITE(157786)); if (t247803.none()) goto L247801; ({ const Value t247804[] = {near14_104755, wide4_104756, O2_104754}; invoke(t247803, NM(57), SITE(157787), t247804, uint32_t(3)); }); }); L247801: t247802; });
if (truthy(get(self, NM(606), SITE(157788)))) {
{
(void)({ const Value t247805 = gl_104693; ({ const Value t247806[] = {TX(2617)}; invoke(t247805, NM(839), SITE(157789), t247806, uint32_t(1)); }); });
(void)({ const Value t247807 = gl_104693; ({ const Value t247808[] = {TX(13955), listed({Value(0.0), Value(0.0), Value((G.SEE2_4681 * 0.98)), Value(0.0)})}; invoke(t247807, NM(76), SITE(157790), t247808, uint32_t(2)); }); });
}
}
(void)f17733(Value(function(w17740, "", 1, {gl_104693, near14_104755, s2_104692, f3_104727, O2_104754, lit8_104738, ex_104722, ey_104723, ez_104724}, 2)), glowing_104760, g_104694);
(void)({ const Value t247809 = gl_104693; ({ const Value t247810[] = {TX(13955), listed({Value(0.0), Value(0.0), Value((G.SEE2_4681 * 0.98)), Value(0.0)})}; invoke(t247809, NM(76), SITE(157791), t247810, uint32_t(2)); }); });
(void)({ Value t247812; t247812 = ({ const Value t247813 = get(self, NM(606), SITE(157792)); if (t247813.none()) goto L247811; ({ const Value t247814[] = {near14_104755, wide4_104756, O2_104754}; invoke(t247813, NM(3670), SITE(157793), t247814, uint32_t(3)); }); }); L247811: t247812; });
(void)({ const Value t247815 = gl_104693; ({ const Value t247816[] = {TX(2617)}; invoke(t247815, NM(839), SITE(157794), t247816, uint32_t(1)); }); });
if (truthy(({ const Value t247817 = get(st6_104688, NM(1015), SITE(157795)); !truthy(t247817) ? t247817 : Value(!truthy(get(W9_104696, NM(482), SITE(157796)))); }))) {
{
(void)({ const Value t247818 = gl_104693; ({ const Value t247819[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247818, NM(76), SITE(157797), t247819, uint32_t(2)); }); });
Value yard4_104846 = ({ const Value t247822 = ({ const Value t247820 = self; ({ const Value t247821[] = {TX(3122), Value(function(w17742, "", 0, {K2_104729, st6_104688, s2_104692, self}, 2))}; invoke(t247820, NM(596), SITE(157798), t247821, uint32_t(2)); }); }); truthy(t247822) ? t247822 : Value(array()); }); Value alive2_104847 = ({ const Value t247825 = ({ const Value t247823 = self; ({ const Value t247824[] = {TX(4393), Value(function(w17743, "", 0, {K2_104729, st6_104688, s2_104692, self}, 2))}; invoke(t247823, NM(596), SITE(157799), t247824, uint32_t(2)); }); }); truthy(t247825) ? t247825 : Value(array()); });
(void)({ const Value t247826 = self; ({ const Value t247827[] = {TX(2059), Value(function(w17744, "", 0, {K2_104729, s2_104692, yard4_104846, alive2_104847, self}, 2))}; invoke(t247826, NM(596), SITE(157800), t247827, uint32_t(2)); }); });
(void)({ const Value t247828 = self; ({ const Value t247829[] = {TX(2020), Value(function(w17745, "", 0, {K2_104729, st6_104688, s2_104692, self}, 2))}; invoke(t247828, NM(596), SITE(157801), t247829, uint32_t(2)); }); });
(void)({ const Value t247830 = self; ({ const Value t247831[] = {TX(14006), Value(function(w17746, "", 0, {st6_104688, lit8_104738, self}, 2))}; invoke(t247830, NM(596), SITE(157802), t247831, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t247835 = get(st6_104688, NM(1015), SITE(157803)); !truthy(t247835) ? t247835 : ({ Value t247833; t247833 = ({ const Value t247834 = get(st6_104688, NM(482), SITE(157804)); if (t247834.none()) goto L247832; get(t247834, NM(234), SITE(157805)); }); L247832: t247833; }); }))) {
{
(void)({ const Value t247836 = gl_104693; ({ const Value t247837[] = {TX(3275), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t247836, NM(76), SITE(157806), t247837, uint32_t(2)); }); });
(void)({ const Value t247838 = self; ({ const Value t247839[] = {TX(14007), Value(function(w17747, "", 0, {st6_104688, K2_104729, L5_104730, self}, 2))}; invoke(t247838, NM(596), SITE(157807), t247839, uint32_t(2)); }); });
(void)({ const Value t247840 = self; ({ const Value t247841[] = {TX(1521), Value(function(w17748, "", 0, {st6_104688, self}, 2))}; invoke(t247840, NM(596), SITE(157808), t247841, uint32_t(2)); }); });
}
}
Value fwd_104763 = listed({Value(std::sin(num(get(me_104706, NM(60), SITE(157809))))), Value(0.0), Value((-std::cos(num(get(me_104706, NM(60), SITE(157810))))))}); Value rgt_104764 = listed({Value(std::cos(num(get(me_104706, NM(60), SITE(157811))))), Value(0.0), Value(std::sin(num(get(me_104706, NM(60), SITE(157812)))))}); double gust2_104765 = (truthy(get(here3_104731, NM(720), SITE(157814))) ? 0.0 : (truthy(get(here3_104731, NM(565), SITE(157813))) ? 0.5 : 1.0)); Value wind_104766 = ({ const Value t247842 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t247843[] = {Value(function(w17749, "", 1, {Value(gust2_104765), here3_104731, fwd_104763, rgt_104764}, 2))}; invoke(t247842, NM(16), SITE(157815), t247843, uint32_t(1)); }); }); Value v_104767 = ({ const Value t247844 = get(st6_104688, NM(296), SITE(157816)); truthy(t247844) ? t247844 : Value(0.0); });
(void)({ const Value t247845 = gl_104693; ({ const Value t247846[] = {TX(85), made(SHAPE(2422), {Value(0.0), Value(150.0)})}; invoke(t247845, NM(839), SITE(157817), t247846, uint32_t(2)); }); });
for (Walk t247847(near14_104755); t247847.next();) { Value q2_104849 = t247847.now();
if (truthy(({ const Value t247849 = get(q2_104849, NM(1049), SITE(157818)); !truthy(t247849) ? t247849 : Value(({ Value t247848 = get(q2_104849, NM(103), SITE(157819)); less(t247848, add(s2_104692, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t247850 = gl_104693; ({ const Value t247851[] = {get(q2_104849, NM(3580), SITE(157820))}; invoke(t247850, NM(1132), SITE(157821), t247851, uint32_t(1)); }); });
(void)({ const Value t247852 = gl_104693; ({ const Value t247853[] = {TX(759), f17717(q2_104849, ex_104722, ey_104723, ez_104724)}; invoke(t247852, NM(76), SITE(157822), t247853, uint32_t(2)); }); });
(void)({ const Value t247854 = gl_104693; ({ const Value t247855[] = {get(q2_104849, NM(1049), SITE(157823))}; invoke(t247854, NM(451), SITE(157824), t247855, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t247856 = get(W9_104696, NM(482), SITE(157825)); truthy(t247856) ? t247856 : get(W9_104696, NM(1933), SITE(157826)); }))) {
{
(void)({ const Value t247857 = gl_104693; ({ const Value t247858[] = {TX(27), made(SHAPE(2423), {Value(0.0), ({ const Value t247866 = ({ const Value t247865 = ({ Value t247860; t247860 = ({ const Value t247861 = get(st6_104688, NM(482), SITE(157827)); if (t247861.none()) goto L247859; get(t247861, NM(403), SITE(157828)); }); L247859: t247860; }); !t247865.none() ? t247865 : ({ Value t247863; t247863 = ({ const Value t247864 = get(W9_104696, NM(1933), SITE(157829)); if (t247864.none()) goto L247862; get(t247864, NM(403), SITE(157830)); }); L247862: t247863; }); }); !t247866.none() ? t247866 : Value(0.2); })})}; invoke(t247857, NM(839), SITE(157831), t247858, uint32_t(2)); }); });
for (Walk t247867(near14_104755); t247867.next();) { Value q2_104850 = t247867.now();
if (truthy(({ const Value t247868 = get(q2_104850, NM(54), SITE(157832)); !truthy(t247868) ? t247868 : get(q2_104850, NM(3581), SITE(157833)); }))) {
{
(void)({ const Value t247869 = gl_104693; ({ const Value t247870[] = {get(q2_104850, NM(3581), SITE(157834))}; invoke(t247869, NM(1132), SITE(157835), t247870, uint32_t(1)); }); });
(void)({ const Value t247871 = gl_104693; ({ const Value t247872[] = {TX(759), f17717(q2_104850, ex_104722, ey_104723, ez_104724)}; invoke(t247871, NM(76), SITE(157836), t247872, uint32_t(2)); }); });
(void)({ const Value t247873 = gl_104693; ({ const Value t247874[] = {get(q2_104850, NM(54), SITE(157837))}; invoke(t247873, NM(451), SITE(157838), t247874, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t247875 = get(st6_104688, NM(1015), SITE(157839)); !truthy(t247875) ? t247875 : Value(!truthy(get(st6_104688, NM(761), SITE(157840)))); }))) {
(void)({ const Value t247876 = self; ({ const Value t247877[] = {K2_104729, L5_104730, st6_104688, s2_104692, side8_104705, wind_104766, time_104697}; invoke(t247876, NM(3671), SITE(157841), t247877, uint32_t(7)); }); });
}
double px3_104768 = (1.0 / (num(f3_104727) * num(dpr2_104739)));
(void)({ const Value t247878 = get(self, NM(1798), SITE(157842)); ({ const Value t247879[] = {self, K2_104729, L5_104730, made(SHAPE(2424), {eye5_104720, listed({Value((num(element(fwd_104763, 0.0)) * num(v_104767))), Value((num(v_104767) * gr_104710)), Value((num(element(fwd_104763, 2.0)) * num(v_104767)))}), wind_104766, dt_104698, Value(px3_104768), get(self, NM(1823), SITE(157843)), Value((num(add(get(me_104706, NM(8), SITE(157844)), Value(0.02))) - num(ey_104723))), Value(gr_104710), get(self, NM(2099), SITE(157845)), Value(!!truthy(({ const bool t247880 = cock_104700; !t247880 ? Value(t247880) : get(st6_104688, NM(2950), SITE(157846)); })))})}; invoke(t247878, NM(451), SITE(157847), t247879, uint32_t(4)); }); });
(void)({ const Value t247881 = g_104694; ({ const Value t247882[] = {get(g_104694, NM(3591), SITE(157848))}; invoke(t247881, NM(1984), SITE(157849), t247882, uint32_t(1)); }); });
(void)({ const double t247883 = 0.0; set(self, NM(3638), Value(t247883), SITE(157850)); t247883; });
(void)({ const bool t247884 = !in__104702; set(self, NM(3627), Value(t247884), SITE(157851)); t247884; });
{
double k_104851 = (truthy(get(st6_104688, NM(1015), SITE(157855))) ? ({ double t247890 = (truthy(({ Value t247888; t247888 = ({ const Value t247889 = get(W9_104696, NM(1903), SITE(157852)); if (t247889.none()) goto L247887; get(t247889, NM(565), SITE(157853)); }); L247887: t247888; })) ? (0.045 * num(({ const Value t247885[] = {v_104767, Value(9.0), Value(30.0)}; call(G.ease_267, undefined, t247885, uint32_t(3)); }))) : (0.17 * num(({ const Value t247886[] = {v_104767, Value(50.0), Value(90.0)}; call(G.ease_267, undefined, t247886, uint32_t(3)); })))); (t247890 * num(get(L5_104730, NM(65), SITE(157854)))); }) : 0.0);
(void)({ const double t247891 = k_104851; set(self, NM(656), Value(t247891), SITE(157856)); t247891; });
(void)({ const Value t247892 = ((k_104851 > 0.004) ? listed({Value(((num(element(fwd_104763, 0.0)) * num(v_104767)) * k_104851)), Value(((num(v_104767) * gr_104710) * k_104851)), Value(((num(element(fwd_104763, 2.0)) * num(v_104767)) * k_104851))}) : null); set(self, NM(1042), t247892, SITE(157857)); t247892; });
}
(void)({ const Value t247893 = self; ({ const Value t247894[] = {near14_104755, K2_104729, L5_104730, s2_104692, time_104697}; invoke(t247893, NM(98), SITE(157858), t247894, uint32_t(5)); }); });
(void)({ Value t247896; t247896 = ({ const Value t247897 = get(self, NM(606), SITE(157859)); if (t247897.none()) goto L247895; invoke(t247897, NM(1595), SITE(157860), nullptr, uint32_t(0)); }); L247895: t247896; });
if (truthy(get(W9_104696, NM(482), SITE(157861)))) {
(void)f4869(self, st6_104688);
} else {
if (truthy(get(W9_104696, NM(1933), SITE(157862)))) {
(void)f4919(self, s2_104692);
}
}
for (Walk t247898(({ const Value t247900 = get(st6_104688, NM(2240), SITE(157863)); truthy(t247900) ? t247900 : Value(array()); })); t247898.next();) { const Value t247899 = listOf(t247898.now()); Value w2_104852 = element(t247899, 0.0); Value q2_104853 = element(t247899, 1.0);
(void)({ const Value t247901 = w2_104852; ({ const Value t247902[] = {self, q2_104853}; invoke(t247901, NM(3672), SITE(157864), t247902, uint32_t(2)); }); });
}
for (Walk t247903(({ const Value t247905 = get(get(self, NM(3616), SITE(157865)), NM(197), SITE(157866)); truthy(t247905) ? t247905 : Value(array()); })); t247903.next();) { const Value t247904 = listOf(t247903.now()); Value p_104854 = element(t247904, 0.0); Value c3_104855 = element(t247904, 1.0); Value a2_104856 = element(t247904, 2.0);
(void)({ const Value t247906 = self; ({ const Value t247907[] = {({ const Value t247908 = p_104854; ({ const Value t247909[] = {Value(function(w17750, "", 2, {self}, 2))}; invoke(t247908, NM(16), SITE(157867), t247909, uint32_t(1)); }); }), Value((1.1 + (({ Value t247910 = element(p_104854, 0.0); Jhypot(num(t247910), num(element(p_104854, 2.0))); }) * 0.006))), c3_104855, Value((num(a2_104856) * num(get(get(self, NM(3616), SITE(157868)), NM(65), SITE(157869)))))}; invoke(t247906, NM(1044), SITE(157870), t247907, uint32_t(4)); }); });
}
if (truthy(get(st6_104688, NM(1015), SITE(157871)))) {
(void)({ const Value t247911 = get(self, NM(1190), SITE(157872)); ({ const Value t247912[] = {self, K2_104729, L5_104730, time_104697}; invoke(t247911, NM(524), SITE(157873), t247912, uint32_t(4)); }); });
}
(void)({ const Value t247913 = g_104694; ({ const Value t247914[] = {Value(false)}; invoke(t247913, NM(1828), SITE(157874), t247914, uint32_t(1)); }); });
(void)({ const Value t247915 = g_104694; ({ const Value t247916[] = {get(g_104694, NM(3555), SITE(157875)), get(g_104694, NM(3593), SITE(157876))}; invoke(t247915, NM(3594), SITE(157877), t247916, uint32_t(2)); }); });
(void)({ const Value t247917 = gl_104693; ({ const Value t247918[] = {TX(13957)}; invoke(t247917, NM(839), SITE(157878), t247918, uint32_t(1)); }); });
(void)({ const Value t247919 = g_104694; ({ const Value t247920[] = {element(get(get(get(get(gl_104693, NM(124), SITE(157879)), NM(524), SITE(157880)), NM(125), SITE(157881)), NM(81), SITE(157882)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247919, NM(1829), SITE(157883), t247920, uint32_t(4)); }); });
(void)({ const Value t247921 = gl_104693; ({ const Value t247922[] = {TX(13957), get(self, NM(3634), SITE(157884)), get(self, NM(3638), SITE(157885))}; invoke(t247921, NM(1015), SITE(157886), t247922, uint32_t(3)); }); });
(void)({ const Value t247923 = g_104694; ({ const Value t247924[] = {Value(true)}; invoke(t247923, NM(1828), SITE(157887), t247924, uint32_t(1)); }); });
(void)({ const Value t247925 = g_104694; ({ const Value t247926[] = {get(g_104694, NM(3555), SITE(157888)), get(g_104694, NM(3556), SITE(157889))}; invoke(t247925, NM(3594), SITE(157890), t247926, uint32_t(2)); }); });
(void)({ const Value t247927 = self; ({ const Value t247928[] = {gl_104693, g_104694, made(SHAPE(2425), {v_104767, f3_104727, w_104689, h4_104691, Value(yh_104746), Value(gr_104710), up6_104709, Value((num(get(me_104706, NM(60), SITE(157891))) - num(yaw_104728))), ({ const Value t247930 = ({ const bool t247929 = !cock_104700; !t247929 ? Value(t247929) : get(st6_104688, NM(1015), SITE(157892)); }); !truthy(t247930) ? t247930 : get(get(self, NM(1190), SITE(157893)), NM(1062), SITE(157894)); }), ({ const bool t247931 = hood_104701; !t247931 ? Value(t247931) : hd_104703->v; }), K2_104729, L5_104730})}; invoke(t247927, NM(617), SITE(157895), t247928, uint32_t(3)); }); });
if (truthy(({ const Value t247936 = ({ const Value t247935 = ({ Value t247933; t247933 = ({ const Value t247934 = get(W9_104696, NM(1903), SITE(157896)); if (t247934.none()) goto L247932; get(t247934, NM(565), SITE(157897)); }); L247932: t247933; }); !truthy(t247935) ? t247935 : Value(in__104702); }); !truthy(t247936) ? t247936 : get(st6_104688, NM(1015), SITE(157898)); }))) {
(void)({ const Value t247937 = self; ({ const Value t247938[] = {TX(13861), Value(function(w17751, "", 0, {gl_104693, g_104694, s2_104692, me_104706, Value(hood_104701), Value(reinterpret_cast<uint64_t>(hd_104703), 0), Value(cock_104700), off3_104713, f3_104727, h4_104691, self}, 2))}; invoke(t247937, NM(596), SITE(157899), t247938, uint32_t(2)); }); });
}
if (truthy(get(W9_104696, NM(482), SITE(157900)))) {
{
(void)f4886(self, st6_104688, lit8_104738);
if (!in__104702) {
(void)f4889(self, st6_104688, lit8_104738);
}
}
}
for (Walk t247939(({ const Value t247941 = get(st6_104688, NM(2240), SITE(157901)); truthy(t247941) ? t247941 : Value(array()); })); t247939.next();) { const Value t247940 = listOf(t247939.now()); Value w2_104859 = element(t247940, 0.0); Value q2_104860 = element(t247940, 1.0);
{
(void)({ const Value t247942 = w2_104859; ({ const Value t247943[] = {self, q2_104860, time_104697, Value(in__104702)}; invoke(t247942, NM(1025), SITE(157902), t247943, uint32_t(4)); }); });
if (!cock_104700) {
(void)({ const Value t247944 = w2_104859; ({ const Value t247945[] = {self, q2_104860, lit8_104738}; invoke(t247944, NM(311), SITE(157903), t247945, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t247946 = get(st6_104688, NM(2950), SITE(157904)); !truthy(t247946) ? t247946 : Value(cock_104700); }))) {
(void)({ const Value t247947 = self; ({ const Value t247948[] = {TX(14008), Value(function(w17752, "", 0, {st6_104688, gl_104693, w_104689, h4_104691, Value(hy2_104726), here3_104731, J4_104721, self}, 2))}; invoke(t247947, NM(596), SITE(157905), t247948, uint32_t(2)); }); });
}
(void)({ const Value t247949 = g_104694; ({ const Value t247950[] = {null}; invoke(t247949, NM(3544), SITE(157906), t247950, uint32_t(1)); }); });
(void)({ Value t247952; t247952 = ({ const Value t247953 = g_104694; const Value t247954 = get(t247953, NM(3673), SITE(157907)); if (t247954.none()) goto L247951; ({ const Value t247955[] = {get(g_104694, NM(3538), SITE(157908)), listed({get(g_104694, NM(3674), SITE(157909)), get(g_104694, NM(3675), SITE(157910))})}; call(t247954, t247953, t247955, uint32_t(2)); }); }); L247951: t247952; });
(void)({ Value t247958 = get(self, NM(872), SITE(157913)); ({ const Value t247957 = add(({ const Value t247956 = get(get(self, NM(872), SITE(157911)), NM(1194), SITE(157912)); truthy(t247956) ? t247956 : Value(0.0); }), Value(1.0)); set(t247958, NM(1194), t247957, SITE(157914)); t247957; }); });
if (truthy(({ const Value t247959 = get(st6_104688, NM(294), SITE(157915)); truthy(t247959) ? t247959 : Value(less(get(st6_104688, NM(375), SITE(157916)), Value(0.001), 2)); }))) {
(void)({ const Value t247960 = g_104694; invoke(t247960, NM(2850), SITE(157917), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t247961 = c2_104686; invoke(t247961, NM(35), SITE(157918), nullptr, uint32_t(0)); });
if (({ Value t247962 = get(st6_104688, NM(375), SITE(157919)); !equal(t247962, ({ 0.0; undefined; })); })) {
(void)({ const Value t247963 = get(st6_104688, NM(375), SITE(157920)); set(c2_104686, NM(30), t247963, SITE(157921)); t247963; });
}
(void)({ const bool t247964 = true; set(c2_104686, NM(1258), Value(t247964), SITE(157922)); t247964; });
if (truthy(get(self, NM(12), SITE(157923)))) {
{
(void)({ const Value t247965 = c2_104686; ({ const Value t247966[] = {add(Value((2.0 * num(get(box11_104687, NM(7), SITE(157924))))), w_104689), Value(0.0)}; invoke(t247965, NM(187), SITE(157925), t247966, uint32_t(2)); }); });
(void)({ const Value t247967 = c2_104686; ({ const Value t247968[] = {Value((-1.0)), Value(1.0)}; invoke(t247967, NM(188), SITE(157926), t247968, uint32_t(2)); }); });
}
}
(void)({ const Value t247969 = c2_104686; ({ const Value t247970[] = {get(self, NM(872), SITE(157927)), get(box11_104687, NM(7), SITE(157928)), get(box11_104687, NM(8), SITE(157929)), w_104689, h4_104691}; invoke(t247969, NM(47), SITE(157930), t247970, uint32_t(5)); }); });
(void)({ const Value t247971 = c2_104686; invoke(t247971, NM(40), SITE(157931), nullptr, uint32_t(0)); });
}
}
Value mixc18_104769 = get(K2_104729, NM(556), SITE(157932));
if ((cock_104700 && (!truthy(get(self, NM(148), SITE(157933))) || (Jmod(num(get(self, NM(126), SITE(157934))), 20.0) == 0.0)))) {
(void)({ const Value t247974 = ({ const Value t247972 = self; ({ const Value t247973[] = {K2_104729, L5_104730, s2_104692, tar__104734, visible_104735}; invoke(t247972, NM(3676), SITE(157935), t247973, uint32_t(5)); }); }); set(self, NM(148), t247974, SITE(157936)); t247974; });
}
if (cock_104700) {
(void)({ Value t247976 = get(self, NM(148), SITE(157938)); ({ const Value t247975 = (truthy(get(st6_104688, NM(1015), SITE(157937))) ? f5318(self, K2_104729, s2_104692, st6_104688) : null); set(t247976, NM(1015), t247975, SITE(157939)); t247975; }); });
}
return made(SHAPE(2426), {here3_104731, (cock_104700 ? get(self, NM(148), SITE(157940)) : null), get(K2_104729, NM(613), SITE(157941)), Value((num(w_104689) / 2.0)), Value((num(h0_104690) * 0.8)), Value((num(f3_104727) / num(back6_104704))), Value(false), null, L5_104730, Value(({ Value t247977 = get(K2_104729, NM(1432), SITE(157942)); Jmax(num(t247977), num(get(K2_104729, NM(1492), SITE(157943)))); })), get(K2_104729, NM(1491), SITE(157944)), Value(function(w17753, "tone", 1, {}, 2)), TX(740), f3_104727, Value(yh_104746), Value(hy2_104726), get(gl_104693, NM(2853), SITE(157945)), mixc18_104769});
}
// function 149622
Value w17776(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_105053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t248616 = listOf(c[0]); Value x_105064 = element(t248616, 0.0); Value o_105065 = element(t248616, 1.0); 
return ({ const Value t248617 = get(self, NM(1561), SITE(158536)); ({ const Value t248618[] = {add(get(i_105053->v, NM(103), SITE(158537)), x_105064), o_105065}; invoke(t248617, NM(1044), SITE(158538), t248618, uint32_t(2)); }); });
}
// place 149987
Value w17817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105364 = get(self, NM(550), SITE(158964)); Value w_105365 = get(get(self, NM(103), SITE(158965)), NM(4), SITE(158966)); Value S44_105366 = get(self, NM(846), SITE(158967)); bool round14_105367 = ({ const bool t249187 = ((!truthy(get(self, NM(212), SITE(158968))) && !truthy(get(D11_105364, NM(1912), SITE(158969)))) && !truthy(get(D11_105364, NM(2184), SITE(158970)))); set(self, NM(15), Value(t249187), SITE(158971)); t249187; }); double k_105368 = (round14_105367 ? ({ double t249188 = (num(w_105365) / 2.0); (t249188 / (num(get(S44_105366, NM(61), SITE(158972))) * 1.17)); }) : (num(w_105365) / (200.0 * Jmax(1.0, num(get(D11_105364, NM(2742), SITE(158973)))))));
double X_105369 = ({ double t249189 = (num(w_105365) / 2.0); (t249189 - (round14_105367 ? (num(get(S44_105366, NM(7), SITE(158974))) * k_105368) : 0.0)); }); double Y_105370 = ({ double t249190 = (num(w_105365) / 2.0); (t249190 - (round14_105367 ? (num(get(S44_105366, NM(8), SITE(158975))) * k_105368) : 0.0)); });
return made(SHAPE(1383), {Value(X_105369), Value(Y_105370), Value(k_105368), listed({made(SHAPE(1381), {Value(X_105369), Value(Y_105370), Value(k_105368)})}), Value((200.0 * k_105368)), Value((num(w_105365) / 2.0)), Value(0.0), w_105365, w_105365});
}
// foot5 150021
Value w17828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105381 = c[0]; Value i_105382 = c[1]; Value C7_105383 = c[2]; 
Value w_105384 = get(C7_105383, NM(150), SITE(158984)); Value y_105385 = ({ const Value t249205 = G.Cab_4985; ({ const Value t249206[] = {i_105382}; invoke(t249205, NM(3708), SITE(158985), t249206, uint32_t(1)); }); });
if (!equal(i_105382, Value(5.0))) {
{
Value d_105386 = glue({TX(89), Value((num(get(w_105384, NM(7), SITE(158986))) - 4.2)), TX(1), y_105385, TX(69), add(get(w_105384, NM(7), SITE(158987)), Value(4.2)), TX(1), y_105385, TX(69), add(get(w_105384, NM(7), SITE(158988)), Value(5.4)), TX(14017), Value((num(get(w_105384, NM(7), SITE(158989))) - 5.4)), TX(14018)});
(void)({ const Value t249207 = P15_105381; ({ const Value t249208[] = {d_105386, Value((num(get(w_105384, NM(7), SITE(158990))) - 5.0)), add(get(w_105384, NM(7), SITE(158991)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t249207, NM(131), SITE(158992), t249208, uint32_t(4)); }); });
}
}
(void)({ const Value t249209 = P15_105381; ({ const Value t249210[] = {TX(14019), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t249209, NM(127), SITE(158993), t249210, uint32_t(4)); }); });
return undefined;
}
// layers 150091
Value w17836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_105414 = c[0]; Value H7_105415 = c[1]; Value k_105416 = c[2]; Value hy2_105417 = c[3]; Value i_105418 = c[4]; Value paint4_105419 = c[5]; Value L5_105420 = c[6]; Value own9_105421 = c[7]; Value t249259 = c[8]; if (t249259.undef()) t249259 = Value((num(W9_105414) / 2.0)); Value cx_105422 = t249259; Value t249260 = c[9]; if (t249260.undef()) t249260 = get(self, NM(158), SITE(159054)); Value back6_105423 = t249260; Value t249261 = c[10]; if (t249261.undef()) t249261 = get(self, NM(68), SITE(159055)); Value rim4_105424 = t249261; Value t249262 = c[11]; if (t249262.undef()) t249262 = get(self, NM(3720), SITE(159056)); Value behind6_105425 = t249262; 
Value E2_105426 = element(G.ENDS_940, i_105418); Value C7_105427 = get(E2_105426, NM(1578), SITE(159057)); Value drawn2_105428 = (truthy(get(C7_105427, NM(1308), SITE(159058))) ? ({ Obj* t249263 = object(2); copyInto(t249263, C7_105427); t249263->put(NM(271), TX(9)); Value{t249263}; }) : C7_105427); Value f3_105429 = ({ const Value t249264 = self; ({ const Value t249265[] = {L5_105420}; invoke(t249264, NM(372), SITE(159059), t249265, uint32_t(1)); }); }); Value out10_105430 = Value(function(w17837, "out10", 1, {L5_105420}, 2)); const Value t249270 = listOf((truthy(lengthOf(G.COLOUR_943, SITE(159063))) ? listed({({ const Value t249266[] = {get(paint4_105419, NM(186), SITE(159060))}; call(G.hex11_4967, undefined, t249266, uint32_t(1)); }), (truthy(({ const Value t249269[] = {paint4_105419, Value(!!truthy(get(E2_105426, NM(212), SITE(159062))))}; call(G.second2_942, undefined, t249269, uint32_t(2)); })) ? ({ const Value t249267[] = {({ const Value t249268[] = {paint4_105419, Value(!!truthy(get(E2_105426, NM(212), SITE(159061))))}; call(G.second2_942, undefined, t249268, uint32_t(2)); })}; call(G.hex11_4967, undefined, t249267, uint32_t(1)); }) : null)}) : Value(array()))); Value body3_105431 = element(t249270, 0.0); Value trim2_105432 = element(t249270, 1.0); Value o_105433 = made(SHAPE(2440), {body3_105431, trim2_105432, behind6_105425, Value(array())});
if (equal(back6_105423, get(self, NM(158), SITE(159064)))) {
(void)({ const Value t249271 = get(o_105433, NM(2516), SITE(159065)); set(self, NM(2516), t249271, SITE(159066)); t249271; });
}
(void)({ const Value t249272 = W9_105414; set(back6_105423, NM(29), t249272, SITE(159067)); t249272; });
(void)({ const Value t249273 = H7_105415; set(back6_105423, NM(42), t249273, SITE(159068)); t249273; });
Value c2_105434 = ({ const Value t249274[] = {back6_105423}; call(G.blank2_4966, undefined, t249274, uint32_t(1)); });
(void)({ const Value t249275 = c2_105434; ({ const Value t249276[] = {(truthy(get(C7_105427, NM(1308), SITE(159069))) ? Value((-num(k_105416))) : k_105416), Value(0.0), Value(0.0), Value((-num(k_105416))), cx_105422, hy2_105417}; invoke(t249275, NM(118), SITE(159070), t249276, uint32_t(6)); }); });
Value tall2_105435 = ({ const Value t249277[] = {made(SHAPE(619), {W9_105414, H7_105415})}; call(G.upright3_4968, undefined, t249277, uint32_t(1)); }); Value P15_105436 = ({ const Value t249278[] = {c2_105434, o_105433, f3_105429}; construct(G.Tinted_4976, t249278, uint32_t(3)); }); Value O2_105437 = ({ const Value t249279[] = {c2_105434, o_105433, out10_105430}; construct(G.Tinted_4976, t249279, uint32_t(3)); }); Value S44_105438 = (truthy(get(E2_105426, NM(212), SITE(159071))) ? null : f368(i_105418, drawn2_105428, P15_105436, O2_105437));
if (truthy(get(self, NM(434), SITE(159072)))) {
{
(void)({ const Value t249280 = c2_105434; invoke(t249280, NM(35), SITE(159073), nullptr, uint32_t(0)); });
(void)({ const Value t249281 = c2_105434; ({ const Value t249282[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159074)))))}; invoke(t249281, NM(187), SITE(159075), t249282, uint32_t(2)); }); });
}
}
(void)({ const Value t249283 = c2_105434; invoke(t249283, NM(35), SITE(159076), nullptr, uint32_t(0)); });
(void)({ Value t249285; t249285 = ({ const Value t249286 = S44_105438; if (t249286.none()) goto L249284; ({ const Value t249287[] = {c2_105434, TX(1562)}; invoke(t249286, NM(121), SITE(159077), t249287, uint32_t(2)); }); }); L249284: t249285; });
if (truthy(get(C7_105427, NM(2447), SITE(159078)))) {
{
(void)({ const bool t249288 = !truthy(get(E2_105426, NM(212), SITE(159079))); set(O2_105437, NM(1268), Value(t249288), SITE(159080)); t249288; });
(void)({ const Value t249289 = C7_105427; ({ const Value t249290[] = {O2_105437}; invoke(t249289, NM(2447), SITE(159081), t249290, uint32_t(1)); }); });
(void)({ const bool t249291 = false; set(O2_105437, NM(1268), Value(t249291), SITE(159082)); t249291; });
}
}
(void)f5269(O2_105437, get(own9_105421, NM(1140), SITE(159083)));
(void)({ const Value t249292 = c2_105434; invoke(t249292, NM(40), SITE(159084), nullptr, uint32_t(0)); });
if (!truthy(get(E2_105426, NM(212), SITE(159085)))) {
(void)({ const Value t249293 = P15_105436; ({ const Value t249294[] = {TX(14021), TX(70)}; invoke(t249293, NM(116), SITE(159086), t249294, uint32_t(2)); }); });
}
(void)({ const Value t249295 = c2_105434; invoke(t249295, NM(35), SITE(159087), nullptr, uint32_t(0)); });
(void)({ Value t249297; t249297 = ({ const Value t249298 = S44_105438; if (t249298.none()) goto L249296; ({ const Value t249299[] = {c2_105434, TX(14002)}; invoke(t249298, NM(121), SITE(159088), t249299, uint32_t(2)); }); }); L249296: t249297; });
{
Value up6_105442 = (truthy(({ const Value t249303 = ({ const Value t249301 = G.OWN7_4971; ({ const Value t249302[] = {i_105418}; invoke(t249301, NM(84), SITE(159089), t249302, uint32_t(1)); }); }); truthy(t249303) ? t249303 : get(E2_105426, NM(212), SITE(159090)); })) ? (truthy(tall2_105435) ? ({ const Value t249300 = element(G.TOP10_4972, i_105418); !t249300.none() ? t249300 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t249304 = c2_105434; invoke(t249304, NM(119), SITE(159091), nullptr, uint32_t(0)); });
(void)({ const Value t249305 = c2_105434; ({ const Value t249306[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_105442)}; invoke(t249305, NM(120), SITE(159092), t249306, uint32_t(4)); }); });
(void)({ const Value t249307 = c2_105434; invoke(t249307, NM(121), SITE(159093), nullptr, uint32_t(0)); });
}
(void)({ const Value t249308 = C7_105427; ({ const Value t249309[] = {P15_105436}; invoke(t249308, NM(1165), SITE(159094), t249309, uint32_t(1)); }); });
(void)({ const Value t249310 = c2_105434; invoke(t249310, NM(40), SITE(159095), nullptr, uint32_t(0)); });
if (truthy(get(E2_105426, NM(212), SITE(159096)))) {
(void)({ const Value t249311[] = {P15_105436, i_105418}; call(G.seatOf2_4978, undefined, t249311, uint32_t(2)); });
} else {
(void)({ const Value t249312[] = {P15_105436, i_105418, C7_105427}; call(G.foot5_4977, undefined, t249312, uint32_t(3)); });
}
(void)({ Value t249314; t249314 = ({ const Value t249315 = S44_105438; if (t249315.none()) goto L249313; ({ const Value t249316[] = {tall2_105435}; invoke(t249315, NM(451), SITE(159097), t249316, uint32_t(1)); }); }); L249313: t249314; });
if (truthy(get(self, NM(434), SITE(159098)))) {
(void)({ const Value t249317 = c2_105434; invoke(t249317, NM(40), SITE(159099), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_105435) && !truthy(get(E2_105426, NM(212), SITE(159100)))) && !truthy(({ Value t249319; t249319 = ({ const Value t249320 = element(G.ART2_708, i_105418); if (t249320.none()) goto L249318; get(t249320, NM(137), SITE(159101)); }); L249318: t249319; }))) && !truthy(get(C7_105427, NM(137), SITE(159102))))) {
(void)({ double t249321 = (num(hy2_105417) / num(k_105416)); f375(P15_105436, i_105418, t249321, get(drawn2_105428, NM(271), SITE(159103))); });
}
(void)({ const Value t249322 = c2_105434; ({ const Value t249323[] = {k_105416, Value(0.0), Value(0.0), k_105416, cx_105422, hy2_105417}; invoke(t249322, NM(118), SITE(159104), t249323, uint32_t(6)); }); });
(void)({ const Value t249324 = get(self, NM(2370), SITE(159105)); ({ const Value t249325[] = {c2_105434, get(own9_105421, NM(524), SITE(159106)), ({ const Value t249326[] = {i_105418, C7_105427}; call(G.chief_236, undefined, t249326, uint32_t(2)); })}; invoke(t249324, NM(572), SITE(159107), t249325, uint32_t(3)); }); });
(void)({ const Value t249327 = get(self, NM(2370), SITE(159108)); ({ const Value t249328[] = {c2_105434, ({ Obj* t249329 = object(3); t249329->put(NM(372), f3_105429); t249329->put(NM(152), k_105416); copyInto(t249329, own9_105421); Value{t249329}; })}; invoke(t249327, NM(193), SITE(159109), t249328, uint32_t(2)); }); });
(void)({ const Value t249330 = c2_105434; invoke(t249330, NM(40), SITE(159110), nullptr, uint32_t(0)); });
double R6_105439 = ({ const double t249331 = std::ceil((num((truthy(get(E2_105426, NM(212), SITE(159113))) ? Value(92.0) : add(get(get(C7_105427, NM(150), SITE(159111)), NM(61), SITE(159112)), Value(3.0)))) * num(k_105416))); set(self, NM(329), Value(t249331), SITE(159114)); t249331; });
(void)({ const double t249333 = ({ const double t249332 = (R6_105439 * 2.0); set(rim4_105424, NM(42), Value(t249332), SITE(159115)); t249332; }); set(rim4_105424, NM(29), Value(t249333), SITE(159116)); t249333; });
Value r4_105440 = ({ const Value t249334[] = {rim4_105424}; call(G.blank2_4966, undefined, t249334, uint32_t(1)); });
(void)({ const Value t249335 = r4_105440; ({ const Value t249336[] = {k_105416, Value(0.0), Value(0.0), Value((-num(k_105416))), Value(R6_105439), Value(R6_105439)}; invoke(t249335, NM(118), SITE(159117), t249336, uint32_t(6)); }); });
(void)({ const bool t249337 = true; set(o_105433, NM(1055), Value(t249337), SITE(159118)); t249337; });
(void)({ const Value t249338 = get(C7_105427, NM(150), SITE(159119)); ({ const Value t249339[] = {({ const Value t249340[] = {r4_105440, o_105433, f3_105429}; construct(G.Tinted_4976, t249340, uint32_t(3)); })}; invoke(t249338, NM(451), SITE(159120), t249339, uint32_t(1)); }); });
(void)({ const Value t249341 = r4_105440; invoke(t249341, NM(40), SITE(159121), nullptr, uint32_t(0)); });
return undefined;
}
// leafOf2 151389
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value i_106075 = c[0]; 
if (({ Value t250763 = element(G.LEAF5_5022, i_106075); !equal(t250763, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5022, i_106075);
}
Value d_106076 = element(G.DOORS_5001, i_106075);
if (!truthy(d_106076)) {
return ({ const Value t250764 = null; put(G.LEAF5_5022, i_106075, t250764); t250764; });
}
Value l_106078 = f17919(get(d_106076, NM(117), SITE(160412))); Value r4_106079 = f17919(get(d_106076, NM(61), SITE(160413))); double belt2_106080 = (num(get(d_106076, NM(138), SITE(160414))) / 100.0); Value low9_106081 = ({ const Value t250765 = r4_106079; ({ const Value t250766[] = {Value(function(w17922, "", 1, {Value(belt2_106080)}, 2))}; invoke(t250765, NM(70), SITE(160415), t250766, uint32_t(1)); }); });
return ({ Value t250785 = G.LEAF5_5022; ({ const Value t250784 = made(SHAPE(2450), {l_106078, r4_106079, Value(belt2_106080), get(d_106076, NM(145), SITE(160416)), get(d_106076, NM(166), SITE(160417)), get(d_106076, NM(394), SITE(160418)), f17919(get(d_106076, NM(164), SITE(160419))), f17919(get(d_106076, NM(408), SITE(160420))), Value(({ Value t250767 = element(element(l_106078, 0.0), 1.0); Jmin(num(t250767), num(element(element(r4_106079, 0.0), 1.0))); })), Value(({ Value t250772 = element(({ const Value t250768 = l_106078; ({ const Value t250769[] = {Value((-1.0))}; invoke(t250768, NM(81), SITE(160421), t250769, uint32_t(1)); }); }), 1.0); Jmax(num(t250772), num(element(({ const Value t250770 = r4_106079; ({ const Value t250771[] = {Value((-1.0))}; invoke(t250770, NM(81), SITE(160422), t250771, uint32_t(1)); }); }), 1.0))); })), ({ const Value t250773 = global(NM(14), SITE(160423)); ({ Arr* t250774 = array(1); spread(t250774, ({ const Value t250775 = l_106078; ({ const Value t250776[] = {Value(function(w17923, "", 1, {}, 2))}; invoke(t250775, NM(16), SITE(160424), t250776, uint32_t(1)); }); })); const Value t250774r = invoke(t250773, NM(134), SITE(160425), t250774->a, uint32_t(t250774->n)); keep(t250774); t250774r; }); }), ({ const Value t250777 = global(NM(14), SITE(160426)); ({ Arr* t250778 = array(1); spread(t250778, ({ const Value t250779 = r4_106079; ({ const Value t250780[] = {Value(function(w17924, "", 1, {}, 2))}; invoke(t250779, NM(16), SITE(160427), t250780, uint32_t(1)); }); })); const Value t250778r = invoke(t250777, NM(130), SITE(160428), t250778->a, uint32_t(t250778->n)); keep(t250778); t250778r; }); }), Value(({ Value t250783 = ({ const Value t250781 = low9_106081; ({ const Value t250782[] = {Value(function(w17925, "", 2, {}, 2)), Value(0.0)}; invoke(t250781, NM(132), SITE(160429), t250782, uint32_t(2)); }); }); (num(t250783) / num(lengthOf(low9_106081, SITE(160430)))); }))}); put(t250785, i_106075, t250784); t250784; }); });
}
// stand 151491
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value o_106108 = c[0]; Value u_106109 = c[1]; 
return ({ const Value t250814[] = {o_106108, Value(G.STAND2_5036), Value((1.0 + (std::sin((num(u_106109) * 1.4)) * 0.5))), Value(2.0), TX(2299), TX(55)}; call(G.pose3_5052, undefined, t250814, uint32_t(6)); });
}
// heads 151571
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value o_106151 = c[0]; 
return ({ const Value t250927[] = {o_106151, Value(G.STAND2_5036), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5052, undefined, t250927, uint32_t(6)); });
}
// burns 152453
Value w18000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106383 = c[0]; 
return Value(((!!truthy(get(self, NM(2209), SITE(161105))) && less(get(get(self, NM(2209), SITE(161106)), NM(203), SITE(161107)), Value(0.55), 1)) && less(({ const Value t251703 = get(t_106383, NM(2595), SITE(161108)); !t251703.none() ? t251703 : Value(5.0); }), Value(0.05), 1)));
}
// function 152537
Value w18009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106452 = c[0]; 
(void)({ const double t251902 = (270.0 * G.D6_5013); set(s2_106452, NM(169), Value(t251902), SITE(161217)); t251902; });
return undefined;
}
// function 152595
Value w18018(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t252110 = get(self, NM(2040), SITE(161291)); const Value t252112 = get(t252110, NM(3776), SITE(161292)); const double t252113 = (num(t252112) - 0.35); set(t252110, NM(3776), Value(t252113), SITE(161293)); t252113; });
(void)({ const Value t252114 = get(self, NM(2040), SITE(161294)); const Value t252116 = get(t252114, NM(3777), SITE(161295)); const double t252117 = (num(t252116) - 0.3); set(t252114, NM(3777), Value(t252117), SITE(161296)); t252117; });
return undefined;
}
// sail 153185
Value w18048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106772 = c[0]; Value v_106773 = c[1]; 
Value c2_106774 = get(self, NM(1930), SITE(162197));
if (!truthy(c2_106774)) {
return undefined;
}
Value k_106775 = get(v_106773, NM(152), SITE(162198)); Value y_106776 = get(v_106773, NM(8), SITE(162199)); Value g_106777 = get(self, NM(3459), SITE(162200));
(void)({ const Value t253138 = get(G.C_30, NM(32), SITE(162201)); set(x_106772, NM(289), t253138, SITE(162202)); t253138; });
(void)({ const double t253139 = 1.2; set(x_106772, NM(290), Value(t253139), SITE(162203)); t253139; });
(void)({ const Value t253140 = TX(14049); set(x_106772, NM(27), t253140, SITE(162204)); t253140; });
if (truthy(get(c2_106774, NM(2053), SITE(162205)))) {
{
double r5_106789 = (0.9 * num(k_106775));
(void)({ const Value t253141 = x_106772; invoke(t253141, NM(35), SITE(162206), nullptr, uint32_t(0)); });
(void)({ const Value t253142 = x_106772; ({ const Value t253143[] = {({ const Value t253144 = v_106773; ({ const Value t253145[] = {get(c2_106774, NM(7), SITE(162207))}; invoke(t253144, NM(477), SITE(162208), t253145, uint32_t(1)); }); }), Value((num(y_106776) - (num(get(c2_106774, NM(8), SITE(162209))) * num(k_106775))))}; invoke(t253142, NM(187), SITE(162210), t253143, uint32_t(2)); }); });
(void)({ const Value t253146 = x_106772; ({ const Value t253147[] = {get(c2_106774, NM(60), SITE(162211))}; invoke(t253146, NM(279), SITE(162212), t253147, uint32_t(1)); }); });
(void)({ const Value t253148 = x_106772; invoke(t253148, NM(119), SITE(162213), nullptr, uint32_t(0)); });
{ double i_106790 = 0.0;
for (; (i_106790 <= 12.0); (i_106790 = (i_106790 + 1.0))) {
{
double a2_106791 = ((M_PI * i_106790) / 12.0); double f4_106792 = (1.0 + (0.14 * std::sin(({ double t253150 = (i_106790 * 2.4); (t253150 + (num(get(c2_106774, NM(174), SITE(162214))) * 6.0)); }))));
(void)({ const Value t253151 = x_106772; ({ const Value t253152[] = {Value((((-std::cos(a2_106791)) * r5_106789) * f4_106792)), Value((((((-std::sin(a2_106791)) * r5_106789) * 0.5) * f4_106792) + (truthy(Jmod(i_106790, 2.0)) ? (0.06 * num(k_106775)) : 0.0)))}; invoke(t253151, NM(276), SITE(162215), t253152, uint32_t(2)); }); });
}
} }
(void)({ const Value t253153 = x_106772; invoke(t253153, NM(277), SITE(162216), nullptr, uint32_t(0)); });
(void)({ const Value t253154 = x_106772; invoke(t253154, NM(204), SITE(162217), nullptr, uint32_t(0)); });
(void)({ const Value t253155 = x_106772; invoke(t253155, NM(291), SITE(162218), nullptr, uint32_t(0)); });
(void)({ const Value t253156 = x_106772; invoke(t253156, NM(119), SITE(162219), nullptr, uint32_t(0)); });
{ double i_106793 = (-1.0);
for (; (i_106793 < 2.0); (i_106793 = (i_106793 + 1.0))) {
{
(void)({ const Value t253158 = x_106772; ({ const Value t253159[] = {Value(((i_106793 * r5_106789) * 0.7)), Value(0.0)}; invoke(t253158, NM(326), SITE(162220), t253159, uint32_t(2)); }); });
(void)({ const Value t253160 = x_106772; ({ const Value t253161[] = {Value(({ double t253163 = ((i_106793 * r5_106789) * 0.3); (t253163 + ((std::sin(({ double t253162 = (num(get(c2_106774, NM(174), SITE(162221))) * 5.0); (t253162 + i_106793); })) * 0.2) * num(k_106775))); })), Value((r5_106789 * 0.7)), Value(({ double t253164 = (0.1 * num(k_106775)); (t253164 * i_106793); })), Value((r5_106789 * 1.3))}; invoke(t253160, NM(327), SITE(162222), t253161, uint32_t(4)); }); });
}
} }
(void)({ const double t253165 = 0.6; set(x_106772, NM(30), Value(t253165), SITE(162223)); t253165; });
(void)({ const Value t253166 = x_106772; invoke(t253166, NM(291), SITE(162224), nullptr, uint32_t(0)); });
(void)({ const Value t253167 = x_106772; invoke(t253167, NM(40), SITE(162225), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253168 = self; ({ const Value t253169[] = {get(get(g_106777, NM(1930), SITE(162226)), NM(7), SITE(162227)), get(get(g_106777, NM(1930), SITE(162228)), NM(8), SITE(162229))}; invoke(t253168, NM(1140), SITE(162230), t253169, uint32_t(2)); }); });
Value ax2_106778 = ({ const Value t253170 = v_106773; ({ const Value t253171[] = {({ Value t253172 = get(self, NM(321), SITE(162231)); add(t253172, get(self, NM(185), SITE(162232))); })}; invoke(t253170, NM(477), SITE(162233), t253171, uint32_t(1)); }); }); double ay2_106779 = (num(y_106776) - (num(get(self, NM(865), SITE(162234))) * num(k_106775))); double cx_106780 = (num(ax2_106778) - (num(get(c2_106774, NM(550), SITE(162235))) * num(k_106775))); Value f3_106781 = get(c2_106774, NM(280), SITE(162236)); double r4_106782 = (Jmax(0.14, (num(get(c2_106774, NM(61), SITE(162237))) * num(f3_106781))) * num(k_106775)); double cy_106783 = ({ double t253173 = (num(y_106776) - (r4_106782 * 0.3)); Jmin(t253173, (num(y_106776) - (num(get(c2_106774, NM(140), SITE(162238))) * num(k_106775)))); }); double tilt2_106784 = (num(get(c2_106774, NM(60), SITE(162239))) * 0.8); double deep4_106785 = (r4_106782 * (0.55 + (0.25 * num(f3_106781)))); double flap_106786 = (((std::sin((num(get(self, NM(502), SITE(162240))) * 31.0)) * 0.03) * num(k_106775)) * num(f3_106781));
if ((less(f3_106781, Value(0.12), 0) && less(get(c2_106774, NM(174), SITE(162241)), Value(0.6), 1))) {
{
(void)({ const Value t253174 = x_106772; invoke(t253174, NM(119), SITE(162242), nullptr, uint32_t(0)); });
(void)({ const Value t253175 = x_106772; ({ const Value t253176[] = {ax2_106778, Value(ay2_106779)}; invoke(t253175, NM(326), SITE(162243), t253176, uint32_t(2)); }); });
(void)({ const Value t253177 = x_106772; ({ const Value t253178[] = {Value((num(ax2_106778) - (0.8 * num(k_106775)))), Value((num(y_106776) - 1.0)), Value((num(add(ax2_106778, Value(cx_106780))) / 2.0)), Value((num(y_106776) - 1.0))}; invoke(t253177, NM(327), SITE(162244), t253178, uint32_t(4)); }); });
(void)({ const Value t253179 = x_106772; ({ const Value t253180[] = {Value((cx_106780 + (0.5 * num(k_106775)))), Value((num(y_106776) - (0.05 * num(k_106775))))}; invoke(t253179, NM(276), SITE(162245), t253180, uint32_t(2)); }); });
(void)({ const Value t253181 = x_106772; invoke(t253181, NM(291), SITE(162246), nullptr, uint32_t(0)); });
(void)({ const Value t253182 = x_106772; invoke(t253182, NM(119), SITE(162247), nullptr, uint32_t(0)); });
(void)({ const Value t253183 = x_106772; ({ const Value t253184[] = {Value((cx_106780 - (0.9 * num(k_106775)))), Value((num(y_106776) - 1.0))}; invoke(t253183, NM(326), SITE(162248), t253184, uint32_t(2)); }); });
{ double i_106794 = 0.0;
for (; (i_106794 < 9.0); (i_106794 = (i_106794 + 1.0))) {
(void)({ const Value t253186 = x_106772; ({ const Value t253187[] = {Value((cx_106780 + (((-0.85) + (i_106794 * 0.18)) * num(k_106775)))), Value((num(y_106776) - ((0.1 + (0.13 * std::fabs(std::sin((i_106794 * 1.9))))) * num(k_106775)))), Value((cx_106780 + (((-0.75) + (i_106794 * 0.18)) * num(k_106775)))), Value((num(y_106776) - (0.03 * num(k_106775))))}; invoke(t253186, NM(327), SITE(162249), t253187, uint32_t(4)); }); });
} }
(void)({ const Value t253188 = x_106772; invoke(t253188, NM(277), SITE(162250), nullptr, uint32_t(0)); });
(void)({ const Value t253189 = x_106772; invoke(t253189, NM(204), SITE(162251), nullptr, uint32_t(0)); });
(void)({ const Value t253190 = x_106772; invoke(t253190, NM(291), SITE(162252), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253191 = x_106772; invoke(t253191, NM(35), SITE(162253), nullptr, uint32_t(0)); });
(void)({ const Value t253192 = x_106772; ({ const Value t253193[] = {Value(cx_106780), Value(cy_106783)}; invoke(t253192, NM(187), SITE(162254), t253193, uint32_t(2)); }); });
(void)({ const Value t253194 = x_106772; ({ const Value t253195[] = {Value((-tilt2_106784))}; invoke(t253194, NM(279), SITE(162255), t253195, uint32_t(1)); }); });
(void)({ const Value t253196 = x_106772; invoke(t253196, NM(119), SITE(162256), nullptr, uint32_t(0)); });
(void)({ const Value t253197 = x_106772; ({ const Value t253198[] = {Value(0.0), Value((-r4_106782))}; invoke(t253197, NM(326), SITE(162257), t253198, uint32_t(2)); }); });
(void)({ const Value t253199 = x_106772; ({ const Value t253200[] = {Value(((-deep4_106785) * 1.25)), Value((((-r4_106782) * 1.02) + flap_106786)), Value(((-deep4_106785) * 1.25)), Value(((r4_106782 * 1.02) + flap_106786)), Value(0.0), Value(r4_106782)}; invoke(t253199, NM(338), SITE(162258), t253200, uint32_t(6)); }); });
(void)({ const Value t253201 = x_106772; ({ const Value t253202[] = {Value((deep4_106785 * 0.1)), Value(0.0), Value(0.0), Value((-r4_106782))}; invoke(t253201, NM(327), SITE(162259), t253202, uint32_t(4)); }); });
(void)({ const Value t253203 = x_106772; invoke(t253203, NM(204), SITE(162260), nullptr, uint32_t(0)); });
(void)({ const Value t253204 = x_106772; invoke(t253204, NM(291), SITE(162261), nullptr, uint32_t(0)); });
(void)({ const double t253205 = 0.8; set(x_106772, NM(290), Value(t253205), SITE(162262)); t253205; });
(void)({ const double t253206 = 0.75; set(x_106772, NM(30), Value(t253206), SITE(162263)); t253206; });
(void)({ const Value t253207 = x_106772; invoke(t253207, NM(119), SITE(162264), nullptr, uint32_t(0)); });
{ double i_106795 = 0.0;
for (; (i_106795 < 3.0); (i_106795 = (i_106795 + 1.0))) {
{
Value q2_106796 = ({ Value t253209 = G.CANOPY_5084; element(t253209, i_106795); });
(void)({ const Value t253210 = x_106772; ({ const Value t253211[] = {Value(0.0), Value((r4_106782 * num(q2_106796)))}; invoke(t253210, NM(326), SITE(162265), t253211, uint32_t(2)); }); });
(void)({ const Value t253212 = x_106772; ({ const Value t253213[] = {Value(((-deep4_106785) * 0.55)), Value(((r4_106782 * num(q2_106796)) * 1.08)), Value((((-deep4_106785) * 0.92) * std::sqrt((1.0 - ((num(q2_106796) * num(q2_106796)) * 0.8))))), Value(((r4_106782 * num(q2_106796)) * 0.75))}; invoke(t253212, NM(327), SITE(162266), t253213, uint32_t(4)); }); });
}
} }
(void)({ const Value t253214 = x_106772; invoke(t253214, NM(291), SITE(162267), nullptr, uint32_t(0)); });
(void)({ const Value t253215 = x_106772; invoke(t253215, NM(40), SITE(162268), nullptr, uint32_t(0)); });
(void)({ const double t253216 = 0.8; set(x_106772, NM(290), Value(t253216), SITE(162269)); t253216; });
(void)({ const Value t253217 = x_106772; invoke(t253217, NM(119), SITE(162270), nullptr, uint32_t(0)); });
Value jx_106787 = ({ const Value t253218[] = {Value(cx_106780), ax2_106778, Value(0.62)}; call(G.mix12_5018, undefined, t253218, uint32_t(3)); }); Value jy_106788 = ({ const Value t253219[] = {Value(cy_106783), Value(ay2_106779), Value(0.62)}; call(G.mix12_5018, undefined, t253219, uint32_t(3)); });
{ double i_106797 = 0.0;
for (; (i_106797 < 5.0); (i_106797 = (i_106797 + 1.0))) {
{
(void)({ const Value t253221 = x_106772; ({ const Value t253222[] = {Value((cx_106780 + ((std::sin(tilt2_106784) * r4_106782) * num(({ Value t253223 = G.LINES4_5085; element(t253223, i_106797); }))))), Value((cy_106783 + ((r4_106782 * num(({ Value t253224 = G.LINES4_5085; element(t253224, i_106797); }))) * std::cos(tilt2_106784))))}; invoke(t253221, NM(326), SITE(162271), t253222, uint32_t(2)); }); });
(void)({ const Value t253225 = x_106772; ({ const Value t253226[] = {jx_106787, jy_106788}; invoke(t253225, NM(276), SITE(162272), t253226, uint32_t(2)); }); });
}
} }
(void)({ const Value t253227 = x_106772; ({ const Value t253228[] = {jx_106787, jy_106788}; invoke(t253227, NM(326), SITE(162273), t253228, uint32_t(2)); }); });
(void)({ const Value t253229 = x_106772; ({ const Value t253230[] = {ax2_106778, Value(ay2_106779)}; invoke(t253229, NM(276), SITE(162274), t253230, uint32_t(2)); }); });
(void)({ const Value t253231 = x_106772; invoke(t253231, NM(291), SITE(162275), nullptr, uint32_t(0)); });
return undefined;
}
// opening 153480
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106933 = c[0]; Value ox_106934 = c[1]; Value y_106935 = c[2]; Value k_106936 = c[3]; 
Value q2_106937 = get(self, NM(1067), SITE(162643)); const Value t253523 = listOf(get(self, NM(801), SITE(162644))); Value sx_106938 = element(t253523, 0.0); Value sy_106939 = element(t253523, 1.0);
(void)({ const Value t253524 = x_106933; invoke(t253524, NM(35), SITE(162645), nullptr, uint32_t(0)); });
(void)({ const Value t253525 = x_106933; invoke(t253525, NM(119), SITE(162646), nullptr, uint32_t(0)); });
(void)({ const Value t253526 = self; ({ const Value t253527[] = {x_106933, ox_106934, y_106935, k_106936}; invoke(t253526, NM(360), SITE(162647), t253527, uint32_t(4)); }); });
(void)({ const Value t253528 = TX(2693); set(x_106933, NM(27), t253528, SITE(162648)); t253528; });
(void)({ const Value t253529 = x_106933; invoke(t253529, NM(204), SITE(162649), nullptr, uint32_t(0)); });
(void)({ const Value t253530 = x_106933; invoke(t253530, NM(35), SITE(162650), nullptr, uint32_t(0)); });
(void)({ const Value t253531 = x_106933; invoke(t253531, NM(121), SITE(162651), nullptr, uint32_t(0)); });
(void)({ const Value t253532 = TX(14056); set(x_106933, NM(27), t253532, SITE(162652)); t253532; });
(void)({ const Value t253533 = x_106933; ({ const Value t253534[] = {f18058(get(q2_106937, NM(321), SITE(162653)), ox_106934, k_106936), Value(f18059(Value((num(get(q2_106937, NM(13), SITE(162654))) - 0.05)), y_106935, k_106936)), Value((({ Value t253535 = get(q2_106937, NM(322), SITE(162655)); (num(t253535) - num(get(q2_106937, NM(321), SITE(162656)))); }) * num(k_106936))), Value(((({ Value t253536 = get(q2_106937, NM(13), SITE(162657)); (num(t253536) - num(get(q2_106937, NM(138), SITE(162658)))); }) - 0.02) * num(k_106936)))}; invoke(t253533, NM(46), SITE(162659), t253534, uint32_t(4)); }); });
(void)({ const Value t253537 = TX(225); set(x_106933, NM(325), t253537, SITE(162660)); t253537; });
(void)({ const Value t253538 = TX(225); set(x_106933, NM(303), t253538, SITE(162661)); t253538; });
for (Walk t253539(listed({listed({TX(389), Value(0.19)}), listed({TX(4200), Value(0.15)})})); t253539.next();) { const Value t253540 = listOf(t253539.now()); Value c2_106944 = element(t253540, 0.0); Value w_106945 = element(t253540, 1.0);
{
(void)({ const Value t253541 = c2_106944; set(x_106933, NM(289), t253541, SITE(162662)); t253541; });
(void)({ const double t253542 = (num(w_106945) * num(k_106936)); set(x_106933, NM(290), Value(t253542), SITE(162663)); t253542; });
(void)({ const Value t253543 = x_106933; invoke(t253543, NM(119), SITE(162664), nullptr, uint32_t(0)); });
(void)({ const Value t253544 = x_106933; ({ const Value t253545[] = {f18058(add(sx_106938, Value(0.3)), ox_106934, k_106936), Value(f18059(Value((num(sy_106939) - 0.12)), y_106935, k_106936))}; invoke(t253544, NM(326), SITE(162665), t253545, uint32_t(2)); }); });
(void)({ const Value t253546 = x_106933; ({ const Value t253547[] = {f18058(Value((num(sx_106938) - 0.1)), ox_106934, k_106936), Value(f18059(Value((num(sy_106939) - 0.17)), y_106935, k_106936))}; invoke(t253546, NM(276), SITE(162666), t253547, uint32_t(2)); }); });
(void)({ const Value t253548 = x_106933; ({ const Value t253549[] = {f18058(Value((num(sx_106938) - 0.27)), ox_106934, k_106936), Value(f18059(add(sy_106939, Value(0.38)), y_106935, k_106936))}; invoke(t253548, NM(276), SITE(162667), t253549, uint32_t(2)); }); });
(void)({ const Value t253550 = x_106933; invoke(t253550, NM(291), SITE(162668), nullptr, uint32_t(0)); });
(void)({ const double t253551 = ((num(w_106945) * 0.72) * num(k_106936)); set(x_106933, NM(290), Value(t253551), SITE(162669)); t253551; });
(void)({ const Value t253552 = x_106933; invoke(t253552, NM(119), SITE(162670), nullptr, uint32_t(0)); });
(void)({ const Value t253553 = x_106933; ({ const Value t253554[] = {f18058(Value((num(sx_106938) - 0.3)), ox_106934, k_106936), Value(f18059(add(sy_106939, Value(0.58)), y_106935, k_106936))}; invoke(t253553, NM(326), SITE(162671), t253554, uint32_t(2)); }); });
(void)({ const Value t253555 = x_106933; ({ const Value t253556[] = {f18058(Value((num(sx_106938) - 0.31)), ox_106934, k_106936), Value(f18059(add(sy_106939, Value(0.64)), y_106935, k_106936))}; invoke(t253555, NM(276), SITE(162672), t253556, uint32_t(2)); }); });
(void)({ const Value t253557 = x_106933; invoke(t253557, NM(291), SITE(162673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253558 = TX(4223); set(x_106933, NM(289), t253558, SITE(162674)); t253558; });
(void)({ const double t253559 = Jmax(1.0, (0.03 * num(k_106936))); set(x_106933, NM(290), Value(t253559), SITE(162675)); t253559; });
(void)({ const Value t253560 = x_106933; invoke(t253560, NM(119), SITE(162676), nullptr, uint32_t(0)); });
(void)({ const Value t253561 = x_106933; ({ const Value t253562[] = {f18058(add(sx_106938, Value(0.5)), ox_106934, k_106936), Value(f18059(add(sy_106939, Value(0.12)), y_106935, k_106936))}; invoke(t253561, NM(326), SITE(162677), t253562, uint32_t(2)); }); });
(void)({ const Value t253563 = x_106933; ({ const Value t253564[] = {f18058(add(sx_106938, Value(0.37)), ox_106934, k_106936), Value(f18059(add(sy_106939, Value(0.45)), y_106935, k_106936))}; invoke(t253563, NM(276), SITE(162678), t253564, uint32_t(2)); }); });
(void)({ const Value t253565 = x_106933; invoke(t253565, NM(291), SITE(162679), nullptr, uint32_t(0)); });
(void)({ const Value t253566 = TX(2783); set(x_106933, NM(27), t253566, SITE(162680)); t253566; });
(void)({ const Value t253567 = x_106933; invoke(t253567, NM(119), SITE(162681), nullptr, uint32_t(0)); });
(void)({ const Value t253568 = x_106933; ({ const Value t253569[] = {f18058(add(get(q2_106937, NM(322), SITE(162682)), Value(0.1)), ox_106934, k_106936), Value(f18059(add(get(q2_106937, NM(138), SITE(162683)), Value(0.02)), y_106935, k_106936))}; invoke(t253568, NM(326), SITE(162684), t253569, uint32_t(2)); }); });
(void)({ const Value t253570 = x_106933; ({ const Value t253571[] = {f18058(add(sx_106938, Value(0.6)), ox_106934, k_106936), Value(f18059(get(q2_106937, NM(138), SITE(162685)), y_106935, k_106936))}; invoke(t253570, NM(276), SITE(162686), t253571, uint32_t(2)); }); });
(void)({ const Value t253572 = x_106933; ({ const Value t253573[] = {f18058(add(sx_106938, Value(0.66)), ox_106934, k_106936), Value(f18059(Value((num(sy_106939) - 0.05)), y_106935, k_106936))}; invoke(t253572, NM(276), SITE(162687), t253573, uint32_t(2)); }); });
(void)({ const Value t253574 = x_106933; ({ const Value t253575[] = {f18058(add(get(q2_106937, NM(322), SITE(162688)), Value(0.1)), ox_106934, k_106936), Value(f18059(Value((num(sy_106939) - 0.2)), y_106935, k_106936))}; invoke(t253574, NM(276), SITE(162689), t253575, uint32_t(2)); }); });
(void)({ const Value t253576 = x_106933; invoke(t253576, NM(204), SITE(162690), nullptr, uint32_t(0)); });
(void)({ const Value t253578 = ({ const Value t253577 = get(self, NM(1227), SITE(162691)); truthy(t253577) ? t253577 : G.FILL2_5015; }); set(x_106933, NM(27), t253578, SITE(162692)); t253578; });
(void)({ const Value t253579 = x_106933; ({ const Value t253580[] = {f18058(Value((num(get(q2_106937, NM(321), SITE(162693))) - 0.1)), ox_106934, k_106936), Value(f18059(add(get(q2_106937, NM(796), SITE(162694)), Value(0.045)), y_106935, k_106936)), Value(((({ Value t253581 = get(q2_106937, NM(322), SITE(162695)); (num(t253581) - num(get(q2_106937, NM(321), SITE(162696)))); }) + 0.2) * num(k_106936))), Value((0.06 * num(k_106936)))}; invoke(t253579, NM(46), SITE(162697), t253580, uint32_t(4)); }); });
(void)({ const Value t253582 = TX(4420); set(x_106933, NM(27), t253582, SITE(162698)); t253582; });
(void)({ const Value t253583 = x_106933; ({ const Value t253584[] = {f18058(Value((num(get(q2_106937, NM(321), SITE(162699))) - 0.1)), ox_106934, k_106936), Value(f18059(add(get(q2_106937, NM(796), SITE(162700)), Value(0.045)), y_106935, k_106936)), Value(((({ Value t253585 = get(q2_106937, NM(322), SITE(162701)); (num(t253585) - num(get(q2_106937, NM(321), SITE(162702)))); }) + 0.2) * num(k_106936))), Value((0.06 * num(k_106936)))}; invoke(t253583, NM(46), SITE(162703), t253584, uint32_t(4)); }); });
(void)({ const Value t253586 = x_106933; invoke(t253586, NM(40), SITE(162704), nullptr, uint32_t(0)); });
(void)({ const Value t253587 = x_106933; invoke(t253587, NM(119), SITE(162705), nullptr, uint32_t(0)); });
(void)({ const Value t253588 = self; ({ const Value t253589[] = {x_106933, ox_106934, y_106935, k_106936}; invoke(t253588, NM(360), SITE(162706), t253589, uint32_t(4)); }); });
(void)({ const Value t253591 = ({ const Value t253590 = self; invoke(t253590, NM(750), SITE(162707), nullptr, uint32_t(0)); }); set(x_106933, NM(289), t253591, SITE(162708)); t253591; });
(void)({ const double t253592 = 1.0; set(x_106933, NM(290), Value(t253592), SITE(162709)); t253592; });
(void)({ const Value t253593 = TX(225); set(x_106933, NM(303), t253593, SITE(162710)); t253593; });
(void)({ const Value t253594 = x_106933; invoke(t253594, NM(291), SITE(162711), nullptr, uint32_t(0)); });
(void)({ const Value t253595 = x_106933; invoke(t253595, NM(40), SITE(162712), nullptr, uint32_t(0)); });
return undefined;
}
// event 155050
Value w18187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107788 = c[0]; Value a2_107789 = c[1]; Value b_107790 = c[2]; 
(void)({ const Value t255815 = get(self, NM(2216), SITE(164740)); ({ const Value t255816[] = {e_107788, a2_107789, b_107790}; invoke(t255815, NM(2254), SITE(164741), t255816, uint32_t(3)); }); });
(void)({ const Value t255817 = get(self, NM(1456), SITE(164742)); ({ const Value t255818[] = {e_107788, a2_107789, b_107790}; invoke(t255817, NM(2254), SITE(164743), t255818, uint32_t(3)); }); });
return undefined;
}
// function 156052
Value w18284(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_108192 = c.fn->held_()[0]; const Value cars6_108191 = c.fn->held_()[1];  Value e_108195 = c[0]; 
Value d_108196 = get(e_108195, NM(235), SITE(166240));
if ((({ Value t257298 = get(d_108196, NM(495), SITE(166241)); !equal(t257298, get(self, NM(495), SITE(166242))); }) || ({ Value t257299 = get(d_108196, NM(221), SITE(166243)); !equal(t257299, get(self, NM(221), SITE(166244))); }))) {
return undefined;
}
if (truthy(get(d_108196, NM(1077), SITE(166245)))) {
{
(void)({ const Value t257300 = store5_108192; ({ const Value t257301[] = {add(TX(14144), get(d_108196, NM(495), SITE(166246))), made(SHAPE(2526), {get(d_108196, NM(221), SITE(166247)), get(d_108196, NM(2065), SITE(166248))})}; invoke(t257300, NM(76), SITE(166249), t257301, uint32_t(2)); }); });
(void)({ const Value t257302 = null; set(self, NM(1015), t257302, SITE(166250)); t257302; });
(void)({ const Value t257303 = get(self, NM(3866), SITE(166251)); invoke(t257303, NM(3888), SITE(166252), nullptr, uint32_t(0)); });
(void)({ const Value t257304 = self; invoke(t257304, NM(3887), SITE(166253), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_108196, NM(2065), SITE(166254)), NM(0), SITE(166255)), SITE(166256)), Value(1.0), 1)) {
{
(void)({ const Value t257305 = get(d_108196, NM(2065), SITE(166257)); set(self, NM(1015), t257305, SITE(166258)); t257305; });
(void)({ const Value t257306 = get(self, NM(747), SITE(166259)); ({ const Value t257307[] = {({ const Value t257308 = self; invoke(t257308, NM(1141), SITE(166260), nullptr, uint32_t(0)); }), get(element(cars6_108191, get(d_108196, NM(495), SITE(166261))), NM(2065), SITE(166262)), get(d_108196, NM(2065), SITE(166263))}; invoke(t257306, NM(76), SITE(166264), t257307, uint32_t(3)); }); });
}
}
}
return undefined;
}
// safeAt 158219
Value w18457(const Call& c) { Globals& G = *now_; (void)c;     Value k_108967 = c[0]; 
return Value(({ double t259456 = G.TOP11_5297; Jmin(t259456, std::sqrt((G.G22_5296 / Jmax(1e-9, std::fabs(num(k_108967)))))); }));
}
// function 159382
Value w18573(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109298 = c.fn->held_()[0];   
if (truthy(({ const Value t260916 = n3_109298; const double t260918 = num(get(t260916, NM(2262), SITE(169881))); const double t260919 = (t260918 + 1.0); set(t260916, NM(2262), Value(t260919), SITE(169882)); t260918; }))) {
return undefined;
}
(void)({ const Value t260920 = self; ({ const Value t260921[] = {Value(0.3)}; invoke(t260920, NM(3671), SITE(169883), t260921, uint32_t(1)); }); });
(void)({ const Value t260922 = self; ({ const Value t260923[] = {Value(0.35), Value(1.0), TX(14422), made(SHAPE(2567), {add(Value(0.5), ({ const Value t260924 = self; invoke(t260924, NM(1387), SITE(169884), nullptr, uint32_t(0)); }))})}; invoke(t260922, NM(4010), SITE(169885), t260923, uint32_t(4)); }); });
(void)({ const Value t260925 = self; ({ const Value t260926[] = {Value(0.75), Value(1.0), listed({TX(1236), TX(1672), TX(14408), TX(1236)}), made(SHAPE(2565), {Value(0.35)})}; invoke(t260925, NM(4010), SITE(169886), t260926, uint32_t(4)); }); });
return undefined;
}
// function 159570
Value w18601(const Call& c) { (void)c;   const Value out10_109392 = c.fn->held_()[0];  Value v3_109404 = c[0]; 
return Value(!truthy(({ const Value t261268 = out10_109392; ({ const Value t261269[] = {Value(function(w18602, "", 1, {v3_109404}, 2))}; invoke(t261268, NM(73), SITE(170219), t261269, uint32_t(1)); }); })));
}
// function 159647
Value w18613(const Call& c) { (void)c;     Value r4_109439 = c[0]; 
return (truthy(get(r4_109439, NM(1332), SITE(170313))) ? ({ const Value t261367 = r4_109439; invoke(t261367, NM(4043), SITE(170312), nullptr, uint32_t(0)); }) : null);
}
// function 160036
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value e_109654 = c[0]; 
return Value((({ double t262548 = ({ double t262545 = ({ Value t262542 = ({ const Value t262539 = e_109654; ({ const Value t262540[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t262539, NM(678), SITE(171090), t262540, uint32_t(3)); }); }); (num(t262542) * num(({ const Value t262541[] = {get(e_109654, NM(490), SITE(171091)), Value(20.0), Value(25.0)}; call(G.up3_5341, undefined, t262541, uint32_t(3)); }))); }); (t262545 * num(({ const Value t262543 = e_109654; ({ const Value t262544[] = {Value(4.0), Value(14.0)}; invoke(t262543, NM(651), SITE(171092), t262544, uint32_t(2)); }); }))); }); (t262548 * num(({ const Value t262546 = e_109654; ({ const Value t262547[] = {TX(492), TX(628), TX(2054)}; invoke(t262546, NM(81), SITE(171093), t262547, uint32_t(3)); }); }))); }) * 1.6));
}
// function 160052
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109668 = c[0]; 
return Value((({ Value t262666 = (equal(get(e_109668, NM(104), SITE(171145)), TX(49)) ? Value(({ Value t262657 = ({ const Value t262653 = e_109668; ({ const Value t262654[] = {TX(265), TX(179)}; invoke(t262653, NM(81), SITE(171139), t262654, uint32_t(2)); }); }); (num(t262657) * num(({ const Value t262655 = e_109668; ({ const Value t262656[] = {Value(140.0), Value(225.0)}; invoke(t262655, NM(678), SITE(171140), t262656, uint32_t(2)); }); }))); })) : (equal(get(e_109668, NM(104), SITE(171144)), TX(560)) ? Value(({ Value t262662 = ({ const Value t262658 = e_109668; ({ const Value t262659[] = {TX(3653)}; invoke(t262658, NM(81), SITE(171141), t262659, uint32_t(1)); }); }); (num(t262662) * num(({ const Value t262660 = e_109668; ({ const Value t262661[] = {Value(170.0), Value(280.0)}; invoke(t262660, NM(678), SITE(171142), t262661, uint32_t(2)); }); }))); })) : (equal(get(e_109668, NM(104), SITE(171143)), TX(493)) ? ({ const Value t262663[] = {e_109668, TX(14450), TX(14451), TX(14455)}; call(G.at16_5343, undefined, t262663, uint32_t(4)); }) : ({ const Value t262664[] = {e_109668, TX(1255), TX(2106), TX(12804), TX(2561)}; call(G.at16_5343, undefined, t262664, uint32_t(5)); })))); (num(t262666) * num(({ const Value t262665[] = {e_109668, Value(1.8), Value(4.0)}; call(G.airy_5348, undefined, t262665, uint32_t(3)); }))); }) * 0.7));
}
// function 160113
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value e_109729 = c[0]; 
return Value(({ double t263137 = ({ double t263135 = ({ Value t263133 = ({ const Value t263130[] = {e_109729, TX(2074), TX(12380), TX(14484)}; call(G.at16_5343, undefined, t263130, uint32_t(4)); }); (num(t263133) * num(({ const Value t263131 = e_109729; ({ const Value t263132[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t263131, NM(678), SITE(171353), t263132, uint32_t(3)); }); }))); }); (t263135 * num(({ Value t263134 = get(e_109729, NM(607), SITE(171354)); add(t263134, Value((0.5 * num(get(e_109729, NM(426), SITE(171355)))))); }))); }); (t263137 * num(({ const Value t263136[] = {get(e_109729, NM(490), SITE(171356)), Value(14.0), Value(18.0)}; call(G.up3_5341, undefined, t263136, uint32_t(3)); }))); }));
}
// function 160309
Value w18961(const Call& c) { (void)c;     Value e_109866 = c[0]; 
return Value(({ Value t263851 = ({ Value t263846 = ({ const Value t263842 = e_109866; ({ const Value t263843[] = {TX(492), TX(628)}; invoke(t263842, NM(81), SITE(171734), t263843, uint32_t(2)); }); }); add(t263846, Value((0.4 * num(({ const Value t263844 = e_109866; ({ const Value t263845[] = {TX(2054), TX(3653), TX(646)}; invoke(t263844, NM(81), SITE(171735), t263845, uint32_t(3)); }); }))))); }); (num(t263851) * ({ double t263850 = (0.75 * num(({ const Value t263847 = e_109866; ({ const Value t263848[] = {Value((-7.0)), Value((-1.0))}; invoke(t263847, NM(651), SITE(171736), t263848, uint32_t(2)); }); }))); (t263850 * num(({ Value t263849 = add(Value(0.6), get(e_109866, NM(4076), SITE(171737))); add(t263849, Value((0.8 * num(get(e_109866, NM(426), SITE(171738)))))); }))); })); }));
}
// at 160438
Value w19020(const Call& c) { (void)c;   const Value tags_109934 = c.fn->held_()[0];  Value t_109945 = restArgs(c, 0); 
return Value((truthy(({ const Value t264402 = t_109945; ({ const Value t264403[] = {Value(function(w19021, "", 1, {tags_109934}, 2))}; invoke(t264402, NM(73), SITE(172082), t264403, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// live_ 161260
static Sleeper g19124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110351 = c[0]; Value b_110352 = c[1]; 
Value all6_110353 = ({ const Value t265885 = self; ({ const Value t265886[] = {get(q2_110351, NM(152), SITE(173482))}; invoke(t265885, NM(1119), SITE(173483), t265886, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110353, SITE(173484))) || !truthy(({ const Value t265887 = self; invoke(t265887, NM(4042), SITE(173485), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t265888 = self; invoke(t265888, NM(3784), SITE(173486), nullptr, uint32_t(0)); });
Value c2_110354 = get(self, NM(2219), SITE(173487)); Value buf2_110355 = (co_await Wait{({ const Value t265889 = self; ({ const Value t265890[] = {element(all6_110353, double(i32(({ Value t265892 = ({ const Value t265891 = self; invoke(t265891, NM(1387), SITE(173488), nullptr, uint32_t(0)); }); (num(t265892) * num(lengthOf(all6_110353, SITE(173489)))); })) | i32(0.0)))}; invoke(t265889, NM(4060), SITE(173490), t265890, uint32_t(1)); }); })});
if (truthy(({ const Value t265894 = ({ const bool t265893 = !truthy(buf2_110355); t265893 ? Value(t265893) : get(b_110352, NM(2372), SITE(173491)); }); truthy(t265894) ? t265894 : Value(!equal(c2_110354, get(self, NM(2219), SITE(173492)))); }))) {
co_return undefined;
}
Value s2_110356 = ({ const Value t265895 = c2_110354; invoke(t265895, NM(4061), SITE(173493), nullptr, uint32_t(0)); }); Value g_110357 = ({ const Value t265896 = c2_110354; invoke(t265896, NM(4056), SITE(173494), nullptr, uint32_t(0)); });
(void)({ const Value t265897 = buf2_110355; set(s2_110356, NM(1785), t265897, SITE(173495)); t265897; });
(void)({ const bool t265898 = true; set(s2_110356, NM(1148), Value(t265898), SITE(173496)); t265898; });
(void)({ const double t265899 = 0.0; set(get(g_110357, NM(870), SITE(173497)), NM(114), Value(t265899), SITE(173498)); t265899; });
(void)({ const Value t265900 = s2_110356; ({ const Value t265901[] = {g_110357}; invoke(t265900, NM(4048), SITE(173499), t265901, uint32_t(1)); }); });
if (truthy(get(c2_110354, NM(4066), SITE(173500)))) {
{
(void)({ const Value t265903 = ({ const Value t265902 = c2_110354; invoke(t265902, NM(4066), SITE(173501), nullptr, uint32_t(0)); }); set(b_110352, NM(971), t265903, SITE(173502)); t265903; });
(void)({ const Value t265904 = g_110357; ({ const Value t265905[] = {get(b_110352, NM(971), SITE(173503))}; invoke(t265904, NM(4048), SITE(173504), t265905, uint32_t(1)); }); });
(void)({ const Value t265906 = get(b_110352, NM(971), SITE(173505)); ({ const Value t265907[] = {get(self, NM(372), SITE(173506))}; invoke(t265906, NM(4048), SITE(173507), t265907, uint32_t(1)); }); });
}
} else {
(void)({ const Value t265908 = g_110357; ({ const Value t265909[] = {get(self, NM(372), SITE(173508))}; invoke(t265908, NM(4048), SITE(173509), t265909, uint32_t(1)); }); });
}
(void)({ const Value t265910 = s2_110356; invoke(t265910, NM(1143), SITE(173510), nullptr, uint32_t(0)); });
(void)({ const Value t265911 = s2_110356; set(b_110352, NM(1061), t265911, SITE(173511)); t265911; });
(void)({ const Value t265912 = g_110357; set(b_110352, NM(870), t265912, SITE(173512)); t265912; });
co_return undefined;
}
Value w19124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162226
Value w19223(const Call& c) { (void)c;   const double t_110759 = num(c.fn->held_()[0]);  Value q3_110761 = c[0]; 
return Value(less(get(q3_110761, NM(81), SITE(174855)), Value(t_110759), 2));
}
// function 162747
Value w19340(const Call& c) { (void)c;     Value l_111097 = c[0]; 
return ({ const Value t268255 = l_111097; ({ const Value t268256[] = {Value(function(w19341, "", 1, {}, 2))}; invoke(t268255, NM(16), SITE(175618), t268256, uint32_t(1)); }); });
}
// function 164380
Value w19478(const Call& c) { (void)c;   const Value c2_111787 = c.fn->held_()[0]; const Value X_111796 = c.fn->held_()[1]; const Value y_111784 = c.fn->held_()[2]; const double m3_111795 = num(c.fn->held_()[3]); const Value box11_111788 = c.fn->held_()[4]; const Value s2_111792 = c.fn->held_()[5];  const Value t270618 = listOf(c[0]); Value a2_111873 = element(t270618, 0.0); Value h4_111874 = element(t270618, 1.0); Value i_111875 = c[1]; 
return (truthy(i_111875) ? ({ const Value t270619 = c2_111787; ({ const Value t270620[] = {f19468(a2_111873, box11_111788, s2_111792, m3_111795), Value((num(y_111784) - (num(h4_111874) * m3_111795)))}; invoke(t270619, NM(276), SITE(177643), t270620, uint32_t(2)); }); }) : ({ const Value t270621 = c2_111787; ({ const Value t270622[] = {f19468(a2_111873, box11_111788, s2_111792, m3_111795), Value((num(y_111784) - (num(h4_111874) * m3_111795)))}; invoke(t270621, NM(326), SITE(177644), t270622, uint32_t(2)); }); }));
}
// constructor 165430
Value w19588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112429 = c[0]; 
(void)({ const Value t271662 = world_112429; set(self, NM(4), t271662, SITE(178577)); t271662; });
(void)({ const double t271663 = 0.0; set(self, NM(442), Value(t271663), SITE(178578)); t271663; });
(void)({ const double t271664 = 0.0; set(self, NM(481), Value(t271664), SITE(178579)); t271664; });
(void)({ const double t271665 = 0.0; set(self, NM(125), Value(t271665), SITE(178580)); t271665; });
(void)({ const double t271666 = 0.0; set(self, NM(851), Value(t271666), SITE(178581)); t271666; });
(void)({ const double t271667 = 0.0; set(self, NM(1409), Value(t271667), SITE(178582)); t271667; });
(void)({ const Value t271668 = construct(G.Aside_2045, nullptr, uint32_t(0)); set(self, NM(2466), t271668, SITE(178583)); t271668; });
(void)({ const bool t271669 = false; set(self, NM(664), Value(t271669), SITE(178584)); t271669; });
(void)({ const bool t271670 = false; set(self, NM(1287), Value(t271670), SITE(178585)); t271670; });
(void)({ const bool t271671 = false; set(self, NM(639), Value(t271671), SITE(178586)); t271671; });
(void)({ const bool t271672 = false; set(self, NM(1309), Value(t271672), SITE(178587)); t271672; });
(void)({ const bool t271673 = false; set(self, NM(3174), Value(t271673), SITE(178588)); t271673; });
(void)({ const double t271676 = ({ const double t271675 = ({ const double t271674 = 0.0; set(self, NM(2250), Value(t271674), SITE(178589)); t271674; }); set(self, NM(550), Value(t271675), SITE(178590)); t271675; }); set(self, NM(174), Value(t271676), SITE(178591)); t271676; });
(void)({ const double t271677 = (-1000000000.0); set(self, NM(58), Value(t271677), SITE(178592)); t271677; });
(void)({ const Value t271678 = null; set(self, NM(1290), t271678, SITE(178593)); t271678; });
(void)({ const Value t271679 = null; set(self, NM(81), t271679, SITE(178594)); t271679; });
(void)({ const double t271680 = 0.0; set(self, NM(1504), Value(t271680), SITE(178595)); t271680; });
(void)({ const Value t271681 = made(SHAPE(2699), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271681, SITE(178596)); t271681; });
return self;
}
// side8 168149
Value f19809(Value n3_113466) { 
return ({ Value t275584; t275584 = ({ const Value t275587 = ({ const Value t275585 = global(NM(5), SITE(182803)); ({ const Value t275586[] = {n3_113466}; invoke(t275585, NM(2585), SITE(182804), t275586, uint32_t(1)); }); }); if (t275587.none()) goto L275583; invoke(t275587, NM(11), SITE(182805), nullptr, uint32_t(0)); }); L275583: t275584; });
}
// mix15 169036
Value w19899(const Call& c) { (void)c;     Value a2_113948 = c[0]; Value b_113949 = c[1]; Value u_113950 = c[2]; 
return add(a2_113948, Value(((num(b_113949) - num(a2_113948)) * num(u_113950))));
}
// function 169133
Value w19919(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t277097 = false; set(self, NM(4028), Value(t277097), SITE(184391)); t277097; });
return undefined;
}
// function 169267
Value w19939(const Call& c) { (void)c;     Value q2_114025 = c[0]; 
return Value(equal(element(q2_114025, 0.0), TX(2743)));
}
// find 169650
Value w19968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_114212 = null;
for (Walk t277666(({ const Value t277667 = self; invoke(t277667, NM(75), SITE(184905), nullptr, uint32_t(0)); })); t277666.next();) { Value p_114213 = t277666.now();
if (truthy(({ const Value t277672 = ({ const Value t277669 = ({ const Value t277668 = p_114213; !truthy(t277668) ? t277668 : Value(!equal(get(p_114213, NM(4288), SITE(184906)), Value(false))); }); !truthy(t277669) ? t277669 : Value(less(lengthOf(get(p_114213, NM(2694), SITE(184907)), SITE(184908)), Value(6.0), 3)); }); !truthy(t277672) ? t277672 : Value((!truthy(best2_114212) || (({ Value t277670 = get(p_114213, NM(4289), SITE(184909)); less(t277670, get(best2_114212, NM(4289), SITE(184910)), 1); }) && (std::fabs(({ Value t277671 = get(p_114213, NM(4289), SITE(184911)); (num(t277671) - num(get(best2_114212, NM(4289), SITE(184912)))); })) > 4000.0)))); }))) {
(void)(best2_114212 = p_114213);
}
}
return best2_114212;
}
// log 171794
Value w20115(const Call& c) { (void)c;     Value x_114772 = c[0]; Value k_114773 = c[1]; 
return (equal(k_114773, TX(4246)) ? TX(14976) : TX(14977));
}
// ask 172095
Value w20206(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2650), TX(15367), TX(15368)}), listed({TX(15369), TX(15370), TX(15371)})})});
}
// spare3 173625
Value w20514(const Call& c) { (void)c;     Value car3_115277 = c[0]; 
return Value((less(({ const Value t280132 = get(car3_115277, NM(2200), SITE(187551)); truthy(t280132) ? t280132 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t280131 = get(car3_115277, NM(2200), SITE(187550)); truthy(t280131) ? t280131 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// told3 173626
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115278 = c[0]; 
return ({ const Value t280133[] = {Value(((num(({ const Value t280134 = get(car3_115278, NM(2200), SITE(187552)); truthy(t280134) ? t280134 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp41_5724, undefined, t280133, uint32_t(1)); });
}
// title 174053
Value w20579(const Call& c) { (void)c;      
return TX(15958);
}
// text 174053
Value w20580(const Call& c) { (void)c;      
return TX(15959);
}
// ok 174067
Value w20617(const Call& c) { (void)c;     Value s2_115396 = c[0]; 
return ({ const Value t280355 = get(s2_115396, NM(1512), SITE(187727)); ({ const Value t280356[] = {Value(function(w20618, "", 1, {s2_115396}, 2))}; invoke(t280355, NM(73), SITE(187728), t280356, uint32_t(1)); }); });
}
// home 174968
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115704 = c[0]; 
Value e_115705 = get(s2_115704, NM(2254), SITE(188661));
(void)({ const Value t281587[] = {e_115705, TX(16207)}; call(G.need2_5915, undefined, t281587, uint32_t(2)); });
if (equal(get(e_115705, NM(83), SITE(188662)), TX(3297))) {
return ({ const Value t281588 = G.WAY6_5995; ({ const Value t281589[] = {s2_115704}; invoke(t281588, NM(715), SITE(188663), t281589, uint32_t(1)); }); });
}
if ((equal(get(e_115705, NM(1913), SITE(188664)), TX(3637)) || equal(get(e_115705, NM(1913), SITE(188665)), TX(965)))) {
{
(void)({ const Value t281590 = get(e_115705, NM(2252), SITE(188666)); ({ const Value t281591[] = {TX(16208)}; invoke(t281590, NM(2), SITE(188667), t281591, uint32_t(1)); }); });
if (!equal(get(e_115705, NM(83), SITE(188668)), TX(3553))) {
(void)({ const bool t281592 = true; set(e_115705, NM(2387), Value(t281592), SITE(188669)); t281592; });
}
}
}
(void)f5927(s2_115704);
return undefined;
}
// otherBuilder 175253
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115781 = c[0]; Value car3_115782 = c[1]; 
double mine7_115783 = f5777(car3_115782, undefined, undefined); Value near14_115784 = ({ const Value t281742 = ({ Arr* t281741 = array(10); spread(t281741, get(get(G.GROUPS2_5777, NM(2279), SITE(188795)), NM(1512), SITE(188796))); t281741->push(Value(0.0)); t281741->push(Value(1.0)); t281741->push(Value(6.0)); t281741->push(Value(7.0)); t281741->push(Value(9.0)); t281741->push(Value(10.0)); t281741->push(Value(11.0)); t281741->push(Value(21.0)); t281741->push(Value(22.0)); Value{t281741}; }); ({ const Value t281743[] = {Value(function(w20793, "", 1, {Value(mine7_115783)}, 2))}; invoke(t281742, NM(70), SITE(188797), t281743, uint32_t(1)); }); }); Value i_115785 = ({ const Value t281744[] = {s2_115781, (truthy(lengthOf(near14_115784, SITE(188799))) ? near14_115784 : listed({get(car3_115782, NM(495), SITE(188798))}))}; call(G.pick4_5733, undefined, t281744, uint32_t(2)); });
return made(SHAPE(950), {i_115785, ({ const Value t281745[] = {Value(({ double t281747 = (mine7_115783 * num(({ const Value t281746[] = {s2_115781, Value(0.965), Value(1.05)}; call(G.between5_5734, undefined, t281746, uint32_t(3)); }))); (t281747 / num(element(get(element(G.T5_5744, i_115785), NM(2022), SITE(188800)), 2.0))); }))}; call(G.r3_5726, undefined, t281745, uint32_t(1)); })});
}
// function 176217
Value w20863(const Call& c) { Globals& G = *now_; (void)c;     Value x_115949 = c[0]; 
return ({ const Value t282401[] = {x_115949}; call(G.sec5_5730, undefined, t282401, uint32_t(1)); });
}
// function 176258
Value w20896(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116010 = c[0]; 
return ({ const Value t282621[] = {c3_116010}; call(G.winterCar_5967, undefined, t282621, uint32_t(1)); });
}
// function 176306
Value w20935(const Call& c) { (void)c;   const Value s2_116071 = c.fn->held_()[0];  Value key7_116075 = c[0]; 
return made(SHAPE(2893), {f5869(s2_116071, key7_116075), f5877(s2_116071, key7_116075, TX(3614))});
}
// wear 176693
Value w21042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_116308 = get(get(get(get(self, NM(3866), SITE(191002)), NM(846), SITE(191003)), NM(680), SITE(191004)), NM(1141), SITE(191005));
return listed({get(c2_116308, NM(2001), SITE(191006)), get(c2_116308, NM(2008), SITE(191007)), get(c2_116308, NM(1845), SITE(191008)), get(c2_116308, NM(2153), SITE(191009))});
}
// STORIES 178046
Value w21208(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6135;
}
// function 178323
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116772 = c[0]; 
(void)({ const Value t284911 = p2_116772; ({ const Value t284912[] = {TX(16835), TX(4480)}; invoke(t284911, NM(550), SITE(192162), t284912, uint32_t(2)); }); });
(void)({ const Value t284913 = p2_116772; ({ const Value t284914[] = {TX(16836), TX(4480)}; invoke(t284913, NM(550), SITE(192163), t284914, uint32_t(2)); }); });
(void)({ const Value t284915 = p2_116772; ({ const Value t284916[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16837)}; invoke(t284915, NM(61), SITE(192164), t284916, uint32_t(5)); }); });
(void)({ const Value t284917 = p2_116772; ({ const Value t284918[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6075}; invoke(t284917, NM(171), SITE(192165), t284918, uint32_t(4)); }); });
(void)({ const Value t284919 = p2_116772; ({ const Value t284920[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(652), Value(0.014)}; invoke(t284919, NM(275), SITE(192166), t284920, uint32_t(7)); }); });
(void)({ const Value t284921 = p2_116772; ({ const Value t284922[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1910), Value(0.008)}; invoke(t284921, NM(117), SITE(192167), t284922, uint32_t(3)); }); });
return undefined;
}
// function 178852
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116922 = c[0]; 
double a2_116923 = (truthy(get(get(c2_116922, NM(103), SITE(192430)), NM(3770), SITE(192431))) ? 0.5 : (num(get(c2_116922, NM(174), SITE(192429))) * 1.9)); double R6_116924 = 1.08; double Y_116925 = ({ Value t285334 = get(get(c2_116922, NM(789), SITE(192432)), NM(481), SITE(192433)); (num(t285334) - ({ double t285333 = (G.HIGH8_6080 - 0.45); (t285333 * num(get(get(c2_116922, NM(789), SITE(192434)), NM(152), SITE(192435)))); })); });
(void)({ const Value t285335 = get(c2_116922, NM(124), SITE(192436)); ({ const Value t285336[] = {({ const Value t285337 = c2_116922; ({ const Value t285338[] = {get(get(c2_116922, NM(876), SITE(192437)), NM(1797), SITE(192438))}; invoke(t285337, NM(477), SITE(192439), t285338, uint32_t(1)); }); }), Value(Y_116925), Value(function(w21308, "", 1, {Value(a2_116923), Value(R6_116924)}, 2))}; invoke(t285335, NM(81), SITE(192440), t285336, uint32_t(3)); }); });
return undefined;
}
// function 178908
Value w21321(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116959 = c.fn->held_()[0]; const Value a2_116960 = c.fn->held_()[1]; const Value t_116961 = c.fn->held_()[2]; const Value pull2_116962 = c.fn->held_()[3]; const Value side8_116963 = c.fn->held_()[4];  Value p2_116964 = c[0]; 
return ({ const Value t285422[] = {p2_116964, hook_116959, a2_116960, t_116961, pull2_116962, side8_116963}; call(G.blockAt_6119, undefined, t285422, uint32_t(6)); });
}
// function 179209
Value w21381(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117125 = c[0]; 
const Value t285800 = c2_117125; needObject(t285800); Value P15_117126 = get(t285800, NM(876), SITE(192793)); double a2_117127 = (num(get(P15_117126, NM(186), SITE(192794))) - 0.9); Value k_117128 = ({ const Value t285801[] = {TX(1399), Value((num(get(P15_117126, NM(12), SITE(192795))) - 0.5))}; construct(G.Way2_6055, t285801, uint32_t(2)); }); Value h4_117129 = ({ const Value t285802[] = {TX(3159), get(P15_117126, NM(715), SITE(192796))}; construct(G.Way2_6055, t285802, uint32_t(2)); });
(void)({ const Value t285805 = ({ const Value t285803 = k_117128; ({ const Value t285804[] = {add(get(P15_117126, NM(715), SITE(192797)), Value(0.85)), Value(1.2)}; invoke(t285803, NM(1131), SITE(192798), t285804, uint32_t(2)); }); }); ({ const Value t285806[] = {Value((-1.0))}; invoke(t285805, NM(169), SITE(192799), t285806, uint32_t(1)); }); });
Value t0_117130 = get(k_117128, NM(174), SITE(192800));
(void)({ const Value t285815 = ({ const Value t285813 = ({ const Value t285811 = ({ const Value t285809 = ({ const Value t285807 = k_117128; ({ const Value t285808[] = {TX(497), Value(2.2)}; invoke(t285807, NM(1135), SITE(192801), t285808, uint32_t(2)); }); }); ({ const Value t285810[] = {TX(499), Value(7.4)}; invoke(t285809, NM(1135), SITE(192802), t285810, uint32_t(2)); }); }); ({ const Value t285812[] = {TX(1382), Value(1.6)}; invoke(t285811, NM(1135), SITE(192803), t285812, uint32_t(2)); }); }); ({ const Value t285814[] = {Value((num(get(P15_117126, NM(12), SITE(192804))) - 0.5)), Value(1.5)}; invoke(t285813, NM(1131), SITE(192805), t285814, uint32_t(2)); }); }); ({ const Value t285816[] = {Value(1.0)}; invoke(t285815, NM(101), SITE(192806), t285816, uint32_t(1)); }); });
(void)({ const Value t285829 = ({ const Value t285827 = ({ const Value t285825 = ({ const Value t285823 = ({ const Value t285821 = ({ const Value t285819 = ({ const Value t285817 = h4_117129; ({ const Value t285818[] = {t0_117130}; invoke(t285817, NM(1146), SITE(192807), t285818, uint32_t(1)); }); }); ({ const Value t285820[] = {Value(1.0)}; invoke(t285819, NM(169), SITE(192808), t285820, uint32_t(1)); }); }); ({ const Value t285822[] = {TX(1396), Value(2.4)}; invoke(t285821, NM(1135), SITE(192809), t285822, uint32_t(2)); }); }); ({ const Value t285824[] = {TX(1121), Value(6.0), made(SHAPE(185), {TX(1074), TX(4382)})}; invoke(t285823, NM(1135), SITE(192810), t285824, uint32_t(3)); }); }); ({ const Value t285826[] = {TX(1261), Value(1.6)}; invoke(t285825, NM(1135), SITE(192811), t285826, uint32_t(2)); }); }); ({ const Value t285828[] = {TX(1209), Value(1.6)}; invoke(t285827, NM(1135), SITE(192812), t285828, uint32_t(2)); }); }); invoke(t285829, NM(101), SITE(192813), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {({ const Value t285830[] = {k_117128, h4_117129}; call(G.longest_6056, undefined, t285830, uint32_t(2)); }), listed({listed({add(t0_117130, Value(0.2)), TX(1399), TX(16942)}), listed({add(t0_117130, Value(2.6)), TX(3159), TX(16943)}), listed({add(t0_117130, Value(8.4)), TX(3159), TX(16944)})}), Value(array()), Value(function(w21382, "at", 1, {h4_117129, k_117128}, 2))});
}
// weeks 179281
Value w21422(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6198;
}
// function 179748
Value w21465(const Call& c) { (void)c;   const double fly3_117226 = num(c.fn->held_()[0]); const Value c2_117221 = c.fn->held_()[1];  Value p_117228 = c[0]; 
(void)({ const Value t286076 = p_117228; ({ const Value t286077[] = {TX(16969), TX(4445), Value(0.0)}; invoke(t286076, NM(550), SITE(193047), t286077, uint32_t(3)); }); });
(void)({ const Value t286078 = p_117228; ({ const Value t286079[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4541), Value(0.0)}; invoke(t286078, NM(124), SITE(193048), t286079, uint32_t(3)); }); });
if (truthy(fly3_117226)) {
(void)({ const Value t286080 = p_117228; ({ const Value t286081[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_117221, NM(174), SITE(193049))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16970), Value(0.0)}; invoke(t286080, NM(124), SITE(193050), t286081, uint32_t(3)); }); });
} else {
(void)({ const Value t286082 = p_117228; ({ const Value t286083[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4541), Value(0.006)}; invoke(t286082, NM(117), SITE(193051), t286083, uint32_t(3)); }); });
}
return undefined;
}
// things 180799
Value w21626(const Call& c) { (void)c;      
return Value(array());
}
// function 181081
Value w21651(const Call& c) { (void)c;     Value c2_117684 = c[0]; 
double a2_117685 = (std::sin((num(get(c2_117684, NM(174), SITE(193994))) * 0.9)) * 0.05);
(void)({ const Value t287509 = get(c2_117684, NM(124), SITE(193995)); ({ const Value t287510[] = {({ const Value t287511 = c2_117684; ({ const Value t287512[] = {Value((num(get(get(c2_117684, NM(876), SITE(193996)), NM(186), SITE(193997))) - 0.1))}; invoke(t287511, NM(477), SITE(193998), t287512, uint32_t(1)); }); }), Value(({ Value t287513 = get(get(c2_117684, NM(789), SITE(193999)), NM(481), SITE(194000)); (num(t287513) - (2.6 * num(get(get(c2_117684, NM(789), SITE(194001)), NM(152), SITE(194002))))); })), Value(function(w21652, "", 1, {c2_117684, Value(a2_117685)}, 2))}; invoke(t287509, NM(81), SITE(194003), t287510, uint32_t(3)); }); });
return undefined;
}
// plan 181188
Value w21668(const Call& c) { (void)c;     Value i_117742 = c[0]; Value wide4_117743 = c[1]; Value G23_117744 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_117744, NM(186), SITE(194102)), Value((num(get(G23_117744, NM(186), SITE(194103))) - 2.2)), add(get(G23_117744, NM(186), SITE(194104)), Value(2.2)), Value((num(get(G23_117744, NM(186), SITE(194105))) - 2.6)), Value((num(get(G23_117744, NM(186), SITE(194106))) - 1.35))});
}
// function 181307
Value w21688(const Call& c) { (void)c;     Value m3_117827 = c[0]; 
return listed({Value((num(element(m3_117827, 1.0)) / 100.0)), Value((num(element(m3_117827, 2.0)) / 100.0))});
}
// wiper 181312
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value p_117836 = c[0]; Value G23_117837 = c[1]; 
Value w_117838 = ({ const Value t287893[] = {G23_117837}; call(G.screen4_6232, undefined, t287893, uint32_t(1)); });
(void)({ const Value t287894 = p_117836; ({ const Value t287895[] = {element(w_117838, 0.0), element(w_117838, 1.0), Value(function(w21696, "", 1, {}, 2)), Value((-num(element(w_117838, 2.0))))}; invoke(t287894, NM(664), SITE(194230), t287895, uint32_t(4)); }); });
return undefined;
}
// function 182942
Value w21824(const Call& c) { (void)c;   const double x_118165 = num(c.fn->held_()[0]); const Value r4_118154 = c.fn->held_()[1]; const Value G23_118153 = c.fn->held_()[2]; const Value a2_118155 = c.fn->held_()[3]; const Value c2_118151 = c.fn->held_()[4];  Value p_118167 = c[0]; 
(void)({ const Value t288473 = p_118167; ({ const Value t288474[] = {Value(x_118165), Value(0.0), Value(function(w21825, "", 1, {}, 2))}; invoke(t288473, NM(664), SITE(194634), t288474, uint32_t(3)); }); });
(void)({ const Value t288475 = p_118167; ({ const Value t288476[] = {Value(x_118165), r4_118154, Value(function(w21826, "", 1, {G23_118153, Value(x_118165), a2_118155, r4_118154, c2_118151}, 2))}; invoke(t288475, NM(664), SITE(194635), t288476, uint32_t(3)); }); });
return undefined;
}
// function 183189
Value w21908(const Call& c) { (void)c;      
return Value(1.0);
}
// skip 184028
Value w22005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118652 = get(self, NM(617), SITE(195973));
if (!truthy(r4_118652)) {
return Value(false);
}
(void)({ const Value t289961 = null; set(self, NM(2252), t289961, SITE(195974)); t289961; });
(void)({ Value t289963; t289963 = ({ const Value t289964 = get(self, NM(2427), SITE(195975)); const Value t289965 = get(t289964, NM(2348), SITE(195976)); if (t289965.none()) goto L289962; call(t289965, t289964, nullptr, uint32_t(0)); }); L289962: t289963; });
(void)({ const double t289966 = 1.0; set(r4_118652, NM(4422), Value(t289966), SITE(195977)); t289966; });
(void)({ const Value t289967 = self; ({ const Value t289968[] = {Value(true)}; invoke(t289967, NM(225), SITE(195978), t289968, uint32_t(1)); }); });
(void)({ Value t289970; t289970 = ({ const Value t289971 = get(self, NM(2427), SITE(195979)); const Value t289972 = get(t289971, NM(1311), SITE(195980)); if (t289972.none()) goto L289969; ({ const Value t289973[] = {Value(array())}; call(t289972, t289971, t289973, uint32_t(1)); }); }); L289969: t289970; });
return Value(true);
}
// sky 185515
Value w22271(const Call& c) { Globals& G = *now_; (void)c;     Value p_119360 = c[0]; Value b_119361 = c[1]; 
return ({ const Value t292073 = p_119360; ({ const Value t292074[] = {element(b_119361, 0.0), Value(G.DEEP6_6418), Value(({ Value t292075 = element(b_119361, 1.0); (num(t292075) - num(element(b_119361, 0.0))); })), Value(({ double t292076 = G.HIGH11_6417; (t292076 - G.DEEP6_6418); })), ({ const Value t292077 = p_119360; ({ const Value t292078[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6417), listed({Value(0.0), TX(17407)}), listed({Value(0.5), TX(17408)}), listed({Value(1.0), TX(17409)})}; invoke(t292077, NM(127), SITE(197940), t292078, uint32_t(7)); }); }), Value(0.0)}; invoke(t292073, NM(61), SITE(197941), t292074, uint32_t(6)); }); });
}
// function 187068
Value w22456(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_120223 = num(c.fn->held_()[0]); const double mouth2_120226 = num(c.fn->held_()[1]); const double rot_120224 = num(c.fn->held_()[2]);  Value p_120252 = c[0]; 
return ({ const Value t294445 = p_120252; ({ const Value t294446[] = {Value(0.0), Value(0.0), Value(function(w22457, "", 1, {Value(h4_120223), Value(mouth2_120226), self}, 2)), Value(rot_120224)}; invoke(t294445, NM(664), SITE(199691), t294446, uint32_t(4)); }); });
}
// function 187440
Value w22514(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120432 = c.fn->held_()[0]; const Value h4_120433 = c.fn->held_()[1]; const Value c2_120434 = c.fn->held_()[2]; const Value e_120435 = c.fn->held_()[3];  Value p3_120436 = c[0]; 
(void)({ const Value t294874 = p3_120436; ({ const Value t294875[] = {Value(0.0), Value((num(w_120432) * 1.4)), Value(0.45), Value(0.007)}; invoke(t294874, NM(239), SITE(200019), t294875, uint32_t(4)); }); });
(void)({ const Value t294876 = p3_120436; ({ const Value t294877[] = {Value((-num(w_120432))), Value(0.0), Value((2.0 * num(w_120432))), h4_120433, ({ const Value t294878 = p3_120436; ({ const Value t294879[] = {Value((-num(w_120432))), Value(0.0), w_120432, Value(0.0), listed({Value(0.0), TX(17740)}), listed({Value(0.35), c2_120434}), listed({Value(1.0), TX(17741)})}; invoke(t294878, NM(127), SITE(200020), t294879, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t294876, NM(61), SITE(200021), t294877, uint32_t(8)); }); });
(void)({ const Value t294880 = p3_120436; ({ const Value t294881[] = {Value(((-num(w_120432)) - 0.002)), Value((num(h4_120433) - 0.004)), Value(((2.0 * num(w_120432)) + 0.004)), Value(0.016), ({ const Value t294882 = p3_120436; ({ const Value t294883[] = {Value((-num(w_120432))), Value(0.0), w_120432, Value(0.0), listed({Value(0.0), TX(17742)}), listed({Value(0.35), e_120435}), listed({Value(1.0), TX(17743)})}; invoke(t294882, NM(127), SITE(200022), t294883, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t294880, NM(61), SITE(200023), t294881, uint32_t(8)); }); });
(void)({ const Value t294884 = p3_120436; ({ const Value t294885[] = {Value(0.0), add(h4_120433, Value(0.018)), Value(0.008), e_120435, G.INK19_6492, Value(0.0014)}; invoke(t294884, NM(171), SITE(200024), t294885, uint32_t(6)); }); });
(void)({ const Value t294886 = p3_120436; ({ const Value t294887[] = {Value(((-num(w_120432)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120432)) - 0.002)), Value(0.006), e_120435, Value(0.0)}; invoke(t294886, NM(61), SITE(200025), t294887, uint32_t(6)); }); });
return undefined;
}
// counter 188123
Value w22606(const Call& c) { Globals& G = *now_; (void)c;     Value p_120864 = c[0]; Value w_120865 = c[1]; Value y02_120866 = c[2]; Value y12_120867 = c[3]; 
(void)({ const Value t295860 = p_120864; ({ const Value t295861[] = {Value((-0.1)), y02_120866, add(w_120865, Value(0.2)), Value(((num(y12_120867) - num(y02_120866)) + 0.1)), TX(17847), Value(0.0)}; invoke(t295860, NM(61), SITE(200616), t295861, uint32_t(6)); }); });
for (Walk t295862(listed({Value(1.2), Value(1.56)})); t295862.next();) { Value y_120868 = t295862.now();
{
(void)({ const Value t295863 = p_120864; ({ const Value t295864[] = {Value(0.2), y_120868, Value(2.3), Value(0.03), TX(17848)}; invoke(t295863, NM(61), SITE(200617), t295864, uint32_t(5)); }); });
{ double i_120869 = 0.0;
for (; (i_120869 < 15.0); (i_120869 = (i_120869 + 1.0))) {
(void)({ const Value t295866 = p_120864; ({ const Value t295867[] = {Value((0.25 + (i_120869 * 0.15))), add(y_120868, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t295868[] = {Value(double(i32((num(y_120868) * 9.0)) | i32(0.0))), Value(i_120869), Value(2.0)}; call(G.hash_268, undefined, t295868, uint32_t(3)); }))))), ({ Value t295870 = listed({TX(17835), TX(17836), TX(17102), TX(17837), TX(4165), TX(17838)}); element(t295870, double(i32((num(({ const Value t295869[] = {Value(i_120869), Value(double(i32((num(y_120868) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t295869, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6539, Value(0.01)}; invoke(t295866, NM(61), SITE(200618), t295867, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t295871 = p_120864; ({ const Value t295872[] = {Value(3.5), Value(0.99), Value(function(w22607, "", 1, {}, 2))}; invoke(t295871, NM(664), SITE(200619), t295872, uint32_t(3)); }); });
return undefined;
}
// function 188470
Value w22656(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121011 = c.fn->held_()[0];  Value p2_121021 = c[0]; 
(void)({ const Value t296314[] = {p2_121021}; call(G.bench_2449, undefined, t296314, uint32_t(1)); });
(void)({ const Value t296315 = p2_121021; ({ const Value t296316[] = {Value(0.5), Value(0.88), Value(function(w22657, "", 1, {q2_121011}, 2)), Value(0.0), Value(0.72)}; invoke(t296315, NM(664), SITE(200801), t296316, uint32_t(5)); }); });
(void)({ const Value t296317 = p2_121021; ({ const Value t296318[] = {Value(1.2), Value(0.88), Value(function(w22658, "", 1, {}, 2))}; invoke(t296317, NM(664), SITE(200802), t296318, uint32_t(3)); }); });
return undefined;
}
// function 188537
Value w22670(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121056 = c[0]; 
return ({ const Value t296376 = p3_121056; ({ const Value t296377[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17926), G.INK21_6539, Value(0.004), Value(0.008)}; invoke(t296376, NM(61), SITE(200830), t296377, uint32_t(8)); }); });
}
// prace 188543
Value w22671(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121057 = c[0]; 
Value la_121058 = ({ const Value t296378[] = {get(q2_121057, NM(1062), SITE(200831))}; call(G.long3_6551, undefined, t296378, uint32_t(1)); }); Value lb_121059 = ({ const Value t296379[] = {get(q2_121057, NM(2971), SITE(200832))}; call(G.long3_6551, undefined, t296379, uint32_t(1)); }); double w_121060 = Jmax(11.5, num(add(add(la_121058, Value(Jmin(num(lb_121059), 5.0))), Value(3.4)))); double a2_121061 = (0.3 + (num(la_121058) / 2.0)); Value b_121062 = ({ Value t296380 = add(la_121058, Value(2.9)); add(t296380, Value((num(lb_121059) / 2.0))); });
return made(SHAPE(3098), {Value(w_121060), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t296381 = G.UNDER6_6566; ({ const Value t296382[] = {Value(function(w22672, "", 1, {Value(w_121060)}, 2))}; invoke(t296381, NM(16), SITE(200833), t296382, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14531), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14532), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4713), Value((-4.0)), Value(0.6)})}), Value(function(w22673, "back", 3, {la_121058, lb_121059}, 2)), Value(function(w22674, "live", 2, {q2_121057, Value(a2_121061), b_121062, la_121058}, 2))});
}
// function 189233
Value w22784(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121350 = c.fn->held_()[0];  Value p2_121353 = c[0]; 
double a2_121354 = ({ double t297283 = (0.16 * num(({ const Value t297282[] = {Value((num(t_121350) * 5.0))}; call(G.sin10_6544, undefined, t297282, uint32_t(1)); }))); (t297283 * (less(t_121350, Value(7.0), 0) ? std::exp(((-(num(t_121350) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t297284 = p2_121353; ({ const Value t297285[] = {Value(0.0), Value(0.0), Value(function(w22785, "", 1, {}, 2)), Value(a2_121354)}; invoke(t297284, NM(664), SITE(201165), t297285, uint32_t(4)); }); });
return undefined;
}
// back 190288
Value w22933(const Call& c) { Globals& G = *now_; (void)c;     Value p_121839 = c[0]; Value w_121840 = c[1]; Value h4_121841 = c[2]; 
(void)({ const Value t298480[] = {p_121839, w_121840, h4_121841, made(SHAPE(3143), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18251), TX(18252)})})}; call(G.strip3_6631, undefined, t298480, uint32_t(4)); });
(void)({ const Value t298481[] = {p_121839, w_121840, Value((-0.36)), TX(18179), TX(18180), Value(30.0)}; call(G.grass2_6602, undefined, t298481, uint32_t(6)); });
return undefined;
}
// function 191062
Value w23061(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122176 = c[0]; 
(void)({ const Value t299461[] = {p2_122176, Value(0.35), Value(0.0)}; call(G.eye4_6608, undefined, t299461, uint32_t(3)); });
return undefined;
}
// bertnear 191369
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122393 = c[0]; 
return ({ const Value t299999[] = {Value(2.05), Value(0.0), Value(function(w23130, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4708), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18318), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w23131, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299999, uint32_t(4)); });
}
// function 191680
Value w23196(const Call& c) { Globals& G = *now_; (void)c;     Value p_122598 = c[0]; Value w_122599 = c[1]; Value h4_122600 = c[2]; 
(void)({ const Value t300488[] = {p_122598, w_122599, h4_122600, TX(5033), TX(18590)}; call(G.night10_6558, undefined, t300488, uint32_t(5)); });
(void)({ const Value t300489 = p_122598; ({ const Value t300490[] = {Value((-0.1)), Value((-0.1)), add(w_122599, Value(0.2)), Value((num(h4_122600) * 0.3)), TX(18368), Value(0.0)}; invoke(t300489, NM(61), SITE(202706), t300490, uint32_t(6)); }); });
return undefined;
}
// bertdusk 191759
Value w23211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122644 = c[0]; 
return ({ const Value t300594[] = {Value(1.8), Value(0.0), Value(function(w23212, "", 3, {}, 2)), made(SHAPE(3193), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4897), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23214, "live", 3, {}, 2)), Value(function(w23216, "over", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300594, uint32_t(4)); });
}
// function 191789
Value w23222(const Call& c) { Globals& G = *now_; (void)c;     Value p_122673 = c[0]; Value w_122674 = c[1]; Value h4_122675 = c[2]; 
(void)({ const Value t300645[] = {p_122673, w_122674, h4_122675, made(SHAPE(3216), {Value(0.4), Value(0.16), listed({TX(18251), TX(18252)})})}; call(G.FAR15_6646, undefined, t300645, uint32_t(4)); });
return undefined;
}
// function 191864
Value w23234(const Call& c) { (void)c;     Value q2_122707 = c[0]; 
return element(q2_122707, 1.0);
}
// function 192306
Value w23305(const Call& c) { (void)c;   const Value z_122884 = c.fn->held_()[0]; const Value i_122901 = c.fn->held_()[1];  Value j_122902 = c[0]; 
return glue({TX(2999), ({ const Value t301417 = ({ Value t301416 = element(z_122884, 0.0); add(t301416, Value((num(i_122901) * 3.4))); }); ({ const Value t301418[] = {Value(1.0)}; invoke(t301417, NM(437), SITE(203561), t301418, uint32_t(1)); }); }), TX(2987), ({ const Value t301420 = Value(({ double t301419 = (num(element(z_122884, 1.0)) - 14.0); (t301419 + (num(j_122902) * 3.8)); })); ({ const Value t301421[] = {Value(1.0)}; invoke(t301420, NM(437), SITE(203562), t301421, uint32_t(1)); }); }), TX(18660), (truthy(Jmod(num(add(i_122901, j_122902)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// back 192532
Value w23344(const Call& c) { Globals& G = *now_; (void)c;     Value p_123089 = c[0]; Value w_123090 = c[1]; Value h4_123091 = c[2]; Value o_123092 = c[3]; 
(void)({ const Value t301858 = p_123089; ({ const Value t301859[] = {Value((-0.1)), Value(0.4), add(w_123090, Value(0.2)), Value(0.62), ({ const Value t301860 = p_123089; ({ const Value t301861[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18787)}), listed({Value(1.0), TX(18788)})}; invoke(t301860, NM(127), SITE(203879), t301861, uint32_t(6)); }); }), Value(0.0)}; invoke(t301858, NM(61), SITE(203880), t301859, uint32_t(6)); }); });
(void)({ const Value t301862[] = {p_123089, w_123090, Value(0.96), Value(0.22), TX(18789), Value(41.0), Value(14.0)}; call(G.ridge8_6707, undefined, t301862, uint32_t(7)); });
(void)({ const Value t301863 = p_123089; ({ const Value t301864[] = {Value((-0.1)), Value(0.4), add(w_123090, Value(0.2)), Value(0.2), TX(18790), Value(0.0)}; invoke(t301863, NM(61), SITE(203881), t301864, uint32_t(6)); }); });
for (Walk t301865(listed({listed({Value((num(w_123090) * 0.36)), Value(1.05)}), listed({Value((num(w_123090) * 0.62)), Value(0.85)}), listed({Value((num(w_123090) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t301865.next();) { const Value t301866 = listOf(t301865.now()); Value a2_123093 = element(t301866, 0.0); Value s2_123094 = element(t301866, 1.0);
(void)({ const Value t301867[] = {p_123089, a2_123093, Value(0.48), s2_123094, a2_123093}; call(G.palm6_6712, undefined, t301867, uint32_t(5)); });
}
return undefined;
}
// function 192708
Value w23385(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123217 = c.fn->held_()[0]; const double X_123215 = num(c.fn->held_()[1]); const double gap3_123213 = num(c.fn->held_()[2]); const Value t_123218 = c.fn->held_()[3];  Value c2_123224 = c[0]; Value k_123225 = c[1]; 
if (truthy(c2_123224)) {
(void)({ const Value t302127 = p_123217; ({ const Value t302128[] = {Value(({ double t302130 = ((X_123215 - 0.05) - (num(add(k_123225, Value(0.5))) * gap3_123213)); (t302130 - (num(({ const Value t302129[] = {c2_123224}; call(G.long3_6551, undefined, t302129, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23386, "", 1, {c2_123224, k_123225, t_123218}, 2)), Value(0.0), Value(0.94)}; invoke(t302127, NM(664), SITE(203989), t302128, uint32_t(5)); }); });
}
return undefined;
}
// at19 193045
Value w23446(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123389 = c.fn->held_()[0];  Value f3_123391 = c[0]; 
return ({ const Value t302535 = p_123389; ({ const Value t302536[] = {Value(0.0), get(self, NM(368), SITE(204192)), f3_123391}; invoke(t302535, NM(81), SITE(204193), t302536, uint32_t(3)); }); });
}
// function 193054
Value w23448(const Call& c) { (void)c;   const Value E2_123386 = c.fn->held_()[0]; const Value t_123388 = c.fn->held_()[1];  Value p2_123393 = c[0]; 
return ({ const Value t302539 = E2_123386; ({ const Value t302540[] = {p2_123393, t_123388}; invoke(t302539, NM(159), SITE(204195), t302540, uint32_t(2)); }); });
}
// function 193174
Value w23477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123430 = c[0]; 
return ({ const Value t302678 = self; ({ const Value t302679[] = {e_123430}; invoke(t302678, NM(4478), SITE(204313), t302679, uint32_t(1)); }); });
}
// function 193572
Value w23527(const Call& c) { (void)c;   const Value e_123515 = c.fn->held_()[0];  Value c2_123527 = c[0]; 
return Value(({ Value t303271 = get(c2_123527, NM(80), SITE(205034)); equal(t303271, get(get(e_123515, NM(127), SITE(205035)), NM(1141), SITE(205036))); }));
}
// function 193711
Value w23604(const Call& c) { (void)c;   const Value main_123664 = c.fn->held_()[0]; const Value home2_123667 = c.fn->held_()[1];  Value c2_123688 = c[0]; 
return Value((!equal(c2_123688, main_123664) && !equal(c2_123688, home2_123667)));
}
// function 193784
Value w23640(const Call& c) { Globals& G = *now_; (void)c;     const Value t304037 = listOf(c[0]); Value a2_123782 = element(t304037, 0.0); Value b_123783 = element(t304037, 1.0); 
return glue({TX(18724), (equal(a2_123782, TX(16490)) ? TX(1083) : TX(2)), TX(19105), ({ const Value t304038[] = {a2_123782}; call(G.h3_6741, undefined, t304038, uint32_t(1)); }), TX(19106), ({ const Value t304039[] = {b_123783}; call(G.h3_6741, undefined, t304039, uint32_t(1)); }), TX(2856)});
}
// function 194323
Value w23731(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123921 = c.fn->held_()[0];  Value l_123922 = c[0]; 
return ({ const Value t304579 = G.store4_5148; ({ const Value t304580[] = {({ const Value t304581[] = {i_123921, l_123922}; call(G.bestKey_6788, undefined, t304581, uint32_t(2)); }), null}; invoke(t304579, NM(75), SITE(206340), t304580, uint32_t(2)); }); });
}
// function 194797
Value w23760(const Call& c) { (void)c;     Value p_123979 = c[0]; 
return ({ const Value t304991 = p_123979; invoke(t304991, NM(11), SITE(206686), nullptr, uint32_t(0)); });
}
// function 194871
Value w23766(const Call& c) { (void)c;   Box* id_123985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_123984 = c.fn->held_()[1]; Box* gone2_123987 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123986 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_123980 = c.fn->held_()[4]; const Value out10_123983 = c.fn->held_()[5];  Value e_123991 = c[0]; 
if ((({ Value t305010 = get(e_123991, NM(2574), SITE(206703)); !equal(t305010, id_123985->v); }) || !truthy(call(can5_123984, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_123992 = (truthy(gone2_123987->v) ? 4.0 : 18.0); bool off3_123994 = (((({ double t305012 = ({ Value t305011 = get(r4_123986->v, NM(12), SITE(206704)); (num(t305011) - num(get(e_123991, NM(2569), SITE(206705)))); }); f23767(t305012, get(r4_123986->v, NM(12), SITE(206706)), m3_123992); }) || ({ double t305015 = ({ Value t305013 = get(e_123991, NM(2569), SITE(206707)); (num(t305013) - num(get(r4_123986->v, NM(595), SITE(206708)))); }); f23767(t305015, Value(({ Value t305014 = global(NM(9), SITE(206709)); (num(t305014) - num(get(r4_123986->v, NM(595), SITE(206710)))); })), m3_123992); })) || ({ double t305017 = ({ Value t305016 = get(r4_123986->v, NM(13), SITE(206711)); (num(t305016) - num(get(e_123991, NM(2570), SITE(206712)))); }); f23767(t305017, get(r4_123986->v, NM(13), SITE(206713)), m3_123992); })) || ({ double t305020 = ({ Value t305018 = get(e_123991, NM(2570), SITE(206714)); (num(t305018) - num(get(r4_123986->v, NM(2095), SITE(206715)))); }); f23767(t305020, Value(({ Value t305019 = global(NM(10), SITE(206716)); (num(t305019) - num(get(r4_123986->v, NM(2095), SITE(206717)))); })), m3_123992); }));
if (!equal(Value(off3_123994), gone2_123987->v)) {
(void)f23764(off3_123994, gone2_123987, el2_123980, out10_123983);
}
return undefined;
}
// ask 195905
Value w23922(const Call& c) { Globals& G = *now_; (void)c;     Value k_124146 = c[0]; Value name_124147 = c[1]; Value o_124148 = c[2]; Value on14_124149 = c[3]; Value t305810 = c[4]; if (t305810.undef()) t305810 = TX(2); Value note2_124150 = t305810; Value t305811 = c[5]; if (t305811.undef()) t305811 = TX(2); Value mark3_124151 = t305811; 
if (truthy(({ const Value t305812[] = {k_124146}; call(G.fixed2_7019, undefined, t305812, uint32_t(1)); }))) {
return TX(2);
}
Value l_124152 = ({ const Value t305813 = o_124148; ({ const Value t305814[] = {Value(function(w23923, "", 2, {}, 2))}; invoke(t305813, NM(16), SITE(207498), t305814, uint32_t(1)); }); }); Value now4_124153 = ({ const Value t305815 = l_124152; ({ const Value t305816[] = {Value(function(w23924, "", 1, {on14_124149}, 2))}; invoke(t305815, NM(208), SITE(207499), t305816, uint32_t(1)); }); });
(void)({ Value t305818 = G.OPT_7014; ({ const Value t305817 = made(SHAPE(3286), {name_124147, l_124152, on14_124149}); put(t305818, k_124146, t305817); t305817; }); });
if (((equal(lengthOf(l_124152, SITE(207500)), Value(2.0)) && equal(element(element(l_124152, 0.0), 1.0), TX(19302))) && equal(element(element(l_124152, 1.0), 1.0), TX(19303)))) {
{
Value y_124157 = ({ const Value t305819[] = {element(element(l_124152, 1.0), 0.0), on14_124149}; call(G.isOn_7023, undefined, t305819, uint32_t(2)); });
return ({ const Value t305820[] = {k_124146, name_124147, glue({TX(19304), y_124157, TX(2981), name_124147, TX(19305), k_124146, TX(19301), element(element(l_124152, (truthy(y_124157) ? 0.0 : 1.0)), 0.0), TX(19306)}), note2_124150, mark3_124151}; call(G.line9_7027, undefined, t305820, uint32_t(5)); });
}
}
if (truthy(({ const Value t305829 = ({ const bool t305821 = less(lengthOf(l_124152, SITE(207501)), Value(4.0), 0); !t305821 ? Value(t305821) : now4_124153; }); !truthy(t305829) ? t305829 : Value(({ Value t305828 = ({ double t305827 = ({ double t305824 = ({ double t305823 = (num(({ const Value t305822[] = {name_124147}; call(G.widthOf_4791, undefined, t305822, uint32_t(1)); })) * 1.04); (t305823 + (truthy(note2_124150) ? 50.0 : 14.0)); }); (t305824 + (truthy(mark3_124151) ? 56.0 : 0.0)); }); add(Value(t305827), ({ const Value t305825 = l_124152; ({ const Value t305826[] = {Value(function(w23925, "", 2, {}, 2)), Value(0.0)}; invoke(t305825, NM(132), SITE(207502), t305826, uint32_t(2)); }); })); }); less(t305828, call(G.half5_7024, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t305830[] = {k_124146, name_124147, glue({TX(19307), ({ const Value t305833 = ({ const Value t305831 = l_124152; ({ const Value t305832[] = {Value(function(w23926, "", 1, {k_124146, on14_124149}, 2))}; invoke(t305831, NM(16), SITE(207503), t305832, uint32_t(1)); }); }); ({ const Value t305834[] = {TX(2)}; invoke(t305833, NM(17), SITE(207504), t305834, uint32_t(1)); }); }), TX(2848)}), note2_124150, mark3_124151}; call(G.line9_7027, undefined, t305830, uint32_t(5)); });
}
return ({ const Value t305835[] = {k_124146, name_124147, ({ const Value t305836[] = {TX(265), k_124146, (truthy(now4_124153) ? element(now4_124153, 1.0) : TX(19308)), name_124147}; call(G.hit2_7028, undefined, t305836, uint32_t(4)); }), note2_124150, mark3_124151}; call(G.line9_7027, undefined, t305835, uint32_t(5)); });
}
// sound 196009
Value w23975(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t306148[] = {({ const Value t306149[] = {TX(19459), f23976(listed({listed({TX(5323), TX(19460)}), listed({TX(195), TX(19461)}), listed({TX(14424), TX(19462)}), listed({TX(1192), TX(19463)})})), (truthy(({ const Value t306151 = G.more7_7015; ({ const Value t306152[] = {TX(19478)}; invoke(t306151, NM(84), SITE(207789), t306152, uint32_t(1)); }); })) ? f23976(listed({listed({TX(3245), TX(19445)}), listed({TX(3062), TX(19464)}), listed({TX(3302), TX(19465)}), listed({TX(2784), TX(19466)}), listed({TX(1242), TX(19467)}), listed({TX(3076), TX(19468)}), listed({TX(19469), TX(19470)}), listed({TX(4897), TX(19471)}), listed({TX(622), TX(19472)}), listed({TX(774), TX(19473)}), listed({TX(4091), TX(19474)}), listed({TX(19475), TX(19476)}), listed({TX(1589), TX(19477)})})) : ({ const Value t306150[] = {TX(19478), TX(19479)}; call(G.unfold_7031, undefined, t306150, uint32_t(2)); }))}; call(G.group7_7032, undefined, t306149, uint32_t(3)); }), ({ Value t306156 = ({ const Value t306153[] = {TX(19480), call(G.talks_7040, undefined, nullptr, uint32_t(0))}; call(G.group7_7032, undefined, t306153, uint32_t(2)); }); add(t306156, ({ const Value t306154[] = {TX(16512), ({ const Value t306155[] = {TX(19481), TX(19482), listed({TX(19302), TX(19303)}), get(G.S43_6782, NM(2556), SITE(207790)), TX(19483)}; call(G.ask_7029, undefined, t306155, uint32_t(5)); })}; call(G.group7_7032, undefined, t306154, uint32_t(2)); })); })}; call(G.cols2_7033, undefined, t306148, uint32_t(2)); })});
}
// tag 196068
Value w24012(const Call& c) { Globals& G = *now_; (void)c;     Value b_124302 = c[0]; 
Value n3_124303 = ({ const Value t306380 = ({ const Value t306378 = b_124302; ({ const Value t306379[] = {TX(64)}; invoke(t306378, NM(4516), SITE(207979), t306379, uint32_t(1)); }); }); truthy(t306380) ? t306380 : get(b_124302, NM(109), SITE(207980)); });
if (truthy(({ const Value t306387 = ({ const bool t306386 = !truthy(n3_124303); t306386 ? Value(t306386) : ({ const Value t306385 = ({ const Value t306381 = get(G.body2_6756, NM(18), SITE(207981)); ({ const Value t306382[] = {TX(19692)}; invoke(t306381, NM(2096), SITE(207982), t306382, uint32_t(1)); }); }); !truthy(t306385) ? t306385 : ({ const Value t306383 = get(b_124302, NM(18), SITE(207983)); ({ const Value t306384[] = {TX(63)}; invoke(t306383, NM(2096), SITE(207984), t306384, uint32_t(1)); }); }); }); }); truthy(t306387) ? t306387 : Value((equal(get(b_124302, NM(80), SITE(207985)), TX(14422)) && ((G.often2_7066 = (G.often2_7066 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7065 = b_124302);
(void)({ const Value t306388 = n3_124303; set(G.TAG2_7063, NM(109), t306388, SITE(207986)); t306388; });
(void)({ const bool t306389 = false; set(G.TAG2_7063, NM(1162), Value(t306389), SITE(207987)); t306389; });
Value r4_124304 = ({ const Value t306390 = b_124302; invoke(t306390, NM(11), SITE(207988), nullptr, uint32_t(0)); }); Value q2_124305 = ({ const Value t306391 = G.TAG2_7063; invoke(t306391, NM(11), SITE(207989), nullptr, uint32_t(0)); });
(void)({ Value t306397 = get(G.TAG2_7063, NM(22), SITE(207995)); ({ const Value t306396 = add(Value(Jmax(6.0, ({ double t306395 = (({ Value t306392 = global(NM(9), SITE(207990)); (num(t306392) - num(get(q2_124305, NM(29), SITE(207991)))); }) - 6.0); Jmin(t306395, (({ Value t306394 = ({ Value t306393 = get(r4_124304, NM(12), SITE(207992)); add(t306393, get(r4_124304, NM(595), SITE(207993))); }); (num(t306394) - num(get(q2_124305, NM(29), SITE(207994)))); }) / 2.0)); }))), TX(8)); set(t306397, NM(12), t306396, SITE(207996)); t306396; }); });
(void)({ Value t306400 = get(G.TAG2_7063, NM(22), SITE(207999)); ({ const Value t306399 = add(Value(Jmax(6.0, (({ Value t306398 = get(r4_124304, NM(13), SITE(207997)); (num(t306398) - num(get(q2_124305, NM(42), SITE(207998)))); }) - 8.0))), TX(8)); set(t306400, NM(13), t306399, SITE(208000)); t306399; }); });
(void)(G.tagT_7064 = ({ const Value t306401[] = {G.untag_7067, Value(1600.0)}; call(global(NM(223), SITE(208001)), undefined, t306401, uint32_t(2)); }));
return undefined;
}
// covered 196812
Value w24128(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_7007));
}
// wheelKey 197080
Value w24176(const Call& c) { Globals& G = *now_; (void)c;     Value k_124473 = c[0]; 
return ({ const Value t307261 = ({ const Value t307256 = ({ const Value t307255 = ({ const Value t307254 = get(G.tour_7099, NM(2539), SITE(208753)); truthy(t307254) ? t307254 : ({ const Value t307253 = ({ const Value t307252 = get(G.tour_7099, NM(2650), SITE(208754)); !truthy(t307252) ? t307252 : Value(!equal(k_124473, TX(19752))); }); !truthy(t307253) ? t307253 : Value(!equal(k_124473, TX(19753))); }); }); !truthy(t307255) ? t307255 : element(G.HANDS2_7135, k_124473); }); !truthy(t307256) ? t307256 : Value(equal(get(G.S43_6782, NM(603), SITE(208755)), TX(3062))); }); !truthy(t307261) ? t307261 : ({ const Value t307257 = G.tour_7099; ({ const Value t307258[] = {k_124473, (truthy(({ const Value t307259 = G.held5_7137; ({ const Value t307260[] = {k_124473}; invoke(t307259, NM(84), SITE(208756), t307260, uint32_t(1)); }); })) ? element(G.HANDS2_7135, k_124473) : Value(0.0))}; invoke(t307257, NM(761), SITE(208757), t307258, uint32_t(2)); }); }); });
}
// rivals 198469
Value w24311(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7109, NM(2180), SITE(209361));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)w367, "room.js:84 function"},
{(const void*)f519, "waterface.js:8 at19"},
{(const void*)f609, "window.js:8 r4"},
{(const void*)f686, "road.js:115 bend4"}, {(const void*)w686, "road.js:115 bend4"},
{(const void*)w691, "road.js:127 function"},
{(const void*)w736, "road.js:169 function"},
{(const void*)f928, "blobs.js:8 reach2"},
{(const void*)w974, "figure.js:206 bottle"},
{(const void*)w985, "figure.js:208 camera"},
{(const void*)w998, "figure.js:211 nozzle"},
{(const void*)w1062, "fauna.js:138 R6"},
{(const void*)f1109, "fauna.js:291 tail4"},
{(const void*)w1114, "wildkin.js:14 function"},
{(const void*)f1209, "stationroom.js:84 rows6"},
{(const void*)f1345, "stationlocal.js:54 play"},
{(const void*)g1395, "stationlocal.js:81 function"}, {(const void*)w1395, "stationlocal.js:81 function"},
{(const void*)g1530, "stationlocal.js:164 function"}, {(const void*)w1530, "stationlocal.js:164 function"},
{(const void*)w1572, "stationwild.js:24 function"},
{(const void*)g1620, "stationwild.js:48 function"}, {(const void*)w1620, "stationwild.js:48 function"},
{(const void*)w1717, "stationrest.js:56 function"},
{(const void*)g1725, "stationrest.js:59 function"}, {(const void*)w1725, "stationrest.js:59 function"},
{(const void*)g1783, "stationmoonrest.js:30 function"}, {(const void*)w1783, "stationmoonrest.js:30 function"},
{(const void*)g1833, "stationmoon.js:9 bound"}, {(const void*)w1833, "stationmoon.js:9 bound"},
{(const void*)w1892, "stationmoon.js:33 function"},
{(const void*)g1971, "cloudpaint.js:12 tiles"}, {(const void*)w1971, "cloudpaint.js:12 tiles"},
{(const void*)f2012, "clouds.js:256 high4"},
{(const void*)f2018, "clouds.js:294 flash"},
{(const void*)w2115, "groundwork.js:16 function"},
{(const void*)w2219, "roadpaint.js:88 function"},
{(const void*)w2244, "light.js:111 function"},
{(const void*)f2307, "roadview.js:381 end2"},
{(const void*)f2316, "roadview.js:393 lumps"},
{(const void*)f2318, "roadview.js:395 J5"},
{(const void*)w2326, "roadview.js:406 function"},
{(const void*)f2334, "roadview.js:417 tarOf"},
{(const void*)f2364, "roadview.js:478 at19"},
{(const void*)w2390, "roadview.js:521 function"},
{(const void*)w2555, "roadview.js:832 tone"},
{(const void*)w2802, "nevadaview.js:118 function"},
{(const void*)f2804, "nevadaview.js:121 ok2"},
{(const void*)f2808, "nevadaview.js:129 ledges"},
{(const void*)f2809, "nevadaview.js:130 at19"},
{(const void*)w2856, "nevadaland.js:54 function"},
{(const void*)w2981, "nevadacity.js:161 function"},
{(const void*)f3021, "africaview.js:87 door5"},
{(const void*)f3076, "africamarket.js:63 word5"},
{(const void*)w3145, "asiaview.js:190 function"},
{(const void*)f3204, "asiaplaces.js:100 oldstreet"},
{(const void*)w3212, "asiaplaces.js:118 function"},
{(const void*)w3359, "floridaplaces.js:96 function"},
{(const void*)f3567, "mooncity.js:184 pools2"},
{(const void*)f3643, "moonsky.js:48 at19"},
{(const void*)w3729, "dreamview.js:51 function"},
{(const void*)f3745, "dreamview.js:100 rocket"},
{(const void*)f3799, "japankit.js:174 hides2"},
{(const void*)w3808, "japantokyo.js:15 function"},
{(const void*)w3827, "japantokyo.js:62 function"},
{(const void*)f3834, "japantokyo.js:82 yc"},
{(const void*)w3943, "japantowns.js:24 function"},
{(const void*)f3989, "japansights.js:79 ferriswheel"}, {(const void*)w3989, "japansights.js:79 ferriswheel"},
{(const void*)f4006, "japanplaces.js:9 r4"},
{(const void*)f4142, "earth.js:62 inside9"},
{(const void*)w4268, "stand.js:21 function"},
{(const void*)w4272, "stand.js:29 function"},
{(const void*)f4289, "sown.js:31 q2"}, {(const void*)w4289, "sown.js:31 q2"},
{(const void*)w4420, "borewall.js:55 function"},
{(const void*)f4421, "borewall.js:57 flag3"},
{(const void*)f4447, "sites.js:296 crane2"},
{(const void*)w4485, "sites.js:341 function"},
{(const void*)f4606, "form3.js:102 sideWindows"},
{(const void*)w4648, "form3.js:158 function"},
{(const void*)w4688, "form3.js:139 function"},
{(const void*)f4690, "form3.js:172 root"},
{(const void*)f4740, "houses.js:26 afar"},
{(const void*)f4748, "houses.js:32 rise"},
{(const void*)f4789, "loose.js:31 blaze"},
{(const void*)w4800, "storypeople.js:21 kiosk"},
{(const void*)w4828, "meet.js:10 made"},
{(const void*)f4834, "meet.js:47 indoors"},
{(const void*)f4913, "gate.js:32 lampsOver"},
{(const void*)f4955, "tokyo.js:41 ok2"},
{(const void*)f5075, "solid.js:21 f3"},
{(const void*)w5084, "solid.js:25 rear"},
{(const void*)w5121, "solid.js:65 function"},
{(const void*)f5256, "solid.js:155 top3"},
{(const void*)f5331, "rear.js:55 arch4"},
{(const void*)f5343, "rear.js:77 bar4"},
{(const void*)w5392, "carbook.js:18 table11"},
{(const void*)w5516, "board.js:131 function"},
{(const void*)w5518, "board.js:131 function"},
{(const void*)w5523, "board.js:140 function"},
{(const void*)w5557, "builder.js:31 function"},
{(const void*)f5599, "builder.js:14 knows"},
{(const void*)f5677, "story.js:553 answer3"}, {(const void*)w5677, "story.js:553 answer3"},
{(const void*)w5702, "story.js:550 function"},
{(const void*)w5734, "careerroad.js:33 function"},
{(const void*)w5768, "career.js:78 function"},
{(const void*)f5850, "career.js:469 mk"},
{(const void*)w5982, "career.js:930 function"},
{(const void*)w6074, "shoprudy.js:40 function"},
{(const void*)f6094, "shopmarta.js:9 plan5"}, {(const void*)w6094, "shopmarta.js:9 plan5"},
{(const void*)w6127, "shopunder.js:28 function"},
{(const void*)w6209, "shopollie.js:132 function"},
{(const void*)w6210, "shopollie.js:132 function"},
{(const void*)w6274, "shophome.js:22 function"},
{(const void*)w6479, "shopshed.js:263 function"},
{(const void*)w6560, "shopacts.js:23 function"},
{(const void*)w6715, "shopdeal.js:115 function"},
{(const void*)w6740, "shopbig.js:39 at"},
{(const void*)f6828, "main.js:83 rebuild"},
{(const void*)w6929, "game:2 __export"},
{(const void*)w6980, "draw.js:50 function"},
{(const void*)w7014, "draw.js:138 draw"},
{(const void*)w7055, "draw.js:225 function"},
{(const void*)w7164, "dials2.js:14 figured"},
{(const void*)w7179, "dials2.js:38 function"},
{(const void*)w7191, "dials2.js:64 function"},
{(const void*)w7195, "dials2.js:72 function"},
{(const void*)w7204, "dials2.js:104 max"},
{(const void*)w7207, "dials2.js:110 function"},
{(const void*)w7217, "dials2.js:150 max"},
{(const void*)w7235, "dials2.js:193 function"},
{(const void*)f7274, "dials2.js:295 tape2"},
{(const void*)w7278, "dials2.js:309 back"},
{(const void*)w7353, "swaps.js:420 doomOf"},
{(const void*)w7376, "dials.js:58 function"},
{(const void*)w7415, "dials.js:125 point"},
{(const void*)w7475, "dials.js:220 live"},
{(const void*)w7708, "clocks.js:99 on"},
{(const void*)w7741, "clocks.js:217 function"},
{(const void*)f7762, "clocks.js:248 mixed"},
{(const void*)w7798, "clocks.js:340 show"},
{(const void*)w7912, "motion.js:31 soften"},
{(const void*)f8065, "threewheel.js:55 A3"},
{(const void*)w8111, "traffic.js:91 back"},
{(const void*)w8129, "traffic.js:129 face"},
{(const void*)w8217, "traffic.js:288 lid"},
{(const void*)w8229, "traffic.js:295 function"},
{(const void*)w8264, "traffic.js:371 back"},
{(const void*)w8287, "traffic.js:424 lid"},
{(const void*)w8345, "traffic.js:511 function"},
{(const void*)w8422, "traffic.js:650 first"},
{(const void*)w8435, "traffic.js:660 nose"},
{(const void*)w8602, "dusk.js:23 function"},
{(const void*)w8678, "carart.js:1495 function"},
{(const void*)w8711, "young.js:12 function"},
{(const void*)w8773, "young.js:492 draw"},
{(const void*)w8955, "icons.js:251 rear"},
{(const void*)w8994, "icons.js:703 bonnet"},
{(const void*)w9295, "eight.js:8 function"},
{(const void*)w9327, "icons.js:48 door"},
{(const void*)w9350, "cars2.js:57 door"},
{(const void*)w9385, "peoples.js:21 ec"},
{(const void*)w9455, "townside.js:28 cut3"},
{(const void*)w9615, "germanyview.js:83 mirror4"},
{(const void*)w9659, "germanchurches.js:29 draw"},
{(const void*)w9725, "germanydom.js:101 warm2"},
{(const void*)w9842, "alpsview.js:7 lamp2"},
{(const void*)f9869, "alpsview.js:60 crest3"},
{(const void*)w9910, "alpsview.js:128 kid"},
{(const void*)w9935, "alpsview.js:151 band"},
{(const void*)w9946, "alpsview.js:162 forester"},
{(const void*)w10036, "germanysights.js:155 function"},
{(const void*)w10060, "germanyland.js:25 function"},
{(const void*)w10132, "germanyregions.js:5 LEAFY"},
{(const void*)w10219, "germanylittles.js:107 lanterns"},
{(const void*)w10260, "road.js:246 clock2"},
{(const void*)w10275, "meadow.js:13 meadow"},
{(const void*)w10327, "roadcars.js:18 function"},
{(const void*)w10333, "roadcars.js:68 tuk"},
{(const void*)w10529, "roadroom.js:55 dirt"},
{(const void*)w10533, "roadroom.js:62 function"},
{(const void*)w10548, "roadhand.js:21 own"},
{(const void*)w10777, "roadage.js:59 function"},
{(const void*)w10855, "roadage.js:168 function"},
{(const void*)w10888, "figure.js:26 work"},
{(const void*)w10896, "figure.js:34 bend"},
{(const void*)w10954, "figure.js:93 binoc"},
{(const void*)f11085, "roadside.js:55 x"},
{(const void*)w11206, "stationkinds.js:19 lit4"},
{(const void*)w11336, "stationlocal.js:11 function"},
{(const void*)w11360, "stationlocal.js:38 function"},
{(const void*)g11393, "stationplays.js:74 function"}, {(const void*)w11393, "stationplays.js:74 function"},
{(const void*)g11415, "stationplays.js:90 function"}, {(const void*)w11415, "stationplays.js:90 function"},
{(const void*)g11417, "stationplays.js:92 function"}, {(const void*)w11417, "stationplays.js:92 function"},
{(const void*)w11497, "stationlife.js:25 constructor"},
{(const void*)w11530, "stationlife.js:88 function"},
{(const void*)w11540, "stationlife.js:102 function"},
{(const void*)w11590, "stationlife.js:156 function"},
{(const void*)w11638, "stationlife.js:213 function"},
{(const void*)w11666, "stationlife.js:247 function"},
{(const void*)w11753, "africabeasts.js:5 P9"},
{(const void*)w11861, "shopthings.js:1 vice"},
{(const void*)w11911, "cloudpaint.js:176 function"},
{(const void*)w11917, "cloudpaint.js:186 function"},
{(const void*)w11982, "weather.js:67 put"},
{(const void*)f12171, "weatherview.js:152 wide4"},
{(const void*)w12233, "shopthings.js:94 boxjack"},
{(const void*)w12296, "shopwrecks.js:8 bolts"},
{(const void*)w12378, "roaddust.js:6 ease6"},
{(const void*)w12412, "roadpaint.js:9 band4"},
{(const void*)w12458, "light.js:194 swing"},
{(const void*)w12495, "roadview.js:99 height"},
{(const void*)w12638, "alpsvillage.js:19 lift"},
{(const void*)w12687, "alpsland.js:23 single"},
{(const void*)w12895, "nevadaview.js:157 people2"},
{(const void*)w12977, "nevadaview.js:290 verse"},
{(const void*)w13029, "nevadaland.js:26 function"},
{(const void*)w13259, "nevadasights.js:144 mudspires"},
{(const void*)w13372, "nevadalittles.js:116 aspencarving"},
{(const void*)w13394, "nevadalittles.js:138 function"},
{(const void*)w13437, "nevadacity.js:6 atRoad"},
{(const void*)w13657, "africalittles.js:60 bikeman"},
{(const void*)w13672, "africalittles.js:69 hens"},
{(const void*)w13880, "africamarket.js:41 oranges"},
{(const void*)w13945, "asiaview.js:52 banyan"},
{(const void*)w13946, "asiaview.js:53 fern"},
{(const void*)w13950, "asiaview.js:59 thicket"},
{(const void*)w14042, "asiaview.js:340 tarp2"},
{(const void*)w14065, "asiaview.js:375 ducks"},
{(const void*)w14121, "asiaplaces.js:81 bougain"},
{(const void*)w14144, "asiaplaces.js:170 function"},
{(const void*)w14179, "asiaplaces.js:206 function"},
{(const void*)w14374, "africa.js:57 dry"},
{(const void*)w14560, "floridaview.js:30 function"},
{(const void*)w14569, "floridaview.js:45 add5"},
{(const void*)w14656, "floridaview.js:232 surfers"},
{(const void*)w14836, "floridaplaces.js:215 pirateship"},
{(const void*)w14846, "floridaplaces.js:226 function"},
{(const void*)w14872, "floridaplaces.js:251 pace3"},
{(const void*)w14903, "floridaplaces.js:288 launchcrowd"},
{(const void*)w15036, "moonplace.js:24 function"},
{(const void*)w15044, "moonplace.js:33 soundAt"},
{(const void*)w15097, "moonstamp.js:74 hall"},
{(const void*)w15313, "moonlockview.js:64 ROOF3"},
{(const void*)w15321, "moonlockview.js:118 css"},
{(const void*)w15373, "moonstation.js:48 glass"},
{(const void*)f15384, "moonstation.js:71 mat5"}, {(const void*)w15384, "moonstation.js:71 mat5"},
{(const void*)w15392, "moonrest.js:9 function"},
{(const void*)w15476, "dream.js:12 highland"},
{(const void*)w15520, "japankit.js:47 function"},
{(const void*)w15677, "japanplaces.js:35 kannon"},
{(const void*)f15689, "japanplaces.js:41 hill2"},
{(const void*)w15692, "japanplaces.js:43 footbridge"},
{(const void*)w15731, "japanplaces.js:81 function"},
{(const void*)w15834, "japanlittles.js:105 luckycat"},
{(const void*)w15900, "japancars.js:44 function"},
{(const void*)w15944, "japan.js:61 species"},
{(const void*)w16074, "earth.js:22 needles"},
{(const void*)f16129, "roofs.js:47 b"},
{(const void*)w16143, "roofs.js:68 function"},
{(const void*)w16218, "rails.js:74 function"},
{(const void*)w16227, "portal.js:6 mixc8"},
{(const void*)w16264, "sites.js:43 pickup"},
{(const void*)w16353, "sites.js:153 curb"},
{(const void*)w16534, "moon.js:74 function"},
{(const void*)w16538, "moon.js:74 function"},
{(const void*)w16644, "moon.js:155 function"},
{(const void*)w16769, "form3.js:12 cross4"},
{(const void*)w16815, "meet.js:1 barrier"},
{(const void*)f16840, "lineup.js:35 k"},
{(const void*)w16900, "skyline.js:10 function"},
{(const void*)w17003, "scene.js:180 function"},
{(const void*)f17035, "scene.js:207 key7"},
{(const void*)w17095, "scene.js:249 grove"},
{(const void*)w17131, "scene.js:292 function"},
{(const void*)f17150, "scene.js:305 w"},
{(const void*)w17161, "scene.js:312 function"},
{(const void*)w17180, "scene.js:348 function"},
{(const void*)w17224, "scene.js:402 at19"},
{(const void*)w17229, "scene.js:415 drape"},
{(const void*)f17384, "out.js:26 r4"},
{(const void*)w17425, "maker.js:6 mesh"},
{(const void*)w17426, "maker.js:7 tex"},
{(const void*)w17503, "herd.js:28 function"},
{(const void*)w17522, "moonview.js:18 function"},
{(const void*)w17542, "moonview.js:66 sheet"},
{(const void*)w17576, "yard.js:24 past"},
{(const void*)w17591, "sunmap.js:22 function"},
{(const void*)w17610, "others.js:15 stands2"},
{(const void*)w17614, "others.js:21 shows2"},
{(const void*)w17713, "view.js:41 draw"},
{(const void*)w17776, "view.js:145 function"},
{(const void*)w17817, "cab.js:25 place"},
{(const void*)w17828, "cab.js:30 foot5"},
{(const void*)w17836, "cab.js:50 layers"},
{(const void*)w17918, "scene.js:87 leafOf2"},
{(const void*)w17929, "scene.js:125 stand"},
{(const void*)w17945, "scene.js:141 heads"},
{(const void*)w18000, "scene.js:344 burns"},
{(const void*)w18009, "scene.js:377 function"},
{(const void*)w18018, "scene.js:396 function"},
{(const void*)w18048, "scene.js:548 sail"},
{(const void*)w18057, "scene.js:595 opening"},
{(const void*)w18187, "strip.js:15 event"},
{(const void*)w18284, "garage.js:26 function"},
{(const void*)w18457, "courses.js:12 safeAt"},
{(const void*)w18573, "crowd.js:179 function"},
{(const void*)w18601, "crowd.js:244 function"},
{(const void*)w18613, "crowd.js:260 function"},
{(const void*)w18757, "surroundlife.js:126 function"},
{(const void*)w18771, "surroundlife.js:141 function"},
{(const void*)w18832, "surroundlife.js:200 function"},
{(const void*)w18961, "surround.js:130 function"},
{(const void*)w19020, "surround.js:186 at"},
{(const void*)g19124, "station.js:87 live_"}, {(const void*)w19124, "station.js:87 live_"},
{(const void*)w19223, "radio.js:38 function"},
{(const void*)w19340, "announcer.js:126 function"},
{(const void*)w19478, "venue.js:108 function"},
{(const void*)w19588, "roaddock.js:21 constructor"},
{(const void*)f19809, "tour.js:216 side8"},
{(const void*)w19899, "hello.js:6 mix15"},
{(const void*)w19919, "hello.js:34 function"},
{(const void*)w19939, "hello.js:54 function"},
{(const void*)w19968, "pad.js:32 find"},
{(const void*)w20115, "story.js:56 log"},
{(const void*)w20206, "story.js:233 ask"},
{(const void*)w20514, "career.js:315 spare3"},
{(const void*)w20515, "career.js:317 told3"},
{(const void*)w20579, "career.js:488 title"},
{(const void*)w20580, "career.js:488 text"},
{(const void*)w20617, "career.js:499 ok"},
{(const void*)w20748, "career.js:638 home"},
{(const void*)w20792, "career.js:729 otherBuilder"},
{(const void*)w20863, "career.js:997 function"},
{(const void*)w20896, "career.js:1015 function"},
{(const void*)w20935, "career.js:1037 function"},
{(const void*)w21042, "careerrun.js:95 wear"},
{(const void*)w21208, "shopollie.js:1 STORIES"},
{(const void*)w21254, "shopollie.js:31 function"},
{(const void*)w21307, "shopollie.js:108 function"},
{(const void*)w21321, "shopollie.js:115 function"},
{(const void*)w21381, "shopollie.js:185 function"},
{(const void*)w21422, "shophome.js:1 weeks"},
{(const void*)w21465, "shopdrive.js:64 function"},
{(const void*)w21626, "shopshed.js:5 things"},
{(const void*)w21651, "shopshed.js:57 function"},
{(const void*)w21668, "shopshed.js:80 plan"},
{(const void*)w21688, "shopshed.js:101 function"},
{(const void*)w21695, "shopshed.js:102 wiper"},
{(const void*)w21824, "shoplife.js:28 function"},
{(const void*)w21908, "shoplife.js:57 function"},
{(const void*)w22005, "shop.js:32 skip"},
{(const void*)w22271, "firstplaces.js:15 sky"},
{(const void*)w22456, "firstevening.js:179 function"},
{(const void*)w22514, "tin.js:79 function"},
{(const void*)w22606, "weekcard.js:47 counter"},
{(const void*)w22656, "weekcard.js:102 function"},
{(const void*)w22670, "weekcard.js:112 function"},
{(const void*)w22671, "weekcard.js:113 prace"},
{(const void*)w22784, "weekcard.js:186 function"},
{(const void*)w22933, "storyart.js:102 back"},
{(const void*)w23061, "storyart.js:174 function"},
{(const void*)w23129, "storyart.js:199 bertnear"},
{(const void*)w23196, "storyart.js:222 function"},
{(const void*)w23211, "storyart.js:229 bertdusk"},
{(const void*)w23222, "storyart.js:231 function"},
{(const void*)w23234, "storyart.js:247 function"},
{(const void*)w23305, "roadpages.js:32 function"},
{(const void*)w23344, "roadcards.js:39 back"},
{(const void*)w23385, "roadcards.js:71 function"},
{(const void*)w23446, "roadcards.js:119 at19"},
{(const void*)w23448, "roadcards.js:119 function"},
{(const void*)w23477, "careerview.js:72 function"},
{(const void*)w23527, "careerview.js:146 function"},
{(const void*)w23604, "careerview.js:216 function"},
{(const void*)w23640, "careerview.js:263 function"},
{(const void*)w23731, "main.js:113 function"},
{(const void*)w23760, "main.js:221 function"},
{(const void*)w23766, "main.js:235 function"},
{(const void*)w23922, "main.js:388 ask"},
{(const void*)w23975, "main.js:428 sound"},
{(const void*)w24012, "main.js:455 tag"},
{(const void*)w24128, "main.js:552 covered"},
{(const void*)w24176, "main.js:592 wheelKey"},
{(const void*)w24311, "main.js:830 rivals"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
